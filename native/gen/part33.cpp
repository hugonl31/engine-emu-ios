#include "game.hpp"
// r 12844
Value f217(double n3_8474, Value world_8450, Box* i_8464) { Globals& G = *now_; 
return ({ const Value t3181[] = {get(world_8450, NM(86), SITE(2074)), Value((940.0 + n3_8474)), i_8464->v}; call(G.hash_29, undefined, t3181, uint32_t(3)); });
}
// function 17217
Value w308(const Call& c) { (void)c;     Value q2_9162 = c[0]; 
return element(q2_9162, 0.0);
}
// lights3 17288
Value f322(Value out9_9204, Value put6_9205, Box* seed2_8851) { Globals& G = *now_; 
Value L3_9206 = get(out9_9204, NM(154), SITE(2938)); Value gap3_9207 = get(get(out9_9204, NM(69), SITE(2939)), NM(26), SITE(2940));
{ Box* x_9208 = box(Value((500.0 + (num(gap3_9207) * (0.3 + (0.5 * num(({ const Value t4678[] = {seed2_8851->v, Value(981.0), get(out9_9204, NM(1), SITE(2941))}; call(G.hash_29, undefined, t4678, uint32_t(3)); })))))))); double k_9209 = 0.0;
for (bool t4677 = false;; t4677 = true) { if (t4677) { x_9208 = box(x_9208->v); (k_9209 = (k_9209 + 1.0));
 } if (!({ Value t4679 = x_9208->v; less(t4679, Value((num(L3_9206) - 500.0)), 0); })) break;
{
if (!truthy(({ const Value t4680 = get(out9_9204, NM(419), SITE(2942)); ({ const Value t4681[] = {Value(function(w323, "", 1, {Value(reinterpret_cast<uint64_t>(x_9208), 0)}, 2))}; invoke(t4680, NM(8), SITE(2943), t4681, uint32_t(1)); }); }))) {
{
double long3_9211 = (62.0 + (24.0 * num(({ const Value t4682[] = {seed2_8851->v, Value(982.0), get(out9_9204, NM(1), SITE(2944))}; call(G.hash_29, undefined, t4682, uint32_t(3)); })))); double v_9212 = (num(({ const Value t4683 = get(get(out9_9204, NM(69), SITE(2945)), NM(460), SITE(2946)); truthy(t4683) ? t4683 : Value(13.0); })) * 0.95);
(void)({ const Value t4684[] = {TX(189), x_9208->v, made(SHAPE(59), {Value(k_9209), Value(long3_9211), Value((0.52 + (0.12 * num(({ const Value t4685[] = {seed2_8851->v, Value(983.0), get(out9_9204, NM(1), SITE(2947)), Value(k_9209)}; call(G.hash_29, undefined, t4685, uint32_t(4)); }))))), Value(({ double t4687 = (num(x_9208->v) / v_9212); (t4687 + (6.0 * (num(({ const Value t4686[] = {seed2_8851->v, Value(984.0), get(out9_9204, NM(1), SITE(2948)), Value(k_9209)}; call(G.hash_29, undefined, t4686, uint32_t(4)); })) - 0.5))); }))})}; call(put6_9205, undefined, t4684, uint32_t(3)); });
}
}
(void)(x_9208->v = ({ Value t4689 = x_9208->v; add(t4689, Value((num(gap3_9207) * (0.7 + (0.6 * num(({ const Value t4688[] = {seed2_8851->v, Value(985.0), get(out9_9204, NM(1), SITE(2949)), Value(k_9209)}; call(G.hash_29, undefined, t4688, uint32_t(4)); }))))))); }));
}
} }
return undefined;
}
// has8 16869
Value f325(Value c2_9231, Value k_9232, Box* REG_8854) { 
return element(element(REG_8854->v, get(c2_9231, NM(68), SITE(2994))), k_9232);
}
// nameOf2 16929
Value f355(Value t_9307) { Globals& G = *now_; 
return ({ const Value t4835 = element(G.SAME_262, t_9307); truthy(t4835) ? t4835 : t_9307; });
}
// each4 17474
Value f397(double a2_9441, Value b_9442, Value f3_9443, Box* find2_8891, Box* here3_8890, Box* journeys9_8861, Box* JOURNEYS_8855, Box* seed2_8851, Box* N8_8869, Box* chapters_8863, Box* build8_8887) { 
Value c2_9444 = f368(Value(a2_9441), here3_8890, journeys9_8861, JOURNEYS_8855, seed2_8851, N8_8869, chapters_8863, build8_8887);
while (true) {
{
(void)({ const Value t5018[] = {c2_9444}; call(f3_9443, undefined, t5018, uint32_t(1)); });
if (less(get(c2_9444, NM(65), SITE(3239)), b_9442, 3)) {
break;
}
(void)(c2_9444 = f368(add(get(c2_9444, NM(65), SITE(3240)), Value(0.01)), here3_8890, journeys9_8861, JOURNEYS_8855, seed2_8851, N8_8869, chapters_8863, build8_8887));
}
}
return undefined;
}
// function 18177
Value w444(const Call& c) { (void)c;     Value x_9781 = c[0]; 
return x_9781;
}
// skis 23201
Value w603(const Call& c) { (void)c;   const Value x_10400 = c.fn->held_()[0]; const Value y_10401 = c.fn->held_()[1]; const Value it_10402 = c.fn->held_()[2]; const Value tint4_10392 = c.fn->held_()[3]; const Value line8_10393 = c.fn->held_()[4]; const Value c2_10389 = c.fn->held_()[5]; const Value w_10390 = c.fn->held_()[6];   
for (Walk t7740(listed({Value(0.0), Value(0.075)})); t7740.next();) { Value q2_10453 = t7740.now();
(void)({ Value t7742 = listed({listed({Value((num(x_10400) - 0.74)), add(add(y_10401, Value(0.02)), q2_10453)}), listed({add(x_10400, Value(0.8)), add(add(y_10401, Value(0.1)), q2_10453)}), listed({add(x_10400, Value(0.9)), add(add(y_10401, Value(0.16)), q2_10453)})}); f516(t7742, 0.035, (truthy(q2_10453) ? it_10402 : ({ const Value t7741[] = {TX(424)}; call(tint4_10392, undefined, t7741, uint32_t(1)); })), line8_10393, c2_10389, w_10390); });
}
(void)({ Value t7744 = listed({listed({Value((num(x_10400) - 0.5)), Value((num(y_10401) - 0.02))}), listed({add(x_10400, Value(0.66)), add(y_10401, Value(0.02))})}); f516(t7744, 0.016, ({ const Value t7743[] = {TX(425)}; call(tint4_10392, undefined, t7743, uint32_t(1)); }), line8_10393, c2_10389, w_10390); });
return undefined;
}
// function 28199
Value w812(const Call& c) { (void)c;   const Value i_12021 = c.fn->held_()[0]; const Value ink_12029 = c.fn->held_()[1]; const Value z_12047 = c.fn->held_()[2];  Value K2_12058 = c[0]; 
return ({ const Value t12863 = f764(K2_12058, i_12021, ink_12029); ({ const Value t12864[] = {z_12047}; call(t12863, undefined, t12864, uint32_t(1)); }); });
}
// function 28783
Value w865(const Call& c) { (void)c;     Value a2_12275 = c[0]; 
return ({ const Value t13710 = a2_12275; ({ const Value t13711[] = {TX(48), Value(4.0)}; invoke(t13710, NM(904), SITE(8691), t13711, uint32_t(2)); }); });
}
// function 29050
Value w917(const Call& c) { (void)c;   const Value S37_12379 = c.fn->held_()[0];  Value a2_12381 = c[0]; Value i_12382 = c[1]; 
return ({ const Value t14299 = a2_12381; ({ const Value t14300[] = {add(Value((num(get(S37_12379, NM(0), SITE(9086))) - 1.0)), i_12382), get(S37_12379, NM(88), SITE(9087))}; invoke(t14299, NM(900), SITE(9088), t14300, uint32_t(2)); }); });
}
// function 29453
static Sleeper g987(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_12519 = c[0]; 
const Value t15144 = listOf(({ const Value t15143[] = {S37_12519, listed({TX(709), TX(663), TX(670)}), Value(2.0)}; call(G.group_969, undefined, t15143, uint32_t(3)); })); Value a2_12520 = element(t15144, 0.0); Value b_12521 = element(t15144, 1.0);
(void)(co_await Each{({ const Value t15145 = S37_12519; ({ const Value t15146[] = {({ const Value t15147 = a2_12520; ({ const Value t15148[] = {add(get(S37_12519, NM(0), SITE(9686)), Value(1.5)), get(S37_12519, NM(88), SITE(9687))}; invoke(t15147, NM(900), SITE(9688), t15148, uint32_t(2)); }); }), ({ const Value t15149 = b_12521; ({ const Value t15150[] = {Value((num(get(S37_12519, NM(0), SITE(9689))) - 1.5)), get(S37_12519, NM(88), SITE(9690))}; invoke(t15149, NM(900), SITE(9691), t15150, uint32_t(2)); }); })}; invoke(t15145, NM(240), SITE(9692), t15146, uint32_t(2)); }); })});
(void)({ const double t15151 = (-1.0); set(a2_12520, NM(96), Value(t15151), SITE(9693)); t15151; });
(void)({ const double t15152 = 1.0; set(b_12521, NM(96), Value(t15152), SITE(9694)); t15152; });
Value o_12522 = ({ const Value t15153 = S37_12519; ({ const Value t15154[] = {TX(936), get(S37_12519, NM(0), SITE(9695)), get(S37_12519, NM(88), SITE(9696)), made(SHAPE(183), {TX(1030)})}; invoke(t15153, NM(909), SITE(9697), t15154, uint32_t(4)); }); });
{ double i_12523 = 0.0;
for (; (i_12523 < 10.0); (i_12523 = (i_12523 + 1.0))) {
{
const Value t15156 = listOf((truthy(double(i32(i_12523) & i32(1.0))) ? listed({a2_12520, b_12521}) : listed({b_12521, a2_12520}))); Value p_12524 = element(t15156, 0.0); Value q2_12525 = element(t15156, 1.0);
(void)({ const Value t15157 = S37_12519; ({ const Value t15158[] = {TX(936), Value((-24.0)), p_12524}; invoke(t15157, NM(884), SITE(9698), t15158, uint32_t(3)); }); });
(void)({ const Value t15159 = S37_12519; ({ const Value t15160[] = {({ const Value t15161 = p_12524; ({ const Value t15162[] = {({ const Value t15163 = S37_12519; ({ const Value t15164[] = {TX(756), TX(941), TX(1031)}; invoke(t15163, NM(901), SITE(9699), t15164, uint32_t(3)); }); }), Value(0.8)}; invoke(t15161, NM(904), SITE(9700), t15162, uint32_t(2)); }); })}; invoke(t15159, NM(291), SITE(9701), t15160, uint32_t(1)); }); });
double t_12526 = 0.0;
while ((t_12526 < 1.0)) {
{
(void)(t_12526 = ({ double t15165 = t_12526; (t15165 + (num((co_await Rest{undefined})) / 1.0)); }));
(void)({ const Value t15169 = ({ Value t15168 = get(p_12524, NM(0), SITE(9702)); add(t15168, Value(({ double t15167 = ({ Value t15166 = get(q2_12525, NM(0), SITE(9703)); (num(t15166) - num(get(p_12524, NM(0), SITE(9704)))); }); (t15167 * t_12526); }))); }); set(o_12522, NM(0), t15169, SITE(9705)); t15169; });
(void)({ const double t15171 = (0.7 + ({ double t15170 = (7.0 * t_12526); (t15170 * (1.0 - t_12526)); })); set(o_12522, NM(616), Value(t15171), SITE(9706)); t15171; });
}
}
}
} }
(void)({ const double t15172 = 0.0; set(o_12522, NM(616), Value(t15172), SITE(9707)); t15172; });
(void)(co_await Each{({ const Value t15173 = S37_12519; ({ const Value t15174[] = {({ const Value t15175 = a2_12520; ({ const Value t15176[] = {TX(722), Value(2.0)}; invoke(t15175, NM(904), SITE(9708), t15176, uint32_t(2)); }); }), ({ const Value t15177 = b_12521; ({ const Value t15178[] = {TX(917), Value(2.0)}; invoke(t15177, NM(904), SITE(9709), t15178, uint32_t(2)); }); })}; invoke(t15173, NM(240), SITE(9710), t15174, uint32_t(2)); }); })});
(void)({ const bool t15179 = true; set(o_12522, NM(910), Value(t15179), SITE(9711)); t15179; });
(void)(co_await Each{({ const Value t15180 = S37_12519; ({ const Value t15181[] = {({ const Value t15182 = a2_12520; ({ const Value t15183[] = {Value(1.0)}; invoke(t15182, NM(906), SITE(9712), t15183, uint32_t(1)); }); }), ({ const Value t15184 = b_12521; ({ const Value t15185[] = {Value((-1.0))}; invoke(t15184, NM(906), SITE(9713), t15185, uint32_t(1)); }); })}; invoke(t15180, NM(240), SITE(9714), t15181, uint32_t(2)); }); })});
co_return undefined;
}
Value w987(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g987(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29477
Value w988(const Call& c) { (void)c;     Value S37_12527 = c[0]; 
return ({ Obj* t15186 = object(3); copyInto(t15186, ({ const Value t15187 = S37_12527; ({ const Value t15188[] = {TX(709)}; invoke(t15187, NM(891), SITE(9715), t15188, uint32_t(1)); }); })); t15186->put(NM(125), Value(4.0)); t15186->put(NM(126), ({ const Value t15189 = S37_12527; ({ const Value t15190[] = {TX(829), TX(931), TX(828)}; invoke(t15189, NM(901), SITE(9716), t15190, uint32_t(3)); }); })); Value{t15186}; });
}
// function 29616
static Sleeper g1012(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12573 = c[0]; 
Value l_12574 = ({ const Value t15502[] = {S37_12573, Value(function(w1013, "", 1, {}, 2)), Value(3.0)}; call(G.group_969, undefined, t15502, uint32_t(3)); });
(void)({ const Value t15503 = l_12574; ({ const Value t15504[] = {Value(function(w1014, "", 1, {}, 2))}; invoke(t15503, NM(12), SITE(9941), t15504, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15505 = S37_12573; ({ Arr* t15506 = array(1); spread(t15506, ({ const Value t15507 = l_12574; ({ const Value t15508[] = {Value(function(w1015, "", 2, {S37_12573}, 2))}; invoke(t15507, NM(41), SITE(9942), t15508, uint32_t(1)); }); })); const Value t15506r = invoke(t15505, NM(240), SITE(9943), t15506->a, uint32_t(t15506->n)); keep(t15506); t15506r; }); })});
(void)(co_await Each{({ const Value t15509 = S37_12573; ({ const Value t15510[] = {({ const Value t15511 = element(l_12574, 0.0); ({ const Value t15512[] = {TX(951), Value(5.0), made(SHAPE(98), {TX(951)})}; invoke(t15511, NM(904), SITE(9944), t15512, uint32_t(3)); }); }), ({ const Value t15513 = element(l_12574, 1.0); ({ const Value t15514[] = {TX(611), Value(5.0), made(SHAPE(98), {TX(615)})}; invoke(t15513, NM(904), SITE(9945), t15514, uint32_t(3)); }); }), ({ const Value t15515 = element(l_12574, 2.0); ({ const Value t15516[] = {TX(788), Value(5.0), made(SHAPE(98), {TX(739)})}; invoke(t15515, NM(904), SITE(9946), t15516, uint32_t(3)); }); })}; invoke(t15509, NM(240), SITE(9947), t15510, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15517 = element(l_12574, 0.0); ({ const Value t15518[] = {TX(460), Value(2.0)}; invoke(t15517, NM(904), SITE(9948), t15518, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15519 = S37_12573; ({ const Value t15520[] = {({ const Value t15521 = element(l_12574, 0.0); ({ const Value t15522[] = {TX(460), Value(3.0)}; invoke(t15521, NM(904), SITE(9949), t15522, uint32_t(2)); }); }), ({ const Value t15523 = element(l_12574, 1.0); ({ const Value t15524[] = {TX(611), Value(3.0), made(SHAPE(204), {TX(615), get(element(l_12574, 0.0), NM(96), SITE(9950))})}; invoke(t15523, NM(904), SITE(9951), t15524, uint32_t(3)); }); }), ({ const Value t15525 = element(l_12574, 2.0); ({ const Value t15526[] = {TX(783), Value(3.0)}; invoke(t15525, NM(904), SITE(9952), t15526, uint32_t(2)); }); })}; invoke(t15519, NM(240), SITE(9953), t15520, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15527 = S37_12573; ({ Arr* t15528 = array(1); spread(t15528, ({ const Value t15529 = l_12574; ({ const Value t15530[] = {Value(function(w1016, "", 1, {}, 2))}; invoke(t15529, NM(41), SITE(9954), t15530, uint32_t(1)); }); })); const Value t15528r = invoke(t15527, NM(240), SITE(9955), t15528->a, uint32_t(t15528->n)); keep(t15528); t15528r; }); })});
(void)(co_await Each{({ const Value t15531 = S37_12573; ({ Arr* t15532 = array(1); spread(t15532, ({ const Value t15533 = l_12574; ({ const Value t15534[] = {Value(function(w1017, "", 1, {}, 2))}; invoke(t15533, NM(41), SITE(9956), t15534, uint32_t(1)); }); })); const Value t15532r = invoke(t15531, NM(240), SITE(9957), t15532->a, uint32_t(t15532->n)); keep(t15532); t15532r; }); })});
co_return undefined;
}
Value w1012(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1012(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30370
static Sleeper g1122(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_12790 = c.fn->held_()[0]; Box* c2_12794 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D9_12792 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t17282 = S37_12790; ({ const Value t17283[] = {Value(0.4)}; invoke(t17282, NM(837), SITE(11105), t17283, uint32_t(1)); }); })});
(void)({ const bool t17284 = false; set(c2_12794->v, NM(933), Value(t17284), SITE(11106)); t17284; });
if (truthy(get(c2_12794->v, NM(410), SITE(11107)))) {
(void)(co_await Each{({ const Value t17285 = c2_12794->v; ({ const Value t17286[] = {D9_12792, get(G.Z_987, NM(93), SITE(11108)), made(SHAPE(185), {Value(true)})}; invoke(t17285, NM(900), SITE(11109), t17286, uint32_t(3)); }); })});
}
(void)({ const Value t17287 = D9_12792; set(c2_12794->v, NM(0), t17287, SITE(11110)); t17287; });
(void)({ Value t17289 = c2_12794->v; ({ const Value t17288 = get(G.Z_987, NM(93), SITE(11111)); set(t17289, NM(88), t17288, SITE(11112)); t17288; }); });
(void)({ const double t17290 = (-1.0); set(c2_12794->v, NM(96), Value(t17290), SITE(11113)); t17290; });
co_return undefined;
}
Value w1122(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1122(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30929
static Sleeper g1171(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12928 = c[0]; 
Value c2_12929 = ({ const Value t18372 = S37_12928; ({ const Value t18373[] = {TX(1150), add(get(S37_12928, NM(0), SITE(11892)), Value(0.6)), add(get(S37_12928, NM(88), SITE(11893)), Value(0.06)), made(SHAPE(238), {TX(826), Value(2.0), listed({TX(828), TX(829), TX(830)})})}; invoke(t18372, NM(909), SITE(11894), t18373, uint32_t(4)); }); }); Value a2_12930 = ({ const Value t18374 = S37_12928; ({ const Value t18375[] = {TX(662), TX(35)}; invoke(t18374, NM(902), SITE(11895), t18375, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18376 = a2_12930; ({ const Value t18377[] = {Value((num(get(S37_12928, NM(0), SITE(11896))) - 0.8)), get(S37_12928, NM(88), SITE(11897))}; invoke(t18376, NM(900), SITE(11898), t18377, uint32_t(2)); }); })});
(void)({ const double t18378 = 1.0; set(a2_12930, NM(96), Value(t18378), SITE(11899)); t18378; });
(void)(co_await Each{({ const Value t18379 = a2_12930; ({ const Value t18380[] = {TX(173), Value(4.0)}; invoke(t18379, NM(904), SITE(11900), t18380, uint32_t(2)); }); })});
Value l_12931 = Value(array());
{ double i_12932 = 0.0;
for (; (i_12932 < 6.0); (i_12932 = (i_12932 + 1.0))) {
(void)({ const Value t18382 = l_12931; ({ const Value t18383[] = {({ const Value t18384 = S37_12928; ({ const Value t18385[] = {TX(1028), null, made(SHAPE(179), {({ Value t18386 = add(element(get(S37_12928, NM(296), SITE(11901)), 1.0), Value(1.0)); add(t18386, Value((i_12932 * 0.9))); }), Value(({ double t18387 = (num(get(S37_12928, NM(88), SITE(11902))) - 0.2); (t18387 + (i_12932 * 0.06)); })), ({ const Value t18388 = S37_12928; ({ const Value t18389[] = {Value(0.8), Value(1.15)}; invoke(t18388, NM(97), SITE(11903), t18389, uint32_t(2)); }); })})}; invoke(t18384, NM(903), SITE(11904), t18385, uint32_t(3)); }); })}; invoke(t18382, NM(5), SITE(11905), t18383, uint32_t(1)); }); });
} }
(void)({ const Value t18390 = S37_12928; ({ const Value t18391[] = {TX(571), Value((-6.0)), element(l_12931, 0.0)}; invoke(t18390, NM(884), SITE(11906), t18391, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18392 = S37_12928; ({ Arr* t18393 = array(1); spread(t18393, ({ const Value t18394 = l_12931; ({ const Value t18395[] = {Value(function(w1172, "", 2, {S37_12928}, 2))}; invoke(t18394, NM(41), SITE(11907), t18395, uint32_t(1)); }); })); const Value t18393r = invoke(t18392, NM(240), SITE(11908), t18393->a, uint32_t(t18393->n)); keep(t18393); t18393r; }); })});
(void)({ const Value t18396 = l_12931; ({ const Value t18397[] = {Value(function(w1173, "", 2, {S37_12928}, 2))}; invoke(t18396, NM(12), SITE(11909), t18397, uint32_t(1)); }); });
(void)({ const Value t18398 = S37_12928; ({ const Value t18399[] = {TX(977), Value((-10.0)), a2_12930}; invoke(t18398, NM(884), SITE(11910), t18399, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18400 = a2_12930; ({ const Value t18401[] = {TX(917), Value(1.5)}; invoke(t18400, NM(904), SITE(11911), t18401, uint32_t(2)); }); })});
(void)({ const Value t18402 = TX(617); set(a2_12930, NM(10), t18402, SITE(11912)); t18402; });
{ double i_12937 = 0.0;
for (; (i_12937 < 3.0); (i_12937 = (i_12937 + 1.0))) {
{
(void)(co_await Each{({ const Value t18404 = a2_12930; ({ const Value t18405[] = {Value(({ double t18406 = (num(get(S37_12928, NM(0), SITE(11913))) - 0.8); (t18406 + (i_12937 * 0.9)); })), get(S37_12928, NM(88), SITE(11914)), made(SHAPE(185), {Value(true)})}; invoke(t18404, NM(900), SITE(11915), t18405, uint32_t(3)); }); })});
(void)({ const Value t18407 = S37_12928; ({ const Value t18408[] = {TX(571), Value((-8.0)), element(l_12931, i_12937)}; invoke(t18407, NM(884), SITE(11916), t18408, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18409 = a2_12930; ({ const Value t18410[] = {TX(618), Value(1.6)}; invoke(t18409, NM(904), SITE(11917), t18410, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18411 = S37_12928; ({ const Value t18412[] = {Value(1.0)}; invoke(t18411, NM(837), SITE(11918), t18412, uint32_t(1)); }); })});
}
} }
(void)({ const Value t18413 = l_12931; ({ const Value t18414[] = {Value(function(w1174, "", 1, {}, 2))}; invoke(t18413, NM(12), SITE(11919), t18414, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18415 = S37_12928; ({ Arr* t18416 = array(1); spread(t18416, ({ const Value t18417 = l_12931; ({ const Value t18418[] = {Value(function(w1175, "", 2, {S37_12928}, 2))}; invoke(t18417, NM(41), SITE(11920), t18418, uint32_t(1)); }); })); const Value t18416r = invoke(t18415, NM(240), SITE(11921), t18416->a, uint32_t(t18416->n)); keep(t18416); t18416r; }); })});
(void)({ const Value t18419 = ({ 0.0; undefined; }); set(a2_12930, NM(10), t18419, SITE(11922)); t18419; });
(void)(co_await Each{({ const Value t18420 = a2_12930; ({ const Value t18421[] = {TX(753), Value(3.0)}; invoke(t18420, NM(904), SITE(11923), t18421, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18422 = a2_12930; ({ const Value t18423[] = {TX(722), Value(2.0)}; invoke(t18422, NM(904), SITE(11924), t18423, uint32_t(2)); }); })});
(void)({ const bool t18424 = true; set(c2_12929, NM(910), Value(t18424), SITE(11925)); t18424; });
(void)(co_await Each{({ const Value t18425 = a2_12930; ({ const Value t18426[] = {Value((-1.0))}; invoke(t18425, NM(906), SITE(11926), t18426, uint32_t(1)); }); })});
co_return undefined;
}
Value w1171(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1171(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31035
Value w1188(const Call& c) { (void)c;     Value q2_12962 = c[0]; 
return ({ const Value t18627 = q2_12962; ({ const Value t18628[] = {TX(753), Value(3.0)}; invoke(t18627, NM(904), SITE(12063), t18628, uint32_t(2)); }); });
}
// function 32140
Value w1316(const Call& c) { Globals& G = *now_; (void)c;     Value a2_13338 = c[0]; 
return ({ const Value t20939 = a2_13338; ({ const Value t20940[] = {Value((-1.0)), G.slow_981}; invoke(t20939, NM(906), SITE(13512), t20940, uint32_t(2)); }); });
}
// bound 33584
static Sleeper g1342(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13455 = c[0]; Value a2_13456 = c[1]; Value x_13457 = c[2]; Value t21711 = c[3]; if (t21711.undef()) t21711 = Value(0.34); Value high4_13458 = t21711; 
double d_13459 = (less(x_13457, get(a2_13456, NM(0), SITE(14016)), 1) ? 1.0 : (-1.0));
(void)({ const double t21712 = d_13459; set(a2_13456, NM(96), Value(t21712), SITE(14017)); t21712; });
while ((((num(x_13457) - num(get(a2_13456, NM(0), SITE(14018)))) * d_13459) > 0.05)) {
{
{ double n3_13464 = 0.0;
for (; truthy(({ const bool t21717 = (n3_13464 < 600.0); !t21717 ? Value(t21717) : ({ const Value t21714 = get(S37_13455, NM(854), SITE(14019)); ({ const Value t21715[] = {({ Value t21716 = get(a2_13456, NM(0), SITE(14020)); add(t21716, Value((d_13459 * Jmin(1.8, (std::fabs((num(x_13457) - num(get(a2_13456, NM(0), SITE(14021))))) + 0.3))))); }), get(a2_13456, NM(88), SITE(14022)), get(a2_13456, NM(0), SITE(14023)), get(a2_13456, NM(88), SITE(14024))}; invoke(t21714, NM(923), SITE(14025), t21715, uint32_t(4)); }); }); })); (n3_13464 = (n3_13464 + 1.0))) {
(void)(co_await Rest{undefined});
} }
double t_13460 = 0.0;
Value x02_13461 = get(a2_13456, NM(0), SITE(14026)); double w_13462 = Jmin(1.5, std::fabs((num(x_13457) - num(x02_13461)))); double T4_13463 = (2.0 * std::sqrt(((2.0 * num(high4_13458)) / 1.62)));
(void)({ const Value t21718 = TX(941); set(a2_13456, NM(95), t21718, SITE(14027)); t21718; });
while ((t_13460 < 1.0)) {
{
(void)(t_13460 = Jmin(1.0, ({ double t21719 = t_13460; (t21719 + (num((co_await Rest{undefined})) / T4_13463)); })));
(void)({ const Value t21720 = add(x02_13461, Value(((d_13459 * w_13462) * t_13460))); set(a2_13456, NM(0), t21720, SITE(14028)); t21720; });
(void)({ const double t21723 = ({ double t21722 = ({ double t21721 = (4.0 * num(high4_13458)); (t21721 * t_13460); }); (t21722 * (1.0 - t_13460)); }); set(a2_13456, NM(616), Value(t21723), SITE(14029)); t21723; });
}
}
(void)({ const double t21724 = 0.0; set(a2_13456, NM(616), Value(t21724), SITE(14030)); t21724; });
(void)({ const Value t21725 = TX(51); set(a2_13456, NM(95), t21725, SITE(14031)); t21725; });
(void)(co_await Each{({ const Value t21726 = S37_13455; ({ const Value t21727[] = {Value(0.16)}; invoke(t21726, NM(837), SITE(14032), t21727, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1342(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1342(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33658
Value w1351(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_13495 = c.fn->held_()[0];  Value a2_13498 = c[0]; Value i_13499 = c[1]; 
return ({ const Value t21921 = a2_13498; ({ const Value t21922[] = {Value(({ Value t21923 = get(S37_13495, NM(0), SITE(14143)); (num(t21923) - (truthy(i_13499) ? ((-0.4) - (num(i_13499) * 0.8)) : 1.6)); })), get(S37_13495, NM(88), SITE(14144)), G.slow2_997}; invoke(t21921, NM(900), SITE(14145), t21922, uint32_t(3)); }); });
}
// function 33724
Value w1368(const Call& c) { (void)c;     Value a2_13532 = c[0]; 
return ({ const Value t22091 = a2_13532; ({ const Value t22092[] = {TX(50), Value(5.0)}; invoke(t22091, NM(904), SITE(14249), t22092, uint32_t(2)); }); });
}
// function 34078
Value w1425(const Call& c) { Globals& G = *now_; (void)c;   Box* x2_13682 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_13684 = c.fn->held_()[1];  Value a2_13688 = c[0]; Value b_13689 = c[1]; 
return (({ Value t22790 = ({ Value t22786 = ({ const Value t22784[] = {Value((num(b_13689) - num(x2_13682->v)))}; call(G.abs6_1004, undefined, t22784, uint32_t(1)); }); add(t22786, Value((num(({ const Value t22785[] = {Value((num(b_13689) - num(X_13684)))}; call(G.abs6_1004, undefined, t22785, uint32_t(1)); })) * 0.5))); }); less(t22790, ({ Value t22789 = ({ const Value t22787[] = {Value((num(a2_13688) - num(x2_13682->v)))}; call(G.abs6_1004, undefined, t22787, uint32_t(1)); }); add(t22789, Value((num(({ const Value t22788[] = {Value((num(a2_13688) - num(X_13684)))}; call(G.abs6_1004, undefined, t22788, uint32_t(1)); })) * 0.5))); }), 0); }) ? b_13689 : a2_13688);
}
// pose 37156
Value f1470(Value g_13995, Value q2_13996, Value K_13997) { Globals& G = *now_; 
Value T4_13998 = get(g_13995, NM(970), SITE(15562)); Value B12_13999 = ({ const Value t23643 = ({ Value t23640; t23640 = ({ const Value t23641 = get(get(get(K_13997, NM(101), SITE(15563)), NM(63), SITE(15564)), NM(998), SITE(15565)); if (t23641.none()) goto L23639; element(t23641, get(q2_13996, NM(117), SITE(15566))); }); L23639: t23640; }); truthy(t23643) ? t23643 : ({ Value t23642 = G.BEASTS_813; element(t23642, get(q2_13996, NM(117), SITE(15567))); }); }); Value wild3_14000 = ({ Value t23644 = G.WILD2_1064; element(t23644, get(q2_13996, NM(117), SITE(15568))); }); bool still11_14001 = (!truthy(get(q2_13996, NM(81), SITE(15569))) && !truthy(get(q2_13996, NM(999), SITE(15570)))); Value sit2_14002 = ({ const Value t23647 = ({ const Value t23646 = ({ const Value t23645 = get(T4_13998, NM(1000), SITE(15571)); !truthy(t23645) ? t23645 : Value(equal(get(q2_13996, NM(1001), SITE(15572)), TX(51))); }); !truthy(t23646) ? t23646 : Value(less(get(q2_13996, NM(740), SITE(15573)), Value(0.6), 0)); }); !truthy(t23647) ? t23647 : Value(still11_14001); }); double r_14003 = std::sin(({ double t23649 = ({ Value t23648 = get(K_13997, NM(105), SITE(15574)); (num(t23648) * (0.13 + (0.1 * num(get(q2_13996, NM(740), SITE(15575)))))); }); (t23649 + (num(get(q2_13996, NM(333), SITE(15576))) * 2.1)); })); Value hide_14004 = ({ Value t23651; t23651 = ({ const Value t23653 = ({ Value t23652 = G.HIDES_1079; element(t23652, get(q2_13996, NM(117), SITE(15577))); }); if (t23653.none()) goto L23650; element(t23653, std::floor(({ Value t23655 = get(q2_13996, NM(740), SITE(15578)); (num(t23655) * num(lengthOf(({ Value t23654 = G.HIDES_1079; element(t23654, get(q2_13996, NM(117), SITE(15579))); }), SITE(15580)))); }))); }); L23650: t23651; }); double hop2_14005 = (truthy(({ const Value t23657 = get(q2_13996, NM(616), SITE(15583)); !truthy(t23657) ? t23657 : get(T4_13998, NM(1002), SITE(15584)); })) ? ({ Value t23656 = get(T4_13998, NM(1002), SITE(15581)); (num(t23656) * std::fabs(std::sin((num(get(q2_13996, NM(200), SITE(15582))) * 0.9)))); }) : 0.0);
if (!truthy(B12_13999)) {
return null;
}
return made(SHAPE(278), {B12_13999, (truthy(sit2_14002) ? get(T4_13998, NM(1000), SITE(15585)) : get(q2_13996, NM(117), SITE(15586))), made(SHAPE(279), {get(q2_13996, NM(96), SITE(15587)), (still11_14001 ? ({ 0.0; undefined; }) : (truthy(wild3_14000) ? get(q2_13996, NM(200), SITE(15588)) : Value(({ double t23660 = ((num(get(q2_13996, NM(200), SITE(15589))) * 2.0) * M_PI); (t23660 / num(({ const Value t23659 = ({ const Value t23658[] = {get(q2_13996, NM(117), SITE(15590)), Value((!!truthy(get(q2_13996, NM(311), SITE(15591))) && !!truthy(get(q2_13996, NM(81), SITE(15592))))), get(q2_13996, NM(160), SITE(15593))}; call(G.STRIDE_766, undefined, t23658, uint32_t(3)); }); truthy(t23659) ? t23659 : Value((0.8 * num(get(B12_13999, NM(407), SITE(15594))))); }))); })))), ({ double t23661 = (num(get(g_13995, NM(97), SITE(15595))) * 31.0); add(Value(t23661), get(q2_13996, NM(333), SITE(15596))); }), Value((!!truthy(get(q2_13996, NM(311), SITE(15597))) && !!truthy(get(q2_13996, NM(81), SITE(15598))))), (truthy(({ const Value t23662 = wild3_14000; !truthy(t23662) ? t23662 : Value(hop2_14005); })) ? Value(hop2_14005) : ({ 0.0; undefined; })), Value((((still11_14001 && !equal(get(q2_13996, NM(1001), SITE(15599)), TX(1339))) && !truthy(get(g_13995, NM(1004), SITE(15600)))) ? (num(({ const Value t23663[] = {Value(r_14003), Value(0.25), Value(0.6)}; call(G.ease_28, undefined, t23663, uint32_t(3)); })) * 0.8) : 0.0)), Value(({ double t23664 = (num(get(K_13997, NM(105), SITE(15601))) * 1.4); (t23664 + (num(get(q2_13996, NM(333), SITE(15602))) * 2.0)); })), get(q2_13996, NM(160), SITE(15603)), (equal(get(q2_13996, NM(117), SITE(15606)), TX(1147)) ? ({ Value t23666 = G.COATS2_1078; element(t23666, std::floor(({ Value t23665 = get(q2_13996, NM(740), SITE(15604)); (num(t23665) * num(lengthOf(G.COATS2_1078, SITE(15605)))); }))); }) : ({ 0.0; undefined; })), (equal(get(q2_13996, NM(117), SITE(15608)), TX(1147)) ? Value(Jmod(num(get(q2_13996, NM(333), SITE(15607))), 4.0)) : ({ 0.0; undefined; })), (equal(get(q2_13996, NM(117), SITE(15610)), TX(1340)) ? Value((Jmod(num(get(q2_13996, NM(333), SITE(15609))), 5.0) > 0.0)) : ({ 0.0; undefined; })), ({ Value t23668; t23668 = ({ const Value t23669 = hide_14004; if (t23669.none()) goto L23667; element(t23669, 0.0); }); L23667: t23668; }), ({ Value t23671; t23671 = ({ const Value t23672 = hide_14004; if (t23672.none()) goto L23670; element(t23672, 1.0); }); L23670: t23671; }), get(T4_13998, NM(764), SITE(15611)), (equal(get(q2_13996, NM(117), SITE(15614)), TX(1032)) ? Value((truthy(({ const Value t23673 = get(q2_13996, NM(999), SITE(15612)); truthy(t23673) ? t23673 : get(g_13995, NM(1004), SITE(15613)); })) ? 0.9 : (0.3 + (0.3 * r_14003)))) : ({ 0.0; undefined; }))})});
}
// function 38932
Value w1516(const Call& c) { (void)c;   const double x12_14453 = num(c.fn->held_()[0]); const double yc_14466 = num(c.fn->held_()[1]);  Value e_14484 = c[0]; 
return listed({listed({Value((x12_14453 - 1.5)), Value(yc_14466)}), listed({Value((x12_14453 + (num(e_14484) / 3.0))), Value((yc_14466 + 0.6))}), listed({add(Value(x12_14453), e_14484), Value((yc_14466 + (num(e_14484) / 3.0)))})});
}
// h4 44937
double f1673(double a2_15955, double b_15956, Value seed2_15944, Value r_15945, double i_15946, Box* n3_15950) { Globals& G = *now_; 
return (a2_15955 + ((b_15956 - a2_15955) * num(({ const Value t28110[] = {seed2_15944, add(Value(3260.0), get(r_15945, NM(1168), SITE(18256))), Value(i_15946), (n3_15950->v = Value((num(n3_15950->v) + 1.0)))}; call(G.hash_29, undefined, t28110, uint32_t(4)); }))));
}
// startAt 46134
Value w1706(const Call& c) { Globals& G = *now_; (void)c;     Value world_16310 = c[0]; Value kind3_16311 = c[1]; Value t28575 = c[2]; if (t28575.undef()) t28575 = Value(object()); const Value t28576 = t28575; needObject(t28576); Value t28577 = get(t28576, NM(1251), SITE(18691)); if (t28577.undef()) t28577 = get(global(NM(39), SITE(18692)), NM(1252), SITE(18693)); Value rnd5_16312 = t28577; Value t28578 = get(t28576, NM(921), SITE(18694)); if (t28578.undef()) t28578 = null; Value now4_16313 = t28578; 
const Value t28579 = listOf(f1703(world_16310, 0.0, 0.0)); Value up6_16314 = element(t28579, 0.0); Value down5_16315 = element(t28579, 1.0); Value a2_16316 = ({ const Value t28580 = up6_16314; !t28580.none() ? t28580 : Value(6.5); }); Value b_16317 = ({ const Value t28581 = down5_16315; !t28581.none() ? t28581 : Value(18.5); });
if (equal(kind3_16311, Value(7.0))) {
(void)(kind3_16311 = Value((1.0 + std::floor((num(call(rnd5_16312, undefined, nullptr, uint32_t(0))) * 6.0)))));
}
return (equal(kind3_16311, Value(1.0)) ? Value((num(a2_16316) - 0.35)) : (equal(kind3_16311, Value(2.0)) ? ({ const Value t28582[] = {a2_16316, Value(12.0), Value(0.42)}; call(G.mix_26, undefined, t28582, uint32_t(3)); }) : (equal(kind3_16311, Value(3.0)) ? Value(12.4) : (equal(kind3_16311, Value(4.0)) ? ({ const Value t28583[] = {Value(12.4), b_16317, Value(0.6)}; call(G.mix_26, undefined, t28583, uint32_t(3)); }) : (equal(kind3_16311, Value(5.0)) ? Value((num(b_16317) - 0.15)) : (equal(kind3_16311, Value(6.0)) ? Value(23.2) : ({ const Value t28586 = now4_16313; !t28586.none() ? t28586 : ({ const Value t28584 = Value(function(w1707, "", 1, {}, 2)); ({ const Value t28585[] = {construct(global(NM(491), SITE(18695)), nullptr, uint32_t(0))}; call(t28584, undefined, t28585, uint32_t(1)); }); }); })))))));
}
// function 49369
Value w1754(const Call& c) { (void)c;   const Value c2_16486 = c.fn->held_()[0]; Box* e_16561 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value m3_16497 = c.fn->held_()[2]; const Value q2_16484 = c.fn->held_()[3]; const double mid6_16510 = num(c.fn->held_()[4]); const Value dip2_16509 = c.fn->held_()[5]; const Value sd_16507 = c.fn->held_()[6];  Value p_16564 = c[0]; Value i_16565 = c[1]; 
return ({ const Value t29416 = c2_16486; const Value t29417 = element(t29416, (truthy(i_16565) ? TX(89) : TX(90))); ({ const Value t29418[] = {element(p_16564, 0.0), Value(({ Value t29420 = element(p_16564, 1.0); (num(t29420) - (({ Value t29419 = e_16561->v; f1752(t29419, element(p_16564, 3.0), q2_16484, mid6_16510, dip2_16509, sd_16507); }) * num(m3_16497))); }))}; call(t29417, t29416, t29418, uint32_t(2)); }); });
}
// groundwork 49581
Value f1770(Value K_16712, double n3_16713, Value z_16714, Value z2_16715, Value o_16716) { Globals& G = *now_; 
const Value t29522 = K_16712; needObject(t29522); Value c2_16717 = get(t29522, NM(110), SITE(19106)); Value css11_16718 = get(t29522, NM(198), SITE(19107)); Value mixc14_16719 = get(t29522, NM(199), SITE(19108)); Value L3_16720 = get(t29522, NM(154), SITE(19109)); Value PX_16721 = get(t29522, NM(268), SITE(19110)); Value PY_16722 = get(t29522, NM(269), SITE(19111)); Value world_16723 = get(t29522, NM(101), SITE(19112)); Value land_16724 = get(t29522, NM(63), SITE(19113)); Value white2_16725 = get(t29522, NM(307), SITE(19114)); Value f3_16726 = get(t29522, NM(166), SITE(19115)); Value dz_16727 = get(t29522, NM(257), SITE(19116)); Value s2_16728 = get(t29522, NM(64), SITE(19117)); Value box10_16729 = get(t29522, NM(212), SITE(19118)); Value right_16730 = get(t29522, NM(272), SITE(19119)); Value RG_16731 = get(t29522, NM(351), SITE(19120)); Value frost_16732 = get(t29522, NM(253), SITE(19121)); Value dry6_16733 = get(t29522, NM(326), SITE(19122)); Value smear_16734 = get(t29522, NM(349), SITE(19123)); Value tone3_16735 = get(t29522, NM(256), SITE(19124)); Value airy2_16736 = get(t29522, NM(264), SITE(19125)); Value BLACK22_16737 = get(t29522, NM(1006), SITE(19126)); Value seaNow_16738 = get(t29522, NM(1265), SITE(19127)); Value rill_16739 = get(o_16716, NM(1266), SITE(19128)); Value G15_16740 = element(G.CELL8_1437, n3_16713); Value sd_16741 = get(world_16723, NM(86), SITE(19129));
if ((!truthy(G15_16740) || !truthy(z2_16715))) {
return undefined;
}
double m3_16742 = (num(f3_16726) / num(add(z_16714, dz_16727))); double blur3_16743 = (num(smear_16734) * m3_16742); double crisp_16744 = (1.0 - num(({ const Value t29523[] = {Value(((blur3_16743 - 2.0) / 12.0))}; call(G.clamp_25, undefined, t29523, uint32_t(1)); })));
if (((crisp_16744 < 0.04) || less(white2_16725, Value(0.55), 1))) {
return undefined;
}
double clear2_16745 = ({ double t29526 = ((1.0 - num(({ const Value t29524[] = {white2_16725, Value(0.15), Value(0.55)}; call(G.ease1_1439, undefined, t29524, uint32_t(3)); }))) * crisp_16744); (t29526 * (1.0 - num(({ const Value t29525[] = {z_16714}; call(airy2_16736, undefined, t29525, uint32_t(1)); })))); }); double a2_16746 = (std::floor(((num(s2_16728) - (({ Value t29527 = get(o_16716, NM(1169), SITE(19130)); (num(t29527) - num(get(box10_16729, NM(0), SITE(19131)))); }) / m3_16742)) / num(G15_16740))) - 2.0); double b_16747 = (std::ceil((num(add(s2_16728, Value(((num(right_16730) - num(get(o_16716, NM(1169), SITE(19132)))) / m3_16742)))) / num(G15_16740))) + 1.0); Value at14_16748 = ({ const Value t29529 = ({ const Value t29532 = land_16724; Value t29531 = get(t29532, NM(1267), SITE(19133)); if (!truthy(t29531)) { t29531 = Value(array()); set(t29532, NM(1267), t29531, SITE(19134)); } t29531; }); const Value t29530 = Value(n3_16713); Value t29528 = element(t29529, t29530); if (!truthy(t29528)) { t29528 = made(SHAPE(328), {({ const Value t29534 = ({ const Value t29533[] = {Value(512.0)}; construct(global(NM(1268), SITE(19135)), t29533, uint32_t(1)); }); ({ const Value t29535[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t29534, NM(143), SITE(19136), t29535, uint32_t(1)); }); }), Value(array())}); put(t29529, t29530, t29528); } t29528; });

Value l_16750 = Value(array());
{ double i_16778 = a2_16746;
for (; (i_16778 <= b_16747); (i_16778 = (i_16778 + 1.0))) {
{
double q2_16779 = double(i32(i_16778) & i32(511.0));
if (({ Value t29537 = element(get(at14_16748, NM(92), SITE(19137)), q2_16779); !equal(t29537, Value(i_16778)); })) {
{
(void)({ Value t29539 = get(at14_16748, NM(92), SITE(19138)); ({ const double t29538 = i_16778; put(t29539, Value(q2_16779), Value(t29538)); t29538; }); });
(void)({ Value t29541 = get(at14_16748, NM(150), SITE(19139)); ({ const Value t29540 = f1771(i_16778, sd_16741, n3_16713, G15_16740, world_16723, RG_16731, z_16714, z2_16715, land_16724, seaNow_16738, rill_16739); put(t29541, Value(q2_16779), t29540); t29540; }); });
}
}
Value p_16780 = element(get(at14_16748, NM(150), SITE(19140)), q2_16779);
if (!truthy(p_16780)) {
continue;
}
Value y_16781 = ({ const Value t29542[] = {({ const Value t29543[] = {element(get(p_16780, NM(186), SITE(19141)), 0.0), z_16714}; call(PY_16722, undefined, t29543, uint32_t(2)); }), ({ const Value t29544[] = {element(get(p_16780, NM(186), SITE(19142)), 1.0), z2_16715}; call(PY_16722, undefined, t29544, uint32_t(2)); }), get(p_16780, NM(834), SITE(19143))}; call(G.mix_26, undefined, t29542, uint32_t(3)); }); Value x_16782 = ({ const Value t29545[] = {get(p_16780, NM(90), SITE(19144)), get(p_16780, NM(1269), SITE(19145))}; call(PX_16721, undefined, t29545, uint32_t(2)); });
double open11_16783 = (({ Value t29548 = ({ const Value t29546[] = {element(get(p_16780, NM(186), SITE(19146)), 1.0), z2_16715}; call(PY_16722, undefined, t29546, uint32_t(2)); }); (num(t29548) - num(({ const Value t29547[] = {element(get(p_16780, NM(186), SITE(19147)), 0.0), z_16714}; call(PY_16722, undefined, t29547, uint32_t(2)); }))); }) - 1.0); double k_16784 = (num(f3_16726) / num(add(get(p_16780, NM(1269), SITE(19148)), dz_16727)));
if ((less(y_16781, add(get(K_16712, NM(266), SITE(19149)), Value(4.0)), 1) || (open11_16783 < 0.0))) {
continue;
}
(void)({ const Value t29549 = l_16750; ({ const Value t29550[] = {listed({p_16780, x_16782, y_16781, Value((k_16784 * Jmin(1.0, (open11_16783 / (1.2 * k_16784))))), Value(k_16784)})}; invoke(t29549, NM(5), SITE(19150), t29550, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(l_16750, SITE(19151)))) {
return undefined;
}
Value ground4_16751 = get(o_16716, NM(342), SITE(19152)); double day17_16752 = (0.35 + (0.65 * num(get(L3_16720, NM(231), SITE(19153))))); Value dark4_16753 = ({ const Value t29551[] = {ground4_16751, BLACK22_16737, Value(0.5)}; call(mixc14_16719, undefined, t29551, uint32_t(3)); }); Value pale2_16754 = ({ const Value t29552[] = {ground4_16751, ({ const Value t29553 = L3_16720; ({ const Value t29554[] = {get(o_16716, NM(174), SITE(19154))}; invoke(t29553, NM(190), SITE(19155), t29554, uint32_t(1)); }); }), Value(0.5)}; call(mixc14_16719, undefined, t29552, uint32_t(3)); });
for (Walk t29555(listed({Value(0.0), Value(1.0)})); t29555.next();) { Value side7_16789 = t29555.now();
(void)({ Value t29556 = (truthy(side7_16789) ? pale2_16754 : dark4_16753); double t29557 = (((truthy(side7_16789) ? 0.2 : 0.17) * clear2_16745) * day17_16752); f1773(t29556, t29557, Value(function(w1774, "", 5, {side7_16789, PY_16722, z_16714, z2_16715, box10_16729, right_16730, c2_16717}, 2)), c2_16717, l_16750, css11_16718, tone3_16735, z_16714); });
}
Value soil_16756 = ({ const Value t29558[] = {get(o_16716, NM(1270), SITE(19156)), ground4_16751, Value(0.3)}; call(mixc14_16719, undefined, t29558, uint32_t(3)); });
(void)({ Value t29560 = ({ const Value t29559[] = {soil_16756, BLACK22_16737, Value(0.4)}; call(mixc14_16719, undefined, t29559, uint32_t(3)); }); f1773(t29560, ((0.5 * clear2_16745) * day17_16752), Value(function(w1777, "", 4, {c2_16717}, 2)), c2_16717, l_16750, css11_16718, tone3_16735, z_16714); });
(void)f1773(soil_16756, (0.75 * clear2_16745), Value(function(w1778, "", 4, {c2_16717}, 2)), c2_16717, l_16750, css11_16718, tone3_16735, z_16714);

(void)({ Value t29562 = ({ const Value t29561[] = {get(o_16716, NM(315), SITE(19157)), BLACK22_16737, Value(0.28)}; call(mixc14_16719, undefined, t29561, uint32_t(3)); }); f1773(t29562, (0.85 * clear2_16745), Value(function(w1780, "", 4, {c2_16717}, 2)), c2_16717, l_16750, css11_16718, tone3_16735, z_16714); });
(void)({ Value t29566 = ({ const Value t29563[] = {get(o_16716, NM(315), SITE(19158)), ({ const Value t29564 = L3_16720; ({ const Value t29565[] = {listed({Value(226.0), Value(214.0), Value(194.0)})}; invoke(t29564, NM(190), SITE(19159), t29565, uint32_t(1)); }); }), Value(0.3)}; call(mixc14_16719, undefined, t29563, uint32_t(3)); }); f1773(t29566, ((0.7 * clear2_16745) * day17_16752), Value(function(w1781, "", 4, {c2_16717}, 2)), c2_16717, l_16750, css11_16718, tone3_16735, z_16714); });

if (less(z_16714, Value(300.0), 0)) {
{
(void)({ Value t29568 = ({ const Value t29567[] = {get(o_16716, NM(832), SITE(19160)), BLACK22_16737, Value(0.34)}; call(mixc14_16719, undefined, t29567, uint32_t(3)); }); f1773(t29568, (0.7 * clear2_16745), Value(function(w1783, "", 4, {o_16716, c2_16717}, 2)), c2_16717, l_16750, css11_16718, tone3_16735, z_16714); });
(void)({ Value t29572 = ({ const Value t29569[] = {get(o_16716, NM(832), SITE(19161)), ({ const Value t29570 = L3_16720; ({ const Value t29571[] = {get(o_16716, NM(174), SITE(19162))}; invoke(t29570, NM(190), SITE(19163), t29571, uint32_t(1)); }); }), Value(0.25)}; call(mixc14_16719, undefined, t29569, uint32_t(3)); }); f1773(t29572, ((0.75 * clear2_16745) * day17_16752), Value(function(w1784, "", 4, {o_16716, c2_16717}, 2)), c2_16717, l_16750, css11_16718, tone3_16735, z_16714); });
}
}
if (truthy(({ const Value t29574 = ({ const bool t29573 = less(z_16714, Value(160.0), 0); !t29573 ? Value(t29573) : get(o_16716, NM(1271), SITE(19164)); }); !truthy(t29574) ? t29574 : Value(less(get(L3_16720, NM(231), SITE(19165)), Value(0.1), 1)); }))) {
{ Box* q2_16858 = box(Value(0.0));
for (bool t29575 = false;; t29575 = true) { if (t29575) { q2_16858 = box(q2_16858->v); (q2_16858->v = Value((num(q2_16858->v) + 1.0)));
 } if (!({ Value t29576 = q2_16858->v; less(t29576, lengthOf(get(o_16716, NM(1271), SITE(19166)), SITE(19167)), 0); })) break;
(void)({ Value t29580 = ({ const Value t29577 = L3_16720; ({ const Value t29578[] = {({ Value t29579 = get(o_16716, NM(1271), SITE(19168)); element(t29579, q2_16858->v); })}; invoke(t29577, NM(237), SITE(19169), t29578, uint32_t(1)); }); }); double t29581 = ((0.85 * clear2_16745) * num(get(L3_16720, NM(231), SITE(19170)))); f1773(t29580, t29581, Value(function(w1785, "", 4, {o_16716, Value(reinterpret_cast<uint64_t>(q2_16858), 0), c2_16717}, 2)), c2_16717, l_16750, css11_16718, tone3_16735, z_16714); });
} }
}
return undefined;
}
// lo 52948
Value f1955(double X_18433, Box* land_17929, double n3_18417, Box* f3_17932, double dx2_18428) { 
return ({ Value t33492 = get(element(get(land_17929->v, NM(586), SITE(21643)), (n3_18417 + 1.0)), NM(167), SITE(21644)); element(t33492, ({ const Value t33490 = land_17929->v; ({ const Value t33491[] = {Value((n3_18417 + 1.0)), f3_17932->v, Value(Jround((X_18433 / dx2_18428)))}; invoke(t33490, NM(1364), SITE(21645), t33491, uint32_t(3)); }); })); });
}
// littles13 54139
Value f2030(Box* s2_17934, Value world_17913, Box* RG_17925, Box* land_17929, Box* motor_18039, Box* PX_17947, Value box10_17912, Box* f3_17932, Box* dz_17924, Box* right_17946, Box* clearOf_18058, Box* L3_17968, Box* white2_17962, Box* here3_17939, Box* bare6_17959, Box* autumn2_17958, Box* sunEl_17951, Box* doy_17957, Value rested_18105, Box* carX_17942, Box* near13_18051, Value cuts2_18059, Value rill_17989, Box* seaNow_18033) { Globals& G = *now_; 
double G15_19059 = 210.0; Value out10_19060 = Value(array());
{ Box* i_19061 = box(Value(std::floor(((num(s2_17934->v) - 640.0) / G15_19059))));
for (bool t35318 = false;; t35318 = true) { if (t35318) { i_19061 = box(i_19061->v); (i_19061->v = Value((num(i_19061->v) + 1.0)));
 } if (!({ Value t35319 = i_19061->v; less(t35319, Value(std::floor((num(add(s2_17934->v, Value(960.0))) / G15_19059))), 2); })) break;
{
if ((({ Value t35322 = ({ const Value t35320[] = {get(world_17913, NM(86), SITE(22662)), Value(960.0), i_19061->v}; call(G.hash_29, undefined, t35320, uint32_t(3)); }); less(t35322, ({ const Value t35321 = get(get(world_17913, NM(63), SITE(22663)), NM(905), SITE(22664)); truthy(t35321) ? t35321 : Value(0.74); }), 1); }) && ({ double t35324 = Jmod(num(i_19061->v), 37.0); !(t35324 == double(i32((num(({ const Value t35323[] = {get(world_17913, NM(86), SITE(22665)), Value(965.0), Value(std::floor((num(i_19061->v) / 37.0)))}; call(G.hash_29, undefined, t35323, uint32_t(3)); })) * 37.0)) | i32(0.0))); }))) {
continue;
}
double X_19062 = (num(({ Value t35326 = add(i_19061->v, Value(0.15)); add(t35326, Value((0.7 * num(({ const Value t35325[] = {get(world_17913, NM(86), SITE(22666)), Value(961.0), i_19061->v}; call(G.hash_29, undefined, t35325, uint32_t(3)); }))))); })) * G15_19059); Value RR_19063 = element(RG_17925->v, get(({ const Value t35327 = world_17913; ({ const Value t35328[] = {Value(X_19062), Value(12.0)}; invoke(t35327, NM(6), SITE(22667), t35328, uint32_t(2)); }); }), NM(355), SITE(22668))); Value l_19064 = get(RR_19063, NM(1115), SITE(22669)); Value rare4_19065 = ({ const Value t35331 = get(RR_19063, NM(1414), SITE(22670)); !truthy(t35331) ? t35331 : Value(({ double t35330 = Jmod(num(i_19061->v), 37.0); (t35330 == double(i32((num(({ const Value t35329[] = {get(world_17913, NM(86), SITE(22671)), Value(965.0), Value(std::floor((num(i_19061->v) / 37.0)))}; call(G.hash_29, undefined, t35329, uint32_t(3)); })) * 37.0)) | i32(0.0))); })); }); Value li_19066 = (truthy(rare4_19065) ? get(RR_19063, NM(1414), SITE(22672)) : l_19064);
if (!truthy(lengthOf(li_19066, SITE(22673)))) {
continue;
}
double a2_19067 = ({ Value t35335 = ({ const Value t35332[] = {get(world_17913, NM(86), SITE(22674)), (truthy(rare4_19065) ? Value(std::floor((num(i_19061->v) / 37.0))) : i_19061->v), Value((truthy(rare4_19065) ? 3.0 : 2.0))}; call(G.spread_1588, undefined, t35332, uint32_t(3)); }); (num(t35335) * num(({ const Value t35333 = li_19066; ({ const Value t35334[] = {Value(function(w2031, "", 2, {}, 2)), Value(0.0)}; invoke(t35333, NM(478), SITE(22675), t35334, uint32_t(2)); }); }))); }); Value p_19068 = element(li_19066, 0.0);
for (Walk t35336(li_19066); t35336.next();) { Value r_19074 = t35336.now();
if (((a2_19067 = ({ double t35337 = a2_19067; (t35337 - num(element(r_19074, 1.0))); })) <= 0.0)) {
{
(void)(p_19068 = r_19074);
break;
}
}
}
if (truthy((truthy(({ const Value t35341 = get(land_17929->v, NM(91), SITE(22679)); ({ const Value t35342[] = {element(p_19068, 0.0)}; invoke(t35341, NM(1374), SITE(22680), t35342, uint32_t(1)); }); })) ? Value(!truthy(element(p_19068, 2.0))) : ({ const bool t35340 = !truthy(element(p_19068, 2.0)); !t35340 ? Value(t35340) : ({ const Value t35338 = get(get(land_17929->v, NM(91), SITE(22676)), NM(1415), SITE(22677)); ({ const Value t35339[] = {element(p_19068, 0.0)}; invoke(t35338, NM(10), SITE(22678), t35339, uint32_t(1)); }); }); })))) {
continue;
}
Value z_19069 = (truthy(element(p_19068, 2.0)) ? ({ const Value t35343[] = {element(p_19068, 2.0), element(p_19068, 3.0), ({ const Value t35344[] = {get(world_17913, NM(86), SITE(22681)), Value(963.0), i_19061->v}; call(G.hash_29, undefined, t35344, uint32_t(3)); })}; call(G.mix_26, undefined, t35343, uint32_t(3)); }) : ({ Value t35347 = f2197(Value(X_19062), world_17913); add(t35347, Value((truthy(({ const Value t35345 = get(land_17929->v, NM(91), SITE(22682)); ({ const Value t35346[] = {Value(X_19062), Value((-1.0))}; invoke(t35345, NM(485), SITE(22683), t35346, uint32_t(2)); }); })) ? 4.3 : 3.2))); }));
if (truthy(({ const Value t35350 = ({ const Value t35349 = ({ const Value t35348 = motor_18039->v; !truthy(t35348) ? t35348 : Value(less(z_19069, Value(45.0), 1)); }); !truthy(t35349) ? t35349 : Value(less(z_19069, Value(56.0), 0)); }); !truthy(t35350) ? t35350 : element(p_19068, 2.0); }))) {
continue;
}
double wander2_19070 = ((equal(element(p_19068, 0.0), TX(958)) || equal(element(p_19068, 0.0), TX(1777))) ? 700.0 : (equal(element(p_19068, 0.0), TX(1776)) ? 230.0 : (equal(element(p_19068, 0.0), TX(1775)) ? 340.0 : (equal(element(p_19068, 0.0), TX(1774)) ? 200.0 : 120.0))));
Value x_19071 = f2154(Value(X_19062), z_19069, carX_17942, s2_17934, f3_17932, dz_17924);
if (truthy(({ const bool t35359 = (((less(x_19071, Value(({ double t35352 = (num(get(box10_17912, NM(0), SITE(22684))) - 60.0); (t35352 - ({ double t35351 = (wander2_19070 * num(f3_17932->v)); (t35351 / num(add(z_19069, dz_17924->v))); })); })), 0) || less(x_19071, ({ Value t35354 = add(right_17946->v, Value(60.0)); add(t35354, Value(({ double t35353 = (wander2_19070 * num(f3_17932->v)); (t35353 / num(add(z_19069, dz_17924->v))); }))); }), 1)) || !f2206(Value(X_19062), Value((less(z_19069, Value(45.0), 1) ? 60.0 : 16.0)), near13_18051)) || ((!truthy(element(p_19068, 2.0)) || less(z_19069, Value(80.0), 0)) && f2207(X_19062, cuts2_18059))); t35359 ? Value(t35359) : ({ const bool t35358 = (!truthy(element(p_19068, 2.0)) && less(f2197(Value(X_19062), world_17913), Value(41.0), 1)); !t35358 ? Value(t35358) : ({ const Value t35357 = ({ const Value t35355 = G.ONFOOT_1587; ({ const Value t35356[] = {element(p_19068, 0.0)}; invoke(t35355, NM(10), SITE(22685), t35356, uint32_t(1)); }); }); truthy(t35357) ? t35357 : element(p_19068, 4.0); }); }); }))) {
continue;
}
if (!({ Value t35360 = z_19069; Value t35361 = element(p_19068, 0.0); f2028(X_19062, t35360, t35361, !!truthy(element(p_19068, 2.0)), RR_19063, world_17913, land_17929, rill_17989, seaNow_18033); })) {
{
Value z2_19075 = Value(0.0);
if (truthy(({ const Value t35366 = element(p_19068, 2.0); !truthy(t35366) ? t35366 : Value(!truthy(({ Value t35363; t35363 = ({ const Value t35364 = get(get(world_17913, NM(63), SITE(22686)), NM(1412), SITE(22687)); if (t35364.none()) goto L35362; ({ const Value t35365[] = {element(p_19068, 0.0)}; invoke(t35364, NM(10), SITE(22688), t35365, uint32_t(1)); }); }); L35362: t35363; }))); }))) {
{
for (Walk t35367(listed({Value(0.0), Value(0.25), Value(0.5), Value(0.75), Value(1.0), Value(1.4), Value(1.9)})); t35367.next();) { Value u_19076 = t35367.now();
if (({ Value t35371 = ({ Value t35370 = element(p_19068, 2.0); add(t35370, Value((({ double t35369 = ({ Value t35368 = element(p_19068, 3.0); Jmax(num(t35368), num(add(element(p_19068, 2.0), Value(8.0)))); }); (t35369 - num(element(p_19068, 2.0))); }) * num(u_19076)))); }); f2028(X_19062, t35371, element(p_19068, 0.0), true, RR_19063, world_17913, land_17929, rill_17989, seaNow_18033); })) {
{
(void)(z2_19075 = ({ Value t35374 = element(p_19068, 2.0); add(t35374, Value((({ double t35373 = ({ Value t35372 = element(p_19068, 3.0); Jmax(num(t35372), num(add(element(p_19068, 2.0), Value(8.0)))); }); (t35373 - num(element(p_19068, 2.0))); }) * num(u_19076)))); }));
break;
}
}
}
}
}
if (!truthy(z2_19075)) {
continue;
}
(void)(z_19069 = z2_19075);
}
}
if (truthy(({ const Value t35386 = ({ const Value t35379 = ({ const Value t35375 = get(land_17929->v, NM(91), SITE(22689)); ({ const Value t35376[] = {element(p_19068, 0.0)}; invoke(t35375, NM(1374), SITE(22690), t35376, uint32_t(1)); }); }); !truthy(t35379) ? t35379 : Value(!truthy(({ const Value t35377 = get(land_17929->v, NM(91), SITE(22691)); ({ const Value t35378[] = {Value(X_19062), z_19069, Value((-1.0))}; invoke(t35377, NM(1416), SITE(22692), t35378, uint32_t(3)); }); }))); }); truthy(t35386) ? t35386 : ({ const Value t35385 = ({ const Value t35382 = ({ const Value t35380 = G.ASTRIDE_849; ({ const Value t35381[] = {element(p_19068, 0.0)}; invoke(t35380, NM(10), SITE(22693), t35381, uint32_t(1)); }); }); !truthy(t35382) ? t35382 : Value(!truthy(element(p_19068, 2.0))); }); !truthy(t35385) ? t35385 : Value(!truthy(({ const Value t35383 = get(land_17929->v, NM(91), SITE(22694)); ({ const Value t35384[] = {Value(X_19062), Value((-1.0))}; invoke(t35383, NM(350), SITE(22695), t35384, uint32_t(2)); }); }))); }); }))) {
continue;
}
if (truthy(({ const Value t35390 = element(p_19068, 5.0); !truthy(t35390) ? t35390 : Value(!truthy(({ const Value t35387 = p_19068; const Value t35388 = element(t35387, Value(5.0)); ({ const Value t35389[] = {made(SHAPE(384), {get(L3_17968->v, NM(189), SITE(22696)), white2_17962->v, here3_17939->v, Value((1.0 - num(bare6_17959->v))), autumn2_17958->v, sunEl_17951->v, doy_17957->v})}; call(t35388, t35387, t35389, uint32_t(1)); }); }))); }))) {
continue;
}
(void)({ const Value t35391 = out10_19060; ({ const Value t35392[] = {made(SHAPE(385), {Value(X_19062), z_19069, element(p_19068, 0.0), (less(i_19061->v, Value(0.0), 0) ? Value((1000000.0 - num(i_19061->v))) : i_19061->v), Value(function(w2032, "r", 1, {world_17913, Value(reinterpret_cast<uint64_t>(i_19061), 0)}, 2))})}; invoke(t35391, NM(5), SITE(22697), t35392, uint32_t(1)); }); });
}
} }
for (Walk t35393(({ double t35394 = (num(s2_17934->v) - 330.0); f2029(Value(t35394), add(s2_17934->v, Value(720.0)), Value((-1.0)), land_17929, L3_17968, white2_17962, here3_17939, bare6_17959, autumn2_17958, sunEl_17951, doy_17957); })); t35393.next();) { Value q2_19078 = t35393.now();
{
Value x_19079 = ({ Value t35395 = get(q2_19078, NM(64), SITE(22698)); f2154(t35395, get(q2_19078, NM(88), SITE(22699)), carX_17942, s2_17934, f3_17932, dz_17924); }); double m3_19080 = ({ double t35396 = (40.0 * num(f3_17932->v)); (t35396 / num(add(get(q2_19078, NM(88), SITE(22700)), dz_17924->v))); });
if ((less(x_19079, Value((num(get(box10_17912, NM(0), SITE(22701))) - m3_19080)), 1) && less(x_19079, add(right_17946->v, Value(m3_19080)), 0))) {
(void)({ const Value t35397 = out10_19060; ({ const Value t35398[] = {q2_19078}; invoke(t35397, NM(5), SITE(22702), t35398, uint32_t(1)); }); });
}
}
}
return out10_19060;
}
// dim11 54347
Value f2045(Value q2_19178, Box* tone3_18008, Value z_19172, Box* L3_17968, Box* ground4_18001, Box* airy2_18006, Value st4_17914, Box* here3_17939) { Globals& G = *now_; 
return ({ const Value t35699 = q2_19178; !truthy(t35699) ? t35699 : ({ const Value t35694[] = {({ const Value t35695[] = {f2174(z_19172, ({ const Value t35696 = L3_17968->v; ({ const Value t35697[] = {({ const Value t35698[] = {q2_19178}; call(G.hex3_1467, undefined, t35698, uint32_t(1)); })}; invoke(t35696, NM(237), SITE(22894), t35697, uint32_t(1)); }); }), ground4_18001, L3_17968, airy2_18006, st4_17914, here3_17939), get(L3_17968->v, NM(63), SITE(22895)), Value((0.3 * num(get(L3_17968->v, NM(189), SITE(22896)))))}; call(G.mixc_1469, undefined, t35695, uint32_t(3)); })}; call(G.css_1468, undefined, t35694, uint32_t(1)); }); });
}
// function 54739
Value w2066(const Call& c) { (void)c;   const double X_19330 = num(c.fn->held_()[0]);  Value i_19331 = c[0]; 
return Value(((equal(get(i_19331, NM(9), SITE(23110)), TX(40)) && less(Value(X_19330), get(i_19331, NM(64), SITE(23111)), 1)) && less(Value(X_19330), get(i_19331, NM(65), SITE(23112)), 0)));
}
// e 57070
Value f2291(double d_20584, Value zs_20575, Value K_20567, Value R3_20573) { 
return ({ const Value t38738 = zs_20575; ({ const Value t38739[] = {Value(function(w2292, "", 1, {K_20567, R3_20573, Value(d_20584)}, 2))}; invoke(t38738, NM(41), SITE(24819), t38739, uint32_t(1)); }); });
}
// function 61269
Value w2441(const Call& c) { Globals& G = *now_; (void)c;   const Value K_21595 = c.fn->held_()[0];  Value q2_21598 = c[0]; 
return ({ const Value t40678[] = {K_21595, q2_21598}; call(G.typeOf_1825, undefined, t40678, uint32_t(2)); });
}
// side7 62121
double f2471(double i_21779, Value i0_21710, Value dx_21713, Value w_21771, Value sun_21743, Value k_21772, Value sd_21723, Value n3_21708) { 
return ({ double t41167 = (({ Value t41166 = f2470(({ double t41164 = (num(add(i0_21710, Value(i_21779))) * num(dx_21713)); (t41164 + (num(w_21771) * 0.2)); }), sd_21723, n3_21708, w_21771); (num(t41166) - num(f2470(({ double t41165 = (num(add(i0_21710, Value(i_21779))) * num(dx_21713)); (t41165 - (num(w_21771) * 0.2)); }), sd_21723, n3_21708, w_21771))); }) * num(sun_21743)); (t41167 * (truthy(k_21772) ? 1.0 : (-1.0))); });
}
// haul 63899
Value f2477(Value P14_21857, Value x_21858, double y_21859, double d_21860, bool full_21861) { 
Value q2_21862 = listed({Value(222.0), Value(174.0), Value(56.0)});
if (full_21861) {
(void)({ const Value t41302 = P14_21857; ({ const Value t41303[] = {f2478(listed({listed({Value((-6.0)), Value(5.4)}), listed({Value((-4.0)), Value(7.6)}), listed({Value(0.0), Value(8.2)}), listed({Value(3.0), Value(7.2)}), listed({Value(5.0), Value(6.4)})}), x_21858, d_21860, y_21859), listed({Value(160.0), Value(116.0), Value(90.0)})}; invoke(t41302, NM(211), SITE(26373), t41303, uint32_t(2)); }); });
}
(void)({ const Value t41304 = P14_21857; ({ const Value t41305[] = {f2478(listed({listed({Value((-6.8)), Value(3.6)}), listed({Value((-6.4)), Value(5.8)}), listed({Value(4.0), Value(6.4)}), listed({Value(7.0), Value(7.0)}), listed({Value(7.0), Value(6.5)}), listed({Value(4.4), Value(5.8)}), listed({Value(2.4), Value(2.8)}), listed({Value((-3.0)), Value(2.4)})}), x_21858, d_21860, y_21859), q2_21862}; invoke(t41304, NM(211), SITE(26374), t41305, uint32_t(2)); }); });
(void)({ const Value t41306 = P14_21857; ({ const Value t41307[] = {f2478(listed({listed({Value(2.6), Value(1.6)}), listed({Value(2.6), Value(4.8)}), listed({Value(4.4), Value(5.6)}), listed({Value(6.0), Value(5.6)}), listed({Value(6.4), Value(3.2)}), listed({Value(6.4), Value(1.4)})}), x_21858, d_21860, y_21859), q2_21862}; invoke(t41306, NM(211), SITE(26375), t41307, uint32_t(2)); }); });
(void)({ const Value t41308 = P14_21857; ({ const Value t41309[] = {f2478(listed({listed({Value(4.4), Value(4.0)}), listed({Value(4.4), Value(5.3)}), listed({Value(5.9), Value(5.3)}), listed({Value(5.9), Value(4.0)})}), x_21858, d_21860, y_21859), listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t41308, NM(211), SITE(26376), t41309, uint32_t(2)); }); });
(void)({ const Value t41310 = P14_21857; ({ const Value t41311[] = {f2478(listed({listed({Value((-5.0)), Value(1.6)}), listed({Value((-5.0)), Value(2.6)}), listed({Value(4.0), Value(2.6)}), listed({Value(4.0), Value(1.6)})}), x_21858, d_21860, y_21859), listed({Value(70.0), Value(66.0), Value(62.0)}), Value(false)}; invoke(t41310, NM(211), SITE(26377), t41311, uint32_t(3)); }); });
for (Walk t41312(listed({Value((-3.6)), Value(3.8)})); t41312.next();) { Value a2_21867 = t41312.now();
{
(void)({ const Value t41313 = P14_21857; ({ const Value t41314[] = {add(x_21858, Value((num(a2_21867) * d_21860))), Value((y_21859 + 1.75)), Value(1.75), listed({Value(48.0), Value(47.0), Value(47.0)})}; invoke(t41313, NM(215), SITE(26378), t41314, uint32_t(4)); }); });
(void)({ const Value t41315 = P14_21857; ({ const Value t41316[] = {add(x_21858, Value((num(a2_21867) * d_21860))), Value((y_21859 + 1.75)), Value(0.8), q2_21862}; invoke(t41315, NM(215), SITE(26379), t41316, uint32_t(4)); }); });
}
}
(void)({ const Value t41317 = P14_21857; ({ const Value t41318[] = {add(x_21858, Value((6.4 * d_21860))), Value((y_21859 + 2.4)), Value(3.0), listed({Value(255.0), Value(240.0), Value(206.0)})}; invoke(t41317, NM(225), SITE(26380), t41318, uint32_t(4)); }); });
(void)({ const Value t41319 = P14_21857; ({ const Value t41320[] = {add(x_21858, Value((7.4 * d_21860))), Value((y_21859 + 2.3)), Value(3.4), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.3)}; invoke(t41319, NM(227), SITE(26381), t41320, uint32_t(5)); }); });
return undefined;
}
// function 65886
Value w2491(const Call& c) { Globals& G = *now_; (void)c;   const Value X_21912 = c.fn->held_()[0]; const Value r_21910 = c.fn->held_()[1];  Value K3_21937 = c[0]; 
return ({ const Value t41553[] = {K3_21937, made(SHAPE(425), {X_21912}), Value(58.4), ({ Arr* t41554 = array(2); t41554->push(listed({Value((3.0 + (5.0 * num(({ const Value t41555[] = {Value(10.0)}; call(r_21910, undefined, t41555, uint32_t(1)); }))))), TX(1944), ({ Value t41557 = listed({TX(1945), TX(1946), TX(1947)}); element(t41557, double(i32((num(({ const Value t41556[] = {Value(11.0)}; call(r_21910, undefined, t41556, uint32_t(1)); })) * 3.0)) | i32(0.0))); })})); spread(t41554, (less(({ const Value t41561[] = {Value(12.0)}; call(r_21910, undefined, t41561, uint32_t(1)); }), Value(0.6), 0) ? listed({listed({Value((13.0 + (3.0 * num(({ const Value t41558[] = {Value(13.0)}; call(r_21910, undefined, t41558, uint32_t(1)); }))))), TX(1275), ({ Value t41560 = listed({TX(1948), TX(1949), TX(1950)}); element(t41560, double(i32((num(({ const Value t41559[] = {Value(14.0)}; call(r_21910, undefined, t41559, uint32_t(1)); })) * 3.0)) | i32(0.0))); })})}) : Value(array()))); Value{t41554}; })}; call(G.cars3_1926, undefined, t41553, uint32_t(4)); });
}
// skyrow 65993
Value f2496(Value K_21982, Value zr_21983) { Globals& G = *now_; 
if (!truthy(({ const Value t41645 = listed({Value(3600.0), Value(1800.0), Value(900.0), Value(480.0)}); ({ const Value t41646[] = {zr_21983}; invoke(t41645, NM(249), SITE(26573), t41646, uint32_t(1)); }); }))) {
return undefined;
}
Value A3_21984 = ({ const Value t41648 = get(({ Value t41647 = get(K_21982, NM(351), SITE(26574)); element(t41647, get(K_21982, NM(352), SITE(26575))); }), NM(1519), SITE(26576)); truthy(t41648) ? t41648 : Value(0.0); }); Value B12_21985 = ({ const Value t41650 = get(({ Value t41649 = get(K_21982, NM(351), SITE(26577)); element(t41649, get(K_21982, NM(354), SITE(26578))); }), NM(1519), SITE(26579)); truthy(t41650) ? t41650 : Value(0.0); });
if ((!truthy(A3_21984) && !truthy(B12_21985))) {
return undefined;
}
Value sd_21986 = get(get(K_21982, NM(101), SITE(26580)), NM(86), SITE(26581)); Value L3_21987 = get(K_21982, NM(154), SITE(26582)); Value set7_21988 = element(made(SHAPE(426), {listed({Value(2900.0), Value(118.0), Value(60.0), Value(190.0)}), listed({Value(1500.0), Value(104.0), Value(50.0), Value(170.0)}), listed({Value(800.0), Value(96.0), Value(40.0), Value(130.0)}), listed({Value(430.0), Value(92.0), Value(30.0), Value(100.0)})}), zr_21983); const Value t41651 = listOf(set7_21988); Value z_21989 = element(t41651, 0.0); Value G15_21990 = element(t41651, 1.0); Value lo_21991 = element(t41651, 2.0); Value hi_21992 = element(t41651, 3.0); double m3_21994 = ({ Value t41652 = get(K_21982, NM(166), SITE(26583)); (num(t41652) / num(add(z_21989, get(K_21982, NM(257), SITE(26584))))); }); Value xl_21995 = ({ const Value t41653 = K_21982; ({ const Value t41654[] = {get(K_21982, NM(64), SITE(26585)), z_21989}; invoke(t41653, NM(268), SITE(26586), t41654, uint32_t(2)); }); }); double a2_21996 = (std::floor((({ Value t41655 = get(K_21982, NM(64), SITE(26587)); (num(t41655) - ((num(xl_21995) - num(get(get(K_21982, NM(212), SITE(26588)), NM(0), SITE(26589)))) / m3_21994)); }) / num(G15_21990))) - 1.0); double b_21997 = (std::ceil((num(({ Value t41656 = get(K_21982, NM(64), SITE(26590)); add(t41656, Value(((num(get(K_21982, NM(272), SITE(26591))) - num(xl_21995)) / m3_21994))); })) / num(G15_21990))) + 1.0);
double mid6_21998 = 0.0;
{ Box* g_22005 = box(Value(a2_21996));
for (bool t41657 = false;; t41657 = true) { if (t41657) { g_22005 = box(g_22005->v); (g_22005->v = Value((num(g_22005->v) + 1.0)));
 } if (!less(g_22005->v, Value(b_21997), 2)) break;
{
Value r_22006 = Value(function(w2498, "r", 1, {sd_21986, zr_21983, Value(reinterpret_cast<uint64_t>(g_22005), 0)}, 2)); double X_22007 = (num(({ Value t41658 = g_22005->v; add(t41658, Value((0.3 * num(f2498(Value(1.0), sd_21986, zr_21983, g_22005))))); })) * num(G15_21990)); double W8_22008 = (num(G15_21990) * (0.42 + (0.4 * num(f2498(Value(2.0), sd_21986, zr_21983, g_22005))))); Value crowd4_22009 = (less(zr_21983, Value(1000.0), 0) ? Value(0.5) : ({ const Value t41659[] = {({ const Value t41660[] = {sd_21986, Value(1921.0), Value((X_22007 / (num(z_21989) * 1.6)))}; call(G.noise_30, undefined, t41660, uint32_t(3)); }), Value((-0.5)), Value(0.35)}; call(G.ease_28, undefined, t41659, uint32_t(3)); }));
if (((f2497(X_22007, K_21982, zr_21983) < 0.6) || ({ Value t41661 = f2498(Value(0.0), sd_21986, zr_21983, g_22005); less(t41661, Value((0.35 + (0.6 * num(crowd4_22009)))), 1); }))) {
continue;
}
double H6_22010 = ({ Value t41663 = ({ const Value t41662[] = {lo_21991, hi_21992, Value(Jpow(num(f2498(Value(3.0), sd_21986, zr_21983, g_22005)), 1.5))}; call(G.mix_26, undefined, t41662, uint32_t(3)); }); (num(t41663) * (0.55 + (0.45 * num(crowd4_22009)))); }); Value x_22011 = ({ const Value t41664 = K_21982; ({ const Value t41665[] = {Value(X_22007), z_21989}; invoke(t41664, NM(268), SITE(26592), t41665, uint32_t(2)); }); }); Value y_22012 = add(({ const Value t41666 = K_21982; ({ const Value t41667[] = {({ const Value t41668 = get(K_21982, NM(63), SITE(26593)); ({ const Value t41669[] = {Value((X_22007 + (W8_22008 / 2.0))), z_21989}; invoke(t41668, NM(6), SITE(26594), t41669, uint32_t(2)); }); }), z_21989}; invoke(t41666, NM(269), SITE(26595), t41667, uint32_t(2)); }); }), Value(2.0));
(mid6_21998 = (mid6_21998 + 1.0));
if ((less(x_22011, add(get(K_21982, NM(272), SITE(26596)), Value(20.0)), 1) || ({ Value t41670 = add(x_22011, Value((W8_22008 * m3_21994))); less(t41670, Value((num(get(get(K_21982, NM(212), SITE(26597)), NM(0), SITE(26598))) - 20.0)), 0); }))) {
continue;
}
Value mk_22013 = Value(function(w2499, "mk", 1, {x_22011, y_22012, Value(m3_21994), z_21989, L3_21987, zr_21983, r_22006}, 2));
if (less(zr_21983, Value(480.0), 2)) {
{
(void)({ const Value t41671 = K_21982; ({ const Value t41672[] = {glue({TX(1951), zr_21983, TX(103), g_22005->v}), x_22011, y_22012, Value(m3_21994), listed({Value((-2.0)), Value((H6_22010 + 6.0)), Value((W8_22008 + 3.0)), Value(31.0)}), Value(function(w2500, "", 2, {Value(W8_22008), Value(H6_22010), r_22006, Value(reinterpret_cast<uint64_t>(g_22005), 0), zr_21983, sd_21986}, 2)), mk_22013}; invoke(t41671, NM(619), SITE(26599), t41672, uint32_t(7)); }); });
continue;
}
}
(void)({ const Value t41673 = K_21982; ({ const Value t41674[] = {glue({TX(1951), zr_21983, TX(103), g_22005->v}), x_22011, y_22012, Value(m3_21994), listed({Value(((-3.0) / m3_21994)), Value((H6_22010 + (3.0 / m3_21994))), Value((W8_22008 + (3.0 / m3_21994))), Value(10.0)}), Value(function(w2501, "", 2, {r_22006, Value(H6_22010), Value(W8_22008), L3_21987, Value(reinterpret_cast<uint64_t>(g_22005), 0), Value(m3_21994), sd_21986, zr_21983}, 2)), mk_22013}; invoke(t41673, NM(619), SITE(26600), t41674, uint32_t(7)); }); });
}
} }
if (truthy(({ const Value t41677 = ({ const Value t41676 = ({ const double t41675 = mid6_21998; !truthy(t41675) ? Value(t41675) : Value(less(get(L3_21987, NM(189), SITE(26601)), Value(0.05), 1)); }); !truthy(t41676) ? t41676 : Value(less(zr_21983, Value(900.0), 3)); }); !truthy(t41677) ? t41677 : Value(!truthy(get(K_21982, NM(1513), SITE(26602)))); }))) {
{
Value y_22032 = ({ const Value t41678 = K_21982; ({ const Value t41679[] = {({ const Value t41680 = get(K_21982, NM(63), SITE(26603)); ({ const Value t41681[] = {get(K_21982, NM(64), SITE(26604)), z_21989}; invoke(t41680, NM(6), SITE(26605), t41681, uint32_t(2)); }); }), z_21989}; invoke(t41678, NM(269), SITE(26606), t41679, uint32_t(2)); }); }); double al_22033 = ({ double t41683 = ({ Value t41682 = get(L3_21987, NM(189), SITE(26607)); (num(t41682) * Jmin(1.0, (mid6_21998 / 6.0))); }); (t41683 * (less(zr_21983, Value(2000.0), 1) ? 0.26 : 0.18)); }); Value c2_22034 = get(K_21982, NM(110), SITE(26608)); Value g_22035 = ({ const Value t41684 = c2_22034; ({ const Value t41685[] = {Value(0.0), Value((num(y_22032) - 90.0)), Value(0.0), add(y_22032, Value(6.0))}; invoke(t41684, NM(233), SITE(26609), t41685, uint32_t(4)); }); });
(void)({ const Value t41686 = g_22035; ({ const Value t41687[] = {Value(0.0), ({ const Value t41688 = K_21982; ({ const Value t41689[] = {listed({Value(255.0), Value(176.0), Value(110.0)}), Value(0.0)}; invoke(t41688, NM(198), SITE(26610), t41689, uint32_t(2)); }); })}; invoke(t41686, NM(234), SITE(26611), t41687, uint32_t(2)); }); });
(void)({ const Value t41690 = g_22035; ({ const Value t41691[] = {Value(1.0), ({ const Value t41692 = K_21982; ({ const Value t41693[] = {listed({Value(255.0), Value(184.0), Value(120.0)}), Value(al_22033)}; invoke(t41692, NM(198), SITE(26612), t41693, uint32_t(2)); }); })}; invoke(t41690, NM(234), SITE(26613), t41691, uint32_t(2)); }); });
(void)({ const Value t41694 = g_22035; set(c2_22034, NM(49), t41694, SITE(26614)); t41694; });
(void)({ const Value t41695 = c2_22034; ({ const Value t41696[] = {get(get(K_21982, NM(212), SITE(26615)), NM(0), SITE(26616)), Value((num(y_22032) - 90.0)), Value(({ Value t41697 = get(K_21982, NM(272), SITE(26617)); (num(t41697) - num(get(get(K_21982, NM(212), SITE(26618)), NM(0), SITE(26619)))); })), Value(96.0)}; invoke(t41695, NM(243), SITE(26620), t41696, uint32_t(4)); }); });
}
}
return undefined;
}
// camping 67578
Value f2543(Value K_22293, Value X_22294, Value z_22295, Value i_22296, Value T4_22297) { Globals& G = *now_; 
Value P14_22298 = ({ const Value t42293[] = {K_22293, X_22294, z_22295}; call(G.spot_1993, undefined, t42293, uint32_t(3)); }); Value Q_22299 = Value(function(w2544, "Q", 1, {K_22293, X_22294, z_22295}, 2)); Value wood4_22300 = ({ const Value t42294 = T4_22297; ({ const Value t42295[] = {listed({Value(120.0), Value(98.0), Value(80.0)})}; invoke(t42294, NM(143), SITE(26991), t42295, uint32_t(1)); }); }); bool big3_22301 = less(({ const Value t42296[] = {i_22296, Value(5.0)}; call(G.hash_29, undefined, t42296, uint32_t(2)); }), Value(0.4), 0);
(void)({ Value t42297 = add(X_22294, Value(9.0)); Value t42298 = add(z_22295, Value(1.5)); f2531(K_22293, TX(1957), t42297, t42298, Value(7.0), i_22296, Value(function(w2545, "", 1, {T4_22297}, 2)), undefined, undefined); });
(void)({ const Value t42299 = K_22293; ({ const Value t42300[] = {made(SHAPE(430), {(big3_22301 ? TX(1958) : TX(1959)), X_22294, Value(1.0), Value(0.0), Value(5.2), (big3_22301 ? TX(352) : TX(1960)), Value(0.0), Value(1.0), Value(true)}), z_22295, Value(function(w2546, "", 1, {z_22295, K_22293}, 2))}; invoke(t42299, NM(1455), SITE(26992), t42300, uint32_t(3)); }); });
(void)({ const Value t42301 = P14_22298; ({ const Value t42302[] = {listed({listed({Value((-4.6)), Value(1.9)}), listed({Value((-1.4)), Value(2.25)}), listed({Value((-1.2)), Value(2.12)}), listed({Value((-4.5)), Value(1.76)})}), ({ const Value t42303 = T4_22297; ({ const Value t42304[] = {listed({Value(206.0), Value(186.0), Value(140.0)})}; invoke(t42303, NM(143), SITE(26993), t42304, uint32_t(1)); }); })}; invoke(t42301, NM(211), SITE(26994), t42302, uint32_t(2)); }); });
(void)({ const Value t42305 = P14_22298; ({ const Value t42306[] = {listed({listed({listed({Value((-4.5)), Value(0.0)}), listed({Value((-4.5)), Value(1.84)})})}), wood4_22300, Value(1.3)}; invoke(t42305, NM(213), SITE(26995), t42306, uint32_t(3)); }); });
for (Walk t42307(listed({Value((-3.9)), Value((-2.9))})); t42307.next();) { Value a2_22306 = t42307.now();
(void)({ const Value t42308 = P14_22298; ({ const Value t42309[] = {listed({listed({listed({Value((num(a2_22306) - 0.25)), Value(0.0)}), listed({add(a2_22306, Value(0.2)), Value(0.46)}), listed({Value((num(a2_22306) - 0.3)), Value(0.5)}), listed({Value((num(a2_22306) - 0.42)), Value(1.0)})}), listed({listed({add(a2_22306, Value(0.22)), Value(0.0)}), listed({Value((num(a2_22306) - 0.22)), Value(0.46)})})}), get(T4_22297, NM(205), SITE(26996)), Value(1.1)}; invoke(t42308, NM(213), SITE(26997), t42309, uint32_t(3)); }); });
}
Value nite_22302 = ({ const Value t42310[] = {K_22293, i_22296}; call(G.lamp4_1983, undefined, t42310, uint32_t(2)); });
(void)({ const Value t42311[] = {K_22293, nite_22302, Value(function(w2547, "", 0, {K_22293, P14_22298, X_22294, z_22295, i_22296}, 2))}; call(G.show_1984, undefined, t42311, uint32_t(3)); });
(void)({ const Value t42312[] = {K_22293, Value((1.0 - num(nite_22302))), Value(function(w2548, "", 0, {K_22293, X_22294, z_22295, i_22296}, 2))}; call(G.show_1984, undefined, t42312, uint32_t(3)); });
(void)({ Q_22299; undefined; });
return undefined;
}
// r 71790
Value f2692(double n3_23458, double id_23449) { Globals& G = *now_; 
return ({ const Value t44789[] = {Value(id_23449), Value(n3_23458), Value(91.0)}; call(G.hash_29, undefined, t44789, uint32_t(3)); });
}
// stupas 72302
Value f2710(Value K_23649, Value z_23650, Value i0_23651, Value N8_23652, Value x02_23653, Value dx_23654, Value SP_23655, Value Y_23656) { Globals& G = *now_; 
const Value t45158 = listOf(element(G.FIELD2_2165, z_23650)); Value G15_23657 = element(t45158, 0.0); Value p_23658 = element(t45158, 1.0); Value lo_23659 = element(t45158, 2.0); Value hi_23660 = element(t45158, 3.0); Value pw_23661 = element(t45158, 4.0); Value sd_23662 = get(get(K_23649, NM(101), SITE(28715)), NM(86), SITE(28716)); double m3_23663 = ({ Value t45159 = get(K_23649, NM(166), SITE(28717)); (num(t45159) / num(add(z_23650, get(K_23649, NM(257), SITE(28718))))); }); const Value t45160 = K_23649; needObject(t45160); Value c2_23664 = get(t45160, NM(110), SITE(28719)); Value L3_23665 = get(t45160, NM(154), SITE(28720)); Value tone3_23666 = get(t45160, NM(256), SITE(28721)); Value mixc14_23667 = get(t45160, NM(199), SITE(28722)); Value css11_23668 = get(t45160, NM(198), SITE(28723)); Value air_23669 = ({ const Value t45161 = K_23649; ({ const Value t45162[] = {z_23650}; invoke(t45161, NM(264), SITE(28724), t45162, uint32_t(1)); }); }); Value mat5_23670 = Value(function(w2711, "mat5", 1, {css11_23668, mixc14_23667, tone3_23666, z_23650, L3_23665}, 2)); Value block6_23671 = ({ const Value t45163 = get(K_23649, NM(183), SITE(28725)); ({ const Value t45164[] = {Value(function(w2712, "", 1, {z_23650}, 2))}; invoke(t45163, NM(4), SITE(28726), t45164, uint32_t(1)); }); });
{ Box* i_23674 = box(Value((std::floor(((num(i0_23651) * num(dx_23654)) / num(G15_23657))) - 1.0)));
for (bool t45165 = false;; t45165 = true) { if (t45165) { i_23674 = box(i_23674->v); (i_23674->v = Value((num(i_23674->v) + 1.0)));
 } if (!({ Value t45166 = i_23674->v; less(t45166, Value((std::ceil(((num(add(i0_23651, N8_23652)) * num(dx_23654)) / num(G15_23657))) + 1.0)), 2); })) break;
{
Value r_23675 = Value(function(w2713, "r", 1, {sd_23662, z_23650, Value(reinterpret_cast<uint64_t>(i_23674), 0)}, 2)); double X_23676 = (num(({ Value t45167 = add(i_23674->v, Value(0.15)); add(t45167, Value((0.7 * num(f2713(Value(1.0), sd_23662, z_23650, i_23674))))); })) * num(G15_23657)); Value on13_23677 = ({ const Value t45168 = get(K_23649, NM(101), SITE(28727)); ({ const Value t45169[] = {Value(X_23676), Value(function(w2714, "", 1, {}, 2))}; invoke(t45168, NM(274), SITE(28728), t45169, uint32_t(2)); }); });
if (({ Value t45173 = f2713(Value(0.0), sd_23662, z_23650, i_23674); less(t45173, Value(({ double t45172 = (num(p_23658) * num(on13_23677)); (t45172 * (0.45 + (1.1 * num(({ const Value t45170[] = {({ const Value t45171[] = {sd_23662, Value(2311.0), Value((X_23676 / 1500.0))}; call(G.noise_30, undefined, t45171, uint32_t(3)); }), Value((-0.4)), Value(0.3)}; call(G.ease_28, undefined, t45170, uint32_t(3)); }))))); })), 1); })) {
continue;
}
Value h4_23678 = ({ const Value t45174[] = {lo_23659, hi_23660, Value(Jpow(num(f2713(Value(2.0), sd_23662, z_23650, i_23674)), num(pw_23661)))}; call(G.mix_26, undefined, t45174, uint32_t(3)); }); Value x_23679 = ({ const Value t45175 = K_23649; ({ const Value t45176[] = {Value(X_23676), z_23650}; invoke(t45175, NM(268), SITE(28729), t45176, uint32_t(2)); }); }); double big3_23680 = (num(h4_23678) * m3_23663);
if (truthy(({ const Value t45185 = ({ const Value t45182 = ({ const bool t45179 = (less(x_23679, Value((num(get(get(K_23649, NM(212), SITE(28730)), NM(0), SITE(28731))) - big3_23680)), 0) || less(x_23679, add(get(K_23649, NM(272), SITE(28732)), Value(big3_23680)), 1)); t45179 ? Value(t45179) : ({ const Value t45177 = block6_23671; ({ const Value t45178[] = {Value(function(w2715, "", 1, {Value(X_23676), z_23650}, 2))}; invoke(t45177, NM(8), SITE(28733), t45178, uint32_t(1)); }); }); }); truthy(t45182) ? t45182 : Value(!truthy(({ const Value t45180 = K_23649; ({ const Value t45181[] = {Value(X_23676), Value((less(z_23650, Value(300.0), 0) ? 26.0 : 0.0))}; invoke(t45180, NM(277), SITE(28734), t45181, uint32_t(2)); }); }))); }); truthy(t45185) ? t45185 : Value(less(({ const Value t45183 = get(K_23649, NM(63), SITE(28735)); ({ const Value t45184[] = {Value(X_23676), z_23650}; invoke(t45183, NM(278), SITE(28736), t45184, uint32_t(2)); }); }), Value(1.0), 1)); }))) {
continue;
}
double kind3_23681 = (less(h4_23678, Value((num(hi_23660) * 0.55)), 1) ? (less(f2713(Value(3.0), sd_23662, z_23650, i_23674), Value(0.4), 0) ? 3.0 : 1.0) : (less(f2713(Value(3.0), sd_23662, z_23650, i_23674), Value(0.34), 0) ? 0.0 : (less(f2713(Value(3.0), sd_23662, z_23650, i_23674), Value(0.62), 0) ? 1.0 : (less(f2713(Value(3.0), sd_23662, z_23650, i_23674), Value(0.88), 0) ? 2.0 : 4.0)))); Value P14_23682 = ({ const Value t45186[] = {K_23649, x_23679, add(element(Y_23656, ({ const Value t45187[] = {Value(Jround(((num(x_23679) - num(x02_23653)) / num(SP_23655)))), Value(0.0), Value((num(N8_23652) - 1.0))}; call(G.clamp_25, undefined, t45187, uint32_t(3)); })), Value(1.0)), Value(m3_23663), ({ const Value t45188[] = {get(K_23649, NM(204), SITE(28737)), Value((0.62 * (1.0 - num(air_23669))))}; call(css11_23668, undefined, t45188, uint32_t(2)); }), Value((less(f2713(Value(4.0), sd_23662, z_23650, i_23674), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2079, undefined, t45186, uint32_t(6)); });
(void)({ const double t45189 = 0.8; set(c2_23664, NM(144), Value(t45189), SITE(28738)); t45189; });
(void)f2707(K_23649, P14_23682, 0.0, h4_23678, Value(kind3_23681), mat5_23670, r_23675, 10.0, (big3_23680 > 17.0));
if ((less(get(L3_23665, NM(189), SITE(28739)), Value(0.05), 1) && ((kind3_23681 == 3.0) || less(f2713(Value(5.0), sd_23662, z_23650, i_23674), Value(0.12), 0)))) {
(void)({ const Value t45190[] = {K_23649, x_23679, ({ const Value t45191 = P14_23682; ({ const Value t45192[] = {Value((num(h4_23678) * 0.4))}; invoke(t45191, NM(207), SITE(28740), t45192, uint32_t(1)); }); }), Value(((big3_23680 * 0.9) + 4.0)), listed({Value(255.0), Value(206.0), Value(124.0)}), Value(({ double t45193 = (0.42 * num(get(L3_23665, NM(189), SITE(28741)))); (t45193 * (1.0 - num(air_23669))); }))}; call(G.glow2_2080, undefined, t45190, uint32_t(6)); });
}
}
} }
return undefined;
}
// function 72690
Value w2744(const Call& c) { Globals& G = *now_; (void)c;   const double i_23918 = num(c.fn->held_()[0]);  Value K2_23978 = c[0]; Value P15_23979 = c[1]; 
const Value t45922 = K2_23978; needObject(t45922); Value c3_23980 = get(t45922, NM(110), SITE(29094)); Value L5_23981 = get(t45922, NM(154), SITE(29095)); Value time_23982 = get(t45922, NM(105), SITE(29096)); double T4_23983 = ((num(time_23982) / 6.0) + i_23918); double k_23984 = Jmod((Jmod(std::floor(T4_23983), 3.0) + 3.0), 3.0); double v_23985 = (T4_23983 - std::floor(T4_23983)); Value q2_23986 = ({ Value t45923 = G.NEON3_2074; element(t45923, element(G.COLS3_2075, Jmod(double(i32(i_23918) & i32(255.0)), 7.0))); }); Value q22_23987 = ({ Value t45924 = G.NEON3_2074; element(t45924, element(G.COLS3_2075, Jmod(double(i32((i_23918 + 2.0)) & i32(255.0)), 7.0))); }); double on13_23988 = (0.4 + (0.6 * num(get(L5_23981, NM(189), SITE(29097)))));
(void)({ const Value t45925 = c3_23980; invoke(t45925, NM(54), SITE(29098), nullptr, uint32_t(0)); });
(void)({ const Value t45926 = c3_23980; invoke(t45926, NM(141), SITE(29099), nullptr, uint32_t(0)); });
(void)({ const Value t45927 = c3_23980; ({ const Value t45928[] = {({ const Value t45929 = P15_23979; ({ const Value t45930[] = {Value(0.9)}; invoke(t45929, NM(90), SITE(29100), t45930, uint32_t(1)); }); }), ({ const Value t45931 = P15_23979; ({ const Value t45932[] = {Value(18.7)}; invoke(t45931, NM(207), SITE(29101), t45932, uint32_t(1)); }); }), Value((9.8 * num(get(P15_23979, NM(200), SITE(29102))))), Value((12.4 * num(get(P15_23979, NM(200), SITE(29103)))))}; invoke(t45927, NM(235), SITE(29104), t45928, uint32_t(4)); }); });
(void)({ const Value t45933 = c3_23980; invoke(t45933, NM(262), SITE(29105), nullptr, uint32_t(0)); });
(void)({ const Value t45934 = P15_23979; ({ const Value t45935[] = {Value(0.9), Value(6.3), Value(9.8), Value(12.4), ({ const Value t45936 = K2_23978; ({ const Value t45937[] = {({ const Value t45938 = K2_23978; ({ const Value t45939[] = {G.BLACK12_2147, q2_23986, Value((0.3 * on13_23988))}; invoke(t45938, NM(199), SITE(29106), t45939, uint32_t(3)); }); })}; invoke(t45936, NM(198), SITE(29107), t45937, uint32_t(1)); }); }), Value(false)}; invoke(t45934, NM(212), SITE(29108), t45935, uint32_t(6)); }); });
if ((k_23984 == 0.0)) {
{ double e_23989 = 0.0;
for (; (e_23989 < 7.0); (e_23989 = (e_23989 + 1.0))) {
(void)({ const Value t45941 = P15_23979; ({ const Value t45942[] = {Value((1.6 + (e_23989 * 1.4))), Value((6.3 + Jmod(((v_23985 * 14.0) + (e_23989 * 5.3)), 14.0))), Value(0.8), ({ const Value t45943 = K2_23978; ({ const Value t45944[] = {(truthy(double(i32(e_23989) & i32(1.0))) ? q2_23986 : q22_23987), Value((0.8 * on13_23988))}; invoke(t45943, NM(198), SITE(29109), t45944, uint32_t(2)); }); }), Value(false)}; invoke(t45941, NM(215), SITE(29110), t45942, uint32_t(5)); }); });
} }
} else {
if ((k_23984 == 1.0)) {
{ double e_23990 = 0.0;
for (; (e_23990 < 5.0); (e_23990 = (e_23990 + 1.0))) {
(void)({ const Value t45946 = P15_23979; ({ const Value t45947[] = {listed({listed({Value((((-6.0) + (v_23985 * 8.0)) + (e_23990 * 4.0))), Value(6.3)}), listed({Value((((-2.0) + (v_23985 * 8.0)) + (e_23990 * 4.0))), Value(18.7)}), listed({Value(((v_23985 * 8.0) + (e_23990 * 4.0))), Value(18.7)}), listed({Value((((-4.0) + (v_23985 * 8.0)) + (e_23990 * 4.0))), Value(6.3)})}), ({ const Value t45948 = K2_23978; ({ const Value t45949[] = {q22_23987, Value((0.5 * on13_23988))}; invoke(t45948, NM(198), SITE(29111), t45949, uint32_t(2)); }); }), Value(false)}; invoke(t45946, NM(211), SITE(29112), t45947, uint32_t(3)); }); });
} }
} else {
{
(void)({ const Value t45950 = P15_23979; ({ const Value t45951[] = {Value(5.8), Value(12.4), Value((1.0 + (3.4 * v_23985))), null, Value(true)}; invoke(t45950, NM(215), SITE(29113), t45951, uint32_t(5)); }); });
(void)({ const Value t45952 = P15_23979; ({ const Value t45953[] = {Value(5.8), Value(12.4), Value((3.6 * (1.0 - std::fabs(((2.0 * v_23985) - 1.0))))), ({ const Value t45954 = K2_23978; ({ const Value t45955[] = {q2_23986, Value((0.8 * on13_23988))}; invoke(t45954, NM(198), SITE(29114), t45955, uint32_t(2)); }); }), Value(false)}; invoke(t45952, NM(215), SITE(29115), t45953, uint32_t(5)); }); });
(void)({ const Value t45956 = P15_23979; ({ const Value t45957[] = {TX(1999), Value(5.8), Value(11.4), Value(2.4), ({ const Value t45958 = K2_23978; ({ const Value t45959[] = {G.WHITE13_2145, Value(on13_23988)}; invoke(t45958, NM(198), SITE(29116), t45959, uint32_t(2)); }); })}; invoke(t45956, NM(60), SITE(29117), t45957, uint32_t(5)); }); });
}
}
}
(void)({ const Value t45960 = c3_23980; invoke(t45960, NM(61), SITE(29118), nullptr, uint32_t(0)); });
(void)({ const Value t45961[] = {K2_23978, ({ const Value t45962 = P15_23979; ({ const Value t45963[] = {Value(5.8)}; invoke(t45962, NM(90), SITE(29119), t45963, uint32_t(1)); }); }), ({ const Value t45964 = P15_23979; ({ const Value t45965[] = {Value(12.4)}; invoke(t45964, NM(207), SITE(29120), t45965, uint32_t(1)); }); }), Value((11.0 * num(get(P15_23979, NM(200), SITE(29121))))), q2_23986, Value((0.3 * num(get(L5_23981, NM(189), SITE(29122)))))}; call(G.glow2_2080, undefined, t45961, uint32_t(6)); });
return undefined;
}
// lit6 74080
Value f2770(Value v_24207, Value mixc14_24176, Value tone3_24178, Value z_24167, Value L3_24177) { 
return ({ const Value t46312[] = {({ const Value t46313[] = {z_24167, ({ const Value t46314 = L3_24177; ({ const Value t46315[] = {v_24207}; invoke(t46314, NM(237), SITE(29363), t46315, uint32_t(1)); }); })}; call(tone3_24178, undefined, t46313, uint32_t(2)); }), get(L3_24177, NM(63), SITE(29364)), Value((0.1 + (0.34 * (1.0 - num(get(L3_24177, NM(231), SITE(29365)))))))}; call(mixc14_24176, undefined, t46312, uint32_t(3)); });
}
// park2 82719
Value f2910(Value K_25553, Value b_25554) { Globals& G = *now_; 
Value sd_25555 = get(get(K_25553, NM(101), SITE(30925)), NM(86), SITE(30926)); double X02_25556 = (num(b_25554) * G.BLOCK_2435); Value mat5_25558 = ({ const Value t49268[] = {K_25553}; call(G.near6_2076, undefined, t49268, uint32_t(1)); });
(void)({ const Value t49269[] = {K_25553, TX(2077), Value(((X02_25556 + 40.0) + (60.0 * num(f2911(1.0, sd_25555, b_25554))))), Value(90.0), Value(double(i32(num(add(sd_25555, b_25554))) & i32(4095.0)))}; call(G.small6_2444, undefined, t49269, uint32_t(5)); });
if (truthy(({ const Value t49271 = ({ const Value t49270[] = {K_25553}; call(G.fair2_2445, undefined, t49270, uint32_t(1)); }); !truthy(t49271) ? t49271 : Value(less(get(get(K_25553, NM(102), SITE(30927)), NM(84), SITE(30928)), Value(17.0), 1)); }))) {
{
(void)({ const Value t49272[] = {K_25553, TX(2078), Value(((X02_25556 + 24.0) + (20.0 * num(f2911(2.0, sd_25555, b_25554))))), Value(96.0), Value(double(i32(num(add(sd_25555, Value((num(b_25554) * 3.0))))) & i32(4095.0)))}; call(G.small6_2444, undefined, t49272, uint32_t(5)); });
(void)({ const Value t49273[] = {K_25553, TX(2078), Value(((X02_25556 + 104.0) + (16.0 * num(f2911(3.0, sd_25555, b_25554))))), Value(98.0), Value(double(i32(num(add(sd_25555, Value((num(b_25554) * 5.0))))) & i32(4095.0)))}; call(G.small6_2444, undefined, t49273, uint32_t(5)); });
(void)({ const Value t49274[] = {K_25553, TX(2079), Value(((X02_25556 + 72.0) + (8.0 * num(f2911(4.0, sd_25555, b_25554))))), Value(84.0), Value(double(i32(num(add(sd_25555, Value((num(b_25554) * 7.0))))) & i32(4095.0)))}; call(G.small6_2444, undefined, t49274, uint32_t(5)); });
}
}
double z_25559 = 63.0; double m3_25560 = ({ Value t49275 = get(K_25553, NM(166), SITE(30929)); (num(t49275) / num(add(Value(z_25559), get(K_25553, NM(257), SITE(30930))))); }); Value P14_25561 = ({ const Value t49276[] = {K_25553, ({ const Value t49277 = K_25553; ({ const Value t49278[] = {Value(X02_25556), Value(z_25559)}; invoke(t49277, NM(268), SITE(30931), t49278, uint32_t(2)); }); }), add(({ const Value t49279 = K_25553; ({ const Value t49280[] = {({ const Value t49281 = get(K_25553, NM(101), SITE(30932)); ({ const Value t49282[] = {Value((X02_25556 + 72.0))}; invoke(t49281, NM(344), SITE(30933), t49282, uint32_t(1)); }); }), Value(z_25559)}; invoke(t49279, NM(269), SITE(30934), t49280, uint32_t(2)); }); }), Value(1.0)), Value(m3_25560), ({ const Value t49283 = K_25553; ({ const Value t49284[] = {get(K_25553, NM(204), SITE(30935)), Value(0.6)}; invoke(t49283, NM(198), SITE(30936), t49284, uint32_t(2)); }); })}; call(G.pen5_2079, undefined, t49276, uint32_t(5)); });
(void)({ const double t49285 = 0.9; set(get(K_25553, NM(110), SITE(30937)), NM(144), Value(t49285), SITE(30938)); t49285; });
double n3_25562 = 24.0; Value l_25563 = Value(array()); Value u_25564 = Value(array());
{ double e_25566 = 0.0;
for (; (e_25566 <= n3_25562); (e_25566 = (e_25566 + 1.0))) {
{
double x_25567 = (4.0 + (({ double t49287 = (G.BLOCK_2435 - 8.0); (t49287 * e_25566); }) / n3_25562));
(void)({ const Value t49288 = l_25563; ({ const Value t49289[] = {listed({Value(x_25567), Value((0.75 + (0.12 * std::sin((e_25566 * 1.7)))))})}; invoke(t49288, NM(5), SITE(30939), t49289, uint32_t(1)); }); });
(void)({ const Value t49290 = u_25564; ({ const Value t49291[] = {listed({Value(x_25567), Value(0.0)})}; invoke(t49290, NM(5), SITE(30940), t49291, uint32_t(1)); }); });
}
} }
(void)({ const Value t49292 = P14_25561; ({ const Value t49293[] = {({ Arr* t49294 = array(2); spread(t49294, l_25563); spread(t49294, ({ const Value t49295 = u_25564; invoke(t49295, NM(187), SITE(30941), nullptr, uint32_t(0)); })); Value{t49294}; }), ({ const Value t49296[] = {listed({Value(232.0), Value(214.0), Value(186.0)})}; call(mat5_25558, undefined, t49296, uint32_t(1)); })}; invoke(t49292, NM(211), SITE(30942), t49293, uint32_t(2)); }); });
(void)({ const Value t49297 = P14_25561; ({ const Value t49298[] = {listed({l_25563}), ({ const Value t49299[] = {listed({Value(242.0), Value(236.0), Value(222.0)})}; call(mat5_25558, undefined, t49299, uint32_t(1)); }), Value(1.4)}; invoke(t49297, NM(213), SITE(30943), t49298, uint32_t(3)); }); });
{ double e_25568 = 0.0;
for (; (e_25568 < 19.0); (e_25568 = (e_25568 + 1.0))) {
{
double x_25569 = (6.0 + (134.0 * num(({ const Value t49301[] = {sd_25555, b_25554, Value((e_25568 + 9.0))}; call(G.hash_29, undefined, t49301, uint32_t(3)); })))); Value k_25570 = ({ const Value t49302[] = {sd_25555, b_25554, Value((e_25568 + 30.0))}; call(G.hash_29, undefined, t49302, uint32_t(3)); });
(void)({ double t49304 = (less(k_25570, Value(0.16), 0) ? 2.6 : (8.0 + (6.0 * num(k_25570)))); double t49305 = double(i32(num(add(Value((e_25568 * 5.0)), b_25554))) & i32(1023.0)); Value t49306 = ({ const Value t49303[] = {G.LEAF3_2432}; call(mat5_25558, undefined, t49303, uint32_t(1)); }); f2832(K_25553, P14_25561, Value(x_25569), Value(t49304), Value(t49305), t49306, (less(k_25570, Value(0.16), 0) ? TX(2080) : (less(k_25570, Value(0.7), 0) ? TX(2033) : TX(2034)))); });
}
} }
if (truthy(({ const Value t49307[] = {K_25553}; call(G.fair2_2445, undefined, t49307, uint32_t(1)); }))) {
{ double e_25571 = 0.0;
for (; (e_25571 < 14.0); (e_25571 = (e_25571 + 1.0))) {
{
double a2_25572 = ((X02_25556 + 8.0) + (128.0 * num(({ const Value t49309[] = {sd_25555, b_25554, Value((e_25571 + 50.0))}; call(G.hash_29, undefined, t49309, uint32_t(3)); })))); double v_25573 = (Jmod(({ double t49312 = ({ Value t49311 = get(K_25553, NM(105), SITE(30944)); (num(t49311) * num(add(Value(1.0), ({ const Value t49310[] = {Value(e_25571), b_25554}; call(G.hash_29, undefined, t49310, uint32_t(2)); })))); }); (t49312 + (40.0 * e_25571)); }), 60.0) - 30.0); double go4_25574 = Jmod(e_25571, 3.0);
(void)({ const Value t49313 = K_25553; ({ const Value t49314[] = {Value((a2_25572 + (truthy(go4_25574) ? (v_25573 * (truthy(double(i32(e_25571) & i32(1.0))) ? 1.0 : (-1.0))) : 0.0))), Value(60.5), ({ Obj* t49315 = object(6); copyInto(t49315, ({ const Value t49316 = K_25553; ({ const Value t49317[] = {Value(double(i32(({ double t49318 = (num(b_25554) * 9.0); (t49318 + e_25571); })) & i32(4095.0)))}; invoke(t49316, NM(330), SITE(30945), t49317, uint32_t(1)); }); })); t49315->put(NM(96), Value((truthy(double(i32(e_25571) & i32(1.0))) ? 1.0 : (-1.0)))); t49315->put(NM(93), (truthy(go4_25574) ? Value(({ Value t49319 = get(K_25553, NM(105), SITE(30946)); (num(t49319) * (4.0 + Jmod(e_25571, 3.0))); })) : ({ 0.0; undefined; }))); t49315->put(NM(95), (truthy(go4_25574) ? ({ 0.0; undefined; }) : TX(857))); t49315->put(NM(517), (truthy(go4_25574) ? ({ 0.0; undefined; }) : TX(1035))); t49315->put(NM(125), Value(((Jmod(e_25571, 4.0) == 0.0) ? 2.0 : 0.0))); Value{t49315}; })}; invoke(t49313, NM(107), SITE(30947), t49314, uint32_t(3)); }); });
}
} }
}
(void)({ const Value t49320 = P14_25561; ({ const Value t49321[] = {listed({listed({listed({Value(60.0), Value(0.0)}), listed({Value(60.0), Value(2.5)}), listed({Value(63.0), Value(2.5)}), listed({Value(63.0), Value(0.0)})}), listed({listed({Value(65.0), Value(0.0)}), listed({Value(65.0), Value(1.7)}), listed({Value(68.0), Value(1.7)}), listed({Value(68.0), Value(0.0)})})}), ({ const Value t49322[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_25558, undefined, t49322, uint32_t(1)); }), Value(1.6)}; invoke(t49320, NM(213), SITE(30948), t49321, uint32_t(3)); }); });
(void)({ const Value t49323 = P14_25561; ({ const Value t49324[] = {listed({listed({listed({Value(92.0), Value(0.0)}), listed({Value(92.0), Value(2.3)}), listed({Value(92.5), Value(2.3)})})}), ({ const Value t49325[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(mat5_25558, undefined, t49325, uint32_t(1)); }), Value(1.4)}; invoke(t49323, NM(213), SITE(30949), t49324, uint32_t(3)); }); });
(void)({ const Value t49326 = P14_25561; ({ const Value t49327[] = {Value(96.0), Value(0.9), Value(2.2), Value(1.5), ({ const Value t49328[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_25558, undefined, t49328, uint32_t(1)); })}; invoke(t49326, NM(212), SITE(30950), t49327, uint32_t(5)); }); });
(void)({ const Value t49329 = P14_25561; ({ const Value t49330[] = {listed({listed({listed({Value(97.1), Value(0.0)}), listed({Value(97.1), Value(0.9)})})}), get(P14_25561, NM(205), SITE(30951)), Value(1.2)}; invoke(t49329, NM(213), SITE(30952), t49330, uint32_t(3)); }); });
(void)({ const Value t49331 = P14_25561; ({ const Value t49332[] = {TX(2081), Value(97.1), Value(1.35), Value(0.7)}; invoke(t49331, NM(60), SITE(30953), t49332, uint32_t(4)); }); });
return undefined;
}
// function 85470
Value w2948(const Call& c) { (void)c;     Value v_25849 = c[0]; 
return Value((num(v_25849) * 0.7));
}
// columns 85670
Value f2971(Value K_25995, Value Q_25996, double z_25997, Value o_25998) { Globals& G = *now_; 
const Value t50279 = listOf(({ const Value t50278[] = {K_25995, Value(z_25997), Value(50.0)}; call(G.span3_2577, undefined, t50278, uint32_t(3)); })); Value x02_25999 = element(t50279, 0.0); Value x12_26000 = element(t50279, 1.0); double h4_26001 = Jround(num(({ const Value t50280 = Q_25996; ({ const Value t50281[] = {Value(z_25997)}; invoke(t50280, NM(38), SITE(31646), t50281, uint32_t(1)); }); })));
{ double i_26002 = std::floor((num(x02_25999) / num(get(o_25998, NM(1582), SITE(31647)))));
for (; ({ double t50283 = i_26002; (t50283 <= std::ceil((num(x12_26000) / num(get(o_25998, NM(1582), SITE(31648)))))); }); (i_26002 = (i_26002 + 1.0))) {
{
double X_26003 = ({ double t50286 = ({ double t50285 = (i_26002 + 0.5); (t50285 + (0.3 * (num(({ const Value t50284[] = {get(Q_25996, NM(86), SITE(31649)), Value(7150.0), Value(double(i32(z_25997) | i32(0.0))), Value(i_26002)}; call(G.hash_29, undefined, t50284, uint32_t(4)); })) - 0.5))); }); (t50286 * num(get(o_25998, NM(1582), SITE(31650)))); });
if ((({ Value t50289 = ({ const Value t50287[] = {get(Q_25996, NM(86), SITE(31651)), Value(7151.0), Value(double(i32(z_25997) | i32(0.0))), Value(i_26002)}; call(G.hash_29, undefined, t50287, uint32_t(4)); }); less(t50289, ({ const Value t50288 = get(o_25998, NM(14), SITE(31652)); !t50288.none() ? t50288 : Value(0.6); }), 1); }) || less(({ const Value t50290 = Q_25996; ({ const Value t50291[] = {Value(X_26003), Value(z_25997)}; invoke(t50290, NM(1578), SITE(31653), t50291, uint32_t(2)); }); }), Value((h4_26001 * 0.8)), 0))) {
continue;
}
Value D9_26004 = ({ double t50293 = double(i32((num(({ const Value t50292[] = {get(Q_25996, NM(86), SITE(31654)), Value(7152.0), Value(i_26002)}; call(G.hash_29, undefined, t50292, uint32_t(3)); })) * 3.0)) | i32(0.0)); f2959(Q_25996, Value((z_25997 + 2.0)), t50293, made(SHAPE(462), {TX(2097), listed({Value(h4_26001), Value(h4_26001)})})); });
(void)f2961(K_25995, Q_25996, D9_26004, Value(X_26003), Value(z_25997), ({ const Value t50294 = Q_25996; ({ const Value t50295[] = {Value(X_26003)}; invoke(t50294, NM(342), SITE(31655), t50295, uint32_t(1)); }); }), undefined);
}
} }
return undefined;
}
// function 86330
Value w3053(const Call& c) { (void)c;   const Value K_26434 = c.fn->held_()[0]; const Value Q_26435 = c.fn->held_()[1]; const Value U2_26436 = c.fn->held_()[2]; const double X_26444 = num(c.fn->held_()[3]); const Value r_26443 = c.fn->held_()[4];   
return f3062(K_26434, Q_26435, U2_26436, Value(X_26444), ({ const Value t51363[] = {Value(3.0)}; call(r_26443, undefined, t51363, uint32_t(1)); }));
}
// function 86332
Value w3056(const Call& c) { (void)c;   const Value K_26434 = c.fn->held_()[0]; const Value Q_26435 = c.fn->held_()[1];   
return f3066(K_26434, Q_26435, 51.4, (-1.0), 3.6, 96.0);
}
// nearGlass 87205
Value f3139(Value K_27067) { Globals& G = *now_; 
Value t_27068 = ({ const Value t52943[] = {get(K_27067, NM(101), SITE(33280)), get(K_27067, NM(64), SITE(33281))}; call(G.underAt_2502, undefined, t52943, uint32_t(2)); });
if (truthy(t_27068)) {
{
for (Walk t52944(get(t_27068, NM(1316), SITE(33282))); t52944.next();) { Value h4_27069 = t52944.now();
if ((({ Value t52945 = get(h4_27069, NM(76), SITE(33283)); less(t52945, get(K_27067, NM(99), SITE(33284)), 1); }) && ({ Value t52946 = get(h4_27069, NM(75), SITE(33285)); less(t52946, get(K_27067, NM(100), SITE(33286)), 0); }))) {
(void)f3131(K_27067, ({ const Value t52947[] = {get(K_27067, NM(101), SITE(33287)), h4_27069}; call(G.hallPlace_2584, undefined, t52947, uint32_t(2)); }));
}
}
}
}
for (Walk t52948(({ const Value t52949[] = {get(K_27067, NM(101), SITE(33288)), get(K_27067, NM(99), SITE(33289)), get(K_27067, NM(100), SITE(33290))}; call(G.domesNear_2513, undefined, t52949, uint32_t(3)); })); t52948.next();) { Value d_27070 = t52948.now();
(void)f3131(K_27067, ({ const Value t52950[] = {get(K_27067, NM(101), SITE(33291)), d_27070}; call(G.domePlace_2585, undefined, t52950, uint32_t(2)); }));
}
for (Walk t52951(({ const Value t52952[] = {get(K_27067, NM(101), SITE(33292)), Value((num(get(K_27067, NM(64), SITE(33293))) - 60.0)), add(get(K_27067, NM(64), SITE(33294)), Value(60.0))}; call(G.domesNear_2513, undefined, t52952, uint32_t(3)); })); t52951.next();) { Value d_27071 = t52951.now();
(void)f3117(K_27067, ({ const Value t52953[] = {get(K_27067, NM(101), SITE(33295)), d_27071}; call(G.domePlace_2585, undefined, t52953, uint32_t(2)); }), TX(669));
}
return undefined;
}
// PX 87238
Value w3144(const Call& c) { (void)c;     Value X_27091 = c[0]; 
return X_27091;
}
// paddies2 91166
Value f3300(Value K_28289, Value n3_28290, Value z_28291, Value i0_28292, Value N8_28293, Value x02_28294, Value dx_28295, Value SP_28296, Value Y_28297) { Globals& G = *now_; 
const Value t55550 = K_28289; needObject(t55550); Value c2_28298 = get(t55550, NM(110), SITE(34903)); Value L3_28299 = get(t55550, NM(154), SITE(34904)); Value css11_28300 = get(t55550, NM(198), SITE(34905)); Value mixc14_28301 = get(t55550, NM(199), SITE(34906)); Value world_28302 = get(t55550, NM(101), SITE(34907)); Value land_28303 = get(t55550, NM(63), SITE(34908)); Value PX_28304 = get(t55550, NM(268), SITE(34909)); Value PY_28305 = get(t55550, NM(269), SITE(34910)); Value tone3_28306 = get(t55550, NM(256), SITE(34911)); Value W8_28307 = element(G.PLOT2_2848, z_28291); Value z2_28308 = ({ Value t55551 = G.ROWS5_2788; element(t55551, add(n3_28290, Value(1.0))); }); Value sd_28309 = get(world_28302, NM(86), SITE(34912)); Value d0_28310 = ({ const Value t55552[] = {K_28289}; call(G.dayOf2_2790, undefined, t55552, uint32_t(1)); }); double dx2_28311 = ({ double t55553 = (num(get(K_28289, NM(1448), SITE(34913))) * num(z2_28308)); (t55553 / num(get(K_28289, NM(166), SITE(34914)))); }); Value bunds_28314 = Value(array()); Value rows3_28315 = Value(object()); double m3_28316 = ({ Value t55554 = get(K_28289, NM(166), SITE(34915)); (num(t55554) / num(add(z2_28308, get(K_28289, NM(257), SITE(34916))))); }); bool white2_28317 = less(get(K_28289, NM(307), SITE(34917)), Value(0.35), 1);
{ Box* i_28322 = box(Value((std::floor(((num(i0_28292) * num(dx_28295)) / num(W8_28307))) - 1.0))); double b_28323 = (std::ceil(((num(add(i0_28292, N8_28293)) * num(dx_28295)) / num(W8_28307))) + 1.0);
for (bool t55555 = false;; t55555 = true) { if (t55555) { i_28322 = box(i_28322->v); (i_28322->v = Value((num(i_28322->v) + 1.0)));
 } if (!less(i_28322->v, Value(b_28323), 2)) break;
{
double X_28325 = (num(({ Value t55556 = i_28322->v; add(t55556, Value((0.1 * num(f3303(9.0, sd_28309, i_28322, n3_28290))))); })) * num(W8_28307)); double xb_28326 = (num(({ Value t55558 = add(i_28322->v, Value(1.0)); add(t55558, Value((0.1 * num(({ const Value t55557[] = {sd_28309, Value(3409.0), add(i_28322->v, Value(1.0)), n3_28290}; call(G.hash_29, undefined, t55557, uint32_t(4)); }))))); })) * num(W8_28307)); Value kind3_28327 = ({ const Value t55559 = world_28302; ({ const Value t55560[] = {Value(((X_28325 + xb_28326) / 2.0)), Value(function(w3304, "", 1, {}, 2))}; invoke(t55559, NM(274), SITE(34918), t55560, uint32_t(2)); }); });
if ((((less(kind3_28327, Value(0.75), 0) || less(f3303(0.0, sd_28309, i_28322, n3_28290), Value(0.9), 1)) || less(({ const Value t55561 = land_28303; ({ const Value t55562[] = {Value(X_28325), z_28291}; invoke(t55561, NM(278), SITE(34919), t55562, uint32_t(2)); }); }), Value(0.5), 1)) || ({ double t55568 = ({ Value t55567 = ({ const Value t55563 = land_28303; ({ const Value t55564[] = {Value(((X_28325 + xb_28326) / 2.0)), z_28291}; invoke(t55563, NM(6), SITE(34920), t55564, uint32_t(2)); }); }); (num(t55567) - num(({ const Value t55565 = world_28302; ({ const Value t55566[] = {Value(X_28325)}; invoke(t55565, NM(344), SITE(34921), t55566, uint32_t(1)); }); }))); }); (t55568 > (5.0 + (3.0 * num(f3303(8.0, sd_28309, i_28322, n3_28290))))); }))) {
continue;
}
Value l1_28328 = ({ const Value t55569[] = {Value(X_28325), z_28291}; call(PX_28304, undefined, t55569, uint32_t(2)); }); Value r12_28329 = ({ const Value t55570[] = {Value(xb_28326), z_28291}; call(PX_28304, undefined, t55570, uint32_t(2)); }); Value l2_28330 = ({ const Value t55571[] = {Value(X_28325), z2_28308}; call(PX_28304, undefined, t55571, uint32_t(2)); }); Value r22_28331 = ({ const Value t55572[] = {Value(xb_28326), z2_28308}; call(PX_28304, undefined, t55572, uint32_t(2)); });
if ((less(Value(Jmax(num(r12_28329), num(r22_28331))), get(get(K_28289, NM(212), SITE(34922)), NM(0), SITE(34923)), 0) || less(Value(Jmin(num(l1_28328), num(l2_28330))), get(K_28289, NM(272), SITE(34924)), 1))) {
continue;
}
Value ya_28332 = f3301(X_28325, dx_28295, i0_28292, N8_28293, Y_28297); Value yb_28333 = f3301(xb_28326, dx_28295, i0_28292, N8_28293, Y_28297); Value yc_28334 = f3302(X_28325, PY_28305, land_28303, n3_28290, K_28289, dx2_28311, z2_28308); Value yd_28335 = f3302(xb_28326, PY_28305, land_28303, n3_28290, K_28289, dx2_28311, z2_28308);
if ((less(yc_28334, add(ya_28332, Value(0.8)), 0) && less(yd_28335, add(yb_28333, Value(0.8)), 0))) {
continue;
}

const Value t55574 = listOf(({ const Value t55573[] = {add(d0_28310, Value(((num(f3303(1.0, sd_28309, i_28322, n3_28290)) - 0.5) * 16.0)))}; call(G.crop2_2796, undefined, t55573, uint32_t(1)); })); Value k_28338 = element(t55574, 0.0); Value u_28339 = element(t55574, 1.0);
if (less(f3303(7.0, sd_28309, i_28322, n3_28290), Value(0.1), 0)) {
(void)(k_28338 = TX(2188));
}
bool wet6_28340 = ((equal(k_28338, TX(47)) || equal(k_28338, TX(13))) || ((equal(k_28338, TX(1969)) && less(get(get(K_28289, NM(102), SITE(34925)), NM(468), SITE(34926)), Value(0.5), 1)) && less(f3303(2.0, sd_28309, i_28322, n3_28290), Value(0.4), 0)));
(void)f3306(c2_28298, l1_28328, r12_28329, l2_28330, r22_28331, ya_28332, yb_28333, yc_28334, yd_28335);
if ((wet6_28340 && !white2_28317)) {
{
(void)({ const Value t55576 = ({ const Value t55575[] = {K_28289}; call(G.sheen_2108, undefined, t55575, uint32_t(1)); }); set(c2_28298, NM(49), t55576, SITE(34927)); t55576; });
(void)({ const Value t55577 = c2_28298; invoke(t55577, NM(143), SITE(34928), nullptr, uint32_t(0)); });
if (equal(k_28338, TX(13))) {
{
(void)({ const Value t55582 = ({ const Value t55578[] = {({ const Value t55579[] = {z_28291, ({ const Value t55580 = L3_28299; ({ const Value t55581[] = {listed({Value(120.0), Value(144.0), Value(85.0)})}; invoke(t55580, NM(237), SITE(34929), t55581, uint32_t(1)); }); })}; call(tone3_28306, undefined, t55579, uint32_t(2)); }), Value((0.2 + (0.42 * num(u_28339))))}; call(css11_28300, undefined, t55578, uint32_t(2)); }); set(c2_28298, NM(49), t55582, SITE(34930)); t55582; });
(void)({ const Value t55583 = c2_28298; invoke(t55583, NM(143), SITE(34931), nullptr, uint32_t(0)); });
}
}
}
} else {
{
Value q2_28345 = (equal(k_28338, TX(2188)) ? listed({Value(108.0), Value(124.0), Value(80.0)}) : (equal(k_28338, TX(20)) ? ({ const Value t55584[] = {({ const Value t55585[] = {listed({Value(135.0), Value(159.0), Value(94.0)}), listed({Value(98.0), Value(122.0), Value(69.0)}), ({ const Value t55586[] = {u_28339, Value(0.0), Value(0.5)}; call(G.ease_28, undefined, t55586, uint32_t(3)); })}; call(mixc14_28301, undefined, t55585, uint32_t(3)); }), listed({Value(143.0), Value(154.0), Value(92.0)}), Value(({ double t55588 = (num(({ const Value t55587[] = {u_28339, Value(0.7), Value(1.0)}; call(G.ease_28, undefined, t55587, uint32_t(3)); })) * 0.7); (t55588 + (num(f3303(3.0, sd_28309, i_28322, n3_28290)) * 0.12)); }))}; call(mixc14_28301, undefined, t55584, uint32_t(3)); }) : (equal(k_28338, TX(1968)) ? ({ const Value t55589[] = {listed({Value(157.0), Value(161.0), Value(96.0)}), listed({Value(212.0), Value(172.0), Value(78.0)}), ({ const Value t55590[] = {add(u_28339, Value((0.3 * (num(f3303(3.0, sd_28309, i_28322, n3_28290)) - 0.5)))), Value(0.1), Value(0.6)}; call(G.ease_28, undefined, t55590, uint32_t(3)); })}; call(mixc14_28301, undefined, t55589, uint32_t(3)); }) : ({ const Value t55591[] = {listed({Value(156.0), Value(142.0), Value(98.0)}), listed({Value(128.0), Value(118.0), Value(88.0)}), f3303(4.0, sd_28309, i_28322, n3_28290)}; call(mixc14_28301, undefined, t55591, uint32_t(3)); }))));
(void)({ const Value t55598 = ({ const Value t55592[] = {({ const Value t55593[] = {z_28291, ({ const Value t55594 = K_28289; ({ const Value t55595[] = {({ const Value t55596 = L3_28299; ({ const Value t55597[] = {q2_28345}; invoke(t55596, NM(237), SITE(34932), t55597, uint32_t(1)); }); }), Value(1.0)}; invoke(t55594, NM(253), SITE(34933), t55595, uint32_t(2)); }); })}; call(tone3_28306, undefined, t55593, uint32_t(2)); })}; call(css11_28300, undefined, t55592, uint32_t(1)); }); set(c2_28298, NM(49), t55598, SITE(34934)); t55598; });
(void)({ const Value t55599 = c2_28298; invoke(t55599, NM(143), SITE(34935), nullptr, uint32_t(0)); });
}
}
if (((less(z_28291, Value(260.0), 2) && less(get(L3_28299, NM(231), SITE(34936)), Value(0.05), 1)) && !white2_28317)) {
{
Value e1_28346 = ({ const Value t55600[] = {Value(Jround(({ double t55601 = (num(r22_28331) - num(l2_28330)); (t55601 / (equal(k_28338, TX(13)) ? 6.0 : 8.0)); }))), Value(3.0), Value(40.0)}; call(G.clamp_25, undefined, t55600, uint32_t(3)); }); Value G15_28347 = ({ const Value t55603 = rows3_28315; const Value t55604 = k_28338; Value t55602 = element(t55603, t55604); if (!truthy(t55602)) { t55602 = made(SHAPE(515), {({ Value t55605 = made(SHAPE(516), {listed({Value(84.0), Value(128.0), Value(48.0)}), listed({Value(118.0), Value(104.0), Value(70.0)}), listed({Value(168.0), Value(126.0), Value(50.0)}), listed({Value(79.0), Value(99.0), Value(56.0)}), listed({Value(85.0), Value(101.0), Value(62.0)}), listed({Value(116.0), Value(110.0), Value(88.0)})}); element(t55605, k_28338); }), Value(array())}); put(t55603, t55604, t55602); } t55602; });
if (!equal(k_28338, TX(47))) {
{ double e_28348 = 1.0;
for (; less(Value(e_28348), e1_28346, 0); (e_28348 = (e_28348 + 1.0))) {
(void)({ const Value t55607 = get(G15_28347, NM(168), SITE(34937)); ({ const Value t55608[] = {listed({f3305((e_28348 / num(e1_28346)), 0.04, l1_28328, r12_28329, l2_28330, r22_28331, ya_28332, yb_28333, yc_28334, yd_28335), f3305(({ double t55609 = (e_28348 / num(e1_28346)); (t55609 + (0.004 * (num(f3303(6.0, sd_28309, i_28322, n3_28290)) - 0.5))); }), 0.97, l1_28328, r12_28329, l2_28330, r22_28331, ya_28332, yb_28333, yc_28334, yd_28335)})}; invoke(t55607, NM(5), SITE(34938), t55608, uint32_t(1)); }); });
} }
}
}
}
(void)({ const Value t55610 = bunds_28314; ({ const Value t55611[] = {listed({f3305(0.0, 0.0, l1_28328, r12_28329, l2_28330, r22_28331, ya_28332, yb_28333, yc_28334, yd_28335), f3305(0.0, 1.0, l1_28328, r12_28329, l2_28330, r22_28331, ya_28332, yb_28333, yc_28334, yd_28335)}), listed({f3305(0.0, 1.0, l1_28328, r12_28329, l2_28330, r22_28331, ya_28332, yb_28333, yc_28334, yd_28335), f3305(1.0, 1.0, l1_28328, r12_28329, l2_28330, r22_28331, ya_28332, yb_28333, yc_28334, yd_28335)})}; invoke(t55610, NM(5), SITE(34939), t55611, uint32_t(2)); }); });
}
} }
for (Keys t55612(rows3_28315); t55612.next();) { Value k_28349 = t55612.now();
{
Value q2_28350 = element(rows3_28315, k_28349);
(void)({ const Value t55613 = c2_28298; invoke(t55613, NM(141), SITE(34940), nullptr, uint32_t(0)); });
for (Walk t55614(get(q2_28350, NM(168), SITE(34941))); t55614.next();) { const Value t55615 = listOf(t55614.now()); Value a2_28351 = element(t55615, 0.0); Value b_28352 = element(t55615, 1.0);
{
(void)({ const Value t55616 = c2_28298; ({ const Value t55617[] = {element(a2_28351, 0.0), element(a2_28351, 1.0)}; invoke(t55616, NM(148), SITE(34942), t55617, uint32_t(2)); }); });
(void)({ const Value t55618 = c2_28298; ({ const Value t55619[] = {element(b_28352, 0.0), element(b_28352, 1.0)}; invoke(t55618, NM(147), SITE(34943), t55619, uint32_t(2)); }); });
}
}
if (equal(k_28349, TX(13))) {
(void)({ const Value t55620 = c2_28298; ({ const Value t55621[] = {listed({Value(1.3), Value(2.4)})}; invoke(t55620, NM(1106), SITE(34944), t55621, uint32_t(1)); }); });
}
if (equal(k_28349, TX(1969))) {
(void)({ const Value t55622 = c2_28298; ({ const Value t55623[] = {listed({Value(1.6), Value(1.8)})}; invoke(t55622, NM(1106), SITE(34945), t55623, uint32_t(1)); }); });
}
(void)({ const Value t55627 = ({ const Value t55624[] = {({ const Value t55625 = L3_28299; ({ const Value t55626[] = {get(q2_28350, NM(529), SITE(34946))}; invoke(t55625, NM(237), SITE(34947), t55626, uint32_t(1)); }); }), Value((equal(k_28349, TX(13)) ? 0.8 : 0.28))}; call(css11_28300, undefined, t55624, uint32_t(2)); }); set(c2_28298, NM(140), t55627, SITE(34948)); t55627; });
(void)({ const double t55628 = (equal(k_28349, TX(13)) ? 1.1 : 0.7); set(c2_28298, NM(144), Value(t55628), SITE(34949)); t55628; });
(void)({ const Value t55629 = c2_28298; invoke(t55629, NM(145), SITE(34950), nullptr, uint32_t(0)); });
(void)({ const Value t55630 = c2_28298; ({ const Value t55631[] = {Value(array())}; invoke(t55630, NM(1106), SITE(34951), t55631, uint32_t(1)); }); });
}
}
(void)({ const Value t55632 = c2_28298; invoke(t55632, NM(141), SITE(34952), nullptr, uint32_t(0)); });
for (Walk t55633(bunds_28314); t55633.next();) { const Value t55634 = listOf(t55633.now()); Value a2_28353 = element(t55634, 0.0); Value b_28354 = element(t55634, 1.0);
{
(void)({ const Value t55635 = c2_28298; ({ const Value t55636[] = {element(a2_28353, 0.0), element(a2_28353, 1.0)}; invoke(t55635, NM(148), SITE(34953), t55636, uint32_t(2)); }); });
(void)({ const Value t55637 = c2_28298; ({ const Value t55638[] = {element(b_28354, 0.0), element(b_28354, 1.0)}; invoke(t55637, NM(147), SITE(34954), t55638, uint32_t(2)); }); });
}
}
(void)({ const Value t55646 = ({ const Value t55639[] = {({ const Value t55640[] = {({ const Value t55641[] = {z_28291, ({ const Value t55642 = K_28289; ({ const Value t55643[] = {({ const Value t55644 = L3_28299; ({ const Value t55645[] = {listed({Value(113.0), Value(125.0), Value(79.0)})}; invoke(t55644, NM(237), SITE(34955), t55645, uint32_t(1)); }); }), Value(1.0)}; invoke(t55642, NM(253), SITE(34956), t55643, uint32_t(2)); }); })}; call(tone3_28306, undefined, t55641, uint32_t(2)); }), get(L3_28299, NM(63), SITE(34957)), Value(0.2)}; call(mixc14_28301, undefined, t55640, uint32_t(3)); }), Value(0.95)}; call(css11_28300, undefined, t55639, uint32_t(2)); }); set(c2_28298, NM(140), t55646, SITE(34958)); t55646; });
(void)({ const Value t55648 = ({ const Value t55647[] = {Value((0.42 * m3_28316)), Value(0.8), Value(3.0)}; call(G.clamp_25, undefined, t55647, uint32_t(3)); }); set(c2_28298, NM(144), t55648, SITE(34959)); t55648; });
(void)({ const Value t55649 = c2_28298; invoke(t55649, NM(145), SITE(34960), nullptr, uint32_t(0)); });
return undefined;
}
// function 92217
Value w3402(const Call& c) { (void)c;     Value v_29082 = c[0]; 
return Value((num(v_29082) * 0.86));
}
// wall4 92268
double f3414(Value X_29158, double H6_29118, Value a0_29141, Value b0_29142) { 
return ((f3411(X_29158, H6_29118, a0_29141, b0_29142) < 5.2) ? 0.0 : (f3411(X_29158, H6_29118, a0_29141, b0_29142) - 1.6));
}
Value w3414(const Call& c) { (void)c; const double H6_29118 = num(c.fn->held_()[0]); const Value a0_29141 = c.fn->held_()[1]; const Value b0_29142 = c.fn->held_()[2]; return Value(f3414(c[0], H6_29118, a0_29141, b0_29142)); }
// ok2 92504
Value f3435(double X_29318, Value K_29303) { Globals& G = *now_; 
Value q2_29319 = ({ const Value t57990[] = {K_29303, Value(X_29318)}; call(G.lookAt2_2859, undefined, t57990, uint32_t(2)); });
return ({ const Value t57996 = ({ const Value t57993 = q2_29319; !truthy(t57993) ? t57993 : ({ const Value t57991 = listed({TX(2194), TX(1891), TX(2193)}); ({ const Value t57992[] = {get(q2_29319, NM(70), SITE(36103))}; invoke(t57991, NM(249), SITE(36104), t57992, uint32_t(1)); }); }); }); !truthy(t57996) ? t57996 : ({ const Value t57994 = K_29303; ({ const Value t57995[] = {Value(X_29318), Value(14.0)}; invoke(t57994, NM(277), SITE(36105), t57995, uint32_t(2)); }); }); });
}
// H6 92605
Value f3447(Value X_29411, Value world_29404) { 
return ({ const Value t58190 = world_29404; ({ const Value t58191[] = {X_29411}; invoke(t58190, NM(344), SITE(36248), t58191, uint32_t(1)); }); });
}
// either3 92666
Value f3459(Value k_29458, Value A3_29455, Value B12_29456) { 
return ({ const Value t58265 = element(A3_29455, k_29458); truthy(t58265) ? t58265 : element(B12_29456, k_29458); });
}
// function 93160
Value w3490(const Call& c) { Globals& G = *now_; (void)c;   const double a2_29681 = num(c.fn->held_()[0]); const Value st4_29685 = c.fn->held_()[1]; const Value P14_29680 = c.fn->held_()[2]; const Value K_29679 = c.fn->held_()[3]; const Value f3_29684 = c.fn->held_()[4];  Value q2_29686 = c[0]; Value e_29687 = c[1]; 
double x_29688 = ((a2_29681 + 1.44) + (num(e_29687) * 0.46)); bool on13_29689 = equal(st4_29685, e_29687);
(void)({ const Value t58961 = P14_29680; ({ const Value t58962[] = {Value(x_29688), Value(5.53), Value(0.16), (on13_29689 ? ({ const Value t58963 = K_29679; ({ const Value t58964[] = {q2_29686}; invoke(t58963, NM(198), SITE(36597), t58964, uint32_t(1)); }); }) : ({ const Value t58965[] = {listed({Value(44.0), Value(46.0), Value(48.0)})}; call(f3_29684, undefined, t58965, uint32_t(1)); })), Value(false)}; invoke(t58961, NM(215), SITE(36598), t58962, uint32_t(5)); }); });
if (on13_29689) {
(void)({ const Value t58966[] = {K_29679, ({ const Value t58967 = P14_29680; ({ const Value t58968[] = {Value(x_29688)}; invoke(t58967, NM(90), SITE(36599), t58968, uint32_t(1)); }); }), ({ const Value t58969 = P14_29680; ({ const Value t58970[] = {Value(5.53)}; invoke(t58969, NM(207), SITE(36600), t58970, uint32_t(1)); }); }), Value((1.5 * num(get(P14_29680, NM(200), SITE(36601))))), q2_29686, Value((0.25 + (0.4 * num(({ const Value t58971[] = {K_29679}; call(G.eve3_2802, undefined, t58971, uint32_t(1)); })))))}; call(G.glow2_2080, undefined, t58966, uint32_t(6)); });
}
return undefined;
}
// at14 98547
Value w3649(const Call& c) { (void)c;   const Value P14_30915 = c.fn->held_()[0]; const Value out9_30907 = c.fn->held_()[1]; const Value C5_30913 = c.fn->held_()[2]; const Value sc_30905 = c.fn->held_()[3]; const Value m3_30909 = c.fn->held_()[4]; const Value dir_30910 = c.fn->held_()[5];  Value o_30942 = c[0]; Value y_30943 = c[1]; Value t61687 = c[2]; if (t61687.undef()) t61687 = Value((-0.45)); Value e_30944 = t61687; 
Value p_30945 = f3648(e_30944, C5_30913, sc_30905, m3_30909, dir_30910, out9_30907);
return listed({({ Value t61688 = get(p_30945, NM(0), SITE(37950)); add(t61688, Value((num(get(p_30945, NM(110), SITE(37951))) * num(o_30942)))); }), add(Value(({ Value t61689 = get(P14_30915, NM(186), SITE(37952)); (num(t61689) - num(get(out9_30907, NM(33), SITE(37953)))); })), y_30943), ({ Value t61690 = get(p_30945, NM(88), SITE(37954)); add(t61690, Value((num(get(p_30945, NM(97), SITE(37955))) * num(o_30942)))); })});
}
// poly2 98881
Value f3703(Value p_31327, Value col_31328, Value L3_31291) { 
return ({ const Value t62195 = L3_31291; ({ const Value t62196[] = {listed({Value(2.0), p_31327, Value(0.0), col_31328})}; invoke(t62195, NM(5), SITE(38216), t62196, uint32_t(1)); }); });
}
// each4 101065
Value f3722(double d_31483, double e_31484, Value fn_31485, Value a2_31466, Value b_31467) { 
{ Box* i_31486 = box(Value((std::floor((num(a2_31466) / d_31483)) - 1.0)));
for (bool t62483 = false;; t62483 = true) { if (t62483) { i_31486 = box(i_31486->v); (i_31486->v = Value((num(i_31486->v) + 1.0)));
 } if (!less(Value((num(i_31486->v) * d_31483)), b_31467, 0)) break;
(void)({ const Value t62484[] = {i_31486->v, Value((num(i_31486->v) * d_31483)), Value(function(w3723, "", 0, {Value(reinterpret_cast<uint64_t>(i_31486), 0), Value(e_31484)}, 2))}; call(fn_31485, undefined, t62484, uint32_t(3)); });
} }
return undefined;
}
// shape8 103217
Value f3806(Value notes_32104, Value H6_32105) { Globals& G = *now_; if (missing(H6_32105)) H6_32105 = Value(object()); 
Value l_32106 = Value(array()); Value L3_32107 = ({ const Value t63388 = notes_32104; ({ const Value t63389[] = {Value(function(w3807, "", 1, {H6_32105}, 2))}; invoke(t63388, NM(4), SITE(38685), t63389, uint32_t(1)); }); });
for (Walk t63390(L3_32107); t63390.next();) { Value q2_32113 = t63390.now();
{
(void)({ const Value t63401 = ({ const bool t63400 = !truthy(get(H6_32105, NM(25), SITE(38686))); !t63400 ? Value(t63400) : ({ const Value t63399 = ({ const Value t63393 = ({ const Value t63391[] = {get(q2_32113, NM(110), SITE(38687))}; call(G.green3_3239, undefined, t63391, uint32_t(1)); }); !truthy(t63393) ? t63393 : ({ const Value t63392 = get(q2_32113, NM(40), SITE(38688)); truthy(t63392) ? t63392 : Value(less(lengthOf(get(q2_32113, NM(584), SITE(38689)), SITE(38690)), Value(14.0), 1)); }); }); truthy(t63399) ? t63399 : ({ const Value t63398 = ({ const Value t63395 = ({ const Value t63394[] = {get(q2_32113, NM(110), SITE(38691))}; call(G.leafy__3240, undefined, t63394, uint32_t(1)); }); !truthy(t63395) ? t63395 : Value(less(get(q2_32113, NM(30), SITE(38692)), Value(14.0), 0)); }); !truthy(t63398) ? t63398 : ({ const bool t63397 = less(lengthOf(get(q2_32113, NM(584), SITE(38693)), SITE(38694)), Value(5.0), 1); t63397 ? Value(t63397) : ({ const Value t63396 = get(q2_32113, NM(40), SITE(38695)); !truthy(t63396) ? t63396 : Value(less(get(q2_32113, NM(611), SITE(38696)), Value(1.0), 1)); }); }); }); }); }); set(q2_32113, NM(832), t63401, SITE(38697)); t63401; });
(void)({ const Value t63407 = ({ const Value t63406 = ({ const Value t63404 = ({ const Value t63403 = ({ const Value t63402[] = {get(q2_32113, NM(110), SITE(38698))}; call(G.green3_3239, undefined, t63402, uint32_t(1)); }); !truthy(t63403) ? t63403 : Value(less(get(q2_32113, NM(167), SITE(38699)), Value(1.2), 0)); }); !truthy(t63404) ? t63404 : Value(less(get(q2_32113, NM(611), SITE(38700)), Value(0.6), 0)); }); truthy(t63406) ? t63406 : Value(((((((({ Value t63405 = get(q2_32113, NM(30), SITE(38701)); less(t63405, Value((5.0 * num(get(q2_32113, NM(167), SITE(38702))))), 1); }) && less(get(q2_32113, NM(611), SITE(38703)), Value(0.8), 0)) && less(get(q2_32113, NM(167), SITE(38704)), Value(5.0), 0)) && less(lengthOf(get(q2_32113, NM(584), SITE(38705)), SITE(38706)), Value(9.0), 0)) && less(get(q2_32113, NM(143), SITE(38707)), Value(0.97), 0)) && less(get(q2_32113, NM(612), SITE(38708)), Value(5.0), 0)) && !truthy(get(H6_32105, NM(429), SITE(38709))))); }); set(q2_32113, NM(1256), t63407, SITE(38710)); t63407; });
Value t_32114 = ({ const Value t63408[] = {get(q2_32113, NM(584), SITE(38711)), ({ Value t63409 = get(q2_32113, NM(611), SITE(38712)); add(t63409, Value((num(get(q2_32113, NM(167), SITE(38713))) * 0.93))); })}; call(G.span5_3234, undefined, t63408, uint32_t(2)); }); Value b_32115 = ({ const Value t63410[] = {get(q2_32113, NM(584), SITE(38714)), ({ Value t63411 = get(q2_32113, NM(611), SITE(38715)); add(t63411, Value((num(get(q2_32113, NM(167), SITE(38716))) * 0.07))); })}; call(G.span5_3234, undefined, t63410, uint32_t(2)); });
(void)({ const double t63413 = (truthy(t_32114) ? ({ Value t63412 = element(t_32114, 1.0); (num(t63412) - num(element(t_32114, 0.0))); }) : 0.0); set(q2_32113, NM(38), Value(t63413), SITE(38717)); t63413; });
(void)({ const Value t63415 = (truthy(b_32115) ? Value(({ Value t63414 = element(b_32115, 1.0); (num(t63414) - num(element(b_32115, 0.0))); })) : get(q2_32113, NM(30), SITE(38718))); set(q2_32113, NM(429), t63415, SITE(38719)); t63415; });
(void)({ const double t63417 = (truthy(t_32114) ? ({ Value t63416 = element(t_32114, 0.0); (num(t63416) - num(get(q2_32113, NM(304), SITE(38720)))); }) : (num(get(q2_32113, NM(30), SITE(38721))) / 2.0)); set(q2_32113, NM(180), Value(t63417), SITE(38722)); t63417; });
(void)({ const double t63419 = (truthy(t_32114) ? ({ Value t63418 = get(q2_32113, NM(610), SITE(38723)); (num(t63418) - num(element(t_32114, 1.0))); }) : (num(get(q2_32113, NM(30), SITE(38724))) / 2.0)); set(q2_32113, NM(1681), Value(t63419), SITE(38725)); t63419; });
}
}

Value roofs_32109 = construct(global(NM(375), SITE(38726)), nullptr, uint32_t(0));
if (!truthy(get(H6_32105, NM(1682), SITE(38727)))) {
(void)({ const Value t63420 = L3_32107; ({ const Value t63421[] = {Value(function(w3809, "", 2, {notes_32104, L3_32107, roofs_32109}, 2))}; invoke(t63420, NM(12), SITE(38728), t63421, uint32_t(1)); }); });
}

for (Walk t63422(L3_32107); t63422.next();) { Value q2_32138 = t63422.now();
{
if (truthy(({ const Value t63424 = ({ const Value t63423 = get(q2_32138, NM(1683), SITE(38729)); truthy(t63423) ? t63423 : get(q2_32138, NM(832), SITE(38730)); }); truthy(t63424) ? t63424 : get(q2_32138, NM(1256), SITE(38731)); }))) {
continue;
}
Value roof4_32139 = ({ const Value t63425 = roofs_32109; ({ const Value t63426[] = {q2_32138}; invoke(t63425, NM(159), SITE(38732), t63426, uint32_t(1)); }); }); double mid6_32140 = (num(({ Value t63427 = get(q2_32138, NM(304), SITE(38733)); add(t63427, get(q2_32138, NM(610), SITE(38734))); })) / 2.0); bool foot7_32141 = ({ Value t63429 = get(q2_32138, NM(611), SITE(38735)); less(t63429, ({ const Value t63428 = get(H6_32105, NM(173), SITE(38736)); !t63428.none() ? t63428 : Value(1.35); }), 0); });
if (truthy(get(q2_32138, NM(1684), SITE(38737)))) {
{
Value s2_32145 = ({ const Value t63430[] = {q2_32138, null, TX(2399)}; call(G.make4_3243, undefined, t63430, uint32_t(3)); });
(void)({ const bool t63431 = true; set(s2_32145, NM(547), Value(t63431), SITE(38738)); t63431; });
(void)({ const Value t63432 = l_32106; ({ const Value t63433[] = {s2_32145}; invoke(t63432, NM(5), SITE(38739), t63433, uint32_t(1)); }); });
continue;
}
}
Value on13_32142 = ({ const Value t63434 = l_32106; ({ const Value t63435[] = {Value(function(w3813, "", 1, {q2_32138, Value(mid6_32140)}, 2))}; invoke(t63434, NM(1685), SITE(38740), t63435, uint32_t(1)); }); });
if (truthy(({ const Value t63438 = on13_32142; !truthy(t63438) ? t63438 : Value(!truthy(({ const Value t63437 = ({ const Value t63436 = roof4_32139; !truthy(t63436) ? t63436 : Value(foot7_32141); }); !truthy(t63437) ? t63437 : Value(less(get(q2_32138, NM(30), SITE(38741)), Value(3.0), 1)); }))); }))) {
{
if (((((((((less(get(q2_32138, NM(30), SITE(38742)), Value(0.25), 1) && less(get(q2_32138, NM(30), SITE(38743)), Value(4.0), 0)) && less(get(q2_32138, NM(167), SITE(38744)), Value(0.4), 1)) && less(get(q2_32138, NM(167), SITE(38745)), Value(3.4), 0)) && less(lengthOf(get(q2_32138, NM(584), SITE(38746)), SITE(38747)), Value(7.0), 0)) && ({ Value t63439 = get(q2_32138, NM(30), SITE(38748)); less(t63439, Value((num(get(on13_32142, NM(30), SITE(38749))) * 0.6)), 0); })) && less(({ const Value t63440[] = {get(q2_32138, NM(110), SITE(38750)), get(on13_32142, NM(110), SITE(38751))}; call(G.far4_3238, undefined, t63440, uint32_t(2)); }), Value(24.0), 1)) && less(get(q2_32138, NM(143), SITE(38752)), Value(0.8), 1)) && !({ Value t63441 = get(q2_32138, NM(611), SITE(38753)); less(t63441, add(get(on13_32142, NM(611), SITE(38754)), Value(0.35)), 0); }))) {
(void)({ const Value t63442 = get(on13_32142, NM(222), SITE(38755)); ({ const Value t63443[] = {q2_32138}; invoke(t63442, NM(5), SITE(38756), t63443, uint32_t(1)); }); });
}
if (((({ Value t63444 = get(q2_32138, NM(30), SITE(38757)); less(t63444, Value((0.8 * num(get(on13_32142, NM(30), SITE(38758))))), 1); }) && ({ Value t63445 = get(q2_32138, NM(167), SITE(38759)); less(t63445, Value((0.4 * num(get(on13_32142, NM(167), SITE(38760))))), 0); })) && less(get(q2_32138, NM(143), SITE(38761)), Value(0.9), 1))) {
(void)({ const Value t63447 = add(({ const Value t63446 = get(on13_32142, NM(819), SITE(38762)); truthy(t63446) ? t63446 : Value(0.0); }), Value(1.0)); set(on13_32142, NM(819), t63447, SITE(38763)); t63447; });
}
({ const Value t63448 = on13_32142; const Value t63450 = get(t63448, NM(1562), SITE(38764)); const double t63451 = (num(t63450) + 1.0); set(t63448, NM(1562), Value(t63451), SITE(38765)); t63451; });
continue;
}
}
if (((less(get(q2_32138, NM(143), SITE(38766)), Value(0.5), 0) && less(lengthOf(get(q2_32138, NM(584), SITE(38767)), SITE(38768)), Value(4.0), 1)) && less(get(q2_32138, NM(30), SITE(38769)), Value(2.0), 1))) {
{
Value s2_32147 = ({ const Value t63452 = l_32106; ({ const Value t63453[] = {Value(function(w3814, "", 1, {q2_32138}, 2))}; invoke(t63452, NM(1685), SITE(38770), t63453, uint32_t(1)); }); });
if (truthy(({ const Value t63454 = s2_32147; !truthy(t63454) ? t63454 : Value(!truthy(get(s2_32147, NM(1151), SITE(38771)))); }))) {
{
(void)({ const Value t63455 = q2_32138; set(s2_32147, NM(1151), t63455, SITE(38772)); t63455; });
continue;
}
}
}
}
if (foot7_32141) {
{
if (!f3808(q2_32138)) {
{
if ((((less(get(q2_32138, NM(30), SITE(38773)), Value(0.9), 1) && less(get(q2_32138, NM(30), SITE(38774)), Value(2.2), 0)) && less(get(q2_32138, NM(167), SITE(38775)), Value(5.0), 1)) && less(get(q2_32138, NM(143), SITE(38776)), Value(0.5), 1))) {
(void)({ const Value t63456 = l_32106; ({ const Value t63457[] = {({ const Value t63458[] = {q2_32138, null, TX(1762)}; call(G.make4_3243, undefined, t63458, uint32_t(3)); })}; invoke(t63456, NM(5), SITE(38777), t63457, uint32_t(1)); }); });
}
continue;
}
}
(void)({ const Value t63459 = l_32106; ({ const Value t63460[] = {({ const Value t63461[] = {q2_32138, roof4_32139, TX(51)}; call(G.make4_3243, undefined, t63461, uint32_t(3)); })}; invoke(t63459, NM(5), SITE(38778), t63460, uint32_t(1)); }); });
continue;
}
}
Value under10_32143 = ({ const Value t63462 = l_32106; ({ const Value t63463[] = {Value(function(w3815, "", 1, {q2_32138}, 2))}; invoke(t63462, NM(1685), SITE(38779), t63463, uint32_t(1)); }); });
const Value t63464 = listOf(f3812(mid6_32140, l_32106)); Value t_32144 = element(t63464, 0.0);
if (truthy(({ const Value t63467 = ({ const Value t63466 = ({ const Value t63465 = under10_32143; !truthy(t63465) ? t63465 : Value(less(get(q2_32138, NM(30), SITE(38780)), Value(0.35), 1)); }); !truthy(t63466) ? t63466 : Value(less(get(q2_32138, NM(167), SITE(38781)), Value(0.5), 1)); }); !truthy(t63467) ? t63467 : Value(less(get(q2_32138, NM(143), SITE(38782)), Value(0.4), 1)); }))) {
{
if ((({ Value t63468 = get(q2_32138, NM(612), SITE(38783)); less(t63468, Value((num(t_32144) - 0.15)), 0); }) && !truthy(({ const Value t63473 = ({ const Value t63471 = ({ const Value t63470 = ({ const Value t63469 = get(under10_32143, NM(217), SITE(38784)); !truthy(t63469) ? t63469 : Value(less(get(q2_32138, NM(30), SITE(38785)), Value(0.8), 1)); }); !truthy(t63470) ? t63470 : Value(less(get(q2_32138, NM(30), SITE(38786)), Value(7.0), 0)); }); !truthy(t63471) ? t63471 : Value(less(get(q2_32138, NM(167), SITE(38787)), Value(0.7), 1)); }); !truthy(t63473) ? t63473 : Value(({ Value t63472 = get(q2_32138, NM(612), SITE(38788)); less(t63472, add(get(under10_32143, NM(612), SITE(38789)), Value(0.3)), 1); })); })))) {
{
({ const Value t63474 = under10_32143; const Value t63476 = get(t63474, NM(1562), SITE(38790)); const double t63477 = (num(t63476) + 1.0); set(t63474, NM(1562), Value(t63477), SITE(38791)); t63477; });
continue;
}
}
if (((((((((!truthy(get(under10_32143, NM(217), SITE(38792))) && equal(lengthOf(get(q2_32138, NM(584), SITE(38793)), SITE(38794)), Value(4.0))) && equal(lengthOf(get(under10_32143, NM(584), SITE(38795)), SITE(38796)), Value(4.0))) && less(get(q2_32138, NM(143), SITE(38797)), Value(0.97), 1)) && less(get(under10_32143, NM(143), SITE(38798)), Value(0.97), 1)) && less(({ const Value t63478[] = {Value(({ Value t63479 = get(q2_32138, NM(304), SITE(38799)); (num(t63479) - num(get(under10_32143, NM(304), SITE(38800)))); }))}; call(G.abs10_3232, undefined, t63478, uint32_t(1)); }), Value(0.15), 0)) && less(({ const Value t63480[] = {Value(({ Value t63481 = get(q2_32138, NM(610), SITE(38801)); (num(t63481) - num(get(under10_32143, NM(610), SITE(38802)))); }))}; call(G.abs10_3232, undefined, t63480, uint32_t(1)); }), Value(0.15), 0)) && less(({ const Value t63482[] = {Value(({ Value t63483 = get(q2_32138, NM(611), SITE(38803)); (num(t63483) - num(get(under10_32143, NM(612), SITE(38804)))); }))}; call(G.abs10_3232, undefined, t63482, uint32_t(1)); }), Value(0.35), 0)) && less(({ const Value t63484[] = {get(q2_32138, NM(110), SITE(38805)), get(under10_32143, NM(110), SITE(38806))}; call(G.far4_3238, undefined, t63484, uint32_t(2)); }), Value(14.0), 0))) {
{
const Value t63485 = under10_32143; needObject(t63485); Value x02_32151 = get(t63485, NM(304), SITE(38807)); Value x12_32152 = get(t63485, NM(610), SITE(38808)); Value y02_32153 = get(t63485, NM(611), SITE(38809));
(void)({ const Value t63486 = listed({listed({x02_32151, y02_32153}), listed({x12_32152, y02_32153}), listed({x12_32152, get(q2_32138, NM(612), SITE(38810))}), listed({x02_32151, get(q2_32138, NM(612), SITE(38811))})}); set(under10_32143, NM(584), t63486, SITE(38812)); t63486; });
(void)({ const Value t63487 = get(q2_32138, NM(612), SITE(38813)); set(under10_32143, NM(612), t63487, SITE(38814)); t63487; });
(void)({ const double t63488 = (num(get(q2_32138, NM(612), SITE(38815))) - num(y02_32153)); set(under10_32143, NM(167), Value(t63488), SITE(38816)); t63488; });
(void)({ const double t63490 = ({ Value t63489 = get(under10_32143, NM(30), SITE(38817)); (num(t63489) * num(get(under10_32143, NM(167), SITE(38818)))); }); set(under10_32143, NM(575), Value(t63490), SITE(38819)); t63490; });
(void)({ const Value t63492 = add(({ const Value t63491 = get(under10_32143, NM(819), SITE(38820)); truthy(t63491) ? t63491 : Value(0.0); }), Value(1.0)); set(under10_32143, NM(819), t63492, SITE(38821)); t63492; });
if (truthy(roof4_32139)) {
(void)({ const Value t63493 = roof4_32139; set(under10_32143, NM(217), t63493, SITE(38822)); t63493; });
}
continue;
}
}
Value s2_32150 = ({ const Value t63494[] = {q2_32138, roof4_32139, TX(2400)}; call(G.make4_3243, undefined, t63494, uint32_t(3)); });
(void)({ const Value t63495 = under10_32143; set(s2_32150, NM(1272), t63495, SITE(38823)); t63495; });
(void)({ const Value t63496 = l_32106; ({ const Value t63497[] = {s2_32150}; invoke(t63496, NM(5), SITE(38824), t63497, uint32_t(1)); }); });
continue;
}
}
if (((((less(get(q2_32138, NM(167), SITE(38825)), Value(2.6), 1) && less(get(q2_32138, NM(30), SITE(38826)), Value(2.4), 1)) && ({ Value t63498 = get(q2_32138, NM(30), SITE(38827)); less(t63498, Value((1.45 * num(get(q2_32138, NM(167), SITE(38828))))), 0); })) && less(get(q2_32138, NM(143), SITE(38829)), Value(0.55), 1)) && !truthy(get(H6_32105, NM(547), SITE(38830))))) {
{
(void)({ const Value t63499 = l_32106; ({ const Value t63500[] = {({ const Value t63501[] = {q2_32138, roof4_32139, TX(2096)}; call(G.make4_3243, undefined, t63501, uint32_t(3)); })}; invoke(t63499, NM(5), SITE(38831), t63500, uint32_t(1)); }); });
continue;
}
}
if (truthy(({ const bool t63505 = ((less(get(q2_32138, NM(30), SITE(38832)), Value(1.4), 1) && ({ Value t63502 = get(q2_32138, NM(167), SITE(38833)); less(t63502, Value((truthy(get(H6_32105, NM(547), SITE(38834))) ? 0.3 : 0.8)), 1); })) && ({ Value t63503 = get(q2_32138, NM(143), SITE(38835)); less(t63503, Value((truthy(get(H6_32105, NM(547), SITE(38836))) ? 0.3 : 0.6)), 1); })); !t63505 ? Value(t63505) : ({ const Value t63504 = get(H6_32105, NM(547), SITE(38837)); truthy(t63504) ? t63504 : Value(!truthy(get(q2_32138, NM(40), SITE(38838)))); }); }))) {
{
Value s2_32154 = ({ const Value t63506[] = {q2_32138, null, TX(2399)}; call(G.make4_3243, undefined, t63506, uint32_t(3)); });
(void)({ const bool t63507 = true; set(s2_32154, NM(547), Value(t63507), SITE(38839)); t63507; });
(void)({ const Value t63508 = l_32106; ({ const Value t63509[] = {s2_32154}; invoke(t63508, NM(5), SITE(38840), t63509, uint32_t(1)); }); });
}
}
}
}
if (({ Value t63511 = lengthOf(l_32106, SITE(38841)); less(t63511, ({ const Value t63510 = get(H6_32105, NM(943), SITE(38842)); truthy(t63510) ? t63510 : Value(64.0); }), 1); })) {
{
Value base9_32155 = ({ const Value t63512[] = {({ const Value t63513 = l_32106; ({ const Value t63514[] = {Value(function(w3816, "", 1, {}, 2))}; invoke(t63513, NM(41), SITE(38843), t63514, uint32_t(1)); }); })}; construct(global(NM(433), SITE(38844)), t63512, uint32_t(1)); }); Value k_32156 = ({ const Value t63519 = ({ const Value t63517 = ({ const Value t63515 = l_32106; ({ const Value t63516[] = {Value(function(w3817, "", 1, {base9_32155}, 2))}; invoke(t63515, NM(4), SITE(38845), t63516, uint32_t(1)); }); }); ({ const Value t63518[] = {Value(function(w3818, "", 2, {}, 2))}; invoke(t63517, NM(21), SITE(38846), t63518, uint32_t(1)); }); }); ({ const Value t63520[] = {Value(0.0), Value(({ Value t63522 = lengthOf(l_32106, SITE(38847)); (num(t63522) - num(({ const Value t63521 = get(H6_32105, NM(943), SITE(38848)); truthy(t63521) ? t63521 : Value(64.0); }))); }))}; invoke(t63519, NM(197), SITE(38849), t63520, uint32_t(2)); }); });
Value out9_32157 = ({ const Value t63523[] = {k_32156}; construct(global(NM(433), SITE(38850)), t63523, uint32_t(1)); });
{ Value i_32162 = lengthOf(l_32106, SITE(38851));
for (; truthy(({ const double t63525 = num(i_32162); i_32162 = Value((t63525 - 1.0)); t63525; })); ) {
if (truthy(({ const Value t63526 = out9_32157; ({ const Value t63527[] = {element(l_32106, i_32162)}; invoke(t63526, NM(10), SITE(38852), t63527, uint32_t(1)); }); }))) {
(void)({ const Value t63528 = l_32106; ({ const Value t63529[] = {i_32162, Value(1.0)}; invoke(t63528, NM(292), SITE(38853), t63529, uint32_t(2)); }); });
}
} }
}
}
for (Walk t63530(l_32106); t63530.next();) { Value s2_32163 = t63530.now();
(void)f3819(s2_32163, H6_32105);
}
if (!truthy(get(H6_32105, NM(842), SITE(38854)))) {
{ Value i_32164 = lengthOf(l_32106, SITE(38855));
for (; truthy(({ const double t63532 = num(i_32164); i_32164 = Value((t63532 - 1.0)); t63532; })); ) {
{
Value s2_32165 = element(l_32106, i_32164); Value u_32166 = get(s2_32165, NM(1272), SITE(38856));
if (truthy(({ const Value t63538 = ({ const Value t63537 = ({ const Value t63535 = ({ const Value t63533 = u_32166; !truthy(t63533) ? t63533 : Value(!truthy(get(u_32166, NM(217), SITE(38857)))); }); !truthy(t63535) ? t63535 : Value(({ Value t63534 = get(s2_32165, NM(842), SITE(38858)); less(t63534, get(u_32166, NM(842), SITE(38859)), 1); })); }); !truthy(t63537) ? t63537 : Value(({ Value t63536 = get(s2_32165, NM(30), SITE(38860)); less(t63536, Value((0.82 * num(get(u_32166, NM(30), SITE(38861))))), 1); })); }); !truthy(t63538) ? t63538 : Value(equal(get(u_32166, NM(9), SITE(38862)), TX(2401))); }))) {
(void)({ const Value t63539 = get(s2_32165, NM(842), SITE(38863)); set(u_32166, NM(842), t63539, SITE(38864)); t63539; });
}
}
} }
}
for (Walk t63540(l_32106); t63540.next();) { Value s2_32167 = t63540.now();
if (equal(get(s2_32167, NM(1686), SITE(38865)), TX(2400))) {
(void)f3831(s2_32167);
}
}
(void)f3832(l_32106);
for (Walk t63541(({ const Value t63542 = l_32106; invoke(t63542, NM(197), SITE(38866), nullptr, uint32_t(0)); })); t63541.next();) { Value s2_32168 = t63541.now();
{
Value a2_32169 = f3820(s2_32168);
if (truthy(a2_32169)) {
(void)({ const Value t63543 = l_32106; ({ const Value t63544[] = {a2_32169}; invoke(t63543, NM(5), SITE(38867), t63544, uint32_t(1)); }); });
}
}
}
(void)f3821(l_32106);
Value f3_32111 = made(SHAPE(591), {l_32106, Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
for (Walk t63545(l_32106); t63545.next();) { Value s2_32170 = t63545.now();
{
(void)({ const double t63547 = ({ Value t63546 = get(f3_32111, NM(304), SITE(38868)); Jmin(num(t63546), num(get(s2_32170, NM(304), SITE(38869)))); }); set(f3_32111, NM(304), Value(t63547), SITE(38870)); t63547; });
(void)({ const double t63549 = ({ Value t63548 = get(f3_32111, NM(610), SITE(38871)); Jmax(num(t63548), num(get(s2_32170, NM(610), SITE(38872)))); }); set(f3_32111, NM(610), Value(t63549), SITE(38873)); t63549; });
(void)({ const double t63551 = ({ Value t63550 = get(f3_32111, NM(1687), SITE(38874)); Jmin(num(t63550), num(get(s2_32170, NM(76), SITE(38875)))); }); set(f3_32111, NM(1687), Value(t63551), SITE(38876)); t63551; });
(void)({ const double t63554 = ({ Value t63553 = get(f3_32111, NM(1688), SITE(38877)); Jmax(num(t63553), num(({ Value t63552 = get(s2_32170, NM(76), SITE(38878)); add(t63552, get(s2_32170, NM(842), SITE(38879))); }))); }); set(f3_32111, NM(1688), Value(t63554), SITE(38880)); t63554; });
}
}
return f3_32111;
}
// function 103940
Value w3913(const Call& c) { (void)c;     Value m3_32627 = c[0]; 
return made(SHAPE(593), {m3_32627, f3910(get(m3_32627, NM(168), SITE(39840))), get(m3_32627, NM(429), SITE(39841))});
}
// function 105813
Value w4079(const Call& c) { Globals& G = *now_; (void)c;   const Value i_33699 = c.fn->held_()[0]; const double o0_33692 = num(c.fn->held_()[1]); const Value A3_33686 = c.fn->held_()[2]; const Value m3_33688 = c.fn->held_()[3]; const Value e_33691 = c.fn->held_()[4];  const Value t66473 = listOf(c[0]); Value u_33700 = element(t66473, 0.0); Value v_33701 = element(t66473, 1.0); 
return ({ double t66477 = ({ double t66474 = (num(get(G.TOWER3_3157, NM(90), SITE(41158))) - 0.09); (t66474 - (0.02 * num(i_33699))); }); double t66478 = ({ double t66475 = (o0_33692 - num(get(G.TOWER3_3157, NM(410), SITE(41159)))); (t66475 + (num(u_33700) * num(get(G.TOWER3_3157, NM(108), SITE(41160))))); }); f4077(Value(t66477), t66478, ({ Value t66476 = get(G.TOWER3_3157, NM(33), SITE(41161)); add(t66476, Value((num(v_33701) * num(get(G.TOWER3_3157, NM(108), SITE(41162)))))); }), A3_33686, m3_33688, e_33691); });
}
// w 105959
double f4100(double y_33809) { 
return (3.4 - ((2.7 * y_33809) / 30.0));
}
// state4 106055
double f4110(double i_33897, double i0_33884, double i1_33885, Value list4_33883, double G15_33879) { Globals& G = *now_; 
return (((i_33897 < i0_33884) || (i_33897 >= i1_33885)) ? 0.0 : (truthy(({ const Value t66854[] = {list4_33883, Value(((i_33897 + 0.5) * G15_33879)), Value(13.0)}; call(G.clear_3379, undefined, t66854, uint32_t(3)); })) ? 2.0 : 1.0));
}
// near13 106130
double f4119(Value p_33964, Value hh_33958, double H6_33942, Value a0_33954, Value b0_33955) { Globals& G = *now_; 
return ({ double t66918 = ((-num(get(p_33964, NM(1647), SITE(41484)))) - 1.6); (t66918 - (5.5 * (1.0 - num(({ const Value t66917[] = {Value(f4118(get(p_33964, NM(64), SITE(41485)), H6_33942, a0_33954, b0_33955)), Value(1.0), Value(9.0)}; call(G.ease_28, undefined, t66917, uint32_t(3)); }))))); });
}
Value w4119(const Call& c) { (void)c; const Value hh_33958 = c.fn->held_()[0]; const double H6_33942 = num(c.fn->held_()[1]); const Value a0_33954 = c.fn->held_()[2]; const Value b0_33955 = c.fn->held_()[3]; return Value(f4119(c[0], hh_33958, H6_33942, a0_33954, b0_33955)); }
// function 109053
Value w4314(const Call& c) { (void)c;   const Value skin3_34858 = c.fn->held_()[0];  Value p_35006 = c[0]; 
return Value(({ Value t68687 = ({ const Value t68685 = skin3_34858; ({ const Value t68686[] = {element(p_35006, 1.0)}; invoke(t68685, NM(336), SITE(42455), t68686, uint32_t(1)); }); }); (num(t68687) - num(element(p_35006, 2.0))); }));
}
// function 109309
Value w4371(const Call& c) { (void)c;   const Value side7_34613 = c.fn->held_()[0];  Value v_35369 = c[0]; 
return (truthy(get(side7_34613, NM(555), SITE(42518))) ? ({ const Value t68848 = side7_34613; ({ const Value t68849[] = {v_35369}; invoke(t68848, NM(555), SITE(42517), t68849, uint32_t(1)); }); }) : v_35369);
}
// who2 109429
Value f4387(Value P14_35413, Value x_35414, Value y_35415, Value s2_35416, double a2_35417) { Globals& G = *now_; if (missing(s2_35416)) s2_35416 = Value(1.0); if (missing(a2_35417)) a2_35417 = 0.5; 
if (truthy(get(get(P14_35413, NM(94), SITE(42544)), NM(519), SITE(42545)))) {
return undefined;
}
(void)({ const Value t68887 = P14_35413; ({ const Value t68888[] = {glue({TX(1626), ({ const Value t68889[] = {Value((num(x_35414) - (21.0 * num(s2_35416))))}; call(G.N4_3448, undefined, t68889, uint32_t(1)); }), TX(25), ({ const Value t68890[] = {Value((num(y_35415) - (33.0 * num(s2_35416))))}; call(G.N4_3448, undefined, t68890, uint32_t(1)); }), TX(2497), ({ const Value t68891[] = {Value((num(x_35414) - (21.0 * num(s2_35416))))}; call(G.N4_3448, undefined, t68891, uint32_t(1)); }), TX(25), ({ const Value t68892[] = {Value((num(y_35415) - (17.0 * num(s2_35416))))}; call(G.N4_3448, undefined, t68892, uint32_t(1)); }), TX(190), ({ const Value t68893[] = {Value((num(x_35414) - (10.0 * num(s2_35416))))}; call(G.N4_3448, undefined, t68893, uint32_t(1)); }), TX(25), ({ const Value t68894[] = {Value((num(y_35415) - (15.0 * num(s2_35416))))}; call(G.N4_3448, undefined, t68894, uint32_t(1)); }), TX(190), x_35414, TX(25), ({ const Value t68895[] = {Value((num(y_35415) - (14.0 * num(s2_35416))))}; call(G.N4_3448, undefined, t68895, uint32_t(1)); }), TX(2497), ({ const Value t68896[] = {add(x_35414, Value((10.0 * num(s2_35416))))}; call(G.N4_3448, undefined, t68896, uint32_t(1)); }), TX(25), ({ const Value t68897[] = {Value((num(y_35415) - (15.0 * num(s2_35416))))}; call(G.N4_3448, undefined, t68897, uint32_t(1)); }), TX(190), ({ const Value t68898[] = {add(x_35414, Value((21.0 * num(s2_35416))))}; call(G.N4_3448, undefined, t68898, uint32_t(1)); }), TX(25), ({ const Value t68899[] = {Value((num(y_35415) - (17.0 * num(s2_35416))))}; call(G.N4_3448, undefined, t68899, uint32_t(1)); }), TX(190), ({ const Value t68900[] = {add(x_35414, Value((21.0 * num(s2_35416))))}; call(G.N4_3448, undefined, t68900, uint32_t(1)); }), TX(25), ({ const Value t68901[] = {Value((num(y_35415) - (33.0 * num(s2_35416))))}; call(G.N4_3448, undefined, t68901, uint32_t(1)); }), TX(2482)}), listed({Value(16.0), Value(20.0), Value(23.0)}), Value(a2_35417)}; invoke(t68887, NM(166), SITE(42546), t68888, uint32_t(3)); }); });
(void)({ const Value t68902 = P14_35413; ({ const Value t68903[] = {({ const Value t68904[] = {x_35414, y_35415, Value((8.6 * num(s2_35416))), Value((11.0 * num(s2_35416)))}; call(G.ov_3452, undefined, t68904, uint32_t(4)); }), listed({Value(16.0), Value(20.0), Value(23.0)}), Value(a2_35417)}; invoke(t68902, NM(166), SITE(42547), t68903, uint32_t(3)); }); });
return undefined;
}
// function 109442
Value w4394(const Call& c) { (void)c;   const Value r_35425 = c.fn->held_()[0];  Value p_35444 = c[0]; 
return ({ Arr* t68955 = array(2); spread(t68955, p_35444); t68955->push(r_35425); Value{t68955}; });
}
// moonPools 127509
Value f4487(Value w_35902, double a2_35903, Value b_35904) { Globals& G = *now_; 
Value out9_35905 = Value(array()); Value T4_35906 = ({ const Value t70263 = get(({ const Value t70259 = w_35902; ({ const Value t70260[] = {Value((a2_35903 + 40.0))}; invoke(t70259, NM(66), SITE(43178), t70260, uint32_t(1)); }); }), NM(1272), SITE(43179)); truthy(t70263) ? t70263 : get(({ const Value t70261 = w_35902; ({ const Value t70262[] = {b_35904}; invoke(t70261, NM(66), SITE(43180), t70262, uint32_t(1)); }); }), NM(1272), SITE(43181)); }); Value C5_35907 = listed({listed({Value(255.0), Value(214.0), Value(150.0)}), listed({Value(255.0), Value(226.0), Value(180.0)}), listed({Value(214.0), Value(232.0), Value(240.0)})}); Value stops2_35908 = ({ const Value t70266 = ({ const Value t70264 = w_35902; ({ const Value t70265[] = {Value((a2_35903 - 300.0)), add(b_35904, Value(300.0))}; invoke(t70264, NM(73), SITE(43182), t70265, uint32_t(2)); }); }); ({ const Value t70267[] = {Value(function(w4488, "", 1, {}, 2))}; invoke(t70266, NM(4), SITE(43183), t70267, uint32_t(1)); }); });
for (Walk t70268(({ Arr* t70270 = array(2); spread(t70270, ({ const Value t70273 = ({ const Value t70271 = (truthy(T4_35906) ? get(T4_35906, NM(1316), SITE(43184)) : Value(array())); ({ const Value t70272[] = {Value(function(w4489, "", 1, {}, 2))}; invoke(t70271, NM(4), SITE(43185), t70272, uint32_t(1)); }); }); ({ const Value t70274[] = {Value(function(w4490, "", 1, {}, 2))}; invoke(t70273, NM(41), SITE(43186), t70274, uint32_t(1)); }); })); spread(t70270, ({ const Value t70276 = ({ const Value t70275[] = {w_35902, Value(a2_35903), b_35904}; call(G.domesNear_2513, undefined, t70275, uint32_t(3)); }); ({ const Value t70277[] = {Value(function(w4491, "", 1, {}, 2))}; invoke(t70276, NM(41), SITE(43187), t70277, uint32_t(1)); }); })); Value{t70270}; })); t70268.next();) { const Value t70269 = listOf(t70268.now()); Value x_35913 = element(t70269, 0.0); Value y_35914 = element(t70269, 1.0);
{ Box* i_35915 = box(Value(std::ceil((Jmax(a2_35903, num(x_35913)) / 11.0))));
for (bool t70278 = false;; t70278 = true) { if (t70278) { i_35915 = box(i_35915->v); (i_35915->v = Value((num(i_35915->v) + 1.0)));
 } if (!((num(i_35915->v) * 11.0) < Jmin(num(b_35904), num(y_35914)))) break;
{
double X_35916 = (num(i_35915->v) * 11.0);
if (truthy(lengthOf(({ const Value t70279[] = {w_35902, Value((X_35916 - 12.0)), Value((X_35916 + 12.0))}; call(G.locksNear_2486, undefined, t70279, uint32_t(3)); }), SITE(43188)))) {
continue;
}
Value S37_35917 = ({ const Value t70280 = w_35902; ({ const Value t70281[] = {Value(X_35916)}; invoke(t70280, NM(98), SITE(43189), t70281, uint32_t(1)); }); }); double near13_35918 = (30.0 - num(({ const Value t70282[] = {S37_35917}; call(G.nearOf_42, undefined, t70282, uint32_t(1)); })));
for (Walk t70283(listed({Value((-1.0)), Value(1.0)})); t70283.next();) { Value side7_35919 = t70283.now();
{

if (truthy(({ const bool t70287 = less(f4492(0.0, w_35902, side7_35919, i_35915), Value(0.7), 1); t70287 ? Value(t70287) : ({ const bool t70286 = less(side7_35919, Value(0.0), 1); !t70286 ? Value(t70286) : ({ const Value t70284 = stops2_35908; ({ const Value t70285[] = {Value(function(w4493, "", 1, {Value(X_35916)}, 2))}; invoke(t70284, NM(8), SITE(43190), t70285, uint32_t(1)); }); }); }); }))) {
continue;
}
(void)({ const Value t70288 = out9_35905; ({ const Value t70289[] = {made(SHAPE(8), {Value((X_35916 + (6.0 * (num(f4492(1.0, w_35902, side7_35919, i_35915)) - 0.5)))), Value((less(side7_35919, Value(0.0), 0) ? (-(18.0 + (3.0 * num(f4492(2.0, w_35902, side7_35919, i_35915))))) : ((near13_35918 + 12.5) + (3.0 * num(f4492(2.0, w_35902, side7_35919, i_35915)))))), Value((6.0 + (5.0 * num(f4492(3.0, w_35902, side7_35919, i_35915))))), Value((5.0 + (2.5 * num(f4492(4.0, w_35902, side7_35919, i_35915))))), element(C5_35907, double(i32((num(f4492(5.0, w_35902, side7_35919, i_35915)) * 3.0)) | i32(0.0))), Value((0.2 + (0.2 * num(f4492(6.0, w_35902, side7_35919, i_35915)))))})}; invoke(t70288, NM(5), SITE(43191), t70289, uint32_t(1)); }); });
}
}
if ((Jmod(num(i_35915->v), 2.0) == 0.0)) {
(void)({ const Value t70290 = out9_35905; ({ const Value t70291[] = {made(SHAPE(8), {Value(X_35916), Value(((near13_35918 - 6.0) / 2.0)), Value(25.0), Value(((near13_35918 / 2.0) + 14.0)), listed({Value(255.0), Value(222.0), Value(178.0)}), Value(0.17)})}; invoke(t70290, NM(5), SITE(43192), t70291, uint32_t(1)); }); });
}
}
} }
}
return out9_35905;
}
// function 137454
Value w4570(const Call& c) { (void)c;   const Value el2_36484 = c.fn->held_()[0]; const Value o_36486 = c.fn->held_()[1]; const Value i_36485 = c.fn->held_()[2];   
if (truthy(get(el2_36484, NM(1802), SITE(43834)))) {
(void)({ const Value t71389 = ({ const Value t71388 = get(o_36486, NM(1617), SITE(43835)); truthy(t71388) ? t71388 : Value(function(w4571, "", 0, {el2_36484, i_36485, o_36486}, 2)); }); call(t71389, undefined, nullptr, uint32_t(0)); });
}
return undefined;
}
// function 146070
Value w4692(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_37030 = c.fn->held_()[0]; const Value s2_37028 = c.fn->held_()[1];  Value k2_37032 = c[0]; 
return Value(((({ Value t72400 = get(element(G.KITS_164, k2_37032), NM(32), SITE(44783)); equal(t72400, get(c2_37030, NM(92), SITE(44784))); }) && !truthy(element(f4671(s2_37028), k2_37032))) && f4672(s2_37028, k2_37032)));
}
// unswap 146193
Value w4708(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_36772 = c.fn->held_()[0]; Box* own8_36747 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_36743 = c.fn->held_()[2]; Box* stamp3_36746 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_36741 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay2_36740 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value K_36733 = c.fn->held_()[6];  Value s2_37085 = c[0]; Value id_37086 = c[1]; 
(void)({ const Value t72601[] = {s2_37085}; call(free4_36772, undefined, t72601, uint32_t(1)); });
Value c2_37087 = ({ const Value t72602[] = {s2_37085, id_37086}; call(own8_36747->v, undefined, t72602, uint32_t(2)); });
(void)({ const Value t72603[] = {({ const Value t72615 = ({ const Value t72611 = ({ const Value t72608 = ({ const Value t72607 = ({ Value t72605; t72605 = ({ const Value t72606 = c2_37087; if (t72606.none()) goto L72604; get(t72606, NM(365), SITE(44955)); }); L72604: t72605; }); !truthy(t72607) ? t72607 : get(c2_37087, NM(428), SITE(44956)); }); !truthy(t72608) ? t72608 : Value(!truthy(get(c2_37087, NM(1878), SITE(44957)))); }); !truthy(t72611) ? t72611 : Value(({ Value t72610 = get(c2_37087, NM(906), SITE(44958)); less(t72610, ({ const Value t72609[] = {s2_37085}; call(stamp3_36746->v, undefined, t72609, uint32_t(1)); }), 2); })); }); !truthy(t72615) ? t72615 : Value(!truthy(({ Value t72613; t72613 = ({ const Value t72614 = get(c2_37087, NM(1864), SITE(44959)); if (t72614.none()) goto L72612; get(t72614, NM(37), SITE(44960)); }); L72612: t72613; }))); }), TX(2710)}; call(need3_36743, undefined, t72603, uint32_t(2)); });
(void)({ const Value t72616[] = {Value(!truthy(get(c2_37087, NM(1909), SITE(44961)))), TX(2724)}; call(need3_36743, undefined, t72616, uint32_t(2)); });
(void)({ const Value t72617[] = {Value(less(lengthOf(f4664(s2_37085), SITE(44962)), Value(2.0), 0)), TX(2817)}; call(need3_36743, undefined, t72617, uint32_t(2)); });
(void)({ const Value t72618[] = {Value(less(get(s2_37085, NM(1908), SITE(44963)), Value(0.0), 1)), TX(2828)}; call(need3_36743, undefined, t72618, uint32_t(2)); });
double p_37088 = (truthy(f4669(c2_37087)) ? 0.0 : G.GASKETS_4370);
(void)({ const Value t72619[] = {s2_37085, Value(p_37088)}; call(cash3_36741->v, undefined, t72619, uint32_t(2)); });
if (truthy(p_37088)) {
(void)({ const Value t72620[] = {s2_37085, Value((-p_37088)), TX(2822)}; call(pay2_36740->v, undefined, t72620, uint32_t(3)); });
}
(void)({ const Value t72623 = ({ const Value t72621 = get(s2_37085, NM(1884), SITE(44964)); ({ const Value t72622[] = {Value(function(w4709, "", 1, {c2_37087}, 2))}; invoke(t72621, NM(4), SITE(44965), t72622, uint32_t(1)); }); }); set(s2_37085, NM(1884), t72623, SITE(44966)); t72623; });
(void)({ const Value t72624 = made(SHAPE(711), {TX(2641), TX(653), Value((truthy(f4669(c2_37087)) ? 1.0 : 3.0)), Value(0.0)}); set(c2_37087, NM(1864), t72624, SITE(44967)); t72624; });
(void)({ const Value t72625 = get(K_36733, NM(1927), SITE(44968)); ({ const Value t72626[] = {s2_37085, id_37086}; invoke(t72625, NM(1928), SITE(44969), t72626, uint32_t(2)); }); });
return undefined;
}
// sellengine 146207
Value w4710(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_36772 = c.fn->held_()[0]; const Value need3_36743 = c.fn->held_()[1]; Box* pay2_36740 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* note2_36739 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* money2_36766 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* round53_36767 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value s2_37090 = c[0]; Value eid_37091 = c[1]; 
(void)({ const Value t72628[] = {s2_37090}; call(free4_36772, undefined, t72628, uint32_t(1)); });
Value e_37092 = ({ const Value t72629 = f4664(s2_37090); ({ const Value t72630[] = {Value(function(w4711, "", 1, {eid_37091}, 2))}; invoke(t72629, NM(332), SITE(44972), t72630, uint32_t(1)); }); });
(void)({ const Value t72631[] = {e_37092, TX(2827)}; call(need3_36743, undefined, t72631, uint32_t(2)); });
Value v_37093 = f4683(e_37092, round53_36767);
(void)({ const Value t72632[] = {s2_37090, v_37093, TX(2822)}; call(pay2_36740->v, undefined, t72632, uint32_t(3)); });
(void)({ Value t72636 = get(s2_37090, NM(1067), SITE(44974)); ({ const Value t72635 = ({ const Value t72633 = f4664(s2_37090); ({ const Value t72634[] = {Value(function(w4712, "", 1, {e_37092}, 2))}; invoke(t72633, NM(4), SITE(44973), t72634, uint32_t(1)); }); }); set(t72636, NM(1920), t72635, SITE(44975)); t72635; }); });
(void)({ const Value t72637[] = {s2_37090, glue({TX(2841), get(({ Value t72638 = G.KITS_164; element(t72638, get(e_37092, NM(117), SITE(44976))); }), NM(122), SITE(44977)), TX(2842), ({ const Value t72639[] = {v_37093}; call(money2_36766->v, undefined, t72639, uint32_t(1)); }), TX(2843)})}; call(note2_36739->v, undefined, t72637, uint32_t(2)); });
return undefined;
}
// function 146429
Value w4733(const Call& c) { (void)c;     Value t2_37136 = c[0]; 
return get(t2_37136, NM(18), SITE(45075));
}
// phorn 148144
Value w4831(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_37455 = c.fn->held_()[0];   
return (truthy(get(({ const Value t73592[] = {get(car3_37455, NM(766), SITE(45833))}; call(G.hornAt_4515, undefined, t73592, uint32_t(1)); }), NM(2018), SITE(45834))) ? glue({TX(2992)}) : glue({TX(2993)}));
}
// function 149587
Value w4902(const Call& c) { (void)c;     Value x_37741 = c[0]; 
return get(x_37741, NM(97), SITE(46780));
}
// function 150420
Value w5007(const Call& c) { (void)c;   const Value q2_38072 = c.fn->held_()[0];  Value c3_38075 = c[0]; 
return ({ Value t76094; t76094 = ({ const Value t76096 = ({ const Value t76095 = q2_38072; if (t76095.none()) goto L76093; get(t76095, NM(1376), SITE(48330)); }); if (t76096.none()) goto L76093; ({ const Value t76097[] = {get(c3_38075, NM(92), SITE(48331))}; invoke(t76096, NM(249), SITE(48332), t76097, uint32_t(1)); }); }); L76093: t76094; });
}
// P14 151047
Value f5020(Value x_38122, double y_38123, double at14_38110, double S37_38099, double g_38111) { 
return listed({Value((at14_38110 + (num(x_38122) * S37_38099))), Value((g_38111 + (y_38123 * S37_38099)))});
}
// rick 151259
Value f5032(Value p_38208, double g_38209, bool out9_38210, Value dim11_38211) { Globals& G = *now_; 
double k_38212 = 0.13; double x_38213 = ((out9_38210 ? 0.17 : 0.05) - (num(get(element(G.ART_1168, 22.0), NM(514), SITE(48551))) * k_38212)); double y_38214 = (g_38209 * 0.55); double tail3_38215 = (x_38213 + (num(get(element(G.ART_1168, 22.0), NM(514), SITE(48552))) * k_38212));
(void)({ const Value t76454 = p_38208; ({ const Value t76455[] = {Value(22.0), Value(x_38213), Value(y_38214), Value(k_38212), made(SHAPE(809), {Value(0.0), Value(1.0)})}; invoke(t76454, NM(912), SITE(48553), t76455, uint32_t(5)); }); });
if (!out9_38210) {
return undefined;
}
(void)({ const Value t76456 = p_38208; ({ const Value t76457[] = {listed({listed({Value((tail3_38215 - 0.002)), Value((y_38214 + 0.034))}), listed({Value((tail3_38215 + 0.012)), Value((y_38214 + 0.034))}), listed({Value((tail3_38215 + 0.01)), Value((y_38214 + 0.088))}), listed({Value((tail3_38215 + 0.002)), Value((y_38214 + 0.092))})}), TX(1517), Value(0.0)}; invoke(t76456, NM(584), SITE(48554), t76457, uint32_t(3)); }); });
(void)({ const Value t76458 = p_38208; ({ const Value t76459[] = {listed({listed({Value((tail3_38215 + 0.003)), Value((y_38214 + 0.092))}), listed({Value((tail3_38215 - 0.05)), Value((y_38214 + 0.112))})}), ({ const Value t76460[] = {listed({Value(168.0), Value(46.0), Value(38.0)})}; call(dim11_38211, undefined, t76460, uint32_t(1)); }), Value(0.008)}; invoke(t76458, NM(168), SITE(48555), t76459, uint32_t(3)); }); });
(void)({ const Value t76461 = p_38208; ({ const Value t76462[] = {listed({listed({Value((tail3_38215 + 0.012)), Value((y_38214 + 0.088))}), listed({Value((tail3_38215 - 0.03)), Value((y_38214 + 0.105))})}), TX(1532), Value(0.003)}; invoke(t76461, NM(168), SITE(48556), t76462, uint32_t(3)); }); });
(void)({ const Value t76463 = p_38208; ({ const Value t76464[] = {Value((tail3_38215 - 0.115)), Value((y_38214 - 0.004)), Value(0.085), Value(0.012), ({ const Value t76465[] = {listed({Value(150.0), Value(116.0), Value(74.0)})}; call(dim11_38211, undefined, t76465, uint32_t(1)); }), Value(0.0)}; invoke(t76463, NM(108), SITE(48557), t76464, uint32_t(6)); }); });
(void)({ const Value t76466 = p_38208; ({ const Value t76467[] = {Value((tail3_38215 - 0.073)), Value((y_38214 + 0.008)), Value(function(w5033, "", 1, {}, 2)), Value(0.0), Value(k_38212)}; invoke(t76466, NM(410), SITE(48558), t76467, uint32_t(5)); }); });
return undefined;
}
// function 151423
Value w5059(const Call& c) { Globals& G = *now_; (void)c;     Value p2_38312 = c[0]; 
return ({ const Value t76648 = p2_38312; ({ const Value t76649[] = {Value(0.26), Value(0.06), G.jacket_1380, Value(0.0), Value(0.88)}; invoke(t76648, NM(410), SITE(48677), t76649, uint32_t(5)); }); });
}
// function 151459
Value w5077(const Call& c) { (void)c;     Value p2_38330 = c[0]; 
return ({ const Value t76700 = p2_38330; ({ const Value t76701[] = {Value(0.115), Value(0.014), Value(function(w5078, "", 1, {}, 2))}; invoke(t76700, NM(410), SITE(48702), t76701, uint32_t(3)); }); });
}
// function 151997
Value w5108(const Call& c) { (void)c;   const Value s2_38455 = c.fn->held_()[0];  Value p2_38471 = c[0]; 
(void)({ const Value t76991 = p2_38471; ({ const Value t76992[] = {Value(0.0), Value(0.0), Value(0.62), Value(0.42), TX(2595), Value(1.0), Value(0.02)}; invoke(t76991, NM(108), SITE(48924), t76992, uint32_t(7)); }); });
(void)({ const Value t76993 = p2_38471; ({ const Value t76994[] = {Value(0.0), Value(0.3), Value(0.62), Value(0.12), TX(3765), Value(1.0), Value(0.02)}; invoke(t76993, NM(108), SITE(48925), t76994, uint32_t(7)); }); });
(void)({ const Value t76995 = p2_38471; ({ const Value t76996[] = {TX(3766), Value(0.31), Value(0.335), Value(0.066), TX(259)}; invoke(t76995, NM(104), SITE(48926), t76996, uint32_t(5)); }); });
(void)({ const Value t76997 = p2_38471; ({ const Value t76998[] = {Value(0.2), Value(0.05), Value(0.22), Value(0.2), TX(2598), Value(1.0), Value(0.01)}; invoke(t76997, NM(108), SITE(48927), t76998, uint32_t(7)); }); });
(void)({ const Value t76999 = p2_38471; ({ const Value t77000[] = {Value(toStr(({ const Value t77001 = get(s2_38455, NM(2127), SITE(48928)); !t77001.none() ? t77001 : Value(7.0); }))), Value(0.31), Value(0.085), Value(0.17), TX(3767)}; invoke(t76999, NM(104), SITE(48929), t77000, uint32_t(5)); }); });
return undefined;
}
// function 153241
Value w5221(const Call& c) { Globals& G = *now_; (void)c;   const Value y_38846 = c.fn->held_()[0];  Value p2_38854 = c[0]; 
return ({ const Value t77860[] = {p2_38854, y_38846}; call(G.boxjack_1364, undefined, t77860, uint32_t(2)); });
}
// function 153839
Value w5274(const Call& c) { (void)c;   const double L3_38942 = num(c.fn->held_()[0]); const Value R3_38936 = c.fn->held_()[1]; const Value dim11_38939 = c.fn->held_()[2]; const bool sn_38943 = truthy(c.fn->held_()[3]);  Value p2_39055 = c[0]; 
{ double a2_39056 = 0.0;
for (; (a2_39056 < L3_38942); (void)(a2_39056 = (a2_39056 + 0.05))) {
if (less(call(R3_38936, undefined, nullptr, uint32_t(0)), Value(0.55), 0)) {
(void)({ const Value t78565 = p2_39055; ({ const Value t78566[] = {listed({listed({Value(a2_39056), Value((-0.01))}), listed({Value(({ double t78567 = a2_39056; (t78567 + (0.02 * (num(call(R3_38936, undefined, nullptr, uint32_t(0))) - 0.5))); })), Value((0.03 + (0.05 * num(call(R3_38936, undefined, nullptr, uint32_t(0))))))})}), ({ const Value t78568[] = {(sn_38943 ? TX(3960) : listed({Value(104.0), Value(134.0), Value(70.0)}))}; call(dim11_38939, undefined, t78568, uint32_t(1)); }), Value(0.008)}; invoke(t78565, NM(168), SITE(49728), t78566, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 156017
Value w5506(const Call& c) { (void)c;   const Value P14_39708 = c.fn->held_()[0];  Value p_39733 = c[0]; 
(void)({ const Value t80157 = p_39733; ({ const Value t80158[] = {glue({TX(1626), Value((num(get(P14_39708, NM(37), SITE(50692))) - 0.2)), TX(4288), Value((num(get(P14_39708, NM(110), SITE(50693))) - 2.7)), TX(4289), Value((num(get(P14_39708, NM(110), SITE(50694))) - 1.9)), TX(4290), get(P14_39708, NM(110), SITE(50695)), TX(4291), add(get(P14_39708, NM(272), SITE(50696)), Value(1.0)), TX(4292), Value((num(get(P14_39708, NM(37), SITE(50697))) - 0.2)), TX(3552)}), TX(4293), Value(0.0)}; invoke(t80157, NM(768), SITE(50698), t80158, uint32_t(3)); }); });
return undefined;
}
// function 156393
Value w5575(const Call& c) { Globals& G = *now_; (void)c;   const Value G15_40007 = c.fn->held_()[0]; const Value n3_40008 = c.fn->held_()[1]; const Value c2_40006 = c.fn->held_()[2];  Value p3_40029 = c[0]; 
return ({ const Value t80759[] = {p3_40029, get(G15_40007, NM(92), SITE(51068)), n3_40008, Value(0.4), get(c2_40006, NM(1003), SITE(51069))}; call(G.wheel3_1344, undefined, t80759, uint32_t(5)); });
}
// edge5 158946
Value f5677(double k_40446, double N8_40444, Box* n3_40440, Value at14_40435, Value mid6_40441, double half5_40442, Value R3_40431, double deep4_40443) { 
Value l_40447 = Value(array());
{ double m3_40448 = 0.0;
for (; (m3_40448 <= N8_40444); (m3_40448 = (m3_40448 + 1.0))) {
{
double u_40449 = (((m3_40448 / N8_40444) * 2.0) - 1.0); double w_40450 = (std::sqrt((1.0 - (u_40449 * u_40449))) * (0.7 + ({ double t81442 = (0.3 * std::sin(({ double t81440 = (m3_40448 * 1.15); (t81440 + (num(n3_40440->v) * 1.7)); }))); (t81442 * std::cos(num(({ double t81441 = (m3_40448 * 0.6); add(Value(t81441), n3_40440->v); })))); })));
(void)({ const Value t81443 = l_40447; ({ const Value t81444[] = {({ const Value t81445[] = {add(mid6_40441, Value(((u_40449 * half5_40442) * ((k_40446 > 0.9) ? 1.0 : 0.8)))), add(add(R3_40431, Value(0.002)), Value(((deep4_40443 * k_40446) * w_40450)))}; call(at14_40435, undefined, t81445, uint32_t(2)); })}; invoke(t81443, NM(5), SITE(51459), t81444, uint32_t(1)); }); });
}
} }
{ double m3_40451 = N8_40444;
for (; (m3_40451 >= 0.0); (void)(m3_40451 = (m3_40451 - 2.0))) {
(void)({ const Value t81447 = l_40447; ({ const Value t81448[] = {({ const Value t81449[] = {add(mid6_40441, Value((((((m3_40451 / N8_40444) * 2.0) - 1.0) * half5_40442) * ((k_40446 > 0.9) ? 1.0 : 0.8)))), Value((num(R3_40431) - 0.004))}; call(at14_40435, undefined, t81449, uint32_t(2)); })}; invoke(t81447, NM(5), SITE(51460), t81448, uint32_t(1)); }); });
} }
return l_40447;
}
// view 159138
Value w5688(const Call& c) { Globals& G = *now_; (void)c;   const Value A3_40504 = c.fn->held_()[0]; const Value B12_40505 = c.fn->held_()[1]; const Value f3_40498 = c.fn->held_()[2]; const Value G15_40495 = c.fn->held_()[3]; const Value C5_40506 = c.fn->held_()[4]; const double sill3_40509 = num(c.fn->held_()[5]); const Value D9_40507 = c.fn->held_()[6]; const Value e_40499 = c.fn->held_()[7]; const Value P14_40494 = c.fn->held_()[8];  Value t_40510 = c[0]; 
return (truthy(({ const Value t81582[] = {t_40510, A3_40504, B12_40505}; call(G.on10_4995, undefined, t81582, uint32_t(3)); })) ? listed({({ const Value t81573[] = {add(get(f3_40498, NM(0), SITE(51586)), Value(0.28)), Value((num(get(G15_40495, NM(1865), SITE(51587))) - 0.1)), ({ const Value t81574[] = {t_40510, add(A3_40504, Value(0.6)), Value((num(B12_40505) - 0.3))}; call(G.S24_4994, undefined, t81574, uint32_t(3)); })}; call(G.mix30_4991, undefined, t81573, uint32_t(3)); }), Value(0.26), Value(4.2)}) : (truthy(({ const Value t81581[] = {t_40510, B12_40505, C5_40506}; call(G.on10_4995, undefined, t81581, uint32_t(3)); })) ? listed({({ const Value t81575[] = {add(get(G15_40495, NM(110), SITE(51588)), Value(0.5)), Value((num(get(G15_40495, NM(110), SITE(51589))) - 0.45)), ({ const Value t81576[] = {t_40510, B12_40505, C5_40506}; call(G.S24_4994, undefined, t81576, uint32_t(3)); })}; call(G.mix30_4991, undefined, t81575, uint32_t(3)); }), Value(sill3_40509), Value(2.7)}) : (truthy(({ const Value t81580[] = {t_40510, C5_40506, D9_40507}; call(G.on10_4995, undefined, t81580, uint32_t(3)); })) ? listed({({ const Value t81577[] = {add(get(e_40499, NM(0), SITE(51590)), Value(0.5)), add(get(e_40499, NM(0), SITE(51591)), Value(0.12)), ({ const Value t81578[] = {t_40510, C5_40506, add(C5_40506, Value(1.6))}; call(G.S24_4994, undefined, t81578, uint32_t(3)); })}; call(G.mix30_4991, undefined, t81577, uint32_t(3)); }), Value(0.32), Value(4.2)}) : ({ const Value t81579[] = {P14_40494, G15_40495}; call(G.look5_5005, undefined, t81579, uint32_t(2)); }))));
}
// function 159155
Value w5694(const Call& c) { (void)c;   const double w_40536 = num(c.fn->held_()[0]);  Value p2_40538 = c[0]; 
(void)({ const Value t81634 = p2_40538; ({ const Value t81635[] = {Value(0.0), Value(0.0), Value(1.66), Value((2.03 * w_40536)), TX(1556), Value(0.0)}; invoke(t81634, NM(108), SITE(51643), t81635, uint32_t(6)); }); });
if ((w_40536 > 0.3)) {
{
(void)({ const Value t81636 = p2_40538; ({ const Value t81637[] = {Value(0.2), Value((0.9 * w_40536)), Value(1.2), Value(0.05), TX(1619), Value(0.0)}; invoke(t81636, NM(108), SITE(51644), t81637, uint32_t(6)); }); });
{ double n3_40539 = 0.0;
for (; (n3_40539 < 5.0); (n3_40539 = (n3_40539 + 1.0))) {
(void)({ const Value t81639 = p2_40538; ({ const Value t81640[] = {Value((0.26 + (n3_40539 * 0.22))), Value(((0.9 * w_40536) + 0.05)), Value(0.1), Value((0.16 * w_40536)), ({ Value t81641 = listed({TX(3996), TX(3708), TX(3997), TX(1613), TX(3726)}); element(t81641, n3_40539); }), Value(0.0)}; invoke(t81639, NM(108), SITE(51645), t81640, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t81642 = p2_40538; ({ const Value t81643[] = {Value(0.0), Value((2.03 * w_40536)), Value(1.66), Value(0.05), TX(4003), Value(0.0)}; invoke(t81642, NM(108), SITE(51646), t81643, uint32_t(6)); }); });
return undefined;
}
// fx 159299
Value w5728(const Call& c) { Globals& G = *now_; (void)c;   const Value t_40647 = c.fn->held_()[0]; const Value e_40641 = c.fn->held_()[1];  Value x_40650 = c[0]; Value V3_40651 = c[1]; 
{ double n3_40652 = 0.0;
for (; (n3_40652 < 8.0); (n3_40652 = (n3_40652 + 1.0))) {
{
Value f3_40653 = f47(t_40647, 0.9, n3_40652, Value(8.0), undefined);
(void)({ const Value t81856[] = {x_40650, Value(({ Value t81860 = ({ const Value t81857 = V3_40651; ({ const Value t81858[] = {get(e_40641, NM(0), SITE(51824))}; invoke(t81857, NM(90), SITE(51825), t81858, uint32_t(1)); }); }); (num(t81860) - ({ double t81859 = (num(f3_40653) * 0.9); (t81859 * num(get(V3_40651, NM(117), SITE(51826)))); })); })), Value(({ Value t81863 = get(V3_40651, NM(33), SITE(51827)); (num(t81863) - ({ Value t81862 = ({ Value t81861 = get(e_40641, NM(33), SITE(51828)); add(t81861, Value((num(f3_40653) * 0.35))); }); (num(t81862) * num(get(V3_40651, NM(117), SITE(51829)))); })); })), Value(({ double t81864 = (0.05 + (num(f3_40653) * 0.2)); (t81864 * num(get(V3_40651, NM(117), SITE(51830)))); })), listed({Value(206.0), Value(208.0), Value(208.0)}), Value((0.4 * (1.0 - num(f3_40653))))}; call(G.puff2_5022, undefined, t81856, uint32_t(6)); });
}
} }
return undefined;
}
// view 159348
Value w5746(const Call& c) { Globals& G = *now_; (void)c;   const double A3_40729 = num(c.fn->held_()[0]); const double B12_40730 = num(c.fn->held_()[1]); const Value P14_40725 = c.fn->held_()[2]; const Value view10_40731 = c.fn->held_()[3];  Value t_40732 = c[0]; 
return (truthy(({ const Value t81931[] = {t_40732, Value(A3_40729), Value(B12_40730)}; call(G.on11_5021, undefined, t81931, uint32_t(3)); })) ? listed({get(P14_40725, NM(110), SITE(51867)), Value(1.3), Value((({ Value t81930 = get(P14_40725, NM(272), SITE(51868)); (num(t81930) - num(get(P14_40725, NM(37), SITE(51869)))); }) / 1.7))}) : view10_40731);
}
// fit 1395
Value w6048(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_41935 = ({ const Value t85791 = get(self, NM(298), SITE(55617)); invoke(t85791, NM(36), SITE(55618), nullptr, uint32_t(0)); }); double d_41936 = ({ Value t85793 = (truthy(get(self, NM(460), SITE(55621))) ? get(get(self, NM(460), SITE(55619)), NM(943), SITE(55620)) : Value(3.0)); Jmin(num(t85793), num(({ const Value t85792 = global(NM(1094), SITE(55622)); truthy(t85792) ? t85792 : Value(1.0); }))); }); double w_41937 = Jround(num(get(r_41935, NM(51), SITE(55623)))); double h4_41938 = Jround(num(get(r_41935, NM(344), SITE(55624))));
if ((!truthy(w_41937) || !truthy(h4_41938))) {
{
(void)({ const double t85795 = ({ const double t85794 = 0.0; set(self, NM(167), Value(t85794), SITE(55625)); t85794; }); set(self, NM(30), Value(t85795), SITE(55626)); t85795; });
return undefined;
}
}
if (((equal(Value(w_41937), get(self, NM(30), SITE(55627))) && equal(Value(h4_41938), get(self, NM(167), SITE(55628)))) && equal(Value(d_41936), get(self, NM(768), SITE(55629))))) {
return undefined;
}
(void)({ const double t85796 = w_41937; set(self, NM(30), Value(t85796), SITE(55630)); t85796; });
(void)({ const double t85797 = h4_41938; set(self, NM(167), Value(t85797), SITE(55631)); t85797; });
(void)({ const double t85798 = d_41936; set(self, NM(768), Value(t85798), SITE(55632)); t85798; });
(void)({ const bool t85799 = true; set(self, NM(2320), Value(t85799), SITE(55633)); t85799; });
(void)({ Value t85801; t85801 = ({ const Value t85802 = self; const Value t85803 = get(t85802, NM(2490), SITE(55634)); if (t85803.none()) goto L85800; call(t85803, t85802, nullptr, uint32_t(0)); }); L85800: t85801; });
return undefined;
}
// max 2516
Value w6186(const Call& c) { (void)c;      
return Value(14000.0);
}
// back 3132
Value w6234(const Call& c) { (void)c;   const Value clk2_42348 = c.fn->held_()[0]; const Value SANS3_42361 = c.fn->held_()[1]; const Value U2_42359 = c.fn->held_()[2];  Value p_42959 = c[0]; Value S37_42960 = c[1]; Value D9_42961 = c[2]; 
Value W8_42962 = TX(5395);
(void)({ const Value t88238 = p_42959; ({ const Value t88239[] = {Value((-168.0)), Value((-99.0)), Value(336.0), Value(198.0), Value(22.0), ({ const Value t88240 = p_42959; ({ const Value t88241[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5396), TX(5235), TX(5084)}; invoke(t88240, NM(1044), SITE(57344), t88241, uint32_t(7)); }); }), TX(5397), Value(1.4)}; invoke(t88238, NM(212), SITE(57345), t88239, uint32_t(8)); }); });
for (Walk t88242(listed({listed({Value((-152.0)), Value((-82.0))}), listed({Value(152.0), Value((-82.0))}), listed({Value((-152.0)), Value(82.0)}), listed({Value(152.0), Value(82.0)})})); t88242.next();) { const Value t88243 = listOf(t88242.now()); Value a2_42963 = element(t88243, 0.0); Value b_42964 = element(t88243, 1.0);
{
(void)({ const Value t88244 = p_42959; ({ const Value t88245[] = {a2_42963, b_42964, Value(4.4), TX(5398)}; invoke(t88244, NM(215), SITE(57346), t88245, uint32_t(4)); }); });
(void)({ const Value t88246 = p_42959; ({ const Value t88247[] = {Value((num(a2_42963) - 0.6)), Value((num(b_42964) - 0.8)), Value(2.6), TX(5244)}; invoke(t88246, NM(215), SITE(57347), t88247, uint32_t(4)); }); });
}
}
(void)({ const Value t88248 = p_42959; ({ const Value t88249[] = {Value((-48.0)), Value(0.0), Value(96.0), ({ const Value t88250 = p_42959; ({ const Value t88251[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(96.0), TX(3927), TX(5399)}; invoke(t88250, NM(1044), SITE(57348), t88251, uint32_t(6)); }); })}; invoke(t88248, NM(215), SITE(57349), t88249, uint32_t(4)); }); });
(void)({ const Value t88252 = p_42959; ({ const Value t88253[] = {Value((-48.0)), Value(0.0), Value(91.6), TX(5028)}; invoke(t88252, NM(215), SITE(57350), t88253, uint32_t(4)); }); });
(void)({ const Value t88254 = p_42959; ({ const Value t88255[] = {Value((-48.0)), Value(0.0), Value(89.0), TX(238), TX(5400)}; invoke(t88254, NM(663), SITE(57351), t88255, uint32_t(5)); }); });
(void)({ const Value t88256 = p_42959; ({ const Value t88257[] = {S37_42960, Value(85.0), made(SHAPE(1132), {listed({Value(14.0), Value(8.0), Value(4.0)}), listed({Value(2.8), Value(1.5), Value(0.9)}), listed({W8_42962, W8_42962, TX(5401)}), Value(5.0), TX(5303)})}; invoke(t88256, NM(2522), SITE(57352), t88257, uint32_t(3)); }); });
(void)({ const Value t88258 = p_42959; ({ const Value t88259[] = {S37_42960, Value(60.0), Value(16.0), W8_42962, made(SHAPE(1106), {made(SHAPE(1080), {Value(0.54), Value(0.13), Value(1.0)}), TX(5402)})}; invoke(t88258, NM(2523), SITE(57353), t88259, uint32_t(5)); }); });
(void)({ const Value t88260 = p_42959; ({ const Value t88261[] = {add(TX(5291), get(S37_42960, NM(2524), SITE(57354))), Value((-48.0)), Value(34.0), Value(7.4), TX(5403), made(SHAPE(1109), {Value(56.0)})}; invoke(t88260, NM(570), SITE(57355), t88261, uint32_t(6)); }); });
for (Walk t88262(listed({listed({Value((-49.0)), TX(3693), listed({TX(33), TX(5404), TX(4134)})}), listed({Value(47.0), TX(5005), listed({TX(3890), TX(5405), TX(5406)})})})); t88262.next();) { const Value t88263 = listOf(t88262.now()); Value y_42965 = element(t88263, 0.0); Value s2_42966 = element(t88263, 1.0); Value l_42967 = element(t88263, 2.0);
{
(void)({ const Value t88264 = p_42959; ({ const Value t88265[] = {Value(106.0), y_42965, Value(44.0), ({ const Value t88266 = p_42959; ({ const Value t88267[] = {Value(0.0), Value((num(y_42965) - 44.0)), Value(0.0), add(y_42965, Value(44.0)), TX(3927), TX(5399)}; invoke(t88266, NM(1044), SITE(57356), t88267, uint32_t(6)); }); })}; invoke(t88264, NM(215), SITE(57357), t88265, uint32_t(4)); }); });
(void)({ const Value t88268 = p_42959; ({ const Value t88269[] = {Value(106.0), y_42965, Value(41.4), TX(5028)}; invoke(t88268, NM(215), SITE(57358), t88269, uint32_t(4)); }); });
(void)({ const Value t88270 = p_42959; ({ const Value t88271[] = {Value(106.0), y_42965, Value(40.0), TX(238), TX(5400)}; invoke(t88270, NM(663), SITE(57359), t88271, uint32_t(5)); }); });
{ double k_42968 = 0.0;
for (; (k_42968 <= 8.0); (k_42968 = (k_42968 + 1.0))) {
{
Value w_42969 = ({ const Value t88273[] = {Value(((-120.0) + (30.0 * k_42968)))}; call(clk2_42348, undefined, t88273, uint32_t(1)); }); double c2_42970 = std::cos(num(w_42969)); double q2_42971 = std::sin(num(w_42969)); bool b_42972 = (Jmod(k_42968, 4.0) == 0.0);
(void)({ const Value t88274 = p_42959; ({ const Value t88275[] = {W8_42962, Value((b_42972 ? 2.2 : 1.1)), Value((106.0 + (c2_42970 * 37.0))), add(y_42965, Value((q2_42971 * 37.0))), Value((106.0 + (c2_42970 * (b_42972 ? 30.0 : 33.0)))), add(y_42965, Value((q2_42971 * (b_42972 ? 30.0 : 33.0))))}; invoke(t88274, NM(204), SITE(57360), t88275, uint32_t(6)); }); });
if (b_42972) {
(void)({ const Value t88276 = p_42959; ({ const Value t88277[] = {Value(toStr(Value(Jround(num(element(l_42967, (k_42968 / 4.0))))))), Value((106.0 + (c2_42970 * 20.0))), ({ Value t88278 = add(y_42965, Value((q2_42971 * 20.0))); add(t88278, Value(((k_42968 == 4.0) ? 1.0 : 0.0))); }), Value(9.0), W8_42962, ({ Obj* t88279 = object(2); copyInto(t88279, SANS3_42361); t88279->put(NM(2493), Value(17.0)); Value{t88279}; })}; invoke(t88276, NM(2521), SITE(57361), t88277, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t88280 = p_42959; ({ const Value t88281[] = {s2_42966, Value(106.0), add(y_42965, Value(25.0)), Value(6.4), TX(5403), made(SHAPE(1117), {Value(5.0), Value(30.0)})}; invoke(t88280, NM(570), SITE(57362), t88281, uint32_t(6)); }); });
}
}
(void)({ const Value t88282 = p_42959; ({ const Value t88283[] = {Value((-80.0)), Value(50.0), Value(64.0), Value(19.0), Value(1.5), TX(5407), TX(5408), Value(0.7)}; invoke(t88282, NM(212), SITE(57363), t88283, uint32_t(8)); }); });
(void)({ const Value t88284 = p_42959; ({ const Value t88285[] = {TX(5408), Value(1.0), Value((-66.5)), Value(51.0), Value((-66.5)), Value(68.0)}; invoke(t88284, NM(204), SITE(57364), t88285, uint32_t(6)); }); });
(void)({ const Value t88286 = p_42959; ({ const Value t88287[] = {get(U2_42359, NM(97), SITE(57365)), Value((-30.0)), Value(59.5), Value(5.6), TX(5409), made(SHAPE(1117), {Value(5.0), Value(20.0)})}; invoke(t88286, NM(570), SITE(57366), t88287, uint32_t(6)); }); });
return undefined;
}
// T4 3659
Value f6278(double x_43292, double a2_43293, Value hot3_43294, bool big3_43295, Value clk2_42348, Value p_43282, Value Y_43285) { 
Value g_43296 = ({ const Value t89103[] = {Value(a2_43293)}; call(clk2_42348, undefined, t89103, uint32_t(1)); }); double c2_43297 = std::cos(num(g_43296)); double s2_43298 = std::sin(num(g_43296)); double q2_43299 = (big3_43295 ? 41.4 : 43.6);
(void)({ const Value t89104 = p_43282; ({ const Value t89105[] = {(truthy(hot3_43294) ? TX(5544) : Y_43285), Value((big3_43295 ? 3.2 : 2.0)), Value((x_43292 + (c2_43297 * 48.6))), Value((8.0 + (s2_43298 * 48.6))), Value((x_43292 + (c2_43297 * q2_43299))), Value((8.0 + (s2_43298 * q2_43299)))}; invoke(t89104, NM(204), SITE(57831), t89105, uint32_t(6)); }); });
return undefined;
}
// function 4078
Value w6321(const Call& c) { (void)c;   const Value p_43589 = c.fn->held_()[0];  const Value t89739 = listOf(c[0]); Value c2_43601 = element(t89739, 0.0); Value on13_43602 = element(t89739, 1.0); Value i_43603 = c[1]; 
return ({ const Value t89740 = p_43589; ({ const Value t89741[] = {Value(((-29.0) + (num(i_43603) * 15.0))), Value(64.0), Value(11.0), Value(6.0), Value(1.4), (truthy(on13_43602) ? c2_43601 : TX(5344))}; invoke(t89740, NM(212), SITE(58197), t89741, uint32_t(6)); }); });
}
// isTrain 7723
Value w6594(const Call& c) { Globals& G = *now_; (void)c;     Value i_45024 = c[0]; 
return Value(!!truthy(({ Value t93676 = G.KINDS2_236; element(t93676, get(i_45024, NM(149), SITE(60913))); })));
}
// plain 9027
Value w6653(const Call& c) { Globals& G = *now_; (void)c;     Value f3_45243 = c[0]; 
(G.off_296 = (G.off_296 + 1.0));
(void)({ const Value t93953 = global(NM(290), SITE(61087)); ({ const Value t93954[] = {Value(1.0)}; invoke(t93953, NM(835), SITE(61088), t93954, uint32_t(1)); }); });
{ Finally fin_93955([&] {
(G.off_296 = (G.off_296 - 1.0));
(void)({ const Value t93956 = global(NM(290), SITE(61089)); ({ const Value t93957[] = {Value((-1.0))}; invoke(t93956, NM(835), SITE(61090), t93957, uint32_t(1)); }); });
});
{
return call(f3_45243, undefined, nullptr, uint32_t(0));
}
}
}
// r 9144
Value f6661(double n3_45278, Value sd_45271, Value i_45268, Value t_45269) { Globals& G = *now_; 
return ({ const Value t94014[] = {sd_45271, Value((2600.0 + n3_45278)), i_45268, t_45269}; call(G.hash_29, undefined, t94014, uint32_t(4)); });
}
// sun 9516
Value w6682(const Call& c) { (void)c;   const Value K_45371 = c.fn->held_()[0];  Value q2_45373 = c[0]; 
return ({ const Value t94208 = K_45371; ({ const Value t94209[] = {({ const Value t94210 = K_45371; ({ const Value t94211[] = {({ const Value t94212 = get(K_45371, NM(154), SITE(61333)); ({ const Value t94213[] = {q2_45373}; invoke(t94212, NM(357), SITE(61334), t94213, uint32_t(1)); }); }), get(get(K_45371, NM(154), SITE(61335)), NM(63), SITE(61336)), Value(0.14)}; invoke(t94210, NM(199), SITE(61337), t94211, uint32_t(3)); }); })}; invoke(t94208, NM(198), SITE(61338), t94209, uint32_t(1)); }); });
}
// lines 9531
Value w6688(const Call& c) { (void)c;   const Value c2_45380 = c.fn->held_()[0]; const Value X_45381 = c.fn->held_()[1]; const Value Y_45382 = c.fn->held_()[2]; const Value x_45375 = c.fn->held_()[3]; const Value m3_45377 = c.fn->held_()[4]; const Value dir_45379 = c.fn->held_()[5]; const Value y_45376 = c.fn->held_()[6];  Value l_45392 = c[0]; Value col_45393 = c[1]; Value w_45394 = c[2]; 
(void)({ const Value t94232 = c2_45380; invoke(t94232, NM(141), SITE(61349), nullptr, uint32_t(0)); });
for (Walk t94233(l_45392); t94233.next();) { Value q2_45395 = t94233.now();
(void)({ const Value t94234 = q2_45395; ({ const Value t94235[] = {Value(function(w6689, "", 2, {c2_45380, X_45381, Y_45382, x_45375, m3_45377, dir_45379, y_45376}, 2))}; invoke(t94234, NM(12), SITE(61350), t94235, uint32_t(1)); }); });
}
(void)({ const Value t94236 = col_45393; set(c2_45380, NM(140), t94236, SITE(61351)); t94236; });
(void)({ const Value t94237 = w_45394; set(c2_45380, NM(144), t94237, SITE(61352)); t94237; });
(void)({ const Value t94238 = c2_45380; invoke(t94238, NM(145), SITE(61353), nullptr, uint32_t(0)); });
return undefined;
}
// cab 10733
Value w6797(const Call& c) { (void)c;     Value K_46049 = c[0]; Value X_46050 = c[1]; Value z_46051 = c[2]; Value t95920 = c[3]; if (t95920.undef()) t95920 = TX(2043); Value k_46052 = t95920; Value t95921 = c[4]; if (t95921.undef()) t95921 = TX(6218); Value paint4_46053 = t95921; 
return ({ const Value t95922 = K_46049; ({ const Value t95923[] = {made(SHAPE(430), {k_46052, X_46050, Value(1.0), Value(0.0), Value(4.6), paint4_46053, Value(0.0), Value(1.0), Value(true)}), z_46051, Value(function(w6798, "", 1, {K_46049, z_46051}, 2))}; invoke(t95922, NM(1455), SITE(62404), t95923, uint32_t(3)); }); });
}
// function 10733
Value w6798(const Call& c) { (void)c;   const Value K_46049 = c.fn->held_()[0]; const Value z_46051 = c.fn->held_()[1];  Value X12_46054 = c[0]; 
return ({ const Value t95924 = get(K_46049, NM(63), SITE(62405)); ({ const Value t95925[] = {X12_46054, z_46051}; invoke(t95924, NM(6), SITE(62406), t95925, uint32_t(2)); }); });
}
// lamp 11120
Value w6826(const Call& c) { Globals& G = *now_; (void)c;     Value K_46267 = c[0]; Value off3_46268 = c[1]; Value a2_46269 = c[2]; Value t96528 = c[3]; if (t96528.undef()) t96528 = G.WARM5_423; Value col_46270 = t96528; 
return ({ const Value t96529 = K_46267; ({ const Value t96530[] = {({ const Value t96531 = get(K_46267, NM(154), SITE(62788)); ({ const Value t96532[] = {off3_46268}; invoke(t96531, NM(237), SITE(62789), t96532, uint32_t(1)); }); }), col_46270, a2_46269}; invoke(t96529, NM(199), SITE(62790), t96530, uint32_t(3)); }); });
}
// function 14202
Value w7009(const Call& c) { (void)c;     Value p_47719 = c[0]; Value q2_47720 = c[1]; 
return Value(({ Value t100963 = element(q2_47720, 1.0); (num(t100963) - num(element(p_47719, 1.0))); }));
}
// port 14351
Value w7022(const Call& c) { Globals& G = *now_; (void)c;     Value sd_47803 = c[0]; Value X_47804 = c[1]; 
return Value((335.0 + (50.0 * num(({ const Value t101295[] = {sd_47803, Value(1421.0), Value((num(X_47804) / 2200.0))}; call(G.noise_30, undefined, t101295, uint32_t(3)); })))));
}
// beside 19204
Value w7319(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_49132 = c[0]; Value s2_49133 = c[1]; Value v_49134 = c[2]; Value here3_49135 = c[3]; Value off3_49136 = c[4]; 
Value T4_49137 = get(self, NM(811), SITE(68115)); double me_49138 = Jmax(0.0, num(({ const Value t104375 = T4_49137; ({ const Value t104376[] = {get(T4_49137, NM(906), SITE(68116))}; invoke(t104375, NM(459), SITE(68117), t104376, uint32_t(1)); }); })));
for (Walk t104377(get(T4_49137, NM(168), SITE(68118))); t104377.next();) { Value o2_49144 = t104377.now();
if (truthy(({ const bool t104381 = (((less(get(o2_49144, NM(96), SITE(68119)), Value(0.0), 1) && !truthy(get(o2_49144, NM(552), SITE(68120)))) && !truthy(get(o2_49144, NM(502), SITE(68121)))) && !truthy(get(o2_49144, NM(2599), SITE(68122)))); !t104381 ? Value(t104381) : ({ const Value t104380 = get(o2_49144, NM(504), SITE(68123)); truthy(t104380) ? t104380 : ({ const Value t104379 = ({ const Value t104378 = get(o2_49144, NM(1341), SITE(68124)); !truthy(t104378) ? t104378 : get(get(get(T4_49137, NM(30), SITE(68125)), NM(63), SITE(68126)), NM(450), SITE(68127)); }); !truthy(t104379) ? t104379 : Value(less(v_49134, Value(45.0), 1)); }); }); }))) {
{
double d2_49145 = (num(get(o2_49144, NM(64), SITE(68128))) - num(s2_49133)); bool by2_49146 = ((((std::fabs(d2_49145) < 15.0) && less(v_49134, Value(25.0), 1)) && !truthy(off3_49136)) && (std::fabs((num(get(o2_49144, NM(6), SITE(68129))) - me_49138)) > 0.45));
(void)({ const Value t104385 = (by2_49146 ? add(({ const Value t104382 = get(o2_49144, NM(2626), SITE(68130)); truthy(t104382) ? t104382 : Value(0.0); }), dt_49132) : Value(Jmax(0.0, ({ Value t104384 = ({ const Value t104383 = get(o2_49144, NM(2626), SITE(68131)); truthy(t104383) ? t104383 : Value(0.0); }); (num(t104384) - (num(dt_49132) * 2.0)); })))); set(o2_49144, NM(2626), t104385, SITE(68132)); t104385; });
if (truthy(({ const Value t104393 = ({ const Value t104392 = ({ const Value t104391 = ({ const Value t104390 = ({ const Value t104389 = ({ const Value t104387 = ({ const Value t104386 = get(self, NM(2253), SITE(68133)); truthy(t104386) ? t104386 : get(o2_49144, NM(2222), SITE(68134)); }); truthy(t104387) ? t104387 : off3_49136; }); truthy(t104389) ? t104389 : Value(({ Value t104388 = get(T4_49137, NM(105), SITE(68135)); less(t104388, get(self, NM(2052), SITE(68136)), 0); })); }); truthy(t104390) ? t104390 : Value(less(v_49134, Value(25.0), 0)); }); truthy(t104391) ? t104391 : Value((std::fabs(d2_49145) > 35.0)); }); truthy(t104392) ? t104392 : Value((std::fabs((num(get(o2_49144, NM(150), SITE(68137))) - num(v_49134))) > 9.0)); }); truthy(t104393) ? t104393 : get(self, NM(2614), SITE(68138)); }))) {
continue;
}
bool may_49147 = (equal(get(here3_49135, NM(448), SITE(68139)), Value(0.0)) || (!truthy(get(get(get(T4_49137, NM(30), SITE(68140)), NM(63), SITE(68141)), NM(450), SITE(68142))) && equal(get(o2_49144, NM(504), SITE(68143)), TX(6403))));
if (((!may_49147 || !((less(get(self, NM(2618), SITE(68144)), Value(0.5), 1) && less(get(o2_49144, NM(1118), SITE(68145)), Value(2.0), 1)) || less(get(o2_49144, NM(2626), SITE(68146)), Value(1.5), 1))) || (less(get(o2_49144, NM(2627), SITE(68147)), Value(100000000.0), 0) && ({ Value t104394 = get(o2_49144, NM(2627), SITE(68148)); less(t104394, Value((num(v_49134) - 3.0)), 0); })))) {
continue;
}
(void)({ const Value t104399 = made(SHAPE(1277), {o2_49144, ({ const Value t104395 = self; ({ const Value t104396[] = {Value(2000.0), Value(6000.0)}; invoke(t104395, NM(410), SITE(68149), t104396, uint32_t(2)); }); }), ({ const Value t104397 = self; ({ const Value t104398[] = {Value(6.0), Value(10.0)}; invoke(t104397, NM(410), SITE(68150), t104398, uint32_t(2)); }); }), Value(false), Value(0.0), Value(0.0), Value(0.0), v_49134}); set(self, NM(2253), t104399, SITE(68151)); t104399; });
(void)({ const Value t104401 = o2_49144; Value t104400 = get(t104401, NM(884), SITE(68152)); if (!truthy(t104400)) { t104400 = get(o2_49144, NM(1341), SITE(68154)); set(t104401, NM(884), t104400, SITE(68153)); } t104400; });
({ const Value t104402 = get(self, NM(2224), SITE(68155)); const Value t104404 = get(t104402, NM(2253), SITE(68156)); const double t104405 = (num(t104404) + 1.0); set(t104402, NM(2253), Value(t104405), SITE(68157)); t104405; });
}
}
}
Value r_49139 = get(self, NM(2253), SITE(68158));
(void)({ const bool t104406 = !!truthy(r_49139); set(self, NM(2615), Value(t104406), SITE(68159)); t104406; });
if (!truthy(r_49139)) {
return undefined;
}
Value o_49140 = get(r_49139, NM(94), SITE(68160)); double d_49141 = (num(get(o_49140, NM(64), SITE(68161))) - num(s2_49133));
(void)({ const Value t104407 = r_49139; const Value t104409 = get(t104407, NM(104), SITE(68162)); const Value t104410 = add(t104409, dt_49132); set(t104407, NM(104), t104410, SITE(68163)); t104410; });
(void)({ const Value t104411 = r_49139; const Value t104413 = get(t104411, NM(37), SITE(68164)); const double t104414 = (num(t104413) - (num(v_49134) * num(dt_49132))); set(t104411, NM(37), Value(t104414), SITE(68165)); t104414; });
(void)({ const Value t104415 = ((std::fabs(d_49141) > 70.0) ? add(get(r_49139, NM(1431), SITE(68166)), dt_49132) : Value(0.0)); set(r_49139, NM(1431), t104415, SITE(68167)); t104415; });
(void)({ const double t104416 = Jmax(num(get(r_49139, NM(150), SITE(68168))), num(v_49134)); set(r_49139, NM(150), Value(t104416), SITE(68169)); t104416; });
if ((!truthy(get(r_49139, NM(91), SITE(68170))) && (less(get(T4_49137, NM(2413), SITE(68171)), Value(7.0), 0) || (equal(get(T4_49137, NM(1442), SITE(68172)), Value(1.0)) && (me_49138 < 0.5))))) {
(void)({ const double t104418 = ((((d_49141 > (-3.0)) && ({ Value t104417 = get(o_49140, NM(570), SITE(68173)); less(t104417, add(v_49134, Value(4.0)), 1); })) ? 1.0 : (-1.0)) * 34.0); set(r_49139, NM(91), Value(t104418), SITE(68174)); t104418; });
} else {
if (truthy(({ const Value t104420 = ({ const Value t104419 = get(r_49139, NM(91), SITE(68175)); !truthy(t104419) ? t104419 : Value(less(get(T4_49137, NM(2413), SITE(68176)), Value(9.0), 1)); }); !truthy(t104420) ? t104420 : Value((std::fabs((num(get(T4_49137, NM(1442), SITE(68177))) - me_49138)) < 0.1)); }))) {
(void)({ const double t104421 = 0.0; set(r_49139, NM(91), Value(t104421), SITE(68178)); t104421; });
}
}
Value x_49142 = ({ const Value t104422 = get(r_49139, NM(91), SITE(68179)); truthy(t104422) ? t104422 : Value(((4.5 * std::sin((num(get(r_49139, NM(104), SITE(68180))) * 0.42))) + 1.5)); });
(void)({ const Value t104426 = ({ Value t104425 = ({ Value t104424 = ({ const Value t104423[] = {Value((0.11 * (num(x_49142) - d_49141))), Value((-2.4)), Value(2.4)}; call(G.clamp_25, undefined, t104423, uint32_t(3)); }); add(t104424, Value((0.6 * (num(v_49134) - num(get(o_49140, NM(150), SITE(68181))))))); }); add(t104425, Value((0.5 * num(get(self, NM(2618), SITE(68182)))))); }); set(o_49140, NM(2499), t104426, SITE(68183)); t104426; });
(void)({ const bool t104427 = (equal(get(o_49140, NM(498), SITE(68184)), Value(1.0)) && (me_49138 < 0.5)); set(o_49140, NM(896), Value(t104427), SITE(68185)); t104427; });
if (truthy(({ const bool t104431 = ((!truthy(get(r_49139, NM(1989), SITE(68186))) && ({ Value t104428 = get(o_49140, NM(2626), SITE(68187)); less(t104428, get(r_49139, NM(1355), SITE(68188)), 3); })) && !truthy(get(r_49139, NM(91), SITE(68189)))); !t104431 ? Value(t104431) : ({ const Value t104429 = get(T4_49137, NM(1317), SITE(68190)); ({ const Value t104430[] = {o_49140, Value(3.0), TX(3007)}; invoke(t104429, NM(2583), SITE(68191), t104430, uint32_t(3)); }); }); }))) {
{
(void)({ const bool t104432 = true; set(r_49139, NM(1989), Value(t104432), SITE(68192)); t104432; });
(void)({ const double t104433 = 0.5; set(o_49140, NM(190), Value(t104433), SITE(68193)); t104433; });
(void)({ const double t104434 = 2.2; set(o_49140, NM(526), Value(t104434), SITE(68194)); t104434; });
({ const Value t104435 = get(self, NM(2224), SITE(68195)); const Value t104437 = get(t104435, NM(2266), SITE(68196)); const double t104438 = (num(t104437) + 1.0); set(t104435, NM(2266), Value(t104438), SITE(68197)); t104438; });
(void)({ const double t104442 = ({ Value t104441 = get(r_49139, NM(37), SITE(68198)); Jmin(num(t104441), num(({ const Value t104439 = self; ({ const Value t104440[] = {Value(1200.0), Value(3500.0)}; invoke(t104439, NM(410), SITE(68199), t104440, uint32_t(2)); }); }))); }); set(r_49139, NM(37), Value(t104442), SITE(68200)); t104442; });
(void)({ const Value t104446 = ({ Value t104445 = get(T4_49137, NM(105), SITE(68201)); add(t104445, ({ const Value t104443 = self; ({ const Value t104444[] = {Value(240.0), Value(540.0)}; invoke(t104443, NM(410), SITE(68202), t104444, uint32_t(2)); }); })); }); set(self, NM(2052), t104446, SITE(68203)); t104446; });
}
}
bool sign4_49143 = (less(get(o_49140, NM(2627), SITE(68204)), Value(100000000.0), 0) && ({ double t104450 = std::sqrt(({ double t104449 = Jpow(num(get(o_49140, NM(2627), SITE(68205))), 2.0); (t104449 + ({ double t104448 = (2.0 * num(get(o_49140, NM(574), SITE(68206)))); (t104448 * Jmax(0.0, ({ Value t104447 = get(o_49140, NM(2628), SITE(68207)); (num(t104447) - num(get(o_49140, NM(64), SITE(68208)))); }))); })); })); less(Value(t104450), add(get(o_49140, NM(150), SITE(68209)), Value(3.0)), 0); }));
if (truthy(({ const Value t104460 = ({ const Value t104457 = ({ const Value t104456 = ({ const Value t104455 = ({ const Value t104454 = ({ const Value t104453 = ({ const bool t104452 = sign4_49143; t104452 ? Value(t104452) : ({ const Value t104451 = get(here3_49135, NM(448), SITE(68210)); !truthy(t104451) ? t104451 : get(get(get(T4_49137, NM(30), SITE(68211)), NM(63), SITE(68212)), NM(450), SITE(68213)); }); }); truthy(t104453) ? t104453 : Value(less(get(r_49139, NM(37), SITE(68214)), Value(0.0), 0)); }); truthy(t104454) ? t104454 : Value(less(get(r_49139, NM(1431), SITE(68215)), Value(3.0), 1)); }); truthy(t104455) ? t104455 : Value(less(v_49134, Value(22.0), 0)); }); truthy(t104456) ? t104456 : Value((less(v_49134, Value((num(get(r_49139, NM(150), SITE(68216))) - 5.0)), 0) && !truthy(get(r_49139, NM(91), SITE(68217))))); }); truthy(t104457) ? t104457 : off3_49136; }); truthy(t104460) ? t104460 : Value(!truthy(({ const Value t104458 = get(T4_49137, NM(168), SITE(68218)); ({ const Value t104459[] = {o_49140}; invoke(t104458, NM(249), SITE(68219), t104459, uint32_t(1)); }); }))); }))) {
{
(void)({ const Value t104461 = ({ 0.0; undefined; }); set(o_49140, NM(2499), t104461, SITE(68220)); t104461; });
(void)({ const bool t104462 = false; set(o_49140, NM(896), Value(t104462), SITE(68221)); t104462; });
(void)({ const bool t104463 = true; set(o_49140, NM(2222), Value(t104463), SITE(68222)); t104463; });
Value to_49148 = ((({ double t104464 = (num(get(o_49140, NM(38), SITE(68223))) * 0.95); less(Value(t104464), add(v_49134, Value(7.0)), 1); }) && (d_49141 > (-8.0))) ? add(v_49134, Value(9.0)) : Value((num(v_49134) - 7.0))); double lim9_49149 = (num(get(here3_49135, NM(448), SITE(68224))) / 3.6);
if ((!sign4_49143 && less(get(r_49139, NM(1431), SITE(68225)), Value(3.0), 2))) {
{
(void)({ const double t104465 = Jmin(num(get(o_49140, NM(570), SITE(68226))), num(to_49148)); set(o_49140, NM(450), Value(t104465), SITE(68227)); t104465; });
if (truthy(({ const double t104466 = lim9_49149; !truthy(t104466) ? Value(t104466) : Value(equal(get(o_49140, NM(504), SITE(68228)), TX(6403))); }))) {
(void)({ const Value t104468 = ({ const Value t104467[] = {Value((num(to_49148) / lim9_49149)), Value(1.0), Value(2.4)}; call(G.clamp_25, undefined, t104467, uint32_t(3)); }); set(o_49140, NM(459), t104468, SITE(68229)); t104468; });
}
}
}
(void)({ const double t104469 = 0.0; set(o_49140, NM(2364), Value(t104469), SITE(68230)); t104469; });
(void)({ const Value t104470 = null; set(self, NM(2253), t104470, SITE(68231)); t104470; });
(void)({ const bool t104471 = false; set(self, NM(2615), Value(t104471), SITE(68232)); t104471; });
(void)({ const double t104473 = ({ Value t104472 = get(self, NM(2052), SITE(68233)); Jmax(num(t104472), num(add(get(T4_49137, NM(105), SITE(68234)), Value(60.0)))); }); set(self, NM(2052), Value(t104473), SITE(68235)); t104473; });
}
}
return undefined;
}
// function 19330
Value w7330(const Call& c) { (void)c;   const Value s2_49189 = c.fn->held_()[0];  Value o_49207 = c[0]; 
return Value((less(get(o_49207, NM(64), SITE(68405)), s2_49189, 0) && ({ Value t104632 = get(o_49207, NM(64), SITE(68406)); less(t104632, Value((num(s2_49189) - 130.0)), 1); })));
}
// far6 19407
double f7339(Value o_49250) { Globals& G = *now_; 
return (truthy(get(o_49250, NM(552), SITE(68529))) ? G.WAIL_648 : G.RANGE_647);
}
// aisle 19790
Value w7380(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_49461 = c[0]; Value v_49462 = c[1]; Value N8_49463 = c[2]; 
Value T4_49464 = get(self, NM(811), SITE(69076));
if (truthy(get(T4_49464, NM(2648), SITE(69077)))) {
return null;
}
bool need3_49465 = false;
double reach6_49466 = ((num(v_49462) * 5.5) + 30.0);
for (Walk t105253(get(T4_49464, NM(168), SITE(69078))); t105253.next();) { Value o_49467 = t105253.now();
{
if (truthy(({ const Value t105254 = get(o_49467, NM(502), SITE(69079)); truthy(t105254) ? t105254 : Value(less(get(o_49467, NM(96), SITE(69080)), Value(0.0), 0)); }))) {
continue;
}
double d_49468 = (num(get(o_49467, NM(64), SITE(69081))) - num(s2_49461));
if (((d_49468 < (((-num(({ Value t105255 = get(o_49467, NM(11), SITE(69082)); add(t105255, get(T4_49464, NM(11), SITE(69083))); }))) / 2.0) - 1.0)) || (d_49468 > reach6_49466))) {
continue;
}
double slow4_49469 = (num(v_49462) - num(get(o_49467, NM(150), SITE(69084))));
if (((slow4_49469 < 2.5) || !truthy(({ const Value t105263 = ({ const Value t105259 = ({ const bool t105256 = less(get(o_49467, NM(150), SITE(69085)), Value(2.5), 0); t105256 ? Value(t105256) : get(o_49467, NM(1430), SITE(69086)); }); truthy(t105259) ? t105259 : ({ const bool t105258 = ({ Value t105257 = get(o_49467, NM(1944), SITE(69087)); !equal(t105257, ({ 0.0; undefined; })); }); !t105258 ? Value(t105258) : get(o_49467, NM(45), SITE(69088)); }); }); truthy(t105263) ? t105263 : ({ const bool t105262 = less(get(o_49467, NM(150), SITE(69089)), Value(9.0), 0); !t105262 ? Value(t105262) : ({ const Value t105260 = get(T4_49464, NM(168), SITE(69090)); ({ const Value t105261[] = {Value(function(w7381, "", 1, {o_49467}, 2))}; invoke(t105260, NM(8), SITE(69091), t105261, uint32_t(1)); }); }); }); })))) {
continue;
}
double t_49470 = ((d_49468 - (num(({ Value t105264 = get(o_49467, NM(11), SITE(69092)); add(t105264, get(T4_49464, NM(11), SITE(69093))); })) / 2.0)) / slow4_49469);
if ((t_49470 > 5.5)) {
continue;
}
if (((less(N8_49463, Value(1.0), 1) && !truthy(({ const Value t105265 = get(T4_49464, NM(168), SITE(69094)); ({ const Value t105266[] = {Value(function(w7382, "", 1, {o_49467, v_49462}, 2))}; invoke(t105265, NM(8), SITE(69095), t105266, uint32_t(1)); }); }))) && less(get(o_49467, NM(6), SITE(69096)), Value(0.6), 0))) {
continue;
}
(void)({ const bool t105267 = true; set(o_49467, NM(45), Value(t105267), SITE(69097)); t105267; });
(void)({ const Value t105269 = (truthy(({ const bool t105268 = less(get(o_49467, NM(6), SITE(69099)), Value(0.55), 1); t105268 ? Value(t105268) : get(o_49467, NM(498), SITE(69100)); })) ? add(get(o_49467, NM(498), SITE(69098)), Value(0.3)) : Value((less(N8_49463, Value(1.0), 1) ? (-0.42) : (-0.45)))); set(o_49467, NM(1944), t105269, SITE(69101)); t105269; });
(void)({ const double t105270 = 1.2; set(o_49467, NM(2630), Value(t105270), SITE(69102)); t105270; });
if ((t_49470 < 3.0)) {
(void)(need3_49465 = true);
}
}
}
if (!need3_49465) {
return null;
}
({ const Value t105271 = get(self, NM(2224), SITE(69103)); const Value t105273 = get(t105271, NM(937), SITE(69104)); const double t105274 = (num(t105273) + 1.0); set(t105271, NM(937), Value(t105274), SITE(69105)); t105274; });
for (Walk t105275(get(T4_49464, NM(168), SITE(69106))); t105275.next();) { Value o_49473 = t105275.now();
if (((((less(get(o_49473, NM(96), SITE(69107)), Value(0.0), 0) && !truthy(get(o_49473, NM(502), SITE(69108)))) && ({ Value t105276 = get(o_49473, NM(64), SITE(69109)); less(t105276, Value((num(s2_49461) - 4.0)), 1); })) && ((num(get(o_49473, NM(64), SITE(69110))) - num(s2_49461)) < reach6_49466)) && equal(N8_49463, Value(1.0)))) {
{
(void)({ const double t105278 = Jmin(num(({ const Value t105277 = get(o_49473, NM(1944), SITE(69111)); !t105277.none() ? t105277 : Value(9.0); })), (-0.35)); set(o_49473, NM(1944), Value(t105278), SITE(69112)); t105278; });
(void)({ const double t105279 = 0.8; set(o_49473, NM(2630), Value(t105279), SITE(69113)); t105279; });
}
}
}
return Value((less(N8_49463, Value(1.0), 1) ? 0.5 : 0.47));
}
// want 21299
Value w7508(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_50200 = c[0]; Value v_50201 = c[1]; Value st4_50202 = c[2]; Value N8_50203 = c[3]; 
bool moto2_50204 = less(N8_50203, Value(1.0), 1);
(void)({ const double t107295 = 99.0; set(self, NM(2413), Value(t107295), SITE(71251)); t107295; });
(void)({ const Value t107296 = null; set(self, NM(2531), t107296, SITE(71252)); t107296; });
(void)({ const bool t107297 = false; set(self, NM(930), Value(t107297), SITE(71253)); t107297; });
if (truthy(get(st4_50202, NM(835), SITE(71254)))) {
return Value(0.0);
}
if (truthy(({ const Value t107301 = ({ const Value t107298 = get(get(self, NM(527), SITE(71255)), NM(81), SITE(71256)); !truthy(t107298) ? t107298 : get(get(self, NM(527), SITE(71257)), NM(2661), SITE(71258)); }); !truthy(t107301) ? t107301 : Value(!truthy(({ const Value t107299 = get(self, NM(504), SITE(71259)); ({ const Value t107300[] = {s2_50200}; invoke(t107299, NM(2689), SITE(71260), t107300, uint32_t(1)); }); }))); }))) {
{
(void)({ const bool t107302 = false; set(self, NM(91), Value(t107302), SITE(71261)); t107302; });
return ({ const Value t107303 = get(self, NM(527), SITE(71262)); ({ const Value t107304[] = {({ const Value t107305 = get(self, NM(2657), SITE(71263)); truthy(t107305) ? t107305 : Value(0.0); }), s2_50200, v_50201, N8_50203}; invoke(t107303, NM(2264), SITE(71264), t107304, uint32_t(4)); }); });
}
}
if (less(v_50201, Value((-0.3)), 0)) {
{
(void)({ const Value t107309 = ({ const bool t107308 = less(v_50201, Value((-5.0)), 1); !t107308 ? Value(t107308) : ({ const bool t107307 = less(v_50201, add(get(self, NM(1097), SITE(71265)), Value(0.002)), 1); t107307 ? Value(t107307) : ({ const Value t107306 = get(self, NM(91), SITE(71266)); !truthy(t107306) ? t107306 : Value(less(v_50201, Value((-1.5)), 1)); }); }); }); set(self, NM(91), t107309, SITE(71267)); t107309; });
if (!truthy(get(self, NM(91), SITE(71268)))) {
return ({ const Value t107310 = get(self, NM(527), SITE(71269)); ({ const Value t107311[] = {({ const Value t107312 = get(self, NM(2657), SITE(71270)); truthy(t107312) ? t107312 : Value(0.0); }), s2_50200, v_50201, N8_50203}; invoke(t107310, NM(2264), SITE(71271), t107311, uint32_t(4)); }); });
}
}
} else {
if ((less(v_50201, Value(6.0), 0) && (less(v_50201, Value((num(get(self, NM(1097), SITE(71272))) - 0.002)), 0) || less(v_50201, Value(0.5), 0)))) {
(void)({ const Value t107315 = ({ const bool t107314 = less(v_50201, Value(6.0), 0); !t107314 ? Value(t107314) : ({ const Value t107313 = get(self, NM(91), SITE(71273)); truthy(t107313) ? t107313 : Value(less(v_50201, Value(5.0), 0)); }); }); set(self, NM(91), t107315, SITE(71274)); t107315; });
} else {
if (less(v_50201, Value(3.5), 1)) {
(void)({ const bool t107316 = false; set(self, NM(91), Value(t107316), SITE(71275)); t107316; });
}
}
}
if (truthy(({ const Value t107319 = get(self, NM(91), SITE(71276)); !truthy(t107319) ? t107319 : Value(!truthy(({ const Value t107317 = get(self, NM(504), SITE(71277)); ({ const Value t107318[] = {s2_50200}; invoke(t107317, NM(2689), SITE(71278), t107318, uint32_t(1)); }); }))); }))) {
{
if (less(get(self, NM(906), SITE(71279)), Value(0.3), 1)) {
{
for (Walk t107320(get(self, NM(168), SITE(71280))); t107320.next();) { Value o_50211 = t107320.now();
if ((((less(get(o_50211, NM(96), SITE(71281)), Value(0.0), 1) && !truthy(get(o_50211, NM(502), SITE(71282)))) && less(get(o_50211, NM(6), SITE(71283)), Value(0.6), 0)) && ({ double t107323 = std::fabs((num(get(o_50211, NM(64), SITE(71284))) - num(s2_50200))); (t107323 < ({ double t107322 = ((num(({ Value t107321 = get(o_50211, NM(11), SITE(71285)); add(t107321, get(self, NM(11), SITE(71286))); })) / 2.0) + 2.0); (t107322 + (num(get(o_50211, NM(150), SITE(71287))) * 0.4)); })); }))) {
return Value(1.0);
}
}
}
}
return Value((-1.0));
}
}
if ((less(get(self, NM(906), SITE(71288)), Value((-0.35)), 0) && !truthy(({ const Value t107324 = get(self, NM(504), SITE(71289)); ({ const Value t107325[] = {s2_50200}; invoke(t107324, NM(2689), SITE(71290), t107325, uint32_t(1)); }); })))) {
{
for (Walk t107326(get(self, NM(168), SITE(71291))); t107326.next();) { Value o_50212 = t107326.now();
if (((less(get(o_50212, NM(96), SITE(71292)), Value(0.0), 1) && !truthy(get(o_50212, NM(502), SITE(71293)))) && (less(get(o_50212, NM(6), SITE(71294)), Value(0.5), 0) || equal(get(o_50212, NM(498), SITE(71295)), Value(0.0))))) {
{
double d_50213 = (num(get(o_50212, NM(64), SITE(71296))) - num(s2_50200)); double g_50214 = (std::fabs(d_50213) - (num(({ Value t107327 = get(o_50212, NM(11), SITE(71297)); add(t107327, get(self, NM(11), SITE(71298))); })) / 2.0));
if (((g_50214 < 3.0) || (((d_50213 < 0.0) && less(get(o_50212, NM(150), SITE(71299)), v_50201, 1)) && ((g_50214 / (num(get(o_50212, NM(150), SITE(71300))) - num(v_50201))) < 3.0)))) {
return Value((-1.0));
}
}
}
}
}
}
if (truthy(({ const Value t107328 = get(get(self, NM(527), SITE(71301)), NM(81), SITE(71302)); truthy(t107328) ? t107328 : get(self, NM(915), SITE(71303)); }))) {
return ({ const Value t107329 = get(self, NM(527), SITE(71304)); ({ const Value t107330[] = {({ const Value t107331 = get(self, NM(2657), SITE(71305)); truthy(t107331) ? t107331 : Value(0.0); }), s2_50200, v_50201, N8_50203}; invoke(t107329, NM(2264), SITE(71306), t107330, uint32_t(4)); }); });
}
bool need3_50205 = false; bool slip3_50206 = less(get(self, NM(906), SITE(71307)), Value(0.6), 0); double t_50207 = 99.0; Value hit2_50208 = null;
for (Walk t107332(get(self, NM(168), SITE(71308))); t107332.next();) { Value o_50215 = t107332.now();
if ((((less(get(o_50215, NM(96), SITE(71309)), Value(0.0), 1) && !truthy(get(o_50215, NM(502), SITE(71310)))) && less(get(o_50215, NM(6), SITE(71311)), Value(0.7), 0)) && ((equal(get(o_50215, NM(498), SITE(71312)), Value(0.0)) || less(get(o_50215, NM(6), SITE(71313)), Value(0.3), 0)) || ((less(get(o_50215, NM(6), SITE(71314)), Value(0.62), 0) && ({ Value t107333 = get(o_50215, NM(64), SITE(71315)); less(t107333, Value((num(s2_50200) - 6.0)), 1); })) && ((num(get(o_50215, NM(64), SITE(71316))) - num(s2_50200)) < 14.0))))) {
{
double half5_50216 = (num(({ Value t107334 = get(o_50215, NM(11), SITE(71317)); add(t107334, get(self, NM(11), SITE(71318))); })) / 2.0); double gap3_50217 = ((num(get(o_50215, NM(64), SITE(71319))) - num(s2_50200)) - half5_50216); double rel_50218 = (num(v_50201) - num(get(o_50215, NM(150), SITE(71320))));
if ((gap3_50217 > 0.0)) {
{
if ((rel_50218 > 0.6)) {
{
double q2_50219 = (gap3_50217 / rel_50218);
if (less(Value((q2_50219 - 2.8)), get(self, NM(2413), SITE(71321)), 0)) {
(void)({ const double t107335 = Jmax(0.0, (q2_50219 - 2.8)); set(self, NM(2413), Value(t107335), SITE(71322)); t107335; });
}
if ((gap3_50217 < Jmax(13.0, (rel_50218 * ((less(get(self, NM(900), SITE(71323)), Value(0.0), 1) && !moto2_50204) ? 5.0 : 2.8))))) {
{
(void)(need3_50205 = true);
(void)(slip3_50206 = false);
if ((q2_50219 < t_50207)) {
{
(void)(t_50207 = q2_50219);
(void)(hit2_50208 = o_50215);
}
}
}
}
}
} else {
if ((((rel_50218 > 0.02) && (gap3_50217 < 2.5)) || (less(get(self, NM(906), SITE(71324)), Value(0.3), 1) && (gap3_50217 < (2.0 + (num(v_50201) * 0.05)))))) {
{
(void)(need3_50205 = true);
(void)(slip3_50206 = false);
}
}
}
}
} else {
if ((gap3_50217 > ((-2.0) * half5_50216))) {
{
if ((less(get(self, NM(906), SITE(71325)), Value(0.12), 1) || less(get(o_50215, NM(6), SITE(71326)), Value((-0.25)), 0))) {
{
(void)(need3_50205 = true);
(void)(t_50207 = 0.0);
(void)(hit2_50208 = o_50215);
}
}
}
} else {
if ((less(get(self, NM(906), SITE(71327)), Value(0.3), 1) && (gap3_50217 > ((((-2.0) * half5_50216) - 2.0) - (Jmax(0.0, num(v_50201)) * 0.08))))) {
(void)(need3_50205 = true);
}
}
}
}
}
}
if (truthy(({ const bool t107336 = !moto2_50204; t107336 ? Value(t107336) : get(self, NM(91), SITE(71328)); }))) {
(void)({ const bool t107337 = false; set(self, NM(37), Value(t107337), SITE(71329)); t107337; });
}
if (less(v_50201, Value(3.0), 1)) {
{
Value a2_50220 = ({ const Value t107338 = get(self, NM(814), SITE(71330)); ({ const Value t107339[] = {s2_50200, v_50201, N8_50203}; invoke(t107338, NM(937), SITE(71331), t107339, uint32_t(3)); }); });
if (!equal(a2_50220, null)) {
return a2_50220;
}
}
}
if ((!need3_50205 && !truthy(get(self, NM(37), SITE(71332))))) {
return Value(0.0);
}
if (truthy(({ const bool t107343 = (need3_50205 && slip3_50206); !t107343 ? Value(t107343) : ({ const bool t107342 = less(get(self, NM(906), SITE(71333)), Value(0.3), 1); t107342 ? Value(t107342) : ({ const Value t107341 = ({ const Value t107340 = hit2_50208; !truthy(t107340) ? t107340 : Value(less(get(hit2_50208, NM(6), SITE(71334)), Value((-0.25)), 0)); }); !truthy(t107341) ? t107341 : Value((t_50207 < 1.3)); }); }); }))) {
{
if (truthy(({ const Value t107344 = hit2_50208; !truthy(t107344) ? t107344 : Value(less(get(hit2_50208, NM(6), SITE(71335)), Value((-0.2)), 0)); }))) {
(void)({ Value t107347 = hit2_50208; ({ const double t107346 = Jmax(num(({ const Value t107345 = get(hit2_50208, NM(2179), SITE(71336)); truthy(t107345) ? t107345 : Value(0.0); })), 0.5); set(t107347, NM(2179), Value(t107346), SITE(71337)); t107346; }); });
}
return Value(0.42);
}
}
bool over21_50209 = less(get(self, NM(906), SITE(71338)), Value(0.75), 1);
bool block6_50210 = false;
for (Walk t107348(get(self, NM(168), SITE(71339))); t107348.next();) { Value q2_50221 = t107348.now();
if (((less(get(q2_50221, NM(96), SITE(71340)), Value(0.0), 1) && !truthy(get(q2_50221, NM(502), SITE(71341)))) && ((less(get(q2_50221, NM(6), SITE(71342)), Value(0.45), 1) && less(get(q2_50221, NM(6), SITE(71343)), Value(1.5), 0)) || equal(get(q2_50221, NM(498), SITE(71344)), Value(1.0))))) {
{
double d_50222 = (num(get(q2_50221, NM(64), SITE(71345))) - num(s2_50200)); double g_50223 = (std::fabs(d_50222) - (num(({ Value t107349 = get(q2_50221, NM(11), SITE(71346)); add(t107349, get(self, NM(11), SITE(71347))); })) / 2.0)); double dv2_50224 = ((d_50222 > 0.0) ? (num(v_50201) - num(get(q2_50221, NM(150), SITE(71348)))) : (num(get(q2_50221, NM(150), SITE(71349))) - num(v_50201)));
if ((over21_50209 ? ((d_50222 > 0.0) && ((g_50223 < 0.8) || ((dv2_50224 > 0.0) && ((g_50223 / dv2_50224) < 1.5)))) : ((g_50223 < 2.5) || ((dv2_50224 > 0.0) && ((g_50223 / dv2_50224) < ((d_50222 > 0.0) ? 2.2 : 1.3)))))) {
(void)(block6_50210 = true);
}
}
}
}
if ((!moto2_50204 && !over21_50209)) {
{
for (Walk t107350(get(self, NM(168), SITE(71350))); t107350.next();) { Value q2_50225 = t107350.now();
if ((((((less(get(q2_50225, NM(96), SITE(71351)), Value(0.0), 0) && !truthy(get(q2_50225, NM(502), SITE(71352)))) && less(get(q2_50225, NM(150), SITE(71353)), Value(4.0), 0)) && less(get(q2_50225, NM(6), SITE(71354)), Value((-1.45)), 1)) && ({ Value t107351 = get(q2_50225, NM(64), SITE(71355)); less(t107351, Value((num(s2_50200) - 6.0)), 1); })) && ({ double t107352 = (num(get(q2_50225, NM(64), SITE(71356))) - num(s2_50200)); (t107352 < (40.0 + (num(v_50201) * 7.0))); }))) {
(void)(block6_50210 = true);
}
}
}
}
if (truthy(({ const Value t107354 = ({ const bool t107353 = (less(get(self, NM(896), SITE(71357)), Value(0.0), 1) && !moto2_50204); !t107353 ? Value(t107353) : hit2_50208; }); !truthy(t107354) ? t107354 : Value((t_50207 > 1.4)); }))) {
return Value(0.0);
}
if (((((((!moto2_50204 && !over21_50209) && !block6_50210) && need3_50205) && less(get(self, NM(906), SITE(71358)), Value(0.3), 0)) && !less(get(self, NM(900), SITE(71359)), Value(0.0), 1)) && !truthy(({ const Value t107355 = get(self, NM(814), SITE(71360)); ({ const Value t107356[] = {s2_50200, v_50201, hit2_50208, Value(t_50207)}; invoke(t107355, NM(2690), SITE(71361), t107356, uint32_t(4)); }); })))) {
{
if ((t_50207 > 1.3)) {
return Value(0.0);
}
}
}
if (truthy(({ const Value t107358 = ({ const Value t107357 = hit2_50208; !truthy(t107357) ? t107357 : Value(less(get(self, NM(906), SITE(71362)), Value(0.6), 0)); }); !truthy(t107358) ? t107358 : Value((t_50207 < 1.7)); }))) {
{
(void)({ const bool t107359 = true; set(self, NM(930), Value(t107359), SITE(71363)); t107359; });
for (Walk t107360(get(self, NM(168), SITE(71364))); t107360.next();) { Value o_50226 = t107360.now();
if (((((((less(get(o_50226, NM(96), SITE(71365)), Value(0.0), 1) && !truthy(get(o_50226, NM(502), SITE(71366)))) && less(get(o_50226, NM(6), SITE(71367)), Value(0.45), 0)) && less(get(o_50226, NM(6), SITE(71368)), Value((-0.45)), 1)) && less(get(o_50226, NM(64), SITE(71369)), s2_50200, 1)) && less(v_50201, get(o_50226, NM(150), SITE(71370)), 1)) && (({ double t107363 = ({ double t107362 = (num(get(o_50226, NM(64), SITE(71371))) - num(s2_50200)); (t107362 - (num(({ Value t107361 = get(o_50226, NM(11), SITE(71372)); add(t107361, get(self, NM(11), SITE(71373))); })) / 2.0)); }); (t107363 / (num(v_50201) - num(get(o_50226, NM(150), SITE(71374))))); }) < 1.7))) {
{
(void)({ const double t107364 = (-0.5); set(o_50226, NM(1944), Value(t107364), SITE(71375)); t107364; });
(void)({ const double t107366 = Jmax(num(({ const Value t107365 = get(o_50226, NM(2630), SITE(71376)); truthy(t107365) ? t107365 : Value(0.0); })), 0.5); set(o_50226, NM(2630), Value(t107366), SITE(71377)); t107366; });
(void)({ const bool t107367 = true; set(o_50226, NM(1004), Value(t107367), SITE(71378)); t107367; });
}
}
}
}
}
if (!block6_50210) {
return ((less(N8_50203, Value(2.0), 1) && need3_50205) ? ({ const Value t107368 = self; ({ const Value t107369[] = {s2_50200, v_50201}; invoke(t107368, NM(2691), SITE(71379), t107369, uint32_t(2)); }); }) : Value(1.0));
}
if ((less(N8_50203, Value(2.0), 1) && less(get(self, NM(906), SITE(71380)), Value(1.4), 1))) {
return ({ const Value t107370 = self; ({ const Value t107371[] = {s2_50200, v_50201}; invoke(t107370, NM(2691), SITE(71381), t107371, uint32_t(2)); }); });
}
if (!need3_50205) {
{
if (over21_50209) {
(void)({ const bool t107372 = false; set(self, NM(37), Value(t107372), SITE(71382)); t107372; });
}
return Value(0.0);
}
}
if (((t_50207 > 1.15) && !over21_50209)) {
return Value(0.0);
}
if (over21_50209) {
(void)({ const bool t107373 = true; set(self, NM(930), Value(t107373), SITE(71383)); t107373; });
}
if (truthy(hit2_50208)) {
{
if (less(get(hit2_50208, NM(6), SITE(71384)), Value(0.45), 0)) {
(void)({ const double t107374 = 0.8; set(hit2_50208, NM(2179), Value(t107374), SITE(71385)); t107374; });
}
(void)({ const Value t107375 = hit2_50208; set(self, NM(2531), t107375, SITE(71386)); t107375; });
for (Walk t107376(get(self, NM(168), SITE(71387))); t107376.next();) { Value o_50227 = t107376.now();
if (((((((less(get(o_50227, NM(96), SITE(71388)), Value(0.0), 1) && !truthy(get(o_50227, NM(502), SITE(71389)))) && less(get(o_50227, NM(6), SITE(71390)), Value(0.45), 0)) && equal(get(o_50227, NM(498), SITE(71391)), Value(0.0))) && less(get(o_50227, NM(64), SITE(71392)), s2_50200, 1)) && less(v_50201, get(o_50227, NM(150), SITE(71393)), 1)) && (({ double t107379 = ({ double t107378 = (num(get(o_50227, NM(64), SITE(71394))) - num(s2_50200)); (t107378 - (num(({ Value t107377 = get(o_50227, NM(11), SITE(71395)); add(t107377, get(self, NM(11), SITE(71396))); })) / 2.0)); }); (t107379 / (num(v_50201) - num(get(o_50227, NM(150), SITE(71397))))); }) < 2.6))) {
(void)({ const double t107381 = Jmax(num(({ const Value t107380 = get(o_50227, NM(2179), SITE(71398)); truthy(t107380) ? t107380 : Value(0.0); })), 0.8); set(o_50227, NM(2179), Value(t107381), SITE(71399)); t107381; });
}
}
}
}
return Value(0.42);
}
// things3 21858
Value w7519(const Call& c) { Globals& G = *now_; (void)c;     Value more7_50411 = c[0]; 
for (Keys t108138(more7_50411); t108138.next();) { Value k_50412 = t108138.now();
if (!truthy(element(G.LIFE_697, k_50412))) {
(void)({ Value t108142 = G.LIFE_697; ({ const Value t108141 = (G.DOM2_695 ? made(SHAPE(1315), {(truthy(get(element(more7_50411, k_50412), NM(76), SITE(72376))) ? ({ const Value t108139[] = {get(element(more7_50411, k_50412), NM(76), SITE(72375))}; call(G.P3_694, undefined, t108139, uint32_t(1)); }) : null), (truthy(get(element(more7_50411, k_50412), NM(168), SITE(72378))) ? ({ const Value t108140[] = {get(element(more7_50411, k_50412), NM(168), SITE(72377))}; call(G.P3_694, undefined, t108140, uint32_t(1)); }) : null)}) : element(more7_50411, k_50412)); put(t108142, k_50412, t108141); t108141; }); });
}
}
return undefined;
}
// step 26268
Value w7716(const Call& c) { Globals& G = *now_; (void)c;     Value x_50891 = c[0]; Value a2_50892 = c[1]; Value b_50893 = c[2]; 
Value u_50894 = ({ const Value t108930[] = {Value(({ double t108931 = (num(x_50891) - num(a2_50892)); (t108931 / (num(b_50893) - num(a2_50892))); }))}; call(G.clamp_25, undefined, t108930, uint32_t(1)); });
return Value(({ double t108932 = (num(u_50894) * num(u_50894)); (t108932 * (3.0 - (2.0 * num(u_50894)))); }));
}
// want 26409
Value w7729(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_50941 = c[0]; Value side7_50942 = c[1]; 
Value w_50943 = get(self, NM(30), SITE(72738)); const Value t109005 = listOf(({ const Value t109003 = w_50943; ({ const Value t109004[] = {X_50941}; invoke(t109003, NM(379), SITE(72739), t109004, uint32_t(1)); }); })); Value a2_50944 = element(t109005, 0.0); Value b_50945 = element(t109005, 1.0); Value t_50946 = element(t109005, 2.0); Value R3_50947 = ({ Value t109006 = get(get(w_50943, NM(63), SITE(72740)), NM(371), SITE(72741)); element(t109006, (less(t_50946, Value(0.5), 0) ? a2_50944 : b_50945)); }); Value q2_50948 = ({ const Value t109007 = w_50943; ({ const Value t109008[] = {X_50941}; invoke(t109007, NM(98), SITE(72742), t109008, uint32_t(1)); }); }); Value H6_50949 = ({ const Value t109009 = w_50943; ({ const Value t109010[] = {X_50941}; invoke(t109009, NM(344), SITE(72743), t109010, uint32_t(1)); }); }); Value out9_50950 = (truthy(({ const bool t109013 = less(get(q2_50948, NM(485), SITE(72746)), Value(0.6), 1); t109013 ? Value(t109013) : get(R3_50947, NM(411), SITE(72747)); })) ? Value(3.8) : ({ const Value t109012 = ({ Value t109011 = made(SHAPE(1362), {Value(8.0), Value(9.0)}); element(t109011, get(get(w_50943, NM(63), SITE(72744)), NM(1), SITE(72745))); }); !t109012.none() ? t109012 : Value(5.0); }));
if (truthy(({ const Value t109014 = get(self, NM(299), SITE(72748)); !truthy(t109014) ? t109014 : Value(!truthy(get(R3_50947, NM(411), SITE(72749)))); }))) {
return Value(false);
}
if (truthy(({ const Value t109017 = ({ const Value t109016 = ({ const bool t109015 = equal(get(get(w_50943, NM(63), SITE(72750)), NM(1), SITE(72751)), TX(644)); !t109015 ? Value(t109015) : get(R3_50947, NM(70), SITE(72752)); }); !truthy(t109016) ? t109016 : Value(!truthy(get(R3_50947, NM(393), SITE(72753)))); }); !truthy(t109017) ? t109017 : Value(!equal(get(q2_50948, NM(1), SITE(72754)), TX(1584))); }))) {
return Value(false);
}
if (truthy(({ const Value t109021 = ({ const Value t109018 = self; ({ const Value t109019[] = {X_50941, side7_50942}; invoke(t109018, NM(468), SITE(72755), t109019, uint32_t(2)); }); }); !truthy(t109021) ? t109021 : Value((!equal(get(get(w_50943, NM(63), SITE(72756)), NM(1), SITE(72757)), TX(10)) || less(({ const Value t109020[] = {get(w_50943, NM(86), SITE(72758)), add(Value(90.0), side7_50942), Value((num(X_50941) / 900.0))}; call(G.noise_30, undefined, t109020, uint32_t(3)); }), Value(0.62), 1))); }))) {
return Value(true);
}
Value g_50951 = Value(function(w7730, "g", 1, {H6_50949, X_50941, side7_50942, self}, 2)); Value d_50952 = ({ const Value t109022[] = {Value(60.0)}; call(g_50951, undefined, t109022, uint32_t(1)); });
if (less(d_50952, out9_50950, 1)) {
{
Value a3_50955 = ({ const Value t109023[] = {Value(53.0)}; call(g_50951, undefined, t109023, uint32_t(1)); }); Value b2_50956 = ({ const Value t109024[] = {Value(56.0)}; call(g_50951, undefined, t109024, uint32_t(1)); });
if ((({ double t109026 = (num(a3_50955) / 15.0); double t109027 = ((num(b2_50956) - num(a3_50955)) / 3.0); double t109028 = ((num(d_50952) - num(b2_50956)) / 4.0); Jmax(Jmax(Jmax(t109026, t109027), t109028), ((num(({ const Value t109025[] = {Value(68.0)}; call(g_50951, undefined, t109025, uint32_t(1)); })) - num(d_50952)) / 8.0)); }) > 0.48)) {
return Value(true);
}
}
}
if (({ Value t109030 = ({ const Value t109029[] = {Value(95.0)}; call(g_50951, undefined, t109029, uint32_t(1)); }); less(t109030, Value((5.0 * num(out9_50950))), 1); })) {
return Value(true);
}
for (Walk t109031(({ const Value t109032 = w_50943; ({ const Value t109033[] = {Value((num(X_50941) - 60.0)), add(X_50941, Value(60.0)), TX(44)}; invoke(t109032, NM(73), SITE(72759), t109033, uint32_t(3)); }); })); t109031.next();) { Value i_50957 = t109031.now();
if ((less(X_50941, Value((num(get(i_50957, NM(64), SITE(72760))) - 50.0)), 1) && less(X_50941, add(get(i_50957, NM(65), SITE(72761)), Value(50.0)), 0))) {
return Value(true);
}
}
Value rare4_50953 = ({ const Value t109035 = ({ Value t109034 = made(SHAPE(1363), {Value(0.72), Value(0.66), Value(0.7)}); element(t109034, get(get(w_50943, NM(63), SITE(72762)), NM(1), SITE(72763))); }); !t109035.none() ? t109035 : Value(0.5); });
return Value(((less(get(q2_50948, NM(485), SITE(72764)), Value(0.6), 1) && !equal(get(q2_50948, NM(1), SITE(72765)), TX(1584))) && less(({ const Value t109036[] = {get(w_50943, NM(86), SITE(72766)), add(Value(88.0), side7_50942), Value((num(X_50941) / 640.0))}; call(G.noise_30, undefined, t109036, uint32_t(3)); }), rare4_50953, 1)));
}
// spot 26528
Value w7752(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_51059 = c[0]; Value side7_51060 = c[1]; Value town2_51061 = c[2]; 
return ({ const Value t109255[] = {({ Value t109257 = get(self, NM(779), SITE(72909)); element(t109257, ({ double t109256 = (less(side7_51060, Value(0.0), 1) ? 1.0 : 0.0); (t109256 + (truthy(town2_51061) ? 2.0 : 0.0)); })); }), n3_51059, Value(function(w7753, "", 0, {town2_51061, side7_51060, n3_51059, self}, 2))}; call(G.keep_853, undefined, t109255, uint32_t(3)); });
}
// bay 26559
Value w7760(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_51092 = c[0]; Value side7_51093 = c[1]; 
for (Walk t109314(({ const Value t109315 = self; ({ const Value t109316[] = {s2_51092, add(s2_51092, Value(0.01)), side7_51093}; invoke(t109315, NM(1413), SITE(72943), t109316, uint32_t(3)); }); })); t109314.next();) { Value q2_51094 = t109314.now();
if (!truthy(get(q2_51094, NM(79), SITE(72944)))) {
return Value(({ Value t109322 = get(G.BAY_833, NM(271), SITE(72945)); (num(t109322) * ({ Value t109321 = ({ const Value t109317[] = {s2_51092, get(q2_51094, NM(75), SITE(72946)), ({ Value t109318 = get(q2_51094, NM(75), SITE(72947)); add(t109318, get(G.BAY_833, NM(311), SITE(72948))); })}; call(G.ease_28, undefined, t109317, uint32_t(3)); }); Jmin(num(t109321), (1.0 - num(({ const Value t109319[] = {s2_51092, Value(({ Value t109320 = get(q2_51094, NM(76), SITE(72949)); (num(t109320) - num(get(G.BAY_833, NM(311), SITE(72950)))); })), get(q2_51094, NM(76), SITE(72951))}; call(G.ease_28, undefined, t109319, uint32_t(3)); })))); })); }));
}
}
return Value(0.0);
}
// DRESS 26799
Value w7788(const Call& c) { (void)c;     Value q__51177 = c[0]; 
return Value(!!truthy(({ const Value t109493 = ({ const Value t109492 = ({ const Value t109491 = q__51177; !truthy(t109491) ? t109491 : get(q__51177, NM(167), SITE(73085)); }); !truthy(t109492) ? t109492 : get(q__51177, NM(584), SITE(73086)); }); !truthy(t109493) ? t109493 : Value(less(get(q__51177, NM(407), SITE(73087)), Value(1.1), 0)); })));
}
// roofTop 27650
Value w7841(const Call& c) { (void)c;     Value id_51331 = c[0]; Value i_51332 = c[1]; Value front6_51333 = c[2]; 
return Value(function(w7842, "", 1, {front6_51333, id_51331, i_51332}, 2));
}
// function 31142
Value w7950(const Call& c) { (void)c;   const Value Q_51720 = c.fn->held_()[0];  Value a2_51728 = c[0]; Value i_51729 = c[1]; 
return ({ const Value t111716 = Value(function(w7951, "", 0, {a2_51728, Q_51720, i_51729}, 0)); call(t111716, undefined, nullptr, uint32_t(0)); });
}
// back 34710
Value w8123(const Call& c) { (void)c; Value self = c.self;  const Value g_52250 = c.fn->held_()[0];   
return Value(({ Value t114473 = get(self, NM(0), SITE(77037)); (num(t114473) - ({ double t114472 = (num(get(g_52250, NM(11), SITE(77038))) / 2.0); (t114472 * num(({ const Value t114471 = get(g_52250, NM(96), SITE(77039)); truthy(t114471) ? t114471 : Value(1.0); }))); })); }));
}
// dart 35439
Value w8251(const Call& c) { Globals& G = *now_; (void)c;     Value K_52707 = c[0]; Value a2_52708 = c[1]; Value x_52709 = c[2]; Value y_52710 = c[3]; Value m3_52711 = c[4]; Value t_52712 = c[5]; Value line8_52713 = c[6]; 
Value P14_52714 = ({ const Value t115645[] = {K_52707, a2_52708, x_52709, y_52710, m3_52711, line8_52713}; call(G.pen2_1046, undefined, t115645, uint32_t(6)); });
(void)({ const Value t115646 = P14_52714; ({ const Value t115647[] = {listed({listed({Value((-0.2)), Value(0.02)}), listed({Value(0.24), Value(0.0)}), listed({Value((-0.18)), Value(0.1)})}), ({ const Value t115648[] = {TX(6535)}; call(t_52712, undefined, t115648, uint32_t(1)); })}; invoke(t115646, NM(250), SITE(78074), t115647, uint32_t(2)); }); });
(void)({ const Value t115649 = P14_52714; ({ const Value t115650[] = {listed({listed({Value((-0.18)), Value(0.02)}), listed({Value(0.2), Value(0.0)})}), ({ const Value t115651[] = {TX(6536)}; call(t_52712, undefined, t115651, uint32_t(1)); }), Value(0.01)}; invoke(t115649, NM(204), SITE(78075), t115650, uint32_t(3)); }); });
return undefined;
}
// draw 38671
Value w8403(const Call& c) { (void)c;     Value x_53659 = c[0]; Value w_53660 = c[1]; Value h4_53661 = c[2]; 
double s2_53662 = (num(h4_53661) * 0.075);
{ double j_53663 = (std::ceil(((num(h4_53661) / s2_53662) / 0.55)) + 1.0);
for (; (j_53663 >= (-1.0)); (j_53663 = (j_53663 - 1.0))) {
{ double i_53664 = (-1.0);
for (; ({ double t117573 = i_53664; (t117573 < ((num(w_53660) / s2_53662) + 1.0)); }); (i_53664 = (i_53664 + 1.0))) {
{
double X_53665 = ({ double t117574 = (i_53664 * s2_53662); (t117574 + (truthy(Jmod(j_53663, 2.0)) ? (s2_53662 / 2.0) : 0.0)); }); double Y_53666 = ((j_53663 * s2_53662) * 0.55); double t_53667 = (X_53665 / num(w_53660)); Value g_53668 = ({ const Value t117575 = x_53659; ({ const Value t117576[] = {Value((X_53665 - (s2_53662 / 2.0))), Value(0.0), Value((X_53665 + (s2_53662 / 2.0))), Value(0.0)}; invoke(t117575, NM(233), SITE(79408), t117576, uint32_t(4)); }); });
(void)({ const Value t117577 = g_53668; ({ const Value t117578[] = {Value(0.0), glue({TX(6643), Value((165.0 - (60.0 * t_53667))), TX(6644)})}; invoke(t117577, NM(234), SITE(79409), t117578, uint32_t(2)); }); });
(void)({ const Value t117579 = g_53668; ({ const Value t117580[] = {Value(0.6), glue({TX(6643), Value((155.0 - (60.0 * t_53667))), TX(6645)})}; invoke(t117579, NM(234), SITE(79410), t117580, uint32_t(2)); }); });
(void)({ const Value t117581 = g_53668; ({ const Value t117582[] = {Value(1.0), glue({TX(6643), Value((150.0 - (60.0 * t_53667))), TX(6646)})}; invoke(t117581, NM(234), SITE(79411), t117582, uint32_t(2)); }); });
(void)({ const Value t117583 = g_53668; set(x_53659, NM(49), t117583, SITE(79412)); t117583; });
(void)({ const Value t117584 = x_53659; invoke(t117584, NM(141), SITE(79413), nullptr, uint32_t(0)); });
(void)({ const Value t117585 = x_53659; ({ const Value t117586[] = {Value(X_53665), Value(Y_53666), Value((s2_53662 * 0.56)), Value(0.0), Value(7.0)}; invoke(t117585, NM(158), SITE(79414), t117586, uint32_t(5)); }); });
(void)({ const Value t117587 = x_53659; invoke(t117587, NM(143), SITE(79415), nullptr, uint32_t(0)); });
(void)({ const Value t117588 = TX(6647); set(x_53659, NM(140), t117588, SITE(79416)); t117588; });
(void)({ const double t117589 = 1.0; set(x_53659, NM(144), Value(t117589), SITE(79417)); t117589; });
(void)({ const Value t117590 = x_53659; invoke(t117590, NM(145), SITE(79418), nullptr, uint32_t(0)); });
}
} }
} }
return undefined;
}
// ventsOf 38767
Value w8416(const Call& c) { Globals& G = *now_; (void)c;     Value i_53696 = c[0]; Value d_53697 = c[1]; 
Value l_53698 = Value(array()); Value out9_53699 = Value(object());
for (Walk t117644(({ const Value t117645 = element(G.VENTS_1131, i_53696); truthy(t117645) ? t117645 : Value(array()); })); t117644.next();) { Value row7_53700 = t117644.now();
{
if (truthy(({ const Value t117646 = row7_53700; ({ const Value t117647[] = {TX(6650)}; invoke(t117646, NM(331), SITE(79437), t117647, uint32_t(1)); }); }))) {
{
const Value t117652 = listOf(({ const Value t117650 = ({ const Value t117648 = row7_53700; ({ const Value t117649[] = {Value(5.0)}; invoke(t117648, NM(197), SITE(79438), t117649, uint32_t(1)); }); }); ({ const Value t117651[] = {TX(103)}; invoke(t117650, NM(45), SITE(79439), t117651, uint32_t(1)); }); })); Value k_53704 = element(t117652, 0.0); Value r_53705 = element(t117652, 1.0); const Value t117657 = listOf(({ const Value t117655 = ({ const Value t117653 = r_53705; ({ const Value t117654[] = {TX(1363)}; invoke(t117653, NM(45), SITE(79440), t117654, uint32_t(1)); }); }); ({ const Value t117656[] = {global(NM(1025), SITE(79441))}; invoke(t117655, NM(41), SITE(79442), t117656, uint32_t(1)); }); })); Value a2_53706 = element(t117657, 0.0); Value t117658 = element(t117657, 1.0); if (t117658.undef()) t117658 = a2_53706; Value b_53707 = t117658;
{ Value n3_53708 = a2_53706;
for (; less(n3_53708, b_53707, 2); (n3_53708 = Value((num(n3_53708) + 1.0)))) {
(void)({ const Value t117663 = ({ const Value t117661 = out9_53699; const Value t117662 = k_53704; Value t117660 = element(t117661, t117662); if (!truthy(t117660)) { t117660 = construct(global(NM(433), SITE(79443)), nullptr, uint32_t(0)); put(t117661, t117662, t117660); } t117660; }); ({ const Value t117664[] = {n3_53708}; invoke(t117663, NM(437), SITE(79444), t117664, uint32_t(1)); }); });
} }
continue;
}
}
Value m3_53701 = ({ const Value t117665 = row7_53700; ({ const Value t117666[] = {regex(TX(6651), "")}; invoke(t117665, NM(1027), SITE(79445), t117666, uint32_t(1)); }); });
if (!truthy(m3_53701)) {
throw Thrown{({ const Value t117667[] = {add(add(add(TX(6652), i_53696), TX(2664)), row7_53700)}; call(global(NM(1470), SITE(79446)), undefined, t117667, uint32_t(1)); })};
}
Value v_53702 = ({ const Value t117671 = ({ const Value t117669 = ({ const Value t117668 = element(m3_53701, 2.0); invoke(t117668, NM(1038), SITE(79447), nullptr, uint32_t(0)); }); ({ const Value t117670[] = {TX(190)}; invoke(t117669, NM(45), SITE(79448), t117670, uint32_t(1)); }); }); ({ const Value t117672[] = {global(NM(1025), SITE(79449))}; invoke(t117671, NM(41), SITE(79450), t117672, uint32_t(1)); }); }); Value q2_53703 = ((equal(element(m3_53701, 1.0), TX(1350)) || equal(element(m3_53701, 1.0), TX(1349))) ? made(SHAPE(1446), {element(v_53702, 0.0), element(v_53702, 1.0), ({ const Value t117673 = element(v_53702, 2.0); truthy(t117673) ? t117673 : Value(0.0); }), ({ const Value t117674 = element(v_53702, 3.0); truthy(t117674) ? t117674 : Value(1.0); })}) : (equal(element(m3_53701, 1.0), TX(1351)) ? made(SHAPE(1056), {element(v_53702, 0.0), element(v_53702, 1.0)}) : made(SHAPE(755), {element(v_53702, 0.0)})));
if (!truthy(({ const Value t117675 = regex(TX(6653), ""); ({ const Value t117676[] = {element(m3_53701, 3.0)}; invoke(t117675, NM(196), SITE(79451), t117676, uint32_t(1)); }); }))) {
{
(void)({ const Value t117677 = l_53698; ({ const Value t117678[] = {({ Obj* t117679 = object(3); t117679->put(NM(9), element(m3_53701, 1.0)); copyInto(t117679, q2_53703); t117679->put(NM(210), element(m3_53701, 3.0)); Value{t117679}; })}; invoke(t117677, NM(5), SITE(79452), t117678, uint32_t(1)); }); });
continue;
}
}
for (Walk t117680(({ const Value t117681 = element(m3_53701, 3.0); ({ const Value t117682[] = {TX(190)}; invoke(t117681, NM(45), SITE(79453), t117682, uint32_t(1)); }); })); t117680.next();) { Value ref_53709 = t117680.now();
{
const Value t117685 = listOf(({ const Value t117683 = ref_53709; ({ const Value t117684[] = {TX(103)}; invoke(t117683, NM(45), SITE(79454), t117684, uint32_t(1)); }); })); Value k_53710 = element(t117685, 0.0); Value r_53711 = element(t117685, 1.0); const Value t117690 = listOf(({ const Value t117688 = ({ const Value t117686 = r_53711; ({ const Value t117687[] = {TX(1363)}; invoke(t117686, NM(45), SITE(79455), t117687, uint32_t(1)); }); }); ({ const Value t117689[] = {global(NM(1025), SITE(79456))}; invoke(t117688, NM(41), SITE(79457), t117689, uint32_t(1)); }); })); Value a2_53712 = element(t117690, 0.0); Value t117691 = element(t117690, 1.0); if (t117691.undef()) t117691 = a2_53712; Value b_53713 = t117691; Value S37_53714 = ({ const Value t117692[] = {element(d_53697, k_53710)}; call(G.split_1132, undefined, t117692, uint32_t(1)); });
{ Value n3_53715 = a2_53712;
for (; less(n3_53715, b_53713, 2); (n3_53715 = Value((num(n3_53715) + 1.0)))) {
{
if (!truthy(element(S37_53714, n3_53715))) {
throw Thrown{({ const Value t117694[] = {add(add(add(TX(6652), i_53696), TX(2664)), ref_53709)}; call(global(NM(1470), SITE(79458)), undefined, t117694, uint32_t(1)); })};
}
(void)({ const Value t117698 = ({ const Value t117696 = out9_53699; const Value t117697 = k_53710; Value t117695 = element(t117696, t117697); if (!truthy(t117695)) { t117695 = construct(global(NM(433), SITE(79459)), nullptr, uint32_t(0)); put(t117696, t117697, t117695); } t117695; }); ({ const Value t117699[] = {n3_53715}; invoke(t117698, NM(437), SITE(79460), t117699, uint32_t(1)); }); });
(void)({ const Value t117700 = l_53698; ({ const Value t117701[] = {({ Obj* t117702 = object(3); t117702->put(NM(9), element(m3_53701, 1.0)); copyInto(t117702, q2_53703); t117702->put(NM(210), element(S37_53714, n3_53715)); Value{t117702}; })}; invoke(t117700, NM(5), SITE(79461), t117701, uint32_t(1)); }); });
}
} }
}
}
}
}
return made(SHAPE(1447), {l_53698, out9_53699});
}
// function 41746
Value w8438(const Call& c) { (void)c;   const Value U2_53777 = c.fn->held_()[0];  Value v_53807 = c[0]; 
return Value(({ double t117867 = ({ Value t117865 = element(v_53807, 0.0); (num(t117865) * num(element(U2_53777, 0.0))); }); (t117867 + ({ Value t117866 = element(v_53807, 1.0); (num(t117866) * num(element(U2_53777, 1.0))); })); }));
}
// function 41922
Value w8455(const Call& c) { (void)c;     Value a2_53843 = c[0]; 
return element(a2_53843, 1.0);
}
// laptop 43282
Value w8523(const Call& c) { Globals& G = *now_; (void)c;      
return G.laptop_1392;
}
// function 43624
Value w8613(const Call& c) { Globals& G = *now_; (void)c;   const Value k0_54036 = c.fn->held_()[0];  Value v_54170 = c[0]; Value i_54171 = c[1]; 
return ({ const Value t118649[] = {Value(({ Value t118651 = ({ double t118650 = (num(v_54170) * 0.8); add(Value(t118650), element(listed({Value(22.0), Value(20.0), Value(17.0)}), i_54171)); }); (num(t118651) / num(element(get(k0_54036, NM(263), SITE(79950)), i_54171))); })), Value(0.5), Value(1.4)}; call(G.clamp_25, undefined, t118649, uint32_t(3)); });
}
// make6 45046
Value w8730(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value kind3_55015 = c.fn->held_()[0]; const Value cw_55016 = c.fn->held_()[1]; const Value ch2_55017 = c.fn->held_()[2]; const Value seed2_55018 = c.fn->held_()[3]; const Value p_55019 = c.fn->held_()[4];  Value key8_55026 = c[0]; Value ph_55027 = c[1]; 
Value q3_55028 = made(SHAPE(1489), {key8_55026, kind3_55015, cw_55016, ch2_55017, seed2_55018, p_55019, null, null, ph_55027, Value(0.0), null, Value((-1.0)), Value(0.0), Value(0.0), Value(0.0), null, null, ({ Value t119912 = G.LOOK5_1271; element(t119912, element(G.KIN2_1272, kind3_55015)); })});
(void)({ const Value t119913 = get(self, NM(419), SITE(80278)); ({ const Value t119914[] = {key8_55026, q3_55028}; invoke(t119913, NM(162), SITE(80279), t119914, uint32_t(2)); }); });
return q3_55028;
}
// twisters 45941
Value w8763(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_55221 = c[0]; Value o_55222 = c[1]; 
Value q2_55223 = get(self, NM(2773), SITE(81146));
bool on13_55224 = less(get(o_55222, NM(1329), SITE(81147)), Value(0.4), 1); Value r_55225 = get(self, NM(1251), SITE(81148));
if (!truthy(q2_55223)) {
{
if (truthy(({ const Value t120758 = ({ const bool t120753 = !on13_55224; t120753 ? Value(t120753) : get(o_55222, NM(432), SITE(81149)); }); truthy(t120758) ? t120758 : Value((({ const Value t120754 = self; const Value t120756 = get(t120754, NM(2774), SITE(81150)); const double t120757 = (num(t120756) - num(dt_55221)); set(t120754, NM(2774), Value(t120757), SITE(81151)); t120757; }) > 0.0)); }))) {
return undefined;
}
bool near13_55229 = less(call(r_55225, undefined, nullptr, uint32_t(0)), Value(0.3), 0); double z_55230 = (near13_55229 ? ({ double t120759 = (210.0 + (160.0 * num(call(r_55225, undefined, nullptr, uint32_t(0))))); (t120759 + (3.0 * num(get(self, NM(150), SITE(81152))))); }) : ({ double t120760 = (480.0 + (700.0 * num(call(r_55225, undefined, nullptr, uint32_t(0))))); (t120760 + (5.0 * num(get(self, NM(150), SITE(81153))))); }));
(void)(q2_55223 = ({ const Value t120763 = made(SHAPE(1498), {Value(0.0), Value(z_55230), ({ Value t120762 = ({ Value t120761 = get(self, NM(64), SITE(81154)); add(t120761, Value(((0.14 + (0.16 * num(call(r_55225, undefined, nullptr, uint32_t(0))))) * z_55230))); }); add(t120762, Value((num(get(self, NM(150), SITE(81155))) * 1.5))); }), Value((near13_55229 ? (9.0 + (9.0 * num(call(r_55225, undefined, nullptr, uint32_t(0))))) : (14.0 + (34.0 * Jpow(num(call(r_55225, undefined, nullptr, uint32_t(0))), 2.0))))), Value((80.0 + (110.0 * num(call(r_55225, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value((num(call(r_55225, undefined, nullptr, uint32_t(0))) * 1000.0)), Value((less(call(r_55225, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0)), Value((0.1 + (0.25 * num(call(r_55225, undefined, nullptr, uint32_t(0))))))}); set(self, NM(2773), t120763, SITE(81156)); t120763; }));
}
}
(void)({ const Value t120764 = q2_55223; const Value t120766 = get(t120764, NM(104), SITE(81157)); const Value t120767 = add(t120766, dt_55221); set(t120764, NM(104), t120767, SITE(81158)); t120767; });
double back4_55226 = ({ Value t120768 = get(self, NM(64), SITE(81159)); (num(t120768) - num(get(q2_55223, NM(90), SITE(81160)))); });
if ((((!on13_55224 || (back4_55226 > (num(get(q2_55223, NM(88), SITE(81161))) * 0.75))) || (back4_55226 < ((-num(get(q2_55223, NM(88), SITE(81162)))) * 1.6))) && (({ Value t120769 = get(q2_55223, NM(854), SITE(81163)); (num(t120769) - num(get(q2_55223, NM(104), SITE(81164)))); }) > 9.0))) {
(void)({ Value t120771 = q2_55223; ({ const Value t120770 = add(get(q2_55223, NM(104), SITE(81165)), Value(9.0)); set(t120771, NM(854), t120770, SITE(81166)); t120770; }); });
}
Value n3_55227 = ({ const Value t120772[] = {get(self, NM(86), SITE(81167)), Value(121.0), ({ double t120773 = (num(get(q2_55223, NM(104), SITE(81168))) / 14.0); add(Value(t120773), get(q2_55223, NM(86), SITE(81169))); })}; call(G.noise_30, undefined, t120772, uint32_t(3)); }); Value n22_55228 = ({ const Value t120774[] = {get(self, NM(86), SITE(81170)), Value(122.0), ({ double t120775 = (num(get(q2_55223, NM(104), SITE(81171))) / 9.0); add(Value(t120775), get(q2_55223, NM(86), SITE(81172))); })}; call(G.noise_30, undefined, t120774, uint32_t(3)); });
(void)({ const Value t120776 = q2_55223; const Value t120778 = get(t120776, NM(90), SITE(81173)); const Value t120779 = add(t120778, Value((num(({ double t120787 = ({ double t120781 = ({ double t120780 = (num(get(self, NM(150), SITE(81174))) * 0.85); (t120780 + (4.0 * num(get(q2_55223, NM(96), SITE(81175))))); }); (t120781 + (9.0 * num(n3_55227))); }); add(Value(t120787), ({ const Value t120782[] = {Value((({ double t120786 = ({ Value t120785 = ({ Value t120784 = get(self, NM(64), SITE(81176)); add(t120784, Value(({ Value t120783 = get(q2_55223, NM(88), SITE(81177)); (num(t120783) * (0.1 + (0.2 * num(n22_55228)))); }))); }); (num(t120785) - num(get(q2_55223, NM(90), SITE(81178)))); }); (t120786 / num(get(q2_55223, NM(88), SITE(81179)))); }) * 14.0)), Value(((-7.0) - (0.3 * num(get(self, NM(150), SITE(81180)))))), Value((7.0 + (0.3 * num(get(self, NM(150), SITE(81181))))))}; call(G.clamp_25, undefined, t120782, uint32_t(3)); })); })) * num(dt_55221)))); set(t120776, NM(90), t120779, SITE(81182)); t120779; });
(void)({ Value t120791 = q2_55223; ({ const Value t120790 = ({ const Value t120788[] = {({ Value t120789 = get(q2_55223, NM(88), SITE(81183)); add(t120789, Value(((7.0 * num(n22_55228)) * num(dt_55221)))); }), Value(170.0), Value(1500.0)}; call(G.clamp_25, undefined, t120788, uint32_t(3)); }); set(t120791, NM(88), t120790, SITE(81184)); t120790; }); });
(void)({ Value t120796 = q2_55223; ({ const double t120795 = ({ Value t120794 = ({ const Value t120792[] = {get(q2_55223, NM(104), SITE(81185)), Value(1.0), Value(11.0)}; call(G.ease_28, undefined, t120792, uint32_t(3)); }); (num(t120794) * (1.0 - num(({ const Value t120793[] = {get(q2_55223, NM(104), SITE(81186)), Value((num(get(q2_55223, NM(854), SITE(81187))) - 9.0)), get(q2_55223, NM(854), SITE(81188))}; call(G.ease_28, undefined, t120793, uint32_t(3)); })))); }); set(t120796, NM(834), Value(t120795), SITE(81189)); t120795; }); });
(void)({ Value t120799 = q2_55223; ({ const Value t120798 = ({ const Value t120797[] = {get(q2_55223, NM(104), SITE(81190)), Value((num(get(q2_55223, NM(854), SITE(81191))) - 26.0)), Value((num(get(q2_55223, NM(854), SITE(81192))) - 4.0))}; call(G.ease_28, undefined, t120797, uint32_t(3)); }); set(t120799, NM(320), t120798, SITE(81193)); t120798; }); });
(void)({ Value t120808 = q2_55223; ({ const Value t120807 = ({ Value t120806 = ({ const Value t120800 = get(q2_55223, NM(1770), SITE(81194)); truthy(t120800) ? t120800 : Value(0.0); }); add(t120806, Value(({ double t120805 = ({ double t120804 = ({ double t120802 = (num(n3_55227) * 0.9); (t120802 + ({ double t120801 = (0.5 * num(get(q2_55223, NM(96), SITE(81195)))); (t120801 * num(get(q2_55223, NM(620), SITE(81196)))); })); }); (t120804 - num(({ const Value t120803 = get(q2_55223, NM(1770), SITE(81197)); truthy(t120803) ? t120803 : Value(0.0); }))); }); (t120805 * (1.0 - std::exp(((-num(dt_55221)) / 3.0)))); }))); }); set(t120808, NM(1770), t120807, SITE(81198)); t120807; }); });
if (({ Value t120809 = get(q2_55223, NM(104), SITE(81199)); less(t120809, get(q2_55223, NM(854), SITE(81200)), 1); })) {
{
(void)({ const Value t120810 = null; set(self, NM(2773), t120810, SITE(81201)); t120810; });
(void)({ const double t120811 = (9.0 + (26.0 * num(call(r_55225, undefined, nullptr, uint32_t(0))))); set(self, NM(2774), Value(t120811), SITE(81202)); t120811; });
}
}
return undefined;
}
// when 46160
Value w8779(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55304 = c[0]; 
return ({ const Value t120998[] = {get(q2_55304, NM(103), SITE(81376)), Value(0.55), Value(0.9)}; call(G.ease_28, undefined, t120998, uint32_t(3)); });
}
// draw 46557
Value w8815(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value K_55469 = c.fn->held_()[0]; const Value y_55474 = c.fn->held_()[1]; const Value x_55475 = c.fn->held_()[2]; const double m3_55476 = num(c.fn->held_()[3]);   
return ({ const Value t121606 = self; ({ const Value t121607[] = {K_55469, y_55474, x_55475, Value(m3_55476)}; invoke(t121606, NM(2801), SITE(81862), t121607, uint32_t(4)); }); });
}
// between 47289
Value w8873(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_55828 = c[0]; Value was_55829 = c[1]; Value z_55830 = c[2]; 
if (less(get(get(K_55828, NM(102), SITE(82704)), NM(169), SITE(82705)), Value(1800.0), 0)) {
{
for (Walk t122655(listed({Value(700.0), Value(150.0)})); t122655.next();) { Value q2_55832 = t122655.now();
if ((less(was_55829, q2_55832, 3) && less(z_55830, q2_55832, 0))) {
(void)({ const Value t122656 = self; ({ const Value t122657[] = {K_55828, q2_55832}; invoke(t122656, NM(2810), SITE(82706), t122657, uint32_t(2)); }); });
}
}
}
}
Value t_55831 = get(get(self, NM(749), SITE(82707)), NM(2773), SITE(82708));
if (truthy(({ const Value t122659 = ({ const Value t122658 = t_55831; !truthy(t122658) ? t122658 : Value(less(was_55829, get(t_55831, NM(88), SITE(82709)), 3)); }); !truthy(t122659) ? t122659 : Value(less(z_55830, get(t_55831, NM(88), SITE(82710)), 0)); }))) {
(void)({ const Value t122660 = get(self, NM(1023), SITE(82711)); ({ const Value t122661[] = {K_55828}; invoke(t122660, NM(2772), SITE(82712), t122661, uint32_t(1)); }); });
}
(void)f1690(K_55828, was_55829, z_55830);
return undefined;
}
// puddles 47501
Value w8897(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_56002 = c[0]; Value R3_56003 = c[1]; 
const Value t122983 = K_56002; needObject(t122983); Value c2_56004 = get(t122983, NM(110), SITE(82989)); Value css11_56005 = get(t122983, NM(198), SITE(82990)); Value mixc14_56006 = get(t122983, NM(199), SITE(82991)); Value L3_56007 = get(t122983, NM(154), SITE(82992)); Value here3_56008 = get(t122983, NM(102), SITE(82993)); Value PX_56009 = get(t122983, NM(268), SITE(82994)); Value PY_56010 = get(t122983, NM(269), SITE(82995)); Value world_56011 = get(t122983, NM(101), SITE(82996)); Value f3_56012 = get(t122983, NM(166), SITE(82997)); Value dz_56013 = get(t122983, NM(257), SITE(82998)); Value WHITE30_56014 = get(t122983, NM(1005), SITE(82999)); Value smear_56015 = get(t122983, NM(349), SITE(83000)); Value time_56016 = get(t122983, NM(105), SITE(83001)); Value W8_56017 = get(self, NM(749), SITE(83002)); Value g_56018 = get(W8_56017, NM(342), SITE(83003));
if ((less(get(g_56018, NM(1650), SITE(83004)), Value(0.6), 0) || less(get(here3_56008, NM(2782), SITE(83005)), Value(0.7), 1))) {
return undefined;
}
Value sky2_56019 = ({ const Value t122984[] = {({ const Value t122985[] = {get(L3_56007, NM(246), SITE(83006)), get(L3_56007, NM(38), SITE(83007)), Value(0.25)}; call(mixc14_56006, undefined, t122985, uint32_t(3)); }), WHITE30_56014, Value((0.22 * num(get(L3_56007, NM(231), SITE(83008)))))}; call(mixc14_56006, undefined, t122984, uint32_t(3)); }); double i0_56020 = (std::floor((num(get(K_56002, NM(99), SITE(83009))) / 26.0)) - 1.0); double i1_56021 = std::ceil((num(get(K_56002, NM(100), SITE(83010))) / 26.0)); Value rim4_56022 = Value(array()); Value fill_56023 = Value(array()); Value land_56024 = Value(array());
{ double i_56027 = i0_56020;
for (; (i_56027 <= i1_56021); (i_56027 = (i_56027 + 1.0))) {
{
const Value t122989 = listOf(({ const Value t122987 = W8_56017; ({ const Value t122988[] = {Value(i_56027)}; invoke(t122987, NM(2786), SITE(83011), t122988, uint32_t(1)); }); })); Value a2_56028 = element(t122989, 0.0); Value b_56029 = element(t122989, 1.0); Value need3_56030 = element(t122989, 2.0);
if (truthy(({ const bool t122992 = less(get(g_56018, NM(1650), SITE(83012)), need3_56030, 2); t122992 ? Value(t122992) : ({ const Value t122990 = get(R3_56003, NM(183), SITE(83013)); ({ const Value t122991[] = {Value(function(w8898, "", 1, {b_56029, a2_56028}, 2))}; invoke(t122990, NM(8), SITE(83014), t122991, uint32_t(1)); }); }); }))) {
continue;
}
Value q2_56031 = ({ const Value t122993[] = {Value((num(get(g_56018, NM(1650), SITE(83015))) - num(need3_56030))), Value(0.0), Value(2.5)}; call(G.ease_28, undefined, t122993, uint32_t(3)); }); Value z_56032 = ({ Value t122995 = listed({Value(30.6), Value(29.1), Value(33.9), Value(31.9), Value(28.7)}); element(t122995, double(i32((num(({ const Value t122994[] = {get(world_56011, NM(86), SITE(83016)), Value(2104.0), Value(i_56027)}; call(G.hash_29, undefined, t122994, uint32_t(3)); })) * 5.0)) | i32(0.0))); }); double m3_56033 = (num(f3_56012) / num(add(z_56032, dz_56013))); double x_56034 = (num(({ Value t122998 = ({ const Value t122996[] = {a2_56028, z_56032}; call(PX_56009, undefined, t122996, uint32_t(2)); }); add(t122998, ({ const Value t122997[] = {b_56029, z_56032}; call(PX_56009, undefined, t122997, uint32_t(2)); })); })) / 2.0); double rx_56035 = ({ double t122999 = (((num(b_56029) - num(a2_56028)) / 2.0) * m3_56033); (t122999 * (0.45 + (0.55 * num(q2_56031)))); }); Value y_56036 = ({ const Value t123000[] = {({ const Value t123001 = world_56011; ({ const Value t123002[] = {Value((num(add(a2_56028, b_56029)) / 2.0))}; invoke(t123001, NM(344), SITE(83017), t123002, uint32_t(1)); }); }), z_56032}; call(PY_56010, undefined, t123000, uint32_t(2)); }); double p_56037 = std::atan(({ double t123008 = ({ Value t123007 = ({ const Value t123003 = world_56011; ({ const Value t123004[] = {b_56029}; invoke(t123003, NM(344), SITE(83018), t123004, uint32_t(1)); }); }); (num(t123007) - num(({ const Value t123005 = world_56011; ({ const Value t123006[] = {a2_56028}; invoke(t123005, NM(344), SITE(83019), t123006, uint32_t(1)); }); }))); }); (t123008 / (num(b_56029) - num(a2_56028))); }));
(void)({ const Value t123009 = fill_56023; ({ const Value t123010[] = {listed({Value(x_56034), y_56036, Value(rx_56035), Value(Jmax(1.0, ({ double t123012 = ({ double t123011 = (((0.3 * m3_56033) * num(f3_56012)) / 14.0); (t123011 / num(add(z_56032, dz_56013))); }); (t123012 * (0.5 + (0.5 * num(q2_56031)))); }))), Value(p_56037), Value(i_56027)})}; invoke(t123009, NM(5), SITE(83020), t123010, uint32_t(1)); }); });
if (less(get(g_56018, NM(1650), SITE(83021)), Value(5.0), 1)) {
for (Walk t123013(listed({Value(0.0), Value(1.0)})); t123013.next();) { Value e_56039 = t123013.now();
{
double Z6_56040 = (38.0 + (46.0 * num(({ const Value t123014[] = {get(world_56011, NM(86), SITE(83022)), add(Value(2105.0), e_56039), Value(i_56027)}; call(G.hash_29, undefined, t123014, uint32_t(3)); })))); Value X_56041 = add(a2_56028, Value((40.0 * num(({ const Value t123015[] = {get(world_56011, NM(86), SITE(83023)), add(Value(2107.0), e_56039), Value(i_56027)}; call(G.hash_29, undefined, t123015, uint32_t(3)); }))))); double M7_56042 = (num(f3_56012) / num(add(Value(Z6_56040), dz_56013))); Value xx_56043 = ({ const Value t123016[] = {X_56041, Value(Z6_56040)}; call(PX_56009, undefined, t123016, uint32_t(2)); }); Value yy_56044 = ((Z6_56040 < 52.0) ? add(({ const Value t123017[] = {({ const Value t123018 = world_56011; ({ const Value t123019[] = {X_56041}; invoke(t123018, NM(344), SITE(83024), t123019, uint32_t(1)); }); }), Value(Z6_56040)}; call(PY_56010, undefined, t123017, uint32_t(2)); }), Value(1.0)) : add(({ const Value t123020[] = {({ const Value t123021 = get(K_56002, NM(63), SITE(83025)); ({ const Value t123022[] = {X_56041, Value(Z6_56040)}; invoke(t123021, NM(6), SITE(83026), t123022, uint32_t(2)); }); }), Value(Z6_56040)}; call(PY_56010, undefined, t123020, uint32_t(2)); }), Value(2.0)));
if (less(Value(Z6_56040), add(get(R3_56003, NM(1452), SITE(83027)), Value(2.0)), 1)) {
(void)({ const Value t123023 = land_56024; ({ const Value t123024[] = {listed({xx_56043, yy_56044, Value(({ double t123027 = ((2.0 + (6.0 * num(({ const Value t123025[] = {get(world_56011, NM(86), SITE(83028)), Value(2109.0), Value(i_56027)}; call(G.hash_29, undefined, t123025, uint32_t(3)); })))) * M7_56042); (t123027 * num(({ const Value t123026[] = {get(g_56018, NM(1650), SITE(83029)), Value(4.0), Value(11.0)}; call(G.ease_28, undefined, t123026, uint32_t(3)); }))); })), Value(Jmax(0.8, ((((5.5 * M7_56042) * M7_56042) / 14.0) * 0.1))), Value(0.0)})}; invoke(t123023, NM(5), SITE(83030), t123024, uint32_t(1)); }); });
}
}
}
}
}
} }

(void)({ rim4_56022; undefined; });
if (truthy(lengthOf(land_56024, SITE(83031)))) {
{
(void)f8899(land_56024, c2_56004);
(void)({ const Value t123030 = ({ const Value t123028[] = {({ const Value t123029[] = {sky2_56019, get(L3_56007, NM(63), SITE(83032)), Value(0.22)}; call(mixc14_56006, undefined, t123029, uint32_t(3)); }), Value(0.42)}; call(css11_56005, undefined, t123028, uint32_t(2)); }); set(c2_56004, NM(49), t123030, SITE(83033)); t123030; });
(void)({ const Value t123031 = c2_56004; invoke(t123031, NM(143), SITE(83034), nullptr, uint32_t(0)); });
}
}
if (!truthy(lengthOf(fill_56023, SITE(83035)))) {
return undefined;
}
double blur3_56026 = (1.0 / (1.0 + (num(smear_56015) * 0.25)));
(void)f8899(fill_56023, c2_56004);
(void)({ const Value t123033 = ({ const Value t123032[] = {sky2_56019, Value((0.5 + (0.22 * blur3_56026)))}; call(css11_56005, undefined, t123032, uint32_t(2)); }); set(c2_56004, NM(49), t123033, SITE(83036)); t123033; });
(void)({ const Value t123034 = c2_56004; invoke(t123034, NM(143), SITE(83037), nullptr, uint32_t(0)); });
(void)({ const Value t123035 = c2_56004; invoke(t123035, NM(141), SITE(83038), nullptr, uint32_t(0)); });
for (Walk t123036(fill_56023); t123036.next();) { const Value t123037 = listOf(t123036.now()); Value x_56053 = element(t123037, 0.0); Value y_56054 = element(t123037, 1.0); Value rx_56055 = element(t123037, 2.0); Value ry_56056 = element(t123037, 3.0);
{
(void)({ const Value t123038 = c2_56004; ({ const Value t123039[] = {Value((num(x_56053) - (num(rx_56055) * 0.7))), Value((num(y_56054) - (num(ry_56056) * 0.35)))}; invoke(t123038, NM(148), SITE(83039), t123039, uint32_t(2)); }); });
(void)({ const Value t123040 = c2_56004; ({ const Value t123041[] = {x_56053, Value((num(y_56054) - (num(ry_56056) * 0.75))), add(x_56053, Value((num(rx_56055) * 0.55))), Value((num(y_56054) - (num(ry_56056) * 0.4)))}; invoke(t123040, NM(329), SITE(83040), t123041, uint32_t(4)); }); });
}
}
(void)({ const Value t123044 = ({ const Value t123042[] = {({ const Value t123043[] = {sky2_56019, WHITE30_56014, Value(0.5)}; call(mixc14_56006, undefined, t123043, uint32_t(3)); }), Value((0.45 * blur3_56026))}; call(css11_56005, undefined, t123042, uint32_t(2)); }); set(c2_56004, NM(140), t123044, SITE(83041)); t123044; });
(void)({ const double t123045 = 0.7; set(c2_56004, NM(144), Value(t123045), SITE(83042)); t123045; });
(void)({ const Value t123046 = c2_56004; invoke(t123046, NM(145), SITE(83043), nullptr, uint32_t(0)); });
if ((less(get(here3_56008, NM(83), SITE(83044)), Value(0.05), 1) && less(smear_56015, Value(1.6), 0))) {
{
(void)({ const Value t123047 = c2_56004; invoke(t123047, NM(141), SITE(83045), nullptr, uint32_t(0)); });
for (Walk t123048(fill_56023); t123048.next();) { const Value t123049 = listOf(t123048.now()); Value x_56057 = element(t123049, 0.0); Value y_56058 = element(t123049, 1.0); Value rx_56059 = element(t123049, 2.0); Value ry_56060 = element(t123049, 3.0); Value i_56061 = element(t123049, 5.0);
{ double e_56062 = 0.0;
for (; (e_56062 < 3.0); (e_56062 = (e_56062 + 1.0))) {
{
Value u_56063 = ({ double t123052 = (num(time_56016) * 1.7); add(Value(t123052), ({ const Value t123051[] = {i_56061, Value(e_56062)}; call(G.hash_29, undefined, t123051, uint32_t(2)); })); }); double n3_56064 = std::floor(num(u_56063)); double q2_56065 = (num(u_56063) - n3_56064); Value X_56066 = add(x_56057, Value(({ double t123054 = (num(rx_56059) * 1.4); (t123054 * (num(({ const Value t123053[] = {i_56061, Value(e_56062), Value(n3_56064)}; call(G.hash_29, undefined, t123053, uint32_t(3)); })) - 0.5)); })));
(void)({ const Value t123055 = c2_56004; ({ const Value t123056[] = {add(X_56066, Value(((num(ry_56060) * 1.8) * q2_56065))), y_56058}; invoke(t123055, NM(148), SITE(83046), t123056, uint32_t(2)); }); });
(void)({ const Value t123057 = c2_56004; ({ const Value t123058[] = {X_56066, y_56058, Value((((num(ry_56060) * 1.8) * q2_56065) + 0.3)), Value((((num(ry_56060) * 0.6) * q2_56065) + 0.15)), Value(0.0), Value(0.0), Value(G.TAU26_1320)}; invoke(t123057, NM(142), SITE(83047), t123058, uint32_t(7)); }); });
}
} }
}
(void)({ const Value t123060 = ({ const Value t123059[] = {WHITE30_56014, Value(0.35)}; call(css11_56005, undefined, t123059, uint32_t(2)); }); set(c2_56004, NM(140), t123060, SITE(83048)); t123060; });
(void)({ const double t123061 = 0.6; set(c2_56004, NM(144), Value(t123061), SITE(83049)); t123061; });
(void)({ const Value t123062 = c2_56004; invoke(t123062, NM(145), SITE(83050), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// mirror 47654
Value w8907(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_56159 = c[0]; Value front6_56160 = c[1]; Value rear2_56161 = c[2]; Value y_56162 = c[3]; Value m3_56163 = c[4]; 
const Value t123281 = K_56159; needObject(t123281); Value c2_56164 = get(t123281, NM(110), SITE(83253)); Value css11_56165 = get(t123281, NM(198), SITE(83254)); Value LAMP7_56166 = get(t123281, NM(1313), SITE(83255)); Value RED18_56167 = get(t123281, NM(1315), SITE(83256)); Value L3_56168 = get(t123281, NM(154), SITE(83257)); Value here3_56169 = get(t123281, NM(102), SITE(83258)); double a2_56170 = ({ double t123283 = (0.8 * num(({ const Value t123282[] = {Value((num(get(L3_56168, NM(189), SITE(83259))) * 1.2))}; call(G.clamp_25, undefined, t123282, uint32_t(1)); }))); (t123283 * num(get(here3_56169, NM(468), SITE(83260)))); }); double h4_56171 = Jmin(9.0, (0.5 * num(m3_56163))); double wob_56172 = (std::sin(num(add(Value((num(get(K_56159, NM(105), SITE(83261))) * 9.0)), front6_56160))) * 0.5);
for (Walk t123284(listed({listed({front6_56160, LAMP7_56166, Value(0.8)}), listed({rear2_56161, RED18_56167, Value(0.75)})})); t123284.next();) { const Value t123285 = listOf(t123284.now()); Value x_56173 = element(t123285, 0.0); Value col_56174 = element(t123285, 1.0); Value k_56175 = element(t123285, 2.0);
{
Value g_56176 = ({ const Value t123286 = c2_56164; ({ const Value t123287[] = {Value(0.0), y_56162, Value(0.0), add(y_56162, Value(h4_56171))}; invoke(t123286, NM(233), SITE(83262), t123287, uint32_t(4)); }); });
(void)({ const Value t123288 = g_56176; ({ const Value t123289[] = {Value(0.0), ({ const Value t123290[] = {col_56174, Value((num(k_56175) * a2_56170))}; call(css11_56165, undefined, t123290, uint32_t(2)); })}; invoke(t123288, NM(234), SITE(83263), t123289, uint32_t(2)); }); });
(void)({ const Value t123291 = g_56176; ({ const Value t123292[] = {Value(1.0), ({ const Value t123293[] = {col_56174, Value(0.0)}; call(css11_56165, undefined, t123293, uint32_t(2)); })}; invoke(t123291, NM(234), SITE(83264), t123292, uint32_t(2)); }); });
(void)({ const Value t123294 = g_56176; set(c2_56164, NM(49), t123294, SITE(83265)); t123294; });
(void)({ const Value t123295 = c2_56164; ({ const Value t123296[] = {Value(((num(x_56173) - 0.9) + wob_56172)), y_56162, Value(1.8), Value(h4_56171)}; invoke(t123295, NM(243), SITE(83266), t123296, uint32_t(4)); }); });
(void)({ const double t123297 = 0.4; set(c2_56164, NM(163), Value(t123297), SITE(83267)); t123297; });
(void)({ const Value t123298 = c2_56164; ({ const Value t123299[] = {Value(((num(x_56173) - 2.6) + wob_56172)), y_56162, Value(5.2), Value((h4_56171 * 0.7))}; invoke(t123298, NM(243), SITE(83268), t123299, uint32_t(4)); }); });
(void)({ const double t123300 = 1.0; set(c2_56164, NM(163), Value(t123300), SITE(83269)); t123300; });
}
}
return undefined;
}
// aero 49081
Value w9055(const Call& c) { (void)c;     Value p_57043 = c[0]; Value G15_57044 = c[1]; Value t125116 = c[2]; if (t125116.undef()) t125116 = Value(0.0); Value pitch_57045 = t125116; Value t125117 = c[3]; if (t125117.undef()) t125117 = Value(0.0); Value j_57046 = t125117; Value t125118 = c[4]; if (t125118.undef()) t125118 = Value(object()); Value o_57047 = t125118; 
return ({ const Value t125119 = p_57043; ({ const Value t125120[] = {Value(0.0), get(G15_57044, NM(108), SITE(84465)), Value(function(w9056, "", 1, {G15_57044, j_57046, o_57047}, 2)), pitch_57045}; invoke(t125119, NM(410), SITE(84466), t125120, uint32_t(4)); }); });
}
// pipesOf2 49286
Value w9090(const Call& c) { Globals& G = *now_; (void)c;     Value place8_57154 = c[0]; 
return ({ const Value t125364 = ({ const Value t125363 = element(G.OUT2_1423, place8_57154); !truthy(t125363) ? t125363 : ({ Value t125362 = G.STUBS_1428; element(t125362, element(element(G.OUT2_1423, place8_57154), 0.0)); }); }); truthy(t125364) ? t125364 : get(element(G.ART_1168, place8_57154), NM(1031), SITE(84609)); });
}
// icefall 56530
Value w9285(const Call& c) { Globals& G = *now_; (void)c;     Value K_58285 = c[0]; Value i_58286 = c[1]; Value T4_58287 = c[2]; 
Value g_58288 = ({ const Value t127756 = K_58285; ({ const Value t127757[] = {Value(0.34), get(T4_58287, NM(200), SITE(86101))}; invoke(t127756, NM(356), SITE(86102), t127757, uint32_t(2)); }); }); Value P14_58289 = f92(K_58285, T4_58287, made(SHAPE(1233), {g_58288, Value((less(({ const Value t127758 = T4_58287; ({ const Value t127759[] = {Value(1.0)}; invoke(t127758, NM(108), SITE(86103), t127759, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); const Value t127760 = K_58285; needObject(t127760); Value c2_58290 = get(t127760, NM(110), SITE(86104)); Value css11_58291 = get(t127760, NM(198), SITE(86105)); Value mixc14_58292 = get(t127760, NM(199), SITE(86106)); Value L3_58293 = get(t127760, NM(154), SITE(86107)); double w_58294 = 330.0; double h4_58295 = 190.0; Value ice_58296 = ({ const Value t127761 = L3_58293; ({ const Value t127762[] = {listed({Value(206.0), Value(220.0), Value(228.0)})}; invoke(t127761, NM(237), SITE(86108), t127762, uint32_t(1)); }); }); Value snow2_58297 = ({ const Value t127763[] = {({ const Value t127764 = K_58285; ({ const Value t127765[] = {get(i_58286, NM(88), SITE(86109)), ({ const Value t127766 = K_58285; ({ const Value t127767[] = {({ const Value t127768 = L3_58293; ({ const Value t127769[] = {listed({Value(226.0), Value(233.0), Value(238.0)})}; invoke(t127768, NM(237), SITE(86110), t127769, uint32_t(1)); }); }), Value(1.0)}; invoke(t127766, NM(253), SITE(86111), t127767, uint32_t(2)); }); })}; invoke(t127764, NM(256), SITE(86112), t127765, uint32_t(2)); }); })}; call(css11_58291, undefined, t127763, uint32_t(1)); }); Value firn_58298 = listed({listed({Value((-250.0)), Value((h4_58295 - 60.0))}), listed({Value((-196.0)), Value((h4_58295 + 40.0))}), listed({Value((-150.0)), Value((h4_58295 + 66.0))}), listed({Value((-104.0)), Value((h4_58295 + 118.0))}), listed({Value((-64.0)), Value((h4_58295 + 128.0))}), listed({Value((-22.0)), Value((h4_58295 + 172.0))}), listed({Value(16.0), Value((h4_58295 + 146.0))}), listed({Value(58.0), Value((h4_58295 + 134.0))}), listed({Value(104.0), Value((h4_58295 + 92.0))}), listed({Value(160.0), Value((h4_58295 + 70.0))}), listed({Value(214.0), Value((h4_58295 + 22.0))}), listed({Value(250.0), Value((h4_58295 - 60.0))})});
(void)({ const Value t127770 = P14_58289; ({ const Value t127771[] = {firn_58298, snow2_58297}; invoke(t127770, NM(211), SITE(86113), t127771, uint32_t(2)); }); });
(void)({ const Value t127772 = P14_58289; ({ const Value t127773[] = {listed({listed({Value((-22.0)), Value((h4_58295 + 172.0))}), listed({Value(16.0), Value((h4_58295 + 146.0))}), listed({Value(58.0), Value((h4_58295 + 134.0))}), listed({Value(104.0), Value((h4_58295 + 92.0))}), listed({Value(160.0), Value((h4_58295 + 70.0))}), listed({Value(214.0), Value((h4_58295 + 22.0))}), listed({Value(250.0), Value((h4_58295 - 60.0))}), listed({Value(60.0), Value((h4_58295 - 40.0))}), listed({Value(34.0), Value((h4_58295 + 60.0))}), listed({Value((-4.0)), Value((h4_58295 + 108.0))})}), Value(0.1)}; invoke(t127772, NM(218), SITE(86114), t127773, uint32_t(2)); }); });
for (Walk t127774(listed({Value((-1.0)), Value(1.0)})); t127774.next();) { Value d_58301 = t127774.now();
{
Value at14_58302 = listed({listed({Value(60.0), Value((-190.0))}), listed({Value(84.0), Value((-30.0))}), listed({Value(104.0), Value(50.0)}), listed({Value(90.0), Value(116.0)}), listed({Value(116.0), Value((h4_58295 + 4.0))}), listed({Value(150.0), Value(((h4_58295 + 46.0) + (30.0 * num(({ const Value t127775 = T4_58287; ({ const Value t127776[] = {Value(3.0), d_58301}; invoke(t127775, NM(108), SITE(86115), t127776, uint32_t(2)); }); })))))}), listed({Value(196.0), Value((h4_58295 + 14.0))}), listed({Value(236.0), Value((h4_58295 + (34.0 * num(({ const Value t127777 = T4_58287; ({ const Value t127778[] = {Value(4.0), d_58301}; invoke(t127777, NM(108), SITE(86116), t127778, uint32_t(2)); }); })))))}), listed({Value(290.0), Value((h4_58295 * 0.74))}), listed({Value(360.0), Value((h4_58295 * 0.56))}), listed({Value(430.0), Value((h4_58295 * 0.3))}), listed({Value(520.0), Value((h4_58295 * 0.12))}), listed({Value(600.0), Value((-30.0))}), listed({Value(700.0), Value((-190.0))})}); Value l_58303 = Value(array());
(void)({ const Value t127779 = at14_58302; ({ const Value t127780[] = {Value(function(w9286, "", 2, {at14_58302, l_58303, d_58301, i_58286}, 2))}; invoke(t127779, NM(12), SITE(86117), t127780, uint32_t(1)); }); });
(void)({ const Value t127781 = P14_58289; ({ const Value t127782[] = {l_58303, ({ const Value t127783 = K_58285; ({ const Value t127784[] = {listed({Value(124.0), Value(118.0), Value(114.0)}), Value(0.4)}; invoke(t127783, NM(253), SITE(86118), t127784, uint32_t(2)); }); })}; invoke(t127781, NM(211), SITE(86119), t127782, uint32_t(2)); }); });
Value top2_58304 = ({ const Value t127785 = l_58303; ({ const Value t127786[] = {Value(14.0), Value(34.0)}; invoke(t127785, NM(197), SITE(86120), t127786, uint32_t(2)); }); });
(void)({ const Value t127787 = P14_58289; ({ const Value t127788[] = {({ Arr* t127789 = array(4); spread(t127789, ({ const Value t127790 = top2_58304; ({ const Value t127791[] = {Value(function(w9287, "", 1, {}, 2))}; invoke(t127790, NM(41), SITE(86121), t127791, uint32_t(1)); }); })); t127789->push(listed({Value((num(d_58301) * 470.0)), Value((-30.0))})); t127789->push(listed({Value((num(d_58301) * (less(d_58301, Value(0.0), 1) ? 190.0 : 330.0))), Value((-30.0))})); t127789->push(listed({Value((num(d_58301) * 176.0)), Value(100.0)})); Value{t127789}; }), Value(0.13)}; invoke(t127787, NM(218), SITE(86122), t127788, uint32_t(2)); }); });
Value cap4_58305 = ({ const Value t127792 = l_58303; ({ const Value t127793[] = {Value(16.0), Value(48.0)}; invoke(t127792, NM(197), SITE(86123), t127793, uint32_t(2)); }); }); double deep4_58306 = (12.0 + (52.0 * num(get(K_58285, NM(307), SITE(86124)))));
(void)({ const Value t127794 = P14_58289; ({ const Value t127795[] = {({ Arr* t127796 = array(2); spread(t127796, cap4_58305); spread(t127796, ({ const Value t127799 = ({ const Value t127798 = ({ const Value t127797 = cap4_58305; invoke(t127797, NM(197), SITE(86125), nullptr, uint32_t(0)); }); invoke(t127798, NM(187), SITE(86126), nullptr, uint32_t(0)); }); ({ const Value t127800[] = {Value(function(w9288, "", 2, {d_58301, i_58286, Value(deep4_58306), Value(h4_58295)}, 2))}; invoke(t127799, NM(41), SITE(86127), t127800, uint32_t(1)); }); })); Value{t127796}; }), snow2_58297, Value(false)}; invoke(t127794, NM(211), SITE(86128), t127795, uint32_t(3)); }); });
Value v_58307 = Value(array()); Value s__58308 = Value(array());
{ double e_58321 = 0.0;
for (; (e_58321 < 16.0); (e_58321 = (e_58321 + 1.0))) {
{
double x_58322 = (130.0 + (330.0 * num(({ const Value t127802[] = {get(i_58286, NM(86), SITE(86129)), Value(e_58321), add(d_58301, Value(3.0))}; call(G.hash_29, undefined, t127802, uint32_t(3)); })))); double y_58323 = ({ Value t127805 = ({ const Value t127803[] = {Value((h4_58295 * 0.95)), Value(26.0), Value(((x_58322 - 130.0) / 370.0))}; call(G.mix_26, undefined, t127803, uint32_t(3)); }); (num(t127805) * (0.4 + (0.55 * num(({ const Value t127804[] = {get(i_58286, NM(86), SITE(86130)), Value(e_58321), add(d_58301, Value(4.0))}; call(G.hash_29, undefined, t127804, uint32_t(3)); }))))); });
(void)({ const Value t127806 = v_58307; ({ const Value t127807[] = {listed({listed({Value((num(d_58301) * x_58322)), Value(y_58323)}), listed({Value((num(d_58301) * (x_58322 + 7.0))), Value((y_58323 - 22.0))})})}; invoke(t127806, NM(5), SITE(86131), t127807, uint32_t(1)); }); });
if ((e_58321 < 11.0)) {
(void)({ const Value t127808 = s__58308; ({ const Value t127809[] = {listed({Value((num(d_58301) * x_58322)), Value(y_58323)})}; invoke(t127808, NM(5), SITE(86132), t127809, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t127810 = P14_58289; ({ const Value t127811[] = {v_58307, ({ const Value t127812[] = {G.BLACK2_277, Value(0.3)}; call(css11_58291, undefined, t127812, uint32_t(2)); }), Value(0.8)}; invoke(t127810, NM(213), SITE(86133), t127811, uint32_t(3)); }); });
for (Walk t127813(s__58308); t127813.next();) { const Value t127814 = listOf(t127813.now()); Value x_58324 = element(t127814, 0.0); Value y_58325 = element(t127814, 1.0);
{
double k_58326 = ({ double t127816 = (0.7 + (0.9 * num(({ const Value t127815[] = {get(i_58286, NM(86), SITE(86134)), Value(double(i32(num(x_58324)) | i32(0.0)))}; call(G.hash_29, undefined, t127815, uint32_t(2)); })))); (t127816 * (1.0 + (0.8 * num(get(K_58285, NM(307), SITE(86135)))))); });
(void)({ const Value t127817 = P14_58289; ({ const Value t127818[] = {listed({listed({Value((num(x_58324) - ((num(d_58301) * 15.0) * k_58326))), add(y_58325, Value((11.0 * k_58326)))}), listed({Value((num(x_58324) - ((num(d_58301) * 2.0) * k_58326))), add(y_58325, Value((9.0 * k_58326)))}), listed({add(x_58324, Value(((num(d_58301) * 13.0) * k_58326))), Value((num(y_58325) - (3.0 * k_58326)))}), listed({add(x_58324, Value(((num(d_58301) * 7.0) * k_58326))), Value((num(y_58325) - (3.5 * k_58326)))}), listed({Value((num(x_58324) - ((num(d_58301) * 4.0) * k_58326))), add(y_58325, Value((4.0 * k_58326)))})}), snow2_58297, Value(false)}; invoke(t127817, NM(211), SITE(86136), t127818, uint32_t(3)); }); });
}
}
}
}
Value I2_58299 = listed({listed({Value((-150.0)), Value((-20.0))}), listed({Value((-164.0)), Value(24.0)}), listed({Value((-122.0)), Value(66.0)}), listed({Value((-100.0)), Value(120.0)}), listed({Value((-128.0)), Value((h4_58295 + 6.0))}), listed({Value((-96.0)), Value((h4_58295 + 20.0))}), listed({Value((-50.0)), Value((h4_58295 + 31.0))}), listed({Value(10.0), Value((h4_58295 + 27.0))}), listed({Value(64.0), Value((h4_58295 + 33.0))}), listed({Value(104.0), Value((h4_58295 + 18.0))}), listed({Value(130.0), Value((h4_58295 + 4.0))}), listed({Value(98.0), Value(126.0)}), listed({Value(124.0), Value(70.0)}), listed({Value(172.0), Value(26.0)}), listed({Value(158.0), Value((-20.0))})});
(void)({ const Value t127819 = P14_58289; ({ const Value t127820[] = {I2_58299}; invoke(t127819, NM(210), SITE(86137), t127820, uint32_t(1)); }); });
Value G15_58300 = ({ const Value t127821 = c2_58290; ({ const Value t127822[] = {Value(0.0), ({ const Value t127823 = P14_58289; ({ const Value t127824[] = {Value((h4_58295 + 20.0))}; invoke(t127823, NM(207), SITE(86138), t127824, uint32_t(1)); }); }), Value(0.0), ({ const Value t127825 = P14_58289; ({ const Value t127826[] = {Value((-8.0))}; invoke(t127825, NM(207), SITE(86139), t127826, uint32_t(1)); }); })}; invoke(t127821, NM(233), SITE(86140), t127822, uint32_t(4)); }); });
(void)({ const Value t127827 = G15_58300; ({ const Value t127828[] = {Value(0.0), ({ const Value t127829[] = {({ const Value t127830 = K_58285; ({ const Value t127831[] = {({ const Value t127832[] = {ice_58296, ({ const Value t127833 = get(L3_58293, NM(312), SITE(86141)); truthy(t127833) ? t127833 : get(L3_58293, NM(246), SITE(86142)); }), Value(0.28)}; call(mixc14_58292, undefined, t127832, uint32_t(3)); }), Value(0.8)}; invoke(t127830, NM(253), SITE(86143), t127831, uint32_t(2)); }); })}; call(css11_58291, undefined, t127829, uint32_t(1)); })}; invoke(t127827, NM(234), SITE(86144), t127828, uint32_t(2)); }); });
(void)({ const Value t127834 = G15_58300; ({ const Value t127835[] = {Value(0.6), ({ const Value t127836[] = {({ const Value t127837 = K_58285; ({ const Value t127838[] = {({ const Value t127839[] = {({ const Value t127840 = L3_58293; ({ const Value t127841[] = {listed({Value(182.0), Value(206.0), Value(220.0)})}; invoke(t127840, NM(237), SITE(86145), t127841, uint32_t(1)); }); }), get(L3_58293, NM(246), SITE(86146)), Value(0.16)}; call(mixc14_58292, undefined, t127839, uint32_t(3)); }), Value(0.75)}; invoke(t127837, NM(253), SITE(86147), t127838, uint32_t(2)); }); })}; call(css11_58291, undefined, t127836, uint32_t(1)); })}; invoke(t127834, NM(234), SITE(86148), t127835, uint32_t(2)); }); });
(void)({ const Value t127842 = G15_58300; ({ const Value t127843[] = {Value(1.0), ({ const Value t127844[] = {({ const Value t127845 = K_58285; ({ const Value t127846[] = {({ const Value t127847 = L3_58293; ({ const Value t127848[] = {listed({Value(134.0), Value(160.0), Value(174.0)})}; invoke(t127847, NM(237), SITE(86149), t127848, uint32_t(1)); }); }), Value(0.65)}; invoke(t127845, NM(253), SITE(86150), t127846, uint32_t(2)); }); })}; call(css11_58291, undefined, t127844, uint32_t(1)); })}; invoke(t127842, NM(234), SITE(86151), t127843, uint32_t(2)); }); });
(void)({ const Value t127849 = G15_58300; set(c2_58290, NM(49), t127849, SITE(86152)); t127849; });
(void)({ const Value t127850 = c2_58290; invoke(t127850, NM(143), SITE(86153), nullptr, uint32_t(0)); });
(void)({ const Value t127851 = get(P14_58289, NM(205), SITE(86154)); set(c2_58290, NM(140), t127851, SITE(86155)); t127851; });
(void)({ const double t127852 = 0.8; set(c2_58290, NM(144), Value(t127852), SITE(86156)); t127852; });
(void)({ const Value t127853 = c2_58290; invoke(t127853, NM(145), SITE(86157), nullptr, uint32_t(0)); });
{
Value l_58327 = Value(array()); double al_58328 = (1.0 - (0.75 * num(get(K_58285, NM(307), SITE(86158)))));
{ double e_58330 = 0.0;
for (; (e_58330 < 15.0); (e_58330 = (e_58330 + 1.0))) {
{
double b_58331 = (6.0 + (e_58330 * 13.4)); double u_58332 = (b_58331 / h4_58295); double W8_58333 = ((150.0 - (62.0 * std::sin(((Jmin(1.0, u_58332) * M_PI) * 0.5)))) + 6.0);
{ double q2_58334 = 0.0;
for (; (q2_58334 < 4.0); (q2_58334 = (q2_58334 + 1.0))) {
{
double a2_58335 = ((-W8_58333) + (((2.0 * W8_58333) * ({ double t127857 = (q2_58334 + 0.2); (t127857 + (0.6 * num(({ const Value t127856[] = {get(i_58286, NM(86), SITE(86159)), Value(e_58330), Value(q2_58334)}; call(G.hash_29, undefined, t127856, uint32_t(3)); })))); })) / 4.0)); double s2_58336 = (W8_58333 * 0.2);
(void)({ const Value t127858 = l_58327; ({ const Value t127859[] = {listed({listed({Value((a2_58335 - s2_58336)), Value((b_58331 - 3.0))}), listed({Value(a2_58335), Value(((b_58331 + 3.0) + (3.0 * num(({ const Value t127860[] = {Value(e_58330), Value(q2_58334)}; call(G.hash_29, undefined, t127860, uint32_t(2)); })))))}), listed({Value((a2_58335 + s2_58336)), Value((b_58331 - 2.0))})})}; invoke(t127858, NM(5), SITE(86160), t127859, uint32_t(1)); }); });
}
} }
}
} }
(void)({ const Value t127861 = P14_58289; ({ const Value t127862[] = {l_58327, ({ const Value t127863[] = {({ const Value t127864 = L3_58293; ({ const Value t127865[] = {listed({Value(92.0), Value(136.0), Value(162.0)})}; invoke(t127864, NM(237), SITE(86161), t127865, uint32_t(1)); }); }), Value((0.75 * al_58328))}; call(css11_58291, undefined, t127863, uint32_t(2)); }), Value(0.9)}; invoke(t127861, NM(213), SITE(86162), t127862, uint32_t(3)); }); });
Value m22_58329 = Value(array());
for (Walk t127866(listed({Value((-0.32)), Value(0.3)})); t127866.next();) { Value d_58337 = t127866.now();
(void)({ const Value t127867 = m22_58329; ({ const Value t127868[] = {listed({listed({Value((num(d_58337) * 60.0)), Value((h4_58295 + 20.0))}), listed({Value((num(d_58337) * 150.0)), Value(120.0)}), listed({Value((num(d_58337) * 170.0)), Value(60.0)}), listed({Value((num(d_58337) * 260.0)), Value(4.0)})})}; invoke(t127867, NM(5), SITE(86163), t127868, uint32_t(1)); }); });
}
(void)({ const Value t127869 = P14_58289; ({ const Value t127870[] = {m22_58329, ({ const Value t127871[] = {({ const Value t127872 = L3_58293; ({ const Value t127873[] = {listed({Value(104.0), Value(102.0), Value(100.0)})}; invoke(t127872, NM(237), SITE(86164), t127873, uint32_t(1)); }); }), Value((0.7 * al_58328))}; call(css11_58291, undefined, t127871, uint32_t(2)); }), Value(Jmax(1.0, (3.0 * num(get(P14_58289, NM(200), SITE(86165))))))}; invoke(t127869, NM(213), SITE(86166), t127870, uint32_t(3)); }); });
}
(void)({ const Value t127874 = P14_58289; ({ const Value t127875[] = {listed({listed({Value((-26.0)), Value((-8.0))}), listed({Value((-22.0)), Value(8.0)}), listed({Value((-8.0)), Value(17.0)}), listed({Value(10.0), Value(16.0)}), listed({Value(22.0), Value(7.0)}), listed({Value(27.0), Value((-8.0))})}), ({ const Value t127876[] = {({ const Value t127877 = L3_58293; ({ const Value t127878[] = {listed({Value(48.0), Value(84.0), Value(106.0)})}; invoke(t127877, NM(237), SITE(86167), t127878, uint32_t(1)); }); })}; call(css11_58291, undefined, t127876, uint32_t(1)); })}; invoke(t127874, NM(211), SITE(86168), t127875, uint32_t(2)); }); });
(void)({ const Value t127879[] = {K_58285, P14_58289, Value((w_58294 + 60.0)), Value(12.0), add(get(i_58286, NM(86), SITE(86169)), Value(3.0)), listed({Value(138.0), Value(134.0), Value(128.0)})}; call(G.scree_1619, undefined, t127879, uint32_t(6)); });
(void)({ const Value t127880 = P14_58289; ({ const Value t127881[] = {listed({listed({listed({Value(0.0), Value((-2.0))}), listed({Value(8.0), Value((-8.0))}), listed({Value((-6.0)), Value((-14.0))})})}), ({ const Value t127882[] = {({ const Value t127883[] = {get(L3_58293, NM(246), SITE(86170)), G.WHITE2_275, Value(0.4)}; call(mixc14_58292, undefined, t127883, uint32_t(3)); }), Value(0.8)}; call(css11_58291, undefined, t127882, uint32_t(2)); }), Value(Jmax(1.4, (5.0 * num(get(P14_58289, NM(200), SITE(86171))))))}; invoke(t127880, NM(213), SITE(86172), t127881, uint32_t(3)); }); });
return undefined;
}
// room2 56962
Value w9324(const Call& c) { (void)c;     Value K_58579 = c[0]; Value X_58580 = c[1]; Value wide4_58581 = c[2]; 
return ({ const Value t128577 = get(K_58579, NM(183), SITE(86634)); ({ const Value t128578[] = {Value(function(w9325, "", 1, {X_58580, wide4_58581}, 2))}; invoke(t128577, NM(8), SITE(86635), t128578, uint32_t(1)); }); });
}
// function 57391
Value w9386(const Call& c) { (void)c;   const Value c2_58861 = c.fn->held_()[0]; const double h4_58862 = num(c.fn->held_()[1]); const double full_58863 = num(c.fn->held_()[2]);  Value p_58864 = c[0]; Value e_58865 = c[1]; 
return ({ const Value t129273 = c2_58861; const Value t129274 = element(t129273, (truthy(e_58865) ? TX(89) : TX(90))); ({ const Value t129275[] = {get(p_58864, NM(0), SITE(87065)), Value(({ Value t129276 = get(p_58864, NM(33), SITE(87066)); (num(t129276) - ((h4_58862 * (0.8 + (0.4 * num(get(p_58864, NM(167), SITE(87067)))))) * (0.4 + (0.6 * full_58863)))); }))}; call(t129274, t129273, t129275, uint32_t(2)); }); });
}
// lemonstand 57986
Value w9452(const Call& c) { Globals& G = *now_; (void)c;     Value K_59084 = c[0]; Value q2_59085 = c[1]; Value T4_59086 = c[2]; 
Value P14_59087 = f92(K_59084, T4_59086, undefined);
(void)({ const Value t129637[] = {P14_59087, Value((-2.0)), Value(4.0), listed({Value(226.0), Value(190.0), Value(70.0)}), listed({Value(236.0), Value(232.0), Value(216.0)})}; call(G.stall2_1701, undefined, t129637, uint32_t(5)); });
(void)({ const Value t129638[] = {P14_59087, Value((-1.8)), Value(1.05), Value(9.0), Value(0.13), listed({listed({Value(236.0), Value(208.0), Value(62.0)})})}; call(G.heap2_1702, undefined, t129638, uint32_t(6)); });
(void)({ const Value t129639[] = {P14_59087, Value((-0.4)), Value(1.05), Value(9.0), Value(0.13), listed({listed({Value(226.0), Value(138.0), Value(48.0)})})}; call(G.heap2_1702, undefined, t129639, uint32_t(6)); });
if (truthy(({ const Value t129640[] = {K_59084}; call(G.warm5_1696, undefined, t129640, uint32_t(1)); }))) {
(void)({ const Value t129641[] = {P14_59087, Value(1.0), Value(1.12), Value(5.0), Value(0.2), listed({listed({Value(96.0), Value(138.0), Value(70.0)})})}; call(G.heap2_1702, undefined, t129641, uint32_t(6)); });
}
(void)({ const Value t129642[] = {P14_59087, TX(7079), Value(0.0), Value(2.92), Value(0.55), listed({Value(70.0), Value(104.0), Value(66.0)})}; call(G.board3_1704, undefined, t129642, uint32_t(6)); });
if (truthy(({ const Value t129643[] = {K_59084}; call(G.out4_1695, undefined, t129643, uint32_t(1)); }))) {
{
(void)({ const Value t129644[] = {K_59084, q2_59085, Value((-2.9)), made(SHAPE(1540), {Value(1.0), Value(2.0), TX(6364)})}; call(G.one3_1698, undefined, t129644, uint32_t(4)); });
(void)({ const Value t129645[] = {K_59084, q2_59085, Value(3.1), made(SHAPE(181), {Value((-1.0)), TX(62)}), Value(1.0)}; call(G.one3_1698, undefined, t129645, uint32_t(5)); });
}
}
return undefined;
}
// watertrough 58128
Value w9463(const Call& c) { Globals& G = *now_; (void)c;     Value K_59159 = c[0]; Value q2_59160 = c[1]; Value T4_59161 = c[2]; 
Value P14_59162 = f92(K_59159, T4_59161, undefined); double t_59163 = (num(get(K_59159, NM(105), SITE(87410))) * 1.6);
Value l_59164 = Value(array());
{ double e_59165 = 0.0;
for (; (e_59165 < 8.0); (e_59165 = (e_59165 + 1.0))) {
(void)({ const Value t129825 = l_59164; ({ const Value t129826[] = {listed({listed({Value(((-10.0) + (e_59165 * 2.8))), Value(0.0)}), listed({Value(((-10.0) + (e_59165 * 2.8))), Value((1.5 - (e_59165 * 0.09)))})})}; invoke(t129825, NM(5), SITE(87411), t129826, uint32_t(1)); }); });
} }
(void)({ const Value t129827 = P14_59162; ({ const Value t129828[] = {l_59164, listed({Value(112.0), Value(88.0), Value(66.0)}), Value(1.2)}; invoke(t129827, NM(213), SITE(87412), t129828, uint32_t(3)); }); });
(void)({ const Value t129829 = P14_59162; ({ const Value t129830[] = {listed({listed({Value((-11.0)), Value(1.75)}), listed({Value(10.4), Value(1.1)}), listed({Value(10.4), Value(0.8)}), listed({Value((-11.0)), Value(1.45)})}), listed({Value(138.0), Value(108.0), Value(78.0)})}; invoke(t129829, NM(211), SITE(87413), t129830, uint32_t(2)); }); });
if (less(get(get(K_59159, NM(102), SITE(87414)), NM(84), SITE(87415)), Value(1.0), 1)) {
{
(void)({ const Value t129831 = P14_59162; ({ const Value t129832[] = {listed({listed({listed({Value((-11.0)), Value(1.7)}), listed({Value(10.4), Value(1.05)})})}), ({ const Value t129833 = K_59159; ({ const Value t129834[] = {({ const Value t129835 = K_59159; ({ const Value t129836[] = {get(get(K_59159, NM(154), SITE(87416)), NM(246), SITE(87417)), G.WHITE2_275, Value(0.5)}; invoke(t129835, NM(199), SITE(87418), t129836, uint32_t(3)); }); }), Value(0.85)}; invoke(t129833, NM(198), SITE(87419), t129834, uint32_t(2)); }); }), Value(1.3)}; invoke(t129831, NM(213), SITE(87420), t129832, uint32_t(3)); }); });
(void)({ const Value t129837 = P14_59162; ({ const Value t129838[] = {listed({listed({listed({Value(10.4), Value(1.0)}), listed({Value(11.0), Value(0.4)}), listed({Value(11.1), Value(0.0)})})}), ({ const Value t129839 = K_59159; ({ const Value t129840[] = {({ const Value t129841 = K_59159; ({ const Value t129842[] = {get(get(K_59159, NM(154), SITE(87421)), NM(246), SITE(87422)), G.WHITE2_275, Value(0.5)}; invoke(t129841, NM(199), SITE(87423), t129842, uint32_t(3)); }); }), Value(0.85)}; invoke(t129839, NM(198), SITE(87424), t129840, uint32_t(2)); }); }), Value(1.4)}; invoke(t129837, NM(213), SITE(87425), t129838, uint32_t(3)); }); });
}
}
(void)({ const Value t129843 = P14_59162; ({ const Value t129844[] = {Value(3.0), Value(1.5), Value(0.75), null}; invoke(t129843, NM(215), SITE(87426), t129844, uint32_t(4)); }); });
(void)({ const Value t129845 = P14_59162; ({ const Value t129846[] = {({ const Value t129847 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t129848[] = {Value(function(w9464, "", 1, {Value(t_59163)}, 2))}; invoke(t129847, NM(41), SITE(87427), t129848, uint32_t(1)); }); }), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(1.0)}; invoke(t129845, NM(213), SITE(87428), t129846, uint32_t(3)); }); });
if (truthy(({ const Value t129849[] = {K_59159}; call(G.out4_1695, undefined, t129849, uint32_t(1)); }))) {
(void)({ const Value t129850 = K_59159; ({ const Value t129851[] = {({ Obj* t129852 = object(2); copyInto(t129852, q2_59160); t129852->put(NM(64), Value((num(get(q2_59160, NM(64), SITE(87429))) - 4.0))); Value{t129852}; }), Value(14.0), Value(1.1), ({ Obj* t129853 = object(2); copyInto(t129853, ({ const Value t129854 = K_59159; ({ const Value t129855[] = {get(q2_59160, NM(92), SITE(87430))}; invoke(t129854, NM(330), SITE(87431), t129855, uint32_t(1)); }); })); t129853->put(NM(10), TX(62)); Value{t129853}; })}; invoke(t129850, NM(1457), SITE(87432), t129851, uint32_t(4)); }); });
}
return undefined;
}
// cheesefire 58159
Value w9467(const Call& c) { Globals& G = *now_; (void)c;     Value K_59175 = c[0]; Value q2_59176 = c[1]; Value T4_59177 = c[2]; 
Value P14_59178 = f92(K_59175, T4_59177, undefined);
(void)({ const Value t129869 = P14_59178; ({ const Value t129870[] = {listed({listed({listed({Value((-1.8)), Value(0.0)}), listed({Value((-1.8)), Value(2.4)}), listed({Value(0.0), Value(2.4)}), listed({Value(0.0), Value(1.6)})})}), listed({Value(110.0), Value(86.0), Value(64.0)}), Value(1.6)}; invoke(t129869, NM(213), SITE(87441), t129870, uint32_t(3)); }); });
(void)({ const Value t129871 = P14_59178; ({ const Value t129872[] = {listed({listed({Value((-0.8)), Value(1.5)}), listed({Value((-0.9)), Value(0.9)}), listed({Value((-0.5)), Value(0.45)}), listed({Value(0.5), Value(0.45)}), listed({Value(0.9), Value(0.9)}), listed({Value(0.8), Value(1.5)})}), listed({Value(196.0), Value(120.0), Value(74.0)})}; invoke(t129871, NM(211), SITE(87442), t129872, uint32_t(2)); }); });
(void)({ const Value t129873 = P14_59178; ({ const Value t129874[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(0.3), listed({Value(96.0), Value(70.0), Value(52.0)})}; invoke(t129873, NM(212), SITE(87443), t129874, uint32_t(5)); }); });
(void)({ const Value t129875 = P14_59178; ({ const Value t129876[] = {Value(0.0), Value(0.3), Value(2.2), listed({Value(255.0), Value(150.0), Value(70.0)}), Value(0.3), Value(0.2)}; invoke(t129875, NM(227), SITE(87444), t129876, uint32_t(6)); }); });
for (Walk t129877(listed({listed({Value(0.42), Value(0.5), listed({Value(232.0), Value(112.0), Value(44.0)})}), listed({Value(0.24), Value(0.34), listed({Value(255.0), Value(196.0), Value(96.0)})})})); t129877.next();) { const Value t129878 = listOf(t129877.now()); Value w_59179 = element(t129878, 0.0); Value h4_59180 = element(t129878, 1.0); Value q3_59181 = element(t129878, 2.0);
{
double f3_59182 = (0.08 * std::sin(({ double t129879 = (num(get(K_59175, NM(105), SITE(87445))) * 9.0); (t129879 + (num(w_59179) * 20.0)); })));
(void)({ const Value t129880 = P14_59178; ({ const Value t129881[] = {listed({listed({Value((-num(w_59179))), Value(0.06)}), listed({Value(((-num(w_59179)) * 0.8)), Value((num(h4_59180) * 0.55))}), listed({Value(((-num(w_59179)) * 0.35)), Value((num(h4_59180) * 0.4))}), listed({Value(f3_59182), h4_59180}), listed({Value((num(w_59179) * 0.4)), Value((num(h4_59180) * 0.45))}), listed({Value((num(w_59179) * 0.85)), Value(((num(h4_59180) * 0.7) + f3_59182))}), listed({w_59179, Value(0.06)})}), ({ const Value t129882 = K_59175; ({ const Value t129883[] = {q3_59181, Value(0.9)}; invoke(t129882, NM(198), SITE(87446), t129883, uint32_t(2)); }); }), Value(false)}; invoke(t129880, NM(211), SITE(87447), t129881, uint32_t(3)); }); });
}
}
(void)({ const Value t129884 = P14_59178; ({ const Value t129885[] = {Value(0.0), Value(1.7), Value(0.12), Value(0.9), Value(5.0), Value(0.35), Value(7.0)}; invoke(t129884, NM(228), SITE(87448), t129885, uint32_t(7)); }); });
(void)({ const Value t129886 = P14_59178; ({ const Value t129887[] = {Value(2.0), Value(0.7), Value(2.6), Value(0.12), listed({Value(150.0), Value(116.0), Value(80.0)})}; invoke(t129886, NM(212), SITE(87449), t129887, uint32_t(5)); }); });
(void)({ const Value t129888 = P14_59178; ({ const Value t129889[] = {listed({listed({listed({Value(2.2), Value(0.0)}), listed({Value(2.2), Value(0.7)})}), listed({listed({Value(4.4), Value(0.0)}), listed({Value(4.4), Value(0.7)})})}), get(P14_59178, NM(205), SITE(87450)), Value(1.0)}; invoke(t129888, NM(213), SITE(87451), t129889, uint32_t(3)); }); });
{ double e_59183 = 0.0;
for (; (e_59183 < 3.0); (e_59183 = (e_59183 + 1.0))) {
{ double u_59184 = 0.0;
for (; (u_59184 < 2.0); (u_59184 = (u_59184 + 1.0))) {
(void)({ const Value t129892 = P14_59178; ({ const Value t129893[] = {Value((2.1 + (e_59183 * 0.82))), Value((0.84 + (u_59184 * 0.24))), Value(0.72), Value(0.2), listed({Value(216.0), Value(178.0), Value(96.0)})}; invoke(t129892, NM(212), SITE(87452), t129893, uint32_t(5)); }); });
} }
} }
if (truthy(({ const Value t129894[] = {K_59175}; call(G.out4_1695, undefined, t129894, uint32_t(1)); }))) {
{
(void)({ const Value t129895[] = {K_59175, q2_59176, Value(1.3), made(SHAPE(1544), {TX(616), Value((-1.0)), TX(925)})}; call(G.one3_1698, undefined, t129895, uint32_t(4)); });
(void)({ const Value t129896[] = {K_59175, q2_59176, Value(5.4), made(SHAPE(181), {Value((-1.0)), TX(62)}), Value(1.0)}; call(G.one3_1698, undefined, t129896, uint32_t(5)); });
(void)({ const Value t129897 = K_59175; ({ const Value t129898[] = {add(get(q2_59176, NM(64), SITE(87453)), Value(6.3)), get(q2_59176, NM(88), SITE(87454)), ({ const Value t129899[] = {K_59175, get(q2_59176, NM(92), SITE(87455))}; call(G.kids_285, undefined, t129899, uint32_t(2)); })}; invoke(t129897, NM(107), SITE(87456), t129898, uint32_t(3)); }); });
}
}
return undefined;
}
// warm6 58417
Value w9494(const Call& c) { (void)c;     Value e_59330 = c[0]; 
return Value(less(get(e_59330, NM(307), SITE(87669)), Value(0.25), 0));
}
// yucca 59051
Value w9566(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t130722[] = {Value(5.0), G.yucca_1745}; call(G.set3_1736, undefined, t130722, uint32_t(2)); });
}
// function 60191
Value w9650(const Call& c) { Globals& G = *now_; (void)c;   const Value K_60114 = c.fn->held_()[0]; const Value P14_60117 = c.fn->held_()[1]; const Value q2_60115 = c.fn->held_()[2]; const Value T4_60116 = c.fn->held_()[3];   
(void)({ const Value t132453[] = {K_60114, P14_60117, Value(0.0), get(q2_60115, NM(92), SITE(89050))}; call(G.lyingDog_1773, undefined, t132453, uint32_t(4)); });
if (less(({ const Value t132454 = T4_60116; ({ const Value t132455[] = {Value(2.0)}; invoke(t132454, NM(108), SITE(89051), t132455, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t132456[] = {K_60114, P14_60117, Value(2.4), add(get(q2_60115, NM(92), SITE(89052)), Value(1.0))}; call(G.lyingDog_1773, undefined, t132456, uint32_t(4)); });
}
return undefined;
}
// function 60685
Value w9708(const Call& c) { (void)c;   const Value f3_60422 = c.fn->held_()[0];  Value __60423 = c[0]; Value i_60424 = c[1]; 
return ({ const Value t133158[] = {add(i_60424, Value(1.0))}; call(f3_60422, undefined, t133158, uint32_t(1)); });
}
// floors 61062
Value w9734(const Call& c) { Globals& G = *now_; (void)c;     Value K_60522 = c[0]; Value P14_60523 = c[1]; Value a2_60524 = c[2]; Value b_60525 = c[3]; Value w_60526 = c[4]; Value h4_60527 = c[5]; Value t133307 = c[6]; if (t133307.undef()) t133307 = Value(3.5); Value fl_60528 = t133307; 
if ((({ Value t133308 = get(P14_60523, NM(200), SITE(89518)); (num(t133308) * num(fl_60528)); }) < 1.6)) {
(void)(fl_60528 = Value((num(fl_60528) * 2.0)));
}
Value l_60529 = Value(array());
{ Value y_60530 = add(b_60525, fl_60528);
for (; ({ Value t133311 = y_60530; less(t133311, Value((num(add(b_60525, h4_60527)) - 1.0)), 0); }); (void)(y_60530 = ({ Value t133309 = y_60530; add(t133309, fl_60528); }))) {
(void)({ const Value t133312 = l_60529; ({ const Value t133313[] = {listed({listed({a2_60524, y_60530}), listed({add(a2_60524, w_60526), y_60530})})}; invoke(t133312, NM(5), SITE(89519), t133313, uint32_t(1)); }); });
} }
(void)({ const Value t133314 = P14_60523; ({ const Value t133315[] = {l_60529, ({ const Value t133316 = K_60522; ({ const Value t133317[] = {G.BLACK2_277, Value((0.2 * (0.4 + (0.6 * num(get(get(K_60522, NM(154), SITE(89520)), NM(231), SITE(89521)))))))}; invoke(t133316, NM(198), SITE(89522), t133317, uint32_t(2)); }); }), Value(0.7)}; invoke(t133314, NM(213), SITE(89523), t133315, uint32_t(3)); }); });
return undefined;
}
// blimphall 63555
Value w9920(const Call& c) { Globals& G = *now_; (void)c;     Value K_61451 = c[0]; Value i_61452 = c[1]; Value T4_61453 = c[2]; 
Value P14_61454 = ({ const Value t135581[] = {K_61451, T4_61453, made(SHAPE(1233), {({ const Value t135582 = K_61451; ({ const Value t135583[] = {Value(0.5), get(T4_61453, NM(200), SITE(90926))}; invoke(t135582, NM(356), SITE(90927), t135583, uint32_t(2)); }); }), Value((less(({ const Value t135584 = T4_61453; ({ const Value t135585[] = {Value(1.0)}; invoke(t135584, NM(108), SITE(90928), t135585, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1880, undefined, t135581, uint32_t(3)); }); Value l_61455 = listed({listed({Value((-96.0)), Value((-8.0))})});
{ double e_61458 = 0.0;
for (; (e_61458 <= 16.0); (e_61458 = (e_61458 + 1.0))) {
{
double a2_61459 = (M_PI * (1.0 - (e_61458 / 16.0)));
(void)({ const Value t135587 = l_61455; ({ const Value t135588[] = {listed({Value(((-52.0) + (44.0 * std::cos(a2_61459)))), Value((56.0 * Jpow(std::sin(a2_61459), 0.8)))})}; invoke(t135587, NM(5), SITE(90929), t135588, uint32_t(1)); }); });
}
} }
(void)({ const Value t135589 = l_61455; ({ const Value t135590[] = {listed({Value((-8.0)), Value((-8.0))})}; invoke(t135589, NM(5), SITE(90930), t135590, uint32_t(1)); }); });
(void)({ const Value t135591 = P14_61454; ({ const Value t135592[] = {l_61455, listed({Value(176.0), Value(168.0), Value(154.0)})}; invoke(t135591, NM(211), SITE(90931), t135592, uint32_t(2)); }); });
(void)({ const Value t135593 = P14_61454; ({ const Value t135594[] = {listed({listed({listed({Value((-52.0)), Value(0.0)}), listed({Value((-52.0)), Value(56.0)})}), listed({listed({Value((-72.0)), Value(0.0)}), listed({Value((-60.0)), Value(54.0)})}), listed({listed({Value((-32.0)), Value(0.0)}), listed({Value((-44.0)), Value(54.0)})}), listed({listed({Value((-88.0)), Value(0.0)}), listed({Value((-72.0)), Value(46.0)})}), listed({listed({Value((-16.0)), Value(0.0)}), listed({Value((-32.0)), Value(46.0)})})}), listed({Value(138.0), Value(130.0), Value(118.0)}), Value(0.9)}; invoke(t135593, NM(213), SITE(90932), t135594, uint32_t(3)); }); });
(void)({ const Value t135595 = P14_61454; ({ const Value t135596[] = {listed({listed({Value((-8.0)), Value((-8.0))}), listed({Value((-8.0)), Value(0.0)}), listed({Value((-14.0)), Value(30.0)}), listed({Value((-24.0)), Value(46.0)}), listed({Value((-38.0)), Value(54.0)}), listed({Value(0.0), Value(54.0)}), listed({Value(40.0), Value(44.0)}), listed({Value(60.0), Value(24.0)}), listed({Value(62.0), Value((-8.0))})}), listed({Value(158.0), Value(150.0), Value(138.0)})}; invoke(t135595, NM(211), SITE(90933), t135596, uint32_t(2)); }); });
(void)({ const Value t135597 = P14_61454; ({ const Value t135598[] = {({ const Value t135599 = listed({Value(10.0), Value(26.0), Value(42.0)}); ({ const Value t135600[] = {Value(function(w9921, "", 1, {}, 2))}; invoke(t135599, NM(41), SITE(90934), t135600, uint32_t(1)); }); }), listed({Value(130.0), Value(122.0), Value(112.0)}), Value(0.8)}; invoke(t135597, NM(213), SITE(90935), t135598, uint32_t(3)); }); });
double b_61456 = (20.0 + (1.2 * std::sin((num(get(K_61451, NM(105), SITE(90936))) * 0.3)))); double a0_61457 = 112.0;
(void)({ const Value t135601 = P14_61454; ({ const Value t135602[] = {Value(a0_61457), Value(b_61456), Value(30.0), Value(8.4), listed({Value(222.0), Value(222.0), Value(216.0)})}; invoke(t135601, NM(216), SITE(90937), t135602, uint32_t(5)); }); });
(void)({ const Value t135603 = P14_61454; ({ const Value t135604[] = {listed({listed({Value((a0_61457 - 28.0)), Value((b_61456 - 2.0))}), listed({Value(a0_61457), Value((b_61456 - 8.2))}), listed({Value((a0_61457 + 28.0)), Value((b_61456 - 2.0))}), listed({Value((a0_61457 + 20.0)), Value((b_61456 - 5.6))}), listed({Value(a0_61457), Value((b_61456 - 8.4))}), listed({Value((a0_61457 - 20.0)), Value((b_61456 - 5.6))})}), Value(0.2)}; invoke(t135603, NM(218), SITE(90938), t135604, uint32_t(2)); }); });
(void)({ const Value t135605 = P14_61454; ({ const Value t135606[] = {Value((a0_61457 - 5.0)), Value((b_61456 - 11.0)), Value(10.0), Value(2.8), listed({Value(90.0), Value(100.0), Value(112.0)})}; invoke(t135605, NM(212), SITE(90939), t135606, uint32_t(5)); }); });
(void)({ const Value t135607 = P14_61454; ({ const Value t135608[] = {listed({listed({Value((a0_61457 + 22.0)), Value((b_61456 + 4.0))}), listed({Value((a0_61457 + 29.0)), Value((b_61456 + 10.0))}), listed({Value((a0_61457 + 34.0)), Value((b_61456 + 10.0))}), listed({Value((a0_61457 + 30.0)), Value((b_61456 + 1.0))})}), listed({Value(196.0), Value(76.0), Value(56.0)})}; invoke(t135607, NM(211), SITE(90940), t135608, uint32_t(2)); }); });
(void)({ const Value t135609 = P14_61454; ({ const Value t135610[] = {listed({listed({listed({Value((a0_61457 - 34.0)), Value((-6.0))}), listed({Value((a0_61457 - 34.0)), Value((b_61456 + 1.0))}), listed({Value((a0_61457 - 29.0)), Value(b_61456)})})}), get(P14_61454, NM(205), SITE(90941)), Value(1.2)}; invoke(t135609, NM(213), SITE(90942), t135610, uint32_t(3)); }); });
(void)({ const Value t135611 = P14_61454; ({ const Value t135612[] = {Value((a0_61457 - 34.0)), Value((b_61456 + 1.6)), Value(2.0), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t135611, NM(225), SITE(90943), t135612, uint32_t(4)); }); });
return undefined;
}
// function 63875
Value w9955(const Call& c) { (void)c;   const Value a2_61663 = c.fn->held_()[0];  Value __61664 = c[0]; Value e_61665 = c[1]; 
return listed({Value(({ Value t136197 = add(a2_61663, Value(3.0)); (num(t136197) - (3.05 * std::cos(((M_PI * num(e_61665)) / 8.0)))); })), Value((16.4 + (2.1 * std::sin(((M_PI * num(e_61665)) / 8.0)))))});
}
// byWater 63936
Value w9960(const Call& c) { Globals& G = *now_; (void)c;     Value K_61691 = c[0]; Value q2_61692 = c[1]; 
return ({ const Value t136275[] = {K_61691, made(SHAPE(1597), {get(q2_61692, NM(64), SITE(91318)), Value(118.0)})}; call(G.wet3_1675, undefined, t136275, uint32_t(2)); });
}
// lying2 63978
Value w9970(const Call& c) { (void)c;     Value K_61742 = c[0]; Value q2_61743 = c[1]; Value d_61744 = c[2]; Value k_61745 = c[3]; Value len_61746 = c[4]; Value paint4_61747 = c[5]; Value t136365 = c[6]; if (t136365.undef()) t136365 = Value(1.0); Value dir_61748 = t136365; Value t136366 = c[7]; if (t136366.undef()) t136366 = Value(object()); Value o_61749 = t136366; 
return ({ const Value t136367 = K_61742; ({ const Value t136368[] = {({ Obj* t136369 = object(10); t136369->put(NM(117), k_61745); t136369->put(NM(64), add(get(q2_61743, NM(64), SITE(91406)), d_61744)); t136369->put(NM(96), dir_61748); t136369->put(NM(150), Value(0.0)); t136369->put(NM(11), len_61746); t136369->put(NM(237), paint4_61747); t136369->put(NM(521), Value(0.0)); t136369->put(NM(835), Value(1.0)); t136369->put(NM(519), Value(true)); copyInto(t136369, o_61749); Value{t136369}; }), get(q2_61743, NM(88), SITE(91407)), Value(function(w9971, "", 1, {q2_61743, K_61742}, 2))}; invoke(t136367, NM(1455), SITE(91408), t136368, uint32_t(3)); }); });
}
// lakeanglers 64541
Value w10036(const Call& c) { Globals& G = *now_; (void)c;     Value K_62105 = c[0]; Value q2_62106 = c[1]; Value T4_62107 = c[2]; 
if (!truthy(({ const Value t137216[] = {K_62105, q2_62106}; call(G.byWater_1901, undefined, t137216, uint32_t(2)); }))) {
return undefined;
}
Value P14_62108 = f92(K_62105, T4_62107, undefined); double n3_62109 = (2.0 + double(i32((num(({ const Value t137217 = T4_62107; ({ const Value t137218[] = {Value(1.0)}; invoke(t137217, NM(108), SITE(91951), t137218, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
{ double e_62110 = 0.0;
for (; (e_62110 < n3_62109); (e_62110 = (e_62110 + 1.0))) {
{
double a2_62111 = (((e_62110 - (n3_62109 / 2.0)) + 0.5) * 3.4);
if (truthy(double(i32(e_62110) & i32(1.0)))) {
(void)({ const Value t137220[] = {K_62105, add(get(q2_62106, NM(64), SITE(91952)), Value(a2_62111)), get(q2_62106, NM(88), SITE(91953)), Value(1.0), ({ Value t137221 = get(q2_62106, NM(92), SITE(91954)); add(t137221, Value(e_62110)); })}; call(G.chair_1900, undefined, t137220, uint32_t(5)); });
}
double y12_62112 = (truthy(double(i32(e_62110) & i32(1.0))) ? 0.82 : 1.3);
(void)({ const Value t137222[] = {K_62105, q2_62106, Value(a2_62111), ({ Obj* t137223 = object(5); t137223->put(NM(95), (truthy(double(i32(e_62110) & i32(1.0))) ? TX(2186) : TX(51))); t137223->put(NM(96), Value(1.0)); t137223->put(NM(125), Value(2.0)); t137223->put(NM(126), TX(7081)); copyInto(t137223, (truthy(double(i32(e_62110) & i32(1.0))) ? Value(object()) : made(SHAPE(863), {made(SHAPE(79), {listed({Value(0.36), Value((-0.14))}), listed({Value(0.3), Value((-0.2))})})}))); Value{t137223}; }), Value(e_62110)}; call(G.doer_1908, undefined, t137222, uint32_t(5)); });
Value at14_62113 = ({ const Value t137224[] = {K_62105, add(add(get(q2_62106, NM(64), SITE(91955)), Value(a2_62111)), Value(2.6)), T4_62107, P14_62108}; call(G.shore3_1902, undefined, t137224, uint32_t(4)); });
if (!truthy(at14_62113)) {
continue;
}
(void)({ const Value t137225 = P14_62108; ({ const Value t137226[] = {listed({listed({listed({Value((a2_62111 + 0.3)), Value(y12_62112)}), listed({Value((a2_62111 + 1.9)), Value((2.8 + (0.1 * std::sin(num(({ Value t137227 = get(K_62105, NM(105), SITE(91956)); add(t137227, Value(e_62110)); }))))))})}), listed({listed({Value((a2_62111 + 1.9)), Value((2.8 + (0.1 * std::sin(num(({ Value t137228 = get(K_62105, NM(105), SITE(91957)); add(t137228, Value(e_62110)); }))))))}), at14_62113})}), listed({Value(120.0), Value(104.0), Value(84.0)}), Value(0.8)}; invoke(t137225, NM(213), SITE(91958), t137226, uint32_t(3)); }); });
}
} }
(void)({ const Value t137229 = P14_62108; ({ const Value t137230[] = {Value((-5.4)), Value(0.0), Value(0.8), Value(0.5), listed({Value(206.0), Value(60.0), Value(50.0)})}; invoke(t137229, NM(212), SITE(91959), t137230, uint32_t(5)); }); });
return undefined;
}
// planepole 64766
Value w10062(const Call& c) { (void)c;     Value K_62237 = c[0]; Value q2_62238 = c[1]; Value T4_62239 = c[2]; 
Value P14_62240 = f92(K_62237, T4_62239, made(SHAPE(177), {Value((less(({ const Value t137535 = T4_62239; ({ const Value t137536[] = {Value(1.0)}; invoke(t137535, NM(108), SITE(92140), t137536, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t137537 = P14_62240; ({ const Value t137538[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(0.7), listed({Value(176.0), Value(166.0), Value(150.0)})}; invoke(t137537, NM(212), SITE(92141), t137538, uint32_t(5)); }); });
(void)({ const Value t137539 = P14_62240; ({ const Value t137540[] = {listed({listed({Value((-0.3)), Value(0.7)}), listed({Value((-0.8)), Value(4.4)}), listed({Value(0.0), Value(4.4)}), listed({Value(0.4), Value(0.7)})}), listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t137539, NM(211), SITE(92142), t137540, uint32_t(2)); }); });

(void)({ const Value t137541 = P14_62240; ({ const Value t137542[] = {f10063(listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-5.4)), Value(0.8)}), listed({Value((-1.0)), Value(1.0)}), listed({Value(0.6), Value(1.5)}), listed({Value(2.0), Value(1.1)}), listed({Value(6.0), Value(0.2)}), listed({Value(2.0), Value((-0.5))}), listed({Value((-5.0)), Value((-0.4))})})), listed({Value(176.0), Value(182.0), Value(186.0)})}; invoke(t137541, NM(211), SITE(92143), t137542, uint32_t(2)); }); });
(void)({ const Value t137543 = P14_62240; ({ const Value t137544[] = {f10063(listed({listed({Value((-5.8)), Value(0.5)}), listed({Value((-6.6)), Value(2.9)}), listed({Value((-5.4)), Value(2.9)}), listed({Value((-3.6)), Value(0.8)})})), listed({Value(156.0), Value(162.0), Value(168.0)})}; invoke(t137543, NM(211), SITE(92144), t137544, uint32_t(2)); }); });
(void)({ const Value t137545 = P14_62240; ({ const Value t137546[] = {f10063(listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-4.4)), Value((-0.4))}), listed({Value(1.0), Value(0.1)}), listed({Value(1.6), Value(0.3)})})), listed({Value(140.0), Value(146.0), Value(152.0)}), Value(false)}; invoke(t137545, NM(211), SITE(92145), t137546, uint32_t(3)); }); });
(void)({ const Value t137547 = P14_62240; ({ const Value t137548[] = {f10063(listed({listed({Value((-0.2)), Value(1.1)}), listed({Value(0.6), Value(1.5)}), listed({Value(1.6), Value(1.15)})})), listed({Value(70.0), Value(90.0), Value(104.0)}), Value(false)}; invoke(t137547, NM(211), SITE(92146), t137548, uint32_t(3)); }); });
(void)({ const Value t137549 = P14_62240; ({ Arr* t137550 = array(4); spread(t137550, element(f10063(listed({listed({Value((-3.0)), Value(0.4)})})), 0.0)); t137550->push(Value(0.32)); t137550->push(listed({Value(60.0), Value(90.0), Value(140.0)})); t137550->push(Value(false)); const Value t137550r = invoke(t137549, NM(215), SITE(92147), t137550->a, uint32_t(t137550->n)); keep(t137550); t137550r; }); });
return undefined;
}
// w 65415
Value f10132(double y_62678) { Globals& G = *now_; 
return ((y_62678 < 57.0) ? ({ const Value t138687[] = {Value(31.0), Value(17.0), Value(Jpow((y_62678 / 57.0), 0.8))}; call(G.mix_26, undefined, t138687, uint32_t(3)); }) : ((y_62678 < ((115.0 / 2.0) + 1.0)) ? Value(16.0) : ({ const Value t138688[] = {Value(9.4), Value(1.6), Value(Jpow(num(({ const Value t138689[] = {Value(y_62678), Value(58.0), Value(150.0)}; call(G.ease_28, undefined, t138689, uint32_t(3)); })), 0.7))}; call(G.mix_26, undefined, t138688, uint32_t(3)); })));
}
// function 65681
Value w10156(const Call& c) { (void)c;     Value __62841 = c[0]; Value j_62842 = c[1]; 
return listed({listed({Value((-5.0)), Value((num(j_62842) * 0.52))}), listed({Value(5.0), Value((num(j_62842) * 0.52))})});
}
// all2 66735
Value w10260(const Call& c) { (void)c;     Value P14_63263 = c[0]; 
return Value(less(get(P14_63263, NM(200), SITE(93423)), Value(4.2), 1));
}
// gnus 67039
Value w10283(const Call& c) { Globals& G = *now_; (void)c;     Value K_63385 = c[0]; Value q2_63386 = c[1]; Value T4_63387 = c[2]; 
(void)({ Value t139979 = (less(({ const Value t139976 = T4_63387; ({ const Value t139977[] = {Value(2.0)}; invoke(t139976, NM(108), SITE(93507), t139977, uint32_t(1)); }); }), Value(0.4), 0) ? listed({TX(7669), TX(7669), TX(1336)}) : TX(7669)); f2532(K_63385, q2_63386, T4_63387, t139979, ({ const Value t139978[] = {T4_63387, Value(1.0), Value(5.0), Value(10.0)}; call(G.some_2000, undefined, t139978, uint32_t(4)); }), 34.0, undefined); });
return undefined;
}
// nightgrill 67445
Value w10360(const Call& c) { Globals& G = *now_; (void)c;     Value K_63729 = c[0]; Value q2_63730 = c[1]; Value T4_63731 = c[2]; 
Value P14_63732 = ({ const Value t140929[] = {K_63729, q2_63730, T4_63731}; call(G.straight2_1999, undefined, t140929, uint32_t(3)); });
(void)({ const Value t140930[] = {K_63729, P14_63732, Value(0.0), Value(1.2), Value(7.0), Value(0.24)}; call(G.smoke2_1995, undefined, t140930, uint32_t(6)); });
(void)({ const Value t140931[] = {K_63729, P14_63732, Value(0.0), ({ const Value t140932 = T4_63731; ({ const Value t140933[] = {listed({Value(196.0), Value(74.0), Value(52.0)})}; invoke(t140932, NM(143), SITE(94105), t140933, uint32_t(1)); }); })}; call(G.parasol_2010, undefined, t140931, uint32_t(4)); });
(void)({ const Value t140934 = P14_63732; ({ const Value t140935[] = {Value((-0.9)), Value(0.5), Value(1.8), Value(0.32), ({ const Value t140936 = T4_63731; ({ const Value t140937[] = {listed({Value(60.0), Value(58.0), Value(58.0)})}; invoke(t140936, NM(143), SITE(94106), t140937, uint32_t(1)); }); })}; invoke(t140934, NM(212), SITE(94107), t140935, uint32_t(5)); }); });
(void)({ const Value t140938 = P14_63732; ({ const Value t140939[] = {listed({listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(0.5)})}), listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(0.5)})})}), get(T4_63731, NM(205), SITE(94108)), Value(1.4)}; invoke(t140938, NM(213), SITE(94109), t140939, uint32_t(3)); }); });
(void)({ const Value t140940 = P14_63732; ({ const Value t140941[] = {Value((-0.85)), Value(0.82), Value(1.7), Value(0.06), ({ const Value t140942 = K_63729; ({ const Value t140943[] = {listed({Value(255.0), Value(130.0), Value(50.0)}), Value(0.95)}; invoke(t140942, NM(198), SITE(94110), t140943, uint32_t(2)); }); }), Value(false)}; invoke(t140940, NM(212), SITE(94111), t140941, uint32_t(6)); }); });
(void)({ const Value t140944[] = {K_63729, ({ const Value t140945 = P14_63732; ({ const Value t140946[] = {Value(0.0)}; invoke(t140945, NM(90), SITE(94112), t140946, uint32_t(1)); }); }), ({ const Value t140947 = P14_63732; ({ const Value t140948[] = {Value(1.0)}; invoke(t140947, NM(207), SITE(94113), t140948, uint32_t(1)); }); }), Value((4.0 * num(get(P14_63732, NM(200), SITE(94114))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(0.34)}; call(G.glow_1732, undefined, t140944, uint32_t(6)); });
{ double e_63733 = 0.0;
for (; (e_63733 < 5.0); (e_63733 = (e_63733 + 1.0))) {
(void)({ const Value t140950 = P14_63732; ({ const Value t140951[] = {Value(((-0.7) + (e_63733 * 0.32))), Value(0.88), Value(0.2), Value(0.06), ({ const Value t140952 = T4_63731; ({ const Value t140953[] = {listed({Value(150.0), Value(90.0), Value(60.0)})}; invoke(t140952, NM(143), SITE(94115), t140953, uint32_t(1)); }); }), Value(false)}; invoke(t140950, NM(212), SITE(94116), t140951, uint32_t(6)); }); });
} }
(void)({ const Value t140954 = K_63729; ({ const Value t140955[] = {Value((num(get(q2_63730, NM(64), SITE(94117))) - 1.3)), get(q2_63730, NM(88), SITE(94118)), ({ Obj* t140956 = object(2); copyInto(t140956, ({ const Value t140957 = K_63729; ({ const Value t140958[] = {get(q2_63730, NM(92), SITE(94119))}; invoke(t140957, NM(330), SITE(94120), t140958, uint32_t(1)); }); })); t140956->put(NM(95), TX(616)); Value{t140956}; })}; invoke(t140954, NM(107), SITE(94121), t140955, uint32_t(3)); }); });
{ double j_63734 = 0.0;
for (; (j_63734 < 3.0); (j_63734 = (j_63734 + 1.0))) {
(void)({ const Value t140960 = K_63729; ({ const Value t140961[] = {({ Value t140962 = add(get(q2_63730, NM(64), SITE(94122)), Value(1.5)); add(t140962, Value((j_63734 * 0.8))); }), ({ Value t140963 = get(q2_63730, NM(88), SITE(94123)); add(t140963, Value((0.2 * j_63734))); }), ({ Obj* t140964 = object(3); copyInto(t140964, ({ const Value t140965 = K_63729; ({ const Value t140966[] = {add(({ Value t140967 = get(q2_63730, NM(92), SITE(94124)); add(t140967, Value(j_63734)); }), Value(2.0))}; invoke(t140965, NM(330), SITE(94125), t140966, uint32_t(1)); }); })); t140964->put(NM(96), Value((-1.0))); t140964->put(NM(10), (truthy(j_63734) ? ({ 0.0; undefined; }) : TX(614))); Value{t140964}; })}; invoke(t140960, NM(107), SITE(94126), t140961, uint32_t(3)); }); });
} }
{
(void)({ const Value t140968 = P14_63732; ({ const Value t140969[] = {listed({listed({listed({Value((-1.2)), Value(2.3)}), listed({Value(1.2), Value(2.3)})})}), get(T4_63731, NM(205), SITE(94127)), Value(0.6)}; invoke(t140968, NM(213), SITE(94128), t140969, uint32_t(3)); }); });
{ double e_63735 = 0.0;
for (; (e_63735 < 4.0); (e_63735 = (e_63735 + 1.0))) {
(void)({ const Value t140971 = P14_63732; ({ const Value t140972[] = {Value(((-0.9) + (e_63735 * 0.6))), Value(2.2), Value(0.07), ({ const Value t140973 = K_63729; ({ const Value t140974[] = {({ const Value t140975 = K_63729; ({ const Value t140976[] = {({ const Value t140977 = get(K_63729, NM(154), SITE(94129)); ({ const Value t140978[] = {listed({Value(150.0), Value(146.0), Value(132.0)})}; invoke(t140977, NM(237), SITE(94130), t140978, uint32_t(1)); }); }), G.WARM9_1988, ({ const Value t140979[] = {K_63729, get(q2_63730, NM(92), SITE(94131))}; call(G.lamp4_1983, undefined, t140979, uint32_t(2)); })}; invoke(t140975, NM(199), SITE(94132), t140976, uint32_t(3)); }); })}; invoke(t140973, NM(198), SITE(94133), t140974, uint32_t(1)); }); })}; invoke(t140971, NM(215), SITE(94134), t140972, uint32_t(4)); }); });
} }
}
return undefined;
}
// rocks2 67637
Value w10381(const Call& c) { Globals& G = *now_; (void)c;     Value K_63842 = c[0]; Value P14_63843 = c[1]; Value mat5_63844 = c[2]; Value l_63845 = c[3]; Value s2_63846 = c[4]; Value t141216 = c[5]; if (t141216.undef()) t141216 = listed({Value(170.0), Value(130.0), Value(104.0)}); Value col_63847 = t141216; 
for (Walk t141217(l_63845); t141217.next();) { const Value t141218 = listOf(t141217.now()); Value x_63848 = element(t141218, 0.0); Value y_63849 = element(t141218, 1.0); Value r_63850 = element(t141218, 2.0); Value t141219 = element(t141218, 3.0); if (t141219.undef()) t141219 = Value(0.8); Value k_63851 = t141219;
{
double n3_63852 = 11.0; Value g_63853 = Value(array());
{ double e_63854 = 0.0;
for (; (e_63854 < n3_63852); (e_63854 = (e_63854 + 1.0))) {
{
double a2_63855 = ({ double t141221 = (e_63854 / n3_63852); (t141221 * G.TAU36_1986); }); double q2_63856 = (num(r_63850) * (0.9 + (0.2 * num(({ const Value t141222[] = {s2_63846, Value(e_63854), Value(Jround(({ double t141223 = (num(x_63848) * 7.0); (t141223 + (num(y_63849) * 13.0)); })))}; call(G.hash_29, undefined, t141222, uint32_t(3)); })))));
(void)({ const Value t141224 = g_63853; ({ const Value t141225[] = {listed({add(x_63848, Value((std::cos(a2_63855) * q2_63856))), Value(Jmax((-0.2), num(add(y_63849, Value(((std::sin(a2_63855) * q2_63856) * num(k_63851)))))))})}; invoke(t141224, NM(5), SITE(94297), t141225, uint32_t(1)); }); });
}
} }
(void)({ const Value t141226 = P14_63843; ({ const Value t141227[] = {g_63853, ({ const Value t141228[] = {({ const Value t141229 = K_63842; ({ const Value t141230[] = {col_63847, listed({Value(120.0), Value(92.0), Value(84.0)}), Value((0.4 * num(({ const Value t141231[] = {s2_63846, Value(Jround(({ double t141232 = (num(x_63848) * 5.0); (t141232 + (num(r_63850) * 9.0)); })))}; call(G.hash_29, undefined, t141231, uint32_t(2)); }))))}; invoke(t141229, NM(199), SITE(94298), t141230, uint32_t(3)); }); })}; call(mat5_63844, undefined, t141228, uint32_t(1)); })}; invoke(t141226, NM(211), SITE(94299), t141227, uint32_t(2)); }); });
(void)({ const Value t141233 = P14_63843; ({ const Value t141234[] = {listed({listed({add(x_63848, Value((num(r_63850) * 0.15))), add(y_63849, Value(((num(r_63850) * 0.75) * num(k_63851))))}), listed({add(x_63848, Value((num(r_63850) * 0.7))), add(y_63849, Value(((num(r_63850) * 0.55) * num(k_63851))))}), listed({add(x_63848, Value((num(r_63850) * 0.95))), y_63849}), listed({add(x_63848, Value((num(r_63850) * 0.7))), Value(Jmax((-0.2), (num(y_63849) - ((num(r_63850) * 0.6) * num(k_63851)))))}), listed({add(x_63848, Value((num(r_63850) * 0.1))), Value(Jmax((-0.2), (num(y_63849) - ((num(r_63850) * 0.8) * num(k_63851)))))}), listed({add(x_63848, Value((num(r_63850) * 0.45))), y_63849})}), ({ const Value t141235 = K_63842; ({ const Value t141236[] = {G.BLACK9_1989, Value(0.15)}; invoke(t141235, NM(198), SITE(94300), t141236, uint32_t(2)); }); }), Value(false)}; invoke(t141233, NM(211), SITE(94301), t141234, uint32_t(3)); }); });
}
}
return undefined;
}
// lodge 67794
Value w10403(const Call& c) { Globals& G = *now_; (void)c;     Value K_63964 = c[0]; Value i_63965 = c[1]; Value T4_63966 = c[2]; 
if (!truthy(({ const Value t141540[] = {K_63964, i_63965, Value((-44.0)), Value(44.0)}; call(G.wide2_2020, undefined, t141540, uint32_t(4)); }))) {
return undefined;
}
Value P14_63967 = ({ const Value t141541[] = {K_63964, i_63965, T4_63966}; call(G.at5_2019, undefined, t141541, uint32_t(3)); }); Value th_63968 = ({ const Value t141542 = T4_63966; ({ const Value t141543[] = {listed({Value(164.0), Value(134.0), Value(88.0)})}; invoke(t141542, NM(206), SITE(94505), t141543, uint32_t(1)); }); }); Value wood4_63969 = ({ const Value t141544 = T4_63966; ({ const Value t141545[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; invoke(t141544, NM(206), SITE(94506), t141545, uint32_t(1)); }); }); Value n3_63970 = ({ const Value t141546[] = {K_63964, get(i_63965, NM(86), SITE(94507))}; call(G.lamp4_1983, undefined, t141546, uint32_t(2)); });
for (Walk t141547(listed({Value((-33.0)), Value((-24.0)), Value(26.0), Value(35.0)})); t141547.next();) { Value x_63971 = t141547.now();
{
(void)({ const Value t141548 = P14_63967; ({ const Value t141549[] = {Value((num(x_63971) - 2.8)), Value(0.3), Value(5.6), Value(0.25), wood4_63969}; invoke(t141548, NM(212), SITE(94508), t141549, uint32_t(5)); }); });
(void)({ const Value t141550 = P14_63967; ({ const Value t141551[] = {listed({listed({Value((num(x_63971) - 2.5)), Value(0.5)}), listed({Value((num(x_63971) - 2.6)), Value(2.4)}), listed({x_63971, Value(3.7)}), listed({add(x_63971, Value(2.6)), Value(2.4)}), listed({add(x_63971, Value(2.5)), Value(0.5)})}), ({ const Value t141552 = K_63964; ({ const Value t141553[] = {({ const Value t141554 = K_63964; ({ const Value t141555[] = {({ const Value t141556 = K_63964; ({ const Value t141557[] = {({ const Value t141558 = get(K_63964, NM(154), SITE(94509)); ({ const Value t141559[] = {listed({Value(222.0), Value(206.0), Value(172.0)})}; invoke(t141558, NM(237), SITE(94510), t141559, uint32_t(1)); }); }), get(get(K_63964, NM(154), SITE(94511)), NM(63), SITE(94512)), Value((0.16 * (1.0 - num(n3_63970))))}; invoke(t141556, NM(199), SITE(94513), t141557, uint32_t(3)); }); }), G.WARM9_1988, Value((0.55 * num(n3_63970)))}; invoke(t141554, NM(199), SITE(94514), t141555, uint32_t(3)); }); })}; invoke(t141552, NM(198), SITE(94515), t141553, uint32_t(1)); }); })}; invoke(t141550, NM(211), SITE(94516), t141551, uint32_t(2)); }); });
(void)({ const Value t141560 = P14_63967; ({ const Value t141561[] = {listed({listed({Value((num(x_63971) - 0.6)), Value(0.5)}), listed({x_63971, Value(2.6)}), listed({add(x_63971, Value(0.6)), Value(0.5)})}), ({ const Value t141562 = T4_63966; ({ const Value t141563[] = {listed({Value(84.0), Value(72.0), Value(60.0)})}; invoke(t141562, NM(206), SITE(94517), t141563, uint32_t(1)); }); })}; invoke(t141560, NM(211), SITE(94518), t141561, uint32_t(2)); }); });
}
}
(void)({ const Value t141564 = P14_63967; ({ const Value t141565[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(0.5), wood4_63969}; invoke(t141564, NM(212), SITE(94519), t141565, uint32_t(5)); }); });
(void)({ const Value t141566 = P14_63967; ({ const Value t141567[] = {Value((-13.0)), Value(0.5), Value(26.0), Value(2.6), ({ const Value t141568 = K_63964; ({ const Value t141569[] = {({ const Value t141570 = K_63964; ({ const Value t141571[] = {({ const Value t141572 = K_63964; ({ const Value t141573[] = {({ const Value t141574 = get(K_63964, NM(154), SITE(94520)); ({ const Value t141575[] = {listed({Value(134.0), Value(110.0), Value(88.0)})}; invoke(t141574, NM(237), SITE(94521), t141575, uint32_t(1)); }); }), get(get(K_63964, NM(154), SITE(94522)), NM(63), SITE(94523)), Value((0.16 * (1.0 - num(n3_63970))))}; invoke(t141572, NM(199), SITE(94524), t141573, uint32_t(3)); }); }), G.WARM9_1988, Value((0.75 * num(n3_63970)))}; invoke(t141570, NM(199), SITE(94525), t141571, uint32_t(3)); }); })}; invoke(t141568, NM(198), SITE(94526), t141569, uint32_t(1)); }); })}; invoke(t141566, NM(212), SITE(94527), t141567, uint32_t(5)); }); });
(void)({ const Value t141576 = P14_63967; ({ const Value t141577[] = {({ const Value t141578 = listed({Value((-13.0)), Value((-8.0)), Value((-3.0)), Value(3.0), Value(8.0), Value(13.0)}); ({ const Value t141579[] = {Value(function(w10404, "", 1, {}, 2))}; invoke(t141578, NM(41), SITE(94528), t141579, uint32_t(1)); }); }), wood4_63969, Value(Jmax(1.3, (0.24 * num(get(P14_63967, NM(200), SITE(94529))))))}; invoke(t141576, NM(213), SITE(94530), t141577, uint32_t(3)); }); });
(void)({ const Value t141580 = P14_63967; ({ const Value t141581[] = {listed({listed({Value((-16.0)), Value(2.8)}), listed({Value((-9.0)), Value(7.6)}), listed({Value((-1.0)), Value(8.4)}), listed({Value(9.0), Value(7.6)}), listed({Value(16.0), Value(2.8)}), listed({Value(12.0), Value(3.2)}), listed({Value(6.0), Value(2.9)}), listed({Value(0.0), Value(3.2)}), listed({Value((-6.0)), Value(2.9)}), listed({Value((-12.0)), Value(3.2)})}), th_63968}; invoke(t141580, NM(211), SITE(94531), t141581, uint32_t(2)); }); });
(void)({ const Value t141582 = P14_63967; ({ const Value t141583[] = {({ const Value t141584 = listed({Value((-9.0)), Value((-4.0)), Value(1.0), Value(6.0), Value(11.0)}); ({ const Value t141585[] = {Value(function(w10405, "", 1, {}, 2))}; invoke(t141584, NM(41), SITE(94532), t141585, uint32_t(1)); }); }), ({ const Value t141586[] = {K_63964}; call(G.SKIRT_2016, undefined, t141586, uint32_t(1)); }), Value(0.8)}; invoke(t141582, NM(213), SITE(94533), t141583, uint32_t(3)); }); });
{ double j_63974 = 0.0;
for (; (j_63974 < 4.0); (j_63974 = (j_63974 + 1.0))) {
(void)({ const Value t141588 = K_63964; ({ const Value t141589[] = {Value(({ double t141590 = (num(get(i_63965, NM(64), SITE(94534))) - 9.0); (t141590 + (j_63974 * 5.0)); })), Value((num(get(i_63965, NM(88), SITE(94535))) - 1.0)), ({ Obj* t141591 = object(5); copyInto(t141591, ({ const Value t141592 = K_63964; ({ const Value t141593[] = {Value(Jmod(num(({ Value t141594 = get(i_63965, NM(86), SITE(94536)); add(t141594, Value(j_63974)); })), 71.0))}; invoke(t141592, NM(330), SITE(94537), t141593, uint32_t(1)); }); })); t141591->put(NM(95), TX(857)); t141591->put(NM(517), TX(919)); t141591->put(NM(125), Value((truthy(double(i32(j_63974) & i32(1.0))) ? 2.0 : 0.0))); t141591->put(NM(126), TX(1962)); Value{t141591}; })}; invoke(t141588, NM(107), SITE(94538), t141589, uint32_t(3)); }); });
} }
(void)({ const Value t141595 = K_63964; ({ const Value t141596[] = {made(SHAPE(430), {TX(230), add(get(i_63965, NM(64), SITE(94539)), Value(20.0)), Value(1.0), Value(0.0), Value(5.4), TX(1960), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_63965, NM(88), SITE(94540))) - 2.0)), get(get(K_63964, NM(101), SITE(94541)), NM(344), SITE(94542))}; invoke(t141595, NM(1455), SITE(94543), t141596, uint32_t(3)); }); });
if (less(n3_63970, Value(0.01), 1)) {
for (Walk t141597(listed({Value((-15.0)), Value(15.0)})); t141597.next();) { Value x_63975 = t141597.now();
(void)({ const Value t141598[] = {K_63964, ({ const Value t141599 = P14_63967; ({ const Value t141600[] = {x_63975}; invoke(t141599, NM(90), SITE(94544), t141600, uint32_t(1)); }); }), ({ const Value t141601 = P14_63967; ({ const Value t141602[] = {Value(2.2)}; invoke(t141601, NM(207), SITE(94545), t141602, uint32_t(1)); }); }), Value((3.0 * num(get(P14_63967, NM(200), SITE(94546))))), G.WARM9_1988, Value((0.5 * num(n3_63970)))}; call(G.glow_1732, undefined, t141598, uint32_t(6)); });
}
}
(void)({ double t141603 = (num(get(i_63965, NM(64), SITE(94547))) - 18.5); Value t141604 = get(i_63965, NM(88), SITE(94548)); Value t141605 = get(i_63965, NM(86), SITE(94549)); f2531(K_63964, TX(63), Value(t141603), t141604, Value(9.0), t141605, get(T4_63966, NM(206), SITE(94550)), undefined, undefined); });
return undefined;
}
// shops 67812
Value w10406(const Call& c) { Globals& G = *now_; (void)c;     Value K_63976 = c[0]; Value i_63977 = c[1]; Value T4_63978 = c[2]; 
if (!truthy(({ const Value t141606[] = {K_63976, i_63977, Value((-24.0)), Value(26.0)}; call(G.wide2_2020, undefined, t141606, uint32_t(4)); }))) {
return undefined;
}
double x_63979 = (-20.0);
{ Box* e_63980 = box(Value(0.0));
for (bool t141607 = false;; t141607 = true) { if (t141607) { e_63980 = box(e_63980->v); (e_63980->v = Value((num(e_63980->v) + 1.0)));
 } if (!less(e_63980->v, Value(4.0), 0)) break;
{
Value P14_63981 = ({ const Value t141608[] = {K_63976, i_63977, T4_63978, Value(x_63979)}; call(G.at5_2019, undefined, t141608, uint32_t(4)); }); double w_63982 = ({ Value t141609 = Value(function(w10407, "", 1, {i_63977, Value(reinterpret_cast<uint64_t>(e_63980), 0)}, 2)); Value t141610 = get(T4_63978, NM(206), SITE(94551)); f2549(K_63976, P14_63981, t141609, t141610, num(add(Value(7.0), e_63980->v))); });
(void)(x_63979 = ({ double t141613 = x_63979; (t141613 + ((w_63982 + 1.4) + (2.0 * num(({ const Value t141611 = T4_63978; ({ const Value t141612[] = {add(e_63980->v, Value(5.0))}; invoke(t141611, NM(108), SITE(94552), t141612, uint32_t(1)); }); }))))); }));
}
} }
{ double j_63984 = 0.0;
for (; (j_63984 < 5.0); (j_63984 = (j_63984 + 1.0))) {
(void)({ const Value t141615 = K_63976; ({ const Value t141616[] = {Value(({ double t141620 = ({ double t141617 = (num(get(i_63977, NM(64), SITE(94553))) - 17.0); (t141617 + (j_63984 * 8.0)); }); (t141620 + (num(({ const Value t141618 = T4_63978; ({ const Value t141619[] = {Value((30.0 + j_63984))}; invoke(t141618, NM(108), SITE(94554), t141619, uint32_t(1)); }); })) * 3.0)); })), Value((num(get(i_63977, NM(88), SITE(94555))) - 1.4)), ({ Obj* t141621 = object(3); copyInto(t141621, ({ const Value t141622 = K_63976; ({ const Value t141623[] = {Value(Jmod(num(({ Value t141624 = get(i_63977, NM(86), SITE(94556)); add(t141624, Value(j_63984)); })), 71.0))}; invoke(t141622, NM(330), SITE(94557), t141623, uint32_t(1)); }); })); t141621->put(NM(95), ({ Value t141625 = listed({TX(51), TX(857), TX(49), TX(51), TX(950)}); element(t141625, j_63984); })); t141621->put(NM(96), Value((truthy(double(i32(j_63984) & i32(1.0))) ? (-1.0) : 1.0))); Value{t141621}; })}; invoke(t141615, NM(107), SITE(94558), t141616, uint32_t(3)); }); });
} }
(void)({ const Value t141626 = K_63976; ({ const Value t141627[] = {made(SHAPE(1694), {TX(1278), add(get(i_63977, NM(64), SITE(94559)), Value(21.0)), Value(1.0), Value(0.0), Value(5.0), TX(6313), Value(0.0), Value(1.0), Value(true), TX(7701)}), Value((num(get(i_63977, NM(88), SITE(94560))) - 2.5)), get(get(K_63976, NM(101), SITE(94561)), NM(344), SITE(94562))}; invoke(t141626, NM(1455), SITE(94563), t141627, uint32_t(3)); }); });
return undefined;
}
// function 68331
Value w10455(const Call& c) { (void)c;     Value a2_64305 = c[0]; 
return listed({listed({a2_64305, Value(0.4)}), listed({add(a2_64305, Value(0.4)), Value(4.6)})});
}
// lift6 68864
double f10480(Value X_64427, Value z_64428, Value K_64413, Value i_64414) { 
return (less(z_64428, Value(52.0), 0) ? 0.0 : Jmin(0.0, ({ Value t143095 = ({ const Value t143087 = K_64413; ({ const Value t143088[] = {({ const Value t143089 = get(K_64413, NM(101), SITE(95578)); ({ const Value t143090[] = {get(i_64414, NM(64), SITE(95579))}; invoke(t143089, NM(344), SITE(95580), t143090, uint32_t(1)); }); }), z_64428}; invoke(t143087, NM(269), SITE(95581), t143088, uint32_t(2)); }); }); (num(t143095) - num(({ const Value t143091 = K_64413; ({ const Value t143092[] = {({ const Value t143093 = get(K_64413, NM(63), SITE(95582)); ({ const Value t143094[] = {X_64427, z_64428}; invoke(t143093, NM(6), SITE(95583), t143094, uint32_t(2)); }); }), z_64428}; invoke(t143091, NM(269), SITE(95584), t143092, uint32_t(2)); }); }))); })));
}
// K_ 68973
Value w10501(const Call& c) { Globals& G = *now_; (void)c;     Value S37_64482 = c[0]; Value a2_64483 = c[1]; 
return ({ const Value t143191 = get(S37_64482, NM(970), SITE(95636)); ({ const Value t143192[] = {G.BLACK10_2040, a2_64483}; invoke(t143191, NM(198), SITE(95637), t143192, uint32_t(2)); }); });
}
// tea 69219
Value w10537(const Call& c) { Globals& G = *now_; (void)c;     Value S37_64586 = c[0]; 
const Value t143540 = S37_64586; needObject(t143540); Value P14_64587 = get(t143540, NM(614), SITE(95849)); Value mat5_64588 = get(t143540, NM(206), SITE(95850)); Value K_64589 = get(t143540, NM(970), SITE(95851));
(void)({ const Value t143541[] = {S37_64586, Value(0.0), Value(3.4), Value(2.15), ({ const Value t143542 = S37_64586; ({ const Value t143543[] = {G.CLOTHS_2042, Value(2.0)}; invoke(t143542, NM(901), SITE(95852), t143543, uint32_t(2)); }); })}; call(G.tarp_5926, undefined, t143541, uint32_t(5)); });
(void)({ const Value t143544[] = {S37_64586, Value((-0.7)), Value(1.5), Value(0.72)}; call(G.board5_2047, undefined, t143544, uint32_t(4)); });
(void)({ const Value t143545 = P14_64587; ({ const Value t143546[] = {listed({listed({Value((-1.0)), Value(0.73)}), listed({Value((-1.06)), Value(0.96)}), listed({Value((-0.9)), Value(1.06)}), listed({Value((-0.62)), Value(1.06)}), listed({Value((-0.5)), Value(0.9)}), listed({Value((-0.56)), Value(0.73)})}), ({ const Value t143547[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(mat5_64588, undefined, t143547, uint32_t(1)); })}; invoke(t143545, NM(211), SITE(95853), t143546, uint32_t(2)); }); });
(void)({ const Value t143548 = S37_64586; ({ const Value t143549[] = {Value(function(w10538, "", 0, {P14_64587, S37_64586, K_64589}, 2))}; invoke(t143548, NM(1016), SITE(95854), t143549, uint32_t(1)); }); });
(void)f2602(S37_64586, (-0.7), 1.1, 2.0, 0.14);
(void)({ const Value t143550 = S37_64586; ({ const Value t143551[] = {Value((-0.3)), Value(2.0)}; invoke(t143550, NM(1527), SITE(95855), t143551, uint32_t(2)); }); });
return undefined;
}
// pot 69234
Value f10540(double x_64596, double y_64597, double w_64598, Value q2_64599, Value P14_64592, Value mat5_64593) { 
return ({ const Value t143580 = P14_64592; ({ const Value t143581[] = {listed({listed({Value((x_64596 - (w_64598 * 0.24))), Value(y_64597)}), listed({Value((x_64596 - (w_64598 * 0.5))), Value((y_64597 + (w_64598 * 0.36)))}), listed({Value((x_64596 - (w_64598 * 0.36))), Value((y_64597 + (w_64598 * 0.74)))}), listed({Value((x_64596 - (w_64598 * 0.2))), Value((y_64597 + (w_64598 * 0.84)))}), listed({Value((x_64596 - (w_64598 * 0.27))), Value((y_64597 + (w_64598 * 0.95)))}), listed({Value((x_64596 + (w_64598 * 0.27))), Value((y_64597 + (w_64598 * 0.95)))}), listed({Value((x_64596 + (w_64598 * 0.2))), Value((y_64597 + (w_64598 * 0.84)))}), listed({Value((x_64596 + (w_64598 * 0.36))), Value((y_64597 + (w_64598 * 0.74)))}), listed({Value((x_64596 + (w_64598 * 0.5))), Value((y_64597 + (w_64598 * 0.36)))}), listed({Value((x_64596 + (w_64598 * 0.24))), Value(y_64597)})}), ({ const Value t143582[] = {q2_64599}; call(mat5_64593, undefined, t143582, uint32_t(1)); })}; invoke(t143580, NM(211), SITE(95870), t143581, uint32_t(2)); }); });
}
// areca 69716
Value w10603(const Call& c) { Globals& G = *now_; (void)c;     Value s2_64865 = c[0]; 
Value m3_64866 = listed({({ const Value t144174[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.78), Value(0.009), Value(0.008)}; call(G.stick3_2090, undefined, t144174, uint32_t(6)); })});
{ double i_64868 = 0.0;
for (; (i_64868 < 7.0); (i_64868 = (i_64868 + 1.0))) {
{
double u_64869 = (i_64868 / 6.0); Value a2_64870 = ({ const Value t144176[] = {Value(0.15), Value((M_PI - 0.15)), Value(u_64869)}; call(G.mix_26, undefined, t144176, uint32_t(3)); });
(void)({ const Value t144177 = m3_64866; ({ const Value t144178[] = {({ const Value t144179[] = {Value(0.0), Value(0.8), a2_64870, Value((0.17 + (0.03 * num(({ const Value t144180[] = {s2_64865, Value(i_64868)}; call(G.hash_29, undefined, t144180, uint32_t(2)); }))))), Value(0.09), Value(0.04)}; call(G.frond_2094, undefined, t144179, uint32_t(6)); })}; invoke(t144177, NM(5), SITE(96206), t144178, uint32_t(1)); }); });
}
} }
(void)({ const Value t144181 = m3_64866; ({ const Value t144182[] = {({ const Value t144183[] = {Value(0.0), Value(0.74), Value(0.0), Value(0.82), Value(0.014)}; call(G.stick3_2090, undefined, t144183, uint32_t(5)); })}; invoke(t144181, NM(5), SITE(96207), t144182, uint32_t(1)); }); });
Value g_64867 = ({ const Value t144184[] = {m3_64866}; call(G.many3_2089, undefined, t144184, uint32_t(1)); });
(void)({ const Value t144185 = element(m3_64866, 0.0); set(g_64867, NM(195), t144185, SITE(96208)); t144185; });
return g_64867;
}
// street2 70548
Value w10636(const Call& c) { Globals& G = *now_; (void)c;     Value K_65019 = c[0]; Value i_65020 = c[1]; Value T4_65021 = c[2]; Value w_65022 = c[3]; Value t144483 = c[4]; if (t144483.undef()) t144483 = Value(1.0); Value dir_65023 = t144483; 
Value y_65024 = (truthy(({ const Value t144491 = get(({ const Value t144489 = get(K_65019, NM(101), SITE(96369)); ({ const Value t144490[] = {get(i_65020, NM(64), SITE(96370)), Value(12.0)}; invoke(t144489, NM(6), SITE(96371), t144490, uint32_t(2)); }); }), NM(79), SITE(96372)); !truthy(t144491) ? t144491 : Value(less(get(i_65020, NM(88), SITE(96373)), Value(90.0), 0)); })) ? Value(({ Value t144488 = get(T4_65021, NM(33), SITE(96362)); Jmin(num(t144488), num(({ const Value t144484 = K_65019; ({ const Value t144485[] = {({ const Value t144486 = get(K_65019, NM(101), SITE(96363)); ({ const Value t144487[] = {get(i_65020, NM(64), SITE(96364))}; invoke(t144486, NM(344), SITE(96365), t144487, uint32_t(1)); }); }), get(i_65020, NM(88), SITE(96366))}; invoke(t144484, NM(269), SITE(96367), t144485, uint32_t(2)); }); }))); })) : get(T4_65021, NM(33), SITE(96368))); Value P14_65025 = ({ const Value t144492[] = {K_65019, get(T4_65021, NM(90), SITE(96374)), add(y_65024, Value(1.0)), get(T4_65021, NM(200), SITE(96375)), get(T4_65021, NM(204), SITE(96376)), dir_65023}; call(G.pen5_2079, undefined, t144492, uint32_t(6)); });
if (less(y_65024, Value((num(get(T4_65021, NM(33), SITE(96377))) - 1.0)), 0)) {
(void)({ const Value t144493 = P14_65025; ({ const Value t144494[] = {Value((-num(w_65022))), Value((-7.0)), Value((num(w_65022) * 2.0)), Value(7.05), ({ const Value t144496 = ({ const Value t144495[] = {K_65019}; call(G.near6_2076, undefined, t144495, uint32_t(1)); }); ({ const Value t144497[] = {listed({Value(142.0), Value(134.0), Value(122.0)})}; call(t144496, undefined, t144497, uint32_t(1)); }); }), Value(false)}; invoke(t144493, NM(212), SITE(96378), t144494, uint32_t(6)); }); });
}
return P14_65025;
}
// underlorry 71398
Value w10696(const Call& c) { Globals& G = *now_; (void)c;     Value K_65640 = c[0]; Value q2_65641 = c[1]; Value T4_65642 = c[2]; 
const Value t146479 = T4_65642; needObject(t146479); Value r_65643 = get(t146479, NM(108), SITE(97655)); Value m3_65644 = get(t146479, NM(200), SITE(97656)); Value P14_65645 = ({ const Value t146480[] = {K_65640, get(T4_65642, NM(0), SITE(97657)), get(T4_65642, NM(33), SITE(97658)), m3_65644, get(T4_65642, NM(205), SITE(97659))}; call(G.pen5_2079, undefined, t146480, uint32_t(5)); }); Value f3_65646 = get(T4_65642, NM(143), SITE(97660)); Value H6_65647 = (less(get(q2_65641, NM(88), SITE(97663)), Value(52.0), 0) ? get(get(K_65640, NM(101), SITE(97661)), NM(344), SITE(97662)) : Value(function(w10697, "", 1, {K_65640, q2_65641}, 2)));
(void)({ const Value t146481 = K_65640; ({ const Value t146482[] = {made(SHAPE(1717), {TX(1982), get(q2_65641, NM(92), SITE(97664)), get(q2_65641, NM(64), SITE(97665)), Value(1.0), Value(0.0), Value(8.3), ({ Value t146483 = listed({TX(7765), TX(7776), TX(7777), TX(7778)}); element(t146483, double(i32(num(get(q2_65641, NM(92), SITE(97666)))) & i32(3.0))); }), TX(7779), Value(0.0), Value(1.0), Value(true)}), get(q2_65641, NM(88), SITE(97667)), H6_65647}; invoke(t146481, NM(1455), SITE(97668), t146482, uint32_t(3)); }); });
double sw_65648 = (0.05 * std::sin((num(get(K_65640, NM(105), SITE(97669))) * 0.8)));
(void)({ const Value t146484 = P14_65645; ({ const Value t146485[] = {listed({listed({Value((-1.5)), Value(0.92)}), listed({Value(((-0.2) + sw_65648)), Value(0.12), Value(2.1), Value(0.92)}), listed({Value(((-0.2) + sw_65648)), Value((-0.04)), Value((-1.5)), Value(0.92)})}), ({ const Value t146486[] = {listed({Value(206.0), Value(170.0), Value(86.0)})}; call(f3_65646, undefined, t146486, uint32_t(1)); })}; invoke(t146484, NM(461), SITE(97670), t146485, uint32_t(2)); }); });
(void)({ const Value t146487 = P14_65645; ({ const Value t146488[] = {listed({listed({Value((-0.9)), Value(0.62)}), listed({Value(sw_65648), Value(0.34), Value(1.2), Value(0.62)})}), null, ({ const Value t146489[] = {listed({Value(84.0), Value(100.0), Value(128.0)})}; call(f3_65646, undefined, t146489, uint32_t(1)); })}; invoke(t146487, NM(461), SITE(97671), t146488, uint32_t(3)); }); });
(void)({ const Value t146490 = P14_65645; ({ const Value t146491[] = {Value((-0.96)), Value(0.66), Value(0.12), ({ const Value t146492[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_65646, undefined, t146492, uint32_t(1)); })}; invoke(t146490, NM(215), SITE(97672), t146491, uint32_t(4)); }); });
(void)({ const Value t146493 = P14_65645; ({ const Value t146494[] = {listed({listed({Value(5.2), Value(0.0)}), listed({Value(5.9), Value(0.9)}), listed({Value(6.6), Value(0.0)})}), ({ const Value t146495[] = {listed({Value(192.0), Value(72.0), Value(54.0)})}; call(f3_65646, undefined, t146495, uint32_t(1)); })}; invoke(t146493, NM(211), SITE(97673), t146494, uint32_t(2)); }); });
if (less(({ const Value t146496[] = {Value(1.0)}; call(r_65643, undefined, t146496, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t146497 = K_65640; ({ const Value t146498[] = {Value((num(get(q2_65641, NM(64), SITE(97674))) - 5.6)), get(q2_65641, NM(88), SITE(97675)), ({ Obj* t146499 = object(3); copyInto(t146499, ({ const Value t146500 = K_65640; ({ const Value t146501[] = {get(q2_65641, NM(92), SITE(97676))}; invoke(t146500, NM(330), SITE(97677), t146501, uint32_t(1)); }); })); t146499->put(NM(95), TX(857)); t146499->put(NM(517), TX(1035)); Value{t146499}; })}; invoke(t146497, NM(107), SITE(97678), t146498, uint32_t(3)); }); });
}
return undefined;
}
// glow 71541
Value w10708(const Call& c) { Globals& G = *now_; (void)c;     Value K_65754 = c[0]; Value q2_65755 = c[1]; Value T4_65756 = c[2]; 
const Value t146794 = K_65754; needObject(t146794); Value c2_65757 = get(t146794, NM(110), SITE(97883)); Value css11_65758 = get(t146794, NM(198), SITE(97884)); Value L3_65759 = get(t146794, NM(154), SITE(97885)); Value time_65760 = get(t146794, NM(105), SITE(97886));
if (less(get(get(K_65754, NM(102), SITE(97887)), NM(83), SITE(97888)), Value(0.3), 1)) {
return undefined;
}
{ double j_65761 = 0.0;
for (; (j_65761 < 26.0); (j_65761 = (j_65761 + 1.0))) {
{
double p_65762 = Jpow(Jmax(0.0, std::sin(({ double t146799 = ({ double t146796 = (num(time_65760) * 1.9); (t146796 + (truthy(Jmod(j_65761, 5.0)) ? 0.0 : 1.6)); }); (t146799 + (0.3 * num(({ const Value t146797 = T4_65756; ({ const Value t146798[] = {Value((60.0 + j_65761))}; invoke(t146797, NM(108), SITE(97889), t146798, uint32_t(1)); }); })))); }))), 3.0);
if ((p_65762 < 0.05)) {
continue;
}
const Value t146807 = listOf(({ const Value t146800 = T4_65756; ({ const Value t146801[] = {({ Value t146806 = ({ Value t146804 = get(q2_65755, NM(64), SITE(97890)); add(t146804, Value(((num(({ const Value t146802 = T4_65756; ({ const Value t146803[] = {Value((3.0 + j_65761))}; invoke(t146802, NM(108), SITE(97891), t146803, uint32_t(1)); }); })) - 0.5) * 34.0))); }); add(t146806, Value((0.8 * std::sin(({ double t146805 = (num(time_65760) * 0.3); (t146805 + j_65761); }))))); })}; invoke(t146800, NM(6), SITE(97892), t146801, uint32_t(1)); }); })); Value x_65763 = element(t146807, 0.0); Value y_65764 = element(t146807, 1.0); double h4_65765 = ({ double t146812 = ({ double t146810 = (0.6 + (5.5 * num(({ const Value t146808 = T4_65756; ({ const Value t146809[] = {Value((30.0 + j_65761))}; invoke(t146808, NM(108), SITE(97893), t146809, uint32_t(1)); }); })))); (t146810 * num(get(T4_65756, NM(200), SITE(97894)))); }); (t146812 + (std::sin(({ double t146811 = (num(time_65760) * 0.5); (t146811 + (j_65761 * 2.0)); })) * 2.0)); });
(void)({ const Value t146814 = ({ const Value t146813[] = {listed({Value(206.0), Value(255.0), Value(130.0)}), Value(((0.16 * p_65762) * num(get(L3_65759, NM(189), SITE(97895)))))}; call(css11_65758, undefined, t146813, uint32_t(2)); }); set(c2_65757, NM(49), t146814, SITE(97896)); t146814; });
(void)({ const Value t146815 = c2_65757; invoke(t146815, NM(141), SITE(97897), nullptr, uint32_t(0)); });
(void)({ const Value t146816 = c2_65757; ({ const Value t146817[] = {x_65763, Value((num(y_65764) - h4_65765)), Value(2.8), Value(0.0), Value(G.TAU38_2068)}; invoke(t146816, NM(158), SITE(97898), t146817, uint32_t(5)); }); });
(void)({ const Value t146818 = c2_65757; invoke(t146818, NM(143), SITE(97899), nullptr, uint32_t(0)); });
(void)({ const Value t146820 = ({ const Value t146819[] = {listed({Value(230.0), Value(255.0), Value(170.0)}), Value(((0.95 * p_65762) * num(get(L3_65759, NM(189), SITE(97900)))))}; call(css11_65758, undefined, t146819, uint32_t(2)); }); set(c2_65757, NM(49), t146820, SITE(97901)); t146820; });
(void)({ const Value t146821 = c2_65757; ({ const Value t146822[] = {Value((num(x_65763) - 0.7)), Value(((num(y_65764) - h4_65765) - 0.7)), Value(1.4), Value(1.4)}; invoke(t146821, NM(243), SITE(97902), t146822, uint32_t(4)); }); });
}
} }
return undefined;
}
// oilpalm 72180
Value w10749(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66029 = c[0]; 
Value bark2_66030 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.042)), Value(0.3)}), listed({Value((-0.052)), Value(0.46)}), listed({Value(0.052), Value(0.46)}), listed({Value(0.042), Value(0.3)}), listed({Value(0.05), Value(0.0)})}); Value m3_66031 = listed({bark2_66030});
{ double i_66033 = 0.0;
for (; (i_66033 < 13.0); (i_66033 = (i_66033 + 1.0))) {
{
double u_66034 = (i_66033 / 12.0); Value a2_66035 = ({ Value t147538 = ({ const Value t147536[] = {Value((-0.2)), Value((M_PI + 0.2)), Value(u_66034)}; call(G.mix_26, undefined, t147536, uint32_t(3)); }); add(t147538, Value((0.1 * (num(({ const Value t147537[] = {s2_66029, Value(i_66033)}; call(G.hash_29, undefined, t147537, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t147539 = m3_66031; ({ const Value t147540[] = {({ const Value t147541[] = {Value(0.0), Value(0.48), a2_66035, Value((0.5 + (0.08 * num(({ const Value t147542[] = {s2_66029, Value(i_66033), Value(2.0)}; call(G.hash_29, undefined, t147542, uint32_t(3)); }))))), Value((0.16 + (0.22 * std::fabs(std::cos(num(a2_66035)))))), Value(0.055), Value(4.0)}; call(G.frond_2094, undefined, t147541, uint32_t(7)); })}; invoke(t147539, NM(5), SITE(98444), t147540, uint32_t(1)); }); });
}
} }
Value g_66032 = ({ const Value t147543[] = {m3_66031}; call(G.many3_2089, undefined, t147543, uint32_t(1)); });
(void)({ const Value t147544 = bark2_66030; set(g_66032, NM(195), t147544, SITE(98445)); t147544; });
(void)({ const double t147545 = 14.0; set(g_66032, NM(1403), Value(t147545), SITE(98446)); t147545; });
(void)({ const Value t147546 = listed({listed({Value((-0.04)), Value(0.0)}), listed({Value((-0.04)), Value(0.4)}), listed({Value((-0.5)), Value(0.34)}), listed({Value((-0.42)), Value(0.62)}), listed({Value((-0.2)), Value(0.84)}), listed({Value(0.0), Value(0.98)}), listed({Value(0.2), Value(0.84)}), listed({Value(0.42), Value(0.62)}), listed({Value(0.5), Value(0.34)}), listed({Value(0.04), Value(0.4)}), listed({Value(0.04), Value(0.0)})}); set(g_66032, NM(312), t147546, SITE(98447)); t147546; });
return g_66032;
}
// kampung 73407
Value w10818(const Call& c) { Globals& G = *now_; (void)c;     Value K_66560 = c[0]; Value i_66561 = c[1]; Value T4_66562 = c[2]; 
const Value t149089 = T4_66562; needObject(t149089); Value r_66563 = get(t149089, NM(108), SITE(99323)); Value P14_66564 = ({ const Value t149090[] = {K_66560, T4_66562, Value((less(({ const Value t149091[] = {Value(1.0)}; call(r_66563, undefined, t149091, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)}; call(G.P0_2149, undefined, t149090, uint32_t(4)); }); double n3_66565 = (2.0 + double(i32((num(({ const Value t149092[] = {Value(2.0)}; call(r_66563, undefined, t149092, uint32_t(1)); })) * 2.0)) | i32(0.0)));
Box* a2_66566 = box(Value(((-n3_66565) * 8.6)));
(void)({ const Value t149093[] = {K_66560, P14_66564, Value((num(a2_66566->v) - 3.0)), Value(13.0), Value(4.0), ({ const Value t149094 = T4_66562; ({ const Value t149095[] = {listed({Value(92.0), Value(110.0), Value(68.0)})}; invoke(t149094, NM(206), SITE(99324), t149095, uint32_t(1)); }); })}; call(G.plant3_2123, undefined, t149093, uint32_t(6)); });
{ double j_66567 = 0.0;
for (; (j_66567 < n3_66565); (j_66567 = (j_66567 + 1.0))) {
{
double w_66568 = (9.0 + (2.6 * num(({ const Value t149097[] = {Value((10.0 + j_66567))}; call(r_66563, undefined, t149097, uint32_t(1)); })))); double up6_66569 = 1.4; Value wall4_66570 = ({ const Value t149098 = T4_66562; ({ const Value t149099[] = {({ Value t149101 = listed({listed({Value(122.0), Value(162.0), Value(172.0)}), listed({Value(206.0), Value(188.0), Value(140.0)}), listed({Value(150.0), Value(176.0), Value(128.0)}), listed({Value(206.0), Value(148.0), Value(116.0)}), listed({Value(120.0), Value(84.0), Value(62.0)})}); element(t149101, double(i32((num(({ const Value t149100[] = {Value((20.0 + j_66567))}; call(r_66563, undefined, t149100, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t149098, NM(206), SITE(99325), t149099, uint32_t(1)); }); }); Value trim_66571 = ({ const Value t149102 = T4_66562; ({ const Value t149103[] = {listed({Value(234.0), Value(230.0), Value(214.0)})}; invoke(t149102, NM(206), SITE(99326), t149103, uint32_t(1)); }); }); Value roof4_66572 = ({ const Value t149104 = T4_66562; ({ const Value t149105[] = {({ Value t149107 = listed({listed({Value(158.0), Value(90.0), Value(70.0)}), listed({Value(126.0), Value(128.0), Value(128.0)}), listed({Value(146.0), Value(78.0), Value(62.0)})}); element(t149107, double(i32((num(({ const Value t149106[] = {Value((30.0 + j_66567))}; call(r_66563, undefined, t149106, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t149104, NM(206), SITE(99327), t149105, uint32_t(1)); }); });
(void)({ const Value t149108 = P14_66564; ({ const Value t149109[] = {({ const Value t149110 = global(NM(136), SITE(99328)); ({ const Value t149111[] = {made(SHAPE(10), {Value(6.0)}), Value(function(w10819, "", 2, {Value(reinterpret_cast<uint64_t>(a2_66566), 0), Value(w_66568), Value(up6_66569)}, 2))}; invoke(t149110, NM(80), SITE(99329), t149111, uint32_t(2)); }); }), ({ const Value t149112 = T4_66562; ({ const Value t149113[] = {listed({Value(170.0), Value(164.0), Value(150.0)})}; invoke(t149112, NM(206), SITE(99330), t149113, uint32_t(1)); }); }), Value(Jmax(1.3, (0.34 * num(get(T4_66562, NM(200), SITE(99331))))))}; invoke(t149108, NM(213), SITE(99332), t149109, uint32_t(3)); }); });
(void)({ const Value t149114 = P14_66564; ({ const Value t149115[] = {a2_66566->v, Value(up6_66569), Value(w_66568), Value(2.8), wall4_66570}; invoke(t149114, NM(212), SITE(99333), t149115, uint32_t(5)); }); });
{ double e_66575 = 0.0;
for (; (e_66575 < 4.0); (e_66575 = (e_66575 + 1.0))) {
{
double x_66576 = num(({ Value t149117 = add(a2_66566->v, Value(0.7)); add(t149117, Value(((e_66575 * (w_66568 - 1.2)) / 4.0))); }));
(void)({ const Value t149118 = P14_66564; ({ const Value t149119[] = {Value(x_66576), Value((up6_66569 + 0.25)), Value(1.1), Value(2.1), ({ const Value t149120[] = {K_66560, ({ const Value t149121[] = {Value(({ double t149122 = (40.0 + (j_66567 * 4.0)); (t149122 + e_66575); }))}; call(r_66563, undefined, t149121, uint32_t(1)); })}; call(G.pane3_2078, undefined, t149120, uint32_t(2)); })}; invoke(t149118, NM(212), SITE(99334), t149119, uint32_t(5)); }); });
(void)({ const Value t149123 = P14_66564; ({ const Value t149124[] = {listed({listed({listed({Value((x_66576 + 0.55)), Value((up6_66569 + 0.25))}), listed({Value((x_66576 + 0.55)), Value((up6_66569 + 2.35))})}), listed({listed({Value(x_66576), Value((up6_66569 + 0.9))}), listed({Value((x_66576 + 1.1)), Value((up6_66569 + 0.9))})})}), trim_66571, Value(0.8)}; invoke(t149123, NM(213), SITE(99335), t149124, uint32_t(3)); }); });
}
} }
(void)({ const Value t149125 = P14_66564; ({ const Value t149126[] = {listed({listed({Value((num(a2_66566->v) - 1.0)), Value((up6_66569 + 2.6))}), listed({add(a2_66566->v, Value(1.6)), Value((up6_66569 + 5.4))}), listed({Value((num(add(a2_66566->v, Value(w_66568))) - 1.6)), Value((up6_66569 + 5.4))}), listed({add(add(a2_66566->v, Value(w_66568)), Value(1.0)), Value((up6_66569 + 2.6))})}), roof4_66572}; invoke(t149125, NM(211), SITE(99336), t149126, uint32_t(2)); }); });
(void)({ const Value t149127 = P14_66564; ({ const Value t149128[] = {listed({listed({add(a2_66566->v, Value((w_66568 * 0.3))), Value((up6_66569 + 2.6))}), listed({add(a2_66566->v, Value((w_66568 * 0.5))), Value((up6_66569 + 4.8))}), listed({add(a2_66566->v, Value((w_66568 * 0.7))), Value((up6_66569 + 2.6))})}), wall4_66570}; invoke(t149127, NM(211), SITE(99337), t149128, uint32_t(2)); }); });
(void)({ const Value t149129 = P14_66564; ({ const Value t149130[] = {listed({listed({listed({add(a2_66566->v, Value((w_66568 * 0.27))), Value((up6_66569 + 2.5))}), listed({add(a2_66566->v, Value((w_66568 * 0.5))), Value((up6_66569 + 5.0))}), listed({add(a2_66566->v, Value((w_66568 * 0.73))), Value((up6_66569 + 2.5))})})}), trim_66571, Value(Jmax(1.0, (0.16 * num(get(T4_66562, NM(200), SITE(99338))))))}; invoke(t149129, NM(213), SITE(99339), t149130, uint32_t(3)); }); });
(void)({ const Value t149131 = P14_66564; ({ const Value t149132[] = {listed({listed({Value((num(a2_66566->v) - 2.6)), Value(0.0)}), listed({Value((num(a2_66566->v) - 2.2)), Value(0.9), Value((num(a2_66566->v) - 0.4)), Value((up6_66569 + 0.5))}), listed({a2_66566->v, Value((up6_66569 + 0.5))}), listed({a2_66566->v, Value(0.0)})}), ({ const Value t149133 = T4_66562; ({ const Value t149134[] = {listed({Value(216.0), Value(208.0), Value(188.0)})}; invoke(t149133, NM(206), SITE(99340), t149134, uint32_t(1)); }); })}; invoke(t149131, NM(461), SITE(99341), t149132, uint32_t(2)); }); });
(void)({ const Value t149135 = P14_66564; ({ const Value t149136[] = {listed({listed({listed({Value((num(a2_66566->v) - 2.0)), Value(0.4)}), listed({a2_66566->v, Value(0.4)})}), listed({listed({Value((num(a2_66566->v) - 1.4)), Value(0.8)}), listed({a2_66566->v, Value(0.8)})})}), ({ const Value t149137 = T4_66562; ({ const Value t149138[] = {listed({Value(176.0), Value(92.0), Value(74.0)})}; invoke(t149137, NM(206), SITE(99342), t149138, uint32_t(1)); }); }), Value(1.0)}; invoke(t149135, NM(213), SITE(99343), t149136, uint32_t(3)); }); });
if (less(({ const Value t149139[] = {Value((50.0 + j_66567))}; call(r_66563, undefined, t149139, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t149140[] = {K_66560, ({ Value t149142 = get(i_66561, NM(64), SITE(99344)); add(t149142, Value(({ Value t149141 = get(P14_66564, NM(96), SITE(99345)); (num(t149141) * num(add(a2_66566->v, Value((w_66568 * 0.5))))); }))); }), Value((num(get(i_66561, NM(88), SITE(99346))) - 1.6)), Value(double(i32(num(({ double t149143 = j_66567; add(Value(t149143), get(i_66561, NM(86), SITE(99347))); }))) & i32(7.0)))}; call(G.scoot_2136, undefined, t149140, uint32_t(4)); });
}
(void)({ const Value t149144[] = {K_66560, P14_66564, add(add(a2_66566->v, Value(w_66568)), Value(1.6)), Value((9.0 + (3.0 * num(({ const Value t149145[] = {Value((60.0 + j_66567))}; call(r_66563, undefined, t149145, uint32_t(1)); }))))), Value((2.0 + j_66567)), ({ const Value t149146 = T4_66562; ({ const Value t149147[] = {listed({Value(95.0), Value(114.0), Value(70.0)})}; invoke(t149146, NM(206), SITE(99348), t149147, uint32_t(1)); }); })}; call(G.plant3_2123, undefined, t149144, uint32_t(6)); });
(void)(a2_66566->v = ({ Value t149149 = a2_66566->v; add(t149149, Value(((w_66568 + 5.0) + (2.0 * num(({ const Value t149148[] = {Value((70.0 + j_66567))}; call(r_66563, undefined, t149148, uint32_t(1)); })))))); }));
}
} }
if (less(get(get(K_66560, NM(154), SITE(99349)), NM(189), SITE(99350)), Value(0.01), 1)) {
(void)({ const Value t149150[] = {K_66560, P14_66564, listed({listed({Value((((-n3_66565) * 8.6) - 0.4)), Value(3.4)})}), G.WARM12_2146, Value(1.0), Value(2.4)}; call(G.lampRow_2129, undefined, t149150, uint32_t(6)); });
}
return undefined;
}
// atlas 73979
Value w10873(const Call& c) { Globals& G = *now_; (void)c;     Value X_66977 = c[0]; Value z_66978 = c[1]; Value base9_66979 = c[2]; Value k_66980 = c[3]; Value sd_66981 = c[4]; 
Value n3_66982 = ({ const Value t150204[] = {sd_66981, k_66980, X_66977, z_66978}; call(G.roll_2194, undefined, t150204, uint32_t(4)); }); double off3_66983 = Jmax(0.0, (num(z_66978) - 45.0)); double low9_66984 = (({ double t150210 = (num(base9_66979) - ({ double t150207 = (5.0 * num(({ const Value t150205[] = {z_66978, Value(60.0), Value(110.0)}; call(G.ease_28, undefined, t150205, uint32_t(3)); }))); (t150207 * (1.0 - num(({ const Value t150206[] = {z_66978, Value(260.0), Value(420.0)}; call(G.ease_28, undefined, t150206, uint32_t(3)); })))); })); (t150210 + ({ Value t150209 = ({ const Value t150208[] = {z_66978, Value(260.0), Value(900.0)}; call(G.ease_28, undefined, t150208, uint32_t(3)); }); (num(t150209) * (34.0 + (30.0 * num(n3_66982)))); })); }) + (Jmin(off3_66983, 4000.0) * 0.02));
if (less(z_66978, Value(3000.0), 0)) {
return Value((low9_66984 + (less(z_66978, Value(1000.0), 1) ? (60.0 * num(({ const Value t150211[] = {({ const Value t150212[] = {sd_66981, add(k_66980, Value(300.0)), Value((num(X_66977) / ((num(z_66978) * 0.1) + 200.0)))}; call(G.noise_30, undefined, t150212, uint32_t(3)); }), Value(0.05), Value(0.16)}; call(G.ease_28, undefined, t150211, uint32_t(3)); }))) : 0.0)));
}
Value a2_66985 = ({ const Value t150213[] = {sd_66981, k_66980, Value((num(X_66977) / ((num(z_66978) * 0.13) + 900.0)))}; call(G.ridge4_2195, undefined, t150213, uint32_t(3)); }); Value b_66986 = ({ const Value t150214[] = {sd_66981, add(k_66980, Value(40.0)), Value((num(X_66977) / ((num(z_66978) * 0.04) + 260.0)))}; call(G.ridge4_2195, undefined, t150214, uint32_t(3)); });
return Value((low9_66984 + ({ double t150216 = (less(z_66978, Value(7000.0), 0) ? 300.0 : (less(z_66978, Value(13000.0), 0) ? 1150.0 : 2500.0)); (t150216 * ({ double t150215 = (0.3 + (0.55 * Jpow(num(a2_66985), 1.5))); (t150215 + ((0.2 * num(b_66986)) * num(b_66986))); })); })));
}
// function 74639
Value w10905(const Call& c) { (void)c;   const Value K_67201 = c.fn->held_()[0]; const Value i_67202 = c.fn->held_()[1];   
{ double e_67214 = 0.0;
for (; (e_67214 < 3.0); (e_67214 = (e_67214 + 1.0))) {
(void)({ Value t150875 = ({ Value t150873 = add(get(i_67202, NM(64), SITE(100385)), Value(27.0)); add(t150873, Value((e_67214 * 1.3))); }); double t150876 = (num(get(i_67202, NM(88), SITE(100386))) - 1.6); Value t150877 = ({ Value t150874 = get(i_67202, NM(86), SITE(100387)); add(t150874, Value(e_67214)); }); f2802(K_67201, t150875, Value(t150876), t150877, (truthy(double(i32(e_67214) & i32(1.0))) ? (-1.0) : 1.0), undefined); });
} }
return undefined;
}
// function 74865
Value w10928(const Call& c) { (void)c;     Value __67394 = c[0]; Value e_67395 = c[1]; 
return listed({listed({Value(((-6.8) + (num(e_67395) * 1.4))), Value(1.0)}), listed({Value(((-7.2) + (num(e_67395) * 1.44))), Value((4.2 + (0.1 * Jmod(num(e_67395), 3.0))))})});
}
// grapepickers 75109
Value w10952(const Call& c) { Globals& G = *now_; (void)c;     Value K_67555 = c[0]; Value q2_67556 = c[1]; Value T4_67557 = c[2]; 
Value f3_67558 = get(T4_67557, NM(143), SITE(101025));
{ double j_67560 = 0.0;
for (; (j_67560 < 4.0); (j_67560 = (j_67560 + 1.0))) {
(void)({ const Value t151971 = K_67555; ({ const Value t151972[] = {Value(({ double t151973 = (num(get(q2_67556, NM(64), SITE(101026))) - 6.0); (t151973 + (j_67560 * 3.2)); })), ({ Value t151974 = get(q2_67556, NM(88), SITE(101027)); add(t151974, Value(double(i32(j_67560) & i32(1.0)))); }), ({ Obj* t151975 = object(5); copyInto(t151975, ({ const Value t151976 = K_67555; ({ const Value t151977[] = {({ Value t151978 = get(q2_67556, NM(92), SITE(101028)); add(t151978, Value(j_67560)); })}; invoke(t151976, NM(330), SITE(101029), t151977, uint32_t(1)); }); })); t151975->put(NM(95), TX(616)); t151975->put(NM(96), Value((truthy(double(i32(j_67560) & i32(1.0))) ? (-1.0) : 1.0))); t151975->put(NM(125), Value(1.0)); t151975->put(NM(126), ({ Value t151979 = listed({TX(7725), TX(7695), TX(7837)}); element(t151979, Jmod(j_67560, 3.0)); })); Value{t151975}; })}; invoke(t151971, NM(107), SITE(101030), t151972, uint32_t(3)); }); });
} }
Value P14_67559 = ({ const Value t151980[] = {K_67555, get(T4_67557, NM(0), SITE(101031)), get(T4_67557, NM(33), SITE(101032)), get(T4_67557, NM(200), SITE(101033)), get(T4_67557, NM(205), SITE(101034))}; call(G.pen5_2079, undefined, t151980, uint32_t(5)); });
{ double e_67561 = 0.0;
for (; (e_67561 < 5.0); (e_67561 = (e_67561 + 1.0))) {
{
(void)({ const Value t151982 = P14_67559; ({ const Value t151983[] = {Value((4.6 + (Jmod(e_67561, 3.0) * 0.72))), Value((double(i32((e_67561 / 3.0)) | i32(0.0)) * 0.36)), Value(0.66), Value(0.34), ({ const Value t151984[] = {listed({Value(206.0), Value(96.0), Value(60.0)})}; call(f3_67558, undefined, t151984, uint32_t(1)); })}; invoke(t151982, NM(212), SITE(101035), t151983, uint32_t(5)); }); });
(void)({ const Value t151985 = P14_67559; ({ const Value t151986[] = {({ const Value t151987[] = {Value(double(i32(num(({ Value t151988 = get(q2_67556, NM(92), SITE(101036)); add(t151988, Value(e_67561)); }))) & i32(255.0))), Value((4.93 + (Jmod(e_67561, 3.0) * 0.72))), Value(((double(i32((e_67561 / 3.0)) | i32(0.0)) * 0.36) + 0.36)), Value(0.27), Value(0.1), Value(9.0), Value(0.3)}; call(G.blob2_2093, undefined, t151987, uint32_t(7)); }), ({ const Value t151989[] = {listed({Value(92.0), Value(60.0), Value(96.0)})}; call(f3_67558, undefined, t151989, uint32_t(1)); }), Value(false)}; invoke(t151985, NM(211), SITE(101037), t151986, uint32_t(3)); }); });
}
} }
(void)({ const Value t151990 = K_67555; ({ const Value t151991[] = {made(SHAPE(430), {TX(1781), add(get(q2_67556, NM(64), SITE(101038)), Value(10.6)), Value((-1.0)), Value(0.0), Value(3.6), TX(7838), Value(0.0), Value(1.0), Value(true)}), get(q2_67556, NM(88), SITE(101039)), Value(function(w10953, "", 1, {q2_67556, K_67555}, 2))}; invoke(t151990, NM(1455), SITE(101040), t151991, uint32_t(3)); }); });
return undefined;
}
// snowline 76279
Value w11034(const Call& c) { Globals& G = *now_; (void)c;     Value d_67883 = c[0]; 
return Value((2600.0 + (1550.0 * num(({ const Value t152586[] = {Value(std::fabs((Jmod(num(add(d_67883, Value(145.0))), 365.0) - 182.5))), Value(20.0), Value(140.0)}; call(G.ease_28, undefined, t152586, uint32_t(3)); })))));
}
// function 76875
Value w11083(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_68004 = c.fn->held_()[0];   
return ({ const Value t152999[] = {S37_68004, Value(2.6), Value(1.0), made(SHAPE(3), {TX(49), Value((-1.0))})}; call(G.sit_2254, undefined, t152999, uint32_t(4)); });
}
// function 77191
Value w11135(const Call& c) { Globals& G = *now_; (void)c;     Value e_68238 = c[0]; 
return ({ const Value t153468 = ({ const Value t153467[] = {e_68238}; call(G.early_2283, undefined, t153467, uint32_t(1)); }); !truthy(t153468) ? t153468 : Value(less(get(get(e_68238, NM(102), SITE(101852)), NM(83), SITE(101853)), Value(0.3), 0)); });
}
// float 78024
Value w11170(const Call& c) { Globals& G = *now_; (void)c;     Value K_68294 = c[0]; Value i_68295 = c[1]; Value T4_68296 = c[2]; Value t153541 = c[3]; if (t153541.undef()) t153541 = get(i_68295, NM(88), SITE(101938)); Value z_68297 = t153541; Value t153542 = c[4]; if (t153542.undef()) t153542 = get(T4_68296, NM(90), SITE(101939)); Value x_68298 = t153542; 
(void)({ const double t153543 = 0.9; set(get(K_68294, NM(110), SITE(101940)), NM(144), Value(t153543), SITE(101941)); t153543; });
return ({ const Value t153544[] = {K_68294, x_68298, ({ const Value t153545 = K_68294; ({ const Value t153546[] = {Value(0.0), z_68297}; invoke(t153545, NM(269), SITE(101942), t153546, uint32_t(2)); }); }), Value(({ Value t153547 = get(K_68294, NM(166), SITE(101943)); (num(t153547) / num(add(z_68297, get(K_68294, NM(257), SITE(101944))))); })), get(T4_68296, NM(204), SITE(101945))}; call(G.pen5_2079, undefined, t153544, uint32_t(5)); });
}
// liveoak 78090
Value w11180(const Call& c) { Globals& G = *now_; (void)c;     Value s2_68363 = c[0]; 
Value m3_68364 = listed({listed({listed({Value((-0.07)), Value(0.0)}), listed({Value((-0.05)), Value(0.16)}), listed({Value((-0.08)), Value(0.4)}), listed({Value(0.08), Value(0.4)}), listed({Value(0.05), Value(0.16)}), listed({Value(0.07), Value(0.0)})})});
{ double i_68366 = 0.0;
for (; (i_68366 < 7.0); (i_68366 = (i_68366 + 1.0))) {
{
double u_68367 = (((i_68366 / 6.0) * 2.0) - 1.0);
(void)({ const Value t153631 = m3_68364; ({ const Value t153632[] = {({ const Value t153633[] = {Value(({ double t153634 = (num(s2_68363) * 13.0); (t153634 + i_68366); })), Value((u_68367 * 0.56)), Value(((0.6 - ((0.1 * u_68367) * u_68367)) + (0.06 * num(({ const Value t153635[] = {s2_68363, Value(i_68366)}; call(G.hash_29, undefined, t153635, uint32_t(2)); }))))), Value(0.2), Value(0.16), Value(13.0), Value(0.2)}; call(G.blob2_2093, undefined, t153633, uint32_t(7)); })}; invoke(t153631, NM(5), SITE(101994), t153632, uint32_t(1)); }); });
}
} }
(void)({ const Value t153636 = m3_68364; ({ const Value t153637[] = {({ const Value t153638[] = {s2_68363, Value(0.0), Value(0.8), Value(0.36), Value(0.18), Value(15.0), Value(0.16)}; call(G.blob2_2093, undefined, t153638, uint32_t(7)); })}; invoke(t153636, NM(5), SITE(101995), t153637, uint32_t(1)); }); });
{ double i_68368 = 0.0;
for (; (i_68368 < 13.0); (i_68368 = (i_68368 + 1.0))) {
{
double x_68369 = ({ double t153641 = ((((i_68368 / 12.0) * 2.0) - 1.0) * 0.62); (t153641 + (0.04 * (num(({ const Value t153640[] = {s2_68363, Value(i_68368), Value(8.0)}; call(G.hash_29, undefined, t153640, uint32_t(3)); })) - 0.5))); }); double y_68370 = (0.5 - (0.06 * num(({ const Value t153642[] = {s2_68363, Value(i_68368), Value(6.0)}; call(G.hash_29, undefined, t153642, uint32_t(3)); })))); double L3_68371 = (0.1 + (0.16 * num(({ const Value t153643[] = {s2_68363, Value(i_68368), Value(5.0)}; call(G.hash_29, undefined, t153643, uint32_t(3)); }))));
(void)({ const Value t153644 = m3_68364; ({ const Value t153645[] = {listed({listed({Value((x_68369 - 0.014)), Value(y_68370)}), listed({Value((x_68369 - 0.01)), Value((y_68370 - (L3_68371 * 0.6)))}), listed({Value(x_68369), Value((y_68370 - L3_68371))}), listed({Value((x_68369 + 0.012)), Value((y_68370 - (L3_68371 * 0.5)))}), listed({Value((x_68369 + 0.014)), Value(y_68370)})})}; invoke(t153644, NM(5), SITE(101996), t153645, uint32_t(1)); }); });
}
} }
Value g_68365 = ({ const Value t153646[] = {m3_68364}; call(G.many3_2089, undefined, t153646, uint32_t(1)); });
(void)({ const Value t153647 = listed({listed({Value((-0.07)), Value(0.0)}), listed({Value((-0.045)), Value(0.14)}), listed({Value((-0.05)), Value(0.24)}), listed({Value((-0.34)), Value(0.5)}), listed({Value((-0.31)), Value(0.52)}), listed({Value((-0.02)), Value(0.33)}), listed({Value(0.0), Value(0.56)}), listed({Value(0.02), Value(0.56)}), listed({Value(0.03), Value(0.34)}), listed({Value(0.3), Value(0.52)}), listed({Value(0.33), Value(0.5)}), listed({Value(0.05), Value(0.25)}), listed({Value(0.045), Value(0.14)}), listed({Value(0.07), Value(0.0)})}); set(g_68365, NM(195), t153647, SITE(101997)); t153647; });
(void)({ const double t153648 = 24.0; set(g_68365, NM(1403), Value(t153648), SITE(101998)); t153648; });
(void)({ const Value t153649 = listed({listed({Value((-0.06)), Value(0.0)}), listed({Value((-0.06)), Value(0.34)}), listed({Value((-0.72)), Value(0.42)}), listed({Value((-0.66)), Value(0.7)}), listed({Value((-0.2)), Value(0.97)}), listed({Value(0.2), Value(0.98)}), listed({Value(0.66), Value(0.72)}), listed({Value(0.74), Value(0.44)}), listed({Value(0.06), Value(0.34)}), listed({Value(0.06), Value(0.0)})}); set(g_68365, NM(312), t153649, SITE(101999)); t153649; });
return g_68365;
}
// baldcypress 78183
Value w11193(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t153744[] = {Value(5.0), ({ const Value t153745[] = {G.baldcypress_2328}; call(G.mid3_2104, undefined, t153745, uint32_t(1)); })}; call(G.set6_2087, undefined, t153744, uint32_t(2)); });
}
// caneman 79848
Value w11323(const Call& c) { Globals& G = *now_; (void)c;     Value K_69390 = c[0]; Value q2_69391 = c[1]; Value T4_69392 = c[2]; 
(void)({ const Value t156794 = K_69390; ({ const Value t156795[] = {get(q2_69391, NM(64), SITE(103892)), get(q2_69391, NM(88), SITE(103893)), ({ Obj* t156796 = object(5); copyInto(t156796, ({ const Value t156797 = K_69390; ({ const Value t156798[] = {get(q2_69391, NM(92), SITE(103894))}; invoke(t156797, NM(330), SITE(103895), t156798, uint32_t(1)); }); })); t156796->put(NM(95), TX(857)); t156796->put(NM(517), TX(242)); t156796->put(NM(125), Value(2.0)); t156796->put(NM(126), TX(7733)); Value{t156796}; })}; invoke(t156794, NM(107), SITE(103896), t156795, uint32_t(3)); }); });
Value P14_69393 = ({ const Value t156799[] = {K_69390, T4_69392}; call(G.small5_2317, undefined, t156799, uint32_t(2)); });
(void)({ const Value t156800 = P14_69393; ({ const Value t156801[] = {listed({listed({listed({Value(0.3), Value(0.9)}), listed({Value(3.4), Value(2.6)}), listed({Value(3.6), Value((-0.8))})})}), get(T4_69392, NM(205), SITE(103897)), Value(0.9)}; invoke(t156800, NM(213), SITE(103898), t156801, uint32_t(3)); }); });
(void)({ const Value t156802 = P14_69393; ({ const Value t156803[] = {Value((-1.0)), Value(0.0), Value(0.36), Value(0.34), ({ const Value t156804 = T4_69392; ({ const Value t156805[] = {listed({Value(196.0), Value(170.0), Value(110.0)})}; invoke(t156804, NM(143), SITE(103899), t156805, uint32_t(1)); }); })}; invoke(t156802, NM(212), SITE(103900), t156803, uint32_t(5)); }); });
return undefined;
}
// function 81313
Value w11416(const Call& c) { (void)c;     Value __69937 = c[0]; Value e_69938 = c[1]; 
return listed({Value(((-11.0) + (num(e_69938) * 1.8))), Value(3.3)});
}
// function 81758
Value w11459(const Call& c) { (void)c;     const Value t159349 = listOf(c[0]); Value x_70256 = element(t159349, 0.0); Value y_70257 = element(t159349, 1.0); 
return listed({x_70256, add(y_70257, Value(2.0))});
}
// r 82705
Value f11554(double n3_70872, Value K_70863, Value i_70865) { Globals& G = *now_; 
return ({ const Value t161221[] = {get(get(K_70863, NM(101), SITE(106366)), NM(86), SITE(106367)), Value((2720.0 + n3_70872)), i_70865}; call(G.hash_29, undefined, t161221, uint32_t(3)); });
}
// box 84294
Value w11691(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_71243 = c[0]; Value y_71244 = c[1]; Value w_71245 = c[2]; Value h4_71246 = c[3]; Value v_71247 = c[4]; Value t161836 = c[5]; if (t161836.undef()) t161836 = Value(0.34); Value s2_71248 = t161836; 
const Value t161837 = self; needObject(t161837); Value c2_71249 = get(t161837, NM(110), SITE(106825));
if (truthy(v_71247)) {
{
(void)({ const Value t161842 = (!truthy(({ const Value t161840 = global(NM(136), SITE(106827)); ({ const Value t161841[] = {v_71247}; invoke(t161840, NM(1446), SITE(106828), t161841, uint32_t(1)); }); })) ? v_71247 : ({ const Value t161838 = self; ({ const Value t161839[] = {v_71247}; invoke(t161838, NM(529), SITE(106826), t161839, uint32_t(1)); }); })); set(c2_71249, NM(49), t161842, SITE(106829)); t161842; });
(void)({ const Value t161843 = c2_71249; ({ const Value t161844[] = {x_71243, y_71244, w_71245, h4_71246}; invoke(t161843, NM(243), SITE(106830), t161844, uint32_t(4)); }); });
}
}
if (truthy(s2_71248)) {
{
(void)({ const Value t161845 = self; ({ const Value t161846[] = {(equal(s2_71248, Value(true)) ? Value(0.34) : s2_71248)}; invoke(t161845, NM(205), SITE(106831), t161846, uint32_t(1)); }); });
(void)({ const Value t161847 = c2_71249; ({ const Value t161848[] = {x_71243, y_71244, w_71245, h4_71246}; invoke(t161847, NM(338), SITE(106832), t161848, uint32_t(4)); }); });
}
}
return undefined;
}
// line 84305
Value w11692(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_71250 = c[0]; Value v_71251 = c[1]; Value t161849 = c[2]; if (t161849.undef()) t161849 = Value(0.0); Value w_71252 = t161849; Value t161850 = c[3]; if (t161850.undef()) t161850 = Value(1.0); Value a2_71253 = t161850; 
(void)({ const Value t161851 = self; ({ const Value t161852[] = {l_71250}; invoke(t161851, NM(210), SITE(106833), t161852, uint32_t(1)); }); });
if (truthy(v_71251)) {
(void)({ Value t161858 = get(self, NM(110), SITE(106837)); ({ const Value t161857 = (!truthy(({ const Value t161855 = global(NM(136), SITE(106835)); ({ const Value t161856[] = {v_71251}; invoke(t161855, NM(1446), SITE(106836), t161856, uint32_t(1)); }); })) ? v_71251 : ({ const Value t161853 = self; ({ const Value t161854[] = {v_71251, a2_71253}; invoke(t161853, NM(529), SITE(106834), t161854, uint32_t(2)); }); })); set(t161858, NM(140), t161857, SITE(106838)); t161857; }); });
} else {
(void)({ const Value t161859 = self; ({ const Value t161860[] = {(equal(a2_71253, Value(1.0)) ? Value(0.34) : a2_71253)}; invoke(t161859, NM(205), SITE(106839), t161860, uint32_t(1)); }); });
}
(void)({ Value t161862 = get(self, NM(110), SITE(106841)); ({ const double t161861 = Jmax(num(w_71252), (0.8 * num(get(self, NM(1789), SITE(106840))))); set(t161862, NM(144), Value(t161861), SITE(106842)); t161861; }); });
(void)({ const Value t161863 = get(self, NM(110), SITE(106843)); invoke(t161863, NM(145), SITE(106844), nullptr, uint32_t(0)); });
return undefined;
}
// painter 85250
Value w11804(const Call& c) { (void)c;     Value E2_71860 = c[0]; 
if ((less(get(E2_71860, NM(905), SITE(107438)), Value(0.35), 0) || !truthy(get(E2_71860, NM(231), SITE(107439))))) {
return undefined;
}
(void)({ const Value t163161 = E2_71860; ({ const Value t163162[] = {TX(8213), Value(0.0), Value(0.0), Value(2.0), Value(2.0)}; invoke(t163161, NM(427), SITE(107440), t163162, uint32_t(5)); }); });
(void)({ const Value t163163 = E2_71860; ({ const Value t163164[] = {Value(1.0), Value((-0.95)), made(SHAPE(1793), {TX(911), Value(1.0), Value(2.0), TX(8214), Value(0.0)})}; invoke(t163163, NM(891), SITE(107441), t163164, uint32_t(3)); }); });
if (less(({ const Value t163165 = E2_71860; ({ const Value t163166[] = {Value(4.0)}; invoke(t163165, NM(108), SITE(107442), t163166, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t163167 = E2_71860; ({ const Value t163168[] = {Value(2.0), Value((-2.0)), made(SHAPE(3), {TX(753), Value(1.0)})}; invoke(t163167, NM(891), SITE(107443), t163168, uint32_t(3)); }); });
}
return undefined;
}
// mystery 88666
Value w11980(const Call& c) { Globals& G = *now_; (void)c;     Value K_72513 = c[0]; Value i_72514 = c[1]; Value T4_72515 = c[2]; 
const Value t164710 = K_72513; needObject(t164710); Value c2_72516 = get(t164710, NM(110), SITE(108410)); Value L3_72517 = get(t164710, NM(154), SITE(108411)); Value time_72518 = get(t164710, NM(105), SITE(108412)); Value box10_72519 = get(t164710, NM(212), SITE(108413)); Value m3_72520 = get(T4_72515, NM(200), SITE(108414)); Value X_72521 = get(T4_72515, NM(90), SITE(108415)); Value y_72522 = get(T4_72515, NM(33), SITE(108416)); double k_72523 = Jmod(num(get(i_72514, NM(86), SITE(108417))), 5.0); double W8_72524 = (130.0 * num(m3_72520)); double q2_72525 = (0.34 + (0.66 * num(get(L3_72517, NM(189), SITE(108418))))); Value col_72526 = element(listed({listed({Value(150.0), Value(226.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(150.0)}), listed({Value(196.0), Value(170.0), Value(255.0)}), listed({Value(170.0), Value(255.0), Value(214.0)}), listed({Value(255.0), Value(170.0), Value(130.0)})}), k_72523);
if ((less(X_72521, Value((num(get(box10_72519, NM(0), SITE(108419))) - (W8_72524 * 2.4))), 0) || less(X_72521, add(get(K_72513, NM(272), SITE(108420)), Value((W8_72524 * 2.4))), 1))) {
return undefined;
}
Value foot7_72528 = add(y_72522, Value((14.0 * num(m3_72520))));
if ((k_72523 == 0.0)) {
{
double a2_72533 = ((Jpow(Jmax(0.0, std::sin((num(time_72518) * 0.8))), 3.0) * 0.8) + 0.2);
(void)({ const Value t164711[] = {K_72513, X_72521, foot7_72528, Value((W8_72524 * 1.6)), col_72526, Value(((0.85 * q2_72525) * a2_72533))}; call(G.glow2_2080, undefined, t164711, uint32_t(6)); });
(void)({ const Value t164712[] = {K_72513, X_72521, foot7_72528, Value((W8_72524 * 0.6)), G.WHITE20_2681, Value(((0.5 * q2_72525) * a2_72533))}; call(G.glow2_2080, undefined, t164712, uint32_t(6)); });
}
} else {
if ((k_72523 == 1.0)) {
{
double a2_72534 = f11981(5.0, 34.0, 46.0, time_72518, i_72514);
(void)({ const Value t164713[] = {K_72513, X_72521, foot7_72528, Value((W8_72524 * 1.4)), col_72526, Value((0.5 * q2_72525))}; call(G.glow2_2080, undefined, t164713, uint32_t(6)); });
Value g_72535 = ({ const Value t164714 = c2_72516; ({ const Value t164715[] = {Value(0.0), foot7_72528, Value(0.0), get(box10_72519, NM(33), SITE(108421))}; invoke(t164714, NM(233), SITE(108422), t164715, uint32_t(4)); }); });
(void)({ const Value t164716 = g_72535; ({ const Value t164717[] = {Value(0.0), ({ const Value t164718 = K_72513; ({ const Value t164719[] = {col_72526, Value(((0.5 * a2_72534) * q2_72525))}; invoke(t164718, NM(198), SITE(108423), t164719, uint32_t(2)); }); })}; invoke(t164716, NM(234), SITE(108424), t164717, uint32_t(2)); }); });
(void)({ const Value t164720 = g_72535; ({ const Value t164721[] = {Value(1.0), ({ const Value t164722 = K_72513; ({ const Value t164723[] = {col_72526, Value(0.0)}; invoke(t164722, NM(198), SITE(108425), t164723, uint32_t(2)); }); })}; invoke(t164720, NM(234), SITE(108426), t164721, uint32_t(2)); }); });
(void)({ const Value t164724 = g_72535; set(c2_72516, NM(49), t164724, SITE(108427)); t164724; });
(void)({ const Value t164725 = c2_72516; invoke(t164725, NM(141), SITE(108428), nullptr, uint32_t(0)); });
(void)({ const Value t164726 = c2_72516; ({ const Value t164727[] = {Value((num(X_72521) - (5.0 * num(m3_72520)))), foot7_72528}; invoke(t164726, NM(148), SITE(108429), t164727, uint32_t(2)); }); });
(void)({ const Value t164728 = c2_72516; ({ const Value t164729[] = {add(X_72521, Value((5.0 * num(m3_72520)))), foot7_72528}; invoke(t164728, NM(147), SITE(108430), t164729, uint32_t(2)); }); });
(void)({ const Value t164730 = c2_72516; ({ const Value t164731[] = {add(X_72521, Value((12.0 * num(m3_72520)))), get(box10_72519, NM(33), SITE(108431))}; invoke(t164730, NM(147), SITE(108432), t164731, uint32_t(2)); }); });
(void)({ const Value t164732 = c2_72516; ({ const Value t164733[] = {Value((num(X_72521) - (12.0 * num(m3_72520)))), get(box10_72519, NM(33), SITE(108433))}; invoke(t164732, NM(147), SITE(108434), t164733, uint32_t(2)); }); });
(void)({ const Value t164734 = c2_72516; invoke(t164734, NM(143), SITE(108435), nullptr, uint32_t(0)); });
}
} else {
if ((k_72523 == 2.0)) {
{
(void)({ const Value t164735[] = {K_72513, X_72521, foot7_72528, Value((W8_72524 * 1.7)), col_72526, Value((0.7 * q2_72525))}; call(G.glow2_2080, undefined, t164735, uint32_t(6)); });
(void)({ const Value t164738 = ({ const Value t164736 = K_72513; ({ const Value t164737[] = {G.BLACK18_2682, Value(0.8)}; invoke(t164736, NM(198), SITE(108436), t164737, uint32_t(2)); }); }); set(c2_72516, NM(49), t164738, SITE(108437)); t164738; });
{ double e_72536 = 0.0;
for (; (e_72536 < 3.0); (e_72536 = (e_72536 + 1.0))) {
{
double u_72537 = ((Jmod(({ double t164740 = (num(time_72518) * 0.012); (t164740 + (e_72536 / 3.0)); }), 1.0) * 2.0) - 1.0); Value x_72538 = add(X_72521, Value(((u_72537 * W8_72524) * 1.1))); double h4_72539 = ((30.0 + (16.0 * e_72536)) * num(m3_72520)); Value a2_72540 = ({ const Value t164741[] = {Value((1.0 - std::fabs(u_72537))), Value(0.0), Value(0.3)}; call(G.ease_28, undefined, t164741, uint32_t(3)); });
(void)({ const double t164742 = (num(a2_72540) * 0.85); set(c2_72516, NM(163), Value(t164742), SITE(108438)); t164742; });
(void)({ const Value t164743 = c2_72516; invoke(t164743, NM(141), SITE(108439), nullptr, uint32_t(0)); });
(void)({ const Value t164744 = c2_72516; ({ const Value t164745[] = {Value((num(x_72538) - (7.0 * num(m3_72520)))), foot7_72528}; invoke(t164744, NM(148), SITE(108440), t164745, uint32_t(2)); }); });
(void)({ const Value t164746 = c2_72516; ({ const Value t164747[] = {Value((num(x_72538) - (6.0 * num(m3_72520)))), Value((num(foot7_72528) - (h4_72539 * 0.8))), Value((num(x_72538) - (1.6 * num(m3_72520)))), Value((num(foot7_72528) - h4_72539))}; invoke(t164746, NM(329), SITE(108441), t164747, uint32_t(4)); }); });
(void)({ const Value t164748 = c2_72516; ({ const Value t164749[] = {x_72538, Value((num(foot7_72528) - (h4_72539 * 1.12))), add(x_72538, Value((1.6 * num(m3_72520)))), Value((num(foot7_72528) - h4_72539))}; invoke(t164748, NM(329), SITE(108442), t164749, uint32_t(4)); }); });
(void)({ const Value t164750 = c2_72516; ({ const Value t164751[] = {add(x_72538, Value((6.0 * num(m3_72520)))), Value((num(foot7_72528) - (h4_72539 * 0.8))), add(x_72538, Value((7.0 * num(m3_72520)))), foot7_72528}; invoke(t164750, NM(329), SITE(108443), t164751, uint32_t(4)); }); });
(void)({ const Value t164752 = c2_72516; invoke(t164752, NM(143), SITE(108444), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t164753 = 1.0; set(c2_72516, NM(163), Value(t164753), SITE(108445)); t164753; });
}
} else {
if ((k_72523 == 3.0)) {
{
{ double e_72541 = 0.0;
for (; (e_72541 < 5.0); (e_72541 = (e_72541 + 1.0))) {
{
double u_72542 = Jmod(std::floor((num(time_72518) * 0.9)), 8.0); double on13_72543 = (({ Value t164755 = element(listed({Value(0.0), Value(2.0), Value(4.0), Value(2.0), Value(1.0), Value(3.0), Value(3.0), Value(0.0)}), u_72542); equal(t164755, Value(e_72541)); }) ? 1.0 : 0.16); Value x_72544 = add(X_72521, Value((((e_72541 - 2.0) * 22.0) * num(m3_72520))));
(void)({ const Value t164756[] = {K_72513, x_72544, foot7_72528, Value((W8_72524 * 0.5)), ({ Value t164757 = listed({listed({Value(170.0), Value(255.0), Value(214.0)}), listed({Value(255.0), Value(226.0), Value(150.0)}), listed({Value(255.0), Value(160.0), Value(160.0)}), listed({Value(170.0), Value(200.0), Value(255.0)}), listed({Value(220.0), Value(170.0), Value(255.0)})}); element(t164757, e_72541); }), Value(((0.85 * on13_72543) * q2_72525))}; call(G.glow2_2080, undefined, t164756, uint32_t(6)); });
}
} }
}
} else {
{
(void)({ const Value t164758[] = {K_72513, X_72521, foot7_72528, Value(W8_72524), col_72526, Value((0.45 * q2_72525))}; call(G.glow2_2080, undefined, t164758, uint32_t(6)); });
Value d_72545 = ({ const Value t164759 = L3_72517; ({ const Value t164760[] = {listed({Value(196.0), Value(194.0), Value(188.0)})}; invoke(t164759, NM(237), SITE(108446), t164760, uint32_t(1)); }); });
{ double e_72546 = 0.0;
for (; (e_72546 < 46.0); (e_72546 = (e_72546 + 1.0))) {
{
const Value t164763 = listOf(({ double t164762 = e_72546; f48(time_72518, Value(0.035), Value(t164762), get(i_72514, NM(86), SITE(108447))); })); Value u_72547 = element(t164763, 0.0); Value r_72548 = element(t164763, 1.0); double a2_72549 = ({ double t164766 = ({ Value t164765 = ({ const Value t164764[] = {Value(1.0)}; call(r_72548, undefined, t164764, uint32_t(1)); }); (num(t164765) * G.TAU48_2680); }); (t164766 + (num(time_72518) * 0.16)); }); double R3_72550 = (({ double t164768 = (6.0 + (8.0 * num(({ const Value t164767[] = {Value(2.0)}; call(r_72548, undefined, t164767, uint32_t(1)); })))); (t164768 + (46.0 * num(u_72547))); }) * num(m3_72520));
(void)({ const Value t164773 = ({ const Value t164769 = K_72513; ({ const Value t164770[] = {({ const Value t164771 = K_72513; ({ const Value t164772[] = {d_72545, col_72526, Value(0.3)}; invoke(t164771, NM(199), SITE(108448), t164772, uint32_t(3)); }); }), Value((0.6 * std::sin((M_PI * num(u_72547)))))}; invoke(t164769, NM(198), SITE(108449), t164770, uint32_t(2)); }); }); set(c2_72516, NM(49), t164773, SITE(108450)); t164773; });
(void)({ const Value t164774 = c2_72516; ({ const Value t164775[] = {add(X_72521, Value((std::cos(a2_72549) * R3_72550))), Value(((num(foot7_72528) - ((150.0 * num(m3_72520)) * num(u_72547))) + ((std::sin(a2_72549) * R3_72550) * 0.2))), Value(1.6), Value(1.6)}; invoke(t164774, NM(243), SITE(108451), t164775, uint32_t(4)); }); });
}
} }
}
}
}
}
}
return undefined;
}
// rock 89102
Value w12006(const Call& c) { Globals& G = *now_; (void)c;     Value K_72710 = c[0]; Value i_72711 = c[1]; Value B12_72712 = c[2]; Value T4_72713 = c[3]; Value P14_72714 = c[4]; Value mat5_72715 = c[5]; Value F6_72716 = c[6]; 
const Value t165372 = K_72710; needObject(t165372); Value c2_72717 = get(t165372, NM(110), SITE(108771)); Value L3_72718 = get(t165372, NM(154), SITE(108772)); double y_72719 = 5.4;
for (Walk t165373(listed({Value((-12.0)), Value((-4.0)), Value(4.0), Value(12.0)})); t165373.next();) { Value x_72720 = t165373.now();
(void)({ const Value t165374 = P14_72714; ({ const Value t165375[] = {listed({listed({listed({x_72720, Value((y_72719 + 0.4))}), listed({x_72720, Value((y_72719 + 60.0))})})}), ({ const Value t165376[] = {listed({Value(96.0), Value(100.0), Value(104.0)})}; call(mat5_72715, undefined, t165376, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(get(P14_72714, NM(200), SITE(108773))))))}; invoke(t165374, NM(213), SITE(108774), t165375, uint32_t(3)); }); });
}
for (Walk t165377(listed({Value((-13.0)), Value((-6.5)), Value(0.0), Value(6.5), Value(13.0)})); t165377.next();) { Value x_72721 = t165377.now();
{
(void)({ const Value t165379 = ({ const Value t165378[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; call(mat5_72715, undefined, t165378, uint32_t(1)); }); set(c2_72717, NM(140), t165379, SITE(108775)); t165379; });
(void)({ const double t165380 = Jmax(1.0, (0.14 * num(get(P14_72714, NM(200), SITE(108776))))); set(c2_72717, NM(144), Value(t165380), SITE(108777)); t165380; });
(void)({ const Value t165381 = c2_72717; invoke(t165381, NM(141), SITE(108778), nullptr, uint32_t(0)); });
(void)({ const Value t165382 = c2_72717; ({ const Value t165383[] = {({ const Value t165384 = B12_72712; ({ const Value t165385[] = {x_72721}; invoke(t165384, NM(90), SITE(108779), t165385, uint32_t(1)); }); }), ({ const Value t165386 = B12_72712; ({ const Value t165387[] = {Value(y_72719)}; invoke(t165386, NM(207), SITE(108780), t165387, uint32_t(1)); }); })}; invoke(t165382, NM(148), SITE(108781), t165383, uint32_t(2)); }); });
(void)({ const Value t165388 = c2_72717; ({ const Value t165389[] = {({ const Value t165390 = F6_72716; ({ const Value t165391[] = {x_72721}; invoke(t165390, NM(90), SITE(108782), t165391, uint32_t(1)); }); }), ({ const Value t165392 = F6_72716; ({ const Value t165393[] = {Value(y_72719)}; invoke(t165392, NM(207), SITE(108783), t165393, uint32_t(1)); }); })}; invoke(t165388, NM(147), SITE(108784), t165389, uint32_t(2)); }); });
(void)({ const Value t165394 = c2_72717; invoke(t165394, NM(145), SITE(108785), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t165395 = P14_72714; ({ const Value t165396[] = {({ Arr* t165397 = array(3); t165397->push(listed({listed({Value((-14.0)), Value((y_72719 + 0.5))}), listed({Value(14.0), Value((y_72719 + 0.5))})})); t165397->push(listed({listed({Value((-14.0)), Value(y_72719)}), listed({Value(14.0), Value(y_72719)})})); spread(t165397, ({ const Value t165398 = global(NM(136), SITE(108786)); ({ const Value t165399[] = {made(SHAPE(10), {Value(14.0)}), Value(function(w12007, "", 2, {Value(y_72719)}, 2))}; invoke(t165398, NM(80), SITE(108787), t165399, uint32_t(2)); }); })); Value{t165397}; }), ({ const Value t165400[] = {listed({Value(176.0), Value(118.0), Value(78.0)})}; call(mat5_72715, undefined, t165400, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(get(P14_72714, NM(200), SITE(108788))))))}; invoke(t165395, NM(213), SITE(108789), t165396, uint32_t(3)); }); });
{ double e_72724 = (-3.0);
for (; (e_72724 <= 3.0); (e_72724 = (e_72724 + 1.0))) {
{
double x_72725 = (e_72724 * 4.0);
(void)({ const Value t165402 = P14_72714; ({ const Value t165403[] = {Value((x_72725 - 0.9)), Value((y_72719 - 0.28)), Value(1.8), Value(0.24), ({ const Value t165404[] = {listed({Value(60.0), Value(64.0), Value(68.0)})}; call(mat5_72715, undefined, t165404, uint32_t(1)); })}; invoke(t165402, NM(212), SITE(108790), t165403, uint32_t(5)); }); });
(void)({ const Value t165407 = ({ const Value t165405 = K_72710; ({ const Value t165406[] = {listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.94)}; invoke(t165405, NM(198), SITE(108791), t165406, uint32_t(2)); }); }); set(c2_72717, NM(49), t165407, SITE(108792)); t165407; });
(void)({ const Value t165408 = c2_72717; ({ const Value t165409[] = {({ const Value t165410 = P14_72714; ({ const Value t165411[] = {Value((x_72725 - 0.8))}; invoke(t165410, NM(90), SITE(108793), t165411, uint32_t(1)); }); }), ({ const Value t165412 = P14_72714; ({ const Value t165413[] = {Value((y_72719 - 0.28))}; invoke(t165412, NM(207), SITE(108794), t165413, uint32_t(1)); }); }), Value((1.6 * num(get(P14_72714, NM(200), SITE(108795))))), Value(Jmax(1.4, (0.07 * num(get(P14_72714, NM(200), SITE(108796))))))}; invoke(t165408, NM(243), SITE(108797), t165409, uint32_t(4)); }); });
(void)({ const Value t165414[] = {K_72710, ({ const Value t165415 = P14_72714; ({ const Value t165416[] = {Value(x_72725)}; invoke(t165415, NM(90), SITE(108798), t165416, uint32_t(1)); }); }), ({ const Value t165417 = P14_72714; ({ const Value t165418[] = {Value((y_72719 - 0.4))}; invoke(t165417, NM(207), SITE(108799), t165418, uint32_t(1)); }); }), Value((2.4 * num(get(P14_72714, NM(200), SITE(108800))))), G.WARM18_2693, Value((0.1 + (0.2 * num(get(L3_72718, NM(189), SITE(108801))))))}; call(G.glow2_2080, undefined, t165414, uint32_t(6)); });
}
} }
(void)({ const Value t165419[] = {K_72710, P14_72714, Value((-13.7)), Value(y_72719), Value(2.6), Value(3.0), mat5_72715}; call(G.vine_2708, undefined, t165419, uint32_t(7)); });
(void)({ const Value t165420[] = {K_72710, P14_72714, Value(13.4), Value(y_72719), Value(1.7), Value(5.0), mat5_72715}; call(G.vine_2708, undefined, t165420, uint32_t(7)); });
return undefined;
}
// greenhouse 89967
Value w12070(const Call& c) { Globals& G = *now_; (void)c;     Value K_73058 = c[0]; Value i_73059 = c[1]; Value T4_73060 = c[2]; 
Value P14_73061 = ({ const Value t166201[] = {K_73058, i_73059, T4_73060}; call(G.begin2_2737, undefined, t166201, uint32_t(3)); }); Value mat5_73062 = ({ const Value t166202[] = {K_73058, T4_73060}; call(G.matOf_2754, undefined, t166202, uint32_t(2)); }); Value k_73063 = get(get(K_73058, NM(154), SITE(109264)), NM(189), SITE(109265));
for (Walk t166203(listed({listed({Value((-19.0)), Value(11.0)}), listed({Value(16.0), Value(9.0)}), listed({Value(0.0), Value(14.0)})})); t166203.next();) { const Value t166204 = listOf(t166203.now()); Value x_73064 = element(t166204, 0.0); Value R3_73065 = element(t166204, 1.0);
(void)f3265(K_73058, P14_73061, x_73064, R3_73065, made(SHAPE(1835), {mat5_73062, add(get(i_73059, NM(86), SITE(109266)), x_73064), listed({Value(255.0), Value(150.0), Value(196.0)}), listed({Value(150.0), Value(160.0), Value(120.0)})}));
}
(void)({ const Value t166205 = P14_73061; ({ const Value t166206[] = {Value(26.0), Value(0.0), Value(8.0), Value(4.0), ({ const Value t166207[] = {listed({Value(172.0), Value(104.0), Value(72.0)})}; call(mat5_73062, undefined, t166207, uint32_t(1)); })}; invoke(t166205, NM(212), SITE(109267), t166206, uint32_t(5)); }); });
(void)({ const Value t166208 = P14_73061; ({ const Value t166209[] = {Value(36.5), Value(3.0), Value(2.6), ({ const Value t166210[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_73062, undefined, t166210, uint32_t(1)); }), Value(true)}; invoke(t166208, NM(215), SITE(109268), t166209, uint32_t(5)); }); });
(void)({ const Value t166211 = P14_73061; ({ const Value t166212[] = {TX(8264), Value(30.0), Value(1.6), Value(1.3), ({ const Value t166213 = K_73058; ({ const Value t166214[] = {({ const Value t166215 = K_73058; ({ const Value t166216[] = {({ const Value t166217 = mat5_73062; ({ const Value t166218[] = {G.WHITE22_2727}; invoke(t166217, NM(1611), SITE(109269), t166218, uint32_t(1)); }); }), G.MINT2_2733, Value((0.7 * num(k_73063)))}; invoke(t166215, NM(199), SITE(109270), t166216, uint32_t(3)); }); }), Value(0.95)}; invoke(t166213, NM(198), SITE(109271), t166214, uint32_t(2)); }); })}; invoke(t166211, NM(60), SITE(109272), t166212, uint32_t(5)); }); });
(void)({ const Value t166219[] = {K_73058, add(get(i_73059, NM(64), SITE(109273)), Value(24.0)), Value((num(get(i_73059, NM(88), SITE(109274))) - 2.0)), made(SHAPE(1822), {Value((-1.0)), TX(616), listed({Value(110.0), Value(150.0), Value(104.0)})})}; call(G.who_2747, undefined, t166219, uint32_t(4)); });
return undefined;
}
// bigflag 90083
Value w12079(const Call& c) { Globals& G = *now_; (void)c;     Value K_73135 = c[0]; Value q2_73136 = c[1]; Value T4_73137 = c[2]; 
Value P14_73138 = ({ const Value t166390[] = {K_73135, T4_73137}; call(G.small7_2738, undefined, t166390, uint32_t(2)); }); Value c2_73139 = ({ Value t166391 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(84.0), Value(128.0), Value(156.0)}), listed({Value(208.0), Value(164.0), Value(82.0)})}); element(t166391, Jmod(num(get(q2_73136, NM(92), SITE(109388))), 3.0)); });
(void)({ const Value t166392 = P14_73138; ({ const Value t166393[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(3.1)})}), listed({listed({Value(0.0), Value(3.0)}), listed({Value(2.0), Value(3.0)})})}), null, Value(1.2)}; invoke(t166392, NM(213), SITE(109389), t166393, uint32_t(3)); }); });
(void)({ const Value t166394 = P14_73138; ({ const Value t166395[] = {listed({listed({Value(0.0), Value(3.0)}), listed({Value(0.5), Value(2.9), Value(1.0), Value(3.0)}), listed({Value(1.5), Value(3.06), Value(2.0), Value(3.0)}), listed({Value(1.95), Value(1.9)}), listed({Value(1.4), Value(1.75), Value(1.0), Value(1.86)}), listed({Value(0.5), Value(1.96), Value(0.0), Value(1.84)})}), ({ const Value t166397 = ({ const Value t166396 = get(T4_73137, NM(143), SITE(109390)); truthy(t166396) ? t166396 : Value(function(w12080, "", 1, {K_73135}, 2)); }); ({ const Value t166398[] = {c2_73139}; call(t166397, undefined, t166398, uint32_t(1)); }); })}; invoke(t166394, NM(461), SITE(109391), t166395, uint32_t(2)); }); });
(void)({ const Value t166399 = P14_73138; ({ const Value t166400[] = {Value(1.0), Value(2.42), Value(0.3), ({ const Value t166401 = K_73135; ({ const Value t166402[] = {G.WHITE22_2727, Value(0.9)}; invoke(t166401, NM(198), SITE(109392), t166402, uint32_t(2)); }); }), Value(false)}; invoke(t166399, NM(215), SITE(109393), t166400, uint32_t(5)); }); });
return undefined;
}
// N33 90341
Value w12101(const Call& c) { Globals& G = *now_; (void)c;     Value sd_73242 = c[0]; Value k_73243 = c[1]; Value X_73244 = c[2]; Value a2_73245 = c[3]; Value b_73246 = c[4]; Value c2_73247 = c[5]; 
return Value(({ double t166687 = ({ double t166685 = (num(({ const Value t166683[] = {sd_73242, k_73243, Value((num(X_73244) / num(a2_73245)))}; call(G.noise_30, undefined, t166683, uint32_t(3)); })) * 0.6); (t166685 + (num(({ const Value t166684[] = {sd_73242, add(k_73243, Value(40.0)), Value((num(X_73244) / num(b_73246)))}; call(G.noise_30, undefined, t166684, uint32_t(3)); })) * 0.27)); }); (t166687 + (num(({ const Value t166686[] = {sd_73242, add(k_73243, Value(80.0)), Value((num(X_73244) / num(c2_73247)))}; call(G.noise_30, undefined, t166686, uint32_t(3)); })) * 0.13)); }));
}
// susuki 90938
Value w12181(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73639 = c[0]; 
Value m3_73640 = Value(array());
{ double i_73641 = 0.0;
for (; (i_73641 < 9.0); (i_73641 = (i_73641 + 1.0))) {
{
double a2_73642 = ({ double t167338 = ((-0.5) + (i_73641 / 8.0)); (t167338 + (0.1 * (num(({ const Value t167337[] = {s2_73639, Value(i_73641)}; call(G.hash_29, undefined, t167337, uint32_t(2)); })) - 0.5))); }); double L3_73643 = (0.7 + (0.3 * num(({ const Value t167339[] = {s2_73639, Value(i_73641), Value(2.0)}; call(G.hash_29, undefined, t167339, uint32_t(3)); })))); double x_73644 = ((std::sin(a2_73642) * L3_73643) * 0.8); double y_73645 = (std::cos(a2_73642) * L3_73643);
(void)({ const Value t167340 = m3_73640; ({ const Value t167341[] = {listed({listed({Value(((a2_73642 * 0.1) - 0.01)), Value(0.0)}), listed({Value((x_73644 * 0.5)), Value((y_73645 * 0.7))}), listed({Value(x_73644), Value(y_73645)}), listed({Value(((x_73644 * 0.5) + 0.02)), Value((y_73645 * 0.68))}), listed({Value(((a2_73642 * 0.1) + 0.012)), Value(0.0)})})}; invoke(t167340, NM(5), SITE(109876), t167341, uint32_t(1)); }); });
if (truthy(double(i32(i_73641) & i32(1.0)))) {
(void)({ const Value t167342 = m3_73640; ({ const Value t167343[] = {({ const Value t167344[] = {add(s2_73639, Value(i_73641)), Value((x_73644 * 1.06)), Value((y_73645 * 0.97)), Value(0.06), Value(0.1), Value(8.0), Value(0.3)}; call(G.blob2_2093, undefined, t167344, uint32_t(7)); })}; invoke(t167342, NM(5), SITE(109877), t167343, uint32_t(1)); }); });
}
}
} }
return ({ const Value t167345[] = {m3_73640}; call(G.many3_2089, undefined, t167345, uint32_t(1)); });
}
// function 92153
Value w12235(const Call& c) { Globals& G = *now_; (void)c;   const Value K_73921 = c.fn->held_()[0]; const Value P14_73922 = c.fn->held_()[1]; const Value G15_73925 = c.fn->held_()[2]; const double w_73931 = num(c.fn->held_()[3]); const double n3_73928 = num(c.fn->held_()[4]); const Value X_73926 = c.fn->held_()[5];   
return ({ const Value t167798[] = {K_73921, P14_73922, Value(0.0), Value((num(G15_73925) * w_73931)), Value((n3_73928 + 1.0)), X_73926, f12234(1.0, n3_73928)}; call(G.pencil_2880, undefined, t167798, uint32_t(7)); });
}
// lot2 92991
Value w12267(const Call& c) { Globals& G = *now_; (void)c;     Value K_74066 = c[0]; Value i_74067 = c[1]; Value x02_74068 = c[2]; Value x12_74069 = c[3]; Value z0_74070 = c[4]; Value z1_74071 = c[5]; Value q2_74072 = c[6]; 
const Value t168010 = K_74066; needObject(t168010); Value c2_74073 = get(t168010, NM(110), SITE(110179)); double n3_74074 = 10.0;
(void)({ const Value t168011 = c2_74073; invoke(t168011, NM(141), SITE(110180), nullptr, uint32_t(0)); });
{ double e_74079 = 0.0;
for (; (e_74079 <= n3_74074); (e_74079 = (e_74079 + 1.0))) {
(void)({ const Value t168013 = c2_74073; const Value t168014 = element(t168013, (truthy(e_74079) ? TX(89) : TX(90))); ({ Arr* t168015 = array(1); spread(t168015, f12268(e_74079, z0_74070, i_74067, x02_74068, x12_74069, n3_74074, K_74066)); const Value t168015r = call(t168014, t168013, t168015->a, uint32_t(t168015->n)); keep(t168015); t168015r; }); });
} }
{ double e_74080 = n3_74074;
for (; (e_74080 >= 0.0); (e_74080 = (e_74080 - 1.0))) {
(void)({ const Value t168017 = c2_74073; ({ Arr* t168018 = array(1); spread(t168018, f12268(e_74080, z1_74071, i_74067, x02_74068, x12_74069, n3_74074, K_74066)); const Value t168018r = invoke(t168017, NM(147), SITE(110181), t168018->a, uint32_t(t168018->n)); keep(t168018); t168018r; }); });
} }
(void)({ const Value t168019 = c2_74073; invoke(t168019, NM(146), SITE(110182), nullptr, uint32_t(0)); });
(void)({ const Value t168023 = ({ const Value t168021 = ({ const Value t168020[] = {K_74066}; call(G.near6_2076, undefined, t168020, uint32_t(1)); }); ({ const Value t168022[] = {q2_74072}; call(t168021, undefined, t168022, uint32_t(1)); }); }); set(c2_74073, NM(49), t168023, SITE(110183)); t168023; });
(void)({ const Value t168024 = c2_74073; invoke(t168024, NM(143), SITE(110184), nullptr, uint32_t(0)); });
return undefined;
}
// fire3 94598
Value w12364(const Call& c) { Globals& G = *now_; (void)c;     Value K_74842 = c[0]; Value P14_74843 = c[1]; Value a2_74844 = c[2]; Value s2_74845 = c[3]; 
Value n3_74846 = ({ const Value t170225[] = {Value(double(i32(num(s2_74845)) & i32(63.0))), Value(5.0), Value((num(get(K_74842, NM(105), SITE(111315))) * 4.0))}; call(G.noise_30, undefined, t170225, uint32_t(3)); });
Value n22_74847 = ({ const Value t170226[] = {Value(double(i32(num(s2_74845)) & i32(63.0))), Value(9.0), Value((num(get(K_74842, NM(105), SITE(111316))) * 5.0))}; call(G.noise_30, undefined, t170226, uint32_t(3)); }); double t_74848 = (0.06 * num(({ const Value t170227[] = {Value(double(i32(num(s2_74845)) & i32(63.0))), Value(2.0), Value((num(get(K_74842, NM(105), SITE(111317))) * 3.0))}; call(G.noise_30, undefined, t170227, uint32_t(3)); })));
(void)({ const Value t170228 = P14_74843; ({ const Value t170229[] = {listed({listed({Value((num(a2_74844) - 0.3)), Value(0.1)}), listed({Value((num(a2_74844) - 0.44)), Value(0.34), Value((num(a2_74844) - 0.2)), Value((0.56 + (0.12 * num(n22_74847))))}), listed({Value((num(a2_74844) - 0.2)), Value(0.4), Value((num(a2_74844) - 0.08)), Value(0.44)}), listed({Value((num(a2_74844) - 0.08)), Value(0.7), add(add(a2_74844, Value(0.04)), Value(t_74848)), Value((0.9 + (0.2 * num(n3_74846))))}), listed({add(a2_74844, Value(0.06)), Value(0.6), add(a2_74844, Value(0.16)), Value(0.46)}), listed({add(a2_74844, Value(0.24)), Value(0.5), add(a2_74844, Value(0.24)), Value((0.66 - (0.1 * num(n22_74847))))}), listed({add(a2_74844, Value(0.44)), Value(0.4), add(a2_74844, Value(0.3)), Value(0.1)})}), ({ const Value t170230 = K_74842; ({ const Value t170231[] = {listed({Value(244.0), Value(128.0), Value(50.0)}), Value(0.92)}; invoke(t170230, NM(198), SITE(111318), t170231, uint32_t(2)); }); }), Value(false)}; invoke(t170228, NM(461), SITE(111319), t170229, uint32_t(3)); }); });
(void)({ const Value t170232 = P14_74843; ({ const Value t170233[] = {listed({listed({Value((num(a2_74844) - 0.16)), Value(0.1)}), listed({Value((num(a2_74844) - 0.22)), Value(0.3), Value((num(a2_74844) - 0.02)), Value((0.5 + (0.1 * num(n3_74846))))}), listed({add(a2_74844, Value(0.2)), Value(0.32), add(a2_74844, Value(0.16)), Value(0.1)})}), ({ const Value t170234 = K_74842; ({ const Value t170235[] = {listed({Value(255.0), Value(214.0), Value(120.0)}), Value(0.95)}; invoke(t170234, NM(198), SITE(111320), t170235, uint32_t(2)); }); }), Value(false)}; invoke(t170232, NM(461), SITE(111321), t170233, uint32_t(3)); }); });
(void)({ const Value t170236 = P14_74843; ({ const Value t170237[] = {listed({listed({listed({Value((num(a2_74844) - 0.5)), Value(0.05)}), listed({add(a2_74844, Value(0.5)), Value(0.16)})}), listed({listed({Value((num(a2_74844) - 0.5)), Value(0.16)}), listed({add(a2_74844, Value(0.5)), Value(0.05)})})}), ({ const Value t170239 = ({ const Value t170238[] = {K_74842}; call(G.near6_2076, undefined, t170238, uint32_t(1)); }); ({ const Value t170240[] = {listed({Value(96.0), Value(72.0), Value(54.0)})}; call(t170239, undefined, t170240, uint32_t(1)); }); }), Value(Jmax(1.2, (0.12 * num(get(P14_74843, NM(200), SITE(111322))))))}; invoke(t170236, NM(213), SITE(111323), t170237, uint32_t(3)); }); });
(void)({ const Value t170241[] = {K_74842, ({ const Value t170242 = P14_74843; ({ const Value t170243[] = {a2_74844}; invoke(t170242, NM(90), SITE(111324), t170243, uint32_t(1)); }); }), ({ const Value t170244 = P14_74843; ({ const Value t170245[] = {Value(0.5)}; invoke(t170244, NM(207), SITE(111325), t170245, uint32_t(1)); }); }), Value(({ double t170246 = (3.0 + (0.5 * num(n3_74846))); (t170246 * num(get(P14_74843, NM(200), SITE(111326)))); })), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.2 + (0.4 * num(({ const Value t170247[] = {K_74842}; call(G.eve3_2802, undefined, t170247, uint32_t(1)); })))))}; call(G.glow2_2080, undefined, t170241, uint32_t(6)); });
return undefined;
}
// stand4 94842
Value w12385(const Call& c) { Globals& G = *now_; (void)c;     Value K_74940 = c[0]; Value P14_74941 = c[1]; Value w_74942 = c[2]; Value t_74943 = c[3]; Value q2_74944 = c[4]; Value goods2_74945 = c[5]; Value s2_74946 = c[6]; Value t170398 = c[7]; if (t170398.undef()) t170398 = Value(1.0); Value open11_74947 = t170398; 
Value f3_74948 = ({ const Value t170399[] = {K_74940}; call(G.near6_2076, undefined, t170399, uint32_t(1)); });
(void)({ const Value t170400 = P14_74941; ({ const Value t170401[] = {listed({listed({listed({Value(((-num(w_74942)) / 2.0)), Value(0.0)}), listed({Value(((-num(w_74942)) / 2.0)), Value(2.4)})}), listed({listed({Value((num(w_74942) / 2.0)), Value(0.0)}), listed({Value((num(w_74942) / 2.0)), Value(2.4)})})}), ({ const Value t170402[] = {listed({Value(170.0), Value(150.0), Value(120.0)})}; call(f3_74948, undefined, t170402, uint32_t(1)); }), Value(Jmax(1.1, (0.09 * num(get(P14_74941, NM(200), SITE(111434))))))}; invoke(t170400, NM(213), SITE(111435), t170401, uint32_t(3)); }); });
(void)({ const Value t170403 = P14_74941; ({ const Value t170404[] = {Value(((-num(w_74942)) / 2.0)), Value(0.0), w_74942, Value(0.85), ({ const Value t170405[] = {listed({Value(186.0), Value(152.0), Value(108.0)})}; call(f3_74948, undefined, t170405, uint32_t(1)); })}; invoke(t170403, NM(212), SITE(111436), t170404, uint32_t(5)); }); });
{ double e_74950 = 0.0;
for (; ({ double t170407 = e_74950; (t170407 < Jround((num(w_74942) * 3.0))); }); (e_74950 = (e_74950 + 1.0))) {
(void)({ const Value t170408 = P14_74941; ({ const Value t170409[] = {Value(({ double t170410 = (((-num(w_74942)) / 2.0) + 0.06); (t170410 + (e_74950 / 3.0)); })), Value(0.86), Value(0.27), Value((0.12 + (0.12 * num(({ const Value t170411[] = {s2_74946, Value(e_74950)}; call(G.hash_29, undefined, t170411, uint32_t(2)); }))))), ({ const Value t170412[] = {element(goods2_74945, ({ double t170413 = e_74950; Jmod(t170413, num(lengthOf(goods2_74945, SITE(111437)))); }))}; call(f3_74948, undefined, t170412, uint32_t(1)); }), Value(false)}; invoke(t170408, NM(212), SITE(111438), t170409, uint32_t(6)); }); });
} }
double n3_74949 = Jround((num(w_74942) / 0.5));
{ double e_74951 = 0.0;
for (; (e_74951 < n3_74949); (e_74951 = (e_74951 + 1.0))) {
(void)({ const Value t170415 = P14_74941; ({ const Value t170416[] = {listed({listed({Value(({ double t170418 = (((-num(w_74942)) / 2.0) - 0.2); (t170418 + (({ double t170417 = e_74951; (t170417 * num(add(w_74942, Value(0.4)))); }) / n3_74949)); })), Value(2.05)}), listed({Value(({ double t170419 = ((-num(w_74942)) / 2.0); (t170419 + ((e_74951 * num(w_74942)) / n3_74949)); })), Value(2.62)}), listed({Value(({ double t170420 = ((-num(w_74942)) / 2.0); (t170420 + (((e_74951 + 1.0) * num(w_74942)) / n3_74949)); })), Value(2.62)}), listed({Value(({ double t170422 = (((-num(w_74942)) / 2.0) - 0.2); (t170422 + (({ double t170421 = (e_74951 + 1.0); (t170421 * num(add(w_74942, Value(0.4)))); }) / n3_74949)); })), Value(2.05)})}), ({ const Value t170423[] = {(truthy(double(i32(e_74951) & i32(1.0))) ? listed({Value(240.0), Value(236.0), Value(224.0)}) : q2_74944)}; call(f3_74948, undefined, t170423, uint32_t(1)); }), Value(false)}; invoke(t170415, NM(211), SITE(111439), t170416, uint32_t(3)); }); });
} }
if (truthy(t_74943)) {
(void)({ const Value t170424[] = {K_74940, P14_74941, Value(((-num(w_74942)) * 0.36)), Value(2.62), Value((num(w_74942) * 0.72)), Value(0.56), t_74943, q2_74944, made(SHAPE(524), {open11_74947})}; call(G.plate3_2808, undefined, t170424, uint32_t(9)); });
}
if (less(({ const Value t170425[] = {K_74940}; call(G.eve3_2802, undefined, t170425, uint32_t(1)); }), Value(0.05), 1)) {
{
(void)({ const Value t170426[] = {K_74940, ({ const Value t170427 = P14_74941; ({ const Value t170428[] = {Value(0.0)}; invoke(t170427, NM(90), SITE(111440), t170428, uint32_t(1)); }); }), ({ const Value t170429 = P14_74941; ({ const Value t170430[] = {Value(1.6)}; invoke(t170429, NM(207), SITE(111441), t170430, uint32_t(1)); }); }), Value((2.8 * num(get(P14_74941, NM(200), SITE(111442))))), G.WARM21_2783, Value(((0.6 * num(({ const Value t170431[] = {K_74940}; call(G.eve3_2802, undefined, t170431, uint32_t(1)); }))) * num(open11_74947)))}; call(G.glow2_2080, undefined, t170426, uint32_t(6)); });
}
}
return undefined;
}
// granny 95034
Value w12411(const Call& c) { Globals& G = *now_; (void)c;     Value K_75079 = c[0]; Value q2_75080 = c[1]; Value T4_75081 = c[2]; 
(void)({ const Value t170805[] = {K_75079, get(q2_75080, NM(64), SITE(111643)), get(q2_75080, NM(88), SITE(111644)), get(q2_75080, NM(92), SITE(111645)), Value(30.0), Value(0.5), Value(object()), Value(function(w12412, "", 3, {K_75079, q2_75080, T4_75081}, 2))}; call(G.goes_2912, undefined, t170805, uint32_t(8)); });
return undefined;
}
// deckbox 95668
Value w12477(const Call& c) { Globals& G = *now_; (void)c;     Value K_75552 = c[0]; Value q2_75553 = c[1]; Value T4_75554 = c[2]; 
Value P14_75555 = ({ const Value t172253[] = {K_75552, T4_75554}; call(G.at7_2947, undefined, t172253, uint32_t(2)); }); Value f3_75556 = ({ const Value t172254[] = {K_75552}; call(G.near6_2076, undefined, t172254, uint32_t(1)); }); Value k_75557 = ({ const Value t172255[] = {get(q2_75553, NM(92), SITE(112499)), Value(3.0)}; call(G.mod2_2856, undefined, t172255, uint32_t(2)); });
if (equal(k_75557, Value(0.0))) {
{
(void)({ const Value t172256 = P14_75555; ({ const Value t172257[] = {Value((-1.4)), Value(0.0), Value(2.8), Value(1.2), ({ const Value t172258[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; call(f3_75556, undefined, t172258, uint32_t(1)); })}; invoke(t172256, NM(212), SITE(112500), t172257, uint32_t(5)); }); });
(void)({ const Value t172259 = P14_75555; ({ const Value t172260[] = {TX(8412), Value(0.0), Value(0.36), Value(0.5), ({ const Value t172261[] = {listed({Value(20.0), Value(130.0), Value(80.0)})}; call(f3_75556, undefined, t172261, uint32_t(1)); })}; invoke(t172259, NM(60), SITE(112501), t172260, uint32_t(5)); }); });
(void)({ const Value t172262 = P14_75555; ({ const Value t172263[] = {Value((-1.4)), Value(1.2), Value(2.8), Value(0.9), ({ const Value t172264 = K_75552; ({ const Value t172265[] = {({ const Value t172266 = K_75552; ({ const Value t172267[] = {({ const Value t172268 = get(K_75552, NM(154), SITE(112502)); ({ const Value t172269[] = {listed({Value(24.0), Value(140.0), Value(84.0)})}; invoke(t172268, NM(237), SITE(112503), t172269, uint32_t(1)); }); }), listed({Value(50.0), Value(220.0), Value(130.0)}), ({ const Value t172270[] = {K_75552}; call(G.eve3_2802, undefined, t172270, uint32_t(1)); })}; invoke(t172266, NM(199), SITE(112504), t172267, uint32_t(3)); }); })}; invoke(t172264, NM(198), SITE(112505), t172265, uint32_t(1)); }); })}; invoke(t172262, NM(212), SITE(112506), t172263, uint32_t(5)); }); });
(void)({ const Value t172271 = P14_75555; ({ const Value t172272[] = {listed({listed({Value((-0.3)), Value(1.3)}), listed({Value(0.1), Value(1.3)}), listed({Value(0.3), Value(1.6)}), listed({Value(0.2), Value(1.95)}), listed({Value((-0.1)), Value(1.8)})}), ({ const Value t172273[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_75556, undefined, t172273, uint32_t(1)); }), Value(false)}; invoke(t172271, NM(211), SITE(112507), t172272, uint32_t(3)); }); });
}
} else {
if (equal(k_75557, Value(1.0))) {
{
(void)({ const Value t172274 = P14_75555; ({ const Value t172275[] = {Value((-0.35)), Value(0.0), Value(0.7), Value(1.9), ({ const Value t172276[] = {listed({Value(226.0), Value(100.0), Value(40.0)})}; call(f3_75556, undefined, t172276, uint32_t(1)); })}; invoke(t172274, NM(212), SITE(112508), t172275, uint32_t(5)); }); });
(void)({ const Value t172277 = P14_75555; ({ const Value t172278[] = {TX(8413), Value(0.0), Value(1.3), Value(0.34), ({ const Value t172279[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(f3_75556, undefined, t172279, uint32_t(1)); })}; invoke(t172277, NM(60), SITE(112509), t172278, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t172280[] = {K_75552, P14_75555, Value(0.0), Value(3.2)}; call(G.mast3_2956, undefined, t172280, uint32_t(4)); });
(void)({ const Value t172281[] = {K_75552, P14_75555, Value(0.0), Value(3.0), ({ const Value t172282[] = {K_75552, get(q2_75553, NM(64), SITE(112510))}; call(G.limitOf_2959, undefined, t172282, uint32_t(2)); }), Value(0.46)}; call(G.ring2_2955, undefined, t172281, uint32_t(6)); });
}
}
}
return undefined;
}
// function 97666
Value w12629(const Call& c) { (void)c;   const Value a2_76190 = c.fn->held_()[0]; const Value b_76191 = c.fn->held_()[1]; const Value out9_76192 = c.fn->held_()[2];  Value K_76193 = c[0]; 
for (Walk t173577(get(K_76193, NM(1115), SITE(113319))); t173577.next();) { Value q2_76194 = t173577.now();
if ((less(get(q2_76194, NM(64), SITE(113320)), a2_76190, 3) && less(get(q2_76194, NM(64), SITE(113321)), b_76191, 0))) {
(void)({ const Value t173578 = out9_76192; ({ const Value t173579[] = {q2_76194}; invoke(t173578, NM(5), SITE(113322), t173579, uint32_t(1)); }); });
}
}
return Value(1.0);
}
// closer 98147
Value w12649(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_76266 = c[0]; Value F6_76267 = c[1]; 
if (truthy(({ const bool t173697 = less(get(g_76266, NM(88), SITE(113401)), Value(200.0), 0); t173697 ? Value(t173697) : get(F6_76267, NM(113), SITE(113402)); }))) {
return get(g_76266, NM(88), SITE(113403));
}
Value c2_76268 = get(self, NM(110), SITE(113404)); Value w_76269 = get(c2_76268, NM(30), SITE(113405)); double a2_76270 = ({ Value t173698 = get(g_76266, NM(64), SITE(113406)); (num(t173698) - num(get(F6_76267, NM(321), SITE(113407)))); }); Value b_76271 = ({ Value t173699 = get(g_76266, NM(64), SITE(113408)); add(t173699, get(F6_76267, NM(321), SITE(113409))); });
if (truthy(({ const Value t173702 = ({ const Value t173700 = w_76269; ({ const Value t173701[] = {Value((a2_76270 - 900.0)), b_76271, TX(40)}; invoke(t173700, NM(73), SITE(113410), t173701, uint32_t(3)); }); }); ({ const Value t173703[] = {Value(function(w12650, "", 1, {Value(a2_76270)}, 2))}; invoke(t173702, NM(8), SITE(113411), t173703, uint32_t(1)); }); }))) {
return get(g_76266, NM(88), SITE(113412));
}
Value S37_76272 = ({ const Value t173708 = ({ const Value t173706 = ({ const Value t173704 = w_76269; ({ const Value t173705[] = {Value((a2_76270 - 100.0)), add(b_76271, Value(100.0)), TX(165)}; invoke(t173704, NM(73), SITE(113413), t173705, uint32_t(3)); }); }); ({ const Value t173707[] = {Value(function(w12651, "", 1, {g_76266}, 2))}; invoke(t173706, NM(4), SITE(113414), t173707, uint32_t(1)); }); }); ({ const Value t173709[] = {Value(function(w12652, "", 1, {c2_76268}, 2))}; invoke(t173708, NM(41), SITE(113415), t173709, uint32_t(1)); }); });
for (Walk t173710(listed({Value(120.0), Value(145.0), Value(170.0), Value(200.0), Value(235.0), Value(270.0), Value(310.0)})); t173710.next();) { Value z_76281 = t173710.now();
if (((less(z_76281, Value((num(get(g_76266, NM(88), SITE(113416))) - 20.0)), 0) && !truthy(({ const Value t173711 = S37_76272; ({ const Value t173712[] = {Value(function(w12654, "", 1, {z_76281}, 2))}; invoke(t173711, NM(8), SITE(113417), t173712, uint32_t(1)); }); }))) && !f12653(z_76281, a2_76270, b_76271, c2_76268))) {
return z_76281;
}
}
return get(g_76266, NM(88), SITE(113418));
}
// bare 98243
Value w12668(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value lines3_76384 = c[0]; Value X_76385 = c[1]; Value z_76386 = c[2]; 
for (Walk t173880(lines3_76384); t173880.next();) { Value l_76387 = t173880.now();
if ((({ double t173881 = std::fabs((num(X_76385) - num(get(l_76387, NM(64), SITE(113527))))); (t173881 < (num(get(l_76387, NM(321), SITE(113528))) - 60.0)); }) && less(z_76386, Value(((num(get(l_76387, NM(88), SITE(113529))) * 1.75) + 10.0)), 0))) {
return Value(0.0);
}
}
return Value(1.0);
}
// cart 99638
Value w12768(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_77042 = c[0]; Value d_77043 = c[1]; Value t174898 = c[2]; if (t174898.undef()) t174898 = listed({Value(184.0), Value(160.0), Value(104.0)}); Value load_77044 = t174898; 
(void)({ const Value t174899 = self; ({ const Value t174900[] = {add(X_77042, Value(2.0)), d_77043}; invoke(t174899, NM(6), SITE(114084), t174900, uint32_t(2)); }); });
Value D9_77045 = add(d_77043, Value(1.5)); Value w_77046 = listed({Value(122.0), Value(88.0), Value(58.0)});
(void)({ const Value t174901 = self; ({ const Value t174902[] = {X_77042, add(X_77042, Value(2.9)), add(d_77043, Value(0.1)), Value((num(D9_77045) - 0.1)), Value(0.92), Value(1.02), w_77046}; invoke(t174901, NM(212), SITE(114085), t174902, uint32_t(7)); }); });
for (Walk t174903(listed({add(d_77043, Value(0.12)), Value((num(D9_77045) - 0.12))})); t174903.next();) { Value e_77047 = t174903.now();
{
(void)({ const Value t174904 = self; ({ const Value t174905[] = {X_77042, Value(1.42), e_77047, add(X_77042, Value(2.9)), Value(1.42), e_77047, Value(0.07), w_77046}; invoke(t174904, NM(550), SITE(114086), t174905, uint32_t(8)); }); });
{ double i_77048 = 0.0;
for (; (i_77048 < 6.0); (i_77048 = (i_77048 + 1.0))) {
(void)({ const Value t174907 = self; ({ const Value t174908[] = {({ Value t174909 = add(X_77042, Value(0.1)); add(t174909, Value((i_77048 * 0.54))); }), e_77047, Value(1.02), Value(1.45), Value(0.05), ({ const Value t174910[] = {w_77046, Value(0.9)}; call(G.dim5_3137, undefined, t174910, uint32_t(2)); })}; invoke(t174907, NM(440), SITE(114087), t174908, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t174911 = self; ({ const Value t174912[] = {add(X_77042, Value(2.9)), Value(0.95), add(d_77043, Value(0.5)), add(X_77042, Value(5.2)), Value(0.16), add(d_77043, Value(0.72)), Value(0.1), w_77046}; invoke(t174911, NM(550), SITE(114088), t174912, uint32_t(8)); }); });
(void)({ const Value t174913 = self; ({ const Value t174914[] = {add(X_77042, Value(2.9)), Value(0.95), Value((num(D9_77045) - 0.5)), add(X_77042, Value(5.2)), Value(0.16), Value((num(D9_77045) - 0.72)), Value(0.1), ({ const Value t174915[] = {w_77046, Value(0.9)}; call(G.dim5_3137, undefined, t174915, uint32_t(2)); })}; invoke(t174913, NM(550), SITE(114089), t174914, uint32_t(8)); }); });
(void)({ const Value t174916 = self; ({ const Value t174917[] = {add(X_77042, Value(5.1)), Value(0.14), add(d_77043, Value(0.1)), add(X_77042, Value(5.22)), Value(0.14), Value((num(D9_77045) - 0.1)), Value(0.1), ({ const Value t174918[] = {w_77046, Value(1.1)}; call(G.dim5_3137, undefined, t174918, uint32_t(2)); })}; invoke(t174916, NM(550), SITE(114090), t174917, uint32_t(8)); }); });
for (Walk t174919(listed({d_77043, D9_77045})); t174919.next();) { Value e_77049 = t174919.now();
{
{ double i_77050 = 0.0;
for (; (i_77050 < 10.0); (i_77050 = (i_77050 + 1.0))) {
{
double a2_77051 = (((i_77050 / 10.0) * M_PI) * 2.0); double b_77052 = (a2_77051 + (M_PI / 5.0)); double r_77053 = 0.74;
(void)({ const Value t174921 = self; ({ const Value t174922[] = {add(add(X_77042, Value(1.4)), Value((std::cos(a2_77051) * r_77053))), Value((0.72 + (std::sin(a2_77051) * r_77053))), e_77049, add(add(X_77042, Value(1.4)), Value((std::cos(b_77052) * r_77053))), Value((0.72 + (std::sin(b_77052) * r_77053))), e_77049, Value(0.1), ({ const Value t174923[] = {listed({Value(112.0), Value(78.0), Value(52.0)}), Value(0.9)}; call(G.dim5_3137, undefined, t174923, uint32_t(2)); })}; invoke(t174921, NM(550), SITE(114091), t174922, uint32_t(8)); }); });
if ((i_77050 < 5.0)) {
(void)({ const Value t174924 = self; ({ const Value t174925[] = {Value((num(add(X_77042, Value(1.4))) - (std::cos(a2_77051) * r_77053))), Value((0.74 - (std::sin(a2_77051) * r_77053))), e_77049, add(add(X_77042, Value(1.4)), Value((std::cos(a2_77051) * r_77053))), Value((0.74 + (std::sin(a2_77051) * r_77053))), e_77049, Value(0.05), listed({Value(150.0), Value(66.0), Value(50.0)})}; invoke(t174924, NM(550), SITE(114092), t174925, uint32_t(8)); }); });
}
}
} }
(void)({ const Value t174926 = self; ({ const Value t174927[] = {add(X_77042, Value(1.4)), Value(0.74), Value(0.13), Value((num(e_77049) - 0.03)), listed({Value(188.0), Value(150.0), Value(74.0)})}; invoke(t174926, NM(215), SITE(114093), t174927, uint32_t(5)); }); });
}
}
if (truthy(load_77044)) {
{
(void)({ const Value t174928 = self; ({ const Value t174929[] = {add(X_77042, Value(0.9)), Value(1.45), add(d_77043, Value(0.75)), Value(0.72), load_77044, Value(0.8)}; invoke(t174928, NM(688), SITE(114094), t174929, uint32_t(6)); }); });
(void)({ const Value t174930 = self; ({ const Value t174931[] = {add(X_77042, Value(1.95)), Value(1.5), add(d_77043, Value(0.75)), Value(0.78), ({ const Value t174932[] = {load_77044, Value(1.05)}; call(G.dim5_3137, undefined, t174932, uint32_t(2)); }), Value(0.8)}; invoke(t174930, NM(688), SITE(114095), t174931, uint32_t(6)); }); });
}
}
return undefined;
}
// function 100636
Value w12856(const Call& c) { (void)c;   const Value K_77540 = c.fn->held_()[0]; const Value SHEET3_77548 = c.fn->held_()[1];  Value a2_77598 = c[0]; 
return ({ const Value t176555 = K_77540; ({ const Value t176556[] = {a2_77598, Value(3.2), ({ const Value t176557 = K_77540; ({ const Value t176558[] = {SHEET3_77548}; invoke(t176557, NM(901), SITE(114873), t176558, uint32_t(1)); }); })}; invoke(t176555, NM(1534), SITE(114874), t176556, uint32_t(3)); }); });
}
// flower 101832
Value w12910(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pick7_77836 = c[0]; 
return ({ const Value t177110 = self; ({ const Value t177111[] = {TX(8488), pick7_77836, Value(function(w12911, "", 2, {}, 2)), Value(1.4)}; invoke(t177110, NM(1582), SITE(115234), t177111, uint32_t(4)); }); });
}
// free4 101948
bool f12925(Value s2_77919, Value tun_77903, Value bri_77904) { 
return (!truthy(({ const Value t177378 = tun_77903; ({ const Value t177379[] = {Value(function(w12926, "", 1, {s2_77919}, 2))}; invoke(t177378, NM(8), SITE(115414), t177379, uint32_t(1)); }); })) && !truthy(({ const Value t177380 = bri_77904; ({ const Value t177381[] = {Value(function(w12927, "", 1, {s2_77919}, 2))}; invoke(t177380, NM(8), SITE(115415), t177381, uint32_t(1)); }); })));
}
// function 102655
Value w13107(const Call& c) { (void)c;   const Value o_78820 = c.fn->held_()[0]; const Value e_78824 = c.fn->held_()[1];  Value f3_78826 = c[0]; 
return add(({ const Value t178621[] = {f3_78826}; call(o_78820, undefined, t178621, uint32_t(1)); }), e_78824);
}
// plate5 103125
Value f13197(double w_79257, double h4_79258, Value t_79259, Value k_79260) { 
return Value(function(w13198, "", 1, {Value(w_79257), Value(h4_79258), t_79259}, 2));
}
// w 103138
double f13204(Value m3_79295, double u0_79290, double u1_79291) { 
return (u0_79290 + (((u1_79291 - u0_79290) * num(add(m3_79295, Value(1.0)))) / 2.0));
}
// boards 104380
Value w13261(const Call& c) { Globals& G = *now_; (void)c;      
return G.boards9_3354;
}
// function 106674
Value w13409(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_80041 = c[0]; 
return ({ const Value t181122 = get(self, NM(2970), SITE(118253)); ({ const Value t181123[] = {i_80041, Value(4.6)}; invoke(t181122, NM(1472), SITE(118254), t181123, uint32_t(2)); }); });
}
// function 107095
Value w13505(const Call& c) { (void)c;     Value i_80449 = c[0]; 
return Value(equal(get(i_80449, NM(9), SITE(118828)), TX(44)));
}
// function 107246
Value w13534(const Call& c) { (void)c;   const Value X_80691 = c.fn->held_()[0]; const Value r_80692 = c.fn->held_()[1];  Value q2_80694 = c[0]; 
return Value((less(X_80691, Value((num(get(q2_80694, NM(64), SITE(119228))) - num(r_80692))), 1) && less(X_80691, add(get(q2_80694, NM(65), SITE(119229)), r_80692), 0)));
}
// sg 107248
Value w13535(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value a2_80681 = c.fn->held_()[0]; const Value b_80682 = c.fn->held_()[1]; const Value i_80695 = c.fn->held_()[2]; const Value out9_80672 = c.fn->held_()[3];  Value X_80697 = c[0]; 
if (((less(X_80697, a2_80681, 3) && less(X_80697, b_80682, 0)) && !truthy(({ const Value t182215 = get(self, NM(299), SITE(119230)); !truthy(t182215) ? t182215 : ({ const Value t182213 = get(self, NM(299), SITE(119231)); ({ const Value t182214[] = {X_80697}; invoke(t182213, NM(3069), SITE(119232), t182214, uint32_t(1)); }); }); })))) {
(void)f13531(made(SHAPE(588), {TX(1220), i_80695, X_80697, Value(1.0)}), out9_80672);
}
return undefined;
}
// function 107807
Value w13612(const Call& c) { (void)c;   const Value g_81224 = c.fn->held_()[0];  Value K_81227 = c[0]; 
return ({ const Value t183202 = K_81227; ({ const Value t183203[] = {g_81224}; invoke(t183202, NM(918), SITE(120402), t183203, uint32_t(1)); }); });
}
// constructor 108230
Value w13648(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_81403 = c[0]; Value t183758 = c[1]; if (t183758.undef()) t183758 = Value(object()); Value o_81404 = t183758; 
(void)({ const Value t183759 = c2_81403; set(self, NM(110), t183759, SITE(121010)); t183759; });
(void)({ const Value t183760 = o_81404; set(self, NM(94), t183760, SITE(121011)); t183760; });
(void)({ const bool t183761 = false; set(self, NM(1148), Value(t183761), SITE(121012)); t183761; });
(void)({ const Value t183762 = null; set(self, NM(115), t183762, SITE(121013)); t183762; });
Value b_81405 = ({ const Value t183763 = get(o_81404, NM(32), SITE(121014)); truthy(t183763) ? t183763 : listed({Value(150.0), Value(154.0), Value(158.0)}); });
(void)({ const Value t183770 = ({ Obj* t183764 = object(7); copyInto(t183764, G.INKS_3434); t183764->put(NM(32), b_81405); t183764->put(NM(1038), ({ const Value t183765 = get(o_81404, NM(1038), SITE(121015)); truthy(t183765) ? t183765 : get(G.INKS_3434, NM(3110), SITE(121016)); })); t183764->put(NM(109), ({ const Value t183766[] = {b_81405, listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.55)}; call(G.mixc9_3433, undefined, t183766, uint32_t(3)); })); t183764->put(NM(189), ({ const Value t183767[] = {b_81405, listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; call(G.mixc9_3433, undefined, t183767, uint32_t(3)); })); t183764->put(NM(241), ({ const Value t183768[] = {b_81405, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.28)}; call(G.mixc9_3433, undefined, t183768, uint32_t(3)); })); t183764->put(NM(205), ({ const Value t183769[] = {b_81405, listed({Value(6.0), Value(8.0), Value(9.0)}), Value(0.78)}; call(G.mixc9_3433, undefined, t183769, uint32_t(3)); })); Value{t183764}; }); set(self, NM(117), t183770, SITE(121017)); t183770; });
(void)({ const Value t183772 = ({ const Value t183771 = TX(72); set(c2_81403, NM(139), t183771, SITE(121018)); t183771; }); set(c2_81403, NM(138), t183772, SITE(121019)); t183772; });
return self;
}
// f 108248
Value w13652(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_81413 = c[0]; Value t183783 = c[1]; if (t183783.undef()) t183783 = TX(1437); Value col_81414 = t183783; Value t183784 = c[2]; if (t183784.undef()) t183784 = Value(1.0); Value a2_81415 = t183784; 
if (truthy(({ const Value t183785 = get(self, NM(1148), SITE(121028)); !truthy(t183785) ? t183785 : Value(equal(col_81414, TX(1437))); }))) {
(void)({ const Value t183787 = element(({ const Value t183786[] = {d_81413}; call(G.path3_3430, undefined, t183786, uint32_t(1)); }), 0.0); set(self, NM(115), t183787, SITE(121029)); t183787; });
}
(void)({ const Value t183788 = self; ({ const Value t183789[] = {element(({ const Value t183790[] = {d_81413}; call(G.path3_3430, undefined, t183790, uint32_t(1)); }), 0.0), col_81414, a2_81415}; invoke(t183788, NM(3111), SITE(121030), t183789, uint32_t(3)); }); });
return undefined;
}
// line 108255
Value w13654(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_81419 = c[0]; Value w_81420 = c[1]; Value col_81421 = c[2]; Value a2_81422 = c[3]; 
Value c2_81423 = get(self, NM(110), SITE(121032));
(void)({ const Value t183796 = w_81420; set(c2_81423, NM(144), t183796, SITE(121033)); t183796; });
(void)({ const Value t183799 = ({ const Value t183797 = self; ({ const Value t183798[] = {col_81421, a2_81422}; invoke(t183797, NM(198), SITE(121034), t183798, uint32_t(2)); }); }); set(c2_81423, NM(140), t183799, SITE(121035)); t183799; });
(void)({ const Value t183800 = c2_81423; ({ const Value t183801[] = {p_81419}; invoke(t183800, NM(145), SITE(121036), t183801, uint32_t(1)); }); });
return undefined;
}
// back 109622
Value w13715(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81671 = c[0]; 
(void)({ const Value t184198 = P14_81671; ({ const Value t184199[] = {({ const Value t184200[] = {Value((-73.0)), Value(45.6), Value(73.0), Value(47.4)}; call(G.bx_3451, undefined, t184200, uint32_t(4)); }), TX(2489)}; invoke(t184198, NM(166), SITE(121199), t184199, uint32_t(2)); }); });
(void)({ const Value t184201[] = {P14_81671, TX(8550), TX(8551)}; call(G.line5_3474, undefined, t184201, uint32_t(3)); });
(void)({ const Value t184202 = P14_81671; ({ const Value t184203[] = {({ const Value t184204[] = {Value(42.0), Value(34.5), Value(45.0), Value(41.5)}; call(G.bx_3451, undefined, t184204, uint32_t(4)); }), TX(2489)}; invoke(t184202, NM(76), SITE(121200), t184203, uint32_t(2)); }); });
(void)({ const Value t184205[] = {P14_81671, listed({listed({Value(60.5), Value(56.0)}), listed({Value(71.5), Value(56.0)}), listed({Value(71.5), Value(79.0)}), listed({Value(60.5), Value(79.0)})}), TX(8552), Value(true), Value(0.8)}; call(G.lam_6332, undefined, t184205, uint32_t(5)); });
(void)({ const Value t184206 = P14_81671; ({ const Value t184207[] = {({ const Value t184208[] = {Value((-6.0)), Value(62.0), Value(6.0), Value(65.0), Value(1.0)}; call(G.bx_3451, undefined, t184208, uint32_t(5)); }), TX(1414)}; invoke(t184206, NM(166), SITE(121201), t184207, uint32_t(2)); }); });
return undefined;
}
// back 110631
Value w13788(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81853 = c[0]; 
(void)({ const Value t185228 = P14_81853; ({ const Value t185229[] = {TX(8635), Value(0.5), TX(2484), Value(0.6)}; invoke(t185228, NM(1775), SITE(121490), t185229, uint32_t(4)); }); });
(void)({ const Value t185230 = P14_81853; ({ const Value t185231[] = {TX(8636), Value(0.9), TX(2484), Value(0.7)}; invoke(t185230, NM(168), SITE(121491), t185231, uint32_t(4)); }); });
(void)({ const Value t185232 = P14_81853; ({ const Value t185233[] = {({ const Value t185234[] = {Value((-44.0)), Value(62.0), Value(44.0), Value(190.0), Value(4.0)}; call(G.bx_3451, undefined, t185234, uint32_t(5)); }), Value(0.8), TX(2484), Value(0.8)}; invoke(t185232, NM(168), SITE(121492), t185233, uint32_t(4)); }); });
for (Walk t185235(listed({Value(80.0), Value(116.0), Value(160.0)})); t185235.next();) { Value y_81854 = t185235.now();
(void)({ const Value t185236 = P14_81853; ({ const Value t185237[] = {({ const Value t185238[] = {Value((-50.0)), y_81854, Value((-40.0)), add(y_81854, Value(5.0)), Value(1.0)}; call(G.bx_3451, undefined, t185238, uint32_t(5)); }), TX(2489), Value(0.85)}; invoke(t185236, NM(166), SITE(121493), t185237, uint32_t(3)); }); });
}
(void)({ const Value t185239[] = {P14_81853, ({ const Value t185240[] = {Value((-37.0)), Value(138.0), Value(37.0), Value(183.0), Value(5.0)}; call(G.bx_3451, undefined, t185240, uint32_t(5)); }), Value(138.0), Value(183.0), Value(2.0)}; call(G.one6_3494, undefined, t185239, uint32_t(5)); });
(void)({ const Value t185241[] = {P14_81853, ({ const Value t185242[] = {Value(54.0), Value(140.0), Value(72.0), Value(178.0), Value(4.0)}; call(G.bx_3451, undefined, t185242, uint32_t(5)); }), Value(140.0), Value(178.0), Value(1.4)}; call(G.pane4_3493, undefined, t185241, uint32_t(5)); });
(void)({ const Value t185243[] = {P14_81853, Value(0.0), Value(108.0), Value(37.0), TX(2503)}; call(G.spare_3497, undefined, t185243, uint32_t(5)); });
(void)({ const Value t185244 = P14_81853; ({ const Value t185245[] = {({ const Value t185246[] = {Value(37.0), Value(118.0), Value(43.0), Value(122.0), Value(1.0)}; call(G.bx_3451, undefined, t185246, uint32_t(5)); }), TX(2489)}; invoke(t185244, NM(166), SITE(121494), t185245, uint32_t(2)); }); });
(void)({ const Value t185247[] = {P14_81853, Value(77.0), Value(4.8), listed({listed({TX(1839), Value(108.0)}), listed({TX(23), Value(94.0)})})}; call(G.discs_3513, undefined, t185247, uint32_t(4)); });
(void)({ const Value t185248 = P14_81853; ({ const Value t185249[] = {TX(2514), ({ const Value t185250[] = {Value(77.0), Value(82.0), Value(4.0)}; call(G.ov_3452, undefined, t185250, uint32_t(3)); })}; invoke(t185248, NM(225), SITE(121495), t185249, uint32_t(2)); }); });
(void)({ const Value t185251 = P14_81853; ({ const Value t185252[] = {({ const Value t185253[] = {Value((-85.0)), Value(50.0), Value(85.0), Value(62.0), Value(2.0)}; call(G.bx_3451, undefined, t185253, uint32_t(5)); }), TX(2489)}; invoke(t185251, NM(166), SITE(121496), t185252, uint32_t(2)); }); });
(void)({ const Value t185254 = P14_81853; ({ const Value t185255[] = {({ const Value t185256[] = {Value((-85.0)), Value(50.0), Value(85.0), Value(62.0), Value(2.0)}; call(G.bx_3451, undefined, t185256, uint32_t(5)); }), Value(50.0), Value(62.0), listed({listed({Value(0.0), TX(1415), Value(0.3)}), listed({Value(1.0), TX(1558), Value(0.14)})})}; invoke(t185254, NM(201), SITE(121497), t185255, uint32_t(4)); }); });
(void)({ const Value t185257 = P14_81853; ({ const Value t185258[] = {({ const Value t185259[] = {Value(64.0), Value(30.0), Value(86.0), Value(50.0), Value(1.0)}; call(G.bx_3451, undefined, t185259, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t185257, NM(76), SITE(121498), t185258, uint32_t(2)); }); });
(void)({ const Value t185260 = P14_81853; ({ const Value t185261[] = {({ const Value t185262[] = {Value((-5.0)), Value(44.0), Value(5.0), Value(56.0), Value(1.0)}; call(G.bx_3451, undefined, t185262, uint32_t(5)); }), TX(2502), Value(0.8)}; invoke(t185260, NM(166), SITE(121499), t185261, uint32_t(3)); }); });
(void)({ const Value t185263[] = {P14_81853, Value(70.0), TX(1813), Value((-56.0))}; call(G.plate4_6336, undefined, t185263, uint32_t(4)); });
(void)({ const Value t185264[] = {P14_81853, Value(58.0), Value(46.0), Value(3.0)}; call(G.pipe2_3466, undefined, t185264, uint32_t(4)); });
return undefined;
}
// function 110858
Value w13804(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_81877 = c.fn->held_()[0];   
for (Walk t185497(listed({Value((-40.0)), Value((-6.0)), Value(18.0), Value(52.0)})); t185497.next();) { Value x_81878 = t185497.now();
(void)({ const Value t185498 = P14_81877; ({ const Value t185499[] = {({ const Value t185500[] = {Value((num(x_81878) - 12.0)), Value(138.0), add(x_81878, Value(12.0)), Value(162.0), Value(5.0)}; call(G.bx_3451, undefined, t185500, uint32_t(5)); }), listed({Value(15.0), Value(19.0), Value(22.0)}), Value(0.6)}; invoke(t185498, NM(166), SITE(121560), t185499, uint32_t(3)); }); });
}
return undefined;
}
// first 112235
Value w13910(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82110 = c[0]; Value back4_82111 = c[1]; 
if (truthy(back4_82111)) {
{
(void)({ const Value t186874 = P14_82110; ({ const Value t186875[] = {({ const Value t186876[] = {Value((-122.0)), Value(88.0), Value(122.0), Value(276.0), Value(6.0)}; call(G.bx_3451, undefined, t186876, uint32_t(5)); }), TX(2534)}; invoke(t186874, NM(166), SITE(121957), t186875, uint32_t(2)); }); });
(void)({ const Value t186877 = P14_82110; ({ const Value t186878[] = {({ const Value t186879[] = {Value((-122.0)), Value(88.0), Value(122.0), Value(276.0), Value(6.0)}; call(G.bx_3451, undefined, t186879, uint32_t(5)); }), Value(88.0), Value(276.0), listed({listed({Value(0.0), TX(1415), Value(0.6)}), listed({Value(1.0), TX(1415), Value(0.3)})})}; invoke(t186877, NM(201), SITE(121958), t186878, uint32_t(4)); }); });
}
}
(void)({ const Value t186880[] = {P14_82110, Value(92.0), Value(118.0)}; call(G.deck3_3535, undefined, t186880, uint32_t(3)); });
(void)({ const Value t186881 = P14_82110; ({ const Value t186882[] = {({ const Value t186883[] = {Value(104.0), Value(90.0), Value(122.0), Value(118.0), Value(3.0)}; call(G.bx_3451, undefined, t186883, uint32_t(5)); }), TX(2534)}; invoke(t186881, NM(76), SITE(121959), t186882, uint32_t(2)); }); });
return undefined;
}
// back 112250
Value w13912(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82115 = c[0]; 
(void)({ const Value t186890 = P14_82115; ({ const Value t186891[] = {({ const Value t186892[] = {Value(0.0), Value(236.0), Value(46.0), Value(52.0)}; call(G.ov_3452, undefined, t186892, uint32_t(4)); }), Value(1.0), TX(2484), Value(0.5)}; invoke(t186890, NM(168), SITE(121962), t186891, uint32_t(4)); }); });
(void)({ const Value t186893 = P14_82115; ({ const Value t186894[] = {({ const Value t186895[] = {Value(0.0), Value(236.0), Value(38.0), Value(44.0)}; call(G.ov_3452, undefined, t186895, uint32_t(4)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t186893, NM(166), SITE(121963), t186894, uint32_t(2)); }); });
Value f3_82116 = ({ const Value t186896[] = {listed({Value((-36.0)), Value(262.0), Value(3.0)}), listed({Value(36.0), Value(262.0), Value(3.0)}), listed({Value(56.0), Value(340.0), Value(4.0)}), listed({Value((-56.0)), Value(340.0), Value(4.0)})}; call(G.pp_3450, undefined, t186896, uint32_t(4)); });
(void)({ const Value t186897 = P14_82115; ({ const Value t186898[] = {f3_82116, TX(2503)}; invoke(t186897, NM(166), SITE(121964), t186898, uint32_t(2)); }); });
(void)({ const Value t186899 = P14_82115; ({ const Value t186900[] = {f3_82116, Value(262.0), Value(340.0), listed({listed({Value(0.0), TX(1415), Value(0.5)}), listed({Value(1.0), TX(1558), Value(0.16)})})}; invoke(t186899, NM(201), SITE(121965), t186900, uint32_t(4)); }); });
(void)({ const Value t186901 = P14_82115; ({ const Value t186902[] = {f3_82116, Value(0.8), TX(1415), Value(0.7)}; invoke(t186901, NM(168), SITE(121966), t186902, uint32_t(4)); }); });
(void)({ const Value t186903 = P14_82115; ({ const Value t186904[] = {({ const Value t186905[] = {Value((-58.0)), Value(336.0), Value(58.0), Value(344.0), Value(2.0)}; call(G.bx_3451, undefined, t186905, uint32_t(5)); }), TX(2502)}; invoke(t186903, NM(166), SITE(121967), t186904, uint32_t(2)); }); });
(void)({ const Value t186906 = P14_82115; ({ const Value t186907[] = {TX(8731), Value(6.0), TX(2534), Value(1.0)}; invoke(t186906, NM(1775), SITE(121968), t186907, uint32_t(4)); }); });
(void)({ const Value t186908 = P14_82115; ({ const Value t186909[] = {TX(8731), Value(0.8), TX(1415), Value(0.5)}; invoke(t186908, NM(1775), SITE(121969), t186909, uint32_t(4)); }); });
(void)({ const Value t186910 = P14_82115; ({ const Value t186911[] = {TX(8732), Value(4.0), TX(2534), Value(1.0)}; invoke(t186910, NM(1775), SITE(121970), t186911, uint32_t(4)); }); });
Value g_82117 = ({ const Value t186912[] = {listed({Value((-24.0)), Value(150.0), Value(2.0)}), listed({Value(24.0), Value(150.0), Value(2.0)}), listed({Value(40.0), Value(222.0), Value(3.0)}), listed({Value((-40.0)), Value(222.0), Value(3.0)})}; call(G.pp_3450, undefined, t186912, uint32_t(4)); });
(void)({ const Value t186913 = P14_82115; ({ const Value t186914[] = {g_82117, TX(2502)}; invoke(t186913, NM(166), SITE(121971), t186914, uint32_t(2)); }); });
(void)({ const Value t186915 = P14_82115; ({ const Value t186916[] = {g_82117, Value(150.0), Value(222.0), listed({listed({Value(0.0), TX(1415), Value(0.5)}), listed({Value(1.0), TX(1415), Value(0.05)})})}; invoke(t186915, NM(201), SITE(121972), t186916, uint32_t(4)); }); });
(void)({ const Value t186917 = P14_82115; ({ const Value t186918[] = {g_82117, Value(0.8), TX(1415), Value(0.7)}; invoke(t186917, NM(168), SITE(121973), t186918, uint32_t(4)); }); });
Value h4_82118 = ({ const Value t186919[] = {listed({Value((-16.0)), Value(92.0), Value(6.0)}), listed({Value(16.0), Value(92.0), Value(6.0)}), listed({Value(22.0), Value(156.0), Value(3.0)}), listed({Value((-22.0)), Value(156.0), Value(3.0)})}; call(G.pp_3450, undefined, t186919, uint32_t(4)); });
(void)({ const Value t186920 = P14_82115; ({ const Value t186921[] = {h4_82118, TX(2503)}; invoke(t186920, NM(166), SITE(121974), t186921, uint32_t(2)); }); });
(void)({ const Value t186922 = P14_82115; ({ const Value t186923[] = {h4_82118, Value(92.0), Value(156.0), listed({listed({Value(0.0), TX(1415), Value(0.4)}), listed({Value(1.0), TX(1558), Value(0.14)})})}; invoke(t186922, NM(201), SITE(121975), t186923, uint32_t(4)); }); });
(void)({ const Value t186924 = P14_82115; ({ const Value t186925[] = {h4_82118, Value(0.8), TX(1415), Value(0.7)}; invoke(t186924, NM(168), SITE(121976), t186925, uint32_t(4)); }); });
(void)({ const Value t186926[] = {P14_82115, Value(88.0), Value(110.0), Value(112.0), Value(256.0), Value(7.0), TX(2502)}; call(G.rungs_3495, undefined, t186926, uint32_t(7)); });
(void)f4435(P14_82115, 98.0, made(SHAPE(2007), {TX(2500), Value((-40.0)), listed({Value(54.0), Value(96.0), Value(74.0)})}));
return undefined;
}
// dash 114550
Value w14095(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82596 = c[0]; 
(void)({ const Value t189696 = P14_82596; ({ const Value t189697[] = {({ const Value t189698[] = {TX(8957)}; call(G.s_3580, undefined, t189698, uint32_t(1)); }), TX(2489)}; invoke(t189696, NM(166), SITE(122874), t189697, uint32_t(2)); }); });
(void)({ const Value t189699 = P14_82596; ({ const Value t189700[] = {({ const Value t189701[] = {TX(8958)}; call(G.s_3580, undefined, t189701, uint32_t(1)); }), Value((-30.0)), Value((-17.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(84.0)}), Value(0.95)})})}; invoke(t189699, NM(201), SITE(122875), t189700, uint32_t(4)); }); });
(void)({ const Value t189702 = P14_82596; ({ const Value t189703[] = {({ const Value t189704[] = {TX(8959)}; call(G.s_3580, undefined, t189704, uint32_t(1)); }), listed({Value(52.0), Value(54.0), Value(56.0)})}; invoke(t189702, NM(166), SITE(122876), t189703, uint32_t(2)); }); });
(void)({ const Value t189705 = P14_82596; ({ const Value t189706[] = {({ const Value t189707[] = {TX(8959)}; call(G.s_3580, undefined, t189707, uint32_t(1)); }), Value((-31.0)), Value((-22.6)), listed({listed({Value(0.0), TX(1415), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.25)})})}; invoke(t189705, NM(201), SITE(122877), t189706, uint32_t(4)); }); });
(void)({ const Value t189708 = P14_82596; ({ const Value t189709[] = {({ const Value t189710[] = {TX(8960)}; call(G.s_3580, undefined, t189710, uint32_t(1)); }), Value(0.3), TX(1415), Value(0.8)}; invoke(t189708, NM(168), SITE(122878), t189709, uint32_t(4)); }); });
(void)({ const Value t189711 = P14_82596; ({ const Value t189712[] = {({ const Value t189713[] = {TX(8961)}; call(G.s_3580, undefined, t189713, uint32_t(1)); }), TX(2521)}; invoke(t189711, NM(166), SITE(122879), t189712, uint32_t(2)); }); });
for (Walk t189714(listed({Value(28.6), Value(51.8)})); t189714.next();) { Value a2_82598 = t189714.now();
{
(void)({ const Value t189715 = P14_82596; ({ const Value t189716[] = {({ const Value t189717[] = {glue({a2_82598, TX(8962), add(a2_82598, Value(21.8)), TX(8962), add(a2_82598, Value(21.2)), TX(8963), add(a2_82598, Value(1.0)), TX(8964)})}; call(G.s_3580, undefined, t189717, uint32_t(1)); }), TX(1415)}; invoke(t189715, NM(166), SITE(122880), t189716, uint32_t(2)); }); });
{ double y_82599 = (-34.2);
for (; (y_82599 > (-41.0)); (void)(y_82599 = (y_82599 - 2.0))) {
(void)({ const Value t189719 = P14_82596; ({ const Value t189720[] = {glue({TX(1626), add(a2_82598, Value(0.8)), TX(25), Value(y_82599), TX(2481), add(a2_82598, Value(21.0)), TX(25), Value(y_82599)}), Value(0.4), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t189719, NM(168), SITE(122881), t189720, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t189721 = P14_82596; ({ const Value t189722[] = {({ const Value t189723[] = {TX(8965)}; call(G.s_3580, undefined, t189723, uint32_t(1)); }), TX(1415)}; invoke(t189721, NM(166), SITE(122882), t189722, uint32_t(2)); }); });
(void)({ const Value t189724 = P14_82596; ({ const Value t189725[] = {({ const Value t189726[] = {Value(51.0), Value((-50.4)), Value(20.0), Value(5.0), Value(0.4)}; call(G.box5_3584, undefined, t189726, uint32_t(5)); }), listed({Value(18.0), Value(60.0), Value(66.0)})}; invoke(t189724, NM(166), SITE(122883), t189725, uint32_t(2)); }); });
(void)({ const Value t189727 = P14_82596; ({ const Value t189728[] = {({ const Value t189729[] = {TX(8966)}; call(G.s_3580, undefined, t189729, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t189727, NM(166), SITE(122884), t189728, uint32_t(2)); }); });
(void)({ const Value t189730 = P14_82596; ({ const Value t189731[] = {({ const Value t189732[] = {Value((-37.0)), Value((-34.0)), Value(7.0)}; call(G.ring3_3583, undefined, t189732, uint32_t(3)); }), TX(2521)}; invoke(t189730, NM(166), SITE(122885), t189731, uint32_t(2)); }); });
(void)({ const Value t189733 = P14_82596; ({ const Value t189734[] = {({ const Value t189735[] = {Value((-37.0)), Value((-34.0)), Value(6.0)}; call(G.ring3_3583, undefined, t189735, uint32_t(3)); }), TX(1415)}; invoke(t189733, NM(166), SITE(122886), t189734, uint32_t(2)); }); });
for (Walk t189736(listed({Value((-31.0)), Value((-34.0)), Value((-37.0))})); t189736.next();) { Value y_82600 = t189736.now();
(void)({ const Value t189737 = P14_82596; ({ const Value t189738[] = {glue({TX(1626), Value(((-37.0) - std::sqrt((33.0 - Jpow(num(add(y_82600, Value(34.0))), 2.0))))), TX(25), y_82600, TX(8967), Value(((-37.0) + std::sqrt((33.0 - Jpow(num(add(y_82600, Value(34.0))), 2.0)))))}), Value(0.5), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t189737, NM(168), SITE(122887), t189738, uint32_t(4)); }); });
}
Value F6_82597 = ({ const Value t189739[] = {TX(8968)}; call(G.m_3581, undefined, t189739, uint32_t(1)); });
(void)({ const Value t189740 = P14_82596; ({ const Value t189741[] = {F6_82597, TX(2489)}; invoke(t189740, NM(166), SITE(122888), t189741, uint32_t(2)); }); });
(void)({ const Value t189742 = P14_82596; ({ const Value t189743[] = {F6_82597, Value((-38.0)), Value((-14.0)), listed({listed({Value(0.0), listed({Value(96.0), Value(102.0), Value(106.0)})}), listed({Value(0.5), listed({Value(140.0), Value(146.0), Value(150.0)})}), listed({Value(1.0), listed({Value(196.0), Value(201.0), Value(204.0)})})})}; invoke(t189742, NM(201), SITE(122889), t189743, uint32_t(4)); }); });
(void)({ const Value t189744 = P14_82596; ({ const Value t189745[] = {F6_82597, Value(0.4), TX(1415), Value(0.6)}; invoke(t189744, NM(168), SITE(122890), t189745, uint32_t(4)); }); });
(void)({ const Value t189746 = P14_82596; ({ const Value t189747[] = {({ const Value t189748[] = {TX(8969)}; call(G.s_3580, undefined, t189748, uint32_t(1)); }), TX(1415)}; invoke(t189746, NM(76), SITE(122891), t189747, uint32_t(2)); }); });
(void)({ const Value t189749 = P14_82596; ({ const Value t189750[] = {({ const Value t189751[] = {TX(8970)}; call(G.s_3580, undefined, t189751, uint32_t(1)); }), listed({Value(26.0), Value(34.0), Value(38.0)})}; invoke(t189749, NM(166), SITE(122892), t189750, uint32_t(2)); }); });
(void)({ const Value t189752 = P14_82596; ({ const Value t189753[] = {({ const Value t189754[] = {TX(8971)}; call(G.s_3580, undefined, t189754, uint32_t(1)); }), TX(1415)}; invoke(t189752, NM(166), SITE(122893), t189753, uint32_t(2)); }); });
(void)({ const Value t189755 = P14_82596; ({ const Value t189756[] = {({ const Value t189757[] = {TX(8972)}; call(G.s_3580, undefined, t189757, uint32_t(1)); }), TX(1415)}; invoke(t189755, NM(166), SITE(122894), t189756, uint32_t(2)); }); });
(void)({ const Value t189758 = P14_82596; ({ const Value t189759[] = {({ const Value t189760[] = {TX(8973)}; call(G.s_3580, undefined, t189760, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t189758, NM(166), SITE(122895), t189759, uint32_t(2)); }); });
return undefined;
}
// front 121290
Value w14382(const Call& c) { Globals& G = *now_; (void)c;     Value P14_84271 = c[0]; 
(void)({ const Value t202708 = P14_84271; ({ const Value t202709[] = {Value(69.6), Value(27.5), Value(20.4)}; invoke(t202708, NM(518), SITE(127500), t202709, uint32_t(3)); }); });
(void)({ const Value t202710 = P14_84271; ({ const Value t202711[] = {TX(11495), TX(1415)}; invoke(t202710, NM(166), SITE(127501), t202711, uint32_t(2)); }); });
Value O2_84272 = ({ const Value t202712[] = {listed({listed({Value(80.0), Value(18.4), Value(1.0)}), listed({Value(83.4), Value(20.2)}), listed({Value(82.4), Value(27.0)}), listed({Value(82.0), Value(35.0)}), listed({Value(83.0), Value(42.0)}), listed({Value(83.4), Value(54.4), Value(1.0)}), listed({Value(82.8), Value(60.0)}), listed({Value(80.6), Value(69.0)}), listed({Value(76.0), Value(77.0)}), listed({Value(71.0), Value(81.6), Value(1.0)}), listed({Value(69.0), Value(90.0)}), listed({Value(63.0), Value(107.0)}), listed({Value(58.0), Value(119.0)}), listed({Value(55.4), Value(125.0)}), listed({Value(50.0), Value(129.4)}), listed({Value(40.0), Value(131.2)}), listed({Value(20.0), Value(132.2)}), listed({Value(0.0), Value(132.3)})})}; call(G.hull5_3688, undefined, t202712, uint32_t(1)); });
(void)({ const Value t202713[] = {P14_84271, O2_84272, Value(83.4), Value(132.3), made(SHAPE(2020), {Value(0.13), Value(0.28)})}; call(G.shell3_3692, undefined, t202713, uint32_t(5)); });
(void)({ const Value t202714[] = {P14_84271, ({ const Value t202715[] = {listed({listed({Value(0.0), Value(85.0)}), listed({Value(40.0), Value(84.6)}), listed({Value(62.6), Value(83.4), Value(1.0)}), listed({Value(64.0), Value(85.4), Value(1.0)}), listed({Value(56.6), Value(108.0)}), listed({Value(51.0), Value(122.0)}), listed({Value(48.0), Value(125.0)}), listed({Value(43.0), Value(126.4)}), listed({Value(0.0), Value(127.4)})})}; call(G.hull5_3688, undefined, t202715, uint32_t(1)); }), ({ const Value t202716[] = {listed({listed({Value(0.0), Value(87.4)}), listed({Value(40.0), Value(87.0)}), listed({Value(60.6), Value(86.0), Value(1.0)}), listed({Value(53.6), Value(107.0)}), listed({Value(48.6), Value(120.0)}), listed({Value(46.0), Value(122.4)}), listed({Value(41.6), Value(123.8)}), listed({Value(0.0), Value(124.8)})})}; call(G.hull5_3688, undefined, t202716, uint32_t(1)); }), Value(86.0), Value(125.0), listed({listed({Value(15.0), Value(87.0), Value(19.0), Value(19.0)})})}; call(G.pane7_3693, undefined, t202714, uint32_t(6)); });
(void)({ const Value t202717 = P14_84271; ({ const Value t202718[] = {TX(11496), Value(1.0), TX(1415)}; invoke(t202717, NM(168), SITE(127502), t202718, uint32_t(3)); }); });
(void)({ const Value t202719 = P14_84271; ({ const Value t202720[] = {TX(11497), Value(1.0), TX(1415)}; invoke(t202719, NM(168), SITE(127503), t202720, uint32_t(3)); }); });
(void)({ const Value t202721 = P14_84271; ({ const Value t202722[] = {({ const Value t202723[] = {listed({listed({Value(0.0), Value(72.0)}), listed({Value(40.0), Value(72.6)}), listed({Value(66.0), Value(73.8), Value(1.0)}), listed({Value(66.6), Value(79.0)}), listed({Value(62.0), Value(83.4), Value(1.0)}), listed({Value(40.0), Value(84.4)}), listed({Value(0.0), Value(84.8)})})}; call(G.hull5_3688, undefined, t202723, uint32_t(1)); }), Value(72.0), Value(84.8), listed({listed({Value(0.0), TX(1346), Value(0.7)}), listed({Value(0.5), TX(1346), Value(0.3)}), listed({Value(1.0), TX(1407), Value(0.2)})})}; invoke(t202721, NM(201), SITE(127504), t202722, uint32_t(4)); }); });
(void)({ const Value t202724 = P14_84271; ({ const Value t202725[] = {TX(11498), Value(0.5), TX(2484), Value(0.8)}; invoke(t202724, NM(1775), SITE(127505), t202725, uint32_t(4)); }); });
(void)({ const Value t202726 = P14_84271; ({ const Value t202727[] = {TX(11499), TX(1407), Value(0.5)}; invoke(t202726, NM(166), SITE(127506), t202727, uint32_t(3)); }); });
(void)({ const Value t202728 = P14_84271; ({ const Value t202729[] = {TX(11500), TX(1415)}; invoke(t202728, NM(166), SITE(127507), t202729, uint32_t(2)); }); });
(void)({ const Value t202730[] = {P14_84271, TX(11501), Value(66.0), Value(83.0), listed({listed({Value(0.0), TX(1346), Value(0.0)}), listed({Value(0.35), TX(1346), Value(0.28)}), listed({Value(0.7), TX(1407), Value(0.2)}), listed({Value(1.0), TX(1749), Value(0.5)})})}; call(G.side4_3696, undefined, t202730, uint32_t(5)); });
(void)({ const Value t202731 = P14_84271; ({ const Value t202732[] = {TX(11502), TX(1415)}; invoke(t202731, NM(166), SITE(127508), t202732, uint32_t(2)); }); });
for (Walk t202733(listed({Value(61.0), Value(63.2), Value(65.4), Value(67.6)})); t202733.next();) { Value y_84274 = t202733.now();
(void)({ const Value t202734 = P14_84271; ({ const Value t202735[] = {glue({TX(11503), y_84274, TX(11504), y_84274}), Value(1.0), listed({Value(48.0), Value(52.0), Value(56.0)}), Value(1.0)}; invoke(t202734, NM(168), SITE(127509), t202735, uint32_t(4)); }); });
}
(void)({ const Value t202736 = P14_84271; ({ const Value t202737[] = {TX(11505), Value(0.5), TX(2484), Value(0.7)}; invoke(t202736, NM(168), SITE(127510), t202737, uint32_t(4)); }); });
Value L3_84273 = TX(11506);
(void)({ const Value t202738 = P14_84271; ({ const Value t202739[] = {L3_84273, TX(1415)}; invoke(t202738, NM(76), SITE(127511), t202739, uint32_t(2)); }); });
(void)({ const Value t202740 = P14_84271; ({ const Value t202741[] = {TX(173), TX(11507), listed({Value(176.0), Value(186.0), Value(190.0)})}; invoke(t202740, NM(225), SITE(127512), t202741, uint32_t(3)); }); });
if (!truthy(({ const Value t202742[] = {P14_84271, TX(173)}; call(G.on2_3694, undefined, t202742, uint32_t(2)); }))) {
{
(void)({ const Value t202743 = P14_84271; ({ const Value t202744[] = {TX(11508), Value(57.0), Value(71.0), listed({listed({Value(0.0), TX(1558), Value(0.4)}), listed({Value(0.35), listed({Value(130.0), Value(140.0), Value(146.0)}), Value(0.5)}), listed({Value(0.7), listed({Value(150.0), Value(160.0), Value(165.0)}), Value(0.2)}), listed({Value(1.0), TX(1558), Value(0.35)})})}; invoke(t202743, NM(1776), SITE(127513), t202744, uint32_t(4)); }); });
(void)({ const Value t202745 = P14_84271; ({ const Value t202746[] = {({ const Value t202747[] = {Value(53.0), Value(64.0), Value(5.0)}; call(G.el_3691, undefined, t202747, uint32_t(3)); }), listed({Value(96.0), Value(106.0), Value(112.0)}), Value(0.5)}; invoke(t202745, NM(76), SITE(127514), t202746, uint32_t(3)); }); });
(void)({ const Value t202748 = P14_84271; ({ const Value t202749[] = {({ const Value t202750[] = {Value(53.0), Value(64.0), Value(1.8)}; call(G.el_3691, undefined, t202750, uint32_t(3)); }), listed({Value(206.0), Value(212.0), Value(214.0)}), Value(0.7)}; invoke(t202748, NM(76), SITE(127515), t202749, uint32_t(3)); }); });
}
}
{ double x_84275 = 44.2;
for (; (x_84275 < 63.4); (void)(x_84275 = (x_84275 + 1.7))) {
(void)({ const Value t202752 = P14_84271; ({ const Value t202753[] = {glue({TX(1626), Value(x_84275), TX(11509), Value(x_84275), TX(11510)}), Value(0.22), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.45)}; invoke(t202752, NM(1775), SITE(127516), t202753, uint32_t(4)); }); });
} }
(void)({ const Value t202754 = P14_84271; ({ const Value t202755[] = {TX(11511), Value(0.25), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.4)}; invoke(t202754, NM(1775), SITE(127517), t202755, uint32_t(4)); }); });
(void)({ const Value t202756 = P14_84271; ({ const Value t202757[] = {TX(11512), Value(0.7), TX(2484), Value(0.85)}; invoke(t202756, NM(168), SITE(127518), t202757, uint32_t(4)); }); });
(void)({ const Value t202758 = P14_84271; ({ const Value t202759[] = {({ const Value t202760[] = {listed({listed({Value(0.0), Value(41.4)}), listed({Value(82.8), Value(41.4), Value(1.0)}), listed({Value(83.2), Value(54.6), Value(1.0)}), listed({Value(0.0), Value(54.6)})})}; call(G.hull5_3688, undefined, t202760, uint32_t(1)); }), Value(41.0), Value(54.6), listed({listed({Value(0.0), TX(1407), Value(0.2)}), listed({Value(0.6), TX(1346), Value(0.05)}), listed({Value(1.0), TX(1346), Value(0.6)})})}; invoke(t202758, NM(201), SITE(127519), t202759, uint32_t(4)); }); });
(void)({ const Value t202761 = P14_84271; ({ const Value t202762[] = {({ const Value t202763[] = {Value((-11.0)), Value(43.4), Value(22.0), Value(6.6), Value(0.6)}; call(G.rr_3690, undefined, t202763, uint32_t(5)); }), TX(1415)}; invoke(t202761, NM(166), SITE(127520), t202762, uint32_t(2)); }); });
(void)({ const Value t202764 = P14_84271; ({ const Value t202765[] = {({ const Value t202766[] = {Value(12.6), Value(43.4), Value(22.4), Value(6.6), Value(0.6)}; call(G.rr_3690, undefined, t202766, uint32_t(5)); }), TX(1415)}; invoke(t202764, NM(76), SITE(127521), t202765, uint32_t(2)); }); });
(void)({ const Value t202767 = P14_84271; ({ const Value t202768[] = {({ const Value t202769[] = {Value(38.4), Value(43.0), Value(36.0), Value(7.2), Value(0.8)}; call(G.rr_3690, undefined, t202769, uint32_t(5)); }), TX(1415)}; invoke(t202767, NM(76), SITE(127522), t202768, uint32_t(2)); }); });
(void)({ const Value t202770 = P14_84271; ({ const Value t202771[] = {TX(1839), TX(11513)}; invoke(t202770, NM(225), SITE(127523), t202771, uint32_t(2)); }); });
(void)({ const Value t202772 = P14_84271; ({ const Value t202773[] = {({ const Value t202774[] = {Value(39.0), Value(43.6), Value(17.0), Value(6.0), Value(0.4)}; call(G.rr_3690, undefined, t202774, uint32_t(5)); }), listed({Value(196.0), Value(200.0), Value(196.0)})}; invoke(t202772, NM(76), SITE(127524), t202773, uint32_t(2)); }); });
{ double x_84276 = 40.6;
for (; (x_84276 < 73.0); (void)(x_84276 = (x_84276 + 1.7))) {
(void)({ const Value t202776 = P14_84271; ({ const Value t202777[] = {glue({TX(1626), Value(x_84276), TX(11514), Value(x_84276), TX(11515)}), Value(0.22), TX(1415), Value(0.3)}; invoke(t202776, NM(1775), SITE(127525), t202777, uint32_t(4)); }); });
} }
(void)({ const Value t202778 = P14_84271; ({ const Value t202779[] = {TX(11516), Value(0.5), TX(2484), Value(0.65)}; invoke(t202778, NM(168), SITE(127526), t202779, uint32_t(4)); }); });
(void)({ const Value t202780 = P14_84271; ({ const Value t202781[] = {TX(11517), TX(1407)}; invoke(t202780, NM(166), SITE(127527), t202781, uint32_t(2)); }); });
(void)({ const Value t202782 = P14_84271; ({ const Value t202783[] = {TX(11517), Value(28.0), Value(38.0), listed({listed({Value(0.0), TX(1407), Value(0.2)}), listed({Value(1.0), TX(1415), Value(0.4)})})}; invoke(t202782, NM(201), SITE(127528), t202783, uint32_t(4)); }); });
(void)({ const Value t202784 = P14_84271; ({ const Value t202785[] = {({ const Value t202786[] = {Value(33.6), Value(31.0), Value(6.4), Value(5.0), Value(0.6)}; call(G.rr_3690, undefined, t202786, uint32_t(5)); }), TX(1415)}; invoke(t202784, NM(76), SITE(127529), t202785, uint32_t(2)); }); });
for (Walk t202787(listed({Value(14.0)})); t202787.next();) { Value x_84277 = t202787.now();
(void)({ const Value t202788 = P14_84271; ({ const Value t202789[] = {glue({TX(1626), Value((num(x_84277) - 1.4)), TX(11518), add(x_84277, Value(1.4)), TX(11518), add(x_84277, Value(2.0)), TX(11519), Value((num(x_84277) - 2.0)), TX(11520)}), TX(1437), Value(0.8)}; invoke(t202788, NM(76), SITE(127530), t202789, uint32_t(3)); }); });
}
(void)({ const Value t202790 = P14_84271; ({ const Value t202791[] = {({ const Value t202792[] = {Value(42.4), Value(27.4), Value(16.4), Value(9.6), Value(1.4)}; call(G.rr_3690, undefined, t202792, uint32_t(5)); }), TX(1415)}; invoke(t202790, NM(76), SITE(127531), t202791, uint32_t(2)); }); });
(void)({ const Value t202793 = P14_84271; ({ const Value t202794[] = {({ const Value t202795[] = {Value(43.8), Value(28.8), Value(13.6), Value(6.8), Value(0.9)}; call(G.rr_3690, undefined, t202795, uint32_t(5)); }), listed({Value(206.0), Value(168.0), Value(36.0)})}; invoke(t202793, NM(76), SITE(127532), t202794, uint32_t(2)); }); });
{ double x_84278 = 45.4;
for (; (x_84278 < 57.0); (void)(x_84278 = (x_84278 + 1.6))) {
(void)({ const Value t202797 = P14_84271; ({ const Value t202798[] = {glue({TX(1626), Value(x_84278), TX(11521), Value(x_84278), TX(11522)}), Value(0.22), listed({Value(110.0), Value(84.0), Value(10.0)}), Value(0.6)}; invoke(t202797, NM(1775), SITE(127533), t202798, uint32_t(4)); }); });
} }
(void)({ const Value t202799 = P14_84271; ({ const Value t202800[] = {({ const Value t202801[] = {listed({listed({Value(0.0), Value(18.4)}), listed({Value(80.0), Value(18.4), Value(1.0)}), listed({Value(83.2), Value(20.2)}), listed({Value(82.6), Value(25.0), Value(1.0)}), listed({Value(0.0), Value(26.4)})})}; call(G.hull5_3688, undefined, t202801, uint32_t(1)); }), Value(18.0), Value(26.4), listed({listed({Value(0.0), TX(1749), Value(0.75)}), listed({Value(0.45), TX(1407), Value(0.1)}), listed({Value(1.0), TX(1346), Value(0.45)})})}; invoke(t202799, NM(201), SITE(127534), t202800, uint32_t(4)); }); });
(void)({ const Value t202802 = P14_84271; ({ const Value t202803[] = {TX(11523), Value(0.4), TX(2484), Value(0.5)}; invoke(t202802, NM(168), SITE(127535), t202803, uint32_t(4)); }); });
(void)({ const Value t202804 = P14_84271; ({ const Value t202805[] = {Value(0.0), Value(31.4), Value(52.0), Value(11.0)}; invoke(t202804, NM(547), SITE(127536), t202805, uint32_t(4)); }); });
return undefined;
}
// dash 121691
Value w14397(const Call& c) { Globals& G = *now_; (void)c;     Value P14_84369 = c[0]; 
(void)({ const Value t203370 = P14_84369; ({ const Value t203371[] = {TX(11636), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t203370, NM(166), SITE(127761), t203371, uint32_t(2)); }); });
Value s2_84370 = TX(11637);
(void)({ const Value t203372 = P14_84369; ({ const Value t203373[] = {s2_84370, listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t203372, NM(166), SITE(127762), t203373, uint32_t(2)); }); });
(void)({ const Value t203374 = P14_84369; ({ const Value t203375[] = {s2_84370, Value((-34.0)), Value((-22.0)), listed({listed({Value(0.0), TX(1415), Value(0.55)}), listed({Value(0.6), TX(1415), Value(0.1)}), listed({Value(1.0), listed({Value(100.0), Value(106.0), Value(110.0)}), Value(0.7)})})}; invoke(t203374, NM(201), SITE(127763), t203375, uint32_t(4)); }); });
(void)({ const Value t203376 = P14_84369; ({ const Value t203377[] = {TX(11638), Value(0.5), TX(1415), Value(0.9)}; invoke(t203376, NM(168), SITE(127764), t203377, uint32_t(4)); }); });
(void)({ const Value t203378 = P14_84369; ({ const Value t203379[] = {({ const Value t203380[] = {Value((-66.0)), Value((-31.0)), Value(34.0), Value(4.4), Value(1.0)}; call(G.rr_3690, undefined, t203380, uint32_t(5)); }), listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t203378, NM(166), SITE(127765), t203379, uint32_t(2)); }); });
{ double x_84373 = (-64.0);
for (; (x_84373 < (-33.0)); (void)(x_84373 = (x_84373 + 1.6))) {
(void)({ const Value t203382 = P14_84369; ({ const Value t203383[] = {glue({TX(1626), Value(x_84373), TX(11639), Value(x_84373), TX(11640)}), Value(0.25), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t203382, NM(168), SITE(127766), t203383, uint32_t(4)); }); });
} }
(void)({ const Value t203384 = P14_84369; ({ const Value t203385[] = {({ const Value t203386[] = {Value(30.6), Value((-38.4)), Value(20.8), Value(8.4), Value(1.4)}; call(G.rr_3690, undefined, t203386, uint32_t(5)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t203384, NM(166), SITE(127767), t203385, uint32_t(2)); }); });
{ double y_84374 = (-37.0);
for (; (y_84374 < (-30.6)); (void)(y_84374 = (y_84374 + 1.5))) {
(void)({ const Value t203388 = P14_84369; ({ const Value t203389[] = {glue({TX(11264), Value(y_84374), TX(11547), Value(y_84374)}), Value(0.35), TX(1415), Value(0.8)}; invoke(t203388, NM(168), SITE(127768), t203389, uint32_t(4)); }); });
} }
(void)({ const Value t203390 = P14_84369; ({ const Value t203391[] = {({ const Value t203392[] = {Value(66.0), Value((-31.6)), Value(16.0), Value(5.0), Value(0.7)}; call(G.rr_3690, undefined, t203392, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t203390, NM(166), SITE(127769), t203391, uint32_t(2)); }); });
(void)({ const Value t203393 = P14_84369; ({ const Value t203394[] = {({ const Value t203395[] = {Value(66.0), Value((-31.6)), Value(16.0), Value(5.0), Value(0.7)}; call(G.rr_3690, undefined, t203395, uint32_t(5)); }), Value((-31.6)), Value((-26.6)), listed({listed({Value(0.0), TX(1415), Value(0.5)}), listed({Value(1.0), TX(1558), Value(0.12)})})}; invoke(t203393, NM(201), SITE(127770), t203394, uint32_t(4)); }); });
(void)({ const Value t203396 = P14_84369; ({ const Value t203397[] = {({ const Value t203398[] = {Value(84.0), Value((-31.6)), Value(60.0), Value(5.0), Value(0.7)}; call(G.rr_3690, undefined, t203398, uint32_t(5)); }), TX(1415)}; invoke(t203396, NM(166), SITE(127771), t203397, uint32_t(2)); }); });
Value t_84371 = TX(11641);
(void)({ const Value t203399 = P14_84369; ({ const Value t203400[] = {t_84371, listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t203399, NM(166), SITE(127772), t203400, uint32_t(2)); }); });
(void)({ const Value t203401 = P14_84369; ({ const Value t203402[] = {t_84371, Value(0.6), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t203401, NM(168), SITE(127773), t203402, uint32_t(4)); }); });
Value f3_84372 = TX(11642);
(void)({ const Value t203403 = P14_84369; ({ const Value t203404[] = {f3_84372, listed({Value(104.0), Value(84.0), Value(62.0)})}; invoke(t203403, NM(166), SITE(127774), t203404, uint32_t(2)); }); });
(void)({ const Value t203405 = P14_84369; ({ const Value t203406[] = {f3_84372, Value((-44.0)), Value((-24.2)), listed({listed({Value(0.0), TX(1415), Value(0.35)}), listed({Value(1.0), TX(1558), Value(0.1)})})}; invoke(t203405, NM(201), SITE(127775), t203406, uint32_t(4)); }); });
(void)({ const Value t203407 = P14_84369; ({ const Value t203408[] = {f3_84372, Value(0.7), TX(2521), Value(0.9)}; invoke(t203407, NM(168), SITE(127776), t203408, uint32_t(4)); }); });
(void)({ const Value t203409 = P14_84369; ({ const Value t203410[] = {({ const Value t203411[] = {Value(15.2), Value((-45.0)), Value(4.6), Value(19.4), Value(0.8)}; call(G.rr_3690, undefined, t203411, uint32_t(5)); }), TX(1415)}; invoke(t203409, NM(166), SITE(127777), t203410, uint32_t(2)); }); });
for (Walk t203412(listed({Value(16.6), Value(18.6)})); t203412.next();) { Value x_84375 = t203412.now();
(void)({ const Value t203413 = P14_84369; ({ const Value t203414[] = {({ const Value t203415[] = {x_84375, Value((-27.6)), Value(0.7)}; call(G.el_3691, undefined, t203415, uint32_t(3)); }), listed({Value(150.0), Value(30.0), Value(26.0)})}; invoke(t203413, NM(166), SITE(127778), t203414, uint32_t(2)); }); });
}
for (Walk t203416(listed({Value((-33.0)), Value((-36.8))})); t203416.next();) { Value y_84376 = t203416.now();
{
(void)({ const Value t203417 = P14_84369; ({ const Value t203418[] = {({ const Value t203419[] = {Value(15.9), y_84376, Value(3.2), Value(2.8), Value(0.4)}; call(G.rr_3690, undefined, t203419, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t203417, NM(166), SITE(127779), t203418, uint32_t(2)); }); });
(void)({ const Value t203420 = P14_84369; ({ const Value t203421[] = {({ const Value t203422[] = {Value(16.8), add(y_84376, Value(1.8)), Value(1.4), Value(0.6), Value(0.2)}; call(G.rr_3690, undefined, t203422, uint32_t(5)); }), TX(2521)}; invoke(t203420, NM(166), SITE(127780), t203421, uint32_t(2)); }); });
}
}
(void)({ const Value t203423 = P14_84369; ({ const Value t203424[] = {({ const Value t203425[] = {Value(17.5), Value((-41.8)), Value(1.1)}; call(G.el_3691, undefined, t203425, uint32_t(3)); }), listed({Value(190.0), Value(176.0), Value(130.0)})}; invoke(t203423, NM(166), SITE(127781), t203424, uint32_t(2)); }); });
(void)({ const Value t203426 = P14_84369; ({ const Value t203427[] = {TX(11643), Value(1.2), TX(2502), Value(1.0)}; invoke(t203426, NM(168), SITE(127782), t203427, uint32_t(4)); }); });
(void)({ const Value t203428 = P14_84369; ({ const Value t203429[] = {({ const Value t203430[] = {Value(31.0), Value((-44.0)), Value(2.3)}; call(G.el_3691, undefined, t203430, uint32_t(3)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t203428, NM(166), SITE(127783), t203429, uint32_t(2)); }); });
(void)({ const Value t203431 = P14_84369; ({ const Value t203432[] = {({ const Value t203433[] = {Value(30.4), Value((-43.2)), Value(0.7)}; call(G.el_3691, undefined, t203433, uint32_t(3)); }), TX(1558), Value(0.5)}; invoke(t203431, NM(166), SITE(127784), t203432, uint32_t(3)); }); });
(void)({ const Value t203434[] = {P14_84369, Value(23.0), Value(18.0), Value(21.0), Value(5.6)}; call(G.mirror8_3703, undefined, t203434, uint32_t(5)); });
return undefined;
}
// function 126852
Value w14695(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_86147 = c[0]; 
return Value((!truthy(({ const Value t212478 = get(i_86147, NM(1703), SITE(131163)); !truthy(t212478) ? t212478 : Value(!truthy(get(i_86147, NM(840), SITE(131164)))); })) && ({ Value t212479 = get(i_86147, NM(90), SITE(131165)); less(t212479, Value((num(get(get(self, NM(529), SITE(131166)), NM(64), SITE(131167))) - 55.0)), 1); })));
}
// outline 127913
Value w14809(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_86728 = c[0]; Value l_86729 = c[1]; 
Value S37_86730 = ({ const Value t213907 = self; Value t213906 = get(t213907, NM(64), SITE(132350)); if (!truthy(t213906)) { t213906 = ({ const Value t213908[] = {Value((54.0 * G.MOST12_3843))}; construct(global(NM(490), SITE(132352)), t213908, uint32_t(1)); }); set(t213907, NM(64), t213906, SITE(132351)); } t213906; });
double j_86731 = 0.0;
for (Walk t213909(l_86729); t213909.next();) { Value p_86732 = t213909.now();
{
if (((less(get(p_86732, NM(312), SITE(132353)), Value(160.0), 1) || less(get(p_86732, NM(312), SITE(132354)), Value(1.4), 0)) || ({ Value t213910 = get(p_86732, NM(166), SITE(132355)); equal(t213910, ({ 0.0; undefined; })); }))) {
continue;
}
double u0_86733 = ({ Value t213911 = add(get(p_86732, NM(166), SITE(132356)), Value(0.02)); (num(t213911) / G.COLS4_3842); }); double u1_86734 = ({ Value t213912 = add(get(p_86732, NM(166), SITE(132357)), Value(0.98)); (num(t213912) / G.COLS4_3842); });
for (Walk t213913(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t213913.next();) { const Value t213914 = listOf(t213913.now()); Value u_86735 = element(t213914, 0.0); Value v_86736 = element(t213914, 1.0);
{
(void)({ double t213917 = ({ const double t213915 = j_86731; j_86731 = (t213915 + 1.0); t213915; }); ({ const Value t213916 = get(p_86732, NM(0), SITE(132358)); put(S37_86730, Value(t213917), t213916); t213916; }); });
(void)({ double t213920 = ({ const double t213918 = j_86731; j_86731 = (t213918 + 1.0); t213918; }); ({ const Value t213919 = get(p_86732, NM(33), SITE(132359)); put(S37_86730, Value(t213920), t213919); t213919; }); });
(void)({ double t213923 = ({ const double t213921 = j_86731; j_86731 = (t213921 + 1.0); t213921; }); ({ const Value t213922 = get(p_86732, NM(30), SITE(132360)); put(S37_86730, Value(t213923), t213922); t213922; }); });
(void)({ double t213927 = ({ const double t213925 = j_86731; j_86731 = (t213925 + 1.0); t213925; }); ({ const double t213926 = (({ double t213924 = (truthy(u_86735) ? 1.0 : 0.0); (t213924 == (less(get(p_86732, NM(967), SITE(132361)), Value(0.0), 1) ? 1.0 : 0.0)); }) ? u1_86734 : u0_86733); put(S37_86730, Value(t213927), Value(t213926)); t213926; }); });
(void)({ double t213932 = ({ const double t213930 = j_86731; j_86731 = (t213930 + 1.0); t213930; }); ({ const double t213931 = ({ Value t213929 = ({ Value t213928 = get(p_86732, NM(97), SITE(132362)); add(t213928, Value((truthy(v_86736) ? 0.96 : 0.0))); }); (num(t213929) / G.KINDS_216); }); put(S37_86730, Value(t213932), Value(t213931)); t213931; }); });
(void)({ double t213936 = ({ const double t213934 = j_86731; j_86731 = (t213934 + 1.0); t213934; }); ({ const double t213935 = ({ double t213933 = (num(u_86735) - 0.5); (t213933 * G.WIDE11_3841); }); put(S37_86730, Value(t213936), Value(t213935)); t213935; }); });
(void)({ double t213940 = ({ const double t213938 = j_86731; j_86731 = (t213938 + 1.0); t213938; }); ({ const double t213939 = (truthy(v_86736) ? 0.0 : ({ double t213937 = G.HIGH2_3840; (t213937 * (1.0 - (5.0 / G.H5_3839))); })); put(S37_86730, Value(t213940), Value(t213939)); t213939; }); });
(void)({ const double t213942 = 0.0; put(S37_86730, Value(({ const double t213941 = j_86731; j_86731 = (t213941 + 1.0); t213941; })), Value(t213942)); t213942; });
(void)({ const double t213944 = 0.0; put(S37_86730, Value(({ const double t213943 = j_86731; j_86731 = (t213943 + 1.0); t213943; })), Value(t213944)); t213944; });
}
}
}
}
(void)({ const double t213945 = j_86731; set(self, NM(3153), Value(t213945), SITE(132363)); t213945; });
(void)({ const Value t213947 = ({ Arr* t213946 = array(1); spread(t213946, get(A3_86728, NM(785), SITE(132364))); Value{t213946}; }); set(self, NM(3154), t213947, SITE(132365)); t213947; });
return undefined;
}
// peek 128909
Value w14890(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_87242 = c[0]; Value a2_87243 = c[1]; 
(void)({ const Value t215374 = ({ Value t215371 = get(self, NM(3141), SITE(133716)); Value t215372 = made(SHAPE(1872), {Value(0.0), Value(0.0), Value(1200.0), Value(800.0)}); Value t215373 = get(self, NM(30), SITE(133717)); f1924(t215371, t215372, t215373, ({ Obj* t215370 = object(9); copyInto(t215370, st4_87242); t215370->put(NM(1323), null); t215370->put(NM(6), Value(0.5)); t215370->put(NM(296), a2_87243); t215370->put(NM(137), Value(14.0)); t215370->put(NM(1324), Value(1.0)); t215370->put(NM(183), Value(0.0)); t215370->put(NM(70), Value(0.0)); t215370->put(NM(1326), Value(function(w14891, "stamp", 1, {self}, 2))); Value{t215370}; })); }); set(self, NM(970), t215374, SITE(133718)); t215374; });
return get(self, NM(970), SITE(133719));
}
// on 130002
Value w15012(const Call& c) { Globals& G = *now_; (void)c;     Value p_87916 = c[0]; Value v_87917 = c[1]; Value t_87918 = c[2]; 
double f3_87919 = ({ Value t217175 = get(v_87917, NM(28), SITE(135313)); (num(t217175) / num(get(v_87917, NM(260), SITE(135314)))); }); double R3_87920 = ({ Value t217176 = get(v_87917, NM(1080), SITE(135315)); (num(t217176) / num(get(v_87917, NM(260), SITE(135316)))); });
for (Walk t217177(listed({Value((-1.0)), Value(1.0)})); t217177.next();) { Value m3_87921 = t217177.now();
{ double i_87922 = 0.0;
for (; (i_87922 < 16.0); (i_87922 = (i_87922 + 1.0))) {
{
double g_87923 = ((i_87922 + 0.5) / 16.0); double y_87924 = (7.6 - (i_87922 * 0.92)); double x02_87925 = (num(m3_87921) * (6.6 + (std::sin((g_87923 * 2.6)) * 3.4))); double w_87926 = 2.1;
(void)({ const Value t217179 = p_87916; ({ const Value t217180[] = {Value((less(m3_87921, Value(0.0), 1) ? x02_87925 : (x02_87925 - w_87926))), Value(y_87924), Value(w_87926), Value(0.68), ((g_87923 < f3_87919) ? ((g_87923 >= R3_87920) ? TX(5371) : TX(13210)) : ((g_87923 >= R3_87920) ? TX(13211) : TX(13212)))}; invoke(t217179, NM(235), SITE(135317), t217180, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t217181 = p_87916; ({ const Value t217182[] = {get(v_87917, NM(57), SITE(135318)), Value(0.0), Value((-4.0)), Value(5.0), TX(13213), made(SHAPE(1080), {Value(0.62), Value(0.15), Value(0.5)})}; invoke(t217181, NM(2473), SITE(135319), t217182, uint32_t(6)); }); });
(void)({ const Value t217183 = p_87916; ({ const Value t217184[] = {get(v_87917, NM(881), SITE(135320)), Value(0.0), Value(2.9), Value(4.0), TX(259), G.DIN2_3914}; invoke(t217183, NM(2473), SITE(135321), t217184, uint32_t(6)); }); });
(void)({ const Value t217185 = p_87916; ({ const Value t217186[] = {get(G.U_107, NM(97), SITE(135322)), Value(0.0), Value(6.4), Value(1.15), TX(13203)}; invoke(t217185, NM(3158), SITE(135323), t217186, uint32_t(5)); }); });
return undefined;
}
// R2 130735
Value w15082(const Call& c) { (void)c;     Value n3_88329 = c[0]; 
return Value((Jround((num(n3_88329) * 100.0)) / 100.0));
}
// sink 130931
Value w15134(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value u2_88586 = c[0]; 
return Value(({ Value t218567 = ({ const Value t218565 = self; ({ const Value t218566[] = {u2_88586}; invoke(t218565, NM(38), SITE(136464), t218566, uint32_t(1)); }); }); (num(t218567) - (less(u2_88586, get(self, NM(3258), SITE(136465)), 0) ? 0.0 : 1.6)); }));
}
// door 131045
Value w15139(const Call& c) { Globals& G = *now_; (void)c;     Value D9_88603 = c[0]; 
(void)({ const Value t218657 = D9_88603; ({ const Value t218658[] = {TX(13268), Value(0.75), listed({Value(168.0), Value(28.0), Value(26.0)}), Value(0.95)}; invoke(t218657, NM(168), SITE(136508), t218658, uint32_t(4)); }); });
(void)({ const Value t218659 = D9_88603; ({ const Value t218660[] = {({ const Value t218661 = D9_88603; ({ const Value t218662[] = {Value(14.0), Value(9.0), Value(25.0), Value(15.6), Value(1.4)}; invoke(t218661, NM(212), SITE(136509), t218662, uint32_t(5)); }); }), TX(1415)}; invoke(t218659, NM(166), SITE(136510), t218660, uint32_t(2)); }); });
(void)({ const Value t218663 = D9_88603; ({ const Value t218664[] = {({ const Value t218665 = D9_88603; ({ const Value t218666[] = {Value(14.0), Value(9.0), Value(25.0), Value(15.6), Value(1.4)}; invoke(t218665, NM(212), SITE(136511), t218666, uint32_t(5)); }); }), Value(0.35), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.6)}; invoke(t218663, NM(313), SITE(136512), t218664, uint32_t(4)); }); });
(void)({ const Value t218667 = D9_88603; ({ const Value t218668[] = {({ const Value t218669 = D9_88603; ({ const Value t218670[] = {Value(16.0), Value(10.6), Value(23.6), Value(13.0), Value(0.8)}; invoke(t218669, NM(212), SITE(136513), t218670, uint32_t(5)); }); }), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(1.0), Value(1.4)}; invoke(t218667, NM(166), SITE(136514), t218668, uint32_t(4)); }); });
{ double h4_88606 = 8.6;
for (; (h4_88606 < 17.0); (void)(h4_88606 = (h4_88606 + 1.5))) {
(void)({ const Value t218672 = D9_88603; ({ const Value t218673[] = {listed({listed({Value(2.0), Value(h4_88606)}), listed({Value(11.4), Value(h4_88606)})}), Value(0.45), TX(1415), Value(0.8)}; invoke(t218672, NM(168), SITE(136515), t218673, uint32_t(4)); }); });
} }
Value I2_88604 = TX(13272);
(void)({ const Value t218674 = D9_88603; ({ const Value t218675[] = {I2_88604, listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t218674, NM(166), SITE(136516), t218675, uint32_t(2)); }); });
(void)({ const Value t218676 = D9_88603; ({ const Value t218677[] = {I2_88604, listed({listed({Value(0.0), TX(1415), Value(0.45)}), listed({Value(1.0), TX(1415), Value(0.1)})})}; invoke(t218676, NM(201), SITE(136517), t218677, uint32_t(2)); }); });
(void)({ const Value t218678 = D9_88603; ({ const Value t218679[] = {I2_88604, Value(0.35), TX(1415), Value(0.7)}; invoke(t218678, NM(313), SITE(136518), t218679, uint32_t(4)); }); });
(void)({ const Value t218680 = D9_88603; ({ const Value t218681[] = {TX(13273), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t218680, NM(166), SITE(136519), t218681, uint32_t(4)); }); });
(void)({ const Value t218682 = D9_88603; ({ const Value t218683[] = {TX(13274), Value(0.55), listed({Value(108.0), Value(113.0), Value(117.0)}), Value(0.55), Value(5.0)}; invoke(t218682, NM(168), SITE(136520), t218683, uint32_t(5)); }); });
Value C5_88605 = TX(13275);
(void)({ const Value t218684 = D9_88603; ({ const Value t218685[] = {C5_88605, listed({Value(120.0), Value(24.0), Value(20.0)})}; invoke(t218684, NM(166), SITE(136521), t218685, uint32_t(2)); }); });
(void)({ const Value t218686 = D9_88603; ({ const Value t218687[] = {C5_88605, listed({listed({Value(0.0), TX(1415), Value(0.8)}), listed({Value(1.0), TX(1415), Value(0.3)})})}; invoke(t218686, NM(201), SITE(136522), t218687, uint32_t(2)); }); });
(void)({ const Value t218688 = D9_88603; ({ const Value t218689[] = {TX(13276), Value(0.4), TX(1415), Value(0.8)}; invoke(t218688, NM(168), SITE(136523), t218689, uint32_t(4)); }); });
(void)({ const Value t218690[] = {D9_88603, Value(4.6), Value(26.0), Value(5.0)}; call(G.speaker_3954, undefined, t218690, uint32_t(4)); });
return undefined;
}
// mix12 132735
Value w15257(const Call& c) { (void)c;     Value a2_89010 = c[0]; Value b_89011 = c[1]; Value t_89012 = c[2]; 
return ({ const Value t220768 = a2_89010; ({ const Value t220769[] = {Value(function(w15258, "", 2, {b_89011, t_89012}, 2))}; invoke(t220768, NM(41), SITE(137763), t220769, uint32_t(1)); }); });
}
// function 132841
Value w15269(const Call& c) { (void)c;   const Value x_89050 = c.fn->held_()[0];  Value a2_89076 = c[0]; Value b_89077 = c[1]; Value r_89078 = c[2]; Value s2_89079 = c[3]; 
if (less(r_89078, Value(1.0), 0)) {
return undefined;
}
(void)({ const Value t220952 = x_89050; ({ const Value t220953[] = {add(a2_89076, Value((num(r_89078) * std::cos((-2.9))))), add(b_89077, Value((num(s2_89079) * std::sin((-2.9)))))}; invoke(t220952, NM(148), SITE(137885), t220953, uint32_t(2)); }); });
(void)({ const Value t220954 = x_89050; ({ const Value t220955[] = {a2_89076, b_89077, r_89078, s2_89079, Value(0.0), Value((-2.9)), Value((-0.24))}; invoke(t220954, NM(142), SITE(137886), t220955, uint32_t(7)); }); });
return undefined;
}
// clap 133510
Value w15326(const Call& c) { Globals& G = *now_; (void)c;     Value o_89307 = c[0]; Value u_89308 = c[1]; 
(void)({ const Value t221319[] = {o_89307, Value(G.STAND2_4045), Value((-2.0)), Value((-6.0)), TX(13525), TX(13525)}; call(G.pose2_4061, undefined, t221319, uint32_t(6)); });
double s2_89309 = (std::fabs(std::sin(((num(u_89308) * G.TAU62_4020) * 1.9))) * 0.1);
(void)({ const Value t221320 = o_89307; const Value t221321 = Value(10.0); const Value t221322 = element(t221320, t221321); const Value t221323 = add(t221322, Value(s2_89309)); put(t221320, t221321, t221323); t221323; });
(void)({ const Value t221324 = o_89307; const Value t221325 = Value(12.0); const Value t221326 = element(t221324, t221325); const double t221327 = (num(t221326) - s2_89309); put(t221324, t221325, Value(t221327)); t221327; });
return undefined;
}
// call_ 134466
Value f15395(double n3_89631) { Globals& G = *now_; 
return listed({({ const Value t222476[] = {TX(49)}; call(G.has5_4086, undefined, t222476, uint32_t(1)); }), ({ const Value t222477[] = {TX(49), Value(n3_89631)}; call(G.act_4083, undefined, t222477, uint32_t(2)); }), ({ const Value t222478[] = {TX(26)}; call(G.has5_4086, undefined, t222478, uint32_t(1)); })});
}
// function 134510
Value w15400(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value s2_89646 = c[0]; 
return ({ const Value t222493 = self; ({ const Value t222494[] = {s2_89646}; invoke(t222493, NM(3341), SITE(138920), t222494, uint32_t(1)); }); });
}
// spin 135128
Value f15428(Value q2_89930, Value a2_89931, Value x_89915, Value ox_89923, Value k_89919, Value y_89924) { 
(void)({ const Value t223627 = x_89915; ({ const Value t223628[] = {add(ox_89923, Value((num(q2_89930) * num(k_89919)))), y_89924}; invoke(t223627, NM(165), SITE(139973), t223628, uint32_t(2)); }); });
(void)({ const Value t223629 = x_89915; ({ const Value t223630[] = {a2_89931}; invoke(t223629, NM(531), SITE(139974), t223630, uint32_t(1)); }); });
(void)({ const Value t223631 = x_89915; ({ const Value t223632[] = {Value(({ double t223633 = (-num(ox_89923)); (t223633 - (num(q2_89930) * num(k_89919))); })), Value((-num(y_89924)))}; invoke(t223631, NM(165), SITE(139975), t223632, uint32_t(2)); }); });
return undefined;
}
// X 135508
Value f15452(Value q2_90159, Value ox_90144, Value k_90146) { 
return add(ox_90144, Value((num(q2_90159) * num(k_90146))));
}
// function 136882
Value w15566(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_90892 = c[0]; 
(void)({ const Value t226061 = global(NM(2228), SITE(142250)); ({ const Value t226062[] = {TX(13584), get(e_90892, NM(2405), SITE(142251))}; invoke(t226061, NM(58), SITE(142252), t226062, uint32_t(2)); }); });
(void)({ const Value t226063 = null; set(self, NM(2596), t226063, SITE(142253)); t226063; });
(void)({ const Value t226064 = TX(13586); set(get(self, NM(3394), SITE(142254)), NM(3395), t226064, SITE(142255)); t226064; });
return undefined;
}
// cue 138714
Value w15759(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_91514 = c[0]; Value pri_91515 = c[1]; Value late_91516 = c[2]; Value q2_91517 = c[3]; Value t228394 = c[4]; if (t228394.undef()) t228394 = Value(object()); const Value t228395 = t228394; needObject(t228395); Value t228396 = get(t228395, NM(312), SITE(144533)); if (t228396.undef()) t228396 = Value(0.3); Value far6_91518 = t228396; Value t228397 = get(t228395, NM(720), SITE(144534)); if (t228397.undef()) t228397 = null; Value pan3_91519 = t228397; Value t228398 = get(t228395, NM(218), SITE(144535)); if (t228398.undef()) t228398 = Value(0.0); Value dim11_91520 = t228398; Value t228399 = get(t228395, NM(3468), SITE(144536)); if (t228399.undef()) t228399 = Value(false); Value inHush_91521 = t228399; Value t228400 = get(t228395, NM(2501), SITE(144537)); if (t228400.undef()) t228400 = Value(false); Value layer_91522 = t228400; 
Value many4_91523 = element(({ Value t228401 = G.KIND12_4184; element(t228401, get(c2_91514, NM(2042), SITE(144538))); }), 3.0); Value p_91524 = made(SHAPE(2207), {c2_91514, pri_91515, add(get(self, NM(104), SITE(144539)), late_91516), q2_91517, far6_91518, ({ const Value t228404 = pan3_91519; !t228404.none() ? t228404 : Value(({ double t228403 = ((num(({ const Value t228402 = self; invoke(t228402, NM(1251), SITE(144540), nullptr, uint32_t(0)); })) * 2.0) - 1.0); (t228403 * (truthy(many4_91523) ? 0.35 : 0.85)); })); }), Value((1.0 + ({ double t228406 = ((num(({ const Value t228405 = self; invoke(t228405, NM(1251), SITE(144541), nullptr, uint32_t(0)); })) * 2.0) - 1.0); (t228406 * (truthy(many4_91523) ? 0.03 : 0.05)); }))), Value(({ Value t228411 = ({ Value t228410 = add(element(({ Value t228407 = G.KIND12_4184; element(t228407, get(c2_91514, NM(2042), SITE(144542))); }), 0.0), dim11_91520); add(t228410, Value((truthy(many4_91523) ? ({ double t228408 = ((-7.0) + (7.0 * num(q2_91517))); (t228408 + ((num(get(self, NM(3450), SITE(144543))) - 2.0) * 1.5)); }) : ((-2.0) * num(({ const Value t228409 = self; invoke(t228409, NM(1251), SITE(144544), nullptr, uint32_t(0)); })))))); }); (num(t228411) - (num(far6_91518) * 5.0)); })), inHush_91521, layer_91522, Value((truthy(many4_91523) ? ({ double t228413 = (3.5 + (10.0 * num(q2_91517))); (t228413 + (2.0 * num(({ const Value t228412 = self; invoke(t228412, NM(1251), SITE(144545), nullptr, uint32_t(0)); })))); }) : 99.0))});
(void)({ Value t228420 = get(self, NM(438), SITE(144550)); Value t228421 = get(c2_91514, NM(2042), SITE(144551)); ({ const Value t228419 = ({ Value t228418 = ({ Value t228415 = get(p_91524, NM(6), SITE(144546)); add(t228415, element(({ Value t228414 = G.KIND12_4184; element(t228414, get(c2_91514, NM(2042), SITE(144547))); }), 1.0)); }); add(t228418, Value((truthy(many4_91523) ? 0.0 : ({ double t228417 = (6.0 * num(({ const Value t228416 = self; invoke(t228416, NM(1251), SITE(144548), nullptr, uint32_t(0)); }))); (t228417 / num(add(Value(0.3), get(self, NM(3449), SITE(144549))))); })))); }); put(t228420, t228421, t228419); t228419; }); });
(void)({ const Value t228422 = get(self, NM(424), SITE(144552)); ({ const Value t228423[] = {p_91524}; invoke(t228422, NM(5), SITE(144553), t228423, uint32_t(1)); }); });
(void)({ const Value t228424 = self; ({ const Value t228425[] = {get(c2_91514, NM(1), SITE(144554))}; invoke(t228424, NM(1190), SITE(144555), t228425, uint32_t(1)); }); });
return undefined;
}
// fetch 138803
Value w15776(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_91572 = c[0]; 
if (!truthy(({ const Value t228583 = self; invoke(t228583, NM(3500), SITE(144749), nullptr, uint32_t(0)); }))) {
return ({ const Value t228584 = global(NM(2826), SITE(144750)); ({ const Value t228585[] = {null}; invoke(t228584, NM(2827), SITE(144751), t228585, uint32_t(1)); }); });
}
Value b_91573 = ({ const Value t228586 = get(self, NM(2832), SITE(144752)); ({ const Value t228587[] = {id_91572}; invoke(t228586, NM(159), SITE(144753), t228587, uint32_t(1)); }); });
if (truthy(b_91573)) {
{
(void)({ const Value t228588 = get(self, NM(2832), SITE(144754)); ({ const Value t228589[] = {id_91572}; invoke(t228588, NM(476), SITE(144755), t228589, uint32_t(1)); }); });
(void)({ const Value t228590 = get(self, NM(2832), SITE(144756)); ({ const Value t228591[] = {id_91572, b_91573}; invoke(t228590, NM(162), SITE(144757), t228591, uint32_t(2)); }); });
return b_91573;
}
}
(void)(b_91573 = ({ const Value t228598 = ({ const Value t228596 = ({ const Value t228594 = ({ const Value t228592[] = {({ const Value t228593[] = {glue({TX(13781), id_91572, TX(13782)}), TX(13119)}; construct(global(NM(3130), SITE(144759)), t228593, uint32_t(2)); })}; call(global(NM(1190), SITE(144758)), undefined, t228592, uint32_t(1)); }); ({ const Value t228595[] = {Value(function(w15777, "", 1, {}, 2))}; invoke(t228594, NM(1201), SITE(144760), t228595, uint32_t(1)); }); }); ({ const Value t228597[] = {Value(function(w15778, "", 0, {}, 2))}; invoke(t228596, NM(2404), SITE(144761), t228597, uint32_t(1)); }); }); ({ const Value t228599[] = {Value(function(w15779, "", 1, {id_91572, self}, 2))}; invoke(t228598, NM(1201), SITE(144762), t228599, uint32_t(1)); }); }));
(void)({ const Value t228600 = get(self, NM(2832), SITE(144763)); ({ const Value t228601[] = {id_91572, b_91573}; invoke(t228600, NM(162), SITE(144764), t228601, uint32_t(2)); }); });
if (less(get(get(self, NM(2832), SITE(144765)), NM(160), SITE(144766)), Value(64.0), 1)) {
(void)({ const Value t228602 = get(self, NM(2832), SITE(144767)); ({ const Value t228603[] = {get(({ const Value t228605 = ({ const Value t228604 = get(self, NM(2832), SITE(144768)); invoke(t228604, NM(421), SITE(144769), nullptr, uint32_t(0)); }); invoke(t228605, NM(474), SITE(144770), nullptr, uint32_t(0)); }), NM(475), SITE(144771))}; invoke(t228602, NM(476), SITE(144772), t228603, uint32_t(1)); }); });
}
return b_91573;
}
// function 139209
Value w15929(const Call& c) { Globals& G = *now_; (void)c;     Value e_91797 = c[0]; 
return Value((({ double t229853 = ({ double t229850 = ({ Value t229847 = ({ const Value t229844 = e_91797; ({ const Value t229845[] = {TX(1836), TX(3220)}; invoke(t229844, NM(6), SITE(145582), t229845, uint32_t(2)); }); }); (num(t229847) * (truthy(({ const Value t229846[] = {e_91797, TX(2340), TX(13824), TX(2007)}; call(G.at12_4200, undefined, t229846, uint32_t(4)); })) ? 0.0 : 1.0)); }); (t229850 * num(({ const Value t229848 = e_91797; ({ const Value t229849[] = {Value((-2.0)), Value(3.0)}; invoke(t229848, NM(357), SITE(145583), t229849, uint32_t(2)); }); }))); }); (t229853 * num(add(Value(0.15), ({ const Value t229851 = e_91797; ({ const Value t229852[] = {Value(62.0), Value(205.0)}; invoke(t229851, NM(374), SITE(145584), t229852, uint32_t(2)); }); })))); }) * 0.7));
}
// function 139218
Value w15937(const Call& c) { Globals& G = *now_; (void)c;     Value e_91805 = c[0]; 
return Value(({ double t229921 = (({ double t229920 = (truthy(({ const Value t229918 = ({ const Value t229915 = e_91805; ({ const Value t229916[] = {TX(1836)}; invoke(t229915, NM(6), SITE(145611), t229916, uint32_t(1)); }); }); truthy(t229918) ? t229918 : ({ const Value t229917[] = {e_91805, TX(1892), TX(1893)}; call(G.at12_4200, undefined, t229917, uint32_t(3)); }); })) ? 1.0 : 0.0); (t229920 * num(({ const Value t229919[] = {e_91805, Value(3.0), Value(6.0)}; call(G.airy_4205, undefined, t229919, uint32_t(3)); }))); }) * 0.6); (t229921 * double(less(get(e_91805, NM(167), SITE(145612)), Value(2000.0), 0))); }));
}
// function 139269
Value w15985(const Call& c) { (void)c;     Value e_91853 = c[0]; 
return Value((truthy(get(e_91853, NM(398), SITE(145781))) ? 0.35 : 0.0));
}
// function 139415
Value w16072(const Call& c) { (void)c;     Value e_91948 = c[0]; 
return Value(({ double t230764 = ({ double t230763 = ({ Value t230760 = ({ const Value t230756 = e_91948; ({ const Value t230757[] = {TX(13794), TX(40), TX(184), TX(1812), TX(2032)}; invoke(t230756, NM(6), SITE(146010), t230757, uint32_t(5)); }); }); (num(t230760) * num(({ const Value t230758 = e_91948; ({ const Value t230759[] = {Value((-3.0)), Value(2.0)}; invoke(t230758, NM(357), SITE(146011), t230759, uint32_t(2)); }); }))); }); (t230763 * num(add(Value(0.3), ({ const Value t230761 = e_91948; ({ const Value t230762[] = {Value(60.0), Value(240.0)}; invoke(t230761, NM(374), SITE(146012), t230762, uint32_t(2)); }); })))); }); (t230764 * (truthy(get(e_91948, NM(2967), SITE(146013))) ? 0.5 : 1.0)); }));
}
// function 139442
Value w16097(const Call& c) { (void)c;     Value e_91973 = c[0]; 
return Value((({ Value t230924 = ({ Value t230921 = ({ Value t230920 = get(e_91973, NM(300), SITE(146093)); add(t230920, Value((0.7 * num(get(e_91973, NM(3535), SITE(146094)))))); }); add(t230921, Value((0.5 * num(get(e_91973, NM(3534), SITE(146095)))))); }); (num(t230924) * num(({ const Value t230922 = e_91973; ({ const Value t230923[] = {TX(79), TX(1888), TX(1782), TX(1836)}; invoke(t230922, NM(6), SITE(146096), t230923, uint32_t(4)); }); }))); }) * 1.2));
}
// function 139489
Value w16140(const Call& c) { (void)c;     Value e_92016 = c[0]; 
return Value((({ Value t231202 = ({ const Value t231198 = e_92016; ({ const Value t231199[] = {TX(13804), TX(40), TX(192)}; invoke(t231198, NM(6), SITE(146259), t231199, uint32_t(3)); }); }); (num(t231202) * num(({ const Value t231200 = e_92016; ({ const Value t231201[] = {Value((-1.0)), Value(3.0)}; invoke(t231200, NM(357), SITE(146260), t231201, uint32_t(2)); }); }))); }) * 1.1));
}
// function 139759
Value w16210(const Call& c) { (void)c;   const Value g_92169 = c.fn->held_()[0];  Value r4_92170 = c[0]; 
return Value(equal(get(r4_92170, NM(891), SITE(146856)), g_92169));
}
// long 140241
Value w16261(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_92385 = c[0]; 
return ({ const Value t232727 = ({ Value t232725; t232725 = ({ const Value t232726 = element(get(self, NM(3448), SITE(147599)), k_92385); if (t232726.none()) goto L232724; get(t232726, NM(64), SITE(147600)); }); L232724: t232725; }); truthy(t232727) ? t232727 : Value(1.0); });
}
// function 141084
Value w16352(const Call& c) { (void)c;   const Value g_92739 = c.fn->held_()[0]; const Value s2_92738 = c.fn->held_()[1];   
{ try {
(void)({ const Value t234083 = g_92739; invoke(t234083, NM(3433), SITE(148922), nullptr, uint32_t(0)); });
(void)({ const Value t234084 = s2_92738; invoke(t234084, NM(3433), SITE(148923), nullptr, uint32_t(0)); });
}
 catch (Thrown& t234082) { (void)t234082; 
} }
return undefined;
}
// function 141702
Value w16433(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value who4_93044 = c.fn->held_()[0];  Value c2_93061 = c[0]; 
return ({ const Value t235003 = self; ({ const Value t235004[] = {({ Value t235005 = add(who4_93044, TX(190)); add(t235005, get(c2_93061, NM(18), SITE(149716))); })}; invoke(t235003, NM(2653), SITE(149717), t235004, uint32_t(1)); }); });
}
// function 141812
Value w16472(const Call& c) { (void)c;     Value c2_93142 = c[0]; 
return listed({TX(1482), c2_93142});
}
// desk 142904
Value w16547(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93587 = c[0]; Value t_93588 = c[1]; 
const Value t236631 = get(self, NM(150), SITE(151065)); needObject(t236631); Value k_93589 = get(t236631, NM(117), SITE(151066)); Value X_93590 = get(t236631, NM(90), SITE(151067)); Value g_93591 = get(get(self, NM(150), SITE(151068)), NM(33), SITE(151069)); Value A3_93592 = ({ Value t236632 = G.ART_1168; element(t236632, get(self, NM(92), SITE(151070))); }); bool plane2_93593 = equal(get(get(self, NM(1939), SITE(151071)), NM(9), SITE(151072)), TX(8520)); Value l_93594 = ({ Value t236634 = ({ const Value t236633[] = {get(A3_93592, NM(512), SITE(151073))}; call(X_93590, undefined, t236633, uint32_t(1)); }); add(t236634, Value(((plane2_93593 ? 0.7 : 1.62) * num(k_93589)))); }); double B12_93595 = (num(g_93591) - (0.07 * num(k_93589)));
(void)({ Value t236635 = add(l_93594, Value((0.3 * num(k_93589)))); double t236636 = (0.48 * num(k_93589)); double t236637 = Jmax(2.0, (0.07 * num(k_93589))); f1710(x_93587, t236635, Value(B12_93595), Value(t236636), Value(t236637), listed({Value(8.0), Value(12.0), Value(14.0)}), Value(0.5)); });
(void)({ Value t236638 = add(l_93594, Value((0.06 * num(k_93589)))); double t236639 = (B12_93595 - (0.84 * num(k_93589))); double t236640 = (0.5 * num(k_93589)); f16548(t236638, t236639, t236640, (0.84 * num(k_93589)), TX(2571), MISSING, x_93587); });
(void)({ Value t236641 = add(l_93594, Value((0.11 * num(k_93589)))); double t236642 = (B12_93595 - (0.66 * num(k_93589))); double t236643 = (0.4 * num(k_93589)); f16548(t236641, t236642, t236643, (0.52 * num(k_93589)), TX(13974), 0.5, x_93587); });
(void)({ double t236644 = (B12_93595 - (0.9 * num(k_93589))); double t236645 = (0.64 * num(k_93589)); f16548(l_93594, t236644, t236645, (0.07 * num(k_93589)), TX(2598), MISSING, x_93587); });
(void)({ Value t236646 = add(l_93594, Value((0.27 * num(k_93589)))); double t236647 = (B12_93595 - (1.02 * num(k_93589))); double t236648 = (0.05 * num(k_93589)); double t236649 = (0.12 * num(k_93589)); f16548(t236646, t236647, t236648, t236649, G.DARK11_4282, 0.0, x_93587); });
(void)({ Value t236650 = add(l_93594, Value((0.06 * num(k_93589)))); double t236651 = (B12_93595 - (1.4 * num(k_93589))); double t236652 = (0.5 * num(k_93589)); f16548(t236650, t236651, t236652, (0.38 * num(k_93589)), TX(13975), 1.1, x_93587); });
(void)({ const Value t236653 = x_93587; invoke(t236653, NM(54), SITE(151074), nullptr, uint32_t(0)); });
(void)({ const Value t236654 = x_93587; invoke(t236654, NM(141), SITE(151075), nullptr, uint32_t(0)); });
(void)({ const Value t236655 = x_93587; ({ const Value t236656[] = {add(l_93594, Value((0.09 * num(k_93589)))), Value((B12_93595 - (1.37 * num(k_93589)))), Value((0.44 * num(k_93589))), Value((0.32 * num(k_93589)))}; invoke(t236655, NM(235), SITE(151076), t236656, uint32_t(4)); }); });
(void)({ const Value t236657 = x_93587; invoke(t236657, NM(262), SITE(151077), nullptr, uint32_t(0)); });
Value n3_93597 = ({ const Value t236658[] = {Value(({ Value t236661 = ({ const Value t236659 = get(t_93588, NM(28), SITE(151078)); truthy(t236659) ? t236659 : Value(0.0); }); (num(t236661) / num(({ const Value t236660 = get(t_93588, NM(1811), SITE(151079)); truthy(t236660) ? t236660 : Value(6000.0); }))); }))}; call(G.clamp22_4275, undefined, t236658, uint32_t(1)); });
(void)({ const Value t236662 = get(G.C_114, NM(1488), SITE(151080)); set(x_93587, NM(140), t236662, SITE(151081)); t236662; });
(void)({ const double t236663 = Jmax(1.0, (0.025 * num(k_93589))); set(x_93587, NM(144), Value(t236663), SITE(151082)); t236663; });
(void)({ const Value t236664 = x_93587; invoke(t236664, NM(141), SITE(151083), nullptr, uint32_t(0)); });
(void)({ const Value t236665 = x_93587; ({ const Value t236666[] = {add(l_93594, Value((0.1 * num(k_93589)))), Value((B12_93595 - (1.09 * num(k_93589))))}; invoke(t236665, NM(148), SITE(151084), t236666, uint32_t(2)); }); });
(void)({ const Value t236667 = x_93587; ({ const Value t236668[] = {add(l_93594, Value(((0.1 + (0.24 * num(n3_93597))) * num(k_93589)))), Value((B12_93595 - ((1.12 + (0.1 * num(n3_93597))) * num(k_93589)))), add(l_93594, Value(((0.1 + (0.42 * num(n3_93597))) * num(k_93589)))), Value((B12_93595 - ((1.09 + (0.24 * num(n3_93597))) * num(k_93589))))}; invoke(t236667, NM(329), SITE(151085), t236668, uint32_t(4)); }); });
(void)({ const Value t236669 = x_93587; invoke(t236669, NM(145), SITE(151086), nullptr, uint32_t(0)); });
(void)({ const Value t236670 = x_93587; invoke(t236670, NM(61), SITE(151087), nullptr, uint32_t(0)); });
(void)({ const Value t236671 = TX(3784); set(x_93587, NM(49), t236671, SITE(151088)); t236671; });
(void)({ const Value t236672 = x_93587; ({ const Value t236673[] = {add(l_93594, Value((0.5 * num(k_93589)))), Value((B12_93595 - (0.955 * num(k_93589)))), Value((0.1 * num(k_93589))), Value((0.055 * num(k_93589)))}; invoke(t236672, NM(243), SITE(151089), t236673, uint32_t(4)); }); });
(void)({ const Value t236674 = TX(13976); set(x_93587, NM(49), t236674, SITE(151090)); t236674; });
(void)({ const Value t236675 = x_93587; invoke(t236675, NM(141), SITE(151091), nullptr, uint32_t(0)); });
(void)({ const Value t236676 = x_93587; ({ const Value t236677[] = {add(l_93594, Value((0.55 * num(k_93589)))), Value((B12_93595 - (0.955 * num(k_93589)))), Value((0.042 * num(k_93589))), Value(M_PI), Value(G.TAU65_4276)}; invoke(t236676, NM(158), SITE(151092), t236677, uint32_t(5)); }); });
(void)({ const Value t236678 = x_93587; invoke(t236678, NM(143), SITE(151093), nullptr, uint32_t(0)); });
(void)({ const Value t236679 = (less(get(t_93588, NM(2273), SITE(151094)), Value(0.0), 1) ? TX(6852) : TX(13977)); set(x_93587, NM(49), t236679, SITE(151095)); t236679; });
(void)({ const Value t236680 = x_93587; invoke(t236680, NM(141), SITE(151096), nullptr, uint32_t(0)); });
(void)({ const Value t236681 = x_93587; ({ const Value t236682[] = {add(l_93594, Value((0.17 * num(k_93589)))), Value((B12_93595 - (0.75 * num(k_93589)))), Value(Jmax(1.0, (0.025 * num(k_93589)))), Value(0.0), Value(G.TAU65_4276)}; invoke(t236681, NM(158), SITE(151097), t236682, uint32_t(5)); }); });
(void)({ const Value t236683 = x_93587; invoke(t236683, NM(143), SITE(151098), nullptr, uint32_t(0)); });
if (!truthy(get(get(self, NM(1639), SITE(151099)), NM(2501), SITE(151100)))) {
(void)({ const Value t236684 = self; ({ const Value t236685[] = {x_93587}; invoke(t236684, NM(1929), SITE(151101), t236685, uint32_t(1)); }); });
}
return undefined;
}
// wander 143160
Value w16562(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_93685 = c[0]; Value dt_93686 = c[1]; Value t237039 = c[2]; if (t237039.undef()) t237039 = Value(object()); const Value t237040 = t237039; needObject(t237040); Value t237041 = get(t237040, NM(1677), SITE(151429)); if (t237041.undef()) t237041 = Value(200.0); Value finish2_93687 = t237041; Value t237042 = get(t237040, NM(770), SITE(151430)); if (t237042.undef()) t237042 = Value(true); Value live3_93688 = t237042; Value t237043 = get(t237040, NM(2269), SITE(151431)); if (t237043.undef()) t237043 = null; Value send2_93689 = t237043; 
Value c2_93690 = get(self, NM(1017), SITE(151432));
if (!truthy(({ Value t237045; t237045 = ({ const Value t237046 = c2_93690; if (t237046.none()) goto L237044; get(t237046, NM(1733), SITE(151433)); }); L237044: t237045; }))) {
return Value(array());
}
(void)({ const Value t237047 = c2_93690; ({ const Value t237048[] = {dt_93686, made(SHAPE(2308), {({ const Value t237049 = get(t_93685, NM(1731), SITE(151434)); truthy(t237049) ? t237049 : Value(0.0); }), ({ const Value t237050 = get(t_93685, NM(1730), SITE(151435)); truthy(t237050) ? t237050 : Value(0.0); }), ({ const Value t237051 = get(t_93685, NM(1386), SITE(151436)); truthy(t237051) ? t237051 : Value(0.0); }), get(get(self, NM(3394), SITE(151437)), NM(82), SITE(151438)), finish2_93687, live3_93688})}; invoke(t237047, NM(376), SITE(151439), t237048, uint32_t(2)); }); });
Value S37_93691 = ({ const Value t237053 = self; Value t237052 = get(t237053, NM(1989), SITE(151440)); if (!truthy(t237052)) { t237052 = Value(object()); set(t237053, NM(1989), t237052, SITE(151441)); } t237052; }); double v_93692 = (truthy(get(c2_93690, NM(905), SITE(151442))) ? 1.0 : 0.0);
if (truthy(({ const Value t237054 = send2_93689; !truthy(t237054) ? t237054 : Value(!equal(element(S37_93691, 125.0), Value(v_93692))); }))) {
{
(void)({ const double t237055 = v_93692; put(S37_93691, Value(125.0), Value(t237055)); t237055; });
(void)({ const Value t237056[] = {Value(125.0), Value(v_93692)}; call(send2_93689, undefined, t237056, uint32_t(2)); });
}
}
return ({ const Value t237057 = get(c2_93690, NM(1200), SITE(151443)); ({ const Value t237058[] = {Value(0.0)}; invoke(t237057, NM(292), SITE(151444), t237058, uint32_t(1)); }); });
}
// mood 143189
Value w16568(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_93693 = get(get(self, NM(3394), SITE(151460)), NM(82), SITE(151461));
return made(SHAPE(2309), {Value((less(h4_93693, Value(5.5), 1) && less(h4_93693, Value(17.5), 0))), Value(less(({ const Value t237080 = ({ Value t237078; t237078 = ({ const Value t237079 = get(self, NM(102), SITE(151462)); if (t237079.none()) goto L237077; get(t237079, NM(84), SITE(151463)); }); L237077: t237078; }); !t237080.none() ? t237080 : Value(15.0); }), Value(22.0), 1)), Value(less(get(get(self, NM(342), SITE(151464)), NM(1272), SITE(151465)), Value(2.0), 3))});
}
// grade 143269
Value w16589(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ double t237204 = (num(({ const Value t237198 = ({ const Value t237196 = global(NM(2), SITE(151569)); ({ const Value t237197[] = {G.GROUNDS_4162}; invoke(t237196, NM(1278), SITE(151570), t237197, uint32_t(1)); }); }); ({ const Value t237199[] = {get(self, NM(342), SITE(151571))}; invoke(t237198, NM(334), SITE(151572), t237199, uint32_t(1)); }); })) * 10000.0); (t237204 + (truthy(get(self, NM(326), SITE(151576))) ? 0.0 : ({ double t237203 = (1.0 + Jround((num(({ const Value t237200 = self; ({ const Value t237201[] = {Value(12.0)}; invoke(t237200, NM(14), SITE(151573), t237201, uint32_t(1)); }); })) * 12.0))); (t237203 + (100.0 * Jround((num(({ const Value t237202 = get(get(self, NM(102), SITE(151574)), NM(245), SITE(151575)); truthy(t237202) ? t237202 : Value(0.0); })) / 3.0)))); }))); }));
}
// sc 143539
double f16621(Value d_93999, Value m3_93961) { Globals& G = *now_; 
return ({ double t237874 = (num(m3_93961) * G.Z02_4297); (t237874 / num(add(Value(G.Z02_4297), d_93999))); });
}
Value w16621(const Call& c) { (void)c; const Value m3_93961 = c.fn->held_()[0]; return Value(f16621(c[0], m3_93961)); }
// only 146569
Value w16905(const Call& c) { (void)c;     Value x_95085 = c[0]; 
return Value(!truthy(get(get(x_95085, NM(64), SITE(155332)), NM(1976), SITE(155333))));
}
// then 146825
Value w16981(const Call& c) { (void)c;     Value x_95154 = c[0]; Value k_95155 = c[1]; 
return (equal(k_95155, TX(2437)) ? listed({listed({TX(1383), TX(14521)}), listed({TX(2438), TX(14578), TX(14348)}), listed({TX(1383), TX(14579)}), listed({TX(2438), TX(14580), TX(13542)})}) : listed({listed({TX(2438), TX(14581), TX(13542)}), listed({TX(26), TX(14582)})}));
}
// log 146876
Value w16999(const Call& c) { (void)c;     Value x_95168 = c[0]; Value k_95169 = c[1]; 
return glue({TX(14620), (equal(k_95169, TX(13764)) ? TX(14621) : TX(14622))});
}
// none 147070
Value w17053(const Call& c) { (void)c;     Value x_95224 = c[0]; Value D9_95225 = c[1]; 
(void)({ const Value t240992 = TX(2866); set(get(get(x_95224, NM(64), SITE(155482)), NM(1934), SITE(155483)), NM(65), t240992, SITE(155484)); t240992; });
(void)({ const double t240993 = 1.0; set(get(x_95224, NM(166), SITE(155485)), NM(1952), Value(t240993), SITE(155486)); t240993; });
(void)({ const Value t240994 = D9_95225; ({ const Value t240995[] = {get(x_95224, NM(64), SITE(155487))}; invoke(t240994, NM(2517), SITE(155488), t240995, uint32_t(1)); }); });
return TX(14839);
}
// act 147159
Value w17074(const Call& c) { Globals& G = *now_; (void)c;     Value x_95249 = c[0]; Value k_95250 = c[1]; Value D9_95251 = c[2]; 
if (!truthy(get(get(get(x_95249, NM(64), SITE(155525)), NM(1934), SITE(155526)), NM(65), SITE(155527)))) {
(void)({ const Value t241018 = TX(2868); set(get(get(x_95249, NM(64), SITE(155528)), NM(1934), SITE(155529)), NM(65), t241018, SITE(155530)); t241018; });
}
if (equal(k_95250, TX(14924))) {
{
(void)({ const double t241019 = 0.0; set(get(x_95249, NM(166), SITE(155531)), NM(1711), Value(t241019), SITE(155532)); t241019; });
(void)({ const Value t241020 = D9_95251; ({ const Value t241021[] = {get(x_95249, NM(64), SITE(155533)), TX(14186)}; invoke(t241020, NM(3732), SITE(155534), t241021, uint32_t(2)); }); });
}
}
if (!truthy(({ const Value t241022[] = {x_95249}; call(G.moved_4380, undefined, t241022, uint32_t(1)); }))) {
(void)({ const Value t241023 = D9_95251; ({ const Value t241024[] = {get(x_95249, NM(64), SITE(155535))}; invoke(t241023, NM(2517), SITE(155536), t241024, uint32_t(1)); }); });
}
return undefined;
}
// ask 147195
Value w17079(const Call& c) { (void)c;     Value x_95260 = c[0]; 
return listed({TX(26), (truthy(get(get(x_95260, NM(166), SITE(155554)), NM(504), SITE(155555))) ? listed({listed({TX(14149), TX(14965), TX(14966)}), listed({TX(32), TX(14967), TX(14968)})}) : listed({listed({TX(32), TX(14969), TX(14970)}), listed({TX(14149), TX(14971), TX(14972)})}))});
}
// then 147232
Value w17092(const Call& c) { (void)c;     Value x_95274 = c[0]; Value k_95275 = c[1]; 
return (equal(k_95275, TX(2860)) ? listed({listed({TX(1383), TX(14579)}), listed({TX(26), TX(15022)}), listed({TX(2438), TX(15023), TX(14345)}), listed({TX(26), (truthy(get(get(x_95274, NM(166), SITE(155589)), NM(225), SITE(155590))) ? TX(15024) : (equal(get(get(get(x_95274, NM(64), SITE(155586)), NM(1934), SITE(155587)), NM(65), SITE(155588)), TX(2867)) ? TX(15025) : TX(15026)))}), listed({TX(2438), (truthy(get(get(x_95274, NM(166), SITE(155594)), NM(225), SITE(155595))) ? TX(15027) : (equal(get(get(get(x_95274, NM(64), SITE(155591)), NM(1934), SITE(155592)), NM(65), SITE(155593)), TX(2867)) ? TX(15028) : TX(15029))), TX(13542)}), listed({TX(2438), TX(14492), TX(15030)}), listed({TX(1383), TX(1401)}), listed({TX(26), TX(15031)})}) : (equal(k_95275, TX(2467)) ? listed({listed({TX(2438), TX(15032), TX(14345)}), listed({TX(26), TX(15033)})}) : (equal(k_95275, TX(8271)) ? listed({listed({TX(2438), TX(15034), TX(13542)})}) : listed({listed({TX(2438), TX(15035), TX(13542)}), listed({TX(26), TX(15036)})}))));
}
// function 147301
Value w17113(const Call& c) { Globals& G = *now_; (void)c;     Value x_95284 = c[0]; 
return Value(!truthy(({ const Value t241042[] = {x_95284, TX(2863)}; call(G.out6_4390, undefined, t241042, uint32_t(2)); })));
}
// die 147863
Value w17199(const Call& c) { (void)c;     Value a2_95420 = c[0]; Value b_95421 = c[1]; Value c2_95422 = c[2]; 
double h4_95423 = double(i32(({ double t241216 = ({ double t241215 = (num(a2_95420) * 374761393.0); (t241215 + (num(b_95421) * 668265263.0)); }); (t241216 + (num(c2_95422) * 2147483647.0)); })) | i32(0.0));
(void)(h4_95423 = Jimul(({ double t241217 = h4_95423; double(i32(t241217) ^ i32(double(u32(h4_95423) >> (u32(13.0) & 31)))); }), 1274126177.0));
return Value((double(u32(({ double t241218 = h4_95423; double(i32(t241218) ^ i32(double(u32(h4_95423) >> (u32(16.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0));
}
// labour 148044
Value w17250(const Call& c) { (void)c;     Value car3_95526 = c[0]; 
return Value((less(({ const Value t241419 = get(car3_95526, NM(1923), SITE(155902)); truthy(t241419) ? t241419 : Value(0.0); }), Value(70.0), 3) ? 0.75 : (less(({ const Value t241418 = get(car3_95526, NM(1923), SITE(155901)); truthy(t241418) ? t241418 : Value(0.0); }), Value(45.0), 3) ? 0.85 : 1.0)));
}
// function 148053
Value w17258(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_95535 = c.fn->held_()[0];  Value x_95536 = c[0]; 
return ({ const bool t241436 = (!truthy(get(x_95536, NM(1824), SITE(155911))) && !truthy(get(x_95536, NM(1844), SITE(155912)))); !t241436 ? Value(t241436) : ({ const Value t241435[] = {car3_95535, x_95536}; call(G.plain10_4530, undefined, t241435, uint32_t(2)); }); });
}
// function 148660
Value w17391(const Call& c) { (void)c;   const Value l_95693 = c.fn->held_()[0];  Value x_95699 = c[0]; 
return Value(!equal(x_95699, l_95693));
}
// function 148714
Value w17399(const Call& c) { (void)c;   const Value c2_95721 = c.fn->held_()[0];  Value x_95723 = c[0]; 
return Value(!equal(x_95723, c2_95721));
}
// fits 149369
Value w17468(const Call& c) { Globals& G = *now_; (void)c;     Value i_95931 = c[0]; 
return Value(equal(get(element(G.CARS4_4412, i_95931), NM(9), SITE(156977)), TX(2496)));
}
// lent 149520
Value w17495(const Call& c) { Globals& G = *now_; (void)c;     Value s2_95978 = c[0]; Value d_95979 = c[1]; 
return ({ Obj* t242930 = object(21); t242930->put(NM(1), TX(15096)); copyInto(t242930, (truthy(({ Value t242932; t242932 = ({ const Value t242933 = get(s2_95978, NM(1934), SITE(157072)); if (t242933.none()) goto L242931; get(t242933, NM(204), SITE(157073)); }); L242931: t242932; })) ? made(SHAPE(740), {Value(1.0)}) : Value(object()))); t242930->put(NM(92), get(d_95979, NM(92), SITE(157074))); t242930->put(NM(1840), Value(92.0)); t242930->put(NM(1860), Value(92.0)); t242930->put(NM(1868), Value(92.0)); t242930->put(NM(1870), Value(95.0)); t242930->put(NM(32), Value(95.0)); t242930->put(NM(1669), made(SHAPE(737), {get(({ Value t242934 = G.CARS4_4412; element(t242934, get(d_95979, NM(92), SITE(157075))); }), NM(74), SITE(157076)), Value(90.0)})); t242930->put(NM(851), Value(array())); t242930->put(NM(1861), Value(array())); t242930->put(NM(1480), Value(9999.0)); t242930->put(NM(511), Value(object())); t242930->put(NM(1871), Value(1.0)); t242930->put(NM(1998), made(SHAPE(741), {Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)})); t242930->put(NM(906), Value(0.0)); t242930->put(NM(1864), null); t242930->put(NM(1862), Value(array())); t242930->put(NM(1433), Value(0.0)); t242930->put(NM(1901), Value(true)); t242930->put(NM(1978), get(d_95979, NM(1978), SITE(157077))); Value{t242930}; });
}
// function 149614
Value w17497(const Call& c) { Globals& G = *now_; (void)c;   const double mine5_95982 = num(c.fn->held_()[0]);  Value i2_95985 = c[0]; 
return ({ const Value t242943 = ({ const Value t242942 = element(G.T3_4417, i2_95985); !truthy(t242942) ? t242942 : Value(((num(element(get(element(G.T3_4417, i2_95985), NM(1807), SITE(157084)), 2.0)) / mine5_95982) > 0.9)); }); !truthy(t242943) ? t242943 : Value(((num(element(get(element(G.T3_4417, i2_95985), NM(1807), SITE(157085)), 2.0)) / mine5_95982) < 1.3)); });
}
// function 150463
Value w17540(const Call& c) { (void)c;   const Value s2_96055 = c.fn->held_()[0]; const Value x_96076 = c.fn->held_()[1];  Value r_96077 = c[0]; 
return f4888(s2_96055, get(x_96076, NM(117), SITE(157399)), r_96077);
}
// function 150547
Value w17585(const Call& c) { (void)c;   const Value o_96173 = c.fn->held_()[0];  Value x_96179 = c[0]; 
return Value((!truthy(get(o_96173, NM(2098), SITE(157885))) || !truthy(({ const Value t243693 = x_96179; ({ const Value t243694[] = {TX(15622)}; invoke(t243693, NM(331), SITE(157886), t243694, uint32_t(1)); }); }))));
}
// garage 150549
Value w17593(const Call& c) { Globals& G = *now_; (void)c;     Value s2_96189 = c[0]; Value id_96190 = c[1]; 
Value g_96191 = Value(array());
if ((looseEqual(id_96190, null) || !truthy(({ const Value t243702[] = {s2_96189, id_96190}; call(G.own7_4503, undefined, t243702, uint32_t(2)); })))) {
{
for (Walk t243703(get(s2_96189, NM(1376), SITE(157888))); t243703.next();) { Value c3_96199 = t243703.now();
(void)({ const Value t243704 = g_96191; ({ const Value t243705[] = {made(SHAPE(2432), {TX(2496), get(c3_96199, NM(92), SITE(157889)), c3_96199, ({ const Value t243706[] = {get(c3_96199, NM(92), SITE(157890))}; call(G.ours2_4421, undefined, t243706, uint32_t(1)); }), ({ const Value t243707[] = {c3_96199}; call(G.coatOf_4481, undefined, t243707, uint32_t(1)); }), (({ Value t243712 = get(c3_96199, NM(906), SITE(157901)); less(t243712, ({ const Value t243711[] = {s2_96189}; call(G.stamp2_4502, undefined, t243711, uint32_t(1)); }), 1); }) ? (truthy(({ const Value t243709 = ({ const Value t243708 = get(c3_96199, NM(2125), SITE(157891)); !truthy(t243708) ? t243708 : Value(!truthy(get(c3_96199, NM(1433), SITE(157892)))); }); !truthy(t243709) ? t243709 : Value(!truthy(get(c3_96199, NM(1480), SITE(157893)))); })) ? TX(15623) : TX(3495)) : (truthy(get(c3_96199, NM(1864), SITE(157900))) ? TX(3496) : (truthy(get(c3_96199, NM(1878), SITE(157899))) ? ((less(get(c3_96199, NM(1840), SITE(157894)), Value(0.0), 1) && less(get(c3_96199, NM(1860), SITE(157895)), Value(0.0), 1)) ? TX(15624) : TX(15625)) : glue({get(({ Value t243710 = G.CARS4_4412; element(t243710, get(c3_96199, NM(92), SITE(157896))); }), NM(374), SITE(157897)), TX(2661), get(c3_96199, NM(1433), SITE(157898)), TX(15626)})))), listed({({ const Value t243713[] = {TX(15627), (equal(({ Value t243715; t243715 = ({ const Value t243716 = get(c3_96199, NM(1864), SITE(157904)); if (t243716.none()) goto L243714; get(t243716, NM(149), SITE(157905)); }); L243714: t243715; }), TX(2641)) ? listed({TX(1101), Value(toStr(get(c3_96199, NM(1), SITE(157902))))}) : listed({TX(185), get(c3_96199, NM(1), SITE(157903))}))}; call(G.go_4626, undefined, t243713, uint32_t(2)); })})})}; invoke(t243704, NM(5), SITE(157906), t243705, uint32_t(1)); }); });
}
(void)({ const Value t243717 = g_96191; ({ const Value t243718[] = {made(SHAPE(2433), {Value(1.0), TX(15628), ({ const Value t243727 = ({ const Value t243725 = ({ const Value t243723 = ({ const Value t243721 = ({ const Value t243719 = global(NM(2), SITE(157907)); ({ const Value t243720[] = {G.GEAR_4504}; invoke(t243719, NM(421), SITE(157908), t243720, uint32_t(1)); }); }); ({ const Value t243722[] = {Value(function(w17594, "", 1, {s2_96189}, 2))}; invoke(t243721, NM(4), SITE(157909), t243722, uint32_t(1)); }); }); ({ const Value t243724[] = {Value(function(w17595, "", 1, {}, 2))}; invoke(t243723, NM(41), SITE(157910), t243724, uint32_t(1)); }); }); ({ const Value t243726[] = {TX(2756)}; invoke(t243725, NM(42), SITE(157911), t243726, uint32_t(1)); }); }); truthy(t243727) ? t243727 : TX(15629); }), ({ const Value t243732 = ({ const Value t243730 = ({ const Value t243728 = global(NM(2), SITE(157912)); ({ const Value t243729[] = {G.GEAR_4504}; invoke(t243728, NM(421), SITE(157913), t243729, uint32_t(1)); }); }); ({ const Value t243731[] = {Value(function(w17596, "", 1, {s2_96189}, 2))}; invoke(t243730, NM(4), SITE(157914), t243731, uint32_t(1)); }); }); ({ const Value t243733[] = {Value(function(w17597, "", 1, {}, 2))}; invoke(t243732, NM(41), SITE(157915), t243733, uint32_t(1)); }); })})}; invoke(t243717, NM(5), SITE(157916), t243718, uint32_t(1)); }); });
(void)({ const Value t243734 = g_96191; ({ Arr* t243735 = array(1); spread(t243735, ({ const Value t243736 = G.W7_4632; ({ const Value t243737[] = {s2_96189}; invoke(t243736, NM(851), SITE(157917), t243737, uint32_t(1)); }); })); const Value t243735r = invoke(t243734, NM(5), SITE(157918), t243735->a, uint32_t(t243735->n)); keep(t243735); t243735r; }); });
if (!truthy(lengthOf(get(s2_96189, NM(1376), SITE(157919)), SITE(157920)))) {
(void)({ const Value t243738 = g_96191; ({ const Value t243739[] = {made(SHAPE(692), {TX(15630), TX(15631), listed({({ const Value t243740[] = {TX(1919), listed({TX(3491)})}; call(G.go_4626, undefined, t243740, uint32_t(2)); })})})}; invoke(t243738, NM(956), SITE(157921), t243739, uint32_t(1)); }); });
}
return made(SHAPE(2434), {TX(185), TX(15632), g_96191, G.SCREENS_4628});
}
}
if (truthy(get(({ const Value t243741[] = {s2_96189, id_96190}; call(G.own7_4503, undefined, t243741, uint32_t(2)); }), NM(1878), SITE(157922)))) {
return ({ const Value t243742 = G.W7_4632; ({ const Value t243743[] = {s2_96189, ({ const Value t243744[] = {s2_96189, id_96190}; call(G.own7_4503, undefined, t243744, uint32_t(2)); })}; invoke(t243742, NM(1854), SITE(157923), t243743, uint32_t(2)); }); });
}
if (equal(({ Value t243746; t243746 = ({ const Value t243748 = get(({ const Value t243747[] = {s2_96189, id_96190}; call(G.own7_4503, undefined, t243747, uint32_t(2)); }), NM(1864), SITE(157924)); if (t243748.none()) goto L243745; get(t243748, NM(149), SITE(157925)); }); L243745: t243746; }), TX(2641))) {
return ({ const Value t243749 = G.W7_4632; ({ const Value t243750[] = {s2_96189, Value(toStr(id_96190))}; invoke(t243749, NM(1853), SITE(157926), t243750, uint32_t(2)); }); });
}
Value c2_96192 = ({ const Value t243751[] = {s2_96189, id_96190}; call(G.own7_4503, undefined, t243751, uint32_t(2)); }); Value k_96193 = ({ Value t243752 = G.CARS4_4412; element(t243752, get(c2_96192, NM(92), SITE(157927))); }); Value heard_96194 = ({ const Value t243753 = get(c2_96192, NM(1861), SITE(157928)); ({ const Value t243754[] = {Value(function(w17598, "", 1, {}, 2))}; invoke(t243753, NM(4), SITE(157929), t243754, uint32_t(1)); }); }); bool away3_96195 = ({ Value t243756 = get(c2_96192, NM(906), SITE(157930)); less(t243756, ({ const Value t243755[] = {s2_96189}; call(G.stamp2_4502, undefined, t243755, uint32_t(1)); }), 1); }); Value jobs_96196 = ({ const Value t243762 = ({ Arr* t243757 = array(8); spread(t243757, ({ const Value t243760 = ({ const Value t243758 = heard_96194; ({ const Value t243759[] = {Value(function(w17599, "", 1, {}, 2))}; invoke(t243758, NM(4), SITE(157931), t243759, uint32_t(1)); }); }); ({ const Value t243761[] = {Value(function(w17600, "", 1, {}, 2))}; invoke(t243760, NM(41), SITE(157932), t243761, uint32_t(1)); }); })); t243757->push(TX(3094)); t243757->push(TX(3085)); t243757->push(TX(3084)); t243757->push(TX(242)); t243757->push(TX(2627)); spread(t243757, (truthy(get(k_96193, NM(1867), SITE(157933))) ? listed({TX(2625)}) : Value(array()))); spread(t243757, (less(get(c2_96192, NM(32), SITE(157934)), Value(80.0), 0) ? listed({TX(1437)}) : Value(array()))); Value{t243757}; }); ({ const Value t243763[] = {Value(function(w17601, "", 1, {c2_96192, k_96193}, 2))}; invoke(t243762, NM(4), SITE(157935), t243763, uint32_t(1)); }); });
(void)({ const Value t243764 = g_96191; ({ const Value t243765[] = {made(SHAPE(692), {TX(15580), (truthy(lengthOf(heard_96194, SITE(157939))) ? ({ const Value t243768 = ({ const Value t243766 = heard_96194; ({ const Value t243767[] = {Value(function(w17602, "", 1, {s2_96189, c2_96192}, 2))}; invoke(t243766, NM(41), SITE(157936), t243767, uint32_t(1)); }); }); ({ const Value t243769[] = {TX(190)}; invoke(t243768, NM(42), SITE(157937), t243769, uint32_t(1)); }); }) : (truthy(get(c2_96192, NM(1873), SITE(157938))) ? TX(15633) : TX(15634))), listed({({ const Value t243770[] = {TX(15635), listed({TX(171), get(c2_96192, NM(1), SITE(157940))}), made(SHAPE(698), {Value(1.0), (less(({ const Value t243771 = get(c2_96192, NM(1923), SITE(157941)); truthy(t243771) ? t243771 : Value(0.0); }), Value(70.0), 3) ? TX(15636) : TX(15637)), (truthy(({ const bool t243772 = away3_96195; t243772 ? Value(t243772) : get(c2_96192, NM(1864), SITE(157942)); })) ? TX(2710) : TX(26))})}; call(G.ch_4625, undefined, t243770, uint32_t(3)); }), ({ const Value t243773[] = {TX(15638), listed({TX(2370), get(c2_96192, NM(1), SITE(157943)), TX(2785)}), made(SHAPE(697), {Value(50.0), TX(15639), (truthy(({ const bool t243774 = away3_96195; t243774 ? Value(t243774) : get(c2_96192, NM(1864), SITE(157944)); })) ? TX(2710) : TX(26))})}; call(G.ch_4625, undefined, t243773, uint32_t(3)); }), ({ const Value t243775[] = {TX(15640), listed({TX(2370), get(c2_96192, NM(1), SITE(157945)), TX(2787)}), made(SHAPE(697), {Value(140.0), TX(15641), (truthy(({ const bool t243776 = away3_96195; t243776 ? Value(t243776) : get(c2_96192, NM(1864), SITE(157946)); })) ? TX(2710) : TX(26))})}; call(G.ch_4625, undefined, t243775, uint32_t(3)); }), ({ const Value t243777[] = {TX(2805), listed({TX(2632), get(c2_96192, NM(1), SITE(157947))}), made(SHAPE(700), {Value(200.0), Value(1.0), TX(15642), (truthy(({ const Value t243778[] = {s2_96189, c2_96192}; call(G.ready6_4500, undefined, t243778, uint32_t(2)); })) ? TX(26) : TX(2994))})}; call(G.ch_4625, undefined, t243777, uint32_t(3)); })})})}; invoke(t243764, NM(5), SITE(157948), t243765, uint32_t(1)); }); });
if (truthy(({ const Value t243781 = ({ const Value t243779[] = {s2_96189, c2_96192}; call(G.ready6_4500, undefined, t243779, uint32_t(2)); }); !truthy(t243781) ? t243781 : ({ const Value t243780[] = {get(c2_96192, NM(92), SITE(157949))}; call(G.roadable_4478, undefined, t243780, uint32_t(1)); }); }))) {
(void)({ const Value t243782 = g_96191; ({ const Value t243783[] = {made(SHAPE(689), {TX(26), listed({made(SHAPE(2435), {TX(2803), listed({TX(2686), get(c2_96192, NM(1), SITE(157950))}), (less(get(c2_96192, NM(1480), SITE(157951)), Value(800.0), 0) ? TX(15643) : TX(15644))})})})}; invoke(t243782, NM(5), SITE(157952), t243783, uint32_t(1)); }); });
}
if (truthy(get(c2_96192, NM(1864), SITE(157953)))) {
(void)({ const Value t243784 = g_96191; ({ const Value t243785[] = {made(SHAPE(692), {TX(2774), glue({({ const Value t243791 = ({ Value t243787; t243787 = ({ const Value t243789 = ({ Value t243788 = G.JOBS_4561; element(t243788, get(get(c2_96192, NM(1864), SITE(157954)), NM(149), SITE(157955))); }); if (t243789.none()) goto L243786; get(t243789, NM(18), SITE(157956)); }); L243786: t243787; }); truthy(t243791) ? t243791 : get(({ Value t243790 = G.FAULTS_4428; element(t243790, get(get(c2_96192, NM(1864), SITE(157957)), NM(149), SITE(157958))); }), NM(18), SITE(157959)); }), TX(2661), get(get(c2_96192, NM(1864), SITE(157960)), NM(37), SITE(157961)), TX(2851), (less(get(get(c2_96192, NM(1864), SITE(157962)), NM(37), SITE(157963)), Value(1.0), 1) ? TX(484) : TX(26)), TX(2764)}), listed({({ const Value t243792[] = {TX(2765), listed({TX(2766), get(c2_96192, NM(1), SITE(157964))}), made(SHAPE(2436), {Value(1.0)})}; call(G.ch_4625, undefined, t243792, uint32_t(3)); })})})}; invoke(t243784, NM(5), SITE(157965), t243785, uint32_t(1)); }); });
}
(void)({ const Value t243793 = g_96191; ({ Arr* t243794 = array(1); spread(t243794, ({ const Value t243795 = G.W7_4632; ({ const Value t243796[] = {s2_96189, c2_96192}; invoke(t243795, NM(841), SITE(157966), t243796, uint32_t(2)); }); })); const Value t243794r = invoke(t243793, NM(5), SITE(157967), t243794->a, uint32_t(t243794->n)); keep(t243794); t243794r; }); });
for (Walk t243797(jobs_96196); t243797.next();) { Value j_96209 = t243797.now();
{
Value w_96210 = ({ const Value t243802 = ({ const Value t243800 = ({ const Value t243798 = global(NM(2), SITE(157968)); ({ const Value t243799[] = {G.HANDS_4436}; invoke(t243798, NM(421), SITE(157969), t243799, uint32_t(1)); }); }); ({ const Value t243801[] = {Value(function(w17603, "", 1, {s2_96189, c2_96192, j_96209}, 2))}; invoke(t243800, NM(41), SITE(157970), t243801, uint32_t(1)); }); }); ({ const Value t243803[] = {Value(function(w17604, "", 1, {}, 2))}; invoke(t243802, NM(4), SITE(157971), t243803, uint32_t(1)); }); });
(void)({ const Value t243804 = g_96191; ({ const Value t243805[] = {made(SHAPE(2437), {Value(1.0), glue({TX(15645), ({ const Value t243806[] = {({ const Value t243807 = global(NM(39), SITE(157972)); ({ Arr* t243808 = array(1); spread(t243808, ({ const Value t243809 = w_96210; ({ const Value t243810[] = {Value(function(w17605, "", 1, {}, 2))}; invoke(t243809, NM(41), SITE(157973), t243810, uint32_t(1)); }); })); const Value t243808r = invoke(t243807, NM(259), SITE(157974), t243808->a, uint32_t(t243808->n)); keep(t243808); t243808r; }); })}; call(G.money_4401, undefined, t243806, uint32_t(1)); })}), ({ const Value t243814 = ({ Value t243812; t243812 = ({ const Value t243813 = element(G.JOBS_4561, j_96209); if (t243813.none()) goto L243811; get(t243813, NM(18), SITE(157975)); }); L243811: t243812; }); truthy(t243814) ? t243814 : get(element(G.FAULTS_4428, j_96209), NM(18), SITE(157976)); }), glue({({ const Value t243818 = ({ Value t243816; t243816 = ({ const Value t243817 = element(G.JOBS_4561, j_96209); if (t243817.none()) goto L243815; get(t243817, NM(1656), SITE(157977)); }); L243815: t243816; }); truthy(t243818) ? t243818 : get(element(G.FAULTS_4428, j_96209), NM(110), SITE(157978)); }), (({ Value t243823 = ({ const Value t243819 = global(NM(39), SITE(157979)); ({ Arr* t243820 = array(1); spread(t243820, ({ const Value t243821 = w_96210; ({ const Value t243822[] = {Value(function(w17606, "", 1, {}, 2))}; invoke(t243821, NM(41), SITE(157980), t243822, uint32_t(1)); }); })); const Value t243820r = invoke(t243819, NM(259), SITE(157981), t243820->a, uint32_t(t243820->n)); keep(t243820); t243820r; }); }); less(t243823, Value(f4795(c2_96192)), 1); }) ? glue({TX(15646)}) : TX(26))}), ({ const Value t243824 = w_96210; ({ const Value t243825[] = {Value(function(w17607, "", 1, {c2_96192, j_96209}, 2))}; invoke(t243824, NM(41), SITE(157982), t243825, uint32_t(1)); }); })})}; invoke(t243804, NM(5), SITE(157983), t243805, uint32_t(1)); }); });
}
}
(void)({ const Value t243826 = g_96191; ({ const Value t243827[] = {made(SHAPE(2437), {Value(1.0), glue({Value(Jround(num(get(get(c2_96192, NM(1669), SITE(157984)), NM(37), SITE(157985))))), TX(15647)}), TX(15497), glue({get(({ Value t243828 = G.TYRES2_4426; element(t243828, get(get(c2_96192, NM(1669), SITE(157986)), NM(9), SITE(157987))); }), NM(18), SITE(157988)), TX(2700)}), ({ Arr* t243829 = array(2); spread(t243829, ({ const Value t243830 = get(c2_96192, NM(851), SITE(157989)); ({ const Value t243831[] = {Value(function(w17608, "", 2, {c2_96192}, 2))}; invoke(t243830, NM(41), SITE(157990), t243831, uint32_t(1)); }); })); spread(t243829, ({ const Value t243833 = ({ const Value t243832[] = {get(c2_96192, NM(92), SITE(157991))}; call(G.kindsFor_4427, undefined, t243832, uint32_t(1)); }); ({ const Value t243834[] = {Value(function(w17609, "", 1, {c2_96192}, 2))}; invoke(t243833, NM(41), SITE(157992), t243834, uint32_t(1)); }); })); Value{t243829}; })})}; invoke(t243826, NM(5), SITE(157993), t243827, uint32_t(1)); }); });
{
Value l_96220 = ({ const Value t243835[] = {get(c2_96192, NM(92), SITE(157994))}; call(G.hornsFor_4517, undefined, t243835, uint32_t(1)); }); Value now4_96221 = ({ const Value t243836[] = {({ const Value t243837[] = {c2_96192}; call(G.hornOf_4516, undefined, t243837, uint32_t(1)); })}; call(G.hornAt_4515, undefined, t243836, uint32_t(1)); }); Value off3_96222 = (truthy(({ const bool t243838 = away3_96195; t243838 ? Value(t243838) : get(c2_96192, NM(1864), SITE(157995)); })) ? TX(2710) : TX(26));
if (truthy(lengthOf(l_96220, SITE(157996)))) {
(void)({ const Value t243839 = g_96191; ({ const Value t243840[] = {made(SHAPE(2437), {Value(1.0), (truthy(now4_96221) ? get(now4_96221, NM(18), SITE(157997)) : get(({ const Value t243841[] = {get(c2_96192, NM(92), SITE(157998))}; call(G.builtHorn_4518, undefined, t243841, uint32_t(1)); }), NM(18), SITE(157999))), TX(15648), (truthy(now4_96221) ? get(now4_96221, NM(456), SITE(158000)) : get(({ const Value t243842[] = {get(c2_96192, NM(92), SITE(158001))}; call(G.builtHorn_4518, undefined, t243842, uint32_t(1)); }), NM(60), SITE(158002))), ({ Arr* t243843 = array(2); spread(t243843, (truthy(now4_96221) ? listed({({ const Value t243844[] = {glue({TX(15649), ({ const Value t243845[] = {get(now4_96221, NM(18), SITE(158003))}; call(G.low6_4466, undefined, t243845, uint32_t(1)); })}), listed({TX(15650), get(c2_96192, NM(1), SITE(158004))}), made(SHAPE(2438), {get(now4_96221, NM(97), SITE(158005)), TX(15651), off3_96222})}; call(G.ch_4625, undefined, t243844, uint32_t(3)); })}) : Value(array()))); spread(t243843, ({ const Value t243850 = ({ const Value t243848 = ({ const Value t243846 = l_96220; ({ const Value t243847[] = {Value(function(w17610, "", 1, {now4_96221}, 2))}; invoke(t243846, NM(4), SITE(158006), t243847, uint32_t(1)); }); }); ({ const Value t243849[] = {Value(function(w17611, "", 2, {s2_96189}, 2))}; invoke(t243848, NM(21), SITE(158007), t243849, uint32_t(1)); }); }); ({ const Value t243851[] = {Value(function(w17612, "", 1, {s2_96189, c2_96192, off3_96222}, 2))}; invoke(t243850, NM(41), SITE(158008), t243851, uint32_t(1)); }); })); Value{t243843}; })})}; invoke(t243839, NM(5), SITE(158009), t243840, uint32_t(1)); }); });
}
}
if (!truthy(get(c2_96192, NM(1901), SITE(158010)))) {
(void)({ const Value t243852 = g_96191; ({ const Value t243853[] = {made(SHAPE(689), {TX(26), listed({made(SHAPE(690), {TX(15652), listed({TX(4039), get(c2_96192, NM(1), SITE(158011))}), glue({TX(15653), get(({ const Value t243854[] = {get(c2_96192, NM(92), SITE(158012)), ({ const Value t243855[] = {c2_96192}; call(G.coatOf_4481, undefined, t243855, uint32_t(1)); })}; call(G.paintOf2_1122, undefined, t243854, uint32_t(2)); }), NM(97), SITE(158013)), TX(15654), ({ const Value t243856[] = {({ const Value t243857[] = {get(c2_96192, NM(92), SITE(158014)), TX(1332)}; call(G.sprayPrice_4482, undefined, t243857, uint32_t(2)); })}; call(G.money_4401, undefined, t243856, uint32_t(1)); }), TX(2700)}), (truthy(({ const bool t243858 = away3_96195; t243858 ? Value(t243858) : get(c2_96192, NM(1864), SITE(158015)); })) ? TX(2710) : TX(26))})})})}; invoke(t243852, NM(5), SITE(158016), t243853, uint32_t(1)); }); });
}
(void)({ const Value t243859 = g_96191; ({ const Value t243860[] = {made(SHAPE(2433), {Value(1.0), TX(15655), (equal(get(c2_96192, NM(1871), SITE(158018)), Value(1.0)) ? TX(15656) : glue({TX(15657), (less(get(c2_96192, NM(1871), SITE(158017)), Value(1.0), 0) ? TX(15227) : TX(15228)), TX(2700)})), ({ Arr* t243861 = array(3); spread(t243861, (!equal(get(k_96193, NM(9), SITE(158021)), TX(1150)) ? ({ const Value t243864 = ({ const Value t243862 = listed({Value(0.92), Value(1.0), Value(1.1)}); ({ const Value t243863[] = {Value(function(w17613, "", 1, {c2_96192}, 2))}; invoke(t243862, NM(4), SITE(158019), t243863, uint32_t(1)); }); }); ({ const Value t243865[] = {Value(function(w17614, "", 1, {c2_96192, k_96193, Value(away3_96195)}, 2))}; invoke(t243864, NM(452), SITE(158020), t243865, uint32_t(1)); }); }) : Value(array()))); spread(t243861, ({ const Value t243870 = ({ const Value t243868 = ({ const Value t243866 = global(NM(2), SITE(158022)); ({ const Value t243867[] = {G.PARTS2_4572}; invoke(t243866, NM(421), SITE(158023), t243867, uint32_t(1)); }); }); ({ const Value t243869[] = {Value(function(w17616, "", 1, {c2_96192}, 2))}; invoke(t243868, NM(4), SITE(158024), t243869, uint32_t(1)); }); }); ({ const Value t243871[] = {Value(function(w17617, "", 1, {c2_96192}, 2))}; invoke(t243870, NM(41), SITE(158025), t243871, uint32_t(1)); }); })); spread(t243861, (truthy(get(get(c2_96192, NM(511), SITE(158029)), NM(2001), SITE(158030))) ? listed({({ const Value t243872[] = {TX(15658), listed({TX(805), get(c2_96192, NM(1), SITE(158026))}), made(SHAPE(697), {Value(90.0), glue({Value(Jround(((num(({ const Value t243873 = get(c2_96192, NM(656), SITE(158027)); truthy(t243873) ? t243873 : Value(0.0); })) / 5.0) * 100.0))), TX(15659)}), (less(get(c2_96192, NM(656), SITE(158028)), Value(5.0), 3) ? TX(15248) : TX(26))})}; call(G.ch_4625, undefined, t243872, uint32_t(3)); })}) : Value(array()))); Value{t243861}; })})}; invoke(t243859, NM(5), SITE(158031), t243860, uint32_t(1)); }); });
(void)({ const Value t243874 = g_96191; ({ const Value t243875[] = {made(SHAPE(2433), {Value(1.0), TX(15660), (!truthy(get(c2_96192, NM(562), SITE(158045))) ? TX(15661) : (truthy(({ const Value t243879 = get(get(c2_96192, NM(562), SITE(158038)), NM(2295), SITE(158039)); truthy(t243879) ? t243879 : Value(((!truthy(get(get(c2_96192, NM(562), SITE(158040)), NM(2295), SITE(158041))) && !truthy(get(get(c2_96192, NM(562), SITE(158042)), NM(1197), SITE(158043)))) && ({ Value t243878 = get(c2_96192, NM(1873), SITE(158044)); equal(t243878, ({ const Value t243877[] = {s2_96189}; call(G.stamp2_4502, undefined, t243877, uint32_t(1)); })); }))); })) ? (truthy(get(get(c2_96192, NM(562), SITE(158034)), NM(1197), SITE(158035))) ? (equal(get(get(c2_96192, NM(562), SITE(158032)), NM(117), SITE(158033)), TX(14350)) ? TX(15662) : TX(15663)) : TX(15664)) : glue({({ const Value t243876[] = {get(get(c2_96192, NM(562), SITE(158036)), NM(117), SITE(158037))}; call(G.cap3_4465, undefined, t243876, uint32_t(1)); }), TX(15665)}))), (equal(get(k_96193, NM(9), SITE(158047)), TX(1150)) ? Value(array()) : ({ const Value t243880 = listed({TX(14350), TX(13775)}); ({ const Value t243881[] = {Value(function(w17618, "", 1, {s2_96189, c2_96192}, 2))}; invoke(t243880, NM(452), SITE(158046), t243881, uint32_t(1)); }); }))})}; invoke(t243874, NM(5), SITE(158048), t243875, uint32_t(1)); }); });
if (truthy(({ const Value t243882 = get(get(c2_96192, NM(511), SITE(158049)), NM(2001), SITE(158050)); truthy(t243882) ? t243882 : get(get(c2_96192, NM(511), SITE(158051)), NM(1863), SITE(158052)); }))) {
(void)({ const Value t243883 = g_96191; ({ const Value t243884[] = {made(SHAPE(2418), {TX(15513), TX(15666), ({ const Value t243885[] = {c2_96192}; call(G.tuneLimits_4601, undefined, t243885, uint32_t(1)); }), ({ const Value t243886[] = {s2_96189, c2_96192}; call(G.dials_4614, undefined, t243886, uint32_t(2)); })})}; invoke(t243883, NM(5), SITE(158053), t243884, uint32_t(1)); }); });
}
Value et_96197 = ({ const Value t243887[] = {c2_96192}; call(G.expected_4499, undefined, t243887, uint32_t(1)); }); Value miss_96198 = ({ const Value t243888 = listed({TX(2936), TX(2935), TX(2938), TX(2937), TX(2939)}); ({ const Value t243889[] = {Value(function(w17620, "", 1, {c2_96192}, 2))}; invoke(t243888, NM(4), SITE(158054), t243889, uint32_t(1)); }); });
if (truthy(({ const Value t243890 = listed({TX(2496)}); ({ const Value t243891[] = {get(k_96193, NM(9), SITE(158055))}; invoke(t243890, NM(249), SITE(158056), t243891, uint32_t(1)); }); }))) {
(void)({ const Value t243892 = g_96191; ({ const Value t243893[] = {made(SHAPE(2433), {Value(1.0), TX(15667), glue({TX(15668), ({ const Value t243894[] = {et_96197}; call(G.sec5_4403, undefined, t243894, uint32_t(1)); }), TX(2661), ({ const Value t243901 = ({ const Value t243899 = ({ const Value t243897 = ({ const Value t243895 = global(NM(2), SITE(158057)); ({ const Value t243896[] = {get(c2_96192, NM(1998), SITE(158058))}; invoke(t243895, NM(421), SITE(158059), t243896, uint32_t(1)); }); }); ({ const Value t243898[] = {Value(function(w17621, "", 1, {}, 2))}; invoke(t243897, NM(41), SITE(158060), t243898, uint32_t(1)); }); }); ({ const Value t243900[] = {TX(2756)}; invoke(t243899, NM(42), SITE(158061), t243900, uint32_t(1)); }); }); truthy(t243901) ? t243901 : TX(15669); })}), ({ const Value t243902 = miss_96198; ({ const Value t243903[] = {Value(function(w17622, "", 1, {c2_96192}, 2))}; invoke(t243902, NM(41), SITE(158062), t243903, uint32_t(1)); }); })})}; invoke(t243892, NM(5), SITE(158063), t243893, uint32_t(1)); }); });
}
if (truthy(get(c2_96192, NM(2037), SITE(158064)))) {
(void)({ const Value t243904 = g_96191; ({ const Value t243905[] = {made(SHAPE(692), {TX(2809), ({ const Value t243906[] = {c2_96192}; call(G.NOTYOURS_4610, undefined, t243906, uint32_t(1)); }), Value(array())})}; invoke(t243904, NM(5), SITE(158065), t243905, uint32_t(1)); }); });
} else {
(void)({ const Value t243907 = g_96191; ({ const Value t243908[] = {made(SHAPE(2437), {Value(1.0), ({ const Value t243909[] = {({ const Value t243910[] = {c2_96192, ({ const Value t243911[] = {c2_96192}; call(G.dealer_4526, undefined, t243911, uint32_t(1)); })}; call(G.ofWorth_4528, undefined, t243910, uint32_t(2)); })}; call(G.money_4401, undefined, t243909, uint32_t(1)); }), TX(2809), ({ const Value t243921 = ({ const Value t243919 = listed({(less(({ const Value t243917[] = {c2_96192}; call(G.told3_4525, undefined, t243917, uint32_t(1)); }), Value(0.1), 1) ? glue({TX(15670), ({ const Value t243912[] = {Value(({ Value t243916 = ({ const Value t243913[] = {c2_96192, ({ const Value t243914[] = {c2_96192}; call(G.dealer_4526, undefined, t243914, uint32_t(1)); })}; call(G.ofWorth_4528, undefined, t243913, uint32_t(2)); }); (num(t243916) - num(({ const Value t243915[] = {c2_96192, Value(0.76)}; call(G.ofWorth_4528, undefined, t243915, uint32_t(2)); }))); }))}; call(G.money_4401, undefined, t243912, uint32_t(1)); }), TX(2700)}) : TX(26)), (truthy(({ const Value t243918[] = {c2_96192}; call(G.hornOf_4516, undefined, t243918, uint32_t(1)); })) ? TX(15671) : TX(26))}); ({ const Value t243920[] = {global(NM(481), SITE(158066))}; invoke(t243919, NM(4), SITE(158067), t243920, uint32_t(1)); }); }); ({ const Value t243922[] = {TX(190)}; invoke(t243921, NM(42), SITE(158068), t243922, uint32_t(1)); }); }), listed({({ const Value t243923[] = {TX(15672), listed({TX(4445), get(c2_96192, NM(1), SITE(158069))}), made(SHAPE(2401), {({ const Value t243924[] = {c2_96192, ({ const Value t243925[] = {c2_96192}; call(G.dealer_4526, undefined, t243925, uint32_t(1)); })}; call(G.ofWorth_4528, undefined, t243924, uint32_t(2)); }), TX(15673), (truthy(({ const bool t243926 = away3_96195; t243926 ? Value(t243926) : get(c2_96192, NM(1864), SITE(158070)); })) ? TX(15203) : TX(26))})}; call(G.ch_4625, undefined, t243923, uint32_t(3)); }), ({ const Value t243927[] = {TX(15674), listed({TX(15675), get(c2_96192, NM(1), SITE(158071))}), made(SHAPE(697), {Value(40.0), glue({TX(15676), ({ const Value t243931 = ({ const Value t243929 = ({ const Value t243928[] = {c2_96192}; call(G.advert_4527, undefined, t243928, uint32_t(1)); }); ({ const Value t243930[] = {Value(function(w17623, "", 1, {c2_96192}, 2))}; invoke(t243929, NM(41), SITE(158072), t243930, uint32_t(1)); }); }); ({ const Value t243932[] = {TX(3377)}; invoke(t243931, NM(42), SITE(158073), t243932, uint32_t(1)); }); }), TX(15677)}), (truthy(get(c2_96192, NM(1909), SITE(158075))) ? TX(2724) : (truthy(({ const bool t243933 = away3_96195; t243933 ? Value(t243933) : get(c2_96192, NM(1864), SITE(158074)); })) ? TX(15203) : TX(26)))})}; call(G.ch_4625, undefined, t243927, uint32_t(3)); })})})}; invoke(t243907, NM(5), SITE(158076), t243908, uint32_t(1)); }); });
}
return made(SHAPE(2439), {TX(185), (equal(get(c2_96192, NM(9), SITE(158078)), TX(1150)) ? null : made(SHAPE(58), {({ const Value t243934 = get(c2_96192, NM(1923), SITE(158077)); truthy(t243934) ? t243934 : Value(0.0); })})), ({ const Value t243935[] = {get(c2_96192, NM(92), SITE(158079))}; call(G.ours2_4421, undefined, t243935, uint32_t(1)); }), glue({get(k_96193, NM(374), SITE(158080)), (truthy(get(c2_96192, NM(1882), SITE(158082))) ? glue({TX(2756), ({ const Value t243936[] = {get(c2_96192, NM(1882), SITE(158081))}; call(G.kms_4623, undefined, t243936, uint32_t(1)); })}) : TX(26)), TX(2661), (truthy(get(c2_96192, NM(1433), SITE(158085))) ? glue({get(c2_96192, NM(1433), SITE(158083)), TX(3335), (less(get(c2_96192, NM(1433), SITE(158084)), Value(1.0), 1) ? TX(484) : TX(26)), TX(15678)}) : TX(15679)), (truthy(({ const Value t243940 = ({ const Value t243939[] = {get(c2_96192, NM(92), SITE(158087))}; call(G.roadable_4478, undefined, t243939, uint32_t(1)); }); !truthy(t243940) ? t243940 : Value(!truthy(get(c2_96192, NM(1901), SITE(158088)))); })) ? glue({TX(190), get(({ Value t243938 = G.FEEL_4519; element(t243938, ({ const Value t243937[] = {c2_96192}; call(G.feelAt_4520, undefined, t243937, uint32_t(1)); })); }), NM(18), SITE(158086)), TX(2700)}) : TX(26)), TX(190), (less(get(c2_96192, NM(1480), SITE(158090)), Value(800.0), 0) ? glue({Value(Jround((800.0 - num(get(c2_96192, NM(1480), SITE(158089)))))), TX(2999)}) : TX(26))}), get(c2_96192, NM(92), SITE(158091)), ({ const Value t243941[] = {c2_96192}; call(G.coatOf_4481, undefined, t243941, uint32_t(1)); }), f4914(s2_96189, c2_96192), (truthy(({ const Value t243942[] = {s2_96189, c2_96192}; call(G.ready6_4500, undefined, t243942, uint32_t(2)); })) ? get(c2_96192, NM(1), SITE(158092)) : null), TX(15680), ({ Arr* t243943 = array(7); t243943->push(listed({TX(2796), (truthy(get(c2_96192, NM(1911), SITE(158095))) ? TX(196) : (truthy(get(c2_96192, NM(382), SITE(158094))) ? TX(15681) : ({ const Value t243944[] = {get(c2_96192, NM(1840), SITE(158093))}; call(G.cond_4624, undefined, t243944, uint32_t(1)); })))})); t243943->push(listed({TX(2799), ({ const Value t243945[] = {get(c2_96192, NM(1860), SITE(158096))}; call(G.cond_4624, undefined, t243945, uint32_t(1)); })})); t243943->push(listed({TX(4693), ({ const Value t243946[] = {get(c2_96192, NM(1868), SITE(158097))}; call(G.cond_4624, undefined, t243946, uint32_t(1)); })})); spread(t243943, (truthy(get(k_96193, NM(1867), SITE(158099))) ? listed({listed({TX(15682), ({ const Value t243947[] = {get(c2_96192, NM(1870), SITE(158098))}; call(G.cond_4624, undefined, t243947, uint32_t(1)); })})}) : Value(array()))); t243943->push(listed({TX(15683), (truthy(({ Value t243955 = get(get(s2_96189, NM(1862), SITE(158109)), NM(1957), SITE(158110)); element(t243955, get(c2_96192, NM(92), SITE(158111))); })) ? ({ const Value t243948[] = {({ Value t243949 = get(get(s2_96189, NM(1862), SITE(158100)), NM(1957), SITE(158101)); element(t243949, get(c2_96192, NM(92), SITE(158102))); }), Value(3.0)}; call(G.sec5_4403, undefined, t243948, uint32_t(2)); }) : (truthy(({ Value t243953; t243953 = ({ const Value t243954 = get(get(s2_96189, NM(1862), SITE(158106)), NM(1051), SITE(158107)); if (t243954.none()) goto L243952; element(t243954, get(c2_96192, NM(92), SITE(158108))); }); L243952: t243953; })) ? add(({ const Value t243950[] = {({ Value t243951 = get(get(s2_96189, NM(1862), SITE(158103)), NM(1051), SITE(158104)); element(t243951, get(c2_96192, NM(92), SITE(158105))); }), Value(3.0)}; call(G.sec5_4403, undefined, t243950, uint32_t(2)); }), TX(15684)) : TX(13654)))})); spread(t243943, (truthy(({ Value t243959; t243959 = ({ const Value t243960 = get(get(s2_96189, NM(1862), SITE(158115)), NM(312), SITE(158116)); if (t243960.none()) goto L243958; element(t243960, get(c2_96192, NM(92), SITE(158117))); }); L243958: t243959; })) ? listed({listed({TX(15685), ({ const Value t243956[] = {({ Value t243957 = get(get(s2_96189, NM(1862), SITE(158112)), NM(312), SITE(158113)); element(t243957, get(c2_96192, NM(92), SITE(158114))); }), Value(3.0)}; call(G.sec5_4403, undefined, t243956, uint32_t(2)); })})}) : Value(array()))); t243943->push(listed({TX(3508), ({ const Value t243961[] = {get(s2_96189, NM(866), SITE(158118))}; call(G.money_4401, undefined, t243961, uint32_t(1)); })})); Value{t243943}; }), g_96191, listed({TX(2793)})});
}
// table 150617
Value w17646(const Call& c) { Globals& G = *now_; (void)c;     Value s2_96283 = c[0]; 
return made(SHAPE(2453), {TX(654), TX(15770), TX(15771), G.SCREENS_4628, ({ const Value t244204 = ({ const Value t244202 = global(NM(2), SITE(158431)); ({ const Value t244203[] = {G.CLASSES_4438}; invoke(t244202, NM(421), SITE(158432), t244203, uint32_t(1)); }); }); ({ const Value t244205[] = {Value(function(w17647, "", 1, {s2_96283}, 2))}; invoke(t244204, NM(41), SITE(158433), t244205, uint32_t(1)); }); }), listed({made(SHAPE(692), {TX(15772), (truthy(lengthOf(get(s2_96283, NM(1987), SITE(158437)), SITE(158438))) ? add(({ const Value t244208 = ({ const Value t244206 = get(s2_96283, NM(1987), SITE(158434)); ({ const Value t244207[] = {Value(function(w17649, "", 1, {}, 2))}; invoke(t244206, NM(41), SITE(158435), t244207, uint32_t(1)); }); }); ({ const Value t244209[] = {TX(2661)}; invoke(t244208, NM(42), SITE(158436), t244209, uint32_t(1)); }); }), TX(2700)) : TX(15773)), Value(array())}), made(SHAPE(692), {TX(15774), ({ const Value t244216 = ({ const Value t244214 = ({ const Value t244212 = ({ const Value t244210 = global(NM(2), SITE(158439)); ({ const Value t244211[] = {get(s2_96283, NM(994), SITE(158440))}; invoke(t244210, NM(3), SITE(158441), t244211, uint32_t(1)); }); }); ({ const Value t244213[] = {Value(function(w17650, "", 1, {}, 2))}; invoke(t244212, NM(41), SITE(158442), t244213, uint32_t(1)); }); }); ({ const Value t244215[] = {TX(2661)}; invoke(t244214, NM(42), SITE(158443), t244215, uint32_t(1)); }); }); truthy(t244216) ? t244216 : TX(15773); }), Value(array())})})});
}
// tune 150892
Value w17709(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value fresh4_96422 = c[0]; 
Value r_96423 = get(get(get(self, NM(3402), SITE(158963)), NM(575), SITE(158964)), NM(2253), SITE(158965)); Value c2_96424 = get(r_96423, NM(912), SITE(158966)); Value s2_96425 = ({ const Value t244646 = get(c2_96424, NM(162), SITE(158967)); truthy(t244646) ? t244646 : Value(object()); }); Value x_96426 = get(c2_96424, NM(2066), SITE(158968));
return ({ Obj* t244647 = object(7); copyInto(t244647, fresh4_96422); t244647->put(NM(1863), ({ const Value t244648 = get(s2_96425, NM(1863), SITE(158969)); !t244648.none() ? t244648 : Value(1.0); })); t244647->put(NM(2001), ({ const Value t244649 = get(s2_96425, NM(2001), SITE(158970)); !t244649.none() ? t244649 : Value(0.0); })); t244647->put(NM(2082), element(get(x_96426, NM(2082), SITE(158971)), 0.0)); t244647->put(NM(729), get(c2_96424, NM(729), SITE(158972))); t244647->put(NM(271), get(c2_96424, NM(271), SITE(158973))); copyInto(t244647, (truthy(({ const Value t244652 = get(r_96423, NM(391), SITE(158975)); !truthy(t244652) ? t244652 : Value(!truthy(get(r_96423, NM(1915), SITE(158976)))); })) ? made(SHAPE(2345), {({ const Value t244650 = self; ({ const Value t244651[] = {r_96423}; invoke(t244650, NM(420), SITE(158974), t244651, uint32_t(1)); }); })}) : Value(object()))); Value{t244647}; });
}
// function 150994
Value w17728(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value host4_96497 = c.fn->held_()[0];   
return ({ const Value t244822 = get(self, NM(179), SITE(159232)); !truthy(t244822) ? t244822 : ({ const Value t244820 = host4_96497; ({ const Value t244821[] = {TX(1135), made(SHAPE(58), {Value(true)})}; invoke(t244820, NM(2269), SITE(159233), t244821, uint32_t(2)); }); }); });
}
// function 152994
Value w17956(const Call& c) { (void)c;   const Value c2_96998 = c.fn->held_()[0];  Value p_96999 = c[0]; 
return ({ Value t246090 = get(c2_96998, NM(64), SITE(160288)); f5191(p_96999, 1.05, 1.5, t246090, get(c2_96998, NM(104), SITE(160289))); });
}
// rest 153480
Value w18086(const Call& c) { Globals& G = *now_; (void)c;      
return G.rest4_4838;
}
// function 154860
Value w18239(const Call& c) { (void)c;   const Value a2_97613 = c.fn->held_()[0]; const Value t_97610 = c.fn->held_()[1]; const Value run9_97612 = c.fn->held_()[2]; const Value t1_97609 = c.fn->held_()[3];  Value p_97614 = c[0]; 
return ({ const Value t247757 = p_97614; ({ const Value t247758[] = {a2_97613, Value(0.0), Value(function(w18240, "", 1, {t_97610, run9_97612}, 2)), Value(0.0), Value((less(t_97610, t1_97609, 0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t247757, NM(410), SITE(161599), t247758, uint32_t(6)); }); });
}
// lift 155000
Value w18292(const Call& c) { (void)c;      
return undefined;
}
// function 155510
Value w18357(const Call& c) { (void)c;     Value q3_97946 = c[0]; 
return Value(less(element(q3_97946, 0.0), Value(0.3), 1));
}
// function 155629
Value w18389(const Call& c) { Globals& G = *now_; (void)c;   const Value d_97995 = c.fn->held_()[0]; const Value o_98000 = c.fn->held_()[1]; const Value dx_97998 = c.fn->held_()[2]; const Value G15_97996 = c.fn->held_()[3]; const Value pitch_97997 = c.fn->held_()[4]; const Value j_97999 = c.fn->held_()[5];  Value p_98001 = c[0]; 
if (truthy(({ const Value t248853 = ({ Value t248851 = G.outside2_1415; element(t248851, get(d_97995, NM(117), SITE(162249))); }); !truthy(t248853) ? t248853 : Value(!truthy(({ const Value t248852 = get(o_98000, NM(910), SITE(162250)); !truthy(t248852) ? t248852 : Value(equal(get(d_97995, NM(117), SITE(162251)), TX(4250))); }))); }))) {
(void)({ const Value t248854 = p_98001; ({ const Value t248855[] = {dx_97998, Value(0.0), Value(function(w18390, "", 1, {d_97995, G15_97996, pitch_97997, j_97999, o_98000}, 2))}; invoke(t248854, NM(410), SITE(162252), t248855, uint32_t(3)); }); });
}
if (equal(get(d_97995, NM(117), SITE(162253)), TX(1276))) {
(void)({ const Value t248856 = p_98001; ({ const Value t248857[] = {dx_97998, get(get(G15_97996, NM(513), SITE(162254)), NM(108), SITE(162255)), Value(function(w18391, "", 1, {G15_97996, j_97999}, 2)), pitch_97997}; invoke(t248856, NM(410), SITE(162256), t248857, uint32_t(4)); }); });
}
return undefined;
}
// function 155715
Value w18400(const Call& c) { Globals& G = *now_; (void)c;     Value p3_98028 = c[0]; 
(void)({ const Value t248908 = p3_98028; ({ const Value t248909[] = {Value((-0.24)), Value((-0.07)), Value(0.4), Value(0.14), TX(4299), G.INK14_4849, Value(0.06)}; invoke(t248908, NM(108), SITE(162287), t248909, uint32_t(7)); }); });
(void)({ const Value t248910 = p3_98028; ({ const Value t248911[] = {Value(0.15), Value((-0.035)), Value(0.06), Value(0.07), TX(1693)}; invoke(t248910, NM(108), SITE(162288), t248911, uint32_t(5)); }); });
(void)({ const Value t248912 = p3_98028; ({ const Value t248913[] = {TX(16315), Value(0.0), TX(1693), Value(0.022)}; invoke(t248912, NM(768), SITE(162289), t248913, uint32_t(4)); }); });
(void)({ const Value t248914 = p3_98028; ({ const Value t248915[] = {Value((-0.13)), Value((-0.045)), Value(0.2), Value(0.09), TX(4251), G.INK14_4849, Value(0.004)}; invoke(t248914, NM(108), SITE(162290), t248915, uint32_t(7)); }); });
(void)({ const Value t248916 = p3_98028; ({ const Value t248917[] = {TX(16316), Value((-0.03)), Value((-0.022)), Value(0.06), TX(1693)}; invoke(t248916, NM(104), SITE(162291), t248917, uint32_t(5)); }); });
return undefined;
}
// function 157107
Value w18484(const Call& c) { Globals& G = *now_; (void)c;   const Value t_98251 = c.fn->held_()[0]; const bool sit2_98255 = truthy(c.fn->held_()[1]); const Value u_98253 = c.fn->held_()[2];  Value p2_98257 = c[0]; 
(void)({ const Value t249275 = p2_98257; ({ const Value t249276[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t249275, NM(289), SITE(162542), t249276, uint32_t(3)); }); });
(void)({ const Value t249277[] = {p2_98257, made(SHAPE(2537), {t_98251, (sit2_98255 ? TX(857) : TX(52)), Value(((less(u_98253, Value(0.0), 1) && less(u_98253, Value(1.0), 0)) ? (num(t_98251) * 11.0) : 0.0)), Value(1.0), Value(1.0), Value((Jmod(num(t_98251), 3.0) < 1.5))})}; call(G.dog_1386, undefined, t249277, uint32_t(2)); });
return undefined;
}
// function 157214
Value w18515(const Call& c) { (void)c;   const Value front6_98346 = c.fn->held_()[0]; const Value gone2_98347 = c.fn->held_()[1];  Value q3_98350 = c[0]; 
return Value((({ Value t249511 = element(q3_98350, 0.0); less(t249511, Value((num(front6_98346) - 0.1)), 0); }) && ({ Value t249512 = element(q3_98350, 0.0); less(t249512, add(gone2_98347, Value(0.3)), 1); })));
}
// function 157357
Value w18555(const Call& c) { Globals& G = *now_; (void)c;     Value c2_98468 = c[0]; 
const Value t249838 = c2_98468; needObject(t249838); Value P14_98469 = get(t249838, NM(614), SITE(162998)); Value G15_98470 = get(t249838, NM(404), SITE(162999)); double d_98471 = (truthy(get(G15_98470, NM(530), SITE(163000))) ? 1.0 : (-1.0)); Value x_98472 = add(get(G15_98470, NM(110), SITE(163001)), Value((d_98471 * 0.95))); double b_98473 = 1.0; double UP3_98474 = 3.62; double t1_98475 = (b_98473 + UP3_98474); Value w_98476 = ({ const Value t249839[] = {TX(2787), get(P14_98469, NM(426), SITE(163002))}; construct(G.Way2_4691, t249839, uint32_t(2)); });
(void)({ const Value t249846 = ({ const Value t249844 = ({ const Value t249842 = ({ const Value t249840 = w_98476; ({ const Value t249841[] = {Value((-1.0))}; invoke(t249840, NM(625), SITE(163003), t249841, uint32_t(1)); }); }); ({ const Value t249843[] = {TX(3938), Value((t1_98475 + 0.3)), made(SHAPE(98), {TX(84)})}; invoke(t249842, NM(904), SITE(163004), t249843, uint32_t(3)); }); }); ({ const Value t249845[] = {add(x_98472, Value(0.5)), Value(1.2)}; invoke(t249844, NM(900), SITE(163005), t249845, uint32_t(2)); }); }); ({ const Value t249847[] = {Value((-1.0))}; invoke(t249846, NM(625), SITE(163006), t249847, uint32_t(1)); }); });
(void)({ const Value t249854 = ({ const Value t249852 = ({ const Value t249850 = ({ const Value t249848 = w_98476; ({ const Value t249849[] = {TX(173), Value(2.8), made(SHAPE(98), {TX(6488)})}; invoke(t249848, NM(904), SITE(163007), t249849, uint32_t(3)); }); }); ({ const Value t249851[] = {TX(753), Value(0.6)}; invoke(t249850, NM(904), SITE(163008), t249851, uint32_t(2)); }); }); ({ const Value t249853[] = {get(P14_98469, NM(426), SITE(163009)), Value(1.2)}; invoke(t249852, NM(900), SITE(163010), t249853, uint32_t(2)); }); }); ({ const Value t249855[] = {Value((-1.0))}; invoke(t249854, NM(625), SITE(163011), t249855, uint32_t(1)); }); });
Value t3_98477 = add(get(w_98476, NM(104), SITE(163012)), Value(0.3)); double DOWN4_98478 = 2.4;
(void)({ const Value t249858 = ({ const Value t249856 = w_98476; ({ const Value t249857[] = {TX(3938), Value((DOWN4_98478 + 1.1)), made(SHAPE(98), {TX(84)})}; invoke(t249856, NM(904), SITE(163013), t249857, uint32_t(3)); }); }); invoke(t249858, NM(65), SITE(163014), nullptr, uint32_t(0)); });

return made(SHAPE(2487), {get(w_98476, NM(104), SITE(163015)), Value(array()), listed({listed({Value(b_98473), TX(4278), Value(0.0), Value(0.5)}), listed({add(t3_98477, Value(0.15)), TX(3789), Value(0.0), Value(0.5), Value((num(add(t3_98477, Value(DOWN4_98478))) - 0.08))})}), Value(function(w18557, "at", 1, {w_98476, Value(b_98473), Value(UP3_98474), t3_98477, Value(DOWN4_98478)}, 2))});
}
// settle 158351
Value w18692(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value g_98812 = ({ const Value t251073 = get(self, NM(484), SITE(164173)); truthy(t251073) ? t251073 : made(SHAPE(2564), {Value(1.0), Value(({ const double t251071 = (num(get(get(self, NM(1327), SITE(164174)), NM(30), SITE(164175))) / 2.0); truthy(t251071) ? t251071 : 0.0; })), Value(({ const double t251072 = (num(get(get(self, NM(1327), SITE(164176)), NM(167), SITE(164177))) / 2.0); truthy(t251072) ? t251072 : 0.0; }))}); });
if (truthy(get(get(self, NM(1327), SITE(164178)), NM(30), SITE(164179)))) {
(void)({ const Value t251074 = global(NM(2), SITE(164180)); ({ const Value t251075[] = {get(self, NM(1327), SITE(164181)), made(SHAPE(2570), {get(g_98812, NM(88), SITE(164182)), get(g_98812, NM(0), SITE(164183)), get(g_98812, NM(33), SITE(164184)), Value(true)})}; invoke(t251074, NM(406), SITE(164185), t251075, uint32_t(2)); }); });
}
return undefined;
}
// S24 158941
Value w18811(const Call& c) { Globals& G = *now_; (void)c;     Value t_99158 = c[0]; Value a2_99159 = c[1]; Value b_99160 = c[2]; 
return ({ const Value t252251[] = {Value(({ double t252252 = (num(t_99158) - num(a2_99159)); (t252252 / (num(b_99160) - num(a2_99159))); }))}; call(G.ease21_4992, undefined, t252251, uint32_t(1)); });
}
// function 161240
Value w19119(const Call& c) { (void)c;   const double w_100321 = num(c.fn->held_()[0]); const double h4_100322 = num(c.fn->held_()[1]); const Value col_100346 = c.fn->held_()[2]; const Value line8_100347 = c.fn->held_()[3];  Value p2_100349 = c[0]; 
(void)({ const Value t255263 = p2_100349; ({ const Value t255264[] = {listed({listed({Value(((-w_100321) / 2.0)), Value((((-h4_100322) / 2.0) + 0.003))}), listed({Value((((-w_100321) / 2.0) + 0.004)), Value(((-h4_100322) / 2.0))}), listed({Value(((w_100321 / 2.0) - 0.003)), Value(((-h4_100322) / 2.0))}), listed({Value((w_100321 / 2.0)), Value((((-h4_100322) / 2.0) + 0.004))}), listed({Value((w_100321 / 2.0)), Value((h4_100322 / 2.0))}), listed({Value(((-w_100321) / 2.0)), Value((h4_100322 / 2.0))})}), col_100346, line8_100347, Value(0.001)}; invoke(t255263, NM(584), SITE(167598), t255264, uint32_t(4)); }); });
return undefined;
}
// function 161449
Value w19158(const Call& c) { (void)c;     Value a2_100458 = c[0]; Value b_100459 = c[1]; 
return Value(({ Value t255437 = element(a2_100458, 0.0); (num(t255437) - num(element(b_100459, 0.0))); }));
}
// line 161639
Value w19179(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_100537 = c[0]; 
return Value(({ double t255708 = G.LINE3_5137; (t255708 - (0.018 * std::sin((num(u_100537) * M_PI)))); }));
}
// make6 161952
Value f19222(double w_100684, double h4_100685) { 
Value c2_100693 = ({ const Value t256176 = global(NM(31), SITE(168242)); ({ const Value t256177[] = {TX(310)}; invoke(t256176, NM(604), SITE(168243), t256177, uint32_t(1)); }); });
(void)({ const double t256178 = w_100684; set(c2_100693, NM(51), Value(t256178), SITE(168244)); t256178; });
(void)({ const double t256179 = h4_100685; set(c2_100693, NM(344), Value(t256179), SITE(168245)); t256179; });
return c2_100693;
}
// function 162089
Value w19241(const Call& c) { Globals& G = *now_; (void)c;   const double n3_100813 = num(c.fn->held_()[0]);  Value p2_100814 = c[0]; 
{ double i_100815 = 0.0;
for (; (i_100815 < n3_100813); (i_100815 = (i_100815 + 1.0))) {
{
double e_100816 = ({ double t256383 = ((i_100815 - ((n3_100813 - 1.0) / 2.0)) * ((n3_100813 > 5.0) ? 0.085 : 0.12)); (t256383 + ((num(({ const Value t256382[] = {Value(61.0), Value(i_100815)}; call(G.hash_29, undefined, t256382, uint32_t(2)); })) - 0.5) * 0.05)); }); Value c2_100817 = ({ Value t256385 = G.BAND3_5167; element(t256385, ({ double t256384 = i_100815; Jmod(t256384, num(lengthOf(G.BAND3_5167, SITE(168362)))); })); }); double l_100818 = (0.088 + (0.014 * num(({ const Value t256386[] = {Value(62.0), Value(i_100815)}; call(G.hash_29, undefined, t256386, uint32_t(2)); }))));
(void)({ const Value t256387 = p2_100814; ({ const Value t256388[] = {Value(0.0), Value(0.0), Value(function(w19242, "", 1, {Value(l_100818), c2_100817}, 2)), Value(e_100816)}; invoke(t256387, NM(410), SITE(168363), t256388, uint32_t(4)); }); });
}
} }
return undefined;
}
// draw 162106
Value w19243(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(67), SITE(168381)))) {
(void)({ const Value t256401 = self; invoke(t256401, NM(3884), SITE(168382), nullptr, uint32_t(0)); });
}
const Value t256402 = self; needObject(t256402); Value x_100820 = get(t256402, NM(0), SITE(168383)); Value k_100821 = get(t256402, NM(117), SITE(168384)); Value P14_100822 = get(t256402, NM(614), SITE(168385)); Value t_100823 = get(t256402, NM(104), SITE(168386)); Value p_100824 = ({ const Value t256403[] = {x_100820, k_100821}; construct(G.Pen7_5148, t256403, uint32_t(2)); }); Value live3_100825 = get(self, NM(905), SITE(168387)); Value arm3_100826 = (truthy(live3_100825) ? ({ const Value t256404 = self; invoke(t256404, NM(981), SITE(168388), nullptr, uint32_t(0)); }) : null);
(void)({ const bool t256405 = true; set(p_100824, NM(813), Value(t256405), SITE(168389)); t256405; });
(void)({ const Value t256406 = x_100820; ({ const Value t256407[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t256406, NM(1021), SITE(168390), t256407, uint32_t(6)); }); });
(void)({ const Value t256408 = TX(99); set(x_100820, NM(281), t256408, SITE(168391)); t256408; });
(void)({ const Value t256409 = self; ({ const Value t256410[] = {x_100820}; invoke(t256409, NM(1260), SITE(168392), t256410, uint32_t(1)); }); });
(void)({ const Value t256411 = x_100820; ({ const Value t256412[] = {get(self, NM(67), SITE(168393)), Value(0.0), Value(0.0)}; invoke(t256411, NM(164), SITE(168394), t256412, uint32_t(3)); }); });
(void)({ const Value t256413 = p_100824; ({ const Value t256414[] = {Value(0.0), get(self, NM(611), SITE(168395)), Value(function(w19244, "", 1, {P14_100822, live3_100825, t_100823, arm3_100826, self}, 2))}; invoke(t256413, NM(6), SITE(168396), t256414, uint32_t(3)); }); });
(void)({ const Value t256415 = TX(1850); set(x_100820, NM(281), t256415, SITE(168397)); t256415; });
(void)({ const Value t256416 = x_100820; ({ const Value t256417[] = {get(self, NM(241), SITE(168398)), Value(0.0), Value(0.0)}; invoke(t256416, NM(164), SITE(168399), t256417, uint32_t(3)); }); });
(void)({ const Value t256418 = TX(99); set(x_100820, NM(281), t256418, SITE(168400)); t256418; });
return undefined;
}
// back 162571
Value w19304(const Call& c) { Globals& G = *now_; (void)c;     Value p_101085 = c[0]; 
for (Walk t257042(listed({Value(1.35), Value(3.05)})); t257042.next();) { Value a2_101086 = t257042.now();
(void)({ const Value t257043 = p_101085; ({ const Value t257044[] = {a2_101086, Value(0.0), Value(0.09), Value(1.7), TX(3691)}; invoke(t257043, NM(108), SITE(168670), t257044, uint32_t(5)); }); });
}
(void)({ const Value t257045 = p_101085; ({ const Value t257046[] = {Value(1.2), Value(0.82), Value(2.1), Value(0.86), TX(3588), G.INK21_5172, Value(0.02)}; invoke(t257045, NM(108), SITE(168671), t257046, uint32_t(7)); }); });
(void)({ const Value t257047 = p_101085; ({ const Value t257048[] = {Value(1.27), Value(0.89), Value(1.96), Value(0.72), TX(17018), G.INK21_5172, Value(0.01)}; invoke(t257047, NM(108), SITE(168672), t257048, uint32_t(7)); }); });
for (Walk t257049(listed({listed({Value(1.34), Value(1.24), Value(0.3), Value(0.22), TX(1721), Value(0.05)}), listed({Value(1.74), Value(1.3), Value(0.24), Value(0.3), TX(4084), Value((-0.04))}), listed({Value(2.75), Value(1.28), Value(0.34), Value(0.22), TX(17019), Value(0.03)}), listed({Value(1.38), Value(0.94), Value(0.42), Value(0.22), TX(17020), Value((-0.02))}), listed({Value(2.72), Value(0.95), Value(0.28), Value(0.28), TX(1721), Value((-0.05))})})); t257049.next();) { const Value t257050 = listOf(t257049.now()); Value a2_101087 = element(t257050, 0.0); Value y_101088 = element(t257050, 1.0); Value w_101089 = element(t257050, 2.0); Value h4_101090 = element(t257050, 3.0); Value c2_101091 = element(t257050, 4.0); Value r_101092 = element(t257050, 5.0);
(void)({ const Value t257051 = p_101085; ({ const Value t257052[] = {a2_101087, y_101088, Value(function(w19305, "", 1, {w_101089, h4_101090, c2_101091}, 2)), r_101092}; invoke(t257051, NM(410), SITE(168673), t257052, uint32_t(4)); }); });
}
return undefined;
}
// function 163341
Value w19440(const Call& c) { (void)c;     Value p3_101430 = c[0]; 
(void)({ const Value t258027 = p3_101430; ({ const Value t258028[] = {TX(17140), TX(4216)}; invoke(t258027, NM(768), SITE(169036), t258028, uint32_t(2)); }); });
(void)({ const Value t258029 = p3_101430; ({ const Value t258030[] = {listed({listed({Value((-0.13)), Value(0.13)}), listed({Value(0.16), Value(0.1)})}), TX(4217), Value(0.026)}; invoke(t258029, NM(168), SITE(169037), t258030, uint32_t(3)); }); });
return undefined;
}
// cloud 163837
Value w19490(const Call& c) { Globals& G = *now_; (void)c;     Value p_101596 = c[0]; Value a2_101597 = c[1]; Value b_101598 = c[2]; Value s2_101599 = c[3]; Value t258362 = c[4]; if (t258362.undef()) t258362 = Value(0.5); Value al_101600 = t258362; 
Value x_101601 = get(p_101596, NM(0), SITE(169269));
(void)({ const Value t258363 = glue({TX(17205), Value((num(al_101600) * 0.7)), TX(76)}); set(x_101601, NM(49), t258363, SITE(169270)); t258363; });
(void)({ const Value t258364 = x_101601; invoke(t258364, NM(141), SITE(169271), nullptr, uint32_t(0)); });
{ double i_101602 = 0.0;
for (; (i_101602 < 6.0); (i_101602 = (i_101602 + 1.0))) {
{
Value u_101603 = add(a2_101597, Value((((i_101602 - 2.5) * 0.26) * num(s2_101599)))); Value v_101604 = add(b_101598, Value(({ double t258367 = (0.05 * num(s2_101599)); (t258367 * num(({ const Value t258366[] = {Value((i_101602 * 2.1))}; call(G.sin11_5227, undefined, t258366, uint32_t(1)); }))); }))); double r_101605 = ((0.2 + (0.1 * num(({ const Value t258368[] = {Value(((i_101602 + 0.5) * 0.52))}; call(G.sin11_5227, undefined, t258368, uint32_t(1)); })))) * num(s2_101599));
(void)({ const Value t258369 = x_101601; ({ const Value t258370[] = {add(u_101603, Value(r_101605)), v_101604}; invoke(t258369, NM(148), SITE(169272), t258370, uint32_t(2)); }); });
(void)({ const Value t258371 = x_101601; ({ const Value t258372[] = {u_101603, v_101604, Value(r_101605), Value((r_101605 * 0.48)), Value(0.0), Value(0.0), G.TAU86_5223}; invoke(t258371, NM(142), SITE(169273), t258372, uint32_t(7)); }); });
}
} }
(void)({ const Value t258373 = x_101601; invoke(t258373, NM(143), SITE(169274), nullptr, uint32_t(0)); });
return undefined;
}
// live 164406
Value w19592(const Call& c) { Globals& G = *now_; (void)c;     Value p_101920 = c[0]; Value t_101921 = c[1]; Value q2_101922 = c[2]; 
(void)({ const Value t259231[] = {p_101920, made(SHAPE(1022), {Value(59.0), Value(0.0)}), Value(4.2), Value(1.0)}; call(G.auto_5186, undefined, t259231, uint32_t(4)); });
(void)({ const Value t259232 = q2_101922; ({ const Value t259233[] = {p_101920, t_101921, TX(2438), Value(1.35), made(SHAPE(1017), {TX(4542), Value(1.0)})}; invoke(t259232, NM(1927), SITE(169683), t259233, uint32_t(5)); }); });
return undefined;
}
// tower 164410
Value w19593(const Call& c) { (void)c;      
return made(SHAPE(2695), {Value(5.8), Value(0.5), listed({Value(226.0), Value(218.0), Value(206.0)}), listed({listed({Value(0.6), TX(4450), Value((-15.0)), Value(0.8), Value(0.8)}), listed({Value(2.6), TX(4575), Value((-13.0)), Value(0.8), Value(0.7)})}), Value(function(w19594, "back", 3, {}, 2)), Value(function(w19595, "live", 3, {}, 2)), Value(function(w19596, "over", 1, {}, 2))});
}
// function 164798
Value w19662(const Call& c) { Globals& G = *now_; (void)c;     Value p2_102072 = c[0]; 
return ({ const Value t259751[] = {p2_102072, Value(2.0)}; call(G.lying_1345, undefined, t259751, uint32_t(2)); });
}
// function 165435
Value w19786(const Call& c) { Globals& G = *now_; (void)c;     Value p2_102468 = c[0]; 
{ double i_102469 = 0.0;
for (; (i_102469 < 4.0); (i_102469 = (i_102469 + 1.0))) {
(void)({ const Value t260711 = p2_102468; ({ const Value t260712[] = {Value((-0.08)), Value((0.04 - (i_102469 * 0.02))), Value((0.15 - (0.04 * num(({ const Value t260713[] = {Value(i_102469), Value(2.0)}; call(G.hash_29, undefined, t260713, uint32_t(2)); }))))), Value(0.003), TX(17603), Value(0.0)}; invoke(t260711, NM(108), SITE(170342), t260712, uint32_t(6)); }); });
} }
(void)({ const Value t260714[] = {p2_102468, TX(17526), Value((-0.02)), Value((-0.05)), Value(0.024), TX(17291), Value(0.06)}; call(G.hand5_5266, undefined, t260714, uint32_t(7)); });
return undefined;
}
// live 165562
Value w19811(const Call& c) { Globals& G = *now_; (void)c;     Value p_102542 = c[0]; Value t_102543 = c[1]; Value q3_102544 = c[2]; 
double y_102545 = (num(get(q3_102544, NM(186), SITE(170425))) / 2.0); double d_102546 = (0.005 * num(({ const Value t260890[] = {Value((num(t_102543) * 1.1))}; call(G.sin11_5227, undefined, t260890, uint32_t(1)); }))); double out9_102547 = (equal(get(q3_102544, NM(901), SITE(170426)), TX(2682)) ? (num(({ const Value t260891[] = {({ const Value t260892[] = {q3_102544, t_102543}; call(G.now3_5272, undefined, t260892, uint32_t(2)); }), Value(0.1), Value(0.8)}; call(G.st3_5129, undefined, t260891, uint32_t(3)); })) * 0.12) : 0.0);
(void)f5788(p_102542, TX(460), Value((0.1 - out9_102547)), Value(((y_102545 - 0.08) + d_102546)), Value(0.3), 1.0, get(G.CUFF_5275, NM(1953), SITE(170427)));
(void)f5788(p_102542, TX(150), Value((0.78 + out9_102547)), Value((y_102545 + 0.1)), Value(0.25), 0.95, ({ Obj* t260893 = object(2); copyInto(t260893, get(G.CUFF_5275, NM(3896), SITE(170428))); t260893->put(NM(96), Value((-1.0))); Value{t260893}; }));
(void)f5788(p_102542, TX(4529), Value((0.76 + out9_102547)), Value((y_102545 - 0.19)), Value((-0.1)), 0.95, ({ Obj* t260894 = object(2); copyInto(t260894, get(G.CUFF_5275, NM(2208), SITE(170429))); t260894->put(NM(96), Value((-1.0))); Value{t260894}; }));
(void)({ const Value t260895[] = {p_102542, Value((0.665 + (out9_102547 * 0.8))), Value((y_102545 - 0.24)), TX(3712), Value(0.8)}; call(G.MUG_5283, undefined, t260895, uint32_t(5)); });
(void)({ const Value t260896 = p_102542; ({ const Value t260897[] = {Value((0.4 + (0.11 * num(({ const Value t260898[] = {Value((num(t_102543) * 1.7))}; call(G.cos10_5228, undefined, t260898, uint32_t(1)); }))))), Value((y_102545 + (0.1 * num(({ const Value t260899[] = {Value((num(t_102543) * 2.3))}; call(G.sin11_5227, undefined, t260899, uint32_t(1)); }))))), Value(0.02), Value(0.012), TX(17630), Value(0.0)}; invoke(t260896, NM(599), SITE(170430), t260897, uint32_t(6)); }); });
(void)({ const Value t260900[] = {p_102542, t_102543, Value(0.42), Value((y_102545 + 0.05)), Value(0.11), Value(0.7)}; call(G.moth_5221, undefined, t260900, uint32_t(6)); });
return undefined;
}
// towerclock 165748
Value w19848(const Call& c) { Globals& G = *now_; (void)c;     Value q2_102661 = c[0]; 
return ({ const Value t261172[] = {Value(1.7), Value(0.0), Value(function(w19849, "", 3, {}, 2)), made(SHAPE(2739), {listed({Value(118.0), Value(110.0), Value(138.0)}), listed({listed({Value(0.8), Value(0.66), Value(0.9), Value(0.7), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.85)})}), listed({listed({Value(0.6), TX(4450), Value((-15.0)), Value(0.6), Value(0.8)}), listed({Value(0.5), TX(4264), Value((-8.0)), Value(0.5)}), listed({Value(1.5), TX(4264), Value((-8.0)), Value(0.5)}), listed({Value(2.5), TX(4264), Value((-8.0)), Value(0.5)})}), Value(function(w19850, "live", 3, {}, 2)), Value(function(w19851, "over", 1, {}, 2))})}; call(G.FLAT2_5265, undefined, t261172, uint32_t(4)); });
}
// event_ 166648
Value w19987(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_102943 = c[0]; 
Value s2_102944 = get(self, NM(64), SITE(171811)); Value e_102945 = get(s2_102944, NM(748), SITE(171812));
if ((!truthy(e_102945) || !truthy(({ const Value t262350[] = {get(e_102945, NM(117), SITE(171813))}; call(G.shows_5208, undefined, t262350, uint32_t(1)); })))) {
return TX(26);
}
Value mine5_102946 = ({ const Value t262351 = get(s2_102944, NM(1376), SITE(171814)); ({ const Value t262352[] = {Value(function(w19988, "", 1, {}, 2))}; invoke(t262351, NM(4), SITE(171815), t262352, uint32_t(1)); }); }); Value named_102947 = ({ const Value t262353 = mine5_102946; ({ const Value t262354[] = {Value(function(w19989, "", 1, {e_102945}, 2))}; invoke(t262353, NM(4), SITE(171816), t262354, uint32_t(1)); }); }); Value own8_102948 = ({ const Value t262367 = ({ const Value t262366 = ({ const Value t262365 = ({ const Value t262361 = ({ const Value t262357 = get(e_102945, NM(201), SITE(171817)); !truthy(t262357) ? t262357 : ({ const Value t262355 = mine5_102946; ({ const Value t262356[] = {Value(function(w19990, "", 1, {e_102945}, 2))}; invoke(t262355, NM(332), SITE(171818), t262356, uint32_t(1)); }); }); }); truthy(t262361) ? t262361 : ({ const Value t262360 = ({ const Value t262358 = listed({TX(2915), TX(15321)}); ({ const Value t262359[] = {get(e_102945, NM(117), SITE(171819))}; invoke(t262358, NM(249), SITE(171820), t262359, uint32_t(1)); }); }); !truthy(t262360) ? t262360 : element(named_102947, 0.0); }); }); truthy(t262365) ? t262365 : ({ const bool t262364 = equal(get(e_102945, NM(117), SITE(171821)), TX(15285)); !t262364 ? Value(t262364) : ({ const Value t262362 = mine5_102946; ({ const Value t262363[] = {Value(function(w19991, "", 1, {}, 2))}; invoke(t262362, NM(332), SITE(171822), t262363, uint32_t(1)); }); }); }); }); truthy(t262366) ? t262366 : get(f4976(s2_102944), NM(912), SITE(171823)); }); truthy(t262367) ? t262367 : element(mine5_102946, 0.0); });
Value way2_102950 = ({ const Value t262377 = get(e_102945, NM(1078), SITE(171824)); !truthy(t262377) ? t262377 : ({ const Value t262375 = ({ const Value t262368 = global(NM(2), SITE(171825)); ({ const Value t262369[] = {({ const Value t262374 = ({ Value t262371; t262371 = ({ const Value t262373 = ({ Value t262372 = G.KITS_164; element(t262372, get(e_102945, NM(1078), SITE(171826))); }); if (t262373.none()) goto L262370; get(t262373, NM(1844), SITE(171827)); }); L262370: t262371; }); truthy(t262374) ? t262374 : Value(object()); })}; invoke(t262368, NM(421), SITE(171828), t262369, uint32_t(1)); }); }); ({ const Value t262376[] = {Value(function(w19993, "", 1, {e_102945}, 2))}; invoke(t262375, NM(332), SITE(171829), t262376, uint32_t(1)); }); }); }); Value id_102951 = ({ const Value t262384 = ({ const Value t262383 = get(e_102945, NM(1), SITE(171830)); truthy(t262383) ? t262383 : ({ const bool t262382 = equal(way2_102950, TX(2701)); !t262382 ? Value(t262382) : ({ const Value t262380 = ({ const Value t262378 = global(NM(2), SITE(171831)); ({ const Value t262379[] = {G.RIVALS_4455}; invoke(t262378, NM(421), SITE(171832), t262379, uint32_t(1)); }); }); ({ const Value t262381[] = {Value(function(w19995, "", 1, {e_102945}, 2))}; invoke(t262380, NM(332), SITE(171833), t262381, uint32_t(1)); }); }); }); }); truthy(t262384) ? t262384 : null; }); Value r_102952 = element(G.RIVALS_4455, id_102951); Value job3_102953 = get(e_102945, NM(333), SITE(171834)); bool joke_102954 = (equal(get(e_102945, NM(117), SITE(171835)), TX(2951)) && !truthy(({ const Value t262385 = regex(TX(17775), ""); ({ const Value t262386[] = {get(e_102945, NM(60), SITE(171836))}; invoke(t262385, NM(196), SITE(171837), t262386, uint32_t(1)); }); })));
(void)({ const Value t262387 = get(self, NM(921), SITE(171838)); ({ const Value t262388[] = {made(SHAPE(2778), {({ const Value t262389 = listed({get(s2_102944, NM(86), SITE(171839)), get(s2_102944, NM(374), SITE(171840)), get(s2_102944, NM(1849), SITE(171841)), get(e_102945, NM(117), SITE(171842)), get(e_102945, NM(1078), SITE(171843)), id_102951}); invoke(t262389, NM(42), SITE(171844), nullptr, uint32_t(0)); }), get(e_102945, NM(117), SITE(171845)), way2_102950, id_102951, Value(Jmod(num(get(s2_102944, NM(86), SITE(171846))), 997.0)), get(s2_102944, NM(1849), SITE(171847)), Value(joke_102954), Value(!truthy(own8_102948)), (truthy(own8_102948) ? f19992(own8_102948) : made(SHAPE(1022), {Value(9.0), Value(0.0)})), (truthy(get(e_102945, NM(168), SITE(171853))) ? f19992(get(get(e_102945, NM(168), SITE(171848)), NM(912), SITE(171849))) : (truthy(r_102952) ? made(SHAPE(2779), {get(r_102952, NM(92), SITE(171850)), ({ const Value t262390[] = {get(r_102952, NM(92), SITE(171851)), ({ const Value t262391[] = {get(r_102952, NM(97), SITE(171852))}; call(G.idOf_1128, undefined, t262391, uint32_t(1)); }), null}; call(G.other_1129, undefined, t262390, uint32_t(3)); })}) : made(SHAPE(1022), {Value(11.0), Value(0.0)}))), (truthy(({ const Value t262392 = regex(TX(2694), "i"); ({ const Value t262393[] = {get(e_102945, NM(1888), SITE(171854))}; invoke(t262392, NM(196), SITE(171855), t262393, uint32_t(1)); }); })) ? TX(2694) : TX(2675)), get(e_102945, NM(1878), SITE(171856)), ({ const Value t262395 = job3_102953; !truthy(t262395) ? t262395 : made(SHAPE(2780), {(equal(get(job3_102953, NM(117), SITE(171858)), TX(2496)) ? get(job3_102953, NM(92), SITE(171857)) : null), ({ const Value t262394[] = {get(job3_102953, NM(843), SITE(171859))}; call(G.___5298, undefined, t262394, uint32_t(1)); }), (equal(get(job3_102953, NM(117), SITE(171860)), TX(2496)) ? TX(17776) : TX(17777))}); }), ({ const Value t262396[] = {s2_102944}; call(G.homeOf_4811, undefined, t262396, uint32_t(1)); }), ({ Value t262398 = listed({TX(3918), TX(3918), TX(3919), TX(3919), TX(3919), TX(3920), TX(3920), TX(3920), TX(3916), TX(3916), TX(3916), TX(3918)}); element(t262398, Jmod((std::floor((({ double t262397 = (num(get(s2_102944, NM(1849), SITE(171861))) - 1.0); (t262397 / G.WEEKS_4395); }) * 12.0)) + 11.0), 12.0)); }), get(g_102943, NM(1888), SITE(171862))})}; invoke(t262387, NM(427), SITE(171863), t262388, uint32_t(1)); }); });
return TX(17778);
}
// garageCars 166904
Value w20115(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Arr* t263229 = array(2); spread(t263229, G.cars5_5310); spread(t263229, ({ const Value t263230[] = {({ const Value t263231 = call(G.built2_5311, undefined, nullptr, uint32_t(0)); ({ const Value t263232[] = {Value(function(w20116, "", 1, {}, 2))}; invoke(t263231, NM(41), SITE(172696), t263232, uint32_t(1)); }); })}; construct(global(NM(433), SITE(172697)), t263230, uint32_t(1)); })); Value{t263229}; });
}
// main 168224
Value w20279(const Call& c) { Globals& G = *now_; (void)c;      
return glue({(truthy(get(G.S36_5332, NM(2253), SITE(173502))) ? TX(26) : glue({(truthy(({ const Value t264088 = ({ Value t264086; t264086 = get(({ const Value t264087 = get(G.tour_5510, NM(101), SITE(173494)); if (t264087.none()) goto L264085; get(t264087, NM(63), SITE(173495)); }), NM(829), SITE(173496)); L264085: t264086; }); !truthy(t264088) ? t264088 : Value(equal(get(G.S36_5332, NM(1001), SITE(173497)), TX(2686))); })) ? TX(18115) : TX(26)), ({ const Value t264089[] = {TX(18116), TX(18117), G.SKIES2_4334, get(get(G.tour_5510, NM(162), SITE(173498)), NM(389), SITE(173499)), TX(18118)}; call(G.ask_5475, undefined, t264089, uint32_t(5)); }), ({ const Value t264090[] = {TX(18119), TX(18120), G.HOURS2_4332, get(get(G.tour_5510, NM(162), SITE(173500)), NM(82), SITE(173501))}; call(G.ask_5475, undefined, t264090, uint32_t(4)); })})), ({ const Value t264091[] = {TX(2877), TX(15795), ({ const Value t264092 = G.LEVELS3_3822; ({ const Value t264093[] = {Value(function(w20280, "", 1, {}, 2))}; invoke(t264092, NM(41), SITE(173503), t264093, uint32_t(1)); }); }), get(G.S36_5332, NM(401), SITE(173504)), get(({ Value t264094 = G.LEVELS3_3822; element(t264094, get(G.S36_5332, NM(401), SITE(173505))); }), NM(204), SITE(173506))}; call(G.ask_5475, undefined, t264091, uint32_t(5)); }), ({ const Value t264095[] = {TX(18121), TX(18122), (equal(get(G.S36_5332, NM(1001), SITE(173507)), TX(15)) ? listed({listed({Value(1.0), TX(4692)}), listed({Value(2.0), TX(4693)})}) : listed({TX(4695), TX(4692), TX(4693)})), call(G.boxNow_5385, undefined, nullptr, uint32_t(0))}; call(G.ask_5475, undefined, t264095, uint32_t(4)); }), (truthy(call(G.boxNow_5385, undefined, nullptr, uint32_t(0))) ? TX(26) : ({ const Value t264096[] = {TX(18123), TX(18124), listed({TX(18125), TX(18126), TX(18127)}), get(get(G.S36_5332, NM(2279), SITE(173508)), NM(1356), SITE(173509))}; call(G.ask_5475, undefined, t264096, uint32_t(4)); })), ({ const Value t264097[] = {TX(985), TX(18068), ({ const Value t264098[] = {Value(1.0)}; call(G.ears3_5440, undefined, t264098, uint32_t(1)); }), get(G.S36_5332, NM(705), SITE(173510))}; call(G.ask_5475, undefined, t264097, uint32_t(4)); }), ({ const Value t264099[] = {TX(4935), TX(18128), get(G.S36_5332, NM(2284), SITE(173511)), Value(1.4)}; call(G.slide2_5479, undefined, t264099, uint32_t(4)); }), (truthy(get(G.S36_5332, NM(2253), SITE(173516))) ? TX(26) : ({ Value t264102 = ({ const Value t264100[] = {TX(18129), TX(18130), G.DENSITY_5498, get(get(G.tour_5510, NM(162), SITE(173512)), NM(560), SITE(173513))}; call(G.ask_5475, undefined, t264100, uint32_t(4)); }); add(t264102, ({ const Value t264101[] = {TX(18131), TX(18132), G.LANDS5_4329, get(get(G.tour_5510, NM(162), SITE(173514)), NM(63), SITE(173515))}; call(G.ask_5475, undefined, t264101, uint32_t(4)); })); })), ({ const Value t264103[] = {TX(18133)}; call(G.distance_5476, undefined, t264103, uint32_t(1)); }), ({ const Value t264104[] = {TX(18134), TX(18135), listed({TX(18136), TX(18137), TX(18138)}), get(get(G.S36_5332, NM(1016), SITE(173517)), NM(845), SITE(173518))}; call(G.ask_5475, undefined, t264104, uint32_t(4)); }), call(G.onScreen_5491, undefined, nullptr, uint32_t(0))});
}
// function 168366
Value w20357(const Call& c) { Globals& G = *now_; (void)c;     Value k_103486 = c[0]; 
return Value(({ Value t264562 = element(get(G.S36_5332, NM(1016), SITE(173944)), k_103486); equal(t264562, element(G.SPEED_70, k_103486)); }));
}
// function 168382
Value w20363(const Call& c) { Globals& G = *now_; (void)c;     Value i_103490 = c[0]; 
(void)({ Value t264599 = ({ const Value t264596 = G.shEl_5468; ({ const Value t264597[] = {glue({TX(13749), get(get(i_103490, NM(2316), SITE(173978)), NM(64), SITE(173979)), TX(13750)})}; invoke(t264596, NM(2324), SITE(173980), t264597, uint32_t(1)); }); }); ({ const Value t264598 = (equal(get(get(i_103490, NM(2316), SITE(173976)), NM(64), SITE(173977)), TX(17)) ? ({ const Value t264587 = G.U_107; ({ const Value t264588[] = {TX(4935), Value(num(get(i_103490, NM(475), SITE(173966)))), Value(1.0)}; invoke(t264587, NM(64), SITE(173967), t264588, uint32_t(3)); }); }) : (equal(get(get(i_103490, NM(2316), SITE(173974)), NM(64), SITE(173975)), TX(18208)) ? glue({Value(std::floor(num(get(i_103490, NM(475), SITE(173968))))), TX(103), ({ const Value t264589 = Value(toStr(Value(std::floor(((Jmod(num(get(i_103490, NM(475), SITE(173969))), 1.0) * 60.0) + 0.01))))); ({ const Value t264590[] = {Value(2.0), TX(33)}; invoke(t264589, NM(969), SITE(173970), t264590, uint32_t(2)); }); })}) : (equal(get(get(i_103490, NM(2316), SITE(173972)), NM(64), SITE(173973)), TX(18219)) ? ({ const Value t264591 = G.U_107; ({ const Value t264592[] = {TX(4948), Value((108.0 * Jpow(num(({ const Value t264593[] = {i_103490}; call(G.worth2_5507, undefined, t264593, uint32_t(1)); })), 1.4)))}; invoke(t264591, NM(64), SITE(173971), t264592, uint32_t(2)); }); }) : (truthy(({ const Value t264595[] = {i_103490}; call(G.worth2_5507, undefined, t264595, uint32_t(1)); })) ? add(Value(Jround((num(({ const Value t264594[] = {i_103490}; call(G.worth2_5507, undefined, t264594, uint32_t(1)); })) * 100.0))), TX(4665)) : TX(3125))))); set(t264599, NM(2267), t264598, SITE(173981)); t264598; }); });
return undefined;
}
// point 168895
Value w20438(const Call& c) { Globals& G = *now_; (void)c;     Value e_103557 = c[0]; 
(void)({ Value t264992; t264992 = ({ const Value t264994 = ({ const Value t264993 = G.focusOn_5523; if (t264993.none()) goto L264991; get(t264993, NM(43), SITE(174309)); }); ({ const Value t264995[] = {TX(84)}; invoke(t264994, NM(2330), SITE(174310), t264995, uint32_t(1)); }); }); L264991: t264992; });
(void)(G.focusOn_5523 = e_103557);
if (truthy(e_103557)) {
{
(void)({ const Value t264996 = get(e_103557, NM(43), SITE(174311)); ({ const Value t264997[] = {TX(84)}; invoke(t264996, NM(437), SITE(174312), t264997, uint32_t(1)); }); });
(void)({ const Value t264998 = e_103557; ({ const Value t264999[] = {made(SHAPE(2604), {Value(true)})}; invoke(t264998, NM(3290), SITE(174313), t264999, uint32_t(1)); }); });
(void)({ const Value t265000 = e_103557; ({ const Value t265001[] = {made(SHAPE(2189), {TX(13642), TX(13642)})}; invoke(t265000, NM(3429), SITE(174314), t265001, uint32_t(1)); }); });
}
}
return undefined;
}
// function 168965
Value w20473(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.aUp_5423, undefined, nullptr, uint32_t(0));
(void)f5846(Value(false));
return undefined;
}
// function 168970
Value w20475(const Call& c) { Globals& G = *now_; (void)c;      
if ((equal(get(G.S36_5332, NM(1001), SITE(174358)), TX(2186)) && !truthy(({ const Value t265068 = get(G.body2_5306, NM(43), SITE(174359)); ({ const Value t265069[] = {TX(4777)}; invoke(t265068, NM(2300), SITE(174360), t265069, uint32_t(1)); }); })))) {
return call(G.togDemo_5456, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t265070[] = {G.againT_5528}; call(global(NM(1196), SITE(174361)), undefined, t265070, uint32_t(1)); });
if (((equal(get(G.S36_5332, NM(1001), SITE(174362)), TX(15)) && less(call(G.phase_5434, undefined, nullptr, uint32_t(0)), Value(1.0), 3)) && less(call(G.phase_5434, undefined, nullptr, uint32_t(0)), Value(2.0), 2))) {
(void)(G.againT_5528 = ({ const Value t265071[] = {G.again2_5531, Value(600.0)}; call(global(NM(1012), SITE(174363)), undefined, t265071, uint32_t(2)); }));
} else {
(void)call(G.again2_5531, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// state 169619
Value w20505(const Call& c) { Globals& G = *now_; (void)c;      
Value w_103613 = (equal(get(G.S36_5332, NM(1001), SITE(174497)), TX(15)) ? get(G.strip4_5324, NM(101), SITE(174495)) : get(G.tour_5510, NM(101), SITE(174496))); Value x_103614 = get(G.tour_5510, NM(2188), SITE(174498));
return made(SHAPE(2809), {get(G.S36_5332, NM(296), SITE(174499)), (equal(get(G.S36_5332, NM(1001), SITE(174505)), TX(2686)) ? (truthy(({ const Value t265202 = get(G.tour_5510, NM(1674), SITE(174500)); !truthy(t265202) ? t265202 : ({ Value t265200; t265200 = ({ const Value t265201 = get(G.tour_5510, NM(1454), SITE(174501)); if (t265201.none()) goto L265199; get(t265201, NM(2358), SITE(174502)); }); L265199: t265200; }); })) ? TX(18527) : TX(18528)) : (truthy(({ Value t265204; t265204 = ({ const Value t265205 = get(G.strip4_5324, NM(1454), SITE(174503)); if (t265205.none()) goto L265203; get(t265205, NM(2358), SITE(174504)); }); L265203: t265204; })) ? TX(18527) : TX(18528))), get(G.S36_5332, NM(705), SITE(174506)), ({ Value t265207; t265207 = ({ const Value t265209 = ({ const Value t265208 = w_103613; if (t265208.none()) goto L265206; get(t265208, NM(63), SITE(174507)); }); if (t265209.none()) goto L265206; get(t265209, NM(1), SITE(174508)); }); L265206: t265207; }), ({ Value t265211; t265211 = ({ const Value t265212 = get(G.tour_5510, NM(101), SITE(174509)); if (t265212.none()) goto L265210; get(t265212, NM(86), SITE(174510)); }); L265210: t265211; }), Value(Jround(num(get(G.tour_5510, NM(1730), SITE(174511))))), Value((Jround((num(({ const Value t265213 = get(G.tour_5510, NM(82), SITE(174512)); truthy(t265213) ? t265213 : Value(0.0); })) * 10.0)) / 10.0)), ({ Value t265215; t265215 = ({ const Value t265216 = x_103614; if (t265216.none()) goto L265214; get(t265216, NM(921), SITE(174513)); }); L265214: t265215; }), Value(Jround(num(({ const Value t265217 = get(get(G.host3_5313, NM(921), SITE(174514)), NM(1798), SITE(174515)); truthy(t265217) ? t265217 : Value(0.0); })))), get(G.S36_5332, NM(92), SITE(174516)), get(G.HUD_144, NM(1563), SITE(174517)), Value((truthy(get(G.pad_5533, NM(81), SITE(174518))) ? 1.0 : 0.0)), Value((truthy(({ const Value t265218 = get(G.body2_5306, NM(43), SITE(174519)); ({ const Value t265219[] = {TX(4668)}; invoke(t265218, NM(2300), SITE(174520), t265219, uint32_t(1)); }); })) ? 1.0 : 0.0)), Value(Jround((num(({ const Value t265220 = get(G.host3_5313, NM(2374), SITE(174521)); truthy(t265220) ? t265220 : Value(0.0); })) * 100.0))), get(G.host3_5313, NM(1272), SITE(174522)), get(get(G.S36_5332, NM(2233), SITE(174523)), NM(2233), SITE(174524))});
}
void endOf33() {}
extern const Place PLACES33[] = {{(const void*)f217, "alpsview.js:172 r"},
{(const void*)w308, "road.js:138 function"},
{(const void*)f322, "road.js:161 lights3"},
{(const void*)f325, "road.js:19 has8"},
{(const void*)f355, "road.js:48 nameOf2"},
{(const void*)f397, "road.js:207 each4"},
{(const void*)w444, "roadcars.js:96 function"},
{(const void*)w603, "figure.js:203 skis"},
{(const void*)w812, "restplace.js:38 function"},
{(const void*)w865, "stationlocal.js:57 function"},
{(const void*)w917, "stationlocal.js:91 function"},
{(const void*)g987, "stationlocal.js:127 function"}, {(const void*)w987, "stationlocal.js:127 function"},
{(const void*)w988, "stationlocal.js:130 function"},
{(const void*)g1012, "stationlocal.js:147 function"}, {(const void*)w1012, "stationlocal.js:147 function"},
{(const void*)g1122, "stationwild.js:42 function"}, {(const void*)w1122, "stationwild.js:42 function"},
{(const void*)g1171, "stationwild.js:61 function"}, {(const void*)w1171, "stationwild.js:61 function"},
{(const void*)w1188, "stationwild.js:64 function"},
{(const void*)w1316, "stationmoonrest.js:40 function"},
{(const void*)g1342, "stationmoon.js:9 bound"}, {(const void*)w1342, "stationmoon.js:9 bound"},
{(const void*)w1351, "stationmoon.js:16 function"},
{(const void*)w1368, "stationmoon.js:20 function"},
{(const void*)w1425, "stationway.js:29 function"},
{(const void*)f1470, "roadherd.js:71 pose"},
{(const void*)w1516, "carpipes.js:26 function"},
{(const void*)f1673, "clouds.js:100 h4"},
{(const void*)w1706, "weather.js:184 startAt"},
{(const void*)w1754, "roadcut.js:26 function"},
{(const void*)f1770, "groundwork.js:8 groundwork"},
{(const void*)f1955, "roadview.js:335 lo"},
{(const void*)f2030, "roadview.js:475 littles13"},
{(const void*)f2045, "roadview.js:503 dim11"},
{(const void*)w2066, "roadview.js:574 function"},
{(const void*)f2291, "alpsvillage.js:34 e"},
{(const void*)w2441, "nevadaland.js:142 function"},
{(const void*)f2471, "nevadacanyon.js:43 side7"},
{(const void*)f2477, "nevadasights.js:168 haul"},
{(const void*)w2491, "nevadacity.js:133 function"},
{(const void*)f2496, "nevadacity.js:152 skyrow"},
{(const void*)f2543, "africalittles.js:105 camping"},
{(const void*)f2692, "asiaview.js:375 r"},
{(const void*)f2710, "asiaplaces.js:50 stupas"},
{(const void*)w2744, "asiaplaces.js:120 function"},
{(const void*)f2770, "africaplaces.js:48 lit6"},
{(const void*)f2910, "floridacity.js:27 park2"},
{(const void*)w2948, "moontown.js:138 function"},
{(const void*)f2971, "mooncity.js:39 columns"},
{(const void*)w3053, "mooncity.js:129 function"},
{(const void*)w3056, "mooncity.js:129 function"},
{(const void*)f3139, "mooncity.js:232 nearGlass"},
{(const void*)w3144, "mooncity.js:247 PX"},
{(const void*)f3300, "japankit.js:140 paddies2"},
{(const void*)w3402, "japantokyo.js:161 function"},
{(const void*)f3414, "japantokyo.js:174 wall4"}, {(const void*)w3414, "japantokyo.js:174 wall4"},
{(const void*)f3435, "japantokyo.js:204 ok2"},
{(const void*)f3447, "japantokyo.js:224 H6"},
{(const void*)f3459, "japantokyo.js:233 either3"},
{(const void*)w3490, "japansights.js:37 function"},
{(const void*)w3649, "portal.js:33 at14"},
{(const void*)f3703, "fans.js:32 poly2"},
{(const void*)f3722, "sites.js:312 each4"},
{(const void*)f3806, "form3.js:14 shape8"},
{(const void*)w3913, "form3.js:152 function"},
{(const void*)w4079, "meet.js:111 function"},
{(const void*)f4100, "lines.js:10 w"},
{(const void*)f4110, "tokyo.js:17 state4"},
{(const void*)f4119, "tokyo.js:35 near13"}, {(const void*)w4119, "tokyo.js:35 near13"},
{(const void*)w4314, "solid.js:71 function"},
{(const void*)w4371, "solid.js:123 function"},
{(const void*)f4387, "traffic.js:22 who2"},
{(const void*)w4394, "traffic.js:28 function"},
{(const void*)f4487, "moonview.js:37 moonPools"},
{(const void*)w4570, "garage.js:12 function"},
{(const void*)w4692, "builder.js:38 function"},
{(const void*)w4708, "builder.js:53 unswap"},
{(const void*)w4710, "builder.js:54 sellengine"},
{(const void*)w4733, "builder.js:135 function"},
{(const void*)w4831, "career.js:348 phorn"},
{(const void*)w4902, "career.js:683 function"},
{(const void*)w5007, "career.js:885 function"},
{(const void*)f5020, "shopcal.js:10 P14"},
{(const void*)f5032, "shopyard.js:23 rick"},
{(const void*)w5059, "shoprudy.js:35 function"},
{(const void*)w5077, "shoprudy.js:40 function"},
{(const void*)w5108, "shopmarta.js:20 function"},
{(const void*)w5221, "shopollie.js:144 function"},
{(const void*)w5274, "shopdrive.js:52 function"},
{(const void*)w5506, "shopshed.js:280 function"},
{(const void*)w5575, "shopacts.js:39 function"},
{(const void*)f5677, "shopdeal.js:11 edge5"},
{(const void*)w5688, "shopdeal.js:66 view"},
{(const void*)w5694, "shopdeal.js:77 function"},
{(const void*)w5728, "shopbig.js:17 fx"},
{(const void*)w5746, "shopbig.js:41 view"},
{(const void*)w6048, "draw.js:46 fit"},
{(const void*)w6186, "dials2.js:97 max"},
{(const void*)w6234, "dials2.js:228 back"},
{(const void*)f6278, "dials2.js:341 T4"},
{(const void*)w6321, "dials2.js:432 function"},
{(const void*)w6594, "trains.js:9 isTrain"},
{(const void*)w6653, "form.js:55 plain"},
{(const void*)f6661, "water.js:52 r"},
{(const void*)w6682, "germanyview.js:5 sun"},
{(const void*)w6688, "germanyview.js:6 lines"},
{(const void*)w6797, "germanydom.js:56 cab"},
{(const void*)w6798, "germanydom.js:56 function"},
{(const void*)w6826, "alpsview.js:7 lamp"},
{(const void*)w7009, "germanysights.js:150 function"},
{(const void*)w7022, "germanyland.js:6 port"},
{(const void*)w7319, "roadfast.js:34 beside"},
{(const void*)w7330, "roadfast.js:60 function"},
{(const void*)f7339, "roadfast.js:76 far6"},
{(const void*)w7380, "roadclose.js:80 aisle"},
{(const void*)w7508, "traffic.js:80 want"},
{(const void*)w7519, "roadlife.js:21 things3"},
{(const void*)w7716, "nature.js:6 step"},
{(const void*)w7729, "roadside.js:37 want"},
{(const void*)w7752, "roadside.js:83 spot"},
{(const void*)w7760, "roadside.js:94 bay"},
{(const void*)w7788, "moonsuit.js:16 DRESS"},
{(const void*)w7841, "roadstop.js:91 roofTop"},
{(const void*)w7950, "stationrest.js:30 function"},
{(const void*)w8123, "stationlife.js:105 back"},
{(const void*)w8251, "stationlife.js:251 dart"},
{(const void*)w8403, "paint.js:85 draw"},
{(const void*)w8416, "carvents.js:39 ventsOf"},
{(const void*)w8438, "carart.js:1270 function"},
{(const void*)w8455, "carart.js:1319 function"},
{(const void*)w8523, "shopthings.js:1 laptop"},
{(const void*)w8613, "roadage.js:119 function"},
{(const void*)w8730, "clouds.js:130 make6"},
{(const void*)w8763, "weather.js:111 twisters"},
{(const void*)w8779, "wild.js:15 when"},
{(const void*)w8815, "wild.js:80 draw"},
{(const void*)w8873, "weatherview.js:54 between"},
{(const void*)w8897, "weatherview.js:89 puddles"},
{(const void*)w8907, "weatherview.js:114 mirror"},
{(const void*)w9055, "shopwrecks.js:77 aero"},
{(const void*)w9090, "outside.js:11 pipesOf2"},
{(const void*)w9285, "alpssights.js:62 icefall"},
{(const void*)w9324, "alpsvillage.js:13 room2"},
{(const void*)w9386, "alpsland.js:20 function"},
{(const void*)w9452, "alpslittles.js:17 lemonstand"},
{(const void*)w9463, "alpslittles.js:38 watertrough"},
{(const void*)w9467, "alpslittles.js:43 cheesefire"},
{(const void*)w9494, "alps.js:4 warm6"},
{(const void*)w9566, "nevadaview.js:41 yucca"},
{(const void*)w9650, "nevadaview.js:276 function"},
{(const void*)w9708, "nevadaland.js:26 function"},
{(const void*)w9734, "nevadaland.js:99 floors"},
{(const void*)w9920, "nevadasights.js:130 blimphall"},
{(const void*)w9955, "nevadasights.js:163 function"},
{(const void*)w9960, "nevadalittles.js:10 byWater"},
{(const void*)w9970, "nevadalittles.js:19 lying2"},
{(const void*)w10036, "nevadalittles.js:104 lakeanglers"},
{(const void*)w10062, "nevadalittles.js:134 planepole"},
{(const void*)f10132, "nevadacity.js:48 w"},
{(const void*)w10156, "nevadacity.js:95 function"},
{(const void*)w10260, "africahouses.js:12 all2"},
{(const void*)w10283, "africalittles.js:31 gnus"},
{(const void*)w10360, "africalittles.js:85 nightgrill"},
{(const void*)w10381, "africaview.js:11 rocks2"},
{(const void*)w10403, "africaview.js:32 lodge"},
{(const void*)w10406, "africaview.js:33 shops"},
{(const void*)w10455, "africaview.js:78 function"},
{(const void*)f10480, "stalls.js:16 lift6"},
{(const void*)w10501, "stalls.js:42 K_"},
{(const void*)w10537, "africamarket.js:31 tea"},
{(const void*)f10540, "africamarket.js:33 pot"},
{(const void*)w10603, "asiaview.js:43 areca"},
{(const void*)w10636, "asiaview.js:199 street2"},
{(const void*)w10696, "asiaview.js:319 underlorry"},
{(const void*)w10708, "asiaview.js:338 glow"},
{(const void*)w10749, "asiaplaces.js:16 oilpalm"},
{(const void*)w10818, "asiaplaces.js:208 kampung"},
{(const void*)w10873, "africaplaces.js:27 atlas"},
{(const void*)w10905, "africaplaces.js:142 function"},
{(const void*)w10928, "africaplaces.js:168 function"},
{(const void*)w10952, "africaplaces.js:201 grapepickers"},
{(const void*)w11034, "africa.js:139 snowline"},
{(const void*)w11083, "asiabazaar.js:35 function"},
{(const void*)w11135, "asia.js:24 function"},
{(const void*)w11170, "floridaview.js:12 float"},
{(const void*)w11180, "floridaview.js:23 liveoak"},
{(const void*)w11193, "floridaview.js:31 baldcypress"},
{(const void*)w11323, "floridaview.js:266 caneman"},
{(const void*)w11416, "floridaplaces.js:165 function"},
{(const void*)w11459, "floridaplaces.js:209 function"},
{(const void*)f11554, "floridacity.js:23 r"},
{(const void*)w11691, "moonstamp.js:16 box"},
{(const void*)w11692, "moonstamp.js:17 line"},
{(const void*)w11804, "moontown.js:92 painter"},
{(const void*)w11980, "moonsights.js:37 mystery"},
{(const void*)w12006, "moonstation.js:64 rock"},
{(const void*)w12070, "dreamview.js:123 greenhouse"},
{(const void*)w12079, "dreamview.js:143 bigflag"},
{(const void*)w12101, "dream.js:6 N33"},
{(const void*)w12181, "japankit.js:99 susuki"},
{(const void*)w12235, "japantokyo.js:153 function"},
{(const void*)w12267, "japansights.js:7 lot2"},
{(const void*)w12364, "japanplaces.js:100 fire3"},
{(const void*)w12385, "japanlittles.js:27 stand4"},
{(const void*)w12411, "japanlittles.js:62 granny"},
{(const void*)w12477, "japanlittles.js:127 deckbox"},
{(const void*)w12629, "stamps.js:69 function"},
{(const void*)w12649, "rails.js:18 closer"},
{(const void*)w12668, "rails.js:49 bare"},
{(const void*)w12768, "sites.js:96 cart"},
{(const void*)w12856, "sites.js:230 function"},
{(const void*)w12910, "close.js:16 flower"},
{(const void*)f12925, "close.js:23 free4"},
{(const void*)w13107, "moon.js:145 function"},
{(const void*)f13197, "moon.js:223 plate5"},
{(const void*)f13204, "moon.js:226 w"},
{(const void*)w13261, "meet.js:1 boards"},
{(const void*)w13409, "scene.js:82 function"},
{(const void*)w13505, "scene.js:151 function"},
{(const void*)w13534, "scene.js:189 function"},
{(const void*)w13535, "scene.js:190 sg"},
{(const void*)w13612, "scene.js:288 function"},
{(const void*)w13648, "pen.js:19 constructor"},
{(const void*)w13652, "pen.js:22 f"},
{(const void*)w13654, "pen.js:23 line"},
{(const void*)w13715, "traffic.js:74 back"},
{(const void*)w13788, "traffic.js:227 back"},
{(const void*)w13804, "traffic.js:253 function"},
{(const void*)w13910, "traffic.js:429 first"},
{(const void*)w13912, "traffic.js:430 back"},
{(const void*)w14095, "eight.js:80 dash"},
{(const void*)w14382, "icons.js:338 front"},
{(const void*)w14397, "icons.js:499 dash"},
{(const void*)w14695, "maker.js:31 function"},
{(const void*)w14809, "folk.js:21 outline"},
{(const void*)w14890, "view.js:9 peek"},
{(const void*)w15012, "clocks.js:108 on"},
{(const void*)w15082, "room.js:9 R2"},
{(const void*)w15134, "room.js:69 sink"},
{(const void*)w15139, "young.js:21 door"},
{(const void*)w15257, "glass.js:3 mix12"},
{(const void*)w15269, "glass.js:21 function"},
{(const void*)w15326, "scene.js:145 clap"},
{(const void*)f15395, "scene.js:384 call_"},
{(const void*)w15400, "scene.js:396 function"},
{(const void*)f15428, "scene.js:546 spin"},
{(const void*)f15452, "scene.js:605 X"},
{(const void*)w15566, "strip.js:22 function"},
{(const void*)w15759, "crowd.js:234 cue"},
{(const void*)w15776, "crowd.js:258 fetch"},
{(const void*)w15929, "surroundlife.js:134 function"},
{(const void*)w15937, "surroundlife.js:143 function"},
{(const void*)w15985, "surroundlife.js:194 function"},
{(const void*)w16072, "surround.js:74 function"},
{(const void*)w16097, "surround.js:100 function"},
{(const void*)w16140, "surround.js:146 function"},
{(const void*)w16210, "surround.js:222 function"},
{(const void*)w16261, "station.js:37 long"},
{(const void*)w16352, "station.js:207 function"},
{(const void*)w16433, "announcer.js:68 function"},
{(const void*)w16472, "announcer.js:100 function"},
{(const void*)w16547, "stage.js:158 desk"},
{(const void*)w16562, "venue.js:27 wander"},
{(const void*)w16568, "venue.js:37 mood"},
{(const void*)w16589, "venue.js:64 grade"},
{(const void*)f16621, "venue.js:114 sc"}, {(const void*)w16621, "venue.js:114 sc"},
{(const void*)w16905, "story.js:85 only"},
{(const void*)w16981, "story.js:233 then"},
{(const void*)w16999, "story.js:259 log"},
{(const void*)w17053, "story.js:349 none"},
{(const void*)w17074, "story.js:384 act"},
{(const void*)w17079, "story.js:400 ask"},
{(const void*)w17092, "story.js:422 then"},
{(const void*)w17113, "story.js:461 function"},
{(const void*)w17199, "career.js:200 die"},
{(const void*)w17250, "career.js:299 labour"},
{(const void*)w17258, "career.js:305 function"},
{(const void*)w17391, "career.js:527 function"},
{(const void*)w17399, "career.js:533 function"},
{(const void*)w17468, "career.js:609 fits"},
{(const void*)w17495, "career.js:671 lent"},
{(const void*)w17497, "career.js:689 function"},
{(const void*)w17540, "career.js:906 function"},
{(const void*)w17585, "career.js:946 function"},
{(const void*)w17593, "career.js:947 garage"},
{(const void*)w17646, "career.js:980 table"},
{(const void*)w17709, "careerrun.js:74 tune"},
{(const void*)w17728, "careerrun.js:108 function"},
{(const void*)w17956, "shopollie.js:100 function"},
{(const void*)w18086, "shophome.js:1 rest"},
{(const void*)w18239, "shophome.js:130 function"},
{(const void*)w18292, "shopshed.js:5 lift"},
{(const void*)w18357, "shopshed.js:101 function"},
{(const void*)w18389, "shopshed.js:154 function"},
{(const void*)w18400, "shopshed.js:177 function"},
{(const void*)w18484, "shoplife.js:25 function"},
{(const void*)w18515, "shoplife.js:35 function"},
{(const void*)w18555, "shoplife.js:48 function"},
{(const void*)w18692, "shop.js:52 settle"},
{(const void*)w18811, "shopdeal.js:6 S24"},
{(const void*)w19119, "firstevening.js:176 function"},
{(const void*)w19158, "tin.js:43 function"},
{(const void*)w19179, "tin.js:83 line"},
{(const void*)f19222, "lastweek.js:51 make6"},
{(const void*)w19241, "lastweek.js:79 function"},
{(const void*)w19243, "lastweek.js:80 draw"},
{(const void*)w19304, "weekcard.js:91 back"},
{(const void*)w19440, "weekcard.js:175 function"},
{(const void*)w19490, "storyart.js:21 cloud"},
{(const void*)w19592, "storyart.js:97 live"},
{(const void*)w19593, "storyart.js:98 tower"},
{(const void*)w19662, "storyart.js:130 function"},
{(const void*)w19786, "storyart.js:188 function"},
{(const void*)w19811, "storyart.js:195 live"},
{(const void*)w19848, "storyart.js:211 towerclock"},
{(const void*)w19987, "careerview.js:138 event_"},
{(const void*)w20115, "main.js:21 garageCars"},
{(const void*)w20279, "main.js:308 main"},
{(const void*)w20357, "main.js:359 function"},
{(const void*)w20363, "main.js:369 function"},
{(const void*)w20438, "main.js:440 point"},
{(const void*)w20473, "main.js:448 function"},
{(const void*)w20475, "main.js:449 function"},
{(const void*)w20505, "main.js:592 state"},
{(const void*)endOf33, nullptr}};
extern const size_t PLACED33 = sizeof PLACES33 / sizeof(Place);
