#include "game.hpp"
// at14 582
Value f12(double x_6539, Value out8_6514) { 
Value q2_6540 = element(out8_6514, 0.0);
for (Walk t105(out8_6514); t105.next();) { Value o_6541 = t105.now();
if (less(get(o_6541, NM(0), SITE(60)), Value(x_6539), 2)) {
(void)(q2_6540 = o_6541);
}
}
return q2_6540;
}
// h4 7517
Value f35(double e_6709, Value w_6695, Value side7_6706, Box* i_6700) { Globals& G = *now_; 
return ({ const Value t338[] = {get(w_6695, NM(86), SITE(275)), Value(((5600.0 + e_6709) + (less(side7_6706, Value(0.0), 1) ? 40.0 : 0.0))), i_6700->v}; call(G.hash_29, undefined, t338, uint32_t(3)); });
}
// function 8115
Value w79(const Call& c) { Globals& G = *now_; (void)c;   const Value x_7004 = c.fn->held_()[0]; const Value y_7005 = c.fn->held_()[1];  Value l_7006 = c[0]; 
return ({ const Value t811[] = {l_7006, x_7004, y_7005}; call(G.inside_268, undefined, t811, uint32_t(3)); });
}
// function 8669
Value w127(const Call& c) { (void)c;   const Value o_7459 = c.fn->held_()[0];  Value R3_7479 = c[0]; 
return Value((truthy(({ const Value t1491 = o_7459; ({ const Value t1492[] = {R3_7479}; invoke(t1491, NM(10), SITE(982), t1492, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// r 11270
Value f204(double n3_8181, Value o_8162) { Globals& G = *now_; 
return ({ const Value t2930[] = {get(o_8162, NM(86), SITE(1899)), Value(n3_8181)}; call(G.hash_29, undefined, t2930, uint32_t(2)); });
}
// bend3 17088
Value f283(Value q2_8884, Value arcs_8758, Value want_8759) { Globals& G = *now_; 
double a2_8885 = (-1.0); Value b_8886 = lengthOf(arcs_8758, SITE(2844));
while ((({ Value t4558 = b_8886; (num(t4558) - a2_8885); }) > 1.0)) {
{
double h4_8893 = double(i32(num(({ double t4559 = a2_8885; add(Value(t4559), b_8886); }))) >> (u32(1.0) & 31));
if (less(get(element(arcs_8758, h4_8893), NM(0), SITE(2845)), q2_8884, 2)) {
(void)(a2_8885 = h4_8893);
} else {
(void)(b_8886 = Value(h4_8893));
}
}
}
if ((a2_8885 < 0.0)) {
return listed({Value(0.0), element(want_8759, 0.0)});
}
Value o_8887 = element(arcs_8758, a2_8885); double u_8888 = (num(q2_8884) - num(get(o_8887, NM(0), SITE(2846))));
if (less(Value(u_8888), get(o_8887, NM(11), SITE(2847)), 3)) {
return listed({Value(0.0), ({ Value t4563 = ({ Value t4560 = element(want_8759, 0.0); add(t4560, get(o_8887, NM(413), SITE(2848))); }); add(t4563, Value(({ Value t4562 = get(o_8887, NM(117), SITE(2849)); (num(t4562) * ({ Value t4561 = get(o_8887, NM(11), SITE(2850)); (num(t4561) - num(get(o_8887, NM(412), SITE(2851)))); })); }))); })});
}
double end_8889 = (u_8888 - ({ Value t4564 = get(o_8887, NM(11), SITE(2852)); (num(t4564) - num(get(o_8887, NM(412), SITE(2853)))); })); double v_8890 = Jmin(u_8888, ({ Value t4565 = get(o_8887, NM(11), SITE(2854)); (num(t4565) - num(get(o_8887, NM(412), SITE(2855)))); })); double into2_8891 = (less(Value(v_8890), get(o_8887, NM(412), SITE(2859)), 0) ? ({ Value t4567 = get(o_8887, NM(412), SITE(2856)); (num(t4567) * num(({ const Value t4566[] = {Value((v_8890 / num(get(o_8887, NM(412), SITE(2857)))))}; call(G.area2_537, undefined, t4566, uint32_t(1)); }))); }) : (v_8890 - (num(get(o_8887, NM(412), SITE(2858))) / 2.0))); double away3_8892 = ((end_8889 > 0.0) ? (end_8889 - ({ Value t4569 = get(o_8887, NM(412), SITE(2860)); (num(t4569) * num(({ const Value t4568[] = {Value((end_8889 / num(get(o_8887, NM(412), SITE(2861)))))}; call(G.area2_537, undefined, t4568, uint32_t(1)); }))); })) : 0.0);
return listed({Value(({ Value t4572 = get(o_8887, NM(117), SITE(2862)); (num(t4572) * num((less(Value(u_8888), get(o_8887, NM(412), SITE(2865)), 0) ? ({ const Value t4570[] = {Value((u_8888 / num(get(o_8887, NM(412), SITE(2863)))))}; call(G.S_27, undefined, t4570, uint32_t(1)); }) : Value(((end_8889 > 0.0) ? (1.0 - num(({ const Value t4571[] = {Value((end_8889 / num(get(o_8887, NM(412), SITE(2864)))))}; call(G.S_27, undefined, t4571, uint32_t(1)); }))) : 1.0))))); })), ({ Value t4574 = ({ Value t4573 = element(want_8759, 0.0); add(t4573, get(o_8887, NM(413), SITE(2866))); }); add(t4574, Value((num(get(o_8887, NM(117), SITE(2867))) * (into2_8891 + away3_8892)))); })});
}
Value w283(const Call& c) { (void)c; const Value arcs_8758 = c.fn->held_()[0]; const Value want_8759 = c.fn->held_()[1]; return Value(f283(c[0], arcs_8758, want_8759)); }
// order3 16873
Value f327(double b_9045, Box* JOURNEYS_8662, Box* seed2_8658) { Globals& G = *now_; 
Value l_9046 = ({ const Value t4726 = JOURNEYS_8662->v; ({ const Value t4727[] = {Value(function(w328, "", 2, {}, 2))}; invoke(t4726, NM(41), SITE(3002), t4727, uint32_t(1)); }); });
{ double i_9049 = (num(lengthOf(l_9046, SITE(3003))) - 1.0);
for (; (i_9049 > 0.0); (i_9049 = (i_9049 - 1.0))) {
{
double k_9050 = std::floor(({ Value t4730 = ({ const Value t4729[] = {seed2_8658->v, Value(11.0), Value(b_9045), Value(i_9049)}; call(G.hash_29, undefined, t4729, uint32_t(4)); }); (num(t4730) * (i_9049 + 1.0)); }));
(void)({ const Value t4731 = listed({element(l_9046, k_9050), element(l_9046, i_9049)}); const Value t4732 = listOf(t4731); ({ const Value t4733 = element(t4732, 0.0); put(l_9046, Value(i_9049), t4733); t4733; }); ({ const Value t4734 = element(t4732, 1.0); put(l_9046, Value(k_9050), t4734); t4734; }); t4731; });
}
} }
return l_9046;
}
// function 16874
Value w328(const Call& c) { (void)c;     Value __9047 = c[0]; Value i_9048 = c[1]; 
return i_9048;
}
// function 16933
Value w362(const Call& c) { (void)c;   const Value q2_9128 = c.fn->held_()[0];  Value o_9129 = c[0]; 
return Value((({ double t4853 = ({ Value t4852 = get(q2_9128, NM(78), SITE(3084)); (num(t4852) - num(get(o_9129, NM(78), SITE(3085)))); }); (t4853 - num(get(o_9129, NM(154), SITE(3086)))); }) > 120000.0));
}
// lanesEach 17499
Value w406(const Call& c) { Globals& G = *now_; (void)c;   const Value across2_8705 = c.fn->held_()[0]; Box* find2_8698 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_8697 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_8668 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_8662 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_8658 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_8676 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_8670 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build8_8694 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* land_8660 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* REG_8661 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value s2_9278 = c[0]; 
return ({ const Value t5042[] = {f374(s2_9278, find2_8698, here3_8697, journeys9_8668, JOURNEYS_8662, seed2_8658, N8_8676, chapters_8670, build8_8694, land_8660, REG_8661), Value(1.0)}; call(G.lanesOf_44, undefined, t5042, uint32_t(2)); });
}
// accordion 23094
Value w581(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_10202 = c.fn->held_()[0]; const Value L2_10193 = c.fn->held_()[1]; const Value tint4_10197 = c.fn->held_()[2]; const Value area5_10200 = c.fn->held_()[3];   
Value a2_10252 = listed({add(element(S37_10202, 0.0), Value(0.06)), Value((num(element(S37_10202, 1.0)) - 0.44))}); Value W8_10253 = ({ const Value t7593[] = {Value(0.18), Value(({ Value t7594 = element(L2_10193, 0.0); (num(t7594) - num(element(a2_10252, 0.0))); }))}; call(G.max2_711, undefined, t7593, uint32_t(2)); });
{ double i_10254 = 0.0;
for (; (i_10254 < 5.0); (i_10254 = (i_10254 + 1.0))) {
(void)({ Value t7599 = ({ Value t7597 = add(element(a2_10252, 0.0), Value(0.06)); add(t7597, Value((({ double t7596 = i_10254; (t7596 * (num(W8_10253) - 0.06)); }) / 5.0))); }); Value t7600 = add(element(a2_10252, 1.0), Value(0.02)); double t7601 = ((num(W8_10253) - 0.06) / 5.0); f515(t7599, t7600, t7601, 0.3, ({ const Value t7598[] = {(truthy(double(i32(i_10254) & i32(1.0))) ? TX(401) : TX(402))}; call(tint4_10197, undefined, t7598, uint32_t(1)); }), Value(false), area5_10200); });
} }
(void)({ Value t7603 = element(a2_10252, 0.0); Value t7604 = element(a2_10252, 1.0); f515(t7603, t7604, 0.08, 0.34, ({ const Value t7602[] = {TX(65)}; call(tint4_10197, undefined, t7602, uint32_t(1)); }), undefined, area5_10200); });
(void)({ Value t7606 = add(element(a2_10252, 0.0), W8_10253); Value t7607 = element(a2_10252, 1.0); f515(t7606, t7607, 0.08, 0.34, ({ const Value t7605[] = {TX(65)}; call(tint4_10197, undefined, t7605, uint32_t(1)); }), undefined, area5_10200); });
return undefined;
}
// headAt 23583
Value f616(Value f3_10419, Box* c2_10279, Value N8_10346, Value face4_10353, double squeeze2_10352, double hs_10344, Value ha_10347) { 
(void)({ const Value t8227 = c2_10279->v; invoke(t8227, NM(54), SITE(5326), nullptr, uint32_t(0)); });
(void)({ const Value t8228 = c2_10279->v; ({ const Value t8229[] = {element(N8_10346, 0.0), element(N8_10346, 1.0)}; invoke(t8228, NM(165), SITE(5327), t8229, uint32_t(2)); }); });
if (truthy(face4_10353)) {
{
(void)({ const Value t8230 = c2_10279->v; ({ const Value t8231[] = {Value(0.03), Value(0.02)}; invoke(t8230, NM(165), SITE(5328), t8231, uint32_t(2)); }); });
(void)({ const Value t8232 = c2_10279->v; ({ const Value t8233[] = {Value((squeeze2_10352 * hs_10344)), Value(hs_10344)}; invoke(t8232, NM(137), SITE(5329), t8233, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t8234 = c2_10279->v; ({ const Value t8235[] = {ha_10347}; invoke(t8234, NM(531), SITE(5330), t8235, uint32_t(1)); }); });
(void)({ const Value t8236 = c2_10279->v; ({ const Value t8237[] = {Value((hs_10344 * squeeze2_10352)), Value(hs_10344)}; invoke(t8236, NM(137), SITE(5331), t8237, uint32_t(2)); }); });
}
}
(void)call(f3_10419, undefined, nullptr, uint32_t(0));
(void)({ const Value t8238 = c2_10279->v; invoke(t8238, NM(61), SITE(5332), nullptr, uint32_t(0)); });
return undefined;
}
// at14 24094
Value f643(double t_10573, Value crest2_10348) { 
double u_10574 = (1.0 - t_10573);
return listed({Value(({ double t8778 = ({ double t8777 = ((u_10574 * u_10574) * num(element(crest2_10348, 0.0))); (t8777 + (((2.0 * u_10574) * t_10573) * num(element(crest2_10348, 2.0)))); }); (t8778 + ((t_10573 * t_10573) * num(element(crest2_10348, 4.0)))); })), Value(({ double t8780 = ({ double t8779 = ((u_10574 * u_10574) * num(element(crest2_10348, 1.0))); (t8779 + (((2.0 * u_10574) * t_10573) * num(element(crest2_10348, 3.0)))); }); (t8780 + ((t_10573 * t_10573) * num(element(crest2_10348, 5.0)))); }))});
}
// near13 28095
Value f796(Value X_11796, Value i_11770) { Globals& G = *now_; 
return ({ const Value t12739[] = {Value((num(X_11796) - num(get(i_11770, NM(64), SITE(8196)))))}; call(G.tarmac_869, undefined, t12739, uint32_t(1)); });
}
Value w796(const Call& c) { (void)c; const Value i_11770 = c.fn->held_()[0]; return Value(f796(c[0], i_11770)); }
// function 29140
static Sleeper g935(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12220 = c[0]; 
(void)(co_await Each{({ const Value t14523 = ({ const Value t14522[] = {TX(987), made(SHAPE(109), {(equal(get(get(S37_12220, NM(919), SITE(9234)), NM(63), SITE(9235)), TX(12)) ? listed({TX(989)}) : listed({TX(990)}))})}; call(G.roofBird_962, undefined, t14522, uint32_t(2)); }); ({ const Value t14524[] = {S37_12220}; call(t14523, undefined, t14524, uint32_t(1)); }); })});
co_return undefined;
}
Value w935(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g935(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29526
Value w1003(const Call& c) { (void)c;     Value a2_12359 = c[0]; 
return ({ const Value t15346 = a2_12359; ({ const Value t15347[] = {Value(1.0)}; invoke(t15346, NM(904), SITE(9820), t15347, uint32_t(1)); }); });
}
// function 29767
static Sleeper g1045(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_12446 = c[0]; 
Value a2_12447 = ({ const Value t15925 = S37_12446; ({ const Value t15926[] = {TX(662), TX(35)}; invoke(t15925, NM(900), SITE(10194), t15926, uint32_t(2)); }); });
(void)({ const Value t15927 = TX(1003); set(a2_12447, NM(10), t15927, SITE(10195)); t15927; });
(void)(co_await Each{({ const Value t15928 = a2_12447; ({ const Value t15929[] = {get(S37_12446, NM(0), SITE(10196)), get(S37_12446, NM(88), SITE(10197)), made(SHAPE(175), {Value(0.8)})}; invoke(t15928, NM(898), SITE(10198), t15929, uint32_t(3)); }); })});
(void)({ const double t15930 = 1.0; set(a2_12447, NM(96), Value(t15930), SITE(10199)); t15930; });
Value b_12448 = ({ const Value t15931 = S37_12446; ({ const Value t15932[] = {TX(935), add(get(S37_12446, NM(0), SITE(10200)), Value(0.6)), get(S37_12446, NM(88), SITE(10201))}; invoke(t15931, NM(907), SITE(10202), t15932, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15933 = a2_12447; ({ const Value t15934[] = {TX(1004), Value(2.4)}; invoke(t15933, NM(902), SITE(10203), t15934, uint32_t(2)); }); })});
double t_12449 = 0.0;
while ((t_12449 < 1.0)) {
{
(void)(t_12449 = ({ double t15935 = t_12449; (t15935 + (num((co_await Rest{undefined})) / 5.0)); }));
(void)({ const Value t15936 = b_12448; const Value t15938 = get(t15936, NM(0), SITE(10204)); const Value t15939 = add(t15938, Value(0.06)); set(t15936, NM(0), t15939, SITE(10205)); t15939; });
(void)({ const double t15940 = (9.0 * t_12449); set(b_12448, NM(616), Value(t15940), SITE(10206)); t15940; });
}
}
(void)({ const bool t15941 = true; set(b_12448, NM(908), Value(t15941), SITE(10207)); t15941; });
(void)(co_await Each{({ const Value t15942 = a2_12447; ({ const Value t15943[] = {TX(672), Value(4.0)}; invoke(t15942, NM(902), SITE(10208), t15943, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15944 = a2_12447; ({ const Value t15945[] = {TX(781), Value(2.0)}; invoke(t15944, NM(902), SITE(10209), t15945, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15946 = a2_12447; ({ const Value t15947[] = {Value((-1.0)), made(SHAPE(175), {Value(0.8)})}; invoke(t15946, NM(904), SITE(10210), t15947, uint32_t(2)); }); })});
co_return undefined;
}
Value w1045(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1045(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29903
Value w1063(const Call& c) { (void)c;     Value a2_12487 = c[0]; 
return ({ const Value t16213 = a2_12487; ({ const Value t16214[] = {Value(1.0)}; invoke(t16213, NM(904), SITE(10359), t16214, uint32_t(1)); }); });
}
// function 30347
static Sleeper g1122(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_12595 = c.fn->held_()[0]; Box* c2_12599 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D9_12597 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t17254 = S37_12595; ({ const Value t17255[] = {Value(0.4)}; invoke(t17254, NM(835), SITE(11084), t17255, uint32_t(1)); }); })});
(void)({ const bool t17256 = false; set(c2_12599->v, NM(931), Value(t17256), SITE(11085)); t17256; });
if (truthy(get(c2_12599->v, NM(410), SITE(11086)))) {
(void)(co_await Each{({ const Value t17257 = c2_12599->v; ({ const Value t17258[] = {D9_12597, get(G.Z_986, NM(93), SITE(11087)), made(SHAPE(185), {Value(true)})}; invoke(t17257, NM(898), SITE(11088), t17258, uint32_t(3)); }); })});
}
(void)({ const Value t17259 = D9_12597; set(c2_12599->v, NM(0), t17259, SITE(11089)); t17259; });
(void)({ Value t17261 = c2_12599->v; ({ const Value t17260 = get(G.Z_986, NM(93), SITE(11090)); set(t17261, NM(88), t17260, SITE(11091)); t17260; }); });
(void)({ const double t17262 = (-1.0); set(c2_12599->v, NM(96), Value(t17262), SITE(11092)); t17262; });
co_return undefined;
}
Value w1122(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1122(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30775
static Sleeper g1159(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12707 = c[0]; 
Value D9_12708 = ({ const Value t18077[] = {S37_12707}; call(G.door_970, undefined, t18077, uint32_t(1)); }); Value g_12709 = ({ const Value t18078 = S37_12707; ({ const Value t18079[] = {TX(986), null, made(SHAPE(193), {Value((num(element(get(S37_12707, NM(296), SITE(11668)), 0.0)) - 3.0)), get(G.Z_986, NM(93), SITE(11669)), Value(1.15), Value(3.0)})}; invoke(t18078, NM(901), SITE(11670), t18079, uint32_t(3)); }); });
(void)({ const double t18080 = 1.0; set(g_12709, NM(96), Value(t18080), SITE(11671)); t18080; });
(void)({ const Value t18081 = S37_12707; ({ const Value t18082[] = {({ const Value t18083 = g_12709; ({ const Value t18084[] = {Value((num(D9_12708) - 2.2)), get(G.Z_986, NM(93), SITE(11672)), made(SHAPE(175), {Value(0.8)})}; invoke(t18083, NM(898), SITE(11673), t18084, uint32_t(3)); }); })}; invoke(t18081, NM(291), SITE(11674), t18082, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18085 = S37_12707; ({ const Value t18086[] = {Value(6.0)}; invoke(t18085, NM(835), SITE(11675), t18086, uint32_t(1)); }); })});
Value a2_12710 = ({ const Value t18087 = S37_12707; ({ const Value t18088[] = {TX(674), TX(677)}; invoke(t18087, NM(900), SITE(11676), t18088, uint32_t(2)); }); });
(void)({ const Value t18089 = TX(613); set(a2_12710, NM(10), t18089, SITE(11677)); t18089; });
(void)(co_await Each{({ const Value t18090 = a2_12710; ({ const Value t18091[] = {D9_12708, get(G.Z_986, NM(93), SITE(11678))}; invoke(t18090, NM(898), SITE(11679), t18091, uint32_t(2)); }); })});
(void)({ const double t18092 = (-1.0); set(a2_12710, NM(96), Value(t18092), SITE(11680)); t18092; });
(void)(co_await Each{({ const Value t18093 = a2_12710; ({ const Value t18094[] = {TX(664), Value(4.0), made(SHAPE(98), {TX(613)})}; invoke(t18093, NM(902), SITE(11681), t18094, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18095 = S37_12707; ({ const Value t18096[] = {Value(function(w1160, "", 0, {g_12709}, 2)), Value(40.0)}; invoke(t18095, NM(915), SITE(11682), t18096, uint32_t(2)); }); })});
(void)({ const Value t18097 = S37_12707; ({ const Value t18098[] = {TX(986), Value((-8.0)), g_12709}; invoke(t18097, NM(882), SITE(11683), t18098, uint32_t(3)); }); });
(void)({ const Value t18099 = ({ 0.0; undefined; }); set(a2_12710, NM(10), t18099, SITE(11684)); t18099; });
(void)({ const Value t18100 = S37_12707; ({ const Value t18101[] = {TX(976), Value((-8.0)), a2_12710}; invoke(t18100, NM(882), SITE(11685), t18101, uint32_t(3)); }); });
(void)({ const Value t18102 = TX(940); set(a2_12710, NM(95), t18102, SITE(11686)); t18102; });
(void)(co_await Each{({ const Value t18103 = S37_12707; ({ const Value t18104[] = {Value(0.8)}; invoke(t18103, NM(835), SITE(11687), t18104, uint32_t(1)); }); })});
if (truthy(get(get(S37_12707, NM(852), SITE(11688)), NM(398), SITE(11689)))) {
(void)({ const Value t18105 = S37_12707; ({ const Value t18106[] = {({ const Value t18107 = Value(function(w1161, "", 0, {a2_12710, D9_12708}, 0)); call(t18107, undefined, nullptr, uint32_t(0)); })}; invoke(t18105, NM(291), SITE(11690), t18106, uint32_t(1)); }); });
} else {
(void)({ const bool t18108 = true; set(a2_12710, NM(931), Value(t18108), SITE(11691)); t18108; });
}
(void)({ const Value t18109 = S37_12707; ({ const Value t18110[] = {TX(1126), Value((-12.0)), a2_12710}; invoke(t18109, NM(882), SITE(11692), t18110, uint32_t(3)); }); });
Value l_12711 = listed({({ const Value t18111 = S37_12707; ({ const Value t18112[] = {TX(674), TX(32)}; invoke(t18111, NM(900), SITE(11693), t18112, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18113 = element(l_12711, 0.0); ({ const Value t18114[] = {add(D9_12708, Value(4.0)), get(G.Z_986, NM(93), SITE(11694))}; invoke(t18113, NM(898), SITE(11695), t18114, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18115 = element(l_12711, 0.0); ({ const Value t18116[] = {TX(610), Value(4.0), made(SHAPE(204), {TX(49), Value((-1.0))})}; invoke(t18115, NM(902), SITE(11696), t18116, uint32_t(3)); }); })});
Value w_12712 = ({ const Value t18117 = S37_12707; ({ const Value t18118[] = {({ Obj* t18119 = object(6); copyInto(t18119, ({ const Value t18120 = S37_12707; ({ const Value t18121[] = {TX(662)}; invoke(t18120, NM(889), SITE(11697), t18121, uint32_t(1)); }); })); t18119->put(NM(112), TX(1142)); t18119->put(NM(113), TX(1143)); t18119->put(NM(125), Value(2.0)); t18119->put(NM(126), TX(1143)); t18119->put(NM(121), Value(1.0)); Value{t18119}; }), TX(35)}; invoke(t18117, NM(900), SITE(11698), t18118, uint32_t(2)); }); });
(void)({ const Value t18122 = TX(815); set(w_12712, NM(10), t18122, SITE(11699)); t18122; });
(void)(co_await Each{({ const Value t18123 = w_12712; ({ const Value t18124[] = {Value((num(get(g_12709, NM(0), SITE(11700))) - 2.4)), get(G.Z_986, NM(93), SITE(11701))}; invoke(t18123, NM(898), SITE(11702), t18124, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18125 = w_12712; ({ const Value t18126[] = {TX(779), Value(3.0), made(SHAPE(177), {Value(1.0)})}; invoke(t18125, NM(902), SITE(11703), t18126, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18127 = w_12712; ({ const Value t18128[] = {TX(917), Value(4.0), made(SHAPE(177), {Value(1.0)})}; invoke(t18127, NM(902), SITE(11704), t18128, uint32_t(3)); }); })});
(void)({ const Value t18129 = S37_12707; ({ const Value t18130[] = {TX(1135), Value((-12.0)), g_12709}; invoke(t18129, NM(882), SITE(11705), t18130, uint32_t(3)); }); });
(void)({ const double t18131 = (-1.0); set(g_12709, NM(96), Value(t18131), SITE(11706)); t18131; });
(void)(co_await Each{({ const Value t18132 = S37_12707; ({ const Value t18133[] = {({ const Value t18134 = w_12712; ({ const Value t18135[] = {Value((num(element(get(S37_12707, NM(296), SITE(11707)), 0.0)) - 4.0)), get(G.Z_986, NM(93), SITE(11708)), made(SHAPE(175), {Value(0.9)})}; invoke(t18134, NM(898), SITE(11709), t18135, uint32_t(3)); }); }), ({ const Value t18136 = Value(function(w1162, "", 0, {S37_12707, g_12709}, 0)); call(t18136, undefined, nullptr, uint32_t(0)); })}; invoke(t18132, NM(240), SITE(11710), t18133, uint32_t(2)); }); })});
(void)({ const bool t18138 = ({ const bool t18137 = true; set(w_12712, NM(908), Value(t18137), SITE(11711)); t18137; }); set(g_12709, NM(908), Value(t18138), SITE(11712)); t18138; });
(void)({ const bool t18139 = false; set(a2_12710, NM(931), Value(t18139), SITE(11713)); t18139; });
(void)({ const double t18140 = 0.0; set(a2_12710, NM(438), Value(t18140), SITE(11714)); t18140; });
(void)(co_await Each{({ const Value t18141 = a2_12710; ({ const Value t18142[] = {add(D9_12708, Value(0.6)), get(G.Z_986, NM(93), SITE(11715))}; invoke(t18141, NM(898), SITE(11716), t18142, uint32_t(2)); }); })});
(void)({ const Value t18143 = S37_12707; ({ const Value t18144[] = {TX(955), Value((-14.0)), a2_12710}; invoke(t18143, NM(882), SITE(11717), t18144, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18145 = S37_12707; ({ const Value t18146[] = {({ const Value t18147 = a2_12710; ({ const Value t18148[] = {TX(964), Value(3.0)}; invoke(t18147, NM(902), SITE(11718), t18148, uint32_t(2)); }); }), ({ const Value t18149 = element(l_12711, 0.0); ({ const Value t18150[] = {TX(806), Value(2.0)}; invoke(t18149, NM(902), SITE(11719), t18150, uint32_t(2)); }); })}; invoke(t18145, NM(240), SITE(11720), t18146, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18151 = S37_12707; ({ const Value t18152[] = {({ const Value t18153 = a2_12710; ({ const Value t18154[] = {Value(1.0)}; invoke(t18153, NM(904), SITE(11721), t18154, uint32_t(1)); }); }), ({ const Value t18155 = element(l_12711, 0.0); ({ const Value t18156[] = {Value(1.0)}; invoke(t18155, NM(904), SITE(11722), t18156, uint32_t(1)); }); })}; invoke(t18151, NM(240), SITE(11723), t18152, uint32_t(2)); }); })});
co_return undefined;
}
Value w1159(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1159(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30906
static Sleeper g1171(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12733 = c[0]; 
Value c2_12734 = ({ const Value t18344 = S37_12733; ({ const Value t18345[] = {TX(1149), add(get(S37_12733, NM(0), SITE(11871)), Value(0.6)), add(get(S37_12733, NM(88), SITE(11872)), Value(0.06)), made(SHAPE(238), {TX(825), Value(2.0), listed({TX(827), TX(828), TX(829)})})}; invoke(t18344, NM(907), SITE(11873), t18345, uint32_t(4)); }); }); Value a2_12735 = ({ const Value t18346 = S37_12733; ({ const Value t18347[] = {TX(661), TX(35)}; invoke(t18346, NM(900), SITE(11874), t18347, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18348 = a2_12735; ({ const Value t18349[] = {Value((num(get(S37_12733, NM(0), SITE(11875))) - 0.8)), get(S37_12733, NM(88), SITE(11876))}; invoke(t18348, NM(898), SITE(11877), t18349, uint32_t(2)); }); })});
(void)({ const double t18350 = 1.0; set(a2_12735, NM(96), Value(t18350), SITE(11878)); t18350; });
(void)(co_await Each{({ const Value t18351 = a2_12735; ({ const Value t18352[] = {TX(173), Value(4.0)}; invoke(t18351, NM(902), SITE(11879), t18352, uint32_t(2)); }); })});
Value l_12736 = Value(array());
{ double i_12737 = 0.0;
for (; (i_12737 < 6.0); (i_12737 = (i_12737 + 1.0))) {
(void)({ const Value t18354 = l_12736; ({ const Value t18355[] = {({ const Value t18356 = S37_12733; ({ const Value t18357[] = {TX(1027), null, made(SHAPE(179), {({ Value t18358 = add(element(get(S37_12733, NM(296), SITE(11880)), 1.0), Value(1.0)); add(t18358, Value((i_12737 * 0.9))); }), Value(({ double t18359 = (num(get(S37_12733, NM(88), SITE(11881))) - 0.2); (t18359 + (i_12737 * 0.06)); })), ({ const Value t18360 = S37_12733; ({ const Value t18361[] = {Value(0.8), Value(1.15)}; invoke(t18360, NM(97), SITE(11882), t18361, uint32_t(2)); }); })})}; invoke(t18356, NM(901), SITE(11883), t18357, uint32_t(3)); }); })}; invoke(t18354, NM(5), SITE(11884), t18355, uint32_t(1)); }); });
} }
(void)({ const Value t18362 = S37_12733; ({ const Value t18363[] = {TX(570), Value((-6.0)), element(l_12736, 0.0)}; invoke(t18362, NM(882), SITE(11885), t18363, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18364 = S37_12733; ({ Arr* t18365 = array(1); spread(t18365, ({ const Value t18366 = l_12736; ({ const Value t18367[] = {Value(function(w1172, "", 2, {S37_12733}, 2))}; invoke(t18366, NM(41), SITE(11886), t18367, uint32_t(1)); }); })); const Value t18365r = invoke(t18364, NM(240), SITE(11887), t18365->a, uint32_t(t18365->n)); keep(t18365); t18365r; }); })});
(void)({ const Value t18368 = l_12736; ({ const Value t18369[] = {Value(function(w1173, "", 2, {S37_12733}, 2))}; invoke(t18368, NM(12), SITE(11888), t18369, uint32_t(1)); }); });
(void)({ const Value t18370 = S37_12733; ({ const Value t18371[] = {TX(976), Value((-10.0)), a2_12735}; invoke(t18370, NM(882), SITE(11889), t18371, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18372 = a2_12735; ({ const Value t18373[] = {TX(916), Value(1.5)}; invoke(t18372, NM(902), SITE(11890), t18373, uint32_t(2)); }); })});
(void)({ const Value t18374 = TX(616); set(a2_12735, NM(10), t18374, SITE(11891)); t18374; });
{ double i_12742 = 0.0;
for (; (i_12742 < 3.0); (i_12742 = (i_12742 + 1.0))) {
{
(void)(co_await Each{({ const Value t18376 = a2_12735; ({ const Value t18377[] = {Value(({ double t18378 = (num(get(S37_12733, NM(0), SITE(11892))) - 0.8); (t18378 + (i_12742 * 0.9)); })), get(S37_12733, NM(88), SITE(11893)), made(SHAPE(185), {Value(true)})}; invoke(t18376, NM(898), SITE(11894), t18377, uint32_t(3)); }); })});
(void)({ const Value t18379 = S37_12733; ({ const Value t18380[] = {TX(570), Value((-8.0)), element(l_12736, i_12742)}; invoke(t18379, NM(882), SITE(11895), t18380, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18381 = a2_12735; ({ const Value t18382[] = {TX(617), Value(1.6)}; invoke(t18381, NM(902), SITE(11896), t18382, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18383 = S37_12733; ({ const Value t18384[] = {Value(1.0)}; invoke(t18383, NM(835), SITE(11897), t18384, uint32_t(1)); }); })});
}
} }
(void)({ const Value t18385 = l_12736; ({ const Value t18386[] = {Value(function(w1174, "", 1, {}, 2))}; invoke(t18385, NM(12), SITE(11898), t18386, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18387 = S37_12733; ({ Arr* t18388 = array(1); spread(t18388, ({ const Value t18389 = l_12736; ({ const Value t18390[] = {Value(function(w1175, "", 2, {S37_12733}, 2))}; invoke(t18389, NM(41), SITE(11899), t18390, uint32_t(1)); }); })); const Value t18388r = invoke(t18387, NM(240), SITE(11900), t18388->a, uint32_t(t18388->n)); keep(t18388); t18388r; }); })});
(void)({ const Value t18391 = ({ 0.0; undefined; }); set(a2_12735, NM(10), t18391, SITE(11901)); t18391; });
(void)(co_await Each{({ const Value t18392 = a2_12735; ({ const Value t18393[] = {TX(752), Value(3.0)}; invoke(t18392, NM(902), SITE(11902), t18393, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18394 = a2_12735; ({ const Value t18395[] = {TX(721), Value(2.0)}; invoke(t18394, NM(902), SITE(11903), t18395, uint32_t(2)); }); })});
(void)({ const bool t18396 = true; set(c2_12734, NM(908), Value(t18396), SITE(11904)); t18396; });
(void)(co_await Each{({ const Value t18397 = a2_12735; ({ const Value t18398[] = {Value((-1.0))}; invoke(t18397, NM(904), SITE(11905), t18398, uint32_t(1)); }); })});
co_return undefined;
}
Value w1171(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1171(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// when 31233
Value w1208(const Call& c) { (void)c;     Value N8_12825 = c[0]; Value P15_12826 = c[1]; 
return Value(true);
}
// function 31686
Value w1263(const Call& c) { (void)c;   const Value S37_12977 = c.fn->held_()[0];  Value a2_12984 = c[0]; 
return ({ const Value t19946 = a2_12984; ({ const Value t19947[] = {get(a2_12984, NM(484), SITE(12892)), get(S37_12977, NM(88), SITE(12893))}; invoke(t19946, NM(898), SITE(12894), t19947, uint32_t(2)); }); });
}
// wc2 31817
Value f1282(Value S37_13045) { Globals& G = *now_; 
return made(SHAPE(191), {get(G.WC_944, NM(839), SITE(13021)), Value(24.2)});
}
// function 32122
Value w1319(const Call& c) { (void)c;   const Value p_13148 = c.fn->held_()[0];  Value a2_13149 = c[0]; Value i_13150 = c[1]; 
return ({ const Value t20940 = a2_13149; ({ const Value t20941[] = {p_13148, Value((3.6 + (num(i_13150) * 0.15))), made(SHAPE(177), {Value(1.0)})}; invoke(t20940, NM(902), SITE(13506), t20941, uint32_t(3)); }); });
}
// function 35248
Value w1440(const Call& c) { (void)c;   const Value K_13604 = c.fn->held_()[0];  Value a2_13608 = c[0]; 
return ({ const Value t22962 = K_13604; ({ const Value t22963[] = {listed({Value(5.0), Value(7.0), Value(8.0)}), a2_13608}; invoke(t22962, NM(198), SITE(14856), t22963, uint32_t(2)); }); });
}
// function 36647
Value w1461(const Call& c) { (void)c;   const Value q2_13687 = c.fn->held_()[0]; const double W8_13767 = num(c.fn->held_()[1]); const Value o_13686 = c.fn->held_()[2]; const Value c2_13681 = c.fn->held_()[3];   
return f1456(((truthy(get(q2_13687, NM(320), SITE(15301))) ? 0.05 : 0.12) + W8_13767), q2_13687, o_13686, c2_13681);
}
// function 49518
Value w1768(const Call& c) { (void)c;   const Value c2_16291 = c.fn->held_()[0];  const Value t29487 = listOf(c[0]); Value x_16504 = element(t29487, 0.0); Value y_16505 = element(t29487, 1.0); Value t_16506 = element(t29487, 2.0); Value i_16507 = c[1]; 
return ({ const Value t29488 = c2_16291; const Value t29489 = element(t29488, (truthy(i_16507) ? TX(89) : TX(90))); ({ const Value t29490[] = {x_16504, Value((num(y_16505) - num(t_16506)))}; call(t29489, t29488, t29490, uint32_t(2)); }); });
}
// at14 52321
Value f1936(double i_18081, double N8_18079, Value band5_18078) { Globals& G = *now_; 
double u_18082 = ((i_18081 / N8_18079) * 5.0); double k2_18083 = Jmin(4.0, double(i32(u_18082) | i32(0.0))); Value p_18084 = element(band5_18078, k2_18083); Value n3_18085 = element(band5_18078, (k2_18083 + 1.0));
return listed({({ Value t33084 = element(p_18084, 0.0); add(t33084, Value((({ Value t33083 = element(n3_18085, 0.0); (num(t33083) - num(element(p_18084, 0.0))); }) * (u_18082 - k2_18083)))); }), ({ const Value t33085[] = {({ const Value t33086[] = {element(p_18084, 1.0)}; call(G.hex3_1466, undefined, t33086, uint32_t(1)); }), ({ const Value t33087[] = {element(n3_18085, 1.0)}; call(G.hex3_1466, undefined, t33087, uint32_t(1)); }), Value((u_18082 - k2_18083))}; call(G.mixc_1468, undefined, t33085, uint32_t(3)); }), Value(Jpow(std::sin(((M_PI * (i_18081 + 0.5)) / (N8_18079 + 1.0))), 0.6))});
}
// little 54088
Value f2034(Value q2_18880, Box* rests_17718, Box* f3_17735, Box* dz_17727, Box* PX_17750, Box* PY_17751, Value world_17716, Box* land_17732, Box* line8_17807, Box* airy2_17809, Box* tone3_17811, Box* L2_17771, Box* c2_17714, Box* SOFT7_17774, Box* herd_17917, Box* time_17729, Box* here3_17742, Box* dust2_17918, Box* veh_17959, Box* turn4_17731, Box* white2_17765, Box* blinkOn_17919, Box* folk3_17913, Box* looks_17912, Box* RG_17728, Box* v_17724, Box* s2_17737, Box* frost_17801, Box* LEAFS2_17796, Box* stroll2_17914, Value st4_17717, Box* keep4_17822, Box* big3_17815, Box* sunX_17756, Box* view10_17752, Box* along3_17920, Box* inTunnel_17828, Value box10_17715, Box* right_17749, Box* vel_17723, Box* k_17734, Box* H0_17744, Box* yh_17747, Box* bot_17748, Box* X02_17846, Box* X12_17847, Box* pale2_17806, Box* here__17769, Box* sky2_17753, Box* lamps3_17784, Box* lampK_17781, Box* glare_17786, Box* thick_17788, Box* win3_17791, Box* hour_17787, Box* dew_17814, Box* doy_17760, Box* sunEl_17754, Box* bare6_17762, Box* autumn2_17761, Box* snow2_17763, Box* ra_17766, Box* rb_17767, Box* rt_17768, Box* now3_17793, Box* own8_17722, Box* len_17733, Box* water5_17827, Box* seaNow_17836, Box* FARS2_17841, Box* motor_17842, Box* across2_17881, Box* dry6_17802, Box* ground4_17804, Box* rock3_17805, Box* smear_17812, Box* ride4_17957, Box* lives_17909, Box* animal_17915, Box* headlamp_17961, Box* near13_17854, Box* clearOf_17861, Box* kit__17818, Box* WX_17772, Box* note2_17816, Box* gone__17730, Box* snowy7_17800, Box* carX_17745, Box* mo_17721, Box* need3_17779, Box* facing_17758, Box* w_17719) { 
(void)(rests_17718->v = ({ const Value t35358 = get(q2_18880, NM(1368), SITE(22678)); truthy(t35358) ? t35358 : Value(0.0); }));
{ Finally fin_35359([&] {
(void)(rests_17718->v = Value(0.0));
});
{
(void)f2035(q2_18880, f3_17735, dz_17727, PX_17750, PY_17751, world_17716, land_17732, line8_17807, airy2_17809, tone3_17811, L2_17771, c2_17714, SOFT7_17774, herd_17917, time_17729, here3_17742, dust2_17918, veh_17959, turn4_17731, white2_17765, blinkOn_17919, folk3_17913, looks_17912, RG_17728, v_17724, s2_17737, frost_17801, LEAFS2_17796, stroll2_17914, st4_17717, keep4_17822, big3_17815, sunX_17756, view10_17752, along3_17920, inTunnel_17828, box10_17715, right_17749, vel_17723, k_17734, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, pale2_17806, here__17769, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, across2_17881, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, lives_17909, animal_17915, headlamp_17961, near13_17854, clearOf_17861, kit__17818, WX_17772, note2_17816, rests_17718, gone__17730, snowy7_17800, carX_17745, mo_17721, need3_17779, facing_17758, w_17719);
}
}
return undefined;
}
// veh 55255
Value f2122(Value o_19473_p, Value z_19474, Value H6_19475, Value beam2_19476, Box* note2_17816, Box* c2_17714, Box* rests_17718, Box* f3_17735, Box* dz_17727, Value world_17716, Box* tone3_17811, Box* L2_17771, Box* airy2_17809, Box* pale2_17806, Box* time_17729, Box* PX_17750, Box* PY_17751, Box* mo_17721, Box* need3_17779, Box* carX_17745, Box* s2_17737, Box* yh_17747, Box* H0_17744, Box* facing_17758, Box* sunX_17756, Box* w_17719, Box* near13_17854, Box* keep4_17822, Box* big3_17815, Box* turn4_17731, Box* view10_17752, Box* along3_17920, Box* inTunnel_17828, Value box10_17715, Box* right_17749, Box* land_17732, Value st4_17717, Box* v_17724, Box* vel_17723, Box* k_17734, Box* bot_17748, Box* X02_17846, Box* X12_17847, Box* line8_17807, Box* white2_17765, Box* here3_17742, Box* here__17769, Box* sky2_17753, Box* lamps3_17784, Box* lampK_17781, Box* glare_17786, Box* thick_17788, Box* win3_17791, Box* hour_17787, Box* dew_17814, Box* doy_17760, Box* sunEl_17754, Box* bare6_17762, Box* autumn2_17761, Box* snow2_17763, Box* ra_17766, Box* rb_17767, Box* rt_17768, Box* RG_17728, Box* now3_17793, Box* own8_17722, Box* len_17733, Box* water5_17827, Box* seaNow_17836, Box* FARS2_17841, Box* motor_17842, Box* across2_17881, Box* frost_17801, Box* dry6_17802, Box* ground4_17804, Box* rock3_17805, Box* smear_17812, Box* ride4_17957, Box* veh_17959, Box* folk3_17913, Box* lives_17909, Box* herd_17917, Box* animal_17915, Box* stroll2_17914, Box* looks_17912, Box* dust2_17918, Box* blinkOn_17919, Box* headlamp_17961, Box* clearOf_17861, Box* kit__17818) { Globals& G = *now_; Box* o_19473 = box(o_19473_p); 
if (truthy(note2_17816->v)) {
return ({ ({ const Value t37022 = note2_17816->v; ({ const Value t37023[] = {listed({TX(1832), get(o_19473->v, NM(64), SITE(23674)), z_19474, o_19473->v, get(c2_17714->v, NM(163), SITE(23675))})}; invoke(t37022, NM(5), SITE(23676), t37023, uint32_t(1)); }); }); undefined; });
}
if (truthy(({ const Value t37024 = rests_17718->v; !truthy(t37024) ? t37024 : Value(!truthy(get(o_19473->v, NM(150), SITE(23677)))); }))) {
(void)(o_19473->v = ({ Obj* t37025 = object(2); copyInto(t37025, o_19473->v); t37025->put(NM(96), rests_17718->v); Value{t37025}; }));
}
(void)({ const Value t37026[] = {Value(function(w2123, "", 0, {Value(reinterpret_cast<uint64_t>(o_19473), 0), z_19474, H6_19475, beam2_19476, Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0), world_17716, Value(reinterpret_cast<uint64_t>(tone3_17811), 0), Value(reinterpret_cast<uint64_t>(L2_17771), 0), Value(reinterpret_cast<uint64_t>(airy2_17809), 0), Value(reinterpret_cast<uint64_t>(pale2_17806), 0), Value(reinterpret_cast<uint64_t>(time_17729), 0), Value(reinterpret_cast<uint64_t>(c2_17714), 0), Value(reinterpret_cast<uint64_t>(PX_17750), 0), Value(reinterpret_cast<uint64_t>(PY_17751), 0), Value(reinterpret_cast<uint64_t>(mo_17721), 0), Value(reinterpret_cast<uint64_t>(need3_17779), 0), Value(reinterpret_cast<uint64_t>(carX_17745), 0), Value(reinterpret_cast<uint64_t>(s2_17737), 0), Value(reinterpret_cast<uint64_t>(yh_17747), 0), Value(reinterpret_cast<uint64_t>(H0_17744), 0), Value(reinterpret_cast<uint64_t>(facing_17758), 0), Value(reinterpret_cast<uint64_t>(sunX_17756), 0), Value(reinterpret_cast<uint64_t>(w_17719), 0), Value(reinterpret_cast<uint64_t>(near13_17854), 0), Value(reinterpret_cast<uint64_t>(keep4_17822), 0), Value(reinterpret_cast<uint64_t>(big3_17815), 0), Value(reinterpret_cast<uint64_t>(turn4_17731), 0), Value(reinterpret_cast<uint64_t>(view10_17752), 0), Value(reinterpret_cast<uint64_t>(along3_17920), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17828), 0), box10_17715, Value(reinterpret_cast<uint64_t>(right_17749), 0), Value(reinterpret_cast<uint64_t>(land_17732), 0), st4_17717, Value(reinterpret_cast<uint64_t>(v_17724), 0), Value(reinterpret_cast<uint64_t>(vel_17723), 0), Value(reinterpret_cast<uint64_t>(k_17734), 0), Value(reinterpret_cast<uint64_t>(bot_17748), 0), Value(reinterpret_cast<uint64_t>(X02_17846), 0), Value(reinterpret_cast<uint64_t>(X12_17847), 0), Value(reinterpret_cast<uint64_t>(line8_17807), 0), Value(reinterpret_cast<uint64_t>(white2_17765), 0), Value(reinterpret_cast<uint64_t>(here3_17742), 0), Value(reinterpret_cast<uint64_t>(here__17769), 0), Value(reinterpret_cast<uint64_t>(sky2_17753), 0), Value(reinterpret_cast<uint64_t>(lamps3_17784), 0), Value(reinterpret_cast<uint64_t>(lampK_17781), 0), Value(reinterpret_cast<uint64_t>(glare_17786), 0), Value(reinterpret_cast<uint64_t>(thick_17788), 0), Value(reinterpret_cast<uint64_t>(win3_17791), 0), Value(reinterpret_cast<uint64_t>(hour_17787), 0), Value(reinterpret_cast<uint64_t>(dew_17814), 0), Value(reinterpret_cast<uint64_t>(doy_17760), 0), Value(reinterpret_cast<uint64_t>(sunEl_17754), 0), Value(reinterpret_cast<uint64_t>(bare6_17762), 0), Value(reinterpret_cast<uint64_t>(autumn2_17761), 0), Value(reinterpret_cast<uint64_t>(snow2_17763), 0), Value(reinterpret_cast<uint64_t>(ra_17766), 0), Value(reinterpret_cast<uint64_t>(rb_17767), 0), Value(reinterpret_cast<uint64_t>(rt_17768), 0), Value(reinterpret_cast<uint64_t>(RG_17728), 0), Value(reinterpret_cast<uint64_t>(now3_17793), 0), Value(reinterpret_cast<uint64_t>(own8_17722), 0), Value(reinterpret_cast<uint64_t>(len_17733), 0), Value(reinterpret_cast<uint64_t>(water5_17827), 0), Value(reinterpret_cast<uint64_t>(seaNow_17836), 0), Value(reinterpret_cast<uint64_t>(FARS2_17841), 0), Value(reinterpret_cast<uint64_t>(motor_17842), 0), Value(reinterpret_cast<uint64_t>(across2_17881), 0), Value(reinterpret_cast<uint64_t>(frost_17801), 0), Value(reinterpret_cast<uint64_t>(dry6_17802), 0), Value(reinterpret_cast<uint64_t>(ground4_17804), 0), Value(reinterpret_cast<uint64_t>(rock3_17805), 0), Value(reinterpret_cast<uint64_t>(smear_17812), 0), Value(reinterpret_cast<uint64_t>(ride4_17957), 0), Value(reinterpret_cast<uint64_t>(veh_17959), 0), Value(reinterpret_cast<uint64_t>(folk3_17913), 0), Value(reinterpret_cast<uint64_t>(lives_17909), 0), Value(reinterpret_cast<uint64_t>(herd_17917), 0), Value(reinterpret_cast<uint64_t>(animal_17915), 0), Value(reinterpret_cast<uint64_t>(stroll2_17914), 0), Value(reinterpret_cast<uint64_t>(looks_17912), 0), Value(reinterpret_cast<uint64_t>(dust2_17918), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17919), 0), Value(reinterpret_cast<uint64_t>(headlamp_17961), 0), Value(reinterpret_cast<uint64_t>(clearOf_17861), 0), Value(reinterpret_cast<uint64_t>(kit__17818), 0)}, 2))}; call(G.plain_321, undefined, t37026, uint32_t(1)); });
return undefined;
}
Value w2122(const Call& c) { (void)c; Box* note2_17816 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* rests_17718 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* dz_17727 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_17716 = c.fn->held_()[5]; Box* tone3_17811 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* L2_17771 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* airy2_17809 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* pale2_17806 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* time_17729 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PX_17750 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* PY_17751 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* mo_17721 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* need3_17779 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* carX_17745 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* s2_17737 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* yh_17747 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* H0_17744 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* facing_17758 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* sunX_17756 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* w_17719 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* near13_17854 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* keep4_17822 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* big3_17815 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* turn4_17731 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* view10_17752 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* along3_17920 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* inTunnel_17828 = reinterpret_cast<Box*>(c.fn->held_()[28].b); const Value box10_17715 = c.fn->held_()[29]; Box* right_17749 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* land_17732 = reinterpret_cast<Box*>(c.fn->held_()[31].b); const Value st4_17717 = c.fn->held_()[32]; Box* v_17724 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* vel_17723 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* k_17734 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* bot_17748 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* X02_17846 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* X12_17847 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* line8_17807 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* white2_17765 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* here3_17742 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* here__17769 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sky2_17753 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* lamps3_17784 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* lampK_17781 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* glare_17786 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* thick_17788 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* win3_17791 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* hour_17787 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* dew_17814 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* doy_17760 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* sunEl_17754 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* bare6_17762 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* autumn2_17761 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* snow2_17763 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* ra_17766 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* rb_17767 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* rt_17768 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* RG_17728 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* now3_17793 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* own8_17722 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* len_17733 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* water5_17827 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* seaNow_17836 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* FARS2_17841 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* motor_17842 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* across2_17881 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* frost_17801 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* dry6_17802 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ground4_17804 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* rock3_17805 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* smear_17812 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ride4_17957 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* veh_17959 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* folk3_17913 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* lives_17909 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* herd_17917 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* animal_17915 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* stroll2_17914 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* looks_17912 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* dust2_17918 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* blinkOn_17919 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* headlamp_17961 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* clearOf_17861 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* kit__17818 = reinterpret_cast<Box*>(c.fn->held_()[85].b); return Value(f2122(c[0], c[1], c[2], c[3], note2_17816, c2_17714, rests_17718, f3_17735, dz_17727, world_17716, tone3_17811, L2_17771, airy2_17809, pale2_17806, time_17729, PX_17750, PY_17751, mo_17721, need3_17779, carX_17745, s2_17737, yh_17747, H0_17744, facing_17758, sunX_17756, w_17719, near13_17854, keep4_17822, big3_17815, turn4_17731, view10_17752, along3_17920, inTunnel_17828, box10_17715, right_17749, land_17732, st4_17717, v_17724, vel_17723, k_17734, bot_17748, X02_17846, X12_17847, line8_17807, white2_17765, here3_17742, here__17769, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, across2_17881, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, clearOf_17861, kit__17818)); }
// part 51939
Value f2159(Value q2_19756, Box* RG_17728, Box* ra_17766, Box* rt_17768, Box* rb_17767) { 
return ({ double t37702 = (truthy(element(element(RG_17728->v, ra_17766->v), q2_19756)) ? (1.0 - num(rt_17768->v)) : 0.0); add(Value(t37702), (truthy(element(element(RG_17728->v, rb_17767->v), q2_19756)) ? rt_17768->v : Value(0.0))); });
}
// sees3 51967
Value f2178(Value q2_19791, Box* moves_19787) { 
return Value(function(w2179, "", 0, {Value(reinterpret_cast<uint64_t>(moves_19787), 0), q2_19791}, 2));
}
// function 57495
Value w2305(const Call& c) { Globals& G = *now_; (void)c;   const Value world_20442 = c.fn->held_()[0];  Value t_20455 = c[0]; 
return ({ const Value t38868[] = {world_20442, Value((num(({ Value t38869 = get(t_20455, NM(64), SITE(24912)); add(t38869, get(t_20455, NM(65), SITE(24913))); })) / 2.0))}; call(G.lookOf4_1671, undefined, t38868, uint32_t(2)); });
}
// function 59286
Value w2355(const Call& c) { Globals& G = *now_; (void)c;   const double X_20786 = num(c.fn->held_()[0]);  Value q2_20787 = c[0]; Value i_20788 = c[1]; 
return Value(Jmin(num(q2_20787), num(({ const Value t39438[] = {Value(({ double t39440 = (num(get(i_20788, NM(64), SITE(25300))) - X_20786); Jmax(t39440, (X_20786 - num(({ const Value t39439 = get(i_20788, NM(65), SITE(25301)); truthy(t39439) ? t39439 : get(i_20788, NM(64), SITE(25302)); })))); })), Value(55.0), Value(130.0)}; call(G.ease_28, undefined, t39438, uint32_t(3)); }))));
}
// function 61016
Value w2414(const Call& c) { (void)c;   const Value W8_21230 = c.fn->held_()[0]; const Value H6_21231 = c.fn->held_()[1];  Value u_21252 = c[0]; 
return listed({listed({Value((num(W8_21230) * num(u_21252))), Value(0.0)}), listed({Value((num(W8_21230) * num(u_21252))), Value((num(H6_21231) * (0.9 + (0.1 * std::sin((M_PI * num(u_21252)))))))})});
}
// function 61363
Value w2456(const Call& c) { (void)c;   const double X_21466 = num(c.fn->held_()[0]); const double G15_21460 = num(c.fn->held_()[1]);  Value t_21469 = c[0]; 
return Value(((equal(get(t_21469, NM(9), SITE(26154)), TX(40)) && less(Value(X_21466), add(get(t_21469, NM(64), SITE(26155)), Value(60.0)), 1)) && ((X_21466 + G15_21460) < (num(get(t_21469, NM(65), SITE(26156))) - 60.0))));
}
// P14 68484
Value f2569(Value l_22279, Value c2_22250, Value x_22269, double m3_22270, Value PY_22262, Value base9_22271, double z_22265) { 
(void)({ const Value t42782 = l_22279; ({ const Value t42783[] = {Value(function(w2570, "", 2, {c2_22250, x_22269, Value(m3_22270), PY_22262, base9_22271, Value(z_22265)}, 2))}; invoke(t42782, NM(12), SITE(27309), t42783, uint32_t(1)); }); });
return undefined;
}
// sack2 68863
Value f2591(Value S37_22484, double x_22485, Value col_22486, double w_22487, double h4_22488) { if (missing(w_22487)) w_22487 = 0.62; if (missing(h4_22488)) h4_22488 = 0.62; 
const Value t43069 = S37_22484; needObject(t43069); Value P14_22489 = get(t43069, NM(614), SITE(27514)); Value mat5_22490 = get(t43069, NM(206), SITE(27515));
(void)({ const Value t43070 = P14_22489; ({ const Value t43071[] = {listed({listed({Value((x_22485 - (w_22487 * 0.42))), Value(0.0)}), listed({Value((x_22485 - (w_22487 / 2.0))), Value((h4_22488 * 0.5))}), listed({Value((x_22485 - (w_22487 * 0.46))), Value(h4_22488)}), listed({Value((x_22485 + (w_22487 * 0.46))), Value(h4_22488)}), listed({Value((x_22485 + (w_22487 / 2.0))), Value((h4_22488 * 0.5))}), listed({Value((x_22485 + (w_22487 * 0.42))), Value(0.0)})}), ({ const Value t43072[] = {listed({Value(214.0), Value(202.0), Value(172.0)})}; call(mat5_22490, undefined, t43072, uint32_t(1)); })}; invoke(t43070, NM(211), SITE(27516), t43071, uint32_t(2)); }); });
(void)({ const Value t43073 = P14_22489; ({ const Value t43074[] = {listed({listed({Value((x_22485 - (w_22487 * 0.5))), Value((h4_22488 - 0.03))}), listed({Value((x_22485 - (w_22487 * 0.46))), Value((h4_22488 + 0.09))}), listed({Value((x_22485 + (w_22487 * 0.46))), Value((h4_22488 + 0.09))}), listed({Value((x_22485 + (w_22487 * 0.5))), Value((h4_22488 - 0.03))})}), ({ const Value t43075[] = {listed({Value(228.0), Value(218.0), Value(192.0)})}; call(mat5_22490, undefined, t43075, uint32_t(1)); })}; invoke(t43073, NM(211), SITE(27517), t43074, uint32_t(2)); }); });
(void)f2588(S37_22484, x_22485, (h4_22488 + 0.07), (w_22487 * 0.84), 0.2, col_22486, 3.0, MISSING);
return undefined;
}
// terraces 69924
Value f2637(Value K_22783, Value n3_22784, Value z_22785, Value i0_22786, Value N8_22787, Value x02_22788, Value dx_22789, Value SP_22790, Value Y_22791) { Globals& G = *now_; 
const Value t43656 = K_22783; needObject(t43656); Value c2_22792 = get(t43656, NM(110), SITE(27874)); Value L2_22793 = get(t43656, NM(154), SITE(27875)); Value css11_22794 = get(t43656, NM(198), SITE(27876)); Value mixc14_22795 = get(t43656, NM(199), SITE(27877)); Value world_22796 = get(t43656, NM(101), SITE(27878)); Value land_22797 = get(t43656, NM(63), SITE(27879)); Value PY_22798 = get(t43656, NM(269), SITE(27880)); Value tone3_22799 = get(t43656, NM(256), SITE(27881)); Value z2_22800 = ({ Value t43657 = G.ROWS4_2072; element(t43657, add(n3_22784, Value(1.0))); }); double dx2_22801 = ({ double t43658 = (num(get(K_22783, NM(1447), SITE(27882))) * num(z2_22800)); (t43658 / num(get(K_22783, NM(166), SITE(27883)))); }); bool tea2_22802 = less(({ Value t43663 = ({ const Value t43660 = get(({ Value t43659 = get(K_22783, NM(351), SITE(27884)); element(t43659, get(K_22783, NM(352), SITE(27885))); }), NM(1533), SITE(27886)); truthy(t43660) ? t43660 : Value(0.0); }); add(t43663, ({ const Value t43662 = get(({ Value t43661 = get(K_22783, NM(351), SITE(27887)); element(t43661, get(K_22783, NM(354), SITE(27888))); }), NM(1533), SITE(27889)); truthy(t43662) ? t43662 : Value(0.0); })); }), Value(0.0), 1); double h0_22803 = (num(element(G.RISE_2112, z_22785)) * (tea2_22802 ? 0.62 : 1.0)); Value sd_22804 = get(world_22796, NM(86), SITE(27890)); Value d0_22805 = ({ const Value t43664[] = {K_22783}; call(G.dayOf_2076, undefined, t43664, uint32_t(1)); }); Value G15_22806 = construct(global(NM(375), SITE(27891)), nullptr, uint32_t(0));
Value H1_22808 = Value(array()); Value H22_22809 = Value(array()); Value ok2_22810 = Value(array());
bool here3_22811 = false;
{ double i_22820 = 0.0;
for (; less(Value(i_22820), N8_22787, 0); (i_22820 = (i_22820 + 1.0))) {
{
double X_22821 = (num(add(i0_22786, Value(i_22820))) * num(dx_22789)); Value x_22822 = add(x02_22788, Value((i_22820 * num(SP_22790)))); Value X2_22823 = ({ Value t43670 = get(K_22783, NM(64), SITE(27892)); add(t43670, Value(({ double t43669 = ({ double t43668 = (num(x_22822) - num(({ const Value t43666 = K_22783; ({ const Value t43667[] = {get(K_22783, NM(64), SITE(27893)), z2_22800}; invoke(t43666, NM(268), SITE(27894), t43667, uint32_t(2)); }); }))); (t43668 * num(add(z2_22800, get(K_22783, NM(257), SITE(27895))))); }); (t43669 / num(get(K_22783, NM(166), SITE(27896)))); }))); });
(void)({ double t43675 = i_22820; ({ const Value t43674 = ({ Value t43673 = get(element(get(land_22797, NM(586), SITE(27897)), n3_22784), NM(167), SITE(27898)); element(t43673, ({ const Value t43671 = land_22797; ({ const Value t43672[] = {n3_22784, get(K_22783, NM(166), SITE(27899)), add(i0_22786, Value(i_22820))}; invoke(t43671, NM(1363), SITE(27900), t43672, uint32_t(3)); }); })); }); put(H1_22808, Value(t43675), t43674); t43674; }); });
(void)({ double t43681 = i_22820; ({ const Value t43680 = ({ Value t43679 = get(({ Value t43676 = get(land_22797, NM(586), SITE(27901)); element(t43676, add(n3_22784, Value(1.0))); }), NM(167), SITE(27902)); element(t43679, ({ const Value t43677 = land_22797; ({ const Value t43678[] = {add(n3_22784, Value(1.0)), get(K_22783, NM(166), SITE(27903)), Value(Jround((num(X2_22823) / dx2_22801)))}; invoke(t43677, NM(1363), SITE(27904), t43678, uint32_t(3)); }); })); }); put(H22_22809, Value(t43681), t43680); t43680; }); });
if ((!truthy(i_22820) || (Jmod(num(add(i0_22786, Value(i_22820))), 6.0) == 0.0))) {
(void)(here3_22811 = less(({ const Value t43682 = world_22796; ({ const Value t43683[] = {Value(((std::floor((num(add(i0_22786, Value(i_22820))) / 6.0)) * 6.0) * num(dx_22789))), Value(function(w2640, "", 1, {}, 2))}; invoke(t43682, NM(274), SITE(27905), t43683, uint32_t(2)); }); }), Value(0.6), 1));
}
(void)({ double t43688 = i_22820; ({ const Value t43687 = ((here3_22811 && ({ Value t43686 = element(H1_22808, i_22820); less(t43686, add(element(H22_22809, i_22820), Value(1.0)), 1); })) ? add(({ const Value t43684[] = {sd_22804, Value(1950.0), Value(({ double t43685 = (X_22821 / num(add(Value(700.0), z_22785))); (t43685 + (num(n3_22784) * 1.7)); }))}; call(G.noise_30, undefined, t43684, uint32_t(3)); }), Value((tea2_22802 ? 0.62 : 0.34))) : Value((-1.0))); put(ok2_22810, Value(t43688), t43687); t43687; }); });
}
} }
double top2_22812 = (-1000000000.0); double low9_22813 = 1000000000.0;
{ double i_22825 = 0.0;
for (; less(Value(i_22825), N8_22787, 0); (i_22825 = (i_22825 + 1.0))) {
if (less(element(ok2_22810, i_22825), Value(0.0), 1)) {
{
(void)(top2_22812 = ({ double t43690 = top2_22812; Jmax(t43690, num(element(H1_22808, i_22825))); }));
(void)(low9_22813 = ({ double t43691 = low9_22813; Jmin(t43691, num(element(H22_22809, i_22825))); }));
}
}
} }
if (({ double t43692 = top2_22812; (t43692 < low9_22813); })) {
return undefined;
}
double j0_22814 = std::ceil((low9_22813 / h0_22803)); double j1_22815 = Jmin(std::floor((top2_22812 / h0_22803)), (j0_22814 + 90.0));
{ Box* j_22829 = box(Value(j0_22814));
for (bool t43693 = false;; t43693 = true) { if (t43693) { j_22829 = box(j_22829->v); (j_22829->v = Value((num(j_22829->v) + 1.0)));
 } if (!less(j_22829->v, Value(j1_22815), 2)) break;
{
Box* run9_22830 = box(Value(array())); double gap3_22831 = 0.0; double was_22832 = 0.0;
double thin2_22833 = (truthy(Jmod(num(j_22829->v), 3.0)) ? (2.0 + (2.6 * num(({ const Value t43694[] = {sd_22804, Value(1957.0), j_22829->v}; call(G.hash_29, undefined, t43694, uint32_t(3)); })))) : (1.5 + (0.8 * num(({ const Value t43695[] = {sd_22804, Value(1957.0), j_22829->v}; call(G.hash_29, undefined, t43695, uint32_t(3)); })))));
{ double i_22837 = 0.0;
for (; less(Value(i_22837), N8_22787, 0); (i_22837 = (i_22837 + 1.0))) {
{
if (((less(element(ok2_22810, i_22837), Value(0.0), 0) || ({ double t43697 = (num(add(j_22829->v, Value(1.0))) * h0_22803); less(Value(t43697), element(H22_22809, i_22837), 0); })) || ({ double t43698 = ((num(j_22829->v) - 1.0) * h0_22803); less(Value(t43698), element(H1_22808, i_22837), 1); }))) {
{
if (truthy(lengthOf(run9_22830->v, SITE(27906)))) {
(void)f2642(run9_22830, i0_22786, dx_22789, sd_22804, j_22829, z_22785, d0_22805, tea2_22802, world_22796, G15_22806);
}
continue;
}
}
double wob_22838 = (0.8 * num(({ const Value t43699[] = {sd_22804, Value(1951.0), Value(({ double t43700 = ((num(add(i0_22786, Value(i_22837))) * num(SP_22790)) / 70.0); (t43700 + (num(j_22829->v) * 0.35)); }))}; call(G.noise_30, undefined, t43699, uint32_t(3)); }))); double v_22839 = (({ Value t43705 = element(ok2_22810, i_22837); less(t43705, Value(({ double t43704 = (0.3 * num(({ const Value t43701[] = {sd_22804, Value(1955.0), j_22829->v}; call(G.hash_29, undefined, t43701, uint32_t(3)); }))); (t43704 + (0.1 * num(({ const Value t43702[] = {sd_22804, Value(1956.0), ({ double t43703 = (num(add(i0_22786, Value(i_22837))) / 9.0); add(Value(t43703), j_22829->v); })}; call(G.noise_30, undefined, t43702, uint32_t(3)); })))); })), 1); }) ? (num(add(j_22829->v, Value((wob_22838 * 0.55)))) * h0_22803) : NAN);
if (!(less(Value(v_22839), element(H22_22809, i_22837), 1) && less(Value(v_22839), element(H1_22808, i_22837), 0))) {
{
(void)f2642(run9_22830, i0_22786, dx_22789, sd_22804, j_22829, z_22785, d0_22805, tea2_22802, world_22796, G15_22806);
continue;
}
}
double u_22840 = ({ double t43707 = (v_22839 - num(element(H22_22809, i_22837))); (t43707 / ({ Value t43706 = element(H1_22808, i_22837); (num(t43706) - num(element(H22_22809, i_22837))); })); }); Value y2_22841 = ({ const Value t43708[] = {element(H22_22809, i_22837), z2_22800}; call(PY_22798, undefined, t43708, uint32_t(2)); });
if (less(y2_22841, add(element(Y_22791, i_22837), Value(2.0)), 0)) {
{
(void)f2642(run9_22830, i0_22786, dx_22789, sd_22804, j_22829, z_22785, d0_22805, tea2_22802, world_22796, G15_22806);
continue;
}
}
(void)(gap3_22831 = ({ double t43710 = ((num(y2_22841) - num(element(Y_22791, i_22837))) * h0_22803); (t43710 / ({ Value t43709 = element(H1_22808, i_22837); (num(t43709) - num(element(H22_22809, i_22837))); })); }));
if ((gap3_22831 < thin2_22833)) {
{
(void)f2642(run9_22830, i0_22786, dx_22789, sd_22804, j_22829, z_22785, d0_22805, tea2_22802, world_22796, G15_22806);
continue;
}
}
{
double cell3_22842 = std::floor(({ double t43711 = (num(add(i0_22786, Value(i_22837))) * num(dx_22789)); (t43711 / ((num(z_22785) * 0.8) + 90.0)); }));
if (truthy(({ const Value t43712 = lengthOf(run9_22830->v, SITE(27907)); !truthy(t43712) ? t43712 : Value(!(cell3_22842 == was_22832)); }))) {
{
(void)({ const Value t43713 = run9_22830->v; ({ const Value t43714[] = {listed({add(x02_22788, Value((i_22837 * num(SP_22790)))), ({ const Value t43715[] = {y2_22841, element(Y_22791, i_22837), Value(u_22840)}; call(G.mix_26, undefined, t43715, uint32_t(3)); }), Value(i_22837), Value(gap3_22831)})}; invoke(t43713, NM(5), SITE(27908), t43714, uint32_t(1)); }); });
(void)f2642(run9_22830, i0_22786, dx_22789, sd_22804, j_22829, z_22785, d0_22805, tea2_22802, world_22796, G15_22806);
}
}
(void)(was_22832 = cell3_22842);
}
(void)({ const Value t43716 = run9_22830->v; ({ const Value t43717[] = {listed({add(x02_22788, Value((i_22837 * num(SP_22790)))), ({ const Value t43718[] = {y2_22841, element(Y_22791, i_22837), Value(u_22840)}; call(G.mix_26, undefined, t43718, uint32_t(3)); }), Value(i_22837), Value(gap3_22831)})}; invoke(t43716, NM(5), SITE(27909), t43717, uint32_t(1)); }); });
if (({ Value t43720 = ({ const Value t43719[] = {sd_22804, Value(1954.0), add(i0_22786, Value(i_22837)), j_22829->v}; call(G.hash_29, undefined, t43719, uint32_t(4)); }); less(t43720, Value((num(SP_22790) * 0.0022)), 0); })) {
(void)f2642(run9_22830, i0_22786, dx_22789, sd_22804, j_22829, z_22785, d0_22805, tea2_22802, world_22796, G15_22806);
}
}
} }
(void)f2642(run9_22830, i0_22786, dx_22789, sd_22804, j_22829, z_22785, d0_22805, tea2_22802, world_22796, G15_22806);
}
} }

for (Walk t43721(G15_22806); t43721.next();) { const Value t43722 = listOf(t43721.now()); Value k_22850 = element(t43722, 0.0); Value l_22851 = element(t43722, 1.0);
{
(void)f2643(l_22851, 0.0, 0.5, c2_22792);
bool bushy_22852 = (equal(k_22850, TX(1969)) || equal(k_22850, TX(1154)));
(void)({ const Value t43728 = ({ const Value t43723[] = {({ const Value t43724[] = {z_22785, ({ const Value t43725[] = {({ const Value t43726 = L2_22793; ({ const Value t43727[] = {(bushy_22852 ? listed({Value(61.0), Value(75.0), Value(46.0)}) : listed({Value(92.0), Value(88.0), Value(58.0)}))}; invoke(t43726, NM(237), SITE(27910), t43727, uint32_t(1)); }); }), get(L2_22793, NM(63), SITE(27911)), Value(0.25)}; call(mixc14_22795, undefined, t43725, uint32_t(3)); })}; call(tone3_22799, undefined, t43724, uint32_t(2)); }), Value(0.85)}; call(css11_22794, undefined, t43723, uint32_t(2)); }); set(c2_22792, NM(49), t43728, SITE(27912)); t43728; });
(void)({ const Value t43729 = c2_22792; invoke(t43729, NM(143), SITE(27913), nullptr, uint32_t(0)); });
(void)f2643(l_22851, (bushy_22852 ? 0.62 : 0.42), (bushy_22852 ? (-0.12) : 0.06), c2_22792);
(void)({ const Value t43735 = ((equal(k_22850, TX(47)) || equal(k_22850, TX(13))) ? ({ const Value t43730[] = {K_22783}; call(G.sheen_2107, undefined, t43730, uint32_t(1)); }) : ({ const Value t43731[] = {({ const Value t43732[] = {z_22785, ({ const Value t43733 = L2_22793; ({ const Value t43734[] = {(equal(k_22850, TX(1969)) ? listed({Value(107.0), Value(129.0), Value(76.0)}) : (equal(k_22850, TX(1154)) ? listed({Value(134.0), Value(159.0), Value(94.0)}) : (equal(k_22850, TX(20)) ? listed({Value(133.0), Value(156.0), Value(92.0)}) : (equal(k_22850, TX(1967)) ? listed({Value(204.0), Value(170.0), Value(78.0)}) : listed({Value(145.0), Value(144.0), Value(98.0)})))))}; invoke(t43733, NM(237), SITE(27914), t43734, uint32_t(1)); }); })}; call(tone3_22799, undefined, t43732, uint32_t(2)); })}; call(css11_22794, undefined, t43731, uint32_t(1)); })); set(c2_22792, NM(49), t43735, SITE(27915)); t43735; });
(void)({ const Value t43736 = c2_22792; invoke(t43736, NM(143), SITE(27916), nullptr, uint32_t(0)); });
if (equal(k_22850, TX(13))) {
{
(void)({ const Value t43741 = ({ const Value t43737[] = {({ const Value t43738[] = {z_22785, ({ const Value t43739 = L2_22793; ({ const Value t43740[] = {listed({Value(126.0), Value(149.0), Value(88.0)})}; invoke(t43739, NM(237), SITE(27917), t43740, uint32_t(1)); }); })}; call(tone3_22799, undefined, t43738, uint32_t(2)); }), Value(0.4)}; call(css11_22794, undefined, t43737, uint32_t(2)); }); set(c2_22792, NM(49), t43741, SITE(27918)); t43741; });
(void)({ const Value t43742 = c2_22792; invoke(t43742, NM(143), SITE(27919), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t43743 = c2_22792; invoke(t43743, NM(141), SITE(27920), nullptr, uint32_t(0)); });
for (Walk t43744(({ const Value t43745 = G15_22806; invoke(t43745, NM(1277), SITE(27921), nullptr, uint32_t(0)); })); t43744.next();) { Value l_22853 = t43744.now();
for (Walk t43746(l_22853); t43746.next();) { Value q2_22854 = t43746.now();
(void)({ const Value t43747 = q2_22854; ({ const Value t43748[] = {Value(function(w2645, "", 2, {c2_22792}, 2))}; invoke(t43747, NM(12), SITE(27922), t43748, uint32_t(1)); }); });
}
}
(void)({ const Value t43753 = ({ const Value t43749[] = {({ const Value t43750[] = {get(K_22783, NM(204), SITE(27923)), get(L2_22793, NM(246), SITE(27924)), Value((num(({ const Value t43751 = K_22783; ({ const Value t43752[] = {z_22785}; invoke(t43751, NM(264), SITE(27925), t43752, uint32_t(1)); }); })) * 0.8))}; call(mixc14_22795, undefined, t43750, uint32_t(3)); }), Value(0.3)}; call(css11_22794, undefined, t43749, uint32_t(2)); }); set(c2_22792, NM(140), t43753, SITE(27926)); t43753; });
(void)({ const double t43754 = 0.7; set(c2_22792, NM(144), Value(t43754), SITE(27927)); t43754; });
(void)({ const Value t43755 = c2_22792; invoke(t43755, NM(145), SITE(27928), nullptr, uint32_t(0)); });
return undefined;
}
// function 74186
Value w2780(const Call& c) { (void)c;   const double w_24101 = num(c.fn->held_()[0]); const double h4_24129 = num(c.fn->held_()[1]);  Value __24131 = c[0]; Value e_24132 = c[1]; 
return listed({listed({Value((1.0 + (((w_24101 - 2.0) * num(add(e_24132, Value(1.0)))) / 6.0))), Value(5.0)}), listed({Value((1.0 + (((w_24101 - 2.0) * num(add(e_24132, Value(1.0)))) / 6.0))), Value(h4_24129)})});
}
// robed 74953
Value f2794(Value K_24209, Value X_24210, Value z_24211, Value i_24212, Value dir_24213, Value walk4_24214) { Globals& G = *now_; if (missing(dir_24213)) dir_24213 = Value(1.0); 
double s2_24215 = (equal(walk4_24214, ({ 0.0; undefined; })) ? 0.0 : (std::sin(num(walk4_24214)) * 0.07)); Value q2_24216 = ({ Value t46770 = listed({listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(96.0), Value(116.0), Value(150.0)}), listed({Value(150.0), Value(104.0), Value(74.0)}), listed({Value(226.0), Value(222.0), Value(210.0)}), listed({Value(112.0), Value(84.0), Value(96.0)}), listed({Value(124.0), Value(134.0), Value(104.0)})}); element(t46770, Jmod(double(i32(num(i_24212)) & i32(255.0)), 6.0)); });
(void)({ const Value t46771 = K_24209; ({ const Value t46772[] = {X_24210, z_24211, ({ Obj* t46773 = object(4); copyInto(t46773, ({ const Value t46774 = K_24209; ({ const Value t46775[] = {i_24212}; invoke(t46774, NM(330), SITE(29587), t46775, uint32_t(1)); }); })); t46773->put(NM(96), dir_24213); t46773->put(NM(93), walk4_24214); t46773->put(NM(113), TX(2026)); Value{t46773}; })}; invoke(t46771, NM(107), SITE(29588), t46772, uint32_t(3)); }); });
Value P14_24217 = ({ const Value t46776[] = {K_24209, X_24210, z_24211, dir_24213, listed({listed({Value(((-0.27) - s2_24215)), Value(0.1)}), listed({Value((-0.2)), Value(1.44)}), listed({Value(0.08), Value(1.5)}), listed({Value(0.2), Value(1.4)}), listed({Value((0.27 + s2_24215)), Value(0.1)})}), q2_24216}; call(G.cloth_2211, undefined, t46776, uint32_t(6)); });
if ((!(Jmod(double(i32(num(i_24212)) & i32(255.0)), 3.0) == 1.0) && less(get(P14_24217, NM(200), SITE(29589)), Value(3.0), 1))) {
(void)({ const Value t46777 = P14_24217; ({ const Value t46778[] = {listed({listed({Value((-0.16)), Value(1.52)}), listed({Value((-0.17)), Value(1.74)}), listed({Value(0.0), Value(1.86)}), listed({Value(0.15), Value(1.76)}), listed({Value(0.14), Value(1.66)}), listed({Value((-0.02)), Value(1.62)})}), ({ const Value t46779 = K_24209; ({ const Value t46780[] = {({ const Value t46781 = K_24209; ({ const Value t46782[] = {({ const Value t46783 = get(K_24209, NM(154), SITE(29590)); ({ const Value t46784[] = {(truthy(Jmod(double(i32(num(i_24212)) & i32(255.0)), 2.0)) ? listed({Value(236.0), Value(232.0), Value(220.0)}) : q2_24216)}; invoke(t46783, NM(237), SITE(29591), t46784, uint32_t(1)); }); }), get(get(K_24209, NM(154), SITE(29592)), NM(63), SITE(29593)), Value((0.3 * num(get(get(K_24209, NM(154), SITE(29594)), NM(189), SITE(29595)))))}; invoke(t46781, NM(199), SITE(29596), t46782, uint32_t(3)); }); })}; invoke(t46779, NM(198), SITE(29597), t46780, uint32_t(1)); }); })}; invoke(t46777, NM(211), SITE(29598), t46778, uint32_t(2)); }); });
}
return undefined;
}
// one7 85521
double f2956(double e_25699, Value Q_25683, Value z_25684, Value o_25685) { Globals& G = *now_; 
return double(i32(({ Value t50085 = ({ const Value t50083[] = {get(Q_25683, NM(86), SITE(31554)), Value(7122.0), Value(double(i32(num(z_25684)) | i32(0.0))), Value(e_25699)}; call(G.hash_29, undefined, t50083, uint32_t(4)); }); (num(t50085) * num(({ const Value t50084 = get(o_25685, NM(194), SITE(31555)); truthy(t50084) ? t50084 : Value(9.0); }))); })) | i32(0.0));
}
// function 86780
Value w3093(const Call& c) { (void)c;     Value v_26574 = c[0]; 
return Value((num(v_26574) * 0.5));
}
// function 88084
Value w3190(const Call& c) { (void)c;   const Value K_27310 = c.fn->held_()[0]; const Value q2_27314 = c.fn->held_()[1]; const Value S37_27315 = c.fn->held_()[2]; Box* k_27316 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
return f3200(K_27310, q2_27314, S37_27315, num(k_27316->v));
}
// function 89158
Value w3227(const Call& c) { (void)c;   const double N8_27554 = num(c.fn->held_()[0]); const Value x_27550 = c.fn->held_()[1];  Value __27557 = c[0]; Value q2_27558 = c[1]; 
double u_27559 = (((num(q2_27558) / (N8_27554 - 1.0)) * 2.0) - 1.0);
return listed({add(x_27550, Value((u_27559 * 1.95))), Value((2.22 + (0.42 * (1.0 - (u_27559 * u_27559)))))});
}
// h4 91058
Value f3294(double q2_28082, Value sd_28050, Box* i_28063, Value n3_28031) { Globals& G = *now_; 
return ({ const Value t55517[] = {sd_28050, Value((3400.0 + q2_28082)), i_28063->v, n3_28031}; call(G.hash_29, undefined, t55517, uint32_t(4)); });
}
// pagoda 92630
Value f3451(Value K_29200, Value P14_29201, double x_29202, double H6_29203, double n3_29204, Value o_29205) { Globals& G = *now_; if (missing(H6_29203)) H6_29203 = 32.0; if (missing(n3_29204)) n3_29204 = 5.0; if (missing(o_29205)) o_29205 = Value(object()); 
Value f3_29206 = ({ const Value t58131[] = {K_29200}; call(G.near6_2075, undefined, t58131, uint32_t(1)); }); Value red_29207 = get(o_29205, NM(1079), SITE(36289)); Value s2_29208 = ({ const Value t58132 = get(o_29205, NM(64), SITE(36290)); truthy(t58132) ? t58132 : Value(1.0); }); Value tile_29209 = ({ const Value t58133[] = {({ const Value t58136 = get(o_29205, NM(1631), SITE(36291)); truthy(t58136) ? t58136 : ({ Value t58135 = G.TILE5_2894; element(t58135, ({ const Value t58134[] = {s2_29208, Value(3.0)}; call(G.mod2_2855, undefined, t58134, uint32_t(2)); })); }); })}; call(f3_29206, undefined, t58133, uint32_t(1)); }); double body3_29210 = (H6_29203 * 0.7); double sh3_29211 = (body3_29210 / (n3_29204 + 0.2));
Box* y_29212 = box(Value(1.0));
(void)({ const Value t58137 = P14_29201; ({ const Value t58138[] = {Value((x_29202 - (H6_29203 * 0.15))), Value(0.0), Value((H6_29203 * 0.3)), Value(1.0), ({ const Value t58139[] = {listed({Value(172.0), Value(168.0), Value(158.0)})}; call(f3_29206, undefined, t58139, uint32_t(1)); })}; invoke(t58137, NM(212), SITE(36292), t58138, uint32_t(5)); }); });
{ double e_29216 = 0.0;
for (; (e_29216 < n3_29204); (e_29216 = (e_29216 + 1.0))) {
{
double k_29217 = (1.0 - (e_29216 * 0.085)); double w_29218 = ((H6_29203 * 0.19) * k_29217); double h4_29219 = (sh3_29211 * (truthy(e_29216) ? 0.5 : 0.62));
(void)({ const Value t58141 = P14_29201; ({ const Value t58142[] = {Value((x_29202 - (w_29218 / 2.0))), y_29212->v, Value(w_29218), Value(h4_29219), ({ const Value t58143[] = {G.PLASTER3_2896}; call(f3_29206, undefined, t58143, uint32_t(1)); })}; invoke(t58141, NM(212), SITE(36293), t58142, uint32_t(5)); }); });
Value wood4_29220 = ({ const Value t58144[] = {(truthy(red_29207) ? G.VERM_2786 : element(G.WOOD4_2895, 1.0))}; call(f3_29206, undefined, t58144, uint32_t(1)); });
(void)({ const Value t58145 = P14_29201; ({ const Value t58146[] = {({ const Value t58147 = listed({Value((-0.5)), Value((-0.17)), Value(0.17), Value(0.5)}); ({ const Value t58148[] = {Value(function(w3452, "", 1, {Value(x_29202), Value(w_29218), Value(reinterpret_cast<uint64_t>(y_29212), 0), Value(h4_29219)}, 2))}; invoke(t58147, NM(41), SITE(36294), t58148, uint32_t(1)); }); }), wood4_29220, Value(Jmax(1.0, (0.3 * num(get(P14_29201, NM(200), SITE(36295))))))}; invoke(t58145, NM(213), SITE(36296), t58146, uint32_t(3)); }); });
(void)({ const Value t58149 = P14_29201; ({ const Value t58150[] = {Value((x_29202 - (w_29218 * 0.16))), y_29212->v, Value((w_29218 * 0.32)), Value((h4_29219 * 0.74)), ({ const Value t58151 = K_29200; ({ const Value t58152[] = {({ const Value t58153 = K_29200; ({ const Value t58154[] = {({ const Value t58155 = get(K_29200, NM(154), SITE(36297)); ({ const Value t58156[] = {listed({Value(92.0), Value(60.0), Value(46.0)})}; invoke(t58155, NM(237), SITE(36298), t58156, uint32_t(1)); }); }), G.WARM21_2782, Value(({ double t58158 = (0.6 * num(({ const Value t58157[] = {K_29200}; call(G.eve3_2801, undefined, t58157, uint32_t(1)); }))); (t58158 * (truthy(e_29216) ? 0.3 : 1.0)); }))}; invoke(t58153, NM(199), SITE(36299), t58154, uint32_t(3)); }); })}; invoke(t58151, NM(198), SITE(36300), t58152, uint32_t(1)); }); }), Value(false)}; invoke(t58149, NM(212), SITE(36301), t58150, uint32_t(6)); }); });
if (truthy(e_29216)) {
{
(void)({ const Value t58159 = P14_29201; ({ const Value t58160[] = {Value((x_29202 - (w_29218 * 0.66))), Value((num(y_29212->v) - 0.1)), Value((w_29218 * 1.32)), Value(0.24), wood4_29220, Value(false)}; invoke(t58159, NM(212), SITE(36302), t58160, uint32_t(6)); }); });
(void)({ const Value t58161 = P14_29201; ({ const Value t58162[] = {listed({listed({listed({Value((x_29202 - (w_29218 * 0.66))), add(y_29212->v, Value(0.8))}), listed({Value((x_29202 + (w_29218 * 0.66))), add(y_29212->v, Value(0.8))})})}), wood4_29220, Value(1.0)}; invoke(t58161, NM(213), SITE(36303), t58162, uint32_t(3)); }); });
}
}
(void)({ const Value t58163[] = {K_29200, P14_29201, Value(x_29202), Value((w_29218 * 1.06)), Value((num(add(y_29212->v, Value(h4_29219))) - 0.1)), Value((sh3_29211 * 0.16)), red_29207}; call(G.brackets_2903, undefined, t58163, uint32_t(7)); });
(void)(y_29212->v = add(y_29212->v, Value((h4_29219 + (sh3_29211 * 0.08)))));
(void)({ const Value t58164[] = {K_29200, P14_29201, Value(x_29202), Value(w_29218), y_29212->v, Value((sh3_29211 * ((e_29216 == (n3_29204 - 1.0)) ? 0.5 : 0.34))), tile_29209, made(SHAPE(540), {TX(151), Value(((H6_29203 * 0.1) * k_29217)), Value((H6_29203 * 0.013)), Value(0.7), (truthy(red_29207) ? listed({Value(150.0), Value(64.0), Value(46.0)}) : null)})}; call(G.roof2_2810, undefined, t58164, uint32_t(8)); });
(void)(y_29212->v = ({ Value t58165 = y_29212->v; add(t58165, Value((sh3_29211 * ((e_29216 == (n3_29204 - 1.0)) ? 0.5 : 0.3)))); }));
}
} }
Value q2_29213 = ({ const Value t58166[] = {listed({Value(138.0), Value(132.0), Value(104.0)})}; call(f3_29206, undefined, t58166, uint32_t(1)); }); double top2_29214 = H6_29203; Value l_29215 = Value(array());
(void)({ const Value t58167 = P14_29201; ({ const Value t58168[] = {listed({listed({listed({Value(x_29202), y_29212->v}), listed({Value(x_29202), Value(top2_29214)})})}), q2_29213, Value(Jmax(1.2, (0.22 * num(get(P14_29201, NM(200), SITE(36304))))))}; invoke(t58167, NM(213), SITE(36305), t58168, uint32_t(3)); }); });
{ double e_29222 = 0.0;
for (; (e_29222 < 9.0); (e_29222 = (e_29222 + 1.0))) {
(void)({ const Value t58170 = l_29215; ({ const Value t58171[] = {listed({listed({Value((x_29202 - ((H6_29203 * 0.017) * (1.0 - (e_29222 * 0.05))))), ({ Value t58173 = add(y_29212->v, Value(1.0)); add(t58173, Value((({ double t58172 = ((top2_29214 - num(y_29212->v)) - 3.0); (t58172 * e_29222); }) / 9.0))); })}), listed({Value((x_29202 + ((H6_29203 * 0.017) * (1.0 - (e_29222 * 0.05))))), ({ Value t58175 = add(y_29212->v, Value(1.0)); add(t58175, Value((({ double t58174 = ((top2_29214 - num(y_29212->v)) - 3.0); (t58174 * e_29222); }) / 9.0))); })})})}; invoke(t58170, NM(5), SITE(36306), t58171, uint32_t(1)); }); });
} }
(void)({ const Value t58176 = P14_29201; ({ const Value t58177[] = {l_29215, q2_29213, Value(Jmax(1.0, (0.24 * num(get(P14_29201, NM(200), SITE(36307))))))}; invoke(t58176, NM(213), SITE(36308), t58177, uint32_t(3)); }); });
(void)({ const Value t58178 = P14_29201; ({ const Value t58179[] = {Value(x_29202), Value(top2_29214), Value((H6_29203 * 0.008)), q2_29213, Value(false)}; invoke(t58178, NM(215), SITE(36309), t58179, uint32_t(5)); }); });
return undefined;
}
// function 92802
Value w3470(const Call& c) { (void)c;     Value K2_29335 = c[0]; Value P14_29336 = c[1]; Value r_29337 = c[2]; Value i_29338 = c[3]; Value G15_29339 = c[4]; Value X_29340 = c[5]; 
double n3_29341 = std::fabs(num(i_29338));
if (less(({ const Value t58490[] = {Value(1.0)}; call(r_29337, undefined, t58490, uint32_t(1)); }), Value(0.14), 0)) {
{
(void)f3471(K2_29335, P14_29336, (num(G15_29339) / 2.0), 10.0, Value(n3_29341));
}
} else {
if (less(({ const Value t58491[] = {Value(1.0)}; call(r_29337, undefined, t58491, uint32_t(1)); }), Value(0.36), 0)) {
{
(void)f3462(K2_29335, P14_29336, 0.2, (num(G15_29339) * 0.48), (n3_29341 * 2.0), X_29340);
(void)({ double t58492 = (num(G15_29339) * 0.52); f3462(K2_29335, P14_29336, t58492, (num(G15_29339) * 0.46), ((n3_29341 * 2.0) + 1.0), X_29340); });
}
} else {
(void)f3464(K2_29335, P14_29336, 0.3, (num(G15_29339) - 0.8), n3_29341, X_29340);
}
}
return undefined;
}
// function 97912
Value w3624(const Call& c) { (void)c;   const Value ro_30536 = c.fn->held_()[0];  Value p2_30561 = c[0]; 
return add(f3619(p2_30561), Value(0.4));
}
// function 101879
Value w3775(const Call& c) { (void)c;     Value a2_31647 = c[0]; Value b_31648 = c[1]; 
return Value(({ double t63165 = ({ Value t63163 = get(a2_31647, NM(30), SITE(38924)); (num(t63163) * num(get(a2_31647, NM(167), SITE(38925)))); }); (t63165 - ({ Value t63164 = get(b_31648, NM(30), SITE(38926)); (num(t63164) * num(get(b_31648, NM(167), SITE(38927)))); })); }));
}
// apart2 101984
Value f3778(Value l_31690) { 
Value box10_31691 = ({ const Value t63300 = l_31690; ({ const Value t63301[] = {Value(function(w3779, "", 1, {}, 2))}; invoke(t63300, NM(41), SITE(39079), t63301, uint32_t(1)); }); }); double G15_31693 = 0.05;
Value by2_31695 = ({ const Value t63306 = ({ const Value t63304 = ({ const Value t63302 = l_31690; ({ const Value t63303[] = {Value(function(w3783, "", 2, {}, 2))}; invoke(t63302, NM(41), SITE(39080), t63303, uint32_t(1)); }); }); ({ const Value t63305[] = {Value(function(w3784, "", 1, {l_31690}, 2))}; invoke(t63304, NM(4), SITE(39081), t63305, uint32_t(1)); }); }); ({ const Value t63307[] = {Value(function(w3785, "", 2, {l_31690}, 2))}; invoke(t63306, NM(21), SITE(39082), t63307, uint32_t(1)); }); });
(void)({ const Value t63308 = by2_31695; ({ const Value t63309[] = {Value(function(w3786, "", 2, {l_31690, by2_31695, Value(G15_31693), box10_31691}, 2))}; invoke(t63308, NM(12), SITE(39083), t63309, uint32_t(1)); }); });
return undefined;
}
// go4 102091
Value f3792(Value s2_31736) { 
if (truthy(get(s2_31736, NM(1685), SITE(39265)))) {
return get(s2_31736, NM(1685), SITE(39266));
}
Value u_31737 = get(s2_31736, NM(1271), SITE(39267)); Value d_31738 = (truthy(u_31737) ? (equal(get(u_31737, NM(1678), SITE(39269)), TX(2376)) ? f3792(u_31737) : get(u_31737, NM(76), SITE(39268))) : Value(0.0));
(void)({ const Value t63446 = ({ const Value t63445 = d_31738; truthy(t63445) ? t63445 : Value(1e-9); }); set(s2_31736, NM(1685), t63446, SITE(39270)); t63446; });
(void)({ const Value t63447 = s2_31736; const Value t63449 = get(t63447, NM(76), SITE(39271)); const Value t63450 = add(t63449, d_31738); set(t63447, NM(76), t63450, SITE(39272)); t63450; });
return get(s2_31736, NM(1685), SITE(39273));
}
// function 102255
Value w3811(const Call& c) { (void)c;   const Value r4_31796 = c.fn->held_()[0]; const double g_31808 = num(c.fn->held_()[1]); const Value rise_31803 = c.fn->held_()[2];  Value x_31842 = c[0]; Value y_31843 = c[1]; Value b2_31844 = c[2]; 
return listed({b2_31844, Value((((num(y_31843) - num(get(r4_31796, NM(611), SITE(39495)))) * g_31808) / num(rise_31803)))});
}
// spread2 102496
Value f3881(Value free4_32105, Value T4_32106) { 
{ bool go4_32142 = true;
for (; go4_32142; ) {
{
(void)(go4_32142 = false);
for (Walk t64077(free4_32105); t64077.next();) { Value p_32143 = t64077.now();
if (truthy(({ const bool t64082 = !truthy(get(p_32143, NM(1196), SITE(39776))); !t64082 ? Value(t64082) : ({ const Value t64080 = ({ const Value t64078 = T4_32106; ({ const Value t64079[] = {p_32143}; invoke(t64078, NM(159), SITE(39777), t64079, uint32_t(1)); }); }); ({ const Value t64081[] = {Value(function(w3882, "", 1, {p_32143}, 2))}; invoke(t64080, NM(8), SITE(39778), t64081, uint32_t(1)); }); }); }))) {
(void)({ const bool t64083 = (go4_32142 = true); set(p_32143, NM(1196), Value(t64083), SITE(39779)); t64083; });
}
}
}
} }
return undefined;
}
// hash3 103232
double f3945(double q2_32603) { 
double s2_32604 = (std::sin(((q2_32603 * 91.7) + 3.1)) * 43758.5453);
return (s2_32604 - std::floor(s2_32604));
}
// arches2 104034
Value f4021(Value sc_33076, Value L2_33077, Value at14_33078, Value out8_33079, Value q2_33080, Value V3_33081) { Globals& G = *now_; 
Value w_33082 = get(sc_33076, NM(30), SITE(40783)); double G15_33083 = 9.0; Value H6_33084 = get(G.METRO_238, NM(407), SITE(40784)); Value S03_33085 = get(out8_33079, NM(64), SITE(40785)); Value S110_33086 = add(S03_33085, get(out8_33079, NM(11), SITE(40786))); Value list4_33087 = get(out8_33079, NM(73), SITE(40787)); double i0_33088 = std::ceil(((num(get(q2_33080, NM(75), SITE(40788))) / G15_33083) - 0.5)); double i1_33089 = (std::floor(((num(get(q2_33080, NM(76), SITE(40789))) / G15_33083) - 0.5)) + 1.0); Value F6_33091 = Value(function(w4023, "F6", 1, {}, 2)); Value B12_33092 = Value(function(w4024, "B12", 1, {F6_33091}, 2));

double x02_33094 = Jmax(num(S03_33085), (i0_33088 * G15_33083)); double x12_33095 = Jmin(num(S110_33086), (i1_33089 * G15_33083));
if (((x12_33095 - x02_33094) < 0.5)) {
return undefined;
}
Value P14_33096 = ({ const Value t65562[] = {sc_33076, out8_33079, Value(x02_33094), Value(x12_33095)}; call(G.cuts_3342, undefined, t65562, uint32_t(4)); });
{ double e_33114 = 0.0;
for (; ({ double t65564 = (e_33114 + 1.0); less(Value(t65564), lengthOf(P14_33096, SITE(40790)), 0); }); (e_33114 = (e_33114 + 1.0))) {
{
Value a2_33115 = element(P14_33096, e_33114); Value b_33116 = element(P14_33096, (e_33114 + 1.0));
(void)({ Value t65565 = G.LEDGE_3334; f4025(a2_33115, b_33116, t65565, F6_33091, Value((num(H6_33084) - 0.5)), 0.3, H6_33084, 0.3, L2_33077, at14_33078); });
(void)({ Value t65567 = ({ const Value t65566[] = {G.LEDGE_3334, Value(0.55)}; call(G.sh_3339, undefined, t65566, uint32_t(2)); }); double t65568 = (num(H6_33084) - 0.5); f4025(a2_33115, b_33116, t65567, F6_33091, Value(t65568), (-0.1), Value((num(H6_33084) - 0.5)), 0.3, L2_33077, at14_33078); });
(void)({ Value t65569 = listed({Value(128.0), Value(122.0), Value(112.0)}); Value t65570 = add(H6_33084, Value(0.02)); Value t65571 = add(H6_33084, Value(0.02)); f4025(a2_33115, b_33116, t65569, F6_33091, t65570, 0.3, t65571, (-G.WIDE10_3330), L2_33077, at14_33078); });
(void)({ Value t65573 = ({ const Value t65572[] = {G.LEDGE_3334, Value(0.7)}; call(G.sh_3339, undefined, t65572, uint32_t(2)); }); f4025(a2_33115, b_33116, t65573, B12_33092, H6_33084, 0.0, add(H6_33084, Value(1.1)), 0.0, L2_33077, at14_33078); });
(void)({ Value t65575 = ({ const Value t65574[] = {G.BRICK2_3333, Value(0.7)}; call(G.sh_3339, undefined, t65574, uint32_t(2)); }); f4025(a2_33115, b_33116, t65575, B12_33092, Value((num(H6_33084) - 1.4)), 0.0, H6_33084, 0.0, L2_33077, at14_33078); });
}
} }
{ double i_33117 = (std::floor((x02_33094 / G15_33083)) - 1.0);
for (; ((i_33117 * G15_33083) < x12_33095); (i_33117 = (i_33117 + 1.0))) {
{
double s2_33118 = f4022(i_33117, i0_33088, i1_33089, list4_33087, G15_33083); double was_33119 = f4022((i_33117 - 1.0), i0_33088, i1_33089, list4_33087, G15_33083); double X_33120 = (i_33117 * G15_33083);
if ((((less(Value(X_33120), S03_33085, 3) && less(Value(X_33120), S110_33086, 0)) && !(s2_33118 == was_33119)) && ((s2_33118 == 2.0) || (was_33119 == 2.0)))) {
{
Value p_33125 = ({ const Value t65577 = sc_33076; ({ const Value t65578[] = {Value(X_33120), out8_33079}; invoke(t65577, NM(156), SITE(40791), t65578, uint32_t(2)); }); });
(void)({ const Value t65579 = L2_33077; ({ const Value t65580[] = {({ const Value t65581[] = {p_33125, Value(f4023(p_33125)), get(p_33125, NM(186), SITE(40792))}; call(at14_33078, undefined, t65581, uint32_t(3)); }), ({ const Value t65582[] = {p_33125, Value(f4024(p_33125, F6_33091)), get(p_33125, NM(186), SITE(40793))}; call(at14_33078, undefined, t65582, uint32_t(3)); }), ({ const Value t65583[] = {p_33125, Value(f4024(p_33125, F6_33091)), add(get(p_33125, NM(186), SITE(40794)), H6_33084)}; call(at14_33078, undefined, t65583, uint32_t(3)); }), ({ const Value t65584[] = {p_33125, Value(f4023(p_33125)), add(get(p_33125, NM(186), SITE(40795)), H6_33084)}; call(at14_33078, undefined, t65584, uint32_t(3)); }), ({ const Value t65585[] = {G.BRICK2_3333, Value(0.78)}; call(G.sh_3339, undefined, t65585, uint32_t(2)); }), Value(3.0)}; invoke(t65579, NM(1605), SITE(40796), t65580, uint32_t(6)); }); });
}
}
if ((((less(Value(X_33120), S03_33085, 3) && less(Value(X_33120), S110_33086, 0)) && (!truthy(s2_33118) || !truthy(was_33119))) && !(s2_33118 == was_33119))) {
{
Value p_33126 = ({ const Value t65586 = sc_33076; ({ const Value t65587[] = {Value(X_33120), out8_33079}; invoke(t65586, NM(156), SITE(40797), t65587, uint32_t(2)); }); });
(void)({ const Value t65588 = L2_33077; ({ const Value t65589[] = {({ const Value t65590[] = {p_33126, Value((f4023(p_33126) + 0.3)), Value((num(add(get(p_33126, NM(186), SITE(40798)), H6_33084)) - 1.4))}; call(at14_33078, undefined, t65590, uint32_t(3)); }), ({ const Value t65591[] = {p_33126, Value(f4024(p_33126, F6_33091)), Value((num(add(get(p_33126, NM(186), SITE(40799)), H6_33084)) - 1.4))}; call(at14_33078, undefined, t65591, uint32_t(3)); }), ({ const Value t65592[] = {p_33126, Value(f4024(p_33126, F6_33091)), add(add(get(p_33126, NM(186), SITE(40800)), H6_33084), Value(1.1))}; call(at14_33078, undefined, t65592, uint32_t(3)); }), ({ const Value t65593[] = {p_33126, Value((f4023(p_33126) + 0.3)), add(add(get(p_33126, NM(186), SITE(40801)), H6_33084), Value(1.1))}; call(at14_33078, undefined, t65593, uint32_t(3)); }), ({ const Value t65594[] = {G.LEDGE_3334, Value(0.8)}; call(G.sh_3339, undefined, t65594, uint32_t(2)); }), Value(3.0)}; invoke(t65588, NM(1605), SITE(40802), t65589, uint32_t(6)); }); });
}
}
double u0_33121 = Jmax(x02_33094, X_33120); double u1_33122 = Jmin(x12_33095, (X_33120 + G15_33083));
if (((u1_33122 - u0_33121) < 0.05)) {
continue;
}
Value a2_33123 = ({ const Value t65595 = sc_33076; ({ const Value t65596[] = {Value(u0_33121), out8_33079}; invoke(t65595, NM(156), SITE(40803), t65596, uint32_t(2)); }); }); Value b_33124 = ({ const Value t65597 = sc_33076; ({ const Value t65598[] = {Value(u1_33122), out8_33079}; invoke(t65597, NM(156), SITE(40804), t65598, uint32_t(2)); }); });
if ((s2_33118 == 1.0)) {
{
(void)({ Value t65600 = ({ const Value t65599[] = {G.GIRDER_3335, Value(0.5)}; call(G.sh_3339, undefined, t65599, uint32_t(2)); }); double t65601 = (num(H6_33084) - 1.4); double t65602 = (num(H6_33084) - 1.4); f4025(a2_33123, b_33124, t65600, F6_33091, Value(t65601), 0.0, Value(t65602), (-G.WIDE10_3330), L2_33077, at14_33078); });
}
} else {
if ((s2_33118 == 2.0)) {
(void)({ Value t65604 = ({ const Value t65603[] = {G.BRICK2_3333, Value(0.7)}; call(G.sh_3339, undefined, t65603, uint32_t(2)); }); f4025(a2_33123, b_33124, t65604, B12_33092, Value(0.0), 0.0, Value((num(H6_33084) - 1.4)), 0.0, L2_33077, at14_33078); });
}
}
}
} }
double T4_33097 = 36.0;
{ double X_33128 = (std::ceil(((num(S03_33085) - 0.000001) / T4_33097)) * T4_33097);
for (; less(Value(X_33128), S110_33086, 0); (void)(X_33128 = (X_33128 + T4_33097))) {
{
if (!f4026(X_33128, i0_33088, G15_33083, i1_33089)) {
continue;
}
Value p_33129 = ({ const Value t65606 = sc_33076; ({ const Value t65607[] = {Value(X_33128), out8_33079}; invoke(t65606, NM(156), SITE(40805), t65607, uint32_t(2)); }); }); Value y_33130 = H6_33084;
(void)({ const Value t65608 = sc_33076; ({ const Value t65609[] = {L2_33077, p_33129, at14_33078, Value((f4023(p_33129) - 0.35)), Value(0.22), Value(7.4), Value(0.22), G.STEEL7_3338, y_33130}; invoke(t65608, NM(861), SITE(40806), t65609, uint32_t(9)); }); });
(void)({ const Value t65610 = sc_33076; ({ const Value t65611[] = {L2_33077, p_33129, at14_33078, Value((f4024(p_33129, F6_33091) + 0.45)), Value(0.22), Value(7.4), Value(0.22), G.STEEL7_3338, y_33130}; invoke(t65610, NM(861), SITE(40807), t65611, uint32_t(9)); }); });
(void)({ const Value t65612 = sc_33076; ({ const Value t65613[] = {L2_33077, p_33129, at14_33078, Value(({ double t65614 = f4023(p_33129); (t65614 - (G.WIDE10_3330 / 2.0)); })), Value((G.WIDE10_3330 - 0.6)), Value(0.22), Value(0.16), G.STEEL7_3338, add(y_33130, Value(6.7))}; invoke(t65612, NM(861), SITE(40808), t65613, uint32_t(9)); }); });
if (f4026((X_33128 + T4_33097), i0_33088, G15_33083, i1_33089)) {
{
Value n3_33131 = ({ const Value t65615 = sc_33076; ({ const Value t65616[] = {Value((X_33128 + T4_33097)), out8_33079}; invoke(t65615, NM(156), SITE(40809), t65616, uint32_t(2)); }); });
for (Walk t65617(G.TRACK3_3331); t65617.next();) { Value k_33132 = t65617.now();
for (Walk t65618(listed({listed({Value(6.0), Value(0.15)}), listed({Value(7.1), Value(0.6)})})); t65618.next();) { const Value t65619 = listOf(t65618.now()); Value h5_33133 = element(t65619, 0.0); Value sag_33134 = element(t65619, 1.0);
(void)({ Value t65622 = ({ const Value t65620[] = {sc_33076, out8_33079, Value(X_33128), Value((f4023(p_33129) - num(k_33132))), add(add(get(p_33129, NM(186), SITE(40810)), y_33130), h5_33133)}; call(G.place4_3328, undefined, t65620, uint32_t(5)); }); f4014(V3_33081, t65622, ({ const Value t65621[] = {sc_33076, out8_33079, Value((X_33128 + T4_33097)), Value((f4023(n3_33131) - num(k_33132))), add(add(get(n3_33131, NM(186), SITE(40811)), y_33130), h5_33133)}; call(G.place4_3328, undefined, t65621, uint32_t(5)); }), sag_33134, 4.0); });
}
}
}
}
}
} }
{ double X_33135 = (std::ceil((num(S03_33085) / 50.0)) * 50.0);
for (; less(Value(X_33135), S110_33086, 0); (void)(X_33135 = (X_33135 + 50.0))) {
if ((({ double t65624 = (X_33135 + 50.0); less(Value(t65624), get(q2_33080, NM(75), SITE(40812)), 1); }) && ({ double t65625 = X_33135; less(Value(t65625), get(q2_33080, NM(76), SITE(40813)), 0); }))) {
(void)({ const Value t65626 = get(out8_33079, NM(419), SITE(40814)); ({ const Value t65627[] = {made(SHAPE(604), {TX(1950), Value(X_33135), Value(X_33135), Value((-1.0)), Value(1.0), made(SHAPE(354), {Value(47.0), Value(function(w4027, "draw", 1, {}, 2))})})}; invoke(t65626, NM(5), SITE(40815), t65627, uint32_t(1)); }); });
}
} }
Value h4_33099 = Value(array()); Value lat2_33100 = Value(array());
{ Value X_33137 = S03_33085;
for (; ({ Value t65630 = X_33137; less(t65630, add(S110_33086, Value(0.1)), 2); }); (void)(X_33137 = ({ Value t65628 = X_33137; add(t65628, Value(G.PACE3_3332)); }))) {
{
Value p_33138 = ({ const Value t65631 = sc_33076; ({ const Value t65632[] = {X_33137, out8_33079}; invoke(t65631, NM(156), SITE(40816), t65632, uint32_t(2)); }); });
(void)({ const Value t65633 = h4_33099; ({ const Value t65634[] = {add(add(get(p_33138, NM(186), SITE(40817)), H6_33084), Value(0.3))}; invoke(t65633, NM(5), SITE(40818), t65634, uint32_t(1)); }); });
(void)({ const Value t65635 = lat2_33100; ({ const Value t65636[] = {Value(f4023(p_33138))}; invoke(t65635, NM(5), SITE(40819), t65636, uint32_t(1)); }); });
}
} }
(void)({ const Value t65637 = get(out8_33079, NM(419), SITE(40820)); ({ const Value t65638[] = {made(SHAPE(605), {TX(2191), S03_33085, Value(true), Value(true), made(SHAPE(606), {Value(true), Value(true), add(TX(1383), get(q2_33080, NM(75), SITE(40821))), get(q2_33080, NM(75), SITE(40822)), get(q2_33080, NM(76), SITE(40823)), Value((i0_33088 * G15_33083)), Value((i1_33089 * G15_33083)), G.TRACK3_3331, h4_33099, lat2_33100})})}; invoke(t65637, NM(5), SITE(40824), t65638, uint32_t(1)); }); });
return undefined;
}
// mast4 104068
bool f4026(double X_33127, double i0_33088, double G15_33083, double i1_33089) { 
return ((X_33127 > (i0_33088 * G15_33083)) && (X_33127 < (i1_33089 * G15_33083)));
}
// hh 104110
double f4030(Value X_33167, double H6_33146, Value a0_33158, Value b0_33159) { Globals& G = *now_; 
return (H6_33146 * num(({ const Value t65700[] = {Value(({ double t65701 = (num(X_33167) - num(a0_33158)); Jmin(t65701, (num(b0_33159) - num(X_33167))); })), Value(0.0), Value(190.0)}; call(G.ease_28, undefined, t65700, uint32_t(3)); })));
}
Value w4030(const Call& c) { (void)c; const double H6_33146 = num(c.fn->held_()[0]); const Value a0_33158 = c.fn->held_()[1]; const Value b0_33159 = c.fn->held_()[2]; return Value(f4030(c[0], H6_33146, a0_33158, b0_33159)); }
// cliffs 104201
Value f4047(Value sc_33244, Value L2_33245, Value P14_33246, Value at14_33247, Value D9_33248) { Globals& G = *now_; 
Value w_33249 = get(sc_33244, NM(30), SITE(40919)); Value sd_33250 = get(w_33249, NM(86), SITE(40920)); double s0_33251 = Jmod(num(get(element(P14_33246, 0.0), NM(64), SITE(40921))), 4000.0);
for (Keys t65795(G.CLIFFS_471); t65795.next();) { Value name_33252 = t65795.now();
{
Value C4_33253 = element(G.CLIFFS_471, name_33252); Value on13_33254 = ({ const Value t65796 = P14_33246; ({ const Value t65797[] = {Value(function(w4048, "", 1, {w_33249, name_33252}, 2))}; invoke(t65796, NM(41), SITE(40922), t65797, uint32_t(1)); }); });
if (less(({ const Value t65798 = global(NM(39), SITE(40923)); ({ Arr* t65799 = array(1); spread(t65799, on13_33254); const Value t65799r = invoke(t65798, NM(260), SITE(40924), t65799->a, uint32_t(t65799->n)); keep(t65799); t65799r; }); }), Value(0.05), 0)) {
continue;
}
for (Walk t65800(listed({Value((-1.0)), Value(1.0)})); t65800.next();) { Value side7_33257 = t65800.now();
for (Keys t65801(get(C4_33253, NM(109), SITE(40925))); t65801.next();) { Value key7_33258 = t65801.now();
{
double z_33259 = num(key7_33258); Value top2_33260 = ({ const Value t65802 = D9_33248; ({ const Value t65803[] = {Value(function(w4050, "", 1, {Value(z_33259)}, 2))}; invoke(t65802, NM(480), SITE(40926), t65803, uint32_t(1)); }); }); Value far6_33261 = element(D9_33248, top2_33260); Value near13_33262 = element(D9_33248, (num(top2_33260) - 1.0));
if (less(top2_33260, Value(1.0), 0)) {
continue;
}
Value l_33263 = ({ const Value t65804 = P14_33246; ({ const Value t65805[] = {Value(function(w4051, "", 2, {on13_33254, C4_33253, sd_33250, side7_33257, Value(z_33259), far6_33261, sc_33244, near13_33262, at14_33247}, 2))}; invoke(t65804, NM(41), SITE(40927), t65805, uint32_t(1)); }); });
{ double i_33278 = 0.0;
for (; ({ double t65807 = (i_33278 + 1.0); less(Value(t65807), lengthOf(l_33263, SITE(40928)), 0); }); (i_33278 = (i_33278 + 1.0))) {
{
Value a2_33279 = element(l_33263, i_33278); Value b_33280 = element(l_33263, (i_33278 + 1.0));
if (((!truthy(a2_33279) || !truthy(b_33280)) || (({ Value t65810 = ({ double t65809 = ({ Value t65808 = get(a2_33279, NM(167), SITE(40929)); (num(t65808) - num(get(a2_33279, NM(173), SITE(40930)))); }); add(Value(t65809), get(b_33280, NM(167), SITE(40931))); }); (num(t65810) - num(get(b_33280, NM(173), SITE(40932)))); }) < 5.0))) {
continue;
}
Value k_33281 = ({ const Value t65811[] = {sd_33250, Value(1619.0), Value(Jround((num(get(a2_33279, NM(64), SITE(40933))) / 10.0))), Value(z_33259)}; call(G.hash_29, undefined, t65811, uint32_t(4)); }); Value c2_33282 = ({ const Value t65814 = ({ const Value t65812 = sc_33244; ({ const Value t65813[] = {get(C4_33253, NM(156), SITE(40934)), Value(0.3)}; invoke(t65812, NM(253), SITE(40935), t65813, uint32_t(2)); }); }); ({ const Value t65815[] = {Value(function(w4052, "", 1, {k_33281}, 2))}; invoke(t65814, NM(41), SITE(40936), t65815, uint32_t(1)); }); });
Value g_33285 = ({ const Value t65820 = ({ const Value t65816 = sc_33244; ({ const Value t65817[] = {({ const Value t65818 = sc_33244; ({ const Value t65819[] = {get(a2_33279, NM(64), SITE(40937)), Value(z_33259), side7_33257}; invoke(t65818, NM(1393), SITE(40938), t65819, uint32_t(3)); }); }), Value(0.5)}; invoke(t65816, NM(253), SITE(40939), t65817, uint32_t(2)); }); }); ({ const Value t65821[] = {Value(function(w4055, "", 1, {sd_33250, a2_33279, Value(z_33259)}, 2))}; invoke(t65820, NM(41), SITE(40940), t65821, uint32_t(1)); }); });
if (less(side7_33257, Value(0.0), 0)) {
{
(void)({ const Value t65822 = L2_33245; ({ const Value t65823[] = {get(a2_33279, NM(166), SITE(40941)), get(b_33280, NM(166), SITE(40942)), get(b_33280, NM(104), SITE(40943)), get(a2_33279, NM(104), SITE(40944)), c2_33282, Value(7.0), ({ double t65824 = i_33278; f4054(t65824, get(a2_33279, NM(173), SITE(40945)), C4_33253, z_33259, s0_33251, l_33263, P14_33246); }), ({ double t65825 = (i_33278 + 1.0); f4054(t65825, get(b_33280, NM(173), SITE(40946)), C4_33253, z_33259, s0_33251, l_33263, P14_33246); }), ({ double t65826 = (i_33278 + 1.0); f4054(t65826, get(b_33280, NM(167), SITE(40947)), C4_33253, z_33259, s0_33251, l_33263, P14_33246); }), ({ double t65827 = i_33278; f4054(t65827, get(a2_33279, NM(167), SITE(40948)), C4_33253, z_33259, s0_33251, l_33263, P14_33246); })}; invoke(t65822, NM(1605), SITE(40949), t65823, uint32_t(10)); }); });
(void)({ const Value t65828 = L2_33245; ({ const Value t65829[] = {get(a2_33279, NM(104), SITE(40950)), get(b_33280, NM(104), SITE(40951)), get(b_33280, NM(76), SITE(40952)), get(a2_33279, NM(76), SITE(40953)), g_33285, Value(4.0), f4056(i_33278, (z_33259 - 60.0), side7_33257, s0_33251, l_33263, P14_33246), f4056((i_33278 + 1.0), (z_33259 - 60.0), side7_33257, s0_33251, l_33263, P14_33246), f4056((i_33278 + 1.0), z_33259, side7_33257, s0_33251, l_33263, P14_33246), f4056(i_33278, z_33259, side7_33257, s0_33251, l_33263, P14_33246)}; invoke(t65828, NM(1605), SITE(40954), t65829, uint32_t(10)); }); });
}
} else {
{
(void)({ const Value t65830 = L2_33245; ({ const Value t65831[] = {get(b_33280, NM(166), SITE(40955)), get(a2_33279, NM(166), SITE(40956)), get(a2_33279, NM(104), SITE(40957)), get(b_33280, NM(104), SITE(40958)), c2_33282, Value(7.0), ({ double t65832 = (i_33278 + 1.0); f4054(t65832, get(b_33280, NM(173), SITE(40959)), C4_33253, z_33259, s0_33251, l_33263, P14_33246); }), ({ double t65833 = i_33278; f4054(t65833, get(a2_33279, NM(173), SITE(40960)), C4_33253, z_33259, s0_33251, l_33263, P14_33246); }), ({ double t65834 = i_33278; f4054(t65834, get(a2_33279, NM(167), SITE(40961)), C4_33253, z_33259, s0_33251, l_33263, P14_33246); }), ({ double t65835 = (i_33278 + 1.0); f4054(t65835, get(b_33280, NM(167), SITE(40962)), C4_33253, z_33259, s0_33251, l_33263, P14_33246); })}; invoke(t65830, NM(1605), SITE(40963), t65831, uint32_t(10)); }); });
(void)({ const Value t65836 = L2_33245; ({ const Value t65837[] = {get(b_33280, NM(104), SITE(40964)), get(a2_33279, NM(104), SITE(40965)), get(a2_33279, NM(76), SITE(40966)), get(b_33280, NM(76), SITE(40967)), g_33285, Value(4.0), f4056((i_33278 + 1.0), (z_33259 - 60.0), side7_33257, s0_33251, l_33263, P14_33246), f4056(i_33278, (z_33259 - 60.0), side7_33257, s0_33251, l_33263, P14_33246), f4056(i_33278, z_33259, side7_33257, s0_33251, l_33263, P14_33246), f4056((i_33278 + 1.0), z_33259, side7_33257, s0_33251, l_33263, P14_33246)}; invoke(t65836, NM(1605), SITE(40968), t65837, uint32_t(10)); }); });
}
}
}
} }
}
}
}
}
}
return undefined;
}
// W8 104308
Value f4062(double a2_33338, Value h4_33339, double M7_33317, double wide4_33314, Value seed2_33316, double H6_33315) { 
return listed({Value(((((a2_33338 / M7_33317) * wide4_33314) * 4.0) + double(i32(num(seed2_33316)) & i32(63.0)))), Value(((num(h4_33339) * H6_33315) * 1.4))});
}
// function 106364
Value w4093(const Call& c) { (void)c;   const Value poly2_33480 = c.fn->held_()[0]; const Value v_33482 = c.fn->held_()[1]; const Value a2_33483 = c.fn->held_()[2]; const Value b_33484 = c.fn->held_()[3];  Value q2_33488 = c[0]; Value i_33489 = c[1]; 
Value r_33490 = element(poly2_33480, ({ Value t66054 = add(i_33489, Value(1.0)); Jmod(num(t66054), num(lengthOf(poly2_33480, SITE(41079)))); })); Value s2_33491 = element(v_33482, i_33489); Value t_33492 = element(v_33482, ({ Value t66055 = add(i_33489, Value(1.0)); Jmod(num(t66055), num(lengthOf(poly2_33480, SITE(41080)))); }));
if (less(s2_33491, Value(0.0), 2)) {
(void)({ const Value t66056 = a2_33483; ({ const Value t66057[] = {q2_33488}; invoke(t66056, NM(5), SITE(41081), t66057, uint32_t(1)); }); });
}
if (less(s2_33491, Value(0.0), 3)) {
(void)({ const Value t66058 = b_33484; ({ const Value t66059[] = {q2_33488}; invoke(t66058, NM(5), SITE(41082), t66059, uint32_t(1)); }); });
}
if (((num(s2_33491) * num(t_33492)) < 0.0)) {
{
double k_33493 = (num(s2_33491) / (num(s2_33491) - num(t_33492))); Value m3_33494 = made(SHAPE(614), {({ const Value t66060 = get(q2_33488, NM(584), SITE(41083)); ({ const Value t66061[] = {Value(function(w4094, "", 2, {r_33490, Value(k_33493)}, 2))}; invoke(t66060, NM(41), SITE(41084), t66061, uint32_t(1)); }); }), ({ const Value t66062 = get(q2_33488, NM(97), SITE(41085)); ({ const Value t66063[] = {Value(function(w4095, "", 2, {r_33490, Value(k_33493)}, 2))}; invoke(t66062, NM(41), SITE(41086), t66063, uint32_t(1)); }); })});
(void)({ const Value t66064 = a2_33483; ({ const Value t66065[] = {m3_33494}; invoke(t66064, NM(5), SITE(41087), t66065, uint32_t(1)); }); });
(void)({ const Value t66066 = b_33484; ({ const Value t66067[] = {m3_33494}; invoke(t66066, NM(5), SITE(41088), t66067, uint32_t(1)); }); });
}
}
return undefined;
}
// function 106581
Value w4134(const Call& c) { (void)c;   const Value K_33723 = c.fn->held_()[0]; const double back4_33725 = num(c.fn->held_()[1]);  Value p2_33742 = c[0]; Value n3_33743 = c[1]; 
return ({ const Value t66370 = get(p2_33742, NM(30), SITE(41266)); ({ const Value t66371[] = {Value(function(w4135, "", 1, {n3_33743, K_33723, Value(back4_33725)}, 2))}; invoke(t66370, NM(41), SITE(41267), t66371, uint32_t(1)); }); });
}
// f3 107000
Value w4219(const Call& c) { (void)c;   const double tw_33833 = num(c.fn->held_()[0]); const double kE_33835 = num(c.fn->held_()[1]); const double S37_33823 = num(c.fn->held_()[2]); const double sideY_33832 = num(c.fn->held_()[3]); const double th_33834 = num(c.fn->held_()[4]); const double TT_33825 = num(c.fn->held_()[5]);  Value p_34193 = c[0]; 
return ({ Value t67454 = element(p_34193, 0.0); f4186(t67454, element(p_34193, 1.0), Value(0.0), tw_33833, kE_33835, S37_33823, sideY_33832, th_33834, TT_33825); });
}
// rack 109831
Value f4344(Value P14_34799, double back4_34800) { Globals& G = *now_; 
(void)({ const Value t68314[] = {P14_34799, ({ const Value t68315[] = {Value((-125.0)), Value(100.0), Value(125.0), Value(400.0)}; call(G.bx_3413, undefined, t68315, uint32_t(4)); }), Value(function(w4345, "", 0, {P14_34799}, 2))}; call(G.inside9_3420, undefined, t68314, uint32_t(3)); });
Value B12_34801 = (truthy(back4_34800) ? listed({listed({Value(138.0), Value(42.0), Value(38.0)}), listed({Value(58.0), Value(88.0), Value(132.0)})}) : listed({listed({Value(176.0), Value(182.0), Value(184.0)}), listed({Value(184.0), Value(138.0), Value(52.0)})}));
(void)f4336(P14_34799, (truthy(back4_34800) ? TX(2239) : TX(2041)), 0.0, 112.0, 1.0, element(B12_34801, 0.0), !truthy(back4_34800));
(void)({ const Value t68316[] = {P14_34799, Value(262.0), Value(122.0), TX(1436)}; call(G.deck3_3497, undefined, t68316, uint32_t(4)); });
(void)f4336(P14_34799, (truthy(back4_34800) ? TX(1943) : TX(2239)), 0.0, 270.0, 0.84, element(B12_34801, 1.0), !truthy(back4_34800));
(void)({ const Value t68317[] = {P14_34799, Value(104.0), Value(124.0), TX(1436)}; call(G.deck3_3497, undefined, t68317, uint32_t(4)); });
for (Walk t68318(listed({listed({Value(106.0), Value(396.0)})})); t68318.next();) { const Value t68319 = listOf(t68318.now()); Value y02_34802 = element(t68319, 0.0); Value y12_34803 = element(t68319, 1.0);
{
Value p_34804 = ({ const Value t68320[] = {Value(112.0), y02_34802, Value(125.0), y12_34803, Value(2.0)}; call(G.bx_3413, undefined, t68320, uint32_t(5)); });
(void)({ const Value t68321 = P14_34799; ({ const Value t68322[] = {p_34804, TX(1436)}; invoke(t68321, NM(76), SITE(42202), t68322, uint32_t(2)); }); });
(void)({ const Value t68323 = P14_34799; ({ const Value t68324[] = {p_34804, y02_34802, y12_34803, listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(0.5), TX(1414), Value(0.05)}), listed({Value(1.0), TX(1557), Value(0.14)})})}; invoke(t68323, NM(1754), SITE(42203), t68324, uint32_t(4)); }); });
(void)({ const Value t68325 = P14_34799; ({ const Value t68326[] = {p_34804, Value(0.6), TX(2429), Value(0.7)}; invoke(t68325, NM(1753), SITE(42204), t68326, uint32_t(4)); }); });
{ double y_34805 = 128.0;
for (; (y_34805 < 390.0); (void)(y_34805 = (y_34805 + 18.0))) {
(void)({ const Value t68328 = P14_34799; ({ const Value t68329[] = {({ const Value t68330[] = {Value(118.4), Value(y_34805), Value(3.2)}; call(G.ov_3414, undefined, t68330, uint32_t(3)); }), TX(1414), Value(0.8)}; invoke(t68328, NM(76), SITE(42205), t68329, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t68331 = P14_34799; ({ const Value t68332[] = {TX(2456), Value(4.0), TX(2447), Value(1.0)}; invoke(t68331, NM(1753), SITE(42206), t68332, uint32_t(4)); }); });
if (truthy(back4_34800)) {
for (Walk t68333(listed({Value(58.0)})); t68333.next();) { Value x_34806 = t68333.now();
{
Value r_34807 = ({ const Value t68334[] = {Value((num(x_34806) - 20.0)), Value(92.0), add(x_34806, Value(20.0)), Value(118.0), Value(1.0)}; call(G.bx_3413, undefined, t68334, uint32_t(5)); });
(void)({ const Value t68335 = P14_34799; ({ const Value t68336[] = {r_34807, TX(2448)}; invoke(t68335, NM(76), SITE(42207), t68336, uint32_t(2)); }); });
{ double q2_34808 = (-14.0);
for (; (q2_34808 < 18.0); (void)(q2_34808 = (q2_34808 + 8.0))) {
(void)({ const Value t68338 = P14_34799; ({ const Value t68339[] = {glue({TX(1625), add(x_34806, Value(q2_34808)), TX(2457), add(x_34806, Value(q2_34808)), TX(2458)}), Value(2.0), TX(1414), Value(0.7)}; invoke(t68338, NM(1753), SITE(42208), t68339, uint32_t(4)); }); });
} }
}
}
}
return undefined;
}
// add10 124624
Value f4379(Value side7_35022, Value ends4_35023, Value body4_35024, Value trim_35025, Value o_35026, double mid6_35027, Value n3_35028, Value gl_35013, Value q2_35014, Value out8_35015) { Globals& G = *now_; 
Value sh3_35029 = ({ const Value t68948[] = {gl_35013, made(SHAPE(643), {side7_35022, ends4_35023, body4_35024, trim_35025, get(q2_35014, NM(356), SITE(42483)), o_35026})}; call(G.shape9_6152, undefined, t68948, uint32_t(2)); });
(void)eraseName(sh3_35029, NM(450));
(void)({ const Value t68950 = ({ const Value t68949 = get(get(sh3_35029, NM(1694), SITE(42484)), NM(1), SITE(42485)); !t68949.none() ? t68949 : get(sh3_35029, NM(1694), SITE(42486)); }); set(sh3_35029, NM(1694), t68950, SITE(42487)); t68950; });
(void)({ const Value t68952 = ({ const Value t68951 = get(get(sh3_35029, NM(1302), SITE(42488)), NM(1), SITE(42489)); !t68951.none() ? t68951 : get(sh3_35029, NM(1302), SITE(42490)); }); set(sh3_35029, NM(1302), t68952, SITE(42491)); t68952; });
(void)({ const double t68953 = mid6_35027; set(sh3_35029, NM(528), Value(t68953), SITE(42492)); t68953; });
(void)({ const Value t68954 = n3_35028; set(sh3_35029, NM(97), t68954, SITE(42493)); t68954; });
(void)({ const Value t68955 = get(ends4_35023, NM(550), SITE(42494)); set(sh3_35029, NM(550), t68955, SITE(42495)); t68955; });
(void)({ const Value t68956 = out8_35015; ({ const Value t68957[] = {sh3_35029}; invoke(t68956, NM(5), SITE(42496), t68957, uint32_t(1)); }); });
return undefined;
}
// soft9 130816
Value f4432(Value l_35300, Value x_35227) { 
{ double n3_35301 = 1.0;
for (; ({ double t69370 = n3_35301; less(Value(t69370), lengthOf(l_35300, SITE(42743)), 0); }); (n3_35301 = (n3_35301 + 1.0))) {
(void)({ const Value t69371 = x_35227; ({ Arr* t69372 = array(3); spread(t69372, element(l_35300, (n3_35301 - 1.0))); t69372->push(Value((num(({ Value t69373 = element(element(l_35300, (n3_35301 - 1.0)), 0.0); add(t69373, element(element(l_35300, n3_35301), 0.0)); })) / 2.0))); t69372->push(Value((num(({ Value t69374 = element(element(l_35300, (n3_35301 - 1.0)), 1.0); add(t69374, element(element(l_35300, n3_35301), 1.0)); })) / 2.0))); const Value t69372r = invoke(t69371, NM(329), SITE(42744), t69372->a, uint32_t(t69372->n)); keep(t69372); t69372r; }); });
} }
(void)({ const Value t69375 = x_35227; ({ Arr* t69376 = array(1); spread(t69376, element(l_35300, (num(lengthOf(l_35300, SITE(42745))) - 1.0))); const Value t69376r = invoke(t69375, NM(147), SITE(42746), t69376->a, uint32_t(t69376->n)); keep(t69376); t69376r; }); });
return undefined;
}
// absorb 137119
double f4494(double f3_35766, Value T4_35767, Value hum2_35768) { if (missing(T4_35767)) T4_35767 = Value(15.0); if (missing(hum2_35768)) hum2_35768 = Value(65.0); 
Value K_35769 = add(T4_35767, Value(273.15)); double r_35770 = (num(K_35769) / 293.15); double sat_35771 = Jpow(10.0, (((-6.8346) * Jpow((273.16 / num(K_35769)), 1.261)) + 4.6151)); double h4_35772 = (num(hum2_35768) * sat_35771); double fO_35773 = (24.0 + (((40400.0 * h4_35772) * (0.02 + h4_35772)) / (0.391 + h4_35772))); double fN_35774 = (Jpow(r_35770, (-0.5)) * (9.0 + ((280.0 * h4_35772) * std::exp(((-4.17) * (Jpow(r_35770, ((-1.0) / 3.0)) - 1.0))))));
return (((8.686 * f3_35766) * f3_35766) * ((1.84e-11 * std::sqrt(r_35770)) + (Jpow(r_35770, (-2.5)) * ({ double t70277 = ((0.01275 * std::exp(((-2239.1) / num(K_35769)))) / (fO_35773 + ((f3_35766 * f3_35766) / fO_35773))); (t70277 + ((0.1068 * std::exp(((-3352.0) / num(K_35769)))) / (fN_35774 + ((f3_35766 * f3_35766) / fN_35774)))); }))));
}
// function 139577
Value w4509(const Call& c) { (void)c;   const Value x_35817 = c.fn->held_()[0]; const Value l_35828 = c.fn->held_()[1]; const double W8_35826 = num(c.fn->held_()[2]); const double y_35829 = num(c.fn->held_()[3]);  Value s2_35834 = c[0]; Value n3_35835 = c[1]; 
return ({ const Value t70406 = x_35817; ({ const Value t70407[] = {s2_35834, add(l_35828, Value((W8_35826 / 2.0))), Value(((y_35829 + 15.0) + (num(n3_35835) * 14.0)))}; invoke(t70406, NM(53), SITE(43332), t70407, uint32_t(3)); }); });
}
// dream2 143353
Value f4585(Value s2_36192, Box* die2_35948) { Globals& G = *now_; 
Value l_36193 = ({ const Value t71096 = global(NM(2), SITE(44084)); ({ const Value t71097[] = {G.DOOMED_164}; invoke(t71096, NM(421), SITE(44085), t71097, uint32_t(1)); }); }); Value gone2_36194 = ({ const Value t71098 = get(get(s2_36192, NM(1852), SITE(44086)), NM(1858), SITE(44087)); truthy(t71098) ? t71098 : Value(array()); }); double n3_36195 = std::floor(({ Value t71101 = ({ const Value t71099[] = {({ const Value t71100 = get(s2_36192, NM(86), SITE(44088)); truthy(t71100) ? t71100 : Value(1.0); }), Value(31.0), Value(7.0)}; call(die2_35948->v, undefined, t71099, uint32_t(3)); }); (num(t71101) * num(lengthOf(l_36193, SITE(44089)))); })); Value d_36196 = get(get(s2_36192, NM(1852), SITE(44090)), NM(1855), SITE(44091));
if (truthy(d_36196)) {
return listed({get(d_36196, NM(117), SITE(44092))});
}
return ({ const Value t71106 = ({ const Value t71104 = ({ const Value t71102 = l_36193; ({ const Value t71103[] = {Value(function(w4586, "", 2, {l_36193, Value(n3_36195)}, 2))}; invoke(t71102, NM(41), SITE(44093), t71103, uint32_t(1)); }); }); ({ const Value t71105[] = {Value(function(w4587, "", 1, {gone2_36194}, 2))}; invoke(t71104, NM(4), SITE(44094), t71105, uint32_t(1)); }); }); ({ const Value t71107[] = {Value(0.0), Value(2.0)}; invoke(t71106, NM(197), SITE(44095), t71107, uint32_t(2)); }); });
}
// function 143456
Value w4605(const Call& c) { (void)c;   const Value d_36239 = c.fn->held_()[0];  Value g_36243 = c[0]; 
return Value(({ Value t71233 = get(g_36243, NM(910), SITE(44201)); !equal(t71233, get(d_36239, NM(1), SITE(44202))); }));
}
// function 143897
Value w4652(const Call& c) { (void)c;     Value d_36344 = c[0]; 
return get(d_36344, NM(1907), SITE(44531));
}
// function 144020
Value w4659(const Call& c) { (void)c;   const Value s2_36366 = c.fn->held_()[0];  Value c2_36377 = c[0]; 
return ({ Value t71645 = get(s2_36366, NM(1930), SITE(44564)); ({ const Value t71644 = Value(object()); put(t71645, c2_36377, t71644); t71644; }); });
}
// function 144574
Value w4725(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_36612 = c.fn->held_()[0];  Value c2_36616 = c[0]; 
return ({ const Value t72471 = ({ const Value t72470[] = {s2_36612, c2_36616}; call(G.ready6_4427, undefined, t72470, uint32_t(2)); }); !truthy(t72471) ? t72471 : Value(!truthy(get(c2_36616, NM(1855), SITE(45254)))); });
}
// function 145827
Value w4775(const Call& c) { Globals& G = *now_; (void)c;   const Value e_36784 = c.fn->held_()[0];  Value x_36790 = c[0]; Value y_36791 = c[1]; 
return Value(({ Value t73123 = ({ const Value t73121[] = {element(get(e_36784, NM(2004), SITE(45858)), x_36790)}; call(G.isRival_4433, undefined, t73121, uint32_t(1)); }); (num(t73123) - num(({ const Value t73122[] = {element(get(e_36784, NM(2004), SITE(45859)), y_36791)}; call(G.isRival_4433, undefined, t73122, uint32_t(1)); }))); }));
}
// function 150652
Value w5180(const Call& c) { (void)c;     Value p3_38203 = c[0]; 
(void)({ const Value t77364 = p3_38203; ({ const Value t77365[] = {Value((-0.018)), Value(0.16), Value(0.036), Value(0.13), TX(3817), Value(1.0), Value(0.012)}; invoke(t77364, NM(108), SITE(48923), t77365, uint32_t(7)); }); });
(void)({ const Value t77366 = p3_38203; ({ const Value t77367[] = {listed({listed({Value(0.0), Value(0.16)}), listed({Value(0.0), Value(0.0)})}), TX(1679), Value(0.012)}; invoke(t77366, NM(168), SITE(48924), t77367, uint32_t(3)); }); });
return undefined;
}
// function 150964
Value w5207(const Call& c) { (void)c;   const Value t_38248 = c.fn->held_()[0];  Value p2_38263 = c[0]; 
(void)({ const Value t77538 = p2_38263; ({ const Value t77539[] = {Value(0.0), Value(0.1), Value(0.4)}; invoke(t77538, NM(289), SITE(49034), t77539, uint32_t(3)); }); });
(void)({ const Value t77540 = p2_38263; ({ const Value t77541[] = {TX(4079), TX(4080)}; invoke(t77540, NM(766), SITE(49035), t77541, uint32_t(2)); }); });
{ double n3_38264 = 0.0;
for (; (n3_38264 < 12.0); (n3_38264 = (n3_38264 + 1.0))) {
{
double q2_38265 = (M_PI * (0.12 + (n3_38264 * 0.066)));
(void)({ const Value t77543 = p2_38263; ({ const Value t77544[] = {listed({listed({Value((std::cos(q2_38265) * 0.08)), Value((0.02 + (std::sin(q2_38265) * 0.08)))}), listed({Value((std::cos(q2_38265) * 0.115)), Value((0.02 + (std::sin(q2_38265) * 0.115)))})}), TX(4081), Value(0.006)}; invoke(t77543, NM(168), SITE(49036), t77544, uint32_t(3)); }); });
}
} }
(void)({ const Value t77545 = p2_38263; ({ const Value t77546[] = {Value(0.12), Value(0.022), Value(0.009), TX(4082), Value(0.0)}; invoke(t77545, NM(94), SITE(49037), t77546, uint32_t(5)); }); });
(void)({ const Value t77547 = p2_38263; ({ const Value t77548[] = {Value(0.085), Value(0.045), Value(0.005), TX(4082), Value(0.0)}; invoke(t77547, NM(94), SITE(49038), t77548, uint32_t(5)); }); });
for (Walk t77549(listed({Value((-0.05)), Value(0.04)})); t77549.next();) { Value d_38266 = t77549.now();
(void)({ const Value t77550 = p2_38263; ({ const Value t77551[] = {listed({listed({d_38266, Value(0.012)}), listed({add(d_38266, Value((0.015 * std::sin(({ double t77552 = (num(t_38248) * 9.0); (t77552 + (num(d_38266) * 50.0)); }))))), Value(0.0)})}), TX(4083), Value(0.01)}; invoke(t77550, NM(168), SITE(49039), t77551, uint32_t(3)); }); });
}
return undefined;
}
// function 151226
Value w5220(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_38315 = c.fn->held_()[0];  Value p2_38317 = c[0]; 
if (equal(n3_38315, Value(0.0))) {
(void)({ const Value t77657 = p2_38317; ({ const Value t77658[] = {({ const Value t77659 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t77660[] = {Value(function(w5221, "", 1, {}, 2))}; invoke(t77659, NM(41), SITE(49087), t77660, uint32_t(1)); }); }), TX(1643), G.INK14_4772, Value(0.004)}; invoke(t77657, NM(584), SITE(49088), t77658, uint32_t(4)); }); });
}
if (equal(n3_38315, Value(1.0))) {
{
(void)({ const Value t77661 = p2_38317; ({ const Value t77662[] = {Value(0.0), Value(0.0), Value(0.022), TX(1617), G.INK14_4772, Value(0.004)}; invoke(t77661, NM(94), SITE(49089), t77662, uint32_t(6)); }); });
(void)({ const Value t77663 = p2_38317; ({ const Value t77664[] = {Value(0.0), Value(0.0), Value(0.009), TX(4094), Value(0.0)}; invoke(t77663, NM(94), SITE(49090), t77664, uint32_t(5)); }); });
}
}
if (equal(n3_38315, Value(2.0))) {
{
(void)({ const Value t77665 = p2_38317; ({ const Value t77666[] = {Value(0.0), Value(0.0), Value(0.022), TX(1642), G.INK14_4772, Value(0.004)}; invoke(t77665, NM(94), SITE(49091), t77666, uint32_t(6)); }); });
(void)({ const Value t77667 = p2_38317; ({ const Value t77668[] = {listed({listed({Value((-0.015)), Value((-0.008))}), listed({Value(0.015), Value(0.008)})}), TX(4097), Value(0.007)}; invoke(t77667, NM(168), SITE(49092), t77668, uint32_t(3)); }); });
}
}
if (equal(n3_38315, Value(3.0))) {
{
(void)({ const Value t77669 = p2_38317; ({ const Value t77670[] = {Value(0.0), Value(0.0), Value(0.013), TX(4095), G.INK14_4772, Value(0.004)}; invoke(t77669, NM(94), SITE(49093), t77670, uint32_t(6)); }); });
for (Walk t77671(listed({Value((-1.0)), Value(1.0)})); t77671.next();) { Value d_38319 = t77671.now();
(void)({ const Value t77672 = p2_38317; ({ const Value t77673[] = {Value((num(d_38319) * 0.026)), Value(0.005), Value(0.016), Value(0.01), TX(4096), G.INK14_4772, Value(0.004)}; invoke(t77672, NM(599), SITE(49094), t77673, uint32_t(7)); }); });
}
}
}
return undefined;
}
// function 152019
Value w5311(const Call& c) { (void)c;     Value p2_38581 = c[0]; 
(void)({ const Value t78233 = p2_38581; ({ const Value t78234[] = {listed({listed({Value(0.0), Value((-0.05))}), listed({Value(0.0), Value(0.12)})}), TX(1643), Value(0.014)}; invoke(t78233, NM(168), SITE(49428), t78234, uint32_t(3)); }); });
for (Walk t78235(listed({Value((-0.018)), Value(0.0), Value(0.018)})); t78235.next();) { Value a2_38582 = t78235.now();
(void)({ const Value t78236 = p2_38581; ({ const Value t78237[] = {listed({listed({a2_38582, Value(0.11)}), listed({a2_38582, Value(0.17)})}), TX(1643), Value(0.006)}; invoke(t78236, NM(168), SITE(49429), t78237, uint32_t(3)); }); });
}
return undefined;
}
// function 152210
Value w5379(const Call& c) { Globals& G = *now_; (void)c;     Value p2_38780 = c[0]; 
(void)({ const Value t78576 = p2_38780; ({ const Value t78577[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.0), G.TAU73_4771, TX(3596), Value(0.007)}; invoke(t78576, NM(158), SITE(49673), t78577, uint32_t(7)); }); });
(void)({ const Value t78578 = p2_38780; ({ const Value t78579[] = {listed({listed({Value(0.01), Value((-0.02))}), listed({Value(0.03), Value((-0.08))})}), TX(1643), Value(0.012)}; invoke(t78578, NM(168), SITE(49674), t78579, uint32_t(3)); }); });
return undefined;
}
// function 152691
Value w5478(const Call& c) { Globals& G = *now_; (void)c;     Value p2_39192 = c[0]; 
return ({ const Value t79342[] = {p2_39192}; call(G.silencer_1359, undefined, t79342, uint32_t(1)); });
}
// visit2 153578
Value f5524(Value mem_39362, Value room7_39363, Value q2_39364) { Globals& G = *now_; 
Value n3_39365 = ({ Value t79640 = ({ const Value t79638 = mem_39362; Value t79637 = get(t79638, NM(2161), SITE(50302)); if (!truthy(t79637)) { t79637 = Value(object()); set(t79638, NM(2161), t79637, SITE(50303)); } t79637; }); ({ const Value t79639 = add(({ const Value t79636 = element(get(mem_39362, NM(2161), SITE(50301)), room7_39363); truthy(t79636) ? t79636 : Value(0.0); }), Value(1.0)); put(t79640, room7_39363, t79639); t79639; }); }); Value R3_39366 = ({ const Value t79641[] = {({ Value t79646 = ({ double t79643 = (num(n3_39365) * 7.0); add(Value(t79643), ({ const Value t79642 = element(made(SHAPE(955), {Value(3.0), Value(5.0), Value(11.0)}), room7_39363); truthy(t79642) ? t79642 : Value(0.0); })); }); add(t79646, Value((num(({ const Value t79645 = mem_39362; Value t79644 = get(t79645, NM(86), SITE(50304)); if (!truthy(t79644)) { t79644 = Value(1.0); set(t79645, NM(86), t79644, SITE(50305)); } t79644; })) * 101.0))); })}; call(G.seeded_4868, undefined, t79641, uint32_t(1)); }); Value told4_39367 = ({ const Value t79648 = mem_39362; Value t79647 = get(t79648, NM(2163), SITE(50306)); if (!truthy(t79647)) { t79647 = Value(object()); set(t79648, NM(2163), t79647, SITE(50307)); } t79647; }); Value rare4_39368 = ({ const Value t79650 = mem_39362; Value t79649 = get(t79650, NM(1413), SITE(50308)); if (!truthy(t79649)) { t79649 = Value(object()); set(t79650, NM(1413), t79649, SITE(50309)); } t79649; }); Value said_39369 = ({ const Value t79652 = mem_39362; Value t79651 = get(t79652, NM(1939), SITE(50310)); if (!truthy(t79651)) { t79651 = Value(object()); set(t79652, NM(1939), t79651, SITE(50311)); } t79651; }); Value may_39370 = ({ const Value t79653 = element(G.ROOMS2_4863, room7_39363); ({ const Value t79654[] = {Value(function(w5525, "", 1, {n3_39365, told4_39367, q2_39364}, 2))}; invoke(t79653, NM(4), SITE(50312), t79654, uint32_t(1)); }); }); Value stories_39371 = Value(array());
while (truthy(({ const bool t79655 = less(lengthOf(stories_39371, SITE(50313)), Value(2.0), 0); !t79655 ? Value(t79655) : lengthOf(may_39370, SITE(50314)); }))) {
(void)({ const Value t79656 = stories_39371; ({ Arr* t79657 = array(1); spread(t79657, ({ const Value t79658 = may_39370; ({ const Value t79659[] = {Value(double(i32(({ Value t79660 = call(R3_39366, undefined, nullptr, uint32_t(0)); (num(t79660) * num(lengthOf(may_39370, SITE(50315)))); })) | i32(0.0))), Value(1.0)}; invoke(t79658, NM(292), SITE(50316), t79659, uint32_t(2)); }); })); const Value t79657r = invoke(t79656, NM(5), SITE(50317), t79657->a, uint32_t(t79657->n)); keep(t79657); t79657r; }); });
}
for (Walk t79661(stories_39371); t79661.next();) { Value k_39375 = t79661.now();
(void)({ const Value t79662 = n3_39365; put(told4_39367, k_39375, t79662); t79662; });
}
Value found2_39372 = null;
Value at14_39373 = ({ const Value t79665 = ({ const Value t79663 = global(NM(2), SITE(50318)); ({ const Value t79664[] = {G.RARE4_4864}; invoke(t79663, NM(421), SITE(50319), t79664, uint32_t(1)); }); }); ({ const Value t79666[] = {Value(function(w5526, "", 1, {room7_39363}, 2))}; invoke(t79665, NM(4), SITE(50320), t79666, uint32_t(1)); }); });
for (Walk t79667(at14_39373); t79667.next();) { Value k_39377 = t79667.now();
{
Value p_39378 = call(R3_39366, undefined, nullptr, uint32_t(0));
double long3_39379 = (num(n3_39365) - num(({ const Value t79668 = element(rare4_39368, k_39377); !t79668.none() ? t79668 : Value(0.0); })));
if (truthy(({ const bool t79673 = ((!truthy(found2_39372) && less(p_39378, Value((num(element(element(G.RARE4_4864, k_39377), 1.0)) * (1.0 + (Jmax(0.0, (long3_39379 - 90.0)) / 45.0)))), 0)) && ((num(n3_39365) - num(({ const Value t79669 = element(rare4_39368, k_39377); !t79669.none() ? t79669 : Value((-99.0)); }))) >= 40.0)); !t79673 ? Value(t79673) : ({ const Value t79670 = element(G.RARE4_4864, k_39377); const Value t79671 = element(t79670, Value(2.0)); ({ const Value t79672[] = {q2_39364}; call(t79671, t79670, t79672, uint32_t(1)); }); }); }))) {
{
(void)(found2_39372 = k_39377);
(void)({ const Value t79674 = n3_39365; put(rare4_39368, k_39377, t79674); t79674; });
}
}
}
}
return made(SHAPE(956), {n3_39365, room7_39363, stories_39371, found2_39372, f5520(said_39369, ({ const Value t79678 = ({ Value t79676; t79676 = ({ const Value t79677 = element(G.OWN9_4812, room7_39363); if (t79677.none()) goto L79675; get(t79677, NM(1340), SITE(50321)); }); L79675: t79676; }); truthy(t79678) ? t79678 : room7_39363; }), TX(4287), n3_39365, R3_39366), R3_39366, Value((truthy(get(q2_39364, NM(2121), SITE(50326))) ? (equal(({ const Value t79679 = get(q2_39364, NM(2121), SITE(50322)); invoke(t79679, NM(2166), SITE(50323), nullptr, uint32_t(0)); }), Value(3.0)) && equal(({ const Value t79680 = get(q2_39364, NM(2121), SITE(50324)); invoke(t79680, NM(2167), SITE(50325), nullptr, uint32_t(0)); }), Value(1.0))) : false)), ({ Value t79681 = listed({TX(3092), TX(4174), TX(4169)}); element(t79681, Jmod(num(n3_39365), 3.0)); })});
}
// edge5 155103
Value f5540(double k_39470, double N8_39468, Box* n3_39464, Value at14_39459, Value mid6_39465, double half5_39466, Value R3_39455, double deep4_39467) { 
Value l_39471 = Value(array());
{ double m3_39472 = 0.0;
for (; (m3_39472 <= N8_39468); (m3_39472 = (m3_39472 + 1.0))) {
{
double u_39473 = (((m3_39472 / N8_39468) * 2.0) - 1.0); double w_39474 = (std::sqrt((1.0 - (u_39473 * u_39473))) * (0.7 + ({ double t79805 = (0.3 * std::sin(({ double t79803 = (m3_39472 * 1.15); (t79803 + (num(n3_39464->v) * 1.7)); }))); (t79805 * std::cos(num(({ double t79804 = (m3_39472 * 0.6); add(Value(t79804), n3_39464->v); })))); })));
(void)({ const Value t79806 = l_39471; ({ const Value t79807[] = {({ const Value t79808[] = {add(mid6_39465, Value(((u_39473 * half5_39466) * ((k_39470 > 0.9) ? 1.0 : 0.8)))), add(add(R3_39455, Value(0.002)), Value(((deep4_39467 * k_39470) * w_39474)))}; call(at14_39459, undefined, t79808, uint32_t(2)); })}; invoke(t79806, NM(5), SITE(50406), t79807, uint32_t(1)); }); });
}
} }
{ double m3_39475 = N8_39468;
for (; (m3_39475 >= 0.0); (void)(m3_39475 = (m3_39475 - 2.0))) {
(void)({ const Value t79810 = l_39471; ({ const Value t79811[] = {({ const Value t79812[] = {add(mid6_39465, Value((((((m3_39475 / N8_39468) * 2.0) - 1.0) * half5_39466) * ((k_39470 > 0.9) ? 1.0 : 0.8)))), Value((num(R3_39455) - 0.004))}; call(at14_39459, undefined, t79812, uint32_t(2)); })}; invoke(t79810, NM(5), SITE(50407), t79811, uint32_t(1)); }); });
} }
return l_39471;
}
// function 155488
Value w5603(const Call& c) { Globals& G = *now_; (void)c;   const double h4_39703 = num(c.fn->held_()[0]);  Value p2_39732 = c[0]; 
return ({ const Value t80280[] = {p2_39732, Value(h4_39703)}; call(G.lid5_4946, undefined, t80280, uint32_t(2)); });
}
// function 155560
Value w5619(const Call& c) { Globals& G = *now_; (void)c;   const Value table9_39773 = c.fn->held_()[0]; const Value t_39776 = c.fn->held_()[1]; const double B12_39772 = num(c.fn->held_()[2]); const Value d_39765 = c.fn->held_()[3]; const Value pour_39777 = c.fn->held_()[4]; const bool late_39778 = truthy(c.fn->held_()[5]);  Value p_39793 = c[0]; 
(void)({ const Value t80336 = p_39793; ({ const Value t80337[] = {table9_39773, Value(0.0), Value(function(w5620, "", 1, {t_39776, Value(B12_39772), d_39765}, 2))}; invoke(t80336, NM(410), SITE(50843), t80337, uint32_t(3)); }); });
Value q2_39794 = (truthy(pour_39777) ? listed({add(table9_39773, Value(0.22)), Value(1.3), Value(0.7)}) : (late_39778 ? null : listed({add(table9_39773, Value(0.3)), Value(0.92), Value(0.0)})));
if (truthy(q2_39794)) {
(void)({ const Value t80338 = p_39793; ({ const Value t80339[] = {element(q2_39794, 0.0), element(q2_39794, 1.0), Value(function(w5623, "", 1, {}, 2)), element(q2_39794, 2.0)}; invoke(t80338, NM(410), SITE(50844), t80339, uint32_t(4)); }); });
}
if (truthy(({ const Value t80340[] = {t_39776, Value((B12_39772 + 0.9)), Value((B12_39772 + 3.0))}; call(G.on11_4944, undefined, t80340, uint32_t(3)); }))) {
(void)({ const Value t80341 = p_39793; ({ const Value t80342[] = {listed({listed({add(table9_39773, Value(0.06)), Value(1.33)}), listed({add(table9_39773, Value(0.03)), Value(1.12)}), listed({add(table9_39773, Value(0.02)), Value(0.95)})}), TX(4357), Value(0.012)}; invoke(t80341, NM(168), SITE(50845), t80342, uint32_t(3)); }); });
}
return undefined;
}
// function 155567
Value w5622(const Call& c) { (void)c;   const Value t_39776 = c.fn->held_()[0];  Value p3_39798 = c[0]; 
{ double n3_39799 = 0.0;
for (; (n3_39799 < 3.0); (n3_39799 = (n3_39799 + 1.0))) {
{
Value f3_39800 = f47(t_39776, 0.5, n3_39799, Value(3.0), undefined);
(void)({ const Value t80358 = p3_39798; ({ const Value t80359[] = {Value((0.03 * std::sin(({ double t80360 = (num(f3_39800) * 7.0); (t80360 + n3_39799); })))), Value((0.95 + (num(f3_39800) * 0.3))), Value((0.02 + (0.03 * num(f3_39800)))), glue({TX(4362), Value((0.3 * (1.0 - num(f3_39800)))), TX(76)}), Value(0.0)}; invoke(t80358, NM(94), SITE(50853), t80359, uint32_t(5)); }); });
}
} }
return undefined;
}
// spray 161090
Value f5682(Value v_40021) { Globals& G = *now_; 
(void)(v_40021 = ({ const Value t81075 = v_40021; !truthy(t81075) ? t81075 : call(G.nosOn_5219, undefined, nullptr, uint32_t(0)); }));
if (({ Value t81076 = v_40021; equal(t81076, G.spraying_5221); })) {
return undefined;
}
(void)(G.spraying_5221 = v_40021);
(void)({ const Value t81077 = G.host3_5156; ({ const Value t81078[] = {TX(2576), made(SHAPE(993), {Value(11.0), Value(num(v_40021))})}; invoke(t81077, NM(2207), SITE(51621), t81078, uint32_t(2)); }); });
if (truthy(v_40021)) {
(void)({ const Value t81079[] = {Value(15.0)}; call(G.buzz_5207, undefined, t81079, uint32_t(1)); });
}
return undefined;
}
// clear 45
Value w5739(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t82187 = Value(array()); set(self, NM(1287), t82187, SITE(52900)); t82187; });
(void)({ const Value t82188 = Value(array()); set(self, NM(74), t82188, SITE(52901)); t82188; });
(void)({ const Value t82189 = Value(object()); set(self, NM(511), t82189, SITE(52902)); t82189; });
(void)({ const Value t82190 = Value(array()); set(self, NM(503), t82190, SITE(52903)); t82190; });
(void)({ const Value t82191 = Value(array()); set(self, NM(2325), t82191, SITE(52904)); t82191; });
(void)({ const double t82192 = 0.0; set(self, NM(1367), Value(t82192), SITE(52905)); t82192; });
(void)({ const double t82193 = 0.0; set(self, NM(1426), Value(t82193), SITE(52906)); t82193; });
(void)({ const double t82194 = 0.0; set(self, NM(616), Value(t82194), SITE(52907)); t82194; });
(void)({ const double t82195 = 0.0; set(self, NM(2326), Value(t82195), SITE(52908)); t82195; });
(void)({ const Value t82196 = call(G.now_7, undefined, nullptr, uint32_t(0)); set(self, NM(80), t82196, SITE(52909)); t82196; });
(void)({ const Value t82197 = null; set(self, NM(2327), t82197, SITE(52910)); t82197; });
return undefined;
}
// function 87
Value w5748(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_40182 = c[0]; 
return ({ const Value t82278 = self; ({ const Value t82279[] = {TX(4666), ({ const Value t82283 = ({ Value t82281; t82281 = ({ const Value t82282 = get(e_40182, NM(2351), SITE(52979)); if (t82282.none()) goto L82280; get(t82282, NM(1470), SITE(52980)); }); L82280: t82281; }); truthy(t82283) ? t82283 : glue({get(e_40182, NM(2347), SITE(52981)), TX(190), get(e_40182, NM(2352), SITE(52982)), TX(103), get(e_40182, NM(2353), SITE(52983))}); })}; invoke(t82278, NM(2350), SITE(52984), t82279, uint32_t(2)); }); });
}
// set 1137
Value w5856(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value mode_40762 = c[0]; Value car3_40763 = c[1]; 
if (!looseEqual(mode_40762, null)) {
(void)({ const double t83550 = num(mode_40762); set(self, NM(1000), Value(t83550), SITE(54064)); t83550; });
}
(void)({ const Value t83553 = (equal(get(self, NM(1000), SITE(54068)), Value(1.0)) ? G.US_105 : (truthy(({ const bool t83552 = equal(get(self, NM(1000), SITE(54067)), Value(2.0)); !t83552 ? Value(t83552) : car3_40763; })) ? ({ const Value t83551[] = {get(car3_40763, NM(451), SITE(54065)), get(car3_40763, NM(374), SITE(54066))}; call(G.own_106, undefined, t83551, uint32_t(2)); }) : G.METRIC_104)); set(self, NM(529), t83553, SITE(54069)); t83553; });
(void)({ const Value t83554 = get(get(self, NM(529), SITE(54072)), NM(879), SITE(54073)); const Value t83555 = listOf(t83554); ({ const Value t83556 = element(t83555, 0.0); set(self, NM(117), t83556, SITE(54070)); t83556; }); ({ const Value t83557 = element(t83555, 1.0); set(self, NM(97), t83557, SITE(54071)); t83557; }); t83554; });
return undefined;
}
// read 1567
Value w5895(const Call& c) { Globals& G = *now_; (void)c;     const Value t83981 = listOf(c[0]); Value k_40882 = element(t83981, 0.0); Value name_40883 = element(t83981, 1.0); Value unit3_40884 = element(t83981, 2.0); Value dec_40885 = element(t83981, 3.0); Value top2_40886 = element(t83981, 4.0); Value t83982 = element(t83981, 5.0); if (t83982.undef()) t83982 = Value(0.0); Value warn_40887 = t83982; Value t83983 = element(t83981, 6.0); if (t83983.undef()) t83983 = Value(0.0); Value alarm_40888 = t83983; Value t83984 = element(t83981, 7.0); if (t83984.undef()) t83984 = Value(0.0); Value low9_40889 = t83984; Value t83985 = element(t83981, 8.0); if (t83985.undef()) t83985 = Value(1.0); Value mul_40890 = t83985; 
if (!truthy(element(get(G.U_107, NM(529), SITE(54513)), unit3_40884))) {
return listed({k_40882, name_40883, unit3_40884, dec_40885, top2_40886, warn_40887, alarm_40888, low9_40889, mul_40890, Value(0.0)});
}

return listed({k_40882, name_40883, ({ const Value t83986 = G.U_107; ({ const Value t83987[] = {unit3_40884}; invoke(t83986, NM(18), SITE(54514), t83987, uint32_t(1)); }); }), ({ const Value t83988 = G.U_107; ({ const Value t83989[] = {unit3_40884, dec_40885}; invoke(t83988, NM(2414), SITE(54515), t83989, uint32_t(2)); }); }), f5896(top2_40886, unit3_40884), ({ const Value t83990 = warn_40887; !truthy(t83990) ? t83990 : f5896(warn_40887, unit3_40884); }), ({ const Value t83991 = alarm_40888; !truthy(t83991) ? t83991 : f5896(alarm_40888, unit3_40884); }), (truthy(({ const Value t83992 = low9_40889; truthy(t83992) ? t83992 : element(element(get(G.U_107, NM(529), SITE(54516)), unit3_40884), 2.0); })) ? f5896(low9_40889, unit3_40884) : Value(0.0)), Value((num(mul_40890) * num(element(element(get(G.U_107, NM(529), SITE(54517)), unit3_40884), 0.0)))), ({ const Value t83993 = element(element(get(G.U_107, NM(529), SITE(54518)), unit3_40884), 2.0); truthy(t83993) ? t83993 : Value(0.0); })});
}
// function 1587
Value w5904(const Call& c) { (void)c;     Value a2_40908 = c[0]; Value i_40909 = c[1]; 
return add(a2_40908, Value((truthy(get(i_40909, NM(97), SITE(54554))) ? 0.72 : 1.0)));
}
// live 2891
Value w6044(const Call& c) { (void)c; Value self = c.self;  const Value water5_41247 = c.fn->held_()[0]; const Value fuel2_41248 = c.fn->held_()[1]; const Value clk2_41242 = c.fn->held_()[2]; const Value clamp51_41244 = c.fn->held_()[3]; const Value SANS3_41255 = c.fn->held_()[4]; const Value SOFT7_41259 = c.fn->held_()[5]; const Value U2_41253 = c.fn->held_()[6];  Value p_41696 = c[0]; Value S37_41697 = c[1]; Value D9_41698 = c[2]; Value v_41699 = c[3]; 
Value t_41700 = get(v_41699, NM(104), SITE(55812)); Value N8_41701 = TX(5130); Value hub2_41702 = TX(5131);
(void)({ const Value t85891 = listed({({ const Value t85889[] = {t_41700}; call(water5_41247, undefined, t85889, uint32_t(1)); }), ({ const Value t85890[] = {t_41700, D9_41698}; call(fuel2_41248, undefined, t85890, uint32_t(2)); })}); ({ const Value t85892[] = {Value(function(w6045, "", 2, {p_41696, clk2_41242, clamp51_41244, N8_41701, hub2_41702, self}, 2))}; invoke(t85891, NM(12), SITE(55813), t85892, uint32_t(1)); }); });
(void)({ const Value t85898 = listed({listed({TX(5132), ({ const Value t85893 = get(v_41699, NM(81), SITE(55814)); !truthy(t85893) ? t85893 : Value(!truthy(get(t_41700, NM(2211), SITE(55815)))); })}), listed({TX(5132), ({ const Value t85896 = ({ const Value t85894 = get(v_41699, NM(81), SITE(55816)); !truthy(t85894) ? t85894 : get(t_41700, NM(2211), SITE(55817)); }); !truthy(t85896) ? t85896 : Value(less(({ const Value t85895 = get(t_41700, NM(2453), SITE(55818)); truthy(t85895) ? t85895 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(4858), ({ const Value t85897 = get(v_41699, NM(81), SITE(55819)); !truthy(t85897) ? t85897 : Value(!!truthy(get(t_41700, NM(2478), SITE(55820)))); })}), listed({TX(5132), Value(!!truthy(get(t_41700, NM(527), SITE(55821))))})}); ({ const Value t85899[] = {Value(function(w6046, "", 2, {p_41696}, 2))}; invoke(t85898, NM(12), SITE(55822), t85899, uint32_t(1)); }); });
(void)f5979(p_41696, get(v_41699, NM(879), SITE(55823)), Value(28.0), Value(38.0), 12.0, 3.0, undefined, undefined, SOFT7_41259);
(void)({ const Value t85900 = p_41696; ({ const Value t85901[] = {get(v_41699, NM(57), SITE(55824)), Value((-98.0)), Value(28.0), Value(12.0), ({ const Value t85902 = v_41699; ({ const Value t85903[] = {TX(5120), TX(5133)}; invoke(t85902, NM(205), SITE(55825), t85903, uint32_t(2)); }); }), ({ Obj* t85904 = object(2); copyInto(t85904, SANS3_41255); t85904->put(NM(2435), Value(14.0)); Value{t85904}; })}; invoke(t85900, NM(2464), SITE(55826), t85901, uint32_t(6)); }); });
for (Walk t85905(listed({listed({Value((-98.0)), Value(6.0), Value(51.0), ({ const Value t85907 = p_41696; ({ const Value t85908[] = {S37_41697, get(v_41699, NM(28), SITE(55827))}; invoke(t85907, NM(1369), SITE(55828), t85908, uint32_t(2)); }); })}), listed({Value(28.0), Value(2.0), Value(51.0), ({ const Value t85909[] = {Value(((-126.0) + (252.0 * num(f5984(v_41699, f5980(D9_41698), clamp51_41244, U2_41253)))))}; call(clk2_41242, undefined, t85909, uint32_t(1)); })})})); t85905.next();) { const Value t85906 = listOf(t85905.now()); Value X_41710 = element(t85906, 0.0); Value y_41711 = element(t85906, 1.0); Value L2_41712 = element(t85906, 2.0); Value w_41713 = element(t85906, 3.0);
{
(void)({ const Value t85910 = p_41696; ({ const Value t85911[] = {X_41710, y_41711, w_41713, TX(4837), L2_41712, Value(4.0), N8_41701, Value(6.0)}; invoke(t85910, NM(527), SITE(55829), t85911, uint32_t(8)); }); });
(void)({ const Value t85912 = p_41696; ({ const Value t85913[] = {X_41710, y_41711, Value(11.0), hub2_41702}; invoke(t85912, NM(215), SITE(55830), t85913, uint32_t(4)); }); });
(void)({ const Value t85914 = p_41696; ({ const Value t85915[] = {X_41710, y_41711, Value(11.0), Value(0.9), TX(4276)}; invoke(t85914, NM(313), SITE(55831), t85915, uint32_t(5)); }); });
}
}
return undefined;
}
// live 3549
Value w6100(const Call& c) { (void)c; Value self = c.self;  const Value oilT2_41246 = c.fn->held_()[0]; const Value water5_41247 = c.fn->held_()[1]; const Value oilP2_41245 = c.fn->held_()[2]; const Value clamp51_41244 = c.fn->held_()[3]; const Value press3_41249 = c.fn->held_()[4]; const Value fuel2_41248 = c.fn->held_()[5]; const Value clk2_41242 = c.fn->held_()[6]; const Value SANS3_41255 = c.fn->held_()[7]; const Value SOFT7_41259 = c.fn->held_()[8]; const Value U2_41253 = c.fn->held_()[9];  Value p_42115 = c[0]; Value S37_42116 = c[1]; Value D9_42117 = c[2]; Value v_42118 = c[3]; 
Value t_42119 = get(v_42118, NM(104), SITE(56407)); Value N8_42120 = TX(5314); Value hub2_42121 = TX(238);
(void)({ const Value t86926 = listed({({ const Value t86920[] = {t_42119}; call(oilT2_41246, undefined, t86920, uint32_t(1)); }), ({ const Value t86921[] = {t_42119}; call(water5_41247, undefined, t86921, uint32_t(1)); }), ({ const Value t86922[] = {t_42119}; call(oilP2_41245, undefined, t86922, uint32_t(1)); }), ({ const Value t86923[] = {({ const Value t86924[] = {t_42119, D9_42117}; call(press3_41249, undefined, t86924, uint32_t(2)); }), Value(0.0), Value(1.0)}; call(clamp51_41244, undefined, t86923, uint32_t(3)); }), ({ const Value t86925[] = {t_42119, D9_42117}; call(fuel2_41248, undefined, t86925, uint32_t(2)); })}); ({ const Value t86927[] = {Value(function(w6101, "", 2, {p_42115, clk2_41242, clamp51_41244, N8_42120, hub2_42121, self}, 2))}; invoke(t86926, NM(12), SITE(56408), t86927, uint32_t(1)); }); });
(void)({ const Value t86933 = listed({listed({TX(5132), ({ const Value t86928 = get(v_42118, NM(81), SITE(56409)); !truthy(t86928) ? t86928 : Value(!truthy(get(t_42119, NM(2211), SITE(56410)))); })}), listed({TX(5132), ({ const Value t86931 = ({ const Value t86929 = get(v_42118, NM(81), SITE(56411)); !truthy(t86929) ? t86929 : get(t_42119, NM(2211), SITE(56412)); }); !truthy(t86931) ? t86931 : Value(less(({ const Value t86930 = get(t_42119, NM(2453), SITE(56413)); truthy(t86930) ? t86930 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(4858), ({ const Value t86932 = get(v_42118, NM(81), SITE(56414)); !truthy(t86932) ? t86932 : Value(!!truthy(get(t_42119, NM(2478), SITE(56415)))); })}), listed({TX(5132), Value(!!truthy(get(t_42119, NM(527), SITE(56416))))})}); ({ const Value t86934[] = {Value(function(w6102, "", 2, {p_42115}, 2))}; invoke(t86933, NM(12), SITE(56417), t86934, uint32_t(1)); }); });
(void)f5979(p_42115, get(v_42118, NM(879), SITE(56418)), Value((-58.0)), Value(38.0), 10.6, 3.0, undefined, undefined, SOFT7_41259);
(void)({ const Value t86935 = p_42115; ({ const Value t86936[] = {get(v_42118, NM(57), SITE(56419)), Value(58.0), Value(38.0), Value(14.0), ({ const Value t86937 = v_42118; ({ const Value t86938[] = {TX(5072), TX(5257)}; invoke(t86937, NM(205), SITE(56420), t86938, uint32_t(2)); }); }), ({ Obj* t86939 = object(2); copyInto(t86939, SANS3_41255); t86939->put(NM(2435), Value(15.0)); Value{t86939}; })}; invoke(t86935, NM(2464), SITE(56421), t86936, uint32_t(6)); }); });
for (Walk t86940(listed({listed({Value((-58.0)), ({ const Value t86942[] = {Value(((-125.0) + (250.0 * num(f5984(v_42118, f5980(D9_42117), clamp51_41244, U2_41253)))))}; call(clk2_41242, undefined, t86942, uint32_t(1)); })}), listed({Value(58.0), ({ const Value t86943 = p_42115; ({ const Value t86944[] = {S37_42116, get(v_42118, NM(28), SITE(56422))}; invoke(t86943, NM(1369), SITE(56423), t86944, uint32_t(2)); }); })})})); t86940.next();) { const Value t86941 = listOf(t86940.now()); Value X_42133 = element(t86941, 0.0); Value w_42134 = element(t86941, 1.0);
{
(void)({ const Value t86945 = p_42115; ({ const Value t86946[] = {X_42133, Value(4.0), w_42134, TX(4837), Value(51.0), Value(2.8), N8_42120, Value(0.0)}; invoke(t86945, NM(527), SITE(56424), t86946, uint32_t(8)); }); });
(void)({ const Value t86947 = p_42115; ({ const Value t86948[] = {X_42133, Value(4.0), Value(9.6), hub2_42121}; invoke(t86947, NM(215), SITE(56425), t86948, uint32_t(4)); }); });
(void)({ const Value t86949 = p_42115; ({ const Value t86950[] = {X_42133, Value(4.0), Value(9.6), Value(0.9), TX(5315)}; invoke(t86949, NM(313), SITE(56426), t86950, uint32_t(5)); }); });
}
}
return undefined;
}
// alias 4149
Value w6159(const Call& c) { Globals& G = *now_; (void)c;     Value t_42520 = c[0]; 
for (Keys t87843(G.ROWS_159); t87843.next();) { Value i_42521 = t87843.now();
if (({ Value t87844 = element(t_42520, element(element(G.ROWS_159, i_42521), 0.0)); !equal(t87844, ({ 0.0; undefined; })); })) {
(void)({ const Value t87845 = global(NM(2), SITE(56935)); ({ const Value t87846[] = {t_42520, i_42521, made(SHAPE(1105), {element(t_42520, element(element(G.ROWS_159, i_42521), 0.0)), Value(false), Value(true), Value(true)})}; invoke(t87845, NM(1468), SITE(56936), t87846, uint32_t(3)); }); });
}
}
return t_42520;
}
// function 6060
Value w6281(const Call& c) { (void)c;     Value q2_43243 = c[0]; Value i_43244 = c[1]; 
return add(q2_43243, Value((truthy(double(i32(num(i_43244)) & i32(1.0))) ? 3.0 : 2.0)));
}
// back 6797
Value w6357(const Call& c) { (void)c; Value self = c.self;    Value p_43579 = c[0]; Value S37_43580 = c[1]; 
(void)({ const Value t90772 = p_43579; ({ const Value t90773[] = {row({-162.0, -46.0, -138.0, -80.0, 138.0, -80.0, 162.0, -46.0, 150.0, 78.0, -150.0, 78.0}), Value(16.0), ({ const Value t90774 = p_43579; ({ const Value t90775[] = {Value(0.0), Value(0.0), Value(130.0)}; invoke(t90774, NM(1028), SITE(58818), t90775, uint32_t(3)); }); }), TX(5234), Value(1.0)}; invoke(t90772, NM(250), SITE(58819), t90773, uint32_t(5)); }); });
(void)({ const Value t90776 = p_43579; ({ const Value t90777[] = {row({-155.0, -43.0, -134.0, -73.0, 134.0, -73.0, 155.0, -43.0, 144.0, 71.0, -144.0, 71.0}), Value(13.0), ({ const Value t90778 = p_43579; ({ const Value t90779[] = {Value(0.0), Value((-73.0)), Value(0.0), Value(71.0), TX(5901), TX(5902)}; invoke(t90778, NM(1043), SITE(58820), t90779, uint32_t(6)); }); }), TX(5903)}; invoke(t90776, NM(250), SITE(58821), t90777, uint32_t(4)); }); });
(void)({ const Value t90780 = p_43579; ({ const Value t90781[] = {Value((-141.0)), Value((-9.0)), Value(282.0), Value(24.0), Value(3.0), TX(4966), TX(5904), Value(1.4)}; invoke(t90780, NM(212), SITE(58822), t90781, uint32_t(8)); }); });
double n3_43581 = ({ Value t90782 = get(S37_43580, NM(260), SITE(58823)); (num(t90782) / num(get(S37_43580, NM(2485), SITE(58824)))); });
(void)({ const Value t90783 = p_43579; ({ const Value t90784[] = {({ const Value t90785 = self; ({ const Value t90786[] = {Value(({ Value t90787 = get(S37_43580, NM(1079), SITE(58825)); (num(t90787) / num(get(S37_43580, NM(260), SITE(58826)))); }))}; invoke(t90785, NM(90), SITE(58827), t90786, uint32_t(1)); }); }), Value((-28.0)), Value((133.0 - num(({ const Value t90788 = self; ({ const Value t90789[] = {Value(({ Value t90790 = get(S37_43580, NM(1079), SITE(58828)); (num(t90790) / num(get(S37_43580, NM(260), SITE(58829)))); }))}; invoke(t90788, NM(90), SITE(58830), t90789, uint32_t(1)); }); })))), Value(16.0), TX(5905)}; invoke(t90783, NM(235), SITE(58831), t90784, uint32_t(5)); }); });
{ double i_43583 = 0.0;
for (; (i_43583 <= (n3_43581 * 5.0)); (i_43583 = (i_43583 + 1.0))) {
{
double f3_43584 = ((i_43583 / n3_43581) / 5.0); bool b_43585 = (Jmod(i_43583, 5.0) == 0.0);
(void)({ const Value t90792 = p_43579; ({ const Value t90793[] = {TX(5906), Value((b_43585 ? 2.4 : 1.1)), ({ const Value t90794 = self; ({ const Value t90795[] = {Value(f3_43584)}; invoke(t90794, NM(90), SITE(58832), t90795, uint32_t(1)); }); }), Value((-14.0)), ({ const Value t90796 = self; ({ const Value t90797[] = {Value(f3_43584)}; invoke(t90796, NM(90), SITE(58833), t90797, uint32_t(1)); }); }), Value((b_43585 ? (-25.0) : (-20.0)))}; invoke(t90792, NM(204), SITE(58834), t90793, uint32_t(6)); }); });
}
} }
Value e_43582 = ({ const Value t90798 = p_43579; ({ const Value t90799[] = {S37_43580, Value((264.0 / n3_43581)), Value(12.0), Value(1.02)}; invoke(t90798, NM(276), SITE(58835), t90799, uint32_t(4)); }); });
{ Value i_43586 = Value(0.0);
for (; less(i_43586, Value(n3_43581), 2); (void)(i_43586 = add(i_43586, e_43582))) {
(void)({ const Value t90801 = p_43579; ({ const Value t90802[] = {Value(({ double t90804 = ({ Value t90803 = i_43586; (num(t90803) * num(get(S37_43580, NM(2485), SITE(58836)))); }); (t90804 / num(get(S37_43580, NM(2467), SITE(58837)))); })), ({ const Value t90805 = self; ({ const Value t90806[] = {Value((num(i_43586) / n3_43581))}; invoke(t90805, NM(90), SITE(58838), t90806, uint32_t(1)); }); }), Value((-41.0)), Value(Jmin(18.0, (({ double t90808 = ((264.0 / n3_43581) * num(e_43582)); (t90808 / num(lengthOf(Value(toStr(Value(({ Value t90807 = get(S37_43580, NM(260), SITE(58839)); (num(t90807) / num(get(S37_43580, NM(2467), SITE(58840)))); })))), SITE(58841)))); }) * 0.92))), (({ double t90810 = ({ Value t90809 = i_43586; (num(t90809) * num(get(S37_43580, NM(2485), SITE(58842)))); }); less(Value(t90810), get(S37_43580, NM(1079), SITE(58843)), 3); }) ? TX(4831) : TX(5906)), made(SHAPE(1043), {Value(0.72), Value(0.12), Value(0.9), TX(72)})}; invoke(t90801, NM(2464), SITE(58844), t90802, uint32_t(6)); }); });
} }
(void)({ const Value t90811 = p_43579; ({ const Value t90812[] = {add(TX(5907), get(S37_43580, NM(2467), SITE(58845))), Value(0.0), Value(62.0), Value(7.4), TX(5908), made(SHAPE(1138), {TX(5276)})}; invoke(t90811, NM(570), SITE(58846), t90812, uint32_t(6)); }); });
(void)({ const Value t90813 = p_43579; ({ const Value t90814[] = {Value((-46.0)), Value(28.0), Value(26.0), Value(26.0), Value(3.0), TX(5909), TX(3908)}; invoke(t90813, NM(212), SITE(58847), t90814, uint32_t(7)); }); });
(void)({ const Value t90815 = p_43579; ({ const Value t90816[] = {Value((-15.0)), Value(28.0), Value(61.0), Value(26.0), Value(3.0), TX(5909), TX(3908)}; invoke(t90815, NM(212), SITE(58848), t90816, uint32_t(7)); }); });
return undefined;
}
// postbox 12601
Value w6752(const Call& c) { (void)c;     Value K_45821 = c[0]; Value q2_45822 = c[1]; Value T4_45823 = c[2]; 
const Value t96536 = K_45821; needObject(t96536); Value c2_45824 = get(t96536, NM(110), SITE(62952)); const Value t96537 = T4_45823; needObject(t96537); Value x_45825 = get(t96537, NM(0), SITE(62953)); Value y_45826 = get(t96537, NM(33), SITE(62954)); Value m3_45827 = get(t96537, NM(200), SITE(62955));
(void)({ const Value t96540 = ({ const Value t96538 = T4_45823; ({ const Value t96539[] = {listed({Value(224.0), Value(178.0), Value(40.0)})}; invoke(t96538, NM(143), SITE(62956), t96539, uint32_t(1)); }); }); set(c2_45824, NM(49), t96540, SITE(62957)); t96540; });
(void)({ const Value t96541 = get(T4_45823, NM(205), SITE(62958)); set(c2_45824, NM(140), t96541, SITE(62959)); t96541; });
(void)({ const double t96542 = 0.9; set(c2_45824, NM(144), Value(t96542), SITE(62960)); t96542; });
(void)({ const Value t96543 = c2_45824; invoke(t96543, NM(141), SITE(62961), nullptr, uint32_t(0)); });
(void)({ const Value t96544 = c2_45824; ({ const Value t96545[] = {Value((num(x_45825) - (0.3 * num(m3_45827)))), Value((num(y_45826) - (1.5 * num(m3_45827)))), Value((0.6 * num(m3_45827))), Value((0.8 * num(m3_45827)))}; invoke(t96544, NM(235), SITE(62962), t96545, uint32_t(4)); }); });
(void)({ const Value t96546 = c2_45824; invoke(t96546, NM(143), SITE(62963), nullptr, uint32_t(0)); });
(void)({ const Value t96547 = c2_45824; invoke(t96547, NM(145), SITE(62964), nullptr, uint32_t(0)); });
(void)({ const Value t96548 = c2_45824; invoke(t96548, NM(141), SITE(62965), nullptr, uint32_t(0)); });
(void)({ const Value t96549 = c2_45824; ({ const Value t96550[] = {x_45825, Value((num(y_45826) - (0.7 * num(m3_45827))))}; invoke(t96549, NM(148), SITE(62966), t96550, uint32_t(2)); }); });
(void)({ const Value t96551 = c2_45824; ({ const Value t96552[] = {x_45825, y_45826}; invoke(t96551, NM(147), SITE(62967), t96552, uint32_t(2)); }); });
(void)({ const Value t96553 = c2_45824; ({ const Value t96554[] = {Value((num(x_45825) - (0.2 * num(m3_45827)))), Value((num(y_45826) - (1.32 * num(m3_45827))))}; invoke(t96553, NM(148), SITE(62968), t96554, uint32_t(2)); }); });
(void)({ const Value t96555 = c2_45824; ({ const Value t96556[] = {add(x_45825, Value((0.2 * num(m3_45827)))), Value((num(y_45826) - (1.32 * num(m3_45827))))}; invoke(t96555, NM(147), SITE(62969), t96556, uint32_t(2)); }); });
(void)({ const Value t96557 = c2_45824; invoke(t96557, NM(145), SITE(62970), nullptr, uint32_t(0)); });
if (less(m3_45827, Value(5.0), 1)) {
{
(void)({ const Value t96560 = ({ const Value t96558 = T4_45823; ({ const Value t96559[] = {listed({Value(238.0), Value(236.0), Value(226.0)})}; invoke(t96558, NM(143), SITE(62971), t96559, uint32_t(1)); }); }); set(c2_45824, NM(49), t96560, SITE(62972)); t96560; });
(void)({ const Value t96561 = c2_45824; ({ const Value t96562[] = {Value((num(x_45825) - (0.16 * num(m3_45827)))), Value((num(y_45826) - (1.14 * num(m3_45827)))), Value((0.32 * num(m3_45827))), Value((0.22 * num(m3_45827)))}; invoke(t96561, NM(243), SITE(62973), t96562, uint32_t(4)); }); });
}
}
(void)({ const Value t96563 = K_45821; ({ const Value t96564[] = {add(get(q2_45822, NM(64), SITE(62974)), Value(1.1)), get(q2_45822, NM(88), SITE(62975)), ({ Obj* t96565 = object(3); copyInto(t96565, ({ const Value t96566 = K_45821; ({ const Value t96567[] = {get(q2_45822, NM(92), SITE(62976))}; invoke(t96566, NM(330), SITE(62977), t96567, uint32_t(1)); }); })); t96565->put(NM(96), Value((-1.0))); t96565->put(NM(95), TX(647)); Value{t96565}; })}; invoke(t96563, NM(107), SITE(62978), t96564, uint32_t(3)); }); });
return undefined;
}
// krampus 12622
Value w6753(const Call& c) { Globals& G = *now_; (void)c;     Value K_45828 = c[0]; Value q2_45829 = c[1]; Value T4_45830 = c[2]; 
{ double j_45834 = 0.0;
for (; (j_45834 < 5.0); (j_45834 = (j_45834 + 1.0))) {
{
Value X_45835 = ({ Value t96571 = ({ Value t96569 = get(q2_45829, NM(64), SITE(62979)); add(t96569, Value(((j_45834 - 2.0) * 1.7))); }); add(t96571, Value((0.5 * std::sin(({ double t96570 = (num(get(K_45828, NM(105), SITE(62980))) * 1.4); (t96570 + (j_45834 * 2.0)); }))))); }); const Value t96574 = listOf(({ const Value t96572 = T4_45830; ({ const Value t96573[] = {X_45835}; invoke(t96572, NM(6), SITE(62981), t96573, uint32_t(1)); }); })); Value x2_45836 = element(t96574, 0.0); Value y2_45837 = element(t96574, 1.0); const Value t96575 = K_45828; needObject(t96575); Value c3_45838 = get(t96575, NM(110), SITE(62982)); const Value t96576 = T4_45830; needObject(t96576); Value m3_45839 = get(t96576, NM(200), SITE(62983));
(void)({ const Value t96577 = K_45828; ({ const Value t96578[] = {X_45835, get(q2_45829, NM(88), SITE(62984)), made(SHAPE(1185), {TX(6078), TX(6095), TX(1147), Value(({ double t96579 = (num(get(K_45828, NM(105), SITE(62985))) * 5.0); (t96579 + j_45834); })), Value(((std::sin(({ double t96580 = (num(get(K_45828, NM(105), SITE(62986))) * 0.7); (t96580 + j_45834); })) > 0.0) ? 1.0 : (-1.0)))})}; invoke(t96577, NM(107), SITE(62987), t96578, uint32_t(3)); }); });
(void)({ const Value t96583 = ({ const Value t96581 = T4_45830; ({ const Value t96582[] = {listed({Value(196.0), Value(180.0), Value(148.0)})}; invoke(t96581, NM(143), SITE(62988), t96582, uint32_t(1)); }); }); set(c3_45838, NM(140), t96583, SITE(62989)); t96583; });
(void)({ const double t96584 = Jmax(1.0, (0.07 * num(m3_45839))); set(c3_45838, NM(144), Value(t96584), SITE(62990)); t96584; });
(void)({ const Value t96585 = c3_45838; invoke(t96585, NM(141), SITE(62991), nullptr, uint32_t(0)); });
(void)({ const Value t96586 = c3_45838; ({ const Value t96587[] = {Value((num(x2_45836) - (0.07 * num(m3_45839)))), Value((num(y2_45837) - (1.64 * num(m3_45839))))}; invoke(t96586, NM(148), SITE(62992), t96587, uint32_t(2)); }); });
(void)({ const Value t96588 = c3_45838; ({ const Value t96589[] = {Value((num(x2_45836) - (0.26 * num(m3_45839)))), Value((num(y2_45837) - (1.86 * num(m3_45839)))), Value((num(x2_45836) - (0.14 * num(m3_45839)))), Value((num(y2_45837) - (2.14 * num(m3_45839))))}; invoke(t96588, NM(329), SITE(62993), t96589, uint32_t(4)); }); });
(void)({ const Value t96590 = c3_45838; ({ const Value t96591[] = {add(x2_45836, Value((0.09 * num(m3_45839)))), Value((num(y2_45837) - (1.64 * num(m3_45839))))}; invoke(t96590, NM(148), SITE(62994), t96591, uint32_t(2)); }); });
(void)({ const Value t96592 = c3_45838; ({ const Value t96593[] = {add(x2_45836, Value((0.28 * num(m3_45839)))), Value((num(y2_45837) - (1.86 * num(m3_45839)))), add(x2_45836, Value((0.16 * num(m3_45839)))), Value((num(y2_45837) - (2.14 * num(m3_45839))))}; invoke(t96592, NM(329), SITE(62995), t96593, uint32_t(4)); }); });
(void)({ const Value t96594 = c3_45838; invoke(t96594, NM(145), SITE(62996), nullptr, uint32_t(0)); });
}
} }
const Value t96597 = listOf(({ const Value t96595 = T4_45830; ({ const Value t96596[] = {add(get(q2_45829, NM(64), SITE(62997)), Value(5.0))}; invoke(t96595, NM(6), SITE(62998), t96596, uint32_t(1)); }); })); Value x_45831 = element(t96597, 0.0); Value y_45832 = element(t96597, 1.0); const Value t96598 = K_45828; needObject(t96598); Value c2_45833 = get(t96598, NM(110), SITE(62999));
if (less(get(get(K_45828, NM(154), SITE(63000)), NM(189), SITE(63001)), Value(0.01), 1)) {
{
(void)({ const Value t96603 = ({ const Value t96599 = K_45828; ({ const Value t96600[] = {listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.7 * num(({ const Value t96601 = get(K_45828, NM(154), SITE(63002)); ({ const Value t96602[] = {Value(0.5), Value(1.0), Value((-2.0)), Value(1.5)}; invoke(t96601, NM(81), SITE(63003), t96602, uint32_t(4)); }); }))))}; invoke(t96599, NM(198), SITE(63004), t96600, uint32_t(2)); }); }); set(c2_45833, NM(49), t96603, SITE(63005)); t96603; });
(void)({ const Value t96604 = c2_45833; invoke(t96604, NM(141), SITE(63006), nullptr, uint32_t(0)); });
(void)({ const Value t96605 = c2_45833; ({ const Value t96606[] = {x_45831, Value((num(y_45832) - (0.5 * num(get(T4_45830, NM(200), SITE(63007)))))), Value(({ double t96607 = (0.4 + (0.1 * std::sin((num(get(K_45828, NM(105), SITE(63008))) * 12.0)))); (t96607 * num(get(T4_45830, NM(200), SITE(63009)))); })), Value(0.0), Value(G.TAU10_420)}; invoke(t96605, NM(158), SITE(63010), t96606, uint32_t(5)); }); });
(void)({ const Value t96608 = c2_45833; invoke(t96608, NM(143), SITE(63011), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// anglers 12775
Value w6764(const Call& c) { Globals& G = *now_; (void)c;     Value K_45915 = c[0]; Value q2_45916 = c[1]; Value T4_45917 = c[2]; 
const Value t96850 = K_45915; needObject(t96850); Value c2_45918 = get(t96850, NM(110), SITE(63215)); Value css11_45919 = get(t96850, NM(198), SITE(63216)); Value L2_45920 = get(t96850, NM(154), SITE(63217)); const Value t96851 = T4_45917; needObject(t96851); Value m3_45921 = get(t96851, NM(200), SITE(63218));
{
const Value t96854 = listOf(({ const Value t96852 = T4_45917; ({ const Value t96853[] = {add(get(q2_45916, NM(64), SITE(63219)), Value(6.0))}; invoke(t96852, NM(6), SITE(63220), t96853, uint32_t(1)); }); })); Value x_45922 = element(t96854, 0.0); Value y_45923 = element(t96854, 1.0);
(void)({ const Value t96855 = c2_45918; invoke(t96855, NM(141), SITE(63221), nullptr, uint32_t(0)); });
(void)({ const Value t96856 = c2_45918; ({ const Value t96857[] = {x_45922, add(y_45923, Value((0.25 * num(m3_45921)))), Value((9.0 * num(m3_45921))), Value((1.15 * num(m3_45921))), Value(0.0), Value(0.0), Value(G.TAU10_420)}; invoke(t96856, NM(142), SITE(63222), t96857, uint32_t(7)); }); });
(void)({ const Value t96863 = ({ const Value t96858[] = {({ const Value t96859 = K_45915; ({ const Value t96860[] = {get(L2_45920, NM(246), SITE(63223)), ({ const Value t96861 = L2_45920; ({ const Value t96862[] = {listed({Value(70.0), Value(104.0), Value(116.0)})}; invoke(t96861, NM(237), SITE(63224), t96862, uint32_t(1)); }); }), Value(0.5)}; invoke(t96859, NM(199), SITE(63225), t96860, uint32_t(3)); }); })}; call(css11_45919, undefined, t96858, uint32_t(1)); }); set(c2_45918, NM(49), t96863, SITE(63226)); t96863; });
(void)({ const Value t96864 = c2_45918; invoke(t96864, NM(143), SITE(63227), nullptr, uint32_t(0)); });
(void)({ const Value t96868 = ({ const Value t96865[] = {({ const Value t96866 = K_45915; ({ const Value t96867[] = {get(L2_45920, NM(246), SITE(63228)), G.WHITE5_421, Value(0.3)}; invoke(t96866, NM(199), SITE(63229), t96867, uint32_t(3)); }); }), Value(0.5)}; call(css11_45919, undefined, t96865, uint32_t(2)); }); set(c2_45918, NM(140), t96868, SITE(63230)); t96868; });
(void)({ const double t96869 = 0.8; set(c2_45918, NM(144), Value(t96869), SITE(63231)); t96869; });
(void)({ const Value t96870 = c2_45918; invoke(t96870, NM(145), SITE(63232), nullptr, uint32_t(0)); });
}
for (Walk t96871(listed({Value(0.0), Value(5.0)})); t96871.next();) { Value e_45924 = t96871.now();
{
const Value t96874 = listOf(({ const Value t96872 = T4_45917; ({ const Value t96873[] = {add(get(q2_45916, NM(64), SITE(63233)), e_45924)}; invoke(t96872, NM(6), SITE(63234), t96873, uint32_t(1)); }); })); Value x_45925 = element(t96874, 0.0); Value y_45926 = element(t96874, 1.0);
(void)({ const Value t96875 = K_45915; ({ const Value t96876[] = {add(get(q2_45916, NM(64), SITE(63235)), e_45924), get(q2_45916, NM(88), SITE(63236)), ({ Obj* t96877 = object(5); copyInto(t96877, ({ const Value t96878 = K_45915; ({ const Value t96879[] = {add(get(q2_45916, NM(92), SITE(63237)), e_45924)}; invoke(t96878, NM(330), SITE(63238), t96879, uint32_t(1)); }); })); t96877->put(NM(95), TX(856)); t96877->put(NM(517), TX(1034)); t96877->put(NM(125), Value(2.0)); t96877->put(NM(126), TX(6105)); Value{t96877}; })}; invoke(t96875, NM(107), SITE(63239), t96876, uint32_t(3)); }); });
(void)({ const Value t96880 = get(T4_45917, NM(205), SITE(63240)); set(c2_45918, NM(140), t96880, SITE(63241)); t96880; });
(void)({ const double t96881 = 0.8; set(c2_45918, NM(144), Value(t96881), SITE(63242)); t96881; });
(void)({ const Value t96882 = c2_45918; invoke(t96882, NM(141), SITE(63243), nullptr, uint32_t(0)); });
(void)({ const Value t96883 = c2_45918; ({ const Value t96884[] = {add(x_45925, Value((0.4 * num(m3_45921)))), Value((num(y_45926) - (0.8 * num(m3_45921))))}; invoke(t96883, NM(148), SITE(63244), t96884, uint32_t(2)); }); });
(void)({ const Value t96885 = c2_45918; ({ const Value t96886[] = {add(x_45925, Value((2.0 * num(m3_45921)))), Value((num(y_45926) - (2.2 * num(m3_45921)))), add(x_45925, Value((3.4 * num(m3_45921)))), Value((num(y_45926) - (2.0 * num(m3_45921))))}; invoke(t96885, NM(329), SITE(63245), t96886, uint32_t(4)); }); });
(void)({ const Value t96887 = c2_45918; ({ const Value t96888[] = {add(x_45925, Value((3.5 * num(m3_45921)))), y_45926}; invoke(t96887, NM(147), SITE(63246), t96888, uint32_t(2)); }); });
(void)({ const Value t96889 = c2_45918; invoke(t96889, NM(145), SITE(63247), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// share 14351
Value w6862(const Call& c) { Globals& G = *now_; (void)c;     Value sd_46712 = c[0]; Value X_46713 = c[1]; Value z_46714 = c[2]; 
return ({ const Value t99318[] = {({ const Value t99319[] = {sd_46712, Value((1670.0 + (less(z_46714, Value(600.0), 1) ? 1.0 : 0.0))), Value((num(X_46713) / 420.0))}; call(G.noise_30, undefined, t99319, uint32_t(3)); }), Value(0.06), Value(0.2)}; call(G.ease_28, undefined, t99318, uint32_t(3)); });
}
// function 14676
Value w6892(const Call& c) { Globals& G = *now_; (void)c;   const Value name_46957 = c.fn->held_()[0];  Value K_46958 = c[0]; Value l_46959 = c[1]; Value T4_46960 = c[2]; 
Value p_46961 = element(l_46959, 0.0);
if (less(({ const Value t99828 = get(K_46958, NM(63), SITE(64964)); ({ const Value t99829[] = {get(p_46961, NM(90), SITE(64965)), get(T4_46960, NM(88), SITE(64966))}; invoke(t99828, NM(350), SITE(64967), t99829, uint32_t(2)); }); }), Value(1.0), 0)) {
return undefined;
}
Value G15_46962 = ({ Value t99830 = G.ROWG_481; element(t99830, add(name_46957, get(T4_46960, NM(88), SITE(64968)))); }); Value church2_46963 = ({ const Value t99833 = ({ const Value t99831 = G15_46962; !truthy(t99831) ? t99831 : Value(!truthy(get(K_46958, NM(1573), SITE(64969)))); }); !truthy(t99833) ? t99833 : ({ const Value t99832[] = {K_46958, get(T4_46960, NM(88), SITE(64970)), get(T4_46960, NM(201), SITE(64971)), G15_46962}; call(G.kindAt_386, undefined, t99832, uint32_t(4)); }); });
if (truthy(church2_46963)) {
{
Value w_46966 = get(element(G.CHURCH_379, church2_46963), NM(30), SITE(64972)); Value P15_46967 = f92(K_46958, made(SHAPE(31), {Value(({ Value t99835 = get(p_46961, NM(0), SITE(64973)); (num(t99835) - ({ double t99834 = (num(w_46966) / 2.0); (t99834 * num(get(T4_46960, NM(200), SITE(64974)))); })); })), get(p_46961, NM(33), SITE(64975)), get(T4_46960, NM(200), SITE(64976)), ({ const Value t99836[] = {K_46958, get(T4_46960, NM(88), SITE(64977))}; call(G.near22_483, undefined, t99836, uint32_t(2)); }), get(T4_46960, NM(205), SITE(64978)), get(T4_46960, NM(108), SITE(64979))}), undefined);
(void)({ const Value t99837 = element(G.CHURCH_379, church2_46963); ({ const Value t99838[] = {P15_46967, get(T4_46960, NM(108), SITE(64980)), Value(double(i32(num(get(T4_46960, NM(201), SITE(64981)))) & i32(4095.0)))}; invoke(t99837, NM(279), SITE(64982), t99838, uint32_t(3)); }); });
return undefined;
}
}
Value k_46964 = ({ Value t99844 = element(G.SET_480, name_46957); element(t99844, ({ Value t99843 = ({ double t99842 = ({ double t99841 = ({ double t99840 = (num(get(T4_46960, NM(201), SITE(64983))) * 5.0); (t99840 + double(i32((num(({ const Value t99839[] = {get(get(K_46958, NM(101), SITE(64984)), NM(86), SITE(64985)), add(Value(1790.0), get(T4_46960, NM(88), SITE(64986))), Value(double(i32((num(get(T4_46960, NM(201), SITE(64987))) / 11.0)) | i32(0.0)))}; call(G.hash_29, undefined, t99839, uint32_t(3)); })) * 11.0)) | i32(0.0))); }); Jmod(t99841, num(lengthOf(element(G.SET_480, name_46957), SITE(64988)))); }); add(Value(t99842), lengthOf(element(G.SET_480, name_46957), SITE(64989))); }); Jmod(num(t99843), num(lengthOf(element(G.SET_480, name_46957), SITE(64990)))); })); }); Value P14_46965 = ({ Value t99848 = made(SHAPE(31), {get(p_46961, NM(0), SITE(64991)), get(p_46961, NM(33), SITE(64992)), get(T4_46960, NM(200), SITE(64993)), ({ const Value t99845[] = {K_46958, get(T4_46960, NM(88), SITE(64994))}; call(G.near22_483, undefined, t99845, uint32_t(2)); }), get(T4_46960, NM(205), SITE(64995)), get(T4_46960, NM(108), SITE(64996))}); f92(K_46958, t99848, made(SHAPE(177), {Value((less(({ const Value t99846 = T4_46960; ({ const Value t99847[] = {Value(9.0)}; invoke(t99846, NM(108), SITE(64997), t99847, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); });
(void)({ const Value t99849 = get(T4_46960, NM(200), SITE(64998)); set(P14_46965, NM(200), t99849, SITE(64999)); t99849; });
(void)({ const Value t99850 = G.KIND4_479; const Value t99851 = element(t99850, k_46964); ({ const Value t99852[] = {P14_46965, get(T4_46960, NM(108), SITE(65000)), Value(double(i32(num(get(T4_46960, NM(201), SITE(65001)))) & i32(4095.0)))}; call(t99851, t99850, t99852, uint32_t(3)); }); });
return undefined;
}
// gate 15115
Value w6921(const Call& c) { Globals& G = *now_; (void)c;     Value K_47091 = c[0]; Value X_47092 = c[1]; Value z_47093 = c[2]; Value m3_47094 = c[3]; Value h4_47095 = c[4]; 
Value P14_47096 = f92(K_47091, made(SHAPE(31), {({ const Value t100065 = K_47091; ({ const Value t100066[] = {X_47092, z_47093}; invoke(t100065, NM(268), SITE(65145), t100066, uint32_t(2)); }); }), add(({ const Value t100067 = K_47091; ({ const Value t100068[] = {({ const Value t100069 = get(K_47091, NM(101), SITE(65146)); ({ const Value t100070[] = {add(X_47092, Value(20.0))}; invoke(t100069, NM(344), SITE(65147), t100070, uint32_t(1)); }); }), z_47093}; invoke(t100067, NM(269), SITE(65148), t100068, uint32_t(2)); }); }), Value(2.0)), m3_47094, ({ const Value t100071[] = {K_47091}; call(G.near_345, undefined, t100071, uint32_t(1)); }), get(K_47091, NM(205), SITE(65149)), Value(function(w6922, "r", 1, {h4_47095}, 2))}), undefined); Value s2_47097 = listed({Value(184.0), Value(146.0), Value(118.0)});
(void)({ const Value t100072 = P14_47096; ({ const Value t100073[] = {Value((-4.0)), Value((-0.3)), Value(52.0), Value(6.4), s2_47097}; invoke(t100072, NM(212), SITE(65150), t100073, uint32_t(5)); }); });
(void)({ const Value t100074 = P14_47096; ({ const Value t100075[] = {listed({listed({Value((-4.4)), Value(6.0)}), listed({Value((-3.0)), Value(8.2)}), listed({Value(47.0), Value(8.2)}), listed({Value(48.4), Value(6.0)})}), ({ const Value t100076 = P14_47096; ({ const Value t100077[] = {G.TILE_279}; invoke(t100076, NM(217), SITE(65151), t100077, uint32_t(1)); }); })}; invoke(t100074, NM(211), SITE(65152), t100075, uint32_t(2)); }); });
(void)({ const Value t100078 = P14_47096; ({ const Value t100079[] = {Value((-2.0)), Value(3.6), Value(13.0), Value(1.0), Value(3.8), Value(0.0), Value(0.35), Value(1.3), Value(1.0), made(SHAPE(1199), {listed({Value(54.0), Value(48.0), Value(44.0)}), Value(0.0)})}; invoke(t100078, NM(222), SITE(65153), t100079, uint32_t(10)); }); });
for (Walk t100080(listed({Value((-7.0)), Value(45.6)})); t100080.next();) { Value a2_47099 = t100080.now();
{
(void)({ const Value t100081 = P14_47096; ({ const Value t100082[] = {a2_47099, Value((-0.3)), Value(5.0), Value(9.4), s2_47097}; invoke(t100081, NM(223), SITE(65154), t100082, uint32_t(5)); }); });
(void)({ const Value t100083 = P14_47096; ({ const Value t100084[] = {listed({listed({Value((num(a2_47099) - 0.5)), Value(9.0)}), listed({add(a2_47099, Value(2.5)), Value(14.0)}), listed({add(a2_47099, Value(5.5)), Value(9.0)})}), ({ const Value t100085 = P14_47096; ({ const Value t100086[] = {G.TILE_279}; invoke(t100085, NM(217), SITE(65155), t100086, uint32_t(1)); }); })}; invoke(t100083, NM(211), SITE(65156), t100084, uint32_t(2)); }); });
(void)({ const Value t100087 = P14_47096; ({ const Value t100088[] = {add(a2_47099, Value(2.2)), Value(5.4), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.5), Value(1.4), Value(7.0), made(SHAPE(1199), {listed({Value(54.0), Value(48.0), Value(44.0)}), Value(0.0)})}; invoke(t100087, NM(222), SITE(65157), t100088, uint32_t(10)); }); });
}
}
(void)({ const Value t100089 = P14_47096; ({ const Value t100090[] = {Value(15.0), Value((-0.3)), Value(11.0), Value(18.4), s2_47097}; invoke(t100089, NM(212), SITE(65158), t100090, uint32_t(5)); }); });
(void)({ const Value t100091 = P14_47096; ({ const Value t100092[] = {listed({listed({Value(15.0), Value(0.0)}), listed({Value(15.0), Value(18.0)}), listed({Value(26.0), Value(18.0)}), listed({Value(26.0), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t100091, NM(220), SITE(65159), t100092, uint32_t(3)); }); });
(void)({ const Value t100093 = P14_47096; ({ const Value t100094[] = {listed({listed({listed({Value(15.0), Value(12.0)}), listed({Value(26.0), Value(12.0)})})}), listed({Value(214.0), Value(184.0), Value(150.0)}), Value(1.4)}; invoke(t100093, NM(213), SITE(65160), t100094, uint32_t(3)); }); });
(void)({ const Value t100095 = P14_47096; ({ const Value t100096[] = {Value(17.0), Value(13.0), Value(3.0), Value(1.0), Value(3.1), Value(0.0), Value(1.1), Value(1.9), Value(5.0)}; invoke(t100095, NM(222), SITE(65161), t100096, uint32_t(9)); }); });
(void)({ const Value t100097 = P14_47096; ({ const Value t100098[] = {listed({listed({Value(14.2), Value(18.0)}), listed({Value(17.4), Value(27.0)}), listed({Value(23.6), Value(27.0)}), listed({Value(26.8), Value(18.0)})}), ({ const Value t100099 = P14_47096; ({ const Value t100100[] = {G.TILE_279}; invoke(t100099, NM(217), SITE(65162), t100100, uint32_t(1)); }); })}; invoke(t100097, NM(211), SITE(65163), t100098, uint32_t(2)); }); });
(void)({ const Value t100101 = P14_47096; ({ const Value t100102[] = {Value(19.8), Value(26.8), Value(1.4), Value(2.4), listed({Value(120.0), Value(90.0), Value(70.0)})}; invoke(t100101, NM(212), SITE(65164), t100102, uint32_t(5)); }); });
(void)({ const Value t100103 = P14_47096; ({ const Value t100104[] = {listed({listed({Value(17.6), Value(0.0)}), listed({Value(17.6), Value(3.6)}), listed({Value(20.5), Value(6.0)}), listed({Value(23.4), Value(3.6)}), listed({Value(23.4), Value(0.0)})}), listed({Value(52.0), Value(44.0), Value(40.0)})}; invoke(t100103, NM(211), SITE(65165), t100104, uint32_t(2)); }); });
(void)({ const Value t100105 = P14_47096; ({ const Value t100106[] = {Value(20.5), Value(9.6), Value(1.1), listed({Value(222.0), Value(212.0), Value(188.0)})}; invoke(t100105, NM(215), SITE(65166), t100106, uint32_t(4)); }); });
(void)({ const Value t100107 = P14_47096; ({ const Value t100108[] = {listed({listed({listed({Value(20.5), Value(10.4)}), listed({Value(20.5), Value(9.6)}), listed({Value(21.1), Value(9.3)})})}), listed({Value(60.0), Value(52.0), Value(46.0)}), Value(Jmax(1.0, (0.12 * num(m3_47094))))}; invoke(t100107, NM(213), SITE(65167), t100108, uint32_t(3)); }); });
return undefined;
}
// function 15149
Value w6929(const Call& c) { Globals& G = *now_; (void)c;   const Value k_47117 = c.fn->held_()[0];  Value K_47118 = c[0]; Value i_47119 = c[1]; Value T4_47120 = c[2]; 
if (truthy(({ const Value t100138[] = {K_47118, i_47119, Value(200.0)}; call(G.wet2_507, undefined, t100138, uint32_t(3)); }))) {
(void)({ const Value t100139 = G.sights2_460; const Value t100140 = element(t100139, k_47117); ({ const Value t100141[] = {K_47118, i_47119, T4_47120}; call(t100140, t100139, t100141, uint32_t(3)); }); });
}
return undefined;
}
// storknest 16002
Value w6994(const Call& c) { Globals& G = *now_; (void)c;     Value K_47401 = c[0]; Value q2_47402 = c[1]; Value T4_47403 = c[2]; 
Value P14_47404 = f92(K_47401, T4_47403, undefined); Value doy_47405 = ({ const Value t100765[] = {K_47401}; call(G.doyOf_283, undefined, t100765, uint32_t(1)); }); bool here3_47406 = (less(doy_47405, Value(84.0), 1) && less(doy_47405, Value(238.0), 0));
(void)({ const Value t100766 = P14_47404; ({ const Value t100767[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(8.6)})})}), listed({Value(140.0), Value(118.0), Value(92.0)}), Value(Jmax(1.6, (0.24 * num(get(T4_47403, NM(200), SITE(65600))))))}; invoke(t100766, NM(213), SITE(65601), t100767, uint32_t(3)); }); });
(void)({ const Value t100768 = P14_47404; ({ const Value t100769[] = {listed({listed({Value((-0.95)), Value(8.6)}), listed({Value((-0.8)), Value(9.4)}), listed({Value(0.8), Value(9.4)}), listed({Value(0.95), Value(8.6)})}), listed({Value(112.0), Value(90.0), Value(66.0)})}; invoke(t100768, NM(211), SITE(65602), t100769, uint32_t(2)); }); });
(void)({ const Value t100770 = P14_47404; ({ const Value t100771[] = {({ const Value t100772 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t100773[] = {Value(function(w6995, "", 1, {}, 2))}; invoke(t100772, NM(41), SITE(65603), t100773, uint32_t(1)); }); }), get(P14_47404, NM(205), SITE(65604)), Value(0.7)}; invoke(t100770, NM(213), SITE(65605), t100771, uint32_t(3)); }); });
if (!here3_47406) {
return undefined;
}
for (Walk t100774(listed({listed({Value((-0.2)), Value(1.0)}), listed({Value(0.42), Value((-1.0))})})); t100774.next();) { const Value t100775 = listOf(t100774.now()); Value a2_47408 = element(t100775, 0.0); Value d_47409 = element(t100775, 1.0);
{
(void)({ const Value t100776 = P14_47404; ({ const Value t100777[] = {listed({listed({listed({a2_47408, Value(9.4)}), listed({a2_47408, Value(10.0)})})}), listed({Value(196.0), Value(70.0), Value(50.0)}), Value(1.2)}; invoke(t100776, NM(213), SITE(65606), t100777, uint32_t(3)); }); });
(void)({ const Value t100778 = P14_47404; ({ const Value t100779[] = {a2_47408, Value(10.2), Value(0.42), Value(0.2), listed({Value(232.0), Value(230.0), Value(224.0)})}; invoke(t100778, NM(216), SITE(65607), t100779, uint32_t(5)); }); });
(void)({ const Value t100780 = P14_47404; ({ const Value t100781[] = {listed({listed({Value((num(a2_47408) - (0.42 * num(d_47409)))), Value(10.2)}), listed({Value((num(a2_47408) - (0.72 * num(d_47409)))), Value(10.0)}), listed({Value((num(a2_47408) - (0.2 * num(d_47409)))), Value(10.02)})}), listed({Value(40.0), Value(42.0), Value(44.0)}), Value(false)}; invoke(t100780, NM(211), SITE(65608), t100781, uint32_t(3)); }); });
(void)({ const Value t100782 = P14_47404; ({ const Value t100783[] = {listed({listed({listed({add(a2_47408, Value((0.3 * num(d_47409)))), Value(10.3)}), listed({add(a2_47408, Value((0.36 * num(d_47409)))), Value(10.75)})})}), listed({Value(230.0), Value(228.0), Value(222.0)}), Value(2.0)}; invoke(t100782, NM(213), SITE(65609), t100783, uint32_t(3)); }); });
(void)({ const Value t100784 = P14_47404; ({ const Value t100785[] = {listed({listed({listed({add(a2_47408, Value((0.38 * num(d_47409)))), Value(10.78)}), listed({add(a2_47408, Value((0.85 * num(d_47409)))), Value(10.66)})})}), listed({Value(204.0), Value(74.0), Value(48.0)}), Value(1.4)}; invoke(t100784, NM(213), SITE(65610), t100785, uint32_t(3)); }); });
}
}
return undefined;
}
// function 16474
Value w7036(const Call& c) { (void)c;   const Value h4_47670 = c.fn->held_()[0];  Value s2_47671 = c[0]; 
Value l_47672 = listed({listed({Value((-0.06)), Value(0.0)})}); double w_47673 = (0.13 + (0.07 * num(({ const Value t101576[] = {s2_47671, Value(1.0)}; call(h4_47670, undefined, t101576, uint32_t(2)); }))));
{ double i_47674 = 1.0;
for (; (i_47674 < 7.0); (i_47674 = (i_47674 + 1.0))) {
(void)({ const Value t101578 = l_47672; ({ const Value t101579[] = {listed({Value(({ double t101581 = ((-w_47673) * std::sin((M_PI * (0.16 + ((0.84 * i_47674) / 7.0))))); (t101581 * (0.8 + (0.4 * num(({ const Value t101580[] = {s2_47671, Value(i_47674)}; call(h4_47670, undefined, t101580, uint32_t(2)); }))))); })), Value((i_47674 / 7.0))})}; invoke(t101578, NM(5), SITE(66107), t101579, uint32_t(1)); }); });
} }
(void)({ const Value t101582 = l_47672; ({ const Value t101583[] = {listed({Value(0.02), Value(1.0)})}; invoke(t101582, NM(5), SITE(66108), t101583, uint32_t(1)); }); });
{ double i_47675 = 6.0;
for (; (i_47675 > 0.0); (i_47675 = (i_47675 - 1.0))) {
(void)({ const Value t101585 = l_47672; ({ const Value t101586[] = {listed({Value(({ double t101588 = (w_47673 * std::sin((M_PI * (0.16 + ((0.84 * i_47675) / 7.0))))); (t101588 * (0.8 + (0.4 * num(({ const Value t101587[] = {s2_47671, Value(i_47675), Value(2.0)}; call(h4_47670, undefined, t101587, uint32_t(3)); }))))); })), Value((i_47675 / 7.0))})}; invoke(t101585, NM(5), SITE(66109), t101586, uint32_t(1)); }); });
} }
(void)({ const Value t101589 = l_47672; ({ const Value t101590[] = {listed({Value(0.06), Value(0.0)})}; invoke(t101589, NM(5), SITE(66110), t101590, uint32_t(1)); }); });
return l_47672;
}
// function 18801
Value w7118(const Call& c) { (void)c;   const Value s2_47915 = c.fn->held_()[0]; const Value T4_47914 = c.fn->held_()[1]; const Value me_47916 = c.fn->held_()[2];  Value o2_47919 = c[0]; 
return Value(((((((less(get(o2_47919, NM(96), SITE(66512)), Value(0.0), 1) && !truthy(get(o2_47919, NM(502), SITE(66513)))) && !truthy(get(o2_47919, NM(552), SITE(66514)))) && !truthy(get(o2_47919, NM(2544), SITE(66515)))) && ({ Value t102116 = get(o2_47919, NM(64), SITE(66516)); less(t102116, add(s2_47915, Value(3.0)), 1); })) && ({ double t102117 = (num(get(o2_47919, NM(64), SITE(66517))) - num(s2_47915)); (t102117 < (70.0 + (Jmax(0.0, num(get(T4_47914, NM(150), SITE(66518)))) * 1.6))); })) && (std::fabs((num(get(o2_47919, NM(6), SITE(66519))) - num(me_47916))) < 0.6)));
}
// function 19080
Value w7137(const Call& c) { (void)c;     Value __47963 = c[0]; Value i_47964 = c[1]; 
return add(i_47964, Value(5.0));
}
// hear 19398
Value w7171(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_48134 = c[0]; 
Value T4_48135 = get(self, NM(809), SITE(67160)); Value t_48136 = get(T4_48135, NM(105), SITE(67161));
if ((less(t_48136, get(self, NM(1821), SITE(67162)), 3) && ((num(t_48136) - num(get(self, NM(1821), SITE(67163)))) < 0.095))) {
return undefined;
}
(void)({ const Value t102706 = t_48136; set(self, NM(1821), t102706, SITE(67164)); t102706; });
Value L2_48137 = get(T4_48135, NM(168), SITE(67165)); Value S37_48138 = get(self, NM(2556), SITE(67166)); Value gone2_48140 = Value(array());
for (Walk t102707(S37_48138); t102707.next();) { const Value t102708 = listOf(t102707.now()); Value o_48144 = element(t102708, 0.0); Value id_48145 = element(t102708, 1.0);
if (truthy(({ const Value t102715 = ({ const Value t102712 = ({ const bool t102711 = !truthy(({ const Value t102709 = L2_48137; ({ const Value t102710[] = {o_48144}; invoke(t102709, NM(249), SITE(67167), t102710, uint32_t(1)); }); })); t102711 ? Value(t102711) : get(o_48144, NM(502), SITE(67168)); }); truthy(t102712) ? t102712 : Value(!truthy(get(o_48144, NM(882), SITE(67169)))); }); truthy(t102715) ? t102715 : Value(({ double t102714 = std::fabs(({ Value t102713 = get(o_48144, NM(64), SITE(67170)); (num(t102713) - num(get(T4_48135, NM(64), SITE(67171)))); })); (t102714 > (f7172(o_48144) * 1.06)); })); }))) {
{
(void)({ const Value t102716 = S37_48138; ({ const Value t102717[] = {o_48144}; invoke(t102716, NM(476), SITE(67172), t102717, uint32_t(1)); }); });
(void)({ const Value t102718 = gone2_48140; ({ const Value t102719[] = {id_48145}; invoke(t102718, NM(5), SITE(67173), t102719, uint32_t(1)); }); });
}
}
}
Value want_48141 = ({ const Value t102722 = ({ const Value t102720 = L2_48137; ({ const Value t102721[] = {Value(function(w7173, "", 1, {S37_48138, T4_48135}, 2))}; invoke(t102720, NM(4), SITE(67174), t102721, uint32_t(1)); }); }); ({ const Value t102723[] = {Value(function(w7174, "", 2, {T4_48135}, 2))}; invoke(t102722, NM(21), SITE(67175), t102723, uint32_t(1)); }); });
for (Walk t102724(want_48141); t102724.next();) { Value o_48149 = t102724.now();
{
Value used_48150 = ({ const Value t102725[] = {({ Arr* t102726 = array(3); spread(t102726, ({ const Value t102727 = S37_48138; invoke(t102727, NM(1277), SITE(67176), nullptr, uint32_t(0)); })); spread(t102726, gone2_48140); spread(t102726, ({ const Value t102728 = get(self, NM(940), SITE(67177)); ({ const Value t102729[] = {Value(function(w7175, "", 1, {}, 2))}; invoke(t102728, NM(41), SITE(67178), t102729, uint32_t(1)); }); })); Value{t102726}; })}; construct(global(NM(433), SITE(67179)), t102725, uint32_t(1)); });
Value id_48151 = ({ const Value t102730 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t102731[] = {Value(function(w7176, "", 1, {used_48150}, 2))}; invoke(t102730, NM(332), SITE(67180), t102731, uint32_t(1)); }); });
if (truthy(({ const bool t102732 = !truthy(id_48151); !t102732 ? Value(t102732) : get(o_48149, NM(552), SITE(67181)); }))) {
{
Value b_48154 = element(({ const Value t102737 = ({ const Value t102735 = ({ Arr* t102733 = array(1); spread(t102733, ({ const Value t102734 = S37_48138; invoke(t102734, NM(421), SITE(67182), nullptr, uint32_t(0)); })); Value{t102733}; }); ({ const Value t102736[] = {Value(function(w7177, "", 1, {}, 2))}; invoke(t102735, NM(4), SITE(67183), t102736, uint32_t(1)); }); }); ({ const Value t102738[] = {Value(function(w7178, "", 2, {T4_48135}, 2))}; invoke(t102737, NM(21), SITE(67184), t102738, uint32_t(1)); }); }), 0.0);
if (truthy(b_48154)) {
{
(void)({ const Value t102739 = gone2_48140; ({ const Value t102740[] = {({ const Value t102741 = S37_48138; ({ const Value t102742[] = {b_48154}; invoke(t102741, NM(159), SITE(67185), t102742, uint32_t(1)); }); })}; invoke(t102739, NM(5), SITE(67186), t102740, uint32_t(1)); }); });
(void)({ const Value t102743 = S37_48138; ({ const Value t102744[] = {b_48154}; invoke(t102743, NM(476), SITE(67187), t102744, uint32_t(1)); }); });
}
}
}
}
if (truthy(id_48151)) {
(void)({ const Value t102745 = S37_48138; ({ const Value t102746[] = {o_48149, id_48151}; invoke(t102745, NM(162), SITE(67188), t102746, uint32_t(2)); }); });
}
}
}
(void)({ const Value t102749 = ({ const Value t102747 = get(self, NM(940), SITE(67189)); ({ const Value t102748[] = {Value(function(w7179, "", 1, {}, 2))}; invoke(t102747, NM(4), SITE(67190), t102748, uint32_t(1)); }); }); set(self, NM(940), t102749, SITE(67191)); t102749; });
for (Walk t102750(gone2_48140); t102750.next();) { Value id_48159 = t102750.now();
(void)({ const Value t102751 = get(self, NM(940), SITE(67192)); ({ const Value t102752[] = {made(SHAPE(1243), {id_48159, Value(3.0)})}; invoke(t102751, NM(5), SITE(67193), t102752, uint32_t(1)); }); });
}
Value out8_48142 = Value(array());
for (Walk t102753(S37_48138); t102753.next();) { const Value t102754 = listOf(t102753.now()); Value o_48160 = element(t102754, 0.0); Value id_48161 = element(t102754, 1.0);
{
double full_48162 = ({ Value t102755 = get(o_48160, NM(568), SITE(67194)); (num(t102755) / Jmax(5.0, num(get(o_48160, NM(150), SITE(67195))))); }); Value pull2_48163 = ({ Value t102758 = ({ const Value t102756 = get(o_48160, NM(75), SITE(67196)); truthy(t102756) ? t102756 : Value(0.0); }); add(t102758, Value((full_48162 * Jpow(({ Value t102757 = get(o_48160, NM(150), SITE(67197)); (num(t102757) / num(get(o_48160, NM(38), SITE(67198)))); }), 3.0)))); });
(void)({ const Value t102759 = out8_48142; ({ const Value t102760[] = {made(SHAPE(1244), {id_48161, get(o_48160, NM(882), SITE(67199)), Value(({ Value t102761 = get(o_48160, NM(64), SITE(67200)); (num(t102761) - num(get(T4_48135, NM(64), SITE(67201)))); })), ({ const Value t102762 = get(T4_48135, NM(1316), SITE(67202)); ({ const Value t102763[] = {o_48160}; invoke(t102762, NM(91), SITE(67203), t102763, uint32_t(1)); }); }), Value(({ Value t102764 = get(o_48160, NM(150), SITE(67204)); (num(t102764) * num(get(o_48160, NM(96), SITE(67205)))); })), (truthy(get(o_48160, NM(552), SITE(67206))) ? Value(1.0) : ({ const Value t102765[] = {Value((num(pull2_48163) / full_48162)), Value(0.04), Value(1.0)}; call(G.clamp_25, undefined, t102765, uint32_t(3)); }))})}; invoke(t102759, NM(5), SITE(67207), t102760, uint32_t(1)); }); });
}
}
for (Walk t102766(get(self, NM(940), SITE(67208))); t102766.next();) { Value q2_48164 = t102766.now();
(void)({ const Value t102767 = out8_48142; ({ const Value t102768[] = {made(SHAPE(1244), {get(q2_48164, NM(1), SITE(67209)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t102767, NM(5), SITE(67210), t102768, uint32_t(1)); }); });
}
(void)({ const Value t102769 = self; ({ const Value t102770[] = {out8_48142, t_48136}; invoke(t102769, NM(438), SITE(67211), t102770, uint32_t(2)); }); });
(void)({ const Value t102771 = out8_48142; set(T4_48135, NM(183), t102771, SITE(67212)); t102771; });
(void)({ st4_48134; undefined; });
return undefined;
}
// solve 19685
Value w7207(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_48308 = c[0]; Value dt_48309 = c[1]; Value st4_48310 = c[2]; Value s2_48311 = c[3]; Value v_48312 = c[4]; 
Value T4_48313 = get(self, NM(809), SITE(67649)); Value l_48314 = get(T4_48313, NM(168), SITE(67650)); bool me_48315 = equal(M7_48308, T4_48313); Value dir_48316 = get(M7_48308, NM(96), SITE(67651)); Value sm_48317 = get(M7_48308, NM(64), SITE(67652)); double vm_48318 = Jmax(0.0, num(get(M7_48308, NM(150), SITE(67653)))); Value all6_48319 = (me_48315 ? l_48314 : ({ Arr* t103156 = array(2); spread(t103156, l_48314); t103156->push(T4_48313); Value{t103156}; }));
Value E2_48320 = null; double tm_48321 = 99.0;
Value foes_48322 = Value(array());
for (Walk t103157(all6_48319); t103157.next();) { Value o_48332 = t103157.now();
{
if (truthy(({ const Value t103161 = ({ const bool t103158 = (equal(o_48332, M7_48308) || equal(get(o_48332, NM(96), SITE(67654)), dir_48316)); t103158 ? Value(t103158) : get(o_48332, NM(502), SITE(67655)); }); truthy(t103161) ? t103161 : ({ const bool t103160 = equal(o_48332, T4_48313); !t103160 ? Value(t103160) : ({ const Value t103159 = get(st4_48310, NM(833), SITE(67656)); truthy(t103159) ? t103159 : Value((less(get(T4_48313, NM(904), SITE(67657)), Value((-0.9)), 0) && less(v_48312, Value(3.0), 0))); }); }); }))) {
continue;
}
if ((less(({ const Value t103162 = self; ({ const Value t103163[] = {o_48332}; invoke(t103162, NM(498), SITE(67658), t103163, uint32_t(1)); }); }), Value(0.3), 1) && less(get(o_48332, NM(150), SITE(67659)), Value(1.0), 1))) {
continue;
}
double d_48333 = ({ double t103165 = ((num(get(o_48332, NM(64), SITE(67660))) - num(sm_48317)) * num(dir_48316)); (t103165 - (num(({ Value t103164 = get(o_48332, NM(11), SITE(67661)); add(t103164, get(M7_48308, NM(11), SITE(67662))); })) / 2.0)); });
if ((d_48333 < ((-num(({ Value t103166 = get(o_48332, NM(11), SITE(67663)); add(t103166, get(M7_48308, NM(11), SITE(67664))); }))) - 1.0))) {
continue;
}
double t_48334 = (d_48333 / Jmax(2.0, (vm_48318 + Jmax(0.0, num(get(o_48332, NM(150), SITE(67665)))))));
(void)({ const Value t103167 = foes_48322; ({ const Value t103168[] = {listed({o_48332, Value(t_48334)})}; invoke(t103167, NM(5), SITE(67666), t103168, uint32_t(1)); }); });
if ((t_48334 < tm_48321)) {
{
(void)(tm_48321 = t_48334);
(void)(E2_48320 = o_48332);
}
}
}
}
if ((!truthy(E2_48320) || (tm_48321 > 3.6))) {
return undefined;
}

Value by2_48324 = null; Value soon2_48325 = null; Value ahead2_48326 = null;
double ma_48327 = Jmax(0.0, tm_48321);
for (Walk t103169(all6_48319); t103169.next();) { Value o_48336 = t103169.now();
{
if (truthy(({ const Value t103174 = ({ const Value t103171 = ({ const bool t103170 = (equal(o_48336, M7_48308) || !equal(get(o_48336, NM(96), SITE(67667)), dir_48316)); t103170 ? Value(t103170) : get(o_48336, NM(502), SITE(67668)); }); truthy(t103171) ? t103171 : Value(((equal(o_48336, T4_48313) && less(get(T4_48313, NM(904), SITE(67669)), Value((-0.9)), 0)) && less(v_48312, Value(2.0), 0))); }); truthy(t103174) ? t103174 : Value(less(({ const Value t103172 = self; ({ const Value t103173[] = {o_48336}; invoke(t103172, NM(498), SITE(67670), t103173, uint32_t(1)); }); }), Value(0.62), 1)); }))) {
continue;
}
double d_48337 = ((num(get(o_48336, NM(64), SITE(67671))) - num(sm_48317)) * num(dir_48316)); double rel_48338 = (Jmax(0.0, num(get(o_48336, NM(150), SITE(67672)))) - vm_48318);
if ((std::fabs(d_48337) < (f7208(o_48336, M7_48308) + 1.2))) {
(void)(by2_48324 = o_48336);
} else {
if (((d_48337 > 0.0) && (!truthy(ahead2_48326) || (d_48337 < ((num(get(ahead2_48326, NM(64), SITE(67673))) - num(sm_48317)) * num(dir_48316)))))) {
(void)(ahead2_48326 = o_48336);
}
}
if (((std::fabs((d_48337 + (rel_48338 * ma_48327))) < (f7208(o_48336, M7_48308) + 2.4)) || ((d_48337 > 0.0) && ((d_48337 + (rel_48338 * ma_48327)) < f7208(o_48336, M7_48308))))) {
(void)(soon2_48325 = o_48336);
}
}
}
if (!equal(E2_48320, T4_48313)) {
{
Value f3_48339 = (me_48315 ? ({ const Value t103175 = T4_48313; ({ const Value t103176[] = {E2_48320, Value(tm_48321)}; invoke(t103175, NM(2589), SITE(67674), t103176, uint32_t(2)); }); }) : Value((tm_48321 < 2.4)));
(void)({ Value t103180 = E2_48320; ({ const double t103179 = ({ Value t103178 = ({ const Value t103177 = get(E2_48320, NM(190), SITE(67675)); truthy(t103177) ? t103177 : Value(0.0); }); Jmax(num(t103178), (truthy(f3_48339) ? 0.12 : 0.0)); }); set(t103180, NM(190), Value(t103179), SITE(67676)); t103179; }); });
if (truthy(({ const bool t103181 = me_48315; !t103181 ? Value(t103181) : f3_48339; }))) {
(void)({ const bool t103182 = true; set(E2_48320, NM(1386), Value(t103182), SITE(67677)); t103182; });
}
}
}
bool clear2_48328 = (!truthy(by2_48324) && !truthy(soon2_48325)); Value B12_48329 = ({ const Value t103183 = by2_48324; truthy(t103183) ? t103183 : soon2_48325; }); double tail3_48330 = (truthy(B12_48329) ? ({ double t103185 = ({ double t103184 = (f7208(B12_48329, M7_48308) + 1.6); (t103184 + ((num(get(B12_48329, NM(64), SITE(67678))) - num(sm_48317)) * num(dir_48316))); }); (t103185 / Jmax(0.5, (vm_48318 - Jmax(0.0, num(get(B12_48329, NM(150), SITE(67679))))))); }) : 0.0);
if (clear2_48328) {
{
if (((tm_48321 < 3.4) || (me_48315 && less(get(T4_48313, NM(1441), SITE(67680)), Value(0.3), 0)))) {
{
if ((tm_48321 < 2.6)) {
(void)({ const Value t103186 = self; ({ const Value t103187[] = {M7_48308, Value(tm_48321)}; invoke(t103186, NM(513), SITE(67681), t103187, uint32_t(2)); }); });
}
}
}
if ((tm_48321 < 1.3)) {
(void)({ const Value t103188 = self; ({ const Value t103189[] = {E2_48320, Value(tm_48321)}; invoke(t103188, NM(320), SITE(67682), t103189, uint32_t(2)); }); });
}
(void)({ const Value t103190 = self; ({ const Value t103191[] = {M7_48308, E2_48320, Value(tm_48321), st4_48310}; invoke(t103190, NM(764), SITE(67683), t103191, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t103192 = self; ({ const Value t103193[] = {M7_48308, E2_48320, Value(tm_48321), st4_48310}; invoke(t103192, NM(764), SITE(67684), t103193, uint32_t(4)); }); });
if (truthy(({ const Value t103194 = B12_48329; !truthy(t103194) ? t103194 : Value(((tail3_48330 + 0.55) < tm_48321)); }))) {
return undefined;
}
if ((tm_48321 > 1.75)) {
return undefined;
}
Value q2_48331 = get(self, NM(2268), SITE(67685));
if (((!truthy(q2_48331) || !equal(get(q2_48331, NM(1283), SITE(67686)), M7_48308)) || ({ Value t103195 = get(q2_48331, NM(405), SITE(67687)); !equal(t103195, E2_48320); }))) {
{
if (((me_48315 || equal(E2_48320, T4_48313)) || equal(B12_48329, T4_48313))) {
({ const Value t103196 = get(self, NM(2180), SITE(67688)); const Value t103198 = get(t103196, NM(2268), SITE(67689)); const double t103199 = (num(t103198) + 1.0); set(t103196, NM(2268), Value(t103199), SITE(67690)); t103199; });
}
(void)(q2_48331 = ({ const Value t103202 = made(SHAPE(1250), {M7_48308, E2_48320, B12_48329, Value(2.0), Value((0.3 + (0.6 * num(({ const Value t103200 = self; invoke(t103200, NM(1250), SITE(67691), nullptr, uint32_t(0)); }))))), Value((0.3 + (0.5 * num(({ const Value t103201 = self; invoke(t103201, NM(1250), SITE(67692), nullptr, uint32_t(0)); })))))}); set(self, NM(2268), t103202, SITE(67693)); t103202; }));
}
} else {
(void)({ Value t103204 = q2_48331; ({ const double t103203 = Jmax(num(get(q2_48331, NM(104), SITE(67694))), 0.6); set(t103204, NM(104), Value(t103203), SITE(67695)); t103203; }); });
}
(void)({ const Value t103205 = self; ({ const Value t103206[] = {M7_48308, Value(G.LEFT_652), Value(0.3), Value(true)}; invoke(t103205, NM(1935), SITE(67696), t103206, uint32_t(4)); }); });
(void)({ const Value t103207 = self; ({ const Value t103208[] = {B12_48329, Value(G.OUT_653), get(q2_48331, NM(76), SITE(67697)), Value(true)}; invoke(t103207, NM(1935), SITE(67698), t103208, uint32_t(4)); }); });
for (Walk t103209(foes_48322); t103209.next();) { const Value t103210 = listOf(t103209.now()); Value o_48340 = element(t103210, 0.0); Value t_48341 = element(t103210, 1.0);
if (less(t_48341, Value(1.75), 0)) {
(void)({ const Value t103211 = self; ({ const Value t103212[] = {o_48340, Value(G.OUT_653), get(q2_48331, NM(599), SITE(67699)), Value(true)}; invoke(t103211, NM(1935), SITE(67700), t103212, uint32_t(4)); }); });
}
}
if ((!equal(B12_48329, T4_48313) && less(get(B12_48329, NM(150), SITE(67701)), Value((vm_48318 - 4.0)), 1))) {
(void)({ const double t103214 = Jmax(num(({ const Value t103213 = get(B12_48329, NM(1846), SITE(67702)); truthy(t103213) ? t103213 : Value(0.0); })), 0.2); set(B12_48329, NM(1846), Value(t103214), SITE(67703)); t103214; });
}
if (!equal(E2_48320, T4_48313)) {
(void)({ Value t103217 = E2_48320; ({ const double t103216 = Jmax(num(({ const Value t103215 = get(E2_48320, NM(1846), SITE(67704)); truthy(t103215) ? t103215 : Value(0.0); })), 0.4); set(t103217, NM(1846), Value(t103216), SITE(67705)); t103216; }); });
}
return undefined;
}
// function 20360
Value w7268(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_48664 = c[0]; 
return ({ const Value t103945 = self; ({ const Value t103946[] = {o_48664}; invoke(t103945, NM(542), SITE(68433), t103946, uint32_t(1)); }); });
}
// doze 22284
Value w7396(const Call& c) { Globals& G = *now_; (void)c;     Value t_49400 = c[0]; 
return made(SHAPE(1289), {Value(0.47), Value((-0.12)), listed({Value(0.2), Value((-0.4))}), listed({Value(0.16), Value((-0.4))}), listed({listed({Value(0.62), Value(0.0)}), listed({Value(0.56), Value(0.0)})}), Value((0.55 + (0.06 * num(({ const Value t106283[] = {Value((num(t_49400) * 1.3))}; call(G.sin2_708, undefined, t106283, uint32_t(1)); })))))});
}
// shake 22362
Value w7447(const Call& c) { Globals& G = *now_; (void)c;     Value t_49454 = c[0]; 
return made(SHAPE(597), {listed({Value(0.46), Value(((-0.28) + (0.05 * num(({ const Value t106379[] = {Value((num(t_49454) * 9.0))}; call(G.sin2_708, undefined, t106379, uint32_t(1)); })))))}), G.E_722, Value(0.05)});
}
// x 26404
double f7565(Value i_49857, Value n3_49849, double m3_49851) { Globals& G = *now_; 
return ({ double t107053 = (({ Value t107052 = add(Value((num(n3_49849) * m3_49851)), i_49857); (num(t107052) - G.PAD_836); }) + 0.5); (t107053 * G.STEP3_835); });
}
// box3 26586
Value w7604(const Call& c) { Globals& G = *now_; (void)c;     Value x_50006 = c[0]; Value y_50007 = c[1]; Value len_50008 = c[2]; Value wid_50009 = c[3]; Value t107380 = c[4]; if (t107380.undef()) t107380 = Value(0.0); Value yaw_50010 = t107380; 
return made(SHAPE(83), {x_50006, y_50007, Value((num(len_50008) / 2.0)), Value((num(wid_50009) / 2.0)), ({ const Value t107381[] = {yaw_50010}; call(G.cos5_856, undefined, t107381, uint32_t(1)); }), ({ const Value t107382[] = {yaw_50010}; call(G.sin5_855, undefined, t107382, uint32_t(1)); })});
}
// shop 27644
Value w7676(const Call& c) { Globals& G = *now_; (void)c;     Value K_50235 = c[0]; Value i_50236 = c[1]; Value B12_50237 = c[2]; Value T4_50238 = c[3]; 
(void)({ const Value t108145 = B12_50237; ({ const Value t108146[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(3.9), ({ const Value t108147 = T4_50238; ({ const Value t108148[] = {listed({Value(176.0), Value(176.0), Value(170.0)})}; invoke(t108147, NM(614), SITE(72273), t108148, uint32_t(1)); }); })}; invoke(t108145, NM(235), SITE(72274), t108146, uint32_t(5)); }); });
(void)({ const Value t108149 = B12_50237; ({ const Value t108150[] = {Value((-9.4)), Value(3.9), Value(23.8), Value(0.8), ({ const Value t108151 = T4_50238; ({ const Value t108152[] = {listed({Value(78.0), Value(84.0), Value(90.0)})}; invoke(t108151, NM(614), SITE(72275), t108152, uint32_t(1)); }); })}; invoke(t108149, NM(235), SITE(72276), t108150, uint32_t(5)); }); });
(void)({ const Value t108153 = T4_50238; ({ const Value t108154[] = {B12_50237}; invoke(t108153, NM(398), SITE(72277), t108154, uint32_t(1)); }); });
(void)({ const Value t108155 = B12_50237; ({ const Value t108156[] = {TX(6249), Value((-8.0)), Value(4.06), Value(0.56), ({ const Value t108157 = K_50235; ({ const Value t108158[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.92)}; invoke(t108157, NM(198), SITE(72278), t108158, uint32_t(2)); }); })}; invoke(t108155, NM(60), SITE(72279), t108156, uint32_t(5)); }); });
(void)({ const Value t108159[] = {B12_50237, T4_50238, listed({listed({TX(4456), Value((-8.8))}), listed({TX(631), Value(5.1)}), listed({TX(920), Value(7.95)}), listed({TX(6247), Value(8.6)}), listed({TX(6248), Value(12.9)})})}; call(G.front_923, undefined, t108159, uint32_t(3)); });
return undefined;
}
// berth 27765
Value w7692(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value lane3_50288 = c[0]; Value len_50289 = c[1]; Value t108383 = c[2]; if (t108383.undef()) t108383 = Value(less(({ const Value t108384 = self; invoke(t108384, NM(108), SITE(72479), nullptr, uint32_t(0)); }), Value(0.3), 0)); Value ahead2_50290 = t108383; Value t108385 = c[3]; if (t108385.undef()) t108385 = null; Value but_50291 = t108385; 
Value i_50292 = get(self, NM(92), SITE(72480)); bool rest5_50293 = equal(get(i_50292, NM(9), SITE(72481)), TX(18)); Value us_50294 = (less(get(self, NM(862), SITE(72483)), Value(0.0), 3) ? get(self, NM(862), SITE(72482)) : Value(2.0)); Value l_50295 = ({ const Value t108388 = ({ const Value t108386 = get(self, NM(168), SITE(72484)); ({ const Value t108387[] = {Value(function(w7693, "", 1, {but_50291, lane3_50288}, 2))}; invoke(t108386, NM(4), SITE(72485), t108387, uint32_t(1)); }); }); ({ const Value t108389[] = {Value(function(w7694, "", 1, {lane3_50288, self}, 2))}; invoke(t108388, NM(41), SITE(72486), t108389, uint32_t(1)); }); });
if (truthy(({ const Value t108391 = ({ const Value t108390 = get(self, NM(825), SITE(72487)); !truthy(t108390) ? t108390 : Value(equal(lane3_50288, TX(6226))); }); !truthy(t108391) ? t108391 : Value(less(get(get(self, NM(825), SITE(72488)), NM(833), SITE(72489)), Value(4.0), 1)); }))) {
(void)({ const Value t108392 = l_50295; ({ const Value t108393[] = {listed({get(get(self, NM(825), SITE(72490)), NM(64), SITE(72491)), get(get(self, NM(825), SITE(72492)), NM(11), SITE(72493))})}; invoke(t108392, NM(5), SITE(72494), t108393, uint32_t(1)); }); });
}
if (rest5_50293) {
{
for (Walk t108394(get(self, NM(168), SITE(72495))); t108394.next();) { Value g_50303 = t108394.now();
if (truthy(get(g_50303, NM(2651), SITE(72496)))) {
(void)({ const Value t108395 = l_50295; ({ const Value t108396[] = {listed({get(g_50303, NM(64), SITE(72497)), Value((num(get(g_50303, NM(11), SITE(72498))) - 4.0))})}; invoke(t108395, NM(5), SITE(72499), t108396, uint32_t(1)); }); });
}
}
}
}
Value docks_50297 = (rest5_50293 ? listed({Value(4.0), Value(3.0), Value(0.0)}) : ({ const Value t108401 = ({ const Value t108400 = ({ Arr* t108397 = array(1); spread(t108397, ({ const Value t108399 = ({ const Value t108398[] = {get(G.STOP_553, NM(854), SITE(72501))}; call(global(NM(136), SITE(72500)), undefined, t108398, uint32_t(1)); }); invoke(t108399, NM(421), SITE(72502), nullptr, uint32_t(0)); })); Value{t108397}; }); invoke(t108400, NM(187), SITE(72503), nullptr, uint32_t(0)); }); ({ const Value t108402[] = {Value(function(w7698, "", 1, {lane3_50288, us_50294, ahead2_50290}, 2))}; invoke(t108401, NM(4), SITE(72504), t108402, uint32_t(1)); }); })); Value beside4_50299 = Value(function(w7700, "beside4", 1, {len_50289, l_50295, self}, 2));
for (Walk t108403(docks_50297); t108403.next();) { Value q2_50313 = t108403.now();
{
Box* x_50314 = box(f7699(q2_50313, i_50292));
for (Walk t108404(l_50295); t108404.next();) { const Value t108405 = listOf(t108404.now()); Value s2_50315 = element(t108405, 0.0); Value n3_50316 = element(t108405, 1.0); Value t108406 = element(t108405, 2.0); if (t108406.undef()) t108406 = Value(0.0); Value in__50317 = t108406;
if (less(s2_50315, x_50314->v, 1)) {
(void)(x_50314->v = Value(({ Value t108410 = x_50314->v; Jmin(num(t108410), ({ double t108409 = (num(s2_50315) - (num(add(n3_50316, len_50289)) / 2.0)); (t108409 - ({ double t108408 = G.KEEP3_864; Jmax(Jmax(t108408, num(add(({ const Value t108407[] = {len_50289}; call(G.need_885, undefined, t108407, uint32_t(1)); }), Value(0.15)))), num(in__50317)); })); })); })));
}
}
if (truthy(({ const Value t108422 = ({ const Value t108417 = ({ const Value t108414 = ({ const bool t108412 = (({ Value t108411 = f7699(q2_50313, i_50292); (num(t108411) - num(x_50314->v)); }) < 1.6); !t108412 ? Value(t108412) : f7696(x_50314->v, l_50295, len_50289, lane3_50288, rest5_50293); }); !truthy(t108414) ? t108414 : Value(((!equal(lane3_50288, TX(1098)) || rest5_50293) || !truthy(({ const Value t108413[] = {x_50314->v}; call(beside4_50299, undefined, t108413, uint32_t(1)); })))); }); !truthy(t108417) ? t108417 : ({ const bool t108416 = (!equal(lane3_50288, TX(6226)) || rest5_50293); t108416 ? Value(t108416) : ({ const Value t108415[] = {x_50314->v, len_50289, get(i_50292, NM(64), SITE(72505)), get(self, NM(733), SITE(72506))}; call(G.opens_886, undefined, t108415, uint32_t(4)); }); }); }); !truthy(t108422) ? t108422 : ({ const Value t108421 = ({ const Value t108418 = ahead2_50290; truthy(t108418) ? t108418 : Value(rest5_50293); }); truthy(t108421) ? t108421 : Value(!truthy(({ const Value t108419 = l_50295; ({ const Value t108420[] = {Value(function(w7703, "", 1, {Value(reinterpret_cast<uint64_t>(x_50314), 0)}, 2))}; invoke(t108419, NM(8), SITE(72507), t108420, uint32_t(1)); }); }))); }); }))) {
return made(SHAPE(1341), {q2_50313, x_50314->v});
}
}
}
return null;
}
// function 27783
Value w7705(const Call& c) { (void)c;     Value g2_50330 = c[0]; 
return Value(equal(get(g2_50330, NM(498), SITE(72599)), TX(922)));
}
// roofBird 28471
Value w7747(const Call& c) { (void)c;     Value kind3_50518 = c[0]; Value t109174 = c[1]; if (t109174.undef()) t109174 = Value(object()); Value o_50519 = t109174; 
return Value(function(w7748, "", 1, {kind3_50518, o_50519}, 0));
}
// ride2 29802
Value w7776(const Call& c) { (void)c;     Value S37_50600 = c[0]; Value kind3_50601 = c[1]; Value car3_50602 = c[2]; Value t109595 = c[3]; if (t109595.undef()) t109595 = Value(object()); Value o_50603 = t109595; 
Value p_50604 = ({ const Value t109596 = S37_50600; ({ const Value t109597[] = {kind3_50601, get(car3_50602, NM(0), SITE(73579)), Value((num(get(car3_50602, NM(88), SITE(73580))) - 0.1)), o_50603}; invoke(t109596, NM(907), SITE(73581), t109597, uint32_t(4)); }); });
(void)({ const Value t109598 = S37_50600; ({ const Value t109599[] = {({ const Value t109600 = Value(function(w7777, "", 0, {car3_50602, S37_50600, p_50604, o_50603}, 0)); call(t109600, undefined, nullptr, uint32_t(0)); })}; invoke(t109598, NM(291), SITE(73582), t109599, uint32_t(1)); }); });
return p_50604;
}
// function 33360
static Sleeper g7874(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_50876 = c[0]; 
Value a2_50877 = ({ const Value t111428 = S37_50876; ({ const Value t111429[] = {TX(977), ({ const Value t111430 = S37_50876; ({ const Value t111431[] = {TX(35), TX(32)}; invoke(t111430, NM(899), SITE(74890), t111431, uint32_t(2)); }); })}; invoke(t111428, NM(900), SITE(74891), t111429, uint32_t(2)); }); });
(void)({ const Value t111432 = TX(499); set(a2_50877, NM(10), t111432, SITE(74892)); t111432; });
(void)(co_await Each{({ const Value t111433 = a2_50877; ({ const Value t111434[] = {Value((num(get(S37_50876, NM(0), SITE(74893))) - 1.0)), get(S37_50876, NM(88), SITE(74894))}; invoke(t111433, NM(898), SITE(74895), t111434, uint32_t(2)); }); })});
Value t_50878 = ({ const Value t111435 = S37_50876; ({ const Value t111436[] = {TX(6276), add(get(S37_50876, NM(0), SITE(74896)), Value(0.4)), get(S37_50876, NM(88), SITE(74897))}; invoke(t111435, NM(907), SITE(74898), t111436, uint32_t(3)); }); });
(void)({ const Value t111437 = ({ 0.0; undefined; }); set(a2_50877, NM(10), t111437, SITE(74899)); t111437; });
{ double i_50879 = 0.0;
for (; (i_50879 < 4.0); (i_50879 = (i_50879 + 1.0))) {
{
(void)(co_await Each{({ const Value t111439 = a2_50877; ({ const Value t111440[] = {TX(1105), ({ const Value t111441 = S37_50876; ({ const Value t111442[] = {Value(4.0), Value(7.0)}; invoke(t111441, NM(97), SITE(74900), t111442, uint32_t(2)); }); }), made(SHAPE(204), {TX(1116), Value(1.0)})}; invoke(t111439, NM(902), SITE(74901), t111440, uint32_t(3)); }); })});
(void)({ const Value t111443 = S37_50876; ({ const Value t111444[] = {({ const Value t111445 = S37_50876; ({ const Value t111446[] = {TX(3683), TX(2085), TX(2711), TX(1200)}; invoke(t111445, NM(899), SITE(74902), t111446, uint32_t(4)); }); }), Value((-20.0)), a2_50877}; invoke(t111443, NM(882), SITE(74903), t111444, uint32_t(3)); }); });
if (truthy(({ const Value t111447 = S37_50876; ({ const Value t111448[] = {Value(0.3)}; invoke(t111447, NM(584), SITE(74904), t111448, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t111449 = a2_50877; ({ const Value t111450[] = {TX(672), Value(2.5)}; invoke(t111449, NM(902), SITE(74905), t111450, uint32_t(2)); }); })});
}
}
} }
(void)(co_await Each{({ const Value t111451 = a2_50877; ({ const Value t111452[] = {TX(778), Value(1.4)}; invoke(t111451, NM(902), SITE(74906), t111452, uint32_t(2)); }); })});
(void)({ const bool t111453 = true; set(t_50878, NM(908), Value(t111453), SITE(74907)); t111453; });
(void)({ const Value t111454 = TX(6276); set(a2_50877, NM(10), t111454, SITE(74908)); t111454; });
(void)({ const Value t111455 = TX(909); set(a2_50877, NM(438), t111455, SITE(74909)); t111455; });
(void)(co_await Each{({ const Value t111456 = a2_50877; invoke(t111456, NM(904), SITE(74910), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7874(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7874(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// ours 34127
Value w7900(const Call& c) { Globals& G = *now_; (void)c;     Value L2_50958 = c[0]; Value x_50959 = c[1]; Value z_50960 = c[2]; 
return ({ const Value t111860 = ({ const Value t111858 = get(L2_50958, NM(825), SITE(75196)); !truthy(t111858) ? t111858 : Value(({ Value t111857 = ({ const Value t111856[] = {Value((num(x_50959) - num(get(get(L2_50958, NM(825), SITE(75197)), NM(0), SITE(75198)))))}; call(G.abs6_1003, undefined, t111856, uint32_t(1)); }); less(t111857, Value(((num(get(get(L2_50958, NM(825), SITE(75199)), NM(11), SITE(75200))) / 2.0) + 0.22)), 0); })); }); !truthy(t111860) ? t111860 : Value(less(({ const Value t111859[] = {Value((num(z_50960) - num(get(get(L2_50958, NM(825), SITE(75201)), NM(88), SITE(75202)))))}; call(G.abs6_1003, undefined, t111859, uint32_t(1)); }), Value(1.08), 0)); });
}
// follow 34754
Value w7968(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_51166 = c[0]; Value dt_51167 = c[1]; 
Value o_51168 = get(a2_51166, NM(936), SITE(75821)); Value L2_51169 = get(self, NM(852), SITE(75822));
if (truthy(get(o_51168, NM(908), SITE(75823)))) {
{
(void)({ const bool t112587 = true; set(a2_51166, NM(908), Value(t112587), SITE(75824)); t112587; });
return undefined;
}
}
(void)({ const Value t112588 = get(o_51168, NM(931), SITE(75825)); set(a2_51166, NM(931), t112588, SITE(75826)); t112588; });
(void)({ const Value t112589 = get(o_51168, NM(410), SITE(75827)); set(a2_51166, NM(410), t112589, SITE(75828)); t112589; });
if (truthy(get(o_51168, NM(931), SITE(75829)))) {
{
(void)({ const Value t112590 = get(o_51168, NM(0), SITE(75830)); set(a2_51166, NM(0), t112590, SITE(75831)); t112590; });
(void)({ const Value t112591 = get(o_51168, NM(88), SITE(75832)); set(a2_51166, NM(88), t112591, SITE(75833)); t112591; });
return undefined;
}
}
if (truthy(get(a2_51166, NM(903), SITE(75834)))) {
return undefined;
}
const Value t112593 = listOf(({ const Value t112592 = f1416(a2_51166); truthy(t112592) ? t112592 : listed({Value(0.3), Value(0.1)}); })); Value w_51170 = element(t112593, 0.0); Value h4_51171 = element(t112593, 1.0); double far6_51172 = ({ double t112598 = Jsign(num(({ const Value t112594 = get(a2_51166, NM(918), SITE(75835)); truthy(t112594) ? t112594 : Value(1.0); }))); (t112598 * num(({ const Value t112595[] = {({ const Value t112596[] = {({ const Value t112597 = get(a2_51166, NM(918), SITE(75836)); truthy(t112597) ? t112597 : Value(1.0); })}; call(G.abs7_1023, undefined, t112596, uint32_t(1)); }), add(w_51170, Value(0.32))}; call(G.max8_1022, undefined, t112595, uint32_t(2)); }))); });
Value X_51173 = ({ Value t112599 = get(o_51168, NM(0), SITE(75837)); add(t112599, Value((num((truthy(get(a2_51166, NM(937), SITE(75840))) ? Value((-num(get(o_51168, NM(96), SITE(75838))))) : get(o_51168, NM(96), SITE(75839)))) * far6_51172))); }); Value Z6_51174 = ({ const Value t112600[] = {({ const Value t112601[] = {Value(9.9), get(o_51168, NM(88), SITE(75841))}; call(G.min8_1021, undefined, t112601, uint32_t(2)); }), Value(((num(get(o_51168, NM(88), SITE(75842))) - 0.24) - num(h4_51171)))}; call(G.max8_1022, undefined, t112600, uint32_t(2)); });

if (truthy(({ const bool t112603 = (!truthy(get(L2_51169, NM(382), SITE(75843))) && !truthy(get(o_51168, NM(410), SITE(75844)))); !t112603 ? Value(t112603) : ({ Value t112602 = X_51173; f7969(t112602, Z6_51174, L2_51169, a2_51166, w_51170, h4_51171); }); }))) {
{
for (Walk t112604(listed({listed({Value(0.0), Value((-0.4))}), listed({Value(0.0), Value((-0.75))}), listed({Value(((-2.0) * ({ Value t112606 = X_51173; (num(t112606) - num(get(o_51168, NM(0), SITE(75845)))); }))), Value((-0.1))}), listed({Value(((-2.0) * ({ Value t112607 = X_51173; (num(t112607) - num(get(o_51168, NM(0), SITE(75846)))); }))), Value((-0.5))}), listed({Value(0.0), Value(0.5)})})); t112604.next();) { const Value t112605 = listOf(t112604.now()); Value u_51182 = element(t112605, 0.0); Value v_51183 = element(t112605, 1.0);
if ((less(add(Z6_51174, v_51183), Value(9.7), 1) && !truthy(({ Value t112608 = add(X_51173, u_51182); f7969(t112608, add(Z6_51174, v_51183), L2_51169, a2_51166, w_51170, h4_51171); })))) {
{
(void)(X_51173 = add(X_51173, u_51182));
(void)(Z6_51174 = add(Z6_51174, v_51183));
break;
}
}
}
}
}
double d_51176 = ({ Value t112609 = X_51173; (num(t112609) - num(get(a2_51166, NM(0), SITE(75847)))); }); double dz_51177 = ({ Value t112610 = Z6_51174; (num(t112610) - num(get(a2_51166, NM(88), SITE(75848)))); }); Value D9_51178 = ({ const Value t112611[] = {Value(d_51176), Value(dz_51177)}; call(G.hypot5_1024, undefined, t112611, uint32_t(2)); });
Value D02_51179 = D9_51178;
if (((less(D9_51178, Value(1.3), 1) && !truthy(get(o_51168, NM(410), SITE(75849)))) && !truthy(get(L2_51169, NM(382), SITE(75850))))) {
{
Value W8_51184 = ({ const Value t112612 = L2_51169; ({ const Value t112613[] = {get(a2_51166, NM(0), SITE(75851)), get(a2_51166, NM(88), SITE(75852)), X_51173, Z6_51174, a2_51166}; invoke(t112612, NM(1180), SITE(75853), t112613, uint32_t(5)); }); }); Value q2_51185 = ({ const Value t112618 = ({ const bool t112617 = less(({ const Value t112614[] = {Value(({ Value t112615 = element(element(W8_51184, 0.0), 0.0); (num(t112615) - num(get(a2_51166, NM(0), SITE(75854)))); })), Value(({ Value t112616 = element(element(W8_51184, 0.0), 1.0); (num(t112616) - num(get(a2_51166, NM(88), SITE(75855)))); }))}; call(G.hypot5_1024, undefined, t112614, uint32_t(2)); }), Value(0.15), 0); !t112617 ? Value(t112617) : element(W8_51184, 1.0); }); truthy(t112618) ? t112618 : element(W8_51184, 0.0); });
(void)(d_51176 = ({ Value t112619 = element(q2_51185, 0.0); (num(t112619) - num(get(a2_51166, NM(0), SITE(75856)))); }));
(void)(dz_51177 = ({ Value t112620 = element(q2_51185, 1.0); (num(t112620) - num(get(a2_51166, NM(88), SITE(75857)))); }));
(void)(D9_51178 = ({ const Value t112622 = ({ const Value t112621[] = {Value(d_51176), Value(dz_51177)}; call(G.hypot5_1024, undefined, t112621, uint32_t(2)); }); truthy(t112622) ? t112622 : Value(0.01); }));
}
}
if ((less(D9_51178, Value(0.12), 1) || (({ Value t112623 = get(o_51168, NM(93), SITE(75858)); !equal(t112623, ({ 0.0; undefined; })); }) && less(D9_51178, Value(0.02), 1)))) {
{
Value v_51186 = ({ const Value t112624[] = {Value((num(D02_51179) * 2.2)), Value(0.5), Value((truthy(get(o_51168, NM(311), SITE(75859))) ? 4.4 : 2.0))}; call(G.clamp5_1027, undefined, t112624, uint32_t(3)); }); Value q2_51187 = ({ const Value t112625[] = {D9_51178, Value((num(v_51186) * num(dt_51167)))}; call(G.min8_1021, undefined, t112625, uint32_t(2)); }); Value to_51188 = (truthy(({ const Value t112635 = ({ const Value t112634 = get(L2_51169, NM(382), SITE(75864)); truthy(t112634) ? t112634 : get(o_51168, NM(410), SITE(75865)); }); truthy(t112635) ? t112635 : Value(less(D02_51179, Value(9.0), 1)); })) ? listed({Value(({ double t112626 = d_51176; (t112626 / num(D9_51178)); })), Value(({ double t112627 = dz_51177; (t112627 / num(D9_51178)); }))}) : ({ const Value t112633 = ({ const Value t112628[] = {L2_51169, a2_51166, ({ Value t112629 = get(a2_51166, NM(0), SITE(75860)); add(t112629, Value(d_51176)); }), ({ Value t112630 = get(a2_51166, NM(88), SITE(75861)); add(t112630, Value(dz_51177)); }), made(SHAPE(58), {v_51186}), made(SHAPE(1356), {Value((less(get(a2_51166, NM(362), SITE(75862)), Value(6.0), 1) ? 0.5 : 1.0))})}; call(G.ahead_5594, undefined, t112628, uint32_t(6)); }); truthy(t112633) ? t112633 : ((less(D02_51179, Value(2.6), 1) && less(get(a2_51166, NM(362), SITE(75863)), Value(9.0), 1)) ? listed({Value(({ double t112631 = d_51176; (t112631 / num(D9_51178)); })), Value(({ double t112632 = dz_51177; (t112632 / num(D9_51178)); }))}) : null); }));
(void)({ const Value t112640 = (truthy(to_51188) ? ({ const Value t112636[] = {Value(0.0), Value(({ Value t112638 = ({ const Value t112637 = get(a2_51166, NM(362), SITE(75866)); truthy(t112637) ? t112637 : Value(0.0); }); (num(t112638) - (num(dt_51167) * 0.5)); }))}; call(G.max8_1022, undefined, t112636, uint32_t(2)); }) : add(({ const Value t112639 = get(a2_51166, NM(362), SITE(75867)); truthy(t112639) ? t112639 : Value(0.0); }), dt_51167)); set(a2_51166, NM(362), t112640, SITE(75868)); t112640; });
if (truthy(({ const bool t112648 = !truthy(to_51188); t112648 ? Value(t112648) : ({ const bool t112647 = (!truthy(get(a2_51166, NM(410), SITE(75869))) && less(D02_51179, Value(5.0), 0)); !t112647 ? Value(t112647) : ({ const Value t112641 = L2_51169; ({ const Value t112642[] = {({ Value t112644 = get(a2_51166, NM(0), SITE(75870)); add(t112644, Value(({ Value t112643 = element(to_51188, 0.0); (num(t112643) * num(add(q2_51187, Value(0.1)))); }))); }), ({ Value t112646 = get(a2_51166, NM(88), SITE(75871)); add(t112646, Value(({ Value t112645 = element(to_51188, 1.0); (num(t112645) * num(add(q2_51187, Value(0.1)))); }))); }), get(a2_51166, NM(0), SITE(75872)), get(a2_51166, NM(88), SITE(75873))}; invoke(t112641, NM(921), SITE(75874), t112642, uint32_t(4)); }); }); }); }))) {
{
(void)({ const Value t112649 = a2_51166; invoke(t112649, NM(502), SITE(75875), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t112650 = a2_51166; const Value t112652 = get(t112650, NM(0), SITE(75876)); const Value t112653 = add(t112652, Value((num(element(to_51188, 0.0)) * num(q2_51187)))); set(t112650, NM(0), t112653, SITE(75877)); t112653; });
(void)({ const Value t112654 = a2_51166; const Value t112656 = get(t112654, NM(88), SITE(75878)); const Value t112657 = add(t112656, Value((num(element(to_51188, 1.0)) * num(q2_51187)))); set(t112654, NM(88), t112657, SITE(75879)); t112657; });
if ((less(({ const Value t112658[] = {Value(d_51176)}; call(G.abs7_1023, undefined, t112658, uint32_t(1)); }), Value(0.06), 1) && less(({ const Value t112659[] = {element(to_51188, 0.0)}; call(G.abs7_1023, undefined, t112659, uint32_t(1)); }), Value(0.3), 1))) {
(void)({ const double t112660 = (less(element(to_51188, 0.0), Value(0.0), 0) ? (-1.0) : 1.0); set(a2_51166, NM(96), Value(t112660), SITE(75880)); t112660; });
}
(void)({ const Value t112661 = listed({Value((num(element(to_51188, 0.0)) * num(v_51186))), Value((num(element(to_51188, 1.0)) * num(v_51186)))}); set(a2_51166, NM(963), t112661, SITE(75881)); t112661; });
(void)({ const Value t112662 = a2_51166; ({ const Value t112663[] = {q2_51187, v_51186}; invoke(t112662, NM(1685), SITE(75882), t112663, uint32_t(2)); }); });
(void)({ const double t112664 = 0.0; set(a2_51166, NM(738), Value(t112664), SITE(75883)); t112664; });
}
} else {
{
(void)({ const Value t112665 = a2_51166; invoke(t112665, NM(502), SITE(75884), nullptr, uint32_t(0)); });
if (({ Value t112666 = get(o_51168, NM(93), SITE(75885)); !equal(t112666, ({ 0.0; undefined; })); })) {
(void)({ const Value t112667 = get(o_51168, NM(96), SITE(75886)); set(a2_51166, NM(96), t112667, SITE(75887)); t112667; });
}
}
}
return undefined;
}
// outside 34951
Value w7988(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return lengthOf(({ const Value t112887 = ({ const Value t112886 = self; invoke(t112886, NM(240), SITE(76133), nullptr, uint32_t(0)); }); ({ const Value t112888[] = {Value(function(w7989, "", 1, {}, 2))}; invoke(t112887, NM(4), SITE(76134), t112888, uint32_t(1)); }); }), SITE(76135));
}
// paraglider 35928
Value w8150(const Call& c) { Globals& G = *now_; (void)c;     Value c2_52097 = c[0]; Value x_52098 = c[1]; Value y_52099 = c[2]; Value m3_52100 = c[3]; Value d_52101 = c[4]; Value o_52102 = c[5]; 
double k_52103 = Jmax(num(m3_52100), 0.55); double R3_52104 = (5.0 * k_52103);
(void)({ const Value t114469 = ({ const Value t114466 = o_52102; ({ const Value t114467[] = {({ Value t114468 = G.HUES_1052; element(t114468, double(i32((num(get(o_52102, NM(970), SITE(77283))) * 5.0)) | i32(0.0))); })}; invoke(t114466, NM(156), SITE(77284), t114467, uint32_t(1)); }); }); set(c2_52097, NM(49), t114469, SITE(77285)); t114469; });
(void)({ const Value t114470 = get(o_52102, NM(205), SITE(77286)); set(c2_52097, NM(140), t114470, SITE(77287)); t114470; });
(void)({ const double t114471 = 0.6; set(c2_52097, NM(144), Value(t114471), SITE(77288)); t114471; });
(void)({ const Value t114472 = c2_52097; invoke(t114472, NM(141), SITE(77289), nullptr, uint32_t(0)); });
(void)({ const Value t114473 = c2_52097; ({ const Value t114474[] = {Value((num(x_52098) - R3_52104)), Value((num(y_52099) - (5.2 * k_52103)))}; invoke(t114473, NM(148), SITE(77290), t114474, uint32_t(2)); }); });
(void)({ const Value t114475 = c2_52097; ({ const Value t114476[] = {x_52098, Value((num(y_52099) - (10.4 * k_52103))), add(x_52098, Value(R3_52104)), Value((num(y_52099) - (5.2 * k_52103)))}; invoke(t114475, NM(329), SITE(77291), t114476, uint32_t(4)); }); });
(void)({ const Value t114477 = c2_52097; ({ const Value t114478[] = {x_52098, Value((num(y_52099) - (8.4 * k_52103))), Value((num(x_52098) - R3_52104)), Value((num(y_52099) - (5.2 * k_52103)))}; invoke(t114477, NM(329), SITE(77292), t114478, uint32_t(4)); }); });
(void)({ const Value t114479 = c2_52097; invoke(t114479, NM(143), SITE(77293), nullptr, uint32_t(0)); });
(void)({ const Value t114480 = c2_52097; invoke(t114480, NM(141), SITE(77294), nullptr, uint32_t(0)); });
for (Walk t114481(listed({Value((-0.9)), Value((-0.3)), Value(0.3), Value(0.9)})); t114481.next();) { Value e_52105 = t114481.now();
{
(void)({ const Value t114482 = c2_52097; ({ const Value t114483[] = {add(x_52098, Value((num(e_52105) * R3_52104))), Value((num(y_52099) - ((6.0 + (1.6 * (1.0 - std::fabs(num(e_52105))))) * k_52103)))}; invoke(t114482, NM(148), SITE(77295), t114483, uint32_t(2)); }); });
(void)({ const Value t114484 = c2_52097; ({ const Value t114485[] = {x_52098, y_52099}; invoke(t114484, NM(147), SITE(77296), t114485, uint32_t(2)); }); });
}
}
(void)({ const double t114486 = 0.5; set(c2_52097, NM(163), Value(t114486), SITE(77297)); t114486; });
(void)({ const Value t114487 = c2_52097; invoke(t114487, NM(145), SITE(77298), nullptr, uint32_t(0)); });
(void)({ const double t114488 = 1.0; set(c2_52097, NM(163), Value(t114488), SITE(77299)); t114488; });
(void)({ const Value t114489 = get(o_52102, NM(205), SITE(77300)); set(c2_52097, NM(49), t114489, SITE(77301)); t114489; });
(void)({ const Value t114490 = c2_52097; invoke(t114490, NM(141), SITE(77302), nullptr, uint32_t(0)); });
(void)({ const Value t114491 = c2_52097; ({ const Value t114492[] = {x_52098, Value((num(y_52099) - (0.3 * k_52103))), Value(Jmax(0.6, (0.17 * k_52103))), Value(0.0), Value(G.TAU19_1051)}; invoke(t114491, NM(158), SITE(77303), t114492, uint32_t(5)); }); });
(void)({ const Value t114493 = c2_52097; ({ const Value t114494[] = {Value((num(x_52098) - ((num(d_52101) * 0.1) * k_52103))), add(y_52099, Value((0.25 * k_52103))), Value(Jmax(0.7, (0.28 * k_52103))), Value(Jmax(1.0, (0.42 * k_52103))), Value(0.0), Value(0.0), Value(G.TAU19_1051)}; invoke(t114493, NM(142), SITE(77304), t114494, uint32_t(7)); }); });
(void)({ const Value t114495 = c2_52097; ({ const Value t114496[] = {x_52098, add(y_52099, Value((0.35 * k_52103))), Value(((num(d_52101) * 0.75) * k_52103)), Value(Jmax(0.6, (0.18 * k_52103)))}; invoke(t114495, NM(235), SITE(77305), t114496, uint32_t(4)); }); });
(void)({ const Value t114497 = c2_52097; invoke(t114497, NM(143), SITE(77306), nullptr, uint32_t(0)); });
return undefined;
}
// function 43433
Value w8410(const Call& c) { Globals& G = *now_; (void)c;   const Value w_52859 = c.fn->held_()[0];  Value X_52880 = c[0]; 
return Value(((-({ double t116299 = G.OURS_33; (t116299 - num(({ const Value t116296[] = {({ const Value t116297 = w_52859; ({ const Value t116298[] = {X_52880}; invoke(t116297, NM(98), SITE(78508), t116298, uint32_t(1)); }); })}; call(G.nearOf_42, undefined, t116296, uint32_t(1)); }))); })) + 0.25));
}
// function 43717
Value w8466(const Call& c) { (void)c;   const Value area5_53181 = c.fn->held_()[0]; const Value k_53179 = c.fn->held_()[1];  Value p_53201 = c[0]; 
return ({ const Value t116889[] = {p_53201, ({ const Value t116890 = get(k_53179, NM(263), SITE(78690)); ({ const Value t116891[] = {Value(function(w8467, "", 2, {}, 2))}; invoke(t116890, NM(41), SITE(78691), t116891, uint32_t(1)); }); }), made(SHAPE(190), {Value(2.0)})}; call(area5_53181, undefined, t116889, uint32_t(3)); });
}
// function 43743
Value w8473(const Call& c) { (void)c;     Value m3_53219 = c[0]; 
return get(m3_53219, NM(1900), SITE(78710));
}
// mam 44332
Value w8527(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53709 = c[0]; Value ph_53710 = c[1]; Value r_53711 = c[2]; 
Value a2_53712 = ({ const Value t117547[] = {Value((-0.8)), Value(0.8)}; call(r_53711, undefined, t117547, uint32_t(2)); }); double ca_53713 = std::cos(num(a2_53712)); double sa_53714 = std::sin(num(a2_53712)); Value k_53715 = ({ const Value t117548[] = {Value(1.15), Value(1.6)}; call(r_53711, undefined, t117548, uint32_t(2)); }); Value s0_53716 = ({ const Value t117549[] = {s2_53709, Value(7.0)}; call(G.hash_29, undefined, t117549, uint32_t(2)); }); Value s1_53717 = ({ const Value t117550[] = {s2_53709, Value(8.0)}; call(G.hash_29, undefined, t117550, uint32_t(2)); });
return Value(function(w8528, "", 3, {s0_53716, s1_53717, ph_53710, Value(ca_53713), Value(sa_53714), k_53715, s2_53709}, 2));
}
// function 47616
Value w8736(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value K_55010 = c.fn->held_()[0]; const Value x_55044 = c.fn->held_()[1]; const Value o_55041 = c.fn->held_()[2]; const double m3_55043 = num(c.fn->held_()[3]); const Value PY_55018 = c.fn->held_()[4]; const Value world_55019 = c.fn->held_()[5]; const Value z_55042 = c.fn->held_()[6];   
return ({ const Value t121266 = self; ({ const Value t121267[] = {K_55010, add(x_55044, Value(((({ Value t121268 = get(o_55041, NM(96), SITE(81920)); (num(t121268) * num(get(o_55041, NM(11), SITE(81921)))); }) * 0.46) * m3_55043))), Value((num(x_55044) - ((({ Value t121269 = get(o_55041, NM(96), SITE(81922)); (num(t121269) * num(get(o_55041, NM(11), SITE(81923)))); }) * 0.46) * m3_55043))), ({ const Value t121270[] = {({ const Value t121271 = world_55019; ({ const Value t121272[] = {get(o_55041, NM(64), SITE(81924))}; invoke(t121271, NM(344), SITE(81925), t121272, uint32_t(1)); }); }), z_55042}; call(PY_55018, undefined, t121270, uint32_t(2)); }), Value(m3_55043)}; invoke(t121266, NM(1080), SITE(81926), t121267, uint32_t(5)); }); });
}
// afloat2 55993
Value w9074(const Call& c) { Globals& G = *now_; (void)c;     Value K_56830 = c[0]; Value i_56831 = c[1]; Value T4_56832 = c[2]; Value v_56833 = c[3]; Value way2_56834 = c[4]; Value t124896 = c[5]; if (t124896.undef()) t124896 = get(i_56831, NM(88), SITE(84297)); Value z_56835 = t124896; 
Value R3_56836 = ({ const Value t124897[] = {K_56830}; call(G.river3_1603, undefined, t124897, uint32_t(1)); });
if (!truthy(R3_56836)) {
return null;
}
double dir_56837 = (less(({ const Value t124898 = T4_56832; ({ const Value t124899[] = {Value(2.0)}; invoke(t124898, NM(108), SITE(84298), t124899, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_56838 = ({ Value t124903 = get(i_56831, NM(64), SITE(84299)); add(t124903, (truthy(v_56833) ? ({ const Value t124900[] = {K_56830, way2_56834, v_56833, ({ const Value t124901 = T4_56832; ({ const Value t124902[] = {Value(3.0)}; invoke(t124901, NM(108), SITE(84300), t124902, uint32_t(1)); }); }), Value(dir_56837)}; call(G.run_281, undefined, t124900, uint32_t(5)); }) : Value(0.0))); }); Value deep4_56839 = ({ const Value t124904[] = {Value(({ Value t124907 = get(R3_56836, NM(401), SITE(84301)); (num(t124907) - num(({ const Value t124905 = get(K_56830, NM(63), SITE(84302)); ({ const Value t124906[] = {x_56838, z_56835}; invoke(t124905, NM(6), SITE(84303), t124906, uint32_t(2)); }); }))); })), Value(0.3), Value(1.6)}; call(G.ease_28, undefined, t124904, uint32_t(3)); }); double m3_56840 = ({ Value t124908 = get(K_56830, NM(166), SITE(84304)); (num(t124908) / num(add(z_56835, get(K_56830, NM(257), SITE(84305))))); }); Value X_56841 = ({ const Value t124909 = K_56830; ({ const Value t124910[] = {x_56838, z_56835}; invoke(t124909, NM(268), SITE(84306), t124910, uint32_t(2)); }); });
if (less(deep4_56839, Value(0.03), 0)) {
return null;
}
(void)({ const Value t124911 = get(K_56830, NM(110), SITE(84307)); const Value t124913 = get(t124911, NM(163), SITE(84308)); const double t124914 = (num(t124913) * num(deep4_56839)); set(t124911, NM(163), Value(t124914), SITE(84309)); t124914; });
return made(SHAPE(1489), {Value(dir_56837), X_56841, Value(m3_56840), ({ Obj* t124915 = object(4); copyInto(t124915, T4_56832); t124915->put(NM(90), X_56841); t124915->put(NM(33), ({ const Value t124916 = K_56830; ({ const Value t124917[] = {get(R3_56836, NM(401), SITE(84310)), z_56835}; invoke(t124916, NM(269), SITE(84311), t124917, uint32_t(2)); }); })); t124915->put(NM(200), Value(m3_56840)); Value{t124915}; })});
}
// function 56300
Value w9099(const Call& c) { (void)c;   const double l_57045 = num(c.fn->held_()[0]);  Value __57050 = c[0]; Value e_57051 = c[1]; 
return listed({listed({Value(((-l_57045) + (num(e_57051) * 4.0))), Value(3.6)}), listed({Value(((-l_57045) + (num(e_57051) * 4.0))), Value(5.4)})});
}
// regions4 57581
Value w9250(const Call& c) { Globals& G = *now_; (void)c;     Value old3_57860 = c[0]; Value shape11_57861 = c[1]; 
const Value t127481 = old3_57860; needObject(t127481); Value valley4_57862 = get(t127481, NM(278), SITE(85877)); Value village_57863 = get(t127481, NM(2801), SITE(85878)); Value pass2_57864 = get(t127481, NM(396), SITE(85879)); Value high4_57865 = get(t127481, NM(407), SITE(85880)); Value water5_57866 = made(SHAPE(1498), {Value(0.0), Value(true), Value(false), Value(array()), Value(900.0), Value(1700.0), Value(0.5), Value(0.1), Value(55.0), Value(26.0), listed({Value(70.0), Value(262.0)})});
return made(SHAPE(1499), {({ Obj* t127482 = object(32); copyInto(t127482, valley4_57862); copyInto(t127482, water5_57866); t127482->put(NM(18), TX(6775)); t127482->put(NM(401), add(get(G.LEVEL3_1656, NM(1491), SITE(85881)), Value(8.0))); t127482->put(NM(24), Value(2600.0)); t127482->put(NM(454), Value(4.0)); t127482->put(NM(376), listed({Value(320.0), Value(440.0)})); t127482->put(NM(455), Value(2.4)); t127482->put(NM(260), Value(7.0)); t127482->put(NM(108), listed({Value(240.0), Value(1500.0)})); t127482->put(NM(416), Value(0.2)); t127482->put(NM(420), Value(13.0)); t127482->put(NM(245), Value(2.2)); t127482->put(NM(402), add(get(G.LEVEL3_1656, NM(1491), SITE(85882)), Value(5.0))); t127482->put(NM(326), Value((-0.05))); t127482->put(NM(400), made(SHAPE(1008), {get(G.LEVEL3_1656, NM(1491), SITE(85883))})); t127482->put(NM(316), get(G.BANK2_1657, NM(1491), SITE(85884))); t127482->put(NM(2799), Value(true)); t127482->put(NM(448), Value(80.0)); t127482->put(NM(878), Value(0.52)); t127482->put(NM(636), listed({add(get(G.LEVEL3_1656, NM(1491), SITE(85885)), Value(130.0)), Value(1800.0), listed({Value(58.0), Value(80.0), Value(50.0)})})); t127482->put(NM(1768), get(G.SHAPE2_1661, NM(1491), SITE(85886))); t127482->put(NM(1446), Value(0.1)); t127482->put(NM(14), Value(1.2)); t127482->put(NM(342), listed({Value(92.0), Value(114.0), Value(58.0)})); t127482->put(NM(829), listed({listed({Value(104.0), Value(124.0), Value(62.0)}), listed({Value(90.0), Value(110.0), Value(56.0)}), listed({Value(116.0), Value(124.0), Value(72.0)})})); t127482->put(NM(1392), Value(0.2)); t127482->put(NM(434), listed({listed({TX(6776), Value(500.0), Value(900.0)}), listed({TX(6777), Value(500.0), Value(900.0)}), listed({TX(6778), Value(180.0), Value(252.0)}), listed({TX(6779), Value(250.0), Value(258.0)}), listed({TX(1863), Value(110.0), Value(170.0)}), listed({TX(6777), Value(500.0), Value(900.0)}), listed({TX(6780), Value(500.0), Value(900.0)}), listed({TX(6781), Value(160.0), Value(252.0)}), listed({TX(6776), Value(500.0), Value(900.0)}), listed({TX(6782), Value(270.0), Value(420.0)}), listed({TX(6778), Value(160.0), Value(252.0)})})); t127482->put(NM(872), Value(function(w9251, "species", 1, {}, 2))); t127482->put(NM(470), listed({listed({TX(6032), Value(2.0)}), listed({TX(6034), Value(2.4)}), listed({TX(6783), Value(1.4)}), listed({TX(6784), Value(1.0)})})); t127482->put(NM(1114), listed({listed({TX(6785), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(6786), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6787), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_1680}), listed({TX(6788), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.summer_1682}), listed({TX(6789), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6790), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1680}), listed({TX(6791), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1680}), listed({TX(6792), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.bath_1685}), listed({TX(1791), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1796), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1793), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.open3_1680}), listed({TX(6042), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1680}), listed({TX(6793), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6794), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.chest_1684}), listed({TX(6041), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_1680})})); t127482->put(NM(1413), listed({listed({TX(6795), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_1680}), listed({TX(1059), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_1680}), listed({TX(1067), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1680}), listed({TX(6043), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1680})})); Value{t127482}; }), ({ Obj* t127483 = object(9); copyInto(t127483, village_57863); t127483->put(NM(18), TX(6796)); t127483->put(NM(425), TX(6797)); t127483->put(NM(872), Value(function(w9252, "species", 1, {}, 2))); t127483->put(NM(420), Value(6.0)); t127483->put(NM(434), listed({listed({TX(1863), Value(120.0), Value(200.0)}), listed({TX(6777), Value(200.0), Value(380.0)}), listed({TX(6780), Value(140.0), Value(260.0)})})); t127483->put(NM(470), listed({listed({TX(6034), Value(3.0)}), listed({TX(6033), Value(2.0)}), listed({TX(6032), Value(1.4)})})); t127483->put(NM(1114), listed({listed({TX(6785), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6042), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1680}), listed({TX(6789), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(6788), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.summer_1682}), listed({TX(6787), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1680}), listed({TX(1791), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(6046), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(6790), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1680}), listed({TX(6794), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.chest_1684}), listed({TX(6043), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.open3_1680}), listed({TX(3379), Value(1.4), Value(53.0), Value(56.0), Value(0.0), G.open3_1680}), listed({TX(2113), Value(1.0), Value(0.0), Value(0.0)})})); t127483->put(NM(1413), listed({listed({TX(1059), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1680}), listed({TX(6795), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.open3_1680}), listed({TX(1067), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1680})})); Value{t127483}; }), ({ Obj* t127484 = object(27); copyInto(t127484, valley4_57862); copyInto(t127484, water5_57866); t127484->put(NM(18), TX(6798)); t127484->put(NM(401), add(get(G.LEVEL3_1656, NM(2803), SITE(85887)), Value(8.0))); t127484->put(NM(24), Value(2800.0)); t127484->put(NM(454), Value(4.0)); t127484->put(NM(376), listed({Value(340.0), Value(460.0)})); t127484->put(NM(455), Value(2.4)); t127484->put(NM(260), Value(6.0)); t127484->put(NM(108), listed({Value(300.0), Value(1900.0)})); t127484->put(NM(416), Value(0.3)); t127484->put(NM(420), Value(12.0)); t127484->put(NM(245), Value(3.0)); t127484->put(NM(402), add(get(G.LEVEL3_1656, NM(2803), SITE(85888)), Value(5.0))); t127484->put(NM(326), Value((-0.03))); t127484->put(NM(400), made(SHAPE(1008), {get(G.LEVEL3_1656, NM(2803), SITE(85889))})); t127484->put(NM(316), get(G.BANK2_1657, NM(2803), SITE(85890))); t127484->put(NM(878), Value(0.4)); t127484->put(NM(636), listed({add(get(G.LEVEL3_1656, NM(2803), SITE(85891)), Value(110.0)), Value(1840.0), listed({Value(44.0), Value(66.0), Value(50.0)})})); t127484->put(NM(1768), get(G.SHAPE2_1661, NM(2803), SITE(85892))); t127484->put(NM(62), Value(0.14)); t127484->put(NM(871), Value(0.36)); t127484->put(NM(1446), Value(0.4)); t127484->put(NM(434), listed({listed({TX(6040), Value(160.0), Value(252.0)}), listed({TX(6799), Value(250.0), Value(258.0)}), listed({TX(6800), Value(128.0), Value(129.0)}), listed({TX(6781), Value(160.0), Value(252.0)}), listed({TX(6782), Value(270.0), Value(420.0)}), listed({TX(6801), Value(500.0), Value(900.0)}), listed({TX(6040), Value(150.0), Value(240.0)}), listed({TX(6780), Value(500.0), Value(900.0)}), listed({TX(1865), Value(104.0), Value(128.0)}), listed({TX(6801), Value(500.0), Value(900.0)}), listed({TX(1781), Value(104.0), Value(126.0)})})); t127484->put(NM(470), listed({listed({TX(6032), Value(2.0)}), listed({TX(6783), Value(2.0)}), listed({TX(6034), Value(1.6)}), listed({TX(6784), Value(1.6)}), listed({TX(6035), Value(1.0)})})); t127484->put(NM(1114), listed({listed({TX(6060), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1680}), listed({TX(6786), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6802), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1680}), listed({TX(6803), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1680}), listed({TX(6804), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(1796), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1793), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.open3_1680}), listed({TX(1791), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6792), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.bath_1685}), listed({TX(6041), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_1680}), listed({TX(6042), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1680}), listed({TX(6767), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_1681}), listed({TX(6771), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(6239), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.summer_1682})})); t127484->put(NM(1413), listed({listed({TX(723), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1680}), listed({TX(6805), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.summer_1682}), listed({TX(2196), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1680})})); Value{t127484}; }), ({ Obj* t127485 = object(32); copyInto(t127485, valley4_57862); copyInto(t127485, water5_57866); t127485->put(NM(18), TX(6806)); t127485->put(NM(401), add(get(G.LEVEL3_1656, NM(2798), SITE(85893)), Value(11.0))); t127485->put(NM(24), Value(2800.0)); t127485->put(NM(454), Value(4.0)); t127485->put(NM(376), listed({Value(360.0), Value(500.0)})); t127485->put(NM(455), Value(2.2)); t127485->put(NM(260), Value(5.0)); t127485->put(NM(108), listed({Value(340.0), Value(2200.0)})); t127485->put(NM(416), Value(0.35)); t127485->put(NM(420), Value(12.0)); t127485->put(NM(245), Value(3.4)); t127485->put(NM(402), add(get(G.LEVEL3_1656, NM(2798), SITE(85894)), Value(7.0))); t127485->put(NM(326), Value(0.12)); t127485->put(NM(400), made(SHAPE(1008), {get(G.LEVEL3_1656, NM(2798), SITE(85895))})); t127485->put(NM(316), get(G.BANK2_1657, NM(2798), SITE(85896))); t127485->put(NM(1648), Value(true)); t127485->put(NM(2505), Value(true)); t127485->put(NM(636), listed({add(get(G.LEVEL3_1656, NM(2798), SITE(85897)), Value(330.0)), Value(1840.0), listed({Value(54.0), Value(74.0), Value(48.0)})})); t127485->put(NM(1768), get(G.SHAPE2_1661, NM(2798), SITE(85898))); t127485->put(NM(1330), listed({Value(96.0), Value(122.0), Value(60.0)})); t127485->put(NM(342), listed({Value(94.0), Value(116.0), Value(58.0)})); t127485->put(NM(829), listed({listed({Value(108.0), Value(122.0), Value(62.0)}), listed({Value(120.0), Value(122.0), Value(72.0)})})); t127485->put(NM(1392), Value(0.1)); t127485->put(NM(871), Value(0.18)); t127485->put(NM(62), Value(0.12)); t127485->put(NM(434), listed({listed({TX(6807), Value(520.0), Value(860.0)}), listed({TX(6808), Value(260.0), Value(520.0)}), listed({TX(1865), Value(200.0), Value(340.0)}), listed({TX(6808), Value(320.0), Value(620.0)}), listed({TX(6809), Value(170.0), Value(240.0)}), listed({TX(178), Value(460.0), Value(800.0)}), listed({TX(6810), Value(700.0), Value(1100.0)}), listed({TX(6811), Value(700.0), Value(1100.0)}), listed({TX(6808), Value(240.0), Value(420.0)}), listed({TX(6782), Value(270.0), Value(420.0)})})); t127485->put(NM(872), Value(function(w9253, "species", 1, {}, 2))); t127485->put(NM(470), listed({listed({TX(6783), Value(2.0)}), listed({TX(6034), Value(1.6)}), listed({TX(6812), Value(2.0)}), listed({TX(6035), Value(1.0)}), listed({TX(2177), Value(0.6)})})); t127485->put(NM(1114), listed({listed({TX(6813), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.autumn_1683}), listed({TX(6814), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6815), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.autumn_1683}), listed({TX(6816), Value(1.8), Value(0.0), Value(0.0)}), listed({TX(6817), Value(0.8), Value(0.0), Value(0.0)}), listed({TX(1793), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_1680}), listed({TX(1791), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1796), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6793), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1780), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1680}), listed({TX(6041), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_1680}), listed({TX(6818), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1680}), listed({TX(6819), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.summer_1682}), listed({TX(6804), Value(0.8), Value(0.0), Value(0.0)})})); t127485->put(NM(1413), listed({listed({TX(6820), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.summer_1682}), listed({TX(2196), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1680}), listed({TX(6794), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.chest_1684})})); Value{t127485}; }), ({ Obj* t127486 = object(27); copyInto(t127486, high4_57865); t127486->put(NM(18), TX(6821)); t127486->put(NM(401), Value(1560.0)); t127486->put(NM(24), Value(3400.0)); t127486->put(NM(454), Value(26.0)); t127486->put(NM(376), listed({Value(340.0), Value(480.0)})); t127486->put(NM(455), Value(5.0)); t127486->put(NM(260), Value(5.6)); t127486->put(NM(394), Value(55.0)); t127486->put(NM(395), Value(26.0)); t127486->put(NM(108), listed({Value(220.0), Value(1500.0)})); t127486->put(NM(416), Value(0.28)); t127486->put(NM(245), Value(4.4)); t127486->put(NM(326), Value(0.02)); t127486->put(NM(1361), Value(true)); t127486->put(NM(1768), get(G.SHAPE2_1661, NM(2804), SITE(85899))); t127486->put(NM(275), Value(1300.0)); t127486->put(NM(435), Value(2400.0)); t127486->put(NM(636), listed({Value(1540.0), Value(1900.0), listed({Value(48.0), Value(70.0), Value(52.0)})})); t127486->put(NM(342), listed({Value(94.0), Value(118.0), Value(60.0)})); t127486->put(NM(829), listed({listed({Value(108.0), Value(130.0), Value(66.0)}), listed({Value(96.0), Value(118.0), Value(58.0)})})); t127486->put(NM(871), Value(0.3)); t127486->put(NM(1339), Value(0.2)); t127486->put(NM(434), listed({listed({TX(6822), Value(1810.0), Value(1900.0)}), listed({TX(6823), Value(140.0), Value(280.0)}), listed({TX(6824), Value(1810.0), Value(1900.0)}), listed({TX(6825), Value(920.0), Value(1000.0)}), listed({TX(1865), Value(150.0), Value(260.0)}), listed({TX(6826), Value(420.0), Value(760.0)}), listed({TX(6824), Value(1810.0), Value(1900.0)}), listed({TX(6823), Value(160.0), Value(320.0)}), listed({TX(6827), Value(320.0), Value(640.0)}), listed({TX(6825), Value(1810.0), Value(1900.0)}), listed({TX(6822), Value(1810.0), Value(1900.0)}), listed({TX(6828), Value(500.0), Value(900.0)}), listed({TX(1863), Value(180.0), Value(300.0)})})); t127486->put(NM(872), Value(function(w9254, "species", 1, {}, 2))); t127486->put(NM(1114), listed({listed({TX(6060), Value(2.6), Value(58.0), Value(120.0), Value(0.0), G.open3_1680}), listed({TX(967), Value(1.6), Value(58.0), Value(100.0), Value(0.0), G.day2_1679}), listed({TX(6829), Value(1.8), Value(60.0), Value(120.0)}), listed({TX(6770), Value(1.8), Value(0.0), Value(0.0), Value(0.0), G.open3_1680}), listed({TX(6830), Value(1.4), Value(54.0), Value(66.0), Value(0.0), G.open3_1680}), listed({TX(6831), Value(1.2), Value(54.0), Value(62.0)}), listed({TX(6832), Value(1.2), Value(54.0), Value(58.0)}), listed({TX(6833), Value(1.4), Value(58.0), Value(84.0), Value(0.0), G.open3_1680}), listed({TX(1793), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_1680}), listed({TX(1791), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(718), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.open3_1680}), listed({TX(6834), Value(1.4), Value(53.0), Value(66.0), Value(0.0), G.open3_1680}), listed({TX(6835), Value(2.4), Value(56.0), Value(90.0), Value(0.0), G.snowy2_1681}), listed({TX(6836), Value(1.4), Value(56.0), Value(70.0), Value(0.0), G.snowy2_1681}), listed({TX(6041), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_1680}), listed({TX(6793), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1804), Value(1.0), Value(80.0), Value(150.0), Value(0.0), G.day2_1679}), listed({TX(6837), Value(0.8), Value(54.0), Value(60.0), Value(0.0), G.open3_1680}), listed({TX(610), Value(1.2), Value(0.0), Value(0.0), Value(1.0), G.open3_1680}), listed({TX(6838), Value(0.8), Value(0.0), Value(0.0), Value(1.0)})})); t127486->put(NM(1413), listed({listed({TX(6839), Value(1.4), Value(130.0), Value(220.0), Value(0.0), G.day2_1679}), listed({TX(6840), Value(1.4), Value(54.0), Value(56.0), Value(0.0), G.autumn_1683}), listed({TX(6795), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_1680}), listed({TX(6841), Value(1.4), Value(58.0), Value(80.0), Value(0.0), G.open3_1680})})); Value{t127486}; }), ({ Obj* t127487 = object(34); copyInto(t127487, high4_57865); t127487->put(NM(18), TX(6842)); t127487->put(NM(479), Value(0.9)); t127487->put(NM(401), Value(1960.0)); t127487->put(NM(24), Value(3200.0)); t127487->put(NM(454), Value(22.0)); t127487->put(NM(376), listed({Value(320.0), Value(460.0)})); t127487->put(NM(455), Value(6.0)); t127487->put(NM(260), Value(5.8)); t127487->put(NM(394), Value(30.0)); t127487->put(NM(395), Value(20.0)); t127487->put(NM(108), listed({Value(160.0), Value(900.0)})); t127487->put(NM(416), Value(0.24)); t127487->put(NM(245), Value(6.0)); t127487->put(NM(326), Value(0.0)); t127487->put(NM(2707), Value(true)); t127487->put(NM(1768), get(G.SHAPE2_1661, NM(589), SITE(85900))); t127487->put(NM(275), Value(1000.0)); t127487->put(NM(435), Value(1900.0)); t127487->put(NM(636), listed({Value(900.0), Value(1700.0), listed({Value(70.0), Value(84.0), Value(62.0)})})); t127487->put(NM(342), listed({Value(120.0), Value(121.0), Value(112.0)})); t127487->put(NM(829), listed({listed({Value(106.0), Value(116.0), Value(88.0)}), listed({Value(130.0), Value(128.0), Value(120.0)})})); t127487->put(NM(1392), Value(0.06)); t127487->put(NM(871), Value(0.1)); t127487->put(NM(62), Value(0.0)); t127487->put(NM(1339), Value(0.3)); t127487->put(NM(1389), listed({Value(138.0), Value(142.0), Value(104.0)})); t127487->put(NM(1330), listed({Value(120.0), Value(118.0), Value(112.0)})); t127487->put(NM(1404), Value(1500.0)); t127487->put(NM(411), Value(true)); t127487->put(NM(434), listed({listed({TX(6843), Value(1810.0), Value(1900.0)}), listed({TX(174), Value(430.0), Value(470.0)}), listed({TX(6844), Value(320.0), Value(640.0)}), listed({TX(6843), Value(1810.0), Value(1900.0)}), listed({TX(6843), Value(1810.0), Value(1900.0)}), listed({TX(6827), Value(320.0), Value(640.0)}), listed({TX(6748), Value(1300.0), Value(1750.0)}), listed({TX(6845), Value(420.0), Value(760.0)}), listed({TX(6828), Value(500.0), Value(900.0)})})); t127487->put(NM(872), Value(function(w9255, "species", 1, {}, 2))); t127487->put(NM(1114), listed({listed({TX(6846), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(6830), Value(2.4), Value(54.0), Value(70.0), Value(0.0), G.open3_1680}), listed({TX(6834), Value(3.0), Value(53.0), Value(66.0), Value(0.0), G.open3_1680}), listed({TX(468), Value(2.0), Value(56.0), Value(120.0), Value(0.0), G.day2_1679}), listed({TX(1804), Value(1.6), Value(58.0), Value(140.0), Value(0.0), G.day2_1679}), listed({TX(6847), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1680}), listed({TX(6838), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6831), Value(1.2), Value(54.0), Value(60.0)}), listed({TX(1793), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_1680}), listed({TX(1791), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(610), Value(1.8), Value(0.0), Value(0.0), Value(1.0), G.open3_1680}), listed({TX(6848), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6849), Value(2.0), Value(60.0), Value(110.0), Value(0.0), G.snowy2_1681}), listed({TX(6770), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1680}), listed({TX(1796), Value(0.8), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6771), Value(0.8), Value(0.0), Value(0.0), Value(0.0), G.open3_1680})})); t127487->put(NM(1413), listed({listed({TX(6841), Value(2.0), Value(58.0), Value(80.0), Value(0.0), G.open3_1680}), listed({TX(6850), Value(2.0), Value(58.0), Value(90.0), Value(0.0), G.snowy2_1681}), listed({TX(723), Value(1.0), Value(54.0), Value(58.0), Value(0.0), G.open3_1680})})); Value{t127487}; }), ({ Obj* t127488 = object(22); copyInto(t127488, high4_57865); t127488->put(NM(18), TX(6851)); t127488->put(NM(479), Value(0.85)); t127488->put(NM(401), Value(1770.0)); t127488->put(NM(454), Value(12.0)); t127488->put(NM(24), Value(4000.0)); t127488->put(NM(260), Value(5.0)); t127488->put(NM(108), listed({Value(300.0), Value(2000.0)})); t127488->put(NM(416), Value(0.42)); t127488->put(NM(326), Value((-0.04))); t127488->put(NM(275), Value(1300.0)); t127488->put(NM(435), Value(2400.0)); t127488->put(NM(871), Value(0.62)); t127488->put(NM(62), Value(0.05)); t127488->put(NM(1339), Value(0.06)); t127488->put(NM(636), listed({Value(1500.0), Value(2150.0), G.larchwood_1687})); t127488->put(NM(342), listed({Value(104.0), Value(116.0), Value(66.0)})); t127488->put(NM(829), listed({listed({Value(116.0), Value(126.0), Value(70.0)}), listed({Value(102.0), Value(114.0), Value(62.0)})})); t127488->put(NM(434), listed({listed({TX(6852), Value(300.0), Value(560.0)}), listed({TX(6853), Value(420.0), Value(760.0)}), listed({TX(174), Value(430.0), Value(470.0)}), listed({TX(6809), Value(220.0), Value(400.0)}), listed({TX(6852), Value(340.0), Value(620.0)}), listed({TX(1865), Value(150.0), Value(260.0)}), listed({TX(6823), Value(150.0), Value(300.0)}), listed({TX(174), Value(430.0), Value(470.0)}), listed({TX(6845), Value(520.0), Value(820.0)}), listed({TX(6827), Value(340.0), Value(700.0)})})); t127488->put(NM(872), Value(function(w9256, "species", 1, {}, 2))); t127488->put(NM(1114), listed({listed({TX(6766), Value(2.4), Value(56.0), Value(76.0), Value(0.0), G.snowy2_1681}), listed({TX(6835), Value(3.0), Value(56.0), Value(90.0), Value(0.0), G.snowy2_1681}), listed({TX(6854), Value(1.6), Value(120.0), Value(260.0), Value(0.0), G.snowy2_1681}), listed({TX(6855), Value(1.6), Value(54.0), Value(60.0), Value(0.0), G.open3_1680}), listed({TX(6060), Value(2.0), Value(58.0), Value(120.0), Value(0.0), G.open3_1680}), listed({TX(1802), Value(1.8), Value(60.0), Value(120.0)}), listed({TX(1803), Value(1.2), Value(60.0), Value(110.0), Value(0.0), Value(function(w9257, "", 1, {}, 2))}), listed({TX(1793), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_1680}), listed({TX(6770), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1680}), listed({TX(6834), Value(1.4), Value(53.0), Value(66.0), Value(0.0), G.open3_1680}), listed({TX(6829), Value(1.4), Value(60.0), Value(120.0)}), listed({TX(6856), Value(1.0), Value(54.0), Value(60.0), Value(0.0), G.open3_1680}), listed({TX(6857), Value(1.0), Value(54.0), Value(70.0), Value(0.0), G.day2_1679}), listed({TX(6804), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1791), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1796), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6771), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(610), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.open3_1680}), listed({TX(967), Value(1.2), Value(58.0), Value(100.0), Value(0.0), G.day2_1679})})); t127488->put(NM(1413), listed({listed({TX(723), Value(1.0), Value(56.0), Value(62.0), Value(0.0), G.open3_1680}), listed({TX(6850), Value(1.6), Value(56.0), Value(80.0), Value(0.0), G.snowy2_1681}), listed({TX(6839), Value(1.4), Value(130.0), Value(220.0), Value(0.0), G.day2_1679}), listed({TX(6795), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_1680})})); Value{t127488}; }), ({ Obj* t127489 = object(16); copyInto(t127489, pass2_57864); t127489->put(NM(18), TX(6858)); t127489->put(NM(411), Value(false)); t127489->put(NM(342), listed({Value(104.0), Value(110.0), Value(82.0)})); t127489->put(NM(829), listed({listed({Value(112.0), Value(118.0), Value(84.0)}), listed({Value(98.0), Value(108.0), Value(74.0)})})); t127489->put(NM(1330), listed({Value(112.0), Value(114.0), Value(100.0)})); t127489->put(NM(871), Value(0.3)); t127489->put(NM(1339), Value(0.62)); t127489->put(NM(636), listed({Value(900.0), Value(1500.0), listed({Value(52.0), Value(72.0), Value(52.0)})})); t127489->put(NM(1768), ({ const Value t127490[] = {Value(0.09), Value(0.34), Value(60.0), Value(0.034)}; call(shape11_57861, undefined, t127490, uint32_t(4)); })); t127489->put(NM(396), ({ Obj* t127491 = object(3); copyInto(t127491, get(pass2_57864, NM(396), SITE(85901))); t127491->put(NM(399), listed({Value(1960.0), Value(2360.0)})); t127491->put(NM(408), listed({Value(2800.0), Value(700.0), Value(0.14)})); Value{t127491}; })); t127489->put(NM(428), listed({listed({TX(44), Value(3.0), Value(40.0), Value(120.0), Value(20.0), Value(60.0)}), listed({TX(45), Value(1.0), Value(120.0), Value(700.0)}), listed({TX(46), Value(2.0), Value(80.0), Value(300.0)})})); t127489->put(NM(434), listed({listed({TX(6748), Value(1300.0), Value(1750.0)}), listed({TX(6826), Value(360.0), Value(700.0)}), listed({TX(174), Value(430.0), Value(470.0)}), listed({TX(6810), Value(640.0), Value(1100.0)}), listed({TX(6827), Value(320.0), Value(640.0)}), listed({TX(6747), Value(340.0), Value(700.0)}), listed({TX(6749), Value(190.0), Value(420.0)}), listed({TX(6844), Value(300.0), Value(600.0)}), listed({TX(6845), Value(420.0), Value(760.0)}), listed({TX(6811), Value(760.0), Value(1200.0)}), listed({TX(6809), Value(260.0), Value(460.0)})})); t127489->put(NM(872), Value(function(w9258, "species", 3, {}, 2))); t127489->put(NM(1114), listed({listed({TX(6859), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(6860), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1680}), listed({TX(6771), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1680}), listed({TX(6847), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1680}), listed({TX(6041), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1680}), listed({TX(6834), Value(2.4), Value(53.0), Value(66.0), Value(0.0), Value(function(w9259, "", 1, {}, 2))}), listed({TX(468), Value(1.6), Value(56.0), Value(130.0), Value(0.0), Value(function(w9260, "", 1, {}, 2))}), listed({TX(6861), Value(1.4), Value(54.0), Value(90.0), Value(0.0), G.open3_1680}), listed({TX(6060), Value(2.0), Value(56.0), Value(120.0), Value(0.0), Value(function(w9261, "", 1, {}, 2))}), listed({TX(6837), Value(0.8), Value(54.0), Value(60.0), Value(0.0), G.open3_1680}), listed({TX(6838), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6831), Value(1.0), Value(54.0), Value(60.0)}), listed({TX(1793), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_1680}), listed({TX(1791), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(610), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_1680}), listed({TX(6849), Value(2.0), Value(60.0), Value(110.0), Value(0.0), G.snowy2_1681}), listed({TX(6862), Value(1.2), Value(54.0), Value(58.0), Value(0.0), G.snowy2_1681}), listed({TX(6848), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1802), Value(0.8), Value(60.0), Value(110.0), Value(0.0), Value(function(w9262, "", 1, {}, 2))})})); t127489->put(NM(1413), listed({listed({TX(6795), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_1680}), listed({TX(6855), Value(1.6), Value(54.0), Value(60.0), Value(0.0), G.open3_1680}), listed({TX(6841), Value(1.6), Value(58.0), Value(80.0), Value(0.0), G.open3_1680}), listed({TX(2819), Value(1.2), Value(0.0), Value(0.0), Value(1.0), G.open3_1680})})); Value{t127489}; }), ({ Obj* t127492 = object(7); copyInto(t127492, village_57863); t127492->put(NM(18), TX(6863)); t127492->put(NM(425), TX(1857)); t127492->put(NM(420), Value(6.0)); t127492->put(NM(434), listed({listed({TX(6864), Value(420.0), Value(760.0)}), listed({TX(6865), Value(110.0), Value(180.0)}), listed({TX(6866), Value(380.0), Value(700.0)}), listed({TX(6867), Value(420.0), Value(760.0)}), listed({TX(6865), Value(120.0), Value(220.0)}), listed({TX(1864), Value(150.0), Value(260.0)})})); t127492->put(NM(1114), listed({listed({TX(6763), Value(5.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_1681}), listed({TX(6765), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(6764), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_1681}), listed({TX(6769), Value(1.6), Value(0.0), Value(0.0), Value(0.0), Value(function(w9263, "", 1, {}, 2))}), listed({TX(6768), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.snowy2_1681}), listed({TX(6836), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.snowy2_1681}), listed({TX(6766), Value(1.6), Value(53.0), Value(56.0), Value(0.0), G.snowy2_1681}), listed({TX(6868), Value(1.2), Value(56.0), Value(62.0), Value(0.0), Value(function(w9264, "", 1, {}, 2))}), listed({TX(6770), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1680}), listed({TX(6042), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1680}), listed({TX(6046), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(6052), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(1791), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(6767), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_1681}), listed({TX(2113), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(6832), Value(0.8), Value(0.0), Value(0.0), Value(0.0), G.open3_1680})})); t127492->put(NM(1413), listed({listed({TX(2196), Value(1.6), Value(53.0), Value(56.0), Value(0.0), G.open3_1680}), listed({TX(6869), Value(1.4), Value(53.0), Value(56.0), Value(0.0), G.snowy2_1681}), listed({TX(1059), Value(1.0), Value(53.0), Value(56.0), Value(0.0), G.day2_1679}), listed({TX(6839), Value(1.0), Value(130.0), Value(200.0), Value(0.0), G.day2_1679})})); Value{t127492}; })});
}
// function 57784
Value w9257(const Call& c) { (void)c;     Value e_57873 = c[0]; 
return Value((less(get(e_57873, NM(308), SITE(85902)), Value(250.0), 1) && less(get(e_57873, NM(308), SITE(85903)), Value(300.0), 0)));
}
// Pk 57860
Value w9274(const Call& c) { (void)c;     Value K_57914 = c[0]; Value T4_57915 = c[1]; 
return ({ const Value t127537 = global(NM(2), SITE(85942)); ({ const Value t127538[] = {f92(K_57914, T4_57915, undefined), made(SHAPE(414), {K_57914})}; invoke(t127537, NM(406), SITE(85943), t127538, uint32_t(2)); }); });
}
// pad2 58889
Value f9379(double x_58403, double y_58404, double a2_58405, double r_58406, double deep4_58407, Value m3_58401, Value s2_58400) { Globals& G = *now_; 
Value l_58408 = Value(array()); double cx_58409 = (x_58403 + (std::sin(a2_58405) * r_58406)); double cy_58410 = (y_58404 + (std::cos(a2_58405) * r_58406));
{ double e_58411 = 0.0;
for (; (e_58411 < 8.0); (e_58411 = (e_58411 + 1.0))) {
{
double t_58412 = ({ double t128578 = (e_58411 / 8.0); (t128578 * G.TAU33_1722); });
(void)({ const Value t128579 = l_58408; ({ const Value t128580[] = {listed({Value(((cx_58409 + (((std::cos(t_58412) * r_58406) * 0.72) * std::cos(a2_58405))) + ((std::sin(t_58412) * r_58406) * std::sin(a2_58405)))), Value(Jmax(0.0, ((cy_58410 - (((std::cos(t_58412) * r_58406) * 0.72) * std::sin(a2_58405))) + ((std::sin(t_58412) * r_58406) * std::cos(a2_58405)))))})}; invoke(t128579, NM(5), SITE(86546), t128580, uint32_t(1)); }); });
}
} }
(void)({ const Value t128581 = m3_58401; ({ const Value t128582[] = {l_58408}; invoke(t128581, NM(5), SITE(86547), t128582, uint32_t(1)); }); });
if (truthy(deep4_58407)) {
{
for (Walk t128583(listed({Value((-1.0)), Value(1.0)})); t128583.next();) { Value d_58413 = t128583.now();
if (less(({ const Value t128584[] = {s2_58400, lengthOf(m3_58401, SITE(86548))}; call(G.hash_29, undefined, t128584, uint32_t(2)); }), Value(0.82), 0)) {
(void)f9379((x_58403 + ((std::sin(a2_58405) * r_58406) * 1.8)), (y_58404 + ((std::cos(a2_58405) * r_58406) * 1.8)), (a2_58405 + (num(d_58413) * (0.45 + (0.4 * num(({ const Value t128585[] = {s2_58400, lengthOf(m3_58401, SITE(86549)), Value(2.0)}; call(G.hash_29, undefined, t128585, uint32_t(3)); })))))), (r_58406 * 0.82), (deep4_58407 - 1.0), m3_58401, s2_58400);
}
}
}
}
return undefined;
}
// people2 59368
Value w9404(const Call& c) { Globals& G = *now_; (void)c;     Value K_58493 = c[0]; Value i_58494 = c[1]; Value x_58495 = c[2]; Value z_58496 = c[3]; Value seed2_58497 = c[4]; Value t128694 = c[5]; if (t128694.undef()) t128694 = Value(object()); Value o_58498 = t128694; 
return ({ const Value t128695 = K_58493; ({ const Value t128696[] = {add(get(i_58494, NM(64), SITE(86589)), x_58495), z_58496, ({ Obj* t128697 = object(4); copyInto(t128697, ({ const Value t128698 = K_58493; ({ const Value t128699[] = {seed2_58497}; invoke(t128698, NM(330), SITE(86590), t128699, uint32_t(1)); }); })); t128697->put(NM(125), Value((less(({ const Value t128700[] = {seed2_58497, Value(4.0)}; call(G.hash_29, undefined, t128700, uint32_t(2)); }), Value(0.6), 0) ? 2.0 : 0.0))); t128697->put(NM(126), ({ Value t128701 = listed({TX(6921), TX(6922), TX(6923)}); element(t128701, Jmod(num(seed2_58497), 3.0)); })); copyInto(t128697, o_58498); Value{t128697}; })}; invoke(t128695, NM(107), SITE(86591), t128696, uint32_t(3)); }); });
}
// over8 60871
Value w9550(const Call& c) { (void)c;     Value first3_59335 = c[0]; Value water5_59336 = c[1]; 
return Value(function(w9551, "", 9, {first3_59335, water5_59336}, 2));
}
// milepin 63982
Value w9813(const Call& c) { (void)c;     Value K_60685 = c[0]; Value q2_60686 = c[1]; Value T4_60687 = c[2]; 
Value P14_60688 = f92(K_60685, T4_60687, undefined);
(void)({ const Value t134473 = P14_60688; ({ const Value t134474[] = {listed({listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(2.6)})}), listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(2.6)})})}), get(P14_60688, NM(205), SITE(90166)), Value(1.2)}; invoke(t134473, NM(213), SITE(90167), t134474, uint32_t(3)); }); });
(void)({ const Value t134475 = P14_60688; ({ const Value t134476[] = {Value((-1.1)), Value(1.2), Value(2.2), Value(1.6), listed({Value(220.0), Value(100.0), Value(50.0)})}; invoke(t134475, NM(212), SITE(90168), t134476, uint32_t(5)); }); });
(void)({ const Value t134477 = P14_60688; ({ const Value t134478[] = {Value(toStr(Value((1.0 + Jmod(std::fabs(num(get(q2_60686, NM(92), SITE(90169)))), 11.0))))), Value(0.0), Value(1.5), Value(1.2), listed({Value(250.0), Value(246.0), Value(236.0)})}; invoke(t134477, NM(60), SITE(90170), t134478, uint32_t(5)); }); });
for (Walk t134479(listed({Value((-4.0)), Value((-3.4)), Value(3.6)})); t134479.next();) { Value a2_60689 = t134479.now();
(void)({ const Value t134480 = P14_60688; ({ const Value t134481[] = {listed({listed({Value((num(a2_60689) - 0.25)), Value(0.0)}), listed({a2_60689, Value(0.8)}), listed({add(a2_60689, Value(0.25)), Value(0.0)})}), listed({Value(226.0), Value(110.0), Value(50.0)})}; invoke(t134480, NM(211), SITE(90171), t134481, uint32_t(2)); }); });
}
return undefined;
}
// stargazers 64005
Value w9815(const Call& c) { Globals& G = *now_; (void)c;     Value K_60694 = c[0]; Value q2_60695 = c[1]; Value T4_60696 = c[2]; 
Value P14_60697 = f92(K_60694, T4_60696, undefined);
if ((less(get(get(K_60694, NM(102), SITE(90205)), NM(83), SITE(90206)), Value(0.1), 1) || less(get(get(K_60694, NM(154), SITE(90207)), NM(328), SITE(90208)), Value((-6.0)), 1))) {
return undefined;
}
for (Walk t134506(listed({listed({Value((-2.4)), Value(1.0)}), listed({Value(2.2), Value((-1.0))})})); t134506.next();) { const Value t134507 = listOf(t134506.now()); Value a2_60698 = element(t134507, 0.0); Value d_60699 = element(t134507, 1.0);
{
(void)({ const Value t134508 = P14_60697; ({ const Value t134509[] = {listed({listed({listed({Value((num(a2_60698) - 0.5)), Value(0.0)}), listed({a2_60698, Value(1.1)}), listed({add(a2_60698, Value(0.5)), Value(0.0)})}), listed({listed({a2_60698, Value(1.1)}), listed({a2_60698, Value(0.1)})})}), get(P14_60697, NM(205), SITE(90209)), Value(1.0)}; invoke(t134508, NM(213), SITE(90210), t134509, uint32_t(3)); }); });
(void)({ const Value t134510 = P14_60697; ({ const Value t134511[] = {Value((num(a2_60698) - (0.5 * num(d_60699)))), Value(0.95), add(a2_60698, Value((0.7 * num(d_60699)))), Value(1.75), Value(0.24), listed({Value(200.0), Value(204.0), Value(206.0)})}; invoke(t134510, NM(214), SITE(90211), t134511, uint32_t(6)); }); });
(void)({ const Value t134512[] = {K_60694, q2_60695, Value((num(a2_60698) - (1.1 * num(d_60699)))), made(SHAPE(1560), {d_60699, TX(615), Value(3.0)}), Value((less(a2_60698, Value(0.0), 1) ? 2.0 : 0.0))}; call(G.one4_1905, undefined, t134512, uint32_t(5)); });
}
}
(void)({ const Value t134513 = P14_60697; ({ const Value t134514[] = {Value(0.0), Value(0.5), Value(2.4), listed({Value(255.0), Value(60.0), Value(46.0)}), Value(0.8)}; invoke(t134513, NM(225), SITE(90212), t134514, uint32_t(5)); }); });
(void)({ const Value t134515[] = {K_60694, q2_60695, Value(0.4), made(SHAPE(1545), {TX(856), Value(1.0), Value(3.0)}), Value(4.0)}; call(G.one4_1905, undefined, t134515, uint32_t(5)); });
(void)({ const Value t134516[] = {K_60694, q2_60695, Value(7.6), TX(2042), Value(4.8), ({ Value t134517 = G.PAINT2_1909; element(t134517, Jmod(std::fabs(num(get(q2_60695, NM(92), SITE(90213)))), 7.0)); }), Value((-1.0))}; call(G.lying2_1910, undefined, t134516, uint32_t(7)); });
return undefined;
}
// lowjets 64018
Value w9816(const Call& c) { Globals& G = *now_; (void)c;     Value K_60700 = c[0]; Value q2_60701 = c[1]; Value T4_60702 = c[2]; 
double w_60703 = 900.0; double t_60704 = Jmod(({ double t134520 = (num(get(K_60700, NM(105), SITE(90214))) * 150.0); (t134520 + (num(({ const Value t134518 = T4_60702; ({ const Value t134519[] = {Value(1.0)}; invoke(t134518, NM(108), SITE(90215), t134519, uint32_t(1)); }); })) * 9000.0)); }), 9000.0); double d_60705 = (less(({ const Value t134521 = T4_60702; ({ const Value t134522[] = {Value(2.0)}; invoke(t134521, NM(108), SITE(90216), t134522, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ double e_60706 = 0.0;
for (; (e_60706 < 2.0); (e_60706 = (e_60706 + 1.0))) {
{
Value X_60707 = ({ Value t134524 = get(q2_60701, NM(64), SITE(90217)); add(t134524, Value((d_60705 * ((t_60704 - w_60703) - (e_60706 * 46.0))))); }); double a2_60708 = std::fabs((num(X_60707) - num(get(q2_60701, NM(64), SITE(90218)))));
if ((a2_60708 > w_60703)) {
continue;
}
const Value t134533 = listOf(listed({({ const Value t134525 = K_60700; ({ const Value t134526[] = {X_60707, get(q2_60701, NM(88), SITE(90219))}; invoke(t134525, NM(268), SITE(90220), t134526, uint32_t(2)); }); }), ({ const Value t134527 = K_60700; ({ const Value t134528[] = {({ Value t134532 = ({ Value t134531 = add(({ const Value t134529 = get(K_60700, NM(63), SITE(90221)); ({ const Value t134530[] = {X_60707, get(q2_60701, NM(88), SITE(90222))}; invoke(t134529, NM(6), SITE(90223), t134530, uint32_t(2)); }); }), Value(46.0)); add(t134531, Value((6.0 * std::sin((num(X_60707) / 160.0))))); }); add(t134532, Value((e_60706 * 7.0))); }), get(q2_60701, NM(88), SITE(90224))}; invoke(t134527, NM(269), SITE(90225), t134528, uint32_t(2)); }); })})); Value x_60709 = element(t134533, 0.0); Value y_60710 = element(t134533, 1.0); Value P14_60711 = ({ Value t134535 = ({ Obj* t134534 = object(3); copyInto(t134534, T4_60702); t134534->put(NM(0), x_60709); t134534->put(NM(33), y_60710); Value{t134534}; }); f92(K_60700, t134535, made(SHAPE(177), {Value(d_60705)})); });
(void)({ const Value t134536 = get(K_60700, NM(110), SITE(90226)); const Value t134538 = get(t134536, NM(163), SITE(90227)); const double t134539 = (num(t134538) * (1.0 - num(({ const Value t134540[] = {Value(a2_60708), Value((w_60703 * 0.8)), Value(w_60703)}; call(G.ease_28, undefined, t134540, uint32_t(3)); })))); set(t134536, NM(163), Value(t134539), SITE(90228)); t134539; });
(void)({ const Value t134541 = P14_60711; ({ const Value t134542[] = {listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.8)}), listed({Value((-2.0)), Value(1.0)}), listed({Value(0.0), Value(1.6)}), listed({Value(2.4), Value(1.2)}), listed({Value(8.6), Value(0.3)}), listed({Value(2.0), Value((-0.4))}), listed({Value((-6.0)), Value((-0.4))})}), listed({Value(112.0), Value(120.0), Value(128.0)})}; invoke(t134541, NM(211), SITE(90229), t134542, uint32_t(2)); }); });
(void)({ const Value t134543 = P14_60711; ({ const Value t134544[] = {listed({listed({Value((-7.4)), Value(0.5)}), listed({Value((-8.4)), Value(3.4)}), listed({Value((-6.8)), Value(3.4)}), listed({Value((-4.4)), Value(0.8)})}), listed({Value(100.0), Value(108.0), Value(116.0)})}; invoke(t134543, NM(211), SITE(90230), t134544, uint32_t(2)); }); });
(void)({ const Value t134545 = P14_60711; ({ const Value t134546[] = {listed({listed({Value((-5.0)), Value((-0.1))}), listed({Value((-6.4)), Value((-0.8))}), listed({Value(1.4), Value(0.0)})}), listed({Value(92.0), Value(100.0), Value(108.0)}), Value(false)}; invoke(t134545, NM(211), SITE(90231), t134546, uint32_t(3)); }); });
if (less(get(get(K_60700, NM(154), SITE(90232)), NM(189), SITE(90233)), Value(0.2), 1)) {
{
(void)({ const Value t134547 = P14_60711; ({ const Value t134548[] = {Value((-8.2)), Value(0.3), Value(3.0), listed({Value(255.0), Value(176.0), Value(90.0)}), Value(0.95)}; invoke(t134547, NM(225), SITE(90234), t134548, uint32_t(5)); }); });
(void)({ const Value t134549 = P14_60711; ({ const Value t134550[] = {Value(8.0), Value(0.3), Value(1.6), listed({Value(255.0), Value(60.0), Value(50.0)}), Value(0.9)}; invoke(t134549, NM(225), SITE(90235), t134550, uint32_t(5)); }); });
}
}
(void)({ const Value t134551 = get(K_60700, NM(110), SITE(90236)); const Value t134553 = get(t134551, NM(163), SITE(90237)); const double t134554 = (num(t134553) / Jmax(0.001, (1.0 - num(({ const Value t134555[] = {Value(a2_60708), Value((w_60703 * 0.8)), Value(w_60703)}; call(G.ease_28, undefined, t134555, uint32_t(3)); }))))); set(t134551, NM(163), Value(t134554), SITE(90238)); t134554; });
}
} }
return undefined;
}
// hoops 64359
Value w9853(const Call& c) { Globals& G = *now_; (void)c;     Value K_60910 = c[0]; Value q2_60911 = c[1]; Value T4_60912 = c[2]; 
Value P14_60913 = f92(K_60910, T4_60912, undefined); double u_60914 = Jmod((num(get(K_60910, NM(105), SITE(90516))) * 0.5), 1.0); Value a2_60915 = ({ const Value t134997[] = {Value((-1.6)), Value(2.3), ({ const Value t134998[] = {Value(u_60914), Value(0.1), Value(0.5)}; call(G.ease_28, undefined, t134998, uint32_t(3)); })}; call(G.mix_26, undefined, t134997, uint32_t(3)); }); double b_60916 = ((u_60914 < 0.5) ? (1.6 + ({ double t135001 = (7.4 * num(({ const Value t134999[] = {Value(u_60914), Value(0.1), Value(0.5)}; call(G.ease_28, undefined, t134999, uint32_t(3)); }))); (t135001 * (1.0 - (0.62 * num(({ const Value t135000[] = {Value(u_60914), Value(0.1), Value(0.5)}; call(G.ease_28, undefined, t135000, uint32_t(3)); }))))); })) : ((std::fabs(std::cos(((u_60914 - 0.5) * 9.0))) * 2.7) * (1.4 - u_60914)));
(void)({ const Value t135002 = P14_60913; ({ const Value t135003[] = {listed({listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(3.1)})})}), get(P14_60913, NM(205), SITE(90517)), Value(1.6)}; invoke(t135002, NM(213), SITE(90518), t135003, uint32_t(3)); }); });
(void)({ const Value t135004 = P14_60913; ({ const Value t135005[] = {Value(2.8), Value(2.9), Value(0.14), Value(1.05), listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t135004, NM(212), SITE(90519), t135005, uint32_t(5)); }); });
(void)({ const Value t135006 = P14_60913; ({ const Value t135007[] = {listed({listed({listed({Value(2.8), Value(3.05)}), listed({Value(2.25), Value(3.05)})}), listed({listed({Value(2.75), Value(3.0)}), listed({Value(2.62), Value(2.6)})}), listed({listed({Value(2.3), Value(3.0)}), listed({Value(2.42), Value(2.6)})})}), listed({Value(214.0), Value(96.0), Value(50.0)}), Value(1.3)}; invoke(t135006, NM(213), SITE(90520), t135007, uint32_t(3)); }); });
(void)({ const Value t135008 = P14_60913; ({ const Value t135009[] = {a2_60915, Value(b_60916), Value(0.13), listed({Value(214.0), Value(116.0), Value(54.0)}), Value(false)}; invoke(t135008, NM(215), SITE(90521), t135009, uint32_t(5)); }); });
(void)({ const Value t135010[] = {K_60910, q2_60911, Value((-2.0)), made(SHAPE(1585), {Value(1.0), ((u_60914 < 0.3) ? TX(949) : TX(51)), Value(0.9)})}; call(G.one4_1905, undefined, t135010, uint32_t(4)); });
(void)({ const Value t135011[] = {K_60910, q2_60911, Value(0.6), made(SHAPE(1583), {Value((-1.0)), Value(0.86), TX(615)}), Value(1.0)}; call(G.one4_1905, undefined, t135011, uint32_t(5)); });
return undefined;
}
// lakeanglers 64442
Value w9861(const Call& c) { Globals& G = *now_; (void)c;     Value K_60954 = c[0]; Value q2_60955 = c[1]; Value T4_60956 = c[2]; 
if (!truthy(({ const Value t135147[] = {K_60954, q2_60955}; call(G.byWater_1900, undefined, t135147, uint32_t(2)); }))) {
return undefined;
}
Value P14_60957 = f92(K_60954, T4_60956, undefined); double n3_60958 = (2.0 + double(i32((num(({ const Value t135148 = T4_60956; ({ const Value t135149[] = {Value(1.0)}; invoke(t135148, NM(108), SITE(90595), t135149, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
{ double e_60959 = 0.0;
for (; (e_60959 < n3_60958); (e_60959 = (e_60959 + 1.0))) {
{
double a2_60960 = (((e_60959 - (n3_60958 / 2.0)) + 0.5) * 3.4);
if (truthy(double(i32(e_60959) & i32(1.0)))) {
(void)({ const Value t135151[] = {K_60954, add(get(q2_60955, NM(64), SITE(90596)), Value(a2_60960)), get(q2_60955, NM(88), SITE(90597)), Value(1.0), ({ Value t135152 = get(q2_60955, NM(92), SITE(90598)); add(t135152, Value(e_60959)); })}; call(G.chair_1899, undefined, t135151, uint32_t(5)); });
}
double y12_60961 = (truthy(double(i32(e_60959) & i32(1.0))) ? 0.82 : 1.3);
(void)({ const Value t135153[] = {K_60954, q2_60955, Value(a2_60960), ({ Obj* t135154 = object(5); t135154->put(NM(95), (truthy(double(i32(e_60959) & i32(1.0))) ? TX(2185) : TX(51))); t135154->put(NM(96), Value(1.0)); t135154->put(NM(125), Value(2.0)); t135154->put(NM(126), TX(6874)); copyInto(t135154, (truthy(double(i32(e_60959) & i32(1.0))) ? Value(object()) : made(SHAPE(840), {made(SHAPE(79), {listed({Value(0.36), Value((-0.14))}), listed({Value(0.3), Value((-0.2))})})}))); Value{t135154}; }), Value(e_60959)}; call(G.doer_1907, undefined, t135153, uint32_t(5)); });
Value at14_60962 = ({ const Value t135155[] = {K_60954, add(add(get(q2_60955, NM(64), SITE(90599)), Value(a2_60960)), Value(2.6)), T4_60956, P14_60957}; call(G.shore3_1901, undefined, t135155, uint32_t(4)); });
if (!truthy(at14_60962)) {
continue;
}
(void)({ const Value t135156 = P14_60957; ({ const Value t135157[] = {listed({listed({listed({Value((a2_60960 + 0.3)), Value(y12_60961)}), listed({Value((a2_60960 + 1.9)), Value((2.8 + (0.1 * std::sin(num(({ Value t135158 = get(K_60954, NM(105), SITE(90600)); add(t135158, Value(e_60959)); }))))))})}), listed({listed({Value((a2_60960 + 1.9)), Value((2.8 + (0.1 * std::sin(num(({ Value t135159 = get(K_60954, NM(105), SITE(90601)); add(t135159, Value(e_60959)); }))))))}), at14_60962})}), listed({Value(120.0), Value(104.0), Value(84.0)}), Value(0.8)}; invoke(t135156, NM(213), SITE(90602), t135157, uint32_t(3)); }); });
}
} }
(void)({ const Value t135160 = P14_60957; ({ const Value t135161[] = {Value((-5.4)), Value(0.0), Value(0.8), Value(0.5), listed({Value(206.0), Value(60.0), Value(50.0)})}; invoke(t135160, NM(212), SITE(90603), t135161, uint32_t(5)); }); });
return undefined;
}
// function 65335
Value w9962(const Call& c) { (void)c;     const Value t136642 = listOf(c[0]); Value a2_61536 = element(t136642, 0.0); Value b_61537 = element(t136642, 1.0); 
return listed({Value((-num(a2_61536))), b_61537});
}
// species 66094
Value w10008(const Call& c) { (void)c;     Value r_61827 = c[0]; 
return (less(r_61827, Value(0.34), 0) ? listed({TX(7235), Value(4.0), Value(9.0)}) : (less(r_61827, Value(0.84), 0) ? listed({TX(7056), Value(1.0), Value(2.4)}) : listed({TX(7057), Value(0.8), Value(1.8)})));
}
// sandtown 68210
Value w10278(const Call& c) { Globals& G = *now_; (void)c;     Value K_63132 = c[0]; Value i_63133 = c[1]; Value T4_63134 = c[2]; 
if (!truthy(({ const Value t140606[] = {K_63132, i_63133, Value((-40.0)), Value(40.0)}; call(G.wide2_2019, undefined, t140606, uint32_t(4)); }))) {
return undefined;
}
Value sandc_63135 = ({ const Value t140607 = K_63132; ({ const Value t140608[] = {({ const Value t140609 = K_63132; ({ const Value t140610[] = {get(i_63133, NM(88), SITE(93946)), ({ const Value t140611 = get(K_63132, NM(154), SITE(93947)); ({ const Value t140612[] = {listed({Value(212.0), Value(162.0), Value(118.0)})}; invoke(t140611, NM(237), SITE(93948), t140612, uint32_t(1)); }); })}; invoke(t140609, NM(256), SITE(93949), t140610, uint32_t(2)); }); })}; invoke(t140607, NM(198), SITE(93950), t140608, uint32_t(1)); }); });
{ double e_63136 = 0.0;
for (; (e_63136 < 4.0); (e_63136 = (e_63136 + 1.0))) {
{
Value P14_63137 = ({ const Value t140614[] = {K_63132, i_63133, T4_63134, Value(((-30.0) + (e_63136 * 17.0)))}; call(G.at5_2018, undefined, t140614, uint32_t(4)); }); double up6_63138 = Jmod(e_63136, 2.0); double w_63139 = (9.0 + (3.0 * num(({ const Value t140615 = T4_63134; ({ const Value t140616[] = {Value(e_63136)}; invoke(t140615, NM(108), SITE(93951), t140616, uint32_t(1)); }); })))); double h4_63140 = (3.6 + (up6_63138 * 3.2)); Value wall4_63141 = ({ const Value t140617 = T4_63134; ({ const Value t140618[] = {({ Value t140619 = listed({listed({Value(214.0), Value(184.0), Value(146.0)}), listed({Value(196.0), Value(168.0), Value(140.0)}), listed({Value(220.0), Value(200.0), Value(168.0)}), listed({Value(204.0), Value(160.0), Value(128.0)})}); element(t140619, e_63136); })}; invoke(t140617, NM(206), SITE(93952), t140618, uint32_t(1)); }); });
(void)({ const Value t140620 = P14_63137; ({ const Value t140621[] = {Value(0.0), Value(0.0), Value(w_63139), Value(h4_63140), wall4_63141}; invoke(t140620, NM(212), SITE(93953), t140621, uint32_t(5)); }); });
(void)({ const Value t140622 = P14_63137; ({ const Value t140623[] = {listed({listed({Value((-0.4)), Value(h4_63140)}), listed({Value((w_63139 * 0.24)), Value((h4_63140 + 2.4))}), listed({Value((w_63139 * 0.5)), Value((h4_63140 + 2.2))}), listed({Value((w_63139 * 0.56)), Value((h4_63140 + 1.1))}), listed({Value((w_63139 * 0.7)), Value((h4_63140 + 2.3))}), listed({Value((w_63139 + 0.4)), Value(h4_63140)})}), ({ const Value t140624 = T4_63134; ({ const Value t140625[] = {listed({Value(140.0), Value(96.0), Value(80.0)})}; invoke(t140624, NM(206), SITE(93954), t140625, uint32_t(1)); }); })}; invoke(t140622, NM(211), SITE(93955), t140623, uint32_t(2)); }); });
{ double q2_63143 = 0.0;
for (; (q2_63143 < 3.0); (q2_63143 = (q2_63143 + 1.0))) {
{ double u_63144 = 0.0;
for (; (u_63144 <= up6_63138); (u_63144 = (u_63144 + 1.0))) {
(void)({ const Value t140628 = P14_63137; ({ const Value t140629[] = {Value((w_63139 * (0.12 + (0.3 * q2_63143)))), Value((1.2 + (u_63144 * 3.2))), Value(1.1), Value(1.6), ({ const Value t140630 = T4_63134; ({ const Value t140631[] = {listed({Value(54.0), Value(46.0), Value(46.0)})}; invoke(t140630, NM(206), SITE(93956), t140631, uint32_t(1)); }); })}; invoke(t140628, NM(212), SITE(93957), t140629, uint32_t(5)); }); });
} }
} }
Value l_63142 = listed({listed({Value((-3.0)), Value((-0.2))})});
{ double q2_63145 = 0.0;
for (; (q2_63145 <= 10.0); (q2_63145 = (q2_63145 + 1.0))) {
(void)({ const Value t140633 = l_63142; ({ const Value t140634[] = {listed({Value(((-3.0) + ((q2_63145 * (w_63139 + 5.0)) / 10.0))), Value(Jmax(0.0, ({ double t140639 = ({ double t140637 = (1.2 + (1.3 * num(({ const Value t140635 = T4_63134; ({ const Value t140636[] = {Value((e_63136 + 20.0))}; invoke(t140635, NM(108), SITE(93958), t140636, uint32_t(1)); }); })))); (t140637 * Jpow(std::sin(((q2_63145 / 10.0) * M_PI)), 0.8)); }); (t140639 * (0.7 + (0.5 * std::sin(({ double t140638 = (q2_63145 * 0.9); (t140638 + e_63136); }))))); })))})}; invoke(t140633, NM(5), SITE(93959), t140634, uint32_t(1)); }); });
} }
(void)({ const Value t140640 = l_63142; ({ const Value t140641[] = {listed({Value((w_63139 + 2.0)), Value((-0.2))})}; invoke(t140640, NM(5), SITE(93960), t140641, uint32_t(1)); }); });
(void)({ const Value t140642 = P14_63137; ({ const Value t140643[] = {l_63142, sandc_63135, Value(false)}; invoke(t140642, NM(211), SITE(93961), t140643, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 68656
Value w10291(const Call& c) { (void)c;     Value a2_63205 = c[0]; 
return listed({listed({a2_63205, Value(0.0)}), listed({a2_63205, Value(2.8)})});
}
// function 68763
Value w10312(const Call& c) { (void)c;   const Value K_63262 = c.fn->held_()[0]; const Value i_63263 = c.fn->held_()[1];   
return ({ const Value t141037 = get(K_63262, NM(101), SITE(94235)); ({ const Value t141038[] = {get(i_63263, NM(64), SITE(94236))}; invoke(t141037, NM(344), SITE(94237), t141038, uint32_t(1)); }); });
}
// along 69293
Value w10387(const Call& c) { (void)c;     Value l_63513 = restArgs(c, 0); 
return Value(function(w10388, "", 3, {l_63513}, 2));
}
// glow2 69502
Value w10411(const Call& c) { (void)c;     Value K_63604 = c[0]; Value x_63605 = c[1]; Value y_63606 = c[2]; Value r_63607 = c[3]; Value col_63608 = c[4]; Value a2_63609 = c[5]; 
if ((less(a2_63609, Value(0.02), 0) || less(r_63607, Value(1.0), 0))) {
return undefined;
}
const Value t141938 = K_63604; needObject(t141938); Value c2_63610 = get(t141938, NM(110), SITE(94769)); Value g_63611 = ({ const Value t141939 = c2_63610; ({ const Value t141940[] = {x_63605, y_63606, Value(0.0), x_63605, y_63606, r_63607}; invoke(t141939, NM(244), SITE(94770), t141940, uint32_t(6)); }); });
(void)({ const Value t141941 = g_63611; ({ const Value t141942[] = {Value(0.0), ({ const Value t141943 = K_63604; ({ const Value t141944[] = {col_63608, a2_63609}; invoke(t141943, NM(198), SITE(94771), t141944, uint32_t(2)); }); })}; invoke(t141941, NM(234), SITE(94772), t141942, uint32_t(2)); }); });
(void)({ const Value t141945 = g_63611; ({ const Value t141946[] = {Value(0.4), ({ const Value t141947 = K_63604; ({ const Value t141948[] = {col_63608, Value((num(a2_63609) * 0.34))}; invoke(t141947, NM(198), SITE(94773), t141948, uint32_t(2)); }); })}; invoke(t141945, NM(234), SITE(94774), t141946, uint32_t(2)); }); });
(void)({ const Value t141949 = g_63611; ({ const Value t141950[] = {Value(1.0), ({ const Value t141951 = K_63604; ({ const Value t141952[] = {col_63608, Value(0.0)}; invoke(t141951, NM(198), SITE(94775), t141952, uint32_t(2)); }); })}; invoke(t141949, NM(234), SITE(94776), t141950, uint32_t(2)); }); });
(void)({ const Value t141953 = g_63611; set(c2_63610, NM(49), t141953, SITE(94777)); t141953; });
(void)({ const Value t141954 = c2_63610; ({ const Value t141955[] = {Value((num(x_63605) - num(r_63607))), Value((num(y_63606) - num(r_63607))), Value((num(r_63607) * 2.0)), Value((num(r_63607) * 2.0))}; invoke(t141954, NM(243), SITE(94778), t141955, uint32_t(4)); }); });
return undefined;
}
// sheen 69736
Value w10450(const Call& c) { Globals& G = *now_; (void)c;     Value K_63791 = c[0]; 
const Value t142262 = K_63791; needObject(t142262); Value c2_63792 = get(t142262, NM(110), SITE(94882)); Value L2_63793 = get(t142262, NM(154), SITE(94883)); Value css11_63794 = get(t142262, NM(198), SITE(94884)); Value mixc14_63795 = get(t142262, NM(199), SITE(94885));
if (truthy(get(K_63791, NM(2846), SITE(94886)))) {
return get(K_63791, NM(2846), SITE(94887));
}
double w_63796 = ({ Value t142263 = get(K_63791, NM(272), SITE(94888)); (num(t142263) - num(get(get(K_63791, NM(212), SITE(94889)), NM(0), SITE(94890)))); }); Value o_63797 = (less(get(get(get(K_63791, NM(295), SITE(94899)), NM(230), SITE(94900)), NM(298), SITE(94901)), Value((-0.03)), 1) ? get(get(K_63791, NM(295), SITE(94891)), NM(230), SITE(94892)) : ((less(get(get(get(K_63791, NM(295), SITE(94895)), NM(299), SITE(94896)), NM(298), SITE(94897)), Value(0.0), 1) && less(get(L2_63793, NM(300), SITE(94898)), Value(0.4), 1)) ? get(get(K_63791, NM(295), SITE(94893)), NM(299), SITE(94894)) : null)); Value base9_63798 = ({ const Value t142264[] = {({ const Value t142265[] = {get(L2_63793, NM(246), SITE(94902)), get(L2_63793, NM(38), SITE(94903)), Value(0.3)}; call(mixc14_63795, undefined, t142265, uint32_t(3)); }), ({ const Value t142266 = L2_63793; ({ const Value t142267[] = {listed({Value(112.0), Value(104.0), Value(84.0)})}; invoke(t142266, NM(237), SITE(94904), t142267, uint32_t(1)); }); }), Value(0.16)}; call(mixc14_63795, undefined, t142264, uint32_t(3)); });
double d_63799 = (truthy(o_63797) ? ({ Value t142270 = get(o_63797, NM(301), SITE(94905)); (num(t142270) - (num(({ const Value t142268 = get(K_63791, NM(101), SITE(94906)); ({ const Value t142269[] = {get(K_63791, NM(64), SITE(94907))}; invoke(t142268, NM(390), SITE(94908), t142269, uint32_t(1)); }); })) - (M_PI / 2.0))); }) : 9.0);
(void)(d_63799 = ({ double t142273 = d_63799; (t142273 - ({ double t142272 = G.TAU38_2067; (t142272 * Jround(({ double t142271 = d_63799; (t142271 / G.TAU38_2067); }))); })); }));
if ((std::fabs(d_63799) > 1.2)) {
return ({ const Value t142275 = ({ const Value t142274[] = {base9_63798}; call(css11_63794, undefined, t142274, uint32_t(1)); }); set(K_63791, NM(2846), t142275, SITE(94909)); t142275; });
}
Value x_63800 = ({ Value t142278 = add(get(get(K_63791, NM(212), SITE(94910)), NM(0), SITE(94911)), Value((w_63796 / 2.0))); add(t142278, Value(({ Value t142277 = get(K_63791, NM(166), SITE(94912)); (num(t142277) * std::tan(num(({ const Value t142276[] = {Value(d_63799), Value((-1.2)), Value(1.2)}; call(G.clamp_25, undefined, t142276, uint32_t(3)); })))); }))); }); Value g_63801 = ({ const Value t142279 = c2_63792; ({ const Value t142280[] = {Value((num(x_63800) - 170.0)), Value(0.0), add(x_63800, Value(170.0)), Value(0.0)}; invoke(t142279, NM(233), SITE(94913), t142280, uint32_t(4)); }); }); double a2_63802 = ({ double t142281 = (1.0 - (0.9 * num(get(get(K_63791, NM(102), SITE(94914)), NM(171), SITE(94915))))); (t142281 * (equal(o_63797, get(get(K_63791, NM(295), SITE(94918)), NM(230), SITE(94919))) ? (0.3 + (0.6 * num(get(L2_63793, NM(1299), SITE(94916))))) : (0.4 * num(get(o_63797, NM(190), SITE(94917)))))); }); Value hot3_63803 = (equal(o_63797, get(get(K_63791, NM(295), SITE(94922)), NM(230), SITE(94923))) ? ({ const Value t142282[] = {listed({Value(255.0), Value(240.0), Value(206.0)}), get(L2_63793, NM(288), SITE(94920)), get(L2_63793, NM(1299), SITE(94921))}; call(mixc14_63795, undefined, t142282, uint32_t(3)); }) : listed({Value(200.0), Value(214.0), Value(230.0)}));
(void)({ const Value t142283 = g_63801; ({ const Value t142284[] = {Value(0.0), ({ const Value t142285[] = {base9_63798}; call(css11_63794, undefined, t142285, uint32_t(1)); })}; invoke(t142283, NM(234), SITE(94924), t142284, uint32_t(2)); }); });
(void)({ const Value t142286 = g_63801; ({ const Value t142287[] = {Value(0.36), ({ const Value t142288[] = {({ const Value t142289[] = {base9_63798, hot3_63803, Value((a2_63802 * 0.3))}; call(mixc14_63795, undefined, t142289, uint32_t(3)); })}; call(css11_63794, undefined, t142288, uint32_t(1)); })}; invoke(t142286, NM(234), SITE(94925), t142287, uint32_t(2)); }); });
(void)({ const Value t142290 = g_63801; ({ const Value t142291[] = {Value(0.5), ({ const Value t142292[] = {({ const Value t142293[] = {base9_63798, hot3_63803, Value(a2_63802)}; call(mixc14_63795, undefined, t142293, uint32_t(3)); })}; call(css11_63794, undefined, t142292, uint32_t(1)); })}; invoke(t142290, NM(234), SITE(94926), t142291, uint32_t(2)); }); });
(void)({ const Value t142294 = g_63801; ({ const Value t142295[] = {Value(0.64), ({ const Value t142296[] = {({ const Value t142297[] = {base9_63798, hot3_63803, Value((a2_63802 * 0.3))}; call(mixc14_63795, undefined, t142297, uint32_t(3)); })}; call(css11_63794, undefined, t142296, uint32_t(1)); })}; invoke(t142294, NM(234), SITE(94927), t142295, uint32_t(2)); }); });
(void)({ const Value t142298 = g_63801; ({ const Value t142299[] = {Value(1.0), ({ const Value t142300[] = {base9_63798}; call(css11_63794, undefined, t142300, uint32_t(1)); })}; invoke(t142298, NM(234), SITE(94928), t142299, uint32_t(2)); }); });
return ({ const Value t142301 = g_63801; set(K_63791, NM(2846), t142301, SITE(94929)); t142301; });
}
// rear 71127
Value w10508(const Call& c) { Globals& G = *now_; (void)c;     Value P14_64376 = c[0]; Value k_64377 = c[1]; Value f3_64378 = c[2]; 
Value h4_64379 = ({ Value t144052 = G.BIKES_2131; element(t144052, Jmod(num(k_64377), 7.0)); }); Value q2_64380 = ({ const Value t144053 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t144054[] = {Value(function(w10509, "", 1, {h4_64379}, 2))}; invoke(t144053, NM(41), SITE(96057), t144054, uint32_t(1)); }); }); double g_64381 = ((Jmod((num(k_64377) * 7.0), 5.0) - 2.0) * 0.01);
(void)({ const Value t144055 = P14_64376; ({ const Value t144056[] = {Value((-0.055)), Value(0.0), Value(0.11), Value(0.56), ({ const Value t144057[] = {listed({Value(38.0), Value(38.0), Value(40.0)})}; call(f3_64378, undefined, t144057, uint32_t(1)); })}; invoke(t144055, NM(212), SITE(96058), t144056, uint32_t(5)); }); });
(void)({ const Value t144058 = P14_64376; ({ const Value t144059[] = {listed({listed({listed({Value(((-0.3) + g_64381)), Value(1.03)}), listed({Value((0.32 + g_64381)), Value(1.03)})}), listed({listed({Value((-0.24)), Value(1.03)}), listed({Value((-0.3)), Value(1.24)})}), listed({listed({Value(0.24), Value(1.03)}), listed({Value(0.3), Value(1.24)})}), listed({listed({Value(0.06), Value(0.3)}), listed({Value(0.3), Value(0.0)})})}), ({ const Value t144060[] = {listed({Value(58.0), Value(58.0), Value(62.0)})}; call(f3_64378, undefined, t144060, uint32_t(1)); }), Value(Jmax(1.1, (0.05 * num(get(P14_64376, NM(200), SITE(96059))))))}; invoke(t144058, NM(213), SITE(96060), t144059, uint32_t(3)); }); });
for (Walk t144061(listed({Value((-1.0)), Value(1.0)})); t144061.next();) { Value d_64383 = t144061.now();
(void)({ const Value t144062 = P14_64376; ({ const Value t144063[] = {Value(((num(d_64383) * 0.3) - 0.07)), Value(1.2), Value(0.14), Value(0.1), ({ const Value t144064[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(f3_64378, undefined, t144064, uint32_t(1)); })}; invoke(t144062, NM(212), SITE(96061), t144063, uint32_t(5)); }); });
}
(void)({ const Value t144065 = P14_64376; ({ const Value t144066[] = {listed({listed({Value((-0.12)), Value(0.92)}), listed({Value((-0.1)), Value(1.12)}), listed({Value(0.1), Value(1.12)}), listed({Value(0.12), Value(0.92)})}), ({ const Value t144067[] = {q2_64380}; call(f3_64378, undefined, t144067, uint32_t(1)); })}; invoke(t144065, NM(211), SITE(96062), t144066, uint32_t(2)); }); });
(void)({ const Value t144068 = P14_64376; ({ const Value t144069[] = {listed({listed({Value((-0.13)), Value(0.42)}), listed({Value((-0.17)), Value(0.7)}), listed({Value((-0.13)), Value(0.8)}), listed({Value(0.13), Value(0.8)}), listed({Value(0.17), Value(0.7)}), listed({Value(0.13), Value(0.42)})}), ({ const Value t144070[] = {q2_64380}; call(f3_64378, undefined, t144070, uint32_t(1)); })}; invoke(t144068, NM(211), SITE(96063), t144069, uint32_t(2)); }); });
(void)({ const Value t144071 = P14_64376; ({ const Value t144072[] = {listed({listed({Value((-0.13)), Value(0.78)}), listed({Value((-0.11)), Value(0.86)}), listed({Value(0.11), Value(0.86)}), listed({Value(0.13), Value(0.78)})}), ({ const Value t144073[] = {listed({Value(48.0), Value(46.0), Value(48.0)})}; call(f3_64378, undefined, t144073, uint32_t(1)); })}; invoke(t144071, NM(211), SITE(96064), t144072, uint32_t(2)); }); });
(void)({ const Value t144074 = P14_64376; ({ const Value t144075[] = {Value((-0.07)), Value(0.62), Value(0.14), Value(0.08), ({ const Value t144076[] = {listed({Value(176.0), Value(48.0), Value(44.0)})}; call(f3_64378, undefined, t144076, uint32_t(1)); }), Value(false)}; invoke(t144074, NM(212), SITE(96065), t144075, uint32_t(6)); }); });
(void)({ const Value t144077 = P14_64376; ({ const Value t144078[] = {Value((-0.095)), Value(0.4), Value(0.19), Value(0.15), ({ const Value t144079[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; call(f3_64378, undefined, t144079, uint32_t(1)); })}; invoke(t144077, NM(212), SITE(96066), t144078, uint32_t(5)); }); });
(void)({ const Value t144080 = P14_64376; ({ const Value t144081[] = {Value(0.09), Value(0.22), Value(0.09), Value(0.16), ({ const Value t144082[] = {listed({Value(120.0), Value(122.0), Value(126.0)})}; call(f3_64378, undefined, t144082, uint32_t(1)); })}; invoke(t144080, NM(212), SITE(96067), t144081, uint32_t(5)); }); });
return undefined;
}
// toddy 72088
Value w10576(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t145489[] = {Value(5.0), ({ const Value t145490[] = {G.toddy_2153}; call(G.mid3_2103, undefined, t145490, uint32_t(1)); })}; call(G.set6_2086, undefined, t145489, uint32_t(2)); });
}
// bougain 72362
Value w10586(const Call& c) { Globals& G = *now_; (void)c;     Value K_64936 = c[0]; Value P14_64937 = c[1]; Value a2_64938 = c[2]; Value b_64939 = c[3]; Value w_64940 = c[4]; Value h4_64941 = c[5]; Value s2_64942 = c[6]; Value mat5_64943 = c[7]; 
(void)({ const Value t145536 = P14_64937; ({ const Value t145537[] = {({ const Value t145538[] = {s2_64942, a2_64938, b_64939, w_64940, h4_64941, Value(25.0), Value(0.22)}; call(G.blob2_2092, undefined, t145538, uint32_t(7)); }), ({ const Value t145539[] = {listed({Value(102.0), Value(120.0), Value(74.0)})}; call(mat5_64943, undefined, t145539, uint32_t(1)); }), Value(false)}; invoke(t145536, NM(211), SITE(97095), t145537, uint32_t(3)); }); });
(void)({ const Value t145540[] = {P14_64937, add(s2_64942, Value(5.0)), a2_64938, b_64939, Value((num(w_64940) * 0.8)), Value((num(h4_64941) * 0.8)), ({ const Value t145541[] = {listed({Value(196.0), Value(62.0), Value(120.0)})}; call(mat5_64943, undefined, t145541, uint32_t(1)); }), ({ const Value t145542[] = {listed({Value(170.0), Value(50.0), Value(106.0)})}; call(mat5_64943, undefined, t145542, uint32_t(1)); })}; call(G.bloom_2091, undefined, t145540, uint32_t(8)); });
return undefined;
}
// function 75225
Value w10805(const Call& c) { Globals& G = *now_; (void)c;   const Value b_66583 = c.fn->held_()[0]; const Value t_66584 = c.fn->held_()[1];  Value q2_66585 = c[0]; Value i_66586 = c[1]; 
return ({ const Value t150383[] = {q2_66585, element(b_66583, i_66586), t_66584}; call(G.mix_26, undefined, t150383, uint32_t(3)); });
}
// function 75286
Value w10827(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_66692 = c.fn->held_()[0]; const Value b_66693 = c.fn->held_()[1]; const Value most_66694 = c.fn->held_()[2];  Value d_66695 = c[0]; 
return ({ const Value t150499[] = {a2_66692, b_66693, Value((num(({ const Value t150500[] = {d_66695}; call(G.capeGreen_2240, undefined, t150500, uint32_t(1)); })) * num(most_66694)))}; call(G.rgb3_2221, undefined, t150499, uint32_t(3)); });
}
// snowline 76115
Value w10857(const Call& c) { Globals& G = *now_; (void)c;     Value d_66729 = c[0]; 
return Value((2600.0 + (1550.0 * num(({ const Value t150516[] = {Value(std::fabs((Jmod(num(add(d_66729, Value(145.0))), 365.0) - 182.5))), Value(20.0), Value(140.0)}; call(G.ease_28, undefined, t150516, uint32_t(3)); })))));
}
// species 76278
Value w10863(const Call& c) { (void)c;     Value r_66736 = c[0]; 
return (less(r_66736, Value(0.34), 0) ? listed({TX(2021), Value(3.0), Value(6.0)}) : (less(r_66736, Value(0.48), 0) ? listed({TX(63), Value(5.0), Value(9.0)}) : (less(r_66736, Value(0.62), 0) ? listed({TX(7510), Value(5.0), Value(9.0)}) : (less(r_66736, Value(0.7), 0) ? listed({TX(7622), Value(7.0), Value(12.0)}) : (less(r_66736, Value(0.92), 0) ? listed({TX(1724), Value(0.5), Value(1.2)}) : listed({TX(1792), Value(0.8), Value(1.8)}))))));
}
// species 77705
Value w10980(const Call& c) { (void)c;     Value r_67107 = c[0]; 
return (less(r_67107, Value(0.46), 0) ? listed({TX(7677), Value(14.0), Value(22.0)}) : (less(r_67107, Value(0.72), 0) ? listed({TX(7673), Value(5.0), Value(9.0)}) : (less(r_67107, Value(0.9), 0) ? listed({TX(79), Value(1.6), Value(3.2)}) : listed({TX(7674), Value(9.0), Value(13.0)}))));
}
// marina 78800
Value w11061(const Call& c) { Globals& G = *now_; (void)c;     Value K_67579 = c[0]; Value i_67580 = c[1]; Value T4_67581 = c[2]; 
const Value t152515 = T4_67581; needObject(t152515); Value r_67582 = get(t152515, NM(108), SITE(101164)); const Value t152516 = K_67579; needObject(t152516); Value c2_67583 = get(t152516, NM(110), SITE(101165)); Value L2_67584 = get(t152516, NM(154), SITE(101166)); Value time_67585 = get(t152516, NM(105), SITE(101167)); Value P14_67586 = ({ const Value t152517[] = {K_67579, i_67580, T4_67581}; call(G.float_2317, undefined, t152517, uint32_t(3)); }); Value mat5_67587 = ({ const Value t152518[] = {K_67579}; call(G.near6_2075, undefined, t152518, uint32_t(1)); });
{ double e_67588 = 8.0;
for (; (e_67588 >= 0.0); (e_67588 = (e_67588 - 1.0))) {
{
Value x_67589 = ({ double t152521 = ((-21.0) + (e_67588 * 5.4)); add(Value(t152521), ({ const Value t152520[] = {Value(e_67588)}; call(r_67582, undefined, t152520, uint32_t(1)); })); }); double b_67590 = (0.12 * std::sin(({ double t152522 = (num(time_67585) * 0.9); (t152522 + e_67588); }))); bool sail_67591 = less(({ const Value t152523[] = {Value((20.0 + e_67588))}; call(r_67582, undefined, t152523, uint32_t(1)); }), Value(0.4), 0); Value col_67592 = ({ const Value t152524[] = {(truthy(Jmod(e_67588, 3.0)) ? listed({Value(236.0), Value(236.0), Value(230.0)}) : ({ Value t152525 = G.TRIM_2309; element(t152525, Jmod(e_67588, 5.0)); }))}; call(mat5_67587, undefined, t152524, uint32_t(1)); });
Value B_2_67593 = ({ const Value t152526[] = {K_67579, ({ const Value t152527 = P14_67586; ({ const Value t152528[] = {Value(0.0)}; invoke(t152527, NM(90), SITE(101168), t152528, uint32_t(1)); }); }), ({ const Value t152529 = P14_67586; ({ const Value t152530[] = {Value(b_67590)}; invoke(t152529, NM(207), SITE(101169), t152530, uint32_t(1)); }); }), get(P14_67586, NM(200), SITE(101170)), get(P14_67586, NM(205), SITE(101171))}; call(G.pen5_2078, undefined, t152526, uint32_t(5)); });
(void)({ const Value t152531[] = {K_67579, B_2_67593, x_67589, Value(6.4), col_67592, made(SHAPE(485), {Value(1.0)})}; call(G.boat2_2302, undefined, t152531, uint32_t(6)); });
if (sail_67591) {
(void)({ const Value t152532 = B_2_67593; ({ const Value t152533[] = {listed({listed({listed({x_67589, Value(1.2)}), listed({x_67589, Value((11.0 + (3.0 * num(({ const Value t152534[] = {Value((30.0 + e_67588))}; call(r_67582, undefined, t152534, uint32_t(1)); })))))})}), listed({listed({x_67589, Value(2.3)}), listed({Value((num(x_67589) - 2.6)), Value(2.4)})})}), ({ const Value t152535 = K_67579; ({ const Value t152536[] = {({ const Value t152537 = K_67579; ({ const Value t152538[] = {({ const Value t152539 = get(K_67579, NM(154), SITE(101172)); ({ const Value t152540[] = {listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t152539, NM(237), SITE(101173), t152540, uint32_t(1)); }); }), get(K_67579, NM(204), SITE(101174)), Value(0.3)}; invoke(t152537, NM(199), SITE(101175), t152538, uint32_t(3)); }); })}; invoke(t152535, NM(198), SITE(101176), t152536, uint32_t(1)); }); }), Value(1.0)}; invoke(t152532, NM(213), SITE(101177), t152533, uint32_t(3)); }); });
} else {
{
(void)({ const Value t152541 = B_2_67593; ({ const Value t152542[] = {listed({listed({Value((num(x_67589) - 1.4)), Value(1.2)}), listed({Value((num(x_67589) - 1.1)), Value(2.7)}), listed({add(x_67589, Value(0.8)), Value(2.7)}), listed({add(x_67589, Value(1.5)), Value(1.2)})}), ({ const Value t152543[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(mat5_67587, undefined, t152543, uint32_t(1)); })}; invoke(t152541, NM(211), SITE(101178), t152542, uint32_t(2)); }); });
(void)({ const Value t152544 = B_2_67593; ({ const Value t152545[] = {listed({listed({Value((num(x_67589) - 0.9)), Value(1.7)}), listed({Value((num(x_67589) - 0.8)), Value(2.4)}), listed({add(x_67589, Value(0.7)), Value(2.4)}), listed({add(x_67589, Value(1.0)), Value(1.7)})}), ({ const Value t152546 = K_67579; ({ const Value t152547[] = {({ const Value t152548 = K_67579; ({ const Value t152549[] = {({ const Value t152550 = L2_67584; ({ const Value t152551[] = {listed({Value(60.0), Value(82.0), Value(92.0)})}; invoke(t152550, NM(237), SITE(101179), t152551, uint32_t(1)); }); }), G.WARM14_2305, Value((0.5 * num(get(L2_67584, NM(189), SITE(101180)))))}; invoke(t152548, NM(199), SITE(101181), t152549, uint32_t(3)); }); })}; invoke(t152546, NM(198), SITE(101182), t152547, uint32_t(1)); }); }), Value(false)}; invoke(t152544, NM(211), SITE(101183), t152545, uint32_t(3)); }); });
if (truthy(double(i32(e_67588) & i32(1.0)))) {
(void)({ const Value t152552 = B_2_67593; ({ const Value t152553[] = {listed({listed({listed({Value((num(x_67589) - 0.8)), Value(2.7)}), listed({Value((num(x_67589) - 3.0)), Value(6.0)})}), listed({listed({Value((num(x_67589) - 0.2)), Value(2.7)}), listed({Value((num(x_67589) - 2.0)), Value(6.4)})})}), ({ const Value t152554 = K_67579; ({ const Value t152555[] = {get(K_67579, NM(204), SITE(101184)), Value(0.7)}; invoke(t152554, NM(198), SITE(101185), t152555, uint32_t(2)); }); }), Value(0.8)}; invoke(t152552, NM(213), SITE(101186), t152553, uint32_t(3)); }); });
}
}
}
}
} }
(void)({ const Value t152556 = P14_67586; ({ const Value t152557[] = {Value((-25.0)), Value(0.5), Value(50.0), Value(0.35), ({ const Value t152558[] = {listed({Value(176.0), Value(152.0), Value(120.0)})}; call(mat5_67587, undefined, t152558, uint32_t(1)); })}; invoke(t152556, NM(212), SITE(101187), t152557, uint32_t(5)); }); });
(void)({ const Value t152559 = P14_67586; ({ const Value t152560[] = {({ const Value t152561 = global(NM(136), SITE(101188)); ({ const Value t152562[] = {made(SHAPE(10), {Value(13.0)}), Value(function(w11062, "", 2, {}, 2))}; invoke(t152561, NM(80), SITE(101189), t152562, uint32_t(2)); }); }), ({ const Value t152563[] = {listed({Value(140.0), Value(118.0), Value(92.0)})}; call(mat5_67587, undefined, t152563, uint32_t(1)); }), Value(Jmax(1.3, (0.24 * num(get(P14_67586, NM(200), SITE(101190))))))}; invoke(t152559, NM(213), SITE(101191), t152560, uint32_t(3)); }); });
(void)({ const Value t152564 = P14_67586; ({ const Value t152565[] = {Value(15.0), Value(0.8), Value(10.0), Value(2.6), ({ const Value t152566[] = {listed({Value(214.0), Value(124.0), Value(96.0)})}; call(mat5_67587, undefined, t152566, uint32_t(1)); })}; invoke(t152564, NM(212), SITE(101192), t152565, uint32_t(5)); }); });
(void)({ const Value t152567 = P14_67586; ({ const Value t152568[] = {listed({listed({Value(14.0), Value(3.3)}), listed({Value(16.4), Value(5.6)}), listed({Value(23.6), Value(5.6)}), listed({Value(26.0), Value(3.3)})}), ({ const Value t152569[] = {element(G.TIN3_2313, 0.0)}; call(mat5_67587, undefined, t152569, uint32_t(1)); })}; invoke(t152567, NM(211), SITE(101193), t152568, uint32_t(2)); }); });
(void)({ const Value t152570 = P14_67586; ({ const Value t152571[] = {Value(16.4), Value(1.2), Value(3.6), Value(1.4), ({ const Value t152572[] = {K_67579, ({ const Value t152573[] = {Value(3.0)}; call(r_67582, undefined, t152573, uint32_t(1)); })}; call(G.pane3_2077, undefined, t152572, uint32_t(2)); })}; invoke(t152570, NM(212), SITE(101194), t152571, uint32_t(5)); }); });
(void)({ const Value t152574 = P14_67586; ({ const Value t152575[] = {Value(16.2), Value(2.8), Value(7.6), Value(0.7), ({ const Value t152576[] = {listed({Value(240.0), Value(236.0), Value(222.0)})}; call(mat5_67587, undefined, t152576, uint32_t(1)); })}; invoke(t152574, NM(212), SITE(101195), t152575, uint32_t(5)); }); });
(void)({ const Value t152577 = P14_67586; ({ const Value t152578[] = {TX(7757), Value(20.0), Value(2.92), Value(0.5), ({ const Value t152579 = K_67579; ({ const Value t152580[] = {listed({Value(40.0), Value(66.0), Value(84.0)})}; invoke(t152579, NM(198), SITE(101196), t152580, uint32_t(1)); }); })}; invoke(t152577, NM(60), SITE(101197), t152578, uint32_t(5)); }); });
(void)({ const Value t152581[] = {K_67579, P14_67586, listed({listed({listed({Value(14.0), Value(3.36)}), listed({Value(26.0), Value(3.36)})})}), get(G.NEON3_2073, NM(1516), SITE(101198)), Value(1.2)}; call(G.tube4_2080, undefined, t152581, uint32_t(5)); });
{ double e_67596 = 0.0;
for (; (e_67596 < 3.0); (e_67596 = (e_67596 + 1.0))) {
if (less(({ const Value t152583[] = {Value((50.0 + e_67596))}; call(r_67582, undefined, t152583, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t152584 = K_67579; ({ const Value t152585[] = {TX(792), Value(({ double t152586 = (num(get(i_67580, NM(64), SITE(101199))) - 20.0); (t152586 + (e_67596 * 12.0)); })), get(i_67580, NM(88), SITE(101200)), made(SHAPE(1715), {({ const Value t152587 = P14_67586; ({ const Value t152588[] = {Value(1.7)}; invoke(t152587, NM(207), SITE(101201), t152588, uint32_t(1)); }); }), Value((less(({ const Value t152589[] = {Value((54.0 + e_67596))}; call(r_67582, undefined, t152589, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(7758)})}; invoke(t152584, NM(926), SITE(101202), t152585, uint32_t(4)); }); });
}
} }
(void)({ const Value t152590[] = {K_67579, P14_67586, listed({listed({Value((-22.0)), Value(2.4)}), listed({Value((-10.0)), Value(2.4)}), listed({Value(2.0), Value(2.4)})}), G.WARM14_2305}; call(G.lampRow_2128, undefined, t152590, uint32_t(4)); });
return undefined;
}
// gatorpark 78946
Value w11075(const Call& c) { Globals& G = *now_; (void)c;     Value K_67674 = c[0]; Value i_67675 = c[1]; Value T4_67676 = c[2]; 
Value P14_67677 = ({ const Value t152942[] = {K_67674, i_67675, T4_67676}; call(G.begin_2315, undefined, t152942, uint32_t(3)); }); Value mat5_67678 = ({ const Value t152943[] = {K_67674}; call(G.near6_2075, undefined, t152943, uint32_t(1)); }); Value g_67679 = ({ const Value t152944[] = {listed({Value(102.0), Value(121.0), Value(80.0)})}; call(mat5_67678, undefined, t152944, uint32_t(1)); }); Value dk_67680 = ({ const Value t152945[] = {listed({Value(80.0), Value(95.0), Value(63.0)})}; call(mat5_67678, undefined, t152945, uint32_t(1)); }); const Value t152946 = K_67674; needObject(t152946); Value L2_67681 = get(t152946, NM(154), SITE(101405));
(void)({ const Value t152947 = P14_67677; ({ const Value t152948[] = {Value(8.0), Value(0.0), Value(20.0), Value(3.4), ({ const Value t152949[] = {listed({Value(214.0), Value(200.0), Value(160.0)})}; call(mat5_67678, undefined, t152949, uint32_t(1)); })}; invoke(t152947, NM(212), SITE(101406), t152948, uint32_t(5)); }); });
(void)({ const Value t152950 = P14_67677; ({ const Value t152951[] = {listed({listed({Value(7.0), Value(3.3)}), listed({Value(9.0), Value(5.0)}), listed({Value(27.0), Value(5.0)}), listed({Value(29.0), Value(3.3)})}), ({ const Value t152952[] = {listed({Value(102.0), Value(121.0), Value(80.0)})}; call(mat5_67678, undefined, t152952, uint32_t(1)); })}; invoke(t152950, NM(211), SITE(101407), t152951, uint32_t(2)); }); });
(void)({ const Value t152953 = P14_67677; ({ const Value t152954[] = {Value(10.0), Value(1.0), Value(3.0), Value(1.5), ({ const Value t152955[] = {K_67674, Value(0.3)}; call(G.pane3_2077, undefined, t152955, uint32_t(2)); })}; invoke(t152953, NM(212), SITE(101408), t152954, uint32_t(5)); }); });
(void)({ const Value t152956 = P14_67677; ({ const Value t152957[] = {Value(21.0), Value(1.0), Value(3.0), Value(1.5), ({ const Value t152958[] = {K_67674, Value(0.5)}; call(G.pane3_2077, undefined, t152958, uint32_t(2)); })}; invoke(t152956, NM(212), SITE(101409), t152957, uint32_t(5)); }); });
(void)({ const Value t152959 = P14_67677; ({ const Value t152960[] = {Value((-7.0)), Value(0.0), Value(13.0), Value(3.2), ({ const Value t152961 = K_67674; ({ const Value t152962[] = {({ const Value t152963 = K_67674; ({ const Value t152964[] = {({ const Value t152965 = L2_67681; ({ const Value t152966[] = {listed({Value(116.0), Value(50.0), Value(46.0)})}; invoke(t152965, NM(237), SITE(101410), t152966, uint32_t(1)); }); }), listed({Value(255.0), Value(150.0), Value(90.0)}), Value((0.4 * num(get(L2_67681, NM(189), SITE(101411)))))}; invoke(t152963, NM(199), SITE(101412), t152964, uint32_t(3)); }); })}; invoke(t152961, NM(198), SITE(101413), t152962, uint32_t(1)); }); })}; invoke(t152959, NM(212), SITE(101414), t152960, uint32_t(5)); }); });
(void)({ const Value t152967 = P14_67677; ({ const Value t152968[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.4)), Value(3.0)}), listed({Value((-9.0)), Value(6.4), Value((-5.0)), Value(7.0)}), listed({Value((-3.6)), Value(9.4), Value((-1.6)), Value(9.0)}), listed({Value((-0.4)), Value(8.8), Value((-0.2)), Value(7.2)}), listed({Value(2.0), Value(7.6), Value(3.6), Value(9.0)}), listed({Value(5.6), Value(9.2), Value(6.0), Value(7.0)}), listed({Value(8.6), Value(6.2), Value(8.4), Value(3.0)}), listed({Value(8.0), Value(0.0)}), listed({Value(6.0), Value(0.0)}), listed({Value(6.0), Value(2.6)}), listed({Value(5.6), Value(4.6), Value(0.0), Value(4.8)}), listed({Value((-5.8)), Value(4.6), Value((-6.4)), Value(2.6)}), listed({Value((-6.4)), Value(0.0)})}), g_67679}; invoke(t152967, NM(461), SITE(101415), t152968, uint32_t(2)); }); });
{ double e_67682 = 0.0;
for (; (e_67682 < 9.0); (e_67682 = (e_67682 + 1.0))) {
{
double x_67683 = ((-5.7) + (e_67682 * 1.28));
(void)({ const Value t152970 = P14_67677; ({ const Value t152971[] = {listed({listed({Value(x_67683), Value((4.5 - ((0.28 * std::fabs((e_67682 - 4.0))) * 0.5)))}), listed({Value((x_67683 + 0.5)), Value(3.2)}), listed({Value((x_67683 + 1.0)), Value((4.5 - ((0.28 * std::fabs((e_67682 - 3.4))) * 0.5)))})}), ({ const Value t152972[] = {listed({Value(240.0), Value(236.0), Value(220.0)})}; call(mat5_67678, undefined, t152972, uint32_t(1)); })}; invoke(t152970, NM(211), SITE(101416), t152971, uint32_t(2)); }); });
}
} }
for (Walk t152973(listed({Value((-1.9)), Value(4.2)})); t152973.next();) { Value x_67684 = t152973.now();
{
(void)({ const Value t152974 = P14_67677; ({ const Value t152975[] = {x_67684, Value(7.8), Value(0.9), ({ const Value t152976[] = {listed({Value(236.0), Value(206.0), Value(92.0)})}; call(mat5_67678, undefined, t152976, uint32_t(1)); })}; invoke(t152974, NM(215), SITE(101417), t152975, uint32_t(4)); }); });
(void)({ const Value t152977 = P14_67677; ({ const Value t152978[] = {listed({listed({Value((num(x_67684) - 0.16)), Value(7.1)}), listed({x_67684, Value(8.5)}), listed({add(x_67684, Value(0.16)), Value(7.1)})}), ({ const Value t152979 = K_67674; ({ const Value t152980[] = {G.BLACK14_2306}; invoke(t152979, NM(198), SITE(101418), t152980, uint32_t(1)); }); }), Value(false)}; invoke(t152977, NM(211), SITE(101419), t152978, uint32_t(3)); }); });
if (less(get(L2_67681, NM(189), SITE(101420)), Value(0.05), 1)) {
(void)({ const Value t152981[] = {K_67674, ({ const Value t152982 = P14_67677; ({ const Value t152983[] = {x_67684}; invoke(t152982, NM(90), SITE(101421), t152983, uint32_t(1)); }); }), ({ const Value t152984 = P14_67677; ({ const Value t152985[] = {Value(7.8)}; invoke(t152984, NM(207), SITE(101422), t152985, uint32_t(1)); }); }), Value((2.2 * num(get(P14_67677, NM(200), SITE(101423))))), listed({Value(255.0), Value(220.0), Value(90.0)}), Value((0.55 * num(get(L2_67681, NM(189), SITE(101424)))))}; call(G.glow2_2079, undefined, t152981, uint32_t(6)); });
}
}
}
(void)({ const Value t152986 = P14_67677; ({ const Value t152987[] = {listed({listed({listed({Value((-7.6)), Value(5.4)}), listed({Value((-6.6)), Value(5.9)})}), listed({listed({Value((-8.0)), Value(4.4)}), listed({Value((-7.4)), Value(4.9)})})}), dk_67680, Value(2.0)}; invoke(t152986, NM(213), SITE(101425), t152987, uint32_t(3)); }); });
(void)({ const Value t152988 = P14_67677; ({ const Value t152989[] = {Value((-22.0)), Value(3.0), Value(10.6), Value(3.0), ({ const Value t152990[] = {listed({Value(226.0), Value(178.0), Value(70.0)})}; call(mat5_67678, undefined, t152990, uint32_t(1)); })}; invoke(t152988, NM(212), SITE(101426), t152989, uint32_t(5)); }); });
(void)({ const Value t152991 = P14_67677; ({ const Value t152992[] = {listed({listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(3.0)})}), listed({listed({Value((-14.0)), Value(0.0)}), listed({Value((-14.0)), Value(3.0)})})}), g_67679, Value(2.0)}; invoke(t152991, NM(213), SITE(101427), t152992, uint32_t(3)); }); });
(void)({ const Value t152993 = P14_67677; ({ const Value t152994[] = {TX(7764), Value((-16.7)), Value(4.6), Value(1.0), ({ const Value t152995 = K_67674; ({ const Value t152996[] = {listed({Value(120.0), Value(40.0), Value(36.0)})}; invoke(t152995, NM(198), SITE(101428), t152996, uint32_t(1)); }); })}; invoke(t152993, NM(60), SITE(101429), t152994, uint32_t(5)); }); });
(void)({ const Value t152997 = P14_67677; ({ const Value t152998[] = {TX(7765), Value((-16.7)), Value(3.5), Value(0.7), ({ const Value t152999 = K_67674; ({ const Value t153000[] = {listed({Value(44.0), Value(56.0), Value(44.0)})}; invoke(t152999, NM(198), SITE(101430), t153000, uint32_t(1)); }); })}; invoke(t152997, NM(60), SITE(101431), t152998, uint32_t(5)); }); });
(void)({ const Value t153001[] = {K_67674, P14_67677, ({ const Value t153002 = global(NM(136), SITE(101432)); ({ const Value t153003[] = {made(SHAPE(10), {Value(9.0)}), Value(function(w11076, "", 2, {}, 2))}; invoke(t153002, NM(80), SITE(101433), t153003, uint32_t(2)); }); }), G.WARM14_2305}; call(G.lampRow_2128, undefined, t153001, uint32_t(4)); });
(void)({ const Value t153004[] = {K_67674, i_67675, Value((num(get(i_67675, NM(88), SITE(101434))) - 4.0)), listed({listed({Value(12.0), TX(6088), TX(6336), Value(1.0)}), listed({Value(24.0), TX(1943), ({ Value t153005 = G.COATS4_2320; element(t153005, Jmod(num(get(i_67675, NM(86), SITE(101435))), 8.0)); }), Value(1.0)})})}; call(G.cars4_2318, undefined, t153004, uint32_t(4)); });
return undefined;
}
// shower 79518
Value w11120(const Call& c) { Globals& G = *now_; (void)c;     Value K_68065 = c[0]; Value q2_68066 = c[1]; Value T4_68067 = c[2]; 
Value P14_68068 = ({ const Value t154206[] = {K_68065, T4_68067}; call(G.small5_2316, undefined, t154206, uint32_t(2)); });
(void)({ const Value t154207 = P14_68068; ({ const Value t154208[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.3)}), listed({Value(0.4), Value(2.3)})})}), ({ const Value t154209 = T4_68067; ({ const Value t154210[] = {listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t154209, NM(143), SITE(102171), t154210, uint32_t(1)); }); }), Value(1.6)}; invoke(t154207, NM(213), SITE(102172), t154208, uint32_t(3)); }); });
(void)({ const Value t154211 = P14_68068; ({ const Value t154212[] = {Value((-0.9)), Value(0.0), Value(1.8), Value(0.14), ({ const Value t154213 = T4_68067; ({ const Value t154214[] = {listed({Value(196.0), Value(190.0), Value(176.0)})}; invoke(t154213, NM(143), SITE(102173), t154214, uint32_t(1)); }); })}; invoke(t154211, NM(212), SITE(102174), t154212, uint32_t(5)); }); });
if ((less(get(get(K_68065, NM(154), SITE(102175)), NM(189), SITE(102176)), Value(0.5), 0) && less(get(get(K_68065, NM(102), SITE(102177)), NM(84), SITE(102178)), Value(20.0), 1))) {
{
(void)({ const Value t154215[] = {K_68065, add(get(q2_68066, NM(64), SITE(102179)), Value(0.3)), get(q2_68066, NM(88), SITE(102180)), get(q2_68066, NM(92), SITE(102181)), made(SHAPE(1720), {TX(51), listed({Value(0.04), Value((0.3 + (0.04 * std::sin((num(get(K_68065, NM(105), SITE(102182))) * 6.0)))))})})}; call(G.swim_2322, undefined, t154215, uint32_t(5)); });
(void)({ const Value t154216 = P14_68068; ({ const Value t154217[] = {({ const Value t154218 = global(NM(136), SITE(102183)); ({ const Value t154219[] = {made(SHAPE(10), {Value(7.0)}), Value(function(w11121, "", 2, {K_68065, q2_68066}, 2))}; invoke(t154218, NM(80), SITE(102184), t154219, uint32_t(2)); }); }), ({ const Value t154220 = K_68065; ({ const Value t154221[] = {G.WHITE15_2304, Value(0.5)}; invoke(t154220, NM(198), SITE(102185), t154221, uint32_t(2)); }); }), Value(0.8)}; invoke(t154216, NM(213), SITE(102186), t154217, uint32_t(3)); }); });
}
}
return undefined;
}
// feedstore 81503
Value w11263(const Call& c) { Globals& G = *now_; (void)c;     Value K_68971 = c[0]; Value i_68972 = c[1]; Value T4_68973 = c[2]; 
Value P14_68974 = ({ const Value t156863[] = {K_68971, T4_68973}; call(G.P04_2379, undefined, t156863, uint32_t(2)); }); const Value t156864 = T4_68973; needObject(t156864); Value mat5_68975 = get(t156864, NM(206), SITE(103767)); Value r_68976 = get(t156864, NM(108), SITE(103768)); double k_68977 = Jmod(num(get(i_68972, NM(86), SITE(103769))), 3.0); Value wall4_68978 = ({ const Value t156865[] = {element(listed({listed({Value(176.0), Value(84.0), Value(66.0)}), listed({Value(226.0), Value(214.0), Value(178.0)}), listed({Value(112.0), Value(136.0), Value(128.0)})}), k_68977)}; call(mat5_68975, undefined, t156865, uint32_t(1)); }); Value w_68979 = ({ const Value t156866[] = {listed({Value(240.0), Value(236.0), Value(224.0)})}; call(mat5_68975, undefined, t156866, uint32_t(1)); });
(void)({ const Value t156867 = P14_68974; ({ const Value t156868[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(5.0), wall4_68978}; invoke(t156867, NM(212), SITE(103770), t156868, uint32_t(5)); }); });
(void)({ const Value t156869 = P14_68974; ({ const Value t156870[] = {Value((-10.0)), Value(4.8), Value(20.0), Value(3.0), wall4_68978}; invoke(t156869, NM(212), SITE(103771), t156870, uint32_t(5)); }); });
(void)({ const Value t156871 = P14_68974; ({ const Value t156872[] = {TX(7877), Value(0.0), Value(5.8), Value(1.5), w_68979}; invoke(t156871, NM(60), SITE(103772), t156872, uint32_t(5)); }); });
(void)({ const Value t156873 = P14_68974; ({ const Value t156874[] = {listed({listed({Value((-14.6)), Value(3.4)}), listed({Value((-13.0)), Value(4.2)}), listed({Value(13.0), Value(4.2)}), listed({Value(14.6), Value(3.4)})}), ({ const Value t156875[] = {G.TIN4_2377}; call(mat5_68975, undefined, t156875, uint32_t(1)); })}; invoke(t156873, NM(211), SITE(103773), t156874, uint32_t(2)); }); });
(void)({ const Value t156876 = P14_68974; ({ const Value t156877[] = {({ const Value t156878 = listed({Value((-14.0)), Value((-7.0)), Value(0.0), Value(7.0), Value(14.0)}); ({ const Value t156879[] = {Value(function(w11264, "", 1, {}, 2))}; invoke(t156878, NM(41), SITE(103774), t156879, uint32_t(1)); }); }), w_68979, Value(1.6)}; invoke(t156876, NM(213), SITE(103775), t156877, uint32_t(3)); }); });
for (Walk t156880(listed({Value((-11.0)), Value(4.4)})); t156880.next();) { Value x_68981 = t156880.now();
(void)({ const Value t156881 = P14_68974; ({ const Value t156882[] = {x_68981, Value(0.9), Value(5.0), Value(1.8), ({ const Value t156883[] = {K_68971, ({ const Value t156884[] = {add(x_68981, Value(20.0))}; call(r_68976, undefined, t156884, uint32_t(1)); })}; call(G.pane3_2077, undefined, t156883, uint32_t(2)); })}; invoke(t156881, NM(212), SITE(103776), t156882, uint32_t(5)); }); });
}
(void)({ const Value t156885 = P14_68974; ({ const Value t156886[] = {Value((-1.6)), Value(0.0), Value(3.0), Value(2.7), ({ const Value t156887[] = {listed({Value(84.0), Value(74.0), Value(66.0)})}; call(mat5_68975, undefined, t156887, uint32_t(1)); })}; invoke(t156885, NM(212), SITE(103777), t156886, uint32_t(5)); }); });
{ double e_68982 = 0.0;
for (; (e_68982 < 6.0); (e_68982 = (e_68982 + 1.0))) {
(void)({ const Value t156889 = P14_68974; ({ const Value t156890[] = {Value((14.6 + (Jmod(e_68982, 3.0) * 1.5))), Value((double(i32((e_68982 / 3.0)) | i32(0.0)) * 0.9)), Value(1.4), Value(0.85), ({ const Value t156891[] = {listed({Value(206.0), Value(178.0), Value(104.0)})}; call(mat5_68975, undefined, t156891, uint32_t(1)); })}; invoke(t156889, NM(212), SITE(103778), t156890, uint32_t(5)); }); });
} }
{ double e_68983 = 0.0;
for (; (e_68983 < 4.0); (e_68983 = (e_68983 + 1.0))) {
(void)({ const Value t156893 = P14_68974; ({ const Value t156894[] = {Value(((-6.0) + (e_68983 * 0.9))), Value(0.0), Value(0.8), Value((0.5 + (0.2 * double(i32(e_68983) & i32(1.0))))), ({ const Value t156895[] = {(truthy(double(i32(e_68983) & i32(1.0))) ? listed({Value(214.0), Value(196.0), Value(160.0)}) : listed({Value(186.0), Value(160.0), Value(120.0)}))}; call(mat5_68975, undefined, t156895, uint32_t(1)); })}; invoke(t156893, NM(212), SITE(103779), t156894, uint32_t(5)); }); });
} }
(void)({ const Value t156896 = K_68971; ({ const Value t156897[] = {TX(967), get(i_68972, NM(64), SITE(103780)), get(i_68972, NM(88), SITE(103781)), made(SHAPE(1730), {({ const Value t156898 = P14_68974; ({ const Value t156899[] = {Value(7.8)}; invoke(t156898, NM(207), SITE(103782), t156899, uint32_t(1)); }); }), Value(1.0), Value(0.0), TX(6336), TX(7878), Value(0.8)})}; invoke(t156896, NM(926), SITE(103783), t156897, uint32_t(4)); }); });
(void)({ const Value t156900[] = {K_68971, made(SHAPE(430), {TX(1274), Value((num(get(i_68972, NM(64), SITE(103784))) - 19.0)), Value(1.0), Value(0.0), Value(5.0), ({ Value t156901 = G.COATS4_2320; element(t156901, Jmod(num(get(i_68972, NM(86), SITE(103785))), 8.0)); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_68972, NM(88), SITE(103786))) - 2.0)), Value(function(w11265, "", 1, {K_68971, i_68972}, 2))}; call(G.park_2319, undefined, t156900, uint32_t(4)); });
if (truthy(({ const Value t156902[] = {K_68971}; call(G.day13_2384, undefined, t156902, uint32_t(1)); }))) {
(void)({ const Value t156903 = K_68971; ({ const Value t156904[] = {add(get(i_68972, NM(64), SITE(103787)), Value(13.6)), Value((num(get(i_68972, NM(88), SITE(103788))) - 1.6)), ({ Obj* t156905 = object(3); copyInto(t156905, ({ const Value t156906 = K_68971; ({ const Value t156907[] = {get(i_68972, NM(86), SITE(103789))}; invoke(t156906, NM(330), SITE(103790), t156907, uint32_t(1)); }); })); t156905->put(NM(95), TX(615)); t156905->put(NM(96), Value(1.0)); Value{t156905}; })}; invoke(t156903, NM(107), SITE(103791), t156904, uint32_t(3)); }); });
}
(void)({ const Value t156908[] = {K_68971, P14_68974, listed({listed({Value((-7.0)), Value(3.2)}), listed({Value(7.0), Value(3.2)})}), G.WARM15_2372, Value(1.0), Value(3.0)}; call(G.lampRow_2128, undefined, t156908, uint32_t(6)); });
return undefined;
}
// function 81643
Value w11282(const Call& c) { (void)c;   const double x12_69095 = num(c.fn->held_()[0]);  Value x_69103 = c[0]; 
return Value(((std::fabs(num(x_69103)) > 190.0) && less(x_69103, Value(x12_69095), 2)));
}
// function 81823
Value w11299(const Call& c) { (void)c;     Value __69240 = c[0]; Value e_69241 = c[1]; 
return listed({add(Value(20.0), e_69241), Value((3.3 + (truthy(double(i32(num(e_69241)) & i32(1.0))) ? 0.8 : 0.1)))});
}
// Q 81997
Value f11319(Value l_69360) { 
return ({ const Value t158149 = l_69360; ({ const Value t158150[] = {Value(function(w11320, "", 1, {}, 2))}; invoke(t158149, NM(41), SITE(104447), t158150, uint32_t(1)); }); });
}
// function 82130
Value w11333(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_69440 = c.fn->held_()[0]; const double dir_69445 = num(c.fn->held_()[1]); const Value u_69443 = c.fn->held_()[2]; const Value K_69439 = c.fn->held_()[3]; const Value T4_69441 = c.fn->held_()[4]; const Value f3_69442 = c.fn->held_()[5];   
{ double e_69446 = 0.0;
for (; (e_69446 < 2.0); (e_69446 = (e_69446 + 1.0))) {
{
Value X_69447 = ({ Value t158408 = get(q2_69440, NM(64), SITE(104589)); add(t158408, Value((dir_69445 * (num(u_69443) - (e_69446 * 7.0))))); }); Value P14_69448 = ({ const Value t158409[] = {K_69439, T4_69441, X_69447, Value(({ Value t158410 = add(get(q2_69440, NM(88), SITE(104590)), Value(2.0)); (num(t158410) - (e_69446 * 2.0)); })), Value(dir_69445)}; call(G.afloat3_2424, undefined, t158409, uint32_t(5)); }); double s2_69449 = std::sin(({ double t158411 = (num(get(K_69439, NM(105), SITE(104591))) * 2.0); (t158411 + e_69446); }));
(void)({ const Value t158412 = P14_69448; ({ const Value t158413[] = {listed({listed({Value((-2.7)), Value(0.6)}), listed({Value((-2.3)), Value((-0.05)), Value((-1.8)), Value((-0.05))}), listed({Value(1.8), Value((-0.05))}), listed({Value(2.3), Value((-0.05)), Value(2.7), Value(0.6)}), listed({Value(0.0), Value(0.2), Value((-2.7)), Value(0.6)})}), ({ const Value t158414[] = {(truthy(e_69446) ? listed({Value(84.0), Value(124.0), Value(96.0)}) : listed({Value(196.0), Value(78.0), Value(58.0)}))}; call(f3_69442, undefined, t158414, uint32_t(1)); })}; invoke(t158412, NM(461), SITE(104592), t158413, uint32_t(2)); }); });
for (Walk t158415(listed({listed({Value((-1.3)), Value(0.0)}), listed({Value(1.1), Value(1.0)})})); t158415.next();) { const Value t158416 = listOf(t158415.now()); Value x_69450 = element(t158416, 0.0); Value k_69451 = element(t158416, 1.0);
{
(void)({ const Value t158417[] = {K_69439, P14_69448, x_69450, Value(0.2), ({ const Value t158418[] = {({ Value t158420 = G.SHADE_2311; element(t158420, Jmod(double(i32(num(add(({ Value t158419 = get(q2_69440, NM(92), SITE(104593)); add(t158419, Value((e_69446 * 2.0))); }), k_69451))) & i32(1023.0)), 6.0)); })}; call(f3_69442, undefined, t158418, uint32_t(1)); }), ({ const Value t158421[] = {(truthy(k_69451) ? listed({Value(150.0), Value(108.0), Value(84.0)}) : listed({Value(188.0), Value(146.0), Value(116.0)}))}; call(f3_69442, undefined, t158421, uint32_t(1)); })}; call(G.body_2389, undefined, t158417, uint32_t(6)); });
(void)({ const Value t158422 = P14_69448; ({ const Value t158423[] = {listed({listed({listed({add(add(x_69450, Value(0.5)), Value((0.2 * s2_69449))), Value(1.3)}), listed({Value((num(add(x_69450, Value(0.2))) - (0.2 * s2_69449))), Value((-0.1))})})}), ({ const Value t158424[] = {listed({Value(176.0), Value(146.0), Value(100.0)})}; call(f3_69442, undefined, t158424, uint32_t(1)); }), Value(1.3)}; invoke(t158422, NM(213), SITE(104594), t158423, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// rest 83775
Value w11473(const Call& c) { (void)c;     Value q2_69945 = c[0]; Value i_69946 = c[1]; 
if (!truthy(get(q2_69945, NM(91), SITE(105270)))) {
return Value(1.0);
}
Value u_69947 = (less(get(q2_69945, NM(91), SITE(105272)), Value(0.0), 1) ? i_69946 : Value(((num(get(q2_69945, NM(1565), SITE(105271))) - 1.0) - num(i_69946))));
return ({ const Value t159524 = element(listed({Value(0.02), Value(0.34), Value(0.67), Value(1.0)}), u_69947); !t159524.none() ? t159524 : Value(1.0); });
}
// css2 84132
Value w11508(const Call& c) { (void)c;     Value q2_70072 = c[0]; Value t159724 = c[1]; if (t159724.undef()) t159724 = Value(1.0); Value a2_70073 = t159724; 
return glue({TX(75), Value(double(i32(num(element(q2_70072, 0.0))) | i32(0.0))), TX(25), Value(double(i32(num(element(q2_70072, 1.0))) | i32(0.0))), TX(25), Value(double(i32(num(element(q2_70072, 2.0))) | i32(0.0))), TX(25), (less(a2_70073, Value(0.004), 0) ? Value(0.0) : ({ const Value t159725 = Value(num(a2_70073)); ({ const Value t159726[] = {Value(3.0)}; invoke(t159725, NM(157), SITE(105437), t159726, uint32_t(1)); }); })), TX(76)});
}
// statue 85129
Value w11628(const Call& c) { (void)c;     Value E2_70708 = c[0]; 
(void)({ const Value t161084 = E2_70708; ({ const Value t161085[] = {TX(1064), Value(0.0), Value(0.0), Value(4.0), Value(4.0)}; invoke(t161084, NM(427), SITE(106077), t161085, uint32_t(5)); }); });
if (less(get(E2_70708, NM(903), SITE(106078)), Value(0.4), 1)) {
{
(void)({ const Value t161086 = E2_70708; ({ const Value t161087[] = {Value(1.0), Value(2.4), made(SHAPE(3), {TX(981), Value(1.0)})}; invoke(t161086, NM(889), SITE(106079), t161087, uint32_t(3)); }); });
if (less(({ const Value t161088 = E2_70708; ({ const Value t161089[] = {Value(4.0)}; invoke(t161088, NM(108), SITE(106080), t161089, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t161090 = E2_70708; ({ const Value t161091[] = {Value(2.0), Value((-2.2)), made(SHAPE(3), {TX(915), Value(1.0)})}; invoke(t161090, NM(889), SITE(106081), t161091, uint32_t(3)); }); });
}
}
}
return undefined;
}
// guide 85316
Value w11648(const Call& c) { (void)c;     Value E2_70792 = c[0]; 
if (less(get(E2_70792, NM(903), SITE(106260)), Value(0.2), 0)) {
return undefined;
}
(void)({ const Value t161324 = E2_70792; ({ const Value t161325[] = {Value(1.0), Value((-2.0)), made(SHAPE(1770), {TX(459), Value(1.0), TX(1320), Value(4.0), TX(7327), Value(0.0)})}; invoke(t161324, NM(889), SITE(106261), t161325, uint32_t(3)); }); });
{ double k_70793 = 0.0;
for (; (k_70793 < 5.0); (k_70793 = (k_70793 + 1.0))) {
(void)({ const Value t161327 = E2_70792; ({ const Value t161328[] = {Value((2.0 + k_70793)), Value(((-0.4) + (k_70793 * 0.8))), ({ Obj* t161329 = object(3); t161329->put(NM(95), ({ Value t161331 = listed({TX(51), TX(610), TX(50), TX(48), TX(780)}); element(t161331, Jmod((({ double t161330 = k_70793; (t161330 + Jmod(num(get(E2_70792, NM(92), SITE(106262))), 5.0)); }) + 5.0), 5.0)); })); t161329->put(NM(96), Value((truthy(double(i32(k_70793) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t161329, ((k_70793 == 2.0) ? made(SHAPE(505), {Value(0.64), Value(0.0), Value(0.0)}) : Value(0.0))); Value{t161329}; })}; invoke(t161327, NM(889), SITE(106263), t161328, uint32_t(3)); }); });
} }
return undefined;
}
// css32 85883
Value w11687(const Call& c) { (void)c;     Value q2_70892 = c[0]; 
return glue({TX(2366), Value(double(i32(num(element(q2_70892, 0.0))) | i32(0.0))), TX(25), Value(double(i32(num(element(q2_70892, 1.0))) | i32(0.0))), TX(25), Value(double(i32(num(element(q2_70892, 2.0))) | i32(0.0))), TX(76)});
}
// half5 87118
double f11723(Value z_70995, Value q2_70979) { 
return std::sqrt(Jmax(0.0, ({ double t161646 = ({ Value t161644 = get(q2_70979, NM(69), SITE(106505)); (num(t161644) * num(get(q2_70979, NM(69), SITE(106506)))); }); (t161646 - Jpow(({ double t161645 = (60.0 - num(z_70995)); (t161645 - num(get(q2_70979, NM(1601), SITE(106507)))); }), 2.0)); })));
}
// b 87119
Value w11725(const Call& c) { (void)c;   const Value q2_70979 = c.fn->held_()[0];  Value z_70997 = c[0]; 
return Value((num(({ Value t161648 = get(q2_70979, NM(1039), SITE(106509)); add(t161648, Value(f11723(z_70997, q2_70979))); })) - 14.0));
}
// boardWord 88293
Value w11789(const Call& c) { (void)c;     Value q2_71218 = c[0]; Value S37_71219 = c[1]; Value i_71220 = c[2]; Value k_71221 = c[3]; Value time_71222 = c[4]; 
bool pump_71223 = (std::fabs(num(element(get(S37_71219, NM(766), SITE(106734)), i_71220))) > 0.012);
return ({ Value t162132 = ({ Value t162131 = add(k_71221, Value(Jround(({ Value t162129 = element(get(S37_71219, NM(584), SITE(106735)), i_71220); (num(t162129) * (equal(k_71221, TX(2152)) ? 1013.0 : 300.0)); })))); add(t162131, (pump_71223 ? ({ Value t162130 = add(TX(2365), Value(Jsign(num(element(get(S37_71219, NM(766), SITE(106736)), i_71220))))); add(t162130, (equal(k_71221, TX(2152)) ? Value((Jmod((num(time_71222) * 2.0), 1.0) < 0.7)) : TX(26))); }) : TX(26))); }); add(t162132, (less(element(get(S37_71219, NM(1571), SITE(106737)), i_71220), Value(0.3), 1) ? TX(2084) : TX(26))); });
}
// function 89275
Value w11858(const Call& c) { Globals& G = *now_; (void)c;   const Value K_71686 = c.fn->held_()[0];  Value v_71687 = c[0]; 
return ({ const Value t163552 = K_71686; ({ const Value t163553[] = {({ const Value t163554 = K_71686; ({ const Value t163555[] = {({ const Value t163556 = get(K_71686, NM(154), SITE(107579)); ({ const Value t163557[] = {({ const Value t163558[] = {v_71687}; call(G.hx6_2743, undefined, t163558, uint32_t(1)); })}; invoke(t163556, NM(237), SITE(107580), t163557, uint32_t(1)); }); }), get(get(K_71686, NM(154), SITE(107581)), NM(63), SITE(107582)), Value((0.22 * num(get(get(K_71686, NM(154), SITE(107583)), NM(189), SITE(107584)))))}; invoke(t163554, NM(199), SITE(107585), t163555, uint32_t(3)); }); })}; invoke(t163552, NM(198), SITE(107586), t163553, uint32_t(1)); }); });
}
// function 89654
Value w11876(const Call& c) { (void)c;   const double R3_71750 = num(c.fn->held_()[0]);  Value u_71754 = c[0]; 
return listed({listed({Value((num(u_71754) * R3_71750)), Value(7.0)}), listed({Value(0.0), Value((-1.0))})});
}
// robot 90010
Value w11909(const Call& c) { Globals& G = *now_; (void)c;     Value K_72009 = c[0]; Value q2_72010 = c[1]; Value T4_72011 = c[2]; 
const Value t164397 = listOf(({ const Value t164393[] = {({ Value t164396 = get(K_72009, NM(105), SITE(108088)); add(t164396, Value((200.0 * num(({ const Value t164394 = q2_72010; ({ const Value t164395[] = {Value(1.0)}; invoke(t164394, NM(108), SITE(108089), t164395, uint32_t(1)); }); }))))); }), Value(0.9), Value(9.0)}; call(G.turn2_2739, undefined, t164393, uint32_t(3)); })); Value u_72012 = element(t164397, 0.0); Value dir_72013 = element(t164397, 1.0); Value X_72014 = add(get(q2_72010, NM(64), SITE(108090)), u_72012); Value m3_72015 = get(T4_72011, NM(200), SITE(108091)); Value x_72016 = ({ const Value t164398 = K_72009; ({ const Value t164399[] = {X_72014, get(q2_72010, NM(88), SITE(108092))}; invoke(t164398, NM(268), SITE(108093), t164399, uint32_t(2)); }); }); Value y_72017 = add(({ const Value t164400 = K_72009; ({ const Value t164401[] = {(less(get(q2_72010, NM(88), SITE(108099)), Value(52.0), 0) ? ({ const Value t164402 = get(K_72009, NM(101), SITE(108094)); ({ const Value t164403[] = {X_72014}; invoke(t164402, NM(344), SITE(108095), t164403, uint32_t(1)); }); }) : ({ const Value t164404 = get(K_72009, NM(63), SITE(108096)); ({ const Value t164405[] = {X_72014, get(q2_72010, NM(88), SITE(108097))}; invoke(t164404, NM(6), SITE(108098), t164405, uint32_t(2)); }); })), get(q2_72010, NM(88), SITE(108100))}; invoke(t164400, NM(269), SITE(108101), t164401, uint32_t(2)); }); }), Value(1.0)); Value P14_72018 = ({ const Value t164406[] = {K_72009, x_72016, y_72017, m3_72015, get(T4_72011, NM(205), SITE(108102)), dir_72013}; call(G.pen5_2078, undefined, t164406, uint32_t(6)); }); Value f3_72019 = get(T4_72011, NM(143), SITE(108103)); bool hi_72020 = (std::fabs((num(X_72014) - num(get(K_72009, NM(64), SITE(108104))))) < 16.0); Value t_72021 = get(K_72009, NM(105), SITE(108105));
(void)({ const double t164407 = 0.9; set(get(K_72009, NM(110), SITE(108106)), NM(144), Value(t164407), SITE(108107)); t164407; });
(void)({ const Value t164408 = T4_72011; ({ const Value t164409[] = {x_72016, y_72017, Value(0.8)}; invoke(t164408, NM(289), SITE(108108), t164409, uint32_t(3)); }); });
for (Walk t164410(listed({Value((-0.46)), Value(0.0), Value(0.46)})); t164410.next();) { Value e_72023 = t164410.now();
(void)({ const Value t164411 = P14_72018; ({ const Value t164412[] = {e_72023, Value(0.17), Value(0.17), ({ const Value t164413[] = {listed({Value(44.0), Value(48.0), Value(54.0)})}; call(f3_72019, undefined, t164413, uint32_t(1)); }), Value(true)}; invoke(t164411, NM(215), SITE(108109), t164412, uint32_t(5)); }); });
}
(void)({ const Value t164414 = P14_72018; ({ const Value t164415[] = {listed({listed({Value((-0.62)), Value(0.3)}), listed({Value((-0.6)), Value(1.0)}), listed({Value((-0.4)), Value(1.12), Value(0.0), Value(1.12)}), listed({Value(0.5), Value(1.1), Value(0.6), Value(0.9)}), listed({Value(0.62), Value(0.3)})}), ({ const Value t164416[] = {({ Value t164417 = listed({listed({Value(222.0), Value(220.0), Value(212.0)}), listed({Value(214.0), Value(164.0), Value(72.0)}), listed({Value(130.0), Value(176.0), Value(184.0)})}); element(t164417, Jmod(num(get(q2_72010, NM(92), SITE(108110))), 3.0)); })}; call(f3_72019, undefined, t164416, uint32_t(1)); })}; invoke(t164414, NM(461), SITE(108111), t164415, uint32_t(2)); }); });
(void)({ const Value t164418 = P14_72018; ({ const Value t164419[] = {listed({listed({listed({Value(0.05), Value(1.1)}), listed({Value(0.1), Value(1.5)})})}), null, Value(1.2)}; invoke(t164418, NM(213), SITE(108112), t164419, uint32_t(3)); }); });
(void)({ const Value t164420 = P14_72018; ({ const Value t164421[] = {Value((-0.18)), Value(1.46), Value(0.6), Value(0.34), ({ const Value t164422[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(f3_72019, undefined, t164422, uint32_t(1)); })}; invoke(t164420, NM(212), SITE(108113), t164421, uint32_t(5)); }); });
double w_72022 = (std::sin(num(({ double t164423 = (num(t_72021) * 0.7); add(Value(t164423), get(q2_72010, NM(92), SITE(108114))); }))) * 0.06);
(void)({ const Value t164424 = P14_72018; ({ const Value t164425[] = {Value((0.1 + w_72022)), Value(1.63), Value(0.08), ({ const Value t164426 = K_72009; ({ const Value t164427[] = {G.CYAN2_2728, Value(0.95)}; invoke(t164426, NM(198), SITE(108115), t164427, uint32_t(2)); }); }), Value(false)}; invoke(t164424, NM(215), SITE(108116), t164425, uint32_t(5)); }); });
(void)({ const Value t164428 = P14_72018; ({ const Value t164429[] = {Value((0.3 + w_72022)), Value(1.63), Value(0.08), ({ const Value t164430 = K_72009; ({ const Value t164431[] = {G.CYAN2_2728, Value(0.95)}; invoke(t164430, NM(198), SITE(108117), t164431, uint32_t(2)); }); }), Value(false)}; invoke(t164428, NM(215), SITE(108118), t164429, uint32_t(5)); }); });
(void)({ const Value t164432 = P14_72018; ({ const Value t164433[] = {listed({(hi_72020 ? listed({listed({Value(0.3), Value(0.9)}), listed({Value(0.7), Value(1.3)}), listed({Value((0.76 + (0.12 * std::sin((num(t_72021) * 7.0))))), Value(1.72)})}) : listed({listed({Value(0.3), Value(0.84)}), listed({Value(0.66), Value(0.64)}), listed({Value(0.86), Value(0.8)})}))}), null, Value(1.3)}; invoke(t164432, NM(213), SITE(108119), t164433, uint32_t(3)); }); });
return undefined;
}
// function 90531
Value w11965(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_72195 = c.fn->held_()[0]; const Value b_72196 = c.fn->held_()[1]; const Value t_72197 = c.fn->held_()[2];  Value i_72198 = c[0]; 
return ({ const Value t164745[] = {element(a2_72195, i_72198), element(b_72196, i_72198), t_72197}; call(G.mix_26, undefined, t164745, uint32_t(3)); });
}
// crown2 90760
Value w11997(const Call& c) { (void)c;     Value n3_72427 = c[0]; Value wide4_72428 = c[1]; Value low9_72429 = c[2]; Value high4_72430 = c[3]; Value rx_72431 = c[4]; Value ry_72432 = c[5]; Value t165186 = c[6]; if (t165186.undef()) t165186 = Value(0.0); Value lay2_72433 = t165186; 
return Value(function(w11998, "", 1, {low9_72429, n3_72427, wide4_72428, lay2_72433, high4_72430, rx_72431, ry_72432}, 2));
}
// nightly 91460
Value w12048(const Call& c) { Globals& G = *now_; (void)c;     Value K_72725 = c[0]; Value x_72726 = c[1]; Value y_72727 = c[2]; Value w_72728 = c[3]; Value h4_72729 = c[4]; Value cw_72730 = c[5]; Value ch2_72731 = c[6]; Value seed2_72732 = c[7]; Value t165674 = c[8]; if (t165674.undef()) t165674 = Value(1.0); Value al_72733 = t165674; 
double n3_72734 = (num(({ const Value t165675[] = {K_72725}; call(G.eve3_2801, undefined, t165675, uint32_t(1)); })) * num(al_72733));
if ((((n3_72734 < 0.03) || less(w_72728, Value(1.0), 0)) || less(h4_72729, Value(1.0), 0))) {
return undefined;
}
double u_72735 = ((double(i32((num(({ const Value t165676[] = {seed2_72732, Value(71.0)}; call(G.hash_29, undefined, t165676, uint32_t(2)); })) * 5.0)) | i32(0.0)) / 5.0) + 0.1); double v_72736 = ((double(i32((num(({ const Value t165677[] = {seed2_72732, Value(72.0)}; call(G.hash_29, undefined, t165677, uint32_t(2)); })) * 5.0)) | i32(0.0)) / 5.0) + 0.1); double want_72739 = (num(cw_72730) * 2.2); double px3_72740 = ((want_72739 > 10.0) ? 14.0 : ((want_72739 > 5.0) ? 7.0 : 4.0)); Value t_72741 = ({ const Value t165678[] = {K_72725, Value(px3_72740), Value(f12050(({ double t165680 = (0.45 * num(({ const Value t165679[] = {K_72725}; call(G.eve3_2801, undefined, t165679, uint32_t(1)); }))); Jmax(t165680, num(f12049(u_72735, 0.75, K_72725))); }))), Value(f12050((num(f12049(v_72736, 0.35, K_72725)) * 0.95))), Value(((u_72735 < 0.5) ? f12050((num(f12049(v_72736, 0.55, K_72725)) * 0.8)) : 0.0))}; call(G.nightTex_2869, undefined, t165678, uint32_t(5)); });
if (!truthy(t_72741)) {
return undefined;
}
const Value t165681 = K_72725; needObject(t165681); Value c2_72742 = get(t165681, NM(110), SITE(108718)); double sx_72743 = (num(cw_72730) / px3_72740); double sy_72744 = (num(ch2_72731) / px3_72740); double ox_72745 = (num(({ const Value t165682[] = {Value((num(seed2_72732) * 5.0)), Value(16.0)}; call(G.mod2_2855, undefined, t165682, uint32_t(2)); })) * px3_72740); double oy_72746 = (num(({ const Value t165683[] = {Value((num(seed2_72732) * 11.0)), Value(32.0)}; call(G.mod2_2855, undefined, t165683, uint32_t(2)); })) * px3_72740);
(void)({ const Value t165684 = c2_72742; invoke(t165684, NM(54), SITE(108719), nullptr, uint32_t(0)); });
(void)({ const Value t165685 = c2_72742; const Value t165687 = get(t165685, NM(163), SITE(108720)); const double t165688 = (num(t165687) * n3_72734); set(t165685, NM(163), Value(t165688), SITE(108721)); t165688; });
(void)({ const Value t165689 = c2_72742; ({ const Value t165690[] = {x_72726, y_72727}; invoke(t165689, NM(165), SITE(108722), t165690, uint32_t(2)); }); });
(void)({ const Value t165691 = c2_72742; ({ const Value t165692[] = {Value(sx_72743), Value(sy_72744)}; invoke(t165691, NM(137), SITE(108723), t165692, uint32_t(2)); }); });
(void)({ const Value t165693 = c2_72742; ({ const Value t165694[] = {Value((-ox_72745)), Value((-oy_72746))}; invoke(t165693, NM(165), SITE(108724), t165694, uint32_t(2)); }); });
(void)({ const Value t165695 = t_72741; set(c2_72742, NM(49), t165695, SITE(108725)); t165695; });
(void)({ const Value t165696 = c2_72742; ({ const Value t165697[] = {Value(ox_72745), Value(oy_72746), Value((num(w_72728) / sx_72743)), Value((num(h4_72729) / sy_72744))}; invoke(t165696, NM(243), SITE(108726), t165697, uint32_t(4)); }); });
(void)({ const Value t165698 = c2_72742; invoke(t165698, NM(61), SITE(108727), nullptr, uint32_t(0)); });
return undefined;
}
// band2 94516
Value w12194(const Call& c) { (void)c;     Value K_73719 = c[0]; Value a2_73720 = c[1]; Value b_73721 = c[2]; Value z_73722 = c[3]; Value h0_73723 = c[4]; Value h1_73724 = c[5]; Value col_73725 = c[6]; 
const Value t168221 = K_73719; needObject(t168221); Value c2_73726 = get(t168221, NM(110), SITE(109998)); Value PX_73727 = get(t168221, NM(268), SITE(109999)); Value PY_73728 = get(t168221, NM(269), SITE(110000)); Value world_73729 = get(t168221, NM(101), SITE(110001));
(void)({ const Value t168222 = c2_73726; invoke(t168222, NM(141), SITE(110002), nullptr, uint32_t(0)); });
{ Value X_73730 = a2_73720;
for (; less(X_73730, b_73721, 2); (void)(X_73730 = add(X_73730, Value(10.0)))) {
(void)({ const Value t168224 = c2_73726; ({ const Value t168225[] = {({ const Value t168226[] = {X_73730, z_73722}; call(PX_73727, undefined, t168226, uint32_t(2)); }), ({ const Value t168227[] = {add(({ const Value t168228 = world_73729; ({ const Value t168229[] = {X_73730}; invoke(t168228, NM(344), SITE(110003), t168229, uint32_t(1)); }); }), h1_73724), z_73722}; call(PY_73728, undefined, t168227, uint32_t(2)); })}; invoke(t168224, NM(147), SITE(110004), t168225, uint32_t(2)); }); });
} }
(void)({ const Value t168230 = c2_73726; ({ const Value t168231[] = {({ const Value t168232[] = {b_73721, z_73722}; call(PX_73727, undefined, t168232, uint32_t(2)); }), ({ const Value t168233[] = {add(({ const Value t168234 = world_73729; ({ const Value t168235[] = {b_73721}; invoke(t168234, NM(344), SITE(110005), t168235, uint32_t(1)); }); }), h1_73724), z_73722}; call(PY_73728, undefined, t168233, uint32_t(2)); })}; invoke(t168230, NM(147), SITE(110006), t168231, uint32_t(2)); }); });
{ Value X_73731 = b_73721;
for (; less(X_73731, a2_73720, 3); (void)(X_73731 = Value((num(X_73731) - 10.0)))) {
(void)({ const Value t168237 = c2_73726; ({ const Value t168238[] = {({ const Value t168239[] = {X_73731, z_73722}; call(PX_73727, undefined, t168239, uint32_t(2)); }), ({ const Value t168240[] = {add(({ const Value t168241 = world_73729; ({ const Value t168242[] = {X_73731}; invoke(t168241, NM(344), SITE(110007), t168242, uint32_t(1)); }); }), h0_73723), z_73722}; call(PY_73728, undefined, t168240, uint32_t(2)); })}; invoke(t168237, NM(147), SITE(110008), t168238, uint32_t(2)); }); });
} }
(void)({ const Value t168243 = c2_73726; ({ const Value t168244[] = {({ const Value t168245[] = {a2_73720, z_73722}; call(PX_73727, undefined, t168245, uint32_t(2)); }), ({ const Value t168246[] = {add(({ const Value t168247 = world_73729; ({ const Value t168248[] = {a2_73720}; invoke(t168247, NM(344), SITE(110009), t168248, uint32_t(1)); }); }), h0_73723), z_73722}; call(PY_73728, undefined, t168246, uint32_t(2)); })}; invoke(t168243, NM(147), SITE(110010), t168244, uint32_t(2)); }); });
(void)({ const Value t168249 = c2_73726; invoke(t168249, NM(146), SITE(110011), nullptr, uint32_t(0)); });
(void)({ const Value t168250 = col_73725; set(c2_73726, NM(49), t168250, SITE(110012)); t168250; });
(void)({ const Value t168251 = c2_73726; invoke(t168251, NM(143), SITE(110013), nullptr, uint32_t(0)); });
return undefined;
}
// scarecrow 94979
Value w12242(const Call& c) { Globals& G = *now_; (void)c;     Value K_73982 = c[0]; Value q2_73983 = c[1]; Value T4_73984 = c[2]; 
Value P14_73985 = ({ const Value t168963[] = {K_73982, T4_73984}; call(G.at7_2945, undefined, t168963, uint32_t(2)); }); Value f3_73986 = ({ const Value t168964[] = {K_73982}; call(G.near6_2075, undefined, t168964, uint32_t(1)); });
(void)({ const Value t168965 = P14_73985; ({ const Value t168966[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.0)})}), listed({listed({Value((-0.8)), Value(1.4)}), listed({Value(0.8), Value(1.4)})})}), ({ const Value t168967[] = {listed({Value(140.0), Value(116.0), Value(84.0)})}; call(f3_73986, undefined, t168967, uint32_t(1)); }), Value(Jmax(1.2, (0.08 * num(get(P14_73985, NM(200), SITE(110421))))))}; invoke(t168965, NM(213), SITE(110422), t168966, uint32_t(3)); }); });
(void)({ const Value t168968 = P14_73985; ({ const Value t168969[] = {listed({listed({Value((-0.7)), Value(1.5)}), listed({Value(0.7), Value(1.5)}), listed({Value(0.7), Value(1.2)}), listed({Value(0.3), Value(1.2)}), listed({Value(0.34), Value(0.6)}), listed({Value((-0.34)), Value(0.6)}), listed({Value((-0.3)), Value(1.2)}), listed({Value((-0.7)), Value(1.2)})}), ({ const Value t168970[] = {({ Value t168971 = listed({listed({Value(60.0), Value(84.0), Value(130.0)}), listed({Value(170.0), Value(70.0), Value(60.0)}), listed({Value(120.0), Value(130.0), Value(90.0)})}); element(t168971, double(i32(Jmod(num(get(q2_73983, NM(92), SITE(110423))), 3.0)) | i32(0.0))); })}; call(f3_73986, undefined, t168970, uint32_t(1)); })}; invoke(t168968, NM(211), SITE(110424), t168969, uint32_t(2)); }); });
(void)({ const Value t168972 = P14_73985; ({ const Value t168973[] = {Value(0.0), Value(1.78), Value(0.2), ({ const Value t168974[] = {listed({Value(236.0), Value(226.0), Value(200.0)})}; call(f3_73986, undefined, t168974, uint32_t(1)); })}; invoke(t168972, NM(215), SITE(110425), t168973, uint32_t(4)); }); });
(void)({ const Value t168975 = P14_73985; ({ const Value t168976[] = {listed({listed({Value((-0.44)), Value(1.86)}), listed({Value(0.0), Value(2.2)}), listed({Value(0.44), Value(1.86)})}), ({ const Value t168977[] = {listed({Value(206.0), Value(180.0), Value(120.0)})}; call(f3_73986, undefined, t168977, uint32_t(1)); })}; invoke(t168975, NM(211), SITE(110426), t168976, uint32_t(2)); }); });
if (less(get(P14_73985, NM(200), SITE(110427)), Value(9.0), 1)) {
(void)({ const Value t168978 = P14_73985; ({ const Value t168979[] = {TX(8161), Value(0.0), Value(1.7), Value(0.01), TX(26)}; invoke(t168978, NM(60), SITE(110428), t168979, uint32_t(5)); }); });
}
{ double e_73987 = 0.0;
for (; (e_73987 < 5.0); (e_73987 = (e_73987 + 1.0))) {
{
double a2_73988 = (3.0 + (e_73987 * 1.2));
(void)({ const Value t168981 = P14_73985; ({ const Value t168982[] = {listed({listed({listed({Value(a2_73988), Value(0.0)}), listed({Value(a2_73988), Value(0.9)})})}), ({ const Value t168983[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(f3_73986, undefined, t168983, uint32_t(1)); }), Value(1.0)}; invoke(t168981, NM(213), SITE(110429), t168982, uint32_t(3)); }); });
double s2_73989 = std::sin(({ double t168984 = (num(get(K_73982, NM(105), SITE(110430))) * 6.0); (t168984 + e_73987); }));
(void)({ const Value t168985 = P14_73985; ({ const Value t168986[] = {listed({listed({listed({Value(a2_73988), Value(0.9)}), listed({Value((a2_73988 + 0.5)), Value((0.8 + (0.06 * s2_73989)))})})}), ({ const Value t168987 = K_73982; ({ const Value t168988[] = {({ const Value t168989 = K_73982; ({ const Value t168990[] = {({ const Value t168991 = get(K_73982, NM(154), SITE(110431)); ({ const Value t168992[] = {listed({Value(200.0), Value(206.0), Value(210.0)})}; invoke(t168991, NM(237), SITE(110432), t168992, uint32_t(1)); }); }), G.WHITE23_2781, Value((0.3 + ((0.3 * s2_73989) * s2_73989)))}; invoke(t168989, NM(199), SITE(110433), t168990, uint32_t(3)); }); })}; invoke(t168987, NM(198), SITE(110434), t168988, uint32_t(1)); }); }), Value(1.2)}; invoke(t168985, NM(213), SITE(110435), t168986, uint32_t(3)); }); });
}
} }
return undefined;
}
// dry4 96136
Value w12357(const Call& c) { (void)c;     Value e_74667 = c[0]; 
return Value(less(get(get(e_74667, NM(102), SITE(111507)), NM(83), SITE(111508)), Value(0.15), 0));
}
// N34 96141
Value w12361(const Call& c) { Globals& G = *now_; (void)c;     Value sd_74673 = c[0]; Value k_74674 = c[1]; Value X_74675 = c[2]; Value a2_74676 = c[3]; Value b_74677 = c[4]; Value c2_74678 = c[5]; 
return Value(({ double t170873 = ({ double t170871 = (num(({ const Value t170869[] = {sd_74673, k_74674, Value((num(X_74675) / num(a2_74676)))}; call(G.noise_30, undefined, t170869, uint32_t(3)); })) * 0.6); (t170871 + (num(({ const Value t170870[] = {sd_74673, add(k_74674, Value(40.0)), Value((num(X_74675) / num(b_74677)))}; call(G.noise_30, undefined, t170870, uint32_t(3)); })) * 0.27)); }); (t170873 + (num(({ const Value t170872[] = {sd_74673, add(k_74674, Value(80.0)), Value((num(X_74675) / num(c2_74678)))}; call(G.noise_30, undefined, t170872, uint32_t(3)); })) * 0.13)); }));
}
// function 97410
Value w12448(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_75011 = c.fn->held_()[0]; const double n3_75013 = num(c.fn->held_()[1]); const double z_75012 = num(c.fn->held_()[2]); const Value q2_75010 = c.fn->held_()[3]; const double high4_75015 = num(c.fn->held_()[4]); const double k_75016 = num(c.fn->held_()[5]);  Value K_75019 = c[0]; 
(void)eraseName(c2_75011, NM(262));
Value land_75020 = get(K_75019, NM(63), SITE(111924)); Value keep4_75021 = get(land_75020, NM(878), SITE(111925)); Value slot_75022 = element(get(K_75019, NM(1351), SITE(111926)), n3_75013); double i0_75023 = Jround((num(get(K_75019, NM(64), SITE(111927))) / num(slot_75022))); Value id_75024 = ({ const Value t171467[] = {Value(512.0)}; construct(global(NM(1267), SITE(111928)), t171467, uint32_t(1)); }); Value v_75025 = ({ const Value t171469 = ({ const Value t171468[] = {Value(512.0)}; construct(global(NM(136), SITE(111929)), t171468, uint32_t(1)); }); ({ const Value t171470[] = {null}; invoke(t171469, NM(143), SITE(111930), t171470, uint32_t(1)); }); });
{ double i_75029 = (i0_75023 - 256.0);
for (; (i_75029 < (i0_75023 + 256.0)); (i_75029 = (i_75029 + 1.0))) {
(void)({ double t171473 = double(i32(i_75029) & i32(511.0)); ({ const double t171472 = i_75029; put(id_75024, Value(t171473), Value(t171472)); t171472; }); });
} }
Value H6_75026 = ({ const Value t171474 = land_75020; ({ const Value t171475[] = {get(K_75019, NM(64), SITE(111931)), Value(z_75012)}; invoke(t171474, NM(6), SITE(111932), t171475, uint32_t(2)); }); });
(void)({ const Value t171476 = made(SHAPE(382), {get(K_75019, NM(64), SITE(111933)), H6_75026, get(q2_75010, NM(18), SITE(111934)), Value(high4_75015), Value((num(add(get(q2_75010, NM(899), SITE(111935)), Value(0.5))) / 4.0)), get(q2_75010, NM(333), SITE(111936))}); put(v_75025, Value(double(i32(i0_75023) & i32(511.0))), t171476); t171476; });
(void)({ const Value t171479 = ({ const Value t171477 = get(K_75019, NM(598), SITE(111937)); ({ const Value t171478[] = {Value(function(w12449, "", 0, {id_75024, v_75025}, 2))}; invoke(t171477, NM(41), SITE(111938), t171478, uint32_t(1)); }); }); set(land_75020, NM(878), t171479, SITE(111939)); t171479; });
Value x_75027 = ({ const Value t171480 = K_75019; ({ const Value t171481[] = {get(K_75019, NM(64), SITE(111940)), Value(z_75012)}; invoke(t171480, NM(268), SITE(111941), t171481, uint32_t(2)); }); }); Value y_75028 = add(({ const Value t171482 = K_75019; ({ const Value t171483[] = {H6_75026, Value(z_75012)}; invoke(t171482, NM(269), SITE(111942), t171483, uint32_t(2)); }); }), Value(1.5));
(void)({ const Value t171484 = c2_75011; ({ const Value t171485[] = {Value(k_75016), Value(0.0), Value(0.0), Value(k_75016), Value(({ double t171486 = (G.TREE_3036 / 2.0); (t171486 - (num(x_75027) * k_75016)); })), Value(({ double t171487 = (G.TREE_3036 * 0.97); (t171487 - (num(y_75028) * k_75016)); }))}; invoke(t171484, NM(1020), SITE(111943), t171485, uint32_t(6)); }); });
{ Finally fin_171488([&] {
(void)({ const Value t171489 = keep4_75021; set(land_75020, NM(878), t171489, SITE(111944)); t171489; });
});
{
(void)({ const Value t171490 = K_75019; ({ const Value t171491[] = {Value(n3_75013), Value(z_75012)}; invoke(t171490, NM(871), SITE(111945), t171491, uint32_t(2)); }); });
}
}
return Value(1.0);
}
// closer 98003
Value w12473(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_75113 = c[0]; Value F6_75114 = c[1]; 
if (truthy(({ const bool t171627 = less(get(g_75113, NM(88), SITE(112039)), Value(200.0), 0); t171627 ? Value(t171627) : get(F6_75114, NM(113), SITE(112040)); }))) {
return get(g_75113, NM(88), SITE(112041));
}
Value c2_75115 = get(self, NM(110), SITE(112042)); Value w_75116 = get(c2_75115, NM(30), SITE(112043)); double a2_75117 = ({ Value t171628 = get(g_75113, NM(64), SITE(112044)); (num(t171628) - num(get(F6_75114, NM(321), SITE(112045)))); }); Value b_75118 = ({ Value t171629 = get(g_75113, NM(64), SITE(112046)); add(t171629, get(F6_75114, NM(321), SITE(112047))); });
if (truthy(({ const Value t171632 = ({ const Value t171630 = w_75116; ({ const Value t171631[] = {Value((a2_75117 - 900.0)), b_75118, TX(40)}; invoke(t171630, NM(73), SITE(112048), t171631, uint32_t(3)); }); }); ({ const Value t171633[] = {Value(function(w12474, "", 1, {Value(a2_75117)}, 2))}; invoke(t171632, NM(8), SITE(112049), t171633, uint32_t(1)); }); }))) {
return get(g_75113, NM(88), SITE(112050));
}
Value S37_75119 = ({ const Value t171638 = ({ const Value t171636 = ({ const Value t171634 = w_75116; ({ const Value t171635[] = {Value((a2_75117 - 100.0)), add(b_75118, Value(100.0)), TX(165)}; invoke(t171634, NM(73), SITE(112051), t171635, uint32_t(3)); }); }); ({ const Value t171637[] = {Value(function(w12475, "", 1, {g_75113}, 2))}; invoke(t171636, NM(4), SITE(112052), t171637, uint32_t(1)); }); }); ({ const Value t171639[] = {Value(function(w12476, "", 1, {c2_75115}, 2))}; invoke(t171638, NM(41), SITE(112053), t171639, uint32_t(1)); }); });
for (Walk t171640(listed({Value(120.0), Value(145.0), Value(170.0), Value(200.0), Value(235.0), Value(270.0), Value(310.0)})); t171640.next();) { Value z_75128 = t171640.now();
if (((less(z_75128, Value((num(get(g_75113, NM(88), SITE(112054))) - 20.0)), 0) && !truthy(({ const Value t171641 = S37_75119; ({ const Value t171642[] = {Value(function(w12478, "", 1, {z_75128}, 2))}; invoke(t171641, NM(8), SITE(112055), t171642, uint32_t(1)); }); }))) && !f12477(z_75128, a2_75117, b_75118, c2_75115))) {
return z_75128;
}
}
return get(g_75113, NM(88), SITE(112056));
}
// function 98172
Value w12503(const Call& c) { (void)c;   const double len_75305 = num(c.fn->held_()[0]);  Value v_75328 = c[0]; 
return Value((num(v_75328) / len_75305));
}
// slope 98880
Value w12534(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_75470 = c[0]; Value X12_75471 = c[1]; Value d0_75472 = c[2]; Value d1_75473 = c[3]; Value y02_75474 = c[4]; Value y12_75475 = c[5]; Value c2_75476 = c[6]; Value t172062 = c[7]; if (t172062.undef()) t172062 = Value(3.0); Value k_75477 = t172062; 
(void)({ const Value t172063 = self; ({ const Value t172064[] = {listed({listed({X02_75470, y02_75474, d0_75472}), listed({X02_75470, y12_75475, d1_75473}), listed({X12_75471, y12_75475, d1_75473}), listed({X12_75471, y02_75474, d0_75472})}), c2_75476, k_75477, Value(1.0)}; invoke(t172063, NM(625), SITE(112358), t172064, uint32_t(4)); }); });
return undefined;
}
// sock 99038
Value w12556(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_75627 = c[0]; Value d_75628 = c[1]; 
(void)({ const Value t172331 = self; ({ const Value t172332[] = {X_75627, d_75628}; invoke(t172331, NM(6), SITE(112495), t172332, uint32_t(2)); }); });
(void)({ const Value t172333 = self; ({ const Value t172334[] = {X_75627, d_75628, Value(0.0), Value(6.0), Value(0.1), get(G.C2_3128, NM(307), SITE(112496))}; invoke(t172333, NM(440), SITE(112497), t172334, uint32_t(6)); }); });
{ double i_75629 = 0.0;
for (; (i_75629 < 5.0); (i_75629 = (i_75629 + 1.0))) {
{
Value a2_75630 = add(X_75627, Value((i_75629 * 0.62))); Value b_75631 = add(a2_75630, Value(0.62)); double r0_75632 = (0.42 - (i_75629 * 0.05)); double r12_75633 = (r0_75632 - 0.05); double y_75634 = (5.75 - (i_75629 * 0.1));
(void)({ const Value t172336 = self; ({ const Value t172337[] = {listed({listed({a2_75630, Value((y_75634 - r0_75632)), d_75628}), listed({b_75631, Value(((y_75634 - 0.1) - r12_75633)), d_75628}), listed({b_75631, Value(((y_75634 - 0.1) + r12_75633)), d_75628}), listed({a2_75630, Value((y_75634 + r0_75632)), d_75628})}), (truthy(double(i32(i_75629) & i32(1.0))) ? get(G.C2_3128, NM(307), SITE(112498)) : listed({Value(196.0), Value(104.0), Value(52.0)}))}; invoke(t172336, NM(625), SITE(112499), t172337, uint32_t(2)); }); });
}
} }
return undefined;
}
// build 99594
Value w12595(const Call& c) { Globals& G = *now_; (void)c;     Value K_75867 = c[0]; Value X_75868 = c[1]; Value near13_75869 = c[2]; Value s2_75870 = c[3]; 
Value n3_75871 = get(K_75867, NM(97), SITE(112946)); Value shell5_75872 = listed({Value(176.0), Value(178.0), Value(180.0)});
if (less(near13_75869, Value(0.3), 1)) {
{
(void)({ const Value t173156 = K_75867; ({ const Value t173157[] = {add(X_75868, Value(12.0)), Value(3.0)}; invoke(t173156, NM(6), SITE(112947), t173157, uint32_t(2)); }); });
(void)({ const Value t173158 = K_75867; ({ const Value t173159[] = {Value((num(X_75868) - 4.0)), add(X_75868, Value(30.0)), Value(3.0), Value(8.0), Value((-0.3)), Value(1.3), shell5_75872}; invoke(t173158, NM(212), SITE(112948), t173159, uint32_t(7)); }); });
(void)({ const Value t173160 = K_75867; ({ const Value t173161[] = {Value((num(X_75868) - 4.0)), add(X_75868, Value(30.0)), Value(1.3), Value(1.42), Value(2.95), listed({Value(196.0), Value(140.0), Value(72.0)})}; invoke(t173160, NM(317), SITE(112949), t173161, uint32_t(6)); }); });
(void)({ const Value t173162 = K_75867; ({ const Value t173163[] = {Value((num(X_75868) - 4.0)), add(X_75868, Value(30.0)), Value(1.4), Value(4.4), Value(7.4), listed({Value(92.0), Value(94.0), Value(98.0)})}; invoke(t173162, NM(317), SITE(112950), t173163, uint32_t(6)); }); });
(void)({ const Value t173164 = K_75867; ({ const Value t173165[] = {Value((num(X_75868) - 4.0)), add(X_75868, Value(30.0)), Value(4.15), Value(4.25), Value(7.2), get(G.C2_3128, NM(886), SITE(112951)), Value(2.0)}; invoke(t173164, NM(317), SITE(112952), t173165, uint32_t(7)); }); });
(void)({ const Value t173166 = K_75867; ({ const Value t173167[] = {Value((num(X_75868) - 4.0)), add(X_75868, Value(30.0)), Value(3.0), Value(5.4), Value(4.3), Value(5.3), ({ const Value t173168[] = {shell5_75872, Value(1.05)}; call(G.dim5_3127, undefined, t173168, uint32_t(2)); })}; invoke(t173166, NM(397), SITE(112953), t173167, uint32_t(7)); }); });
(void)({ const Value t173169 = K_75867; ({ const Value t173170[] = {Value((num(X_75868) - 4.0)), add(X_75868, Value(30.0)), Value(8.0), Value(5.4), Value(4.3), Value(5.3), ({ const Value t173171[] = {shell5_75872, Value(0.82)}; call(G.dim5_3127, undefined, t173171, uint32_t(2)); })}; invoke(t173169, NM(397), SITE(112954), t173170, uint32_t(7)); }); });
(void)({ const Value t173172 = K_75867; ({ const Value t173173[] = {Value((num(X_75868) - 4.0)), add(X_75868, Value(30.0)), Value(4.1), Value(4.35), Value(2.95), shell5_75872}; invoke(t173172, NM(317), SITE(112955), t173173, uint32_t(6)); }); });
(void)({ const Value t173174 = near13_75869; set(K_75867, NM(1656), t173174, SITE(112956)); t173174; });
{ double r_75873 = 0.0;
for (; (r_75873 < 2.0); (r_75873 = (r_75873 + 1.0))) {
(void)({ const Value t173176 = K_75867; ({ const Value t173177[] = {Value((num(X_75868) - 3.6)), add(X_75868, Value(29.6)), Value((5.6 - (r_75873 * 1.4))), Value((1.75 - (r_75873 * 0.45)))}; invoke(t173176, NM(2924), SITE(112957), t173177, uint32_t(4)); }); });
} }
(void)({ const double t173178 = 1.0; set(K_75867, NM(1656), Value(t173178), SITE(112958)); t173178; });
{ double i_75874 = 0.0;
for (; (i_75874 < 9.0); (i_75874 = (i_75874 + 1.0))) {
{
double a2_75875 = ({ double t173180 = (num(X_75868) - 4.0); (t173180 + (i_75874 * 4.25)); });
(void)({ const Value t173181 = K_75867; ({ const Value t173182[] = {Value((a2_75875 - 0.1)), Value((a2_75875 + 0.1)), Value(2.85), Value(3.0), Value(1.3), Value(4.3), shell5_75872}; invoke(t173181, NM(212), SITE(112959), t173182, uint32_t(7)); }); });
}
} }
(void)({ const Value t173183 = get(K_75867, NM(226), SITE(112960)); ({ const Value t173184[] = {made(SHAPE(1847), {add(X_75868, Value(13.0)), Value(3.0), Value(3.8), Value(5.0), listed({Value(0.94), Value(0.97), Value(1.0)}), Value(0.3), Value(2.0), Value(1.0)})}; invoke(t173183, NM(5), SITE(112961), t173184, uint32_t(1)); }); });
}
} else {
if (({ double t173185 = Jmod((Jmod(num(n3_75871), 4.0) + 4.0), 4.0); (t173185 == (less(s2_75870, Value(0.0), 0) ? 1.0 : 3.0)); })) {
{
(void)({ const Value t173186 = K_75867; ({ const Value t173187[] = {add(X_75868, Value(8.0)), Value(14.0)}; invoke(t173186, NM(6), SITE(112962), t173187, uint32_t(2)); }); });
(void)({ const Value t173188 = K_75867; ({ const Value t173189[] = {add(X_75868, Value(8.0)), Value(14.0), Value(0.0), Value(3.4), Value(0.5), shell5_75872}; invoke(t173188, NM(440), SITE(112963), t173189, uint32_t(6)); }); });
{ double i_75876 = 0.0;
for (; (i_75876 < 6.0); (i_75876 = (i_75876 + 1.0))) {
{
double t_75877 = (((i_75876 / 6.0) * M_PI) * 2.0); double u_75878 = (t_75877 + (M_PI / 3.0));
(void)({ const Value t173191 = K_75867; ({ const Value t173192[] = {listed({listed({add(add(X_75868, Value(8.0)), Value((3.0 * std::cos(t_75877)))), Value((5.0 + (3.0 * std::sin(t_75877)))), Value((13.0 - 0.4))}), listed({add(add(X_75868, Value(8.0)), Value((3.0 * std::cos(u_75878)))), Value((5.0 + (3.0 * std::sin(u_75878)))), Value((13.0 - 0.4))}), listed({add(X_75868, Value(8.0)), Value(5.0), Value(14.0)}), listed({add(X_75868, Value(8.0)), Value(5.0), Value(14.0)})}), ({ const Value t173193[] = {listed({Value(204.0), Value(204.0), Value(200.0)}), Value((0.8 + (0.05 * i_75876)))}; call(G.dim5_3127, undefined, t173193, uint32_t(2)); })}; invoke(t173191, NM(625), SITE(112964), t173192, uint32_t(2)); }); });
}
} }
(void)({ const Value t173194 = K_75867; ({ const Value t173195[] = {add(X_75868, Value(8.0)), Value(5.0), Value(13.8), add(X_75868, Value(8.1)), Value(5.0), Value(11.0), Value(0.1), get(G.C2_3128, NM(1667), SITE(112965))}; invoke(t173194, NM(550), SITE(112966), t173195, uint32_t(8)); }); });
}
} else {
if ((Jmod(num(n3_75871), 4.0) == 2.0)) {
{
{ double i_75879 = 0.0;
for (; (i_75879 < 3.0); (i_75879 = (i_75879 + 1.0))) {
{
(void)({ const Value t173197 = K_75867; ({ const Value t173198[] = {({ Value t173199 = add(X_75868, Value(4.0)); add(t173199, Value((i_75879 * 7.0))); }), Value(13.0)}; invoke(t173197, NM(6), SITE(112967), t173198, uint32_t(2)); }); });
(void)({ const Value t173200 = K_75867; ({ const Value t173201[] = {({ Value t173202 = add(X_75868, Value(4.0)); add(t173202, Value((i_75879 * 7.0))); }), Value(14.0), Value(0.0), Value(1.6), Value(0.16), get(G.C2_3128, NM(1667), SITE(112968))}; invoke(t173200, NM(440), SITE(112969), t173201, uint32_t(6)); }); });
(void)({ const Value t173203 = K_75867; ({ const Value t173204[] = {({ Value t173205 = add(X_75868, Value(1.2)); add(t173205, Value((i_75879 * 7.0))); }), ({ Value t173206 = add(X_75868, Value(6.8)); add(t173206, Value((i_75879 * 7.0))); }), Value(12.4), Value(15.6), Value(0.8), Value(3.4), listed({Value(44.0), Value(56.0), Value(84.0)})}; invoke(t173203, NM(397), SITE(112970), t173204, uint32_t(7)); }); });
{ double j_75880 = 1.0;
for (; (j_75880 < 4.0); (j_75880 = (j_75880 + 1.0))) {
(void)({ const Value t173208 = K_75867; ({ const Value t173209[] = {({ Value t173211 = ({ Value t173210 = add(X_75868, Value(1.2)); add(t173210, Value((i_75879 * 7.0))); }); add(t173211, Value((j_75880 * 1.4))); }), Value(0.82), Value(12.38), ({ Value t173213 = ({ Value t173212 = add(X_75868, Value(1.24)); add(t173212, Value((i_75879 * 7.0))); }); add(t173213, Value((j_75880 * 1.4))); }), Value(3.42), Value(15.58), Value(0.03), listed({Value(126.0), Value(136.0), Value(150.0)})}; invoke(t173208, NM(550), SITE(112971), t173209, uint32_t(8)); }); });
} }
}
} }
}
}
}
}
if ((Jmod(num(n3_75871), 2.0) == 0.0)) {
(void)({ const Value t173214 = K_75867; ({ const Value t173215[] = {Value((num(X_75868) - 2.5)), Value(1.6), Value(9.0), made(SHAPE(568), {listed({Value(0.94), Value(0.97), Value(1.0)})})}; invoke(t173214, NM(874), SITE(112972), t173215, uint32_t(4)); }); });
}
return undefined;
}
// grass 100341
Value w12631(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_76006 = c[0]; Value pick7_76007 = c[1]; 
return ({ const Value t173438 = self; ({ const Value t173439[] = {add(TX(659), kind3_76006), pick7_76007, Value(function(w12632, "", 2, {kind3_76006, self}, 2)), Value(1.7)}; invoke(t173438, NM(1581), SITE(113141), t173439, uint32_t(4)); }); });
}
// function 100406
Value w12640(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value G15_76037 = c.fn->held_()[0]; const Value pick7_76036 = c.fn->held_()[1]; const Value K_76034 = c.fn->held_()[2]; const Value name_76035 = c.fn->held_()[3];  Value c2_76038 = c[0]; 
Box* see3_76042 = box();
Value l_76039 = element(G15_76037, Jmod(num(pick7_76036), num(lengthOf(G15_76037, SITE(113189))))); Value sh3_76040 = ({ const Value t173523 = get(l_76039, NM(528), SITE(113190)); truthy(t173523) ? t173523 : l_76039; });
Box* W8_76041 = box(Value(1.0));
see3_76042->v = Value(function(w12641, "see3", 1, {Value(reinterpret_cast<uint64_t>(see3_76042), 0), Value(reinterpret_cast<uint64_t>(W8_76041), 0)}, 2));
(void)f12641(sh3_76040, see3_76042, W8_76041);
(void)({ const Value t173524 = W8_76041->v; set(self, NM(271), t173524, SITE(113191)); t173524; });
double k_76043 = (({ double t173525 = G.CELL13_3181; (t173525 / num(W8_76041->v)); }) * 0.97);
(void)({ const Value t173526 = c2_76038; ({ const Value t173527[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t173526, NM(1020), SITE(113192), t173527, uint32_t(6)); }); });
(void)({ const Value t173528 = c2_76038; invoke(t173528, NM(141), SITE(113193), nullptr, uint32_t(0)); });
(void)({ const Value t173529 = K_76034; ({ const Value t173530[] = {c2_76038, l_76039, Value((G.CELL13_3181 / 2.0)), Value((G.CELL13_3181 - 1.0)), Value(k_76043)}; invoke(t173529, NM(250), SITE(113194), t173530, uint32_t(5)); }); });
Value g_76044 = ({ const Value t173531 = c2_76038; ({ const Value t173532[] = {Value(0.0), Value(G.CELL13_3181), Value(0.0), Value((G.CELL13_3181 - k_76043))}; invoke(t173531, NM(233), SITE(113195), t173532, uint32_t(4)); }); });
(void)({ const Value t173533 = g_76044; ({ const Value t173534[] = {Value(0.0), TX(8253)}; invoke(t173533, NM(234), SITE(113196), t173534, uint32_t(2)); }); });
(void)({ const Value t173535 = g_76044; ({ const Value t173536[] = {Value(0.5), TX(8254)}; invoke(t173535, NM(234), SITE(113197), t173536, uint32_t(2)); }); });
(void)({ const Value t173537 = g_76044; ({ const Value t173538[] = {Value(1.0), TX(1347)}; invoke(t173537, NM(234), SITE(113198), t173538, uint32_t(2)); }); });
(void)({ const Value t173539 = g_76044; set(c2_76038, NM(49), t173539, SITE(113199)); t173539; });
(void)({ const Value t173540 = c2_76038; invoke(t173540, NM(143), SITE(113200), nullptr, uint32_t(0)); });
Value w_76045 = ({ const Value t173541[] = {name_76035, l_76039}; call(G.workOf_272, undefined, t173541, uint32_t(2)); });
if (truthy(w_76045)) {
{
(void)f12642(get(w_76045, NM(192), SITE(113201)), TX(8255), 1.0, c2_76038, k_76043);
(void)f12642(get(w_76045, NM(189), SITE(113202)), TX(8256), 0.5, c2_76038, k_76043);
(void)f12642(element(get(w_76045, NM(190), SITE(113203)), 1.0), TX(1347), 0.55, c2_76038, k_76043);
(void)f12642(element(get(w_76045, NM(191), SITE(113204)), 1.0), TX(1347), 0.5, c2_76038, k_76043);
}
}
if (!truthy(get(G15_76037, NM(248), SITE(113205)))) {
{
(void)({ const Value t173542 = TX(8257); set(c2_76038, NM(140), t173542, SITE(113206)); t173542; });
(void)({ const double t173543 = 1.0; set(c2_76038, NM(144), Value(t173543), SITE(113207)); t173543; });
(void)({ const Value t173544 = c2_76038; invoke(t173544, NM(145), SITE(113208), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 100430
Value w12643(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_76038 = c.fn->held_()[0]; const double k_76043 = num(c.fn->held_()[1]);  const Value t173559 = listOf(c[0]); Value x_76053 = element(t173559, 0.0); Value y_76054 = element(t173559, 1.0); Value i_76055 = c[1]; 
return ({ const Value t173560 = c2_76038; const Value t173561 = element(t173560, (truthy(i_76055) ? TX(89) : TX(90))); ({ const Value t173562[] = {Value(({ double t173563 = (G.CELL13_3181 / 2.0); (t173563 + (num(x_76053) * k_76043)); })), Value(({ double t173564 = (G.CELL13_3181 - 1.0); (t173564 - (num(y_76054) * k_76043)); }))}; call(t173561, t173560, t173562, uint32_t(2)); }); });
}
// function 100779
Value w12707(const Call& c) { (void)c;   const Value P14_76393 = c.fn->held_()[0]; Box* j_76396 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value f3_76399 = c[0]; 
return element(({ Value t174156 = ({ const Value t174155[] = {f3_76399}; call(P14_76393, undefined, t174155, uint32_t(1)); }); element(t174156, j_76396->v); }), 1.0);
}
// u 100950
double f12765(Value v_76650, double x_76648, Value e_76647) { 
return (x_76648 + (({ Value t174513 = add(v_76650, Value(6.0)); (num(t174513) * num(get(e_76647, NM(747), SITE(113818)))); }) / 12.0));
}
// boards9 103710
Value w13027(const Call& c) { (void)c;     Value m3_77832 = c[0]; Value a2_77833 = c[1]; Value b_77834 = c[2]; 
Value l_77835 = Value(array());
{ double X_77836 = 100.0;
for (; ({ double t176349 = X_77836; (t176349 < (num(get(m3_77832, NM(1704), SITE(115148))) - 20.0)); }); (void)(X_77836 = (X_77836 + 100.0))) {
(void)({ const Value t176350 = l_77835; ({ const Value t176351[] = {listed({Value(X_77836), add(Value(X_77836), TX(1741)), Value(0.0)})}; invoke(t176350, NM(5), SITE(115149), t176351, uint32_t(1)); }); });
} }
for (Walk t176352(listed({Value(100.0), Value(50.0)})); t176352.next();) { Value q2_77837 = t176352.now();
if (({ double t176353 = (num(get(m3_77832, NM(65), SITE(115150))) - num(q2_77837)); less(Value(t176353), add(get(m3_77832, NM(1704), SITE(115151)), Value(20.0)), 1); })) {
(void)({ const Value t176354 = l_77835; ({ const Value t176355[] = {listed({Value((num(get(m3_77832, NM(65), SITE(115152))) - num(q2_77837))), add(q2_77837, TX(1741)), Value(1.0)})}; invoke(t176354, NM(5), SITE(115153), t176355, uint32_t(1)); }); });
}
}
return ({ const Value t176356 = l_77835; ({ const Value t176357[] = {Value(function(w13028, "", 1, {m3_77832, a2_77833, b_77834}, 2))}; invoke(t176356, NM(4), SITE(115154), t176357, uint32_t(1)); }); });
}
// mixc8 104341
Value w13056(const Call& c) { (void)c;     Value a2_77910 = c[0]; Value b_77911 = c[1]; Value t_77912 = c[2]; 
return listed({({ Value t176457 = element(a2_77910, 0.0); add(t176457, Value((({ Value t176456 = element(b_77911, 0.0); (num(t176456) - num(element(a2_77910, 0.0))); }) * num(t_77912)))); }), ({ Value t176459 = element(a2_77910, 1.0); add(t176459, Value((({ Value t176458 = element(b_77911, 1.0); (num(t176458) - num(element(a2_77910, 1.0))); }) * num(t_77912)))); }), ({ Value t176461 = element(a2_77910, 2.0); add(t176461, Value((({ Value t176460 = element(b_77911, 2.0); (num(t176460) - num(element(a2_77910, 2.0))); }) * num(t_77912)))); })});
}
// signal 105029
Value w13195(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L2_78520 = c[0]; Value i_78521 = c[1]; Value at14_78522 = c[2]; Value out8_78523 = c[3]; 
Value p_78524 = ({ const Value t177785 = self; ({ const Value t177786[] = {Value((num(get(i_78521, NM(64), SITE(116428))) - 1.0)), out8_78523}; invoke(t177785, NM(156), SITE(116429), t177786, uint32_t(2)); }); });
for (Walk t177787(listed({listed({add(({ Value t177789 = get(p_78524, NM(1647), SITE(116430)); add(t177789, Value(G.KERB_841)); }), Value(0.07)), Value(1.0)}), listed({Value((({ double t177790 = (-num(get(p_78524, NM(1646), SITE(116431)))); (t177790 - G.KERB_841); }) - 0.07)), Value((-1.0))})})); t177787.next();) { const Value t177788 = listOf(t177787.now()); Value o_78525 = element(t177788, 0.0); Value dir_78526 = element(t177788, 1.0);
{
(void)({ const Value t177791 = self; ({ const Value t177792[] = {L2_78520, p_78524, at14_78522, o_78525, Value(0.14), Value(5.4), Value(0.14), G.DARK8_3367}; invoke(t177791, NM(861), SITE(116432), t177792, uint32_t(8)); }); });
(void)({ const Value t177793 = self; ({ const Value t177794[] = {L2_78520, p_78524, at14_78522, Value((num(o_78525) - (Jsign(num(o_78525)) * 1.6))), Value(3.3), Value(0.12), Value(0.12), G.DARK8_3367, Value(5.3)}; invoke(t177793, NM(861), SITE(116433), t177794, uint32_t(9)); }); });
(void)({ const Value t177795 = self; ({ const Value t177796[] = {L2_78520, p_78524, at14_78522, Value((num(o_78525) - (Jsign(num(o_78525)) * 2.9))), Value(0.42), Value(1.15), Value(0.3), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(4.7)}; invoke(t177795, NM(861), SITE(116434), t177796, uint32_t(9)); }); });
if (less(dir_78526, Value(0.0), 1)) {
(void)({ const Value t177799 = ({ const Value t177798 = out8_78523; Value t177797 = get(t177798, NM(2996), SITE(116435)); if (!truthy(t177797)) { t177797 = Value(array()); set(t177798, NM(2996), t177797, SITE(116436)); } t177797; }); ({ const Value t177800[] = {made(SHAPE(1892), {i_78521, listed({({ const Value t177801[] = {p_78524, Value((num(o_78525) - 2.9)), add(get(p_78524, NM(186), SITE(116437)), Value(5.6))}; call(at14_78522, undefined, t177801, uint32_t(3)); }), ({ const Value t177802[] = {p_78524, Value((num(o_78525) - 2.9)), add(get(p_78524, NM(186), SITE(116438)), Value(5.27))}; call(at14_78522, undefined, t177802, uint32_t(3)); }), ({ const Value t177803[] = {p_78524, Value((num(o_78525) - 2.9)), add(get(p_78524, NM(186), SITE(116439)), Value(4.94))}; call(at14_78522, undefined, t177803, uint32_t(3)); })})})}; invoke(t177799, NM(5), SITE(116440), t177800, uint32_t(1)); }); });
}
}
}
return undefined;
}
// function 105058
Value w13205(const Call& c) { (void)c;     Value g_78561 = c[0]; 
return Value(!equal(get(g_78561, NM(9), SITE(116553)), Value(2.0)));
}
// pt 105683
Value f13307(Value v_79310, double y_79311, Value P14_79306, Value O2_79307, Value i_79253, Value out8_79254) { Globals& G = *now_; 
Value o3_79312 = ({ const Value t179165[] = {P14_79306, add(O2_79307, Value((num(get(i_79253, NM(91), SITE(117943))) * num(v_79310))))}; call(G.bow2_3027, undefined, t179165, uint32_t(2)); });
return listed({({ Value t179166 = get(P14_79306, NM(0), SITE(117944)); add(t179166, Value((num(get(P14_79306, NM(110), SITE(117945))) * num(o3_79312)))); }), Value((({ Value t179167 = get(P14_79306, NM(186), SITE(117946)); (num(t179167) - num(get(out8_79254, NM(33), SITE(117947)))); }) + y_79311)), ({ Value t179168 = get(P14_79306, NM(88), SITE(117948)); add(t179168, Value((num(get(P14_79306, NM(97), SITE(117949))) * num(o3_79312)))); })});
}
// function 106142
Value w13343(const Call& c) { (void)c;     Value p2_79497 = c[0]; Value q3_79498 = c[1]; 
return Value(({ Value t179866 = get(p2_79497, NM(97), SITE(118714)); (num(t179866) - num(get(q3_79498, NM(97), SITE(118715)))); }));
}
// cut3 107336
Value f13397(Value o_79697, Value q2_79692) { Globals& G = *now_; 
double l_79698 = ({ const double t180163 = ({ double t180162 = ({ Value t180160 = element(o_79697, 0.0); (num(t180160) - num(element(q2_79692, 0.0))); }); Jhypot(t180162, ({ Value t180161 = element(o_79697, 1.0); (num(t180161) - num(element(q2_79692, 1.0))); })); }); truthy(t180163) ? t180163 : 1.0; }); double k_79699 = (Jmin(num(({ const Value t180164 = element(q2_79692, 2.0); truthy(t180164) ? t180164 : Value(0.0); })), (l_79698 / 2.0)) / l_79698);
return glue({({ const Value t180165[] = {({ Value t180167 = element(q2_79692, 0.0); add(t180167, Value((({ Value t180166 = element(o_79697, 0.0); (num(t180166) - num(element(q2_79692, 0.0))); }) * k_79699))); })}; call(G.N4_3410, undefined, t180165, uint32_t(1)); }), TX(25), ({ const Value t180168[] = {({ Value t180170 = element(q2_79692, 1.0); add(t180170, Value((({ Value t180169 = element(o_79697, 1.0); (num(t180169) - num(element(q2_79692, 1.0))); }) * k_79699))); })}; call(G.N4_3410, undefined, t180168, uint32_t(1)); })});
}
// function 107372
Value w13407(const Call& c) { (void)c;     Value q2_79748 = c[0]; 
return ({ const Value t180263 = q2_79748; ({ const Value t180264[] = {TX(25)}; invoke(t180263, NM(42), SITE(118896), t180264, uint32_t(1)); }); });
}
// lid 108370
Value w13477(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79934 = c[0]; 
(void)({ const Value t181072 = P14_79934; ({ const Value t181073[] = {({ const Value t181074[] = {listed({Value((-115.0)), Value(104.0)}), listed({Value(115.0), Value(104.0)}), listed({Value(115.0), Value(126.0)}), listed({Value(40.0), Value(122.0)}), listed({Value((-60.0)), Value(138.0)}), listed({Value((-115.0)), Value(134.0)})}; call(G.pp_3412, undefined, t181074, uint32_t(6)); }), TX(2479), Value(0.9)}; invoke(t181072, NM(166), SITE(119141), t181073, uint32_t(3)); }); });
(void)({ const Value t181075 = P14_79934; ({ const Value t181076[] = {({ const Value t181077[] = {listed({Value((-115.0)), Value(140.0)}), listed({Value((-60.0)), Value(144.0)}), listed({Value(40.0), Value(128.0)}), listed({Value(115.0), Value(132.0)}), listed({Value(115.0), Value(137.0)}), listed({Value(40.0), Value(134.0)}), listed({Value((-60.0)), Value(150.0)}), listed({Value((-115.0)), Value(147.0)})}; call(G.pp_3412, undefined, t181077, uint32_t(8)); }), TX(2479), Value(0.5)}; invoke(t181075, NM(166), SITE(119142), t181076, uint32_t(3)); }); });
return undefined;
}
// face 108781
Value w13504(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80002 = c[0]; 
(void)({ const Value t181595 = P14_80002; ({ const Value t181596[] = {({ const Value t181597[] = {Value((-86.0)), Value(58.0), Value(86.0), Value(64.0)}; call(G.bx_3413, undefined, t181597, uint32_t(4)); }), listed({Value(206.0), Value(164.0), Value(44.0)}), Value(0.9)}; invoke(t181595, NM(166), SITE(119280), t181596, uint32_t(3)); }); });
return undefined;
}
// face 109095
Value w13529(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80060 = c[0]; 
(void)({ const Value t181978 = P14_80060; ({ const Value t181979[] = {({ const Value t181980[] = {Value((-128.0)), Value(110.0), Value(128.0), Value(142.0)}; call(G.bx_3413, undefined, t181980, uint32_t(4)); }), TX(2479), Value(0.9)}; invoke(t181978, NM(166), SITE(119391), t181979, uint32_t(3)); }); });
(void)({ const Value t181981 = P14_80060; ({ const Value t181982[] = {({ const Value t181983[] = {Value((-128.0)), Value(146.0), Value(128.0), Value(150.0)}; call(G.bx_3413, undefined, t181983, uint32_t(4)); }), TX(2479), Value(0.6)}; invoke(t181981, NM(166), SITE(119392), t181982, uint32_t(3)); }); });
return undefined;
}
// back 109152
Value w13535(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80070 = c[0]; 
(void)({ const Value t182047 = P14_80070; ({ const Value t182048[] = {({ const Value t182049[] = {Value((-46.0)), Value(262.0), Value(46.0), Value(284.0), Value(3.0)}; call(G.bx_3413, undefined, t182049, uint32_t(5)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t182047, NM(166), SITE(119409), t182048, uint32_t(2)); }); });
(void)({ const Value t182050 = P14_80070; ({ const Value t182051[] = {({ const Value t182052[] = {Value((-40.0)), Value(266.0), Value(40.0), Value(280.0), Value(2.0)}; call(G.bx_3413, undefined, t182052, uint32_t(5)); }), listed({Value(190.0), Value(110.0), Value(40.0)}), Value(0.35)}; invoke(t182050, NM(166), SITE(119410), t182051, uint32_t(3)); }); });
(void)({ const Value t182053[] = {P14_80070, ({ const Value t182054[] = {Value((-84.0)), Value(190.0), Value(84.0), Value(252.0), Value(9.0)}; call(G.bx_3413, undefined, t182054, uint32_t(5)); }), Value(190.0), Value(252.0), Value(3.0)}; call(G.one5_3456, undefined, t182053, uint32_t(5)); });
(void)({ const Value t182055[] = {P14_80070, ({ const Value t182056[] = {Value((-84.0)), Value(190.0), Value(84.0), Value(252.0), Value(9.0)}; call(G.bx_3413, undefined, t182056, uint32_t(5)); }), Value(function(w13536, "", 0, {P14_80070}, 2))}; call(G.inside9_3420, undefined, t182055, uint32_t(3)); });
(void)({ const Value t182057 = P14_80070; ({ const Value t182058[] = {({ const Value t182059[] = {Value((-88.0)), Value(58.0), Value(88.0), Value(176.0), Value(4.0)}; call(G.bx_3413, undefined, t182059, uint32_t(5)); }), Value(0.8), TX(2429), Value(0.6)}; invoke(t182057, NM(168), SITE(119411), t182058, uint32_t(4)); }); });
(void)({ const Value t182060[] = {P14_80070, Value((-80.0)), Value((-34.0)), Value(62.0), Value(100.0), Value(7.0)}; call(G.vents_3476, undefined, t182060, uint32_t(6)); });
(void)({ const Value t182061 = P14_80070; ({ const Value t182062[] = {({ const Value t182063[] = {Value((-8.0)), Value(170.0), Value(8.0), Value(173.0), Value(1.0)}; call(G.bx_3413, undefined, t182063, uint32_t(5)); }), TX(2434)}; invoke(t182061, NM(166), SITE(119412), t182062, uint32_t(2)); }); });
(void)({ const Value t182064[] = {P14_80070, listed({listed({Value(66.0), Value(118.0)}), listed({Value(118.0), Value(118.0)}), listed({Value(118.0), Value(134.0)}), listed({Value(66.0), Value(134.0)})}), TX(8435), Value(false), Value(1.0), TX(2434)}; call(G.lam_6156, undefined, t182064, uint32_t(6)); });
(void)({ const Value t182065 = P14_80070; ({ const Value t182066[] = {Value(44.0), Value(84.0), Value(44.0), Value(22.0)}; invoke(t182065, NM(547), SITE(119413), t182066, uint32_t(4)); }); });
(void)({ const Value t182067 = P14_80070; ({ const Value t182068[] = {({ const Value t182069[] = {Value(22.8), Value(73.8), Value(65.2), Value(94.2), Value(1.0)}; call(G.bx_3413, undefined, t182069, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t182067, NM(166), SITE(119414), t182068, uint32_t(2)); }); });
(void)({ const Value t182070[] = {P14_80070, Value(38.0), Value(58.0), TX(2434), Value(123.0), Value(114.0), Value(0.0)}; call(G.bump2_6159, undefined, t182070, uint32_t(7)); });
(void)({ const Value t182071 = P14_80070; ({ const Value t182072[] = {({ const Value t182073[] = {Value(94.0), Value(288.0), Value(102.0), Value(292.0), Value(1.0)}; call(G.bx_3413, undefined, t182073, uint32_t(5)); }), TX(22)}; invoke(t182071, NM(76), SITE(119415), t182072, uint32_t(2)); }); });
(void)({ const Value t182074 = P14_80070; ({ const Value t182075[] = {TX(1411), ({ const Value t182076[] = {Value((-14.0)), Value(178.0), Value(14.0), Value(181.6), Value(1.0)}; call(G.bx_3413, undefined, t182076, uint32_t(5)); })}; invoke(t182074, NM(225), SITE(119416), t182075, uint32_t(2)); }); });
(void)({ const Value t182077[] = {P14_80070, Value((-92.0)), Value(35.0), Value(5.0)}; call(G.pipe2_3428, undefined, t182077, uint32_t(4)); });
return undefined;
}
// nose 109569
Value w13571(const Call& c) { (void)c;   const Value q2_80132 = c.fn->held_()[0];  Value P14_80133 = c[0]; 
(void)({ Value t182465 = get(q2_80132, NM(64), SITE(119515)); f4335(P14_80133, t182465, get(q2_80132, NM(2473), SITE(119516))); });
return undefined;
}
// back 109622
Value w13576(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80148 = c[0]; 
(void)({ const Value t182501 = P14_80148; ({ const Value t182502[] = {({ const Value t182503[] = {Value((-122.0)), Value(120.0), Value(122.0), Value(392.0)}; call(G.bx_3413, undefined, t182503, uint32_t(4)); }), Value((-122.0)), Value(122.0), listed({listed({Value(0.0), TX(1414), Value(0.22)}), listed({Value(0.12), TX(1557), Value(0.1)}), listed({Value(0.3), TX(1414), Value(0.04)}), listed({Value(0.5), TX(1414), Value(0.12)}), listed({Value(0.7), TX(1557), Value(0.08)}), listed({Value(0.9), TX(1414), Value(0.04)}), listed({Value(1.0), TX(1414), Value(0.24)})})}; invoke(t182501, NM(1752), SITE(119525), t182502, uint32_t(4)); }); });
(void)f4333(P14_80148, 121.0, 122.0, 390.0, made(SHAPE(1933), {listed({Value(30.0), Value(74.0)})}));
{ double y_80149 = 140.0;
for (; (y_80149 < 380.0); (void)(y_80149 = (y_80149 + 22.0))) {
(void)({ const Value t182505 = P14_80148; ({ const Value t182506[] = {glue({TX(8452), Value(y_80149), TX(8453), Value((y_80149 - 3.0))}), Value(1.6), TX(2434), Value(0.8)}; invoke(t182505, NM(1753), SITE(119526), t182506, uint32_t(4)); }); });
} }
(void)f4334(P14_80148, 118.0, undefined);
(void)({ const Value t182507[] = {P14_80148, Value(128.0)}; call(G.sheets_3490, undefined, t182507, uint32_t(2)); });
(void)({ const Value t182508[] = {P14_80148, Value(118.0), Value(393.4)}; call(G.tops_3492, undefined, t182508, uint32_t(3)); });
(void)({ const Value t182509[] = {P14_80148, Value(123.6), Value(130.0), Value(398.0)}; call(G.tape_3491, undefined, t182509, uint32_t(4)); });
return undefined;
}
// nose 109940
Value w13596(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80188 = c[0]; 
(void)f4346(P14_80188, made(SHAPE(1936), {Value(125.0), Value(38.0), Value(380.0), Value(0.0), listed({Value(214.0), Value(110.0), Value(300.0), Value(106.0), Value(9.0), Value((-1.5)), Value(1.5)}), listed({Value(112.0), Value(188.0), Value(78.0), Value(88.0), Value(5.0)}), listed({Value(38.0), Value(104.0), TX(1436)}), Value(function(w13597, "lamps", 1, {}, 0)), Value(1.0)}));
(void)({ const Value t182719 = P14_80188; ({ const Value t182720[] = {TX(8467), Value(0.7), TX(2429), Value(0.6)}; invoke(t182719, NM(1753), SITE(119592), t182720, uint32_t(4)); }); });
(void)({ const Value t182721 = P14_80188; ({ const Value t182722[] = {TX(8468), Value(0.7), TX(2429), Value(0.6)}; invoke(t182721, NM(168), SITE(119593), t182722, uint32_t(4)); }); });
(void)({ const Value t182723 = P14_80188; ({ const Value t182724[] = {({ const Value t182725[] = {Value(316.0), Value(106.0), Value(366.0), Value(96.0), Value(16.0), Value(0.0), Value(2.0)}; call(G.pan2_3415, undefined, t182725, uint32_t(7)); }), Value(314.0), Value(368.0), listed({listed({Value(0.0), TX(1406), Value(0.5)}), listed({Value(0.4), TX(1345), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t182723, NM(201), SITE(119594), t182724, uint32_t(4)); }); });
(void)({ const Value t182726 = P14_80188; ({ const Value t182727[] = {({ const Value t182728[] = {Value(316.0), Value(106.0), Value(366.0), Value(96.0), Value(16.0), Value(0.0), Value(2.0)}; call(G.pan2_3415, undefined, t182728, uint32_t(7)); }), Value(0.5), TX(2429), Value(0.5)}; invoke(t182726, NM(168), SITE(119595), t182727, uint32_t(4)); }); });
for (Walk t182729(listed({Value(82.0), Value(100.0)})); t182729.next();) { Value x_80190 = t182729.now();
(void)({ const Value t182730 = P14_80188; ({ const Value t182731[] = {({ const Value t182732[] = {Value((num(x_80190) - 5.0)), Value(370.0), add(x_80190, Value(5.0)), Value(374.0), Value(1.4)}; call(G.bx_3413, undefined, t182732, uint32_t(5)); }), TX(1416)}; invoke(t182730, NM(76), SITE(119596), t182731, uint32_t(2)); }); });
}
(void)({ const Value t182733 = P14_80188; ({ const Value t182734[] = {({ const Value t182735[] = {Value(26.0), Value(340.0), Value(46.0), Value(350.0), Value(4.0)}; call(G.bx_3413, undefined, t182735, uint32_t(5)); }), TX(1414), Value(0.6)}; invoke(t182733, NM(76), SITE(119597), t182734, uint32_t(3)); }); });
(void)({ const Value t182736 = P14_80188; ({ const Value t182737[] = {({ const Value t182738[] = {Value(28.0), Value(342.0), Value(44.0), Value(348.0), Value(3.0)}; call(G.bx_3413, undefined, t182738, uint32_t(5)); }), TX(1578), Value(0.7)}; invoke(t182736, NM(76), SITE(119598), t182737, uint32_t(3)); }); });
for (Walk t182739(listed({Value(52.0), Value(82.0)})); t182739.next();) { Value y_80191 = t182739.now();
(void)({ const Value t182740 = P14_80188; ({ const Value t182741[] = {({ const Value t182742[] = {Value(119.0), y_80191, Value(125.0), add(y_80191, Value(5.0)), Value(1.0)}; call(G.bx_3413, undefined, t182742, uint32_t(5)); }), TX(1414), Value(0.7)}; invoke(t182740, NM(76), SITE(119599), t182741, uint32_t(3)); }); });
}
return undefined;
}
// stacks 110364
Value w13625(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80281 = c[0]; Value x_80282 = c[1]; Value y02_80283 = c[2]; Value y12_80284 = c[3]; 
Value d_80285 = ({ const Value t183201[] = {Value((num(x_80282) - 6.4)), y02_80283, add(x_80282, Value(6.4)), y12_80284, Value(2.0)}; call(G.bx_3413, undefined, t183201, uint32_t(5)); });
(void)({ const Value t183202 = P14_80281; ({ const Value t183203[] = {d_80285, TX(1413)}; invoke(t183202, NM(76), SITE(119750), t183203, uint32_t(2)); }); });
(void)({ const Value t183204 = P14_80281; ({ const Value t183205[] = {({ const Value t183206[] = {Value((num(x_80282) - 6.4)), y02_80283, Value((num(x_80282) - 2.6)), y12_80284, Value(1.0)}; call(G.bx_3413, undefined, t183206, uint32_t(5)); }), TX(1414), Value(0.4)}; invoke(t183204, NM(76), SITE(119751), t183205, uint32_t(3)); }); });
(void)({ const Value t183207 = P14_80281; ({ const Value t183208[] = {({ const Value t183209[] = {add(x_80282, Value(3.4)), y02_80283, add(x_80282, Value(6.4)), y12_80284, Value(1.0)}; call(G.bx_3413, undefined, t183209, uint32_t(5)); }), TX(1414), Value(0.3)}; invoke(t183207, NM(76), SITE(119752), t183208, uint32_t(3)); }); });
(void)({ const Value t183210 = P14_80281; ({ const Value t183211[] = {d_80285, Value(0.5), TX(1414), Value(0.7)}; invoke(t183210, NM(1753), SITE(119753), t183211, uint32_t(4)); }); });
{ Value y_80286 = add(y02_80283, Value(30.0));
for (; ({ Value t183213 = y_80286; less(t183213, add(y02_80283, Value(90.0)), 0); }); (void)(y_80286 = add(y_80286, Value(9.0)))) {
(void)({ const Value t183214 = P14_80281; ({ const Value t183215[] = {glue({TX(1625), Value((num(x_80282) - 4.6)), TX(25), y_80286, TX(2426), add(x_80282, Value(4.6)), TX(25), y_80286}), Value(2.2), TX(1414), Value(0.55)}; invoke(t183214, NM(1753), SITE(119754), t183215, uint32_t(4)); }); });
} }
return undefined;
}
// back 110449
Value w13630(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80293 = c[0]; 
(void)({ const Value t183233 = P14_80293; ({ const Value t183234[] = {({ const Value t183235[] = {Value((-108.0)), Value(124.0), Value(108.0), Value(392.0), Value(8.0)}; call(G.bx_3413, undefined, t183235, uint32_t(5)); }), Value(0.7), TX(2429), Value(0.5)}; invoke(t183233, NM(168), SITE(119761), t183234, uint32_t(4)); }); });
(void)({ const Value t183236[] = {P14_80293, ({ const Value t183237[] = {Value((-32.0)), Value(262.0), Value(32.0), Value(286.0), Value(5.0)}; call(G.bx_3413, undefined, t183237, uint32_t(5)); }), Value(262.0), Value(286.0), Value(2.0)}; call(G.one5_3456, undefined, t183236, uint32_t(5)); });
for (Walk t183238(listed({Value(60.0)})); t183238.next();) { Value x_80294 = t183238.now();
(void)({ const Value t183239 = P14_80293; ({ const Value t183240[] = {glue({TX(1625), x_80294, TX(8463), x_80294, TX(8502)}), Value(0.8), TX(2429), Value(0.4)}; invoke(t183239, NM(1753), SITE(119762), t183240, uint32_t(4)); }); });
}
(void)({ const Value t183241[] = {P14_80293}; call(G.bare3_3505, undefined, t183241, uint32_t(1)); });
(void)({ const Value t183242[] = {P14_80293, Value(92.0), Value(390.0)}; call(G.tops_3492, undefined, t183242, uint32_t(3)); });
(void)({ const Value t183243 = P14_80293; ({ const Value t183244[] = {TX(8465), Value(2.0), listed({Value(170.0), Value(40.0), Value(34.0)}), Value(0.9)}; invoke(t183243, NM(168), SITE(119763), t183244, uint32_t(4)); }); });
return undefined;
}
// strip2 111480
Value w13704(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80509 = c[0]; Value kind3_80510 = c[1]; Value d_80511 = c[2]; 
(void)({ const Value t184660 = P14_80509; ({ const Value t184661[] = {d_80511, TX(1414)}; invoke(t184660, NM(76), SITE(120237), t184661, uint32_t(2)); }); });
(void)({ const Value t184662 = P14_80509; ({ const Value t184663[] = {d_80511, Value(1.8), TX(1414), Value(1.0)}; invoke(t184662, NM(1753), SITE(120238), t184663, uint32_t(4)); }); });
(void)({ const Value t184664 = P14_80509; ({ const Value t184665[] = {kind3_80510, d_80511}; invoke(t184664, NM(225), SITE(120239), t184665, uint32_t(2)); }); });
if (truthy(({ const Value t184666[] = {P14_80509}; call(G.dim7_3422, undefined, t184666, uint32_t(1)); }))) {
{
Value n3_80512 = ({ const Value t184671 = ({ const Value t184669 = ({ const Value t184667 = d_80511; ({ const Value t184668[] = {regex(TX(6231), "g")}; invoke(t184667, NM(1026), SITE(120240), t184668, uint32_t(1)); }); }); ({ const Value t184670[] = {global(NM(1024), SITE(120241))}; invoke(t184669, NM(41), SITE(120242), t184670, uint32_t(1)); }); }); ({ const Value t184672[] = {Value(function(w13705, "", 2, {}, 2))}; invoke(t184671, NM(4), SITE(120243), t184672, uint32_t(1)); }); }); double a2_80513 = num(({ const Value t184673 = global(NM(39), SITE(120244)); ({ Arr* t184674 = array(1); spread(t184674, n3_80512); const Value t184674r = invoke(t184673, NM(259), SITE(120245), t184674->a, uint32_t(t184674->n)); keep(t184674); t184674r; }); })); double b_80514 = num(({ const Value t184675 = global(NM(39), SITE(120246)); ({ Arr* t184676 = array(1); spread(t184676, n3_80512); const Value t184676r = invoke(t184675, NM(260), SITE(120247), t184676->a, uint32_t(t184676->n)); keep(t184676); t184676r; }); }));
(void)({ const Value t184677 = P14_80509; ({ const Value t184678[] = {d_80511, Value(a2_80513), Value(b_80514), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(0.5), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.26)})})}; invoke(t184677, NM(1754), SITE(120248), t184678, uint32_t(4)); }); });
}
}
return undefined;
}
// bonnet 112512
Value w13799(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80724 = c[0]; 
Value d_80725 = ({ const Value t185821[] = {TX(8715)}; call(G.s_3542, undefined, t185821, uint32_t(1)); });
(void)({ const Value t185822 = P14_80724; ({ const Value t185823[] = {d_80725}; invoke(t185822, NM(166), SITE(120598), t185823, uint32_t(1)); }); });
(void)({ const Value t185824 = P14_80724; ({ const Value t185825[] = {d_80725, Value((-28.0)), Value((-10.0)), listed({listed({Value(0.0), TX(1406), Value(0.6)}), listed({Value(0.6), TX(1345), Value(0.05)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t185824, NM(201), SITE(120599), t185825, uint32_t(4)); }); });
(void)({ const Value t185826 = P14_80724; ({ const Value t185827[] = {({ const Value t185828[] = {TX(8716)}; call(G.s_3542, undefined, t185828, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.4)}; invoke(t185826, NM(168), SITE(120600), t185827, uint32_t(4)); }); });
(void)({ const Value t185829 = P14_80724; ({ const Value t185830[] = {({ const Value t185831[] = {TX(8717)}; call(G.s_3542, undefined, t185831, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.4)}; invoke(t185829, NM(168), SITE(120601), t185830, uint32_t(4)); }); });
return undefined;
}
// dash 112681
Value w13805(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80759 = c[0]; 
(void)({ const Value t186169 = P14_80759; ({ const Value t186170[] = {({ const Value t186171[] = {TX(8798)}; call(G.s_3542, undefined, t186171, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t186169, NM(166), SITE(120715), t186170, uint32_t(2)); }); });
(void)({ const Value t186172 = P14_80759; ({ const Value t186173[] = {({ const Value t186174[] = {TX(8799)}; call(G.s_3542, undefined, t186174, uint32_t(1)); }), Value((-33.0)), Value((-19.6)), listed({listed({Value(0.0), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(88.0)}), Value(0.9)})})}; invoke(t186172, NM(201), SITE(120716), t186173, uint32_t(4)); }); });
(void)({ const Value t186175 = P14_80759; ({ const Value t186176[] = {({ const Value t186177[] = {TX(8800)}; call(G.s_3542, undefined, t186177, uint32_t(1)); }), TX(2466)}; invoke(t186175, NM(166), SITE(120717), t186176, uint32_t(2)); }); });
(void)({ const Value t186178 = P14_80759; ({ const Value t186179[] = {({ const Value t186180[] = {TX(8800)}; call(G.s_3542, undefined, t186180, uint32_t(1)); }), Value((-42.0)), Value((-32.0)), listed({listed({Value(0.0), TX(1414), Value(0.55)}), listed({Value(0.7), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t186178, NM(201), SITE(120718), t186179, uint32_t(4)); }); });
(void)({ const Value t186181 = P14_80759; ({ const Value t186182[] = {({ const Value t186183[] = {TX(8801)}; call(G.s_3542, undefined, t186183, uint32_t(1)); }), Value(0.3), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.7)}; invoke(t186181, NM(168), SITE(120719), t186182, uint32_t(4)); }); });
(void)({ const Value t186184 = P14_80759; ({ const Value t186185[] = {({ const Value t186186[] = {TX(8802)}; call(G.s_3542, undefined, t186186, uint32_t(1)); }), Value(0.3), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.55)}; invoke(t186184, NM(168), SITE(120720), t186185, uint32_t(4)); }); });
(void)({ const Value t186187 = P14_80759; ({ const Value t186188[] = {({ const Value t186189[] = {TX(8803)}; call(G.s_3542, undefined, t186189, uint32_t(1)); }), listed({Value(122.0), Value(128.0), Value(133.0)})}; invoke(t186187, NM(166), SITE(120721), t186188, uint32_t(2)); }); });
(void)({ const Value t186190 = P14_80759; ({ const Value t186191[] = {({ const Value t186192[] = {TX(8804)}; call(G.s_3542, undefined, t186192, uint32_t(1)); }), TX(1414)}; invoke(t186190, NM(166), SITE(120722), t186191, uint32_t(2)); }); });
{ double y_80761 = (-23.4);
for (; (y_80761 > (-36.0)); (void)(y_80761 = (y_80761 - 2.1))) {
(void)({ const Value t186194 = P14_80759; ({ const Value t186195[] = {glue({TX(8805), Value(y_80761), TX(2426), Value((45.0 + (((-23.0) - y_80761) * 0.24))), TX(25), Value((y_80761 - 0.3))}), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t186194, NM(168), SITE(120723), t186195, uint32_t(4)); }); });
} }
(void)({ const Value t186196 = P14_80759; ({ const Value t186197[] = {({ const Value t186198[] = {TX(8806)}; call(G.s_3542, undefined, t186198, uint32_t(1)); }), listed({Value(84.0), Value(89.0), Value(94.0)})}; invoke(t186196, NM(166), SITE(120724), t186197, uint32_t(2)); }); });
(void)({ const Value t186199 = P14_80759; ({ const Value t186200[] = {({ const Value t186201[] = {TX(8807)}; call(G.s_3542, undefined, t186201, uint32_t(1)); }), TX(1414)}; invoke(t186199, NM(166), SITE(120725), t186200, uint32_t(2)); }); });
{ double q2_80762 = 0.0;
for (; (q2_80762 < 4.0); (q2_80762 = (q2_80762 + 1.0))) {
(void)({ const Value t186203 = P14_80759; ({ const Value t186204[] = {glue({TX(1625), Value((69.8 - (q2_80762 * 0.7))), TX(25), Value(((-40.0) - (q2_80762 * 1.9))), TX(2426), Value((76.0 - (q2_80762 * 1.5))), TX(25), Value(((-40.4) - (q2_80762 * 1.9)))}), Value(0.35), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t186203, NM(168), SITE(120726), t186204, uint32_t(4)); }); });
} }
(void)({ const Value t186205 = P14_80759; ({ const Value t186206[] = {({ const Value t186207[] = {Value(54.6), Value((-45.6)), Value(4.0)}; call(G.ring3_3545, undefined, t186207, uint32_t(3)); }), TX(1414)}; invoke(t186205, NM(166), SITE(120727), t186206, uint32_t(2)); }); });
(void)({ const Value t186208 = P14_80759; ({ const Value t186209[] = {({ const Value t186210[] = {Value(54.6), Value((-45.6)), Value(4.0)}; call(G.ring3_3545, undefined, t186210, uint32_t(3)); }), Value(0.5), TX(2466), Value(0.8)}; invoke(t186208, NM(168), SITE(120728), t186209, uint32_t(4)); }); });
(void)({ const Value t186211 = P14_80759; ({ const Value t186212[] = {({ const Value t186213[] = {Value(62.8), Value((-44.6)), Value(1.8)}; call(G.ring3_3545, undefined, t186213, uint32_t(3)); }), TX(1414)}; invoke(t186211, NM(166), SITE(120729), t186212, uint32_t(2)); }); });
Value H6_80760 = ({ const Value t186214[] = {TX(8808)}; call(G.m_3543, undefined, t186214, uint32_t(1)); });
(void)({ const Value t186215 = P14_80759; ({ const Value t186216[] = {H6_80760, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t186215, NM(166), SITE(120730), t186216, uint32_t(2)); }); });
(void)({ const Value t186217 = P14_80759; ({ const Value t186218[] = {({ const Value t186219[] = {TX(8809)}; call(G.s_3542, undefined, t186219, uint32_t(1)); }), Value(0.9), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t186217, NM(168), SITE(120731), t186218, uint32_t(4)); }); });
(void)({ const Value t186220 = P14_80759; ({ const Value t186221[] = {({ const Value t186222[] = {TX(8810)}; call(G.s_3542, undefined, t186222, uint32_t(1)); }), Value(0.25), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.55)}; invoke(t186220, NM(1753), SITE(120732), t186221, uint32_t(4)); }); });
(void)({ const Value t186223 = P14_80759; ({ const Value t186224[] = {({ const Value t186225[] = {TX(8811)}; call(G.s_3542, undefined, t186225, uint32_t(1)); }), TX(1414)}; invoke(t186223, NM(76), SITE(120733), t186224, uint32_t(2)); }); });
(void)({ const Value t186226 = P14_80759; ({ const Value t186227[] = {({ const Value t186228[] = {TX(8812)}; call(G.s_3542, undefined, t186228, uint32_t(1)); }), listed({Value(16.0), Value(26.0), Value(32.0)})}; invoke(t186226, NM(76), SITE(120734), t186227, uint32_t(2)); }); });
(void)({ const Value t186229 = P14_80759; ({ const Value t186230[] = {({ const Value t186231[] = {Value(0.0), Value((-24.8)), Value(12.2)}; call(G.ring3_3545, undefined, t186231, uint32_t(3)); }), listed({Value(34.0), Value(36.0), Value(39.0)})}; invoke(t186229, NM(166), SITE(120735), t186230, uint32_t(2)); }); });
(void)({ const Value t186232 = P14_80759; ({ const Value t186233[] = {({ const Value t186234[] = {Value(0.0), Value((-24.8)), Value(11.8)}; call(G.ring3_3545, undefined, t186234, uint32_t(3)); }), Value(0.6), listed({Value(86.0), Value(92.0), Value(96.0)}), Value(0.7)}; invoke(t186232, NM(168), SITE(120736), t186233, uint32_t(4)); }); });
(void)({ const Value t186235 = P14_80759; ({ const Value t186236[] = {({ const Value t186237[] = {Value(0.0), Value((-24.8)), Value(10.2)}; call(G.ring3_3545, undefined, t186237, uint32_t(3)); }), TX(1414)}; invoke(t186235, NM(166), SITE(120737), t186236, uint32_t(2)); }); });
(void)({ const Value t186238 = P14_80759; ({ const Value t186239[] = {({ const Value t186240[] = {TX(8813)}; call(G.s_3542, undefined, t186240, uint32_t(1)); }), listed({Value(122.0), Value(128.0), Value(133.0)})}; invoke(t186238, NM(166), SITE(120738), t186239, uint32_t(2)); }); });
(void)({ const Value t186241 = P14_80759; ({ const Value t186242[] = {({ const Value t186243[] = {TX(8814)}; call(G.s_3542, undefined, t186243, uint32_t(1)); }), TX(1414)}; invoke(t186241, NM(166), SITE(120739), t186242, uint32_t(2)); }); });
{ double y_80763 = (-27.0);
for (; (y_80763 > (-36.6)); (void)(y_80763 = (y_80763 - 2.1))) {
(void)({ const Value t186245 = P14_80759; ({ const Value t186246[] = {glue({TX(8815), Value(y_80763), TX(8816), Value((y_80763 + 0.4))}), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t186245, NM(168), SITE(120740), t186246, uint32_t(4)); }); });
} }
(void)({ const Value t186247 = P14_80759; ({ const Value t186248[] = {({ const Value t186249[] = {Value((-38.0)), Value((-47.0)), Value(21.0), Value(9.0), Value(3.0)}; call(G.box5_3546, undefined, t186249, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t186247, NM(166), SITE(120741), t186248, uint32_t(2)); }); });
(void)({ const Value t186250 = P14_80759; ({ const Value t186251[] = {({ const Value t186252[] = {Value((-38.0)), Value((-47.0)), Value(21.0), Value(9.0), Value(3.0)}; call(G.box5_3546, undefined, t186252, uint32_t(5)); }), Value(0.3), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.55)}; invoke(t186250, NM(168), SITE(120742), t186251, uint32_t(4)); }); });
for (Walk t186253(listed({Value((-42.6)), Value((-33.6))})); t186253.next();) { Value x_80764 = t186253.now();
{
(void)({ const Value t186254 = P14_80759; ({ const Value t186255[] = {({ const Value t186256[] = {x_80764, Value((-47.0)), Value(3.0)}; call(G.ring3_3545, undefined, t186256, uint32_t(3)); }), TX(1414)}; invoke(t186254, NM(166), SITE(120743), t186255, uint32_t(2)); }); });
(void)({ const Value t186257 = P14_80759; ({ const Value t186258[] = {({ const Value t186259[] = {x_80764, Value((-47.0)), Value(3.0)}; call(G.ring3_3545, undefined, t186259, uint32_t(3)); }), Value(0.45), TX(2466), Value(0.7)}; invoke(t186257, NM(168), SITE(120744), t186258, uint32_t(4)); }); });
}
}
(void)({ const Value t186260 = P14_80759; ({ const Value t186261[] = {({ const Value t186262[] = {TX(8817)}; call(G.s_3542, undefined, t186262, uint32_t(1)); }), TX(1414)}; invoke(t186260, NM(166), SITE(120745), t186261, uint32_t(2)); }); });
(void)({ const Value t186263 = P14_80759; ({ const Value t186264[] = {({ const Value t186265[] = {TX(8818)}; call(G.s_3542, undefined, t186265, uint32_t(1)); }), TX(1414)}; invoke(t186263, NM(166), SITE(120746), t186264, uint32_t(2)); }); });
(void)({ const Value t186266 = P14_80759; ({ const Value t186267[] = {({ const Value t186268[] = {TX(8819)}; call(G.s_3542, undefined, t186268, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t186266, NM(166), SITE(120747), t186267, uint32_t(2)); }); });
return undefined;
}
// rear 113110
Value w13819(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80846 = c[0]; 
Value B12_80847 = ({ const Value t187073[] = {G.S46_3557, TX(9003)}; call(G.hull4_3544, undefined, t187073, uint32_t(2)); });
(void)({ const Value t187074 = P14_80846; ({ const Value t187075[] = {Value(79.8), Value(36.4), Value(29.5)}; invoke(t187074, NM(518), SITE(121027), t187075, uint32_t(3)); }); });
(void)({ const Value t187076 = P14_80846; ({ const Value t187077[] = {({ const Value t187078[] = {TX(9004)}; call(G.m_3543, undefined, t187078, uint32_t(1)); }), TX(1414)}; invoke(t187076, NM(166), SITE(121028), t187077, uint32_t(2)); }); });
(void)({ const Value t187079 = P14_80846; ({ const Value t187080[] = {B12_80847}; invoke(t187079, NM(166), SITE(121029), t187080, uint32_t(1)); }); });
(void)({ const Value t187081[] = {P14_80846, B12_80847, Value(190.4), Value(125.2), Value(24.0), Value(66.0)}; call(G.round10_3547, undefined, t187081, uint32_t(6)); });
(void)({ const Value t187082[] = {P14_80846, B12_80847, Value(112.0), Value(126.0), TX(1345), Value(0.16)}; call(G.band3_3548, undefined, t187082, uint32_t(6)); });
Value K_80848 = ({ const Value t187083[] = {TX(9005)}; call(G.m_3543, undefined, t187083, uint32_t(1)); });
(void)({ const Value t187084 = P14_80846; ({ const Value t187085[] = {K_80848, TX(1414)}; invoke(t187084, NM(166), SITE(121030), t187085, uint32_t(2)); }); });
(void)({ const Value t187086 = P14_80846; ({ const Value t187087[] = {({ const Value t187088[] = {TX(9006)}; call(G.m_3543, undefined, t187088, uint32_t(1)); }), Value(93.0), Value(120.0), listed({listed({Value(0.0), listed({Value(54.0), Value(66.0), Value(74.0)})}), listed({Value(0.6), TX(1400)}), listed({Value(1.0), listed({Value(18.0), Value(22.0), Value(25.0)})})})}; invoke(t187086, NM(201), SITE(121031), t187087, uint32_t(4)); }); });
(void)({ const Value t187089 = P14_80846; ({ const Value t187090[] = {({ const Value t187091[] = {TX(9007)}; call(G.s_3542, undefined, t187091, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.6)}; invoke(t187089, NM(1753), SITE(121032), t187090, uint32_t(4)); }); });
{ double i_80853 = 0.0;
for (; (i_80853 < 9.0); (i_80853 = (i_80853 + 1.0))) {
{
double f3_80854 = (i_80853 / 9.0); double x_80855 = ((50.6 - (f3_80854 * 9.6)) - ((f3_80854 * f3_80854) * 1.2)); double y_80856 = (95.4 + (f3_80854 * 22.0));
(void)({ const Value t187093 = P14_80846; ({ const Value t187094[] = {({ const Value t187095[] = {glue({Value(x_80855), TX(25), Value(y_80856), TX(8692), Value((x_80855 + 4.6)), TX(25), Value((y_80856 + 0.4)), TX(8692), Value((x_80855 + 3.9)), TX(25), Value((y_80856 + 1.7)), TX(8692), Value((x_80855 - 0.6)), TX(25), Value((y_80856 + 1.4)), TX(8693)})}; call(G.s_3542, undefined, t187095, uint32_t(1)); }), listed({Value(52.0), Value(57.0), Value(61.0)})}; invoke(t187093, NM(76), SITE(121033), t187094, uint32_t(2)); }); });
}
} }
(void)({ const Value t187096 = P14_80846; ({ const Value t187097[] = {({ const Value t187098[] = {TX(9008)}; call(G.m_3543, undefined, t187098, uint32_t(1)); }), TX(1414)}; invoke(t187096, NM(166), SITE(121034), t187097, uint32_t(2)); }); });
(void)({ const Value t187099 = P14_80846; ({ const Value t187100[] = {TX(1411), ({ const Value t187101[] = {TX(9009)}; call(G.m_3543, undefined, t187101, uint32_t(1)); }), listed({Value(96.0), Value(20.0), Value(22.0)})}; invoke(t187099, NM(225), SITE(121035), t187100, uint32_t(3)); }); });
(void)({ const Value t187102 = P14_80846; ({ const Value t187103[] = {({ const Value t187104[] = {TX(9010)}; call(G.s_3542, undefined, t187104, uint32_t(1)); }), Value(80.0), Value(94.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(0.5), TX(1345), Value(0.16)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t187102, NM(1754), SITE(121036), t187103, uint32_t(4)); }); });
(void)({ const Value t187105 = P14_80846; ({ const Value t187106[] = {({ const Value t187107[] = {TX(9011)}; call(G.m_3543, undefined, t187107, uint32_t(1)); }), Value(67.0), Value(89.0), listed({listed({Value(0.0), TX(1406), Value(0.3)}), listed({Value(0.55), TX(1406), Value(0.0)}), listed({Value(0.8), TX(1345), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.42)})})}; invoke(t187105, NM(201), SITE(121037), t187106, uint32_t(4)); }); });
(void)({ const Value t187108 = P14_80846; ({ const Value t187109[] = {({ const Value t187110[] = {TX(9012)}; call(G.s_3542, undefined, t187110, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.8)}; invoke(t187108, NM(1753), SITE(121038), t187109, uint32_t(4)); }); });
Value G15_80849 = ({ const Value t187111[] = {TX(9013)}; call(G.m_3543, undefined, t187111, uint32_t(1)); });
(void)({ const Value t187112 = P14_80846; ({ const Value t187113[] = {G15_80849, TX(1414)}; invoke(t187112, NM(166), SITE(121039), t187113, uint32_t(2)); }); });
{ double x_80857 = 1.3;
for (; (x_80857 < 40.0); (void)(x_80857 = (x_80857 + 2.6))) {
(void)({ const Value t187115 = P14_80846; ({ const Value t187116[] = {glue({TX(1625), ({ const Value t187117[] = {Value(x_80857)}; call(G.n2_3540, undefined, t187117, uint32_t(1)); }), TX(9014), ({ const Value t187118[] = {Value((x_80857 - 0.7))}; call(G.n2_3540, undefined, t187118, uint32_t(1)); }), TX(8345)}), Value(0.4), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.8)}; invoke(t187115, NM(1753), SITE(121040), t187116, uint32_t(4)); }); });
} }
(void)({ const Value t187119 = P14_80846; ({ const Value t187120[] = {({ const Value t187121[] = {TX(9015)}; call(G.s_3542, undefined, t187121, uint32_t(1)); }), Value(0.4), TX(1345), Value(0.5)}; invoke(t187119, NM(168), SITE(121041), t187120, uint32_t(4)); }); });
(void)({ const Value t187122 = P14_80846; ({ const Value t187123[] = {({ const Value t187124[] = {TX(9016)}; call(G.s_3542, undefined, t187124, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.4)}; invoke(t187122, NM(168), SITE(121042), t187123, uint32_t(4)); }); });
Value L2_80850 = TX(9017);
(void)({ const Value t187125 = P14_80846; ({ const Value t187126[] = {({ const Value t187127[] = {L2_80850}; call(G.s_3542, undefined, t187127, uint32_t(1)); }), listed({Value(34.0), Value(14.0), Value(17.0)})}; invoke(t187125, NM(76), SITE(121043), t187126, uint32_t(2)); }); });
(void)({ const Value t187128 = P14_80846; ({ const Value t187129[] = {({ const Value t187130[] = {L2_80850}; call(G.s_3542, undefined, t187130, uint32_t(1)); }), Value(67.0), Value(81.0), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.6), TX(1414), Value(0.1)}), listed({Value(1.0), listed({Value(120.0), Value(70.0), Value(72.0)}), Value(0.4)})})}; invoke(t187128, NM(1754), SITE(121044), t187129, uint32_t(4)); }); });
(void)({ const Value t187131 = P14_80846; ({ const Value t187132[] = {({ const Value t187133[] = {L2_80850}; call(G.s_3542, undefined, t187133, uint32_t(1)); }), Value(0.45), TX(2429), Value(0.85)}; invoke(t187131, NM(1753), SITE(121045), t187132, uint32_t(4)); }); });
(void)({ const Value t187134 = P14_80846; ({ const Value t187135[] = {TX(148), ({ const Value t187136[] = {TX(9018)}; call(G.s_3542, undefined, t187136, uint32_t(1)); }), listed({Value(120.0), Value(16.0), Value(20.0)})}; invoke(t187134, NM(225), SITE(121046), t187135, uint32_t(3)); }); });
for (Walk t187137(listed({Value(60.4), Value(73.4)})); t187137.next();) { Value x_80858 = t187137.now();
{
(void)({ const Value t187138 = P14_80846; ({ const Value t187139[] = {({ const Value t187140[] = {glue({Value((num(x_80858) - 5.0)), TX(9019), add(x_80858, Value(4.6)), TX(9019), add(x_80858, Value(5.6)), TX(9020), add(x_80858, Value(4.0)), TX(9021), Value((num(x_80858) - 4.0)), TX(9022), Value((num(x_80858) - 5.4)), TX(9023)})}; call(G.s_3542, undefined, t187140, uint32_t(1)); }), listed({Value(84.0), Value(12.0), Value(16.0)})}; invoke(t187138, NM(76), SITE(121047), t187139, uint32_t(2)); }); });
(void)({ const Value t187141 = P14_80846; ({ const Value t187142[] = {TX(4528), ({ const Value t187143[] = {glue({Value((num(x_80858) - 3.6)), TX(9024), add(x_80858, Value(3.4)), TX(9024), add(x_80858, Value(4.0)), TX(9025), add(x_80858, Value(2.8)), TX(9026), Value((num(x_80858) - 2.8)), TX(9027), Value((num(x_80858) - 3.8)), TX(9028)})}; call(G.s_3542, undefined, t187143, uint32_t(1)); }), listed({Value(196.0), Value(36.0), Value(34.0)})}; invoke(t187141, NM(225), SITE(121048), t187142, uint32_t(3)); }); });
(void)({ const Value t187144 = P14_80846; ({ const Value t187145[] = {({ const Value t187146[] = {glue({Value((num(x_80858) - 1.9)), TX(9029), add(x_80858, Value(1.8)), TX(9029), add(x_80858, Value(1.8)), TX(9030), Value((num(x_80858) - 1.8)), TX(9031)})}; call(G.s_3542, undefined, t187146, uint32_t(1)); }), listed({Value(96.0), Value(14.0), Value(18.0)})}; invoke(t187144, NM(76), SITE(121049), t187145, uint32_t(2)); }); });
}
}
(void)({ const Value t187147 = P14_80846; ({ const Value t187148[] = {TX(1838), ({ const Value t187149[] = {TX(9032)}; call(G.s_3542, undefined, t187149, uint32_t(1)); }), listed({Value(196.0), Value(190.0), Value(184.0)})}; invoke(t187147, NM(225), SITE(121050), t187148, uint32_t(3)); }); });
(void)({ const Value t187150 = P14_80846; ({ const Value t187151[] = {TX(2459), ({ const Value t187152[] = {TX(9033)}; call(G.s_3542, undefined, t187152, uint32_t(1)); }), listed({Value(150.0), Value(150.0), Value(152.0)})}; invoke(t187150, NM(225), SITE(121051), t187151, uint32_t(3)); }); });
Value D9_80851 = ({ const Value t187153[] = {TX(9034)}; call(G.m_3543, undefined, t187153, uint32_t(1)); });
(void)({ const Value t187154 = P14_80846; ({ const Value t187155[] = {D9_80851, TX(1414)}; invoke(t187154, NM(166), SITE(121052), t187155, uint32_t(2)); }); });
(void)({ const Value t187156 = P14_80846; ({ const Value t187157[] = {D9_80851, Value(41.0), Value(67.0), listed({listed({Value(0.0), listed({Value(32.0), Value(35.0), Value(38.0)}), Value(0.9)}), listed({Value(0.5), TX(1414), Value(0.2)}), listed({Value(1.0), listed({Value(62.0), Value(68.0), Value(72.0)}), Value(0.5)})})}; invoke(t187156, NM(201), SITE(121053), t187157, uint32_t(4)); }); });
(void)({ const Value t187158 = P14_80846; ({ const Value t187159[] = {({ const Value t187160[] = {TX(9035)}; call(G.s_3542, undefined, t187160, uint32_t(1)); }), Value(0.6), TX(1413), Value(0.8)}; invoke(t187158, NM(168), SITE(121054), t187159, uint32_t(4)); }); });
(void)({ const Value t187161 = P14_80846; ({ const Value t187162[] = {({ const Value t187163[] = {TX(9036)}; call(G.s_3542, undefined, t187163, uint32_t(1)); }), Value(0.45), TX(1345), Value(0.4)}; invoke(t187161, NM(1753), SITE(121055), t187162, uint32_t(4)); }); });
(void)({ const Value t187164 = P14_80846; ({ const Value t187165[] = {({ const Value t187166[] = {TX(9037)}; call(G.s_3542, undefined, t187166, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t187164, NM(76), SITE(121056), t187165, uint32_t(2)); }); });
{ double y_80859 = 45.0;
for (; (y_80859 < 65.0); (void)(y_80859 = (y_80859 + 2.1))) {
(void)({ const Value t187168 = P14_80846; ({ const Value t187169[] = {glue({TX(1625), ({ const Value t187170[] = {Value((42.6 + ((y_80859 - 43.0) * 0.14)))}; call(G.n2_3540, undefined, t187170, uint32_t(1)); }), TX(25), ({ const Value t187171[] = {Value(y_80859)}; call(G.n2_3540, undefined, t187171, uint32_t(1)); }), TX(8728), ({ const Value t187172[] = {Value((80.0 + ((y_80859 - 45.0) * 0.36)))}; call(G.n2_3540, undefined, t187172, uint32_t(1)); })}), Value(0.28), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.55)}; invoke(t187168, NM(1753), SITE(121057), t187169, uint32_t(4)); }); });
} }
{ double x_80860 = 46.0;
for (; (x_80860 < 85.0); (void)(x_80860 = (x_80860 + 2.6))) {
(void)({ const Value t187174 = P14_80846; ({ const Value t187175[] = {glue({TX(1625), ({ const Value t187176[] = {Value(x_80860)}; call(G.n2_3540, undefined, t187176, uint32_t(1)); }), TX(9038), ({ const Value t187177[] = {Value((x_80860 + 1.6))}; call(G.n2_3540, undefined, t187177, uint32_t(1)); }), TX(9039)}), Value(0.22), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.4)}; invoke(t187174, NM(1753), SITE(121058), t187175, uint32_t(4)); }); });
} }
for (Walk t187178(listed({listed({Value(61.4), Value(45.0), Value(88.4)}), listed({Value(53.8), Value(43.8), Value(87.0)}), listed({Value(46.6), Value(42.8), Value(82.4)})})); t187178.next();) { const Value t187179 = listOf(t187178.now()); Value y_80861 = element(t187179, 0.0); Value a2_80862 = element(t187179, 1.0); Value b_80863 = element(t187179, 2.0);
{
(void)({ const Value t187180 = P14_80846; ({ const Value t187181[] = {({ const Value t187182[] = {glue({a2_80862, TX(25), y_80861, TX(8692), b_80863, TX(25), add(y_80861, Value(0.5)), TX(8692), Value((num(b_80863) - 0.6)), TX(25), Value((num(y_80861) - 1.7)), TX(8692), Value((num(a2_80862) - 0.3)), TX(25), Value((num(y_80861) - 1.9)), TX(8693)})}; call(G.s_3542, undefined, t187182, uint32_t(1)); }), Value((num(y_80861) - 2.0)), add(y_80861, Value(0.5)), listed({listed({Value(0.0), TX(1414)}), listed({Value(0.5), listed({Value(48.0), Value(53.0), Value(57.0)})}), listed({Value(0.8), listed({Value(170.0), Value(178.0), Value(183.0)})}), listed({Value(1.0), TX(1413)})})}; invoke(t187180, NM(1754), SITE(121059), t187181, uint32_t(4)); }); });
}
}
(void)({ const Value t187183 = P14_80846; ({ const Value t187184[] = {({ const Value t187185[] = {TX(9040)}; call(G.m_3543, undefined, t187185, uint32_t(1)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t187183, NM(166), SITE(121060), t187184, uint32_t(2)); }); });
(void)({ const Value t187186 = P14_80846; ({ const Value t187187[] = {({ const Value t187188[] = {TX(9040)}; call(G.m_3543, undefined, t187188, uint32_t(1)); }), Value(45.0), Value(64.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(0.8), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.2)}), listed({Value(1.0), listed({Value(110.0), Value(118.0), Value(123.0)}), Value(0.5)})})}; invoke(t187186, NM(201), SITE(121061), t187187, uint32_t(4)); }); });
(void)({ const Value t187189 = P14_80846; ({ const Value t187190[] = {({ const Value t187191[] = {TX(9041)}; call(G.s_3542, undefined, t187191, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(104.0), Value(109.0)}), Value(0.7)}; invoke(t187189, NM(1753), SITE(121062), t187190, uint32_t(4)); }); });
(void)({ const Value t187192 = P14_80846; ({ const Value t187193[] = {Value(0.0), Value(54.4), Value(52.0), Value(11.0)}; invoke(t187192, NM(547), SITE(121063), t187193, uint32_t(4)); }); });
(void)({ const Value t187194 = P14_80846; ({ const Value t187195[] = {({ const Value t187196[] = {TX(9042)}; call(G.m_3543, undefined, t187196, uint32_t(1)); }), Value(16.0), Value(42.0), listed({listed({Value(0.0), TX(1406), Value(0.5)}), listed({Value(0.55), TX(1406), Value(0.12)}), listed({Value(0.85), TX(1345), Value(0.14)}), listed({Value(1.0), TX(1345), Value(0.38)})})}; invoke(t187194, NM(201), SITE(121064), t187195, uint32_t(4)); }); });
(void)({ const Value t187197 = P14_80846; ({ const Value t187198[] = {({ const Value t187199[] = {TX(9043)}; call(G.s_3542, undefined, t187199, uint32_t(1)); }), Value(0.45), TX(2429), Value(0.7)}; invoke(t187197, NM(1753), SITE(121065), t187198, uint32_t(4)); }); });
(void)({ const Value t187200 = P14_80846; ({ const Value t187201[] = {({ const Value t187202[] = {TX(9044)}; call(G.s_3542, undefined, t187202, uint32_t(1)); }), listed({Value(120.0), Value(20.0), Value(22.0)})}; invoke(t187200, NM(76), SITE(121066), t187201, uint32_t(2)); }); });
for (Walk t187203(listed({Value((-1.0)), Value(1.0)})); t187203.next();) { Value k_80864 = t187203.now();
{
(void)({ const Value t187204 = P14_80846; ({ const Value t187205[] = {({ const Value t187206[] = {Value((num(k_80864) * 62.0)), Value(32.6), Value(10.6), Value(6.6)}; call(G.ring3_3545, undefined, t187206, uint32_t(4)); }), TX(1406), Value(0.8)}; invoke(t187204, NM(166), SITE(121067), t187205, uint32_t(3)); }); });
(void)({ const Value t187207 = P14_80846; ({ const Value t187208[] = {({ const Value t187209[] = {Value((num(k_80864) * 62.0)), Value(32.6), Value(9.9), Value(6.0)}; call(G.ring3_3545, undefined, t187209, uint32_t(4)); }), TX(1414)}; invoke(t187207, NM(166), SITE(121068), t187208, uint32_t(2)); }); });
(void)({ const Value t187210 = P14_80846; ({ const Value t187211[] = {({ const Value t187212[] = {Value((num(k_80864) * 62.0)), Value(32.6), Value(9.3), Value(5.4)}; call(G.ring3_3545, undefined, t187212, uint32_t(4)); }), Value(1.3), TX(1413), Value(1.0)}; invoke(t187210, NM(168), SITE(121069), t187211, uint32_t(4)); }); });
(void)({ const Value t187213 = P14_80846; ({ const Value t187214[] = {({ const Value t187215[] = {Value((num(k_80864) * 62.0)), Value(32.8), Value(9.6), Value(5.7)}; call(G.ring3_3545, undefined, t187215, uint32_t(4)); }), Value(0.35), TX(1557), Value(0.7)}; invoke(t187213, NM(168), SITE(121070), t187214, uint32_t(4)); }); });
(void)({ const Value t187216 = P14_80846; ({ const Value t187217[] = {({ const Value t187218[] = {Value((num(k_80864) * 62.0)), Value(32.6), Value(8.3), Value(4.5)}; call(G.ring3_3545, undefined, t187218, uint32_t(4)); }), Value(28.0), Value(37.0), listed({listed({Value(0.0), listed({Value(52.0), Value(55.0), Value(58.0)})}), listed({Value(0.5), listed({Value(14.0), Value(15.0), Value(16.0)})}), listed({Value(1.0), TX(1414)})})}; invoke(t187216, NM(201), SITE(121071), t187217, uint32_t(4)); }); });
}
}
Value U2_80852 = ({ const Value t187219[] = {TX(9045)}; call(G.m_3543, undefined, t187219, uint32_t(1)); });
(void)({ const Value t187220 = P14_80846; ({ const Value t187221[] = {U2_80852, listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t187220, NM(166), SITE(121072), t187221, uint32_t(2)); }); });
(void)({ const Value t187222 = P14_80846; ({ const Value t187223[] = {U2_80852, Value(13.0), Value(29.0), listed({listed({Value(0.0), TX(1414), Value(0.75)}), listed({Value(0.6), TX(1414), Value(0.1)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.5)})})}; invoke(t187222, NM(201), SITE(121073), t187223, uint32_t(4)); }); });
(void)({ const Value t187224 = P14_80846; ({ const Value t187225[] = {({ const Value t187226[] = {TX(9046)}; call(G.s_3542, undefined, t187226, uint32_t(1)); }), Value(0.7), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.8)}; invoke(t187224, NM(168), SITE(121074), t187225, uint32_t(4)); }); });
(void)({ const Value t187227 = P14_80846; ({ const Value t187228[] = {({ const Value t187229[] = {TX(9047)}; call(G.s_3542, undefined, t187229, uint32_t(1)); }), Value(0.45), TX(1414), Value(0.9)}; invoke(t187227, NM(168), SITE(121075), t187228, uint32_t(4)); }); });
for (Walk t187230(listed({Value(15.0), Value(34.0)})); t187230.next();) { Value x_80865 = t187230.now();
{
(void)({ const Value t187231 = P14_80846; ({ const Value t187232[] = {({ const Value t187233[] = {glue({Value((num(x_80865) - 0.9)), TX(9048), add(x_80865, Value(0.9)), TX(9048), add(x_80865, Value(1.1)), TX(9049), Value((num(x_80865) - 1.1)), TX(9050)})}; call(G.s_3542, undefined, t187233, uint32_t(1)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t187231, NM(76), SITE(121076), t187232, uint32_t(2)); }); });
(void)({ const Value t187234 = P14_80846; ({ const Value t187235[] = {glue({TX(1625), add(x_80865, Value(1.0)), TX(9051)}), Value(0.4), TX(1414), Value(0.9)}; invoke(t187234, NM(1753), SITE(121077), t187235, uint32_t(4)); }); });
}
}
for (Walk t187236(listed({listed({Value(33.0), Value(36.0)}), listed({Value(82.0), Value(36.0)})})); t187236.next();) { const Value t187237 = listOf(t187236.now()); Value x_80866 = element(t187237, 0.0); Value y_80867 = element(t187237, 1.0);
(void)({ const Value t187238 = P14_80846; ({ const Value t187239[] = {({ const Value t187240[] = {x_80866, y_80867, Value(0.9)}; call(G.ring3_3545, undefined, t187240, uint32_t(3)); }), Value(0.3), TX(2429), Value(0.6)}; invoke(t187238, NM(1753), SITE(121078), t187239, uint32_t(4)); }); });
}
return undefined;
}
// rear 115638
Value w13926(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81566 = c[0]; 
(void)({ const Value t192275 = P14_81566; ({ const Value t192276[] = {({ const Value t192277[] = {Value((-62.0)), Value(18.0), Value(124.0), Value(16.0)}; call(G.box6_3572, undefined, t192277, uint32_t(4)); }), TX(1414)}; invoke(t192275, NM(166), SITE(122799), t192276, uint32_t(2)); }); });
(void)({ const Value t192278 = P14_81566; ({ const Value t192279[] = {Value(75.4), Value(32.6), Value(22.5)}; invoke(t192278, NM(518), SITE(122800), t192279, uint32_t(3)); }); });
(void)({ const Value t192280 = P14_81566; ({ const Value t192281[] = {({ const Value t192282[] = {Value(48.0), Value(20.6), Value(14.0), Value(6.0), Value(2.4)}; call(G.box6_3572, undefined, t192282, uint32_t(5)); }), Value(20.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(50.0), Value(52.0)})}), listed({Value(1.0), listed({Value(120.0), Value(126.0), Value(130.0)})})})}; invoke(t192280, NM(1754), SITE(122801), t192281, uint32_t(4)); }); });
(void)({ const Value t192283 = P14_81566; ({ const Value t192284[] = {Value(63.6), Value(24.4), Value(3.2), Value(3.2)}; invoke(t192283, NM(720), SITE(122802), t192284, uint32_t(4)); }); });
(void)({ const Value t192285[] = {P14_81566, ({ const Value t192286[] = {G.E59r_3606}; call(G.half2_3567, undefined, t192286, uint32_t(1)); }), Value(175.5), Value(27.0), Value(132.3), Value(90.0)}; call(G.paint2_3574, undefined, t192285, uint32_t(6)); });
(void)({ const Value t192287 = P14_81566; ({ const Value t192288[] = {({ const Value t192289[] = {TX(9963)}; call(G.run4_3570, undefined, t192289, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.45)}; invoke(t192287, NM(1753), SITE(122803), t192288, uint32_t(4)); }); });
(void)({ const Value t192290[] = {P14_81566, ({ const Value t192291[] = {TX(9964)}; call(G.half2_3567, undefined, t192291, uint32_t(1)); }), ({ const Value t192292[] = {TX(9965)}; call(G.half2_3567, undefined, t192292, uint32_t(1)); }), Value(92.0), Value(125.0)}; call(G.pane5_3576, undefined, t192290, uint32_t(5)); });
(void)({ const Value t192293 = P14_81566; ({ const Value t192294[] = {({ const Value t192295[] = {TX(9966)}; call(G.shut_3569, undefined, t192295, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t192293, NM(76), SITE(122804), t192294, uint32_t(3)); }); });
for (Walk t192296(listed({Value(14.0), Value(28.0), Value(42.0)})); t192296.next();) { Value x_81568 = t192296.now();
(void)({ const Value t192297 = P14_81566; ({ const Value t192298[] = {glue({TX(1625), x_81568, TX(9967), Value((num(x_81568) * 1.22)), TX(9968)}), Value(0.7), TX(1414), Value(0.35)}; invoke(t192297, NM(1753), SITE(122805), t192298, uint32_t(4)); }); });
}
(void)({ const Value t192299 = P14_81566; ({ const Value t192300[] = {({ const Value t192301[] = {TX(9969)}; call(G.half2_3567, undefined, t192301, uint32_t(1)); }), Value(78.0), Value(93.0), listed({listed({Value(0.0), TX(1406), Value(0.3)}), listed({Value(0.6), TX(1345), Value(0.05)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t192299, NM(201), SITE(122806), t192300, uint32_t(4)); }); });
(void)({ const Value t192302 = P14_81566; ({ const Value t192303[] = {({ const Value t192304[] = {TX(9970)}; call(G.run4_3570, undefined, t192304, uint32_t(1)); }), Value(0.45), TX(2429), Value(0.7)}; invoke(t192302, NM(1753), SITE(122807), t192303, uint32_t(4)); }); });
(void)({ const Value t192305 = P14_81566; ({ const Value t192306[] = {({ const Value t192307[] = {TX(9971)}; call(G.arch2_3568, undefined, t192307, uint32_t(1)); }), Value(0.45), TX(2429), Value(0.75)}; invoke(t192305, NM(168), SITE(122808), t192306, uint32_t(4)); }); });
(void)({ const Value t192308 = P14_81566; ({ const Value t192309[] = {({ const Value t192310[] = {TX(9972)}; call(G.half2_3567, undefined, t192310, uint32_t(1)); }), Value(91.0), Value(96.0), listed({listed({Value(0.0), TX(1414), Value(0.55)}), listed({Value(1.0), TX(1414), Value(0.8)})})}; invoke(t192308, NM(201), SITE(122809), t192309, uint32_t(4)); }); });
Value w_81567 = ({ const Value t192311[] = {TX(9973)}; call(G.half2_3567, undefined, t192311, uint32_t(1)); });
(void)({ const Value t192312 = P14_81566; ({ const Value t192313[] = {w_81567}; invoke(t192312, NM(166), SITE(122810), t192313, uint32_t(1)); }); });
(void)({ const Value t192314 = P14_81566; ({ const Value t192315[] = {w_81567, Value(88.4), Value(101.6), listed({listed({Value(0.0), TX(1748), Value(0.5)}), listed({Value(0.45), TX(1748), Value(0.15)}), listed({Value(0.72), TX(1345), Value(0.1)}), listed({Value(0.86), TX(1345), Value(0.6)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t192314, NM(201), SITE(122811), t192315, uint32_t(4)); }); });
(void)({ const Value t192316 = P14_81566; ({ const Value t192317[] = {w_81567, Value(0.4), TX(2429), Value(0.6)}; invoke(t192316, NM(168), SITE(122812), t192317, uint32_t(4)); }); });
(void)({ const Value t192318 = P14_81566; ({ const Value t192319[] = {({ const Value t192320[] = {Value((-9.4)), Value(96.2), Value(18.8), Value(3.4), Value(0.6)}; call(G.box6_3572, undefined, t192320, uint32_t(5)); }), TX(1414)}; invoke(t192318, NM(166), SITE(122813), t192319, uint32_t(2)); }); });
(void)({ const Value t192321 = P14_81566; ({ const Value t192322[] = {TX(1411), ({ const Value t192323[] = {Value((-8.6)), Value(96.7), Value(17.2), Value(2.4), Value(0.4)}; call(G.box6_3572, undefined, t192323, uint32_t(5)); }), TX(8325)}; invoke(t192321, NM(225), SITE(122814), t192322, uint32_t(3)); }); });
(void)({ const Value t192324 = P14_81566; ({ const Value t192325[] = {({ const Value t192326[] = {TX(9974)}; call(G.half2_3567, undefined, t192326, uint32_t(1)); }), Value(60.0), Value(79.0), listed({listed({Value(0.0), listed({Value(22.0), Value(23.0), Value(25.0)})}), listed({Value(1.0), TX(1414)})})}; invoke(t192324, NM(201), SITE(122815), t192325, uint32_t(4)); }); });
(void)({ const Value t192327 = P14_81566; ({ const Value t192328[] = {TX(23), ({ const Value t192329[] = {TX(9975)}; call(G.shut_3569, undefined, t192329, uint32_t(1)); }), listed({Value(120.0), Value(18.0), Value(20.0)})}; invoke(t192327, NM(225), SITE(122816), t192328, uint32_t(3)); }); });
(void)({ const Value t192330 = P14_81566; ({ const Value t192331[] = {TX(1838), ({ const Value t192332[] = {TX(9976)}; call(G.shut_3569, undefined, t192332, uint32_t(1)); }), listed({Value(120.0), Value(18.0), Value(20.0)})}; invoke(t192330, NM(225), SITE(122817), t192331, uint32_t(3)); }); });
(void)({ const Value t192333[] = {P14_81566, ({ const Value t192334[] = {TX(9976)}; call(G.shut_3569, undefined, t192334, uint32_t(1)); })}; call(G.redTurn_3589, undefined, t192333, uint32_t(2)); });
(void)({ const Value t192335 = P14_81566; ({ const Value t192336[] = {TX(2459), ({ const Value t192337[] = {TX(9977)}; call(G.shut_3569, undefined, t192337, uint32_t(1)); }), listed({Value(150.0), Value(116.0), Value(114.0)})}; invoke(t192335, NM(225), SITE(122818), t192336, uint32_t(3)); }); });
for (Walk t192338(listed({Value(64.6), Value(67.8), Value(71.0), Value(74.2)})); t192338.next();) { Value y_81569 = t192338.now();
{
(void)({ const Value t192339 = P14_81566; ({ const Value t192340[] = {({ const Value t192341[] = {glue({TX(9978), y_81569, TX(9979), add(y_81569, Value(1.4)), TX(8692), Value((81.2 - ((num(y_81569) - 60.0) * 0.09))), TX(25), add(y_81569, Value(1.4)), TX(8692), Value((81.3 - ((num(y_81569) - 60.0) * 0.09))), TX(25), y_81569, TX(1386)})}; call(G.shut_3569, undefined, t192341, uint32_t(1)); }), listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t192339, NM(76), SITE(122819), t192340, uint32_t(2)); }); });
(void)({ const Value t192342 = P14_81566; ({ const Value t192343[] = {({ const Value t192344[] = {glue({TX(9978), y_81569, TX(9979), add(y_81569, Value(1.4)), TX(8692), Value((81.2 - ((num(y_81569) - 60.0) * 0.09))), TX(25), add(y_81569, Value(1.4)), TX(8692), Value((81.3 - ((num(y_81569) - 60.0) * 0.09))), TX(25), y_81569, TX(1386)})}; call(G.shut_3569, undefined, t192344, uint32_t(1)); }), y_81569, add(y_81569, Value(1.4)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t192342, NM(1754), SITE(122820), t192343, uint32_t(4)); }); });
}
}
(void)({ const Value t192345 = P14_81566; ({ const Value t192346[] = {({ const Value t192347[] = {Value(37.8), Value(62.0), Value(1.8), Value(16.2)}; call(G.box6_3572, undefined, t192347, uint32_t(4)); }), TX(1414)}; invoke(t192345, NM(76), SITE(122821), t192346, uint32_t(2)); }); });
(void)({ const Value t192348 = P14_81566; ({ const Value t192349[] = {({ const Value t192350[] = {Value(58.8), Value(62.0), Value(1.8), Value(16.2)}; call(G.box6_3572, undefined, t192350, uint32_t(4)); }), TX(1414)}; invoke(t192348, NM(76), SITE(122822), t192349, uint32_t(2)); }); });
(void)({ const Value t192351 = P14_81566; ({ const Value t192352[] = {({ const Value t192353[] = {Value((-17.6)), Value(61.0), Value(35.2), Value(17.6)}; call(G.box6_3572, undefined, t192353, uint32_t(4)); }), Value(61.0), Value(79.0), listed({listed({Value(0.0), TX(1406)}), listed({Value(1.0), TX(1748)})})}; invoke(t192351, NM(201), SITE(122823), t192352, uint32_t(4)); }); });
(void)({ const Value t192354 = P14_81566; ({ const Value t192355[] = {Value(0.0), Value(69.4), Value(30.6), Value(15.4)}; invoke(t192354, NM(547), SITE(122824), t192355, uint32_t(4)); }); });
(void)({ const Value t192356 = P14_81566; ({ const Value t192357[] = {({ const Value t192358[] = {Value(0.0), Value(84.4), Value(1.4)}; call(G.ov2_3571, undefined, t192358, uint32_t(3)); }), TX(1414), Value(0.85)}; invoke(t192356, NM(166), SITE(122825), t192357, uint32_t(3)); }); });
(void)({ const Value t192359 = P14_81566; ({ const Value t192360[] = {({ const Value t192361[] = {TX(9980)}; call(G.half2_3567, undefined, t192361, uint32_t(1)); }), Value(47.0), Value(59.0), listed({listed({Value(0.0), TX(1406), Value(0.2)}), listed({Value(0.6), TX(1345), Value(0.02)}), listed({Value(0.85), TX(1345), Value(0.4)}), listed({Value(1.0), TX(1345), Value(0.3)})})}; invoke(t192359, NM(201), SITE(122826), t192360, uint32_t(4)); }); });
(void)({ const Value t192362 = P14_81566; ({ const Value t192363[] = {({ const Value t192364[] = {TX(9981)}; call(G.arch2_3568, undefined, t192364, uint32_t(1)); }), Value(0.55), TX(2429), Value(0.85)}; invoke(t192362, NM(168), SITE(122827), t192363, uint32_t(4)); }); });
for (Walk t192365(listed({Value(55.4), Value(52.0), Value(48.6)})); t192365.next();) { Value y_81570 = t192365.now();
(void)({ const Value t192366 = P14_81566; ({ const Value t192367[] = {({ const Value t192368[] = {glue({TX(8913), y_81570, TX(9982), y_81570, TX(9983), Value((num(y_81570) - 1.0))})}; call(G.arch2_3568, undefined, t192368, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.5)}; invoke(t192366, NM(168), SITE(122828), t192367, uint32_t(4)); }); });
}
(void)({ const Value t192369 = P14_81566; ({ const Value t192370[] = {({ const Value t192371[] = {TX(9984)}; call(G.arch2_3568, undefined, t192371, uint32_t(1)); }), Value(0.3), TX(2429), Value(0.25)}; invoke(t192369, NM(168), SITE(122829), t192370, uint32_t(4)); }); });
(void)({ const Value t192372 = P14_81566; ({ const Value t192373[] = {({ const Value t192374[] = {TX(9985)}; call(G.arch2_3568, undefined, t192374, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.4)}; invoke(t192372, NM(168), SITE(122830), t192373, uint32_t(4)); }); });
(void)({ const Value t192375 = P14_81566; ({ const Value t192376[] = {({ const Value t192377[] = {TX(9986)}; call(G.half2_3567, undefined, t192377, uint32_t(1)); }), Value(27.0), Value(34.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(1.0), TX(1345), Value(0.18)})})}; invoke(t192375, NM(201), SITE(122831), t192376, uint32_t(4)); }); });
(void)({ const Value t192378 = P14_81566; ({ const Value t192379[] = {({ const Value t192380[] = {TX(9987)}; call(G.run4_3570, undefined, t192380, uint32_t(1)); }), Value(0.55), TX(2429), Value(0.7)}; invoke(t192378, NM(1753), SITE(122832), t192379, uint32_t(4)); }); });
return undefined;
}
// function 119914
Value w14111(const Call& c) { (void)c;   Box* x_82564 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* y_82565 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  const Value t200023 = listOf(c[0]); Value a3_82567 = element(t200023, 0.0); Value b_82568 = element(t200023, 1.0); 
return glue({({ const Value t200024 = add(x_82564->v, a3_82567); ({ const Value t200025[] = {Value(1.0)}; invoke(t200024, NM(157), SITE(125692), t200025, uint32_t(1)); }); }), TX(25), ({ const Value t200026 = add(y_82565->v, b_82568); ({ const Value t200027[] = {Value(1.0)}; invoke(t200026, NM(157), SITE(125693), t200027, uint32_t(1)); }); })});
}
// draw 120729
Value w14143(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82798 = c[0]; 
(void)({ const Value t201342 = P14_82798; ({ const Value t201343[] = {({ const Value t201344[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3620, undefined, t201344, uint32_t(3)); }), Value(2.3), listed({Value(150.0), Value(88.0), Value(42.0)}), Value(1.0)}; invoke(t201342, NM(168), SITE(126205), t201343, uint32_t(4)); }); });
(void)({ const Value t201345 = P14_82798; ({ const Value t201346[] = {({ const Value t201347[] = {Value(0.0), Value(0.0), Value(19.2)}; call(G.ell_3620, undefined, t201347, uint32_t(3)); }), Value(0.6), listed({Value(212.0), Value(146.0), Value(86.0)}), Value(0.8)}; invoke(t201345, NM(168), SITE(126206), t201346, uint32_t(4)); }); });
(void)({ const Value t201348 = P14_82798; ({ const Value t201349[] = {({ const Value t201350[] = {Value(0.0), Value(0.0), Value(17.7)}; call(G.ell_3620, undefined, t201350, uint32_t(3)); }), Value(0.5), listed({Value(84.0), Value(44.0), Value(20.0)}), Value(0.8)}; invoke(t201348, NM(168), SITE(126207), t201349, uint32_t(4)); }); });
{ double i_82799 = 0.0;
for (; (i_82799 < 44.0); (i_82799 = (i_82799 + 1.0))) {
{
double a2_82800 = (i_82799 * 0.1428); double r_82801 = (18.3 + (Jmod(i_82799, 3.0) * 0.35));
(void)({ const Value t201352 = P14_82798; ({ const Value t201353[] = {glue({TX(1625), ({ const Value t201354 = Value((r_82801 * std::cos(a2_82800))); ({ const Value t201355[] = {Value(2.0)}; invoke(t201354, NM(157), SITE(126208), t201355, uint32_t(1)); }); }), TX(25), ({ const Value t201356 = Value((r_82801 * std::sin(a2_82800))); ({ const Value t201357[] = {Value(2.0)}; invoke(t201356, NM(157), SITE(126209), t201357, uint32_t(1)); }); }), TX(2426), ({ const Value t201358 = Value((r_82801 * std::cos((a2_82800 + 0.1)))); ({ const Value t201359[] = {Value(2.0)}; invoke(t201358, NM(157), SITE(126210), t201359, uint32_t(1)); }); }), TX(25), ({ const Value t201360 = Value((r_82801 * std::sin((a2_82800 + 0.1)))); ({ const Value t201361[] = {Value(2.0)}; invoke(t201360, NM(157), SITE(126211), t201361, uint32_t(1)); }); })}), Value(0.15), listed({Value(96.0), Value(52.0), Value(24.0)}), Value(0.6)}; invoke(t201352, NM(168), SITE(126212), t201353, uint32_t(4)); }); });
}
} }
for (Walk t201362(listed({Value(8.0), Value(172.0), Value(270.0)})); t201362.next();) { Value a2_82802 = t201362.now();
{
double c2_82803 = std::cos(((num(a2_82802) * M_PI) / 180.0)); double s2_82804 = std::sin(((num(a2_82802) * M_PI) / 180.0)); Value S37_82806 = glue({TX(1625), f14144(4.0, 3.4, c2_82803, s2_82804), TX(2442), f14144(9.0, 2.0, c2_82803, s2_82804), TX(190), f14144(13.0, 1.9, c2_82803, s2_82804), TX(190), f14144(18.2, 2.8, c2_82803, s2_82804), TX(2426), f14144(18.2, (-2.8), c2_82803, s2_82804), TX(2442), f14144(13.0, (-1.9), c2_82803, s2_82804), TX(190), f14144(9.0, (-2.0), c2_82803, s2_82804), TX(190), f14144(4.0, (-3.4), c2_82803, s2_82804), TX(2427)});
(void)({ const Value t201363 = P14_82798; ({ const Value t201364[] = {S37_82806, listed({Value(30.0), Value(32.0), Value(33.0)})}; invoke(t201363, NM(166), SITE(126213), t201364, uint32_t(2)); }); });
(void)({ const Value t201365 = P14_82798; ({ const Value t201366[] = {S37_82806, Value(0.3), listed({Value(84.0), Value(89.0), Value(92.0)}), Value(0.7)}; invoke(t201365, NM(168), SITE(126214), t201366, uint32_t(4)); }); });
(void)({ const Value t201367 = P14_82798; ({ const Value t201368[] = {glue({TX(1625), f14144(11.0, 0.8, c2_82803, s2_82804), TX(2426), f14144(15.4, 0.9, c2_82803, s2_82804), TX(2426), f14144(15.4, (-0.9), c2_82803, s2_82804), TX(2426), f14144(11.0, (-0.8), c2_82803, s2_82804), TX(2427)}), TX(1414)}; invoke(t201367, NM(166), SITE(126215), t201368, uint32_t(2)); }); });
}
}
(void)({ const Value t201369 = P14_82798; ({ const Value t201370[] = {({ const Value t201371[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ell_3620, undefined, t201371, uint32_t(3)); }), listed({Value(38.0), Value(40.0), Value(41.0)})}; invoke(t201369, NM(166), SITE(126216), t201370, uint32_t(2)); }); });
(void)({ const Value t201372 = P14_82798; ({ const Value t201373[] = {({ const Value t201374[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ell_3620, undefined, t201374, uint32_t(3)); }), Value((-6.0)), Value(6.0), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.6), TX(1414), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(116.0), Value(118.0)}), Value(0.5)})})}; invoke(t201372, NM(201), SITE(126217), t201373, uint32_t(4)); }); });
(void)({ const Value t201375 = P14_82798; ({ const Value t201376[] = {({ const Value t201377[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ell_3620, undefined, t201377, uint32_t(3)); }), Value(0.4), TX(1414), Value(0.8)}; invoke(t201375, NM(168), SITE(126218), t201376, uint32_t(4)); }); });
(void)({ const Value t201378 = P14_82798; ({ const Value t201379[] = {({ const Value t201380[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ell_3620, undefined, t201380, uint32_t(3)); }), Value(0.25), TX(1414), Value(0.6)}; invoke(t201378, NM(168), SITE(126219), t201379, uint32_t(4)); }); });
(void)({ const Value t201381 = P14_82798; ({ const Value t201382[] = {({ const Value t201383[] = {Value(0.0), Value(0.0), Value(2.0)}; call(G.ell_3620, undefined, t201383, uint32_t(3)); }), TX(2466)}; invoke(t201381, NM(166), SITE(126220), t201382, uint32_t(2)); }); });
(void)({ const Value t201384 = P14_82798; ({ const Value t201385[] = {({ const Value t201386[] = {Value(0.0), Value(0.0), Value(1.5)}; call(G.ell_3620, undefined, t201386, uint32_t(3)); }), listed({Value(40.0), Value(60.0), Value(96.0)})}; invoke(t201384, NM(166), SITE(126221), t201385, uint32_t(2)); }); });
return undefined;
}
// draw 122774
Value w14210(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83292 = c[0]; 
(void)({ const Value t205168[] = {P14_83292, Value(1.4), Value(24.6)}; call(G.stalks_3581, undefined, t205168, uint32_t(3)); });
Value c2_83293 = listed({Value(40.0), Value(43.0), Value(47.0)});
for (Walk t205169(listed({Value((-1.0)), Value(1.0)})); t205169.next();) { Value k_83294 = t205169.now();
(void)({ const Value t205170[] = {P14_83292, listed({listed({Value((num(k_83294) * 4.0)), Value(0.4)}), listed({Value((num(k_83294) * 16.6)), Value(3.0)})}), Value(7.4), Value(4.6), c2_83293}; call(G.spoke2_3579, undefined, t205170, uint32_t(5)); });
}
(void)({ const Value t205171[] = {P14_83292, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-16.6))})}), Value(6.4), Value(4.2), c2_83293}; call(G.spoke2_3579, undefined, t205171, uint32_t(5)); });
(void)({ const Value t205172[] = {P14_83292, Value(18.2), Value(3.0), listed({Value(34.0), Value(37.0), Value(40.0)})}; call(G.rim2_3578, undefined, t205172, uint32_t(4)); });
(void)({ const Value t205173 = P14_83292; ({ const Value t205174[] = {({ const Value t205175[] = {Value(0.0), Value(0.4), Value(6.6)}; call(G.ov2_3571, undefined, t205175, uint32_t(3)); }), Value((-6.4)), Value(7.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(33.0)})}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(83.0)})})})}; invoke(t205173, NM(201), SITE(127612), t205174, uint32_t(4)); }); });
(void)({ const Value t205176 = P14_83292; ({ const Value t205177[] = {({ const Value t205178[] = {Value(0.0), Value(0.4), Value(6.6)}; call(G.ov2_3571, undefined, t205178, uint32_t(3)); }), Value(0.35), TX(1414), Value(0.7)}; invoke(t205176, NM(168), SITE(127613), t205177, uint32_t(4)); }); });
{ double k_83295 = 0.0;
for (; (k_83295 < 6.0); (k_83295 = (k_83295 + 1.0))) {
(void)({ const Value t205180 = P14_83292; ({ const Value t205181[] = {({ const Value t205182[] = {Value((5.2 * std::cos((k_83295 * 1.047)))), Value((0.4 + (5.2 * std::sin((k_83295 * 1.047))))), Value(0.5)}; call(G.ov2_3571, undefined, t205182, uint32_t(3)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t205180, NM(166), SITE(127614), t205181, uint32_t(2)); }); });
} }
(void)({ const Value t205183 = P14_83292; ({ const Value t205184[] = {({ const Value t205185[] = {Value(0.0), Value(0.4), Value(3.6)}; call(G.ov2_3571, undefined, t205185, uint32_t(3)); }), TX(1414)}; invoke(t205183, NM(166), SITE(127615), t205184, uint32_t(2)); }); });
(void)({ const Value t205186 = P14_83292; ({ const Value t205187[] = {({ const Value t205188[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ov2_3571, undefined, t205188, uint32_t(3)); }), listed({Value(216.0), Value(178.0), Value(28.0)})}; invoke(t205186, NM(166), SITE(127616), t205187, uint32_t(2)); }); });
(void)({ const Value t205189 = P14_83292; ({ const Value t205190[] = {({ const Value t205191[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ov2_3571, undefined, t205191, uint32_t(3)); }), Value((-2.4)), Value(3.4), listed({listed({Value(0.0), TX(1414), Value(0.25)}), listed({Value(1.0), TX(1557), Value(0.25)})})}; invoke(t205189, NM(201), SITE(127617), t205190, uint32_t(4)); }); });
return undefined;
}
// e 124425
Value f14338(Value l_84019) { 
return ({ const Value t208138 = l_84019; !truthy(t208138) ? t208138 : listed({element(l_84019, 0.0), element(l_84019, 2.0), element(l_84019, 3.0)}); });
}
// ring5 124485
Value f14363(Value z_84119, double k_84120, Value d_84109, double C4_84110, double S37_84111) { 
return ({ const Value t208299 = listed({listed({Value((-10.0)), Value((-14.0))}), listed({Value(10.0), Value((-14.0))}), listed({Value(10.5), Value(0.0)}), listed({Value(9.5), Value(6.4)}), listed({Value(6.0), Value(8.6)}), listed({Value((-6.0)), Value(8.6)}), listed({Value((-9.5)), Value(6.4)}), listed({Value((-10.5)), Value(0.0)})}); ({ const Value t208300[] = {Value(function(w14364, "", 1, {Value(k_84120), z_84119, d_84109, Value(C4_84110), Value(S37_84111)}, 2))}; invoke(t208299, NM(41), SITE(128568), t208300, uint32_t(1)); }); });
}
// at 124958
Value w14417(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_84306 = c[0]; 
(void)({ const Value t208731 = q2_84306; set(self, NM(1252), t208731, SITE(129032)); t208731; });
if (truthy(get(q2_84306, NM(2905), SITE(129033)))) {
(void)({ const Value t208732 = get(q2_84306, NM(2905), SITE(129034)); set(self, NM(1758), t208732, SITE(129035)); t208732; });
}
if (truthy(get(self, NM(117), SITE(129036)))) {
(void)({ const Value t208733 = get(self, NM(117), SITE(129037)); ({ const Value t208734[] = {made(SHAPE(242), {q2_84306})}; invoke(t208733, NM(2335), SITE(129038), t208734, uint32_t(1)); }); });
} else {
(void)({ const Value t208735 = get(self, NM(200), SITE(129039)); ({ const Value t208736[] = {q2_84306}; invoke(t208735, NM(6), SITE(129040), t208736, uint32_t(1)); }); });
}
return undefined;
}
// levelName 125217
Value w14436(const Call& c) { Globals& G = *now_; (void)c;     Value level2_84375 = c[0]; Value r_84376 = c[1]; 
return ({ Value t209013 = get(element(G.LEVELS3_3784, level2_84375), NM(18), SITE(129287)); add(t209013, (truthy(lengthOf(({ const Value t209012[] = {level2_84375, r_84376}; call(G.changed_3785, undefined, t209012, uint32_t(2)); }), SITE(129288))) ? TX(12885) : TX(26))); });
}
// list 126014
Value w14522(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_84930 = c[0]; Value K_84931 = c[1]; Value st4_84932 = c[2]; Value s2_84933 = c[3]; 
Value at14_84934 = get(self, NM(6), SITE(130283)); Value out8_84935 = Value(array()); Value time_84936 = ({ const Value t210267 = get(st4_84932, NM(105), SITE(130284)); truthy(t210267) ? t210267 : Value(0.0); }); Value dt_84937 = ({ const Value t210268[] = {Value(0.1), ({ const Value t210269[] = {Value(0.0), Value((num(time_84936) - num(get(self, NM(105), SITE(130285)))))}; call(G.max12_3812, undefined, t210269, uint32_t(2)); })}; call(G.min11_3811, undefined, t210268, uint32_t(2)); });
(void)({ const Value t210270 = time_84936; set(self, NM(105), t210270, SITE(130286)); t210270; });
if (!truthy(at14_84934)) {
{
(void)({ const Value t210271 = get(self, NM(168), SITE(130287)); invoke(t210271, NM(161), SITE(130288), nullptr, uint32_t(0)); });
return out8_84935;
}
}
if (({ Value t210272 = get(self, NM(64), SITE(130289)); !equal(t210272, get(at14_84934, NM(64), SITE(130290))); })) {
{
(void)({ const Value t210273 = get(self, NM(168), SITE(130291)); invoke(t210273, NM(161), SITE(130292), nullptr, uint32_t(0)); });
(void)({ const Value t210274 = get(at14_84934, NM(64), SITE(130293)); set(self, NM(64), t210274, SITE(130294)); t210274; });
}
}
Value life_84938 = get(get(K_84931, NM(63), SITE(130295)), NM(852), SITE(130296)); const Value t210275 = A3_84930; needObject(t210275); Value T4_84939 = get(t210275, NM(1415), SITE(130297)); Value eye3_84940 = get(t210275, NM(783), SITE(130298)); Value w_84941 = get(t210275, NM(30), SITE(130299)); Value all6_84942 = ({ Arr* t210276 = array(2); spread(t210276, get(life_84938, NM(37), SITE(130300))); spread(t210276, ({ const Value t210277 = life_84938; invoke(t210277, NM(240), SITE(130301), nullptr, uint32_t(0)); })); Value{t210276}; }); Value seen2_84943 = construct(global(NM(433), SITE(130302)), nullptr, uint32_t(0));
for (Walk t210278(all6_84942); t210278.next();) { Value a2_84944 = t210278.now();
{
Value q2_84945 = ({ const Value t210279 = get(self, NM(168), SITE(130303)); ({ const Value t210280[] = {get(a2_84944, NM(1), SITE(130304))}; invoke(t210279, NM(159), SITE(130305), t210280, uint32_t(1)); }); }); Value inside11_84946 = ({ const Value t210283 = ({ const Value t210282 = ({ const Value t210281 = get(a2_84944, NM(410), SITE(130306)); truthy(t210281) ? t210281 : get(a2_84944, NM(931), SITE(130307)); }); truthy(t210282) ? t210282 : get(a2_84944, NM(908), SITE(130308)); }); truthy(t210283) ? t210283 : get(a2_84944, NM(957), SITE(130309)); });
(void)({ const Value t210284 = seen2_84943; ({ const Value t210285[] = {get(a2_84944, NM(1), SITE(130310))}; invoke(t210284, NM(437), SITE(130311), t210285, uint32_t(1)); }); });
if (!truthy(q2_84945)) {
{
if (truthy(inside11_84946)) {
continue;
}
const Value t210288 = listOf(({ const Value t210286 = self; ({ const Value t210287[] = {a2_84944}; invoke(t210286, NM(3091), SITE(130312), t210287, uint32_t(1)); }); })); Value x_84947 = element(t210288, 0.0); Value o_84948 = element(t210288, 1.0);
(void)({ const Value t210289 = get(self, NM(168), SITE(130313)); ({ const Value t210290[] = {get(a2_84944, NM(1), SITE(130314)), (q2_84945 = made(SHAPE(2001), {a2_84944, x_84947, o_84948, x_84947, o_84948, Value(0.0), ({ const Value t210291 = get(a2_84944, NM(96), SITE(130315)); truthy(t210291) ? t210291 : Value(1.0); })}))}; invoke(t210289, NM(162), SITE(130316), t210290, uint32_t(2)); }); });
}
}
(void)({ const Value t210292 = a2_84944; set(q2_84945, NM(75), t210292, SITE(130317)); t210292; });
(void)({ const Value t210293 = inside11_84946; set(q2_84945, NM(961), t210293, SITE(130318)); t210293; });
if (!truthy(inside11_84946)) {
(void)({ const Value t210294 = ({ const Value t210298 = self; ({ const Value t210299[] = {a2_84944}; invoke(t210298, NM(3091), SITE(130321), t210299, uint32_t(1)); }); }); const Value t210295 = listOf(t210294); ({ const Value t210296 = element(t210295, 0.0); set(q2_84945, NM(3092), t210296, SITE(130319)); t210296; }); ({ const Value t210297 = element(t210295, 1.0); set(q2_84945, NM(484), t210297, SITE(130320)); t210297; }); t210294; });
}
}
}
for (Walk t210300(get(self, NM(168), SITE(130322))); t210300.next();) { const Value t210301 = listOf(t210300.now()); Value id_84949 = element(t210301, 0.0); Value q2_84950 = element(t210301, 1.0);
{
Value a2_84951 = get(q2_84950, NM(75), SITE(130323));
if (!truthy(({ const Value t210302 = seen2_84943; ({ const Value t210303[] = {id_84949}; invoke(t210302, NM(10), SITE(130324), t210303, uint32_t(1)); }); }))) {
(void)({ const bool t210304 = true; set(q2_84950, NM(961), Value(t210304), SITE(130325)); t210304; });
}
double dx_84952 = ({ Value t210305 = get(q2_84950, NM(3092), SITE(130326)); (num(t210305) - num(get(q2_84950, NM(0), SITE(130327)))); }); double dz_84953 = ({ Value t210306 = get(q2_84950, NM(484), SITE(130328)); (num(t210306) - num(get(q2_84950, NM(94), SITE(130329)))); }); Value d_84954 = ({ const Value t210307[] = {Value(dx_84952), Value(dz_84953)}; call(G.hypot6_3810, undefined, t210307, uint32_t(2)); }); double pace5_84955 = (truthy(({ const Value t210310 = get(a2_84951, NM(916), SITE(130331)); truthy(t210310) ? t210310 : ({ const Value t210309 = get(a2_84951, NM(616), SITE(130332)); !truthy(t210309) ? t210309 : get(a2_84951, NM(926), SITE(130333)); }); })) ? 1000.0 : ({ double t210308 = (truthy(get(a2_84951, NM(311), SITE(130330))) ? 3.8 : 1.5); (t210308 * (less(d_84954, Value(7.0), 1) ? 1.7 : (less(d_84954, Value(2.5), 1) ? 1.25 : 1.0))); })); Value go4_84956 = ({ const Value t210311[] = {d_84954, Value((pace5_84955 * num(dt_84937)))}; call(G.min11_3811, undefined, t210311, uint32_t(2)); });
if (less(d_84954, Value(0.0001), 1)) {
{
(void)({ const Value t210312 = q2_84950; const Value t210314 = get(t210312, NM(0), SITE(130334)); const Value t210315 = add(t210314, Value(((dx_84952 / num(d_84954)) * num(go4_84956)))); set(t210312, NM(0), t210315, SITE(130335)); t210315; });
(void)({ const Value t210316 = q2_84950; const Value t210318 = get(t210316, NM(94), SITE(130336)); const Value t210319 = add(t210318, Value(((dz_84953 / num(d_84954)) * num(go4_84956)))); set(t210316, NM(94), t210319, SITE(130337)); t210319; });
}
}
(void)({ const Value t210320 = q2_84950; const Value t210322 = get(t210320, NM(1180), SITE(130338)); const Value t210323 = add(t210322, (truthy(get(a2_84951, NM(916), SITE(130339))) ? Value(0.0) : go4_84956)); set(t210320, NM(1180), t210323, SITE(130340)); t210323; });
Value moves_84957 = (less(dt_84937, Value(0.0), 1) ? Value(((num(go4_84956) / num(dt_84937)) > 0.25)) : get(q2_84950, NM(1949), SITE(130341)));
(void)({ const Value t210324 = moves_84957; set(q2_84950, NM(1949), t210324, SITE(130342)); t210324; });
if (truthy(({ const Value t210325 = get(q2_84950, NM(961), SITE(130343)); !truthy(t210325) ? t210325 : Value(((num(d_84954) - num(go4_84956)) < 0.05)); }))) {
{
(void)({ const Value t210326 = get(self, NM(168), SITE(130344)); ({ const Value t210327[] = {id_84949}; invoke(t210326, NM(476), SITE(130345), t210327, uint32_t(1)); }); });
continue;
}
}
Value X_84958 = ({ Value t210328 = get(at14_84934, NM(64), SITE(130346)); add(t210328, get(q2_84950, NM(0), SITE(130347))); }); Value lay2_84959 = (truthy(({ const Value t210329[] = {get(q2_84950, NM(0), SITE(130350)), Value(1.0)}; call(G.lat_867, undefined, t210329, uint32_t(2)); })) ? get(q2_84950, NM(94), SITE(130348)) : get(q2_84950, NM(94), SITE(130349))); Value p_84960 = ({ const Value t210330 = T4_84939; ({ const Value t210331[] = {X_84958, Value(object())}; invoke(t210330, NM(6), SITE(130351), t210331, uint32_t(2)); }); }); double c2_84961 = std::cos(num(get(p_84960, NM(75), SITE(130352)))); double n3_84962 = std::sin(num(get(p_84960, NM(75), SITE(130353)))); double ex_84963 = ({ Value t210333 = ({ Value t210332 = get(p_84960, NM(0), SITE(130354)); add(t210332, Value((c2_84961 * num(lay2_84959)))); }); (num(t210333) - num(element(eye3_84940, 0.0))); }); double ez_84964 = ({ Value t210335 = ({ Value t210334 = get(p_84960, NM(88), SITE(130355)); add(t210334, Value((n3_84962 * num(lay2_84959)))); }); (num(t210335) - num(element(eye3_84940, 2.0))); }); Value r_84965 = ({ const Value t210337 = ({ const Value t210336[] = {Value(ex_84963), Value(ez_84964)}; call(G.hypot6_3810, undefined, t210336, uint32_t(2)); }); truthy(t210337) ? t210337 : Value(1.0); });
Value mx_84966 = (truthy(moves_84957) ? Value(dx_84952) : ({ const Value t210338 = get(a2_84951, NM(96), SITE(130356)); truthy(t210338) ? t210338 : Value(1.0); })); double mo_84967 = (truthy(moves_84957) ? dz_84953 : 0.0); double wx_84968 = ((n3_84962 * num(mx_84966)) + (c2_84961 * mo_84967)); double wz_84969 = (((-c2_84961) * num(mx_84966)) + (n3_84962 * mo_84967)); double see3_84970 = (((wx_84968 * (-ez_84964)) + (wz_84969 * ex_84963)) / num(r_84965));
if (({ Value t210341 = ({ const Value t210339[] = {Value(see3_84970)}; call(G.abs11_3809, undefined, t210339, uint32_t(1)); }); less(t210341, Value((0.12 * num(({ const Value t210340[] = {mx_84966, Value(mo_84967)}; call(G.hypot6_3810, undefined, t210340, uint32_t(2)); })))), 1); })) {
(void)({ const Value t210343 = ({ const Value t210342[] = {Value(see3_84970)}; call(G.sign3_3813, undefined, t210342, uint32_t(1)); }); set(q2_84950, NM(96), t210343, SITE(130357)); t210343; });
}
Value walk4_84971 = (!truthy(moves_84957) ? ({ 0.0; undefined; }) : (truthy(get(a2_84951, NM(926), SITE(130362))) ? get(q2_84950, NM(1180), SITE(130358)) : Value(({ double t210347 = ({ double t210345 = ({ Value t210344 = get(q2_84950, NM(1180), SITE(130359)); (num(t210344) / (truthy(get(a2_84951, NM(311), SITE(130360))) ? 1.05 : 0.72)); }); (t210345 * num(G.PI9_3814)); }); (t210347 / num(({ const Value t210346 = get(a2_84951, NM(117), SITE(130361)); truthy(t210346) ? t210346 : Value(1.0); }))); })))); Value pose3_84972 = ((less(d_84954, Value(0.6), 1) && !truthy(get(a2_84951, NM(926), SITE(130364)))) ? TX(51) : get(a2_84951, NM(95), SITE(130363)));
Value B12_84973 = ({ const Value t210349 = get(a2_84951, NM(926), SITE(130365)); !truthy(t210349) ? t210349 : ({ Value t210348 = G.BEASTS_812; element(t210348, get(a2_84951, NM(926), SITE(130366))); }); }); Value k_84974 = ({ const Value t210350 = get(a2_84951, NM(117), SITE(130367)); truthy(t210350) ? t210350 : Value(1.0); }); Value air_84975 = (truthy(({ const Value t210351 = B12_84973; !truthy(t210351) ? t210351 : get(a2_84951, NM(616), SITE(130369)); })) ? get(a2_84951, NM(616), SITE(130368)) : Value(0.0)); double span6_84976 = (less(get(a2_84951, NM(555), SITE(130372)), Value(0.02), 1) ? (num(({ const Value t210356 = ({ Value t210353; t210353 = ({ const Value t210355 = ({ Value t210354 = G.FOWL_777; element(t210354, get(a2_84951, NM(926), SITE(130370))); }); if (t210355.none()) goto L210352; get(t210355, NM(151), SITE(130371)); }); L210352: t210353; }); truthy(t210356) ? t210356 : Value(0.0); })) * num(k_84974)) : 0.0); Value up6_84977 = (truthy(span6_84976) ? Value((((num(get(B12_84973, NM(407), SITE(130373))) * num(k_84974)) + (span6_84976 * 0.55)) + 0.1)) : (truthy(get(a2_84951, NM(916), SITE(130378))) ? ({ const Value t210357[] = {Value(2.4), Value((num(({ const Value t210358 = get(a2_84951, NM(271), SITE(130374)); truthy(t210358) ? t210358 : Value(0.0); })) * 0.8))}; call(G.max12_3812, undefined, t210357, uint32_t(2)); }) : (truthy(B12_84973) ? Value(((num(({ const Value t210359[] = {({ const Value t210360 = get(B12_84973, NM(981), SITE(130375)); truthy(t210360) ? t210360 : Value(0.0); }), Value((num(get(B12_84973, NM(407), SITE(130376))) * 1.35))}; call(G.max12_3812, undefined, t210359, uint32_t(2)); })) * num(k_84974)) + 0.3)) : ({ double t210362 = (2.55 * num(k_84974)); add(Value(t210362), ({ const Value t210361 = get(a2_84951, NM(616), SITE(130377)); truthy(t210361) ? t210361 : Value(0.0); })); })))); Value wide4_84978 = (truthy(span6_84976) ? ({ const Value t210363[] = {Value(((num(get(B12_84973, NM(407), SITE(130379))) * 2.4) * num(k_84974))), Value((span6_84976 * 1.2))}; call(G.max12_3812, undefined, t210363, uint32_t(2)); }) : (truthy(get(a2_84951, NM(916), SITE(130385))) ? ({ const Value t210364[] = {Value(3.0), Value((num(({ const Value t210365 = get(a2_84951, NM(271), SITE(130380)); truthy(t210365) ? t210365 : Value(0.0); })) * 1.2))}; call(G.max12_3812, undefined, t210364, uint32_t(2)); }) : Value((truthy(B12_84973) ? ((num(({ const Value t210366[] = {({ const Value t210367 = get(B12_84973, NM(271), SITE(130381)); truthy(t210367) ? t210367 : Value(0.0); }), get(B12_84973, NM(407), SITE(130382)), Value(0.5)}; call(G.max12_3812, undefined, t210366, uint32_t(3)); })) * 2.4) * num(k_84974)) : (truthy(({ const bool t210368 = equal(get(a2_84951, NM(10), SITE(130383)), TX(63)); t210368 ? Value(t210368) : get(a2_84951, NM(81), SITE(130384)); })) ? 3.0 : 2.3)))));
Value dir_84979 = get(q2_84950, NM(96), SITE(130386));
(void)({ const Value t210369 = out8_84935; ({ const Value t210370[] = {({ Obj* t210371 = object(10); t210371->put(NM(1), add(TX(2693), id_84949)); t210371->put(NM(90), X_84958); t210371->put(NM(94), lay2_84959); t210371->put(NM(2938), ({ Value t210372 = get(at14_84934, NM(64), SITE(130387)); add(t210372, get(a2_84951, NM(0), SITE(130388))); })); t210371->put(NM(2939), get(a2_84951, NM(88), SITE(130389))); t210371->put(NM(271), wide4_84978); t210371->put(NM(616), up6_84977); t210371->put(NM(741), Value((truthy(span6_84976) ? (0.25 + (span6_84976 * 0.3)) : 0.25))); copyInto(t210371, (truthy(air_84975) ? made(SHAPE(1816), {add(({ const Value t210373 = w_84941; ({ const Value t210374[] = {X_84958}; invoke(t210373, NM(344), SITE(130390), t210374, uint32_t(1)); }); }), air_84975)}) : Value(0.0))); t210371->put(NM(237), Value(function(w14523, "paint", 0, {life_84938, K_84931, a2_84951, dir_84979, air_84975, walk4_84971, pose3_84972}, 2))); Value{t210371}; })}; invoke(t210369, NM(5), SITE(130391), t210370, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t210375 = get(st4_84932, NM(420), SITE(130392)); !truthy(t210375) ? t210375 : Value(!equal(get(at14_84934, NM(9), SITE(130393)), TX(18))); }))) {
{
Value len_84980 = ({ const Value t210376 = get(st4_84932, NM(11), SITE(130394)); truthy(t210376) ? t210376 : Value(4.5); }); Value f3_84981 = f791(K_84931, at14_84934, get(st4_84932, NM(420), SITE(130395)), s2_84933, len_84980, Value(true));
if (truthy(f3_84981)) {
{
Value off3_84982 = ({ const Value t210377 = get(st4_84932, NM(833), SITE(130396)); truthy(t210377) ? t210377 : Value(9.0); });
(void)({ const Value t210378 = out8_84935; ({ const Value t210379[] = {made(SHAPE(2002), {TX(12893), Value(((num(s2_84933) - (num(len_84980) * 0.3)) + 0.55)), add(off3_84982, Value((num(({ const Value t210380[] = {Value((11.8 - num(off3_84982)))}; call(G.sign3_3813, undefined, t210380, uint32_t(1)); })) * 1.45))), Value(((num(s2_84933) - (num(len_84980) * 0.3)) + 0.55)), Value(17.35), Value(2.6), Value(2.3), Value(0.2), element(f3_84981, 1.0)})}; invoke(t210378, NM(5), SITE(130397), t210379, uint32_t(1)); }); });
}
}
}
}
return out8_84935;
}
// function 126566
Value w14555(const Call& c) { Globals& G = *now_; (void)c;   const Value o_85166 = c.fn->held_()[0]; const Value H6_85155 = c.fn->held_()[1];   
return ({ const Value t211061[] = {o_85166, H6_85155}; call(G.stands2_3840, undefined, t211061, uint32_t(2)); });
}
// P14 126594
Value f14561(Value x_85212, Value y_85213, Value z_85214, Value q2_85198, Value M7_85201) { 
return listed({({ Value t211167 = ({ Value t211166 = ({ Value t211165 = get(q2_85198, NM(0), SITE(131179)); add(t211165, Value((num(element(M7_85201, 0.0)) * num(x_85212)))); }); add(t211166, Value((num(element(M7_85201, 4.0)) * num(y_85213)))); }); add(t211167, Value((num(element(M7_85201, 8.0)) * num(z_85214)))); }), ({ Value t211170 = ({ Value t211169 = ({ Value t211168 = get(q2_85198, NM(33), SITE(131180)); add(t211168, Value((num(element(M7_85201, 1.0)) * num(x_85212)))); }); add(t211169, Value((num(element(M7_85201, 5.0)) * num(y_85213)))); }); add(t211170, Value((num(element(M7_85201, 9.0)) * num(z_85214)))); }), ({ Value t211173 = ({ Value t211172 = ({ Value t211171 = get(q2_85198, NM(88), SITE(131181)); add(t211171, Value((num(element(M7_85201, 2.0)) * num(x_85212)))); }); add(t211172, Value((num(element(M7_85201, 6.0)) * num(y_85213)))); }); add(t211173, Value((num(element(M7_85201, 10.0)) * num(z_85214)))); })});
}
Value w14561(const Call& c) { (void)c; const Value q2_85198 = c.fn->held_()[0]; const Value M7_85201 = c.fn->held_()[1]; return Value(f14561(c[0], c[1], c[2], q2_85198, M7_85201)); }
// mod3 126649
Value w14565(const Call& c) { (void)c;     Value a2_85244 = c[0]; Value b_85245 = c[1]; 
return Value(Jmod(num(add(Value(Jmod(num(a2_85244), num(b_85245))), b_85245)), num(b_85245)));
}
// function 127471
Value w14645(const Call& c) { (void)c;     Value a3_85743 = c[0]; Value b_85744 = c[1]; 
return Value(({ Value t212738 = element(a3_85743, 0.0); (num(t212738) - num(element(b_85744, 0.0))); }));
}
// shade 127525
Value w14655(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at14_85785 = c[0]; Value turn4_85786 = c[1]; Value sh3_85787 = c[2]; Value k_85788 = c[3]; 
Value gl_85789 = get(self, NM(286), SITE(132671)); Value g_85790 = get(gl_85789, NM(201), SITE(132672)); Value l_85791 = get(self, NM(3123), SITE(132673)); double X_85792 = (num(get(sh3_85787, NM(30), SITE(132674))) * 0.66); double Z6_85793 = (num(get(sh3_85787, NM(11), SITE(132675))) * 0.56); Value C4_85794 = listed({Value(0.02), Value(0.022), Value(0.025), k_85788});
double j_85795 = 0.0;
for (Walk t212826(G.CORN2_3861); t212826.next();) { const Value t212827 = listOf(t212826.now()); Value u_85796 = element(t212827, 0.0); Value v_85797 = element(t212827, 1.0);
for (Walk t212828(listed({Value(0.0)})); t212828.next();) { Value q2_85798 = t212828.now();
{
double x_85799 = (num(u_85796) * X_85792); double z_85800 = (num(v_85797) * Z6_85793);
(void)({ q2_85798; undefined; });
(void)({ double t212833 = ({ const double t212831 = j_85795; j_85795 = (t212831 + 1.0); t212831; }); ({ const Value t212832 = ({ Value t212830 = ({ Value t212829 = element(at14_85785, 0.0); add(t212829, Value((num(element(turn4_85786, 0.0)) * x_85799))); }); add(t212830, Value((num(element(turn4_85786, 8.0)) * z_85800))); }); put(l_85791, Value(t212833), t212832); t212832; }); });
(void)({ double t212838 = ({ const double t212836 = j_85795; j_85795 = (t212836 + 1.0); t212836; }); ({ const Value t212837 = ({ Value t212835 = ({ Value t212834 = add(element(at14_85785, 1.0), Value(0.03)); add(t212834, Value((num(element(turn4_85786, 1.0)) * x_85799))); }); add(t212835, Value((num(element(turn4_85786, 9.0)) * z_85800))); }); put(l_85791, Value(t212838), t212837); t212837; }); });
(void)({ double t212843 = ({ const double t212841 = j_85795; j_85795 = (t212841 + 1.0); t212841; }); ({ const Value t212842 = ({ Value t212840 = ({ Value t212839 = element(at14_85785, 2.0); add(t212839, Value((num(element(turn4_85786, 2.0)) * x_85799))); }); add(t212840, Value((num(element(turn4_85786, 10.0)) * z_85800))); }); put(l_85791, Value(t212843), t212842); t212842; }); });
(void)({ const Value t212845 = u_85796; put(l_85791, Value(({ const double t212844 = j_85795; j_85795 = (t212844 + 1.0); t212844; })), t212845); t212845; });
(void)({ const Value t212847 = v_85797; put(l_85791, Value(({ const double t212846 = j_85795; j_85795 = (t212846 + 1.0); t212846; })), t212847); t212847; });
for (Walk t212848(C4_85794); t212848.next();) { Value c2_85801 = t212848.now();
(void)({ const Value t212850 = c2_85801; put(l_85791, Value(({ const double t212849 = j_85795; j_85795 = (t212849 + 1.0); t212849; })), t212850); t212850; });
}
}
}
}
(void)({ const Value t212851 = g_85790; ({ const Value t212852[] = {Value(false)}; invoke(t212851, NM(1713), SITE(132676), t212852, uint32_t(1)); }); });
(void)({ const Value t212853 = gl_85789; ({ const Value t212854[] = {TX(2421)}; invoke(t212853, NM(573), SITE(132677), t212854, uint32_t(1)); }); });
(void)({ const Value t212855 = g_85790; ({ const Value t212856[] = {element(get(get(get(get(gl_85789, NM(584), SITE(132678)), NM(59), SITE(132679)), NM(832), SITE(132680)), NM(6), SITE(132681)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t212855, NM(1714), SITE(132682), t212856, uint32_t(4)); }); });
(void)({ const Value t212857 = gl_85789; ({ const Value t212858[] = {TX(2421), l_85791, Value(j_85795)}; invoke(t212857, NM(768), SITE(132683), t212858, uint32_t(3)); }); });
(void)({ const Value t212859 = gl_85789; ({ const Value t212860[] = {TX(2421), l_85791, Value(j_85795)}; invoke(t212859, NM(768), SITE(132684), t212860, uint32_t(3)); }); });
(void)({ const Value t212861 = g_85790; ({ const Value t212862[] = {Value(true)}; invoke(t212861, NM(1713), SITE(132685), t212862, uint32_t(1)); }); });
return undefined;
}
// door 129648
Value w14873(const Call& c) { (void)c;     Value D9_86820 = c[0]; 
(void)({ const Value t215552 = D9_86820; ({ const Value t215553[] = {TX(13164), Value(0.45), TX(1414), Value(0.75)}; invoke(t215552, NM(168), SITE(134552), t215553, uint32_t(4)); }); });
for (Walk t215554(listed({Value(9.0), Value(11.4), Value(13.8), Value(16.2)})); t215554.next();) { Value h4_86821 = t215554.now();
{
(void)({ const Value t215555 = D9_86820; ({ const Value t215556[] = {listed({listed({Value(8.0), h4_86821}), listed({Value(60.0), h4_86821})}), Value(0.4), TX(1414), Value(0.6)}; invoke(t215555, NM(168), SITE(134553), t215556, uint32_t(4)); }); });
(void)({ const Value t215557 = D9_86820; ({ const Value t215558[] = {listed({listed({Value(8.0), add(h4_86821, Value(0.5))}), listed({Value(60.0), add(h4_86821, Value(0.5))})}), Value(0.25), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.35)}; invoke(t215557, NM(168), SITE(134554), t215558, uint32_t(4)); }); });
}
}
(void)({ const Value t215559 = D9_86820; ({ const Value t215560[] = {({ const Value t215561 = D9_86820; ({ const Value t215562[] = {Value(20.0), Value(9.4), Value(31.0), Value(14.6), Value(1.6)}; invoke(t215561, NM(212), SITE(134555), t215562, uint32_t(5)); }); }), TX(1414)}; invoke(t215559, NM(166), SITE(134556), t215560, uint32_t(2)); }); });
(void)({ const Value t215563 = D9_86820; ({ const Value t215564[] = {({ const Value t215565 = D9_86820; ({ const Value t215566[] = {Value(21.4), Value(10.4), Value(29.6), Value(12.8), Value(0.8)}; invoke(t215565, NM(212), SITE(134557), t215566, uint32_t(5)); }); }), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(1.0), Value(1.4)}; invoke(t215563, NM(166), SITE(134558), t215564, uint32_t(4)); }); });
(void)({ const Value t215567 = D9_86820; ({ const Value t215568[] = {TX(13165), listed({Value(27.0), Value(29.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t215567, NM(166), SITE(134559), t215568, uint32_t(4)); }); });
(void)({ const Value t215569 = D9_86820; ({ const Value t215570[] = {TX(13166), Value(0.6), listed({Value(106.0), Value(111.0), Value(116.0)}), Value(0.55), Value(5.0)}; invoke(t215569, NM(168), SITE(134560), t215570, uint32_t(5)); }); });
(void)({ const Value t215571 = D9_86820; ({ const Value t215572[] = {TX(13167), listed({Value(20.0), Value(22.0), Value(24.0)}), Value(1.0), Value(2.0)}; invoke(t215571, NM(166), SITE(134561), t215572, uint32_t(4)); }); });
(void)({ const Value t215573 = D9_86820; ({ const Value t215574[] = {TX(13168), Value(0.5), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.5), Value(2.0)}; invoke(t215573, NM(168), SITE(134562), t215574, uint32_t(5)); }); });
return undefined;
}
// door 129741
Value w14879(const Call& c) { (void)c;     Value D9_86837 = c[0]; 
(void)({ const Value t215666 = D9_86837; ({ const Value t215667[] = {({ const Value t215668 = D9_86837; ({ const Value t215669[] = {Value(0.0), Value(60.0)}; invoke(t215668, NM(1150), SITE(134606), t215669, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1414), Value(0.7)}), listed({Value(0.7), TX(1414), Value(0.42)}), listed({Value(1.0), TX(1414), Value(0.1)})})}; invoke(t215666, NM(201), SITE(134607), t215667, uint32_t(2)); }); });
Value I2_86838 = TX(13109);
(void)({ const Value t215670 = D9_86837; ({ const Value t215671[] = {I2_86838, listed({Value(72.0), Value(75.0), Value(78.0)})}; invoke(t215670, NM(166), SITE(134608), t215671, uint32_t(2)); }); });
(void)({ const Value t215672 = D9_86837; ({ const Value t215673[] = {I2_86838, listed({listed({Value(0.0), TX(1414), Value(0.75)}), listed({Value(0.7), TX(1414), Value(0.4)}), listed({Value(1.0), TX(1414), Value(0.1)})})}; invoke(t215672, NM(201), SITE(134609), t215673, uint32_t(2)); }); });
(void)({ const Value t215674 = D9_86837; ({ const Value t215675[] = {I2_86838, Value(0.5), TX(1414), Value(0.8)}; invoke(t215674, NM(313), SITE(134610), t215675, uint32_t(4)); }); });
(void)({ const Value t215676 = D9_86837; ({ const Value t215677[] = {TX(13179), Value(0.5), TX(1414), Value(0.7)}; invoke(t215676, NM(168), SITE(134611), t215677, uint32_t(4)); }); });
(void)({ const Value t215678 = D9_86837; ({ const Value t215679[] = {TX(13180), Value(0.3), listed({Value(120.0), Value(124.0), Value(128.0)}), Value(0.4)}; invoke(t215678, NM(168), SITE(134612), t215679, uint32_t(4)); }); });
(void)({ const Value t215680 = D9_86837; ({ const Value t215681[] = {({ const Value t215682 = D9_86837; ({ const Value t215683[] = {Value(8.0), Value(9.0), Value(14.0), Value(13.0), Value(1.4)}; invoke(t215682, NM(212), SITE(134613), t215683, uint32_t(5)); }); }), TX(1414)}; invoke(t215680, NM(166), SITE(134614), t215681, uint32_t(2)); }); });
(void)({ const Value t215684 = D9_86837; ({ const Value t215685[] = {TX(13181), Value(1.4), TX(2447), Value(1.0), Value(2.0)}; invoke(t215684, NM(168), SITE(134615), t215685, uint32_t(5)); }); });
(void)({ const Value t215686 = D9_86837; ({ const Value t215687[] = {TX(13182), Value(1.2), TX(1414), Value(1.0), Value(3.0)}; invoke(t215686, NM(168), SITE(134616), t215687, uint32_t(5)); }); });
return undefined;
}
// function 130521
Value w14939(const Call& c) { (void)c;   const Value C4_87038 = c.fn->held_()[0]; const double mid6_87040 = num(c.fn->held_()[1]); Box* q2_87036 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value box10_87035 = c.fn->held_()[3];  Value c2_87069 = c[0]; 
return Value((equal(get(c2_87069, NM(117), SITE(135352)), TX(12951)) && (equal(get(C4_87038, NM(91), SITE(135361)), TX(32)) ? ({ double t216720 = (mid6_87040 + ({ double t216719 = ({ Value t216718 = get(c2_87069, NM(0), SITE(135353)); (num(t216718) - num(get(c2_87069, NM(108), SITE(135354)))); }); (t216719 * num(get(q2_87036->v, NM(117), SITE(135355)))); })); (t216720 < (num(get(box10_87035, NM(30), SITE(135356))) * 0.44)); }) : ({ double t216723 = (mid6_87040 + ({ Value t216722 = ({ Value t216721 = get(c2_87069, NM(0), SITE(135357)); add(t216721, get(c2_87069, NM(108), SITE(135358))); }); (num(t216722) * num(get(q2_87036->v, NM(117), SITE(135359)))); })); (t216723 > (num(get(box10_87035, NM(30), SITE(135360))) * 0.56)); }))));
}
// Y 133376
double f15140(Value q2_88229, Value y_88214, Value k_88215) { 
return (num(y_88214) - (num(q2_88229) * num(k_88215)));
}
// function 134293
Value w15199(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_88793 = c.fn->held_()[0]; const double turn4_88798 = num(c.fn->held_()[1]); const double W8_88795 = num(c.fn->held_()[2]); const double H6_88796 = num(c.fn->held_()[3]); const double m3_88794 = num(c.fn->held_()[4]);  Value c2_88799 = c[0]; 
Value f3_88800 = get(a2_88793, NM(625), SITE(139292)); Value L2_88801 = get(a2_88793, NM(70), SITE(139293)); Value hm_88802 = get(a2_88793, NM(1027), SITE(139294));
(void)({ const Value t221523 = add(f3_88800, Value(turn4_88798)); set(a2_88793, NM(625), t221523, SITE(139295)); t221523; });
(void)({ const Value t221524 = get(a2_88793, NM(67), SITE(139296)); set(a2_88793, NM(70), t221524, SITE(139297)); t221524; });
(void)({ const Value t221525 = G.people6_4044; ({ const Value t221526[] = {c2_88799, Value((W8_88795 / 2.0)), Value((H6_88796 - 10.0)), Value(m3_88794), a2_88793}; invoke(t221525, NM(1464), SITE(139298), t221526, uint32_t(5)); }); });
(void)({ const Value t221527 = f3_88800; set(a2_88793, NM(625), t221527, SITE(139299)); t221527; });
(void)({ const Value t221528 = L2_88801; set(a2_88793, NM(70), t221528, SITE(139300)); t221528; });
(void)({ const Value t221529 = hm_88802; set(a2_88793, NM(1027), t221529, SITE(139301)); t221529; });
return undefined;
}
// function 134486
Value w15213(const Call& c) { (void)c;   const Value now3_88815 = c.fn->held_()[0];  Value t_88816 = c[0]; 
return Value(((num(now3_88815) - num(t_88816)) < 60000.0));
}
// function 135176
Value w15297(const Call& c) { Globals& G = *now_; (void)c;   const Value id_89172 = c.fn->held_()[0];  Value k_89173 = c[0]; 
return ({ const Value t222720[] = {id_89172, k_89173}; call(G.mine3_4102, undefined, t222720, uint32_t(2)); });
}
// save 135186
Value w15305(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t222739[] = {G.G14_4096, G.D7_4105}; call(G.write_4099, undefined, t222739, uint32_t(2)); });
}
// function 135475
Value w15343(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value best2_89262 = c.fn->held_()[0]; const Value i_89260 = c.fn->held_()[1];  Value c3_89275 = c[0]; 
Value b2_89276 = ({ const Value t223108[] = {get(c3_89275, NM(92), SITE(140951))}; call(best2_89262, undefined, t223108, uint32_t(1)); });
return glue({TX(13459), get(c3_89275, NM(92), SITE(140952)), TX(4476), (equal(get(c3_89275, NM(92), SITE(140953)), i_89260) ? TX(2376) : TX(26)), TX(13460), ({ const Value t223109[] = {({ const Value t223110[] = {c3_89275}; call(G.called_4113, undefined, t223110, uint32_t(1)); })}; call(G.h_4114, undefined, t223109, uint32_t(1)); }), TX(13461), ({ ({ const Value t223111 = G.U_107; ({ const Value t223112[] = {null, c3_89275}; invoke(t223111, NM(162), SITE(140954), t223112, uint32_t(2)); }); }); (({ const Value t223113 = G.U_107; ({ const Value t223114[] = {TX(4384), get(c3_89275, NM(1779), SITE(140955))}; invoke(t223113, NM(64), SITE(140956), t223114, uint32_t(2)); }); })); }), TX(13462), (less(get(get(c3_89275, NM(1150), SITE(140962)), NM(500), SITE(140963)), Value(1.0), 0) ? add(Value(Jround((num(get(get(c3_89275, NM(1150), SITE(140957)), NM(500), SITE(140958))) * 1000.0))), TX(13463)) : add(({ const Value t223115 = get(get(c3_89275, NM(1150), SITE(140959)), NM(500), SITE(140960)); ({ const Value t223116[] = {Value(1.0)}; invoke(t223115, NM(157), SITE(140961), t223116, uint32_t(1)); }); }), TX(2426))), TX(13464), (truthy(b2_89276) ? add(TX(13465), ({ const Value t223117 = get(b2_89276, NM(1954), SITE(140964)); ({ const Value t223118[] = {Value(2.0)}; invoke(t223117, NM(157), SITE(140965), t223118, uint32_t(1)); }); })) : add(TX(13466), ({ const Value t223120 = get(({ Value t223119 = get(c3_89275, NM(1320), SITE(140966)); element(t223119, get(get(get(self, NM(3339), SITE(140967)), NM(3359), SITE(140968)), NM(1320), SITE(140969))); }), NM(1811), SITE(140970)); ({ const Value t223121[] = {Value(2.0)}; invoke(t223120, NM(157), SITE(140971), t223121, uint32_t(1)); }); }))), TX(13467)});
}
// function 135541
Value w15356(const Call& c) { (void)c;   const Value k_89300 = c.fn->held_()[0];  Value b2_89305 = c[0]; 
return ({ const Value t223204 = get(b2_89305, NM(43), SITE(141052)); ({ const Value t223205[] = {TX(2376), Value(equal(get(get(b2_89305, NM(2256), SITE(141053)), NM(104), SITE(141054)), k_89300))}; invoke(t223204, NM(44), SITE(141055), t223205, uint32_t(2)); }); });
}
// function 136212
Value w15406(const Call& c) { (void)c;     Value p_89440 = c[0]; 
return Value(less(get(p_89440, NM(3417), SITE(141670)), Value(1.0), 1));
}
// function 136864
Value w15492(const Call& c) { (void)c;     Value e_89722 = c[0]; 
return Value(({ double t224914 = ({ double t224913 = ({ Value t224910 = ({ const Value t224906 = e_89722; ({ const Value t224907[] = {TX(1835), TX(1781), TX(40), TX(13547)}; invoke(t224906, NM(6), SITE(142737), t224907, uint32_t(4)); }); }); (num(t224910) * ({ double t224909 = ({ double t224908 = (num(get(e_89722, NM(3472), SITE(142738))) * 1.5); (t224908 + (num(get(e_89722, NM(3473), SITE(142739))) * 2.0)); }); (t224909 + (0.22 * num(get(e_89722, NM(231), SITE(142740))))); })); }); (t224913 * (0.25 + (0.75 * num(({ const Value t224911 = e_89722; ({ const Value t224912[] = {Value(248.0), Value(180.0)}; invoke(t224911, NM(374), SITE(142741), t224912, uint32_t(2)); }); }))))); }); (t224914 * double(less(get(e_89722, NM(167), SITE(142742)), Value(1900.0), 0))); }));
}
// function 136899
Value w15526(const Call& c) { (void)c;     Value e_89756 = c[0]; 
return Value((({ double t225212 = ({ Value t225209 = ({ const Value t225205 = e_89756; ({ const Value t225206[] = {TX(13554), TX(184)}; invoke(t225205, NM(6), SITE(142888), t225206, uint32_t(2)); }); }); (num(t225209) * num(({ Value t225208 = get(e_89756, NM(3472), SITE(142889)); add(t225208, Value(({ double t225207 = (0.5 * num(get(e_89756, NM(231), SITE(142890)))); (t225207 * num(get(e_89756, NM(3474), SITE(142891)))); }))); }))); }); (t225212 * num(({ const Value t225210 = e_89756; ({ const Value t225211[] = {Value(60.0), Value(205.0)}; invoke(t225210, NM(374), SITE(142892), t225211, uint32_t(2)); }); }))); }) * 0.8));
}
// function 136905
Value w15532(const Call& c) { Globals& G = *now_; (void)c;     Value e_89762 = c[0]; 
return Value(({ double t225256 = ({ double t225254 = ({ Value t225251 = ({ Value t225249 = ({ const Value t225245[] = {e_89762, TX(13558)}; call(G.at11_4146, undefined, t225245, uint32_t(2)); }); add(t225249, Value(({ double t225248 = (truthy(get(e_89762, NM(1309), SITE(142907))) ? 1.0 : 0.0); (t225248 * num(({ const Value t225246 = e_89762; ({ const Value t225247[] = {TX(13554), TX(184), TX(1743)}; invoke(t225246, NM(6), SITE(142908), t225247, uint32_t(3)); }); }))); }))); }); (num(t225251) * num(({ Value t225250 = get(e_89762, NM(300), SITE(142909)); add(t225250, Value((0.6 * num(get(e_89762, NM(3473), SITE(142910)))))); }))); }); (t225254 * num(({ const Value t225252 = e_89762; ({ const Value t225253[] = {Value(90.0), Value(262.0)}; invoke(t225252, NM(374), SITE(142911), t225253, uint32_t(2)); }); }))); }); (t225256 * num(({ const Value t225255[] = {get(e_89762, NM(84), SITE(142912)), Value(13.0), Value(18.0)}; call(G.up3_4144, undefined, t225255, uint32_t(3)); }))); }));
}
// function 136926
Value w15551(const Call& c) { (void)c;     Value e_89781 = c[0]; 
return Value((({ double t225394 = ({ Value t225391 = ({ const Value t225388 = e_89781; ({ const Value t225389[] = {TX(2031), TX(13564), TX(40)}; invoke(t225388, NM(6), SITE(142977), t225389, uint32_t(3)); }); }); (num(t225391) * num(({ Value t225390 = get(e_89781, NM(300), SITE(142978)); add(t225390, Value((0.3 * num(get(e_89781, NM(3473), SITE(142979)))))); }))); }); (t225394 * num(add(Value(0.4), ({ const Value t225392 = e_89781; ({ const Value t225393[] = {Value(30.0), Value(260.0)}; invoke(t225392, NM(374), SITE(142980), t225393, uint32_t(2)); }); })))); }) * 0.8));
}
// function 136967
Value w15589(const Call& c) { (void)c;     Value e_89819 = c[0]; 
return Value((({ Value t225623 = ({ const Value t225620 = e_89819; ({ const Value t225621[] = {TX(7673), TX(175), TX(3111), TX(1835)}; invoke(t225620, NM(6), SITE(143089), t225621, uint32_t(4)); }); }); (num(t225623) * num(({ Value t225622 = get(e_89819, NM(300), SITE(143090)); add(t225622, Value((0.3 * num(get(e_89819, NM(3473), SITE(143091)))))); }))); }) * 0.8));
}
// function 137010
Value w15628(const Call& c) { Globals& G = *now_; (void)c;     Value e_89858 = c[0]; 
return Value((({ Value t225932 = ({ double t225926 = (0.6 * num(({ const Value t225910 = e_89858; ({ const Value t225911[] = {TX(40)}; invoke(t225910, NM(6), SITE(143216), t225911, uint32_t(1)); }); }))); add(Value(t225926), ({ const Value t225925 = ({ const Value t225922 = ({ const Value t225919 = ({ const Value t225916 = ({ const Value t225912 = e_89858; ({ const Value t225913[] = {TX(13597), Value(1400.0)}; invoke(t225912, NM(2087), SITE(143217), t225913, uint32_t(2)); }); }); truthy(t225916) ? t225916 : ({ const Value t225914 = e_89858; ({ const Value t225915[] = {TX(13598), Value(1400.0)}; invoke(t225914, NM(2087), SITE(143218), t225915, uint32_t(2)); }); }); }); truthy(t225919) ? t225919 : ({ const Value t225917 = e_89858; ({ const Value t225918[] = {TX(13599), Value(900.0)}; invoke(t225917, NM(2087), SITE(143219), t225918, uint32_t(2)); }); }); }); truthy(t225922) ? t225922 : ({ const Value t225920 = e_89858; ({ const Value t225921[] = {TX(13596), Value(1500.0)}; invoke(t225920, NM(2087), SITE(143220), t225921, uint32_t(2)); }); }); }); truthy(t225925) ? t225925 : ({ const Value t225923 = e_89858; ({ const Value t225924[] = {TX(7245), Value(900.0)}; invoke(t225923, NM(2087), SITE(143221), t225924, uint32_t(2)); }); }); })); }); (num(t225932) * ({ Value t225931 = ({ const Value t225927[] = {e_89858}; call(G.work_4149, undefined, t225927, uint32_t(1)); }); Jmax(num(t225931), ({ double t225930 = (0.5 * num(({ const Value t225928[] = {e_89858}; call(G.week_4148, undefined, t225928, uint32_t(1)); }))); (t225930 * num(({ const Value t225929[] = {e_89858, Value(5.5), Value(7.2)}; call(G.hours_4147, undefined, t225929, uint32_t(3)); }))); })); })); }) * 0.4));
}
// function 137213
Value w15768(const Call& c) { (void)c;     Value e_90006 = c[0]; 
return Value(({ double t226781 = ({ Value t226778 = ({ const Value t226774 = e_90006; ({ const Value t226775[] = {TX(79), TX(7512), TX(1781)}; invoke(t226774, NM(6), SITE(143640), t226775, uint32_t(3)); }); }); (num(t226778) * (truthy(({ const Value t226776 = e_90006; ({ const Value t226777[] = {TX(1725)}; invoke(t226776, NM(6), SITE(143641), t226777, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t226781 * num(({ Value t226780 = ({ Value t226779 = get(e_90006, NM(3472), SITE(143642)); add(t226779, Value((num(get(e_90006, NM(3473), SITE(143643))) * 1.4))); }); add(t226780, Value((0.3 * num(get(e_90006, NM(231), SITE(143644)))))); }))); }));
}
// function 137222
Value w15777(const Call& c) { (void)c;     Value e_90015 = c[0]; 
return Value((({ Value t226834 = ({ Value t226831 = ({ Value t226830 = get(e_90015, NM(300), SITE(143667)); add(t226830, Value((0.7 * num(get(e_90015, NM(3473), SITE(143668)))))); }); add(t226831, Value((0.5 * num(get(e_90015, NM(3472), SITE(143669)))))); }); (num(t226834) * num(({ const Value t226832 = e_90015; ({ const Value t226833[] = {TX(79), TX(1887), TX(1781), TX(1835)}; invoke(t226832, NM(6), SITE(143670), t226833, uint32_t(4)); }); }))); }) * 1.2));
}
// function 137263
Value w15815(const Call& c) { (void)c;     Value e_90053 = c[0]; 
return Value((({ double t227082 = ({ Value t227080 = ({ const Value t227078 = e_90053; ({ const Value t227079[] = {TX(40)}; invoke(t227078, NM(6), SITE(143815), t227079, uint32_t(1)); }); }); (num(t227080) * double(!equal(get(e_90053, NM(355), SITE(143816)), TX(13587)))); }); (t227082 * num(({ Value t227081 = get(e_90053, NM(231), SITE(143817)); add(t227081, get(e_90053, NM(3473), SITE(143818))); }))); }) * 0.8));
}
// murmur 137621
Value w15901(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_90240 = c[0]; 
Value t_90241 = get(self, NM(104), SITE(144583)); Value e_90242 = get(self, NM(599), SITE(144584));
if (truthy(({ const Value t228025 = ({ const Value t228024 = ({ const bool t228023 = (less(t_90241, get(self, NM(59), SITE(144585)), 0) || less(kmh_90240, Value(40.0), 1)); t228023 ? Value(t228023) : get(e_90242, NM(432), SITE(144586)); }); truthy(t228024) ? t228024 : Value(less(get(self, NM(2646), SITE(144587)), t_90241, 1)); }); truthy(t228025) ? t228025 : Value(less(get(e_90242, NM(83), SITE(144588)), Value(0.35), 1)); }))) {
return undefined;
}
Value W8_90243 = Value(array());
double sum5_90244 = 0.0;
for (Keys t228026(G.VOX_4172); t228026.next();) { Value v2_90256 = t228026.now();
{
Value m4_90257 = element(element(G.VOX_4172, v2_90256), 7.0);
if (truthy(({ const Value t228030 = ({ const Value t228028 = ({ const Value t228027 = get(m4_90257, NM(1413), SITE(144589)); truthy(t228027) ? t228027 : get(m4_90257, NM(3494), SITE(144590)); }); truthy(t228028) ? t228028 : get(m4_90257, NM(3263), SITE(144591)); }); truthy(t228030) ? t228030 : Value(!truthy(({ const Value t228029 = get(m4_90257, NM(3497), SITE(144592)); truthy(t228029) ? t228029 : get(m4_90257, NM(889), SITE(144593)); }))); }))) {
continue;
}
double w_90258 = ({ double t228033 = std::sqrt(num(({ const Value t228031 = self; ({ const Value t228032[] = {v2_90256}; invoke(t228031, NM(1813), SITE(144594), t228032, uint32_t(1)); }); }))); (t228033 * (truthy(get(m4_90257, NM(889), SITE(144595))) ? 0.5 : 1.0)); });
if ((w_90258 > 0.1)) {
{
(void)({ const Value t228034 = W8_90243; ({ const Value t228035[] = {listed({v2_90256, Value(w_90258)})}; invoke(t228034, NM(5), SITE(144596), t228035, uint32_t(1)); }); });
(void)(sum5_90244 = (sum5_90244 + w_90258));
}
}
}
}
(void)({ const Value t228041 = add(t_90241, Value(({ double t228040 = ({ double t228038 = (({ double t228037 = (1.2 + (6.5 * Jpow(num(({ const Value t228036 = self; invoke(t228036, NM(1250), SITE(144597), nullptr, uint32_t(0)); })), 1.5))); (t228037 * (less(get(e_90242, NM(300), SITE(144598)), Value(0.5), 1) ? 2.0 : 1.0)); }) * 1.25); (t228038 * (1.0 + (2.5 * num(get(e_90242, NM(519), SITE(144599)))))); }); (t228040 / num(({ const Value t228039[] = {Value((sum5_90244 / 3.0)), Value(0.35), Value(1.0)}; call(G.lim4_4165, undefined, t228039, uint32_t(3)); }))); }))); set(self, NM(59), t228041, SITE(144600)); t228041; });
if (!truthy(lengthOf(W8_90243, SITE(144601)))) {
return undefined;
}
double q2_90245 = ({ Value t228043 = ({ const Value t228042 = self; invoke(t228042, NM(1250), SITE(144602), nullptr, uint32_t(0)); }); (num(t228043) * sum5_90244); }); Value v_90246 = element(element(W8_90243, 0.0), 0.0);
for (Walk t228044(W8_90243); t228044.next();) { const Value t228045 = listOf(t228044.now()); Value n3_90259 = element(t228045, 0.0); Value w_90260 = element(t228045, 1.0);
if (((q2_90245 = (q2_90245 - num(w_90260))) <= 0.0)) {
{
(void)(v_90246 = n3_90259);
break;
}
}
}
Value V3_90247 = ({ Value t228046 = G.VOX_4172; element(t228046, v_90246); }); Value m3_90248 = element(V3_90247, 7.0); Value old3_90249 = Value(function(w15902, "old3", 1, {t_90241, self}, 2)); Value L2_90250 = ({ const Value t228049 = ({ const Value t228047 = self; ({ const Value t228048[] = {v_90246}; invoke(t228047, NM(3496), SITE(144603), t228048, uint32_t(1)); }); }); ({ const Value t228050[] = {Value(function(w15903, "", 1, {old3_90249}, 2))}; invoke(t228049, NM(4), SITE(144604), t228050, uint32_t(1)); }); });
if (({ Value t228051 = lengthOf(L2_90250, SITE(144605)); less(t228051, Value((truthy(get(m3_90248, NM(1523), SITE(144606))) ? 1.0 : 3.0)), 0); })) {
return undefined;
}
Value k_90251 = element(L2_90250, double(i32(({ Value t228053 = ({ const Value t228052 = self; invoke(t228052, NM(1250), SITE(144607), nullptr, uint32_t(0)); }); (num(t228053) * num(lengthOf(L2_90250, SITE(144608)))); })) | i32(0.0))); double want_90252 = (13.0 + (13.0 * Jpow(num(({ const Value t228054 = self; invoke(t228054, NM(1250), SITE(144609), nullptr, uint32_t(0)); })), 1.4))); double z_90253 = ({ double t228057 = (truthy(get(m3_90248, NM(889), SITE(144610))) ? 3000.0 : 1300.0); Jmin(t228057, ({ Value t228056 = element(element(V3_90247, 2.0), 1.0); (num(t228056) * (1.1 + (1.6 * num(({ const Value t228055 = self; invoke(t228055, NM(1250), SITE(144611), nullptr, uint32_t(0)); }))))); })); }); Value x_90254 = ({ Value t228059 = get(self, NM(1716), SITE(144612)); add(t228059, Value((z_90253 * ((2.4 * num(({ const Value t228058 = self; invoke(t228058, NM(1250), SITE(144613), nullptr, uint32_t(0)); }))) - 1.2)))); }); double spl_90255 = Jmin(want_90252, num(({ const Value t228060 = self; ({ const Value t228061[] = {element(V3_90247, 1.0), x_90254, Value(z_90253), ({ const Value t228062 = get(m3_90248, NM(167), SITE(144614)); truthy(t228062) ? t228062 : Value(0.0); })}; invoke(t228060, NM(3501), SITE(144615), t228061, uint32_t(4)); }); })));
if ((spl_90255 < 11.0)) {
return undefined;
}
(void)({ const Value t228063 = get(self, NM(2704), SITE(144616)); ({ const Value t228064[] = {k_90251, t_90241}; invoke(t228063, NM(162), SITE(144617), t228064, uint32_t(2)); }); });
(void)({ const Value t228065 = get(self, NM(94), SITE(144618)); ({ const Value t228066[] = {made(SHAPE(2158), {k_90251, add(v_90246, TX(1385)), x_90254, Value(z_90253), ({ const Value t228067 = get(m3_90248, NM(167), SITE(144619)); truthy(t228067) ? t228067 : Value(0.0); }), Value(0.0), Value(spl_90255), Value((0.95 + (0.1 * num(({ const Value t228068 = self; invoke(t228068, NM(1250), SITE(144620), nullptr, uint32_t(0)); }))))), null})}; invoke(t228065, NM(869), SITE(144621), t228066, uint32_t(1)); }); });
(void)({ Value t228070; t228070 = ({ const Value t228071 = self; const Value t228072 = get(t228071, NM(1839), SITE(144622)); if (t228072.none()) goto L228069; ({ const Value t228073[] = {made(SHAPE(2159), {t_90241, k_90251, v_90246, Value(spl_90255), Value((num(x_90254) - num(get(self, NM(1716), SITE(144623))))), Value(z_90253), ({ const Value t228074 = get(self, NM(94), SITE(144624)); ({ const Value t228075[] = {k_90251}; invoke(t228074, NM(133), SITE(144625), t228075, uint32_t(1)); }); }), kmh_90240, Value(1.0)})}; call(t228072, t228071, t228073, uint32_t(1)); }); }); L228069: t228070; });
return undefined;
}
// function 138152
Value w15963(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value all6_90497 = c.fn->held_()[0]; const Value what_90491 = c.fn->held_()[1];  Value k2_90503 = c[0]; 
return Value((less(lengthOf(all6_90497, SITE(145446)), Value(2.0), 0) || !equal(k2_90503, ({ Value t228951; t228951 = ({ const Value t228952 = get(self, NM(1821), SITE(145447)); if (t228952.none()) goto L228950; element(t228952, what_90491); }); L228950: t228951; }))));
}
// function 138388
Value w15985(const Call& c) { (void)c;   const Value H6_90578 = c.fn->held_()[0];  Value a2_90595 = c[0]; Value b_90596 = c[1]; 
return Value(({ Value t229300 = element(element(H6_90578, b_90596), 1.0); (num(t229300) - num(element(element(H6_90578, a2_90595), 1.0))); }));
}
// start 138488
Value w15998(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_90635 = c[0]; 
bool own8_90636 = equal(get(p_90635, NM(1995), SITE(145900)), TX(197));

if (((!own8_90636 && less(get(p_90635, NM(3417), SITE(145901)), Value(2.0), 0)) && ({ Value t229428 = lengthOf(({ const Value t229426 = get(self, NM(1341), SITE(145902)); ({ const Value t229427[] = {Value(function(w16000, "", 1, {p_90635}, 2))}; invoke(t229426, NM(4), SITE(145903), t229427, uint32_t(1)); }); }), SITE(145904)); less(t229428, Value((truthy(f15999(p_90635)) ? 4.0 : 5.0)), 1); }))) {
return null;
}
Value v_90638 = made(SHAPE(2202), {get(p_90635, NM(117), SITE(145905)), p_90635, get(self, NM(104), SITE(145906)), ({ Value t229431 = get(self, NM(104), SITE(145907)); add(t229431, Value(({ Value t229430 = get(({ Value t229429 = get(self, NM(3385), SITE(145908)); element(t229429, get(p_90635, NM(117), SITE(145909))); }), NM(64), SITE(145910)); (num(t229430) / num(get(p_90635, NM(1569), SITE(145911)))); }))); })});
(void)({ const Value t229432 = get(self, NM(1341), SITE(145912)); ({ const Value t229433[] = {v_90638}; invoke(t229432, NM(5), SITE(145913), t229433, uint32_t(1)); }); });
(void)({ Value t229435; t229435 = ({ const Value t229436 = self; const Value t229437 = get(t229436, NM(1839), SITE(145914)); if (t229437.none()) goto L229434; ({ const Value t229438[] = {made(SHAPE(2203), {get(self, NM(104), SITE(145915)), get(p_90635, NM(117), SITE(145916)), get(p_90635, NM(883), SITE(145917)), get(p_90635, NM(1995), SITE(145918)), get(p_90635, NM(312), SITE(145919)), get(self, NM(1777), SITE(145920)), get(self, NM(183), SITE(145921)), Value(!!truthy(get(p_90635, NM(6), SITE(145922))))})}; call(t229437, t229436, t229438, uint32_t(1)); }); }); L229434: t229435; });
(void)({ const Value t229439 = self; ({ const Value t229440[] = {v_90638}; invoke(t229439, NM(2017), SITE(145923), t229440, uint32_t(1)); }); });
return v_90638;
}
// wetShare 140750
Value w16211(const Call& c) { Globals& G = *now_; (void)c;     Value v_91637 = c[0]; Value h4_91638 = c[1]; 
double mm_91639 = Jmin(60.0, num(h4_91638)); double vf_91640 = (22.2 * Jpow((Jmax(mm_91639, 0.3) / 7.0), (-0.259))); double swim2_91641 = ({ Value t232527 = ({ const Value t232525[] = {Value(mm_91639), Value(0.6), Value(1.8)}; call(G.ease_28, undefined, t232525, uint32_t(3)); }); (num(t232527) * num(({ const Value t232526[] = {v_91637, Value((0.66 * vf_91640)), Value((1.21 * vf_91640))}; call(G.ease_28, undefined, t232526, uint32_t(3)); }))); });
return Value((((1.0 - (((0.35 * Jmin(1.0, mm_91639)) * Jmin(num(v_91637), 36.0)) / 36.0)) * (1.0 - ({ double t232529 = (0.09 * num(({ const Value t232528[] = {Value(mm_91639), Value(1.0), Value(2.5)}; call(G.ease_28, undefined, t232528, uint32_t(3)); }))); (t232529 * Jmin(1.0, (num(v_91637) / 14.0))); }))) * (1.0 - (0.9 * swim2_91641))));
}
// news 141944
Value w16341(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const bool t234202 = ({ Value t234201 = get(get(self, NM(162), SITE(150319)), NM(389), SITE(150320)); equal(t234201, Value(G.LIVE2_1284)); }); !t234202 ? Value(t234202) : get(self, NM(2140), SITE(150321)); }))) {
{
Value w_92293 = get(self, NM(2140), SITE(150322));
(void)({ Value t234203 = get(w_92293, NM(909), SITE(150323)); f1698(t234203, Value(function(w16342, "", 1, {w_92293}, 2)), undefined, undefined); });
}
}
return undefined;
}
// function 142972
Value w16463(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  Box* hit2_92724 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value b_92726 = c[0]; Value i_92727 = c[1]; 
if (truthy(({ const Value t235685 = get(b_92726, NM(3614), SITE(151999)); truthy(t235685) ? t235685 : Value(({ Value t235684 = get(b_92726, NM(475), SITE(152000)); less(t235684, Value(G.ON_4313), 1); })); }))) {
{
if (!truthy(element(get(get(self, NM(67), SITE(152001)), NM(76), SITE(152002)), i_92727))) {
(void)({ Value t235686 = hit2_92724->v; if (!truthy(t235686)) { t235686 = add(TX(562), i_92727); hit2_92724->v = t235686; } t235686; });
}
}
} else {
(void)({ const bool t235687 = false; put(get(get(self, NM(67), SITE(152003)), NM(76), SITE(152004)), i_92727, Value(t235687)); t235687; });
}
return undefined;
}
// low6 144009
Value w16530(const Call& c) { (void)c;     Value t_92887 = c[0]; 
return (truthy(t_92887) ? ({ Value t236018 = ({ const Value t236015 = element(t_92887, 0.0); invoke(t236015, NM(1908), SITE(152255), nullptr, uint32_t(0)); }); add(t236018, ({ const Value t236016 = t_92887; ({ const Value t236017[] = {Value(1.0)}; invoke(t236016, NM(197), SITE(152256), t236017, uint32_t(1)); }); })); }) : t_92887);
}
// hornAt 144257
Value w16584(const Call& c) { Globals& G = *now_; (void)c;     Value n3_93002 = c[0]; 
return ({ const Value t236210 = ({ const Value t236208 = G.HORNS2_4439; ({ const Value t236209[] = {Value(function(w16585, "", 1, {n3_93002}, 2))}; invoke(t236208, NM(332), SITE(152400), t236209, uint32_t(1)); }); }); truthy(t236210) ? t236210 : null; });
}
// text 144677
Value w16682(const Call& c) { (void)c;      
return TX(13953);
}
// ok 144680
Value w16690(const Call& c) { (void)c;     Value s2_93112 = c[0]; 
return ({ const Value t236440 = get(s2_93112, NM(1375), SITE(152582)); ({ const Value t236441[] = {Value(function(w16691, "", 1, {s2_93112}, 2))}; invoke(t236440, NM(8), SITE(152583), t236441, uint32_t(1)); }); });
}
// text 144680
Value w16694(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93115 = c[0]; 
return glue({TX(13959), ({ const Value t236446[] = {get(({ const Value t236447 = get(s2_93115, NM(1375), SITE(152587)); ({ const Value t236448[] = {Value(function(w16695, "", 1, {s2_93115}, 2))}; invoke(t236447, NM(332), SITE(152588), t236448, uint32_t(1)); }); }), NM(92), SITE(152589))}; call(G.ours2_4353, undefined, t236446, uint32_t(1)); }), TX(13960)});
}
// sponsor 145226
Value w16769(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93316 = c[0]; Value k_93317 = c[1]; 
(void)({ const Value t237179[] = {s2_93316}; call(G.free2_4494, undefined, t237179, uint32_t(1)); });
Value o_93318 = ({ Value t237180 = get(s2_93316, NM(1853), SITE(153087)); element(t237180, num(k_93317)); });
(void)({ const Value t237181[] = {({ const Value t237182 = o_93318; !truthy(t237182) ? t237182 : Value(less(lengthOf(get(s2_93316, NM(1854), SITE(153088)), SITE(153089)), Value(2.0), 0)); }), TX(14067)}; call(G.need2_4493, undefined, t237181, uint32_t(2)); });
(void)({ const Value t237183 = get(s2_93316, NM(1854), SITE(153090)); ({ const Value t237184[] = {o_93318}; invoke(t237183, NM(5), SITE(153091), t237184, uint32_t(1)); }); });
(void)({ const Value t237185 = Value(array()); set(s2_93316, NM(1853), t237185, SITE(153092)); t237185; });
(void)f4660(s2_93316, get(o_93318, NM(616), SITE(153093)), TX(2965));
(void)({ const Value t237186[] = {s2_93316, glue({({ const Value t237187[] = {get(o_93318, NM(1484), SITE(153094))}; call(G.cap2_4397, undefined, t237187, uint32_t(1)); }), TX(14068), (truthy(({ const Value t237189 = regex(TX(14070), ""); ({ const Value t237190[] = {get(o_93318, NM(60), SITE(153097))}; invoke(t237189, NM(196), SITE(153098), t237190, uint32_t(1)); }); })) ? get(o_93318, NM(60), SITE(153095)) : add(TX(14069), ({ const Value t237188[] = {get(o_93318, NM(60), SITE(153096))}; call(G.low6_4398, undefined, t237188, uint32_t(1)); }))), TX(14071), get(o_93318, NM(850), SITE(153099)), TX(14072), ({ const Value t237191[] = {get(o_93318, NM(616), SITE(153100))}; call(G.money_4333, undefined, t237191, uint32_t(1)); }), TX(14073), ({ const Value t237192[] = {Value(({ Value t237193 = get(o_93318, NM(841), SITE(153101)); (num(t237193) - num(get(o_93318, NM(616), SITE(153102)))); }))}; call(G.money_4333, undefined, t237192, uint32_t(1)); }), TX(14074)})}; call(G.note_4400, undefined, t237186, uint32_t(2)); });
return undefined;
}
// function 146657
Value w16885(const Call& c) { Globals& G = *now_; (void)c;     Value c2_93560 = c[0]; 
return ({ const Value t238007[] = {get(c2_93560, NM(92), SITE(153918))}; call(G.roadable_4410, undefined, t238007, uint32_t(1)); });
}
// function 146728
Value w16910(const Call& c) { Globals& G = *now_; (void)c;     Value x_93633 = c[0]; 
return ({ const Value t238385[] = {glue({TX(14394), ({ const Value t238386[] = {get(x_93633, NM(92), SITE(154302))}; call(G.the_4354, undefined, t238386, uint32_t(1)); })}), listed({TX(2631), get(x_93633, NM(1), SITE(154303))})}; call(G.go_4551, undefined, t238385, uint32_t(2)); });
}
// function 146816
Value w16989(const Call& c) { Globals& G = *now_; (void)c;     const Value t239046 = listOf(c[0]); Value k_93769 = element(t239046, 0.0); Value v_93770 = element(t239046, 1.0); 
return listed({({ const Value t239047[] = {k_93769}; call(G.cap2_4397, undefined, t239047, uint32_t(1)); }), ({ const Value t239048[] = {v_93770}; call(G.money_4333, undefined, t239048, uint32_t(1)); })});
}
// far 146987
Value w17024(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_93849 = c[0]; 
return Value((Jmax(0.0, ({ Value t239287 = get(({ const Value t239286 = get(self, NM(3339), SITE(155297)); invoke(t239286, NM(3332), SITE(155298), nullptr, uint32_t(0)); }), NM(3194), SITE(155299)); (num(t239287) - num(get(r_93849, NM(80), SITE(155300)))); })) / 1000.0));
}
// strokes 148337
Value w17174(const Call& c) { Globals& G = *now_; (void)c;     Value a2_94240 = c[0]; Value b_94241 = c[1]; 
Value l_94242 = Value(array());
{ double q2_94243 = (M_PI / 18.0);
for (; ({ double t240293 = q2_94243; (t240293 < (num(b_94241) - 0.25)); }); (void)(q2_94243 = ({ double t240291 = q2_94243; (t240291 + G.TICK2_4607); }))) {
if (less(Value(q2_94243), a2_94240, 3)) {
(void)({ const Value t240294 = l_94242; ({ const Value t240295[] = {Value(q2_94243)}; invoke(t240294, NM(5), SITE(156432), t240295, uint32_t(1)); }); });
}
} }
return l_94242;
}
// STORIES 148406
Value w17199(const Call& c) { Globals& G = *now_; (void)c;      
return G.STORIES_4694;
}
// lathe 148417
Value w17210(const Call& c) { Globals& G = *now_; (void)c;      
return G.lathe_4655;
}
// function 149008
Value w17259(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_94389 = c.fn->held_()[0]; const Value id_94390 = c.fn->held_()[1];  Value p2_94394 = c[0]; 
return ({ const Value t240666[] = {p2_94394, made(SHAPE(568), {({ Value t240669 = listed({TX(3600), TX(3575), TX(4027), TX(14756), TX(14757)}); element(t240669, ({ const Value t240667 = q2_94389; ({ const Value t240668[] = {Value(function(w17260, "", 1, {id_94390}, 2))}; invoke(t240667, NM(480), SITE(156653), t240668, uint32_t(1)); }); })); })})}; call(G.mug_1371, undefined, t240666, uint32_t(2)); });
}
// burrow 149011
Value w17261(const Call& c) { (void)c;     Value p_94396 = c[0]; Value V3_94397 = c[1]; Value P14_94398 = c[2]; Value s2_94399 = c[3]; 
return ({ const Value t240670 = p_94396; ({ const Value t240671[] = {({ const Value t240672 = V3_94397; ({ const Value t240673[] = {get(P14_94398, NM(2096), SITE(156654))}; invoke(t240672, NM(90), SITE(156655), t240673, uint32_t(1)); }); }), ({ Value t240674 = get(V3_94397, NM(33), SITE(156656)); add(t240674, Value((0.47 * num(get(V3_94397, NM(117), SITE(156657)))))); }), Value(function(w17262, "", 1, {}, 2))}; invoke(t240670, NM(6), SITE(156658), t240671, uint32_t(3)); }); });
}
// function 149272
Value w17314(const Call& c) { Globals& G = *now_; (void)c;   const Value hook_94535 = c.fn->held_()[0]; const Value t_94537 = c.fn->held_()[1]; const Value pull2_94538 = c.fn->held_()[2]; const Value side7_94539 = c.fn->held_()[3];  Value p2_94541 = c[0]; 
(void)({ const Value t241039 = p2_94541; ({ const Value t241040[] = {Value(0.0), Value((-0.17)), Value(0.1), TX(3587)}; invoke(t241039, NM(94), SITE(156941), t241040, uint32_t(4)); }); });
(void)({ const Value t241041 = p2_94541; ({ const Value t241042[] = {Value(0.0), Value((-0.17)), Value(0.045), TX(3725)}; invoke(t241041, NM(94), SITE(156942), t241042, uint32_t(4)); }); });
double L2_94542 = (G.BEAM2_4644 - num(hook_94535));
(void)({ const Value t241043[] = {p2_94541, listed({Value(0.0), Value((-0.27))}), listed({Value(0.0), Value((-Jmax(0.3, (L2_94542 - 0.06))))})}; call(G.chain_1362, undefined, t241043, uint32_t(3)); });
(void)({ const Value t241044 = p2_94541; ({ const Value t241045[] = {Value(0.0), Value((-L2_94542)), Value(0.035), Value((-2.4)), Value(1.6), TX(6498), Value(0.018)}; invoke(t241044, NM(158), SITE(156943), t241045, uint32_t(7)); }); });
double H6_94543 = (G.BEAM2_4644 - 1.02); double j_94544 = Jmod(((num(t_94537) * 1.2) * num(pull2_94538)), 0.09);
for (Walk t241046((truthy(pull2_94538) ? listed({Value(0.07)}) : listed({Value(0.07), Value(0.13)}))); t241046.next();) { Value q2_94545 = t241046.now();
{ double n3_94546 = 0.0;
for (; (n3_94546 < std::floor(((H6_94543 - 0.25) / 0.045))); (n3_94546 = (n3_94546 + 1.0))) {
(void)({ const Value t241048 = p2_94541; ({ const Value t241049[] = {Value((num(side7_94539) * num(q2_94545))), Value(({ double t241050 = ((-0.24) - (n3_94546 * 0.045)); (t241050 - Jmod((less(q2_94545, Value(0.1), 1) ? j_94544 : (0.045 - j_94544)), 0.045)); })), Value(0.011), Value(0.0), TX(6594), Value(0.005)}; invoke(t241048, NM(94), SITE(156944), t241049, uint32_t(6)); }); });
} }
}
(void)({ const Value t241051 = p2_94541; ({ const Value t241052[] = {Value((num(side7_94539) * 0.1)), Value(((-H6_94543) + 0.01)), Value(0.03), Value(M_PI), G.TAU70_4630, TX(6594), Value(0.008)}; invoke(t241051, NM(158), SITE(156945), t241052, uint32_t(7)); }); });
return undefined;
}
// function 149563
Value w17371(const Call& c) { (void)c;     Value p3_94692 = c[0]; 
return ({ const Value t241403 = p3_94692; ({ const Value t241404[] = {Value((-0.006)), Value(0.05), Value(0.012), Value(0.012), TX(1679), Value(0.0)}; invoke(t241403, NM(108), SITE(157209), t241404, uint32_t(6)); }); });
}
// extras 149629
Value w17401(const Call& c) { Globals& G = *now_; (void)c;      
return G.extras3_6338;
}
// css 149653
Value w17420(const Call& c) { Globals& G = *now_; (void)c;      
return G.css10_4709;
}
// at 151105
Value w17589(const Call& c) { Globals& G = *now_; (void)c;   const Value w_95130 = c.fn->held_()[0]; const Value t0_95133 = c.fn->held_()[1]; const Value P14_95129 = c.fn->held_()[2];  Value t_95134 = c[0]; 
return made(SHAPE(2416), {({ const Value t242710 = w_95130; ({ const Value t242711[] = {t_95134}; invoke(t242710, NM(6), SITE(158197), t242711, uint32_t(1)); }); }), made(SHAPE(2442), {Value((truthy(({ const Value t242712[] = {t_95134, Value(1.6), add(t0_95133, Value(2.8))}; call(G.on5_4726, undefined, t242712, uint32_t(3)); })) ? 1.0 : 0.0)), ({ const Value t242715 = ({ const Value t242713[] = {t_95134, Value(1.2), Value(1.6)}; call(G.on5_4726, undefined, t242713, uint32_t(3)); }); truthy(t242715) ? t242715 : ({ const Value t242714[] = {t_95134, add(t0_95133, Value(2.5)), add(t0_95133, Value(2.8))}; call(G.on5_4726, undefined, t242714, uint32_t(3)); }); })}), (truthy(({ const Value t242716[] = {t_95134, add(t0_95133, Value(0.4)), add(t0_95133, Value(2.6))}; call(G.on5_4726, undefined, t242716, uint32_t(3)); })) ? listed({Value(function(w17590, "", 1, {P14_95129}, 2))}) : Value(array()))});
}
// function 151139
Value w17603(const Call& c) { (void)c;      
return Value(1.0);
}
// function 151148
Value w17609(const Call& c) { (void)c;   const Value f3_95163 = c.fn->held_()[0];  Value q2_95164 = c[0]; 
return ({ const bool t242812 = !equal(({ Value t242809; t242809 = ({ const Value t242810 = get(q2_95164, NM(404), SITE(158255)); if (t242810.none()) goto L242808; get(t242810, NM(9), SITE(158256)); }); L242808: t242809; }), TX(1275)); !t242812 ? Value(t242812) : ({ const Value t242811[] = {q2_95164}; call(f3_95163, undefined, t242811, uint32_t(1)); }); });
}
// things 151159
Value w17617(const Call& c) { (void)c;      
return Value(array());
}
// function 151454
Value w17646(const Call& c) { Globals& G = *now_; (void)c;   const double u_95260 = num(c.fn->held_()[0]);  Value p_95262 = c[0]; 
(void)({ const Value t243133 = p_95262; ({ const Value t243134[] = {Value(0.0), Value(0.025), Value(0.04), Value(0.024), TX(15050), G.INK14_4772, Value(0.004)}; invoke(t243133, NM(599), SITE(158437), t243134, uint32_t(7)); }); });
(void)({ const Value t243135 = p_95262; ({ const Value t243136[] = {Value(0.035), Value(0.045), Value(0.014), TX(15051), G.INK14_4772, Value(0.003)}; invoke(t243135, NM(94), SITE(158438), t243136, uint32_t(6)); }); });
(void)({ const Value t243137 = p_95262; ({ const Value t243138[] = {TX(15052), Value(0.0), TX(15053), Value(0.006)}; invoke(t243137, NM(766), SITE(158439), t243138, uint32_t(4)); }); });
(void)({ const Value t243139 = p_95262; ({ const Value t243140[] = {Value(0.05), Value(0.03), Value(0.004), TX(15054), Value(0.0)}; invoke(t243139, NM(94), SITE(158440), t243140, uint32_t(5)); }); });
if (truthy(({ const Value t243141[] = {Value(u_95260), Value(3.0), Value(5.5)}; call(G.on6_4774, undefined, t243141, uint32_t(3)); }))) {
(void)({ const Value t243142 = p_95262; ({ const Value t243143[] = {Value(0.05), Value(0.03), Value(function(w17647, "", 1, {}, 2))}; invoke(t243142, NM(410), SITE(158441), t243143, uint32_t(3)); }); });
}
return undefined;
}
// at 151688
Value w17692(const Call& c) { (void)c;   const Value out8_95418 = c.fn->held_()[0]; const Value z_95416 = c.fn->held_()[1];  Value t_95423 = c[0]; 
return made(SHAPE(984), {listed({({ const Value t243535 = out8_95418; ({ const Value t243536[] = {t_95423}; invoke(t243535, NM(6), SITE(158665), t243536, uint32_t(1)); }); }), ({ const Value t243537 = z_95416; ({ const Value t243538[] = {t_95423}; invoke(t243537, NM(6), SITE(158666), t243538, uint32_t(1)); }); })})});
}
// function 152850
Value w17761(const Call& c) { Globals& G = *now_; (void)c;     Value t_95609 = c[0]; 
return Value((num(t_95609) - G.HALF7_4846));
}
// function 153308
Value w17819(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95739 = c[0]; 
const Value t244083 = c2_95739; needObject(t244083); Value P14_95740 = get(t244083, NM(614), SITE(159057)); double x_95741 = (num(get(get(get(P14_95740, NM(6), SITE(159058)), NM(359), SITE(159059)), NM(0), SITE(159060))) - 0.3); Value w_95742 = ({ const Value t244084[] = {TX(2730), get(P14_95740, NM(426), SITE(159061)), made(SHAPE(848), {made(SHAPE(470), {Value(1.0)})})}; construct(G.Way2_4614, t244084, uint32_t(3)); }); Value h4_95743 = ({ const Value t244085[] = {TX(2730), get(P14_95740, NM(426), SITE(159062))}; construct(G.Way2_4614, t244085, uint32_t(2)); });
(void)({ const Value t244098 = ({ const Value t244096 = ({ const Value t244094 = ({ const Value t244092 = ({ const Value t244090 = ({ const Value t244088 = ({ const Value t244086 = w_95742; ({ const Value t244087[] = {Value(x_95741)}; invoke(t244086, NM(898), SITE(159063), t244087, uint32_t(1)); }); }); ({ const Value t244089[] = {Value(1.0)}; invoke(t244088, NM(625), SITE(159064), t244089, uint32_t(1)); }); }); ({ const Value t244091[] = {TX(752), Value(1.4)}; invoke(t244090, NM(902), SITE(159065), t244091, uint32_t(2)); }); }); ({ const Value t244093[] = {TX(780), Value(1.6), made(SHAPE(840), {made(SHAPE(1282), {listed({Value(0.42), Value(0.42)}), listed({Value(0.3), Value(0.4)}), Value((-0.3))})})}; invoke(t244092, NM(902), SITE(159066), t244093, uint32_t(3)); }); }); ({ const Value t244095[] = {TX(752), Value(2.0)}; invoke(t244094, NM(902), SITE(159067), t244095, uint32_t(2)); }); }); ({ const Value t244097[] = {get(P14_95740, NM(426), SITE(159068))}; invoke(t244096, NM(898), SITE(159069), t244097, uint32_t(1)); }); }); invoke(t244098, NM(65), SITE(159070), nullptr, uint32_t(0)); });
return made(SHAPE(2415), {get(w_95742, NM(104), SITE(159071)), listed({listed({Value((((x_95741 - num(get(P14_95740, NM(426), SITE(159072)))) / 1.15) + 3.4)), TX(2730), TX(15135)})}), Value(array()), Value(function(w17820, "at", 1, {w_95742, Value(x_95741), P14_95740}, 2))});
}
// take 153713
static Sleeper g17922(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value d_95987 = c[0]; Value file2_95988 = c[1]; Value k_95989 = c[2]; 
Value raw_95990 = (co_await Wait{({ const Value t244728 = ({ const Value t244726[] = {({ const Value t244727[] = {file2_95988, get(self, NM(67), SITE(159592))}; construct(global(NM(3064), SITE(159593)), t244727, uint32_t(2)); })}; call(global(NM(1189), SITE(159591)), undefined, t244726, uint32_t(1)); }); ({ const Value t244729[] = {Value(function(w17923, "", 1, {file2_95988}, 2))}; invoke(t244728, NM(1200), SITE(159594), t244729, uint32_t(1)); }); })}); Value rate_95991 = ({ const Value t244730 = get(d_95987, NM(1569), SITE(159595)); truthy(t244730) ? t244730 : Value(24000.0); });
(void)({ Value t244732 = get(self, NM(3765), SITE(159596)); ({ const Value t244731 = made(SHAPE(2484), {raw_95990, rate_95991, Value(0.0)}); put(t244732, k_95989, t244731); t244731; }); });
co_return undefined;
}
Value w17922(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17922(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 154014
Value w17948(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_96063 = c.fn->held_()[0];  Value e_96064 = c[0]; 
(void)({ const Value t244999 = get(self, NM(1656), SITE(159839)); ({ const Value t245000[] = {id_96063}; invoke(t244999, NM(476), SITE(159840), t245000, uint32_t(1)); }); });
(void)({ const Value t245002 = add(({ const Value t245001 = global(NM(491), SITE(159841)); invoke(t245001, NM(919), SITE(159842), nullptr, uint32_t(0)); }), Value(30000.0)); set(self, NM(1537), t245002, SITE(159843)); t245002; });
(void)({ const Value t245003 = global(NM(2184), SITE(159844)); ({ const Value t245004[] = {TX(15170), e_96064}; invoke(t245003, NM(58), SITE(159845), t245004, uint32_t(2)); }); });
return undefined;
}
// act 154361
Value w17992(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_96207 = c[0]; Value t245509 = c[1]; if (t245509.undef()) t245509 = Value(object()); Value o_96208 = t245509; 
if (((equal(id_96207, TX(3928)) && equal(get(self, NM(398), SITE(160312)), TX(2730))) && !truthy(({ const Value t245510 = Value(toStr(get(get(self, NM(529), SITE(160313)), NM(1002), SITE(160314)))); ({ const Value t245511[] = {TX(4207)}; invoke(t245510, NM(331), SITE(160315), t245511, uint32_t(1)); }); })))) {
(void)({ Value t245515 = get(self, NM(2376), SITE(160322)); ({ const Value t245514 = made(SHAPE(2495), {get(get(self, NM(529), SITE(160316)), NM(92), SITE(160317)), ({ const Value t245512 = get(get(self, NM(529), SITE(160318)), NM(1002), SITE(160319)); truthy(t245512) ? t245512 : Value(0.0); }), ({ const Value t245513 = get(get(self, NM(529), SITE(160320)), NM(1325), SITE(160321)); truthy(t245513) ? t245513 : Value(0.0); })}); set(t245515, NM(459), t245514, SITE(160323)); t245514; }); });
}
Value go4_96209 = Value(function(w17993, "go4", 0, {o_96208, self}, 2));
if ((!truthy(get(self, NM(2262), SITE(160324))) || !truthy(get(self, NM(398), SITE(160325))))) {
{
(void)call(go4_96209, undefined, nullptr, uint32_t(0));
return null;
}
}
Value a2_96210 = f5512(id_96207, ({ Obj* t245516 = object(7); t245516->put(NM(404), get(self, NM(404), SITE(160326))); t245516->put(NM(889), ({ const Value t245517[] = {get(self, NM(398), SITE(160327))}; call(G.HOST_4904, undefined, t245517, uint32_t(1)); })); t245516->put(NM(398), get(self, NM(398), SITE(160328))); t245516->put(NM(1340), ({ const Value t245518[] = {get(self, NM(398), SITE(160329))}; call(G.VOICE3_4905, undefined, t245518, uint32_t(1)); })); t245516->put(NM(529), get(self, NM(529), SITE(160330))); t245516->put(NM(1002), ({ const Value t245519 = get(get(self, NM(529), SITE(160331)), NM(1002), SITE(160332)); truthy(t245519) ? t245519 : Value(0.0); })); copyInto(t245516, o_96208); Value{t245516}; })); Value week2_96211 = ({ const Value t245520 = get(get(self, NM(529), SITE(160333)), NM(1325), SITE(160334)); truthy(t245520) ? t245520 : Value(0.0); }); bool again3_96212 = equal(({ Value t245523 = ({ const Value t245522 = get(self, NM(2376), SITE(160337)); Value t245521 = get(t245522, NM(3781), SITE(160335)); if (!truthy(t245521)) { t245521 = Value(object()); set(t245522, NM(3781), t245521, SITE(160336)); } t245521; }); element(t245523, add(get(self, NM(398), SITE(160338)), id_96207)); }), week2_96211); bool short_96213 = (!truthy(get(a2_96210, NM(356), SITE(160339))) && (again3_96212 || equal(get(self, NM(2262), SITE(160340)), Value(1.0))));
(void)({ Value t245525 = get(get(self, NM(2376), SITE(160341)), NM(3781), SITE(160342)); ({ const Value t245524 = week2_96211; put(t245525, add(get(self, NM(398), SITE(160343)), id_96207), t245524); t245524; }); });
(void)({ const Value t245526 = self; invoke(t245526, NM(54), SITE(160344), nullptr, uint32_t(0)); });
(void)({ const Value t245527 = null; set(self, NM(2015), t245527, SITE(160345)); t245527; });
(void)({ const Value t245528 = null; set(self, NM(1939), t245528, SITE(160346)); t245528; });
(void)({ const Value t245529 = self; invoke(t245529, NM(513), SITE(160347), nullptr, uint32_t(0)); });
Value lines3_96214 = ({ const Value t245532 = ({ const Value t245530 = get(a2_96210, NM(213), SITE(160348)); ({ const Value t245531[] = {Value(function(w17994, "", 1, {self}, 2))}; invoke(t245530, NM(41), SITE(160349), t245531, uint32_t(1)); }); }); ({ const Value t245533[] = {Value(function(w17995, "", 1, {}, 2))}; invoke(t245532, NM(4), SITE(160350), t245533, uint32_t(1)); }); });
if ((equal(id_96207, TX(2586)) && equal(get(self, NM(398), SITE(160351)), TX(2732)))) {
(void)({ const Value t245534 = lines3_96214; ({ const Value t245535[] = {listed({Value(12.0), TX(934), TX(15176)})}; invoke(t245534, NM(5), SITE(160352), t245535, uint32_t(1)); }); });
}
if (truthy(get(o_96208, NM(527), SITE(160353)))) {
{
Value own8_96219 = ({ const Value t245536 = lines3_96214; ({ const Value t245537[] = {Value(function(w17996, "", 1, {self}, 2))}; invoke(t245536, NM(4), SITE(160354), t245537, uint32_t(1)); }); });
(void)({ const double t245538 = 0.0; set(lines3_96214, NM(7), Value(t245538), SITE(160355)); t245538; });
(void)({ const Value t245539 = lines3_96214; ({ Arr* t245540 = array(1); spread(t245540, own8_96219); const Value t245540r = invoke(t245539, NM(5), SITE(160356), t245540->a, uint32_t(t245540->n)); keep(t245540); t245540r; }); });
}
}
(void)({ const Value t245543 = ({ Obj* t245541 = object(9); copyInto(t245541, a2_96210); t245541->put(NM(527), get(o_96208, NM(527), SITE(160357))); t245541->put(NM(80), (short_96213 ? element(get(a2_96210, NM(77), SITE(160358)), 0.0) : Value(0.0))); t245541->put(NM(484), (short_96213 ? element(get(a2_96210, NM(77), SITE(160359)), 1.0) : get(a2_96210, NM(11), SITE(160360)))); t245541->put(NM(213), lines3_96214); t245541->put(NM(832), Value(0.0)); t245541->put(NM(898), go4_96209); t245541->put(NM(37), ({ const bool t245542 = equal(get(self, NM(398), SITE(160361)), TX(2730)); !t245542 ? Value(t245542) : get(o_96208, NM(37), SITE(160362)); })); t245541->put(NM(94), o_96208); Value{t245541}; }); set(self, NM(311), t245543, SITE(160363)); t245543; });
(void)({ Value t245545 = get(self, NM(311), SITE(160366)); ({ const Value t245544 = get(get(self, NM(311), SITE(160364)), NM(80), SITE(160365)); set(t245545, NM(832), t245544, SITE(160367)); t245544; }); });
if (truthy(({ const Value t245546 = get(a2_96210, NM(296), SITE(160368)); !truthy(t245546) ? t245546 : get(self, NM(424), SITE(160369)); }))) {
(void)({ const Value t245547 = global(NM(2), SITE(160370)); ({ const Value t245548[] = {get(self, NM(1326), SITE(160371)), ({ const Value t245549 = self; ({ const Value t245550[] = {get(self, NM(296), SITE(160372))}; invoke(t245549, NM(238), SITE(160373), t245550, uint32_t(1)); }); }), made(SHAPE(272), {Value(true)})}; invoke(t245547, NM(406), SITE(160374), t245548, uint32_t(3)); }); });
}
return get(self, NM(311), SITE(160375));
}
// function 154378
Value w17995(const Call& c) { (void)c;     Value l_96218 = c[0]; 
return element(l_96218, 2.0);
}
// answer 154585
Value w18033(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_96297 = c[0]; 
Value t_96298 = get(self, NM(1307), SITE(160786)); Value S37_96299 = Value(function(w18034, "S37", 1, {self}, 2));
(void)({ const Value t245959 = made(SHAPE(2502), {get(self, NM(104), SITE(160787)), add(({ const Value t245958 = ({ Value t245956; t245956 = ({ const Value t245957 = element(t_96298, id_96297); if (t245957.none()) goto L245955; get(t245957, NM(97), SITE(160788)); }); L245955: t245956; }); truthy(t245958) ? t245958 : Value(0.0); }), Value(1.0))}); put(t_96298, id_96297, t245959); t245959; });
if (truthy(({ Value t245961; t245961 = ({ const Value t245963 = ({ Value t245962 = G.PLACE4_4814; element(t245962, get(self, NM(398), SITE(160789))); }); if (t245963.none()) goto L245960; const Value t245964 = get(t245963, NM(1827), SITE(160790)); if (t245964.none()) goto L245960; ({ const Value t245965[] = {self, id_96297, get(element(t_96298, id_96297), NM(97), SITE(160791)), S37_96299}; call(t245964, t245963, t245965, uint32_t(4)); }); }); L245960: t245961; }))) {
return undefined;
}
if ((equal(id_96297, TX(3541)) || equal(id_96297, TX(502)))) {
{
(void)({ const Value t245966[] = {TX(6259)}; call(S37_96299, undefined, t245966, uint32_t(1)); });
if ((equal(get(element(t_96298, id_96297), NM(97), SITE(160792)), Value(3.0)) && !truthy(get(self, NM(1939), SITE(160793))))) {
(void)({ const Value t245967 = self; ({ const Value t245968[] = {TX(2730), TX(15181), Value(0.6)}; invoke(t245967, NM(3742), SITE(160794), t245968, uint32_t(3)); }); });
}
}
}
if (equal(id_96297, TX(900))) {
(void)({ const Value t245969[] = {TX(6273)}; call(S37_96299, undefined, t245969, uint32_t(1)); });
}
if (equal(id_96297, TX(3526))) {
(void)({ const Value t245970[] = {TX(1057)}; call(S37_96299, undefined, t245970, uint32_t(1)); });
}
if (equal(id_96297, TX(3537))) {
{
(void)({ const Value t245971[] = {TX(3682), Value((-6.0))}; call(S37_96299, undefined, t245971, uint32_t(2)); });
(void)({ const Value t245972[] = {TX(15130), Value(0.0), Value(function(w18036, "", 0, {}, 2))}; call(S37_96299, undefined, t245972, uint32_t(3)); });
}
}
if (truthy(({ const Value t245975 = ({ const Value t245973 = id_96297; ({ const Value t245974[] = {TX(2098)}; invoke(t245973, NM(331), SITE(160795), t245974, uint32_t(1)); }); }); truthy(t245975) ? t245975 : Value(equal(id_96297, TX(15179))); }))) {
(void)({ const Value t245976[] = {TX(290)}; call(S37_96299, undefined, t245976, uint32_t(1)); });
}
return undefined;
}
// function 154872
Value w18080(const Call& c) { Globals& G = *now_; (void)c;     Value p3_96502 = c[0]; 
return ({ const Value t246606[] = {p3_96502}; call(G.brick_1396, undefined, t246606, uint32_t(1)); });
}
// function 155266
Value w18166(const Call& c) { (void)c;   const Value t_96679 = c.fn->held_()[0]; const Value kick_96680 = c.fn->held_()[1];  Value p2_96699 = c[0]; 
double s2_96700 = (0.03 * std::sin((num(t_96679) * 2.4)));
(void)({ const Value t247132 = p2_96699; ({ const Value t247133[] = {Value(0.12), Value(0.13), Value(0.13), Value(0.0), TX(204), Value(0.022)}; invoke(t247132, NM(94), SITE(161922), t247133, uint32_t(6)); }); });
(void)({ const Value t247134 = p2_96699; ({ const Value t247135[] = {Value(0.52), Value(0.13), Value(0.13), Value(0.0), TX(204), Value(0.022)}; invoke(t247134, NM(94), SITE(161923), t247135, uint32_t(6)); }); });
(void)({ const Value t247136 = p2_96699; ({ const Value t247137[] = {Value(s2_96700), Value(0.3), Value(function(w18167, "", 1, {t_96679, kick_96680}, 2))}; invoke(t247136, NM(410), SITE(161924), t247137, uint32_t(3)); }); });
return undefined;
}
// base 156053
Value w18282(const Call& c) { Globals& G = *now_; (void)c;     Value p_97041 = c[0]; Value b_97042 = c[1]; 
Value R3_97043 = ({ const Value t247877[] = {Value(41.0)}; call(G.rng7_4972, undefined, t247877, uint32_t(1)); });
(void)({ const Value t247878[] = {p_97041, b_97042}; call(G.sky_4983, undefined, t247878, uint32_t(2)); });
(void)({ const Value t247879 = get(p_97041, NM(0), SITE(162413)); invoke(t247879, NM(141), SITE(162414), nullptr, uint32_t(0)); });
(void)({ const Value t247880 = get(p_97041, NM(0), SITE(162415)); ({ const Value t247881[] = {element(b_97042, 0.0), Value(0.0)}; invoke(t247880, NM(148), SITE(162416), t247881, uint32_t(2)); }); });
{ Value a2_97048 = element(b_97042, 0.0);
for (; ({ Value t247883 = a2_97048; less(t247883, add(element(b_97042, 1.0), Value(0.3)), 2); }); (void)(a2_97048 = add(a2_97048, Value(0.3)))) {
(void)({ const Value t247884 = get(p_97041, NM(0), SITE(162417)); ({ const Value t247885[] = {a2_97048, Value(({ double t247887 = ({ double t247886 = (1.9 + (0.5 * std::sin(((num(a2_97048) * 0.31) + 1.0)))); (t247886 + (0.16 * std::sin((num(a2_97048) * 1.3)))); }); (t247887 + (0.05 * num(call(R3_97043, undefined, nullptr, uint32_t(0))))); }))}; invoke(t247884, NM(147), SITE(162418), t247885, uint32_t(2)); }); });
} }
(void)({ const Value t247888 = get(p_97041, NM(0), SITE(162419)); ({ const Value t247889[] = {add(element(b_97042, 1.0), Value(0.3)), Value(0.0)}; invoke(t247888, NM(147), SITE(162420), t247889, uint32_t(2)); }); });
(void)({ const Value t247890 = get(p_97041, NM(0), SITE(162421)); invoke(t247890, NM(146), SITE(162422), nullptr, uint32_t(0)); });
(void)({ const Value t247891 = TX(15349); set(get(p_97041, NM(0), SITE(162423)), NM(49), t247891, SITE(162424)); t247891; });
(void)({ const Value t247892 = get(p_97041, NM(0), SITE(162425)); invoke(t247892, NM(143), SITE(162426), nullptr, uint32_t(0)); });
if (less(element(b_97042, 1.0), Value(9.0), 1)) {
(void)({ const Value t247893[] = {p_97041, Value(9.1), Value(0.0), Value(5.4), R3_97043}; call(G.tree4_4986, undefined, t247893, uint32_t(5)); });
}
if (less(element(b_97042, 0.0), Value((-7.5)), 0)) {
(void)({ const Value t247894[] = {p_97041, Value((-8.2)), Value(0.0), Value(6.0), R3_97043}; call(G.tree4_4986, undefined, t247894, uint32_t(5)); });
}
double A3_97044 = (-6.1); double B12_97045 = 7.3; double E2_97046 = 3.55;
(void)({ const Value t247895[] = {p_97041, Value(A3_97044), Value(G.FLOOR2_4999), Value((B12_97045 - A3_97044)), Value((E2_97046 - G.FLOOR2_4999)), Value(0.22), TX(15350), R3_97043, Value(0.3)}; call(G.planks2_4982, undefined, t247895, uint32_t(9)); });
(void)({ const Value t247896 = p_97041; ({ const Value t247897[] = {Value(A3_97044), Value(G.FLOOR2_4999), Value((B12_97045 - A3_97044)), Value(0.42), TX(15351), Value(0.0)}; invoke(t247896, NM(108), SITE(162427), t247897, uint32_t(6)); }); });
{ double a2_97049 = A3_97044;
for (; (a2_97049 < B12_97045); (void)(a2_97049 = ({ double t247898 = a2_97049; (t247898 + (0.4 + (0.2 * num(call(R3_97043, undefined, nullptr, uint32_t(0)))))); }))) {
(void)({ const Value t247900 = p_97041; ({ const Value t247901[] = {listed({listed({Value(a2_97049), Value(({ double t247902 = G.FLOOR2_4999; (t247902 + (less(call(R3_97043, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 0.0 : 0.2)); }))}), listed({Value(a2_97049), Value(({ double t247903 = G.FLOOR2_4999; (t247903 + (less(call(R3_97043, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 0.2 : 0.42)); }))})}), TX(15352), Value(0.016)}; invoke(t247900, NM(168), SITE(162428), t247901, uint32_t(3)); }); });
} }
(void)({ const Value t247904 = p_97041; ({ const Value t247905[] = {listed({listed({Value(A3_97044), Value((G.FLOOR2_4999 + 0.2))}), listed({Value(B12_97045), Value((G.FLOOR2_4999 + 0.2))})}), TX(15353), Value(0.014)}; invoke(t247904, NM(168), SITE(162429), t247905, uint32_t(3)); }); });
(void)({ const Value t247906 = p_97041; ({ const Value t247907[] = {listed({listed({Value((A3_97044 - 0.4)), Value((E2_97046 - 0.12))}), listed({Value((B12_97045 + 0.4)), Value((E2_97046 - 0.12))}), listed({Value((B12_97045 - 0.1)), Value(6.1)}), listed({Value((A3_97044 + 0.1)), Value(6.1)})}), TX(15354)}; invoke(t247906, NM(584), SITE(162430), t247907, uint32_t(2)); }); });
{ double y_97050 = E2_97046; double i_97051 = 0.0;
for (; (y_97050 < 6.05); (void)(y_97050 = (y_97050 + 0.24)), (i_97051 = (i_97051 + 1.0))) {
{
double q2_97052 = (((y_97050 - E2_97046) / 2.6) * 0.45);
(void)({ const Value t247909 = p_97041; ({ const Value t247910[] = {listed({listed({Value(((A3_97044 - 0.4) + q2_97052)), Value(y_97050)}), listed({Value(((B12_97045 + 0.4) - q2_97052)), Value(y_97050)})}), TX(15355), Value(0.02)}; invoke(t247909, NM(168), SITE(162431), t247910, uint32_t(3)); }); });
{ double a2_97053 = (((A3_97044 - 0.3) + q2_97052) + (double(i32(i_97051) & i32(1.0)) * 0.13));
for (; (a2_97053 < ((B12_97045 + 0.3) - q2_97052)); (void)(a2_97053 = (a2_97053 + 0.26))) {
if ((({ double t247912 = a2_97053; (t247912 > (num(element(b_97042, 0.0)) - 0.3)); }) && ({ double t247913 = a2_97053; less(Value(t247913), add(element(b_97042, 1.0), Value(0.3)), 0); }))) {
{
(void)({ const Value t247914 = p_97041; ({ const Value t247915[] = {listed({listed({Value(a2_97053), Value(y_97050)}), listed({Value(a2_97053), Value((y_97050 + 0.22))})}), TX(15356), Value(0.012)}; invoke(t247914, NM(168), SITE(162432), t247915, uint32_t(3)); }); });
if (less(call(R3_97043, undefined, nullptr, uint32_t(0)), Value(0.12), 0)) {
(void)({ const Value t247916 = p_97041; ({ const Value t247917[] = {Value((a2_97053 + 0.02)), Value((y_97050 + 0.02)), Value(0.22), Value(0.2), (less(call(R3_97043, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(15357) : TX(15358)), Value(0.0)}; invoke(t247916, NM(108), SITE(162433), t247917, uint32_t(6)); }); });
}
}
}
} }
}
} }
(void)({ const Value t247918 = p_97041; ({ const Value t247919[] = {Value((A3_97044 - 0.45)), Value((E2_97046 - 0.2)), Value(((B12_97045 - A3_97044) + 0.9)), Value(0.1), TX(5071)}; invoke(t247918, NM(108), SITE(162434), t247919, uint32_t(5)); }); });
(void)({ const Value t247920 = p_97041; ({ const Value t247921[] = {listed({listed({Value((B12_97045 + 0.1)), Value((E2_97046 - 0.16))}), listed({Value((B12_97045 + 0.1)), Value(0.3)})}), TX(5071), Value(0.09)}; invoke(t247920, NM(223), SITE(162435), t247921, uint32_t(3)); }); });
if (less(element(b_97042, 1.0), Value(8.0), 1)) {
{
(void)({ const Value t247922 = p_97041; ({ const Value t247923[] = {Value((B12_97045 - 0.1)), Value((-0.3)), Value(0.75), Value(0.95), TX(15359), Value(1.0), Value(0.06)}; invoke(t247922, NM(108), SITE(162436), t247923, uint32_t(7)); }); });
for (Walk t247924(listed({Value(0.0), Value(0.32), Value(0.56)})); t247924.next();) { Value y_97054 = t247924.now();
(void)({ const Value t247925 = p_97041; ({ const Value t247926[] = {listed({listed({Value((B12_97045 - 0.1)), y_97054}), listed({Value((B12_97045 + 0.65)), y_97054})}), TX(15360), Value(0.03)}; invoke(t247925, NM(168), SITE(162437), t247926, uint32_t(3)); }); });
}
}
}
(void)({ const Value t247927 = p_97041; ({ const Value t247928[] = {Value(G.D0_4996), Value(G.FLOOR2_4999), Value(({ double t247929 = G.D1_4997; (t247929 - G.D0_4996); })), Value(({ double t247930 = G.DH_4998; (t247930 - G.FLOOR2_4999); })), TX(6697), Value(0.0)}; invoke(t247927, NM(108), SITE(162438), t247928, uint32_t(6)); }); });
(void)({ const Value t247931[] = {p_97041, Value(G.D0_4996), Value(0.3), Value(({ double t247932 = G.D1_4997; (t247932 - G.D0_4996); })), Value((G.DH_4998 - 0.3)), Value(0.19), TX(15361), R3_97043, Value(0.26)}; call(G.planks2_4982, undefined, t247931, uint32_t(9)); });
(void)({ const Value t247933 = p_97041; ({ const Value t247934[] = {Value(G.D0_4996), Value(G.FLOOR2_4999), Value(({ double t247935 = G.D1_4997; (t247935 - G.D0_4996); })), Value(0.48), ({ const Value t247936 = p_97041; ({ const Value t247937[] = {Value(0.0), Value(0.32), Value(0.0), Value(G.FLOOR2_4999), listed({Value(0.0), TX(15362)}), listed({Value(1.0), TX(15363)})}; invoke(t247936, NM(201), SITE(162439), t247937, uint32_t(6)); }); }), Value(0.0)}; invoke(t247933, NM(108), SITE(162440), t247934, uint32_t(6)); }); });
{ double i_97055 = 0.0;
for (; (i_97055 < 190.0); (i_97055 = (i_97055 + 1.0))) {
{
Value a2_97056 = ({ const Value t247939[] = {Value(G.D0_4996), Value(G.D1_4997), call(R3_97043, undefined, nullptr, uint32_t(0))}; call(G.mix34_4969, undefined, t247939, uint32_t(3)); }); double y_97057 = ({ double t247940 = G.FLOOR2_4999; (t247940 + (num(call(R3_97043, undefined, nullptr, uint32_t(0))) * 0.44)); }); double d_97058 = ((num(call(R3_97043, undefined, nullptr, uint32_t(0))) - 0.5) * 0.5);
(void)({ const Value t247941 = p_97041; ({ const Value t247942[] = {listed({listed({a2_97056, Value(y_97057)}), listed({add(a2_97056, Value((0.13 * std::cos(d_97058)))), Value((y_97057 + (0.03 * std::sin((d_97058 * 5.0)))))})}), ({ Value t247943 = listed({TX(15364), TX(15365), TX(15366)}); element(t247943, double(i32((num(call(R3_97043, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); }), Value(0.009)}; invoke(t247941, NM(168), SITE(162441), t247942, uint32_t(3)); }); });
}
} }
(void)({ const Value t247944 = p_97041; ({ const Value t247945[] = {Value(G.D0_4996), Value(1.86), Value(({ double t247946 = G.D1_4997; (t247946 - G.D0_4996); })), Value(0.13), TX(15367)}; invoke(t247944, NM(108), SITE(162442), t247945, uint32_t(5)); }); });
for (Walk t247947(listed({Value((-1.5)), Value(1.2)})); t247947.next();) { Value a2_97059 = t247947.now();
{
(void)({ const Value t247948 = p_97041; ({ const Value t247949[] = {a2_97059, Value(0.3), Value(0.15), Value(2.6), TX(15368)}; invoke(t247948, NM(108), SITE(162443), t247949, uint32_t(5)); }); });
(void)({ const Value t247950 = p_97041; ({ const Value t247951[] = {listed({listed({add(a2_97059, Value(0.15)), Value(1.9)}), listed({add(a2_97059, Value(0.6)), Value(2.6)})}), TX(15368), Value(0.1)}; invoke(t247950, NM(168), SITE(162444), t247951, uint32_t(3)); }); });
}
}
(void)({ const Value t247952 = p_97041; ({ const Value t247953[] = {Value((-2.45)), Value(1.99), Value(0.8), Value(0.05), TX(15369)}; invoke(t247952, NM(108), SITE(162445), t247953, uint32_t(5)); }); });
if (truthy(G.tins_1382)) { (void)({ const Value t247954 = p_97041; ({ const Value t247955[] = {Value((-2.4)), Value(2.04), Value(function(w18283, "", 1, {}, 2))}; invoke(t247954, NM(410), SITE(162446), t247955, uint32_t(3)); }); });
 }
(void)({ const Value t247956 = p_97041; ({ const Value t247957[] = {listed({listed({Value((-0.72)), Value(1.96)}), listed({Value((-0.72)), Value(1.25)})}), TX(15370), Value(0.035)}; invoke(t247956, NM(168), SITE(162447), t247957, uint32_t(3)); }); });
for (Walk t247958(listed({Value((-0.09)), Value((-0.03)), Value(0.03), Value(0.09)})); t247958.next();) { Value d_97061 = t247958.now();
(void)({ const Value t247959 = p_97041; ({ const Value t247960[] = {listed({listed({Value(((-0.72) + (num(d_97061) * 0.7))), Value(1.27)}), listed({add(Value((-0.72)), d_97061), Value(0.98)})}), TX(6516), Value(0.014)}; invoke(t247959, NM(168), SITE(162448), t247960, uint32_t(3)); }); });
}
(void)({ const Value t247961 = p_97041; ({ const Value t247962[] = {listed({listed({Value((-0.81)), Value(1.26)}), listed({Value((-0.63)), Value(1.26)})}), TX(6516), Value(0.022)}; invoke(t247961, NM(168), SITE(162449), t247962, uint32_t(3)); }); });
(void)({ const Value t247963 = p_97041; ({ const Value t247964[] = {Value(0.62), Value(2.28), Value(0.17), Value(0.0), G.TAU80_4966, TX(15371), Value(0.06)}; invoke(t247963, NM(158), SITE(162450), t247964, uint32_t(7)); }); });
(void)({ const Value t247965 = p_97041; ({ const Value t247966[] = {Value(0.62), Value(2.28), Value(0.17), Value(0.0), G.TAU80_4966, TX(6697), Value(0.03)}; invoke(t247965, NM(158), SITE(162451), t247966, uint32_t(7)); }); });
(void)({ const Value t247967 = p_97041; ({ const Value t247968[] = {Value(2.35), Value(2.22), Value(function(w18284, "", 1, {}, 2))}; invoke(t247967, NM(410), SITE(162452), t247968, uint32_t(3)); }); });

(void)f18285(2.72, 0.2, p_97041, R3_97043);
(void)f18285(2.82, 0.66, p_97041, R3_97043);
(void)f18285(1.95, 0.22, p_97041, R3_97043);
(void)({ const Value t247969 = p_97041; ({ const Value t247970[] = {Value((G.D0_4996 - 3.3)), Value((G.DH_4998 + 0.1)), Value((({ double t247971 = G.D1_4997; (t247971 - G.D0_4996); }) + 6.6)), Value(0.09), TX(12992)}; invoke(t247969, NM(108), SITE(162453), t247970, uint32_t(5)); }); });
for (Walk t247972(listed({listed({Value((G.D0_4996 - 3.25)), Value(3.15)}), listed({Value((G.D1_4997 + 0.1)), Value(3.15)})})); t247972.next();) { const Value t247973 = listOf(t247972.now()); Value a2_97069 = element(t247973, 0.0); Value w_97070 = element(t247973, 1.0);
{
(void)({ const Value t247974[] = {p_97041, a2_97069, Value((G.FLOOR2_4999 + 0.08)), w_97070, Value((G.DH_4998 - 0.02)), Value(0.24), TX(15372), R3_97043, Value(0.25)}; call(G.planks2_4982, undefined, t247974, uint32_t(9)); });
for (Walk t247975(listed({listed({Value(0.06), Value(0.16), Value((num(w_97070) - 0.06)), Value(1.42)}), listed({Value(0.06), Value(1.5), Value((num(w_97070) - 0.06)), Value(2.76)})})); t247975.next();) { const Value t247976 = listOf(t247975.now()); Value c2_97071 = element(t247976, 0.0); Value d_97072 = element(t247976, 1.0); Value e_97073 = element(t247976, 2.0); Value f3_97074 = element(t247976, 3.0);
(void)({ const Value t247977 = p_97041; ({ const Value t247978[] = {listed({listed({add(a2_97069, c2_97071), d_97072}), listed({add(a2_97069, e_97073), f3_97074})}), TX(15373), Value(0.11)}; invoke(t247977, NM(168), SITE(162454), t247978, uint32_t(3)); }); });
}
for (Walk t247979(listed({Value(0.02), Value(1.46), Value(2.78)})); t247979.next();) { Value y_97075 = t247979.now();
(void)({ const Value t247980 = p_97041; ({ const Value t247981[] = {a2_97069, Value((num(y_97075) - 0.05)), w_97070, Value(0.13), TX(15373), TX(15374), Value(0.0), Value(0.01)}; invoke(t247980, NM(108), SITE(162455), t247981, uint32_t(8)); }); });
}
for (Walk t247982(listed({Value(0.5), Value((num(w_97070) - 0.5))})); t247982.next();) { Value q2_97076 = t247982.now();
{
(void)({ const Value t247983 = p_97041; ({ const Value t247984[] = {Value((num(add(a2_97069, q2_97076)) - 0.03)), Value((G.DH_4998 - 0.08)), Value(0.06), Value(0.24), TX(3726)}; invoke(t247983, NM(108), SITE(162456), t247984, uint32_t(5)); }); });
(void)({ const Value t247985 = p_97041; ({ const Value t247986[] = {add(a2_97069, q2_97076), Value((G.DH_4998 + 0.16)), Value(0.07), TX(1618)}; invoke(t247985, NM(94), SITE(162457), t247986, uint32_t(4)); }); });
}
}
}
}
for (Walk t247987(listed({Value((G.D0_4996 - 0.1)), Value((G.D1_4997 - 0.04))})); t247987.next();) { Value a2_97077 = t247987.now();
(void)({ const Value t247988 = p_97041; ({ const Value t247989[] = {a2_97077, Value(G.FLOOR2_4999), Value(0.14), Value((G.DH_4998 + 0.16)), TX(15375)}; invoke(t247988, NM(108), SITE(162458), t247989, uint32_t(5)); }); });
}
(void)({ const Value t247990 = p_97041; ({ const Value t247991[] = {Value((G.D0_4996 - 0.1)), Value((G.DH_4998 - 0.02)), Value((({ double t247992 = G.D1_4997; (t247992 - G.D0_4996); }) + 0.2)), Value(0.14), TX(15375)}; invoke(t247990, NM(108), SITE(162459), t247991, uint32_t(5)); }); });
(void)({ const Value t247993[] = {p_97041, b_97042, Value(G.FLOOR2_4999), TX(15376), TX(15377), R3_97043, Value(20.0)}; call(G.wet5_4984, undefined, t247993, uint32_t(7)); });
for (Walk t247994(listed({Value((-0.62)), Value((-1.35)), Value((-2.3))})); t247994.next();) { Value y_97078 = t247994.now();
(void)({ const Value t247995 = p_97041; ({ const Value t247996[] = {({ const Value t247997 = global(NM(136), SITE(162460)); ({ const Value t247998[] = {made(SHAPE(10), {Value(24.0)}), Value(function(w18286, "", 2, {b_97042, y_97078}, 2))}; invoke(t247997, NM(80), SITE(162461), t247998, uint32_t(2)); }); }), TX(15378), Value(0.1)}; invoke(t247995, NM(168), SITE(162462), t247996, uint32_t(3)); }); });
}
(void)({ const Value t247999[] = {p_97041, listed({listed({Value((-1.3)), Value((-0.85)), Value(0.72)}), listed({Value(2.3), Value((-1.25)), Value(1.05)}), listed({Value((-5.0)), Value((-0.8)), Value(0.8)}), listed({Value(6.4), Value((-0.75)), Value(0.9)})})}; call(G.pools3_4985, undefined, t247999, uint32_t(2)); });
if (less(element(b_97042, 1.0), Value(9.0), 1)) {
{
(void)({ const Value t248000 = p_97041; ({ const Value t248001[] = {Value(8.75), Value((-0.35)), Value(function(w18287, "", 1, {}, 2))}; invoke(t248000, NM(410), SITE(162463), t248001, uint32_t(3)); }); });
}
}
if (less(element(b_97042, 0.0), Value((-7.0)), 0)) {
{
for (Walk t248002(listed({Value(0.35), Value(0.75), Value(1.1)})); t248002.next();) { Value y_97082 = t248002.now();
(void)({ const Value t248003 = p_97041; ({ const Value t248004[] = {Value((-10.6)), y_97082, Value(4.1), Value(0.08), TX(15379)}; invoke(t248003, NM(108), SITE(162464), t248004, uint32_t(5)); }); });
}
for (Walk t248005(listed({Value((-10.2)), Value((-8.6)), Value((-6.7))})); t248005.next();) { Value a2_97083 = t248005.now();
(void)({ const Value t248006 = p_97041; ({ const Value t248007[] = {a2_97083, Value((-0.2)), Value(0.12), Value(1.5), TX(15379)}; invoke(t248006, NM(108), SITE(162465), t248007, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 156283
Value w18310(const Call& c) { (void)c;   const Value p_97178 = c.fn->held_()[0];  Value a2_97198 = c[0]; 
(void)({ const Value t248268 = p_97178; ({ const Value t248269[] = {Value((num(a2_97198) - 0.16)), Value(0.0), Value(0.32), Value(0.3), TX(15408)}; invoke(t248268, NM(108), SITE(162613), t248269, uint32_t(5)); }); });
(void)({ const Value t248270 = p_97178; ({ const Value t248271[] = {listed({listed({a2_97198, Value(0.3)}), listed({a2_97198, Value(4.7)})}), TX(15409), Value(0.1)}; invoke(t248270, NM(223), SITE(162614), t248271, uint32_t(3)); }); });
(void)({ const Value t248272 = p_97178; ({ const Value t248273[] = {listed({listed({Value((num(a2_97198) - 0.62)), Value(4.74)}), listed({add(a2_97198, Value(0.62)), Value(4.74)})}), TX(15409), Value(0.07)}; invoke(t248272, NM(223), SITE(162615), t248273, uint32_t(3)); }); });
for (Walk t248274(listed({Value((-1.0)), Value(1.0)})); t248274.next();) { Value s2_97199 = t248274.now();
(void)({ const Value t248275 = p_97178; ({ const Value t248276[] = {listed({listed({add(a2_97198, Value((num(s2_97199) * 0.42))), Value(4.7)}), listed({add(a2_97198, Value((num(s2_97199) * 0.95))), Value(4.62)}), listed({add(a2_97198, Value((num(s2_97199) * 0.95))), Value(4.84)}), listed({add(a2_97198, Value((num(s2_97199) * 0.42))), Value(4.86)})}), TX(1661)}; invoke(t248275, NM(584), SITE(162616), t248276, uint32_t(2)); }); });
}
return undefined;
}
// function 156502
Value w18339(const Call& c) { Globals& G = *now_; (void)c;   const Value w_97305 = c.fn->held_()[0];  Value p3_97312 = c[0]; 
return ({ const Value t248632[] = {p3_97312, made(SHAPE(2542), {get(w_97305, NM(979), SITE(162839)), Value(({ double t248634 = ({ Value t248633 = get(w_97305, NM(90), SITE(162840)); (num(t248633) - num(get(w_97305, NM(99), SITE(162841)))); }); (t248634 / num(get(G.TRUCK2_5015, NM(108), SITE(162842)))); })), Value(1.0), Value(1.0)})}; call(G.truck2_5016, undefined, t248632, uint32_t(2)); });
}
// draw 158263
Value w18566(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(67), SITE(164827)))) {
(void)({ const Value t251133 = self; invoke(t251133, NM(3818), SITE(164828), nullptr, uint32_t(0)); });
}
const Value t251134 = self; needObject(t251134); Value x_98270 = get(t251134, NM(0), SITE(164829)); Value k_98271 = get(t251134, NM(117), SITE(164830)); Value P14_98272 = get(t251134, NM(614), SITE(164831)); Value t_98273 = get(t251134, NM(104), SITE(164832)); Value p_98274 = ({ const Value t251135[] = {x_98270, k_98271}; construct(G.Pen7_5071, t251135, uint32_t(2)); }); Value live3_98275 = get(self, NM(903), SITE(164833)); Value arm3_98276 = (truthy(live3_98275) ? ({ const Value t251136 = self; invoke(t251136, NM(979), SITE(164834), nullptr, uint32_t(0)); }) : null);
(void)({ const bool t251137 = true; set(p_98274, NM(811), Value(t251137), SITE(164835)); t251137; });
(void)({ const Value t251138 = x_98270; ({ const Value t251139[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t251138, NM(1020), SITE(164836), t251139, uint32_t(6)); }); });
(void)({ const Value t251140 = TX(99); set(x_98270, NM(281), t251140, SITE(164837)); t251140; });
(void)({ const Value t251141 = self; ({ const Value t251142[] = {x_98270}; invoke(t251141, NM(1259), SITE(164838), t251142, uint32_t(1)); }); });
(void)({ const Value t251143 = x_98270; ({ const Value t251144[] = {get(self, NM(67), SITE(164839)), Value(0.0), Value(0.0)}; invoke(t251143, NM(164), SITE(164840), t251144, uint32_t(3)); }); });
(void)({ const Value t251145 = p_98274; ({ const Value t251146[] = {Value(0.0), get(self, NM(611), SITE(164841)), Value(function(w18567, "", 1, {P14_98272, live3_98275, t_98273, arm3_98276, self}, 2))}; invoke(t251145, NM(6), SITE(164842), t251146, uint32_t(3)); }); });
(void)({ const Value t251147 = TX(1849); set(x_98270, NM(281), t251147, SITE(164843)); t251147; });
(void)({ const Value t251148 = x_98270; ({ const Value t251149[] = {get(self, NM(241), SITE(164844)), Value(0.0), Value(0.0)}; invoke(t251148, NM(164), SITE(164845), t251149, uint32_t(3)); }); });
(void)({ const Value t251150 = TX(99); set(x_98270, NM(281), t251150, SITE(164846)); t251150; });
return undefined;
}
// function 158463
Value w18596(const Call& c) { Globals& G = *now_; (void)c;     Value p2_98421 = c[0]; 
(void)({ const Value t251436 = p2_98421; ({ const Value t251437[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.12), TX(14649), G.INK21_5095, Value(0.02)}; invoke(t251436, NM(108), SITE(164977), t251437, uint32_t(7)); }); });
(void)({ const Value t251438 = p2_98421; ({ const Value t251439[] = {listed({listed({Value((-0.22)), Value(0.12)}), listed({Value(0.22), Value(0.12)}), listed({Value(0.16), Value(0.3)}), listed({Value((-0.2)), Value(0.3)})}), TX(15752)}; invoke(t251438, NM(584), SITE(164978), t251439, uint32_t(2)); }); });
{ double i_98422 = 0.0;
for (; (i_98422 < 12.0); (i_98422 = (i_98422 + 1.0))) {
(void)({ const Value t251441 = p2_98421; ({ const Value t251442[] = {Value(((-0.15) + (Jmod(i_98422, 4.0) * 0.075))), Value((0.14 + (double(i32((i_98422 / 4.0)) | i32(0.0)) * 0.045))), Value(0.05), Value(0.03), ((i_98422 > 7.0) ? TX(15308) : TX(1618)), Value(0.0)}; invoke(t251441, NM(108), SITE(164979), t251442, uint32_t(6)); }); });
} }
(void)({ const Value t251443 = p2_98421; ({ const Value t251444[] = {Value((-0.1)), Value(0.3), Value(0.2), Value(0.12), TX(6592), G.INK21_5095, Value(0.01)}; invoke(t251443, NM(108), SITE(164980), t251444, uint32_t(7)); }); });
(void)({ const Value t251445 = p2_98421; ({ const Value t251446[] = {TX(15753), Value(0.07), Value(0.325), Value(0.07), TX(15754), TX(32), Value(600.0)}; invoke(t251445, NM(104), SITE(164981), t251446, uint32_t(7)); }); });
return undefined;
}
// function 159562
Value w18777(const Call& c) { Globals& G = *now_; (void)c;     Value p4_98910 = c[0]; 
(void)({ const Value t252858 = p4_98910; ({ const Value t252859[] = {Value(0.0), Value(0.0), Value(0.055), Value(0.026), TX(15961), G.INK21_5095, Value(0.0025)}; invoke(t252858, NM(599), SITE(165520), t252859, uint32_t(7)); }); });
for (Walk t252860(listed({Value((-0.4)), Value(0.0), Value(0.4)})); t252860.next();) { Value y_98911 = t252860.now();
(void)({ const Value t252861 = p4_98910; ({ const Value t252862[] = {Value(0.0), Value((num(y_98911) * 0.02)), Value(0.05), Value(0.4), Value(2.7), TX(15962), Value(0.002)}; invoke(t252861, NM(158), SITE(165521), t252862, uint32_t(7)); }); });
}
(void)({ const Value t252863 = p4_98910; ({ const Value t252864[] = {listed({listed({Value(0.052), Value(0.008)}), listed({Value(0.066), Value(0.022)})}), TX(15963), Value(0.006)}; invoke(t252863, NM(168), SITE(165522), t252864, uint32_t(3)); }); });
return undefined;
}
// function 159682
Value w18799(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p2_98974 = c[0]; 
Value a2_98975 = ({ const Value t253000 = self; invoke(t253000, NM(979), SITE(165674), nullptr, uint32_t(0)); });
if (truthy(a2_98975)) {
(void)({ const Value t253001 = self; ({ const Value t253002[] = {p2_98974, a2_98975}; invoke(t253001, NM(184), SITE(165675), t253002, uint32_t(2)); }); });
}
return undefined;
}
// known 160257
Value w18935(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(less(get(get(get(self, NM(64), SITE(166794)), NM(1839), SITE(166795)), NM(1432), SITE(166796)), Value(0.0), 1));
}
// plain 160318
Value w18970(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_99311 = c[0]; 
Value s2_99312 = get(self, NM(64), SITE(166996)); Value out8_99313 = listed({({ const Value t254244 = self; invoke(t254244, NM(1976), SITE(166997), nullptr, uint32_t(0)); })}); Value main_99314 = ({ const Value t254247 = ({ const Value t254245 = get(v_99311, NM(1883), SITE(166998)); ({ const Value t254246[] = {Value(function(w18971, "", 1, {}, 2))}; invoke(t254245, NM(452), SITE(166999), t254246, uint32_t(1)); }); }); ({ const Value t254248[] = {Value(function(w18972, "", 1, {}, 2))}; invoke(t254247, NM(332), SITE(167000), t254248, uint32_t(1)); }); });
Value shop2_99315 = ({ const Value t254253 = ({ const Value t254249 = G.ShopView_4911; ({ const Value t254250[] = {v_99311}; invoke(t254249, NM(3840), SITE(167001), t254250, uint32_t(1)); }); }); !truthy(t254253) ? t254253 : ({ const Value t254251 = get(self, NM(337), SITE(167002)); ({ const Value t254252[] = {s2_99312, element(get(self, NM(6), SITE(167003)), 1.0), get(get(get(self, NM(337), SITE(167004)), NM(212), SITE(167005)), NM(1781), SITE(167006))}; invoke(t254251, NM(427), SITE(167007), t254252, uint32_t(3)); }); }); });
if (truthy(shop2_99315)) {
(void)({ const Value t254254 = out8_99313; ({ const Value t254255[] = {({ const Value t254256 = get(self, NM(337), SITE(167008)); invoke(t254256, NM(1565), SITE(167009), nullptr, uint32_t(0)); })}; invoke(t254254, NM(5), SITE(167010), t254255, uint32_t(1)); }); });
} else {
if (!looseEqual(get(v_99311, NM(92), SITE(167011)), null)) {
(void)({ const Value t254257 = out8_99313; ({ const Value t254258[] = {glue({TX(16207), ({ const Value t254259[] = {v_99311}; call(G.pic_5133, undefined, t254259, uint32_t(1)); }), TX(4426)})}; invoke(t254257, NM(5), SITE(167012), t254258, uint32_t(1)); }); });
}
}
if (equal(get(v_99311, NM(1881), SITE(167013)), TX(2817))) {
(void)({ const Value t254260 = out8_99313; ({ const Value t254261[] = {({ const Value t254262 = self; ({ const Value t254263[] = {glue({TX(16208), get(s2_99312, NM(864), SITE(167014)), TX(190), ({ Value t254265; t254265 = ({ const Value t254266 = get(s2_99312, NM(1887), SITE(167015)); if (t254266.none()) goto L254264; get(t254266, NM(37), SITE(167016)); }); L254264: t254265; })}), Value(array())}; invoke(t254262, NM(849), SITE(167017), t254263, uint32_t(2)); }); })}; invoke(t254260, NM(5), SITE(167018), t254261, uint32_t(1)); }); });
}
if (truthy(({ const Value t254267 = get(v_99311, NM(60), SITE(167019)); !truthy(t254267) ? t254267 : Value(!equal(get(v_99311, NM(1881), SITE(167020)), TX(2631))); }))) {
(void)({ const Value t254268 = out8_99313; ({ const Value t254269[] = {glue({TX(16088), ({ const Value t254270[] = {get(v_99311, NM(60), SITE(167021))}; call(G.h3_5140, undefined, t254270, uint32_t(1)); }), TX(4474)})}; invoke(t254268, NM(5), SITE(167022), t254269, uint32_t(1)); }); });
}
if (truthy(({ const Value t254271 = get(v_99311, NM(1900), SITE(167023)); !truthy(t254271) ? t254271 : Value(equal(get(v_99311, NM(1881), SITE(167024)), TX(2631))); }))) {
(void)({ const Value t254272 = out8_99313; ({ const Value t254273[] = {({ const Value t254274 = self; ({ const Value t254275[] = {get(v_99311, NM(1900), SITE(167025))}; invoke(t254274, NM(1900), SITE(167026), t254275, uint32_t(1)); }); })}; invoke(t254272, NM(5), SITE(167027), t254273, uint32_t(1)); }); });
}
if (truthy(({ const Value t254279 = ({ Value t254277; t254277 = ({ const Value t254278 = get(v_99311, NM(1882), SITE(167028)); if (t254278.none()) goto L254276; lengthOf(t254278, SITE(167029)); }); L254276: t254277; }); !truthy(t254279) ? t254279 : Value(!truthy(get(v_99311, NM(3695), SITE(167030)))); }))) {
(void)({ const Value t254280 = out8_99313; ({ const Value t254281[] = {({ const Value t254282 = self; ({ const Value t254283[] = {({ const Value t254284 = get(v_99311, NM(1882), SITE(167031)); ({ const Value t254285[] = {Value(function(w18973, "", 1, {}, 2))}; invoke(t254284, NM(4), SITE(167032), t254285, uint32_t(1)); }); })}; invoke(t254282, NM(1882), SITE(167033), t254283, uint32_t(1)); }); })}; invoke(t254280, NM(5), SITE(167034), t254281, uint32_t(1)); }); });
}
if (truthy(({ const Value t254286 = get(v_99311, NM(1892), SITE(167035)); !truthy(t254286) ? t254286 : Value(!looseEqual(get(v_99311, NM(1893), SITE(167036)), null)); }))) {
(void)({ const Value t254287 = out8_99313; ({ const Value t254288[] = {(({ Value t254293 = get(self, NM(81), SITE(167042)); equal(t254293, get(v_99311, NM(1893), SITE(167043))); }) ? glue({TX(16209), ({ const Value t254289 = global(NM(2348), SITE(167037)); ({ const Value t254290[] = {get(self, NM(6), SITE(167038))}; invoke(t254289, NM(2349), SITE(167039), t254290, uint32_t(1)); }); }), TX(16210)}) : glue({TX(16211), get(v_99311, NM(1893), SITE(167040)), TX(16212), ({ const Value t254291[] = {({ const Value t254292 = get(v_99311, NM(1894), SITE(167041)); truthy(t254292) ? t254292 : TX(26); })}; call(G.h3_5140, undefined, t254291, uint32_t(1)); }), TX(16213)}))}; invoke(t254287, NM(5), SITE(167044), t254288, uint32_t(1)); }); });
}
if ((!looseEqual(get(v_99311, NM(1893), SITE(167045)), null) && !equal(({ Value t254295; t254295 = ({ const Value t254296 = get(self, NM(3339), SITE(167046)); const Value t254297 = get(t254296, NM(2262), SITE(167047)); if (t254297.none()) goto L254294; call(t254297, t254296, nullptr, uint32_t(0)); }); L254294: t254295; }), Value(0.0)))) {
(void)({ const Value t254298 = out8_99313; ({ const Value t254299[] = {TX(16214)}; invoke(t254298, NM(5), SITE(167048), t254299, uint32_t(1)); }); });
}
(void)({ const Value t254300 = get(v_99311, NM(1883), SITE(167049)); ({ const Value t254301[] = {Value(function(w18974, "", 2, {out8_99313, main_99314, v_99311, self}, 2))}; invoke(t254300, NM(12), SITE(167050), t254301, uint32_t(1)); }); });
if (truthy(({ const bool t254302 = equal(get(v_99311, NM(1881), SITE(167051)), TX(2631)); !t254302 ? Value(t254302) : lengthOf(get(v_99311, NM(1828), SITE(167052)), SITE(167053)); }))) {
(void)({ const Value t254303 = out8_99313; ({ const Value t254304[] = {glue({TX(16215), ({ const Value t254305 = self; ({ const Value t254306[] = {get(v_99311, NM(1828), SITE(167054))}; invoke(t254305, NM(2334), SITE(167055), t254306, uint32_t(1)); }); })})}; invoke(t254303, NM(5), SITE(167056), t254304, uint32_t(1)); }); });
}
if (equal(get(v_99311, NM(1881), SITE(167057)), TX(2817))) {
(void)({ const Value t254307 = out8_99313; ({ const Value t254308[] = {glue({TX(16216), (equal(get(self, NM(273), SITE(167058)), TX(4567)) ? TX(16037) : TX(26)), TX(16217), (equal(get(self, NM(273), SITE(167059)), TX(4567)) ? TX(16040) : TX(16218)), TX(16219)})}; invoke(t254307, NM(5), SITE(167060), t254308, uint32_t(1)); }); });
}
return made(SHAPE(2627), {get(v_99311, NM(1865), SITE(167061)), get(v_99311, NM(1495), SITE(167062)), get(v_99311, NM(1321), SITE(167063)), ({ const Value t254309 = get(v_99311, NM(513), SITE(167064)); truthy(t254309) ? t254309 : listed({TX(2738)}); }), ({ const Value t254310 = out8_99313; ({ const Value t254311[] = {TX(26)}; invoke(t254310, NM(42), SITE(167065), t254311, uint32_t(1)); }); }), shop2_99315, (truthy(main_99314) ? ({ const Value t254312 = self; ({ const Value t254313[] = {main_99314, get(main_99314, NM(456), SITE(167066))}; invoke(t254312, NM(1889), SITE(167067), t254313, uint32_t(2)); }); }) : TX(26))});
}
// function 162382
Value w19334(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togAbs_5293, undefined, nullptr, uint32_t(0));
}
// function 162397
Value w19343(const Call& c) { (void)c;      
return f5703();
}
// lower 162590
Value w19359(const Call& c) { Globals& G = *now_; (void)c;     Value t_99713 = c[0]; Value am_99714 = c[1]; 
return (truthy(am_99714) ? (less(get(t_99713, NM(57), SITE(168842)), Value(0.0), 1) ? TX(16756) : TX(16757)) : (equal(get(t_99713, NM(57), SITE(168846)), Value(1.0)) ? TX(16756) : ((less(get(t_99713, NM(57), SITE(168843)), Value(1.0), 0) && !truthy(({ const Value t256264 = G.BIKE_5230; ({ const Value t256265[] = {get(G.S36_5175, NM(92), SITE(168844))}; invoke(t256264, NM(249), SITE(168845), t256265, uint32_t(1)); }); }))) ? TX(16757) : TX(16650))));
}
void endOf33() {}
extern const Place PLACES33[] = {{(const void*)f12, "roadshape.js:74 at14"},
{(const void*)f35, "townfolk.js:47 h4"},
{(const void*)w79, "leafwork.js:18 function"},
{(const void*)w127, "germanykit.js:64 function"},
{(const void*)f204, "alpsview.js:27 r"},
{(const void*)f283, "road.js:114 bend3"}, {(const void*)w283, "road.js:114 bend3"},
{(const void*)f327, "road.js:23 order3"},
{(const void*)w328, "road.js:23 function"},
{(const void*)w362, "road.js:50 function"},
{(const void*)w406, "road.js:211 lanesEach"},
{(const void*)w581, "figure.js:198 accordion"},
{(const void*)f616, "fauna.js:156 headAt"},
{(const void*)f643, "fauna.js:213 at14"},
{(const void*)f796, "restplace.js:20 near13"}, {(const void*)w796, "restplace.js:20 near13"},
{(const void*)g935, "stationlocal.js:102 function"}, {(const void*)w935, "stationlocal.js:102 function"},
{(const void*)w1003, "stationlocal.js:137 function"},
{(const void*)g1045, "stationlocal.js:169 function"}, {(const void*)w1045, "stationlocal.js:169 function"},
{(const void*)w1063, "stationwild.js:17 function"},
{(const void*)g1122, "stationwild.js:42 function"}, {(const void*)w1122, "stationwild.js:42 function"},
{(const void*)g1159, "stationwild.js:57 function"}, {(const void*)w1159, "stationwild.js:57 function"},
{(const void*)g1171, "stationwild.js:61 function"}, {(const void*)w1171, "stationwild.js:61 function"},
{(const void*)w1208, "stationrest.js:48 when"},
{(const void*)w1263, "stationrest.js:71 function"},
{(const void*)f1282, "stationmoonrest.js:13 wc2"},
{(const void*)w1319, "stationmoonrest.js:41 function"},
{(const void*)w1440, "stationlife.js:227 function"},
{(const void*)w1461, "africabeasts.js:102 function"},
{(const void*)w1768, "roadcut.js:48 function"},
{(const void*)f1936, "roadview.js:234 at14"},
{(const void*)f2034, "roadview.js:473 little"},
{(const void*)f2122, "roadview.js:657 veh"}, {(const void*)w2122, "roadview.js:657 veh"},
{(const void*)f2159, "roadview.js:162 part"},
{(const void*)f2178, "roadview.js:179 sees3"},
{(const void*)w2305, "alpsland.js:65 function"},
{(const void*)w2355, "nevadaview.js:130 function"},
{(const void*)w2414, "nevadaland.js:107 function"},
{(const void*)w2456, "nevadaland.js:177 function"},
{(const void*)f2569, "africaview.js:130 P14"},
{(const void*)f2591, "stalls.js:43 sack2"},
{(const void*)f2637, "asiaview.js:114 terraces"},
{(const void*)w2780, "africaplaces.js:95 function"},
{(const void*)f2794, "africaplaces.js:193 robed"},
{(const void*)f2956, "mooncity.js:31 one7"},
{(const void*)w3093, "mooncity.js:188 function"},
{(const void*)w3190, "moonlockview.js:89 function"},
{(const void*)w3227, "moonrest.js:31 function"},
{(const void*)f3294, "japankit.js:143 h4"},
{(const void*)f3451, "japantowns.js:19 pagoda"},
{(const void*)w3470, "japantowns.js:41 function"},
{(const void*)w3624, "gallery.js:17 function"},
{(const void*)w3775, "form3.js:36 function"},
{(const void*)f3778, "form3.js:61 apart2"},
{(const void*)f3792, "form3.js:78 go4"},
{(const void*)w3811, "form3.js:126 function"},
{(const void*)f3881, "form3.js:158 spread2"},
{(const void*)f3945, "loose.js:32 hash3"},
{(const void*)f4021, "tokyo.js:16 arches2"},
{(const void*)f4026, "tokyo.js:25 mast4"},
{(const void*)f4030, "tokyo.js:35 hh"}, {(const void*)w4030, "tokyo.js:35 hh"},
{(const void*)f4047, "cliffs.js:5 cliffs"},
{(const void*)f4062, "wetland.js:24 W8"},
{(const void*)w4093, "skin.js:15 function"},
{(const void*)w4134, "solid.js:10 function"},
{(const void*)w4219, "solid.js:70 f3"},
{(const void*)f4344, "traffic.js:380 rack"},
{(const void*)f4379, "fleet.js:8 add10"},
{(const void*)f4432, "fork.js:24 soft9"},
{(const void*)f4494, "surround.js:10 absorb"},
{(const void*)w4509, "stage.js:15 function"},
{(const void*)f4585, "builder.js:15 dream2"},
{(const void*)w4605, "builder.js:41 function"},
{(const void*)w4652, "career.js:72 function"},
{(const void*)w4659, "career.js:171 function"},
{(const void*)w4725, "career.js:405 function"},
{(const void*)w4775, "career.js:682 function"},
{(const void*)w5180, "shophome.js:64 function"},
{(const void*)w5207, "shophome.js:115 function"},
{(const void*)w5220, "shopshed.js:26 function"},
{(const void*)w5311, "shopshed.js:226 function"},
{(const void*)w5379, "shopshed.js:287 function"},
{(const void*)w5478, "shopacts.js:91 function"},
{(const void*)f5524, "shoplife.js:71 visit2"},
{(const void*)f5540, "shopdeal.js:11 edge5"},
{(const void*)w5603, "shopbig.js:34 function"},
{(const void*)w5619, "shopbig.js:54 function"},
{(const void*)w5622, "shopbig.js:54 function"},
{(const void*)f5682, "main.js:205 spray"},
{(const void*)w5739, "report.js:10 clear"},
{(const void*)w5748, "report.js:17 function"},
{(const void*)w5856, "units.js:17 set"},
{(const void*)w5895, "draw.js:105 read"},
{(const void*)w5904, "draw.js:112 function"},
{(const void*)w6044, "dials2.js:175 live"},
{(const void*)w6100, "dials2.js:320 live"},
{(const void*)w6159, "swaps.js:9 alias"},
{(const void*)w6281, "dials.js:277 function"},
{(const void*)w6357, "dials.js:383 back"},
{(const void*)w6752, "alpsview.js:152 postbox"},
{(const void*)w6753, "alpsview.js:153 krampus"},
{(const void*)w6764, "alpsview.js:164 anglers"},
{(const void*)w6862, "germanyland.js:12 share"},
{(const void*)w6892, "germanyland.js:56 function"},
{(const void*)w6921, "germanyland.js:155 gate"},
{(const void*)w6929, "germanyland.js:164 function"},
{(const void*)w6994, "germanylittles.js:67 storknest"},
{(const void*)w7036, "europe.js:23 function"},
{(const void*)w7118, "roadhorn.js:57 function"},
{(const void*)w7137, "roadfast.js:9 function"},
{(const void*)w7171, "roadfast.js:75 hear"},
{(const void*)w7207, "roadclose.js:58 solve"},
{(const void*)w7268, "roadhand.js:11 function"},
{(const void*)w7396, "figure.js:45 doze"},
{(const void*)w7447, "figure.js:96 shake"},
{(const void*)f7565, "roadside.js:48 x"},
{(const void*)w7604, "roadyard.js:25 box3"},
{(const void*)w7676, "roadstop.js:95 shop"},
{(const void*)w7692, "roadstop.js:125 berth"},
{(const void*)w7705, "roadstop.js:134 function"},
{(const void*)w7747, "stationlocal.js:15 roofBird"},
{(const void*)w7776, "stationwild.js:7 ride2"},
{(const void*)g7874, "stationplays.js:114 function"}, {(const void*)w7874, "stationplays.js:114 function"},
{(const void*)w7900, "stationway.js:48 ours"},
{(const void*)w7968, "stationlife.js:113 follow"},
{(const void*)w7988, "stationlife.js:146 outside"},
{(const void*)w8150, "roadsky.js:70 paraglider"},
{(const void*)w8410, "roadage.js:76 function"},
{(const void*)w8466, "roadage.js:149 function"},
{(const void*)w8473, "roadage.js:156 function"},
{(const void*)w8527, "cloudpaint.js:169 mam"},
{(const void*)w8736, "weatherview.js:109 function"},
{(const void*)w9074, "alpssights.js:7 afloat2"},
{(const void*)w9099, "alpssights.js:44 function"},
{(const void*)w9250, "alpsregions.js:8 regions4"},
{(const void*)w9257, "alpsregions.js:37 function"},
{(const void*)w9274, "alpslittles.js:9 Pk"},
{(const void*)f9379, "nevadaview.js:33 pad2"},
{(const void*)w9404, "nevadaview.js:151 people2"},
{(const void*)w9550, "nevadaland.js:68 over8"},
{(const void*)w9813, "nevadalittles.js:38 milepin"},
{(const void*)w9815, "nevadalittles.js:42 stargazers"},
{(const void*)w9816, "nevadalittles.js:44 lowjets"},
{(const void*)w9853, "nevadalittles.js:96 hoops"},
{(const void*)w9861, "nevadalittles.js:104 lakeanglers"},
{(const void*)w9962, "nevadacity.js:51 function"},
{(const void*)w10008, "nevada.js:32 species"},
{(const void*)w10278, "africaview.js:76 sandtown"},
{(const void*)w10291, "africaview.js:156 function"},
{(const void*)w10312, "stalls.js:18 function"},
{(const void*)w10387, "africamarket.js:58 along"},
{(const void*)w10411, "asiaview.js:18 glow2"},
{(const void*)w10450, "asiaview.js:77 sheen"},
{(const void*)w10508, "asiaview.js:300 rear"},
{(const void*)w10576, "asiaplaces.js:18 toddy"},
{(const void*)w10586, "asiaplaces.js:83 bougain"},
{(const void*)w10805, "africa.js:8 function"},
{(const void*)w10827, "africa.js:32 function"},
{(const void*)w10857, "africa.js:134 snowline"},
{(const void*)w10863, "africa.js:155 species"},
{(const void*)w10980, "asia.js:96 species"},
{(const void*)w11061, "floridaview.js:168 marina"},
{(const void*)w11075, "floridaview.js:184 gatorpark"},
{(const void*)w11120, "floridaview.js:239 shower"},
{(const void*)w11263, "floridaplaces.js:194 feedstore"},
{(const void*)w11282, "floridaplaces.js:209 function"},
{(const void*)w11299, "floridaplaces.js:224 function"},
{(const void*)f11319, "floridaplaces.js:240 Q"},
{(const void*)w11333, "floridaplaces.js:256 function"},
{(const void*)w11473, "moonlock.js:23 rest"},
{(const void*)w11508, "moonstamp.js:5 css2"},
{(const void*)w11628, "moontown.js:91 statue"},
{(const void*)w11648, "moontown.js:116 guide"},
{(const void*)w11687, "mooncity.js:85 css32"},
{(const void*)f11723, "mooncity.js:242 half5"},
{(const void*)w11725, "mooncity.js:242 b"},
{(const void*)w11789, "moonlockview.js:130 boardWord"},
{(const void*)w11858, "dreamview.js:15 function"},
{(const void*)w11876, "dreamview.js:105 function"},
{(const void*)w11909, "dreamview.js:152 robot"},
{(const void*)w11965, "japankit.js:20 function"},
{(const void*)w11997, "japankit.js:93 crown2"},
{(const void*)w12048, "japantokyo.js:35 nightly"},
{(const void*)w12194, "japanroad.js:12 band2"},
{(const void*)w12242, "japanlittles.js:69 scarecrow"},
{(const void*)w12357, "japan.js:4 dry4"},
{(const void*)w12361, "japan.js:6 N34"},
{(const void*)w12448, "stamps.js:50 function"},
{(const void*)w12473, "rails.js:18 closer"},
{(const void*)w12503, "rails.js:74 function"},
{(const void*)w12534, "sites.js:17 slope"},
{(const void*)w12556, "sites.js:46 sock"},
{(const void*)w12595, "sites.js:125 build"},
{(const void*)w12631, "close.js:14 grass"},
{(const void*)w12640, "close.js:19 function"},
{(const void*)w12643, "close.js:19 function"},
{(const void*)w12707, "moon.js:65 function"},
{(const void*)f12765, "moon.js:103 u"},
{(const void*)w13027, "meet.js:64 boards9"},
{(const void*)w13056, "scene.js:9 mixc8"},
{(const void*)w13195, "scene.js:142 signal"},
{(const void*)w13205, "scene.js:149 function"},
{(const void*)f13307, "scene.js:275 pt"},
{(const void*)w13343, "sky.js:69 function"},
{(const void*)f13397, "traffic.js:8 cut3"},
{(const void*)w13407, "traffic.js:15 function"},
{(const void*)w13477, "traffic.js:190 lid"},
{(const void*)w13504, "traffic.js:248 face"},
{(const void*)w13529, "traffic.js:278 face"},
{(const void*)w13535, "traffic.js:284 back"},
{(const void*)w13571, "traffic.js:345 nose"},
{(const void*)w13576, "traffic.js:355 back"},
{(const void*)w13596, "traffic.js:402 nose"},
{(const void*)w13625, "traffic.js:445 stacks"},
{(const void*)w13630, "traffic.js:464 back"},
{(const void*)w13704, "traffic.js:588 strip2"},
{(const void*)w13799, "eight.js:79 bonnet"},
{(const void*)w13805, "eight.js:143 dash"},
{(const void*)w13819, "eight.js:297 rear"},
{(const void*)w13926, "young.js:384 rear"},
{(const void*)w14111, "icons.js:597 function"},
{(const void*)w14143, "cars3.js:158 draw"},
{(const void*)w14210, "cars2.js:327 draw"},
{(const void*)f14338, "out.js:18 e"},
{(const void*)f14363, "out.js:45 ring5"},
{(const void*)w14417, "mirror.js:17 at"},
{(const void*)w14436, "rules.js:39 levelName"},
{(const void*)w14522, "yard.js:17 list"},
{(const void*)w14555, "others.js:46 function"},
{(const void*)f14561, "others.js:54 P14"}, {(const void*)w14561, "others.js:54 P14"},
{(const void*)w14565, "fall.js:5 mod3"},
{(const void*)w14645, "view.js:113 function"},
{(const void*)w14655, "view.js:123 shade"},
{(const void*)w14873, "icons.js:16 door"},
{(const void*)w14879, "icons.js:42 door"},
{(const void*)w14939, "cab.js:47 function"},
{(const void*)f15140, "scene.js:605 Y"},
{(const void*)w15199, "crash.js:122 function"},
{(const void*)w15213, "ride.js:17 function"},
{(const void*)w15297, "profile.js:5 function"},
{(const void*)w15305, "profile.js:13 save"},
{(const void*)w15343, "garage.js:46 function"},
{(const void*)w15356, "garage.js:66 function"},
{(const void*)w15406, "crowd.js:140 function"},
{(const void*)w15492, "surroundlife.js:12 function"},
{(const void*)w15526, "surroundlife.js:47 function"},
{(const void*)w15532, "surroundlife.js:53 function"},
{(const void*)w15551, "surroundlife.js:73 function"},
{(const void*)w15589, "surroundlife.js:113 function"},
{(const void*)w15628, "surroundlife.js:155 function"},
{(const void*)w15768, "surround.js:91 function"},
{(const void*)w15777, "surround.js:100 function"},
{(const void*)w15815, "surround.js:140 function"},
{(const void*)w15901, "surround.js:238 murmur"},
{(const void*)w15963, "station.js:76 function"},
{(const void*)w15985, "station.js:127 function"},
{(const void*)w15998, "station.js:144 start"},
{(const void*)w16211, "ground.js:18 wetShare"},
{(const void*)w16341, "tour.js:38 news"},
{(const void*)w16463, "pad.js:45 function"},
{(const void*)w16530, "career.js:161 low6"},
{(const void*)w16584, "career.js:282 hornAt"},
{(const void*)w16682, "career.js:463 text"},
{(const void*)w16690, "career.js:466 ok"},
{(const void*)w16694, "career.js:466 text"},
{(const void*)w16769, "career.js:557 sponsor"},
{(const void*)w16885, "career.js:895 function"},
{(const void*)w16910, "career.js:930 function"},
{(const void*)w16989, "career.js:969 function"},
{(const void*)w17024, "careerrun.js:55 far"},
{(const void*)w17174, "shopway.js:13 strokes"},
{(const void*)w17199, "shopollie.js:1 STORIES"},
{(const void*)w17210, "shopollie.js:1 lathe"},
{(const void*)w17259, "shopollie.js:77 function"},
{(const void*)w17261, "shopollie.js:79 burrow"},
{(const void*)w17314, "shopollie.js:116 function"},
{(const void*)w17371, "shopollie.js:184 function"},
{(const void*)w17401, "shophome.js:1 extras"},
{(const void*)w17420, "shopdrive.js:1 css"},
{(const void*)w17589, "shophome.js:138 at"},
{(const void*)w17603, "shophome.js:146 function"},
{(const void*)w17609, "shophome.js:148 function"},
{(const void*)w17617, "shopshed.js:5 things"},
{(const void*)w17646, "shopshed.js:58 function"},
{(const void*)w17692, "shopshed.js:109 at"},
{(const void*)w17761, "shopacts.js:169 function"},
{(const void*)w17819, "shoplife.js:29 function"},
{(const void*)g17922, "shopvoice.js:45 take"}, {(const void*)w17922, "shopvoice.js:45 take"},
{(const void*)w17948, "shopsound.js:27 function"},
{(const void*)w17992, "shop.js:27 act"},
{(const void*)w17995, "shop.js:30 function"},
{(const void*)w18033, "shop.js:63 answer"},
{(const void*)w18080, "shop.js:112 function"},
{(const void*)w18166, "shopdeal.js:55 function"},
{(const void*)w18282, "firstplaces.js:62 base"},
{(const void*)w18310, "firstplaces.js:113 function"},
{(const void*)w18339, "firstplaces.js:158 function"},
{(const void*)w18566, "lastweek.js:80 draw"},
{(const void*)w18596, "weekcard.js:49 function"},
{(const void*)w18777, "weekcard.js:184 function"},
{(const void*)w18799, "weekcard.js:207 function"},
{(const void*)w18935, "careerview.js:204 known"},
{(const void*)w18970, "careerview.js:242 plain"},
{(const void*)w19334, "main.js:442 function"},
{(const void*)w19343, "main.js:444 function"},
{(const void*)w19359, "main.js:481 lower"},
{(const void*)endOf33, nullptr}};
extern const size_t PLACED33 = sizeof PLACES33 / sizeof(Place);
