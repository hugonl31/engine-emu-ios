#include "game.hpp"
// function 7651
Value w46(const Call& c) { (void)c;   const Value c2_6916 = c.fn->held_()[0];  const Value t435 = listOf(c[0]); Value x_6978 = element(t435, 0.0); Value y_6979 = element(t435, 1.0); Value i_6980 = c[1]; 
return (truthy(i_6980) ? ({ const Value t436 = c2_6916; ({ const Value t437[] = {x_6978, y_6979}; invoke(t436, NM(147), SITE(383), t437, uint32_t(2)); }); }) : ({ const Value t438 = c2_6916; ({ const Value t439[] = {x_6978, y_6979}; invoke(t438, NM(148), SITE(384), t439, uint32_t(2)); }); }));
}
// by2 10390
Value f180(Value q2_8166, Value world_8143, Value dom_8154, Value c2_8151) { 
return ({ const Value t2392 = q2_8166; ({ const Value t2393[] = {Value(function(w181, "", 2, {world_8143, dom_8154, c2_8151}, 2))}; invoke(t2392, NM(21), SITE(1588), t2393, uint32_t(1)); }); });
}
// strip5 12874
Value f220(double z1_8503, double h1_8504, double z2_8505, double h22_8506, Value col_8507, Value line8_8508, Value c2_8484, double n3_8496, Value XS_8495, Value PX_8489, Value PY_8490, Value css11_8485, Value K_8481, Value world_8488) { if (missing(line8_8508)) line8_8508 = Value(true); 
(void)({ const Value t3269 = c2_8484; invoke(t3269, NM(141), SITE(2144), nullptr, uint32_t(0)); });
{ double i_8509 = 0.0;
for (; (i_8509 <= n3_8496); (i_8509 = (i_8509 + 1.0))) {
{
Value X_8510 = element(XS_8495, i_8509);
(void)({ const Value t3271 = c2_8484; ({ const Value t3272[] = {({ const Value t3273[] = {X_8510, Value(z1_8503)}; call(PX_8489, undefined, t3273, uint32_t(2)); }), ({ const Value t3274[] = {add(f219(X_8510, world_8488), Value(h1_8504)), Value(z1_8503)}; call(PY_8490, undefined, t3274, uint32_t(2)); })}; invoke(t3271, NM(147), SITE(2145), t3272, uint32_t(2)); }); });
}
} }
{ double i_8511 = n3_8496;
for (; (i_8511 >= 0.0); (i_8511 = (i_8511 - 1.0))) {
{
Value X_8512 = element(XS_8495, i_8511);
(void)({ const Value t3276 = c2_8484; ({ const Value t3277[] = {({ const Value t3278[] = {X_8512, Value(z2_8505)}; call(PX_8489, undefined, t3278, uint32_t(2)); }), ({ const Value t3279[] = {add(f219(X_8512, world_8488), Value(h22_8506)), Value(z2_8505)}; call(PY_8490, undefined, t3279, uint32_t(2)); })}; invoke(t3276, NM(147), SITE(2146), t3277, uint32_t(2)); }); });
}
} }
(void)({ const Value t3280 = c2_8484; invoke(t3280, NM(146), SITE(2147), nullptr, uint32_t(0)); });
(void)({ const Value t3282 = ({ const Value t3281[] = {col_8507}; call(css11_8485, undefined, t3281, uint32_t(1)); }); set(c2_8484, NM(49), t3282, SITE(2148)); t3282; });
(void)({ const Value t3283 = c2_8484; invoke(t3283, NM(143), SITE(2149), nullptr, uint32_t(0)); });
if (truthy(line8_8508)) {
{
(void)({ const Value t3284 = get(K_8481, NM(205), SITE(2150)); set(c2_8484, NM(140), t3284, SITE(2151)); t3284; });
(void)({ const double t3285 = 0.9; set(c2_8484, NM(144), Value(t3285), SITE(2152)); t3285; });
(void)({ const Value t3286 = c2_8484; invoke(t3286, NM(145), SITE(2153), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 13050
Value w231(const Call& c) { Globals& G = *now_; (void)c;     Value v_8629 = c[0]; Value i_8630 = c[1]; 
return ({ const Value t3506[] = {v_8629, element(G.GLASS_443, i_8630), Value(0.56)}; call(G.mix_26, undefined, t3506, uint32_t(3)); });
}
// function 15036
Value w258(const Call& c) { Globals& G = *now_; (void)c;   const Value world_8793 = c.fn->held_()[0];  Value X_8819 = c[0]; 
Value t2_8820 = ({ const Value t3970 = world_8793; ({ const Value t3971[] = {X_8819}; invoke(t3970, NM(66), SITE(2517), t3971, uint32_t(1)); }); });
return (truthy(({ const Value t3978 = ({ Value t3974; t3974 = ({ const Value t3975 = get(t2_8820, NM(69), SITE(2518)); if (t3975.none()) goto L3973; get(t3975, NM(79), SITE(2519)); }); L3973: t3974; }); truthy(t3978) ? t3978 : ({ const Value t3976 = regex(TX(40), ""); ({ const Value t3977[] = {get(t2_8820, NM(68), SITE(2520))}; invoke(t3976, NM(196), SITE(2521), t3977, uint32_t(1)); }); }); })) ? ({ const Value t3972[] = {world_8793, X_8819, Value(0.0)}; call(G.lookOf2_491, undefined, t3972, uint32_t(3)); }) : null);
}
// function 17132
Value w290(const Call& c) { (void)c;   const Value high4_8950 = c.fn->held_()[0]; Box* a2_9109 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value humps_8948 = c.fn->held_()[2]; const double m3_8939 = num(c.fn->held_()[3]); const Value X_8937 = c.fn->held_()[4]; const Value E2_8945 = c.fn->held_()[5]; const Value H6_8943 = c.fn->held_()[6]; const Value G15_8944 = c.fn->held_()[7];  Value u_9111 = c[0]; 
return Value(std::fabs(num(element(f281(add(a2_9109->v, u_9111), humps_8948, m3_8939, X_8937, E2_8945, H6_8943, G15_8944), 1.0))));
}
// kind3 16886
Value f329(Value j_9244, Box* JOURNEYS_8855, Box* seed2_8851) { 
Value n3_9245 = lengthOf(JOURNEYS_8855->v, SITE(3004)); double b_9246 = std::floor((num(j_9244) / num(n3_9245))); Value l_9247 = f327(b_9246, JOURNEYS_8855, seed2_8851); Value last3_9248 = ({ Value t4737 = f327((b_9246 - 1.0), JOURNEYS_8855, seed2_8851); element(t4737, (num(n3_9245) - 1.0)); });
if ((less(n3_9245, Value(2.0), 1) && equal(element(l_9247, 0.0), last3_9248))) {
(void)({ const Value t4738 = listed({element(l_9247, 1.0), element(l_9247, 0.0)}); const Value t4739 = listOf(t4738); ({ const Value t4740 = element(t4739, 0.0); put(l_9247, Value(0.0), t4740); t4740; }); ({ const Value t4741 = element(t4739, 1.0); put(l_9247, Value(1.0), t4741); t4741; }); t4738; });
}
return element(l_9247, (num(j_9244) - (b_9246 * num(n3_9245))));
}
// houses 17605
Value f418(Value c2_9559, Value q2_9560, Value T4_9561, Value k_9562) { Globals& G = *now_; 
if (truthy(({ const Value t5102 = ({ const Value t5101 = ({ const Value t5100 = ({ const Value t5099 = get(q2_9560, NM(320), SITE(3292)); truthy(t5099) ? t5099 : get(q2_9560, NM(507), SITE(3293)); }); truthy(t5100) ? t5100 : get(q2_9560, NM(248), SITE(3294)); }); truthy(t5101) ? t5101 : Value(isIn(k_9562, G.RIDER_585)); }); truthy(t5102) ? t5102 : Value(equal(k_9562, TX(202))); }))) {
return undefined;
}
Value sill3_9563 = ({ const Value t5104 = ({ const Value t5103 = get(q2_9560, NM(508), SITE(3295)); truthy(t5103) ? t5103 : element(G.SILL_577, k_9562); }); truthy(t5104) ? t5104 : Value(0.0); });
(void)({ const Value t5106 = ({ const Value t5105[] = {TX(203)}; call(T4_9561, undefined, t5105, uint32_t(1)); }); set(c2_9559, NM(49), t5106, SITE(3296)); t5106; });
(void)({ const Value t5107 = c2_9559; invoke(t5107, NM(141), SITE(3297), nullptr, uint32_t(0)); });
for (Walk t5108(get(q2_9560, NM(30), SITE(3298))); t5108.next();) { const Value t5109 = listOf(t5108.now()); Value x_9564 = element(t5109, 0.0); Value r_9565 = element(t5109, 1.0);
{
Value R3_9566 = add(r_9565, ({ const Value t5110 = get(q2_9560, NM(509), SITE(3299)); !t5110.none() ? t5110 : Value(0.13); })); Value y_9567 = add(r_9565, Value(0.03)); double u_9568 = std::asin(num(({ const Value t5111[] = {Value(0.9), Value((num(({ const Value t5112[] = {Value(0.0), Value((num(sill3_9563) - num(y_9567)))}; call(G.max_563, undefined, t5112, uint32_t(2)); })) / num(R3_9566)))}; call(G.min_562, undefined, t5111, uint32_t(2)); })));
(void)({ const Value t5113 = c2_9559; ({ const Value t5114[] = {add(x_9564, Value((num(R3_9566) * num(({ const Value t5115[] = {Value(u_9568)}; call(G.cos_567, undefined, t5115, uint32_t(1)); }))))), add(y_9567, Value((num(R3_9566) * num(({ const Value t5116[] = {Value(u_9568)}; call(G.sin_566, undefined, t5116, uint32_t(1)); })))))}; invoke(t5113, NM(148), SITE(3300), t5114, uint32_t(2)); }); });
(void)({ const Value t5117 = c2_9559; ({ const Value t5118[] = {x_9564, y_9567, R3_9566, Value(u_9568), Value((M_PI - u_9568))}; invoke(t5117, NM(158), SITE(3301), t5118, uint32_t(5)); }); });
(void)({ const Value t5119 = c2_9559; invoke(t5119, NM(146), SITE(3302), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t5120 = sill3_9563; !truthy(t5120) ? t5120 : Value(equal(lengthOf(get(q2_9560, NM(30), SITE(3303)), SITE(3304)), Value(2.0))); }))) {
{
const Value t5121 = listOf(get(q2_9560, NM(30), SITE(3305))); Value a2_9569 = element(t5121, 0.0); Value b_9570 = element(t5121, 1.0);
(void)({ const Value t5122 = c2_9559; ({ const Value t5123[] = {element(a2_9569, 0.0), Value((num(sill3_9563) - 0.06)), Value(({ Value t5124 = element(b_9570, 0.0); (num(t5124) - num(element(a2_9569, 0.0))); })), Value(0.16)}; invoke(t5122, NM(235), SITE(3306), t5123, uint32_t(4)); }); });
}
}
(void)({ const Value t5125 = c2_9559; invoke(t5125, NM(143), SITE(3307), nullptr, uint32_t(0)); });
return undefined;
}
// corn 22938
Value w532(const Call& c) { (void)c;   const Value x_10400 = c.fn->held_()[0]; const Value y_10401 = c.fn->held_()[1]; const Value tint4_10392 = c.fn->held_()[2]; const Value area5_10395 = c.fn->held_()[3];   
return ({ double t7420 = (num(x_10400) - 0.02); double t7421 = (num(y_10401) - 0.02); f515(Value(t7420), Value(t7421), 0.05, 0.2, ({ const Value t7419[] = {TX(347)}; call(tint4_10392, undefined, t7419, uint32_t(1)); }), undefined, area5_10395); });
}
// accordion 23117
Value w581(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_10397 = c.fn->held_()[0]; const Value L3_10388 = c.fn->held_()[1]; const Value tint4_10392 = c.fn->held_()[2]; const Value area5_10395 = c.fn->held_()[3];   
Value a2_10447 = listed({add(element(S37_10397, 0.0), Value(0.06)), Value((num(element(S37_10397, 1.0)) - 0.44))}); Value W8_10448 = ({ const Value t7621[] = {Value(0.18), Value(({ Value t7622 = element(L3_10388, 0.0); (num(t7622) - num(element(a2_10447, 0.0))); }))}; call(G.max2_712, undefined, t7621, uint32_t(2)); });
{ double i_10449 = 0.0;
for (; (i_10449 < 5.0); (i_10449 = (i_10449 + 1.0))) {
(void)({ Value t7627 = ({ Value t7625 = add(element(a2_10447, 0.0), Value(0.06)); add(t7625, Value((({ double t7624 = i_10449; (t7624 * (num(W8_10448) - 0.06)); }) / 5.0))); }); Value t7628 = add(element(a2_10447, 1.0), Value(0.02)); double t7629 = ((num(W8_10448) - 0.06) / 5.0); f515(t7627, t7628, t7629, 0.3, ({ const Value t7626[] = {(truthy(double(i32(i_10449) & i32(1.0))) ? TX(402) : TX(403))}; call(tint4_10392, undefined, t7626, uint32_t(1)); }), Value(false), area5_10395); });
} }
(void)({ Value t7631 = element(a2_10447, 0.0); Value t7632 = element(a2_10447, 1.0); f515(t7631, t7632, 0.08, 0.34, ({ const Value t7630[] = {TX(65)}; call(tint4_10392, undefined, t7630, uint32_t(1)); }), undefined, area5_10395); });
(void)({ Value t7634 = add(element(a2_10447, 0.0), W8_10448); Value t7635 = element(a2_10447, 1.0); f515(t7634, t7635, 0.08, 0.34, ({ const Value t7633[] = {TX(65)}; call(tint4_10392, undefined, t7633, uint32_t(1)); }), undefined, area5_10395); });
return undefined;
}
// function 26604
Value w711(const Call& c) { (void)c;   const Value c2_11440 = c.fn->held_()[0];   
return ({ const Value t11465 = c2_11440; invoke(t11465, NM(143), SITE(7344), nullptr, uint32_t(0)); });
}
// fixed 26713
Value f716(Value kind3_11508, Value mid6_11509, Value land_11510) { Globals& G = *now_; 
if (equal(kind3_11508, TX(18))) {
return Value(array());
}
Value l_11511 = listed({made(SHAPE(86), {({ const Value t11591[] = {mid6_11509, Value((30.0 - 18.2)), Value(31.0), Value(0.5)}; call(G.box3_875, undefined, t11591, uint32_t(4)); }), Value(true)})});
for (Walk t11592((equal(land_11510, TX(43)) ? listed({Value((-11.8)), Value((-9.0)), Value(9.0), Value(11.8)}) : (equal(land_11510, TX(12)) ? Value(array()) : listed({Value((-11.7)), Value(11.7)})))); t11592.next();) { Value x_11512 = t11592.now();
(void)({ const Value t11593 = l_11511; ({ const Value t11594[] = {made(SHAPE(86), {({ const Value t11595[] = {add(mid6_11509, x_11512), Value((30.0 - 14.3)), Value(0.7), Value(0.4)}; call(G.box3_875, undefined, t11595, uint32_t(4)); }), Value(true)})}; invoke(t11593, NM(5), SITE(7443), t11594, uint32_t(1)); }); });
}
return l_11511;
}
// function 27288
Value w751(const Call& c) { (void)c;     Value e_11709 = c[0]; Value g_11710 = c[1]; 
return Value(({ Value t12225 = element(g_11710, 0.0); (num(t12225) - num(element(e_11709, 0.0))); }));
}
// function 29060
static Sleeper g920(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12386 = c[0]; 
Value a2_12387 = ({ const Value t14305 = S37_12386; ({ const Value t14306[] = {({ Obj* t14307 = object(9); copyInto(t14307, ({ const Value t14308 = S37_12386; ({ const Value t14309[] = {TX(663)}; invoke(t14308, NM(891), SITE(9091), t14309, uint32_t(1)); }); })); t14307->put(NM(112), TX(980)); t14307->put(NM(113), TX(980)); t14307->put(NM(115), TX(981)); t14307->put(NM(643), Value(1.0)); t14307->put(NM(125), Value(0.0)); t14307->put(NM(122), Value(0.0)); t14307->put(NM(123), Value(0.0)); t14307->put(NM(121), Value(0.0)); Value{t14307}; }), TX(35)}; invoke(t14305, NM(902), SITE(9092), t14306, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14310 = a2_12387; ({ const Value t14311[] = {get(S37_12386, NM(0), SITE(9093)), get(S37_12386, NM(88), SITE(9094))}; invoke(t14310, NM(900), SITE(9095), t14311, uint32_t(2)); }); })});
Value k_12388 = ({ const Value t14312[] = {S37_12386, listed({TX(877), TX(935), TX(709)}), Value(2.0), TX(32), Value(0.7)}; call(G.group_969, undefined, t14312, uint32_t(5)); });
(void)(co_await Each{({ const Value t14313 = S37_12386; ({ Arr* t14314 = array(1); spread(t14314, ({ const Value t14315 = k_12388; ({ const Value t14316[] = {Value(function(w921, "", 2, {S37_12386}, 2))}; invoke(t14315, NM(41), SITE(9096), t14316, uint32_t(1)); }); })); const Value t14314r = invoke(t14313, NM(240), SITE(9097), t14314->a, uint32_t(t14314->n)); keep(t14314); t14314r; }); })});
(void)({ const Value t14317 = k_12388; ({ const Value t14318[] = {Value(function(w922, "", 1, {}, 2))}; invoke(t14317, NM(12), SITE(9098), t14318, uint32_t(1)); }); });
(void)({ const double t14319 = 1.0; set(a2_12387, NM(96), Value(t14319), SITE(9099)); t14319; });
(void)(co_await Each{({ const Value t14320 = S37_12386; ({ const Value t14321[] = {({ const Value t14322 = a2_12387; ({ const Value t14323[] = {TX(781), Value(2.5)}; invoke(t14322, NM(904), SITE(9100), t14323, uint32_t(2)); }); }), ({ const Value t14324 = element(k_12388, 0.0); ({ const Value t14325[] = {TX(611), Value(2.5), made(SHAPE(98), {TX(49)})}; invoke(t14324, NM(904), SITE(9101), t14325, uint32_t(3)); }); }), ({ const Value t14326 = element(k_12388, 1.0); ({ const Value t14327[] = {TX(722), Value(2.5)}; invoke(t14326, NM(904), SITE(9102), t14327, uint32_t(2)); }); })}; invoke(t14320, NM(240), SITE(9103), t14321, uint32_t(3)); }); })});
(void)({ const Value t14328 = S37_12386; ({ const Value t14329[] = {TX(949), Value((-20.0)), element(k_12388, 1.0)}; invoke(t14328, NM(884), SITE(9104), t14329, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14330 = S37_12386; ({ const Value t14331[] = {({ const Value t14332 = a2_12387; ({ const Value t14333[] = {TX(982), Value(3.0)}; invoke(t14332, NM(904), SITE(9105), t14333, uint32_t(2)); }); }), ({ const Value t14334 = element(k_12388, 0.0); ({ const Value t14335[] = {TX(982), Value(3.0), made(SHAPE(98), {TX(49)})}; invoke(t14334, NM(904), SITE(9106), t14335, uint32_t(3)); }); }), ({ const Value t14336 = element(k_12388, 1.0); ({ const Value t14337[] = {TX(807), Value(3.0)}; invoke(t14336, NM(904), SITE(9107), t14337, uint32_t(2)); }); })}; invoke(t14330, NM(240), SITE(9108), t14331, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14338 = a2_12387; ({ const Value t14339[] = {TX(665), Value(5.0), made(SHAPE(98), {TX(685)})}; invoke(t14338, NM(904), SITE(9109), t14339, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14340 = S37_12386; ({ Arr* t14341 = array(2); t14341->push(({ const Value t14342 = a2_12387; ({ const Value t14343[] = {Value((-1.0))}; invoke(t14342, NM(906), SITE(9110), t14343, uint32_t(1)); }); })); spread(t14341, ({ const Value t14344 = k_12388; ({ const Value t14345[] = {Value(function(w923, "", 1, {}, 2))}; invoke(t14344, NM(41), SITE(9111), t14345, uint32_t(1)); }); })); const Value t14341r = invoke(t14340, NM(240), SITE(9112), t14341->a, uint32_t(t14341->n)); keep(t14341); t14341r; }); })});
co_return undefined;
}
Value w920(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g920(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29088
static Sleeper g930(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12402 = c[0]; 
Value a2_12403 = ({ const Value t14401 = S37_12402; ({ const Value t14402[] = {({ const Value t14403 = S37_12402; ({ const Value t14404[] = {TX(663), TX(709), TX(680), TX(16)}; invoke(t14403, NM(901), SITE(9145), t14404, uint32_t(4)); }); })}; invoke(t14401, NM(902), SITE(9146), t14402, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14405 = a2_12403; ({ const Value t14406[] = {get(S37_12402, NM(0), SITE(9147)), get(S37_12402, NM(88), SITE(9148))}; invoke(t14405, NM(900), SITE(9149), t14406, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14407 = a2_12403; ({ const Value t14408[] = {TX(788), Value(4.0), made(SHAPE(98), {(truthy(({ const Value t14409 = S37_12402; ({ const Value t14410[] = {Value(0.4)}; invoke(t14409, NM(584), SITE(9150), t14410, uint32_t(1)); }); })) ? TX(739) : ({ 0.0; undefined; }))})}; invoke(t14407, NM(904), SITE(9151), t14408, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14411 = a2_12403; ({ const Value t14412[] = {TX(673), Value(2.0)}; invoke(t14411, NM(904), SITE(9152), t14412, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14413 = a2_12403; ({ const Value t14414[] = {TX(665), Value(3.0), made(SHAPE(98), {TX(805)})}; invoke(t14413, NM(904), SITE(9153), t14414, uint32_t(3)); }); })});
(void)({ const double t14415 = 0.0; set(a2_12403, NM(125), Value(t14415), SITE(9154)); t14415; });
(void)({ const Value t14416 = S37_12402; ({ const Value t14417[] = {TX(974), Value((-12.0)), a2_12403, Value(0.5)}; invoke(t14416, NM(884), SITE(9155), t14417, uint32_t(4)); }); });
(void)({ const Value t14418 = S37_12402; ({ const Value t14419[] = {TX(47), get(S37_12402, NM(0), SITE(9156)), Value((num(get(S37_12402, NM(88), SITE(9157))) - 0.02)), made(SHAPE(192), {get(a2_12403, NM(96), SITE(9158)), Value(0.5)})}; invoke(t14418, NM(909), SITE(9159), t14419, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t14420 = a2_12403; ({ const Value t14421[] = {TX(771), Value(1.0), made(SHAPE(98), {TX(805)})}; invoke(t14420, NM(904), SITE(9160), t14421, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14422 = a2_12403; ({ const Value t14423[] = {TX(699), Value(1.2)}; invoke(t14422, NM(904), SITE(9161), t14423, uint32_t(2)); }); })});
(void)({ const Value t14424 = S37_12402; ({ const Value t14425[] = {TX(986), get(S37_12402, NM(0), SITE(9162)), get(S37_12402, NM(88), SITE(9163)), Value(90.0), made(SHAPE(190), {Value(0.6)})}; invoke(t14424, NM(915), SITE(9164), t14425, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t14426 = a2_12403; ({ const Value t14427[] = {TX(722), Value(2.0)}; invoke(t14426, NM(904), SITE(9165), t14427, uint32_t(2)); }); })});
(void)({ const Value t14428 = S37_12402; ({ const Value t14429[] = {TX(723), Value((-18.0)), a2_12403}; invoke(t14428, NM(884), SITE(9166), t14429, uint32_t(3)); }); });
if (truthy(({ const Value t14430 = S37_12402; ({ const Value t14431[] = {Value(0.35)}; invoke(t14430, NM(584), SITE(9167), t14431, uint32_t(1)); }); }))) {
{
Value b_12404 = ({ const Value t14432 = S37_12402; ({ const Value t14433[] = {TX(675), TX(32)}; invoke(t14432, NM(902), SITE(9168), t14433, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14434 = b_12404; ({ const Value t14435[] = {add(get(S37_12402, NM(0), SITE(9169)), Value(1.2)), get(S37_12402, NM(88), SITE(9170))}; invoke(t14434, NM(900), SITE(9171), t14435, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14436 = b_12404; ({ const Value t14437[] = {TX(722), Value(2.0), made(SHAPE(177), {Value((-1.0))})}; invoke(t14436, NM(904), SITE(9172), t14437, uint32_t(3)); }); })});
(void)({ const Value t14438 = S37_12402; ({ const Value t14439[] = {TX(47), add(get(S37_12402, NM(0), SITE(9173)), Value(0.3)), Value((num(get(S37_12402, NM(88), SITE(9174))) - 0.02)), made(SHAPE(177), {Value(1.0)})}; invoke(t14438, NM(909), SITE(9175), t14439, uint32_t(4)); }); });
(void)({ const Value t14440 = S37_12402; ({ const Value t14441[] = {TX(974), Value((-12.0)), b_12404}; invoke(t14440, NM(884), SITE(9176), t14441, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14442 = a2_12403; ({ const Value t14443[] = {TX(926), Value(1.0), made(SHAPE(181), {Value(1.0), TX(805)})}; invoke(t14442, NM(904), SITE(9177), t14443, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14444 = b_12404; ({ const Value t14445[] = {TX(917), Value(1.6)}; invoke(t14444, NM(904), SITE(9178), t14445, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14446 = S37_12402; ({ const Value t14447[] = {({ const Value t14448 = a2_12403; ({ const Value t14449[] = {Value((-1.0)), made(SHAPE(185), {Value(true)})}; invoke(t14448, NM(906), SITE(9179), t14449, uint32_t(2)); }); }), ({ const Value t14450 = b_12404; ({ const Value t14451[] = {Value((-1.0)), made(SHAPE(185), {Value(true)})}; invoke(t14450, NM(906), SITE(9180), t14451, uint32_t(2)); }); })}; invoke(t14446, NM(240), SITE(9181), t14447, uint32_t(2)); }); })});
co_return undefined;
}
}
(void)(co_await Each{({ const Value t14452 = a2_12403; invoke(t14452, NM(906), SITE(9182), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w930(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g930(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29718
static Sleeper g1027(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12608 = c[0]; 
Value a2_12609 = ({ const Value t15746 = S37_12608; ({ const Value t15747[] = {TX(903), TX(35)}; invoke(t15746, NM(902), SITE(10094), t15747, uint32_t(2)); }); }); Value b_12610 = ({ const Value t15748 = S37_12608; ({ const Value t15749[] = {TX(903), TX(32)}; invoke(t15748, NM(902), SITE(10095), t15749, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15750 = S37_12608; ({ const Value t15751[] = {({ const Value t15752 = a2_12609; ({ const Value t15753[] = {Value((num(get(S37_12608, NM(0), SITE(10096))) - 0.75)), get(S37_12608, NM(88), SITE(10097))}; invoke(t15752, NM(900), SITE(10098), t15753, uint32_t(2)); }); }), ({ const Value t15754 = b_12610; ({ const Value t15755[] = {add(get(S37_12608, NM(0), SITE(10099)), Value(0.75)), get(S37_12608, NM(88), SITE(10100))}; invoke(t15754, NM(900), SITE(10101), t15755, uint32_t(2)); }); })}; invoke(t15750, NM(240), SITE(10102), t15751, uint32_t(2)); }); })});
(void)({ const double t15756 = 1.0; set(a2_12609, NM(96), Value(t15756), SITE(10103)); t15756; });
(void)({ const double t15757 = (-1.0); set(b_12610, NM(96), Value(t15757), SITE(10104)); t15757; });
{ double i_12611 = 0.0;
for (; (i_12611 < 2.0); (i_12611 = (i_12611 + 1.0))) {
(void)(co_await Each{({ const Value t15759 = S37_12608; ({ const Value t15760[] = {({ const Value t15761 = a2_12609; ({ const Value t15762[] = {TX(899), Value(3.4)}; invoke(t15761, NM(904), SITE(10105), t15762, uint32_t(2)); }); }), ({ const Value t15763 = b_12610; ({ const Value t15764[] = {TX(899), Value(3.4)}; invoke(t15763, NM(904), SITE(10106), t15764, uint32_t(2)); }); })}; invoke(t15759, NM(240), SITE(10107), t15760, uint32_t(2)); }); })});
} }
(void)(co_await Each{({ const Value t15765 = a2_12609; ({ const Value t15766[] = {TX(910), Value(1.6), made(SHAPE(98), {TX(684)})}; invoke(t15765, NM(904), SITE(10108), t15766, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15767[] = {S37_12608, a2_12609, b_12610, ({ const Value t15768 = S37_12608; ({ const Value t15769[] = {Value(8.0), Value(14.0)}; invoke(t15768, NM(97), SITE(10109), t15769, uint32_t(2)); }); })}; call(G.chat_5743, undefined, t15767, uint32_t(4)); })});
(void)(co_await Each{({ const Value t15770 = S37_12608; ({ const Value t15771[] = {({ const Value t15772 = a2_12609; ({ const Value t15773[] = {TX(899), Value(3.4)}; invoke(t15772, NM(904), SITE(10110), t15773, uint32_t(2)); }); }), ({ const Value t15774 = b_12610; ({ const Value t15775[] = {TX(899), Value(3.4)}; invoke(t15774, NM(904), SITE(10111), t15775, uint32_t(2)); }); })}; invoke(t15770, NM(240), SITE(10112), t15771, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15776 = S37_12608; ({ const Value t15777[] = {({ const Value t15778 = a2_12609; ({ const Value t15779[] = {Value((-1.0))}; invoke(t15778, NM(906), SITE(10113), t15779, uint32_t(1)); }); }), ({ const Value t15780 = b_12610; ({ const Value t15781[] = {Value(1.0)}; invoke(t15780, NM(906), SITE(10114), t15781, uint32_t(1)); }); })}; invoke(t15776, NM(240), SITE(10115), t15777, uint32_t(2)); }); })});
co_return undefined;
}
Value w1027(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1027(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30283
static Sleeper g1104(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12778 = c.fn->held_()[0]; const Value l_12780 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t17052 = S37_12778; ({ const Value t17053[] = {Value(1.4)}; invoke(t17052, NM(837), SITE(10948), t17053, uint32_t(1)); }); })});
(void)({ const Value t17054 = l_12780; ({ const Value t17055[] = {Value(function(w1105, "", 1, {}, 2))}; invoke(t17054, NM(12), SITE(10949), t17055, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17056 = S37_12778; ({ Arr* t17057 = array(1); spread(t17057, ({ const Value t17058 = l_12780; ({ const Value t17059[] = {Value(function(w1106, "", 1, {S37_12778}, 2))}; invoke(t17058, NM(41), SITE(10950), t17059, uint32_t(1)); }); })); const Value t17057r = invoke(t17056, NM(240), SITE(10951), t17057->a, uint32_t(t17057->n)); keep(t17057); t17057r; }); })});
(void)({ const Value t17060 = l_12780; ({ const Value t17061[] = {Value(function(w1107, "", 1, {}, 2))}; invoke(t17060, NM(12), SITE(10952), t17061, uint32_t(1)); }); });
co_return undefined;
}
Value w1104(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1104(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30709
static Sleeper g1142(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value h4_12875 = c.fn->held_()[0]; const Value s2_12873 = c.fn->held_()[1]; const Value S37_12872 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t17935 = h4_12875; ({ const Value t17936[] = {(less(s2_12873, Value(0.0), 1) ? Value((num(element(get(S37_12872, NM(296), SITE(11550)), 0.0)) - 4.0)) : add(element(get(S37_12872, NM(296), SITE(11551)), 1.0), Value(4.0))), get(S37_12872, NM(88), SITE(11552)), made(SHAPE(175), {Value(4.4)})}; invoke(t17935, NM(900), SITE(11553), t17936, uint32_t(3)); }); })});
(void)({ const bool t17937 = true; set(h4_12875, NM(910), Value(t17937), SITE(11554)); t17937; });
co_return undefined;
}
Value w1142(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1142(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31016
static Sleeper g1184(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12948 = c.fn->held_()[0]; const Value k_12950 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18536 = S37_12948; ({ const Value t18537[] = {Value(1.6)}; invoke(t18536, NM(837), SITE(12008), t18537, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t18538 = k_12950; ({ const Value t18539[] = {Value(1.0), made(SHAPE(175), {Value(1.2)})}; invoke(t18538, NM(906), SITE(12009), t18539, uint32_t(2)); }); })});
co_return undefined;
}
Value w1184(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1184(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31098
Value w1199(const Call& c) { (void)c;   const Value S37_12975 = c.fn->held_()[0]; const Value t0_12990 = c.fn->held_()[1]; const Value secs_12988 = c.fn->held_()[2];   
return ({ const Value t18749 = get(S37_12975, NM(513), SITE(12155)); truthy(t18749) ? t18749 : Value(less(Value((num(get(S37_12975, NM(104), SITE(12156))) - num(t0_12990))), secs_12988, 1)); });
}
// function 31412
Value w1232(const Call& c) { (void)c;   const Value S37_13076 = c.fn->held_()[0];  Value a2_13081 = c[0]; 
return ({ const Value t19311 = a2_13081; ({ const Value t19312[] = {get(a2_13081, NM(484), SITE(12462)), get(S37_13076, NM(88), SITE(12463))}; invoke(t19311, NM(900), SITE(12464), t19312, uint32_t(2)); }); });
}
// function 31526
static Sleeper g1249(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; Box* on13_13117 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value l_13115 = c.fn->held_()[1]; const Value b_13116 = c.fn->held_()[2];  
while (truthy(on13_13117->v)) {
{
(void)({ const Value t19563 = l_13115; ({ const Value t19564[] = {Value(function(w1250, "", 2, {b_13116}, 2))}; invoke(t19563, NM(12), SITE(12627), t19564, uint32_t(1)); }); });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w1249(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1249(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33970
Value w1410(const Call& c) { (void)c;   const Value S37_13627 = c.fn->held_()[0];  Value a2_13629 = c[0]; Value i_13630 = c[1]; 
return ({ const Value t22693 = a2_13629; ({ const Value t22694[] = {Value(({ double t22695 = (num(get(S37_13627, NM(0), SITE(14658))) - 2.0); (t22695 + (num(i_13630) * 1.3)); })), get(S37_13627, NM(88), SITE(14659))}; invoke(t22693, NM(900), SITE(14660), t22694, uint32_t(2)); }); });
}
// round2 34064
Value f1421(Value x02_13663, Value z0_13664, Value pts3_13665) { Globals& G = *now_; 
{
Value last3_13670 = ({ Value t22740 = pts3_13665; element(t22740, (num(lengthOf(pts3_13665, SITE(14698))) - 1.0)); }); Value t0_13672 = f1422(x02_13663, z0_13664); Value t1_13673 = ({ Value t22741 = element(last3_13670, 0.0); f1422(t22741, element(last3_13670, 1.0)); });
if (((!equal(t0_13672, ({ 0.0; undefined; })) || !equal(t1_13673, ({ 0.0; undefined; }))) && !(equal(t0_13672, t1_13673) && less(({ const Value t22742[] = {Value((num(element(last3_13670, 0.0)) - num(x02_13663))), Value((num(element(last3_13670, 1.0)) - num(z0_13664)))}; call(G.hypot4_1007, undefined, t22742, uint32_t(2)); }), Value(0.6), 0)))) {
{
(void)(pts3_13665 = ({ const Value t22743 = pts3_13665; invoke(t22743, NM(197), SITE(14699), nullptr, uint32_t(0)); }));
if (!equal(t1_13673, ({ 0.0; undefined; }))) {
(void)({ const Value t22744 = pts3_13665; ({ Arr* t22745 = array(3); t22745->push(Value((-1.0))); t22745->push(Value(0.0)); spread(t22745, ({ Value t22746 = element(last3_13670, 0.0); f1424(t1_13673, t22746, element(last3_13670, 1.0)); })); const Value t22745r = invoke(t22744, NM(292), SITE(14700), t22745->a, uint32_t(t22745->n)); keep(t22745); t22745r; }); });
}
if (!equal(t0_13672, ({ 0.0; undefined; }))) {
(void)({ const Value t22747 = pts3_13665; ({ Arr* t22748 = array(1); spread(t22748, ({ const Value t22749 = f1424(t0_13672, x02_13663, z0_13664); invoke(t22749, NM(187), SITE(14701), nullptr, uint32_t(0)); })); const Value t22748r = invoke(t22747, NM(956), SITE(14702), t22748->a, uint32_t(t22748->n)); keep(t22748); t22748r; }); });
}
}
}
}
{
Value l_13681 = Value(array());
Box* x2_13682 = box(x02_13663); Value z2_13683 = z0_13664;
for (Walk t22750(pts3_13665); t22750.next();) { const Value t22751 = listOf(t22750.now()); Value X_13684 = element(t22751, 0.0); Value Z6_13685 = element(t22751, 1.0); Value o_13686 = tail(t22751, 2);
{
if (((((less(({ const Value t22752[] = {z2_13683, Z6_13685}; call(G.min7_1005, undefined, t22752, uint32_t(2)); }), Value(24.8), 0) && less(({ const Value t22753[] = {z2_13683, Z6_13685}; call(G.max7_1006, undefined, t22753, uint32_t(2)); }), Value(25.8), 1)) && less(({ const Value t22754[] = {Value((num(X_13684) - num(x2_13682->v)))}; call(G.abs6_1004, undefined, t22754, uint32_t(1)); }), Value(1.2), 1)) && less(({ const Value t22755[] = {x2_13682->v, X_13684}; call(G.min7_1005, undefined, t22755, uint32_t(2)); }), Value(4.9), 0)) && less(({ const Value t22756[] = {x2_13682->v, X_13684}; call(G.max7_1006, undefined, t22756, uint32_t(2)); }), Value((-10.1)), 1))) {
{
Value g_13687 = ({ const Value t22757 = G.GAPS_1013; ({ const Value t22758[] = {Value(function(w1425, "", 2, {Value(reinterpret_cast<uint64_t>(x2_13682), 0), X_13684}, 2))}; invoke(t22757, NM(478), SITE(14703), t22758, uint32_t(1)); }); });
(void)({ const Value t22759 = l_13681; ({ const Value t22760[] = {listed({g_13687, z2_13683}), listed({g_13687, Z6_13685})}; invoke(t22759, NM(5), SITE(14704), t22760, uint32_t(2)); }); });
}
}
(void)({ const Value t22761 = l_13681; ({ const Value t22762[] = {({ Arr* t22763 = array(3); t22763->push(X_13684); t22763->push(Z6_13685); spread(t22763, o_13686); Value{t22763}; })}; invoke(t22761, NM(5), SITE(14705), t22762, uint32_t(1)); }); });
(void)(x2_13682->v = X_13684);
(void)(z2_13683 = Z6_13685);
}
}
(void)(pts3_13665 = l_13681);
}
Value out9_13666 = Value(array());
Box* x_13668 = box(x02_13663); Box* z_13669 = box(z0_13664);
for (Walk t22764(pts3_13665); t22764.next();) { Value p_13691 = t22764.now();
{
const Value t22765 = listOf(p_13691); Value X_13692 = element(t22765, 0.0); Value Z6_13693 = element(t22765, 1.0); Value lo_13694 = ({ const Value t22766[] = {x_13668->v, X_13692}; call(G.min7_1005, undefined, t22766, uint32_t(2)); }); Value hi_13695 = ({ const Value t22767[] = {x_13668->v, X_13692}; call(G.max7_1006, undefined, t22767, uint32_t(2)); });
if ((((less(z_13669->v, Value(24.75), 1) || less(Z6_13693, Value(24.75), 1)) && less(hi_13695, add(get(G.H_1014, NM(75), SITE(14706)), Value(0.1)), 1)) && less(lo_13694, Value((num(get(G.H_1014, NM(76), SITE(14707))) - 0.1)), 0))) {
{

if (less(({ const Value t22768[] = {f1427(get(G.H_1014, NM(75), SITE(14708)), X_13692, x_13668, z_13669, Z6_13693), f1427(get(G.H_1014, NM(76), SITE(14709)), X_13692, x_13668, z_13669, Z6_13693), ((({ Value t22769 = x_13668->v; less(t22769, get(G.H_1014, NM(75), SITE(14710)), 1); }) && ({ Value t22770 = x_13668->v; less(t22770, get(G.H_1014, NM(76), SITE(14711)), 0); })) ? z_13669->v : Value(0.0)), ((less(X_13692, get(G.H_1014, NM(75), SITE(14712)), 1) && less(X_13692, get(G.H_1014, NM(76), SITE(14713)), 0)) ? Z6_13693 : Value(0.0))}; call(G.max7_1006, undefined, t22768, uint32_t(4)); }), Value(24.75), 1)) {
{
Value p2_13698 = f1426(x_13668->v); Value q2_13699 = f1426(X_13692);
if ((less(z_13669->v, Value(24.75), 1) && (!equal(p2_13698, q2_13699) || (({ Value t22771 = x_13668->v; less(t22771, get(G.H_1014, NM(75), SITE(14714)), 1); }) && ({ Value t22772 = x_13668->v; less(t22772, get(G.H_1014, NM(76), SITE(14715)), 0); }))))) {
(void)({ const Value t22773 = out9_13666; ({ const Value t22774[] = {listed({p2_13698, get(G.H_1014, NM(88), SITE(14716))})}; invoke(t22773, NM(5), SITE(14717), t22774, uint32_t(1)); }); });
}
if ((less(Z6_13693, Value(24.75), 1) && (!equal(p2_13698, q2_13699) || (less(z_13669->v, Value(24.75), 2) && (({ Value t22775 = x_13668->v; less(t22775, get(G.H_1014, NM(75), SITE(14718)), 1); }) && ({ Value t22776 = x_13668->v; less(t22776, get(G.H_1014, NM(76), SITE(14719)), 0); })))))) {
(void)({ const Value t22777 = out9_13666; ({ const Value t22778[] = {listed({q2_13699, get(G.H_1014, NM(88), SITE(14720))})}; invoke(t22777, NM(5), SITE(14721), t22778, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t22779 = out9_13666; ({ const Value t22780[] = {p_13691}; invoke(t22779, NM(5), SITE(14722), t22780, uint32_t(1)); }); });
(void)(x_13668->v = X_13692);
(void)(z_13669->v = Z6_13693);
}
}
return out9_13666;
}
// function 34066
Value w1423(const Call& c) { Globals& G = *now_; (void)c;   const Value x2_13675 = c.fn->held_()[0];  Value t_13677 = c[0]; 
return Value(less(({ const Value t22783[] = {Value((num(x2_13675) - num(t_13677)))}; call(G.abs6_1004, undefined, t22783, uint32_t(1)); }), Value(1.6), 0));
}
// bend3 41502
Value f1540(Value s2_14683, double g_14684) { 
return (truthy(get(s2_14683, NM(1045), SITE(16382))) ? ({ Value t24943 = get(s2_14683, NM(1045), SITE(16379)); f1538(s2_14683, t24943, ({ Value t24942 = get(s2_14683, NM(528), SITE(16380)); add(t24942, Value((g_14684 * num(get(s2_14683, NM(1046), SITE(16381)))))); })); }) : null);
}
// kits 42224
Value f1613(Value L3_15118, Value lv_14957, bool tiny_14968, Value o_14949, double fin2_14959, double fin_14958, bool bare6_14960, double W8_14969, Value ink_14963, Value ctx_14944, Value P14_14961, Value fill_14964, Value base9_14972, Value d_14951, Value tone3_14962, Value p_14952, Value inked2_14998, double u_14970, Value grey_14983, Value edge5_14977, Value sun_14966, Value lum2_14965, Value topL_14975, Value footL_14976, Value rgb8_14982, Value night11_14996) { Globals& G = *now_; 
if (!truthy(L3_15118)) {
return undefined;
}
for (Walk t26024(L3_15118); t26024.next();) { Value q2_15119 = t26024.now();
{
if (truthy(({ const Value t26028 = ({ const bool t26026 = less(get(q2_15119, NM(1097), SITE(17181)), lv_14957, 1); t26026 ? Value(t26026) : ({ const bool t26025 = tiny_14968; !t26025 ? Value(t26025) : get(q2_15119, NM(1097), SITE(17182)); }); }); truthy(t26028) ? t26028 : ({ const Value t26027 = get(o_14949, NM(1098), SITE(17183)); !truthy(t26027) ? t26027 : get(q2_15119, NM(393), SITE(17184)); }); }))) {
continue;
}
double al_15120 = (equal(get(q2_15119, NM(1097), SITE(17186)), Value(2.0)) ? fin2_14959 : (truthy(get(q2_15119, NM(1097), SITE(17185))) ? fin_14958 : 1.0));
if ((al_15120 <= 0.0)) {
continue;
}
if (bare6_14960) {
{
(void)f1589(Value((W8_14969 * 0.8)), Value(0.8), u_14970, ctx_14944, base9_14972);
(void)({ const Value t26029 = ink_14963; set(ctx_14944, NM(140), t26029, SITE(17187)); t26029; });
(void)({ const Value t26030 = ctx_14944; ({ const Value t26031[] = {get(q2_15119, NM(584), SITE(17188))}; invoke(t26030, NM(145), SITE(17189), t26031, uint32_t(1)); }); });
continue;
}
}
if (!truthy(get(q2_15119, NM(30), SITE(17190)))) {
{
if (!truthy(P14_14961)) {
{
if (!truthy(({ const Value t26032 = regex(TX(1505), ""); ({ const Value t26033[] = {get(q2_15119, NM(1067), SITE(17191))}; invoke(t26032, NM(196), SITE(17192), t26033, uint32_t(1)); }); }))) {
(void)f1590(get(q2_15119, NM(584), SITE(17193)), fill_14964, Value((W8_14969 * 0.7)), Value((0.6 * al_15120)), base9_14972, ctx_14944, P14_14961, grey_14983, edge5_14977, ink_14963, u_14970);
}
continue;
}
}
if (equal(get(q2_15119, NM(1067), SITE(17194)), TX(1431))) {
{
(void)f1605(get(q2_15119, NM(584), SITE(17195)), (W8_14969 * 0.8), (0.9 * al_15120), undefined, P14_14961, fill_14964, base9_14972, ctx_14944, o_14949, lv_14957, d_14951, edge5_14977, grey_14983, ink_14963, u_14970, sun_14966, lum2_14965, topL_14975, footL_14976, rgb8_14982);
continue;
}
}
if (equal(get(q2_15119, NM(1067), SITE(17196)), TX(1345))) {
{
(void)({ const double t26034 = (num(base9_14972) * al_15120); set(ctx_14944, NM(163), Value(t26034), SITE(17197)); t26034; });
(void)({ const Value t26035 = TX(1506); set(ctx_14944, NM(49), t26035, SITE(17198)); t26035; });
(void)({ const Value t26036 = ctx_14944; ({ const Value t26037[] = {get(q2_15119, NM(584), SITE(17199))}; invoke(t26036, NM(143), SITE(17200), t26037, uint32_t(1)); }); });
continue;
}
}
if (truthy(({ const Value t26039 = ({ const bool t26038 = equal(element(get(q2_15119, NM(1067), SITE(17201)), 0.0), TX(1507)); !t26038 ? Value(t26038) : get(o_14949, NM(1016), SITE(17202)); }); !truthy(t26039) ? t26039 : get(d_14951, NM(241), SITE(17203)); }))) {
{
(void)({ const Value t26040 = ctx_14944; invoke(t26040, NM(54), SITE(17204), nullptr, uint32_t(0)); });
(void)({ const Value t26041 = base9_14972; set(ctx_14944, NM(163), t26041, SITE(17205)); t26041; });
(void)({ const Value t26045 = ({ const Value t26042[] = {({ const Value t26043 = get(q2_15119, NM(1067), SITE(17206)); ({ const Value t26044[] = {Value(1.0)}; invoke(t26043, NM(197), SITE(17207), t26044, uint32_t(1)); }); })}; call(tone3_14962, undefined, t26042, uint32_t(1)); }); set(ctx_14944, NM(49), t26045, SITE(17208)); t26045; });
(void)({ const Value t26046 = ctx_14944; ({ const Value t26047[] = {get(q2_15119, NM(584), SITE(17209))}; invoke(t26046, NM(143), SITE(17210), t26047, uint32_t(1)); }); });
(void)({ const Value t26048 = ctx_14944; ({ const Value t26049[] = {get(q2_15119, NM(584), SITE(17211))}; invoke(t26048, NM(262), SITE(17212), t26049, uint32_t(1)); }); });
Value m3_15125 = ({ Value t26050 = get(p_14952, NM(906), SITE(17213)); f1502(t26050, d_14951, Jmin(3.0, (1500.0 / num(get(d_14951, NM(11), SITE(17214))))), undefined, MISSING); });
if (truthy(m3_15125)) {
(void)f1601(m3_15125, 1.0, ctx_14944, base9_14972, o_14949, P14_14961, sun_14966, lum2_14965);
}
(void)({ const Value t26051 = ctx_14944; invoke(t26051, NM(61), SITE(17215), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(element(get(q2_15119, NM(1067), SITE(17216)), 0.0), TX(1507))) {
{
(void)({ Value t26055 = get(q2_15119, NM(584), SITE(17217)); f1605(t26055, (W8_14969 * 0.5), (0.35 * al_15120), ({ const Value t26052[] = {({ const Value t26053 = get(q2_15119, NM(1067), SITE(17218)); ({ const Value t26054[] = {Value(1.0)}; invoke(t26053, NM(197), SITE(17219), t26054, uint32_t(1)); }); })}; call(tone3_14962, undefined, t26052, uint32_t(1)); }), P14_14961, fill_14964, base9_14972, ctx_14944, o_14949, lv_14957, d_14951, edge5_14977, grey_14983, ink_14963, u_14970, sun_14966, lum2_14965, topL_14975, footL_14976, rgb8_14982); });
continue;
}
}
if (equal(get(q2_15119, NM(1067), SITE(17220)), TX(1508))) {
{
if (truthy(get(P14_14961, NM(429), SITE(17221)))) {
(void)({ Value t26057 = get(q2_15119, NM(584), SITE(17222)); f1605(t26057, (W8_14969 * 0.8), (0.9 * al_15120), ({ const Value t26056[] = {get(P14_14961, NM(429), SITE(17223))}; call(tone3_14962, undefined, t26056, uint32_t(1)); }), P14_14961, fill_14964, base9_14972, ctx_14944, o_14949, lv_14957, d_14951, edge5_14977, grey_14983, ink_14963, u_14970, sun_14966, lum2_14965, topL_14975, footL_14976, rgb8_14982); });
}
continue;
}
}
if (equal(get(q2_15119, NM(1067), SITE(17224)), TX(1509))) {
{
(void)({ Value t26060 = get(q2_15119, NM(584), SITE(17225)); f1605(t26060, (W8_14969 * 0.8), (0.9 * al_15120), ({ const Value t26058[] = {({ const Value t26059 = get(P14_14961, NM(1038), SITE(17226)); truthy(t26059) ? t26059 : TX(211); })}; call(tone3_14962, undefined, t26058, uint32_t(1)); }), P14_14961, fill_14964, base9_14972, ctx_14944, o_14949, lv_14957, d_14951, edge5_14977, grey_14983, ink_14963, u_14970, sun_14966, lum2_14965, topL_14975, footL_14976, rgb8_14982); });
continue;
}
}
(void)({ const double t26062 = ({ double t26061 = (num(base9_14972) * al_15120); (t26061 * (equal(get(q2_15119, NM(1067), SITE(17227)), TX(1510)) ? 0.62 : 1.0)); }); set(ctx_14944, NM(163), Value(t26062), SITE(17228)); t26062; });
(void)({ const Value t26063 = f1611(get(q2_15119, NM(1067), SITE(17229)), q2_15119, night11_14996, ctx_14944, tone3_14962); set(ctx_14944, NM(49), t26063, SITE(17230)); t26063; });
(void)({ const Value t26064 = ctx_14944; ({ const Value t26065[] = {get(q2_15119, NM(584), SITE(17231))}; invoke(t26064, NM(143), SITE(17232), t26065, uint32_t(1)); }); });
(void)({ double t26066 = (W8_14969 * (equal(get(q2_15119, NM(1097), SITE(17233)), Value(2.0)) ? 0.5 : 0.65)); f1589(Value(t26066), Value(((equal(get(q2_15119, NM(1097), SITE(17234)), Value(2.0)) ? 0.6 : 0.8) * al_15120)), u_14970, ctx_14944, base9_14972); });
(void)({ const Value t26069 = (truthy(({ const Value t26067 = regex(TX(1512), ""); ({ const Value t26068[] = {get(q2_15119, NM(1067), SITE(17235))}; invoke(t26067, NM(196), SITE(17236), t26068, uint32_t(1)); }); })) ? inked2_14998 : TX(1511)); set(ctx_14944, NM(140), t26069, SITE(17237)); t26069; });
(void)({ const Value t26070 = ctx_14944; ({ const Value t26071[] = {get(q2_15119, NM(584), SITE(17238))}; invoke(t26070, NM(145), SITE(17239), t26071, uint32_t(1)); }); });
continue;
}
}
double px4_15121 = (num(get(q2_15119, NM(30), SITE(17240))) * u_14970); Value dark4_15122 = ({ const Value t26072 = regex(TX(1512), ""); ({ const Value t26073[] = {get(q2_15119, NM(1067), SITE(17241))}; invoke(t26072, NM(196), SITE(17242), t26073, uint32_t(1)); }); }); Value T4_15123 = ({ const Value t26083 = ({ Value t26075; t26075 = ({ const Value t26077 = ({ Value t26076 = G.STUFF_1153; element(t26076, get(q2_15119, NM(1067), SITE(17243))); }); if (t26077.none()) goto L26074; element(t26077, 1.0); }); L26074: t26075; }); truthy(t26083) ? t26083 : (equal(get(q2_15119, NM(1067), SITE(17250)), TX(1431)) ? (truthy(P14_14961) ? listed({({ const Value t26078[] = {get(P14_14961, NM(110), SITE(17244)), TX(1483), Value(0.55)}; call(G.mix4_1171, undefined, t26078, uint32_t(3)); }), ({ const Value t26079[] = {get(P14_14961, NM(110), SITE(17245)), TX(1483), Value(0.12)}; call(G.mix4_1171, undefined, t26079, uint32_t(3)); }), ({ const Value t26080[] = {get(P14_14961, NM(110), SITE(17246)), TX(259), Value(0.4)}; call(G.mix4_1171, undefined, t26080, uint32_t(3)); })}) : null) : listed({({ const Value t26081[] = {get(q2_15119, NM(1067), SITE(17247)), TX(1483), Value(0.5)}; call(G.mix4_1171, undefined, t26081, uint32_t(3)); }), get(q2_15119, NM(1067), SITE(17248)), ({ const Value t26082[] = {get(q2_15119, NM(1067), SITE(17249)), TX(259), Value(0.45)}; call(G.mix4_1171, undefined, t26082, uint32_t(3)); })})); });
(void)({ const Value t26084 = (truthy(get(q2_15119, NM(40), SITE(17251))) ? TX(72) : TX(657)); set(ctx_14944, NM(139), t26084, SITE(17252)); t26084; });
(void)({ const double t26085 = (num(base9_14972) * al_15120); set(ctx_14944, NM(163), Value(t26085), SITE(17253)); t26085; });
if (!truthy(P14_14961)) {
{
if ((px4_15121 > 2.2)) {
{
(void)({ const Value t26086 = ink_14963; set(ctx_14944, NM(140), t26086, SITE(17254)); t26086; });
(void)({ const Value t26087 = get(q2_15119, NM(30), SITE(17255)); set(ctx_14944, NM(144), t26087, SITE(17256)); t26087; });
(void)({ const Value t26088 = ctx_14944; ({ const Value t26089[] = {get(q2_15119, NM(584), SITE(17257))}; invoke(t26088, NM(145), SITE(17258), t26089, uint32_t(1)); }); });
(void)({ const Value t26090 = fill_14964; set(ctx_14944, NM(140), t26090, SITE(17259)); t26090; });
(void)({ const double t26091 = (num(get(q2_15119, NM(30), SITE(17260))) - (1.2 / u_14970)); set(ctx_14944, NM(144), Value(t26091), SITE(17261)); t26091; });
(void)({ const Value t26092 = ctx_14944; ({ const Value t26093[] = {get(q2_15119, NM(584), SITE(17262))}; invoke(t26092, NM(145), SITE(17263), t26093, uint32_t(1)); }); });
}
} else {
{
(void)f1589(Value(0.8), Value((0.6 * al_15120)), u_14970, ctx_14944, base9_14972);
(void)({ const Value t26094 = ink_14963; set(ctx_14944, NM(140), t26094, SITE(17264)); t26094; });
(void)({ const Value t26095 = ctx_14944; ({ const Value t26096[] = {get(q2_15119, NM(584), SITE(17265))}; invoke(t26095, NM(145), SITE(17266), t26096, uint32_t(1)); }); });
}
}
(void)({ const Value t26097 = TX(72); set(ctx_14944, NM(139), t26097, SITE(17267)); t26097; });
continue;
}
}
if ((px4_15121 < 1.7)) {
{
(void)({ const Value t26099 = ({ const Value t26098[] = {element(T4_15123, 1.0)}; call(tone3_14962, undefined, t26098, uint32_t(1)); }); set(ctx_14944, NM(140), t26099, SITE(17268)); t26099; });
(void)({ const double t26100 = Jmax(num(get(q2_15119, NM(30), SITE(17269))), (0.55 / u_14970)); set(ctx_14944, NM(144), Value(t26100), SITE(17270)); t26100; });
(void)({ const Value t26101 = ctx_14944; ({ const Value t26102[] = {get(q2_15119, NM(584), SITE(17271))}; invoke(t26101, NM(145), SITE(17272), t26102, uint32_t(1)); }); });
(void)({ const Value t26103 = TX(72); set(ctx_14944, NM(139), t26103, SITE(17273)); t26103; });
continue;
}
}
(void)({ const Value t26105 = (truthy(dark4_15122) ? inked2_14998 : ({ const Value t26104[] = {TX(1481)}; call(tone3_14962, undefined, t26104, uint32_t(1)); })); set(ctx_14944, NM(140), t26105, SITE(17274)); t26105; });
(void)({ const Value t26106 = add(get(q2_15119, NM(30), SITE(17275)), Value(Jmin(0.5, (0.9 / u_14970)))); set(ctx_14944, NM(144), t26106, SITE(17276)); t26106; });
(void)({ const Value t26107 = ctx_14944; ({ const Value t26108[] = {get(q2_15119, NM(584), SITE(17277))}; invoke(t26107, NM(145), SITE(17278), t26108, uint32_t(1)); }); });
(void)({ const Value t26110 = ({ const Value t26109[] = {element(T4_15123, 0.0)}; call(tone3_14962, undefined, t26109, uint32_t(1)); }); set(ctx_14944, NM(140), t26110, SITE(17279)); t26110; });
(void)({ const Value t26111 = get(q2_15119, NM(30), SITE(17280)); set(ctx_14944, NM(144), t26111, SITE(17281)); t26111; });
(void)({ const Value t26112 = ctx_14944; ({ const Value t26113[] = {get(q2_15119, NM(584), SITE(17282))}; invoke(t26112, NM(145), SITE(17283), t26113, uint32_t(1)); }); });
double h4_15124 = (num(get(q2_15119, NM(30), SITE(17284))) * 0.13);
(void)({ const Value t26114 = ctx_14944; invoke(t26114, NM(54), SITE(17285), nullptr, uint32_t(0)); });
(void)({ const Value t26115 = ctx_14944; ({ const Value t26116[] = {Value((num(element(get(q2_15119, NM(97), SITE(17286)), 0.0)) * h4_15124)), Value((num(element(get(q2_15119, NM(97), SITE(17287)), 1.0)) * h4_15124))}; invoke(t26115, NM(165), SITE(17288), t26116, uint32_t(2)); }); });
(void)({ const Value t26118 = ({ const Value t26117[] = {element(T4_15123, 1.0)}; call(tone3_14962, undefined, t26117, uint32_t(1)); }); set(ctx_14944, NM(140), t26118, SITE(17289)); t26118; });
(void)({ const double t26119 = (num(get(q2_15119, NM(30), SITE(17290))) * 0.66); set(ctx_14944, NM(144), Value(t26119), SITE(17291)); t26119; });
(void)({ const Value t26120 = ctx_14944; ({ const Value t26121[] = {get(q2_15119, NM(584), SITE(17292))}; invoke(t26120, NM(145), SITE(17293), t26121, uint32_t(1)); }); });
if ((px4_15121 > 3.0)) {
{
(void)({ const Value t26122 = ctx_14944; ({ const Value t26123[] = {Value(((num(element(get(q2_15119, NM(97), SITE(17294)), 0.0)) * h4_15124) * 0.7)), Value(((num(element(get(q2_15119, NM(97), SITE(17295)), 1.0)) * h4_15124) * 0.7))}; invoke(t26122, NM(165), SITE(17296), t26123, uint32_t(2)); }); });
(void)({ const Value t26125 = ({ const Value t26124[] = {element(T4_15123, 2.0)}; call(tone3_14962, undefined, t26124, uint32_t(1)); }); set(ctx_14944, NM(140), t26125, SITE(17297)); t26125; });
(void)({ const double t26126 = (num(get(q2_15119, NM(30), SITE(17298))) * 0.24); set(ctx_14944, NM(144), Value(t26126), SITE(17299)); t26126; });
(void)({ const Value t26127 = ctx_14944; ({ const Value t26128[] = {get(q2_15119, NM(584), SITE(17300))}; invoke(t26127, NM(145), SITE(17301), t26128, uint32_t(1)); }); });
}
}
(void)({ const Value t26129 = ctx_14944; invoke(t26129, NM(61), SITE(17302), nullptr, uint32_t(0)); });
(void)({ const Value t26130 = TX(72); set(ctx_14944, NM(139), t26130, SITE(17303)); t26130; });
}
}
return undefined;
}
// h4 45376
Value f1681(double q2_16039, Value H6_15983, Value near13_16001, Box* i_16033, Value N8_16027) { Globals& G = *now_; 
return ({ const Value t28249[] = {get(H6_15983, NM(86), SITE(18417)), Value(((3200.0 + (num(get(near13_16001, NM(1168), SITE(18418))) * 16.0)) + q2_16039)), ({ Value t28250 = i_16033->v; add(t28250, Value((num(get(N8_16027, NM(97), SITE(18419))) * 7919.0))); })}; call(G.hash_29, undefined, t28249, uint32_t(3)); });
}
// function 49671
Value w1781(const Call& c) { (void)c;   const Value c2_16717 = c.fn->held_()[0];  Value p_16834 = c[0]; Value x_16835 = c[1]; Value y_16836 = c[2]; Value k_16837 = c[3]; 
if (equal(get(p_16834, NM(117), SITE(19229)), TX(80))) {
(void)f1779(p_16834, x_16835, y_16836, k_16837, 1.0, c2_16717);
}
return undefined;
}
// grass3 50274
bool f1863(Value q2_17239) { 
return (less(get(q2_17239, NM(485), SITE(19691)), Value(0.55), 1) && less(get(q2_17239, NM(1290), SITE(19692)), Value(3.4), 1));
}
Value w1863(const Call& c) { (void)c;  return Value(f1863(c[0])); }
// cirrus 52319
Value f1931(Value deg_18229, Value tan_18230, Box* time_17926, Value st4_17914, Box* k_17931, Box* dz_17924, Box* f3_17932, Box* s2_17934, Box* carX_17942, Value box10_17912, Box* right_17946, Value world_17913, Box* L3_17968, Box* PX_17947, Box* yh_17944, Box* c2_17911, Box* here3_17939) { Globals& G = *now_; 
double z_18231 = 34000.0; double G15_18232 = 9000.0; double drift_18233 = ({ double t32968 = (num(time_17926->v) * 9.0); (t32968 + (num(get(st4_17914, NM(104), SITE(21334))) * 14000.0)); }); double more7_18234 = (2.0 + std::ceil(((({ double t32969 = ((210.0 * num(k_17931->v)) / 11.0); (t32969 * num(add(Value(z_18231), dz_17924->v))); }) / num(f3_17932->v)) / G15_18232))); double a2_18235 = (std::floor((({ Value t32971 = add(s2_17934->v, Value(drift_18233)); (num(t32971) - (({ double t32970 = (num(carX_17942->v) - num(get(box10_17912, NM(0), SITE(21335)))); (t32970 * num(add(Value(z_18231), dz_17924->v))); }) / num(f3_17932->v))); }) / G15_18232)) - more7_18234); double b_18236 = (std::ceil((num(({ Value t32973 = add(s2_17934->v, Value(drift_18233)); add(t32973, Value((({ double t32972 = (num(right_17946->v) - num(carX_17942->v)); (t32972 * num(add(Value(z_18231), dz_17924->v))); }) / num(f3_17932->v)))); })) / G15_18232)) + more7_18234); double lean5_18237 = (0.06 + (0.1 * num(({ const Value t32974[] = {get(world_17913, NM(86), SITE(21336)), Value(920.0), Value(std::floor((num(get(st4_17914, NM(104), SITE(21337))) / 24.0)))}; call(G.hash_29, undefined, t32974, uint32_t(3)); }))));
{ Box* i_18238 = box(Value(a2_18235));
for (bool t32975 = false;; t32975 = true) { if (t32975) { i_18238 = box(i_18238->v); (i_18238->v = Value((num(i_18238->v) + 1.0)));
 } if (!less(i_18238->v, Value(b_18236), 2)) break;
{ Box* j_18239 = box(Value(0.0));
for (bool t32976 = false;; t32976 = true) { if (t32976) { j_18239 = box(j_18239->v); (j_18239->v = Value((num(j_18239->v) + 1.0)));
 } if (!less(j_18239->v, Value(4.0), 0)) break;
{
Value come_18241 = ({ const Value t32977[] = {Value((({ double t32978 = (num(get(L3_17968->v, NM(407), SITE(21338))) * 1.1); (t32978 - num(f1932(0.0, world_17913, i_18238, j_18239))); }) / 0.25))}; call(G.clamp_25, undefined, t32977, uint32_t(1)); });
if (less(come_18241, Value(0.0), 2)) {
continue;
}
Value X_18242 = f2154(Value(((num(({ Value t32979 = i_18238->v; add(t32979, f1932(1.0, world_17913, i_18238, j_18239)); })) * G15_18232) - drift_18233)), Value(z_18231), carX_17942, s2_17934, f3_17932, dz_17924); double Y2_18243 = (num(yh_17944->v) - ({ double t32980 = (num(yh_17944->v) - num(get(box10_17912, NM(33), SITE(21339)))); (t32980 * (0.34 + (0.62 * num(f1932(2.0, world_17913, i_18238, j_18239))))); })); double W8_18244 = (((60.0 + (150.0 * num(f1932(3.0, world_17913, i_18238, j_18239)))) * num(k_17931->v)) / 11.0);
if ((({ Value t32981 = add(X_18242, Value(W8_18244)); less(t32981, get(box10_17912, NM(0), SITE(21340)), 0); }) || less(Value((num(X_18242) - W8_18244)), right_17946->v, 1))) {
continue;
}
const Value t32987 = listOf(({ const Value t32982 = L3_17968->v; ({ const Value t32983[] = {({ const Value t32984[] = {({ const Value t32985[] = {X_18242, get(box10_17912, NM(0), SITE(21341)), right_17946->v}; call(G.clamp_25, undefined, t32985, uint32_t(3)); })}; call(tan_18230, undefined, t32984, uint32_t(1)); }), ({ const Value t32986[] = {Value(Y2_18243)}; call(deg_18229, undefined, t32986, uint32_t(1)); }), Value(1.0)}; invoke(t32982, NM(171), SITE(21342), t32983, uint32_t(3)); }); })); Value rim4_18245 = element(t32987, 1.0); Value g_18246 = ({ const Value t32988 = c2_17911->v; ({ const Value t32989[] = {Value((num(X_18242) - W8_18244)), Value(0.0), add(X_18242, Value(W8_18244)), Value(0.0)}; invoke(t32988, NM(233), SITE(21343), t32989, uint32_t(4)); }); }); double A4_18247 = ({ double t32995 = ({ double t32992 = ({ double t32991 = ({ double t32990 = (0.2 * num(come_18241)); (t32990 * (0.5 + (0.5 * num(f1932(4.0, world_17913, i_18238, j_18239))))); }); (t32991 * (1.0 - (0.6 * num(get(L3_17968->v, NM(300), SITE(21344)))))); }); (t32992 * (1.0 - num(get(L3_17968->v, NM(1129), SITE(21345))))); }); (t32995 * (1.0 - num(({ const Value t32993[] = {({ const Value t32994 = get(here3_17939->v, NM(175), SITE(21346)); truthy(t32994) ? t32994 : Value(0.0); }), Value(0.0), Value(0.5)}; call(G.ease_28, undefined, t32993, uint32_t(3)); })))); });
(void)({ const Value t32996 = g_18246; ({ const Value t32997[] = {Value(0.0), ({ const Value t32998[] = {rim4_18245, Value(0.0)}; call(G.css_1468, undefined, t32998, uint32_t(2)); })}; invoke(t32996, NM(234), SITE(21347), t32997, uint32_t(2)); }); });
(void)({ const Value t32999 = g_18246; ({ const Value t33000[] = {Value(0.35), ({ const Value t33001[] = {rim4_18245, Value(A4_18247)}; call(G.css_1468, undefined, t33001, uint32_t(2)); })}; invoke(t32999, NM(234), SITE(21348), t33000, uint32_t(2)); }); });
(void)({ const Value t33002 = g_18246; ({ const Value t33003[] = {Value(0.6), ({ const Value t33004[] = {rim4_18245, Value((A4_18247 * 0.7))}; call(G.css_1468, undefined, t33004, uint32_t(2)); })}; invoke(t33002, NM(234), SITE(21349), t33003, uint32_t(2)); }); });
(void)({ const Value t33005 = g_18246; ({ const Value t33006[] = {Value(1.0), ({ const Value t33007[] = {rim4_18245, Value(0.0)}; call(G.css_1468, undefined, t33007, uint32_t(2)); })}; invoke(t33005, NM(234), SITE(21350), t33006, uint32_t(2)); }); });
(void)({ const Value t33008 = g_18246; set(c2_17911->v, NM(140), t33008, SITE(21351)); t33008; });
{ double e_18249 = 0.0;
for (; (e_18249 < 4.0); (e_18249 = (e_18249 + 1.0))) {
{
double o_18250 = ((({ double t33010 = (e_18249 - 1.5); (t33010 * (1.6 + (3.0 * num(f1932(5.0, world_17913, i_18238, j_18239))))); }) * num(k_17931->v)) / 14.0); double h0_18251 = ((W8_18244 * lean5_18237) * (0.6 + (0.8 * num(({ const Value t33011[] = {get(world_17913, NM(86), SITE(21352)), Value(928.0), ({ double t33012 = (num(i_18238->v) * 9.0); add(Value(t33012), j_18239->v); }), Value(e_18249)}; call(G.hash_29, undefined, t33011, uint32_t(4)); })))));
(void)({ Value t33016 = c2_17911->v; ({ const double t33015 = (((0.7 + (1.7 * num(({ const Value t33013[] = {get(world_17913, NM(86), SITE(21353)), Value(929.0), ({ double t33014 = (num(i_18238->v) * 9.0); add(Value(t33014), j_18239->v); }), Value(e_18249)}; call(G.hash_29, undefined, t33013, uint32_t(4)); })))) * num(k_17931->v)) / 14.0); set(t33016, NM(144), Value(t33015), SITE(21354)); t33015; }); });
(void)({ const Value t33017 = c2_17911->v; invoke(t33017, NM(141), SITE(21355), nullptr, uint32_t(0)); });
(void)({ const Value t33018 = c2_17911->v; ({ const Value t33019[] = {Value((num(X_18242) - W8_18244)), Value(((Y2_18243 + (o_18250 * 0.5)) + (h0_18251 * 0.4)))}; invoke(t33018, NM(148), SITE(21356), t33019, uint32_t(2)); }); });
(void)({ const Value t33020 = c2_17911->v; ({ const Value t33021[] = {Value((num(X_18242) - (W8_18244 * 0.1))), Value((Y2_18243 + o_18250)), add(X_18242, Value(W8_18244)), Value(((Y2_18243 + (o_18250 * 1.7)) - h0_18251))}; invoke(t33020, NM(329), SITE(21357), t33021, uint32_t(4)); }); });
(void)({ const Value t33022 = c2_17911->v; invoke(t33022, NM(145), SITE(21358), nullptr, uint32_t(0)); });
}
} }
}
} }
} }
return undefined;
}
// function 53423
Value w1987(const Call& c) { (void)c;   Box* c2_17911 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t34348 = c2_17911->v; invoke(t34348, NM(143), SITE(22119), nullptr, uint32_t(0)); });
}
// r 53647
Value f2014(Value n3_18900, Value a2_18901, Value i_18883) { Globals& G = *now_; if (missing(a2_18901)) a2_18901 = Value(0.0); 
return ({ const Value t35204[] = {get(i_18883, NM(86), SITE(22611)), n3_18900, a2_18901}; call(G.hash_29, undefined, t35204, uint32_t(3)); });
}
Value w2014(const Call& c) { (void)c; const Value i_18883 = c.fn->held_()[0]; return Value(f2014(c[0], c[1], i_18883)); }
// tone 55392
Value w2132(const Call& c) { Globals& G = *now_; (void)c;   const double kin4_19685 = num(c.fn->held_()[0]); Box* tone3_18008 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value z_19681 = c.fn->held_()[2]; Box* L3_17968 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value o_19680 = c.fn->held_()[4]; Box* ground4_18001 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* airy2_18006 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value st4_17914 = c.fn->held_()[7]; Box* here3_17939 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value h5_19717 = c[0]; 
return ({ const Value t37182[] = {f2125(h5_19717, kin4_19685, tone3_18008, z_19681, L3_17968, o_19680, ground4_18001, airy2_18006, st4_17914, here3_17939)}; call(G.css_1468, undefined, t37182, uint32_t(1)); });
}
// now4 52004
Value f2166(Value q2_19970, Box* doy_17957) { 
return (equal(Value(kindOf(q2_19970)), TX(98)) ? ({ const Value t37762[] = {doy_17957->v}; call(q2_19970, undefined, t37762, uint32_t(1)); }) : q2_19970);
}
Value w2166(const Call& c) { (void)c; Box* doy_17957 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2166(c[0], doy_17957)); }
// thing 52583
Value w2220(const Call& c) { (void)c;   Box* f3_17932 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_17924 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_17947 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PY_17948 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_17913 = c.fn->held_()[4]; Box* land_17929 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* airy2_18006 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* tone3_18008 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* L3_17968 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value MATS_17995 = c.fn->held_()[9]; const Value line__18005 = c.fn->held_()[10]; Box* win3_17988 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* c2_17911 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* time_17926 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* bot_17945 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* big3_18012 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* here3_17939 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* turn5_17928 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value box10_17912 = c.fn->held_()[18]; Box* right_17946 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* hour_17984 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* k_17931 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* carX_17942 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* s2_17934 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* yh_17944 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* H0_17941 = reinterpret_cast<Box*>(c.fn->held_()[25].b); const Value st4_17914 = c.fn->held_()[26]; Box* ground4_18001 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* gone__17927 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* keep4_18019 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* sunX_17953 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* view10_17949 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* along3_18118 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* inTunnel_18025 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* v_17921 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* vel_17920 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* X02_18043 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* X12_18044 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* line8_18004 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* pale2_18003 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* white2_17962 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* here__17966 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sky2_17950 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* lamps3_17981 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* lampK_17978 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* glare_17983 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* thick_17985 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* dew_18011 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* doy_17957 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* sunEl_17951 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* bare6_17959 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* autumn2_17958 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* snow2_17960 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* ra_17963 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* rb_17964 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* rt_17965 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* RG_17925 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* now4_17990 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* own8_17919 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* len_17930 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* water5_18024 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* seaNow_18033 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* FARS2_18038 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* motor_18039 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* across2_18079 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* frost_17998 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* dry6_17999 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* rock3_18002 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* smear_18009 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* ride4_18155 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* veh_18157 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* folk3_18111 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* lives_18107 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* herd_18115 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* animal_18113 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* stroll2_18112 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* looks_18110 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* dust2_18116 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* blinkOn_18117 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* headlamp_18159 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* near13_18051 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* clearOf_18058 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* kit__18015 = reinterpret_cast<Box*>(c.fn->held_()[82].b);  Value q2_20166 = c[0]; 
return f2013(q2_20166, f3_17932, dz_17924, PX_17947, PY_17948, world_17913, land_17929, airy2_18006, tone3_18008, L3_17968, MATS_17995, line__18005, win3_17988, c2_17911, time_17926, bot_17945, big3_18012, here3_17939, turn5_17928, box10_17912, right_17946, hour_17984, k_17931, carX_17942, s2_17934, yh_17944, H0_17941, st4_17914, ground4_18001, gone__17927, keep4_18019, sunX_17953, view10_17949, along3_18118, inTunnel_18025, v_17921, vel_17920, X02_18043, X12_18044, line8_18004, pale2_18003, white2_17962, here__17966, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, across2_18079, frost_17998, dry6_17999, rock3_18002, smear_18009, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, near13_18051, clearOf_18058, kit__18015);
}
// own9 52689
Value f2228(Value k2_20221, Value R3_20181, Box* land_17929, Box* n3_20175, Box* f3_17932, double i0_20178) { 
return ({ Value t38099 = get(R3_20181, NM(439), SITE(24308)); element(t38099, ({ const Value t38097 = land_17929->v; ({ const Value t38098[] = {n3_20175->v, f3_17932->v, add(Value(i0_20178), k2_20221)}; invoke(t38097, NM(1364), SITE(24309), t38098, uint32_t(3)); }); })); });
}
// function 55848
Value w2266(const Call& c) { (void)c;   const Value T5_20413 = c.fn->held_()[0]; const Value x_20405 = c.fn->held_()[1]; const Value dir_20398 = c.fn->held_()[2]; const double lean5_20416 = num(c.fn->held_()[3]);  Value a2_20435 = c[0]; 
return ({ const Value t38299 = listed({get(T5_20413, NM(611), SITE(24459)), get(T5_20413, NM(612), SITE(24460))}); ({ const Value t38300[] = {Value(function(w2267, "", 1, {x_20405, dir_20398, a2_20435, Value(lean5_20416)}, 2))}; invoke(t38299, NM(41), SITE(24461), t38300, uint32_t(1)); }); });
}
// function 58824
Value w2323(const Call& c) { (void)c;   const Value front6_20736 = c.fn->held_()[0]; const Value t_20740 = c.fn->held_()[1];   
return listed({front6_20736, t_20740});
}
// dim11 60998
Value f2411(Value q2_21449, Value css11_21437, Value mixc14_21438, Value K_21431, Value o_21435, Value L3_21439) { 
return ({ const Value t40375[] = {({ const Value t40376[] = {({ const Value t40377 = K_21431; ({ const Value t40378[] = {get(o_21435, NM(88), SITE(25830)), ({ const Value t40379 = L3_21439; ({ const Value t40380[] = {q2_21449}; invoke(t40379, NM(237), SITE(25831), t40380, uint32_t(1)); }); })}; invoke(t40377, NM(256), SITE(25832), t40378, uint32_t(2)); }); }), get(L3_21439, NM(63), SITE(25833)), Value((0.5 * (1.0 - num(get(L3_21439, NM(231), SITE(25834))))))}; call(mixc14_21438, undefined, t40376, uint32_t(3)); })}; call(css11_21437, undefined, t40375, uint32_t(1)); });
}
// function 61410
Value w2456(const Call& c) { (void)c;   const double w_21652 = num(c.fn->held_()[0]); const double g_21660 = num(c.fn->held_()[1]);  Value b_21672 = c[0]; 
return listed({listed({Value(((w_21652 - g_21660) + 0.7)), b_21672}), listed({Value((w_21652 - 0.7)), b_21672})});
}
// function 65859
Value w2486(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_21907 = c.fn->held_()[0]; const Value d_21908 = c.fn->held_()[1];  Value P14_21909 = c[0]; Value r_21910 = c[1]; Value i_21911 = c[2]; Value X_21912 = c[3]; Value Q_21913 = c[4]; Value K2_21914 = c[5]; Value on13_21915 = c[6]; 
Value town2_21916 = ({ const Value t41390[] = {K2_21914, X_21912}; call(G.townAt_264, undefined, t41390, uint32_t(2)); }); Value sorts_21917 = listed({Value(3.0), Value(5.0), Value(7.0), Value(5.0), Value(3.0), Value(7.0)}); Value own8_21918 = ({ const Value t41392 = ({ const Value t41391[] = {get(K2_21914, NM(101), SITE(26427)), town2_21916, Value(26.0), Value(18.0), Value(4.0)}; call(G.once_263, undefined, t41391, uint32_t(5)); }); ({ const Value t41393[] = {i_21911}; invoke(t41392, NM(334), SITE(26428), t41393, uint32_t(1)); }); }); double turn5_21919 = double(i32((num(({ const Value t41394[] = {get(get(K2_21914, NM(101), SITE(26429)), NM(86), SITE(26430)), Value(1911.0), Value(double(i32(num(get(town2_21916, NM(64), SITE(26431)))) | i32(0.0)))}; call(G.hash_29, undefined, t41394, uint32_t(3)); })) * 16.0)) | i32(0.0)); Value o_21920 = (equal(own8_21918, Value(6.0)) ? Value(4.0) : (equal(own8_21918, Value(11.0)) ? Value(6.0) : (less(own8_21918, Value(0.0), 3) ? Value(((Jmod(num(own8_21918), 3.0) == 1.0) ? 1.0 : (equal(own8_21918, Value(9.0)) ? 2.0 : 0.0))) : element(sorts_21917, Jmod((Jmod(num(i_21911), 6.0) + 6.0), 6.0))))); Value C5_21921 = ({ Value t41396 = G.NEON2_1728; element(t41396, ({ Value t41395 = G.COLS2_1761; element(t41395, Jmod((Jmod(num(i_21911), 6.0) + 6.0), 6.0)); })); }); Value D9_21922 = ({ Value t41398 = G.NEON2_1728; element(t41398, ({ Value t41397 = G.COLS2_1761; element(t41397, Jmod((Jmod(((num(i_21911) * 5.0) + 2.0), 6.0) + 6.0), 6.0)); })); });
if (less(o_21920, Value(3.0), 0)) {
{
double h4_21923 = (10.0 + (4.0 * num(({ const Value t41399[] = {Value(1.0)}; call(r_21910, undefined, t41399, uint32_t(1)); })))); Value n3_21924 = ({ Value t41402 = G.NAMES6_1937; element(t41402, Jmod(({ double t41401 = ({ Value t41400 = add(own8_21918, Value(turn5_21919)); (num(t41400) - double(less(own8_21918, Value(6.0), 1))); }); (t41401 - double(less(own8_21918, Value(11.0), 1))); }), 16.0)); });
(void)f2481(K2_21914, P14_21909, 1.0, 23.0, h4_21923, C5_21921, D9_21922, n3_21924, Value(double(i32(num(i_21911)) & i32(1023.0))));
if (equal(o_21920, Value(1.0))) {
{
(void)({ const Value t41403 = P14_21909; ({ const Value t41404[] = {listed({listed({listed({Value(4.0), Value((h4_21923 - 2.0))}), listed({Value(4.0), Value((h4_21923 + 11.0))})})}), listed({Value(150.0), Value(150.0), Value(154.0)}), Value(2.0)}; invoke(t41403, NM(213), SITE(26432), t41404, uint32_t(3)); }); });
(void)({ const Value t41405 = P14_21909; ({ const Value t41406[] = {Value(2.4), Value(h4_21923), Value(3.2), Value(11.0), listed({Value(58.0), Value(46.0), Value(70.0)})}; invoke(t41405, NM(212), SITE(26433), t41406, uint32_t(5)); }); });
(void)({ const Value t41407[] = {K2_21914, P14_21909, ({ const Value t41414 = element(({ const Value t41412 = ({ const Value t41410 = ({ const Value t41408 = n3_21924; ({ const Value t41409[] = {TX(1931), TX(26)}; invoke(t41408, NM(1516), SITE(26434), t41409, uint32_t(2)); }); }); ({ const Value t41411[] = {TX(190)}; invoke(t41410, NM(45), SITE(26435), t41411, uint32_t(1)); }); }); ({ const Value t41413[] = {Value(function(w2487, "", 2, {}, 2))}; invoke(t41412, NM(21), SITE(26436), t41413, uint32_t(1)); }); }), 0.0); ({ const Value t41415[] = {Value(0.0), Value(10.0)}; invoke(t41414, NM(197), SITE(26437), t41415, uint32_t(2)); }); }), Value(4.0), Value((h4_21923 + 10.8)), Value(Jmin(1.42, ((10.4 / num(lengthOf(element(({ const Value t41420 = ({ const Value t41418 = ({ const Value t41416 = n3_21924; ({ const Value t41417[] = {TX(1931), TX(26)}; invoke(t41416, NM(1516), SITE(26438), t41417, uint32_t(2)); }); }); ({ const Value t41419[] = {TX(190)}; invoke(t41418, NM(45), SITE(26439), t41419, uint32_t(1)); }); }); ({ const Value t41421[] = {Value(function(w2488, "", 2, {}, 2))}; invoke(t41420, NM(21), SITE(26440), t41421, uint32_t(1)); }); }), 0.0), SITE(26441)))) * 0.96))), D9_21922, on13_21915}; call(G.down_1930, undefined, t41407, uint32_t(8)); });
(void)({ const Value t41422[] = {K2_21914, P14_21909, listed({listed({listed({Value(2.4), Value(h4_21923)}), listed({Value(2.4), Value((h4_21923 + 11.0))}), listed({Value(5.6), Value((h4_21923 + 11.0))}), listed({Value(5.6), Value(h4_21923)})})}), C5_21921, Value(1.6)}; call(G.tube3_1733, undefined, t41422, uint32_t(5)); });
}
} else {
if (equal(o_21920, Value(2.0))) {
(void)({ const Value t41423[] = {K2_21914, P14_21909, Value(function(w2489, "", 2, {Value(h4_21923), C5_21921}, 2))}; call(G.alive_1522, undefined, t41423, uint32_t(3)); });
}
}
}
} else {
if (equal(o_21920, Value(3.0))) {
{
(void)({ const Value t41424 = P14_21909; ({ const Value t41425[] = {Value(0.0), Value(0.0), Value(25.0), Value(6.4), ({ Value t41427 = listed({listed({Value(206.0), Value(176.0), Value(146.0)}), listed({Value(226.0), Value(206.0), Value(178.0)}), listed({Value(176.0), Value(196.0), Value(186.0)}), listed({Value(214.0), Value(156.0), Value(132.0)})}); element(t41427, double(i32((num(({ const Value t41426[] = {Value(6.0)}; call(r_21910, undefined, t41426, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t41424, NM(212), SITE(26442), t41425, uint32_t(5)); }); });
{ double f3_21931 = 0.0;
for (; (f3_21931 < 2.0); (f3_21931 = (f3_21931 + 1.0))) {
{ double e_21932 = 0.0;
for (; (e_21932 < 6.0); (e_21932 = (e_21932 + 1.0))) {
{
(void)({ const Value t41430 = P14_21909; ({ const Value t41431[] = {Value((1.0 + (e_21932 * 4.0))), Value(((f3_21931 * 3.1) + 0.2)), Value(1.0), Value(2.1), ({ Value t41433 = listed({listed({Value(66.0), Value(110.0), Value(116.0)}), listed({Value(176.0), Value(84.0), Value(60.0)}), listed({Value(96.0), Value(74.0), Value(110.0)}), listed({Value(70.0), Value(104.0), Value(76.0)})}); element(t41433, double(i32((num(({ const Value t41432[] = {Value(7.0)}; call(r_21910, undefined, t41432, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t41430, NM(212), SITE(26443), t41431, uint32_t(5)); }); });
(void)({ const Value t41434 = P14_21909; ({ const Value t41435[] = {Value((2.4 + (e_21932 * 4.0))), Value(((f3_21931 * 3.1) + 1.0)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.7), Value(1.2), Value(({ double t41437 = ({ double t41436 = (double(i32(num(i_21911)) & i32(127.0)) * 7.0); (t41436 + (f3_21931 * 6.0)); }); (t41437 + e_21932); }))}; invoke(t41434, NM(222), SITE(26444), t41435, uint32_t(9)); }); });
}
} }
} }
(void)({ const Value t41438 = P14_21909; ({ const Value t41439[] = {Value((-0.3)), Value(3.0), Value(25.6), Value(0.25), listed({Value(232.0), Value(224.0), Value(206.0)})}; invoke(t41438, NM(212), SITE(26445), t41439, uint32_t(5)); }); });
(void)({ const Value t41440 = P14_21909; ({ const Value t41441[] = {({ const Value t41444 = ({ const Value t41442 = global(NM(136), SITE(26446)); ({ const Value t41443[] = {made(SHAPE(10), {Value(24.0)}), Value(function(w2490, "", 2, {}, 2))}; invoke(t41442, NM(80), SITE(26447), t41443, uint32_t(2)); }); }); ({ const Value t41445[] = {listed({listed({listed({Value(0.0), Value(4.12)}), listed({Value(25.0), Value(4.12)})})})}; invoke(t41444, NM(366), SITE(26448), t41445, uint32_t(1)); }); }), listed({Value(232.0), Value(224.0), Value(206.0)}), Value(0.8)}; invoke(t41440, NM(213), SITE(26449), t41441, uint32_t(3)); }); });
(void)({ const Value t41446 = P14_21909; ({ const Value t41447[] = {Value(20.0), Value(0.0), Value(0.6), Value(12.0), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t41446, NM(212), SITE(26450), t41447, uint32_t(5)); }); });
{
Value q2_21935 = ({ Value t41449 = listed({listed({Value(176.0), Value(62.0), Value(60.0)}), listed({Value(40.0), Value(84.0), Value(112.0)}), listed({Value(150.0), Value(100.0), Value(40.0)}), listed({Value(70.0), Value(104.0), Value(76.0)})}); element(t41449, double(i32((num(({ const Value t41448[] = {Value(8.0)}; call(r_21910, undefined, t41448, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); double e_21936 = double(i32((num(({ const Value t41450[] = {Value(9.0)}; call(r_21910, undefined, t41450, uint32_t(1)); })) * 3.0)) | i32(0.0));
(void)({ const Value t41451 = P14_21909; ({ const Value t41452[] = {((e_21936 == 0.0) ? listed({listed({Value(15.4), Value(8.0)}), listed({Value(16.6), Value(12.6)}), listed({Value(24.0), Value(13.4)}), listed({Value(25.2), Value(9.0)})}) : ((e_21936 == 1.0) ? listed({listed({Value(16.0), Value(8.0)}), listed({Value(16.0), Value(13.0)}), listed({Value(24.6), Value(13.0)}), listed({Value(24.6), Value(8.0)})}) : listed({listed({Value(15.2), Value(10.4)}), listed({Value(17.0), Value(13.0)}), listed({Value(23.6), Value(13.0)}), listed({Value(25.4), Value(10.4)}), listed({Value(23.6), Value(8.0)}), listed({Value(17.0), Value(8.0)})}))), q2_21935}; invoke(t41451, NM(211), SITE(26451), t41452, uint32_t(2)); }); });
}
(void)({ const Value t41453[] = {K2_21914, P14_21909, TX(1871), Value(20.3), Value(10.0), Value(2.0), get(G.NEON2_1728, NM(307), SITE(26452)), on13_21915}; call(G.word_1929, undefined, t41453, uint32_t(8)); });
(void)({ const Value t41454[] = {K2_21914, P14_21909, (less(({ const Value t41455[] = {Value(5.0)}; call(r_21910, undefined, t41455, uint32_t(1)); }), Value(0.5), 0) ? TX(1917) : TX(1932)), Value(20.3), Value(8.6), Value(0.8), get(G.NEON2_1728, NM(1517), SITE(26453))}; call(G.word_1929, undefined, t41454, uint32_t(7)); });
(void)({ const Value t41456[] = {K2_21914, P14_21909, Value(15.6), Value(8.0), Value(25.0), Value(8.9), Value(12.0)}; call(G.bulbs_1928, undefined, t41456, uint32_t(7)); });
(void)({ const Value t41457[] = {K2_21914, P14_21909, Value(function(w2491, "", 1, {X_21912, r_21910}, 2))}; call(G.alive_1522, undefined, t41457, uint32_t(3)); });
}
} else {
if (equal(o_21920, Value(4.0))) {
{
(void)({ const Value t41458 = P14_21909; ({ const Value t41459[] = {Value(2.0), Value(0.0), Value(9.0), Value(5.0), listed({Value(236.0), Value(230.0), Value(222.0)})}; invoke(t41458, NM(212), SITE(26454), t41459, uint32_t(5)); }); });
(void)({ const Value t41460 = P14_21909; ({ const Value t41461[] = {listed({listed({Value(1.4), Value(4.8)}), listed({Value(6.5), Value(9.0)}), listed({Value(11.6), Value(4.8)})}), ({ const Value t41462 = P14_21909; ({ const Value t41463[] = {listed({Value(206.0), Value(210.0), Value(216.0)})}; invoke(t41462, NM(217), SITE(26455), t41463, uint32_t(1)); }); })}; invoke(t41460, NM(211), SITE(26456), t41461, uint32_t(2)); }); });
(void)({ const Value t41464 = P14_21909; ({ const Value t41465[] = {listed({listed({Value(5.7), Value(0.0)}), listed({Value(5.7), Value(2.3)}), listed({Value(6.5), Value(3.0)}), listed({Value(7.3), Value(2.3)}), listed({Value(7.3), Value(0.0)})}), listed({Value(150.0), Value(90.0), Value(80.0)})}; invoke(t41464, NM(211), SITE(26457), t41465, uint32_t(2)); }); });
Value h4_21938 = listed({listed({Value(6.5), Value(5.0)}), listed({Value(5.5), Value(6.0)}), listed({Value(5.6), Value(6.8)}), listed({Value(6.1), Value(6.9)}), listed({Value(6.5), Value(6.4)}), listed({Value(6.9), Value(6.9)}), listed({Value(7.4), Value(6.8)}), listed({Value(7.5), Value(6.0)}), listed({Value(6.5), Value(5.0)})});
(void)({ const Value t41466[] = {K2_21914, P14_21909, listed({h4_21938, listed({listed({Value(1.4), Value(4.8)}), listed({Value(6.5), Value(9.0)}), listed({Value(11.6), Value(4.8)})})}), get(G.NEON2_1728, NM(788), SITE(26458)), Value(1.8)}; call(G.tube3_1733, undefined, t41466, uint32_t(5)); });
(void)({ const Value t41467 = P14_21909; ({ const Value t41468[] = {Value(13.0), Value(0.0), Value(0.4), Value(7.0), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t41467, NM(212), SITE(26459), t41468, uint32_t(5)); }); });
(void)({ const Value t41469 = P14_21909; ({ const Value t41470[] = {Value(12.6), Value(4.6), Value(11.4), Value(4.4), listed({Value(96.0), Value(52.0), Value(84.0)})}; invoke(t41469, NM(212), SITE(26460), t41470, uint32_t(5)); }); });
(void)({ const Value t41471[] = {K2_21914, P14_21909, TX(1933), Value(18.3), Value(7.0), Value(1.5), get(G.NEON2_1728, NM(788), SITE(26461)), on13_21915}; call(G.word_1929, undefined, t41471, uint32_t(8)); });
(void)({ const Value t41472[] = {K2_21914, P14_21909, TX(1934), Value(18.3), Value(5.4), Value(0.9), get(G.NEON2_1728, NM(307), SITE(26462))}; call(G.word_1929, undefined, t41472, uint32_t(7)); });
(void)({ const Value t41473[] = {P14_21909, Value(24.6), Value(0.0), Value(9.0), Value(double(i32(num(i_21911)) & i32(15.0)))}; call(G.palm_1614, undefined, t41473, uint32_t(5)); });
{ double e_21939 = 0.0;
for (; (e_21939 < 5.0); (e_21939 = (e_21939 + 1.0))) {
(void)({ const Value t41475 = P14_21909; ({ const Value t41476[] = {Value((14.0 + (e_21939 * 2.0))), Value(0.0), Value(0.8), TX(79), Value(e_21939)}; invoke(t41475, NM(229), SITE(26463), t41476, uint32_t(5)); }); });
} }
}
} else {
if (equal(o_21920, Value(5.0))) {
{
double h4_21940 = 7.6;
(void)({ const Value t41477 = P14_21909; ({ const Value t41478[] = {Value(0.0), Value(0.0), Value(25.6), Value(h4_21940), ({ Value t41480 = listed({listed({Value(116.0), Value(100.0), Value(104.0)}), listed({Value(150.0), Value(96.0), Value(78.0)}), listed({Value(166.0), Value(154.0), Value(136.0)}), listed({Value(92.0), Value(104.0), Value(112.0)})}); element(t41480, double(i32((num(({ const Value t41479[] = {Value(6.0)}; call(r_21910, undefined, t41479, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t41477, NM(212), SITE(26464), t41478, uint32_t(5)); }); });
{ double e_21941 = 0.0;
for (; (e_21941 < 4.0); (e_21941 = (e_21941 + 1.0))) {
{
double a2_21942 = (0.5 + (e_21941 * 6.3)); Value cc_21943 = ({ Value t41483 = G.NEON2_1728; element(t41483, ({ Value t41482 = G.COLS2_1761; element(t41482, Jmod((Jmod(num(add(i_21911, Value(e_21941))), 6.0) + 6.0), 6.0)); })); });
Value what_21944 = ({ Value t41486 = G.SIDE4_1938; element(t41486, Jmod((Jmod(({ double t41485 = ({ double t41484 = (std::floor((num(i_21911) / 6.0)) * 8.0); (t41484 + ((Jmod((Jmod(num(i_21911), 6.0) + 6.0), 6.0) == 1.0) ? 0.0 : 4.0)); }); (t41485 + e_21941); }), 16.0) + 16.0), 16.0)); });
(void)({ const Value t41487 = P14_21909; ({ const Value t41488[] = {Value(a2_21942), Value(0.3), Value(5.6), Value(2.9), ({ const Value t41489 = K2_21914; ({ const Value t41490[] = {({ const Value t41491 = K2_21914; ({ const Value t41492[] = {({ const Value t41493 = L3_21907; ({ const Value t41494[] = {listed({Value(70.0), Value(76.0), Value(86.0)})}; invoke(t41493, NM(237), SITE(26465), t41494, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(176.0)}), Value((0.72 * num(({ const Value t41495 = L3_21907; ({ const Value t41496[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t41495, NM(81), SITE(26466), t41496, uint32_t(4)); }); }))))}; invoke(t41491, NM(199), SITE(26467), t41492, uint32_t(3)); }); })}; invoke(t41489, NM(198), SITE(26468), t41490, uint32_t(1)); }); })}; invoke(t41487, NM(212), SITE(26469), t41488, uint32_t(5)); }); });
(void)({ const Value t41497[] = {K2_21914, P14_21909, Value(a2_21942), Value(0.3), Value(5.6), Value(2.9), made(SHAPE(34), {what_21944, Value(({ double t41498 = (num(i_21911) * 4.0); (t41498 + e_21941); })), ({ const Value t41499 = L3_21907; ({ const Value t41500[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t41499, NM(81), SITE(26470), t41500, uint32_t(4)); }); })})}; call(G.goods_5637, undefined, t41497, uint32_t(7)); });
(void)({ const Value t41501 = P14_21909; ({ const Value t41502[] = {Value((a2_21942 - 0.1)), Value(3.5), Value(5.8), Value(1.7), listed({Value(44.0), Value(42.0), Value(54.0)})}; invoke(t41501, NM(212), SITE(26471), t41502, uint32_t(5)); }); });
(void)({ const Value t41503[] = {K2_21914, P14_21909, what_21944, Value((a2_21942 + 2.8)), Value(3.8), Value(1.2), cc_21943, ((e_21941 == 1.0) ? on13_21915 : Value(1.0))}; call(G.word_1929, undefined, t41503, uint32_t(8)); });
}
} }
(void)({ const Value t41504 = P14_21909; ({ const Value t41505[] = {Value(1.4), Value(5.6), Value(9.0), Value(1.0), Value(2.7), Value(0.0), Value(1.4), Value(1.4), Value(double(i32(num(i_21911)) & i32(255.0)))}; invoke(t41504, NM(222), SITE(26472), t41505, uint32_t(9)); }); });
}
} else {
if (equal(o_21920, Value(6.0))) {
{
(void)({ const Value t41506 = P14_21909; ({ const Value t41507[] = {Value(1.0), Value(0.0), Value(22.0), Value(9.0), listed({Value(84.0), Value(66.0), Value(96.0)})}; invoke(t41506, NM(212), SITE(26473), t41507, uint32_t(5)); }); });
(void)({ const Value t41508 = P14_21909; ({ const Value t41509[] = {listed({listed({Value(0.0), Value(3.6)}), listed({Value(0.0), Value(6.6)}), listed({Value(24.0), Value(6.6)}), listed({Value(24.0), Value(3.6)})}), ({ const Value t41510 = K2_21914; ({ const Value t41511[] = {({ const Value t41512 = K2_21914; ({ const Value t41513[] = {({ const Value t41514 = L3_21907; ({ const Value t41515[] = {listed({Value(232.0), Value(228.0), Value(214.0)})}; invoke(t41514, NM(237), SITE(26474), t41515, uint32_t(1)); }); }), listed({Value(255.0), Value(250.0), Value(232.0)}), Value((0.85 * num(d_21908)))}; invoke(t41512, NM(199), SITE(26475), t41513, uint32_t(3)); }); })}; invoke(t41510, NM(198), SITE(26476), t41511, uint32_t(1)); }); })}; invoke(t41508, NM(211), SITE(26477), t41509, uint32_t(2)); }); });
(void)({ const Value t41516 = P14_21909; ({ const Value t41517[] = {({ Value t41519 = listed({TX(1935), TX(1936), TX(1937)}); element(t41519, double(i32((num(({ const Value t41518[] = {Value(3.0)}; call(r_21910, undefined, t41518, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(12.0), Value(4.7), Value(1.2), listed({Value(60.0), Value(36.0), Value(44.0)})}; invoke(t41516, NM(60), SITE(26478), t41517, uint32_t(5)); }); });
(void)({ const Value t41520[] = {K2_21914, P14_21909, Value(0.0), Value(6.9), Value(24.0), Value(6.9), Value(26.0)}; call(G.bulbs_1928, undefined, t41520, uint32_t(7)); });
(void)({ const Value t41521[] = {K2_21914, P14_21909, Value(0.0), Value(3.4), Value(24.0), Value(3.4), Value(26.0)}; call(G.bulbs_1928, undefined, t41521, uint32_t(7)); });
(void)({ const Value t41522 = P14_21909; ({ const Value t41523[] = {Value(9.6), Value(6.6), Value(4.8), Value(12.0), listed({Value(150.0), Value(54.0), Value(74.0)})}; invoke(t41522, NM(212), SITE(26479), t41523, uint32_t(5)); }); });
(void)({ const Value t41524[] = {K2_21914, P14_21909, TX(1938), Value(12.0), Value(18.2), Value(1.56), get(G.NEON2_1728, NM(878), SITE(26480)), on13_21915}; call(G.down_1930, undefined, t41524, uint32_t(8)); });
(void)({ const Value t41525[] = {K2_21914, P14_21909, listed({listed({listed({Value(9.6), Value(6.6)}), listed({Value(9.6), Value(18.6)}), listed({Value(14.4), Value(18.6)}), listed({Value(14.4), Value(6.6)})})}), get(G.NEON2_1728, NM(1518), SITE(26481)), Value(1.8)}; call(G.tube3_1733, undefined, t41525, uint32_t(5)); });
(void)({ const Value t41526 = P14_21909; ({ const Value t41527[] = {Value(4.0), Value(0.0), Value(16.0), Value(2.8), ({ const Value t41528 = K2_21914; ({ const Value t41529[] = {({ const Value t41530 = K2_21914; ({ const Value t41531[] = {({ const Value t41532 = L3_21907; ({ const Value t41533[] = {listed({Value(70.0), Value(56.0), Value(56.0)})}; invoke(t41532, NM(237), SITE(26482), t41533, uint32_t(1)); }); }), G.WARM3_276, Value((0.8 * num(({ const Value t41534 = L3_21907; ({ const Value t41535[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t41534, NM(81), SITE(26483), t41535, uint32_t(4)); }); }))))}; invoke(t41530, NM(199), SITE(26484), t41531, uint32_t(3)); }); })}; invoke(t41528, NM(198), SITE(26485), t41529, uint32_t(1)); }); }), Value(false)}; invoke(t41526, NM(212), SITE(26486), t41527, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t41536 = P14_21909; ({ const Value t41537[] = {Value(0.0), Value(0.0), Value(25.0), Value(0.3), listed({Value(150.0), Value(140.0), Value(130.0)})}; invoke(t41536, NM(212), SITE(26487), t41537, uint32_t(5)); }); });
(void)({ const Value t41538[] = {P14_21909, Value(3.0), Value(0.0), Value(11.0), Value(double(i32(num(i_21911)) & i32(15.0)))}; call(G.palm_1614, undefined, t41538, uint32_t(5)); });
(void)({ const Value t41539[] = {P14_21909, Value(22.0), Value(0.0), Value(10.0), Value(double(i32(num(add(i_21911, Value(4.0)))) & i32(15.0)))}; call(G.palm_1614, undefined, t41539, uint32_t(5)); });
(void)({ const Value t41540 = P14_21909; ({ const Value t41541[] = {Value(8.0), Value(0.0), Value(9.4), Value(3.2), listed({Value(170.0), Value(60.0), Value(54.0)})}; invoke(t41540, NM(212), SITE(26488), t41541, uint32_t(5)); }); });
(void)({ const Value t41542 = P14_21909; ({ const Value t41543[] = {listed({listed({Value(7.0), Value(3.0)}), listed({Value(7.0), Value(3.6)}), listed({Value(18.4), Value(3.6)}), listed({Value(18.4), Value(3.0)})}), listed({Value(236.0), Value(230.0), Value(214.0)})}; invoke(t41542, NM(211), SITE(26489), t41543, uint32_t(2)); }); });
(void)({ const Value t41544 = P14_21909; ({ const Value t41545[] = {Value(8.6), Value(1.2), Value(4.0), Value(1.0), Value(2.2), Value(0.0), Value(1.8), Value(1.4), Value(double(i32(num(i_21911)) & i32(255.0))), made(SHAPE(423), {Value(1.0)})}; invoke(t41544, NM(222), SITE(26490), t41545, uint32_t(10)); }); });
(void)({ const Value t41546 = P14_21909; ({ const Value t41547[] = {Value(8.6), Value(3.6), Value(8.2), Value(3.3), listed({Value(58.0), Value(46.0), Value(60.0)})}; invoke(t41546, NM(212), SITE(26491), t41547, uint32_t(5)); }); });
(void)({ const Value t41548[] = {K2_21914, P14_21909, ({ Value t41549 = listed({TX(1939), TX(1940), TX(1941), TX(1942)}); element(t41549, Jmod((Jmod(std::floor((num(i_21911) / 3.0)), 4.0) + 4.0), 4.0)); }), Value(12.7), Value(4.1), Value(1.1), get(G.NEON2_1728, NM(1080), SITE(26492)), on13_21915}; call(G.word_1929, undefined, t41548, uint32_t(8)); });
(void)({ const Value t41550[] = {K2_21914, P14_21909, TX(1943), Value(12.7), Value(5.65), Value(0.9), get(G.NEON2_1728, NM(878), SITE(26493))}; call(G.word_1929, undefined, t41550, uint32_t(7)); });
}
}
}
}
}
}
return undefined;
}
// g 66043
double f2512(Value X_22060, Value K_22036) { 
return ({ Value t41821 = ({ const Value t41817 = get(K_22036, NM(101), SITE(26722)); ({ const Value t41818[] = {X_22060}; invoke(t41817, NM(344), SITE(26723), t41818, uint32_t(1)); }); }); (num(t41821) - num(({ const Value t41819 = get(K_22036, NM(101), SITE(26724)); ({ const Value t41820[] = {get(K_22036, NM(64), SITE(26725))}; invoke(t41819, NM(344), SITE(26726), t41820, uint32_t(1)); }); }))); });
}
// H6 80662
double f2877(double X_25218, Value sd_25206, Value F6_25205, Value n3_25188) { Globals& G = *now_; 
Value q2_25219 = f2876(X_25218, sd_25206, n3_25188, F6_25205);
return (less(q2_25219, Value(0.56), 0) ? (3.1 + (0.5 * num(({ const Value t48416[] = {sd_25206, Value(1767.0), Value(std::floor((X_25218 / num(F6_25205))))}; call(G.hash_29, undefined, t48416, uint32_t(3)); })))) : (less(q2_25219, Value(0.74), 0) ? 0.5 : 0.0));
}
// at14 80984
Value f2901(Value X_25467, Value PY_25448, Value world_25454, double z_25455) { 
return add(({ const Value t49050[] = {({ const Value t49051 = world_25454; ({ const Value t49052[] = {X_25467}; invoke(t49051, NM(344), SITE(30793), t49052, uint32_t(1)); }); }), Value(z_25455)}; call(PY_25448, undefined, t49050, uint32_t(2)); }), Value(1.0));
}
// function 86168
Value w3017(const Call& c) { Globals& G = *now_; (void)c;   const Value K_26255 = c.fn->held_()[0]; const Value Q_26256 = c.fn->held_()[1]; const Value U2_26270 = c.fn->held_()[2]; const Value it_26350 = c.fn->held_()[3]; const double C5_26348 = num(c.fn->held_()[4]); const double z_26345 = num(c.fn->held_()[5]); const Value r_26342 = c.fn->held_()[6]; const Value i_26341 = c.fn->held_()[7];   
return f2945(K_26255, Q_26256, U2_26270, it_26350, C5_26348, z_26345, r_26342, i_26341, G.KIOSK_2601);
}
// function 86328
Value w3052(const Call& c) { (void)c;   const Value U2_26436 = c.fn->held_()[0]; const Value out9_26438 = c.fn->held_()[1]; const Value K_26434 = c.fn->held_()[2]; const Value Q_26435 = c.fn->held_()[3];  Value i_26442 = c[0]; Value r_26443 = c[1]; 
double X_26444 = (num(add(i_26442, Value(0.5))) * 34.0);
if (truthy(({ const Value t51359 = U2_26436; ({ const Value t51360[] = {Value(X_26444), Value(58.0), Value(14.0)}; invoke(t51359, NM(1107), SITE(32313), t51360, uint32_t(3)); }); }))) {
(void)({ const Value t51361 = out9_26438; ({ const Value t51362[] = {listed({Value(57.6), Value(function(w3053, "", 0, {K_26434, Q_26435, U2_26436, Value(X_26444), r_26443}, 2))})}; invoke(t51361, NM(5), SITE(32314), t51362, uint32_t(1)); }); });
}
return undefined;
}
// t 86490
Value f3068(Value q2_26572, Value K_26554) { 
return ({ const Value t51767 = K_26554; ({ const Value t51768[] = {({ const Value t51769 = K_26554; ({ const Value t51770[] = {({ const Value t51771 = get(K_26554, NM(154), SITE(32513)); ({ const Value t51772[] = {q2_26572}; invoke(t51771, NM(237), SITE(32514), t51772, uint32_t(1)); }); }), get(get(K_26554, NM(154), SITE(32515)), NM(63), SITE(32516)), Value(0.1)}; invoke(t51769, NM(199), SITE(32517), t51770, uint32_t(3)); }); })}; invoke(t51767, NM(198), SITE(32518), t51768, uint32_t(1)); }); });
}
// r 86639
Value f3079(double n3_26638, Value Q_26626, double z_26627, Box* i_26632) { Globals& G = *now_; 
return ({ const Value t51872[] = {get(Q_26626, NM(86), SITE(32576)), Value((7600.0 + n3_26638)), Value(double(i32(z_26627) | i32(0.0))), i_26632->v}; call(G.hash_29, undefined, t51872, uint32_t(4)); });
}
// t 86686
Value f3085(Value q2_26689, Value K_26671, Value fog_26674, Value z_26673) { 
return ({ const Value t52013 = K_26671; ({ const Value t52014[] = {({ const Value t52015 = K_26671; ({ const Value t52016[] = {({ const Value t52017 = K_26671; ({ const Value t52018[] = {({ const Value t52019 = get(K_26671, NM(154), SITE(32652)); ({ const Value t52020[] = {q2_26689}; invoke(t52019, NM(237), SITE(32653), t52020, uint32_t(1)); }); }), get(get(K_26671, NM(154), SITE(32654)), NM(63), SITE(32655)), Value(0.1)}; invoke(t52017, NM(199), SITE(32656), t52018, uint32_t(3)); }); }), fog_26674, Value((num(z_26673) / 1100.0))}; invoke(t52015, NM(199), SITE(32657), t52016, uint32_t(3)); }); })}; invoke(t52013, NM(198), SITE(32658), t52014, uint32_t(1)); }); });
}
// function 86927
Value w3107(const Call& c) { (void)c;   const Value c2_26839 = c.fn->held_()[0];  Value q2_26864 = c[0]; Value i_26865 = c[1]; 
return ({ const Value t52485 = c2_26839; const Value t52486 = element(t52485, (truthy(i_26865) ? TX(89) : TX(90))); ({ const Value t52487[] = {element(q2_26864, 0.0), element(q2_26864, 1.0)}; call(t52486, t52485, t52487, uint32_t(2)); }); });
}
// parking 92245
Value f3408(Value K_29104, Value P14_29105, double a2_29106, double w_29107, double s2_29108, Value X_29109) { Globals& G = *now_; 
Value f3_29110 = ({ const Value t57428[] = {K_29104}; call(G.near6_2076, undefined, t57428, uint32_t(1)); });
(void)({ const Value t57429 = P14_29105; ({ const Value t57430[] = {Value(a2_29106), Value(0.0), Value(w_29107), Value(0.06), ({ const Value t57431[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(f3_29110, undefined, t57431, uint32_t(1)); }), Value(false)}; invoke(t57429, NM(212), SITE(35850), t57430, uint32_t(6)); }); });
(void)({ const Value t57432 = P14_29105; ({ const Value t57433[] = {listed({listed({listed({Value(a2_29106), Value(0.0)}), listed({Value(a2_29106), Value(1.6)}), listed({Value((a2_29106 + w_29107)), Value(1.6)}), listed({Value((a2_29106 + w_29107)), Value(0.0)})}), listed({listed({Value(a2_29106), Value(0.8)}), listed({Value((a2_29106 + w_29107)), Value(0.8)})})}), ({ const Value t57434[] = {listed({Value(176.0), Value(178.0), Value(178.0)})}; call(f3_29110, undefined, t57434, uint32_t(1)); }), Value(1.0)}; invoke(t57432, NM(213), SITE(35851), t57433, uint32_t(3)); }); });
double n3_29111 = Jmax(1.0, double(i32((w_29107 / 4.6)) | i32(0.0)));
{ double e_29112 = 0.0;
for (; (e_29112 < n3_29111); (e_29112 = (e_29112 + 1.0))) {
if (less(({ const Value t57436[] = {Value(s2_29108), Value(e_29112), Value(5.0)}; call(G.hash_29, undefined, t57436, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t57437 = K_29104; ({ const Value t57438[] = {made(SHAPE(472), {({ Value t57440 = listed({TX(2237), TX(2238), TX(2240), TX(1944), TX(2241)}); element(t57440, double(i32((num(({ const Value t57439[] = {Value(s2_29108), Value(e_29112)}; call(G.hash_29, undefined, t57439, uint32_t(2)); })) * 5.0)) | i32(0.0))); }), Value((s2_29108 + e_29112)), ({ Value t57441 = add(X_29109, Value(a2_29106)); add(t57441, Value((((e_29112 + 0.5) * w_29107) / n3_29111))); }), Value((less(({ const Value t57442[] = {Value(s2_29108), Value(e_29112), Value(2.0)}; call(G.hash_29, undefined, t57442, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(4.0), ({ Value t57444 = get(get(get(get(K_29104, NM(101), SITE(35852)), NM(63), SITE(35853)), NM(560), SITE(35854)), NM(237), SITE(35855)); element(t57444, double(i32((num(({ const Value t57443[] = {Value(s2_29108), Value(e_29112), Value(3.0)}; call(G.hash_29, undefined, t57443, uint32_t(3)); })) * 14.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((G.FZ_2855 - 0.3)), Value(function(w3409, "", 1, {K_29104}, 2))}; invoke(t57437, NM(1455), SITE(35856), t57438, uint32_t(3)); }); });
}
} }
(void)({ const Value t57445 = P14_29105; ({ const Value t57446[] = {listed({listed({listed({Value((a2_29106 + 0.6)), Value(0.0)}), listed({Value((a2_29106 + 0.6)), Value(5.4)})})}), ({ const Value t57447[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(f3_29110, undefined, t57447, uint32_t(1)); }), Value(Jmax(1.4, (0.14 * num(get(P14_29105, NM(200), SITE(35857))))))}; invoke(t57445, NM(213), SITE(35858), t57446, uint32_t(3)); }); });
(void)({ const Value t57448[] = {K_29104, P14_29105, Value((a2_29106 - 0.3)), Value(3.6), Value(1.8), Value(1.9), TX(1431), listed({Value(36.0), Value(96.0), Value(200.0)}), made(SHAPE(524), {Value(1.0)})}; call(G.plate3_2808, undefined, t57448, uint32_t(9)); });
(void)({ const Value t57449[] = {K_29104, P14_29105, Value((a2_29106 - 0.3)), Value(2.8), Value(1.8), Value(0.7), TX(2242), listed({Value(30.0), Value(40.0), Value(36.0)}), made(SHAPE(525), {Value(1.0), listed({Value(90.0), Value(240.0), Value(130.0)})})}; call(G.plate3_2808, undefined, t57449, uint32_t(9)); });
(void)f3370(K_29104, P14_29105, Value(((a2_29106 + w_29107) - 1.6)), Value(s2_29108), MISSING);
return undefined;
}
// dk 98880
Value f3698(Value v_31315, double f3_31316) { 
return ({ const Value t62188 = v_31315; ({ const Value t62189[] = {Value(function(w3699, "", 1, {Value(f3_31316)}, 2))}; invoke(t62188, NM(41), SITE(38213), t62189, uint32_t(1)); }); });
}
// solid3 103235
bool f3808(Value q2_32116) { 
return ((((!truthy(get(q2_32116, NM(832), SITE(38900))) && !truthy(get(q2_32116, NM(1256), SITE(38901)))) && less(get(q2_32116, NM(30), SITE(38902)), Value(1.7), 3)) && less(get(q2_32116, NM(143), SITE(38903)), Value(0.42), 1)) && (less(get(q2_32116, NM(167), SITE(38904)), Value(1.5), 3) || ((less(get(q2_32116, NM(167), SITE(38905)), Value(0.6), 1) && less(get(q2_32116, NM(30), SITE(38906)), Value(5.0), 1)) && ({ Value t63568 = get(q2_32116, NM(38), SITE(38907)); less(t63568, Value((1.03 * num(get(q2_32116, NM(429), SITE(38908))))), 1); }))));
}
// function 103715
Value w3850(const Call& c) { (void)c;     Value q2_32334 = c[0]; 
return Value((Jround((num(element(q2_32334, 1.0)) * 20.0)) / 20.0));
}
// function 103843
Value w3887(const Call& c) { (void)c;     Value q2_32516 = c[0]; 
return Value((Jround((num(get(q2_32516, NM(611), SITE(39720))) * 2.0)) / 2.0));
}
// function 103861
Value w3898(const Call& c) { Globals& G = *now_; (void)c;   const Value U2_32278 = c.fn->held_()[0]; const Value s2_32288 = c.fn->held_()[1]; const Value c0_32272 = c.fn->held_()[2]; const Value c1_32273 = c.fn->held_()[3]; const Value b0_32541 = c.fn->held_()[4]; const Value b1_32542 = c.fn->held_()[5]; const Value card3_32267 = c.fn->held_()[6]; const double W8_32276 = num(c.fn->held_()[7]); const double T4_32277 = num(c.fn->held_()[8]);  Value a2_32547 = c[0]; Value y_32548 = c[1]; Value b_32549 = c[2]; 
return f3844(({ const Value t64398[] = {Value(Jmax(num(get(s2_32288, NM(304), SITE(39735))), num(c0_32272))), Value(Jmin(num(get(s2_32288, NM(610), SITE(39736))), num(c1_32273))), Value(({ double t64399 = (num(b_32549) - num(b0_32541)); (t64399 / (num(b1_32542) - num(b0_32541))); }))}; call(G.mix_26, undefined, t64398, uint32_t(3)); }), y_32548, card3_32267, W8_32276, T4_32277);
}
// function 104728
Value w3990(const Call& c) { Globals& G = *now_; (void)c;   const double j_33134 = num(c.fn->held_()[0]); const double m3_33135 = num(c.fn->held_()[1]);  Value e_33139 = c[0]; 
return Value(double(i32(num(({ Value t65324 = element(element(G.HEAT_3311, j_33134), e_33139); add(t65324, Value((({ Value t65323 = element(element(G.HEAT_3311, (j_33134 + 1.0)), e_33139); (num(t65323) - num(element(element(G.HEAT_3311, j_33134), e_33139))); }) * m3_33135))); }))) | i32(0.0)));
}
// function 106280
Value w4159(const Call& c) { Globals& G = *now_; (void)c;   const Value far6_34151 = c.fn->held_()[0];  Value v_34165 = c[0]; Value e_34166 = c[1]; 
return ({ const Value t67196[] = {v_34165, element(far6_34151, e_34166), Value(0.7)}; call(G.mix_26, undefined, t67196, uint32_t(3)); });
}
// function 108568
Value w4213(const Call& c) { (void)c;   const Value p_34505 = c.fn->held_()[0];  Value v_34512 = c[0]; Value e_34513 = c[1]; 
return Value((num(element(p_34505, e_34513)) - num(v_34512)));
}
// eye2 109458
Value f4398(Value P14_35457, Value d_35458, Value y02_35459, Value y12_35460, Value x_35461, Value y_35462, double r_35463, Value col_35464) { Globals& G = *now_; if (missing(col_35464)) col_35464 = listed({Value(120.0), Value(131.0), Value(138.0)}); 
(void)({ const Value t68968 = P14_35457; ({ const Value t68969[] = {TX(173), d_35458, col_35464}; invoke(t68968, NM(225), SITE(42569), t68969, uint32_t(3)); }); });
if (truthy(({ const Value t68970[] = {P14_35457}; call(G.dim8_3460, undefined, t68970, uint32_t(1)); }))) {
{
(void)({ const Value t68971 = P14_35457; ({ const Value t68972[] = {d_35458, y02_35459, y12_35460, listed({listed({Value(0.0), TX(1415), Value(0.42)}), listed({Value(0.5), TX(1415), Value(0.1)}), listed({Value(0.85), TX(1558), Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.22)})})}; invoke(t68971, NM(1776), SITE(42570), t68972, uint32_t(4)); }); });
if (truthy(r_35463)) {
{
(void)({ const Value t68973 = P14_35457; ({ const Value t68974[] = {({ const Value t68975[] = {x_35461, y_35462, Value(r_35463)}; call(G.ov_3452, undefined, t68975, uint32_t(3)); }), TX(1579), Value(0.8)}; invoke(t68973, NM(76), SITE(42571), t68974, uint32_t(3)); }); });
(void)({ const Value t68976 = P14_35457; ({ const Value t68977[] = {({ const Value t68978[] = {x_35461, y_35462, Value(r_35463)}; call(G.ov_3452, undefined, t68978, uint32_t(3)); }), Value(0.6), TX(2489), Value(0.7)}; invoke(t68976, NM(1775), SITE(42572), t68977, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t68979 = P14_35457; ({ const Value t68980[] = {d_35458, Value(0.8), TX(1415), Value(0.85)}; invoke(t68979, NM(1775), SITE(42573), t68980, uint32_t(4)); }); });
return undefined;
}
// function 112970
Value w4441(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_35666 = c.fn->held_()[0];   
{ double i_35668 = (-3.0);
for (; (i_35668 < 6.0); (i_35668 = (i_35668 + 1.0))) {
(void)({ const Value t69802 = P14_35666; ({ const Value t69803[] = {({ const Value t69804[] = {listed({Value((-22.0)), Value((88.0 + (i_35668 * 15.0)))}), listed({Value(22.0), Value((112.0 + (i_35668 * 15.0)))}), listed({Value(22.0), Value((119.0 + (i_35668 * 15.0)))}), listed({Value((-22.0)), Value((95.0 + (i_35668 * 15.0)))})}; call(G.pp_3450, undefined, t69804, uint32_t(4)); }), listed({Value(186.0), Value(36.0), Value(30.0)})}; invoke(t69802, NM(166), SITE(42935), t69803, uint32_t(2)); }); });
} }
return undefined;
}
// programme 141312
Value f4594(Value songs_36630, Value lines3_36631, Value rnd5_36632) { Globals& G = *now_; if (missing(rnd5_36632)) rnd5_36632 = get(global(NM(39), SITE(43913)), NM(1252), SITE(43914)); 

Value l_36634 = null;
{ double i_36649 = 0.0;
for (; ((i_36649 < 200.0) && !truthy(l_36634)); (i_36649 = (i_36649 + 1.0))) {
(void)(l_36634 = f4595(songs_36630, rnd5_36632));
} }
(void)({ Value t71588 = l_36634; if (t71588.none()) { t71588 = ({ const Value t71589[] = {songs_36630, rnd5_36632}; call(G.mix15_4255, undefined, t71589, uint32_t(2)); }); l_36634 = t71588; } t71588; });
if (!truthy(lengthOf(lines3_36631, SITE(43915)))) {
return l_36634;
}
Value blocks3_36635 = Value(array());
{ Box* n3_36650 = box(lengthOf(l_36634, SITE(43916)));
for (bool t71590 = false;; t71590 = true) { if (t71590) { n3_36650 = box(n3_36650->v);  } if (!less(n3_36650->v, Value(0.0), 1)) break;
{
Value g_36651 = ({ const Value t71591 = listed({Value(3.0), Value(4.0)}); ({ const Value t71592[] = {Value(function(w4599, "", 1, {Value(reinterpret_cast<uint64_t>(n3_36650), 0)}, 2))}; invoke(t71591, NM(4), SITE(43917), t71592, uint32_t(1)); }); }); Value k_36652 = (truthy(lengthOf(g_36651, SITE(43919))) ? element(g_36651, double(i32(({ Value t71593 = call(rnd5_36632, undefined, nullptr, uint32_t(0)); (num(t71593) * num(lengthOf(g_36651, SITE(43918)))); })) | i32(0.0))) : n3_36650->v);
(void)({ const Value t71594 = blocks3_36635; ({ const Value t71595[] = {({ const Value t71596 = l_36634; ({ const Value t71597[] = {Value(0.0), k_36652}; invoke(t71596, NM(292), SITE(43920), t71597, uint32_t(2)); }); })}; invoke(t71594, NM(5), SITE(43921), t71595, uint32_t(1)); }); });
(void)(n3_36650->v = Value((num(n3_36650->v) - num(k_36652))));
}
} }
double far6_36636 = Jmin(3.0, (num(lengthOf(lines3_36631, SITE(43922))) - 1.0)); Value said_36637 = Value(array());
{ double i_36654 = 0.0;
for (; ({ double t71599 = i_36654; less(Value(t71599), lengthOf(blocks3_36635, SITE(43923)), 0); }); (i_36654 = (i_36654 + 1.0))) {
{
Value near13_36655 = ({ Arr* t71600 = array(2); spread(t71600, ({ const Value t71601 = said_36637; ({ const Value t71602[] = {Value((-far6_36636))}; invoke(t71601, NM(197), SITE(43924), t71602, uint32_t(1)); }); })); spread(t71600, (({ double t71606 = (i_36654 + far6_36636); less(Value(t71606), lengthOf(blocks3_36635, SITE(43927)), 3); }) ? ({ const Value t71603 = said_36637; ({ const Value t71604[] = {Value(0.0), Value((({ double t71605 = (i_36654 + far6_36636); (t71605 - num(lengthOf(blocks3_36635, SITE(43925)))); }) + 1.0))}; invoke(t71603, NM(197), SITE(43926), t71604, uint32_t(2)); }); }) : Value(array()))); Value{t71600}; }); Value f3_36657 = ({ const Value t71610 = ({ const Value t71608 = ({ const Value t71607[] = {lines3_36631, rnd5_36632}; call(G.mix15_4255, undefined, t71607, uint32_t(2)); }); ({ const Value t71609[] = {Value(function(w4602, "", 1, {Value(far6_36636), near13_36655}, 2))}; invoke(t71608, NM(4), SITE(43928), t71609, uint32_t(1)); }); }); ({ const Value t71611[] = {Value(function(w4603, "", 2, {said_36637}, 2))}; invoke(t71610, NM(21), SITE(43929), t71611, uint32_t(1)); }); });
(void)({ const Value t71612 = said_36637; ({ const Value t71613[] = {({ const Value t71615 = element(f3_36657, 0.0); !t71615.none() ? t71615 : element(lines3_36631, ({ double t71614 = i_36654; Jmod(t71614, num(lengthOf(lines3_36631, SITE(43930)))); })); })}; invoke(t71612, NM(5), SITE(43931), t71613, uint32_t(1)); }); });
}
} }
return ({ const Value t71616 = blocks3_36635; ({ const Value t71617[] = {Value(function(w4604, "", 2, {said_36637}, 2))}; invoke(t71616, NM(452), SITE(43932), t71617, uint32_t(1)); }); });
}
// useCars 147663
Value f4780(Value list4_37296, Value mixed_37297) { Globals& G = *now_; if (missing(mixed_37297)) mixed_37297 = Value(array()); 
(void)(G.T3_4417 = ({ const Value t73043 = global(NM(2), SITE(45392)); ({ const Value t73044[] = {({ const Value t73048 = ({ const Value t73046 = ({ Arr* t73045 = array(2); spread(t73045, list4_37296); spread(t73045, mixed_37297); Value{t73045}; }); ({ const Value t73047[] = {G.withShort_6399}; invoke(t73046, NM(41), SITE(45393), t73047, uint32_t(1)); }); }); ({ const Value t73049[] = {Value(function(w4781, "", 1, {}, 2))}; invoke(t73048, NM(41), SITE(45394), t73049, uint32_t(1)); }); })}; invoke(t73043, NM(1066), SITE(45395), t73044, uint32_t(1)); }); }));
for (Keys t73050(G.LATER_4413); t73050.next();) { Value i_37302 = t73050.now();
if (truthy(element(G.T3_4417, i_37302))) {
{
(void)({ Value t73052 = G.CARS4_4412; ({ const Value t73051 = element(G.LATER_4413, i_37302); put(t73052, i_37302, t73051); t73051; }); });
Value g_37303 = ({ Value t73054; t73054 = ({ const Value t73056 = ({ Value t73055 = G.GROUPS2_4440; element(t73055, element(G.LATERGROUP_4415, i_37302)); }); if (t73056.none()) goto L73053; get(t73056, NM(1376), SITE(45396)); }); L73053: t73054; });
if (truthy(({ const Value t73059 = g_37303; !truthy(t73059) ? t73059 : Value(!truthy(({ const Value t73057 = g_37303; ({ const Value t73058[] = {Value(num(i_37302))}; invoke(t73057, NM(249), SITE(45397), t73058, uint32_t(1)); }); }))); }))) {
(void)({ const Value t73060 = g_37303; ({ const Value t73061[] = {Value(num(i_37302))}; invoke(t73060, NM(5), SITE(45398), t73061, uint32_t(1)); }); });
}
}
}
}
for (Keys t73062(G.LATERGUESTS_4414); t73062.next();) { Value i_37304 = t73062.now();
if (truthy(element(G.T3_4417, i_37304))) {
(void)({ Value t73064 = G.GUESTS_4416; ({ const Value t73063 = element(G.LATERGUESTS_4414, i_37304); put(t73064, i_37304, t73063); t73063; }); });
}
}
for (Walk t73065(mixed_37297); t73065.next();) { const Value t73066 = t73065.now(); needObject(t73066); Value i_37305 = get(t73066, NM(92), SITE(45399));
{
Value b_37306 = ({ Value t73068 = G.CARS4_4412; element(t73068, ({ const Value t73067[] = {i_37305}; call(G.bodyOf_161, undefined, t73067, uint32_t(1)); })); }); Value k_37307 = ({ const Value t73069[] = {i_37305}; call(G.kitOf_166, undefined, t73069, uint32_t(1)); }); Value q2_37308 = element(G.KITS_164, k_37307); bool d_37309 = !truthy(q2_37308);
if (!truthy(b_37306)) {
continue;
}
double more7_37310 = (truthy(({ Value t73072; t73072 = ({ const Value t73073 = q2_37308; if (t73073.none()) goto L73071; get(t73073, NM(1962), SITE(45401)); }); L73071: t73072; })) ? ((-num(get(b_37306, NM(1961), SITE(45400)))) * 0.4) : (truthy(q2_37308) ? Jround((num(({ const Value t73070[] = {k_37307}; call(G.partsOf2_4372, undefined, t73070, uint32_t(1)); })) * 0.3)) : 0.0)); Value x_37311 = ({ Value t73075; t73075 = ({ const Value t73076 = q2_37308; if (t73076.none()) goto L73074; get(t73076, NM(1364), SITE(45402)); }); L73074: t73075; }); bool keep4_37312 = equal(({ Value t73078; t73078 = ({ const Value t73079 = q2_37308; if (t73079.none()) goto L73077; get(t73079, NM(1363), SITE(45403)); }); L73077: t73078; }), i_37305);
(void)({ const Value t73080 = global(NM(2), SITE(45404)); ({ const Value t73081[] = {G.CARS4_4412, i_37305, made(SHAPE(729), {Value(false), Value(true), (d_37309 ? ({ const Value t73082[] = {get(b_37306, NM(1965), SITE(45405)), Value((num(get(b_37306, NM(1961), SITE(45406))) * 0.3)), get(b_37306, NM(1865), SITE(45407)), get(b_37306, NM(212), SITE(45408)), get(b_37306, NM(1966), SITE(45409)), get(b_37306, NM(1867), SITE(45410)), get(b_37306, NM(729), SITE(45411)), Value(9.0), get(b_37306, NM(374), SITE(45412)), get(b_37306, NM(9), SITE(45413)), get(b_37306, NM(74), SITE(45414)), get(b_37306, NM(1967), SITE(45415)), Value(1.0), Value(0.0)}; call(G.row5_4411, undefined, t73082, uint32_t(14)); }) : ({ const Value t73083[] = {add(get(b_37306, NM(1965), SITE(45416)), Value(more7_37310)), add(get(b_37306, NM(1961), SITE(45417)), Value(more7_37310)), get(x_37311, NM(1865), SITE(45418)), (keep4_37312 ? (truthy(({ Value t73085; t73085 = get(({ const Value t73088 = ({ const Value t73086 = get(q2_37308, NM(602), SITE(45421)); ({ const Value t73087[] = {Value(function(w4785, "", 1, {}, 2))}; invoke(t73086, NM(332), SITE(45422), t73087, uint32_t(1)); }); }); if (t73088.none()) goto L73084; get(t73088, NM(619), SITE(45423)); }), NM(1921), SITE(45424)); L73084: t73085; })) ? Value(Jround((num(get(x_37311, NM(212), SITE(45419))) * 0.6))) : get(b_37306, NM(212), SITE(45420))) : get(x_37311, NM(212), SITE(45425))), get(x_37311, NM(1966), SITE(45426)), get(x_37311, NM(1867), SITE(45427)), get(b_37306, NM(729), SITE(45428)), Value(9.0), get(b_37306, NM(374), SITE(45429)), get(b_37306, NM(9), SITE(45430)), get(b_37306, NM(74), SITE(45431)), get(x_37311, NM(1967), SITE(45432)), Value(1.0), Value(0.0)}; call(G.row5_4411, undefined, t73083, uint32_t(14)); }))})}; invoke(t73080, NM(1469), SITE(45433), t73081, uint32_t(3)); }); });
}
}
if (truthy(lengthOf(mixed_37297, SITE(45434)))) {
(void)({ Value t73094 = G.GROUPS2_4440; ({ const Value t73093 = made(SHAPE(730), {TX(2914), ({ const Value t73091 = ({ const Value t73089 = mixed_37297; ({ const Value t73090[] = {Value(function(w4786, "", 1, {}, 2))}; invoke(t73089, NM(4), SITE(45435), t73090, uint32_t(1)); }); }); ({ const Value t73092[] = {Value(function(w4787, "", 1, {}, 2))}; invoke(t73091, NM(41), SITE(45436), t73092, uint32_t(1)); }); }), Value(80.0), listed({Value(1800.0), Value(600.0), Value(250.0)}), Value(7.0)}); set(t73094, NM(1970), t73093, SITE(45437)); t73093; }); });
}
return undefined;
}
// function 148063
Value w4813(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_37436 = c.fn->held_()[0];  Value f4_37440 = c[0]; 
return ({ const Value t73465 = ({ const Value t73463 = ({ const Value t73460 = element(G.BEGINS_4434, f4_37440); !truthy(t73460) ? t73460 : Value(!truthy(({ const Value t73459[] = {car3_37436, f4_37440}; call(G.has6_4473, undefined, t73459, uint32_t(2)); }))); }); !truthy(t73463) ? t73463 : Value(({ Value t73462 = element(car3_37436, ({ Value t73461 = G.FIELD4_4435; element(t73461, get(element(G.FAULTS_4428, f4_37440), NM(1759), SITE(45714))); })); less(t73462, element(G.BEGINS_4434, f4_37440), 0); })); }); !truthy(t73465) ? t73465 : Value(less(element(car3_37436, ({ Value t73464 = G.FIELD4_4435; element(t73464, get(element(G.FAULTS_4428, f4_37440), NM(1759), SITE(45715))); })), Value(0.0), 1)); });
}
// function 148152
Value w4835(const Call& c) { (void)c;   const Value trip3_37473 = c.fn->held_()[0];  Value k2_37506 = c[0]; 
return ({ const Value t73817 = ({ const Value t73816 = get(trip3_37473, NM(1851), SITE(46037)); truthy(t73816) ? t73816 : Value(array()); }); ({ const Value t73818[] = {k2_37506}; invoke(t73817, NM(249), SITE(46038), t73818, uint32_t(1)); }); });
}
// drop3 148167
double f4836(Value f3_37509, Value v_37510, Value start3_37486) { 
return (looseEqual(v_37510, null) ? 0.0 : Jmax(0.0, (num(element(start3_37486, f3_37509)) - num(v_37510))));
}
// function 151424
Value w5060(const Call& c) { Globals& G = *now_; (void)c;     Value p2_38313 = c[0]; 
return ({ const Value t76650[] = {p2_38313}; call(G.extinguisher_1379, undefined, t76650, uint32_t(1)); });
}
// still6 151981
Value f5103(Value x_38452, Value V3_38453, Value P14_38454, Value s2_38455, Value stage2_38456) { Globals& G = *now_; 
(void)({ const Value t76969 = stage2_38456; ({ const Value t76970[] = {x_38452, get(V3_38453, NM(30), SITE(48894)), get(V3_38453, NM(167), SITE(48895))}; invoke(t76969, NM(398), SITE(48896), t76970, uint32_t(3)); }); });
const Value t76971 = V3_38453; needObject(t76971); Value k_38457 = get(t76971, NM(117), SITE(48897)); Value X_38458 = get(t76971, NM(90), SITE(48898)); Value B12_38459 = get(V3_38453, NM(67), SITE(48899)); Value p_38460 = ({ const Value t76972[] = {x_38452, k_38457}; construct(G.Pen2_1336, t76972, uint32_t(2)); });
(void)({ const Value t76973 = p_38460; ({ const Value t76974[] = {({ const Value t76975[] = {get(P14_38454, NM(110), SITE(48900))}; call(X_38458, undefined, t76975, uint32_t(1)); }), get(V3_38453, NM(33), SITE(48901)), Value(function(w5105, "", 1, {V3_38453, k_38457}, 2))}; invoke(t76973, NM(6), SITE(48902), t76974, uint32_t(3)); }); });
(void)f5104(TX(3642), Value(function(w5106, "", 1, {P14_38454}, 2)), P14_38454, p_38460, X_38458, B12_38459, k_38457);
(void)f5104(TX(3758), Value(function(w5107, "", 1, {P14_38454}, 2)), P14_38454, p_38460, X_38458, B12_38459, k_38457);
(void)f5104(TX(3759), Value(function(w5108, "", 1, {s2_38455}, 2)), P14_38454, p_38460, X_38458, B12_38459, k_38457);
(void)f5104(TX(3760), Value(function(w5109, "", 1, {s2_38455}, 2)), P14_38454, p_38460, X_38458, B12_38459, k_38457);
(void)f5104(TX(51), Value(function(w5111, "", 1, {s2_38455}, 2)), P14_38454, p_38460, X_38458, B12_38459, k_38457);
(void)f5104(TX(3761), Value(function(w5112, "", 1, {}, 2)), P14_38454, p_38460, X_38458, B12_38459, k_38457);
if (less(get(s2_38455, NM(2125), SITE(48903)), Value(0.99), 1)) {
(void)f5104(TX(51), Value(function(w5113, "", 1, {}, 2)), P14_38454, p_38460, X_38458, B12_38459, k_38457);
}
return undefined;
}
Value w5103(const Call& c) { (void)c;  return Value(f5103(c[0], c[1], c[2], c[3], c[4])); }
// function 152781
Value w5178(const Call& c) { (void)c;     Value p3_38734 = c[0]; 
(void)({ const Value t77560 = p3_38734; ({ const Value t77561[] = {Value((-0.2)), Value((-0.28)), Value(0.4), Value(0.3), TX(3849)}; invoke(t77560, NM(108), SITE(49233), t77561, uint32_t(5)); }); });
(void)({ const Value t77562 = p3_38734; ({ const Value t77563[] = {Value((-0.175)), Value((-0.255)), Value(0.35), Value(0.25), TX(3881), Value(0.0)}; invoke(t77562, NM(108), SITE(49234), t77563, uint32_t(6)); }); });
Value c2_38735 = TX(3882);
(void)({ const Value t77564 = p3_38734; ({ const Value t77565[] = {Value((-0.175)), Value((-0.255)), Value(0.35), Value(0.06), TX(3883), Value(0.0)}; invoke(t77564, NM(108), SITE(49235), t77565, uint32_t(6)); }); });
(void)({ const Value t77566 = p3_38734; ({ const Value t77567[] = {listed({listed({Value((-0.13)), Value((-0.11))}), listed({Value(0.13), Value((-0.11))})}), c2_38735, Value(0.014)}; invoke(t77566, NM(168), SITE(49236), t77567, uint32_t(3)); }); });
(void)({ const Value t77568 = p3_38734; ({ const Value t77569[] = {listed({listed({Value((-0.12)), Value((-0.17))}), listed({Value(0.12), Value((-0.17))})}), c2_38735, Value(0.012)}; invoke(t77568, NM(168), SITE(49237), t77569, uint32_t(3)); }); });
for (Walk t77570(listed({Value((-0.09)), Value(0.09)})); t77570.next();) { Value a2_38736 = t77570.now();
(void)({ const Value t77571 = p3_38734; ({ const Value t77572[] = {listed({listed({a2_38736, Value((-0.11))}), listed({a2_38736, Value((-0.17))})}), c2_38735, Value(0.006)}; invoke(t77571, NM(168), SITE(49238), t77572, uint32_t(3)); }); });
}
(void)({ const Value t77573 = p3_38734; ({ const Value t77574[] = {TX(3884), c2_38735, Value(0.0)}; invoke(t77573, NM(768), SITE(49239), t77574, uint32_t(3)); }); });
(void)({ const Value t77575 = p3_38734; ({ const Value t77576[] = {Value((-0.06)), Value((-0.145)), Value(0.025), Value(0.0), c2_38735, Value(0.008)}; invoke(t77575, NM(94), SITE(49240), t77576, uint32_t(6)); }); });
(void)({ const Value t77577 = p3_38734; ({ const Value t77578[] = {Value((-0.03)), Value((-0.2)), Value(0.014), c2_38735, Value(0.0)}; invoke(t77577, NM(94), SITE(49241), t77578, uint32_t(5)); }); });
(void)({ const Value t77579 = p3_38734; ({ const Value t77580[] = {listed({listed({Value(0.115), Value((-0.24))}), listed({Value(0.115), Value((-0.185))})}), TX(3885), Value(0.02)}; invoke(t77579, NM(168), SITE(49242), t77580, uint32_t(3)); }); });
(void)({ const Value t77581 = p3_38734; ({ const Value t77582[] = {Value(0.115), Value((-0.17)), Value(0.012), TX(3885), Value(0.0)}; invoke(t77581, NM(94), SITE(49243), t77582, uint32_t(5)); }); });
return undefined;
}
// function 152843
Value w5190(const Call& c) { Globals& G = *now_; (void)c;     Value p2_38758 = c[0]; 
return ({ const Value t77656 = p2_38758; ({ const Value t77657[] = {TX(3912), G.SHEET2_4726}; invoke(t77656, NM(768), SITE(49274), t77657, uint32_t(2)); }); });
}
// at 153304
Value w5230(const Call& c) { (void)c;   const Value a2_38904 = c.fn->held_()[0]; const double h4_38903 = num(c.fn->held_()[1]);  Value t_38905 = c[0]; 
Value q2_38906 = ({ const Value t77958 = a2_38904; ({ const Value t77959[] = {t_38905}; invoke(t77958, NM(6), SITE(49431), t77959, uint32_t(1)); }); });
return ({ Obj* t77960 = object(2); copyInto(t77960, q2_38906); t77960->put(NM(912), ({ Obj* t77961 = object(2); copyInto(t77961, get(q2_38906, NM(912), SITE(49432))); t77961->put(NM(616), Value(h4_38903)); Value{t77961}; })); Value{t77960}; });
}
// function 153584
Value w5237(const Call& c) { (void)c;   const Value R3_38936 = c.fn->held_()[0];  Value q2_38964 = c[0]; 
return Value((num(q2_38964) * (0.86 + (0.28 * num(call(R3_38936, undefined, nullptr, uint32_t(0)))))));
}
// function 153790
Value w5269(const Call& c) { Globals& G = *now_; (void)c;   const Value dim11_38939 = c.fn->held_()[0];  Value p2_39047 = c[0]; 
(void)({ const Value t78498 = p2_39047; ({ const Value t78499[] = {Value(0.26), Value(0.32), Value(0.5)}; invoke(t78498, NM(289), SITE(49700), t78499, uint32_t(3)); }); });
(void)({ const Value t78500 = p2_39047; ({ const Value t78501[] = {Value(0.0), Value(0.0), Value(0.52), Value(0.3), ({ const Value t78502[] = {TX(4021)}; call(dim11_38939, undefined, t78502, uint32_t(1)); }), G.INK12_4779, Value(0.03)}; invoke(t78500, NM(108), SITE(49701), t78501, uint32_t(7)); }); });
(void)({ const Value t78503 = p2_39047; ({ const Value t78504[] = {Value((-0.02)), Value(0.28), Value(0.56), Value(0.1), ({ const Value t78505[] = {TX(4022)}; call(dim11_38939, undefined, t78505, uint32_t(1)); }), G.INK12_4779, Value(0.02)}; invoke(t78503, NM(108), SITE(49702), t78504, uint32_t(7)); }); });
(void)({ const Value t78506 = p2_39047; ({ const Value t78507[] = {TX(4023), Value(0.26), Value(0.1), Value(0.07), ({ const Value t78508[] = {TX(4022)}; call(dim11_38939, undefined, t78508, uint32_t(1)); })}; invoke(t78506, NM(104), SITE(49703), t78507, uint32_t(5)); }); });
return undefined;
}
// function 154549
Value w5329(const Call& c) { (void)c;     Value p2_39200 = c[0]; 
return ({ const Value t79071 = p2_39200; ({ const Value t79072[] = {Value(0.0), Value(0.0), Value(function(w5330, "", 1, {}, 2)), Value((-0.02))}; invoke(t79071, NM(410), SITE(50012), t79072, uint32_t(4)); }); });
}
// shedV10 155544
Value w5362(const Call& c) { Globals& G = *now_; (void)c;     const Value t79348 = c[0]; needObject(t79348); Value P14_39319 = get(t79348, NM(614), SITE(50163)); 
Value X_39320 = get(P14_39319, NM(110), SITE(50164)); Value r_39321 = ({ const Value t79349[] = {TX(2675), add(X_39320, Value(1.05))}; construct(G.Way2_4691, t79349, uint32_t(2)); }); Value z_39322 = ({ const Value t79350[] = {TX(2694), Value((num(X_39320) - 0.98))}; construct(G.Way2_4691, t79350, uint32_t(2)); }); Value y_39323 = ({ const Value t79351[] = {TX(2781), Value((num(X_39320) - 2.5))}; construct(G.Way2_4691, t79351, uint32_t(2)); });
(void)({ const Value t79362 = ({ const Value t79360 = ({ const Value t79358 = ({ const Value t79356 = ({ const Value t79354 = ({ const Value t79352 = r_39321; ({ const Value t79353[] = {Value((-1.0))}; invoke(t79352, NM(625), SITE(50165), t79353, uint32_t(1)); }); }); ({ const Value t79355[] = {TX(753), Value(2.7)}; invoke(t79354, NM(904), SITE(50166), t79355, uint32_t(2)); }); }); ({ const Value t79357[] = {TX(3790), Value(1.2), made(SHAPE(863), {made(SHAPE(864), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t79356, NM(904), SITE(50167), t79357, uint32_t(3)); }); }); ({ const Value t79359[] = {TX(910), Value(9.0)}; invoke(t79358, NM(904), SITE(50168), t79359, uint32_t(2)); }); }); ({ const Value t79361[] = {TX(51), Value(9.0)}; invoke(t79360, NM(904), SITE(50169), t79361, uint32_t(2)); }); }); invoke(t79362, NM(65), SITE(50170), nullptr, uint32_t(0)); });
(void)({ const Value t79373 = ({ const Value t79371 = ({ const Value t79369 = ({ const Value t79367 = ({ const Value t79365 = ({ const Value t79363 = z_39322; ({ const Value t79364[] = {Value((-1.0))}; invoke(t79363, NM(625), SITE(50171), t79364, uint32_t(1)); }); }); ({ const Value t79366[] = {TX(48), Value(2.4)}; invoke(t79365, NM(904), SITE(50172), t79366, uint32_t(2)); }); }); ({ const Value t79368[] = {Value(1.0)}; invoke(t79367, NM(625), SITE(50173), t79368, uint32_t(1)); }); }); ({ const Value t79370[] = {TX(781), Value(2.2)}; invoke(t79369, NM(904), SITE(50174), t79370, uint32_t(2)); }); }); ({ const Value t79372[] = {TX(460), Value(40.0)}; invoke(t79371, NM(904), SITE(50175), t79372, uint32_t(2)); }); }); invoke(t79373, NM(65), SITE(50176), nullptr, uint32_t(0)); });
(void)({ const Value t79382 = ({ const Value t79380 = ({ const Value t79378 = ({ const Value t79376 = ({ const Value t79374 = y_39323; ({ const Value t79375[] = {Value((num(X_39320) - 1.86)), Value(0.9)}; invoke(t79374, NM(900), SITE(50177), t79375, uint32_t(2)); }); }); ({ const Value t79377[] = {Value(1.0)}; invoke(t79376, NM(625), SITE(50178), t79377, uint32_t(1)); }); }); ({ const Value t79379[] = {TX(753), Value(5.4)}; invoke(t79378, NM(904), SITE(50179), t79379, uint32_t(2)); }); }); ({ const Value t79381[] = {TX(4220), Value(40.0)}; invoke(t79380, NM(904), SITE(50180), t79381, uint32_t(2)); }); }); invoke(t79382, NM(65), SITE(50181), nullptr, uint32_t(0)); });
return made(SHAPE(865), {Value(16.4), listed({Value(7.6), Value(12.9)}), Value(function(w5363, "view", 1, {X_39320}, 2)), listed({listed({Value(0.2), TX(2694), TX(4221)}), listed({Value(4.0), TX(2694), TX(4222)}), listed({Value(8.1), TX(2675), TX(4223)}), listed({Value(13.3), TX(2694), TX(4224)})}), listed({listed({Value(2.87), TX(617), Value(5.0)}), listed({Value(10.9), TX(977)})}), Value(function(w5364, "at", 1, {z_39322, r_39321, y_39323, X_39320}, 0))});
}
// function 155660
Value w5399(const Call& c) { (void)c;   const Value G15_39378 = c.fn->held_()[0]; const double dx_39393 = num(c.fn->held_()[1]);  Value m3_39396 = c[0]; Value n3_39397 = c[1]; 
(void)({ const double t79654 = (({ Value t79653 = get(G15_39378, NM(514), SITE(50309)); (num(t79653) - (truthy(n3_39397) ? 0.28 : 0.62)); }) + dx_39393); set(m3_39396, NM(0), Value(t79654), SITE(50310)); t79654; });
(void)({ const double t79655 = 1.0; set(m3_39396, NM(96), Value(t79655), SITE(50311)); t79655; });
(void)({ const double t79656 = (((dx_39393 / 0.42) * 1.0) + (num(n3_39397) * 1.3)); set(m3_39396, NM(93), Value(t79656), SITE(50312)); t79656; });
(void)({ const Value t79657 = made(SHAPE(870), {listed({Value(0.5), Value((-0.12))}), listed({Value(0.48), Value((-0.16))}), Value(0.5), Value(0.84)}); set(m3_39396, NM(614), t79657, SITE(50313)); t79657; });
(void)({ const double t79658 = 1.0; set(m3_39396, NM(619), Value(t79658), SITE(50314)); t79658; });
(void)({ const Value t79659 = TX(1138); set(m3_39396, NM(95), t79659, SITE(50315)); t79659; });
(void)({ const double t79660 = (truthy(n3_39397) ? 0.0 : 1.0); set(m3_39396, NM(88), Value(t79660), SITE(50316)); t79660; });
return undefined;
}
// function 155924
Value w5471(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_39617 = c.fn->held_()[0]; const double push_39629 = num(c.fn->held_()[1]); const Value t_39627 = c.fn->held_()[2];  Value p_39636 = c[0]; 
(void)({ const Value t80003[] = {p_39636, add(get(P14_39617, NM(317), SITE(50588)), Value(0.6)), Value(5.0), Value((push_39629 * 0.3)), Value(1.0)}; call(G.tyres_4861, undefined, t80003, uint32_t(5)); });
if (less(t_39627, Value(9.6), 0)) {
(void)({ const Value t80004 = p_39636; ({ const Value t80005[] = {add(get(P14_39617, NM(168), SITE(50589)), Value(0.72)), Value(0.02), Value(function(w5472, "", 1, {}, 2))}; invoke(t80004, NM(410), SITE(50590), t80005, uint32_t(3)); }); });
}
if (truthy(({ const Value t80006[] = {t_39627, Value(9.0), Value(10.2)}; call(G.on6_4851, undefined, t80006, uint32_t(3)); }))) {
(void)({ const Value t80007 = p_39636; ({ const Value t80008[] = {add(get(P14_39617, NM(168), SITE(50591)), Value(0.62)), Value((0.3 + (num(({ const Value t80009[] = {t_39627, Value(9.4), Value(10.2)}; call(G.S19_4850, undefined, t80009, uint32_t(3)); })) * 1.3))), Value(function(w5473, "", 1, {}, 2))}; invoke(t80007, NM(410), SITE(50592), t80008, uint32_t(3)); }); });
}
return undefined;
}
// function 167563
Value w5836(const Call& c) { Globals& G = *now_; (void)c;     Value s2_41096 = c[0]; 
return Value(({ Value t82957 = element(s2_41096, 1.0); less(t82957, add(get(get(get(G.S36_5332, NM(912), SITE(52833)), NM(1416), SITE(52834)), NM(1677), SITE(52835)), Value(3.0)), 2); }));
}
// free3 169158
Value f5877(Value t_41184) { Globals& G = *now_; 
if (equal(get(G.S36_5332, NM(1001), SITE(53380)), TX(2686))) {
{
(void)({ Value t83491 = G.ck_5543; ({ const Value t83490 = ({ const Value t83489 = TX(26); set(G.cs_5544, NM(2267), t83489, SITE(53381)); t83489; }); set(t83491, NM(2267), t83490, SITE(53382)); t83490; }); });
return undefined;
}
}
if (equal(get(G.S36_5332, NM(1001), SITE(53383)), TX(2186))) {
{
Value b_41185 = get(G.stage_5325, NM(1957), SITE(53384));
(void)({ Value t83495 = G.ck_5543; ({ const Value t83494 = (truthy(b_41185) ? glue({({ const Value t83492 = G.U_107; ({ const Value t83493[] = {TX(4596), element(element(b_41185, 0.0), 1.0)}; invoke(t83492, NM(64), SITE(53385), t83493, uint32_t(2)); }); }), TX(3254), element(element(b_41185, 0.0), 0.0)}) : TX(26)); set(t83495, NM(2267), t83494, SITE(53386)); t83494; }); });
(void)({ Value t83499 = G.cs_5544; ({ const Value t83498 = (truthy(b_41185) ? glue({({ const Value t83496 = G.U_107; ({ const Value t83497[] = {TX(4355), element(element(b_41185, 1.0), 1.0)}; invoke(t83496, NM(64), SITE(53387), t83497, uint32_t(2)); }); }), TX(3254), element(element(b_41185, 1.0), 0.0)}) : TX(26)); set(t83499, NM(2267), t83498, SITE(53388)); t83498; }); });
return undefined;
}
}
(void)({ Value t83504 = G.ck_5543; ({ const Value t83503 = (!looseEqual(get(G.trip2_5545, NM(921), SITE(53392)), null) ? ({ Value t83502 = ({ const Value t83500 = get(G.trip2_5545, NM(921), SITE(53389)); ({ const Value t83501[] = {Value(2.0)}; invoke(t83500, NM(157), SITE(53390), t83501, uint32_t(1)); }); }); add(t83502, glue({TX(4772), Value((less(get(G.U_107, NM(117), SITE(53391)), Value(1.0), 0) ? 60.0 : 100.0))})); }) : TX(26)); set(t83504, NM(2267), t83503, SITE(53393)); t83503; }); });
(void)({ Value t83508 = G.cs_5544; ({ const Value t83507 = (less(get(G.trip2_5545, NM(38), SITE(53397)), Value(1.0), 1) ? glue({TX(4773), ({ const Value t83505 = G.U_107; ({ const Value t83506[] = {get(G.trip2_5545, NM(38), SITE(53394))}; invoke(t83505, NM(150), SITE(53395), t83506, uint32_t(1)); }); }), TX(190), get(G.U_107, NM(97), SITE(53396))}) : TX(26)); set(t83508, NM(2267), t83507, SITE(53398)); t83507; }); });
return undefined;
}
// ease 414
Value w5966(const Call& c) { Globals& G = *now_; (void)c;     Value x_41415 = c[0]; Value a2_41416 = c[1]; Value b_41417 = c[2]; 
return ({ const Value t84689[] = {({ const Value t84690[] = {Value(({ double t84691 = (num(x_41415) - num(a2_41416)); (t84691 / (num(b_41417) - num(a2_41416))); }))}; call(G.clamp_25, undefined, t84690, uint32_t(1)); })}; call(G.S_27, undefined, t84689, uint32_t(1)); });
}
// constructor 664
Value w5994(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t84824 = null; set(self, NM(117), t84824, SITE(54761)); t84824; });
(void)({ const Value t84825 = made(SHAPE(54), {Value(0.0), Value(0.0)}); set(self, NM(614), t84825, SITE(54762)); t84825; });
(void)({ const Value t84826 = made(SHAPE(54), {Value(0.0), Value(0.0)}); set(self, NM(779), t84826, SITE(54763)); t84826; });
(void)({ const Value t84827 = made(SHAPE(54), {Value(0.0), Value(0.0)}); set(self, NM(154), t84827, SITE(54764)); t84827; });
(void)({ const Value t84828 = made(SHAPE(54), {Value(0.0), Value(0.0)}); set(self, NM(155), t84828, SITE(54765)); t84828; });
(void)({ const Value t84829 = made(SHAPE(54), {Value(0.0), Value(0.0)}); set(self, NM(575), t84829, SITE(54766)); t84829; });
(void)({ const Value t84830 = Value(array()); set(self, NM(168), t84830, SITE(54767)); t84830; });
(void)({ const Value t84831 = self; invoke(t84831, NM(2452), SITE(54768), nullptr, uint32_t(0)); });
return self;
}
// passOn 1374
Value w6043(const Call& c) { (void)c;     Value F6_41927 = c[0]; 
for (Walk t85762(listed({TX(4660), TX(4661), TX(4662), TX(4663), TX(4264), TX(4904)})); t85762.next();) { Value k_41928 = t85762.now();
(void)({ const Value t85763 = get(F6_41927, NM(609), SITE(55586)); ({ const Value t85764[] = {k_41928, Value(function(w6044, "", 1, {F6_41927, k_41928}, 2))}; invoke(t85763, NM(2307), SITE(55587), t85764, uint32_t(2)); }); });
}
return undefined;
}
// function 1980
Value w6135(const Call& c) { (void)c;   const Value d_42300 = c.fn->held_()[0];  Value n22_42301 = c[0]; Value i_42302 = c[1]; 
return Value((((num(n22_42301) * num(element(get(d_42300, NM(28), SITE(56370)), i_42302))) * M_PI) / 30000.0));
}
// live 3617
Value w6273(const Call& c) { (void)c; Value self = c.self;  const Value volt2_42356 = c.fn->held_()[0]; const Value oilT2_42352 = c.fn->held_()[1]; const Value oilP2_42351 = c.fn->held_()[2]; const Value water5_42353 = c.fn->held_()[3]; const Value fuel2_42354 = c.fn->held_()[4]; const Value clk2_42348 = c.fn->held_()[5]; const Value clamp52_42350 = c.fn->held_()[6]; const Value SANS3_42361 = c.fn->held_()[7]; const Value SOFT7_42365 = c.fn->held_()[8]; const Value U2_42359 = c.fn->held_()[9];  Value p_43264 = c[0]; Value S37_43265 = c[1]; Value D9_43266 = c[2]; Value v_43267 = c[3]; 
Value t_43268 = get(v_43267, NM(104), SITE(57785)); Value N8_43269 = TX(5534); Value hub2_43270 = TX(238);
(void)({ const Value t89016 = listed({({ const Value t89011[] = {t_43268}; call(volt2_42356, undefined, t89011, uint32_t(1)); }), ({ const Value t89012[] = {t_43268}; call(oilT2_42352, undefined, t89012, uint32_t(1)); }), ({ const Value t89013[] = {t_43268}; call(oilP2_42351, undefined, t89013, uint32_t(1)); }), ({ const Value t89014[] = {t_43268}; call(water5_42353, undefined, t89014, uint32_t(1)); }), ({ const Value t89015[] = {t_43268, D9_43266}; call(fuel2_42354, undefined, t89015, uint32_t(2)); })}); ({ const Value t89017[] = {Value(function(w6274, "", 2, {p_43264, clk2_42348, clamp52_42350, N8_43269, hub2_43270, self}, 2))}; invoke(t89016, NM(12), SITE(57786), t89017, uint32_t(1)); }); });
(void)({ const Value t89023 = listed({listed({TX(5342), ({ const Value t89018 = get(v_43267, NM(81), SITE(57787)); !truthy(t89018) ? t89018 : Value(!truthy(get(t_43268, NM(2273), SITE(57788)))); })}), listed({TX(5342), ({ const Value t89021 = ({ const Value t89019 = get(v_43267, NM(81), SITE(57789)); !truthy(t89019) ? t89019 : get(t_43268, NM(2273), SITE(57790)); }); !truthy(t89021) ? t89021 : Value(less(({ const Value t89020 = get(t_43268, NM(2511), SITE(57791)); truthy(t89020) ? t89020 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5068), ({ const Value t89022 = get(v_43267, NM(81), SITE(57792)); !truthy(t89022) ? t89022 : Value(!!truthy(get(t_43268, NM(2535), SITE(57793)))); })}), listed({TX(5342), Value(!!truthy(get(t_43268, NM(527), SITE(57794))))})}); ({ const Value t89024[] = {Value(function(w6275, "", 2, {p_43264}, 2))}; invoke(t89023, NM(12), SITE(57795), t89024, uint32_t(1)); }); });
(void)f6146(p_43264, get(v_43267, NM(881), SITE(57796)), Value((-57.0)), Value(46.0), 10.0, 3.0, undefined, undefined, SOFT7_42365);
(void)({ const Value t89025 = p_43264; ({ const Value t89026[] = {get(v_43267, NM(57), SITE(57797)), Value(57.0), Value(46.0), Value(13.0), ({ const Value t89027 = v_43267; ({ const Value t89028[] = {TX(5527), TX(5467)}; invoke(t89027, NM(205), SITE(57798), t89028, uint32_t(2)); }); }), ({ Obj* t89029 = object(2); copyInto(t89029, SANS3_42361); t89029->put(NM(2493), Value(14.0)); Value{t89029}; })}; invoke(t89025, NM(2521), SITE(57799), t89026, uint32_t(6)); }); });
for (Walk t89030(listed({listed({Value((-57.0)), ({ const Value t89032[] = {Value(((-125.0) + (250.0 * num(f6151(v_43267, f6147(D9_43266), clamp52_42350, U2_42359)))))}; call(clk2_42348, undefined, t89032, uint32_t(1)); })}), listed({Value(57.0), ({ const Value t89033 = p_43264; ({ const Value t89034[] = {S37_43265, get(v_43267, NM(28), SITE(57800))}; invoke(t89033, NM(1370), SITE(57801), t89034, uint32_t(2)); }); })})})); t89030.next();) { const Value t89031 = listOf(t89030.now()); Value X_43280 = element(t89031, 0.0); Value w_43281 = element(t89031, 1.0);
{
(void)({ const Value t89035 = p_43264; ({ const Value t89036[] = {X_43280, Value(14.0), w_43281, TX(5076), Value(48.0), Value(3.0), N8_43269, Value(0.0)}; invoke(t89035, NM(527), SITE(57802), t89036, uint32_t(8)); }); });
(void)({ const Value t89037 = p_43264; ({ const Value t89038[] = {X_43280, Value(14.0), Value(9.4), hub2_43270}; invoke(t89037, NM(215), SITE(57803), t89038, uint32_t(4)); }); });
(void)({ const Value t89039 = p_43264; ({ const Value t89040[] = {X_43280, Value(14.0), Value(9.4), Value(0.9), TX(5525)}; invoke(t89039, NM(313), SITE(57804), t89040, uint32_t(5)); }); });
}
}
return undefined;
}
// back 3823
Value w6294(const Call& c) { (void)c; Value self = c.self;  const Value figured_42376 = c.fn->held_()[0]; const Value U2_42359 = c.fn->held_()[1]; const Value clk2_42348 = c.fn->held_()[2];  Value p_43403 = c[0]; Value S37_43404 = c[1]; Value D9_43405 = c[2]; 
Value W8_43406 = TX(5571); Value st4_43407 = made(SHAPE(1080), {Value(0.72), Value(0.14), Value(0.9)}); Value x_43408 = get(p_43403, NM(0), SITE(57955));
(void)({ const Value t89329 = p_43403; ({ const Value t89330[] = {row({-170.0, 78.0, -164.0, 6.0, -128.0, -70.0, -60.0, -96.0, 60.0, -96.0, 128.0, -70.0, 164.0, 6.0, 170.0, 78.0, 156.0, 92.0, -156.0, 92.0}), row({14.0, 40.0, 40.0, 40.0, 40.0, 40.0, 40.0, 14.0, 10.0, 10.0}), ({ const Value t89331 = p_43403; ({ const Value t89332[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(92.0), TX(5234), TX(1521), TX(5051)}; invoke(t89331, NM(1044), SITE(57956), t89332, uint32_t(7)); }); }), TX(5054), Value(1.4)}; invoke(t89329, NM(250), SITE(57957), t89330, uint32_t(5)); }); });
(void)({ const Value t89333 = p_43403; ({ const Value t89334[] = {row({-160.0, 74.0, -155.0, 8.0, -122.0, -62.0, -58.0, -86.0, 58.0, -86.0, 122.0, -62.0, 155.0, 8.0, 160.0, 74.0, 150.0, 82.0, -150.0, 82.0}), row({10.0, 36.0, 36.0, 36.0, 36.0, 36.0, 36.0, 10.0, 8.0, 8.0}), TX(5195), TX(5028), Value(1.2)}; invoke(t89333, NM(250), SITE(57958), t89334, uint32_t(5)); }); });
for (Walk t89335(listed({Value((-60.0)), Value(60.0)})); t89335.next();) { Value X_43409 = t89335.now();
{
(void)({ const Value t89336 = p_43403; ({ const Value t89337[] = {X_43409, Value(8.0), Value(60.0), TX(238), TX(5032)}; invoke(t89336, NM(663), SITE(57959), t89337, uint32_t(5)); }); });
(void)({ const Value t89338 = p_43403; ({ const Value t89339[] = {X_43409, Value(8.0), Value(61.0), Value(2.2), ({ const Value t89340 = p_43403; ({ const Value t89341[] = {X_43409, Value(8.0), Value(61.0)}; invoke(t89340, NM(1029), SITE(57960), t89341, uint32_t(3)); }); })}; invoke(t89338, NM(313), SITE(57961), t89339, uint32_t(5)); }); });
(void)({ const Value t89342 = p_43403; ({ const Value t89343[] = {X_43409, Value(8.0), Value(59.6), Value(0.7), TX(5028)}; invoke(t89342, NM(313), SITE(57962), t89343, uint32_t(5)); }); });
}
}
(void)({ const Value t89344 = p_43403; ({ const Value t89345[] = {S37_43404, Value(57.0), made(SHAPE(1105), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(2.8), Value(1.3), Value(0.0)}), listed({W8_43406, W8_43406, W8_43406}), TX(5572)})}; invoke(t89344, NM(2522), SITE(57963), t89345, uint32_t(3)); }); });
(void)({ const Value t89346 = p_43403; ({ const Value t89347[] = {S37_43404, get(S37_43404, NM(1080), SITE(57964)), get(S37_43404, NM(260), SITE(57965)), Value(55.4), Value(3.2), TX(5573)}; invoke(t89346, NM(883), SITE(57966), t89347, uint32_t(6)); }); });
(void)({ const Value t89348 = p_43403; ({ const Value t89349[] = {S37_43404, Value(41.0), Value(11.0), W8_43406, made(SHAPE(1119), {st4_43407})}; invoke(t89348, NM(2523), SITE(57967), t89349, uint32_t(5)); }); });
(void)({ const Value t89350 = p_43403; ({ const Value t89351[] = {add(add(TX(5044), get(S37_43404, NM(2524), SITE(57968))), TX(5058)), Value((-60.0)), Value(45.0), Value(6.8), TX(5043), made(SHAPE(1109), {Value(44.0)})}; invoke(t89350, NM(570), SITE(57969), t89351, uint32_t(6)); }); });
(void)({ const Value t89352[] = {p_43403, Value(60.0), Value(8.0), Value(57.0), Value(f6147(D9_43405)), made(SHAPE(1130), {Value((-140.0)), Value(140.0), Value(7.6), ({ Obj* t89353 = object(2); copyInto(t89353, st4_43407); t89353->put(NM(30), Value(0.64)); Value{t89353}; }), listed({Value(0.13), Value(0.08)}), listed({Value(2.4), Value(1.2)}), Value(0.71), Value(0.27)})}; call(figured_42376, undefined, t89352, uint32_t(6)); });
(void)({ const Value t89354 = p_43403; ({ const Value t89355[] = {get(U2_42359, NM(97), SITE(57970)), Value(60.0), Value(45.0), Value(6.8), TX(5043)}; invoke(t89354, NM(570), SITE(57971), t89355, uint32_t(5)); }); });
(void)({ const Value t89356 = get(self, NM(1136), SITE(57972)); ({ const Value t89357[] = {Value(function(w6295, "", 2, {clk2_42348, p_43403, W8_43406, st4_43407}, 2))}; invoke(t89356, NM(12), SITE(57973), t89357, uint32_t(1)); }); });
(void)({ const Value t89358 = p_43403; ({ const Value t89359[] = {Value((-7.0)), Value(2.0), Value(14.0), Value(46.0), Value(3.0), TX(5032), TX(5376), Value(0.8)}; invoke(t89358, NM(212), SITE(57974), t89359, uint32_t(8)); }); });
return undefined;
}
// function 5381
Value w6397(const Call& c) { (void)c;   const Value S37_44059 = c.fn->held_()[0];  Value i_44063 = c[0]; Value f3_44064 = c[1]; 
return (less(f3_44064, get(S37_44059, NM(1080), SITE(58820)), 3) ? TX(5707) : TX(1534));
}
// live 5613
Value w6414(const Call& c) { Globals& G = *now_; (void)c;     Value p_44167 = c[0]; Value S37_44168 = c[1]; Value D9_44169 = c[2]; Value v_44170 = c[3]; 
Value t_44171 = get(v_44170, NM(104), SITE(59033));
for (Walk t91033(listed({listed({Value((-101.0)), Value((-48.0)), ({ const Value t91035[] = {t_44171}; call(G.oilP_180, undefined, t91035, uint32_t(1)); })}), listed({Value((-101.0)), Value(24.0), ({ const Value t91036[] = {t_44171}; call(G.oilT_181, undefined, t91036, uint32_t(1)); })}), listed({Value(101.0), Value((-48.0)), ({ const Value t91037[] = {t_44171, D9_44169}; call(G.press_184, undefined, t91037, uint32_t(2)); })}), listed({Value(101.0), Value(24.0), ({ const Value t91038[] = {t_44171}; call(G.water_182, undefined, t91038, uint32_t(1)); })})})); t91033.next();) { const Value t91034 = listOf(t91033.now()); Value px3_44172 = element(t91034, 0.0); Value py2_44173 = element(t91034, 1.0); Value f3_44174 = element(t91034, 2.0);
{
(void)({ const Value t91039 = p_44167; ({ const Value t91040[] = {px3_44172, py2_44173, ({ const Value t91041[] = {Value(((-116.0) + (232.0 * num(({ const Value t91042[] = {f3_44174}; call(G.clamp3_170, undefined, t91042, uint32_t(1)); })))))}; call(G.clk_171, undefined, t91041, uint32_t(1)); }), TX(5076), Value(18.5), Value(3.2), TX(5754), Value(0.0), made(SHAPE(1118), {Value(1.0)})}; invoke(t91039, NM(527), SITE(59034), t91040, uint32_t(9)); }); });
(void)({ const Value t91043 = p_44167; ({ const Value t91044[] = {px3_44172, py2_44173, Value(5.0), TX(5341)}; invoke(t91043, NM(215), SITE(59035), t91044, uint32_t(4)); }); });
}
}
(void)({ const Value t91045 = p_44167; ({ const Value t91046[] = {get(v_44170, NM(57), SITE(59036)), Value((-27.0)), Value(84.5), Value(15.0), ({ const Value t91047 = v_44170; ({ const Value t91048[] = {TX(5787), TX(5788)}; invoke(t91047, NM(205), SITE(59037), t91048, uint32_t(2)); }); }), ({ Obj* t91049 = object(2); copyInto(t91049, G.BOLD_196); t91049->put(NM(2493), Value(20.0)); Value{t91049}; })}; invoke(t91045, NM(2521), SITE(59038), t91046, uint32_t(6)); }); });
(void)({ const Value t91050 = p_44167; ({ const Value t91051[] = {get(v_44170, NM(881), SITE(59039)), Value(3.0), Value(84.5), Value(13.0), TX(5787), ({ Obj* t91052 = object(2); copyInto(t91052, G.SANS_192); t91052->put(NM(2493), Value(26.0)); Value{t91052}; })}; invoke(t91050, NM(2521), SITE(59040), t91051, uint32_t(6)); }); });
(void)({ const Value t91053 = p_44167; ({ const Value t91054[] = {get(v_44170, NM(2530), SITE(59041)), Value(30.0), Value(85.0), Value(7.0), TX(5787), made(SHAPE(1155), {Value(22.0), Value(700.0)})}; invoke(t91053, NM(60), SITE(59042), t91054, uint32_t(6)); }); });
(void)({ const Value t91055 = p_44167; ({ const Value t91056[] = {Value(0.0), Value((-8.0)), ({ const Value t91057 = p_44167; ({ const Value t91058[] = {S37_44168, get(v_44170, NM(28), SITE(59043))}; invoke(t91057, NM(1370), SITE(59044), t91058, uint32_t(2)); }); }), TX(5047), Value(74.0), Value(5.6), TX(5789), Value(0.0)}; invoke(t91055, NM(527), SITE(59045), t91056, uint32_t(8)); }); });
(void)({ const Value t91059 = p_44167; ({ const Value t91060[] = {Value(0.0), Value((-8.0)), Value(17.0), TX(1693)}; invoke(t91059, NM(215), SITE(59046), t91060, uint32_t(4)); }); });
(void)({ const Value t91061 = p_44167; ({ const Value t91062[] = {Value(0.0), Value((-8.0)), Value(17.0), Value(1.0), TX(5790)}; invoke(t91061, NM(313), SITE(59047), t91062, uint32_t(5)); }); });
return undefined;
}
// function 7152
Value w6561(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value L3_44863 = c.fn->held_()[0]; const Value D9_44855 = c.fn->held_()[1]; const Value S37_44856 = c.fn->held_()[2];  Value b_44878 = c[0]; 
(void)({ const Value t93422 = b_44878; ({ const Value t93423[] = {get(L3_44863, NM(1040), SITE(60641)), get(L3_44863, NM(1039), SITE(60642))}; invoke(t93422, NM(165), SITE(60643), t93423, uint32_t(2)); }); });
(void)({ const Value t93424 = b_44878; ({ const Value t93425[] = {get(L3_44863, NM(117), SITE(60644)), get(L3_44863, NM(117), SITE(60645))}; invoke(t93424, NM(137), SITE(60646), t93425, uint32_t(2)); }); });
(void)({ const Value t93426 = get(D9_44855, NM(513), SITE(60647)); ({ const Value t93427[] = {D9_44855, ({ const Value t93428[] = {b_44878, get(L3_44863, NM(117), SITE(60648))}; construct(G.Pen_179, t93428, uint32_t(2)); }), S37_44856, self}; invoke(t93426, NM(280), SITE(60649), t93427, uint32_t(4)); }); });
return undefined;
}
// lookOf 7369
Value w6575(const Call& c) { Globals& G = *now_; (void)c;     Value w_44979 = c[0]; Value X_44980 = c[1]; 
Value M7_44981 = ({ const Value t93594 = w_44979; Value t93593 = get(t93594, NM(2553), SITE(60827)); if (!truthy(t93593)) { t93593 = construct(global(NM(375), SITE(60829)), nullptr, uint32_t(0)); set(t93594, NM(2553), t93593, SITE(60828)); } t93593; }); Value q2_44982 = ({ const Value t93595 = w_44979; ({ const Value t93596[] = {X_44980}; invoke(t93595, NM(66), SITE(60830), t93596, uint32_t(1)); }); }); Value key7_44983 = get(q2_44982, NM(78), SITE(60831));
Value e_44984 = ({ const Value t93597 = M7_44981; ({ const Value t93598[] = {key7_44983}; invoke(t93597, NM(159), SITE(60832), t93598, uint32_t(1)); }); });
if (!truthy(e_44984)) {
{
Value a2_44985 = get(({ const Value t93599 = w_44979; ({ const Value t93600[] = {Value((num(get(q2_44982, NM(78), SITE(60833))) - 5.0))}; invoke(t93599, NM(66), SITE(60834), t93600, uint32_t(1)); }); }), NM(69), SITE(60835)); Value b_44986 = get(({ const Value t93601 = w_44979; ({ const Value t93602[] = {add(get(q2_44982, NM(65), SITE(60836)), Value(5.0))}; invoke(t93601, NM(66), SITE(60837), t93602, uint32_t(1)); }); }), NM(69), SITE(60838));
(void)({ const Value t93603 = M7_44981; ({ const Value t93604[] = {key7_44983, (e_44984 = made(SHAPE(1184), {get(get(q2_44982, NM(69), SITE(60839)), NM(70), SITE(60840)), ({ Value t93605 = get(q2_44982, NM(78), SITE(60841)); add(t93605, Value((truthy(get(a2_44985, NM(70), SITE(60842))) ? 0.0 : G.OPEN_208))); }), Value(({ Value t93606 = get(q2_44982, NM(65), SITE(60843)); (num(t93606) - (truthy(get(b_44986, NM(70), SITE(60844))) ? 0.0 : G.OPEN_208)); })), get(q2_44982, NM(78), SITE(60845)), get(q2_44982, NM(65), SITE(60846)), Value((num(({ Value t93607 = get(q2_44982, NM(78), SITE(60847)); add(t93607, get(q2_44982, NM(65), SITE(60848))); })) / 2.0)), get(q2_44982, NM(69), SITE(60849)), get(get(q2_44982, NM(69), SITE(60850)), NM(1127), SITE(60851)), Value(!!truthy(get(a2_44985, NM(70), SITE(60852)))), Value(!!truthy(get(b_44986, NM(70), SITE(60853))))}))}; invoke(t93603, NM(162), SITE(60854), t93604, uint32_t(2)); }); });
if (less(get(M7_44981, NM(160), SITE(60855)), Value(60.0), 1)) {
(void)({ const Value t93608 = M7_44981; ({ const Value t93609[] = {get(({ const Value t93611 = ({ const Value t93610 = M7_44981; invoke(t93610, NM(421), SITE(60856), nullptr, uint32_t(0)); }); invoke(t93611, NM(474), SITE(60857), nullptr, uint32_t(0)); }), NM(475), SITE(60858))}; invoke(t93608, NM(476), SITE(60859), t93609, uint32_t(1)); }); });
}
}
}
return ((less(X_44980, get(e_44984, NM(75), SITE(60860)), 1) && less(X_44980, get(e_44984, NM(76), SITE(60861)), 0)) ? e_44984 : null);
}
// restore 8959
Value w6649(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held2_304) {
(void)call(G.flush_315, undefined, nullptr, uint32_t(0));
}
(void)(G.has_303 = false);
if (truthy(lengthOf(G.stack_300, SITE(61065)))) {
{
(void)(G.ky_299 = ({ const Value t93932 = G.stack_300; invoke(t93932, NM(188), SITE(61066), nullptr, uint32_t(0)); }));
(void)(G.kx_298 = ({ const Value t93933 = G.stack_300; invoke(t93933, NM(188), SITE(61067), nullptr, uint32_t(0)); }));
}
}
(void)({ const Value t93934 = get(G.P_288, NM(61), SITE(61068)); ({ const Value t93935[] = {self}; invoke(t93934, NM(280), SITE(61069), t93935, uint32_t(1)); }); });
return undefined;
}
// function 9165
Value w6663(const Call& c) { (void)c;   const Value b_45286 = c.fn->held_()[0];  Value q2_45296 = c[0]; 
return ({ Value t94039 = get(b_45286, NM(64), SITE(61176)); add(t94039, Value((num(q2_45296) * num(get(b_45286, NM(321), SITE(61177)))))); });
}
// ground 9221
Value w6672(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_45335 = c[0]; Value z_45336 = c[1]; Value h4_45337 = c[2]; 
if (((({ Value t94124 = get(self, NM(75), SITE(61259)); equal(t94124, ({ 0.0; undefined; })); }) || less(X_45335, get(self, NM(75), SITE(61260)), 0)) || less(X_45335, get(self, NM(76), SITE(61261)), 1))) {
(void)({ const Value t94125 = self; ({ const Value t94126[] = {X_45335, X_45335}; invoke(t94125, NM(73), SITE(61262), t94126, uint32_t(2)); }); });
}
for (Walk t94127(get(self, NM(168), SITE(61263))); t94127.next();) { Value b_45338 = t94127.now();
{
double a2_45339 = ({ double t94128 = std::fabs((num(X_45335) - num(get(b_45338, NM(64), SITE(61264))))); (t94128 / num(get(b_45338, NM(321), SITE(61265)))); });
if (({ double t94130 = (a2_45339 * num(get(b_45338, NM(321), SITE(61266)))); less(Value(t94130), ({ const Value t94129[] = {b_45338}; call(G.wide_330, undefined, t94129, uint32_t(1)); }), 1); })) {
continue;
}
double q2_45340 = (1.0 - num(({ const Value t94131[] = {Value(a2_45339), Value(1.0), Value(1.6)}; call(G.ease_28, undefined, t94131, uint32_t(3)); }))); Value S37_45341 = ({ const Value t94132 = self; ({ const Value t94133[] = {b_45338, X_45335}; invoke(t94132, NM(323), SITE(61267), t94133, uint32_t(2)); }); }); Value n3_45342 = (truthy(S37_45341) ? element(S37_45341, 0.0) : (truthy(get(get(b_45338, NM(117), SITE(61270)), NM(311), SITE(61271))) ? element(({ const Value t94134 = self; ({ const Value t94135[] = {b_45338, X_45335, Value(true)}; invoke(t94134, NM(323), SITE(61268), t94135, uint32_t(3)); }); }), 0.0) : get(b_45338, NM(528), SITE(61269)))); Value F6_45343 = (truthy(S37_45341) ? element(S37_45341, 1.0) : n3_45342); Value L3_45344 = get(b_45338, NM(154), SITE(61272));
if (truthy(({ const Value t94137 = ({ const Value t94136 = S37_45341; !truthy(t94136) ? t94136 : Value(less(z_45336, n3_45342, 3)); }); !truthy(t94137) ? t94137 : Value(less(z_45336, F6_45343, 2)); }))) {
{
(void)(h4_45337 = Value(({ double t94139 = ({ Value t94138 = h4_45337; Jmax(num(t94138), (num(L3_45344) - 9.0)); }); Jmin(t94139, (num(L3_45344) - 1.5)); })));
continue;
}
}
if ((!truthy(get(get(b_45338, NM(117), SITE(61273)), NM(311), SITE(61274))) && !equal(get(b_45338, NM(9), SITE(61275)), TX(2070)))) {
{
double u_45347 = ({ double t94140 = (num(X_45335) - num(get(b_45338, NM(64), SITE(61276)))); (t94140 / num(get(b_45338, NM(321), SITE(61277)))); }); double v_45348 = ({ double t94141 = std::log((num(z_45336) / num(get(b_45338, NM(528), SITE(61278))))); (t94141 / num(get(b_45338, NM(69), SITE(61279)))); }); double e_45349 = Jhypot(u_45347, v_45348); double g_45350 = (({ double t94142 = (u_45347 / num(get(b_45338, NM(321), SITE(61280)))); Jhypot(t94142, (v_45348 / (num(get(b_45338, NM(69), SITE(61281))) * num(z_45336)))); }) / Jmax(e_45349, 0.01)); double d_45351 = Jmax(0.0, ((e_45349 - 1.0) / Jmax(g_45350, 0.000001)));
(void)(h4_45337 = ({ const Value t94143[] = {h4_45337, Value(({ Value t94145 = h4_45337; Jmin(num(t94145), num(add(({ Value t94144 = add(L3_45344, Value((less(z_45336, F6_45343, 1) ? 1.6 : 0.6))); add(t94144, Value((d_45351 * (less(z_45336, get(b_45338, NM(528), SITE(61282)), 1) ? 0.2 : 0.1)))); }), Value(((d_45351 * d_45351) / 700.0))))); })), ({ const Value t94146[] = {z_45336, Value((num(get(b_45338, NM(183), SITE(61283))) * 0.6)), Value((num(get(b_45338, NM(183), SITE(61284))) * 0.95))}; call(G.ease_28, undefined, t94146, uint32_t(3)); })}; call(G.mix_26, undefined, t94143, uint32_t(3)); }));
double D9_45352 = ({ double t94147 = (Jmax(0.0, (a2_45339 - 1.0)) * num(get(b_45338, NM(321), SITE(61285)))); (t94147 + (Jmax(0.0, (num(z_45336) - (3.0 * num(get(b_45338, NM(312), SITE(61286)))))) * 0.12)); });
(void)(h4_45337 = Value(({ Value t94148 = h4_45337; Jmax(num(t94148), ((num(add(L3_45344, Value(0.4))) - (D9_45352 * 0.12)) - ((D9_45352 * D9_45352) / 700.0))); })));
}
}
double away3_45345 = (Jmax(0.0, (a2_45339 - 1.0)) * num(get(b_45338, NM(321), SITE(61287)))); double side7_45346 = ((away3_45345 * 0.22) + ((away3_45345 * away3_45345) / 700.0));
if (less(z_45336, n3_45342, 0)) {
{
Value eye4_45353 = ({ Value t94151 = ({ const Value t94149 = get(self, NM(30), SITE(61288)); ({ const Value t94150[] = {X_45335}; invoke(t94149, NM(344), SITE(61289), t94150, uint32_t(1)); }); }); add(t94151, Value(G.EYE2_324)); }); double cap4_45354 = ({ Value t94153 = add(L3_45344, Value(0.4)); Jmax(num(t94153), ({ double t94152 = ((num(eye4_45353) - (((num(eye4_45353) - num(L3_45344)) * num(z_45336)) / num(n3_45342))) - 0.25); (t94152 - (num(z_45336) * 0.0012)); })); });
(void)(h4_45337 = ({ const Value t94154[] = {h4_45337, Value(Jmin(num(h4_45337), cap4_45354)), Value(q2_45340)}; call(G.mix_26, undefined, t94154, uint32_t(3)); }));
if (truthy(({ const Value t94156 = ({ const Value t94155 = get(get(b_45338, NM(117), SITE(61290)), NM(311), SITE(61291)); !truthy(t94155) ? t94155 : Value(less(z_45336, Value((num(get(b_45338, NM(183), SITE(61292))) * 0.8)), 1)); }); !truthy(t94156) ? t94156 : Value(less(z_45336, Value(60.0), 1)); }))) {
(void)(h4_45337 = ({ const Value t94157[] = {h4_45337, Value(({ Value t94159 = h4_45337; Jmin(num(t94159), num(add(({ Value t94158 = add(L3_45344, Value(0.3)); add(t94158, Value(((num(n3_45342) - num(z_45336)) * 0.03))); }), Value(side7_45346)))); })), ({ const Value t94160[] = {z_45336, Value(60.0), Value(110.0)}; call(G.ease_28, undefined, t94160, uint32_t(3)); })}; call(G.mix_26, undefined, t94157, uint32_t(3)); }));
}
if (truthy(S37_45341)) {
(void)(h4_45337 = Value(({ Value t94161 = h4_45337; Jmax(num(t94161), num(add(L3_45344, Value(0.4)))); })));
}
}
} else {
if (!equal(get(b_45338, NM(9), SITE(61293)), TX(2070))) {
{
if (truthy(get(get(b_45338, NM(117), SITE(61294)), NM(311), SITE(61295)))) {
(void)(h4_45337 = ({ const Value t94162[] = {h4_45337, Value(({ Value t94165 = h4_45337; Jmin(num(t94165), num(add(({ Value t94164 = ({ Value t94163 = add(L3_45344, Value(1.6)); add(t94163, Value(((num(z_45336) - num(F6_45343)) * 0.2))); }); add(t94164, Value((Jpow((num(z_45336) - num(F6_45343)), 2.0) / 900.0))); }), Value(side7_45346)))); })), Value(1.0)}; call(G.mix_26, undefined, t94162, uint32_t(3)); }));
}
if (truthy(({ const Value t94166 = get(get(b_45338, NM(117), SITE(61296)), NM(311), SITE(61297)); !truthy(t94166) ? t94166 : Value(less(z_45336, Value((num(F6_45343) * 9.0)), 0)); }))) {
(void)(h4_45337 = ({ const Value t94167[] = {h4_45337, Value(({ Value t94169 = h4_45337; Jmax(num(t94169), num(({ Value t94168 = add(L3_45344, Value(1.0)); add(t94168, Value(Jmin(7.0, ((num(z_45336) - num(F6_45343)) * 0.012)))); }))); })), Value(q2_45340)}; call(G.mix_26, undefined, t94167, uint32_t(3)); }));
}
}
}
}
}
}
return h4_45337;
}
// function 9867
Value w6719(const Call& c) { (void)c;   const double X_45664 = num(c.fn->held_()[0]);  Value q2_45666 = c[0]; 
return Value(((equal(get(q2_45666, NM(9), SITE(61902)), TX(40)) && (X_45664 > (num(get(q2_45666, NM(64), SITE(61903))) - 40.0))) && less(Value(X_45664), add(get(q2_45666, NM(65), SITE(61904)), Value(40.0)), 0)));
}
// draw 10268
Value w6752(const Call& c) { Globals& G = *now_; (void)c;     Value P14_45841 = c[0]; Value r_45842 = c[1]; Value s2_45843 = c[2]; 
(void)({ const Value t95385 = P14_45841; ({ const Value t95386[] = {Value(2.0), Value((-2.0)), Value(42.0), Value(17.0), G.CREAM_365}; invoke(t95385, NM(212), SITE(62081), t95386, uint32_t(5)); }); });
(void)({ const Value t95387 = P14_45841; ({ const Value t95388[] = {Value(1.4), Value(14.6), Value(43.2), Value(1.4), listed({Value(206.0), Value(188.0), Value(148.0)})}; invoke(t95387, NM(212), SITE(62082), t95388, uint32_t(5)); }); });
(void)({ const Value t95389 = P14_45841; ({ const Value t95390[] = {listed({listed({Value(1.4), Value(15.8)}), listed({Value(5.0), Value(20.0)}), listed({Value(41.0), Value(20.0)}), listed({Value(44.6), Value(15.8)})}), ({ const Value t95391 = P14_45841; ({ const Value t95392[] = {G.COPPER_368}; invoke(t95391, NM(217), SITE(62083), t95392, uint32_t(1)); }); })}; invoke(t95389, NM(211), SITE(62084), t95390, uint32_t(2)); }); });
(void)({ const Value t95393[] = {P14_45841, Value(5.0), Value(3.0), Value(3.0), Value(4.0), Value(1.8), Value(7.0), s2_45843, Value(0.3)}; call(G.win_373, undefined, t95393, uint32_t(9)); });
(void)({ const Value t95394[] = {P14_45841, Value(31.6), Value(3.0), Value(3.0), Value(4.0), Value(1.8), Value(7.0), add(s2_45843, Value(1.0)), Value(0.3)}; call(G.win_373, undefined, t95394, uint32_t(9)); });
(void)({ const Value t95395 = P14_45841; ({ const Value t95396[] = {Value(12.0), Value(17.0), Value(22.0), Value(13.0), G.CREAM_365}; invoke(t95395, NM(212), SITE(62085), t95396, uint32_t(5)); }); });
(void)({ const Value t95397[] = {P14_45841, Value(14.0), Value(20.0), Value(6.0), Value(3.3), Value(1.6), Value(6.0), add(s2_45843, Value(2.0)), Value(0.3)}; call(G.win_373, undefined, t95397, uint32_t(9)); });
(void)({ const Value t95398 = P14_45841; ({ const Value t95399[] = {Value(11.4), Value(28.6), Value(23.2), Value(1.2), listed({Value(206.0), Value(188.0), Value(148.0)})}; invoke(t95398, NM(212), SITE(62086), t95399, uint32_t(5)); }); });
Value l_45844 = Value(array());
{ double e_45845 = 0.0;
for (; (e_45845 <= 12.0); (e_45845 = (e_45845 + 1.0))) {
{
double t_45846 = (M_PI * (1.0 - (e_45845 / 12.0)));
(void)({ const Value t95401 = l_45844; ({ const Value t95402[] = {listed({Value((23.0 + (11.0 * std::cos(t_45846)))), Value((29.6 + (13.0 * std::sin(t_45846))))})}; invoke(t95401, NM(5), SITE(62087), t95402, uint32_t(1)); }); });
}
} }
(void)({ const Value t95403 = P14_45841; ({ const Value t95404[] = {l_45844, ({ const Value t95405 = P14_45841; ({ const Value t95406[] = {G.COPPER_368}; invoke(t95405, NM(217), SITE(62088), t95406, uint32_t(1)); }); })}; invoke(t95403, NM(211), SITE(62089), t95404, uint32_t(2)); }); });
for (Walk t95407(listed({Value((-5.6)), Value(0.0), Value(5.6)})); t95407.next();) { Value a2_45847 = t95407.now();
(void)({ const Value t95408 = P14_45841; ({ const Value t95409[] = {listed({listed({listed({Value((23.0 + (num(a2_45847) * 1.5))), Value(31.0)}), listed({Value((23.0 + (num(a2_45847) * 0.5))), Value(42.0)})})}), listed({Value(92.0), Value(122.0), Value(108.0)}), Value(1.0)}; invoke(t95408, NM(213), SITE(62090), t95409, uint32_t(3)); }); });
}
(void)({ const Value t95410 = P14_45841; ({ const Value t95411[] = {Value(20.6), Value(41.6), Value(4.8), Value(5.0), G.CREAM_365}; invoke(t95410, NM(212), SITE(62091), t95411, uint32_t(5)); }); });
(void)({ const Value t95412[] = {P14_45841, Value(22.0), Value(42.6), Value(1.0), Value(0.0), Value(2.0), Value(2.8), s2_45843, Value(0.4)}; call(G.win_373, undefined, t95412, uint32_t(9)); });
(void)({ const Value t95413[] = {P14_45841, Value(20.6), Value(46.4), Value(4.8), Value(4.6), G.COPPER_368, Value(0.3)}; call(G.tri_372, undefined, t95413, uint32_t(7)); });
(void)({ const Value t95414[] = {P14_45841, Value(23.0), Value(51.0)}; call(G.cross_374, undefined, t95414, uint32_t(3)); });
(void)({ const Value t95415 = P14_45841; ({ const Value t95416[] = {Value(14.0), Value((-2.0)), Value(18.0), Value(20.0), G.CREAM_365}; invoke(t95415, NM(212), SITE(62092), t95416, uint32_t(5)); }); });
(void)({ const Value t95417 = P14_45841; ({ const Value t95418[] = {listed({listed({Value(13.4), Value(17.8)}), listed({Value(23.0), Value(23.4)}), listed({Value(32.6), Value(17.8)})}), G.CREAM_365}; invoke(t95417, NM(211), SITE(62093), t95418, uint32_t(2)); }); });
for (Walk t95419(listed({Value(14.6), Value(19.0), Value(25.6), Value(30.0)})); t95419.next();) { Value a2_45848 = t95419.now();
(void)({ const Value t95420 = P14_45841; ({ const Value t95421[] = {a2_45848, Value(0.0), Value(1.4), Value(17.0), listed({Value(238.0), Value(228.0), Value(200.0)})}; invoke(t95420, NM(212), SITE(62094), t95421, uint32_t(5)); }); });
}
(void)({ const Value t95422 = P14_45841; ({ const Value t95423[] = {Value(21.0), Value(0.0), Value(4.0), Value(7.0), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t95422, NM(212), SITE(62095), t95423, uint32_t(5)); }); });
(void)({ const Value t95424[] = {P14_45841, Value(21.6), Value(9.4), Value(1.0), Value(0.0), Value(2.8), Value(5.0), add(s2_45843, Value(3.0)), Value(0.3)}; call(G.win_373, undefined, t95424, uint32_t(9)); });
return undefined;
}
// function 11118
Value w6822(const Call& c) { (void)c;   const Value K_46262 = c.fn->held_()[0];  Value q2_46263 = c[0]; 
return ({ const Value t96511 = K_46262; ({ const Value t96512[] = {({ const Value t96513 = K_46262; ({ const Value t96514[] = {({ const Value t96515 = get(K_46262, NM(154), SITE(62773)); ({ const Value t96516[] = {q2_46263}; invoke(t96515, NM(237), SITE(62774), t96516, uint32_t(1)); }); }), get(get(K_46262, NM(154), SITE(62775)), NM(63), SITE(62776)), Value(0.14)}; invoke(t96513, NM(199), SITE(62777), t96514, uint32_t(3)); }); })}; invoke(t96511, NM(198), SITE(62778), t96512, uint32_t(1)); }); });
}
// function 13401
Value w6958(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_47254 = c.fn->held_()[0];  const Value t99501 = listOf(c[0]); Value a2_47260 = element(t99501, 0.0); Value h4_47261 = element(t99501, 1.0); Value k_47262 = element(t99501, 2.0); 
double w_47263 = 13.0; double b_47264 = (num(h4_47261) * 0.5); Value wall4_47265 = (equal(k_47262, Value(0.0)) ? listed({Value(148.0), Value(82.0), Value(64.0)}) : listed({Value(142.0), Value(92.0), Value(76.0)}));
(void)({ const Value t99502 = P14_47254; ({ const Value t99503[] = {add(a2_47260, Value(10.0)), Value(0.0), Value(44.0), Value(25.0), wall4_47265}; invoke(t99502, NM(212), SITE(64941), t99503, uint32_t(5)); }); });
(void)({ const Value t99504 = P14_47254; ({ const Value t99505[] = {listed({listed({add(a2_47260, Value(9.0)), Value(24.0)}), listed({add(a2_47260, Value(14.0)), Value(38.0)}), listed({add(a2_47260, Value(50.0)), Value(38.0)}), listed({add(a2_47260, Value(55.0)), Value(24.0)})}), ({ const Value t99506 = P14_47254; ({ const Value t99507[] = {G.COPPER2_459}; invoke(t99506, NM(217), SITE(64942), t99507, uint32_t(1)); }); })}; invoke(t99504, NM(211), SITE(64943), t99505, uint32_t(2)); }); });
(void)({ const Value t99508 = P14_47254; ({ const Value t99509[] = {a2_47260, Value(0.0), Value(w_47263), Value(b_47264), wall4_47265}; invoke(t99508, NM(212), SITE(64944), t99509, uint32_t(5)); }); });
(void)({ const Value t99510 = P14_47254; ({ const Value t99511[] = {listed({listed({a2_47260, Value(0.0)}), listed({a2_47260, Value(b_47264)}), listed({add(a2_47260, Value(w_47263)), Value(b_47264)}), listed({add(a2_47260, Value(w_47263)), Value(0.0)})}), Value(0.45), Value((0.1 + (num(k_47262) * 0.05)))}; invoke(t99510, NM(220), SITE(64945), t99511, uint32_t(3)); }); });
if (equal(k_47262, Value(2.0))) {
{
(void)({ const Value t99512 = P14_47254; ({ const Value t99513[] = {listed({listed({Value((num(a2_47260) - 1.0)), Value(b_47264)}), listed({add(a2_47260, Value(2.0)), Value((b_47264 + 8.0))}), listed({add(a2_47260, Value(2.0)), Value((b_47264 + 16.0))}), listed({a2_47260, Value((b_47264 + 18.0))}), listed({add(a2_47260, Value(3.0)), Value((b_47264 + 27.0))}), listed({add(a2_47260, Value(5.2)), Value((b_47264 + 30.0))}), listed({add(a2_47260, Value((w_47263 / 2.0))), h4_47261}), listed({add(a2_47260, Value(7.8)), Value((b_47264 + 30.0))}), listed({add(a2_47260, Value(10.0)), Value((b_47264 + 27.0))}), listed({add(a2_47260, Value(13.0)), Value((b_47264 + 18.0))}), listed({add(a2_47260, Value(11.0)), Value((b_47264 + 16.0))}), listed({add(a2_47260, Value(11.0)), Value((b_47264 + 8.0))}), listed({add(a2_47260, Value(14.0)), Value(b_47264)})}), G.COPPER2_459}; invoke(t99512, NM(211), SITE(64946), t99513, uint32_t(2)); }); });
}
} else {
if (equal(k_47262, Value(3.0))) {
{
(void)({ const Value t99514 = P14_47254; ({ const Value t99515[] = {listed({listed({Value((num(a2_47260) - 1.0)), Value(b_47264)}), listed({Value((num(a2_47260) - 1.4)), Value((b_47264 + 5.0))}), listed({add(a2_47260, Value(2.0)), Value((b_47264 + 12.0))}), listed({add(a2_47260, Value(3.6)), Value((b_47264 + 13.0))}), listed({add(a2_47260, Value(3.6)), Value((b_47264 + 20.0))}), listed({add(a2_47260, Value(2.6)), Value((b_47264 + 24.0))}), listed({add(a2_47260, Value((w_47263 / 2.0))), h4_47261}), listed({add(a2_47260, Value(10.4)), Value((b_47264 + 24.0))}), listed({add(a2_47260, Value(9.4)), Value((b_47264 + 20.0))}), listed({add(a2_47260, Value(9.4)), Value((b_47264 + 13.0))}), listed({add(a2_47260, Value(11.0)), Value((b_47264 + 12.0))}), listed({add(a2_47260, Value(14.4)), Value((b_47264 + 5.0))}), listed({add(a2_47260, Value(14.0)), Value(b_47264)})}), G.COPPER2_459}; invoke(t99514, NM(211), SITE(64947), t99515, uint32_t(2)); }); });
}
} else {
(void)({ const Value t99516 = P14_47254; ({ const Value t99517[] = {listed({listed({Value((num(a2_47260) - 0.8)), Value(b_47264)}), listed({add(a2_47260, Value((w_47263 / 2.0))), h4_47261}), listed({add(add(a2_47260, Value(w_47263)), Value(0.8)), Value(b_47264)})}), (truthy(k_47262) ? listed({Value(96.0), Value(104.0), Value(102.0)}) : G.COPPER2_459)}; invoke(t99516, NM(211), SITE(64948), t99517, uint32_t(2)); }); });
}
}
(void)({ const Value t99518 = P14_47254; ({ const Value t99519[] = {add(a2_47260, Value((w_47263 / 2.0))), Value((b_47264 - 6.0)), Value(2.6), listed({Value(224.0), Value(216.0), Value(190.0)}), Value(false)}; invoke(t99518, NM(215), SITE(64949), t99519, uint32_t(5)); }); });
return undefined;
}
// tallship 13435
Value w6960(const Call& c) { Globals& G = *now_; (void)c;     Value K_47281 = c[0]; Value i_47282 = c[1]; Value T4_47283 = c[2]; 
Value R3_47284 = ({ const Value t99552[] = {K_47281}; call(G.river2_453, undefined, t99552, uint32_t(1)); }); Value y_47285 = (truthy(R3_47284) ? ({ const Value t99553 = K_47281; ({ const Value t99554[] = {get(R3_47284, NM(401), SITE(64963)), get(i_47282, NM(88), SITE(64964))}; invoke(t99553, NM(269), SITE(64965), t99554, uint32_t(2)); }); }) : get(T4_47283, NM(33), SITE(64966))); Value P14_47286 = ({ Value t99558 = ({ Obj* t99555 = object(2); copyInto(t99555, T4_47283); t99555->put(NM(33), y_47285); Value{t99555}; }); f92(K_47281, t99558, made(SHAPE(177), {Value((less(({ const Value t99556 = T4_47283; ({ const Value t99557[] = {Value(1.0)}; invoke(t99556, NM(108), SITE(64967), t99557, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); double n3_47287 = (3.0 + (less(({ const Value t99559 = T4_47283; ({ const Value t99560[] = {Value(2.0)}; invoke(t99559, NM(108), SITE(64968), t99560, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0)); double L__47288 = 46.0; Value q2_47289 = (less(({ const Value t99561 = T4_47283; ({ const Value t99562[] = {Value(3.0)}; invoke(t99561, NM(108), SITE(64969), t99562, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(218.0), Value(214.0), Value(202.0)}) : listed({Value(62.0), Value(98.0), Value(82.0)}));
(void)({ const Value t99563 = P14_47286; ({ const Value t99564[] = {listed({listed({Value((-L__47288)), Value(5.6)}), listed({Value(((-L__47288) + 4.0)), Value(0.0)}), listed({Value((L__47288 - 7.0)), Value(0.0)}), listed({Value((L__47288 + 1.0)), Value(6.0)}), listed({Value((L__47288 + 1.0)), Value(7.0)}), listed({Value((-L__47288)), Value(6.6)})}), q2_47289}; invoke(t99563, NM(211), SITE(64970), t99564, uint32_t(2)); }); });
(void)({ const Value t99565 = P14_47286; ({ const Value t99566[] = {listed({listed({Value(((-L__47288) + 3.4)), Value(1.4)}), listed({Value(((-L__47288) + 4.0)), Value(0.0)}), listed({Value((L__47288 - 7.0)), Value(0.0)}), listed({Value((L__47288 - 5.4)), Value(1.4)})}), listed({Value(140.0), Value(58.0), Value(48.0)}), Value(false)}; invoke(t99565, NM(211), SITE(64971), t99566, uint32_t(3)); }); });
(void)({ const Value t99567 = P14_47286; ({ const Value t99568[] = {listed({listed({listed({Value(L__47288), Value(6.6)}), listed({Value((L__47288 + 15.0)), Value(11.4)})})}), listed({Value(150.0), Value(112.0), Value(72.0)}), Value(Jmax(1.2, (0.7 * num(get(T4_47283, NM(200), SITE(64972))))))}; invoke(t99567, NM(213), SITE(64973), t99568, uint32_t(3)); }); });
Value l_47290 = Value(array()); Value y__47291 = Value(array());
{ double e_47292 = 0.0;
for (; (e_47292 < n3_47287); (e_47292 = (e_47292 + 1.0))) {
{
double a2_47293 = ((L__47288 - 22.0) - ({ double t99571 = (e_47292 * ((L__47288 * 2.0) - 32.0)); (t99571 / ({ const double t99570 = (n3_47287 - 1.0); truthy(t99570) ? t99570 : 1.0; })); })); double h4_47294 = (44.0 - (5.0 * double((e_47292 == (n3_47287 - 1.0)))));
(void)({ const Value t99572 = l_47290; ({ const Value t99573[] = {listed({listed({Value(a2_47293), Value(6.0)}), listed({Value(a2_47293), Value(h4_47294)})})}; invoke(t99572, NM(5), SITE(64974), t99573, uint32_t(1)); }); });
if (((e_47292 < (n3_47287 - 1.0)) || (n3_47287 == 3.0))) {
for (Walk t99574(listed({Value(15.0), Value(23.0), Value(30.0), Value(36.0)})); t99574.next();) { Value b_47295 = t99574.now();
(void)({ const Value t99575 = y__47291; ({ const Value t99576[] = {listed({listed({Value(((a2_47293 - 10.0) + (num(b_47295) * 0.17))), b_47295}), listed({Value(((a2_47293 + 10.0) - (num(b_47295) * 0.17))), b_47295})})}; invoke(t99575, NM(5), SITE(64975), t99576, uint32_t(1)); }); });
}
}
(void)({ const Value t99577 = P14_47286; ({ const Value t99578[] = {listed({listed({listed({Value(a2_47293), Value(h4_47294)}), listed({Value((a2_47293 - 11.0)), Value(7.0)})}), listed({listed({Value(a2_47293), Value(h4_47294)}), listed({Value((a2_47293 + 13.0)), Value(7.0)})}), listed({listed({Value(a2_47293), Value((h4_47294 - 14.0))}), listed({Value((a2_47293 + 11.0)), Value(7.0)})}), listed({listed({Value(a2_47293), Value((h4_47294 - 14.0))}), listed({Value((a2_47293 - 8.0)), Value(7.0)})})}), get(P14_47286, NM(205), SITE(64976)), Value(0.55)}; invoke(t99577, NM(213), SITE(64977), t99578, uint32_t(3)); }); });
}
} }
(void)({ const Value t99579 = P14_47286; ({ const Value t99580[] = {l_47290, listed({Value(168.0), Value(130.0), Value(86.0)}), Value(Jmax(1.2, (0.75 * num(get(T4_47283, NM(200), SITE(64978))))))}; invoke(t99579, NM(213), SITE(64979), t99580, uint32_t(3)); }); });
(void)({ const Value t99581 = P14_47286; ({ const Value t99582[] = {y__47291, listed({Value(150.0), Value(116.0), Value(80.0)}), Value(Jmax(1.0, (0.45 * num(get(T4_47283, NM(200), SITE(64980))))))}; invoke(t99581, NM(213), SITE(64981), t99582, uint32_t(3)); }); });
(void)({ const Value t99583 = P14_47286; ({ const Value t99584[] = {Value(((-L__47288) + 8.0)), Value(6.4), Value(12.0), Value(2.4), listed({Value(150.0), Value(104.0), Value(66.0)})}; invoke(t99583, NM(212), SITE(64982), t99584, uint32_t(5)); }); });
(void)({ const Value t99585 = P14_47286; ({ const Value t99586[] = {Value(((-L__47288) + 8.0)), Value(2.8), Value(10.0), Value(1.0), Value(7.0), Value(0.0), Value(0.8), Value(0.8), get(i_47282, NM(86), SITE(64983)), made(SHAPE(423), {Value(1.0)})}; invoke(t99585, NM(222), SITE(64984), t99586, uint32_t(10)); }); });
{ double e_47296 = 0.0;
for (; (e_47296 <= 22.0); (e_47296 = (e_47296 + 1.0))) {
{
double u_47297 = (e_47296 / 22.0);
(void)({ const Value t99588 = P14_47286; ({ const Value t99589[] = {({ const Value t99590[] = {Value((-L__47288)), Value((L__47288 + 15.0)), Value(u_47297)}; call(G.mix_26, undefined, t99590, uint32_t(3)); }), Value(((40.0 - (30.0 * std::fabs((u_47297 - 0.5)))) + (3.0 * std::sin((e_47296 * 2.2))))), Value(1.3), listed({Value(255.0), Value(226.0), Value(160.0)}), Value((less(({ const Value t99591 = T4_47283; ({ const Value t99592[] = {Value(4.0)}; invoke(t99591, NM(108), SITE(64985), t99592, uint32_t(1)); }); }), Value(0.6), 0) ? 0.8 : 0.0))}; invoke(t99588, NM(225), SITE(64986), t99589, uint32_t(5)); }); });
}
} }
(void)({ const Value t99593[] = {K_47281, P14_47286, Value((-L__47288)), Value(L__47288), Value(2.0)}; call(G.mirror_287, undefined, t99593, uint32_t(5)); });
return undefined;
}
// viewtower 14112
Value w7003(const Call& c) { (void)c;     Value K_47667 = c[0]; Value i_47668 = c[1]; Value T4_47669 = c[2]; 
Value P14_47670 = f92(K_47667, T4_47669, made(SHAPE(1199), {Value(1.0)})); double h4_47671 = (30.0 + (12.0 * num(({ const Value t100786 = T4_47669; ({ const Value t100787[] = {Value(1.0)}; invoke(t100786, NM(108), SITE(65699), t100787, uint32_t(1)); }); })))); Value q2_47672 = listed({Value(150.0), Value(116.0), Value(78.0)});
(void)({ const Value t100788 = P14_47670; ({ const Value t100789[] = {listed({listed({Value((-4.6)), Value(0.0)}), listed({Value((-2.2)), Value(h4_47671)})}), listed({listed({Value(4.6), Value(0.0)}), listed({Value(2.2), Value(h4_47671)})}), Value(8.0), q2_47672, Value(Jmax(1.0, (0.3 * num(get(T4_47669, NM(200), SITE(65700))))))}; invoke(t100788, NM(224), SITE(65701), t100789, uint32_t(5)); }); });
(void)({ const Value t100790 = P14_47670; ({ const Value t100791[] = {listed({listed({listed({Value((-4.6)), Value(0.0)}), listed({Value((-2.2)), Value(h4_47671)})}), listed({listed({Value(4.6), Value(0.0)}), listed({Value(2.2), Value(h4_47671)})})}), q2_47672, Value(Jmax(1.2, (0.5 * num(get(T4_47669, NM(200), SITE(65702))))))}; invoke(t100790, NM(213), SITE(65703), t100791, uint32_t(3)); }); });
Value l_47673 = Value(array());
{ double e_47674 = 0.0;
for (; (e_47674 < 9.0); (e_47674 = (e_47674 + 1.0))) {
(void)({ const Value t100793 = l_47673; ({ const Value t100794[] = {listed({listed({Value(((-3.0) + (double(i32(e_47674) & i32(1.0)) * 6.0))), Value(((h4_47671 * e_47674) / 9.0))}), listed({Value((3.0 - (double(i32(e_47674) & i32(1.0)) * 6.0))), Value(((h4_47671 * (e_47674 + 1.0)) / 9.0))})})}; invoke(t100793, NM(5), SITE(65704), t100794, uint32_t(1)); }); });
} }
(void)({ const Value t100795 = P14_47670; ({ const Value t100796[] = {l_47673, listed({Value(120.0), Value(124.0), Value(126.0)}), Value(0.9)}; invoke(t100795, NM(213), SITE(65705), t100796, uint32_t(3)); }); });
(void)({ const Value t100797 = P14_47670; ({ const Value t100798[] = {Value((-3.6)), Value(h4_47671), Value(7.2), Value(1.2), q2_47672}; invoke(t100797, NM(212), SITE(65706), t100798, uint32_t(5)); }); });
(void)({ const Value t100799 = P14_47670; ({ const Value t100800[] = {listed({listed({Value((-4.4)), Value((h4_47671 + 3.8))}), listed({Value(0.0), Value((h4_47671 + 6.4))}), listed({Value(4.4), Value((h4_47671 + 3.8))})}), ({ const Value t100801 = P14_47670; ({ const Value t100802[] = {listed({Value(96.0), Value(88.0), Value(80.0)})}; invoke(t100801, NM(217), SITE(65707), t100802, uint32_t(1)); }); })}; invoke(t100799, NM(211), SITE(65708), t100800, uint32_t(2)); }); });
(void)({ const Value t100803 = P14_47670; ({ const Value t100804[] = {listed({listed({listed({Value((-3.2)), Value((h4_47671 + 1.0))}), listed({Value((-3.2)), Value((h4_47671 + 3.8))})}), listed({listed({Value(3.2), Value((h4_47671 + 1.0))}), listed({Value(3.2), Value((h4_47671 + 3.8))})})}), q2_47672, Value(1.0)}; invoke(t100803, NM(213), SITE(65709), t100804, uint32_t(3)); }); });
if (less(get(get(K_47667, NM(154), SITE(65710)), NM(328), SITE(65711)), Value((-2.0)), 1)) {
for (Walk t100805(listed({Value((-1.6)), Value(0.8)})); t100805.next();) { Value a2_47675 = t100805.now();
(void)({ const Value t100806 = P14_47670; ({ const Value t100807[] = {a2_47675, Value((h4_47671 + 0.6)), Value(0.6), Value(1.5), ({ Value t100808 = listed({listed({Value(170.0), Value(66.0), Value(54.0)}), listed({Value(66.0), Value(94.0), Value(130.0)})}); element(t100808, (less(a2_47675, Value(0.0), 1) ? 1.0 : 0.0)); }), Value(false)}; invoke(t100806, NM(212), SITE(65712), t100807, uint32_t(6)); }); });
}
}
return undefined;
}
// near22 14694
Value w7060(const Call& c) { (void)c;     Value K_48075 = c[0]; Value z_48076 = c[1]; 
const Value t101844 = K_48075; needObject(t101844); Value css11_48077 = get(t101844, NM(198), SITE(66318)); Value mixc14_48078 = get(t101844, NM(199), SITE(66319)); Value L3_48079 = get(t101844, NM(154), SITE(66320)); double dark4_48080 = (0.5 * (1.0 - num(get(L3_48079, NM(231), SITE(66321))))); Value mat5_48081 = Value(function(w7061, "mat5", 1, {css11_48077, mixc14_48078, K_48075, z_48076, L3_48079, Value(dark4_48080)}, 2));
(void)({ const Value t101845 = Value(function(w7062, "", 1, {K_48075, mat5_48081, css11_48077, mixc14_48078, z_48076, L3_48079, Value(dark4_48080)}, 2)); set(mat5_48081, NM(230), t101845, SITE(66322)); t101845; });
return mat5_48081;
}
// function 14696
Value w7062(const Call& c) { (void)c;   const Value K_48075 = c.fn->held_()[0]; const Value mat5_48081 = c.fn->held_()[1]; const Value css11_48077 = c.fn->held_()[2]; const Value mixc14_48078 = c.fn->held_()[3]; const Value z_48076 = c.fn->held_()[4]; const Value L3_48079 = c.fn->held_()[5]; const double dark4_48080 = num(c.fn->held_()[6]);  Value q2_48084 = c[0]; 
return (less(get(K_48075, NM(307), SITE(66329)), Value(0.3), 1) ? f7061(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css11_48077, mixc14_48078, K_48075, z_48076, L3_48079, dark4_48080) : ({ const Value t101852[] = {({ const Value t101853[] = {({ const Value t101854 = K_48075; ({ const Value t101855[] = {z_48076, ({ const Value t101856 = L3_48079; ({ const Value t101857[] = {q2_48084}; invoke(t101856, NM(357), SITE(66326), t101857, uint32_t(1)); }); })}; invoke(t101854, NM(256), SITE(66327), t101855, uint32_t(2)); }); }), get(L3_48079, NM(63), SITE(66328)), Value(dark4_48080)}; call(mixc14_48078, undefined, t101853, uint32_t(3)); })}; call(css11_48077, undefined, t101852, uint32_t(1)); }));
}
// summer 15195
Value w7108(const Call& c) { (void)c;     Value e_48260 = c[0]; 
return Value((less(get(e_48260, NM(308), SITE(66565)), Value(140.0), 1) && less(get(e_48260, NM(308), SITE(66566)), Value(262.0), 0)));
}
// waits 20660
Value w7461(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_49911 = c[0]; Value t_49912 = c[1]; 
return ({ const bool t106291 = (less(t_49912, ({ const Value t106286 = self; ({ const Value t106287[] = {o_49911}; invoke(t106286, NM(1625), SITE(70111), t106287, uint32_t(1)); }); }), 1) && less(t_49912, Value(13.0), 0)); !t106291 ? Value(t106291) : ({ const Value t106289 = o_49911; Value t106288 = get(t106289, NM(2670), SITE(70112)); if (t106288.none()) { t106288 = Value(less(({ const Value t106290 = get(self, NM(811), SITE(70114)); invoke(t106290, NM(1251), SITE(70115), nullptr, uint32_t(0)); }), Value(0.8), 0)); set(t106289, NM(2670), t106288, SITE(70113)); } t106288; }); });
}
// function 20897
Value w7474(const Call& c) { (void)c;   const Value s2_49996 = c.fn->held_()[0]; const Value me_50000 = c.fn->held_()[1];  Value o_50027 = c[0]; 
return Value(((((less(get(o_50027, NM(96), SITE(70576)), Value(0.0), 1) && !truthy(get(o_50027, NM(502), SITE(70577)))) && less(get(o_50027, NM(64), SITE(70578)), s2_49996, 1)) && ({ Value t106711 = get(o_50027, NM(64), SITE(70579)); less(t106711, add(s2_49996, Value(260.0)), 0); })) && (std::fabs((num(get(o_50027, NM(6), SITE(70580))) - num(me_50000))) < 0.58)));
}
// P4 23273
Value w7664(const Call& c) { Globals& G = *now_; (void)c;     Value s2_50652 = c[0]; 
return (G.DOM3_739 ? ({ const Value t108527[] = {s2_50652}; construct(global(NM(348), SITE(72460)), t108527, uint32_t(1)); }) : s2_50652);
}
// wet 26376
Value w7727(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_50918 = c[0]; Value side7_50919 = c[1]; 
if (less(side7_50919, Value(0.0), 1)) {
return Value(false);
}
Value w_50920 = get(self, NM(30), SITE(72702)); Value l_50921 = get(self, NM(63), SITE(72703)); const Value t108965 = listOf(({ const Value t108963 = w_50920; ({ const Value t108964[] = {X_50918}; invoke(t108963, NM(379), SITE(72704), t108964, uint32_t(1)); }); })); Value a2_50922 = element(t108965, 0.0); Value b_50923 = element(t108965, 1.0); Value t_50924 = element(t108965, 2.0); Value A3_50925 = element(get(l_50921, NM(351), SITE(72705)), a2_50922); Value B12_50926 = element(get(l_50921, NM(351), SITE(72706)), b_50923); Value h4_50927 = ({ const Value t108966 = l_50921; ({ const Value t108967[] = {X_50918, Value(54.0)}; invoke(t108966, NM(6), SITE(72707), t108967, uint32_t(2)); }); }); Value rv_50928 = ({ const Value t108968 = get(A3_50925, NM(400), SITE(72708)); truthy(t108968) ? t108968 : get(B12_50926, NM(400), SITE(72709)); });
return Value(!!truthy(({ const Value t108977 = ({ const Value t108971 = ({ const Value t108969 = rv_50928; !truthy(t108969) ? t108969 : Value(less(h4_50927, get(rv_50928, NM(401), SITE(72710)), 0)); }); truthy(t108971) ? t108971 : Value((less(({ double t108970 = (truthy(get(A3_50925, NM(439), SITE(72711))) ? (1.0 - num(t_50924)) : 0.0); add(Value(t108970), (truthy(get(B12_50926, NM(439), SITE(72712))) ? t_50924 : Value(0.0))); }), Value(0.4), 1) && less(h4_50927, Value(0.2), 0))); }); truthy(t108977) ? t108977 : ({ Value t108973; t108973 = ({ const Value t108974 = get(l_50921, NM(309), SITE(72713)); const Value t108975 = get(t108974, NM(468), SITE(72714)); if (t108975.none()) goto L108972; ({ const Value t108976[] = {X_50918, Value(54.0)}; call(t108975, t108974, t108976, uint32_t(2)); }); }); L108972: t108973; }); })));
}
// most 26987
double f7819(bool wide4_51256, Value S37_51252) { 
return (f7820(S37_51252) ? 1.0 : (wide4_51256 ? 3.0 : 2.0));
}
// function 28470
Value w7913(const Call& c) { (void)c;   const Value S37_51608 = c.fn->held_()[0]; const Value s2_51610 = c.fn->held_()[1]; const Value scared_51616 = c.fn->held_()[2]; const Value v_51614 = c.fn->held_()[3];  Value c2_51625 = c[0]; Value i_51626 = c[1]; 
return ({ const Value t111168 = Value(function(w7914, "", 0, {S37_51608, i_51626, c2_51625, s2_51610, scared_51616, v_51614}, 0)); call(t111168, undefined, nullptr, uint32_t(0)); });
}
// flight 31820
Value w7963(const Call& c) { (void)c;     Value u0_51752 = c[0]; Value up1_51753 = c[1]; Value high4_51754 = c[2]; 
return Value(({ double t111763 = std::sqrt(((2.0 * num(high4_51754)) / 1.62)); (t111763 + std::sqrt(((2.0 * (num(add(high4_51754, u0_51752)) - num(up1_51753))) / 1.62))); }));
}
// function 32917
static Sleeper g7994(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_51855 = c[0]; 
Value a2_51856 = ({ const Value t112444 = S37_51855; ({ const Value t112445[] = {({ const Value t112446 = S37_51855; ({ const Value t112447[] = {TX(709), TX(663), TX(877)}; invoke(t112446, NM(901), SITE(75530), t112447, uint32_t(3)); }); }), ({ const Value t112448 = S37_51855; ({ const Value t112449[] = {TX(35), TX(32)}; invoke(t112448, NM(901), SITE(75531), t112449, uint32_t(2)); }); })}; invoke(t112444, NM(902), SITE(75532), t112445, uint32_t(2)); }); }); Value b_51857 = ({ const Value t112450 = S37_51855; ({ const Value t112451[] = {TX(1217), add(get(S37_51855, NM(0), SITE(75533)), Value(0.6)), add(get(S37_51855, NM(88), SITE(75534)), Value(0.05))}; invoke(t112450, NM(909), SITE(75535), t112451, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t112452 = a2_51856; ({ const Value t112453[] = {get(S37_51855, NM(0), SITE(75536)), get(S37_51855, NM(88), SITE(75537))}; invoke(t112452, NM(900), SITE(75538), t112453, uint32_t(2)); }); })});
(void)({ const Value t112454 = S37_51855; ({ const Value t112455[] = {TX(2086), Value((-20.0)), a2_51856}; invoke(t112454, NM(884), SITE(75539), t112455, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t112456 = a2_51856; ({ const Value t112457[] = {TX(1106), Value(6.0), made(SHAPE(177), {Value(1.0)})}; invoke(t112456, NM(904), SITE(75540), t112457, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t112458 = a2_51856; ({ const Value t112459[] = {TX(753), Value(2.0)}; invoke(t112458, NM(904), SITE(75541), t112459, uint32_t(2)); }); })});
(void)({ const Value t112460 = S37_51855; ({ const Value t112461[] = {TX(2086), Value((-20.0)), a2_51856}; invoke(t112460, NM(884), SITE(75542), t112461, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t112462 = a2_51856; ({ const Value t112463[] = {TX(1106), Value(5.0), made(SHAPE(177), {Value(1.0)})}; invoke(t112462, NM(904), SITE(75543), t112463, uint32_t(3)); }); })});
if (truthy(({ const Value t112464 = S37_51855; ({ const Value t112465[] = {Value(0.12)}; invoke(t112464, NM(584), SITE(75544), t112465, uint32_t(1)); }); }))) {
{
(void)({ const Value t112466 = S37_51855; ({ const Value t112467[] = {TX(6477), Value((-8.0)), a2_51856}; invoke(t112466, NM(884), SITE(75545), t112467, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t112468 = a2_51856; ({ const Value t112469[] = {TX(917), Value(3.0)}; invoke(t112468, NM(904), SITE(75546), t112469, uint32_t(2)); }); })});
}
}
(void)({ const Value t112470 = S37_51855; ({ const Value t112471[] = {({ const Value t112472 = Value(function(w7995, "", 0, {a2_51856, b_51857}, 0)); call(t112472, undefined, nullptr, uint32_t(0)); })}; invoke(t112470, NM(291), SITE(75547), t112471, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t112473 = a2_51856; invoke(t112473, NM(906), SITE(75548), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7994(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7994(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33052
Value w8003(const Call& c) { (void)c;   const Value p_51880 = c.fn->held_()[0];  Value a2_51881 = c[0]; 
return ({ const Value t112743 = a2_51881; ({ const Value t112744[] = {p_51880, Value(3.3), made(SHAPE(177), {Value(1.0)})}; invoke(t112743, NM(904), SITE(75733), t112744, uint32_t(3)); }); });
}
// function 33143
static Sleeper g8013(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_51903 = c[0]; 
if (!truthy(get(S37_51903, NM(827), SITE(75858)))) {
co_return undefined;
}
Value a2_51904 = ({ const Value t112940 = S37_51903; ({ const Value t112941[] = {({ const Value t112942 = S37_51903; ({ const Value t112943[] = {TX(663), TX(709), TX(16), TX(935), TX(877)}; invoke(t112942, NM(901), SITE(75859), t112943, uint32_t(5)); }); }), ({ const Value t112944 = S37_51903; ({ const Value t112945[] = {TX(35), TX(32)}; invoke(t112944, NM(901), SITE(75860), t112945, uint32_t(2)); }); })}; invoke(t112940, NM(902), SITE(75861), t112941, uint32_t(2)); }); }); Value m3_51905 = get(S37_51903, NM(827), SITE(75862)); Value F6_51906 = add(({ Value t112946 = get(m3_51905, NM(0), SITE(75863)); add(t112946, Value((num(get(m3_51905, NM(11), SITE(75864))) / 2.0))); }), Value(0.9)); double B12_51907 = (({ Value t112947 = get(m3_51905, NM(0), SITE(75865)); (num(t112947) - (num(get(m3_51905, NM(11), SITE(75866))) / 2.0)); }) - 0.9);
(void)(co_await Each{({ const Value t112948 = a2_51904; ({ const Value t112949[] = {Value(B12_51907), get(G.Z_987, NM(183), SITE(75867))}; invoke(t112948, NM(900), SITE(75868), t112949, uint32_t(2)); }); })});
(void)({ const double t112950 = 1.0; set(a2_51904, NM(96), Value(t112950), SITE(75869)); t112950; });
(void)(co_await Each{({ const Value t112951 = a2_51904; ({ const Value t112952[] = {TX(753), Value(2.5)}; invoke(t112951, NM(904), SITE(75870), t112952, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t112953 = a2_51904; ({ const Value t112954[] = {({ Value t112957 = get(m3_51905, NM(0), SITE(75871)); add(t112957, ({ const Value t112955 = S37_51903; ({ const Value t112956[] = {Value((-0.6)), Value(0.6)}; invoke(t112955, NM(97), SITE(75872), t112956, uint32_t(2)); }); })); }), get(G.Z_987, NM(183), SITE(75873)), made(SHAPE(175), {Value(0.7)})}; invoke(t112953, NM(900), SITE(75874), t112954, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t112958 = a2_51904; ({ const Value t112959[] = {({ const Value t112960 = S37_51903; ({ const Value t112961[] = {TX(173), TX(611), TX(780)}; invoke(t112960, NM(901), SITE(75875), t112961, uint32_t(3)); }); }), Value(3.0), made(SHAPE(98), {(truthy(({ const Value t112962 = S37_51903; ({ const Value t112963[] = {Value(0.5)}; invoke(t112962, NM(584), SITE(75876), t112963, uint32_t(1)); }); })) ? TX(615) : ({ 0.0; undefined; }))})}; invoke(t112958, NM(904), SITE(75877), t112959, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t112964 = a2_51904; ({ const Value t112965[] = {F6_51906, get(G.Z_987, NM(183), SITE(75878)), made(SHAPE(175), {Value(0.8)})}; invoke(t112964, NM(900), SITE(75879), t112965, uint32_t(3)); }); })});
(void)({ const double t112966 = (-1.0); set(a2_51904, NM(96), Value(t112966), SITE(75880)); t112966; });
(void)(co_await Each{({ const Value t112967 = a2_51904; ({ const Value t112968[] = {({ const Value t112969 = S37_51903; ({ const Value t112970[] = {TX(807), TX(611), TX(753)}; invoke(t112969, NM(901), SITE(75881), t112970, uint32_t(3)); }); }), Value(2.6), made(SHAPE(98), {({ 0.0; undefined; })})}; invoke(t112967, NM(904), SITE(75882), t112968, uint32_t(3)); }); })});
Value t_51908 = Value(0.0);

while ((less(t_51908, Value(6.0), 0) && !f8014(S37_51903))) {
(void)(t_51908 = ({ Value t112971 = t_51908; add(t112971, (co_await Rest{undefined})); }));
}
if (f8014(S37_51903)) {
{
(void)({ const Value t112972 = S37_51903; ({ const Value t112973[] = {TX(782), Value((-20.0)), a2_51904}; invoke(t112972, NM(884), SITE(75883), t112973, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t112974 = a2_51904; ({ const Value t112975[] = {TX(782), Value(3.0)}; invoke(t112974, NM(904), SITE(75884), t112975, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t112976 = a2_51904; ({ const Value t112977[] = {TX(807), Value(2.0)}; invoke(t112976, NM(904), SITE(75885), t112977, uint32_t(2)); }); })});
}
} else {
if (truthy(({ const Value t112978 = S37_51903; ({ const Value t112979[] = {Value(0.3)}; invoke(t112978, NM(584), SITE(75886), t112979, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t112980 = a2_51904; ({ const Value t112981[] = {TX(783), Value(2.4)}; invoke(t112980, NM(904), SITE(75887), t112981, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t112982 = a2_51904; invoke(t112982, NM(906), SITE(75888), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8013(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8013(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// moonFits 33577
Value w8061(const Call& c) { Globals& G = *now_; (void)c;     Value p_52035 = c[0]; Value N8_52036 = c[1]; 
return (truthy(get(N8_52036, NM(470), SITE(76491))) ? ({ const bool t113832 = !truthy(get(p_52035, NM(899), SITE(76478))); !t113832 ? Value(t113832) : ({ const Value t113831 = ({ const Value t113820 = get(p_52035, NM(299), SITE(76479)); truthy(t113820) ? t113820 : ({ Value t113817; t113817 = ({ const Value t113818 = get(p_52035, NM(882), SITE(76480)); if (t113818.none()) goto L113816; ({ const Value t113819[] = {TX(43)}; invoke(t113818, NM(249), SITE(76481), t113819, uint32_t(1)); }); }); L113816: t113817; }); }); truthy(t113831) ? t113831 : ({ const bool t113830 = (!truthy(get(p_52035, NM(882), SITE(76482))) && !truthy(({ const Value t113821 = G.AWAY_995; ({ const Value t113822[] = {get(p_52035, NM(1), SITE(76483))}; invoke(t113821, NM(10), SITE(76484), t113822, uint32_t(1)); }); }))); !t113830 ? Value(t113830) : ({ const bool t113829 = !truthy(({ Value t113824; t113824 = ({ const Value t113825 = get(p_52035, NM(931), SITE(76485)); if (t113825.none()) goto L113823; ({ const Value t113826[] = {TX(43)}; invoke(t113825, NM(249), SITE(76486), t113826, uint32_t(1)); }); }); L113823: t113824; })); t113829 ? Value(t113829) : ({ const Value t113827 = G.AIRY_994; ({ const Value t113828[] = {get(p_52035, NM(1), SITE(76487))}; invoke(t113827, NM(10), SITE(76488), t113828, uint32_t(1)); }); }); }); }); }); }) : Value((!!truthy(get(p_52035, NM(299), SITE(76489))) && !truthy(get(p_52035, NM(470), SITE(76490))))));
}
// function 34272
Value w8075(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value b_52088 = c[0]; 
return Value((((((!equal(b_52088, self) && !truthy(get(b_52088, NM(918), SITE(76622)))) && !truthy(get(b_52088, NM(910), SITE(76623)))) && !equal(get(b_52088, NM(938), SITE(76624)), self)) && less(({ const Value t113986[] = {Value(({ Value t113987 = get(b_52088, NM(0), SITE(76625)); (num(t113987) - num(get(self, NM(0), SITE(76626)))); }))}; call(G.abs7_1024, undefined, t113986, uint32_t(1)); }), Value(0.55), 0)) && less(({ const Value t113988[] = {Value(({ Value t113989 = get(b_52088, NM(88), SITE(76627)); (num(t113989) - num(get(self, NM(88), SITE(76628)))); }))}; call(G.abs7_1024, undefined, t113988, uint32_t(1)); }), Value(0.3), 0)));
}
// function 34363
Value w8078(const Call& c) { (void)c;   const Value R3_52114 = c.fn->held_()[0];   
return Value(less(get(R3_52114, NM(350), SITE(76661)), Value(0.9), 1));
}
// worn 38706
Value w8410(const Call& c) { Globals& G = *now_; (void)c;     Value i_53684 = c[0]; 
return ({ const Value t117619[] = {i_53684, ({ const Value t117621 = element(G.mine2_1125, i_53684); !t117621.none() ? t117621 : ({ const Value t117620[] = {i_53684}; call(G.first_1124, undefined, t117620, uint32_t(1)); }); })}; call(G.paintOf2_1122, undefined, t117619, uint32_t(2)); });
}
// brick 43257
Value w8498(const Call& c) { Globals& G = *now_; (void)c;      
return G.brick_1397;
}
// television 43297
Value w8538(const Call& c) { Globals& G = *now_; (void)c;      
return G.television_1376;
}
// lanes2 43514
Value f8600(Value X_54075, Value w_54019) { Globals& G = *now_; 
Value q2_54076 = ({ const Value t118463 = w_54019; ({ const Value t118464[] = {X_54075}; invoke(t118463, NM(98), SITE(79919), t118464, uint32_t(1)); }); });
return listed({({ const Value t118465[] = {q2_54076, Value(1.0)}; call(G.lanesOf_44, undefined, t118465, uint32_t(2)); }), ({ const Value t118466[] = {q2_54076, Value((-1.0))}; call(G.lanesOf_44, undefined, t118466, uint32_t(2)); }), q2_54076});
}
// function 44347
Value w8694(const Call& c) { Globals& G = *now_; (void)c;   const double ca_54806 = num(c.fn->held_()[0]); const double sa_54807 = num(c.fn->held_()[1]); const Value s0_54808 = c.fn->held_()[2]; const Value s1_54809 = c.fn->held_()[3]; const Value ph_54803 = c.fn->held_()[4];  Value U2_54810 = c[0]; Value Z6_54811 = c[1]; Value lod_54812 = c[2]; 
double x_54813 = ({ double t119536 = (num(U2_54810) * ca_54806); (t119536 + (num(Z6_54811) * sa_54807)); }); double y_54814 = ({ double t119537 = ((-num(U2_54810)) * sa_54807); (t119537 + (num(Z6_54811) * ca_54806)); }); Value m3_54815 = ({ const Value t119538[] = {add(Value((x_54813 * 0.07)), s0_54808), ({ Value t119539 = add(Value((y_54814 * 0.16)), s1_54809); add(t119539, Value((num(ph_54803) * 0.004))); })}; call(G.fb_1220, undefined, t119538, uint32_t(2)); }); Value n3_54816 = ({ const Value t119540[] = {add(Value((x_54813 * 0.22)), s1_54809), Value(((y_54814 * 0.55) + (0.2 * num(m3_54815))))}; call(G.fb_1220, undefined, t119540, uint32_t(2)); }); Value f3_54817 = ({ const Value t119541[] = {Value((x_54813 * 0.8)), add(Value((y_54814 * 2.2)), s0_54808)}; call(G.fb_1220, undefined, t119541, uint32_t(2)); });
(void)(G.A_1222 = ({ const Value t119542[] = {Value(({ double t119543 = (0.8 + (0.38 * num(m3_54815))); (t119543 + ((0.22 * num(n3_54816)) * num(lod_54812))); }))}; call(G.clamp_25, undefined, t119542, uint32_t(1)); }));
(void)(G.H2_1223 = Value(0.0));
(void)(G.O_1224 = ({ const Value t119544[] = {Value(({ double t119546 = ({ double t119545 = (0.4 + (0.6 * num(m3_54815))); (t119545 + ((0.42 * num(n3_54816)) * num(lod_54812))); }); (t119546 + ((0.12 * num(f3_54817)) * num(lod_54812))); }))}; call(G.clamp_25, undefined, t119544, uint32_t(1)); }));
return undefined;
}
// rad 44409
Value w8703(const Call& c) { Globals& G = *now_; (void)c;     Value s2_54899 = c[0]; Value ph_54900 = c[1]; Value r_54901 = c[2]; 
Value a2_54902 = ({ const Value t119640[] = {Value((-0.3)), Value(0.3)}; call(r_54901, undefined, t119640, uint32_t(2)); }); double ca_54903 = std::cos(num(a2_54902)); double sa_54904 = std::sin(num(a2_54902)); Value k_54905 = ({ const Value t119641[] = {Value(1.6), Value(2.4)}; call(r_54901, undefined, t119641, uint32_t(2)); }); Value s0_54906 = ({ const Value t119642[] = {s2_54899, Value(7.0)}; call(G.hash_29, undefined, t119642, uint32_t(2)); }); Value s1_54907 = ({ const Value t119643[] = {s2_54899, Value(8.0)}; call(G.hash_29, undefined, t119643, uint32_t(2)); }); double feather2_54908 = ({ Value t119645 = ({ const Value t119644[] = {Value(0.6), Value(1.3)}; call(r_54901, undefined, t119644, uint32_t(2)); }); (num(t119645) * (less(call(r_54901, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 1.0 : (-1.0))); });
return Value(function(w8704, "", 3, {s0_54906, s1_54907, Value(sa_54904), Value(ca_54903), k_54905, s2_54899, ph_54900, Value(feather2_54908)}, 2));
}
// news 45707
Value w8755(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_55151 = c[0]; 
(void)({ const Value t120320 = d_55151; set(self, NM(770), t120320, SITE(80745)); t120320; });
if (({ Value t120321 = get(self, NM(2766), SITE(80746)); equal(t120321, Value(G.LIVE2_1285)); })) {
(void)({ const Value t120322 = self; ({ const Value t120323[] = {(truthy(d_55151) ? TX(6668) : TX(3113)), Value((truthy(get(self, NM(1255), SITE(80747))) ? 0.0 : 20.0))}; invoke(t120322, NM(341), SITE(80748), t120323, uint32_t(2)); }); });
}
return undefined;
}
// line 45712
Value w8756(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (({ Value t120324 = get(self, NM(2766), SITE(80749)); equal(t120324, Value(G.LIVE2_1285)); })) {
return (truthy(get(self, NM(770), SITE(80756))) ? glue({get(get(self, NM(911), SITE(80750)), NM(18), SITE(80751)), TX(6674), Value(Jround(num(get(get(self, NM(770), SITE(80752)), NM(84), SITE(80753))))), TX(6675), G.CREDIT_1295}) : glue({TX(6676), get(get(self, NM(911), SITE(80754)), NM(18), SITE(80755)), TX(6677), G.CREDIT_1295}));
}
Value n3_55152 = get(self, NM(921), SITE(80757)); Value T4_55153 = ({ const Value t120328 = ({ Value t120326; t120326 = ({ const Value t120327 = get(self, NM(1253), SITE(80758)); if (t120327.none()) goto L120325; get(t120327, NM(84), SITE(80759)); }); L120325: t120326; }); !t120328.none() ? t120328 : Value(10.0); });
if ((((equal(n3_55152, TX(6671)) || equal(n3_55152, TX(6673))) || equal(n3_55152, TX(6672))) && less(get(self, NM(488), SITE(80760)), Value(14.0), 1))) {
return TX(6678);
}
if ((equal(n3_55152, TX(6669)) && !truthy(get(self, NM(458), SITE(80761))))) {
return TX(6679);
}
return (({ Value t120329 = get(self, NM(2766), SITE(80762)); equal(t120329, Value(G.RANDOM_1286)); }) ? n3_55152 : TX(26));
}
// cone 46475
Value w8808(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_55444 = c[0]; Value e_55445 = c[1]; Value c2_55446 = c[2]; Value P14_55447 = c[3]; Value t_55448 = c[4]; 
(void)({ const Value t121469 = c2_55446; ({ const Value t121470[] = {Value(0.0), Value(0.28)}; invoke(t121469, NM(165), SITE(81746), t121470, uint32_t(2)); }); });
(void)({ const Value t121471 = c2_55446; ({ const Value t121472[] = {Value(({ double t121473 = ((-num(t_55448)) * 5.0); (t121473 * Jsign(num(get(e_55445, NM(2794), SITE(81747))))); }))}; invoke(t121471, NM(531), SITE(81748), t121472, uint32_t(1)); }); });
(void)({ const Value t121475 = ({ const Value t121474[] = {listed({Value(222.0), Value(104.0), Value(44.0)})}; call(P14_55447, undefined, t121474, uint32_t(1)); }); set(c2_55446, NM(49), t121475, SITE(81749)); t121475; });
(void)({ const Value t121476 = c2_55446; invoke(t121476, NM(141), SITE(81750), nullptr, uint32_t(0)); });
(void)({ const Value t121477 = c2_55446; ({ const Value t121478[] = {Value((-0.3)), Value((-0.35))}; invoke(t121477, NM(148), SITE(81751), t121478, uint32_t(2)); }); });
(void)({ const Value t121479 = c2_55446; ({ const Value t121480[] = {Value(0.3), Value((-0.35))}; invoke(t121479, NM(147), SITE(81752), t121480, uint32_t(2)); }); });
(void)({ const Value t121481 = c2_55446; ({ const Value t121482[] = {Value(0.3), Value((-0.28))}; invoke(t121481, NM(147), SITE(81753), t121482, uint32_t(2)); }); });
(void)({ const Value t121483 = c2_55446; ({ const Value t121484[] = {Value(0.2), Value((-0.28))}; invoke(t121483, NM(147), SITE(81754), t121484, uint32_t(2)); }); });
(void)({ const Value t121485 = c2_55446; ({ const Value t121486[] = {Value(0.05), Value(0.4)}; invoke(t121485, NM(147), SITE(81755), t121486, uint32_t(2)); }); });
(void)({ const Value t121487 = c2_55446; ({ const Value t121488[] = {Value((-0.05)), Value(0.4)}; invoke(t121487, NM(147), SITE(81756), t121488, uint32_t(2)); }); });
(void)({ const Value t121489 = c2_55446; ({ const Value t121490[] = {Value((-0.2)), Value((-0.28))}; invoke(t121489, NM(147), SITE(81757), t121490, uint32_t(2)); }); });
(void)({ const Value t121491 = c2_55446; ({ const Value t121492[] = {Value((-0.3)), Value((-0.28))}; invoke(t121491, NM(147), SITE(81758), t121492, uint32_t(2)); }); });
(void)({ const Value t121493 = c2_55446; invoke(t121493, NM(146), SITE(81759), nullptr, uint32_t(0)); });
(void)({ const Value t121494 = c2_55446; invoke(t121494, NM(143), SITE(81760), nullptr, uint32_t(0)); });
(void)({ const Value t121496 = ({ const Value t121495[] = {listed({Value(232.0), Value(232.0), Value(228.0)})}; call(P14_55447, undefined, t121495, uint32_t(1)); }); set(c2_55446, NM(49), t121496, SITE(81761)); t121496; });
(void)({ const Value t121497 = c2_55446; ({ const Value t121498[] = {Value((-0.13)), Value((-0.02)), Value(0.26), Value(0.16)}; invoke(t121497, NM(243), SITE(81762), t121498, uint32_t(4)); }); });
return undefined;
}
// function 46575
Value w8821(const Call& c) { (void)c;   const Value P14_55486 = c.fn->held_()[0]; const bool west_55490 = truthy(c.fn->held_()[1]); const Value h4_55488 = c.fn->held_()[2]; const Value c2_55481 = c.fn->held_()[3]; const bool white2_55496 = truthy(c.fn->held_()[4]); const Value snow2_55497 = c.fn->held_()[5]; const Value L3_55483 = c.fn->held_()[6]; const Value K_55477 = c.fn->held_()[7];   
Value wall4_55509 = ({ const Value t121648[] = {(west_55490 ? listed({Value(176.0), Value(180.0), Value(182.0)}) : ({ Value t121650 = listed({listed({Value(132.0), Value(96.0), Value(66.0)}), listed({Value(96.0), Value(116.0), Value(92.0)}), listed({Value(148.0), Value(74.0), Value(58.0)})}); element(t121650, double(i32((num(({ const Value t121649[] = {Value(1.0)}; call(h4_55488, undefined, t121649, uint32_t(1)); })) * 3.0)) | i32(0.0))); }))}; call(P14_55486, undefined, t121648, uint32_t(1)); });
(void)({ const Value t121651 = wall4_55509; set(c2_55481, NM(49), t121651, SITE(81895)); t121651; });
if (west_55490) {
{
(void)({ const Value t121652 = c2_55481; invoke(t121652, NM(141), SITE(81896), nullptr, uint32_t(0)); });
(void)({ const Value t121653 = c2_55481; ({ const Value t121654[] = {Value((-3.4)), Value(0.5)}; invoke(t121653, NM(148), SITE(81897), t121654, uint32_t(2)); }); });
(void)({ const Value t121655 = c2_55481; ({ const Value t121656[] = {Value((-3.4)), Value(2.3)}; invoke(t121655, NM(147), SITE(81898), t121656, uint32_t(2)); }); });
(void)({ const Value t121657 = c2_55481; ({ const Value t121658[] = {Value((-3.3)), Value(2.8), Value((-2.7)), Value(2.8)}; invoke(t121657, NM(329), SITE(81899), t121658, uint32_t(4)); }); });
(void)({ const Value t121659 = c2_55481; ({ const Value t121660[] = {Value(2.7), Value(2.8)}; invoke(t121659, NM(147), SITE(81900), t121660, uint32_t(2)); }); });
(void)({ const Value t121661 = c2_55481; ({ const Value t121662[] = {Value(3.4), Value(2.7), Value(3.4), Value(1.7)}; invoke(t121661, NM(329), SITE(81901), t121662, uint32_t(4)); }); });
(void)({ const Value t121663 = c2_55481; ({ const Value t121664[] = {Value(3.4), Value(0.5)}; invoke(t121663, NM(147), SITE(81902), t121664, uint32_t(2)); }); });
(void)({ const Value t121665 = c2_55481; invoke(t121665, NM(146), SITE(81903), nullptr, uint32_t(0)); });
(void)({ const Value t121666 = c2_55481; invoke(t121666, NM(143), SITE(81904), nullptr, uint32_t(0)); });
(void)({ const Value t121667 = c2_55481; invoke(t121667, NM(145), SITE(81905), nullptr, uint32_t(0)); });
(void)({ const Value t121669 = ({ const Value t121668[] = {listed({Value(60.0), Value(74.0), Value(84.0)})}; call(P14_55486, undefined, t121668, uint32_t(1)); }); set(c2_55481, NM(49), t121669, SITE(81906)); t121669; });
(void)({ const Value t121670 = c2_55481; ({ const Value t121671[] = {Value((-2.6)), Value(1.5), Value(1.2), Value(0.7)}; invoke(t121670, NM(243), SITE(81907), t121671, uint32_t(4)); }); });
(void)({ const Value t121672 = c2_55481; ({ const Value t121673[] = {Value(1.0), Value(1.5), Value(1.2), Value(0.7)}; invoke(t121672, NM(243), SITE(81908), t121673, uint32_t(4)); }); });
(void)({ const Value t121674 = c2_55481; ({ const Value t121675[] = {Value((-0.6)), Value(0.5), Value(0.9), Value(1.9)}; invoke(t121674, NM(338), SITE(81909), t121675, uint32_t(4)); }); });
if (white2_55496) {
{
(void)({ const Value t121676 = snow2_55497; set(c2_55481, NM(49), t121676, SITE(81910)); t121676; });
(void)({ const Value t121677 = c2_55481; ({ const Value t121678[] = {Value((-3.0)), Value(2.76), Value(5.8), Value(0.16)}; invoke(t121677, NM(243), SITE(81911), t121678, uint32_t(4)); }); });
}
}
}
} else {
{
(void)({ const Value t121679 = c2_55481; invoke(t121679, NM(141), SITE(81912), nullptr, uint32_t(0)); });
(void)({ const Value t121680 = c2_55481; ({ const Value t121681[] = {Value((-1.7)), Value(0.0), Value(3.4), Value(2.1)}; invoke(t121680, NM(235), SITE(81913), t121681, uint32_t(4)); }); });
(void)({ const Value t121682 = c2_55481; invoke(t121682, NM(143), SITE(81914), nullptr, uint32_t(0)); });
(void)({ const Value t121683 = c2_55481; invoke(t121683, NM(145), SITE(81915), nullptr, uint32_t(0)); });
(void)({ const Value t121685 = ({ const Value t121684[] = {listed({Value(92.0), Value(70.0), Value(62.0)})}; call(P14_55486, undefined, t121684, uint32_t(1)); }); set(c2_55481, NM(49), t121685, SITE(81916)); t121685; });
(void)({ const Value t121686 = c2_55481; invoke(t121686, NM(141), SITE(81917), nullptr, uint32_t(0)); });
(void)({ const Value t121687 = c2_55481; ({ const Value t121688[] = {Value((-2.0)), Value(2.05)}; invoke(t121687, NM(148), SITE(81918), t121688, uint32_t(2)); }); });
(void)({ const Value t121689 = c2_55481; ({ const Value t121690[] = {Value(0.0), Value(3.1)}; invoke(t121689, NM(147), SITE(81919), t121690, uint32_t(2)); }); });
(void)({ const Value t121691 = c2_55481; ({ const Value t121692[] = {Value(2.0), Value(2.05)}; invoke(t121691, NM(147), SITE(81920), t121692, uint32_t(2)); }); });
(void)({ const Value t121693 = c2_55481; invoke(t121693, NM(146), SITE(81921), nullptr, uint32_t(0)); });
(void)({ const Value t121694 = c2_55481; invoke(t121694, NM(143), SITE(81922), nullptr, uint32_t(0)); });
(void)({ const Value t121695 = snow2_55497; set(c2_55481, NM(49), t121695, SITE(81923)); t121695; });
(void)({ const Value t121696 = c2_55481; invoke(t121696, NM(143), SITE(81924), nullptr, uint32_t(0)); });
(void)({ const Value t121697 = c2_55481; invoke(t121697, NM(145), SITE(81925), nullptr, uint32_t(0)); });
(void)({ const Value t121702 = ((less(get(L3_55483, NM(189), SITE(81928)), Value(0.4), 1) && less(({ const Value t121701[] = {Value(2.0)}; call(h4_55488, undefined, t121701, uint32_t(1)); }), Value(0.5), 0)) ? ({ const Value t121698 = K_55477; ({ const Value t121699[] = {get(K_55477, NM(597), SITE(81926)), Value(0.9)}; invoke(t121698, NM(198), SITE(81927), t121699, uint32_t(2)); }); }) : ({ const Value t121700[] = {listed({Value(56.0), Value(66.0), Value(72.0)})}; call(P14_55486, undefined, t121700, uint32_t(1)); })); set(c2_55481, NM(49), t121702, SITE(81929)); t121702; });
(void)({ const Value t121703 = c2_55481; ({ const Value t121704[] = {Value(0.4), Value(1.0), Value(0.8), Value(0.7)}; invoke(t121703, NM(243), SITE(81930), t121704, uint32_t(4)); }); });
(void)({ const Value t121705 = c2_55481; ({ const Value t121706[] = {Value(0.4), Value(1.0), Value(0.8), Value(0.7)}; invoke(t121705, NM(338), SITE(81931), t121706, uint32_t(4)); }); });
(void)({ const Value t121707 = c2_55481; ({ const Value t121708[] = {Value((-1.2)), Value(0.0), Value(0.85), Value(1.8)}; invoke(t121707, NM(338), SITE(81932), t121708, uint32_t(4)); }); });
}
}
return undefined;
}
// hitch 46975
Value w8847(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_55635 = c[0]; Value out9_55636 = c[1]; 
const Value t122229 = K_55635; needObject(t122229); Value here3_55637 = get(t122229, NM(102), SITE(82352));
if (truthy(({ const bool t122230 = !less(get(here3_55637, NM(2776), SITE(82353)), Value(1.4), 1); t122230 ? Value(t122230) : get(K_55635, NM(393), SITE(82354)); }))) {
return undefined;
}
double G15_55638 = 5200.0; Value S37_55639 = get(get(self, NM(30), SITE(82355)), NM(86), SITE(82356));
{ Box* i_55640 = box(Value(std::floor(((num(get(K_55635, NM(99), SITE(82357))) - 5.0) / G15_55638))));
for (bool t122231 = false;; t122231 = true) { if (t122231) { i_55640 = box(i_55640->v); (i_55640->v = Value((num(i_55640->v) + 1.0)));
 } if (!({ Value t122232 = i_55640->v; less(t122232, Value(std::floor((num(add(get(K_55635, NM(100), SITE(82358)), Value(5.0))) / G15_55638))), 2); })) break;
{
double X_55641 = (num(({ Value t122234 = add(i_55640->v, Value(0.2)); add(t122234, Value((0.6 * num(({ const Value t122233[] = {S37_55639, Value(1340.0), i_55640->v}; call(G.hash_29, undefined, t122233, uint32_t(3)); }))))); })) * G15_55638);
if (((((X_55641 < (num(get(K_55635, NM(99), SITE(82359))) - 3.0)) || less(Value(X_55641), add(get(K_55635, NM(100), SITE(82360)), Value(3.0)), 1)) || less(({ const Value t122235[] = {S37_55639, Value(1341.0), i_55640->v}; call(G.hash_29, undefined, t122235, uint32_t(3)); }), Value(0.75), 1)) || !truthy(({ const Value t122236 = K_55635; ({ const Value t122237[] = {Value(X_55641), Value(40.0)}; invoke(t122236, NM(277), SITE(82361), t122237, uint32_t(2)); }); })))) {
continue;
}
Value z_55642 = add(get(K_55635, NM(1452), SITE(82362)), Value(1.6));
(void)({ const Value t122238 = out9_55636; ({ const Value t122239[] = {listed({z_55642, Value(function(w8848, "", 0, {K_55635, z_55642, here3_55637, Value(X_55641), S37_55639, Value(reinterpret_cast<uint64_t>(i_55640), 0), self}, 2))})}; invoke(t122238, NM(5), SITE(82363), t122239, uint32_t(1)); }); });
}
} }
return undefined;
}
// W 47196
Value w8867(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(30), SITE(82561)), NM(389), SITE(82562));
}
// d 48171
Value w8945(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_56681 = c[0]; Value f3_56682 = c[1]; Value t124074 = c[2]; if (t124074.undef()) t124074 = Value(1.0); Value s2_56683 = t124074; Value lw_56684 = c[3]; 
Value x_56685 = get(self, NM(0), SITE(83892)); Value q2_56686 = ({ const Value t124075[] = {d_56681}; call(G.P22_1335, undefined, t124075, uint32_t(1)); });
if (truthy(f3_56682)) {
{
(void)({ const Value t124076 = f3_56682; set(x_56685, NM(49), t124076, SITE(83893)); t124076; });
(void)({ const Value t124077 = x_56685; ({ const Value t124078[] = {q2_56686}; invoke(t124077, NM(143), SITE(83894), t124078, uint32_t(1)); }); });
}
}
if (truthy(s2_56683)) {
{
(void)({ const Value t124079 = (equal(s2_56683, Value(1.0)) ? G.INK3_1332 : s2_56683); set(x_56685, NM(140), t124079, SITE(83895)); t124079; });
(void)({ const Value t124082 = ({ const Value t124080 = self; ({ const Value t124081[] = {lw_56684}; invoke(t124080, NM(30), SITE(83896), t124081, uint32_t(1)); }); }); set(x_56685, NM(144), t124082, SITE(83897)); t124082; });
(void)({ const Value t124083 = x_56685; ({ const Value t124084[] = {q2_56686}; invoke(t124083, NM(145), SITE(83898), t124084, uint32_t(1)); }); });
}
}
return undefined;
}
// wallfan 48687
Value w8995(const Call& c) { Globals& G = *now_; (void)c;     Value p_56883 = c[0]; Value s2_56884 = c[1]; 
(void)({ const Value t124687 = p_56883; ({ const Value t124688[] = {listed({listed({Value(0.0), Value((-0.24))}), listed({Value(0.0), Value((-0.12))})}), TX(1619), Value(0.03)}; invoke(t124687, NM(168), SITE(84234), t124688, uint32_t(3)); }); });
(void)({ const Value t124689 = p_56883; ({ const Value t124690[] = {Value(0.0), Value(0.0), Value(0.21), TX(6785), TX(6723), Value(0.012)}; invoke(t124689, NM(94), SITE(84235), t124690, uint32_t(6)); }); });
(void)({ const Value t124691 = p_56883; ({ const Value t124692[] = {Value(0.0), Value(0.0), Value(function(w8996, "", 1, {}, 2)), ({ const Value t124693 = get(s2_56884, NM(75), SITE(84236)); truthy(t124693) ? t124693 : Value(0.0); })}; invoke(t124691, NM(410), SITE(84237), t124692, uint32_t(4)); }); });
for (Walk t124694(listed({Value(0.07), Value(0.14)})); t124694.next();) { Value r_56889 = t124694.now();
(void)({ const Value t124695 = p_56883; ({ const Value t124696[] = {Value(0.0), Value(0.0), r_56889, Value(0.0), Value(G.TAU27_1328), TX(6786), Value(0.006)}; invoke(t124695, NM(158), SITE(84238), t124696, uint32_t(7)); }); });
}
(void)({ const Value t124697 = p_56883; ({ const Value t124698[] = {Value(0.0), Value(0.0), Value(0.035), TX(1619)}; invoke(t124697, NM(94), SITE(84239), t124698, uint32_t(4)); }); });
Value u_56885 = ({ const Value t124699 = get(s2_56884, NM(104), SITE(84240)); truthy(t124699) ? t124699 : Value(0.0); });
(void)({ const Value t124700 = get(p_56883, NM(0), SITE(84241)); invoke(t124700, NM(141), SITE(84242), nullptr, uint32_t(0)); });
(void)({ const Value t124701 = get(p_56883, NM(0), SITE(84243)); ({ const Value t124702[] = {Value(0.04), Value((-0.17))}; invoke(t124701, NM(148), SITE(84244), t124702, uint32_t(2)); }); });
{ double n3_56890 = 1.0;
for (; (n3_56890 < 6.0); (n3_56890 = (n3_56890 + 1.0))) {
(void)({ const Value t124704 = get(p_56883, NM(0), SITE(84245)); ({ const Value t124705[] = {Value((0.04 + (n3_56890 * 0.045))), Value(({ double t124708 = ((-0.17) - (n3_56890 * 0.012)); (t124708 + (({ double t124707 = (std::sin(({ double t124706 = (num(u_56885) * 13.0); (t124706 - (n3_56890 * 1.3)); })) * 0.012); (t124707 * n3_56890); }) * 0.5)); }))}; invoke(t124704, NM(147), SITE(84246), t124705, uint32_t(2)); }); });
} }
(void)({ const Value t124709 = p_56883; ({ const Value t124710[] = {TX(6787), Value(0.014)}; invoke(t124709, NM(205), SITE(84247), t124710, uint32_t(2)); }); });
return undefined;
}
// function 48690
Value w8996(const Call& c) { Globals& G = *now_; (void)c;     Value p2_56886 = c[0]; 
{ double n3_56887 = 0.0;
for (; (n3_56887 < 4.0); (n3_56887 = (n3_56887 + 1.0))) {
(void)({ const Value t124712 = p2_56886; ({ const Value t124713[] = {Value(0.0), Value(0.0), Value(function(w8997, "", 1, {}, 2)), Value((({ double t124714 = n3_56887; (t124714 * G.TAU27_1328); }) / 4.0))}; invoke(t124712, NM(410), SITE(84248), t124713, uint32_t(4)); }); });
} }
return undefined;
}
// jacket 48709
Value w8999(const Call& c) { Globals& G = *now_; (void)c;     Value p_56893 = c[0]; 
(void)({ const Value t124732 = p_56893; ({ const Value t124733[] = {Value(0.0), Value(0.8), Value(0.02), G.STEEL3_1337}; invoke(t124732, NM(94), SITE(84258), t124733, uint32_t(4)); }); });
(void)({ const Value t124734 = p_56893; ({ const Value t124735[] = {TX(6792), ({ const Value t124736 = p_56893; ({ const Value t124737[] = {Value((-0.2)), Value(0.0), Value(0.2), Value(0.0), listed({Value(0.0), TX(6793)}), listed({Value(0.5), TX(6794)}), listed({Value(1.0), TX(6795)})}; invoke(t124736, NM(201), SITE(84259), t124737, uint32_t(7)); }); })}; invoke(t124734, NM(768), SITE(84260), t124735, uint32_t(2)); }); });
(void)({ const Value t124738 = p_56893; ({ const Value t124739[] = {listed({listed({Value(0.0), Value(0.76)}), listed({Value(0.0), Value(0.03)})}), TX(6796), Value(0.012)}; invoke(t124738, NM(168), SITE(84261), t124739, uint32_t(3)); }); });
(void)({ const Value t124740 = p_56893; ({ const Value t124741[] = {Value((-0.15)), Value(0.5), Value(0.1), Value(0.04), TX(2430)}; invoke(t124740, NM(108), SITE(84262), t124741, uint32_t(5)); }); });
(void)({ const Value t124742 = p_56893; ({ const Value t124743[] = {TX(6797), Value((-0.1)), Value(0.508), Value(0.034), TX(3681)}; invoke(t124742, NM(104), SITE(84263), t124743, uint32_t(5)); }); });
(void)({ const Value t124744 = p_56893; ({ const Value t124745[] = {listed({listed({Value((-0.18)), Value(0.62)}), listed({Value((-0.2)), Value(0.2)})}), TX(6798), Value(0.01)}; invoke(t124744, NM(168), SITE(84264), t124745, uint32_t(3)); }); });
(void)({ const Value t124746 = p_56893; ({ const Value t124747[] = {listed({listed({Value(0.18), Value(0.62)}), listed({Value(0.2), Value(0.2)})}), TX(6798), Value(0.01)}; invoke(t124746, NM(168), SITE(84265), t124747, uint32_t(3)); }); });
return undefined;
}
// plate2 48718
Value w9000(const Call& c) { (void)c;     Value p_56894 = c[0]; Value lines3_56895 = c[1]; Value t124748 = c[2]; if (t124748.undef()) t124748 = Value(object()); Value s2_56896 = t124748; 
Value w_56897 = ({ const Value t124749 = get(s2_56896, NM(30), SITE(84266)); truthy(t124749) ? t124749 : Value(0.74); }); Value h4_56898 = ({ const Value t124750 = get(s2_56896, NM(167), SITE(84267)); truthy(t124750) ? t124750 : Value(0.3); });
(void)({ const Value t124751 = p_56894; ({ const Value t124752[] = {Value(0.0), Value(0.0), w_56897, h4_56898, ({ const Value t124753 = get(s2_56896, NM(110), SITE(84268)); truthy(t124753) ? t124753 : TX(6799); }), ({ const Value t124754 = get(s2_56896, NM(192), SITE(84269)); truthy(t124754) ? t124754 : TX(6800); }), Value(0.015), Value(0.014)}; invoke(t124751, NM(108), SITE(84270), t124752, uint32_t(8)); }); });
for (Walk t124755(listed({Value(0.03), Value((num(w_56897) - 0.03))})); t124755.next();) { Value a2_56899 = t124755.now();
(void)({ const Value t124756 = p_56894; ({ const Value t124757[] = {a2_56899, Value((num(h4_56898) - 0.03)), Value(0.009), TX(6801), Value(0.0)}; invoke(t124756, NM(94), SITE(84271), t124757, uint32_t(5)); }); });
}
(void)({ const Value t124758 = lines3_56895; ({ const Value t124759[] = {Value(function(w9001, "", 1, {p_56894, w_56897}, 2))}; invoke(t124758, NM(12), SITE(84272), t124759, uint32_t(1)); }); });
return undefined;
}
// plan 49201
Value w9076(const Call& c) { (void)c;     Value i_57111 = c[0]; Value wide4_57112 = c[1]; Value G15_57113 = c[2]; 
return made(SHAPE(1519), {Value(array()), Value(object()), add(get(G15_57113, NM(110), SITE(84546)), Value(0.2)), Value((num(get(G15_57113, NM(514), SITE(84547))) - 0.5)), add(get(G15_57113, NM(512), SITE(84548)), Value(0.9)), add(get(G15_57113, NM(512), SITE(84549)), Value(1.4)), add(get(G15_57113, NM(512), SITE(84550)), Value(0.02))});
}
// stubs 49287
Value w9091(const Call& c) { Globals& G = *now_; (void)c;     Value place8_57155 = c[0]; 
return Value(!!truthy(({ const Value t125366 = element(G.OUT2_1423, place8_57155); !truthy(t125366) ? t125366 : ({ Value t125365 = G.STUBS_1428; element(t125365, element(element(G.OUT2_1423, place8_57155), 0.0)); }); })));
}
// dyke 51483
Value w9188(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_57633 = c[0]; 
return ({ const Value t126269[] = {({ const Value t126270[] = {get(get(self, NM(30), SITE(85242)), NM(86), SITE(85243)), Value(625.0), Value((num(X_57633) / 2100.0))}; call(G.noise_30, undefined, t126270, uint32_t(3)); }), Value((-0.32)), Value((-0.18))}; call(G.ease_28, undefined, t126269, uint32_t(3)); });
}
// wake3 56100
Value w9250(const Call& c) { Globals& G = *now_; (void)c;     Value K_57993 = c[0]; Value P14_57994 = c[1]; Value a2_57995 = c[2]; Value len_57996 = c[3]; 
return ({ const Value t126987 = P14_57994; ({ const Value t126988[] = {listed({listed({listed({a2_57995, Value(0.1)}), listed({Value((num(a2_57995) - num(len_57996))), Value((-0.2))})}), listed({listed({Value((num(a2_57995) - (num(len_57996) * 0.1))), Value((-0.35))}), listed({Value((num(a2_57995) - (num(len_57996) * 0.8))), Value((-0.6))})})}), ({ const Value t126989 = K_57993; ({ const Value t126990[] = {({ const Value t126991 = K_57993; ({ const Value t126992[] = {get(get(K_57993, NM(154), SITE(85668)), NM(204), SITE(85669)), G.WHITE2_275, Value((0.5 * num(get(get(K_57993, NM(154), SITE(85670)), NM(231), SITE(85671)))))}; invoke(t126991, NM(199), SITE(85672), t126992, uint32_t(3)); }); }), Value(0.4)}; invoke(t126989, NM(198), SITE(85673), t126990, uint32_t(2)); }); }), Value(0.9)}; invoke(t126987, NM(213), SITE(85674), t126988, uint32_t(3)); }); });
}
// function 57562
Value w9406(const Call& c) { (void)c;     Value v_58969 = c[0]; 
return Value((num(v_58969) * 0.62));
}
// wet3 57651
Value w9409(const Call& c) { (void)c;     Value K_58980 = c[0]; Value i_58981 = c[1]; 
Value R3_58982 = ({ const Value t129506 = get(({ Value t129504 = get(K_58980, NM(351), SITE(87195)); element(t129504, get(K_58980, NM(352), SITE(87196))); }), NM(400), SITE(87197)); truthy(t129506) ? t129506 : get(({ Value t129505 = get(K_58980, NM(351), SITE(87198)); element(t129505, get(K_58980, NM(354), SITE(87199))); }), NM(400), SITE(87200)); });
return ({ const Value t129511 = ({ const Value t129507 = R3_58982; !truthy(t129507) ? t129507 : Value(less(get(i_58981, NM(88), SITE(87201)), Value(70.0), 1)); }); !truthy(t129511) ? t129511 : Value(({ Value t129510 = ({ const Value t129508 = get(K_58980, NM(63), SITE(87202)); ({ const Value t129509[] = {get(i_58981, NM(64), SITE(87203)), get(i_58981, NM(88), SITE(87204))}; invoke(t129508, NM(6), SITE(87205), t129509, uint32_t(2)); }); }); less(t129510, add(get(R3_58982, NM(401), SITE(87206)), Value(0.3)), 0); })); });
}
// function 58154
Value w9466(const Call& c) { (void)c;   const Value K_59168 = c.fn->held_()[0]; const Value q2_59169 = c.fn->held_()[1];  Value X_59174 = c[0]; 
return ({ const Value t129867 = get(K_59168, NM(63), SITE(87438)); ({ const Value t129868[] = {X_59174, get(q2_59169, NM(88), SITE(87439))}; invoke(t129867, NM(6), SITE(87440), t129868, uint32_t(2)); }); });
}
// cottonwood 59051
Value w9567(const Call& c) { (void)c;     Value q2_59606 = c[0]; Value h4_59607 = c[1]; Value S37_59608 = c[2]; 
return get(S37_59608, NM(40), SITE(87917));
}
// motel 59469
Value w9580(const Call& c) { Globals& G = *now_; (void)c;     Value K_59650 = c[0]; Value i_59651 = c[1]; Value T4_59652 = c[2]; 
const Value t130771 = T4_59652; needObject(t130771); Value r_59653 = get(t130771, NM(108), SITE(87948)); Value P14_59654 = ({ const Value t130772[] = {K_59650, get(T4_59652, NM(90), SITE(87949)), add(get(T4_59652, NM(33), SITE(87950)), Value(1.0)), get(T4_59652, NM(200), SITE(87951)), get(T4_59652, NM(204), SITE(87952))}; call(G.pen4_1731, undefined, t130772, uint32_t(5)); }); Value mat5_59655 = ({ const Value t130773[] = {K_59650}; call(G.near5_1729, undefined, t130773, uint32_t(1)); }); double n3_59656 = 7.0; Value wall4_59657 = ({ const Value t130774[] = {({ Value t130776 = listed({listed({Value(226.0), Value(206.0), Value(176.0)}), listed({Value(206.0), Value(188.0), Value(166.0)}), listed({Value(214.0), Value(158.0), Value(132.0)}), listed({Value(176.0), Value(196.0), Value(190.0)})}); element(t130776, double(i32((num(({ const Value t130775[] = {Value(1.0)}; call(r_59653, undefined, t130775, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_59655, undefined, t130774, uint32_t(1)); }); Value door4_59658 = ({ const Value t130777[] = {({ Value t130779 = listed({listed({Value(62.0), Value(138.0), Value(142.0)}), listed({Value(178.0), Value(72.0), Value(58.0)}), listed({Value(202.0), Value(146.0), Value(62.0)}), listed({Value(84.0), Value(108.0), Value(152.0)})}); element(t130779, double(i32((num(({ const Value t130778[] = {Value(2.0)}; call(r_59653, undefined, t130778, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_59655, undefined, t130777, uint32_t(1)); }); Value roof4_59659 = ({ const Value t130780[] = {listed({Value(122.0), Value(92.0), Value(78.0)})}; call(mat5_59655, undefined, t130780, uint32_t(1)); }); const Value t130781 = K_59650; needObject(t130781); Value c2_59660 = get(t130781, NM(110), SITE(87953));
(void)({ const double t130782 = 0.9; set(c2_59660, NM(144), Value(t130782), SITE(87954)); t130782; });
(void)({ const Value t130783 = P14_59654; ({ const Value t130784[] = {Value(4.0), Value(0.0), Value((n3_59656 * 4.3)), Value(2.9), wall4_59657}; invoke(t130783, NM(212), SITE(87955), t130784, uint32_t(5)); }); });
{ double e_59662 = 0.0;
for (; (e_59662 < n3_59656); (e_59662 = (e_59662 + 1.0))) {
{
double a2_59663 = (4.0 + (e_59662 * 4.3));
(void)({ const Value t130786 = P14_59654; ({ const Value t130787[] = {Value((a2_59663 + 0.5)), Value(0.0), Value(0.95), Value(2.05), door4_59658}; invoke(t130786, NM(212), SITE(87956), t130787, uint32_t(5)); }); });
(void)({ const Value t130788 = P14_59654; ({ const Value t130789[] = {Value((a2_59663 + 1.8)), Value(0.85), Value(1.8), Value(1.1), ({ const Value t130790[] = {K_59650, ({ const Value t130791[] = {Value((20.0 + e_59662))}; call(r_59653, undefined, t130791, uint32_t(1)); })}; call(G.pane2_1730, undefined, t130790, uint32_t(2)); }), Value(true)}; invoke(t130788, NM(212), SITE(87957), t130789, uint32_t(6)); }); });
(void)({ const Value t130792 = P14_59654; ({ const Value t130793[] = {Value((a2_59663 + 2.0)), Value(0.2), Value(1.1), Value(0.5), ({ const Value t130794[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(mat5_59655, undefined, t130794, uint32_t(1)); }), Value(false)}; invoke(t130792, NM(212), SITE(87958), t130793, uint32_t(6)); }); });
if (less(get(get(K_59650, NM(154), SITE(87959)), NM(189), SITE(87960)), Value(0.01), 1)) {
{
(void)({ const Value t130797 = ({ const Value t130795 = K_59650; ({ const Value t130796[] = {G.WARM8_1725, get(get(K_59650, NM(154), SITE(87961)), NM(189), SITE(87962))}; invoke(t130795, NM(198), SITE(87963), t130796, uint32_t(2)); }); }); set(c2_59660, NM(49), t130797, SITE(87964)); t130797; });
(void)({ const Value t130798 = c2_59660; ({ const Value t130799[] = {Value((num(({ const Value t130800 = P14_59654; ({ const Value t130801[] = {Value((a2_59663 + 1.62))}; invoke(t130800, NM(90), SITE(87965), t130801, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t130802 = P14_59654; ({ const Value t130803[] = {Value(2.2)}; invoke(t130802, NM(207), SITE(87966), t130803, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t130798, NM(243), SITE(87967), t130799, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t130804 = P14_59654; ({ const Value t130805[] = {listed({listed({Value(3.2), Value(2.8)}), listed({Value(3.2), Value(3.15)}), listed({Value((5.0 + (n3_59656 * 4.3))), Value(3.15)}), listed({Value((5.0 + (n3_59656 * 4.3))), Value(2.8)})}), roof4_59659}; invoke(t130804, NM(211), SITE(87968), t130805, uint32_t(2)); }); });
if (less(get(get(K_59650, NM(154), SITE(87969)), NM(189), SITE(87970)), Value(0.01), 1)) {
(void)({ const Value t130806[] = {K_59650, P14_59654, listed({listed({listed({Value(3.2), Value(3.3)}), listed({Value((5.0 + (n3_59656 * 4.3))), Value(3.3)})})}), ({ Value t130808 = G.NEON2_1728; element(t130808, ({ Value t130807 = G.COLS2_1761; element(t130807, Jmod(num(get(i_59651, NM(86), SITE(87971))), 6.0)); })); }), Value(1.0)}; call(G.tube3_1733, undefined, t130806, uint32_t(5)); });
}
(void)({ const Value t130809 = P14_59654; ({ const Value t130810[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(3.4)}), listed({Value(3.4), Value(5.0)}), listed({Value(3.4), Value(0.0)})}), wall4_59657}; invoke(t130809, NM(211), SITE(87972), t130810, uint32_t(2)); }); });
(void)({ const Value t130811 = P14_59654; ({ const Value t130812[] = {listed({listed({Value((-10.4)), Value(3.1)}), listed({Value((-10.4)), Value(3.55)}), listed({Value(4.6), Value(5.5)}), listed({Value(4.6), Value(5.05)})}), roof4_59659}; invoke(t130811, NM(211), SITE(87973), t130812, uint32_t(2)); }); });
(void)({ const Value t130813 = P14_59654; ({ const Value t130814[] = {listed({listed({Value((-8.2)), Value(0.5)}), listed({Value((-8.2)), Value(3.0)}), listed({Value((-2.2)), Value(3.7)}), listed({Value((-2.2)), Value(0.5)})}), ({ const Value t130815 = K_59650; ({ const Value t130816[] = {({ const Value t130817 = K_59650; ({ const Value t130818[] = {({ const Value t130819 = get(K_59650, NM(154), SITE(87974)); ({ const Value t130820[] = {listed({Value(84.0), Value(104.0), Value(112.0)})}; invoke(t130819, NM(237), SITE(87975), t130820, uint32_t(1)); }); }), G.WARM8_1725, Value((0.75 * num(get(get(K_59650, NM(154), SITE(87976)), NM(189), SITE(87977)))))}; invoke(t130817, NM(199), SITE(87978), t130818, uint32_t(3)); }); })}; invoke(t130815, NM(198), SITE(87979), t130816, uint32_t(1)); }); })}; invoke(t130813, NM(211), SITE(87980), t130814, uint32_t(2)); }); });
(void)({ const Value t130821 = P14_59654; ({ const Value t130822[] = {listed({listed({listed({Value((-6.2)), Value(0.5)}), listed({Value((-6.2)), Value(3.2)})}), listed({listed({Value((-4.2)), Value(0.5)}), listed({Value((-4.2)), Value(3.45)})})})}; invoke(t130821, NM(213), SITE(87981), t130822, uint32_t(1)); }); });
(void)({ const Value t130823 = P14_59654; ({ const Value t130824[] = {Value((-1.2)), Value(0.0), Value(1.2), Value(2.2), door4_59658}; invoke(t130823, NM(212), SITE(87982), t130824, uint32_t(5)); }); });
(void)({ const Value t130825 = P14_59654; ({ const Value t130826[] = {TX(7131), Value((0.1 + 1.6)), Value(2.5), Value(0.62), ({ const Value t130827 = K_59650; ({ const Value t130828[] = {G.WHITE9_1724, Value(0.8)}; invoke(t130827, NM(198), SITE(87983), t130828, uint32_t(2)); }); })}; invoke(t130825, NM(60), SITE(87984), t130826, uint32_t(5)); }); });
if (less(({ const Value t130829[] = {Value(3.0)}; call(r_59653, undefined, t130829, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t130830 = P14_59654; ({ const Value t130831[] = {listed({listed({listed({Value(37.5), Value(0.0)}), listed({Value(37.2), Value(8.2)})})}), ({ const Value t130832[] = {listed({Value(120.0), Value(98.0), Value(76.0)})}; call(mat5_59655, undefined, t130832, uint32_t(1)); }), Value(Jmax(1.4, (0.34 * num(get(T4_59652, NM(200), SITE(87985))))))}; invoke(t130830, NM(213), SITE(87986), t130831, uint32_t(3)); }); });
Value l2_59664 = Value(array());
{ double e_59665 = 0.0;
for (; (e_59665 < 11.0); (e_59665 = (e_59665 + 1.0))) {
{
double t_59666 = ((-0.35) + ((e_59665 / 10.0) * 3.85));
(void)({ const Value t130834 = l2_59664; ({ const Value t130835[] = {listed({listed({Value(37.2), Value(8.2)}), listed({Value((37.2 + (std::cos(t_59666) * 1.4))), Value((8.3 + (std::sin(t_59666) * 1.2)))}), listed({Value((37.2 + (std::cos(t_59666) * 2.3))), Value((7.9 + (std::sin(t_59666) * 1.0)))})})}; invoke(t130834, NM(5), SITE(87987), t130835, uint32_t(1)); }); });
}
} }
(void)({ const Value t130836 = P14_59654; ({ const Value t130837[] = {l2_59664, ({ const Value t130838[] = {listed({Value(96.0), Value(110.0), Value(73.0)})}; call(mat5_59655, undefined, t130838, uint32_t(1)); }), Value(1.5)}; invoke(t130836, NM(213), SITE(87988), t130837, uint32_t(3)); }); });
}
}
(void)f2366(K_59650, P14_59654, (-17.0), made(SHAPE(1563), {get(i_59651, NM(86), SITE(87989)), ({ Value t130839 = get(G.NAMES5_1760, NM(2862), SITE(87990)); element(t130839, Jmod(num(get(i_59651, NM(86), SITE(87991))), 6.0)); })}));
Value l_59661 = Value(array());
{ double e_59667 = 0.0;
for (; (e_59667 < 4.0); (e_59667 = (e_59667 + 1.0))) {
if (less(({ const Value t130841[] = {Value((40.0 + e_59667))}; call(r_59653, undefined, t130841, uint32_t(1)); }), Value(0.62), 0)) {
(void)({ const Value t130842 = l_59661; ({ const Value t130843[] = {listed({Value((7.0 + (e_59667 * 8.2))), ({ Value t130845 = listed({TX(1275), TX(1944), TX(2041), TX(6298), TX(306)}); element(t130845, double(i32((num(({ const Value t130844[] = {Value((44.0 + e_59667))}; call(r_59653, undefined, t130844, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), ({ Value t130847 = listed({TX(1948), TX(1945), TX(352), TX(7132), TX(7133)}); element(t130847, double(i32((num(({ const Value t130846[] = {Value((48.0 + e_59667))}; call(r_59653, undefined, t130846, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), Value((less(({ const Value t130848[] = {Value((52.0 + e_59667))}; call(r_59653, undefined, t130848, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; invoke(t130842, NM(5), SITE(87992), t130843, uint32_t(1)); }); });
}
} }
(void)({ const Value t130849[] = {K_59650, i_59651, Value((num(get(i_59651, NM(88), SITE(87993))) - 6.0)), l_59661}; call(G.cars_1762, undefined, t130849, uint32_t(4)); });
if (less(({ const Value t130850[] = {Value(6.0)}; call(r_59653, undefined, t130850, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t130851[] = {K_59650, Value((1.0 - num(({ const Value t130852[] = {K_59650, ({ const Value t130853[] = {Value(61.0)}; call(r_59653, undefined, t130853, uint32_t(1)); }), Value((-2.0)), Value((-8.0))}; call(G.night__1763, undefined, t130852, uint32_t(4)); })))), Value(function(w9581, "", 0, {K_59650, i_59651, r_59653}, 2))}; call(G.shown_1764, undefined, t130851, uint32_t(3)); });
}
return undefined;
}
// skull 60098
Value w9632(const Call& c) { Globals& G = *now_; (void)c;     Value K_60034 = c[0]; Value q2_60035 = c[1]; Value T4_60036 = c[2]; 
Value P14_60037 = ({ const Value t132248[] = {K_60034, q2_60035, T4_60036}; call(G.at4_1767, undefined, t132248, uint32_t(3)); }); Value bone2_60038 = ({ const Value t132249 = K_60034; ({ const Value t132250[] = {({ const Value t132251 = K_60034; ({ const Value t132252[] = {({ const Value t132253 = get(K_60034, NM(154), SITE(88901)); ({ const Value t132254[] = {listed({Value(232.0), Value(222.0), Value(200.0)})}; invoke(t132253, NM(237), SITE(88902), t132254, uint32_t(1)); }); }), get(get(K_60034, NM(154), SITE(88903)), NM(63), SITE(88904)), Value(0.08)}; invoke(t132251, NM(199), SITE(88905), t132252, uint32_t(3)); }); })}; invoke(t132249, NM(198), SITE(88906), t132250, uint32_t(1)); }); });
(void)({ const Value t132255 = T4_60036; ({ const Value t132256[] = {get(T4_60036, NM(0), SITE(88907)), get(T4_60036, NM(33), SITE(88908)), Value(0.8)}; invoke(t132255, NM(289), SITE(88909), t132256, uint32_t(3)); }); });
(void)({ const Value t132257 = P14_60037; ({ const Value t132258[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value((-0.42)), Value(0.16)}), listed({Value((-0.1)), Value(0.1)}), listed({Value(0.4), Value(0.14)}), listed({Value(0.52), Value(0.0)})}), ({ const Value t132259 = T4_60036; ({ const Value t132260[] = {listed({Value(150.0), Value(116.0), Value(86.0)})}; invoke(t132259, NM(143), SITE(88910), t132260, uint32_t(1)); }); })}; invoke(t132257, NM(211), SITE(88911), t132258, uint32_t(2)); }); });
(void)({ const Value t132261 = P14_60037; ({ const Value t132262[] = {listed({listed({listed({Value((-0.62)), Value(0.72)}), listed({Value((-0.5)), Value(0.52)}), listed({Value((-0.24)), Value(0.42)}), listed({Value(0.1), Value(0.42)}), listed({Value(0.36), Value(0.52)}), listed({Value(0.48), Value(0.74)})})}), get(T4_60036, NM(205), SITE(88912)), Value(Jmax(2.6, (0.11 * num(get(T4_60036, NM(200), SITE(88913))))))}; invoke(t132261, NM(213), SITE(88914), t132262, uint32_t(3)); }); });
(void)({ const Value t132263 = P14_60037; ({ const Value t132264[] = {listed({listed({listed({Value((-0.62)), Value(0.72)}), listed({Value((-0.5)), Value(0.52)}), listed({Value((-0.24)), Value(0.42)}), listed({Value(0.1), Value(0.42)}), listed({Value(0.36), Value(0.52)}), listed({Value(0.48), Value(0.74)})})}), bone2_60038, Value(Jmax(1.5, (0.075 * num(get(T4_60036, NM(200), SITE(88915))))))}; invoke(t132263, NM(213), SITE(88916), t132264, uint32_t(3)); }); });
(void)({ const Value t132265 = P14_60037; ({ const Value t132266[] = {listed({listed({Value((-0.22)), Value(0.48)}), listed({Value(0.08), Value(0.48)}), listed({Value(0.1), Value(0.34)}), listed({Value(0.02), Value(0.22)}), listed({Value(0.03), Value(0.06)}), listed({Value((-0.07)), Value(0.02)}), listed({Value((-0.17)), Value(0.06)}), listed({Value((-0.16)), Value(0.22)}), listed({Value((-0.24)), Value(0.34)})}), bone2_60038}; invoke(t132265, NM(211), SITE(88917), t132266, uint32_t(2)); }); });
(void)({ const Value t132267 = P14_60037; ({ const Value t132268[] = {Value((-0.15)), Value(0.34), Value(0.045), ({ const Value t132269 = K_60034; ({ const Value t132270[] = {G.BLACK8_1726, Value(0.8)}; invoke(t132269, NM(198), SITE(88918), t132270, uint32_t(2)); }); })}; invoke(t132267, NM(215), SITE(88919), t132268, uint32_t(4)); }); });
(void)({ const Value t132271 = P14_60037; ({ const Value t132272[] = {Value(0.02), Value(0.34), Value(0.045), ({ const Value t132273 = K_60034; ({ const Value t132274[] = {G.BLACK8_1726, Value(0.8)}; invoke(t132273, NM(198), SITE(88920), t132274, uint32_t(2)); }); })}; invoke(t132271, NM(215), SITE(88921), t132272, uint32_t(4)); }); });
if (less(({ const Value t132275 = T4_60036; ({ const Value t132276[] = {Value(3.0)}; invoke(t132275, NM(108), SITE(88922), t132276, uint32_t(1)); }); }), Value(0.5), 0)) {
for (Walk t132277(listed({listed({Value(0.7), Value(0.1)}), listed({Value(0.86), Value(0.16)})})); t132277.next();) { const Value t132278 = listOf(t132277.now()); Value a2_60039 = element(t132278, 0.0); Value b_60040 = element(t132278, 1.0);
{
(void)({ const Value t132279 = P14_60037; ({ const Value t132280[] = {a2_60039, b_60040, Value(0.1), ({ const Value t132281 = T4_60036; ({ const Value t132282[] = {listed({Value(103.0), Value(119.0), Value(79.0)})}; invoke(t132281, NM(143), SITE(88923), t132282, uint32_t(1)); }); }), Value(true)}; invoke(t132279, NM(215), SITE(88924), t132280, uint32_t(5)); }); });
(void)({ const Value t132283 = P14_60037; ({ const Value t132284[] = {a2_60039, add(b_60040, Value(0.1)), Value(0.05), ({ const Value t132285 = T4_60036; ({ const Value t132286[] = {listed({Value(226.0), Value(90.0), Value(130.0)})}; invoke(t132285, NM(143), SITE(88925), t132286, uint32_t(1)); }); })}; invoke(t132283, NM(215), SITE(88926), t132284, uint32_t(4)); }); });
}
}
}
return undefined;
}
// cone3 60630
Value w9693(const Call& c) { Globals& G = *now_; (void)c;     Value sd_60338 = c[0]; Value k_60339 = c[1]; Value X_60340 = c[2]; Value w_60341 = c[3]; 
double u_60342 = (num(X_60340) / num(w_60341)); double i_60343 = std::floor(u_60342);
double h4_60344 = 0.0;
{ double e_60345 = (i_60343 - 1.0);
for (; (e_60345 <= (i_60343 + 1.0)); (e_60345 = (e_60345 + 1.0))) {
{
double c2_60346 = ({ double t133097 = (e_60345 + 0.5); (t133097 + (0.5 * (num(({ const Value t133096[] = {sd_60338, k_60339, Value(e_60345)}; call(G.hash_29, undefined, t133096, uint32_t(3)); })) - 0.5))); }); double r_60347 = (0.55 + (0.4 * num(({ const Value t133098[] = {sd_60338, add(k_60339, Value(1.0)), Value(e_60345)}; call(G.hash_29, undefined, t133098, uint32_t(3)); })))); double d_60348 = (std::fabs((u_60342 - c2_60346)) / r_60347);
if ((d_60348 < 1.0)) {
(void)(h4_60344 = ({ double t133100 = h4_60344; Jmax(t133100, ((0.35 + (0.65 * num(({ const Value t133099[] = {sd_60338, add(k_60339, Value(2.0)), Value(e_60345)}; call(G.hash_29, undefined, t133099, uint32_t(3)); })))) * Jpow((1.0 - d_60348), 0.82))); }));
}
}
} }
return Value(h4_60344);
}
// function 60970
Value w9726(const Call& c) { Globals& G = *now_; (void)c;   const Value first3_60486 = c.fn->held_()[0]; const Value water5_60487 = c.fn->held_()[1];  Value K_60488 = c[0]; Value n3_60489 = c[1]; Value z_60490 = c[2]; Value i0_60491 = c[3]; Value N8_60492 = c[4]; Value x02_60493 = c[5]; Value dx_60494 = c[6]; Value SP_60495 = c[7]; Value Y_60496 = c[8]; 
(void)({ const Value t133234[] = {K_60488, n3_60489, z_60490, i0_60491, N8_60492, x02_60493, dx_60494, SP_60495, Y_60496}; call(first3_60486, undefined, t133234, uint32_t(9)); });
(void)({ const Value t133235[] = {K_60488, n3_60489, z_60490, i0_60491, N8_60492, x02_60493, dx_60494, SP_60495, Y_60496}; call(water5_60487, undefined, t133235, uint32_t(9)); });
Value sd_60497 = get(get(K_60488, NM(101), SITE(89491)), NM(86), SITE(89492));
if (truthy(({ const Value t133236[] = {K_60488, TX(1885)}; call(G.has4_1794, undefined, t133236, uint32_t(2)); }))) {
{
if ((less(z_60490, Value(1800.0), 2) && less(z_60490, Value(68.0), 3))) {
(void)f2392(K_60488, i0_60491, N8_60492, x02_60493, dx_60494, SP_60495, Y_60496, z_60490);
}
if (equal(z_60490, Value(53.0))) {
(void)f2389(K_60488);
}
}
}
if (truthy(({ const Value t133239 = ({ const Value t133238 = ({ const Value t133237[] = {K_60488, TX(6980)}; call(G.has4_1794, undefined, t133237, uint32_t(2)); }); !truthy(t133238) ? t133238 : Value(less(z_60490, Value(480.0), 3)); }); !truthy(t133239) ? t133239 : Value(less(z_60490, Value(3600.0), 2)); }))) {
(void)f123(K_60488, n3_60489, z_60490, i0_60491, N8_60492, x02_60493, dx_60494, SP_60495, Y_60496, made(SHAPE(1574), {Value(function(w9727, "share", 2, {sd_60497, K_60488}, 2)), element(made(SHAPE(1575), {Value(13.0), Value(32.0), Value(74.0), Value(136.0)}), z_60490), ({ Value t133240 = listed({listed({Value(198.0), Value(108.0), Value(74.0)}), listed({Value(190.0), Value(100.0), Value(70.0)}), listed({Value(204.0), Value(118.0), Value(84.0)}), listed({Value(190.0), Value(110.0), Value(84.0)})}); element(t133240, Jmod(num(n3_60489), 4.0)); }), Value((less(z_60490, Value(1000.0), 1) ? 6.0 : 5.0)), listed({null, listed({Value(226.0), Value(176.0), Value(140.0)}), null, listed({Value(168.0), Value(84.0), Value(60.0)}), listed({Value(214.0), Value(146.0), Value(108.0)})}), element(made(SHAPE(1575), {Value(5.0), Value(9.0), Value(22.0), Value(46.0)}), z_60490), Value(30.0)}));
}
if (truthy(({ const Value t133243 = ({ const Value t133242 = ({ const Value t133241[] = {K_60488, TX(7238)}; call(G.has4_1794, undefined, t133241, uint32_t(2)); }); !truthy(t133242) ? t133242 : Value(less(z_60490, Value(1800.0), 2)); }); !truthy(t133243) ? t133243 : Value(less(z_60490, Value(95.0), 3)); }))) {
{
Value th_60500 = element(made(SHAPE(518), {Value(9.0), Value(6.0), Value(3.6), Value(2.2), Value(1.2), Value(0.7)}), z_60490); Value top2_60501 = element(made(SHAPE(518), {Value(150.0), Value(90.0), Value(56.0), Value(32.0), Value(15.0), Value(7.0)}), z_60490); double e0_60502 = std::floor((((num(get(K_60488, NM(588), SITE(89493))) - 8.0) / num(th_60500)) / 2.0)); Value l_60503 = Value(array());
{ double e_60504 = e0_60502;
for (; ({ double t133245 = ((e_60504 * num(th_60500)) * 2.0); less(Value(t133245), add(get(K_60488, NM(588), SITE(89494)), top2_60501), 0); }); (e_60504 = (e_60504 + 1.0))) {
(void)({ const Value t133246 = l_60503; ({ const Value t133247[] = {listed({Value(({ double t133249 = ((e_60504 * num(th_60500)) * 2.0); (t133249 + (num(({ const Value t133248[] = {sd_60497, Value(e_60504), n3_60489}; call(G.hash_29, undefined, t133248, uint32_t(3)); })) * num(th_60500))); })), Value(({ double t133251 = ((e_60504 * num(th_60500)) * 2.0); (t133251 + (num(th_60500) * (1.0 + (0.9 * num(({ const Value t133250[] = {sd_60497, Value(e_60504), add(n3_60489, Value(9.0))}; call(G.hash_29, undefined, t133250, uint32_t(3)); })))))); })), ({ Value t133252 = G.CLAY_1812; element(t133252, Jmod((Jmod(num(add(Value((e_60504 * 3.0)), n3_60489)), 8.0) + 8.0), 8.0)); }), Value((double(i32(e_60504) & i32(63.0)) + 5.0))})}; invoke(t133246, NM(5), SITE(89495), t133247, uint32_t(1)); }); });
} }
(void)f2386(K_60488, z_60490, i0_60491, N8_60492, x02_60493, dx_60494, SP_60495, Y_60496, Value(function(w9728, "", 1, {}, 2)), l_60503, 0.8, MISSING);
}
}
if (truthy(({ const Value t133255 = ({ const Value t133254 = ({ const Value t133253[] = {K_60488, TX(7239)}; call(G.has4_1794, undefined, t133253, uint32_t(2)); }); !truthy(t133254) ? t133254 : Value(less(z_60490, Value(900.0), 3)); }); !truthy(t133255) ? t133255 : Value(less(z_60490, Value(3600.0), 2)); }))) {
(void)f123(K_60488, n3_60489, z_60490, i0_60491, N8_60492, x02_60493, dx_60494, SP_60495, Y_60496, made(SHAPE(1574), {Value(function(w9729, "share", 1, {K_60488, sd_60497, n3_60489, z_60490}, 2)), element(made(SHAPE(1576), {Value(16.0), Value(40.0), Value(80.0)}), z_60490), ({ Value t133256 = listed({listed({Value(150.0), Value(98.0), Value(78.0)}), listed({Value(128.0), Value(88.0), Value(76.0)}), listed({Value(166.0), Value(110.0), Value(84.0)})}); element(t133256, Jmod(num(n3_60489), 3.0)); }), Value(4.0), listed({null, listed({Value(186.0), Value(136.0), Value(108.0)}), null, listed({Value(112.0), Value(78.0), Value(70.0)})}), element(made(SHAPE(1576), {Value(10.0), Value(24.0), Value(48.0)}), z_60490), Value(34.0)}));
}
if (truthy(({ const Value t133259 = ({ const Value t133258 = ({ const Value t133257[] = {K_60488, TX(7239)}; call(G.has4_1794, undefined, t133257, uint32_t(2)); }); !truthy(t133258) ? t133258 : Value(less(z_60490, Value(1800.0), 2)); }); !truthy(t133259) ? t133259 : Value(less(z_60490, Value(480.0), 3)); }))) {
(void)({ Value t133260 = Value(function(w9730, "", 1, {}, 2)); f2386(K_60488, z_60490, i0_60491, N8_60492, x02_60493, dx_60494, SP_60495, Y_60496, t133260, listed({listed({Value((num(get(G.LEVEL4_1784, NM(2866), SITE(89496))) - 2.0)), add(get(G.LEVEL4_1784, NM(2866), SITE(89497)), Value(27.0)), listed({Value(216.0), Value(206.0), Value(190.0)}), Value(0.0)}), listed({add(get(G.LEVEL4_1784, NM(2866), SITE(89498)), Value(9.0)), add(get(G.LEVEL4_1784, NM(2866), SITE(89499)), Value(11.0)), listed({Value(196.0), Value(180.0), Value(160.0)}), Value(1.0)}), listed({add(get(G.LEVEL4_1784, NM(2866), SITE(89500)), Value(17.0)), add(get(G.LEVEL4_1784, NM(2866), SITE(89501)), Value(19.0)), listed({Value(200.0), Value(186.0), Value(168.0)}), Value(2.0)})}), 0.9, 0.3); });
}
if (truthy(({ const Value t133262 = ({ const Value t133261[] = {K_60488, TX(1887)}; call(G.has4_1794, undefined, t133261, uint32_t(2)); }); !truthy(t133262) ? t133262 : Value(((equal(z_60490, Value(480.0)) || equal(z_60490, Value(900.0))) || equal(z_60490, Value(1800.0)))); }))) {
(void)f2397(K_60488, n3_60489, z_60490, i0_60491, N8_60492, x02_60493, dx_60494);
}
if (truthy(({ const Value t133263[] = {K_60488, TX(1886)}; call(G.has4_1794, undefined, t133263, uint32_t(2)); }))) {
(void)f2395(K_60488, n3_60489, z_60490, i0_60491, N8_60492, x02_60493, dx_60494, SP_60495, Y_60496);
}
if (((equal(get(({ Value t133264 = get(K_60488, NM(351), SITE(89502)); element(t133264, get(K_60488, NM(352), SITE(89503))); }), NM(562), SITE(89504)), TX(7240)) && !truthy(({ const Value t133265[] = {K_60488, TX(1888)}; call(G.has4_1794, undefined, t133265, uint32_t(2)); }))) && (((equal(z_60490, Value(480.0)) || equal(z_60490, Value(900.0))) || equal(z_60490, Value(1800.0))) || equal(z_60490, Value(3600.0))))) {
(void)f2400(K_60488, n3_60489, z_60490, i0_60491, N8_60492, x02_60493, dx_60494, SP_60495, Y_60496);
}
if (truthy(({ const Value t133267 = ({ const Value t133266[] = {K_60488, TX(1889)}; call(G.has4_1794, undefined, t133266, uint32_t(2)); }); !truthy(t133267) ? t133267 : Value(((equal(z_60490, Value(900.0)) || equal(z_60490, Value(1800.0))) || equal(z_60490, Value(3600.0)))); }))) {
(void)f2403(K_60488, n3_60489, z_60490, i0_60491, N8_60492, x02_60493, dx_60494, SP_60495, Y_60496);
}
if (truthy(({ const Value t133269 = ({ const Value t133268[] = {K_60488, TX(1890)}; call(G.has4_1794, undefined, t133268, uint32_t(2)); }); !truthy(t133269) ? t133269 : Value((equal(z_60490, Value(1800.0)) || equal(z_60490, Value(900.0)))); }))) {
(void)f2406(K_60488, n3_60489, z_60490, i0_60491, N8_60492, x02_60493, dx_60494);
}
if (truthy(({ const Value t133271 = ({ const Value t133270[] = {K_60488, TX(1896)}; call(G.has4_1794, undefined, t133270, uint32_t(2)); }); !truthy(t133271) ? t133271 : Value(((equal(z_60490, Value(480.0)) || equal(z_60490, Value(260.0))) || equal(z_60490, Value(150.0)))); }))) {
{
(void)f2425(K_60488, z_60490);
if (!equal(z_60490, Value(150.0))) {
(void)f2423(K_60488, z_60490);
}
}
}
if (truthy(({ const Value t133273 = ({ const Value t133272[] = {K_60488, TX(1924)}; call(G.has4_1794, undefined, t133272, uint32_t(2)); }); !truthy(t133273) ? t133273 : Value(equal(z_60490, Value(95.0))); }))) {
(void)f2460(K_60488);
}
return undefined;
}
// function 61526
Value w9773(const Call& c) { Globals& G = *now_; (void)c;     Value e_60642 = c[0]; 
return ({ const Value t133502 = ({ const Value t133501[] = {e_60642}; call(G.dry_1842, undefined, t133501, uint32_t(1)); }); !truthy(t133502) ? t133502 : Value(less(get(get(e_60642, NM(102), SITE(89697)), NM(84), SITE(89698)), Value(17.0), 1)); });
}
// function 63788
Value w9944(const Call& c) { (void)c;     Value a2_61617 = c[0]; 
return listed({listed({a2_61617, Value(0.0)}), listed({a2_61617, Value(8.4)})});
}
// lowjets 64117
Value w9991(const Call& c) { Globals& G = *now_; (void)c;     Value K_61851 = c[0]; Value q2_61852 = c[1]; Value T4_61853 = c[2]; 
double w_61854 = 900.0; double t_61855 = Jmod(({ double t136589 = (num(get(K_61851, NM(105), SITE(91570))) * 150.0); (t136589 + (num(({ const Value t136587 = T4_61853; ({ const Value t136588[] = {Value(1.0)}; invoke(t136587, NM(108), SITE(91571), t136588, uint32_t(1)); }); })) * 9000.0)); }), 9000.0); double d_61856 = (less(({ const Value t136590 = T4_61853; ({ const Value t136591[] = {Value(2.0)}; invoke(t136590, NM(108), SITE(91572), t136591, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ double e_61857 = 0.0;
for (; (e_61857 < 2.0); (e_61857 = (e_61857 + 1.0))) {
{
Value X_61858 = ({ Value t136593 = get(q2_61852, NM(64), SITE(91573)); add(t136593, Value((d_61856 * ((t_61855 - w_61854) - (e_61857 * 46.0))))); }); double a2_61859 = std::fabs((num(X_61858) - num(get(q2_61852, NM(64), SITE(91574)))));
if ((a2_61859 > w_61854)) {
continue;
}
const Value t136602 = listOf(listed({({ const Value t136594 = K_61851; ({ const Value t136595[] = {X_61858, get(q2_61852, NM(88), SITE(91575))}; invoke(t136594, NM(268), SITE(91576), t136595, uint32_t(2)); }); }), ({ const Value t136596 = K_61851; ({ const Value t136597[] = {({ Value t136601 = ({ Value t136600 = add(({ const Value t136598 = get(K_61851, NM(63), SITE(91577)); ({ const Value t136599[] = {X_61858, get(q2_61852, NM(88), SITE(91578))}; invoke(t136598, NM(6), SITE(91579), t136599, uint32_t(2)); }); }), Value(46.0)); add(t136600, Value((6.0 * std::sin((num(X_61858) / 160.0))))); }); add(t136601, Value((e_61857 * 7.0))); }), get(q2_61852, NM(88), SITE(91580))}; invoke(t136596, NM(269), SITE(91581), t136597, uint32_t(2)); }); })})); Value x_61860 = element(t136602, 0.0); Value y_61861 = element(t136602, 1.0); Value P14_61862 = ({ Value t136604 = ({ Obj* t136603 = object(3); copyInto(t136603, T4_61853); t136603->put(NM(0), x_61860); t136603->put(NM(33), y_61861); Value{t136603}; }); f92(K_61851, t136604, made(SHAPE(177), {Value(d_61856)})); });
(void)({ const Value t136605 = get(K_61851, NM(110), SITE(91582)); const Value t136607 = get(t136605, NM(163), SITE(91583)); const double t136608 = (num(t136607) * (1.0 - num(({ const Value t136609[] = {Value(a2_61859), Value((w_61854 * 0.8)), Value(w_61854)}; call(G.ease_28, undefined, t136609, uint32_t(3)); })))); set(t136605, NM(163), Value(t136608), SITE(91584)); t136608; });
(void)({ const Value t136610 = P14_61862; ({ const Value t136611[] = {listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.8)}), listed({Value((-2.0)), Value(1.0)}), listed({Value(0.0), Value(1.6)}), listed({Value(2.4), Value(1.2)}), listed({Value(8.6), Value(0.3)}), listed({Value(2.0), Value((-0.4))}), listed({Value((-6.0)), Value((-0.4))})}), listed({Value(112.0), Value(120.0), Value(128.0)})}; invoke(t136610, NM(211), SITE(91585), t136611, uint32_t(2)); }); });
(void)({ const Value t136612 = P14_61862; ({ const Value t136613[] = {listed({listed({Value((-7.4)), Value(0.5)}), listed({Value((-8.4)), Value(3.4)}), listed({Value((-6.8)), Value(3.4)}), listed({Value((-4.4)), Value(0.8)})}), listed({Value(100.0), Value(108.0), Value(116.0)})}; invoke(t136612, NM(211), SITE(91586), t136613, uint32_t(2)); }); });
(void)({ const Value t136614 = P14_61862; ({ const Value t136615[] = {listed({listed({Value((-5.0)), Value((-0.1))}), listed({Value((-6.4)), Value((-0.8))}), listed({Value(1.4), Value(0.0)})}), listed({Value(92.0), Value(100.0), Value(108.0)}), Value(false)}; invoke(t136614, NM(211), SITE(91587), t136615, uint32_t(3)); }); });
if (less(get(get(K_61851, NM(154), SITE(91588)), NM(189), SITE(91589)), Value(0.2), 1)) {
{
(void)({ const Value t136616 = P14_61862; ({ const Value t136617[] = {Value((-8.2)), Value(0.3), Value(3.0), listed({Value(255.0), Value(176.0), Value(90.0)}), Value(0.95)}; invoke(t136616, NM(225), SITE(91590), t136617, uint32_t(5)); }); });
(void)({ const Value t136618 = P14_61862; ({ const Value t136619[] = {Value(8.0), Value(0.3), Value(1.6), listed({Value(255.0), Value(60.0), Value(50.0)}), Value(0.9)}; invoke(t136618, NM(225), SITE(91591), t136619, uint32_t(5)); }); });
}
}
(void)({ const Value t136620 = get(K_61851, NM(110), SITE(91592)); const Value t136622 = get(t136620, NM(163), SITE(91593)); const double t136623 = (num(t136622) / Jmax(0.001, (1.0 - num(({ const Value t136624[] = {Value(a2_61859), Value((w_61854 * 0.8)), Value(w_61854)}; call(G.ease_28, undefined, t136624, uint32_t(3)); }))))); set(t136620, NM(163), Value(t136623), SITE(91594)); t136623; });
}
} }
return undefined;
}
// sheepdrive 64670
Value w10051(const Call& c) { Globals& G = *now_; (void)c;     Value K_62186 = c[0]; Value q2_62187 = c[1]; Value T4_62188 = c[2]; 
Value g_62189 = ({ const Value t137419[] = {K_62186, Value(90.0), Value(1.0), Value((num(({ const Value t137420 = T4_62188; ({ const Value t137421[] = {Value(1.0)}; invoke(t137420, NM(108), SITE(92077), t137421, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_283, undefined, t137419, uint32_t(4)); }); Value d_62190 = ({ const Value t137422 = get(g_62189, NM(96), SITE(92078)); truthy(t137422) ? t137422 : Value(1.0); });
{ double e_62191 = 0.0;
for (; (e_62191 < 16.0); (e_62191 = (e_62191 + 1.0))) {
(void)({ const Value t137424 = K_62186; ({ const Value t137425[] = {TX(1226), Value(({ Value t137429 = ({ Value t137426 = get(q2_62187, NM(64), SITE(92079)); add(t137426, get(g_62189, NM(0), SITE(92080))); }); (num(t137429) - (num(d_62190) * ({ double t137428 = (e_62191 * 1.15); (t137428 + (num(({ const Value t137427[] = {get(q2_62187, NM(92), SITE(92081)), Value(e_62191)}; call(G.hash_29, undefined, t137427, uint32_t(2)); })) * 0.8)); }))); })), ({ Value t137431 = get(q2_62187, NM(88), SITE(92082)); add(t137431, Value((num(({ const Value t137430[] = {get(q2_62187, NM(92), SITE(92083)), Value(e_62191), Value(2.0)}; call(G.hash_29, undefined, t137430, uint32_t(3)); })) * 2.4))); }), made(SHAPE(424), {d_62190, Value(({ double t137432 = (num(get(K_62186, NM(105), SITE(92084))) * 4.0); (t137432 + (e_62191 * 1.7)); })), (truthy(Jmod(e_62191, 9.0)) ? TX(7562) : TX(625)), TX(7563)})}; invoke(t137424, NM(928), SITE(92085), t137425, uint32_t(4)); }); });
} }
(void)({ const Value t137433 = K_62186; ({ const Value t137434[] = {TX(503), Value(({ Value t137436 = ({ Value t137435 = get(q2_62187, NM(64), SITE(92086)); add(t137435, get(g_62189, NM(0), SITE(92087))); }); (num(t137436) - (num(d_62190) * 20.6)); })), get(q2_62187, NM(88), SITE(92088)), made(SHAPE(424), {d_62190, Value((num(get(K_62186, NM(105), SITE(92089))) * 7.0)), TX(7564), TX(7556)})}; invoke(t137433, NM(928), SITE(92090), t137434, uint32_t(4)); }); });
(void)f2480(K_62186, q2_62187, ({ Value t137437 = get(g_62189, NM(0), SITE(92091)); (num(t137437) - (num(d_62190) * 23.6)); }), d_62190, 1.0, T4_62188, MISSING);
return undefined;
}
// gasruin 65109
Value w10104(const Call& c) { (void)c;     Value K_62476 = c[0]; Value q2_62477 = c[1]; Value T4_62478 = c[2]; 
Value P14_62479 = f92(K_62476, T4_62478, made(SHAPE(177), {Value((less(({ const Value t138143 = T4_62478; ({ const Value t138144[] = {Value(1.0)}; invoke(t138143, NM(108), SITE(92525), t138144, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value w_62480 = listed({Value(204.0), Value(184.0), Value(154.0)});
(void)({ const Value t138145 = P14_62479; ({ const Value t138146[] = {listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(3.4)}), listed({Value((-4.6)), Value(3.6)}), listed({Value((-3.2)), Value(2.6)}), listed({Value((-0.6)), Value(3.0)}), listed({Value(0.4), Value(1.4)}), listed({Value(0.8), Value(0.0)})}), w_62480}; invoke(t138145, NM(211), SITE(92526), t138146, uint32_t(2)); }); });
(void)({ const Value t138147 = P14_62479; ({ const Value t138148[] = {listed({listed({Value((-5.8)), Value(0.0)}), listed({Value((-5.8)), Value(2.2)}), listed({Value((-4.6)), Value(2.2)}), listed({Value((-4.6)), Value(0.0)})}), ({ const Value t138149 = K_62476; ({ const Value t138150[] = {({ const Value t138151 = get(K_62476, NM(154), SITE(92527)); ({ const Value t138152[] = {listed({Value(120.0), Value(100.0), Value(84.0)})}; invoke(t138151, NM(237), SITE(92528), t138152, uint32_t(1)); }); })}; invoke(t138149, NM(198), SITE(92529), t138150, uint32_t(1)); }); })}; invoke(t138147, NM(211), SITE(92530), t138148, uint32_t(2)); }); });
(void)({ const Value t138153 = P14_62479; ({ const Value t138154[] = {listed({listed({Value((-3.6)), Value(0.9)}), listed({Value((-3.6)), Value(2.0)}), listed({Value((-1.6)), Value(2.0)}), listed({Value((-1.6)), Value(0.9)})}), ({ const Value t138155 = K_62476; ({ const Value t138156[] = {({ const Value t138157 = get(K_62476, NM(154), SITE(92531)); ({ const Value t138158[] = {listed({Value(120.0), Value(100.0), Value(84.0)})}; invoke(t138157, NM(237), SITE(92532), t138158, uint32_t(1)); }); })}; invoke(t138155, NM(198), SITE(92533), t138156, uint32_t(1)); }); })}; invoke(t138153, NM(211), SITE(92534), t138154, uint32_t(2)); }); });
(void)({ const Value t138159 = P14_62479; ({ const Value t138160[] = {TX(3970), Value((-5.2)), Value(2.6), Value(0.5), listed({Value(150.0), Value(70.0), Value(56.0)}), TX(34), Value(0.6)}; invoke(t138159, NM(60), SITE(92535), t138160, uint32_t(7)); }); });
(void)({ const Value t138161 = P14_62479; ({ const Value t138162[] = {Value(3.0), Value(0.0), Value(3.6), Value(0.2), listed({Value(170.0), Value(160.0), Value(146.0)})}; invoke(t138161, NM(212), SITE(92536), t138162, uint32_t(5)); }); });
(void)({ const Value t138163 = P14_62479; ({ const Value t138164[] = {listed({listed({Value(4.2), Value(0.2)}), listed({Value(4.2), Value(1.7)}), listed({Value(4.9), Value(1.75)}), listed({Value(4.9), Value(0.2)})}), listed({Value(160.0), Value(70.0), Value(54.0)})}; invoke(t138163, NM(211), SITE(92537), t138164, uint32_t(2)); }); });
(void)({ const Value t138165 = P14_62479; ({ const Value t138166[] = {listed({listed({listed({Value(7.4), Value(0.0)}), listed({Value(7.4), Value(5.0)})})}), get(P14_62479, NM(205), SITE(92538)), Value(1.6)}; invoke(t138165, NM(213), SITE(92539), t138166, uint32_t(3)); }); });
(void)({ const Value t138167 = P14_62479; ({ const Value t138168[] = {Value(7.4), Value(5.3), Value(0.8), listed({Value(176.0), Value(150.0), Value(120.0)})}; invoke(t138167, NM(215), SITE(92540), t138168, uint32_t(4)); }); });
{ double e_62481 = 0.0;
for (; (e_62481 < 5.0); (e_62481 = (e_62481 + 1.0))) {
(void)({ const Value t138170 = P14_62479; ({ const Value t138171[] = {listed({listed({Value((1.0 + (e_62481 * 0.5))), Value(0.0)}), listed({Value((1.2 + (e_62481 * 0.5))), Value(0.3)}), listed({Value((1.5 + (e_62481 * 0.5))), Value(0.0)})}), w_62480, Value(false)}; invoke(t138170, NM(211), SITE(92541), t138171, uint32_t(3)); }); });
} }
return undefined;
}
// gum 66580
Value w10211(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63118 = c[0]; 
Value L3_63120 = Value(array()); Value W8_63121 = listed({({ const Value t139621[] = {Value(0.0), Value(0.0), Value(0.03), Value(0.5), Value(0.02), Value(0.014)}; call(G.stick2_1957, undefined, t139621, uint32_t(6)); }), ({ const Value t139622[] = {Value(0.03), Value(0.5), Value((-0.01)), Value(0.86), Value(0.014), Value(0.005)}; call(G.stick2_1957, undefined, t139622, uint32_t(6)); })});
{ double i_63123 = 0.0;
for (; (i_63123 < 7.0); (i_63123 = (i_63123 + 1.0))) {
{
double y_63124 = (0.42 + (i_63123 * 0.08)); double d_63125 = (truthy(double(i32(i_63123) & i32(1.0))) ? 1.0 : (-1.0)); double x_63126 = ({ double t139624 = (d_63125 * (0.1 + (0.1 * num(f10212(i_63123, s2_63118))))); (t139624 * (1.0 - (i_63123 * 0.06))); });
(void)({ const Value t139625 = W8_63121; ({ const Value t139626[] = {({ const Value t139627[] = {Value(0.02), Value((y_63124 - 0.08)), Value(x_63126), Value(y_63124), Value(0.009), Value(0.004)}; call(G.stick2_1957, undefined, t139627, uint32_t(6)); })}; invoke(t139625, NM(5), SITE(93377), t139626, uint32_t(1)); }); });
(void)({ const Value t139628 = L3_63120; ({ const Value t139629[] = {({ const Value t139630[] = {Value(({ double t139631 = (num(s2_63118) * 5.0); (t139631 + i_63123); })), Value(x_63126), Value((y_63124 + 0.03)), Value((0.11 + (0.05 * num(f10212((20.0 + i_63123), s2_63118))))), Value((0.07 + (0.03 * num(f10212((30.0 + i_63123), s2_63118))))), Value(10.0), Value(0.2)}; call(G.lobe_1958, undefined, t139630, uint32_t(7)); })}; invoke(t139628, NM(5), SITE(93378), t139629, uint32_t(1)); }); });
}
} }
(void)({ const Value t139632 = L3_63120; ({ const Value t139633[] = {({ const Value t139634[] = {Value(((num(s2_63118) * 5.0) + 9.0)), Value(0.0), Value(0.92), Value(0.11), Value(0.08), Value(10.0), Value(0.2)}; call(G.lobe_1958, undefined, t139634, uint32_t(7)); })}; invoke(t139632, NM(5), SITE(93379), t139633, uint32_t(1)); }); });
return ({ const Value t139635[] = {({ const Value t139636[] = {L3_63120, W8_63121}; call(G.many2_1956, undefined, t139636, uint32_t(2)); }), listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((-0.02)), Value(0.36)}), listed({Value((-0.2)), Value(0.5)}), listed({Value((-0.16)), Value(0.84)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.17), Value(0.8)}), listed({Value(0.2), Value(0.48)}), listed({Value(0.03), Value(0.36)}), listed({Value(0.02), Value(0.0)})})}; call(G.far3_1960, undefined, t139635, uint32_t(2)); });
}
// aloe 66693
Value w10251(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t139772[] = {Value(6.0), G.aloe_1976}; call(G.set5_1955, undefined, t139772, uint32_t(2)); });
}
// goats 66916
Value w10266(const Call& c) { (void)c;     Value c2_63296 = c[0]; Value a2_63297 = c[1]; Value b_63298 = c[2]; Value y_63299 = c[3]; 
{ double i_63300 = 0.0;
for (; (i_63300 < 4.0); (i_63300 = (i_63300 + 1.0))) {
{
Value x_63301 = ({ Value t139869 = add(a2_63297, Value(0.25)); add(t139869, Value((({ double t139868 = ((num(b_63298) - num(a2_63297)) - 0.5); (t139868 * i_63300); }) / 3.0))); }); double d_63302 = (truthy(double(i32(i_63300) & i32(1.0))) ? (-1.0) : 1.0); Value h4_63303 = ({ Value t139870 = add(y_63299, Value(0.3)); add(t139870, Value((0.06 * Jmod(i_63300, 3.0)))); });
(void)({ const Value t139871 = c2_63296; ({ const Value t139872[] = {Value((num(x_63301) - (0.2 * d_63302))), y_63299}; invoke(t139871, NM(148), SITE(93446), t139872, uint32_t(2)); }); });
(void)({ const Value t139873 = c2_63296; ({ const Value t139874[] = {Value((num(x_63301) - (0.2 * d_63302))), Value((num(h4_63303) - 0.06))}; invoke(t139873, NM(147), SITE(93447), t139874, uint32_t(2)); }); });
(void)({ const Value t139875 = c2_63296; ({ const Value t139876[] = {add(x_63301, Value((0.1 * d_63302))), h4_63303}; invoke(t139875, NM(147), SITE(93448), t139876, uint32_t(2)); }); });
(void)({ const Value t139877 = c2_63296; ({ const Value t139878[] = {add(x_63301, Value((0.16 * d_63302))), add(h4_63303, Value(0.22))}; invoke(t139877, NM(147), SITE(93449), t139878, uint32_t(2)); }); });
(void)({ const Value t139879 = c2_63296; ({ const Value t139880[] = {add(x_63301, Value((0.1 * d_63302))), add(h4_63303, Value(0.42))}; invoke(t139879, NM(147), SITE(93450), t139880, uint32_t(2)); }); });
(void)({ const Value t139881 = c2_63296; ({ const Value t139882[] = {add(x_63301, Value((0.2 * d_63302))), add(h4_63303, Value(0.26))}; invoke(t139881, NM(147), SITE(93451), t139882, uint32_t(2)); }); });
(void)({ const Value t139883 = c2_63296; ({ const Value t139884[] = {add(x_63301, Value((0.38 * d_63302))), add(h4_63303, Value(0.14))}; invoke(t139883, NM(147), SITE(93452), t139884, uint32_t(2)); }); });
(void)({ const Value t139885 = c2_63296; ({ const Value t139886[] = {add(x_63301, Value((0.36 * d_63302))), add(h4_63303, Value(0.06))}; invoke(t139885, NM(147), SITE(93453), t139886, uint32_t(2)); }); });
(void)({ const Value t139887 = c2_63296; ({ const Value t139888[] = {add(x_63301, Value((0.24 * d_63302))), add(h4_63303, Value(0.06))}; invoke(t139887, NM(147), SITE(93454), t139888, uint32_t(2)); }); });
(void)({ const Value t139889 = c2_63296; ({ const Value t139890[] = {add(x_63301, Value((0.2 * d_63302))), y_63299}; invoke(t139889, NM(147), SITE(93455), t139890, uint32_t(2)); }); });
(void)({ const Value t139891 = c2_63296; invoke(t139891, NM(146), SITE(93456), nullptr, uint32_t(0)); });
}
} }
return Value(true);
}
// walkOf 67000
Value w10276(const Call& c) { (void)c;     Value K_63342 = c[0]; Value q2_63343 = c[1]; Value T4_63344 = c[2]; Value reach6_63345 = c[3]; Value v_63346 = c[4]; 
double F6_63347 = ((num(reach6_63345) * 2.0) / num(v_63346)); double u_63348 = Jmod(num(({ double t139936 = (num(get(K_63342, NM(105), SITE(93479))) / F6_63347); add(Value(t139936), ({ const Value t139934 = T4_63344; ({ const Value t139935[] = {Value(1.0)}; invoke(t139934, NM(108), SITE(93480), t139935, uint32_t(1)); }); })); })), 2.0); double go4_63349 = ((u_63348 < 1.0) ? u_63348 : (2.0 - u_63348));
return listed({({ Value t139937 = get(q2_63343, NM(64), SITE(93481)); add(t139937, Value((((go4_63349 - 0.5) * 2.0) * num(reach6_63345)))); }), Value(((u_63348 < 1.0) ? 1.0 : (-1.0))), Value(((((go4_63349 * num(reach6_63345)) * 2.0) / 0.72) * M_PI))});
}
// ostriches 67067
Value w10296(const Call& c) { Globals& G = *now_; (void)c;     Value K_63418 = c[0]; Value q2_63419 = c[1]; Value T4_63420 = c[2]; 
if ((less(({ const Value t140015 = T4_63420; ({ const Value t140016[] = {Value(2.0)}; invoke(t140015, NM(108), SITE(93527), t140016, uint32_t(1)); }); }), Value(0.5), 0) && less(get(get(K_63418, NM(154), SITE(93528)), NM(231), SITE(93529)), Value(0.3), 1))) {
{
const Value t140020 = listOf(({ Value t140018 = listed({TX(866), TX(7671), TX(7671)}); Value t140019 = ({ const Value t140017[] = {T4_63420, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_2000, undefined, t140017, uint32_t(4)); }); f2534(K_63418, q2_63419, T4_63420, t140018, t140019, 4.0, 9.0, 190.0, made(SHAPE(185), {Value(1.0)})); })); Value X_63421 = element(t140020, 0.0); Value dir_63422 = element(t140020, 1.0);
if (less(get(get(K_63418, NM(102), SITE(93530)), NM(468), SITE(93531)), Value(0.2), 0)) {
(void)({ const Value t140021 = K_63418; ({ const Value t140022[] = {Value((num(X_63421) - (num(dir_63422) * 1.0))), Value(function(w10297, "", 1, {q2_63419, K_63418}, 2)), get(q2_63419, NM(88), SITE(93532)), dir_63422, Value(7.0), Value(9.0), Value(0.8), Value(0.35)}; invoke(t140021, NM(647), SITE(93533), t140022, uint32_t(8)); }); });
}
}
} else {
(void)({ Value t140024 = listed({TX(866), TX(7671)}); f2532(K_63418, q2_63419, T4_63420, t140024, ({ const Value t140023[] = {T4_63420, Value(1.0), Value(2.0), Value(5.0)}; call(G.some_2000, undefined, t140023, uint32_t(4)); }), 14.0, undefined); });
}
return undefined;
}
// hyenas 67116
Value w10305(const Call& c) { Globals& G = *now_; (void)c;     Value K_63465 = c[0]; Value q2_63466 = c[1]; Value T4_63467 = c[2]; 
(void)f2534(K_63465, q2_63466, T4_63467, TX(1088), ({ const Value t140121[] = {T4_63467, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_2000, undefined, t140121, uint32_t(4)); }), 3.0, 1.5, 90.0, undefined);
{ double j_63468 = 0.0;
for (; (j_63468 < 1.0); (j_63468 = (j_63468 + 1.0))) {
(void)f2540(K_63465, q2_63466, T4_63467, 10.0, 0.8);
} }
return undefined;
}
// jackal 67120
Value w10306(const Call& c) { Globals& G = *now_; (void)c;     Value K_63469 = c[0]; Value q2_63470 = c[1]; Value T4_63471 = c[2]; 
(void)f2534(K_63469, q2_63470, T4_63471, TX(7673), ({ const Value t140123[] = {T4_63471, Value(1.0), Value(1.0), Value(2.0)}; call(G.some_2000, undefined, t140123, uint32_t(4)); }), 2.4, 1.3, 70.0, undefined);
return undefined;
}
// sheepflock 67200
Value w10326(const Call& c) { Globals& G = *now_; (void)c;     Value K_63549 = c[0]; Value q2_63550 = c[1]; Value T4_63551 = c[2]; 
(void)({ const Value t140266 = K_63549; ({ const Value t140267[] = {q2_63550, TX(1226), made(SHAPE(1212), {({ const Value t140268[] = {T4_63551, Value(1.0), Value(6.0), Value(14.0)}; call(G.some_2000, undefined, t140268, uint32_t(4)); }), Value(24.0)})}; invoke(t140266, NM(1430), SITE(93695), t140267, uint32_t(3)); }); });
return undefined;
}
// bakkie 67379
Value w10352(const Call& c) { Globals& G = *now_; (void)c;     Value K_63684 = c[0]; Value q2_63685 = c[1]; Value T4_63686 = c[2]; 
(void)({ const Value t140741[] = {K_63684, q2_63685, made(SHAPE(1687), {TX(1278), get(q2_63685, NM(64), SITE(93980)), Value((less(({ const Value t140742 = T4_63686; ({ const Value t140743[] = {Value(1.0)}; invoke(t140742, NM(108), SITE(93981), t140743, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(5.0), ({ Value t140746 = listed({TX(352), TX(7699), TX(7700)}); element(t140746, double(i32((num(({ const Value t140744 = T4_63686; ({ const Value t140745[] = {Value(2.0)}; invoke(t140744, NM(108), SITE(93982), t140745, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), ({ Value t140749 = listed({TX(7068), TX(7701), TX(3502)}); element(t140749, double(i32((num(({ const Value t140747 = T4_63686; ({ const Value t140748[] = {Value(3.0)}; invoke(t140747, NM(108), SITE(93983), t140748, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })})}; call(G.van_2013, undefined, t140741, uint32_t(3)); });
(void)({ const Value t140750 = K_63684; ({ const Value t140751[] = {add(get(q2_63685, NM(64), SITE(93984)), Value(3.4)), get(q2_63685, NM(88), SITE(93985)), ({ Obj* t140752 = object(3); copyInto(t140752, ({ const Value t140753 = K_63684; ({ const Value t140754[] = {get(q2_63685, NM(92), SITE(93986))}; invoke(t140753, NM(330), SITE(93987), t140754, uint32_t(1)); }); })); t140752->put(NM(125), Value(2.0)); t140752->put(NM(126), TX(7702)); Value{t140752}; })}; invoke(t140750, NM(107), SITE(93988), t140751, uint32_t(3)); }); });
return undefined;
}
// liondance 71769
Value w10726(const Call& c) { Globals& G = *now_; (void)c;     Value K_65930 = c[0]; Value q2_65931 = c[1]; Value T4_65932 = c[2]; 
Value P14_65933 = ({ const Value t147242[] = {K_65930, get(T4_65932, NM(0), SITE(98246)), get(T4_65932, NM(33), SITE(98247)), get(T4_65932, NM(200), SITE(98248)), get(T4_65932, NM(205), SITE(98249))}; call(G.pen5_2079, undefined, t147242, uint32_t(5)); }); Value f3_65934 = get(T4_65932, NM(143), SITE(98250)); Value t_65935 = get(K_65930, NM(105), SITE(98251)); double hop2_65936 = (std::fabs(std::sin((num(t_65935) * 2.4))) * 0.3); Value red_65937 = ({ const Value t147243[] = {listed({Value(206.0), Value(58.0), Value(46.0)})}; call(f3_65934, undefined, t147243, uint32_t(1)); }); Value gold_65938 = ({ const Value t147244[] = {listed({Value(232.0), Value(182.0), Value(70.0)})}; call(f3_65934, undefined, t147244, uint32_t(1)); });
for (Walk t147245(listed({Value((-1.2)), Value((-0.95)), Value(0.55), Value(0.8)})); t147245.next();) { Value a2_65940 = t147245.now();
(void)({ const Value t147246 = P14_65933; ({ const Value t147247[] = {listed({listed({listed({a2_65940, Value(0.85)}), listed({add(a2_65940, Value((0.12 * std::sin(({ double t147248 = (num(t_65935) * 7.0); (t147248 + (num(a2_65940) * 5.0)); }))))), Value(0.0)})})}), gold_65938, Value(Jmax(2.0, (0.16 * num(get(T4_65932, NM(200), SITE(98252))))))}; invoke(t147246, NM(213), SITE(98253), t147247, uint32_t(3)); }); });
}
(void)({ const Value t147249 = P14_65933; ({ const Value t147250[] = {listed({listed({Value((-1.6)), Value(0.8)}), listed({Value((-1.7)), Value(1.6), Value((-0.6)), Value((1.6 + (hop2_65936 * 0.3)))}), listed({Value(0.4), Value((1.7 + hop2_65936)), Value(0.9), Value((1.5 + hop2_65936))}), listed({Value(0.9), Value((0.8 + hop2_65936))}), listed({Value((-0.4)), Value(0.65), Value((-1.6)), Value(0.8)})}), red_65937}; invoke(t147249, NM(461), SITE(98254), t147250, uint32_t(2)); }); });
(void)({ const Value t147251 = P14_65933; ({ const Value t147252[] = {({ const Value t147253 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t147254[] = {Value(function(w10727, "", 1, {Value(hop2_65936)}, 2))}; invoke(t147253, NM(41), SITE(98255), t147254, uint32_t(1)); }); }), gold_65938, Value(1.4)}; invoke(t147251, NM(213), SITE(98256), t147252, uint32_t(3)); }); });
Value h4_65939 = ({ const Value t147255[] = {K_65930, ({ const Value t147256 = P14_65933; ({ const Value t147257[] = {Value(1.15)}; invoke(t147256, NM(90), SITE(98257), t147257, uint32_t(1)); }); }), ({ const Value t147258 = P14_65933; ({ const Value t147259[] = {Value((1.3 + hop2_65936))}; invoke(t147258, NM(207), SITE(98258), t147259, uint32_t(1)); }); }), get(T4_65932, NM(200), SITE(98259)), get(T4_65932, NM(205), SITE(98260))}; call(G.pen5_2079, undefined, t147255, uint32_t(5)); });
(void)({ const Value t147260 = h4_65939; ({ const Value t147261[] = {Value(0.0), Value(0.15), Value(0.52), red_65937, Value(true)}; invoke(t147260, NM(215), SITE(98261), t147261, uint32_t(5)); }); });
(void)({ const Value t147262 = h4_65939; ({ const Value t147263[] = {Value(0.2), Value(0.3), Value(0.15), ({ const Value t147264[] = {listed({Value(240.0), Value(240.0), Value(230.0)})}; call(f3_65934, undefined, t147264, uint32_t(1)); }), Value(true)}; invoke(t147262, NM(215), SITE(98262), t147263, uint32_t(5)); }); });
(void)({ const Value t147265 = h4_65939; ({ const Value t147266[] = {Value(0.24), Value(0.3), Value(0.06), ({ const Value t147267[] = {listed({Value(20.0), Value(20.0), Value(20.0)})}; call(f3_65934, undefined, t147267, uint32_t(1)); })}; invoke(t147265, NM(215), SITE(98263), t147266, uint32_t(4)); }); });
(void)({ const Value t147268 = h4_65939; ({ const Value t147269[] = {listed({listed({Value(0.1), Value((-0.1))}), listed({Value(0.62), Value(((-0.02) + (0.1 * std::sin((num(t_65935) * 9.0)))))}), listed({Value(0.62), Value((-0.3))}), listed({Value(0.1), Value((-0.32))})}), gold_65938}; invoke(t147268, NM(211), SITE(98264), t147269, uint32_t(2)); }); });
(void)({ const Value t147270 = h4_65939; ({ const Value t147271[] = {listed({listed({listed({Value((-0.1)), Value(0.6)}), listed({Value((-0.2)), Value(1.0)}), listed({Value(0.0), Value(0.66)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.2), Value(0.6)})})}), gold_65938, Value(1.6)}; invoke(t147270, NM(213), SITE(98265), t147271, uint32_t(3)); }); });
(void)({ const Value t147272 = K_65930; ({ const Value t147273[] = {add(get(q2_65931, NM(64), SITE(98266)), Value(3.4)), get(q2_65931, NM(88), SITE(98267)), ({ Obj* t147274 = object(3); copyInto(t147274, ({ const Value t147275 = K_65930; ({ const Value t147276[] = {get(q2_65931, NM(92), SITE(98268))}; invoke(t147275, NM(330), SITE(98269), t147276, uint32_t(1)); }); })); t147274->put(NM(95), TX(616)); t147274->put(NM(96), Value(1.0)); Value{t147274}; })}; invoke(t147272, NM(107), SITE(98270), t147273, uint32_t(3)); }); });
(void)({ const Value t147277 = P14_65933; ({ const Value t147278[] = {Value(3.9), Value(0.3), Value(0.7), Value(0.5), red_65937}; invoke(t147277, NM(212), SITE(98271), t147278, uint32_t(5)); }); });
{ double e_65942 = 0.0;
for (; (e_65942 < 6.0); (e_65942 = (e_65942 + 1.0))) {
(void)({ const Value t147280 = K_65930; ({ const Value t147281[] = {Value(({ double t147282 = (num(get(q2_65931, NM(64), SITE(98272))) - 3.0); (t147282 - (e_65942 * 0.7)); })), add(get(q2_65931, NM(88), SITE(98273)), Value(0.3)), ({ Obj* t147283 = object(4); copyInto(t147283, ({ const Value t147284 = K_65930; ({ const Value t147285[] = {({ Value t147286 = get(q2_65931, NM(92), SITE(98274)); add(t147286, Value(e_65942)); })}; invoke(t147284, NM(330), SITE(98275), t147285, uint32_t(1)); }); })); t147283->put(NM(117), Value(((Jmod(e_65942, 3.0) == 2.0) ? 0.64 : 1.0))); t147283->put(NM(96), Value(1.0)); t147283->put(NM(95), (truthy(double(i32(e_65942) & i32(1.0))) ? TX(950) : TX(51))); Value{t147283}; })}; invoke(t147280, NM(107), SITE(98276), t147281, uint32_t(3)); }); });
} }
return undefined;
}
// shade5 72159
Value w10744(const Call& c) { Globals& G = *now_; (void)c;     Value K_66008 = c[0]; Value a2_66009 = c[1]; 
return ({ const Value t147509 = K_66008; ({ const Value t147510[] = {G.BLACK12_2147, a2_66009}; invoke(t147509, NM(198), SITE(98426), t147510, uint32_t(2)); }); });
}
// shadow2 73939
Value w10859(const Call& c) { Globals& G = *now_; (void)c;     Value K_66917 = c[0]; Value P14_66918 = c[1]; Value l_66919 = c[2]; Value t150124 = c[3]; if (t150124.undef()) t150124 = Value(0.13); Value a2_66920 = t150124; 
if (less(get(get(K_66917, NM(154), SITE(99995)), NM(230), SITE(99996)), Value(0.05), 1)) {
(void)({ const Value t150125 = P14_66918; ({ const Value t150126[] = {({ const Value t150127 = l_66919; ({ const Value t150128[] = {Value(function(w10860, "", 1, {K_66917, P14_66918}, 2))}; invoke(t150127, NM(41), SITE(99997), t150128, uint32_t(1)); }); }), ({ const Value t150129[] = {K_66917, Value((num(a2_66920) * num(get(get(K_66917, NM(154), SITE(99998)), NM(230), SITE(99999)))))}; call(G.shade6_2189, undefined, t150129, uint32_t(2)); }), Value(false)}; invoke(t150125, NM(211), SITE(100000), t150126, uint32_t(3)); }); });
}
return undefined;
}
// dhows 74845
Value w10926(const Call& c) { Globals& G = *now_; (void)c;     Value K_67371 = c[0]; Value i_67372 = c[1]; Value T4_67373 = c[2]; 
const Value t151384 = K_67371; needObject(t151384); Value c2_67374 = get(t151384, NM(110), SITE(100660));
{ double j_67375 = 0.0;
for (; (j_67375 < 2.0); (j_67375 = (j_67375 + 1.0))) {
{
double v_67376 = (2.6 - (j_67375 * 0.6)); const Value t151391 = listOf(({ const Value t151386[] = {({ Value t151390 = ({ Value t151389 = get(K_67371, NM(105), SITE(100661)); add(t151389, Value((130.0 * num(({ const Value t151387 = T4_67373; ({ const Value t151388[] = {Value(91.0)}; invoke(t151387, NM(108), SITE(100662), t151388, uint32_t(1)); }); }))))); }); add(t151390, Value((j_67375 * 60.0))); }), Value(v_67376), Value(160.0), Value(14.0)}; call(G.lap_1875, undefined, t151386, uint32_t(4)); })); Value u_67377 = element(t151391, 0.0); Value off3_67378 = element(t151391, 1.0); Value h4_67379 = element(t151391, 2.0); Value z_67380 = add(Value(({ Value t151392 = get(i_67372, NM(88), SITE(100663)); (num(t151392) * (1.0 + (0.3 * j_67375))); })), off3_67378); Value dir_67381 = ({ const Value t151393[] = {h4_67379, Value(0.3)}; call(G.broad_1876, undefined, t151393, uint32_t(2)); }); double m3_67382 = ({ Value t151394 = get(K_67371, NM(166), SITE(100664)); (num(t151394) / num(add(z_67380, get(K_67371, NM(257), SITE(100665))))); }); Value x_67383 = ({ const Value t151395 = K_67371; ({ const Value t151396[] = {add(get(i_67372, NM(64), SITE(100666)), u_67377), z_67380}; invoke(t151395, NM(268), SITE(100667), t151396, uint32_t(2)); }); }); Value y_67384 = ({ const Value t151397 = K_67371; ({ const Value t151398[] = {Value(0.0), z_67380}; invoke(t151397, NM(269), SITE(100668), t151398, uint32_t(2)); }); }); Value P14_67385 = ({ const Value t151399[] = {K_67371, x_67383, y_67384, Value(m3_67382), get(T4_67373, NM(204), SITE(100669)), dir_67381}; call(G.pen5_2079, undefined, t151399, uint32_t(6)); }); Value g_67386 = get(c2_67374, NM(163), SITE(100670));
if ((less(x_67383, Value((num(get(get(K_67371, NM(212), SITE(100671)), NM(0), SITE(100672))) - (20.0 * m3_67382))), 0) || less(x_67383, add(get(K_67371, NM(272), SITE(100673)), Value((20.0 * m3_67382))), 1))) {
continue;
}
(void)({ const double t151400 = 0.9; set(c2_67374, NM(144), Value(t151400), SITE(100674)); t151400; });
(void)({ const Value t151401[] = {K_67371, x_67383, y_67384, Value((16.0 * m3_67382)), Value((2.0 * m3_67382)), Value(0.24)}; call(G.mirrorOf_2126, undefined, t151401, uint32_t(6)); });
(void)({ const Value t151402 = P14_67385; ({ const Value t151403[] = {listed({listed({Value((-7.4)), Value(2.8)}), listed({Value((-7.0)), Value(0.2), Value((-5.4)), Value((-0.1))}), listed({Value(4.6), Value((-0.1))}), listed({Value(7.0), Value(0.5), Value(9.0), Value(2.6)}), listed({Value(5.0), Value(1.5), Value(0.0), Value(1.3)}), listed({Value((-4.6)), Value(1.5), Value((-5.2)), Value(2.7)}), listed({Value((-7.4)), Value(2.8)})}), ({ const Value t151404 = T4_67373; ({ const Value t151405[] = {listed({Value(112.0), Value(78.0), Value(58.0)})}; invoke(t151404, NM(206), SITE(100675), t151405, uint32_t(1)); }); })}; invoke(t151402, NM(461), SITE(100676), t151403, uint32_t(2)); }); });
(void)({ const Value t151406 = P14_67385; ({ const Value t151407[] = {listed({listed({listed({Value((-6.6)), Value(1.6)}), listed({Value(6.6), Value(1.4)})})}), ({ const Value t151408 = T4_67373; ({ const Value t151409[] = {listed({Value(222.0), Value(208.0), Value(176.0)})}; invoke(t151408, NM(206), SITE(100677), t151409, uint32_t(1)); }); }), Value(1.0)}; invoke(t151406, NM(213), SITE(100678), t151407, uint32_t(3)); }); });
(void)({ const Value t151410 = P14_67385; ({ const Value t151411[] = {listed({listed({listed({Value(0.6), Value(1.2)}), listed({Value(1.6), Value(10.0)})}), listed({listed({Value(7.6), Value(2.4)}), listed({Value((-5.4)), Value(14.6)})})}), ({ const Value t151412 = T4_67373; ({ const Value t151413[] = {listed({Value(140.0), Value(108.0), Value(78.0)})}; invoke(t151412, NM(206), SITE(100679), t151413, uint32_t(1)); }); }), Value(Jmax(1.0, (0.2 * m3_67382)))}; invoke(t151410, NM(213), SITE(100680), t151411, uint32_t(3)); }); });
(void)({ const Value t151414 = P14_67385; ({ const Value t151415[] = {listed({listed({Value(7.4), Value(2.7)}), listed({Value(1.0), Value(7.4), Value((-5.3)), Value(14.4)}), listed({Value((-7.6)), Value(8.0), Value((-5.6)), Value(3.0)}), listed({Value(0.0), Value(1.9), Value(7.4), Value(2.7)})}), ({ const Value t151416 = T4_67373; ({ const Value t151417[] = {(truthy(j_67375) ? listed({Value(214.0), Value(196.0), Value(160.0)}) : listed({Value(234.0), Value(228.0), Value(210.0)}))}; invoke(t151416, NM(206), SITE(100681), t151417, uint32_t(1)); }); })}; invoke(t151414, NM(461), SITE(100682), t151415, uint32_t(2)); }); });
{ double e_67387 = 0.0;
for (; (e_67387 < 3.0); (e_67387 = (e_67387 + 1.0))) {
(void)({ const Value t151419 = P14_67385; ({ const Value t151420[] = {Value(((-4.0) + (e_67387 * 2.6))), Value(2.3), Value(0.28), ({ const Value t151421 = T4_67373; ({ const Value t151422[] = {listed({Value(70.0), Value(56.0), Value(50.0)})}; invoke(t151421, NM(206), SITE(100683), t151422, uint32_t(1)); }); }), Value(false)}; invoke(t151419, NM(215), SITE(100684), t151420, uint32_t(5)); }); });
} }
if (less(get(get(K_67371, NM(154), SITE(100685)), NM(189), SITE(100686)), Value(0.01), 1)) {
(void)({ const Value t151423[] = {K_67371, P14_67385, listed({listed({Value((-6.0)), Value(3.6)})}), G.OIL_2186, Value(1.0), Value(5.0)}; call(G.lampRow_2129, undefined, t151423, uint32_t(6)); });
}
(void)({ const Value t151424 = g_67386; set(c2_67374, NM(163), t151424, SITE(100687)); t151424; });
}
} }
return undefined;
}
// species 76446
Value w11039(const Call& c) { (void)c;     Value r_67888 = c[0]; 
return (less(r_67888, Value(0.66), 0) ? listed({TX(2033), Value(8.0), Value(16.0)}) : (less(r_67888, Value(0.8), 0) ? listed({TX(1964), Value(7.0), Value(12.0)}) : (less(r_67888, Value(0.92), 0) ? listed({TX(7853), Value(2.4), Value(4.2)}) : listed({TX(79), Value(1.0), Value(2.4)}))));
}
// kinds 76971
Value w11095(const Call& c) { Globals& G = *now_; (void)c;     Value R3_68049 = c[0]; 
return ({ Value t153073 = G.POOL_2268; element(t153073, (equal(get(R3_68049, NM(70), SITE(101690)), TX(16)) ? TX(26) : ({ const Value t153072 = get(R3_68049, NM(70), SITE(101688)); truthy(t153072) ? t153072 : (equal(get(R3_68049, NM(18), SITE(101689)), TX(7861)) ? TX(40) : TX(26)); }))); });
}
// coco 78183
Value w11188(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t153734[] = {Value(8.0), ({ const Value t153735[] = {G.palm3_2095}; call(G.mid3_2104, undefined, t153735, uint32_t(1)); })}; call(G.set6_2087, undefined, t153734, uint32_t(2)); });
}
// seaoats 78183
Value w11198(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t153752[] = {G.seaoats_2333}; call(G.soft4_2334, undefined, t153752, uint32_t(1)); });
}
// photographer 79677
Value w11301(const Call& c) { Globals& G = *now_; (void)c;     Value K_69260 = c[0]; Value q2_69261 = c[1]; Value T4_69262 = c[2]; 
(void)({ const Value t156383 = K_69260; ({ const Value t156384[] = {Value((num(get(q2_69261, NM(64), SITE(103603))) - 2.6)), get(q2_69261, NM(88), SITE(103604)), ({ Obj* t156385 = object(3); copyInto(t156385, ({ const Value t156386 = K_69260; ({ const Value t156387[] = {get(q2_69261, NM(92), SITE(103605))}; invoke(t156386, NM(330), SITE(103606), t156387, uint32_t(1)); }); })); t156385->put(NM(10), TX(615)); t156385->put(NM(96), Value(1.0)); Value{t156385}; })}; invoke(t156383, NM(107), SITE(103607), t156384, uint32_t(3)); }); });
(void)({ const Value t156388 = K_69260; ({ const Value t156389[] = {add(get(q2_69261, NM(64), SITE(103608)), Value(1.6)), get(q2_69261, NM(88), SITE(103609)), ({ Obj* t156390 = object(6); copyInto(t156390, ({ const Value t156391 = K_69260; ({ const Value t156392[] = {add(get(q2_69261, NM(92), SITE(103610)), Value(3.0))}; invoke(t156391, NM(330), SITE(103611), t156392, uint32_t(1)); }); })); t156390->put(NM(112), TX(8022)); t156390->put(NM(113), TX(8022)); t156390->put(NM(95), TX(950)); t156390->put(NM(105), Value((num(get(K_69260, NM(105), SITE(103612))) * 0.3))); t156390->put(NM(96), Value((-1.0))); Value{t156390}; })}; invoke(t156388, NM(107), SITE(103613), t156389, uint32_t(3)); }); });
Value P14_69263 = ({ const Value t156393[] = {K_69260, T4_69262}; call(G.small5_2317, undefined, t156393, uint32_t(2)); });
(void)({ const Value t156394 = P14_69263; ({ const Value t156395[] = {listed({listed({listed({Value((-4.2)), Value(0.0)}), listed({Value((-4.0)), Value(2.0)}), listed({Value((-3.8)), Value(0.0)})})}), get(T4_69262, NM(205), SITE(103614)), Value(1.0)}; invoke(t156394, NM(213), SITE(103615), t156395, uint32_t(3)); }); });
(void)({ const Value t156396 = P14_69263; ({ const Value t156397[] = {listed({listed({Value((-4.6)), Value(1.9)}), listed({Value((-4.4)), Value(2.9)}), listed({Value((-3.4)), Value(2.7)}), listed({Value((-3.6)), Value(1.9)})}), ({ const Value t156398 = T4_69262; ({ const Value t156399[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; invoke(t156398, NM(143), SITE(103616), t156399, uint32_t(1)); }); })}; invoke(t156396, NM(211), SITE(103617), t156397, uint32_t(2)); }); });
return undefined;
}
// airboat 79841
Value w11321(const Call& c) { Globals& G = *now_; (void)c;     Value K_69379 = c[0]; Value q2_69380 = c[1]; Value T4_69381 = c[2]; 
const Value t156778 = listOf(({ const Value t156774[] = {({ Value t156777 = get(K_69379, NM(105), SITE(103872)); add(t156777, Value((num(({ const Value t156775 = T4_69381; ({ const Value t156776[] = {Value(2.0)}; invoke(t156775, NM(108), SITE(103873), t156776, uint32_t(1)); }); })) * 90.0))); }), Value(13.0), Value(170.0), Value(9.0)}; call(G.lap_1875, undefined, t156774, uint32_t(4)); })); Value u_69382 = element(t156778, 0.0); Value off3_69383 = element(t156778, 1.0); Value h4_69384 = element(t156778, 2.0); Value z_69385 = add(get(q2_69380, NM(88), SITE(103874)), off3_69383); Value X_69386 = add(get(q2_69380, NM(64), SITE(103875)), u_69382); double m3_69387 = ({ Value t156779 = get(K_69379, NM(166), SITE(103876)); (num(t156779) / num(add(z_69385, get(K_69379, NM(257), SITE(103877))))); }); Value x_69388 = ({ const Value t156780 = K_69379; ({ const Value t156781[] = {X_69386, z_69385}; invoke(t156780, NM(268), SITE(103878), t156781, uint32_t(2)); }); });
if ((less(x_69388, Value((num(get(get(K_69379, NM(212), SITE(103879)), NM(0), SITE(103880))) - 60.0)), 0) || less(x_69388, add(get(K_69379, NM(272), SITE(103881)), Value(60.0)), 1))) {
return undefined;
}
(void)({ const double t156782 = 0.9; set(get(K_69379, NM(110), SITE(103882)), NM(144), Value(t156782), SITE(103883)); t156782; });
(void)({ Value t156789 = ({ const Value t156783[] = {K_69379, x_69388, ({ const Value t156784 = K_69379; ({ const Value t156785[] = {({ const Value t156786 = get(K_69379, NM(63), SITE(103884)); ({ const Value t156787[] = {X_69386, z_69385}; invoke(t156786, NM(6), SITE(103885), t156787, uint32_t(2)); }); }), z_69385}; invoke(t156784, NM(269), SITE(103886), t156785, uint32_t(2)); }); }), Value(m3_69387), get(T4_69381, NM(205), SITE(103887)), ({ const Value t156788[] = {h4_69384, Value(0.4)}; call(G.broad_1876, undefined, t156788, uint32_t(2)); })}; call(G.pen5_2079, undefined, t156783, uint32_t(6)); }); Value t156790 = Value(function(w11322, "", 1, {T4_69381}, 2)); f2836(K_69379, t156789, t156790, get(q2_69380, NM(92), SITE(103888)), u_69382, true); });
(void)({ const double t156791 = 1.0; set(get(K_69379, NM(110), SITE(103889)), NM(163), Value(t156791), SITE(103890)); t156791; });
return undefined;
}
// vulturemeal 79868
Value w11325(const Call& c) { Globals& G = *now_; (void)c;     Value K_69410 = c[0]; Value q2_69411 = c[1]; Value T4_69412 = c[2]; 
{ double j_69413 = 0.0;
for (; (j_69413 < 4.0); (j_69413 = (j_69413 + 1.0))) {
{
Value P14_69414 = ({ const Value t156830[] = {K_69410, ({ Value t156832 = get(T4_69412, NM(0), SITE(103920)); add(t156832, Value(({ double t156831 = ((j_69413 - 1.5) * 0.8); (t156831 * num(get(T4_69412, NM(200), SITE(103921)))); }))); }), get(T4_69412, NM(33), SITE(103922)), get(T4_69412, NM(200), SITE(103923)), get(T4_69412, NM(205), SITE(103924)), Value((truthy(double(i32(j_69413) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen5_2079, undefined, t156830, uint32_t(6)); }); double peck_69415 = (Jmax(0.0, std::sin(({ double t156833 = (num(get(K_69410, NM(105), SITE(103925))) * 2.0); (t156833 + (j_69413 * 2.0)); }))) * 0.2);
(void)({ const Value t156834 = P14_69414; ({ const Value t156835[] = {listed({listed({listed({Value(0.12), Value(0.48)}), listed({Value(0.34), Value((0.5 - peck_69415))})})}), ({ const Value t156836 = T4_69412; ({ const Value t156837[] = {listed({Value(112.0), Value(92.0), Value(90.0)})}; invoke(t156836, NM(143), SITE(103926), t156837, uint32_t(1)); }); }), Value(Jmax(1.4, (0.1 * num(get(T4_69412, NM(200), SITE(103927))))))}; invoke(t156834, NM(213), SITE(103928), t156835, uint32_t(3)); }); });
(void)({ const Value t156838 = P14_69414; ({ const Value t156839[] = {Value(0.38), Value((0.52 - peck_69415)), Value(0.06), ({ const Value t156840 = T4_69412; ({ const Value t156841[] = {listed({Value(122.0), Value(98.0), Value(96.0)})}; invoke(t156840, NM(143), SITE(103929), t156841, uint32_t(1)); }); }), Value(false)}; invoke(t156838, NM(215), SITE(103930), t156839, uint32_t(5)); }); });
(void)({ const Value t156842 = P14_69414; ({ const Value t156843[] = {listed({listed({listed({Value(0.42), Value((0.52 - peck_69415))}), listed({Value(0.52), Value((0.45 - peck_69415))})})}), ({ const Value t156844 = T4_69412; ({ const Value t156845[] = {listed({Value(206.0), Value(198.0), Value(182.0)})}; invoke(t156844, NM(143), SITE(103931), t156845, uint32_t(1)); }); }), Value(1.1)}; invoke(t156842, NM(213), SITE(103932), t156843, uint32_t(3)); }); });
(void)({ const Value t156846 = P14_69414; ({ const Value t156847[] = {listed({listed({Value((-0.52)), Value(0.16)}), listed({Value((-0.34)), Value(0.54), Value(0.02), Value(0.6)}), listed({Value(0.24), Value(0.62), Value(0.24), Value(0.42)}), listed({Value(0.14), Value(0.2), Value((-0.04)), Value(0.16)}), listed({Value((-0.3)), Value(0.1), Value((-0.52)), Value(0.16)})}), ({ const Value t156848 = T4_69412; ({ const Value t156849[] = {listed({Value(48.0), Value(46.0), Value(48.0)})}; invoke(t156848, NM(143), SITE(103933), t156849, uint32_t(1)); }); })}; invoke(t156846, NM(461), SITE(103934), t156847, uint32_t(2)); }); });
(void)({ const Value t156850 = P14_69414; ({ const Value t156851[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.2)})}), listed({listed({Value(0.1), Value(0.0)}), listed({Value(0.1), Value(0.2)})})}), get(T4_69412, NM(205), SITE(103935))}; invoke(t156850, NM(213), SITE(103936), t156851, uint32_t(2)); }); });
}
} }
return undefined;
}
// day13 80426
Value w11366(const Call& c) { (void)c;     Value K_69612 = c[0]; 
return Value((less(get(get(K_69612, NM(103), SITE(104372)), NM(104), SITE(104373)), Value(8.0), 1) && less(get(get(K_69612, NM(103), SITE(104374)), NM(104), SITE(104375)), Value(19.0), 0)));
}
// function 81223
Value w11405(const Call& c) { (void)c;     Value __69883 = c[0]; Value e_69884 = c[1]; 
return listed({listed({Value((-28.6)), Value((6.6 + (num(e_69884) * 3.4)))}), listed({Value((-15.0)), Value((6.6 + (num(e_69884) * 3.4)))})});
}
// teatro 81297
Value w11414(const Call& c) { Globals& G = *now_; (void)c;     Value K_69924 = c[0]; Value i_69925 = c[1]; Value T4_69926 = c[2]; 
Value P14_69927 = ({ const Value t158224[] = {K_69924, i_69925, T4_69926}; call(G.PT3_2381, undefined, t158224, uint32_t(3)); }); Value mat5_69928 = ({ const Value t158225[] = {K_69924}; call(G.near6_2076, undefined, t158225, uint32_t(1)); }); const Value t158226 = K_69924; needObject(t158226); Value L3_69929 = get(t158226, NM(154), SITE(104767)); Value q2_69930 = ({ Value t158230 = listed({({ const Value t158227[] = {listed({Value(112.0), Value(176.0), Value(172.0)})}; call(mat5_69928, undefined, t158227, uint32_t(1)); }), ({ const Value t158228[] = {listed({Value(232.0), Value(172.0), Value(152.0)})}; call(mat5_69928, undefined, t158228, uint32_t(1)); }), ({ const Value t158229[] = {listed({Value(236.0), Value(208.0), Value(140.0)})}; call(mat5_69928, undefined, t158229, uint32_t(1)); })}); element(t158230, Jmod(num(get(i_69925, NM(86), SITE(104768))), 3.0)); }); Value pale2_69931 = ({ const Value t158231[] = {G.CREAM3_2379}; call(mat5_69928, undefined, t158231, uint32_t(1)); }); Value on13_69932 = ({ const Value t158232[] = {get(L3_69929, NM(189), SITE(104769)), Value(0.02), Value(0.4)}; call(G.ease_28, undefined, t158232, uint32_t(3)); });
(void)({ const Value t158233 = P14_69927; ({ const Value t158234[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(11.0), q2_69930}; invoke(t158233, NM(212), SITE(104770), t158234, uint32_t(5)); }); });
(void)({ const Value t158235 = P14_69927; ({ const Value t158236[] = {listed({listed({Value((-13.0)), Value(11.0)}), listed({Value((-13.0)), Value(12.0)}), listed({Value((-6.0)), Value(12.0)}), listed({Value((-6.0)), Value(14.0)}), listed({Value(6.0), Value(14.0)}), listed({Value(6.0), Value(12.0)}), listed({Value(13.0), Value(12.0)}), listed({Value(13.0), Value(11.0)})}), q2_69930}; invoke(t158235, NM(211), SITE(104771), t158236, uint32_t(2)); }); });
{ double e_69933 = 0.0;
for (; (e_69933 < 5.0); (e_69933 = (e_69933 + 1.0))) {
(void)({ const Value t158238 = P14_69927; ({ const Value t158239[] = {Value(((-11.4) + (e_69933 * 1.5))), Value(5.4), Value(0.7), Value(5.0), pale2_69931, Value(false)}; invoke(t158238, NM(212), SITE(104772), t158239, uint32_t(6)); }); });
} }
{ double e_69934 = 0.0;
for (; (e_69934 < 5.0); (e_69934 = (e_69934 + 1.0))) {
(void)({ const Value t158241 = P14_69927; ({ const Value t158242[] = {Value((4.6 + (e_69934 * 1.5))), Value(5.4), Value(0.7), Value(5.0), pale2_69931, Value(false)}; invoke(t158241, NM(212), SITE(104773), t158242, uint32_t(6)); }); });
} }
(void)({ const Value t158243 = P14_69927; ({ const Value t158244[] = {Value((-10.0)), Value(0.1), Value(20.0), Value(3.2), ({ const Value t158245 = K_69924; ({ const Value t158246[] = {({ const Value t158247 = K_69924; ({ const Value t158248[] = {({ const Value t158249 = L3_69929; ({ const Value t158250[] = {listed({Value(92.0), Value(74.0), Value(66.0)})}; invoke(t158249, NM(237), SITE(104774), t158250, uint32_t(1)); }); }), listed({Value(255.0), Value(210.0), Value(146.0)}), Value((0.85 * num(get(L3_69929, NM(189), SITE(104775)))))}; invoke(t158247, NM(199), SITE(104776), t158248, uint32_t(3)); }); })}; invoke(t158245, NM(198), SITE(104777), t158246, uint32_t(1)); }); })}; invoke(t158243, NM(212), SITE(104778), t158244, uint32_t(5)); }); });
(void)({ const Value t158251 = P14_69927; ({ const Value t158252[] = {Value((-2.0)), Value(0.1), Value(4.0), Value(2.4), ({ const Value t158253[] = {listed({Value(142.0), Value(58.0), Value(54.0)})}; call(mat5_69928, undefined, t158253, uint32_t(1)); })}; invoke(t158251, NM(212), SITE(104779), t158252, uint32_t(5)); }); });
(void)({ const Value t158254 = P14_69927; ({ const Value t158255[] = {listed({listed({Value((-12.0)), Value(3.4)}), listed({Value((-12.0)), Value(5.0)}), listed({Value((-10.4)), Value(5.4)}), listed({Value(10.4), Value(5.4)}), listed({Value(12.0), Value(5.0)}), listed({Value(12.0), Value(3.4)})}), ({ const Value t158256 = K_69924; ({ const Value t158257[] = {({ const Value t158258 = K_69924; ({ const Value t158259[] = {({ const Value t158260 = L3_69929; ({ const Value t158261[] = {listed({Value(244.0), Value(238.0), Value(222.0)})}; invoke(t158260, NM(237), SITE(104780), t158261, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(200.0)}), on13_69932}; invoke(t158258, NM(199), SITE(104781), t158259, uint32_t(3)); }); })}; invoke(t158256, NM(198), SITE(104782), t158257, uint32_t(1)); }); })}; invoke(t158254, NM(211), SITE(104783), t158255, uint32_t(2)); }); });
(void)({ const Value t158262 = P14_69927; ({ const Value t158263[] = {({ Value t158264 = listed({TX(8071), TX(8072), TX(8073)}); element(t158264, Jmod(num(get(i_69925, NM(86), SITE(104784))), 3.0)); }), Value(0.0), Value(3.9), Value(1.0), ({ const Value t158265[] = {listed({Value(142.0), Value(52.0), Value(50.0)})}; call(mat5_69928, undefined, t158265, uint32_t(1)); })}; invoke(t158262, NM(60), SITE(104785), t158263, uint32_t(5)); }); });
(void)({ const Value t158266 = P14_69927; ({ const Value t158267[] = {Value((-1.6)), Value(5.2), Value(3.2), Value(15.0), ({ const Value t158268[] = {listed({Value(62.0), Value(92.0), Value(122.0)})}; call(mat5_69928, undefined, t158268, uint32_t(1)); })}; invoke(t158266, NM(212), SITE(104786), t158267, uint32_t(5)); }); });
(void)({ const Value t158271 = ({ const Value t158269 = TX(8074); ({ const Value t158270[] = {TX(26)}; invoke(t158269, NM(45), SITE(104787), t158270, uint32_t(1)); }); }); ({ const Value t158272[] = {Value(function(w11415, "", 2, {K_69924, P14_69927}, 2))}; invoke(t158271, NM(12), SITE(104788), t158272, uint32_t(1)); }); });
(void)({ const Value t158273[] = {K_69924, P14_69927, listed({listed({listed({Value((-1.8)), Value(5.2)}), listed({Value((-1.8)), Value(20.4)}), listed({Value(1.8), Value(20.4)}), listed({Value(1.8), Value(5.2)})})}), get(G.NEON3_2074, NM(878), SITE(104789)), Value(1.4)}; call(G.tube4_2081, undefined, t158273, uint32_t(5)); });
(void)({ const Value t158274[] = {K_69924, P14_69927, listed({listed({listed({Value((-12.0)), Value(5.1)}), listed({Value(12.0), Value(5.1)})}), listed({listed({Value((-12.0)), Value(3.4)}), listed({Value(12.0), Value(3.4)})})}), get(G.NEON3_2074, NM(1517), SITE(104790)), Value(1.3)}; call(G.tube4_2081, undefined, t158274, uint32_t(5)); });
if (less(get(L3_69929, NM(189), SITE(104791)), Value(0.01), 1)) {
{
(void)({ const Value t158275[] = {K_69924, ({ const Value t158276 = P14_69927; ({ const Value t158277[] = {Value(0.0)}; invoke(t158276, NM(90), SITE(104792), t158277, uint32_t(1)); }); }), ({ const Value t158278 = P14_69927; ({ const Value t158279[] = {Value(12.0)}; invoke(t158278, NM(207), SITE(104793), t158279, uint32_t(1)); }); }), Value((13.0 * num(get(P14_69927, NM(200), SITE(104794))))), get(G.NEON3_2074, NM(788), SITE(104795)), Value((0.3 * num(get(L3_69929, NM(189), SITE(104796)))))}; call(G.glow2_2080, undefined, t158275, uint32_t(6)); });
(void)({ const Value t158280[] = {K_69924, P14_69927, ({ const Value t158281 = global(NM(136), SITE(104797)); ({ const Value t158282[] = {made(SHAPE(10), {Value(13.0)}), Value(function(w11416, "", 2, {}, 2))}; invoke(t158281, NM(80), SITE(104798), t158282, uint32_t(2)); }); }), G.WARM15_2373, Value(1.0), Value(0.8)}; call(G.lampRow_2129, undefined, t158280, uint32_t(6)); });
}
}
{ double e_69939 = 0.0;
for (; (e_69939 < 4.0); (e_69939 = (e_69939 + 1.0))) {
(void)({ const Value t158284[] = {K_69924, P14_69927, Value(({ double t158285 = (num(get(i_69925, NM(64), SITE(104799))) - 7.0); (t158285 + (e_69939 * 1.1)); })), Value(59.4), ({ Obj* t158286 = object(2); copyInto(t158286, ({ const Value t158287 = K_69924; ({ const Value t158288[] = {({ Value t158289 = get(i_69925, NM(86), SITE(104800)); add(t158289, Value(e_69939)); })}; invoke(t158287, NM(330), SITE(104801), t158288, uint32_t(1)); }); })); t158286->put(NM(96), Value(1.0)); Value{t158286}; })}; call(G.folkAt_2387, undefined, t158284, uint32_t(5)); });
} }
return undefined;
}
// glassboats 81691
Value w11445(const Call& c) { Globals& G = *now_; (void)c;     Value K_70186 = c[0]; Value i_70187 = c[1]; Value T4_70188 = c[2]; 
Value P14_70189 = ({ const Value t159105[] = {K_70186, ({ const Value t159106 = K_70186; ({ const Value t159107[] = {get(i_70187, NM(64), SITE(105220)), Value(90.0)}; invoke(t159106, NM(268), SITE(105221), t159107, uint32_t(2)); }); }), ({ const Value t159108 = K_70186; ({ const Value t159109[] = {({ const Value t159110 = get(K_70186, NM(63), SITE(105222)); ({ const Value t159111[] = {get(i_70187, NM(64), SITE(105223)), Value(90.0)}; invoke(t159110, NM(6), SITE(105224), t159111, uint32_t(2)); }); }), Value(90.0)}; invoke(t159108, NM(269), SITE(105225), t159109, uint32_t(2)); }); }), Value(({ Value t159112 = get(K_70186, NM(166), SITE(105226)); (num(t159112) / num(add(Value(90.0), get(K_70186, NM(257), SITE(105227))))); })), get(T4_70188, NM(204), SITE(105228))}; call(G.pen5_2079, undefined, t159105, uint32_t(5)); }); const Value t159113 = T4_70188; needObject(t159113); Value mat5_70190 = get(t159113, NM(206), SITE(105229)); Value r_70191 = get(t159113, NM(108), SITE(105230));
(void)({ const Value t159114[] = {K_70186, P14_70189, Value((-22.0)), Value(0.0), Value(7.0), Value(3.0), ({ const Value t159115[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_70190, undefined, t159115, uint32_t(1)); }), ({ const Value t159116[] = {listed({Value(88.0), Value(130.0), Value(104.0)})}; call(mat5_70190, undefined, t159116, uint32_t(1)); }), Value(double(i32(num(get(i_70187, NM(86), SITE(105231)))) & i32(1023.0)))}; call(G.cabin_2419, undefined, t159114, uint32_t(9)); });
(void)({ const Value t159117 = P14_70189; ({ const Value t159118[] = {TX(8085), Value((-18.5)), Value(3.3), Value(0.55), ({ const Value t159119[] = {listed({Value(60.0), Value(82.0), Value(72.0)})}; call(mat5_70190, undefined, t159119, uint32_t(1)); })}; invoke(t159117, NM(60), SITE(105232), t159118, uint32_t(5)); }); });
for (Walk t159120(listed({Value((-28.0)), Value((-10.0)), Value(14.0), Value(24.0)})); t159120.next();) { Value x_70192 = t159120.now();
(void)({ double t159123 = (13.0 + (5.0 * num(({ const Value t159121[] = {add(x_70192, Value(40.0))}; call(r_70191, undefined, t159121, uint32_t(1)); })))); double t159124 = double(i32(num(add(get(i_70187, NM(86), SITE(105233)), x_70192))) & i32(1023.0)); Value t159125 = ({ const Value t159122[] = {(truthy(double(i32(num(x_70192)) & i32(4.0))) ? G.OAK_2377 : G.LEAF2_2376)}; call(mat5_70190, undefined, t159122, uint32_t(1)); }); f2832(K_70186, P14_70189, x_70192, Value(t159123), Value(t159124), t159125, (truthy(double(i32(num(x_70192)) & i32(4.0))) ? TX(2035) : TX(2044))); });
}
{ double e_70193 = 0.0;
for (; (e_70193 < 2.0); (e_70193 = (e_70193 + 1.0))) {
{
double z_70194 = (70.0 - (e_70193 * 6.0)); const Value t159131 = listOf(({ const Value t159127[] = {({ Value t159130 = ({ Value t159129 = get(K_70186, NM(105), SITE(105234)); add(t159129, Value((num(({ const Value t159128[] = {Value(e_70193)}; call(r_70191, undefined, t159128, uint32_t(1)); })) * 80.0))); }); add(t159130, Value((e_70193 * 50.0))); }), Value(1.0), Value(26.0)}; call(G.turn_2349, undefined, t159127, uint32_t(3)); })); Value u_70195 = element(t159131, 0.0); Value dir_70196 = element(t159131, 1.0); Value X_70197 = ({ Value t159132 = add(get(i_70187, NM(64), SITE(105235)), u_70195); add(t159132, Value((e_70193 * 6.0))); }); Value Q_70198 = ({ const Value t159133[] = {K_70186, ({ const Value t159134 = K_70186; ({ const Value t159135[] = {X_70197, Value(z_70194)}; invoke(t159134, NM(268), SITE(105236), t159135, uint32_t(2)); }); }), ({ const Value t159136 = K_70186; ({ const Value t159137[] = {({ const Value t159138[] = {K_70186, X_70197}; call(G.levOf_2409, undefined, t159138, uint32_t(2)); }), Value(z_70194)}; invoke(t159136, NM(269), SITE(105237), t159137, uint32_t(2)); }); }), Value(({ Value t159139 = get(K_70186, NM(166), SITE(105238)); (num(t159139) / num(add(Value(z_70194), get(K_70186, NM(257), SITE(105239))))); })), get(T4_70188, NM(204), SITE(105240)), dir_70196}; call(G.pen5_2079, undefined, t159133, uint32_t(6)); }); Value q2_70199 = ({ const Value t159140[] = {({ Value t159141 = listed({listed({Value(88.0), Value(130.0), Value(104.0)}), listed({Value(176.0), Value(84.0), Value(70.0)})}); element(t159141, e_70193); })}; call(mat5_70190, undefined, t159140, uint32_t(1)); });
(void)({ const Value t159142 = Q_70198; ({ const Value t159143[] = {listed({listed({Value((-7.4)), Value(0.0)}), listed({Value((-8.0)), Value(1.0)}), listed({Value(7.4), Value(1.1)}), listed({Value(9.0), Value(1.2), Value(8.0), Value(0.1)})}), ({ const Value t159144[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_70190, undefined, t159144, uint32_t(1)); })}; invoke(t159142, NM(461), SITE(105241), t159143, uint32_t(2)); }); });
(void)({ const Value t159145 = Q_70198; ({ const Value t159146[] = {Value((-7.4)), Value(0.5), Value(15.0), Value(0.3), q2_70199, Value(false)}; invoke(t159145, NM(212), SITE(105242), t159146, uint32_t(6)); }); });
{ double k_70200 = 0.0;
for (; (k_70200 < 7.0); (k_70200 = (k_70200 + 1.0))) {
(void)({ const Value t159148[] = {K_70186, Q_70198, Value(((-5.6) + (k_70200 * 1.7))), Value(0.95), ({ const Value t159149[] = {({ Value t159151 = G.SHADE_2312; element(t159151, Jmod(num(({ double t159150 = k_70200; add(Value(t159150), get(i_70187, NM(86), SITE(105243))); })), 6.0)); })}; call(mat5_70190, undefined, t159149, uint32_t(1)); }), ({ const Value t159152[] = {({ Value t159153 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)}), listed({Value(212.0), Value(170.0), Value(138.0)})}); element(t159153, Jmod(k_70200, 3.0)); })}; call(mat5_70190, undefined, t159152, uint32_t(1)); })}; call(G.body_2390, undefined, t159148, uint32_t(6)); });
} }
(void)({ const Value t159154 = Q_70198; ({ const Value t159155[] = {({ const Value t159156[] = {Q_70198, Value((-7.0)), Value(6.6), Value(4.0), Value(1.0), Value(3.0)}; call(G.rows__2420, undefined, t159156, uint32_t(6)); }), ({ const Value t159157[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_70190, undefined, t159157, uint32_t(1)); }), Value(1.4)}; invoke(t159154, NM(213), SITE(105244), t159155, uint32_t(3)); }); });
(void)({ const Value t159158 = Q_70198; ({ const Value t159159[] = {listed({listed({Value((-7.8)), Value(2.9)}), listed({Value((-7.0)), Value(3.4)}), listed({Value(6.8), Value(3.4)}), listed({Value(7.6), Value(2.9)})}), q2_70199}; invoke(t159158, NM(211), SITE(105245), t159159, uint32_t(2)); }); });
(void)({ const Value t159160 = Q_70198; ({ const Value t159161[] = {listed({({ const Value t159162 = global(NM(136), SITE(105246)); ({ const Value t159163[] = {made(SHAPE(10), {Value(24.0)}), Value(function(w11446, "", 2, {}, 2))}; invoke(t159162, NM(80), SITE(105247), t159163, uint32_t(2)); }); })}), ({ const Value t159164[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_70190, undefined, t159164, uint32_t(1)); }), Value(1.0)}; invoke(t159160, NM(213), SITE(105248), t159161, uint32_t(3)); }); });
(void)({ const Value t159165[] = {K_70186, Q_70198, listed({listed({Value((-6.0)), Value(2.7)}), listed({Value(6.0), Value(2.7)})}), G.WARM15_2373, Value(1.0), Value(2.0)}; call(G.lampRow_2129, undefined, t159165, uint32_t(6)); });
}
} }
return undefined;
}
// spongeboats 81799
Value w11466(const Call& c) { Globals& G = *now_; (void)c;     Value K_70286 = c[0]; Value i_70287 = c[1]; Value T4_70288 = c[2]; 
Value F6_70289 = ({ const Value t159404[] = {K_70286, i_70287, T4_70288}; call(G.float_2318, undefined, t159404, uint32_t(3)); }); Value P14_70290 = ({ const Value t159405[] = {K_70286, ({ const Value t159406 = F6_70289; ({ const Value t159407[] = {Value(0.0)}; invoke(t159406, NM(90), SITE(105387), t159407, uint32_t(1)); }); }), ({ const Value t159408 = F6_70289; ({ const Value t159409[] = {Value(1.0)}; invoke(t159408, NM(207), SITE(105388), t159409, uint32_t(1)); }); }), get(F6_70289, NM(200), SITE(105389)), get(T4_70288, NM(204), SITE(105390))}; call(G.pen5_2079, undefined, t159405, uint32_t(5)); }); const Value t159410 = T4_70288; needObject(t159410); Value mat5_70291 = get(t159410, NM(206), SITE(105391)); Value r_70292 = get(t159410, NM(108), SITE(105392));
(void)({ const Value t159411 = P14_70290; ({ const Value t159412[] = {Value((-26.0)), Value(0.8), Value(52.0), Value(0.3), ({ const Value t159413[] = {listed({Value(170.0), Value(156.0), Value(130.0)})}; call(mat5_70291, undefined, t159413, uint32_t(1)); })}; invoke(t159411, NM(212), SITE(105393), t159412, uint32_t(5)); }); });
(void)({ const Value t159414 = P14_70290; ({ const Value t159415[] = {({ const Value t159416[] = {P14_70290, Value((-26.0)), Value(26.0), Value(12.0), Value((-2.4)), Value(1.0)}; call(G.rows__2420, undefined, t159416, uint32_t(6)); }), ({ const Value t159417[] = {listed({Value(140.0), Value(122.0), Value(98.0)})}; call(mat5_70291, undefined, t159417, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(P14_70290, NM(200), SITE(105394))))))}; invoke(t159414, NM(213), SITE(105395), t159415, uint32_t(3)); }); });
{ double e_70293 = 0.0;
for (; (e_70293 < 3.0); (e_70293 = (e_70293 + 1.0))) {
{
Value z_70294 = add(get(i_70287, NM(88), SITE(105396)), Value(5.0)); double X_70295 = ({ double t159419 = (num(get(i_70287, NM(64), SITE(105397))) - 17.0); (t159419 + (e_70293 * 16.5)); }); Value Q_70296 = ({ const Value t159420[] = {K_70286, ({ const Value t159421 = K_70286; ({ const Value t159422[] = {Value(X_70295), z_70294}; invoke(t159421, NM(268), SITE(105398), t159422, uint32_t(2)); }); }), ({ const Value t159423 = K_70286; ({ const Value t159424[] = {Value((0.07 * std::sin(({ double t159425 = (num(get(K_70286, NM(105), SITE(105399))) * 0.9); (t159425 + e_70293); })))), z_70294}; invoke(t159423, NM(269), SITE(105400), t159424, uint32_t(2)); }); }), Value(({ Value t159426 = get(K_70286, NM(166), SITE(105401)); (num(t159426) / num(add(z_70294, get(K_70286, NM(257), SITE(105402))))); })), get(T4_70288, NM(204), SITE(105403)), Value((truthy(double(i32(e_70293) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen5_2079, undefined, t159420, uint32_t(6)); }); Value blue2_70297 = ({ const Value t159427[] = {({ Value t159429 = listed({listed({Value(62.0), Value(108.0), Value(160.0)}), listed({Value(182.0), Value(72.0), Value(60.0)}), listed({Value(70.0), Value(140.0), Value(130.0)})}); element(t159429, Jmod(num(({ double t159428 = e_70293; add(Value(t159428), get(i_70287, NM(86), SITE(105404))); })), 3.0)); })}; call(mat5_70291, undefined, t159427, uint32_t(1)); });
(void)({ const Value t159430 = Q_70296; ({ const Value t159431[] = {listed({listed({Value((-5.8)), Value(0.2)}), listed({Value((-6.4)), Value(2.0), Value((-6.0)), Value(2.4)}), listed({Value(0.0), Value(1.4), Value(5.6), Value(3.0)}), listed({Value(6.8), Value(3.4), Value(5.0), Value(0.1)}), listed({Value(0.0), Value((-0.3)), Value((-5.8)), Value(0.2)})}), ({ const Value t159432[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(mat5_70291, undefined, t159432, uint32_t(1)); })}; invoke(t159430, NM(461), SITE(105405), t159431, uint32_t(2)); }); });
(void)({ const Value t159433 = Q_70296; ({ const Value t159434[] = {listed({listed({Value((-6.1)), Value(1.9)}), listed({Value(0.0), Value(0.9), Value(5.9), Value(2.5)}), listed({Value(6.0), Value(2.9)}), listed({Value(0.0), Value(1.4), Value((-6.1)), Value(2.4)})}), blue2_70297, Value(false)}; invoke(t159433, NM(461), SITE(105406), t159434, uint32_t(3)); }); });
(void)({ const Value t159435 = Q_70296; ({ const Value t159436[] = {Value((-4.0)), Value(1.6), Value(3.2), Value(2.2), ({ const Value t159437[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(mat5_70291, undefined, t159437, uint32_t(1)); })}; invoke(t159435, NM(212), SITE(105407), t159436, uint32_t(5)); }); });
(void)({ const Value t159438 = Q_70296; ({ const Value t159439[] = {Value((-4.4)), Value(3.7), Value(4.0), Value(0.3), blue2_70297}; invoke(t159438, NM(212), SITE(105408), t159439, uint32_t(5)); }); });
(void)({ const Value t159440 = Q_70296; ({ const Value t159441[] = {Value((-3.6)), Value(2.4), Value(1.0), Value(0.8), ({ const Value t159442[] = {K_70286, Value(0.3)}; call(G.glass_2388, undefined, t159442, uint32_t(2)); })}; invoke(t159440, NM(212), SITE(105409), t159441, uint32_t(5)); }); });
(void)({ const Value t159443 = Q_70296; ({ const Value t159444[] = {listed({listed({listed({Value(1.6), Value(1.4)}), listed({Value(1.6), Value(7.4)})}), listed({listed({Value((-4.6)), Value(3.8)}), listed({Value((-4.8)), Value(6.0)})})}), ({ const Value t159445[] = {listed({Value(176.0), Value(140.0), Value(96.0)})}; call(mat5_70291, undefined, t159445, uint32_t(1)); }), Value(1.7)}; invoke(t159443, NM(213), SITE(105410), t159444, uint32_t(3)); }); });
(void)({ const Value t159446 = Q_70296; ({ const Value t159447[] = {listed({listed({listed({Value((-4.8)), Value(5.8)}), listed({Value(1.6), Value(6.8)})}), listed({listed({Value(1.6), Value(7.2)}), listed({Value(6.0), Value(3.0)})})}), ({ const Value t159448[] = {listed({Value(140.0), Value(122.0), Value(98.0)})}; call(mat5_70291, undefined, t159448, uint32_t(1)); }), Value(0.9)}; invoke(t159446, NM(213), SITE(105411), t159447, uint32_t(3)); }); });
{ double k_70298 = 0.0;
for (; (k_70298 < 9.0); (k_70298 = (k_70298 + 1.0))) {
(void)({ const Value t159450 = Q_70296; ({ const Value t159451[] = {({ const Value t159452[] = {Value(double(i32(num(({ Value t159453 = get(i_70287, NM(86), SITE(105412)); add(t159453, Value(k_70298)); }))) & i32(1023.0))), Value(((-4.2) + (k_70298 * 0.66))), Value((5.3 + (k_70298 * 0.1))), Value(0.3), Value(0.34), Value(8.0), Value(0.5)}; call(G.blob2_2093, undefined, t159452, uint32_t(7)); }), ({ const Value t159454[] = {(truthy(double(i32(k_70298) & i32(1.0))) ? listed({Value(206.0), Value(170.0), Value(100.0)}) : listed({Value(186.0), Value(146.0), Value(84.0)}))}; call(mat5_70291, undefined, t159454, uint32_t(1)); }), Value(false)}; invoke(t159450, NM(211), SITE(105413), t159451, uint32_t(3)); }); });
} }
}
} }
{ double e_70299 = 0.0;
for (; (e_70299 < 10.0); (e_70299 = (e_70299 + 1.0))) {
(void)({ const Value t159456 = P14_70290; ({ const Value t159457[] = {({ const Value t159458[] = {Value(e_70299), Value((18.0 + (Jmod(e_70299, 4.0) * 1.0))), Value((1.4 + (double(i32(e_70299) >> (u32(2.0) & 31)) * 0.6))), Value(0.5), Value(0.4), Value(9.0), Value(0.5)}; call(G.blob2_2093, undefined, t159458, uint32_t(7)); }), ({ const Value t159459[] = {(truthy(double(i32(e_70299) & i32(1.0))) ? listed({Value(214.0), Value(180.0), Value(112.0)}) : listed({Value(190.0), Value(152.0), Value(90.0)}))}; call(mat5_70291, undefined, t159459, uint32_t(1)); })}; invoke(t159456, NM(211), SITE(105414), t159457, uint32_t(2)); }); });
} }
if (truthy(({ const Value t159460[] = {K_70286}; call(G.day13_2385, undefined, t159460, uint32_t(1)); }))) {
{
(void)({ const Value t159461[] = {K_70286, P14_70290, Value(16.0), Value(1.1), ({ const Value t159462[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; call(mat5_70291, undefined, t159462, uint32_t(1)); }), ({ const Value t159463[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(mat5_70291, undefined, t159463, uint32_t(1)); }), Value(0.0)}; call(G.body_2390, undefined, t159461, uint32_t(7)); });
(void)({ const Value t159464[] = {K_70286, P14_70290, Value((-22.0)), Value(1.1), ({ const Value t159465[] = {listed({Value(226.0), Value(214.0), Value(180.0)})}; call(mat5_70291, undefined, t159465, uint32_t(1)); }), ({ const Value t159466[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_70291, undefined, t159466, uint32_t(1)); }), Value(1.0)}; call(G.body_2390, undefined, t159464, uint32_t(7)); });
}
}
(void)({ const Value t159467[] = {K_70286, P14_70290, listed({listed({Value((-26.0)), Value(4.0)}), listed({Value(0.0), Value(4.0)}), listed({Value(26.0), Value(4.0)})}), G.WARM15_2373, Value(1.0), Value(3.0)}; call(G.lampRow_2129, undefined, t159467, uint32_t(6)); });
return undefined;
}
// function 82008
Value w11479(const Call& c) { (void)c;     Value __70428 = c[0]; Value e_70429 = c[1]; 
return listed({listed({Value(27.0), Value((20.0 + (num(e_70429) * 20.0)))}), listed({Value(69.0), Value((20.0 + (num(e_70429) * 20.0)))})});
}
// t 82111
Value f11493(Value x_70509, Value y_70510) { 
return listed({Value(({ double t160217 = (num(x_70509) * 0.998); (t160217 - (num(y_70510) * 0.05)); })), add(add(y_70510, Value((num(x_70509) * 0.05))), Value(3.4))});
}
// function 83900
Value w11652(const Call& c) { (void)c;      
return Value(0.0);
}
// r 84852
Value f11753(double i_71647, Value sd_71637) { Globals& G = *now_; 
return ({ const Value t162614[] = {sd_71637, Value(62.0), Value(i_71647)}; call(G.hash_29, undefined, t162614, uint32_t(3)); });
}
// sport 84969
Value w11764(const Call& c) { (void)c;     Value r_71707 = c[0]; 
return Value((8.0 + (2.4 * num(r_71707))));
}
// yoga 85367
Value w11816(const Call& c) { (void)c;     Value E2_71923 = c[0]; 
if (less(get(E2_71923, NM(905), SITE(107554)), Value(0.3), 0)) {
return undefined;
}
Value p_71924 = ({ Value t163311 = listed({TX(1026), TX(250), TX(7523), TX(8215)}); element(t163311, std::floor(double(i32(num(({ double t163310 = (num(get(E2_71923, NM(104), SITE(107555))) / 9.0); add(Value(t163310), get(E2_71923, NM(92), SITE(107556))); }))) & i32(3.0)))); });
{ double k_71925 = 0.0;
for (; (k_71925 < 5.0); (k_71925 = (k_71925 + 1.0))) {
{
(void)({ const Value t163313 = get(E2_71923, NM(614), SITE(107557)); ({ const Value t163314[] = {Value(((-3.6) + (k_71925 * 1.8))), Value(0.0), Value(1.4), Value(0.04), ({ const Value t163315 = E2_71923; ({ const Value t163316[] = {({ Value t163317 = listed({listed({Value(120.0), Value(90.0), Value(150.0)}), listed({Value(70.0), Value(140.0), Value(150.0)}), listed({Value(200.0), Value(100.0), Value(90.0)})}); element(t163317, Jmod(k_71925, 3.0)); })}; invoke(t163315, NM(156), SITE(107558), t163316, uint32_t(1)); }); }), Value(false)}; invoke(t163313, NM(212), SITE(107559), t163314, uint32_t(6)); }); });
(void)({ const Value t163318 = E2_71923; ({ const Value t163319[] = {Value((1.0 + k_71925)), Value(((-3.0) + (k_71925 * 1.8))), made(SHAPE(1805), {p_71924, Value(1.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t163318, NM(891), SITE(107560), t163319, uint32_t(3)); }); });
}
} }
return undefined;
}
// mixc3 85562
Value w11831(const Call& c) { Globals& G = *now_; (void)c;     Value a2_71962 = c[0]; Value b_71963 = c[1]; Value t_71964 = c[2]; 
return listed({({ const Value t163424[] = {element(a2_71962, 0.0), element(b_71963, 0.0), t_71964}; call(G.mix_26, undefined, t163424, uint32_t(3)); }), ({ const Value t163425[] = {element(a2_71962, 1.0), element(b_71963, 1.0), t_71964}; call(G.mix_26, undefined, t163425, uint32_t(3)); }), ({ const Value t163426[] = {element(a2_71962, 2.0), element(b_71963, 2.0), t_71964}; call(G.mix_26, undefined, t163426, uint32_t(3)); })});
}
// oldcar 90201
Value w12091(const Call& c) { Globals& G = *now_; (void)c;     Value K_73220 = c[0]; Value q2_73221 = c[1]; 
const Value t166644 = K_73220; needObject(t166644); Value c2_73222 = get(t166644, NM(110), SITE(109574)); Value y_73223 = ({ const Value t166645 = K_73220; ({ const Value t166646[] = {({ const Value t166647 = get(K_73220, NM(101), SITE(109575)); ({ const Value t166648[] = {get(q2_73221, NM(64), SITE(109576))}; invoke(t166647, NM(344), SITE(109577), t166648, uint32_t(1)); }); }), get(q2_73221, NM(88), SITE(109578))}; invoke(t166645, NM(269), SITE(109579), t166646, uint32_t(2)); }); }); double m3_73224 = ({ Value t166650 = get(K_73220, NM(166), SITE(109580)); (num(t166650) / num(({ Value t166649 = get(q2_73221, NM(88), SITE(109581)); add(t166649, get(K_73220, NM(257), SITE(109582))); }))); });
(void)({ const Value t166651 = c2_73222; invoke(t166651, NM(54), SITE(109583), nullptr, uint32_t(0)); });
(void)({ const Value t166652 = c2_73222; invoke(t166652, NM(141), SITE(109584), nullptr, uint32_t(0)); });
(void)({ const Value t166653 = c2_73222; ({ const Value t166654[] = {Value((num(({ const Value t166655 = K_73220; ({ const Value t166656[] = {get(q2_73221, NM(64), SITE(109585)), get(q2_73221, NM(88), SITE(109586))}; invoke(t166655, NM(268), SITE(109587), t166656, uint32_t(2)); }); })) - (2.0 * m3_73224))), Value((num(y_73223) - (3.0 * m3_73224))), Value((4.0 * m3_73224)), Value((2.45 * m3_73224))}; invoke(t166653, NM(235), SITE(109588), t166654, uint32_t(4)); }); });
(void)({ const Value t166657 = c2_73222; invoke(t166657, NM(262), SITE(109589), nullptr, uint32_t(0)); });
(void)({ const Value t166658[] = {K_73220, Value((num(get(q2_73221, NM(64), SITE(109590))) - 0.3)), Value((num(get(q2_73221, NM(88), SITE(109591))) - 0.3)), made(SHAPE(1843), {Value(1.0), TX(857), Value((-0.08))})}; call(G.who_2747, undefined, t166658, uint32_t(4)); });
(void)({ const Value t166659 = c2_73222; invoke(t166659, NM(61), SITE(109592), nullptr, uint32_t(0)); });
(void)({ const Value t166660 = K_73220; ({ const Value t166661[] = {made(SHAPE(472), {TX(198), get(q2_73221, NM(92), SITE(109593)), get(q2_73221, NM(64), SITE(109594)), Value(1.0), Value(0.0), Value(4.4), TX(7219), Value(0.0), Value(1.0), Value(true)}), get(q2_73221, NM(88), SITE(109595)), Value(function(w12092, "", 1, {K_73220}, 2))}; invoke(t166660, NM(1455), SITE(109596), t166661, uint32_t(3)); }); });
return undefined;
}
// chochin 90822
Value w12163(const Call& c) { Globals& G = *now_; (void)c;     Value K_73523 = c[0]; Value P14_73524 = c[1]; Value x_73525 = c[2]; Value y_73526 = c[3]; Value w_73527 = c[4]; Value h4_73528 = c[5]; Value t_73529 = c[6]; Value t167147 = c[7]; if (t167147.undef()) t167147 = listed({Value(216.0), Value(48.0), Value(40.0)}); Value q2_73530 = t167147; Value t167148 = c[8]; if (t167148.undef()) t167148 = listed({Value(30.0), Value(20.0), Value(20.0)}); Value ink_73531 = t167148; Value t167149 = c[9]; if (t167149.undef()) t167149 = Value(1.0); Value on13_73532 = t167149; 
double n3_73533 = (num(({ const Value t167150[] = {K_73523}; call(G.eve3_2802, undefined, t167150, uint32_t(1)); })) * num(on13_73532));
if ((n3_73533 > 0.02)) {
(void)({ const Value t167151[] = {K_73523, ({ const Value t167152 = P14_73524; ({ const Value t167153[] = {x_73525}; invoke(t167152, NM(90), SITE(109812), t167153, uint32_t(1)); }); }), ({ const Value t167154 = P14_73524; ({ const Value t167155[] = {y_73526}; invoke(t167154, NM(207), SITE(109813), t167155, uint32_t(1)); }); }), Value(((Jmax(num(w_73527), num(h4_73528)) * 1.5) * num(get(P14_73524, NM(200), SITE(109814))))), listed({Value(255.0), Value(120.0), Value(70.0)}), Value((0.34 * n3_73533))}; call(G.glow2_2080, undefined, t167151, uint32_t(6)); });
}
const Value t167156 = K_73523; needObject(t167156); Value c2_73534 = get(t167156, NM(110), SITE(109815));
(void)({ const Value t167157 = c2_73534; invoke(t167157, NM(141), SITE(109816), nullptr, uint32_t(0)); });
(void)({ const Value t167158 = c2_73534; ({ const Value t167159[] = {({ const Value t167160 = P14_73524; ({ const Value t167161[] = {x_73525}; invoke(t167160, NM(90), SITE(109817), t167161, uint32_t(1)); }); }), ({ const Value t167162 = P14_73524; ({ const Value t167163[] = {y_73526}; invoke(t167162, NM(207), SITE(109818), t167163, uint32_t(1)); }); }), Value(({ double t167164 = (num(w_73527) / 2.0); (t167164 * num(get(P14_73524, NM(200), SITE(109819)))); })), Value(({ double t167165 = (num(h4_73528) / 2.0); (t167165 * num(get(P14_73524, NM(200), SITE(109820)))); })), Value(0.0), Value(0.0), Value(G.TAU52_2781)}; invoke(t167158, NM(142), SITE(109821), t167159, uint32_t(7)); }); });
(void)({ const Value t167169 = ({ const Value t167166[] = {K_73523, ({ const Value t167167 = K_73523; ({ const Value t167168[] = {q2_73530, listed({Value(255.0), Value(170.0), Value(90.0)}), Value((0.28 * n3_73533))}; invoke(t167167, NM(199), SITE(109822), t167168, uint32_t(3)); }); }), on13_73532}; call(G.lit4_2804, undefined, t167166, uint32_t(3)); }); set(c2_73534, NM(49), t167169, SITE(109823)); t167169; });
(void)({ const Value t167170 = c2_73534; invoke(t167170, NM(143), SITE(109824), nullptr, uint32_t(0)); });
if (((num(w_73527) * num(get(P14_73524, NM(200), SITE(109825)))) > 5.0)) {
{
(void)({ const Value t167172 = ({ const Value t167171[] = {K_73523, Value(0.3)}; call(G.shade7_2810, undefined, t167171, uint32_t(2)); }); set(c2_73534, NM(140), t167172, SITE(109826)); t167172; });
(void)({ const Value t167173 = c2_73534; invoke(t167173, NM(145), SITE(109827), nullptr, uint32_t(0)); });
}
}
if (((num(h4_73528) * num(get(P14_73524, NM(200), SITE(109828)))) > 12.0)) {
(void)({ const Value t167174 = P14_73524; ({ const Value t167175[] = {({ const Value t167176 = listed({Value(0.3), Value(0.1), Value((-0.1)), Value((-0.3))}); ({ const Value t167177[] = {Value(function(w12164, "", 1, {x_73525, w_73527, y_73526, h4_73528}, 2))}; invoke(t167176, NM(41), SITE(109829), t167177, uint32_t(1)); }); }), ({ const Value t167178[] = {K_73523, Value(0.16)}; call(G.shade7_2810, undefined, t167178, uint32_t(2)); }), Value(0.6)}; invoke(t167174, NM(213), SITE(109830), t167175, uint32_t(3)); }); });
}
for (Walk t167179(listed({Value((-1.0)), Value(1.0)})); t167179.next();) { Value d_73536 = t167179.now();
(void)({ const Value t167180 = P14_73524; ({ const Value t167181[] = {Value((num(x_73525) - (num(w_73527) * 0.3))), Value(({ Value t167182 = add(y_73526, Value(((num(d_73536) * num(h4_73528)) * 0.48))); (num(t167182) - (num(h4_73528) * 0.04)); })), Value((num(w_73527) * 0.6)), Value((num(h4_73528) * 0.08)), ({ const Value t167184 = ({ const Value t167183[] = {K_73523}; call(G.near6_2076, undefined, t167183, uint32_t(1)); }); ({ const Value t167185[] = {listed({Value(38.0), Value(34.0), Value(34.0)})}; call(t167184, undefined, t167185, uint32_t(1)); }); }), Value(false)}; invoke(t167180, NM(212), SITE(109831), t167181, uint32_t(6)); }); });
}
if (truthy(t_73529)) {
(void)({ const Value t167186[] = {K_73523, P14_73524, t_73529, x_73525, add(add(y_73526, Value(((num(lengthOf(({ Arr* t167187 = array(1); spread(t167187, t_73529); Value{t167187}; }), SITE(109832))) * num(h4_73528)) * 0.13))), Value(0.02)), Value((num(h4_73528) * 0.24)), ({ const Value t167188 = K_73523; ({ const Value t167189[] = {ink_73531, Value(0.92)}; invoke(t167188, NM(198), SITE(109833), t167189, uint32_t(2)); }); })}; call(G.down2_2801, undefined, t167186, uint32_t(7)); });
}
return undefined;
}
// function 90970
Value w12185(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_73660 = c.fn->held_()[0]; const Value f3_73659 = c.fn->held_()[1];  Value set__73661 = c[0]; Value h4_73662 = c[1]; Value all6_73663 = c[2]; 
(void)(G.POOL3_2836 = all6_73663);
return ({ const Value t167362[] = {n3_73660, f3_73659}; call(set__73661, undefined, t167362, uint32_t(2)); });
}
// waterfall 93969
Value w12310(const Call& c) { Globals& G = *now_; (void)c;     Value K_74384 = c[0]; Value i_74385 = c[1]; Value T4_74386 = c[2]; 
Value P14_74387 = ({ const Value t168808[] = {K_74384, T4_74386}; call(G.at6_2908, undefined, t168808, uint32_t(2)); }); const Value t168809 = K_74384; needObject(t168809); Value c2_74388 = get(t168809, NM(110), SITE(110603)); Value L3_74389 = get(t168809, NM(154), SITE(110604)); Value q2_74390 = get(T4_74386, NM(206), SITE(110605)); double H6_74391 = (34.0 + (26.0 * num(({ const Value t168810 = T4_74386; ({ const Value t168811[] = {Value(1.0)}; invoke(t168810, NM(108), SITE(110606), t168811, uint32_t(1)); }); })))); double W8_74392 = (5.0 + (4.0 * num(({ const Value t168812 = T4_74386; ({ const Value t168813[] = {Value(2.0)}; invoke(t168812, NM(108), SITE(110607), t168813, uint32_t(1)); }); })))); Value white2_74393 = ({ const Value t168814 = K_74384; ({ const Value t168815[] = {({ const Value t168816 = K_74384; ({ const Value t168817[] = {get(i_74385, NM(88), SITE(110608)), ({ const Value t168818 = get(K_74384, NM(154), SITE(110609)); ({ const Value t168819[] = {listed({Value(226.0), Value(234.0), Value(238.0)})}; invoke(t168818, NM(237), SITE(110610), t168819, uint32_t(1)); }); })}; invoke(t168816, NM(256), SITE(110611), t168817, uint32_t(2)); }); }), Value(0.92)}; invoke(t168814, NM(198), SITE(110612), t168815, uint32_t(2)); }); });
(void)({ const Value t168820 = P14_74387; ({ const Value t168821[] = {listed({listed({Value((-74.0)), Value((-6.0))}), listed({Value((-52.0)), Value((H6_74391 * 0.3)), Value((-40.0)), Value((H6_74391 * 0.62))}), listed({Value((-20.0)), Value((H6_74391 * 1.16)), Value((-4.0)), Value((H6_74391 * 1.12))}), listed({Value(16.0), Value((H6_74391 * 1.2)), Value(40.0), Value((H6_74391 * 0.6))}), listed({Value(54.0), Value((H6_74391 * 0.3)), Value(78.0), Value((-6.0))})}), ({ const Value t168822[] = {listed({Value(62.0), Value(92.0), Value(54.0)})}; call(q2_74390, undefined, t168822, uint32_t(1)); })}; invoke(t168820, NM(461), SITE(110613), t168821, uint32_t(2)); }); });
{ double e_74395 = 0.0;
for (; (e_74395 < 26.0); (e_74395 = (e_74395 + 1.0))) {
{
double x_74396 = ((-66.0) + (e_74395 * 5.3));
if ((std::fabs(x_74396) > 17.0)) {
(void)({ const Value t168824[] = {K_74384, P14_74387, Value(x_74396), Value((10.0 + (7.0 * num(({ const Value t168825 = T4_74386; ({ const Value t168826[] = {Value((60.0 + e_74395))}; invoke(t168825, NM(108), SITE(110614), t168826, uint32_t(1)); }); }))))), (truthy(Jmod(e_74395, 3.0)) ? TX(2315) : TX(8270)), ({ const Value t168827[] = {({ Value t168828 = get(i_74385, NM(86), SITE(110615)); add(t168828, Value(e_74395)); }), Value(6.0)}; call(G.mod2_2856, undefined, t168827, uint32_t(2)); }), null, Value(Jmax(0.0, ((((H6_74391 * 1.02) * std::exp((-Jpow((x_74396 / 42.0), 2.0)))) - 7.0) - (6.0 * num(({ const Value t168829 = T4_74386; ({ const Value t168830[] = {Value((90.0 + e_74395))}; invoke(t168829, NM(108), SITE(110616), t168830, uint32_t(1)); }); }))))))}; call(G.grow2_2843, undefined, t168824, uint32_t(8)); });
}
}
} }
(void)({ const Value t168831 = P14_74387; ({ const Value t168832[] = {listed({listed({Value((-19.0)), Value((-4.0))}), listed({Value((-16.0)), Value((H6_74391 * 0.4))}), listed({Value((-12.0)), Value((H6_74391 * 0.8))}), listed({Value((-6.0)), Value((H6_74391 + 3.0))}), listed({Value(7.0), Value((H6_74391 + 4.0))}), listed({Value(14.0), Value((H6_74391 * 0.82))}), listed({Value(17.0), Value((H6_74391 * 0.4))}), listed({Value(21.0), Value((-4.0))})}), ({ const Value t168833[] = {listed({Value(98.0), Value(98.0), Value(90.0)})}; call(q2_74390, undefined, t168833, uint32_t(1)); })}; invoke(t168831, NM(211), SITE(110617), t168832, uint32_t(2)); }); });
(void)({ const Value t168834 = P14_74387; ({ const Value t168835[] = {listed({listed({listed({Value((-12.0)), Value((H6_74391 * 0.7))}), listed({Value((-9.0)), Value((H6_74391 * 0.3))}), listed({Value((-13.0)), Value(0.0)})}), listed({listed({Value(12.0), Value((H6_74391 * 0.74))}), listed({Value(10.0), Value((H6_74391 * 0.4))}), listed({Value(15.0), Value(4.0)})}), listed({listed({Value((-17.0)), Value((H6_74391 * 0.4))}), listed({Value((-12.0)), Value((H6_74391 * 0.2))})})}), ({ const Value t168836[] = {listed({Value(74.0), Value(76.0), Value(70.0)})}; call(q2_74390, undefined, t168836, uint32_t(1)); }), Value(1.0)}; invoke(t168834, NM(213), SITE(110618), t168835, uint32_t(3)); }); });
(void)({ const Value t168837 = P14_74387; ({ const Value t168838[] = {listed({listed({Value(((-W8_74392) / 2.0)), Value(H6_74391)}), listed({Value((W8_74392 / 2.0)), Value(H6_74391)}), listed({Value((W8_74392 * 0.62)), Value((H6_74391 * 0.5))}), listed({Value((W8_74392 * 0.8)), Value(0.0)}), listed({Value(((-W8_74392) * 0.8)), Value(0.0)}), listed({Value(((-W8_74392) * 0.56)), Value((H6_74391 * 0.5))})}), white2_74393, Value(false)}; invoke(t168837, NM(211), SITE(110619), t168838, uint32_t(3)); }); });
Value l_74394 = Value(array());
{ double e_74397 = 0.0;
for (; (e_74397 < 16.0); (e_74397 = (e_74397 + 1.0))) {
{
Value u_74398 = ({ Value t168840 = get(K_74384, NM(105), SITE(110620)); double t168841 = e_74397; f47(t168840, 0.5, t168841, Value(16.0), get(i_74385, NM(86), SITE(110621))); }); double x_74399 = (((num(({ const Value t168842 = T4_74386; ({ const Value t168843[] = {Value((20.0 + e_74397))}; invoke(t168842, NM(108), SITE(110622), t168843, uint32_t(1)); }); })) - 0.5) * W8_74392) * 1.1);
(void)({ const Value t168844 = l_74394; ({ const Value t168845[] = {listed({listed({Value(x_74399), Value((H6_74391 * (1.0 - num(u_74398))))}), listed({Value((x_74399 * 1.05)), Value(Jmax(0.0, ((H6_74391 * (1.0 - num(u_74398))) - 4.0)))})})}; invoke(t168844, NM(5), SITE(110623), t168845, uint32_t(1)); }); });
}
} }
(void)({ const Value t168846 = P14_74387; ({ const Value t168847[] = {l_74394, ({ const Value t168848 = K_74384; ({ const Value t168849[] = {({ const Value t168850 = K_74384; ({ const Value t168851[] = {get(i_74385, NM(88), SITE(110624)), ({ const Value t168852 = get(K_74384, NM(154), SITE(110625)); ({ const Value t168853[] = {listed({Value(168.0), Value(190.0), Value(200.0)})}; invoke(t168852, NM(237), SITE(110626), t168853, uint32_t(1)); }); })}; invoke(t168850, NM(256), SITE(110627), t168851, uint32_t(2)); }); }), Value(0.7)}; invoke(t168848, NM(198), SITE(110628), t168849, uint32_t(2)); }); }), Value(1.0)}; invoke(t168846, NM(213), SITE(110629), t168847, uint32_t(3)); }); });
(void)({ const Value t168854[] = {K_74384, P14_74387, Value(0.0), Value(0.0), Value(7.0), Value(9.0), Value(1.0), get(i_74385, NM(86), SITE(110630))}; call(G.steam_2851, undefined, t168854, uint32_t(8)); });
{ double e_74400 = 0.0;
for (; (e_74400 < 10.0); (e_74400 = (e_74400 + 1.0))) {
{
double x_74401 = ((e_74400 < 5.0) ? ((-26.0) + (e_74400 * 4.0)) : (10.0 + ((e_74400 - 5.0) * 4.0)));
(void)({ const Value t168856[] = {K_74384, P14_74387, Value(x_74401), Value((8.0 + (6.0 * num(({ const Value t168857 = T4_74386; ({ const Value t168858[] = {Value((40.0 + e_74400))}; invoke(t168857, NM(108), SITE(110631), t168858, uint32_t(1)); }); }))))), (truthy(Jmod(e_74400, 3.0)) ? TX(2315) : TX(2278)), ({ const Value t168859[] = {({ Value t168860 = get(i_74385, NM(86), SITE(110632)); add(t168860, Value(e_74400)); }), Value(6.0)}; call(G.mod2_2856, undefined, t168859, uint32_t(2)); }), null, Value((H6_74391 * (0.1 + (0.72 * ((e_74400 < 5.0) ? (e_74400 / 5.0) : (1.0 - ((e_74400 - 5.0) / 5.0)))))))}; call(G.grow2_2843, undefined, t168856, uint32_t(8)); });
}
} }
if (less(({ const Value t168861 = T4_74386; ({ const Value t168862[] = {Value(5.0)}; invoke(t168861, NM(108), SITE(110633), t168862, uint32_t(1)); }); }), Value(0.5), 0)) {
{
(void)({ const Value t168863[] = {K_74384, P14_74387, Value(((-W8_74392) - 6.0)), Value(4.0), G.VERM_2787, Value(object())}; call(G.torii_2813, undefined, t168863, uint32_t(6)); });
}
}
return undefined;
}
// mikan 94095
Value w12318(const Call& c) { Globals& G = *now_; (void)c;     Value K_74472 = c[0]; Value i_74473 = c[1]; Value T4_74474 = c[2]; 
Value P14_74475 = ({ const Value t169079[] = {K_74472, T4_74474}; call(G.at6_2908, undefined, t169079, uint32_t(2)); }); Value f3_74476 = ({ const Value t169080[] = {K_74472}; call(G.near6_2076, undefined, t169080, uint32_t(1)); }); Value s2_74477 = get(i_74473, NM(86), SITE(110731)); Value d_74478 = ({ const Value t169081[] = {K_74472}; call(G.dayOf2_2790, undefined, t169081, uint32_t(1)); }); double ripe_74479 = ({ double t169085 = ({ Value t169084 = ({ const Value t169082[] = {d_74478, Value(285.0), Value(320.0)}; call(G.ease_28, undefined, t169082, uint32_t(3)); }); (num(t169084) * (1.0 - num(({ const Value t169083[] = {d_74478, Value(350.0), Value(364.0)}; call(G.ease_28, undefined, t169083, uint32_t(3)); })))); }); (t169085 + (less(d_74478, Value(25.0), 0) ? (1.0 - (num(d_74478) / 25.0)) : 0.0)); });
{ double y2_74485 = 2.0;
for (; (y2_74485 >= 0.0); (y2_74485 = (y2_74485 - 1.0))) {
{
(void)({ const Value t169087 = P14_74475; ({ const Value t169088[] = {Value(((-22.0) + (y2_74485 * 2.0))), Value(((y2_74485 * 3.0) - 0.9)), Value((44.0 - (y2_74485 * 4.0))), Value(1.1), ({ const Value t169089[] = {listed({Value(150.0), Value(146.0), Value(134.0)})}; call(f3_74476, undefined, t169089, uint32_t(1)); })}; invoke(t169087, NM(212), SITE(110732), t169088, uint32_t(5)); }); });
{ double e_74486 = 0.0;
for (; ({ double t169091 = e_74486; (t169091 < (10.0 - y2_74485)); }); (e_74486 = (e_74486 + 1.0))) {
{
Value a3_74487 = ({ double t169094 = ({ double t169092 = ((-20.0) + (y2_74485 * 2.0)); (t169092 + (e_74486 * 4.4)); }); add(Value(t169094), ({ const Value t169093[] = {s2_74477, Value(e_74486), Value(y2_74485)}; call(G.hash_29, undefined, t169093, uint32_t(3)); })); });
(void)({ const Value t169095 = P14_74475; ({ const Value t169096[] = {({ const Value t169097[] = {({ Value t169098 = add(s2_74477, Value((e_74486 * 3.0))); add(t169098, Value(y2_74485)); }), a3_74487, Value(((y2_74485 * 3.0) + 1.7)), Value(1.7), Value(1.5), Value(13.0), Value(0.2)}; call(G.blob2_2093, undefined, t169097, uint32_t(7)); }), ({ const Value t169099[] = {listed({Value(74.0), Value(91.0), Value(55.0)})}; call(f3_74476, undefined, t169099, uint32_t(1)); })}; invoke(t169095, NM(211), SITE(110733), t169096, uint32_t(2)); }); });
if ((ripe_74479 > 0.05)) {
{
{ double k_74488 = 0.0;
for (; (k_74488 < 9.0); (k_74488 = (k_74488 + 1.0))) {
if (less(({ const Value t169101[] = {s2_74477, Value(({ double t169102 = (e_74486 * 9.0); (t169102 + k_74488); })), Value(y2_74485)}; call(G.hash_29, undefined, t169101, uint32_t(3)); }), Value(ripe_74479), 0)) {
(void)({ const Value t169103 = P14_74475; ({ const Value t169104[] = {add(a3_74487, Value((2.6 * (num(({ const Value t169105[] = {s2_74477, Value(k_74488), Value(e_74486)}; call(G.hash_29, undefined, t169105, uint32_t(3)); })) - 0.5)))), Value(({ double t169107 = ((y2_74485 * 3.0) + 0.9); (t169107 + (1.7 * num(({ const Value t169106[] = {s2_74477, Value((k_74488 + 9.0)), Value(e_74486)}; call(G.hash_29, undefined, t169106, uint32_t(3)); })))); })), Value(0.17), ({ const Value t169108[] = {listed({Value(238.0), Value(140.0), Value(36.0)})}; call(f3_74476, undefined, t169108, uint32_t(1)); }), Value(false)}; invoke(t169103, NM(215), SITE(110734), t169104, uint32_t(5)); }); });
}
} }
}
}
}
} }
}
} }
(void)({ const Value t169109 = P14_74475; ({ const Value t169110[] = {listed({listed({listed({Value((-24.0)), Value(0.4)}), listed({Value(24.0), Value(8.6)})})}), ({ const Value t169111[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(f3_74476, undefined, t169111, uint32_t(1)); }), Value(1.4)}; invoke(t169109, NM(213), SITE(110735), t169110, uint32_t(3)); }); });
double u_74480 = Jmod(num(({ double t169114 = (num(get(K_74472, NM(105), SITE(110736))) * 0.02); add(Value(t169114), ({ const Value t169112 = T4_74474; ({ const Value t169113[] = {Value(2.0)}; invoke(t169112, NM(108), SITE(110737), t169113, uint32_t(1)); }); })); })), 1.0); double a2_74481 = Jmin(Jmin(1.0, (u_74480 * 9.0)), ((1.0 - u_74480) * 9.0)); Value g_74482 = get(get(K_74472, NM(110), SITE(110738)), NM(163), SITE(110739));
(void)({ Value t169116 = get(K_74472, NM(110), SITE(110740)); ({ const double t169115 = (num(g_74482) * a2_74481); set(t169116, NM(163), Value(t169115), SITE(110741)); t169115; }); });
double x_74483 = ((-23.0) + (46.0 * u_74480)); double y_74484 = (0.4 + ((8.2 * (x_74483 + 24.0)) / 48.0));
(void)({ const Value t169117 = P14_74475; ({ const Value t169118[] = {Value((x_74483 - 1.0)), Value((y_74484 + 0.15)), Value(2.0), Value(0.8), ({ const Value t169119[] = {listed({Value(200.0), Value(70.0), Value(50.0)})}; call(f3_74476, undefined, t169119, uint32_t(1)); })}; invoke(t169117, NM(212), SITE(110742), t169118, uint32_t(5)); }); });
(void)({ const Value t169120 = P14_74475; ({ const Value t169121[] = {Value((x_74483 - 3.4)), Value((y_74484 - 0.25)), Value(2.0), Value(0.7), ({ const Value t169122[] = {listed({Value(236.0), Value(150.0), Value(50.0)})}; call(f3_74476, undefined, t169122, uint32_t(1)); })}; invoke(t169120, NM(212), SITE(110743), t169121, uint32_t(5)); }); });
(void)({ const Value t169123 = g_74482; set(get(K_74472, NM(110), SITE(110744)), NM(163), t169123, SITE(110745)); t169123; });
return undefined;
}
// oysterrafts 94227
Value w12329(const Call& c) { Globals& G = *now_; (void)c;     Value K_74573 = c[0]; Value i_74574 = c[1]; Value T4_74575 = c[2]; 
{ double e_74578 = 0.0;
for (; (e_74578 < 5.0); (e_74578 = (e_74578 + 1.0))) {
for (Walk t169409(listed({Value(0.0), Value(1.0)})); t169409.next();) { Value k_74579 = t169409.now();
{
Value z2_74580 = ({ Value t169410 = get(i_74574, NM(88), SITE(110906)); add(t169410, Value((16.0 * num(k_74579)))); }); Value P15_74581 = ({ const Value t169411[] = {K_74573, ({ const Value t169412 = K_74573; ({ const Value t169413[] = {Value(({ double t169415 = ({ double t169414 = (num(get(i_74574, NM(64), SITE(110907))) - 60.0); (t169414 + (e_74578 * 27.0)); }); (t169415 + (num(k_74579) * 12.0)); })), z2_74580}; invoke(t169412, NM(268), SITE(110908), t169413, uint32_t(2)); }); }), Value((num(({ const Value t169416 = K_74573; ({ const Value t169417[] = {Value(0.0), z2_74580}; invoke(t169416, NM(269), SITE(110909), t169417, uint32_t(2)); }); })) - 0.1)), Value(({ Value t169418 = get(K_74573, NM(166), SITE(110910)); (num(t169418) / num(add(z2_74580, get(K_74573, NM(257), SITE(110911))))); })), get(T4_74575, NM(204), SITE(110912))}; call(G.pen6_2793, undefined, t169411, uint32_t(5)); });
(void)({ const Value t169419 = P15_74581; ({ const Value t169420[] = {Value((-10.0)), Value(0.0), Value(20.0), Value(0.5), ({ const Value t169421 = T4_74575; ({ const Value t169422[] = {listed({Value(146.0), Value(120.0), Value(88.0)})}; invoke(t169421, NM(206), SITE(110913), t169422, uint32_t(1)); }); })}; invoke(t169419, NM(212), SITE(110914), t169420, uint32_t(5)); }); });
(void)({ const Value t169423 = P15_74581; ({ const Value t169424[] = {({ const Value t169425 = global(NM(136), SITE(110915)); ({ const Value t169426[] = {made(SHAPE(10), {Value(9.0)}), Value(function(w12330, "", 2, {}, 2))}; invoke(t169425, NM(80), SITE(110916), t169426, uint32_t(2)); }); }), ({ const Value t169427 = T4_74575; ({ const Value t169428[] = {listed({Value(120.0), Value(98.0), Value(74.0)})}; invoke(t169427, NM(206), SITE(110917), t169428, uint32_t(1)); }); }), Value(1.0)}; invoke(t169423, NM(213), SITE(110918), t169424, uint32_t(3)); }); });
}
}
} }
double z_74576 = (num(get(i_74574, NM(88), SITE(110919))) - 6.0); Value P14_74577 = ({ const Value t169429[] = {K_74573, ({ const Value t169430 = K_74573; ({ const Value t169431[] = {add(get(i_74574, NM(64), SITE(110920)), Value(8.0)), Value(z_74576)}; invoke(t169430, NM(268), SITE(110921), t169431, uint32_t(2)); }); }), ({ const Value t169432 = K_74573; ({ const Value t169433[] = {Value(0.0), Value(z_74576)}; invoke(t169432, NM(269), SITE(110922), t169433, uint32_t(2)); }); }), Value(({ Value t169434 = get(K_74573, NM(166), SITE(110923)); (num(t169434) / num(add(Value(z_74576), get(K_74573, NM(257), SITE(110924))))); })), get(T4_74575, NM(204), SITE(110925))}; call(G.pen6_2793, undefined, t169429, uint32_t(5)); });
(void)({ const Value t169435[] = {K_74573, P14_74577, get(i_74574, NM(86), SITE(110926)), get(T4_74575, NM(206), SITE(110927))}; call(G.boat3_2928, undefined, t169435, uint32_t(4)); });
if (less(get(get(K_74573, NM(154), SITE(110928)), NM(231), SITE(110929)), Value(0.3), 1)) {
(void)get(K_74573, NM(107), SITE(110930));
}
return undefined;
}
// steamfield 94408
Value w12347(const Call& c) { Globals& G = *now_; (void)c;     Value K_74697 = c[0]; Value i_74698 = c[1]; Value T4_74699 = c[2]; 
Value P14_74700 = ({ const Value t169848[] = {K_74697, T4_74699}; call(G.at6_2908, undefined, t169848, uint32_t(2)); }); Value f3_74701 = ({ const Value t169849[] = {K_74697}; call(G.near6_2076, undefined, t169849, uint32_t(1)); }); Value s2_74702 = get(i_74698, NM(86), SITE(111137));
(void)({ const Value t169850 = P14_74700; ({ const Value t169851[] = {listed({listed({Value((-21.0)), Value(0.0)}), listed({Value((-14.0)), Value(1.4)}), listed({Value(16.0), Value(1.8)}), listed({Value(21.0), Value(0.0)}), listed({Value(22.0), Value((-1.0))}), listed({Value((-22.0)), Value((-1.0))})}), ({ const Value t169852[] = {listed({Value(204.0), Value(196.0), Value(176.0)})}; call(f3_74701, undefined, t169852, uint32_t(1)); })}; invoke(t169850, NM(211), SITE(111138), t169851, uint32_t(2)); }); });
{ double e_74703 = 0.0;
for (; (e_74703 < 8.0); (e_74703 = (e_74703 + 1.0))) {
{
double a2_74704 = ((-18.0) + (e_74703 * 5.0));
(void)({ const Value t169854 = P14_74700; ({ const Value t169855[] = {Value(a2_74704), Value(0.5), Value(4.2), Value(0.5), ({ const Value t169856[] = {listed({Value(134.0), Value(106.0), Value(80.0)})}; call(f3_74701, undefined, t169856, uint32_t(1)); })}; invoke(t169854, NM(212), SITE(111139), t169855, uint32_t(5)); }); });
(void)({ const Value t169857 = P14_74700; ({ const Value t169858[] = {Value((a2_74704 + 0.2)), Value(0.7), Value(3.8), Value(0.2), ({ const Value t169859 = K_74697; ({ const Value t169860[] = {({ const Value t169861 = K_74697; ({ const Value t169862[] = {get(get(K_74697, NM(154), SITE(111140)), NM(246), SITE(111141)), ({ const Value t169863 = get(K_74697, NM(154), SITE(111142)); ({ const Value t169864[] = {listed({Value(170.0), Value(196.0), Value(176.0)})}; invoke(t169863, NM(237), SITE(111143), t169864, uint32_t(1)); }); }), Value(0.5)}; invoke(t169861, NM(199), SITE(111144), t169862, uint32_t(3)); }); })}; invoke(t169859, NM(198), SITE(111145), t169860, uint32_t(1)); }); }), Value(false)}; invoke(t169857, NM(212), SITE(111146), t169858, uint32_t(6)); }); });
}
} }
{ double e_74705 = 0.0;
for (; (e_74705 < 6.0); (e_74705 = (e_74705 + 1.0))) {
(void)({ const Value t169866[] = {K_74697, P14_74700, Value(((-17.0) + (e_74705 * 7.0))), Value(1.0), Value(2.0), Value(11.0), Value(0.8), add(s2_74702, Value((e_74705 * 3.0)))}; call(G.steam_2851, undefined, t169866, uint32_t(8)); });
} }
(void)({ const Value t169867 = P14_74700; ({ const Value t169868[] = {({ Arr* t169869 = array(3); t169869->push(listed({listed({Value((-22.0)), Value(0.6)}), listed({Value(22.0), Value(0.8)})})); t169869->push(listed({listed({Value((-22.0)), Value(1.2)}), listed({Value(22.0), Value(1.4)})})); spread(t169869, ({ const Value t169870 = global(NM(136), SITE(111147)); ({ const Value t169871[] = {made(SHAPE(10), {Value(15.0)}), Value(function(w12348, "", 2, {}, 2))}; invoke(t169870, NM(80), SITE(111148), t169871, uint32_t(2)); }); })); Value{t169869}; }), ({ const Value t169872[] = {element(G.WOOD4_2897, 0.0)}; call(f3_74701, undefined, t169872, uint32_t(1)); }), Value(1.3)}; invoke(t169867, NM(213), SITE(111149), t169868, uint32_t(3)); }); });
for (Walk t169873(listed({Value((-23.0)), Value(23.0)})); t169873.next();) { Value a2_74708 = t169873.now();
(void)({ const Value t169874[] = {K_74697, P14_74700, a2_74708, Value(2.2)}; call(G.lantern_2902, undefined, t169874, uint32_t(4)); });
}
(void)({ const Value t169875[] = {K_74697, P14_74700, Value((-3.0)), Value(3.0), Value(6.0), Value(1.4), TX(8333), listed({Value(92.0), Value(66.0), Value(46.0)}), made(SHAPE(525), {Value(0.6), listed({Value(246.0), Value(232.0), Value(200.0)})})}; call(G.plate3_2808, undefined, t169875, uint32_t(9)); });
(void)({ const Value t169876 = P14_74700; ({ const Value t169877[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(3.0)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(3.0)})})}), ({ const Value t169878[] = {element(G.WOOD4_2897, 1.0)}; call(f3_74701, undefined, t169878, uint32_t(1)); }), Value(1.6)}; invoke(t169876, NM(213), SITE(111150), t169877, uint32_t(3)); }); });
if (less(({ const Value t169879[] = {K_74697}; call(G.eve3_2802, undefined, t169879, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t169880[] = {K_74697, P14_74700, Value((-20.0)), Value(0.0), Value(40.0), Value(5.0), listed({Value(170.0), Value(220.0), Value(255.0)}), Value(0.4)}; call(G.halo4_2807, undefined, t169880, uint32_t(8)); });
}
(void)({ const Value t169881[] = {K_74697, get(i_74698, NM(64), SITE(111151)), Value((num(get(i_74698, NM(88), SITE(111152))) - 1.0)), Value(5.0), s2_74702, Value(34.0), made(SHAPE(159), {TX(8334), TX(8334)})}; call(G.crowd_2910, undefined, t169881, uint32_t(7)); });
return undefined;
}
// roadwork 95060
Value w12414(const Call& c) { Globals& G = *now_; (void)c;     Value K_75105 = c[0]; Value q2_75106 = c[1]; Value T4_75107 = c[2]; 
Value P14_75108 = ({ const Value t170868[] = {K_75105, T4_75107}; call(G.at7_2947, undefined, t170868, uint32_t(2)); }); Value f3_75109 = ({ const Value t170869[] = {K_75105}; call(G.near6_2076, undefined, t170869, uint32_t(1)); }); const Value t170870 = K_75105; needObject(t170870); Value L3_75110 = get(t170870, NM(154), SITE(111682)); double on13_75111 = double(i32(std::floor((num(get(K_75105, NM(105), SITE(111683))) * 1.3))) & i32(1.0));
(void)({ const Value t170871 = T4_75107; ({ const Value t170872[] = {get(T4_75107, NM(0), SITE(111684)), get(T4_75107, NM(33), SITE(111685)), Value(2.4)}; invoke(t170871, NM(289), SITE(111686), t170872, uint32_t(3)); }); });
{ double e_75114 = 0.0;
for (; (e_75114 < 6.0); (e_75114 = (e_75114 + 1.0))) {
{
double a2_75115 = ((-3.4) + (e_75114 * 1.3));
(void)({ const Value t170874 = P14_75108; ({ const Value t170875[] = {listed({listed({Value((a2_75115 - 0.2)), Value(0.0)}), listed({Value((a2_75115 - 0.05)), Value(0.68)}), listed({Value((a2_75115 + 0.05)), Value(0.68)}), listed({Value((a2_75115 + 0.2)), Value(0.0)})}), ({ const Value t170876[] = {listed({Value(226.0), Value(84.0), Value(40.0)})}; call(f3_75109, undefined, t170876, uint32_t(1)); })}; invoke(t170874, NM(211), SITE(111687), t170875, uint32_t(2)); }); });
(void)({ const Value t170877 = P14_75108; ({ const Value t170878[] = {Value((a2_75115 - 0.12)), Value(0.28), Value(0.24), Value(0.14), ({ const Value t170879[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_75109, undefined, t170879, uint32_t(1)); }), Value(false)}; invoke(t170877, NM(212), SITE(111688), t170878, uint32_t(6)); }); });
if (truthy(({ const bool t170881 = less(({ const Value t170880[] = {K_75105}; call(G.eve3_2802, undefined, t170880, uint32_t(1)); }), Value(0.1), 1); !t170881 ? Value(t170881) : Value(double(i32((e_75114 + on13_75111)) & i32(1.0))); }))) {
{
(void)({ const Value t170882 = P14_75108; ({ const Value t170883[] = {Value(a2_75115), Value(0.76), Value(0.06), ({ const Value t170884 = K_75105; ({ const Value t170885[] = {listed({Value(255.0), Value(90.0), Value(60.0)})}; invoke(t170884, NM(198), SITE(111689), t170885, uint32_t(1)); }); }), Value(false)}; invoke(t170882, NM(215), SITE(111690), t170883, uint32_t(5)); }); });
(void)({ const Value t170886[] = {K_75105, ({ const Value t170887 = P14_75108; ({ const Value t170888[] = {Value(a2_75115)}; invoke(t170887, NM(90), SITE(111691), t170888, uint32_t(1)); }); }), ({ const Value t170889 = P14_75108; ({ const Value t170890[] = {Value(0.76)}; invoke(t170889, NM(207), SITE(111692), t170890, uint32_t(1)); }); }), Value((0.8 * num(get(P14_75108, NM(200), SITE(111693))))), G.RED13_2786, Value((0.5 * num(({ const Value t170891[] = {K_75105}; call(G.eve3_2802, undefined, t170891, uint32_t(1)); }))))}; call(G.glow2_2080, undefined, t170886, uint32_t(6)); });
}
}
}
} }
(void)({ const Value t170892 = P14_75108; ({ const Value t170893[] = {Value((-1.0)), Value(0.4), Value(2.0), Value(1.1), ({ const Value t170894[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_75109, undefined, t170894, uint32_t(1)); })}; invoke(t170892, NM(212), SITE(111694), t170893, uint32_t(5)); }); });
(void)({ const Value t170895 = P14_75108; ({ const Value t170896[] = {Value((-1.0)), Value(1.2), Value(2.0), Value(0.3), ({ const Value t170897[] = {listed({Value(240.0), Value(196.0), Value(40.0)})}; call(f3_75109, undefined, t170897, uint32_t(1)); }), Value(false)}; invoke(t170895, NM(212), SITE(111695), t170896, uint32_t(6)); }); });
(void)({ const Value t170898 = P14_75108; ({ const Value t170899[] = {TX(8362), Value(0.0), Value(0.64), Value(0.42), ({ const Value t170900[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(f3_75109, undefined, t170900, uint32_t(1)); })}; invoke(t170898, NM(60), SITE(111696), t170899, uint32_t(5)); }); });
(void)({ const Value t170901 = P14_75108; ({ const Value t170902[] = {listed({listed({listed({Value((-0.8)), Value(0.0)}), listed({Value((-0.8)), Value(0.4)})}), listed({listed({Value(0.8), Value(0.0)}), listed({Value(0.8), Value(0.4)})})}), ({ const Value t170903[] = {listed({Value(120.0), Value(120.0), Value(120.0)})}; call(f3_75109, undefined, t170903, uint32_t(1)); }), Value(1.0)}; invoke(t170901, NM(213), SITE(111697), t170902, uint32_t(3)); }); });
double w_75112 = std::sin((num(get(K_75105, NM(105), SITE(111698))) * 2.6)); Value Q_75113 = ({ const Value t170904[] = {K_75105, ({ Value t170905 = get(T4_75107, NM(0), SITE(111699)); add(t170905, Value((4.2 * num(get(T4_75107, NM(200), SITE(111700)))))); }), get(T4_75107, NM(33), SITE(111701)), get(T4_75107, NM(200), SITE(111702)), get(T4_75107, NM(205), SITE(111703))}; call(G.pen6_2793, undefined, t170904, uint32_t(5)); });
(void)({ const Value t170906 = K_75105; ({ const Value t170907[] = {add(get(q2_75106, NM(64), SITE(111704)), Value(4.2)), get(q2_75106, NM(88), SITE(111705)), ({ Obj* t170908 = object(7); copyInto(t170908, ({ const Value t170909 = K_75105; ({ const Value t170910[] = {get(q2_75106, NM(92), SITE(111706))}; invoke(t170909, NM(330), SITE(111707), t170910, uint32_t(1)); }); })); t170908->put(NM(112), TX(8363)); t170908->put(NM(113), TX(8363)); t170908->put(NM(125), Value(4.0)); t170908->put(NM(126), TX(6239)); t170908->put(NM(96), Value((-1.0))); t170908->put(NM(95), TX(648)); Value{t170908}; })}; invoke(t170906, NM(107), SITE(111708), t170907, uint32_t(3)); }); });
(void)({ const Value t170911 = Q_75113; ({ const Value t170912[] = {listed({listed({listed({Value((-0.12)), Value(1.36)}), listed({Value(0.12), Value(0.96)})}), listed({listed({Value(0.12), Value(1.36)}), listed({Value((-0.12)), Value(0.96)})})}), ({ const Value t170913[] = {listed({Value(226.0), Value(240.0), Value(80.0)})}; call(f3_75109, undefined, t170913, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(P14_75108, NM(200), SITE(111709))))))}; invoke(t170911, NM(213), SITE(111710), t170912, uint32_t(3)); }); });
(void)({ const Value t170914 = Q_75113; ({ const Value t170915[] = {listed({listed({listed({Value((-0.45)), Value(1.06)}), listed({Value(((-0.45) - (0.6 * std::cos((w_75112 * 0.7))))), Value((1.06 + (0.6 * std::sin((w_75112 * 0.7)))))})})}), ({ const Value t170916 = K_75105; ({ const Value t170917[] = {({ const Value t170918 = K_75105; ({ const Value t170919[] = {({ const Value t170920 = L3_75110; ({ const Value t170921[] = {listed({Value(220.0), Value(60.0), Value(50.0)})}; invoke(t170920, NM(237), SITE(111711), t170921, uint32_t(1)); }); }), G.RED13_2786, ({ const Value t170922[] = {K_75105}; call(G.eve3_2802, undefined, t170922, uint32_t(1)); })}; invoke(t170918, NM(199), SITE(111712), t170919, uint32_t(3)); }); })}; invoke(t170916, NM(198), SITE(111713), t170917, uint32_t(1)); }); }), Value(Jmax(1.6, (0.08 * num(get(P14_75108, NM(200), SITE(111714))))))}; invoke(t170914, NM(213), SITE(111715), t170915, uint32_t(3)); }); });
if (less(({ const Value t170923 = T4_75107; ({ const Value t170924[] = {Value(2.0)}; invoke(t170923, NM(108), SITE(111716), t170924, uint32_t(1)); }); }), Value(0.6), 0)) {
{
double a2_75116 = (-7.6);
(void)({ const Value t170925 = P14_75108; ({ const Value t170926[] = {Value(a2_75116), Value(0.3), Value(2.4), Value(0.9), ({ const Value t170927[] = {listed({Value(236.0), Value(184.0), Value(50.0)})}; call(f3_75109, undefined, t170927, uint32_t(1)); })}; invoke(t170925, NM(212), SITE(111717), t170926, uint32_t(5)); }); });
(void)({ const Value t170928 = P14_75108; ({ const Value t170929[] = {Value((a2_75116 + 0.3)), Value(1.2), Value(1.1), Value(1.0), ({ const Value t170930[] = {listed({Value(236.0), Value(184.0), Value(50.0)})}; call(f3_75109, undefined, t170930, uint32_t(1)); })}; invoke(t170928, NM(212), SITE(111718), t170929, uint32_t(5)); }); });
(void)({ const Value t170931 = P14_75108; ({ const Value t170932[] = {Value((a2_75116 + 0.5)), Value(1.4), Value(0.7), Value(0.6), ({ const Value t170933[] = {listed({Value(80.0), Value(96.0), Value(106.0)})}; call(f3_75109, undefined, t170933, uint32_t(1)); }), Value(false)}; invoke(t170931, NM(212), SITE(111719), t170932, uint32_t(6)); }); });
(void)({ const Value t170934 = P14_75108; ({ const Value t170935[] = {Value((a2_75116 - 0.2)), Value(0.0), Value(2.8), Value(0.4), ({ const Value t170936[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; call(f3_75109, undefined, t170936, uint32_t(1)); })}; invoke(t170934, NM(212), SITE(111720), t170935, uint32_t(5)); }); });
(void)({ const Value t170937 = P14_75108; ({ const Value t170938[] = {({ const Value t170939 = listed({listed({Value((a2_75116 + 1.6)), Value(1.4)}), listed({Value((a2_75116 + 2.6)), Value(3.2), Value((a2_75116 + 3.4)), Value(2.6)}), listed({Value((a2_75116 + 4.0)), Value(1.4)}), listed({Value((a2_75116 + 3.8)), Value(1.3)}), listed({Value((a2_75116 + 3.2)), Value(2.3), Value((a2_75116 + 2.6)), Value(2.6)}), listed({Value((a2_75116 + 1.9)), Value(1.2)})}); ({ const Value t170940[] = {Value(function(w12415, "", 1, {}, 2))}; invoke(t170939, NM(41), SITE(111721), t170940, uint32_t(1)); }); }), ({ const Value t170941[] = {listed({Value(236.0), Value(184.0), Value(50.0)})}; call(f3_75109, undefined, t170941, uint32_t(1)); })}; invoke(t170937, NM(461), SITE(111722), t170938, uint32_t(2)); }); });
(void)({ const Value t170942 = P14_75108; ({ const Value t170943[] = {listed({listed({Value((a2_75116 + 3.6)), Value(1.5)}), listed({Value((a2_75116 + 4.3)), Value(1.4)}), listed({Value((a2_75116 + 4.1)), Value(0.7)}), listed({Value((a2_75116 + 3.5)), Value(0.9)})}), ({ const Value t170944[] = {listed({Value(90.0), Value(88.0), Value(84.0)})}; call(f3_75109, undefined, t170944, uint32_t(1)); })}; invoke(t170942, NM(211), SITE(111723), t170943, uint32_t(2)); }); });
}
}
return undefined;
}
// crows 95190
Value w12424(const Call& c) { Globals& G = *now_; (void)c;     Value K_75190 = c[0]; Value q2_75191 = c[1]; Value T4_75192 = c[2]; 
Value P14_75193 = ({ const Value t171163[] = {K_75190, T4_75192}; call(G.at7_2947, undefined, t171163, uint32_t(2)); }); double n3_75194 = (3.0 + double(i32((num(({ const Value t171164 = T4_75192; ({ const Value t171165[] = {Value(1.0)}; invoke(t171164, NM(108), SITE(111849), t171165, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value f3_75195 = ({ const Value t171167 = ({ const Value t171166[] = {K_75190}; call(G.near6_2076, undefined, t171166, uint32_t(1)); }); ({ const Value t171168[] = {listed({Value(38.0), Value(40.0), Value(48.0)})}; call(t171167, undefined, t171168, uint32_t(1)); }); });
{ double e_75196 = 0.0;
for (; (e_75196 < n3_75194); (e_75196 = (e_75196 + 1.0))) {
{
Value u_75197 = ({ double t171171 = (num(get(K_75190, NM(105), SITE(111850))) * 0.13); add(Value(t171171), ({ const Value t171170[] = {get(q2_75191, NM(92), SITE(111851)), Value(e_75196)}; call(G.hash_29, undefined, t171170, uint32_t(2)); })); }); double hop2_75198 = (Jpow(Jmax(0.0, std::sin(((num(u_75197) * G.TAU52_2781) * 3.0))), 8.0) * 0.16);
(void)({ const Value t171172[] = {P14_75193, Value((((num(({ const Value t171173[] = {get(q2_75191, NM(92), SITE(111852)), Value(e_75196), Value(2.0)}; call(G.hash_29, undefined, t171173, uint32_t(3)); })) - 0.5) * 9.0) + (1.4 * std::sin(num(u_75197))))), Value((less(({ const Value t171174[] = {get(q2_75191, NM(92), SITE(111853)), Value(e_75196), Value(3.0)}; call(G.hash_29, undefined, t171174, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0))), f3_75195, Value(hop2_75198)}; call(G.crowBird_2962, undefined, t171172, uint32_t(5)); });
}
} }
return undefined;
}
// z 96263
Value w12524(const Call& c) { Globals& G = *now_; (void)c;     Value X_75812 = c[0]; 
return Value((equal(get(get(X_75812, NM(69), SITE(112861)), NM(70), SITE(112862)), TX(2192)) ? 60.0 : G.FZ_2855));
}
// function 96431
Value w12559(const Call& c) { (void)c;     Value q2_75939 = c[0]; 
return Value(!equal(element(q2_75939, 0.0), TX(8437)));
}
// function 97001
Value w12575(const Call& c) { Globals& G = *now_; (void)c;     Value leaf4_75955 = c[0]; Value d_75956 = c[1]; 
double k_75957 = Jround(num(d_75956));
if (!(k_75957 == G.bloomed_3022)) {
{
(void)(G.bloomed_3022 = k_75957);
double u_75958 = ({ Value t173066 = ({ const Value t173064[] = {Value(k_75957), Value(78.0), Value(112.0)}; call(G.ease_28, undefined, t173064, uint32_t(3)); }); (num(t173066) * (1.0 - num(({ const Value t173065[] = {Value(k_75957), Value(284.0), Value(322.0)}; call(G.ease_28, undefined, t173065, uint32_t(3)); })))); });
for (Walk t173067(G.bloom3_3020); t173067.next();) { const Value t173068 = listOf(t173067.now()); Value r_75959 = element(t173068, 0.0); Value b_75960 = element(t173068, 1.0);
(void)({ const double t173069 = (num(b_75960) * u_75958); set(r_75959, NM(1271), Value(t173069), SITE(112886)); t173069; });
}
}
}
return ({ const Value t173070[] = {leaf4_75955, d_75956}; call(G.leaves2_3021, undefined, t173070, uint32_t(2)); });
}
// ground 98162
Value w12655(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_76283 = c[0]; Value lat2_76284 = c[1]; 
Value c2_76285 = get(self, NM(110), SITE(113431)); Value p_76286 = ({ Obj* t173724 = object(4); t173724->put(NM(64), X_76283); t173724->put(NM(186), ({ const Value t173725 = get(c2_76285, NM(30), SITE(113432)); ({ const Value t173726[] = {X_76283}; invoke(t173725, NM(344), SITE(113433), t173726, uint32_t(1)); }); })); t173724->put(NM(1647), Value((num(({ const Value t173727[] = {({ const Value t173728 = get(c2_76285, NM(30), SITE(113434)); ({ const Value t173729[] = {X_76283}; invoke(t173728, NM(98), SITE(113435), t173729, uint32_t(1)); }); })}; call(G.farOf_43, undefined, t173727, uint32_t(1)); })) - 30.0))); copyInto(t173724, ({ const Value t173730 = get(c2_76285, NM(104), SITE(113436)); ({ const Value t173731[] = {X_76283, Value(object())}; invoke(t173730, NM(963), SITE(113437), t173731, uint32_t(2)); }); })); Value{t173724}; }); Value h4_76287 = ({ const Value t173732 = c2_76285; ({ const Value t173733[] = {p_76286, Value((-1.0)), Value((-num(lat2_76284))), X_76283}; invoke(t173732, NM(1148), SITE(113438), t173733, uint32_t(4)); }); }); Value w_76288 = ({ const Value t173734 = c2_76285; ({ const Value t173735[] = {X_76283, ({ const Value t173736 = c2_76285; ({ const Value t173737[] = {p_76286, lat2_76284}; invoke(t173736, NM(2973), SITE(113439), t173737, uint32_t(2)); }); }), h4_76287}; invoke(t173734, NM(1451), SITE(113440), t173735, uint32_t(3)); }); });
return (equal(w_76288, null) ? h4_76287 : Value(Jmax(num(h4_76287), num(w_76288))));
}
// wall 99174
Value w12716(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_76630 = c[0]; Value X12_76631 = c[1]; Value y02_76632 = c[2]; Value y12_76633 = c[3]; Value d_76634 = c[4]; Value c2_76635 = c[5]; Value k_76636 = c[6]; 
(void)({ const Value t174154 = self; ({ const Value t174155[] = {listed({listed({X02_76630, y02_76632, d_76634}), listed({X12_76631, y02_76632, d_76634}), listed({X12_76631, y12_76633, d_76634}), listed({X02_76630, y12_76633, d_76634})}), c2_76635, k_76636}; invoke(t174154, NM(625), SITE(113730), t174155, uint32_t(3)); }); });
return undefined;
}
// horn 99421
Value w12745(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_76842 = c[0]; Value d_76843 = c[1]; Value t174556 = c[2]; if (t174556.undef()) t174556 = Value(4.0); Value h4_76844 = t174556; 
(void)({ const Value t174557 = self; ({ const Value t174558[] = {X_76842, d_76843}; invoke(t174557, NM(6), SITE(113946), t174558, uint32_t(2)); }); });
(void)({ const Value t174559 = self; ({ const Value t174560[] = {X_76842, d_76843, Value(0.0), h4_76844, Value(0.08), get(G.C2_3138, NM(1672), SITE(113947))}; invoke(t174559, NM(440), SITE(113948), t174560, uint32_t(6)); }); });
for (Walk t174561(listed({Value((-1.0)), Value(1.0)})); t174561.next();) { Value e_76845 = t174561.now();
(void)({ const Value t174562 = self; ({ const Value t174563[] = {listed({listed({X_76842, Value((num(h4_76844) - 0.22)), d_76843}), listed({add(X_76842, Value((num(e_76845) * 0.55))), Value((num(h4_76844) - 0.38)), Value((num(d_76843) - 0.1))}), listed({add(X_76842, Value((num(e_76845) * 0.55))), add(h4_76844, Value(0.16)), Value((num(d_76843) - 0.1))}), listed({X_76842, Value((num(h4_76844) - 0.06)), d_76843})}), listed({Value(120.0), Value(124.0), Value(124.0)})}; invoke(t174562, NM(625), SITE(113949), t174563, uint32_t(2)); }); });
}
return undefined;
}
// write 99436
Value w12747(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_76851 = c[0]; Value X_76852 = c[1]; Value y_76853 = c[2]; Value d_76854 = c[3]; Value h4_76855 = c[4]; Value c2_76856 = c[5]; Value t174574 = c[6]; if (t174574.undef()) t174574 = Value(object()); const Value t174575 = t174574; needObject(t174575); Value t174576 = get(t174575, NM(98), SITE(113954)); if (t174576.undef()) t174576 = Value(0.0); Value across2_76857 = t174576; Value t174577 = get(t174575, NM(982), SITE(113955)); if (t174577.undef()) t174577 = Value(0.13); Value thick_76858 = t174577; Value t174578 = get(t174575, NM(117), SITE(113956)); if (t174578.undef()) t174578 = Value(3.0); Value k_76859 = t174578; 
Value S37_76860 = get(self, NM(64), SITE(113957)); double e_76861 = (num(h4_76855) / 6.0); Value W8_76862 = ({ const Value t174579[] = {t_76851, h4_76855}; call(G.lettersWide_3145, undefined, t174579, uint32_t(2)); }); double w_76863 = ((num(h4_76855) * num(thick_76858)) / 2.0);
double u0_76864 = ((-num(W8_76862)) / 2.0);

for (Walk t174580(t_76851); t174580.next();) { Value q2_76868 = t174580.now();
{
Value n3_76869 = ({ const Value t174581 = element(G.NARROW_3144, q2_76868); !t174581.none() ? t174581 : Value(4.0); }); double off3_76870 = ((4.0 - num(n3_76869)) / 2.0);
for (Walk t174582(({ const Value t174583 = element(G.STROKES_3143, q2_76868); truthy(t174583) ? t174583 : Value(array()); })); t174582.next();) { Value l_76871 = t174582.now();
{ double i_76872 = 1.0;
for (; ({ double t174585 = i_76872; less(Value(t174585), lengthOf(l_76871, SITE(113958)), 0); }); (i_76872 = (i_76872 + 1.0))) {
{
const Value t174586 = listOf(element(l_76871, (i_76872 - 1.0))); Value x02_76873 = element(t174586, 0.0); Value y02_76874 = element(t174586, 1.0); const Value t174587 = listOf(element(l_76871, i_76872)); Value x12_76875 = element(t174587, 0.0); Value y12_76876 = element(t174587, 1.0); double L3_76877 = ({ double t174588 = (num(x12_76875) - num(x02_76873)); Jhypot(t174588, (num(y12_76876) - num(y02_76874))); }); double tx_76878 = (((num(x12_76875) - num(x02_76873)) / L3_76877) * w_76863); double ty_76879 = (((num(y12_76876) - num(y02_76874)) / L3_76877) * w_76863); Value a2_76880 = listed({Value(({ double t174589 = u0_76864; (t174589 + ((num(x02_76873) - off3_76870) * e_76861)); })), Value((num(y02_76874) * e_76861))}); Value b_76881 = listed({Value(({ double t174590 = u0_76864; (t174590 + ((num(x12_76875) - off3_76870) * e_76861)); })), Value((num(y12_76876) * e_76861))});
(void)({ const Value t174591 = self; ({ const Value t174592[] = {listed({({ double t174593 = ((num(element(a2_76880, 0.0)) - tx_76878) - ty_76879); f12748(Value(t174593), Value(((num(element(a2_76880, 1.0)) - ty_76879) + tx_76878)), across2_76857, X_76852, y_76853, d_76854, S37_76860); }), ({ double t174594 = (num(add(element(b_76881, 0.0), Value(tx_76878))) - ty_76879); f12748(Value(t174594), add(add(element(b_76881, 1.0), Value(ty_76879)), Value(tx_76878)), across2_76857, X_76852, y_76853, d_76854, S37_76860); }), ({ Value t174595 = add(add(element(b_76881, 0.0), Value(tx_76878)), Value(ty_76879)); f12748(t174595, Value((num(add(element(b_76881, 1.0), Value(ty_76879))) - tx_76878)), across2_76857, X_76852, y_76853, d_76854, S37_76860); }), ({ double t174596 = ((num(element(a2_76880, 0.0)) - tx_76878) + ty_76879); f12748(Value(t174596), Value(((num(element(a2_76880, 1.0)) - ty_76879) - tx_76878)), across2_76857, X_76852, y_76853, d_76854, S37_76860); })}), c2_76856, k_76859}; invoke(t174591, NM(625), SITE(113959), t174592, uint32_t(3)); }); });
}
} }
}
(void)(u0_76864 = ({ double t174597 = u0_76864; (t174597 + (num(add(n3_76869, Value(1.4))) * e_76861)); }));
}
}
return undefined;
}
// reeds 100079
Value w12822(const Call& c) { Globals& G = *now_; (void)c;     Value K_77390 = c[0]; Value a2_77391 = c[1]; Value b_77392 = c[2]; Value d_77393 = c[3]; 
{ double X_77394 = (std::ceil((num(a2_77391) / 2.0)) * 2.0);
for (; less(Value(X_77394), b_77392, 0); (void)(X_77394 = (X_77394 + 2.0))) {
{
Value c2_77395 = ({ const Value t175569[] = {listed({Value(172.0), Value(146.0), Value(98.0)}), Value((0.82 + (0.24 * num(({ const Value t175570[] = {Value(81.0), Value(X_77394), add(get(K_77390, NM(64), SITE(114368)), Value(2.0))}; call(G.hash_29, undefined, t175570, uint32_t(3)); })))))}; call(G.dim5_3137, undefined, t175569, uint32_t(2)); });
(void)({ const Value t175571 = K_77390; ({ const Value t175572[] = {Value(X_77394), Value((X_77394 + 1.98)), Value(0.0), Value((0.92 + (0.06 * num(({ const Value t175573[] = {Value(82.0), Value(X_77394), add(get(K_77390, NM(64), SITE(114369)), Value(2.0))}; call(G.hash_29, undefined, t175573, uint32_t(3)); }))))), d_77393, c2_77395}; invoke(t175571, NM(317), SITE(114370), t175572, uint32_t(6)); }); });
for (Walk t175574(listed({Value(0.25), Value(0.62)})); t175574.next();) { Value y_77396 = t175574.now();
(void)({ const Value t175575 = K_77390; ({ const Value t175576[] = {Value(X_77394), Value((X_77394 + 1.98)), y_77396, add(y_77396, Value(0.05)), Value((num(d_77393) - 0.02)), ({ const Value t175577[] = {c2_77395, Value(0.72)}; call(G.dim5_3137, undefined, t175577, uint32_t(2)); })}; invoke(t175575, NM(317), SITE(114371), t175576, uint32_t(6)); }); });
}
(void)({ const Value t175578 = K_77390; ({ const Value t175579[] = {Value(X_77394), Value((num(d_77393) - 0.03)), Value(0.0), Value(1.1), Value(0.07), get(G.C2_3138, NM(195), SITE(114372))}; invoke(t175578, NM(440), SITE(114373), t175579, uint32_t(6)); }); });
}
} }
return undefined;
}
// build 100465
Value w12840(const Call& c) { Globals& G = *now_; (void)c;     Value K_77524 = c[0]; Value X_77525 = c[1]; Value near13_77526 = c[2]; Value s2_77527 = c[3]; 
Value n3_77528 = get(K_77524, NM(97), SITE(114691));
(void)({ const Value t176153 = K_77524; ({ const Value t176154[] = {add(X_77525, Value(12.0)), Value(1.0)}; invoke(t176153, NM(6), SITE(114692), t176154, uint32_t(2)); }); });
(void)({ const double t176155 = (0.15 + (0.85 * num(near13_77526))); set(K_77524, NM(1661), Value(t176155), SITE(114693)); t176155; });
(void)({ const Value t176156 = K_77524; ({ const Value t176157[] = {X_77525, add(X_77525, Value(25.0)), Value(0.95), Value(0.8)}; invoke(t176156, NM(1662), SITE(114694), t176157, uint32_t(4)); }); });
if (less(near13_77526, Value(0.5), 1)) {
(void)({ const Value t176158 = K_77524; ({ const Value t176159[] = {X_77525, add(X_77525, Value(25.0)), Value(1.7), Value(1.1), Value(0.5)}; invoke(t176158, NM(1662), SITE(114695), t176159, uint32_t(5)); }); });
}
(void)({ const double t176160 = 1.0; set(K_77524, NM(1661), Value(t176160), SITE(114696)); t176160; });
Value x_77529 = add(X_77525, Value(1.0));
double m3_77530 = Jmod((Jmod(num(n3_77528), 5.0) + 5.0), 5.0);
if (less(near13_77526, Value(0.25), 1)) {
while (({ Value t176161 = x_77529; less(t176161, add(X_77525, Value(23.0)), 0); })) {
{
Value q2_77531 = ({ const Value t176162 = K_77524; invoke(t176162, NM(108), SITE(114697), nullptr, uint32_t(0)); });
if (less(q2_77531, Value(0.22), 0)) {
{
(void)({ const Value t176163 = K_77524; ({ const Value t176164[] = {x_77529, Value(4.4), ({ const Value t176165 = K_77524; ({ const Value t176166[] = {listed({listed({Value(168.0), Value(166.0), Value(154.0)}), listed({Value(92.0), Value(108.0), Value(120.0)})})}; invoke(t176165, NM(901), SITE(114698), t176166, uint32_t(1)); }); })}; invoke(t176163, NM(1663), SITE(114699), t176164, uint32_t(3)); }); });
(void)(x_77529 = add(x_77529, Value(7.0)));
}
} else {
if (less(q2_77531, Value(0.5), 0)) {
{
(void)({ const Value t176167 = K_77524; ({ const Value t176168[] = {x_77529, add(Value(4.0), ({ const Value t176169 = K_77524; invoke(t176169, NM(108), SITE(114700), nullptr, uint32_t(0)); })), ({ const Value t176170 = K_77524; ({ const Value t176171[] = {G.CARS2_3141}; invoke(t176170, NM(901), SITE(114701), t176171, uint32_t(1)); }); }), Value(less(({ const Value t176172 = K_77524; invoke(t176172, NM(108), SITE(114702), nullptr, uint32_t(0)); }), Value(0.4), 0))}; invoke(t176167, NM(912), SITE(114703), t176168, uint32_t(4)); }); });
(void)(x_77529 = add(x_77529, Value(5.2)));
}
} else {
if (less(q2_77531, Value(0.66), 0)) {
{
(void)({ const Value t176173 = K_77524; ({ const Value t176174[] = {x_77529, Value(4.0)}; invoke(t176173, NM(6), SITE(114704), t176174, uint32_t(2)); }); });
{ double i_77532 = 0.0;
for (; (i_77532 < 3.0); (i_77532 = (i_77532 + 1.0))) {
{
(void)({ const Value t176176 = K_77524; ({ const Value t176177[] = {({ Value t176178 = x_77529; add(t176178, Value((i_77532 * 1.05))); }), ({ Value t176179 = add(x_77529, Value(1.0)); add(t176179, Value((i_77532 * 1.05))); }), Value(4.2), Value(5.0), Value(0.0), Value(1.85), ({ const Value t176180 = K_77524; ({ const Value t176181[] = {listed({listed({Value(170.0), Value(172.0), Value(168.0)}), listed({Value(70.0), Value(92.0), Value(118.0)}), listed({Value(148.0), Value(60.0), Value(54.0)})})}; invoke(t176180, NM(901), SITE(114705), t176181, uint32_t(1)); }); })}; invoke(t176176, NM(212), SITE(114706), t176177, uint32_t(7)); }); });
(void)({ const Value t176182 = K_77524; ({ const Value t176183[] = {({ Value t176184 = add(x_77529, Value(0.1)); add(t176184, Value((i_77532 * 1.05))); }), ({ Value t176185 = add(x_77529, Value(0.9)); add(t176185, Value((i_77532 * 1.05))); }), Value(0.8), Value(1.65), Value(4.17), listed({Value(206.0), Value(222.0), Value(226.0)}), Value(2.0)}; invoke(t176182, NM(317), SITE(114707), t176183, uint32_t(7)); }); });
}
} }
(void)({ const Value t176186 = get(K_77524, NM(226), SITE(114708)); ({ const Value t176187[] = {made(SHAPE(1886), {add(x_77529, Value(1.6)), Value(4.0), Value(1.3), Value(2.0), listed({Value(0.86), Value(0.95), Value(1.0)}), Value(0.3), Value(0.8), Value(1.0)})}; invoke(t176186, NM(5), SITE(114709), t176187, uint32_t(1)); }); });
(void)(x_77529 = add(x_77529, Value(4.0)));
}
} else {
{
(void)(x_77529 = add(x_77529, Value(4.0)));
}
}
}
}
}
}
}
if ((less(s2_77527, Value(0.0), 1) && ((m3_77530 == 1.0) || (m3_77530 == 2.0)))) {
{
(void)({ const Value t176188 = K_77524; ({ const Value t176189[] = {add(X_77525, Value(12.0)), Value(9.0)}; invoke(t176188, NM(6), SITE(114710), t176189, uint32_t(2)); }); });
Value c2_77533 = listed({Value(150.0), Value(148.0), Value(138.0)});
(void)({ const Value t176190 = K_77524; ({ const Value t176191[] = {Value((num(X_77525) - 4.0)), add(X_77525, Value(30.0)), Value(9.0), Value(24.0), Value(0.0), Value(7.0), c2_77533}; invoke(t176190, NM(212), SITE(114711), t176191, uint32_t(7)); }); });
(void)({ const Value t176192 = K_77524; ({ const Value t176193[] = {Value((num(X_77525) - 4.2)), add(X_77525, Value(30.2)), Value(8.6), Value(16.5), Value(7.0), Value(9.0), ({ const Value t176194[] = {get(G.C2_3138, NM(1672), SITE(114712)), Value(0.8)}; call(G.dim5_3137, undefined, t176194, uint32_t(2)); })}; invoke(t176192, NM(397), SITE(114713), t176193, uint32_t(7)); }); });
{ double i_77534 = 0.0;
for (; (i_77534 < 3.0); (i_77534 = (i_77534 + 1.0))) {
{
(void)({ const Value t176196 = K_77524; ({ const Value t176197[] = {({ Value t176198 = add(X_77525, Value(1.0)); add(t176198, Value((i_77534 * 9.5))); }), ({ Value t176199 = add(X_77525, Value(6.0)); add(t176199, Value((i_77534 * 9.5))); }), Value(0.0), Value(4.6), Value(8.96), ((i_77534 == 1.0) ? listed({Value(70.0), Value(74.0), Value(76.0)}) : listed({Value(112.0), Value(128.0), Value(128.0)}))}; invoke(t176196, NM(317), SITE(114714), t176197, uint32_t(6)); }); });
(void)({ const Value t176200 = K_77524; ({ const Value t176201[] = {({ Value t176202 = add(X_77525, Value(7.3)); add(t176202, Value((i_77534 * 9.5))); }), ({ Value t176203 = add(X_77525, Value(9.0)); add(t176203, Value((i_77534 * 9.5))); }), Value(4.9), Value(6.0), Value(8.96), get(G.C2_3138, NM(236), SITE(114715))}; invoke(t176200, NM(317), SITE(114716), t176201, uint32_t(6)); }); });
}
} }
(void)({ Value t176204 = add(X_77525, Value(11.6)); f3718(K_77524, t176204, 5.0, 8.94, (m3_77530 + 2.0), listed({Value(66.0), Value(72.0), Value(78.0)})); });
}
} else {
if ((less(s2_77527, Value(0.0), 0) && (m3_77530 == 3.0))) {
{
(void)({ const Value t176205 = K_77524; ({ const Value t176206[] = {add(X_77525, Value(12.0)), Value(10.0)}; invoke(t176205, NM(6), SITE(114717), t176206, uint32_t(2)); }); });
(void)f3717(K_77524, add(X_77525, Value(1.0)), 12.0);
}
} else {
{ double i_77535 = 0.0;
for (; (i_77535 < 2.0); (i_77535 = (i_77535 + 1.0))) {
{
double a2_77536 = ({ double t176208 = (num(X_77525) - 3.0); (t176208 + (i_77535 * 16.5)); }); double h4_77537 = (2.0 + double(i32((num(({ const Value t176209 = K_77524; invoke(t176209, NM(108), SITE(114718), nullptr, uint32_t(0)); })) * 4.0)) | i32(0.0)));
(void)({ const Value t176210 = K_77524; ({ const Value t176211[] = {Value((a2_77536 + 6.0)), Value(9.0)}; invoke(t176210, NM(6), SITE(114719), t176211, uint32_t(2)); }); });
{ double j_77538 = 0.0;
for (; (j_77538 < h4_77537); (j_77538 = (j_77538 + 1.0))) {
if (less(({ const Value t176213 = K_77524; invoke(t176213, NM(108), SITE(114720), nullptr, uint32_t(0)); }), Value(0.3), 0)) {
{
(void)({ const Value t176214 = K_77524; ({ const Value t176215[] = {Value(a2_77536), Value(9.5), Value((j_77538 * 2.6)), ({ const Value t176216 = K_77524; ({ const Value t176217[] = {G.BOXES2_3140}; invoke(t176216, NM(901), SITE(114721), t176217, uint32_t(1)); }); }), Value(6.0)}; invoke(t176214, NM(1673), SITE(114722), t176215, uint32_t(5)); }); });
(void)({ const Value t176218 = K_77524; ({ const Value t176219[] = {Value((a2_77536 + 6.15)), Value(9.5), Value((j_77538 * 2.6)), ({ const Value t176220 = K_77524; ({ const Value t176221[] = {G.BOXES2_3140}; invoke(t176220, NM(901), SITE(114723), t176221, uint32_t(1)); }); }), Value(6.0)}; invoke(t176218, NM(1673), SITE(114724), t176219, uint32_t(5)); }); });
}
} else {
(void)({ const Value t176222 = K_77524; ({ const Value t176223[] = {Value(a2_77536), Value(9.5), Value((j_77538 * 2.6)), ({ const Value t176224 = K_77524; ({ const Value t176225[] = {G.BOXES2_3140}; invoke(t176224, NM(901), SITE(114725), t176225, uint32_t(1)); }); })}; invoke(t176222, NM(1673), SITE(114726), t176223, uint32_t(4)); }); });
}
} }
if ((h4_77537 < 5.0)) {
{ double j_77539 = 0.0;
for (; (j_77539 < (h4_77537 + 1.0)); (j_77539 = (j_77539 + 1.0))) {
(void)({ const Value t176227 = K_77524; ({ const Value t176228[] = {Value((a2_77536 + 1.0)), Value((a2_77536 + 13.2)), Value((j_77539 * 2.6)), Value(((j_77539 * 2.6) + 2.59)), Value(12.4), ({ const Value t176229[] = {({ const Value t176230 = K_77524; ({ const Value t176231[] = {G.BOXES2_3140}; invoke(t176230, NM(901), SITE(114727), t176231, uint32_t(1)); }); }), Value(0.8)}; call(G.dim5_3137, undefined, t176229, uint32_t(2)); })}; invoke(t176227, NM(317), SITE(114728), t176228, uint32_t(6)); }); });
} }
}
}
} }
}
}
if ((Jmod(num(n3_77528), 2.0) == 0.0)) {
{
(void)({ const Value t176232 = K_77524; ({ const Value t176233[] = {Value((num(X_77525) - 2.5)), Value(3.0), Value(15.0), made(SHAPE(1893), {Value(5.4), Value(0.9), listed({Value(1.0), Value(0.88), Value(0.66)}), Value(5.0)})}; invoke(t176232, NM(876), SITE(114729), t176233, uint32_t(4)); }); });
}
}
return undefined;
}
// share5 102065
Value w12942(const Call& c) { Globals& G = *now_; (void)c;     Value t_78019 = c[0]; Value s2_78020 = c[1]; 
double v_78021 = G.BORE_3218;
for (Walk t177441(get(t_78019, NM(1316), SITE(115477))); t177441.next();) { Value h4_78022 = t177441.now();
(void)(v_78021 = ({ double t177447 = v_78021; Jmax(t177447, num(({ const Value t177442[] = {Value(G.BORE_3218), ({ Value t177443 = G.SHARE2_3217; element(t177443, get(h4_78022, NM(9), SITE(115478))); }), Value(({ Value t177446 = ({ const Value t177444[] = {Value((num(s2_78020) - num(get(h4_78022, NM(75), SITE(115479))))), Value((-26.0)), Value(60.0)}; call(G.ease_28, undefined, t177444, uint32_t(3)); }); (num(t177446) * num(({ const Value t177445[] = {Value((num(get(h4_78022, NM(76), SITE(115480))) - num(s2_78020))), Value((-26.0)), Value(60.0)}; call(G.ease_28, undefined, t177445, uint32_t(3)); }))); }))}; call(G.mix_26, undefined, t177442, uint32_t(3)); }))); }));
}
return Value(v_78021);
}
// function 102253
Value w12993(const Call& c) { (void)c;     Value f3_78226 = c[0]; 
return Value((-num(get(f3_78226, NM(1647), SITE(115749)))));
}
// free 102804
Value w13158(const Call& c) { (void)c;      
return undefined;
}
// clamp11 104396
Value w13274(const Call& c) { (void)c;     Value x_79494 = c[0]; Value t179604 = c[1]; if (t179604.undef()) t179604 = Value(0.0); Value a2_79495 = t179604; Value t179605 = c[2]; if (t179605.undef()) t179605 = Value(1.0); Value b_79496 = t179605; 
return (less(x_79494, a2_79495, 0) ? a2_79495 : (less(x_79494, b_79496, 1) ? b_79496 : x_79494));
}
// sheet 106593
Value w13381(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_79894 = c[0]; Value side7_79895 = c[1]; Value o_79896 = c[2]; Value X_79897 = c[3]; 
Value e_79898 = (less(side7_79895, Value(0.0), 0) ? get(p_79894, NM(1647), SITE(117783)) : get(p_79894, NM(1648), SITE(117784))); double d_79899 = (num(o_79896) - num(e_79898)); Value q2_79900 = (equal(X_79897, get(p_79894, NM(64), SITE(117785))) ? p_79894 : ({ Obj* t180617 = object(2); copyInto(t180617, p_79894); t180617->put(NM(64), X_79897); Value{t180617}; })); Value f3_79901 = Value(function(w13382, "f3", 1, {q2_79900, side7_79895, e_79898, p_79894, self}, 2));
double n3_79902 = (num(lengthOf(G.NEARD_3399, SITE(117786))) - 1.0);
if (((d_79899 < 30.0) || less(Value(d_79899), ({ Value t180618 = G.NEARD_3399; element(t180618, n3_79902); }), 3))) {
return ({ const Value t180619[] = {Value(d_79899)}; call(f3_79901, undefined, t180619, uint32_t(1)); });
}
while (less(({ Value t180620 = G.NEARD_3399; element(t180620, n3_79902); }), Value(d_79899), 1)) {
(n3_79902 = (n3_79902 - 1.0));
}
Value a2_79903 = ({ Value t180621 = G.NEARD_3399; element(t180621, n3_79902); }); Value b_79904 = ({ Value t180622 = G.NEARD_3399; element(t180622, (n3_79902 + 1.0)); }); double A3_79906 = f13383(a2_79903, p_79894, side7_79895, e_79898); double B12_79907 = f13383(b_79904, p_79894, side7_79895, e_79898);
return ({ const Value t180623[] = {({ const Value t180624[] = {a2_79903}; call(f3_79901, undefined, t180624, uint32_t(1)); }), ({ const Value t180625[] = {b_79904}; call(f3_79901, undefined, t180625, uint32_t(1)); }), (((B12_79907 - A3_79906) > 0.01) ? ({ const Value t180626[] = {Value(((f13383(Value(d_79899), p_79894, side7_79895, e_79898) - A3_79906) / (B12_79907 - A3_79906))), Value(0.0), Value(1.0)}; call(G.clamp_25, undefined, t180626, uint32_t(3)); }) : Value(0.0))}; call(G.mix_26, undefined, t180623, uint32_t(3)); });
}
// function 106889
Value w13459(const Call& c) { (void)c;   const Value p_80215 = c.fn->held_()[0];  Value q2_80220 = c[0]; 
return Value((std::fabs(({ Value t181284 = get(q2_80220, NM(64), SITE(118464)); (num(t181284) - num(get(p_80215, NM(64), SITE(118465)))); })) < 45.0));
}
// function 107091
Value w13501(const Call& c) { (void)c;   const Value d_80432 = c.fn->held_()[0]; const Value s2_80431 = c.fn->held_()[1];  Value g_80434 = c[0]; 
return Value((less(d_80432, Value(0.0), 0) ? (({ Value t181791 = get(g_80434, NM(76), SITE(118819)); less(t181791, Value((num(s2_80431) - 32.0)), 1); }) && less(get(g_80434, NM(75), SITE(118820)), s2_80431, 0)) : (({ Value t181792 = get(g_80434, NM(75), SITE(118821)); less(t181792, add(s2_80431, Value(32.0)), 0); }) && less(get(g_80434, NM(76), SITE(118822)), s2_80431, 1))));
}
// nose 111759
Value w13881(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82034 = c[0]; 
(void)f4429(P14_82034, 5.0);
(void)({ const Value t186494 = P14_82034; ({ const Value t186495[] = {({ const Value t186496[] = {Value((-122.0)), Value(134.0), Value(122.0), Value(250.0), Value(2.0)}; call(G.bx_3451, undefined, t186496, uint32_t(5)); }), TX(2503)}; invoke(t186494, NM(166), SITE(121837), t186495, uint32_t(2)); }); });
{ double y_82035 = 146.0;
for (; (y_82035 < 246.0); (void)(y_82035 = (y_82035 + 12.0))) {
(void)({ const Value t186498 = P14_82034; ({ const Value t186499[] = {glue({TX(8698), Value(y_82035), TX(8699), Value(y_82035)}), Value(1.0), TX(1415), Value(0.4)}; invoke(t186498, NM(168), SITE(121838), t186499, uint32_t(4)); }); });
} }
(void)({ const Value t186500 = P14_82034; ({ const Value t186501[] = {({ const Value t186502[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx_3451, undefined, t186502, uint32_t(5)); }), TX(2503)}; invoke(t186500, NM(76), SITE(121839), t186501, uint32_t(2)); }); });
(void)({ const Value t186503 = P14_82034; ({ const Value t186504[] = {({ const Value t186505[] = {Value(30.0), Value(88.0), Value(46.0), Value(118.0)}; call(G.bx_3451, undefined, t186505, uint32_t(4)); }), TX(2489)}; invoke(t186503, NM(76), SITE(121840), t186504, uint32_t(2)); }); });
return undefined;
}
// front 114823
Value w14103(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82645 = c[0]; 
Value B12_82646 = ({ const Value t190286[] = {G.S62_3589, TX(9095)}; call(G.hull4_3582, undefined, t190286, uint32_t(2)); });
(void)({ const Value t190287 = P14_82645; ({ const Value t190288[] = {Value(73.4), Value(31.6), Value(20.5)}; invoke(t190287, NM(518), SITE(123074), t190288, uint32_t(3)); }); });
(void)({ const Value t190289 = P14_82645; ({ const Value t190290[] = {({ const Value t190291[] = {TX(9096)}; call(G.m_3581, undefined, t190291, uint32_t(1)); }), TX(1415)}; invoke(t190289, NM(166), SITE(123075), t190290, uint32_t(2)); }); });
(void)({ const Value t190292 = P14_82645; ({ const Value t190293[] = {B12_82646}; invoke(t190292, NM(166), SITE(123076), t190293, uint32_t(1)); }); });
(void)({ const Value t190294[] = {P14_82645, B12_82646, Value(173.5), Value(131.2), Value(13.0), Value(50.0)}; call(G.round10_3585, undefined, t190294, uint32_t(6)); });
(void)({ const Value t190295 = P14_82645; ({ const Value t190296[] = {({ const Value t190297[] = {TX(9097)}; call(G.m_3581, undefined, t190297, uint32_t(1)); }), TX(1415)}; invoke(t190295, NM(166), SITE(123077), t190296, uint32_t(2)); }); });
(void)({ const Value t190298 = P14_82645; ({ const Value t190299[] = {({ const Value t190300[] = {TX(9098)}; call(G.m_3581, undefined, t190300, uint32_t(1)); }), Value(93.0), Value(128.0), listed({listed({Value(0.0), TX(1401)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t190298, NM(201), SITE(123078), t190299, uint32_t(4)); }); });
(void)({ const Value t190301 = P14_82645; ({ const Value t190302[] = {({ const Value t190303[] = {TX(9099)}; call(G.s_3580, undefined, t190303, uint32_t(1)); }), Value(0.8), TX(1346), Value(0.55)}; invoke(t190301, NM(1775), SITE(123079), t190302, uint32_t(4)); }); });
(void)({ const Value t190304 = P14_82645; ({ const Value t190305[] = {({ const Value t190306[] = {Value(0.0), Value(118.6), Value(21.0), Value(6.0), Value(2.4)}; call(G.box5_3584, undefined, t190306, uint32_t(5)); }), TX(1415), Value(0.6)}; invoke(t190304, NM(166), SITE(123080), t190305, uint32_t(3)); }); });
(void)({ const Value t190307 = P14_82645; ({ const Value t190308[] = {({ const Value t190309[] = {TX(9100)}; call(G.s_3580, undefined, t190309, uint32_t(1)); }), Value(0.6), TX(1415), Value(0.9)}; invoke(t190307, NM(168), SITE(123081), t190308, uint32_t(4)); }); });
Value K_82647 = ({ const Value t190310[] = {TX(9101)}; call(G.m_3581, undefined, t190310, uint32_t(1)); });
(void)({ const Value t190311 = P14_82645; ({ const Value t190312[] = {K_82647, Value(57.0), Value(95.0), listed({listed({Value(0.0), TX(1346), Value(0.05)}), listed({Value(0.5), TX(1346), Value(0.14)}), listed({Value(1.0), TX(1346), Value(0.4)})})}; invoke(t190311, NM(201), SITE(123082), t190312, uint32_t(4)); }); });
(void)({ const Value t190313 = P14_82645; ({ const Value t190314[] = {({ const Value t190315[] = {TX(9102)}; call(G.s_3580, undefined, t190315, uint32_t(1)); }), Value(0.5), TX(2484), Value(0.85)}; invoke(t190313, NM(1775), SITE(123083), t190314, uint32_t(4)); }); });
(void)({ const Value t190316 = P14_82645; ({ const Value t190317[] = {TX(9103), Value(0.5), TX(2484), Value(0.85)}; invoke(t190316, NM(168), SITE(123084), t190317, uint32_t(4)); }); });
(void)({ const Value t190318 = P14_82645; ({ const Value t190319[] = {({ const Value t190320[] = {TX(9104)}; call(G.m_3581, undefined, t190320, uint32_t(1)); }), TX(1415)}; invoke(t190318, NM(166), SITE(123085), t190319, uint32_t(2)); }); });
(void)({ const Value t190321 = P14_82645; ({ const Value t190322[] = {({ const Value t190323[] = {TX(9105)}; call(G.s_3580, undefined, t190323, uint32_t(1)); }), Value(0.35), TX(2484), Value(0.5)}; invoke(t190321, NM(1775), SITE(123086), t190322, uint32_t(4)); }); });
(void)({ const Value t190324 = P14_82645; ({ const Value t190325[] = {({ const Value t190326[] = {TX(9106)}; call(G.m_3581, undefined, t190326, uint32_t(1)); }), Value(82.0), Value(90.0), listed({listed({Value(0.0), TX(1407), Value(0.0)}), listed({Value(1.0), TX(1407), Value(0.28)})})}; invoke(t190324, NM(201), SITE(123087), t190325, uint32_t(4)); }); });
(void)({ const Value t190327 = P14_82645; ({ const Value t190328[] = {({ const Value t190329[] = {TX(9107)}; call(G.s_3580, undefined, t190329, uint32_t(1)); }), Value(64.0), Value(91.0), listed({listed({Value(0.0), TX(1346), Value(0.0)}), listed({Value(0.5), TX(1346), Value(0.16)}), listed({Value(1.0), TX(1346), Value(0.46)})})}; invoke(t190327, NM(1776), SITE(123088), t190328, uint32_t(4)); }); });
(void)({ const Value t190330 = P14_82645; ({ const Value t190331[] = {({ const Value t190332[] = {TX(9108)}; call(G.s_3580, undefined, t190332, uint32_t(1)); }), Value(57.0), Value(90.0), listed({listed({Value(0.0), TX(1407), Value(0.1)}), listed({Value(1.0), TX(1407), Value(0.38)})})}; invoke(t190330, NM(1776), SITE(123089), t190331, uint32_t(4)); }); });
(void)({ const Value t190333 = P14_82645; ({ const Value t190334[] = {({ const Value t190335[] = {Value(63.6), Value(66.4), Value(11.9), Value(10.3)}; call(G.ring3_3583, undefined, t190335, uint32_t(4)); }), TX(1415)}; invoke(t190333, NM(76), SITE(123090), t190334, uint32_t(2)); }); });
(void)({ const Value t190336 = P14_82645; ({ const Value t190337[] = {({ const Value t190338[] = {Value(63.6), Value(66.4), Value(11.7), Value(10.1)}; call(G.ring3_3583, undefined, t190338, uint32_t(4)); }), Value(0.6), TX(2521), Value(0.5)}; invoke(t190336, NM(1775), SITE(123091), t190337, uint32_t(4)); }); });
Value R3_82648 = ({ const Value t190339[] = {Value(63.6), Value(66.4), Value(10.7), Value(9.3)}; call(G.ring3_3583, undefined, t190339, uint32_t(4)); });
(void)({ const Value t190340 = P14_82645; ({ const Value t190341[] = {TX(173), R3_82648, listed({Value(138.0), Value(148.0), Value(154.0)})}; invoke(t190340, NM(225), SITE(123092), t190341, uint32_t(3)); }); });
(void)({ const Value t190342 = P14_82645; ({ const Value t190343[] = {R3_82648, Value(57.0), Value(76.0), listed({listed({Value(0.0), listed({Value(214.0), Value(222.0), Value(226.0)}), Value(0.55)}), listed({Value(0.45), listed({Value(120.0), Value(132.0), Value(140.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(54.0), Value(64.0), Value(72.0)}), Value(0.6)})})}; invoke(t190342, NM(1776), SITE(123093), t190343, uint32_t(4)); }); });
(void)({ const Value t190344 = P14_82645; ({ const Value t190345[] = {({ const Value t190346[] = {Value(63.6), Value(70.0), Value(3.9), Value(3.4)}; call(G.ring3_3583, undefined, t190346, uint32_t(4)); }), listed({Value(70.0), Value(80.0), Value(87.0)})}; invoke(t190344, NM(76), SITE(123094), t190345, uint32_t(2)); }); });
(void)({ const Value t190347 = P14_82645; ({ const Value t190348[] = {({ const Value t190349[] = {Value(63.6), Value(70.0), Value(3.9), Value(3.4)}; call(G.ring3_3583, undefined, t190349, uint32_t(4)); }), Value(0.45), TX(2521), Value(0.8)}; invoke(t190347, NM(1775), SITE(123095), t190348, uint32_t(4)); }); });
(void)({ const Value t190350 = P14_82645; ({ const Value t190351[] = {({ const Value t190352[] = {Value(63.6), Value(61.6), Value(5.2), Value(3.6)}; call(G.ring3_3583, undefined, t190352, uint32_t(4)); }), listed({Value(190.0), Value(200.0), Value(205.0)}), Value(0.5)}; invoke(t190350, NM(76), SITE(123096), t190351, uint32_t(3)); }); });
(void)({ const Value t190353 = P14_82645; ({ const Value t190354[] = {({ const Value t190355[] = {Value(63.6), Value(70.0), Value(1.9), Value(1.6)}; call(G.ring3_3583, undefined, t190355, uint32_t(4)); }), Value(0.3), listed({Value(120.0), Value(130.0), Value(136.0)}), Value(0.8)}; invoke(t190353, NM(1775), SITE(123097), t190354, uint32_t(4)); }); });
(void)({ const Value t190356 = P14_82645; ({ const Value t190357[] = {({ const Value t190358[] = {TX(9109)}; call(G.s_3580, undefined, t190358, uint32_t(1)); }), Value(0.45), TX(2484), Value(0.8)}; invoke(t190356, NM(1775), SITE(123098), t190357, uint32_t(4)); }); });
(void)({ const Value t190359[] = {P14_82645, B12_82646, Value(41.0), Value(56.0), TX(1346), Value(0.34)}; call(G.band3_3586, undefined, t190359, uint32_t(6)); });
(void)({ const Value t190360 = P14_82645; ({ const Value t190361[] = {({ const Value t190362[] = {TX(9110)}; call(G.s_3580, undefined, t190362, uint32_t(1)); }), TX(1415)}; invoke(t190360, NM(76), SITE(123099), t190361, uint32_t(2)); }); });
(void)({ const Value t190363 = P14_82645; ({ const Value t190364[] = {TX(1839), ({ const Value t190365[] = {TX(9111)}; call(G.s_3580, undefined, t190365, uint32_t(1)); })}; invoke(t190363, NM(225), SITE(123100), t190364, uint32_t(2)); }); });
(void)({ const Value t190366 = P14_82645; ({ const Value t190367[] = {TX(173), ({ const Value t190368[] = {TX(9112)}; call(G.s_3580, undefined, t190368, uint32_t(1)); }), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t190366, NM(225), SITE(123101), t190367, uint32_t(3)); }); });
(void)({ const Value t190369 = P14_82645; ({ const Value t190370[] = {TX(9113), Value(0.3), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.7)}; invoke(t190369, NM(1775), SITE(123102), t190370, uint32_t(4)); }); });
(void)({ const Value t190371 = P14_82645; ({ const Value t190372[] = {({ const Value t190373[] = {Value(61.0), Value(40.0), Value(2.6)}; call(G.ring3_3583, undefined, t190373, uint32_t(3)); }), Value(0.35), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.8)}; invoke(t190371, NM(1775), SITE(123103), t190372, uint32_t(4)); }); });
{ double x_82651 = 67.4;
for (; (x_82651 < 78.0); (void)(x_82651 = (x_82651 + 1.5))) {
(void)({ const Value t190375 = P14_82645; ({ const Value t190376[] = {glue({TX(1626), Value(x_82651), TX(9114)}), Value(0.2), listed({Value(120.0), Value(66.0), Value(18.0)}), Value(0.6)}; invoke(t190375, NM(1775), SITE(123104), t190376, uint32_t(4)); }); });
} }
(void)({ const Value t190377 = P14_82645; ({ const Value t190378[] = {Value(0.0), Value(41.4), Value(52.0), Value(11.0)}; invoke(t190377, NM(547), SITE(123105), t190378, uint32_t(4)); }); });
Value O2_82649 = ({ const Value t190379[] = {TX(9115)}; call(G.m_3581, undefined, t190379, uint32_t(1)); });
(void)({ const Value t190380 = P14_82645; ({ const Value t190381[] = {O2_82649, Value(18.0), Value(32.0), listed({listed({Value(0.0), TX(1346), Value(0.1)}), listed({Value(1.0), TX(1749), Value(0.3)})})}; invoke(t190380, NM(201), SITE(123106), t190381, uint32_t(4)); }); });
(void)({ const Value t190382 = P14_82645; ({ const Value t190383[] = {O2_82649, Value(0.35), TX(2484), Value(0.4)}; invoke(t190382, NM(168), SITE(123107), t190383, uint32_t(4)); }); });
Value I2_82650 = ({ const Value t190384[] = {TX(9116)}; call(G.m_3581, undefined, t190384, uint32_t(1)); });
(void)({ const Value t190385 = P14_82645; ({ const Value t190386[] = {I2_82650, TX(1415)}; invoke(t190385, NM(166), SITE(123108), t190386, uint32_t(2)); }); });
(void)({ const Value t190387 = P14_82645; ({ const Value t190388[] = {({ const Value t190389[] = {TX(9117)}; call(G.m_3581, undefined, t190389, uint32_t(1)); }), TX(1437)}; invoke(t190387, NM(166), SITE(123109), t190388, uint32_t(2)); }); });
(void)({ const Value t190390 = P14_82645; ({ const Value t190391[] = {({ const Value t190392[] = {TX(9118)}; call(G.m_3581, undefined, t190392, uint32_t(1)); }), TX(1346), Value(0.6)}; invoke(t190390, NM(166), SITE(123110), t190391, uint32_t(3)); }); });
(void)({ const Value t190393 = P14_82645; ({ const Value t190394[] = {I2_82650, Value(0.4), TX(2484), Value(0.6)}; invoke(t190393, NM(168), SITE(123111), t190394, uint32_t(4)); }); });
(void)({ const Value t190395 = P14_82645; ({ const Value t190396[] = {({ const Value t190397[] = {TX(9119)}; call(G.s_3580, undefined, t190397, uint32_t(1)); }), Value(0.35), TX(2484), Value(0.55)}; invoke(t190395, NM(1775), SITE(123112), t190396, uint32_t(4)); }); });
(void)({ const Value t190398 = P14_82645; ({ const Value t190399[] = {TX(9120), Value(0.4), TX(2484), Value(0.6)}; invoke(t190398, NM(1775), SITE(123113), t190399, uint32_t(4)); }); });
(void)({ const Value t190400 = P14_82645; ({ const Value t190401[] = {({ const Value t190402[] = {TX(9121)}; call(G.s_3580, undefined, t190402, uint32_t(1)); }), TX(1415)}; invoke(t190400, NM(76), SITE(123114), t190401, uint32_t(2)); }); });
for (Walk t190403(listed({Value(66.4), Value(69.6), Value(72.8)})); t190403.next();) { Value x_82652 = t190403.now();
(void)({ const Value t190404 = P14_82645; ({ const Value t190405[] = {glue({TX(1626), x_82652, TX(9122), add(x_82652, Value(1.6)), TX(9123)}), Value(0.4), TX(2489), Value(1.0)}; invoke(t190404, NM(1775), SITE(123115), t190405, uint32_t(4)); }); });
}
return undefined;
}
// D9 116605
double f14171(Value m3_83157, Value n3_83158) { 
return ({ const double t193937 = ({ double t193936 = ({ Value t193934 = element(m3_83157, 0.0); (num(t193934) - num(element(n3_83158, 0.0))); }); Jhypot(t193936, ({ Value t193935 = element(m3_83157, 1.0); (num(t193935) - num(element(n3_83158, 1.0))); })); }); truthy(t193937) ? t193937 : 0.000001; });
}
// front 118160
Value w14240(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83501 = c[0]; 
Value b_83502 = ({ const Value t197216[] = {G.E15_3652}; call(G.half2_3605, undefined, t197216, uint32_t(1)); });
(void)({ const Value t197217 = P14_83501; ({ const Value t197218[] = {b_83502}; invoke(t197217, NM(166), SITE(125425), t197218, uint32_t(1)); }); });
(void)({ const Value t197219 = P14_83501; ({ const Value t197220[] = {b_83502, Value(98.0), Value(330.0), listed({listed({Value(0.0), TX(1749), Value(0.8)}), listed({Value(0.6), TX(1749), Value(0.4)}), listed({Value(1.0), TX(1346), Value(0.5)})})}; invoke(t197219, NM(201), SITE(125426), t197220, uint32_t(4)); }); });
(void)({ const Value t197221 = P14_83501; ({ const Value t197222[] = {b_83502, Value((-112.0)), Value(112.0), listed({listed({Value(0.0), TX(1749), Value(0.6)}), listed({Value(0.08), TX(1749), Value(0.1)}), listed({Value(0.92), TX(1749), Value(0.1)}), listed({Value(1.0), TX(1749), Value(0.6)})})}; invoke(t197221, NM(1774), SITE(125427), t197222, uint32_t(4)); }); });
(void)({ const Value t197223 = P14_83501; ({ const Value t197224[] = {b_83502, Value(0.9), TX(2484), Value(0.75)}; invoke(t197223, NM(168), SITE(125428), t197224, uint32_t(4)); }); });
(void)({ const Value t197225 = P14_83501; ({ const Value t197226[] = {({ const Value t197227[] = {Value(96.6), Value(98.0), Value(15.0), Value(180.0)}; call(G.box6_3610, undefined, t197227, uint32_t(4)); }), TX(1414)}; invoke(t197225, NM(76), SITE(125429), t197226, uint32_t(2)); }); });
(void)({ const Value t197228[] = {P14_83501, Value(96.6), Value(98.0), Value(15.0), Value(180.0)}; call(G.CHROME_3629, undefined, t197228, uint32_t(5)); });
(void)({ const Value t197229 = P14_83501; ({ const Value t197230[] = {({ const Value t197231[] = {TX(10410)}; call(G.shut_3607, undefined, t197231, uint32_t(1)); }), TX(1414)}; invoke(t197229, NM(76), SITE(125430), t197230, uint32_t(2)); }); });
(void)({ const Value t197232[] = {P14_83501, Value(97.4), Value(277.0), Value(13.4), Value(82.0)}; call(G.CHROME_3629, undefined, t197232, uint32_t(5)); });
(void)({ const Value t197233 = P14_83501; ({ const Value t197234[] = {TX(10411), Value(0.7), TX(1415), Value(0.6)}; invoke(t197233, NM(1775), SITE(125431), t197234, uint32_t(4)); }); });
{ double y_83511 = 111.0;
for (; (y_83511 < 270.0); (void)(y_83511 = (y_83511 + 25.6))) {
(void)({ const Value t197236 = P14_83501; ({ const Value t197237[] = {glue({TX(10412), ({ const Value t197238[] = {Value(y_83511)}; call(G.R_3601, undefined, t197238, uint32_t(1)); }), TX(10413)}), Value(1.8), listed({Value(90.0), Value(97.0), Value(102.0)}), Value(0.9)}; invoke(t197236, NM(1775), SITE(125432), t197237, uint32_t(4)); }); });
} }
(void)({ const Value t197239 = P14_83501; ({ const Value t197240[] = {({ const Value t197241[] = {Value(70.0), Value(22.0), Value(46.0), Value(64.0), Value(3.0)}; call(G.box6_3610, undefined, t197241, uint32_t(5)); }), TX(2502)}; invoke(t197239, NM(76), SITE(125433), t197240, uint32_t(2)); }); });
(void)({ const Value t197242 = P14_83501; ({ const Value t197243[] = {({ const Value t197244[] = {Value(70.0), Value(22.0), Value(46.0), Value(64.0), Value(3.0)}; call(G.box6_3610, undefined, t197244, uint32_t(5)); }), Value(22.0), Value(86.0), listed({listed({Value(0.0), TX(1415), Value(0.7)}), listed({Value(1.0), TX(1415), Value(0.3)})})}; invoke(t197242, NM(1776), SITE(125434), t197243, uint32_t(4)); }); });
(void)({ const Value t197245 = P14_83501; ({ const Value t197246[] = {({ const Value t197247[] = {Value((-70.0)), Value(34.0), Value(140.0), Value(60.0)}; call(G.box6_3610, undefined, t197247, uint32_t(4)); }), TX(1415)}; invoke(t197245, NM(166), SITE(125435), t197246, uint32_t(2)); }); });
(void)({ const Value t197248 = P14_83501; ({ const Value t197249[] = {Value(106.0), Value(52.0), Value(29.0)}; invoke(t197248, NM(518), SITE(125436), t197249, uint32_t(3)); }); });
Value c2_83503 = ({ const Value t197250[] = {TX(10414)}; call(G.half2_3605, undefined, t197250, uint32_t(1)); });
(void)({ const Value t197251 = P14_83501; ({ const Value t197252[] = {c2_83503}; invoke(t197251, NM(166), SITE(125437), t197252, uint32_t(1)); }); });
(void)({ const Value t197253 = P14_83501; ({ const Value t197254[] = {c2_83503, Value(100.0), Value(280.0), listed({listed({Value(0.0), TX(1749), Value(0.7)}), listed({Value(0.5), TX(1749), Value(0.2)}), listed({Value(0.9), TX(1346), Value(0.1)}), listed({Value(1.0), TX(1346), Value(0.7)})})}; invoke(t197253, NM(201), SITE(125438), t197254, uint32_t(4)); }); });
(void)({ const Value t197255 = P14_83501; ({ const Value t197256[] = {c2_83503, Value((-97.0)), Value(97.0), listed({listed({Value(0.0), TX(1749), Value(0.6)}), listed({Value(0.08), TX(1749), Value(0.1)}), listed({Value(0.92), TX(1749), Value(0.1)}), listed({Value(1.0), TX(1749), Value(0.6)})})}; invoke(t197255, NM(1774), SITE(125439), t197256, uint32_t(4)); }); });
(void)({ const Value t197257 = P14_83501; ({ const Value t197258[] = {c2_83503, Value(0.8), TX(2484), Value(0.75)}; invoke(t197257, NM(168), SITE(125440), t197258, uint32_t(4)); }); });
(void)({ const Value t197259 = P14_83501; ({ const Value t197260[] = {({ const Value t197261[] = {TX(10415)}; call(G.shut_3607, undefined, t197261, uint32_t(1)); }), TX(1415)}; invoke(t197259, NM(76), SITE(125441), t197260, uint32_t(2)); }); });
(void)({ const Value t197262 = P14_83501; ({ const Value t197263[] = {({ const Value t197264[] = {Value((-3.6)), Value(200.0), Value(7.2), Value(50.0)}; call(G.box6_3610, undefined, t197264, uint32_t(4)); }), TX(1415)}; invoke(t197262, NM(166), SITE(125442), t197263, uint32_t(2)); }); });
(void)({ const Value t197265 = P14_83501; ({ const Value t197266[] = {TX(10416), Value(0.8), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.8)}; invoke(t197265, NM(168), SITE(125443), t197266, uint32_t(4)); }); });
(void)({ const Value t197267 = P14_83501; ({ const Value t197268[] = {({ const Value t197269[] = {TX(10417)}; call(G.shut_3607, undefined, t197269, uint32_t(1)); }), Value(202.0), Value(248.0), listed({listed({Value(0.0), listed({Value(26.0), Value(33.0), Value(38.0)})}), listed({Value(0.45), TX(1401)}), listed({Value(1.0), G.PANE_3613})})}; invoke(t197267, NM(1776), SITE(125444), t197268, uint32_t(4)); }); });
(void)({ const Value t197270 = P14_83501; ({ const Value t197271[] = {({ const Value t197272[] = {TX(10418)}; call(G.shut_3607, undefined, t197272, uint32_t(1)); }), listed({Value(15.0), Value(18.0), Value(20.0)}), Value(0.55)}; invoke(t197270, NM(76), SITE(125445), t197271, uint32_t(3)); }); });
(void)({ const Value t197273 = P14_83501; ({ const Value t197274[] = {({ const Value t197275[] = {TX(10419)}; call(G.shut_3607, undefined, t197275, uint32_t(1)); }), Value(1.5), TX(1415), Value(0.8)}; invoke(t197273, NM(168), SITE(125446), t197274, uint32_t(4)); }); });
for (Walk t197276(listed({Value((-60.0)), Value(14.0)})); t197276.next();) { Value x_83512 = t197276.now();
(void)({ const Value t197277 = P14_83501; ({ const Value t197278[] = {glue({TX(1626), x_83512, TX(10420), add(x_83512, Value(34.0)), TX(10421)}), Value(1.1), TX(1415), Value(0.9)}; invoke(t197277, NM(168), SITE(125447), t197278, uint32_t(4)); }); });
}
Value v_83504 = ({ const Value t197279[] = {TX(10422)}; call(G.half2_3605, undefined, t197279, uint32_t(1)); });
(void)({ const Value t197280 = P14_83501; ({ const Value t197281[] = {v_83504, TX(1414)}; invoke(t197280, NM(166), SITE(125448), t197281, uint32_t(2)); }); });
(void)({ const Value t197282 = P14_83501; ({ const Value t197283[] = {v_83504, Value(245.0), Value(268.4), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(71.0)})}), listed({Value(0.4), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.52), listed({Value(86.0), Value(98.0), Value(106.0)})}), listed({Value(0.8), TX(1414)}), listed({Value(1.0), TX(1558)})})}; invoke(t197282, NM(201), SITE(125449), t197283, uint32_t(4)); }); });
(void)({ const Value t197284 = P14_83501; ({ const Value t197285[] = {v_83504, Value(0.6), TX(1415), Value(0.6)}; invoke(t197284, NM(168), SITE(125450), t197285, uint32_t(4)); }); });
for (Walk t197286(listed({Value(0.0), Value(30.0), Value(60.0)})); t197286.next();) { Value x_83513 = t197286.now();
{
Value q2_83514 = ({ const Value t197287[] = {x_83513, Value((276.4 - (num(x_83513) * 0.03))), Value(4.4), Value(2.6)}; call(G.ov2_3609, undefined, t197287, uint32_t(4)); });
(void)({ const Value t197288 = P14_83501; const Value t197289 = element(t197288, (truthy(x_83513) ? TX(563) : TX(1337))); ({ const Value t197290[] = {q2_83514, (truthy(({ const Value t197291[] = {P14_83501}; call(G.LIT4_3620, undefined, t197291, uint32_t(1)); })) ? listed({Value(255.0), Value(186.0), Value(84.0)}) : TX(1417))}; call(t197289, t197288, t197290, uint32_t(2)); }); });
(void)({ const Value t197292 = P14_83501; const Value t197293 = element(t197292, (truthy(x_83513) ? TX(8546) : TX(3229))); ({ const Value t197294[] = {q2_83514, Value(0.5), TX(1415), Value(0.6)}; call(t197293, t197292, t197294, uint32_t(4)); }); });
}
}
(void)({ const Value t197295 = P14_83501; ({ const Value t197296[] = {({ const Value t197297[] = {Value(40.0), Value(285.0), Value(6.4)}; call(G.ov2_3609, undefined, t197297, uint32_t(3)); }), TX(1414)}; invoke(t197295, NM(76), SITE(125451), t197296, uint32_t(2)); }); });
(void)({ const Value t197298 = P14_83501; ({ const Value t197299[] = {({ const Value t197300[] = {Value(40.0), Value(285.0), Value(6.4)}; call(G.ov2_3609, undefined, t197300, uint32_t(3)); }), Value(278.0), Value(292.0), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(71.0)}), Value(0.8)}), listed({Value(1.0), TX(1558), Value(0.5)})})}; invoke(t197298, NM(1776), SITE(125452), t197299, uint32_t(4)); }); });
(void)({ const Value t197301 = P14_83501; ({ const Value t197302[] = {({ const Value t197303[] = {Value(40.0), Value(285.0), Value(4.4)}; call(G.ov2_3609, undefined, t197303, uint32_t(3)); }), listed({Value(40.0), Value(45.0), Value(49.0)})}; invoke(t197301, NM(76), SITE(125453), t197302, uint32_t(2)); }); });
(void)({ const Value t197304 = P14_83501; ({ const Value t197305[] = {({ const Value t197306[] = {Value(40.0), Value(285.0), Value(6.4)}; call(G.ov2_3609, undefined, t197306, uint32_t(3)); }), Value(0.5), TX(1415), Value(0.6)}; invoke(t197304, NM(1775), SITE(125454), t197305, uint32_t(4)); }); });
(void)({ const Value t197307 = P14_83501; ({ const Value t197308[] = {TX(10423), Value(1.8), TX(1414), Value(1.0)}; invoke(t197307, NM(1775), SITE(125455), t197308, uint32_t(4)); }); });
(void)({ const Value t197309 = P14_83501; ({ const Value t197310[] = {TX(10424), Value(1.8), TX(1414), Value(1.0)}; invoke(t197309, NM(1775), SITE(125456), t197310, uint32_t(4)); }); });
(void)({ const Value t197311 = P14_83501; ({ const Value t197312[] = {({ const Value t197313[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box6_3610, undefined, t197313, uint32_t(5)); }), TX(1414)}; invoke(t197311, NM(76), SITE(125457), t197312, uint32_t(2)); }); });
(void)({ const Value t197314[] = {P14_83501, Value(118.6), Value(206.0), Value(18.0), Value(47.0)}; call(G.CHROME_3629, undefined, t197314, uint32_t(5)); });
(void)({ const Value t197315 = P14_83501; ({ const Value t197316[] = {({ const Value t197317[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box6_3610, undefined, t197317, uint32_t(5)); }), Value(0.6), TX(1415), Value(0.6)}; invoke(t197315, NM(1775), SITE(125458), t197316, uint32_t(4)); }); });
(void)({ const Value t197318 = P14_83501; ({ const Value t197319[] = {({ const Value t197320[] = {Value(68.0), Value(110.0), Value(34.0), Value(84.0), Value(4.0)}; call(G.box6_3610, undefined, t197320, uint32_t(5)); }), TX(1414)}; invoke(t197318, NM(76), SITE(125459), t197319, uint32_t(2)); }); });
(void)({ const Value t197321[] = {P14_83501, Value(68.0), Value(112.0), Value(34.0), Value(62.0)}; call(G.CHROME_3629, undefined, t197321, uint32_t(5)); });
(void)({ const Value t197322 = P14_83501; ({ const Value t197323[] = {({ const Value t197324[] = {Value(68.0), Value(174.0), Value(34.0), Value(17.0)}; call(G.box6_3610, undefined, t197324, uint32_t(4)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t197322, NM(76), SITE(125460), t197323, uint32_t(2)); }); });
{ double y_83515 = 176.0;
for (; (y_83515 < 190.0); (void)(y_83515 = (y_83515 + 2.6))) {
(void)({ const Value t197326 = P14_83501; ({ const Value t197327[] = {glue({TX(10425), ({ const Value t197328[] = {Value(y_83515)}; call(G.R_3601, undefined, t197328, uint32_t(1)); }), TX(10426)}), Value(0.6), listed({Value(84.0), Value(91.0), Value(96.0)}), Value(0.7)}; invoke(t197326, NM(1775), SITE(125461), t197327, uint32_t(4)); }); });
} }
(void)({ const Value t197329 = P14_83501; ({ const Value t197330[] = {({ const Value t197331[] = {Value(66.6), Value(190.6), Value(36.8), Value(4.4), Value(2.0)}; call(G.box6_3610, undefined, t197331, uint32_t(5)); }), TX(2502)}; invoke(t197329, NM(76), SITE(125462), t197330, uint32_t(2)); }); });
(void)({ const Value t197332 = P14_83501; ({ const Value t197333[] = {({ const Value t197334[] = {Value(66.6), Value(190.6), Value(36.8), Value(4.4), Value(2.0)}; call(G.box6_3610, undefined, t197334, uint32_t(5)); }), Value(190.0), Value(195.0), listed({listed({Value(0.0), TX(1415), Value(0.3)}), listed({Value(1.0), TX(1558), Value(0.5)})})}; invoke(t197332, NM(1776), SITE(125463), t197333, uint32_t(4)); }); });
for (Walk t197335(listed({Value(118.0), Value(141.0), Value(174.0)})); t197335.next();) { Value y_83516 = t197335.now();
(void)({ const Value t197336 = P14_83501; ({ const Value t197337[] = {glue({TX(10427), y_83516, TX(10428)}), Value(0.8), TX(1415), Value(0.5)}; invoke(t197336, NM(1775), SITE(125464), t197337, uint32_t(4)); }); });
}
Value h4_83505 = ({ const Value t197338[] = {TX(10429)}; call(G.half2_3605, undefined, t197338, uint32_t(1)); });
(void)({ const Value t197339 = P14_83501; ({ const Value t197340[] = {h4_83505}; invoke(t197339, NM(166), SITE(125465), t197340, uint32_t(1)); }); });
(void)({ const Value t197341 = P14_83501; ({ const Value t197342[] = {h4_83505, Value(96.0), Value(202.0), listed({listed({Value(0.0), TX(1749), Value(0.6)}), listed({Value(0.8), TX(1749), Value(0.1)}), listed({Value(1.0), TX(1346), Value(0.7)})})}; invoke(t197341, NM(201), SITE(125466), t197342, uint32_t(4)); }); });
(void)({ const Value t197343 = P14_83501; ({ const Value t197344[] = {h4_83505, Value((-67.0)), Value(67.0), listed({listed({Value(0.0), TX(1749), Value(0.5)}), listed({Value(0.06), TX(1346), Value(0.3)}), listed({Value(0.12), TX(1749), Value(0.1)}), listed({Value(0.88), TX(1749), Value(0.1)}), listed({Value(0.94), TX(1346), Value(0.3)}), listed({Value(1.0), TX(1749), Value(0.5)})})}; invoke(t197343, NM(1774), SITE(125467), t197344, uint32_t(4)); }); });
(void)({ const Value t197345 = P14_83501; ({ const Value t197346[] = {h4_83505, Value(0.7), TX(2484), Value(0.75)}; invoke(t197345, NM(168), SITE(125468), t197346, uint32_t(4)); }); });
Value w_83506 = ({ const Value t197347[] = {TX(10430)}; call(G.shut_3607, undefined, t197347, uint32_t(1)); });
(void)({ const Value t197348 = P14_83501; ({ const Value t197349[] = {w_83506}; invoke(t197348, NM(76), SITE(125469), t197349, uint32_t(1)); }); });
(void)({ const Value t197350 = P14_83501; ({ const Value t197351[] = {w_83506, Value(70.0), Value(119.0), listed({listed({Value(0.0), TX(1749), Value(0.7)}), listed({Value(0.5), TX(1749), Value(0.2)}), listed({Value(0.85), TX(1346), Value(0.25)}), listed({Value(1.0), TX(1346), Value(0.9)})})}; invoke(t197350, NM(1776), SITE(125470), t197351, uint32_t(4)); }); });
(void)({ const Value t197352 = P14_83501; ({ const Value t197353[] = {w_83506, Value(0.7), TX(2484), Value(0.75)}; invoke(t197352, NM(1775), SITE(125471), t197353, uint32_t(4)); }); });
Value g_83507 = ({ const Value t197354[] = {TX(10431)}; call(G.half2_3605, undefined, t197354, uint32_t(1)); });
(void)({ const Value t197355 = P14_83501; ({ const Value t197356[] = {g_83507, TX(1414)}; invoke(t197355, NM(166), SITE(125472), t197356, uint32_t(2)); }); });
(void)({ const Value t197357 = P14_83501; ({ const Value t197358[] = {g_83507, Value((-58.0)), Value(58.0), listed({listed({Value(0.0), listed({Value(70.0), Value(78.0), Value(84.0)})}), listed({Value(0.04), TX(1558)}), listed({Value(0.09), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.5), TX(1414)}), listed({Value(0.91), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.96), TX(1558)}), listed({Value(1.0), listed({Value(70.0), Value(78.0), Value(84.0)})})})}; invoke(t197357, NM(1774), SITE(125473), t197358, uint32_t(4)); }); });
(void)({ const Value t197359 = P14_83501; ({ const Value t197360[] = {g_83507, Value(82.0), Value(198.0), listed({listed({Value(0.0), TX(1415), Value(0.3)}), listed({Value(0.4), TX(1415), Value(0.0)}), listed({Value(0.88), TX(1558), Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.7)})})}; invoke(t197359, NM(201), SITE(125474), t197360, uint32_t(4)); }); });
(void)({ const Value t197361 = P14_83501; ({ const Value t197362[] = {g_83507, Value(0.7), TX(1415), Value(0.6)}; invoke(t197361, NM(168), SITE(125475), t197362, uint32_t(4)); }); });
Value n3_83508 = ({ const Value t197363[] = {TX(10432)}; call(G.half2_3605, undefined, t197363, uint32_t(1)); });
(void)({ const Value t197364 = P14_83501; ({ const Value t197365[] = {n3_83508, TX(1415)}; invoke(t197364, NM(166), SITE(125476), t197365, uint32_t(2)); }); });
(void)({ const Value t197366 = P14_83501; ({ const Value t197367[] = {n3_83508, Value(86.0), Value(187.0), listed({listed({Value(0.0), listed({Value(26.0), Value(29.0), Value(31.0)})}), listed({Value(1.0), listed({Value(62.0), Value(68.0), Value(72.0)})})})}; invoke(t197366, NM(201), SITE(125477), t197367, uint32_t(4)); }); });
{ double y_83517 = 88.0;
for (; (y_83517 < 186.0); (void)(y_83517 = (y_83517 + 1.9))) {
(void)({ const Value t197369 = P14_83501; ({ const Value t197370[] = {glue({TX(10433), ({ const Value t197371[] = {Value(y_83517)}; call(G.R_3601, undefined, t197371, uint32_t(1)); }), TX(10434)}), Value(0.4), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(0.4)}; invoke(t197369, NM(168), SITE(125478), t197370, uint32_t(4)); }); });
} }
{ double x_83518 = 1.9;
for (; (x_83518 < 49.0); (void)(x_83518 = (x_83518 + 1.9))) {
(void)({ const Value t197373 = P14_83501; ({ const Value t197374[] = {glue({TX(1626), ({ const Value t197375[] = {Value(x_83518)}; call(G.R_3601, undefined, t197375, uint32_t(1)); }), TX(10435), Value(((x_83518 > 44.0) ? 181.0 : 185.6))}), Value(0.3), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(0.35)}; invoke(t197373, NM(1775), SITE(125479), t197374, uint32_t(4)); }); });
} }
for (Walk t197376(listed({Value(0.0), Value(12.3), Value(24.6), Value(36.9)})); t197376.next();) { Value x_83519 = t197376.now();
{
(void)({ const Value t197377 = P14_83501; ({ const Value t197378[] = {glue({TX(1626), x_83519, TX(10436)}), Value(2.4), TX(1415), Value(0.6)}; invoke(t197377, NM(1775), SITE(125480), t197378, uint32_t(4)); }); });
(void)({ const Value t197379 = P14_83501; ({ const Value t197380[] = {glue({TX(1626), x_83519, TX(10436)}), Value(1.9), TX(2502), Value(1.0)}; invoke(t197379, NM(1775), SITE(125481), t197380, uint32_t(4)); }); });
(void)({ const Value t197381 = P14_83501; ({ const Value t197382[] = {glue({TX(1626), Value((num(x_83519) - 0.3)), TX(10436)}), Value(0.6), TX(1558), Value(0.5)}; invoke(t197381, NM(1775), SITE(125482), t197382, uint32_t(4)); }); });
}
}
(void)({ const Value t197383 = P14_83501; ({ const Value t197384[] = {n3_83508, Value(0.5), TX(1415), Value(0.8)}; invoke(t197383, NM(168), SITE(125483), t197384, uint32_t(4)); }); });
(void)({ const Value t197385 = P14_83501; ({ const Value t197386[] = {({ const Value t197387[] = {Value(0.0), Value(192.0), Value(8.0), Value(2.8)}; call(G.ov2_3609, undefined, t197387, uint32_t(4)); }), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t197385, NM(166), SITE(125484), t197386, uint32_t(2)); }); });
(void)({ const Value t197388 = P14_83501; ({ const Value t197389[] = {({ const Value t197390[] = {Value(0.0), Value(192.0), Value(8.0), Value(2.8)}; call(G.ov2_3609, undefined, t197390, uint32_t(4)); }), Value(0.4), TX(1415), Value(0.6)}; invoke(t197388, NM(168), SITE(125485), t197389, uint32_t(4)); }); });
Value o_83509 = ({ const Value t197391[] = {TX(10437)}; call(G.shut_3607, undefined, t197391, uint32_t(1)); });
(void)({ const Value t197392 = P14_83501; ({ const Value t197393[] = {o_83509, TX(1414)}; invoke(t197392, NM(76), SITE(125486), t197393, uint32_t(2)); }); });
(void)({ const Value t197394 = P14_83501; ({ const Value t197395[] = {o_83509, Value(100.0), Value(121.0), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(71.0)}), Value(0.9)}), listed({Value(0.55), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.7)})})}; invoke(t197394, NM(1776), SITE(125487), t197395, uint32_t(4)); }); });
(void)({ const Value t197396 = P14_83501; ({ const Value t197397[] = {o_83509, Value(0.6), TX(1415), Value(0.6)}; invoke(t197396, NM(1775), SITE(125488), t197397, uint32_t(4)); }); });
(void)({ const Value t197398 = P14_83501; ({ const Value t197399[] = {({ const Value t197400[] = {TX(10438)}; call(G.shut_3607, undefined, t197400, uint32_t(1)); }), listed({Value(40.0), Value(45.0), Value(49.0)})}; invoke(t197398, NM(76), SITE(125489), t197399, uint32_t(2)); }); });
(void)({ const Value t197401 = P14_83501; ({ const Value t197402[] = {TX(8540), ({ const Value t197403[] = {TX(10439)}; call(G.shut_3607, undefined, t197403, uint32_t(1)); }), listed({Value(140.0), Value(149.0), Value(154.0)})}; invoke(t197401, NM(225), SITE(125490), t197402, uint32_t(3)); }); });
(void)({ const Value t197404 = P14_83501; ({ const Value t197405[] = {TX(173), ({ const Value t197406[] = {TX(10440)}; call(G.shut_3607, undefined, t197406, uint32_t(1)); }), listed({Value(152.0), Value(161.0), Value(166.0)})}; invoke(t197404, NM(225), SITE(125491), t197405, uint32_t(3)); }); });
(void)({ const Value t197407 = P14_83501; ({ const Value t197408[] = {TX(1839), ({ const Value t197409[] = {TX(10441)}; call(G.shut_3607, undefined, t197409, uint32_t(1)); }), listed({Value(206.0), Value(120.0), Value(40.0)})}; invoke(t197407, NM(225), SITE(125492), t197408, uint32_t(3)); }); });
(void)({ const Value t197410 = P14_83501; ({ const Value t197411[] = {({ const Value t197412[] = {Value(87.6), Value(110.8), Value(5.4)}; call(G.ov2_3609, undefined, t197412, uint32_t(3)); }), Value(0.4), TX(2489), Value(0.5)}; invoke(t197410, NM(1775), SITE(125493), t197411, uint32_t(4)); }); });
(void)({ const Value t197413 = P14_83501; ({ const Value t197414[] = {({ const Value t197415[] = {Value(72.4), Value(110.8), Value(4.9)}; call(G.ov2_3609, undefined, t197415, uint32_t(3)); }), Value(0.4), TX(2489), Value(0.5)}; invoke(t197413, NM(1775), SITE(125494), t197414, uint32_t(4)); }); });
(void)({ const Value t197416 = P14_83501; ({ const Value t197417[] = {({ const Value t197418[] = {TX(10442)}; call(G.shut_3607, undefined, t197418, uint32_t(1)); }), Value(104.0), Value(118.0), listed({listed({Value(0.0), TX(1415), Value(0.3)}), listed({Value(0.6), TX(1415), Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.3)})})}; invoke(t197416, NM(1776), SITE(125495), t197417, uint32_t(4)); }); });
Value u_83510 = ({ const Value t197419[] = {TX(10443)}; call(G.half2_3605, undefined, t197419, uint32_t(1)); });
(void)({ const Value t197420 = P14_83501; ({ const Value t197421[] = {u_83510, TX(1414)}; invoke(t197420, NM(166), SITE(125496), t197421, uint32_t(2)); }); });
(void)({ const Value t197422 = P14_83501; ({ const Value t197423[] = {u_83510, Value(27.0), Value(80.0), listed({listed({Value(0.0), listed({Value(54.0), Value(58.0), Value(60.0)})}), listed({Value(0.34), listed({Value(96.0), Value(102.0), Value(104.0)})}), listed({Value(0.46), listed({Value(60.0), Value(70.0), Value(76.0)})}), listed({Value(0.5), listed({Value(150.0), Value(164.0), Value(174.0)})}), listed({Value(0.85), listed({Value(204.0), Value(214.0), Value(220.0)})}), listed({Value(1.0), TX(1558)})})}; invoke(t197422, NM(201), SITE(125497), t197423, uint32_t(4)); }); });
(void)({ const Value t197424 = P14_83501; ({ const Value t197425[] = {u_83510, Value((-122.0)), Value(122.0), listed({listed({Value(0.0), TX(1415), Value(0.4)}), listed({Value(0.08), TX(1415), Value(0.0)}), listed({Value(0.92), TX(1415), Value(0.0)}), listed({Value(1.0), TX(1415), Value(0.4)})})}; invoke(t197424, NM(1774), SITE(125498), t197425, uint32_t(4)); }); });
(void)({ const Value t197426 = P14_83501; ({ const Value t197427[] = {u_83510, Value(0.7), TX(1415), Value(0.65)}; invoke(t197426, NM(168), SITE(125499), t197427, uint32_t(4)); }); });
(void)({ const Value t197428 = P14_83501; ({ const Value t197429[] = {({ const Value t197430[] = {Value(37.0), Value(64.0), Value(6.0), Value(6.0), Value(0.6)}; call(G.box6_3610, undefined, t197430, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t197428, NM(76), SITE(125500), t197429, uint32_t(2)); }); });
(void)({ const Value t197431 = P14_83501; ({ const Value t197432[] = {({ const Value t197433[] = {Value(37.0), Value(64.0), Value(6.0), Value(6.0), Value(0.6)}; call(G.box6_3610, undefined, t197433, uint32_t(5)); }), Value(0.5), TX(2502), Value(0.8)}; invoke(t197431, NM(1775), SITE(125501), t197432, uint32_t(4)); }); });
for (Walk t197434(listed({listed({Value(20.0), Value(57.0)}), listed({Value(20.0), Value(45.0)}), listed({Value(98.0), Value(57.0)}), listed({Value(98.0), Value(45.0)})})); t197434.next();) { const Value t197435 = listOf(t197434.now()); Value x_83520 = element(t197435, 0.0); Value y_83521 = element(t197435, 1.0);
(void)({ const Value t197436 = P14_83501; ({ const Value t197437[] = {({ const Value t197438[] = {x_83520, y_83521, Value(1.0)}; call(G.ov2_3609, undefined, t197438, uint32_t(3)); }), listed({Value(96.0), Value(103.0), Value(108.0)})}; invoke(t197436, NM(76), SITE(125502), t197437, uint32_t(2)); }); });
}
(void)({ const Value t197439 = P14_83501; ({ const Value t197440[] = {Value(0.0), Value(53.0), Value(30.0), Value(15.0)}; invoke(t197439, NM(547), SITE(125503), t197440, uint32_t(4)); }); });
return undefined;
}
// draw 118644
Value w14256(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83598 = c[0]; 
(void)({ const Value t198152[] = {P14_83598, TX(10573), Value(2.6), TX(2502)}; call(G.tube6_3631, undefined, t198152, uint32_t(4)); });
(void)({ const Value t198153[] = {P14_83598, ({ const Value t198154[] = {TX(10574)}; call(G.run4_3608, undefined, t198154, uint32_t(1)); }), Value(1.1), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.3)}; call(G.tube6_3631, undefined, t198153, uint32_t(5)); });
(void)({ const Value t198155 = P14_83598; ({ const Value t198156[] = {({ const Value t198157[] = {Value(24.0), Value((-4.6)), Value(6.4), Value(7.0), Value(1.4)}; call(G.box6_3610, undefined, t198157, uint32_t(5)); }), TX(1415)}; invoke(t198155, NM(76), SITE(125738), t198156, uint32_t(2)); }); });
(void)({ const Value t198158 = P14_83598; ({ const Value t198159[] = {({ const Value t198160[] = {Value(27.0), Value(0.4), Value(1.1)}; call(G.ov2_3609, undefined, t198160, uint32_t(3)); }), TX(22), Value(0.9)}; invoke(t198158, NM(76), SITE(125739), t198159, uint32_t(3)); }); });
(void)({ const Value t198161[] = {P14_83598, TX(10575), Value(5.6), TX(1415), Value(0.1)}; call(G.tube6_3631, undefined, t198161, uint32_t(5)); });
(void)({ const Value t198162 = P14_83598; ({ const Value t198163[] = {({ const Value t198164[] = {Value(20.0), Value(3.0), Value(5.0), Value(5.0), Value(1.2)}; call(G.box6_3610, undefined, t198164, uint32_t(5)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t198162, NM(76), SITE(125740), t198163, uint32_t(2)); }); });
return undefined;
}
// rear 119207
Value w14288(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83770 = c[0]; 
Value D9_83771 = ({ const Value t199065[] = {G.B10_3668}; call(G.sym_3656, undefined, t199065, uint32_t(1)); });
(void)({ const Value t199066 = P14_83770; ({ const Value t199067[] = {Value(74.4), Value(31.7), Value(22.5)}; invoke(t199066, NM(518), SITE(126059), t199067, uint32_t(3)); }); });
(void)({ const Value t199068[] = {P14_83770, Value(124.0), Value(14.0), Value(33.0)}; call(G.under5_3662, undefined, t199068, uint32_t(4)); });
(void)({ const Value t199069 = P14_83770; ({ const Value t199070[] = {D9_83771}; invoke(t199069, NM(166), SITE(126060), t199070, uint32_t(1)); }); });
(void)({ const Value t199071[] = {P14_83770, D9_83771, Value(87.0), Value(25.0), Value(144.0)}; call(G.round11_3660, undefined, t199071, uint32_t(5)); });
(void)({ const Value t199072[] = {P14_83770, D9_83771, Value(57.0), Value(62.6), Value(65.4), TX(1346), Value(0.55)}; call(G.band4_3661, undefined, t199072, uint32_t(7)); });
(void)({ const Value t199073[] = {P14_83770, D9_83771, Value(34.0), Value(46.0), Value(58.0), TX(1407), Value(0.4)}; call(G.band4_3661, undefined, t199073, uint32_t(7)); });
(void)({ const Value t199074[] = {P14_83770, TX(10732), TX(10733), Value(104.0), Value(136.0), listed({listed({Value(34.0), Value(111.0), Value(21.0), Value(13.0)}), listed({Value(34.0), Value(124.0), Value(22.0), Value(10.0)})})}; call(G.pane6_3663, undefined, t199074, uint32_t(6)); });
(void)({ const Value t199075 = P14_83770; ({ const Value t199076[] = {TX(10734), Value(0.4), TX(2484), Value(0.3)}; invoke(t199075, NM(1775), SITE(126061), t199076, uint32_t(4)); }); });
(void)({ const Value t199077 = P14_83770; ({ const Value t199078[] = {TX(10735), Value(98.0), Value(105.0), listed({listed({Value(0.0), TX(1407), Value(0.3)}), listed({Value(0.4), TX(1346), Value(0.5)}), listed({Value(1.0), TX(1346), Value(0.15)})})}; invoke(t199077, NM(201), SITE(126062), t199078, uint32_t(4)); }); });
(void)({ const Value t199079 = P14_83770; ({ const Value t199080[] = {TX(10736), Value(0.5), TX(2484), Value(0.55)}; invoke(t199079, NM(168), SITE(126063), t199080, uint32_t(4)); }); });
(void)({ const Value t199081 = P14_83770; ({ const Value t199082[] = {TX(10737), Value(0.55), TX(2484), Value(0.85)}; invoke(t199081, NM(1775), SITE(126064), t199082, uint32_t(4)); }); });
(void)({ const Value t199083 = P14_83770; ({ const Value t199084[] = {TX(10738), Value(72.0), Value(98.0), listed({listed({Value(0.0), TX(1407), Value(0.4)}), listed({Value(0.5), TX(1407), Value(0.12)}), listed({Value(1.0), TX(1346), Value(0.22)})})}; invoke(t199083, NM(1776), SITE(126065), t199084, uint32_t(4)); }); });
(void)({ const Value t199085 = P14_83770; ({ const Value t199086[] = {({ const Value t199087[] = {Value(27.0), Value(74.0), Value(1.5)}; call(G.ell_3658, undefined, t199087, uint32_t(3)); }), TX(1407)}; invoke(t199085, NM(166), SITE(126066), t199086, uint32_t(2)); }); });
(void)({ const Value t199088 = P14_83770; ({ const Value t199089[] = {({ const Value t199090[] = {Value(27.0), Value(74.0), Value(1.1)}; call(G.ell_3658, undefined, t199090, uint32_t(3)); }), TX(2521)}; invoke(t199088, NM(166), SITE(126067), t199089, uint32_t(2)); }); });
(void)({ const Value t199091 = P14_83770; ({ const Value t199092[] = {TX(10739), Value(0.9), TX(1415)}; invoke(t199091, NM(168), SITE(126068), t199092, uint32_t(3)); }); });
(void)({ const Value t199093 = P14_83770; ({ const Value t199094[] = {TX(10740), Value(0.7), TX(1415), Value(0.9)}; invoke(t199093, NM(168), SITE(126069), t199094, uint32_t(4)); }); });
(void)({ const Value t199095 = P14_83770; ({ const Value t199096[] = {({ const Value t199097[] = {Value(19.0), Value(106.4), Value(1.9), Value(1.4)}; call(G.ell_3658, undefined, t199097, uint32_t(4)); }), TX(1415)}; invoke(t199095, NM(166), SITE(126070), t199096, uint32_t(2)); }); });
Value L3_83772 = TX(10741);
(void)({ const Value t199098 = P14_83770; ({ const Value t199099[] = {L3_83772, TX(1415)}; invoke(t199098, NM(76), SITE(126071), t199099, uint32_t(2)); }); });
(void)({ const Value t199100 = P14_83770; ({ const Value t199101[] = {TX(23), TX(10742), listed({Value(158.0), Value(24.0), Value(22.0)})}; invoke(t199100, NM(225), SITE(126072), t199101, uint32_t(3)); }); });
Value C5_83773 = TX(10743);
(void)({ const Value t199102 = P14_83770; ({ const Value t199103[] = {C5_83773, TX(1579)}; invoke(t199102, NM(76), SITE(126073), t199103, uint32_t(2)); }); });
(void)({ const Value t199104 = P14_83770; ({ const Value t199105[] = {TX(1839), TX(10744), listed({Value(206.0), Value(204.0), Value(196.0)})}; invoke(t199104, NM(225), SITE(126074), t199105, uint32_t(3)); }); });
(void)({ const Value t199106 = P14_83770; ({ const Value t199107[] = {TX(2514), TX(10745)}; invoke(t199106, NM(225), SITE(126075), t199107, uint32_t(2)); }); });
(void)({ const Value t199108 = P14_83770; ({ const Value t199109[] = {({ const Value t199110[] = {Value(67.4), Value(84.8), Value(2.0)}; call(G.ell_3658, undefined, t199110, uint32_t(3)); }), TX(1417), Value(0.6)}; invoke(t199108, NM(76), SITE(126076), t199109, uint32_t(3)); }); });
(void)({ const Value t199111 = P14_83770; ({ const Value t199112[] = {({ const Value t199113[] = {Value(58.4), Value(84.4), Value(2.0)}; call(G.ell_3658, undefined, t199113, uint32_t(3)); }), TX(2503), Value(0.5)}; invoke(t199111, NM(76), SITE(126077), t199112, uint32_t(3)); }); });
(void)({ const Value t199114 = P14_83770; ({ const Value t199115[] = {C5_83773, Value(0.4), TX(8564), Value(0.9)}; invoke(t199114, NM(1775), SITE(126078), t199115, uint32_t(4)); }); });
(void)({ const Value t199116 = P14_83770; ({ const Value t199117[] = {({ const Value t199118[] = {Value(53.4), Value(74.6), Value(4.6)}; call(G.ell_3658, undefined, t199118, uint32_t(3)); }), Value(0.5), TX(8564), Value(0.9)}; invoke(t199116, NM(1775), SITE(126079), t199117, uint32_t(4)); }); });
(void)({ const Value t199119 = P14_83770; ({ const Value t199120[] = {({ const Value t199121[] = {Value(53.4), Value(74.6), Value(3.4)}; call(G.ell_3658, undefined, t199121, uint32_t(3)); }), TX(8564), Value(0.35)}; invoke(t199119, NM(76), SITE(126080), t199120, uint32_t(3)); }); });
(void)({ const Value t199122 = P14_83770; ({ const Value t199123[] = {({ const Value t199124[] = {Value(66.4), Value(74.4), Value(5.4)}; call(G.ell_3658, undefined, t199124, uint32_t(3)); }), Value(0.5), TX(8564), Value(0.8)}; invoke(t199122, NM(1775), SITE(126081), t199123, uint32_t(4)); }); });
(void)({ const Value t199125 = P14_83770; ({ const Value t199126[] = {({ const Value t199127[] = {Value(66.4), Value(74.4), Value(4.0)}; call(G.ell_3658, undefined, t199127, uint32_t(3)); }), TX(8564), Value(0.3)}; invoke(t199125, NM(76), SITE(126082), t199126, uint32_t(3)); }); });
(void)({ const Value t199128 = P14_83770; ({ const Value t199129[] = {L3_83772, Value(0.5), TX(2484), Value(0.8)}; invoke(t199128, NM(1775), SITE(126083), t199129, uint32_t(4)); }); });
(void)({ const Value t199130 = P14_83770; ({ const Value t199131[] = {TX(10746), Value(0.5), TX(2484), Value(0.75)}; invoke(t199130, NM(1775), SITE(126084), t199131, uint32_t(4)); }); });
Value N8_83774 = TX(10747);
(void)({ const Value t199132 = P14_83770; ({ const Value t199133[] = {N8_83774, Value(38.0), Value(59.0), listed({listed({Value(0.0), TX(1407), Value(0.25)}), listed({Value(0.8), TX(1407), Value(0.75)}), listed({Value(1.0), TX(1749), Value(0.85)})})}; invoke(t199132, NM(201), SITE(126085), t199133, uint32_t(4)); }); });
(void)({ const Value t199134 = P14_83770; ({ const Value t199135[] = {N8_83774, Value(0.4), TX(2484), Value(0.5)}; invoke(t199134, NM(168), SITE(126086), t199135, uint32_t(4)); }); });
(void)({ const Value t199136 = P14_83770; ({ const Value t199137[] = {({ const Value t199138[] = {Value(0.0), Value(48.4), Value(34.0), Value(18.0), Value(0.8)}; call(G.box7_3659, undefined, t199138, uint32_t(5)); }), TX(1415)}; invoke(t199136, NM(166), SITE(126087), t199137, uint32_t(2)); }); });
(void)({ const Value t199139 = P14_83770; ({ const Value t199140[] = {Value(0.0), Value(48.4), Value(31.0), Value(15.4)}; invoke(t199139, NM(547), SITE(126088), t199140, uint32_t(4)); }); });
(void)({ const Value t199141 = P14_83770; ({ const Value t199142[] = {TX(10748), TX(1415)}; invoke(t199141, NM(166), SITE(126089), t199142, uint32_t(2)); }); });
(void)({ const Value t199143 = P14_83770; ({ const Value t199144[] = {Value((-48.4)), Value(30.6), Value(5.6), Value(5.6), Value(false)}; invoke(t199143, NM(722), SITE(126090), t199144, uint32_t(5)); }); });
(void)({ const Value t199145 = P14_83770; ({ const Value t199146[] = {TX(10749), Value(0.5), TX(2484), Value(0.6)}; invoke(t199145, NM(1775), SITE(126091), t199146, uint32_t(4)); }); });
Value G15_83775 = TX(10750);
(void)({ const Value t199147 = P14_83770; ({ const Value t199148[] = {G15_83775}; invoke(t199147, NM(166), SITE(126092), t199148, uint32_t(1)); }); });
(void)({ const Value t199149 = P14_83770; ({ const Value t199150[] = {G15_83775, Value(103.0), Value(109.0), listed({listed({Value(0.0), TX(1749), Value(0.6)}), listed({Value(0.6), TX(1437), Value(0.0)}), listed({Value(1.0), TX(1346), Value(0.6)})})}; invoke(t199149, NM(201), SITE(126093), t199150, uint32_t(4)); }); });
(void)({ const Value t199151 = P14_83770; ({ const Value t199152[] = {TX(10751), Value(0.5), TX(2484), Value(0.8)}; invoke(t199151, NM(168), SITE(126094), t199152, uint32_t(4)); }); });
(void)({ const Value t199153 = P14_83770; ({ const Value t199154[] = {TX(1412), TX(10752)}; invoke(t199153, NM(225), SITE(126095), t199154, uint32_t(2)); }); });
if (!truthy(get(get(P14_83770, NM(94), SITE(126096)), NM(960), SITE(126097)))) {
{
Value U2_83776 = TX(10753);
(void)({ const Value t199155 = P14_83770; ({ const Value t199156[] = {U2_83776}; invoke(t199155, NM(76), SITE(126098), t199156, uint32_t(1)); }); });
(void)({ const Value t199157 = P14_83770; ({ const Value t199158[] = {TX(10753), Value(60.0), Value(71.0), listed({listed({Value(0.0), TX(1749), Value(0.6)}), listed({Value(0.45), TX(1749), Value(0.15)}), listed({Value(1.0), TX(1749), Value(0.5)})})}; invoke(t199157, NM(1774), SITE(126099), t199158, uint32_t(4)); }); });
(void)({ const Value t199159 = P14_83770; ({ const Value t199160[] = {TX(10754), Value((-60.0)), Value((-71.0)), listed({listed({Value(0.0), TX(1749), Value(0.6)}), listed({Value(0.45), TX(1749), Value(0.15)}), listed({Value(1.0), TX(1749), Value(0.5)})})}; invoke(t199159, NM(1774), SITE(126100), t199160, uint32_t(4)); }); });
(void)({ const Value t199161 = P14_83770; ({ const Value t199162[] = {U2_83776, Value(0.4), TX(2484), Value(0.6)}; invoke(t199161, NM(1775), SITE(126101), t199162, uint32_t(4)); }); });
Value W8_83777 = TX(10755);
(void)({ const Value t199163 = P14_83770; ({ const Value t199164[] = {W8_83777}; invoke(t199163, NM(166), SITE(126102), t199164, uint32_t(1)); }); });
(void)({ const Value t199165 = P14_83770; ({ const Value t199166[] = {W8_83777, Value(124.6), Value(130.2), listed({listed({Value(0.0), TX(1749), Value(0.7)}), listed({Value(0.5), TX(1407), Value(0.15)}), listed({Value(1.0), TX(1346), Value(0.75)})})}; invoke(t199165, NM(201), SITE(126103), t199166, uint32_t(4)); }); });
(void)({ const Value t199167 = P14_83770; ({ const Value t199168[] = {W8_83777, Value(0.4), TX(2484), Value(0.6)}; invoke(t199167, NM(168), SITE(126104), t199168, uint32_t(4)); }); });
}
}
return undefined;
}
// function 124371
Value w14491(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_85063 = c.fn->held_()[0];   
Value c2_85066 = ({ const Value t208180[] = {TX(12589)}; call(G.shut_3607, undefined, t208180, uint32_t(1)); });
(void)({ const Value t208181 = P14_85063; ({ const Value t208182[] = {c2_85066}; invoke(t208181, NM(76), SITE(129602), t208182, uint32_t(1)); }); });
(void)({ const Value t208183 = P14_85063; ({ const Value t208184[] = {c2_85066, Value(46.0), Value(55.0), listed({listed({Value(0.0), TX(1407), Value(0.35)}), listed({Value(1.0), TX(1346), Value(0.1)})})}; invoke(t208183, NM(1776), SITE(129603), t208184, uint32_t(4)); }); });
return undefined;
}
// bonnet 124749
Value w14503(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85144 = c[0]; 
Value d_85145 = ({ const Value t208909[] = {TX(12724)}; call(G.shut_3607, undefined, t208909, uint32_t(1)); });
(void)({ const Value t208910 = P14_85144; ({ const Value t208911[] = {d_85145}; invoke(t208910, NM(166), SITE(129844), t208911, uint32_t(1)); }); });
(void)({ const Value t208912 = P14_85144; ({ const Value t208913[] = {d_85145, Value((-36.0)), Value((-20.6)), listed({listed({Value(0.0), TX(1407), Value(0.5)}), listed({Value(0.55), TX(1346), Value(0.06)}), listed({Value(1.0), TX(1346), Value(0.55)})})}; invoke(t208912, NM(201), SITE(129845), t208913, uint32_t(4)); }); });
(void)({ const Value t208914 = P14_85144; ({ const Value t208915[] = {({ const Value t208916[] = {TX(12725)}; call(G.run4_3608, undefined, t208916, uint32_t(1)); }), Value(0.4), TX(2484), Value(0.6)}; invoke(t208914, NM(168), SITE(129846), t208915, uint32_t(4)); }); });
(void)({ const Value t208917 = P14_85144; ({ const Value t208918[] = {({ const Value t208919[] = {TX(12726)}; call(G.run4_3608, undefined, t208919, uint32_t(1)); }), Value(0.4), TX(2484), Value(0.6)}; invoke(t208917, NM(168), SITE(129847), t208918, uint32_t(4)); }); });
for (Walk t208920(listed({Value(6.0), Value(42.0)})); t208920.next();) { Value x_85146 = t208920.now();
{
(void)({ const Value t208921 = P14_85144; ({ const Value t208922[] = {({ const Value t208923[] = {glue({Value((num(x_85146) - 4.0)), TX(12727), add(x_85146, Value(4.0)), TX(12727), add(x_85146, Value(1.0)), TX(12728), x_85146, TX(12729), Value((num(x_85146) - 1.0)), TX(12730)})}; call(G.shut_3607, undefined, t208923, uint32_t(1)); }), TX(1415), Value(0.85)}; invoke(t208921, NM(166), SITE(129848), t208922, uint32_t(3)); }); });
}
}
return undefined;
}
// draw 125979
Value w14566(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85574 = c[0]; Value L3_85575 = c[1]; Value X_85576 = c[2]; 
(void)({ const Value t211262[] = {P14_85574, L3_85575, X_85576, made(SHAPE(2031), {Value(0.84), Value(0.8), Value(8.0), Value(9.0), Value(4.0), Value(0.8), Value(0.42), Value(2.0), Value(0.06)})}; call(G.plain9_3781, undefined, t211262, uint32_t(4)); });
return undefined;
}
// draw 126074
Value w14579(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85640 = c[0]; Value L3_85641 = c[1]; Value X_85642 = c[2]; 
const Value t211422 = listOf(({ const Value t211421[] = {P14_85640, L3_85641, X_85642, made(SHAPE(2025), {Value(0.5), Value(0.44), Value(18.0), Value(16.0), Value(7.0)})}; call(G.gap2_3770, undefined, t211421, uint32_t(4)); })); Value x_85643 = element(t211422, 0.0); Value y_85644 = element(t211422, 1.0);
(void)({ const Value t211423[] = {P14_85640, ({ const Value t211424[] = {Value((num(x_85643) * 0.8)), Value(0.0), Value((num(x_85643) * 0.3)), y_85644, Value(3.0)}; call(G.between4_3780, undefined, t211424, uint32_t(5)); }), Value(0.0), y_85644, Value(0.1)}; call(G.raise_3773, undefined, t211423, uint32_t(5)); });
(void)({ const Value t211425[] = {P14_85640, ({ const Value t211426[] = {Value((num(x_85643) * 0.8)), Value(0.0), Value((num(x_85643) * 0.3)), y_85644, Value(3.0)}; call(G.two5_3778, undefined, t211426, uint32_t(5)); }), Value(0.5), Value(1.4)}; call(G.fold_3772, undefined, t211425, uint32_t(4)); });
(void)({ const Value t211427[] = {P14_85640, ({ const Value t211428[] = {Value((num(x_85643) * 1.55)), Value(0.0), Value((num(x_85643) * 1.62)), y_85644, Value(4.0)}; call(G.two5_3778, undefined, t211428, uint32_t(5)); }), Value(0.36), Value(1.8)}; call(G.fold_3772, undefined, t211427, uint32_t(4)); });
(void)({ const Value t211429[] = {P14_85640, Value((num(x_85643) * 1.62)), Value((num(x_85643) * 1.7)), Value(0.0), add(L3_85641, Value(20.0)), Value(6.0), Value(28.0), made(SHAPE(2022), {Value(4.0)})}; call(G.wing2_3768, undefined, t211429, uint32_t(8)); });
(void)({ const Value t211430 = P14_85640; ({ const Value t211431[] = {glue({TX(1626), ({ const Value t211432[] = {Value((num(x_85643) * 0.3))}; call(G.N5_3766, undefined, t211432, uint32_t(1)); }), TX(25), ({ const Value t211433[] = {add(y_85644, Value(10.0))}; call(G.N5_3766, undefined, t211433, uint32_t(1)); }), TX(2481), ({ const Value t211434[] = {Value((num(x_85643) * 0.95))}; call(G.N5_3766, undefined, t211434, uint32_t(1)); }), TX(25), ({ const Value t211435[] = {add(y_85644, Value(4.0))}; call(G.N5_3766, undefined, t211435, uint32_t(1)); }), TX(2481), ({ const Value t211436[] = {Value((num(x_85643) * 0.88))}; call(G.N5_3766, undefined, t211436, uint32_t(1)); }), TX(25), ({ const Value t211437[] = {add(y_85644, Value(8.0))}; call(G.N5_3766, undefined, t211437, uint32_t(1)); }), TX(2481), ({ const Value t211438[] = {Value((num(x_85643) * 0.34))}; call(G.N5_3766, undefined, t211438, uint32_t(1)); }), TX(25), ({ const Value t211439[] = {add(y_85644, Value(13.0))}; call(G.N5_3766, undefined, t211439, uint32_t(1)); }), TX(2482)}), TX(1415), Value(0.85)}; invoke(t211430, NM(76), SITE(130640), t211431, uint32_t(3)); }); });
return undefined;
}
// draw 126147
Value w14587(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85688 = c[0]; Value L3_85689 = c[1]; Value X_85690 = c[2]; 
const Value t211544 = listOf(({ const Value t211543[] = {P14_85688, L3_85689, X_85690, made(SHAPE(2025), {Value(0.52), Value(0.46), Value(20.0), Value(12.0), Value(4.0)})}; call(G.gap2_3770, undefined, t211543, uint32_t(4)); })); Value x_85691 = element(t211544, 0.0); Value y_85692 = element(t211544, 1.0);
(void)({ const Value t211545[] = {P14_85688, ({ const Value t211546[] = {Value((num(x_85691) * 1.1)), Value(0.0), Value((num(x_85691) * 0.92)), y_85692, Value(3.0)}; call(G.between4_3780, undefined, t211546, uint32_t(5)); }), Value(0.0), y_85692, Value(0.07)}; call(G.raise_3773, undefined, t211545, uint32_t(5)); });
(void)({ const Value t211547[] = {P14_85688, ({ const Value t211548[] = {Value((num(x_85691) * 1.4)), Value(0.0), Value((num(x_85691) * 1.34)), y_85692, Value(5.0)}; call(G.two5_3778, undefined, t211548, uint32_t(5)); }), Value(0.34), Value(2.2)}; call(G.fold_3772, undefined, t211547, uint32_t(4)); });
(void)({ const Value t211549[] = {P14_85688, Value((num(x_85691) * 1.42)), Value((num(x_85691) * 1.4)), Value(0.0), add(L3_85689, Value(20.0)), Value(5.0), Value(28.0), made(SHAPE(2022), {Value(5.0)})}; call(G.wing2_3768, undefined, t211549, uint32_t(8)); });
(void)({ const Value t211550[] = {P14_85688, Value((num(x_85691) * 0.62)), Value((num(x_85691) * 0.42)), Value(0.0), Value((num(L3_85689) * 0.32)), Value((-5.0)), Value(8.0), made(SHAPE(2032), {Value(14.0)})}; call(G.swell_3767, undefined, t211550, uint32_t(8)); });
Value D9_85693 = glue({TX(1626), ({ const Value t211551[] = {Value(((-num(x_85691)) * 0.6))}; call(G.N5_3766, undefined, t211551, uint32_t(1)); }), TX(13090), ({ const Value t211552[] = {Value(((-num(x_85691)) * 0.445))}; call(G.N5_3766, undefined, t211552, uint32_t(1)); }), TX(25), ({ const Value t211553[] = {Value((num(L3_85689) * 0.258))}; call(G.N5_3766, undefined, t211553, uint32_t(1)); }), TX(8542), ({ const Value t211554[] = {Value(((-num(x_85691)) * 0.42))}; call(G.N5_3766, undefined, t211554, uint32_t(1)); }), TX(25), ({ const Value t211555[] = {Value((num(L3_85689) * 0.3))}; call(G.N5_3766, undefined, t211555, uint32_t(1)); }), TX(190), ({ const Value t211556[] = {Value(((-num(x_85691)) * 0.34))}; call(G.N5_3766, undefined, t211556, uint32_t(1)); }), TX(25), ({ const Value t211557[] = {Value((num(L3_85689) * 0.305))}; call(G.N5_3766, undefined, t211557, uint32_t(1)); }), TX(2499), ({ const Value t211558[] = {Value((num(L3_85689) * 0.324))}; call(G.N5_3766, undefined, t211558, uint32_t(1)); }), TX(190), ({ const Value t211559[] = {Value((num(x_85691) * 0.34))}; call(G.N5_3766, undefined, t211559, uint32_t(1)); }), TX(25), ({ const Value t211560[] = {Value((num(L3_85689) * 0.305))}; call(G.N5_3766, undefined, t211560, uint32_t(1)); }), TX(8542), ({ const Value t211561[] = {Value((num(x_85691) * 0.42))}; call(G.N5_3766, undefined, t211561, uint32_t(1)); }), TX(25), ({ const Value t211562[] = {Value((num(L3_85689) * 0.3))}; call(G.N5_3766, undefined, t211562, uint32_t(1)); }), TX(190), ({ const Value t211563[] = {Value((num(x_85691) * 0.445))}; call(G.N5_3766, undefined, t211563, uint32_t(1)); }), TX(25), ({ const Value t211564[] = {Value((num(L3_85689) * 0.258))}; call(G.N5_3766, undefined, t211564, uint32_t(1)); }), TX(2481), ({ const Value t211565[] = {Value((num(x_85691) * 0.6))}; call(G.N5_3766, undefined, t211565, uint32_t(1)); }), TX(13091)});
(void)({ const Value t211566 = P14_85688; ({ const Value t211567[] = {add(D9_85693, TX(2482)), Value(3.0), Value((num(L3_85689) * 0.32)), listed({listed({Value(0.0), TX(1415), Value(0.85)}), listed({Value(0.35), TX(1415), Value(0.4)}), listed({Value(1.0), TX(1415), Value(0.04)})})}; invoke(t211566, NM(201), SITE(130656), t211567, uint32_t(4)); }); });
(void)({ const Value t211568 = P14_85688; ({ const Value t211569[] = {D9_85693, Value(0.5), TX(1415), Value(0.7)}; invoke(t211568, NM(168), SITE(130657), t211569, uint32_t(4)); }); });
return undefined;
}
// draw 126262
Value w14601(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85767 = c[0]; Value L3_85768 = c[1]; Value X_85769 = c[2]; 
double y_85770 = (num(L3_85768) - 9.0); Value q2_85771 = ({ const Value t211796[] = {Value((num(L3_85768) - 20.0))}; call(X_85769, undefined, t211796, uint32_t(1)); }); double a2_85772 = (num(q2_85771) * 0.44); double b_85773 = (num(({ const Value t211797[] = {Value(4.0)}; call(X_85769, undefined, t211797, uint32_t(1)); })) * 0.82); double c2_85774 = (num(({ const Value t211798[] = {Value((num(L3_85768) - 36.0))}; call(X_85769, undefined, t211798, uint32_t(1)); })) * 0.84);
(void)f14602(0.0, 0.7, TX(1415), 0.85, P14_85767, b_85773, c2_85774, L3_85768, a2_85772, y_85770);
if (truthy(get(get(P14_85767, NM(94), SITE(130689)), NM(361), SITE(130690)))) {
(void)f14602(0.55, 0.3, TX(1558), (truthy(({ const Value t211799[] = {P14_85767}; call(G.pale_3771, undefined, t211799, uint32_t(1)); })) ? 0.5 : 0.26), P14_85767, b_85773, c2_85774, L3_85768, a2_85772, y_85770);
}
(void)({ const Value t211800[] = {P14_85767, ({ const Value t211801[] = {Value((b_85773 * 0.7)), Value(0.0), Value((a2_85772 * 1.02)), Value((y_85770 - 3.0)), Value(1.0)}; call(G.between4_3780, undefined, t211801, uint32_t(5)); }), Value(0.0), Value(y_85770), Value(0.06)}; call(G.raise_3773, undefined, t211800, uint32_t(5)); });
(void)({ const Value t211802[] = {P14_85767, ({ const Value t211803[] = {Value((b_85773 * 0.7)), Value(0.0), Value((a2_85772 * 1.02)), Value((y_85770 - 3.0)), Value(1.0)}; call(G.two5_3778, undefined, t211803, uint32_t(5)); }), Value(0.3)}; call(G.fold_3772, undefined, t211802, uint32_t(3)); });
(void)({ const Value t211804[] = {P14_85767, Value(a2_85772), Value((num(q2_85771) * 0.84)), Value((num(L3_85768) - 34.0)), Value((num(L3_85768) - 10.0))}; call(G.lid4_3776, undefined, t211804, uint32_t(5)); });
(void)({ const Value t211805[] = {P14_85767, Value((b_85773 * 0.34)), Value(13.0)}; call(G.jets_3777, undefined, t211805, uint32_t(3)); });
return undefined;
}
// function 127010
Value w14715(const Call& c) { (void)c;   const Value now4_86182 = c.fn->held_()[0];  const Value t212630 = listOf(c[0]); Value q2_86184 = element(t212630, 1.0); 
return ({ const Value t212631 = get(q2_86184, NM(511), SITE(131346)); !truthy(t212631) ? t212631 : Value(((num(now4_86182) - num(get(q2_86184, NM(1107), SITE(131347)))) > 4000.0)); });
}
// function 129175
Value w14916(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_87379 = c.fn->held_()[0]; const Value s2_87348 = c.fn->held_()[1]; const Value time_87353 = c.fn->held_()[2];   
return ({ const Value t216226 = get(self, NM(3177), SITE(134475)); ({ const Value t216227[] = {self, K_87379, s2_87348, time_87353}; invoke(t216226, NM(279), SITE(134476), t216227, uint32_t(4)); }); });
}
// function 129818
Value w14998(const Call& c) { Globals& G = *now_; (void)c;   const Value p_87840 = c.fn->held_()[0]; const Value x_87842 = c.fn->held_()[1]; const Value y_87843 = c.fn->held_()[2]; const Value gap3_87847 = c.fn->held_()[3]; const Value dim11_87846 = c.fn->held_()[4]; const Value w_87844 = c.fn->held_()[5]; const Value col_87845 = c.fn->held_()[6];  const Value t217051 = listOf(c[0]); Value k_87848 = element(t217051, 0.0); Value f3_87849 = element(t217051, 1.0); Value hot3_87850 = element(t217051, 2.0); Value i_87851 = c[1]; 
(void)({ const Value t217052 = p_87840; ({ const Value t217053[] = {k_87848, add(x_87842, Value(0.9)), add(y_87843, Value((num(i_87851) * num(gap3_87847)))), Value(1.6), (truthy(hot3_87850) ? TX(13183) : dim11_87846)}; invoke(t217052, NM(1482), SITE(135209), t217053, uint32_t(5)); }); });
(void)({ const Value t217054[] = {p_87840, add(x_87842, Value(2.4)), Value((num(add(y_87843, Value((num(i_87851) * num(gap3_87847))))) - 0.3)), Value((num(w_87844) - 2.4)), Value(0.6), f3_87849, (truthy(hot3_87850) ? TX(13183) : col_87845)}; call(G.bar_3929, undefined, t217054, uint32_t(7)); });
return undefined;
}
// digits 130700
Value w15077(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_88303 = c[0]; Value c2_88304 = c[1]; 
double h4_88305 = (truthy(get(c2_88304, NM(1272), SITE(136159))) ? 1.15 : (truthy(get(c2_88304, NM(103), SITE(136158))) ? (num(get(c2_88304, NM(167), SITE(136156))) * 0.66) : Jmin((num(get(c2_88304, NM(167), SITE(136157))) * 0.5), 1.25)));
(void)({ const Value t218055 = self; ({ const Value t218056[] = {p_88303, get(c2_88304, NM(149), SITE(136160)), get(c2_88304, NM(0), SITE(136161)), (truthy(get(c2_88304, NM(1272), SITE(136165))) ? Value(({ Value t218057 = get(c2_88304, NM(207), SITE(136162)); (num(t218057) - (num(get(c2_88304, NM(167), SITE(136163))) * 0.2)); })) : get(c2_88304, NM(207), SITE(136164))), Value(h4_88305), get(c2_88304, NM(156), SITE(136166))}; invoke(t218055, NM(1016), SITE(136167), t218056, uint32_t(6)); }); });
if (truthy(get(c2_88304, NM(1272), SITE(136168)))) {
(void)({ const Value t218058 = self; ({ const Value t218059[] = {p_88303, get(c2_88304, NM(1272), SITE(136169)), get(c2_88304, NM(0), SITE(136170)), ({ Value t218060 = get(c2_88304, NM(207), SITE(136171)); add(t218060, Value((num(get(c2_88304, NM(167), SITE(136172))) * 0.22))); }), Value(h4_88305), get(c2_88304, NM(156), SITE(136173))}; invoke(t218058, NM(1016), SITE(136174), t218059, uint32_t(6)); }); });
}
return undefined;
}
// ease7 132724
Value w15256(const Call& c) { Globals& G = *now_; (void)c;     Value x_89007 = c[0]; Value a2_89008 = c[1]; Value b_89009 = c[2]; 
(void)(x_89007 = ({ const Value t220764[] = {Value(({ double t220765 = (num(x_89007) - num(a2_89008)); (t220765 / (num(b_89009) - num(a2_89008))); }))}; call(G.clamp15_3992, undefined, t220764, uint32_t(1)); }));
return Value(({ double t220767 = ({ Value t220766 = x_89007; (num(t220766) * num(x_89007)); }); (t220767 * (3.0 - (2.0 * num(x_89007)))); }));
}
// playing 134187
Value w15368(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value w_89458 = get(self, NM(2043), SITE(138445));
return Value((!!truthy(get(self, NM(401), SITE(138446))) && (((less(lengthOf(get(self, NM(111), SITE(138447)), SITE(138448)), Value(0.0), 1) || !!truthy(get(self, NM(3297), SITE(138449)))) || (!!truthy(get(self, NM(1932), SITE(138450))) && less(get(get(self, NM(1932), SITE(138451)), NM(104), SITE(138452)), Value(3.0), 0))) || (!!truthy(w_89458) && less(get(w_89458, NM(1431), SITE(138453)), Value((-45.0)), 1)))));
}
// fetchGear 134528
Value w15402(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_89656 = c[0]; 
Value i_89657 = ({ const Value t222507 = get(self, NM(57), SITE(138941)); !t222507.none() ? t222507 : Value((-1.0)); }); Value x_89658 = (((less(i_89657, Value(0.0), 3) && ({ Value t222509 = ({ Value t222508 = get(self, NM(779), SITE(138943)); element(t222508, add(i_89657, Value(8.0))); }); equal(t222509, get(G.BIT_3301, NM(57), SITE(138944))); })) && less(({ Value t222510 = get(self, NM(779), SITE(138945)); element(t222510, add(i_89657, Value(9.0))); }), Value(0.0), 1)) ? element(get(self, NM(779), SITE(138942)), i_89657) : Value(NAN)); Value m3_89659 = ((std::fabs((num(x_89658) - num(get(s2_89656, NM(0), SITE(138947))))) < 9.0) ? listed({({ const Value t222511[] = {add(x_89658, Value((less(x_89658, get(s2_89656, NM(0), SITE(138946)), 1) ? (-0.3) : 0.3)))}; call(G.walk2_4079, undefined, t222511, uint32_t(1)); }), ({ const Value t222512[] = {TX(1275), Value(1.3)}; call(G.act_4083, undefined, t222512, uint32_t(2)); }), ({ const Value t222513[] = {Value(function(w15403, "", 1, {i_89657, self}, 2))}; call(G.call2_4084, undefined, t222513, uint32_t(1)); }), ({ const Value t222514[] = {TX(171), Value(1.8)}; call(G.act_4083, undefined, t222514, uint32_t(2)); }), ({ const Value t222515[] = {Value(90.0), Value(0.4)}; call(G.turn4_4082, undefined, t222515, uint32_t(2)); }), ({ const Value t222516[] = {TX(783), Value(1.4)}; call(G.act_4083, undefined, t222516, uint32_t(2)); }), ({ const Value t222517[] = {Value(180.0), Value(0.4)}; call(G.turn4_4082, undefined, t222517, uint32_t(2)); })}) : listed({({ const Value t222518[] = {TX(1106), Value(2.0)}; call(G.act_4083, undefined, t222518, uint32_t(2)); }), ({ const Value t222519[] = {TX(51), Value(0.4)}; call(G.act_4083, undefined, t222519, uint32_t(2)); })}));
(void)({ const Value t222520 = get(s2_89656, NM(529), SITE(138948)); ({ Arr* t222521 = array(3); t222521->push(add(get(s2_89656, NM(117), SITE(138949)), Value(1.0))); t222521->push(Value(0.0)); spread(t222521, m3_89659); const Value t222521r = invoke(t222520, NM(292), SITE(138950), t222521->a, uint32_t(t222521->n)); keep(t222521); t222521r; }); });
return undefined;
}
// function 134956
Value w15423(const Call& c) { (void)c;     Value h4_89852 = c[0]; 
return h4_89852;
}
// Y 135674
double f15461(Value q2_90205, Value y_90198, Value k_90197) { 
return (num(y_90198) - (num(q2_90205) * num(k_90197)));
}
// function 136327
Value w15504(const Call& c) { (void)c;   const double r_90635 = num(c.fn->held_()[0]);  Value k_90637 = c[0]; 
return Value((num(k_90637) * r_90635));
}
// able 136566
Value w15516(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.canAhead_3900, undefined, nullptr, uint32_t(0));
}
// draw 136667
Value w15532(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_90759 = c[0]; Value box10_90760 = c[1]; Value st4_90761 = c[2]; Value q2_90762 = c[3]; Value flat10_90763 = c[4]; 
Value on13_90764 = ({ const bool t225664 = less(get(self, NM(117), SITE(141810)), Value(1.0), 3); !t225664 ? Value(t225664) : ({ const Value t225663 = self; invoke(t225663, NM(1388), SITE(141811), nullptr, uint32_t(0)); }); }); Value r_90765 = (truthy(on13_90764) ? ({ const Value t225665 = self; ({ const Value t225666[] = {x_90759, box10_90760, st4_90761, q2_90762}; invoke(t225665, NM(377), SITE(141812), t225666, uint32_t(4)); }); }) : null);
if (truthy(r_90765)) {
return r_90765;
}
Value f3_90766 = call(flat10_90763, undefined, nullptr, uint32_t(0));
if (!truthy(on13_90764)) {
(void)({ const Value t225667 = self; ({ const Value t225668[] = {x_90759, box10_90760, st4_90761, q2_90762}; invoke(t225667, NM(377), SITE(141813), t225668, uint32_t(4)); }); });
}
return f3_90766;
}
// tree 137264
Value w15590(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_91080 = c[0]; Value l_91081 = c[1]; Value r_91082 = c[2]; Value y_91083 = c[3]; Value H6_91084 = c[4]; Value t_91085 = c[5]; Value rival_91086 = c[6]; Value pos_91087 = c[7]; Value w_91088 = c[8]; Value h4_91089 = c[9]; 
if (truthy(({ const Value t226730 = get(self, NM(1454), SITE(142927)); !truthy(t226730) ? t226730 : ({ const Value t226728 = get(get(global(NM(31), SITE(142928)), NM(32), SITE(142929)), NM(43), SITE(142930)); ({ const Value t226729[] = {TX(4853)}; invoke(t226728, NM(2300), SITE(142931), t226729, uint32_t(1)); }); }); }))) {
(void)(H6_91084 = Value(({ Value t226735 = H6_91084; Value t226736 = (truthy(({ const bool t226732 = less(w_91088, h4_91089, 1); t226732 ? Value(t226732) : get(({ const Value t226731 = self; invoke(t226731, NM(238), SITE(142932), nullptr, uint32_t(0)); }), NM(1922), SITE(142933)); })) ? H6_91084 : Value(136.0)); Jmin(Jmin(num(t226735), num(t226736)), Jmax(88.0, ((num(({ const Value t226733 = get(self, NM(1454), SITE(142934)); ({ const Value t226734[] = {Value((num(r_91082) - (num(H6_91084) * 0.37))), r_91082}; invoke(t226733, NM(217), SITE(142935), t226734, uint32_t(2)); }); })) - num(y_91083)) - 5.0))); })));
}
(void)({ const Value t226737 = listed({Value((num(r_91082) - (num(H6_91084) * 0.37))), y_91083, r_91082, add(y_91083, H6_91084)}); set(self, NM(2247), t226737, SITE(142936)); t226737; });
double W8_91090 = Jround((num(H6_91084) * 0.37)); bool up6_91091 = (equal(get(t_91085, NM(1731), SITE(142937)), Value(0.0)) && ({ Value t226738 = get(t_91085, NM(2349), SITE(142938)); !equal(t226738, ({ 0.0; undefined; })); })); double L3_91092 = ({ double t226742 = (num(r_91082) - W8_91090); Value t226743 = H6_91084; f3977(x_91080, t226742, y_91083, t226743, made(SHAPE(2182), {({ const Value t226739[] = {pos_91087, get(t_91085, NM(1731), SITE(142939)), get(t_91085, NM(1729), SITE(142940))}; call(G.beams2_3278, undefined, t226739, uint32_t(3)); }), (truthy(rival_91086) ? ({ const Value t226740[] = {get(rival_91086, NM(1730), SITE(142941)), get(t_91085, NM(1731), SITE(142942))}; call(G.beams2_3278, undefined, t226740, uint32_t(2)); }) : null), ({ const Value t226741 = get(t_91085, NM(229), SITE(142943)); truthy(t226741) ? t226741 : Value(0.0); }), get(self, NM(1707), SITE(142944)), Value(up6_91091)})); });
(void)({ L3_91092; undefined; });
if ((up6_91091 && equal(get(self, NM(2281), SITE(142945)), Value(2.0)))) {
(void)({ Value t226746 = add(l_91081, Value(142.0)); f3980(x_91080, t226746, ({ Value t226745 = add(y_91083, Value(24.0)); add(t226745, Value((truthy(get(({ const Value t226744 = self; invoke(t226744, NM(238), SITE(142946), nullptr, uint32_t(0)); }), NM(1922), SITE(142947))) ? 58.0 : 0.0))); }), 132.0, pos_91087); });
}
return undefined;
}
// n3 137735
Value f15678(Value m3_91278, bool ft_91271) { 
return (ft_91271 ? add(({ const Value t227347 = Value((num(m3_91278) * 3.2808)); ({ const Value t227348[] = {Value(1.0)}; invoke(t227347, NM(157), SITE(143558), t227348, uint32_t(1)); }); }), TX(1822)) : add(({ const Value t227349 = m3_91278; ({ const Value t227350[] = {Value(2.0)}; invoke(t227349, NM(157), SITE(143559), t227350, uint32_t(1)); }); }), TX(1742)));
}
// along2 137890
Value w15693(const Call& c) { (void)c;     Value a2_91315 = c[0]; Value k_91316 = c[1]; 
double n3_91317 = (num(lengthOf(a2_91315, SITE(143664))) - 1.0);
if (less(k_91316, Value(0.0), 2)) {
return element(a2_91315, 0.0);
}
if (less(k_91316, Value(n3_91317), 3)) {
return element(a2_91315, n3_91317);
}
double i_91318 = double(i32(num(k_91316)) | i32(0.0)); double f3_91319 = (num(k_91316) - i_91318); double d_91320 = ({ Value t227434 = element(a2_91315, (i_91318 + 1.0)); (num(t227434) - num(element(a2_91315, i_91318))); });
if ((d_91320 <= 0.0)) {
return add(element(a2_91315, i_91318), Value((d_91320 * f3_91319)));
}
double u_91322 = f15694(((i_91318 > 0.0) ? ({ Value t227435 = element(a2_91315, i_91318); (num(t227435) - num(element(a2_91315, (i_91318 - 1.0)))); }) : 0.0), d_91320); double v_91323 = f15694(d_91320, (((i_91318 + 2.0) <= n3_91317) ? ({ Value t227436 = element(a2_91315, (i_91318 + 2.0)); (num(t227436) - num(element(a2_91315, (i_91318 + 1.0)))); }) : d_91320));
return add(element(a2_91315, i_91318), Value((f3_91319 * (u_91322 + (f3_91319 * ((((3.0 * d_91320) - (2.0 * u_91322)) - v_91323) + (f3_91319 * ((u_91322 + v_91323) - (2.0 * d_91320)))))))));
}
// db 138045
Value w15699(const Call& c) { (void)c;     Value x_91340 = c[0]; 
return Value(Jpow(10.0, (num(x_91340) / 20.0)));
}
// chatter 138610
Value w15738(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_91441 = c[0]; 
Value n3_91442 = get(self, NM(921), SITE(144348)); Value W8_91443 = get(self, NM(1023), SITE(144349)); Value S37_91444 = get(self, NM(3450), SITE(144350));
if (truthy(({ const Value t228169 = ({ const Value t228168 = ({ const Value t228167 = ({ const bool t228166 = less(get(t_91441, NM(2233), SITE(144351)), Value(0.0), 1); t228166 ? Value(t228166) : lengthOf(get(self, NM(1342), SITE(144352)), SITE(144353)); }); truthy(t228167) ? t228167 : lengthOf(get(self, NM(424), SITE(144354)), SITE(144355)); }); truthy(t228168) ? t228168 : Value(less(get(self, NM(3454), SITE(144356)), Value(0.2), 1)); }); truthy(t228169) ? t228169 : get(self, NM(2083), SITE(144357)); }))) {
{
(void)({ const Value t228170 = add(get(self, NM(104), SITE(144358)), Value(2.0)); set(self, NM(3460), t228170, SITE(144359)); t228170; });
return undefined;
}
}
double step4_91445 = ({ double t228173 = ({ double t228172 = (9.0 + (16.0 * num(({ const Value t228171 = self; invoke(t228171, NM(1251), SITE(144360), nullptr, uint32_t(0)); })))); (t228172 / num(add(Value(0.35), get(self, NM(3449), SITE(144361))))); }); (t228173 * (1.0 + (num(get(n3_91442, NM(3461), SITE(144362))) * 0.55))); });
(void)({ const Value t228174 = add(get(self, NM(104), SITE(144363)), Value(step4_91445)); set(self, NM(3460), t228174, SITE(144364)); t228174; });
if (({ Value t228175 = get(n3_91442, NM(3461), SITE(144365)); less(t228175, Value((2.0 + (5.0 * num(get(self, NM(3449), SITE(144366)))))), 1); })) {
return undefined;
}
if (((((less(W8_91443, Value(0.5), 3) && (({ Value t228176 = get(self, NM(104), SITE(144367)); (num(t228176) - num(get(n3_91442, NM(3462), SITE(144368)))); }) > 55.0)) && !truthy(get(get(n3_91442, NM(2295), SITE(144369)), NM(503), SITE(144370)))) && (({ Value t228177 = get(self, NM(311), SITE(144371)); (num(t228177) - num(get(get(self, NM(3080), SITE(144372)), NM(3459), SITE(144373)))); }) > 3.0)) && less(S37_91444, Value(1.0), 1))) {
{
(void)({ const double t228178 = 1.0; set(get(n3_91442, NM(2295), SITE(144374)), NM(503), Value(t228178), SITE(144375)); t228178; });
(void)({ Value t228180 = get(self, NM(3080), SITE(144377)); ({ const Value t228179 = get(self, NM(311), SITE(144376)); set(t228180, NM(3459), t228179, SITE(144378)); t228179; }); });
({ const Value t228181 = n3_91442; const Value t228183 = get(t228181, NM(3461), SITE(144379)); const double t228184 = (num(t228183) + 1.0); set(t228181, NM(3461), Value(t228184), SITE(144380)); t228184; });
return ({ const Value t228185 = self; ({ const Value t228186[] = {Value(0.0), TX(13771), made(SHAPE(2193), {Value(0.3)})}; invoke(t228185, NM(871), SITE(144381), t228186, uint32_t(3)); }); });
}
}
Value bag2_91446 = listed({TX(13763), TX(13763), TX(722), TX(722), TX(13778), TX(935), TX(503), TX(965)});
if (less(W8_91443, Value(0.3), 1)) {
(void)({ const Value t228187 = bag2_91446; ({ const Value t228188[] = {TX(1211), TX(13760), TX(782)}; invoke(t228187, NM(5), SITE(144382), t228188, uint32_t(3)); }); });
}
if (less(W8_91443, Value(0.6), 1)) {
(void)({ const Value t228189 = bag2_91446; ({ const Value t228190[] = {TX(309), TX(13773), TX(1211)}; invoke(t228189, NM(5), SITE(144383), t228190, uint32_t(3)); }); });
}
({ const Value t228191 = n3_91442; const Value t228193 = get(t228191, NM(3461), SITE(144384)); const double t228194 = (num(t228193) + 1.0); set(t228191, NM(3461), Value(t228194), SITE(144385)); t228194; });
(void)({ const Value t228195 = self; ({ const Value t228196[] = {Value(0.0), element(bag2_91446, double(i32(({ Value t228198 = ({ const Value t228197 = self; invoke(t228197, NM(1251), SITE(144386), nullptr, uint32_t(0)); }); (num(t228198) * num(lengthOf(bag2_91446, SITE(144387)))); })) | i32(0.0))), made(SHAPE(2203), {Value(0.0), Value(true)})}; invoke(t228195, NM(871), SITE(144388), t228196, uint32_t(3)); }); });
return undefined;
}
// mild 139079
Value w15810(const Call& c) { Globals& G = *now_; (void)c;     Value e_91676 = c[0]; 
return ({ const Value t228992[] = {get(e_91676, NM(84), SITE(145160)), Value(11.0), Value(17.0)}; call(G.up3_4198, undefined, t228992, uint32_t(3)); });
}
// function 139092
Value w15820(const Call& c) { (void)c;     Value e_91688 = c[0]; 
return Value((({ double t229076 = ({ Value t229073 = ({ Value t229070 = ({ const Value t229066 = e_91688; ({ const Value t229067[] = {TX(40)}; invoke(t229066, NM(6), SITE(145197), t229067, uint32_t(1)); }); }); add(t229070, Value((0.5 * num(({ const Value t229068 = e_91688; ({ const Value t229069[] = {Value(700.0)}; invoke(t229068, NM(183), SITE(145198), t229069, uint32_t(1)); }); }))))); }); (num(t229073) * num(({ const Value t229071 = e_91688; ({ const Value t229072[] = {Value((-3.0)), Value(2.0)}; invoke(t229071, NM(357), SITE(145199), t229072, uint32_t(2)); }); }))); }); (t229076 * num(({ const Value t229074 = e_91688; ({ const Value t229075[] = {Value(45.0), Value(265.0)}; invoke(t229074, NM(374), SITE(145200), t229075, uint32_t(2)); }); }))); }) * 0.8));
}
// function 139283
Value w16000(const Call& c) { (void)c;     Value e_91868 = c[0]; 
return Value(((equal(get(e_91868, NM(398), SITE(145832)), TX(144)) || equal(get(e_91868, NM(398), SITE(145833)), TX(1767))) ? 1.0 : (equal(get(e_91868, NM(398), SITE(145831)), TX(1401)) ? 0.5 : (equal(get(e_91868, NM(398), SITE(145830)), TX(646)) ? 0.8 : (truthy(get(e_91868, NM(398), SITE(145829))) ? 0.3 : 0.0)))));
}
// function 139418
Value w16075(const Call& c) { (void)c;     Value e_91951 = c[0]; 
return Value((({ double t230781 = ({ Value t230778 = ({ const Value t230774 = e_91951; ({ const Value t230775[] = {TX(1744)}; invoke(t230774, NM(6), SITE(146019), t230775, uint32_t(1)); }); }); (num(t230778) * num(({ const Value t230776 = e_91951; ({ const Value t230777[] = {Value((-2.0)), Value(4.0)}; invoke(t230776, NM(357), SITE(146020), t230777, uint32_t(2)); }); }))); }); (t230781 * num(add(Value(0.35), ({ const Value t230779 = e_91951; ({ const Value t230780[] = {Value(60.0), Value(215.0)}; invoke(t230779, NM(374), SITE(146021), t230780, uint32_t(2)); }); })))); }) * 1.7));
}
// function 139443
Value w16098(const Call& c) { (void)c;     Value e_91974 = c[0]; 
return Value((({ Value t230930 = ({ Value t230926 = ({ Value t230925 = get(e_91974, NM(300), SITE(146097)); add(t230925, Value((0.9 * num(get(e_91974, NM(3535), SITE(146098)))))); }); add(t230926, Value((0.5 * num(get(e_91974, NM(3534), SITE(146099)))))); }); (num(t230930) * num(({ const Value t230929 = ({ const Value t230927 = e_91974; ({ const Value t230928[] = {TX(79), TX(1729), TX(7718), TX(192)}; invoke(t230927, NM(6), SITE(146100), t230928, uint32_t(4)); }); }); truthy(t230929) ? t230929 : Value(0.2); }))); }) * 1.2));
}
// function 139464
Value w16118(const Call& c) { (void)c;     Value e_91994 = c[0]; 
return Value((({ Value t231043 = ({ const Value t231039 = e_91994; ({ const Value t231040[] = {TX(3220), TX(175), TX(40), TX(7879)}; invoke(t231039, NM(6), SITE(146170), t231040, uint32_t(4)); }); }); (num(t231043) * num(({ Value t231042 = ({ Value t231041 = get(e_91994, NM(3534), SITE(146171)); add(t231041, get(e_91994, NM(3535), SITE(146172))); }); add(t231042, Value((0.25 * num(get(e_91994, NM(231), SITE(146173)))))); }))); }) * 0.35));
}
// function 139502
Value w16154(const Call& c) { (void)c;     Value e_92030 = c[0]; 
return Value((truthy(({ const Value t231310 = e_92030; ({ const Value t231311[] = {TX(143)}; invoke(t231310, NM(6), SITE(146318), t231311, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// function 139507
Value w16169(const Call& c) { Globals& G = *now_; (void)c;     Value e_92045 = c[0]; 
return Value(({ double t231422 = ({ double t231419 = ({ double t231418 = ({ double t231415 = ({ Value t231412 = ({ const Value t231409 = e_92045; ({ const Value t231410[] = {Value(198.0), Value(258.0), Value(8.0)}; invoke(t231409, NM(374), SITE(146372), t231410, uint32_t(3)); }); }); (num(t231412) * num(({ const Value t231411[] = {get(e_92045, NM(84), SITE(146373)), Value(23.0), Value(28.0)}; call(G.up4_4220, undefined, t231411, uint32_t(3)); }))); }); (t231415 * num(({ const Value t231413 = e_92045; ({ const Value t231414[] = {Value(2.0), Value(12.0)}; invoke(t231413, NM(357), SITE(146374), t231414, uint32_t(2)); }); }))); }); (t231418 * num(({ const Value t231416 = e_92045; ({ const Value t231417[] = {TX(1836), TX(175), TX(40)}; invoke(t231416, NM(6), SITE(146375), t231417, uint32_t(3)); }); }))); }); (t231419 * (equal(get(e_92045, NM(355), SITE(146376)), TX(13827)) ? 0.3 : 1.0)); }); (t231422 * num(({ const Value t231420 = e_92045; ({ const Value t231421[] = {Value(41.0)}; invoke(t231420, NM(24), SITE(146377), t231421, uint32_t(1)); }); }))); }));
}
// between 139556
Value w16181(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t231515 = listOf(c[0]); Value a2_92059 = element(t231515, 0.0); Value b_92060 = element(t231515, 1.0); 
return add(a2_92059, Value(({ double t231517 = (num(b_92060) - num(a2_92059)); (t231517 * num(({ const Value t231516 = self; invoke(t231516, NM(1251), SITE(146457), nullptr, uint32_t(0)); }))); })));
}
// worth 139713
Value w16199(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_92122 = c[0]; 
Value V3_92123 = element(G.VOX_4226, v_92122); Value e_92124 = get(self, NM(599), SITE(146706)); Value m3_92125 = element(V3_92123, 7.0);
if ((!truthy(({ const Value t231812 = element(V3_92123, 0.0); ({ const Value t231813[] = {get(e_92124, NM(63), SITE(146707))}; invoke(t231812, NM(249), SITE(146708), t231813, uint32_t(1)); }); })) || !truthy(lengthOf(({ const Value t231814 = self; ({ const Value t231815[] = {v_92122}; invoke(t231814, NM(3558), SITE(146709), t231815, uint32_t(1)); }); }), SITE(146710))))) {
return Value(0.0);
}
Value w_92126 = ({ const Value t231816 = V3_92123; const Value t231817 = element(t231816, Value(6.0)); ({ const Value t231818[] = {e_92124}; call(t231817, t231816, t231818, uint32_t(1)); }); });
if (!less(w_92126, Value(0.015), 1)) {
return Value(0.0);
}
Value wet6_92127 = ({ const Value t231819[] = {Value((num(get(e_92124, NM(83), SITE(146711))) * 2.2))}; call(G.lim4_4219, undefined, t231819, uint32_t(1)); });
(void)(w_92126 = Value(({ Value t231821 = w_92126; (num(t231821) * (1.0 - (num(wet6_92127) * (1.0 - num(({ const Value t231820 = get(m3_92125, NM(83), SITE(146712)); !t231820.none() ? t231820 : Value(1.0); })))))); })));
if (less(get(e_92124, NM(209), SITE(146713)), Value(0.2), 1)) {
(void)(w_92126 = Value((num(w_92126) * 0.35)));
}
if (truthy(({ const Value t231822 = get(e_92124, NM(3548), SITE(146714)); !truthy(t231822) ? t231822 : Value(equal(get(m3_92125, NM(3559), SITE(146715)), Value(1.0))); }))) {
(void)(w_92126 = Value((num(w_92126) * 0.35)));
}
(void)(w_92126 = Value(({ Value t231825 = w_92126; (num(t231825) * (1.0 - ({ Value t231824 = ({ const Value t231823[] = {Value(((num(get(e_92124, NM(245), SITE(146716))) - 7.0) / 6.0))}; call(G.lim4_4219, undefined, t231823, uint32_t(1)); }); (num(t231824) * (truthy(get(m3_92125, NM(3559), SITE(146717))) ? 0.95 : 0.4)); }))); })));
return Value(Jmax(0.0, num(w_92126)));
}
// function 140489
Value w16292(const Call& c) { (void)c;     Value p_92510 = c[0]; 
return Value(!equal(get(p_92510, NM(2042), SITE(148046)), TX(197)));
}
// out9 141195
Value w16366(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g2_92825 = c[0]; 
return ({ ({ const Value t234277 = g2_92825; ({ const Value t234278[] = {get(self, NM(2095), SITE(149067))}; invoke(t234277, NM(3506), SITE(149068), t234278, uint32_t(1)); }); }); (g2_92825); });
}
// function 141431
Value w16391(const Call& c) { (void)c;   const Value c2_92902 = c.fn->held_()[0]; const Value b_92905 = c.fn->held_()[1];  Value ok2_92913 = c[0]; Value no_92914 = c[1]; 
Value p_92915 = ({ const Value t234593 = c2_92902; ({ const Value t234594[] = {b_92905, ok2_92913, no_92914}; invoke(t234593, NM(3517), SITE(149400), t234594, uint32_t(3)); }); });
(void)({ Value t234596; t234596 = ({ const Value t234597 = p_92915; if (t234597.none()) goto L234595; const Value t234598 = get(t234597, NM(1201), SITE(149401)); if (t234598.none()) goto L234595; ({ const Value t234599[] = {ok2_92913, no_92914}; call(t234598, t234597, t234599, uint32_t(2)); }); }); L234595: t234596; });
return undefined;
}
// function 142531
Value w16529(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value r_93446 = c[0]; Value i_93447 = c[1]; 
return listed({r_93446, element(get(self, NM(1800), SITE(150735)), i_93447)});
}
// function 143434
Value w16608(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const Value c2_93841 = c.fn->held_()[0]; const Value I2_93893 = c.fn->held_()[1]; const double w_93892 = num(c.fn->held_()[2]); const Value now4_93858 = c.fn->held_()[3]; const double W1_93894 = num(c.fn->held_()[4]); const double H1_93895 = num(c.fn->held_()[5]);  Value px3_93899 = c[0]; Value py2_93900 = c[1]; Value k__93901 = c[2]; Value die2_93902 = c[3]; 
return ({ const Value t237648 = c2_93841; ({ const Value t237649[] = {I2_93893, Value((num(k__93901) * w_93892)), Value(((f3712(now4_93858, die2_93902, ({ const Value t237650 = get(self, NM(2226), SITE(151967)); truthy(t237650) ? t237650 : Value(0.0); })) * 2.0) * w_93892)), Value(w_93892), Value((2.0 * w_93892)), Value((num(px3_93899) - (W1_93894 / 2.0))), Value((num(py2_93900) - H1_93895)), Value(W1_93894), Value(H1_93895)}; invoke(t237648, NM(164), SITE(151968), t237649, uint32_t(9)); }); });
}
// horn 144755
Value w16748(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_94577 = c[0]; 
if (truthy(({ const Value t239315 = ({ const Value t239314 = on13_94577; !truthy(t239314) ? t239314 : Value(!truthy(get(self, NM(2360), SITE(153617)))); }); !truthy(t239315) ? t239315 : get(self, NM(101), SITE(153618)); }))) {
(void)({ Value t239316 = get(self, NM(101), SITE(153619)); f1920(t239316, (truthy(get(self, NM(189), SITE(153620))) ? 1.0 : 0.0)); });
}
(void)({ const bool t239317 = !!truthy(on13_94577); set(self, NM(2360), Value(t239317), SITE(153621)); t239317; });
return undefined;
}
// send 145847
Value w16866(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95040 = c[0]; Value w_95041 = c[1]; 
(void)({ const Value t240848 = s2_95040; set(self, NM(64), t240848, SITE(155281)); t240848; });
(void)({ const Value t240849 = w_95041; set(self, NM(30), t240849, SITE(155282)); t240849; });
const Value t240850 = listOf(get(self, NM(2381), SITE(155283))); Value a2_95042 = element(t240850, 0.0); Value b_95043 = element(t240850, 1.0); bool quiet3_95044 = (less(s2_95040, Value(0.03), 0) && less(w_95041, Value(0.03), 0)); Value n3_95045 = ({ const Value t240851 = global(NM(1010), SITE(155284)); invoke(t240851, NM(921), SITE(155285), nullptr, uint32_t(0)); });
if (((quiet3_95044 && !truthy(a2_95042)) && !truthy(b_95043))) {
return undefined;
}
bool moved2_95046 = ((std::fabs((num(s2_95040) - num(a2_95042))) > 0.04) || (std::fabs((num(w_95041) - num(b_95043))) > 0.04));
if ((quiet3_95044 ? false : ((num(n3_95045) - num(get(self, NM(117), SITE(155286)))) < (moved2_95046 ? 45.0 : 130.0)))) {
return undefined;
}
(void)({ const Value t240852 = n3_95045; set(self, NM(117), t240852, SITE(155287)); t240852; });
(void)({ const Value t240853 = (quiet3_95044 ? listed({Value(0.0), Value(0.0)}) : listed({s2_95040, w_95041})); set(self, NM(2381), t240853, SITE(155288)); t240853; });
if (truthy(get(self, NM(3402), SITE(155289)))) {
{
{ try {
(void)({ const Value t240855 = get(self, NM(3402), SITE(155290)); ({ const Value t240856[] = {listed({(quiet3_95044 ? Value(0.0) : s2_95040), (quiet3_95044 ? Value(0.0) : w_95041)})}; invoke(t240855, NM(2393), SITE(155291), t240856, uint32_t(1)); }); });
}
 catch (Thrown& t240854) { (void)t240854; 
} }
return undefined;
}
}
Value m3_95047 = ({ Value t240858; t240858 = ({ const Value t240860 = ({ const Value t240859 = get(self, NM(718), SITE(155292)); invoke(t240859, NM(332), SITE(155293), nullptr, uint32_t(0)); }); if (t240860.none()) goto L240857; get(t240860, NM(3719), SITE(155294)); }); L240857: t240858; });
{ try {
if (quiet3_95044) {
(void)({ Value t240863; t240863 = ({ const Value t240866 = ({ const Value t240864 = m3_95047; if (t240864.none()) goto L240862; const Value t240865 = get(t240864, NM(2958), SITE(155295)); if (t240865.none()) goto L240862; call(t240865, t240864, nullptr, uint32_t(0)); }); if (t240866.none()) goto L240862; const Value t240867 = get(t240866, NM(2404), SITE(155296)); if (t240867.none()) goto L240862; ({ const Value t240868[] = {Value(function(w16867, "", 0, {}, 2))}; call(t240867, t240866, t240868, uint32_t(1)); }); }); L240862: t240863; });
} else {
(void)({ Value t240870; t240870 = ({ const Value t240874 = ({ const Value t240871 = m3_95047; if (t240871.none()) goto L240869; const Value t240872 = get(t240871, NM(3720), SITE(155297)); if (t240872.none()) goto L240869; ({ const Value t240873[] = {TX(14128), made(SHAPE(2363), {Value(190.0), s2_95040, w_95041})}; call(t240872, t240871, t240873, uint32_t(2)); }); }); if (t240874.none()) goto L240869; const Value t240875 = get(t240874, NM(2404), SITE(155298)); if (t240875.none()) goto L240869; ({ const Value t240876[] = {Value(function(w16868, "", 0, {}, 2))}; call(t240875, t240874, t240876, uint32_t(1)); }); }); L240869: t240870; });
}
}
 catch (Thrown& t240861) { (void)t240861; 
} }
return undefined;
}
// ask 146542
Value w16895(const Call& c) { (void)c;      
return listed({TX(26), listed({listed({TX(8509), TX(14203), TX(14204)}), listed({TX(14205), TX(14206), TX(14207)})})});
}
// tease 146720
Value w16950(const Call& c) { (void)c;      
return TX(14411);
}
// lines 146885
Value w17003(const Call& c) { (void)c;      
return listed({listed({TX(2438), TX(14195), TX(150)}), listed({TX(26), TX(14625)}), listed({TX(2438), TX(14626), TX(13244)})});
}
// log 147027
Value w17044(const Call& c) { (void)c;      
return TX(14797);
}
// then 147063
Value w17050(const Call& c) { (void)c;     Value x_95219 = c[0]; Value k_95220 = c[1]; 
return ({ Arr* t240987 = array(3); spread(t240987, (equal(get(get(x_95219, NM(768), SITE(155473)), NM(149), SITE(155474)), TX(2467)) ? listed({listed({TX(14162), TX(14833), TX(14462)})}) : (equal(k_95220, TX(14828)) ? listed({listed({TX(14162), TX(14834), TX(14462)})}) : listed({listed({TX(14162), TX(14835), TX(14462)})})))); t240987->push(listed({TX(1383), TX(14836)})); t240987->push(listed({TX(26), TX(14837)})); Value{t240987}; });
}
// function 147320
Value w17119(const Call& c) { (void)c;     Value x_95290 = c[0]; 
return get(get(x_95290, NM(166), SITE(155618)), NM(1936), SITE(155619));
}
// ours2 147684
Value w17165(const Call& c) { Globals& G = *now_; (void)c;     Value i_95364 = c[0]; Value lent2_95365 = c[1]; 
return ({ const Value t241117 = ({ const bool t241115 = !truthy(lent2_95365); !t241115 ? Value(t241115) : ({ const Value t241114[] = {i_95364}; call(G.given_4419, undefined, t241114, uint32_t(1)); }); }); truthy(t241117) ? t241117 : ({ const Value t241116[] = {i_95364}; call(G.carName_4418, undefined, t241116, uint32_t(1)); }); });
}
// function 148389
Value w17287(const Call& c) { (void)c;     Value x_95590 = c[0]; Value y_95591 = c[1]; 
return Value((num(x_95590) - num(y_95591)));
}
// ok 148436
Value w17291(const Call& c) { (void)c;     Value s2_95597 = c[0]; 
return ({ const Value t241569 = get(s2_95597, NM(1376), SITE(156012)); ({ const Value t241570[] = {Value(function(w17292, "", 1, {}, 2))}; invoke(t241569, NM(8), SITE(156013), t241570, uint32_t(1)); }); });
}
// function 149047
Value w17434(const Call& c) { Globals& G = *now_; (void)c;     Value c3_95850 = c[0]; 
return Value((less(get(get(c3_95850, NM(1669), SITE(156795)), NM(37), SITE(156796)), Value(40.0), 1) && equal(get(({ Value t242638 = G.CARS4_4412; element(t242638, get(c3_95850, NM(92), SITE(156797))); }), NM(9), SITE(156798)), TX(2496))));
}
// noRoof 149516
Value w17490(const Call& c) { Globals& G = *now_; (void)c;     Value i_95969 = c[0]; 
return ({ const Value t242914 = ({ const Value t242912 = ({ const Value t242906 = listed({TX(2928), TX(1276)}); ({ const Value t242907[] = {({ Value t242909; t242909 = ({ const Value t242910 = element(G.CARS4_4412, i_95969); if (t242910.none()) goto L242908; get(t242910, NM(9), SITE(157051)); }); L242908: t242909; })}; invoke(t242906, NM(249), SITE(157052), t242907, uint32_t(1)); }); }); truthy(t242912) ? t242912 : Value(equal(({ const Value t242911[] = {i_95969}; call(G.bodyOf_161, undefined, t242911, uint32_t(1)); }), Value(15.0))); }); truthy(t242914) ? t242914 : Value(equal(({ const Value t242913[] = {i_95969}; call(G.bodyOf_161, undefined, t242913, uint32_t(1)); }), Value(22.0))); });
}
// event 150471
Value w17551(const Call& c) { Globals& G = *now_; (void)c;     Value s2_96089 = c[0]; Value key7_96090 = c[1]; 
Value q2_96091 = f4880(s2_96089, key7_96090);
if (!truthy(q2_96091)) {
return ({ const Value t243220 = G.V2_4631; ({ const Value t243221[] = {s2_96089}; invoke(t243220, NM(1849), SITE(157425), t243221, uint32_t(1)); }); });
}
Value refs_96092 = ({ Arr* t243222 = array(3); spread(t243222, ({ const Value t243223 = get(s2_96089, NM(1376), SITE(157426)); ({ const Value t243224[] = {Value(function(w17552, "", 1, {}, 2))}; invoke(t243223, NM(41), SITE(157427), t243224, uint32_t(1)); }); })); spread(t243222, (truthy(get(s2_96089, NM(1977), SITE(157428))) ? listed({TX(3176)}) : Value(array()))); spread(t243222, ({ const Value t243225 = get(s2_96089, NM(1983), SITE(157429)); ({ const Value t243226[] = {Value(function(w17553, "", 2, {}, 2))}; invoke(t243225, NM(41), SITE(157430), t243226, uint32_t(1)); }); })); Value{t243222}; }); Value g_96093 = Value(array());
if (truthy(get(q2_96091, NM(892), SITE(157431)))) {
(void)({ const Value t243227 = g_96093; ({ const Value t243228[] = {made(SHAPE(2405), {get(q2_96091, NM(892), SITE(157432)), TX(26), listed({({ const Value t243229[] = {glue({TX(15447), ({ const Value t243230[] = {get(q2_96091, NM(892), SITE(157433))}; call(G.carName_4418, undefined, t243230, uint32_t(1)); })}), listed({TX(15448), key7_96090, TX(3201)}), made(SHAPE(2406), {TX(15449), Value(true)})}; call(G.ch_4625, undefined, t243229, uint32_t(3)); })})})}; invoke(t243227, NM(5), SITE(157434), t243228, uint32_t(1)); }); });
}
if (truthy(get(q2_96091, NM(201), SITE(157435)))) {
{
Value r_96097 = ({ Value t243231 = G.RIVALS_4455; element(t243231, get(get(q2_96091, NM(201), SITE(157436)), NM(1732), SITE(157437))); }); Value m3_96098 = ({ Value t243232 = get(s2_96089, NM(1900), SITE(157438)); element(t243232, get(get(q2_96091, NM(201), SITE(157439)), NM(1732), SITE(157440))); }); double k_96099 = num(element(({ const Value t243233 = key7_96090; ({ const Value t243234[] = {TX(103)}; invoke(t243233, NM(45), SITE(157441), t243234, uint32_t(1)); }); }), 1.0));
(void)({ const Value t243235 = g_96093; ({ const Value t243236[] = {made(SHAPE(2407), {get(r_96097, NM(97), SITE(157442)), glue({get(r_96097, NM(97), SITE(157443)), TX(2756), ({ const Value t243237[] = {get(r_96097, NM(92), SITE(157444))}; call(G.carName_4418, undefined, t243237, uint32_t(1)); })}), glue({get(r_96097, NM(204), SITE(157445)), TX(15450), ({ const Value t243238[] = {r_96097}; call(G.his_4464, undefined, t243238, uint32_t(1)); }), TX(15451), ({ const Value t243239[] = {get(get(q2_96091, NM(201), SITE(157446)), NM(2038), SITE(157447))}; call(G.sec5_4403, undefined, t243239, uint32_t(1)); }), TX(15452), (truthy(get(m3_96098, NM(1107), SITE(157457))) ? glue({TX(15453), ({ const Value t243240[] = {(({ Value t243246 = get(m3_96098, NM(1107), SITE(157454)); less(t243246, Value((num(element(get(({ Value t243245 = G.T3_4417; element(t243245, get(r_96097, NM(92), SITE(157455))); }), NM(1807), SITE(157456)), 0.0)) * 1.3)), 1); }) ? Value(({ double t243244 = ({ Value t243242 = get(m3_96098, NM(1107), SITE(157448)); (num(t243242) * num(element(get(({ Value t243241 = G.T3_4417; element(t243241, get(r_96097, NM(92), SITE(157449))); }), NM(1807), SITE(157450)), 0.0))); }); (t243244 / num(element(get(({ Value t243243 = G.T3_4417; element(t243243, get(r_96097, NM(92), SITE(157451))); }), NM(1807), SITE(157452)), 2.0))); })) : get(m3_96098, NM(1107), SITE(157453)))}; call(G.sec5_4403, undefined, t243240, uint32_t(1)); }), TX(2700)}) : TX(26)), TX(190), (truthy(({ Value t243247 = get(m3_96098, NM(30), SITE(157461)); add(t243247, get(m3_96098, NM(168), SITE(157462))); })) ? glue({TX(15454), get(m3_96098, NM(168), SITE(157458)), TX(2756), (equal(get(r_96097, NM(3735), SITE(157459)), TX(1337)) ? TX(15092) : TX(15093)), TX(190), get(m3_96098, NM(30), SITE(157460)), TX(2700)}) : TX(15455)), (truthy(get(m3_96098, NM(1995), SITE(157466))) ? add(({ Value t243253 = add(add(TX(190), ({ const Value t243248[] = {({ const Value t243249[] = {r_96097}; call(G.he_4463, undefined, t243249, uint32_t(1)); })}; call(G.cap3_4465, undefined, t243248, uint32_t(1)); })), TX(15456)); add(t243253, ({ const Value t243250[] = {Value(({ Value t243252 = element(get(({ Value t243251 = G.T3_4417; element(t243251, get(r_96097, NM(92), SITE(157463))); }), NM(1807), SITE(157464)), 0.0); (num(t243252) * num(get(r_96097, NM(835), SITE(157465)))); }))}; call(G.sec5_4403, undefined, t243250, uint32_t(1)); })); }), TX(2700)) : TX(26)), (truthy(get(get(q2_96091, NM(201), SITE(157469)), NM(1168), SITE(157470))) ? add(add(TX(15457), get(get(q2_96091, NM(201), SITE(157467)), NM(1168), SITE(157468))), TX(15458)) : TX(26))}), get(r_96097, NM(92), SITE(157471)), ({ Arr* t243254 = array(3); t243254->push(({ const Value t243255[] = {TX(15459), listed({TX(14309), Value(k_96099), TX(2649)}), made(SHAPE(702), {TX(15460), (less(get(get(q2_96091, NM(201), SITE(157472)), NM(1914), SITE(157473)), Value(2.0), 3) ? TX(15461) : TX(26))})}; call(G.ch_4625, undefined, t243255, uint32_t(3)); })); spread(t243254, (truthy(get(get(q2_96091, NM(201), SITE(157479)), NM(788), SITE(157480))) ? Value(array()) : listed({({ const Value t243256[] = {TX(15462), listed({TX(14309), Value(k_96099), TX(15463)}), made(SHAPE(769), {(less(get(get(q2_96091, NM(201), SITE(157477)), NM(1914), SITE(157478)), Value(2.0), 3) ? TX(15461) : (({ double t243257 = (num(get(get(q2_96091, NM(201), SITE(157474)), NM(2017), SITE(157475))) * 2.0); less(Value(t243257), get(m3_96098, NM(1969), SITE(157476)), 1); }) ? TX(15355) : TX(26)))})}; call(G.ch_4625, undefined, t243256, uint32_t(3)); })}))); t243254->push(({ const Value t243258[] = {TX(15464), listed({TX(2682), Value(k_96099)})}; call(G.ch_4625, undefined, t243258, uint32_t(2)); })); Value{t243254}; })})}; invoke(t243235, NM(5), SITE(157481), t243236, uint32_t(1)); }); });
}
}
for (Walk t243259((truthy(get(q2_96091, NM(892), SITE(157482))) ? Value(array()) : refs_96092)); t243259.next();) { Value ref_96100 = t243259.now();
{
Value m3_96101 = f4888(s2_96089, key7_96090, ref_96100);
if (truthy(({ const bool t243262 = !truthy(get(m3_96101, NM(912), SITE(157483))); t243262 ? Value(t243262) : ({ const Value t243260 = regex(TX(15465), ""); ({ const Value t243261[] = {get(m3_96101, NM(835), SITE(157484))}; invoke(t243260, NM(196), SITE(157485), t243261, uint32_t(1)); }); }); }))) {
continue;
}
Value c2_96102 = get(m3_96101, NM(912), SITE(157486)); bool own__96103 = (!truthy(get(c2_96102, NM(1901), SITE(157487))) && !truthy(get(m3_96101, NM(2044), SITE(157488)))); Value l_96104 = ({ const Value t243263[] = {c2_96102, get(q2_96091, NM(1321), SITE(157489)), get(q2_96091, NM(342), SITE(157490))}; call(G.lastRuns_4498, undefined, t243263, uint32_t(3)); }); Value txt_96105 = glue({(truthy(get(m3_96101, NM(2044), SITE(157496))) ? glue({get(({ Value t243264 = G.RIVALS_4455; element(t243264, get(get(m3_96101, NM(2044), SITE(157491)), NM(1732), SITE(157492))); }), NM(97), SITE(157493)), TX(15466), ({ const Value t243265[] = {get(get(m3_96101, NM(2044), SITE(157494)), NM(1978), SITE(157495))}; call(G.money_4401, undefined, t243265, uint32_t(1)); }), TX(15467)}) : TX(26)), TX(15468), ({ const Value t243266[] = {({ const Value t243267[] = {c2_96102, get(q2_96091, NM(1321), SITE(157497)), get(q2_96091, NM(342), SITE(157498))}; call(G.expected_4499, undefined, t243267, uint32_t(3)); })}; call(G.sec5_4403, undefined, t243266, uint32_t(1)); }), (less(lengthOf(l_96104, SITE(157499)), Value(2.0), 0) ? TX(15469) : TX(26)), TX(15470), ({ const Value t243268[] = {get(c2_96102, NM(1840), SITE(157500))}; call(G.cond_4624, undefined, t243268, uint32_t(1)); }), TX(2756), ({ const Value t243270 = get(({ Value t243269 = G.TYRES2_4426; element(t243269, get(get(c2_96102, NM(1669), SITE(157501)), NM(9), SITE(157502))); }), NM(18), SITE(157503)); invoke(t243270, NM(1930), SITE(157504), nullptr, uint32_t(0)); }), TX(15471), Value(Jround(num(get(get(c2_96102, NM(1669), SITE(157505)), NM(37), SITE(157506))))), TX(15472), (truthy(({ const Value t243272 = get(q2_96091, NM(201), SITE(157511)); !truthy(t243272) ? t243272 : get(get(q2_96091, NM(201), SITE(157512)), NM(914), SITE(157513)); })) ? glue({TX(190), (less(get(get(q2_96091, NM(201), SITE(157507)), NM(914), SITE(157508)), Value(0.0), 1) ? TX(15473) : TX(15474)), TX(190), ({ const Value t243271[] = {Value(std::fabs(num(get(get(q2_96091, NM(201), SITE(157509)), NM(914), SITE(157510)))))}; call(G.sec5_4403, undefined, t243271, uint32_t(1)); }), TX(3299)}) : TX(26))}); Value ch__96106 = Value(array());
Value fee_96107 = (truthy(get(m3_96101, NM(2044), SITE(157515))) ? Value(0.0) : get(m3_96101, NM(2045), SITE(157514))); Value r_96108 = Value(toStr(ref_96100));
if (!truthy(get(m3_96101, NM(2046), SITE(157516)))) {
(void)({ const Value t243273 = ch__96106; ({ const Value t243274[] = {({ const Value t243275[] = {(truthy(({ const bool t243276 = equal(get(q2_96091, NM(231), SITE(157517)), TX(2865)); !t243276 ? Value(t243276) : get(q2_96091, NM(201), SITE(157518)); })) ? TX(15475) : TX(13737)), listed({TX(15448), key7_96090, r_96108}), made(SHAPE(2408), {fee_96107, get(m3_96101, NM(835), SITE(157519)), Value((equal(get(q2_96091, NM(231), SITE(157520)), TX(2865)) ? 1.0 : 0.0)), Value(true), (truthy(get(q2_96091, NM(201), SITE(157526))) ? (truthy(get(get(q2_96091, NM(201), SITE(157523)), NM(788), SITE(157524))) ? TX(15476) : glue({TX(15477), ({ const Value t243277[] = {get(get(q2_96091, NM(201), SITE(157521)), NM(2017), SITE(157522))}; call(G.money_4401, undefined, t243277, uint32_t(1)); }), TX(2700)})) : ({ const Value t243278[] = {get(m3_96101, NM(511), SITE(157525))}; call(G.partsText_4596, undefined, t243278, uint32_t(1)); }))})}; call(G.ch_4625, undefined, t243275, uint32_t(3)); })}; invoke(t243273, NM(5), SITE(157527), t243274, uint32_t(1)); }); });
}
if ((((own__96103 && !truthy(get(q2_96091, NM(201), SITE(157528)))) && !equal(get(q2_96091, NM(9), SITE(157529)), TX(3118))) && !truthy(({ const Value t243279 = regex(TX(15478), ""); ({ const Value t243280[] = {get(m3_96101, NM(835), SITE(157530))}; invoke(t243279, NM(196), SITE(157531), t243280, uint32_t(1)); }); })))) {
(void)({ const Value t243281 = ch__96106; ({ const Value t243282[] = {({ const Value t243283[] = {TX(15479), listed({TX(15448), key7_96090, r_96108, Value(1.0)}), made(SHAPE(2409), {add(fee_96107, ({ const Value t243284[] = {s2_96089, c2_96102}; call(G.premiumOf_4587, undefined, t243284, uint32_t(2)); })), get(m3_96101, NM(2046), SITE(157532)), ({ const Value t243287 = get(m3_96101, NM(835), SITE(157533)); truthy(t243287) ? t243287 : (({ Value t243286 = get(s2_96089, NM(1980), SITE(157534)); less(t243286, ({ const Value t243285[] = {s2_96089}; call(G.stamp2_4502, undefined, t243285, uint32_t(1)); }), 1); }) ? TX(3199) : TX(26)); }), glue({({ const Value t243288[] = {({ Arr* t243289 = array(2); spread(t243289, get(m3_96101, NM(511), SITE(157535))); t243289->push(listed({TX(15480), ({ const Value t243290[] = {s2_96089, c2_96102}; call(G.premiumOf_4587, undefined, t243290, uint32_t(2)); })})); Value{t243289}; })}; call(G.partsText_4596, undefined, t243288, uint32_t(1)); }), TX(2661), (truthy(get(m3_96101, NM(2046), SITE(157536))) ? TX(15481) : TX(26)), TX(15482), ({ const Value t243291[] = {({ const Value t243292[] = {s2_96089, c2_96102}; call(G.riskOf_4588, undefined, t243292, uint32_t(2)); })}; call(G.money_4401, undefined, t243291, uint32_t(1)); }), TX(15483)})})}; call(G.ch_4625, undefined, t243283, uint32_t(3)); })}; invoke(t243281, NM(5), SITE(157537), t243282, uint32_t(1)); }); });
}
for (Walk t243293((truthy(({ const Value t243294 = regex(TX(3514), ""); ({ const Value t243295[] = {get(m3_96101, NM(835), SITE(157539))}; invoke(t243294, NM(196), SITE(157540), t243295, uint32_t(1)); }); })) ? get(m3_96101, NM(1835), SITE(157538)) : Value(array()))); t243293.next();) { Value k_96109 = t243293.now();
(void)({ const Value t243296 = ch__96106; ({ const Value t243297[] = {({ const Value t243298[] = {get(element(G.GEAR_4504, k_96109), NM(18), SITE(157541)), listed({TX(2599), k_96109, get(c2_96102, NM(1), SITE(157542))}), made(SHAPE(2410), {get(element(G.GEAR_4504, k_96109), NM(457), SITE(157543)), ({ const Value t243299 = get(element(G.GEAR_4504, k_96109), NM(1908), SITE(157544)); truthy(t243299) ? t243299 : Value(0.0); }), glue({TX(15484), get(element(G.GEAR_4504, k_96109), NM(2005), SITE(157545)), TX(2700)})})}; call(G.ch_4625, undefined, t243298, uint32_t(3)); })}; invoke(t243296, NM(5), SITE(157546), t243297, uint32_t(1)); }); });
}
(void)({ const Value t243300 = g_96093; ({ const Value t243301[] = {made(SHAPE(2411), {get(c2_96102, NM(92), SITE(157547)), ({ const Value t243302[] = {c2_96102}; call(G.coatOf_4481, undefined, t243302, uint32_t(1)); }), get(c2_96102, NM(1), SITE(157548)), ({ const Value t243303[] = {get(c2_96102, NM(92), SITE(157549))}; call(G.ours2_4421, undefined, t243303, uint32_t(1)); }), add(txt_96105, (truthy(({ const Value t243304[] = {s2_96089, q2_96091, c2_96102}; call(G.isThere_4594, undefined, t243304, uint32_t(3)); })) ? TX(15485) : TX(26))), ch__96106})}; invoke(t243300, NM(5), SITE(157550), t243301, uint32_t(1)); }); });
}
}
if (truthy(get(q2_96091, NM(1431), SITE(157551)))) {
{
for (Walk t243305(get(s2_96089, NM(1376), SITE(157552))); t243305.next();) { Value c2_96110 = t243305.now();
if (truthy(({ const Value t243310 = ({ const Value t243308 = ({ const Value t243306[] = {get(c2_96110, NM(92), SITE(157553))}; call(G.roadable_4478, undefined, t243306, uint32_t(1)); }); !truthy(t243308) ? t243308 : ({ const Value t243307[] = {s2_96089, c2_96110}; call(G.ready6_4500, undefined, t243307, uint32_t(2)); }); }); !truthy(t243310) ? t243310 : Value(!truthy(({ const Value t243309[] = {s2_96089, q2_96091, c2_96110}; call(G.isThere_4594, undefined, t243309, uint32_t(3)); }))); }))) {
(void)({ Value t243312; t243312 = ({ const Value t243316 = ({ const Value t243315 = ({ const Value t243313 = g_96093; ({ const Value t243314[] = {Value(function(w17554, "", 1, {c2_96110}, 2))}; invoke(t243313, NM(332), SITE(157554), t243314, uint32_t(1)); }); }); if (t243315.none()) goto L243311; get(t243315, NM(1902), SITE(157555)); }); ({ const Value t243317[] = {made(SHAPE(2412), {TX(15486), get(c2_96110, NM(1), SITE(157556)), get(q2_96091, NM(1431), SITE(157557)), Value(1.0), glue({({ const Value t243318[] = {Value((num(get(q2_96091, NM(1480), SITE(157558))) * 2.0))}; call(G.kms_4623, undefined, t243318, uint32_t(1)); }), TX(15487), ({ const Value t243319[] = {({ const Value t243320[] = {s2_96089, c2_96110, Value((num(get(q2_96091, NM(1480), SITE(157559))) * 2.0)), get(q2_96091, NM(1431), SITE(157560))}; call(G.fuelBill_4542, undefined, t243320, uint32_t(4)); })}; call(G.money_4401, undefined, t243319, uint32_t(1)); }), TX(15488), ({ const Value t243321[] = {Value(6.0)}; call(G.kms_4623, undefined, t243321, uint32_t(1)); }), TX(15489)}), (truthy(get(s2_96089, NM(1908), SITE(157561))) ? TX(26) : TX(2828))})}; invoke(t243316, NM(5), SITE(157562), t243317, uint32_t(1)); }); }); L243311: t243312; });
}
}
}
}
if ((!truthy(lengthOf(g_96093, SITE(157563))) || (!truthy(lengthOf(refs_96092, SITE(157564))) && !truthy(get(q2_96091, NM(892), SITE(157565)))))) {
(void)({ const Value t243322 = g_96093; ({ const Value t243323[] = {made(SHAPE(692), {TX(15490), TX(15491), listed({({ const Value t243324[] = {TX(1919), listed({TX(3491)})}; call(G.go_4626, undefined, t243324, uint32_t(2)); }), ({ const Value t243325[] = {TX(15492), listed({TX(3491)})}; call(G.go_4626, undefined, t243325, uint32_t(2)); })})})}; invoke(t243322, NM(5), SITE(157566), t243323, uint32_t(1)); }); });
}
return made(SHAPE(2413), {TX(3516), get(q2_96091, NM(18), SITE(157567)), get(q2_96091, NM(231), SITE(157568)), ({ const Value t243327 = glue({get(q2_96091, NM(60), SITE(157569)), TX(190), ({ const Value t243326[] = {q2_96091, s2_96089}; call(G.paid_4630, undefined, t243326, uint32_t(2)); })}); invoke(t243327, NM(1038), SITE(157570), nullptr, uint32_t(0)); }), listed({listed({TX(15493), (truthy(get(q2_96091, NM(1968), SITE(157572))) ? ({ const Value t243328[] = {get(q2_96091, NM(1968), SITE(157571))}; call(G.money_4401, undefined, t243328, uint32_t(1)); }) : TX(196))}), listed({TX(3508), ({ const Value t243329[] = {get(s2_96089, NM(866), SITE(157573))}; call(G.money_4401, undefined, t243329, uint32_t(1)); })})}), g_96093});
}
// function 150534
Value w17569(const Call& c) { Globals& G = *now_; (void)c;     Value x_96154 = c[0]; 
return get(({ Value t243592 = G.FAULTS_4428; element(t243592, get(x_96154, NM(166), SITE(157805))); }), NM(889), SITE(157806));
}
// function 150547
Value w17587(const Call& c) { (void)c;     Value x_96182 = c[0]; 
return element(x_96182, 1.0);
}
// function 150567
Value w17607(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_96192 = c.fn->held_()[0]; const Value j_96209 = c.fn->held_()[1];  const Value t243977 = c[0]; needObject(t243977); Value h4_96215 = get(t243977, NM(167), SITE(158152)); Value q2_96216 = get(t243977, NM(529), SITE(158153)); 
return ({ const Value t243978[] = {get(element(G.HANDS_4436, h4_96215), NM(18), SITE(158154)), listed({TX(616), get(c2_96192, NM(1), SITE(158155)), j_96209, h4_96215}), made(SHAPE(701), {get(q2_96216, NM(505), SITE(158156)), get(q2_96216, NM(1908), SITE(158157)), Value(1.0), get(q2_96216, NM(835), SITE(158158)), (equal(h4_96215, TX(2781)) ? glue({get(q2_96216, NM(1908), SITE(158159)), TX(2851), (less(get(q2_96216, NM(1908), SITE(158160)), Value(1.0), 1) ? TX(484) : TX(26)), TX(15687), Value(Jround((num(get(q2_96216, NM(898), SITE(158161))) * 100.0))), TX(15688)}) : glue({get(element(G.HANDS_4436, h4_96215), NM(204), SITE(158162)), (less(get(q2_96216, NM(1913), SITE(158163)), Value(1.0), 1) ? TX(15689) : TX(26))}))})}; call(G.ch_4625, undefined, t243978, uint32_t(3)); });
}
// function 150670
Value w17674(const Call& c) { Globals& G = *now_; (void)c;     Value m3_96329 = c[0]; 
return (G.LANDS6_4636 = ({ const Value t244317 = get(m3_96329, NM(3770), SITE(158533)); truthy(t244317) ? t244317 : Value(array()); }));
}
// function 151000
Value w17730(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value host4_96497 = c.fn->held_()[0]; const Value S37_96496 = c.fn->held_()[1]; const Value car3_96493 = c.fn->held_()[2]; const Value broke_96494 = c.fn->held_()[3];   
Value t2_96500 = get(host4_96497, NM(921), SITE(159245));
if ((({ Value t244830 = get(S37_96496, NM(2272), SITE(159246)); equal(t244830, get(car3_96493, NM(92), SITE(159247))); }) && (less(get(t2_96500, NM(1840), SITE(159248)), Value(0.0), 2) || less(get(t2_96500, NM(1860), SITE(159249)), Value(0.0), 2)))) {
{
(void)({ const Value t244831[] = {get(self, NM(179), SITE(159251))}; call(global(NM(2289), SITE(159250)), undefined, t244831, uint32_t(1)); });
(void)({ const Value t244832[] = {Value(function(w17731, "", 0, {S37_96496, broke_96494}, 2)), Value(2600.0)}; call(global(NM(1012), SITE(159252)), undefined, t244832, uint32_t(2)); });
}
}
return undefined;
}
// drawing 151666
Value w17792(const Call& c) { Globals& G = *now_; (void)c;      
return G.drawing_4679;
}
// function 152054
Value w17823(const Call& c) { (void)c;     Value c2_96734 = c[0]; 
return ({ const Value t245432 = get(c2_96734, NM(1472), SITE(159839)); ({ const Value t245433[] = {get(c2_96734, NM(0), SITE(159840))}; invoke(t245432, NM(1949), SITE(159841), t245433, uint32_t(1)); }); });
}
// act 152250
Value w17877(const Call& c) { Globals& G = *now_; (void)c;      
return G.act3_6514;
}
// on4 152409
Value w17913(const Call& c) { (void)c;     Value t_96862 = c[0]; Value a2_96863 = c[1]; Value b_96864 = c[2]; 
return Value((less(t_96862, a2_96863, 3) && less(t_96862, b_96864, 0)));
}
// mixc12 152942
Value w17952(const Call& c) { (void)c;     Value a2_96991 = c[0]; Value b_96992 = c[1]; Value u_96993 = c[2]; 
return ({ const Value t246084 = a2_96991; ({ const Value t246085[] = {Value(function(w17953, "", 2, {b_96992, u_96993}, 2))}; invoke(t246084, NM(41), SITE(160286), t246085, uint32_t(1)); }); });
}
// blockAt 153112
Value w17990(const Call& c) { (void)c;     Value p_97084 = c[0]; Value hook_97085 = c[1]; Value t246296 = c[2]; if (t246296.undef()) t246296 = Value(0.0); Value a2_97086 = t246296; Value t246297 = c[3]; if (t246297.undef()) t246297 = Value(0.0); Value t_97087 = t246297; Value t246298 = c[4]; if (t246298.undef()) t246298 = Value(0.0); Value pull2_97088 = t246298; Value t246299 = c[5]; if (t246299.undef()) t246299 = Value(1.0); Value side7_97089 = t246299; 
for (Walk t246300(listed({Value((-0.07)), Value(0.07)})); t246300.next();) { Value d_97090 = t246300.now();
(void)({ const Value t246301 = p_97084; ({ const Value t246302[] = {d_97090, Value(0.035), Value(0.035), TX(1608)}; invoke(t246301, NM(94), SITE(160492), t246302, uint32_t(4)); }); });
}
(void)({ const Value t246303 = p_97084; ({ const Value t246304[] = {Value((-0.1)), Value((-0.06)), Value(0.2), Value(0.06), TX(3836)}; invoke(t246303, NM(108), SITE(160493), t246304, uint32_t(5)); }); });
(void)({ const Value t246305 = p_97084; ({ const Value t246306[] = {Value(0.0), Value(0.0), Value(function(w17991, "", 1, {hook_97085, t_97087, pull2_97088, side7_97089}, 2)), a2_97086}; invoke(t246305, NM(410), SITE(160494), t246306, uint32_t(4)); }); });
return undefined;
}
// function 154921
Value w18257(const Call& c) { Globals& G = *now_; (void)c;     Value c2_97659 = c[0]; 
const Value t247894 = c2_97659; needObject(t247894); Value P14_97660 = get(t247894, NM(614), SITE(161688)); Value w_97661 = ({ const Value t247895[] = {TX(2781), get(P14_97660, NM(426), SITE(161689))}; construct(G.Way2_4691, t247895, uint32_t(2)); }); double x_97662 = (num(get(P14_97660, NM(110), SITE(161690))) - 0.7);
(void)({ const Value t247898 = ({ const Value t247896 = w_97661; ({ const Value t247897[] = {add(get(P14_97660, NM(168), SITE(161691)), Value(0.1)), Value(1.1)}; invoke(t247896, NM(900), SITE(161692), t247897, uint32_t(2)); }); }); ({ const Value t247899[] = {Value(1.0)}; invoke(t247898, NM(625), SITE(161693), t247899, uint32_t(1)); }); });
Value t0_97663 = get(w_97661, NM(104), SITE(161694));
(void)({ const Value t247916 = ({ const Value t247914 = ({ const Value t247912 = ({ const Value t247910 = ({ const Value t247908 = ({ const Value t247906 = ({ const Value t247904 = ({ const Value t247902 = ({ const Value t247900 = w_97661; ({ const Value t247901[] = {TX(917), Value(1.1)}; invoke(t247900, NM(904), SITE(161695), t247901, uint32_t(2)); }); }); ({ const Value t247903[] = {Value(x_97662), Value(1.2)}; invoke(t247902, NM(900), SITE(161696), t247903, uint32_t(2)); }); }); ({ const Value t247905[] = {Value(1.0)}; invoke(t247904, NM(625), SITE(161697), t247905, uint32_t(1)); }); }); ({ const Value t247907[] = {TX(1106), Value(1.2)}; invoke(t247906, NM(904), SITE(161698), t247907, uint32_t(2)); }); }); ({ const Value t247909[] = {TX(1050), Value(3.8), made(SHAPE(863), {made(SHAPE(912), {listed({Value(0.42), Value((-0.24))})})})}; invoke(t247908, NM(904), SITE(161699), t247909, uint32_t(3)); }); }); ({ const Value t247911[] = {TX(753), Value(1.4)}; invoke(t247910, NM(904), SITE(161700), t247911, uint32_t(2)); }); }); ({ const Value t247913[] = {TX(783), Value(2.0)}; invoke(t247912, NM(904), SITE(161701), t247913, uint32_t(2)); }); }); ({ const Value t247915[] = {get(P14_97660, NM(426), SITE(161702)), Value(1.1)}; invoke(t247914, NM(900), SITE(161703), t247915, uint32_t(2)); }); }); invoke(t247916, NM(65), SITE(161704), nullptr, uint32_t(0)); });
return made(SHAPE(2487), {get(w_97661, NM(104), SITE(161705)), Value(array()), listed({listed({add(t0_97663, Value((M_PI / 9.0))), TX(16196), Value((-5.0)), Value(0.45)})}), Value(function(w18258, "at", 1, {t0_97663, w_97661, P14_97660}, 2))});
}
// function 154981
Value w18279(const Call& c) { (void)c;      
return Value(1.0);
}
// function 155205
Value w18306(const Call& c) { (void)c;   const bool truck3_97749 = truthy(c.fn->held_()[0]); const Value shop2_97737 = c.fn->held_()[1];  Value p2_97776 = c[0]; 
(void)({ const Value t248283 = p2_97776; ({ const Value t248284[] = {Value(1.18), Value(0.0), Value(function(w18307, "", 1, {Value(truck3_97749), shop2_97737}, 2))}; invoke(t248283, NM(410), SITE(161908), t248284, uint32_t(3)); }); });
if (equal(get(get(shop2_97737, NM(529), SITE(161909)), NM(1878), SITE(161910)), TX(2555))) {
{
(void)({ const Value t248285 = p2_97776; ({ const Value t248286[] = {Value((-2.05)), Value(0.0), Value(function(w18310, "", 1, {}, 2))}; invoke(t248285, NM(410), SITE(161911), t248286, uint32_t(3)); }); });
(void)({ const Value t248287 = p2_97776; ({ const Value t248288[] = {Value((-1.62)), Value(0.0), Value(function(w18311, "", 1, {}, 2))}; invoke(t248287, NM(410), SITE(161912), t248288, uint32_t(3)); }); });
}
} else {
if (equal(get(get(shop2_97737, NM(529), SITE(161913)), NM(1878), SITE(161914)), TX(4250))) {
(void)({ const Value t248289 = p2_97776; ({ const Value t248290[] = {Value((-1.95)), Value(0.0), Value(function(w18312, "", 1, {}, 2))}; invoke(t248289, NM(410), SITE(161915), t248290, uint32_t(3)); }); });
} else {
if (!truck3_97749) {
(void)({ const Value t248291 = p2_97776; ({ const Value t248292[] = {Value((-1.95)), Value(0.0), Value(function(w18313, "", 1, {}, 2))}; invoke(t248291, NM(410), SITE(161916), t248292, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 155219
Value w18309(const Call& c) { (void)c;     Value p4_97779 = c[0]; 
(void)({ const Value t248323 = p4_97779; ({ const Value t248324[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.2), TX(16248)}; invoke(t248323, NM(108), SITE(161933), t248324, uint32_t(5)); }); });
for (Walk t248325(listed({listed({Value((-0.03)), Value(0.03)}), listed({Value(0.02), Value(0.02)}), listed({Value(0.03), Value(0.07)}), listed({Value((-0.02)), Value(0.09)})})); t248325.next();) { const Value t248326 = listOf(t248325.now()); Value a2_97780 = element(t248326, 0.0); Value b_97781 = element(t248326, 1.0);
(void)({ const Value t248327 = p4_97779; ({ const Value t248328[] = {a2_97780, b_97781, Value(0.018), TX(1644)}; invoke(t248327, NM(94), SITE(161934), t248328, uint32_t(4)); }); });
}
(void)({ const Value t248329 = p4_97779; ({ const Value t248330[] = {TX(4301), Value(0.0), Value(0.12), Value(0.04), TX(1693)}; invoke(t248329, NM(104), SITE(161935), t248330, uint32_t(5)); }); });
return undefined;
}
// function 155369
Value w18334(const Call& c) { Globals& G = *now_; (void)c;     Value p2_97849 = c[0]; 
return ({ const Value t248516[] = {p2_97849, Value(0.8)}; call(G.shadesOn_4857, undefined, t248516, uint32_t(2)); });
}
// no 155533
Value w18370(const Call& c) { (void)c;     Value d_97974 = c[0]; 
return made(SHAPE(2519), {TX(16300), listed({({ Obj* t248807 = object(6); copyInto(t248807, d_97974); t248807->put(NM(398), TX(2186)); t248807->put(NM(911), TX(3221)); t248807->put(NM(82), Value(18.6)); t248807->put(NM(468), Value(0.0)); t248807->put(NM(871), Value(function(w18371, "play", 1, {}, 0))); Value{t248807}; })})});
}
// play 155540
Value w18379(const Call& c) { Globals& G = *now_; (void)c;   const Value d_97984 = c.fn->held_()[0];  Value c2_97986 = c[0]; 
return ({ const Value t248836 = (equal(get(d_97984, NM(117), SITE(162242)), TX(2555)) ? G.smells_6537 : (equal(get(d_97984, NM(117), SITE(162241)), TX(4250)) ? G.loses_6539 : G.stops_6534)); ({ const Value t248837[] = {c2_97986, d_97984}; call(t248836, undefined, t248837, uint32_t(2)); }); });
}
// function 155830
Value w18410(const Call& c) { Globals& G = *now_; (void)c;   const Value t_98063 = c.fn->held_()[0];  Value p2_98064 = c[0]; 
(void)({ const Value t248973 = p2_98064; ({ const Value t248974[] = {Value((-0.035)), Value(0.0), Value(0.05), Value(0.036), TX(6860), G.INK14_4849, Value(0.004)}; invoke(t248973, NM(599), SITE(162314), t248974, uint32_t(7)); }); });
(void)({ const Value t248975 = p2_98064; ({ const Value t248976[] = {Value((-0.028)), Value(0.004), Value(0.036), Value(0.025), TX(16324), Value(0.0)}; invoke(t248975, NM(599), SITE(162315), t248976, uint32_t(6)); }); });
{ double n3_98065 = 0.0;
for (; (n3_98065 < 2.0); (n3_98065 = (n3_98065 + 1.0))) {
(void)({ const Value t248978 = p2_98064; ({ const Value t248979[] = {glue({TX(1626), Value(((-0.04) + (n3_98065 * 0.03))), TX(16325)}), Value(0.0), glue({TX(16326), Value((0.45 + (0.2 * std::sin(({ double t248980 = (num(t_98063) * 5.0); (t248980 + n3_98065); }))))), TX(76)}), Value(0.006)}; invoke(t248978, NM(768), SITE(162316), t248979, uint32_t(4)); }); });
} }
return undefined;
}
// function 157147
Value w18494(const Call& c) { Globals& G = *now_; (void)c;   const Value G15_98271 = c.fn->held_()[0]; const double x_98283 = num(c.fn->held_()[1]); const Value a2_98273 = c.fn->held_()[2]; const Value r_98272 = c.fn->held_()[3]; const Value c2_98269 = c.fn->held_()[4];  Value p2_98287 = c[0]; 
return ({ const Value t249350[] = {p2_98287, get(G15_98271, NM(92), SITE(162606)), get(G15_98271, NM(518), SITE(162607)), Value(((-(x_98283 - num(a2_98273))) / num(r_98272))), get(c2_98269, NM(1003), SITE(162608))}; call(G.wheel3_1344, undefined, t249350, uint32_t(5)); });
}
// constructor 158145
Value w18664(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_98746 = c[0]; Value t250678 = c[1]; if (t250678.undef()) t250678 = Value(object()); Value host4_98747 = t250678; 
(void)({ const Value t250680 = (truthy(el2_98746) ? ({ const Value t250679[] = {el2_98746}; construct(G.Surface_131, t250679, uint32_t(1)); }) : null); set(self, NM(64), t250680, SITE(163765)); t250680; });
(void)({ const Value t250681 = host4_98747; set(self, NM(2135), t250681, SITE(163766)); t250681; });
(void)({ const Value t250687 = ({ const Value t250686 = ({ Value t250683; t250683 = ({ const Value t250684 = host4_98747; const Value t250685 = get(t250684, NM(544), SITE(163767)); if (t250685.none()) goto L250682; call(t250685, t250684, nullptr, uint32_t(0)); }); L250682: t250683; }); truthy(t250686) ? t250686 : Value(object()); }); set(self, NM(2434), t250687, SITE(163768)); t250687; });
(void)({ const double t250688 = 0.0; set(self, NM(104), Value(t250688), SITE(163769)); t250688; });
(void)({ const Value t250689 = made(SHAPE(2564), {Value(1.0), Value(0.0), Value(0.0)}); set(self, NM(1327), t250689, SITE(163770)); t250689; });
(void)({ const Value t250690 = null; set(self, NM(484), t250690, SITE(163771)); t250690; });
(void)({ const Value t250691 = construct(G.ShopCar_4669, nullptr, uint32_t(0)); set(self, NM(912), t250691, SITE(163772)); t250691; });
(void)({ const Value t250692 = construct(G.Hall_4676, nullptr, uint32_t(0)); set(self, NM(1564), t250692, SITE(163773)); t250692; });
(void)({ const Value t250693 = Value(object()); set(self, NM(1308), t250693, SITE(163774)); t250693; });
(void)({ const Value t250694 = null; set(self, NM(1989), t250694, SITE(163775)); t250694; });
(void)({ const Value t250695 = null; set(self, NM(398), t250695, SITE(163776)); t250695; });
(void)({ const double t250696 = 2.0; set(self, NM(2322), Value(t250696), SITE(163777)); t250696; });
(void)({ const Value t250697 = Value(object()); set(self, NM(3845), t250697, SITE(163778)); t250697; });
(void)({ const double t250698 = 0.0; set(self, NM(3460), Value(t250698), SITE(163779)); t250698; });
return self;
}
// ends 158243
Value w18675(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value cut3_98772 = c[0]; 
Value r_98773 = get(self, NM(311), SITE(163947)); Value w_98774 = ({ const Value t250844[] = {get(self, NM(398), SITE(163948))}; call(G.HOST_4981, undefined, t250844, uint32_t(1)); });
if (truthy(get(r_98773, NM(914), SITE(163949)))) {
(void)({ Value t250846; t250846 = ({ const Value t250847 = get(r_98773, NM(94), SITE(163950)); const Value t250848 = get(t250847, NM(1840), SITE(163951)); if (t250848.none()) goto L250845; ({ const Value t250849[] = {Value(false)}; call(t250848, t250847, t250849, uint32_t(1)); }); }); L250845: t250846; });
}
if (truthy(({ const Value t250850 = get(r_98773, NM(37), SITE(163952)); !truthy(t250850) ? t250850 : get(self, NM(2322), SITE(163953)); }))) {
{
(void)({ const Value t250851 = null; set(self, NM(311), t250851, SITE(163954)); t250851; });
(void)({ const Value t250856 = made(SHAPE(2568), {Value(3.4), Value(0.0), Value(1.0), listed({listed({Value(0.3), TX(2785), ({ const Value t250855 = ({ Value t250854 = ({ const Value t250853 = get(self, NM(2434), SITE(163957)); Value t250852 = get(t250853, NM(1989), SITE(163955)); if (!truthy(t250852)) { t250852 = Value(object()); set(t250853, NM(1989), t250852, SITE(163956)); } t250852; }); f5657(t250854, TX(2785), TX(35), get(get(self, NM(150), SITE(163958)), NM(97), SITE(163959)), undefined); }); truthy(t250855) ? t250855 : TX(16383); })})}), Value(array()), Value(function(w18676, "view", 0, {self}, 2)), Value(function(w18677, "at", 1, {self}, 2))}); set(self, NM(2061), t250856, SITE(163960)); t250856; });
}
} else {
{
(void)({ const Value t250857 = null; set(self, NM(2061), t250857, SITE(163961)); t250857; });
Value l_98778 = (truthy(get(r_98773, NM(356), SITE(163967))) ? null : ({ Value t250860 = ({ const Value t250859 = get(self, NM(2434), SITE(163964)); Value t250858 = get(t250859, NM(1989), SITE(163962)); if (!truthy(t250858)) { t250858 = Value(object()); set(t250859, NM(1989), t250858, SITE(163963)); } t250858; }); f5657(t250860, w_98774, TX(3230), get(get(self, NM(150), SITE(163965)), NM(97), SITE(163966)), undefined); }));
if (truthy(({ const Value t250861 = l_98778; !truthy(t250861) ? t250861 : Value(!truthy(cut3_98772)); }))) {
(void)({ const Value t250862 = self; ({ const Value t250863[] = {w_98774, l_98778, Value(0.3)}; invoke(t250862, NM(3811), SITE(163968), t250863, uint32_t(3)); }); });
}
}
}
(void)({ const Value t250864 = get(self, NM(104), SITE(163969)); set(self, NM(3460), t250864, SITE(163970)); t250864; });
(void)({ const Value t250865 = self; invoke(t250865, NM(54), SITE(163971), nullptr, uint32_t(0)); });
(void)({ const Value t250866 = r_98773; invoke(t250866, NM(900), SITE(163972), nullptr, uint32_t(0)); });
return undefined;
}
// function 158640
Value w18744(const Call& c) { (void)c;   const Value S37_98919 = c.fn->held_()[0];  Value m4_98981 = c[0]; 
return ({ const bool t251701 = ({ Value t251697 = get(m4_98981, NM(891), SITE(164788)); equal(t251697, get(S37_98919, NM(891), SITE(164789))); }); t251701 ? Value(t251701) : ({ const bool t251700 = equal(get(S37_98919, NM(891), SITE(164790)), TX(3201)); !t251700 ? Value(t251700) : ({ const Value t251698 = regex(TX(16408), ""); ({ const Value t251699[] = {get(m4_98981, NM(891), SITE(164791))}; invoke(t251698, NM(196), SITE(164792), t251699, uint32_t(1)); }); }); }); });
}
// at14 158709
Value f18755(Value m3_99047, Value y_99048, Value f3_99049, Value p_99038, Value X_99041, Value B12_99044, Value k_99045) { 
return ({ const Value t251864 = p_99038; ({ const Value t251865[] = {({ const Value t251866[] = {m3_99047}; call(X_99041, undefined, t251866, uint32_t(1)); }), Value((num(B12_99044) - (num(y_99048) * num(k_99045)))), f3_99049}; invoke(t251864, NM(6), SITE(164998), t251865, uint32_t(3)); }); });
}
Value w18755(const Call& c) { (void)c; const Value p_99038 = c.fn->held_()[0]; const Value X_99041 = c.fn->held_()[1]; const Value B12_99044 = c.fn->held_()[2]; const Value k_99045 = c.fn->held_()[3]; return Value(f18755(c[0], c[1], c[2], p_99038, X_99041, B12_99044, k_99045)); }
// function 158729
Value w18760(const Call& c) { (void)c;   const Value t_99043 = c.fn->held_()[0];  Value p2_99058 = c[0]; 
(void)({ const Value t251879 = p2_99058; ({ const Value t251880[] = {Value((-0.3)), Value(0.0), Value(0.34), Value(0.075), TX(16412), Value(0.0)}; invoke(t251879, NM(599), SITE(165003), t251880, uint32_t(6)); }); });
(void)({ const Value t251881 = p2_99058; ({ const Value t251882[] = {Value(0.22), Value(0.02), Value(0.3), listed({Value(255.0), Value(224.0), Value(140.0)}), Value(0.5)}; invoke(t251881, NM(288), SITE(165004), t251882, uint32_t(5)); }); });
(void)({ const Value t251883 = p2_99058; ({ const Value t251884[] = {TX(16413), TX(16414)}; invoke(t251883, NM(768), SITE(165005), t251884, uint32_t(2)); }); });
(void)({ const Value t251885 = p2_99058; ({ const Value t251886[] = {Value(0.115), Value((-0.01)), Value(0.014), Value(0.011), TX(16415), Value(0.0)}; invoke(t251885, NM(599), SITE(165006), t251886, uint32_t(6)); }); });
(void)({ const Value t251887 = p2_99058; ({ const Value t251888[] = {Value(0.055), Value(0.055), Value(0.018), TX(3630)}; invoke(t251887, NM(94), SITE(165007), t251888, uint32_t(4)); }); });
double f3_99059 = (std::sin((num(t_99043) * 13.0)) * 0.02);
(void)({ const Value t251889 = p2_99058; ({ const Value t251890[] = {listed({listed({Value(0.05), Value((-0.03))}), listed({Value(0.11), Value(((-0.045) + f3_99059))})}), TX(16415), Value(0.02)}; invoke(t251889, NM(168), SITE(165008), t251890, uint32_t(3)); }); });
return undefined;
}
// function 158756
Value w18767(const Call& c) { Globals& G = *now_; (void)c;   const Value t_99043 = c.fn->held_()[0];  Value p2_99070 = c[0]; 
(void)({ const Value t251904 = p2_99070; ({ const Value t251905[] = {Value(0.35), Value(0.06), Value(0.5), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.3), Value(0.1)}; invoke(t251904, NM(288), SITE(165014), t251905, uint32_t(6)); }); });
(void)({ const Value t251906[] = {p2_99070, made(SHAPE(2585), {t_99043, Value(1.0), Value(1.0)})}; call(G.robot_1390, undefined, t251906, uint32_t(2)); });
return undefined;
}
// sound 158787
Value w18774(const Call& c) { (void)c;   const Value snd_99075 = c.fn->held_()[0];  Value q2_99078 = restArgs(c, 0); 
return ({ const Value t251951 = snd_99075; ({ Arr* t251952 = array(1); spread(t251952, q2_99078); const Value t251952r = invoke(t251951, NM(871), SITE(165051), t251952->a, uint32_t(t251952->n)); keep(t251952); t251952r; }); });
}
// function 159084
Value w18835(const Call& c) { (void)c;     Value p2_99222 = c[0]; 
(void)({ const Value t252358 = p2_99222; ({ const Value t252359[] = {TX(16458), TX(16459)}; invoke(t252358, NM(768), SITE(165438), t252359, uint32_t(2)); }); });
for (Walk t252360(listed({listed({Value(0.42), Value(0.84), Value(0.3), Value(0.1)}), listed({Value(1.1), Value(1.24), Value(1.0), Value(0.1)}), listed({Value(1.92), Value(0.9), Value(2.0), Value(0.1)}), listed({Value(0.7), Value(0.8), Value(0.8), Value(0.06)})})); t252360.next();) { const Value t252361 = listOf(t252360.now()); Value a2_99223 = element(t252361, 0.0); Value b_99224 = element(t252361, 1.0); Value c2_99225 = element(t252361, 2.0); Value d_99226 = element(t252361, 3.0);
(void)({ const Value t252362 = p2_99222; ({ const Value t252363[] = {listed({listed({a2_99223, b_99224}), listed({c2_99225, d_99226})}), TX(15936), Value(0.02)}; invoke(t252362, NM(168), SITE(165439), t252363, uint32_t(3)); }); });
}
(void)({ const Value t252364 = p2_99222; ({ const Value t252365[] = {Value(0.42), Value(0.1), Value(0.2), TX(1693)}; invoke(t252364, NM(94), SITE(165440), t252365, uint32_t(4)); }); });
(void)({ const Value t252366 = p2_99222; ({ const Value t252367[] = {Value(0.42), Value(0.1), Value(0.1), TX(1644)}; invoke(t252366, NM(94), SITE(165441), t252367, uint32_t(4)); }); });
return undefined;
}
// function 159566
Value w18909(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value app_99392 = c.fn->held_()[0];  Value id_99399 = c[0]; 
(void)({ Value t252714 = get(self, NM(2038), SITE(165711)); ({ const Value t252713 = ({ const Value t252712 = ({ Value t252710; t252710 = ({ const Value t252711 = element(G.BY_4929, id_99399); if (t252711.none()) goto L252709; element(t252711, 3.0); }); L252709: t252710; }); truthy(t252712) ? t252712 : TX(26); }); set(t252714, NM(2267), t252713, SITE(165712)); t252713; }); });
(void)({ Value t252716; t252716 = ({ const Value t252717 = app_99392; const Value t252718 = get(t252717, NM(2233), SITE(165713)); if (t252718.none()) goto L252715; ({ const Value t252719[] = {get(self, NM(489), SITE(165714)), id_99399}; call(t252718, t252717, t252719, uint32_t(2)); }); }); L252715: t252716; });
return undefined;
}
// wet5 159707
Value w18938(const Call& c) { Globals& G = *now_; (void)c;     Value p_99467 = c[0]; Value b_99468 = c[1]; Value top2_99469 = c[2]; Value c0_99470 = c[3]; Value c1_99471 = c[4]; Value R3_99472 = c[5]; Value t252919 = c[6]; if (t252919.undef()) t252919 = Value(9.0); Value n3_99473 = t252919; 
(void)({ const Value t252920 = p_99467; ({ const Value t252921[] = {element(b_99468, 0.0), Value(G.DEEP5_5052), Value(({ Value t252922 = element(b_99468, 1.0); (num(t252922) - num(element(b_99468, 0.0))); })), Value((num(top2_99469) - G.DEEP5_5052)), ({ const Value t252923 = p_99467; ({ const Value t252924[] = {Value(0.0), top2_99469, Value(0.0), Value(G.DEEP5_5052), listed({Value(0.0), c0_99470}), listed({Value(1.0), c1_99471})}; invoke(t252923, NM(201), SITE(165876), t252924, uint32_t(6)); }); }), Value(0.0)}; invoke(t252920, NM(108), SITE(165877), t252921, uint32_t(6)); }); });
{ double i_99474 = 0.0;
for (; ({ double t252927 = i_99474; (t252927 < (({ Value t252926 = element(b_99468, 1.0); (num(t252926) - num(element(b_99468, 0.0))); }) * num(n3_99473))); }); (i_99474 = (i_99474 + 1.0))) {
{
double y_99475 = (num(top2_99469) - ({ Value t252928 = call(R3_99472, undefined, nullptr, uint32_t(0)); (num(t252928) * (num(top2_99469) - G.DEEP5_5052)); })); double s2_99476 = (0.5 + ((num(top2_99469) - y_99475) * 0.5));
(void)({ const Value t252929 = p_99467; ({ const Value t252930[] = {({ const Value t252931[] = {element(b_99468, 0.0), element(b_99468, 1.0), call(R3_99472, undefined, nullptr, uint32_t(0))}; call(G.mix34_5046, undefined, t252931, uint32_t(3)); }), Value(y_99475), Value(((0.03 + (0.05 * num(call(R3_99472, undefined, nullptr, uint32_t(0))))) * s2_99476)), Value((0.012 * s2_99476)), (less(call(R3_99472, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(16509) : TX(16510)), Value(0.0)}; invoke(t252929, NM(599), SITE(165878), t252930, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 160090
Value w18984(const Call& c) { Globals& G = *now_; (void)c;   const Value l_99720 = c.fn->held_()[0]; const Value c2_99719 = c.fn->held_()[1];  Value a2_99726 = c[0]; Value n3_99727 = c[1]; 
return add(a2_99726, (truthy(n3_99727) ? Value(({ double t253454 = ({ Value t253452 = get(element(l_99720, n3_99727), NM(200), SITE(166117)); (num(t253452) - num(get(element(l_99720, (num(n3_99727) - 1.0)), NM(200), SITE(166118)))); }); (t253454 * num(({ const Value t253453[] = {get(c2_99719, NM(104), SITE(166119)), Value((num(element(G.LOTS3_5082, n3_99727)) - 0.75)), add(element(G.LOTS3_5082, n3_99727), Value(0.35))}; call(G.st_5048, undefined, t253453, uint32_t(3)); }))); })) : get(element(l_99720, 0.0), NM(200), SITE(166120))));
}
// function 160375
Value w19023(const Call& c) { (void)c;     Value p2_99882 = c[0]; 
(void)({ const Value t253956 = p2_99882; ({ const Value t253957[] = {Value(6.24), Value(0.96), Value(0.5), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.75)}; invoke(t253956, NM(288), SITE(166435), t253957, uint32_t(5)); }); });
(void)({ const Value t253958 = p2_99882; ({ const Value t253959[] = {Value(7.2), Value(0.8), Value(1.3), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.2), Value(0.5)}; invoke(t253958, NM(288), SITE(166436), t253959, uint32_t(6)); }); });
(void)({ const Value t253960 = p2_99882; ({ const Value t253961[] = {Value(0.03), Value(0.87), Value(0.28), listed({Value(255.0), Value(70.0), Value(50.0)}), Value(0.55)}; invoke(t253960, NM(288), SITE(166437), t253961, uint32_t(5)); }); });
return undefined;
}
// outside 160939
Value w19077(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_100098 = c[0]; Value V3_100099 = c[1]; Value t_100100 = c[2]; 
const Value t254710 = self; needObject(t254710); Value x_100101 = get(t254710, NM(0), SITE(167189)); Value L3_100102 = get(t254710, NM(154), SITE(167190)); Value d_100103 = get(t254710, NM(768), SITE(167191)); Value q2_100104 = element(G.PLACES7_5095, id_100098); Value b_100105 = ({ const Value t254711 = self; ({ const Value t254712[] = {id_100098}; invoke(t254711, NM(3884), SITE(167192), t254712, uint32_t(1)); }); }); Value ran2_100106 = (equal(id_100098, TX(2916)) ? get(self, NM(2081), SITE(167193)) : Value(0.0)); Value c2_100107 = made(SHAPE(2624), {t_100100, get(self, NM(811), SITE(167194)), get(L3_100102, NM(150), SITE(167195)), get(self, NM(429), SITE(167196)), d_100103, ({ const bool t254713 = equal(id_100098, get(self, NM(81), SITE(167197))); !t254713 ? Value(t254713) : get(self, NM(3873), SITE(167198)); }), ({ const bool t254714 = (equal(id_100098, TX(2916)) && less(t_100100, Value(G.START3_5072), 1)); !t254714 ? Value(t254714) : get(self, NM(311), SITE(167199)); }), ran2_100106, ((equal(id_100098, TX(2916)) && less(t_100100, Value(G.START3_5072), 1)) ? get(self, NM(3874), SITE(167200)) : null)});
(void)({ const Value t254716 = ({ const Value t254715 = get(c2_100107, NM(311), SITE(167201)); !truthy(t254715) ? t254715 : Value(less(ran2_100106, Value(0.8), 1)); }); set(c2_100107, NM(81), t254716, SITE(167202)); t254716; });
if (equal(id_100098, TX(2916))) {
{
(void)({ const Value t254717 = get(self, NM(912), SITE(167203)); set(c2_100107, NM(912), t254717, SITE(167204)); t254717; });
}
}
if (equal(id_100098, get(self, NM(81), SITE(167205)))) {
(void)({ const Value t254718 = t_100100; set(self, NM(3876), t254718, SITE(167206)); t254718; });
}
Value cam_100108 = ({ const Value t254719 = q2_100104; ({ const Value t254720[] = {c2_100107}; invoke(t254719, NM(1327), SITE(167207), t254720, uint32_t(1)); }); }); double k_100109 = ({ double t254723 = ({ Value t254721 = get(L3_100102, NM(3882), SITE(167208)); (num(t254721) * num(get(cam_100108, NM(88), SITE(167209)))); }); (t254723 * num(({ const Value t254722[] = {get(L3_100102, NM(312), SITE(167210)), Value(1.0), get(get(self, NM(1327), SITE(167211)), NM(834), SITE(167212))}; call(G.mix35_5102, undefined, t254722, uint32_t(3)); }))); }); double X02_100110 = ({ Value t254725 = ({ Value t254724 = get(V3_100099, NM(0), SITE(167213)); add(t254724, Value((num(get(V3_100099, NM(30), SITE(167214))) / 2.0))); }); (num(t254725) - (num(get(cam_100108, NM(0), SITE(167215))) * k_100109)); }); double Y02_100111 = ({ Value t254729 = ({ Value t254726 = get(V3_100099, NM(33), SITE(167216)); add(t254726, get(V3_100099, NM(167), SITE(167217))); }); (num(t254729) - ({ Value t254728 = (truthy(get(self, NM(429), SITE(167222))) ? get(L3_100102, NM(3197), SITE(167218)) : ({ const Value t254727[] = {Value(1.0), get(L3_100102, NM(3197), SITE(167219)), get(get(self, NM(1327), SITE(167220)), NM(834), SITE(167221))}; call(G.mix35_5102, undefined, t254727, uint32_t(3)); })); (num(t254728) * num(get(L3_100102, NM(3882), SITE(167223)))); })); }); double vis_100112 = (num(get(V3_100099, NM(30), SITE(167224))) / k_100109);
(void)({ const Value t254730 = add(get(cam_100108, NM(0), SITE(167225)), Value((vis_100112 / 2.0))); set(c2_100107, NM(172), t254730, SITE(167226)); t254730; });
Value p_100113 = ({ const Value t254731[] = {x_100101, Value(k_100109)}; construct(G.Pen5_5098, t254731, uint32_t(2)); });
(void)({ const Value t254732 = TX(16508); set(x_100101, NM(49), t254732, SITE(167227)); t254732; });
(void)({ const Value t254733 = x_100101; ({ const Value t254734[] = {get(V3_100099, NM(0), SITE(167228)), get(V3_100099, NM(33), SITE(167229)), get(V3_100099, NM(30), SITE(167230)), get(V3_100099, NM(167), SITE(167231))}; invoke(t254733, NM(243), SITE(167232), t254734, uint32_t(4)); }); });
(void)({ const Value t254735 = x_100101; ({ const Value t254736[] = {get(b_100105, NM(110), SITE(167233)), Value((X02_100110 + (num(element(get(b_100105, NM(76), SITE(167234)), 0.0)) * k_100109))), Value((Y02_100111 - (num(get(b_100105, NM(600), SITE(167235))) * k_100109))), Value((({ Value t254737 = element(get(b_100105, NM(76), SITE(167236)), 1.0); (num(t254737) - num(element(get(b_100105, NM(76), SITE(167237)), 0.0))); }) * k_100109)), Value((({ Value t254738 = get(b_100105, NM(600), SITE(167238)); (num(t254738) - num(get(b_100105, NM(1036), SITE(167239)))); }) * k_100109))}; invoke(t254735, NM(164), SITE(167240), t254736, uint32_t(5)); }); });
(void)({ const Value t254739 = p_100113; ({ const Value t254740[] = {Value(X02_100110), Value(Y02_100111), Value(function(w19078, "", 1, {q2_100104, c2_100107}, 2))}; invoke(t254739, NM(6), SITE(167241), t254740, uint32_t(3)); }); });
if (truthy(get(c2_100107, NM(912), SITE(167242)))) {
(void)({ const Value t254741 = get(c2_100107, NM(912), SITE(167243)); set(self, NM(912), t254741, SITE(167244)); t254741; });
}
double n3_100114 = 6.0; double W8_100115 = (std::ceil((num(get(V3_100099, NM(30), SITE(167245))) / n3_100114)) + 3.0); double H6_100116 = (std::ceil((num(get(V3_100099, NM(167), SITE(167246))) / n3_100114)) + 3.0); Value m3_100117 = ({ const Value t254743 = self; Value t254742 = get(t254743, NM(189), SITE(167247)); if (!truthy(t254742)) { t254742 = ({ const Value t254744 = self; ({ const Value t254745[] = {Value(8.0), Value(8.0)}; invoke(t254744, NM(1477), SITE(167249), t254745, uint32_t(2)); }); }); set(t254743, NM(189), t254742, SITE(167248)); } t254742; });
if ((less(get(m3_100117, NM(51), SITE(167250)), Value(W8_100115), 0) || less(get(m3_100117, NM(344), SITE(167251)), Value(H6_100116), 0))) {
{
(void)({ const double t254746 = (W8_100115 + 8.0); set(m3_100117, NM(51), Value(t254746), SITE(167252)); t254746; });
(void)({ const double t254747 = (H6_100116 + 8.0); set(m3_100117, NM(344), Value(t254747), SITE(167253)); t254747; });
}
}
Value y_100118 = ({ const Value t254748 = m3_100117; ({ const Value t254749[] = {TX(311)}; invoke(t254748, NM(605), SITE(167254), t254749, uint32_t(1)); }); });
(void)({ const Value t254750 = TX(99); set(y_100118, NM(281), t254750, SITE(167255)); t254750; });
(void)({ const double t254751 = 1.0; set(y_100118, NM(163), Value(t254751), SITE(167256)); t254751; });
(void)({ const Value t254752 = glue({TX(2389), G.NIGHT3_5050, TX(76)}); set(y_100118, NM(49), t254752, SITE(167257)); t254752; });
(void)({ const Value t254753 = y_100118; ({ const Value t254754[] = {Value(0.0), Value(0.0), Value(W8_100115), Value(H6_100116)}; invoke(t254753, NM(243), SITE(167258), t254754, uint32_t(4)); }); });
(void)({ const Value t254755 = TX(290); set(y_100118, NM(281), t254755, SITE(167259)); t254755; });
for (Walk t254756(({ const Value t254758 = q2_100104; ({ const Value t254759[] = {c2_100107}; invoke(t254758, NM(226), SITE(167260), t254759, uint32_t(1)); }); })); t254756.next();) { const Value t254757 = listOf(t254756.now()); Value a2_100122 = element(t254757, 0.0); Value e_100123 = element(t254757, 1.0); Value rx_100124 = element(t254757, 2.0); Value ry_100125 = element(t254757, 3.0); Value col_100126 = element(t254757, 4.0); Value al_100127 = element(t254757, 5.0);
{ Value i_100128 = al_100127;
for (; less(i_100128, Value(0.005), 1); (void)(i_100128 = Value((num(i_100128) - 1.0)))) {
(void)({ double t254763 = ((({ double t254761 = (X02_100110 + (num(a2_100122) * k_100109)); (t254761 - num(get(V3_100099, NM(0), SITE(167261)))); }) / n3_100114) + 1.0); double t254764 = ((({ double t254762 = (Y02_100111 - (num(e_100123) * k_100109)); (t254762 - num(get(V3_100099, NM(33), SITE(167262)))); }) / n3_100114) + 1.0); double t254765 = ((num(rx_100124) * k_100109) / n3_100114); double t254766 = ((num(ry_100125) * k_100109) / n3_100114); f1710(y_100118, Value(t254763), Value(t254764), Value(t254765), Value(t254766), col_100126, Value(Jmin(1.0, num(i_100128)))); });
} }
}
(void)({ const Value t254767 = TX(1850); set(x_100101, NM(281), t254767, SITE(167263)); t254767; });
(void)({ const Value t254768 = x_100101; ({ const Value t254769[] = {m3_100117, Value(0.0), Value(0.0), Value(W8_100115), Value(H6_100116), Value((num(get(V3_100099, NM(0), SITE(167264))) - n3_100114)), Value((num(get(V3_100099, NM(33), SITE(167265))) - n3_100114)), Value((W8_100115 * n3_100114)), Value((H6_100116 * n3_100114))}; invoke(t254768, NM(164), SITE(167266), t254769, uint32_t(9)); }); });
(void)({ const Value t254770 = TX(99); set(x_100101, NM(281), t254770, SITE(167267)); t254770; });
(void)({ const Value t254771 = p_100113; ({ const Value t254772[] = {Value(X02_100110), Value(Y02_100111), Value(function(w19079, "", 1, {q2_100104, c2_100107}, 2))}; invoke(t254771, NM(6), SITE(167268), t254772, uint32_t(3)); }); });
Value T4_100119 = get(self, NM(811), SITE(167269)); double many4_100120 = Jmin(150.0, (({ Value t254773 = get(V3_100099, NM(30), SITE(167270)); (num(t254773) * num(get(V3_100099, NM(167), SITE(167271)))); }) / 1500.0));
(void)({ const Value t254774 = TX(657); set(x_100101, NM(139), t254774, SITE(167272)); t254774; });
for (Walk t254775(listed({listed({Value(0.0), Value(0.13)}), listed({Value(1.0), Value(0.2)})})); t254775.next();) { const Value t254776 = listOf(t254775.now()); Value near13_100130 = element(t254776, 0.0); Value a2_100131 = element(t254776, 1.0);
{
(void)({ const Value t254777 = glue({TX(16734), a2_100131, TX(76)}); set(x_100101, NM(140), t254777, SITE(167273)); t254777; });
(void)({ const double t254778 = (truthy(near13_100130) ? 1.1 : 0.8); set(x_100101, NM(144), Value(t254778), SITE(167274)); t254778; });
(void)({ const Value t254779 = x_100101; invoke(t254779, NM(141), SITE(167275), nullptr, uint32_t(0)); });
{ double j_100132 = 0.0;
for (; (j_100132 < (many4_100120 / 2.0)); (j_100132 = (j_100132 + 1.0))) {
{
const Value t254783 = listOf(({ double t254781 = (truthy(near13_100130) ? 1.15 : 0.8); double t254782 = j_100132; f48(T4_100119, Value(t254781), Value(t254782), add(Value(21.0), near13_100130)); })); Value u_100133 = element(t254783, 0.0); Value r_100134 = element(t254783, 1.0); double g_100135 = ({ double t254785 = (truthy(near13_100130) ? 26.0 : 15.0); (t254785 * (0.7 + (0.6 * num(({ const Value t254784[] = {Value(2.0)}; call(r_100134, undefined, t254784, uint32_t(1)); }))))); }); double X_100136 = ({ Value t254789 = ({ Value t254788 = get(V3_100099, NM(0), SITE(167276)); add(t254788, Value(({ double t254787 = ((num(({ const Value t254786[] = {Value(1.0)}; call(r_100134, undefined, t254786, uint32_t(1)); })) * 1.1) - 0.02); (t254787 * num(get(V3_100099, NM(30), SITE(167277)))); }))); }); (num(t254789) - (num(u_100133) * 9.0)); }); double Y_100137 = (num(({ Value t254790 = get(V3_100099, NM(33), SITE(167278)); add(t254790, Value((num(u_100133) * num(add(get(V3_100099, NM(167), SITE(167279)), Value(40.0)))))); })) - 20.0);
(void)({ const Value t254791 = x_100101; ({ const Value t254792[] = {Value(X_100136), Value(Y_100137)}; invoke(t254791, NM(148), SITE(167280), t254792, uint32_t(2)); }); });
(void)({ const Value t254793 = x_100101; ({ const Value t254794[] = {Value((X_100136 + (g_100135 * 0.09))), Value((Y_100137 - g_100135))}; invoke(t254793, NM(147), SITE(167281), t254794, uint32_t(2)); }); });
}
} }
(void)({ const Value t254795 = x_100101; invoke(t254795, NM(145), SITE(167282), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t254796 = TX(16735); set(x_100101, NM(140), t254796, SITE(167283)); t254796; });
(void)({ const double t254797 = 0.8; set(x_100101, NM(144), Value(t254797), SITE(167284)); t254797; });
{ double j_100138 = 0.0;
for (; ({ double t254799 = j_100138; (t254799 < (truthy(get(self, NM(429), SITE(167285))) ? 26.0 : 16.0)); }); (j_100138 = (j_100138 + 1.0))) {
{
const Value t254800 = listOf(f48(T4_100119, Value(1.5), Value(j_100138), Value(60.0))); Value u_100139 = element(t254800, 0.0); Value r_100140 = element(t254800, 1.0);
(void)({ const double t254801 = (0.8 * (1.0 - num(u_100139))); set(x_100101, NM(163), Value(t254801), SITE(167286)); t254801; });
(void)({ const Value t254802 = x_100101; invoke(t254802, NM(141), SITE(167287), nullptr, uint32_t(0)); });
double Y_100141 = (Y02_100111 + ({ double t254805 = (0.25 + ({ Value t254804 = ({ const Value t254803[] = {Value(2.0)}; call(r_100140, undefined, t254803, uint32_t(1)); }); (num(t254804) * (num(get(L3_100102, NM(3197), SITE(167288))) - 0.3)); })); (t254805 * num(get(L3_100102, NM(3882), SITE(167289)))); })); double z_100142 = (0.5 + (((Y_100141 - Y02_100111) / num(get(L3_100102, NM(3882), SITE(167290)))) * 0.5));
(void)({ const Value t254806 = x_100101; ({ const Value t254807[] = {({ Value t254810 = get(V3_100099, NM(0), SITE(167291)); add(t254810, Value(({ Value t254809 = ({ const Value t254808[] = {Value(1.0)}; call(r_100140, undefined, t254808, uint32_t(1)); }); (num(t254809) * num(get(V3_100099, NM(30), SITE(167292)))); }))); }), Value(Y_100141), Value(((1.0 + (7.0 * num(u_100139))) * z_100142)), Value(((0.4 + (2.0 * num(u_100139))) * z_100142)), Value(0.0), Value(0.0), G.TAU82_5099}; invoke(t254806, NM(142), SITE(167293), t254807, uint32_t(7)); }); });
(void)({ const Value t254811 = x_100101; invoke(t254811, NM(145), SITE(167294), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t254812 = 1.0; set(x_100101, NM(163), Value(t254812), SITE(167295)); t254812; });
return undefined;
}
// hand7 161062
Value f19088(double u_100204, double l_100205, double w_100206, Value c2_100207, double b_100208, Value p2_100196) { Globals& G = *now_; if (missing(b_100208)) b_100208 = 0.0; 
return ({ const Value t254935 = p2_100196; ({ const Value t254936[] = {listed({listed({Value(((-std::sin((u_100204 * num(G.TAU82_5099)))) * b_100208)), Value(((-std::cos((u_100204 * num(G.TAU82_5099)))) * b_100208))}), listed({Value((std::sin((u_100204 * num(G.TAU82_5099))) * l_100205)), Value((std::cos((u_100204 * num(G.TAU82_5099))) * l_100205))})}), c2_100207, Value(w_100206)}; invoke(t254935, NM(168), SITE(167401), t254936, uint32_t(3)); }); });
}
// note 161204
Value w19109(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100307 = c[0]; Value top2_100308 = c[1]; 
(void)({ const Value t255183 = p_100307; ({ const Value t255184[] = {Value((-0.078)), Value((-0.033)), Value(0.156), Value(0.066), (truthy(top2_100308) ? TX(16783) : TX(16784)), Value(1.0), Value(0.001), Value(0.0008)}; invoke(t255183, NM(108), SITE(167571), t255184, uint32_t(8)); }); });
if (!truthy(top2_100308)) {
return undefined;
}
(void)({ const Value t255185 = p_100307; ({ const Value t255186[] = {Value((-0.072)), Value((-0.028)), Value(0.144), Value(0.056), Value(0.0), TX(16785), Value(0.002), Value(0.0012)}; invoke(t255185, NM(108), SITE(167572), t255186, uint32_t(8)); }); });
(void)({ const Value t255187 = p_100307; ({ const Value t255188[] = {Value(0.0), Value(0.0), Value(0.021), Value(0.023), TX(16786), TX(16787), Value(0.0012)}; invoke(t255187, NM(599), SITE(167573), t255188, uint32_t(7)); }); });
(void)({ const Value t255189 = p_100307; ({ const Value t255190[] = {Value(0.0), Value(0.003), Value(0.009), TX(16788), Value(0.0)}; invoke(t255189, NM(94), SITE(167574), t255190, uint32_t(5)); }); });
(void)({ const Value t255191 = p_100307; ({ const Value t255192[] = {Value(0.0), Value((-0.013)), Value(0.013), Value(0.007), TX(16788), Value(0.0)}; invoke(t255191, NM(599), SITE(167575), t255192, uint32_t(6)); }); });
(void)({ const Value t255193 = p_100307; ({ const Value t255194[] = {TX(5024), Value((-0.05)), Value((-0.008)), Value(0.026), TX(16789)}; invoke(t255193, NM(104), SITE(167576), t255194, uint32_t(5)); }); });
(void)({ const Value t255195 = p_100307; ({ const Value t255196[] = {TX(5024), Value(0.05), Value((-0.008)), Value(0.026), TX(16789)}; invoke(t255195, NM(104), SITE(167577), t255196, uint32_t(5)); }); });
return undefined;
}
// function 161701
Value w19189(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value w_100567 = c.fn->held_()[0]; const Value h4_100568 = c.fn->held_()[1]; const Value i_100562 = c.fn->held_()[2]; const Value what_100560 = c.fn->held_()[3]; const Value size2_100558 = c.fn->held_()[4]; const Value v_100561 = c.fn->held_()[5];  Value p2_100571 = c[0]; 
(void)({ const Value t255807 = p2_100571; ({ const Value t255808[] = {({ Arr* t255809 = array(5); t255809->push(listed({Value(((-num(w_100567)) / 2.0)), Value(0.006)})); t255809->push(listed({Value((num(w_100567) / 2.0)), Value(0.006)})); t255809->push(listed({Value((num(w_100567) / 2.0)), Value(((-num(h4_100568)) + 0.004))})); spread(t255809, ({ const Value t255810 = global(NM(136), SITE(168015)); ({ const Value t255811[] = {made(SHAPE(10), {Value(12.0)}), Value(function(w19190, "", 2, {w_100567, h4_100568}, 2))}; invoke(t255810, NM(80), SITE(168016), t255811, uint32_t(2)); }); })); t255809->push(listed({Value(((-num(w_100567)) / 2.0)), Value(((-num(h4_100568)) + 0.004))})); Value{t255809}; }), ({ Value t255812 = listed({TX(16862), TX(16863), TX(16864)}); element(t255812, Jmod(num(i_100562), 3.0)); }), G.INK19_5125, Value(0.0014)}; invoke(t255807, NM(584), SITE(168017), t255808, uint32_t(4)); }); });
(void)({ const Value t255813 = self; ({ const Value t255814[] = {p2_100571, (equal(what_100560, TX(16860)) ? TX(16865) : ({ const Value t255815 = get(self, NM(768), SITE(168018)); ({ const Value t255816[] = {what_100560}; invoke(t255815, NM(1643), SITE(168019), t255816, uint32_t(1)); }); })), Value(0.0), Value((-0.046)), size2_100558, Value((num(w_100567) * 0.92)), TX(16866), Value(600.0)}; invoke(t255813, NM(60), SITE(168020), t255814, uint32_t(8)); }); });
(void)({ const Value t255817 = self; ({ const Value t255818[] = {p2_100571, ({ Value t255821 = (less(v_100561, Value(0.0), 1) ? TX(4648) : (equal(what_100560, TX(16860)) ? TX(26) : TX(4649))); add(t255821, ({ const Value t255819 = get(self, NM(768), SITE(168021)); ({ const Value t255820[] = {Value(std::fabs(num(v_100561)))}; invoke(t255819, NM(866), SITE(168022), t255820, uint32_t(1)); }); })); }), Value(0.0), Value((-0.0855)), Value((num(size2_100558) * 1.12)), Value((num(w_100567) * 0.92)), (less(v_100561, Value(0.0), 1) ? TX(16867) : TX(16868)), Value(700.0)}; invoke(t255817, NM(60), SITE(168023), t255818, uint32_t(8)); }); });
for (Walk t255822(listed({Value((-0.004)), Value(0.004)})); t255822.next();) { Value d_100574 = t255822.now();
(void)({ const Value t255823 = p2_100571; ({ const Value t255824[] = {Value((num(d_100574) - 0.004)), Value((-0.012)), Value(0.007), Value(0.034), (less(d_100574, Value(0.0), 0) ? TX(16869) : TX(16870)), G.INK19_5125, Value(0.002), Value(0.0012)}; invoke(t255823, NM(108), SITE(168024), t255824, uint32_t(8)); }); });
}
(void)({ const Value t255825 = p2_100571; ({ const Value t255826[] = {Value((-0.008)), Value(0.004), Value(0.016), Value(0.003), TX(6723), Value(0.0)}; invoke(t255825, NM(108), SITE(168025), t255826, uint32_t(6)); }); });
return undefined;
}
// function 161702
Value w19190(const Call& c) { (void)c;   const Value w_100567 = c.fn->held_()[0]; const Value h4_100568 = c.fn->held_()[1];  Value __100572 = c[0]; Value j_100573 = c[1]; 
return listed({Value(({ double t255827 = (num(w_100567) / 2.0); (t255827 - ((num(add(j_100573, Value(1.0))) * num(w_100567)) / 13.0)); })), Value(({ double t255828 = (-num(h4_100568)); (t255828 + (truthy(Jmod(num(j_100573), 2.0)) ? 0.004 : 0.0)); }))});
}
// pack 161710
Value w19191(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100575 = c[0]; Value a2_100576 = c[1]; Value b_100577 = c[2]; Value n3_100578 = c[3]; Value held6_100579 = c[4]; 
(void)({ const Value t255829 = p_100575; ({ const Value t255830[] = {Value((num(a2_100576) - 0.078)), b_100577, Value(0.156), Value(0.021), ({ const Value t255831 = p_100575; ({ const Value t255832[] = {Value(0.0), b_100577, Value(0.0), add(b_100577, Value(0.021)), listed({Value(0.0), TX(16871)}), listed({Value(1.0), TX(16872)})}; invoke(t255831, NM(201), SITE(168026), t255832, uint32_t(6)); }); }), Value(1.0), Value(0.003), Value(0.0016)}; invoke(t255829, NM(108), SITE(168027), t255830, uint32_t(8)); }); });
{ double i_100580 = 1.0;
for (; (i_100580 < 5.0); (i_100580 = (i_100580 + 1.0))) {
(void)({ const Value t255834 = p_100575; ({ const Value t255835[] = {listed({listed({Value((num(a2_100576) - 0.075)), add(b_100577, Value((i_100580 * 0.0042)))}), listed({add(a2_100576, Value(0.075)), add(b_100577, Value((i_100580 * 0.0042)))})}), TX(16873), Value(0.0008)}; invoke(t255834, NM(168), SITE(168028), t255835, uint32_t(3)); }); });
} }
(void)({ const Value t255836 = p_100575; ({ const Value t255837[] = {Value(({ double t255839 = (num(a2_100576) - 0.012); (t255839 + (truthy(held6_100579) ? 0.0 : ((num(({ const Value t255838[] = {Value(9.0), n3_100578}; call(G.hash_29, undefined, t255838, uint32_t(2)); })) - 0.5) * 0.03))); })), Value((num(b_100577) - 0.001)), Value(0.02), Value(0.023), TX(16874), TX(16875), Value(0.002), Value(0.001)}; invoke(t255836, NM(108), SITE(168029), t255837, uint32_t(8)); }); });
return undefined;
}
// function 161754
Value w19204(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* i_100619 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p6_100620 = c[0]; 
return ({ const Value t255961 = self; ({ const Value t255962[] = {p6_100620, i_100619->v}; invoke(t255961, NM(799), SITE(168113), t255962, uint32_t(2)); }); });
}
// back 162618
Value w19315(const Call& c) { Globals& G = *now_; (void)c;     Value p_101106 = c[0]; Value w_101107 = c[1]; Value h4_101108 = c[2]; 
(void)({ const Value t257090 = p_101106; ({ const Value t257091[] = {Value((-0.1)), Value(0.0), add(w_101107, Value(0.2)), add(h4_101108, Value(0.1)), TX(17022), Value(0.0)}; invoke(t257090, NM(108), SITE(168688), t257091, uint32_t(6)); }); });
(void)({ const Value t257092 = p_101106; ({ const Value t257093[] = {Value((-0.1)), Value(0.0), add(w_101107, Value(0.2)), Value(0.8), TX(17023), Value(0.0)}; invoke(t257092, NM(108), SITE(168689), t257093, uint32_t(6)); }); });
(void)({ const Value t257094 = p_101106; ({ const Value t257095[] = {Value((-0.1)), Value(0.8), add(w_101107, Value(0.2)), Value(0.03), TX(17024), Value(0.0)}; invoke(t257094, NM(108), SITE(168690), t257095, uint32_t(6)); }); });
{ double a2_101109 = 0.4;
for (; less(Value(a2_101109), w_101107, 0); (void)(a2_101109 = (a2_101109 + 1.2))) {
(void)({ const Value t257097 = p_101106; ({ const Value t257098[] = {listed({listed({Value(a2_101109), Value(0.83)}), listed({Value(a2_101109), h4_101108})}), TX(17025), Value(0.01)}; invoke(t257097, NM(168), SITE(168691), t257098, uint32_t(3)); }); });
} }
(void)({ const Value t257099 = p_101106; ({ const Value t257100[] = {Value(0.5), Value(1.05), Value(function(w19316, "", 1, {}, 2))}; invoke(t257099, NM(410), SITE(168692), t257100, uint32_t(3)); }); });
(void)({ const Value t257101 = p_101106; ({ const Value t257102[] = {Value(3.9), Value(1.0), Value(1.7), Value(0.66), TX(17026), G.INK21_5172, Value(0.01)}; invoke(t257101, NM(108), SITE(168693), t257102, uint32_t(7)); }); });
(void)({ const Value t257103 = p_101106; ({ const Value t257104[] = {listed({listed({Value(4.05), Value(1.12)}), listed({Value(4.35), Value(1.5)}), listed({Value(4.7), Value(1.42)}), listed({Value(5.45), Value(1.2)})}), TX(16981), Value(0.014)}; invoke(t257103, NM(168), SITE(168694), t257104, uint32_t(3)); }); });
(void)({ const Value t257105 = p_101106; ({ const Value t257106[] = {listed({listed({Value(4.05), Value(1.1)}), listed({Value(5.45), Value(1.1)})}), TX(6698), Value(0.008)}; invoke(t257105, NM(168), SITE(168695), t257106, uint32_t(3)); }); });
(void)({ const Value t257107 = p_101106; ({ const Value t257108[] = {listed({listed({Value(4.05), Value(1.1)}), listed({Value(4.05), Value(1.58)})}), TX(6698), Value(0.008)}; invoke(t257107, NM(168), SITE(168696), t257108, uint32_t(3)); }); });
(void)({ const Value t257109[] = {p_101106, w_101107, TX(17027), Value(0.06)}; call(G.tarmac2_5193, undefined, t257109, uint32_t(4)); });
return undefined;
}
// film 163093
Value w19399(const Call& c) { (void)c;     Value q2_101312 = c[0]; 
return made(SHAPE(2666), {Value(10.6), Value(8.8), listed({Value(240.0), Value(236.0), Value(226.0)}), listed({listed({Value(0.7), TX(4264), Value(0.0), Value(0.3)}), listed({Value(2.4), TX(1123), Value((-9.0)), Value(0.8), Value(0.0), Value(3.4)}), listed({Value(5.2), TX(1123), Value((-13.0)), Value(0.8), Value(0.0), Value(5.7)}), listed({Value(0.0), TX(4255), Value((-15.0)), Value(0.7), Value(0.8)})}), Value(function(w19400, "back", 3, {}, 2)), Value(function(w19402, "live", 2, {}, 2))});
}
// function 163281
Value w19430(const Call& c) { Globals& G = *now_; (void)c;     Value p2_101399 = c[0]; 
(void)({ const Value t257937 = p2_101399; ({ const Value t257938[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.66), TX(6744), G.INK21_5172, Value(0.01)}; invoke(t257937, NM(108), SITE(169005), t257938, uint32_t(7)); }); });
{ Box* i_101400 = box(Value(0.0));
for (bool t257939 = false;; t257939 = true) { if (t257939) { i_101400 = box(i_101400->v); (i_101400->v = Value((num(i_101400->v) + 1.0)));
 } if (!less(i_101400->v, Value(7.0), 0)) break;
(void)({ const Value t257940 = p2_101399; ({ const Value t257941[] = {Value((0.14 + (num(i_101400->v) * 0.16))), Value(0.16), Value(function(w19431, "", 1, {Value(reinterpret_cast<uint64_t>(i_101400), 0)}, 2)), Value(0.0)}; invoke(t257940, NM(410), SITE(169006), t257941, uint32_t(4)); }); });
} }
return undefined;
}
// eleven 163403
Value f19452(Value p2_101458, double W8_101446, double H6_101447) { Globals& G = *now_; 
return ({ const Value t258096[] = {p2_101458, Value(W8_101446), Value(H6_101447), Value(11.0), Value(function(w19453, "", 1, {Value(H6_101447)}, 2))}; call(G.page3_5203, undefined, t258096, uint32_t(5)); });
}
Value w19452(const Call& c) { (void)c; const double W8_101446 = num(c.fn->held_()[0]); const double H6_101447 = num(c.fn->held_()[1]); return Value(f19452(c[0], W8_101446, H6_101447)); }
// hand5 164203
Value w19553(const Call& c) { (void)c;     Value p_101829 = c[0]; Value s2_101830 = c[1]; Value a2_101831 = c[2]; Value b_101832 = c[3]; Value size2_101833 = c[4]; Value t258919 = c[5]; if (t258919.undef()) t258919 = TX(17291); Value c2_101834 = t258919; Value t258920 = c[6]; if (t258920.undef()) t258920 = Value(0.0); Value rot_101835 = t258920; 
return ({ const Value t258921 = p_101829; ({ const Value t258922[] = {a2_101831, b_101832, Value(function(w19554, "", 1, {size2_101833, c2_101834, s2_101830}, 2)), rot_101835}; invoke(t258921, NM(410), SITE(169552), t258922, uint32_t(4)); }); });
}
// function 165062
Value w19702(const Call& c) { Globals& G = *now_; (void)c;     Value p2_102203 = c[0]; 
(void)({ const Value t260052[] = {p2_102203, Value(0.35), Value(0.0)}; call(G.eye3_5238, undefined, t260052, uint32_t(3)); });
return undefined;
}
// matchbox 165680
Value w19836(const Call& c) { Globals& G = *now_; (void)c;     Value q2_102624 = c[0]; 
return ({ const Value t261078[] = {Value(0.52), Value(0.0), Value(function(w19837, "", 3, {}, 2)), made(SHAPE(2728), {listed({Value(186.0), Value(168.0), Value(176.0)}), listed({listed({Value(0.3), Value(0.2), Value(0.3), Value(0.24), listed({Value(255.0), Value(214.0), Value(170.0)}), Value(0.4)})}), listed({listed({Value(0.5), TX(684), Value((-10.0)), Value(0.5)}), listed({Value(2.0), TX(4576), Value((-18.0)), Value(0.3), Value(0.7)})}), Value(function(w19838, "live", 3, {}, 2))})}; call(G.FLAT2_5265, undefined, t261078, uint32_t(4)); });
}
// live 165751
Value w19850(const Call& c) { Globals& G = *now_; (void)c;     Value p_102665 = c[0]; Value t_102666 = c[1]; Value q3_102667 = c[2]; 
double y_102668 = (num(get(q3_102667, NM(186), SITE(170557))) * 0.47); double r_102669 = Jmin(0.42, (num(get(q3_102667, NM(186), SITE(170558))) * 0.4));
(void)({ const Value t261176 = p_102665; ({ const Value t261177[] = {Value(0.82), Value((y_102668 - 0.02)), Value((r_102669 * 1.02)), TX(17679), Value(0.0)}; invoke(t261176, NM(94), SITE(170559), t261177, uint32_t(5)); }); });
(void)({ const Value t261178[] = {p_102665, Value(0.8), Value(y_102668), Value(r_102669), Value(10.0), Value(0.0), made(SHAPE(2471), {(truthy(get(q3_102667, NM(502), SITE(170560))) ? Value(5.0) : t_102666)})}; call(G.clockface_5243, undefined, t261178, uint32_t(7)); });
(void)({ const Value t261179 = p_102665; ({ const Value t261180[] = {TX(8480), Value(0.8), Value((y_102668 - (r_102669 * 0.42))), Value((r_102669 * 0.16)), TX(17224), TX(34), Value(500.0)}; invoke(t261179, NM(104), SITE(170561), t261180, uint32_t(7)); }); });
(void)({ const Value t261181[] = {p_102665, t_102666, Value(1.24), Value((y_102668 + 0.12)), Value(0.16), Value(1.9)}; call(G.moth_5221, undefined, t261181, uint32_t(6)); });
(void)({ const Value t261182[] = {p_102665, Value(((num(t_102666) * 0.8) + 5.0)), Value(0.42), Value((y_102668 + 0.2)), Value(0.2), Value(1.6)}; call(G.moth_5221, undefined, t261182, uint32_t(6)); });
return undefined;
}
// leave 166330
Value w19950(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t261925 = get(self, NM(3902), SITE(171291)); invoke(t261925, NM(915), SITE(171292), nullptr, uint32_t(0)); });
return undefined;
}
// function 166662
Value w20000(const Call& c) { (void)c;     Value a2_102975 = c[0]; Value q2_102976 = c[1]; 
return add(a2_102975, element(q2_102976, 1.0));
}
// function 166721
Value w20028(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_103033 = c[0]; 
return ({ const Value t262666 = self; ({ const Value t262667[] = {c2_103033}; invoke(t262666, NM(1364), SITE(172142), t262667, uint32_t(1)); }); });
}
// function 166750
Value w20045(const Call& c) { (void)c;     Value c2_103070 = c[0]; 
return get(c2_103070, NM(1912), SITE(172271));
}
// ended 167522
Value w20160(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((equal(get(G.S36_5332, NM(296), SITE(173036)), TX(15)) && equal(get(G.S36_5332, NM(1001), SITE(173037)), TX(15))) && !!truthy(({ Value t263616; t263616 = ({ const Value t263617 = get(G.S36_5332, NM(311), SITE(173038)); if (t263617.none()) goto L263615; get(t263617, NM(303), SITE(173039)); }); L263615: t263616; }))));
}
// function 167937
Value w20224(const Call& c) { Globals& G = *now_; (void)c;     Value b_103321 = c[0]; Value i_103322 = c[1]; 
return ({ const Value t263874[] = {b_103321, Value(function(w20225, "", 0, {i_103322}, 2)), Value(function(w20226, "", 0, {}, 2))}; call(G.press2_5384, undefined, t263874, uint32_t(3)); });
}
// showBuild 167997
Value w20244(const Call& c) { Globals& G = *now_; (void)c;     Value dt_103339 = c[0]; 
Value q2_103340 = ((equal(get(G.S36_5332, NM(296), SITE(173342)), TX(2686)) && equal(get(G.S36_5332, NM(1001), SITE(173343)), TX(2686))) ? ({ const Value t263941 = G.tour_5510; invoke(t263941, NM(1568), SITE(173338), nullptr, uint32_t(0)); }) : ((equal(get(G.S36_5332, NM(296), SITE(173340)), TX(15)) && equal(get(G.S36_5332, NM(1001), SITE(173341)), TX(15))) ? ({ const Value t263942 = G.strip4_5324; invoke(t263942, NM(1568), SITE(173339), nullptr, uint32_t(0)); }) : null)); Value r_103341 = ({ const Value t263943 = G.wait3_5444; ({ const Value t263944[] = {q2_103340, dt_103339}; invoke(t263943, NM(376), SITE(173344), t263944, uint32_t(2)); }); }); Value B12_103342 = G.build32_5445;
if (truthy(get(r_103341, NM(1692), SITE(173345)))) {
{
(void)({ const Value t263945 = G.wait3_5444; ({ const Value t263946[] = {TX(18070)}; invoke(t263945, NM(949), SITE(173346), t263946, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t263950 = ({ Value t263948; t263948 = ({ const Value t263949 = q2_103340; if (t263949.none()) goto L263947; get(t263949, NM(2447), SITE(173347)); }); L263947: t263948; }); truthy(t263950) ? t263950 : get(r_103341, NM(1692), SITE(173348)); }))) {
{
(void)({ const Value t263951 = G.tour_5510; ({ const Value t263952[] = {Value(false)}; invoke(t263951, NM(857), SITE(173349), t263952, uint32_t(1)); }); });
(void)({ const Value t263953 = TX(26); set(G.tour_5510, NM(3395), t263953, SITE(173350)); t263953; });
(void)f5857();
}
}
Value k_103343 = (truthy(get(r_103341, NM(905), SITE(173353))) ? add(({ const Value t263954 = Value((num(get(r_103341, NM(117), SITE(173351))) * 100.0)); ({ const Value t263955[] = {Value(1.0)}; invoke(t263954, NM(157), SITE(173352), t263955, uint32_t(1)); }); }), TX(4665)) : TX(26)); Value cls_103344 = (truthy(get(r_103341, NM(1016), SITE(173355))) ? (truthy(get(r_103341, NM(2447), SITE(173354))) ? TX(18071) : TX(3064)) : TX(26));
if (truthy(({ const bool t263957 = ({ Value t263956 = get(B12_103342, NM(60), SITE(173356)); !equal(t263956, get(r_103341, NM(60), SITE(173357))); }); !t263957 ? Value(t263957) : get(r_103341, NM(60), SITE(173358)); }))) {
(void)({ Value t263960 = get(get(B12_103342, NM(298), SITE(173361)), NM(3416), SITE(173362)); ({ const Value t263959 = ({ const Value t263958 = get(r_103341, NM(60), SITE(173359)); set(B12_103342, NM(60), t263958, SITE(173360)); t263958; }); set(t263960, NM(2267), t263959, SITE(173363)); t263959; }); });
}
if (!equal(get(B12_103342, NM(117), SITE(173364)), k_103343)) {
{
(void)({ const Value t263961 = k_103343; set(B12_103342, NM(117), t263961, SITE(173365)); t263961; });
if (truthy(k_103343)) {
(void)({ const Value t263962 = get(get(B12_103342, NM(298), SITE(173366)), NM(46), SITE(173367)); ({ const Value t263963[] = {TX(18072), k_103343}; invoke(t263962, NM(47), SITE(173368), t263963, uint32_t(2)); }); });
}
for (Walk t263964(listed({TX(4708), TX(4709)})); t263964.next();) { Value e_103345 = t263964.now();
{
Value b_103346 = ({ const Value t263965[] = {e_103345}; call(G.__5305, undefined, t263965, uint32_t(1)); });
if (truthy(k_103343)) {
{
(void)({ const double t263966 = 1.0; set(get(b_103346, NM(2316), SITE(173369)), NM(544), Value(t263966), SITE(173370)); t263966; });
(void)({ const Value t263967 = get(b_103346, NM(46), SITE(173371)); ({ const Value t263968[] = {TX(18072), k_103343}; invoke(t263967, NM(47), SITE(173372), t263968, uint32_t(2)); }); });
}
} else {
(void)eraseName(get(b_103346, NM(2316), SITE(173373)), NM(544));
}
}
}
}
}
if (!equal(get(B12_103342, NM(2008), SITE(173374)), cls_103344)) {
{
(void)({ Value t263971 = get(B12_103342, NM(298), SITE(173376)); ({ const Value t263970 = ({ const Value t263969 = cls_103344; set(B12_103342, NM(2008), t263969, SITE(173375)); t263969; }); set(t263971, NM(2302), t263970, SITE(173377)); t263970; }); });
(void)({ const Value t263972 = get(G.body2_5306, NM(43), SITE(173378)); ({ const Value t263973[] = {TX(18073), Value(!!truthy(cls_103344))}; invoke(t263972, NM(44), SITE(173379), t263973, uint32_t(2)); }); });
}
}
if (truthy(cls_103344)) {
(void)({ const Value t263974[] = {get(B12_103342, NM(298), SITE(173380))}; call(G.atLine_5442, undefined, t263974, uint32_t(1)); });
}
return undefined;
}
// function 168224
Value w20280(const Call& c) { (void)c;     Value l_103385 = c[0]; 
return get(l_103385, NM(18), SITE(173519));
}
// function 168235
Value w20289(const Call& c) { (void)c;     Value n3_103399 = c[0]; Value v_103400 = c[1]; 
return listed({v_103400, n3_103399});
}
// function 168257
Value w20302(const Call& c) { Globals& G = *now_; (void)c;     Value k_103416 = c[0]; 
return ({ const Value t264289[] = {add(TX(18289), k_103416), (equal(k_103416, TX(1102)) ? TX(18290) : TX(18291)), listed({listed({Value(0.0), TX(18202)}), listed({Value((truthy(call(G.calmer_73, undefined, nullptr, uint32_t(0))) ? 2.0 : 1.0)), TX(18249)})}), Value((truthy(({ const Value t264290[] = {k_103416}; call(G.lively_74, undefined, t264290, uint32_t(1)); })) ? (truthy(call(G.calmer_73, undefined, nullptr, uint32_t(0))) ? 2.0 : 1.0) : 0.0)), (equal(k_103416, TX(1102)) ? TX(18292) : TX(18293))}; call(G.ask_5475, undefined, t264289, uint32_t(5)); });
}
// function 168408
Value w20365(const Call& c) { Globals& G = *now_; (void)c;     Value e_103494 = c[0]; 
Value b_103495 = ({ const Value t264624 = get(e_103494, NM(3419), SITE(174004)); ({ const Value t264625[] = {TX(18445)}; invoke(t264624, NM(3420), SITE(174005), t264625, uint32_t(1)); }); });
if (!truthy(b_103495)) {
return undefined;
}
const Value t264626 = get(b_103495, NM(2316), SITE(174006)); needObject(t264626); Value p_103496 = get(t264626, NM(584), SITE(174007)); Value v_103497 = get(t264626, NM(150), SITE(174008)); const Value t264629 = listOf(({ const Value t264627 = p_103496; ({ const Value t264628[] = {TX(2700)}; invoke(t264627, NM(45), SITE(174009), t264628, uint32_t(1)); }); })); Value g_103498 = element(t264629, 0.0); Value k_103499 = element(t264629, 1.0);
if (equal(p_103496, TX(4836))) {
{
(void)(G.asking_5481 = (G.chosen_5482 = null));
(void)({ const Value t264630 = null; set(G.pad_5533, NM(837), t264630, SITE(174010)); t264630; });
return f5854(G.sheet8_5466, undefined);
}
}
if (equal(p_103496, TX(18446))) {
{
(void)(G.asking_5481 = (equal(G.asking_5481, v_103497) ? null : v_103497));
(void)({ const Value t264631 = null; set(G.pad_5533, NM(837), t264631, SITE(174011)); t264631; });
if (truthy(G.asking_5481)) {
(void)({ const Value t264632 = G.pad_5533; ({ const Value t264633[] = {Value(function(w20366, "", 1, {}, 2))}; invoke(t264632, NM(1825), SITE(174012), t264633, uint32_t(1)); }); });
}
}
}
if (equal(p_103496, TX(18447))) {
{
(void)({ Value t264637 = G.rum_5532; ({ const Value t264636 = ({ const Value t264635 = ({ Value t264634 = G.POWER2_4365; element(t264634, get(get(G.S36_5332, NM(2314), SITE(174013)), NM(3179), SITE(174014))); }); truthy(t264635) ? t264635 : Value(1.0); }); set(t264637, NM(1379), t264636, SITE(174015)); t264636; }); });
(void)({ const Value t264638 = G.rum_5532; invoke(t264638, NM(196), SITE(174016), nullptr, uint32_t(0)); });
(void)({ const bool t264639 = true; set(G.rum_5532, NM(2034), Value(t264639), SITE(174017)); t264639; });
}
}
if (equal(p_103496, TX(18448))) {
{
Value c2_103505 = ({ const Value t264640 = G.store4_4149; ({ const Value t264641[] = {TX(84), Value(object())}; invoke(t264640, NM(159), SITE(174018), t264641, uint32_t(2)); }); });
(void)eraseName(c2_103505, NM(41));
(void)({ const Value t264642 = G.store4_4149; ({ const Value t264643[] = {TX(84), c2_103505}; invoke(t264642, NM(162), SITE(174019), t264643, uint32_t(2)); }); });
(void)f5871();
}
}
if (equal(p_103496, TX(2475))) {
(void)(G.chosen_5482 = (equal(G.chosen_5482, v_103497) ? null : v_103497));
}
if (equal(p_103496, TX(18449))) {
{
Value m3_103506 = ({ const Value t264644 = global(NM(2), SITE(174020)); ({ const Value t264645[] = {({ const Value t264648 = ({ const Value t264646 = global(NM(2), SITE(174021)); ({ const Value t264647[] = {get(G.pad_5533, NM(41), SITE(174022))}; invoke(t264646, NM(3), SITE(174023), t264647, uint32_t(1)); }); }); ({ const Value t264649[] = {Value(function(w20369, "", 1, {}, 2))}; invoke(t264648, NM(41), SITE(174024), t264649, uint32_t(1)); }); })}; invoke(t264644, NM(1066), SITE(174025), t264645, uint32_t(1)); }); });
if (truthy(v_103497)) {
(void)({ const Value t264653 = ({ const Value t264652 = ({ Arr* t264650 = array(2); spread(t264650, ({ const Value t264651[] = {element(m3_103506, v_103497)}; call(G.codes_4353, undefined, t264651, uint32_t(1)); })); t264650->push(G.chosen_5482); Value{t264650}; }); invoke(t264652, NM(42), SITE(174026), nullptr, uint32_t(0)); }); put(m3_103506, v_103497, t264653); t264653; });
}
(void)({ const Value t264654[] = {made(SHAPE(2802), {m3_103506})}; call(G.padPut_5496, undefined, t264654, uint32_t(1)); });
}
}
if (equal(g_103498, TX(84))) {
{
if ((equal(k_103499, TX(18450)) || equal(k_103499, TX(18451)))) {
(void)({ const Value t264655[] = {({ Obj* t264656 = object(2); { const Name k_ = nameOf(k_103499); t264656->put(k_, Value(num(v_103497))); } t264656->put(NM(41), Value(object())); Value{t264656}; })}; call(G.padPut_5496, undefined, t264655, uint32_t(1)); });
} else {
(void)({ const Value t264657[] = {({ Obj* t264658 = object(1); { const Name k_ = nameOf(k_103499); t264658->put(k_, (equal(k_103499, TX(2610)) ? v_103497 : Value(num(v_103497)))); } Value{t264658}; })}; call(G.padPut_5496, undefined, t264657, uint32_t(1)); });
}
}
}
if (equal(p_103496, TX(2878))) {
return ({ const Value t264662 = f5854(v_103497, Value(true)); truthy(t264662) ? t264662 : Value(({ const double t264661 = 0.0; set(({ const Value t264659 = G.shEl_5468; ({ const Value t264660[] = {TX(4679)}; invoke(t264659, NM(2324), SITE(174027), t264660, uint32_t(1)); }); }), NM(2325), Value(t264661), SITE(174028)); t264661; })); });
}
if (equal(p_103496, TX(18452))) {
{
if (truthy(({ const Value t264663 = G.shown2_5470; ({ const Value t264664[] = {v_103497}; invoke(t264663, NM(10), SITE(174029), t264664, uint32_t(1)); }); }))) { (void)({ const Value t264665 = G.shown2_5470; ({ const Value t264666[] = {v_103497}; invoke(t264665, NM(476), SITE(174030), t264666, uint32_t(1)); }); });
 } else { (void)({ const Value t264667 = G.shown2_5470; ({ const Value t264668[] = {v_103497}; invoke(t264667, NM(437), SITE(174031), t264668, uint32_t(1)); }); });
 }
Value n3_103510 = ({ const Value t264669 = G.shEl_5468; ({ const Value t264670[] = {glue({TX(18453), v_103497, TX(13750)})}; invoke(t264669, NM(2324), SITE(174032), t264670, uint32_t(1)); }); });
(void)({ const bool t264673 = !truthy(({ const Value t264671 = G.shown2_5470; ({ const Value t264672[] = {v_103497}; invoke(t264671, NM(10), SITE(174033), t264672, uint32_t(1)); }); })); set(n3_103510, NM(933), Value(t264673), SITE(174034)); t264673; });
(void)({ const Value t264674 = b_103495; ({ const Value t264675[] = {TX(18454), ({ const Value t264676 = G.shown2_5470; ({ const Value t264677[] = {v_103497}; invoke(t264676, NM(10), SITE(174035), t264677, uint32_t(1)); }); })}; invoke(t264674, NM(2309), SITE(174036), t264675, uint32_t(2)); }); });
return undefined;
}
}
if (equal(g_103498, TX(48))) {
{
(void)({ Value t264679 = get(G.S36_5332, NM(2233), SITE(174037)); ({ const double t264678 = num(v_103497); put(t264679, k_103499, Value(t264678)); t264678; }); });
(void)({ const Value t264680 = G.store4_4149; ({ const Value t264681[] = {TX(48), get(G.S36_5332, NM(2233), SITE(174038))}; invoke(t264680, NM(162), SITE(174039), t264681, uint32_t(2)); }); });
(void)({ const Value t264682 = G.pa_5314; ({ const Value t264683[] = {get(G.S36_5332, NM(2233), SITE(174040))}; invoke(t264682, NM(2323), SITE(174041), t264683, uint32_t(1)); }); });
(void)f5820();
if (!equal(k_103499, TX(4450))) {
(void)({ const Value t264684[] = {Value(function(w20371, "", 0, {}, 2)), Value(250.0)}; call(global(NM(1012), SITE(174042)), undefined, t264684, uint32_t(2)); });
}
}
}
if ((equal(p_103496, TX(18455)) && !truthy(({ const Value t264685 = get(b_103495, NM(43), SITE(174043)); ({ const Value t264686[] = {TX(2400)}; invoke(t264685, NM(2300), SITE(174044), t264686, uint32_t(1)); }); })))) {
{
(void)f5818();
(void)({ const Value t264687 = G.drivers_4151; ({ const Value t264688[] = {Value(num(v_103497))}; invoke(t264687, NM(573), SITE(174045), t264688, uint32_t(1)); }); });
return ({ const Value t264689 = global(NM(2389), SITE(174046)); invoke(t264689, NM(3920), SITE(174047), nullptr, uint32_t(0)); });
}
}
if (equal(p_103496, TX(18456))) {
{
(void)f5818();
(void)({ const Value t264690 = G.drivers_4151; ({ const Value t264691[] = {TX(26)}; invoke(t264690, NM(437), SITE(174048), t264691, uint32_t(1)); }); });
return ({ const Value t264692 = global(NM(2389), SITE(174049)); invoke(t264692, NM(3920), SITE(174050), nullptr, uint32_t(0)); });
}
}
if (equal(p_103496, TX(18457))) {
{
if (!truthy(G.sureD_5505)) {
(void)(G.sureD_5505 = ({ const Value t264693[] = {Value(function(w20372, "", 0, {}, 2)), Value(4000.0)}; call(global(NM(1012), SITE(174051)), undefined, t264693, uint32_t(2)); }));
} else {
{
(void)({ const Value t264694[] = {G.sureD_5505}; call(global(NM(1196), SITE(174052)), undefined, t264694, uint32_t(1)); });
(void)(G.sureD_5505 = Value(0.0));
(void)({ Value t264696 = G.S36_5332; ({ const Value t264695 = ({ 0.0; undefined; }); set(t264696, NM(2272), t264695, SITE(174053)); t264695; }); });
(void)({ const Value t264697 = G.drivers_4151; ({ const Value t264698[] = {get(get(G.drivers_4151, NM(921), SITE(174054)), NM(1), SITE(174055))}; invoke(t264697, NM(2330), SITE(174056), t264698, uint32_t(1)); }); });
return ({ const Value t264699 = global(NM(2389), SITE(174057)); invoke(t264699, NM(3920), SITE(174058), nullptr, uint32_t(0)); });
}
}
}
}
if (equal(p_103496, TX(2403))) {
{
(void)({ const Value t264700[] = {glue({TX(18458), get(get(G.drivers_4151, NM(921), SITE(174060)), NM(18), SITE(174061)), TX(13913)}), ({ const Value t264701 = G.drivers_4151; invoke(t264701, NM(3225), SITE(174062), nullptr, uint32_t(0)); })}; call(global(NM(3933), SITE(174059)), undefined, t264700, uint32_t(2)); });
}
}
if (equal(p_103496, TX(18459))) {
{
(void)({ const Value t264702[] = {Value(function(w20373, "", 1, {b_103495}, 2))}; call(global(NM(3934), SITE(174063)), undefined, t264702, uint32_t(1)); });
return undefined;
}
}
if (equal(p_103496, TX(18247))) {
{
(void)({ Value t264704 = G.S36_5332; ({ const double t264703 = num(v_103497); set(t264704, NM(2290), Value(t264703), SITE(174064)); t264703; }); });
(void)({ const Value t264705 = G.store4_4149; ({ const Value t264706[] = {TX(18247), get(G.S36_5332, NM(2290), SITE(174065))}; invoke(t264705, NM(162), SITE(174066), t264706, uint32_t(2)); }); });
if (!truthy(get(G.S36_5332, NM(2290), SITE(174067)))) {
(void)f5824(Value(true));
}
(void)f5820();
}
}
if (equal(p_103496, TX(2877))) {
(void)f5851(Value(num(v_103497)), undefined);
}
if (equal(g_103498, TX(18460))) {
(void)f5850(k_103499, Value(num(v_103497)));
}
if (truthy(({ const Value t264712 = ({ const Value t264711 = ({ const Value t264710 = ({ const Value t264709 = get(G.S36_5332, NM(2253), SITE(174068)); !truthy(t264709) ? t264709 : ({ const Value t264707 = listed({TX(2425), TX(2701), TX(18083), TX(3222), TX(4657), TX(18461)}); ({ const Value t264708[] = {p_103496}; invoke(t264707, NM(249), SITE(174069), t264708, uint32_t(1)); }); }); }); !truthy(t264710) ? t264710 : Value(!equal(v_103497, TX(4481))); }); !truthy(t264711) ? t264711 : Value(!equal(v_103497, TX(18077))); }); !truthy(t264712) ? t264712 : Value(!equal(v_103497, TX(18082))); }))) {
return undefined;
}
if ((equal(p_103496, TX(4588)) && !truthy(get(G.S36_5332, NM(2253), SITE(174070))))) {
(void)f5807(v_103497, undefined);
}
if (equal(p_103496, TX(2425))) {
{
(void)({ Value t264716 = G.S36_5332; ({ const double t264715 = ({ Value t264714 = G.S36_5332; ({ const double t264713 = num(v_103497); set(t264714, NM(1321), Value(t264713), SITE(174071)); t264713; }); }); set(t264716, NM(312), Value(t264715), SITE(174072)); t264715; }); });
(void)({ const Value t264717 = G.store4_4149; ({ const Value t264718[] = {TX(2425), get(G.S36_5332, NM(312), SITE(174073))}; invoke(t264717, NM(162), SITE(174074), t264718, uint32_t(2)); }); });
(void)f5812(undefined);
if (equal(get(G.S36_5332, NM(296), SITE(174075)), TX(185))) {
(void)({ const Value t264719 = G.garage2_5514; ({ const Value t264720[] = {call(G.mineNow_5348, undefined, nullptr, uint32_t(0))}; invoke(t264719, NM(350), SITE(174076), t264720, uint32_t(1)); }); });
}
}
}
if (equal(p_103496, TX(2701))) {
{
(void)({ const Value t264721 = v_103497; set(G.S36_5332, NM(1732), t264721, SITE(174077)); t264721; });
(void)({ const Value t264722 = G.store4_4149; ({ const Value t264723[] = {TX(2701), v_103497}; invoke(t264722, NM(162), SITE(174078), t264723, uint32_t(2)); }); });
(void)f5829();
}
}
if (equal(p_103496, TX(18083))) {
{
(void)({ Value t264725 = G.S36_5332; ({ const double t264724 = num(v_103497); set(t264725, NM(2298), Value(t264724), SITE(174079)); t264724; }); });
(void)({ const Value t264726 = G.store4_4149; ({ const Value t264727[] = {TX(18083), Value(num(v_103497))}; invoke(t264726, NM(162), SITE(174080), t264727, uint32_t(2)); }); });
(void)f5829();
}
}
if (equal(p_103496, TX(3222))) {
{
(void)({ Value t264729 = G.S36_5332; ({ const double t264728 = num(v_103497); set(t264729, NM(1707), Value(t264728), SITE(174081)); t264728; }); });
(void)({ const Value t264730 = G.store4_4149; ({ const Value t264731[] = {TX(3222), Value(num(v_103497))}; invoke(t264730, NM(162), SITE(174082), t264731, uint32_t(2)); }); });
(void)f5820();
(void)({ Value t264733 = G.strip4_5324; ({ const Value t264732 = get(G.S36_5332, NM(1707), SITE(174083)); set(t264733, NM(1707), t264732, SITE(174084)); t264732; }); });
}
}
if (equal(p_103496, TX(985))) {
{
(void)({ Value t264735 = G.S36_5332; ({ const double t264734 = num(v_103497); set(t264735, NM(705), Value(t264734), SITE(174085)); t264734; }); });
(void)({ const Value t264736 = G.store4_4149; ({ const Value t264737[] = {TX(985), get(G.S36_5332, NM(705), SITE(174086))}; invoke(t264736, NM(162), SITE(174087), t264737, uint32_t(2)); }); });
(void)f5820();
}
}
if (equal(g_103498, TX(14003))) {
{
(void)({ const Value t264738 = G.tour_5510; ({ const Value t264739[] = {k_103499, Value(num(v_103497))}; invoke(t264738, NM(427), SITE(174088), t264739, uint32_t(2)); }); });
(void)({ const Value t264740 = G.tour_5510; invoke(t264740, NM(350), SITE(174089), nullptr, uint32_t(0)); });
if (equal(k_103499, TX(1746))) {
(void)call(G.homeland_5436, undefined, nullptr, uint32_t(0));
}
}
}
if ((equal(p_103496, TX(18199)) && !truthy(get(G.S36_5332, NM(2253), SITE(174090))))) {
{
Value n3_103512 = ({ const Value t264741 = G.tour_5510; ({ const Value t264742[] = {v_103497}; invoke(t264741, NM(3935), SITE(174091), t264742, uint32_t(1)); }); });
if (truthy(n3_103512)) {
{
(void)({ const Value t264743 = G.tour_5510; invoke(t264743, NM(350), SITE(174092), nullptr, uint32_t(0)); });
if (equal(get(G.S36_5332, NM(1001), SITE(174093)), TX(2686))) {
{
(void)({ const Value t264744 = G.host3_5313; ({ const Value t264745[] = {TX(4657)}; invoke(t264744, NM(2269), SITE(174094), t264745, uint32_t(1)); }); });
(void)({ const Value t264746[] = {add(n3_103512, TX(18462)), TX(26), Value(4000.0)}; call(G.say3_6625, undefined, t264746, uint32_t(3)); });
}
}
(void)f5854(G.sheet8_5466, undefined);
if (!equal(get(G.S36_5332, NM(296), SITE(174095)), TX(2686))) {
(void)f5861(TX(2686));
}
return undefined;
}
}
}
}
if (equal(p_103496, TX(18463))) {
{
(void)({ const Value t264747 = G.tour_5510; invoke(t264747, NM(1255), SITE(174096), nullptr, uint32_t(0)); });
(void)({ const Value t264748 = G.tour_5510; invoke(t264748, NM(350), SITE(174097), nullptr, uint32_t(0)); });
}
}
if (equal(g_103498, TX(3064))) {
{
(void)({ Value t264750 = get(G.S36_5332, NM(1016), SITE(174098)); ({ const double t264749 = num(v_103497); put(t264750, k_103499, Value(t264749)); t264749; }); });
(void)({ const Value t264751 = G.store4_4149; ({ const Value t264752[] = {TX(3064), get(G.S36_5332, NM(1016), SITE(174099))}; invoke(t264751, NM(162), SITE(174100), t264752, uint32_t(2)); }); });
if (equal(k_103499, TX(18464))) {
(void)({ const Value t264753 = G.report_12; ({ const Value t264754[] = {Value(num(v_103497))}; invoke(t264753, NM(341), SITE(174101), t264754, uint32_t(1)); }); });
}
(void)f5853();
if (equal(get(G.S36_5332, NM(296), SITE(174102)), TX(185))) {
(void)({ const Value t264755 = G.garage2_5514; ({ const Value t264756[] = {call(G.mineNow_5348, undefined, nullptr, uint32_t(0))}; invoke(t264755, NM(350), SITE(174103), t264756, uint32_t(1)); }); });
}
}
}
if (equal(g_103498, TX(18465))) {
{
(void)({ Value t264758 = get(G.S36_5332, NM(2314), SITE(174104)); ({ const double t264757 = num(v_103497); put(t264758, k_103499, Value(t264757)); t264757; }); });
(void)({ const Value t264759 = G.store4_4149; ({ const Value t264760[] = {TX(18465), get(G.S36_5332, NM(2314), SITE(174105))}; invoke(t264759, NM(162), SITE(174106), t264760, uint32_t(2)); }); });
(void)f5853();
if (equal(k_103499, TX(18466))) {
{
(void)({ const Value t264761 = TX(26); set(G.tilt_5464, NM(499), t264761, SITE(174107)); t264761; });
(void)call(G.tiltNow_5465, undefined, nullptr, uint32_t(0));
}
}
}
}
if (equal(p_103496, TX(13986))) {
{
Value l_103513 = ({ Arr* t264762 = array(1); spread(t264762, ({ const Value t264763 = get(get(G.S36_5332, NM(1016), SITE(174108)), NM(91), SITE(174109)); truthy(t264763) ? t264763 : G.SIDE_STD_151; })); Value{t264762}; });
if (!truthy(v_103497)) {
(void)(l_103513 = null);
} else {
if (truthy(({ const Value t264764 = l_103513; ({ const Value t264765[] = {v_103497}; invoke(t264764, NM(249), SITE(174110), t264765, uint32_t(1)); }); }))) {
(void)(l_103513 = ({ const Value t264766 = l_103513; ({ const Value t264767[] = {Value(function(w20374, "", 1, {v_103497}, 2))}; invoke(t264766, NM(4), SITE(174111), t264767, uint32_t(1)); }); }));
} else {
{
(void)({ const Value t264768 = l_103513; ({ const Value t264769[] = {v_103497}; invoke(t264768, NM(5), SITE(174112), t264769, uint32_t(1)); }); });
if (less(lengthOf(l_103513, SITE(174113)), Value(8.0), 1)) {
(void)({ const Value t264770 = l_103513; invoke(t264770, NM(208), SITE(174114), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ Value t264772 = get(G.S36_5332, NM(1016), SITE(174115)); ({ const Value t264771 = l_103513; set(t264772, NM(91), t264771, SITE(174116)); t264771; }); });
(void)({ const Value t264773 = G.store4_4149; ({ const Value t264774[] = {TX(3064), get(G.S36_5332, NM(1016), SITE(174117))}; invoke(t264773, NM(162), SITE(174118), t264774, uint32_t(2)); }); });
(void)f5853();
}
}
if (equal(p_103496, TX(4657))) {
(void)({ const Value t264775 = G.RESET_5502; const Value t264776 = element(t264775, v_103497); call(t264776, t264775, nullptr, uint32_t(0)); });
}
if (equal(p_103496, TX(18461))) {
{
if (!truthy(G.sure2_5504)) {
{
(void)(G.sure2_5504 = ({ const Value t264777[] = {Value(function(w20375, "", 0, {}, 2)), Value(4000.0)}; call(global(NM(1012), SITE(174119)), undefined, t264777, uint32_t(2)); }));
}
} else {
{
(void)({ const Value t264778[] = {G.sure2_5504}; call(global(NM(1196), SITE(174120)), undefined, t264778, uint32_t(1)); });
(void)(G.sure2_5504 = Value(0.0));
(void)({ const double t264779 = 1.0; set(G.S36_5332, NM(401), Value(t264779), SITE(174121)); t264779; });
for (Walk t264780(({ const Value t264781 = global(NM(2), SITE(174122)); ({ const Value t264782[] = {G.RESET_5502}; invoke(t264781, NM(1278), SITE(174123), t264782, uint32_t(1)); }); })); t264780.next();) { Value f3_103515 = t264780.now();
(void)call(f3_103515, undefined, nullptr, uint32_t(0));
}
}
}
}
}
(void)f5854(G.sheet8_5466, Value(true));
(void)f5857();
return undefined;
}
void endOf52() {}
extern const Place PLACES52[] = {{(const void*)w46, "townfolk.js:73 function"},
{(const void*)f180, "germanchurches.js:49 by2"},
{(const void*)f220, "alpsview.js:179 strip5"},
{(const void*)w231, "window.js:20 function"},
{(const void*)w258, "germanyland.js:142 function"},
{(const void*)w290, "road.js:125 function"},
{(const void*)f329, "road.js:24 kind3"},
{(const void*)f418, "roadfine.js:12 houses"},
{(const void*)w532, "figure.js:195 corn"},
{(const void*)w581, "figure.js:201 accordion"},
{(const void*)w711, "roadyard.js:18 function"},
{(const void*)f716, "roadyard.js:53 fixed"},
{(const void*)w751, "stationroom.js:100 function"},
{(const void*)g920, "stationlocal.js:92 function"}, {(const void*)w920, "stationlocal.js:92 function"},
{(const void*)g930, "stationlocal.js:96 function"}, {(const void*)w930, "stationlocal.js:96 function"},
{(const void*)g1027, "stationlocal.js:158 function"}, {(const void*)w1027, "stationlocal.js:158 function"},
{(const void*)g1104, "stationwild.js:33 function"}, {(const void*)w1104, "stationwild.js:33 function"},
{(const void*)g1142, "stationwild.js:54 function"}, {(const void*)w1142, "stationwild.js:54 function"},
{(const void*)g1184, "stationwild.js:63 function"}, {(const void*)w1184, "stationwild.js:63 function"},
{(const void*)w1199, "stationrest.js:16 function"},
{(const void*)w1232, "stationrest.js:58 function"},
{(const void*)g1249, "stationrest.js:63 function"}, {(const void*)w1249, "stationrest.js:63 function"},
{(const void*)w1410, "stationmoon.js:35 function"},
{(const void*)f1421, "stationway.js:27 round2"},
{(const void*)w1423, "stationway.js:28 function"},
{(const void*)f1540, "carart.js:1219 bend3"},
{(const void*)f1613, "carart.js:1378 kits"},
{(const void*)f1681, "clouds.js:193 h4"},
{(const void*)w1781, "groundwork.js:22 function"},
{(const void*)f1863, "roadpaint.js:83 grass3"}, {(const void*)w1863, "roadpaint.js:83 grass3"},
{(const void*)f1931, "roadview.js:223 cirrus"},
{(const void*)w1987, "roadview.js:406 function"},
{(const void*)f2014, "roadview.js:439 r"}, {(const void*)w2014, "roadview.js:439 r"},
{(const void*)w2132, "roadview.js:671 tone"},
{(const void*)f2166, "roadview.js:169 now4"}, {(const void*)w2166, "roadview.js:169 now4"},
{(const void*)w2220, "roadview.js:279 thing"},
{(const void*)f2228, "roadview.js:292 own9"},
{(const void*)w2266, "roadview.js:744 function"},
{(const void*)w2323, "tow.js:10 function"},
{(const void*)f2411, "nevadaland.js:86 dim11"},
{(const void*)w2456, "nevadaland.js:166 function"},
{(const void*)w2486, "nevadacity.js:131 function"},
{(const void*)f2512, "nevadacity.js:160 g"},
{(const void*)f2877, "floridaplaces.js:70 H6"},
{(const void*)f2901, "floridaplaces.js:126 at14"},
{(const void*)w3017, "mooncity.js:107 function"},
{(const void*)w3052, "mooncity.js:129 function"},
{(const void*)f3068, "mooncity.js:143 t"},
{(const void*)f3079, "mooncity.js:172 r"},
{(const void*)f3085, "mooncity.js:177 t"},
{(const void*)w3107, "mooncity.js:193 function"},
{(const void*)f3408, "japantokyo.js:167 parking"},
{(const void*)f3698, "fans.js:31 dk"},
{(const void*)f3808, "form3.js:17 solid3"},
{(const void*)w3850, "form3.js:125 function"},
{(const void*)w3887, "form3.js:114 function"},
{(const void*)w3898, "form3.js:115 function"},
{(const void*)w3990, "loose.js:35 function"},
{(const void*)w4159, "wetland.js:14 function"},
{(const void*)w4213, "skin.js:37 function"},
{(const void*)f4398, "traffic.js:33 eye2"},
{(const void*)w4441, "traffic.js:519 function"},
{(const void*)f4594, "radio.js:21 programme"},
{(const void*)f4780, "career.js:72 useCars"},
{(const void*)w4813, "career.js:310 function"},
{(const void*)w4835, "career.js:354 function"},
{(const void*)f4836, "career.js:360 drop3"},
{(const void*)w5060, "shoprudy.js:35 function"},
{(const void*)f5103, "shopmarta.js:15 still6"}, {(const void*)w5103, "shopmarta.js:15 still6"},
{(const void*)w5178, "shopollie.js:68 function"},
{(const void*)w5190, "shopollie.js:73 function"},
{(const void*)w5230, "shopollie.js:171 at"},
{(const void*)w5237, "shopdrive.js:32 function"},
{(const void*)w5269, "shopdrive.js:47 function"},
{(const void*)w5329, "shophome.js:69 function"},
{(const void*)w5362, "shopshed.js:119 shedV10"},
{(const void*)w5399, "shopshed.js:165 function"},
{(const void*)w5471, "shopshed.js:254 function"},
{(const void*)w5836, "main.js:184 function"},
{(const void*)f5877, "main.js:482 free3"},
{(const void*)w5966, "noise.js:2 ease"},
{(const void*)w5994, "motion.js:37 constructor"},
{(const void*)w6043, "draw.js:39 passOn"},
{(const void*)w6135, "draw.js:235 function"},
{(const void*)w6273, "dials2.js:332 live"},
{(const void*)w6294, "dials2.js:374 back"},
{(const void*)w6397, "dials.js:151 function"},
{(const void*)w6414, "dials.js:197 live"},
{(const void*)w6561, "dials.js:447 function"},
{(const void*)w6575, "built.js:11 lookOf"},
{(const void*)w6649, "form.js:45 restore"},
{(const void*)w6663, "water.js:57 function"},
{(const void*)w6672, "water.js:72 ground"},
{(const void*)w6719, "germanyview.js:89 function"},
{(const void*)w6752, "germanchurches.js:29 draw"},
{(const void*)w6822, "alpsview.js:7 function"},
{(const void*)w6958, "germanysights.js:62 function"},
{(const void*)w6960, "germanysights.js:66 tallship"},
{(const void*)w7003, "germanysights.js:135 viewtower"},
{(const void*)w7060, "germanyland.js:57 near22"},
{(const void*)w7062, "germanyland.js:57 function"},
{(const void*)w7108, "germanyregions.js:7 summer"},
{(const void*)w7461, "roadhand.js:64 waits"},
{(const void*)w7474, "roadhand.js:122 function"},
{(const void*)w7664, "fauna.js:14 P4"},
{(const void*)w7727, "roadside.js:31 wet"},
{(const void*)f7819, "stationroom.js:46 most"},
{(const void*)w7913, "stationlocal.js:10 function"},
{(const void*)w7963, "stationmoonrest.js:10 flight"},
{(const void*)g7994, "stationplays.js:87 function"}, {(const void*)w7994, "stationplays.js:87 function"},
{(const void*)w8003, "stationplays.js:92 function"},
{(const void*)g8013, "stationplays.js:99 function"}, {(const void*)w8013, "stationplays.js:99 function"},
{(const void*)w8061, "stationmoon.js:6 moonFits"},
{(const void*)w8075, "stationlife.js:31 function"},
{(const void*)w8078, "stationlife.js:45 function"},
{(const void*)w8410, "paint.js:94 worn"},
{(const void*)w8498, "shopthings.js:1 brick"},
{(const void*)w8538, "shopthings.js:1 television"},
{(const void*)f8600, "roadage.js:92 lanes2"},
{(const void*)w8694, "cloudpaint.js:167 function"},
{(const void*)w8703, "cloudpaint.js:180 rad"},
{(const void*)w8755, "weather.js:59 news"},
{(const void*)w8756, "weather.js:61 line"},
{(const void*)w8808, "wild.js:71 cone"},
{(const void*)w8821, "wild.js:85 function"},
{(const void*)w8847, "wild.js:139 hitch"},
{(const void*)w8867, "weatherview.js:30 W"},
{(const void*)w8945, "shopthings.js:32 d"},
{(const void*)w8995, "shopthings.js:114 wallfan"},
{(const void*)w8996, "shopthings.js:114 function"},
{(const void*)w8999, "shopthings.js:116 jacket"},
{(const void*)w9000, "shopthings.js:117 plate2"},
{(const void*)w9076, "shopwrecks.js:107 plan"},
{(const void*)w9091, "outside.js:12 stubs"},
{(const void*)w9188, "roadview.js:55 dyke"},
{(const void*)w9250, "alpssights.js:8 wake3"},
{(const void*)w9406, "alpsland.js:61 function"},
{(const void*)w9409, "alpsland.js:80 wet3"},
{(const void*)w9466, "alpslittles.js:40 function"},
{(const void*)w9567, "nevadaview.js:41 cottonwood"},
{(const void*)w9580, "nevadaview.js:153 motel"},
{(const void*)w9632, "nevadaview.js:262 skull"},
{(const void*)w9693, "nevadaland.js:7 cone3"},
{(const void*)w9726, "nevadaland.js:68 function"},
{(const void*)w9773, "nevadaregions.js:14 function"},
{(const void*)w9944, "nevadasights.js:155 function"},
{(const void*)w9991, "nevadalittles.js:44 lowjets"},
{(const void*)w10051, "nevadalittles.js:123 sheepdrive"},
{(const void*)w10104, "nevadalittles.js:184 gasruin"},
{(const void*)w10211, "africaplants.js:19 gum"},
{(const void*)w10251, "africaplants.js:32 aloe"},
{(const void*)w10266, "africahouses.js:57 goats"},
{(const void*)w10276, "africalittles.js:19 walkOf"},
{(const void*)w10296, "africalittles.js:38 ostriches"},
{(const void*)w10305, "africalittles.js:44 hyenas"},
{(const void*)w10306, "africalittles.js:44 jackal"},
{(const void*)w10326, "africalittles.js:56 sheepflock"},
{(const void*)w10352, "africalittles.js:78 bakkie"},
{(const void*)w10726, "asiaview.js:369 liondance"},
{(const void*)w10744, "asiaplaces.js:7 shade5"},
{(const void*)w10859, "africaplaces.js:8 shadow2"},
{(const void*)w10926, "africaplaces.js:166 dhows"},
{(const void*)w11039, "africa.js:161 species"},
{(const void*)w11095, "asiabazaar.js:54 kinds"},
{(const void*)w11188, "floridaview.js:31 coco"},
{(const void*)w11198, "floridaview.js:31 seaoats"},
{(const void*)w11301, "floridaview.js:244 photographer"},
{(const void*)w11321, "floridaview.js:265 airboat"},
{(const void*)w11325, "floridaview.js:269 vulturemeal"},
{(const void*)w11366, "floridaplaces.js:9 day13"},
{(const void*)w11405, "floridaplaces.js:158 function"},
{(const void*)w11414, "floridaplaces.js:165 teatro"},
{(const void*)w11445, "floridaplaces.js:202 glassboats"},
{(const void*)w11466, "floridaplaces.js:213 spongeboats"},
{(const void*)w11479, "floridaplaces.js:229 function"},
{(const void*)f11493, "floridaplaces.js:240 t"},
{(const void*)w11652, "moonlock.js:28 function"},
{(const void*)f11753, "moontown.js:36 r"},
{(const void*)w11764, "moontown.js:45 sport"},
{(const void*)w11816, "moontown.js:107 yoga"},
{(const void*)w11831, "mooncity.js:5 mixc3"},
{(const void*)w12091, "dreamview.js:161 oldcar"},
{(const void*)w12163, "japankit.js:82 chochin"},
{(const void*)w12185, "japankit.js:104 function"},
{(const void*)w12310, "japanplaces.js:41 waterfall"},
{(const void*)w12318, "japanplaces.js:50 mikan"},
{(const void*)w12329, "japanplaces.js:63 oysterrafts"},
{(const void*)w12347, "japanplaces.js:79 steamfield"},
{(const void*)w12414, "japanlittles.js:65 roadwork"},
{(const void*)w12424, "japanlittles.js:75 crows"},
{(const void*)w12524, "japanview.js:37 z"},
{(const void*)w12559, "japan.js:49 function"},
{(const void*)w12575, "japan.js:130 function"},
{(const void*)w12655, "rails.js:22 ground"},
{(const void*)w12716, "sites.js:24 wall"},
{(const void*)w12745, "sites.js:64 horn"},
{(const void*)w12747, "sites.js:67 write"},
{(const void*)w12822, "sites.js:157 reeds"},
{(const void*)w12840, "sites.js:206 build"},
{(const void*)w12942, "moon.js:19 share5"},
{(const void*)w12993, "moon.js:67 function"},
{(const void*)w13158, "moon.js:163 free"},
{(const void*)w13274, "lineup.js:5 clamp11"},
{(const void*)w13381, "scene.js:55 sheet"},
{(const void*)w13459, "scene.js:108 function"},
{(const void*)w13501, "scene.js:149 function"},
{(const void*)w13881, "traffic.js:367 nose"},
{(const void*)w14103, "eight.js:184 front"},
{(const void*)f14171, "young.js:16 D9"},
{(const void*)w14240, "young.js:556 front"},
{(const void*)w14256, "young.js:685 draw"},
{(const void*)w14288, "street.js:110 rear"},
{(const void*)w14491, "cars2.js:183 function"},
{(const void*)w14503, "cars2.js:309 bonnet"},
{(const void*)w14566, "hoods.js:47 draw"},
{(const void*)w14579, "hoods.js:66 draw"},
{(const void*)w14587, "hoods.js:76 draw"},
{(const void*)w14601, "hoods.js:93 draw"},
{(const void*)w14715, "mirror.js:21 function"},
{(const void*)w14916, "view.js:52 function"},
{(const void*)w14998, "clocks.js:45 function"},
{(const void*)w15077, "clocks.js:316 digits"},
{(const void*)w15256, "glass.js:3 ease7"},
{(const void*)w15368, "scene.js:286 playing"},
{(const void*)w15402, "scene.js:403 fetchGear"},
{(const void*)w15423, "scene.js:522 function"},
{(const void*)f15461, "scene.js:633 Y"},
{(const void*)w15504, "crash.js:104 function"},
{(const void*)w15516, "ride.js:5 able"},
{(const void*)w15532, "ride.js:26 draw"},
{(const void*)w15590, "strip.js:91 tree"},
{(const void*)f15678, "garage.js:75 n3"},
{(const void*)w15693, "rival.js:5 along2"},
{(const void*)w15699, "crowd.js:24 db"},
{(const void*)w15738, "crowd.js:195 chatter"},
{(const void*)w15810, "surroundlife.js:9 mild"},
{(const void*)w15820, "surroundlife.js:20 function"},
{(const void*)w16000, "surroundlife.js:203 function"},
{(const void*)w16075, "surround.js:77 function"},
{(const void*)w16098, "surround.js:101 function"},
{(const void*)w16118, "surround.js:122 function"},
{(const void*)w16154, "surround.js:160 function"},
{(const void*)w16169, "surround.js:165 function"},
{(const void*)w16181, "surround.js:178 between"},
{(const void*)w16199, "surround.js:213 worth"},
{(const void*)w16292, "station.js:98 function"},
{(const void*)w16366, "station.js:226 out9"},
{(const void*)w16391, "radio.js:49 function"},
{(const void*)w16529, "stage.js:119 function"},
{(const void*)w16608, "venue.js:100 function"},
{(const void*)w16748, "tour.js:75 horn"},
{(const void*)w16866, "rumble.js:38 send"},
{(const void*)w16895, "story.js:66 ask"},
{(const void*)w16950, "story.js:167 tease"},
{(const void*)w17003, "story.js:264 lines"},
{(const void*)w17044, "story.js:334 log"},
{(const void*)w17050, "story.js:346 then"},
{(const void*)w17119, "story.js:480 function"},
{(const void*)w17165, "career.js:78 ours2"},
{(const void*)w17287, "career.js:436 function"},
{(const void*)w17291, "career.js:456 ok"},
{(const void*)w17434, "career.js:569 function"},
{(const void*)w17490, "career.js:666 noRoof"},
{(const void*)w17551, "career.js:912 event"},
{(const void*)w17569, "career.js:940 function"},
{(const void*)w17587, "career.js:946 function"},
{(const void*)w17607, "career.js:955 function"},
{(const void*)w17674, "careerrun.js:6 function"},
{(const void*)w17730, "careerrun.js:108 function"},
{(const void*)w17792, "shopmarta.js:1 drawing"},
{(const void*)w17823, "shopmarta.js:34 function"},
{(const void*)w17877, "shopollie.js:1 act"},
{(const void*)w17913, "shopollie.js:5 on4"},
{(const void*)w17952, "shopollie.js:87 mixc12"},
{(const void*)w17990, "shopollie.js:116 blockAt"},
{(const void*)w18257, "shophome.js:136 function"},
{(const void*)w18279, "shophome.js:146 function"},
{(const void*)w18306, "shopshed.js:52 function"},
{(const void*)w18309, "shopshed.js:52 function"},
{(const void*)w18334, "shopshed.js:72 function"},
{(const void*)w18370, "shopshed.js:111 no"},
{(const void*)w18379, "shopshed.js:114 play"},
{(const void*)w18410, "shopshed.js:213 function"},
{(const void*)w18494, "shoplife.js:28 function"},
{(const void*)w18664, "shop.js:17 constructor"},
{(const void*)w18675, "shop.js:33 ends"},
{(const void*)w18744, "shop.js:98 function"},
{(const void*)f18755, "shop.js:111 at14"}, {(const void*)w18755, "shop.js:111 at14"},
{(const void*)w18760, "shop.js:113 function"},
{(const void*)w18767, "shop.js:117 function"},
{(const void*)w18774, "shopview.js:18 sound"},
{(const void*)w18835, "shopdeal.js:50 function"},
{(const void*)w18909, "shopfilm.js:37 function"},
{(const void*)w18938, "firstplaces.js:16 wet5"},
{(const void*)w18984, "firstplaces.js:106 function"},
{(const void*)w19023, "firstplaces.js:163 function"},
{(const void*)w19077, "firstevening.js:124 outside"},
{(const void*)f19088, "firstevening.js:143 hand7"},
{(const void*)w19109, "firstevening.js:171 note"},
{(const void*)w19189, "tin.js:98 function"},
{(const void*)w19190, "tin.js:98 function"},
{(const void*)w19191, "tin.js:101 pack"},
{(const void*)w19204, "tin.js:109 function"},
{(const void*)w19315, "weekcard.js:98 back"},
{(const void*)w19399, "weekcard.js:148 film"},
{(const void*)w19430, "weekcard.js:171 function"},
{(const void*)f19452, "weekcard.js:184 eleven"}, {(const void*)w19452, "weekcard.js:184 eleven"},
{(const void*)w19553, "storyart.js:80 hand5"},
{(const void*)w19702, "storyart.js:157 function"},
{(const void*)w19836, "storyart.js:205 matchbox"},
{(const void*)w19850, "storyart.js:211 live"},
{(const void*)w19950, "careerview.js:75 leave"},
{(const void*)w20000, "careerview.js:146 function"},
{(const void*)w20028, "careerview.js:179 function"},
{(const void*)w20045, "careerview.js:194 function"},
{(const void*)w20160, "main.js:169 ended"},
{(const void*)w20224, "main.js:252 function"},
{(const void*)w20244, "main.js:259 showBuild"},
{(const void*)w20280, "main.js:308 function"},
{(const void*)w20289, "main.js:314 function"},
{(const void*)w20302, "main.js:323 function"},
{(const void*)w20365, "main.js:371 function"},
{(const void*)endOf52, nullptr}};
extern const size_t PLACED52 = sizeof PLACES52 / sizeof(Place);
