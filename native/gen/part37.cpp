#include "game.hpp"
// profile 7773
Value f58(Value sh2_6598) { Globals& G = *now_; 
if (truthy(get(sh2_6598, NM(164), SITE(410)))) {
return get(sh2_6598, NM(164), SITE(411));
}
Value o_6599 = ({ const Value t514 = G.LEVELS_241; ({ const Value t515[] = {Value(function(w59, "", 1, {sh2_6598}, 2))}; invoke(t514, NM(41), SITE(412), t515, uint32_t(1)); }); });
{ try {
(void)({ const Value t517 = o_6599; set(sh2_6598, NM(164), t517, SITE(413)); t517; });
}
 catch (Thrown& t516) { (void)t516; 
} }
return o_6599;
}
// function 8075
Value w86(const Call& c) { (void)c;     Value p_6836 = c[0]; 
return listed({element(p_6836, 0.0), Value((num(element(p_6836, 1.0)) - 0.003))});
}
// X 8154
Value f90(Value a2_6908, Value x_6896, Box* ox_6906, double m3_6894, Value dir_6895) { 
return add(x_6896, Value(((num(add(a2_6908, ox_6906->v)) * m3_6894) * num(dir_6895))));
}
Value w90(const Call& c) { (void)c; const Value x_6896 = c.fn->held_()[0]; Box* ox_6906 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double m3_6894 = num(c.fn->held_()[2]); const Value dir_6895 = c.fn->held_()[3]; return Value(f90(c[0], x_6896, ox_6906, m3_6894, dir_6895)); }
// function 10236
Value w180(const Call& c) { (void)c;   const Value z_7669 = c.fn->held_()[0]; const Value G14_7671 = c.fn->held_()[1]; const Value g_7670 = c.fn->held_()[2];  Value q2_7693 = c[0]; 
return Value((equal(get(q2_7693, NM(74), SITE(1545)), z_7669) && equal(Value(std::floor((num(get(q2_7693, NM(81), SITE(1546))) / num(G14_7671)))), g_7670)));
}
// safe 16553
double f247(Value w_8266, Value s2_8267) { Globals& G = *now_; 
Value f3_8268 = ({ const Value t3740 = ({ const Value t3738 = ({ const Value t3736 = w_8266; ({ const Value t3737[] = {Value((num(s2_8267) - (60.0 * G.KM_515))), add(s2_8267, Value((60.0 * G.KM_515))), TX(17)}; invoke(t3736, NM(83), SITE(2412), t3737, uint32_t(3)); }); }); ({ const Value t3739[] = {Value(function(w248, "", 1, {}, 2))}; invoke(t3738, NM(4), SITE(2413), t3739, uint32_t(1)); }); }); ({ const Value t3741[] = {Value(function(w249, "", 2, {s2_8267}, 2))}; invoke(t3740, NM(21), SITE(2414), t3741, uint32_t(1)); }); });
for (Walk t3742(f3_8268); t3742.next();) { Value i_8272 = t3742.now();
{ double p_8273 = (num(get(i_8272, NM(81), SITE(2415))) - 1500.0);
for (; ({ double t3744 = p_8273; (t3744 > (num(get(i_8272, NM(81), SITE(2416))) - 3500.0)); }); (void)(p_8273 = (p_8273 - 100.0))) {
if (((std::fabs(num(get(({ const Value t3745 = w_8266; ({ const Value t3746[] = {Value(p_8273), Value(12.0)}; invoke(t3745, NM(6), SITE(2417), t3746, uint32_t(2)); }); }), NM(364), SITE(2418)))) < 0.035) && !truthy(({ const Value t3749 = ({ const Value t3747 = w_8266; ({ const Value t3748[] = {Value((p_8273 - 200.0)), Value((p_8273 + 300.0))}; invoke(t3747, NM(83), SITE(2419), t3748, uint32_t(2)); }); }); ({ const Value t3750[] = {Value(function(w250, "", 1, {}, 2))}; invoke(t3749, NM(8), SITE(2420), t3750, uint32_t(1)); }); })))) {
return p_8273;
}
} }
}
return 1200.0;
}
// bend3 16788
Value f268(Value q2_8501, Value arcs_8375, Value want_8376) { Globals& G = *now_; 
double a2_8502 = (-1.0); Value b_8503 = lengthOf(arcs_8375, SITE(2728));
while ((({ Value t4303 = b_8503; (num(t4303) - a2_8502); }) > 1.0)) {
{
double h4_8510 = double(i32(num(({ double t4304 = a2_8502; add(Value(t4304), b_8503); }))) >> (u32(1.0) & 31));
if (less(get(element(arcs_8375, h4_8510), NM(0), SITE(2729)), q2_8501, 2)) {
(void)(a2_8502 = h4_8510);
} else {
(void)(b_8503 = Value(h4_8510));
}
}
}
if ((a2_8502 < 0.0)) {
return listed({Value(0.0), element(want_8376, 0.0)});
}
Value o_8504 = element(arcs_8375, a2_8502); double u_8505 = (num(q2_8501) - num(get(o_8504, NM(0), SITE(2730))));
if (less(Value(u_8505), get(o_8504, NM(11), SITE(2731)), 3)) {
return listed({Value(0.0), ({ Value t4308 = ({ Value t4305 = element(want_8376, 0.0); add(t4305, get(o_8504, NM(407), SITE(2732))); }); add(t4308, Value(({ Value t4307 = get(o_8504, NM(107), SITE(2733)); (num(t4307) * ({ Value t4306 = get(o_8504, NM(11), SITE(2734)); (num(t4306) - num(get(o_8504, NM(406), SITE(2735)))); })); }))); })});
}
double end_8506 = (u_8505 - ({ Value t4309 = get(o_8504, NM(11), SITE(2736)); (num(t4309) - num(get(o_8504, NM(406), SITE(2737)))); })); double v_8507 = Jmin(u_8505, ({ Value t4310 = get(o_8504, NM(11), SITE(2738)); (num(t4310) - num(get(o_8504, NM(406), SITE(2739)))); })); double into2_8508 = (less(Value(v_8507), get(o_8504, NM(406), SITE(2743)), 0) ? ({ Value t4312 = get(o_8504, NM(406), SITE(2740)); (num(t4312) * num(({ const Value t4311[] = {Value((v_8507 / num(get(o_8504, NM(406), SITE(2741)))))}; call(G.area2_512, undefined, t4311, uint32_t(1)); }))); }) : (v_8507 - (num(get(o_8504, NM(406), SITE(2742))) / 2.0))); double away3_8509 = ((end_8506 > 0.0) ? (end_8506 - ({ Value t4314 = get(o_8504, NM(406), SITE(2744)); (num(t4314) * num(({ const Value t4313[] = {Value((end_8506 / num(get(o_8504, NM(406), SITE(2745)))))}; call(G.area2_512, undefined, t4313, uint32_t(1)); }))); })) : 0.0);
return listed({Value(({ Value t4317 = get(o_8504, NM(107), SITE(2746)); (num(t4317) * num((less(Value(u_8505), get(o_8504, NM(406), SITE(2749)), 0) ? ({ const Value t4315[] = {Value((u_8505 / num(get(o_8504, NM(406), SITE(2747)))))}; call(G.S_27, undefined, t4315, uint32_t(1)); }) : Value(((end_8506 > 0.0) ? (1.0 - num(({ const Value t4316[] = {Value((end_8506 / num(get(o_8504, NM(406), SITE(2748)))))}; call(G.S_27, undefined, t4316, uint32_t(1)); }))) : 1.0))))); })), ({ Value t4319 = ({ Value t4318 = element(want_8376, 0.0); add(t4318, get(o_8504, NM(407), SITE(2750))); }); add(t4319, Value((num(get(o_8504, NM(107), SITE(2751))) * (into2_8508 + away3_8509)))); })});
}
Value w268(const Call& c) { (void)c; const Value arcs_8375 = c.fn->held_()[0]; const Value want_8376 = c.fn->held_()[1]; return Value(f268(c[0], arcs_8375, want_8376)); }
// function 17518
Value w410(const Call& c) { Globals& G = *now_; (void)c;   const double id_9063 = num(c.fn->held_()[0]); const Value c2_9056 = c.fn->held_()[1]; const Value T4_9060 = c.fn->held_()[2]; const Value look7_9062 = c.fn->held_()[3];  Value p_9068 = c[0]; Value i_9069 = c[1]; 
if (less(({ const Value t5131[] = {Value(id_9063), Value(56.0), i_9069}; call(G.hash_29, undefined, t5131, uint32_t(3)); }), Value(0.78), 0)) {
(void)({ Value t5133 = element(p_9068, 0.0); Value t5134 = element(p_9068, 1.0); Value t5135 = add(Value((id_9063 * 7.0)), i_9069); f408(c2_9056, T4_9060, t5133, t5134, t5135, look7_9062, made(SHAPE(66), {({ const Value t5132 = element(p_9068, 2.0); !t5132.none() ? t5132 : Value(2.0); })})); });
}
return undefined;
}
// R3 24074
Value f632(Value u_10301, Value v_10302, Value bx2_10241, Value ct_10250, Value st4_10251, double by2_10248) { 
return listed({Value(({ Value t9378 = add(bx2_10241, Value((num(u_10301) * num(ct_10250)))); (num(t9378) - (num(v_10302) * num(st4_10251))); })), Value(({ double t9379 = (by2_10248 + (num(u_10301) * num(st4_10251))); (t9379 + (num(v_10302) * num(ct_10250))); }))});
}
// function 25951
Value w682(const Call& c) { (void)c;   const Value c2_10777 = c.fn->held_()[0];   
return ({ const Value t11033 = c2_10777; invoke(t11033, NM(134), SITE(7086), nullptr, uint32_t(0)); });
}
// function 27495
Value w773(const Call& c) { (void)c;   const Value c2_11303 = c.fn->held_()[0];   
return ({ const Value t12363 = c2_11303; invoke(t12363, NM(134), SITE(7971), nullptr, uint32_t(0)); });
}
// function 28219
Value w853(const Call& c) { (void)c;   const Value S37_11646 = c.fn->held_()[0];   
return ({ const Value t13500 = get(S37_11646, NM(156), SITE(8584)); ({ const Value t13501[] = {Value(function(w854, "", 1, {}, 2))}; invoke(t13500, NM(268), SITE(8585), t13501, uint32_t(1)); }); });
}
// function 28246
Value w862(const Call& c) { (void)c;     Value S38_11666 = c[0]; 
return ({ Obj* t13576 = object(4); copyInto(t13576, ({ const Value t13577 = S38_11666; ({ const Value t13578[] = {({ const Value t13579 = S38_11666; ({ const Value t13580[] = {TX(653), TX(867)}; invoke(t13579, NM(887), SITE(8629), t13580, uint32_t(2)); }); })}; invoke(t13577, NM(877), SITE(8630), t13578, uint32_t(1)); }); })); t13576->put(NM(119), ({ const Value t13581 = S38_11666; ({ const Value t13582[] = {TX(412), TX(942)}; invoke(t13581, NM(887), SITE(8631), t13582, uint32_t(2)); }); })); t13576->put(NM(115), Value(4.0)); t13576->put(NM(116), ({ const Value t13583 = S38_11666; ({ const Value t13584[] = {TX(818), TX(412)}; invoke(t13583, NM(887), SITE(8632), t13584, uint32_t(2)); }); })); Value{t13576}; });
}
// function 28311
Value w877(const Call& c) { (void)c;     Value a2_11696 = c[0]; 
return Value(({ const double t13717 = 0.0; set(a2_11696, NM(433), Value(t13717), SITE(8723)); t13717; }));
}
// function 28813
Value w959(const Call& c) { (void)c;     Value S37_11863 = c[0]; 
return ({ Obj* t14753 = object(3); copyInto(t14753, ({ const Value t14754 = S37_11863; ({ const Value t14755[] = {TX(699)}; invoke(t14754, NM(877), SITE(9456), t14755, uint32_t(1)); }); })); t14753->put(NM(115), Value(4.0)); t14753->put(NM(116), ({ const Value t14756 = S37_11863; ({ const Value t14757[] = {TX(819), TX(921), TX(818)}; invoke(t14756, NM(887), SITE(9457), t14757, uint32_t(3)); }); })); Value{t14753}; });
}
// function 29538
static Sleeper g1061(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_12093 = c[0]; 
Value l_12094 = ({ const Value t16439[] = {S37_12093, TX(665), Value(3.0)}; call(G.group2_923, undefined, t16439, uint32_t(3)); });
(void)(co_await Each{({ const Value t16440 = S37_12093; ({ Arr* t16441 = array(1); spread(t16441, ({ const Value t16442 = l_12094; ({ const Value t16443[] = {Value(function(w1062, "", 2, {S37_12093}, 2))}; invoke(t16442, NM(41), SITE(10552), t16443, uint32_t(1)); }); })); const Value t16441r = invoke(t16440, NM(232), SITE(10553), t16441->a, uint32_t(t16441->n)); keep(t16441); t16441r; }); })});
(void)({ const Value t16444 = l_12094; ({ const Value t16445[] = {Value(function(w1063, "", 1, {}, 2))}; invoke(t16444, NM(12), SITE(10554), t16445, uint32_t(1)); }); });
Value u_12095 = ({ const Value t16446 = S37_12093; ({ const Value t16447[] = {TX(1112), add(get(S37_12093, NM(0), SITE(10555)), Value(14.0)), Value(26.8), made(SHAPE(226), {Value(13.0), Value(20.0)})}; invoke(t16446, NM(895), SITE(10556), t16447, uint32_t(4)); }); });
double t_12096 = 0.0;
(void)(co_await Each{({ const Value t16448 = S37_12093; ({ const Value t16449[] = {Value(1.0)}; invoke(t16448, NM(822), SITE(10557), t16449, uint32_t(1)); }); })});
(void)({ const Value t16450 = l_12094; ({ const Value t16451[] = {Value(function(w1064, "", 1, {}, 2))}; invoke(t16450, NM(12), SITE(10558), t16451, uint32_t(1)); }); });
(void)({ const Value t16452 = S37_12093; ({ const Value t16453[] = {TX(967), Value((-14.0)), element(l_12094, 0.0)}; invoke(t16452, NM(870), SITE(10559), t16453, uint32_t(3)); }); });
while ((t_12096 < 1.0)) {
{
(void)(t_12096 = ({ double t16454 = t_12096; (t16454 + (num((co_await Rest{undefined})) / 9.0)); }));
(void)({ const double t16457 = ({ double t16456 = ({ Value t16455 = add(get(S37_12093, NM(0), SITE(10560)), Value(14.0)); (num(t16455) - (22.0 * t_12096)); }); (t16456 + (2.0 * std::sin((t_12096 * 9.0)))); }); set(u_12095, NM(0), Value(t16457), SITE(10561)); t16457; });
(void)({ const double t16459 = ({ double t16458 = (13.0 + (2.0 * std::sin((t_12096 * 14.0)))); (t16458 + ((t_12096 > 0.85) ? ((t_12096 - 0.85) * 90.0) : 0.0)); }); set(u_12095, NM(603), Value(t16459), SITE(10562)); t16459; });
}
}
(void)({ const bool t16460 = true; set(u_12095, NM(896), Value(t16460), SITE(10563)); t16460; });
(void)({ const Value t16461 = l_12094; ({ const Value t16462[] = {Value(function(w1065, "", 1, {}, 2))}; invoke(t16461, NM(12), SITE(10564), t16462, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16463 = S37_12093; ({ const Value t16464[] = {({ const Value t16465 = element(l_12094, 0.0); ({ const Value t16466[] = {TX(907), Value(2.0)}; invoke(t16465, NM(890), SITE(10565), t16466, uint32_t(2)); }); }), ({ const Value t16467 = element(l_12094, 1.0); ({ const Value t16468[] = {TX(46), Value(3.0), made(SHAPE(92), {TX(46)})}; invoke(t16467, NM(890), SITE(10566), t16468, uint32_t(3)); }); }), ({ const Value t16469 = element(l_12094, 2.0); ({ const Value t16470[] = {TX(773), Value(3.0)}; invoke(t16469, NM(890), SITE(10567), t16470, uint32_t(2)); }); })}; invoke(t16463, NM(232), SITE(10568), t16464, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16471 = S37_12093; ({ Arr* t16472 = array(1); spread(t16472, ({ const Value t16473 = l_12094; ({ const Value t16474[] = {Value(function(w1066, "", 1, {S37_12093}, 2))}; invoke(t16473, NM(41), SITE(10569), t16474, uint32_t(1)); }); })); const Value t16472r = invoke(t16471, NM(232), SITE(10570), t16472->a, uint32_t(t16472->n)); keep(t16472); t16472r; }); })});
co_return undefined;
}
Value w1061(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1061(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29649
Value w1083(const Call& c) { (void)c;     Value a2_12143 = c[0]; 
return Value(({ const double t16821 = 1.0; set(a2_12143, NM(636), Value(t16821), SITE(10811)); t16821; }));
}
// function 30265
static Sleeper g1142(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12264 = c[0]; 
Value c2_12265 = ({ const Value t17939 = S37_12264; ({ const Value t17940[] = {TX(1142), add(get(S37_12264, NM(0), SITE(11633)), Value(0.6)), add(get(S37_12264, NM(74), SITE(11634)), Value(0.06)), made(SHAPE(232), {TX(816), Value(2.0), listed({TX(818), TX(819), TX(820)})})}; invoke(t17939, NM(895), SITE(11635), t17940, uint32_t(4)); }); }); Value a2_12266 = ({ const Value t17941 = S37_12264; ({ const Value t17942[] = {TX(652), TX(35)}; invoke(t17941, NM(888), SITE(11636), t17942, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t17943 = a2_12266; ({ const Value t17944[] = {Value((num(get(S37_12264, NM(0), SITE(11637))) - 0.8)), get(S37_12264, NM(74), SITE(11638))}; invoke(t17943, NM(886), SITE(11639), t17944, uint32_t(2)); }); })});
(void)({ const double t17945 = 1.0; set(a2_12266, NM(85), Value(t17945), SITE(11640)); t17945; });
(void)(co_await Each{({ const Value t17946 = a2_12266; ({ const Value t17947[] = {TX(166), Value(4.0)}; invoke(t17946, NM(890), SITE(11641), t17947, uint32_t(2)); }); })});
Value l_12267 = Value(array());
{ double i_12268 = 0.0;
for (; (i_12268 < 6.0); (i_12268 = (i_12268 + 1.0))) {
(void)({ const Value t17949 = l_12267; ({ const Value t17950[] = {({ const Value t17951 = S37_12264; ({ const Value t17952[] = {TX(1018), null, made(SHAPE(173), {({ Value t17953 = add(element(get(S37_12264, NM(288), SITE(11642)), 1.0), Value(1.0)); add(t17953, Value((i_12268 * 0.9))); }), Value(({ double t17954 = (num(get(S37_12264, NM(74), SITE(11643))) - 0.2); (t17954 + (i_12268 * 0.06)); })), ({ const Value t17955 = S37_12264; ({ const Value t17956[] = {Value(0.8), Value(1.15)}; invoke(t17955, NM(86), SITE(11644), t17956, uint32_t(2)); }); })})}; invoke(t17951, NM(889), SITE(11645), t17952, uint32_t(3)); }); })}; invoke(t17949, NM(5), SITE(11646), t17950, uint32_t(1)); }); });
} }
(void)({ const Value t17957 = S37_12264; ({ const Value t17958[] = {TX(563), Value((-6.0)), element(l_12267, 0.0)}; invoke(t17957, NM(870), SITE(11647), t17958, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17959 = S37_12264; ({ Arr* t17960 = array(1); spread(t17960, ({ const Value t17961 = l_12267; ({ const Value t17962[] = {Value(function(w1143, "", 2, {S37_12264}, 2))}; invoke(t17961, NM(41), SITE(11648), t17962, uint32_t(1)); }); })); const Value t17960r = invoke(t17959, NM(232), SITE(11649), t17960->a, uint32_t(t17960->n)); keep(t17960); t17960r; }); })});
(void)({ const Value t17963 = l_12267; ({ const Value t17964[] = {Value(function(w1144, "", 2, {S37_12264}, 2))}; invoke(t17963, NM(12), SITE(11650), t17964, uint32_t(1)); }); });
(void)({ const Value t17965 = S37_12264; ({ const Value t17966[] = {TX(967), Value((-10.0)), a2_12266}; invoke(t17965, NM(870), SITE(11651), t17966, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17967 = a2_12266; ({ const Value t17968[] = {TX(907), Value(1.5)}; invoke(t17967, NM(890), SITE(11652), t17968, uint32_t(2)); }); })});
(void)({ const Value t17969 = TX(609); set(a2_12266, NM(10), t17969, SITE(11653)); t17969; });
{ double i_12273 = 0.0;
for (; (i_12273 < 3.0); (i_12273 = (i_12273 + 1.0))) {
{
(void)(co_await Each{({ const Value t17971 = a2_12266; ({ const Value t17972[] = {Value(({ double t17973 = (num(get(S37_12264, NM(0), SITE(11654))) - 0.8); (t17973 + (i_12273 * 0.9)); })), get(S37_12264, NM(74), SITE(11655)), made(SHAPE(179), {Value(true)})}; invoke(t17971, NM(886), SITE(11656), t17972, uint32_t(3)); }); })});
(void)({ const Value t17974 = S37_12264; ({ const Value t17975[] = {TX(563), Value((-8.0)), element(l_12267, i_12273)}; invoke(t17974, NM(870), SITE(11657), t17975, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17976 = a2_12266; ({ const Value t17977[] = {TX(610), Value(1.6)}; invoke(t17976, NM(890), SITE(11658), t17977, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17978 = S37_12264; ({ const Value t17979[] = {Value(1.0)}; invoke(t17978, NM(822), SITE(11659), t17979, uint32_t(1)); }); })});
}
} }
(void)({ const Value t17980 = l_12267; ({ const Value t17981[] = {Value(function(w1145, "", 1, {}, 2))}; invoke(t17980, NM(12), SITE(11660), t17981, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17982 = S37_12264; ({ Arr* t17983 = array(1); spread(t17983, ({ const Value t17984 = l_12267; ({ const Value t17985[] = {Value(function(w1146, "", 2, {S37_12264}, 2))}; invoke(t17984, NM(41), SITE(11661), t17985, uint32_t(1)); }); })); const Value t17983r = invoke(t17982, NM(232), SITE(11662), t17983->a, uint32_t(t17983->n)); keep(t17983); t17983r; }); })});
(void)({ const Value t17986 = ({ 0.0; undefined; }); set(a2_12266, NM(10), t17986, SITE(11663)); t17986; });
(void)(co_await Each{({ const Value t17987 = a2_12266; ({ const Value t17988[] = {TX(743), Value(3.0)}; invoke(t17987, NM(890), SITE(11664), t17988, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17989 = a2_12266; ({ const Value t17990[] = {TX(712), Value(2.0)}; invoke(t17989, NM(890), SITE(11665), t17990, uint32_t(2)); }); })});
(void)({ const bool t17991 = true; set(c2_12265, NM(896), Value(t17991), SITE(11666)); t17991; });
(void)(co_await Each{({ const Value t17992 = a2_12266; ({ const Value t17993[] = {Value((-1.0))}; invoke(t17992, NM(892), SITE(11667), t17993, uint32_t(1)); }); })});
co_return undefined;
}
Value w1142(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1142(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30638
static Sleeper g1184(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12372 = c[0]; 
Value n3_12373 = ({ const Value t18591 = S37_12372; ({ const Value t18592[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t18591, NM(887), SITE(12028), t18592, uint32_t(3)); }); }); Value l_12374 = ({ const Value t18593 = global(NM(126), SITE(12029)); ({ const Value t18594[] = {made(SHAPE(9), {n3_12373}), Value(function(w1185, "", 2, {S37_12372}, 2))}; invoke(t18593, NM(127), SITE(12030), t18594, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18595 = S37_12372; ({ Arr* t18596 = array(1); spread(t18596, ({ const Value t18597 = l_12374; ({ const Value t18598[] = {Value(function(w1186, "", 2, {l_12374, S37_12372}, 2))}; invoke(t18597, NM(41), SITE(12031), t18598, uint32_t(1)); }); })); const Value t18596r = invoke(t18595, NM(232), SITE(12032), t18596->a, uint32_t(t18596->n)); keep(t18596); t18596r; }); })});
co_return undefined;
}
Value w1184(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1184(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30742
Value w1202(const Call& c) { (void)c;   const Value S37_12412 = c.fn->held_()[0];  Value dx_12414 = c[0]; Value i_12415 = c[1]; 
Value a2_12416 = ({ const Value t18869 = S37_12412; ({ const Value t18870[] = {({ const Value t18871 = S37_12412; ({ const Value t18872[] = {TX(16), TX(652), TX(652)}; invoke(t18871, NM(887), SITE(12197), t18872, uint32_t(3)); }); }), TX(35)}; invoke(t18869, NM(888), SITE(12198), t18870, uint32_t(2)); }); });
(void)({ const Value t18873 = a2_12416; const Value t18875 = get(t18873, NM(0), SITE(12199)); const double t18876 = (num(t18875) - (num(i_12415) * 0.8)); set(t18873, NM(0), Value(t18876), SITE(12200)); t18876; });
(void)({ const Value t18877 = add(get(S37_12412, NM(0), SITE(12201)), dx_12414); set(a2_12416, NM(479), t18877, SITE(12202)); t18877; });
return a2_12416;
}
// function 31115
Value w1245(const Call& c) { (void)c;   const Value S37_12527 = c.fn->held_()[0];  Value a2_12535 = c[0]; Value i_12536 = c[1]; 
return ({ const Value t19670 = Value(function(w1246, "", 0, {a2_12535, S37_12527, i_12536}, 0)); call(t19670, undefined, nullptr, uint32_t(0)); });
}
// function 33225
Value w1361(const Call& c) { (void)c;     Value a2_12923 = c[0]; 
return ({ const Value t22031 = a2_12923; ({ const Value t22032[] = {TX(712), Value(2.0)}; invoke(t22031, NM(890), SITE(14255), t22032, uint32_t(2)); }); });
}
// function 33235
Value w1365(const Call& c) { (void)c;   const Value S37_12925 = c.fn->held_()[0];  Value a2_12929 = c[0]; Value i_12930 = c[1]; 
return ({ const Value t22077 = a2_12929; ({ const Value t22078[] = {add(Value((num(get(S37_12925, NM(0), SITE(14281))) - 1.9)), i_12930), get(S37_12925, NM(74), SITE(14282))}; invoke(t22077, NM(886), SITE(14283), t22078, uint32_t(2)); }); });
}
// function 33237
Value w1366(const Call& c) { (void)c;     Value a2_12931 = c[0]; 
return ({ const Value t22079 = a2_12931; ({ const Value t22080[] = {TX(663), Value(3.0), made(SHAPE(171), {Value(1.0)})}; invoke(t22079, NM(890), SITE(14284), t22080, uint32_t(3)); }); });
}
// moto 41090
Value f1531(Value st4_14172) { Globals& G = *now_; 
const Value t24780 = listOf(({ const Value t24778 = ({ const Value t24776 = ({ const Value t24774 = st4_14172; ({ const Value t24775[] = {Value(5.0)}; invoke(t24774, NM(187), SITE(16237), t24775, uint32_t(1)); }); }); ({ const Value t24777[] = {TX(1381)}; invoke(t24776, NM(45), SITE(16238), t24777, uint32_t(1)); }); }); ({ const Value t24779[] = {Value(function(w1532, "", 1, {}, 2))}; invoke(t24778, NM(41), SITE(16239), t24779, uint32_t(1)); }); })); Value a2_14173 = element(t24780, 0.0); Value rim4_14174 = element(t24780, 1.0); Value disc_14175 = element(t24780, 2.0); Value hub2_14176 = element(t24780, 3.0); Value laced_14177 = ({ const Value t24781 = a2_14173; ({ const Value t24782[] = {TX(1391)}; invoke(t24781, NM(325), SITE(16240), t24782, uint32_t(1)); }); }); double n3_14178 = (truthy(laced_14177) ? num(element(({ const Value t24783 = a2_14173; ({ const Value t24784[] = {TX(183)}; invoke(t24783, NM(45), SITE(16241), t24784, uint32_t(1)); }); }), 1.0)) : 0.0); Value plate5_14179 = construct(global(NM(342), SITE(16242)), nullptr, uint32_t(0)); Value hole3_14180 = construct(global(NM(342), SITE(16243)), nullptr, uint32_t(0)); const Value t24788 = listOf(({ const Value t24786 = ({ const Value t24785 = hub2_14176; truthy(t24785) ? t24785 : TX(1392); }); ({ const Value t24787[] = {TX(25)}; invoke(t24786, NM(45), SITE(16244), t24787, uint32_t(1)); }); })); Value hr_14181 = element(t24788, 0.0); Value t24789 = element(t24788, 1.0); if (t24789.undef()) t24789 = TX(1393); Value hm_14182 = t24789; Value p_14183 = construct(global(NM(342), SITE(16245)), nullptr, uint32_t(0)); Value q2_14184 = construct(global(NM(342), SITE(16246)), nullptr, uint32_t(0));
if (truthy(laced_14177)) {
{ double i_14186 = 0.0;
for (; (i_14186 < n3_14178); (i_14186 = (i_14186 + 1.0))) {
{
double t_14187 = (({ double t24791 = i_14186; (t24791 * G.TAU21_1091); }) / n3_14178); double g_14188 = ((Jmod(i_14186, 4.0) < 2.0) ? 1.0 : (-1.0)); double h4_14189 = 0.2; double b_14190 = (t_14187 + (g_14188 * 0.98));
(void)({ const Value t24792 = p_14183; ({ const Value t24793[] = {Value((h4_14189 * std::cos(b_14190))), Value((h4_14189 * std::sin(b_14190)))}; invoke(t24792, NM(139), SITE(16247), t24793, uint32_t(2)); }); });
(void)({ const Value t24794 = p_14183; ({ const Value t24795[] = {Value((0.95 * std::cos(t_14187))), Value((0.95 * std::sin(t_14187)))}; invoke(t24794, NM(138), SITE(16248), t24795, uint32_t(2)); }); });
if ((Jmod(i_14186, 4.0) == 0.0)) {
{
(void)({ const Value t24796 = q2_14184; ({ const Value t24797[] = {Value((0.1 * std::cos(t_14187))), Value((0.1 * std::sin(t_14187)))}; invoke(t24796, NM(139), SITE(16249), t24797, uint32_t(2)); }); });
(void)({ const Value t24798 = q2_14184; ({ const Value t24799[] = {Value((0.95 * std::cos(t_14187))), Value((0.95 * std::sin(t_14187)))}; invoke(t24798, NM(138), SITE(16250), t24799, uint32_t(2)); }); });
}
}
}
} }
} else {
{
(void)({ const Value t24800 = plate5_14179; ({ const Value t24801[] = {Value(1.0), Value(0.0)}; invoke(t24800, NM(139), SITE(16251), t24801, uint32_t(2)); }); });
(void)({ const Value t24802 = plate5_14179; ({ const Value t24803[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU21_1091)}; invoke(t24802, NM(146), SITE(16252), t24803, uint32_t(5)); }); });
(void)({ const Value t24804 = plate5_14179; invoke(t24804, NM(137), SITE(16253), nullptr, uint32_t(0)); });
(void)f1506(plate5_14179, hole3_14180, element(({ const Value t24807 = ({ const Value t24805 = a2_14173; ({ const Value t24806[] = {Value(5.0)}; invoke(t24805, NM(187), SITE(16254), t24806, uint32_t(1)); }); }); ({ const Value t24808[] = {TX(470)}; invoke(t24807, NM(45), SITE(16255), t24808, uint32_t(1)); }); }), 0.0), Value(true));
(void)f1506(p_14183, q2_14184, ({ const Value t24809 = a2_14173; ({ const Value t24810[] = {Value(5.0)}; invoke(t24809, NM(187), SITE(16256), t24810, uint32_t(1)); }); }), Value(true));
}
}
return ({ const Value t24811 = global(NM(2), SITE(16257)); ({ const Value t24812[] = {listed({p_14183, q2_14184, Value(0.0)}), made(SHAPE(292), {made(SHAPE(293), {laced_14177, Value(n3_14178), plate5_14179, ({ const Value t24814 = ({ const Value t24813[] = {rim4_14174}; call(global(NM(1045), SITE(16258)), undefined, t24813, uint32_t(1)); }); truthy(t24814) ? t24814 : Value(1.6); }), element(({ const Value t24816 = ({ const Value t24815 = rim4_14174; truthy(t24815) ? t24815 : TX(26); }); ({ const Value t24817[] = {TX(25)}; invoke(t24816, NM(45), SITE(16259), t24817, uint32_t(1)); }); }), 1.0), (truthy(disc_14175) ? ({ const Value t24820 = ({ const Value t24818 = disc_14175; ({ const Value t24819[] = {TX(25)}; invoke(t24818, NM(45), SITE(16260), t24819, uint32_t(1)); }); }); ({ const Value t24821[] = {global(NM(1012), SITE(16261))}; invoke(t24820, NM(41), SITE(16262), t24821, uint32_t(1)); }); }) : null), Value(num(hr_14181)), hm_14182})})}; invoke(t24811, NM(400), SITE(16263), t24812, uint32_t(2)); }); });
}
// function 41339
Value w1568(const Call& c) { (void)c;   const Value ctx_14280 = c.fn->held_()[0]; const Value tone3_14298 = c.fn->held_()[1];  Value r_14372 = c[0]; 
Value g_14373 = ({ const Value t25292 = ctx_14280; ({ const Value t25293[] = {Value(0.0), r_14372, Value(0.0), Value((-num(r_14372)))}; invoke(t25292, NM(225), SITE(16683), t25293, uint32_t(4)); }); });
(void)({ const Value t25294 = g_14373; ({ const Value t25295[] = {Value(0.0), ({ const Value t25296[] = {TX(1472)}; call(tone3_14298, undefined, t25296, uint32_t(1)); })}; invoke(t25294, NM(226), SITE(16684), t25295, uint32_t(2)); }); });
(void)({ const Value t25297 = g_14373; ({ const Value t25298[] = {Value(0.35), ({ const Value t25299[] = {TX(1473)}; call(tone3_14298, undefined, t25299, uint32_t(1)); })}; invoke(t25297, NM(226), SITE(16685), t25298, uint32_t(2)); }); });
(void)({ const Value t25300 = g_14373; ({ const Value t25301[] = {Value(1.0), ({ const Value t25302[] = {TX(1474)}; call(tone3_14298, undefined, t25302, uint32_t(1)); })}; invoke(t25300, NM(226), SITE(16686), t25301, uint32_t(2)); }); });
return g_14373;
}
// coatOf2 41370
Value f1573(Value q2_14384, Value whole2_14385, Value P14_14297, Value d_14287, Value ctx_14280, Value base9_14308, Value tone3_14298, Value p_14288, Value lv_14293, Value o_14285, double px3_14290, Value a2_14286, Value i_14281, Value lit6_14315, Value topL_14311, Value footL_14312, Value lum2_14301, Value rgb8_14318, Value sun_14302) { Globals& G = *now_; 
if (truthy(({ const Value t25347 = whole2_14385; !truthy(t25347) ? t25347 : ({ const Value t25346 = get(P14_14297, NM(1010), SITE(16732)); truthy(t25346) ? t25346 : get(P14_14297, NM(38), SITE(16733)); }); }))) {
{
double l_14394 = (num(element(get(d_14287, NM(478), SITE(16734)), 0.0)) - 4.0); double w_14395 = ((num(element(get(d_14287, NM(478), SITE(16735)), 1.0)) - l_14394) + 4.0); Value h4_14396 = add(({ const Value t25348 = get(d_14287, NM(969), SITE(16736)); truthy(t25348) ? t25348 : get(d_14287, NM(401), SITE(16737)); }), Value(4.0));
(void)({ const Value t25349 = ctx_14280; invoke(t25349, NM(54), SITE(16738), nullptr, uint32_t(0)); });
(void)({ const Value t25350 = ctx_14280; ({ const Value t25351[] = {q2_14384}; invoke(t25350, NM(254), SITE(16739), t25351, uint32_t(1)); }); });
(void)({ const Value t25352 = base9_14308; set(ctx_14280, NM(151), t25352, SITE(16740)); t25352; });
if (truthy(get(P14_14297, NM(1010), SITE(16741)))) {
{
(void)({ const Value t25353 = ctx_14280; invoke(t25353, NM(54), SITE(16742), nullptr, uint32_t(0)); });
(void)({ const Value t25354 = ctx_14280; ({ const Value t25355[] = {Value(l_14394), h4_14396}; invoke(t25354, NM(153), SITE(16743), t25355, uint32_t(2)); }); });
(void)({ const Value t25356 = ctx_14280; ({ const Value t25357[] = {Value(1.0), Value((-1.0))}; invoke(t25356, NM(128), SITE(16744), t25357, uint32_t(2)); }); });
(void)({ const Value t25358 = ctx_14280; ({ const Value t25359[] = {f1475(P14_14297, w_14395, h4_14396), Value(0.0), Value(0.0), Value(w_14395), h4_14396}; invoke(t25358, NM(152), SITE(16745), t25359, uint32_t(5)); }); });
(void)({ const Value t25360 = ctx_14280; invoke(t25360, NM(61), SITE(16746), nullptr, uint32_t(0)); });
double f4_14397 = (num(({ const Value t25361[] = {({ const Value t25362[] = {TX(527)}; call(tone3_14298, undefined, t25362, uint32_t(1)); })}; call(G.lumOf_1130, undefined, t25361, uint32_t(1)); })) / 0.502);
if ((f4_14397 < 0.99)) {
{
(void)({ const Value t25363 = glue({TX(1477), Value((1.0 - f4_14397)), TX(74)}); set(ctx_14280, NM(49), t25363, SITE(16747)); t25363; });
(void)({ const Value t25364 = ctx_14280; ({ const Value t25365[] = {Value(l_14394), Value(0.0), Value(w_14395), h4_14396}; invoke(t25364, NM(235), SITE(16748), t25365, uint32_t(4)); }); });
}
}
}
} else {
{
(void)({ const Value t25367 = ({ const Value t25366[] = {get(P14_14297, NM(38), SITE(16749))}; call(tone3_14298, undefined, t25366, uint32_t(1)); }); set(ctx_14280, NM(49), t25367, SITE(16750)); t25367; });
Value Y2_14398 = ({ const Value t25368 = get(d_14287, NM(1001), SITE(16751)); truthy(t25368) ? t25368 : Value((num(get(d_14287, NM(401), SITE(16752))) * 0.56)); });
(void)({ const Value t25369 = ctx_14280; invoke(t25369, NM(132), SITE(16753), nullptr, uint32_t(0)); });
if (truthy(get(p_14288, NM(45), SITE(16754)))) {
(void)({ const Value t25370 = ctx_14280; ({ const Value t25371[] = {get(p_14288, NM(45), SITE(16755))}; invoke(t25370, NM(134), SITE(16756), t25371, uint32_t(1)); }); });
} else {
if (truthy(get(P14_14297, NM(1059), SITE(16757)))) {
{
(void)({ const Value t25372 = ctx_14280; ({ const Value t25373[] = {Value(l_14394), Value((num(Y2_14398) * 0.2))}; invoke(t25372, NM(139), SITE(16758), t25373, uint32_t(2)); }); });
(void)({ const Value t25374 = ctx_14280; ({ const Value t25375[] = {Value((l_14394 + (w_14395 * 0.42))), Value((num(Y2_14398) * 0.2))}; invoke(t25374, NM(138), SITE(16759), t25375, uint32_t(2)); }); });
(void)({ const Value t25376 = ctx_14280; ({ const Value t25377[] = {Value((l_14394 + (w_14395 * 0.62))), h4_14396}; invoke(t25376, NM(138), SITE(16760), t25377, uint32_t(2)); }); });
(void)({ const Value t25378 = ctx_14280; ({ const Value t25379[] = {Value(l_14394), h4_14396}; invoke(t25378, NM(138), SITE(16761), t25379, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t25380 = ctx_14280; ({ const Value t25381[] = {Value(l_14394), Y2_14398, Value(w_14395), h4_14396}; invoke(t25380, NM(227), SITE(16762), t25381, uint32_t(4)); }); });
for (Walk t25382(({ const Value t25384 = get(d_14287, NM(537), SITE(16763)); truthy(t25384) ? t25384 : Value(array()); })); t25382.next();) { const Value t25383 = listOf(t25382.now()); Value a3_14399 = element(t25383, 0.0); Value b2_14400 = element(t25383, 1.0); Value y2_14401 = element(t25383, 2.0);
(void)({ const Value t25385 = ctx_14280; ({ const Value t25386[] = {a3_14399, y2_14401, Value((num(b2_14400) - num(a3_14399))), Value((num(Y2_14398) - num(y2_14401)))}; invoke(t25385, NM(227), SITE(16764), t25386, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t25387 = ctx_14280; invoke(t25387, NM(134), SITE(16765), nullptr, uint32_t(0)); });
(void)({ Value t25389; t25389 = ({ const Value t25390 = get(P14_14297, NM(409), SITE(16766)); if (t25390.none()) goto L25388; ({ const Value t25391[] = {Value(function(w1574, "", 2, {p_14288, tone3_14298, ctx_14280}, 2))}; invoke(t25390, NM(12), SITE(16767), t25391, uint32_t(1)); }); }); L25388: t25389; });
}
}
(void)({ const Value t25392 = ctx_14280; invoke(t25392, NM(61), SITE(16768), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t25394 = ({ const Value t25393 = whole2_14385; !truthy(t25393) ? t25393 : get(P14_14297, NM(1078), SITE(16769)); }); !truthy(t25394) ? t25394 : get(p_14288, NM(1078), SITE(16770)); }))) {
{
(void)({ const Value t25395 = ctx_14280; invoke(t25395, NM(54), SITE(16771), nullptr, uint32_t(0)); });
(void)({ const Value t25396 = ctx_14280; ({ const Value t25397[] = {q2_14384}; invoke(t25396, NM(254), SITE(16772), t25397, uint32_t(1)); }); });
(void)({ const Value t25398 = base9_14308; set(ctx_14280, NM(151), t25398, SITE(16773)); t25398; });
(void)({ const Value t25400 = ({ const Value t25399[] = {get(P14_14297, NM(1078), SITE(16774))}; call(tone3_14298, undefined, t25399, uint32_t(1)); }); set(ctx_14280, NM(49), t25400, SITE(16775)); t25400; });
(void)({ const Value t25401 = ctx_14280; ({ const Value t25402[] = {get(p_14288, NM(1078), SITE(16776))}; invoke(t25401, NM(134), SITE(16777), t25402, uint32_t(1)); }); });
(void)({ const Value t25403 = ctx_14280; invoke(t25403, NM(61), SITE(16778), nullptr, uint32_t(0)); });
}
}
Value m3_14386 = (truthy(({ const Value t25417 = ({ const bool t25416 = (!truthy(whole2_14385) || !truthy(lv_14293)); t25416 ? Value(t25416) : get(o_14285, NM(73), SITE(16796)); }); truthy(t25417) ? t25417 : Value((px3_14290 <= 56.0)); })) ? null : (truthy(({ const Value t25415 = get(o_14285, NM(1003), SITE(16794)); !truthy(t25415) ? t25415 : get(d_14287, NM(233), SITE(16795)); })) ? ({ double t25405 = Jmin(3.0, (1500.0 / num(get(d_14287, NM(11), SITE(16779))))); Value t25406 = ({ const Value t25404 = get(d_14287, NM(1079), SITE(16780)); truthy(t25404) ? t25404 : Value(((less(get(d_14287, NM(11), SITE(16781)), Value(800.0), 1) && !truthy(get(d_14287, NM(735), SITE(16782)))) ? 3.0 : 1.0)); }); f1473(q2_14384, d_14287, t25405, t25406, (truthy(get(d_14287, NM(735), SITE(16784))) ? 0.8 : (truthy(get(d_14287, NM(1079), SITE(16783))) ? 0.72 : 1.0))); }) : ({ const Value t25414 = ({ const Value t25407 = get(o_14285, NM(1003), SITE(16785)); truthy(t25407) ? t25407 : Value((!truthy(get(d_14287, NM(233), SITE(16786))) && !truthy(get(a2_14286, NM(425), SITE(16787))))); }); !truthy(t25414) ? t25414 : ({ Value t25411 = ({ const Value t25408[] = {i_14281}; call(G.lowOf_1126, undefined, t25408, uint32_t(1)); }); double t25412 = (truthy(get(o_14285, NM(1003), SITE(16790))) ? 3.0 : (((px3_14290 * num(({ const Value t25409 = get(global(NM(1080), SITE(16788)), NM(1081), SITE(16789)); truthy(t25409) ? t25409 : Value(1.0); }))) > 560.0) ? 1.8 : 1.2)); Value t25413 = ({ const Value t25410 = get(o_14285, NM(1003), SITE(16791)); truthy(t25410) ? t25410 : get(o_14285, NM(1082), SITE(16792)); }); f1461(i_14281, d_14287, p_14288, t25411, t25412, t25413, get(o_14285, NM(1003), SITE(16793))); }); }))); double f3_14387 = (truthy(m3_14386) ? (Jmin(1.0, ((px3_14290 - 56.0) / 16.0)) * num(get(m3_14386, NM(171), SITE(16797)))) : 0.0);
if ((f3_14387 < 1.0)) {
(void)f1571(q2_14384, (1.0 - f3_14387), ctx_14280, topL_14311, footL_14312, P14_14297, o_14285, rgb8_14318, lum2_14301, base9_14308);
}
if ((f3_14387 > 0.0)) {
(void)f1572(m3_14386, f3_14387, ctx_14280, base9_14308, o_14285, P14_14297, sun_14302, lum2_14301);
}
if (truthy(({ const Value t25418 = whole2_14385; !truthy(t25418) ? t25418 : element(lit6_14315, 1.0); }))) {
{
const Value t25419 = listOf(element(lit6_14315, 1.0)); Value lx2_14404 = element(t25419, 0.0); Value ly2_14405 = element(t25419, 1.0); Value a__14406 = element(t25419, 2.0); Value c2_14407 = element(t25419, 4.0); Value X02_14408 = element(get(d_14287, NM(478), SITE(16798)), 0.0); Value X12_14409 = element(get(d_14287, NM(478), SITE(16799)), 1.0); double x__14410 = (num(add(X02_14408, X12_14409)) / 2.0); double y__14411 = (num(add(topL_14311, footL_14312)) / 2.0); double h__14412 = ({ double t25420 = ((std::fabs(num(lx2_14404)) * (num(X12_14409) - num(X02_14408))) / 2.0); (t25420 + ((std::fabs(num(ly2_14405)) * (num(topL_14311) - num(footL_14312))) / 2.0)); }); Value g2_14413 = ({ const Value t25421 = ctx_14280; ({ const Value t25422[] = {Value((x__14410 + (num(lx2_14404) * h__14412))), Value((y__14411 + (num(ly2_14405) * h__14412))), Value((x__14410 - (num(lx2_14404) * h__14412))), Value((y__14411 - (num(ly2_14405) * h__14412)))}; invoke(t25421, NM(225), SITE(16800), t25422, uint32_t(4)); }); }); Value n3_14414 = ({ const Value t25425 = ({ const Value t25423 = c2_14407; ({ const Value t25424[] = {regex(TX(1428), "gi")}; invoke(t25423, NM(1014), SITE(16801), t25424, uint32_t(1)); }); }); ({ const Value t25426[] = {Value(function(w1575, "", 1, {}, 2))}; invoke(t25425, NM(41), SITE(16802), t25426, uint32_t(1)); }); });
for (Walk t25427(listed({listed({Value(0.0), Value(0.34)}), listed({Value(0.2), Value(0.22)}), listed({Value(0.45), Value(0.09)}), listed({Value(0.75), Value(0.0)})})); t25427.next();) { const Value t25428 = listOf(t25427.now()); Value t_14416 = element(t25428, 0.0); Value v2_14417 = element(t25428, 1.0);
(void)({ const Value t25429 = g2_14413; ({ const Value t25430[] = {t_14416, glue({TX(73), n3_14414, TX(25), Value(({ double t25431 = (num(v2_14417) * num(a__14406)); (t25431 * (0.35 + (0.65 * num(lum2_14301)))); })), TX(74)})}; invoke(t25429, NM(226), SITE(16803), t25430, uint32_t(2)); }); });
}
(void)({ const Value t25432 = base9_14308; set(ctx_14280, NM(151), t25432, SITE(16804)); t25432; });
(void)({ const Value t25433 = g2_14413; set(ctx_14280, NM(49), t25433, SITE(16805)); t25433; });
(void)({ const Value t25434 = ctx_14280; ({ const Value t25435[] = {q2_14384}; invoke(t25434, NM(134), SITE(16806), t25435, uint32_t(1)); }); });
}
}
if (((!truthy(whole2_14385) || !truthy(lv_14293)) || (f3_14387 >= 1.0))) {
return undefined;
}
(void)({ const Value t25436 = ctx_14280; invoke(t25436, NM(54), SITE(16807), nullptr, uint32_t(0)); });
(void)({ const Value t25437 = ctx_14280; ({ const Value t25438[] = {q2_14384}; invoke(t25437, NM(254), SITE(16808), t25438, uint32_t(1)); }); });
double N8_14388 = (equal(lv_14293, Value(2.0)) ? 12.0 : 3.0); Value g_14389 = ({ const Value t25439 = ctx_14280; ({ const Value t25440[] = {Value(0.0), topL_14311, Value(0.0), Value((truthy(get(d_14287, NM(233), SITE(16810))) ? (num(topL_14311) - ((num(topL_14311) - num(footL_14312)) * 0.5)) : (num(get(d_14287, NM(401), SITE(16809))) * 0.54)))}; invoke(t25439, NM(225), SITE(16811), t25440, uint32_t(4)); }); }); double v_14390 = (({ double t25442 = ({ double t25441 = (truthy(get(P14_14297, NM(1076), SITE(16813))) ? 0.16 : (truthy(get(o_14285, NM(1003), SITE(16812))) ? 0.46 : 0.26)); (t25441 * (less(lum2_14301, Value(0.2), 0) ? 0.7 : 1.0)); }); (t25442 * (truthy(get(d_14287, NM(233), SITE(16814))) ? 0.5 : 1.0)); }) / N8_14388);
(void)({ const Value t25443 = g_14389; ({ const Value t25444[] = {Value(0.0), glue({TX(73), rgb8_14318, TX(25), Value(v_14390), TX(74)})}; invoke(t25443, NM(226), SITE(16815), t25444, uint32_t(2)); }); });
(void)({ const Value t25445 = g_14389; ({ const Value t25446[] = {Value(0.6), glue({TX(73), rgb8_14318, TX(25), Value((v_14390 * 0.7)), TX(74)})}; invoke(t25445, NM(226), SITE(16816), t25446, uint32_t(2)); }); });
(void)({ const Value t25447 = g_14389; ({ const Value t25448[] = {Value(1.0), TX(1478)}; invoke(t25447, NM(226), SITE(16817), t25448, uint32_t(2)); }); });
(void)({ const Value t25449 = g_14389; set(ctx_14280, NM(131), t25449, SITE(16818)); t25449; });
(void)({ const double t25450 = (num(base9_14308) * (1.0 - f3_14387)); set(ctx_14280, NM(151), Value(t25450), SITE(16819)); t25450; });
{ double e_14418 = 1.0;
for (; (e_14418 <= N8_14388); (e_14418 = (e_14418 + 1.0))) {
{
(void)({ const double t25453 = (({ double t25452 = (truthy(get(d_14287, NM(233), SITE(16820))) ? 7.0 : 18.0); (t25452 * e_14418); }) / N8_14388); set(ctx_14280, NM(135), Value(t25453), SITE(16821)); t25453; });
(void)({ const Value t25454 = ctx_14280; ({ const Value t25455[] = {q2_14384}; invoke(t25454, NM(136), SITE(16822), t25455, uint32_t(1)); }); });
}
} }
if (truthy(get(d_14287, NM(233), SITE(16823)))) {
{
(void)({ const Value t25456 = ctx_14280; invoke(t25456, NM(61), SITE(16824), nullptr, uint32_t(0)); });
return undefined;
}
}
Value Y_14391 = ({ const Value t25457[] = {i_14281}; call(G.lowOf_1126, undefined, t25457, uint32_t(1)); }); double M6_14392 = (equal(lv_14293, Value(2.0)) ? 8.0 : 3.0); Value b_14393 = ({ const Value t25458 = ctx_14280; ({ const Value t25459[] = {Value(0.0), add(Y_14391, Value(((num(get(d_14287, NM(401), SITE(16825))) - num(Y_14391)) * 0.5))), Value(0.0), Y_14391}; invoke(t25458, NM(225), SITE(16826), t25459, uint32_t(4)); }); });
(void)({ const Value t25460 = b_14393; ({ const Value t25461[] = {Value(0.0), TX(1479)}; invoke(t25460, NM(226), SITE(16827), t25461, uint32_t(2)); }); });
(void)({ const Value t25462 = b_14393; ({ const Value t25463[] = {Value(0.6), glue({TX(238), Value((0.5 / M6_14392)), TX(74)})}; invoke(t25462, NM(226), SITE(16828), t25463, uint32_t(2)); }); });
(void)({ const Value t25464 = b_14393; ({ const Value t25465[] = {Value(1.0), glue({TX(238), Value((0.9 / M6_14392)), TX(74)})}; invoke(t25464, NM(226), SITE(16829), t25465, uint32_t(2)); }); });
(void)({ const Value t25466 = b_14393; set(ctx_14280, NM(131), t25466, SITE(16830)); t25466; });
{ double e_14419 = 1.0;
for (; (e_14419 <= M6_14392); (e_14419 = (e_14419 + 1.0))) {
{
(void)({ const double t25468 = ((15.0 * e_14419) / M6_14392); set(ctx_14280, NM(135), Value(t25468), SITE(16831)); t25468; });
(void)({ const Value t25469 = ctx_14280; ({ const Value t25470[] = {q2_14384}; invoke(t25469, NM(136), SITE(16832), t25470, uint32_t(1)); }); });
}
} }
(void)({ const Value t25471 = ctx_14280; invoke(t25471, NM(61), SITE(16833), nullptr, uint32_t(0)); });
return undefined;
}
// to 43858
Value f1707(Value X_15342, Value i_15343, Value M6_15288, Value bare6_15301, Value on13_15330, Value Q_15287, Box* pen7_15338, Value z_15326, Value PX_15276, Value PY_15277, Value H5_15293, Value c2_15275, Box* any2_15335) { 
if (truthy(({ const Value t27682 = ({ const bool t27679 = (less(i_15343, Value(0.0), 0) || less(i_15343, M6_15288, 1)); t27679 ? Value(t27679) : element(bare6_15301, i_15343); }); truthy(t27682) ? t27682 : ({ const Value t27681 = on13_15330; !truthy(t27681) ? t27681 : Value(!truthy(({ const Value t27680[] = {element(Q_15287, i_15343), i_15343}; call(on13_15330, undefined, t27680, uint32_t(2)); }))); }); }))) {
{
(void)(pen7_15338->v = Value(false));
return undefined;
}
}
Value Z5_15344 = (equal(Value(kindOf(z_15326)), TX(1581)) ? z_15326 : ({ const Value t27683[] = {i_15343}; call(z_15326, undefined, t27683, uint32_t(1)); })); Value x_15345 = ({ const Value t27684[] = {X_15342, Z5_15344}; call(PX_15276, undefined, t27684, uint32_t(2)); }); Value y_15346 = ({ const Value t27685[] = {({ const Value t27686[] = {X_15342}; call(H5_15293, undefined, t27686, uint32_t(1)); }), Z5_15344}; call(PY_15277, undefined, t27685, uint32_t(2)); });
if (truthy(pen7_15338->v)) { (void)({ const Value t27687 = c2_15275; ({ const Value t27688[] = {x_15345, y_15346}; invoke(t27687, NM(138), SITE(18323), t27688, uint32_t(2)); }); });
 } else { (void)({ const Value t27689 = c2_15275; ({ const Value t27690[] = {x_15345, y_15346}; invoke(t27689, NM(139), SITE(18324), t27690, uint32_t(2)); }); });
 }
(void)(pen7_15338->v = (any2_15335->v = Value(true)));
return undefined;
}
// clean 44923
Value f1780(Value w_15922, Value h4_15923, Value was_15924, Value wasg_15925) { Globals& G = *now_; 
Value t_15926 = call(G.now2_1217, undefined, nullptr, uint32_t(0));
if (truthy(was_15924)) {
(void)f1779(was_15924, wasg_15925);
}
double at11_15927 = (-1.0);
{ double i_15930 = 0.0;
for (; ({ double t28478 = i_15930; less(Value(t28478), lengthOf(G.old_1215, SITE(18639)), 0); }); (i_15930 = (i_15930 + 1.0))) {
{
Value q2_15931 = ({ Value t28479 = G.old_1215; element(t28479, i_15930); });
if (({ double t28480 = (num(t_15926) - num(get(q2_15931, NM(6), SITE(18640)))); (t28480 < G.REST_1212); })) {
break;
}
if ((((at11_15927 < 0.0) && equal(get(get(q2_15931, NM(642), SITE(18641)), NM(51), SITE(18642)), w_15922)) && equal(get(get(q2_15931, NM(642), SITE(18643)), NM(338), SITE(18644)), h4_15923))) {
(void)(at11_15927 = i_15930);
}
}
} }
Value hit2_15928 = ((at11_15927 >= 0.0) ? element(({ const Value t28481 = G.old_1215; ({ const Value t28482[] = {Value(at11_15927), Value(1.0)}; invoke(t28481, NM(284), SITE(18645), t28482, uint32_t(2)); }); }), 0.0) : null);
while (truthy(({ const Value t28486 = lengthOf(G.old_1215, SITE(18646)); !truthy(t28486) ? t28486 : Value((({ double t28483 = (num(t_15926) - num(get(element(G.old_1215, 0.0), NM(6), SITE(18647)))); (t28483 > G.LONG3_1213); }) || (({ Value t28484 = G.held3_1216; less(t28484, Value(G.MOST5_1214), 1); }) && ({ double t28485 = (num(t_15926) - num(get(element(G.old_1215, 0.0), NM(6), SITE(18648)))); (t28485 > G.REST_1212); })))); }))) {
(void)({ const Value t28487[] = {({ const Value t28488 = G.old_1215; invoke(t28488, NM(200), SITE(18649), nullptr, uint32_t(0)); })}; call(G.wipe_1219, undefined, t28487, uint32_t(1)); });
}
if (truthy(hit2_15928)) {
{
(void)(G.held3_1216 = Value(({ Value t28490 = G.held3_1216; (num(t28490) - num(({ const Value t28489[] = {hit2_15928}; call(G.size_1218, undefined, t28489, uint32_t(1)); }))); })));
return hit2_15928;
}
}
Value can5_15929 = ({ const Value t28491 = global(NM(30), SITE(18650)); ({ const Value t28492[] = {TX(303)}; invoke(t28491, NM(591), SITE(18651), t28492, uint32_t(1)); }); });
(void)({ const Value t28493 = w_15922; set(can5_15929, NM(51), t28493, SITE(18652)); t28493; });
(void)({ const Value t28494 = h4_15923; set(can5_15929, NM(338), t28494, SITE(18653)); t28494; });
return made(SHAPE(307), {can5_15929, ({ const Value t28495 = can5_15929; ({ const Value t28496[] = {TX(304)}; invoke(t28495, NM(592), SITE(18654), t28496, uint32_t(1)); }); })});
}
// function 47557
Value w1830(const Call& c) { (void)c;     Value a2_16597 = c[0]; Value b_16598 = c[1]; 
return (({ Value t29665 = element(b_16598, 0.0); less(t29665, element(a2_16597, 0.0), 1); }) ? b_16598 : a2_16597);
}
// function 48790
Value w1849(const Call& c) { (void)c;   const Value M22_16704 = c.fn->held_()[0]; const double grey_16698 = num(c.fn->held_()[1]); const Value land_16705 = c.fn->held_()[2]; const Value dusty2_16700 = c.fn->held_()[3]; const double share__16699 = num(c.fn->held_()[4]);  Value o_16833 = c[0]; 
return f1846(o_16833, M22_16704, grey_16698, land_16705, dusty2_16700, share__16699);
}
// beams 49152
Value f1861(Value K_16984, double wood4_16985) { Globals& G = *now_; 
const Value t30441 = K_16984; needObject(t30441); Value c2_16986 = get(t30441, NM(99), SITE(19650)); Value css11_16987 = get(t30441, NM(188), SITE(19651)); Value L2_16988 = get(t30441, NM(190), SITE(19652)); Value here3_16989 = get(t30441, NM(91), SITE(19653)); Value PX_16990 = get(t30441, NM(260), SITE(19654)); Value PY_16991 = get(t30441, NM(261), SITE(19655)); Value s2_16992 = get(t30441, NM(81), SITE(19656)); Value f3_16993 = get(t30441, NM(154), SITE(19657)); Value dz_16994 = get(t30441, NM(249), SITE(19658)); Value box10_16995 = get(t30441, NM(204), SITE(19659)); Value right_16996 = get(t30441, NM(264), SITE(19660)); Value world_16997 = get(t30441, NM(90), SITE(19661)); double thick_16998 = (1.0 - std::exp((((-3.912) / Jmax(80.0, num(get(here3_16989, NM(157), SITE(19662))))) * 260.0))); double a2_16999 = ({ double t30452 = ({ double t30450 = ({ double t30448 = ({ double t30445 = ({ double t30443 = (wood4_16985 * num(get(L2_16988, NM(246), SITE(19663)))); (t30443 * num(({ const Value t30442[] = {get(L2_16988, NM(290), SITE(19664)), Value((-0.2)), Value(3.5)}; call(G.ease_28, undefined, t30442, uint32_t(3)); }))); }); (t30445 * (1.0 - num(({ const Value t30444[] = {get(L2_16988, NM(290), SITE(19665)), Value(26.0), Value(42.0)}; call(G.ease_28, undefined, t30444, uint32_t(3)); })))); }); (t30448 * num(({ const Value t30446[] = {Value((((thick_16998 - 0.03) * 2.2) + (0.5 * num(({ const Value t30447 = get(K_16984, NM(1292), SITE(19666)); truthy(t30447) ? t30447 : Value(0.0); })))))}; call(G.clamp_25, undefined, t30446, uint32_t(1)); }))); }); (t30450 * (1.0 - num(({ const Value t30449[] = {get(L2_16988, NM(1154), SITE(19667)), Value(0.5), Value(0.85)}; call(G.ease_28, undefined, t30449, uint32_t(3)); })))); }); (t30452 * (1.0 - num(({ const Value t30451[] = {get(K_16984, NM(141), SITE(19668)), Value(45.0), Value(80.0)}; call(G.ease_28, undefined, t30451, uint32_t(3)); })))); });
if ((a2_16999 < 0.02)) {
return undefined;
}
if (truthy(get(K_16984, NM(1100), SITE(19669)))) {
return undefined;
}
Value V3_17000 = f1860(K_16984); double z_17001 = 64.0; Value Z5_17002 = add(Value(z_17001), dz_16994); double m3_17003 = (num(f3_16993) / num(Z5_17002)); double G14_17004 = 13.0; double i0_17005 = (std::floor(((num(s2_16992) - (({ Value t30454 = ({ const Value t30453[] = {s2_16992, Value(z_17001)}; call(PX_16990, undefined, t30453, uint32_t(2)); }); (num(t30454) - num(get(box10_16995, NM(0), SITE(19670)))); }) / m3_17003)) / G14_17004)) - 9.0); double i1_17006 = (std::ceil((num(add(s2_16992, Value(((num(right_16996) - num(({ const Value t30455[] = {s2_16992, Value(z_17001)}; call(PX_16990, undefined, t30455, uint32_t(2)); }))) / m3_17003)))) / G14_17004)) + 9.0); double si_17007 = std::sin(Jmax(num(get(V3_17000, NM(290), SITE(19671))), 0.02)); bool toward_17008 = less(get(V3_17000, NM(886), SITE(19672)), Value(0.0), 1); double wide4_17009 = ((num(right_16996) - num(get(box10_16995, NM(0), SITE(19673)))) * 0.75);
{ double i_17010 = i0_17005;
for (; (i_17010 <= i1_17006); (i_17010 = (i_17010 + 1.0))) {
{
Value r_17011 = ({ const Value t30457[] = {get(world_16997, NM(72), SITE(19674)), Value(891.0), Value(i_17010)}; call(G.hash_29, undefined, t30457, uint32_t(3)); });
if (less(r_17011, Value(0.62), 1)) {
continue;
}
double X_17012 = (num(({ double t30459 = i_17010; add(Value(t30459), ({ const Value t30458[] = {get(world_16997, NM(72), SITE(19675)), Value(892.0), Value(i_17010)}; call(G.hash_29, undefined, t30458, uint32_t(3)); })); })) * G14_17004); double high4_17013 = (4.0 + (6.0 * num(({ const Value t30460[] = {get(world_16997, NM(72), SITE(19676)), Value(893.0), Value(i_17010)}; call(G.hash_29, undefined, t30460, uint32_t(3)); }))));
if (less(({ Value t30462; t30462 = ({ const Value t30463 = get(K_16984, NM(62), SITE(19677)); if (t30463.none()) goto L30461; const Value t30464 = get(t30463, NM(270), SITE(19678)); if (t30464.none()) goto L30461; ({ const Value t30465[] = {Value(X_17012), Value(z_17001)}; call(t30464, t30463, t30465, uint32_t(2)); }); }); L30461: t30462; }), Value(3.0), 1)) {
continue;
}
Value x02_17014 = ({ const Value t30466[] = {Value(X_17012), Value(z_17001)}; call(PX_16990, undefined, t30466, uint32_t(2)); }); Value y02_17015 = ({ const Value t30467[] = {add(({ const Value t30468 = world_16997; ({ const Value t30469[] = {Value(X_17012)}; invoke(t30468, NM(338), SITE(19679), t30469, uint32_t(1)); }); }), Value(high4_17013)), Value(z_17001)}; call(PY_16991, undefined, t30467, uint32_t(2)); }); double t_17016 = Jmin(Jmin((high4_17013 / si_17007), 75.0), (toward_17008 ? ({ double t30470 = (num(Z5_17002) - 24.0); (t30470 / num(get(V3_17000, NM(886), SITE(19680)))); }) : 75.0)); double k_17017 = (num(Z5_17002) / (num(Z5_17002) - (t_17016 * num(get(V3_17000, NM(886), SITE(19681)))))); Value x12_17018 = ({ Value t30471 = get(V3_17000, NM(0), SITE(19682)); add(t30471, Value(((num(x02_17014) - num(get(V3_17000, NM(0), SITE(19683)))) * k_17017))); }); Value y12_17019 = ({ Value t30472 = get(V3_17000, NM(33), SITE(19684)); add(t30472, Value(((num(y02_17015) - num(get(V3_17000, NM(33), SITE(19685)))) * k_17017))); }); double w_17020 = ((0.5 + (1.9 * num(r_17011))) * m3_17003);
if (((Jmax(num(x02_17014), num(x12_17018)) < (num(get(box10_16995, NM(0), SITE(19686))) - 40.0)) || less(Value(Jmin(num(x02_17014), num(x12_17018))), add(right_16996, Value(40.0)), 1))) {
continue;
}
double dx_17021 = (num(x12_17018) - num(x02_17014)); double dy_17022 = (num(y12_17019) - num(y02_17015)); double len_17023 = Jhypot(dx_17021, dy_17022);
if ((len_17023 < 6.0)) {
continue;
}
double nx_17024 = ((-dy_17022) / len_17023); double ny_17025 = (dx_17021 / len_17023); double far6_17026 = (({ double t30473 = (num(x02_17014) - num(get(V3_17000, NM(0), SITE(19687)))); Jhypot(t30473, (num(y02_17015) - num(get(V3_17000, NM(33), SITE(19688))))); }) / wide4_17009); double al_17027 = (a2_16999 * (toward_17008 ? (0.35 + (0.65 * std::exp(((-far6_17026) * far6_17026)))) : 0.3)); Value g_17028 = ({ const Value t30474 = c2_16986; ({ const Value t30475[] = {x02_17014, y02_17015, x12_17018, y12_17019}; invoke(t30474, NM(225), SITE(19689), t30475, uint32_t(4)); }); });
for (Walk t30476(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(0.2)}), listed({Value(0.3), Value(0.32)}), listed({Value(0.62), Value(0.17)}), listed({Value(1.0), Value(0.0)})})); t30476.next();) { const Value t30477 = listOf(t30476.now()); Value u_17029 = element(t30477, 0.0); Value q2_17030 = element(t30477, 1.0);
(void)({ const Value t30478 = g_17028; ({ const Value t30479[] = {u_17029, ({ const Value t30480[] = {get(L2_16988, NM(207), SITE(19690)), Value((num(q2_17030) * al_17027))}; call(css11_16987, undefined, t30480, uint32_t(2)); })}; invoke(t30478, NM(226), SITE(19691), t30479, uint32_t(2)); }); });
}
(void)({ const Value t30481 = g_17028; set(c2_16986, NM(49), t30481, SITE(19692)); t30481; });
for (Walk t30482(listed({Value(1.0), Value(0.55)})); t30482.next();) { Value e_17031 = t30482.now();
{
double p_17032 = (w_17020 * num(e_17031)); double q2_17033 = (p_17032 * k_17017);
(void)({ const Value t30483 = c2_16986; invoke(t30483, NM(132), SITE(19693), nullptr, uint32_t(0)); });
(void)({ const Value t30484 = c2_16986; ({ const Value t30485[] = {Value((num(x02_17014) - (nx_17024 * p_17032))), Value((num(y02_17015) - (ny_17025 * p_17032)))}; invoke(t30484, NM(139), SITE(19694), t30485, uint32_t(2)); }); });
(void)({ const Value t30486 = c2_16986; ({ const Value t30487[] = {add(x02_17014, Value((nx_17024 * p_17032))), add(y02_17015, Value((ny_17025 * p_17032)))}; invoke(t30486, NM(138), SITE(19695), t30487, uint32_t(2)); }); });
(void)({ const Value t30488 = c2_16986; ({ const Value t30489[] = {add(x12_17018, Value((nx_17024 * q2_17033))), add(y12_17019, Value((ny_17025 * q2_17033)))}; invoke(t30488, NM(138), SITE(19696), t30489, uint32_t(2)); }); });
(void)({ const Value t30490 = c2_16986; ({ const Value t30491[] = {Value((num(x12_17018) - (nx_17024 * q2_17033))), Value((num(y12_17019) - (ny_17025 * q2_17033)))}; invoke(t30490, NM(138), SITE(19697), t30491, uint32_t(2)); }); });
(void)({ const Value t30492 = c2_16986; invoke(t30492, NM(137), SITE(19698), nullptr, uint32_t(0)); });
(void)({ const Value t30493 = c2_16986; invoke(t30493, NM(134), SITE(19699), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// rainbow 50272
Value f1883(Value turn5_17468, Box* sky2_17153, Box* here3_17142, Box* L2_17171, Box* sunEl_17154, Value world_17120, Box* s2_17141, Value st4_17121, Box* f3_17139, Box* c2_17118) { Globals& G = *now_; 
Value el2_17469 = get(get(sky2_17153->v, NM(222), SITE(20934)), NM(290), SITE(20935)); double a2_17470 = ({ double t32205 = ({ double t32201 = ({ double t32199 = ({ double t32197 = ({ double t32195 = (1.3 * num(get(here3_17142->v, NM(463), SITE(20936)))); (t32195 * (1.0 - (0.93 * num(({ const Value t32194[] = {get(L2_17171->v, NM(1154), SITE(20937)), Value(0.08), Value(0.5)}; call(G.ease_28, undefined, t32194, uint32_t(3)); }))))); }); (t32197 * (1.0 - num(({ const Value t32196[] = {get(here3_17142->v, NM(69), SITE(20938)), Value(0.25), Value(0.6)}; call(G.ease_28, undefined, t32196, uint32_t(3)); })))); }); (t32199 * num(({ const Value t32198[] = {sunEl_17154->v, Value(1.0), Value(5.0)}; call(G.ease_28, undefined, t32198, uint32_t(3)); }))); }); (t32201 * (1.0 - num(({ const Value t32200[] = {sunEl_17154->v, Value(36.0), Value(41.0)}; call(G.ease_28, undefined, t32200, uint32_t(3)); })))); }); (t32205 * num(({ const Value t32202[] = {({ const Value t32203[] = {get(world_17120, NM(72), SITE(20939)), Value(880.0), Value(({ double t32204 = (num(s2_17141->v) / 60000.0); (t32204 + (num(get(st4_17121, NM(93), SITE(20940))) * 0.1)); }))}; call(G.noise_30, undefined, t32203, uint32_t(3)); }), Value((-0.35)), Value(0.05)}; call(G.ease_28, undefined, t32202, uint32_t(3)); }))); });
if ((a2_17470 < 0.03)) {
return undefined;
}
Value az_17471 = add(get(get(sky2_17153->v, NM(222), SITE(20941)), NM(293), SITE(20942)), Value(M_PI)); Value band5_17472 = listed({listed({Value(42.4), TX(1622)}), listed({Value(41.9), TX(1623)}), listed({Value(41.4), TX(1624)}), listed({Value(40.9), TX(1625)}), listed({Value(40.4), TX(1626)}), listed({Value(39.9), TX(1627)})});
double N8_17473 = 24.0;
(void)({ Value t32207 = c2_17118->v; ({ const double t32206 = Jmax(1.0, ((((num(f3_17139->v) * G.RAD7_1376) * 2.5) / N8_17473) * 1.9)); set(t32207, NM(135), Value(t32206), SITE(20943)); t32206; }); });
{ double n3_17480 = 0.0;
for (; (n3_17480 <= N8_17473); (n3_17480 = (n3_17480 + 1.0))) {
{
const Value t32209 = listOf(f1884(n3_17480, N8_17473, band5_17472)); Value r_17481 = element(t32209, 0.0); Value q2_17482 = element(t32209, 1.0); Value dim6_17483 = element(t32209, 2.0);
(void)({ const Value t32210 = c2_17118->v; invoke(t32210, NM(132), SITE(20944), nullptr, uint32_t(0)); });
bool pen7_17484 = false;
{ double i_17485 = 0.0;
for (; (i_17485 <= 40.0); (i_17485 = (i_17485 + 1.0))) {
{
double t_17486 = ((-1.6) + ((3.2 * i_17485) / 40.0)); double R3_17487 = (num(r_17481) * G.RAD7_1376); double e_17488 = std::asin(num(({ const Value t32212[] = {Value((((-std::sin(num(el2_17469))) * std::cos(R3_17487)) + ((std::cos(num(el2_17469)) * std::sin(R3_17487)) * std::cos(t_17486)))), Value((-1.0)), Value(1.0)}; call(G.clamp_25, undefined, t32212, uint32_t(3)); }))); double da_17489 = std::atan2((std::sin(R3_17487) * std::sin(t_17486)), ((std::cos(R3_17487) * std::cos(num(el2_17469))) + ((std::sin(R3_17487) * std::sin(num(el2_17469))) * std::cos(t_17486)))); Value p_17490 = ((e_17488 > (-0.01)) ? ({ const Value t32213[] = {add(az_17471, Value(da_17489)), Value(e_17488)}; call(turn5_17468, undefined, t32213, uint32_t(2)); }) : null);
if (!truthy(p_17490)) {
{
(void)(pen7_17484 = false);
continue;
}
}
if (pen7_17484) { (void)({ const Value t32214 = c2_17118->v; ({ const Value t32215[] = {element(p_17490, 0.0), element(p_17490, 1.0)}; invoke(t32214, NM(138), SITE(20945), t32215, uint32_t(2)); }); });
 } else { (void)({ const Value t32216 = c2_17118->v; ({ const Value t32217[] = {element(p_17490, 0.0), element(p_17490, 1.0)}; invoke(t32216, NM(139), SITE(20946), t32217, uint32_t(2)); }); });
 }
(void)(pen7_17484 = true);
}
} }
(void)({ Value t32220 = c2_17118->v; ({ const Value t32219 = ({ const Value t32218[] = {q2_17482, Value(((0.22 * a2_17470) * num(dim6_17483)))}; call(G.css_1312, undefined, t32218, uint32_t(2)); }); set(t32220, NM(131), t32219, SITE(20947)); t32219; }); });
(void)({ const Value t32221 = c2_17118->v; invoke(t32221, NM(136), SITE(20948), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// end 50951
Value f1916(double q2_17739, Value b_17731, double lean5_17732, Box* land_17136, Box* PX_17150, Box* PY_17151, Box* WX_17172, Box* f3_17139, Box* dz_17131, Box* carX_17145, Box* s2_17141, Box* yh_17147, Box* H0_17144) { Globals& G = *now_; 
Value z_17740 = element(G.Z3_1380, q2_17739); double X_17741 = ({ double t32838 = (num(({ Value t32837 = get(b_17731, NM(81), SITE(21267)); add(t32837, get(b_17731, NM(82), SITE(21268))); })) / 2.0); (t32838 + (num(z_17740) * lean5_17732)); });
return (({ Value t32844 = ({ const Value t32842 = land_17136->v; ({ const Value t32843[] = {Value(X_17741), z_17740}; invoke(t32842, NM(270), SITE(21271), t32843, uint32_t(2)); }); }); less(t32844, Value((num(get(b_17731, NM(424), SITE(21272))) * 0.45)), 0); }) ? null : listed({f2094(Value(X_17741), z_17740, carX_17145, s2_17141, f3_17139, dz_17131), Value(f2095(add(element(({ const Value t32839 = land_17136->v; ({ const Value t32840[] = {Value(X_17741), z_17740, Value((700.0 + q2_17739))}; invoke(t32839, NM(338), SITE(21269), t32840, uint32_t(3)); }); }), 0.0), Value(0.5)), z_17740, yh_17147, H0_17144, f3_17139, dz_17131)), Value(({ double t32841 = ((8.0 * num((truthy(WX_17172->v) ? get(WX_17172->v, NM(1384), SITE(21270)) : Value(1.0)))) * num(f3_17139->v)); (t32841 / num(add(z_17740, dz_17131->v))); }))}));
}
// zf 52569
Value f2012(Value X_18516, Value world_17120) { 
return add(f2137(X_18516, world_17120), Value(0.75));
}
// lum2 52935
Value f2054(Value X_18746, Box* L2_17171, Value hot4_18735) { Globals& G = *now_; 
return ({ const Value t35887[] = {Value(({ double t35889 = (0.55 + (0.45 * (1.0 - num(get(L2_17171->v, NM(292), SITE(23047)))))); (t35889 + (0.45 * num(({ const Value t35888[] = {X_18746}; call(hot4_18735, undefined, t35888, uint32_t(1)); })))); }))}; call(G.clamp_25, undefined, t35887, uint32_t(1)); });
}
// function 58658
Value w2332(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_20463 = c.fn->held_()[0]; const Value x02_20459 = c.fn->held_()[1]; const Value SP_20461 = c.fn->held_()[2]; const Value Y_20462 = c.fn->held_()[3]; const Value d_20469 = c.fn->held_()[4]; const Value sd_20466 = c.fn->held_()[5]; const Value i0_20457 = c.fn->held_()[6]; const double m3_20467 = num(c.fn->held_()[7]); const Value K_20454 = c.fn->held_()[8]; const Value z_20456 = c.fn->held_()[9];  Value a2_20473 = c[0]; Value b_20474 = c[1]; 
{ Value e_20475 = a2_20473;
for (; less(e_20475, b_20474, 2); (e_20475 = Value((num(e_20475) + 1.0)))) {
(void)({ const Value t39113 = c2_20463; const Value t39114 = element(t39113, (equal(e_20475, a2_20473) ? TX(88) : TX(87))); ({ const Value t39115[] = {add(x02_20459, Value((num(e_20475) * num(SP_20461)))), Value(({ Value t39118 = element(Y_20462, e_20475); (num(t39118) - (({ double t39117 = Jmin(1.0, (num(element(d_20469, e_20475)) * 5.0)); (t39117 * (9.0 + (17.0 * num(({ const Value t39116[] = {sd_20466, Value(1826.0), add(i0_20457, e_20475)}; call(G.hash_29, undefined, t39116, uint32_t(3)); }))))); }) * m3_20467)); }))}; call(t39114, t39113, t39115, uint32_t(2)); }); });
} }
{ Value e_20476 = b_20474;
for (; less(e_20476, a2_20473, 3); (e_20476 = Value((num(e_20476) - 1.0)))) {
(void)({ const Value t39120 = c2_20463; ({ const Value t39121[] = {add(x02_20459, Value((num(e_20476) * num(SP_20461)))), Value(({ Value t39125 = ({ const Value t39122 = K_20454; ({ const Value t39123[] = {add(get(G.LEVEL4_1621, NM(1489), SITE(25120)), Value(1.5)), z_20456}; invoke(t39122, NM(261), SITE(25121), t39123, uint32_t(2)); }); }); Jmin(num(t39125), num(({ Value t39124 = element(Y_20462, e_20476); add(t39124, Value((((Jmin(1.0, (num(element(d_20469, e_20476)) * 2.0)) * num(z_20456)) * 0.1) * m3_20467))); }))); }))}; invoke(t39120, NM(138), SITE(25122), t39121, uint32_t(2)); }); });
} }
(void)({ const Value t39126 = c2_20463; invoke(t39126, NM(137), SITE(25123), nullptr, uint32_t(0)); });
return undefined;
}
// function 58893
Value w2348(const Call& c) { (void)c;   const Value W6_20547 = c.fn->held_()[0]; const Value H5_20548 = c.fn->held_()[1];  const Value t39345 = listOf(c[0]); Value u_20593 = element(t39345, 0.0); Value h4_20594 = element(t39345, 1.0); 
return listed({Value((num(W6_20547) * num(u_20593))), Value((num(H5_20548) * num(h4_20594)))});
}
// suburbFronts 59146
Value f2384(Value K_20756) { Globals& G = *now_; 
Value L2_20757 = get(K_20756, NM(190), SITE(25484));
(void)({ const Value t39762[] = {K_20756, TX(1763), Value(60.0), Value(21.0), Value(1880.0), Value(function(w2385, "", 7, {L2_20757}, 2))}; call(G.cells2_1664, undefined, t39762, uint32_t(6)); });
return undefined;
}
// function 63773
Value w2442(const Call& c) { (void)c;   const Value K_21117 = c.fn->held_()[0];  Value X_21145 = c[0]; 
return listed({Value((num(X_21145) - num(get(K_21117, NM(81), SITE(26079))))), Value((({ double t40666 = f2439(X_21145, K_21117); (t40666 + f2437(X_21145, K_21117)); }) - 1.5))});
}
// fronts6 66137
Value f2485(Value K_21425) { Globals& G = *now_; 
const Value t41305 = K_21425; needObject(t41305); Value world_21426 = get(t41305, NM(90), SITE(26423)); Value right_21427 = get(t41305, NM(264), SITE(26424)); Value box10_21428 = get(t41305, NM(204), SITE(26425)); Value PX_21429 = get(t41305, NM(260), SITE(26426)); Value PY_21430 = get(t41305, NM(261), SITE(26427)); Value f3_21431 = get(t41305, NM(154), SITE(26428)); Value dz_21432 = get(t41305, NM(249), SITE(26429)); Value s2_21433 = get(t41305, NM(81), SITE(26430)); Value around_21434 = get(t41305, NM(173), SITE(26431)); Value clearOf_21435 = get(t41305, NM(269), SITE(26432)); double z_21436 = 60.0; double m3_21437 = (num(f3_21431) / num(add(Value(z_21436), dz_21432))); double G14_21438 = 13.0; double a2_21439 = std::floor(((num(s2_21433) - ((({ Value t41307 = ({ const Value t41306[] = {s2_21433, Value(z_21436)}; call(PX_21429, undefined, t41306, uint32_t(2)); }); (num(t41307) - num(get(box10_21428, NM(0), SITE(26433)))); }) + 70.0) / m3_21437)) / G14_21438)); double b_21440 = std::ceil((num(add(s2_21433, Value((((num(right_21427) - num(({ const Value t41308[] = {s2_21433, Value(z_21436)}; call(PX_21429, undefined, t41308, uint32_t(2)); }))) + 20.0) / m3_21437)))) / G14_21438)); Value mat5_21441 = ({ const Value t41309[] = {K_21425}; call(G.near5_1567, undefined, t41309, uint32_t(1)); }); Value ink_21442 = ({ const Value t41310 = K_21425; ({ const Value t41311[] = {get(K_21425, NM(195), SITE(26434)), Value(0.75)}; invoke(t41310, NM(188), SITE(26435), t41311, uint32_t(2)); }); });
(void)({ const double t41312 = 1.0; set(get(K_21425, NM(99), SITE(26436)), NM(135), Value(t41312), SITE(26437)); t41312; });
(void)({ const Value t41313 = ink_21442; set(get(K_21425, NM(99), SITE(26438)), NM(131), t41313, SITE(26439)); t41313; });
{ Box* i_21443 = box(Value(a2_21439));
for (bool t41314 = false;; t41314 = true) { if (t41314) { i_21443 = box(i_21443->v); (i_21443->v = Value((num(i_21443->v) + 1.0)));
 } if (!less(i_21443->v, Value(b_21440), 2)) break;
{
double X_21444 = (num(i_21443->v) * G14_21438); Value r_21445 = Value(function(w2486, "r", 1, {world_21426, Value(reinterpret_cast<uint64_t>(i_21443), 0)}, 2)); Value t_21446 = ({ const Value t41315 = around_21434; ({ const Value t41316[] = {Value(function(w2487, "", 1, {Value(X_21444)}, 2))}; invoke(t41315, NM(326), SITE(26440), t41316, uint32_t(1)); }); });
if (truthy(({ const bool t41320 = (!truthy(t_21446) || !truthy(({ const Value t41317[] = {Value((X_21444 + 6.0)), Value(22.0)}; call(clearOf_21435, undefined, t41317, uint32_t(2)); }))); t41320 ? Value(t41320) : ({ const Value t41318 = around_21434; ({ const Value t41319[] = {Value(function(w2488, "", 1, {Value(X_21444)}, 2))}; invoke(t41318, NM(8), SITE(26441), t41319, uint32_t(1)); }); }); }))) {
continue;
}
Value P14_21447 = ({ const Value t41321[] = {K_21425, ({ const Value t41322[] = {Value(X_21444), Value(z_21436)}; call(PX_21429, undefined, t41322, uint32_t(2)); }), add(({ const Value t41323[] = {({ const Value t41324 = world_21426; ({ const Value t41325[] = {Value((X_21444 + 5.0))}; invoke(t41324, NM(338), SITE(26442), t41325, uint32_t(1)); }); }), Value(z_21436)}; call(PY_21430, undefined, t41323, uint32_t(2)); }), Value(2.0)), Value(m3_21437), ink_21442}; call(G.pen3_1569, undefined, t41321, uint32_t(5)); });
if (truthy(({ const double t41326 = double(i32(num(i_21443->v)) & i32(1.0)); !truthy(t41326) ? Value(t41326) : Value(less(f2486(Value(0.0), world_21426, i_21443), Value(0.68), 1)); }))) {
{
(void)({ Value t41329 = (less(f2486(Value(20.0), world_21426, i_21443), Value(0.5), 0) ? TX(1835) : TX(1836)); double t41330 = (7.0 + (2.0 * num(f2486(Value(21.0), world_21426, i_21443)))); Value t41331 = i_21443->v; Value t41332 = ({ 0.0; undefined; }); f2458(K_21425, t41329, Value((X_21444 + 6.0)), Value(z_21436), Value(t41330), t41331, mat5_21441, t41332, ({ const Value t41327 = P14_21447; ({ const Value t41328[] = {Value(0.0)}; invoke(t41327, NM(198), SITE(26443), t41328, uint32_t(1)); }); })); });
(void)({ const Value t41333[] = {K_21425, ({ const Value t41334[] = {K_21425, i_21443->v, Value((-2.0))}; call(G.day10_1819, undefined, t41334, uint32_t(3)); }), Value(function(w2489, "", 0, {K_21425, P14_21447, Value(X_21444), Value(z_21436), Value(reinterpret_cast<uint64_t>(i_21443), 0)}, 2))}; call(G.show_1821, undefined, t41333, uint32_t(3)); });
continue;
}
}
(void)f2476(K_21425, P14_21447, r_21445, mat5_21441, num(i_21443->v));
}
} }
return undefined;
}
Value w2485(const Call& c) { (void)c;  return Value(f2485(c[0])); }
// function 70520
Value w2685(const Call& c) { Globals& G = *now_; (void)c;   const Value r_23150 = c.fn->held_()[0]; Box* i_23148 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double G14_23141 = num(c.fn->held_()[2]); const double X_23149 = num(c.fn->held_()[3]);  Value K2_23157 = c[0]; Value P14_23158 = c[1]; 
(void)({ const double t44902 = 0.9; set(get(K2_23157, NM(99), SITE(28577)), NM(135), Value(t44902), SITE(28578)); t44902; });
(void)({ Value t44904 = ({ const Value t44903[] = {K2_23157}; call(G.near6_1913, undefined, t44903, uint32_t(1)); }); f2667(K2_23157, P14_23158, r_23150, t44904, num(i_23148->v), G14_23141, X_23149); });
return undefined;
}
// P14 81780
Value f2868(Value i_24826, Value lo_24745, Value q2_24717, Value hi_24746, Box* S37_24718) { 
return (less(i_24826, Value(0.0), 0) ? lo_24745 : (less(i_24826, get(q2_24717, NM(1548), SITE(30716)), 3) ? hi_24746 : element(get(S37_24718->v, NM(571), SITE(30715)), i_24826)));
}
// overDome 84861
Value f3058(Value K_26086, Value n3_26087, Value z_26088, Value z2_26089) { Globals& G = *now_; 
Value list4_26090 = ({ const Value t51614[] = {get(K_26086, NM(90), SITE(32550)), Value((num(get(K_26086, NM(81), SITE(32551))) - 3200.0)), add(get(K_26086, NM(81), SITE(32552)), Value(3200.0))}; call(G.domesNear_2350, undefined, t51614, uint32_t(3)); });
if (!truthy(lengthOf(list4_26090, SITE(32553)))) {
return undefined;
}
const Value t51615 = K_26086; needObject(t51615); Value L2_26091 = get(t51615, NM(190), SITE(32554)); Value P14_26092 = Value(function(w3059, "P14", 1, {K_26086, L2_26091}, 2));
for (Walk t51616(list4_26090); t51616.next();) { Value d_26094 = t51616.now();
{
Value Q_26095 = ({ const Value t51617[] = {get(K_26086, NM(90), SITE(32555)), d_26094}; call(G.domePlace_2422, undefined, t51617, uint32_t(2)); }); const Value t51620 = listOf(({ const Value t51618[] = {K_26086, Value(Jmin(num(z_26088), num(({ Value t51619 = get(d_26094, NM(1584), SITE(32556)); add(t51619, get(d_26094, NM(65), SITE(32557))); })))), Value(0.0)}; call(G.span3_2414, undefined, t51618, uint32_t(3)); })); Value x02_26096 = element(t51620, 0.0); Value x12_26097 = element(t51620, 1.0);
if ((({ Value t51622 = ({ Value t51621 = get(d_26094, NM(1027), SITE(32558)); add(t51621, get(d_26094, NM(65), SITE(32559))); }); less(t51622, Value((num(x02_26096) - 200.0)), 0); }) || ({ double t51624 = ({ Value t51623 = get(d_26094, NM(1027), SITE(32560)); (num(t51623) - num(get(d_26094, NM(65), SITE(32561)))); }); less(Value(t51624), add(x12_26097, Value(200.0)), 1); }))) {
continue;
}
Value far6_26098 = ({ Value t51625 = get(d_26094, NM(1584), SITE(32562)); add(t51625, get(d_26094, NM(65), SITE(32563))); });
if ((less(z_26088, far6_26098, 1) && less(z2_26089, far6_26098, 2))) {
(void)f3048(K_26086, Q_26095, TX(643));
}
(void)f3057(K_26086, Q_26095, far6_26098, z_26088, z2_26089, P14_26092);
}
}
return undefined;
}
// night7 85059
Value w3098(const Call& c) { Globals& G = *now_; (void)c;     Value c2_26248 = c[0]; Value r_26249 = c[1]; const Value t51876 = listOf(c[2]); Value a2_26250 = element(t51876, 0.0); Value k_26251 = element(t51876, 1.0); Value t51877 = c[3]; if (t51877.undef()) t51877 = listed({Value(3.0), Value(4.0), Value(8.0)}); Value dark4_26252 = t51877; Value t51878 = c[4]; if (t51878.undef()) t51878 = Value(0.95); Value deep4_26253 = t51878; 
(void)({ const Value t51879 = c2_26248; invoke(t51879, NM(54), SITE(32780), nullptr, uint32_t(0)); });
(void)({ const Value t51880 = c2_26248; ({ const Value t51881[] = {a2_26250}; invoke(t51880, NM(526), SITE(32781), t51881, uint32_t(1)); }); });
{ double i_26254 = 0.0;
for (; (i_26254 < 6.0); (i_26254 = (i_26254 + 1.0))) {
{
Value e_26255 = ({ const Value t51883[] = {Value(({ double t51884 = (1.0 - (2.0 * num(k_26251))); (t51884 + ((i_26254 - 2.5) * 0.07)); })), Value((-1.0)), Value(1.0)}; call(G.clamp_25, undefined, t51883, uint32_t(3)); });
(void)({ const Value t51885 = c2_26248; invoke(t51885, NM(132), SITE(32782), nullptr, uint32_t(0)); });
(void)({ const Value t51886 = c2_26248; ({ const Value t51887[] = {Value(0.0), Value(0.0), add(r_26249, Value(0.7)), Value((M_PI / 2.0)), Value((M_PI * 1.5))}; invoke(t51886, NM(146), SITE(32783), t51887, uint32_t(5)); }); });
(void)({ const Value t51888 = c2_26248; ({ const Value t51889[] = {Value(0.0), Value(0.0), Value((std::fabs(num(e_26255)) * num(add(r_26249, Value(0.7))))), add(r_26249, Value(0.7)), Value(0.0), Value(((-M_PI) / 2.0)), Value((M_PI / 2.0)), Value(less(e_26255, Value(0.0), 0))}; invoke(t51888, NM(133), SITE(32784), t51889, uint32_t(8)); }); });
(void)({ const Value t51891 = ({ const Value t51890[] = {dark4_26252, Value((1.0 - Jpow((1.0 - num(deep4_26253)), (1.0 / 5.0))))}; call(G.css_1312, undefined, t51890, uint32_t(2)); }); set(c2_26248, NM(49), t51891, SITE(32785)); t51891; });
(void)({ const Value t51892 = c2_26248; invoke(t51892, NM(134), SITE(32786), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t51893 = c2_26248; invoke(t51893, NM(61), SITE(32787), nullptr, uint32_t(0)); });
return undefined;
}
// leg3 86979
Value f3168(Value q2_26884, Value B8_26871, Value x_26874, Value P14_26873) { 
(void)({ const Value t53306 = B8_26871; ({ const Value t53307[] = {listed({listed({listed({add(x_26874, Value((num(q2_26884) * 1.78))), Value(0.0)}), listed({add(x_26874, Value((num(q2_26884) * 1.8))), Value(1.5)}), listed({add(x_26874, Value((num(q2_26884) * 1.5))), Value(2.3)})}), listed({listed({add(x_26874, Value((num(q2_26884) * 1.8))), Value(1.5)}), listed({add(x_26874, Value((num(q2_26884) * 1.92))), Value(2.24)})})}), Value(Jmax(1.4, (0.07 * num(get(B8_26871, NM(191), SITE(33599)))))), Value(1.0), ({ const Value t53308[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(P14_26873, undefined, t53308, uint32_t(1)); })}; invoke(t53306, NM(205), SITE(33600), t53307, uint32_t(4)); }); });
(void)({ const Value t53309 = B8_26871; ({ const Value t53310[] = {Value((num(add(x_26874, Value((num(q2_26884) * 1.78)))) - 0.16)), Value(0.0), Value(0.32), Value(0.06), ({ const Value t53311[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(P14_26873, undefined, t53311, uint32_t(1)); })}; invoke(t53309, NM(227), SITE(33601), t53310, uint32_t(5)); }); });
return undefined;
}
// yc 89501
Value f3288(double a2_27873, double T4_27867) { Globals& G = *now_; 
double q2_27874 = std::fabs(a2_27873);
return ((q2_27874 < T4_27867) ? Value((58.0 + (66.0 * Jpow((q2_27874 / T4_27867), 2.0)))) : ({ const Value t55361[] = {Value(124.0), Value(54.0), Value(Jpow(((q2_27874 - T4_27867) / 114.0), 0.8))}; call(G.mix_26, undefined, t55361, uint32_t(3)); }));
}
// function 89597
Value w3297(const Call& c) { (void)c;     Value v_27929 = c[0]; 
return Value((num(v_27929) * 0.7));
}
// flats_ 89704
Value f3306(Value K_28006, Value P14_28007, Value a2_28008, Value w_28009, Value s2_28010, Value X_28011, Value fl_28012, Value Z5_28013) { Globals& G = *now_; if (missing(Z5_28013)) Z5_28013 = Value(G.FZ_2692); 
const Value t55717 = K_28006; needObject(t55717); Value L2_28014 = get(t55717, NM(190), SITE(35039)); Value f3_28015 = ({ const Value t55718[] = {K_28006}; call(G.near6_1913, undefined, t55718, uint32_t(1)); }); double h4_28017 = 2.95; double g_28018 = 3.6; double top2_28019 = (g_28018 + (num(fl_28012) * h4_28017)); Value ti_28020 = ({ Value t55719 = listed({listed({Value(204.0), Value(192.0), Value(170.0)}), listed({Value(188.0), Value(172.0), Value(156.0)}), listed({Value(214.0), Value(212.0), Value(204.0)}), listed({Value(172.0), Value(150.0), Value(130.0)}), listed({Value(196.0), Value(200.0), Value(200.0)})}); element(t55719, double(i32((num(f3307(1.0, s2_28010)) * 5.0)) | i32(0.0))); }); double n3_28021 = Jmax(2.0, double(i32((num(w_28009) / 3.4)) | i32(0.0))); bool fine_28022 = ((less(get(get(K_28006, NM(91), SITE(35040)), NM(69), SITE(35041)), Value(0.05), 0) && less(get(L2_28014, NM(223), SITE(35042)), Value(0.4), 1)) && less(({ const Value t55720[] = {K_28006}; call(G.hourOf_2628, undefined, t55720, uint32_t(1)); }), Value(15.5), 0));
(void)({ const Value t55721[] = {K_28006, P14_28007, X_28011, a2_28008, w_28009, Value(top2_28019), Z5_28013, Value(11.0), ({ const Value t55722[] = {({ const Value t55723 = ti_28020; ({ const Value t55724[] = {Value(function(w3308, "", 1, {}, 2))}; invoke(t55723, NM(41), SITE(35043), t55724, uint32_t(1)); }); })}; call(f3_28015, undefined, t55722, uint32_t(1)); })}; call(G.flank2_2700, undefined, t55721, uint32_t(9)); });
(void)({ const Value t55725 = P14_28007; ({ const Value t55726[] = {a2_28008, Value(0.0), w_28009, Value(top2_28019), ({ const Value t55727[] = {ti_28020}; call(f3_28015, undefined, t55727, uint32_t(1)); })}; invoke(t55725, NM(204), SITE(35044), t55726, uint32_t(5)); }); });
(void)({ const Value t55728[] = {K_28006, P14_28007, add(a2_28008, Value(0.2)), Value(g_28018), Value((num(w_28009) - 0.4)), Value((num(fl_28012) * h4_28017)), Value((n3_28021 * 2.0)), fl_28012, s2_28010, made(SHAPE(512), {Value(0.82), Value(0.62), Value(0.55)})}; call(G.panes4_2646, undefined, t55728, uint32_t(10)); });
Value rail2_28023 = ({ const Value t55729[] = {({ const Value t55730 = ti_28020; ({ const Value t55731[] = {Value(function(w3309, "", 1, {}, 2))}; invoke(t55730, NM(41), SITE(35045), t55731, uint32_t(1)); }); })}; call(f3_28015, undefined, t55729, uint32_t(1)); });
{ double e_28027 = 0.0;
for (; less(Value(e_28027), fl_28012, 0); (e_28027 = (e_28027 + 1.0))) {
{
(void)({ const Value t55733 = P14_28007; ({ const Value t55734[] = {add(a2_28008, Value(0.1)), Value(((g_28018 + (e_28027 * h4_28017)) + 0.08)), Value((num(w_28009) - 0.2)), Value(0.92), rail2_28023, Value(false)}; invoke(t55733, NM(204), SITE(35046), t55734, uint32_t(6)); }); });
if (less(get(P14_28007, NM(191), SITE(35047)), Value(5.0), 1)) {
{ double k_28028 = 0.0;
for (; (k_28028 < n3_28021); (k_28028 = (k_28028 + 1.0))) {
{
Value v_28029 = ({ const Value t55736[] = {s2_28010, Value(e_28027), Value((k_28028 + 9.0))}; call(G.hash_29, undefined, t55736, uint32_t(3)); });
if ((fine_28022 && less(v_28029, Value(0.22), 0))) {
(void)({ const Value t55737 = P14_28007; ({ const Value t55738[] = {({ Value t55739 = add(a2_28008, Value(0.4)); add(t55739, Value(((k_28028 * num(w_28009)) / n3_28021))); }), Value(((g_28018 + (e_28027 * h4_28017)) + 0.2)), Value(((num(w_28009) / n3_28021) * 0.5)), Value(0.9), ({ const Value t55740[] = {({ const Value t55741[] = {listed({listed({Value(232.0), Value(206.0), Value(206.0)}), listed({Value(206.0), Value(218.0), Value(232.0)}), listed({Value(240.0), Value(238.0), Value(230.0)}), listed({Value(214.0), Value(196.0), Value(160.0)})}), Value((num(v_28029) * 4.5))}; call(G.pickOf2_2694, undefined, t55741, uint32_t(2)); })}; call(f3_28015, undefined, t55740, uint32_t(1)); }), Value(false)}; invoke(t55737, NM(204), SITE(35048), t55738, uint32_t(6)); }); });
} else {
if (less(v_28029, Value(0.8), 1)) {
(void)({ const Value t55742 = P14_28007; ({ const Value t55743[] = {({ Value t55744 = add(a2_28008, Value(0.3)); add(t55744, Value((((k_28028 + 0.6) * num(w_28009)) / n3_28021))); }), Value(((g_28018 + (e_28027 * h4_28017)) + 1.02)), Value(0.7), Value(0.5), ({ const Value t55745[] = {listed({Value(216.0), Value(216.0), Value(210.0)})}; call(f3_28015, undefined, t55745, uint32_t(1)); }), Value(false)}; invoke(t55742, NM(204), SITE(35049), t55743, uint32_t(6)); }); });
}
}
}
} }
}
}
} }
(void)({ const Value t55746 = P14_28007; ({ const Value t55747[] = {({ const Value t55750 = ({ const Value t55748 = global(NM(126), SITE(35050)); ({ const Value t55749[] = {made(SHAPE(9), {Value((n3_28021 + 1.0))}), Value(function(w3310, "", 2, {a2_28008, w_28009, Value(n3_28021), Value(g_28018), Value(top2_28019)}, 2))}; invoke(t55748, NM(127), SITE(35051), t55749, uint32_t(2)); }); }); ({ const Value t55751[] = {({ const Value t55752 = global(NM(126), SITE(35052)); ({ const Value t55753[] = {made(SHAPE(9), {fl_28012}), Value(function(w3311, "", 2, {a2_28008, Value(g_28018), Value(h4_28017), w_28009}, 2))}; invoke(t55752, NM(127), SITE(35053), t55753, uint32_t(2)); }); })}; invoke(t55750, NM(360), SITE(35054), t55751, uint32_t(1)); }); }), ({ const Value t55754[] = {K_28006, Value(0.22)}; call(G.shade7_2647, undefined, t55754, uint32_t(2)); }), Value(0.7)}; invoke(t55746, NM(205), SITE(35055), t55747, uint32_t(3)); }); });
(void)({ const Value t55755 = P14_28007; ({ const Value t55756[] = {Value((num(a2_28008) - 0.05)), Value(top2_28019), add(w_28009, Value(0.1)), Value(0.5), ({ const Value t55757[] = {({ const Value t55758 = ti_28020; ({ const Value t55759[] = {Value(function(w3312, "", 1, {}, 2))}; invoke(t55758, NM(41), SITE(35056), t55759, uint32_t(1)); }); })}; call(f3_28015, undefined, t55757, uint32_t(1)); })}; invoke(t55755, NM(204), SITE(35057), t55756, uint32_t(5)); }); });
if (less(f3307(2.0, s2_28010), Value(0.5), 0)) {
(void)({ const Value t55760 = P14_28007; ({ const Value t55761[] = {add(a2_28008, Value((num(w_28009) * 0.3))), Value((top2_28019 + 0.5)), Value(2.6), Value(2.1), ({ const Value t55762[] = {listed({Value(190.0), Value(192.0), Value(188.0)})}; call(f3_28015, undefined, t55762, uint32_t(1)); })}; invoke(t55760, NM(204), SITE(35058), t55761, uint32_t(5)); }); });
}
if (less(f3307(3.0, s2_28010), Value(0.5), 0)) {
{
(void)({ Value t55763 = add(a2_28008, Value(0.2)); double t55764 = (num(w_28009) * 0.5); f3290(K_28006, P14_28007, t55763, t55764, g_28018, add(s2_28010, Value(5.0)), X_28011, undefined); });
(void)({ const Value t55765 = P14_28007; ({ const Value t55766[] = {add(a2_28008, Value((num(w_28009) * 0.56))), Value(0.0), Value((num(w_28009) * 0.4)), Value((g_28018 - 0.6)), ({ const Value t55767 = K_28006; ({ const Value t55768[] = {({ const Value t55769 = K_28006; ({ const Value t55770[] = {({ const Value t55771 = L2_28014; ({ const Value t55772[] = {listed({Value(110.0), Value(104.0), Value(96.0)})}; invoke(t55771, NM(229), SITE(35059), t55772, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.7 * num(({ const Value t55773[] = {K_28006}; call(G.eve3_2639, undefined, t55773, uint32_t(1)); }))))}; invoke(t55769, NM(189), SITE(35060), t55770, uint32_t(3)); }); })}; invoke(t55767, NM(188), SITE(35061), t55768, uint32_t(1)); }); })}; invoke(t55765, NM(204), SITE(35062), t55766, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t55774 = P14_28007; ({ const Value t55775[] = {add(a2_28008, Value(0.2)), Value(0.0), Value((num(w_28009) - 0.4)), Value((g_28018 - 0.3)), ({ const Value t55776[] = {({ const Value t55777 = ti_28020; ({ const Value t55778[] = {Value(function(w3313, "", 1, {}, 2))}; invoke(t55777, NM(41), SITE(35063), t55778, uint32_t(1)); }); })}; call(f3_28015, undefined, t55776, uint32_t(1)); })}; invoke(t55774, NM(204), SITE(35064), t55775, uint32_t(5)); }); });
(void)({ const Value t55779 = P14_28007; ({ const Value t55780[] = {add(a2_28008, Value((num(w_28009) * 0.4))), Value(0.0), Value((num(w_28009) * 0.2)), Value(2.5), ({ const Value t55781 = K_28006; ({ const Value t55782[] = {({ const Value t55783 = K_28006; ({ const Value t55784[] = {({ const Value t55785 = L2_28014; ({ const Value t55786[] = {listed({Value(110.0), Value(116.0), Value(118.0)})}; invoke(t55785, NM(229), SITE(35065), t55786, uint32_t(1)); }); }), listed({Value(255.0), Value(232.0), Value(196.0)}), Value((0.85 * num(({ const Value t55787[] = {K_28006}; call(G.eve3_2639, undefined, t55787, uint32_t(1)); }))))}; invoke(t55783, NM(189), SITE(35066), t55784, uint32_t(3)); }); })}; invoke(t55781, NM(188), SITE(35067), t55782, uint32_t(1)); }); })}; invoke(t55779, NM(204), SITE(35068), t55780, uint32_t(5)); }); });
{ double e_28036 = 0.0;
for (; (e_28036 < 3.0); (e_28036 = (e_28036 + 1.0))) {
(void)({ const Value t55789 = P14_28007; ({ const Value t55790[] = {({ const Value t55791[] = {Value(({ double t55792 = (num(s2_28010) * 3.0); (t55792 + e_28036); })), add(a2_28008, Value((num(w_28009) * (0.1 + (0.12 * e_28036))))), Value(0.5), Value(0.7), Value(0.5), Value(9.0), Value(0.3)}; call(G.blob2_1930, undefined, t55791, uint32_t(7)); }), ({ const Value t55793[] = {listed({Value(80.0), Value(112.0), Value(62.0)})}; call(f3_28015, undefined, t55793, uint32_t(1)); }), Value(false)}; invoke(t55789, NM(203), SITE(35069), t55790, uint32_t(3)); }); });
} }
}
}
return undefined;
}
Value w3306(const Call& c) { (void)c;  return Value(f3306(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7])); }
// function 89887
Value w3328(const Call& c) { (void)c;     Value v_28125 = c[0]; 
return Value((num(v_28125) * 0.82));
}
// villa_ 89904
Value f3331(Value K_28129, Value P14_28130, Value a2_28131, Value w_28132, Value s2_28133, Value X_28134) { Globals& G = *now_; 
const Value t56082 = K_28129; needObject(t56082); Value L2_28135 = get(t56082, NM(190), SITE(35184)); Value f3_28136 = ({ const Value t56083[] = {K_28129}; call(G.near6_1913, undefined, t56083, uint32_t(1)); }); double b_28138 = (num(w_28132) * 0.62); Value ti_28139 = ({ Value t56084 = listed({listed({Value(222.0), Value(214.0), Value(196.0)}), listed({Value(208.0), Value(204.0), Value(194.0)}), listed({Value(196.0), Value(176.0), Value(146.0)}), listed({Value(226.0), Value(224.0), Value(216.0)})}); element(t56084, double(i32((num(f3332(1.0, s2_28133)) * 4.0)) | i32(0.0))); }); Value tile_28140 = ({ const Value t56085[] = {({ Value t56086 = listed({listed({Value(72.0), Value(92.0), Value(124.0)}), listed({Value(92.0), Value(98.0), Value(104.0)}), listed({Value(122.0), Value(78.0), Value(62.0)}), listed({Value(84.0), Value(104.0), Value(98.0)})}); element(t56086, double(i32((num(f3332(2.0, s2_28133)) * 4.0)) | i32(0.0))); })}; call(f3_28136, undefined, t56085, uint32_t(1)); }); Value x_28141 = ({ Value t56088 = add(a2_28131, Value(0.5)); add(t56088, Value(({ double t56087 = ((num(w_28132) - b_28138) - 1.0); (t56087 * (less(f3332(3.0, s2_28133), Value(0.5), 0) ? 1.0 : 0.0)); }))); }); double y_28142 = 2.9;
(void)({ const Value t56089[] = {K_28129, P14_28130, X_28134, x_28141, Value(b_28138), Value(5.7), Value(G.FZ_2692), Value(8.0), ({ const Value t56090[] = {({ const Value t56091 = ti_28139; ({ const Value t56092[] = {Value(function(w3333, "", 1, {}, 2))}; invoke(t56091, NM(41), SITE(35185), t56092, uint32_t(1)); }); })}; call(f3_28136, undefined, t56090, uint32_t(1)); })}; call(G.flank2_2700, undefined, t56089, uint32_t(9)); });
(void)({ const Value t56093 = P14_28130; ({ const Value t56094[] = {x_28141, Value(0.0), Value(b_28138), Value(5.7), ({ const Value t56095[] = {ti_28139}; call(f3_28136, undefined, t56095, uint32_t(1)); })}; invoke(t56093, NM(204), SITE(35186), t56094, uint32_t(5)); }); });
(void)({ const Value t56096 = P14_28130; ({ const Value t56097[] = {Value((num(x_28141) - 0.6)), Value((y_28142 - 0.1)), Value((b_28138 + 1.2)), Value(0.2), ({ const Value t56098[] = {({ const Value t56099 = ti_28139; ({ const Value t56100[] = {Value(function(w3334, "", 1, {}, 2))}; invoke(t56099, NM(41), SITE(35187), t56100, uint32_t(1)); }); })}; call(f3_28136, undefined, t56098, uint32_t(1)); })}; invoke(t56096, NM(204), SITE(35188), t56097, uint32_t(5)); }); });
(void)({ const Value t56101 = P14_28130; ({ const Value t56102[] = {listed({listed({Value((num(x_28141) - 0.8)), Value(y_28142)}), listed({Value((num(x_28141) - 0.1)), Value((y_28142 + 0.7))}), listed({add(add(x_28141, Value(b_28138)), Value(0.1)), Value((y_28142 + 0.7))}), listed({add(add(x_28141, Value(b_28138)), Value(0.8)), Value(y_28142)})}), tile_28140}; invoke(t56101, NM(203), SITE(35189), t56102, uint32_t(2)); }); });
(void)({ const Value t56103[] = {K_28129, P14_28130, add(x_28141, Value(0.5)), Value(0.2), Value((b_28138 - 1.0)), Value(2.7), Value(3.0), Value(1.0), s2_28133, made(SHAPE(512), {Value(0.7), Value(0.7), Value(0.4)})}; call(G.panes4_2646, undefined, t56103, uint32_t(10)); });
(void)({ const Value t56104[] = {K_28129, P14_28130, add(x_28141, Value(0.5)), Value(3.4), Value((b_28138 - 1.0)), Value(2.3), Value(3.0), Value(1.0), add(s2_28133, Value(1.0)), made(SHAPE(512), {Value(0.7), Value(0.62), Value(0.3)})}; call(G.panes4_2646, undefined, t56104, uint32_t(10)); });
(void)({ const Value t56105 = P14_28130; ({ const Value t56106[] = {add(x_28141, Value((b_28138 * 0.3))), Value((y_28142 + 0.7)), Value((b_28138 * 0.6)), Value(0.8), ({ const Value t56107[] = {listed({Value(232.0), Value(230.0), Value(224.0)})}; call(f3_28136, undefined, t56107, uint32_t(1)); })}; invoke(t56105, NM(204), SITE(35190), t56106, uint32_t(5)); }); });
if (((less(get(get(K_28129, NM(91), SITE(35191)), NM(69), SITE(35192)), Value(0.05), 0) && less(get(L2_28135, NM(223), SITE(35193)), Value(0.4), 1)) && less(f3332(4.0, s2_28133), Value(0.6), 0))) {
{
(void)({ const Value t56108 = P14_28130; ({ const Value t56109[] = {add(x_28141, Value((b_28138 * 0.36))), Value((y_28142 + 0.8)), Value(1.4), Value(1.0), ({ const Value t56110[] = {listed({Value(236.0), Value(220.0), Value(216.0)})}; call(f3_28136, undefined, t56110, uint32_t(1)); }), Value(false)}; invoke(t56108, NM(204), SITE(35194), t56109, uint32_t(6)); }); });
(void)({ const Value t56111 = P14_28130; ({ const Value t56112[] = {add(add(x_28141, Value((b_28138 * 0.36))), Value(1.6)), Value((y_28142 + 0.8)), Value(1.4), Value(1.0), ({ const Value t56113[] = {listed({Value(206.0), Value(216.0), Value(230.0)})}; call(f3_28136, undefined, t56113, uint32_t(1)); }), Value(false)}; invoke(t56111, NM(204), SITE(35195), t56112, uint32_t(6)); }); });
}
}
(void)({ const Value t56114[] = {K_28129, P14_28130, add(x_28141, Value((b_28138 / 2.0))), Value(b_28138), Value(5.6), Value(2.1), tile_28140, made(SHAPE(518), {(less(f3332(5.0, s2_28133), Value(0.6), 0) ? TX(145) : TX(140)), Value(0.8), Value(0.5)})}; call(G.roof2_2648, undefined, t56114, uint32_t(8)); });
Value cx_28143 = (less(f3332(3.0, s2_28133), Value(0.5), 0) ? add(a2_28131, Value(((num(w_28132) - b_28138) / 2.0))) : add(({ Value t56115 = add(a2_28131, Value(b_28138)); add(t56115, Value(((num(w_28132) - b_28138) / 2.0))); }), Value(0.3)));
if (less(f3332(6.0, s2_28133), Value(0.6), 0)) {
{
(void)({ const Value t56116 = K_28129; ({ const Value t56117[] = {made(SHAPE(457), {(less(f3332(7.0, s2_28133), Value(0.5), 0) ? TX(2109) : TX(2110)), s2_28133, add(X_28134, cx_28143), Value((less(f3332(8.0, s2_28133), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(3.4), ({ Value t56118 = get(get(get(get(K_28129, NM(90), SITE(35196)), NM(62), SITE(35197)), NM(555), SITE(35198)), NM(229), SITE(35199)); element(t56118, double(i32((num(f3332(9.0, s2_28133)) * 14.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((G.FZ_2692 - 0.4)), Value(function(w3335, "", 1, {K_28129}, 2))}; invoke(t56116, NM(1442), SITE(35200), t56117, uint32_t(3)); }); });
(void)({ const Value t56119 = P14_28130; ({ const Value t56120[] = {listed({listed({listed({Value((num(cx_28143) - 1.7)), Value(0.0)}), listed({Value((num(cx_28143) - 1.7)), Value(2.3)}), listed({add(cx_28143, Value(1.9)), Value(2.5)})})}), ({ const Value t56121[] = {listed({Value(170.0), Value(174.0), Value(176.0)})}; call(f3_28136, undefined, t56121, uint32_t(1)); }), Value(1.6)}; invoke(t56119, NM(205), SITE(35201), t56120, uint32_t(3)); }); });
}
} else {
(void)({ const Value t56122[] = {K_28129, P14_28130, cx_28143, Value(4.6), TX(2111), ({ const Value t56123[] = {s2_28133, Value(6.0)}; call(G.mod2_2693, undefined, t56123, uint32_t(2)); })}; call(G.grow2_2680, undefined, t56122, uint32_t(6)); });
}
Value l_28144 = ({ const Value t56124[] = {listed({Value(188.0), Value(186.0), Value(178.0)})}; call(f3_28136, undefined, t56124, uint32_t(1)); });
(void)({ const Value t56125 = P14_28130; ({ const Value t56126[] = {Value((num(a2_28131) - 0.2)), Value(0.0), Value((num(w_28132) * 0.4)), Value(1.2), l_28144}; invoke(t56125, NM(204), SITE(35202), t56126, uint32_t(5)); }); });
(void)({ const Value t56127 = P14_28130; ({ const Value t56128[] = {listed({listed({listed({Value((num(a2_28131) - 0.2)), Value(0.4)}), listed({Value(({ double t56129 = (num(a2_28131) - 0.2); (t56129 + (num(w_28132) * 0.4)); })), Value(0.4)})}), listed({listed({Value((num(a2_28131) - 0.2)), Value(0.8)}), listed({Value(({ double t56130 = (num(a2_28131) - 0.2); (t56130 + (num(w_28132) * 0.4)); })), Value(0.8)})})}), ({ const Value t56131[] = {K_28129, Value(0.16)}; call(G.shade7_2647, undefined, t56131, uint32_t(2)); }), Value(0.6)}; invoke(t56127, NM(205), SITE(35203), t56128, uint32_t(3)); }); });
{ double e_28149 = 0.0;
for (; (e_28149 < 3.0); (e_28149 = (e_28149 + 1.0))) {
(void)({ const Value t56133 = P14_28130; ({ const Value t56134[] = {({ const Value t56135[] = {Value(({ double t56136 = (num(s2_28133) * 5.0); (t56136 + e_28149); })), ({ Value t56137 = add(a2_28131, Value(0.5)); add(t56137, Value((e_28149 * 1.3))); }), Value(1.5), Value(0.8), Value(0.6), Value(9.0), Value(0.3)}; call(G.blob2_1930, undefined, t56135, uint32_t(7)); }), ({ const Value t56138[] = {listed({Value(74.0), Value(108.0), Value(58.0)})}; call(f3_28136, undefined, t56138, uint32_t(1)); }), Value(false)}; invoke(t56133, NM(203), SITE(35204), t56134, uint32_t(3)); }); });
} }
return undefined;
}
Value w3331(const Call& c) { (void)c;  return Value(f3331(c[0], c[1], c[2], c[3], c[4], c[5])); }
// overCity 90366
Value f3382(Value K_28490, Value n3_28491, Value z_28492, Value i0_28493, Value N8_28494, Value x02_28495, Value dx_28496, Value SP_28497, Value Y_28498) { 
Value A3_28499 = ({ Value t56992 = get(K_28490, NM(344), SITE(35656)); element(t56992, get(K_28490, NM(345), SITE(35657))); }); Value B8_28500 = ({ Value t56993 = get(K_28490, NM(344), SITE(35658)); element(t56993, get(K_28490, NM(347), SITE(35659))); });
if (truthy(({ const Value t56996 = ({ const bool t56994 = equal(z_28492, Value(900.0)); !t56994 ? Value(t56994) : f3383(TX(2126), A3_28499, B8_28500); }); truthy(t56996) ? t56996 : ({ const bool t56995 = equal(z_28492, Value(1800.0)); !t56995 ? Value(t56995) : f3383(TX(2127), A3_28499, B8_28500); }); }))) {
for (Walk t56997(listed({Value((num(get(K_28490, NM(81), SITE(35660))) - 2000.0)), get(K_28490, NM(81), SITE(35661)), add(get(K_28490, NM(81), SITE(35662)), Value(2000.0))})); t56997.next();) { Value X_28503 = t56997.now();
{
Value q2_28504 = ({ const Value t56998 = get(K_28490, NM(90), SITE(35663)); ({ const Value t56999[] = {X_28503}; invoke(t56998, NM(64), SITE(35664), t56999, uint32_t(1)); }); });
if ((!equal(X_28503, get(K_28490, NM(81), SITE(35665))) && equal(q2_28504, ({ const Value t57000 = get(K_28490, NM(90), SITE(35666)); ({ const Value t57001[] = {get(K_28490, NM(81), SITE(35667))}; invoke(t57000, NM(64), SITE(35668), t57001, uint32_t(1)); }); })))) {
continue;
}
if (truthy(({ const Value t57002 = get(get(q2_28504, NM(65), SITE(35669)), NM(1602), SITE(35670)); !truthy(t57002) ? t57002 : Value(equal(z_28492, Value(900.0))); }))) {
(void)f3282(K_28490, (num(({ Value t57003 = get(q2_28504, NM(324), SITE(35671)); add(t57003, get(q2_28504, NM(82), SITE(35672))); })) / 2.0), 800.0);
}
if (truthy(({ const Value t57004 = get(get(q2_28504, NM(65), SITE(35673)), NM(1612), SITE(35674)); !truthy(t57004) ? t57004 : Value(equal(z_28492, Value(1800.0))); }))) {
(void)f3285(K_28490, (num(({ Value t57005 = get(q2_28504, NM(324), SITE(35675)); add(t57005, get(q2_28504, NM(82), SITE(35676))); })) / 2.0), 1700.0);
}
}
}
}
if (truthy(({ const bool t57007 = equal(z_28492, Value(1800.0)); !t57007 ? Value(t57007) : ({ const Value t57006 = f3383(TX(1638), A3_28499, B8_28500); truthy(t57006) ? t57006 : f3383(TX(2063), A3_28499, B8_28500); }); }))) {
(void)f3368(K_28490, ({ const Value t57008 = get(K_28490, NM(90), SITE(35677)); ({ const Value t57009[] = {get(K_28490, NM(81), SITE(35678)), Value(function(w3384, "", 1, {}, 2))}; invoke(t57008, NM(266), SITE(35679), t57009, uint32_t(2)); }); }));
}
if (truthy(({ const Value t57011 = ({ const Value t57010 = f3383(TX(1638), A3_28499, B8_28500); !truthy(t57010) ? t57010 : Value(less(z_28492, Value(900.0), 2)); }); !truthy(t57011) ? t57011 : Value(less(z_28492, Value(150.0), 3)); }))) {
(void)f3277(K_28490, z_28492, i0_28493, N8_28494, x02_28495, dx_28496, SP_28497, Y_28498, undefined);
}
if (truthy(({ const Value t57013 = ({ const Value t57012 = f3383(TX(2063), A3_28499, B8_28500); !truthy(t57012) ? t57012 : Value(less(z_28492, Value(900.0), 3)); }); !truthy(t57013) ? t57013 : Value(less(z_28492, Value(3600.0), 2)); }))) {
{
(void)f3277(K_28490, z_28492, i0_28493, N8_28494, x02_28495, dx_28496, SP_28497, Y_28498, TX(2063));
if (equal(z_28492, Value(900.0))) {
for (Walk t57014(listed({Value((num(get(K_28490, NM(81), SITE(35680))) - 1200.0)), get(K_28490, NM(81), SITE(35681)), add(get(K_28490, NM(81), SITE(35682)), Value(1200.0))})); t57014.next();) { Value X_28506 = t57014.now();
{
Value q2_28507 = ({ const Value t57015 = get(K_28490, NM(90), SITE(35683)); ({ const Value t57016[] = {X_28506}; invoke(t57015, NM(64), SITE(35684), t57016, uint32_t(1)); }); });
if ((!equal(X_28506, get(K_28490, NM(81), SITE(35685))) && equal(q2_28507, ({ const Value t57017 = get(K_28490, NM(90), SITE(35686)); ({ const Value t57018[] = {get(K_28490, NM(81), SITE(35687))}; invoke(t57017, NM(64), SITE(35688), t57018, uint32_t(1)); }); })))) {
continue;
}
if (truthy(get(get(q2_28507, NM(65), SITE(35689)), NM(1613), SITE(35690)))) {
(void)f3287(K_28490, ({ Value t57020 = get(q2_28507, NM(324), SITE(35691)); add(t57020, Value((({ Value t57019 = get(q2_28507, NM(82), SITE(35692)); (num(t57019) - num(get(q2_28507, NM(324), SITE(35693)))); }) * 0.46))); }), 880.0);
}
}
}
}
}
}
return undefined;
}
Value w3382(const Call& c) { (void)c;  return Value(f3382(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// gate2 90499
Value f3390(Value K_28546, Value P14_28547, double x_28548, double w_28549, Value o_28550) { Globals& G = *now_; if (missing(o_28550)) o_28550 = Value(object()); 
Value f3_28551 = ({ const Value t57125[] = {K_28546}; call(G.near6_1913, undefined, t57125, uint32_t(1)); }); Value red_28552 = get(o_28550, NM(1067), SITE(35745)); double h4_28553 = (w_28549 * 0.34); Value s2_28554 = ({ const Value t57126 = get(o_28550, NM(81), SITE(35746)); truthy(t57126) ? t57126 : Value(2.0); }); Value wood4_28555 = ({ const Value t57127[] = {(truthy(red_28552) ? G.VERM_2624 : element(G.WOOD2_2732, 1.0))}; call(f3_28551, undefined, t57127, uint32_t(1)); }); Value tile_28556 = ({ const Value t57128[] = {({ const Value t57131 = get(o_28550, NM(1614), SITE(35747)); truthy(t57131) ? t57131 : ({ Value t57130 = G.TILE5_2731; element(t57130, ({ const Value t57129[] = {s2_28554, Value(3.0)}; call(G.mod2_2693, undefined, t57129, uint32_t(2)); })); }); })}; call(f3_28551, undefined, t57128, uint32_t(1)); });
(void)({ const Value t57132 = P14_28547; ({ const Value t57133[] = {Value(((x_28548 - (w_28549 / 2.0)) - 0.8)), Value(0.0), Value((w_28549 + 1.6)), Value(0.4), ({ const Value t57134[] = {listed({Value(176.0), Value(172.0), Value(160.0)})}; call(f3_28551, undefined, t57134, uint32_t(1)); })}; invoke(t57132, NM(204), SITE(35748), t57133, uint32_t(5)); }); });
for (Walk t57135(listed({Value((-1.0)), Value(1.0)})); t57135.next();) { Value d_28558 = t57135.now();
{
(void)({ const Value t57136 = P14_28547; ({ const Value t57137[] = {Value(((x_28548 + ((num(d_28558) * w_28549) * 0.34)) - (w_28549 * 0.15))), Value(0.4), Value((w_28549 * 0.3)), Value(h4_28553), ({ const Value t57138[] = {listed({Value(132.0), Value(106.0), Value(82.0)})}; call(f3_28551, undefined, t57138, uint32_t(1)); })}; invoke(t57136, NM(204), SITE(35749), t57137, uint32_t(5)); }); });
if (less(get(P14_28547, NM(191), SITE(35750)), Value(4.0), 1)) {
{
(void)({ const Value t57139 = P14_28547; ({ const Value t57140[] = {listed({listed({Value(((x_28548 + ((num(d_28558) * w_28549) * 0.34)) - 0.9)), Value(0.6)}), listed({Value(((x_28548 + ((num(d_28558) * w_28549) * 0.34)) - 1.0)), Value((h4_28553 * 0.6))}), listed({Value(((x_28548 + ((num(d_28558) * w_28549) * 0.34)) - 0.3)), Value((h4_28553 * 0.86))}), listed({Value(((x_28548 + ((num(d_28558) * w_28549) * 0.34)) + 0.5)), Value((h4_28553 * 0.8))}), listed({Value(((x_28548 + ((num(d_28558) * w_28549) * 0.34)) + 1.0)), Value((h4_28553 * 0.5))}), listed({Value(((x_28548 + ((num(d_28558) * w_28549) * 0.34)) + 0.8)), Value(0.6)})}), ({ const Value t57141[] = {listed({Value(150.0), Value(62.0), Value(48.0)})}; call(f3_28551, undefined, t57141, uint32_t(1)); }), Value(false)}; invoke(t57139, NM(203), SITE(35751), t57140, uint32_t(3)); }); });
(void)({ const Value t57142 = P14_28547; ({ const Value t57143[] = {({ const Value t57144 = global(NM(126), SITE(35752)); ({ const Value t57145[] = {made(SHAPE(9), {Value(7.0)}), Value(function(w3391, "", 2, {Value(x_28548), d_28558, Value(w_28549), Value(h4_28553)}, 2))}; invoke(t57144, NM(127), SITE(35753), t57145, uint32_t(2)); }); }), wood4_28555, Value(1.0)}; invoke(t57142, NM(205), SITE(35754), t57143, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t57146 = P14_28547; ({ const Value t57147[] = {({ const Value t57148 = listed({Value((-0.5)), Value((-0.18)), Value(0.18), Value(0.5)}); ({ const Value t57149[] = {Value(function(w3392, "", 1, {Value(x_28548), Value(w_28549), Value(h4_28553)}, 2))}; invoke(t57148, NM(41), SITE(35755), t57149, uint32_t(1)); }); }), wood4_28555, Value(Jmax(1.6, (0.55 * num(get(P14_28547, NM(191), SITE(35756))))))}; invoke(t57146, NM(205), SITE(35757), t57147, uint32_t(3)); }); });
(void)({ const Value t57150 = P14_28547; ({ const Value t57151[] = {Value(((x_28548 - (w_28549 / 2.0)) - 0.3)), Value((h4_28553 * 0.92)), Value((w_28549 + 0.6)), Value(0.5), wood4_28555}; invoke(t57150, NM(204), SITE(35758), t57151, uint32_t(5)); }); });
(void)({ const Value t57152[] = {K_28546, P14_28547, Value(x_28548), Value((w_28549 * 0.98)), Value((h4_28553 + 0.4)), Value(0.6), red_28552}; call(G.brackets_2740, undefined, t57152, uint32_t(7)); });
(void)({ const Value t57153[] = {K_28546, P14_28547, Value(x_28548), Value(w_28549), Value((h4_28553 + 0.95)), Value((w_28549 * 0.1)), tile_28556, made(SHAPE(526), {TX(145), Value((w_28549 * 0.1)), Value((w_28549 * 0.02))})}; call(G.roof2_2648, undefined, t57153, uint32_t(8)); });
double y_28557 = ((h4_28553 + 0.95) + (w_28549 * 0.09));
(void)({ const Value t57154 = P14_28547; ({ const Value t57155[] = {Value((x_28548 - (w_28549 * 0.43))), Value(y_28557), Value((w_28549 * 0.86)), Value((w_28549 * 0.13)), ({ const Value t57156[] = {G.PLASTER3_2733}; call(f3_28551, undefined, t57156, uint32_t(1)); })}; invoke(t57154, NM(204), SITE(35759), t57155, uint32_t(5)); }); });
(void)({ const Value t57157 = P14_28547; ({ const Value t57158[] = {({ const Value t57159 = global(NM(126), SITE(35760)); ({ const Value t57160[] = {made(SHAPE(9), {Value(6.0)}), Value(function(w3393, "", 2, {Value(x_28548), Value(w_28549), Value(y_28557)}, 2))}; invoke(t57159, NM(127), SITE(35761), t57160, uint32_t(2)); }); }), wood4_28555, Value(Jmax(1.2, (0.34 * num(get(P14_28547, NM(191), SITE(35762))))))}; invoke(t57157, NM(205), SITE(35763), t57158, uint32_t(3)); }); });
(void)({ const Value t57161 = P14_28547; ({ const Value t57162[] = {Value((x_28548 - (w_28549 * 0.5))), Value((y_28557 - 0.1)), Value(w_28549), Value(0.3), wood4_28555, Value(false)}; invoke(t57161, NM(204), SITE(35764), t57162, uint32_t(6)); }); });
(void)({ const Value t57163 = P14_28547; ({ const Value t57164[] = {listed({listed({listed({Value((x_28548 - (w_28549 * 0.5))), Value((y_28557 + 0.9))}), listed({Value((x_28548 + (w_28549 * 0.5))), Value((y_28557 + 0.9))})})}), wood4_28555, Value(1.0)}; invoke(t57163, NM(205), SITE(35765), t57164, uint32_t(3)); }); });
if (truthy(get(o_28550, NM(18), SITE(35766)))) {
{
(void)({ const Value t57165 = P14_28547; ({ const Value t57166[] = {Value((x_28548 - 1.3)), Value((y_28557 + 0.4)), Value(2.6), Value(1.1), ({ const Value t57167[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_28551, undefined, t57167, uint32_t(1)); })}; invoke(t57165, NM(204), SITE(35767), t57166, uint32_t(5)); }); });
(void)({ const Value t57168 = P14_28547; ({ const Value t57169[] = {get(o_28550, NM(18), SITE(35768)), Value(x_28548), Value((y_28557 + 0.66)), Value((less(lengthOf(get(o_28550, NM(18), SITE(35769)), SITE(35770)), Value(3.0), 1) ? 0.54 : 0.7)), ({ const Value t57170 = K_28546; ({ const Value t57171[] = {({ const Value t57172 = get(K_28546, NM(190), SITE(35771)); ({ const Value t57173[] = {listed({Value(228.0), Value(188.0), Value(96.0)})}; invoke(t57172, NM(229), SITE(35772), t57173, uint32_t(1)); }); })}; invoke(t57170, NM(188), SITE(35773), t57171, uint32_t(1)); }); })}; invoke(t57168, NM(60), SITE(35774), t57169, uint32_t(5)); }); });
}
}
(void)({ const Value t57174[] = {K_28546, P14_28547, Value(x_28548), Value((w_28549 * 0.86)), Value(((y_28557 + (w_28549 * 0.13)) - 0.1)), Value(0.7), red_28552}; call(G.brackets_2740, undefined, t57174, uint32_t(7)); });
(void)({ const Value t57175[] = {K_28546, P14_28547, Value(x_28548), Value((w_28549 * 0.86)), Value(((y_28557 + (w_28549 * 0.13)) + 0.5)), Value((w_28549 * 0.26)), tile_28556, made(SHAPE(527), {Value((w_28549 * 0.13)), Value((w_28549 * 0.035))})}; call(G.roof2_2648, undefined, t57175, uint32_t(8)); });
if (truthy(get(o_28550, NM(1616), SITE(35775)))) {
(void)({ const Value t57176[] = {K_28546, P14_28547, Value(x_28548), Value((h4_28553 * 0.62)), Value((w_28549 * 0.29)), Value((w_28549 * 0.34)), get(o_28550, NM(1616), SITE(35776)), listed({Value(204.0), Value(44.0), Value(36.0)}), listed({Value(24.0), Value(18.0), Value(18.0)})}; call(G.chochin_2652, undefined, t57176, uint32_t(9)); });
}
return undefined;
}
// lanterngate 90960
Value f3423(Value K_28802, Value i_28803, Value T4_28804) { Globals& G = *now_; 
Value P14_28805 = ({ const Value t57960[] = {K_28802, T4_28804}; call(G.at6_2743, undefined, t57960, uint32_t(2)); }); Value s2_28806 = get(i_28803, NM(72), SITE(36083));
(void)f3390(K_28802, P14_28805, 0.0, 11.6, made(SHAPE(535), {Value(1.0), TX(2167), TX(2168), s2_28806}));
for (Walk t57961(listed({Value((-1.0)), Value(1.0)})); t57961.next();) { Value d_28808 = t57961.now();
{
(void)({ const Value t57962[] = {K_28802, P14_28805, Value((num(d_28808) * 9.0)), Value(2.4)}; call(G.lantern_2737, undefined, t57962, uint32_t(4)); });
}
}
Value t_28807 = ({ const Value t57963[] = {K_28802}; call(G.hourOf_2628, undefined, t57963, uint32_t(1)); });
if ((less(t_28807, Value(6.0), 1) && less(t_28807, Value(22.0), 0))) {
{
{ double e_28809 = 0.0;
for (; (e_28809 < 5.0); (e_28809 = (e_28809 + 1.0))) {
(void)({ const Value t57965[] = {K_28802, get(i_28803, NM(81), SITE(36084)), Value(({ double t57966 = (num(get(i_28803, NM(74), SITE(36085))) - 0.7); (t57966 - (0.2 * Jmod(e_28809, 3.0))); })), Value(({ double t57967 = (num(s2_28806) * 5.0); (t57967 + e_28809); })), Value(24.0), Value((0.7 + (0.1 * e_28809))), ((Jmod(e_28809, 3.0) == 0.0) ? made(SHAPE(534), {TX(2169)}) : Value(object()))}; call(G.goes_2747, undefined, t57965, uint32_t(7)); });
} }
(void)({ const Value t57968[] = {K_28802, add(get(i_28803, NM(81), SITE(36086)), Value(7.0)), Value((num(get(i_28803, NM(74), SITE(36087))) - 0.7)), Value(2.0), s2_28806, Value(5.0), made(SHAPE(92), {TX(607)})}; call(G.crowd_2745, undefined, t57968, uint32_t(7)); });
}
}
return undefined;
}
Value w3423(const Call& c) { (void)c;  return Value(f3423(c[0], c[1], c[2])); }
// function 94953
Value w3505(const Call& c) { (void)c; Value self = c.self;  Box* cur_29370 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* subs_29369 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* M6_29368 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value x_29459 = c[0]; Value y_29460 = c[1]; Value r_29461 = c[2]; Value s2_29462 = c[3]; Value t_29463 = c[4]; Value a2_29464 = c[5]; Value b_29465 = c[6]; Value q2_29466 = c[7]; 
double d_29467 = (num(b_29465) - num(a2_29464));
if (truthy(({ const Value t59660 = q2_29466; !truthy(t59660) ? t59660 : Value((d_29467 > 0.0)); }))) {
(void)(d_29467 = (d_29467 - (2.0 * M_PI)));
}
if ((!truthy(q2_29466) && (d_29467 < 0.0))) {
(void)(d_29467 = (d_29467 + (2.0 * M_PI)));
}
if ((std::fabs(d_29467) > (2.0 * M_PI))) {
(void)(d_29467 = (2.0 * M_PI));
}
double N8_29468 = Jmax(3.0, std::ceil((std::fabs(d_29467) / 0.5))); double ct_29469 = std::cos(num(t_29463)); double st4_29470 = std::sin(num(t_29463));
if (!truthy(cur_29370->v)) {
(void)({ const Value t59661 = subs_29369->v; ({ const Value t59662[] = {(cur_29370->v = Value(array()))}; invoke(t59661, NM(5), SITE(36958), t59662, uint32_t(1)); }); });
}
{ double i_29471 = 0.0;
for (; (i_29471 <= N8_29468); (i_29471 = (i_29471 + 1.0))) {
{
Value e_29472 = add(a2_29464, Value((({ double t59664 = d_29467; (t59664 * i_29471); }) / N8_29468))); double u_29473 = (num(r_29461) * std::cos(num(e_29472))); double v_29474 = (num(s2_29462) * std::sin(num(e_29472)));
(void)({ double t59665 = (num(add(x_29459, Value((u_29473 * ct_29469)))) - (v_29474 * st4_29470)); f3489(self, Value(t59665), add(add(y_29460, Value((u_29473 * st4_29470))), Value((v_29474 * ct_29469))), Value(1.0), cur_29370, subs_29369, M6_29368); });
}
} }
if ((less(r_29461, Value(0.0), 1) && (std::fabs(d_29467) > 6.2))) {
(void)({ const double t59666 = 1.0; set(cur_29370->v, NM(207), Value(t59666), SITE(36959)); t59666; });
}
return undefined;
}
// join2 95973
Value f3542(double k_29722, Value N8_29697, Box* i_29714, Value n3_29717, Value X_29698) { 
Value m3_29723 = (((k_29722 > 0.0) && (k_29722 < (num(N8_29697) - 1.0))) ? (equal(Value(k_29722), i_29714->v) ? f3541(k_29722, (k_29722 + 1.0), X_29698) : f3541((k_29722 - 1.0), k_29722, X_29698)) : null);
if ((!truthy(m3_29723) || (({ double t60027 = ({ Value t60025 = element(m3_29723, 0.0); (num(t60025) * num(element(n3_29717, 0.0))); }); (t60027 + ({ Value t60026 = element(m3_29723, 1.0); (num(t60026) * num(element(n3_29717, 1.0))); })); }) < 0.3))) {
return n3_29717;
}
Value x_29724 = ({ Value t60028 = element(n3_29717, 0.0); add(t60028, element(m3_29723, 0.0)); }); Value z_29725 = ({ Value t60029 = element(n3_29717, 1.0); add(t60029, element(m3_29723, 1.0)); }); double q3_29726 = (2.0 / ({ double t60030 = (num(x_29724) * num(x_29724)); (t60030 + (num(z_29725) * num(z_29725))); }));
return listed({Value((num(x_29724) * q3_29726)), Value((num(z_29725) * q3_29726))});
}
// function 98446
Value w3667(const Call& c) { (void)c;     Value a2_30473 = c[0]; Value q2_30474 = c[1]; 
return listed({Value(({ Value t61591 = element(a2_30473, 0.0); Jmin(num(t61591), num(element(q2_30474, 0.0))); })), Value(({ Value t61592 = element(a2_30473, 1.0); Jmin(num(t61592), num(element(q2_30474, 1.0))); })), Value(({ Value t61593 = element(a2_30473, 2.0); Jmax(num(t61593), num(element(q2_30474, 2.0))); })), Value(({ Value t61594 = element(a2_30473, 3.0); Jmax(num(t61594), num(element(q2_30474, 3.0))); }))});
}
// deep4 98459
double f3676(Value p_30492, Value q2_30493) { 
return ({ double t61635 = f3675(p_30492, q2_30493); (t61635 + ({ double t61633 = (-f3675(p_30492, q2_30493)); double t61634 = ({ Value t61630 = f3674(p_30492, (num(({ Value t61629 = element(get(q2_30493, NM(0), SITE(38515)), 1.0); add(t61629, element(get(q2_30493, NM(0), SITE(38516)), 3.0)); })) / 2.0), q2_30493); (num(t61630) - num(f3672(q2_30493))); }); Jmax(Jmax(t61633, t61634), ({ Value t61632 = f3674(q2_30493, (num(({ Value t61631 = element(get(p_30492, NM(0), SITE(38517)), 1.0); add(t61631, element(get(p_30492, NM(0), SITE(38518)), 3.0)); })) / 2.0), p_30492); (num(t61632) - num(f3672(p_30492))); })); })); });
}
// mean 101824
Value f3835(Value l_31523, Value p_31524, Value least_31525, Value D9_31480) { 
double a2_31526 = 0.0; double b_31527 = 0.0; double g_31528 = 0.0; double w_31529 = 0.0;
for (Walk t63299(l_31523); t63299.next();) { Value i_31530 = t63299.now();
{
double k_31531 = f3833(i_31530, p_31524, least_31525, D9_31480);
(void)(w_31529 = (w_31529 + k_31531));
(void)(a2_31526 = ({ double t63300 = a2_31526; (t63300 + (num(element(D9_31480, i_31530)) * k_31531)); }));
(void)(b_31527 = ({ double t63301 = b_31527; (t63301 + (num(element(D9_31480, add(i_31530, Value(1.0)))) * k_31531)); }));
(void)(g_31528 = ({ double t63302 = g_31528; (t63302 + (num(element(D9_31480, add(i_31530, Value(2.0)))) * k_31531)); }));
}
}
return (({ double t63306 = w_31529; (t63306 > (num(lengthOf(l_31523, SITE(39550))) * 0.4)); }) ? listed({Value(({ double t63303 = a2_31526; (t63303 / w_31529); })), Value(({ double t63304 = b_31527; (t63304 / w_31529); })), Value(({ double t63305 = g_31528; (t63305 / w_31529); }))}) : null);
}
// function 101837
Value w3839(const Call& c) { Globals& G = *now_; (void)c;   const Value l_31532 = c.fn->held_()[0]; const Value have2_31534 = c.fn->held_()[1]; const double r_31533 = num(c.fn->held_()[2]);  Value e_31538 = c[0]; 
Box* h4_31539 = box(Value(0.0));
return ({ const Value t63313[] = {({ const Value t63314 = l_31532; ({ const Value t63315[] = {Value(function(w3840, "", 2, {Value(reinterpret_cast<uint64_t>(h4_31539), 0), have2_31534, l_31532, e_31538}, 2))}; invoke(t63314, NM(41), SITE(39555), t63315, uint32_t(1)); }); }), Value(r_31533)}; call(G.blur2_3150, undefined, t63313, uint32_t(2)); });
}
// tone 101993
Value w3862(const Call& c) { (void)c;     Value q2_31696 = c[0]; 
return q2_31696;
}
// d 102450
double f3958(Value z_32177, Value skin2_32018, Value O2_31995, Value len_31791, Box* topH_31823, Value base9_31997, Value roof4_31998, Value E2_31780, Value bay4_31999) { 
const Value t64442 = listOf(f3924(z_32177, O2_31995, len_31791, topH_31823, base9_31997, roof4_31998, E2_31780, bay4_31999)); Value t_32178 = element(t64442, 0.0); Value b_32179 = element(t64442, 1.0);
return ({ double t64443 = (num(t_32178) - Jmin(3.2, ((num(t_32178) - num(b_32179)) * 0.25))); Jmin(t64443, num(get(skin2_32018, NM(38), SITE(40164)))); });
}
// function 102891
Value w4043(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_32612 = c.fn->held_()[0]; const Value P14_32621 = c.fn->held_()[1]; const Value v_32625 = c.fn->held_()[2]; const double w_32615 = num(c.fn->held_()[3]);   
if (!equal(get(q2_32612, NM(1713), SITE(40326)), Value(0.0))) {
(void)({ const Value t64801[] = {P14_32621, Value((num(element(v_32625, 1.0)) * 0.5)), add(element(v_32625, 0.0), Value(4.0)), Value(0.9)}; call(G.seat_3173, undefined, t64801, uint32_t(4)); });
}
(void)({ double t64814 = ({ Value t64807 = ({ const Value t64802[] = {P14_32621, q2_32612}; call(G.drv_3174, undefined, t64802, uint32_t(2)); }); (num(t64807) * num(({ const Value t64806 = ({ Value t64804; t64804 = ({ const Value t64805 = get(q2_32612, NM(515), SITE(40327)); if (t64805.none()) goto L64803; element(t64805, 0.0); }); L64803: t64804; }); !t64806.none() ? t64806 : Value((w_32615 * 0.42)); }))); }); f4025(P14_32621, Value(t64814), ({ const Value t64813 = ({ Value t64809; t64809 = ({ const Value t64810 = get(q2_32612, NM(515), SITE(40328)); if (t64810.none()) goto L64808; element(t64810, 1.0); }); L64808: t64809; }); !t64813.none() ? t64813 : ({ Value t64812 = element(v_32625, 0.0); add(t64812, Value((({ Value t64811 = element(v_32625, 2.0); (num(t64811) - num(element(v_32625, 0.0))); }) * 0.52))); }); }), Value(0.72), 0.45); });
return undefined;
}
// function 104989
Value w4066(const Call& c) { (void)c;     Value v_32704 = c[0]; 
return Value(((num(v_32704) * 0.22) + 6.0));
}
// lug 106333
Value f4080(Value P14_32799, double x_32800, double r_32801, double w_32802, Value small9_32803) { Globals& G = *now_; 
Value d_32804 = ({ const Value t65529[] = {Value((x_32800 - (w_32802 / 2.0))), Value(0.0), Value((x_32800 + (w_32802 / 2.0))), Value((2.0 * r_32801)), Value((w_32802 * 0.22))}; call(G.bx_3162, undefined, t65529, uint32_t(5)); });
(void)({ const Value t65530 = P14_32799; ({ const Value t65531[] = {d_32804, TX(2338)}; invoke(t65530, NM(169), SITE(40632), t65531, uint32_t(2)); }); });
double n3_32805 = (truthy(small9_32803) ? 9.0 : 11.0);
{ double i_32806 = 0.0;
for (; (i_32806 < n3_32805); (i_32806 = (i_32806 + 1.0))) {
{
Value y_32807 = ({ const Value t65533[] = {Value(4.0), Value(((2.0 * r_32801) - 8.0)), Value((i_32806 / (n3_32805 - 1.0)))}; call(G.I_3160, undefined, t65533, uint32_t(3)); }); double k_32808 = (std::cos((((num(y_32807) / r_32801) - 1.0) * 1.2)) * 8.0);
(void)({ const Value t65534 = P14_32799; ({ const Value t65535[] = {glue({TX(2295), Value(((x_32800 - (w_32802 / 2.0)) + 1.0)), TX(25), ({ const Value t65536[] = {Value((num(y_32807) - (k_32808 * 0.2)))}; call(G.N4_3159, undefined, t65536, uint32_t(1)); }), TX(2296), Value((x_32800 - 1.0)), TX(25), ({ const Value t65537[] = {add(y_32807, Value(k_32808))}; call(G.N4_3159, undefined, t65537, uint32_t(1)); })}), Value(3.6), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t65534, NM(1709), SITE(40633), t65535, uint32_t(4)); }); });
(void)({ const Value t65538 = P14_32799; ({ const Value t65539[] = {glue({TX(2295), Value(((x_32800 + (w_32802 / 2.0)) - 1.0)), TX(25), ({ const Value t65540[] = {Value(((num(y_32807) - (k_32808 * 0.2)) + 3.0))}; call(G.N4_3159, undefined, t65540, uint32_t(1)); }), TX(2296), Value((x_32800 + 1.0)), TX(25), ({ const Value t65541[] = {add(add(y_32807, Value(k_32808)), Value(3.0))}; call(G.N4_3159, undefined, t65541, uint32_t(1)); })}), Value(3.6), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t65538, NM(1709), SITE(40634), t65539, uint32_t(4)); }); });
}
} }
(void)({ const Value t65542 = P14_32799; ({ const Value t65543[] = {d_32804, Value(0.0), Value((2.0 * r_32801)), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.4), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1408), Value(0.1)})})}; invoke(t65542, NM(1710), SITE(40635), t65543, uint32_t(4)); }); });
return undefined;
}
// function 120694
Value w4113(const Call& c) { Globals& G = *now_; (void)c;   const Value w_32939 = c.fn->held_()[0];  Value d_32950 = c[0]; 
return listed({add(get(d_32950, NM(81), SITE(40831)), Value(40.0)), Value((num(get(d_32950, NM(82), SITE(40832))) - 40.0)), Value(3.2), get(({ const Value t65884[] = {w_32939, d_32950, Value((-1.0))}; call(G.linesOf_2972, undefined, t65884, uint32_t(3)); }), NM(1574), SITE(40833))});
}
// plane 127251
Value f4169(Value p_33316, Value s2_33317) { Globals& G = *now_; if (missing(s2_33317)) s2_33317 = Value(object()); 
(void)({ const Value t66643 = p_33316; ({ const Value t66644[] = {Value((-3.0)), Value(4.2), Value(0.5)}; invoke(t66643, NM(281), SITE(41243), t66644, uint32_t(3)); }); });
(void)({ const Value t66645 = p_33316; ({ const Value t66646[] = {listed({listed({Value((-1.0)), Value(1.42)}), listed({Value((-2.35)), Value(1.5)}), listed({Value((-5.0)), Value(1.38)}), listed({Value((-8.4)), Value(1.05)}), listed({Value((-8.4)), Value(0.75)}), listed({Value((-5.0)), Value(0.32)}), listed({Value((-2.5)), Value(0.06)}), listed({Value((-1.0)), Value(0.04)})}), ({ const Value t66647 = p_33316; ({ const Value t66648[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.5), listed({Value(0.0), TX(2429)}), listed({Value(0.42), TX(2491)}), listed({Value(0.5), G.NAVY_3785}), listed({Value(1.0), TX(2492)})}; invoke(t66647, NM(192), SITE(41244), t66648, uint32_t(8)); }); })}; invoke(t66645, NM(571), SITE(41245), t66646, uint32_t(2)); }); });
(void)({ const Value t66649 = p_33316; ({ const Value t66650[] = {listed({listed({Value((-7.6)), Value(1.1)}), listed({Value((-8.5)), Value(2.2)}), listed({Value((-8.9)), Value(2.2)}), listed({Value((-8.9)), Value(1.0)})}), G.NAVY_3785}; invoke(t66649, NM(571), SITE(41246), t66650, uint32_t(2)); }); });
(void)({ const Value t66651 = p_33316; ({ const Value t66652[] = {TX(2493), TX(2494), G.INK6_3779, Value(0.03)}; invoke(t66651, NM(755), SITE(41247), t66652, uint32_t(4)); }); });
(void)({ const Value t66653 = p_33316; ({ const Value t66654[] = {listed({listed({Value((-2.75)), Value(1.47)}), listed({Value((-2.95)), Value(2.06)})}), TX(2495), Value(0.04)}; invoke(t66653, NM(156), SITE(41248), t66654, uint32_t(3)); }); });
(void)({ const Value t66655 = p_33316; ({ const Value t66656[] = {listed({listed({Value((-3.45)), Value(2.05)}), listed({Value((-3.55)), Value(1.45)})}), TX(2495), Value(0.04)}; invoke(t66655, NM(156), SITE(41249), t66656, uint32_t(3)); }); });
if (truthy(get(s2_33317, NM(425), SITE(41250)))) {
(void)({ const Value t66657 = p_33316; ({ const Value t66658[] = {TX(2496), TX(2497), G.INK6_3779, Value(0.02)}; invoke(t66657, NM(755), SITE(41251), t66658, uint32_t(4)); }); });
}
if (!truthy(get(s2_33317, NM(240), SITE(41252)))) {
{
(void)({ const Value t66659 = p_33316; ({ const Value t66660[] = {Value((-1.08)), Value(0.04), Value(0.98), Value(1.42), ({ const Value t66661 = p_33316; ({ const Value t66662[] = {Value(0.0), Value(0.04), Value(0.0), Value(1.46), listed({Value(0.0), TX(2498)}), listed({Value(0.5), TX(2499)}), listed({Value(1.0), TX(2500)})}; invoke(t66661, NM(192), SITE(41253), t66662, uint32_t(7)); }); }), G.INK6_3779, Value(0.16)}; invoke(t66659, NM(97), SITE(41254), t66660, uint32_t(7)); }); });
(void)({ const Value t66663 = p_33316; ({ const Value t66664[] = {Value((-0.2)), Value(0.16), Value(0.12), Value(1.18), TX(197), G.INK6_3779, Value(0.05)}; invoke(t66663, NM(97), SITE(41255), t66664, uint32_t(7)); }); });
(void)({ const Value t66665 = p_33316; ({ const Value t66666[] = {Value((-1.1)), Value(0.1), Value(0.05), Value(1.3), TX(2406), Value(0.0)}; invoke(t66665, NM(97), SITE(41256), t66666, uint32_t(6)); }); });
{ double n3_33318 = 0.0;
for (; (n3_33318 < 5.0); (n3_33318 = (n3_33318 + 1.0))) {
(void)({ const Value t66668 = p_33316; ({ const Value t66669[] = {listed({listed({Value((-0.98)), Value((0.3 + (n3_33318 * 0.24)))}), listed({Value((-0.3)), Value((0.3 + (n3_33318 * 0.24)))})}), TX(2501), Value(0.008)}; invoke(t66668, NM(156), SITE(41257), t66669, uint32_t(3)); }); });
} }
(void)({ const Value t66670 = p_33316; ({ const Value t66671[] = {Value((-0.05)), Value(0.75), Value(0.16), Value(0.13), TX(2426)}; invoke(t66670, NM(586), SITE(41258), t66671, uint32_t(5)); }); });
for (Walk t66672(listed({listed({Value(1.0), Value(0.95), Value((-0.75))}), listed({Value(1.0), Value(0.75), Value((-0.35))}), listed({Value((-1.0)), Value(0.5), Value((-0.55))})})); t66672.next();) { const Value t66673 = listOf(t66672.now()); Value a2_33319 = element(t66673, 0.0); Value b_33320 = element(t66673, 1.0); Value c2_33321 = element(t66673, 2.0);
(void)({ const Value t66674 = p_33316; ({ const Value t66675[] = {glue({TX(2502), Value((0.75 + ((num(a2_33319) * num(b_33320)) * 0.5))), TX(183), Value((num(c2_33321) * 0.3)), TX(183), Value((0.75 + ((num(a2_33319) * num(b_33320)) * 0.62))), TX(1501), c2_33321, TX(183), Value((0.75 + ((num(a2_33319) * num(b_33320)) * 0.7))), TX(183), Value((num(c2_33321) - 0.08)), TX(183), Value((0.75 + ((num(a2_33319) * num(b_33320)) * 0.62))), TX(1501), Value((num(c2_33321) * 0.4)), TX(183), Value((0.75 + ((num(a2_33319) * num(b_33320)) * 0.45))), TX(2503)}), TX(2406), G.INK6_3779, Value(0.008)}; invoke(t66674, NM(755), SITE(41259), t66675, uint32_t(4)); }); });
}
}
} else {
{
(void)({ const Value t66676 = p_33316; ({ const Value t66677[] = {listed({listed({Value((-1.0)), Value(0.1)}), listed({Value((-0.94)), Value(0.16)}), listed({Value((-0.94)), Value(1.32)}), listed({Value((-1.0)), Value(1.4)})}), TX(2443)}; invoke(t66676, NM(571), SITE(41260), t66677, uint32_t(2)); }); });
for (Walk t66678(listed({listed({Value(0.4), TX(2446)}), listed({Value(0.75), TX(2504)}), listed({Value(1.05), TX(2505)}), listed({Value(0.95), TX(2480)})})); t66678.next();) { const Value t66679 = listOf(t66678.now()); Value y_33322 = element(t66679, 0.0); Value c2_33323 = element(t66679, 1.0);
(void)({ const Value t66680 = p_33316; ({ const Value t66681[] = {glue({TX(2506), y_33322, TX(2507)}), Value(0.0), c2_33323, Value(0.022)}; invoke(t66680, NM(755), SITE(41261), t66681, uint32_t(4)); }); });
}
}
}
(void)({ const Value t66682 = p_33316; ({ const Value t66683[] = {listed({listed({Value((-1.75)), Value(0.5)}), listed({Value((-4.1)), Value(0.46)}), listed({Value((-4.5)), Value(0.06)}), listed({Value((-1.9)), Value(0.02)})}), TX(2499)}; invoke(t66682, NM(571), SITE(41262), t66683, uint32_t(2)); }); });
(void)({ const Value t66684 = p_33316; ({ const Value t66685[] = {listed({listed({Value((-1.75)), Value(0.5)}), listed({Value((-1.9)), Value(0.02)}), listed({Value((-2.05)), Value(0.02)}), listed({Value((-1.95)), Value(0.49)})}), TX(2498)}; invoke(t66684, NM(571), SITE(41263), t66685, uint32_t(2)); }); });
(void)({ const Value t66686 = p_33316; ({ const Value t66687[] = {Value((-5.3)), Value(0.86), Value(0.3), TX(2508), Value(0.0)}; invoke(t66686, NM(80), SITE(41264), t66687, uint32_t(5)); }); });
(void)({ const Value t66688 = p_33316; ({ const Value t66689[] = {TX(2509), Value((-5.3)), Value(0.72), Value(0.42), TX(2510)}; invoke(t66688, NM(93), SITE(41265), t66689, uint32_t(5)); }); });
(void)({ const Value t66690 = p_33316; ({ const Value t66691[] = {TX(2511), Value((-3.2)), Value(1.24), Value(0.12), TX(2508)}; invoke(t66690, NM(93), SITE(41266), t66691, uint32_t(5)); }); });
return undefined;
}
Value w4169(const Call& c) { (void)c;  return Value(f4169(c[0], c[1])); }
// fun 131588
bool f4204(Value c2_33631) { Globals& G = *now_; 
return ({ Value t67360 = ({ const Value t67359[] = {c2_33631}; call(G.headOf_3929, undefined, t67359, uint32_t(1)); }); equal(t67360, G.FUN_3927); });
}
Value w4204(const Call& c) { (void)c;  return Value(f4204(c[0])); }
// studio 131714
Value f4216(Value x_33651, Value i_33652, double X_33653, double Y_33654, double k_33655, Value w_33656, double d_33657, Value opt_33658, Value floor9_33659) { Globals& G = *now_; 
Value a2_33660 = element(G.ART_1119, i_33652); double m3_33661 = (X_33653 + ((num(({ Value t67376 = get(a2_33660, NM(507), SITE(41645)); add(t67376, get(a2_33660, NM(509), SITE(41646))); })) / 2.0) * k_33655)); double L2_33662 = (num(lengthOf(a2_33660, SITE(41647))) * k_33655); double H5_33663 = (num(get(a2_33660, NM(338), SITE(41648))) * k_33655);
(void)({ const Value t67377 = x_33651; invoke(t67377, NM(54), SITE(41649), nullptr, uint32_t(0)); });
(void)({ const Value t67378 = x_33651; invoke(t67378, NM(132), SITE(41650), nullptr, uint32_t(0)); });
(void)({ const Value t67379 = x_33651; ({ const Value t67380[] = {Value(0.0), Value(0.0), w_33656, Value((Y_33654 - 5.0))}; invoke(t67379, NM(227), SITE(41651), t67380, uint32_t(4)); }); });
(void)({ const Value t67381 = x_33651; invoke(t67381, NM(254), SITE(41652), nullptr, uint32_t(0)); });
(void)f4217(m3_33661, (Y_33654 - (H5_33663 * 0.62)), (L2_33662 * 0.74), (H5_33663 * 1.25), listed({listed({Value(0.0), TX(2535)}), listed({Value(0.45), TX(2536)}), listed({Value(1.0), TX(2537)})}), x_33651);
(void)({ const Value t67382 = x_33651; invoke(t67382, NM(61), SITE(41653), nullptr, uint32_t(0)); });
(void)({ const Value t67383 = x_33651; invoke(t67383, NM(54), SITE(41654), nullptr, uint32_t(0)); });
(void)({ const Value t67384 = x_33651; invoke(t67384, NM(132), SITE(41655), nullptr, uint32_t(0)); });
(void)({ const Value t67385 = x_33651; ({ const Value t67386[] = {Value(0.0), Value((Y_33654 - 5.0)), w_33656, add(floor9_33659, Value(5.0))}; invoke(t67385, NM(227), SITE(41656), t67386, uint32_t(4)); }); });
(void)({ const Value t67387 = x_33651; invoke(t67387, NM(254), SITE(41657), nullptr, uint32_t(0)); });
(void)({ double t67388 = (num(floor9_33659) * 1.05); f4217(m3_33661, (Y_33654 - 5.0), (L2_33662 * 0.72), t67388, listed({listed({Value(0.0), TX(2538)}), listed({Value(0.5), TX(2539)}), listed({Value(1.0), TX(2537)})}), x_33651); });
(void)({ const Value t67389 = x_33651; invoke(t67389, NM(61), SITE(41658), nullptr, uint32_t(0)); });
Value c2_33665 = ({ const Value t67390 = global(NM(30), SITE(41659)); ({ const Value t67391[] = {TX(303)}; invoke(t67390, NM(591), SITE(41660), t67391, uint32_t(1)); }); });
(void)({ const double t67392 = Jround((num(w_33656) * d_33657)); set(c2_33665, NM(51), Value(t67392), SITE(41661)); t67392; });
(void)({ const double t67393 = Jround((num(floor9_33659) * d_33657)); set(c2_33665, NM(338), Value(t67393), SITE(41662)); t67393; });
Value r_33666 = ({ const Value t67394 = c2_33665; ({ const Value t67395[] = {TX(304)}; invoke(t67394, NM(592), SITE(41663), t67395, uint32_t(1)); }); });
(void)({ const Value t67396 = r_33666; ({ const Value t67397[] = {Value(d_33657), Value(d_33657)}; invoke(t67396, NM(128), SITE(41664), t67397, uint32_t(2)); }); });
(void)({ const Value t67398 = r_33666; invoke(t67398, NM(54), SITE(41665), nullptr, uint32_t(0)); });
(void)({ const Value t67399 = r_33666; ({ const Value t67400[] = {Value(1.0), Value((-1.0))}; invoke(t67399, NM(128), SITE(41666), t67400, uint32_t(2)); }); });
(void)f1558(r_33666, i_33652, Value(X_33653), Value(0.0), Value(k_33655), opt_33658);
(void)({ const Value t67401 = r_33666; invoke(t67401, NM(61), SITE(41667), nullptr, uint32_t(0)); });
(void)({ const Value t67402 = TX(1723); set(r_33666, NM(273), t67402, SITE(41668)); t67402; });
Value g_33667 = ({ const Value t67403 = r_33666; ({ const Value t67404[] = {Value(0.0), Value(0.0), Value(0.0), floor9_33659}; invoke(t67403, NM(225), SITE(41669), t67404, uint32_t(4)); }); });
(void)({ const Value t67405 = g_33667; ({ const Value t67406[] = {Value(0.0), TX(2540)}; invoke(t67405, NM(226), SITE(41670), t67406, uint32_t(2)); }); });
(void)({ const Value t67407 = g_33667; ({ const Value t67408[] = {Value(0.45), TX(2541)}; invoke(t67407, NM(226), SITE(41671), t67408, uint32_t(2)); }); });
(void)({ const Value t67409 = g_33667; ({ const Value t67410[] = {Value(0.85), TX(1427)}; invoke(t67409, NM(226), SITE(41672), t67410, uint32_t(2)); }); });
(void)({ const Value t67411 = g_33667; set(r_33666, NM(49), t67411, SITE(41673)); t67411; });
(void)({ const Value t67412 = r_33666; ({ const Value t67413[] = {Value(0.0), Value(0.0), w_33656, floor9_33659}; invoke(t67412, NM(235), SITE(41674), t67413, uint32_t(4)); }); });
(void)({ const Value t67414 = x_33651; ({ const Value t67415[] = {c2_33665, Value(0.0), Value(Y_33654), w_33656, floor9_33659}; invoke(t67414, NM(152), SITE(41675), t67415, uint32_t(5)); }); });
(void)f4217(m3_33661, (Y_33654 + 0.5), (L2_33662 * 0.52), Jmax(3.0, (k_33655 * 0.1)), listed({listed({Value(0.0), TX(2542)}), listed({Value(0.75), TX(1480)}), listed({Value(1.0), TX(1427)})}), x_33651);
for (Walk t67416(get(a2_33660, NM(552), SITE(41676))); t67416.next();) { Value q2_33676 = t67416.now();
(void)({ double t67417 = (X_33653 + (num(get(q2_33676, NM(0), SITE(41677))) * k_33655)); double t67418 = ((num(get(q2_33676, NM(97), SITE(41678))) * k_33655) * 0.7); f4217(t67417, (Y_33654 + 0.5), t67418, 2.6, listed({listed({Value(0.0), TX(2543)}), listed({Value(1.0), TX(1427)})}), x_33651); });
}
return undefined;
}
// calm 132129
Value f4223(Value g_33697, double hold4_33698) { if (missing(hold4_33698)) hold4_33698 = 12.0; 
Value n3_33699 = lengthOf(g_33697, SITE(41740));
if (less(n3_33699, Value(8.0), 0)) {
return g_33697;
}

Value x_33701 = ({ const Value t67491 = global(NM(397), SITE(41741)); ({ const Value t67492[] = {g_33697}; invoke(t67491, NM(127), SITE(41742), t67492, uint32_t(1)); }); }); Value r_33702 = ({ const Value t67493 = f4224(x_33701, n3_33699, hold4_33698); ({ const Value t67494[] = {Value(function(w4225, "", 2, {g_33697}, 2))}; invoke(t67493, NM(41), SITE(41743), t67494, uint32_t(1)); }); }); Value p_33703 = ({ const Value t67495 = global(NM(397), SITE(41744)); ({ const Value t67496[] = {r_33702}; invoke(t67495, NM(127), SITE(41745), t67496, uint32_t(1)); }); });
Value rr2_33704 = ({ const Value t67497 = r_33702; ({ const Value t67498[] = {Value(function(w4226, "", 2, {}, 2)), Value(0.0)}; invoke(t67497, NM(473), SITE(41746), t67498, uint32_t(2)); }); });
{ double k_33715 = 0.0;
for (; ((k_33715 < 120.0) && less(rr2_33704, Value(1e-10), 1)); (k_33715 = (k_33715 + 1.0))) {
{
Value q2_33716 = f4224(p_33703, n3_33699, hold4_33698); double al_33717 = ({ Value t67502 = rr2_33704; (num(t67502) / num(({ const Value t67500 = p_33703; ({ const Value t67501[] = {Value(function(w4227, "", 3, {q2_33716}, 2)), Value(0.0)}; invoke(t67500, NM(473), SITE(41747), t67501, uint32_t(2)); }); }))); });
double s2_33718 = 0.0;
{ double i_33722 = 0.0;
for (; less(Value(i_33722), n3_33699, 0); (i_33722 = (i_33722 + 1.0))) {
{
(void)({ const Value t67504 = x_33701; const Value t67505 = Value(i_33722); const Value t67506 = element(t67504, t67505); const Value t67507 = add(t67506, Value((al_33717 * num(element(p_33703, i_33722))))); put(t67504, t67505, t67507); t67507; });
(void)({ const Value t67508 = r_33702; const Value t67509 = Value(i_33722); const Value t67510 = element(t67508, t67509); const double t67511 = (num(t67510) - (al_33717 * num(element(q2_33716, i_33722)))); put(t67508, t67509, Value(t67511)); t67511; });
(void)(s2_33718 = ({ double t67513 = s2_33718; (t67513 + ({ Value t67512 = element(r_33702, i_33722); (num(t67512) * num(element(r_33702, i_33722))); })); }));
}
} }
{ double i_33723 = 0.0;
for (; less(Value(i_33723), n3_33699, 0); (i_33723 = (i_33723 + 1.0))) {
(void)({ double t67519 = i_33723; ({ const Value t67518 = ({ Value t67517 = element(r_33702, i_33723); add(t67517, Value(({ double t67516 = ({ double t67515 = s2_33718; (t67515 / num(rr2_33704)); }); (t67516 * num(element(p_33703, i_33723))); }))); }); put(p_33703, Value(t67519), t67518); t67518; }); });
} }
(void)(rr2_33704 = Value(s2_33718));
}
} }
Value out7_33705 = Value(array());
{ double i_33724 = 0.0;
for (; less(Value(i_33724), n3_33699, 0); (i_33724 = (i_33724 + 1.0))) {
{
double v_33725 = (({ Value t67522 = element(g_33697, ({ double t67521 = (num(n3_33699) - 1.0); Jmin(t67521, (i_33724 + 1.0)); })); (num(t67522) - num(element(g_33697, Jmax(0.0, (i_33724 - 1.0))))); }) * 5.0); double w_33726 = Jmax(0.0, Jmin(1.0, ((v_33725 - 2.0) / 6.0)));
(void)({ const Value t67523 = out7_33705; ({ const Value t67524[] = {Value(({ Value t67528 = ({ const Value t67525 = element(out7_33705, (i_33724 - 1.0)); !t67525.none() ? t67525 : Value((-1000000000.0)); }); Jmax(num(t67528), num(({ Value t67527 = element(g_33697, i_33724); add(t67527, Value((({ Value t67526 = element(x_33701, i_33724); (num(t67526) - num(element(g_33697, i_33724))); }) * w_33726))); }))); }))}; invoke(t67523, NM(5), SITE(41748), t67524, uint32_t(1)); }); });
}
} }
return out7_33705;
}
// function 139776
Value w4284(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_34046 = c.fn->held_()[0]; const Value s2_34045 = c.fn->held_()[1];  Value k2_34053 = c[0]; 
return ({ const bool t68105 = ({ Value t68104 = get(element(G.KITS_161, k2_34053), NM(31), SITE(42315)); equal(t68104, get(c2_34046, NM(78), SITE(42316))); }); !t68105 ? Value(t68105) : element(f4311(s2_34045), k2_34053); });
}
// function 139405
Value w4327(const Call& c) { (void)c;   Box* bodily_33937 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* FAULTS2_33879 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value x_34161 = c[0]; 
return Value(!f4325(x_34161, FAULTS2_33879));
}
// function 139617
Value w4352(const Call& c) { (void)c;   const Value e_34235 = c.fn->held_()[0];  Value x_34238 = c[0]; 
return Value(!equal(x_34238, e_34235));
}
// function 140411
Value w4433(const Call& c) { (void)c;   const Value trip3_34464 = c.fn->held_()[0];  Value x_34495 = c[0]; 
return Value(({ Value t69536 = get(x_34495, NM(1), SITE(43595)); equal(t69536, Value(num(get(trip3_34464, NM(1804), SITE(43596))))); }));
}
// function 140766
Value w4471(const Call& c) { (void)c;   const Value what_34630 = c.fn->held_()[0];  Value x_34640 = c[0]; 
return Value(equal(get(x_34640, NM(154), SITE(43935)), what_34630));
}
// p 141905
Value f4519(Value s2_34778) { 
return ({ const Value t70477 = ({ Value t70475; t70475 = ({ const Value t70476 = get(s2_34778, NM(1839), SITE(44498)); if (t70476.none()) goto L70474; get(t70476, NM(1990), SITE(44499)); }); L70474: t70475; }); truthy(t70477) ? t70477 : Value(0.0); });
}
// function 142580
Value w4590(const Call& c) { (void)c;   const Value can5_35020 = c.fn->held_()[0];  Value r_35024 = c[0]; 
return Value(!equal(r_35024, element(can5_35020, 0.0)));
}
// function 143519
Value w4643(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_35211 = c.fn->held_()[0];  Value p2_35257 = c[0]; 
(void)({ const Value t72169[] = {p2_35257, listed({listed({TX(3536), Value(0.295), Value(0.052), TX(3537)}), listed({TX(3538), Value(0.242), Value(0.052), TX(3537)}), listed({Value(toStr(({ const Value t72170 = get(s2_35211, NM(1915), SITE(46063)); !t72170.none() ? t72170 : Value(3.0); }))), Value(0.045), Value(0.17), TX(3397)})}), made(SHAPE(752), {Value(0.62), Value(0.36), TX(3539), TX(3540)})}; call(G.plate4_3759, undefined, t72169, uint32_t(3)); });
(void)({ const Value t72171 = p2_35257; ({ const Value t72172[] = {listed({listed({Value(0.24), Value(0.025)}), listed({Value(0.38), Value(0.025)}), listed({Value(0.38), Value(0.2)}), listed({Value(0.24), Value(0.2)})}), Value(0.0), TX(3541)}; invoke(t72171, NM(571), SITE(46064), t72172, uint32_t(3)); }); });
return undefined;
}
// function 143538
Value w4648(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_35211 = c.fn->held_()[0];  Value p2_35268 = c[0]; 
return ({ const Value t72193[] = {p2_35268, ({ const Value t72194 = get(s2_35211, NM(204), SITE(46077)); truthy(t72194) ? t72194 : TX(3548); })}; call(G.box8_3760, undefined, t72193, uint32_t(2)); });
}
// function 143541
Value w4651(const Call& c) { Globals& G = *now_; (void)c;     Value p2_35271 = c[0]; 
return ({ const Value t72198 = p2_35271; ({ const Value t72199[] = {Value(0.26), Value(0.06), G.jacket_3758, Value(0.0), Value(0.88)}; invoke(t72198, NM(404), SITE(46079), t72199, uint32_t(5)); }); });
}
// function 144103
Value w4697(const Call& c) { (void)c;   const Value V3_35412 = c.fn->held_()[0]; const Value k_35416 = c.fn->held_()[1];  Value p2_35424 = c[0]; 
double D9_35425 = (({ Value t72529 = get(V3_35412, NM(155), SITE(46310)); (num(t72529) - num(get(V3_35412, NM(33), SITE(46311)))); }) / num(k_35416));
(void)({ const Value t72530 = p2_35424; ({ const Value t72531[] = {Value((-0.11)), Value((-D9_35425)), Value(0.22), Value(D9_35425), ({ const Value t72532 = p2_35424; ({ const Value t72533[] = {Value((-0.11)), Value(0.0), Value(0.11), Value(0.0), listed({Value(0.0), TX(2400)}), listed({Value(0.4), TX(3606)}), listed({Value(1.0), TX(2400)})}; invoke(t72532, NM(192), SITE(46312), t72533, uint32_t(7)); }); })}; invoke(t72530, NM(97), SITE(46313), t72531, uint32_t(5)); }); });
(void)({ const Value t72534 = p2_35424; ({ const Value t72535[] = {Value((-0.34)), Value((-0.05)), Value(0.68), Value(0.05), TX(2407)}; invoke(t72534, NM(97), SITE(46314), t72535, uint32_t(5)); }); });
return undefined;
}
// f3 145735
double f4837(double a2_35947, Value u_35945, double W6_35910) { 
return (truthy(u_35945) ? (W6_35910 - a2_35947) : a2_35947);
}
// function 145831
Value w4852(const Call& c) { (void)c;   const Value dim6_35898 = c.fn->held_()[0];  Value p3_35983 = c[0]; 
(void)({ const Value t73902 = p3_35983; ({ const Value t73903[] = {Value((-0.06)), Value(0.0), Value(0.12), Value(0.92), ({ const Value t73904[] = {TX(3851)}; call(dim6_35898, undefined, t73904, uint32_t(1)); }), Value(1.0), Value(0.03)}; invoke(t73902, NM(97), SITE(47052), t73903, uint32_t(7)); }); });
(void)({ const Value t73905 = p3_35983; ({ const Value t73906[] = {Value((-0.06)), Value(0.62), Value(0.12), Value(0.1), ({ const Value t73907[] = {TX(3852)}; call(dim6_35898, undefined, t73907, uint32_t(1)); })}; invoke(t73905, NM(97), SITE(47053), t73906, uint32_t(5)); }); });
return undefined;
}
// function 146626
Value w4912(const Call& c) { (void)c;     Value p3_36143 = c[0]; 
(void)({ const Value t74560 = p3_36143; ({ const Value t74561[] = {Value((-0.012)), Value(0.0), Value(0.024), Value(0.28), TX(3758), Value(1.0), Value(0.008)}; invoke(t74560, NM(97), SITE(47382), t74561, uint32_t(7)); }); });
(void)({ const Value t74562 = p3_36143; ({ const Value t74563[] = {Value((-0.06)), Value(0.26), Value(0.12), Value(0.045), TX(2396), Value(1.0), Value(0.008)}; invoke(t74562, NM(97), SITE(47383), t74563, uint32_t(7)); }); });
(void)({ const Value t74564 = p3_36143; ({ const Value t74565[] = {Value((-0.02)), Value(0.29), Value(0.04), Value(0.02), TX(3996), Value(0.0)}; invoke(t74564, NM(97), SITE(47384), t74565, uint32_t(6)); }); });
return undefined;
}
// function 147143
Value w4943(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_36228 = c.fn->held_()[0];  Value p2_36231 = c[0]; 
if (equal(n3_36228, Value(0.0))) {
{
(void)({ const Value t74798 = p2_36231; ({ const Value t74799[] = {({ const Value t74800 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t74801[] = {Value(function(w4944, "", 1, {}, 2))}; invoke(t74800, NM(41), SITE(47522), t74801, uint32_t(1)); }); }), TX(2431), G.INK14_4581, Value(0.003)}; invoke(t74798, NM(571), SITE(47523), t74799, uint32_t(4)); }); });
}
}
if (equal(n3_36228, Value(1.0))) {
{
(void)({ const Value t74802 = p2_36231; ({ const Value t74803[] = {Value(0.0), Value(0.0), Value(0.015), TX(2406), G.INK14_4581, Value(0.003)}; invoke(t74802, NM(80), SITE(47524), t74803, uint32_t(6)); }); });
(void)({ const Value t74804 = p2_36231; ({ const Value t74805[] = {({ const Value t74806 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t74807[] = {Value(function(w4945, "", 1, {}, 2))}; invoke(t74806, NM(41), SITE(47525), t74807, uint32_t(1)); }); }), TX(4063), Value(0.0)}; invoke(t74804, NM(571), SITE(47526), t74805, uint32_t(3)); }); });
}
}
if (equal(n3_36228, Value(2.0))) {
{
(void)({ const Value t74808 = p2_36231; ({ const Value t74809[] = {Value(0.0), Value(0.0), Value(0.015), TX(2430), G.INK14_4581, Value(0.003)}; invoke(t74808, NM(80), SITE(47527), t74809, uint32_t(6)); }); });
(void)({ const Value t74810 = p2_36231; ({ const Value t74811[] = {Value(0.0), Value(0.0), Value(function(w4946, "", 1, {}, 2)), Value(0.5)}; invoke(t74810, NM(404), SITE(47528), t74811, uint32_t(4)); }); });
}
}
if (equal(n3_36228, Value(3.0))) {
{
(void)({ const Value t74812 = p2_36231; ({ const Value t74813[] = {Value(0.0), Value(0.0), Value(0.009), TX(4064), G.INK14_4581, Value(0.003)}; invoke(t74812, NM(80), SITE(47529), t74813, uint32_t(6)); }); });
for (Walk t74814(listed({Value((-1.0)), Value(1.0)})); t74814.next();) { Value d_36235 = t74814.now();
(void)({ const Value t74815 = p2_36231; ({ const Value t74816[] = {Value((num(d_36235) * 0.017)), Value(0.004), Value(0.011), Value(0.007), TX(4065), G.INK14_4581, Value(0.003)}; invoke(t74815, NM(586), SITE(47530), t74816, uint32_t(7)); }); });
}
}
}
return undefined;
}
// at 147665
Value w4956(const Call& c) { Globals& G = *now_; (void)c;   const Value z_36281 = c.fn->held_()[0]; const Value r_36280 = c.fn->held_()[1]; const Value y_36282 = c.fn->held_()[2]; const Value X_36279 = c.fn->held_()[3];  Value t_36284 = c[0]; 
Value u_36285 = ({ const Value t74941[] = {t_36284, Value(2.8), Value(3.9)}; call(G.S19_4582, undefined, t74941, uint32_t(3)); }); Value M6_36286 = listed({({ const Value t74942 = z_36281; ({ const Value t74943[] = {t_36284}; invoke(t74942, NM(6), SITE(47584), t74943, uint32_t(1)); }); }), ({ const Value t74944 = r_36280; ({ const Value t74945[] = {t_36284}; invoke(t74944, NM(6), SITE(47585), t74945, uint32_t(1)); }); }), ({ const Value t74946 = y_36282; ({ const Value t74947[] = {t_36284}; invoke(t74946, NM(6), SITE(47586), t74947, uint32_t(1)); }); })});
if (truthy(({ const Value t74948[] = {t_36284, Value(2.7), Value(3.9)}; call(G.on6_4583, undefined, t74948, uint32_t(3)); }))) {
(void)({ Value t74951 = element(M6_36286, 1.0); Value t74952 = ({ const Value t74949[] = {add(X_36279, Value(0.5)), add(X_36279, Value(0.72)), u_36285}; call(G.mix25_4577, undefined, t74949, uint32_t(3)); }); Value t74953 = ({ const Value t74950[] = {Value(0.62), Value(0.9), u_36285}; call(G.mix25_4577, undefined, t74950, uint32_t(3)); }); f4710(t74951, t74952, t74953, made(SHAPE(768), {Value(1.0)})); });
}
if ((less(t_36284, Value(3.9), 1) && less(t_36284, Value(12.9), 0))) {
(void)({ Value t74954 = element(M6_36286, 1.0); Value t74955 = add(X_36279, Value(0.74)); f4710(t74954, t74955, Value(0.95), made(SHAPE(768), {Value(1.0)})); });
}
if (less(t_36284, Value(13.0), 1)) {
{
(void)({ const Value t74956 = TX(1092); set(element(M6_36286, 1.0), NM(84), t74956, SITE(47587)); t74956; });
(void)({ const double t74957 = 0.0; set(element(M6_36286, 1.0), NM(93), Value(t74957), SITE(47588)); t74957; });
(void)({ const Value t74958 = TX(969); set(element(M6_36286, 2.0), NM(84), t74958, SITE(47589)); t74958; });
}
}
return made(SHAPE(798), {Value(1.0), M6_36286, listed({Value(function(w4957, "", 1, {X_36279}, 2))}), listed({Value(function(w4959, "", 1, {t_36284, X_36279, u_36285}, 2))})});
}
// function 148068
Value w5071(const Call& c) { (void)c;   const Value X_36608 = c.fn->held_()[0]; const double dx_36616 = num(c.fn->held_()[1]); const Value t_36615 = c.fn->held_()[2]; const bool off3_36620 = truthy(c.fn->held_()[3]);  Value p_36623 = c[0]; 
return ({ const Value t75598 = p_36623; ({ const Value t75599[] = {add(X_36608, Value(dx_36616)), Value((-0.04)), Value(function(w5072, "", 1, {t_36615, Value(off3_36620)}, 2))}; invoke(t75598, NM(404), SITE(48019), t75599, uint32_t(3)); }); });
}
// at 148448
Value w5150(const Call& c) { Globals& G = *now_; (void)c;   const Value hx7_36916 = c.fn->held_()[0]; const bool marta_36923 = truthy(c.fn->held_()[1]); const Value mx_36919 = c.fn->held_()[2]; const Value hy2_36917 = c.fn->held_()[3]; const Value r_36918 = c.fn->held_()[4]; const double wait_36921 = num(c.fn->held_()[5]); const double from3_36924 = num(c.fn->held_()[6]); const bool one7_36922 = truthy(c.fn->held_()[7]); const Value c2_36911 = c.fn->held_()[8]; const Value pose3_36920 = c.fn->held_()[9]; const Value gun_36926 = c.fn->held_()[10]; const double CLICK_36927 = num(c.fn->held_()[11]); const Value up6_36915 = c.fn->held_()[12]; const Value n3_36913 = c.fn->held_()[13]; const Value G14_36912 = c.fn->held_()[14];  Value t_36930 = c[0]; 
bool off3_36931 = (less(t_36930, Value(0.95), 1) && less(t_36930, Value(2.98), 0)); Value a2_36932 = ({ const Value t76172[] = {t_36930, Value(0.95), Value(1.25)}; call(G.S21_4640, undefined, t76172, uint32_t(3)); }); double roll4_36933 = Jmax(0.0, (num(t_36930) - 1.32)); Value ox_36934 = ({ Value t76175 = add(hx7_36916, Value((num(a2_36932) * 0.1))); add(t76175, Value((marta_36923 ? ({ double t76174 = (num(add(mx_36919, Value(0.62))) - num(hx7_36916)); (t76174 * num(({ const Value t76173[] = {t_36930, Value(1.35), Value(2.2)}; call(G.S21_4640, undefined, t76173, uint32_t(3)); }))); }) : (((1.55 * roll4_36933) * roll4_36933) / 1.1)))); }); Value fall2_36935 = ({ const Value t76176[] = {Value(((num(t_36930) - 1.02) / 0.28))}; call(G.clamp39_4637, undefined, t76176, uint32_t(1)); }); Value oy_36936 = ({ const Value t76177[] = {hy2_36917, r_36918, Value((num(fall2_36935) * num(fall2_36935)))}; call(G.mix27_4636, undefined, t76177, uint32_t(3)); }); Value u_36937 = ({ const Value t76178[] = {t_36930, Value(1.95), Value(2.6)}; call(G.S21_4640, undefined, t76178, uint32_t(3)); }); Value nx_36938 = ({ const Value t76179[] = {Value(wait_36921), hx7_36916, u_36937}; call(G.mix27_4636, undefined, t76179, uint32_t(3)); }); Value ny_36939 = ({ const Value t76180[] = {r_36918, hy2_36917, ({ const Value t76181[] = {t_36930, Value(2.62), Value(2.96)}; call(G.S21_4640, undefined, t76181, uint32_t(3)); })}; call(G.mix27_4636, undefined, t76180, uint32_t(3)); }); double end_36940 = (from3_36924 + (one7_36922 ? 1.2 : (5.0 * G.NUT2_4643)));
Value m3_36941 = ({ Value t76182 = get(c2_36911, NM(877), SITE(48417)); Value t76183 = (marta_36923 ? listed({listed({Value(0.0), mx_36919, pose3_36920, gun_36926}), listed({Value(0.95), mx_36919, pose3_36920}), listed({Value(1.35), mx_36919, TX(743)}), listed({Value(1.9), mx_36919, TX(3647)}), listed({Value(3.0), mx_36919, pose3_36920}), listed({Value(3.95), mx_36919, pose3_36920, made(SHAPE(92), {TX(2808)})}), listed({Value(4.8), mx_36919, pose3_36920})}) : listed({listed({Value(0.0), mx_36919, pose3_36920, gun_36926}), listed({Value(0.95), mx_36919, pose3_36920}), listed({Value(1.35), mx_36919, TX(743)}), listed({Value(1.9), mx_36919, TX(3647)}), listed({Value(from3_36924), mx_36919, pose3_36920, gun_36926}), listed({Value(end_36940), mx_36919, TX(797)})})); f4709(t_36930, t76182, t76183, made(SHAPE(171), {Value((-1.0))})); });
if (less(t_36930, Value(0.95), 0)) {
{
Value q2_36944 = (one7_36922 ? listed({Value(0.0), Value(0.0)}) : ({ const Value t76184[] = {({ const Value t76185[] = {Value(std::floor((num(t_36930) / G.NUT_4642))), Value(0.0), Value(4.0)}; call(G.clamp39_4637, undefined, t76185, uint32_t(3)); })}; call(G.nutAt_4644, undefined, t76184, uint32_t(1)); }));
(void)({ Value t76188 = ({ Value t76186 = add(hx7_36916, Value(0.22)); add(t76186, element(q2_36944, 0.0)); }); f4710(m3_36941, t76188, ({ Value t76187 = add(hy2_36917, Value(0.02)); add(t76187, element(q2_36944, 1.0)); }), undefined); });
}
} else {
if (less(t_36930, Value(1.35), 0)) {
(void)({ double t76190 = ({ Value t76189 = add(ox_36934, Value((num(r_36918) * 0.55))); Jmin(num(t76189), (num(mx_36919) - 0.1)); }); Value t76191 = add(oy_36936, Value(0.06)); f4710(m3_36941, Value(t76190), t76191, made(SHAPE(768), {Value(1.0)})); });
} else {
if (truthy(({ const Value t76192[] = {t_36930, Value(1.9), Value(3.0)}; call(G.on8_4641, undefined, t76192, uint32_t(3)); }))) {
(void)({ Value t76193 = add(nx_36938, Value((num(r_36918) * 0.7))); Value t76194 = add(ny_36939, Value(0.05)); f4710(m3_36941, t76193, t76194, made(SHAPE(768), {Value(1.0)})); });
} else {
if (((marta_36923 && less(t_36930, Value(3.0), 3)) && less(t_36930, Value(3.95), 0))) {
{
Value q2_36945 = f5151(((num(t_36930) - 3.0) / 0.19), one7_36922);
(void)({ Value t76197 = ({ Value t76195 = add(hx7_36916, Value(0.05)); add(t76195, element(q2_36945, 0.0)); }); f4710(m3_36941, t76197, ({ Value t76196 = add(hy2_36917, element(q2_36945, 1.0)); add(t76196, Value((0.012 * std::sin((num(t_36930) * 40.0))))); }), undefined); });
}
} else {
if ((marta_36923 && less(t_36930, Value(3.95), 3))) {
(void)({ Value t76202 = add(hx7_36916, Value(0.3)); f4710(m3_36941, t76202, Value(({ Value t76201 = ({ Value t76199 = add(hy2_36917, Value(0.06)); add(t76199, Value((0.09 * num(({ const Value t76198[] = {t_36930, Value(4.0), Value(4.33)}; call(G.S21_4640, undefined, t76198, uint32_t(3)); }))))); }); (num(t76201) - (0.15 * num(({ const Value t76200[] = {Value(((num(t_36930) - 4.35) / (CLICK_36927 - 4.35)))}; call(G.clamp39_4637, undefined, t76200, uint32_t(1)); })))); })), undefined); });
} else {
if (truthy(({ const Value t76203[] = {t_36930, Value(from3_36924), Value(end_36940)}; call(G.on8_4641, undefined, t76203, uint32_t(3)); }))) {
{
Value q2_36946 = f5151(({ double t76204 = (num(t_36930) - from3_36924); (t76204 / G.NUT2_4643); }), one7_36922);
(void)({ Value t76207 = ({ Value t76205 = add(hx7_36916, Value(0.22)); add(t76205, element(q2_36946, 0.0)); }); f4710(m3_36941, t76207, ({ Value t76206 = add(hy2_36917, Value(0.02)); add(t76206, element(q2_36946, 1.0)); }), undefined); });
}
}
}
}
}
}
}
return made(SHAPE(872), {made(SHAPE(873), {up6_36915, (off3_36931 ? listed({n3_36913}) : null)}), up6_36915, up6_36915, listed({m3_36941}), listed({Value(function(w5152, "", 1, {t_36930, hx7_36916, hy2_36917, G14_36912, Value(off3_36931), ox_36934, oy_36936, r_36918, n3_36913, c2_36911, nx_36938, ny_36939, Value(wait_36921)}, 2))})});
}
// function 148682
Value w5216(const Call& c) { (void)c;   const bool gas_37145 = truthy(c.fn->held_()[0]);  Value p2_37153 = c[0]; 
if (gas_37145) {
{
(void)({ const Value t76577 = p2_37153; ({ const Value t76578[] = {Value((-0.28)), Value((-0.07)), Value(0.5), Value(0.14), ({ const Value t76579 = p2_37153; ({ const Value t76580[] = {Value(0.0), Value((-0.07)), Value(0.0), Value(0.07), listed({Value(0.0), TX(4231)}), listed({Value(0.6), TX(2505)}), listed({Value(1.0), TX(4232)})}; invoke(t76579, NM(192), SITE(48606), t76580, uint32_t(7)); }); }), Value(1.0), Value(0.06)}; invoke(t76577, NM(97), SITE(48607), t76578, uint32_t(7)); }); });
(void)({ const Value t76581 = p2_37153; ({ const Value t76582[] = {Value(0.22), Value((-0.025)), Value(0.07), Value(0.05), TX(3550)}; invoke(t76581, NM(97), SITE(48608), t76582, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t76583 = p2_37153; ({ const Value t76584[] = {Value((-0.09)), Value((-0.05)), Value(0.18), Value(0.1), TX(2400), Value(1.0), Value(0.015)}; invoke(t76583, NM(97), SITE(48609), t76584, uint32_t(7)); }); });
(void)({ const Value t76585 = p2_37153; ({ const Value t76586[] = {Value(0.03), Value(0.005), Value(0.03), TX(319)}; invoke(t76585, NM(80), SITE(48610), t76586, uint32_t(4)); }); });
(void)({ const Value t76587 = p2_37153; ({ const Value t76588[] = {TX(4234), Value(0.0), TX(3688), Value(0.014)}; invoke(t76587, NM(755), SITE(48611), t76588, uint32_t(4)); }); });
}
}
return undefined;
}
// function 148795
Value w5238(const Call& c) { (void)c;   const Value X_37241 = c.fn->held_()[0]; const double u_37255 = num(c.fn->held_()[1]); const double jack2_37256 = num(c.fn->held_()[2]); const double F6_37240 = num(c.fn->held_()[3]); const double y02_37242 = num(c.fn->held_()[4]); const double y12_37243 = num(c.fn->held_()[5]); const Value t_37249 = c.fn->held_()[6]; const Value y_37254 = c.fn->held_()[7]; const bool old2_37250 = truthy(c.fn->held_()[8]); const Value i1_37235 = c.fn->held_()[9]; const Value i2_37236 = c.fn->held_()[10]; const Value c2_37234 = c.fn->held_()[11]; const Value G14_37237 = c.fn->held_()[12];  Value p_37259 = c[0]; 
(void)({ const Value t76738 = p_37259; ({ const Value t76739[] = {add(add(X_37241, Value(u_37255)), Value(jack2_37256)), Value(F6_37240), Value(function(w5239, "", 1, {Value(jack2_37256), Value(y02_37242), Value(y12_37243), t_37249, y_37254, Value(F6_37240)}, 2))}; invoke(t76738, NM(404), SITE(48708), t76739, uint32_t(3)); }); });
(void)({ const Value t76740 = p_37259; ({ const Value t76741[] = {add(X_37241, Value(u_37255)), y_37254, Value(function(w5240, "", 1, {Value(old2_37250), i1_37235, i2_37236, c2_37234, G14_37237}, 2))}; invoke(t76740, NM(404), SITE(48709), t76741, uint32_t(3)); }); });
return undefined;
}
// function 148824
Value w5245(const Call& c) { (void)c;     Value q2_37274 = c[0]; 
return Value(less(element(q2_37274, 0.0), Value(4.0), 0));
}
// haggle 151258
Value f5283(Value c2_37476, Value d_37477) { Globals& G = *now_; 
const Value t77142 = c2_37476; needObject(t77142); Value P14_37478 = get(t77142, NM(601), SITE(49008)); Value G14_37479 = get(t77142, NM(398), SITE(49009)); Value q2_37480 = ({ Value t77143 = G.SELLERS_4734; element(t77143, get(d_37477, NM(127), SITE(49010))); }); Value a2_37481 = ({ const Value t77144[] = {P14_37478}; call(G.spot4_4736, undefined, t77144, uint32_t(1)); }); double say5_37482 = 2.6; bool shut3_37483 = equal(get(d_37477, NM(82), SITE(49011)), TX(4274)); double len_37484 = (shut3_37483 ? 9.6 : (equal(get(d_37477, NM(82), SITE(49012)), TX(4275)) ? 7.6 : 6.4)); Value door4_37485 = add(get(P14_37478, NM(99), SITE(49013)), Value(0.1)); Value line8_37486 = ({ Value t77145 = made(SHAPE(917), {TX(4276), TX(4277), TX(4278), TX(4279)}); element(t77145, get(d_37477, NM(82), SITE(49014))); }); Value s2_37487 = ({ const Value t77146[] = {get(q2_37480, NM(877), SITE(49015)), add(a2_37481, Value(1.0))}; construct(G.Way2_4423, t77146, uint32_t(2)); });
(void)({ const Value t77149 = ({ const Value t77147 = s2_37487; ({ const Value t77148[] = {Value((-1.0))}; invoke(t77147, NM(613), SITE(49016), t77148, uint32_t(1)); }); }); ({ const Value t77150[] = {TX(922), Value(say5_37482)}; invoke(t77149, NM(890), SITE(49017), t77150, uint32_t(2)); }); });
if (shut3_37483) {
(void)({ const Value t77155 = ({ const Value t77153 = ({ const Value t77151 = s2_37487; ({ const Value t77152[] = {TX(452), Value(0.9)}; invoke(t77151, NM(890), SITE(49018), t77152, uint32_t(2)); }); }); ({ const Value t77154[] = {door4_37485, Value(1.7)}; invoke(t77153, NM(886), SITE(49019), t77154, uint32_t(2)); }); }); ({ const Value t77156[] = {Value(1.0)}; invoke(t77155, NM(82), SITE(49020), t77156, uint32_t(1)); }); });
} else {
(void)({ const Value t77159 = ({ const Value t77157 = s2_37487; ({ const Value t77158[] = {(equal(get(d_37477, NM(82), SITE(49022)), TX(4280)) ? TX(773) : (equal(get(d_37477, NM(82), SITE(49021)), TX(4275)) ? TX(716) : TX(922))), Value(9.0), (equal(get(d_37477, NM(82), SITE(49023)), TX(4275)) ? made(SHAPE(92), {TX(46)}) : Value(object()))}; invoke(t77157, NM(890), SITE(49024), t77158, uint32_t(3)); }); }); invoke(t77159, NM(82), SITE(49025), nullptr, uint32_t(0)); });
}
Value in__37488 = get(s2_37487, NM(93), SITE(49026)); Value y_37489 = G.man_6060;
return made(SHAPE(832), {Value(len_37484), ({ const Value t77160[] = {P14_37478, G14_37479}; call(G.look5_4737, undefined, t77160, uint32_t(2)); }), listed({listed({Value((shut3_37483 ? (say5_37482 + 0.1) : say5_37482)), get(q2_37480, NM(877), SITE(49027)), line8_37486})}), ({ Arr* t77161 = array(2); t77161->push(listed({Value(0.1), TX(4114), Value(0.0), Value(0.5), Value(len_37484)})); spread(t77161, (shut3_37483 ? listed({listed({add(in__37488, Value(1.88)), TX(1033), Value(0.0), Value(0.5)}), listed({add(in__37488, Value(2.64)), TX(1131), Value(0.0), Value(0.5)})}) : Value(array()))); Value{t77161}; }), Value(function(w5284, "at", 1, {y_37489, a2_37481, Value(say5_37482), d_37477, Value(shut3_37483), in__37488, q2_37480, c2_37476, G14_37479, s2_37487, P14_37478}, 0))});
}
// span6 984
Value f5579(double z_38579, Value s2_38548, Value PX_38545, Value box10_38553, Value dz_38544, Value f3_38543, Value right_38554) { 
return listed({Value(((num(s2_38548) - (({ double t80587 = ({ Value t80586 = ({ const Value t80585[] = {s2_38548, Value(z_38579)}; call(PX_38545, undefined, t80585, uint32_t(2)); }); (num(t80586) - num(get(box10_38553, NM(0), SITE(52380)))); }); (t80587 * num(add(Value(z_38579), dz_38544))); }) / num(f3_38543))) - 2.0)), add(add(s2_38548, Value((({ double t80589 = (num(right_38554) - num(({ const Value t80588[] = {s2_38548, Value(z_38579)}; call(PX_38545, undefined, t80588, uint32_t(2)); }))); (t80589 * num(add(Value(z_38579), dz_38544))); }) / num(f3_38543)))), Value(2.0))});
}
// num 1155
Value w5590(const Call& c) { (void)c; Value self = c.self;    Value kind3_38708 = c[0]; Value v_38709 = c[1]; Value t80729 = c[2]; if (t80729.undef()) t80729 = Value(0.0); Value d_38710 = t80729; 
return ({ const Value t80732 = ({ const Value t80730 = self; ({ const Value t80731[] = {kind3_38708, v_38709}; invoke(t80730, NM(266), SITE(52505), t80731, uint32_t(2)); }); }); ({ const Value t80733[] = {({ const Value t80734 = self; ({ const Value t80735[] = {kind3_38708, d_38710}; invoke(t80734, NM(2381), SITE(52506), t80735, uint32_t(2)); }); })}; invoke(t80732, NM(145), SITE(52507), t80733, uint32_t(1)); }); });
}
// fix 1223
Value w5599(const Call& c) { (void)c;     Value v_38738 = c[0]; Value d_38739 = c[1]; 
Value s2_38740 = ({ const Value t80768 = v_38738; ({ const Value t80769[] = {d_38739}; invoke(t80768, NM(145), SITE(52529), t80769, uint32_t(1)); }); });
return (truthy(({ const Value t80772 = regex(TX(4661), ""); ({ const Value t80773[] = {s2_38740}; invoke(t80772, NM(186), SITE(52531), t80773, uint32_t(1)); }); })) ? ({ const Value t80770 = s2_38740; ({ const Value t80771[] = {Value(1.0)}; invoke(t80770, NM(187), SITE(52530), t80771, uint32_t(1)); }); }) : s2_38740);
}
// passOn 1371
Value w5605(const Call& c) { (void)c;     Value F6_38756 = c[0]; 
for (Walk t80935(listed({TX(4419), TX(4420), TX(4421), TX(4422), TX(4123), TX(4663)})); t80935.next();) { Value k_38757 = t80935.now();
(void)({ const Value t80936 = get(F6_38756, NM(596), SITE(52697)); ({ const Value t80937[] = {k_38757, Value(function(w5606, "", 1, {F6_38756, k_38757}, 2))}; invoke(t80936, NM(2214), SITE(52698), t80937, uint32_t(2)); }); });
}
return undefined;
}
// function 1897
Value w5680(const Call& c) { Globals& G = *now_; (void)c;   const double base9_39069 = num(c.fn->held_()[0]); const Value w_39064 = c.fn->held_()[1]; const bool two6_39066 = truthy(c.fn->held_()[2]); const Value h4_39065 = c.fn->held_()[3];  Value q2_39077 = c[0]; 
(void)({ const Value t81670 = get(G.C_113, NM(195), SITE(53371)); set(q2_39077, NM(49), t81670, SITE(53372)); t81670; });
(void)({ const Value t81671 = q2_39077; ({ const Value t81672[] = {Value(0.0), Value(base9_39069), w_39064, Value(1.0)}; invoke(t81671, NM(235), SITE(53373), t81672, uint32_t(4)); }); });
Value marks3_39078 = (two6_39066 ? listed({listed({Value(0.0), TX(2547)}), listed({Value(0.5), TX(4743)}), listed({Value(1.0), TX(2547)})}) : listed({listed({Value(0.0), TX(4744)}), listed({Value(0.25), TX(4745)}), listed({Value(0.5), TX(4746)}), listed({Value(0.75), TX(3644)})}));
for (Walk t81673(marks3_39078); t81673.next();) { const Value t81674 = listOf(t81673.now()); Value f3_39079 = element(t81674, 0.0); Value n4_39080 = element(t81674, 1.0);
{
(void)({ const Value t81675 = TX(1469); set(q2_39077, NM(49), t81675, SITE(53374)); t81675; });
if (truthy(({ const Value t81676 = f3_39079; !truthy(t81676) ? t81676 : Value(less(f3_39079, Value(1.0), 0)); }))) {
(void)({ const Value t81677 = q2_39077; ({ const Value t81678[] = {Value((num(w_39064) * num(f3_39079))), Value(0.0), Value(1.0), Value(base9_39069)}; invoke(t81677, NM(235), SITE(53375), t81678, uint32_t(4)); }); });
}
(void)({ const Value t81679[] = {q2_39077, n4_39080, ({ const Value t81680[] = {Value(({ double t81681 = (num(f3_39079) * num(w_39064)); (t81681 + (truthy(f3_39079) ? 0.0 : 0.0)); })), Value(0.0), w_39064}; call(G.clamp2_117, undefined, t81680, uint32_t(3)); }), Value((num(h4_39065) - 5.0)), Value(11.0), get(G.C_113, NM(210), SITE(53376)), (equal(f3_39079, Value(0.0)) ? TX(35) : (equal(f3_39079, Value(1.0)) ? TX(32) : TX(34)))}; call(G.label_132, undefined, t81679, uint32_t(7)); });
}
}
return undefined;
}
// back 2745
Value w5761(const Call& c) { (void)c; Value self = c.self;  const Value figured_39202 = c.fn->held_()[0]; const Value U2_39185 = c.fn->held_()[1]; const Value clk2_39174 = c.fn->held_()[2];  Value p_39548 = c[0]; Value S37_39549 = c[1]; Value D9_39550 = c[2]; 
Value W6_39551 = TX(5056); Value st4_39552 = made(SHAPE(997), {Value(0.56), Value(0.13), Value(0.9)});
(void)({ const Value t82856 = p_39548; ({ const Value t82857[] = {row({-178.0, 88.0, -174.0, -78.0, -162.0, -92.0, 162.0, -92.0, 174.0, -78.0, 178.0, 88.0, 170.0, 94.0, -170.0, 94.0}), listed({Value(8.0), Value(12.0), Value(12.0), Value(12.0), Value(12.0), Value(8.0), Value(5.0), Value(5.0)}), ({ const Value t82858 = p_39548; ({ const Value t82859[] = {Value(0.0), Value((-92.0)), Value(0.0), Value(94.0), TX(5057), TX(5058), TX(5059)}; invoke(t82858, NM(1031), SITE(54120), t82859, uint32_t(7)); }); }), TX(5060), Value(1.4)}; invoke(t82856, NM(242), SITE(54121), t82857, uint32_t(5)); }); });
for (Walk t82860(listed({Value((-96.0)), Value(40.0)})); t82860.next();) { Value X_39559 = t82860.now();
{
(void)({ const Value t82861 = p_39548; ({ const Value t82862[] = {f5762(X_39559, (-6.0), 131.0, 140.0, 26.0), Value(0.0), TX(5061)}; invoke(t82861, NM(242), SITE(54122), t82862, uint32_t(3)); }); });
(void)({ const Value t82863 = p_39548; ({ const Value t82864[] = {f5762(X_39559, (-6.0), 126.0, 135.0, 24.0), Value(0.0), ({ const Value t82865 = p_39548; ({ const Value t82866[] = {Value(0.0), Value((-74.0)), Value(0.0), Value(62.0), TX(2480), TX(4970)}; invoke(t82865, NM(1031), SITE(54123), t82866, uint32_t(6)); }); }), TX(4789), Value(1.0)}; invoke(t82863, NM(242), SITE(54124), t82864, uint32_t(5)); }); });
}
}
(void)({ const Value t82867 = p_39548; ({ const Value t82868[] = {f5762(Value(139.0), (-6.0), 55.0, 154.0, 14.0), Value(0.0), TX(5061)}; invoke(t82867, NM(242), SITE(54125), t82868, uint32_t(3)); }); });
(void)({ const Value t82869 = p_39548; ({ const Value t82870[] = {f5762(Value(139.0), (-6.0), 51.0, 150.0, 13.0), Value(0.0), ({ const Value t82871 = p_39548; ({ const Value t82872[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(70.0), TX(2480), TX(4970)}; invoke(t82871, NM(1031), SITE(54126), t82872, uint32_t(6)); }); }), TX(4789), Value(1.0)}; invoke(t82869, NM(242), SITE(54127), t82870, uint32_t(5)); }); });
(void)({ const Value t82873[] = {p_39548, Value((-96.0)), Value((-6.0)), Value(57.0), Value(f5708(D9_39550)), made(SHAPE(1045), {Value((-132.0)), Value(132.0), Value(8.4), st4_39552, listed({Value(0.13), Value(0.08)}), listed({Value(2.2), Value(1.2)}), Value(0.7), Value(100.0), Value(0.33)})}; call(figured_39202, undefined, t82873, uint32_t(6)); });
(void)({ const Value t82874 = p_39548; ({ const Value t82875[] = {get(U2_39185, NM(86), SITE(54128)), Value((-96.0)), Value((-26.0)), Value(7.4), W6_39551}; invoke(t82874, NM(565), SITE(54129), t82875, uint32_t(5)); }); });
(void)({ const Value t82876 = p_39548; ({ const Value t82877[] = {S37_39549, Value(57.0), made(SHAPE(1022), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(2.2), Value(1.2), Value(0.0)}), listed({W6_39551, W6_39551, W6_39551}), TX(5062)})}; invoke(t82876, NM(2433), SITE(54130), t82877, uint32_t(3)); }); });
(void)({ const Value t82878 = p_39548; ({ const Value t82879[] = {S37_39549, get(S37_39549, NM(1067), SITE(54131)), get(S37_39549, NM(252), SITE(54132)), Value(58.4), Value(3.0), TX(5063)}; invoke(t82878, NM(869), SITE(54133), t82879, uint32_t(6)); }); });
(void)({ const Value t82880 = p_39548; ({ const Value t82881[] = {S37_39549, Value(41.0), Value(10.4), W6_39551, made(SHAPE(1023), {st4_39552, TX(5064)})}; invoke(t82880, NM(2434), SITE(54134), t82881, uint32_t(5)); }); });
(void)({ const Value t82882 = p_39548; ({ const Value t82883[] = {add(TX(5065), get(S37_39549, NM(2435), SITE(54135))), Value(40.0), Value((-26.0)), Value(7.0), W6_39551, made(SHAPE(1026), {Value(48.0)})}; invoke(t82882, NM(565), SITE(54136), t82883, uint32_t(6)); }); });
(void)({ const Value t82884 = get(self, NM(1121), SITE(54137)); ({ const Value t82885[] = {Value(function(w5763, "", 2, {clk2_39174, p_39548, W6_39551}, 2))}; invoke(t82884, NM(12), SITE(54138), t82885, uint32_t(1)); }); });
{ double i_39568 = 0.0;
for (; (i_39568 < 4.0); (i_39568 = (i_39568 + 1.0))) {
{
(void)({ const Value t82887 = p_39548; ({ const Value t82888[] = {Value(((-158.0) + (i_39568 * 21.0))), Value(73.0), Value(17.0), Value(13.0), Value(1.5), ((i_39568 < 2.0) ? TX(5066) : TX(5067)), TX(5068), Value(0.8)}; invoke(t82887, NM(204), SITE(54139), t82888, uint32_t(8)); }); });
if ((i_39568 < 2.0)) {
(void)({ const Value t82889 = p_39548; ({ const Value t82890[] = {Value(((-155.4) + (i_39568 * 21.0))), Value(75.0), Value(11.8), Value(9.0), Value(1.0), (truthy(i_39568) ? TX(197) : TX(5069))}; invoke(t82889, NM(204), SITE(54140), t82890, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// back 3166
Value w5798(const Call& c) { (void)c; Value self = c.self;  const Value figured_39202 = c.fn->held_()[0]; const Value U2_39185 = c.fn->held_()[1];  Value p_39803 = c[0]; Value S37_39804 = c[1]; Value D9_39805 = c[2]; 
Value I2_39806 = TX(4855); Value st4_39807 = made(SHAPE(997), {Value(0.6), Value(0.15), Value(0.9)}); const Value t83471 = listOf(get(self, NM(736), SITE(54480))); Value X_39808 = element(t83471, 0.0); Value Y_39809 = element(t83471, 1.0); Value w_39810 = element(t83471, 2.0); Value h4_39811 = element(t83471, 3.0);
(void)({ const Value t83472 = p_39803; ({ const Value t83473[] = {row({-166.0, 92.0, -164.0, -20.0, -136.0, -74.0, -96.0, -96.0, -56.0, -96.0, 0.0, -82.0, 56.0, -96.0, 96.0, -96.0, 136.0, -74.0, 164.0, -20.0, 166.0, 92.0}), row({12.0, 44.0, 36.0, 30.0, 30.0, 26.0, 30.0, 30.0, 36.0, 44.0, 12.0}), ({ const Value t83474 = p_39803; ({ const Value t83475[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(92.0), TX(5174), TX(5175), TX(4916)}; invoke(t83474, NM(1031), SITE(54481), t83475, uint32_t(7)); }); }), TX(4815), Value(1.4)}; invoke(t83472, NM(242), SITE(54482), t83473, uint32_t(5)); }); });
(void)({ const Value t83476 = p_39803; ({ const Value t83477[] = {row({-155.0, 88.0, -153.0, -18.0, -128.0, -66.0, -92.0, -86.0, -58.0, -86.0, 0.0, -72.0, 58.0, -86.0, 92.0, -86.0, 128.0, -66.0, 153.0, -18.0, 155.0, 88.0}), row({8.0, 38.0, 32.0, 28.0, 28.0, 24.0, 28.0, 28.0, 32.0, 38.0, 8.0}), ({ const Value t83478 = p_39803; ({ const Value t83479[] = {Value(0.0), Value((-86.0)), Value(0.0), Value(88.0), TX(5176), TX(5177), TX(5178)}; invoke(t83478, NM(1031), SITE(54483), t83479, uint32_t(7)); }); }), TX(4789), Value(1.2)}; invoke(t83476, NM(242), SITE(54484), t83477, uint32_t(5)); }); });
for (Walk t83480(listed({listed({Value((-76.0)), Value((-12.0)), Value(67.0)}), get(self, NM(65), SITE(54485))})); t83480.next();) { const Value t83481 = listOf(t83480.now()); Value x_39815 = element(t83481, 0.0); Value y_39816 = element(t83481, 1.0); Value r4_39817 = element(t83481, 2.0);
{
(void)({ const Value t83482 = p_39803; ({ const Value t83483[] = {x_39815, y_39816, add(r4_39817, Value(3.4)), TX(5179)}; invoke(t83482, NM(207), SITE(54486), t83483, uint32_t(4)); }); });
(void)({ const Value t83484 = p_39803; ({ const Value t83485[] = {x_39815, y_39816, add(r4_39817, Value(2.0)), ({ const Value t83486 = p_39803; ({ const Value t83487[] = {x_39815, y_39816, add(r4_39817, Value(2.0))}; invoke(t83486, NM(2445), SITE(54487), t83487, uint32_t(3)); }); })}; invoke(t83484, NM(207), SITE(54488), t83485, uint32_t(4)); }); });
(void)({ const Value t83488 = p_39803; ({ const Value t83489[] = {x_39815, y_39816, r4_39817, TX(5180), TX(5181)}; invoke(t83488, NM(650), SITE(54489), t83489, uint32_t(5)); }); });
}
}
(void)({ const Value t83490 = p_39803; ({ const Value t83491[] = {S37_39804, get(S37_39804, NM(1067), SITE(54490)), get(S37_39804, NM(252), SITE(54491)), Value(63.0), Value(5.0), TX(5182)}; invoke(t83490, NM(869), SITE(54492), t83491, uint32_t(6)); }); });
(void)({ const Value t83492 = p_39803; ({ const Value t83493[] = {S37_39804, Value(65.0), made(SHAPE(1022), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.3), Value(0.0)}), listed({I2_39806, I2_39806, I2_39806}), TX(5183)})}; invoke(t83492, NM(2433), SITE(54493), t83493, uint32_t(3)); }); });
(void)({ const Value t83494 = p_39803; ({ const Value t83495[] = {S37_39804, Value(45.0), Value(11.4), I2_39806, made(SHAPE(1023), {st4_39807, TX(5184)})}; invoke(t83494, NM(2434), SITE(54494), t83495, uint32_t(5)); }); });
(void)({ const Value t83496 = p_39803; ({ const Value t83497[] = {TX(4732), Value((-76.0)), Value(14.0), Value(6.6), TX(5185), made(SHAPE(1026), {Value(34.0)})}; invoke(t83496, NM(565), SITE(54495), t83497, uint32_t(6)); }); });
(void)({ const Value t83498 = p_39803; ({ const Value t83499[] = {add(TX(4805), get(S37_39804, NM(2435), SITE(54496))), Value((-76.0)), Value(22.6), Value(6.0), TX(5185), made(SHAPE(1026), {Value(34.0)})}; invoke(t83498, NM(565), SITE(54497), t83499, uint32_t(6)); }); });
const Value t83500 = listOf(get(self, NM(65), SITE(54498))); Value a2_39812 = element(t83500, 0.0); Value b_39813 = element(t83500, 1.0); Value r_39814 = element(t83500, 2.0);
(void)({ const Value t83501[] = {p_39803, a2_39812, b_39813, r_39814, Value(280.0), made(SHAPE(1050), {Value((-134.0)), Value(134.0), Value(40.0), Value(9.4), st4_39807, I2_39806, listed({Value(0.15), Value(0.09)}), listed({Value(2.4), Value(1.2)}), Value(0.68)})}; call(figured_39202, undefined, t83501, uint32_t(6)); });
(void)({ const Value t83502 = p_39803; ({ const Value t83503[] = {get(U2_39185, NM(86), SITE(54499)), a2_39812, add(b_39813, Value(27.0)), Value(6.6), TX(5185), made(SHAPE(1026), {Value(34.0)})}; invoke(t83502, NM(565), SITE(54500), t83503, uint32_t(6)); }); });
(void)({ const Value t83504 = p_39803; ({ const Value t83505[] = {Value(((num(X_39808) - (num(w_39810) / 2.0)) - 3.0)), Value(((num(Y_39809) - (num(h4_39811) / 2.0)) - 3.0)), add(w_39810, Value(6.0)), add(h4_39811, Value(6.0)), Value(5.0), TX(4855), TX(4815)}; invoke(t83504, NM(204), SITE(54501), t83505, uint32_t(7)); }); });
(void)({ const Value t83506 = p_39803; ({ const Value t83507[] = {Value((num(X_39808) - (num(w_39810) / 2.0))), Value((num(Y_39809) - (num(h4_39811) / 2.0))), w_39810, h4_39811, Value(3.0), TX(5186), TX(5187)}; invoke(t83506, NM(204), SITE(54502), t83507, uint32_t(7)); }); });
return undefined;
}
// max 3624
Value w5837(const Call& c) { (void)c;      
return Value(9000.0);
}
// function 3674
Value w5842(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_40141 = c.fn->held_()[0]; const Value clk2_39174 = c.fn->held_()[1]; const Value clamp50_39176 = c.fn->held_()[2]; const Value N8_40146 = c.fn->held_()[3]; const Value H5_40147 = c.fn->held_()[4];  Value f3_40148 = c[0]; Value i_40149 = c[1]; 
const Value t84308 = listOf(element(get(self, NM(1121), SITE(54950)), i_40149)); Value x_40150 = element(t84308, 0.0); Value y_40151 = element(t84308, 1.0); double r_40152 = (less(i_40149, Value(3.0), 1) ? 13.4 : (truthy(i_40149) ? 9.2 : 12.6));
(void)({ const Value t84309 = p_40141; ({ const Value t84310[] = {x_40150, y_40151, ({ const Value t84311[] = {Value(((-52.0) + (104.0 * num(({ const Value t84312[] = {f3_40148, Value((-0.03)), Value(1.05)}; call(clamp50_39176, undefined, t84312, uint32_t(3)); })))))}; call(clk2_39174, undefined, t84311, uint32_t(1)); }), TX(4837), Value(r_40152), Value(1.9), N8_40146, Value(3.0), made(SHAPE(1035), {Value(1.0)})}; invoke(t84309, NM(522), SITE(54951), t84310, uint32_t(9)); }); });
(void)({ const Value t84313 = p_40141; ({ const Value t84314[] = {x_40150, y_40151, Value(2.6), H5_40147}; invoke(t84313, NM(207), SITE(54952), t84314, uint32_t(4)); }); });
return undefined;
}
// constructor 4678
Value w5895(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_40464 = c[0]; Value k_40465 = c[1]; 
(void)({ const Value t85004 = x_40464; set(self, NM(0), t85004, SITE(55356)); t85004; });
(void)({ const Value t85005 = k_40465; set(self, NM(107), t85005, SITE(55357)); t85005; });
return self;
}
// function 4932
Value w5919(const Call& c) { (void)c;   const Value g_40671 = c.fn->held_()[0];  Value s2_40672 = c[0]; 
return ({ const Value t85298 = g_40671; ({ Arr* t85299 = array(1); spread(t85299, s2_40672); const Value t85299r = invoke(t85298, NM(226), SITE(55559), t85299->a, uint32_t(t85299->n)); keep(t85299); t85299r; }); });
}
// press 5131
Value w5942(const Call& c) { (void)c;     Value t_40828 = c[0]; Value D9_40829 = c[1]; 
return Value((equal(get(get(D9_40829, NM(898), SITE(55767)), NM(1884), SITE(55768)), TX(2801)) ? (num(({ const Value t85598 = get(t_40828, NM(41), SITE(55763)); truthy(t85598) ? t85598 : Value(0.0); })) / 1.1) : ({ Value t85600 = add(({ const Value t85599 = get(t_40828, NM(1803), SITE(55764)); truthy(t85599) ? t85599 : Value(0.0); }), Value(0.4)); (num(t85600) / ((num(get(get(D9_40829, NM(898), SITE(55765)), NM(1803), SITE(55766))) * 1.6) + 0.4)); })));
}
// n 7566
Value w6146(const Call& c) { (void)c;      
return Value(16.0);
}
// restore 8800
Value w6203(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held2_290) {
(void)call(G.flush_301, undefined, nullptr, uint32_t(0));
}
(void)(G.has_289 = false);
if (truthy(lengthOf(G.stack_286, SITE(58110)))) {
{
(void)(G.ky_285 = ({ const Value t89052 = G.stack_286; invoke(t89052, NM(178), SITE(58111), nullptr, uint32_t(0)); }));
(void)(G.kx_284 = ({ const Value t89053 = G.stack_286; invoke(t89053, NM(178), SITE(58112), nullptr, uint32_t(0)); }));
}
}
(void)({ const Value t89054 = get(G.P_274, NM(61), SITE(58113)); ({ const Value t89055[] = {self}; invoke(t89054, NM(272), SITE(58114), t89055, uint32_t(1)); }); });
return undefined;
}
// cell 8970
Value w6212(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_42048 = c[0]; 
Value b_42049 = ({ const Value t89086 = get(self, NM(1573), SITE(58146)); ({ const Value t89087[] = {i_42048}; invoke(t89086, NM(147), SITE(58147), t89087, uint32_t(1)); }); });
if (({ Value t89088 = b_42049; !equal(t89088, ({ 0.0; undefined; })); })) {
return b_42049;
}
Value w_42050 = get(self, NM(32), SITE(58148)); Value sd_42051 = get(w_42050, NM(72), SITE(58149)); Value RG_42053 = get(get(w_42050, NM(62), SITE(58150)), NM(365), SITE(58151));
(void)(b_42049 = null);
{ double t_42055 = 0.0;
for (; ((t_42055 < 7.0) && !truthy(b_42049)); (t_42055 = (t_42055 + 1.0))) {
{
double s2_42056 = ({ Value t89092 = ({ Value t89091 = add(i_42048, Value(0.2)); add(t89091, Value((0.6 * num(({ const Value t89090[] = {sd_42051, Value((2620.0 + t_42055)), i_42048}; call(G.hash_29, undefined, t89090, uint32_t(3)); }))))); }); (num(t89092) * G.CELL2_311); }); const Value t89095 = listOf(({ const Value t89093 = w_42050; ({ const Value t89094[] = {Value(s2_42056)}; invoke(t89093, NM(373), SITE(58152), t89094, uint32_t(1)); }); })); Value ka_42057 = element(t89095, 0.0); Value kb_42058 = element(t89095, 1.0); Value u_42059 = element(t89095, 2.0); Value name_42060 = (less(u_42059, Value(0.5), 1) ? kb_42058 : ka_42057); Value T4_42061 = element(get(self, NM(926), SITE(58153)), name_42060);
if ((!truthy(T4_42061) || ({ Value t89096 = f6213(0.0, sd_42051, i_42048); less(t89096, element(T4_42061, 0.0), 1); }))) {
continue;
}
(void)(b_42049 = ({ const Value t89097 = self; ({ const Value t89098[] = {Value(s2_42056), element(T4_42061, (1.0 + ({ double t89101 = ({ double t89100 = std::floor(({ Value t89099 = f6213(1.0, sd_42051, i_42048); (num(t89099) * (num(lengthOf(T4_42061, SITE(58154))) - 1.0)); })); (t89100 + double(i32(t_42055) >> (u32(1.0) & 31))); }); Jmod(t89101, (num(lengthOf(T4_42061, SITE(58155))) - 1.0)); }))), name_42060, i_42048, Value(t_42055)}; invoke(t89097, NM(998), SITE(58156), t89098, uint32_t(5)); }); }));
}
} }
if (less(get(get(self, NM(1573), SITE(58157)), NM(148), SITE(58158)), Value(400.0), 1)) {
(void)({ const Value t89102 = get(self, NM(1573), SITE(58159)); invoke(t89102, NM(149), SITE(58160), nullptr, uint32_t(0)); });
}
(void)({ const Value t89103 = get(self, NM(1573), SITE(58161)); ({ const Value t89104[] = {i_42048, b_42049}; invoke(t89103, NM(150), SITE(58162), t89104, uint32_t(2)); }); });
return b_42049;
}
// win 9994
Value w6292(const Call& c) { (void)c;     Value P14_42568 = c[0]; Value a2_42569 = c[1]; Value b_42570 = c[2]; Value n3_42571 = c[3]; Value d_42572 = c[4]; Value w_42573 = c[5]; Value h4_42574 = c[6]; Value s2_42575 = c[7]; Value t90302 = c[8]; if (t90302.undef()) t90302 = Value(0.28); Value al_42576 = t90302; 
return ({ const Value t90303 = P14_42568; ({ const Value t90304[] = {a2_42569, b_42570, n3_42571, Value(1.0), d_42572, Value(0.0), w_42573, h4_42574, s2_42575, made(SHAPE(405), {Value(1.0), al_42576})}; invoke(t90303, NM(214), SITE(59040), t90304, uint32_t(10)); }); });
}
// X 11201
Value f6384(Value a2_43103, Value x_43092, Value m3_43094) { 
return add(x_43092, Value((num(a2_43103) * num(m3_43094))));
}
// spires 13096
Value w6509(const Call& c) { Globals& G = *now_; (void)c;     Value K_44044 = c[0]; Value i_44045 = c[1]; Value T4_44046 = c[2]; 
Value g_44047 = ({ const Value t94586 = K_44044; ({ const Value t94587[] = {Value(0.3), get(T4_44046, NM(191), SITE(61972))}; invoke(t94586, NM(349), SITE(61973), t94587, uint32_t(2)); }); }); Value P14_44048 = f89(K_44044, T4_44046, made(SHAPE(1145), {g_44047}));
{ double e_44049 = 0.0;
for (; (e_44049 < 30.0); (e_44049 = (e_44049 + 1.0))) {
{
double a2_44050 = ({ double t94591 = ((e_44049 - 15.0) * 21.0); (t94591 + (9.0 * num(({ const Value t94589 = T4_44046; ({ const Value t94590[] = {Value(1.0), Value(e_44049)}; invoke(t94589, NM(97), SITE(61974), t94590, uint32_t(2)); }); })))); }); double h4_44051 = (17.0 + (12.0 * num(({ const Value t94592 = T4_44046; ({ const Value t94593[] = {Value(2.0), Value(e_44049)}; invoke(t94592, NM(97), SITE(61975), t94593, uint32_t(2)); }); })))); double w_44052 = (18.0 + (8.0 * num(({ const Value t94594 = T4_44046; ({ const Value t94595[] = {Value(3.0), Value(e_44049)}; invoke(t94594, NM(97), SITE(61976), t94595, uint32_t(2)); }); })))); Value q2_44053 = ({ const Value t94596 = T4_44046; ({ const Value t94597[] = {Value(4.0), Value(e_44049)}; invoke(t94596, NM(97), SITE(61977), t94597, uint32_t(2)); }); });
(void)({ const Value t94598 = P14_44048; ({ const Value t94599[] = {Value(a2_44050), Value((-3.0)), Value(w_44052), Value(h4_44051), (less(q2_44053, Value(0.5), 0) ? listed({Value(150.0), Value(92.0), Value(74.0)}) : (less(q2_44053, Value(0.8), 0) ? listed({Value(186.0), Value(176.0), Value(158.0)}) : listed({Value(132.0), Value(130.0), Value(126.0)})))}; invoke(t94598, NM(204), SITE(61978), t94599, uint32_t(5)); }); });
(void)({ const Value t94600 = P14_44048; ({ const Value t94601[] = {listed({listed({Value((a2_44050 - 0.5)), Value((h4_44051 - 3.4))}), listed({Value((a2_44050 + 3.0)), Value((h4_44051 + 3.0))}), listed({Value(((a2_44050 + w_44052) - 3.0)), Value((h4_44051 + 3.0))}), listed({Value(((a2_44050 + w_44052) + 0.5)), Value((h4_44051 - 3.4))})}), ({ const Value t94602 = P14_44048; ({ const Value t94603[] = {(less(q2_44053, Value(0.4), 0) ? G.COPPER2_434 : G.TILE_266)}; invoke(t94602, NM(209), SITE(61979), t94603, uint32_t(1)); }); })}; invoke(t94600, NM(203), SITE(61980), t94601, uint32_t(2)); }); });
(void)({ const Value t94604 = P14_44048; ({ const Value t94605[] = {Value((a2_44050 + 2.0)), Value(4.0), Value(4.0), Value(3.0), Value(4.6), Value(5.0), Value(1.8), Value(2.4), ({ Value t94606 = get(i_44045, NM(72), SITE(61981)); add(t94606, Value(e_44049)); }), made(SHAPE(1112), {Value(0.8)})}; invoke(t94604, NM(214), SITE(61982), t94605, uint32_t(10)); }); });
}
} }
(void)({ const Value t94607 = listed({listed({Value((-190.0)), Value(132.0), Value(0.0)}), listed({Value((-104.0)), Value(109.0), Value(1.0)}), listed({Value((-22.0)), Value(132.0), Value(2.0)}), listed({Value(70.0), Value(147.0), Value(0.0)}), listed({Value(168.0), Value(114.0), Value(3.0)})}); ({ const Value t94608[] = {Value(function(w6510, "", 1, {P14_44048}, 2))}; invoke(t94607, NM(12), SITE(61983), t94608, uint32_t(1)); }); });
return undefined;
}
// function 13915
Value w6564(const Call& c) { Globals& G = *now_; (void)c;     Value K_44521 = c[0]; Value i_44522 = c[1]; Value T4_44523 = c[2]; 
Value P14_44524 = f89(K_44521, T4_44523, made(SHAPE(1146), {Value(1.0), Value((less(({ const Value t96097 = T4_44523; ({ const Value t96098[] = {Value(1.0)}; invoke(t96097, NM(97), SITE(62875), t96098, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall4_44525 = ({ Value t96101 = G.PALE_437; element(t96101, double(i32((num(({ const Value t96099 = T4_44523; ({ const Value t96100[] = {Value(2.0)}; invoke(t96099, NM(97), SITE(62876), t96100, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value roof4_44526 = (less(({ const Value t96102 = T4_44523; ({ const Value t96103[] = {Value(3.0)}; invoke(t96102, NM(97), SITE(62877), t96103, uint32_t(1)); }); }), Value(0.5), 0) ? G.TILE_266 : G.SLATE_265); double w_44527 = (9.0 + (2.0 * num(({ const Value t96104 = T4_44523; ({ const Value t96105[] = {Value(4.0)}; invoke(t96104, NM(97), SITE(62878), t96105, uint32_t(1)); }); })))); bool cap3_44528 = less(({ const Value t96106 = T4_44523; ({ const Value t96107[] = {Value(5.0)}; invoke(t96106, NM(97), SITE(62879), t96107, uint32_t(1)); }); }), Value(0.5), 0);
(void)({ const Value t96108 = P14_44524; ({ const Value t96109[] = {Value((-4.4)), Value(0.0), Value((12.0 + (3.0 * num(({ const Value t96110 = T4_44523; ({ const Value t96111[] = {Value(6.0)}; invoke(t96110, NM(97), SITE(62880), t96111, uint32_t(1)); }); }))))), TX(70), Value(Jmod(num(get(i_44522, NM(72), SITE(62881))), 5.0))}; invoke(t96108, NM(221), SITE(62882), t96109, uint32_t(5)); }); });
(void)({ const Value t96112 = P14_44524; ({ const Value t96113[] = {Value(0.0), Value((-0.3)), Value(w_44527), Value(4.4), Value(4.0), wall4_44525, roof4_44526, Value(0.0)}; invoke(t96112, NM(123), SITE(62883), t96113, uint32_t(8)); }); });
(void)({ const Value t96114 = P14_44524; ({ const Value t96115[] = {listed({listed({Value((w_44527 - 0.2)), Value((-0.3))}), listed({Value((w_44527 - 0.2)), Value(3.8)}), listed({Value((w_44527 + 2.4)), Value(3.4)}), listed({Value((w_44527 + 3.0)), Value((-0.3))})}), wall4_44525}; invoke(t96114, NM(203), SITE(62884), t96115, uint32_t(2)); }); });
(void)({ const Value t96116 = P14_44524; ({ const Value t96117[] = {listed({listed({Value((w_44527 - 0.4)), Value(3.7)}), listed({Value((w_44527 - 0.2)), Value(6.6)}), listed({Value((w_44527 + 1.4)), Value(5.4)}), listed({Value((w_44527 + 3.3)), Value(3.2)})}), ({ const Value t96118 = P14_44524; ({ const Value t96119[] = {roof4_44526}; invoke(t96118, NM(209), SITE(62885), t96119, uint32_t(1)); }); })}; invoke(t96116, NM(203), SITE(62886), t96117, uint32_t(2)); }); });
(void)({ const Value t96120 = P14_44524; ({ const Value t96121[] = {Value(0.9), Value(7.4), Value(1.8), Value(2.6), wall4_44525}; invoke(t96120, NM(204), SITE(62887), t96121, uint32_t(5)); }); });
(void)({ const Value t96122 = P14_44524; ({ const Value t96123[] = {Value(1.4), Value(8.1), Value(0.8), Value(1.2), listed({Value(62.0), Value(60.0), Value(58.0)}), Value(false)}; invoke(t96122, NM(204), SITE(62888), t96123, uint32_t(6)); }); });
if (cap3_44528) {
(void)({ const Value t96124 = P14_44524; ({ const Value t96125[] = {listed({listed({Value(0.6), Value(9.9)}), listed({Value(1.1), Value(11.0)}), listed({Value(0.8), Value(12.0)}), listed({Value(1.8), Value(14.2)}), listed({Value(2.8), Value(12.0)}), listed({Value(2.5), Value(11.0)}), listed({Value(3.0), Value(9.9)})}), ({ const Value t96126 = P14_44524; ({ const Value t96127[] = {G.COPPER2_434}; invoke(t96126, NM(209), SITE(62889), t96127, uint32_t(1)); }); })}; invoke(t96124, NM(203), SITE(62890), t96125, uint32_t(2)); }); });
} else {
(void)({ const Value t96128 = P14_44524; ({ const Value t96129[] = {listed({listed({Value(0.5), Value(9.9)}), listed({Value(1.8), Value(14.0)}), listed({Value(3.1), Value(9.9)})}), ({ const Value t96130 = P14_44524; ({ const Value t96131[] = {G.SLATE_265}; invoke(t96130, NM(209), SITE(62891), t96131, uint32_t(1)); }); })}; invoke(t96128, NM(203), SITE(62892), t96129, uint32_t(2)); }); });
}
(void)({ const Value t96132 = P14_44524; ({ const Value t96133[] = {listed({listed({listed({Value(1.8), Value(14.0)}), listed({Value(1.8), Value(15.4)})}), listed({listed({Value(1.35), Value(14.9)}), listed({Value(2.25), Value(14.9)})})}), get(P14_44524, NM(196), SITE(62893)), Value(1.0)}; invoke(t96132, NM(205), SITE(62894), t96133, uint32_t(3)); }); });
(void)({ const Value t96134 = P14_44524; ({ const Value t96135[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(1.8)}), listed({Value(1.8), Value(2.5)}), listed({Value(2.4), Value(1.8)}), listed({Value(2.4), Value(0.0)})}), listed({Value(96.0), Value(72.0), Value(54.0)})}; invoke(t96134, NM(203), SITE(62895), t96135, uint32_t(2)); }); });
(void)({ const Value t96136 = P14_44524; ({ const Value t96137[] = {Value(4.0), Value(1.5), Value(3.0), Value(1.0), Value((w_44527 * 0.2)), Value(0.0), Value(0.8), Value(1.8), get(i_44522, NM(72), SITE(62896)), made(SHAPE(405), {Value(1.0), Value(0.5)})}; invoke(t96136, NM(214), SITE(62897), t96137, uint32_t(10)); }); });
(void)({ const Value t96138 = P14_44524; ({ const Value t96139[] = {Value((w_44527 + 6.4)), Value(0.0), Value((9.0 + (3.0 * num(({ const Value t96140 = T4_44523; ({ const Value t96141[] = {Value(7.0)}; invoke(t96140, NM(97), SITE(62898), t96141, uint32_t(1)); }); }))))), TX(70), Value((2.0 + Jmod(num(get(i_44522, NM(72), SITE(62899))), 3.0)))}; invoke(t96138, NM(221), SITE(62900), t96139, uint32_t(5)); }); });
(void)({ const Value t96142 = P14_44524; ({ const Value t96143[] = {Value((-2.8)), Value(0.0), Value(0.16), Value(0.45), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(false)}; invoke(t96142, NM(204), SITE(62901), t96143, uint32_t(6)); }); });
(void)({ const Value t96144 = P14_44524; ({ const Value t96145[] = {Value((-1.4)), Value(0.0), Value(0.16), Value(0.45), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(false)}; invoke(t96144, NM(204), SITE(62902), t96145, uint32_t(6)); }); });
(void)({ const Value t96146 = P14_44524; ({ const Value t96147[] = {Value((-3.0)), Value(0.42), Value(1.9), Value(0.14), listed({Value(140.0), Value(108.0), Value(78.0)}), Value(false)}; invoke(t96146, NM(204), SITE(62903), t96147, uint32_t(6)); }); });
(void)({ const Value t96148 = P14_44524; ({ const Value t96149[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.0)}), listed({Value(w_44527), Value(4.0)}), listed({Value(w_44527), Value(0.0)})}), Value(0.35), Value(0.3)}; invoke(t96148, NM(212), SITE(62904), t96149, uint32_t(3)); }); });
return undefined;
}
// sandstone 14073
Value w6582(const Call& c) { Globals& G = *now_; (void)c;     Value X_44630 = c[0]; Value z_44631 = c[1]; Value base9_44632 = c[2]; Value k_44633 = c[3]; Value sd_44634 = c[4]; Value w_44635 = c[5]; 
Value V3_44636 = get(G.LEVEL2_443, NM(2480), SITE(63048)); Value B8_44637 = ({ const Value t96441[] = {w_44635, X_44630}; call(G.far2_345, undefined, t96441, uint32_t(2)); }); Value R3_44638 = ({ const Value t96442[] = {sd_44634, add(Value(1430.0), k_44633), Value((num(X_44630) / ((num(z_44631) * 0.9) + 300.0)))}; call(G.noise_30, undefined, t96442, uint32_t(3)); }); Value q2_44639 = ({ const Value t96443[] = {sd_44634, add(Value(1440.0), k_44633), Value((num(X_44630) / ((num(z_44631) * 0.16) + 60.0)))}; call(G.noise_30, undefined, t96443, uint32_t(3)); });
if (less(z_44631, Value(62.0), 0)) {
return Value(({ double t96445 = ({ Value t96444 = add(V3_44636, Value(2.0)); Jmax(num(t96444), (num(base9_44632) - 5.0)); }); (t96445 + (0.4 * num(q2_44639))); }));
}
if (less(z_44631, Value(80.0), 0)) {
return Value(({ double t96447 = ({ Value t96446 = add(V3_44636, Value(1.6)); Jmax(num(t96446), (num(base9_44632) - 7.0)); }); (t96447 + (0.4 * num(q2_44639))); }));
}
if ((less(z_44631, Value(262.0), 0) && less(z_44631, B8_44637, 0))) {
return Value((num(V3_44636) - 4.0));
}
if (less(z_44631, Value(400.0), 0)) {
return ({ Value t96448 = add(V3_44636, Value(4.0)); add(t96448, Value((2.0 * num(q2_44639)))); });
}
if (less(z_44631, Value(700.0), 0)) {
return ({ Value t96450 = ({ Value t96449 = add(V3_44636, Value(15.0)); add(t96449, Value((9.0 * num(add(R3_44638, Value(0.5)))))); }); add(t96450, Value((3.0 * num(q2_44639)))); });
}
Value M6_44640 = ({ const Value t96451[] = {sd_44634, X_44630, z_44631}; call(G.mesa_446, undefined, t96451, uint32_t(3)); });
if (less(z_44631, Value(1200.0), 0)) {
return ({ Value t96454 = ({ Value t96453 = ({ Value t96452 = add(V3_44636, Value(44.0)); add(t96452, Value((18.0 * num(R3_44638)))); }); add(t96453, Value((116.0 * num(M6_44640)))); }); add(t96454, Value((7.0 * num(q2_44639)))); });
}
if (less(z_44631, Value(2400.0), 0)) {
return ({ Value t96457 = ({ Value t96456 = ({ Value t96455 = add(V3_44636, Value(105.0)); add(t96455, Value((26.0 * num(R3_44638)))); }); add(t96456, Value((100.0 * num(M6_44640)))); }); add(t96457, Value((6.0 * num(q2_44639)))); });
}
return ({ Value t96460 = ({ Value t96459 = ({ Value t96458 = add(V3_44636, Value(190.0)); add(t96458, Value((30.0 * num(R3_44638)))); }); add(t96459, Value((((less(z_44631, Value(5000.0), 0) ? 130.0 : 170.0) * num(M6_44640)) * num(M6_44640)))); }); add(t96460, Value((7.0 * num(q2_44639)))); });
}
// lookOf 14555
Value w6633(const Call& c) { Globals& G = *now_; (void)c;     Value w_44960 = c[0]; Value X_44961 = c[1]; Value i_44962 = c[2]; 
Value c2_44963 = ({ const Value t97105 = w_44960; ({ const Value t97106[] = {X_44961}; invoke(t97105, NM(64), SITE(63453), t97106, uint32_t(1)); }); }); Value own8_44964 = ({ Value t97107 = G.LOOK_464; element(t97107, get(c2_44963, NM(67), SITE(63454))); });
if (truthy(own8_44964)) {
return own8_44964;
}
Value q2_44965 = get(({ const Value t97111 = ({ const Value t97108 = w_44960; ({ const Value t97109[] = {(less(X_44961, Value((num(({ Value t97110 = get(c2_44963, NM(324), SITE(63457)); add(t97110, get(c2_44963, NM(82), SITE(63458))); })) / 2.0)), 0) ? Value((num(get(c2_44963, NM(324), SITE(63455))) - 1.0)) : add(get(c2_44963, NM(82), SITE(63456)), Value(1.0)))}; invoke(t97108, NM(64), SITE(63459), t97109, uint32_t(1)); }); }); truthy(t97111) ? t97111 : Value(object()); }), NM(67), SITE(63460));
return (less(({ const Value t97113[] = {get(w_44960, NM(72), SITE(63461)), Value(1730.0), i_44962}; call(G.hash_29, undefined, t97113, uint32_t(3)); }), Value(0.3), 0) ? TX(157) : ({ const Value t97112 = element(G.LOOK_464, q2_44965); truthy(t97112) ? t97112 : TX(157); }));
}
// farm 17730
Value w6803(const Call& c) { Globals& G = *now_; (void)c;      
return listed({get(G.CARS_574, NM(2494), SITE(64528)), get(G.TOW_575, NM(2495), SITE(64529))});
}
// useHorns 18332
Value w6820(const Call& c) { Globals& G = *now_; (void)c;     Value map_45744 = c[0]; 
return ({ const Value t98950 = global(NM(2), SITE(64588)); ({ const Value t98951[] = {G.number_590, map_45744}; invoke(t98950, NM(400), SITE(64589), t98951, uint32_t(2)); }); });
}
// function 18498
Value w6836(const Call& c) { (void)c;   const Value s2_45809 = c.fn->held_()[0]; const Value T4_45808 = c.fn->held_()[1]; const Value me_45810 = c.fn->held_()[2];  Value o2_45813 = c[0]; 
return Value(((((((less(get(o2_45813, NM(85), SITE(64866)), Value(0.0), 1) && !truthy(get(o2_45813, NM(497), SITE(64867)))) && !truthy(get(o2_45813, NM(547), SITE(64868)))) && !truthy(get(o2_45813, NM(2514), SITE(64869)))) && ({ Value t99215 = get(o2_45813, NM(81), SITE(64870)); less(t99215, add(s2_45809, Value(3.0)), 1); })) && ({ double t99216 = (num(get(o2_45813, NM(81), SITE(64871))) - num(s2_45809)); (t99216 < (70.0 + (Jmax(0.0, num(get(T4_45808, NM(141), SITE(64872)))) * 1.6))); })) && (std::fabs((num(get(o2_45813, NM(6), SITE(64873))) - num(me_45810))) < 0.6)));
}
// feel 19640
Value w6945(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value here3_46303 = c[0]; Value white2_46304 = c[1]; Value made4_46305 = c[2]; 
(void)({ const double t100540 = Jmax(0.45, ({ double t100539 = ({ double t100538 = (1.0 - (0.32 * Jmin(1.0, ({ Value t100536 = ({ const Value t100534 = get(here3_46303, NM(69), SITE(66305)); truthy(t100534) ? t100534 : Value(0.0); }); Jmax(num(t100536), (num(({ const Value t100535 = get(here3_46303, NM(463), SITE(66306)); truthy(t100535) ? t100535 : Value(0.0); })) * 0.8)); })))); (t100538 - (0.5 * num(({ const Value t100537 = white2_46304; truthy(t100537) ? t100537 : Value(0.0); })))); }); (t100539 * (equal(made4_46305, TX(5)) ? 0.75 : 1.0)); })); set(self, NM(611), Value(t100540), SITE(66307)); t100540; });
return undefined;
}
// m3 19813
Value w6968(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value r_46446 = c.fn->held_()[0]; const Value o_46436 = c.fn->held_()[1]; const Value h4_46448 = c.fn->held_()[2];  Value k_46455 = c[0]; 
return made(SHAPE(1216), {Value(({ double t100801 = (num(get(r_46446, NM(74), SITE(66525))) - num(k_46455)); Jmin(t100801, (num(({ const Value t100799 = self; ({ const Value t100800[] = {o_46436}; invoke(t100799, NM(74), SITE(66526), t100800, uint32_t(1)); }); })) - num(h4_46448))); })), Value(({ Value t100804 = add(get(r_46446, NM(74), SITE(66527)), k_46455); Jmax(num(t100804), num(add(({ const Value t100802 = self; ({ const Value t100803[] = {o_46436}; invoke(t100802, NM(74), SITE(66528), t100803, uint32_t(1)); }); }), h4_46448))); }))});
}
// out 19867
Value w6976(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y_46462 = c[0]; Value t100851 = c[1]; if (t100851.undef()) t100851 = get(get(self, NM(798), SITE(66572)), NM(442), SITE(66573)); Value q2_46463 = t100851; 
double e_46464 = ({ Value t100852 = get(q2_46463, NM(1128), SITE(66574)); (num(t100852) / G.LANE_32); }); double n3_46465 = (num(get(q2_46463, NM(86), SITE(66575))) - 1.0);
return (less(y_46462, Value(n3_46465), 2) ? y_46462 : Value((less(y_46462, Value(((n3_46465 + 1.0) + e_46464)), 3) ? (num(y_46462) - e_46464) : (num(add(y_46462, Value((e_46464 * n3_46465)))) / (1.0 + e_46464)))));
}
// tell 20114
Value w6993(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46587 = c[0]; Value how_46588 = c[1]; Value why_46589 = c[2]; Value t101155 = c[3]; if (t101155.undef()) t101155 = Value(0.1); Value wait_46590 = t101155; 
Value H5_46591 = get(get(self, NM(798), SITE(66886)), NM(1296), SITE(66887));
(void)({ const double t101157 = Jmax(num(({ const Value t101156 = get(o_46587, NM(180), SITE(66888)); truthy(t101156) ? t101156 : Value(0.0); })), 0.9); set(o_46587, NM(180), Value(t101157), SITE(66889)); t101157; });
(void)({ const Value t101158 = get(H5_46591, NM(1837), SITE(66890)); ({ const Value t101159[] = {made(SHAPE(1188), {o_46587, add(wait_46590, Value((0.25 * num(({ const Value t101160 = get(self, NM(798), SITE(66891)); invoke(t101160, NM(1274), SITE(66892), nullptr, uint32_t(0)); }))))), Value(function(w6994, "do", 1, {H5_46591, how_46588, why_46589}, 2))})}; invoke(t101158, NM(5), SITE(66893), t101159, uint32_t(1)); }); });
return undefined;
}
// night 20611
Value w7032(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t101960 = c[0]; if (t101960.undef()) t101960 = Value(21.0); Value t_46817 = t101960; 
double h4_46818 = Jmod(num(add(t_46817, Value(24.0))), 24.0);
return ((h4_46818 > 12.0) ? ((h4_46818 < 21.0) ? Value(0.7) : ({ const Value t101961[] = {Value(0.7), Value(0.5), ({ const Value t101962[] = {Value(((h4_46818 - 21.0) / 3.0)), Value(0.0), Value(1.0)}; call(G.clamp_25, undefined, t101962, uint32_t(3)); })}; call(G.mix_26, undefined, t101961, uint32_t(3)); })) : ((h4_46818 < 1.0) ? ({ const Value t101963[] = {Value(0.5), Value(0.45), Value(h4_46818)}; call(G.mix_26, undefined, t101963, uint32_t(3)); }) : ((h4_46818 < 4.0) ? Value(0.45) : ({ const Value t101964[] = {Value(0.45), Value(0.75), ({ const Value t101965[] = {Value(((h4_46818 - 4.0) / 2.0)), Value(0.0), Value(1.0)}; call(G.clamp_25, undefined, t101965, uint32_t(3)); })}; call(G.mix_26, undefined, t101964, uint32_t(3)); }))));
}
// wipe 21777
Value w7133(const Call& c) { Globals& G = *now_; (void)c;     Value t_47219 = c[0]; 
return made(SHAPE(566), {listed({Value((0.44 + (0.08 * num(({ const Value t103156[] = {Value((num(t_47219) * 4.0))}; call(G.sin2_668, undefined, t103156, uint32_t(1)); }))))), Value((0.02 + (0.16 * num(({ const Value t103157[] = {Value((num(t_47219) * 2.6))}; call(G.sin2_668, undefined, t103157, uint32_t(1)); })))))}), listed({Value(0.1), Value((-0.46))}), Value(0.12)});
}
// between 24547
Value w7215(const Call& c) { (void)c;     Value a2_47435 = c[0]; Value b_47436 = c[1]; Value k_47437 = c[2]; 
return (less(k_47437, Value(0.0), 2) ? a2_47435 : (less(k_47437, Value(1.0), 3) ? b_47436 : ({ const Value t103495 = a2_47435; ({ const Value t103496[] = {Value(function(w7216, "", 2, {b_47436, k_47437}, 2))}; invoke(t103495, NM(41), SITE(69245), t103496, uint32_t(1)); }); })));
}
// P6 25325
Value w7234(const Call& c) { Globals& G = *now_; (void)c;     Value t_47509 = c[0]; 
return (truthy(({ const Value t103619 = t_47509; !truthy(t103619) ? t103619 : Value(G.DOM5_770); })) ? ({ const Value t103618[] = {t_47509}; construct(global(NM(342), SITE(69299)), t103618, uint32_t(1)); }) : t_47509);
}
// own2 25620
Value w7244(const Call& c) { (void)c;     Value o_47552 = c[0]; 
Value q2_47553 = glue({({ const Value t103714 = get(o_47552, NM(1), SITE(69368)); !t103714.none() ? t103714 : TX(26); }), get(o_47552, NM(102), SITE(69369)), get(o_47552, NM(103), SITE(69370)), get(o_47552, NM(105), SITE(69371))});
double h4_47554 = 7.0;
{ double i_47555 = 0.0;
for (; ({ double t103716 = i_47555; less(Value(t103716), lengthOf(q2_47553, SITE(69372)), 0); }); (i_47555 = (i_47555 + 1.0))) {
(void)(h4_47554 = double(i32(num(({ double t103719 = (h4_47554 * 31.0); add(Value(t103719), ({ const Value t103717 = q2_47553; ({ const Value t103718[] = {Value(i_47555)}; invoke(t103717, NM(122), SITE(69373), t103718, uint32_t(1)); }); })); }))) | i32(0.0)));
} }
return Value(Jmod(double(u32(h4_47554) >> (u32(0.0) & 31)), 997.0));
}
// step 26221
Value w7330(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_47868 = c[0]; 
Value D9_47869 = get(get(self, NM(571), SITE(69837)), NM(827), SITE(69838)); Value near11_47870 = (truthy(get(get(self, NM(839), SITE(69845)), NM(885), SITE(69846))) ? ({ const Value t104342 = ({ const Value t104341 = get(self, NM(839), SITE(69839)); invoke(t104341, NM(232), SITE(69840), nullptr, uint32_t(0)); }); ({ const Value t104343[] = {Value(function(w7331, "", 1, {}, 2))}; invoke(t104342, NM(8), SITE(69841), t104343, uint32_t(1)); }); }) : ({ const Value t104345 = ({ const Value t104344 = get(self, NM(839), SITE(69842)); invoke(t104344, NM(232), SITE(69843), nullptr, uint32_t(0)); }); ({ const Value t104346[] = {Value(function(w7332, "", 1, {D9_47869}, 2))}; invoke(t104345, NM(8), SITE(69844), t104346, uint32_t(1)); }); }));
(void)({ const Value t104349 = ({ const Value t104347[] = {({ Value t104348 = get(self, NM(425), SITE(69847)); add(t104348, Value((truthy(near11_47870) ? (num(dt_47868) / 0.45) : ((-num(dt_47868)) / 0.7)))); })}; call(G.clamp4_863, undefined, t104347, uint32_t(1)); }); set(self, NM(425), t104349, SITE(69848)); t104349; });
(void)({ const Value t104352 = ({ const Value t104350 = get(self, NM(524), SITE(69849)); ({ const Value t104351[] = {Value(function(w7333, "", 1, {}, 2))}; invoke(t104350, NM(4), SITE(69850), t104351, uint32_t(1)); }); }); set(self, NM(524), t104352, SITE(69851)); t104352; });
if (truthy(({ Value t104354; t104354 = ({ const Value t104355 = get(self, NM(2615), SITE(69852)); if (t104355.none()) goto L104353; get(t104355, NM(896), SITE(69853)); }); L104353: t104354; }))) {
(void)({ const Value t104356 = null; set(self, NM(2615), t104356, SITE(69854)); t104356; });
}
(void)({ const Value t104359 = ({ const Value t104357 = get(self, NM(926), SITE(69855)); ({ const Value t104358[] = {Value(function(w7334, "", 1, {}, 2))}; invoke(t104357, NM(41), SITE(69856), t104358, uint32_t(1)); }); }); set(self, NM(926), t104359, SITE(69857)); t104359; });
(void)({ const Value t104362 = ({ const Value t104360[] = {Value(0.0), Value((num(({ const Value t104361 = get(self, NM(2616), SITE(69858)); truthy(t104361) ? t104361 : Value(0.0); })) - num(dt_47868)))}; call(G.max6_857, undefined, t104360, uint32_t(2)); }); set(self, NM(2616), t104362, SITE(69859)); t104362; });
return undefined;
}
// roomOf 26985
Value w7366(const Call& c) { Globals& G = *now_; (void)c;     Value world_47983 = c[0]; Value i_47984 = c[1]; 
Value R3_47985 = ({ const Value t104892 = G.made2_879; ({ const Value t104893[] = {i_47984}; invoke(t104892, NM(147), SITE(70273), t104893, uint32_t(1)); }); });
if (({ Value t104894 = R3_47985; equal(t104894, ({ 0.0; undefined; })); })) {
{
Value s2_47986 = get(get(world_47983, NM(62), SITE(70274)), NM(496), SITE(70275)); Value q2_47987 = (truthy(({ Value t104903; t104903 = ({ const Value t104904 = s2_47986; if (t104904.none()) goto L104902; get(t104904, NM(331), SITE(70279)); }); L104902: t104903; })) ? ({ Value t104896; t104896 = ({ const Value t104897 = s2_47986; const Value t104898 = get(t104897, NM(392), SITE(70276)); if (t104898.none()) goto L104895; ({ const Value t104899[] = {i_47984}; call(t104898, t104897, t104899, uint32_t(1)); }); }); L104895: t104896; }) : ({ const Value t104901 = ({ Value t104900 = G.ROOMS_878; element(t104900, get(i_47984, NM(351), SITE(70277))); }); truthy(t104901) ? t104901 : get(G.ROOMS_878, NM(496), SITE(70278)); }));
(void)({ const Value t104905 = G.made2_879; ({ const Value t104906[] = {i_47984, (R3_47985 = (truthy(q2_47987) ? ({ Obj* t104907 = object(1); copyInto(t104907, q2_47987); Value{t104907}; }) : null))}; invoke(t104905, NM(150), SITE(70280), t104906, uint32_t(2)); }); });
}
}
return R3_47985;
}
// function 29163
static Sleeper g7470(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value car3_48361 = c.fn->held_()[0]; const Value S37_48359 = c.fn->held_()[1]; const Value p_48363 = c.fn->held_()[2]; const Value o_48362 = c.fn->held_()[3];  
while (truthy(({ const Value t106373 = ({ const bool t106372 = less(get(car3_48361, NM(0), SITE(71595)), Value(85.0), 0); !t106372 ? Value(t106372) : ({ const Value t106370 = get(get(get(S37_48359, NM(839), SITE(71596)), NM(1370), SITE(71597)), NM(156), SITE(71598)); ({ const Value t106371[] = {get(car3_48361, NM(192), SITE(71599))}; invoke(t106370, NM(241), SITE(71600), t106371, uint32_t(1)); }); }); }); !truthy(t106373) ? t106373 : Value(!truthy(get(p_48363, NM(896), SITE(71601)))); }))) {
{
(void)({ const Value t106376 = ({ Value t106375 = get(car3_48361, NM(0), SITE(71602)); add(t106375, ({ const Value t106374 = get(o_48362, NM(193), SITE(71603)); truthy(t106374) ? t106374 : Value(0.0); })); }); set(p_48363, NM(0), t106376, SITE(71604)); t106376; });
(void)({ const double t106377 = (num(get(car3_48361, NM(74), SITE(71605))) - 0.1); set(p_48363, NM(74), Value(t106377), SITE(71606)); t106377; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t106378 = true; set(p_48363, NM(896), Value(t106378), SITE(71607)); t106378; });
co_return undefined;
}
Value w7470(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7470(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33581
Value w7596(const Call& c) { (void)c;   const Value s2_48723 = c.fn->held_()[0];  Value i_48724 = c[0]; 
return ({ const Value t108634[] = {({ const Value t108635 = s2_48723; ({ const Value t108636[] = {i_48724, add(i_48724, Value(2.0))}; invoke(t108635, NM(187), SITE(73217), t108636, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(73216)), undefined, t108634, uint32_t(2)); });
}
// spot 34430
Value w7714(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_49086 = c[0]; 
if ((({ Value t109880 = get(p_49086, NM(933), SITE(74357)); !equal(t109880, ({ 0.0; undefined; })); }) && !(({ Value t109881 = get(p_49086, NM(933), SITE(74358)); less(t109881, add(element(get(self, NM(288), SITE(74359)), 0.0), Value(1.0)), 1); }) && ({ Value t109882 = get(p_49086, NM(933), SITE(74360)); less(t109882, Value((num(element(get(self, NM(288), SITE(74361)), 1.0)) - 1.0)), 0); })))) {
return null;
}
if (equal(get(p_49086, NM(869), SITE(74362)), TX(644))) {
{
Value F6_49101 = ({ const Value t109884 = ({ const Value t109883 = get(self, NM(1508), SITE(74363)); truthy(t109883) ? t109883 : Value(array()); }); ({ const Value t109885[] = {Value(function(w7715, "", 1, {self}, 2))}; invoke(t109884, NM(4), SITE(74364), t109885, uint32_t(1)); }); });
return (({ Value t109886 = lengthOf(F6_49101, SITE(74366)); less(t109886, Value((truthy(get(self, NM(1661), SITE(74367))) ? 0.0 : 1.0)), 1); }) ? made(SHAPE(1340), {get(element(F6_49101, 0.0), NM(0), SITE(74365)), Value(25.2), Value(0.0), TX(644)}) : null);
}
}
Box* zn_49087 = box((truthy(({ const Value t109891 = global(NM(126), SITE(74373)); ({ const Value t109892[] = {get(p_49086, NM(869), SITE(74374))}; invoke(t109891, NM(1505), SITE(74375), t109892, uint32_t(1)); }); })) ? ({ Value t109889 = get(p_49086, NM(869), SITE(74368)); element(t109889, double(i32(({ Value t109888 = ({ const Value t109887 = self; invoke(t109887, NM(1274), SITE(74369), nullptr, uint32_t(0)); }); (num(t109888) * num(lengthOf(get(p_49086, NM(869), SITE(74370)), SITE(74371)))); })) | i32(0.0))); }) : ({ const Value t109890 = get(p_49086, NM(869), SITE(74372)); truthy(t109890) ? t109890 : TX(49); })));
Value w_49088 = ({ const Value t109893 = get(p_49086, NM(32), SITE(74376)); truthy(t109893) ? t109893 : Value(2.4); });
if ((((equal(zn_49087->v, TX(643)) && !equal(get(get(self, NM(897), SITE(74377)), NM(9), SITE(74378)), TX(18))) && ({ Value t109894 = element(get(self, NM(288), SITE(74379)), 0.0); less(t109894, Value(((-12.0) - num(w_49088))), 1); })) && ({ Value t109895 = element(get(self, NM(288), SITE(74380)), 1.0); less(t109895, add(Value(18.0), w_49088), 0); }))) {
(void)(zn_49087->v = TX(650));
}
Value z_49089 = ((equal(zn_49087->v, TX(680)) && equal(get(get(self, NM(897), SITE(74382)), NM(9), SITE(74383)), TX(18))) ? Value(22.9) : ({ const Value t109897 = ({ Value t109896 = G.Z2_981; element(t109896, zn_49087->v); }); !t109897.none() ? t109897 : get(G.Z2_981, NM(79), SITE(74381)); })); Value E2_49090 = get(self, NM(772), SITE(74384)); double near11_49091 = (truthy(E2_49090) ? ({ Value t109898 = add(z_49089, get(E2_49090, NM(249), SITE(74385))); (num(t109898) / num(add(Value(21.5), get(E2_49090, NM(249), SITE(74386))))); }) : 1.0); const Value t109901 = listOf(({ const Value t109899 = get(self, NM(288), SITE(74387)); ({ const Value t109900[] = {Value(function(w7716, "", 1, {E2_49090, Value(near11_49091)}, 2))}; invoke(t109899, NM(41), SITE(74388), t109900, uint32_t(1)); }); })); Value a2_49092 = element(t109901, 0.0); Value b_49093 = element(t109901, 1.0); Value P14_49094 = get(self, NM(897), SITE(74389)); Value R3_49095 = (equal(get(P14_49094, NM(9), SITE(74390)), TX(18)) ? made(SHAPE(1341), {listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)})}) : made(SHAPE(1342), {listed({Value((-55.0)), Value(55.0)}), listed({Value((-7.0)), Value(15.0)}), listed({Value((-6.0)), Value(14.0)}), listed({Value((-16.0)), Value(18.0)}), listed({Value((-40.0)), Value(40.0)}), listed({Value((-50.0)), Value(50.0)})})); const Value t109903 = listOf(({ const Value t109902 = element(R3_49095, zn_49087->v); truthy(t109902) ? t109902 : listed({Value((-50.0)), Value(50.0)}); })); Value lo_49096 = element(t109903, 0.0); Value hi_49097 = element(t109903, 1.0); Value A3_49098 = ({ const Value t109904[] = {lo_49096, add(add(a2_49092, Value((num(w_49088) / 2.0))), Value(0.6))}; call(G.max8_974, undefined, t109904, uint32_t(2)); }); Value B8_49099 = ({ const Value t109905[] = {hi_49097, Value(((num(b_49093) - (num(w_49088) / 2.0)) - 0.6))}; call(G.min8_973, undefined, t109905, uint32_t(2)); });
if (less(B8_49099, A3_49098, 0)) {
return (truthy(get(p_49086, NM(872), SITE(74391))) ? made(SHAPE(1340), {({ const Value t109906[] = {Value((num(add(a2_49092, b_49093)) / 2.0)), lo_49096, hi_49097}; call(G.clamp5_979, undefined, t109906, uint32_t(3)); }), z_49089, Value(0.0), zn_49087->v}) : null);
}
Value best2_49100 = null;
{ double n3_49104 = 0.0;
for (; (n3_49104 < 48.0); (n3_49104 = (n3_49104 + 1.0))) {
{
Value x_49105 = add(A3_49098, Value(({ double t109909 = (num(B8_49099) - num(A3_49098)); (t109909 * num(({ const Value t109908 = self; invoke(t109908, NM(1274), SITE(74392), nullptr, uint32_t(0)); }))); })));
if ((((equal(zn_49087->v, TX(643)) && !equal(get(P14_49094, NM(9), SITE(74393)), TX(18))) && less(x_49105, Value((-11.0)), 1)) && less(x_49105, Value(17.0), 0))) {
continue;
}
if (truthy(({ const Value t109914 = ({ const bool t109910 = equal(zn_49087->v, TX(659)); !t109910 ? Value(t109910) : get(self, NM(815), SITE(74394)); }); !truthy(t109914) ? t109914 : Value(({ Value t109913 = ({ const Value t109911[] = {Value((num(x_49105) - num(get(get(self, NM(815), SITE(74395)), NM(0), SITE(74396)))))}; call(G.abs7_975, undefined, t109911, uint32_t(1)); }); less(t109913, Value(({ double t109912 = (num(get(get(self, NM(815), SITE(74397)), NM(11), SITE(74398))) / 2.0); (t109912 + (num(w_49088) / 2.0)); })), 0); })); }))) {
continue;
}
if (((equal(zn_49087->v, TX(1059)) || equal(zn_49087->v, TX(49))) && ({ Value t109917 = ({ const Value t109915[] = {Value((num(x_49105) - num(({ const Value t109916 = get(P14_49094, NM(826), SITE(74399)); !t109916.none() ? t109916 : Value(99.0); }))))}; call(G.abs7_975, undefined, t109915, uint32_t(1)); }); less(t109917, Value(((num(w_49088) / 2.0) + 0.5)), 0); }))) {
continue;
}
if (truthy(({ const Value t109918 = get(self, NM(2646), SITE(74400)); ({ const Value t109919[] = {Value(function(w7717, "", 1, {Value(reinterpret_cast<uint64_t>(zn_49087), 0), x_49105, w_49088}, 2))}; invoke(t109918, NM(8), SITE(74401), t109919, uint32_t(1)); }); }))) {
continue;
}
if (!truthy(({ const Value t109920 = self; ({ const Value t109921[] = {x_49105, z_49089, w_49088, Value((n3_49104 > 43.0))}; invoke(t109920, NM(2652), SITE(74402), t109921, uint32_t(4)); }); }))) {
continue;
}
Value cover3_49106 = ({ const Value t109922 = self; ({ const Value t109923[] = {x_49105, z_49089, Value(((equal(get(p_49086, NM(97), SITE(74403)), Value(0.0)) && less(w_49088, Value(3.0), 0)) ? 0.5 : 1.0))}; invoke(t109922, NM(2653), SITE(74404), t109923, uint32_t(3)); }); });
if (less(cover3_49106, Value(0.05), 1)) {
{
if ((!truthy(best2_49100) || less(cover3_49106, get(best2_49100, NM(816), SITE(74405)), 0))) {
(void)(best2_49100 = made(SHAPE(1343), {x_49105, z_49089, w_49088, zn_49087->v, cover3_49106}));
}
continue;
}
}
return made(SHAPE(1340), {x_49105, z_49089, w_49088, zn_49087->v});
}
} }
if (truthy(best2_49100)) {
return best2_49100;
}
return (truthy(get(p_49086, NM(872), SITE(74407))) ? made(SHAPE(1340), {add(A3_49098, Value(({ double t109925 = (num(B8_49099) - num(A3_49098)); (t109925 * num(({ const Value t109924 = self; invoke(t109924, NM(1274), SITE(74406), nullptr, uint32_t(0)); }))); }))), z_49089, Value(0.0), zn_49087->v}) : null);
}
// wear2 38039
Value w7934(const Call& c) { Globals& G = *now_; (void)c;     Value i_50332 = c[0]; Value v_50333 = c[1]; 
(void)({ const Value t112387 = v_50333; put(G.mine_1076, i_50332, t112387); t112387; });
return undefined;
}
// keep 43193
Value w8023(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_50678 = c[0]; Value k_50679 = c[1]; Value f3_50680 = c[2]; Value most_50681 = c[3]; 
Value v_50682 = ({ const Value t113123 = m3_50678; ({ const Value t113124[] = {k_50679}; invoke(t113123, NM(147), SITE(76633), t113124, uint32_t(1)); }); });
if (({ Value t113125 = v_50682; equal(t113125, ({ 0.0; undefined; })); })) {
{
if (less(get(m3_50678, NM(148), SITE(76634)), most_50681, 1)) {
(void)({ const Value t113126 = m3_50678; invoke(t113126, NM(149), SITE(76635), nullptr, uint32_t(0)); });
}
(void)({ const Value t113127 = m3_50678; ({ const Value t113128[] = {k_50679, (v_50682 = call(f3_50680, undefined, nullptr, uint32_t(0)))}; invoke(t113127, NM(150), SITE(76636), t113128, uint32_t(2)); }); });
}
}
return v_50682;
}
// function 43224
Value w8038(const Call& c) { (void)c;   const double x_50703 = num(c.fn->held_()[0]);  Value t_50721 = c[0]; 
return Value((less(Value(x_50703), get(t_50721, NM(81), SITE(76687)), 1) && less(Value(x_50703), get(t_50721, NM(82), SITE(76688)), 0)));
}
// function 44682
Value w8162(const Call& c) { Globals& G = *now_; (void)c;   const Value W6_51561 = c.fn->held_()[0]; const Value a2_51565 = c.fn->held_()[1]; const Value s2_51567 = c.fn->held_()[2]; const Value w_51566 = c.fn->held_()[3]; const Value ph_51563 = c.fn->held_()[4]; const Value old2_51568 = c.fn->held_()[5];  Value x_51569 = c[0]; Value y_51570 = c[1]; 
double u_51571 = (num(x_51569) / num(W6_51561)); double c2_51572 = ({ double t114536 = (0.5 + (((num(a2_51565) * (num(x_51569) - (num(W6_51561) / 2.0))) / num(W6_51561)) * 4.0)); (t114536 + (0.02 * num(({ const Value t114535[] = {add(Value((num(x_51569) * 0.1)), s2_51567), Value(0.3)}; call(G.fb_1196, undefined, t114535, uint32_t(2)); })))); }); double k_51573 = (num(w_51566) * num(({ const Value t114537[] = {Value(0.45), Value(1.2), Value(u_51571)}; call(G.mix_26, undefined, t114537, uint32_t(3)); }))); double v_51574 = ((num(y_51570) - c2_51572) / k_51573); Value t_51575 = ({ const Value t114538[] = {add(Value((num(x_51569) * 0.9)), s2_51567), Value(({ double t114539 = (num(y_51570) * 1.2); (t114539 + (num(ph_51563) * 0.01)); }))}; call(G.fb_1196, undefined, t114538, uint32_t(2)); }); double b_51576 = std::exp((((-v_51574) * v_51574) * ((v_51574 < 0.0) ? 0.7 : 1.6)));
(void)(G.A_1198 = ({ const Value t114540[] = {Value(({ double t114548 = ({ double t114544 = ({ double t114542 = (b_51576 * (1.0 + ((1.1 * num(old2_51568)) * num(t_51575)))); (t114542 * num(({ const Value t114541[] = {Value(u_51571), Value(0.0), Value(0.12)}; call(G.ease_28, undefined, t114541, uint32_t(3)); }))); }); (t114544 * (1.0 - num(({ const Value t114543[] = {Value(u_51571), Value(0.6), Value(1.0)}; call(G.ease_28, undefined, t114543, uint32_t(3)); })))); }); (t114548 * (1.0 - ({ double t114547 = (0.7 * num(old2_51568)); (t114547 * num(({ const Value t114545[] = {({ const Value t114546[] = {add(Value((num(x_51569) * 0.16)), s2_51567), Value(0.7)}; call(G.fb_1196, undefined, t114546, uint32_t(2)); }), Value(0.05), Value(0.3)}; call(G.ease_28, undefined, t114545, uint32_t(3)); }))); }))); }))}; call(G.clamp_25, undefined, t114540, uint32_t(1)); }));
(void)(G.H2_1199 = Value(0.0));
(void)(G.O_1200 = Value((0.15 * (1.0 - b_51576))));
return undefined;
}
// air 46211
Value w8239(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52023 = c[0]; Value s2_52024 = c[1]; Value t_52025 = c[2]; 
(void)({ const Value t115611 = (truthy(get(o_52023, NM(427), SITE(77888))) ? ({ const Value t115610 = get(o_52023, NM(466), SITE(77886)); !t115610.none() ? t115610 : Value(0.0); }) : get(o_52023, NM(69), SITE(77887))); set(o_52023, NM(799), t115611, SITE(77889)); t115611; });
{
Value q2_52036 = ({ const Value t115612 = get(self, NM(90), SITE(77890)); ({ const Value t115613[] = {s2_52024, t_52025}; invoke(t115612, NM(382), SITE(77891), t115613, uint32_t(2)); }); });
(void)({ const Value t115614 = element(q2_52036, 1.0); set(o_52023, NM(85), t115614, SITE(77892)); t115614; });
(void)({ const Value t115615 = element(q2_52036, 2.0); set(o_52023, NM(726), t115615, SITE(77893)); t115615; });
}
Value F6_52026 = ({ const Value t115616 = self; ({ const Value t115617[] = {get(self, NM(907), SITE(77894)), s2_52024, t_52025, o_52023, get(self, NM(1353), SITE(77895))}; invoke(t115616, NM(1407), SITE(77896), t115617, uint32_t(5)); }); });
Value mixS_52027 = null;
if (less(get(self, NM(818), SITE(77897)), Value(1.0), 0)) {
{
Value G14_52037 = ({ const Value t115618 = self; ({ const Value t115619[] = {get(self, NM(1205), SITE(77898)), s2_52024, t_52025, o_52023, get(self, NM(766), SITE(77899))}; invoke(t115618, NM(1407), SITE(77900), t115619, uint32_t(5)); }); }); Value u_52038 = get(self, NM(818), SITE(77901));
for (Walk t115620(G.KEYS_1269); t115620.next();) { Value k_52041 = t115620.now();
(void)({ const Value t115625 = ({ const Value t115621[] = {element(G14_52037, k_52041), element(F6_52026, k_52041), ((equal(k_52041, TX(6449)) || equal(k_52041, TX(6450))) ? ({ const Value t115622[] = {u_52038, Value(0.25), Value(1.0)}; call(G.ease_28, undefined, t115622, uint32_t(3)); }) : (equal(k_52041, TX(6448)) ? ({ const Value t115623[] = {u_52038, Value(0.0), Value(0.7)}; call(G.ease_28, undefined, t115623, uint32_t(3)); }) : ({ const Value t115624[] = {u_52038, Value(0.0), Value(1.0)}; call(G.ease_28, undefined, t115624, uint32_t(3)); })))}; call(G.mix_26, undefined, t115621, uint32_t(3)); }); put(F6_52026, k_52041, t115625); t115625; });
}
(void)({ const Value t115627 = ({ const Value t115626[] = {get(G14_52037, NM(337), SITE(77902)), get(F6_52026, NM(337), SITE(77903)), u_52038}; call(G.mix_26, undefined, t115626, uint32_t(3)); }); set(F6_52026, NM(337), t115627, SITE(77904)); t115627; });
Value own8_52039 = get(F6_52026, NM(70), SITE(77905));
(void)({ const Value t115630 = ({ const Value t115628[] = {get(G14_52037, NM(70), SITE(77906)), get(F6_52026, NM(70), SITE(77907)), ({ const Value t115629[] = {u_52038, Value(0.0), Value(1.0)}; call(G.ease_28, undefined, t115629, uint32_t(3)); })}; call(G.mix_26, undefined, t115628, uint32_t(3)); }); set(F6_52026, NM(70), t115630, SITE(77908)); t115630; });
(void)(mixS_52027 = ({ const Value t115631[] = {Value((1.0 - num(({ const Value t115632[] = {get(G14_52037, NM(70), SITE(77909)), Value(0.2), Value(2.8)}; call(G.ease_28, undefined, t115632, uint32_t(3)); })))), Value((1.0 - num(({ const Value t115633[] = {own8_52039, Value(0.2), Value(2.8)}; call(G.ease_28, undefined, t115633, uint32_t(3)); })))), ({ const Value t115634[] = {u_52038, Value(0.0), Value(1.0)}; call(G.ease_28, undefined, t115634, uint32_t(3)); })}; call(G.mix_26, undefined, t115631, uint32_t(3)); }));
double d_52040 = ({ Value t115635 = get(F6_52026, NM(85), SITE(77910)); (num(t115635) - num(get(G14_52037, NM(85), SITE(77911)))); });
(void)(d_52040 = ({ double t115636 = d_52040; (t115636 - ((2.0 * M_PI) * Jround(((d_52040 / 2.0) / M_PI)))); }));
(void)({ const Value t115638 = ({ Value t115637 = get(G14_52037, NM(85), SITE(77912)); add(t115637, Value((d_52040 * num(u_52038)))); }); set(F6_52026, NM(85), t115638, SITE(77913)); t115638; });
}
}
if ((less(element(get(self, NM(2686), SITE(77914)), 1.0), Value(0.001), 1) && !equal(get(self, NM(907), SITE(77915)), TX(6433)))) {
{
double u_52042 = ({ double t115642 = ({ Value t115640 = element(get(self, NM(2686), SITE(77916)), 1.0); (num(t115640) * (1.0 - num(({ const Value t115639[] = {get(F6_52026, NM(69), SITE(77917)), Value(0.02), Value(0.3)}; call(G.ease_28, undefined, t115639, uint32_t(3)); })))); }); (t115642 * (1.0 - num(({ const Value t115641[] = {get(F6_52026, NM(163), SITE(77918)), Value(0.0), Value(0.3)}; call(G.ease_28, undefined, t115641, uint32_t(3)); })))); }); Value c2_52043 = element(get(self, NM(2686), SITE(77919)), 0.0);
(void)({ const Value t115644 = ({ const Value t115643[] = {get(F6_52026, NM(159), SITE(77920)), c2_52043, Value(u_52042)}; call(G.mix_26, undefined, t115643, uint32_t(3)); }); set(F6_52026, NM(159), t115644, SITE(77921)); t115644; });
(void)({ const Value t115647 = ({ const Value t115645[] = {get(F6_52026, NM(1258), SITE(77922)), ({ const Value t115646[] = {Value(((num(c2_52043) * 1.25) - 0.3))}; call(G.clamp_25, undefined, t115646, uint32_t(1)); }), Value(u_52042)}; call(G.mix_26, undefined, t115645, uint32_t(3)); }); set(F6_52026, NM(1258), t115647, SITE(77923)); t115647; });
(void)({ const Value t115650 = ({ const Value t115648[] = {get(F6_52026, NM(1259), SITE(77924)), ({ const Value t115649[] = {Value((num(c2_52043) * 0.8))}; call(G.clamp_25, undefined, t115649, uint32_t(1)); }), Value(u_52042)}; call(G.mix_26, undefined, t115648, uint32_t(3)); }); set(F6_52026, NM(1259), t115650, SITE(77925)); t115650; });
(void)({ const Value t115653 = ({ const Value t115651[] = {get(F6_52026, NM(440), SITE(77926)), ({ const Value t115652[] = {Value((1.12 - (0.95 * num(c2_52043))))}; call(G.clamp_25, undefined, t115652, uint32_t(1)); }), Value(u_52042)}; call(G.mix_26, undefined, t115651, uint32_t(3)); }); set(F6_52026, NM(440), t115653, SITE(77927)); t115653; });
(void)({ const Value t115656 = ({ const Value t115654[] = {get(F6_52026, NM(267), SITE(77928)), ({ const Value t115655[] = {Value((1.05 - (0.8 * num(c2_52043))))}; call(G.clamp_25, undefined, t115655, uint32_t(1)); }), Value(u_52042)}; call(G.mix_26, undefined, t115654, uint32_t(3)); }); set(F6_52026, NM(267), t115656, SITE(77929)); t115656; });
}
}
Value g_52028 = get(self, NM(336), SITE(77930)); bool in__52029 = !!truthy(get(o_52023, NM(427), SITE(77931))); Value T4_52030 = get(F6_52026, NM(70), SITE(77932)); Value snowy7_52031 = ({ const Value t115658 = mixS_52027; !t115658.none() ? t115658 : Value((1.0 - num(({ const Value t115657[] = {T4_52030, Value(0.2), Value(2.8)}; call(G.ease_28, undefined, t115657, uint32_t(3)); })))); }); double w10_52032 = ({ Value t115660 = get(F6_52026, NM(237), SITE(77933)); (num(t115660) * (1.0 + ({ Value t115659 = get(self, NM(192), SITE(77934)); (num(t115659) * (0.22 + (0.4 * num(get(F6_52026, NM(1261), SITE(77935)))))); }))); }); double along3_52033 = std::cos(({ Value t115661 = get(F6_52026, NM(85), SITE(77936)); (num(t115661) - num(get(o_52023, NM(384), SITE(77937)))); }));
(void)({ const Value t115662 = get(o_52023, NM(70), SITE(77938)); set(o_52023, NM(1593), t115662, SITE(77939)); t115662; });
(void)({ const Value t115663 = T4_52030; set(o_52023, NM(70), t115663, SITE(77940)); t115663; });
(void)({ const double t115665 = ({ Value t115664 = get(o_52023, NM(461), SITE(77941)); (num(t115664) / (287.05 * num(add(T4_52030, Value(273.15))))); }); set(o_52023, NM(462), Value(t115665), SITE(77942)); t115665; });
(void)({ const Value t115666 = get(F6_52026, NM(159), SITE(77943)); set(o_52023, NM(159), t115666, SITE(77944)); t115666; });
(void)({ const Value t115667 = get(F6_52026, NM(337), SITE(77945)); set(o_52023, NM(337), t115667, SITE(77946)); t115667; });
for (Walk t115668(G.LAY_1268); t115668.next();) { Value k_52044 = t115668.now();
(void)({ const Value t115669 = element(F6_52026, k_52044); put(o_52023, k_52044, t115669); t115669; });
}
(void)({ const Value t115670 = get(F6_52026, NM(1154), SITE(77947)); set(o_52023, NM(1186), t115670, SITE(77948)); t115670; });
(void)({ const Value t115673 = ({ const Value t115671 = self; ({ const Value t115672[] = {s2_52024}; invoke(t115671, NM(396), SITE(77949), t115672, uint32_t(1)); }); }); set(o_52023, NM(396), t115673, SITE(77950)); t115673; });
(void)({ const double t115677 = ({ double t115676 = (60.0 + (60.0 * num(get(F6_52026, NM(1154), SITE(77951))))); (t115676 + (45.0 * num(({ const Value t115674[] = {get(self, NM(72), SITE(77952)), Value(114.0), Value(({ double t115675 = (num(s2_52024) / 5200.0); (t115675 + (num(t_52025) * 0.5)); }))}; call(G.noise_30, undefined, t115674, uint32_t(3)); })))); }); set(o_52023, NM(2699), Value(t115677), SITE(77953)); t115677; });
Value above2_52034 = ({ const Value t115678[] = {Value(({ Value t115679 = get(o_52023, NM(338), SITE(77954)); (num(t115679) - num(get(o_52023, NM(396), SITE(77955)))); })), Value((num(get(o_52023, NM(2699), SITE(77956))) * 0.75)), Value((num(get(o_52023, NM(2699), SITE(77957))) * 1.15))}; call(G.ease_28, undefined, t115678, uint32_t(3)); });
(void)({ const double t115681 = (in__52029 ? 0.0 : ({ Value t115680 = get(F6_52026, NM(1154), SITE(77958)); (num(t115680) * (1.0 - (0.97 * num(above2_52034)))); })); set(o_52023, NM(1154), Value(t115681), SITE(77959)); t115681; });
(void)({ const Value t115682 = (in__52029 ? Value(0.0) : get(F6_52026, NM(163), SITE(77960))); set(o_52023, NM(163), t115682, SITE(77961)); t115682; });
(void)({ const Value t115683 = (in__52029 ? Value(0.0) : get(F6_52026, NM(1260), SITE(77962))); set(o_52023, NM(1260), t115683, SITE(77963)); t115683; });
(void)({ const Value t115684 = get(F6_52026, NM(1170), SITE(77964)); set(o_52023, NM(1170), t115684, SITE(77965)); t115684; });
(void)({ const Value t115685 = get(F6_52026, NM(1307), SITE(77966)); set(o_52023, NM(1307), t115685, SITE(77967)); t115685; });
(void)({ const Value t115687 = ({ const Value t115686[] = {Value(((num(get(F6_52026, NM(237), SITE(77968))) - 8.0) / 24.0))}; call(G.clamp_25, undefined, t115686, uint32_t(1)); }); set(o_52023, NM(1187), t115687, SITE(77969)); t115687; });
(void)({ const Value t115688 = get(F6_52026, NM(1261), SITE(77970)); set(o_52023, NM(1261), t115688, SITE(77971)); t115688; });
(void)({ const Value t115689 = get(F6_52026, NM(423), SITE(77972)); set(o_52023, NM(423), t115689, SITE(77973)); t115689; });
(void)({ const Value t115690 = snowy7_52031; set(o_52023, NM(856), t115690, SITE(77974)); t115690; });
(void)({ const Value t115691 = (in__52029 ? Value(0.0) : get(F6_52026, NM(69), SITE(77975))); set(o_52023, NM(69), t115691, SITE(77976)); t115691; });
(void)({ const bool t115692 = (less(get(F6_52026, NM(69), SITE(77977)), Value(0.0), 1) && less(T4_52030, Value(1.5), 0)); set(o_52023, NM(201), Value(t115692), SITE(77978)); t115692; });
(void)({ const double t115693 = Jmax(0.2, w10_52032); set(o_52023, NM(285), Value(t115693), SITE(77979)); t115693; });
(void)({ const double t115694 = (in__52029 ? 0.0 : ((w10_52032 * 0.72) * along3_52033)); set(o_52023, NM(237), Value(t115694), SITE(77980)); t115694; });
(void)({ const double t115696 = (in__52029 ? 0.0 : ((w10_52032 * 0.72) * std::sin(({ Value t115695 = get(F6_52026, NM(85), SITE(77981)); (num(t115695) - num(get(o_52023, NM(384), SITE(77982)))); })))); set(o_52023, NM(77), Value(t115696), SITE(77983)); t115696; });
(void)({ const Value t115700 = ({ const Value t115697[] = {Value((42000.0 * std::exp(({ double t115699 = ((-2.6) * num(get(F6_52026, NM(337), SITE(77984)))); (t115699 * num(({ const Value t115698 = get(get(self, NM(62), SITE(77985)), NM(464), SITE(77986)); !t115698.none() ? t115698 : Value(1.0); }))); })))), get(o_52023, NM(69), SITE(77987)), snowy7_52031, get(o_52023, NM(1154), SITE(77988)), get(o_52023, NM(163), SITE(77989))}; call(G.seeing_1277, undefined, t115697, uint32_t(5)); }); set(o_52023, NM(157), t115700, SITE(77990)); t115700; });
double wet6_52035 = (in__52029 ? 0.0 : (1.0 - std::exp(((-num(get(g_52028, NM(484), SITE(77991)))) / 0.16))));
(void)({ const double t115701 = wet6_52035; set(o_52023, NM(463), Value(t115701), SITE(77992)); t115701; });
(void)({ const double t115702 = Jmin(0.45, wet6_52035); set(o_52023, NM(484), Value(t115702), SITE(77993)); t115702; });
(void)({ const Value t115704 = (in__52029 ? Value(0.0) : ({ Value t115703 = get(g_52028, NM(484), SITE(77994)); add(t115703, Value((0.025 * num(get(g_52028, NM(1629), SITE(77995)))))); })); set(o_52023, NM(2517), t115704, SITE(77996)); t115704; });
(void)({ const Value t115705 = get(g_52028, NM(1629), SITE(77997)); set(o_52023, NM(1629), t115705, SITE(77998)); t115705; });
(void)({ const Value t115706 = get(g_52028, NM(212), SITE(77999)); set(o_52023, NM(212), t115706, SITE(78000)); t115706; });
(void)({ const Value t115707 = get(g_52028, NM(2694), SITE(78001)); set(o_52023, NM(2694), t115707, SITE(78002)); t115707; });
(void)({ const double t115711 = ({ Value t115709 = ({ const Value t115708[] = {get(g_52028, NM(2694), SITE(78003)), Value(0.0), Value(3.0)}; call(G.ease_28, undefined, t115708, uint32_t(3)); }); double t115710 = (1.0 - Jpow((1.0 - num(get(g_52028, NM(201), SITE(78004)))), 2.0)); Jmax(Jmax(num(t115709), t115710), (0.62 * num(get(g_52028, NM(2683), SITE(78005))))); }); set(o_52023, NM(816), Value(t115711), SITE(78006)); t115711; });
(void)({ const Value t115712 = get(g_52028, NM(2683), SITE(78007)); set(o_52023, NM(2683), t115712, SITE(78008)); t115712; });
(void)({ const Value t115713 = (in__52029 ? Value(0.0) : get(g_52028, NM(201), SITE(78009))); set(o_52023, NM(2700), t115713, SITE(78010)); t115713; });
(void)({ const Value t115714 = (in__52029 ? Value(0.0) : get(g_52028, NM(2680), SITE(78011))); set(o_52023, NM(2680), t115714, SITE(78012)); t115714; });
(void)({ const Value t115715 = get(g_52028, NM(163), SITE(78013)); set(o_52023, NM(634), t115715, SITE(78014)); t115715; });
(void)({ const Value t115716 = get(g_52028, NM(1175), SITE(78015)); set(o_52023, NM(1175), t115716, SITE(78016)); t115716; });
return o_52023;
}
// off3 46957
double f8298(double a2_52346, double b_52347, Value v_52348, Value st4_52329) { Globals& G = *now_; if (missing(v_52348)) v_52348 = st4_52329; 
return (1.0 - num(({ const Value t116712[] = {v_52348, Value(a2_52346), Value(b_52347)}; call(G.ease_28, undefined, t116712, uint32_t(3)); })));
}
// valley 49360
Value w8459(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_53650 = c[0]; Value z_53651 = c[1]; 
Value d_53652 = (truthy(get(get(get(self, NM(32), SITE(81020)), NM(62), SITE(81021)), NM(98), SITE(81022))) ? ({ const Value t119475 = self; ({ const Value t119476[] = {X_53650, z_53651}; invoke(t119475, NM(2749), SITE(81019), t119476, uint32_t(2)); }); }) : Value(0.0));
Value w_53653 = get(self, NM(32), SITE(81023));
if ((({ Value t119477 = get(self, NM(2367), SITE(81024)); equal(t119477, ({ 0.0; undefined; })); }) || (std::fabs((num(X_53650) - num(get(self, NM(2367), SITE(81025))))) > 2000.0))) {
{
(void)({ const Value t119478 = X_53650; set(self, NM(2367), t119478, SITE(81026)); t119478; });
(void)({ const Value t119481 = ({ const Value t119479 = w_53653; ({ const Value t119480[] = {Value((num(X_53650) - 5200.0)), add(X_53650, Value(5200.0)), TX(41)}; invoke(t119479, NM(83), SITE(81027), t119480, uint32_t(3)); }); }); set(self, NM(1383), t119481, SITE(81028)); t119481; });
}
}
for (Walk t119482(get(self, NM(1383), SITE(81029))); t119482.next();) { Value b_53654 = t119482.now();
{
if (truthy(get(b_53654, NM(425), SITE(81030)))) {
{
if (less(z_53651, Value(2600.0), 1)) {
continue;
}
double e_53659 = ({ double t119483 = (num(X_53650) - num(get(b_53654, NM(81), SITE(81031)))); Jmin(t119483, (num(get(b_53654, NM(82), SITE(81032))) - num(X_53650))); });
if ((e_53659 > 0.0)) {
(void)(d_53652 = Value(({ Value t119489 = d_53652; Jmax(num(t119489), ({ double t119488 = ({ Value t119486 = get(b_53654, NM(424), SITE(81033)); Jmax(num(t119486), num(add(({ const Value t119484 = w_53653; ({ const Value t119485[] = {X_53650}; invoke(t119484, NM(338), SITE(81034), t119485, uint32_t(1)); }); }), Value(2.5)))); }); (t119488 * num(({ const Value t119487[] = {Value(e_53659), Value(0.0), Value(34.0)}; call(G.ease_28, undefined, t119487, uint32_t(3)); }))); })); })));
}
continue;
}
}
double lean5_53655 = ((num(({ const Value t119490[] = {Value(double(i32(num(get(b_53654, NM(81), SITE(81035)))) | i32(0.0))), Value(3.0)}; call(G.hash_29, undefined, t119490, uint32_t(2)); })) - 0.5) * 0.9); double c2_53656 = ({ double t119493 = (num(({ Value t119491 = get(b_53654, NM(81), SITE(81036)); add(t119491, get(b_53654, NM(82), SITE(81037))); })) / 2.0); (t119493 + ({ double t119492 = (num(z_53651) * lean5_53655); (t119492 * (less(z_53651, Value((G.FAR5_1383 + 2.0)), 1) ? 1.0 : 0.0)); })); }); double half5_53657 = ({ double t119494 = (num(get(b_53654, NM(11), SITE(81038))) / 2.0); (t119494 + ((num(z_53651) - 60.0) * 0.06)); }); double u_53658 = (std::fabs((num(X_53650) - c2_53656)) / half5_53657);
if (((u_53658 < 1.0) && less(z_53651, Value(2600.0), 0))) {
(void)(d_53652 = Value(({ Value t119499 = d_53652; Jmax(num(t119499), ({ double t119498 = ({ Value t119496 = get(b_53654, NM(424), SITE(81039)); (num(t119496) * (1.0 - num(({ const Value t119495[] = {Value(u_53658), Value(0.35), Value(1.0)}; call(G.ease_28, undefined, t119495, uint32_t(3)); })))); }); (t119498 * (1.0 - num(({ const Value t119497[] = {z_53651, Value(500.0), Value(2600.0)}; call(G.ease_28, undefined, t119497, uint32_t(3)); })))); })); })));
}
}
}
return d_53652;
}
// dolomites 55083
Value w8648(const Call& c) { Globals& G = *now_; (void)c;     Value X_54845 = c[0]; Value z_54846 = c[1]; Value base9_54847 = c[2]; Value k_54848 = c[3]; Value sd_54849 = c[4]; 
double off3_54850 = Jmax(0.0, (num(z_54846) - 36.0)); Value R3_54851 = ({ const Value t122408[] = {sd_54849, add(Value(1430.0), k_54848), Value((num(X_54845) / ((num(z_54846) * 0.9) + 300.0)))}; call(G.noise_30, undefined, t122408, uint32_t(3)); }); Value q2_54852 = ({ const Value t122409[] = {sd_54849, add(Value(1440.0), k_54848), Value((num(X_54845) / ((num(z_54846) * 0.2) + 60.0)))}; call(G.noise_30, undefined, t122409, uint32_t(3)); });
if (less(z_54846, Value(620.0), 0)) {
return Value(({ Value t122412 = add(base9_54847, Value((off3_54850 * ({ double t122410 = (0.018 + (0.034 * num(R3_54851))); (t122410 + (0.012 * num(q2_54852))); })))); (num(t122412) - (2.4 * num(({ const Value t122411[] = {Value(off3_54850), Value(0.0), Value(30.0)}; call(G.ease_28, undefined, t122411, uint32_t(3)); })))); }));
}
Value M6_54853 = ({ const Value t122413[] = {sd_54849, X_54845, z_54846}; call(G.crag_1498, undefined, t122413, uint32_t(3)); }); Value jag_54854 = ({ const Value t122414[] = {sd_54849, k_54848, X_54845, z_54846}; call(G.jags_1497, undefined, t122414, uint32_t(4)); });
return ({ Value t122417 = add(base9_54847, Value((less(z_54846, Value(1200.0), 0) ? ({ double t122415 = (16.0 + (26.0 * num(R3_54851))); (t122415 + (num(M6_54853) * (40.0 + (46.0 * num(jag_54854))))); }) : ({ double t122416 = (34.0 + (44.0 * num(R3_54851))); (t122416 + (num(M6_54853) * (84.0 + (116.0 * num(jag_54854))))); })))); add(t122417, Value((5.0 * num(q2_54852)))); });
}
// snowy2 55402
Value w8688(const Call& c) { Globals& G = *now_; (void)c;     Value e_55027 = c[0]; 
return ({ const bool t122757 = less(get(e_55027, NM(300), SITE(83030)), Value(0.5), 1); !t122757 ? Value(t122757) : ({ const Value t122756[] = {e_55027}; call(G.day2_1518, undefined, t122756, uint32_t(1)); }); });
}
// day3 56151
Value w8768(const Call& c) { (void)c;     Value e_55365 = c[0]; 
return Value(less(get(e_55365, NM(179), SITE(83479)), Value(0.6), 0));
}
// loads 56444
Value w8788(const Call& c) { (void)c;     Value k_55415 = c[0]; Value e_55416 = c[1]; 
return element((less(get(e_55416, NM(300), SITE(83497)), Value(0.3), 1) ? made(SHAPE(1463), {listed({listed({listed({TX(611), Value(5.0)}), listed({TX(235), Value(4.0)}), listed({TX(6625), Value(1.0)}), listed({TX(243), Value((truthy(get(e_55416, NM(1369), SITE(83495))) ? 3.0 : 0.0))})}), Value(0.62)}), listed({listed({listed({TX(611), Value(4.0)}), listed({TX(235), Value(4.0)}), listed({TX(6625), Value(0.6)})}), Value(0.55)}), listed({listed({listed({TX(611), Value(5.0)}), listed({TX(235), Value(1.0)}), listed({TX(6625), Value(0.6)}), listed({TX(243), Value((truthy(get(e_55416, NM(1369), SITE(83496))) ? 2.0 : 0.0))})}), Value(0.42)}), listed({listed({listed({TX(611), Value(4.0)}), listed({TX(6625), Value(1.0)})}), Value(0.3)}), listed({listed({listed({TX(611), Value(4.0)}), listed({TX(6625), Value(1.0)})}), Value(0.5)}), listed({listed({listed({TX(611), Value(3.0)}), listed({TX(235), Value(2.0)})}), Value(0.35)}), listed({listed({listed({TX(611), Value(1.0)})}), Value(0.5)}), listed({listed({listed({TX(611), Value(1.0)}), listed({TX(235), Value(1.0)})}), Value(0.3)}), listed({listed({listed({TX(611), Value(1.0)})}), Value(0.5)})}) : made(SHAPE(1464), {listed({listed({listed({TX(2365), Value(4.0)}), listed({TX(235), Value(3.0)}), listed({TX(6626), Value(0.6)}), listed({TX(6627), Value(0.5)})}), Value(0.4)}), listed({listed({listed({TX(2365), Value(3.0)}), listed({TX(235), Value(3.0)}), listed({TX(6626), Value(0.5)})}), Value(0.35)}), listed({listed({listed({TX(2365), Value(3.0)}), listed({TX(235), Value(1.0)})}), Value(0.2)}), listed({listed({listed({TX(2365), Value(1.0)}), listed({TX(6627), Value(1.0)})}), Value(0.16)}), listed({listed({listed({TX(6627), Value(1.0)}), listed({TX(2365), Value(1.0)}), listed({TX(6626), Value(0.4)})}), Value(0.3)}), listed({listed({listed({TX(2365), Value(1.0)}), listed({TX(6627), Value(1.0)}), listed({TX(6626), Value(0.5)})}), Value(0.4)}), listed({listed({listed({TX(2365), Value(1.0)})}), Value(0.12)})})), k_55415);
}
// function 57607
Value w8875(const Call& c) { (void)c;   const Value K_55885 = c.fn->held_()[0]; const Value i_55886 = c.fn->held_()[1];  Value X_55907 = c[0]; 
return ({ const Value t124917 = get(K_55885, NM(62), SITE(84307)); ({ const Value t124918[] = {X_55907, Value((num(get(i_55886, NM(74), SITE(84308))) - 9.0))}; invoke(t124917, NM(6), SITE(84309), t124918, uint32_t(2)); }); });
}
// howl 57863
Value w8913(const Call& c) { (void)c;     Value K_56097 = c[0]; Value q2_56098 = c[1]; Value T4_56099 = c[2]; 
{ double j_56100 = 0.0;
for (; ({ double t125538 = j_56100; (t125538 < (1.0 + double(i32((num(({ const Value t125536 = T4_56099; ({ const Value t125537[] = {Value(1.0)}; invoke(t125536, NM(97), SITE(84755), t125537, uint32_t(1)); }); })) * 2.4)) | i32(0.0)))); }); (j_56100 = (j_56100 + 1.0))) {
{
Value X_56101 = ({ Value t125539 = get(q2_56098, NM(81), SITE(84756)); add(t125539, Value((j_56100 * 5.0))); });
(void)({ const Value t125540 = K_56097; ({ const Value t125541[] = {TX(6708), X_56101, get(q2_56098, NM(74), SITE(84757)), made(SHAPE(1476), {Value((truthy(double(i32(j_56100) & i32(1.0))) ? (-1.0) : 1.0)), TX(6709)})}; invoke(t125540, NM(914), SITE(84758), t125541, uint32_t(4)); }); });
}
} }
return undefined;
}
// tiedhorse 57901
Value w8919(const Call& c) { Globals& G = *now_; (void)c;     Value K_56135 = c[0]; Value q2_56136 = c[1]; Value T4_56137 = c[2]; 
Value P14_56138 = ({ const Value t125615[] = {K_56135, q2_56136, T4_56137}; call(G.straight_1605, undefined, t125615, uint32_t(3)); }); Value wood4_56139 = ({ const Value t125616 = T4_56137; ({ const Value t125617[] = {listed({Value(128.0), Value(94.0), Value(66.0)})}; invoke(t125616, NM(134), SITE(84827), t125617, uint32_t(1)); }); });
(void)({ const Value t125618 = P14_56138; ({ const Value t125619[] = {listed({listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.4)), Value(1.1)})}), listed({listed({Value(1.6), Value(0.0)}), listed({Value(1.6), Value(1.1)})}), listed({listed({Value((-1.6)), Value(1.0)}), listed({Value(1.8), Value(1.0)})})}), wood4_56139, Value(Jmax(1.6, (0.1 * num(get(T4_56137, NM(191), SITE(84828))))))}; invoke(t125618, NM(205), SITE(84829), t125619, uint32_t(3)); }); });
{ double j_56140 = 0.0;
for (; ({ double t125623 = j_56140; (t125623 < (1.0 + double(i32((num(({ const Value t125621 = T4_56137; ({ const Value t125622[] = {Value(1.0)}; invoke(t125621, NM(97), SITE(84830), t125622, uint32_t(1)); }); })) * 1.6)) | i32(0.0)))); }); (j_56140 = (j_56140 + 1.0))) {
(void)({ const Value t125624 = K_56135; ({ const Value t125625[] = {TX(1799), Value(({ double t125626 = (num(get(q2_56136, NM(81), SITE(84831))) - 1.2); (t125626 + (j_56140 * 2.6)); })), add(get(q2_56136, NM(74), SITE(84832)), Value(0.4)), made(SHAPE(1472), {Value((truthy(j_56140) ? (-1.0) : 1.0)), Value(0.28), ({ Value t125629 = listed({TX(6674), TX(6675), TX(423)}); element(t125629, double(i32((num(({ const Value t125627 = T4_56137; ({ const Value t125628[] = {Value((2.0 + j_56140))}; invoke(t125627, NM(97), SITE(84833), t125628, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), TX(6677), Value(({ double t125630 = (num(get(K_56135, NM(94), SITE(84834))) * 1.6); (t125630 + j_56140); }))})}; invoke(t125624, NM(914), SITE(84835), t125625, uint32_t(4)); }); });
} }
if (less(({ const Value t125631 = T4_56137; ({ const Value t125632[] = {Value(5.0)}; invoke(t125631, NM(97), SITE(84836), t125632, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t125633 = K_56135; ({ const Value t125634[] = {add(get(q2_56136, NM(81), SITE(84837)), Value(3.0)), get(q2_56136, NM(74), SITE(84838)), ({ Obj* t125635 = object(3); copyInto(t125635, ({ const Value t125636[] = {K_56135, Value(Jmod(num(get(q2_56136, NM(78), SITE(84839))), 61.0))}; call(G.cowboy_1607, undefined, t125636, uint32_t(2)); })); t125635->put(NM(84), TX(48)); t125635->put(NM(85), Value((-1.0))); Value{t125635}; })}; invoke(t125633, NM(96), SITE(84840), t125634, uint32_t(3)); }); });
}
return undefined;
}
// room 58302
Value w8951(const Call& c) { (void)c;      
return made(SHAPE(1465), {Value((-6.8)), Value(7.8), Value(2.75), listed({listed({Value((-6.3)), Value(0.7), Value(4.9), Value(1.9), Value(2.0)}), listed({Value(1.0), Value(0.7), Value(5.2), Value(1.9), Value(2.0)})}), listed({Value((-0.75)), Value(1.35), Value(2.35), TX(79)}), listed({Value(196.0), Value(160.0), Value(116.0)}), listed({Value(126.0), Value(98.0), Value(72.0)}), listed({Value(112.0), Value(78.0), Value(52.0)}), listed({Value(150.0), Value(60.0), Value(46.0)})});
}
// signName 59018
Value w9028(const Call& c) { Globals& G = *now_; (void)c;     Value n3_56639 = c[0]; 
(void)(n3_56639 = Value(Jmod((Jmod(num(n3_56639), 144.0) + 144.0), 144.0)));
return ({ Value t126653 = add(({ Value t126650 = G.FIRST2_1666; element(t126650, Jmod(num(n3_56639), 12.0)); }), TX(183)); add(t126653, ({ Value t126652 = G.SECOND_1667; element(t126652, Jmod(({ double t126651 = (num(n3_56639) * 5.0); (t126651 + double(i32((num(n3_56639) / 12.0)) | i32(0.0))); }), 12.0)); })); });
}
// river 59756
Value w9066(const Call& c) { Globals& G = *now_; (void)c;     Value X_56719 = c[0]; Value z_56720 = c[1]; Value base9_56721 = c[2]; Value k_56722 = c[3]; Value sd_56723 = c[4]; 
if (less(z_56720, Value(50.0), 0)) {
return base9_56721;
}
Value B8_56724 = ({ const Value t126771[] = {sd_56723, X_56719}; call(G.BANK4_1698, undefined, t126771, uint32_t(2)); });
if (less(z_56720, Value(60.0), 0)) {
return Value(({ double t126773 = (G.RIVER_1690 + 2.2); (t126773 + (0.5 * num(({ const Value t126772[] = {sd_56723, k_56722, Value((num(X_56719) / 30.0))}; call(G.noise_30, undefined, t126772, uint32_t(3)); })))); }));
}
if (less(z_56720, Value(72.0), 0)) {
return Value((G.RIVER_1690 + 0.7));
}
if (less(z_56720, B8_56724, 0)) {
return Value((G.RIVER_1690 - 3.0));
}
if (less(z_56720, Value(300.0), 0)) {
{
Value on13_56729 = ({ const Value t126774[] = {Value((num(z_56720) - num(B8_56724))), Value(0.0), Value(24.0)}; call(G.ease_28, undefined, t126774, uint32_t(3)); });
return Value(({ double t126778 = ({ double t126775 = (G.RIVER_1690 - 3.0); (t126775 + (6.0 * num(on13_56729))); }); (t126778 + (({ double t126777 = ((5.0 * (num(z_56720) - num(B8_56724))) / 40.0); (t126777 + (5.0 * num(({ const Value t126776[] = {sd_56723, k_56722, Value((num(X_56719) / 120.0))}; call(G.noise_30, undefined, t126776, uint32_t(3)); })))); }) * num(on13_56729))); }));
}
}
if (less(z_56720, Value(600.0), 0)) {
{
double q3_56730 = ({ double t126781 = (num(({ const Value t126779[] = {sd_56723, Value(1990.0), Value((num(X_56719) / 380.0))}; call(G.ridge2_1694, undefined, t126779, uint32_t(3)); })) * 0.7); (t126781 + (0.3 * num(({ const Value t126780[] = {sd_56723, Value(1991.0), Value((num(X_56719) / 110.0))}; call(G.ridge2_1694, undefined, t126780, uint32_t(3)); })))); });
return Value(({ double t126783 = (G.RIVER_1690 + 8.0); (t126783 + (100.0 * num(({ const Value t126782[] = {Value(q3_56730), Value(0.45), Value(0.95)}; call(G.ease_28, undefined, t126782, uint32_t(3)); })))); }));
}
}
double w_56725 = ((num(z_56720) * 0.5) + 260.0); double q2_56726 = ({ double t126788 = ({ double t126786 = (num(({ const Value t126784[] = {sd_56723, add(Value(1992.0), k_56722), Value((num(X_56719) / w_56725))}; call(G.ridge2_1694, undefined, t126784, uint32_t(3)); })) * 0.62); (t126786 + (0.34 * num(({ const Value t126785[] = {sd_56723, add(Value(1994.0), k_56722), Value((num(X_56719) / (w_56725 * 0.36)))}; call(G.ridge2_1694, undefined, t126785, uint32_t(3)); })))); }); (t126788 + (0.08 * num(({ const Value t126787[] = {sd_56723, add(Value(1996.0), k_56722), Value((num(X_56719) / (w_56725 * 0.1)))}; call(G.noise_30, undefined, t126787, uint32_t(3)); })))); }); const Value t126789 = listOf((less(z_56720, Value(1200.0), 0) ? listed({Value(0.06), Value(0.5)}) : (less(z_56720, Value(2400.0), 0) ? listed({Value(0.14), Value(0.72)}) : (less(z_56720, Value(5000.0), 0) ? listed({Value(0.26), Value(0.8)}) : (less(z_56720, Value(9000.0), 0) ? listed({Value(0.46), Value(0.7)}) : listed({Value(0.7), Value(0.5)})))))); Value lo_56727 = element(t126789, 0.0); Value up6_56728 = element(t126789, 1.0);
return ({ Value t126792 = ({ const Value t126790[] = {add(lo_56727, Value((num(up6_56728) * q2_56726)))}; call(G.strat_1693, undefined, t126790, uint32_t(1)); }); add(t126792, ({ const Value t126791[] = {z_56720}; call(G.dip_1695, undefined, t126791, uint32_t(1)); })); });
}
// volcano 60657
Value w9141(const Call& c) { Globals& G = *now_; (void)c;     Value K_57141 = c[0]; Value i_57142 = c[1]; Value T4_57143 = c[2]; 
Value P14_57144 = ({ const Value t127728[] = {K_57141, T4_57143}; call(G.kit3_1717, undefined, t127728, uint32_t(2)); }); Value d_57145 = get(get(K_57141, NM(190), SITE(86070)), NM(179), SITE(86071)); double u_57146 = Jmod((num(get(K_57141, NM(94), SITE(86072))) / 46.0), 1.0); double fire4_57147 = ({ double t127732 = ({ Value t127731 = ({ const Value t127729[] = {Value(u_57146), Value(0.04), Value(0.12)}; call(G.ease_28, undefined, t127729, uint32_t(3)); }); (num(t127731) * (1.0 - num(({ const Value t127730[] = {Value(u_57146), Value(0.42), Value(0.52)}; call(G.ease_28, undefined, t127730, uint32_t(3)); })))); }); (t127732 * (0.35 + (0.65 * num(d_57145)))); });
(void)({ const Value t127733 = P14_57144; ({ const Value t127734[] = {listed({listed({Value((-24.0)), Value((-1.0))}), listed({Value((-15.0)), Value(4.0)}), listed({Value((-8.0)), Value(10.4)}), listed({Value((-3.6)), Value(13.6)}), listed({Value(3.4), Value(13.8)}), listed({Value(8.0), Value(10.0)}), listed({Value(16.0), Value(3.6)}), listed({Value(25.0), Value((-1.0))})}), listed({Value(122.0), Value(92.0), Value(78.0)})}; invoke(t127733, NM(203), SITE(86073), t127734, uint32_t(2)); }); });
(void)({ const Value t127735 = P14_57144; ({ const Value t127736[] = {listed({listed({Value(1.0), Value(13.7)}), listed({Value(3.4), Value(13.8)}), listed({Value(8.0), Value(10.0)}), listed({Value(16.0), Value(3.6)}), listed({Value(25.0), Value((-1.0))}), listed({Value(8.0), Value((-1.0))})}), Value(0.2)}; invoke(t127735, NM(210), SITE(86074), t127736, uint32_t(2)); }); });
for (Walk t127737(listed({listed({Value((-8.0)), Value(8.0)}), listed({Value(4.0), Value(9.0)}), listed({Value((-1.0)), Value(11.0)})})); t127737.next();) { const Value t127738 = listOf(t127737.now()); Value a2_57148 = element(t127738, 0.0); Value b_57149 = element(t127738, 1.0);
(void)({ const Value t127739 = P14_57144; ({ const Value t127740[] = {listed({listed({listed({a2_57148, b_57149}), listed({Value((num(a2_57148) - 0.6)), Value((num(b_57149) * 0.5))}), listed({Value((num(a2_57148) - 1.6)), Value(0.6)})})}), ({ const Value t127741 = K_57141; ({ const Value t127742[] = {({ const Value t127743 = K_57141; ({ const Value t127744[] = {({ const Value t127745 = K_57141; ({ const Value t127746[] = {get(get(K_57141, NM(190), SITE(86075)), NM(62), SITE(86076)), listed({Value(230.0), Value(240.0), Value(246.0)}), Value((0.4 + (0.5 * num(get(get(K_57141, NM(190), SITE(86077)), NM(223), SITE(86078))))))}; invoke(t127745, NM(189), SITE(86079), t127746, uint32_t(3)); }); }), listed({Value(255.0), Value(120.0), Value(50.0)}), Value(fire4_57147)}; invoke(t127743, NM(189), SITE(86080), t127744, uint32_t(3)); }); }), Value(0.8)}; invoke(t127741, NM(188), SITE(86081), t127742, uint32_t(2)); }); }), Value(Jmax(1.4, (0.5 * num(get(P14_57144, NM(191), SITE(86082))))))}; invoke(t127739, NM(205), SITE(86083), t127740, uint32_t(3)); }); });
}
if ((fire4_57147 > 0.02)) {
{
{ double e_57150 = 0.0;
for (; (e_57150 < 9.0); (e_57150 = (e_57150 + 1.0))) {
{
Value v_57151 = ({ Value t127748 = get(K_57141, NM(94), SITE(86084)); f45(t127748, 0.7, e_57150, Value(9.0), undefined); });
(void)({ Value t127758 = get(K_57141, NM(99), SITE(86085)); Value t127759 = ({ const Value t127749 = P14_57144; ({ const Value t127750[] = {Value(({ double t127752 = ((num(({ const Value t127751[] = {Value(e_57150), Value(3.0)}; call(G.hash_29, undefined, t127751, uint32_t(2)); })) - 0.5) * 5.0); (t127752 * num(add(Value(1.0), v_57151))); }))}; invoke(t127749, NM(76), SITE(86086), t127750, uint32_t(1)); }); }); Value t127760 = ({ const Value t127753 = P14_57144; ({ const Value t127754[] = {Value((13.6 + (num(v_57151) * 11.0)))}; invoke(t127753, NM(198), SITE(86087), t127754, uint32_t(1)); }); }); double t127761 = ({ double t127755 = (1.5 + (2.0 * num(v_57151))); (t127755 * num(get(P14_57144, NM(191), SITE(86088)))); }); Value t127762 = ({ const Value t127756 = K_57141; ({ const Value t127757[] = {listed({Value(255.0), Value(196.0), Value(90.0)}), listed({Value(226.0), Value(80.0), Value(40.0)}), v_57151}; invoke(t127756, NM(189), SITE(86089), t127757, uint32_t(3)); }); }); double t127763 = ((0.5 * fire4_57147) * (1.0 - num(v_57151))); f52(t127758, t127759, t127760, t127761, t127762, Value(t127763), Value(e_57150)); });
}
} }
(void)({ const Value t127764 = P14_57144; ({ const Value t127765[] = {Value(0.0), Value(16.0), Value(26.0), listed({Value(255.0), Value(130.0), Value(60.0)}), Value((0.5 * fire4_57147))}; invoke(t127764, NM(219), SITE(86090), t127765, uint32_t(5)); }); });
}
}
for (Walk t127766(listed({Value((-28.0)), Value((-21.0)), Value(20.0), Value(28.0)})); t127766.next();) { Value a2_57152 = t127766.now();
(void)({ const Value t127767[] = {P14_57144, a2_57152, Value((-0.5)), Value((9.0 + double(i32(num(a2_57152)) & i32(3.0)))), Value(double(i32(num(a2_57152)) & i32(15.0)))}; call(G.palm_1452, undefined, t127767, uint32_t(5)); });
}
(void)({ const Value t127768 = P14_57144; ({ const Value t127769[] = {Value((-34.0)), Value((-1.4)), Value(68.0), Value(1.8), listed({Value(198.0), Value(184.0), Value(160.0)})}; invoke(t127768, NM(204), SITE(86091), t127769, uint32_t(5)); }); });
(void)({ const Value t127770[] = {K_57141, i_57142, Value((num(get(i_57142, NM(74), SITE(86092))) - 1.0)), listed({listed({Value((-14.0)), made(SHAPE(175), {Value(1.0), TX(607)})}), listed({Value((-10.0)), made(SHAPE(1163), {Value(1.0), TX(940)})}), listed({Value(9.0), made(SHAPE(171), {Value((-1.0))})}), listed({Value(10.2), made(SHAPE(1494), {Value((-1.0)), Value(0.7)})})})}; call(G.people3_1723, undefined, t127770, uint32_t(4)); });
return undefined;
}
// function 61260
Value w9191(const Call& c) { Globals& G = *now_; (void)c;   const Value K_57474 = c.fn->held_()[0]; const Value T4_57476 = c.fn->held_()[1]; const Value i_57475 = c.fn->held_()[2];   
Value P14_57477 = ({ const Value t128761[] = {K_57474, T4_57476}; call(G.kit3_1717, undefined, t128761, uint32_t(2)); }); Value q2_57478 = listed({Value(212.0), Value(202.0), Value(182.0)});
(void)({ const Value t128762 = P14_57477; ({ const Value t128763[] = {listed({listed({Value((-3.4)), Value((-2.0))}), listed({Value((-2.6)), Value(21.0)}), listed({Value(2.6), Value(21.0)}), listed({Value(3.4), Value((-2.0))})}), q2_57478}; invoke(t128762, NM(203), SITE(86715), t128763, uint32_t(2)); }); });
(void)({ const Value t128764 = P14_57477; ({ const Value t128765[] = {listed({listed({Value(0.8), Value(21.0)}), listed({Value(2.6), Value(21.0)}), listed({Value(3.4), Value((-2.0))}), listed({Value(1.0), Value((-2.0))})}), Value(0.15)}; invoke(t128764, NM(210), SITE(86716), t128765, uint32_t(2)); }); });
(void)({ const Value t128766 = P14_57477; ({ const Value t128767[] = {listed({listed({Value((-4.0)), Value(21.0)}), listed({Value((-5.8)), Value(27.0)}), listed({Value(5.8), Value(27.0)}), listed({Value(4.0), Value(21.0)})}), ({ const Value t128768 = K_57474; ({ const Value t128769[] = {({ const Value t128770 = K_57474; ({ const Value t128771[] = {({ const Value t128772 = get(K_57474, NM(190), SITE(86717)); ({ const Value t128773[] = {listed({Value(88.0), Value(120.0), Value(128.0)})}; invoke(t128772, NM(229), SITE(86718), t128773, uint32_t(1)); }); }), listed({Value(190.0), Value(220.0), Value(190.0)}), Value((0.5 * num(({ const Value t128774 = get(K_57474, NM(190), SITE(86719)); ({ const Value t128775[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t128774, NM(171), SITE(86720), t128775, uint32_t(4)); }); }))))}; invoke(t128770, NM(189), SITE(86721), t128771, uint32_t(3)); }); })}; invoke(t128768, NM(188), SITE(86722), t128769, uint32_t(1)); }); })}; invoke(t128766, NM(203), SITE(86723), t128767, uint32_t(2)); }); });
(void)({ const Value t128776 = P14_57477; ({ const Value t128777[] = {({ const Value t128778 = listed({Value((-3.0)), Value(0.0), Value(3.0)}); ({ const Value t128779[] = {Value(function(w9192, "", 1, {}, 2))}; invoke(t128778, NM(41), SITE(86724), t128779, uint32_t(1)); }); }), q2_57478, Value(1.2)}; invoke(t128776, NM(205), SITE(86725), t128777, uint32_t(3)); }); });
(void)({ const Value t128780 = P14_57477; ({ const Value t128781[] = {Value((-6.2)), Value(27.0), Value(12.4), Value(1.0), q2_57478}; invoke(t128780, NM(204), SITE(86726), t128781, uint32_t(5)); }); });
(void)({ const Value t128782 = P14_57477; ({ const Value t128783[] = {listed({listed({listed({Value(0.0), Value(28.0)}), listed({Value(0.0), Value(35.0)})}), listed({listed({Value(3.0), Value(28.0)}), listed({Value(3.0), Value(31.0)})})}), get(P14_57477, NM(196), SITE(86727)), Value(1.0)}; invoke(t128782, NM(205), SITE(86728), t128783, uint32_t(3)); }); });
(void)({ const Value t128784 = P14_57477; ({ const Value t128785[] = {Value(0.0), Value(35.0), Value(2.4), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t128784, NM(217), SITE(86729), t128785, uint32_t(4)); }); });
{
double u_57481 = (Jmod(num(get(K_57474, NM(94), SITE(86730))), 5.0) / 5.0); double v_57482 = Jpow(Jmax(0.0, std::cos((u_57481 * G.TAU6_260))), 10.0);
(void)({ const Value t128786 = P14_57477; ({ const Value t128787[] = {Value((-3.0)), Value(29.4), Value(((8.0 * v_57482) + 1.0)), ((u_57481 < 0.5) ? listed({Value(240.0), Value(246.0), Value(240.0)}) : listed({Value(120.0), Value(240.0), Value(150.0)})), Value((0.8 * v_57482))}; invoke(t128786, NM(219), SITE(86731), t128787, uint32_t(5)); }); });
}
(void)({ const Value t128788 = P14_57477; ({ const Value t128789[] = {Value((-32.0)), Value((-1.0)), Value(26.0), Value(5.0), Value(1.0), q2_57478, listed({Value(150.0), Value(140.0), Value(124.0)}), Value(0.0)}; invoke(t128788, NM(123), SITE(86732), t128789, uint32_t(8)); }); });
(void)({ const Value t128790 = P14_57477; ({ const Value t128791[] = {Value((-30.0)), Value(1.0), Value(7.0), Value(1.0), Value(3.5), Value(0.0), Value(2.0), Value(1.8), get(i_57475, NM(72), SITE(86733))}; invoke(t128790, NM(214), SITE(86734), t128791, uint32_t(9)); }); });
(void)({ const Value t128792 = P14_57477; ({ const Value t128793[] = {listed({listed({listed({Value(14.0), Value(0.0)}), listed({Value(14.0), Value(8.0)})})}), get(P14_57477, NM(196), SITE(86735)), Value(1.2)}; invoke(t128792, NM(205), SITE(86736), t128793, uint32_t(3)); }); });
double s2_57479 = (0.3 * std::sin((num(get(K_57474, NM(94), SITE(86737))) * 1.4)));
(void)({ const Value t128794 = P14_57477; ({ const Value t128795[] = {listed({listed({Value(14.0), Value(8.0)}), listed({Value(14.0), Value(6.6)}), listed({Value(19.0), Value((6.7 + s2_57479))}), listed({Value(19.0), Value((7.4 + s2_57479))})}), listed({Value(220.0), Value(110.0), Value(50.0)})}; invoke(t128794, NM(203), SITE(86738), t128795, uint32_t(2)); }); });
(void)({ const Value t128796[] = {P14_57477, Value(32.0), Value((-0.4)), Value(1.1)}; call(G.fighter_1732, undefined, t128796, uint32_t(4)); });
return undefined;
}
// function 61603
Value w9228(const Call& c) { (void)c;   const Value a2_57695 = c.fn->held_()[0];  Value __57696 = c[0]; Value e_57697 = c[1]; 
return listed({Value(({ Value t129413 = add(a2_57695, Value(3.0)); (num(t129413) - (3.05 * std::cos(((M_PI * num(e_57697)) / 8.0)))); })), Value((16.4 + (2.1 * std::sin(((M_PI * num(e_57697)) / 8.0)))))});
}
// R3 62498
Value f9336(Value l_58274) { 
return ({ const Value t130767 = l_58274; ({ const Value t130768[] = {Value(function(w9337, "", 1, {}, 2))}; invoke(t130767, NM(41), SITE(87961), t130768, uint32_t(1)); }); });
}
// function 62702
Value w9361(const Call& c) { (void)c;   const double w_58417 = num(c.fn->held_()[0]);  Value e_58418 = c[0]; 
return listed({listed({Value((2.4 - (0.5 * std::cos((w_58417 + (num(e_58418) * 1.05)))))), Value((0.8 - (0.5 * std::sin((w_58417 + (num(e_58418) * 1.05))))))}), listed({Value((2.4 + (0.5 * std::cos((w_58417 + (num(e_58418) * 1.05)))))), Value((0.8 + (0.5 * std::sin((w_58417 + (num(e_58418) * 1.05))))))})});
}
// function 63686
Value w9446(const Call& c) { (void)c;     Value R3_58976 = c[0]; 
return Value((truthy(({ const Value t132645 = get(R3_58976, NM(546), SITE(89132)); truthy(t132645) ? t132645 : get(R3_58976, NM(2799), SITE(89133)); })) ? 1.0 : 0.0));
}
// tailor 65147
Value w9630(const Call& c) { Globals& G = *now_; (void)c;     Value K_59749 = c[0]; Value q2_59750 = c[1]; Value T4_59751 = c[2]; 
Value P14_59752 = ({ const Value t134076[] = {K_59749, q2_59750, T4_59751}; call(G.straight2_1836, undefined, t134076, uint32_t(3)); });
(void)({ const Value t134077[] = {K_59749, P14_59752, Value(0.0), Value(3.4), Value(2.2), ({ const Value t134078 = T4_59751; ({ const Value t134079[] = {listed({Value(92.0), Value(128.0), Value(146.0)})}; invoke(t134078, NM(134), SITE(89877), t134079, uint32_t(1)); }); })}; call(G.shade4_1846, undefined, t134077, uint32_t(6)); });
(void)({ const Value t134080 = P14_59752; ({ const Value t134081[] = {listed({listed({listed({Value((-1.6)), Value(1.8)}), listed({Value(1.6), Value(1.86)})})}), get(T4_59751, NM(196), SITE(89878)), Value(0.9)}; invoke(t134080, NM(205), SITE(89879), t134081, uint32_t(3)); }); });
{ Box* e_59753 = box(Value(0.0));
for (bool t134082 = false;; t134082 = true) { if (t134082) { e_59753 = box(e_59753->v); (e_59753->v = Value((num(e_59753->v) + 1.0)));
 } if (!less(e_59753->v, Value(4.0), 0)) break;
{
double a2_59754 = ((-1.5) + (num(e_59753->v) * 0.8)); Value col_59755 = ({ const Value t134083 = T4_59751; ({ const Value t134084[] = {({ const Value t134085 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t134086[] = {Value(function(w9631, "", 1, {q2_59750, Value(reinterpret_cast<uint64_t>(e_59753), 0)}, 2))}; invoke(t134085, NM(41), SITE(89880), t134086, uint32_t(1)); }); })}; invoke(t134083, NM(134), SITE(89881), t134084, uint32_t(1)); }); });
(void)({ const Value t134087 = P14_59752; ({ const Value t134088[] = {listed({listed({Value(a2_59754), Value(1.84)}), listed({Value((a2_59754 - 0.12)), Value(1.6)}), listed({Value((a2_59754 + 0.02)), Value(1.55)}), listed({Value((a2_59754 - 0.08)), Value(0.95)}), listed({Value((a2_59754 + 0.5)), Value(0.95)}), listed({Value((a2_59754 + 0.4)), Value(1.55)}), listed({Value((a2_59754 + 0.54)), Value(1.6)}), listed({Value((a2_59754 + 0.42)), Value(1.84)})}), col_59755}; invoke(t134087, NM(203), SITE(89882), t134088, uint32_t(2)); }); });
}
} }
(void)({ const Value t134089[] = {K_59749, P14_59752, T4_59751, Value(0.5), Value(1.2), ({ const Value t134090 = T4_59751; ({ const Value t134091[] = {listed({Value(132.0), Value(98.0), Value(72.0)})}; invoke(t134090, NM(134), SITE(89883), t134091, uint32_t(1)); }); })}; call(G.table6_1845, undefined, t134089, uint32_t(6)); });
(void)({ const Value t134092 = P14_59752; ({ const Value t134093[] = {listed({listed({Value(0.2), Value(0.72)}), listed({Value(0.2), Value(1.02)}), listed({Value(0.8), Value(1.06)}), listed({Value(0.86), Value(0.72)}), listed({Value(0.7), Value(0.72)}), listed({Value(0.68), Value(0.9)}), listed({Value(0.36), Value(0.9)}), listed({Value(0.36), Value(0.72)})}), ({ const Value t134094 = T4_59751; ({ const Value t134095[] = {listed({Value(44.0), Value(46.0), Value(50.0)})}; invoke(t134094, NM(134), SITE(89884), t134095, uint32_t(1)); }); })}; invoke(t134092, NM(203), SITE(89885), t134093, uint32_t(2)); }); });
(void)({ const Value t134096 = P14_59752; ({ const Value t134097[] = {Value(0.94), Value(0.9), Value(0.1), ({ const Value t134098 = T4_59751; ({ const Value t134099[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; invoke(t134098, NM(134), SITE(89886), t134099, uint32_t(1)); }); }), Value(true)}; invoke(t134096, NM(207), SITE(89887), t134097, uint32_t(5)); }); });
(void)({ const Value t134100 = K_59749; ({ const Value t134101[] = {Value((num(get(q2_59750, NM(81), SITE(89888))) - 0.5)), get(q2_59750, NM(74), SITE(89889)), ({ Obj* t134102 = object(3); copyInto(t134102, ({ const Value t134103 = K_59749; ({ const Value t134104[] = {get(q2_59750, NM(78), SITE(89890))}; invoke(t134103, NM(323), SITE(89891), t134104, uint32_t(1)); }); })); t134102->put(NM(84), TX(847)); t134102->put(NM(512), TX(1025)); Value{t134102}; })}; invoke(t134100, NM(96), SITE(89892), t134101, uint32_t(3)); }); });
return undefined;
}
// ripple 65386
Value w9656(const Call& c) { Globals& G = *now_; (void)c;     Value K_59905 = c[0]; Value x_59906 = c[1]; Value y_59907 = c[2]; Value w_59908 = c[3]; Value t134483 = c[4]; if (t134483.undef()) t134483 = Value(3.0); Value n3_59909 = t134483; 
const Value t134484 = K_59905; needObject(t134484); Value c2_59910 = get(t134484, NM(99), SITE(90135));
(void)({ const Value t134487 = ({ const Value t134485 = K_59905; ({ const Value t134486[] = {G.WHITE10_1824, Value((0.35 * (0.3 + (0.7 * num(get(get(K_59905, NM(190), SITE(90136)), NM(223), SITE(90137)))))))}; invoke(t134485, NM(188), SITE(90138), t134486, uint32_t(2)); }); }); set(c2_59910, NM(131), t134487, SITE(90139)); t134487; });
(void)({ const double t134488 = 0.8; set(c2_59910, NM(135), Value(t134488), SITE(90140)); t134488; });
(void)({ const Value t134489 = c2_59910; invoke(t134489, NM(132), SITE(90141), nullptr, uint32_t(0)); });
{ double e_59911 = 0.0;
for (; less(Value(e_59911), n3_59909, 0); (e_59911 = (e_59911 + 1.0))) {
{
Value u_59912 = ({ Value t134491 = get(K_59905, NM(94), SITE(90142)); f45(t134491, 0.3, e_59911, n3_59909, undefined); });
(void)({ const Value t134492 = c2_59910; ({ const Value t134493[] = {Value((num(x_59906) - (num(w_59908) * num(add(Value(0.6), u_59912))))), add(y_59907, Value((num(u_59912) * 3.0)))}; invoke(t134492, NM(139), SITE(90143), t134493, uint32_t(2)); }); });
(void)({ const Value t134494 = c2_59910; ({ const Value t134495[] = {add(x_59906, Value((num(w_59908) * num(add(Value(0.6), u_59912))))), add(y_59907, Value((num(u_59912) * 3.0)))}; invoke(t134494, NM(138), SITE(90144), t134495, uint32_t(2)); }); });
}
} }
(void)({ const Value t134496 = c2_59910; invoke(t134496, NM(136), SITE(90145), nullptr, uint32_t(0)); });
return undefined;
}
// function 66573
Value w9751(const Call& c) { Globals& G = *now_; (void)c;   const Value w_60442 = c.fn->held_()[0]; const Value g_60441 = c.fn->held_()[1];  Value k_60455 = c[0]; Value j_60456 = c[1]; Value t_60457 = c[2]; 
(void)({ const Value t136299[] = {k_60455, j_60456, t_60457, w_60442}; call(G.bank3_1880, undefined, t136299, uint32_t(4)); });
(void)({ const Value t136300[] = {k_60455, j_60456, t_60457}; call(g_60441, undefined, t136300, uint32_t(3)); });
return undefined;
}
// function 66805
Value w9791(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_60554 = c.fn->held_()[0];   
(void)f2525(S37_60554, 0.0, 2.22, 3.8, 6.0, G.KITENGE_1892, 0.86);
(void)f2525(S37_60554, 0.0, 1.28, 3.8, 7.0, ({ const Value t136540 = ({ const Value t136539 = G.KITENGE_1892; invoke(t136539, NM(187), SITE(91516), nullptr, uint32_t(0)); }); invoke(t136540, NM(177), SITE(91517), nullptr, uint32_t(0)); }), 0.8);
return undefined;
}
// function 67212
Value w9843(const Call& c) { (void)c;   const Value K_60722 = c.fn->held_()[0]; const Value z_60725 = c.fn->held_()[1];  Value X_60729 = c[0]; 
return ({ const Value t137122 = get(K_60722, NM(62), SITE(91868)); ({ const Value t137123[] = {X_60729, Value((num(z_60725) - 0.8))}; invoke(t137122, NM(6), SITE(91869), t137123, uint32_t(2)); }); });
}
// farmer 68192
Value w9902(const Call& c) { Globals& G = *now_; (void)c;     Value K_61001 = c[0]; Value X_61002 = c[1]; Value z_61003 = c[2]; Value seed2_61004 = c[3]; Value t137627 = c[4]; if (t137627.undef()) t137627 = Value(object()); Value o_61005 = t137627; 
(void)({ const Value t137628 = K_61001; ({ const Value t137629[] = {X_61002, z_61003, ({ Obj* t137630 = object(2); copyInto(t137630, ({ const Value t137631 = K_61001; ({ const Value t137632[] = {seed2_61004}; invoke(t137631, NM(323), SITE(92129), t137632, uint32_t(1)); }); })); copyInto(t137630, o_61005); Value{t137630}; })}; invoke(t137628, NM(96), SITE(92130), t137629, uint32_t(3)); }); });
const Value t137634 = listOf(({ const Value t137633[] = {K_61001, X_61002, z_61003}; call(G.foot4_1958, undefined, t137633, uint32_t(3)); })); Value x_61006 = element(t137634, 0.0); Value y_61007 = element(t137634, 1.0); Value m3_61008 = element(t137634, 2.0); Value k_61009 = ({ const Value t137635 = get(o_61005, NM(107), SITE(92131)); truthy(t137635) ? t137635 : Value(1.0); }); bool w_61010 = equal(get(o_61005, NM(84), SITE(92132)), TX(608)); bool s2_61011 = equal(get(o_61005, NM(84), SITE(92133)), TX(847));
(void)({ const Value t137636[] = {K_61001, add(x_61006, Value((((num(({ const Value t137637 = get(o_61005, NM(85), SITE(92134)); truthy(t137637) ? t137637 : Value(1.0); })) * (w_61010 ? 0.17 : 0.02)) * num(m3_61008)) * num(k_61009)))), y_61007, Value((num(m3_61008) * num(k_61009))), Value((s2_61011 ? 1.32 : 1.74)), Value(0.27), z_61003}; call(G.cone4_1957, undefined, t137636, uint32_t(7)); });
return undefined;
}
// step3 71023
Value f10082(double a2_62519, double w2_62520, double y2_62521, double h4_62522, Value P14_62505, Value roof4_62509, Value gold_62510, Value T4_62504) { 
(void)({ const Value t142126 = P14_62505; ({ const Value t142127[] = {listed({listed({Value((a2_62519 - w2_62520)), Value(y2_62521)}), listed({Value((a2_62519 - (w2_62520 * 0.78))), Value((y2_62521 + h4_62522))}), listed({Value((a2_62519 + (w2_62520 * 0.78))), Value((y2_62521 + h4_62522))}), listed({Value((a2_62519 + w2_62520)), Value(y2_62521)})}), roof4_62509}; invoke(t142126, NM(203), SITE(95031), t142127, uint32_t(2)); }); });
for (Walk t142128(listed({Value((-1.0)), Value(1.0)})); t142128.next();) { Value d_62523 = t142128.now();
(void)({ const Value t142129 = P14_62505; ({ const Value t142130[] = {listed({listed({Value((a2_62519 + (num(d_62523) * w2_62520))), Value(y2_62521)}), listed({Value((a2_62519 + (num(d_62523) * (w2_62520 + 1.0)))), Value((y2_62521 + 0.2)), Value((a2_62519 + (num(d_62523) * (w2_62520 + 1.2)))), Value((y2_62521 + 1.3))})}), null, gold_62510}; invoke(t142129, NM(456), SITE(95032), t142130, uint32_t(3)); }); });
}
if (less(get(T4_62504, NM(191), SITE(95033)), Value(2.4), 1)) {
(void)({ const Value t142131 = P14_62505; ({ const Value t142132[] = {listed({({ Arr* t142133 = array(1); spread(t142133, ({ const Value t142134 = global(NM(126), SITE(95034)); ({ const Value t142135[] = {made(SHAPE(9), {Value(25.0)}), Value(function(w10083, "", 2, {Value(a2_62519), Value(w2_62520), Value(y2_62521)}, 2))}; invoke(t142134, NM(127), SITE(95035), t142135, uint32_t(2)); }); })); Value{t142133}; })}), gold_62510, Value(1.0)}; invoke(t142131, NM(205), SITE(95036), t142132, uint32_t(3)); }); });
}
return undefined;
}
// function 71682
Value w10144(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_62991 = c.fn->held_()[0]; const double G14_62993 = num(c.fn->held_()[1]);  Value j_62996 = c[0]; 
return listed({Value((num(({ Value t143399 = add(j_62996, Value(0.5)); add(t143399, Value((0.3 * (num(({ const Value t143398[] = {sd_62991, Value(2511.0), j_62996}; call(G.hash_29, undefined, t143398, uint32_t(3)); })) - 0.5)))); })) * G14_62993)), Value((2500.0 + (1300.0 * num(({ const Value t143400[] = {sd_62991, Value(2512.0), j_62996}; call(G.hash_29, undefined, t143400, uint32_t(3)); }))))), Value((900.0 + (420.0 * num(({ const Value t143401[] = {sd_62991, Value(2513.0), j_62996}; call(G.hash_29, undefined, t143401, uint32_t(3)); })))))});
}
// function 72353
Value w10179(const Call& c) { (void)c;   const Value K_63233 = c.fn->held_()[0]; const Value P14_63237 = c.fn->held_()[1];   
return f2457(K_63233, P14_63237, 0.0, 1.0);
}
// woolstore 72747
Value w10217(const Call& c) { Globals& G = *now_; (void)c;     Value K_63536 = c[0]; Value i_63537 = c[1]; Value T4_63538 = c[2]; 
Value P14_63539 = ({ const Value t145074[] = {K_63536, T4_63538, ({ const Value t145075[] = {T4_63538}; call(G.flip_2027, undefined, t145075, uint32_t(1)); })}; call(G.P02_2024, undefined, t145074, uint32_t(3)); }); const Value t145076 = T4_63538; needObject(t145076); Value r_63540 = get(t145076, NM(97), SITE(96757));
(void)({ const Value t145077 = P14_63539; ({ const Value t145078[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(4.0), ({ const Value t145079 = T4_63538; ({ const Value t145080[] = {listed({Value(176.0), Value(172.0), Value(160.0)})}; invoke(t145079, NM(197), SITE(96758), t145080, uint32_t(1)); }); })}; invoke(t145077, NM(204), SITE(96759), t145078, uint32_t(5)); }); });
(void)({ const Value t145081 = P14_63539; ({ const Value t145082[] = {listed({listed({Value((-9.6)), Value(3.9)}), listed({Value(0.0), Value(6.6)}), listed({Value(9.6), Value(3.9)})}), ({ const Value t145083 = T4_63538; ({ const Value t145084[] = {({ Value t145086 = listed({listed({Value(150.0), Value(84.0), Value(66.0)}), listed({Value(96.0), Value(126.0), Value(122.0)})}); element(t145086, double(i32((num(({ const Value t145085[] = {Value(1.0)}; call(r_63540, undefined, t145085, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t145083, NM(197), SITE(96760), t145084, uint32_t(1)); }); })}; invoke(t145081, NM(203), SITE(96761), t145082, uint32_t(2)); }); });
(void)({ const Value t145087 = P14_63539; ({ const Value t145088[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(3.0), ({ const Value t145089[] = {K_63536, Value(0.5)}; call(G.shade6_2026, undefined, t145089, uint32_t(2)); })}; invoke(t145087, NM(204), SITE(96762), t145088, uint32_t(5)); }); });
(void)({ const Value t145090 = P14_63539; ({ const Value t145091[] = {TX(7348), Value(0.0), Value(4.4), Value(1.1), ({ const Value t145092 = K_63536; ({ const Value t145093[] = {listed({Value(54.0), Value(46.0), Value(44.0)}), Value(0.9)}; invoke(t145092, NM(188), SITE(96763), t145093, uint32_t(2)); }); })}; invoke(t145090, NM(60), SITE(96764), t145091, uint32_t(5)); }); });
(void)({ const Value t145094 = P14_63539; ({ const Value t145095[] = {Value((-6.8)), Value(1.2), Value(1.4), Value(1.2), ({ const Value t145096[] = {K_63536, Value(0.3)}; call(G.pane3_1915, undefined, t145096, uint32_t(2)); })}; invoke(t145094, NM(204), SITE(96765), t145095, uint32_t(5)); }); });
(void)({ const Value t145097 = P14_63539; ({ const Value t145098[] = {Value(5.2), Value(1.2), Value(1.4), Value(1.2), ({ const Value t145099[] = {K_63536, Value(0.6)}; call(G.pane3_1915, undefined, t145099, uint32_t(2)); })}; invoke(t145097, NM(204), SITE(96766), t145098, uint32_t(5)); }); });
{ double e_63541 = 0.0;
for (; (e_63541 < 7.0); (e_63541 = (e_63541 + 1.0))) {
(void)({ const Value t145101 = P14_63539; ({ const Value t145102[] = {listed({listed({Value(((-15.0) + (Jmod(e_63541, 4.0) * 1.4))), Value((double(i32(e_63541) >> (u32(2.0) & 31)) * 1.0))}), listed({Value(((-15.1) + (Jmod(e_63541, 4.0) * 1.4))), Value((1.0 + double(i32(e_63541) >> (u32(2.0) & 31)))), Value(((-14.4) + (Jmod(e_63541, 4.0) * 1.4))), Value((1.0 + double(i32(e_63541) >> (u32(2.0) & 31))))}), listed({Value(((-13.7) + (Jmod(e_63541, 4.0) * 1.4))), Value((1.0 + double(i32(e_63541) >> (u32(2.0) & 31)))), Value(((-13.7) + (Jmod(e_63541, 4.0) * 1.4))), Value((double(i32(e_63541) >> (u32(2.0) & 31)) * 1.0))})}), ({ const Value t145103 = T4_63538; ({ const Value t145104[] = {listed({Value(222.0), Value(214.0), Value(194.0)})}; invoke(t145103, NM(197), SITE(96767), t145104, uint32_t(1)); }); })}; invoke(t145101, NM(456), SITE(96768), t145102, uint32_t(2)); }); });
} }
(void)({ const Value t145105 = P14_63539; ({ const Value t145106[] = {listed({listed({listed({Value(11.0), Value(1.0)}), listed({Value(19.0), Value(1.0)})}), listed({listed({Value(11.0), Value(0.0)}), listed({Value(11.0), Value(1.1)})}), listed({listed({Value(15.0), Value(0.0)}), listed({Value(15.0), Value(1.1)})}), listed({listed({Value(19.0), Value(0.0)}), listed({Value(19.0), Value(1.1)})})}), ({ const Value t145107 = T4_63538; ({ const Value t145108[] = {listed({Value(128.0), Value(100.0), Value(76.0)})}; invoke(t145107, NM(197), SITE(96769), t145108, uint32_t(1)); }); }), Value(Jmax(1.2, (0.14 * num(get(T4_63538, NM(191), SITE(96770))))))}; invoke(t145105, NM(205), SITE(96771), t145106, uint32_t(3)); }); });
(void)({ const Value t145109[] = {K_63536, ({ const Value t145110[] = {K_63536, get(i_63537, NM(72), SITE(96772))}; call(G.day10_1819, undefined, t145110, uint32_t(2)); }), Value(function(w10218, "", 0, {K_63536, i_63537, P14_63539}, 2))}; call(G.show_1821, undefined, t145109, uint32_t(3)); });
return undefined;
}
// dunes 73068
Value w10265(const Call& c) { Globals& G = *now_; (void)c;     Value X_63797 = c[0]; Value z_63798 = c[1]; Value base9_63799 = c[2]; Value k_63800 = c[3]; Value sd_63801 = c[4]; 
if (less(z_63798, Value(60.0), 0)) {
return base9_63799;
}
Value n3_63802 = ({ const Value t145696[] = {sd_63801, k_63800, X_63797, z_63798}; call(G.roll2_2067, undefined, t145696, uint32_t(4)); }); double W6_63803 = 410.0; double u_63804 = (({ double t145701 = ({ double t145699 = ({ double t145697 = (num(z_63798) * 0.86); (t145697 + (num(X_63797) * 0.62)); }); (t145699 + (60.0 * num(({ const Value t145698[] = {sd_63801, Value(612.0), Value((num(X_63797) / 900.0))}; call(G.noise_30, undefined, t145698, uint32_t(3)); })))); }); (t145701 + (46.0 * num(({ const Value t145700[] = {sd_63801, Value(613.0), Value((num(z_63798) / 700.0))}; call(G.noise_30, undefined, t145700, uint32_t(3)); })))); }) / W6_63803); double a2_63805 = (1.0 - std::fabs((((u_63804 - std::floor(u_63804)) * 2.0) - 1.0))); double tall_63806 = (14.0 + (7.0 * num(({ const Value t145702[] = {sd_63801, Value(614.0), Value(((std::floor(u_63804) * 3.7) + (num(X_63797) / 5200.0)))}; call(G.noise_30, undefined, t145702, uint32_t(3)); })))); double far6_63807 = (less(z_63798, Value(4000.0), 1) ? 1.6 : 1.0);
return Value(({ double t145707 = (num(add(base9_63799, Value(({ double t145706 = ({ double t145705 = ((tall_63806 * far6_63807) * num(({ const Value t145703[] = {z_63798, Value(60.0), Value(130.0)}; call(G.ease_28, undefined, t145703, uint32_t(3)); }))); (t145705 * num(({ const Value t145704[] = {Value(a2_63805), Value(0.16), Value(1.0)}; call(G.ease_28, undefined, t145704, uint32_t(3)); }))); }); (t145706 * (0.84 + (0.22 * num(n3_63802)))); })))) - 2.0); (t145707 + (less(z_63798, Value(9000.0), 1) ? (30.0 * num(n3_63802)) : 0.0)); }));
}
// scarp 73096
Value w10269(const Call& c) { Globals& G = *now_; (void)c;     Value X_63842 = c[0]; Value z_63843 = c[1]; Value base9_63844 = c[2]; Value k_63845 = c[3]; Value sd_63846 = c[4]; 
Value n3_63847 = ({ const Value t145753[] = {sd_63846, k_63845, X_63842, z_63843}; call(G.roll2_2067, undefined, t145753, uint32_t(4)); }); Value side7_63848 = ({ const Value t145754[] = {Value((num(({ const Value t145755[] = {sd_63846, Value(610.0), Value((num(X_63842) / 2300.0))}; call(G.noise_30, undefined, t145755, uint32_t(3)); })) * 1.9)), Value((-1.0)), Value(1.0)}; call(G.clamp_25, undefined, t145754, uint32_t(3)); }); double off3_63849 = Jmax(0.0, (num(z_63843) - 45.0)); Value near11_63850 = ({ Value t145756 = add(base9_63844, Value((Jmin(off3_63849, 620.0) * (less(side7_63848, Value(0.0), 1) ? (0.3 * num(side7_63848)) : (0.42 * num(side7_63848)))))); add(t145756, Value(((off3_63849 * 0.06) * num(n3_63847)))); });
if (less(z_63843, Value(700.0), 0)) {
return near11_63850;
}
double r_63851 = (1.0 - std::fabs(num(({ const Value t145757[] = {sd_63846, k_63845, Value((num(X_63842) / ((num(z_63843) * 0.3) + 1500.0)))}; call(G.noise_30, undefined, t145757, uint32_t(3)); })))); double r22_63852 = (1.0 - std::fabs(num(({ const Value t145758[] = {sd_63846, add(k_63845, Value(40.0)), Value((num(X_63842) / ((num(z_63843) * 0.1) + 420.0)))}; call(G.noise_30, undefined, t145758, uint32_t(3)); })))); Value wall4_63853 = ({ const Value t145759[] = {sd_63846, add(k_63845, Value(300.0)), Value((num(X_63842) / ((num(z_63843) * 0.2) + 700.0)))}; call(G.noise_30, undefined, t145759, uint32_t(3)); }); Value top2_63854 = ({ const Value t145760[] = {Value(((760.0 + ((260.0 * r_63851) * r_63851)) + (90.0 * num(n3_63847)))), Value((((1500.0 + ((560.0 * r_63851) * r_63851)) + ((190.0 * r22_63852) * r22_63852)) + (210.0 * num(({ const Value t145761[] = {wall4_63853, Value(0.05), Value(0.13)}; call(G.ease_28, undefined, t145761, uint32_t(3)); }))))), ({ const Value t145762[] = {({ const Value t145763[] = {Value((num(({ const Value t145764[] = {sd_63846, Value(610.0), Value((num(X_63842) / (1900.0 + (num(z_63843) * 0.6))))}; call(G.noise_30, undefined, t145764, uint32_t(3)); })) * 1.9)), Value((-1.0)), Value(1.0)}; call(G.clamp_25, undefined, t145763, uint32_t(3)); }), Value((-0.6)), Value(0.1)}; call(G.ease_28, undefined, t145762, uint32_t(3)); })}; call(G.mix_26, undefined, t145760, uint32_t(3)); });
return ({ const Value t145765[] = {near11_63850, top2_63854, ({ const Value t145766[] = {Value(std::log(num(z_63843))), Value(std::log(700.0)), Value(std::log(6500.0))}; call(G.ease_28, undefined, t145766, uint32_t(3)); })}; call(G.mix_26, undefined, t145765, uint32_t(3)); });
}
// function 74374
Value w10325(const Call& c) { (void)c;   const Value S37_63942 = c.fn->held_()[0];  Value x_63944 = c[0]; Value e_63945 = c[1]; 
if (less(({ const Value t145849 = S37_63942; ({ const Value t145850[] = {add(Value(80.0), e_63945)}; invoke(t145849, NM(97), SITE(97233), t145850, uint32_t(1)); }); }), Value(0.74), 0)) {
(void)({ const Value t145851 = S37_63942; ({ const Value t145852[] = {x_63944, made(SHAPE(1657), {Value((1.0 + (0.3 * num(e_63945)))), Value((less(({ const Value t145853 = S37_63942; ({ const Value t145854[] = {add(Value(84.0), e_63945)}; invoke(t145853, NM(97), SITE(97234), t145854, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t145855 = S37_63942; ({ const Value t145856[] = {add(Value(88.0), e_63945)}; invoke(t145855, NM(97), SITE(97235), t145856, uint32_t(1)); }); }), Value(0.8), 1) ? TX(46) : TX(48)), (less(({ const Value t145857 = S37_63942; ({ const Value t145858[] = {add(Value(92.0), e_63945)}; invoke(t145857, NM(97), SITE(97236), t145858, uint32_t(1)); }); }), Value(0.3), 0) ? TX(308) : ({ 0.0; undefined; }))}), add(Value(9.0), e_63945)}; invoke(t145851, NM(96), SITE(97237), t145852, uint32_t(3)); }); });
}
return undefined;
}
// function 76206
Value w10480(const Call& c) { (void)c;     Value __64475 = c[0]; Value s2_64476 = c[1]; 
return ({ const Value t146991 = global(NM(126), SITE(97852)); ({ const Value t146992[] = {made(SHAPE(9), {Value(15.0)}), Value(function(w10481, "", 2, {s2_64476}, 2))}; invoke(t146991, NM(127), SITE(97853), t146992, uint32_t(2)); }); });
}
// bayway 78175
Value w10649(const Call& c) { Globals& G = *now_; (void)c;     Value X_65699 = c[0]; Value z_65700 = c[1]; Value base9_65701 = c[2]; Value k_65702 = c[3]; Value sd_65703 = c[4]; Value w_65704 = c[5]; Value land_65705 = c[6]; 
Value d_65706 = ({ const Value t150774 = land_65705; ({ const Value t150775[] = {X_65699, z_65700}; invoke(t150774, NM(270), SITE(100243), t150775, uint32_t(2)); }); }); Value n3_65707 = ({ const Value t150776[] = {sd_65703, k_65702, X_65699, z_65700}; call(G.roll3_2228, undefined, t150776, uint32_t(4)); });
(void)({ const Value t150777 = land_65705; ({ const Value t150778[] = {X_65699, Value(1000000000.0), Value(0.0)}; invoke(t150777, NM(311), SITE(100244), t150778, uint32_t(3)); }); });
Value end_65708 = ({ const Value t150779[] = {land_65705, X_65699, Value((46.0 + (34.0 * num(({ const Value t150780[] = {({ const Value t150781[] = {sd_65703, Value(1621.0), Value((num(X_65699) / 520.0))}; call(G.noise_30, undefined, t150781, uint32_t(3)); }), Value((-0.2)), Value(0.3)}; call(G.ease_28, undefined, t150780, uint32_t(3)); }))))), Value(12.0)}; call(G.ends2_2230, undefined, t150779, uint32_t(4)); });
if (less(z_65700, add(end_65708, Value(14.0)), 0)) {
{
Value h4_65709 = ({ const Value t150782[] = {({ Value t150785 = ({ const Value t150783[] = {Value((num(base9_65701) - 0.5)), Value(Jmax(1.3, (num(base9_65701) - 3.2))), ({ const Value t150784[] = {z_65700, Value(40.0), Value(58.0)}; call(G.ease_28, undefined, t150784, uint32_t(3)); })}; call(G.mix_26, undefined, t150783, uint32_t(3)); }); add(t150785, Value((0.12 * num(n3_65707)))); }), Value((-5.0)), ({ const Value t150786[] = {z_65700, Value((num(end_65708) - 4.0)), add(end_65708, Value(14.0))}; call(G.ease_28, undefined, t150786, uint32_t(3)); })}; call(G.mix_26, undefined, t150782, uint32_t(3)); });
return (less(d_65706, Value(0.0), 1) ? Value(Jmin(num(h4_65709), (num(base9_65701) - num(d_65706)))) : h4_65709);
}
}
return Value(((less(z_65700, Value(1500.0), 1) && less(({ const Value t150787[] = {sd_65703, add(k_65702, Value(200.0)), Value((num(X_65699) / ((num(z_65700) * 0.3) + 900.0)))}; call(G.noise_30, undefined, t150787, uint32_t(3)); }), Value((-0.42)), 1)) ? (2.4 + (0.0003 * num(z_65700))) : (-8.0)));
}
// function 79443
Value w10727(const Call& c) { (void)c;     Value __66266 = c[0]; Value e_66267 = c[1]; 
return listed({Value((truthy(double(i32(num(e_66267)) & i32(1.0))) ? 1.2 : (-1.2))), Value((num(e_66267) * 2.5))});
}
// function 79715
Value w10753(const Call& c) { (void)c;     Value __66461 = c[0]; Value e_66462 = c[1]; 
return listed({listed({Value(27.0), Value((20.0 + (num(e_66462) * 20.0)))}), listed({Value(69.0), Value((20.0 + (num(e_66462) * 20.0)))})});
}
// padrow 79758
Value w10757(const Call& c) { Globals& G = *now_; (void)c;     Value K_66481 = c[0]; Value i_66482 = c[1]; Value T4_66483 = c[2]; 
Value P14_66484 = ({ const Value t153239[] = {K_66481, T4_66483}; call(G.P04_2217, undefined, t153239, uint32_t(2)); }); const Value t153240 = T4_66483; needObject(t153240); Value mat5_66485 = get(t153240, NM(197), SITE(101491)); Value m3_66486 = get(t153240, NM(191), SITE(101492)); Value r_66487 = get(t153240, NM(97), SITE(101493)); Value st4_66488 = ({ const Value t153241[] = {listed({Value(146.0), Value(154.0), Value(160.0)})}; call(mat5_66485, undefined, t153241, uint32_t(1)); }); Value con_66489 = ({ const Value t153242[] = {listed({Value(190.0), Value(186.0), Value(176.0)})}; call(mat5_66485, undefined, t153242, uint32_t(1)); });
for (Walk t153243(listed({Value((-150.0)), Value(60.0)})); t153243.next();) { Value x_66490 = t153243.now();
{
(void)({ const Value t153244 = P14_66484; ({ const Value t153245[] = {listed({listed({Value((num(x_66490) - 70.0)), Value(0.0)}), listed({Value((num(x_66490) - 30.0)), Value(11.0)}), listed({add(x_66490, Value(30.0)), Value(11.0)}), listed({add(x_66490, Value(56.0)), Value(0.0)})}), con_66489}; invoke(t153244, NM(203), SITE(101494), t153245, uint32_t(2)); }); });
(void)({ const Value t153246 = P14_66484; ({ const Value t153247[] = {listed({listed({listed({Value((num(x_66490) - 34.0)), Value(6.0)}), listed({Value((num(x_66490) - 34.0)), Value(150.0)})}), listed({listed({add(x_66490, Value(34.0)), Value(6.0)}), listed({add(x_66490, Value(34.0)), Value(150.0)})}), listed({listed({x_66490, Value((150.0 * 0.6))}), listed({x_66490, Value(11.0)})})}), st4_66488, Value(Jmax(1.1, (1.3 * num(m3_66486))))}; invoke(t153246, NM(205), SITE(101495), t153247, uint32_t(3)); }); });
(void)({ const Value t153248 = P14_66484; ({ const Value t153249[] = {listed({listed({listed({Value((num(x_66490) - 34.0)), Value(150.0)}), listed({x_66490, Value((160.0 * 0.75))}), listed({add(x_66490, Value(34.0)), Value(150.0)})})}), st4_66488, Value(0.7)}; invoke(t153248, NM(205), SITE(101496), t153249, uint32_t(3)); }); });
(void)({ const Value t153250 = P14_66484; ({ const Value t153251[] = {({ Arr* t153252 = array(3); t153252->push(listed({listed({Value((num(x_66490) - 12.0)), Value(11.0)}), listed({Value((num(x_66490) - 12.0)), Value(92.0)})})); t153252->push(listed({listed({Value((num(x_66490) - 4.0)), Value(11.0)}), listed({Value((num(x_66490) - 4.0)), Value(92.0)})})); spread(t153252, ({ const Value t153253 = global(NM(126), SITE(101497)); ({ const Value t153254[] = {made(SHAPE(9), {Value(9.0)}), Value(function(w10758, "", 2, {x_66490}, 2))}; invoke(t153253, NM(127), SITE(101498), t153254, uint32_t(2)); }); })); Value{t153252}; }), st4_66488, Value(Jmax(1.0, (0.9 * num(m3_66486))))}; invoke(t153250, NM(205), SITE(101499), t153251, uint32_t(3)); }); });
if (({ bool t153255 = less(x_66490, Value(0.0), 0); (t153255 == !!truthy(double(i32(num(get(i_66482, NM(72), SITE(101500)))) & i32(1.0)))); })) {
{
(void)({ const Value t153256 = P14_66484; ({ const Value t153257[] = {listed({listed({add(x_66490, Value(1.0)), Value(12.0)}), listed({add(x_66490, Value(1.0)), Value(66.0)}), listed({add(x_66490, Value(3.0)), Value(74.0)}), listed({add(x_66490, Value(5.0)), Value(66.0)}), listed({add(x_66490, Value(5.0)), Value(12.0)})}), ({ const Value t153258[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_66485, undefined, t153258, uint32_t(1)); })}; invoke(t153256, NM(203), SITE(101501), t153257, uint32_t(2)); }); });
(void)({ const Value t153259 = P14_66484; ({ const Value t153260[] = {add(x_66490, Value(1.0)), Value(34.0), Value(4.0), Value(4.0), ({ const Value t153261[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(mat5_66485, undefined, t153261, uint32_t(1)); }), Value(false)}; invoke(t153259, NM(204), SITE(101502), t153260, uint32_t(6)); }); });
}
}
(void)({ const Value t153262 = P14_66484; ({ const Value t153263[] = {listed({listed({listed({add(x_66490, Value(62.0)), Value(0.0)}), listed({add(x_66490, Value(62.0)), Value(74.0)})}), listed({listed({add(x_66490, Value(74.0)), Value(0.0)}), listed({add(x_66490, Value(74.0)), Value(74.0)})})}), st4_66488, Value(Jmax(1.0, num(m3_66486)))}; invoke(t153262, NM(205), SITE(101503), t153263, uint32_t(3)); }); });
(void)({ const Value t153264 = P14_66484; ({ const Value t153265[] = {listed({listed({add(x_66490, Value(56.0)), Value(76.0)}), listed({add(x_66490, Value(58.0)), Value(92.0), add(x_66490, Value(68.0)), Value(92.0)}), listed({add(x_66490, Value(78.0)), Value(92.0), add(x_66490, Value(80.0)), Value(76.0)}), listed({add(x_66490, Value(68.0)), Value(70.0), add(x_66490, Value(56.0)), Value(76.0)})}), ({ const Value t153266[] = {listed({Value(226.0), Value(226.0), Value(220.0)})}; call(mat5_66485, undefined, t153266, uint32_t(1)); })}; invoke(t153264, NM(456), SITE(101504), t153265, uint32_t(2)); }); });
if (less(get(get(K_66481, NM(190), SITE(101505)), NM(179), SITE(101506)), Value(0.01), 1)) {
(void)({ const Value t153267[] = {K_66481, ({ const Value t153268 = P14_66484; ({ const Value t153269[] = {x_66490}; invoke(t153268, NM(76), SITE(101507), t153269, uint32_t(1)); }); }), ({ const Value t153270 = P14_66484; ({ const Value t153271[] = {Value(40.0)}; invoke(t153270, NM(198), SITE(101508), t153271, uint32_t(1)); }); }), Value((70.0 * num(m3_66486))), listed({Value(240.0), Value(240.0), Value(230.0)}), Value((0.4 * num(get(get(K_66481, NM(190), SITE(101509)), NM(179), SITE(101510)))))}; call(G.glow2_1917, undefined, t153267, uint32_t(6)); });
}
(void)({ const Value t153272[] = {K_66481, P14_66484, listed({listed({Value((num(x_66490) - 34.0)), Value(150.0)}), listed({add(x_66490, Value(34.0)), Value(150.0)}), listed({add(x_66490, Value(68.0)), Value(92.0)})}), G.RED10_2212}; call(G.lampRow_1966, undefined, t153272, uint32_t(4)); });
}
}
return undefined;
}
// function 81109
Value w10888(const Call& c) { Globals& G = *now_; (void)c;     Value e_67056 = c[0]; 
return ({ const Value t154726 = ({ const Value t154725 = ({ const Value t154724[] = {e_67056}; call(G.night6_2293, undefined, t154724, uint32_t(1)); }); !truthy(t154725) ? t154725 : Value(less(get(e_67056, NM(301), SITE(102361)), Value(70.0), 1)); }); !truthy(t154726) ? t154726 : Value(less(get(e_67056, NM(301), SITE(102362)), Value(170.0), 0)); });
}
// function 81322
Value w10902(const Call& c) { (void)c;     Value e_67070 = c[0]; 
return Value(less(get(get(e_67070, NM(91), SITE(102376)), NM(69), SITE(102377)), Value(0.3), 0));
}
// function 81604
Value w10928(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_67136 = c.fn->held_()[0];  Value __67137 = c[0]; Value i_67138 = c[1]; 
return ({ const Value t154825[] = {q2_67136, i_67138}; call(G.rest_2324, undefined, t154825, uint32_t(2)); });
}
// underAt 81879
Value w10942(const Call& c) { Globals& G = *now_; (void)c;     Value w_67196 = c[0]; Value s2_67197 = c[1]; 
Value t_67198 = get(({ const Value t154923[] = {w_67196, s2_67197}; call(G.chapter_2338, undefined, t154923, uint32_t(2)); }), NM(1108), SITE(102550));
return (truthy(({ const Value t154925 = ({ const Value t154924 = t_67198; !truthy(t154924) ? t154924 : Value(less(s2_67197, get(t_67198, NM(81), SITE(102551)), 3)); }); !truthy(t154925) ? t154925 : Value(less(s2_67197, get(t_67198, NM(82), SITE(102552)), 2)); })) ? t_67198 : null);
}
// slab 82174
Value w10978(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67363 = c[0]; Value w_67364 = c[1]; Value h4_67365 = c[2]; Value sd_67366 = c[3]; 
Value st4_67368 = ({ Value t155203 = G.STONE3_2364; element(t155203, Jmod(num(sd_67366), 5.0)); }); double a2_67369 = ((-num(w_67364)) / 2.0); double s2_67370 = (less(f10979(1.0, sd_67366), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t155204 = B8_67363; ({ const Value t155205[] = {({ const Value t155206 = listed({listed({Value(a2_67369), Value(0.0)}), listed({Value(a2_67369), Value((num(h4_67365) - (num(w_67364) * 0.3)))}), listed({Value(a2_67369), h4_67365, Value((a2_67369 + (num(w_67364) * 0.34))), h4_67365}), listed({Value((num(w_67364) / 2.0)), h4_67365}), listed({Value((num(w_67364) / 2.0)), Value(0.0)})}); ({ const Value t155207[] = {Value(function(w10980, "", 1, {Value(s2_67370)}, 2))}; invoke(t155206, NM(41), SITE(102726), t155207, uint32_t(1)); }); }), st4_67368}; invoke(t155204, NM(203), SITE(102727), t155205, uint32_t(2)); }); });
(void)({ const Value t155208 = B8_67363; ({ const Value t155209[] = {Value((a2_67369 + 1.2)), Value(((num(w_67364) / 2.0) - 1.2)), Value(5.0), Value((num(h4_67365) - (num(w_67364) * 0.34))), Value(3.1), Value(3.7), Value(0.66), Value(0.5), sd_67366}; invoke(t155208, NM(1568), SITE(102728), t155209, uint32_t(9)); }); });
double x_67371 = ({ double t155210 = (s2_67370 * num(w_67364)); (t155210 * (0.16 + (0.1 * num(f10979(2.0, sd_67366))))); });
(void)({ const Value t155211 = B8_67363; ({ const Value t155212[] = {Value((x_67371 - 1.3)), Value(0.0), Value(2.6), Value((num(h4_67365) - 2.0)), ({ const Value t155213 = B8_67363; ({ const Value t155214[] = {G.COOL_2358, Value(0.75), Value(0.2)}; invoke(t155213, NM(171), SITE(102729), t155214, uint32_t(3)); }); }), Value(0.0)}; invoke(t155211, NM(204), SITE(102730), t155212, uint32_t(6)); }); });
(void)({ const Value t155215 = B8_67363; ({ const Value t155216[] = {listed({listed({Value(x_67371), Value(2.0)}), listed({Value(x_67371), Value((num(h4_67365) - 3.0))})}), ({ const Value t155217 = B8_67363; ({ const Value t155218[] = {G.COOL_2358, Value(0.9), Value(0.5)}; invoke(t155217, NM(171), SITE(102731), t155218, uint32_t(3)); }); }), Value(0.5)}; invoke(t155215, NM(195), SITE(102732), t155216, uint32_t(3)); }); });
{ double y_67376 = (24.0 + (10.0 * num(f10979(3.0, sd_67366))));
for (; ({ double t155221 = y_67376; (t155221 < (num(h4_67365) - 18.0)); }); (void)(y_67376 = ({ double t155219 = y_67376; (t155219 + (36.0 + (12.0 * num(f10979(double(i32(y_67376) | i32(0.0)), sd_67366))))); }))) {
{
(void)({ const Value t155222 = B8_67363; ({ const Value t155223[] = {Value(a2_67369), Value(y_67376), w_67364, Value(5.4), listed({Value(46.0), Value(54.0), Value(56.0)}), Value(0.0)}; invoke(t155222, NM(204), SITE(102733), t155223, uint32_t(6)); }); });
(void)({ const Value t155224 = B8_67363; ({ const Value t155225[] = {Value(a2_67369), Value(y_67376), w_67364, Value(0.7), st4_67368, Value(0.0)}; invoke(t155224, NM(204), SITE(102734), t155225, uint32_t(6)); }); });
(void)({ const Value t155226 = B8_67363; ({ const Value t155227[] = {Value((a2_67369 + 0.5)), Value((y_67376 + 0.6)), Value((num(w_67364) - 1.0)), Value(3.2), add(sd_67366, Value(double(i32(y_67376) | i32(0.0))))}; invoke(t155226, NM(25), SITE(102735), t155227, uint32_t(5)); }); });
if (truthy(get(B8_67363, NM(86), SITE(102736)))) {
(void)({ const Value t155228 = B8_67363; ({ const Value t155229[] = {Value(0.0), Value((y_67376 + 3.0)), Value((num(w_67364) * 0.7)), G.WARM17_2357, Value(0.3)}; invoke(t155228, NM(280), SITE(102737), t155229, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t155230[] = {B8_67363, Value((num(w_67364) * 0.6)), h4_67365, sd_67366}; call(G.roofing_2373, undefined, t155230, uint32_t(4)); });
(void)({ const Value t155231 = B8_67363; ({ const Value t155232[] = {Value(a2_67369), Value(0.0), w_67364, Value((num(h4_67365) * 0.97)), Value(0.22)}; invoke(t155231, NM(40), SITE(102738), t155232, uint32_t(5)); }); });
return undefined;
}
// L2 82216
double f10987(double u_67411, Value w_67402) { 
return ({ double t155300 = ((-num(w_67402)) / 2.0); (t155300 + ((num(w_67402) * 0.5) * Jpow(u_67411, 2.2))); });
}
// stall 82713
Value w11043(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67758 = c[0]; Value w_67759 = c[1]; Value h4_67760 = c[2]; Value sd_67761 = c[3]; 
Value A3_67762 = ({ Value t156000 = listed({listed({Value(196.0), Value(74.0), Value(58.0)}), listed({Value(66.0), Value(122.0), Value(110.0)}), listed({Value(214.0), Value(160.0), Value(66.0)}), listed({Value(92.0), Value(110.0), Value(158.0)}), listed({Value(150.0), Value(92.0), Value(140.0)})}); element(t156000, Jmod(num(sd_67761), 5.0)); });
for (Walk t156001(listed({Value((-1.55)), Value(1.5)})); t156001.next();) { Value x_67763 = t156001.now();
(void)({ const Value t156002 = B8_67758; ({ const Value t156003[] = {x_67763, Value(0.0), Value(0.07), Value(2.6), G.POST_2397}; invoke(t156002, NM(204), SITE(103039), t156003, uint32_t(5)); }); });
}
(void)({ const Value t156004 = B8_67758; ({ const Value t156005[] = {Value((-1.7)), Value(0.55), Value(3.4), Value(0.5), listed({Value(160.0), Value(120.0), Value(80.0)})}; invoke(t156004, NM(204), SITE(103040), t156005, uint32_t(5)); }); });
{ double r_67764 = 0.0;
for (; (r_67764 < 2.0); (r_67764 = (r_67764 + 1.0))) {
{ double i_67765 = 0.0;
for (; (i_67765 < 12.0); (i_67765 = (i_67765 + 1.0))) {
(void)({ const Value t156008 = B8_67758; ({ const Value t156009[] = {Value(({ double t156010 = ((-1.5) + (i_67765 * 0.27)); (t156010 + (r_67764 * 0.1)); })), Value((1.13 + (r_67764 * 0.15))), Value(0.13), ({ const Value t156011[] = {B8_67758, ((Jmod(num(sd_67761), 5.0) == 3.0) ? ({ Value t156012 = listed({listed({Value(226.0), Value(120.0), Value(170.0)}), listed({Value(250.0), Value(210.0), Value(90.0)}), listed({Value(150.0), Value(110.0), Value(210.0)}), listed({Value(250.0), Value(250.0), Value(240.0)})}); element(t156012, double(i32(i_67765) & i32(3.0))); }) : ({ Value t156014 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)}), listed({Value(120.0), Value(160.0), Value(70.0)})}); element(t156014, double(i32(num(add(Value(({ double t156013 = std::floor((i_67765 / 3.0)); (t156013 + r_67764); })), sd_67761))) & i32(3.0))); })), Value(0.8)}; call(G.dim_2383, undefined, t156011, uint32_t(3)); })}; invoke(t156008, NM(207), SITE(103041), t156009, uint32_t(4)); }); });
} }
} }
{ double e_67766 = 0.0;
for (; (e_67766 < 8.0); (e_67766 = (e_67766 + 1.0))) {
(void)({ const Value t156016 = B8_67758; ({ const Value t156017[] = {listed({listed({Value(((-1.6) + (e_67766 * 0.4))), Value(2.95)}), listed({Value(((-1.95) + (e_67766 * 0.487))), Value(2.35)}), listed({Value(((-1.95) + ((e_67766 + 1.0) * 0.487))), Value(2.35)}), listed({Value(((-1.6) + ((e_67766 + 1.0) * 0.4))), Value(2.95)})}), (truthy(double(i32(e_67766) & i32(1.0))) ? A3_67762 : listed({Value(240.0), Value(234.0), Value(220.0)})), Value(0.2)}; invoke(t156016, NM(203), SITE(103042), t156017, uint32_t(3)); }); });
} }
if (truthy(get(B8_67758, NM(86), SITE(103043)))) {
{
(void)({ const Value t156018 = B8_67758; ({ const Value t156019[] = {Value(0.0), Value(2.2), Value(0.1), G.WARM17_2357}; invoke(t156018, NM(207), SITE(103044), t156019, uint32_t(4)); }); });
(void)({ const Value t156020 = B8_67758; ({ const Value t156021[] = {Value(0.0), Value(2.1), Value(2.2), G.WARM17_2357, Value(0.6)}; invoke(t156020, NM(280), SITE(103045), t156021, uint32_t(5)); }); });
}
}
return undefined;
}
// statue 82947
Value w11077(const Call& c) { (void)c;     Value E2_67892 = c[0]; 
(void)({ const Value t156367 = E2_67892; ({ const Value t156368[] = {TX(1055), Value(0.0), Value(0.0), Value(4.0), Value(4.0)}; invoke(t156367, NM(421), SITE(103249), t156368, uint32_t(5)); }); });
if (less(get(E2_67892, NM(891), SITE(103250)), Value(0.4), 1)) {
{
(void)({ const Value t156369 = E2_67892; ({ const Value t156370[] = {Value(1.0), Value(2.4), made(SHAPE(2), {TX(972), Value(1.0)})}; invoke(t156369, NM(877), SITE(103251), t156370, uint32_t(3)); }); });
if (less(({ const Value t156371 = E2_67892; ({ const Value t156372[] = {Value(4.0)}; invoke(t156371, NM(97), SITE(103252), t156372, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t156373 = E2_67892; ({ const Value t156374[] = {Value(2.0), Value((-2.2)), made(SHAPE(2), {TX(906), Value(1.0)})}; invoke(t156373, NM(877), SITE(103253), t156374, uint32_t(3)); }); });
}
}
}
return undefined;
}
// tubesAt 83286
Value w11112(const Call& c) { Globals& G = *now_; (void)c;     Value Q_68020 = c[0]; Value z_68021 = c[1]; Value time_68022 = c[2]; Value t156668 = c[3]; if (t156668.undef()) t156668 = Value(2.0); Value many4_68023 = t156668; 
Value a2_68024 = ({ const Value t156669 = Q_68020; ({ const Value t156670[] = {z_68021}; invoke(t156669, NM(100), SITE(103467), t156670, uint32_t(1)); }); }); Value b_68025 = ({ const Value t156671 = Q_68020; ({ const Value t156672[] = {z_68021}; invoke(t156671, NM(169), SITE(103468), t156672, uint32_t(1)); }); }); double T4_68026 = (num(add(Value(700.0), b_68025)) - num(a2_68024)); double n3_68027 = Jmax(1.0, Jround((T4_68026 / 1600.0))); Value l_68028 = Value(array());
{ double j_68029 = 0.0;
for (; less(Value(j_68029), many4_68023, 0); (j_68029 = (j_68029 + 1.0))) {
{ double i_68030 = 0.0;
for (; (i_68030 < n3_68027); (i_68030 = (i_68030 + 1.0))) {
{
double u_68031 = (num(({ const Value t156675[] = {({ Value t156677 = ({ Value t156676 = add(time_68022, Value((j_68029 * 23.0))); add(t156676, Value(Jmod(num(get(Q_68020, NM(72), SITE(103469))), 40.0))); }); add(t156677, Value((((i_68030 * T4_68026) / n3_68027) / 34.0))); }), Value(34.0), Value(T4_68026)}; call(G.flow_2416, undefined, t156675, uint32_t(3)); })) - 300.0);
(void)({ const Value t156678 = l_68028; ({ const Value t156679[] = {made(SHAPE(1718), {(truthy(double(i32(j_68029) & i32(1.0))) ? Value((num(b_68025) - u_68031)) : add(a2_68024, Value(u_68031))), Value((truthy(double(i32(j_68029) & i32(1.0))) ? (-1.0) : 1.0)), Value(j_68029)})}; invoke(t156678, NM(5), SITE(103470), t156679, uint32_t(1)); }); });
}
} }
} }
return l_68028;
}
// a 84937
Value w11173(const Call& c) { (void)c;   const Value q2_68163 = c.fn->held_()[0];  Value z_68180 = c[0]; 
return Value((({ Value t156930 = get(q2_68163, NM(1027), SITE(103680)); (num(t156930) - f11172(z_68180, q2_68163)); }) + 14.0));
}
// onto3 86064
Value w11229(const Call& c) { (void)c;     Value B8_68384 = c[0]; Value f3_68385 = c[1]; 
const Value t157388 = B8_68384; needObject(t157388); Value c2_68386 = get(t157388, NM(99), SITE(103892));
(void)({ const Value t157389 = c2_68386; invoke(t157389, NM(54), SITE(103893), nullptr, uint32_t(0)); });
(void)({ const Value t157390 = c2_68386; ({ const Value t157391[] = {Value((1.0 / 20.0)), Value(((-1.0) / 20.0))}; invoke(t157390, NM(128), SITE(103894), t157391, uint32_t(2)); }); });
{ Finally fin_157392([&] {
(void)({ const Value t157393 = c2_68386; invoke(t157393, NM(61), SITE(103895), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t157394[] = {c2_68386}; call(f3_68385, undefined, t157394, uint32_t(1)); });
}
}
return undefined;
}
// open 86786
Value w11278(const Call& c) { Globals& G = *now_; (void)c;     Value K_68730 = c[0]; Value i_68731 = c[1]; Value B8_68732 = c[2]; Value T4_68733 = c[3]; Value P14_68734 = c[4]; Value mat5_68735 = c[5]; Value F6_68736 = c[6]; 
const Value t158534 = K_68730; needObject(t158534); Value c2_68737 = get(t158534, NM(99), SITE(104559)); Value L2_68738 = get(t158534, NM(190), SITE(104560)); Value H5_68739 = Value(function(w11279, "H5", 1, {}, 2));
for (Walk t158535(listed({Value((-9.0)), Value(9.0)})); t158535.next();) { Value a2_68741 = t158535.now();
{
(void)({ const Value t158536 = P14_68734; ({ const Value t158537[] = {Value((num(a2_68741) - 0.28)), Value(0.0), Value(0.56), Value((5.0 + ((0.7 * num(a2_68741)) / 14.0))), ({ const Value t158538[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(mat5_68735, undefined, t158538, uint32_t(1)); })}; invoke(t158536, NM(204), SITE(104561), t158537, uint32_t(5)); }); });
(void)({ const Value t158539 = P14_68734; ({ const Value t158540[] = {listed({listed({listed({a2_68741, Value(3.7)}), listed({Value((num(a2_68741) - 3.0)), Value(f11279(Value(((num(a2_68741) - 3.0) / 14.0))))})}), listed({listed({a2_68741, Value(3.7)}), listed({add(a2_68741, Value(3.0)), Value(f11279(Value((num(add(a2_68741, Value(3.0))) / 14.0))))})})}), null, Value(1.4)}; invoke(t158539, NM(205), SITE(104562), t158540, uint32_t(3)); }); });
}
}
(void)({ const Value t158541 = c2_68737; invoke(t158541, NM(132), SITE(104563), nullptr, uint32_t(0)); });
(void)({ const Value t158542 = c2_68737; ({ const Value t158543[] = {({ const Value t158544 = B8_68732; ({ const Value t158545[] = {Value((-14.0))}; invoke(t158544, NM(76), SITE(104564), t158545, uint32_t(1)); }); }), ({ const Value t158546 = B8_68732; ({ const Value t158547[] = {Value(f11279(Value((-1.0))))}; invoke(t158546, NM(198), SITE(104565), t158547, uint32_t(1)); }); })}; invoke(t158542, NM(139), SITE(104566), t158543, uint32_t(2)); }); });
(void)({ const Value t158548 = c2_68737; ({ const Value t158549[] = {({ const Value t158550 = B8_68732; ({ const Value t158551[] = {Value(14.0)}; invoke(t158550, NM(76), SITE(104567), t158551, uint32_t(1)); }); }), ({ const Value t158552 = B8_68732; ({ const Value t158553[] = {Value(f11279(Value(1.0)))}; invoke(t158552, NM(198), SITE(104568), t158553, uint32_t(1)); }); })}; invoke(t158548, NM(138), SITE(104569), t158549, uint32_t(2)); }); });
(void)({ const Value t158554 = c2_68737; ({ const Value t158555[] = {({ const Value t158556 = F6_68736; ({ const Value t158557[] = {Value(14.0)}; invoke(t158556, NM(76), SITE(104570), t158557, uint32_t(1)); }); }), ({ const Value t158558 = F6_68736; ({ const Value t158559[] = {Value(f11279(Value(1.0)))}; invoke(t158558, NM(198), SITE(104571), t158559, uint32_t(1)); }); })}; invoke(t158554, NM(138), SITE(104572), t158555, uint32_t(2)); }); });
(void)({ const Value t158560 = c2_68737; ({ const Value t158561[] = {({ const Value t158562 = F6_68736; ({ const Value t158563[] = {Value((-14.0))}; invoke(t158562, NM(76), SITE(104573), t158563, uint32_t(1)); }); }), ({ const Value t158564 = F6_68736; ({ const Value t158565[] = {Value(f11279(Value((-1.0))))}; invoke(t158564, NM(198), SITE(104574), t158565, uint32_t(1)); }); })}; invoke(t158560, NM(138), SITE(104575), t158561, uint32_t(2)); }); });
(void)({ const Value t158566 = c2_68737; invoke(t158566, NM(137), SITE(104576), nullptr, uint32_t(0)); });
(void)({ const Value t158573 = ({ const Value t158567 = K_68730; ({ const Value t158568[] = {({ const Value t158569 = K_68730; ({ const Value t158570[] = {({ const Value t158571 = T4_68733; ({ const Value t158572[] = {listed({Value(150.0), Value(154.0), Value(158.0)})}; invoke(t158571, NM(601), SITE(104577), t158572, uint32_t(1)); }); }), listed({Value(226.0), Value(238.0), Value(250.0)}), Value((0.55 * num(get(L2_68738, NM(179), SITE(104578)))))}; invoke(t158569, NM(189), SITE(104579), t158570, uint32_t(3)); }); })}; invoke(t158567, NM(188), SITE(104580), t158568, uint32_t(1)); }); }); set(c2_68737, NM(49), t158573, SITE(104581)); t158573; });
(void)({ const Value t158574 = c2_68737; invoke(t158574, NM(134), SITE(104582), nullptr, uint32_t(0)); });
(void)({ const Value t158575 = P14_68734; ({ const Value t158576[] = {listed({listed({Value((-14.4)), Value((f11279(Value((-1.0))) - 0.1))}), listed({Value(14.4), Value((f11279(Value(1.0)) - 0.1))}), listed({Value(14.4), Value((f11279(Value(1.0)) + 0.62))}), listed({Value((-14.4)), Value((f11279(Value((-1.0))) + 0.62))})}), ({ const Value t158577[] = {listed({Value(222.0), Value(222.0), Value(214.0)})}; call(mat5_68735, undefined, t158577, uint32_t(1)); })}; invoke(t158575, NM(203), SITE(104583), t158576, uint32_t(2)); }); });
(void)({ const Value t158578 = P14_68734; ({ const Value t158579[] = {listed({listed({Value((-14.4)), Value((f11279(Value((-1.0))) + 0.18))}), listed({Value(14.4), Value((f11279(Value(1.0)) + 0.18))}), listed({Value(14.4), Value((f11279(Value(1.0)) + 0.38))}), listed({Value((-14.4)), Value((f11279(Value((-1.0))) + 0.38))})}), ({ const Value t158580[] = {get(T4_68733, NM(833), SITE(104584))}; call(mat5_68735, undefined, t158580, uint32_t(1)); })}; invoke(t158578, NM(203), SITE(104585), t158579, uint32_t(2)); }); });
{ double e_68742 = (-7.0);
for (; (e_68742 < 7.0); (e_68742 = (e_68742 + 1.0))) {
(void)({ const Value t158582 = P14_68734; ({ const Value t158583[] = {listed({listed({Value(((e_68742 * 2.0) + 0.1)), Value((f11279(Value((e_68742 / 7.0))) + 0.66))}), listed({Value(((e_68742 * 2.0) + 1.9)), Value((f11279(Value(((e_68742 + 1.0) / 7.0))) + 0.66))}), listed({Value(((e_68742 * 2.0) + 2.2)), Value((f11279(Value(((e_68742 + 1.0) / 7.0))) + 1.15))}), listed({Value(((e_68742 * 2.0) + 0.4)), Value((f11279(Value((e_68742 / 7.0))) + 1.15))})}), ({ const Value t158584[] = {listed({Value(44.0), Value(58.0), Value(92.0)})}; call(mat5_68735, undefined, t158584, uint32_t(1)); })}; invoke(t158582, NM(203), SITE(104586), t158583, uint32_t(2)); }); });
} }
(void)({ const Value t158585[] = {K_68730, B8_68732, H5_68739, Value(14.0)}; call(G.lampsUnder_2548, undefined, t158585, uint32_t(4)); });
return undefined;
}
// glowAt 86896
Value w11292(const Call& c) { (void)c;     Value K_68808 = c[0]; Value X_68809 = c[1]; Value Y_68810 = c[2]; Value r_68811 = c[3]; Value q2_68812 = c[4]; Value a2_68813 = c[5]; 
const Value t158749 = K_68808; needObject(t158749); Value c2_68814 = get(t158749, NM(99), SITE(104680)); Value g_68815 = ({ const Value t158750 = c2_68814; ({ const Value t158751[] = {X_68809, Y_68810, Value(0.0), X_68809, Y_68810, r_68811}; invoke(t158750, NM(236), SITE(104681), t158751, uint32_t(6)); }); });
(void)({ const Value t158752 = g_68815; ({ const Value t158753[] = {Value(0.0), ({ const Value t158754 = K_68808; ({ const Value t158755[] = {q2_68812, a2_68813}; invoke(t158754, NM(188), SITE(104682), t158755, uint32_t(2)); }); })}; invoke(t158752, NM(226), SITE(104683), t158753, uint32_t(2)); }); });
(void)({ const Value t158756 = g_68815; ({ const Value t158757[] = {Value(1.0), ({ const Value t158758 = K_68808; ({ const Value t158759[] = {q2_68812, Value(0.0)}; invoke(t158758, NM(188), SITE(104684), t158759, uint32_t(2)); }); })}; invoke(t158756, NM(226), SITE(104685), t158757, uint32_t(2)); }); });
(void)({ const Value t158760 = g_68815; set(c2_68814, NM(49), t158760, SITE(104686)); t158760; });
(void)({ const Value t158761 = c2_68814; ({ const Value t158762[] = {Value((num(X_68809) - num(r_68811))), Value((num(Y_68810) - num(r_68811))), Value((2.0 * num(r_68811))), Value((2.0 * num(r_68811)))}; invoke(t158761, NM(235), SITE(104687), t158762, uint32_t(4)); }); });
return undefined;
}
// function 87997
Value w11369(const Call& c) { (void)c;     Value s2_69265 = c[0]; 
return f3224(s2_69265, 0.8);
}
// ginkgo 88333
Value w11402(const Call& c) { Globals& G = *now_; (void)c;     Value d_69365 = c[0]; 
return ({ const Value t160017[] = {d_69365, Value(310.0), Value(330.0), Value(338.0), Value(347.0)}; call(G.span4_2631, undefined, t160017, uint32_t(5)); });
}
// lit4 88386
Value w11420(const Call& c) { Globals& G = *now_; (void)c;     Value K_69403 = c[0]; Value q2_69404 = c[1]; Value t160076 = c[2]; if (t160076.undef()) t160076 = Value(1.0); Value on13_69405 = t160076; Value t160077 = c[3]; if (t160077.undef()) t160077 = Value(1.0); Value a2_69406 = t160077; 
const Value t160078 = K_69403; needObject(t160078); Value L2_69407 = get(t160078, NM(190), SITE(105482)); Value n3_69408 = ({ const Value t160079[] = {Value((num(({ const Value t160080[] = {K_69403}; call(G.eve3_2639, undefined, t160080, uint32_t(1)); })) * num(on13_69405)))}; call(G.clamp_25, undefined, t160079, uint32_t(1)); });
return ({ const Value t160081 = K_69403; ({ const Value t160082[] = {({ const Value t160083 = K_69403; ({ const Value t160084[] = {({ const Value t160085 = K_69403; ({ const Value t160086[] = {({ const Value t160087 = L2_69407; ({ const Value t160088[] = {q2_69404}; invoke(t160087, NM(229), SITE(105483), t160088, uint32_t(1)); }); }), get(L2_69407, NM(62), SITE(105484)), Value(0.1)}; invoke(t160085, NM(189), SITE(105485), t160086, uint32_t(3)); }); }), ({ const Value t160089 = K_69403; ({ const Value t160090[] = {q2_69404, G.WHITE23_2619, Value(0.16)}; invoke(t160089, NM(189), SITE(105486), t160090, uint32_t(3)); }); }), n3_69408}; invoke(t160083, NM(189), SITE(105487), t160084, uint32_t(3)); }); }), a2_69406}; invoke(t160081, NM(188), SITE(105488), t160082, uint32_t(2)); }); });
}
// grow2 88718
Value w11465(const Call& c) { Globals& G = *now_; (void)c;     Value K_69718 = c[0]; Value P14_69719 = c[1]; Value a2_69720 = c[2]; Value h4_69721 = c[3]; Value name_69722 = c[4]; Value s2_69723 = c[5]; Value q2_69724 = c[6]; Value t160650 = c[7]; if (t160650.undef()) t160650 = Value(0.0); Value y02_69725 = t160650; Value t160651 = c[8]; if (t160651.undef()) t160651 = Value(1.0); Value w_69726 = t160651; 
const Value t160652 = K_69718; needObject(t160652); Value c2_69727 = get(t160652, NM(99), SITE(105712)); Value g_69728 = ({ const Value t160653[] = {name_69722, s2_69723}; call(G.treeOf_2676, undefined, t160653, uint32_t(2)); }); Value l_69729 = (truthy(({ const Value t160655 = get(g_69728, NM(184), SITE(105717)); !truthy(t160655) ? t160655 : Value(((num(h4_69721) * num(get(P14_69719, NM(191), SITE(105718)))) > 16.0)); })) ? get(g_69728, NM(184), SITE(105713)) : (truthy(get(g_69728, NM(305), SITE(105716))) ? listed({get(g_69728, NM(305), SITE(105714))}) : ({ const Value t160654 = get(g_69728, NM(184), SITE(105715)); truthy(t160654) ? t160654 : listed({g_69728}); }))); Value at11_69730 = Value(function(w11466, "at11", 1, {P14_69719, a2_69720, h4_69721, w_69726, y02_69725}, 2));
Value col_69732 = ({ const Value t160663 = ({ const Value t160662 = ({ const Value t160659 = q2_69724; truthy(t160659) ? t160659 : ({ Value t160657; t160657 = ({ const Value t160658 = get(K_69718, NM(2853), SITE(105719)); if (t160658.none()) goto L160656; element(t160658, name_69722); }); L160656: t160657; }); }); truthy(t160662) ? t160662 : element(({ const Value t160660[] = {get(get(K_69718, NM(62), SITE(105720)), NM(841), SITE(105721)), ({ const Value t160661[] = {K_69718}; call(G.dayOf2_2627, undefined, t160661, uint32_t(1)); })}; call(G.season3_2679, undefined, t160660, uint32_t(2)); }), name_69722); }); truthy(t160663) ? t160663 : listed({Value(80.0), Value(110.0), Value(60.0)}); });
(void)({ const Value t160664 = c2_69727; invoke(t160664, NM(132), SITE(105722), nullptr, uint32_t(0)); });
for (Walk t160665(l_69729); t160665.next();) { Value e_69738 = t160665.now();
if (less(lengthOf(e_69738, SITE(105723)), Value(2.0), 1)) {
(void)f11467(e_69738, c2_69727, at11_69730);
}
}
(void)({ const Value t160671 = (equal(Value(kindOf(col_69732)), TX(86)) ? col_69732 : ({ const Value t160667 = ({ const Value t160666[] = {K_69718}; call(G.near6_1913, undefined, t160666, uint32_t(1)); }); ({ const Value t160668[] = {(truthy(get(K_69718, NM(245), SITE(105725))) ? ({ const Value t160669 = K_69718; ({ const Value t160670[] = {col_69732, Value(0.7)}; invoke(t160669, NM(245), SITE(105724), t160670, uint32_t(2)); }); }) : col_69732)}; call(t160667, undefined, t160668, uint32_t(1)); }); })); set(c2_69727, NM(49), t160671, SITE(105726)); t160671; });
(void)({ const Value t160672 = c2_69727; invoke(t160672, NM(134), SITE(105727), nullptr, uint32_t(0)); });
if (truthy(({ const Value t160673 = get(g_69728, NM(185), SITE(105728)); !truthy(t160673) ? t160673 : Value(((num(h4_69721) * num(get(P14_69719, NM(191), SITE(105729)))) > 16.0)); }))) {
{
(void)({ const Value t160674 = c2_69727; invoke(t160674, NM(132), SITE(105730), nullptr, uint32_t(0)); });
(void)f11467(get(g_69728, NM(185), SITE(105731)), c2_69727, at11_69730);
(void)({ const Value t160678 = ({ const Value t160676 = ({ const Value t160675[] = {K_69718}; call(G.near6_1913, undefined, t160675, uint32_t(1)); }); ({ const Value t160677[] = {listed({Value(96.0), Value(80.0), Value(66.0)})}; call(t160676, undefined, t160677, uint32_t(1)); }); }); set(c2_69727, NM(49), t160678, SITE(105732)); t160678; });
(void)({ const Value t160679 = c2_69727; invoke(t160679, NM(134), SITE(105733), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 89836
Value w11509(const Call& c) { Globals& G = *now_; (void)c;   const Value K_69958 = c.fn->held_()[0]; const Value P14_69959 = c.fn->held_()[1]; const Value G14_69962 = c.fn->held_()[2]; const double w_69968 = num(c.fn->held_()[3]); const double n3_69965 = num(c.fn->held_()[4]); const Value X_69963 = c.fn->held_()[5];   
return ({ const Value t161029[] = {K_69958, P14_69959, Value((num(G14_69962) * w_69968)), Value((num(G14_69962) * (1.0 - w_69968))), Value((n3_69965 + 2.0)), X_69963, f11507(2.0, n3_69965)}; call(G.pencil_2716, undefined, t161029, uint32_t(7)); });
}
// grove 91456
Value w11557(const Call& c) { Globals& G = *now_; (void)c;     Value K_70252 = c[0]; Value i_70253 = c[1]; Value T4_70254 = c[2]; 
Value P14_70255 = ({ const Value t161554[] = {K_70252, T4_70254}; call(G.at6_2743, undefined, t161554, uint32_t(2)); }); Value s2_70256 = get(i_70253, NM(72), SITE(106181));
(void)({ const Value t161555[] = {K_70252, P14_70255, listed({listed({Value((-13.0)), Value(14.0), TX(2118)}), listed({Value((-7.0)), Value(20.0), TX(2187)}), listed({Value((-2.0)), Value(23.0), TX(2187)}), listed({Value(3.0), Value(21.0), TX(2187)}), listed({Value(8.0), Value(18.0), TX(2118)}), listed({Value(13.0), Value(15.0), TX(2187)}), listed({Value(17.0), Value(9.0), TX(7786)}), listed({Value((-18.0)), Value(9.0), TX(7786)})}), s2_70256}; call(G.trees_2748, undefined, t161555, uint32_t(4)); });
(void)f3394(K_70252, P14_70255, 2.0, 6.0, made(SHAPE(1759), {s2_70256, Value(false)}));
(void)({ const Value t161556[] = {K_70252, P14_70255, Value((-4.4)), Value(4.2), G.VERM_2624, Value(object())}; call(G.torii_2650, undefined, t161556, uint32_t(6)); });
(void)({ const Value t161557[] = {K_70252, P14_70255, Value(7.0), Value(1.8)}; call(G.lantern_2737, undefined, t161557, uint32_t(4)); });
return undefined;
}
// g 91652
Value f11579(Value u_70406, double dir_70404) { 
return listed({Value((dir_70404 * ({ double t162030 = ((-15.0) + (33.0 * num(u_70406))); (t162030 - ((7.0 * std::sin((num(u_70406) * 3.2))) * num(u_70406))); }))), Value(({ double t162031 = ((9.4 * num(u_70406)) * num(u_70406)); (t162031 + (1.2 * num(u_70406))); }))});
}
// pleasureship 91830
Value w11593(const Call& c) { Globals& G = *now_; (void)c;     Value K_70537 = c[0]; Value i_70538 = c[1]; Value T4_70539 = c[2]; 
const Value t162387 = listOf(({ const Value t162383[] = {({ Value t162386 = get(K_70537, NM(94), SITE(106608)); add(t162386, Value((300.0 * num(({ const Value t162384 = T4_70539; ({ const Value t162385[] = {Value(1.0)}; invoke(t162384, NM(97), SITE(106609), t162385, uint32_t(1)); }); }))))); }), Value(3.4), Value(420.0), Value(40.0)}; call(G.lap_1712, undefined, t162383, uint32_t(4)); })); Value u_70540 = element(t162387, 0.0); Value off3_70541 = element(t162387, 1.0); Value h4_70542 = element(t162387, 2.0); Value z_70543 = add(get(i_70538, NM(74), SITE(106610)), off3_70541); Value P14_70544 = ({ const Value t162388[] = {K_70537, ({ const Value t162389 = K_70537; ({ const Value t162390[] = {add(get(i_70538, NM(81), SITE(106611)), u_70540), z_70543}; invoke(t162389, NM(260), SITE(106612), t162390, uint32_t(2)); }); }), ({ const Value t162391 = K_70537; ({ const Value t162392[] = {Value(0.0), z_70543}; invoke(t162391, NM(261), SITE(106613), t162392, uint32_t(2)); }); }), Value(({ Value t162393 = get(K_70537, NM(154), SITE(106614)); (num(t162393) / num(add(z_70543, get(K_70537, NM(249), SITE(106615))))); })), get(T4_70539, NM(195), SITE(106616)), ({ const Value t162394[] = {h4_70542, Value(0.26)}; call(G.broad_1713, undefined, t162394, uint32_t(2)); })}; call(G.pen5_2630, undefined, t162388, uint32_t(6)); }); Value q2_70545 = get(T4_70539, NM(197), SITE(106617));
(void)({ const Value t162395 = P14_70544; ({ const Value t162396[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-18.0)), Value(3.0)}), listed({Value(15.0), Value(3.0)}), listed({Value(20.0), Value(4.4)}), listed({Value(16.0), Value(0.0)})}), ({ const Value t162397[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(q2_70545, undefined, t162397, uint32_t(1)); })}; invoke(t162395, NM(203), SITE(106618), t162396, uint32_t(2)); }); });
(void)({ const Value t162398 = P14_70544; ({ const Value t162399[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-17.4)), Value(1.0)}), listed({Value(17.0), Value(1.0)}), listed({Value(16.0), Value(0.0)})}), ({ const Value t162400[] = {listed({Value(40.0), Value(96.0), Value(90.0)})}; call(q2_70545, undefined, t162400, uint32_t(1)); })}; invoke(t162398, NM(203), SITE(106619), t162399, uint32_t(2)); }); });
(void)({ const Value t162401 = P14_70544; ({ const Value t162402[] = {Value((-15.0)), Value(3.0), Value(26.0), Value(2.8), ({ const Value t162403[] = {listed({Value(244.0), Value(242.0), Value(232.0)})}; call(q2_70545, undefined, t162403, uint32_t(1)); })}; invoke(t162401, NM(204), SITE(106620), t162402, uint32_t(5)); }); });
(void)({ const Value t162404 = P14_70544; ({ const Value t162405[] = {Value((-13.0)), Value(5.8), Value(20.0), Value(2.6), ({ const Value t162406[] = {listed({Value(244.0), Value(242.0), Value(232.0)})}; call(q2_70545, undefined, t162406, uint32_t(1)); })}; invoke(t162404, NM(204), SITE(106621), t162405, uint32_t(5)); }); });
(void)({ const Value t162407[] = {K_70537, P14_70544, Value((-14.6)), Value(3.2), Value(25.0), Value(2.3), Value(13.0), Value(1.0), get(i_70538, NM(72), SITE(106622)), made(SHAPE(512), {Value(0.7), Value(0.6), Value(1.0)})}; call(G.panes4_2646, undefined, t162407, uint32_t(10)); });
(void)({ const Value t162408[] = {K_70537, P14_70544, Value((-12.6)), Value(6.0), Value(19.0), Value(2.1), Value(10.0), Value(1.0), add(get(i_70538, NM(72), SITE(106623)), Value(1.0)), made(SHAPE(512), {Value(0.7), Value(0.6), Value(1.0)})}; call(G.panes4_2646, undefined, t162408, uint32_t(10)); });
(void)({ const Value t162409 = P14_70544; ({ const Value t162410[] = {Value((-4.0)), Value(8.4), Value(3.0), Value(4.0), ({ const Value t162411[] = {listed({Value(206.0), Value(70.0), Value(52.0)})}; call(q2_70545, undefined, t162411, uint32_t(1)); })}; invoke(t162409, NM(204), SITE(106624), t162410, uint32_t(5)); }); });
(void)({ const Value t162412 = P14_70544; ({ const Value t162413[] = {listed({listed({listed({Value(12.0), Value(5.6)}), listed({Value(12.0), Value(11.0)})})}), get(T4_70539, NM(195), SITE(106625)), Value(1.0)}; invoke(t162412, NM(205), SITE(106626), t162413, uint32_t(3)); }); });
(void)({ const Value t162414 = P14_70544; ({ const Value t162415[] = {Value((-15.5)), Value(5.7), Value(27.0), Value(0.3), ({ const Value t162416[] = {listed({Value(200.0), Value(70.0), Value(60.0)})}; call(q2_70545, undefined, t162416, uint32_t(1)); }), Value(false)}; invoke(t162414, NM(204), SITE(106627), t162415, uint32_t(6)); }); });
return undefined;
}
// function 92064
Value w11614(const Call& c) { (void)c;   const double w_70699 = num(c.fn->held_()[0]);  Value __70704 = c[0]; Value e_70705 = c[1]; 
return listed({listed({Value((((-w_70699) / 2.0) + ((num(e_70705) * w_70699) / 5.0))), Value(4.1)}), listed({Value((((-w_70699) / 2.0) + ((num(e_70705) * w_70699) / 5.0))), Value(7.1)})});
}
// stonelantern 92702
Value w11676(const Call& c) { Globals& G = *now_; (void)c;     Value K_71078 = c[0]; Value q2_71079 = c[1]; Value T4_71080 = c[2]; 
Value P14_71081 = ({ const Value t163951[] = {K_71078, T4_71080}; call(G.at7_2782, undefined, t163951, uint32_t(2)); }); double n3_71082 = (1.0 + double(i32((num(({ const Value t163952 = T4_71080; ({ const Value t163953[] = {Value(1.0)}; invoke(t163952, NM(97), SITE(107427), t163953, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t163954 = T4_71080; ({ const Value t163955[] = {get(T4_71080, NM(0), SITE(107428)), get(T4_71080, NM(33), SITE(107429)), Value(0.6)}; invoke(t163954, NM(281), SITE(107430), t163955, uint32_t(3)); }); });
{ double e_71083 = 0.0;
for (; (e_71083 < n3_71082); (e_71083 = (e_71083 + 1.0))) {
(void)({ const Value t163957[] = {K_71078, P14_71081, Value(((e_71083 - ((n3_71082 - 1.0) / 2.0)) * 2.2)), Value((1.7 + (0.5 * num(({ const Value t163958[] = {get(q2_71079, NM(78), SITE(107431)), Value(e_71083)}; call(G.hash_29, undefined, t163958, uint32_t(2)); })))))}; call(G.lantern_2737, undefined, t163957, uint32_t(4)); });
} }
return undefined;
}
// fireflies 92878
Value w11695(const Call& c) { Globals& G = *now_; (void)c;     Value K_71214 = c[0]; Value q2_71215 = c[1]; Value T4_71216 = c[2]; 
const Value t164365 = K_71214; needObject(t164365); Value c2_71217 = get(t164365, NM(99), SITE(107674)); Value L2_71218 = get(t164365, NM(190), SITE(107675)); Value time_71219 = get(t164365, NM(94), SITE(107676));
if (less(get(get(K_71214, NM(91), SITE(107677)), NM(69), SITE(107678)), Value(0.3), 1)) {
return undefined;
}
{ double j_71220 = 0.0;
for (; (j_71220 < 22.0); (j_71220 = (j_71220 + 1.0))) {
{
double p_71221 = Jpow(Jmax(0.0, std::sin(({ double t164368 = (num(time_71219) * (1.5 + (0.2 * Jmod(j_71220, 3.0)))); (t164368 + (4.0 * num(({ const Value t164367[] = {get(q2_71215, NM(78), SITE(107679)), Value(j_71220)}; call(G.hash_29, undefined, t164367, uint32_t(2)); })))); }))), 3.0);
if ((p_71221 < 0.05)) {
continue;
}
Value x_71222 = ({ Value t164373 = get(T4_71216, NM(0), SITE(107680)); add(t164373, Value(({ double t164372 = ({ double t164371 = ((num(({ const Value t164369[] = {get(q2_71215, NM(78), SITE(107681)), Value(j_71220), Value(1.0)}; call(G.hash_29, undefined, t164369, uint32_t(3)); })) - 0.5) * 26.0); (t164371 + (1.4 * std::sin(({ double t164370 = (num(time_71219) * 0.3); (t164370 + j_71220); })))); }); (t164372 * num(get(T4_71216, NM(191), SITE(107682)))); }))); }); double y_71223 = ({ Value t164378 = get(T4_71216, NM(33), SITE(107683)); (num(t164378) - ({ double t164377 = ({ double t164376 = (0.4 + (2.2 * num(({ const Value t164374[] = {get(q2_71215, NM(78), SITE(107684)), Value(j_71220), Value(2.0)}; call(G.hash_29, undefined, t164374, uint32_t(3)); })))); (t164376 + (0.4 * std::sin(({ double t164375 = (num(time_71219) * 0.5); (t164375 + (j_71220 * 2.0)); })))); }); (t164377 * num(get(T4_71216, NM(191), SITE(107685)))); })); });
(void)({ const Value t164379[] = {K_71214, x_71222, Value(y_71223), Value(6.0), listed({Value(200.0), Value(255.0), Value(120.0)}), Value(((0.5 * p_71221) * num(({ const Value t164380[] = {K_71214}; call(G.eve3_2639, undefined, t164380, uint32_t(1)); }))))}; call(G.glow2_1917, undefined, t164379, uint32_t(6)); });
(void)({ const Value t164384 = ({ const Value t164381 = K_71214; ({ const Value t164382[] = {listed({Value(226.0), Value(255.0), Value(150.0)}), Value((p_71221 * num(({ const Value t164383[] = {K_71214}; call(G.eve3_2639, undefined, t164383, uint32_t(1)); }))))}; invoke(t164381, NM(188), SITE(107686), t164382, uint32_t(2)); }); }); set(c2_71217, NM(49), t164384, SITE(107687)); t164384; });
(void)({ const Value t164385 = c2_71217; ({ const Value t164386[] = {Value((num(x_71222) - 0.8)), Value((y_71223 - 0.8)), Value(1.6), Value(1.6)}; invoke(t164385, NM(235), SITE(107688), t164386, uint32_t(4)); }); });
}
} }
return undefined;
}
// free4 96456
bool f11999(Value s2_72744, Value tun_72728, Value bri_72729) { 
return (!truthy(({ const Value t167643 = tun_72728; ({ const Value t167644[] = {Value(function(w12000, "", 1, {s2_72744}, 2))}; invoke(t167643, NM(8), SITE(109749), t167644, uint32_t(1)); }); })) && !truthy(({ const Value t167645 = bri_72729; ({ const Value t167646[] = {Value(function(w12001, "", 1, {s2_72744}, 2))}; invoke(t167645, NM(8), SITE(109750), t167646, uint32_t(1)); }); })));
}
// function 96756
Value w12061(const Call& c) { Globals& G = *now_; (void)c;   const Value col_73031 = c.fn->held_()[0]; const Value sh2_73039 = c.fn->held_()[1]; const Value fine_73029 = c.fn->held_()[2];  Value f3_73044 = c[0]; 
return f12056(f3_73044, ({ const Value t168072[] = {col_73031, sh2_73039}; call(G.dim3_2958, undefined, t168072, uint32_t(2)); }), fine_73029);
}
// hall 96800
Value w12082(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Moon_72847 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_73083 = c[0]; Value t_73084 = c[1]; Value h4_73085 = c[2]; Value a2_73086 = c[3]; Value b_73087 = c[4]; 
const Value t168076 = k_73083; needObject(t168076); Value sc_73088 = get(t168076, NM(1153), SITE(110095)); Value L2_73089 = get(t168076, NM(190), SITE(110096)); Value F6_73090 = get(t168076, NM(247), SITE(110097)); Value pt_73091 = get(t168076, NM(2905), SITE(110098)); Value band5_73092 = get(t168076, NM(537), SITE(110099)); Value across2_73093 = get(t168076, NM(87), SITE(110100)); Value line8_73094 = get(t168076, NM(195), SITE(110101)); Value fine_73095 = get(t168076, NM(801), SITE(110102)); Value out7_73096 = get(t168076, NM(892), SITE(110103)); Value W6_73097 = get(t168076, NM(736), SITE(110104)); Value w_73098 = get(self, NM(32), SITE(110105)); Value base9_73099 = ({ Value t168077 = G.STONE5_2962; element(t168077, get(h4_73085, NM(9), SITE(110106))); }); Value ends4_73100 = Value(array());
for (Walk t168078((truthy(fine_73095) ? row({1.0, 2.5, 5.0, 8.0, 12.0, 16.0, 20.0, 25.0, 30.0, 35.0, 40.0, 50.0, 60.0, 80.0}) : listed({Value(2.5), Value(8.0), Value(16.0), Value(30.0), Value(50.0), Value(80.0), Value(120.0)}))); t168078.next();) { Value e_73106 = t168078.now();
(void)({ const Value t168079 = ends4_73100; ({ const Value t168080[] = {add(get(h4_73085, NM(100), SITE(110107)), e_73106), Value((num(get(h4_73085, NM(169), SITE(110108))) - num(e_73106)))}; invoke(t168079, NM(5), SITE(110109), t168080, uint32_t(2)); }); });
}
Value l_73101 = ({ const Value t168081[] = {a2_73086, b_73087, Value((truthy(fine_73095) ? 10.0 : 40.0)), ends4_73100}; call(line8_73094, undefined, t168081, uint32_t(4)); }); double last3_73102 = (num(get(h4_73085, NM(98), SITE(110110))) - 30.0); Value lats_73103 = ({ const Value t168084 = ({ const Value t168082 = G.LATS_2968; ({ const Value t168083[] = {Value(function(w12083, "", 1, {Value(last3_73102)}, 2))}; invoke(t168082, NM(4), SITE(110111), t168083, uint32_t(1)); }); }); ({ const Value t168085[] = {Value(last3_73102)}; invoke(t168084, NM(360), SITE(110112), t168085, uint32_t(1)); }); }); Value stops2_73104 = ({ const Value t168086 = get(out7_73096, NM(83), SITE(110113)); ({ const Value t168087[] = {Value(function(w12084, "", 1, {}, 2))}; invoke(t168086, NM(4), SITE(110114), t168087, uint32_t(1)); }); }); Value stopNear_73105 = Value(function(w12085, "stopNear", 1, {stops2_73104}, 2));
for (Walk t168088(listed({Value((-1.0)), Value(1.0)})); t168088.next();) { Value side7_73111 = t168088.now();
{
Value R3_73112 = ({ const Value t168089 = l_73101; ({ const Value t168090[] = {Value(function(w12087, "", 1, {lats_73103, h4_73085, F6_73090, side7_73111, self}, 2))}; invoke(t168089, NM(41), SITE(110115), t168090, uint32_t(1)); }); }); Value C3_73113 = ({ const Value t168091 = l_73101; ({ const Value t168092[] = {Value(function(w12089, "", 2, {lats_73103, R3_73112, l_73101, h4_73085, side7_73111, base9_73099}, 2))}; invoke(t168091, NM(41), SITE(110116), t168092, uint32_t(1)); }); });
{ double i_73126 = 0.0;
for (; ({ double t168094 = (i_73126 + 1.0); less(Value(t168094), lengthOf(l_73101, SITE(110117)), 0); }); (i_73126 = (i_73126 + 1.0))) {
{
Value f3_73127 = ({ const Value t168095[] = {element(l_73101, i_73126)}; call(F6_73090, undefined, t168095, uint32_t(1)); }); Value g_73128 = ({ const Value t168096[] = {element(l_73101, (i_73126 + 1.0))}; call(F6_73090, undefined, t168096, uint32_t(1)); });
{ double j_73132 = 0.0;
for (; ({ double t168098 = (j_73132 + 1.0); less(Value(t168098), lengthOf(lats_73103, SITE(110118)), 0); }); (j_73132 = (j_73132 + 1.0))) {
{
double o2_73133 = (num(side7_73111) * num(element(lats_73103, j_73132))); double q2_73134 = (num(side7_73111) * num(element(lats_73103, (j_73132 + 1.0))));
if ((((less(({ Value t168099 = element(R3_73112, i_73126); element(t168099, j_73132); }), Value((-1.0)), 0) && less(({ Value t168100 = element(R3_73112, (i_73126 + 1.0)); element(t168100, j_73132); }), Value((-1.0)), 0)) && less(({ Value t168101 = element(R3_73112, i_73126); element(t168101, (j_73132 + 1.0)); }), Value((-1.0)), 0)) && less(({ Value t168102 = element(R3_73112, (i_73126 + 1.0)); element(t168102, (j_73132 + 1.0)); }), Value((-1.0)), 0))) {
continue;
}
Value A3_73135 = ({ const Value t168103[] = {f3_73127, Value(o2_73133), ({ Value t168104 = element(R3_73112, i_73126); element(t168104, j_73132); })}; call(pt_73091, undefined, t168103, uint32_t(3)); }); Value B8_73136 = ({ const Value t168105[] = {g_73128, Value(o2_73133), ({ Value t168106 = element(R3_73112, (i_73126 + 1.0)); element(t168106, j_73132); })}; call(pt_73091, undefined, t168105, uint32_t(3)); }); Value D9_73137 = ({ const Value t168107[] = {g_73128, Value(q2_73134), ({ Value t168108 = element(R3_73112, (i_73126 + 1.0)); element(t168108, (j_73132 + 1.0)); })}; call(pt_73091, undefined, t168107, uint32_t(3)); }); Value E2_73138 = ({ const Value t168109[] = {f3_73127, Value(q2_73134), ({ Value t168110 = element(R3_73112, i_73126); element(t168110, (j_73132 + 1.0)); })}; call(pt_73091, undefined, t168109, uint32_t(3)); }); Value wa_73140 = f12091(f3_73127, o2_73133, ({ Value t168111 = element(R3_73112, i_73126); element(t168111, j_73132); }), W6_73097); Value wb_73141 = f12091(g_73128, o2_73133, ({ Value t168112 = element(R3_73112, (i_73126 + 1.0)); element(t168112, j_73132); }), W6_73097); Value wc2_73142 = f12091(g_73128, q2_73134, ({ Value t168113 = element(R3_73112, (i_73126 + 1.0)); element(t168113, (j_73132 + 1.0)); }), W6_73097); Value wd_73143 = f12091(f3_73127, q2_73134, ({ Value t168114 = element(R3_73112, i_73126); element(t168114, (j_73132 + 1.0)); }), W6_73097);
(void)({ const Value t168115 = L2_73089; ({ Arr* t168116 = array(4); t168116->push(A3_73135); t168116->push(({ Value t168117 = element(C3_73113, i_73126); element(t168117, j_73132); })); t168116->push(Value(16.0)); spread(t168116, wa_73140); const Value t168116r = invoke(t168115, NM(421), SITE(110119), t168116->a, uint32_t(t168116->n)); keep(t168116); t168116r; }); });
(void)({ const Value t168118 = L2_73089; ({ Arr* t168119 = array(4); t168119->push(B8_73136); t168119->push(({ Value t168120 = element(C3_73113, (i_73126 + 1.0)); element(t168120, j_73132); })); t168119->push(Value(16.0)); spread(t168119, wb_73141); const Value t168119r = invoke(t168118, NM(421), SITE(110120), t168119->a, uint32_t(t168119->n)); keep(t168119); t168119r; }); });
(void)({ const Value t168121 = L2_73089; ({ Arr* t168122 = array(4); t168122->push(D9_73137); t168122->push(({ Value t168123 = element(C3_73113, (i_73126 + 1.0)); element(t168123, (j_73132 + 1.0)); })); t168122->push(Value(16.0)); spread(t168122, wc2_73142); const Value t168122r = invoke(t168121, NM(421), SITE(110121), t168122->a, uint32_t(t168122->n)); keep(t168122); t168122r; }); });
(void)({ const Value t168124 = L2_73089; ({ Arr* t168125 = array(4); t168125->push(A3_73135); t168125->push(({ Value t168126 = element(C3_73113, i_73126); element(t168126, j_73132); })); t168125->push(Value(16.0)); spread(t168125, wa_73140); const Value t168125r = invoke(t168124, NM(421), SITE(110122), t168125->a, uint32_t(t168125->n)); keep(t168125); t168125r; }); });
(void)({ const Value t168127 = L2_73089; ({ Arr* t168128 = array(4); t168128->push(D9_73137); t168128->push(({ Value t168129 = element(C3_73113, (i_73126 + 1.0)); element(t168129, (j_73132 + 1.0)); })); t168128->push(Value(16.0)); spread(t168128, wc2_73142); const Value t168128r = invoke(t168127, NM(421), SITE(110123), t168128->a, uint32_t(t168128->n)); keep(t168128); t168128r; }); });
(void)({ const Value t168130 = L2_73089; ({ Arr* t168131 = array(4); t168131->push(E2_73138); t168131->push(({ Value t168132 = element(C3_73113, i_73126); element(t168132, (j_73132 + 1.0)); })); t168131->push(Value(16.0)); spread(t168131, wd_73143); const Value t168131r = invoke(t168130, NM(421), SITE(110124), t168131->a, uint32_t(t168131->n)); keep(t168131); t168131r; }); });
}
} }
double o_73129 = (num(side7_73111) * last3_73102); Value r0_73130 = ({ const Value t168133 = element(R3_73112, i_73126); ({ const Value t168134[] = {Value((-1.0))}; invoke(t168133, NM(6), SITE(110125), t168134, uint32_t(1)); }); }); Value r12_73131 = ({ const Value t168135 = element(R3_73112, (i_73126 + 1.0)); ({ const Value t168136[] = {Value((-1.0))}; invoke(t168135, NM(6), SITE(110126), t168136, uint32_t(1)); }); });
if ((less(r0_73130, Value(0.0), 1) || less(r12_73131, Value(0.0), 1))) {
{ double e_73148 = 0.0;
for (; (e_73148 < 3.0); (e_73148 = (e_73148 + 1.0))) {
{
double u0_73149 = (e_73148 / 3.0); double u1_73150 = ((e_73148 + 1.0) / 3.0); Value q2_73152 = ({ const Value t168138[] = {base9_73099, Value((0.62 + (0.12 * e_73148)))}; call(G.dim3_2958, undefined, t168138, uint32_t(2)); });
(void)({ const Value t168139 = L2_73089; ({ const Value t168140[] = {({ const Value t168141[] = {f3_73127, Value(o_73129), f12092(r0_73130, u0_73149)}; call(pt_73091, undefined, t168141, uint32_t(3)); }), ({ const Value t168142[] = {g_73128, Value(o_73129), f12092(r12_73131, u0_73149)}; call(pt_73091, undefined, t168142, uint32_t(3)); }), ({ const Value t168143[] = {g_73128, Value(o_73129), f12092(r12_73131, u1_73150)}; call(pt_73091, undefined, t168143, uint32_t(3)); }), ({ const Value t168144[] = {f3_73127, Value(o_73129), f12092(r0_73130, u1_73150)}; call(pt_73091, undefined, t168144, uint32_t(3)); }), q2_73152, Value(16.0), ({ const Value t168145[] = {f3_73127, f12092(r0_73130, u0_73149)}; call(W6_73097, undefined, t168145, uint32_t(2)); }), ({ const Value t168146[] = {g_73128, f12092(r12_73131, u0_73149)}; call(W6_73097, undefined, t168146, uint32_t(2)); }), ({ const Value t168147[] = {g_73128, f12092(r12_73131, u1_73150)}; call(W6_73097, undefined, t168147, uint32_t(2)); }), ({ const Value t168148[] = {f3_73127, f12092(r0_73130, u1_73150)}; call(W6_73097, undefined, t168148, uint32_t(2)); })}; invoke(t168139, NM(1588), SITE(110127), t168140, uint32_t(10)); }); });
}
} }
}
}
} }
}
}
for (Walk t168149(listed({get(h4_73085, NM(100), SITE(110128)), get(h4_73085, NM(169), SITE(110129))})); t168149.next();) { Value s2_73155 = t168149.now();
if ((less(s2_73155, get(k_73083, NM(2906), SITE(110130)), 3) && less(s2_73155, get(k_73083, NM(2907), SITE(110131)), 0))) {
{
Value f3_73156 = ({ const Value t168150[] = {s2_73155}; call(F6_73090, undefined, t168150, uint32_t(1)); }); Value P14_73157 = ({ const Value t168151 = _Moon_72847->v; ({ const Value t168152[] = {f3_73156}; invoke(t168151, NM(2910), SITE(110132), t168152, uint32_t(1)); }); }); Value O2_73158 = ({ const Value t168158 = ({ Arr* t168153 = array(20); t168153->push(Value((-80.0))); t168153->push(Value((-60.0))); t168153->push(Value((-45.0))); t168153->push(Value((-34.0))); t168153->push(Value((-26.0))); t168153->push(Value((-19.0))); t168153->push(Value((-14.0))); t168153->push(Value((-10.5))); spread(t168153, ({ const Value t168156 = ({ const Value t168154 = P14_73157; ({ const Value t168155[] = {Value(1.0), Value(5.0)}; invoke(t168154, NM(187), SITE(110133), t168155, uint32_t(2)); }); }); ({ const Value t168157[] = {Value(function(w12093, "", 1, {}, 2))}; invoke(t168156, NM(41), SITE(110134), t168157, uint32_t(1)); }); })); t168153->push(element(element(P14_73157, 0.0), 0.0)); t168153->push(element(element(P14_73157, 5.0), 0.0)); t168153->push(Value(6.5)); t168153->push(Value(10.5)); t168153->push(Value(14.0)); t168153->push(Value(19.0)); t168153->push(Value(26.0)); t168153->push(Value(34.0)); t168153->push(Value(45.0)); t168153->push(Value(60.0)); t168153->push(Value(80.0)); Value{t168153}; }); ({ const Value t168159[] = {Value(function(w12094, "", 2, {}, 2))}; invoke(t168158, NM(21), SITE(110135), t168159, uint32_t(1)); }); });
{ double i_73168 = 0.0;
for (; ({ double t168161 = (i_73168 + 1.0); less(Value(t168161), lengthOf(O2_73158, SITE(110136)), 0); }); (i_73168 = (i_73168 + 1.0))) {
{
Value p_73169 = element(O2_73158, i_73168); Value q2_73170 = element(O2_73158, (i_73168 + 1.0));
if (((num(q2_73170) - num(p_73169)) < 0.02)) {
continue;
}
double m3_73171 = (num(add(p_73169, q2_73170)) / 2.0); bool inn_73172 = (less(Value(m3_73171), element(element(P14_73157, 0.0), 0.0), 1) && less(Value(m3_73171), element(element(P14_73157, 5.0), 0.0), 0)); Value y02_73173 = (inn_73172 ? f12095(add(p_73169, Value(0.001)), P14_73157) : Value((-0.4))); Value y12_73174 = (inn_73172 ? f12095(Value((num(q2_73170) - 0.001)), P14_73157) : Value((-0.4)));
double T03_73175 = Jmax(num(y02_73173), num(add(({ const Value t168162 = self; ({ const Value t168163[] = {h4_73085, f3_73156, p_73169}; invoke(t168162, NM(209), SITE(110137), t168163, uint32_t(3)); }); }), Value(0.5)))); double T1_73176 = Jmax(num(y12_73174), num(add(({ const Value t168164 = self; ({ const Value t168165[] = {h4_73085, f3_73156, q2_73170}; invoke(t168164, NM(209), SITE(110138), t168165, uint32_t(3)); }); }), Value(0.5)))); double into2_73177 = (equal(s2_73155, get(h4_73085, NM(100), SITE(110139))) ? 1.0 : (-1.0)); double N8_73179 = ((({ double t168166 = (T03_73175 - num(y02_73173)); Jmax(t168166, (T1_73176 - num(y12_73174))); }) > 6.0) ? (truthy(fine_73095) ? 6.0 : 2.0) : 1.0);
{ double e_73187 = 0.0;
for (; (e_73187 < N8_73179); (e_73187 = (e_73187 + 1.0))) {
{
Value A3_73188 = f12096(p_73169, y02_73173, T03_73175, (e_73187 / N8_73179), h4_73085, into2_73177, F6_73090, s2_73155, pt_73091); Value B8_73189 = f12096(q2_73170, y12_73174, T1_73176, (e_73187 / N8_73179), h4_73085, into2_73177, F6_73090, s2_73155, pt_73091); Value C3_73190 = f12096(q2_73170, y12_73174, T1_73176, ((e_73187 + 1.0) / N8_73179), h4_73085, into2_73177, F6_73090, s2_73155, pt_73091); Value D9_73191 = f12096(p_73169, y02_73173, T03_73175, ((e_73187 + 1.0) / N8_73179), h4_73085, into2_73177, F6_73090, s2_73155, pt_73091); Value sh2_73192 = ({ const Value t168168[] = {Value(({ double t168176 = (0.74 + ((0.05 * ({ double t168172 = ({ double t168171 = ({ Value t168170 = ({ Value t168169 = element(B8_73189, 2.0); add(t168169, element(C3_73190, 2.0)); }); (num(t168170) - num(element(A3_73188, 2.0))); }); (t168171 - num(element(D9_73191, 2.0))); }); (t168172 / Jmax(1.5, (num(q2_73170) - num(p_73169)))); })) * 2.0)); (t168176 + ((0.1 * ({ double t168175 = ({ Value t168174 = ({ Value t168173 = element(A3_73188, 2.0); add(t168173, element(B8_73189, 2.0)); }); (num(t168174) - num(element(C3_73190, 2.0))); }); (t168175 - num(element(D9_73191, 2.0))); })) / 2.0)); })), Value(0.5), Value(1.05)}; call(G.clamp_25, undefined, t168168, uint32_t(3)); });
(void)({ const Value t168177 = L2_73089; ({ const Value t168178[] = {element(A3_73188, 0.0), element(B8_73189, 0.0), element(C3_73190, 0.0), element(D9_73191, 0.0), ({ const Value t168179[] = {base9_73099, sh2_73192}; call(G.dim3_2958, undefined, t168179, uint32_t(2)); }), Value(16.0), element(A3_73188, 1.0), element(B8_73189, 1.0), element(C3_73190, 1.0), element(D9_73191, 1.0)}; invoke(t168177, NM(1588), SITE(110140), t168178, uint32_t(10)); }); });
}
} }
}
} }
double d_73160 = (equal(s2_73155, get(h4_73085, NM(100), SITE(110141))) ? 0.6 : (-0.6)); Value g_73161 = ({ const Value t168180[] = {add(s2_73155, Value(d_73160))}; call(F6_73090, undefined, t168180, uint32_t(1)); });
{ double i_73195 = 0.0;
for (; (i_73195 < 5.0); (i_73195 = (i_73195 + 1.0))) {
{
(void)({ const Value t168182 = L2_73089; ({ const Value t168183[] = {({ Arr* t168184 = array(2); t168184->push(g_73161); spread(t168184, element(P14_73157, i_73195)); const Value t168184r = call(pt_73091, undefined, t168184->a, uint32_t(t168184->n)); keep(t168184); t168184r; }), ({ Arr* t168185 = array(2); t168185->push(g_73161); spread(t168185, element(P14_73157, (i_73195 + 1.0))); const Value t168185r = call(pt_73091, undefined, t168185->a, uint32_t(t168185->n)); keep(t168185); t168185r; }), ({ Arr* t168186 = array(2); t168186->push(g_73161); spread(t168186, ({ Value t168187 = element(P14_73157, (i_73195 + 1.0)); f12097(t168187, (i_73195 + 1.0)); })); const Value t168186r = call(pt_73091, undefined, t168186->a, uint32_t(t168186->n)); keep(t168186); t168186r; }), ({ Arr* t168188 = array(2); t168188->push(g_73161); spread(t168188, ({ Value t168189 = element(P14_73157, i_73195); f12097(t168189, i_73195); })); const Value t168188r = call(pt_73091, undefined, t168188->a, uint32_t(t168188->n)); keep(t168188); t168188r; }), listed({Value(118.0), Value(114.0), Value(106.0)}), Value(16.0)}; invoke(t168182, NM(1588), SITE(110142), t168183, uint32_t(6)); }); });
(void)({ const Value t168190 = L2_73089; ({ const Value t168191[] = {({ Arr* t168192 = array(2); t168192->push(g_73161); spread(t168192, element(P14_73157, i_73195)); const Value t168192r = call(pt_73091, undefined, t168192->a, uint32_t(t168192->n)); keep(t168192); t168192r; }), ({ Arr* t168193 = array(2); t168193->push(g_73161); spread(t168193, element(P14_73157, (i_73195 + 1.0))); const Value t168193r = call(pt_73091, undefined, t168193->a, uint32_t(t168193->n)); keep(t168193); t168193r; }), ({ Arr* t168194 = array(2); t168194->push(f3_73156); spread(t168194, element(P14_73157, (i_73195 + 1.0))); const Value t168194r = call(pt_73091, undefined, t168194->a, uint32_t(t168194->n)); keep(t168194); t168194r; }), ({ Arr* t168195 = array(2); t168195->push(f3_73156); spread(t168195, element(P14_73157, i_73195)); const Value t168195r = call(pt_73091, undefined, t168195->a, uint32_t(t168195->n)); keep(t168195); t168195r; }), listed({Value(70.0), Value(68.0), Value(64.0)}), Value(16.0)}; invoke(t168190, NM(1588), SITE(110143), t168191, uint32_t(6)); }); });
(void)({ const Value t168196 = L2_73089; ({ const Value t168197[] = {({ Arr* t168198 = array(2); t168198->push(g_73161); spread(t168198, ({ Value t168199 = element(P14_73157, i_73195); f12097(t168199, i_73195); })); const Value t168198r = call(pt_73091, undefined, t168198->a, uint32_t(t168198->n)); keep(t168198); t168198r; }), ({ Arr* t168200 = array(2); t168200->push(g_73161); spread(t168200, ({ Value t168201 = element(P14_73157, (i_73195 + 1.0)); f12097(t168201, (i_73195 + 1.0)); })); const Value t168200r = call(pt_73091, undefined, t168200->a, uint32_t(t168200->n)); keep(t168200); t168200r; }), ({ Arr* t168202 = array(2); t168202->push(f3_73156); spread(t168202, ({ Value t168203 = element(P14_73157, (i_73195 + 1.0)); f12097(t168203, (i_73195 + 1.0)); })); const Value t168202r = call(pt_73091, undefined, t168202->a, uint32_t(t168202->n)); keep(t168202); t168202r; }), ({ Arr* t168204 = array(2); t168204->push(f3_73156); spread(t168204, ({ Value t168205 = element(P14_73157, i_73195); f12097(t168205, i_73195); })); const Value t168204r = call(pt_73091, undefined, t168204->a, uint32_t(t168204->n)); keep(t168204); t168204r; }), listed({Value(92.0), Value(88.0), Value(82.0)}), Value(16.0)}; invoke(t168196, NM(1588), SITE(110144), t168197, uint32_t(6)); }); });
}
} }
}
}
}
(void)({ const Value t168206 = self; ({ const Value t168207[] = {k_73083, l_73101, ({ const Value t168208[] = {made(SHAPE(1485), {w_73098}), ({ const Value t168209[] = {w_73098, h4_73085, Value((-1.0))}; call(G.place32_2456, undefined, t168209, uint32_t(3)); })}; call(G.lookAt_2458, undefined, t168208, uint32_t(2)); }), ({ Value t168210 = G.FLOOR_2966; element(t168210, get(h4_73085, NM(9), SITE(110145))); }), get(h4_73085, NM(98), SITE(110146)), Value(8.0), stopNear_73105}; invoke(t168206, NM(336), SITE(110147), t168207, uint32_t(7)); }); });
(void)({ const Value t168211 = self; ({ const Value t168212[] = {k_73083, h4_73085, a2_73086, b_73087, Value(8.0), stopNear_73105}; invoke(t168211, NM(2912), SITE(110148), t168212, uint32_t(6)); }); });
for (Walk t168213(listed({Value((-1.0)), Value(1.0)})); t168213.next();) { Value side7_73196 = t168213.now();
for (Walk t168214(({ Value t168216 = G.LAMPS2_2967; element(t168216, get(h4_73085, NM(9), SITE(110149))); })); t168214.next();) { const Value t168215 = listOf(t168214.now()); Value z_73197 = element(t168215, 0.0); Value cell3_73198 = element(t168215, 1.0); Value part_73199 = element(t168215, 2.0);
{
Value Q_73200 = ({ const Value t168217[] = {w_73098, h4_73085, side7_73196}; call(G.place32_2456, undefined, t168217, uint32_t(3)); });
{ double i_73201 = (std::floor((num(a2_73086) / num(cell3_73198))) - 1.0);
for (; less(Value((i_73201 * num(cell3_73198))), b_73087, 0); (i_73201 = (i_73201 + 1.0))) {
{
double s0_73202 = ({ double t168219 = (i_73201 * num(cell3_73198)); (t168219 + Jmod((num(z_73197) * 7.0), num(cell3_73198))); }); double s1_73203 = (s0_73202 + (num(cell3_73198) * num(part_73199)));
if (((less(Value(s0_73202), a2_73086, 0) || less(Value(s0_73202), b_73087, 3)) || less(Value(s1_73203), get(h4_73085, NM(169), SITE(110150)), 1))) {
continue;
}
Value f3_73204 = ({ const Value t168220[] = {Value(s0_73202)}; call(F6_73090, undefined, t168220, uint32_t(1)); }); Value g_73205 = ({ const Value t168221[] = {Value(s1_73203)}; call(F6_73090, undefined, t168221, uint32_t(1)); }); Value m3_73206 = ({ const Value t168222[] = {Value(((s0_73202 + s1_73203) / 2.0))}; call(F6_73090, undefined, t168222, uint32_t(1)); }); Value o_73207 = Value(function(w12098, "o", 1, {side7_73196, z_73197, self}, 2)); double R3_73208 = (({ Value t168232 = ({ const Value t168223 = self; ({ const Value t168224[] = {h4_73085, f3_73204, ({ const Value t168225[] = {f3_73204}; call(o_73207, undefined, t168225, uint32_t(1)); })}; invoke(t168223, NM(209), SITE(110151), t168224, uint32_t(3)); }); }); Value t168233 = ({ const Value t168226 = self; ({ const Value t168227[] = {h4_73085, g_73205, ({ const Value t168228[] = {g_73205}; call(o_73207, undefined, t168228, uint32_t(1)); })}; invoke(t168226, NM(209), SITE(110152), t168227, uint32_t(3)); }); }); Jmin(Jmin(num(t168232), num(t168233)), num(({ const Value t168229 = self; ({ const Value t168230[] = {h4_73085, m3_73206, ({ const Value t168231[] = {m3_73206}; call(o_73207, undefined, t168231, uint32_t(1)); })}; invoke(t168229, NM(209), SITE(110153), t168230, uint32_t(3)); }); }))); }) - 5.0);
if ((R3_73208 < 24.0)) {
continue;
}
(void)({ Q_73200; undefined; });
double wd_73209 = (1.5 + (num(z_73197) * 0.004)); double dn_73210 = 0.5; Value A3_73212 = f12099(f3_73204, pt_73091, o_73207, R3_73208); Value B8_73213 = f12099(g_73205, pt_73091, o_73207, R3_73208);
(void)({ const Value t168234 = L2_73089; ({ const Value t168235[] = {({ const Value t168236[] = {Value((-wd_73209)), Value(0.0)}; call(A3_73212, undefined, t168236, uint32_t(2)); }), ({ const Value t168237[] = {Value(wd_73209), Value(0.0)}; call(A3_73212, undefined, t168237, uint32_t(2)); }), ({ const Value t168238[] = {Value(wd_73209), Value(0.0)}; call(B8_73213, undefined, t168238, uint32_t(2)); }), ({ const Value t168239[] = {Value((-wd_73209)), Value(0.0)}; call(B8_73213, undefined, t168239, uint32_t(2)); }), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(17.0)}; invoke(t168234, NM(1588), SITE(110154), t168235, uint32_t(6)); }); });
(void)({ const Value t168240 = L2_73089; ({ const Value t168241[] = {({ const Value t168242[] = {Value((-wd_73209)), Value(0.0)}; call(A3_73212, undefined, t168242, uint32_t(2)); }), ({ const Value t168243[] = {Value(wd_73209), Value(0.0)}; call(A3_73212, undefined, t168243, uint32_t(2)); }), ({ const Value t168244[] = {Value(wd_73209), Value(dn_73210)}; call(A3_73212, undefined, t168244, uint32_t(2)); }), ({ const Value t168245[] = {Value((-wd_73209)), Value(dn_73210)}; call(A3_73212, undefined, t168245, uint32_t(2)); }), listed({Value(240.0), Value(240.0), Value(240.0)}), Value(17.0)}; invoke(t168240, NM(1588), SITE(110155), t168241, uint32_t(6)); }); });
for (Walk t168246(listed({Value((-1.0)), Value(1.0)})); t168246.next();) { Value e_73221 = t168246.now();
(void)({ const Value t168247 = L2_73089; ({ const Value t168248[] = {({ const Value t168249[] = {Value((num(e_73221) * wd_73209)), Value(0.0)}; call(A3_73212, undefined, t168249, uint32_t(2)); }), ({ const Value t168250[] = {Value((num(e_73221) * wd_73209)), Value(0.0)}; call(B8_73213, undefined, t168250, uint32_t(2)); }), ({ const Value t168251[] = {Value((num(e_73221) * wd_73209)), Value(dn_73210)}; call(B8_73213, undefined, t168251, uint32_t(2)); }), ({ const Value t168252[] = {Value((num(e_73221) * wd_73209)), Value(dn_73210)}; call(A3_73212, undefined, t168252, uint32_t(2)); }), listed({Value(235.0), Value(235.0), Value(235.0)}), Value(17.0)}; invoke(t168247, NM(1588), SITE(110156), t168248, uint32_t(6)); }); });
}
(void)({ const Value t168253 = L2_73089; ({ const Value t168254[] = {({ const Value t168255[] = {Value(((-wd_73209) - 0.5)), Value(dn_73210)}; call(A3_73212, undefined, t168255, uint32_t(2)); }), ({ const Value t168256[] = {Value((wd_73209 + 0.5)), Value(dn_73210)}; call(A3_73212, undefined, t168256, uint32_t(2)); }), ({ const Value t168257[] = {Value((wd_73209 + 0.5)), Value(dn_73210)}; call(B8_73213, undefined, t168257, uint32_t(2)); }), ({ const Value t168258[] = {Value(((-wd_73209) - 0.5)), Value(dn_73210)}; call(B8_73213, undefined, t168258, uint32_t(2)); }), listed({Value(70.0), Value(72.0), Value(78.0)}), Value(18.0)}; invoke(t168253, NM(1588), SITE(110157), t168254, uint32_t(6)); }); });
for (Walk t168259(listed({listed({f3_73204, Value(0.0)}), listed({g_73205, Value(0.0)})})); t168259.next();) { const Value t168260 = listOf(t168259.now()); Value q2_73222 = element(t168260, 0.0); Value e_73223 = element(t168260, 1.0);
(void)({ const Value t168261 = L2_73089; ({ const Value t168262[] = {({ const Value t168263[] = {q2_73222, Value((num(({ const Value t168264[] = {q2_73222}; call(o_73207, undefined, t168264, uint32_t(1)); })) - 0.15)), Value(R3_73208)}; call(pt_73091, undefined, t168263, uint32_t(3)); }), ({ const Value t168265[] = {q2_73222, add(({ const Value t168266[] = {q2_73222}; call(o_73207, undefined, t168266, uint32_t(1)); }), Value(0.15)), Value(R3_73208)}; call(pt_73091, undefined, t168265, uint32_t(3)); }), ({ const Value t168267[] = {q2_73222, add(({ const Value t168268[] = {q2_73222}; call(o_73207, undefined, t168268, uint32_t(1)); }), Value(0.15)), Value((R3_73208 + 12.0))}; call(pt_73091, undefined, t168267, uint32_t(3)); }), ({ const Value t168269[] = {q2_73222, Value((num(({ const Value t168270[] = {q2_73222}; call(o_73207, undefined, t168270, uint32_t(1)); })) - 0.15)), Value((R3_73208 + 12.0))}; call(pt_73091, undefined, t168269, uint32_t(3)); }), listed({Value(70.0), Value(72.0), Value(78.0)}), Value(18.0)}; invoke(t168261, NM(1588), SITE(110158), t168262, uint32_t(6)); }); });
}
double D9_73214 = (26.0 + (num(z_73197) * 0.06)); Value col_73215 = listed({Value(255.0), Value(246.0), Value(228.0)}); double X_73216 = (D9_73214 * 0.24);
(void)({ const Value t168271 = self; ({ const Value t168272[] = {({ const Value t168273[] = {Value(0.0), Value(0.0)}; call(A3_73212, undefined, t168273, uint32_t(2)); }), ({ const Value t168274[] = {Value(0.0), Value(0.0)}; call(B8_73213, undefined, t168274, uint32_t(2)); }), ({ const Value t168275 = f12099(g_73205, pt_73091, o_73207, R3_73208); ({ const Value t168276[] = {Value(0.0), Value((-D9_73214))}; call(t168275, undefined, t168276, uint32_t(2)); }); }), ({ const Value t168277 = f12099(f3_73204, pt_73091, o_73207, R3_73208); ({ const Value t168278[] = {Value(0.0), Value((-D9_73214))}; call(t168277, undefined, t168278, uint32_t(2)); }); }), col_73215, Value(0.17), Value(0.17), Value(0.0), Value(0.0)}; invoke(t168271, NM(805), SITE(110159), t168272, uint32_t(9)); }); });
for (Walk t168279(listed({A3_73212, B8_73213})); t168279.next();) { Value q2_73224 = t168279.now();
(void)({ const Value t168280 = self; ({ const Value t168281[] = {({ const Value t168282[] = {Value((-wd_73209)), Value(0.0)}; call(q2_73224, undefined, t168282, uint32_t(2)); }), ({ const Value t168283[] = {Value(wd_73209), Value(0.0)}; call(q2_73224, undefined, t168283, uint32_t(2)); }), ({ const Value t168284[] = {Value((wd_73209 + X_73216)), Value((-D9_73214))}; call(q2_73224, undefined, t168284, uint32_t(2)); }), ({ const Value t168285[] = {Value(((-wd_73209) - X_73216)), Value((-D9_73214))}; call(q2_73224, undefined, t168285, uint32_t(2)); }), col_73215, Value(0.15), Value(0.15), Value(0.0), Value(0.0)}; invoke(t168280, NM(805), SITE(110160), t168281, uint32_t(9)); }); });
}
if (truthy(fine_73095)) {
(void)({ const Value t168286 = get(out7_73096, NM(218), SITE(110161)); ({ const Value t168287[] = {made(SHAPE(1805), {({ const Value t168288 = f12099(m3_73206, pt_73091, o_73207, R3_73208); ({ const Value t168289[] = {Value(0.0), Value((-1.0))}; call(t168288, undefined, t168289, uint32_t(2)); }); }), Value((13.0 + (num(z_73197) * 0.03))), listed({Value(1.0), Value(0.97), Value(0.9)}), Value(0.2), Value(1.0)})}; invoke(t168286, NM(5), SITE(110162), t168287, uint32_t(1)); }); });
}
}
} }
}
}
}
(void)({ const Value t168290 = self; ({ const Value t168291[] = {k_73083, h4_73085, l_73101, a2_73086, b_73087, Value(11.0)}; invoke(t168290, NM(1115), SITE(110163), t168291, uint32_t(6)); }); });
return undefined;
}
// Q 96969
Value f12120(Value A3_73343, Value B8_73344, Value col_73345, Value L2_73243, Value pt_73245, double h1_73336) { 
return ({ const Value t168513 = L2_73243; ({ const Value t168514[] = {({ const Value t168515[] = {element(A3_73343, 0.0), element(A3_73343, 1.0), element(A3_73343, 2.0)}; call(pt_73245, undefined, t168515, uint32_t(3)); }), ({ const Value t168516[] = {element(B8_73344, 0.0), element(B8_73344, 1.0), element(A3_73343, 2.0)}; call(pt_73245, undefined, t168516, uint32_t(3)); }), ({ const Value t168517[] = {element(B8_73344, 0.0), element(B8_73344, 1.0), Value(h1_73336)}; call(pt_73245, undefined, t168517, uint32_t(3)); }), ({ const Value t168518[] = {element(A3_73343, 0.0), element(A3_73343, 1.0), Value(h1_73336)}; call(pt_73245, undefined, t168518, uint32_t(3)); }), col_73345, Value(3.0)}; invoke(t168513, NM(1588), SITE(110252), t168514, uint32_t(6)); }); });
}
// function 97388
Value w12242(const Call& c) { (void)c;     Value d_73910 = c[0]; 
return Value(!equal(get(d_73910, NM(222), SITE(110792)), Value(false)));
}
// function 98197
Value w12314(const Call& c) { (void)c;     Value a2_74280 = c[0]; Value b_74281 = c[1]; 
return Value((num(a2_74280) - num(b_74281)));
}
// wall 98894
Value w12342(const Call& c) { Globals& G = *now_; (void)c;      
return G.wall2_5886;
}
// function 100423
Value w12457(const Call& c) { (void)c;     Value i_74840 = c[0]; 
return Value(equal(get(i_74840, NM(9), SITE(112317)), TX(42)));
}
// add9 100699
Value f12510(Value o_75167, Value out7_75150) { 
return ({ const Value t171764 = get(out7_75150, NM(413), SITE(112884)); ({ const Value t171765[] = {o_75167}; invoke(t171764, NM(5), SITE(112885), t171765, uint32_t(1)); }); });
}
// back3 101034
Value w12561(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_75460 = c[0]; Value out7_75461 = c[1]; Value H5_75462 = c[2]; Value solid3_75463 = c[3]; 
Value c2_75464 = get(i_75460, NM(1653), SITE(113613)); Value V3_75465 = Value(array()); Value S37_75466 = Value(array()); Value sg_75467 = get(i_75460, NM(77), SITE(113614)); double lat2_75468 = (num(sg_75467) * (num(get(i_75460, NM(74), SITE(113615))) - 30.0)); Value hs_75469 = construct(global(NM(369), SITE(113616)), nullptr, uint32_t(0)); Value rise_75470 = Value(function(w12562, "rise", 1, {hs_75469, out7_75461, Value(lat2_75468), sg_75467, i_75460, self}, 2)); Value r0_75471 = ({ const Value t172318[] = {get(i_75460, NM(76), SITE(113617))}; call(rise_75470, undefined, t172318, uint32_t(1)); }); Value r12_75472 = ({ const Value t172319[] = {({ Value t172320 = get(i_75460, NM(76), SITE(113618)); add(t172320, get(i_75460, NM(736), SITE(113619))); })}; call(rise_75470, undefined, t172319, uint32_t(1)); }); bool level2_75473 = ((std::fabs((num(r12_75472) - num(r0_75471))) < 0.8) && (std::fabs((num(({ const Value t172321[] = {({ Value t172322 = get(i_75460, NM(76), SITE(113620)); add(t172322, Value((num(get(i_75460, NM(736), SITE(113621))) / 2.0))); })}; call(rise_75470, undefined, t172321, uint32_t(1)); })) - num(r0_75471))) < 0.8)); double n3_75474 = (level2_75473 ? std::ceil((num(get(i_75460, NM(736), SITE(113622))) / 50.0)) : std::ceil((num(get(i_75460, NM(736), SITE(113623))) / 10.0))); Value up6_75475 = (level2_75473 ? Value(function(w12563, "", 0, {r0_75471}, 2)) : rise_75470); double Y02_75476 = (num(H5_75462) - num(get(out7_75461, NM(33), SITE(113624)))); Value u_75477 = Value(function(w12564, "u", 1, {c2_75464}, 2)); Value at11_75478 = Value(function(w12565, "at11", 2, {out7_75461, Value(Y02_75476), up6_75475, self}, 2));
if (!truthy(solid3_75463)) {
{
{ double j_75498 = 0.0;
for (; (j_75498 < n3_75474); (j_75498 = (j_75498 + 1.0))) {
{
double ma_75499 = ({ double t172325 = ((-num(get(i_75460, NM(736), SITE(113625)))) / 2.0); (t172325 + (({ Value t172324 = get(i_75460, NM(736), SITE(113626)); (num(t172324) * j_75498); }) / n3_75474)); }); double mb_75500 = ({ double t172327 = ((-num(get(i_75460, NM(736), SITE(113627)))) / 2.0); (t172327 + (({ Value t172326 = get(i_75460, NM(736), SITE(113628)); (num(t172326) * (j_75498 + 1.0)); }) / n3_75474)); });
(void)({ Value t172334 = ({ const Value t172328[] = {({ Value t172330 = get(i_75460, NM(76), SITE(113629)); add(t172330, Value((({ Value t172329 = get(i_75460, NM(736), SITE(113630)); (num(t172329) * j_75498); }) / n3_75474))); }), Value(lat2_75468)}; call(at11_75478, undefined, t172328, uint32_t(2)); }); Value t172335 = ({ const Value t172331[] = {({ Value t172333 = get(i_75460, NM(76), SITE(113631)); add(t172333, Value((({ Value t172332 = get(i_75460, NM(736), SITE(113632)); (num(t172332) * (j_75498 + 1.0)); }) / n3_75474))); }), Value(lat2_75468)}; call(at11_75478, undefined, t172331, uint32_t(2)); }); Value t172336 = get(c2_75464, NM(598), SITE(113633)); Value t172337 = get(c2_75464, NM(599), SITE(113634)); double t172338 = f12564(Value((less(sg_75467, Value(0.0), 0) ? ma_75499 : (-ma_75499))), c2_75464); f12566(V3_75465, t172334, t172335, t172336, t172337, t172338, f12564(Value((less(sg_75467, Value(0.0), 0) ? mb_75500 : (-mb_75500))), c2_75464), c2_75464); });
}
} }
for (Walk t172339(({ const Value t172341 = get(c2_75464, NM(310), SITE(113635)); truthy(t172341) ? t172341 : Value(array()); })); t172339.next();) { const Value t172340 = listOf(t172339.now()); Value m3_75501 = element(t172340, 0.0); Value h4_75502 = element(t172340, 1.0); Value s2_75503 = element(t172340, 3.0);
{
if ((((num(s2_75503) * (-num(sg_75467))) < 0.0) || less(h4_75502, Value(5.0), 0))) {
continue;
}
double X_75504 = ({ Value t172343 = ({ Value t172342 = get(i_75460, NM(76), SITE(113636)); add(t172342, Value((num(get(i_75460, NM(736), SITE(113637))) / 2.0))); }); (num(t172343) - (num(sg_75467) * num(m3_75501))); }); double deep4_75505 = Jmin(24.0, (6.0 + (num(h4_75502) * 0.4)));
if ((less(Value(X_75504), get(i_75460, NM(76), SITE(113638)), 0) || less(Value(X_75504), ({ Value t172344 = get(i_75460, NM(76), SITE(113639)); add(t172344, get(i_75460, NM(736), SITE(113640))); }), 1))) {
continue;
}
(void)({ Value t172348 = ({ const Value t172345[] = {Value(X_75504), Value(lat2_75468)}; call(at11_75478, undefined, t172345, uint32_t(2)); }); Value t172349 = ({ const Value t172346[] = {Value(X_75504), Value((lat2_75468 + (num(sg_75467) * deep4_75505)))}; call(at11_75478, undefined, t172346, uint32_t(2)); }); double t172350 = Jmax(num(get(c2_75464, NM(598), SITE(113641))), (-3.0)); double t172351 = ({ Value t172347 = get(c2_75464, NM(599), SITE(113642)); Jmin(num(t172347), num(add(h4_75502, Value(0.4)))); }); double t172352 = f12564(add(m3_75501, Value((num(s2_75503) * 0.3))), c2_75464); f12566(S37_75466, t172348, t172349, Value(t172350), Value(t172351), t172352, f12564(add(m3_75501, Value(((num(s2_75503) * deep4_75505) * 0.7))), c2_75464), c2_75464); });
}
}
(void)({ const Value t172356 = ({ const Value t172353 = get(self, NM(278), SITE(113643)); ({ const Value t172354[] = {TX(2248), ({ const Value t172355[] = {V3_75465}; construct(global(NM(485), SITE(113644)), t172355, uint32_t(1)); })}; invoke(t172353, NM(1659), SITE(113645), t172354, uint32_t(2)); }); }); set(i_75460, NM(191), t172356, SITE(113646)); t172356; });
if (truthy(lengthOf(S37_75466, SITE(113647)))) {
(void)({ const Value t172360 = ({ const Value t172357 = get(self, NM(278), SITE(113648)); ({ const Value t172358[] = {TX(2248), ({ const Value t172359[] = {S37_75466}; construct(global(NM(485), SITE(113649)), t172359, uint32_t(1)); })}; invoke(t172357, NM(1659), SITE(113650), t172358, uint32_t(2)); }); }); set(i_75460, NM(213), t172360, SITE(113651)); t172360; });
}
(void)({ const bool t172361 = true; set(i_75460, NM(2959), Value(t172361), SITE(113652)); t172361; });
}
}
if ((less(get(i_75460, NM(74), SITE(113653)), Value(260.0), 0) && !truthy(solid3_75463))) {
(void)({ const Value t172362 = self; ({ const Value t172363[] = {i_75460, Value(function(w12567, "", 2, {at11_75478, i_75460, sg_75467, Value(lat2_75468)}, 2)), Value((num(get(i_75460, NM(736), SITE(113654))) / 2.0)), listed({Value(0.0), Value(0.0)}), Value(14.0), u_75477}; invoke(t172362, NM(2960), SITE(113655), t172363, uint32_t(6)); }); });
}
return undefined;
}
// b 101654
Value w12632(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_75874 = c[0]; Value t173287 = c[1]; if (t173287.undef()) t173287 = TX(1430); Value col_75875 = t173287; Value t173288 = c[2]; if (t173288.undef()) t173288 = Value(1.0); Value a2_75876 = t173288; 
(void)({ const Value t173289 = self; ({ const Value t173290[] = {element(({ const Value t173291[] = {d_75874}; call(G.path3_3142, undefined, t173291, uint32_t(1)); }), 1.0), col_75875, a2_75876}; invoke(t173289, NM(2996), SITE(114602), t173290, uint32_t(3)); }); });
return undefined;
}
// sec 102739
Value w12675(const Call& c) { (void)c;     Value p_76054 = restArgs(c, 0); 
Value o_76055 = Value(array());
(void)({ const Value t173538 = p_76054; ({ const Value t173539[] = {Value(function(w12676, "", 2, {p_76054, o_76055}, 2))}; invoke(t173538, NM(12), SITE(114712), t173539, uint32_t(1)); }); });
return o_76055;
}
// lid 104166
Value w12776(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76327 = c[0]; 
(void)({ const Value t174935 = P14_76327; ({ const Value t174936[] = {({ const Value t174937[] = {Value((-86.0)), Value(84.0), Value(86.0), Value(91.0)}; call(G.bx_3162, undefined, t174937, uint32_t(4)); }), listed({Value(206.0), Value(164.0), Value(44.0)}), Value(0.9)}; invoke(t174935, NM(154), SITE(115110), t174936, uint32_t(3)); }); });
(void)({ const Value t174938 = P14_76327; ({ const Value t174939[] = {({ const Value t174940[] = {Value((-86.0)), Value(92.5), Value(86.0), Value(95.0)}; call(G.bx_3162, undefined, t174940, uint32_t(4)); }), listed({Value(52.0), Value(60.0), Value(66.0)}), Value(0.8)}; invoke(t174938, NM(154), SITE(115111), t174939, uint32_t(3)); }); });
return undefined;
}
// nose 104182
Value w12780(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76331 = c[0]; 
(void)({ Value t174956 = ({ const Value t174955[] = {listed({Value(48.0), Value(70.0), Value(3.0)}), listed({Value(80.0), Value(72.0), Value(6.0)}), listed({Value(82.0), Value(92.0), Value(8.0)}), listed({Value(54.0), Value(88.0), Value(4.0)})}; call(G.pp_3161, undefined, t174955, uint32_t(4)); }); f4036(P14_76331, t174956, Value(70.0), Value(92.0), Value(63.0), Value(79.0), 6.0, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t174957 = P14_76331; ({ const Value t174958[] = {TX(1711), ({ const Value t174959[] = {listed({Value(79.0), Value(73.0), Value(2.0)}), listed({Value(84.4), Value(74.0), Value(3.0)}), listed({Value(83.6), Value(93.0), Value(4.0)}), listed({Value(80.0), Value(91.0), Value(2.0)})}; call(G.pp_3161, undefined, t174959, uint32_t(4)); })}; invoke(t174957, NM(217), SITE(115115), t174958, uint32_t(2)); }); });
Value d_76332 = ({ const Value t174960[] = {Value(72.0), Value(44.0), Value(86.0), Value(48.0), Value(3.0), Value(0.0), Value(0.8)}; call(G.pan_3164, undefined, t174960, uint32_t(7)); });
(void)({ const Value t174961[] = {P14_76331, d_76332, Value(72.0), Value(86.0)}; call(G.hole2_3187, undefined, t174961, uint32_t(4)); });
(void)({ const Value t174962[] = {P14_76331, Value(73.0), Value(85.0), Value(2.0), Value(43.0), Value(46.0), TX(2336), Value(0.7), Value(1.6)}; call(G.slats_3186, undefined, t174962, uint32_t(9)); });
(void)({ const Value t174963 = P14_76331; ({ const Value t174964[] = {({ const Value t174965[] = {Value(66.0), Value(42.0), Value(6.0), Value(4.4)}; call(G.ov_3163, undefined, t174965, uint32_t(4)); }), TX(1408)}; invoke(t174963, NM(169), SITE(115116), t174964, uint32_t(2)); }); });
(void)f4048(P14_76331, 66.0, 42.0, 3.8);
return undefined;
}
// first 104343
Value w12792(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76354 = c[0]; Value back4_76355 = c[1]; 
Value t_76356 = TX(8135);
if (truthy(back4_76355)) {
(void)({ const Value t175112[] = {P14_76354, Value(80.0), Value(140.0), Value(20.0), Value(16.0), TX(2304), Value(true)}; call(G.ears2_3178, undefined, t175112, uint32_t(7)); });
}
(void)({ const Value t175113 = P14_76354; ({ const Value t175114[] = {TX(8136), Value(2.6), TX(2304), Value(1.0)}; invoke(t175113, NM(1709), SITE(115158), t175114, uint32_t(4)); }); });
Value men_76357 = (truthy(back4_76355) ? listed({listed({Value((-46.0)), Value(200.0), listed({Value(120.0), Value(104.0), Value(74.0)})}), listed({Value(2.0), Value(203.0), listed({Value(92.0), Value(104.0), Value(84.0)})}), listed({Value(48.0), Value(199.0), listed({Value(150.0), Value(132.0), Value(100.0)})})}) : listed({listed({Value((-46.0)), Value(186.0), listed({Value(96.0), Value(106.0), Value(84.0)}), Value(0.0)}), listed({Value(44.0), Value(184.0), listed({Value(122.0), Value(108.0), Value(78.0)}), Value(1.0)}), listed({Value((-2.0)), Value(206.0), listed({Value(150.0), Value(132.0), Value(100.0)}), Value(2.0)})}));
Value hats_76358 = listed({listed({Value(176.0), Value(158.0), Value(112.0)}), listed({Value(110.0), Value(104.0), Value(78.0)}), listed({Value(206.0), Value(196.0), Value(168.0)})});
(void)({ const Value t175115 = men_76357; ({ const Value t175116[] = {Value(function(w12793, "", 2, {P14_76354, back4_76355, hats_76358}, 2))}; invoke(t175115, NM(12), SITE(115159), t175116, uint32_t(1)); }); });
if (truthy(back4_76355)) {
for (Walk t175117(listed({Value((-46.0)), Value(2.0), Value(48.0)})); t175117.next();) { Value x_76364 = t175117.now();
{
(void)({ const Value t175118 = P14_76354; ({ const Value t175119[] = {({ const Value t175120[] = {Value((num(x_76364) - 22.0)), Value(136.0), add(x_76364, Value(22.0)), Value(182.0), Value(6.0)}; call(G.bx_3162, undefined, t175120, uint32_t(5)); }), listed({Value(94.0), Value(72.0), Value(50.0)})}; invoke(t175118, NM(154), SITE(115160), t175119, uint32_t(2)); }); });
(void)({ const Value t175121 = P14_76354; ({ const Value t175122[] = {({ const Value t175123[] = {Value((num(x_76364) - 22.0)), Value(136.0), add(x_76364, Value(22.0)), Value(182.0), Value(6.0)}; call(G.bx_3162, undefined, t175123, uint32_t(5)); }), Value(136.0), Value(182.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.08)})})}; invoke(t175121, NM(192), SITE(115161), t175122, uint32_t(4)); }); });
}
}
}
(void)({ const Value t175124 = P14_76354; ({ const Value t175125[] = {t_76356, listed({Value(150.0), Value(138.0), Value(104.0)})}; invoke(t175124, NM(154), SITE(115162), t175125, uint32_t(2)); }); });
(void)({ const Value t175126 = P14_76354; ({ const Value t175127[] = {t_76356, Value(256.0), Value(272.0), listed({listed({Value(0.0), TX(1408), Value(0.45)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t175126, NM(192), SITE(115163), t175127, uint32_t(4)); }); });
(void)({ const Value t175128 = P14_76354; ({ const Value t175129[] = {t_76356, Value(0.5), TX(1408), Value(0.5)}; invoke(t175128, NM(156), SITE(115164), t175129, uint32_t(4)); }); });
return undefined;
}
// lid 104406
Value w12797(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76369 = c[0]; 
for (Walk t175196(listed({Value(98.0), Value(128.0), Value(158.0)})); t175196.next();) { Value y_76370 = t175196.now();
{
(void)({ const Value t175197 = P14_76369; ({ const Value t175198[] = {({ const Value t175199[] = {Value((-122.0)), y_76370, Value(122.0), add(y_76370, Value(5.0))}; call(G.bx_3162, undefined, t175199, uint32_t(4)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t175197, NM(154), SITE(115184), t175198, uint32_t(2)); }); });
}
}
return undefined;
}
// back 104488
Value w12803(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76387 = c[0]; 
Value g_76388 = ({ const Value t175330[] = {Value(222.0), Value(88.0), Value(292.0), Value(82.0), Value(10.0), Value(0.0), Value(2.0)}; call(G.pan_3164, undefined, t175330, uint32_t(7)); });
(void)({ const Value t175331[] = {P14_76387, g_76388, Value(222.0), Value(294.0), Value(3.0)}; call(G.one5_3205, undefined, t175331, uint32_t(5)); });
(void)({ const Value t175332 = P14_76387; ({ const Value t175333[] = {TX(8142), Value(2.0), TX(1408), Value(0.9)}; invoke(t175332, NM(156), SITE(115225), t175333, uint32_t(4)); }); });
(void)({ const Value t175334[] = {P14_76387, g_76388, Value(function(w12804, "", 0, {P14_76387}, 2))}; call(G.inside7_3169, undefined, t175334, uint32_t(3)); });
(void)({ const Value t175335 = P14_76387; ({ const Value t175336[] = {({ const Value t175337[] = {Value((-98.0)), Value(74.0), Value(98.0), Value(206.0), Value(5.0)}; call(G.bx_3162, undefined, t175337, uint32_t(5)); }), Value(0.9), TX(2299), Value(0.7)}; invoke(t175335, NM(156), SITE(115226), t175336, uint32_t(4)); }); });
(void)({ const Value t175338[] = {P14_76387, Value((-80.0)), Value(80.0), Value(156.0), Value(198.0), Value(7.0)}; call(G.vents_3225, undefined, t175338, uint32_t(6)); });
(void)({ const Value t175339[] = {P14_76387, Value((-80.0)), Value(80.0), Value(82.0), Value(106.0), Value(4.0)}; call(G.vents_3225, undefined, t175339, uint32_t(6)); });
(void)({ const Value t175340 = P14_76387; ({ const Value t175341[] = {TX(8143), Value(0.5), TX(2299), Value(0.5)}; invoke(t175340, NM(156), SITE(115227), t175341, uint32_t(4)); }); });
(void)({ const Value t175342[] = {P14_76387, listed({listed({Value(104.0), Value(88.0)}), listed({Value(121.0), Value(88.0)}), listed({Value(121.0), Value(136.0)}), listed({Value(104.0), Value(136.0)})}), TX(8116), Value(true), Value(1.4), TX(2304)}; call(G.lam_5900, undefined, t175342, uint32_t(6)); });
(void)({ const Value t175343[] = {P14_76387, Value(54.0), Value(74.0), TX(2304), Value(126.0), Value(116.0), Value(0.0)}; call(G.bump2_5903, undefined, t175343, uint32_t(7)); });
(void)({ const Value t175344[] = {P14_76387, Value(122.0), TX(1685)}; call(G.plate3_5904, undefined, t175344, uint32_t(3)); });
(void)({ const Value t175345 = P14_76387; ({ const Value t175346[] = {({ const Value t175347[] = {Value(102.0), Value(312.0), Value(109.0), Value(316.0), Value(1.0)}; call(G.bx_3162, undefined, t175347, uint32_t(5)); }), TX(22)}; invoke(t175345, NM(169), SITE(115228), t175346, uint32_t(2)); }); });
(void)({ const Value t175348[] = {P14_76387, Value(84.0), Value(100.0), Value(214.0), Value(322.0), Value(5.0)}; call(G.rungs_3206, undefined, t175348, uint32_t(6)); });
(void)({ const Value t175349[] = {P14_76387, Value((-92.0)), Value(52.0), Value(5.0)}; call(G.pipe2_3177, undefined, t175349, uint32_t(4)); });
return undefined;
}
// function 105279
Value w12866(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_76503 = c.fn->held_()[0]; const Value x12_76504 = c.fn->held_()[1]; const Value y02_76505 = c.fn->held_()[2]; const Value y12_76506 = c.fn->held_()[3]; const Value r_76507 = c.fn->held_()[4];  Value P14_76508 = c[0]; 
Value m3_76509 = ({ const Value t176021[] = {x02_76503, x12_76504, Value(0.74)}; call(G.I_3160, undefined, t176021, uint32_t(3)); }); Value d_76510 = ({ const Value t176022[] = {x02_76503, y02_76505, m3_76509, y12_76506, r_76507}; call(G.bx_3162, undefined, t176022, uint32_t(5)); });
(void)({ const Value t176023 = P14_76508; ({ const Value t176024[] = {({ const Value t176025[] = {Value((num(x02_76503) - 2.0)), Value((num(y02_76505) - 2.0)), add(x12_76504, Value(2.0)), add(y12_76506, Value(2.0)), add(r_76507, Value(1.0))}; call(G.bx_3162, undefined, t176025, uint32_t(5)); }), TX(1408)}; invoke(t176023, NM(169), SITE(115412), t176024, uint32_t(2)); }); });
(void)({ Value t176028 = ({ const Value t176026[] = {x02_76503, m3_76509, Value(0.3)}; call(G.I_3160, undefined, t176026, uint32_t(3)); }); Value t176029 = ({ const Value t176027[] = {y02_76505, y12_76506, Value(0.5)}; call(G.I_3160, undefined, t176027, uint32_t(3)); }); double t176030 = ((num(y12_76506) - num(y02_76505)) * 0.32); f4036(P14_76508, d_76510, y02_76505, y12_76506, t176028, t176029, t176030, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t176031 = P14_76508; ({ const Value t176032[] = {({ const Value t176033[] = {({ const Value t176034[] = {x02_76503, m3_76509, Value(0.74)}; call(G.I_3160, undefined, t176034, uint32_t(3)); }), ({ const Value t176035[] = {y02_76505, y12_76506, Value(0.5)}; call(G.I_3160, undefined, t176035, uint32_t(3)); }), Value(((num(y12_76506) - num(y02_76505)) * 0.26))}; call(G.ov_3163, undefined, t176033, uint32_t(3)); }), Value(0.7), TX(2336), Value(0.8)}; invoke(t176031, NM(1709), SITE(115413), t176032, uint32_t(4)); }); });
(void)({ const Value t176036 = P14_76508; ({ const Value t176037[] = {TX(1711), ({ const Value t176038[] = {add(m3_76509, Value(1.0)), y02_76505, x12_76504, y12_76506, r_76507}; call(G.bx_3162, undefined, t176038, uint32_t(5)); })}; invoke(t176036, NM(217), SITE(115414), t176037, uint32_t(2)); }); });
return undefined;
}
// nose 105420
Value w12876(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76530 = c[0]; 
(void)({ const Value t176170 = P14_76530; ({ const Value t176171[] = {({ const Value t176172[] = {Value((-125.0)), Value(106.0), Value(125.0), Value(300.0)}; call(G.bx_3162, undefined, t176172, uint32_t(4)); }), TX(1408), Value(0.12)}; invoke(t176170, NM(154), SITE(115458), t176171, uint32_t(3)); }); });
(void)f4072(P14_76530, made(SHAPE(1873), {Value(121.0), Value(48.0), Value(296.0), TX(2349), listed({Value(186.0), Value(108.0), Value(258.0), Value(104.0), Value(8.0), Value((-1.4)), Value(1.4)}), Value(222.0), listed({Value(116.0), Value(164.0), Value(70.0), Value(76.0), Value(4.0)}), listed({Value(48.0), Value(100.0), TX(2304)}), ({ const Value t176173[] = {Value(70.0), Value(114.0), Value(66.0), Value(88.0), Value(3.0)}; call(G.pair2_3247, undefined, t176173, uint32_t(5)); }), Value(1.0)}));
(void)({ const Value t176174[] = {P14_76530, Value(92.0), Value(284.0), TX(1410)}; call(G.tops_3241, undefined, t176174, uint32_t(4)); });
return undefined;
}
// rigbox 105819
Value w12900(const Call& c) { Globals& G = *now_; (void)c;     Value h4_76615 = c[0]; Value more7_76616 = c[1]; 
return f4050(({ Obj* t176575 = object(9); t176575->put(NM(107), Value(0.2)); t176575->put(NM(418), G.BOX5_3184); t176575->put(NM(93), G.DUAL_3248); t176575->put(NM(625), Value(260.0)); t176575->put(NM(396), Value(80.0)); t176575->put(NM(1108), Value(26.0)); t176575->put(NM(81), ({ const Value t176576[] = {Value(129.5), h4_76615, Value(114.0), Value(2.0)}; call(G.TR2_3243, undefined, t176576, uint32_t(4)); })); t176575->put(NM(507), Value(function(w12901, "nose", 1, {}, 0))); copyInto(t176575, more7_76616); Value{t176575}; }));
}
// rear 108141
Value w13080(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77095 = c[0]; 
Value B8_77096 = ({ const Value t179675[] = {G.S62_3300, TX(8540)}; call(G.hull4_3293, undefined, t179675, uint32_t(2)); });
(void)({ const Value t179676 = P14_77095; ({ const Value t179677[] = {Value(74.4), Value(31.4), Value(24.5)}; invoke(t179676, NM(513), SITE(116601), t179677, uint32_t(3)); }); });
(void)({ const Value t179678 = P14_77095; ({ const Value t179679[] = {({ const Value t179680[] = {TX(8541)}; call(G.m_3292, undefined, t179680, uint32_t(1)); }), TX(1408)}; invoke(t179678, NM(154), SITE(116602), t179679, uint32_t(2)); }); });
(void)({ const Value t179681 = P14_77095; ({ const Value t179682[] = {B8_77096}; invoke(t179681, NM(154), SITE(116603), t179682, uint32_t(1)); }); });
(void)({ const Value t179683[] = {P14_77095, B8_77096, Value(173.5), Value(131.2), Value(17.0), Value(52.0)}; call(G.round10_3296, undefined, t179683, uint32_t(6)); });
(void)({ const Value t179684 = P14_77095; ({ const Value t179685[] = {({ const Value t179686[] = {TX(8542)}; call(G.s_3291, undefined, t179686, uint32_t(1)); }), Value(90.0), Value(121.0), listed({listed({Value(0.0), TX(1408)}), listed({Value(1.0), listed({Value(28.0), Value(34.0), Value(38.0)})})})}; invoke(t179684, NM(1710), SITE(116604), t179685, uint32_t(4)); }); });
Value G14_77097 = ({ const Value t179687[] = {TX(8543)}; call(G.m_3292, undefined, t179687, uint32_t(1)); });
(void)({ const Value t179688 = P14_77095; ({ const Value t179689[] = {G14_77097, TX(1408)}; invoke(t179688, NM(154), SITE(116605), t179689, uint32_t(2)); }); });
(void)({ const Value t179690 = P14_77095; ({ const Value t179691[] = {({ const Value t179692[] = {TX(8544)}; call(G.m_3292, undefined, t179692, uint32_t(1)); }), Value(96.0), Value(121.0), listed({listed({Value(0.0), TX(1394)}), listed({Value(1.0), listed({Value(64.0), Value(80.0), Value(88.0)})})})}; invoke(t179690, NM(192), SITE(116606), t179691, uint32_t(4)); }); });
(void)({ const Value t179693 = P14_77095; ({ const Value t179694[] = {G14_77097, Value(0.4), TX(2299), Value(0.6)}; invoke(t179693, NM(156), SITE(116607), t179694, uint32_t(4)); }); });
(void)({ const Value t179695 = P14_77095; ({ const Value t179696[] = {({ const Value t179697[] = {TX(8545)}; call(G.s_3291, undefined, t179697, uint32_t(1)); }), Value(0.8), TX(1339), Value(0.55)}; invoke(t179695, NM(156), SITE(116608), t179696, uint32_t(4)); }); });
(void)({ const Value t179698 = P14_77095; ({ const Value t179699[] = {({ const Value t179700[] = {TX(8546)}; call(G.s_3291, undefined, t179700, uint32_t(1)); }), Value(66.0), Value(121.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.35), TX(1339), Value(0.22)}), listed({Value(0.7), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t179698, NM(1710), SITE(116609), t179699, uint32_t(4)); }); });
(void)({ const Value t179701 = P14_77095; ({ const Value t179702[] = {({ const Value t179703[] = {TX(8547)}; call(G.s_3291, undefined, t179703, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.8)}; invoke(t179701, NM(1709), SITE(116610), t179702, uint32_t(4)); }); });
(void)({ const Value t179704 = P14_77095; ({ const Value t179705[] = {({ const Value t179706[] = {TX(8548)}; call(G.m_3292, undefined, t179706, uint32_t(1)); }), Value(64.0), Value(94.0), listed({listed({Value(0.0), TX(1339), Value(0.28)}), listed({Value(0.4), TX(1339), Value(0.05)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t179704, NM(192), SITE(116611), t179705, uint32_t(4)); }); });
(void)({ const Value t179707 = P14_77095; ({ const Value t179708[] = {({ const Value t179709[] = {TX(8549)}; call(G.m_3292, undefined, t179709, uint32_t(1)); }), TX(1400), Value(0.22)}; invoke(t179707, NM(154), SITE(116612), t179708, uint32_t(3)); }); });
(void)({ const Value t179710 = P14_77095; ({ const Value t179711[] = {({ const Value t179712[] = {TX(8549)}; call(G.m_3292, undefined, t179712, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.7)}; invoke(t179710, NM(156), SITE(116613), t179711, uint32_t(4)); }); });
(void)({ const Value t179713 = P14_77095; ({ const Value t179714[] = {({ const Value t179715[] = {TX(8550)}; call(G.m_3292, undefined, t179715, uint32_t(1)); }), TX(1408)}; invoke(t179713, NM(154), SITE(116614), t179714, uint32_t(2)); }); });
{ double i_77099 = 0.0;
for (; (i_77099 < 8.0); (i_77099 = (i_77099 + 1.0))) {
(void)({ const Value t179717 = P14_77095; ({ const Value t179718[] = {({ const Value t179719[] = {glue({TX(8551), Value((77.6 + (i_77099 * 1.34))), TX(2344), Value((78.8 + (i_77099 * 1.4))), TX(8552), Value((77.6 + (i_77099 * 1.34)))})}; call(G.s_3291, undefined, t179719, uint32_t(1)); }), Value(0.42), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.9)}; invoke(t179717, NM(156), SITE(116615), t179718, uint32_t(4)); }); });
} }
(void)({ const Value t179720 = P14_77095; ({ const Value t179721[] = {TX(1405), ({ const Value t179722[] = {TX(8553)}; call(G.m_3292, undefined, t179722, uint32_t(1)); }), TX(8035)}; invoke(t179720, NM(217), SITE(116616), t179721, uint32_t(3)); }); });
Value L2_77098 = ({ const Value t179723[] = {TX(8554)}; call(G.m_3292, undefined, t179723, uint32_t(1)); });
(void)({ const Value t179724 = P14_77095; ({ const Value t179725[] = {L2_77098, TX(1408)}; invoke(t179724, NM(154), SITE(116617), t179725, uint32_t(2)); }); });
(void)({ const Value t179726 = P14_77095; ({ const Value t179727[] = {TX(1711), ({ const Value t179728[] = {TX(8555)}; call(G.s_3291, undefined, t179728, uint32_t(1)); })}; invoke(t179726, NM(217), SITE(116618), t179727, uint32_t(2)); }); });
(void)({ const Value t179729 = P14_77095; ({ const Value t179730[] = {TX(23), ({ const Value t179731[] = {TX(8556)}; call(G.s_3291, undefined, t179731, uint32_t(1)); })}; invoke(t179729, NM(217), SITE(116619), t179730, uint32_t(2)); }); });
(void)({ const Value t179732 = P14_77095; ({ const Value t179733[] = {TX(142), ({ const Value t179734[] = {TX(8557)}; call(G.s_3291, undefined, t179734, uint32_t(1)); })}; invoke(t179732, NM(217), SITE(116620), t179733, uint32_t(2)); }); });
(void)({ const Value t179735 = P14_77095; ({ const Value t179736[] = {TX(8558), listed({Value(118.0), Value(18.0), Value(18.0)})}; invoke(t179735, NM(154), SITE(116621), t179736, uint32_t(2)); }); });
(void)({ const Value t179737 = P14_77095; ({ const Value t179738[] = {TX(2329), ({ const Value t179739[] = {Value(38.6), Value(58.8), Value(9.0), Value(3.0), Value(0.4)}; call(G.box4_3295, undefined, t179739, uint32_t(5)); })}; invoke(t179737, NM(217), SITE(116622), t179738, uint32_t(2)); }); });
(void)({ const Value t179740 = P14_77095; ({ const Value t179741[] = {L2_77098, Value(54.0), Value(64.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.4), TX(1408), Value(0.0)}), listed({Value(0.75), TX(1551), Value(0.0)}), listed({Value(0.9), TX(1551), Value(0.1)}), listed({Value(1.0), TX(1408), Value(0.25)})})}; invoke(t179740, NM(192), SITE(116623), t179741, uint32_t(4)); }); });
{ double y_77100 = 55.4;
for (; (y_77100 < 63.0); (void)(y_77100 = (y_77100 + 0.95))) {
(void)({ const Value t179743 = P14_77095; ({ const Value t179744[] = {glue({TX(8559), Value(y_77100), TX(8560)}), Value(0.16), TX(1408), Value(0.32)}; invoke(t179743, NM(156), SITE(116624), t179744, uint32_t(4)); }); });
} }
(void)({ const Value t179745 = P14_77095; ({ const Value t179746[] = {TX(8561), Value(0.6), TX(1408), Value(0.9)}; invoke(t179745, NM(1709), SITE(116625), t179746, uint32_t(4)); }); });
(void)({ const Value t179747 = P14_77095; ({ const Value t179748[] = {L2_77098, Value(0.4), TX(2299), Value(0.7)}; invoke(t179747, NM(156), SITE(116626), t179748, uint32_t(4)); }); });
(void)({ const Value t179749 = P14_77095; ({ const Value t179750[] = {({ const Value t179751[] = {TX(8562)}; call(G.s_3291, undefined, t179751, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.8)}; invoke(t179749, NM(1709), SITE(116627), t179750, uint32_t(4)); }); });
(void)({ const Value t179752[] = {P14_77095, B8_77096, Value(45.0), Value(55.0), TX(1339), Value(0.42)}; call(G.band3_3297, undefined, t179752, uint32_t(6)); });
(void)({ const Value t179753 = P14_77095; ({ const Value t179754[] = {({ const Value t179755[] = {TX(8563)}; call(G.m_3292, undefined, t179755, uint32_t(1)); }), Value(30.0), Value(43.6), listed({listed({Value(0.0), TX(1400), Value(0.05)}), listed({Value(1.0), TX(1400), Value(0.4)})})}; invoke(t179753, NM(192), SITE(116628), t179754, uint32_t(4)); }); });
(void)({ const Value t179756 = P14_77095; ({ const Value t179757[] = {Value(0.0), Value(37.0), Value(52.0), Value(11.0)}; invoke(t179756, NM(542), SITE(116629), t179757, uint32_t(4)); }); });
(void)({ const Value t179758 = P14_77095; ({ const Value t179759[] = {TX(8564), Value(0.35), TX(2299), Value(0.45)}; invoke(t179758, NM(156), SITE(116630), t179759, uint32_t(4)); }); });
(void)({ const Value t179760 = P14_77095; ({ const Value t179761[] = {({ const Value t179762[] = {TX(8565)}; call(G.s_3291, undefined, t179762, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.5)}; invoke(t179760, NM(1709), SITE(116631), t179761, uint32_t(4)); }); });
(void)({ const Value t179763 = P14_77095; ({ const Value t179764[] = {({ const Value t179765[] = {TX(8566)}; call(G.m_3292, undefined, t179765, uint32_t(1)); }), Value(19.0), Value(30.4), listed({listed({Value(0.0), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1621), Value(0.3)})})}; invoke(t179763, NM(192), SITE(116632), t179764, uint32_t(4)); }); });
(void)({ const Value t179766 = P14_77095; ({ const Value t179767[] = {({ const Value t179768[] = {TX(8567)}; call(G.s_3291, undefined, t179768, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t179766, NM(169), SITE(116633), t179767, uint32_t(2)); }); });
(void)({ const Value t179769 = P14_77095; ({ const Value t179770[] = {Value(57.4), Value(21.6), Value(6.0), Value(3.7)}; invoke(t179769, NM(709), SITE(116634), t179770, uint32_t(4)); }); });
(void)({ const Value t179771 = P14_77095; ({ const Value t179772[] = {({ const Value t179773[] = {Value(57.4), Value(21.6), Value(5.6), Value(3.3)}; call(G.ring3_3294, undefined, t179773, uint32_t(4)); }), Value(0.7), TX(1407), Value(0.9)}; invoke(t179771, NM(1709), SITE(116635), t179772, uint32_t(4)); }); });
return undefined;
}
// rear 108503
Value w13092(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77172 = c[0]; 
Value B8_77173 = ({ const Value t180431[] = {G.S46_3306, TX(8717)}; call(G.hull4_3293, undefined, t180431, uint32_t(2)); });
(void)({ const Value t180432 = P14_77172; ({ const Value t180433[] = {Value(79.8), Value(36.4), Value(29.5)}; invoke(t180432, NM(513), SITE(116863), t180433, uint32_t(3)); }); });
(void)({ const Value t180434 = P14_77172; ({ const Value t180435[] = {({ const Value t180436[] = {TX(8718)}; call(G.m_3292, undefined, t180436, uint32_t(1)); }), TX(1408)}; invoke(t180434, NM(154), SITE(116864), t180435, uint32_t(2)); }); });
(void)({ const Value t180437 = P14_77172; ({ const Value t180438[] = {B8_77173}; invoke(t180437, NM(154), SITE(116865), t180438, uint32_t(1)); }); });
(void)({ const Value t180439[] = {P14_77172, B8_77173, Value(190.4), Value(125.2), Value(24.0), Value(66.0)}; call(G.round10_3296, undefined, t180439, uint32_t(6)); });
(void)({ const Value t180440[] = {P14_77172, B8_77173, Value(112.0), Value(126.0), TX(1339), Value(0.16)}; call(G.band3_3297, undefined, t180440, uint32_t(6)); });
Value K_77174 = ({ const Value t180441[] = {TX(8719)}; call(G.m_3292, undefined, t180441, uint32_t(1)); });
(void)({ const Value t180442 = P14_77172; ({ const Value t180443[] = {K_77174, TX(1408)}; invoke(t180442, NM(154), SITE(116866), t180443, uint32_t(2)); }); });
(void)({ const Value t180444 = P14_77172; ({ const Value t180445[] = {({ const Value t180446[] = {TX(8720)}; call(G.m_3292, undefined, t180446, uint32_t(1)); }), Value(93.0), Value(120.0), listed({listed({Value(0.0), listed({Value(54.0), Value(66.0), Value(74.0)})}), listed({Value(0.6), TX(1394)}), listed({Value(1.0), listed({Value(18.0), Value(22.0), Value(25.0)})})})}; invoke(t180444, NM(192), SITE(116867), t180445, uint32_t(4)); }); });
(void)({ const Value t180447 = P14_77172; ({ const Value t180448[] = {({ const Value t180449[] = {TX(8721)}; call(G.s_3291, undefined, t180449, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.6)}; invoke(t180447, NM(1709), SITE(116868), t180448, uint32_t(4)); }); });
{ double i_77179 = 0.0;
for (; (i_77179 < 9.0); (i_77179 = (i_77179 + 1.0))) {
{
double f3_77180 = (i_77179 / 9.0); double x_77181 = ((50.6 - (f3_77180 * 9.6)) - ((f3_77180 * f3_77180) * 1.2)); double y_77182 = (95.4 + (f3_77180 * 22.0));
(void)({ const Value t180451 = P14_77172; ({ const Value t180452[] = {({ const Value t180453[] = {glue({Value(x_77181), TX(25), Value(y_77182), TX(8402), Value((x_77181 + 4.6)), TX(25), Value((y_77182 + 0.4)), TX(8402), Value((x_77181 + 3.9)), TX(25), Value((y_77182 + 1.7)), TX(8402), Value((x_77181 - 0.6)), TX(25), Value((y_77182 + 1.4)), TX(8403)})}; call(G.s_3291, undefined, t180453, uint32_t(1)); }), listed({Value(52.0), Value(57.0), Value(61.0)})}; invoke(t180451, NM(169), SITE(116869), t180452, uint32_t(2)); }); });
}
} }
(void)({ const Value t180454 = P14_77172; ({ const Value t180455[] = {({ const Value t180456[] = {TX(8722)}; call(G.m_3292, undefined, t180456, uint32_t(1)); }), TX(1408)}; invoke(t180454, NM(154), SITE(116870), t180455, uint32_t(2)); }); });
(void)({ const Value t180457 = P14_77172; ({ const Value t180458[] = {TX(1405), ({ const Value t180459[] = {TX(8723)}; call(G.m_3292, undefined, t180459, uint32_t(1)); }), listed({Value(96.0), Value(20.0), Value(22.0)})}; invoke(t180457, NM(217), SITE(116871), t180458, uint32_t(3)); }); });
(void)({ const Value t180460 = P14_77172; ({ const Value t180461[] = {({ const Value t180462[] = {TX(8724)}; call(G.s_3291, undefined, t180462, uint32_t(1)); }), Value(80.0), Value(94.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.5), TX(1339), Value(0.16)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t180460, NM(1710), SITE(116872), t180461, uint32_t(4)); }); });
(void)({ const Value t180463 = P14_77172; ({ const Value t180464[] = {({ const Value t180465[] = {TX(8725)}; call(G.m_3292, undefined, t180465, uint32_t(1)); }), Value(67.0), Value(89.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(0.55), TX(1400), Value(0.0)}), listed({Value(0.8), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.42)})})}; invoke(t180463, NM(192), SITE(116873), t180464, uint32_t(4)); }); });
(void)({ const Value t180466 = P14_77172; ({ const Value t180467[] = {({ const Value t180468[] = {TX(8726)}; call(G.s_3291, undefined, t180468, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.8)}; invoke(t180466, NM(1709), SITE(116874), t180467, uint32_t(4)); }); });
Value G14_77175 = ({ const Value t180469[] = {TX(8727)}; call(G.m_3292, undefined, t180469, uint32_t(1)); });
(void)({ const Value t180470 = P14_77172; ({ const Value t180471[] = {G14_77175, TX(1408)}; invoke(t180470, NM(154), SITE(116875), t180471, uint32_t(2)); }); });
{ double x_77183 = 1.3;
for (; (x_77183 < 40.0); (void)(x_77183 = (x_77183 + 2.6))) {
(void)({ const Value t180473 = P14_77172; ({ const Value t180474[] = {glue({TX(2295), ({ const Value t180475[] = {Value(x_77183)}; call(G.n2_3289, undefined, t180475, uint32_t(1)); }), TX(8728), ({ const Value t180476[] = {Value((x_77183 - 0.7))}; call(G.n2_3289, undefined, t180476, uint32_t(1)); }), TX(8055)}), Value(0.4), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.8)}; invoke(t180473, NM(1709), SITE(116876), t180474, uint32_t(4)); }); });
} }
(void)({ const Value t180477 = P14_77172; ({ const Value t180478[] = {({ const Value t180479[] = {TX(8729)}; call(G.s_3291, undefined, t180479, uint32_t(1)); }), Value(0.4), TX(1339), Value(0.5)}; invoke(t180477, NM(156), SITE(116877), t180478, uint32_t(4)); }); });
(void)({ const Value t180480 = P14_77172; ({ const Value t180481[] = {({ const Value t180482[] = {TX(8730)}; call(G.s_3291, undefined, t180482, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.4)}; invoke(t180480, NM(156), SITE(116878), t180481, uint32_t(4)); }); });
Value L2_77176 = TX(8731);
(void)({ const Value t180483 = P14_77172; ({ const Value t180484[] = {({ const Value t180485[] = {L2_77176}; call(G.s_3291, undefined, t180485, uint32_t(1)); }), listed({Value(34.0), Value(14.0), Value(17.0)})}; invoke(t180483, NM(169), SITE(116879), t180484, uint32_t(2)); }); });
(void)({ const Value t180486 = P14_77172; ({ const Value t180487[] = {({ const Value t180488[] = {L2_77176}; call(G.s_3291, undefined, t180488, uint32_t(1)); }), Value(67.0), Value(81.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.6), TX(1408), Value(0.1)}), listed({Value(1.0), listed({Value(120.0), Value(70.0), Value(72.0)}), Value(0.4)})})}; invoke(t180486, NM(1710), SITE(116880), t180487, uint32_t(4)); }); });
(void)({ const Value t180489 = P14_77172; ({ const Value t180490[] = {({ const Value t180491[] = {L2_77176}; call(G.s_3291, undefined, t180491, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.85)}; invoke(t180489, NM(1709), SITE(116881), t180490, uint32_t(4)); }); });
(void)({ const Value t180492 = P14_77172; ({ const Value t180493[] = {TX(142), ({ const Value t180494[] = {TX(8732)}; call(G.s_3291, undefined, t180494, uint32_t(1)); }), listed({Value(120.0), Value(16.0), Value(20.0)})}; invoke(t180492, NM(217), SITE(116882), t180493, uint32_t(3)); }); });
for (Walk t180495(listed({Value(60.4), Value(73.4)})); t180495.next();) { Value x_77184 = t180495.now();
{
(void)({ const Value t180496 = P14_77172; ({ const Value t180497[] = {({ const Value t180498[] = {glue({Value((num(x_77184) - 5.0)), TX(8733), add(x_77184, Value(4.6)), TX(8733), add(x_77184, Value(5.6)), TX(8734), add(x_77184, Value(4.0)), TX(8735), Value((num(x_77184) - 4.0)), TX(8736), Value((num(x_77184) - 5.4)), TX(8737)})}; call(G.s_3291, undefined, t180498, uint32_t(1)); }), listed({Value(84.0), Value(12.0), Value(16.0)})}; invoke(t180496, NM(169), SITE(116883), t180497, uint32_t(2)); }); });
(void)({ const Value t180499 = P14_77172; ({ const Value t180500[] = {TX(4499), ({ const Value t180501[] = {glue({Value((num(x_77184) - 3.6)), TX(8738), add(x_77184, Value(3.4)), TX(8738), add(x_77184, Value(4.0)), TX(8739), add(x_77184, Value(2.8)), TX(8740), Value((num(x_77184) - 2.8)), TX(8741), Value((num(x_77184) - 3.8)), TX(8742)})}; call(G.s_3291, undefined, t180501, uint32_t(1)); }), listed({Value(196.0), Value(36.0), Value(34.0)})}; invoke(t180499, NM(217), SITE(116884), t180500, uint32_t(3)); }); });
(void)({ const Value t180502 = P14_77172; ({ const Value t180503[] = {({ const Value t180504[] = {glue({Value((num(x_77184) - 1.9)), TX(8743), add(x_77184, Value(1.8)), TX(8743), add(x_77184, Value(1.8)), TX(8744), Value((num(x_77184) - 1.8)), TX(8745)})}; call(G.s_3291, undefined, t180504, uint32_t(1)); }), listed({Value(96.0), Value(14.0), Value(18.0)})}; invoke(t180502, NM(169), SITE(116885), t180503, uint32_t(2)); }); });
}
}
(void)({ const Value t180505 = P14_77172; ({ const Value t180506[] = {TX(1711), ({ const Value t180507[] = {TX(8746)}; call(G.s_3291, undefined, t180507, uint32_t(1)); }), listed({Value(196.0), Value(190.0), Value(184.0)})}; invoke(t180505, NM(217), SITE(116886), t180506, uint32_t(3)); }); });
(void)({ const Value t180508 = P14_77172; ({ const Value t180509[] = {TX(2329), ({ const Value t180510[] = {TX(8747)}; call(G.s_3291, undefined, t180510, uint32_t(1)); }), listed({Value(150.0), Value(150.0), Value(152.0)})}; invoke(t180508, NM(217), SITE(116887), t180509, uint32_t(3)); }); });
Value D9_77177 = ({ const Value t180511[] = {TX(8748)}; call(G.m_3292, undefined, t180511, uint32_t(1)); });
(void)({ const Value t180512 = P14_77172; ({ const Value t180513[] = {D9_77177, TX(1408)}; invoke(t180512, NM(154), SITE(116888), t180513, uint32_t(2)); }); });
(void)({ const Value t180514 = P14_77172; ({ const Value t180515[] = {D9_77177, Value(41.0), Value(67.0), listed({listed({Value(0.0), listed({Value(32.0), Value(35.0), Value(38.0)}), Value(0.9)}), listed({Value(0.5), TX(1408), Value(0.2)}), listed({Value(1.0), listed({Value(62.0), Value(68.0), Value(72.0)}), Value(0.5)})})}; invoke(t180514, NM(192), SITE(116889), t180515, uint32_t(4)); }); });
(void)({ const Value t180516 = P14_77172; ({ const Value t180517[] = {({ const Value t180518[] = {TX(8749)}; call(G.s_3291, undefined, t180518, uint32_t(1)); }), Value(0.6), TX(1407), Value(0.8)}; invoke(t180516, NM(156), SITE(116890), t180517, uint32_t(4)); }); });
(void)({ const Value t180519 = P14_77172; ({ const Value t180520[] = {({ const Value t180521[] = {TX(8750)}; call(G.s_3291, undefined, t180521, uint32_t(1)); }), Value(0.45), TX(1339), Value(0.4)}; invoke(t180519, NM(1709), SITE(116891), t180520, uint32_t(4)); }); });
(void)({ const Value t180522 = P14_77172; ({ const Value t180523[] = {({ const Value t180524[] = {TX(8751)}; call(G.s_3291, undefined, t180524, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t180522, NM(169), SITE(116892), t180523, uint32_t(2)); }); });
{ double y_77185 = 45.0;
for (; (y_77185 < 65.0); (void)(y_77185 = (y_77185 + 2.1))) {
(void)({ const Value t180526 = P14_77172; ({ const Value t180527[] = {glue({TX(2295), ({ const Value t180528[] = {Value((42.6 + ((y_77185 - 43.0) * 0.14)))}; call(G.n2_3289, undefined, t180528, uint32_t(1)); }), TX(25), ({ const Value t180529[] = {Value(y_77185)}; call(G.n2_3289, undefined, t180529, uint32_t(1)); }), TX(8438), ({ const Value t180530[] = {Value((80.0 + ((y_77185 - 45.0) * 0.36)))}; call(G.n2_3289, undefined, t180530, uint32_t(1)); })}), Value(0.28), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.55)}; invoke(t180526, NM(1709), SITE(116893), t180527, uint32_t(4)); }); });
} }
{ double x_77186 = 46.0;
for (; (x_77186 < 85.0); (void)(x_77186 = (x_77186 + 2.6))) {
(void)({ const Value t180532 = P14_77172; ({ const Value t180533[] = {glue({TX(2295), ({ const Value t180534[] = {Value(x_77186)}; call(G.n2_3289, undefined, t180534, uint32_t(1)); }), TX(8752), ({ const Value t180535[] = {Value((x_77186 + 1.6))}; call(G.n2_3289, undefined, t180535, uint32_t(1)); }), TX(8753)}), Value(0.22), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.4)}; invoke(t180532, NM(1709), SITE(116894), t180533, uint32_t(4)); }); });
} }
for (Walk t180536(listed({listed({Value(61.4), Value(45.0), Value(88.4)}), listed({Value(53.8), Value(43.8), Value(87.0)}), listed({Value(46.6), Value(42.8), Value(82.4)})})); t180536.next();) { const Value t180537 = listOf(t180536.now()); Value y_77187 = element(t180537, 0.0); Value a2_77188 = element(t180537, 1.0); Value b_77189 = element(t180537, 2.0);
{
(void)({ const Value t180538 = P14_77172; ({ const Value t180539[] = {({ const Value t180540[] = {glue({a2_77188, TX(25), y_77187, TX(8402), b_77189, TX(25), add(y_77187, Value(0.5)), TX(8402), Value((num(b_77189) - 0.6)), TX(25), Value((num(y_77187) - 1.7)), TX(8402), Value((num(a2_77188) - 0.3)), TX(25), Value((num(y_77187) - 1.9)), TX(8403)})}; call(G.s_3291, undefined, t180540, uint32_t(1)); }), Value((num(y_77187) - 2.0)), add(y_77187, Value(0.5)), listed({listed({Value(0.0), TX(1408)}), listed({Value(0.5), listed({Value(48.0), Value(53.0), Value(57.0)})}), listed({Value(0.8), listed({Value(170.0), Value(178.0), Value(183.0)})}), listed({Value(1.0), TX(1407)})})}; invoke(t180538, NM(1710), SITE(116895), t180539, uint32_t(4)); }); });
}
}
(void)({ const Value t180541 = P14_77172; ({ const Value t180542[] = {({ const Value t180543[] = {TX(8754)}; call(G.m_3292, undefined, t180543, uint32_t(1)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t180541, NM(154), SITE(116896), t180542, uint32_t(2)); }); });
(void)({ const Value t180544 = P14_77172; ({ const Value t180545[] = {({ const Value t180546[] = {TX(8754)}; call(G.m_3292, undefined, t180546, uint32_t(1)); }), Value(45.0), Value(64.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.8), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.2)}), listed({Value(1.0), listed({Value(110.0), Value(118.0), Value(123.0)}), Value(0.5)})})}; invoke(t180544, NM(192), SITE(116897), t180545, uint32_t(4)); }); });
(void)({ const Value t180547 = P14_77172; ({ const Value t180548[] = {({ const Value t180549[] = {TX(8755)}; call(G.s_3291, undefined, t180549, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(104.0), Value(109.0)}), Value(0.7)}; invoke(t180547, NM(1709), SITE(116898), t180548, uint32_t(4)); }); });
(void)({ const Value t180550 = P14_77172; ({ const Value t180551[] = {Value(0.0), Value(54.4), Value(52.0), Value(11.0)}; invoke(t180550, NM(542), SITE(116899), t180551, uint32_t(4)); }); });
(void)({ const Value t180552 = P14_77172; ({ const Value t180553[] = {({ const Value t180554[] = {TX(8756)}; call(G.m_3292, undefined, t180554, uint32_t(1)); }), Value(16.0), Value(42.0), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(0.55), TX(1400), Value(0.12)}), listed({Value(0.85), TX(1339), Value(0.14)}), listed({Value(1.0), TX(1339), Value(0.38)})})}; invoke(t180552, NM(192), SITE(116900), t180553, uint32_t(4)); }); });
(void)({ const Value t180555 = P14_77172; ({ const Value t180556[] = {({ const Value t180557[] = {TX(8757)}; call(G.s_3291, undefined, t180557, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.7)}; invoke(t180555, NM(1709), SITE(116901), t180556, uint32_t(4)); }); });
(void)({ const Value t180558 = P14_77172; ({ const Value t180559[] = {({ const Value t180560[] = {TX(8758)}; call(G.s_3291, undefined, t180560, uint32_t(1)); }), listed({Value(120.0), Value(20.0), Value(22.0)})}; invoke(t180558, NM(169), SITE(116902), t180559, uint32_t(2)); }); });
for (Walk t180561(listed({Value((-1.0)), Value(1.0)})); t180561.next();) { Value k_77190 = t180561.now();
{
(void)({ const Value t180562 = P14_77172; ({ const Value t180563[] = {({ const Value t180564[] = {Value((num(k_77190) * 62.0)), Value(32.6), Value(10.6), Value(6.6)}; call(G.ring3_3294, undefined, t180564, uint32_t(4)); }), TX(1400), Value(0.8)}; invoke(t180562, NM(154), SITE(116903), t180563, uint32_t(3)); }); });
(void)({ const Value t180565 = P14_77172; ({ const Value t180566[] = {({ const Value t180567[] = {Value((num(k_77190) * 62.0)), Value(32.6), Value(9.9), Value(6.0)}; call(G.ring3_3294, undefined, t180567, uint32_t(4)); }), TX(1408)}; invoke(t180565, NM(154), SITE(116904), t180566, uint32_t(2)); }); });
(void)({ const Value t180568 = P14_77172; ({ const Value t180569[] = {({ const Value t180570[] = {Value((num(k_77190) * 62.0)), Value(32.6), Value(9.3), Value(5.4)}; call(G.ring3_3294, undefined, t180570, uint32_t(4)); }), Value(1.3), TX(1407), Value(1.0)}; invoke(t180568, NM(156), SITE(116905), t180569, uint32_t(4)); }); });
(void)({ const Value t180571 = P14_77172; ({ const Value t180572[] = {({ const Value t180573[] = {Value((num(k_77190) * 62.0)), Value(32.8), Value(9.6), Value(5.7)}; call(G.ring3_3294, undefined, t180573, uint32_t(4)); }), Value(0.35), TX(1551), Value(0.7)}; invoke(t180571, NM(156), SITE(116906), t180572, uint32_t(4)); }); });
(void)({ const Value t180574 = P14_77172; ({ const Value t180575[] = {({ const Value t180576[] = {Value((num(k_77190) * 62.0)), Value(32.6), Value(8.3), Value(4.5)}; call(G.ring3_3294, undefined, t180576, uint32_t(4)); }), Value(28.0), Value(37.0), listed({listed({Value(0.0), listed({Value(52.0), Value(55.0), Value(58.0)})}), listed({Value(0.5), listed({Value(14.0), Value(15.0), Value(16.0)})}), listed({Value(1.0), TX(1408)})})}; invoke(t180574, NM(192), SITE(116907), t180575, uint32_t(4)); }); });
}
}
Value U2_77178 = ({ const Value t180577[] = {TX(8759)}; call(G.m_3292, undefined, t180577, uint32_t(1)); });
(void)({ const Value t180578 = P14_77172; ({ const Value t180579[] = {U2_77178, listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t180578, NM(154), SITE(116908), t180579, uint32_t(2)); }); });
(void)({ const Value t180580 = P14_77172; ({ const Value t180581[] = {U2_77178, Value(13.0), Value(29.0), listed({listed({Value(0.0), TX(1408), Value(0.75)}), listed({Value(0.6), TX(1408), Value(0.1)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.5)})})}; invoke(t180580, NM(192), SITE(116909), t180581, uint32_t(4)); }); });
(void)({ const Value t180582 = P14_77172; ({ const Value t180583[] = {({ const Value t180584[] = {TX(8760)}; call(G.s_3291, undefined, t180584, uint32_t(1)); }), Value(0.7), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.8)}; invoke(t180582, NM(156), SITE(116910), t180583, uint32_t(4)); }); });
(void)({ const Value t180585 = P14_77172; ({ const Value t180586[] = {({ const Value t180587[] = {TX(8761)}; call(G.s_3291, undefined, t180587, uint32_t(1)); }), Value(0.45), TX(1408), Value(0.9)}; invoke(t180585, NM(156), SITE(116911), t180586, uint32_t(4)); }); });
for (Walk t180588(listed({Value(15.0), Value(34.0)})); t180588.next();) { Value x_77191 = t180588.now();
{
(void)({ const Value t180589 = P14_77172; ({ const Value t180590[] = {({ const Value t180591[] = {glue({Value((num(x_77191) - 0.9)), TX(8762), add(x_77191, Value(0.9)), TX(8762), add(x_77191, Value(1.1)), TX(8763), Value((num(x_77191) - 1.1)), TX(8764)})}; call(G.s_3291, undefined, t180591, uint32_t(1)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t180589, NM(169), SITE(116912), t180590, uint32_t(2)); }); });
(void)({ const Value t180592 = P14_77172; ({ const Value t180593[] = {glue({TX(2295), add(x_77191, Value(1.0)), TX(8765)}), Value(0.4), TX(1408), Value(0.9)}; invoke(t180592, NM(1709), SITE(116913), t180593, uint32_t(4)); }); });
}
}
for (Walk t180594(listed({listed({Value(33.0), Value(36.0)}), listed({Value(82.0), Value(36.0)})})); t180594.next();) { const Value t180595 = listOf(t180594.now()); Value x_77192 = element(t180595, 0.0); Value y_77193 = element(t180595, 1.0);
(void)({ const Value t180596 = P14_77172; ({ const Value t180597[] = {({ const Value t180598[] = {x_77192, y_77193, Value(0.9)}; call(G.ring3_3294, undefined, t180598, uint32_t(3)); }), Value(0.3), TX(2299), Value(0.6)}; invoke(t180596, NM(1709), SITE(116914), t180597, uint32_t(4)); }); });
}
return undefined;
}
// function 109973
Value w13145(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77590 = c[0]; 
return ({ const Value t183446[] = {({ const Value t183447[] = {s2_77590}; call(G.list_3313, undefined, t183447, uint32_t(1)); }), Value(false)}; call(G.curve2_3314, undefined, t183446, uint32_t(2)); });
}
// front 110958
Value w13198(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77887 = c[0]; 
(void)({ const Value t185507 = P14_77887; ({ const Value t185508[] = {({ const Value t185509[] = {TX(9648)}; call(G.half2_3316, undefined, t185509, uint32_t(1)); }), Value(15.0), Value(23.0), listed({listed({Value(0.0), TX(1408)}), listed({Value(1.0), TX(2304)})})}; invoke(t185507, NM(192), SITE(118595), t185508, uint32_t(4)); }); });
(void)({ const Value t185510 = P14_77887; ({ const Value t185511[] = {({ const Value t185512[] = {Value((-58.0)), Value(18.0), Value(116.0), Value(12.0)}; call(G.box5_3321, undefined, t185512, uint32_t(4)); }), TX(1408)}; invoke(t185510, NM(154), SITE(118596), t185511, uint32_t(2)); }); });
(void)({ const Value t185513 = P14_77887; ({ const Value t185514[] = {Value(67.4), Value(29.2), Value(18.6)}; invoke(t185513, NM(513), SITE(118597), t185514, uint32_t(3)); }); });
(void)({ const Value t185515[] = {P14_77887, ({ const Value t185516[] = {G.E58f_3355}; call(G.half2_3316, undefined, t185516, uint32_t(1)); }), Value(157.2), Value(22.0), Value(135.0), Value(87.0)}; call(G.paint2_3323, undefined, t185515, uint32_t(6)); });
(void)({ const Value t185517[] = {P14_77887, ({ const Value t185518[] = {TX(9649)}; call(G.half2_3316, undefined, t185518, uint32_t(1)); }), ({ const Value t185519[] = {TX(9650)}; call(G.half2_3316, undefined, t185519, uint32_t(1)); }), Value(89.0), Value(129.0)}; call(G.pane5_3325, undefined, t185517, uint32_t(5)); });
(void)({ const Value t185520 = P14_77887; ({ const Value t185521[] = {({ const Value t185522[] = {TX(9651)}; call(G.shut_3318, undefined, t185522, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t185520, NM(169), SITE(118598), t185521, uint32_t(3)); }); });
(void)({ const Value t185523 = P14_77887; ({ const Value t185524[] = {({ const Value t185525[] = {Value((-10.4)), Value(117.0), Value(20.8), Value(6.4), Value(2.0)}; call(G.box5_3321, undefined, t185525, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t185523, NM(154), SITE(118599), t185524, uint32_t(3)); }); });
(void)({ const Value t185526 = P14_77887; ({ const Value t185527[] = {({ const Value t185528[] = {TX(9652)}; call(G.run4_3319, undefined, t185528, uint32_t(1)); }), Value(1.0), TX(1408), Value(0.9)}; invoke(t185526, NM(156), SITE(118600), t185527, uint32_t(4)); }); });
(void)({ const Value t185529 = P14_77887; ({ const Value t185530[] = {({ const Value t185531[] = {TX(9653)}; call(G.run4_3319, undefined, t185531, uint32_t(1)); }), Value(1.0), TX(1408), Value(0.9)}; invoke(t185529, NM(156), SITE(118601), t185530, uint32_t(4)); }); });
(void)({ const Value t185532 = P14_77887; ({ const Value t185533[] = {({ const Value t185534[] = {TX(9654)}; call(G.half2_3316, undefined, t185534, uint32_t(1)); }), Value(68.0), Value(89.0), listed({listed({Value(0.0), TX(1339), Value(0.3)}), listed({Value(0.6), TX(1339), Value(0.16)}), listed({Value(1.0), TX(1400), Value(0.1)})})}; invoke(t185532, NM(192), SITE(118602), t185533, uint32_t(4)); }); });
(void)({ const Value t185535 = P14_77887; ({ const Value t185536[] = {({ const Value t185537[] = {TX(9655)}; call(G.run4_3319, undefined, t185537, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.8)}; invoke(t185535, NM(1709), SITE(118603), t185536, uint32_t(4)); }); });
(void)({ const Value t185538 = P14_77887; ({ const Value t185539[] = {({ const Value t185540[] = {TX(9656)}; call(G.shut_3318, undefined, t185540, uint32_t(1)); }), Value(68.0), Value(87.0), listed({listed({Value(0.0), TX(1339), Value(0.02)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t185538, NM(1710), SITE(118604), t185539, uint32_t(4)); }); });
(void)({ const Value t185541 = P14_77887; ({ const Value t185542[] = {({ const Value t185543[] = {TX(9657)}; call(G.arch_3317, undefined, t185543, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.7)}; invoke(t185541, NM(156), SITE(118605), t185542, uint32_t(4)); }); });
(void)({ const Value t185544 = P14_77887; ({ const Value t185545[] = {({ const Value t185546[] = {TX(9658)}; call(G.half2_3316, undefined, t185546, uint32_t(1)); }), TX(1408)}; invoke(t185544, NM(154), SITE(118606), t185545, uint32_t(2)); }); });
for (Walk t185547(listed({Value(56.0), Value(58.8), Value(61.6), Value(64.4)})); t185547.next();) { Value y_77888 = t185547.now();
(void)({ const Value t185548 = P14_77887; ({ const Value t185549[] = {({ const Value t185550[] = {glue({TX(8626), y_77888, TX(8402), Value((36.0 + ((num(y_77888) - 56.0) * 0.2))), TX(25), y_77888, TX(8402), Value((36.2 + ((num(y_77888) - 56.0) * 0.2))), TX(25), add(y_77888, Value(1.7)), TX(8627), add(y_77888, Value(1.7)), TX(1380)})}; call(G.half2_3316, undefined, t185550, uint32_t(1)); }), y_77888, add(y_77888, Value(1.7)), listed({listed({Value(0.0), listed({Value(48.0), Value(52.0), Value(55.0)})}), listed({Value(1.0), listed({Value(112.0), Value(117.0), Value(121.0)})})})}; invoke(t185548, NM(192), SITE(118607), t185549, uint32_t(4)); }); });
}
(void)({ const Value t185551 = P14_77887; ({ const Value t185552[] = {({ const Value t185553[] = {TX(9659)}; call(G.shut_3318, undefined, t185553, uint32_t(1)); }), TX(1408), Value(0.9)}; invoke(t185551, NM(169), SITE(118608), t185552, uint32_t(3)); }); });
(void)({ const Value t185554 = P14_77887; ({ const Value t185555[] = {TX(166), ({ const Value t185556[] = {TX(9660)}; call(G.shut_3318, undefined, t185556, uint32_t(1)); }), listed({Value(138.0), Value(146.0), Value(150.0)})}; invoke(t185554, NM(217), SITE(118609), t185555, uint32_t(3)); }); });
(void)({ const Value t185557 = P14_77887; ({ const Value t185558[] = {({ const Value t185559[] = {TX(9660)}; call(G.shut_3318, undefined, t185559, uint32_t(1)); }), Value(54.0), Value(70.0), listed({listed({Value(0.0), TX(1408), Value(0.28)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.24)})})}; invoke(t185557, NM(1710), SITE(118610), t185558, uint32_t(4)); }); });
for (Walk t185560(listed({Value(44.0), Value(47.0), Value(50.0), Value(53.0), Value(56.0), Value(59.0)})); t185560.next();) { Value x_77889 = t185560.now();
(void)({ const Value t185561 = P14_77887; ({ const Value t185562[] = {glue({TX(2295), x_77889, TX(9661)}), Value(0.25), TX(2304), Value(0.45)}; invoke(t185561, NM(1709), SITE(118611), t185562, uint32_t(4)); }); });
}
(void)({ const Value t185563 = P14_77887; ({ const Value t185564[] = {({ const Value t185565[] = {Value(52.0), Value(62.0), Value(5.4)}; call(G.ov2_3320, undefined, t185565, uint32_t(3)); }), Value(0.35), TX(2304), Value(0.4)}; invoke(t185563, NM(1709), SITE(118612), t185564, uint32_t(4)); }); });
(void)({ const Value t185566 = P14_77887; ({ const Value t185567[] = {TX(1711), ({ const Value t185568[] = {TX(9662)}; call(G.shut_3318, undefined, t185568, uint32_t(1)); }), listed({Value(186.0), Value(96.0), Value(36.0)})}; invoke(t185566, NM(217), SITE(118613), t185567, uint32_t(3)); }); });
(void)({ const Value t185569 = P14_77887; ({ const Value t185570[] = {({ const Value t185571[] = {TX(9663)}; call(G.shut_3318, undefined, t185571, uint32_t(1)); }), listed({Value(46.0), Value(51.0), Value(55.0)})}; invoke(t185569, NM(169), SITE(118614), t185570, uint32_t(2)); }); });
(void)({ const Value t185572 = P14_77887; ({ const Value t185573[] = {({ const Value t185574[] = {TX(9664)}; call(G.half2_3316, undefined, t185574, uint32_t(1)); }), Value(42.0), Value(54.0), listed({listed({Value(0.0), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(0.62), listed({Value(54.0), Value(59.0), Value(63.0)})}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)})})})}; invoke(t185572, NM(192), SITE(118615), t185573, uint32_t(4)); }); });
(void)({ const Value t185575 = P14_77887; ({ const Value t185576[] = {({ const Value t185577[] = {TX(9665)}; call(G.arch_3317, undefined, t185577, uint32_t(1)); }), Value(1.1), listed({Value(176.0), Value(28.0), Value(26.0)}), Value(0.95)}; invoke(t185575, NM(156), SITE(118616), t185576, uint32_t(4)); }); });
(void)({ const Value t185578 = P14_77887; ({ const Value t185579[] = {({ const Value t185580[] = {TX(9666)}; call(G.arch_3317, undefined, t185580, uint32_t(1)); }), Value(0.4), TX(1408), Value(0.8)}; invoke(t185578, NM(156), SITE(118617), t185579, uint32_t(4)); }); });
(void)({ const Value t185581 = P14_77887; ({ const Value t185582[] = {({ const Value t185583[] = {TX(9667)}; call(G.half2_3316, undefined, t185583, uint32_t(1)); }), TX(1408)}; invoke(t185581, NM(154), SITE(118618), t185582, uint32_t(2)); }); });
for (Walk t185584(listed({Value(37.0), Value(39.6)})); t185584.next();) { Value y_77890 = t185584.now();
(void)({ const Value t185585 = P14_77887; ({ const Value t185586[] = {glue({TX(9668), y_77890, TX(9669)}), Value(0.6), listed({Value(48.0), Value(52.0), Value(55.0)}), Value(0.9)}; invoke(t185585, NM(156), SITE(118619), t185586, uint32_t(4)); }); });
}
(void)({ const Value t185587 = P14_77887; ({ const Value t185588[] = {Value(0.0), Value(41.6), Value(52.0), Value(11.0)}; invoke(t185587, NM(542), SITE(118620), t185588, uint32_t(4)); }); });
(void)({ const Value t185589 = P14_77887; ({ const Value t185590[] = {({ const Value t185591[] = {TX(9670)}; call(G.half2_3316, undefined, t185591, uint32_t(1)); }), Value(27.0), Value(33.0), listed({listed({Value(0.0), TX(1339), Value(0.16)}), listed({Value(0.5), TX(1621), Value(0.1)}), listed({Value(1.0), TX(1621), Value(0.5)})})}; invoke(t185589, NM(192), SITE(118621), t185590, uint32_t(4)); }); });
(void)({ const Value t185592 = P14_77887; ({ const Value t185593[] = {({ const Value t185594[] = {Value(47.4), Value(27.8), Value(17.2), Value(11.0), Value(2.6)}; call(G.box5_3321, undefined, t185594, uint32_t(5)); }), TX(1408)}; invoke(t185592, NM(169), SITE(118622), t185593, uint32_t(2)); }); });
(void)({ const Value t185595 = P14_77887; ({ const Value t185596[] = {({ const Value t185597[] = {Value(48.6), Value(29.0), Value(14.8), Value(8.6), Value(1.8)}; call(G.box5_3321, undefined, t185597, uint32_t(5)); }), listed({Value(176.0), Value(180.0), Value(170.0)})}; invoke(t185595, NM(169), SITE(118623), t185596, uint32_t(2)); }); });
(void)({ const Value t185598 = P14_77887; ({ const Value t185599[] = {({ const Value t185600[] = {Value(48.6), Value(29.0), Value(14.8), Value(8.6), Value(1.8)}; call(G.box5_3321, undefined, t185600, uint32_t(5)); }), Value(29.0), Value(38.0), listed({listed({Value(0.0), TX(1408), Value(0.35)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t185598, NM(1710), SITE(118624), t185599, uint32_t(4)); }); });
for (Walk t185601(listed({Value(52.0), Value(56.0), Value(60.0)})); t185601.next();) { Value x_77891 = t185601.now();
(void)({ const Value t185602 = P14_77887; ({ const Value t185603[] = {glue({TX(2295), x_77891, TX(9671)}), Value(0.25), TX(2304), Value(0.5)}; invoke(t185602, NM(1709), SITE(118625), t185603, uint32_t(4)); }); });
}
(void)({ const Value t185604 = P14_77887; ({ const Value t185605[] = {({ const Value t185606[] = {TX(9672)}; call(G.run4_3319, undefined, t185606, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.7)}; invoke(t185604, NM(1709), SITE(118626), t185605, uint32_t(4)); }); });
return undefined;
}
// w 111679
Value f13224(Value d_77996, double y02_77997, double y12_77998, Value P14_77993) { 
(void)({ const Value t187067 = P14_77993; ({ const Value t187068[] = {d_77996, TX(1708)}; invoke(t187067, NM(154), SITE(119107), t187068, uint32_t(2)); }); });
(void)({ const Value t187069 = P14_77993; ({ const Value t187070[] = {d_77996, Value(y02_77997), Value(y12_77998), listed({listed({Value(0.0), listed({Value(40.0), Value(20.0), Value(12.0)}), Value(0.75)}), listed({Value(0.6), listed({Value(96.0), Value(52.0), Value(26.0)}), Value(0.2)}), listed({Value(1.0), listed({Value(170.0), Value(108.0), Value(60.0)}), Value(0.4)})})}; invoke(t187069, NM(192), SITE(119108), t187070, uint32_t(4)); }); });
(void)({ const Value t187071 = P14_77993; ({ const Value t187072[] = {d_77996, Value(0.5), TX(1408), Value(0.8)}; invoke(t187071, NM(156), SITE(119109), t187072, uint32_t(4)); }); });
return undefined;
}
// front 113152
Value w13286(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78329 = c[0]; 
Value D9_78330 = ({ const Value t189550[] = {G.F24_3387}; call(G.sym_3368, undefined, t189550, uint32_t(1)); });
(void)({ const Value t189551 = P14_78329; ({ const Value t189552[] = {Value(74.0), Value(32.4), Value(18.8)}; invoke(t189551, NM(513), SITE(120020), t189552, uint32_t(3)); }); });
(void)({ const Value t189553[] = {P14_78329, Value(124.0), Value(14.0), Value(37.0)}; call(G.under5_3374, undefined, t189553, uint32_t(4)); });
(void)({ const Value t189554 = P14_78329; ({ const Value t189555[] = {D9_78330}; invoke(t189554, NM(154), SITE(120021), t189555, uint32_t(1)); }); });
(void)({ const Value t189556[] = {P14_78329, D9_78330, Value(89.0), Value(35.0), Value(131.4)}; call(G.round11_3372, undefined, t189556, uint32_t(5)); });
Value W6_78331 = TX(10443);
(void)({ const Value t189557[] = {P14_78329, W6_78331, TX(10444), Value(93.0), Value(125.0), listed({listed({Value(32.0), Value(104.0), Value(24.0), Value(12.0)})})}; call(G.pane6_3375, undefined, t189557, uint32_t(6)); });
(void)({ const Value t189558 = P14_78329; ({ const Value t189559[] = {W6_78331, Value(1.0), TX(2336), Value(0.95)}; invoke(t189558, NM(156), SITE(120022), t189559, uint32_t(4)); }); });
(void)({ const Value t189560 = P14_78329; ({ const Value t189561[] = {W6_78331, Value(0.3), TX(2299), Value(0.4)}; invoke(t189560, NM(156), SITE(120023), t189561, uint32_t(4)); }); });
(void)({ const Value t189562 = P14_78329; ({ const Value t189563[] = {({ const Value t189564[] = {Value(0.0), Value(118.0), Value(19.0), Value(4.4), Value(1.2)}; call(G.box6_3371, undefined, t189564, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t189562, NM(154), SITE(120024), t189563, uint32_t(3)); }); });
(void)({ const Value t189565 = P14_78329; ({ const Value t189566[] = {TX(10445), Value(0.8), TX(2336), Value(0.9)}; invoke(t189565, NM(156), SITE(120025), t189566, uint32_t(4)); }); });
(void)({ const Value t189567 = P14_78329; ({ const Value t189568[] = {TX(10446), Value(0.8), TX(2336), Value(0.9)}; invoke(t189567, NM(156), SITE(120026), t189568, uint32_t(4)); }); });
Value N8_78332 = TX(10447);
(void)({ const Value t189569 = P14_78329; ({ const Value t189570[] = {N8_78332, Value(77.0), Value(94.0), listed({listed({Value(0.0), TX(1339), Value(0.75)}), listed({Value(0.4), TX(1339), Value(0.35)}), listed({Value(1.0), TX(1400), Value(0.25)})})}; invoke(t189569, NM(192), SITE(120027), t189570, uint32_t(4)); }); });
(void)({ const Value t189571 = P14_78329; ({ const Value t189572[] = {TX(10448), Value(0.5), TX(2299), Value(0.85)}; invoke(t189571, NM(1709), SITE(120028), t189572, uint32_t(4)); }); });
(void)({ const Value t189573 = P14_78329; ({ const Value t189574[] = {TX(10449), Value(0.6), TX(1400), Value(0.4)}; invoke(t189573, NM(156), SITE(120029), t189574, uint32_t(4)); }); });
(void)({ const Value t189575 = P14_78329; ({ const Value t189576[] = {TX(10450), Value(1.4), TX(1400), Value(0.22)}; invoke(t189575, NM(1709), SITE(120030), t189576, uint32_t(4)); }); });

(void)({ const Value t189577 = P14_78329; ({ const Value t189578[] = {f13287((-0.2)), TX(1407)}; invoke(t189577, NM(154), SITE(120031), t189578, uint32_t(2)); }); });
(void)({ const Value t189579 = P14_78329; ({ const Value t189580[] = {f13287((-0.3)), Value(0.4), TX(2299), Value(0.8)}; invoke(t189579, NM(156), SITE(120032), t189580, uint32_t(4)); }); });
(void)({ const Value t189581 = P14_78329; ({ const Value t189582[] = {f13287(1.3), TX(1430)}; invoke(t189581, NM(154), SITE(120033), t189582, uint32_t(2)); }); });
(void)({ const Value t189583 = P14_78329; ({ const Value t189584[] = {f13287(1.3), Value(54.0), Value(78.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(1.0), TX(1408), Value(0.55)})})}; invoke(t189583, NM(192), SITE(120034), t189584, uint32_t(4)); }); });
Value q2_78334 = ({ const Value t189585[] = {TX(10451)}; call(G.sym_3368, undefined, t189585, uint32_t(1)); });
(void)({ const Value t189586 = P14_78329; ({ const Value t189587[] = {q2_78334, TX(1408)}; invoke(t189586, NM(154), SITE(120035), t189587, uint32_t(2)); }); });
(void)({ const Value t189588 = P14_78329; ({ const Value t189589[] = {q2_78334, Value(0.5), TX(2318), Value(0.8)}; invoke(t189588, NM(156), SITE(120036), t189589, uint32_t(4)); }); });
{ double x_78338 = 1.6;
for (; (x_78338 < 56.0); (void)(x_78338 = (x_78338 + 2.4))) {
(void)({ const Value t189591 = P14_78329; ({ const Value t189592[] = {glue({TX(2295), Value(x_78338), TX(25), Value(((x_78338 > 47.0) ? (59.4 + ((x_78338 - 47.0) * 0.45)) : 58.9)), TX(2296), Value(x_78338), TX(25), Value((76.6 - (x_78338 * 0.035)))}), Value(0.28), TX(2318), Value(0.5)}; invoke(t189591, NM(1709), SITE(120037), t189592, uint32_t(4)); }); });
} }
{ double y_78339 = 60.4;
for (; (y_78339 < 75.0); (void)(y_78339 = (y_78339 + 2.1))) {
(void)({ const Value t189594 = P14_78329; ({ const Value t189595[] = {glue({TX(2295), Value((-(51.0 + ((y_78339 - 60.0) * 0.5)))), TX(25), Value(y_78339), TX(2296), Value((51.0 + ((y_78339 - 60.0) * 0.5))), TX(25), Value(y_78339)}), Value(0.28), TX(2318), Value(0.5)}; invoke(t189594, NM(156), SITE(120038), t189595, uint32_t(4)); }); });
} }
(void)({ const Value t189596 = P14_78329; ({ const Value t189597[] = {TX(10452), TX(2336)}; invoke(t189596, NM(169), SITE(120039), t189597, uint32_t(2)); }); });
Value C3_78335 = ({ const Value t189598[] = {Value(0.0), Value(65.6), Value(31.0), Value(12.4), Value(2.4)}; call(G.box6_3371, undefined, t189598, uint32_t(5)); });
(void)({ const Value t189599 = P14_78329; ({ const Value t189600[] = {C3_78335, listed({Value(66.0), Value(72.0), Value(76.0)})}; invoke(t189599, NM(154), SITE(120040), t189600, uint32_t(2)); }); });
(void)({ const Value t189601 = P14_78329; ({ const Value t189602[] = {C3_78335, Value(0.8), TX(1407), Value(0.95)}; invoke(t189601, NM(156), SITE(120041), t189602, uint32_t(4)); }); });
(void)({ const Value t189603 = P14_78329; ({ const Value t189604[] = {({ const Value t189605[] = {Value(0.0), Value(65.6), Value(27.0), Value(8.8), Value(1.6)}; call(G.box6_3371, undefined, t189605, uint32_t(5)); }), TX(1408)}; invoke(t189603, NM(154), SITE(120042), t189604, uint32_t(2)); }); });
(void)({ const Value t189606 = P14_78329; ({ const Value t189607[] = {({ const Value t189608[] = {Value(0.0), Value(65.6), Value(27.0), Value(8.8), Value(1.6)}; call(G.box6_3371, undefined, t189608, uint32_t(5)); }), Value(0.4), TX(2336), Value(0.8)}; invoke(t189606, NM(156), SITE(120043), t189607, uint32_t(4)); }); });
(void)({ const Value t189609 = P14_78329; ({ const Value t189610[] = {({ const Value t189611[] = {Value(47.0), Value(66.0), Value(7.3)}; call(G.ell_3370, undefined, t189611, uint32_t(3)); }), TX(1408)}; invoke(t189609, NM(169), SITE(120044), t189610, uint32_t(2)); }); });
(void)({ const Value t189612 = P14_78329; ({ const Value t189613[] = {({ const Value t189614[] = {Value(47.0), Value(66.0), Value(6.9)}; call(G.ell_3370, undefined, t189614, uint32_t(3)); }), TX(1407)}; invoke(t189612, NM(169), SITE(120045), t189613, uint32_t(2)); }); });
(void)({ const Value t189615 = P14_78329; ({ const Value t189616[] = {TX(8011), ({ const Value t189617[] = {Value(47.0), Value(66.0), Value(5.9)}; call(G.ell_3370, undefined, t189617, uint32_t(3)); }), listed({Value(208.0), Value(214.0), Value(214.0)})}; invoke(t189615, NM(217), SITE(120046), t189616, uint32_t(3)); }); });
{ double x_78340 = 43.0;
for (; (x_78340 < 52.0); (void)(x_78340 = (x_78340 + 1.6))) {
(void)({ const Value t189619 = P14_78329; ({ const Value t189620[] = {glue({TX(2295), Value(x_78340), TX(25), Value((66.0 - std::sqrt((34.0 - Jpow((x_78340 - 47.0), 2.0))))), TX(2296), Value(x_78340), TX(25), Value((66.0 + std::sqrt((34.0 - Jpow((x_78340 - 47.0), 2.0)))))}), Value(0.25), TX(2318), Value(0.6)}; invoke(t189619, NM(1709), SITE(120047), t189620, uint32_t(4)); }); });
} }
(void)({ const Value t189621 = P14_78329; ({ const Value t189622[] = {({ const Value t189623[] = {Value(76.2), Value(65.6), Value(11.0), Value(11.6)}; call(G.ell_3370, undefined, t189623, uint32_t(4)); }), TX(1400), Value(0.6)}; invoke(t189621, NM(169), SITE(120048), t189622, uint32_t(3)); }); });
(void)({ const Value t189624 = P14_78329; ({ const Value t189625[] = {({ const Value t189626[] = {Value(76.2), Value(65.0), Value(10.2), Value(10.4)}; call(G.ell_3370, undefined, t189626, uint32_t(4)); }), TX(1408), Value(0.85)}; invoke(t189624, NM(169), SITE(120049), t189625, uint32_t(3)); }); });
(void)({ const Value t189627 = P14_78329; ({ const Value t189628[] = {({ const Value t189629[] = {Value(76.2), Value(65.0), Value(9.6)}; call(G.ell_3370, undefined, t189629, uint32_t(3)); }), TX(1407)}; invoke(t189627, NM(169), SITE(120050), t189628, uint32_t(2)); }); });
(void)({ const Value t189630 = P14_78329; ({ const Value t189631[] = {({ const Value t189632[] = {Value(76.2), Value(65.0), Value(9.6)}; call(G.ell_3370, undefined, t189632, uint32_t(3)); }), Value(0.3), TX(2299), Value(0.6)}; invoke(t189630, NM(1709), SITE(120051), t189631, uint32_t(4)); }); });
(void)({ const Value t189633 = P14_78329; ({ const Value t189634[] = {({ const Value t189635[] = {Value(76.2), Value(65.0), Value(8.5)}; call(G.ell_3370, undefined, t189635, uint32_t(3)); }), TX(2318)}; invoke(t189633, NM(169), SITE(120052), t189634, uint32_t(2)); }); });
(void)({ const Value t189636 = P14_78329; ({ const Value t189637[] = {TX(166), ({ const Value t189638[] = {Value(76.2), Value(65.0), Value(8.2)}; call(G.ell_3370, undefined, t189638, uint32_t(3)); }), listed({Value(206.0), Value(213.0), Value(214.0)})}; invoke(t189636, NM(217), SITE(120053), t189637, uint32_t(3)); }); });
{ double x_78341 = 70.6;
for (; (x_78341 < 83.0); (void)(x_78341 = (x_78341 + 2.0))) {
(void)({ const Value t189640 = P14_78329; ({ const Value t189641[] = {glue({TX(2295), Value(x_78341), TX(25), Value((65.0 - std::sqrt((66.0 - Jpow((x_78341 - 76.2), 2.0))))), TX(2296), Value(x_78341), TX(25), Value((65.0 + std::sqrt((66.0 - Jpow((x_78341 - 76.2), 2.0)))))}), Value(0.25), TX(2318), Value(0.55)}; invoke(t189640, NM(1709), SITE(120054), t189641, uint32_t(4)); }); });
} }
(void)({ const Value t189642 = P14_78329; ({ const Value t189643[] = {TX(10453), Value(0.5), TX(1400), Value(0.5)}; invoke(t189642, NM(1709), SITE(120055), t189643, uint32_t(4)); }); });
(void)({ const Value t189644 = P14_78329; ({ const Value t189645[] = {({ const Value t189646[] = {TX(10454)}; call(G.sym_3368, undefined, t189646, uint32_t(1)); }), Value(35.0), Value(50.0), listed({listed({Value(0.0), TX(1400), Value(0.4)}), listed({Value(1.0), TX(1408), Value(0.6)})})}; invoke(t189644, NM(192), SITE(120056), t189645, uint32_t(4)); }); });
(void)({ const Value t189647 = P14_78329; ({ const Value t189648[] = {({ const Value t189649[] = {TX(10455)}; call(G.sym_3368, undefined, t189649, uint32_t(1)); }), TX(1408), Value(0.7)}; invoke(t189647, NM(154), SITE(120057), t189648, uint32_t(3)); }); });
(void)({ const Value t189650 = P14_78329; ({ const Value t189651[] = {({ const Value t189652[] = {Value(66.0), Value(42.4), Value(5.6), Value(3.0)}; call(G.ell_3370, undefined, t189652, uint32_t(4)); }), TX(1408)}; invoke(t189650, NM(169), SITE(120058), t189651, uint32_t(2)); }); });
(void)({ const Value t189653 = P14_78329; ({ const Value t189654[] = {TX(1711), ({ const Value t189655[] = {Value(66.0), Value(42.4), Value(4.6), Value(2.2)}; call(G.ell_3370, undefined, t189655, uint32_t(4)); }), listed({Value(186.0), Value(120.0), Value(52.0)})}; invoke(t189653, NM(217), SITE(120059), t189654, uint32_t(3)); }); });
(void)({ const Value t189656 = P14_78329; ({ const Value t189657[] = {TX(10456), TX(2304)}; invoke(t189656, NM(169), SITE(120060), t189657, uint32_t(2)); }); });
(void)({ const Value t189658 = P14_78329; ({ const Value t189659[] = {TX(10457), Value(0.5), TX(2318), Value(0.8)}; invoke(t189658, NM(1709), SITE(120061), t189659, uint32_t(4)); }); });
Value M6_78336 = ({ const Value t189660[] = {TX(10458)}; call(G.sym_3368, undefined, t189660, uint32_t(1)); });
(void)({ const Value t189661 = P14_78329; ({ const Value t189662[] = {M6_78336, TX(1407)}; invoke(t189661, NM(154), SITE(120062), t189662, uint32_t(2)); }); });
(void)({ const Value t189663 = P14_78329; ({ const Value t189664[] = {M6_78336, Value(44.0), Value(58.0), listed({listed({Value(0.0), TX(2299), Value(0.7)}), listed({Value(0.14), TX(2318), Value(0.5)}), listed({Value(0.3), TX(1551), Value(0.4)}), listed({Value(0.42), TX(2299), Value(0.35)}), listed({Value(0.52), TX(1551), Value(0.7)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t189663, NM(192), SITE(120063), t189664, uint32_t(4)); }); });
(void)({ const Value t189665 = P14_78329; ({ const Value t189666[] = {M6_78336, Value(0.4), TX(2299), Value(0.8)}; invoke(t189665, NM(156), SITE(120064), t189666, uint32_t(4)); }); });
(void)({ const Value t189667 = P14_78329; ({ const Value t189668[] = {TX(10459), Value(0.4), TX(1551), Value(0.8)}; invoke(t189667, NM(1709), SITE(120065), t189668, uint32_t(4)); }); });
return undefined;
}
// dash 118021
Value w13481(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79588 = c[0]; 
(void)({ const Value t198196[] = {P14_79588, Value(1.0), Value((-52.0)), Value((-78.0)), Value(122.0), Value(136.0)}; call(G.pillars_3332, undefined, t198196, uint32_t(6)); });
(void)({ const Value t198197 = P14_79588; ({ const Value t198198[] = {({ const Value t198199[] = {Value(26.0), Value(23.4), Value(24.0), Value(7.0), Value(2.4)}; call(G.box5_3321, undefined, t198199, uint32_t(5)); }), TX(1408)}; invoke(t198197, NM(154), SITE(123332), t198198, uint32_t(2)); }); });
(void)({ const Value t198200 = P14_79588; ({ const Value t198201[] = {({ const Value t198202[] = {Value(27.3), Value(24.6), Value(21.4), Value(4.6), Value(1.4)}; call(G.box5_3321, undefined, t198202, uint32_t(5)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t198200, NM(192), SITE(123333), t198201, uint32_t(4)); }); });
(void)({ const Value t198203 = P14_79588; ({ const Value t198204[] = {({ const Value t198205[] = {Value(36.8), Value(30.2), Value(2.6), Value(20.0)}; call(G.box5_3321, undefined, t198205, uint32_t(4)); }), TX(1408)}; invoke(t198203, NM(154), SITE(123334), t198204, uint32_t(2)); }); });
Value d_79589 = ({ const Value t198206[] = {TX(12170)}; call(G.shut_3318, undefined, t198206, uint32_t(1)); });
(void)({ const Value t198207 = P14_79588; ({ const Value t198208[] = {d_79589, listed({Value(32.0), Value(34.0), Value(36.0)})}; invoke(t198207, NM(154), SITE(123335), t198208, uint32_t(2)); }); });
(void)({ const Value t198209 = P14_79588; ({ const Value t198210[] = {d_79589, Value((-33.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(32.0), Value(34.0), Value(36.0)}), Value(0.0)}), listed({Value(0.55), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.95)})})}; invoke(t198209, NM(192), SITE(123336), t198210, uint32_t(4)); }); });
(void)({ const Value t198211 = P14_79588; ({ const Value t198212[] = {({ const Value t198213[] = {TX(12171)}; call(G.shut_3318, undefined, t198213, uint32_t(1)); }), listed({Value(15.0), Value(16.0), Value(17.0)})}; invoke(t198211, NM(154), SITE(123337), t198212, uint32_t(2)); }); });
(void)({ const Value t198214 = P14_79588; ({ const Value t198215[] = {({ const Value t198216[] = {TX(12172)}; call(G.shut_3318, undefined, t198216, uint32_t(1)); }), Value((-40.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(13.0), Value(14.0), Value(15.0)})}), listed({Value(1.0), listed({Value(6.0), Value(7.0), Value(8.0)})})})}; invoke(t198214, NM(192), SITE(123338), t198215, uint32_t(4)); }); });
(void)({ const Value t198217 = P14_79588; ({ const Value t198218[] = {({ const Value t198219[] = {TX(12173)}; call(G.shut_3318, undefined, t198219, uint32_t(1)); }), Value((-37.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(25.0)})}), listed({Value(1.0), listed({Value(34.0), Value(37.0), Value(39.0)})})})}; invoke(t198217, NM(192), SITE(123339), t198218, uint32_t(4)); }); });
{ double k_79591 = 0.0;
for (; (k_79591 < 6.0); (k_79591 = (k_79591 + 1.0))) {
{
double y_79592 = ((-21.8) - (k_79591 * 2.6)); Value e_79593 = ({ Value t198221 = listed({Value(43.0), Value(53.0), Value(59.6), Value(63.6), Value(64.2), Value(57.6)}); element(t198221, k_79591); });
(void)({ const Value t198222 = P14_79588; ({ const Value t198223[] = {glue({TX(12174), Value(y_79592), TX(2296), e_79593, TX(25), Value((y_79592 - 0.5))}), Value(1.1), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.95)}; invoke(t198222, NM(156), SITE(123340), t198223, uint32_t(4)); }); });
(void)({ const Value t198224 = P14_79588; ({ const Value t198225[] = {glue({TX(12174), Value((y_79592 - 0.9)), TX(2296), e_79593, TX(25), Value((y_79592 - 1.4))}), Value(0.5), TX(1408), Value(0.9)}; invoke(t198224, NM(156), SITE(123341), t198225, uint32_t(4)); }); });
}
} }
(void)({ const Value t198226 = P14_79588; ({ const Value t198227[] = {TX(12175), Value(1.1), listed({Value(15.0), Value(16.0), Value(17.0)}), Value(1.0)}; invoke(t198226, NM(156), SITE(123342), t198227, uint32_t(4)); }); });
(void)({ const Value t198228 = P14_79588; ({ const Value t198229[] = {({ const Value t198230[] = {TX(12176)}; call(G.run4_3319, undefined, t198230, uint32_t(1)); }), Value(0.6), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.55)}; invoke(t198228, NM(156), SITE(123343), t198229, uint32_t(4)); }); });
(void)({ const Value t198231 = P14_79588; ({ const Value t198232[] = {({ const Value t198233[] = {Value(104.0), Value((-34.0)), Value(13.0), Value(9.6), Value(1.2)}; call(G.box5_3321, undefined, t198233, uint32_t(5)); }), TX(1408)}; invoke(t198231, NM(154), SITE(123344), t198232, uint32_t(2)); }); });
(void)({ const Value t198234[] = {P14_79588, Value(105.0), Value((-33.0)), Value(11.0), Value(7.6), Value(3.0), Value(1.0)}; call(G.vent2_3329, undefined, t198234, uint32_t(7)); });
(void)({ const Value t198235 = P14_79588; ({ const Value t198236[] = {({ const Value t198237[] = {TX(12177)}; call(G.run4_3319, undefined, t198237, uint32_t(1)); }), Value(0.4), TX(1408), Value(0.7)}; invoke(t198235, NM(156), SITE(123345), t198236, uint32_t(4)); }); });
(void)({ const Value t198238 = P14_79588; ({ const Value t198239[] = {({ const Value t198240[] = {TX(12178)}; call(G.shut_3318, undefined, t198240, uint32_t(1)); }), Value((-49.0)), Value((-37.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(52.0), Value(56.0), Value(59.0)})})})}; invoke(t198238, NM(192), SITE(123346), t198239, uint32_t(4)); }); });
(void)({ const Value t198241 = P14_79588; ({ const Value t198242[] = {({ const Value t198243[] = {Value(31.0), Value((-45.6)), Value(26.0), Value(5.0), Value(0.6)}; call(G.box5_3321, undefined, t198243, uint32_t(5)); }), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t198241, NM(154), SITE(123347), t198242, uint32_t(2)); }); });
(void)({ const Value t198244 = P14_79588; ({ const Value t198245[] = {({ const Value t198246[] = {Value(35.0), Value((-43.2)), Value(1.6)}; call(G.ov2_3320, undefined, t198246, uint32_t(3)); }), listed({Value(64.0), Value(69.0), Value(73.0)})}; invoke(t198244, NM(154), SITE(123348), t198245, uint32_t(2)); }); });
(void)({ const Value t198247 = P14_79588; ({ const Value t198248[] = {({ const Value t198249[] = {Value(53.4), Value((-43.2)), Value(1.6)}; call(G.ov2_3320, undefined, t198249, uint32_t(3)); }), listed({Value(64.0), Value(69.0), Value(73.0)})}; invoke(t198247, NM(154), SITE(123349), t198248, uint32_t(2)); }); });
(void)({ const Value t198250 = P14_79588; ({ const Value t198251[] = {TX(12179), Value(0.7), listed({Value(150.0), Value(60.0), Value(46.0)}), Value(0.9)}; invoke(t198250, NM(156), SITE(123350), t198251, uint32_t(4)); }); });
(void)({ const Value t198252 = P14_79588; ({ const Value t198253[] = {({ const Value t198254[] = {Value(43.6), Value((-44.3)), Value(1.6), Value(2.2), Value(0.3)}; call(G.box5_3321, undefined, t198254, uint32_t(5)); }), TX(2336)}; invoke(t198252, NM(154), SITE(123351), t198253, uint32_t(2)); }); });
for (Walk t198255(listed({Value(60.0), Value(64.4), Value(80.0)})); t198255.next();) { Value x_79594 = t198255.now();
(void)({ const Value t198256 = P14_79588; ({ const Value t198257[] = {({ const Value t198258[] = {x_79594, Value((-41.6)), Value(1.4)}; call(G.ov2_3320, undefined, t198258, uint32_t(3)); }), TX(1408)}; invoke(t198256, NM(154), SITE(123352), t198257, uint32_t(2)); }); });
}
(void)({ const Value t198259 = P14_79588; ({ const Value t198260[] = {({ const Value t198261[] = {Value(83.6), Value((-43.4)), Value(7.0), Value(2.6), Value(0.4)}; call(G.box5_3321, undefined, t198261, uint32_t(5)); }), listed({Value(48.0), Value(82.0), Value(74.0)}), Value(0.8)}; invoke(t198259, NM(154), SITE(123353), t198260, uint32_t(3)); }); });
for (Walk t198262(listed({listed({Value((-38.0)), listed({Value(40.0), Value(43.0), Value(45.0)})}), listed({Value((-44.0)), listed({Value(40.0), Value(43.0), Value(45.0)})})})); t198262.next();) { const Value t198263 = listOf(t198262.now()); Value x_79595 = element(t198263, 0.0); Value c3_79596 = element(t198263, 1.0);
{
(void)({ const Value t198264 = P14_79588; ({ const Value t198265[] = {({ const Value t198266[] = {x_79595, Value((-45.0)), Value(1.9)}; call(G.ov2_3320, undefined, t198266, uint32_t(3)); }), TX(1408)}; invoke(t198264, NM(154), SITE(123354), t198265, uint32_t(2)); }); });
(void)({ const Value t198267 = P14_79588; ({ const Value t198268[] = {({ const Value t198269[] = {x_79595, Value((-45.0)), Value(1.4)}; call(G.ov2_3320, undefined, t198269, uint32_t(3)); }), c3_79596}; invoke(t198267, NM(154), SITE(123355), t198268, uint32_t(2)); }); });
}
}
Value c2_79590 = ({ const Value t198270[] = {TX(12180)}; call(G.shut_3318, undefined, t198270, uint32_t(1)); });
(void)({ const Value t198271 = P14_79588; ({ const Value t198272[] = {c2_79590, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t198271, NM(154), SITE(123356), t198272, uint32_t(2)); }); });
(void)({ const Value t198273 = P14_79588; ({ const Value t198274[] = {c2_79590, Value((-74.0)), Value((-50.0)), listed({listed({Value(0.0), listed({Value(18.0), Value(19.0), Value(20.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t198273, NM(192), SITE(123357), t198274, uint32_t(4)); }); });
(void)({ const Value t198275 = P14_79588; ({ const Value t198276[] = {({ const Value t198277[] = {Value(41.6), Value((-58.4)), Value(21.0), Value(6.4), Value(0.5)}; call(G.box5_3321, undefined, t198277, uint32_t(5)); }), listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t198275, NM(154), SITE(123358), t198276, uint32_t(2)); }); });
(void)({ const Value t198278 = P14_79588; ({ const Value t198279[] = {({ const Value t198280[] = {Value(47.6), Value((-56.4)), Value(9.0), Value(2.6), Value(0.3)}; call(G.box5_3321, undefined, t198280, uint32_t(5)); }), listed({Value(150.0), Value(60.0), Value(40.0)}), Value(0.75)}; invoke(t198278, NM(154), SITE(123359), t198279, uint32_t(3)); }); });
for (Walk t198281(listed({Value(44.4), Value(60.0)})); t198281.next();) { Value x_79597 = t198281.now();
(void)({ const Value t198282 = P14_79588; ({ const Value t198283[] = {({ const Value t198284[] = {x_79597, Value((-55.2)), Value(1.4)}; call(G.ov2_3320, undefined, t198284, uint32_t(3)); }), listed({Value(76.0), Value(81.0), Value(85.0)})}; invoke(t198282, NM(154), SITE(123360), t198283, uint32_t(2)); }); });
}
(void)({ const Value t198285 = P14_79588; ({ const Value t198286[] = {({ const Value t198287[] = {Value(41.6), Value((-66.0)), Value(21.0), Value(5.8), Value(0.5)}; call(G.box5_3321, undefined, t198287, uint32_t(5)); }), TX(1408)}; invoke(t198285, NM(154), SITE(123361), t198286, uint32_t(2)); }); });
(void)({ const Value t198288 = P14_79588; ({ const Value t198289[] = {({ const Value t198290[] = {TX(12181)}; call(G.shut_3318, undefined, t198290, uint32_t(1)); }), Value((-76.0)), Value((-62.0)), listed({listed({Value(0.0), TX(1408)}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t198288, NM(192), SITE(123362), t198289, uint32_t(4)); }); });
(void)({ const Value t198291 = P14_79588; ({ const Value t198292[] = {TX(12182), Value(1.8), listed({Value(38.0), Value(41.0), Value(43.0)}), Value(1.0)}; invoke(t198291, NM(156), SITE(123363), t198292, uint32_t(4)); }); });
(void)({ const Value t198293 = P14_79588; ({ const Value t198294[] = {({ const Value t198295[] = {TX(12183)}; call(G.shut_3318, undefined, t198295, uint32_t(1)); }), Value((-56.0)), Value((-47.0)), listed({listed({Value(0.0), TX(1408)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)})})})}; invoke(t198293, NM(192), SITE(123364), t198294, uint32_t(4)); }); });
return undefined;
}
// draw 118441
Value w13492(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79692 = c[0]; 
(void)({ const Value t199052[] = {P14_79692, Value(2.0), Value(25.0)}; call(G.stalks_3330, undefined, t199052, uint32_t(3)); });
Value c2_79693 = listed({Value(36.0), Value(38.0), Value(40.0)});
for (Walk t199053(listed({Value((-1.0)), Value(1.0)})); t199053.next();) { Value k_79695 = t199053.now();
{
(void)({ const Value t199054[] = {P14_79692, listed({listed({Value((num(k_79695) * 6.0)), Value(1.8)}), listed({Value((num(k_79695) * 16.4)), Value(5.0)})}), Value(6.4), Value(5.4), c2_79693}; call(G.spoke2_3328, undefined, t199054, uint32_t(5)); });
(void)({ const Value t199055 = P14_79692; ({ const Value t199056[] = {({ const Value t199057[] = {Value((num(k_79695) * 9.6)), Value(2.9), Value(0.9)}; call(G.ov2_3320, undefined, t199057, uint32_t(3)); }), TX(1408)}; invoke(t199055, NM(154), SITE(123613), t199056, uint32_t(2)); }); });
}
}
(void)({ const Value t199058[] = {P14_79692, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-16.6))})}), Value(6.4), Value(5.4), c2_79693}; call(G.spoke2_3328, undefined, t199058, uint32_t(5)); });
(void)({ const Value t199059 = P14_79692; ({ const Value t199060[] = {({ const Value t199061[] = {Value(0.0), Value((-10.4)), Value(0.9)}; call(G.ov2_3320, undefined, t199061, uint32_t(3)); }), TX(1408)}; invoke(t199059, NM(154), SITE(123614), t199060, uint32_t(2)); }); });
(void)({ const Value t199062[] = {P14_79692, Value(18.2), Value(3.4), listed({Value(30.0), Value(32.0), Value(34.0)})}; call(G.rim2_3327, undefined, t199062, uint32_t(4)); });
Value h4_79694 = ({ const Value t199063[] = {TX(12306)}; call(G.shut_3318, undefined, t199063, uint32_t(1)); });
(void)({ const Value t199064 = P14_79692; ({ const Value t199065[] = {h4_79694, listed({Value(38.0), Value(41.0), Value(43.0)})}; invoke(t199064, NM(154), SITE(123615), t199065, uint32_t(2)); }); });
(void)({ const Value t199066 = P14_79692; ({ const Value t199067[] = {h4_79694, Value((-8.6)), Value(6.4), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t199066, NM(192), SITE(123616), t199067, uint32_t(4)); }); });
(void)({ const Value t199068 = P14_79692; ({ const Value t199069[] = {h4_79694, Value(0.4), TX(1408), Value(0.7)}; invoke(t199068, NM(156), SITE(123617), t199069, uint32_t(4)); }); });
(void)({ const Value t199070 = P14_79692; ({ const Value t199071[] = {({ const Value t199072[] = {Value(0.0), Value(0.8), Value(3.3)}; call(G.ov2_3320, undefined, t199072, uint32_t(3)); }), TX(1408)}; invoke(t199070, NM(154), SITE(123618), t199071, uint32_t(2)); }); });
(void)({ const Value t199073 = P14_79692; ({ const Value t199074[] = {({ const Value t199075[] = {Value(0.0), Value(0.8), Value(3.0)}; call(G.ov2_3320, undefined, t199075, uint32_t(3)); }), Value(0.35), listed({Value(188.0), Value(156.0), Value(84.0)}), Value(0.9)}; invoke(t199073, NM(156), SITE(123619), t199074, uint32_t(4)); }); });
return undefined;
}
// draw 119362
Value w13540(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80015 = c[0]; Value L2_80016 = c[1]; Value X_80017 = c[2]; 
const Value t200769 = listOf(({ const Value t200768[] = {P14_80015, L2_80016, X_80017, made(SHAPE(1897), {Value(0.78), Value(0.7), Value(14.0), Value(18.0), Value(8.0)})}; call(G.gap2_3483, undefined, t200768, uint32_t(4)); })); Value x_80018 = element(t200769, 0.0); Value y_80019 = element(t200769, 1.0);
(void)({ const Value t200770[] = {P14_80015, ({ const Value t200771[] = {Value((num(x_80018) * 0.44)), Value(0.0), Value((num(x_80018) * 0.3)), Value((num(y_80019) - 4.0)), Value(4.0)}; call(G.between4_3493, undefined, t200771, uint32_t(5)); }), Value(0.0), y_80019, Value(0.1)}; call(G.raise_3486, undefined, t200770, uint32_t(5)); });
(void)({ const Value t200772[] = {P14_80015, ({ const Value t200773[] = {Value((num(x_80018) * 0.44)), Value(0.0), Value((num(x_80018) * 0.3)), Value((num(y_80019) - 4.0)), Value(4.0)}; call(G.two5_3491, undefined, t200773, uint32_t(5)); }), Value(0.42), Value(1.3)}; call(G.fold_3485, undefined, t200772, uint32_t(4)); });
(void)({ const Value t200774[] = {P14_80015, Value((num(x_80018) * 0.6)), Value((num(x_80018) * 0.52)), Value((num(y_80019) * 0.26)), Value((num(y_80019) * 0.92)), Value((-2.4)), Value((num(x_80018) * 0.24)), made(SHAPE(1898), {Value(4.0), Value(22.0), Value(10.0)})}; call(G.wing_3481, undefined, t200774, uint32_t(8)); });
(void)({ const Value t200775[] = {P14_80015, Value((num(x_80018) * 1.16)), Value((num(x_80018) * 1.2)), Value(0.0), add(L2_80016, Value(20.0)), Value(4.0), Value(26.0), made(SHAPE(1894), {Value(3.0)})}; call(G.wing_3481, undefined, t200775, uint32_t(8)); });
if (!truthy(get(get(P14_80015, NM(80), SITE(124205)), NM(355), SITE(124206)))) {
(void)({ const Value t200776 = P14_80015; ({ const Value t200777[] = {glue({TX(2295), ({ const Value t200778[] = {Value((num(x_80018) * 0.56))}; call(G.N5_3479, undefined, t200778, uint32_t(1)); }), TX(25), ({ const Value t200779[] = {Value((num(y_80019) * 0.3))}; call(G.N5_3479, undefined, t200779, uint32_t(1)); }), TX(8013), ({ const Value t200780[] = {Value((num(x_80018) * 0.66))}; call(G.N5_3479, undefined, t200780, uint32_t(1)); }), TX(25), ({ const Value t200781[] = {Value((num(y_80019) * 0.5))}; call(G.N5_3479, undefined, t200781, uint32_t(1)); }), TX(183), ({ const Value t200782[] = {Value((num(x_80018) * 0.5))}; call(G.N5_3479, undefined, t200782, uint32_t(1)); }), TX(25), ({ const Value t200783[] = {Value((num(y_80019) * 0.82))}; call(G.N5_3479, undefined, t200783, uint32_t(1)); }), TX(8013), ({ const Value t200784[] = {Value((num(x_80018) * 0.5))}; call(G.N5_3479, undefined, t200784, uint32_t(1)); }), TX(25), ({ const Value t200785[] = {Value((num(y_80019) * 0.5))}; call(G.N5_3479, undefined, t200785, uint32_t(1)); }), TX(183), ({ const Value t200786[] = {Value((num(x_80018) * 0.56))}; call(G.N5_3479, undefined, t200786, uint32_t(1)); }), TX(25), ({ const Value t200787[] = {Value((num(y_80019) * 0.3))}; call(G.N5_3479, undefined, t200787, uint32_t(1)); }), TX(2297)}), TX(1408), Value(0.3)}; invoke(t200776, NM(169), SITE(124207), t200777, uint32_t(3)); }); });
}
(void)({ const Value t200788 = P14_80015; ({ const Value t200789[] = {glue({TX(2295), ({ const Value t200790[] = {Value((num(x_80018) * 0.54))}; call(G.N5_3479, undefined, t200790, uint32_t(1)); }), TX(25), ({ const Value t200791[] = {Value((num(y_80019) * 0.3))}; call(G.N5_3479, undefined, t200791, uint32_t(1)); }), TX(2296), ({ const Value t200792[] = {Value((num(x_80018) * 0.78))}; call(G.N5_3479, undefined, t200792, uint32_t(1)); }), TX(25), ({ const Value t200793[] = {Value((num(y_80019) * 0.27))}; call(G.N5_3479, undefined, t200793, uint32_t(1)); }), TX(2296), ({ const Value t200794[] = {Value((num(x_80018) * 0.76))}; call(G.N5_3479, undefined, t200794, uint32_t(1)); }), TX(25), ({ const Value t200795[] = {Value((num(y_80019) * 0.32))}; call(G.N5_3479, undefined, t200795, uint32_t(1)); }), TX(2296), ({ const Value t200796[] = {Value((num(x_80018) * 0.55))}; call(G.N5_3479, undefined, t200796, uint32_t(1)); }), TX(25), ({ const Value t200797[] = {Value((num(y_80019) * 0.35))}; call(G.N5_3479, undefined, t200797, uint32_t(1)); }), TX(2297)}), TX(1408), Value(0.9)}; invoke(t200788, NM(169), SITE(124208), t200789, uint32_t(3)); }); });
return undefined;
}
// draw 119555
Value w13565(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80143 = c[0]; Value L2_80144 = c[1]; Value X_80145 = c[2]; 
const Value t201088 = listOf(({ const Value t201087[] = {P14_80143, L2_80144, X_80145, made(SHAPE(1897), {Value(0.9), Value(0.86), Value(6.0), Value(6.0), Value(4.0)})}; call(G.gap2_3483, undefined, t201087, uint32_t(4)); })); Value x_80146 = element(t201088, 0.0); Value y_80147 = element(t201088, 1.0);
(void)({ const Value t201089[] = {P14_80143, ({ const Value t201090[] = {Value((num(x_80146) * 0.66)), Value(0.0), Value((num(x_80146) * 0.6)), Value((num(y_80147) - 8.0))}; call(G.two5_3491, undefined, t201090, uint32_t(4)); }), Value(0.3), Value(1.3)}; call(G.fold_3485, undefined, t201089, uint32_t(4)); });
(void)({ const Value t201091[] = {P14_80143, Value((num(x_80146) * 0.66)), Value((num(x_80146) * 0.6)), Value(0.0), Value((num(y_80147) - 8.0)), Value(1.2), Value(16.0)}; call(G.swell_3480, undefined, t201091, uint32_t(7)); });
(void)({ const Value t201092[] = {P14_80143, Value((num(x_80146) * 0.33)), Value((num(x_80146) * 0.31)), Value((num(L2_80144) * 0.22)), Value((num(L2_80144) * 0.8)), Value(3.2), Value(6.0), made(SHAPE(1902), {Value(14.0), Value(12.0)})}; call(G.swell_3480, undefined, t201092, uint32_t(8)); });
if (!truthy(get(get(P14_80143, NM(80), SITE(124250)), NM(355), SITE(124251)))) {
(void)({ const Value t201093[] = {P14_80143, ({ const Value t201094[] = {Value((num(x_80146) * 0.33)), Value((num(L2_80144) * 0.22)), Value((num(x_80146) * 0.31)), Value((num(L2_80144) * 0.8))}; call(G.between4_3493, undefined, t201094, uint32_t(4)); }), Value(0.0), y_80147, Value(0.13)}; call(G.raise_3486, undefined, t201093, uint32_t(5)); });
}
double a2_80148 = (num(x_80146) * 0.2); double b_80149 = (num(L2_80144) * 0.42); double c2_80150 = (num(L2_80144) * 0.64);
(void)({ const Value t201095 = P14_80143; ({ const Value t201096[] = {({ const Value t201097[] = {Value((-a2_80148)), Value(b_80149), Value(a2_80148), Value(c2_80150), Value(1.5)}; call(G.box7_3488, undefined, t201097, uint32_t(5)); }), TX(1408), Value(0.95)}; invoke(t201095, NM(154), SITE(124252), t201096, uint32_t(3)); }); });
{ double i_80151 = 1.0;
for (; (i_80151 < 7.0); (i_80151 = (i_80151 + 1.0))) {
(void)({ const Value t201099 = P14_80143; ({ const Value t201100[] = {glue({TX(2295), ({ const Value t201101[] = {Value(((-a2_80148) + 1.0))}; call(G.N5_3479, undefined, t201101, uint32_t(1)); }), TX(25), ({ const Value t201102[] = {Value((b_80149 + (((c2_80150 - b_80149) * i_80151) / 7.0)))}; call(G.N5_3479, undefined, t201102, uint32_t(1)); }), TX(2296), ({ const Value t201103[] = {Value((a2_80148 - 1.0))}; call(G.N5_3479, undefined, t201103, uint32_t(1)); }), TX(25), ({ const Value t201104[] = {Value((b_80149 + (((c2_80150 - b_80149) * i_80151) / 7.0)))}; call(G.N5_3479, undefined, t201104, uint32_t(1)); })}), Value(0.7), TX(1551), Value(0.16)}; invoke(t201099, NM(156), SITE(124253), t201100, uint32_t(4)); }); });
} }
(void)({ const Value t201105 = P14_80143; ({ const Value t201106[] = {({ const Value t201107[] = {Value((-a2_80148)), Value(b_80149), Value(a2_80148), Value(c2_80150), Value(1.5)}; call(G.box7_3488, undefined, t201107, uint32_t(5)); }), Value(0.5), TX(2299), Value(0.8)}; invoke(t201105, NM(156), SITE(124254), t201106, uint32_t(4)); }); });
(void)({ const Value t201108 = P14_80143; ({ const Value t201109[] = {({ const Value t201110[] = {Value(((-num(x_80146)) * 0.74)), Value(1.0), Value((num(x_80146) * 0.74)), Value(4.4), Value(1.0)}; call(G.box7_3488, undefined, t201110, uint32_t(5)); }), TX(1408), Value(0.92)}; invoke(t201108, NM(154), SITE(124255), t201109, uint32_t(3)); }); });
return undefined;
}
// w 122512
double f13847(double i_81725, Value L2_81713) { 
return Jmin(1.0, num(({ const Value t205499 = L2_81713; ({ const Value t205500[] = {Value(((i_81725 + 0.5) / 6.0)), Value(0.55)}; invoke(t205499, NM(231), SITE(127896), t205500, uint32_t(2)); }); })));
}
// stir 122608
Value w13855(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_81759 = c[0]; Value L2_81760 = c[1]; Value st4_81761 = c[2]; Value s2_81762 = c[3]; Value side7_81763 = c[4]; Value wind_81764 = c[5]; Value time_81765 = c[6]; 
Value C3_81766 = get(self, NM(2675), SITE(128003)); Value T4_81767 = get(self, NM(1405), SITE(128004)); Value W6_81768 = get(self, NM(32), SITE(128005)); Value here3_81769 = get(K_81759, NM(91), SITE(128006)); Value O2_81770 = get(self, NM(947), SITE(128007)); Value D9_81771 = ({ const Value t205618[] = {W6_81768}; call(G.dustOf_1141, undefined, t205618, uint32_t(1)); });
(void)({ const Value t205619 = C3_81766; ({ const Value t205620[] = {self}; invoke(t205619, NM(1193), SITE(128008), t205620, uint32_t(1)); }); });
(void)({ const Value t205621 = D9_81771; ({ const Value t205622[] = {K_81759, get(O2_81770, NM(798), SITE(128009)), made(SHAPE(361), {s2_81762, ({ const Value t205623 = get(st4_81761, NM(141), SITE(128010)); truthy(t205623) ? t205623 : Value(0.0); }), Value((30.0 - num(side7_81763))), ({ const Value t205624 = get(st4_81761, NM(11), SITE(128011)); truthy(t205624) ? t205624 : Value(4.5); }), Value(less(({ const Value t205625 = get(st4_81761, NM(820), SITE(128012)); truthy(t205625) ? t205625 : Value(0.0); }), Value(0.4), 1)), get(K_81759, NM(300), SITE(128013))})}; invoke(t205621, NM(370), SITE(128014), t205622, uint32_t(3)); }); });
for (Walk t205626(get(D9_81771, NM(156), SITE(128015))); t205626.next();) { Value p_81776 = t205626.now();
{
if (equal(get(p_81776, NM(9), SITE(128016)), TX(747))) {
continue;
}
Value q2_81777 = ({ const Value t205627 = T4_81767; ({ const Value t205628[] = {get(p_81776, NM(76), SITE(128017)), Value(object())}; invoke(t205627, NM(6), SITE(128018), t205628, uint32_t(2)); }); }); double l_81778 = (30.0 - num(get(p_81776, NM(74), SITE(128019)))); Value x_81779 = ({ Value t205629 = get(q2_81777, NM(0), SITE(128020)); add(t205629, Value((std::cos(num(get(q2_81777, NM(100), SITE(128021)))) * l_81778))); }); Value z_81780 = ({ Value t205630 = get(q2_81777, NM(74), SITE(128022)); add(t205630, Value((std::sin(num(get(q2_81777, NM(100), SITE(128023)))) * l_81778))); }); double u_81781 = ({ Value t205631 = get(p_81776, NM(93), SITE(128024)); (num(t205631) / num(get(p_81776, NM(82), SITE(128025)))); });
if (truthy(get(p_81776, NM(1127), SITE(128026)))) {
(void)({ const Value t205632 = C3_81766; ({ const Value t205633[] = {x_81779, ({ Value t205634 = get(q2_81777, NM(33), SITE(128027)); add(t205634, get(p_81776, NM(155), SITE(128028))); }), z_81780, Value(Jmax(0.03, (num(get(p_81776, NM(97), SITE(128029))) * 1.5))), ({ const Value t205635 = K_81759; ({ const Value t205636[] = {get(p_81776, NM(199), SITE(128030)), listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; invoke(t205635, NM(189), SITE(128031), t205636, uint32_t(3)); }); }), Value(0.95)}; invoke(t205632, NM(675), SITE(128032), t205633, uint32_t(6)); }); });
} else {
(void)({ const Value t205637 = C3_81766; ({ const Value t205638[] = {x_81779, ({ Value t205640 = ({ Value t205639 = get(q2_81777, NM(33), SITE(128033)); add(t205639, get(p_81776, NM(155), SITE(128034))); }); add(t205640, Value((num(get(p_81776, NM(97), SITE(128035))) * 0.4))); }), z_81780, Value((num(get(p_81776, NM(97), SITE(128036))) * 1.1)), get(p_81776, NM(199), SITE(128037)), Value((({ Value t205641 = get(p_81776, NM(107), SITE(128038)); (num(t205641) * Jmin(1.0, (num(get(p_81776, NM(93), SITE(128039))) * 14.0))); }) * Jpow((1.0 - u_81781), 1.3)))}; invoke(t205637, NM(675), SITE(128040), t205638, uint32_t(6)); }); });
}
}
}
for (Walk t205642(({ const Value t205644 = get(st4_81761, NM(3096), SITE(128041)); truthy(t205644) ? t205644 : Value(array()); })); t205642.next();) { const Value t205643 = listOf(t205642.now()); Value w_81782 = element(t205643, 0.0); Value q2_81783 = element(t205643, 1.0);
{
(void)({ const Value t205645 = w_81782; ({ const Value t205646[] = {self, q2_81783, L2_81760}; invoke(t205645, NM(220), SITE(128042), t205646, uint32_t(3)); }); });
(void)({ const Value t205647 = w_81782; ({ const Value t205648[] = {self, q2_81783, L2_81760}; invoke(t205647, NM(879), SITE(128043), t205648, uint32_t(3)); }); });
}
}
double wet6_81772 = ({ Value t205653 = ({ const Value t205649[] = {({ const Value t205650 = get(here3_81769, NM(463), SITE(128044)); truthy(t205650) ? t205650 : Value(0.0); }), Value(0.35), Value(0.8)}; call(G.ease_28, undefined, t205649, uint32_t(3)); }); (num(t205653) * (1.0 - num(({ const Value t205651[] = {({ const Value t205652 = get(here3_81769, NM(2700), SITE(128045)); truthy(t205652) ? t205652 : Value(0.0); }), Value(0.1), Value(0.4)}; call(G.ease_28, undefined, t205651, uint32_t(3)); })))); }); Value snow2_81773 = ({ const Value t205654[] = {({ const Value t205655 = get(here3_81769, NM(2700), SITE(128046)); truthy(t205655) ? t205655 : Value(0.0); }), Value(0.1), Value(0.6)}; call(G.ease_28, undefined, t205654, uint32_t(3)); }); Value sand3_81774 = ({ const Value t205656 = get(here3_81769, NM(634), SITE(128047)); truthy(t205656) ? t205656 : Value(0.0); }); double much2_81775 = (truthy(({ const Value t205657 = get(here3_81769, NM(427), SITE(128048)); truthy(t205657) ? t205657 : get(here3_81769, NM(209), SITE(128049)); })) ? (0.2 * wet6_81772) : Jmax(Jmax(wet6_81772, num(snow2_81773)), (0.7 * num(sand3_81774))));
if ((much2_81775 > 0.04)) {
{
Value col_81784 = ((less(snow2_81773, Value(wet6_81772), 3) && less(snow2_81773, sand3_81774, 3)) ? ({ const Value t205658 = K_81759; ({ const Value t205659[] = {get(L2_81760, NM(238), SITE(128050)), ({ const Value t205660 = L2_81760; ({ const Value t205661[] = {listed({Value(236.0), Value(240.0), Value(245.0)})}; invoke(t205660, NM(229), SITE(128051), t205661, uint32_t(1)); }); }), Value(0.6)}; invoke(t205658, NM(189), SITE(128052), t205659, uint32_t(3)); }); }) : (less(sand3_81774, Value(wet6_81772), 1) ? ({ const Value t205662 = L2_81760; ({ const Value t205663[] = {listed({Value(204.0), Value(164.0), Value(114.0)})}; invoke(t205662, NM(229), SITE(128053), t205663, uint32_t(1)); }); }) : ({ const Value t205664 = K_81759; ({ const Value t205665[] = {get(L2_81760, NM(238), SITE(128054)), listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.16 + (0.12 * num(get(L2_81760, NM(223), SITE(128055))))))}; invoke(t205664, NM(189), SITE(128056), t205665, uint32_t(3)); }); })));
for (Walk t205666((truthy(get(O2_81770, NM(815), SITE(128060))) ? ({ Arr* t205667 = array(2); spread(t205667, get(O2_81770, NM(156), SITE(128057))); t205667->push(get(O2_81770, NM(815), SITE(128058))); Value{t205667}; }) : get(O2_81770, NM(156), SITE(128059)))); t205666.next();) { Value q2_81785 = t205666.now();
{
Value o_81786 = get(q2_81785, NM(80), SITE(128061)); Value v_81787 = (truthy(o_81786) ? Value(({ Value t205668 = get(o_81786, NM(141), SITE(128062)); (num(t205668) * num(get(o_81786, NM(85), SITE(128063)))); })) : ({ const Value t205669 = get(st4_81761, NM(141), SITE(128064)); truthy(t205669) ? t205669 : Value(0.0); }));
if (truthy(({ const bool t205673 = (((std::fabs(num(v_81787)) < 6.0) || less(get(q2_81785, NM(755), SITE(128065)), Value(190.0), 1)) || less(get(q2_81785, NM(755), SITE(128066)), Value((-30.0)), 0)); t205673 ? Value(t205673) : ({ Value t205671; t205671 = ({ const Value t205672 = o_81786; if (t205672.none()) goto L205670; get(t205672, NM(497), SITE(128067)); }); L205670: t205671; }); }))) {
continue;
}
Value big3_81788 = ({ const Value t205674 = o_81786; !truthy(t205674) ? t205674 : Value(less(get(get(q2_81785, NM(571), SITE(128068)), NM(155), SITE(128069)), Value(2.3), 1)); });
(void)({ const Value t205675 = C3_81766; ({ const Value t205676[] = {Value(0.0), listed({get(q2_81785, NM(0), SITE(128070)), get(q2_81785, NM(33), SITE(128071)), get(q2_81785, NM(74), SITE(128072))}), listed({Value((std::sin(num(get(({ const Value t205677 = T4_81767; ({ const Value t205678[] = {add(s2_81762, get(q2_81785, NM(755), SITE(128073))), Value(object())}; invoke(t205677, NM(6), SITE(128074), t205678, uint32_t(2)); }); }), NM(100), SITE(128075)))) * num(v_81787))), Value(0.0), Value(((-std::cos(num(get(({ const Value t205679 = T4_81767; ({ const Value t205680[] = {add(s2_81762, get(q2_81785, NM(755), SITE(128076))), Value(object())}; invoke(t205679, NM(6), SITE(128077), t205680, uint32_t(2)); }); }), NM(100), SITE(128078))))) * num(v_81787)))}), made(SHAPE(1962), {get(get(q2_81785, NM(571), SITE(128079)), NM(11), SITE(128080)), get(get(q2_81785, NM(571), SITE(128081)), NM(32), SITE(128082)), Value(({ double t205682 = (much2_81775 * num(({ const Value t205681[] = {Value(std::fabs(num(v_81787))), Value(7.0), Value(26.0)}; call(G.ease_28, undefined, t205681, uint32_t(3)); }))); (t205682 * (truthy(o_81786) ? 1.0 : 0.55)); })), col_81784, time_81765, wind_81764, Value((truthy(big3_81788) ? 2.1 : (truthy(o_81786) ? 0.85 : 0.5))), Value((truthy(o_81786) ? ({ double t205683 = Jmod(double(i32(num(get(o_81786, NM(1), SITE(128083)))) | i32(0.0)), 97.0); (t205683 + (num(get(q2_81785, NM(86), SITE(128084))) * 7.0)); }) : 3.0))})}; invoke(t205675, NM(1427), SITE(128085), t205676, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t205684 = C3_81766; ({ const Value t205685[] = {get(self, NM(278), SITE(128086))}; invoke(t205684, NM(271), SITE(128087), t205685, uint32_t(1)); }); });
return undefined;
}
// v 122811
Value w13879(const Call& c) { (void)c;     Value t_81922 = c[0]; Value s2_81923 = c[1]; 
return Value(({ Value t205991 = ({ const Value t205985 = get(t_81922, NM(2242), SITE(128374)); truthy(t205985) ? t205985 : Value(0.0); }); (num(t205991) / num(({ const Value t205990 = ({ const Value t205989 = ({ Value t205987; t205987 = ({ const Value t205988 = get(s2_81923, NM(1938), SITE(128375)); if (t205988.none()) goto L205986; get(t205988, NM(252), SITE(128376)); }); L205986: t205987; }); truthy(t205989) ? t205989 : get(s2_81923, NM(1938), SITE(128377)); }); truthy(t205990) ? t205990 : Value(60.0); }))); }));
}
// pump 122838
Value w13892(const Call& c) { (void)c;     Value p_81953 = c[0]; Value x_81954 = c[1]; Value y_81955 = c[2]; Value h4_81956 = c[3]; Value c2_81957 = c[4]; Value w_81958 = c[5]; 
double q2_81959 = (num(h4_81956) / 2.0);
(void)({ const Value t206009 = p_81953; ({ const Value t206010[] = {c2_81957, w_81958, Value((num(x_81954) - (q2_81959 * 0.62))), add(y_81955, Value(q2_81959)), add(x_81954, Value((q2_81959 * 0.3))), add(y_81955, Value(q2_81959))}; invoke(t206009, NM(195), SITE(128389), t206010, uint32_t(6)); }); });
(void)({ const Value t206011 = get(p_81953, NM(0), SITE(128390)); ({ const Value t206012[] = {Value((num(x_81954) - (q2_81959 * 0.5))), Value((num(y_81955) - q2_81959)), Value((q2_81959 * 0.68)), Value((q2_81959 * 2.0))}; invoke(t206011, NM(332), SITE(128391), t206012, uint32_t(4)); }); });
(void)({ const Value t206013 = p_81953; ({ const Value t206014[] = {c2_81957, w_81958, Value((num(x_81954) - (q2_81959 * 0.5))), Value((num(y_81955) - (q2_81959 * 0.2))), add(x_81954, Value((q2_81959 * 0.18))), Value((num(y_81955) - (q2_81959 * 0.2)))}; invoke(t206013, NM(195), SITE(128392), t206014, uint32_t(6)); }); });
(void)({ const Value t206015 = p_81953; ({ const Value t206016[] = {c2_81957, w_81958, add(x_81954, Value((q2_81959 * 0.18))), Value((num(y_81955) - (q2_81959 * 0.1))), add(x_81954, Value((q2_81959 * 0.5))), y_81955, add(x_81954, Value((q2_81959 * 0.5))), add(y_81955, Value((q2_81959 * 0.6))), add(x_81954, Value((q2_81959 * 0.82))), add(y_81955, Value((q2_81959 * 0.6))), add(x_81954, Value((q2_81959 * 0.82))), Value((num(y_81955) - (q2_81959 * 0.45))), add(x_81954, Value((q2_81959 * 0.45))), Value((num(y_81955) - (q2_81959 * 0.85)))}; invoke(t206015, NM(195), SITE(128393), t206016, uint32_t(14)); }); });
return undefined;
}
// on 122976
Value w13906(const Call& c) { Globals& G = *now_; (void)c;     Value p_82043 = c[0]; Value v_82044 = c[1]; 
(void)({ const Value t206137[] = {p_82043, v_82044, Value((-5.4)), Value((-2.9)), Value(10.8), TX(5488), TX(5485), Value(2.9)}; call(G.TEMPS_3627, undefined, t206137, uint32_t(8)); });
return undefined;
}
// door 124527
Value w14066(const Call& c) { (void)c;     Value D9_82830 = c[0]; 
Value I2_82831 = TX(12841);
(void)({ const Value t208172 = D9_82830; ({ const Value t208173[] = {I2_82831, listed({Value(104.0), Value(109.0), Value(113.0)})}; invoke(t208172, NM(154), SITE(129961), t208173, uint32_t(2)); }); });
(void)({ const Value t208174 = D9_82830; ({ const Value t208175[] = {I2_82831, listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.6), TX(1408), Value(0.1)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t208174, NM(192), SITE(129962), t208175, uint32_t(2)); }); });
(void)({ const Value t208176 = D9_82830; ({ const Value t208177[] = {I2_82831, Value(0.45), TX(1408), Value(0.8)}; invoke(t208176, NM(306), SITE(129963), t208177, uint32_t(4)); }); });
(void)({ const Value t208178 = D9_82830; ({ const Value t208179[] = {TX(12842), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t208178, NM(154), SITE(129964), t208179, uint32_t(2)); }); });
for (Walk t208180(listed({listed({Value(6.0), Value(13.0)}), listed({Value(9.4), Value(15.2)})})); t208180.next();) { const Value t208181 = listOf(t208180.now()); Value b_82832 = element(t208181, 0.0); Value h4_82833 = element(t208181, 1.0);
{
(void)({ const Value t208182 = D9_82830; ({ const Value t208183[] = {({ const Value t208184 = D9_82830; ({ const Value t208185[] = {b_82832, h4_82833, add(b_82832, Value(2.6)), add(h4_82833, Value(3.0)), Value(0.5)}; invoke(t208184, NM(204), SITE(129965), t208185, uint32_t(5)); }); }), TX(1408)}; invoke(t208182, NM(154), SITE(129966), t208183, uint32_t(2)); }); });
(void)({ const Value t208186 = D9_82830; ({ const Value t208187[] = {({ const Value t208188 = D9_82830; ({ const Value t208189[] = {b_82832, h4_82833, add(b_82832, Value(2.6)), add(h4_82833, Value(3.0)), Value(0.5)}; invoke(t208188, NM(204), SITE(129967), t208189, uint32_t(5)); }); }), Value(0.25), TX(2318), Value(0.6)}; invoke(t208186, NM(306), SITE(129968), t208187, uint32_t(4)); }); });
}
}
(void)({ const Value t208190 = D9_82830; ({ const Value t208191[] = {({ const Value t208192 = D9_82830; ({ const Value t208193[] = {Value(6.0), Value(22.0), Value(17.0), Value(28.0), Value(2.8)}; invoke(t208192, NM(204), SITE(129969), t208193, uint32_t(5)); }); }), TX(2336)}; invoke(t208190, NM(154), SITE(129970), t208191, uint32_t(2)); }); });
(void)({ const Value t208194 = D9_82830; ({ const Value t208195[] = {({ const Value t208196 = D9_82830; ({ const Value t208197[] = {Value(7.0), Value(23.0), Value(16.0), Value(27.0), Value(2.0)}; invoke(t208196, NM(204), SITE(129971), t208197, uint32_t(5)); }); }), TX(1408)}; invoke(t208194, NM(154), SITE(129972), t208195, uint32_t(2)); }); });
(void)({ const Value t208198 = D9_82830; ({ const Value t208199[] = {({ const Value t208200 = D9_82830; ({ const Value t208201[] = {Value(9.6), Value(23.4), Value(14.8), Value(25.6), Value(0.8)}; invoke(t208200, NM(204), SITE(129973), t208201, uint32_t(5)); }); }), TX(1407), Value(0.85), Value(1.0)}; invoke(t208198, NM(154), SITE(129974), t208199, uint32_t(4)); }); });
(void)({ const Value t208202 = D9_82830; ({ const Value t208203[] = {TX(12843), Value(0.7), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7), Value(3.0)}; invoke(t208202, NM(156), SITE(129975), t208203, uint32_t(5)); }); });
(void)({ const Value t208204 = D9_82830; ({ const Value t208205[] = {TX(12844), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0), Value(3.0)}; invoke(t208204, NM(154), SITE(129976), t208205, uint32_t(4)); }); });
return undefined;
}
// gearbox 126109
Value w14224(const Call& c) { Globals& G = *now_; (void)c;      
return G.gearbox_3735;
}
// function 127305
Value w14401(const Call& c) { (void)c;   const double L2_83740 = num(c.fn->held_()[0]); const Value R3_83738 = c.fn->held_()[1];  Value p2_83742 = c[0]; 
{ double a2_83743 = (-0.2);
for (; (a2_83743 < L2_83740); (void)(a2_83743 = (a2_83743 + 0.5))) {
(void)({ const Value t211183 = p2_83742; ({ const Value t211184[] = {Value(a2_83743), Value((0.3 + (num(call(R3_83738, undefined, nullptr, uint32_t(0))) * 0.35))), Value(0.45), TX(13226), Value(0.0)}; invoke(t211183, NM(80), SITE(131775), t211184, uint32_t(5)); }); });
} }
(void)({ const Value t211185 = p2_83742; ({ const Value t211186[] = {Value(0.0), Value(0.0), Value(L2_83740), Value(0.42), TX(13227), Value(0.0)}; invoke(t211185, NM(97), SITE(131776), t211186, uint32_t(6)); }); });
(void)({ const Value t211187 = p2_83742; ({ const Value t211188[] = {Value(0.0), Value(0.1), Value(L2_83740), Value(0.24), TX(2467), Value(0.0)}; invoke(t211187, NM(97), SITE(131777), t211188, uint32_t(6)); }); });
(void)({ const Value t211189 = p2_83742; ({ const Value t211190[] = {Value(0.0), Value(0.16), Value(L2_83740), Value(0.03), TX(2407), Value(0.0)}; invoke(t211189, NM(97), SITE(131778), t211190, uint32_t(6)); }); });
(void)({ const Value t211191 = p2_83742; ({ const Value t211192[] = {Value((L2_83740 * 0.3)), Value(0.3), Value(function(w14402, "", 1, {}, 2))}; invoke(t211191, NM(404), SITE(131779), t211192, uint32_t(3)); }); });
(void)({ const Value t211193 = p2_83742; ({ const Value t211194[] = {Value((L2_83740 - 1.0)), Value(0.3), Value(function(w14403, "", 1, {}, 2))}; invoke(t211193, NM(404), SITE(131780), t211194, uint32_t(3)); }); });
for (Walk t211195(listed({Value(0.4), Value((L2_83740 * 0.55)), Value((L2_83740 - 0.3))})); t211195.next();) { Value a2_83747 = t211195.now();
(void)({ const Value t211196 = p2_83742; ({ const Value t211197[] = {a2_83747, Value(0.3), Value(function(w14404, "", 1, {}, 2))}; invoke(t211196, NM(404), SITE(131781), t211197, uint32_t(3)); }); });
}
return undefined;
}
// script 127942
Value w14468(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_84012 = c[0]; 
(void)({ const Value t211735 = q2_84012; set(self, NM(524), t211735, SITE(132009)); t211735; });
(void)({ const double t211736 = (-1.0); set(self, NM(107), Value(t211736), SITE(132010)); t211736; });
(void)({ const Value t211737 = self; invoke(t211737, NM(469), SITE(132011), nullptr, uint32_t(0)); });
return undefined;
}
// function 130573
Value w14628(const Call& c) { (void)c;     Value v_85189 = c[0]; 
return Value((num(v_85189) / 255.0));
}
// function 130777
Value w14644(const Call& c) { Globals& G = *now_; (void)c;     Value v_85402 = c[0]; 
return ({ const Value t215849[] = {add(v_85402, Value(0.1)), Value(0.12), Value(1.0)}; call(G.clamp19_3894, undefined, t215849, uint32_t(3)); });
}
// X 131039
double f14667(double v_85457, Value box10_85450, Value m3_85453, Value k_85452) { 
return ({ double t215991 = (num(get(box10_85450, NM(32), SITE(135763))) / 2.0); (t215991 + ((v_85457 - num(m3_85453)) * num(k_85452))); });
}
// frame 131510
Value w14700(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_85661 = get(self, NM(81), SITE(136658));
if ((({ Value t216795 = get(self, NM(2226), SITE(136659)); equal(t216795, get(q2_85661, NM(32), SITE(136660))); }) && ({ Value t216796 = get(self, NM(3132), SITE(136661)); equal(t216796, get(q2_85661, NM(155), SITE(136662))); }))) {
return get(self, NM(3289), SITE(136663));
}
(void)({ const Value t216797 = get(q2_85661, NM(32), SITE(136664)); set(self, NM(2226), t216797, SITE(136665)); t216797; });
(void)({ const Value t216798 = get(q2_85661, NM(155), SITE(136666)); set(self, NM(3132), t216798, SITE(136667)); t216798; });
Value r_85662 = ({ const Value t216799 = get(q2_85661, NM(290), SITE(136668)); invoke(t216799, NM(36), SITE(136669), nullptr, uint32_t(0)); }); bool full_85663 = ({ Value t216800 = get(r_85662, NM(51), SITE(136670)); less(t216800, Value((num(global(NM(34), SITE(136671))) - 2.0)), 3); }); bool wide4_85664 = (full_85663 && less(global(NM(35), SITE(136672)), Value(520.0), 2)); Value hands_85666 = ({ const Value t216806 = ({ const Value t216801 = get(get(global(NM(30), SITE(136673)), NM(31), SITE(136674)), NM(43), SITE(136675)); ({ const Value t216802[] = {TX(4362)}; invoke(t216801, NM(2207), SITE(136676), t216802, uint32_t(1)); }); }); truthy(t216806) ? t216806 : ({ const bool t216805 = !wide4_85664; !t216805 ? Value(t216805) : ({ const Value t216803 = get(get(global(NM(30), SITE(136677)), NM(31), SITE(136678)), NM(43), SITE(136679)); ({ const Value t216804[] = {TX(1569)}; invoke(t216803, NM(2207), SITE(136680), t216804, uint32_t(1)); }); }); }); });
Value L2_85667 = (wide4_85664 ? f14701(TX(4541)) : null); Value R3_85668 = (wide4_85664 ? f14701(TX(13313)) : null); Value both_85669 = (truthy(({ const Value t216809 = L2_85667; !truthy(t216809) ? t216809 : Value(!truthy(hands_85666)); })) ? listed({Value(({ Value t216807 = get(L2_85667, NM(264), SITE(136681)); Jmin(num(t216807), num(get(R3_85668, NM(264), SITE(136682)))); })), Value(({ Value t216808 = get(L2_85667, NM(37), SITE(136683)); Jmax(num(t216808), num(get(R3_85668, NM(37), SITE(136684)))); }))}) : listed({Value(6.0), Value((num(global(NM(34), SITE(136685))) - 6.0))}));
return ({ const Value t216821 = made(SHAPE(2052), {Value(wide4_85664), hands_85666, Value(full_85663), ({ Value t216810 = element(both_85669, 0.0); add(t216810, Value(((wide4_85664 && !truthy(hands_85666)) ? 8.0 : 0.0))); }), Value(({ double t216812 = ({ Value t216811 = global(NM(34), SITE(136686)); (num(t216811) - num(element(both_85669, 1.0))); }); (t216812 + ((wide4_85664 && !truthy(hands_85666)) ? 8.0 : 0.0)); })), (wide4_85664 ? add(get(f14701(TX(13314)), NM(37), SITE(136687)), Value(2.0)) : Value((full_85663 ? 14.0 : 6.0))), Value((wide4_85664 ? (({ Value t216813 = global(NM(34), SITE(136688)); (num(t216813) - num(get(f14701(TX(13314)), NM(264), SITE(136689)))); }) + 2.0) : (full_85663 ? 14.0 : 6.0))), (wide4_85664 ? get(f14701(TX(13315)), NM(1756), SITE(136690)) : Value(((full_85663 && less(global(NM(34), SITE(136693)), Value(760.0), 2)) ? Jmax(0.0, ({ Value t216814 = get(f14701(TX(13315)), NM(1756), SITE(136691)); (num(t216814) - num(get(r_85662, NM(38), SITE(136692)))); })) : 0.0))), ({ const Value t216818 = ({ Value t216816; t216816 = ({ const Value t216817 = f14701(TX(13315)); if (t216817.none()) goto L216815; get(t216817, NM(338), SITE(136694)); }); L216815: t216816; }); truthy(t216818) ? t216818 : Value(0.0); }), Value((truthy(hands_85666) ? 0.63 : 0.6)), Value((truthy(hands_85666) ? 39.0 : 46.0)), Value((wide4_85664 ? ({ double t216820 = ({ Value t216819 = global(NM(35), SITE(136695)); (num(t216819) - num(get(f14701(TX(13314)), NM(1756), SITE(136696)))); }); (t216820 + (truthy(hands_85666) ? 38.0 : 94.0)); }) : 0.0))}); set(self, NM(3289), t216821, SITE(136697)); t216821; });
}
// n3 132043
Value f14795(Value m3_85896, bool ft_85889) { 
return (ft_85889 ? add(({ const Value t217507 = Value((num(m3_85896) * 3.2808)); ({ const Value t217508[] = {Value(1.0)}; invoke(t217507, NM(145), SITE(137374), t217508, uint32_t(1)); }); }), TX(1694)) : add(({ const Value t217509 = m3_85896; ({ const Value t217510[] = {Value(2.0)}; invoke(t217509, NM(145), SITE(137375), t217510, uint32_t(1)); }); }), TX(1586)));
}
// loop 133195
static Sleeper g14908(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value kind3_86234 = c[0]; 
Value L2_86235 = ({ const Value t218959 = get(get(self, NM(1752), SITE(138802)), NM(540), SITE(138803)); ({ const Value t218960[] = {Value(function(w14909, "", 1, {kind3_86234, self}, 2))}; invoke(t218959, NM(4), SITE(138804), t218960, uint32_t(1)); }); });
if (!truthy(lengthOf(L2_86235, SITE(138805)))) {
co_return null;
}
Value m3_86236 = element(L2_86235, double(i32(({ Value t218962 = ({ const Value t218961 = self; invoke(t218961, NM(1274), SITE(138806), nullptr, uint32_t(0)); }); (num(t218962) * num(lengthOf(L2_86235, SITE(138807)))); })) | i32(0.0))); Value b_86237 = made(SHAPE(2083), {kind3_86234, get(m3_86236, NM(1), SITE(138808)), Value(true)});
if (!truthy(element(G.LAYER_3977, kind3_86234))) {
(void)({ const Value t218963 = get(m3_86236, NM(1), SITE(138809)); set(self, NM(3409), t218963, SITE(138810)); t218963; });
}
(void)({ const Value t218966 = ({ const Value t218964 = self; ({ const Value t218965[] = {get(m3_86236, NM(1), SITE(138811))}; invoke(t218964, NM(3400), SITE(138812), t218965, uint32_t(1)); }); }); ({ const Value t218967[] = {Value(function(w14910, "", 1, {b_86237, m3_86236, self}, 2))}; invoke(t218966, NM(1224), SITE(138813), t218967, uint32_t(1)); }); });
co_return b_86237;
}
Value w14908(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g14908(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 133326
Value w14936(const Call& c) { Globals& G = *now_; (void)c;     Value e_86297 = c[0]; 
return Value((({ Value t219258 = ({ const double t219255 = ({ Value t219253 = get(e_86297, NM(1582), SITE(139032)); (num(t219253) * double(less(get(e_86297, NM(155), SITE(139033)), Value(1000.0), 0))); }); truthy(t219255) ? Value(t219255) : ({ const Value t219254[] = {e_86297, TX(1879), TX(1729), TX(13500)}; call(G.at9_3983, undefined, t219254, uint32_t(4)); }); }); (num(t219258) * num(({ Value t219257 = ({ Value t219256 = get(e_86297, NM(223), SITE(139034)); add(t219256, get(e_86297, NM(3417), SITE(139035))); }); add(t219257, Value((0.3 * num(get(e_86297, NM(292), SITE(139036)))))); }))); }) * 0.7));
}
// function 133481
Value w15081(const Call& c) { Globals& G = *now_; (void)c;     Value e_86442 = c[0]; 
return Value((({ double t220363 = ({ Value t220361 = ({ Value t220357 = ({ const Value t220351[] = {e_86442, TX(1763), TX(97), TX(7668), TX(13511)}; call(G.at9_3983, undefined, t220351, uint32_t(5)); }); add(t220357, ({ const Value t220356 = ({ const Value t220352 = e_86442; ({ const Value t220353[] = {TX(6823), Value(700.0)}; invoke(t220352, NM(2053), SITE(139544), t220353, uint32_t(2)); }); }); truthy(t220356) ? t220356 : ({ const Value t220354 = e_86442; ({ const Value t220355[] = {TX(995), Value(700.0)}; invoke(t220354, NM(2053), SITE(139545), t220355, uint32_t(2)); }); }); })); }); (num(t220361) * num(({ Value t220360 = ({ const Value t220358[] = {e_86442, Value(4.8), Value(8.2)}; call(G.hours_3984, undefined, t220358, uint32_t(3)); }); add(t220360, ({ const Value t220359[] = {e_86442, Value(19.0), Value(22.0)}; call(G.hours_3984, undefined, t220359, uint32_t(3)); })); }))); }); (t220363 * num(({ const Value t220362[] = {get(e_86442, NM(70), SITE(139546)), Value(10.0), Value(15.0)}; call(G.up3_3981, undefined, t220362, uint32_t(3)); }))); }) * 0.6));
}
// function 133634
Value w15174(const Call& c) { (void)c;     Value e_86543 = c[0]; 
return Value((({ double t220831 = ({ double t220828 = ({ double t220825 = ({ double t220824 = (equal(get(e_86543, NM(62), SITE(139778)), TX(19)) ? 1.0 : double(equal(get(e_86543, NM(348), SITE(139777)), TX(162)))); (t220824 * num(({ const Value t220822 = e_86543; ({ const Value t220823[] = {TX(13504), TX(1654)}; invoke(t220822, NM(6), SITE(139779), t220823, uint32_t(2)); }); }))); }); (t220825 * double(less(get(e_86543, NM(155), SITE(139780)), Value(2350.0), 0))); }); (t220828 * num(({ const Value t220826 = e_86543; ({ const Value t220827[] = {Value(140.0), Value(275.0), Value(15.0)}; invoke(t220826, NM(368), SITE(139781), t220827, uint32_t(3)); }); }))); }); (t220831 * num(add(({ const Value t220829 = e_86543; ({ const Value t220830[] = {Value((-6.0)), Value(0.0)}; invoke(t220829, NM(350), SITE(139782), t220830, uint32_t(2)); }); }), Value(0.22)))); }) * 1.6));
}
// function 133703
Value w15237(const Call& c) { (void)c;     Value e_86606 = c[0]; 
return Value(({ Value t221237 = ({ Value t221232 = ({ const Value t221228 = e_86606; ({ const Value t221229[] = {TX(97), TX(168)}; invoke(t221228, NM(6), SITE(140010), t221229, uint32_t(2)); }); }); add(t221232, Value((0.4 * num(({ const Value t221230 = e_86606; ({ const Value t221231[] = {TX(1708), TX(13183), TX(185)}; invoke(t221230, NM(6), SITE(140011), t221231, uint32_t(3)); }); }))))); }); (num(t221237) * ({ double t221236 = (0.75 * num(({ const Value t221233 = e_86606; ({ const Value t221234[] = {Value((-7.0)), Value((-1.0))}; invoke(t221233, NM(350), SITE(140012), t221234, uint32_t(2)); }); }))); (t221236 * num(({ Value t221235 = add(Value(0.6), get(e_86606, NM(3416), SITE(140013))); add(t221235, Value((0.8 * num(get(e_86606, NM(3417), SITE(140014)))))); }))); })); }));
}
// function 133726
Value w15259(const Call& c) { (void)c;     Value e_86628 = c[0]; 
return Value((({ Value t221395 = ({ Value t221392 = ({ Value t221391 = get(e_86628, NM(292), SITE(140095)); add(t221391, Value((0.5 * num(get(e_86628, NM(3417), SITE(140096)))))); }); add(t221392, Value((0.5 * num(get(e_86628, NM(3416), SITE(140097)))))); }); (num(t221395) * num(({ const Value t221393 = e_86628; ({ const Value t221394[] = {TX(13515)}; invoke(t221393, NM(6), SITE(140098), t221394, uint32_t(1)); }); }))); }) * 0.8));
}
// old2 134092
Value w15334(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_86804 = c.fn->held_()[0];  Value k2_86824 = c[0]; 
return Value((num(t_86804) - num(({ const Value t222315 = ({ const Value t222313 = get(self, NM(2677), SITE(140867)); ({ const Value t222314[] = {k2_86824}; invoke(t222313, NM(147), SITE(140868), t222314, uint32_t(1)); }); }); !t222315.none() ? t222315 : Value((-1000000000.0)); }))));
}
// signs 134173
Value w15350(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_86877 = c[0]; 
if ((equal(get(get(self, NM(586), SITE(140983)), NM(62), SITE(140984)), TX(10)) && !looseEqual(get(o_86877, NM(94), SITE(140985)), null))) {
{
for (Walk t222443(({ const Value t222444 = get(self, NM(429), SITE(140986)); truthy(t222444) ? t222444 : Value(array()); })); t222443.next();) { Value i_86890 = t222443.now();
if (equal(get(i_86890, NM(140), SITE(140987)), TX(2019))) {
{
double s2_86891 = (Jmod(num(({ Value t222445 = get(o_86877, NM(94), SITE(140988)); add(t222445, Value(Jmod(num(get(i_86890, NM(72), SITE(140989))), 240.0))); })), 240.0) - 96.0); double d_86892 = ({ double t222447 = ({ Value t222446 = get(i_86890, NM(81), SITE(140990)); (num(t222446) - num(get(self, NM(1680), SITE(140991)))); }); Jhypot({t222447, num(get(i_86890, NM(74), SITE(140992))), 300.0}); }); Value key7_86893 = add(TX(2019), Value(double(i32(num(get(i_86890, NM(81), SITE(140993)))) | i32(0.0))));
if ((((s2_86891 > (d_86892 / 343.0)) && (s2_86891 < ((d_86892 / 343.0) + 3.0))) && ({ Value t222449 = get(self, NM(93), SITE(140994)); less(t222449, ({ const Value t222448 = element(get(self, NM(1868), SITE(140995)), key7_86893); !t222448.none() ? t222448 : Value((-9.0)); }), 1); }))) {
{
(void)({ Value t222451 = get(self, NM(1868), SITE(140997)); ({ const Value t222450 = add(get(self, NM(93), SITE(140996)), Value(200.0)); put(t222451, key7_86893, t222450); t222450; }); });
Value L3_86894 = ({ const Value t222452 = self; ({ const Value t222453[] = {TX(13571)}; invoke(t222452, NM(3446), SITE(140998), t222453, uint32_t(1)); }); });
if (truthy(({ const Value t222454 = lengthOf(L3_86894, SITE(140999)); !truthy(t222454) ? t222454 : Value((d_86892 < 5000.0)); }))) {
{
(void)({ const Value t222455 = get(self, NM(80), SITE(141000)); ({ const Value t222456[] = {made(SHAPE(2097), {element(L3_86894, 0.0), TX(1212), get(i_86890, NM(81), SITE(141001)), get(i_86890, NM(74), SITE(141002)), Value(400.0), Value(Jmin(47.0, num(({ const Value t222457 = self; ({ const Value t222458[] = {Value(140.0), get(i_86890, NM(81), SITE(141003)), get(i_86890, NM(74), SITE(141004)), Value(300.0)}; invoke(t222457, NM(3445), SITE(141005), t222458, uint32_t(4)); }); })))), Value(1.0), Value(2.0)})}; invoke(t222455, NM(857), SITE(141006), t222456, uint32_t(1)); }); });
(void)({ Value t222460; t222460 = ({ const Value t222461 = self; const Value t222462 = get(t222461, NM(1802), SITE(141007)); if (t222462.none()) goto L222459; ({ const Value t222463[] = {made(SHAPE(2098), {get(self, NM(93), SITE(141008)), TX(13571)})}; call(t222462, t222461, t222463, uint32_t(1)); }); }); L222459: t222460; });
}
}
}
}
}
}
}
}
}
Value e_86878 = get(self, NM(586), SITE(141009)); Value h4_86879 = get(o_86877, NM(68), SITE(141010));
if ((looseEqual(h4_86879, null) || !equal(get(e_86878, NM(62), SITE(141011)), TX(634)))) {
return undefined;
}
double q2_86880 = std::floor(((num(h4_86879) * 4.0) + 0.000001)); Value was_86881 = get(self, NM(353), SITE(141012));
(void)({ const double t222464 = q2_86880; set(self, NM(353), Value(t222464), SITE(141013)); t222464; });
if (truthy(({ const bool t222465 = (equal(was_86881, null) || !equal(Value(q2_86880), add(was_86881, Value(1.0)))); t222465 ? Value(t222465) : get(e_86878, NM(427), SITE(141014)); }))) {
return undefined;
}
double H5_86882 = Jmod((Jmod(num(h4_86879), 24.0) + 24.0), 24.0); double n3_86883 = Jround((H5_86882 * 4.0)); bool pupils_86884 = (((less(get(e_86878, NM(1789), SITE(141015)), Value(0.0), 1) && less(get(e_86878, NM(1789), SITE(141016)), Value(6.0), 0)) && !truthy(({ const Value t222466 = e_86878; ({ const Value t222467[] = {Value(203.0), Value(243.0), Value(1.0)}; invoke(t222466, NM(368), SITE(141017), t222467, uint32_t(3)); }); }))) && !truthy(({ const Value t222468 = e_86878; ({ const Value t222469[] = {Value(357.0), Value(7.0), Value(1.0)}; invoke(t222468, NM(368), SITE(141018), t222469, uint32_t(3)); }); }))); Value k_86885 = ((n3_86883 == 68.0) ? TX(13572) : (truthy(({ const bool t222472 = pupils_86884; !t222472 ? Value(t222472) : ({ const Value t222470 = listed({Value(34.0), Value(50.0), Value(62.0)}); ({ const Value t222471[] = {Value(n3_86883)}; invoke(t222470, NM(241), SITE(141019), t222471, uint32_t(1)); }); }); })) ? TX(13573) : null));
if ((!truthy(k_86885) || !truthy(lengthOf(({ const Value t222473 = self; ({ const Value t222474[] = {k_86885}; invoke(t222473, NM(3446), SITE(141020), t222474, uint32_t(1)); }); }), SITE(141021))))) {
return undefined;
}
Value at11_86886 = (equal(k_86885, TX(13572)) ? ({ const Value t222479 = ({ const Value t222475 = self; ({ const Value t222476[] = {Value(2600.0)}; invoke(t222475, NM(420), SITE(141022), t222476, uint32_t(1)); }); }); truthy(t222479) ? t222479 : (truthy(({ const Value t222477 = e_86878; ({ const Value t222478[] = {TX(97)}; invoke(t222477, NM(6), SITE(141025), t222478, uint32_t(1)); }); })) ? made(SHAPE(2099), {get(self, NM(1680), SITE(141023)), Value(700.0), Value(Jround((num(get(self, NM(1680), SITE(141024))) / 4000.0)))}) : null); }) : ({ const Value t222486 = ({ const Value t222480 = get(self, NM(429), SITE(141026)); ({ const Value t222481[] = {Value(function(w15351, "", 1, {self}, 2))}; invoke(t222480, NM(326), SITE(141027), t222481, uint32_t(1)); }); }); truthy(t222486) ? t222486 : (truthy(({ const Value t222485 = ({ const Value t222482 = e_86878; ({ const Value t222483[] = {TX(97), TX(168)}; invoke(t222482, NM(6), SITE(141029), t222483, uint32_t(2)); }); }); !truthy(t222485) ? t222485 : Value(less(({ const Value t222484[] = {Value(Jround((num(get(self, NM(1680), SITE(141030))) / 3000.0))), Value(71.0)}; call(G.hash_29, undefined, t222484, uint32_t(2)); }), Value(0.5), 0)); })) ? made(SHAPE(2099), {add(get(self, NM(1680), SITE(141028)), Value(200.0)), Value(640.0), Value(3.0)}) : null); }));
if (!truthy(at11_86886)) {
return undefined;
}
double L2_86887 = (equal(k_86885, TX(13572)) ? 112.0 : 106.0); Value one7_86888 = Value(function(w15352, "one7", 3, {k_86885, Value(L2_86887), self}, 2)); double z_86889 = Jmax(420.0, num(({ const Value t222487[] = {get(at11_86886, NM(74), SITE(141031))}; call(G.i__4013, undefined, t222487, uint32_t(1)); })));
(void)({ const Value t222488[] = {Value((num(get(at11_86886, NM(81), SITE(141032))) - 260.0)), Value(z_86889), Value(0.5)}; call(one7_86888, undefined, t222488, uint32_t(3)); });
if (equal(k_86885, TX(13572))) {
(void)({ const Value t222489[] = {add(get(at11_86886, NM(81), SITE(141033)), Value(520.0)), Value((z_86889 + 460.0)), Value((1.6 + (0.5 * num(({ const Value t222490[] = {({ const Value t222491 = get(at11_86886, NM(72), SITE(141034)); truthy(t222491) ? t222491 : Value(1.0); }), Value(72.0)}; call(G.hash_29, undefined, t222490, uint32_t(2)); })))))}; call(one7_86888, undefined, t222489, uint32_t(3)); });
}
(void)({ Value t222493; t222493 = ({ const Value t222494 = self; const Value t222495 = get(t222494, NM(1802), SITE(141035)); if (t222495.none()) goto L222492; ({ const Value t222496[] = {made(SHAPE(2100), {get(self, NM(93), SITE(141036)), k_86885, h4_86879})}; call(t222495, t222494, t222496, uint32_t(1)); }); }); L222492: t222493; });
return undefined;
}
// cue 134471
Value w15380(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_86997 = c[0]; Value dB_86998 = c[1]; Value radio3_86999 = c[2]; 
return ({ const Value t222890 = self; ({ const Value t222891[] = {k_86997, Value(0.0), dB_86998, made(SHAPE(2117), {radio3_86999, Value(1.0)})}; invoke(t222890, NM(3374), SITE(141431), t222891, uint32_t(4)); }); });
}
// function 134838
Value w15417(const Call& c) { (void)c;   const Value H5_87141 = c.fn->held_()[0];  Value a2_87158 = c[0]; Value b_87159 = c[1]; 
return Value(({ Value t223537 = element(element(H5_87141, b_87159), 1.0); (num(t223537) - num(element(element(H5_87141, a2_87158), 1.0))); }));
}
// function 135905
Value w15551(const Call& c) { (void)c;     Value c2_87665 = c[0]; 
return ({ const Value t225104 = get(c2_87665, NM(2189), SITE(143506)); !t225104.none() ? t225104 : Value(1.0); });
}
// function 137357
Value w15664(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_88324 = c.fn->held_()[0]; const double li_88371 = num(c.fn->held_()[1]); const double hz_88370 = num(c.fn->held_()[2]);  Value q2_88378 = c[0]; 
return ({ const Value t227164[] = {({ const Value t227165[] = {({ const Value t227166 = L2_88324; ({ const Value t227167[] = {q2_88378}; invoke(t227166, NM(229), SITE(145274), t227167, uint32_t(1)); }); }), q2_88378, Value((0.3 * li_88371))}; call(G.mixc_1313, undefined, t227165, uint32_t(3)); }), get(L2_88324, NM(238), SITE(145275)), Value(hz_88370)}; call(G.mixc_1313, undefined, t227164, uint32_t(3)); });
}
// r2 139843
Value w15864(const Call& c) { (void)c;     Value x_89102 = c[0]; 
return Value((Jround((num(x_89102) * 100.0)) / 100.0));
}
// die 140135
Value w15916(const Call& c) { (void)c;     Value a2_89201 = c[0]; Value b_89202 = c[1]; Value c2_89203 = c[2]; 
double h4_89204 = double(i32(({ double t229700 = ({ double t229699 = (num(a2_89201) * 374761393.0); (t229699 + (num(b_89202) * 668265263.0)); }); (t229700 + (num(c2_89203) * 2147483647.0)); })) | i32(0.0));
(void)(h4_89204 = Jimul(({ double t229701 = h4_89204; double(i32(t229701) ^ i32(double(u32(h4_89204) >> (u32(13.0) & 31)))); }), 1274126177.0));
return Value((double(u32(({ double t229702 = h4_89204; double(i32(t229702) ^ i32(double(u32(h4_89204) >> (u32(16.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0));
}
// title 140708
Value w16038(const Call& c) { (void)c;     Value r_89381 = c[0]; 
return glue({get(r_89381, NM(86), SITE(148253)), TX(13895)});
}
// function 141384
Value w16147(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89599 = c.fn->held_()[0];  Value c3_89622 = c[0]; 
return ({ const Value t231069 = ({ const Value t231068[] = {s2_89599, c3_89622}; call(G.fit_4299, undefined, t231068, uint32_t(2)); }); !truthy(t231069) ? t231069 : Value(!truthy(get(c3_89622, NM(1809), SITE(148999)))); });
}
// function 141407
Value w16148(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89599 = c.fn->held_()[0];  Value c3_89624 = c[0]; 
return ({ const Value t231073 = ({ const Value t231072 = ({ const Value t231070[] = {s2_89599, c3_89624}; call(G.fit_4299, undefined, t231070, uint32_t(2)); }); !truthy(t231072) ? t231072 : Value(equal(get(({ Value t231071 = G.CARS3_4161; element(t231071, get(c3_89624, NM(78), SITE(149000))); }), NM(9), SITE(149001)), TX(2311))); }); !truthy(t231073) ? t231073 : Value(less(get(get(c3_89624, NM(1824), SITE(149002)), NM(37), SITE(149003)), Value(20.0), 1)); });
}
// function 142758
Value w16310(const Call& c) { (void)c;   const Value s2_89932 = c.fn->held_()[0];  Value x_89967 = c[0]; Value y_89968 = c[1]; 
return Value(({ const double t232323 = ({ Value t232321 = ({ const Value t232316 = ({ const Value t232315 = get(s2_89932, NM(3600), SITE(150295)); truthy(t232315) ? t232315 : Value(array()); }); ({ const Value t232317[] = {get(y_89968, NM(86), SITE(150296))}; invoke(t232316, NM(241), SITE(150297), t232317, uint32_t(1)); }); }); (num(t232321) - num(({ const Value t232319 = ({ const Value t232318 = get(s2_89932, NM(3600), SITE(150298)); truthy(t232318) ? t232318 : Value(array()); }); ({ const Value t232320[] = {get(x_89967, NM(86), SITE(150299))}; invoke(t232319, NM(241), SITE(150300), t232320, uint32_t(1)); }); }))); }); truthy(t232323) ? t232323 : ({ Value t232322 = get(x_89967, NM(452), SITE(150301)); (num(t232322) - num(get(y_89968, NM(452), SITE(150302)))); }); }));
}
// row7 143085
Value f16410(Value n3_90197, Value a2_90198, Value b_90199, Value th_90190) { 
return glue({TX(4402), n3_90197, TX(4405), a2_90198, TX(14586), (truthy(th_90190) ? glue({TX(14587), b_90199, TX(14586)}) : TX(26)), TX(14581)});
}
// still 143152
Value w16426(const Call& c) { Globals& G = *now_; (void)c;      
return G.still5_6050;
}
// function 144642
Value w16606(const Call& c) { Globals& G = *now_; (void)c;     Value p2_90598 = c[0]; 
(void)({ const Value t234020 = p2_90598; ({ const Value t234021[] = {TX(14667), TX(3887)}; invoke(t234020, NM(755), SITE(152143), t234021, uint32_t(2)); }); });
(void)({ const Value t234022 = p2_90598; ({ const Value t234023[] = {TX(14668), TX(3887)}; invoke(t234022, NM(755), SITE(152144), t234023, uint32_t(2)); }); });
(void)({ const Value t234024 = p2_90598; ({ const Value t234025[] = {Value(0.09), Value(0.15), Value(0.06), Value(0.015), TX(14669)}; invoke(t234024, NM(97), SITE(152145), t234025, uint32_t(5)); }); });
(void)({ const Value t234026 = p2_90598; ({ const Value t234027[] = {Value(0.12), Value(0.175), Value(0.012), G.INK11_4443}; invoke(t234026, NM(80), SITE(152146), t234027, uint32_t(4)); }); });
(void)({ const Value t234028 = p2_90598; ({ const Value t234029[] = {Value(0.12), Value(0.13), Value(0.085), Value(0.3), Value((M_PI - 0.3)), TX(197), Value(0.014)}; invoke(t234028, NM(146), SITE(152147), t234029, uint32_t(7)); }); });
(void)({ const Value t234030 = p2_90598; ({ const Value t234031[] = {listed({listed({Value(0.06), Value(0.1)}), listed({Value(0.08), Value(0.13)})}), TX(2477), Value(0.008)}; invoke(t234030, NM(156), SITE(152148), t234031, uint32_t(3)); }); });
return undefined;
}
// function 144713
Value w16616(const Call& c) { Globals& G = *now_; (void)c;   const Value t_90624 = c.fn->held_()[0]; const Value f3_90626 = c.fn->held_()[1]; const Value d_90627 = c.fn->held_()[2]; const double ear_90629 = num(c.fn->held_()[3]);  Value p2_90630 = c[0]; 
return ({ const Value t234139[] = {p2_90630, t_90624, f3_90626, d_90627, Value(1.0), Value(ear_90629)}; call(G.face3_4472, undefined, t234139, uint32_t(6)); });
}
// function 144983
Value w16625(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_90660 = c.fn->held_()[0];  Value p2_90661 = c[0]; 
(void)({ const Value t234206[] = {p2_90661, get(P14_90660, NM(304), SITE(152239)), Value(G.PARK2_4454), Value(0.0)}; call(G.posts2_4480, undefined, t234206, uint32_t(4)); });
(void)({ const Value t234207 = p2_90661; ({ const Value t234208[] = {Value((-num(get(P14_90660, NM(304), SITE(152240))))), Value(({ double t234209 = G.PARK2_4454; (t234209 - G.DECK3_4452); })), Value((2.0 * num(get(P14_90660, NM(304), SITE(152241))))), Value(G.DECK3_4452), TX(14708)}; invoke(t234207, NM(97), SITE(152242), t234208, uint32_t(5)); }); });
(void)({ const Value t234210 = p2_90661; ({ const Value t234211[] = {Value(0.0), Value(G.PARK2_4454), Value(function(w16626, "", 1, {}, 2))}; invoke(t234210, NM(404), SITE(152243), t234211, uint32_t(3)); }); });
return undefined;
}
// function 145202
Value w16668(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_90766 = c.fn->held_()[0];  Value p2_90772 = c[0]; 
(void)({ const Value t234503[] = {p2_90772, made(SHAPE(689), {get(c2_90766, NM(93), SITE(152471))})}; call(G.mouse_3766, undefined, t234503, uint32_t(2)); });
(void)({ const Value t234504 = p2_90772; ({ const Value t234505[] = {Value(0.045), Value(0.012), Value(0.03), Value(0.024), TX(3977), TX(3700), Value(0.003)}; invoke(t234504, NM(97), SITE(152472), t234505, uint32_t(7)); }); });
return undefined;
}
// function 145519
Value w16730(const Call& c) { (void)c;   const Value P14_90941 = c.fn->held_()[0]; const Value t_90944 = c.fn->held_()[1];  Value p_90945 = c[0]; 
return ({ const Value t234891 = p_90945; ({ const Value t234892[] = {add(get(P14_90941, NM(420), SITE(152766)), Value(0.36)), Value(1.5), Value(function(w16731, "", 1, {t_90944}, 2))}; invoke(t234891, NM(404), SITE(152767), t234892, uint32_t(3)); }); });
}
// state3 146841
Value w16910(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_91285 = c[0]; Value s2_91286 = c[1]; Value r_91287 = c[2]; Value touch2_91288 = c[3]; Value n3_91289 = c[4]; 
Value H5_91290 = ({ const Value t235884 = get(get(shop2_91285, NM(524), SITE(153525)), NM(420), SITE(153526)); truthy(t235884) ? t235884 : G.NONE5_4544; });
if (truthy(({ Value t235886; t235886 = ({ const Value t235887 = get(shop2_91285, NM(418), SITE(153527)); if (t235887.none()) goto L235885; get(t235887, NM(892), SITE(153528)); }); L235885: t235886; }))) {
return ({ Obj* t235888 = object(2); copyInto(t235888, ({ const Value t235889[] = {shop2_91285, s2_91286}; call(G.state2_4527, undefined, t235889, uint32_t(2)); })); t235888->put(NM(3681), ({ const Value t235890[] = {({ Obj* t235891 = object(2); copyInto(t235891, s2_91286); t235891->put(NM(26), Value(1.0)); Value{t235891}; })}; call(G.key5_4521, undefined, t235890, uint32_t(1)); })); Value{t235888}; });
}
return made(SHAPE(2361), {Value((truthy(({ const bool t235894 = less(({ const Value t235892[] = {TX(3899)}; call(touch2_91288, undefined, t235892, uint32_t(1)); }), Value(8.0), 0); t235894 ? Value(t235894) : ({ const Value t235893 = get(s2_91286, NM(3689), SITE(153529)); !truthy(t235893) ? t235893 : Value((Jmod(std::floor((num(get(shop2_91285, NM(93), SITE(153530))) / 40.0)), 2.0) == 0.0)); }); })) ? 1.0 : 0.0)), Value(0.0), Value(less(({ const Value t235895[] = {TX(619)}; call(touch2_91288, undefined, t235895, uint32_t(1)); }), Value(5.0), 0)), Value(!truthy(double(i32(num(({ const Value t235896[] = {TX(3494)}; call(n3_91289, undefined, t235896, uint32_t(1)); }))) & i32(1.0)))), Value(equal(r_91287, TX(14919))), (truthy(lengthOf(get(H5_91290, NM(1860), SITE(153535)), SITE(153536))) ? ({ const Value t235904 = ({ Value t235898; t235898 = ({ const Value t235899 = get(shop2_91285, NM(2052), SITE(153531)); const Value t235900 = get(t235899, NM(1799), SITE(153532)); if (t235900.none()) goto L235897; ({ const Value t235901[] = {({ const Value t235902 = get(H5_91290, NM(1860), SITE(153533)); ({ const Value t235903[] = {Value((-1.0))}; invoke(t235902, NM(6), SITE(153534), t235903, uint32_t(1)); }); })}; call(t235900, t235899, t235901, uint32_t(1)); }); }); L235897: t235898; }); !t235904.none() ? t235904 : Value(7.0); }) : ({ 0.0; undefined; })), ({ const Value t235909 = listed({Value(double(i32((num(get(H5_91290, NM(1862), SITE(153537))) / 5.0)) | i32(0.0))), get(H5_91290, NM(1902), SITE(153538)), get(H5_91290, NM(980), SITE(153539)), lengthOf(get(H5_91290, NM(1860), SITE(153540)), SITE(153541)), lengthOf(get(H5_91290, NM(1326), SITE(153542)), SITE(153543)), get(H5_91290, NM(1363), SITE(153544)), ({ const Value t235907 = ({ const Value t235905 = global(NM(2), SITE(153545)); ({ const Value t235906[] = {get(H5_91290, NM(57), SITE(153546))}; invoke(t235905, NM(415), SITE(153547), t235906, uint32_t(1)); }); }); ({ const Value t235908[] = {TX(26)}; invoke(t235907, NM(42), SITE(153548), t235908, uint32_t(1)); }); })}); ({ const Value t235910[] = {TX(2624)}; invoke(t235909, NM(42), SITE(153549), t235910, uint32_t(1)); }); }), Value(less(({ const Value t235911[] = {TX(1318)}; call(touch2_91288, undefined, t235911, uint32_t(1)); }), Value(0.5), 0)), Value((truthy(({ const double t235914 = double(i32(num(({ const Value t235912[] = {TX(1318)}; call(n3_91289, undefined, t235912, uint32_t(1)); }))) & i32(1.0)); !truthy(t235914) ? Value(t235914) : Value(less(({ const Value t235913[] = {TX(1318)}; call(touch2_91288, undefined, t235913, uint32_t(1)); }), Value(0.5), 1)); })) ? 1.0 : 0.0)), Value(Jmax(0.0, (1.0 - (num(({ const Value t235915[] = {TX(1318)}; call(touch2_91288, undefined, t235915, uint32_t(1)); })) / 4.0)))), Value((less(({ const Value t235916[] = {TX(3498)}; call(touch2_91288, undefined, t235916, uint32_t(1)); }), Value(6.0), 0) ? 1.0 : 0.0)), Value(equal(r_91287, TX(14920))), Value(equal(r_91287, TX(14921))), Value(equal(r_91287, TX(1002))), Value(equal(r_91287, TX(2248))), Value(equal(r_91287, TX(14922))), Value(equal(r_91287, TX(14923))), Value(equal(r_91287, TX(14924))), Value(equal(r_91287, TX(192))), Value(equal(r_91287, TX(14925)))});
}
// at 147016
Value w16932(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91346 = c.fn->held_()[0]; const Value t0_91348 = c.fn->held_()[1];  Value t_91349 = c[0]; 
return made(SHAPE(2356), {({ const Value t236078 = w_91346; ({ const Value t236079[] = {t_91349}; invoke(t236078, NM(6), SITE(153664), t236079, uint32_t(1)); }); }), made(SHAPE(2367), {({ const Value t236080[] = {t_91349, add(t0_91348, Value(0.2)), add(t0_91348, Value(3.5))}; call(G.on5_4535, undefined, t236080, uint32_t(3)); })})});
}
// function 147051
Value w16946(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91378 = c[0]; 
const Value t236167 = c2_91378; needObject(t236167); Value P14_91379 = get(t236167, NM(601), SITE(153724)); Value x_91380 = add(get(get(get(P14_91379, NM(6), SITE(153725)), NM(836), SITE(153726)), NM(0), SITE(153727)), Value(0.9)); Value w_91381 = ({ const Value t236168[] = {TX(2704), get(P14_91379, NM(420), SITE(153728)), made(SHAPE(803), {made(SHAPE(455), {Value(1.0)})})}; construct(G.Way2_4423, t236168, uint32_t(3)); });
(void)({ const Value t236171 = ({ const Value t236169 = w_91381; ({ const Value t236170[] = {x_91380, Value(1.0)}; invoke(t236169, NM(886), SITE(153729), t236170, uint32_t(2)); }); }); ({ const Value t236172[] = {Value(1.0)}; invoke(t236171, NM(613), SITE(153730), t236172, uint32_t(1)); }); });
Value t0_91382 = get(w_91381, NM(93), SITE(153731));
(void)({ const Value t236181 = ({ const Value t236179 = ({ const Value t236177 = ({ const Value t236175 = ({ const Value t236173 = w_91381; ({ const Value t236174[] = {TX(771), Value(3.2), made(SHAPE(2369), {TX(762), made(SHAPE(844), {listed({Value(0.12), Value(0.34)})})})}; invoke(t236173, NM(890), SITE(153732), t236174, uint32_t(3)); }); }); ({ const Value t236176[] = {TX(48), Value(0.8)}; invoke(t236175, NM(890), SITE(153733), t236176, uint32_t(2)); }); }); ({ const Value t236178[] = {TX(743), Value(1.8), made(SHAPE(795), {made(SHAPE(819), {Value((-0.3))})})}; invoke(t236177, NM(890), SITE(153734), t236178, uint32_t(3)); }); }); ({ const Value t236180[] = {get(P14_91379, NM(420), SITE(153735)), Value(1.0)}; invoke(t236179, NM(886), SITE(153736), t236180, uint32_t(2)); }); }); invoke(t236181, NM(82), SITE(153737), nullptr, uint32_t(0)); });
return made(SHAPE(2343), {get(w_91381, NM(93), SITE(153738)), Value(array()), Value(array()), Value(function(w16947, "at", 1, {w_91381}, 2))});
}
// brought 147655
Value w17058(const Call& c) { (void)c;     Value d_91688 = c[0]; 
return made(SHAPE(2375), {TX(15038), listed({({ Obj* t237060 = object(6); copyInto(t237060, d_91688); t237060->put(NM(392), TX(2058)); t237060->put(NM(897), TX(3799)); t237060->put(NM(68), Value(3.4)); t237060->put(NM(463), Value(0.0)); t237060->put(NM(857), Value(function(w17059, "play", 1, {d_91688}, 2))); Value{t237060}; }), ({ Obj* t237061 = object(6); copyInto(t237061, d_91688); t237061->put(NM(392), TX(2058)); t237061->put(NM(897), TX(3799)); t237061->put(NM(68), Value(7.6)); t237061->put(NM(463), Value(0.0)); t237061->put(NM(857), Value(function(w17060, "play", 1, {d_91688}, 2))); Value{t237061}; })})});
}
// play 147656
Value w17064(const Call& c) { (void)c;   const Value d_91691 = c.fn->held_()[0];  Value c2_91694 = c[0]; 
return f5020(c2_91694, d_91691);
}
// function 149108
Value w17135(const Call& c) { (void)c;   const Value who4_91884 = c.fn->held_()[0]; const Value when_91885 = c.fn->held_()[1];  Value l_91886 = c[0]; 
return Value((equal(element(l_91886, 1.0), who4_91884) && equal(element(l_91886, 2.0), when_91885)));
}
// function 149222
Value w17167(const Call& c) { (void)c;   const Value x_91961 = c.fn->held_()[0]; const Value t_91958 = c.fn->held_()[1]; const bool sit2_91962 = truthy(c.fn->held_()[2]); const Value u_91960 = c.fn->held_()[3]; const bool back4_91959 = truthy(c.fn->held_()[4]);  Value p_91963 = c[0]; 
return ({ const Value t237509 = p_91963; ({ const Value t237510[] = {x_91961, Value(0.0), Value(function(w17168, "", 1, {t_91958, Value(sit2_91962), u_91960}, 2)), Value(0.0), Value((back4_91959 ? (-1.0) : 1.0)), Value(1.0)}; invoke(t237509, NM(404), SITE(154551), t237510, uint32_t(6)); }); });
}
// tone2 149605
Value w17275(const Call& c) { Globals& G = *now_; (void)c;     Value room7_92228 = c[0]; 
return get(({ const Value t238143 = ({ const Value t238142 = element(G.ROOMS3_4684, room7_92228); truthy(t238142) ? t238142 : ({ Value t238141 = G.ROOMS3_4684; element(t238141, element(G.SAME2_4682, room7_92228)); }); }); truthy(t238143) ? t238143 : get(G.ROOMS3_4684, NM(1387), SITE(155063)); }), NM(248), SITE(155064));
}
// read6 149983
Value f17312(Value b_92339, Value c2_92322) { 
return ({ const Value t238552[] = {Value(function(w17313, "", 2, {c2_92322, b_92339}, 2))}; construct(global(NM(1742), SITE(155440)), t238552, uint32_t(1)); });
}
// function 150695
Value w17423(const Call& c) { (void)c;   const Value G14_92605 = c.fn->held_()[0]; const double up6_92613 = num(c.fn->held_()[1]);  Value p2_92665 = c[0]; 
return f4688(p2_92665, G14_92605, Value(up6_92613), Value(true));
}
// function 150870
Value w17451(const Call& c) { Globals& G = *now_; (void)c;   const Value t_92748 = c.fn->held_()[0];  Value p2_92775 = c[0]; 
(void)({ const Value t240137 = p2_92775; ({ const Value t240138[] = {Value(0.35), Value(0.06), Value(0.5), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.3), Value(0.1)}; invoke(t240137, NM(280), SITE(157022), t240138, uint32_t(6)); }); });
(void)({ const Value t240139[] = {p2_92775, made(SHAPE(2441), {t_92748, Value(1.0), Value(1.0)})}; call(G.robot_3768, undefined, t240139, uint32_t(2)); });
return undefined;
}
// function 151285
Value w17541(const Call& c) { Globals& G = *now_; (void)c;     Value p2_92987 = c[0]; 
(void)({ const Value t240670 = p2_92987; ({ const Value t240671[] = {Value(0.0), Value(0.0), Value(0.034), Value(0.0), TX(2402), Value(0.012)}; invoke(t240670, NM(80), SITE(157515), t240671, uint32_t(6)); }); });
(void)({ const Value t240672 = p2_92987; ({ const Value t240673[] = {listed({listed({Value(0.02), Value((-0.03))}), listed({Value(0.07), Value((-0.12))})}), TX(3564), Value(0.02)}; invoke(t240672, NM(156), SITE(157516), t240673, uint32_t(3)); }); });
(void)({ const Value t240674 = p2_92987; ({ const Value t240675[] = {listed({listed({Value((-0.01)), Value((-0.035))}), listed({Value((-0.02)), Value((-0.13))})}), TX(2402), Value(0.016)}; invoke(t240674, NM(156), SITE(157517), t240675, uint32_t(3)); }); });
(void)({ const Value t240676 = p2_92987; ({ const Value t240677[] = {Value((-0.09)), Value((-0.09)), Value(0.05), Value(0.07), TX(3854), G.INK15_4725, Value(0.01)}; invoke(t240676, NM(97), SITE(157518), t240677, uint32_t(7)); }); });
return undefined;
}
// base 152010
Value w17643(const Call& c) { Globals& G = *now_; (void)c;     Value p_93296 = c[0]; Value b_93297 = c[1]; 
Value R3_93298 = ({ const Value t241378[] = {Value(41.0)}; call(G.rng7_4781, undefined, t241378, uint32_t(1)); });
(void)({ const Value t241379[] = {p_93296, b_93297}; call(G.sky_4792, undefined, t241379, uint32_t(2)); });
(void)({ const Value t241380 = get(p_93296, NM(0), SITE(157975)); invoke(t241380, NM(132), SITE(157976), nullptr, uint32_t(0)); });
(void)({ const Value t241381 = get(p_93296, NM(0), SITE(157977)); ({ const Value t241382[] = {element(b_93297, 0.0), Value(0.0)}; invoke(t241381, NM(139), SITE(157978), t241382, uint32_t(2)); }); });
{ Value a2_93303 = element(b_93297, 0.0);
for (; ({ Value t241384 = a2_93303; less(t241384, add(element(b_93297, 1.0), Value(0.3)), 2); }); (void)(a2_93303 = add(a2_93303, Value(0.3)))) {
(void)({ const Value t241385 = get(p_93296, NM(0), SITE(157979)); ({ const Value t241386[] = {a2_93303, Value(({ double t241388 = ({ double t241387 = (1.9 + (0.5 * std::sin(((num(a2_93303) * 0.31) + 1.0)))); (t241387 + (0.16 * std::sin((num(a2_93303) * 1.3)))); }); (t241388 + (0.05 * num(call(R3_93298, undefined, nullptr, uint32_t(0))))); }))}; invoke(t241385, NM(138), SITE(157980), t241386, uint32_t(2)); }); });
} }
(void)({ const Value t241389 = get(p_93296, NM(0), SITE(157981)); ({ const Value t241390[] = {add(element(b_93297, 1.0), Value(0.3)), Value(0.0)}; invoke(t241389, NM(138), SITE(157982), t241390, uint32_t(2)); }); });
(void)({ const Value t241391 = get(p_93296, NM(0), SITE(157983)); invoke(t241391, NM(137), SITE(157984), nullptr, uint32_t(0)); });
(void)({ const Value t241392 = TX(15292); set(get(p_93296, NM(0), SITE(157985)), NM(49), t241392, SITE(157986)); t241392; });
(void)({ const Value t241393 = get(p_93296, NM(0), SITE(157987)); invoke(t241393, NM(134), SITE(157988), nullptr, uint32_t(0)); });
if (less(element(b_93297, 1.0), Value(9.0), 1)) {
(void)({ const Value t241394[] = {p_93296, Value(9.1), Value(0.0), Value(5.4), R3_93298}; call(G.tree4_4795, undefined, t241394, uint32_t(5)); });
}
if (less(element(b_93297, 0.0), Value((-7.5)), 0)) {
(void)({ const Value t241395[] = {p_93296, Value((-8.2)), Value(0.0), Value(6.0), R3_93298}; call(G.tree4_4795, undefined, t241395, uint32_t(5)); });
}
double A3_93299 = (-6.1); double B8_93300 = 7.3; double E2_93301 = 3.55;
(void)({ const Value t241396[] = {p_93296, Value(A3_93299), Value(G.FLOOR2_4808), Value((B8_93300 - A3_93299)), Value((E2_93301 - G.FLOOR2_4808)), Value(0.22), TX(15293), R3_93298, Value(0.3)}; call(G.planks2_4791, undefined, t241396, uint32_t(9)); });
(void)({ const Value t241397 = p_93296; ({ const Value t241398[] = {Value(A3_93299), Value(G.FLOOR2_4808), Value((B8_93300 - A3_93299)), Value(0.42), TX(15294), Value(0.0)}; invoke(t241397, NM(97), SITE(157989), t241398, uint32_t(6)); }); });
{ double a2_93304 = A3_93299;
for (; (a2_93304 < B8_93300); (void)(a2_93304 = ({ double t241399 = a2_93304; (t241399 + (0.4 + (0.2 * num(call(R3_93298, undefined, nullptr, uint32_t(0)))))); }))) {
(void)({ const Value t241401 = p_93296; ({ const Value t241402[] = {listed({listed({Value(a2_93304), Value(({ double t241403 = G.FLOOR2_4808; (t241403 + (less(call(R3_93298, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 0.0 : 0.2)); }))}), listed({Value(a2_93304), Value(({ double t241404 = G.FLOOR2_4808; (t241404 + (less(call(R3_93298, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 0.2 : 0.42)); }))})}), TX(15295), Value(0.016)}; invoke(t241401, NM(156), SITE(157990), t241402, uint32_t(3)); }); });
} }
(void)({ const Value t241405 = p_93296; ({ const Value t241406[] = {listed({listed({Value(A3_93299), Value((G.FLOOR2_4808 + 0.2))}), listed({Value(B8_93300), Value((G.FLOOR2_4808 + 0.2))})}), TX(15296), Value(0.014)}; invoke(t241405, NM(156), SITE(157991), t241406, uint32_t(3)); }); });
(void)({ const Value t241407 = p_93296; ({ const Value t241408[] = {listed({listed({Value((A3_93299 - 0.4)), Value((E2_93301 - 0.12))}), listed({Value((B8_93300 + 0.4)), Value((E2_93301 - 0.12))}), listed({Value((B8_93300 - 0.1)), Value(6.1)}), listed({Value((A3_93299 + 0.1)), Value(6.1)})}), TX(15297)}; invoke(t241407, NM(571), SITE(157992), t241408, uint32_t(2)); }); });
{ double y_93305 = E2_93301; double i_93306 = 0.0;
for (; (y_93305 < 6.05); (void)(y_93305 = (y_93305 + 0.24)), (i_93306 = (i_93306 + 1.0))) {
{
double q2_93307 = (((y_93305 - E2_93301) / 2.6) * 0.45);
(void)({ const Value t241410 = p_93296; ({ const Value t241411[] = {listed({listed({Value(((A3_93299 - 0.4) + q2_93307)), Value(y_93305)}), listed({Value(((B8_93300 + 0.4) - q2_93307)), Value(y_93305)})}), TX(15298), Value(0.02)}; invoke(t241410, NM(156), SITE(157993), t241411, uint32_t(3)); }); });
{ double a2_93308 = (((A3_93299 - 0.3) + q2_93307) + (double(i32(i_93306) & i32(1.0)) * 0.13));
for (; (a2_93308 < ((B8_93300 + 0.3) - q2_93307)); (void)(a2_93308 = (a2_93308 + 0.26))) {
if ((({ double t241413 = a2_93308; (t241413 > (num(element(b_93297, 0.0)) - 0.3)); }) && ({ double t241414 = a2_93308; less(Value(t241414), add(element(b_93297, 1.0), Value(0.3)), 0); }))) {
{
(void)({ const Value t241415 = p_93296; ({ const Value t241416[] = {listed({listed({Value(a2_93308), Value(y_93305)}), listed({Value(a2_93308), Value((y_93305 + 0.22))})}), TX(15299), Value(0.012)}; invoke(t241415, NM(156), SITE(157994), t241416, uint32_t(3)); }); });
if (less(call(R3_93298, undefined, nullptr, uint32_t(0)), Value(0.12), 0)) {
(void)({ const Value t241417 = p_93296; ({ const Value t241418[] = {Value((a2_93308 + 0.02)), Value((y_93305 + 0.02)), Value(0.22), Value(0.2), (less(call(R3_93298, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(15300) : TX(15301)), Value(0.0)}; invoke(t241417, NM(97), SITE(157995), t241418, uint32_t(6)); }); });
}
}
}
} }
}
} }
(void)({ const Value t241419 = p_93296; ({ const Value t241420[] = {Value((A3_93299 - 0.45)), Value((E2_93301 - 0.2)), Value(((B8_93300 - A3_93299) + 0.9)), Value(0.1), TX(5042)}; invoke(t241419, NM(97), SITE(157996), t241420, uint32_t(5)); }); });
(void)({ const Value t241421 = p_93296; ({ const Value t241422[] = {listed({listed({Value((B8_93300 + 0.1)), Value((E2_93301 - 0.16))}), listed({Value((B8_93300 + 0.1)), Value(0.3)})}), TX(5042), Value(0.09)}; invoke(t241421, NM(215), SITE(157997), t241422, uint32_t(3)); }); });
if (less(element(b_93297, 1.0), Value(8.0), 1)) {
{
(void)({ const Value t241423 = p_93296; ({ const Value t241424[] = {Value((B8_93300 - 0.1)), Value((-0.3)), Value(0.75), Value(0.95), TX(15302), Value(1.0), Value(0.06)}; invoke(t241423, NM(97), SITE(157998), t241424, uint32_t(7)); }); });
for (Walk t241425(listed({Value(0.0), Value(0.32), Value(0.56)})); t241425.next();) { Value y_93309 = t241425.now();
(void)({ const Value t241426 = p_93296; ({ const Value t241427[] = {listed({listed({Value((B8_93300 - 0.1)), y_93309}), listed({Value((B8_93300 + 0.65)), y_93309})}), TX(15303), Value(0.03)}; invoke(t241426, NM(156), SITE(157999), t241427, uint32_t(3)); }); });
}
}
}
(void)({ const Value t241428 = p_93296; ({ const Value t241429[] = {Value(G.D0_4805), Value(G.FLOOR2_4808), Value(({ double t241430 = G.D1_4806; (t241430 - G.D0_4805); })), Value(({ double t241431 = G.DH_4807; (t241431 - G.FLOOR2_4808); })), TX(13188), Value(0.0)}; invoke(t241428, NM(97), SITE(158000), t241429, uint32_t(6)); }); });
(void)({ const Value t241432[] = {p_93296, Value(G.D0_4805), Value(0.3), Value(({ double t241433 = G.D1_4806; (t241433 - G.D0_4805); })), Value((G.DH_4807 - 0.3)), Value(0.19), TX(15304), R3_93298, Value(0.26)}; call(G.planks2_4791, undefined, t241432, uint32_t(9)); });
(void)({ const Value t241434 = p_93296; ({ const Value t241435[] = {Value(G.D0_4805), Value(G.FLOOR2_4808), Value(({ double t241436 = G.D1_4806; (t241436 - G.D0_4805); })), Value(0.48), ({ const Value t241437 = p_93296; ({ const Value t241438[] = {Value(0.0), Value(0.32), Value(0.0), Value(G.FLOOR2_4808), listed({Value(0.0), TX(15305)}), listed({Value(1.0), TX(15306)})}; invoke(t241437, NM(192), SITE(158001), t241438, uint32_t(6)); }); }), Value(0.0)}; invoke(t241434, NM(97), SITE(158002), t241435, uint32_t(6)); }); });
{ double i_93310 = 0.0;
for (; (i_93310 < 190.0); (i_93310 = (i_93310 + 1.0))) {
{
Value a2_93311 = ({ const Value t241440[] = {Value(G.D0_4805), Value(G.D1_4806), call(R3_93298, undefined, nullptr, uint32_t(0))}; call(G.mix34_4778, undefined, t241440, uint32_t(3)); }); double y_93312 = ({ double t241441 = G.FLOOR2_4808; (t241441 + (num(call(R3_93298, undefined, nullptr, uint32_t(0))) * 0.44)); }); double d_93313 = ((num(call(R3_93298, undefined, nullptr, uint32_t(0))) - 0.5) * 0.5);
(void)({ const Value t241442 = p_93296; ({ const Value t241443[] = {listed({listed({a2_93311, Value(y_93312)}), listed({add(a2_93311, Value((0.13 * std::cos(d_93313)))), Value((y_93312 + (0.03 * std::sin((d_93313 * 5.0)))))})}), ({ Value t241444 = listed({TX(15307), TX(15308), TX(15309)}); element(t241444, double(i32((num(call(R3_93298, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); }), Value(0.009)}; invoke(t241442, NM(156), SITE(158003), t241443, uint32_t(3)); }); });
}
} }
(void)({ const Value t241445 = p_93296; ({ const Value t241446[] = {Value(G.D0_4805), Value(1.86), Value(({ double t241447 = G.D1_4806; (t241447 - G.D0_4805); })), Value(0.13), TX(15310)}; invoke(t241445, NM(97), SITE(158004), t241446, uint32_t(5)); }); });
for (Walk t241448(listed({Value((-1.5)), Value(1.2)})); t241448.next();) { Value a2_93314 = t241448.now();
{
(void)({ const Value t241449 = p_93296; ({ const Value t241450[] = {a2_93314, Value(0.3), Value(0.15), Value(2.6), TX(15311)}; invoke(t241449, NM(97), SITE(158005), t241450, uint32_t(5)); }); });
(void)({ const Value t241451 = p_93296; ({ const Value t241452[] = {listed({listed({add(a2_93314, Value(0.15)), Value(1.9)}), listed({add(a2_93314, Value(0.6)), Value(2.6)})}), TX(15311), Value(0.1)}; invoke(t241451, NM(156), SITE(158006), t241452, uint32_t(3)); }); });
}
}
(void)({ const Value t241453 = p_93296; ({ const Value t241454[] = {Value((-2.45)), Value(1.99), Value(0.8), Value(0.05), TX(15312)}; invoke(t241453, NM(97), SITE(158007), t241454, uint32_t(5)); }); });
if (truthy(G.tins_3761)) { (void)({ const Value t241455 = p_93296; ({ const Value t241456[] = {Value((-2.4)), Value(2.04), Value(function(w17644, "", 1, {}, 2))}; invoke(t241455, NM(404), SITE(158008), t241456, uint32_t(3)); }); });
 }
(void)({ const Value t241457 = p_93296; ({ const Value t241458[] = {listed({listed({Value((-0.72)), Value(1.96)}), listed({Value((-0.72)), Value(1.25)})}), TX(15313), Value(0.035)}; invoke(t241457, NM(156), SITE(158009), t241458, uint32_t(3)); }); });
for (Walk t241459(listed({Value((-0.09)), Value((-0.03)), Value(0.03), Value(0.09)})); t241459.next();) { Value d_93316 = t241459.now();
(void)({ const Value t241460 = p_93296; ({ const Value t241461[] = {listed({listed({Value(((-0.72) + (num(d_93316) * 0.7))), Value(1.27)}), listed({add(Value((-0.72)), d_93316), Value(0.98)})}), TX(13040), Value(0.014)}; invoke(t241460, NM(156), SITE(158010), t241461, uint32_t(3)); }); });
}
(void)({ const Value t241462 = p_93296; ({ const Value t241463[] = {listed({listed({Value((-0.81)), Value(1.26)}), listed({Value((-0.63)), Value(1.26)})}), TX(13040), Value(0.022)}; invoke(t241462, NM(156), SITE(158011), t241463, uint32_t(3)); }); });
(void)({ const Value t241464 = p_93296; ({ const Value t241465[] = {Value(0.62), Value(2.28), Value(0.17), Value(0.0), G.TAU79_4775, TX(15314), Value(0.06)}; invoke(t241464, NM(146), SITE(158012), t241465, uint32_t(7)); }); });
(void)({ const Value t241466 = p_93296; ({ const Value t241467[] = {Value(0.62), Value(2.28), Value(0.17), Value(0.0), G.TAU79_4775, TX(13188), Value(0.03)}; invoke(t241466, NM(146), SITE(158013), t241467, uint32_t(7)); }); });
(void)({ const Value t241468 = p_93296; ({ const Value t241469[] = {Value(2.35), Value(2.22), Value(function(w17645, "", 1, {}, 2))}; invoke(t241468, NM(404), SITE(158014), t241469, uint32_t(3)); }); });

(void)f17646(2.72, 0.2, p_93296, R3_93298);
(void)f17646(2.82, 0.66, p_93296, R3_93298);
(void)f17646(1.95, 0.22, p_93296, R3_93298);
(void)({ const Value t241470 = p_93296; ({ const Value t241471[] = {Value((G.D0_4805 - 3.3)), Value((G.DH_4807 + 0.1)), Value((({ double t241472 = G.D1_4806; (t241472 - G.D0_4805); }) + 6.6)), Value(0.09), TX(12723)}; invoke(t241470, NM(97), SITE(158015), t241471, uint32_t(5)); }); });
for (Walk t241473(listed({listed({Value((G.D0_4805 - 3.25)), Value(3.15)}), listed({Value((G.D1_4806 + 0.1)), Value(3.15)})})); t241473.next();) { const Value t241474 = listOf(t241473.now()); Value a2_93324 = element(t241474, 0.0); Value w_93325 = element(t241474, 1.0);
{
(void)({ const Value t241475[] = {p_93296, a2_93324, Value((G.FLOOR2_4808 + 0.08)), w_93325, Value((G.DH_4807 - 0.02)), Value(0.24), TX(15315), R3_93298, Value(0.25)}; call(G.planks2_4791, undefined, t241475, uint32_t(9)); });
for (Walk t241476(listed({listed({Value(0.06), Value(0.16), Value((num(w_93325) - 0.06)), Value(1.42)}), listed({Value(0.06), Value(1.5), Value((num(w_93325) - 0.06)), Value(2.76)})})); t241476.next();) { const Value t241477 = listOf(t241476.now()); Value c2_93326 = element(t241477, 0.0); Value d_93327 = element(t241477, 1.0); Value e_93328 = element(t241477, 2.0); Value f3_93329 = element(t241477, 3.0);
(void)({ const Value t241478 = p_93296; ({ const Value t241479[] = {listed({listed({add(a2_93324, c2_93326), d_93327}), listed({add(a2_93324, e_93328), f3_93329})}), TX(15316), Value(0.11)}; invoke(t241478, NM(156), SITE(158016), t241479, uint32_t(3)); }); });
}
for (Walk t241480(listed({Value(0.02), Value(1.46), Value(2.78)})); t241480.next();) { Value y_93330 = t241480.now();
(void)({ const Value t241481 = p_93296; ({ const Value t241482[] = {a2_93324, Value((num(y_93330) - 0.05)), w_93325, Value(0.13), TX(15316), TX(15317), Value(0.0), Value(0.01)}; invoke(t241481, NM(97), SITE(158017), t241482, uint32_t(8)); }); });
}
for (Walk t241483(listed({Value(0.5), Value((num(w_93325) - 0.5))})); t241483.next();) { Value q2_93331 = t241483.now();
{
(void)({ const Value t241484 = p_93296; ({ const Value t241485[] = {Value((num(add(a2_93324, q2_93331)) - 0.03)), Value((G.DH_4807 - 0.08)), Value(0.06), Value(0.24), TX(3694)}; invoke(t241484, NM(97), SITE(158018), t241485, uint32_t(5)); }); });
(void)({ const Value t241486 = p_93296; ({ const Value t241487[] = {add(a2_93324, q2_93331), Value((G.DH_4807 + 0.16)), Value(0.07), TX(2407)}; invoke(t241486, NM(80), SITE(158019), t241487, uint32_t(4)); }); });
}
}
}
}
for (Walk t241488(listed({Value((G.D0_4805 - 0.1)), Value((G.D1_4806 - 0.04))})); t241488.next();) { Value a2_93332 = t241488.now();
(void)({ const Value t241489 = p_93296; ({ const Value t241490[] = {a2_93332, Value(G.FLOOR2_4808), Value(0.14), Value((G.DH_4807 + 0.16)), TX(15318)}; invoke(t241489, NM(97), SITE(158020), t241490, uint32_t(5)); }); });
}
(void)({ const Value t241491 = p_93296; ({ const Value t241492[] = {Value((G.D0_4805 - 0.1)), Value((G.DH_4807 - 0.02)), Value((({ double t241493 = G.D1_4806; (t241493 - G.D0_4805); }) + 0.2)), Value(0.14), TX(15318)}; invoke(t241491, NM(97), SITE(158021), t241492, uint32_t(5)); }); });
(void)({ const Value t241494[] = {p_93296, b_93297, Value(G.FLOOR2_4808), TX(15319), TX(15320), R3_93298, Value(20.0)}; call(G.wet5_4793, undefined, t241494, uint32_t(7)); });
for (Walk t241495(listed({Value((-0.62)), Value((-1.35)), Value((-2.3))})); t241495.next();) { Value y_93333 = t241495.now();
(void)({ const Value t241496 = p_93296; ({ const Value t241497[] = {({ const Value t241498 = global(NM(126), SITE(158022)); ({ const Value t241499[] = {made(SHAPE(9), {Value(24.0)}), Value(function(w17647, "", 2, {b_93297, y_93333}, 2))}; invoke(t241498, NM(127), SITE(158023), t241499, uint32_t(2)); }); }), TX(15321), Value(0.1)}; invoke(t241496, NM(156), SITE(158024), t241497, uint32_t(3)); }); });
}
(void)({ const Value t241500[] = {p_93296, listed({listed({Value((-1.3)), Value((-0.85)), Value(0.72)}), listed({Value(2.3), Value((-1.25)), Value(1.05)}), listed({Value((-5.0)), Value((-0.8)), Value(0.8)}), listed({Value(6.4), Value((-0.75)), Value(0.9)})})}; call(G.pools3_4794, undefined, t241500, uint32_t(2)); });
if (less(element(b_93297, 1.0), Value(9.0), 1)) {
{
(void)({ const Value t241501 = p_93296; ({ const Value t241502[] = {Value(8.75), Value((-0.35)), Value(function(w17648, "", 1, {}, 2))}; invoke(t241501, NM(404), SITE(158025), t241502, uint32_t(3)); }); });
}
}
if (less(element(b_93297, 0.0), Value((-7.0)), 0)) {
{
for (Walk t241503(listed({Value(0.35), Value(0.75), Value(1.1)})); t241503.next();) { Value y_93337 = t241503.now();
(void)({ const Value t241504 = p_93296; ({ const Value t241505[] = {Value((-10.6)), y_93337, Value(4.1), Value(0.08), TX(15322)}; invoke(t241504, NM(97), SITE(158026), t241505, uint32_t(5)); }); });
}
for (Walk t241506(listed({Value((-10.2)), Value((-8.6)), Value((-6.7))})); t241506.next();) { Value a2_93338 = t241506.now();
(void)({ const Value t241507 = p_93296; ({ const Value t241508[] = {a2_93338, Value((-0.2)), Value(0.12), Value(1.5), TX(15322)}; invoke(t241507, NM(97), SITE(158027), t241508, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 153295
Value w17788(const Call& c) { Globals& G = *now_; (void)c;   const Value e_93999 = c.fn->held_()[0];  Value p2_94001 = c[0]; 
return ({ const Value t243374[] = {p2_94001, made(SHAPE(2482), {Value(less(e_93999, Value(0.008), 0)), (less(e_93999, Value(0.008), 0) ? TX(15516) : TX(15251))})}; call(G.tractor_4796, undefined, t243374, uint32_t(2)); });
}
// function 153363
Value w17807(const Call& c) { (void)c;   const double w_94026 = num(c.fn->held_()[0]); const double h4_94027 = num(c.fn->held_()[1]); const double mouth_94030 = num(c.fn->held_()[2]); const double rot_94028 = num(c.fn->held_()[3]);  Value p_94059 = c[0]; 
return ({ const Value t243504 = p_94059; ({ const Value t243505[] = {Value(0.0), Value(0.0), Value(function(w17808, "", 1, {Value(w_94026), Value(h4_94027), Value(mouth_94030)}, 2)), Value(rot_94028)}; invoke(t243504, NM(404), SITE(159610), t243505, uint32_t(4)); }); });
}
// heapOf 153455
Value w17828(const Call& c) { Globals& G = *now_; (void)c;     Value v_94137 = c[0]; 
double n3_94138 = Jmax(0.0, std::floor((num(v_94137) / G.PACK_4862)));
return made(SHAPE(2483), {Value(n3_94138), Value(Jmax(0.0, (num(v_94137) - (n3_94138 * G.PACK_4862)))), v_94137});
}
// function 153563
Value w17842(const Call& c) { (void)c;     Value a2_94163 = c[0]; Value b_94164 = c[1]; 
return Value(({ Value t243670 = element(a2_94163, 0.0); (num(t243670) - num(element(b_94164, 0.0))); }));
}
// text 153664
Value w17853(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94200 = c[0]; Value s2_94201 = c[1]; Value a2_94202 = c[2]; Value b_94203 = c[3]; Value size2_94204 = c[4]; Value w_94205 = c[5]; Value col_94206 = c[6]; Value t243784 = c[7]; if (t243784.undef()) t243784 = Value(600.0); Value bold_94207 = t243784; 
Value x_94208 = get(p_94200, NM(0), SITE(159818));
(void)({ const Value t243785 = glue({bold_94207, TX(13010)}); set(x_94208, NM(48), t243785, SITE(159819)); t243785; });
double wide4_94209 = ((num(get(({ const Value t243786 = x_94208; ({ const Value t243787[] = {s2_94201}; invoke(t243786, NM(50), SITE(159820), t243787, uint32_t(1)); }); }), NM(51), SITE(159821))) / 20.0) * num(size2_94204));
(void)({ const Value t243788 = p_94200; ({ const Value t243789[] = {s2_94201, a2_94202, b_94203, (less(Value(wide4_94209), w_94205, 1) ? Value(((num(size2_94204) * num(w_94205)) / wide4_94209)) : size2_94204), col_94206, TX(34), bold_94207}; invoke(t243788, NM(93), SITE(159822), t243789, uint32_t(7)); }); });
return undefined;
}
// back 154732
Value w17999(const Call& c) { Globals& G = *now_; (void)c;     Value p_94811 = c[0]; Value w_94812 = c[1]; Value h4_94813 = c[2]; 
(void)({ const Value t245323 = p_94811; ({ const Value t245324[] = {Value((-0.1)), Value(0.0), add(w_94812, Value(0.2)), add(h4_94813, Value(0.1)), TX(15762), Value(0.0)}; invoke(t245323, NM(97), SITE(160696), t245324, uint32_t(6)); }); });
(void)({ const Value t245325 = p_94811; ({ const Value t245326[] = {Value((-0.1)), Value(0.0), add(w_94812, Value(0.2)), Value(0.8), TX(15763), Value(0.0)}; invoke(t245325, NM(97), SITE(160697), t245326, uint32_t(6)); }); });
(void)({ const Value t245327 = p_94811; ({ const Value t245328[] = {Value((-0.1)), Value(0.8), add(w_94812, Value(0.2)), Value(0.03), TX(15764), Value(0.0)}; invoke(t245327, NM(97), SITE(160698), t245328, uint32_t(6)); }); });
{ double a2_94814 = 0.4;
for (; less(Value(a2_94814), w_94812, 0); (void)(a2_94814 = (a2_94814 + 1.2))) {
(void)({ const Value t245330 = p_94811; ({ const Value t245331[] = {listed({listed({Value(a2_94814), Value(0.83)}), listed({Value(a2_94814), h4_94813})}), TX(15765), Value(0.01)}; invoke(t245330, NM(156), SITE(160699), t245331, uint32_t(3)); }); });
} }
(void)({ const Value t245332 = p_94811; ({ const Value t245333[] = {Value(0.5), Value(1.05), Value(function(w18000, "", 1, {}, 2))}; invoke(t245332, NM(404), SITE(160700), t245333, uint32_t(3)); }); });
(void)({ const Value t245334 = p_94811; ({ const Value t245335[] = {Value(3.9), Value(1.0), Value(1.7), Value(0.66), TX(15766), G.INK21_4904, Value(0.01)}; invoke(t245334, NM(97), SITE(160701), t245335, uint32_t(7)); }); });
(void)({ const Value t245336 = p_94811; ({ const Value t245337[] = {listed({listed({Value(4.05), Value(1.12)}), listed({Value(4.35), Value(1.5)}), listed({Value(4.7), Value(1.42)}), listed({Value(5.45), Value(1.2)})}), TX(15720), Value(0.014)}; invoke(t245336, NM(156), SITE(160702), t245337, uint32_t(3)); }); });
(void)({ const Value t245338 = p_94811; ({ const Value t245339[] = {listed({listed({Value(4.05), Value(1.1)}), listed({Value(5.45), Value(1.1)})}), TX(13015), Value(0.008)}; invoke(t245338, NM(156), SITE(160703), t245339, uint32_t(3)); }); });
(void)({ const Value t245340 = p_94811; ({ const Value t245341[] = {listed({listed({Value(4.05), Value(1.1)}), listed({Value(4.05), Value(1.58)})}), TX(13015), Value(0.008)}; invoke(t245340, NM(156), SITE(160704), t245341, uint32_t(3)); }); });
(void)({ const Value t245342[] = {p_94811, w_94812, TX(15767), Value(0.06)}; call(G.tarmac2_4925, undefined, t245342, uint32_t(4)); });
return undefined;
}
// live 154829
Value w18022(const Call& c) { Globals& G = *now_; (void)c;     Value p_94866 = c[0]; Value t_94867 = c[1]; 
Value u_94868 = ({ const Value t245409[] = {t_94867, Value(2.6), Value(3.6)}; call(G.st3_4861, undefined, t245409, uint32_t(3)); }); Value v_94869 = ({ const Value t245410[] = {t_94867, Value(4.0), Value(4.8)}; call(G.st3_4861, undefined, t245410, uint32_t(3)); }); Value x_94870 = ({ const Value t245411[] = {Value(3.05), Value(2.35), u_94868}; call(G.mix38_4906, undefined, t245411, uint32_t(3)); });
(void)({ const Value t245412[] = {p_94866, x_94870, TX(15769), made(SHAPE(2513), {t_94867, Value((less(t_94867, Value(2.5), 0) ? 1.0 : (-1.0))), (less(t_94867, Value(2.5), 0) ? made(SHAPE(1235), {listed({Value(0.4), Value((-0.28))}), listed({Value(0.1), Value((-0.4))}), Value(0.2)}) : (less(t_94867, Value(5.0), 0) ? made(SHAPE(1235), {listed({({ const Value t245413[] = {Value(0.3), Value(0.46), v_94869}; call(G.mix38_4906, undefined, t245413, uint32_t(3)); }), Value((-0.32))}), listed({Value(0.24), Value((-0.36))}), Value(0.1)}) : made(SHAPE(1246), {listed({Value(0.14), Value(((-0.02) + (0.03 * num(({ const Value t245414[] = {Value((num(t_94867) * 5.0))}; call(G.sin9_4909, undefined, t245414, uint32_t(1)); })))))}), listed({Value(0.22), Value((-0.38))}), Value(0.14), Value((0.06 * num(({ const Value t245415[] = {Value((num(t_94867) * 2.0))}; call(G.sin9_4909, undefined, t245415, uint32_t(1)); }))))})))})}; call(G.man2_4914, undefined, t245412, uint32_t(4)); });
(void)({ const Value t245416[] = {p_94866, Value(5.0), Value(0.6)}; call(G.bar2_4931, undefined, t245416, uint32_t(3)); });
(void)({ const Value t245417[] = {p_94866, Value(0.75)}; call(G.till_4932, undefined, t245417, uint32_t(2)); });
if (less(t_94867, Value(2.5), 0)) {
(void)({ const Value t245418[] = {p_94866, Value(3.5), Value(1.09), TX(2508)}; call(G.cup3_4924, undefined, t245418, uint32_t(4)); });
} else {
if (less(t_94867, Value(4.8), 0)) {
(void)({ const Value t245419[] = {p_94866, Value((num(x_94870) - num(({ const Value t245420[] = {Value(0.32), Value(0.48), v_94869}; call(G.mix38_4906, undefined, t245420, uint32_t(3)); })))), Value((0.99 + (0.1 * (1.0 - num(v_94869))))), TX(2508)}; call(G.cup3_4924, undefined, t245419, uint32_t(4)); });
}
}
Value c2_94871 = (less(t_94867, Value(4.8), 0) ? Value(array()) : listed({Value(1.87)}));
for (Walk t245421(({ Arr* t245422 = array(2); spread(t245422, c2_94871); t245422->push(Value(1.66)); Value{t245422}; })); t245421.next();) { Value a2_94872 = t245421.now();
(void)({ const Value t245423[] = {p_94866, a2_94872, Value(0.99), TX(2508)}; call(G.cup3_4924, undefined, t245423, uint32_t(4)); });
}
for (Walk t245424(({ Arr* t245425 = array(2); spread(t245425, c2_94871); t245425->push(Value(1.66)); Value{t245425}; })); t245424.next();) { Value a2_94873 = t245424.now();
(void)({ const Value t245426[] = {p_94866, t_94867, a2_94873, Value(1.12)}; call(G.steam2_4922, undefined, t245426, uint32_t(4)); });
}
return undefined;
}
// function 155188
Value w18080(const Call& c) { Globals& G = *now_; (void)c;     Value p2_95014 = c[0]; 
(void)({ const Value t245870 = p2_95014; ({ const Value t245871[] = {Value(0.1), Value(0.3), Value(0.4)}; invoke(t245870, NM(281), SITE(160914), t245871, uint32_t(3)); }); });
(void)({ const Value t245872 = p2_95014; ({ const Value t245873[] = {listed({listed({Value(0.0), Value(0.02)}), listed({Value(0.0), Value(0.95)})}), TX(2449), Value(0.035)}; invoke(t245872, NM(156), SITE(160915), t245873, uint32_t(3)); }); });
(void)({ const Value t245874 = p2_95014; ({ const Value t245875[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.04), TX(2449)}; invoke(t245874, NM(97), SITE(160916), t245875, uint32_t(5)); }); });
(void)({ const Value t245876 = p2_95014; ({ const Value t245877[] = {Value((-0.1)), Value(0.95), Value(0.24), Value(0.17), TX(14936), G.INK21_4904, Value(0.02)}; invoke(t245876, NM(97), SITE(160917), t245877, uint32_t(7)); }); });
return undefined;
}
// function 155722
Value w18181(const Call& c) { (void)c;      
return Value(0.0);
}
// function 156092
Value w18236(const Call& c) { (void)c;     Value o_95360 = c[0]; const Value t247162 = listOf(c[1]); Value k_95361 = element(t247162, 0.0); Value v_95362 = element(t247162, 1.0); 
return ({ ({ const Value t247164 = add(({ const Value t247163 = element(o_95360, k_95361); truthy(t247163) ? t247163 : Value(0.0); }), v_95362); put(o_95360, k_95361, t247164); t247164; }); (o_95360); });
}
// main 156122
Value w18247(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_95384 = c[0]; Value t247209 = c[1]; if (t247209.undef()) t247209 = TX(26); Value small9_95385 = t247209; 
if (!truthy(c2_95384)) {
return TX(26);
}
double n3_95386 = (num(({ const Value t247210 = get(self, NM(83), SITE(162017)); ({ const Value t247211[] = {c2_95384}; invoke(t247210, NM(5), SITE(162018), t247211, uint32_t(1)); }); })) - 1.0);
return glue({TX(16007), Value(n3_95386), TX(13425), (truthy(get(c2_95384, NM(820), SITE(162019))) ? TX(13426) : TX(26)), TX(13432), ({ const Value t247212[] = {get(c2_95384, NM(1844), SITE(162020))}; call(G.h3_4949, undefined, t247212, uint32_t(1)); }), (truthy(({ const Value t247214[] = {c2_95384}; call(G.sum4_4952, undefined, t247214, uint32_t(1)); })) ? glue({TX(16008), ({ const Value t247213[] = {c2_95384}; call(G.sum4_4952, undefined, t247213, uint32_t(1)); }), TX(4414)}) : TX(26)), (truthy(({ const Value t247217 = get(c2_95384, NM(820), SITE(162022)); truthy(t247217) ? t247217 : small9_95385; })) ? glue({TX(15955), ({ const Value t247215[] = {({ const Value t247216 = get(c2_95384, NM(820), SITE(162021)); truthy(t247216) ? t247216 : small9_95385; })}; call(G.h3_4949, undefined, t247215, uint32_t(1)); }), TX(15956)}) : TX(26)), TX(4448)});
}
// function 156530
Value w18362(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t247984 = G.fresh3_4998; invoke(t247984, NM(492), SITE(162808), nullptr, uint32_t(0)); });
}
// f2 156677
Value w18378(const Call& c) { (void)c;     Value v_95629 = c[0]; Value t248025 = c[1]; if (t248025.undef()) t248025 = Value(3.0); Value d_95630 = t248025; 
return (looseEqual(v_95629, null) ? TX(26) : ({ const Value t248026 = v_95629; ({ const Value t248027[] = {d_95630}; invoke(t248026, NM(145), SITE(162855), t248027, uint32_t(1)); }); }));
}
// live2 157093
Value w18403(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(get(get(G.S36_4984, NM(2184), SITE(163105)), NM(757), SITE(163106))));
}
// gearAuto 157270
Value w18440(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const bool t248458 = true; set(G.S36_4984, NM(1647), Value(t248458), SITE(163216)); t248458; });
(void)({ const Value t248459 = G.host3_4965; ({ const Value t248460[] = {TX(4538), made(SHAPE(55), {Value((less(get(get(G.host3_4965, NM(907), SITE(163217)), NM(57), SITE(163218)), Value(0.0), 1) ? 0.0 : (-1.0)))})}; invoke(t248459, NM(2174), SITE(163219), t248460, uint32_t(2)); }); });
return undefined;
}
// function 158264
Value w18660(const Call& c) { (void)c;     Value e_95925 = c[0]; 
return ({ const Value t249586 = e_95925; ({ const Value t249587[] = {TX(16690)}; invoke(t249586, NM(2222), SITE(164258), t249587, uint32_t(1)); }); });
}
// function 158329
Value w18695(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t249650[] = {G.againT_5170}; call(global(NM(1219), SITE(164305)), undefined, t249650, uint32_t(1)); });
}
// function 158983
Value w18729(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t249821 = get(G.S36_4984, NM(898), SITE(164496)); !truthy(t249821) ? t249821 : Value(!truthy(get(global(NM(30), SITE(164497)), NM(919), SITE(164498)))); }))) {
(void)({ const Value t249822 = G.pad_5175; ({ const Value t249823[] = {Value(0.008)}; invoke(t249822, NM(3804), SITE(164499), t249823, uint32_t(1)); }); });
}
return undefined;
}
void endOf37() {}
extern const Place PLACES37[] = {{(const void*)f58, "shadows.js:17 profile"},
{(const void*)w86, "leafwork.js:36 function"},
{(const void*)f90, "germanykit.js:7 X"}, {(const void*)w90, "germanykit.js:7 X"},
{(const void*)w180, "germanchurches.js:51 function"},
{(const void*)f247, "road.js:10 safe"},
{(const void*)f268, "road.js:114 bend3"}, {(const void*)w268, "road.js:114 bend3"},
{(const void*)w410, "roadfine.js:50 function"},
{(const void*)f632, "fauna.js:276 R3"},
{(const void*)w682, "roadyard.js:18 function"},
{(const void*)w773, "restplace.js:22 function"},
{(const void*)w853, "stationlocal.js:64 function"},
{(const void*)w862, "stationlocal.js:70 function"},
{(const void*)w877, "stationlocal.js:80 function"},
{(const void*)w959, "stationlocal.js:130 function"},
{(const void*)g1061, "stationwild.js:30 function"}, {(const void*)w1061, "stationwild.js:30 function"},
{(const void*)w1083, "stationwild.js:39 function"},
{(const void*)g1142, "stationwild.js:61 function"}, {(const void*)w1142, "stationwild.js:61 function"},
{(const void*)g1184, "stationrest.js:51 function"}, {(const void*)w1184, "stationrest.js:51 function"},
{(const void*)w1202, "stationrest.js:58 function"},
{(const void*)w1245, "stationrest.js:74 function"},
{(const void*)w1361, "stationmoon.js:30 function"},
{(const void*)w1365, "stationmoon.js:31 function"},
{(const void*)w1366, "stationmoon.js:31 function"},
{(const void*)f1531, "carart.js:1274 moto"},
{(const void*)w1568, "carart.js:1345 function"},
{(const void*)f1573, "carart.js:1351 coatOf2"},
{(const void*)f1707, "roadpaint.js:61 to"},
{(const void*)f1780, "leaf.js:8 clean"},
{(const void*)w1830, "weatherview.js:22 function"},
{(const void*)w1849, "light.js:121 function"},
{(const void*)f1861, "lightview.js:17 beams"},
{(const void*)f1883, "roadview.js:225 rainbow"},
{(const void*)f1916, "roadview.js:343 end"},
{(const void*)f2012, "roadview.js:554 zf"},
{(const void*)f2054, "roadview.js:606 lum2"},
{(const void*)w2332, "nevadaland.js:64 function"},
{(const void*)w2348, "nevadaland.js:114 function"},
{(const void*)f2384, "nevadaland.js:169 suburbFronts"},
{(const void*)w2442, "nevadacity.js:161 function"},
{(const void*)f2485, "africaview.js:95 fronts6"}, {(const void*)w2485, "africaview.js:95 fronts6"},
{(const void*)w2685, "asiaplaces.js:139 function"},
{(const void*)f2868, "moonlock.js:69 P14"},
{(const void*)f3058, "mooncity.js:223 overDome"},
{(const void*)w3098, "moonsky.js:37 night7"},
{(const void*)f3168, "moonrest.js:31 leg3"},
{(const void*)f3288, "japantokyo.js:81 yc"},
{(const void*)w3297, "japantokyo.js:104 function"},
{(const void*)f3306, "japantokyo.js:134 flats_"}, {(const void*)w3306, "japantokyo.js:134 flats_"},
{(const void*)w3328, "japantokyo.js:160 function"},
{(const void*)f3331, "japantokyo.js:163 villa_"}, {(const void*)w3331, "japantokyo.js:163 villa_"},
{(const void*)f3382, "japantokyo.js:227 overCity"}, {(const void*)w3382, "japantokyo.js:227 overCity"},
{(const void*)f3390, "japantowns.js:22 gate2"},
{(const void*)f3423, "japansights.js:50 lanterngate"}, {(const void*)w3423, "japansights.js:50 lanterngate"},
{(const void*)w3505, "mould.js:23 function"},
{(const void*)f3542, "mend.js:20 join2"},
{(const void*)w3667, "form3.js:151 function"},
{(const void*)f3676, "form3.js:156 deep4"},
{(const void*)f3835, "skin.js:22 mean"},
{(const void*)w3839, "skin.js:22 function"},
{(const void*)w3862, "solid.js:8 tone"},
{(const void*)f3958, "solid.js:72 d"},
{(const void*)w4043, "traffic.js:52 function"},
{(const void*)w4066, "traffic.js:350 function"},
{(const void*)f4080, "traffic.js:520 lug"},
{(const void*)w4113, "moonview.js:28 function"},
{(const void*)f4169, "shopwrecks.js:83 plane"}, {(const void*)w4169, "shopwrecks.js:83 plane"},
{(const void*)f4204, "order.js:10 fun"}, {(const void*)w4204, "order.js:10 fun"},
{(const void*)f4216, "garage.js:4 studio"},
{(const void*)f4223, "rival.js:11 calm"},
{(const void*)w4284, "builder.js:104 function"},
{(const void*)w4327, "builder.js:21 function"},
{(const void*)w4352, "builder.js:54 function"},
{(const void*)w4433, "career.js:344 function"},
{(const void*)w4471, "career.js:494 function"},
{(const void*)f4519, "career.js:692 p"},
{(const void*)w4590, "career.js:843 function"},
{(const void*)w4643, "shoprudy.js:32 function"},
{(const void*)w4648, "shoprudy.js:34 function"},
{(const void*)w4651, "shoprudy.js:35 function"},
{(const void*)w4697, "shopmarta.js:18 function"},
{(const void*)f4837, "shopdrive.js:35 f3"},
{(const void*)w4852, "shopdrive.js:41 function"},
{(const void*)w4912, "shophome.js:64 function"},
{(const void*)w4943, "shopshed.js:17 function"},
{(const void*)w4956, "shopshed.js:121 at"},
{(const void*)w5071, "shopshed.js:263 function"},
{(const void*)w5150, "shopacts.js:18 at"},
{(const void*)w5216, "shopacts.js:105 function"},
{(const void*)w5238, "shopacts.js:162 function"},
{(const void*)w5245, "shopacts.js:176 function"},
{(const void*)f5283, "shopdeal.js:72 haggle"},
{(const void*)f5579, "motion.js:121 span6"},
{(const void*)w5590, "units.js:22 num"},
{(const void*)w5599, "draw.js:7 fix"},
{(const void*)w5605, "draw.js:38 passOn"},
{(const void*)w5680, "draw.js:211 function"},
{(const void*)w5761, "dials2.js:144 back"},
{(const void*)w5798, "dials2.js:236 back"},
{(const void*)w5837, "dials2.js:335 max"},
{(const void*)w5842, "dials2.js:344 function"},
{(const void*)w5895, "dials.js:23 constructor"},
{(const void*)w5919, "dials.js:70 function"},
{(const void*)w5942, "dials.js:111 press"},
{(const void*)w6146, "trains.js:8 n"},
{(const void*)w6203, "form.js:45 restore"},
{(const void*)w6212, "water.js:46 cell"},
{(const void*)w6292, "germanchurches.js:6 win"},
{(const void*)f6384, "alpsview.js:33 X"},
{(const void*)w6509, "germanysights.js:62 spires"},
{(const void*)w6564, "germanysights.js:155 function"},
{(const void*)w6582, "germanyland.js:12 sandstone"},
{(const void*)w6633, "germanyland.js:98 lookOf"},
{(const void*)w6803, "roadcars.js:68 farm"},
{(const void*)w6820, "roadhorn.js:7 useHorns"},
{(const void*)w6836, "roadhorn.js:57 function"},
{(const void*)w6945, "roadroom.js:12 feel"},
{(const void*)w6968, "roadroom.js:56 m3"},
{(const void*)w6976, "roadhand.js:15 out"},
{(const void*)w6993, "roadhand.js:59 tell"},
{(const void*)w7032, "traffic.js:48 night"},
{(const void*)w7133, "figure.js:83 wipe"},
{(const void*)w7215, "wildkin.js:9 between"},
{(const void*)w7234, "roadbeasts.js:5 P6"},
{(const void*)w7244, "roadbeasts.js:61 own2"},
{(const void*)w7330, "stationroom.js:24 step"},
{(const void*)w7366, "roadstop.js:88 roomOf"},
{(const void*)g7470, "stationwild.js:7 function"}, {(const void*)w7470, "stationwild.js:7 function"},
{(const void*)w7596, "stationlife.js:17 function"},
{(const void*)w7714, "stationlife.js:180 spot"},
{(const void*)w7934, "paint.js:94 wear2"},
{(const void*)w8023, "roadage.js:50 keep"},
{(const void*)w8038, "roadage.js:59 function"},
{(const void*)w8162, "cloudpaint.js:153 function"},
{(const void*)w8239, "weather.js:90 air"},
{(const void*)f8298, "wild.js:83 off3"},
{(const void*)w8459, "roadview.js:41 valley"},
{(const void*)w8648, "alpsland.js:14 dolomites"},
{(const void*)w8688, "alpsregions.js:5 snowy2"},
{(const void*)w8768, "alps.js:4 day3"},
{(const void*)w8788, "alps.js:69 loads"},
{(const void*)w8875, "nevadaview.js:216 function"},
{(const void*)w8913, "nevadaview.js:267 howl"},
{(const void*)w8919, "nevadaview.js:272 tiedhorse"},
{(const void*)w8951, "nevadaview.js:338 room"},
{(const void*)w9028, "nevadaland.js:147 signName"},
{(const void*)w9066, "nevadacanyon.js:21 river"},
{(const void*)w9141, "nevadasights.js:66 volcano"},
{(const void*)w9191, "nevadasights.js:128 function"},
{(const void*)w9228, "nevadasights.js:163 function"},
{(const void*)f9336, "nevadalittles.js:134 R3"},
{(const void*)w9361, "nevadalittles.js:162 function"},
{(const void*)w9446, "nevadacity.js:146 function"},
{(const void*)w9630, "africalittles.js:83 tailor"},
{(const void*)w9656, "africaview.js:13 ripple"},
{(const void*)w9751, "stalls.js:15 function"},
{(const void*)w9791, "africamarket.js:17 function"},
{(const void*)w9843, "africamarket.js:83 function"},
{(const void*)w9902, "asiaview.js:185 farmer"},
{(const void*)f10082, "asiaplaces.js:199 step3"},
{(const void*)w10144, "africaplaces.js:24 function"},
{(const void*)w10179, "africaplaces.js:142 function"},
{(const void*)w10217, "africaplaces.js:186 woolstore"},
{(const void*)w10265, "africa.js:16 dunes"},
{(const void*)w10269, "africa.js:24 scarp"},
{(const void*)w10325, "asiabazaar.js:9 function"},
{(const void*)w10480, "floridaview.js:114 function"},
{(const void*)w10649, "floridaplaces.js:25 bayway"},
{(const void*)w10727, "floridaplaces.js:206 function"},
{(const void*)w10753, "floridaplaces.js:229 function"},
{(const void*)w10757, "floridaplaces.js:233 padrow"},
{(const void*)w10888, "florida.js:76 function"},
{(const void*)w10902, "florida.js:99 function"},
{(const void*)w10928, "moonlock.js:28 function"},
{(const void*)w10942, "moonplace.js:26 underAt"},
{(const void*)w10978, "moonstamp.js:54 slab"},
{(const void*)f10987, "moonstamp.js:60 L2"},
{(const void*)w11043, "moontown.js:53 stall"},
{(const void*)w11077, "moontown.js:91 statue"},
{(const void*)w11112, "mooncity.js:11 tubesAt"},
{(const void*)w11173, "mooncity.js:242 a"},
{(const void*)w11229, "moonlockview.js:119 onto3"},
{(const void*)w11278, "moonstation.js:62 open"},
{(const void*)w11292, "moonrest.js:7 glowAt"},
{(const void*)w11369, "dreamview.js:186 function"},
{(const void*)w11402, "japankit.js:16 ginkgo"},
{(const void*)w11420, "japankit.js:45 lit4"},
{(const void*)w11465, "japankit.js:116 grow2"},
{(const void*)w11509, "japantokyo.js:152 function"},
{(const void*)w11557, "japanplaces.js:18 grove"},
{(const void*)f11579, "japanplaces.js:39 g"},
{(const void*)w11593, "japanplaces.js:52 pleasureship"},
{(const void*)w11614, "japanplaces.js:73 function"},
{(const void*)w11676, "japanlittles.js:58 stonelantern"},
{(const void*)w11695, "japanlittles.js:74 fireflies"},
{(const void*)f11999, "close.js:23 free4"},
{(const void*)w12061, "moon.js:65 function"},
{(const void*)w12082, "moon.js:75 hall"},
{(const void*)f12120, "moon.js:108 Q"},
{(const void*)w12242, "moon.js:178 function"},
{(const void*)w12314, "form3.js:95 function"},
{(const void*)w12342, "meet.js:1 wall"},
{(const void*)w12457, "scene.js:95 function"},
{(const void*)f12510, "scene.js:152 add9"},
{(const void*)w12561, "scene.js:212 back3"},
{(const void*)w12632, "pen.js:21 b"},
{(const void*)w12675, "traffic.js:14 sec"},
{(const void*)w12776, "traffic.js:248 lid"},
{(const void*)w12780, "traffic.js:250 nose"},
{(const void*)w12792, "traffic.js:267 first"},
{(const void*)w12797, "traffic.js:272 lid"},
{(const void*)w12803, "traffic.js:279 back"},
{(const void*)w12866, "traffic.js:391 function"},
{(const void*)w12876, "traffic.js:411 nose"},
{(const void*)w12900, "traffic.js:460 rigbox"},
{(const void*)w13080, "eight.js:168 rear"},
{(const void*)w13092, "eight.js:297 rear"},
{(const void*)w13145, "young.js:13 function"},
{(const void*)w13198, "young.js:351 front"},
{(const void*)f13224, "young.js:595 w"},
{(const void*)w13286, "street.js:286 front"},
{(const void*)w13481, "cars2.js:247 dash"},
{(const void*)w13492, "cars2.js:386 draw"},
{(const void*)w13540, "hoods.js:34 draw"},
{(const void*)w13565, "hoods.js:72 draw"},
{(const void*)f13847, "view.js:79 w"},
{(const void*)w13855, "view.js:93 stir"},
{(const void*)w13879, "clocks.js:15 v"},
{(const void*)w13892, "clocks.js:34 pump"},
{(const void*)w13906, "clocks.js:71 on"},
{(const void*)w14066, "eight.js:9 door"},
{(const void*)w14224, "shopthings.js:1 gearbox"},
{(const void*)w14401, "shopwrecks.js:99 function"},
{(const void*)w14468, "scene.js:159 script"},
{(const void*)w14628, "crash.js:87 function"},
{(const void*)w14644, "crash.js:122 function"},
{(const void*)f14667, "ride.js:42 X"},
{(const void*)w14700, "strip.js:72 frame"},
{(const void*)f14795, "garage.js:77 n3"},
{(const void*)g14908, "crowd.js:288 loop"}, {(const void*)w14908, "crowd.js:288 loop"},
{(const void*)w14936, "surroundlife.js:24 function"},
{(const void*)w15081, "surroundlife.js:176 function"},
{(const void*)w15174, "surround.js:63 function"},
{(const void*)w15237, "surround.js:130 function"},
{(const void*)w15259, "surround.js:153 function"},
{(const void*)w15334, "surround.js:241 old2"},
{(const void*)w15350, "surround.js:259 signs"},
{(const void*)w15380, "station.js:37 cue"},
{(const void*)w15417, "station.js:127 function"},
{(const void*)w15551, "announcer.js:66 function"},
{(const void*)w15664, "venue.js:63 function"},
{(const void*)w15864, "career.js:12 r2"},
{(const void*)w15916, "career.js:199 die"},
{(const void*)w16038, "career.js:456 title"},
{(const void*)w16147, "career.js:567 function"},
{(const void*)w16148, "career.js:569 function"},
{(const void*)w16310, "career.js:927 function"},
{(const void*)f16410, "careerrun.js:93 row7"},
{(const void*)w16426, "shoprudy.js:1 still"},
{(const void*)w16606, "shopollie.js:31 function"},
{(const void*)w16616, "shopollie.js:42 function"},
{(const void*)w16625, "shopollie.js:81 function"},
{(const void*)w16668, "shopollie.js:110 function"},
{(const void*)w16730, "shopollie.js:184 function"},
{(const void*)w16910, "shophome.js:103 state3"},
{(const void*)w16932, "shophome.js:133 at"},
{(const void*)w16946, "shophome.js:137 function"},
{(const void*)w17058, "shopshed.js:113 brought"},
{(const void*)w17064, "shopshed.js:114 play"},
{(const void*)w17135, "shoplines.js:37 function"},
{(const void*)w17167, "shoplife.js:25 function"},
{(const void*)w17275, "shopvoice.js:29 tone2"},
{(const void*)f17312, "shopsound.js:30 read6"},
{(const void*)w17423, "shop.js:92 function"},
{(const void*)w17451, "shop.js:117 function"},
{(const void*)w17541, "shopdeal.js:83 function"},
{(const void*)w17643, "firstplaces.js:62 base"},
{(const void*)w17788, "firstevening.js:166 function"},
{(const void*)w17807, "firstevening.js:177 function"},
{(const void*)w17828, "tin.js:14 heapOf"},
{(const void*)w17842, "tin.js:43 function"},
{(const void*)w17853, "tin.js:58 text"},
{(const void*)w17999, "weekcard.js:98 back"},
{(const void*)w18022, "weekcard.js:109 live"},
{(const void*)w18080, "weekcard.js:144 function"},
{(const void*)w18181, "careerview.js:68 function"},
{(const void*)w18236, "careerview.js:144 function"},
{(const void*)w18247, "careerview.js:159 main"},
{(const void*)w18362, "main.js:79 function"},
{(const void*)w18378, "main.js:116 f2"},
{(const void*)w18403, "main.js:218 live2"},
{(const void*)w18440, "main.js:241 gearAuto"},
{(const void*)w18660, "main.js:432 function"},
{(const void*)w18695, "main.js:440 function"},
{(const void*)w18729, "main.js:581 function"},
{(const void*)endOf37, nullptr}};
extern const size_t PLACED37 = sizeof PLACES37 / sizeof(Place);
