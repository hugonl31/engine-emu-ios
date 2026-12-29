#include "game.hpp"
// limb6 7571
Value f40(Value p_6750, double w_6751, Value col_6752, Value L2_6736) { 
return ({ const Value t416 = L2_6736; ({ const Value t417[] = {listed({Value(0.0), p_6750, Value(w_6751), col_6752})}; invoke(t416, NM(5), SITE(364), t417, uint32_t(1)); }); });
}
// function 8000
Value w70(const Call& c) { (void)c;     Value a2_6952 = c[0]; Value b_6953 = c[1]; 
return Value(({ const double t638 = ({ Value t636 = element(a2_6952, 0.0); (num(t636) - num(element(b_6953, 0.0))); }); truthy(t638) ? t638 : ({ Value t637 = element(a2_6952, 1.0); (num(t637) - num(element(b_6953, 1.0))); }); }));
}
// function 8230
Value w89(const Call& c) { (void)c;     Value p_7121 = c[0]; 
return listed({element(p_7121, 0.0), Value((num(element(p_7121, 1.0)) - 0.003))});
}
// function 9337
Value w143(const Call& c) { (void)c;   const Value sun_7620 = c.fn->held_()[0]; const Value lo_7621 = c.fn->held_()[1]; const Value hi_7622 = c.fn->held_()[2];  Value g_7623 = c[0]; 
return Value(((equal(element(g_7623, 5.0), sun_7620) && less(element(g_7623, 4.0), lo_7621, 1)) && less(element(g_7623, 4.0), hi_7622, 2)));
}
// function 12957
Value w225(const Call& c) { Globals& G = *now_; (void)c;     Value v_8375 = c[0]; Value i_8376 = c[1]; 
return ({ const Value t3422[] = {v_8375, element(G.GLASS_442, i_8376), Value(0.56)}; call(G.mix_26, undefined, t3422, uint32_t(3)); });
}
// function 17144
Value w292(const Call& c) { (void)c;     Value o_8921 = c[0]; 
return get(o_8921, NM(415), SITE(2892));
}
// bust 17758
Value f423(Value c2_9432, Value T4_9433, Value x_9434, Value y_9435, Value id_9436, Value look7_9437, Value o_9438) { Globals& G = *now_; if (missing(o_9438)) o_9438 = Value(object()); 
Value sk_9439 = ({ Value t5291 = G.SKIN3_568; element(t5291, ({ const Value t5289[] = {({ const Value t5290 = element(G.LOOK2_575, look7_9437); truthy(t5290) ? t5290 : get(G.LOOK2_575, NM(516), SITE(3410)); }), id_9436, Value(1.0)}; call(G.of_567, undefined, t5289, uint32_t(3)); })); }); Value k_9440 = ({ const Value t5292 = get(o_9438, NM(117), SITE(3411)); truthy(t5292) ? t5292 : Value(1.0); });
if (equal(get(o_9438, NM(517), SITE(3412)), Value(2.0))) {
{
(void)({ const Value t5294 = ({ const Value t5293[] = {TX(216)}; call(T4_9433, undefined, t5293, uint32_t(1)); }); set(c2_9432, NM(49), t5294, SITE(3413)); t5294; });
(void)({ const Value t5295 = c2_9432; ({ const Value t5296[] = {Value((num(x_9434) - 0.3)), Value((num(y_9435) - 0.75)), Value(0.1), Value(0.52)}; invoke(t5295, NM(243), SITE(3414), t5296, uint32_t(4)); }); });
}
} else {
if (!equal(get(o_9438, NM(517), SITE(3415)), Value(0.0))) {
{
(void)({ const Value t5298 = ({ const Value t5297[] = {TX(228)}; call(T4_9433, undefined, t5297, uint32_t(1)); }); set(c2_9432, NM(49), t5298, SITE(3416)); t5298; });
(void)({ const Value t5299 = c2_9432; invoke(t5299, NM(141), SITE(3417), nullptr, uint32_t(0)); });
(void)({ const Value t5300 = c2_9432; ({ const Value t5301[] = {Value((num(x_9434) - 0.34)), Value((num(y_9435) - 0.75))}; invoke(t5300, NM(148), SITE(3418), t5301, uint32_t(2)); }); });
(void)({ const Value t5302 = c2_9432; ({ const Value t5303[] = {Value((num(x_9434) - 0.36)), Value((num(y_9435) - 0.12))}; invoke(t5302, NM(147), SITE(3419), t5303, uint32_t(2)); }); });
(void)({ const Value t5304 = c2_9432; ({ const Value t5305[] = {Value((num(x_9434) - 0.36)), add(y_9435, Value(0.0)), Value((num(x_9434) - 0.26)), y_9435}; invoke(t5304, NM(329), SITE(3420), t5305, uint32_t(4)); }); });
(void)({ const Value t5306 = c2_9432; ({ const Value t5307[] = {Value((num(x_9434) - 0.16)), Value((num(y_9435) - 0.75))}; invoke(t5306, NM(147), SITE(3421), t5307, uint32_t(2)); }); });
(void)({ const Value t5308 = c2_9432; invoke(t5308, NM(143), SITE(3422), nullptr, uint32_t(0)); });
(void)({ const Value t5309 = c2_9432; invoke(t5309, NM(141), SITE(3423), nullptr, uint32_t(0)); });
(void)({ const Value t5310 = c2_9432; ({ const Value t5311[] = {Value((num(x_9434) - 0.25)), add(y_9435, Value(0.1)), Value(0.06), Value(0.11), Value(0.1), Value(0.0), Value(G.TAU11_560)}; invoke(t5310, NM(142), SITE(3424), t5311, uint32_t(7)); }); });
(void)({ const Value t5312 = c2_9432; invoke(t5312, NM(143), SITE(3425), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t5316 = ({ const Value t5313[] = {({ const Value t5315 = get(o_9438, NM(112), SITE(3426)); truthy(t5315) ? t5315 : ({ const Value t5314[] = {G.SHIRT_570, id_9436, Value(2.0)}; call(G.of_567, undefined, t5314, uint32_t(3)); }); })}; call(T4_9433, undefined, t5313, uint32_t(1)); }); set(c2_9432, NM(49), t5316, SITE(3427)); t5316; });
(void)({ const Value t5317 = c2_9432; invoke(t5317, NM(141), SITE(3428), nullptr, uint32_t(0)); });
(void)({ const Value t5318 = c2_9432; ({ const Value t5319[] = {Value((num(x_9434) - (0.2 * num(k_9440)))), Value((num(y_9435) - 0.7))}; invoke(t5318, NM(148), SITE(3429), t5319, uint32_t(2)); }); });
(void)({ const Value t5320 = c2_9432; ({ const Value t5321[] = {Value((num(x_9434) - (0.24 * num(k_9440)))), Value((num(y_9435) - 0.14)), Value((num(x_9434) - 0.07)), Value((num(y_9435) - 0.1))}; invoke(t5320, NM(329), SITE(3430), t5321, uint32_t(4)); }); });
(void)({ const Value t5322 = c2_9432; ({ const Value t5323[] = {add(x_9434, Value(0.06)), Value((num(y_9435) - 0.1))}; invoke(t5322, NM(147), SITE(3431), t5323, uint32_t(2)); }); });
(void)({ const Value t5324 = c2_9432; ({ const Value t5325[] = {add(x_9434, Value((0.2 * num(k_9440)))), Value((num(y_9435) - 0.16)), add(x_9434, Value((0.18 * num(k_9440)))), Value((num(y_9435) - 0.7))}; invoke(t5324, NM(329), SITE(3432), t5325, uint32_t(4)); }); });
(void)({ const Value t5326 = c2_9432; invoke(t5326, NM(143), SITE(3433), nullptr, uint32_t(0)); });
if (truthy(get(o_9438, NM(518), SITE(3434)))) {
{
(void)({ const Value t5327 = get(c2_9432, NM(49), SITE(3435)); set(c2_9432, NM(140), t5327, SITE(3436)); t5327; });
(void)({ const double t5328 = 0.085; set(c2_9432, NM(144), Value(t5328), SITE(3437)); t5328; });
(void)({ const Value t5329 = TX(72); set(c2_9432, NM(139), t5329, SITE(3438)); t5329; });
(void)({ const Value t5330[] = {c2_9432, listed({listed({x_9434, Value((num(y_9435) - 0.2))}), listed({add(x_9434, Value(0.17)), Value((num(y_9435) - 0.44))}), listed({add(x_9434, Value(0.42)), Value((num(y_9435) - 0.34))})})}; call(G.line2_574, undefined, t5330, uint32_t(2)); });
(void)({ const Value t5331 = c2_9432; invoke(t5331, NM(145), SITE(3439), nullptr, uint32_t(0)); });
(void)({ const Value t5333 = ({ const Value t5332[] = {TX(229)}; call(T4_9433, undefined, t5332, uint32_t(1)); }); set(c2_9432, NM(140), t5333, SITE(3440)); t5333; });
(void)({ const double t5334 = 0.04; set(c2_9432, NM(144), Value(t5334), SITE(3441)); t5334; });
(void)({ const Value t5335[] = {c2_9432, listed({listed({add(x_9434, Value(0.36)), Value((num(y_9435) - 0.5))}), listed({add(x_9434, Value(0.5)), Value((num(y_9435) - 0.2))})})}; call(G.line2_574, undefined, t5335, uint32_t(2)); });
(void)({ const Value t5336 = c2_9432; invoke(t5336, NM(145), SITE(3442), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t5338 = ({ const Value t5337[] = {sk_9439}; call(T4_9433, undefined, t5337, uint32_t(1)); }); set(c2_9432, NM(49), t5338, SITE(3443)); t5338; });
(void)({ const Value t5339 = c2_9432; invoke(t5339, NM(141), SITE(3444), nullptr, uint32_t(0)); });
(void)({ const Value t5340 = c2_9432; ({ const Value t5341[] = {Value((num(x_9434) - 0.055)), Value((num(y_9435) - 0.13)), Value(0.1), Value(0.12)}; invoke(t5340, NM(235), SITE(3445), t5341, uint32_t(4)); }); });
(void)({ const Value t5342 = c2_9432; ({ const Value t5343[] = {add(x_9434, Value(0.01)), add(y_9435, Value(0.1)), Value((0.1 * num(k_9440))), Value((0.125 * num(k_9440))), Value((-0.12)), Value(0.0), Value(G.TAU11_560)}; invoke(t5342, NM(142), SITE(3446), t5343, uint32_t(7)); }); });
(void)({ const Value t5344 = c2_9432; invoke(t5344, NM(143), SITE(3447), nullptr, uint32_t(0)); });
(void)({ const Value t5345 = c2_9432; invoke(t5345, NM(141), SITE(3448), nullptr, uint32_t(0)); });
(void)({ const Value t5346 = c2_9432; ({ const Value t5347[] = {add(x_9434, Value((0.1 * num(k_9440)))), add(y_9435, Value(0.085)), Value(0.022), Value(0.0), Value(G.TAU11_560)}; invoke(t5346, NM(158), SITE(3449), t5347, uint32_t(5)); }); });
(void)({ const Value t5348 = c2_9432; invoke(t5348, NM(143), SITE(3450), nullptr, uint32_t(0)); });
(void)({ const Value t5351 = ({ const Value t5349[] = {({ const Value t5350[] = {G.HAIR2_569, id_9436, Value(3.0)}; call(G.of_567, undefined, t5350, uint32_t(3)); })}; call(T4_9433, undefined, t5349, uint32_t(1)); }); set(c2_9432, NM(49), t5351, SITE(3451)); t5351; });
(void)({ const Value t5352 = c2_9432; invoke(t5352, NM(141), SITE(3452), nullptr, uint32_t(0)); });
bool long3_9441 = less(({ const Value t5353[] = {Value(double(i32(num(id_9436)) | i32(0.0))), Value(55.0)}; call(G.hash_29, undefined, t5353, uint32_t(2)); }), Value(0.35), 0);
(void)({ const Value t5354 = c2_9432; ({ const Value t5355[] = {x_9434, add(y_9435, Value(0.12)), Value((0.115 * num(k_9440))), Value(0.5), Value((M_PI * (long3_9441 ? 1.35 : 1.15)))}; invoke(t5354, NM(158), SITE(3453), t5355, uint32_t(5)); }); });
(void)({ const Value t5356 = c2_9432; ({ const Value t5357[] = {Value((num(x_9434) - 0.02)), add(y_9435, Value(0.09))}; invoke(t5356, NM(147), SITE(3454), t5357, uint32_t(2)); }); });
(void)({ const Value t5358 = c2_9432; invoke(t5358, NM(143), SITE(3455), nullptr, uint32_t(0)); });
if (long3_9441) {
{
(void)({ const Value t5359 = c2_9432; invoke(t5359, NM(141), SITE(3456), nullptr, uint32_t(0)); });
(void)({ const Value t5360 = c2_9432; ({ const Value t5361[] = {Value((num(x_9434) - 0.08)), Value((num(y_9435) - 0.02)), Value(0.055), Value(0.16), Value(0.0), Value(0.0), Value(G.TAU11_560)}; invoke(t5360, NM(142), SITE(3457), t5361, uint32_t(7)); }); });
(void)({ const Value t5362 = c2_9432; invoke(t5362, NM(143), SITE(3458), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// bag 22932
Value w537(const Call& c) { (void)c;   const Value x_10205 = c.fn->held_()[0]; const Value y_10206 = c.fn->held_()[1]; const Value tint4_10197 = c.fn->held_()[2]; const Value o_10203 = c.fn->held_()[3]; const Value area5_10200 = c.fn->held_()[4]; const Value line8_10198 = c.fn->held_()[5]; const Value c2_10194 = c.fn->held_()[6]; const Value w_10195 = c.fn->held_()[7];   
(void)({ double t7418 = (num(x_10205) - 0.11); double t7419 = (num(y_10206) - 0.3); f515(Value(t7418), Value(t7419), 0.24, 0.26, ({ const Value t7416[] = {({ const Value t7417 = get(o_10203, NM(128), SITE(5028)); truthy(t7417) ? t7417 : TX(351); })}; call(tint4_10197, undefined, t7416, uint32_t(1)); }), undefined, area5_10200); });
(void)f516(listed({listed({Value((num(x_10205) - 0.05)), Value((num(y_10206) - 0.04))}), listed({x_10205, add(y_10206, Value(0.02))}), listed({add(x_10205, Value(0.06)), Value((num(y_10206) - 0.04))})}), 0.015, undefined, line8_10198, c2_10194, w_10195);
return undefined;
}
// function 26827
Value w723(const Call& c) { (void)c;   const Value k_11358 = c.fn->held_()[0];  Value u_11359 = c[0]; 
return Value(equal(get(u_11359, NM(117), SITE(7476)), k_11358));
}
// function 28634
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
// function 28801
Value w871(const Call& c) { (void)c;   const Value l_12092 = c.fn->held_()[0];  Value a2_12095 = c[0]; Value i_12096 = c[1]; 
return Value(({ const double t13802 = (less(i_12096, Value((num(lengthOf(l_12092, SITE(8751))) / 2.0)), 0) ? 1.0 : (-1.0)); set(a2_12095, NM(96), Value(t13802), SITE(8752)); t13802; }));
}
// function 29355
Value w972(const Call& c) { (void)c;     Value a2_12297 = c[0]; 
return ({ const Value t14966 = a2_12297; ({ const Value t14967[] = {Value(1.0)}; invoke(t14966, NM(904), SITE(9553), t14967, uint32_t(1)); }); });
}
// function 29357
static Sleeper g973(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12298 = c[0]; 
Value l_12299 = ({ const Value t14968[] = {S37_12298, listed({TX(16), TX(661)}), Value(3.0)}; call(G.group_968, undefined, t14968, uint32_t(3)); });
(void)({ const Value t14969 = l_12299; ({ const Value t14970[] = {Value(function(w974, "", 1, {}, 2))}; invoke(t14969, NM(12), SITE(9554), t14970, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14971 = S37_12298; ({ Arr* t14972 = array(1); spread(t14972, ({ const Value t14973 = l_12299; ({ const Value t14974[] = {Value(function(w975, "", 2, {S37_12298}, 2))}; invoke(t14973, NM(41), SITE(9555), t14974, uint32_t(1)); }); })); const Value t14972r = invoke(t14971, NM(240), SITE(9556), t14972->a, uint32_t(t14972->n)); keep(t14972); t14972r; }); })});
for (Walk t14975(listed({TX(1015), TX(1025), TX(805), TX(1025), TX(250), TX(720), TX(898)})); t14975.next();) { Value p_12303 = t14975.now();
{
Value d_12304 = ({ const Value t14976 = S37_12298; ({ const Value t14977[] = {Value((-1.0)), Value(1.0)}; invoke(t14976, NM(899), SITE(9557), t14977, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14978 = S37_12298; ({ Arr* t14979 = array(1); spread(t14979, ({ const Value t14980 = l_12299; ({ const Value t14981[] = {Value(function(w976, "", 1, {p_12303, d_12304}, 2))}; invoke(t14980, NM(41), SITE(9558), t14981, uint32_t(1)); }); })); const Value t14979r = invoke(t14978, NM(240), SITE(9559), t14979->a, uint32_t(t14979->n)); keep(t14979); t14979r; }); })});
}
}
(void)(co_await Each{({ const Value t14982 = S37_12298; ({ Arr* t14983 = array(1); spread(t14983, ({ const Value t14984 = l_12299; ({ const Value t14985[] = {Value(function(w977, "", 1, {}, 2))}; invoke(t14984, NM(41), SITE(9560), t14985, uint32_t(1)); }); })); const Value t14983r = invoke(t14982, NM(240), SITE(9561), t14983->a, uint32_t(t14983->n)); keep(t14983); t14983r; }); })});
co_return undefined;
}
Value w973(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g973(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29565
Value w1006(const Call& c) { (void)c;     Value q2_12370 = c[0]; 
return Value(({ const bool t15435 = true; set(q2_12370, NM(908), Value(t15435), SITE(9888)); t15435; }));
}
// function 29623
Value w1020(const Call& c) { (void)c;   const Value l_12388 = c.fn->held_()[0];   
return ({ const Value t15567 = l_12388; ({ const Value t15568[] = {Value(function(w1021, "", 1, {}, 2))}; invoke(t15567, NM(276), SITE(9971), t15568, uint32_t(1)); }); });
}
// function 30054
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
// function 30964
static Sleeper g1179(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_12751 = c.fn->held_()[0]; const Value v_12747 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18457 = a2_12751; ({ const Value t18458[] = {get(v_12747, NM(0), SITE(11945)), get(v_12747, NM(91), SITE(11946)), made(SHAPE(185), {Value(true)})}; invoke(t18457, NM(898), SITE(11947), t18458, uint32_t(3)); }); })});
(void)({ const bool t18459 = true; set(a2_12751, NM(908), Value(t18459), SITE(11948)); t18459; });
co_return undefined;
}
Value w1179(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1179(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33653
Value w1359(const Call& c) { (void)c;     Value p_13321 = c[0]; Value q2_13322 = c[1]; 
return Value(({ Value t21947 = element(q2_13322, 1.0); (num(t21947) - num(element(p_13321, 1.0))); }));
}
// function 38041
Value w1488(const Call& c) { (void)c;     Value q2_13969 = c[0]; 
return element(q2_13969, 0.0);
}
// coat_ 42093
Value f1605(Value q2_14889, double w_14890, double al_14891, Value c2_14892, Value P14_14766, Value fill_14769, Value base9_14777, Value ctx_14749, Value o_14754, Value lv_14762, Value d_14756, Value edge5_14782, Value grey_14788, Value ink_14768, double u_14775, Value sun_14771, Value lum2_14770, Value topL_14780, Value footL_14781, Value rgb8_14787) { 
if (!truthy(P14_14766)) {
return f1590(q2_14889, fill_14769, Value(w_14890), Value(al_14891), base9_14777, ctx_14749, P14_14766, grey_14788, edge5_14782, ink_14768, u_14775);
}
if (!truthy(q2_14889)) {
return undefined;
}
(void)({ const Value t25884 = base9_14777; set(ctx_14749, NM(163), t25884, SITE(17076)); t25884; });
(void)({ const Value t25886 = ({ const Value t25885 = c2_14892; truthy(t25885) ? t25885 : fill_14769; }); set(ctx_14749, NM(49), t25886, SITE(17077)); t25886; });
(void)({ const Value t25887 = ctx_14749; ({ const Value t25888[] = {q2_14889}; invoke(t25887, NM(143), SITE(17078), t25888, uint32_t(1)); }); });
{
Value m3_14893 = ({ const Value t25891 = ({ const Value t25889 = get(o_14754, NM(1015), SITE(17079)); !truthy(t25889) ? t25889 : lv_14762; }); !truthy(t25891) ? t25891 : ({ double t25890 = Jmin(3.0, (1500.0 / num(get(d_14756, NM(11), SITE(17080))))); f1502(q2_14889, d_14756, t25890, Value(((less(get(d_14756, NM(11), SITE(17081)), Value(800.0), 1) && !truthy(get(d_14756, NM(746), SITE(17082)))) ? 3.0 : 1.0)), 0.8); }); });
if (truthy(m3_14893)) {
(void)f1601(m3_14893, 1.0, ctx_14749, base9_14777, o_14754, P14_14766, sun_14771, lum2_14770);
} else {
(void)f1600(q2_14889, MISSING, ctx_14749, topL_14780, footL_14781, P14_14766, o_14754, rgb8_14787, lum2_14770, base9_14777);
}
}
(void)f1589(Value(w_14890), Value(al_14891), u_14775, ctx_14749, base9_14777);
(void)({ const Value t25892 = edge5_14782; set(ctx_14749, NM(140), t25892, SITE(17083)); t25892; });
(void)({ const Value t25893 = ctx_14749; ({ const Value t25894[] = {q2_14889}; invoke(t25893, NM(145), SITE(17084), t25894, uint32_t(1)); }); });
return undefined;
}
// crease 42126
Value f1608(Value q2_14902, double al_14903, Value lit6_14784, Value ctx_14749, Value lum2_14770, double u_14775, Value base9_14777, Value topL_14780, Value footL_14781, Value fill_14769, Value d_14756) { 
if ((!truthy(q2_14902) || !truthy(lengthOf(lit6_14784, SITE(17094))))) {
return undefined;
}
(void)({ const Value t25909 = TX(1487); set(ctx_14749, NM(140), t25909, SITE(17095)); t25909; });
(void)f1589(Value(1.0), Value((al_14903 * 0.8)), u_14775, ctx_14749, base9_14777);
(void)({ const Value t25910 = ctx_14749; ({ const Value t25911[] = {q2_14902}; invoke(t25910, NM(145), SITE(17096), t25911, uint32_t(1)); }); });
(void)f1606(q2_14902, 0.9, (al_14903 * (less(lum2_14770, Value(0.16), 0) ? 0.4 : 0.5)), 0.0, lit6_14784, ctx_14749, u_14775, topL_14780, footL_14781, lum2_14770, fill_14769, d_14756, base9_14777);
return undefined;
}
// pane9 42147
Value f1610(Value q2_14909, Value P14_14766, Value lv_14762, double W8_14774, Value ctx_14749, Value d_14756, Value o_14754, Value tone3_14767, Value base9_14777, double fin2_14764, Value p_14757, Value a2_14755, Value rgb8_14787, Value edge5_14782, Value grey_14788, Value ink_14768, double u_14775) { Globals& G = *now_; 
if (!truthy(P14_14766)) {
return ({ Value t25927 = G.GLASS2_1142; double t25928 = (truthy(lv_14762) ? (W8_14774 * 0.75) : (W8_14774 * 0.8)); f1590(q2_14909, t25927, Value(t25928), Value((truthy(lv_14762) ? 0.8 : 0.75)), base9_14777, ctx_14749, P14_14766, grey_14788, edge5_14782, ink_14768, u_14775); });
}
if (!truthy(q2_14909)) {
return undefined;
}
Value g_14910 = ({ const Value t25929 = ctx_14749; ({ const Value t25930[] = {Value(0.0), get(d_14756, NM(407), SITE(17110)), Value(0.0), Value((num(get(d_14756, NM(407), SITE(17111))) * 0.5))}; invoke(t25929, NM(233), SITE(17112), t25930, uint32_t(4)); }); });
for (Walk t25931((truthy(get(o_14754, NM(1015), SITE(17113))) ? listed({listed({Value(0.0), TX(1490)}), listed({Value(0.22), TX(1491)}), listed({Value(0.42), TX(1492)}), listed({Value(0.5), TX(1493)}), listed({Value(0.62), TX(1494)}), listed({Value(1.0), TX(1495)})}) : listed({listed({Value(0.0), TX(1496)}), listed({Value(0.4), TX(1497)}), listed({Value(1.0), TX(1498)})}))); t25931.next();) { const Value t25932 = listOf(t25931.now()); Value t_14911 = element(t25932, 0.0); Value h4_14912 = element(t25932, 1.0);
(void)({ const Value t25933 = g_14910; ({ const Value t25934[] = {t_14911, ({ const Value t25935[] = {h4_14912}; call(tone3_14767, undefined, t25935, uint32_t(1)); })}; invoke(t25933, NM(234), SITE(17114), t25934, uint32_t(2)); }); });
}
(void)({ const Value t25936 = base9_14777; set(ctx_14749, NM(163), t25936, SITE(17115)); t25936; });
(void)({ const Value t25937 = g_14910; set(ctx_14749, NM(49), t25937, SITE(17116)); t25937; });
(void)({ const Value t25938 = ctx_14749; ({ const Value t25939[] = {q2_14909}; invoke(t25938, NM(143), SITE(17117), t25939, uint32_t(1)); }); });
if (equal(lv_14762, Value(2.0))) {
{
(void)({ const Value t25940 = ctx_14749; invoke(t25940, NM(54), SITE(17118), nullptr, uint32_t(0)); });
(void)({ const Value t25941 = ctx_14749; ({ const Value t25942[] = {q2_14909}; invoke(t25941, NM(262), SITE(17119), t25942, uint32_t(1)); }); });
(void)({ const Value t25943 = ctx_14749; invoke(t25943, NM(54), SITE(17120), nullptr, uint32_t(0)); });
(void)({ const Value t25944 = ctx_14749; ({ const Value t25945[] = {Value(0.0), Value((-0.8))}; invoke(t25944, NM(165), SITE(17121), t25945, uint32_t(2)); }); });
(void)({ const Value t25946 = TX(1499); set(ctx_14749, NM(140), t25946, SITE(17122)); t25946; });
(void)({ const double t25947 = (num(base9_14777) * fin2_14764); set(ctx_14749, NM(163), Value(t25947), SITE(17123)); t25947; });
(void)({ const double t25948 = 4.2; set(ctx_14749, NM(144), Value(t25948), SITE(17124)); t25948; });
(void)({ const Value t25949 = ctx_14749; ({ const Value t25950[] = {q2_14909}; invoke(t25949, NM(145), SITE(17125), t25950, uint32_t(1)); }); });
(void)({ const Value t25951 = ctx_14749; invoke(t25951, NM(61), SITE(17126), nullptr, uint32_t(0)); });
if (truthy(get(p_14757, NM(410), SITE(17127)))) {
{
(void)({ const Value t25952 = TX(1500); set(ctx_14749, NM(49), t25952, SITE(17128)); t25952; });
(void)({ const Value t25953 = ctx_14749; ({ const Value t25954[] = {get(p_14757, NM(410), SITE(17129))}; invoke(t25953, NM(143), SITE(17130), t25954, uint32_t(1)); }); });
(void)f1589(Value(0.6), Value((0.22 * fin2_14764)), u_14775, ctx_14749, base9_14777);
(void)({ const Value t25956 = ({ const Value t25955[] = {TX(1501)}; call(tone3_14767, undefined, t25955, uint32_t(1)); }); set(ctx_14749, NM(140), t25956, SITE(17131)); t25956; });
(void)({ const Value t25957 = ctx_14749; ({ const Value t25958[] = {get(p_14757, NM(410), SITE(17132))}; invoke(t25957, NM(145), SITE(17133), t25958, uint32_t(1)); }); });
}
}
Value H6_14913 = get(d_14756, NM(407), SITE(17134)); double m3_14914 = (num(get(a2_14755, NM(1095), SITE(17135))) * 50.0);
(void)({ const Value t25959 = (truthy(P14_14766) ? glue({TX(75), rgb8_14787, TX(25), Value((truthy(get(o_14754, NM(1015), SITE(17136))) ? 0.09 : 0.035)), TX(76)}) : TX(1502)); set(ctx_14749, NM(49), t25959, SITE(17137)); t25959; });
(void)({ const double t25960 = (num(base9_14777) * fin2_14764); set(ctx_14749, NM(163), Value(t25960), SITE(17138)); t25960; });
(void)({ const Value t25961 = ctx_14749; invoke(t25961, NM(141), SITE(17139), nullptr, uint32_t(0)); });
for (Walk t25962(listed({listed({Value((-14.0)), Value(17.0)}), listed({Value(10.0), Value(6.0)})})); t25962.next();) { const Value t25963 = listOf(t25962.now()); Value e_14915 = element(t25963, 0.0); Value w_14916 = element(t25963, 1.0);
{
(void)({ const Value t25964 = ctx_14749; ({ const Value t25965[] = {add(Value(m3_14914), e_14915), Value((num(H6_14913) * 0.4))}; invoke(t25964, NM(148), SITE(17140), t25965, uint32_t(2)); }); });
(void)({ const Value t25966 = ctx_14749; ({ const Value t25967[] = {({ Value t25968 = add(Value(m3_14914), e_14915); add(t25968, Value((num(H6_14913) * 0.42))); }), H6_14913}; invoke(t25966, NM(147), SITE(17141), t25967, uint32_t(2)); }); });
(void)({ const Value t25969 = ctx_14749; ({ const Value t25970[] = {add(({ Value t25971 = add(Value(m3_14914), e_14915); add(t25971, Value((num(H6_14913) * 0.42))); }), w_14916), H6_14913}; invoke(t25969, NM(147), SITE(17142), t25970, uint32_t(2)); }); });
(void)({ const Value t25972 = ctx_14749; ({ const Value t25973[] = {add(add(Value(m3_14914), e_14915), w_14916), Value((num(H6_14913) * 0.4))}; invoke(t25972, NM(147), SITE(17143), t25973, uint32_t(2)); }); });
(void)({ const Value t25974 = ctx_14749; invoke(t25974, NM(146), SITE(17144), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t25975 = ctx_14749; invoke(t25975, NM(143), SITE(17145), nullptr, uint32_t(0)); });
(void)({ const Value t25976 = ctx_14749; invoke(t25976, NM(61), SITE(17146), nullptr, uint32_t(0)); });
}
}
(void)({ double t25977 = (truthy(lv_14762) ? (W8_14774 * 0.75) : (W8_14774 * 0.8)); f1589(Value(t25977), Value((truthy(lv_14762) ? 0.8 : 0.75)), u_14775, ctx_14749, base9_14777); });
(void)({ const Value t25978 = (truthy(get(o_14754, NM(1015), SITE(17147))) ? TX(1503) : edge5_14782); set(ctx_14749, NM(140), t25978, SITE(17148)); t25978; });
(void)({ const Value t25979 = ctx_14749; ({ const Value t25980[] = {q2_14909}; invoke(t25979, NM(145), SITE(17149), t25980, uint32_t(1)); }); });
return undefined;
}
// ring5 42325
Value f1617(double r0_14946, double r12_14947, Value f3_14948, Value ctx_14749) { Globals& G = *now_; 
(void)({ const Value t26170 = ctx_14749; invoke(t26170, NM(141), SITE(17319), nullptr, uint32_t(0)); });
(void)({ const Value t26171 = ctx_14749; ({ const Value t26172[] = {Value(0.0), Value(0.0), Value(r12_14947), Value(0.0), Value(G.TAU21_1139)}; invoke(t26171, NM(158), SITE(17320), t26172, uint32_t(5)); }); });
if (truthy(r0_14946)) {
{
(void)({ const Value t26173 = ctx_14749; ({ const Value t26174[] = {Value(r0_14946), Value(0.0)}; invoke(t26173, NM(148), SITE(17321), t26174, uint32_t(2)); }); });
(void)({ const Value t26175 = ctx_14749; ({ const Value t26176[] = {Value(0.0), Value(0.0), Value(r0_14946), Value(0.0), Value(G.TAU21_1139), Value(true)}; invoke(t26175, NM(158), SITE(17322), t26176, uint32_t(6)); }); });
}
}
(void)({ const Value t26177 = f3_14948; set(ctx_14749, NM(49), t26177, SITE(17323)); t26177; });
(void)({ const Value t26178 = ctx_14749; ({ const Value t26179[] = {TX(201)}; invoke(t26178, NM(143), SITE(17324), t26179, uint32_t(1)); }); });
return undefined;
}
// function 42622
Value w1627(const Call& c) { (void)c;   const Value g_15026 = c.fn->held_()[0]; const Value S37_15024 = c.fn->held_()[1]; const Value tone3_14767 = c.fn->held_()[2];  Value h4_15027 = c[0]; Value n3_15028 = c[1]; 
return ({ const Value t26545 = g_15026; ({ const Value t26546[] = {Value((num(n3_15028) / (num(lengthOf(S37_15024, SITE(17575))) - 1.0))), ({ const Value t26547[] = {h4_15027}; call(tone3_14767, undefined, t26547, uint32_t(1)); })}; invoke(t26545, NM(234), SITE(17576), t26546, uint32_t(2)); }); });
}
// range 44008
Value f1656(Value l_15323, Value r_15324, double x_15325, double foot7_15326, Value tall_15327, double wa_15328, double n3_15329, Value lean5_15330, Value W8_15331, double steep2_15332) { Globals& G = *now_; if (missing(steep2_15332)) steep2_15332 = 0.0; 
(void)f1655(l_15323, r_15324, Value(x_15325), Value(foot7_15326), tall_15327, wa_15328, add(({ const Value t27197[] = {Value(1.5), Value(2.6)}; call(r_15324, undefined, t27197, uint32_t(2)); }), Value(steep2_15332)), lean5_15330, undefined);
{ double i_15333 = 0.0;
for (; (i_15333 < n3_15329); (i_15333 = (i_15333 + 1.0))) {
{
double d_15334 = (less(call(r_15324, undefined, nullptr, uint32_t(0)), Value(0.66), 0) ? 1.0 : (-1.0)); double k_15335 = ({ Value t27200 = ({ const Value t27199[] = {Value(0.25), Value(0.82)}; call(r_15324, undefined, t27199, uint32_t(2)); }); (num(t27200) * (1.0 - (0.1 * i_15333))); }); double off3_15336 = (wa_15328 * num(({ const Value t27201[] = {Value(0.45), Value(1.25)}; call(r_15324, undefined, t27201, uint32_t(2)); })));
(void)({ Value t27207 = ({ const Value t27202[] = {Value((x_15325 + (d_15334 * off3_15336))), Value((num(W8_15331) * 0.14)), Value((num(W8_15331) * 0.86))}; call(G.clamp_25, undefined, t27202, uint32_t(3)); }); double t27208 = ((num(tall_15327) * k_15335) * (1.0 - ((0.35 * off3_15336) / wa_15328))); double t27209 = (wa_15328 * num(({ const Value t27203[] = {Value(0.32), Value(0.62)}; call(r_15324, undefined, t27203, uint32_t(2)); }))); Value t27210 = ({ const Value t27204[] = {Value(1.3), Value(2.4)}; call(r_15324, undefined, t27204, uint32_t(2)); }); double t27211 = (num(lean5_15330) * num(({ const Value t27205[] = {Value(0.6), Value(1.3)}; call(r_15324, undefined, t27205, uint32_t(2)); }))); f1655(l_15323, r_15324, t27207, Value(foot7_15326), Value(t27208), t27209, t27210, Value(t27211), ({ const Value t27206[] = {Value((-0.04)), Value(0.12)}; call(r_15324, undefined, t27206, uint32_t(2)); })); });
}
} }
return undefined;
}
// pool 44749
Value f1669(Value K_15683, Value H6_15684, Value bot_15685) { Globals& G = *now_; 
Value p_15686 = ({ Value t27828; t27828 = ({ const Value t27829 = H6_15684; if (t27829.none()) goto L27827; get(t27829, NM(993), SITE(18142)); }); L27827: t27828; });
if (!truthy(p_15686)) {
return undefined;
}
const Value t27830 = K_15683; needObject(t27830); Value c2_15687 = get(t27830, NM(110), SITE(18143)); Value box10_15688 = get(t27830, NM(212), SITE(18144)); Value right_15689 = get(t27830, NM(272), SITE(18145)); Value yh_15690 = get(t27830, NM(587), SITE(18146));
(void)({ const Value t27831 = c2_15687; invoke(t27831, NM(54), SITE(18147), nullptr, uint32_t(0)); });
(void)({ const Value t27832 = TX(1509); set(c2_15687, NM(281), t27832, SITE(18148)); t27832; });
(void)({ const Value t27834 = ({ const Value t27833[] = {Value((0.8 * num(get(p_15686, NM(75), SITE(18149)))))}; call(G.clamp_25, undefined, t27833, uint32_t(1)); }); set(c2_15687, NM(163), t27834, SITE(18150)); t27834; });
(void)({ const Value t27835 = c2_15687; ({ const Value t27836[] = {get(p_15686, NM(653), SITE(18151)), get(box10_15688, NM(0), SITE(18152)), add(yh_15690, Value(0.5)), Value((num(right_15689) - num(get(box10_15688, NM(0), SITE(18153))))), Value(((num(bot_15685) - num(yh_15690)) * 0.62))}; invoke(t27835, NM(164), SITE(18154), t27836, uint32_t(5)); }); });
(void)({ const Value t27837 = c2_15687; invoke(t27837, NM(61), SITE(18155), nullptr, uint32_t(0)); });
return undefined;
}
// liveAt 46072
Value f1698(Value place8_16079, Value done2_16080, Value get_16081, Value now3_16082) { Globals& G = *now_; if (missing(now3_16082)) now3_16082 = ({ const Value t28498 = global(NM(491), SITE(18618)); invoke(t28498, NM(919), SITE(18619), nullptr, uint32_t(0)); }); 
Value q2_16083 = ({ const Value t28499 = G.asked2_1305; ({ const Value t28500[] = {get(place8_16079, NM(18), SITE(18620))}; invoke(t28499, NM(159), SITE(18621), t28500, uint32_t(1)); }); });
if ((!truthy(q2_16083) || ({ double t28501 = (num(now3_16082) - num(get(q2_16083, NM(6), SITE(18622)))); (t28501 >= G.EVERY4_1295); }))) {
(void)({ const Value t28502 = G.asked2_1305; ({ const Value t28503[] = {get(place8_16079, NM(18), SITE(18623)), (q2_16083 = made(SHAPE(320), {now3_16082, ({ const Value t28504[] = {place8_16079, get_16081}; call(G.fetchLive_5646, undefined, t28504, uint32_t(2)); })}))}; invoke(t28502, NM(162), SITE(18624), t28503, uint32_t(2)); }); });
}
(void)({ const Value t28505 = get(q2_16083, NM(1199), SITE(18625)); ({ const Value t28506[] = {done2_16080}; invoke(t28505, NM(1200), SITE(18626), t28506, uint32_t(1)); }); });
return undefined;
}
// groundwork 49558
Value f1770(Value K_16517, double n3_16518, Value z_16519, Value z2_16520, Value o_16521) { Globals& G = *now_; 
const Value t29494 = K_16517; needObject(t29494); Value c2_16522 = get(t29494, NM(110), SITE(19085)); Value css11_16523 = get(t29494, NM(198), SITE(19086)); Value mixc14_16524 = get(t29494, NM(199), SITE(19087)); Value L2_16525 = get(t29494, NM(154), SITE(19088)); Value PX_16526 = get(t29494, NM(268), SITE(19089)); Value PY_16527 = get(t29494, NM(269), SITE(19090)); Value world_16528 = get(t29494, NM(101), SITE(19091)); Value land_16529 = get(t29494, NM(63), SITE(19092)); Value white2_16530 = get(t29494, NM(307), SITE(19093)); Value f3_16531 = get(t29494, NM(166), SITE(19094)); Value dz_16532 = get(t29494, NM(257), SITE(19095)); Value s2_16533 = get(t29494, NM(64), SITE(19096)); Value box10_16534 = get(t29494, NM(212), SITE(19097)); Value right_16535 = get(t29494, NM(272), SITE(19098)); Value RG_16536 = get(t29494, NM(351), SITE(19099)); Value frost_16537 = get(t29494, NM(253), SITE(19100)); Value dry6_16538 = get(t29494, NM(326), SITE(19101)); Value smear_16539 = get(t29494, NM(349), SITE(19102)); Value tone3_16540 = get(t29494, NM(256), SITE(19103)); Value airy2_16541 = get(t29494, NM(264), SITE(19104)); Value BLACK22_16542 = get(t29494, NM(1005), SITE(19105)); Value seaNow_16543 = get(t29494, NM(1264), SITE(19106)); Value rill_16544 = get(o_16521, NM(1265), SITE(19107)); Value G15_16545 = element(G.CELL8_1436, n3_16518); Value sd_16546 = get(world_16528, NM(86), SITE(19108));
if ((!truthy(G15_16545) || !truthy(z2_16520))) {
return undefined;
}
double m3_16547 = (num(f3_16531) / num(add(z_16519, dz_16532))); double blur3_16548 = (num(smear_16539) * m3_16547); double crisp_16549 = (1.0 - num(({ const Value t29495[] = {Value(((blur3_16548 - 2.0) / 12.0))}; call(G.clamp_25, undefined, t29495, uint32_t(1)); })));
if (((crisp_16549 < 0.04) || less(white2_16530, Value(0.55), 1))) {
return undefined;
}
double clear2_16550 = ({ double t29498 = ((1.0 - num(({ const Value t29496[] = {white2_16530, Value(0.15), Value(0.55)}; call(G.ease1_1438, undefined, t29496, uint32_t(3)); }))) * crisp_16549); (t29498 * (1.0 - num(({ const Value t29497[] = {z_16519}; call(airy2_16541, undefined, t29497, uint32_t(1)); })))); }); double a2_16551 = (std::floor(((num(s2_16533) - (({ Value t29499 = get(o_16521, NM(1168), SITE(19109)); (num(t29499) - num(get(box10_16534, NM(0), SITE(19110)))); }) / m3_16547)) / num(G15_16545))) - 2.0); double b_16552 = (std::ceil((num(add(s2_16533, Value(((num(right_16535) - num(get(o_16521, NM(1168), SITE(19111)))) / m3_16547)))) / num(G15_16545))) + 1.0); Value at14_16553 = ({ const Value t29501 = ({ const Value t29504 = land_16529; Value t29503 = get(t29504, NM(1266), SITE(19112)); if (!truthy(t29503)) { t29503 = Value(array()); set(t29504, NM(1266), t29503, SITE(19113)); } t29503; }); const Value t29502 = Value(n3_16518); Value t29500 = element(t29501, t29502); if (!truthy(t29500)) { t29500 = made(SHAPE(328), {({ const Value t29506 = ({ const Value t29505[] = {Value(512.0)}; construct(global(NM(1267), SITE(19114)), t29505, uint32_t(1)); }); ({ const Value t29507[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t29506, NM(143), SITE(19115), t29507, uint32_t(1)); }); }), Value(array())}); put(t29501, t29502, t29500); } t29500; });

Value l_16555 = Value(array());
{ double i_16583 = a2_16551;
for (; (i_16583 <= b_16552); (i_16583 = (i_16583 + 1.0))) {
{
double q2_16584 = double(i32(i_16583) & i32(511.0));
if (({ Value t29509 = element(get(at14_16553, NM(92), SITE(19116)), q2_16584); !equal(t29509, Value(i_16583)); })) {
{
(void)({ Value t29511 = get(at14_16553, NM(92), SITE(19117)); ({ const double t29510 = i_16583; put(t29511, Value(q2_16584), Value(t29510)); t29510; }); });
(void)({ Value t29513 = get(at14_16553, NM(150), SITE(19118)); ({ const Value t29512 = f1771(i_16583, sd_16546, n3_16518, G15_16545, world_16528, RG_16536, z_16519, z2_16520, land_16529, seaNow_16543, rill_16544); put(t29513, Value(q2_16584), t29512); t29512; }); });
}
}
Value p_16585 = element(get(at14_16553, NM(150), SITE(19119)), q2_16584);
if (!truthy(p_16585)) {
continue;
}
Value y_16586 = ({ const Value t29514[] = {({ const Value t29515[] = {element(get(p_16585, NM(186), SITE(19120)), 0.0), z_16519}; call(PY_16527, undefined, t29515, uint32_t(2)); }), ({ const Value t29516[] = {element(get(p_16585, NM(186), SITE(19121)), 1.0), z2_16520}; call(PY_16527, undefined, t29516, uint32_t(2)); }), get(p_16585, NM(832), SITE(19122))}; call(G.mix_26, undefined, t29514, uint32_t(3)); }); Value x_16587 = ({ const Value t29517[] = {get(p_16585, NM(90), SITE(19123)), get(p_16585, NM(1268), SITE(19124))}; call(PX_16526, undefined, t29517, uint32_t(2)); });
if ((less(y_16586, add(get(K_16517, NM(266), SITE(19125)), Value(4.0)), 1) || ({ Value t29520 = ({ const Value t29518[] = {element(get(p_16585, NM(186), SITE(19126)), 1.0), z2_16520}; call(PY_16527, undefined, t29518, uint32_t(2)); }); less(t29520, add(({ const Value t29519[] = {element(get(p_16585, NM(186), SITE(19127)), 0.0), z_16519}; call(PY_16527, undefined, t29519, uint32_t(2)); }), Value(1.0)), 0); }))) {
continue;
}
(void)({ const Value t29521 = l_16555; ({ const Value t29522[] = {listed({p_16585, x_16587, y_16586, Value((num(f3_16531) / num(add(get(p_16585, NM(1268), SITE(19128)), dz_16532))))})}; invoke(t29521, NM(5), SITE(19129), t29522, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(l_16555, SITE(19130)))) {
return undefined;
}
Value ground4_16556 = get(o_16521, NM(342), SITE(19131)); double day17_16557 = (0.35 + (0.65 * num(get(L2_16525, NM(231), SITE(19132))))); Value dark4_16558 = ({ const Value t29523[] = {ground4_16556, BLACK22_16542, Value(0.5)}; call(mixc14_16524, undefined, t29523, uint32_t(3)); }); Value pale2_16559 = ({ const Value t29524[] = {ground4_16556, ({ const Value t29525 = L2_16525; ({ const Value t29526[] = {get(o_16521, NM(174), SITE(19133))}; invoke(t29525, NM(190), SITE(19134), t29526, uint32_t(1)); }); }), Value(0.5)}; call(mixc14_16524, undefined, t29524, uint32_t(3)); });
for (Walk t29527(listed({Value(0.0), Value(1.0)})); t29527.next();) { Value side7_16592 = t29527.now();
(void)({ Value t29528 = (truthy(side7_16592) ? pale2_16559 : dark4_16558); double t29529 = (((truthy(side7_16592) ? 0.2 : 0.17) * clear2_16550) * day17_16557); f1773(t29528, t29529, Value(function(w1774, "", 4, {side7_16592, PY_16527, z_16519, z2_16520, box10_16534, right_16535, c2_16522}, 2)), c2_16522, l_16555, css11_16523, tone3_16540, z_16519); });
}
Value soil_16561 = ({ const Value t29530[] = {get(o_16521, NM(1269), SITE(19135)), ground4_16556, Value(0.3)}; call(mixc14_16524, undefined, t29530, uint32_t(3)); });
(void)({ Value t29532 = ({ const Value t29531[] = {soil_16561, BLACK22_16542, Value(0.4)}; call(mixc14_16524, undefined, t29531, uint32_t(3)); }); f1773(t29532, ((0.5 * clear2_16550) * day17_16557), Value(function(w1777, "", 4, {c2_16522}, 2)), c2_16522, l_16555, css11_16523, tone3_16540, z_16519); });
(void)f1773(soil_16561, (0.75 * clear2_16550), Value(function(w1778, "", 4, {c2_16522}, 2)), c2_16522, l_16555, css11_16523, tone3_16540, z_16519);

(void)({ Value t29534 = ({ const Value t29533[] = {get(o_16521, NM(315), SITE(19136)), BLACK22_16542, Value(0.28)}; call(mixc14_16524, undefined, t29533, uint32_t(3)); }); f1773(t29534, (0.85 * clear2_16550), Value(function(w1780, "", 4, {c2_16522}, 2)), c2_16522, l_16555, css11_16523, tone3_16540, z_16519); });
(void)({ Value t29538 = ({ const Value t29535[] = {get(o_16521, NM(315), SITE(19137)), ({ const Value t29536 = L2_16525; ({ const Value t29537[] = {listed({Value(226.0), Value(214.0), Value(194.0)})}; invoke(t29536, NM(190), SITE(19138), t29537, uint32_t(1)); }); }), Value(0.3)}; call(mixc14_16524, undefined, t29535, uint32_t(3)); }); f1773(t29538, ((0.7 * clear2_16550) * day17_16557), Value(function(w1781, "", 4, {c2_16522}, 2)), c2_16522, l_16555, css11_16523, tone3_16540, z_16519); });

if (less(z_16519, Value(300.0), 0)) {
{
(void)({ Value t29540 = ({ const Value t29539[] = {get(o_16521, NM(830), SITE(19139)), BLACK22_16542, Value(0.34)}; call(mixc14_16524, undefined, t29539, uint32_t(3)); }); f1773(t29540, (0.7 * clear2_16550), Value(function(w1783, "", 4, {o_16521, c2_16522}, 2)), c2_16522, l_16555, css11_16523, tone3_16540, z_16519); });
(void)({ Value t29544 = ({ const Value t29541[] = {get(o_16521, NM(830), SITE(19140)), ({ const Value t29542 = L2_16525; ({ const Value t29543[] = {get(o_16521, NM(174), SITE(19141))}; invoke(t29542, NM(190), SITE(19142), t29543, uint32_t(1)); }); }), Value(0.25)}; call(mixc14_16524, undefined, t29541, uint32_t(3)); }); f1773(t29544, ((0.75 * clear2_16550) * day17_16557), Value(function(w1784, "", 4, {o_16521, c2_16522}, 2)), c2_16522, l_16555, css11_16523, tone3_16540, z_16519); });
}
}
if (truthy(({ const Value t29546 = ({ const bool t29545 = less(z_16519, Value(160.0), 0); !t29545 ? Value(t29545) : get(o_16521, NM(1270), SITE(19143)); }); !truthy(t29546) ? t29546 : Value(less(get(L2_16525, NM(231), SITE(19144)), Value(0.1), 1)); }))) {
{ Box* q2_16660 = box(Value(0.0));
for (bool t29547 = false;; t29547 = true) { if (t29547) { q2_16660 = box(q2_16660->v); (q2_16660->v = Value((num(q2_16660->v) + 1.0)));
 } if (!({ Value t29548 = q2_16660->v; less(t29548, lengthOf(get(o_16521, NM(1270), SITE(19145)), SITE(19146)), 0); })) break;
(void)({ Value t29552 = ({ const Value t29549 = L2_16525; ({ const Value t29550[] = {({ Value t29551 = get(o_16521, NM(1270), SITE(19147)); element(t29551, q2_16660->v); })}; invoke(t29549, NM(237), SITE(19148), t29550, uint32_t(1)); }); }); double t29553 = ((0.85 * clear2_16550) * num(get(L2_16525, NM(231), SITE(19149)))); f1773(t29552, t29553, Value(function(w1785, "", 4, {o_16521, Value(reinterpret_cast<uint64_t>(q2_16660), 0), c2_16522}, 2)), c2_16522, l_16555, css11_16523, tone3_16540, z_16519); });
} }
}
return undefined;
}
// slabs 50009
Value f1808(Value K_16787, Value R3_16788, Value a2_16789, Value b_16790, Value calm2_16791, Value near13_16792, Value far6_16793) { Globals& G = *now_; 
const Value t29906 = K_16787; needObject(t29906); Value c2_16794 = get(t29906, NM(110), SITE(19439)); Value PX_16795 = get(t29906, NM(268), SITE(19440)); Value PY_16796 = get(t29906, NM(269), SITE(19441)); Value world_16797 = get(t29906, NM(101), SITE(19442)); Value css11_16798 = get(t29906, NM(198), SITE(19443)); Value BLACK22_16799 = get(t29906, NM(1005), SITE(19444)); Value H6_16800 = get(world_16797, NM(344), SITE(19445)); Value Q_16801 = ({ const Value t29907 = world_16797; ({ const Value t29908[] = {Value((num(add(a2_16789, b_16790)) / 2.0))}; invoke(t29907, NM(98), SITE(19446), t29908, uint32_t(1)); }); });
(void)({ const Value t29909 = c2_16794; invoke(t29909, NM(141), SITE(19447), nullptr, uint32_t(0)); });
{ double l_16802 = 1.0;
for (; ({ double t29911 = l_16802; less(Value(t29911), add(get(Q_16801, NM(97), SITE(19448)), Value(0.5)), 0); }); (l_16802 = (l_16802 + 1.0))) {
(void)({ const Value t29912[] = {K_16787, R3_16788, Value(({ double t29914 = G.OURS_33; (t29914 + ({ double t29913 = G.LANE_32; (t29913 * (l_16802 - 0.5)); })); })), Value(function(w1809, "", 1, {R3_16788, a2_16789, b_16790}, 2))}; call(G.path2_1449, undefined, t29912, uint32_t(4)); });
} }
(void)({ const Value t29916 = ({ const Value t29915[] = {BLACK22_16799, Value(0.28)}; call(css11_16798, undefined, t29915, uint32_t(2)); }); set(c2_16794, NM(140), t29916, SITE(19449)); t29916; });
(void)({ const double t29917 = 0.8; set(c2_16794, NM(144), Value(t29917), SITE(19450)); t29917; });
(void)({ const Value t29918 = c2_16794; invoke(t29918, NM(145), SITE(19451), nullptr, uint32_t(0)); });
if (less(calm2_16791, Value(0.03), 1)) {
{
(void)({ const Value t29919 = c2_16794; invoke(t29919, NM(141), SITE(19452), nullptr, uint32_t(0)); });
{ double X_16805 = (std::ceil((num(a2_16789) / 5.0)) * 5.0);
for (; less(Value(X_16805), b_16790, 2); (void)(X_16805 = (X_16805 + 5.0))) {
{
Value n3_16806 = ({ const Value t29921[] = {Value(X_16805)}; call(near13_16792, undefined, t29921, uint32_t(1)); }); Value e_16807 = ({ const Value t29922[] = {Value(X_16805)}; call(far6_16793, undefined, t29922, uint32_t(1)); }); Value y_16808 = ({ const Value t29923[] = {Value(X_16805)}; call(H6_16800, undefined, t29923, uint32_t(1)); });
(void)({ const Value t29924 = c2_16794; ({ const Value t29925[] = {({ const Value t29926[] = {Value(X_16805), n3_16806}; call(PX_16795, undefined, t29926, uint32_t(2)); }), ({ const Value t29927[] = {y_16808, n3_16806}; call(PY_16796, undefined, t29927, uint32_t(2)); })}; invoke(t29924, NM(148), SITE(19453), t29925, uint32_t(2)); }); });
(void)({ const Value t29928 = c2_16794; ({ const Value t29929[] = {({ const Value t29930[] = {Value(X_16805), e_16807}; call(PX_16795, undefined, t29930, uint32_t(2)); }), ({ const Value t29931[] = {y_16808, e_16807}; call(PY_16796, undefined, t29931, uint32_t(2)); })}; invoke(t29928, NM(147), SITE(19454), t29929, uint32_t(2)); }); });
}
} }
(void)({ const Value t29933 = ({ const Value t29932[] = {BLACK22_16799, Value((0.52 * num(calm2_16791)))}; call(css11_16798, undefined, t29932, uint32_t(2)); }); set(c2_16794, NM(140), t29933, SITE(19455)); t29933; });
(void)({ const double t29934 = 1.15; set(c2_16794, NM(144), Value(t29934), SITE(19456)); t29934; });
(void)({ const Value t29935 = c2_16794; invoke(t29935, NM(145), SITE(19457), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// finely 50887
Value f1906(Value T4_17462, Value into2_17463, double W8_17464, double H6_17465) { Globals& G = *now_; 
Value row7_17466 = ({ const Value t31121[] = {Value((G.TX_1498 * 3.0))}; construct(global(NM(490), SITE(19987)), t31121, uint32_t(1)); }); double S37_17468 = 8.0; double C4_17469 = (std::ceil((W8_17464 / S37_17468)) + 1.0); Value at14_17470 = Value(array()); Value a2_17471 = ({ const Value t31122[] = {Value((C4_17469 * 3.0))}; construct(global(NM(490), SITE(19988)), t31122, uint32_t(1)); });
{ double k_17477 = 0.0;
for (; (k_17477 < C4_17469); (k_17477 = (k_17477 + 1.0))) {
(void)({ const Value t31124 = at14_17470; ({ const Value t31125[] = {({ double t31128 = ({ double t31127 = (G.TX_1498 - 1.0); Jmin(t31127, ({ double t31126 = (((k_17477 * S37_17468) + 0.5) / W8_17464); (t31126 * (G.TX_1498 - 1.0)); })); }); f1907(t31128, G.TX_1498); })}; invoke(t31124, NM(5), SITE(19989), t31125, uint32_t(1)); }); });
} }
{ double y_17478 = 0.0;
for (; (y_17478 < H6_17465); (y_17478 = (y_17478 + 1.0))) {
{
const Value t31132 = listOf(({ double t31131 = ({ double t31130 = ((y_17478 + 0.5) / H6_17465); (t31130 * (G.TY_1499 - 1.0)); }); f1907(t31131, G.TY_1499); })); Value i_17479 = element(t31132, 0.0); Value p_17480 = element(t31132, 1.0); Value q2_17481 = element(t31132, 2.0); Value r_17482 = element(t31132, 3.0); Value s2_17483 = element(t31132, 4.0); double o0_17484 = (({ double t31133 = Jmax(0.0, (num(i_17479) - 1.0)); (t31133 * G.TX_1498); }) * 4.0); double o1_17485 = ((num(i_17479) * G.TX_1498) * 4.0); double o2_17486 = (({ Value t31134 = add(i_17479, Value(1.0)); (num(t31134) * G.TX_1498); }) * 4.0); double o3_17487 = (({ double t31136 = ({ double t31135 = (G.TY_1499 - 1.0); Jmin(t31135, num(add(i_17479, Value(2.0)))); }); (t31136 * G.TX_1498); }) * 4.0);
{ double x_17490 = 0.0; double n3_17491 = 0.0;
for (; ({ double t31138 = x_17490; (t31138 < G.TX_1498); }); (x_17490 = (x_17490 + 1.0))) {
{ double e_17492 = 0.0;
for (; (e_17492 < 3.0); (e_17492 = (e_17492 + 1.0)), (n3_17491 = (n3_17491 + 1.0))) {
{
double j_17493 = ({ double t31140 = (x_17490 * 4.0); (t31140 + e_17492); });
(void)({ double t31145 = n3_17491; ({ const double t31144 = ({ double t31143 = ({ double t31142 = ({ double t31141 = (num(p_17480) * num(element(T4_17462, (o0_17484 + j_17493)))); (t31141 + (num(q2_17481) * num(element(T4_17462, (o1_17485 + j_17493))))); }); (t31142 + (num(r_17482) * num(element(T4_17462, (o2_17486 + j_17493))))); }); (t31143 + (num(s2_17483) * num(element(T4_17462, (o3_17487 + j_17493))))); }); put(row7_17466, Value(t31145), Value(t31144)); t31144; }); });
}
} }
} }
{ double k_17494 = 0.0;
for (; (k_17494 < C4_17469); (k_17494 = (k_17494 + 1.0))) {
{
const Value t31147 = listOf(element(at14_17470, k_17494)); Value i2_17495 = element(t31147, 0.0); Value p2_17496 = element(t31147, 1.0); Value q3_17497 = element(t31147, 2.0); Value r4_17498 = element(t31147, 3.0); Value s3_17499 = element(t31147, 4.0); double b0_17500 = (Jmax(0.0, (num(i2_17495) - 1.0)) * 3.0); double b1_17501 = (num(i2_17495) * 3.0); double b2_17502 = (b1_17501 + 3.0); double b3_17503 = (({ double t31148 = (G.TX_1498 - 1.0); Jmin(t31148, num(add(i2_17495, Value(2.0)))); }) * 3.0);
{ double e_17504 = 0.0;
for (; (e_17504 < 3.0); (e_17504 = (e_17504 + 1.0))) {
(void)({ double t31155 = ({ double t31153 = (k_17494 * 3.0); (t31153 + e_17504); }); ({ const double t31154 = ({ double t31152 = ({ double t31151 = ({ double t31150 = (num(p2_17496) * num(element(row7_17466, (b0_17500 + e_17504)))); (t31150 + (num(q3_17497) * num(element(row7_17466, (b1_17501 + e_17504))))); }); (t31151 + (num(r4_17498) * num(element(row7_17466, (b2_17502 + e_17504))))); }); (t31152 + (num(s3_17499) * num(element(row7_17466, (b3_17503 + e_17504))))); }); put(a2_17471, Value(t31155), Value(t31154)); t31154; }); });
} }
}
} }
double o_17488 = ((y_17478 * W8_17464) * 4.0); double g_17489 = double(i32(double(u32(Jimul((y_17478 + 1.0), 40503.0)) >> (u32(3.0) & 31))) & i32(8191.0));
{ double k_17505 = 0.0; double x_17506 = 0.0;
for (; (x_17506 < W8_17464); (k_17505 = (k_17505 + 1.0))) {
{
Value R3_17507 = element(a2_17471, (k_17505 * 3.0)); Value G15_17508 = element(a2_17471, ((k_17505 * 3.0) + 1.0)); Value B12_17509 = element(a2_17471, ((k_17505 * 3.0) + 2.0));
double dR_17510 = (({ Value t31157 = element(a2_17471, ((k_17505 * 3.0) + 3.0)); (num(t31157) - num(R3_17507)); }) / S37_17468); double dG_17511 = (({ Value t31158 = element(a2_17471, ((k_17505 * 3.0) + 4.0)); (num(t31158) - num(G15_17508)); }) / S37_17468); double dB_17512 = (({ Value t31159 = element(a2_17471, ((k_17505 * 3.0) + 5.0)); (num(t31159) - num(B12_17509)); }) / S37_17468);
{ double n3_17513 = Jmin(S37_17468, (W8_17464 - x_17506));
for (; (n3_17513 > 0.0); (n3_17513 = (n3_17513 - 1.0)), (x_17506 = (x_17506 + 1.0)), (void)(o_17488 = (o_17488 + 4.0))) {
{
(void)({ double t31164 = o_17488; ({ const double t31163 = (num(({ Value t31162 = R3_17507; add(t31162, ({ Value t31161 = G.GRAIN_31; element(t31161, g_17489); })); })) - 0.5); put(into2_17463, Value(t31164), Value(t31163)); t31163; }); });
(void)({ double t31168 = (o_17488 + 1.0); ({ const double t31167 = (num(({ Value t31166 = G15_17508; add(t31166, ({ Value t31165 = G.GRAIN_31; element(t31165, double(i32((g_17489 + 2711.0)) & i32(8191.0))); })); })) - 0.5); put(into2_17463, Value(t31168), Value(t31167)); t31167; }); });
(void)({ double t31172 = (o_17488 + 2.0); ({ const double t31171 = (num(({ Value t31170 = B12_17509; add(t31170, ({ Value t31169 = G.GRAIN_31; element(t31169, double(i32((g_17489 + 5417.0)) & i32(8191.0))); })); })) - 0.5); put(into2_17463, Value(t31172), Value(t31171)); t31171; }); });
(void)({ const double t31173 = 255.0; put(into2_17463, Value((o_17488 + 3.0)), Value(t31173)); t31173; });
(void)(g_17489 = double(i32((g_17489 + 1.0)) & i32(8191.0)));
(void)(R3_17507 = add(R3_17507, Value(dR_17510)));
(void)(G15_17508 = add(G15_17508, Value(dG_17511)));
(void)(B12_17509 = add(B12_17509, Value(dB_17512)));
}
} }
}
} }
}
} }
return undefined;
}
// r 53548
Value f2014(Value n3_18697, Value a2_18698, Value i_18680) { Globals& G = *now_; if (missing(a2_18698)) a2_18698 = Value(0.0); 
return ({ const Value t35161[] = {get(i_18680, NM(86), SITE(22585)), n3_18697, a2_18698}; call(G.hash_29, undefined, t35161, uint32_t(3)); });
}
Value w2014(const Call& c) { (void)c; const Value i_18680 = c.fn->held_()[0]; return Value(f2014(c[0], c[1], i_18680)); }
// sag 53921
Value f2023(Value A4_18810, Value B13_18811, double d_18812, double u_18813, double m3_18681) { 
double q2_18814 = (1.0 - u_18813); double e_18815 = ((num(({ Value t35206 = element(A4_18810, 1.0); add(t35206, element(B13_18811, 1.0)); })) / 2.0) + (d_18812 * m3_18681));
return listed({({ Value t35208 = element(A4_18810, 0.0); add(t35208, Value((({ Value t35207 = element(B13_18811, 0.0); (num(t35207) - num(element(A4_18810, 0.0))); }) * u_18813))); }), Value(({ double t35209 = (((q2_18814 * q2_18814) * num(element(A4_18810, 1.0))) + (((2.0 * q2_18814) * u_18813) * e_18815)); (t35209 + ((u_18813 * u_18813) * num(element(B13_18811, 1.0)))); }))});
}
// stones 54690
Value f2073(Value g_19148, Value zf_19149, Box* X02_17846, Box* X12_17847, Box* f3_17735, Box* dz_17727, Box* smear_17812, Box* PX_17750, Box* PY_17751, Value world_17716, Box* c2_17714, Box* along3_17920, Box* L2_17771, Box* carX_17745, Box* s2_17737, Box* yh_17747, Box* H0_17744) { Globals& G = *now_; 
double a2_19150 = ({ Value t36090 = get(g_19148, NM(75), SITE(23125)); Jmax(num(t36090), (num(X02_17846->v) - 6.0)); }); double b_19151 = ({ Value t36091 = get(g_19148, NM(76), SITE(23126)); Jmin(num(t36091), num(add(X12_17847->v, Value(6.0)))); });
if ((b_19151 <= a2_19150)) {
return undefined;
}
double m3_19152 = (num(f3_17735->v) / num(add(({ const Value t36092[] = {Value(((a2_19150 + b_19151) / 2.0))}; call(zf_19149, undefined, t36092, uint32_t(1)); }), dz_17727->v))); double fade2_19153 = (1.0 - (0.7 * num(({ const Value t36093[] = {Value(((num(smear_17812->v) * m3_19152) / 16.0))}; call(G.clamp_25, undefined, t36093, uint32_t(1)); })))); bool wall4_19154 = equal(get(g_19148, NM(9), SITE(23127)), Value(1.0));
(void)({ const Value t36094 = c2_17714->v; invoke(t36094, NM(141), SITE(23128), nullptr, uint32_t(0)); });
if (wall4_19154) {
{
Value XS_19159 = f2055(Value(a2_19150), Value(b_19151), Value(3.0));
(void)({ const Value t36095 = XS_19159; ({ const Value t36096[] = {Value(function(w2076, "", 2, {Value(reinterpret_cast<uint64_t>(c2_17714), 0), Value(reinterpret_cast<uint64_t>(PX_17750), 0), zf_19149, Value(reinterpret_cast<uint64_t>(PY_17751), 0), world_17716, Value(reinterpret_cast<uint64_t>(carX_17745), 0), Value(reinterpret_cast<uint64_t>(s2_17737), 0), Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0), Value(reinterpret_cast<uint64_t>(yh_17747), 0), Value(reinterpret_cast<uint64_t>(H0_17744), 0), g_19148, Value(m3_19152)}, 2))}; invoke(t36095, NM(12), SITE(23129), t36096, uint32_t(1)); }); });
{ double i_19164 = (num(lengthOf(XS_19159, SITE(23130))) - 1.0);
for (; (i_19164 >= 0.0); (i_19164 = (i_19164 - 1.0))) {
(void)({ const Value t36098 = c2_17714->v; ({ Arr* t36099 = array(1); spread(t36099, f2074(element(XS_19159, i_19164), PX_17750, zf_19149, PY_17751, world_17716, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744)); const Value t36099r = invoke(t36098, NM(147), SITE(23131), t36099->a, uint32_t(t36099->n)); keep(t36099); t36099r; }); });
} }
(void)({ const Value t36100 = c2_17714->v; invoke(t36100, NM(146), SITE(23132), nullptr, uint32_t(0)); });
}
} else {
{ double X_19165 = (std::ceil(((a2_19150 + 0.9) / 5.0)) * 5.0);
for (; (X_19165 < (b_19151 - 0.9)); (void)(X_19165 = (X_19165 + 5.0))) {
{
const Value t36102 = listOf(f2074(Value(X_19165), PX_17750, zf_19149, PY_17751, world_17716, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744)); Value x_19166 = element(t36102, 0.0); Value y_19167 = element(t36102, 1.0); double W8_19168 = ((1.7 * m3_19152) + ((num(smear_17812->v) * m3_19152) * 0.5));
(void)({ const Value t36103 = c2_17714->v; ({ const Value t36104[] = {x_19166, Value((num(y_19167) - (0.55 * m3_19152))), Value(W8_19168), Value(((0.55 * m3_19152) + 1.0))}; invoke(t36103, NM(235), SITE(23133), t36104, uint32_t(4)); }); });
}
} }
}
(void)({ Value t36109 = c2_17714->v; ({ const Value t36108 = ({ const Value t36105[] = {({ const Value t36106 = L2_17771->v; ({ const Value t36107[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; invoke(t36106, NM(237), SITE(23134), t36107, uint32_t(1)); }); })}; call(G.css_1467, undefined, t36105, uint32_t(1)); }); set(t36109, NM(49), t36108, SITE(23135)); t36108; }); });
(void)({ const Value t36110 = c2_17714->v; invoke(t36110, NM(143), SITE(23136), nullptr, uint32_t(0)); });
(void)({ Value t36116 = c2_17714->v; ({ const Value t36115 = ({ const Value t36111[] = {({ const Value t36112[] = {({ const Value t36113 = L2_17771->v; ({ const Value t36114[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; invoke(t36113, NM(237), SITE(23137), t36114, uint32_t(1)); }); }), G.BLACK7_1546, Value(0.42)}; call(G.mixc_1468, undefined, t36112, uint32_t(3)); }), Value(0.6)}; call(G.css_1467, undefined, t36111, uint32_t(2)); }); set(t36116, NM(140), t36115, SITE(23138)); t36115; }); });
(void)({ const double t36117 = 0.9; set(c2_17714->v, NM(144), Value(t36117), SITE(23139)); t36117; });
(void)({ const Value t36118 = c2_17714->v; invoke(t36118, NM(145), SITE(23140), nullptr, uint32_t(0)); });
if ((wall4_19154 && (fade2_19153 > 0.35))) {
{
(void)({ const Value t36119 = c2_17714->v; invoke(t36119, NM(141), SITE(23141), nullptr, uint32_t(0)); });
{ double X_19169 = (std::ceil((a2_19150 / 1.1)) * 1.1);
for (; (X_19169 < b_19151); (void)(X_19169 = (X_19169 + 1.1))) {
{
double j_19170 = Jround((X_19169 / 1.1)); const Value t36121 = listOf(f2074(Value(X_19169), PX_17750, zf_19149, PY_17751, world_17716, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744)); Value x_19171 = element(t36121, 0.0); Value y_19172 = element(t36121, 1.0); double h5_19173 = (f2075(Value(X_19169), g_19148, m3_19152) / 0.78); double u_19174 = (truthy(double(i32(j_19170) & i32(1.0))) ? 0.42 : 0.0);
(void)({ const Value t36122 = c2_17714->v; ({ const Value t36123[] = {x_19171, Value((num(y_19172) - (u_19174 * h5_19173)))}; invoke(t36122, NM(148), SITE(23142), t36123, uint32_t(2)); }); });
(void)({ const Value t36124 = c2_17714->v; ({ const Value t36125[] = {x_19171, Value((num(y_19172) - (Jmin(0.78, (u_19174 + 0.38)) * h5_19173)))}; invoke(t36124, NM(147), SITE(23143), t36125, uint32_t(2)); }); });
}
} }
(void)({ const Value t36126 = f2055(Value(a2_19150), Value(b_19151), Value(3.0)); ({ const Value t36127[] = {Value(function(w2077, "", 2, {Value(reinterpret_cast<uint64_t>(c2_17714), 0), Value(reinterpret_cast<uint64_t>(PX_17750), 0), zf_19149, Value(reinterpret_cast<uint64_t>(PY_17751), 0), world_17716, Value(reinterpret_cast<uint64_t>(carX_17745), 0), Value(reinterpret_cast<uint64_t>(s2_17737), 0), Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0), Value(reinterpret_cast<uint64_t>(yh_17747), 0), Value(reinterpret_cast<uint64_t>(H0_17744), 0), g_19148, Value(m3_19152)}, 2))}; invoke(t36126, NM(12), SITE(23144), t36127, uint32_t(1)); }); });
(void)({ Value t36132 = c2_17714->v; ({ const Value t36131 = ({ const Value t36128[] = {({ const Value t36129 = L2_17771->v; ({ const Value t36130[] = {listed({Value(90.0), Value(86.0), Value(78.0)})}; invoke(t36129, NM(237), SITE(23145), t36130, uint32_t(1)); }); }), Value((0.8 * fade2_19153))}; call(G.css_1467, undefined, t36128, uint32_t(2)); }); set(t36132, NM(140), t36131, SITE(23146)); t36131; }); });
(void)({ const double t36133 = 0.7; set(c2_17714->v, NM(144), Value(t36133), SITE(23147)); t36133; });
(void)({ const Value t36134 = c2_17714->v; invoke(t36134, NM(145), SITE(23148), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// lum2 55029
Value f2109(Value X_19366, Box* L2_17771, Value hot4_19355) { Globals& G = *now_; 
return ({ const Value t36788[] = {Value(({ double t36790 = (0.55 + (0.45 * (1.0 - num(get(L2_17771->v, NM(300), SITE(23525)))))); (t36790 + (0.45 * num(({ const Value t36789[] = {X_19366}; call(hot4_19355, undefined, t36789, uint32_t(1)); })))); }))}; call(G.clamp_25, undefined, t36788, uint32_t(1)); });
}
// touch2 55239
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
// flood2 55710
Value f2258(Value X_20161, Value z_20162, Value dir_20163, double E2_20164, Value reach6_20165, Value hi_20166, double gap3_20167, Box* dz_17727, Box* f3_17735, Box* PX_17750, Box* PY_17751, Value world_17716, Box* right_17749, Value box10_17715, Value pools4_17973, Box* c2_17714, Box* yh_17747, Box* white2_17765, Box* L2_17771, Box* carX_17745, Box* RG_17728, Box* here3_17742, Value edge5_17924, Value A3_17851, Value back4_17925, Value N__17852, Box* bot_17748, Box* s2_17737, Box* H0_17744, Box* ra_17766, Box* rt_17768, Box* rb_17767, double M7_17848, Box* X02_17846, double dX_17845, Value P14_17849) { Globals& G = *now_; if (missing(hi_20166)) hi_20166 = Value(0.0); if (missing(gap3_20167)) gap3_20167 = 0.55; 
Value Z6_20168 = add(z_20162, dz_17727->v); double m3_20169 = (num(f3_17735->v) / num(Z6_20168)); Value x_20170 = f2154(X_20161, z_20162, carX_17745, s2_17737, f3_17735, dz_17727); double y_20171 = f2155(({ const Value t38129 = world_17716; ({ const Value t38130[] = {X_20161}; invoke(t38129, NM(344), SITE(24317), t38130, uint32_t(1)); }); }), z_20162, yh_17747, H0_17744, f3_17735, dz_17727);
if (((E2_20164 < 0.02) || (less(dir_20163, Value(0.0), 1) ? (less(x_20170, right_17749->v, 1) || less(x_20170, Value(({ Value t38131 = get(box10_17715, NM(0), SITE(24318)); (num(t38131) - ((num(reach6_20165) * m3_20169) * 1.2)); })), 0)) : (less(x_20170, get(box10_17715, NM(0), SITE(24319)), 0) || less(x_20170, add(right_17749->v, Value(((num(reach6_20165) * m3_20169) * 1.2))), 1))))) {
return undefined;
}
Value mid6_20172 = add(X_20161, Value(((num(dir_20163) * num(reach6_20165)) * 0.3))); Value had_20173 = ({ const Value t38132 = pools4_17973; ({ const Value t38133[] = {Value(function(w2259, "", 2, {mid6_20172, reach6_20165}, 2)), Value(0.0)}; invoke(t38132, NM(478), SITE(24320), t38133, uint32_t(2)); }); });
(void)({ const Value t38134 = pools4_17973; ({ const Value t38135[] = {listed({mid6_20172, reach6_20165, Value(E2_20164)})}; invoke(t38134, NM(5), SITE(24321), t38135, uint32_t(1)); }); });
Value dodge_20174 = call(G.dodges_1597, undefined, nullptr, uint32_t(0)); double top2_20175 = 5.0; double steps3_20176 = (truthy(({ const Value t38136 = dodge_20174; !truthy(t38136) ? t38136 : Value(!equal(get(c2_17714->v, NM(286), SITE(24322)), Value(true))); })) ? 0.0 : 3.0); Value near__20177 = f2198(X_20161, world_17716); Value T5_20178 = ({ const Value t38137[] = {made(SHAPE(405), {Z6_20168, Value(Jmax(0.8, ((y_20171 - num(yh_17747->v)) / m3_20169))), f3_17735->v, dir_20163, hi_20166, reach6_20165, Value(gap3_20167), listed({Value((num((less(near__20177, Value(90.0), 0) ? near__20177 : Value((num(z_20162) - 2.0)))) - num(z_20162))), Value((num(f2197(X_20161, world_17716)) - num(z_20162)))}), Value(((less(f2159(TX(1576), RG_17728, ra_17766, rt_17768, rb_17767), Value(0.4), 1) || less(white2_17765->v, Value(0.4), 1)) ? 0.72 : 0.9)), Value(steps3_20176), get(L2_17771->v, NM(594), SITE(24323)), Value(top2_20175)})}; call(G.patch_5514, undefined, t38137, uint32_t(1)); });
if (!truthy(T5_20178)) {
return undefined;
}
Value k2_20179 = ({ const Value t38138[] = {Value(((E2_20164 / num(add(Value(1.0), had_20173))) / top2_20175))}; call(G.clamp_25, undefined, t38138, uint32_t(1)); }); double up6_20180 = (({ double t38143 = f2155(({ const Value t38139 = world_17716; ({ const Value t38140[] = {add(X_20161, Value((num(dir_20163) * 25.0)))}; invoke(t38139, NM(344), SITE(24324), t38140, uint32_t(1)); }); }), z_20162, yh_17747, H0_17744, f3_17735, dz_17727); (t38143 - f2155(({ const Value t38141 = world_17716; ({ const Value t38142[] = {X_20161}; invoke(t38141, NM(344), SITE(24325), t38142, uint32_t(1)); }); }), z_20162, yh_17747, H0_17744, f3_17735, dz_17727)); }) / (25.0 * m3_20169)); double lean5_20181 = ({ double t38144 = (num(x_20170) - num(carX_17745->v)); (t38144 / Jmax(1.0, (y_20171 - num(yh_17747->v)))); });

(void)({ const Value t38145 = c2_17714->v; invoke(t38145, NM(54), SITE(24326), nullptr, uint32_t(0)); });
if (truthy(get(element(RG_17728->v, get(here3_17742->v, NM(355), SITE(24327))), NM(109), SITE(24328)))) {
{
(void)({ const Value t38146 = c2_17714->v; invoke(t38146, NM(141), SITE(24329), nullptr, uint32_t(0)); });
(void)f2232(A3_17851, undefined, M7_17848, PX_17750, X02_17846, dX_17845, PY_17751, P14_17849, c2_17714, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744);
(void)f2233(N__17852, undefined, M7_17848, c2_17714, PX_17750, X02_17846, dX_17845, PY_17751, P14_17849, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744);
(void)({ const Value t38147 = c2_17714->v; invoke(t38147, NM(262), SITE(24330), nullptr, uint32_t(0)); });
}
}
if (equal(get(c2_17714->v, NM(286), SITE(24331)), Value(true))) {
{
(void)({ const Value t38148 = TX(1847); set(c2_17714->v, NM(281), t38148, SITE(24332)); t38148; });
(void)({ Value t38150 = c2_17714->v; ({ const double t38149 = ((Jpow((1.0 + (num(k2_20179) * top2_20175)), (1.0 / steps3_20176)) - 1.0) / (Jpow((1.0 + top2_20175), (1.0 / steps3_20176)) - 1.0)); set(t38150, NM(163), Value(t38149), SITE(24333)); t38149; }); });
(void)f2260(c2_17714->v, dir_20163, up6_20180, lean5_20181, x_20170, y_20171);
{ double i_20199 = 0.0;
for (; (i_20199 < steps3_20176); (i_20199 = (i_20199 + 1.0))) {
(void)({ const Value t38152 = c2_17714->v; ({ const Value t38153[] = {get(T5_20178, NM(609), SITE(24334)), get(T5_20178, NM(304), SITE(24335)), get(T5_20178, NM(611), SITE(24336)), Value(({ Value t38154 = get(T5_20178, NM(610), SITE(24337)); (num(t38154) - num(get(T5_20178, NM(304), SITE(24338)))); })), Value(({ Value t38155 = get(T5_20178, NM(612), SITE(24339)); (num(t38155) - num(get(T5_20178, NM(611), SITE(24340)))); }))}; invoke(t38152, NM(164), SITE(24341), t38153, uint32_t(5)); }); });
} }
(void)({ const Value t38156 = c2_17714->v; invoke(t38156, NM(61), SITE(24342), nullptr, uint32_t(0)); });
return undefined;
}
}
if (truthy(dodge_20174)) {
{
(void)({ const Value t38157 = TX(1848); set(c2_17714->v, NM(281), t38157, SITE(24343)); t38157; });
(void)({ const Value t38158 = k2_20179; set(c2_17714->v, NM(163), t38158, SITE(24344)); t38158; });
(void)f2260(c2_17714->v, dir_20163, up6_20180, lean5_20181, x_20170, y_20171);
(void)({ const Value t38159 = c2_17714->v; ({ const Value t38160[] = {get(T5_20178, NM(609), SITE(24345)), get(T5_20178, NM(304), SITE(24346)), get(T5_20178, NM(611), SITE(24347)), Value(({ Value t38161 = get(T5_20178, NM(610), SITE(24348)); (num(t38161) - num(get(T5_20178, NM(304), SITE(24349)))); })), Value(({ Value t38162 = get(T5_20178, NM(612), SITE(24350)); (num(t38162) - num(get(T5_20178, NM(611), SITE(24351)))); }))}; invoke(t38159, NM(164), SITE(24352), t38160, uint32_t(5)); }); });
(void)({ const Value t38163 = c2_17714->v; invoke(t38163, NM(61), SITE(24353), nullptr, uint32_t(0)); });
return undefined;
}
}
if ((!truthy(get(c2_17714->v, NM(1476), SITE(24354))) || !truthy(get(c2_17714->v, NM(1310), SITE(24355))))) {
{
(void)({ const Value t38164 = c2_17714->v; invoke(t38164, NM(61), SITE(24356), nullptr, uint32_t(0)); });
return undefined;
}
}
Value M__20183 = ({ const Value t38165 = c2_17714->v; invoke(t38165, NM(1310), SITE(24357), nullptr, uint32_t(0)); }); Value xs_20184 = ({ const Value t38166 = listed({get(T5_20178, NM(304), SITE(24358)), get(T5_20178, NM(610), SITE(24359))}); ({ const Value t38167[] = {Value(function(w2261, "", 1, {T5_20178, x_20170, dir_20163, Value(lean5_20181)}, 2))}; invoke(t38166, NM(452), SITE(24360), t38167, uint32_t(1)); }); }); Value ys_20185 = ({ const Value t38168 = listed({get(T5_20178, NM(304), SITE(24361)), get(T5_20178, NM(610), SITE(24362))}); ({ const Value t38169[] = {Value(function(w2263, "", 1, {T5_20178, Value(y_20171), Value(up6_20180)}, 2))}; invoke(t38168, NM(452), SITE(24363), t38169, uint32_t(1)); }); }); double x02_20186 = std::floor(num(({ double t38174 = ({ Value t38173 = get(M__20183, NM(75), SITE(24364)); (num(t38173) * ({ Value t38172 = get(box10_17715, NM(0), SITE(24365)); Jmax(num(t38172), num(({ const Value t38170 = global(NM(39), SITE(24366)); ({ Arr* t38171 = array(1); spread(t38171, xs_20184); const Value t38171r = invoke(t38170, NM(259), SITE(24367), t38171->a, uint32_t(t38171->n)); keep(t38171); t38171r; }); }))); })); }); add(Value(t38174), get(M__20183, NM(599), SITE(24368))); }))); double x2_20187 = std::ceil(num(({ double t38178 = ({ Value t38177 = get(M__20183, NM(75), SITE(24369)); (num(t38177) * Jmin(num(right_17749->v), num(({ const Value t38175 = global(NM(39), SITE(24370)); ({ Arr* t38176 = array(1); spread(t38176, xs_20184); const Value t38176r = invoke(t38175, NM(260), SITE(24371), t38176->a, uint32_t(t38176->n)); keep(t38176); t38176r; }); })))); }); add(Value(t38178), get(M__20183, NM(599), SITE(24372))); }))); double y02_20188 = std::floor(num(({ double t38183 = ({ Value t38182 = get(M__20183, NM(766), SITE(24373)); (num(t38182) * ({ Value t38181 = get(box10_17715, NM(33), SITE(24374)); Jmax(num(t38181), num(({ const Value t38179 = global(NM(39), SITE(24375)); ({ Arr* t38180 = array(1); spread(t38180, ys_20185); const Value t38180r = invoke(t38179, NM(259), SITE(24376), t38180->a, uint32_t(t38180->n)); keep(t38180); t38180r; }); }))); })); }); add(Value(t38183), get(M__20183, NM(166), SITE(24377))); }))); double y2_20189 = std::ceil(num(({ double t38187 = ({ Value t38186 = get(M__20183, NM(766), SITE(24378)); (num(t38186) * Jmin(num(bot_17748->v), num(({ const Value t38184 = global(NM(39), SITE(24379)); ({ Arr* t38185 = array(1); spread(t38185, ys_20185); const Value t38185r = invoke(t38184, NM(260), SITE(24380), t38185->a, uint32_t(t38185->n)); keep(t38185); t38185r; }); })))); }); add(Value(t38187), get(M__20183, NM(166), SITE(24381))); }))); double w0_20190 = (x2_20187 - x02_20186); double h0_20191 = (y2_20189 - y02_20188);
if (((w0_20190 < 2.0) || (h0_20191 < 2.0))) {
{
(void)({ const Value t38188 = c2_17714->v; invoke(t38188, NM(61), SITE(24382), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ Value t38189 = G.pool__1595; if (t38189.none()) { t38189 = ({ const Value t38190 = global(NM(31), SITE(24383)); ({ const Value t38191[] = {TX(310)}; invoke(t38190, NM(604), SITE(24384), t38191, uint32_t(1)); }); }); G.pool__1595 = t38189; } t38189; });
if ((less(get(G.pool__1595, NM(51), SITE(24385)), Value(w0_20190), 0) || less(get(G.pool__1595, NM(344), SITE(24386)), Value(h0_20191), 0))) {
{
(void)({ Value t38193 = G.pool__1595; ({ const double t38192 = Jmax(num(get(G.pool__1595, NM(51), SITE(24387))), w0_20190); set(t38193, NM(51), Value(t38192), SITE(24388)); t38192; }); });
(void)({ Value t38195 = G.pool__1595; ({ const double t38194 = Jmax(num(get(G.pool__1595, NM(344), SITE(24389))), h0_20191); set(t38195, NM(344), Value(t38194), SITE(24390)); t38194; }); });
}
}
Value p_20192 = ({ const Value t38196 = G.pool__1595; ({ const Value t38197[] = {TX(311)}; invoke(t38196, NM(605), SITE(24391), t38197, uint32_t(1)); }); });
(void)({ const Value t38198 = c2_17714->v; ({ const Value t38199[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t38198, NM(1020), SITE(24392), t38199, uint32_t(6)); }); });
(void)({ const Value t38200 = TX(290); set(c2_17714->v, NM(281), t38200, SITE(24393)); t38200; });
double part__20193 = ((Jpow((1.0 + (num(k2_20179) * top2_20175)), (1.0 / steps3_20176)) - 1.0) / (Jpow((1.0 + top2_20175), (1.0 / steps3_20176)) - 1.0));
{ double i_20204 = 0.0;
for (; (i_20204 < steps3_20176); (i_20204 = (i_20204 + 1.0))) {
{
(void)({ const Value t38202 = p_20192; ({ const Value t38203[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t38202, NM(1020), SITE(24394), t38203, uint32_t(6)); }); });
(void)({ const Value t38204 = TX(99); set(p_20192, NM(281), t38204, SITE(24395)); t38204; });
(void)({ const Value t38205 = p_20192; ({ const Value t38206[] = {get(c2_17714->v, NM(1476), SITE(24396)), Value(x02_20186), Value(y02_20188), Value(w0_20190), Value(h0_20191), Value(0.0), Value(0.0), Value(w0_20190), Value(h0_20191)}; invoke(t38205, NM(164), SITE(24397), t38206, uint32_t(9)); }); });
(void)({ const Value t38207 = TX(1849); set(p_20192, NM(281), t38207, SITE(24398)); t38207; });
(void)({ const Value t38208 = p_20192; ({ const Value t38209[] = {get(M__20183, NM(75), SITE(24399)), get(M__20183, NM(76), SITE(24400)), get(M__20183, NM(110), SITE(24401)), get(M__20183, NM(766), SITE(24402)), Value((num(get(M__20183, NM(599), SITE(24403))) - x02_20186)), Value((num(get(M__20183, NM(166), SITE(24404))) - y02_20188))}; invoke(t38208, NM(1020), SITE(24405), t38209, uint32_t(6)); }); });
(void)f2260(p_20192, dir_20163, up6_20180, lean5_20181, x_20170, y_20171);
(void)({ const Value t38210 = p_20192; ({ const Value t38211[] = {get(T5_20178, NM(609), SITE(24406)), get(T5_20178, NM(304), SITE(24407)), get(T5_20178, NM(611), SITE(24408)), Value(({ Value t38212 = get(T5_20178, NM(610), SITE(24409)); (num(t38212) - num(get(T5_20178, NM(304), SITE(24410)))); })), Value(({ Value t38213 = get(T5_20178, NM(612), SITE(24411)); (num(t38213) - num(get(T5_20178, NM(611), SITE(24412)))); }))}; invoke(t38210, NM(164), SITE(24413), t38211, uint32_t(5)); }); });
(void)({ const Value t38214 = TX(1850); set(p_20192, NM(281), t38214, SITE(24414)); t38214; });
(void)({ const Value t38215 = TX(1347); set(p_20192, NM(49), t38215, SITE(24415)); t38215; });
(void)({ const Value t38216 = p_20192; ({ const Value t38217[] = {add(get(T5_20178, NM(304), SITE(24416)), Value(2.0)), add(get(T5_20178, NM(611), SITE(24417)), Value(2.0)), Value((({ Value t38218 = get(T5_20178, NM(610), SITE(24418)); (num(t38218) - num(get(T5_20178, NM(304), SITE(24419)))); }) - 4.0)), Value((({ Value t38219 = get(T5_20178, NM(612), SITE(24420)); (num(t38219) - num(get(T5_20178, NM(611), SITE(24421)))); }) - 4.0))}; invoke(t38216, NM(243), SITE(24422), t38217, uint32_t(4)); }); });
(void)({ const double t38220 = part__20193; set(c2_17714->v, NM(163), Value(t38220), SITE(24423)); t38220; });
(void)({ const Value t38221 = c2_17714->v; ({ const Value t38222[] = {G.pool__1595, Value(0.0), Value(0.0), Value(w0_20190), Value(h0_20191), Value(x02_20186), Value(y02_20188), Value(w0_20190), Value(h0_20191)}; invoke(t38221, NM(164), SITE(24424), t38222, uint32_t(9)); }); });
}
} }
(void)({ const Value t38223 = c2_17714->v; invoke(t38223, NM(61), SITE(24425), nullptr, uint32_t(0)); });
return undefined;
}
// Yb 57386
double f2299(Value b_20422, Value y_20397, Value m3_20398) { 
return (num(y_20397) - (num(b_20422) * num(m3_20398)));
}
Value w2299(const Call& c) { (void)c; const Value y_20397 = c.fn->held_()[0]; const Value m3_20398 = c.fn->held_()[1]; return Value(f2299(c[0], y_20397, m3_20398)); }
// function 59298
Value w2359(const Call& c) { (void)c;   const Value c2_20772 = c.fn->held_()[0];  Value p_20794 = c[0]; Value i_20795 = c[1]; 
return ({ const Value t39494 = c2_20772; const Value t39495 = element(t39494, (truthy(i_20795) ? TX(89) : TX(90))); ({ const Value t39496[] = {element(p_20794, 0.0), element(p_20794, 1.0)}; call(t39495, t39494, t39496, uint32_t(2)); }); });
}
// function 65768
Value w2483(const Call& c) { (void)c;     Value a2_21692 = c[0]; Value b_21693 = c[1]; 
return Value(({ Value t41483 = lengthOf(b_21693, SITE(26465)); (num(t41483) - num(lengthOf(a2_21692, SITE(26466)))); }));
}
// function 65948
Value w2510(const Call& c) { (void)c;   const Value K_21801 = c.fn->held_()[0];  Value X_21829 = c[0]; 
return listed({Value((num(X_21829) - num(get(K_21801, NM(64), SITE(26697))))), Value((({ double t41755 = f2507(X_21829, K_21801); (t41755 + f2505(X_21829, K_21801)); }) - 1.5))});
}
// function 68811
Value w2584(const Call& c) { (void)c;   const Value K_22394 = c.fn->held_()[0]; const double i_22397 = num(c.fn->held_()[1]); const Value o_22398 = c.fn->held_()[2]; const Value S37_22408 = c.fn->held_()[3]; const Value X_22395 = c.fn->held_()[4]; const Value z_22396 = c.fn->held_()[5];  Value x_22424 = c[0]; Value t42985 = c[1]; if (t42985.undef()) t42985 = Value(object()); Value q2_22425 = t42985; Value t42986 = c[2]; if (t42986.undef()) t42986 = Value(0.0); Value e_22426 = t42986; 
Value lk_22427 = ({ Obj* t42987 = object(2); copyInto(t42987, ({ const Value t42988 = K_22394; ({ const Value t42989[] = {Value(double(i32(num(add(Value((i_22397 * 3.0)), e_22426))) & i32(8191.0)))}; invoke(t42988, NM(330), SITE(27468), t42989, uint32_t(1)); }); })); copyInto(t42987, q2_22425); Value{t42987}; });
if (truthy(get(o_22398, NM(107), SITE(27469)))) { (void)({ const Value t42990 = o_22398; ({ const Value t42991[] = {S37_22408, x_22424, lk_22427, e_22426}; invoke(t42990, NM(107), SITE(27470), t42991, uint32_t(4)); }); });
 } else { (void)({ const Value t42992 = K_22394; ({ const Value t42993[] = {add(X_22395, x_22424), Value((num(z_22396) - num(({ const Value t42994 = get(q2_22425, NM(183), SITE(27471)); truthy(t42994) ? t42994 : Value(0.5); })))), lk_22427}; invoke(t42992, NM(107), SITE(27472), t42993, uint32_t(3)); }); });
 }
return undefined;
}
// function 68895
Value w2597(const Call& c) { (void)c;   const Value n3_22538 = c.fn->held_()[0];  Value q2_22547 = c[0]; 
return ({ const double t43159 = Jmod(num(n3_22538), num(q2_22547)); truthy(t43159) ? Value(t43159) : Value(equal(q2_22547, Value(1.0))); });
}
// backs 69402
Value f2611(Value K_22602, Value zr_22603, Value i0_22604, Value N8_22605, Value dx_22606, Value houses2_22607) { Globals& G = *now_; 
Value at14_22608 = element(made(SHAPE(437), {listed({Value(128.0), Value(15.0), Value(1.0)}), listed({Value(84.0), Value(13.0), Value(2.0)})}), zr_22603);
if (!truthy(at14_22608)) {
return undefined;
}
const Value t43329 = listOf(at14_22608); Value z_22609 = element(t43329, 0.0); Value G15_22610 = element(t43329, 1.0); Value n3_22611 = element(t43329, 2.0); const Value t43330 = K_22602; needObject(t43330); Value world_22612 = get(t43330, NM(101), SITE(27653)); double m3_22613 = ({ Value t43331 = get(K_22602, NM(166), SITE(27654)); (num(t43331) / num(add(z_22609, get(K_22602, NM(257), SITE(27655))))); }); Value xl_22614 = ({ const Value t43332 = K_22602; ({ const Value t43333[] = {get(K_22602, NM(64), SITE(27656)), z_22609}; invoke(t43332, NM(268), SITE(27657), t43333, uint32_t(2)); }); }); double a2_22615 = (std::floor((({ Value t43334 = get(K_22602, NM(64), SITE(27658)); (num(t43334) - ((num(xl_22614) - num(get(get(K_22602, NM(212), SITE(27659)), NM(0), SITE(27660)))) / m3_22613)); }) / num(G15_22610))) - 1.0); double b_22616 = (std::ceil((num(({ Value t43335 = get(K_22602, NM(64), SITE(27661)); add(t43335, Value(((num(get(K_22602, NM(272), SITE(27662))) - num(xl_22614)) / m3_22613))); })) / num(G15_22610))) + 1.0); Value mat5_22617 = Value(function(w2612, "mat5", 1, {K_22602, z_22609}, 2)); Value ink_22618 = ({ const Value t43336 = K_22602; ({ const Value t43337[] = {get(K_22602, NM(204), SITE(27663)), Value(0.55)}; invoke(t43336, NM(198), SITE(27664), t43337, uint32_t(2)); }); });
(void)({ const double t43338 = 0.8; set(get(K_22602, NM(110), SITE(27665)), NM(144), Value(t43338), SITE(27666)); t43338; });
(void)({ const Value t43339 = ink_22618; set(get(K_22602, NM(110), SITE(27667)), NM(140), t43339, SITE(27668)); t43339; });
{ Box* i_22620 = box(Value(a2_22615));
for (bool t43340 = false;; t43340 = true) { if (t43340) { i_22620 = box(i_22620->v); (i_22620->v = Value((num(i_22620->v) + 1.0)));
 } if (!less(i_22620->v, Value(b_22616), 2)) break;
{
Value r_22621 = Value(function(w2613, "r", 1, {world_22612, n3_22611, Value(reinterpret_cast<uint64_t>(i_22620), 0)}, 2)); double X_22622 = (num(({ Value t43341 = i_22620->v; add(t43341, Value((0.6 * num(f2613(Value(0.0), world_22612, n3_22611, i_22620))))); })) * num(G15_22610)); Value look7_22623 = ({ Value t43344 = get(K_22602, NM(351), SITE(27669)); element(t43344, get(({ const Value t43342 = world_22612; ({ const Value t43343[] = {Value(X_22622)}; invoke(t43342, NM(66), SITE(27670), t43343, uint32_t(1)); }); }), NM(68), SITE(27671))); });
if (((!truthy(get(look7_22623, NM(1529), SITE(27672))) || !truthy(({ const Value t43345 = listed({TX(1965), TX(1966), ({ 0.0; undefined; })}); ({ const Value t43346[] = {get(look7_22623, NM(70), SITE(27673))}; invoke(t43345, NM(249), SITE(27674), t43346, uint32_t(1)); }); }))) || ({ Value t43347 = f2613(Value(1.0), world_22612, n3_22611, i_22620); less(t43347, Value((truthy(get(look7_22623, NM(70), SITE(27675))) ? 0.8 : 0.55)), 1); }))) {
continue;
}
if (truthy(({ const bool t43354 = (!truthy(({ const Value t43348 = get(K_22602, NM(183), SITE(27676)); ({ const Value t43349[] = {Value(function(w2614, "", 1, {Value(X_22622)}, 2))}; invoke(t43348, NM(8), SITE(27677), t43349, uint32_t(1)); }); })) || !truthy(({ const Value t43350 = K_22602; ({ const Value t43351[] = {Value(X_22622), Value(20.0)}; invoke(t43350, NM(277), SITE(27678), t43351, uint32_t(2)); }); }))); t43354 ? Value(t43354) : ({ const Value t43352 = get(K_22602, NM(183), SITE(27679)); ({ const Value t43353[] = {Value(function(w2615, "", 1, {z_22609, Value(X_22622)}, 2))}; invoke(t43352, NM(8), SITE(27680), t43353, uint32_t(1)); }); }); }))) {
continue;
}
Value P14_22624 = ({ const Value t43355[] = {K_22602, ({ const Value t43356 = K_22602; ({ const Value t43357[] = {Value(X_22622), z_22609}; invoke(t43356, NM(268), SITE(27681), t43357, uint32_t(2)); }); }), add(({ const Value t43358 = K_22602; ({ const Value t43359[] = {({ const Value t43360 = get(K_22602, NM(63), SITE(27682)); ({ const Value t43361[] = {Value((X_22622 + 4.0)), z_22609}; invoke(t43360, NM(6), SITE(27683), t43361, uint32_t(2)); }); }), z_22609}; invoke(t43358, NM(269), SITE(27684), t43359, uint32_t(2)); }); }), Value(2.0)), Value(m3_22613), ink_22618}; call(G.pen4_1730, undefined, t43355, uint32_t(5)); });
(void)({ const Value t43362[] = {K_22602, P14_22624, mat5_22617, get(look7_22623, NM(70), SITE(27685)), add(Value((double(i32(num(i_22620->v)) & i32(1023.0)) * 3.0)), n3_22611), r_22621}; call(houses2_22607, undefined, t43362, uint32_t(6)); });
}
} }
return undefined;
}
// f3 71680
Value f2684(Value q2_23200, double d_23201, Value K_23180) { Globals& G = *now_; if (missing(d_23201)) d_23201 = 0.3; 
return ({ const Value t44650 = K_23180; ({ const Value t44651[] = {({ const Value t44652 = K_23180; ({ const Value t44653[] = {({ const Value t44654 = get(K_23180, NM(154), SITE(28466)); ({ const Value t44655[] = {q2_23200}; invoke(t44654, NM(237), SITE(28467), t44655, uint32_t(1)); }); }), G.BLACK11_2070, Value(d_23201)}; invoke(t44652, NM(199), SITE(28468), t44653, uint32_t(3)); }); })}; invoke(t44650, NM(198), SITE(28469), t44651, uint32_t(1)); }); });
}
// ok2 71873
Value f2695(double X_23317, Value K_23301) { Globals& G = *now_; 
return ({ const Value t44913 = ({ const Value t44910[] = {K_23301, Value(X_23317)}; call(G.homeAt_212, undefined, t44910, uint32_t(2)); }); !truthy(t44913) ? t44913 : ({ const Value t44911 = K_23301; ({ const Value t44912[] = {Value(X_23317), Value(14.0)}; invoke(t44911, NM(277), SITE(28597), t44912, uint32_t(2)); }); }); });
}
// r 80468
Value f2860(double e_24873, Value world_24853, Value n3_24844, Box* i_24867) { Globals& G = *now_; 
return ({ const Value t48088[] = {get(world_24853, NM(86), SITE(30391)), Value(((1750.0 + e_24873) + (num(n3_24844) * 7.0))), i_24867->v}; call(G.hash_29, undefined, t48088, uint32_t(3)); });
}
// either3 80652
Value f2875(Value k_25036, Value A3_25033, Value B12_25034) { 
return ({ const Value t48339 = element(A3_25033, k_25036); truthy(t48339) ? t48339 : element(B12_25034, k_25036); });
}
// tree 85379
Value w2944(const Call& c) { Globals& G = *now_; (void)c;   const Value U2_25575 = c.fn->held_()[0]; const double X_25577 = num(c.fn->held_()[1]); const double z_25578 = num(c.fn->held_()[2]);  Value x_25608 = c[0]; Value dz_25609 = c[1]; Value w_25610 = c[2]; Value h4_25611 = c[3]; Value sd_25612 = c[4]; 
return ({ const Value t49875 = U2_25575; ({ const Value t49876[] = {TX(250), add(Value(X_25577), x_25608), add(Value(z_25578), dz_25609), w_25610, h4_25611, sd_25612, get(G.TOWER2_2536, NM(229), SITE(31401))}; invoke(t49875, NM(916), SITE(31402), t49876, uint32_t(7)); }); });
}
// function 86100
Value w3016(const Call& c) { (void)c;   const Value K_25996 = c.fn->held_()[0]; const Value Q_25997 = c.fn->held_()[1]; const double S37_26012 = num(c.fn->held_()[2]); const Value st4_25998 = c.fn->held_()[3];   
return f2985(K_25996, Q_25997, 51.0, 1.15, 9.0, (0.5 * S37_26012), 1.0, st4_25998);
}
// tram 86141
Value f3032(Value B12_26142, double end_26143, Value j_26144) { Globals& G = *now_; 
Value q2_26145 = (truthy(j_26144) ? listed({Value(196.0), Value(98.0), Value(62.0)}) : listed({Value(82.0), Value(132.0), Value(140.0)}));
(void)({ const Value t51097 = B12_26142; ({ const Value t51098[] = {(truthy(end_26143) ? ({ const Value t51099 = listed({listed({Value((-4.8)), Value(0.4)}), listed({Value((-4.8)), Value(3.3)}), listed({Value(2.8), Value(3.3)}), listed({Value(4.4), Value(2.6)}), listed({Value(4.8), Value(1.2)}), listed({Value(4.8), Value(0.4)})}); ({ const Value t51100[] = {Value(function(w3033, "", 1, {Value(end_26143)}, 2))}; invoke(t51099, NM(41), SITE(32202), t51100, uint32_t(1)); }); }) : listed({listed({Value((-4.8)), Value(0.4)}), listed({Value((-4.8)), Value(3.3)}), listed({Value(4.8), Value(3.3)}), listed({Value(4.8), Value(0.4)})})), listed({Value(220.0), Value(222.0), Value(218.0)}), Value(0.7)}; invoke(t51097, NM(211), SITE(32203), t51098, uint32_t(3)); }); });
(void)({ const Value t51101 = B12_26142; ({ const Value t51102[] = {Value((-4.7)), Value(0.5), Value(9.3), Value(0.55), q2_26145, Value(0.0)}; invoke(t51101, NM(212), SITE(32204), t51102, uint32_t(6)); }); });
(void)({ const Value t51103 = B12_26142; ({ const Value t51104[] = {Value((-4.4)), Value(1.35), Value((truthy(end_26143) ? 7.4 : 8.8)), Value(1.3), ({ const Value t51105 = B12_26142; ({ const Value t51106[] = {listed({Value(255.0), Value(230.0), Value(188.0)}), Value(1.0), Value(0.45)}; invoke(t51105, NM(81), SITE(32205), t51106, uint32_t(3)); }); }), Value(0.6)}; invoke(t51103, NM(212), SITE(32206), t51104, uint32_t(6)); }); });
{ double x_26147 = (-3.2);
for (; (x_26147 < 3.0); (void)(x_26147 = (x_26147 + 2.2))) {
(void)({ const Value t51108 = B12_26142; ({ const Value t51109[] = {listed({listed({Value(x_26147), Value(1.35)}), listed({Value(x_26147), Value(2.65)})}), listed({Value(90.0), Value(96.0), Value(102.0)}), Value(0.1)}; invoke(t51108, NM(204), SITE(32207), t51109, uint32_t(3)); }); });
} }
{ double i_26148 = 0.0;
for (; (i_26148 < 6.0); (i_26148 = (i_26148 + 1.0))) {
if (less(({ const Value t51111[] = {j_26144, Value((end_26143 + 3.0)), Value(i_26148)}; call(G.hash_29, undefined, t51111, uint32_t(3)); }), Value(0.7), 0)) {
{
double x_26149 = ((-3.8) + (i_26148 * 1.3));
(void)({ const Value t51112 = B12_26142; ({ const Value t51113[] = {Value(x_26149), Value(2.02), Value(0.16), (truthy(get(B12_26142, NM(97), SITE(32208))) ? ({ const Value t51114[] = {listed({Value(120.0), Value(84.0), Value(64.0)})}; call(G.css32_2599, undefined, t51114, uint32_t(1)); }) : listed({Value(140.0), Value(100.0), Value(78.0)}))}; invoke(t51112, NM(215), SITE(32209), t51113, uint32_t(4)); }); });
(void)({ const Value t51115 = B12_26142; ({ const Value t51116[] = {Value((x_26149 - 0.2)), Value(1.35), Value(0.4), Value(0.54), (truthy(get(B12_26142, NM(97), SITE(32210))) ? ({ const Value t51117[] = {listed({Value(70.0), Value(62.0), Value(66.0)})}; call(G.css32_2599, undefined, t51117, uint32_t(1)); }) : listed({Value(70.0), Value(78.0), Value(92.0)})), Value(0.0)}; invoke(t51115, NM(212), SITE(32211), t51116, uint32_t(6)); }); });
}
}
} }
if (truthy(end_26143)) {
(void)({ const Value t51118 = B12_26142; ({ const Value t51119[] = {Value(((end_26143 > 0.0) ? 4.3 : (-4.75))), Value(0.75), Value(0.45), Value(0.22), (truthy(get(B12_26142, NM(97), SITE(32212))) ? ({ const Value t51120[] = {((end_26143 > 0.0) ? listed({Value(255.0), Value(250.0), Value(230.0)}) : listed({Value(255.0), Value(80.0), Value(66.0)}))}; call(G.css32_2599, undefined, t51120, uint32_t(1)); }) : listed({Value(230.0), Value(230.0), Value(226.0)})), Value(0.0)}; invoke(t51118, NM(212), SITE(32213), t51119, uint32_t(6)); }); });
}
return undefined;
}
// strip4 88094
Value f3194(Value a2_27327, Value b_27328, double d0_27329, double d1_27330, Value col_27331, Value c2_27324, Value p_27325) { 
(void)({ const Value t53839 = c2_27324; invoke(t53839, NM(141), SITE(33852), nullptr, uint32_t(0)); });
(void)({ const Value t53840 = c2_27324; ({ Arr* t53841 = array(1); spread(t53841, ({ const Value t53842[] = {a2_27327, Value(0.02), Value(d0_27329)}; call(p_27325, undefined, t53842, uint32_t(3)); })); const Value t53841r = invoke(t53840, NM(148), SITE(33853), t53841->a, uint32_t(t53841->n)); keep(t53841); t53841r; }); });
(void)({ const Value t53843 = c2_27324; ({ Arr* t53844 = array(1); spread(t53844, ({ const Value t53845[] = {b_27328, Value(0.02), Value(d0_27329)}; call(p_27325, undefined, t53845, uint32_t(3)); })); const Value t53844r = invoke(t53843, NM(147), SITE(33854), t53844->a, uint32_t(t53844->n)); keep(t53844); t53844r; }); });
(void)({ const Value t53846 = c2_27324; ({ Arr* t53847 = array(1); spread(t53847, ({ const Value t53848[] = {b_27328, Value(0.02), Value(d1_27330)}; call(p_27325, undefined, t53848, uint32_t(3)); })); const Value t53847r = invoke(t53846, NM(147), SITE(33855), t53847->a, uint32_t(t53847->n)); keep(t53847); t53847r; }); });
(void)({ const Value t53849 = c2_27324; ({ Arr* t53850 = array(1); spread(t53850, ({ const Value t53851[] = {a2_27327, Value(0.02), Value(d1_27330)}; call(p_27325, undefined, t53851, uint32_t(3)); })); const Value t53850r = invoke(t53849, NM(147), SITE(33856), t53850->a, uint32_t(t53850->n)); keep(t53850); t53850r; }); });
(void)({ const Value t53852 = c2_27324; invoke(t53852, NM(146), SITE(33857), nullptr, uint32_t(0)); });
(void)({ const Value t53853 = col_27331; set(c2_27324, NM(49), t53853, SITE(33858)); t53853; });
(void)({ const Value t53854 = c2_27324; invoke(t53854, NM(143), SITE(33859), nullptr, uint32_t(0)); });
return undefined;
}
// function 90122
Value w3277(const Call& c) { (void)c;   const double i_27922 = num(c.fn->held_()[0]); const Value K_27918 = c.fn->held_()[1];  Value q2_27937 = c[0]; 
return Value((!equal(q2_27937, Value(f3275((i_27922 - 1.0), K_27918))) && !equal(q2_27937, Value(f3275((i_27922 + 1.0), K_27918)))));
}
// woods3 91188
Value f3307(Value K_28166, Value n3_28167, Value z_28168, Value i0_28169, Value N8_28170, Value x02_28171, Value dx_28172, Value SP_28173, Value Y_28174) { Globals& G = *now_; 
const Value t55652 = K_28166; needObject(t55652); Value c2_28175 = get(t55652, NM(110), SITE(34986)); Value L2_28176 = get(t55652, NM(154), SITE(34987)); Value css11_28177 = get(t55652, NM(198), SITE(34988)); Value mixc14_28178 = get(t55652, NM(199), SITE(34989)); Value world_28179 = get(t55652, NM(101), SITE(34990)); Value land_28180 = get(t55652, NM(63), SITE(34991)); Value PY_28181 = get(t55652, NM(269), SITE(34992)); Value tone3_28182 = get(t55652, NM(256), SITE(34993)); Value G15_28183 = element(G.CROWN_2848, z_28168); double m3_28184 = ({ Value t55653 = get(K_28166, NM(166), SITE(34994)); (num(t55653) / num(add(z_28168, get(K_28166, NM(257), SITE(34995))))); }); Value sd_28185 = get(world_28179, NM(86), SITE(34996)); Value R3_28186 = element(get(land_28180, NM(586), SITE(34997)), n3_28167); double a2_28187 = (std::floor(((num(i0_28169) * num(dx_28172)) / num(G15_28183))) - 13.0); double b_28188 = (std::ceil(((num(add(i0_28169, N8_28170)) * num(dx_28172)) / num(G15_28183))) + 13.0); Value W__28189 = construct(global(NM(375), SITE(34998)), nullptr, uint32_t(0)); Value fall2_28192 = ({ const Value t55654[] = {K_28166}; call(G.seasonHue_2849, undefined, t55654, uint32_t(1)); }); Value top2_28193 = Value(array()); Value kind3_28194 = Value(array()); Value all6_28195 = Value(array()); Value TH2_28196 = Value(array()); Value low9_28197 = (truthy(({ const Value t55658 = get(({ Value t55656 = get(K_28166, NM(351), SITE(34999)); element(t55656, get(K_28166, NM(352), SITE(35000))); }), NM(439), SITE(35001)); truthy(t55658) ? t55658 : get(({ Value t55657 = get(K_28166, NM(351), SITE(35002)); element(t55657, get(K_28166, NM(354), SITE(35003))); }), NM(439), SITE(35004)); })) ? ({ const Value t55655[] = {Value(0.6), z_28168}; call(PY_28181, undefined, t55655, uint32_t(2)); }) : Value(1000000000.0)); Value B12_28198 = get(get(world_28179, NM(63), SITE(35005)), NM(956), SITE(35006)); Value room7_28199 = ({ const Value t55663 = ({ const Value t55661 = ({ const Value t55659 = get(K_28166, NM(183), SITE(35007)); ({ const Value t55660[] = {Value(function(w3312, "", 1, {z_28168, world_28179}, 2))}; invoke(t55659, NM(4), SITE(35008), t55660, uint32_t(1)); }); }); ({ const Value t55662[] = {Value(function(w3313, "", 1, {B12_28198, z_28168}, 2))}; invoke(t55661, NM(41), SITE(35009), t55662, uint32_t(1)); }); }); ({ const Value t55664[] = {({ const Value t55667 = ({ const Value t55665 = get(K_28166, NM(183), SITE(35010)); ({ const Value t55666[] = {Value(function(w3314, "", 1, {}, 2))}; invoke(t55665, NM(4), SITE(35011), t55666, uint32_t(1)); }); }); ({ const Value t55668[] = {Value(function(w3315, "", 1, {z_28168}, 2))}; invoke(t55667, NM(41), SITE(35012), t55668, uint32_t(1)); }); })}; invoke(t55663, NM(366), SITE(35013), t55664, uint32_t(1)); }); });
bool any2_28200 = false; double left_28201 = 16.0;
{ double i_28223 = a2_28187;
for (; (i_28223 <= b_28188); (i_28223 = (i_28223 + 1.0))) {
{
double X_28224 = (i_28223 * num(G15_28183)); Value H6_28225 = f3310(((X_28224 / num(dx_28172)) - num(i0_28169)), R3_28186, land_28180, n3_28167, K_28166, i0_28169); double k0_28226 = std::floor((X_28224 / 160.0)); double up6_28227 = (num(H6_28225) - num(({ const Value t55670 = world_28179; ({ const Value t55671[] = {Value(X_28224)}; invoke(t55670, NM(344), SITE(35014), t55671, uint32_t(1)); }); }))); Value D9_28228 = f3306(world_28179, n3_28167, i_28223, X_28224); Value g_28229 = get(D9_28228, NM(201), SITE(35015)); Value p_28230 = ({ const Value t55672[] = {f3308(k0_28226, W__28189, world_28179), f3308((k0_28226 + 1.0), W__28189, world_28179), Value(((X_28224 / 160.0) - k0_28226))}; call(G.mix_26, undefined, t55672, uint32_t(3)); });
(void)({ double t55677 = (i_28223 - a2_28187); ({ const double t55676 = (less(p_28230, Value(0.05), 0) ? 0.0 : ({ Value t55675 = ({ const Value t55673[] = {Value((up6_28227 + (7.0 * num(g_28229)))), Value(3.5), Value(9.0)}; call(G.ease_28, undefined, t55673, uint32_t(3)); }); (num(t55675) * num(({ const Value t55674[] = {add(p_28230, Value((num(g_28229) * 0.7))), Value(0.22), Value(0.4)}; call(G.ease_28, undefined, t55674, uint32_t(3)); }))); })); put(top2_28193, Value(t55677), Value(t55676)); t55676; }); });
for (Walk t55678(room7_28199); t55678.next();) { const Value t55679 = listOf(t55678.now()); Value S37_28231 = element(t55679, 0.0); Value W8_28232 = element(t55679, 1.0);
{
double e_28233 = (std::fabs((X_28224 - num(S37_28231))) - num(W8_28232));
if ((e_28233 < 14.0)) {
(void)({ const Value t55680 = top2_28193; const Value t55681 = Value((i_28223 - a2_28187)); const Value t55682 = element(t55680, t55681); const double t55683 = (num(t55682) * num(({ const Value t55684[] = {Value((e_28233 / 14.0))}; call(G.clamp_25, undefined, t55684, uint32_t(1)); }))); put(t55680, t55681, Value(t55683)); t55683; });
}
}
}
(void)({ double t55686 = (i_28223 - a2_28187); ({ const Value t55685 = get(D9_28228, NM(9), SITE(35016)); put(kind3_28194, Value(t55686), t55685); t55685; }); });
(void)({ const Value t55687 = D9_28228; put(all6_28195, Value((i_28223 - a2_28187)), t55687); t55687; });
if (less(element(top2_28193, (i_28223 - a2_28187)), Value(0.1), 1)) {
(void)(any2_28200 = true);
}
}
} }
if (!any2_28200) {
return undefined;
}
Value z2_28202 = element(made(SHAPE(518), {Value(900.0), Value(480.0), Value(260.0), Value(150.0), Value(95.0), Value(68.0)}), z_28168); double dx2_28203 = ({ double t55688 = (5.0 * num(z2_28202)); (t55688 / num(get(K_28166, NM(166), SITE(35017)))); }); Value n22_28204 = add(n3_28167, Value(1.0)); Value R22_28205 = element(get(land_28180, NM(586), SITE(35018)), n22_28204); Value p0_28206 = ({ const Value t55689 = K_28166; ({ const Value t55690[] = {get(K_28166, NM(64), SITE(35019)), z2_28202}; invoke(t55689, NM(268), SITE(35020), t55690, uint32_t(2)); }); }); double bands_28209 = (less(z_28168, Value(1000.0), 1) ? 6.0 : (less(z_28168, Value(200.0), 1) ? 11.0 : 7.0)); Value base9_28210 = listed({({ const Value t55691[] = {z_28168, ({ const Value t55692 = K_28166; ({ const Value t55693[] = {({ const Value t55694 = L2_28176; ({ const Value t55695[] = {listed({Value(58.0), Value(73.0), Value(46.0)})}; invoke(t55694, NM(237), SITE(35021), t55695, uint32_t(1)); }); }), Value(0.8)}; invoke(t55692, NM(253), SITE(35022), t55693, uint32_t(2)); }); })}; call(tone3_28182, undefined, t55691, uint32_t(2)); }), ({ const Value t55696[] = {z_28168, ({ const Value t55697 = K_28166; ({ const Value t55698[] = {({ const Value t55699 = L2_28176; ({ const Value t55700[] = {listed({Value(68.0), Value(84.0), Value(54.0)})}; invoke(t55699, NM(237), SITE(35023), t55700, uint32_t(1)); }); }), Value(0.8)}; invoke(t55697, NM(253), SITE(35024), t55698, uint32_t(2)); }); })}; call(tone3_28182, undefined, t55696, uint32_t(2)); }), ({ const Value t55701[] = {z_28168, ({ const Value t55702 = K_28166; ({ const Value t55703[] = {({ const Value t55704 = L2_28176; ({ const Value t55705[] = {element(fall2_28192, 0.0)}; invoke(t55704, NM(237), SITE(35025), t55705, uint32_t(1)); }); }), Value(0.9)}; invoke(t55702, NM(253), SITE(35026), t55703, uint32_t(2)); }); })}; call(tone3_28182, undefined, t55701, uint32_t(2)); }), ({ const Value t55706[] = {z_28168, ({ const Value t55707 = K_28166; ({ const Value t55708[] = {({ const Value t55709 = L2_28176; ({ const Value t55710[] = {element(fall2_28192, 1.0)}; invoke(t55709, NM(237), SITE(35027), t55710, uint32_t(1)); }); }), Value(0.9)}; invoke(t55707, NM(253), SITE(35028), t55708, uint32_t(2)); }); })}; call(tone3_28182, undefined, t55706, uint32_t(2)); })});
(void)({ const Value t55711 = c2_28175; invoke(t55711, NM(54), SITE(35029), nullptr, uint32_t(0)); });
(void)({ const double t55712 = 0.7; set(c2_28175, NM(144), Value(t55712), SITE(35030)); t55712; });

{ Box* q2_28242 = box(Value(0.0));
for (bool t55713 = false;; t55713 = true) { if (t55713) { q2_28242 = box(q2_28242->v); (q2_28242->v = Value((num(q2_28242->v) + 1.0)));
 } if (!less(q2_28242->v, Value(bands_28209), 0)) break;
{
Value sets2_28243 = listed({Value(array()), Value(array()), Value(array()), Value(array())});
{ Box* i_28244 = box(Value(a2_28187));
for (bool t55714 = false;; t55714 = true) { if (t55714) { i_28244 = box(i_28244->v); (i_28244->v = Value((num(i_28244->v) + 1.0)));
 } if (!less(i_28244->v, Value(b_28188), 2)) break;
{
Value t_28245 = ({ Value t55715 = i_28244->v; f3318(num(t55715), num(q2_28242->v), a2_28187, b_28188, TH2_28196, all6_28195, sd_28185, n3_28167, top2_28193); });
if (less(t_28245, Value(0.1), 0)) {
continue;
}
Value H_2_28246 = get(element(all6_28195, (num(i_28244->v) - a2_28187)), NM(167), SITE(35031)); double X_28248 = (num(({ Value t55717 = ({ Value t55716 = i_28244->v; add(t55716, Value((0.5 * double(i32(num(q2_28242->v)) & i32(1.0))))); }); add(t55717, Value((0.5 * (num(f3319(0.0, sd_28185, n3_28167, i_28244, q2_28242, H_2_28246)) - 0.5)))); })) * num(G15_28183)); double u_28249 = ((X_28248 / num(dx_28172)) - num(i0_28169)); double j_28250 = std::floor(u_28249); Value y_28251 = ({ Value t55722 = (((j_28250 >= 0.0) && (j_28250 < (num(N8_28170) - 1.0))) ? ({ const Value t55718[] = {element(Y_28174, j_28250), element(Y_28174, (j_28250 + 1.0)), Value((u_28249 - j_28250))}; call(G.mix_26, undefined, t55718, uint32_t(3)); }) : ({ const Value t55719[] = {f3310(u_28249, R3_28186, land_28180, n3_28167, K_28166, i0_28169), z_28168}; call(PY_28181, undefined, t55719, uint32_t(2)); })); add(t55722, Value(({ double t55721 = (({ double t55720 = (num(q2_28242->v) * num(G15_28183)); (t55720 * (0.8 + (0.28 * num(q2_28242->v)))); }) * m3_28184); (t55721 * (1.0 + (0.35 * (num(f3319(5.0, sd_28185, n3_28167, i_28244, q2_28242, H_2_28246)) - 0.5)))); }))); }); bool leafy_28252 = less(({ Value t55723 = element(kind3_28194, (num(i_28244->v) - a2_28187)); add(t55723, Value((0.5 * (num(f3319(7.0, sd_28185, n3_28167, i_28244, q2_28242, H_2_28246)) - 0.5)))); }), Value((-0.05)), 2); double T4_28253 = ({ double t55724 = (((!leafy_28252 ? (15.0 + (8.0 * num(f3319(1.0, sd_28185, n3_28167, i_28244, q2_28242, H_2_28246)))) : (9.0 + (5.0 * num(f3319(1.0, sd_28185, n3_28167, i_28244, q2_28242, H_2_28246))))) * m3_28184) * num(t_28245)); (t55724 * (0.8 + (0.07 * num(q2_28242->v)))); });
if (truthy(({ const Value t55735 = ({ const Value t55731 = ({ const Value t55728 = ({ const bool t55727 = ({ double t55725 = (num(y_28251) - T4_28253); less(Value(t55725), get(K_28166, NM(266), SITE(35032)), 1); }); t55727 ? Value(t55727) : ({ const Value t55726 = q2_28242->v; !truthy(t55726) ? t55726 : Value(less(t_28245, Value(0.75), 0)); }); }); truthy(t55728) ? t55728 : Value(less(y_28251, low9_28197, 1)); }); truthy(t55731) ? t55731 : ({ const Value t55730 = q2_28242->v; !truthy(t55730) ? t55730 : Value(({ double t55729 = (num(y_28251) - T4_28253); less(Value(t55729), f3317(X_28248, PY_28181, R22_28205, land_28180, n22_28204, K_28166, dx2_28203, z2_28202, z_28168, p0_28206), 1); })); }); }); truthy(t55735) ? t55735 : Value((less(q2_28242->v, Value(3.0), 1) && less(y_28251, ({ const Value t55732[] = {add(({ const Value t55733 = world_28179; ({ const Value t55734[] = {Value(X_28248)}; invoke(t55733, NM(344), SITE(35033), t55734, uint32_t(1)); }); }), Value(2.0)), z_28168}; call(PY_28181, undefined, t55732, uint32_t(2)); }), 1))); }))) {
continue;
}
double k_28254 = (!leafy_28252 ? (less(f3319(2.0, sd_28185, n3_28167, i_28244, q2_28242, H_2_28246), Value(0.5), 0) ? 0.0 : 1.0) : (less(f3319(2.0, sd_28185, n3_28167, i_28244, q2_28242, H_2_28246), Value(0.55), 0) ? 2.0 : 3.0));
(void)({ const Value t55736 = element(sets2_28243, k_28254); ({ const Value t55737[] = {({ const Value t55738 = K_28166; ({ const Value t55739[] = {Value(X_28248), z_28168}; invoke(t55738, NM(268), SITE(35034), t55739, uint32_t(2)); }); }), y_28251, Value(T4_28253), f3319(3.0, sd_28185, n3_28167, i_28244, q2_28242, H_2_28246), Value((((less(add(q2_28242->v, Value(1.0)), Value(bands_28209), 0) && less(add(y_28251, Value(((num(G15_28183) * (0.8 + (0.28 * num(q2_28242->v)))) * m3_28184))), low9_28197, 0)) && (({ Value t55743 = ({ double t55740 = (num(i_28244->v) - 1.0); f3318(t55740, num(add(q2_28242->v, Value(1.0))), a2_28187, b_28188, TH2_28196, all6_28195, sd_28185, n3_28167, top2_28193); }); Value t55744 = ({ Value t55741 = i_28244->v; f3318(num(t55741), num(add(q2_28242->v, Value(1.0))), a2_28187, b_28188, TH2_28196, all6_28195, sd_28185, n3_28167, top2_28193); }); Jmin(Jmin(num(t55743), num(t55744)), num(({ Value t55742 = add(i_28244->v, Value(1.0)); f3318(num(t55742), num(add(q2_28242->v, Value(1.0))), a2_28187, b_28188, TH2_28196, all6_28195, sd_28185, n3_28167, top2_28193); }))); }) >= 0.75)) ? 0.0 : 1.0)), get(element(all6_28195, (num(i_28244->v) - a2_28187)), NM(904), SITE(35035))}; invoke(t55736, NM(5), SITE(35036), t55737, uint32_t(6)); }); });
}
} }
{ double k_28256 = 0.0;
for (; (k_28256 < 4.0); (k_28256 = (k_28256 + 1.0))) {
{
Value l_28257 = element(sets2_28243, k_28256);
if (!truthy(lengthOf(l_28257, SITE(35037)))) {
continue;
}
(void)({ const Value t55746 = c2_28175; invoke(t55746, NM(141), SITE(35038), nullptr, uint32_t(0)); });
{ double e_28258 = 0.0;
for (; ({ double t55748 = e_28258; less(Value(t55748), lengthOf(l_28257, SITE(35039)), 0); }); (void)(e_28258 = (e_28258 + 6.0))) {
{
Value x_28259 = element(l_28257, e_28258); Value y_28260 = element(l_28257, (e_28258 + 1.0)); Value T4_28261 = element(l_28257, (e_28258 + 2.0)); Value r_28262 = element(l_28257, (e_28258 + 3.0)); Value foot7_28263 = element(l_28257, (e_28258 + 4.0)); double u_28264 = Jmax(0.35, (num(T4_28261) * 0.035)); double W8_28265 = ({ double t55750 = ({ double t55749 = (num(G15_28183) * m3_28184); (t55749 * ((k_28256 < 2.0) ? 0.56 : 0.78)); }); (t55750 * (0.9 + (0.3 * num(r_28262)))); }); double F6_28266 = Jmin(num(low9_28197), num(add(y_28260, Value(((1.1 * num(G15_28183)) * m3_28184)))));
Value O2_28267 = null;
if (truthy(({ const bool t55751 = equal(get(c2_28175, NM(286), SITE(35040)), Value(true)); !t55751 ? Value(t55751) : get(G.KEPT_255, NM(81), SITE(35041)); }))) {
{
Value out8_28268 = element(l_28257, (e_28258 + 5.0)); Value was_28269 = element(out8_28268, q2_28242->v);
if (truthy(({ const Value t55757 = ({ const Value t55756 = ({ const Value t55755 = ({ const Value t55754 = ({ const Value t55752 = was_28269; !truthy(t55752) ? t55752 : Value(equal(get(was_28269, NM(200), SITE(35042)), Value(m3_28184))); }); !truthy(t55754) ? t55754 : Value(({ Value t55753 = get(was_28269, NM(117), SITE(35043)); equal(t55753, Value(k_28256)); })); }); !truthy(t55755) ? t55755 : Value(equal(get(was_28269, NM(173), SITE(35044)), foot7_28263)); }); !truthy(t55756) ? t55756 : Value((std::fabs((num(get(was_28269, NM(809), SITE(35045))) - num(T4_28261))) < 0.02)); }); !truthy(t55757) ? t55757 : Value((std::fabs(num(add(Value((num(get(was_28269, NM(255), SITE(35046))) - F6_28266)), y_28260))) < 0.02)); }))) {
{
if (truthy(({ const Value t55760 = get(was_28269, NM(186), SITE(35047)); !truthy(t55760) ? t55760 : ({ const Value t55758 = c2_28175; ({ const Value t55759[] = {get(was_28269, NM(186), SITE(35048)), x_28259, y_28260}; invoke(t55758, NM(1616), SITE(35049), t55759, uint32_t(3)); }); }); }))) {
continue;
}
(void)(O2_28267 = was_28269);
}
} else {
(void)({ Value t55762 = q2_28242->v; ({ const Value t55761 = made(SHAPE(519), {Value(m3_28184), Value(k_28256), foot7_28263, T4_28261, Value((F6_28266 - num(y_28260))), null}); put(out8_28268, t55762, t55761); t55761; }); });
}
}
}
if ((k_28256 < 2.0)) {
{
if (truthy(foot7_28263)) {
{
(void)({ const Value t55763 = c2_28175; ({ const Value t55764[] = {Value((num(x_28259) - u_28264)), y_28260}; invoke(t55763, NM(148), SITE(35050), t55764, uint32_t(2)); }); });
(void)({ const Value t55765 = c2_28175; ({ const Value t55766[] = {Value((num(x_28259) - u_28264)), Value((num(y_28260) - (num(T4_28261) * 0.1)))}; invoke(t55765, NM(147), SITE(35051), t55766, uint32_t(2)); }); });
(void)({ const Value t55767 = c2_28175; ({ const Value t55768[] = {Value((num(x_28259) - (W8_28265 * 0.55))), Value((num(y_28260) - (num(T4_28261) * 0.07)))}; invoke(t55767, NM(147), SITE(35052), t55768, uint32_t(2)); }); });
}
} else {
(void)({ const Value t55769 = c2_28175; ({ const Value t55770[] = {Value((num(x_28259) - W8_28265)), Value(F6_28266)}; invoke(t55769, NM(148), SITE(35053), t55770, uint32_t(2)); }); });
}
(void)({ const Value t55771 = c2_28175; ({ const Value t55772[] = {Value((num(x_28259) - (W8_28265 * 0.96))), Value((num(y_28260) - (num(T4_28261) * (truthy(foot7_28263) ? 0.13 : 0.3))))}; invoke(t55771, NM(147), SITE(35054), t55772, uint32_t(2)); }); });
(void)({ const Value t55773 = c2_28175; ({ const Value t55774[] = {Value((num(x_28259) - (W8_28265 * 0.5))), Value((num(y_28260) - (num(T4_28261) * 0.74)))}; invoke(t55773, NM(147), SITE(35055), t55774, uint32_t(2)); }); });
(void)({ const Value t55775 = c2_28175; ({ const Value t55776[] = {add(x_28259, Value(((W8_28265 * 0.1) * (num(r_28262) - 0.5)))), Value((num(y_28260) - num(T4_28261)))}; invoke(t55775, NM(147), SITE(35056), t55776, uint32_t(2)); }); });
(void)({ const Value t55777 = c2_28175; ({ const Value t55778[] = {add(x_28259, Value((W8_28265 * 0.52))), Value((num(y_28260) - (num(T4_28261) * 0.7)))}; invoke(t55777, NM(147), SITE(35057), t55778, uint32_t(2)); }); });
(void)({ const Value t55779 = c2_28175; ({ const Value t55780[] = {add(x_28259, Value(W8_28265)), Value((num(y_28260) - (num(T4_28261) * (truthy(foot7_28263) ? 0.11 : 0.26))))}; invoke(t55779, NM(147), SITE(35058), t55780, uint32_t(2)); }); });
if (truthy(foot7_28263)) {
{
(void)({ const Value t55781 = c2_28175; ({ const Value t55782[] = {add(x_28259, Value((W8_28265 * 0.5))), Value((num(y_28260) - (num(T4_28261) * 0.06)))}; invoke(t55781, NM(147), SITE(35059), t55782, uint32_t(2)); }); });
(void)({ const Value t55783 = c2_28175; ({ const Value t55784[] = {add(x_28259, Value(u_28264)), Value((num(y_28260) - (num(T4_28261) * 0.1)))}; invoke(t55783, NM(147), SITE(35060), t55784, uint32_t(2)); }); });
(void)({ const Value t55785 = c2_28175; ({ const Value t55786[] = {add(x_28259, Value(u_28264)), y_28260}; invoke(t55785, NM(147), SITE(35061), t55786, uint32_t(2)); }); });
}
} else {
(void)({ const Value t55787 = c2_28175; ({ const Value t55788[] = {add(x_28259, Value(W8_28265)), Value(F6_28266)}; invoke(t55787, NM(147), SITE(35062), t55788, uint32_t(2)); }); });
}
}
} else {
{
double o_28270 = (((num(r_28262) - 0.5) * W8_28265) * 0.7); double H6_28271 = (num(T4_28261) * (0.86 + (0.3 * num(r_28262))));
if (truthy(foot7_28263)) {
{
(void)({ const Value t55789 = c2_28175; ({ const Value t55790[] = {Value((num(x_28259) - u_28264)), y_28260}; invoke(t55789, NM(148), SITE(35063), t55790, uint32_t(2)); }); });
(void)({ const Value t55791 = c2_28175; ({ const Value t55792[] = {Value((num(x_28259) - u_28264)), Value((num(y_28260) - (num(T4_28261) * 0.16)))}; invoke(t55791, NM(147), SITE(35064), t55792, uint32_t(2)); }); });
(void)({ const Value t55793 = c2_28175; ({ const Value t55794[] = {Value((num(x_28259) - (W8_28265 * 0.95))), Value((num(y_28260) - (num(T4_28261) * 0.06))), Value((num(x_28259) - (W8_28265 * 1.02))), Value((num(y_28260) - (H6_28271 * 0.3)))}; invoke(t55793, NM(329), SITE(35065), t55794, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t55795 = c2_28175; ({ const Value t55796[] = {Value((num(x_28259) - (W8_28265 * 0.6))), Value(F6_28266)}; invoke(t55795, NM(148), SITE(35066), t55796, uint32_t(2)); }); });
(void)({ const Value t55797 = c2_28175; ({ const Value t55798[] = {Value((num(x_28259) - (W8_28265 * 1.12))), add(y_28260, Value((num(T4_28261) * 0.1))), Value((num(x_28259) - (W8_28265 * 1.02))), Value((num(y_28260) - (H6_28271 * 0.22)))}; invoke(t55797, NM(329), SITE(35067), t55798, uint32_t(4)); }); });
}
}
(void)({ const Value t55799 = c2_28175; ({ const Value t55800[] = {Value((num(x_28259) - (W8_28265 * 1.04))), Value((num(y_28260) - (H6_28271 * 0.56))), Value(((num(x_28259) - (W8_28265 * 0.62)) + (o_28270 * 0.4))), Value((num(y_28260) - (H6_28271 * 0.6)))}; invoke(t55799, NM(329), SITE(35068), t55800, uint32_t(4)); }); });
(void)({ const Value t55801 = c2_28175; ({ const Value t55802[] = {Value(((num(x_28259) - (W8_28265 * 0.6)) + o_28270)), Value((num(y_28260) - (H6_28271 * 0.96))), Value(((num(x_28259) - (W8_28265 * 0.12)) + o_28270)), Value((num(y_28260) - (H6_28271 * 0.98)))}; invoke(t55801, NM(329), SITE(35069), t55802, uint32_t(4)); }); });
(void)({ const Value t55803 = c2_28175; ({ const Value t55804[] = {add(add(x_28259, Value((W8_28265 * 0.38))), Value(o_28270)), Value((num(y_28260) - (H6_28271 * 1.02))), add(add(x_28259, Value((W8_28265 * 0.48))), Value((o_28270 * 0.5))), Value((num(y_28260) - (H6_28271 * 0.7)))}; invoke(t55803, NM(329), SITE(35070), t55804, uint32_t(4)); }); });
(void)({ const Value t55805 = c2_28175; ({ const Value t55806[] = {add(x_28259, Value((W8_28265 * 0.98))), Value((num(y_28260) - (H6_28271 * 0.68))), add(x_28259, Value((W8_28265 * 1.02))), Value((num(y_28260) - (H6_28271 * 0.26)))}; invoke(t55805, NM(329), SITE(35071), t55806, uint32_t(4)); }); });
if (truthy(foot7_28263)) {
{
(void)({ const Value t55807 = c2_28175; ({ const Value t55808[] = {add(x_28259, Value((W8_28265 * 0.95))), Value((num(y_28260) - (num(T4_28261) * 0.05))), add(x_28259, Value(u_28264)), Value((num(y_28260) - (num(T4_28261) * 0.16)))}; invoke(t55807, NM(329), SITE(35072), t55808, uint32_t(4)); }); });
(void)({ const Value t55809 = c2_28175; ({ const Value t55810[] = {add(x_28259, Value(u_28264)), y_28260}; invoke(t55809, NM(147), SITE(35073), t55810, uint32_t(2)); }); });
}
} else {
(void)({ const Value t55811 = c2_28175; ({ const Value t55812[] = {add(x_28259, Value((W8_28265 * 1.1))), add(y_28260, Value((num(T4_28261) * 0.08))), add(x_28259, Value((W8_28265 * 0.62))), Value(F6_28266)}; invoke(t55811, NM(329), SITE(35074), t55812, uint32_t(4)); }); });
}
}
}
if (truthy(({ const Value t55813 = O2_28267; !truthy(t55813) ? t55813 : Value((left_28201 > 0.0)); }))) {
{
(left_28201 = (left_28201 - 1.0));
(void)({ Value t55817 = O2_28267; ({ const Value t55816 = ({ const Value t55814 = c2_28175; ({ const Value t55815[] = {x_28259, y_28260}; invoke(t55814, NM(619), SITE(35075), t55815, uint32_t(2)); }); }); set(t55817, NM(186), t55816, SITE(35076)); t55816; }); });
}
}
}
} }
(void)({ const Value t55821 = ({ const Value t55818[] = {({ const Value t55819[] = {element(base9_28210, k_28256), G.BLACK20_2784, Value((0.05 + (0.055 * Jmod(({ double t55820 = (num(q2_28242->v) * 2.0); (t55820 + k_28256); }), 3.0))))}; call(mixc14_28178, undefined, t55819, uint32_t(3)); })}; call(css11_28177, undefined, t55818, uint32_t(1)); }); set(c2_28175, NM(49), t55821, SITE(35077)); t55821; });
(void)({ const Value t55822 = c2_28175; invoke(t55822, NM(143), SITE(35078), nullptr, uint32_t(0)); });
if ((less(z_28168, Value(120.0), 0) && less(get(L2_28176, NM(231), SITE(35079)), Value(0.3), 1))) {
{
(void)({ const Value t55825 = ({ const Value t55823[] = {({ const Value t55824[] = {element(base9_28210, k_28256), G.BLACK20_2784, Value(0.3)}; call(mixc14_28178, undefined, t55824, uint32_t(3)); }), Value(0.5)}; call(css11_28177, undefined, t55823, uint32_t(2)); }); set(c2_28175, NM(140), t55825, SITE(35080)); t55825; });
(void)({ const Value t55826 = c2_28175; invoke(t55826, NM(145), SITE(35081), nullptr, uint32_t(0)); });
}
}
}
} }
}
} }
(void)({ const Value t55827 = c2_28175; invoke(t55827, NM(61), SITE(35082), nullptr, uint32_t(0)); });
return undefined;
}
// seen2 91490
Value f3332(double a2_28358, double b_28359, Value K_28342, double L0_28348, double nb_28349, Value hide_28350) { Globals& G = *now_; 
if (truthy(get(K_28342, NM(1512), SITE(35257)))) {
return Value(100000.0);
}
Value t_28360 = Value((-100000.0));
{ Value q2_28361 = ({ const Value t56051[] = {Value(std::floor(((a2_28358 - L0_28348) / G.BIN2_2874))), Value(0.0), Value((nb_28349 - 1.0))}; call(G.clamp_25, undefined, t56051, uint32_t(3)); });
for (; ({ Value t56053 = q2_28361; less(t56053, ({ const Value t56052[] = {Value(std::floor(((b_28359 - L0_28348) / G.BIN2_2874))), Value(0.0), Value((nb_28349 - 1.0))}; call(G.clamp_25, undefined, t56052, uint32_t(3)); }), 2); }); (q2_28361 = Value((num(q2_28361) + 1.0)))) {
if (({ Value t56054 = element(hide_28350, q2_28361); less(t56054, t_28360, 1); })) {
(void)(t_28360 = element(hide_28350, q2_28361));
}
} }
return t_28360;
}
// top2 92125
Value f3400(Value X_28876, Value z_28877, Value h4_28878, Value PY_28846, Value world_28844) { 
return ({ const Value t57416[] = {add(({ const Value t57417 = world_28844; ({ const Value t57418[] = {X_28876}; invoke(t57417, NM(344), SITE(35864), t57418, uint32_t(1)); }); }), Value(Jmax(0.0, num(h4_28878)))), z_28877}; call(PY_28846, undefined, t57416, uint32_t(2)); });
}
// behindCity 92493
Value f3436(Value K_29152, Value flat9_29153) { Globals& G = *now_; if (missing(flat9_29153)) flat9_29153 = Value(false); 
Value l_29154 = ({ const Value t58005 = listed({Value((num(get(K_29152, NM(99), SITE(36194))) - 40.0)), get(K_29152, NM(64), SITE(36195)), add(get(K_29152, NM(100), SITE(36196)), Value(40.0))}); ({ const Value t58006[] = {Value(function(w3437, "", 1, {K_29152}, 2))}; invoke(t58005, NM(41), SITE(36197), t58006, uint32_t(1)); }); }); Value has8_29155 = Value(function(w3438, "has8", 0, {l_29154}, 2));
if (truthy(({ const Value t58007[] = {TX(1895)}; call(has8_29155, undefined, t58007, uint32_t(1)); }))) {
(void)({ double t58008 = G.FZ_2854; Value t58009 = listed({TX(1895)}); f3323(K_29152, t58008, 15.0, t58009, get(G.cellOf_2883, NM(551), SITE(36198)), undefined); });
}
if (truthy(({ const Value t58010[] = {TX(308)}; call(has8_29155, undefined, t58010, uint32_t(1)); }))) {
{
(void)({ double t58011 = G.FZ_2854; Value t58012 = listed({TX(308)}); f3323(K_29152, t58011, 38.0, t58012, G.plazaCell_6002, made(SHAPE(537), {Value(function(w3440, "skip", 2, {}, 2))})); });
if (truthy(flat9_29153)) {
return undefined;
}
(void)f3444(K_29152);
(void)f3397(K_29152, Value(function(w3441, "", 1, {K_29152}, 2)), MISSING, MISSING, MISSING);
}
}
if (truthy(({ const Value t58013[] = {TX(2192)}; call(has8_29155, undefined, t58013, uint32_t(1)); }))) {
(void)({ double t58014 = G.FZ_2854; Value t58015 = listed({TX(2192)}); f3323(K_29152, t58014, 14.0, t58015, get(G.cellOf_2883, NM(1626), SITE(36199)), undefined); });
}
if (truthy(({ const Value t58016[] = {TX(2193)}; call(has8_29155, undefined, t58016, uint32_t(1)); }))) {
(void)({ double t58017 = G.FZ_2854; Value t58018 = listed({TX(2193)}); f3323(K_29152, t58017, 12.0, t58018, get(G.cellOf_2883, NM(1627), SITE(36200)), undefined); });
}
if (truthy(({ const Value t58019[] = {TX(1890)}; call(has8_29155, undefined, t58019, uint32_t(1)); }))) {
(void)({ double t58020 = G.FZ_2854; Value t58021 = listed({TX(1890)}); f3323(K_29152, t58020, 15.0, t58021, get(G.cellOf_2883, NM(1628), SITE(36201)), undefined); });
}
if (truthy(flat9_29153)) {
return undefined;
}
if (truthy(({ const Value t58022[] = {TX(2191)}; call(has8_29155, undefined, t58022, uint32_t(1)); }))) {
(void)f3411(K_29152, undefined);
}
if (truthy(({ const Value t58023[] = {TX(2193), TX(1890), TX(2192)}; call(has8_29155, undefined, t58023, uint32_t(3)); }))) {
(void)f3421(K_29152);
}
return undefined;
}
// templehall 93136
Value f3488(Value K_29494, Value i_29495, Value T4_29496) { Globals& G = *now_; 
Value P14_29497 = ({ const Value t59034[] = {K_29494, T4_29496}; call(G.at6_2906, undefined, t59034, uint32_t(2)); }); Value s2_29498 = get(i_29495, NM(86), SITE(36657)); double w_29499 = (20.0 + (8.0 * num(({ const Value t59035 = T4_29496; ({ const Value t59036[] = {Value(1.0)}; invoke(t59035, NM(108), SITE(36658), t59036, uint32_t(1)); }); }))));
(void)({ const Value t59037[] = {K_29494, P14_29497, listed({listed({Value(((-w_29499) * 0.82)), Value(11.0), TX(2230)}), listed({Value((w_29499 * 0.8)), Value(10.0), TX(2277)}), listed({Value((w_29499 * 1.02)), Value(8.0), TX(2238)})}), s2_29498}; call(G.trees_2911, undefined, t59037, uint32_t(4)); });
(void)f3448(K_29494, P14_29497, 0.0, w_29499, made(SHAPE(552), {s2_29498, Value(less(({ const Value t59038 = T4_29496; ({ const Value t59039[] = {Value(2.0)}; invoke(t59038, NM(108), SITE(36659), t59039, uint32_t(1)); }); }), Value(0.3), 0)), ({ Value t59041 = listed({TX(2298), TX(2299), TX(2300), TX(2301)}); element(t59041, ({ const Value t59040[] = {s2_29498, Value(4.0)}; call(G.mod2_2855, undefined, t59040, uint32_t(2)); })); })}));
for (Walk t59042(listed({Value(((-w_29499) * 0.56)), Value((w_29499 * 0.56))})); t59042.next();) { Value a2_29501 = t59042.now();
(void)({ const Value t59043[] = {K_29494, P14_29497, a2_29501, Value(2.4)}; call(G.lantern_2900, undefined, t59043, uint32_t(4)); });
}
(void)f3489(K_29494, P14_29497, ((-w_29499) * 0.98), s2_29498);
Value t_29500 = ({ const Value t59044[] = {K_29494}; call(G.hourOf_2790, undefined, t59044, uint32_t(1)); });
if ((less(t_29500, Value(6.0), 1) && less(t_29500, Value(18.0), 0))) {
(void)({ const Value t59045[] = {K_29494, add(get(i_29495, NM(64), SITE(36660)), Value(3.0)), Value((num(get(i_29495, NM(88), SITE(36661))) - 0.4)), Value(3.0), s2_29498, Value((w_29499 * 0.6))}; call(G.crowd_2908, undefined, t59045, uint32_t(6)); });
}
return undefined;
}
Value w3488(const Call& c) { (void)c;  return Value(f3488(c[0], c[1], c[2])); }
// nor 102321
Value f3831(Value x_31945, double y_31946, double b_31947, Box* ex_31782, Box* eb_31783) { 
Value v_31948 = listed({Value(({ double t63828 = (num(element(ex_31782->v, 0.0)) * num(x_31945)); (t63828 + (num(element(eb_31783->v, 0.0)) * b_31947)); })), Value(y_31946), Value(({ double t63829 = (num(element(ex_31782->v, 1.0)) * num(x_31945)); (t63829 + (num(element(eb_31783->v, 1.0)) * b_31947)); }))}); double g_31949 = num(({ const Value t63832 = ({ const Value t63830 = global(NM(39), SITE(39545)); ({ Arr* t63831 = array(1); spread(t63831, v_31948); const Value t63831r = invoke(t63830, NM(1688), SITE(39546), t63831->a, uint32_t(t63831->n)); keep(t63831); t63831r; }); }); truthy(t63832) ? t63832 : Value(1.0); }));
return ({ const Value t63833 = v_31948; ({ const Value t63834[] = {Value(function(w3832, "", 1, {Value(g_31949)}, 2))}; invoke(t63833, NM(41), SITE(39547), t63834, uint32_t(1)); }); });
}
// function 102733
Value w3900(const Call& c) { (void)c;   Box* phi_32297 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const bool back4_32322 = truthy(c.fn->held_()[1]);  Value s2_32324 = c[0]; 
return Value(({ double t64359 = ({ double t64356 = ({ double t64355 = std::fabs(num(get(s2_32324, NM(304), SITE(39998)))); Jmax(t64355, std::fabs(num(get(s2_32324, NM(610), SITE(39999))))); }); (t64356 * std::sin(num(phi_32297->v))); }); (t64359 + ({ Value t64358 = (back4_32322 ? ({ Value t64357 = get(s2_32324, NM(76), SITE(40000)); add(t64357, get(s2_32324, NM(840), SITE(40001))); }) : Value((-num(get(s2_32324, NM(76), SITE(40002)))))); (num(t64358) * std::cos(num(phi_32297->v))); })); }));
}
// on13 103797
Value f3994(Value e_32915, double i_32916, Value c2_32917, Value A3_32898, double X_32903) { 
Value p_32918 = f3993(e_32915, i_32916, A3_32898, X_32903);
(void)({ const Value t65289 = A3_32898; ({ const Value t65290[] = {p_32918, Value(0.38), c2_32917, Value(0.95)}; invoke(t65289, NM(805), SITE(40569), t65290, uint32_t(4)); }); });
(void)({ const Value t65291 = A3_32898; ({ const Value t65292[] = {p_32918, Value(0.14), listed({Value(1.0), Value(1.0), Value(0.92)}), Value(0.8)}; invoke(t65291, NM(805), SITE(40570), t65292, uint32_t(4)); }); });
return undefined;
}
// up6 104112
double f4035(Value X_33181, Value hh_33162, double H6_33146, Value a0_33158, Value b0_33159) { 
return (f4030(X_33181, H6_33146, a0_33158, b0_33159) + 1.0);
}
Value w4035(const Call& c) { (void)c; const Value hh_33162 = c.fn->held_()[0]; const double H6_33146 = num(c.fn->held_()[1]); const Value a0_33158 = c.fn->held_()[2]; const Value b0_33159 = c.fn->held_()[3]; return Value(f4035(c[0], hh_33162, H6_33146, a0_33158, b0_33159)); }
// function 104115
Value w4037(const Call& c) { (void)c;   const Value near13_33163 = c.fn->held_()[0]; const Value hh_33162 = c.fn->held_()[1]; const double H6_33146 = num(c.fn->held_()[2]); const Value a0_33158 = c.fn->held_()[3]; const Value b0_33159 = c.fn->held_()[4];  Value p_33183 = c[0]; 
return Value((f4031(p_33183, hh_33162, H6_33146, a0_33158, b0_33159) - 0.3));
}
// function 106469
Value w4115(const Call& c) { (void)c;   const Value b_33642 = c.fn->held_()[0];  Value v_33644 = c[0]; Value e_33645 = c[1]; 
return Value((num(element(b_33642, e_33645)) - num(v_33644)));
}
// at 106625
Value w4146(const Call& c) { Globals& G = *now_; (void)c;   const double k_33760 = num(c.fn->held_()[0]); const double W8_33761 = num(c.fn->held_()[1]); const Value top2_33765 = c.fn->held_()[2]; const Value low9_33766 = c.fn->held_()[3];  Value x_33782 = c[0]; 
Value i_33783 = ({ const Value t66438[] = {Value(Jround(((num(x_33782) * k_33760) + 4.0))), Value(4.0), Value((W8_33761 - 5.0))}; call(G.clamp_25, undefined, t66438, uint32_t(3)); });
Value t_33784 = element(top2_33765, i_33783);
for (Walk t66439(listed({Value((num(i_33783) - 1.0)), add(i_33783, Value(1.0))})); t66439.next();) { Value e_33785 = t66439.now();
(void)(t_33784 = Value(({ Value t66441 = t_33784; Jmax(num(t66441), num(({ const Value t66440 = element(top2_33765, e_33785); !t66440.none() ? t66440 : Value(0.0); }))); })));
}
return listed({t_33784, element(low9_33766, i_33783)});
}
// function 107411
Value w4306(const Call& c) { (void)c;   const Value r_34629 = c.fn->held_()[0];  Value p_34648 = c[0]; 
return ({ Arr* t67740 = array(2); spread(t67740, p_34648); t67740->push(r_34629); Value{t67740}; });
}
// bump2 107439
Value w4311(const Call& c) { Globals& G = *now_; (void)c;     Value P14_34669 = c[0]; Value y02_34670 = c[1]; Value y12_34671 = c[2]; Value kind3_34672 = c[3]; Value w_34673 = c[4]; Value t67766 = c[5]; if (t67766.undef()) t67766 = Value((num(w_34673) - 3.0)); Value w0_34674 = t67766; Value t67767 = c[6]; if (t67767.undef()) t67767 = Value(0.0); Value b_34675 = t67767; 
Value d_34676 = ({ const Value t67768[] = {y02_34670, w0_34674, y12_34671, w_34673, Value(Jmin(4.0, ((num(y12_34671) - num(y02_34670)) / 3.0))), Value(0.0), b_34675}; call(G.pan2_3415, undefined, t67768, uint32_t(7)); }); const Value t67769 = listOf(element(G.COLB_3426, kind3_34672)); Value lo_34677 = element(t67769, 0.0); Value hi_34678 = element(t67769, 1.0);
if (!equal(kind3_34672, TX(1436))) {
(void)({ const Value t67770 = P14_34669; ({ const Value t67771[] = {d_34676, lo_34677}; invoke(t67770, NM(166), SITE(41952), t67771, uint32_t(2)); }); });
}
(void)({ const Value t67772 = P14_34669; ({ const Value t67773[] = {d_34676, y02_34670, add(y12_34671, b_34675), (equal(kind3_34672, TX(1413)) ? listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.35), TX(1414), Value(0.1)}), listed({Value(0.55), hi_34678, Value(0.9)}), listed({Value(0.8), hi_34678, Value(0.2)}), listed({Value(1.0), TX(1557), Value(0.8)})}) : listed({listed({Value(0.0), TX(1414), Value(0.35)}), listed({Value(0.5), TX(1414), Value(0.0)}), listed({Value(0.6), hi_34678, Value(0.0)}), listed({Value(1.0), hi_34678, Value((equal(kind3_34672, TX(1436)) ? 0.3 : 0.75))})}))}; invoke(t67772, NM(201), SITE(41953), t67773, uint32_t(4)); }); });
if (!equal(kind3_34672, TX(1436))) {
(void)({ const Value t67774 = P14_34669; ({ const Value t67775[] = {d_34676, Value((-num(w_34673))), w_34673, listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.1), TX(1414), Value(0.0)}), listed({Value(0.9), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1414), Value(0.5)})})}; invoke(t67774, NM(1752), SITE(41954), t67775, uint32_t(4)); }); });
}
(void)({ const Value t67776 = P14_34669; ({ const Value t67777[] = {d_34676, Value(0.45), TX(1414), Value(0.5)}; invoke(t67776, NM(168), SITE(41955), t67777, uint32_t(4)); }); });
return undefined;
}
// car2 107476
Value f4313(Value q2_34686) { Globals& G = *now_; 
Value s2_34687 = get(q2_34686, NM(64), SITE(41959)); Value h4_34688 = element(element(s2_34687, (num(lengthOf(s2_34687, SITE(41960))) - 1.0)), 1.0); double w_34689 = num(({ const Value t67789 = global(NM(39), SITE(41961)); ({ Arr* t67790 = array(1); spread(t67790, ({ const Value t67791 = s2_34687; ({ const Value t67792[] = {Value(function(w4314, "", 1, {}, 2))}; invoke(t67791, NM(41), SITE(41962), t67792, uint32_t(1)); }); })); const Value t67790r = invoke(t67789, NM(260), SITE(41963), t67790->a, uint32_t(t67790->n)); keep(t67790); t67790r; }); })); Value low9_34690 = element(element(s2_34687, 0.0), 1.0); Value open10_34691 = get(q2_34686, NM(350), SITE(41964)); Value W8_34692 = ({ const Value t67793 = get(q2_34686, NM(30), SITE(41965)); truthy(t67793) ? t67793 : Value(Jround((2.0 * w_34689))); }); Value near13_34693 = ({ Value t67795 = get(q2_34686, NM(636), SITE(41966)); add(t67795, ({ const Value t67794 = get(q2_34686, NM(1755), SITE(41967)); !t67794.none() ? t67794 : Value(7.0); })); });
return ({ Obj* t67796 = object(11); t67796->put(NM(30), ({ const Value t67797[] = {W8_34692}; call(G.N4_3410, undefined, t67797, uint32_t(1)); })); t67796->put(NM(167), ({ const Value t67798 = get(q2_34686, NM(167), SITE(41968)); truthy(t67798) ? t67798 : h4_34688; })); t67796->put(NM(636), get(q2_34686, NM(636), SITE(41969))); t67796->put(NM(1738), s2_34687); t67796->put(NM(424), ({ const Value t67799 = get(q2_34686, NM(424), SITE(41970)); truthy(t67799) ? t67799 : G.CAR2_3433; })); t67796->put(NM(904), ({ const Value t67800[] = {({ const Value t67805 = get(q2_34686, NM(904), SITE(41971)); truthy(t67805) ? t67805 : add(Value(w_34689), ({ const Value t67804 = ({ Value t67802; t67802 = ({ const Value t67803 = get(q2_34686, NM(775), SITE(41972)); if (t67803.none()) goto L67801; element(t67803, 0.0); }); L67801: t67802; }); !t67804.none() ? t67804 : Value(14.0); })); })}; call(G.N4_3410, undefined, t67800, uint32_t(1)); })); copyInto(t67796, (truthy(get(q2_34686, NM(616), SITE(41973))) ? made(SHAPE(241), {Value(true)}) : Value(object()))); copyInto(t67796, (truthy(get(q2_34686, NM(550), SITE(41975))) ? made(SHAPE(636), {get(q2_34686, NM(550), SITE(41974))}) : Value(object()))); copyInto(t67796, ({ const Value t67806 = get(q2_34686, NM(1594), SITE(41976)); truthy(t67806) ? t67806 : Value(object()); })); t67796->put(NM(530), Value(function(w4315, "rear", 1, {q2_34686, low9_34690, Value(w_34689), near13_34693, s2_34687}, 0))); t67796->put(NM(336), Value(function(w4318, "front", 1, {q2_34686, low9_34690, s2_34687, open10_34691, Value(w_34689), near13_34693}, 0))); Value{t67796}; });
}
// s2 124592
Value f4374(Value q2_34993) { 
return glue({({ const Value t68921 = element(q2_34993, 0.0); ({ const Value t68922[] = {Value(2.0)}; invoke(t68921, NM(157), SITE(42452), t68922, uint32_t(1)); }); }), TX(25), ({ const Value t68923 = element(q2_34993, 1.0); ({ const Value t68924[] = {Value(2.0)}; invoke(t68923, NM(157), SITE(42453), t68924, uint32_t(1)); }); })});
}
// function 143737
Value w4554(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_36099 = c.fn->held_()[0]; const Value s2_36098 = c.fn->held_()[1];  Value k2_36107 = c[0]; 
return Value(((({ Value t70866 = get(element(G.KITS_163, k2_36107), NM(32), SITE(43824)); equal(t70866, get(c2_36099, NM(92), SITE(43825))); }) && !truthy(element(f4580(s2_36098), k2_36107))) && f4581(s2_36098, k2_36107)));
}
// begin 143476
Value w4607(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_35968 = c.fn->held_()[0]; Box* own8_35943 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_35939 = c.fn->held_()[2]; Box* ready7_35944 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_35937 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay2_35936 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value K_35929 = c.fn->held_()[6]; Box* stamp3_35942 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* bodily_35990 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* OWNED2_35989 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* FAULTS2_35932 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value s2_36248 = c[0]; Value id_36249 = c[1]; Value eid_36250 = c[2]; 
(void)({ const Value t71236[] = {s2_36248}; call(free4_35968, undefined, t71236, uint32_t(1)); });
Value c2_36251 = ({ const Value t71237[] = {s2_36248, id_36249}; call(own8_35943->v, undefined, t71237, uint32_t(2)); }); Value e_36252 = ({ const Value t71238 = f4573(s2_36248); ({ const Value t71239[] = {Value(function(w4608, "", 1, {eid_36250}, 2))}; invoke(t71238, NM(332), SITE(44205), t71239, uint32_t(1)); }); });
(void)({ const Value t71240[] = {e_36252, TX(2772)}; call(need3_35939, undefined, t71240, uint32_t(2)); });
(void)f4599(s2_36248, c2_36251, get(e_36252, NM(117), SITE(44206)), need3_35939, stamp3_35942);
(void)({ const Value t71241[] = {({ const Value t71245 = ({ const Value t71244 = ({ const Value t71243 = ({ const Value t71242[] = {s2_36248, c2_36251}; call(ready7_35944->v, undefined, t71242, uint32_t(2)); }); truthy(t71243) ? t71243 : Value(less(get(c2_36251, NM(1817), SITE(44207)), Value(0.0), 2)); }); truthy(t71244) ? t71244 : Value(less(get(c2_36251, NM(1837), SITE(44208)), Value(0.0), 2)); }); truthy(t71245) ? t71245 : Value(less(get(c2_36251, NM(1845), SITE(44209)), Value(0.0), 2)); }), TX(2655)}; call(need3_35939, undefined, t71241, uint32_t(2)); });
(void)({ const Value t71246[] = {Value(!truthy(get(c2_36251, NM(1886), SITE(44210)))), TX(2669)}; call(need3_35939, undefined, t71246, uint32_t(2)); });
(void)({ const Value t71247[] = {Value(({ Value t71251 = ({ Value t71249; t71249 = ({ const Value t71250 = get(s2_36248, NM(1887), SITE(44211)); if (t71250.none()) goto L71248; get(t71250, NM(81), SITE(44212)); }); L71248: t71249; }); !equal(t71251, get(c2_36251, NM(1), SITE(44213))); })), TX(2686)}; call(need3_35939, undefined, t71247, uint32_t(2)); });
(void)({ const Value t71252[] = {Value(!truthy(get(c2_36251, NM(1888), SITE(44214)))), TX(2703)}; call(need3_35939, undefined, t71252, uint32_t(2)); });
(void)({ const Value t71253[] = {Value(less(get(s2_36248, NM(1885), SITE(44215)), Value(0.0), 1)), TX(2773)}; call(need3_35939, undefined, t71253, uint32_t(2)); });
Value again3_36253 = ({ Value t71255; t71255 = ({ const Value t71256 = get(e_36252, NM(1077), SITE(44216)); if (t71256.none()) goto L71254; get(t71256, NM(240), SITE(44217)); }); L71254: t71255; });
if (truthy(again3_36253)) {
(void)({ const Value t71257[] = {s2_36248, Value(G.GASKETS_4322)}; call(cash3_35937->v, undefined, t71257, uint32_t(2)); });
}
(void)({ Value t71261 = get(s2_36248, NM(1066), SITE(44219)); ({ const Value t71260 = ({ const Value t71258 = f4573(s2_36248); ({ const Value t71259[] = {Value(function(w4609, "", 1, {e_36252}, 2))}; invoke(t71258, NM(4), SITE(44218), t71259, uint32_t(1)); }); }); set(t71261, NM(1897), t71260, SITE(44220)); t71260; }); });
(void)f4597(s2_36248, c2_36251, e_36252, bodily_35990, OWNED2_35989, FAULTS2_35932);
if (truthy(get(e_36252, NM(1077), SITE(44221)))) {
{
(void)({ Value t71265 = get(c2_36251, NM(428), SITE(44225)); ({ const Value t71264 = ({ const Value t71262 = get(get(e_36252, NM(1077), SITE(44222)), NM(838), SITE(44223)); ({ const Value t71263[] = {Value(function(w4610, "", 1, {}, 2))}; invoke(t71262, NM(4), SITE(44224), t71263, uint32_t(1)); }); }); set(t71265, NM(838), t71264, SITE(44226)); t71264; }); });
if (truthy(again3_36253)) {
{
(void)({ const Value t71266[] = {s2_36248, Value((-G.GASKETS_4322)), TX(2767)}; call(pay2_35936->v, undefined, t71266, uint32_t(3)); });
(void)({ Value t71273 = get(c2_36251, NM(428), SITE(44231)); ({ const Value t71272 = ({ const Value t71270 = ({ const Value t71268 = get(({ Value t71267 = G.KITS_163; element(t71267, get(e_36252, NM(117), SITE(44227))); }), NM(602), SITE(44228)); ({ const Value t71269[] = {Value(function(w4611, "", 1, {}, 2))}; invoke(t71268, NM(41), SITE(44229), t71269, uint32_t(1)); }); }); ({ const Value t71271[] = {Value(function(w4612, "", 1, {}, 2))}; invoke(t71270, NM(4), SITE(44230), t71271, uint32_t(1)); }); }); set(t71273, NM(838), t71272, SITE(44232)); t71272; }); });
}
}
}
}
(void)({ const Value t71274 = made(SHAPE(698), {TX(2586), (truthy(again3_36253) ? TX(2594) : TX(2587)), Value((truthy(again3_36253) ? 4.0 : 1.0)), Value(0.0)}); set(c2_36251, NM(1841), t71274, SITE(44233)); t71274; });
(void)({ const Value t71275 = get(K_35929, NM(1904), SITE(44234)); ({ const Value t71276[] = {s2_36248, id_36249}; invoke(t71275, NM(1905), SITE(44235), t71276, uint32_t(2)); }); });
return undefined;
}
// function 144227
Value w4678(const Call& c) { (void)c;     Value x_36467 = c[0]; Value y_36468 = c[1]; 
return Value(({ const double t71901 = ({ Value t71899 = get(y_36468, NM(1930), SITE(44765)); (num(t71899) - num(get(x_36467, NM(1930), SITE(44766)))); }); truthy(t71901) ? t71901 : ({ Value t71900 = get(y_36468, NM(1961), SITE(44767)); (num(t71900) - num(get(x_36467, NM(1961), SITE(44768)))); }); }));
}
// function 145677
Value w4756(const Call& c) { (void)c;     Value g_36735 = c[0]; 
return add(TX(3066), g_36735);
}
// function 145882
Value w4783(const Call& c) { (void)c;   const Value car3_36820 = c.fn->held_()[0];  Value q2_36825 = c[0]; 
return Value(({ Value t73225 = get(q2_36825, NM(1), SITE(45975)); equal(t73225, get(car3_36820, NM(1), SITE(45976))); }));
}
// drop3 146049
double f4795(Value f3_36882, Value v_36883, Value start3_36871) { 
return (looseEqual(v_36883, null) ? 0.0 : Jmax(0.0, (num(element(start3_36871, f3_36882)) - num(v_36883))));
}
// work 146449
Value w4827(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_37013 = c.fn->held_()[0];   
(void)f4660(s2_37013, Value(G.WINTERPAY_4384), TX(3353));
(void)({ const Value t74161[] = {s2_37013, ({ const Value t74162[] = {s2_37013, TX(3354), listed({TX(3355), TX(3356), TX(3357)})}; call(G.say2_4342, undefined, t74162, uint32_t(3)); })}; call(G.note_4400, undefined, t74161, uint32_t(2)); });
return undefined;
}
// function 146584
Value w4860(const Call& c) { (void)c;     Value r_37088 = c[0]; 
return Value(!truthy(get(r_37088, NM(833), SITE(47258))));
}
// function 148466
Value w4985(const Call& c) { Globals& G = *now_; (void)c;   const Value X_37548 = c.fn->held_()[0]; const Value y_37557 = c.fn->held_()[1]; const double v_37556 = num(c.fn->held_()[2]); const double d_37549 = num(c.fn->held_()[3]); const Value G15_37546 = c.fn->held_()[4]; const Value show3_37558 = c.fn->held_()[5]; const Value x_37552 = c.fn->held_()[6]; const bool clu_37553 = truthy(c.fn->held_()[7]); const Value t_37555 = c.fn->held_()[8];  Value p_37562 = c[0]; 
(void)({ const Value t75486 = p_37562; ({ const Value t75487[] = {X_37548, Value(0.0), Value(function(w4986, "", 1, {y_37557, Value(v_37556)}, 2)), Value(0.0), Value((-d_37549)), Value(1.0)}; invoke(t75486, NM(410), SITE(47953), t75487, uint32_t(6)); }); });
(void)({ const Value t75488 = p_37562; ({ const Value t75489[] = {X_37548, y_37557, Value(function(w4987, "", 1, {G15_37546, Value(v_37556)}, 2)), Value(0.0), get(G15_37546, NM(2073), SITE(47954)), Value(1.0)}; invoke(t75488, NM(410), SITE(47955), t75489, uint32_t(6)); }); });
if (truthy(show3_37558)) {
(void)({ const Value t75490 = p_37562; ({ const Value t75491[] = {Value((num(x_37552) - (d_37549 * 0.5))), Value((G.LIE_4622 + 0.36)), Value(function(w4988, "", 1, {Value(clu_37553), t_37555}, 2)), Value((clu_37553 ? 0.0 : (0.1 * std::sin((num(t_37555) * 2.0))))), Value((clu_37553 ? 1.1 : 0.9))}; invoke(t75490, NM(410), SITE(47956), t75491, uint32_t(5)); }); });
}
return undefined;
}
// function 149354
Value w5070(const Call& c) { (void)c;     Value p2_37843 = c[0]; 
(void)({ const Value t76160 = p2_37843; ({ const Value t76161[] = {Value(0.06), Value(0.02), Value(function(w5071, "", 1, {}, 2)), Value((-0.5))}; invoke(t76160, NM(410), SITE(48308), t76161, uint32_t(4)); }); });
return undefined;
}
// function 149962
Value w5134(const Call& c) { (void)c;   const Value dim10_37963 = c.fn->held_()[0];  Value p2_38073 = c[0]; 
(void)({ const Value t76888 = p2_38073; ({ const Value t76889[] = {Value(0.12), Value(0.16), Value(0.5)}; invoke(t76888, NM(289), SITE(48659), t76889, uint32_t(3)); }); });
(void)({ const Value t76890 = p2_38073; ({ const Value t76891[] = {TX(3917), ({ const Value t76892[] = {TX(3918)}; call(dim10_37963, undefined, t76892, uint32_t(1)); })}; invoke(t76890, NM(766), SITE(48660), t76891, uint32_t(2)); }); });
(void)({ const Value t76893 = p2_38073; ({ const Value t76894[] = {Value(0.12), Value(0.28), Value(0.06), ({ const Value t76895[] = {TX(3919)}; call(dim10_37963, undefined, t76895, uint32_t(1)); })}; invoke(t76893, NM(94), SITE(48661), t76894, uint32_t(4)); }); });
(void)({ const Value t76896 = p2_38073; ({ const Value t76897[] = {TX(3920), ({ const Value t76898[] = {TX(3429)}; call(dim10_37963, undefined, t76898, uint32_t(1)); })}; invoke(t76896, NM(766), SITE(48662), t76897, uint32_t(2)); }); });
(void)({ const Value t76899 = p2_38073; ({ const Value t76900[] = {TX(3921), ({ const Value t76901[] = {TX(3922)}; call(dim10_37963, undefined, t76901, uint32_t(1)); })}; invoke(t76899, NM(766), SITE(48663), t76900, uint32_t(2)); }); });
(void)({ const Value t76902 = p2_38073; ({ const Value t76903[] = {Value(0.22), Value(0.08), Value(function(w5135, "", 1, {dim10_37963}, 2)), Value(0.3)}; invoke(t76902, NM(410), SITE(48664), t76903, uint32_t(4)); }); });
return undefined;
}
// function 149971
Value w5136(const Call& c) { Globals& G = *now_; (void)c;   const double L2_37966 = num(c.fn->held_()[0]); const Value X_37954 = c.fn->held_()[1]; const Value P14_37951 = c.fn->held_()[2]; const Value k_37953 = c.fn->held_()[3]; const Value dim10_37963 = c.fn->held_()[4]; const Value D9_37961 = c.fn->held_()[5]; const bool sn_37967 = truthy(c.fn->held_()[6]); const Value d_37962 = c.fn->held_()[7];  Value p2_38075 = c[0]; 
double e_38076 = Jmax(0.4, ((L2_37966 - (num(({ const Value t76906[] = {get(P14_37951, NM(2113), SITE(48665))}; call(X_37954, undefined, t76906, uint32_t(1)); })) / num(k_37953))) + 0.3));
(void)({ const Value t76907 = p2_38075; ({ const Value t76908[] = {Value(0.0), Value(0.0), Value(e_38076), Value(2.3), ({ const Value t76909[] = {({ const Value t76910[] = {({ const Value t76911[] = {get(D9_37961, NM(317), SITE(48666))}; call(G.hex11_4710, undefined, t76911, uint32_t(1)); }), listed({Value(120.0), Value(116.0), Value(108.0)}), Value(0.5)}; call(G.mixc13_4708, undefined, t76910, uint32_t(3)); })}; call(dim10_37963, undefined, t76909, uint32_t(1)); })}; invoke(t76907, NM(108), SITE(48667), t76908, uint32_t(5)); }); });
{ double y_38077 = 0.2;
for (; (y_38077 < 2.2); (void)(y_38077 = (y_38077 + 0.2))) {
(void)({ const Value t76913 = p2_38075; ({ const Value t76914[] = {listed({listed({Value(0.0), Value(y_38077)}), listed({Value(e_38076), Value(y_38077)})}), TX(3923), Value(0.008)}; invoke(t76913, NM(168), SITE(48668), t76914, uint32_t(3)); }); });
} }
(void)({ const Value t76915 = p2_38075; ({ const Value t76916[] = {Value((-0.12)), Value(2.28), Value((e_38076 + 0.2)), Value(0.13), ({ const Value t76917[] = {(sn_37967 ? TX(3816) : TX(3924))}; call(dim10_37963, undefined, t76917, uint32_t(1)); })}; invoke(t76915, NM(108), SITE(48669), t76916, uint32_t(5)); }); });
(void)({ const Value t76918 = p2_38075; ({ const Value t76919[] = {Value((-0.05)), Value(0.0), Value(0.06), Value(2.1), ({ const Value t76920[] = {get(D9_37961, NM(839), SITE(48670))}; call(dim10_37963, undefined, t76920, uint32_t(1)); })}; invoke(t76918, NM(108), SITE(48671), t76919, uint32_t(5)); }); });
if ((e_38076 > 0.75)) {
{
(void)({ const Value t76921 = p2_38075; ({ const Value t76922[] = {Value(0.42), Value(1.2), Value(0.5), Value(0.5), ({ const Value t76923[] = {get(D9_37961, NM(1037), SITE(48672))}; call(dim10_37963, undefined, t76923, uint32_t(1)); })}; invoke(t76921, NM(108), SITE(48673), t76922, uint32_t(5)); }); });
(void)({ const Value t76924 = p2_38075; ({ const Value t76925[] = {Value(0.47), Value(1.25), Value(0.4), Value(0.4), (less(d_37962, Value(0.4), 0) ? TX(3925) : ({ const Value t76926[] = {listed({Value(70.0), Value(84.0), Value(92.0)})}; call(dim10_37963, undefined, t76926, uint32_t(1)); }))}; invoke(t76924, NM(108), SITE(48674), t76925, uint32_t(5)); }); });
}
}
return undefined;
}
// fx 151955
Value w5289(const Call& c) { Globals& G = *now_; (void)c;   const Value t_38511 = c.fn->held_()[0]; const bool v_38502 = truthy(c.fn->held_()[1]); const Value G15_38501 = c.fn->held_()[2]; const Value d_38499 = c.fn->held_()[3]; const double dx_38512 = num(c.fn->held_()[4]); const double dead2_38504 = num(c.fn->held_()[5]);  Value x__38517 = c[0]; Value V3_38518 = c[1]; 
if ((less(t_38511, Value(4.5), 0) || !v_38502)) {
(void)({ const Value t78148[] = {x__38517, V3_38518, G15_38501, get(d_38499, NM(92), SITE(49366)), t_38511, Value(dx_38512), (v_38502 ? listed({Value(206.0), Value(210.0), Value(222.0)}) : listed({Value(120.0), Value(122.0), Value(122.0)})), Value((v_38502 ? (0.7 * (1.0 - num(({ const Value t78149[] = {t_38511, Value(2.5), Value(4.5)}; call(G.S19_4773, undefined, t78149, uint32_t(3)); })))) : 0.5))}; call(G.hazyAt_4805, undefined, t78148, uint32_t(8)); });
}
if (truthy(({ const bool t78151 = !v_38502; !t78151 ? Value(t78151) : ({ const Value t78150[] = {t_38511, Value((dead2_38504 + 0.5)), Value(4.0)}; call(G.on6_4774, undefined, t78150, uint32_t(3)); }); }))) {
(void)({ const Value t78152[] = {x__38517, ({ const Value t78153 = V3_38518; ({ const Value t78154[] = {Value(((num(get(G15_38501, NM(512), SITE(49367))) - 0.3) + dx_38512))}; invoke(t78153, NM(90), SITE(49368), t78154, uint32_t(1)); }); }), Value(({ Value t78155 = get(V3_38518, NM(33), SITE(49369)); (num(t78155) - (0.05 * num(get(V3_38518, NM(117), SITE(49370))))); })), get(V3_38518, NM(117), SITE(49371)), t_38511, Value(14.0), Value(0.8)}; call(G.sparks2_4593, undefined, t78152, uint32_t(7)); });
}
return undefined;
}
// slide3 152044
Value f5320(Value t_38619, double x02_38614, Value G15_38611, double t0_38613) { Globals& G = *now_; 
return ({ const Value t78276[] = {Value(x02_38614), Value((num(get(G15_38611, NM(514), SITE(49451))) - 1.15)), Value((1.0 - std::exp(((-Jmax(0.0, (num(t_38619) - t0_38613))) * 1.8))))}; call(G.mix25_4768, undefined, t78276, uint32_t(3)); });
}
// function 152234
Value w5385(const Call& c) { Globals& G = *now_; (void)c;     Value p2_38801 = c[0]; 
return ({ const Value t78633[] = {p2_38801, Value(1.15)}; call(G.bow3_4811, undefined, t78633, uint32_t(2)); });
}
// at 152489
Value w5421(const Call& c) { Globals& G = *now_; (void)c;   const Value hx7_38981 = c.fn->held_()[0]; const bool marta_38988 = truthy(c.fn->held_()[1]); const Value mx_38984 = c.fn->held_()[2]; const Value hy2_38982 = c.fn->held_()[3]; const Value r_38983 = c.fn->held_()[4]; const double wait_38986 = num(c.fn->held_()[5]); const double from3_38989 = num(c.fn->held_()[6]); const bool one7_38987 = truthy(c.fn->held_()[7]); const Value c2_38976 = c.fn->held_()[8]; const Value pose3_38985 = c.fn->held_()[9]; const Value gun_38991 = c.fn->held_()[10]; const double CLICK_38992 = num(c.fn->held_()[11]); const Value up6_38980 = c.fn->held_()[12]; const Value n3_38978 = c.fn->held_()[13]; const Value G15_38977 = c.fn->held_()[14];  Value t_38995 = c[0]; 
bool off3_38996 = (less(t_38995, Value(0.95), 1) && less(t_38995, Value(2.98), 0)); Value a2_38997 = ({ const Value t78985[] = {t_38995, Value(0.95), Value(1.25)}; call(G.S21_4831, undefined, t78985, uint32_t(3)); }); double roll4_38998 = Jmax(0.0, (num(t_38995) - 1.32)); Value ox_38999 = ({ Value t78988 = add(hx7_38981, Value((num(a2_38997) * 0.1))); add(t78988, Value((marta_38988 ? ({ double t78987 = (num(add(mx_38984, Value(0.62))) - num(hx7_38981)); (t78987 * num(({ const Value t78986[] = {t_38995, Value(1.35), Value(2.2)}; call(G.S21_4831, undefined, t78986, uint32_t(3)); }))); }) : (((1.55 * roll4_38998) * roll4_38998) / 1.1)))); }); Value fall2_39000 = ({ const Value t78989[] = {Value(((num(t_38995) - 1.02) / 0.28))}; call(G.clamp40_4828, undefined, t78989, uint32_t(1)); }); Value oy_39001 = ({ const Value t78990[] = {hy2_38982, r_38983, Value((num(fall2_39000) * num(fall2_39000)))}; call(G.mix27_4827, undefined, t78990, uint32_t(3)); }); Value u_39002 = ({ const Value t78991[] = {t_38995, Value(1.95), Value(2.6)}; call(G.S21_4831, undefined, t78991, uint32_t(3)); }); Value nx_39003 = ({ const Value t78992[] = {Value(wait_38986), hx7_38981, u_39002}; call(G.mix27_4827, undefined, t78992, uint32_t(3)); }); Value ny_39004 = ({ const Value t78993[] = {r_38983, hy2_38982, ({ const Value t78994[] = {t_38995, Value(2.62), Value(2.96)}; call(G.S21_4831, undefined, t78994, uint32_t(3)); })}; call(G.mix27_4827, undefined, t78993, uint32_t(3)); }); double end_39005 = (from3_38989 + (one7_38987 ? 1.2 : (5.0 * G.NUT2_4834)));
Value m3_39006 = ({ Value t78995 = get(c2_38976, NM(889), SITE(49962)); Value t78996 = (marta_38988 ? listed({listed({Value(0.0), mx_38984, pose3_38985, gun_38991}), listed({Value(0.95), mx_38984, pose3_38985}), listed({Value(1.35), mx_38984, TX(752)}), listed({Value(1.9), mx_38984, TX(3679)}), listed({Value(3.0), mx_38984, pose3_38985}), listed({Value(3.95), mx_38984, pose3_38985, made(SHAPE(98), {TX(2829)})}), listed({Value(4.8), mx_38984, pose3_38985})}) : listed({listed({Value(0.0), mx_38984, pose3_38985, gun_38991}), listed({Value(0.95), mx_38984, pose3_38985}), listed({Value(1.35), mx_38984, TX(752)}), listed({Value(1.9), mx_38984, TX(3679)}), listed({Value(from3_38989), mx_38984, pose3_38985, gun_38991}), listed({Value(end_39005), mx_38984, TX(806)})})); f4980(t_38995, t78995, t78996, made(SHAPE(177), {Value((-1.0))})); });
if (less(t_38995, Value(0.95), 0)) {
{
Value q2_39009 = (one7_38987 ? listed({Value(0.0), Value(0.0)}) : ({ const Value t78997[] = {({ const Value t78998[] = {Value(std::floor((num(t_38995) / G.NUT_4833))), Value(0.0), Value(4.0)}; call(G.clamp40_4828, undefined, t78998, uint32_t(3)); })}; call(G.nutAt_4835, undefined, t78997, uint32_t(1)); }));
(void)({ Value t79001 = ({ Value t78999 = add(hx7_38981, Value(0.22)); add(t78999, element(q2_39009, 0.0)); }); f4981(m3_39006, t79001, ({ Value t79000 = add(hy2_38982, Value(0.02)); add(t79000, element(q2_39009, 1.0)); }), undefined); });
}
} else {
if (less(t_38995, Value(1.35), 0)) {
(void)({ double t79003 = ({ Value t79002 = add(ox_38999, Value((num(r_38983) * 0.55))); Jmin(num(t79002), (num(mx_38984) - 0.1)); }); Value t79004 = add(oy_39001, Value(0.06)); f4981(m3_39006, Value(t79003), t79004, made(SHAPE(813), {Value(1.0)})); });
} else {
if (truthy(({ const Value t79005[] = {t_38995, Value(1.9), Value(3.0)}; call(G.on8_4832, undefined, t79005, uint32_t(3)); }))) {
(void)({ Value t79006 = add(nx_39003, Value((num(r_38983) * 0.7))); Value t79007 = add(ny_39004, Value(0.05)); f4981(m3_39006, t79006, t79007, made(SHAPE(813), {Value(1.0)})); });
} else {
if (((marta_38988 && less(t_38995, Value(3.0), 3)) && less(t_38995, Value(3.95), 0))) {
{
Value q2_39010 = f5422(((num(t_38995) - 3.0) / 0.19), one7_38987);
(void)({ Value t79010 = ({ Value t79008 = add(hx7_38981, Value(0.05)); add(t79008, element(q2_39010, 0.0)); }); f4981(m3_39006, t79010, ({ Value t79009 = add(hy2_38982, element(q2_39010, 1.0)); add(t79009, Value((0.012 * std::sin((num(t_38995) * 40.0))))); }), undefined); });
}
} else {
if ((marta_38988 && less(t_38995, Value(3.95), 3))) {
(void)({ Value t79015 = add(hx7_38981, Value(0.3)); f4981(m3_39006, t79015, Value(({ Value t79014 = ({ Value t79012 = add(hy2_38982, Value(0.06)); add(t79012, Value((0.09 * num(({ const Value t79011[] = {t_38995, Value(4.0), Value(4.33)}; call(G.S21_4831, undefined, t79011, uint32_t(3)); }))))); }); (num(t79014) - (0.15 * num(({ const Value t79013[] = {Value(((num(t_38995) - 4.35) / (CLICK_38992 - 4.35)))}; call(G.clamp40_4828, undefined, t79013, uint32_t(1)); })))); })), undefined); });
} else {
if (truthy(({ const Value t79016[] = {t_38995, Value(from3_38989), Value(end_39005)}; call(G.on8_4832, undefined, t79016, uint32_t(3)); }))) {
{
Value q2_39011 = f5422(({ double t79017 = (num(t_38995) - from3_38989); (t79017 / G.NUT2_4834); }), one7_38987);
(void)({ Value t79020 = ({ Value t79018 = add(hx7_38981, Value(0.22)); add(t79018, element(q2_39011, 0.0)); }); f4981(m3_39006, t79020, ({ Value t79019 = add(hy2_38982, Value(0.02)); add(t79019, element(q2_39011, 1.0)); }), undefined); });
}
}
}
}
}
}
}
return made(SHAPE(917), {made(SHAPE(918), {up6_38980, (off3_38996 ? listed({n3_38978}) : null)}), up6_38980, up6_38980, listed({m3_39006}), listed({Value(function(w5423, "", 1, {t_38995, hx7_38981, hy2_38982, G15_38977, Value(off3_38996), ox_38999, oy_39001, r_38983, n3_38978, c2_38976, nx_39003, ny_39004, Value(wait_38986)}, 2))})});
}
// function 152510
Value w5425(const Call& c) { Globals& G = *now_; (void)c;   const Value G15_38977 = c.fn->held_()[0]; const Value n3_38978 = c.fn->held_()[1]; const Value ox_38999 = c.fn->held_()[2]; const Value hx7_38981 = c.fn->held_()[3]; const Value r_38983 = c.fn->held_()[4]; const Value c2_38976 = c.fn->held_()[5];  Value p2_39014 = c[0]; 
return ({ const Value t79035[] = {p2_39014, get(G15_38977, NM(92), SITE(49969)), n3_38978, Value(((-(num(ox_38999) - num(hx7_38981))) / num(r_38983))), get(c2_38976, NM(1002), SITE(49970))}; call(G.wheel3_1343, undefined, t79035, uint32_t(5)); });
}
// swapBelow 152827
Value f5506(Value c2_39299, Value i1_39300, Value i2_39301) { Globals& G = *now_; 
const Value t79520 = c2_39299; needObject(t79520); Value G15_39302 = get(t79520, NM(404), SITE(50239)); Value d_39303 = ({ const Value t79521[] = {G15_39302}; call(G.side6_4838, undefined, t79521, uint32_t(1)); }); double up6_39304 = (equal(get(c2_39299, NM(889), SITE(50240)), TX(2732)) ? 1.62 : 0.0); double F6_39305 = (truthy(up6_39304) ? 0.0 : (-G.DEEP4_4579)); Value X_39306 = get(G15_39302, NM(1842), SITE(50241)); double y02_39307 = (up6_39304 + 0.22); double y12_39308 = (F6_39305 + 0.98); double s2_39309 = ({ const double t79522 = Jsign((num(get(G15_39302, NM(110), SITE(50242))) - num(X_39306))); truthy(t79522) ? t79522 : 1.0; }); Value mx_39310 = add(X_39306, Value((s2_39309 * 0.62))); Value far6_39311 = (less(d_39303, Value(0.0), 1) ? get(G15_39302, NM(512), SITE(50243)) : get(G15_39302, NM(514), SITE(50244))); double away3_39312 = 1.05;
return made(SHAPE(827), {TX(2586), listed({Value(3.75), Value(8.7)}), Value(function(w5507, "view", 1, {X_39306, Value(s2_39309), Value(up6_39304), G15_39302}, 2)), Value(13.0), listed({Value(5.6), Value(13.0)}), Value(1.0), listed({listed({Value(0.8), get(c2_39299, NM(889), SITE(50245)), TX(2586)}), listed({Value(8.7), get(c2_39299, NM(889), SITE(50246)), TX(2594)}), listed({Value(11.3), get(c2_39299, NM(889), SITE(50247)), TX(3829)})}), ({ Arr* t79523 = array(8); t79523->push(listed({Value(0.02), TX(3677)})); t79523->push(listed({Value(0.96), TX(3678), Value(0.0), Value(0.5), Value(2.05)})); t79523->push(listed({Value(2.36), TX(3684), Value(0.0), Value(0.5), Value(3.54)})); t79523->push(listed({Value(3.86), TX(3684), Value(0.0), Value(0.5), Value(4.94)})); spread(t79523, ({ const Value t79524[] = {listed({Value(5.18), Value(5.64), Value(6.1)}), TX(197)}; call(G.cue_4613, undefined, t79524, uint32_t(2)); })); spread(t79523, ({ const Value t79525[] = {({ const Value t79526[] = {Value(6.72), Value(7.9)}; call(G.backs2_4609, undefined, t79526, uint32_t(2)); }), TX(3677)}; call(G.cue_4613, undefined, t79525, uint32_t(2)); })); t79523->push(listed({Value(7.95), TX(3678), Value((-2.0)), Value(0.5), Value(8.44)})); t79523->push(listed({Value(11.4), TX(781)})); Value{t79523}; }), listed({Value(9.7), Value(10.6)}), Value(function(w5508, "at", 1, {c2_39299, d_39303, G15_39302, far6_39311, Value(y02_39307), Value(y12_39308), Value(s2_39309), Value(away3_39312), mx_39310, Value(F6_39305), X_39306, Value(up6_39304), i1_39300, i2_39301}, 0))});
}
// function 153154
Value w5521(const Call& c) { (void)c;   const Value visit3_39348 = c.fn->held_()[0]; const Value mem_39345 = c.fn->held_()[1];  Value id2_39354 = c[0]; 
return Value(((num(visit3_39348) - num(({ const Value t79619 = element(mem_39345, id2_39354); !t79619.none() ? t79619 : Value((-99.0)); }))) > 10.0));
}
// function 155827
Value w5636(const Call& c) { (void)c;   const Value f3_39839 = c.fn->held_()[0];  Value o_39845 = c[0]; 
return Value(({ Value t80475 = get(o_39845, NM(1), SITE(50974)); equal(t80475, get(f3_39839, NM(1), SITE(50975))); }));
}
// function 296
Value w5782(const Call& c) { (void)c;     Value a2_40256 = c[0]; Value b_40257 = c[1]; 
return Value((num(a2_40256) - num(b_40257)));
}
// evened 1492
Value w5886(const Call& c) { (void)c;     Box* l_40848 = box(c[0]); 
{ double n3_40849 = 0.0;
for (; (n3_40849 < 2.0); (n3_40849 = (n3_40849 + 1.0))) {
{
Value a2_40850 = l_40848->v;
(void)(l_40848->v = Value(array()));
(void)({ const Value t83900 = a2_40850; ({ const Value t83901[] = {Value(function(w5887, "", 2, {a2_40850, Value(reinterpret_cast<uint64_t>(l_40848), 0)}, 2))}; invoke(t83900, NM(12), SITE(54438), t83901, uint32_t(1)); }); });
}
} }
return l_40848->v;
}
// draw 1849
Value w5945(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_41095 = c[0]; 
Value x_41096 = ({ const Value t84385 = get(self, NM(64), SITE(54862)); invoke(t84385, NM(1169), SITE(54863), nullptr, uint32_t(0)); });
if ((!truthy(x_41096) || !truthy(get(self, NM(380), SITE(54864))))) {
return undefined;
}
const Value t84386 = get(self, NM(64), SITE(54865)); needObject(t84386); Value w_41097 = get(t84386, NM(30), SITE(54866)); Value h4_41098 = get(t84386, NM(167), SITE(54867)); double lh_41099 = (num(h4_41098) / num(lengthOf(get(self, NM(380), SITE(54868)), SITE(54869)))); double L2_41100 = 0.0; double R3_41101 = ((lh_41099 < 40.0) ? 84.0 : 62.0); double W8_41102 = (num(w_41097) - R3_41101);
(void)({ const Value t84387 = get(self, NM(64), SITE(54870)); ({ const Value t84388[] = {Value(function(w5946, "", 1, {Value(L2_41100), Value(lh_41099), w_41097, Value(R3_41101), Value(W8_41102), h4_41098, self}, 2))}; invoke(t84387, NM(2443), SITE(54871), t84388, uint32_t(1)); }); });
double cnt_41103 = ({ Value t84389 = get(self, NM(92), SITE(54872)); Jmin(num(t84389), num(get(self, NM(97), SITE(54873)))); }); double dx_41104 = (W8_41102 / (num(get(self, NM(97), SITE(54874))) - 1.0));
(void)({ const Value t84390 = get(self, NM(380), SITE(54875)); ({ const Value t84391[] = {Value(function(w5948, "", 2, {Value(lh_41099), x_41096, Value(cnt_41103), Value(W8_41102), Value(dx_41104), t_41095, w_41097, self}, 2))}; invoke(t84390, NM(12), SITE(54876), t84391, uint32_t(1)); }); });
return undefined;
}
// vmax 2076
double f5980(Value D9_41284) { 
return (std::ceil(((num(({ const Value t84701 = get(get(D9_41284, NM(910), SITE(55120)), NM(2198), SITE(55121)); truthy(t84701) ? t84701 : Value(200.0); })) * 1.12) / 20.0)) * 20.0);
}
// figured 2079
Value w5985(const Call& c) { (void)c;   const Value SANS3_41255 = c.fn->held_()[0]; const Value clk2_41242 = c.fn->held_()[1]; const Value mix39_41243 = c.fn->held_()[2]; const Value U2_41253 = c.fn->held_()[3];  Value p_41289 = c[0]; Value x_41290 = c[1]; Value y_41291 = c[2]; Value r_41292 = c[3]; Value km_41293 = c[4]; const Value t84706 = c[5]; needObject(t84706); Value a0_41294 = get(t84706, NM(2460), SITE(55126)); Value a1_41295 = get(t84706, NM(2461), SITE(55127)); Value t84707 = get(t84706, NM(276), SITE(55128)); if (t84707.undef()) t84707 = Value(20.0); Value every_41296 = t84707; Value t84708 = get(t84706, NM(167), SITE(55129)); if (t84708.undef()) t84708 = Value(9.0); Value h4_41297 = t84708; Value t84709 = get(t84706, NM(205), SITE(55130)); if (t84709.undef()) t84709 = TX(4820); Value ink_41298 = t84709; Value t84710 = get(t84706, NM(103), SITE(55131)); if (t84710.undef()) t84710 = SANS3_41255; Value st4_41299 = t84710; Value t84711 = get(t84706, NM(410), SITE(55132)); if (t84711.undef()) t84711 = Value(0.7); Value q2_41300 = t84711; Value t84712 = get(t84706, NM(154), SITE(55133)); if (t84712.undef()) t84712 = listed({Value(0.15), Value(0.1)}); Value L2_41301 = t84712; Value t84713 = get(t84706, NM(747), SITE(55134)); if (t84713.undef()) t84713 = listed({Value(2.6), Value(1.6)}); Value W8_41302 = t84713; Value t84714 = get(t84706, NM(320), SITE(55135)); if (t84714.undef()) t84714 = Value(999.0); Value thin2_41303 = t84714; Value t84715 = get(t84706, NM(2435), SITE(55136)); if (t84715.undef()) t84715 = Value(0.34); Value fit3_41304 = t84715; Value t84716 = get(t84706, NM(1617), SITE(55137)); if (t84716.undef()) t84716 = Value(0.0); Value skip_41305 = t84716; 
Value top2_41306 = f5983(km_41293, U2_41253); double n3_41307 = (num(top2_41306) / 10.0);
{ double i_41308 = 0.0;
for (; (i_41308 <= n3_41307); (i_41308 = (i_41308 + 1.0))) {
{
Value a2_41309 = ({ const Value t84718[] = {({ const Value t84719[] = {a0_41294, a1_41295, Value((i_41308 / n3_41307))}; call(mix39_41243, undefined, t84719, uint32_t(3)); })}; call(clk2_41242, undefined, t84718, uint32_t(1)); }); double c2_41310 = std::cos(num(a2_41309)); double s2_41311 = std::sin(num(a2_41309)); double b_41312 = Jmod(i_41308, 2.0);
(void)({ const Value t84720 = p_41289; ({ const Value t84721[] = {ink_41298, element(W8_41302, b_41312), add(x_41290, Value((c2_41310 * num(r_41292)))), add(y_41291, Value((s2_41311 * num(r_41292)))), add(x_41290, Value(({ double t84722 = (c2_41310 * num(r_41292)); (t84722 * (1.0 - num(element(L2_41301, b_41312)))); }))), add(y_41291, Value(({ double t84723 = (s2_41311 * num(r_41292)); (t84723 * (1.0 - num(element(L2_41301, b_41312)))); })))}; invoke(t84720, NM(204), SITE(55138), t84721, uint32_t(6)); }); });
if (truthy(({ const Value t84724 = skip_41305; !truthy(t84724) ? t84724 : Value((i_41308 == n3_41307)); }))) {
continue;
}
if ((less(Value((i_41308 * 10.0)), thin2_41303, 2) ? (Jmod((i_41308 * 10.0), num(every_41296)) == 0.0) : (({ double t84725 = ((i_41308 * 10.0) - num(thin2_41303)); Jmod(t84725, (2.0 * num(every_41296))); }) == 0.0))) {
(void)({ const Value t84726 = p_41289; ({ const Value t84727[] = {Value(toStr(Value((i_41308 * 10.0)))), add(x_41290, Value(((c2_41310 * num(r_41292)) * num(q2_41300)))), add(y_41291, Value(((s2_41311 * num(r_41292)) * num(q2_41300)))), h4_41297, ink_41298, ({ Obj* t84728 = object(2); copyInto(t84728, st4_41299); t84728->put(NM(2435), Value((num(r_41292) * num(fit3_41304)))); Value{t84728}; })}; invoke(t84726, NM(2464), SITE(55139), t84727, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// back 2627
Value w6025(const Call& c) { (void)c;   const Value LEAN4_41257 = c.fn->held_()[0]; const Value U2_41253 = c.fn->held_()[1]; const Value clk2_41242 = c.fn->held_()[2]; const Value figured_41270 = c.fn->held_()[3]; const Value LEAN0_41261 = c.fn->held_()[4];  Value p_41557 = c[0]; Value S37_41558 = c[1]; Value D9_41559 = c[2]; 
Value K_41560 = TX(5054); Value B12_41561 = TX(5055);
(void)({ const Value t85531 = p_41557; ({ const Value t85532[] = {row({-158.0, -52.0, -140.0, -84.0, 140.0, -84.0, 158.0, -52.0, 158.0, 82.0, 146.0, 94.0, -146.0, 94.0, -158.0, 82.0}), listed({Value(20.0), Value(26.0), Value(26.0), Value(20.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), TX(5001), TX(4998), Value(1.4)}; invoke(t85531, NM(250), SITE(55597), t85532, uint32_t(5)); }); });
(void)({ const Value t85533 = p_41557; ({ const Value t85534[] = {Value((-152.0)), Value((-76.0)), Value(304.0), Value(146.0), Value(12.0), TX(5056), TX(4844)}; invoke(t85533, NM(212), SITE(55598), t85534, uint32_t(7)); }); });

(void)f6026((-89.0), (-4.0), 58.0, 0.9, p_41557);
(void)f6026(28.0, (-2.0), 58.0, (-0.8), p_41557);
(void)({ const Value t85535 = p_41557; ({ const Value t85536[] = {Value(92.0), Value((-56.0)), Value(56.0), Value(108.0), Value(6.0), ({ const Value t85537 = p_41557; ({ const Value t85538[] = {Value(92.0), Value((-56.0)), Value(148.0), Value(52.0), TX(5057), TX(5058)}; invoke(t85537, NM(1043), SITE(55599), t85538, uint32_t(6)); }); }), TX(5059), Value(0.8)}; invoke(t85535, NM(212), SITE(55600), t85536, uint32_t(8)); }); });
(void)({ const Value t85539 = p_41557; ({ const Value t85540[] = {S37_41558, get(S37_41558, NM(1079), SITE(55601)), get(S37_41558, NM(260), SITE(55602)), Value(51.6), Value(5.0), TX(5060)}; invoke(t85539, NM(881), SITE(55603), t85540, uint32_t(6)); }); });
(void)({ const Value t85541 = p_41557; ({ const Value t85542[] = {S37_41558, Value(54.0), made(SHAPE(1070), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.3), Value(0.0)}), listed({K_41560, K_41560, K_41560})})}; invoke(t85541, NM(2465), SITE(55604), t85542, uint32_t(3)); }); });
(void)({ const Value t85543 = p_41557; ({ const Value t85544[] = {S37_41558, Value(37.0), Value(12.5), B12_41561, made(SHAPE(1068), {LEAN4_41257, TX(5061)})}; invoke(t85543, NM(2466), SITE(55605), t85544, uint32_t(5)); }); });
(void)({ const Value t85545 = p_41557; ({ const Value t85546[] = {add(add(TX(4834), get(S37_41558, NM(2467), SITE(55606))), TX(4848)), Value((-89.0)), Value((-21.0)), Value(6.8), TX(3725), made(SHAPE(1071), {Value(38.0)})}; invoke(t85545, NM(570), SITE(55607), t85546, uint32_t(6)); }); });
(void)({ double t85547 = f5980(D9_41559); f5986(p_41557, 28.0, (-2.0), 58.0, t85547, made(SHAPE(1077), {K_41560, Value((-126.0)), Value(126.0)}), figured_41270, LEAN0_41261, U2_41253); });
(void)({ const Value t85548 = p_41557; ({ const Value t85549[] = {get(U2_41253, NM(97), SITE(55608)), Value(28.0), Value((-22.0)), Value(8.0), TX(3725)}; invoke(t85548, NM(570), SITE(55609), t85549, uint32_t(5)); }); });
for (Walk t85550(listed({listed({Value((-28.0)), TX(4792)}), listed({Value(25.0), TX(4791)})})); t85550.next();) { const Value t85551 = listOf(t85550.now()); Value y_41567 = element(t85551, 0.0); Value n3_41568 = element(t85551, 1.0);
{
{ double i_41569 = 0.0;
for (; (i_41569 <= 4.0); (i_41569 = (i_41569 + 1.0))) {
{
Value a2_41570 = ({ const Value t85553[] = {Value(((-52.0) + (i_41569 * 26.0)))}; call(clk2_41242, undefined, t85553, uint32_t(1)); }); double c2_41571 = std::cos(num(a2_41570)); double s2_41572 = std::sin(num(a2_41570));
(void)({ const Value t85554 = p_41557; ({ const Value t85555[] = {((less(y_41567, Value(0.0), 0) ? (i_41569 == 4.0) : (i_41569 == 0.0)) ? TX(5061) : K_41560), Value((truthy(Jmod(i_41569, 2.0)) ? 1.2 : 2.2)), Value((120.0 + (c2_41571 * 27.0))), add(add(y_41567, Value(11.0)), Value((s2_41572 * 27.0))), Value((120.0 + (c2_41571 * 21.0))), add(add(y_41567, Value(11.0)), Value((s2_41572 * 21.0)))}; invoke(t85554, NM(204), SITE(55610), t85555, uint32_t(6)); }); });
}
} }
(void)({ const Value t85556 = p_41557; ({ const Value t85557[] = {n3_41568, Value(120.0), add(y_41567, Value(19.5)), Value(7.0), TX(3725), made(SHAPE(1079), {Value(5.4), Value(34.0)})}; invoke(t85556, NM(570), SITE(55611), t85557, uint32_t(6)); }); });
}
}
{ double i_41573 = 0.0;
for (; (i_41573 < 7.0); (i_41573 = (i_41573 + 1.0))) {
(void)({ const Value t85559 = p_41557; ({ const Value t85560[] = {Value(((-146.0) + (i_41573 * 20.0))), Value(74.0), Value(16.0), Value(13.0), Value(1.5), TX(1692), TX(5062), Value(0.8)}; invoke(t85559, NM(212), SITE(55612), t85560, uint32_t(8)); }); });
} }
(void)({ const Value t85561 = p_41557; ({ const Value t85562[] = {TX(5063), Value(0.8), Value(152.0), Value((-70.0)), Value(104.0), Value((-46.0)), Value(96.0), Value((-20.0)), Value(71.0), Value((-9.0)), Value(60.0), Value(14.0)}; invoke(t85561, NM(204), SITE(55613), t85562, uint32_t(12)); }); });
(void)({ const Value t85563 = p_41557; ({ const Value t85564[] = {TX(5064), Value(0.7), Value(96.0), Value((-20.0)), Value(112.0), Value(4.0), Value(108.0), Value(21.0)}; invoke(t85563, NM(204), SITE(55614), t85564, uint32_t(8)); }); });
return undefined;
}
// function 3066
Value w6061(const Call& c) { (void)c;   const Value clk2_41242 = c.fn->held_()[0]; const Value clamp51_41244 = c.fn->held_()[1]; const Value p_41810 = c.fn->held_()[2]; const Value N8_41815 = c.fn->held_()[3]; const Value l_41816 = c.fn->held_()[4]; const Value q2_41818 = c.fn->held_()[5]; const Value m3_41817 = c.fn->held_()[6];  const Value t86183 = listOf(c[0]); Value f3_41825 = element(t86183, 0.0); Value s2_41826 = element(t86183, 1.0); 
Value w_41827 = ({ const Value t86184[] = {add(s2_41826, Value((76.0 * num(({ const Value t86185[] = {f3_41825, Value((-0.02)), Value(1.02)}; call(clamp51_41244, undefined, t86185, uint32_t(3)); })))))}; call(clk2_41242, undefined, t86184, uint32_t(1)); });
(void)({ const Value t86186 = p_41810; ({ const Value t86187[] = {N8_41815, Value(2.4), add(l_41816, Value(((std::cos(num(w_41827)) * num(q2_41818)) * 0.7))), add(m3_41817, Value(((std::sin(num(w_41827)) * num(q2_41818)) * 0.7))), add(l_41816, Value((std::cos(num(w_41827)) * (num(q2_41818) - 3.0)))), add(m3_41817, Value((std::sin(num(w_41827)) * (num(q2_41818) - 3.0))))}; invoke(t86186, NM(204), SITE(55993), t86187, uint32_t(6)); }); });
return undefined;
}
// function 3905
Value w6136(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_42352 = c.fn->held_()[0]; const Value clk2_41242 = c.fn->held_()[1]; const Value clamp51_41244 = c.fn->held_()[2]; const Value N8_42357 = c.fn->held_()[3]; const Value hub2_42358 = c.fn->held_()[4];  Value f3_42359 = c[0]; Value i_42360 = c[1]; 
const Value t87490 = listOf(element(get(self, NM(1135), SITE(56731)), i_42360)); Value X_42361 = element(t87490, 0.0); Value y_42362 = element(t87490, 1.0);
(void)({ const Value t87491 = p_42352; ({ const Value t87492[] = {X_42361, add(y_42362, Value(5.0)), ({ const Value t87493[] = {Value(((-52.0) + (104.0 * num(({ const Value t87494[] = {f3_42359, Value((-0.02)), Value(1.02)}; call(clamp51_41244, undefined, t87494, uint32_t(3)); })))))}; call(clk2_41242, undefined, t87493, uint32_t(1)); }), TX(4866), Value(20.0), Value(2.4), N8_42357, Value(0.0), made(SHAPE(1080), {Value(1.0)})}; invoke(t87491, NM(527), SITE(56732), t87492, uint32_t(9)); }); });
(void)({ const Value t87495 = p_42352; ({ const Value t87496[] = {X_42361, add(y_42362, Value(5.0)), Value(4.0), hub2_42358}; invoke(t87495, NM(215), SITE(56733), t87496, uint32_t(4)); }); });
return undefined;
}
// function 5013
Value w6189(const Call& c) { (void)c;   const Value g_42736 = c.fn->held_()[0];  Value s2_42737 = c[0]; 
return ({ const Value t88148 = g_42736; ({ Arr* t88149 = array(1); spread(t88149, s2_42737); const Value t88149r = invoke(t88148, NM(234), SITE(57145), t88149->a, uint32_t(t88149->n)); keep(t88149); t88149r; }); });
}
// pos 5479
Value w6239(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_43002 = c[0]; Value r_43003 = c[1]; 
return listed({({ const Value t88849 = self; ({ const Value t88850[] = {({ const Value t88851[] = {Value((num(r_43003) / num(get(S37_43002, NM(260), SITE(57599)))))}; call(G.clamp3_169, undefined, t88851, uint32_t(1)); })}; invoke(t88849, NM(90), SITE(57600), t88850, uint32_t(1)); }); }), Value((-52.0)), Value(0.0), Value((-1.0))});
}
// back 5868
Value w6262(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_43153 = c[0]; Value S37_43154 = c[1]; 
Value x_43155 = get(p_43153, NM(0), SITE(57974));
(void)({ const Value t89453 = p_43153; ({ const Value t89454[] = {Value((-134.0)), Value((-92.0)), Value(268.0), Value(15.0), Value(7.0), ({ const Value t89455 = p_43153; ({ const Value t89456[] = {Value(0.0), Value((-92.0)), Value(0.0), Value((-77.0)), TX(5653), TX(5654), TX(5655)}; invoke(t89455, NM(1043), SITE(57975), t89456, uint32_t(7)); }); })}; invoke(t89453, NM(212), SITE(57976), t89454, uint32_t(6)); }); });
for (Walk t89457(listed({Value((-1.0)), Value(1.0)})); t89457.next();) { Value m3_43158 = t89457.now();
{
(void)({ const Value t89458 = p_43153; ({ const Value t89459[] = {Value(((num(m3_43158) * 74.0) - 13.0)), Value((-99.0)), Value(26.0), Value(30.0), Value(4.0), TX(5282), TX(5183)}; invoke(t89458, NM(212), SITE(57977), t89459, uint32_t(7)); }); });
(void)({ const Value t89460 = p_43153; ({ const Value t89461[] = {Value((num(m3_43158) * 74.0)), Value((-84.0)), Value(4.6), m3_43158}; invoke(t89460, NM(2479), SITE(57978), t89461, uint32_t(4)); }); });
}
}
(void)({ const Value t89462 = p_43153; ({ const Value t89463[] = {row({-122.0, -66.0, 122.0, -66.0, 132.0, 84.0, 118.0, 99.0, -118.0, 99.0, -132.0, 84.0}), listed({Value(16.0), Value(16.0), Value(18.0), Value(12.0), Value(12.0), Value(18.0)}), TX(5656)}; invoke(t89462, NM(250), SITE(57979), t89463, uint32_t(3)); }); });
(void)({ const Value t89464 = p_43153; ({ const Value t89465[] = {row({-117.0, -62.0, 117.0, -62.0, 126.5, 80.0, 113.0, 94.5, -113.0, 94.5, -126.5, 80.0}), listed({Value(14.0), Value(14.0), Value(14.0), Value(10.0), Value(10.0), Value(14.0)}), TX(5657), TX(4817), Value(1.4)}; invoke(t89464, NM(250), SITE(57980), t89465, uint32_t(5)); }); });
(void)({ const Value t89466 = p_43153; ({ const Value t89467[] = {Value((-123.0)), Value((-60.0)), Value(246.0), Value(152.0), TX(3761)}; invoke(t89466, NM(2476), SITE(57981), t89467, uint32_t(5)); }); });
for (Walk t89468(listed({listed({Value((-88.0)), TX(5658)}), listed({Value(88.0), TX(5659)})})); t89468.next();) { const Value t89469 = listOf(t89468.now()); Value px3_43159 = element(t89469, 0.0); Value n4_43160 = element(t89469, 1.0);
{
(void)({ const Value t89470 = p_43153; ({ const Value t89471[] = {px3_43159, Value((-36.0)), Value(11.5), TX(4817)}; invoke(t89470, NM(215), SITE(57982), t89471, uint32_t(4)); }); });
{ double i_43161 = 0.0;
for (; (i_43161 < 14.0); (i_43161 = (i_43161 + 1.0))) {
{
double a2_43162 = (({ double t89473 = i_43161; (t89473 * G.TAU3_168); }) / 14.0);
(void)({ const Value t89474 = p_43153; ({ const Value t89475[] = {TX(4875), Value(1.6), add(px3_43159, Value((std::cos(a2_43162) * 7.0))), Value(((-36.0) + (std::sin(a2_43162) * 7.0))), add(px3_43159, Value((std::cos(a2_43162) * 10.8))), Value(((-36.0) + (std::sin(a2_43162) * 10.8)))}; invoke(t89474, NM(204), SITE(57983), t89475, uint32_t(6)); }); });
}
} }
(void)({ const Value t89476 = p_43153; ({ const Value t89477[] = {px3_43159, Value((-36.0)), Value(7.0), TX(5166)}; invoke(t89476, NM(215), SITE(57984), t89477, uint32_t(4)); }); });
(void)({ const Value t89478 = p_43153; ({ const Value t89479[] = {n4_43160, px3_43159, Value((-15.0)), Value(8.0), TX(5660), made(SHAPE(102), {Value(6.8)})}; invoke(t89478, NM(570), SITE(57985), t89479, uint32_t(6)); }); });
}
}
(void)({ const Value t89480 = p_43153; ({ const Value t89481[] = {Value((-60.0)), Value((-52.0)), Value(120.0), Value(40.0), Value(4.0), TX(4852), TX(5147), Value(1.2)}; invoke(t89480, NM(212), SITE(57986), t89481, uint32_t(8)); }); });
(void)({ const Value t89482 = p_43153; ({ const Value t89483[] = {Value((-56.0)), Value((-48.0)), Value(112.0), Value(32.0), Value(2.0), ({ const Value t89484 = p_43153; ({ const Value t89485[] = {Value(0.0), Value((-48.0)), Value(0.0), Value((-16.0)), TX(5661), TX(5662)}; invoke(t89484, NM(1043), SITE(57987), t89485, uint32_t(6)); }); })}; invoke(t89482, NM(212), SITE(57988), t89483, uint32_t(6)); }); });
(void)({ const Value t89486 = p_43153; ({ const Value t89487[] = {Value((-108.0)), Value((-3.0)), Value(216.0), Value(84.0), Value(4.0), TX(4852), TX(5147), Value(1.2)}; invoke(t89486, NM(212), SITE(57989), t89487, uint32_t(8)); }); });
(void)({ const Value t89488 = p_43153; ({ const Value t89489[] = {Value((-103.0)), Value(2.0), Value(206.0), Value(74.0), Value(2.0), ({ const Value t89490 = p_43153; ({ const Value t89491[] = {Value(0.0), Value(2.0), Value(0.0), Value(76.0), TX(5661), TX(5662)}; invoke(t89490, NM(1043), SITE(57990), t89491, uint32_t(6)); }); })}; invoke(t89488, NM(212), SITE(57991), t89489, uint32_t(6)); }); });
{ double i_43163 = 0.0;
for (; (i_43163 < 40.0); (i_43163 = (i_43163 + 1.0))) {
(void)({ const Value t89493 = p_43153; ({ const Value t89494[] = {({ const Value t89495 = self; ({ const Value t89496[] = {Value((i_43163 / 40.0))}; invoke(t89495, NM(90), SITE(57992), t89496, uint32_t(1)); }); }), add(Value(10.0), ({ const Value t89497 = self; ({ const Value t89498[] = {Value((i_43163 / 40.0))}; invoke(t89497, NM(616), SITE(57993), t89498, uint32_t(1)); }); })), Value(3.4), Value((36.0 - num(({ const Value t89499 = self; ({ const Value t89500[] = {Value((i_43163 / 40.0))}; invoke(t89499, NM(616), SITE(57994), t89500, uint32_t(1)); }); })))), TX(5662)}; invoke(t89493, NM(235), SITE(57995), t89494, uint32_t(5)); }); });
} }
double n3_43156 = ({ Value t89501 = get(S37_43154, NM(260), SITE(57996)); (num(t89501) / num(get(S37_43154, NM(2485), SITE(57997)))); }); Value e_43157 = ({ const Value t89502 = p_43153; ({ const Value t89503[] = {S37_43154, Value((196.0 / n3_43156)), Value(9.6), Value(1.0)}; invoke(t89502, NM(276), SITE(57998), t89503, uint32_t(4)); }); });
{ Value i_43164 = Value(0.0);
for (; less(i_43164, Value(n3_43156), 2); (void)(i_43164 = add(i_43164, e_43157))) {
(void)({ const Value t89505 = p_43153; ({ const Value t89506[] = {Value(toStr(Value(({ double t89508 = ({ Value t89507 = i_43164; (num(t89507) * num(get(S37_43154, NM(2485), SITE(57999)))); }); (t89508 / num(get(S37_43154, NM(2467), SITE(58000)))); })))), ({ const Value t89509[] = {({ const Value t89510 = self; ({ const Value t89511[] = {Value((num(i_43164) / n3_43156))}; invoke(t89510, NM(90), SITE(58001), t89511, uint32_t(1)); }); }), Value((-97.0)), Value(97.0)}; call(G.clamp3_169, undefined, t89509, uint32_t(3)); }), Value(57.0), Value(11.0), TX(5663), made(SHAPE(1108), {TX(5276), Value(700.0)})}; invoke(t89505, NM(60), SITE(58002), t89506, uint32_t(6)); }); });
} }
{ Value q2_43165 = ({ const Value t89513 = self; ({ const Value t89514[] = {Value(({ Value t89515 = get(S37_43154, NM(1079), SITE(58003)); (num(t89515) / num(get(S37_43154, NM(260), SITE(58004)))); }))}; invoke(t89513, NM(90), SITE(58005), t89514, uint32_t(1)); }); });
for (; less(q2_43165, Value(97.0), 0); (void)(q2_43165 = add(q2_43165, Value(5.0)))) {
(void)({ const Value t89516 = p_43153; ({ const Value t89517[] = {TX(5663), Value(2.2), q2_43165, Value(50.6), add(q2_43165, Value(2.6)), Value(46.6)}; invoke(t89516, NM(204), SITE(58006), t89517, uint32_t(6)); }); });
} }
(void)({ const Value t89518 = p_43153; ({ const Value t89519[] = {add(add(TX(4834), get(S37_43154, NM(2467), SITE(58007))), TX(5574)), Value(0.0), Value(69.6), Value(7.4), TX(5663), made(SHAPE(1108), {TX(5276), Value(700.0)})}; invoke(t89518, NM(570), SITE(58008), t89519, uint32_t(6)); }); });
(void)({ const Value t89520 = p_43153; ({ const Value t89521[] = {get(G.U_107, NM(97), SITE(58009)), Value(53.0), Value((-21.4)), Value(7.0), TX(5663), made(SHAPE(1126), {TX(32), Value(700.0), Value(21.0)})}; invoke(t89520, NM(60), SITE(58010), t89521, uint32_t(6)); }); });
return undefined;
}
// function 6754
Value w6350(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_43554 = c.fn->held_()[0]; const Value S37_43555 = c.fn->held_()[1];  Value i_43560 = c[0]; Value f3_43561 = c[1]; 
return ({ const Value t90741 = self; ({ const Value t90742[] = {p_43554, f3_43561, (({ double t90743 = (num(f3_43561) * num(get(S37_43555, NM(260), SITE(58794)))); less(Value(t90743), get(S37_43555, NM(1079), SITE(58795)), 3); }) ? TX(5893) : TX(5894))}; invoke(t90741, NM(1581), SITE(58796), t90742, uint32_t(3)); }); });
}
// cell 6909
Value w6368(const Call& c) { (void)c; Value self = c.self;    Value p_43629 = c[0]; Value f3_43630 = c[1]; Value c2_43631 = c[2]; 
(void)({ const Value t90954 = p_43629; ({ const Value t90955[] = {Value((num(({ const Value t90956 = self; ({ const Value t90957[] = {f3_43630}; invoke(t90956, NM(90), SITE(58934), t90957, uint32_t(1)); }); })) - 2.7)), Value((-41.0)), Value(5.4), Value(15.0), c2_43631}; invoke(t90954, NM(235), SITE(58935), t90955, uint32_t(5)); }); });
return undefined;
}
// clock 10151
Value w6573(const Call& c) { (void)c;     Value P14_44677 = c[0]; Value a2_44678 = c[1]; Value b_44679 = c[2]; Value r_44680 = c[3]; 
(void)({ const Value t93197 = P14_44677; ({ const Value t93198[] = {a2_44678, b_44679, r_44680, listed({Value(228.0), Value(222.0), Value(200.0)})}; invoke(t93197, NM(215), SITE(60682), t93198, uint32_t(4)); }); });
(void)({ const Value t93199 = P14_44677; ({ const Value t93200[] = {listed({listed({listed({a2_44678, b_44679}), listed({a2_44678, add(b_44679, Value((num(r_44680) * 0.7)))})}), listed({listed({a2_44678, b_44679}), listed({add(a2_44678, Value((num(r_44680) * 0.5))), add(b_44679, Value((num(r_44680) * 0.2)))})})}), listed({Value(34.0), Value(36.0), Value(40.0)}), Value(1.0)}; invoke(t93199, NM(213), SITE(60683), t93200, uint32_t(3)); }); });
return undefined;
}
// lamp 11115
Value w6659(const Call& c) { Globals& G = *now_; (void)c;     Value K_45160 = c[0]; Value off3_45161 = c[1]; Value a2_45162 = c[2]; Value t94537 = c[3]; if (t94537.undef()) t94537 = G.WARM5_422; Value col_45163 = t94537; 
return ({ const Value t94538 = K_45160; ({ const Value t94539[] = {({ const Value t94540 = get(K_45160, NM(154), SITE(61472)); ({ const Value t94541[] = {off3_45161}; invoke(t94540, NM(237), SITE(61473), t94541, uint32_t(1)); }); }), col_45163, a2_45162}; invoke(t94538, NM(199), SITE(61474), t94539, uint32_t(3)); }); });
}
// peakcable 11568
Value w6684(const Call& c) { Globals& G = *now_; (void)c;     Value K_45332 = c[0]; Value i_45333 = c[1]; Value T4_45334 = c[2]; 
Value P14_45335 = f92(K_45332, T4_45334, made(SHAPE(177), {Value((less(({ const Value t94939 = T4_45334; ({ const Value t94940[] = {Value(1.0)}; invoke(t94939, NM(108), SITE(61779), t94940, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double h4_45336 = (215.0 + (60.0 * num(({ const Value t94941 = T4_45334; ({ const Value t94942[] = {Value(2.0)}; invoke(t94941, NM(108), SITE(61780), t94942, uint32_t(1)); }); })))); double W8_45337 = 230.0; double peak3_45338 = 330.0; Value l_45341 = Value(array());
{ double a3_45355 = (peak3_45338 - W8_45337);
for (; (a3_45355 <= ((peak3_45338 + W8_45337) + 0.1)); (void)(a3_45355 = (a3_45355 + (W8_45337 / 20.0)))) {
(void)({ const Value t94944 = l_45341; ({ const Value t94945[] = {listed({Value(a3_45355), Value(f6686(a3_45355, peak3_45338, W8_45337, h4_45336, i_45333, K_45332, P14_45335))})}; invoke(t94944, NM(5), SITE(61781), t94945, uint32_t(1)); }); });
} }
Value foot7_45342 = Value(array());
{ double a3_45356 = (peak3_45338 + W8_45337);
for (; (a3_45356 >= ((peak3_45338 - W8_45337) - 0.1)); (void)(a3_45356 = (a3_45356 - (W8_45337 / 6.0)))) {
(void)({ const Value t94947 = foot7_45342; ({ const Value t94948[] = {listed({Value(a3_45356), Value((f6685(Value(a3_45356), K_45332, i_45333, P14_45335) - 2.0))})}; invoke(t94947, NM(5), SITE(61782), t94948, uint32_t(1)); }); });
} }
(void)({ const Value t94949 = P14_45335; ({ const Value t94950[] = {({ Arr* t94951 = array(2); spread(t94951, l_45341); spread(t94951, foot7_45342); Value{t94951}; }), ({ const Value t94952 = K_45332; ({ const Value t94953[] = {listed({Value(126.0), Value(122.0), Value(116.0)}), Value(0.35)}; invoke(t94952, NM(253), SITE(61783), t94953, uint32_t(2)); }); })}; invoke(t94949, NM(211), SITE(61784), t94950, uint32_t(2)); }); });
(void)({ const Value t94954 = P14_45335; ({ const Value t94955[] = {({ Arr* t94956 = array(5); t94956->push(listed({Value(peak3_45338), Value(f6686(peak3_45338, peak3_45338, W8_45337, h4_45336, i_45333, K_45332, P14_45335))})); spread(t94956, ({ const Value t94957 = l_45341; ({ const Value t94958[] = {Value(function(w6687, "", 1, {Value(peak3_45338)}, 2))}; invoke(t94957, NM(4), SITE(61785), t94958, uint32_t(1)); }); })); t94956->push(listed({Value((peak3_45338 + W8_45337)), Value((f6685(Value((peak3_45338 + W8_45337)), K_45332, i_45333, P14_45335) - 1.0))})); t94956->push(listed({Value((peak3_45338 + 60.0)), Value((f6685(Value((peak3_45338 + 60.0)), K_45332, i_45333, P14_45335) - 1.0))})); t94956->push(listed({Value((peak3_45338 + 26.0)), Value((h4_45336 * 0.5))})); Value{t94956}; }), Value(0.16)}; invoke(t94954, NM(218), SITE(61786), t94955, uint32_t(2)); }); });
Value v_45343 = Value(array());
{ double e_45358 = 0.0;
for (; (e_45358 < 16.0); (e_45358 = (e_45358 + 1.0))) {
{
double a3_45359 = (peak3_45338 + (((num(({ const Value t94960 = T4_45334; ({ const Value t94961[] = {Value(3.0), Value(e_45358)}; invoke(t94960, NM(108), SITE(61787), t94961, uint32_t(2)); }); })) - 0.5) * W8_45337) * 1.5)); double b_45360 = ({ double t94964 = f6686(a3_45359, peak3_45338, W8_45337, h4_45336, i_45333, K_45332, P14_45335); (t94964 * (0.35 + (0.6 * num(({ const Value t94962 = T4_45334; ({ const Value t94963[] = {Value(4.0), Value(e_45358)}; invoke(t94962, NM(108), SITE(61788), t94963, uint32_t(2)); }); }))))); });
if ((b_45360 > (f6685(Value(a3_45359), K_45332, i_45333, P14_45335) + 20.0))) {
(void)({ const Value t94965 = v_45343; ({ const Value t94966[] = {listed({listed({Value(a3_45359), Value(b_45360)}), listed({Value((a3_45359 + 2.0)), Value((b_45360 - 9.0))}), listed({Value((a3_45359 + (6.0 * (num(({ const Value t94967 = T4_45334; ({ const Value t94968[] = {Value(5.0), Value(e_45358)}; invoke(t94967, NM(108), SITE(61789), t94968, uint32_t(2)); }); })) - 0.3)))), Value((b_45360 - 20.0))})})}; invoke(t94965, NM(5), SITE(61790), t94966, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t94969 = P14_45335; ({ const Value t94970[] = {v_45343, ({ const Value t94971 = K_45332; ({ const Value t94972[] = {listed({Value(14.0), Value(16.0), Value(18.0)}), Value(0.3)}; invoke(t94971, NM(198), SITE(61791), t94972, uint32_t(2)); }); }), Value(Jmax(0.6, (0.5 * num(get(P14_45335, NM(200), SITE(61792))))))}; invoke(t94969, NM(213), SITE(61793), t94970, uint32_t(3)); }); });
if (less(get(K_45332, NM(307), SITE(61794)), Value(0.3), 1)) {
(void)({ const Value t94973[] = {K_45332, P14_45335, ({ const Value t94974 = l_45341; ({ const Value t94975[] = {Value(function(w6688, "", 1, {K_45332, i_45333, P14_45335}, 2))}; invoke(t94974, NM(4), SITE(61795), t94975, uint32_t(1)); }); }), Value(function(w6689, "", 1, {T4_45334, K_45332, i_45333, P14_45335}, 2))}; call(G.cap_435, undefined, t94973, uint32_t(4)); });
}
{ double e_45363 = 0.0;
for (; (e_45363 < 22.0); (e_45363 = (e_45363 + 1.0))) {
{
double a3_45364 = ((peak3_45338 - W8_45337) + (((2.0 * W8_45337) * ({ double t94979 = e_45363; (t94979 + (0.8 * num(({ const Value t94977 = T4_45334; ({ const Value t94978[] = {Value(6.0), Value(e_45363)}; invoke(t94977, NM(108), SITE(61796), t94978, uint32_t(2)); }); })))); })) / 22.0));
(void)({ const Value t94980 = P14_45335; ({ const Value t94981[] = {Value(a3_45364), Value(({ double t94986 = (f6685(Value(a3_45364), K_45332, i_45333, P14_45335) - 0.5); (t94986 + ({ double t94985 = (({ double t94982 = f6686(a3_45364, peak3_45338, W8_45337, h4_45336, i_45333, K_45332, P14_45335); (t94982 - f6685(Value(a3_45364), K_45332, i_45333, P14_45335)); }) * 0.12); (t94985 * num(({ const Value t94983 = T4_45334; ({ const Value t94984[] = {Value(7.0), Value(e_45363)}; invoke(t94983, NM(108), SITE(61797), t94984, uint32_t(2)); }); }))); })); })), Value((13.0 + (8.0 * num(({ const Value t94987 = T4_45334; ({ const Value t94988[] = {Value(8.0), Value(e_45363)}; invoke(t94987, NM(108), SITE(61798), t94988, uint32_t(2)); }); }))))), TX(92), Value(e_45363)}; invoke(t94980, NM(229), SITE(61799), t94981, uint32_t(5)); }); });
}
} }
double mast4_45344 = 178.0; double top2_45345 = (h4_45336 - 1.0); Value a0_45346 = listed({Value(6.0), Value(8.0)}); Value a1_45347 = listed({Value(mast4_45344), Value((f6686(mast4_45344, peak3_45338, W8_45337, h4_45336, i_45333, K_45332, P14_45335) + 26.0))}); Value a2_45348 = listed({Value((peak3_45338 - 10.0)), Value((top2_45345 + 6.0))});
(void)({ const Value t94989 = P14_45335; ({ const Value t94990[] = {Value((peak3_45338 - 14.0)), Value((h4_45336 - 9.0)), Value(30.0), Value(11.0), listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t94989, NM(212), SITE(61800), t94990, uint32_t(5)); }); });
(void)({ const Value t94991 = P14_45335; ({ const Value t94992[] = {listed({listed({Value((peak3_45338 - 16.0)), Value((h4_45336 + 2.0))}), listed({Value((peak3_45338 - 14.0)), Value((h4_45336 + 7.0))}), listed({Value((peak3_45338 + 14.0)), Value((h4_45336 + 4.5))}), listed({Value((peak3_45338 + 17.0)), Value((h4_45336 + 1.5))})}), ({ const Value t94993 = P14_45335; ({ const Value t94994[] = {listed({Value(120.0), Value(84.0), Value(70.0)})}; invoke(t94993, NM(217), SITE(61801), t94994, uint32_t(1)); }); })}; invoke(t94991, NM(211), SITE(61802), t94992, uint32_t(2)); }); });
(void)({ const Value t94995 = P14_45335; ({ const Value t94996[] = {Value((peak3_45338 - 10.0)), Value((h4_45336 - 4.0)), Value(6.0), Value(1.0), Value(4.2), Value(0.0), Value(2.8), Value(2.6), get(i_45333, NM(86), SITE(61803)), made(SHAPE(423), {Value(1.0)})}; invoke(t94995, NM(222), SITE(61804), t94996, uint32_t(10)); }); });
(void)({ const Value t94997 = P14_45335; ({ const Value t94998[] = {listed({listed({Value((mast4_45344 - 4.0)), Value((f6686(mast4_45344, peak3_45338, W8_45337, h4_45336, i_45333, K_45332, P14_45335) - 4.0))}), listed({Value((mast4_45344 - 1.2)), element(a1_45347, 1.0)}), listed({Value((mast4_45344 + 1.2)), element(a1_45347, 1.0)}), listed({Value((mast4_45344 + 4.0)), Value((f6686(mast4_45344, peak3_45338, W8_45337, h4_45336, i_45333, K_45332, P14_45335) - 4.0))})}), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t94997, NM(211), SITE(61805), t94998, uint32_t(2)); }); });
(void)({ const Value t94999 = P14_45335; ({ const Value t95000[] = {listed({listed({listed({Value((mast4_45344 - 5.0)), element(a1_45347, 1.0)}), listed({Value((mast4_45344 + 5.0)), element(a1_45347, 1.0)})})}), listed({Value(120.0), Value(124.0), Value(126.0)}), Value(Jmax(1.0, (1.2 * num(get(P14_45335, NM(200), SITE(61806))))))}; invoke(t94999, NM(213), SITE(61807), t95000, uint32_t(3)); }); });
for (Walk t95001(listed({Value(0.0), Value(2.4)})); t95001.next();) { Value o_45370 = t95001.now();
{
Value q2_45371 = Value(array());
{ double e_45372 = 0.0;
for (; (e_45372 <= 26.0); (e_45372 = (e_45372 + 1.0))) {
{
const Value t95003 = listOf(f6691((e_45372 / 26.0), a0_45346, a1_45347, a2_45348)); Value a3_45373 = element(t95003, 0.0); Value b_45374 = element(t95003, 1.0);
(void)({ const Value t95004 = q2_45371; ({ const Value t95005[] = {listed({a3_45373, Value((num(b_45374) - num(o_45370)))})}; invoke(t95004, NM(5), SITE(61808), t95005, uint32_t(1)); }); });
}
} }
(void)({ const Value t95006 = P14_45335; ({ const Value t95007[] = {listed({q2_45371}), get(P14_45335, NM(205), SITE(61809)), Value(0.7)}; invoke(t95006, NM(213), SITE(61810), t95007, uint32_t(3)); }); });
}
}
double u_45351 = ((1.0 - std::cos(num(({ double t95008 = (num(get(K_45332, NM(105), SITE(61811))) / 42.0); add(Value(t95008), get(i_45333, NM(86), SITE(61812))); })))) / 2.0);
if (less(get(get(K_45332, NM(154), SITE(61813)), NM(328), SITE(61814)), Value((-5.0)), 1)) {
for (Walk t95009(listed({listed({Value(u_45351), Value(0.0)}), listed({Value((1.0 - u_45351)), Value(2.4)})})); t95009.next();) { const Value t95010 = listOf(t95009.now()); Value q2_45375 = element(t95010, 0.0); Value o_45376 = element(t95010, 1.0);
{
const Value t95011 = listOf(f6691((0.03 + (0.94 * num(q2_45375))), a0_45346, a1_45347, a2_45348)); Value a3_45377 = element(t95011, 0.0); Value b_45378 = element(t95011, 1.0); double s2_45379 = Jmax(1.0, (1.5 / num(get(P14_45335, NM(200), SITE(61815)))));
(void)({ const Value t95012 = P14_45335; ({ const Value t95013[] = {listed({listed({listed({a3_45377, Value((num(b_45378) - num(o_45376)))}), listed({a3_45377, Value(((num(b_45378) - num(o_45376)) - (3.4 * s2_45379)))})})}), get(P14_45335, NM(205), SITE(61816)), Value(0.8)}; invoke(t95012, NM(213), SITE(61817), t95013, uint32_t(3)); }); });
(void)({ const Value t95014 = P14_45335; ({ const Value t95015[] = {Value((num(a3_45377) - (3.0 * s2_45379))), Value(((num(b_45378) - num(o_45376)) - (6.4 * s2_45379))), Value((6.0 * s2_45379)), Value((3.2 * s2_45379)), listed({Value(186.0), Value(58.0), Value(48.0)})}; invoke(t95014, NM(212), SITE(61818), t95015, uint32_t(5)); }); });
(void)({ Value t95018 = get(P14_45335, NM(110), SITE(61819)); ({ const Value t95017 = ({ const Value t95016[] = {K_45332, Value(0.8)}; call(G.css__436, undefined, t95016, uint32_t(2)); }); set(t95018, NM(49), t95017, SITE(61820)); t95017; }); });
(void)({ const Value t95019 = get(P14_45335, NM(110), SITE(61821)); ({ const Value t95020[] = {Value(({ Value t95025 = ({ const Value t95021 = P14_45335; ({ const Value t95022[] = {Value((num(a3_45377) - (2.5 * s2_45379)))}; invoke(t95021, NM(90), SITE(61822), t95022, uint32_t(1)); }); }); Jmin(num(t95025), num(({ const Value t95023 = P14_45335; ({ const Value t95024[] = {add(a3_45377, Value((2.5 * s2_45379)))}; invoke(t95023, NM(90), SITE(61823), t95024, uint32_t(1)); }); }))); })), ({ const Value t95026 = P14_45335; ({ const Value t95027[] = {Value(((num(b_45378) - num(o_45376)) - (3.7 * s2_45379)))}; invoke(t95026, NM(207), SITE(61824), t95027, uint32_t(1)); }); }), Value(((5.0 * s2_45379) * num(get(P14_45335, NM(200), SITE(61825))))), Value(((1.3 * s2_45379) * num(get(P14_45335, NM(200), SITE(61826)))))}; invoke(t95019, NM(243), SITE(61827), t95020, uint32_t(4)); }); });
}
}
}
(void)({ const Value t95028 = P14_45335; ({ const Value t95029[] = {Value((-20.0)), Value((f6685(Value((-20.0)), K_45332, i_45333, P14_45335) - 2.0)), Value(28.0), Value((11.0 - f6685(Value((-20.0)), K_45332, i_45333, P14_45335))), listed({Value(176.0), Value(168.0), Value(154.0)})}; invoke(t95028, NM(212), SITE(61828), t95029, uint32_t(5)); }); });
(void)({ const Value t95030 = P14_45335; ({ const Value t95031[] = {listed({listed({Value((-22.0)), Value(9.0)}), listed({Value((-18.0)), Value(13.0)}), listed({Value(8.0), Value(15.0)}), listed({Value(12.0), Value(10.0)})}), ({ const Value t95032 = P14_45335; ({ const Value t95033[] = {listed({Value(128.0), Value(74.0), Value(60.0)})}; invoke(t95032, NM(217), SITE(61829), t95033, uint32_t(1)); }); })}; invoke(t95030, NM(211), SITE(61830), t95031, uint32_t(2)); }); });
(void)({ const Value t95034 = P14_45335; ({ const Value t95035[] = {Value((-17.0)), Value(3.0), Value(5.0), Value(1.0), Value(4.6), Value(0.0), Value(3.0), Value(2.4), add(get(i_45333, NM(86), SITE(61831)), Value(1.0)), made(SHAPE(423), {Value(1.0)})}; invoke(t95034, NM(222), SITE(61832), t95035, uint32_t(10)); }); });
(void)({ const Value t95036 = P14_45335; ({ const Value t95037[] = {Value(3.4), Value((f6685(Value(4.0), K_45332, i_45333, P14_45335) - 1.0)), Value(2.0), Value((3.0 - (f6685(Value(4.0), K_45332, i_45333, P14_45335) * 0.5))), listed({Value(92.0), Value(70.0), Value(54.0)})}; invoke(t95036, NM(212), SITE(61833), t95037, uint32_t(5)); }); });
return undefined;
}
// function 11688
Value w6708(const Call& c) { (void)c;   const Value K_45430 = c.fn->held_()[0]; const Value i_45431 = c.fn->held_()[1]; const double w_45441 = num(c.fn->held_()[2]);  Value a2_45463 = c[0]; 
return Value((f6704(a2_45463, K_45430, i_45431, w_45441) - 1.5));
}
// langlauf 12259
Value w6735(const Call& c) { Globals& G = *now_; (void)c;     Value K_45660 = c[0]; Value q2_45661 = c[1]; Value T4_45662 = c[2]; 
const Value t95889 = K_45660; needObject(t95889); Value c2_45663 = get(t95889, NM(110), SITE(62475)); Value css11_45664 = get(t95889, NM(198), SITE(62476)); Value L2_45665 = get(t95889, NM(154), SITE(62477));
{ double j_45666 = 0.0;
for (; ({ double t95893 = j_45666; (t95893 < (2.0 + (num(({ const Value t95891 = T4_45662; ({ const Value t95892[] = {Value(1.0)}; invoke(t95891, NM(108), SITE(62478), t95892, uint32_t(1)); }); })) * 3.0))); }); (j_45666 = (j_45666 + 1.0))) {
{
Value a2_45667 = ({ const Value t95894[] = {K_45660, Value(0.0), Value(110.0), Value((4.6 + (num(({ const Value t95895 = T4_45662; ({ const Value t95896[] = {Value(j_45666)}; invoke(t95895, NM(108), SITE(62479), t95896, uint32_t(1)); }); })) * 1.2))), Value((num(({ const Value t95897 = T4_45662; ({ const Value t95898[] = {Value((j_45666 + 4.0))}; invoke(t95897, NM(108), SITE(62480), t95898, uint32_t(1)); }); })) * 2.0))}; call(G.loop_430, undefined, t95894, uint32_t(5)); }); Value X_45668 = ({ Value t95899 = get(q2_45661, NM(64), SITE(62481)); add(t95899, get(a2_45667, NM(0), SITE(62482))); }); const Value t95902 = listOf(({ const Value t95900 = T4_45662; ({ const Value t95901[] = {X_45668}; invoke(t95900, NM(6), SITE(62483), t95901, uint32_t(1)); }); })); Value x_45669 = element(t95902, 0.0); Value y_45670 = element(t95902, 1.0); Value m3_45671 = get(T4_45662, NM(200), SITE(62484));
(void)({ const Value t95903 = K_45660; ({ const Value t95904[] = {X_45668, get(q2_45661, NM(88), SITE(62485)), ({ Obj* t95905 = object(7); copyInto(t95905, ({ const Value t95906 = K_45660; ({ const Value t95907[] = {({ Value t95908 = get(q2_45661, NM(92), SITE(62486)); add(t95908, Value(j_45666)); })}; invoke(t95906, NM(330), SITE(62487), t95907, uint32_t(1)); }); })); t95905->put(NM(93), Value((num(get(a2_45667, NM(1180), SITE(62488))) * 1.15))); t95905->put(NM(96), get(a2_45667, NM(96), SITE(62489))); t95905->put(NM(10), TX(609)); t95905->put(NM(125), Value(3.0)); t95905->put(NM(126), ({ Value t95910 = G.HATS_437; element(t95910, Jmod(double(i32(num(({ Value t95909 = get(q2_45661, NM(92), SITE(62490)); add(t95909, Value(j_45666)); }))) & i32(7.0)), 5.0)); })); t95905->put(NM(129), get(({ const Value t95911 = K_45660; ({ const Value t95912[] = {({ Value t95913 = get(q2_45661, NM(92), SITE(62491)); add(t95913, Value(j_45666)); })}; invoke(t95911, NM(330), SITE(62492), t95912, uint32_t(1)); }); }), NM(112), SITE(62493))); Value{t95905}; })}; invoke(t95903, NM(107), SITE(62494), t95904, uint32_t(3)); }); });
(void)({ const Value t95919 = ({ const Value t95914[] = {({ const Value t95915 = K_45660; ({ const Value t95916[] = {({ const Value t95917 = L2_45665; ({ const Value t95918[] = {listed({Value(190.0), Value(60.0), Value(50.0)})}; invoke(t95917, NM(237), SITE(62495), t95918, uint32_t(1)); }); }), get(L2_45665, NM(204), SITE(62496)), Value(0.2)}; invoke(t95915, NM(199), SITE(62497), t95916, uint32_t(3)); }); })}; call(css11_45664, undefined, t95914, uint32_t(1)); }); set(c2_45663, NM(140), t95919, SITE(62498)); t95919; });
(void)({ const double t95920 = Jmax(1.0, (0.06 * num(m3_45671))); set(c2_45663, NM(144), Value(t95920), SITE(62499)); t95920; });
(void)({ const Value t95921 = c2_45663; invoke(t95921, NM(141), SITE(62500), nullptr, uint32_t(0)); });
(void)({ const Value t95922 = c2_45663; ({ const Value t95923[] = {Value((num(x_45669) - (0.9 * num(m3_45671)))), add(y_45670, Value(0.5))}; invoke(t95922, NM(148), SITE(62501), t95923, uint32_t(2)); }); });
(void)({ const Value t95924 = c2_45663; ({ const Value t95925[] = {add(x_45669, Value((0.9 * num(m3_45671)))), add(y_45670, Value(0.5))}; invoke(t95924, NM(147), SITE(62502), t95925, uint32_t(2)); }); });
(void)({ const Value t95926 = c2_45663; invoke(t95926, NM(145), SITE(62503), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// marshchurch 13508
Value w6797(const Call& c) { Globals& G = *now_; (void)c;     Value K_46222 = c[0]; Value i_46223 = c[1]; Value T4_46224 = c[2]; 
Value P14_46225 = f92(K_46222, T4_46224, made(SHAPE(1191), {Value(1.0), Value((less(({ const Value t97685 = T4_46224; ({ const Value t97686[] = {Value(1.0)}; invoke(t97685, NM(108), SITE(63728), t97686, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value white2_46226 = listed({Value(222.0), Value(218.0), Value(206.0)});
(void)({ const Value t97687 = P14_46225; ({ const Value t97688[] = {Value(0.0), Value((-0.3)), Value(24.0), Value(7.0), Value(7.0), listed({Value(152.0), Value(84.0), Value(64.0)}), G.TILE_279, Value(0.0)}; invoke(t97687, NM(133), SITE(63729), t97688, uint32_t(8)); }); });
(void)({ const Value t97689 = P14_46225; ({ const Value t97690[] = {Value(3.0), Value(2.4), Value(5.0), Value(1.0), Value(4.3), Value(0.0), Value(1.6), Value(3.2), get(i_46223, NM(86), SITE(63730)), made(SHAPE(1192), {Value(1.0), white2_46226})}; invoke(t97689, NM(222), SITE(63731), t97690, uint32_t(10)); }); });
(void)({ const Value t97691 = P14_46225; ({ const Value t97692[] = {Value((-13.0)), Value(0.0), Value(8.0), Value(11.0), listed({Value(96.0), Value(72.0), Value(56.0)})}; invoke(t97691, NM(212), SITE(63732), t97692, uint32_t(5)); }); });
Value l_46227 = Value(array());
{ double e_46228 = 1.0;
for (; (e_46228 < 8.0); (e_46228 = (e_46228 + 1.0))) {
(void)({ const Value t97694 = l_46227; ({ const Value t97695[] = {listed({listed({Value(((-13.0) + e_46228)), Value(0.0)}), listed({Value(((-13.0) + e_46228)), Value(11.0)})})}; invoke(t97694, NM(5), SITE(63733), t97695, uint32_t(1)); }); });
} }
(void)({ const Value t97696 = P14_46225; ({ const Value t97697[] = {l_46227, get(P14_46225, NM(205), SITE(63734)), Value(0.5)}; invoke(t97696, NM(213), SITE(63735), t97697, uint32_t(3)); }); });
(void)({ const Value t97698 = P14_46225; ({ const Value t97699[] = {listed({listed({Value((-13.8)), Value(11.0)}), listed({Value((-11.0)), Value(16.0)}), listed({Value((-9.0)), Value(38.0)}), listed({Value((-7.0)), Value(16.0)}), listed({Value((-4.2)), Value(11.0)})}), ({ const Value t97700 = P14_46225; ({ const Value t97701[] = {listed({Value(88.0), Value(100.0), Value(98.0)})}; invoke(t97700, NM(217), SITE(63736), t97701, uint32_t(1)); }); })}; invoke(t97698, NM(211), SITE(63737), t97699, uint32_t(2)); }); });
(void)({ const Value t97702 = P14_46225; ({ const Value t97703[] = {listed({listed({listed({Value((-9.0)), Value(38.0)}), listed({Value((-9.0)), Value(40.4)})}), listed({listed({Value((-9.7)), Value(39.4)}), listed({Value((-8.3)), Value(39.4)})})}), get(P14_46225, NM(205), SITE(63738)), Value(0.9)}; invoke(t97702, NM(213), SITE(63739), t97703, uint32_t(3)); }); });
(void)({ const Value t97704 = P14_46225; ({ const Value t97705[] = {Value((-9.0)), Value(9.0), Value(1.0), white2_46226, Value(false)}; invoke(t97704, NM(215), SITE(63740), t97705, uint32_t(5)); }); });
(void)({ const Value t97706 = P14_46225; ({ const Value t97707[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.0)}), listed({Value(24.0), Value(7.0)}), listed({Value(24.0), Value(0.0)})}), Value(0.3), Value(0.4)}; invoke(t97706, NM(220), SITE(63741), t97707, uint32_t(3)); }); });
(void)({ const Value t97708 = P14_46225; ({ const Value t97709[] = {Value(30.0), Value(0.0), Value(14.0), TX(72), Value(1.0)}; invoke(t97708, NM(229), SITE(63742), t97709, uint32_t(5)); }); });
(void)({ const Value t97710 = P14_46225; ({ const Value t97711[] = {Value((-19.0)), Value(0.0), Value(15.0), TX(72), Value(3.0)}; invoke(t97710, NM(229), SITE(63743), t97711, uint32_t(5)); }); });
return undefined;
}
// fairycastle 13588
Value w6803(const Call& c) { Globals& G = *now_; (void)c;     Value K_46252 = c[0]; Value i_46253 = c[1]; Value T4_46254 = c[2]; 
Value B12_46255 = f92(K_46252, T4_46254, made(SHAPE(765), {Value(1.25)}));
(void)({ const Value t97831[] = {K_46252, B12_46255, Value(190.0), Value(44.0), get(i_46253, NM(86), SITE(63824))}; call(G.skirt_459, undefined, t97831, uint32_t(5)); });
Value P14_46256 = f92(K_46252, T4_46254, made(SHAPE(1194), {Value(1.25), Value(44.0), Value((less(({ const Value t97832 = T4_46254; ({ const Value t97833[] = {Value(1.0)}; invoke(t97832, NM(108), SITE(63825), t97833, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value w_46257 = listed({Value(222.0), Value(220.0), Value(212.0)}); Value s2_46258 = listed({Value(92.0), Value(108.0), Value(132.0)});
(void)({ const Value t97834 = P14_46256; ({ const Value t97835[] = {listed({listed({Value((-88.0)), Value((-30.0))}), listed({Value((-60.0)), Value(4.0)}), listed({Value((-52.0)), Value(19.0)}), listed({Value((-40.0)), Value(24.0)}), listed({Value(44.0), Value(26.0)}), listed({Value(56.0), Value(12.0)}), listed({Value(70.0), Value((-2.0))}), listed({Value(96.0), Value((-32.0))})}), listed({Value(126.0), Value(122.0), Value(112.0)})}; invoke(t97834, NM(211), SITE(63826), t97835, uint32_t(2)); }); });
(void)({ const Value t97836 = P14_46256; ({ const Value t97837[] = {listed({listed({Value(20.0), Value(25.0)}), listed({Value(44.0), Value(26.0)}), listed({Value(56.0), Value(12.0)}), listed({Value(96.0), Value((-32.0))}), listed({Value(30.0), Value((-20.0))})}), Value(0.16)}; invoke(t97836, NM(218), SITE(63827), t97837, uint32_t(2)); }); });
for (Walk t97838(listed({listed({Value((-66.0)), Value(14.0)}), listed({Value((-56.0)), Value(18.0)}), listed({Value(62.0), Value(15.0)}), listed({Value(74.0), Value(13.0)})})); t97838.next();) { const Value t97839 = listOf(t97838.now()); Value a2_46265 = element(t97839, 0.0); Value h4_46266 = element(t97839, 1.0);
(void)({ const Value t97840 = P14_46256; ({ const Value t97841[] = {a2_46265, Value((less(a2_46265, Value(0.0), 0) ? (-2.0) : (-8.0))), h4_46266, TX(92), Value(double(i32(num(a2_46265)) & i32(3.0)))}; invoke(t97840, NM(229), SITE(63828), t97841, uint32_t(5)); }); });
}
(void)({ const Value t97842 = P14_46256; ({ const Value t97843[] = {Value((-18.0)), Value(24.0), Value(44.0), Value(27.0), w_46257}; invoke(t97842, NM(212), SITE(63829), t97843, uint32_t(5)); }); });
(void)({ const Value t97844 = P14_46256; ({ const Value t97845[] = {listed({listed({Value((-19.0)), Value(51.0)}), listed({Value((-14.0)), Value(62.0)}), listed({Value(22.0), Value(62.0)}), listed({Value(27.0), Value(51.0)})}), ({ const Value t97846 = P14_46256; ({ const Value t97847[] = {s2_46258}; invoke(t97846, NM(217), SITE(63830), t97847, uint32_t(1)); }); })}; invoke(t97844, NM(211), SITE(63831), t97845, uint32_t(2)); }); });
(void)({ const Value t97848 = P14_46256; ({ const Value t97849[] = {Value((-15.0)), Value(28.0), Value(9.0), Value(4.0), Value(4.4), Value(5.4), Value(1.8), Value(3.0), get(i_46253, NM(86), SITE(63832)), made(SHAPE(420), {Value(1.0), Value(0.7)})}; invoke(t97848, NM(222), SITE(63833), t97849, uint32_t(10)); }); });
(void)({ const Value t97850 = P14_46256; ({ const Value t97851[] = {Value((-44.0)), Value(22.0), Value(17.0), Value(13.0), listed({Value(176.0), Value(92.0), Value(72.0)})}; invoke(t97850, NM(212), SITE(63834), t97851, uint32_t(5)); }); });
(void)({ const Value t97852 = P14_46256; ({ const Value t97853[] = {listed({listed({Value((-45.0)), Value(35.0)}), listed({Value((-35.5)), Value(42.0)}), listed({Value((-26.0)), Value(35.0)})}), ({ const Value t97854 = P14_46256; ({ const Value t97855[] = {s2_46258}; invoke(t97854, NM(217), SITE(63835), t97855, uint32_t(1)); }); })}; invoke(t97852, NM(211), SITE(63836), t97853, uint32_t(2)); }); });
(void)f6804((-28.0), 24.0, 8.6, 50.0, 17.0, P14_46256, w_46257, s2_46258);
(void)f6804(24.0, 24.0, 7.0, 31.0, 13.0, P14_46256, w_46257, s2_46258);
(void)f6804((-46.6), 22.0, 4.4, 17.0, 7.0, P14_46256, w_46257, s2_46258);
(void)f6804((-29.0), 22.0, 4.0, 16.0, 7.0, P14_46256, w_46257, s2_46258);
(void)f6804((-3.0), 48.0, 4.0, 17.0, 9.0, P14_46256, w_46257, s2_46258);
(void)({ const Value t97856 = P14_46256; ({ const Value t97857[] = {Value((-28.0)), Value(22.0), Value(11.0), Value(10.0), w_46257}; invoke(t97856, NM(212), SITE(63837), t97857, uint32_t(5)); }); });
(void)({ const Value t97858 = P14_46256; ({ const Value t97859[] = {listed({listed({Value((-46.0)), Value(22.0)}), listed({Value((-46.0)), Value(36.0)}), listed({Value((-28.0)), Value(40.0)}), listed({Value((-28.0)), Value(74.0)}), listed({Value((-19.0)), Value(74.0)}), listed({Value((-19.0)), Value(56.0)}), listed({Value(31.0), Value(56.0)}), listed({Value(31.0), Value(24.0)})}), Value(0.4), Value(0.1)}; invoke(t97858, NM(220), SITE(63838), t97859, uint32_t(3)); }); });
return undefined;
}
// tvskyline 13645
Value w6806(const Call& c) { Globals& G = *now_; (void)c;     Value K_46285 = c[0]; Value i_46286 = c[1]; Value T4_46287 = c[2]; 
Value g_46288 = ({ const Value t97933 = K_46285; ({ const Value t97934[] = {Value(0.2), get(T4_46287, NM(200), SITE(63877))}; invoke(t97933, NM(356), SITE(63878), t97934, uint32_t(2)); }); }); Value P14_46289 = f92(K_46285, T4_46287, made(SHAPE(765), {g_46288})); Value glass3_46290 = listed({Value(150.0), Value(158.0), Value(162.0)});
{ double e_46291 = 0.0;
for (; (e_46291 < 26.0); (e_46291 = (e_46291 + 1.0))) {
{
double a2_46292 = ({ double t97938 = ((e_46291 - 13.0) * 34.0); (t97938 + (14.0 * num(({ const Value t97936 = T4_46287; ({ const Value t97937[] = {Value(1.0), Value(e_46291)}; invoke(t97936, NM(108), SITE(63879), t97937, uint32_t(2)); }); })))); }); Value k_46293 = ({ const Value t97939 = T4_46287; ({ const Value t97940[] = {Value(2.0), Value(e_46291)}; invoke(t97939, NM(108), SITE(63880), t97940, uint32_t(2)); }); }); double h4_46294 = (less(k_46293, Value(0.35), 0) ? (34.0 + (34.0 * num(({ const Value t97941 = T4_46287; ({ const Value t97942[] = {Value(3.0), Value(e_46291)}; invoke(t97941, NM(108), SITE(63881), t97942, uint32_t(2)); }); })))) : (20.0 + (8.0 * num(({ const Value t97943 = T4_46287; ({ const Value t97944[] = {Value(3.0), Value(e_46291)}; invoke(t97943, NM(108), SITE(63882), t97944, uint32_t(2)); }); }))))); double w_46295 = (less(k_46293, Value(0.35), 0) ? (22.0 + (34.0 * num(({ const Value t97945 = T4_46287; ({ const Value t97946[] = {Value(4.0), Value(e_46291)}; invoke(t97945, NM(108), SITE(63883), t97946, uint32_t(2)); }); })))) : 36.0);
(void)({ const Value t97947 = P14_46289; ({ const Value t97948[] = {Value(a2_46292), Value((-3.0)), Value(w_46295), Value(h4_46294), (less(k_46293, Value(0.35), 0) ? listed({Value(186.0), Value(184.0), Value(176.0)}) : listed({Value(172.0), Value(152.0), Value(130.0)}))}; invoke(t97947, NM(212), SITE(63884), t97948, uint32_t(5)); }); });
if (less(k_46293, Value(0.35), 3)) {
(void)({ const Value t97949 = P14_46289; ({ const Value t97950[] = {listed({listed({Value(a2_46292), Value((h4_46294 - 3.0))}), listed({Value((a2_46292 + 3.0)), Value((h4_46294 + 2.0))}), listed({Value(((a2_46292 + w_46295) - 3.0)), Value((h4_46294 + 2.0))}), listed({Value((a2_46292 + w_46295)), Value((h4_46294 - 3.0))})}), ({ const Value t97951 = P14_46289; ({ const Value t97952[] = {listed({Value(126.0), Value(84.0), Value(70.0)})}; invoke(t97951, NM(217), SITE(63885), t97952, uint32_t(1)); }); })}; invoke(t97949, NM(211), SITE(63886), t97950, uint32_t(2)); }); });
}
(void)({ const Value t97953 = P14_46289; ({ const Value t97954[] = {Value((a2_46292 + 2.0)), Value(3.0), Value(Jmax(3.0, double(i32((w_46295 / 6.0)) | i32(0.0)))), Value(Jmax(3.0, double(i32((h4_46294 / 6.0)) | i32(0.0)))), Value(5.6), Value(5.6), Value(2.6), Value(2.6), ({ Value t97955 = get(i_46286, NM(86), SITE(63887)); add(t97955, Value(e_46291)); }), made(SHAPE(1158), {Value(0.85)})}; invoke(t97953, NM(222), SITE(63888), t97954, uint32_t(10)); }); });
}
} }
(void)({ const Value t97956 = P14_46289; ({ const Value t97957[] = {Value((-60.0)), Value(0.0), Value(9.0), Value(200.0), listed({Value(204.0), Value(202.0), Value(194.0)}), Value(5.0)}; invoke(t97956, NM(223), SITE(63889), t97957, uint32_t(6)); }); });
(void)({ const Value t97958 = P14_46289; ({ const Value t97959[] = {Value((-55.5)), Value(214.0), Value(16.0), listed({Value(176.0), Value(182.0), Value(186.0)})}; invoke(t97958, NM(215), SITE(63890), t97959, uint32_t(4)); }); });
(void)({ const Value t97960 = P14_46289; ({ const Value t97961[] = {listed({listed({Value((-55.0)), Value(199.0)}), listed({Value((-46.0)), Value(202.0)}), listed({Value((-40.0)), Value(212.0)}), listed({Value((-42.0)), Value(224.0)}), listed({Value((-55.0)), Value(230.0)})}), Value(0.2)}; invoke(t97960, NM(218), SITE(63891), t97961, uint32_t(2)); }); });
(void)({ const Value t97962 = P14_46289; ({ const Value t97963[] = {Value((-69.0)), Value(211.0), Value(9.0), Value(1.0), Value(3.0), Value(0.0), Value(2.0), Value(2.4), get(i_46286, NM(86), SITE(63892)), made(SHAPE(423), {Value(1.0)})}; invoke(t97962, NM(222), SITE(63893), t97963, uint32_t(10)); }); });
(void)({ const Value t97964 = P14_46289; ({ const Value t97965[] = {Value((-57.0)), Value(230.0), Value(3.0), Value(118.0), listed({Value(206.0), Value(204.0), Value(198.0)}), Value(0.8)}; invoke(t97964, NM(223), SITE(63894), t97965, uint32_t(6)); }); });
for (Walk t97966(listed({listed({Value(262.0), listed({Value(190.0), Value(62.0), Value(52.0)})}), listed({Value(292.0), listed({Value(190.0), Value(62.0), Value(52.0)})}), listed({Value(322.0), listed({Value(190.0), Value(62.0), Value(52.0)})})})); t97966.next();) { const Value t97967 = listOf(t97966.now()); Value b_46296 = element(t97967, 0.0); Value q2_46297 = element(t97967, 1.0);
(void)({ const Value t97968 = P14_46289; ({ const Value t97969[] = {Value((-56.4)), b_46296, Value(1.8), Value(14.0), q2_46297, Value(false)}; invoke(t97968, NM(212), SITE(63895), t97969, uint32_t(6)); }); });
}
(void)({ const Value t97970 = P14_46289; ({ const Value t97971[] = {Value((-55.5)), Value(349.0), Value(2.4), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t97970, NM(225), SITE(63896), t97971, uint32_t(4)); }); });
(void)({ const Value t97972 = P14_46289; ({ const Value t97973[] = {Value((-55.5)), Value(232.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t97972, NM(225), SITE(63897), t97973, uint32_t(4)); }); });
(void)({ const Value t97974 = P14_46289; ({ const Value t97975[] = {Value(110.0), Value(0.0), Value(62.0), Value(26.0), listed({Value(206.0), Value(194.0), Value(168.0)})}; invoke(t97974, NM(212), SITE(63898), t97975, uint32_t(5)); }); });
(void)({ const Value t97976 = P14_46289; ({ const Value t97977[] = {Value(114.0), Value(5.0), Value(11.0), Value(2.0), Value(5.0), Value(9.0), Value(2.4), Value(5.0), add(get(i_46286, NM(86), SITE(63899)), Value(60.0)), made(SHAPE(420), {Value(1.0), Value(0.6)})}; invoke(t97976, NM(222), SITE(63900), t97977, uint32_t(10)); }); });
(void)({ const Value t97978 = P14_46289; ({ const Value t97979[] = {listed({listed({Value(128.0), Value(26.0)}), listed({Value(129.0), Value(34.0)}), listed({Value(134.0), Value(42.0)}), listed({Value(141.0), Value(46.0)}), listed({Value(148.0), Value(42.0)}), listed({Value(153.0), Value(34.0)}), listed({Value(154.0), Value(26.0)})}), ({ const Value t97980 = K_46285; ({ const Value t97981[] = {({ const Value t97982 = K_46285; ({ const Value t97983[] = {({ const Value t97984 = get(K_46285, NM(154), SITE(63901)); ({ const Value t97985[] = {listed({Value(150.0), Value(176.0), Value(180.0)})}; invoke(t97984, NM(237), SITE(63902), t97985, uint32_t(1)); }); }), G.WARM3_275, Value((0.4 * num(({ const Value t97986 = get(K_46285, NM(154), SITE(63903)); ({ const Value t97987[] = {Value(0.4), Value(0.0), Value((-3.0)), Value(1.0)}; invoke(t97986, NM(81), SITE(63904), t97987, uint32_t(4)); }); }))))}; invoke(t97982, NM(199), SITE(63905), t97983, uint32_t(3)); }); })}; invoke(t97980, NM(198), SITE(63906), t97981, uint32_t(1)); }); })}; invoke(t97978, NM(211), SITE(63907), t97979, uint32_t(2)); }); });
(void)({ const Value t97988 = P14_46289; ({ const Value t97989[] = {listed({listed({listed({Value(141.0), Value(46.0)}), listed({Value(141.0), Value(50.0)})})}), get(P14_46289, NM(205), SITE(63908)), Value(0.8)}; invoke(t97988, NM(213), SITE(63909), t97989, uint32_t(3)); }); });
for (Walk t97990(listed({Value((-250.0)), Value(60.0), Value(250.0)})); t97990.next();) { Value a2_46298 = t97990.now();
{
(void)({ const Value t97991 = P14_46289; ({ const Value t97992[] = {listed({listed({Value((num(a2_46298) - 1.0)), Value(0.0)}), listed({Value((num(a2_46298) - 1.0)), Value(74.0)})}), listed({listed({add(a2_46298, Value(1.0)), Value(0.0)}), listed({add(a2_46298, Value(1.0)), Value(74.0)})}), Value(9.0), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(0.7)}; invoke(t97991, NM(224), SITE(63910), t97992, uint32_t(5)); }); });
(void)({ const Value t97993 = P14_46289; ({ const Value t97994[] = {listed({listed({listed({Value((num(a2_46298) - 16.0)), Value(74.0)}), listed({add(a2_46298, Value(50.0)), Value(74.0)})}), listed({listed({a2_46298, Value(80.0)}), listed({add(a2_46298, Value(44.0)), Value(74.0)})}), listed({listed({a2_46298, Value(80.0)}), listed({Value((num(a2_46298) - 14.0)), Value(74.0)})}), listed({listed({a2_46298, Value(74.0)}), listed({a2_46298, Value(80.0)})})}), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(1.0)}; invoke(t97993, NM(213), SITE(63911), t97994, uint32_t(3)); }); });
(void)({ const Value t97995 = P14_46289; ({ const Value t97996[] = {a2_46298, Value(81.0), Value(1.8), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t97995, NM(225), SITE(63912), t97996, uint32_t(4)); }); });
}
}
(void)({ const Value t97997 = P14_46289; ({ const Value t97998[] = {Value((-220.0)), Value(0.0), Value(60.0), Value(88.0), glass3_46290}; invoke(t97997, NM(212), SITE(63913), t97998, uint32_t(5)); }); });
(void)({ const Value t97999 = P14_46289; ({ const Value t98000[] = {Value((-217.0)), Value(4.0), Value(9.0), Value(14.0), Value(6.2), Value(6.0), Value(4.0), Value(3.0), add(get(i_46286, NM(86), SITE(63914)), Value(90.0)), made(SHAPE(1158), {Value(0.9)})}; invoke(t97999, NM(222), SITE(63915), t98000, uint32_t(10)); }); });
return undefined;
}
// saw 14572
Value w6879(const Call& c) { Globals& G = *now_; (void)c;     Value P14_46879 = c[0]; Value r_46880 = c[1]; Value s2_46881 = c[2]; 
double n3_46882 = (4.0 + double(i32((num(({ const Value t99673[] = {Value(2.0)}; call(r_46880, undefined, t99673, uint32_t(1)); })) * 4.0)) | i32(0.0))); double w_46883 = 9.0; double a2_46884 = (((-n3_46882) * w_46883) / 2.0); Value q2_46885 = ({ Value t99675 = G.BRICKS_477; element(t99675, double(i32((num(({ const Value t99674[] = {Value(3.0)}; call(r_46880, undefined, t99674, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
{ double e_46886 = 0.0;
for (; (e_46886 < n3_46882); (e_46886 = (e_46886 + 1.0))) {
{
(void)({ const Value t99677 = P14_46879; ({ const Value t99678[] = {listed({listed({Value((a2_46884 + (e_46886 * w_46883))), Value((-1.0))}), listed({Value((a2_46884 + (e_46886 * w_46883))), Value(11.0)}), listed({Value((a2_46884 + ((e_46886 + 1.0) * w_46883))), Value(7.0)}), listed({Value((a2_46884 + ((e_46886 + 1.0) * w_46883))), Value((-1.0))})}), q2_46885}; invoke(t99677, NM(211), SITE(64913), t99678, uint32_t(2)); }); });
(void)({ const Value t99679 = P14_46879; ({ const Value t99680[] = {Value(((a2_46884 + (e_46886 * w_46883)) + 1.0)), Value(2.4), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(2.6), Value(3.0), add(s2_46881, Value(e_46886)), made(SHAPE(423), {Value(1.0)})}; invoke(t99679, NM(222), SITE(64914), t99680, uint32_t(10)); }); });
}
} }
if (less(({ const Value t99681[] = {Value(4.0)}; call(r_46880, undefined, t99681, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t99682 = P14_46879; ({ const Value t99683[] = {Value((a2_46884 - 6.0)), Value((-1.0)), Value(3.4), Value((34.0 + (22.0 * num(({ const Value t99684[] = {Value(5.0)}; call(r_46880, undefined, t99684, uint32_t(1)); }))))), listed({Value(150.0), Value(92.0), Value(74.0)}), Value(2.2)}; invoke(t99682, NM(223), SITE(64915), t99683, uint32_t(6)); }); });
if (less(({ const Value t99685[] = {Value(6.0)}; call(r_46880, undefined, t99685, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t99686 = P14_46879; ({ const Value t99687[] = {Value((a2_46884 - 4.3)), Value((36.0 + (22.0 * num(({ const Value t99688[] = {Value(5.0)}; call(r_46880, undefined, t99688, uint32_t(1)); }))))), Value(1.4), Value(7.0), Value(34.0), Value(0.3), Value(8.0)}; invoke(t99686, NM(228), SITE(64916), t99687, uint32_t(7)); }); });
}
}
}
return undefined;
}
// function 16214
Value w7013(const Call& c) { Globals& G = *now_; (void)c;   const double R3_47523 = num(c.fn->held_()[0]);  Value __47525 = c[0]; Value e_47526 = c[1]; 
double u_47527 = ((num(e_47526) * G.TAU6_273) / 10.0);
return listed({listed({Value(((-std::cos(u_47527)) * R3_47523)), Value(((R3_47523 + 0.7) - (std::sin(u_47527) * R3_47523)))}), listed({Value((std::cos(u_47527) * R3_47523)), Value(((R3_47523 + 0.7) + (std::sin(u_47527) * R3_47523)))})});
}
// path 18025
Value w7082(const Call& c) { Globals& G = *now_; (void)c;     Value q2_47787 = c[0]; 
(void)({ const Value t101724 = get(q2_47787, NM(201), SITE(66168)); set(q2_47787, NM(2523), t101724, SITE(66169)); t101724; });
for (Walk t101725(listed({TX(562), TX(6177), TX(1346), TX(6178), TX(2196), TX(6179), TX(6180), TX(6181), TX(6182)})); t101725.next();) { Value k_47788 = t101725.now();
if (equal(Value(kindOf(element(q2_47787, k_47788))), TX(88))) {
(void)({ const Value t101727 = (truthy(element(q2_47787, k_47788)) ? ({ const Value t101726[] = {element(q2_47787, k_47788)}; call(G.P2_589, undefined, t101726, uint32_t(1)); }) : null); put(q2_47787, k_47788, t101727); t101727; });
}
}
if (truthy(get(q2_47787, NM(511), SITE(66170)))) {
(void)({ const Value t101730 = ({ const Value t101728 = get(q2_47787, NM(511), SITE(66171)); ({ const Value t101729[] = {Value(function(w7083, "", 1, {}, 2))}; invoke(t101728, NM(41), SITE(66172), t101729, uint32_t(1)); }); }); set(q2_47787, NM(511), t101730, SITE(66173)); t101730; });
}
return q2_47787;
}
// function 18854
Value w7128(const Call& c) { (void)c;     Value q2_47947 = c[0]; 
(void)({ const double t102170 = 0.9; set(q2_47947, NM(190), Value(t102170), SITE(66584)); t102170; });
return undefined;
}
// want 20551
Value w7287(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_48739 = c[0]; Value s2_48740 = c[1]; Value v_48741 = c[2]; Value N8_48742 = c[3]; 
Value T4_48743 = get(self, NM(809), SITE(68629));
(void)({ const Value t104130 = self; ({ const Value t104131[] = {s2_48740, v_48741, N8_48742}; invoke(t104130, NM(391), SITE(68630), t104131, uint32_t(3)); }); });
(void)({ const Value t104132 = self; invoke(t104132, NM(424), SITE(68631), nullptr, uint32_t(0)); });
(void)({ const Value t104133 = self; ({ const Value t104134[] = {dt_48739, s2_48740, v_48741, N8_48742}; invoke(t104133, NM(2613), SITE(68632), t104134, uint32_t(4)); }); });
Value q2_48744 = get(T4_48743, NM(447), SITE(68633)); Value me_48745 = ({ const Value t104135 = self; ({ const Value t104136[] = {get(T4_48743, NM(904), SITE(68634))}; invoke(t104135, NM(33), SITE(68635), t104136, uint32_t(1)); }); }); Value goal_48746 = ({ const Value t104137 = self; ({ const Value t104138[] = {get(self, NM(498), SITE(68636))}; invoke(t104137, NM(33), SITE(68637), t104138, uint32_t(1)); }); });
Value to_48747 = goal_48746;
Value G15_48748 = get(self, NM(275), SITE(68638));
if (truthy(({ const Value t104145 = G15_48748; !truthy(t104145) ? t104145 : Value((((({ Value t104139 = get(T4_48743, NM(105), SITE(68639)); less(t104139, get(G15_48748, NM(850), SITE(68640)), 1); }) || !truthy(({ const Value t104140 = get(T4_48743, NM(168), SITE(68641)); ({ const Value t104141[] = {get(G15_48748, NM(94), SITE(68642))}; invoke(t104140, NM(249), SITE(68643), t104141, uint32_t(1)); }); }))) || ({ Value t104143 = get(get(G15_48748, NM(94), SITE(68644)), NM(64), SITE(68645)); less(t104143, Value(((num(s2_48740) - (num(({ Value t104142 = get(get(G15_48748, NM(94), SITE(68646)), NM(11), SITE(68647)); add(t104142, get(T4_48743, NM(11), SITE(68648))); })) / 2.0)) - 1.0)), 0); })) || ({ Value t104144 = get(self, NM(498), SITE(68649)); !equal(t104144, get(G15_48748, NM(498), SITE(68650))); }))); }))) {
(void)({ const Value t104146 = null; set(self, NM(275), t104146, SITE(68651)); t104146; });
}
if (truthy(get(self, NM(275), SITE(68652)))) {
{
(void)(to_48747 = Value(({ Value t104147 = to_48747; Jmax(num(t104147), num(get(G15_48748, NM(6), SITE(68653)))); })));
(void)({ const bool t104148 = true; set(T4_48743, NM(928), Value(t104148), SITE(68654)); t104148; });
(void)({ const double t104149 = 0.0; set(self, NM(2612), Value(t104149), SITE(68655)); t104149; });
}
}
if (less(get(self, NM(2612), SITE(68656)), Value(0.0), 1)) {
{
(void)({ const Value t104150 = self; const Value t104152 = get(t104150, NM(2612), SITE(68657)); const double t104153 = (num(t104152) - num(dt_48739)); set(t104150, NM(2612), Value(t104153), SITE(68658)); t104153; });
if (!truthy(get(self, NM(117), SITE(68659)))) {
(void)(to_48747 = Value(({ Value t104154 = to_48747; Jmin(num(t104154), (num(get(q2_48744, NM(97), SITE(68660))) - 0.7)); })));
}
}
}
if (((!equal(get(self, NM(550), SITE(68661)), null) && equal(get(self, NM(117), SITE(68662)), null)) && ({ Value t104155 = get(T4_48743, NM(904), SITE(68663)); less(t104155, Value((num(get(q2_48744, NM(97), SITE(68664))) - 0.5)), 1); }))) {
(void)({ const bool t104156 = true; set(T4_48743, NM(928), Value(t104156), SITE(68665)); t104156; });
}
for (Walk t104157(get(T4_48743, NM(168), SITE(68666))); t104157.next();) { Value o_48751 = t104157.now();
if (((less(get(o_48751, NM(96), SITE(68667)), Value(0.0), 1) && !truthy(get(o_48751, NM(502), SITE(68668)))) && (std::fabs((num(to_48747) - num(me_48745))) > 0.05))) {
{
Value NEAR3_48752 = ({ const Value t104158 = self; ({ const Value t104159[] = {o_48751}; invoke(t104158, NM(183), SITE(68669), t104159, uint32_t(1)); }); }); double d_48753 = (num(get(o_48751, NM(64), SITE(68670))) - num(s2_48740)); double half5_48754 = (num(({ Value t104160 = get(o_48751, NM(11), SITE(68671)); add(t104160, get(T4_48743, NM(11), SITE(68672))); })) / 2.0); double g_48755 = (d_48753 - half5_48754); double rel_48756 = (num(v_48741) - num(get(o_48751, NM(150), SITE(68673)))); double lat2_48757 = std::fabs((num(get(o_48751, NM(6), SITE(68674))) - num(me_48745)));
if (((((d_48753 < 0.0) || (rel_48756 < 4.0)) || (less(Value(std::fabs(({ Value t104162 = ({ const Value t104161 = get(o_48751, NM(2577), SITE(68675)); !t104161.none() ? t104161 : get(o_48751, NM(6), SITE(68676)); }); (num(t104162) - num(to_48747)); }))), NEAR3_48752, 1) && ((({ Value t104163 = get(o_48751, NM(2577), SITE(68677)); equal(t104163, ({ 0.0; undefined; })); }) || less(Value(std::fabs(({ Value t104164 = get(o_48751, NM(6), SITE(68678)); (num(t104164) - num(to_48747)); }))), NEAR3_48752, 3)) || less(({ const Value t104165 = get(self, NM(575), SITE(68679)); ({ const Value t104166[] = {o_48751, Value(({ double t104168 = (num(NEAR3_48752) - std::fabs(({ Value t104167 = get(o_48751, NM(6), SITE(68680)); (num(t104167) - num(to_48747)); }))); (t104168 * G.LANE_32); }))}; invoke(t104165, NM(2477), SITE(68681), t104166, uint32_t(2)); }); }), Value((Jmax(0.0, g_48755) / rel_48756)), 0)))) || ((lat2_48757 < (num(NEAR3_48752) - 0.1)) && ({ Value t104169 = get(o_48751, NM(2577), SITE(68682)); equal(t104169, ({ 0.0; undefined; })); })))) {
continue;
}
double pass2_48758 = (((Jmax(0.0, g_48755) + (2.0 * half5_48754)) + 1.0) / rel_48756);
if ((((pass2_48758 > 3.0) || ((g_48755 / rel_48756) > 1.2)) || (({ Value t104170 = get(o_48751, NM(2577), SITE(68683)); equal(t104170, ({ 0.0; undefined; })); }) && (((lat2_48757 - num(NEAR3_48752)) / 1.2) > pass2_48758)))) {
continue;
}
(void)(to_48747 = Value((less(to_48747, me_48745, 1) ? ({ Value t104171 = to_48747; Jmin(num(t104171), Jmax(num(me_48745), ((num(get(o_48751, NM(6), SITE(68684))) - num(NEAR3_48752)) - 0.04))); }) : ({ Value t104172 = to_48747; Jmax(num(t104172), Jmin(num(me_48745), num(add(add(get(o_48751, NM(6), SITE(68685)), NEAR3_48752), Value(0.04))))); }))));
if (less(Value(lat2_48757), NEAR3_48752, 0)) {
(void)(to_48747 = me_48745);
}
}
}
}
bool gives_48749 = false;
for (Walk t104173(get(T4_48743, NM(168), SITE(68686))); t104173.next();) { Value o_48759 = t104173.now();
if ((less(get(o_48759, NM(96), SITE(68687)), Value(0.0), 0) && ({ Value t104174 = get(o_48759, NM(2614), SITE(68688)); !equal(t104174, ({ 0.0; undefined; })); }))) {
{
if (({ Value t104176 = get(o_48759, NM(64), SITE(68689)); less(t104176, Value((num(s2_48740) - (num(({ Value t104175 = get(o_48759, NM(11), SITE(68690)); add(t104175, get(T4_48743, NM(11), SITE(68691))); })) / 2.0))), 0); })) {
(void)({ const Value t104177 = ({ 0.0; undefined; }); set(o_48759, NM(2614), t104177, SITE(68692)); t104177; });
} else {
if (({ double t104180 = (num(get(o_48759, NM(64), SITE(68693))) - num(s2_48740)); (t104180 < ({ double t104179 = (num(({ Value t104178 = get(o_48759, NM(11), SITE(68694)); add(t104178, get(T4_48743, NM(11), SITE(68695))); })) / 2.0); (t104179 + (num(add(v_48741, get(o_48759, NM(150), SITE(68696)))) * 2.2)); })); })) {
(void)(gives_48749 = true);
}
}
}
}
}
{ double pass2_48760 = 0.0; bool found2_48761 = false;
for (; ((gives_48749 && !found2_48761) && (pass2_48760 < 3.0)); (pass2_48760 = (pass2_48760 + 1.0))) {
{
Value no_48762 = Value(array());
for (Walk t104182(get(T4_48743, NM(168), SITE(68697))); t104182.next();) { Value o_48766 = t104182.now();
{
if (truthy(({ const Value t104185 = ({ const Value t104184 = get(o_48766, NM(502), SITE(68698)); truthy(t104184) ? t104184 : Value((((pass2_48760 > 0.0) && less(get(o_48766, NM(96), SITE(68699)), Value(0.0), 0)) && ({ Value t104183 = get(o_48766, NM(2614), SITE(68700)); equal(t104183, ({ 0.0; undefined; })); }))); }); truthy(t104185) ? t104185 : Value(((pass2_48760 > 1.0) && less(get(o_48766, NM(96), SITE(68701)), Value(0.0), 1))); }))) {
continue;
}
double d_48767 = (num(get(o_48766, NM(64), SITE(68702))) - num(s2_48740)); double half5_48768 = (num(({ Value t104186 = get(o_48766, NM(11), SITE(68703)); add(t104186, get(T4_48743, NM(11), SITE(68704))); })) / 2.0); double u_48769 = (num(v_48741) - ({ Value t104187 = get(o_48766, NM(150), SITE(68705)); (num(t104187) * num(get(o_48766, NM(96), SITE(68706)))); }));
if (((d_48767 < ((-half5_48768) - 0.5)) || (d_48767 > (half5_48768 + (less(get(o_48766, NM(96), SITE(68707)), Value(0.0), 0) ? (u_48769 * 2.2) : Jmax(1.0, (u_48769 * 1.4))))))) {
continue;
}
double n3_48770 = (num(({ const Value t104188 = self; ({ const Value t104189[] = {o_48766}; invoke(t104188, NM(183), SITE(68708), t104189, uint32_t(1)); }); })) - 0.03); Value y_48771 = ({ const Value t104190 = self; ({ const Value t104191[] = {o_48766}; invoke(t104190, NM(909), SITE(68709), t104191, uint32_t(1)); }); }); Value w_48772 = (less(get(o_48766, NM(96), SITE(68723)), Value(0.0), 1) ? ({ const Value t104192 = get(o_48766, NM(2577), SITE(68710)); !t104192.none() ? t104192 : y_48771; }) : Value(({ double t104201 = ({ Value t104200 = ({ const Value t104199 = get(o_48766, NM(2614), SITE(68711)); !t104199.none() ? t104199 : (({ Value t104198 = get(o_48766, NM(2577), SITE(68722)); equal(t104198, ({ 0.0; undefined; })); }) ? ({ const Value t104193 = get(T4_48743, NM(30), SITE(68712)); ({ const Value t104194[] = {get(o_48766, NM(64), SITE(68713)), get(o_48766, NM(6), SITE(68714)), Value((-1.0))}; invoke(t104193, NM(88), SITE(68715), t104194, uint32_t(3)); }); }) : ({ const Value t104195 = get(T4_48743, NM(30), SITE(68716)); ({ const Value t104196[] = {get(o_48766, NM(64), SITE(68717)), Value(({ Value t104197 = get(o_48766, NM(2577), SITE(68718)); (num(t104197) - num(get(get(o_48766, NM(529), SITE(68719)), NM(200), SITE(68720)))); })), Value((-1.0))}; invoke(t104195, NM(88), SITE(68721), t104196, uint32_t(3)); }); })); }); (num(t104200) - G.OURS_33); }); (t104201 / G.LANE_32); })));
(void)({ const Value t104202 = no_48762; ({ const Value t104203[] = {Value((Jmin(num(y_48771), num(w_48772)) - n3_48770)), Value((Jmax(num(y_48771), num(w_48772)) + n3_48770)), Value((Jmax(0.0, (d_48767 - half5_48768)) / Jmax(1.0, u_48769)))}; invoke(t104202, NM(5), SITE(68724), t104203, uint32_t(3)); }); });
}
}
double top2_48763 = (equal(get(self, NM(550), SITE(68726)), null) ? ({ double t104208 = ({ double t104207 = (({ Value t104206 = ({ const Value t104204[] = {q2_48744}; call(G.farOf_43, undefined, t104204, uint32_t(1)); }); (num(t104206) - num(({ const Value t104205[] = {T4_48743}; call(G.halfOf_674, undefined, t104205, uint32_t(1)); }))); }) - 0.1); (t104207 - G.OURS_33); }); (t104208 / G.LANE_32); }) : Jmax(0.0, (num(get(q2_48744, NM(97), SITE(68725))) - 1.0)));
Value c2_48765 = null;
for (Walk t104209(({ Arr* t104210 = array(4); t104210->push(to_48747); t104210->push(me_48745); t104210->push(Value(0.0)); spread(t104210, ({ const Value t104211 = no_48762; ({ const Value t104212[] = {Value(function(w7289, "", 2, {}, 2))}; invoke(t104211, NM(4), SITE(68727), t104212, uint32_t(1)); }); })); Value{t104210}; })); t104209.next();) { Value x2_48777 = t104209.now();
if ((f7288(x2_48777, top2_48763, no_48762, me_48745) && (equal(c2_48765, null) || ({ double t104215 = std::fabs((num(x2_48777) - num(me_48745))); (t104215 < ({ double t104214 = std::fabs((num(c2_48765) - num(me_48745))); (t104214 - (({ Value t104213 = c2_48765; equal(t104213, to_48747); }) ? 0.4 : 0.0)); })); })))) {
(void)(c2_48765 = x2_48777);
}
}
if (!equal(c2_48765, null)) {
{
(void)(to_48747 = c2_48765);
(void)({ const bool t104216 = (found2_48761 = true); set(T4_48743, NM(928), Value(t104216), SITE(68728)); t104216; });
}
} else {
if ((pass2_48760 == 2.0)) {
(void)(gives_48749 = false);
}
}
}
} }
if (!gives_48749) {
{
for (Walk t104217(get(T4_48743, NM(168), SITE(68729))); t104217.next();) { Value o_48778 = t104217.now();
if (((less(get(o_48778, NM(96), SITE(68730)), Value(0.0), 0) && !truthy(get(o_48778, NM(502), SITE(68731)))) && (std::fabs((num(to_48747) - num(me_48745))) > 0.05))) {
{
double d_48779 = (num(get(o_48778, NM(64), SITE(68732))) - num(s2_48740)); double half5_48780 = (num(({ Value t104218 = get(o_48778, NM(11), SITE(68733)); add(t104218, get(T4_48743, NM(11), SITE(68734))); })) / 2.0);
if (((d_48779 < ((-half5_48780) - 0.5)) || (d_48779 > (half5_48780 + (num(add(v_48741, get(o_48778, NM(150), SITE(68735)))) * 2.6))))) {
continue;
}
double t_48781 = (Jmax(0.0, (d_48779 - half5_48780)) / Jmax(2.0, num(add(v_48741, get(o_48778, NM(150), SITE(68736)))))); Value NEAR3_48782 = add(({ const Value t104219 = self; ({ const Value t104220[] = {o_48778}; invoke(t104219, NM(183), SITE(68737), t104220, uint32_t(1)); }); }), Value(0.03)); Value y_48783 = ({ const Value t104221 = self; ({ const Value t104222[] = {o_48778}; invoke(t104221, NM(909), SITE(68738), t104222, uint32_t(1)); }); }); Value f3_48784 = (({ Value t104227 = get(o_48778, NM(2577), SITE(68743)); equal(t104227, ({ 0.0; undefined; })); }) ? y_48783 : Value(({ double t104226 = ({ Value t104225 = ({ const Value t104223 = get(T4_48743, NM(30), SITE(68739)); ({ const Value t104224[] = {get(o_48778, NM(64), SITE(68740)), get(o_48778, NM(484), SITE(68741)), Value((-1.0))}; invoke(t104223, NM(88), SITE(68742), t104224, uint32_t(3)); }); }); (num(t104225) - G.OURS_33); }); (t104226 / G.LANE_32); }))); double lo_48785 = (Jmin(num(y_48783), num(f3_48784)) - num(NEAR3_48782)); Value hi_48786 = add(Value(Jmax(num(y_48783), num(f3_48784))), NEAR3_48782);
if ((less(me_48745, Value(lo_48785), 1) && less(me_48745, hi_48786, 0))) {
{
if ((((({ Value t104228 = get(o_48778, NM(2577), SITE(68744)); !equal(t104228, ({ 0.0; undefined; })); }) && (({ double t104229 = (num(f3_48784) - num(me_48745)); (t104229 * (num(to_48747) - num(me_48745))); }) > 0.0)) && ({ double t104230 = std::fabs((num(f3_48784) - num(me_48745))); less(Value(t104230), add(Value(std::fabs((num(to_48747) - num(me_48745)))), NEAR3_48782), 0); })) && (t_48781 < 1.5))) {
(void)(to_48747 = me_48745);
}
continue;
}
}
if ((less(to_48747, me_48745, 1) ? (less(to_48747, Value(lo_48785), 2) || less(me_48745, hi_48786, 3)) : (less(to_48747, hi_48786, 3) || less(me_48745, Value(lo_48785), 2)))) {
continue;
}
if ((({ Value t104231 = get(o_48778, NM(2577), SITE(68745)); equal(t104231, ({ 0.0; undefined; })); }) || (t_48781 > 1.4))) {
{
Value h4_48787 = ({ const Value t104232[] = {T4_48743}; call(G.halfOf_674, undefined, t104232, uint32_t(1)); }); Value B12_48788 = made(SHAPE(1263), {Value((({ double t104234 = G.OURS_33; (t104234 + ({ double t104233 = G.LANE_32; (t104233 * Jmin(num(to_48747), num(me_48745))); })); }) - num(h4_48787))), add(Value(({ double t104236 = G.OURS_33; (t104236 + ({ double t104235 = G.LANE_32; (t104235 * Jmax(num(to_48747), num(me_48745))); })); })), h4_48787)}); Value r_48789 = ({ const Value t104237 = self; ({ const Value t104238[] = {o_48778, Value(t_48781), B12_48788, Value((t_48781 + 1.8)), Value(true)}; invoke(t104237, NM(1180), SITE(68746), t104238, uint32_t(5)); }); });
if (truthy(({ const Value t104239 = r_48789; !truthy(t104239) ? t104239 : Value(less(get(r_48789, NM(2605), SITE(68747)), Value(0.3), 1)); }))) {
continue;
}
}
}
(void)(to_48747 = Value((less(to_48747, me_48745, 1) ? Jmax(num(me_48745), lo_48785) : Jmin(num(me_48745), num(hi_48786)))));
}
}
}
}
}
for (Walk t104240(get(T4_48743, NM(168), SITE(68748))); t104240.next();) { Value o_48790 = t104240.now();
if (((less(get(o_48790, NM(96), SITE(68749)), Value(0.0), 1) && !truthy(get(o_48790, NM(502), SITE(68750)))) && ({ double t104243 = std::fabs((num(get(o_48790, NM(64), SITE(68751))) - num(s2_48740))); (t104243 < ({ double t104242 = (num(({ Value t104241 = get(o_48790, NM(11), SITE(68752)); add(t104241, get(T4_48743, NM(11), SITE(68753))); })) / 2.0); (t104242 + (less(get(o_48790, NM(64), SITE(68755)), s2_48740, 0) ? (1.4 + (Jmax(0.0, (num(get(o_48790, NM(150), SITE(68754))) - num(v_48741))) * 0.4)) : 0.5)); })); }))) {
{
Value NEAR3_48791 = ({ const Value t104244 = self; ({ const Value t104245[] = {o_48790}; invoke(t104244, NM(183), SITE(68756), t104245, uint32_t(1)); }); }); double d_48792 = (num(get(o_48790, NM(6), SITE(68757))) - num(me_48745));
if ((std::fabs(d_48792) < 0.02)) {
continue;
}
if (((d_48792 > 0.0) && ({ Value t104246 = to_48747; less(t104246, Value((num(get(o_48790, NM(6), SITE(68758))) - num(NEAR3_48791))), 1); }))) {
(void)(to_48747 = Value(({ Value t104248 = to_48747; Jmin(num(t104248), ({ double t104247 = (num(me_48745) - 0.1); Jmax(t104247, (num(get(o_48790, NM(6), SITE(68759))) - num(NEAR3_48791))); })); })));
} else {
if (((d_48792 < 0.0) && ({ Value t104249 = to_48747; less(t104249, add(get(o_48790, NM(6), SITE(68760)), NEAR3_48791), 0); }))) {
(void)(to_48747 = Value(({ Value t104251 = to_48747; Jmax(num(t104251), ({ Value t104250 = add(me_48745, Value(0.1)); Jmin(num(t104250), num(add(get(o_48790, NM(6), SITE(68761)), NEAR3_48791))); })); })));
}
}
}
}
}
Value x_48750 = Value(({ Value t104254 = ({ const Value t104252 = self; ({ const Value t104253[] = {to_48747, q2_48744}; invoke(t104252, NM(904), SITE(68762), t104253, uint32_t(2)); }); }); Jmax(num(t104254), Jmin(num(get(self, NM(498), SITE(68763))), (-0.15))); }));
{
Value e_48793 = ({ const Value t104255 = self; ({ const Value t104256[] = {Value(({ double t104261 = ({ double t104260 = (({ Value t104259 = ({ const Value t104257[] = {q2_48744}; call(G.farOf_43, undefined, t104257, uint32_t(1)); }); (num(t104259) - num(({ const Value t104258[] = {T4_48743}; call(G.halfOf_674, undefined, t104258, uint32_t(1)); }))); }) - 0.1); (t104260 - G.OURS_33); }); (t104261 / G.LANE_32); })), q2_48744}; invoke(t104255, NM(904), SITE(68764), t104256, uint32_t(2)); }); });
if ((less(x_48750, e_48793, 1) && less(x_48750, Value(0.3), 1))) {
(void)(x_48750 = e_48793);
}
}
if (!equal(({ const Value t104262 = self; ({ const Value t104263[] = {s2_48740, Value(Jmax(4.0, (num(v_48741) * 0.35)))}; invoke(t104262, NM(485), SITE(68765), t104263, uint32_t(2)); }); }), null)) {
(void)(x_48750 = Value((({ Value t104266 = get(T4_48743, NM(904), SITE(68768)); less(t104266, Value((num(get(q2_48744, NM(97), SITE(68769))) - 0.5)), 1); }) ? ({ Value t104264 = x_48750; Jmax(num(t104264), num(get(q2_48744, NM(97), SITE(68766)))); }) : ({ Value t104265 = x_48750; Jmin(num(t104265), Jmax(0.0, (num(get(q2_48744, NM(97), SITE(68767))) - 1.0))); }))));
}
return ({ const Value t104267 = x_48750; set(self, NM(2583), t104267, SITE(68770)); t104267; });
}
// flee 20677
Value w7297(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_48817 = c[0]; Value r_48818 = c[1]; Value t_48819 = c[2]; Value why_48820 = c[3]; Value how_48821 = c[4]; 
Value T4_48822 = get(self, NM(809), SITE(68847)); Value S37_48823 = get(self, NM(575), SITE(68848)); bool first3_48824 = ({ Value t104339 = get(o_48817, NM(2577), SITE(68849)); equal(t104339, ({ 0.0; undefined; })); });
if (truthy(get(r_48818, NM(291), SITE(68850)))) {
{
Value q2_48826 = get(r_48818, NM(291), SITE(68851)); Value was_48827 = get(q2_48826, NM(2577), SITE(68852));
(void)({ const Value t104340 = ({ 0.0; undefined; }); set(q2_48826, NM(1935), t104340, SITE(68853)); t104340; });
(void)({ const double t104341 = 0.0; set(q2_48826, NM(2575), Value(t104341), SITE(68854)); t104341; });
(void)({ const Value t104344 = ({ const Value t104342 = S37_48823; ({ const Value t104343[] = {q2_48826, get(r_48818, NM(484), SITE(68855))}; invoke(t104342, NM(1935), SITE(68856), t104343, uint32_t(2)); }); }); set(q2_48826, NM(2577), t104344, SITE(68857)); t104344; });
(void)({ const Value t104345 = get(T4_48822, NM(812), SITE(68858)); ({ const Value t104346[] = {q2_48826, get(q2_48826, NM(2577), SITE(68859)), Value(1.1), Value(true)}; invoke(t104345, NM(1935), SITE(68860), t104346, uint32_t(4)); }); });
if (truthy(({ const bool t104347 = equal(was_48827, ({ 0.0; undefined; })); t104347 ? Value(t104347) : get(r_48818, NM(1180), SITE(68861)); }))) {
{
({ const Value t104348 = get(self, NM(2180), SITE(68862)); const Value t104349 = (truthy(get(r_48818, NM(1180), SITE(68863))) ? TX(6206) : TX(6207)); const Value t104350 = element(t104348, t104349); const double t104351 = (num(t104350) + 1.0); put(t104348, t104349, Value(t104351)); t104351; });
(void)({ const Value t104352 = self; ({ const Value t104353[] = {q2_48826, Value(G.LONG_626), TX(6205), Value(0.15)}; invoke(t104352, NM(2015), SITE(68864), t104353, uint32_t(4)); }); });
}
}
if (truthy(get(r_48818, NM(1180), SITE(68865)))) {
(void)({ const Value t104354 = get(get(r_48818, NM(1180), SITE(68866)), NM(833), SITE(68867)); set(q2_48826, NM(833), t104354, SITE(68868)); t104354; });
}
(void)({ const Value t104355 = add(get(T4_48822, NM(105), SITE(68869)), Value(1.2)); set(q2_48826, NM(2617), t104355, SITE(68870)); t104355; });
(void)({ Value t104357; t104357 = ({ const Value t104358 = self; const Value t104359 = get(t104358, NM(1839), SITE(68871)); if (t104359.none()) goto L104356; ({ const Value t104360[] = {made(SHAPE(1268), {q2_48826, (truthy(get(r_48818, NM(1180), SITE(68872))) ? Value(9.0) : t_48819), ({ const Value t104361 = get(r_48818, NM(1180), SITE(68873)); truthy(t104361) ? t104361 : made(SHAPE(1269), {get(r_48818, NM(484), SITE(68874)), Value(false)}); }), (truthy(get(r_48818, NM(1180), SITE(68875))) ? TX(6206) : TX(6207))})}; call(t104359, t104358, t104360, uint32_t(1)); }); }); L104356: t104357; });
}
}
Value l_48825 = ({ const Value t104362 = S37_48823; ({ const Value t104363[] = {o_48817, get(r_48818, NM(88), SITE(68876))}; invoke(t104362, NM(1935), SITE(68877), t104363, uint32_t(2)); }); });
(void)({ const Value t104364 = ({ 0.0; undefined; }); set(o_48817, NM(1935), t104364, SITE(68878)); t104364; });
(void)({ const double t104365 = 0.0; set(o_48817, NM(2575), Value(t104365), SITE(68879)); t104365; });
(void)({ const Value t104366 = l_48825; set(o_48817, NM(2577), t104366, SITE(68880)); t104366; });
(void)({ const Value t104367 = get(r_48818, NM(833), SITE(68881)); set(o_48817, NM(2618), t104367, SITE(68882)); t104367; });
(void)({ const Value t104368 = (truthy(get(r_48818, NM(1252), SITE(68884))) ? get(r_48818, NM(88), SITE(68883)) : ({ 0.0; undefined; })); set(o_48817, NM(2614), t104368, SITE(68885)); t104368; });
(void)({ const Value t104369 = get(T4_48822, NM(812), SITE(68886)); ({ const Value t104370[] = {o_48817, l_48825, Value(Jmax(0.7, Jmin(3.0, num(add(t_48819, Value(0.5)))))), Value(true)}; invoke(t104369, NM(1935), SITE(68887), t104370, uint32_t(4)); }); });
if ((((!truthy(get(r_48818, NM(833), SITE(68888))) && (std::fabs((num(l_48825) - Jround(num(l_48825)))) < 0.2)) && less(l_48825, Value((-0.2)), 1)) && less(l_48825, Value((num(({ const Value t104371[] = {get(o_48817, NM(529), SITE(68889)), get(o_48817, NM(96), SITE(68890))}; call(G.lanesOf_44, undefined, t104371, uint32_t(2)); })) - 0.5)), 0))) {
{
(void)({ const double t104372 = Jround(num(l_48825)); set(o_48817, NM(498), Value(t104372), SITE(68891)); t104372; });
(void)({ const double t104373 = 0.0; set(o_48817, NM(2592), Value(t104373), SITE(68892)); t104373; });
}
}
(void)({ Value t104375; t104375 = ({ const Value t104376 = self; const Value t104377 = get(t104376, NM(1839), SITE(68893)); if (t104377.none()) goto L104374; ({ const Value t104378[] = {made(SHAPE(1268), {o_48817, t_48819, r_48818, why_48820})}; call(t104377, t104376, t104378, uint32_t(1)); }); }); L104374: t104375; });
if (!first3_48824) {
return undefined;
}
({ const Value t104379 = get(self, NM(2180), SITE(68894)); const Value t104380 = why_48820; const Value t104381 = element(t104379, t104380); const double t104382 = (num(t104381) + 1.0); put(t104379, t104380, Value(t104382)); t104382; });
(void)({ const double t104383 = 1.0; set(self, NM(2112), Value(t104383), SITE(68895)); t104383; });
(void)({ const Value t104384 = why_48820; set(self, NM(1252), t104384, SITE(68896)); t104384; });
if (!equal(how_48821, ({ 0.0; undefined; }))) {
(void)({ const Value t104385 = self; ({ const Value t104386[] = {o_48817, how_48821, TX(6205)}; invoke(t104385, NM(2015), SITE(68897), t104386, uint32_t(3)); }); });
}
return undefined;
}
// cheer 22327
Value w7418(const Call& c) { Globals& G = *now_; (void)c;     Value t_49429 = c[0]; 
return made(SHAPE(1300), {listed({Value(0.14), Value((0.5 + (0.04 * num(({ const Value t106346[] = {Value((num(t_49429) * 12.0))}; call(G.sin2_708, undefined, t106346, uint32_t(1)); })))))}), listed({Value((-0.1)), Value(0.5)}), Value((0.1 * num(({ const Value t106347[] = {({ const Value t106348[] = {Value((num(t_49429) * 7.0))}; call(G.sin2_708, undefined, t106348, uint32_t(1)); })}; call(G.abs_710, undefined, t106347, uint32_t(1)); }))))});
}
// function 23423
Value w7510(const Call& c) { (void)c;     Value x_49616 = c[0]; Value i_49617 = c[1]; 
return glue({TX(1625), x_49616, TX(6223), add(x_49616, Value(0.06)), TX(6224), Value((num(x_49616) - 0.03)), TX(190), Value((0.56 + (0.05 * double(i32(num(i_49617)) & i32(1.0))))), TX(1507), add(x_49616, Value(0.14)), TX(6224), add(x_49616, Value(0.09)), TX(6225)});
}
// constructor 27689
Value w7682(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_50258 = c[0]; 
(void)({ const Value t108246 = w_50258; set(self, NM(30), t108246, SITE(72321)); t108246; });
(void)({ const Value t108247 = Value(array()); set(self, NM(168), t108247, SITE(72322)); t108247; });
(void)({ const Value t108248 = null; set(self, NM(92), t108248, SITE(72323)); t108248; });
(void)({ const double t108249 = 0.0; set(self, NM(81), Value(t108249), SITE(72324)); t108249; });
(void)({ const double t108250 = 0.0; set(self, NM(97), Value(t108250), SITE(72325)); t108250; });
(void)({ const Value t108251 = null; set(self, NM(764), t108251, SITE(72326)); t108251; });
(void)({ const Value t108252 = null; set(self, NM(391), t108252, SITE(72327)); t108252; });
(void)({ const double t108253 = 0.0; set(self, NM(2006), Value(t108253), SITE(72328)); t108253; });
return self;
}
// function 27771
Value w7701(const Call& c) { (void)c;   const Value x_50310 = c.fn->held_()[0]; const Value len_50289 = c.fn->held_()[1]; const Value l_50295 = c.fn->held_()[2];  Value g_50311 = c[0]; 
return ({ const bool t108456 = (equal(get(g_50311, NM(498), SITE(72534)), TX(922)) && !truthy(get(g_50311, NM(908), SITE(72535)))); !t108456 ? Value(t108456) : ({ const bool t108455 = ({ double t108452 = std::fabs((num(get(g_50311, NM(894), SITE(72536))) - num(x_50310))); (t108452 < ((num(add(get(g_50311, NM(11), SITE(72537)), len_50289)) / 2.0) + 0.6)); }); t108455 ? Value(t108455) : ({ const Value t108453 = l_50295; ({ const Value t108454[] = {Value(function(w7702, "", 1, {x_50310}, 2))}; invoke(t108453, NM(8), SITE(72538), t108454, uint32_t(1)); }); }); }); });
}
// function 33064
static Sleeper g7839(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_50780 = c[0]; 
Value a2_50781 = ({ const Value t110796 = S37_50780; ({ const Value t110797[] = {TX(674), ({ const Value t110798 = S37_50780; ({ const Value t110799[] = {TX(35), TX(32)}; invoke(t110798, NM(899), SITE(74452), t110799, uint32_t(2)); }); })}; invoke(t110796, NM(900), SITE(74453), t110797, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t110800 = a2_50781; ({ const Value t110801[] = {get(S37_50780, NM(0), SITE(74454)), get(S37_50780, NM(88), SITE(74455))}; invoke(t110800, NM(898), SITE(74456), t110801, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t110802 = a2_50781; ({ const Value t110803[] = {TX(1105), ({ const Value t110804 = S37_50780; ({ const Value t110805[] = {Value(3.0), Value(5.0)}; invoke(t110804, NM(97), SITE(74457), t110805, uint32_t(2)); }); })}; invoke(t110802, NM(902), SITE(74458), t110803, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t110806 = a2_50781; ({ const Value t110807[] = {TX(676), Value(1.4)}; invoke(t110806, NM(902), SITE(74459), t110807, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t110808 = a2_50781; ({ const Value t110809[] = {Value((equal(get(a2_50781, NM(80), SITE(74460)), TX(35)) ? 1.0 : (-1.0)))}; invoke(t110808, NM(904), SITE(74461), t110809, uint32_t(1)); }); })});
co_return undefined;
}
Value w7839(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7839(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33248
static Sleeper g7860(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_50843 = c.fn->held_()[0]; const Value S37_50828 = c.fn->held_()[1];  
{ double i_50844 = 0.0;
for (; (i_50844 < 6.0); (i_50844 = (i_50844 + 1.0))) {
{
(void)(co_await Each{({ const Value t111218 = b_50843; ({ const Value t111219[] = {({ Value t111222 = get(b_50843, NM(0), SITE(74738)); add(t111222, ({ const Value t111220 = S37_50828; ({ const Value t111221[] = {Value((-0.8)), Value(0.8)}; invoke(t111220, NM(97), SITE(74739), t111221, uint32_t(2)); }); })); }), get(b_50843, NM(88), SITE(74740)), made(SHAPE(175), {Value(0.5)})}; invoke(t111218, NM(898), SITE(74741), t111219, uint32_t(3)); }); })});
(void)({ const double t111223 = 1.0; set(b_50843, NM(738), Value(t111223), SITE(74742)); t111223; });
(void)(co_await Each{({ const Value t111224 = S37_50828; ({ const Value t111225[] = {({ const Value t111226 = S37_50828; ({ const Value t111227[] = {Value(0.6), Value(2.0)}; invoke(t111226, NM(97), SITE(74743), t111227, uint32_t(2)); }); })}; invoke(t111224, NM(835), SITE(74744), t111225, uint32_t(1)); }); })});
(void)({ const double t111228 = 0.0; set(b_50843, NM(738), Value(t111228), SITE(74745)); t111228; });
(void)(co_await Each{({ const Value t111229 = S37_50828; ({ const Value t111230[] = {({ const Value t111231 = S37_50828; ({ const Value t111232[] = {Value(0.2), Value(1.0)}; invoke(t111231, NM(97), SITE(74746), t111232, uint32_t(2)); }); })}; invoke(t111229, NM(835), SITE(74747), t111230, uint32_t(1)); }); })});
}
} }
co_return undefined;
}
Value w7860(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7860(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// constructor 34231
Value w7904(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_50966 = c[0]; Value o_50967 = c[1]; Value x_50968 = c[2]; Value z_50969 = c[3]; 
(void)({ const Value t111868 = global(NM(2), SITE(75206)); ({ const Value t111869[] = {self, made(SHAPE(1353), {S37_50966, x_50968, z_50969, Value(1.0), TX(51), Value(0.0), Value(({ const Value t111870 = get(S37_50966, NM(852), SITE(75207)); const Value t111872 = get(t111870, NM(2661), SITE(75208)); const double t111873 = (num(t111872) + 1.0); set(t111870, NM(2661), Value(t111873), SITE(75209)); t111873; }))}), o_50967}; invoke(t111868, NM(406), SITE(75210), t111869, uint32_t(3)); }); });
return self;
}
// life 34234
Value w7905(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(575), SITE(75211)), NM(852), SITE(75212));
}
// function 34823
Value w7974(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_51203 = c[0]; 
return made(SHAPE(1374), {({ Value t112700 = get(get(self, NM(909), SITE(75921)), NM(64), SITE(75922)); add(t112700, get(a2_51203, NM(0), SITE(75923))); }), get(a2_51203, NM(88), SITE(75924)), a2_51203});
}
// fits 35047
Value w8007(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_51292 = c[0]; 
Value N8_51293 = get(self, NM(919), SITE(76250)); Value P14_51294 = get(self, NM(909), SITE(76251));
return ({ const Value t113035 = ({ const Value t113032 = ({ const Value t113028 = ({ const Value t113027 = ({ const Value t113026 = ({ const Value t113024 = ({ const Value t113021 = ({ const Value t113018 = ({ const Value t113015 = ({ const Value t113013 = ({ const bool t113010 = !truthy(get(p_51292, NM(880), SITE(76252))); t113010 ? Value(t113010) : ({ const Value t113008 = get(p_51292, NM(880), SITE(76253)); ({ const Value t113009[] = {get(N8_51293, NM(63), SITE(76254))}; invoke(t113008, NM(249), SITE(76255), t113009, uint32_t(1)); }); }); }); !truthy(t113013) ? t113013 : Value(((!truthy(get(p_51292, NM(929), SITE(76256))) || !truthy(({ const Value t113011 = get(p_51292, NM(929), SITE(76257)); ({ const Value t113012[] = {get(N8_51293, NM(63), SITE(76258))}; invoke(t113011, NM(249), SITE(76259), t113012, uint32_t(1)); }); }))) || equal(get(N8_51293, NM(63), SITE(76260)), TX(43)))); }); !truthy(t113015) ? t113015 : Value((!truthy(get(p_51292, NM(6), SITE(76261))) || ({ Value t113014 = get(p_51292, NM(6), SITE(76262)); equal(t113014, get(P14_51294, NM(9), SITE(76263))); }))); }); !truthy(t113018) ? t113018 : Value((({ Value t113016 = get(p_51292, NM(84), SITE(76264)); equal(t113016, ({ 0.0; undefined; })); }) || ({ Value t113017 = get(N8_51293, NM(84), SITE(76265)); less(t113017, get(p_51292, NM(84), SITE(76266)), 3); }))); }); !truthy(t113021) ? t113021 : Value((({ Value t113019 = get(p_51292, NM(886), SITE(76267)); equal(t113019, ({ 0.0; undefined; })); }) || ({ Value t113020 = get(N8_51293, NM(84), SITE(76268)); less(t113020, get(p_51292, NM(886), SITE(76269)), 2); }))); }); !truthy(t113024) ? t113024 : Value((({ Value t113022 = get(p_51292, NM(189), SITE(76270)); equal(t113022, ({ 0.0; undefined; })); }) || ({ bool t113023 = less(get(N8_51293, NM(189), SITE(76271)), Value(0.5), 1); equal(Value(t113023), get(p_51292, NM(189), SITE(76272))); }))); }); !truthy(t113026) ? t113026 : ({ const bool t113025 = (less(get(N8_51293, NM(83), SITE(76273)), Value(0.12), 0) && !truthy(get(N8_51293, NM(209), SITE(76274)))); t113025 ? Value(t113025) : get(p_51292, NM(468), SITE(76275)); }); }); !truthy(t113027) ? t113027 : Value((!equal(get(p_51292, NM(468), SITE(76276)), TX(817)) || less(get(N8_51293, NM(83), SITE(76277)), Value(0.12), 3))); }); !truthy(t113028) ? t113028 : Value(!(less(get(N8_51293, NM(1162), SITE(76278)), Value(0.3), 1) && !equal(get(p_51292, NM(108), SITE(76279)), Value(0.0)))); }); !truthy(t113032) ? t113032 : ({ const bool t113031 = !truthy(get(p_51292, NM(887), SITE(76280))); t113031 ? Value(t113031) : ({ const Value t113029 = p_51292; ({ const Value t113030[] = {N8_51293, P14_51294}; invoke(t113029, NM(887), SITE(76281), t113030, uint32_t(2)); }); }); }); }); !truthy(t113035) ? t113035 : ({ const bool t113034 = !equal(get(N8_51293, NM(63), SITE(76282)), TX(43)); t113034 ? Value(t113034) : ({ const Value t113033[] = {p_51292, N8_51293}; call(G.moonFits_995, undefined, t113033, uint32_t(2)); }); }); });
}
// kite 35706
Value w8130(const Call& c) { Globals& G = *now_; (void)c;     Value K_51985 = c[0]; Value a2_51986 = c[1]; Value x_51987 = c[2]; Value y_51988 = c[3]; Value m3_51989 = c[4]; Value t_51990 = c[5]; Value line8_51991 = c[6]; 
Value P14_51992 = ({ const Value t114169[] = {K_51985, a2_51986, x_51987, y_51988, m3_51989, line8_51991}; call(G.pen2_1045, undefined, t114169, uint32_t(6)); }); double s2_51993 = std::sin((num(get(K_51985, NM(105), SITE(77025))) * 1.4)); double X_51994 = (2.6 + (0.5 * s2_51993)); double Y_51995 = (4.2 + (0.3 * std::cos((num(get(K_51985, NM(105), SITE(77026))) * 1.9))));
(void)({ const Value t114170 = P14_51992; ({ const Value t114171[] = {listed({listed({Value(0.0), Value(1.3)}), listed({Value(X_51994), Value(Y_51995)})}), ({ const Value t114172 = K_51985; ({ const Value t114173[] = {listed({Value(230.0), Value(230.0), Value(225.0)}), Value(0.5)}; invoke(t114172, NM(198), SITE(77027), t114173, uint32_t(2)); }); }), Value(0.008)}; invoke(t114170, NM(204), SITE(77028), t114171, uint32_t(3)); }); });
(void)({ const Value t114174 = P14_51992; ({ const Value t114175[] = {listed({listed({Value(X_51994), Value((Y_51995 + 0.45))}), listed({Value((X_51994 + 0.3)), Value(Y_51995)}), listed({Value(X_51994), Value((Y_51995 - 0.5))}), listed({Value((X_51994 - 0.3)), Value(Y_51995)})}), ({ const Value t114176[] = {TX(828)}; call(t_51990, undefined, t114176, uint32_t(1)); })}; invoke(t114174, NM(250), SITE(77029), t114175, uint32_t(2)); }); });
(void)({ const Value t114177 = P14_51992; ({ const Value t114178[] = {listed({listed({Value(X_51994), Value((Y_51995 - 0.5))}), listed({Value(((X_51994 - 0.25) + (0.1 * s2_51993))), Value((Y_51995 - 0.95))}), listed({Value((X_51994 - 0.1)), Value((Y_51995 - 1.4))})}), ({ const Value t114179[] = {TX(378)}; call(t_51990, undefined, t114179, uint32_t(1)); })}; invoke(t114177, NM(204), SITE(77030), t114178, uint32_t(2)); }); });
return undefined;
}
// function 37042
Value w8184(const Call& c) { (void)c;   const Value q2_52297 = c.fn->held_()[0]; const Value a2_52302 = c.fn->held_()[1]; const Value b_52303 = c.fn->held_()[2]; const Value K_52281 = c.fn->held_()[3]; const double T4_52308 = num(c.fn->held_()[4]);  Value x_52311 = c[0]; Value y_52312 = c[1]; 
return Value(({ double t115171 = f8183(x_52311, q2_52297, a2_52302, b_52303, K_52281, T4_52308); (t115171 - f8183(y_52312, q2_52297, a2_52302, b_52303, K_52281, T4_52308)); }));
}
// nums 38872
Value w8254(const Call& c) { (void)c;     Value t_52614 = c[0]; 
return ({ const Value t115723 = ({ const Value t115722 = ({ const Value t115720 = t_52614; ({ const Value t115721[] = {regex(TX(1388), "g")}; invoke(t115720, NM(1026), SITE(78155), t115721, uint32_t(1)); }); }); truthy(t115722) ? t115722 : Value(array()); }); ({ const Value t115724[] = {Value(function(w8255, "", 1, {}, 2))}; invoke(t115723, NM(41), SITE(78156), t115724, uint32_t(1)); }); });
}
// hung 43205
Value w8306(const Call& c) { Globals& G = *now_; (void)c;      
return G.hung_1411;
}
// mouth 43638
Value w8454(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value N8_53101 = c[0]; Value S03_53102 = c[1]; Value line8_53103 = c[2]; Value area5_53104 = c[3]; 
Value w_53105 = get(self, NM(30), SITE(78644));
for (Walk t116707(get(N8_53101, NM(924), SITE(78645))); t116707.next();) { Value i_53106 = t116707.now();
for (Walk t116708(listed({Value((-1.0)), Value(1.0)})); t116708.next();) { Value d_53107 = t116708.now();
{
Value e_53108 = ({ Value t116709 = get(i_53106, NM(64), SITE(78646)); add(t116709, Value((num(d_53107) * num(get(G.STOP_553, NM(80), SITE(78647)))))); }); Value a2_53109 = ({ const Value t116710[] = {e_53108, Value((num(e_53108) - (num(d_53107) * 46.0)))}; call(G.min9_1187, undefined, t116710, uint32_t(2)); }); Value b_53110 = ({ const Value t116711[] = {e_53108, Value((num(e_53108) - (num(d_53107) * 46.0)))}; call(G.max9_1188, undefined, t116711, uint32_t(2)); });
if ((less(b_53110, S03_53102, 0) || less(a2_53109, add(S03_53102, Value(G.CELL7_1181)), 3))) {
continue;
}
Value p_53111 = Value(array());
{ Value X_53112 = ({ const Value t116713[] = {a2_53109, S03_53102}; call(G.max9_1188, undefined, t116713, uint32_t(2)); });
for (; ({ Value t116715 = X_53112; less(t116715, add(({ const Value t116714[] = {b_53110, add(S03_53102, Value(G.CELL7_1181))}; call(G.min9_1187, undefined, t116714, uint32_t(2)); }), Value(0.01)), 2); }); (void)(X_53112 = add(X_53112, Value(5.0)))) {
(void)({ const Value t116716 = p_53111; ({ const Value t116717[] = {listed({X_53112, Value((({ Value t116721 = ({ const Value t116718[] = {({ const Value t116719 = w_53105; ({ const Value t116720[] = {X_53112}; invoke(t116719, NM(98), SITE(78648), t116720, uint32_t(1)); }); })}; call(G.nearOf_42, undefined, t116718, uint32_t(1)); }); (num(t116721) - G.OURS_33); }) + 0.1))})}; invoke(t116716, NM(5), SITE(78649), t116717, uint32_t(1)); }); });
} }
(void)({ const Value t116722[] = {p_53111, Value(0.07), Value(0.5)}; call(line8_53103, undefined, t116722, uint32_t(3)); });
for (Walk t116723(listed({Value((-G.TRACK_60)), Value(G.TRACK_60)})); t116723.next();) { Value u_53113 = t116723.now();
for (Walk t116724(listed({Value(0.0), Value(0.55)})); t116724.next();) { Value v_53114 = t116724.now();
{
Value q2_53115 = Value(array());
{ Value X_53116 = ({ const Value t116726[] = {Value((num(a2_53109) - 24.0)), S03_53102}; call(G.max9_1188, undefined, t116726, uint32_t(2)); });
for (; ({ Value t116728 = X_53116; less(t116728, add(({ const Value t116727[] = {add(b_53110, Value(24.0)), add(S03_53102, Value(G.CELL7_1181))}; call(G.min9_1187, undefined, t116727, uint32_t(2)); }), Value(0.01)), 2); }); (void)(X_53116 = add(X_53116, Value(5.0)))) {
{
double o_53117 = (num(u_53113) - ({ Value t116732 = ({ const Value t116729[] = {Value(({ double t116731 = ({ Value t116730 = X_53116; (num(t116730) - ((num(v_53114) * 12.0) * num(d_53107))); }); (t116731 - num(get(i_53106, NM(64), SITE(78650)))); }))}; call(G.slip_554, undefined, t116729, uint32_t(1)); }); (num(t116732) * num(get(G.STOP_553, NM(833), SITE(78651)))); }));
if (((o_53117 > (({ Value t116736 = ({ const Value t116733[] = {({ const Value t116734 = w_53105; ({ const Value t116735[] = {X_53116}; invoke(t116734, NM(98), SITE(78652), t116735, uint32_t(1)); }); })}; call(G.nearOf_42, undefined, t116733, uint32_t(1)); }); (num(t116736) - G.OURS_33); }) + 0.15)) && less(({ const Value t116737[] = {Value(({ double t116739 = ({ Value t116738 = X_53116; (num(t116738) - ((num(v_53114) * 12.0) * num(d_53107))); }); (t116739 - num(get(i_53106, NM(64), SITE(78653)))); }))}; call(G.slip_554, undefined, t116737, uint32_t(1)); }), Value(0.0005), 1))) {
(void)({ const Value t116740 = q2_53115; ({ const Value t116741[] = {listed({X_53116, Value(o_53117)})}; invoke(t116740, NM(5), SITE(78654), t116741, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t116742[] = {q2_53115, Value(0.34), Value(0.9), made(SHAPE(1431), {Value(1.0)})}; call(line8_53103, undefined, t116742, uint32_t(4)); });
}
}
}
}
}
}
return undefined;
}
// cells 43781
Value w8481(const Call& c) { Globals& G = *now_; (void)c;     Value P14_53247 = c[0]; Value seed2_53248 = c[1]; 
Value g_53249 = ({ const Value t116949[] = {Value(((num(P14_53247) * num(P14_53247)) * 2.0))}; construct(global(NM(490), SITE(78715)), t116949, uint32_t(1)); });
{ double i_53250 = 0.0;
for (; ({ double t116951 = i_53250; (t116951 < ((num(P14_53247) * num(P14_53247)) * 2.0)); }); (i_53250 = (i_53250 + 1.0))) {
(void)({ double t116954 = i_53250; ({ const Value t116953 = ({ const Value t116952[] = {seed2_53248, P14_53247, Value(i_53250)}; call(G.hash_29, undefined, t116952, uint32_t(3)); }); put(g_53249, Value(t116954), t116953); t116953; }); });
} }
return Value(function(w8482, "", 2, {P14_53247, g_53249}, 2));
}
// tileRow 43819
Value w8483(const Call& c) { Globals& G = *now_; (void)c;      
if (!truthy(G.G4_1212)) {
(void)({ const Value t116963 = ({ Value t116962 = G.going_1216; if (!truthy(t116962)) { t116962 = call(G.tiles_5625, undefined, nullptr, uint32_t(0)); G.going_1216 = t116962; } t116962; }); invoke(t116963, NM(474), SITE(78716), nullptr, uint32_t(0)); });
}
return undefined;
}
// fog 44290
Value w8519(const Call& c) { Globals& G = *now_; (void)c;     Value W8_53643 = c[0]; Value seed2_53644 = c[1]; Value ph_53645 = c[2]; 
Value s2_53646 = ({ const Value t117481[] = {seed2_53644, Value(5.0)}; call(G.hash_29, undefined, t117481, uint32_t(2)); }); Value s22_53647 = ({ const Value t117482[] = {seed2_53644, Value(6.0)}; call(G.hash_29, undefined, t117482, uint32_t(2)); });
return Value(function(w8520, "", 2, {s2_53646, ph_53645, s22_53647, W8_53643}, 2));
}
// ducks 46975
Value w8682(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_54538 = c[0]; Value q2_54539 = c[1]; 
if (less(({ const Value t120265[] = {get(get(self, NM(30), SITE(81068)), NM(86), SITE(81069)), Value(1350.0), Value(Jround(num(get(q2_54539, NM(64), SITE(81070)))))}; call(G.hash_29, undefined, t120265, uint32_t(3)); }), Value(0.4), 1)) {
return undefined;
}
const Value t120266 = K_54538; needObject(t120266); Value c2_54540 = get(t120266, NM(110), SITE(81071)); Value time_54541 = get(t120266, NM(105), SITE(81072)); double z_54542 = 33.4; double m3_54543 = ({ Value t120267 = get(K_54538, NM(166), SITE(81073)); (num(t120267) / num(add(Value(z_54542), get(K_54538, NM(257), SITE(81074))))); }); double W8_54544 = ({ Value t120268 = get(q2_54539, NM(484), SITE(81075)); (num(t120268) - num(get(q2_54539, NM(80), SITE(81076)))); }); double A3_54545 = ({ Value t120271 = ({ const Value t120269[] = {Value(W8_54544), Value(14.0), Value(24.0)}; call(G.ease_28, undefined, t120269, uint32_t(3)); }); (num(t120271) * num(({ const Value t120270[] = {get(get(get(get(self, NM(30), SITE(81077)), NM(389), SITE(81078)), NM(342), SITE(81079)), NM(220), SITE(81080)), Value(3.0), Value(8.0)}; call(G.ease_28, undefined, t120270, uint32_t(3)); }))); });
if ((A3_54545 < 0.02)) {
return undefined;
}
Value was_54546 = get(c2_54540, NM(163), SITE(81081));
(void)({ const double t120272 = (num(was_54546) * A3_54545); set(c2_54540, NM(163), Value(t120272), SITE(81082)); t120272; });
double T4_54547 = (W8_54544 / 0.55); double u_54548 = Jmod(num(({ double t120274 = (num(time_54541) / T4_54547); add(Value(t120274), ({ const Value t120273[] = {Value(double(i32(num(get(q2_54539, NM(64), SITE(81083)))) | i32(0.0))), Value(5.0)}; call(G.hash_29, undefined, t120273, uint32_t(2)); })); })), 2.0); double dir_54549 = ((u_54548 < 1.0) ? 1.0 : (-1.0)); Value X_54550 = add(add(get(q2_54539, NM(80), SITE(81084)), Value(5.0)), Value(((W8_54544 - 10.0) * ((u_54548 < 1.0) ? u_54548 : (2.0 - u_54548)))));
(void)({ const Value t120275 = get(K_54538, NM(205), SITE(81085)); set(c2_54540, NM(140), t120275, SITE(81086)); t120275; });
(void)({ const Value t120277 = ({ const Value t120276 = TX(72); set(c2_54540, NM(139), t120276, SITE(81087)); t120276; }); set(c2_54540, NM(138), t120277, SITE(81088)); t120277; });
{ double i_54551 = 0.0;
for (; (i_54551 < 6.0); (i_54551 = (i_54551 + 1.0))) {
{
double k_54552 = (truthy(i_54551) ? 0.5 : 1.0); Value x_54553 = ({ const Value t120279 = K_54538; ({ const Value t120280[] = {Value((num(X_54550) - (dir_54549 * (truthy(i_54551) ? (0.7 + (i_54551 * 0.62)) : 0.0)))), Value(z_54542)}; invoke(t120279, NM(268), SITE(81089), t120280, uint32_t(2)); }); }); Value y_54554 = ({ Value t120284 = ({ const Value t120281 = K_54538; ({ const Value t120282[] = {get(q2_54539, NM(38), SITE(81090)), Value(z_54542)}; invoke(t120281, NM(269), SITE(81091), t120282, uint32_t(2)); }); }); add(t120284, Value((0.5 * std::sin(({ double t120283 = (num(time_54541) * 2.4); (t120283 + i_54551); }))))); });
if ((less(x_54553, Value((num(get(get(K_54538, NM(212), SITE(81092)), NM(0), SITE(81093))) - 10.0)), 0) || less(x_54553, add(get(K_54538, NM(272), SITE(81094)), Value(10.0)), 1))) {
continue;
}
(void)({ const Value t120285 = c2_54540; invoke(t120285, NM(54), SITE(81095), nullptr, uint32_t(0)); });
(void)({ const Value t120286 = c2_54540; ({ const Value t120287[] = {x_54553, y_54554}; invoke(t120286, NM(165), SITE(81096), t120287, uint32_t(2)); }); });
(void)({ const Value t120288 = c2_54540; ({ const Value t120289[] = {Value((((dir_54549 * m3_54543) * k_54552) * 1.35)), Value((((-m3_54543) * k_54552) * 1.35))}; invoke(t120288, NM(137), SITE(81097), t120289, uint32_t(2)); }); });
(void)({ const double t120290 = ((0.7 / m3_54543) / k_54552); set(c2_54540, NM(144), Value(t120290), SITE(81098)); t120290; });
(void)({ const Value t120293 = ({ const Value t120291 = self; ({ const Value t120292[] = {K_54538, Value(z_54542), (truthy(i_54551) ? listed({Value(206.0), Value(178.0), Value(84.0)}) : listed({Value(122.0), Value(92.0), Value(62.0)}))}; invoke(t120291, NM(237), SITE(81099), t120292, uint32_t(3)); }); }); set(c2_54540, NM(49), t120293, SITE(81100)); t120293; });
(void)({ const Value t120294 = c2_54540; invoke(t120294, NM(141), SITE(81101), nullptr, uint32_t(0)); });
(void)({ const Value t120295 = c2_54540; ({ const Value t120296[] = {Value((-0.32)), Value(0.16)}; invoke(t120295, NM(148), SITE(81102), t120296, uint32_t(2)); }); });
(void)({ const Value t120297 = c2_54540; ({ const Value t120298[] = {Value((-0.2)), Value((-0.02)), Value(0.06), Value(0.0)}; invoke(t120297, NM(329), SITE(81103), t120298, uint32_t(4)); }); });
(void)({ const Value t120299 = c2_54540; ({ const Value t120300[] = {Value(0.24), Value(0.02), Value(0.22), Value(0.16)}; invoke(t120299, NM(329), SITE(81104), t120300, uint32_t(4)); }); });
(void)({ const Value t120301 = c2_54540; ({ const Value t120302[] = {Value(0.2), Value(0.3)}; invoke(t120301, NM(147), SITE(81105), t120302, uint32_t(2)); }); });
(void)({ const Value t120303 = c2_54540; ({ const Value t120304[] = {Value(0.3), Value(0.42), Value(0.18), Value(0.46)}; invoke(t120303, NM(329), SITE(81106), t120304, uint32_t(4)); }); });
(void)({ const Value t120305 = c2_54540; ({ const Value t120306[] = {Value(0.06), Value(0.46), Value(0.08), Value(0.32)}; invoke(t120305, NM(329), SITE(81107), t120306, uint32_t(4)); }); });
(void)({ const Value t120307 = c2_54540; ({ const Value t120308[] = {Value(0.06), Value(0.2)}; invoke(t120307, NM(147), SITE(81108), t120308, uint32_t(2)); }); });
(void)({ const Value t120309 = c2_54540; ({ const Value t120310[] = {Value((-0.1)), Value(0.22), Value((-0.32)), Value(0.16)}; invoke(t120309, NM(329), SITE(81109), t120310, uint32_t(4)); }); });
(void)({ const Value t120311 = c2_54540; invoke(t120311, NM(146), SITE(81110), nullptr, uint32_t(0)); });
(void)({ const Value t120312 = c2_54540; invoke(t120312, NM(143), SITE(81111), nullptr, uint32_t(0)); });
(void)({ const Value t120313 = c2_54540; invoke(t120313, NM(145), SITE(81112), nullptr, uint32_t(0)); });
(void)({ const Value t120316 = ({ const Value t120314 = self; ({ const Value t120315[] = {K_54538, Value(z_54542), listed({Value(214.0), Value(150.0), Value(50.0)})}; invoke(t120314, NM(237), SITE(81113), t120315, uint32_t(3)); }); }); set(c2_54540, NM(49), t120316, SITE(81114)); t120316; });
(void)({ const Value t120317 = c2_54540; invoke(t120317, NM(141), SITE(81115), nullptr, uint32_t(0)); });
(void)({ const Value t120318 = c2_54540; ({ const Value t120319[] = {Value(0.23), Value(0.42)}; invoke(t120318, NM(148), SITE(81116), t120319, uint32_t(2)); }); });
(void)({ const Value t120320 = c2_54540; ({ const Value t120321[] = {Value(0.37), Value(0.38)}; invoke(t120320, NM(147), SITE(81117), t120321, uint32_t(2)); }); });
(void)({ const Value t120322 = c2_54540; ({ const Value t120323[] = {Value(0.23), Value(0.36)}; invoke(t120322, NM(147), SITE(81118), t120323, uint32_t(2)); }); });
(void)({ const Value t120324 = c2_54540; invoke(t120324, NM(143), SITE(81119), nullptr, uint32_t(0)); });
(void)({ const Value t120325 = c2_54540; invoke(t120325, NM(61), SITE(81120), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t120326 = was_54546; set(c2_54540, NM(163), t120326, SITE(81121)); t120326; });
return undefined;
}
// e 48132
Value w8775(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_55556 = c[0]; Value b_55557 = c[1]; Value r_55558 = c[2]; Value q2_55559 = c[3]; Value f3_55560 = c[4]; Value t122061 = c[5]; if (t122061.undef()) t122061 = Value(1.0); Value s2_55561 = t122061; Value lw_55562 = c[6]; 
Value x_55563 = get(self, NM(0), SITE(82566));
(void)({ const Value t122062 = x_55563; invoke(t122062, NM(141), SITE(82567), nullptr, uint32_t(0)); });
(void)({ const Value t122063 = x_55563; ({ const Value t122064[] = {a2_55556, b_55557, r_55558, q2_55559, Value(0.0), Value(0.0), Value(G.TAU27_1327)}; invoke(t122063, NM(142), SITE(82568), t122064, uint32_t(7)); }); });
if (truthy(f3_55560)) {
{
(void)({ const Value t122065 = f3_55560; set(x_55563, NM(49), t122065, SITE(82569)); t122065; });
(void)({ const Value t122066 = x_55563; invoke(t122066, NM(143), SITE(82570), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t122067 = self; ({ const Value t122068[] = {s2_55561, lw_55562}; invoke(t122067, NM(205), SITE(82571), t122068, uint32_t(2)); }); });
return undefined;
}
// things 48859
Value w8868(const Call& c) { (void)c;      
return Value(array());
}
// function 49089
Value w8900(const Call& c) { (void)c;   const double L2_55968 = num(c.fn->held_()[0]); const Value R3_55966 = c.fn->held_()[1]; const bool late_55969 = truthy(c.fn->held_()[2]);  Value p2_55974 = c[0]; 
{ double a2_55975 = (-0.3);
for (; (a2_55975 < (L2_55968 + 0.4)); (void)(a2_55975 = (a2_55975 + 0.55))) {
(void)({ const Value t123185 = p2_55974; ({ const Value t123186[] = {Value(a2_55975), Value((0.12 + (num(call(R3_55966, undefined, nullptr, uint32_t(0))) * 0.18))), Value(0.42), f8899(TX(6704), TX(6705), late_55969), Value(0.0)}; invoke(t123185, NM(94), SITE(83207), t123186, uint32_t(5)); }); });
} }
(void)({ const Value t123187 = p2_55974; ({ const Value t123188[] = {Value(0.0), Value(0.0), Value(L2_55968), Value(0.2), f8899(TX(6706), TX(6707), late_55969), Value(0.0)}; invoke(t123187, NM(108), SITE(83208), t123188, uint32_t(6)); }); });
for (Walk t123189(listed({listed({Value(0.5), TX(6708), TX(6709)}), listed({Value(1.35), TX(1720), TX(26)}), listed({Value(2.2), TX(4347), TX(6710)})})); t123189.next();) { const Value t123190 = listOf(t123189.now()); Value a2_55976 = element(t123190, 0.0); Value c2_55977 = element(t123190, 1.0); Value t_55978 = element(t123190, 2.0);
(void)({ const Value t123191 = p2_55974; ({ const Value t123192[] = {a2_55976, Value(0.18), Value(function(w8901, "", 1, {c2_55977, t_55978, Value(late_55969)}, 2))}; invoke(t123191, NM(410), SITE(83209), t123192, uint32_t(3)); }); });
}
(void)({ const Value t123193 = p2_55974; ({ const Value t123194[] = {Value((L2_55968 * 0.56)), Value(0.2), Value(function(w8902, "", 1, {Value(late_55969)}, 2))}; invoke(t123193, NM(410), SITE(83210), t123194, uint32_t(3)); }); });
(void)({ const Value t123195 = p2_55974; ({ const Value t123196[] = {Value((L2_55968 - 0.75)), Value(0.2), Value(function(w8903, "", 1, {}, 2))}; invoke(t123195, NM(410), SITE(83211), t123196, uint32_t(3)); }); });
{ double a2_55982 = 0.0;
for (; (a2_55982 < L2_55968); (void)(a2_55982 = (a2_55982 + 0.28))) {
{
Value c2_55983 = ({ Value t123198 = listed({TX(6708), TX(6607), TX(4347)}); element(t123198, Jmod(Jround((a2_55982 / 0.28)), 3.0)); });
(void)({ const Value t123199 = p2_55974; ({ const Value t123200[] = {listed({listed({Value(a2_55982), Value((1.52 + (0.05 * std::sin((a2_55982 * 2.0)))))}), listed({Value((a2_55982 + 0.16)), Value((1.52 + (0.05 * std::sin((a2_55982 * 2.0)))))}), listed({Value((a2_55982 + 0.08)), Value((1.38 + (0.05 * std::sin((a2_55982 * 2.0)))))})}), f8899(c2_55983, TX(6711), late_55969), Value(0.0)}; invoke(t123199, NM(584), SITE(83212), t123200, uint32_t(3)); }); });
}
} }
return undefined;
}
// baseOf 49891
Value w8950(const Call& c) { Globals& G = *now_; (void)c;     Value K_56235 = c[0]; Value a2_56236 = c[1]; Value b_56237 = c[2]; 
Value l_56238 = ({ const Value t123691 = ({ const Value t123690[] = {get(K_56235, NM(101), SITE(83578))}; call(G.ageOf_1206, undefined, t123690, uint32_t(1)); }); ({ const Value t123692[] = {a2_56236, b_56237}; invoke(t123691, NM(330), SITE(83579), t123692, uint32_t(2)); }); }); Value q2_56239 = ({ const Value t123693 = l_56238; ({ const Value t123694[] = {Value(function(w8951, "", 2, {}, 2))}; invoke(t123693, NM(478), SITE(83580), t123694, uint32_t(1)); }); });
(void)({ Value t123696 = G.R0_1455; ({ const Value t123695 = get(q2_56239, NM(117), SITE(83581)); set(t123696, NM(117), t123695, SITE(83582)); t123695; }); });
return ({ const Value t123697[] = {K_56235, get(get(q2_56239, NM(117), SITE(83583)), NM(263), SITE(83584))}; call(G.tarCol_1451, undefined, t123697, uint32_t(2)); });
}
// near4 50470
Value w8963(const Call& c) { Globals& G = *now_; (void)c;     Value X_56287 = c[0]; Value x_56288 = c[1]; Value w_56289 = c[2]; 
Value n3_56290 = lengthOf(X_56287, SITE(83601));
(void)(x_56288 = ({ const Value t123742[] = {x_56288, element(X_56287, 0.0), element(X_56287, (num(n3_56290) - 1.0))}; call(G.clamp_25, undefined, t123742, uint32_t(3)); }));
double i_56291 = 0.0;
while ((({ double t123743 = i_56291; (t123743 < (num(n3_56290) - 2.0)); }) && ({ Value t123744 = x_56288; less(t123744, element(X_56287, (i_56291 + 1.0)), 1); }))) {
(i_56291 = (i_56291 + 1.0));
}
double h4_56292 = ({ Value t123745 = element(X_56287, (i_56291 + 1.0)); (num(t123745) - num(element(X_56287, i_56291))); }); double t_56293 = (({ Value t123746 = x_56288; (num(t123746) - num(element(X_56287, i_56291))); }) / h4_56292); double t2_56294 = (t_56293 * t_56293); double t3_56295 = (t2_56294 * t_56293); double a2_56296 = (((2.0 * t3_56295) - (3.0 * t2_56294)) + 1.0); double b_56297 = ((t3_56295 - (2.0 * t2_56294)) + t_56293); double c2_56298 = (((-2.0) * t3_56295) + (3.0 * t2_56294)); double d_56299 = (t3_56295 - t2_56294);
(void)({ const double t123748 = ({ const double t123747 = 0.0; put(w_56289, Value(3.0), Value(t123747)); t123747; }); put(w_56289, Value(0.0), Value(t123748)); t123748; });
(void)({ const double t123749 = a2_56296; put(w_56289, Value(1.0), Value(t123749)); t123749; });
(void)({ const double t123750 = c2_56298; put(w_56289, Value(2.0), Value(t123750)); t123750; });
double p_56300 = ((i_56291 > 0.0) ? (h4_56292 / ({ Value t123751 = element(X_56287, (i_56291 + 1.0)); (num(t123751) - num(element(X_56287, (i_56291 - 1.0)))); })) : 0.0); double q2_56301 = (({ double t123753 = i_56291; (t123753 < (num(n3_56290) - 2.0)); }) ? (h4_56292 / ({ Value t123752 = element(X_56287, (i_56291 + 2.0)); (num(t123752) - num(element(X_56287, i_56291))); })) : 0.0);
if (truthy(p_56300)) {
{
(void)({ const Value t123754 = w_56289; const Value t123755 = Value(0.0); const Value t123756 = element(t123754, t123755); const double t123757 = (num(t123756) - (b_56297 * p_56300)); put(t123754, t123755, Value(t123757)); t123757; });
(void)({ const Value t123758 = w_56289; const Value t123759 = Value(2.0); const Value t123760 = element(t123758, t123759); const Value t123761 = add(t123760, Value((b_56297 * p_56300))); put(t123758, t123759, t123761); t123761; });
}
} else {
{
(void)({ const Value t123762 = w_56289; const Value t123763 = Value(1.0); const Value t123764 = element(t123762, t123763); const double t123765 = (num(t123764) - b_56297); put(t123762, t123763, Value(t123765)); t123765; });
(void)({ const Value t123766 = w_56289; const Value t123767 = Value(2.0); const Value t123768 = element(t123766, t123767); const Value t123769 = add(t123768, Value(b_56297)); put(t123766, t123767, t123769); t123769; });
}
}
if (truthy(q2_56301)) {
{
(void)({ const Value t123770 = w_56289; const Value t123771 = Value(1.0); const Value t123772 = element(t123770, t123771); const double t123773 = (num(t123772) - (d_56299 * q2_56301)); put(t123770, t123771, Value(t123773)); t123773; });
(void)({ const Value t123774 = w_56289; const Value t123775 = Value(3.0); const Value t123776 = element(t123774, t123775); const Value t123777 = add(t123776, Value((d_56299 * q2_56301))); put(t123774, t123775, t123777); t123777; });
}
} else {
{
(void)({ const Value t123778 = w_56289; const Value t123779 = Value(1.0); const Value t123780 = element(t123778, t123779); const double t123781 = (num(t123780) - d_56299); put(t123778, t123779, Value(t123781)); t123781; });
(void)({ const Value t123782 = w_56289; const Value t123783 = Value(2.0); const Value t123784 = element(t123782, t123783); const Value t123785 = add(t123784, Value(d_56299)); put(t123782, t123783, t123785); t123785; });
}
}
return Value(i_56291);
}
// function 50546
Value w8970(const Call& c) { (void)c;     Value r_56329 = c[0]; 
return element(r_56329, 0.0);
}
// lerp3 50851
Value w8975(const Call& c) { (void)c;     Value a2_56338 = c[0]; Value b_56339 = c[1]; Value t_56340 = c[2]; 
return listed({({ Value t123856 = element(a2_56338, 0.0); add(t123856, Value((({ Value t123855 = element(b_56339, 0.0); (num(t123855) - num(element(a2_56338, 0.0))); }) * num(t_56340)))); }), ({ Value t123858 = element(a2_56338, 1.0); add(t123858, Value((({ Value t123857 = element(b_56339, 1.0); (num(t123857) - num(element(a2_56338, 1.0))); }) * num(t_56340)))); }), ({ Value t123860 = element(a2_56338, 2.0); add(t123860, Value((({ Value t123859 = element(b_56339, 2.0); (num(t123859) - num(element(a2_56338, 2.0))); }) * num(t_56340)))); })});
}
// at14 51634
Value f9033(double i_56641, double d_56642, double n3_56638, double w_56639, Value s2_56635) { Globals& G = *now_; 
double u_56643 = (i_56641 / n3_56638); double y_56644 = (0.055 + (0.93 * Jpow(u_56643, 0.93)));
return listed({Value(((w_56639 * Jpow((1.0 - u_56643), 0.86)) * (0.78 + (0.44 * num(({ const Value t124552[] = {s2_56635, Value(i_56641), Value(d_56642)}; call(G.hash_29, undefined, t124552, uint32_t(3)); })))))), Value(y_56644)});
}
// scree 56099
Value w9086(const Call& c) { Globals& G = *now_; (void)c;     Value K_56947 = c[0]; Value P14_56948 = c[1]; Value w_56949 = c[2]; Value h4_56950 = c[3]; Value s2_56951 = c[4]; Value t125096 = c[5]; if (t125096.undef()) t125096 = listed({Value(172.0), Value(164.0), Value(150.0)}); Value col_56952 = t125096; 
Value l_56953 = listed({listed({Value((((-num(w_56949)) * 1.25) - 260.0)), Value((-190.0))}), listed({Value(((-num(w_56949)) - 30.0)), Value((-20.0))}), listed({Value((-num(w_56949))), Value((-8.0))})});
{ double e_56954 = 0.0;
for (; (e_56954 <= 16.0); (e_56954 = (e_56954 + 1.0))) {
{
double u_56955 = (e_56954 / 16.0);
(void)({ const Value t125098 = l_56953; ({ const Value t125099[] = {listed({Value(({ double t125100 = (-num(w_56949)); (t125100 + ((2.0 * num(w_56949)) * u_56955)); })), Value(({ double t125102 = (num(h4_56950) * Jpow(std::sin((M_PI * u_56955)), 0.7)); (t125102 * (0.7 + (0.5 * num(({ const Value t125101[] = {s2_56951, Value((70.0 + e_56954))}; call(G.hash_29, undefined, t125101, uint32_t(2)); }))))); }))})}; invoke(t125098, NM(5), SITE(84396), t125099, uint32_t(1)); }); });
}
} }
(void)({ const Value t125103 = l_56953; ({ const Value t125104[] = {listed({w_56949, Value((-8.0))}), listed({add(w_56949, Value(30.0)), Value((-20.0))}), listed({Value(((num(w_56949) * 1.25) + 260.0)), Value((-190.0))})}; invoke(t125103, NM(5), SITE(84397), t125104, uint32_t(3)); }); });
(void)({ const Value t125105 = P14_56948; ({ const Value t125106[] = {l_56953, ({ const Value t125107 = K_56947; ({ const Value t125108[] = {col_56952, Value(0.7)}; invoke(t125107, NM(253), SITE(84398), t125108, uint32_t(2)); }); }), Value(false)}; invoke(t125105, NM(211), SITE(84399), t125106, uint32_t(3)); }); });
return undefined;
}
// function 56448
Value w9113(const Call& c) { Globals& G = *now_; (void)c;   const Value d_57150 = c.fn->held_()[0]; const Value i_57135 = c.fn->held_()[1]; const double deep4_57155 = num(c.fn->held_()[2]); const double h4_57144 = num(c.fn->held_()[3]);  const Value t125830 = listOf(c[0]); Value x_57167 = element(t125830, 0.0); Value y_57168 = element(t125830, 1.0); Value e_57169 = c[1]; 
return listed({add(x_57167, Value(({ double t125832 = (num(d_57150) * 4.0); (t125832 * (num(({ const Value t125831[] = {get(i_57135, NM(86), SITE(84821)), e_57169, add(d_57150, Value(11.0))}; call(G.hash_29, undefined, t125831, uint32_t(3)); })) - 0.5)); }))), Value(Jmax((num(y_57168) - ((deep4_57155 * (0.25 + (0.9 * num(({ const Value t125833[] = {get(i_57135, NM(86), SITE(84822)), e_57169, add(d_57150, Value(12.0))}; call(G.hash_29, undefined, t125833, uint32_t(3)); }))))) * (0.3 + ((0.7 * Jmax(0.0, num(y_57168))) / h4_57144)))), Jmin(num(y_57168), (-20.0))))});
}
// apres 57149
Value w9183(const Call& c) { Globals& G = *now_; (void)c;     Value K_57586 = c[0]; Value i_57587 = c[1]; Value T4_57588 = c[2]; 
Value P14_57589 = f92(K_57586, T4_57588, undefined); Value sd_57590 = get(i_57587, NM(86), SITE(85557));
(void)({ Value t126974 = ({ const Value t126970 = P14_57589; ({ const Value t126971[] = {Value((-19.0))}; invoke(t126970, NM(90), SITE(85558), t126971, uint32_t(1)); }); }); Value t126975 = ({ const Value t126972 = P14_57589; ({ const Value t126973[] = {Value(0.0)}; invoke(t126972, NM(207), SITE(85559), t126973, uint32_t(1)); }); }); Value t126976 = get(P14_57589, NM(200), SITE(85560)); f197(K_57586, t126974, t126975, t126976, made(SHAPE(411), {Value(15.0), Value(1.0), sd_57590, Value(true)})); });
(void)({ const Value t126977 = P14_57589; ({ const Value t126978[] = {Value((-17.8)), Value(2.75), Value(12.6), Value(1.35), listed({Value(70.0), Value(46.0), Value(32.0)})}; invoke(t126977, NM(212), SITE(85561), t126978, uint32_t(5)); }); });
(void)({ const Value t126979 = P14_57589; ({ const Value t126980[] = {(truthy(({ const Value t126981[] = {K_57586}; call(G.snowy_1628, undefined, t126981, uint32_t(1)); })) ? TX(6754) : TX(6755)), Value((-11.5)), Value(3.02), Value(1.12), listed({Value(255.0), Value(214.0), Value(140.0)})}; invoke(t126979, NM(60), SITE(85562), t126980, uint32_t(5)); }); });
(void)({ const Value t126982 = P14_57589; ({ const Value t126983[] = {Value((-3.0)), Value(0.0), Value(22.0), Value(0.35), listed({Value(140.0), Value(104.0), Value(72.0)})}; invoke(t126982, NM(212), SITE(85563), t126983, uint32_t(5)); }); });
(void)({ const Value t126984 = P14_57589; ({ const Value t126985[] = {listed({listed({Value(1.0), Value(3.0)}), listed({Value(9.0), Value(5.8)}), listed({Value(17.0), Value(3.0)}), listed({Value(16.4), Value(2.5)}), listed({Value(1.6), Value(2.5)})}), G.RED6_1622}; invoke(t126984, NM(211), SITE(85564), t126985, uint32_t(2)); }); });
(void)({ const Value t126986 = P14_57589; ({ const Value t126987[] = {listed({listed({listed({Value(9.0), Value(5.8)}), listed({Value(5.0), Value(2.5)})}), listed({listed({Value(9.0), Value(5.8)}), listed({Value(13.0), Value(2.5)})}), listed({listed({Value(9.0), Value(5.8)}), listed({Value(9.0), Value(6.8)})})}), get(P14_57589, NM(205), SITE(85565)), Value(1.0)}; invoke(t126986, NM(213), SITE(85566), t126987, uint32_t(3)); }); });
(void)({ const Value t126988 = P14_57589; ({ const Value t126989[] = {listed({listed({listed({Value(2.4), Value(0.3)}), listed({Value(2.4), Value(2.6)})}), listed({listed({Value(15.6), Value(0.3)}), listed({Value(15.6), Value(2.6)})})}), listed({Value(90.0), Value(70.0), Value(54.0)}), Value(1.6)}; invoke(t126988, NM(213), SITE(85567), t126989, uint32_t(3)); }); });
(void)({ const Value t126990 = P14_57589; ({ const Value t126991[] = {Value(3.6), Value(0.35), Value(10.8), Value(1.1), listed({Value(120.0), Value(84.0), Value(58.0)})}; invoke(t126990, NM(212), SITE(85568), t126991, uint32_t(5)); }); });
(void)({ const Value t126992 = P14_57589; ({ const Value t126993[] = {Value(3.4), Value(1.42), Value(11.2), Value(0.16), listed({Value(168.0), Value(124.0), Value(84.0)})}; invoke(t126992, NM(212), SITE(85569), t126993, uint32_t(5)); }); });
{ double e_57591 = 0.0;
for (; (e_57591 <= 12.0); (e_57591 = (e_57591 + 1.0))) {
(void)({ const Value t126995 = P14_57589; ({ const Value t126996[] = {Value((1.8 + (e_57591 * 1.2))), Value(2.45), Value(2.0), ({ Value t126997 = listed({listed({Value(255.0), Value(200.0), Value(110.0)}), listed({Value(255.0), Value(120.0), Value(90.0)}), listed({Value(130.0), Value(200.0), Value(255.0)})}); element(t126997, Jmod(e_57591, 3.0)); }), Value(1.0), Value(0.3)}; invoke(t126995, NM(225), SITE(85570), t126996, uint32_t(6)); }); });
} }
(void)({ const Value t126998 = P14_57589; ({ const Value t126999[] = {Value(9.0), Value(2.0), Value(9.0), G.WARM3_275, Value(0.42), Value(0.3)}; invoke(t126998, NM(227), SITE(85571), t126999, uint32_t(6)); }); });
(void)({ const Value t127000 = P14_57589; ({ const Value t127001[] = {Value((-11.0)), Value(2.0), Value(9.0), G.WARM3_275, Value(0.3), Value(0.3)}; invoke(t127000, NM(227), SITE(85572), t127001, uint32_t(6)); }); });
if ((less(get(get(K_57586, NM(102), SITE(85573)), NM(83), SITE(85574)), Value(0.5), 0) && less(get(K_57586, NM(82), SITE(85575)), Value(9.5), 1))) {
{
double busy3_57592 = (truthy(({ const Value t127002[] = {K_57586}; call(G.snowy_1628, undefined, t127002, uint32_t(1)); })) ? ((less(get(K_57586, NM(82), SITE(85576)), Value(14.5), 1) && less(get(K_57586, NM(82), SITE(85577)), Value(23.0), 0)) ? 15.0 : 7.0) : 8.0);
{ double e_57593 = 0.0;
for (; (e_57593 < busy3_57592); (e_57593 = (e_57593 + 1.0))) {
(void)({ const Value t127004 = K_57586; ({ const Value t127005[] = {Value(({ double t127008 = ({ double t127006 = (num(get(i_57587, NM(64), SITE(85578))) - 2.0); (t127006 + (e_57593 * 1.45)); }); (t127008 + (0.5 * num(({ const Value t127007[] = {sd_57590, Value(e_57593)}; call(G.hash_29, undefined, t127007, uint32_t(2)); })))); })), Value(({ double t127009 = (num(get(i_57587, NM(88), SITE(85579))) - 1.4); (t127009 - (Jmod(e_57593, 3.0) * 0.7)); })), ({ Obj* t127010 = object(7); copyInto(t127010, ({ const Value t127011 = K_57586; ({ const Value t127012[] = {Value(double(i32(num(add(sd_57590, Value((e_57593 * 5.0))))) & i32(4095.0)))}; invoke(t127011, NM(330), SITE(85580), t127012, uint32_t(1)); }); })); t127010->put(NM(96), Value((truthy(double(i32(e_57593) & i32(1.0))) ? 1.0 : (-1.0)))); t127010->put(NM(95), (truthy(({ const Value t127015 = ({ const Value t127013[] = {K_57586}; call(G.snowy_1628, undefined, t127013, uint32_t(1)); }); !truthy(t127015) ? t127015 : Value((std::sin(({ double t127014 = (num(get(K_57586, NM(105), SITE(85581))) * 3.4); (t127014 + (e_57593 * 1.7)); })) > 0.55)); })) ? TX(949) : ((Jmod(e_57593, 4.0) == 2.0) ? TX(856) : TX(51)))); t127010->put(NM(517), TX(1034)); t127010->put(NM(10), (truthy(double(i32(e_57593) & i32(1.0))) ? TX(613) : ({ 0.0; undefined; }))); t127010->put(NM(125), Value((truthy(({ const Value t127016[] = {K_57586}; call(G.snowy_1628, undefined, t127016, uint32_t(1)); })) ? 3.0 : 0.0))); t127010->put(NM(126), ({ Value t127017 = G.CAPS_1624; element(t127017, Jmod(e_57593, 6.0)); })); Value{t127010}; })}; invoke(t127004, NM(107), SITE(85582), t127005, uint32_t(3)); }); });
} }
}
}
if (truthy(({ const Value t127018[] = {K_57586}; call(G.snowy_1628, undefined, t127018, uint32_t(1)); }))) {
(void)({ const Value t127019 = P14_57589; ({ const Value t127020[] = {({ const Value t127021 = global(NM(136), SITE(85583)); ({ const Value t127022[] = {made(SHAPE(10), {Value(16.0)}), Value(function(w9184, "", 2, {}, 2))}; invoke(t127021, NM(80), SITE(85584), t127022, uint32_t(2)); }); }), ({ Value t127023 = listed({listed({Value(200.0), Value(66.0), Value(52.0)}), listed({Value(70.0), Value(120.0), Value(170.0)})}); element(t127023, double(i32(num(sd_57590)) & i32(1.0))); }), Value(1.1)}; invoke(t127019, NM(213), SITE(85585), t127020, uint32_t(3)); }); });
}
return undefined;
}
// function 57557
Value w9236(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_57832 = c.fn->held_()[0];  Value K_57833 = c[0]; Value i_57834 = c[1]; Value T4_57835 = c[2]; 
if (!truthy(({ const Value t127445[] = {K_57833, i_57834}; call(G.wet3_1674, undefined, t127445, uint32_t(2)); }))) {
return ({ const Value t127446[] = {K_57833, i_57834, T4_57835}; call(f3_57832, undefined, t127446, uint32_t(3)); });
}
Value z_57836 = add(({ const Value t127447[] = {get(K_57833, NM(101), SITE(85853)), get(i_57834, NM(64), SITE(85854))}; call(G.far2_358, undefined, t127447, uint32_t(2)); }), Value(24.0));
if (less(z_57836, Value(200.0), 0)) {
return undefined;
}
double m3_57837 = ({ Value t127448 = get(K_57833, NM(166), SITE(85855)); (num(t127448) / num(add(z_57836, get(K_57833, NM(257), SITE(85856))))); });
(void)({ const Value t127449[] = {K_57833, ({ Obj* t127450 = object(2); copyInto(t127450, i_57834); t127450->put(NM(88), z_57836); Value{t127450}; }), ({ Obj* t127451 = object(5); copyInto(t127451, T4_57835); t127451->put(NM(90), ({ const Value t127452 = K_57833; ({ const Value t127453[] = {get(i_57834, NM(64), SITE(85857)), z_57836}; invoke(t127452, NM(268), SITE(85858), t127453, uint32_t(2)); }); })); t127451->put(NM(33), add(({ const Value t127454 = K_57833; ({ const Value t127455[] = {({ const Value t127456 = get(K_57833, NM(63), SITE(85859)); ({ const Value t127457[] = {get(i_57834, NM(64), SITE(85860)), z_57836}; invoke(t127456, NM(6), SITE(85861), t127457, uint32_t(2)); }); }), z_57836}; invoke(t127454, NM(269), SITE(85862), t127455, uint32_t(2)); }); }), Value(1.0))); t127451->put(NM(200), Value(m3_57837)); t127451->put(NM(206), ({ const Value t127458[] = {K_57833, z_57836}; call(G.near23_1663, undefined, t127458, uint32_t(2)); })); Value{t127451}; })}; call(f3_57832, undefined, t127449, uint32_t(3)); });
return undefined;
}
// night_ 59360
Value w9402(const Call& c) { Globals& G = *now_; (void)c;     Value K_58485 = c[0]; Value r_58486 = c[1]; Value t128688 = c[2]; if (t128688.undef()) t128688 = Value(1.0); Value from3_58487 = t128688; Value t128689 = c[3]; if (t128689.undef()) t128689 = Value((-5.0)); Value to_58488 = t128689; 
return ({ const Value t128690[] = {get(get(K_58485, NM(154), SITE(86581)), NM(328), SITE(86582)), r_58486, from3_58487, to_58488, Value(1.2)}; call(G.lampAt_1503, undefined, t128690, uint32_t(5)); });
}
// tortoise 60045
Value w9468(const Call& c) { (void)c;     Value K_58930 = c[0]; Value q2_58931 = c[1]; Value T4_58932 = c[2]; 
Value X_58933 = ({ Value t130272 = get(q2_58931, NM(64), SITE(87606)); add(t130272, Value((2.4 * std::sin(({ double t130271 = (num(get(K_58930, NM(105), SITE(87607))) * 0.02); (t130271 + (num(({ const Value t130269 = T4_58932; ({ const Value t130270[] = {Value(1.0)}; invoke(t130269, NM(108), SITE(87608), t130270, uint32_t(1)); }); })) * 6.0)); }))))); });
(void)({ const Value t130273 = K_58930; ({ const Value t130274[] = {TX(1011), X_58933, get(q2_58931, NM(88), SITE(87609)), made(SHAPE(1512), {Value(((std::cos(({ double t130277 = (num(get(K_58930, NM(105), SITE(87610))) * 0.02); (t130277 + (num(({ const Value t130275 = T4_58932; ({ const Value t130276[] = {Value(1.0)}; invoke(t130275, NM(108), SITE(87611), t130276, uint32_t(1)); }); })) * 6.0)); })) > 0.0) ? 1.0 : (-1.0))), Value((num(get(K_58930, NM(105), SITE(87612))) * 1.4)), TX(6995)})}; invoke(t130273, NM(926), SITE(87613), t130274, uint32_t(4)); }); });
return undefined;
}
// function 60321
Value w9500(const Call& c) { (void)c;   const Value k_59129 = c.fn->held_()[0];  Value q2_59135 = c[0]; 
return Value(equal(q2_59135, k_59129));
}
// palmtree 60646
Value w9548(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t131157[] = {Value(6.0), G.palmtree_1801}; call(G.set4_1795, undefined, t131157, uint32_t(2)); });
}
// species 62167
Value w9629(const Call& c) { (void)c;     Value r_59567 = c[0]; 
return (less(r_59567, Value(0.55), 0) ? listed({TX(7056), Value(0.8), Value(2.0)}) : (less(r_59567, Value(0.8), 0) ? listed({TX(7238), Value(7.0), Value(12.0)}) : listed({TX(7057), Value(0.8), Value(1.8)})));
}
// cars2 62361
Value w9643(const Call& c) { (void)c;     Value K_59613 = c[0]; Value i_59614 = c[1]; Value z_59615 = c[2]; Value l_59616 = c[3]; 
for (Walk t131558(l_59616); t131558.next();) { const Value t131559 = listOf(t131558.now()); Value d_59617 = element(t131559, 0.0); Value k_59618 = element(t131559, 1.0); Value paint4_59619 = element(t131559, 2.0); Value t131560 = element(t131559, 3.0); if (t131560.undef()) t131560 = Value(1.0); Value dir_59620 = t131560; Value t131561 = element(t131559, 4.0); if (t131561.undef()) t131561 = Value(4.7); Value len_59621 = t131561;
(void)({ const Value t131562 = K_59613; ({ const Value t131563[] = {made(SHAPE(430), {k_59618, add(get(i_59614, NM(64), SITE(88390)), d_59617), dir_59620, Value(0.0), len_59621, paint4_59619, Value(0.0), Value(1.0), Value(true)}), z_59615, Value(function(w9644, "", 1, {K_59613, z_59615}, 2))}; invoke(t131562, NM(1454), SITE(88391), t131563, uint32_t(3)); }); });
}
return undefined;
}
// function 62647
Value w9677(const Call& c) { (void)c;   const Value c2_59840 = c.fn->held_()[0]; const Value P14_59839 = c.fn->held_()[1];  Value p_59846 = c[0]; 
return ({ const Value t132144 = c2_59840; ({ const Value t132145[] = {({ const Value t132146 = P14_59839; ({ const Value t132147[] = {element(p_59846, 0.0)}; invoke(t132146, NM(90), SITE(88716), t132147, uint32_t(1)); }); }), ({ const Value t132148 = P14_59839; ({ const Value t132149[] = {element(p_59846, 1.0)}; invoke(t132148, NM(207), SITE(88717), t132149, uint32_t(1)); }); })}; invoke(t132144, NM(147), SITE(88718), t132145, uint32_t(2)); }); });
}
// h0 62801
double f9691(double k_59942, double on13_59937, Value t_59936) { 
return (on13_59937 * (7.0 + ({ double t132420 = (12.0 * (0.5 + (0.5 * std::sin(((num(t_59936) * 0.8) + (k_59942 * 0.42)))))); (t132420 * (0.5 + (0.5 * std::sin(((num(t_59936) * 0.27) + (k_59942 * 0.13)))))); })));
}
// skihill 63237
Value w9727(const Call& c) { Globals& G = *now_; (void)c;     Value K_60167 = c[0]; Value i_60168 = c[1]; Value T4_60169 = c[2]; 
Value P14_60170 = ({ const Value t133146[] = {K_60167, T4_60169, made(SHAPE(1195), {({ const Value t133147 = K_60167; ({ const Value t133148[] = {Value(0.55), get(T4_60169, NM(200), SITE(89356))}; invoke(t133147, NM(356), SITE(89357), t133148, uint32_t(2)); }); }), Value((less(({ const Value t133149 = T4_60169; ({ const Value t133150[] = {Value(1.0)}; invoke(t133149, NM(108), SITE(89358), t133150, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1879, undefined, t133146, uint32_t(3)); }); Value run__60171 = (less(get(K_60167, NM(307), SITE(89365)), Value(0.3), 1) ? ({ const Value t133151 = K_60167; ({ const Value t133152[] = {({ const Value t133153 = K_60167; ({ const Value t133154[] = {get(get(K_60167, NM(154), SITE(89359)), NM(63), SITE(89360)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.2 + (0.66 * num(get(get(K_60167, NM(154), SITE(89361)), NM(231), SITE(89362))))))}; invoke(t133153, NM(199), SITE(89363), t133154, uint32_t(3)); }); })}; invoke(t133151, NM(198), SITE(89364), t133152, uint32_t(1)); }); }) : listed({Value(150.0), Value(158.0), Value(100.0)})); Value l_60172 = listed({listed({Value((-330.0)), Value((-120.0))})});
{ double e_60173 = 0.0;
for (; (e_60173 <= 26.0); (e_60173 = (e_60173 + 1.0))) {
{
double a2_60174 = ((-300.0) + (e_60173 * 24.0));
(void)({ const Value t133156 = l_60172; ({ const Value t133157[] = {listed({Value(a2_60174), Value((((((116.0 * std::exp((-Jpow(((a2_60174 - 14.0) / 118.0), 2.0)))) + (34.0 * std::exp((-Jpow(((a2_60174 + 170.0) / 80.0), 2.0))))) + (40.0 * std::exp((-Jpow(((a2_60174 - 215.0) / 84.0), 2.0))))) - 9.0) + (5.0 * num(({ const Value t133158[] = {get(i_60168, NM(86), SITE(89366)), Value(e_60173)}; call(G.hash_29, undefined, t133158, uint32_t(2)); })))))})}; invoke(t133156, NM(5), SITE(89367), t133157, uint32_t(1)); }); });
}
} }
(void)({ const Value t133159 = l_60172; ({ const Value t133160[] = {listed({Value(360.0), Value((-120.0))})}; invoke(t133159, NM(5), SITE(89368), t133160, uint32_t(1)); }); });
(void)({ const Value t133161 = P14_60170; ({ const Value t133162[] = {l_60172, ({ const Value t133163 = K_60167; ({ const Value t133164[] = {listed({Value(76.0), Value(98.0), Value(72.0)}), Value(0.6)}; invoke(t133163, NM(253), SITE(89369), t133164, uint32_t(2)); }); })}; invoke(t133161, NM(211), SITE(89370), t133162, uint32_t(2)); }); });
(void)({ const Value t133165 = P14_60170; ({ const Value t133166[] = {listed({listed({Value((-36.0)), Value((-8.0))}), listed({Value((-12.0)), Value(40.0)}), listed({Value(2.0), Value(92.0)}), listed({Value(12.0), Value(96.0)}), listed({Value(10.0), Value(50.0)}), listed({Value(4.0), Value(10.0)}), listed({Value(6.0), Value((-8.0))})}), run__60171, Value(false)}; invoke(t133165, NM(211), SITE(89371), t133166, uint32_t(3)); }); });
(void)({ const Value t133167 = P14_60170; ({ const Value t133168[] = {listed({listed({Value(34.0), Value((-8.0))}), listed({Value(38.0), Value(30.0)}), listed({Value(22.0), Value(74.0)}), listed({Value(20.0), Value(98.0)}), listed({Value(30.0), Value(98.0)}), listed({Value(44.0), Value(60.0)}), listed({Value(66.0), Value(20.0)}), listed({Value(72.0), Value((-8.0))})}), run__60171, Value(false)}; invoke(t133167, NM(211), SITE(89372), t133168, uint32_t(3)); }); });
{ double e_60175 = 0.0;
for (; (e_60175 < 20.0); (e_60175 = (e_60175 + 1.0))) {
{
double a2_60176 = ((-88.0) + (e_60175 * 10.4));
(void)({ const Value t133170 = P14_60170; ({ const Value t133171[] = {Value(a2_60176), Value((4.0 + (14.0 * num(({ const Value t133172[] = {get(i_60168, NM(86), SITE(89373)), Value(e_60175), Value(2.0)}; call(G.hash_29, undefined, t133172, uint32_t(3)); }))))), Value(13.0), TX(92), Value(e_60175)}; invoke(t133170, NM(229), SITE(89374), t133171, uint32_t(5)); }); });
}
} }
(void)({ const Value t133173 = P14_60170; ({ const Value t133174[] = {listed({listed({listed({Value(14.0), Value((-2.0))}), listed({Value(22.0), Value(104.0)})}), listed({listed({Value(16.4), Value((-2.0))}), listed({Value(24.4), Value(104.0)})})}), get(P14_60170, NM(205), SITE(89375)), Value(0.7)}; invoke(t133173, NM(213), SITE(89376), t133174, uint32_t(3)); }); });
{ double e_60177 = 0.0;
for (; (e_60177 < 5.0); (e_60177 = (e_60177 + 1.0))) {
(void)({ const Value t133176 = P14_60170; ({ const Value t133177[] = {listed({listed({listed({Value((14.6 + (e_60177 * 1.7))), Value((2.0 + (e_60177 * 22.0)))}), listed({Value((14.6 + (e_60177 * 1.7))), Value((9.0 + (e_60177 * 22.0)))})})}), get(P14_60170, NM(205), SITE(89377)), Value(1.1)}; invoke(t133176, NM(213), SITE(89378), t133177, uint32_t(3)); }); });
} }
{ double e_60178 = 0.0;
for (; (e_60178 < 9.0); (e_60178 = (e_60178 + 1.0))) {
{
double u_60179 = Jmod(({ double t133179 = (num(get(K_60167, NM(105), SITE(89379))) * 0.014); (t133179 + (e_60178 / 9.0)); }), 1.0);
(void)({ const Value t133180 = P14_60170; ({ const Value t133181[] = {Value((14.0 + (8.0 * u_60179))), Value(((-1.0) + (104.0 * u_60179))), Value(1.6), Value(1.4), listed({Value(196.0), Value(76.0), Value(56.0)}), Value(false)}; invoke(t133180, NM(212), SITE(89380), t133181, uint32_t(6)); }); });
}
} }
(void)({ const Value t133182 = P14_60170; ({ const Value t133183[] = {Value(4.0), Value((-8.0)), Value(26.0), Value(7.0), Value(5.0), listed({Value(134.0), Value(96.0), Value(68.0)}), listed({Value(104.0), Value(98.0), Value(92.0)}), Value(2.0)}; invoke(t133182, NM(133), SITE(89381), t133183, uint32_t(8)); }); });
(void)({ const Value t133184 = P14_60170; ({ const Value t133185[] = {Value(6.0), Value((-6.0)), Value(6.0), Value(1.0), Value(4.0), Value(0.0), Value(2.2), Value(2.4), get(i_60168, NM(86), SITE(89382))}; invoke(t133184, NM(222), SITE(89383), t133185, uint32_t(9)); }); });
if (less(get(K_60167, NM(307), SITE(89384)), Value(0.4), 1)) {
{ double e_60180 = 0.0;
for (; (e_60180 < 5.0); (e_60180 = (e_60180 + 1.0))) {
(void)({ const Value t133187 = P14_60170; ({ const Value t133188[] = {Value((18.0 - (e_60180 * 8.0))), Value((90.0 - (e_60180 * 22.0))), Value(1.8), listed({Value(226.0), Value(236.0), Value(246.0)}), Value(0.9), Value(0.3)}; invoke(t133187, NM(225), SITE(89385), t133188, uint32_t(6)); }); });
} }
}
return undefined;
}
// granitecape 63354
Value w9736(const Call& c) { Globals& G = *now_; (void)c;     Value K_60238 = c[0]; Value i_60239 = c[1]; Value T4_60240 = c[2]; 
Value o_60241 = ({ const Value t133329[] = {K_60238, i_60239, T4_60240, Value(10.0)}; call(G.across_1609, undefined, t133329, uint32_t(4)); });
if (!truthy(o_60241)) {
return undefined;
}
Value P14_60242 = ({ const Value t133330[] = {K_60238, get(o_60241, NM(809), SITE(89477)), made(SHAPE(1195), {Value(Jmax(1.0, (0.85 / num(get(get(o_60241, NM(809), SITE(89478)), NM(200), SITE(89479)))))), Value((less(({ const Value t133331 = T4_60240; ({ const Value t133332[] = {Value(1.0)}; invoke(t133331, NM(108), SITE(89480), t133332, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1879, undefined, t133330, uint32_t(3)); }); Value s2_60243 = get(i_60239, NM(86), SITE(89481));
(void)({ const Value t133333 = P14_60242; ({ const Value t133334[] = {listed({listed({Value((-80.0)), Value((-5.0))}), listed({Value((-60.0)), Value(4.0)}), listed({Value((-30.0)), Value(13.0)}), listed({Value(10.0), Value(16.0)}), listed({Value(46.0), Value(8.0)}), listed({Value(74.0), Value((-5.0))})}), listed({Value(150.0), Value(146.0), Value(134.0)})}; invoke(t133333, NM(211), SITE(89482), t133334, uint32_t(2)); }); });
{ double e_60244 = 0.0;
for (; (e_60244 < 16.0); (e_60244 = (e_60244 + 1.0))) {
(void)({ const Value t133336[] = {K_60238, P14_60242, Value(({ double t133338 = ((-70.0) + (e_60244 * 9.0)); (t133338 + (4.0 * num(({ const Value t133337[] = {s2_60243, Value(e_60244)}; call(G.hash_29, undefined, t133337, uint32_t(2)); })))); })), Value(((-5.0) + ({ double t133340 = (9.0 * num(({ const Value t133339[] = {s2_60243, Value(e_60244), Value(1.0)}; call(G.hash_29, undefined, t133339, uint32_t(3)); }))); (t133340 * std::sin(((M_PI * e_60244) / 15.0))); }))), Value((10.0 + (8.0 * num(({ const Value t133341[] = {s2_60243, Value(e_60244), Value(2.0)}; call(G.hash_29, undefined, t133341, uint32_t(3)); }))))), Value((7.0 + (6.0 * num(({ const Value t133342[] = {s2_60243, Value(e_60244), Value(3.0)}; call(G.hash_29, undefined, t133342, uint32_t(3)); }))))), add(s2_60243, Value(e_60244)), listed({Value(206.0), Value(200.0), Value(188.0)})}; call(G.block2_1890, undefined, t133336, uint32_t(8)); });
} }
{ double e_60245 = 0.0;
for (; (e_60245 < 8.0); (e_60245 = (e_60245 + 1.0))) {
(void)({ const Value t133344 = P14_60242; ({ const Value t133345[] = {Value(((-40.0) + (e_60245 * 12.0))), Value((8.0 * std::sin(((M_PI * (e_60245 + 1.0)) / 9.0)))), Value((20.0 + (9.0 * num(({ const Value t133346[] = {s2_60243, Value(e_60245), Value(4.0)}; call(G.hash_29, undefined, t133346, uint32_t(3)); }))))), TX(92), Value(e_60245)}; invoke(t133344, NM(229), SITE(89483), t133345, uint32_t(5)); }); });
} }
(void)({ const Value t133347[] = {K_60238, P14_60242, Value((-72.0)), Value(70.0), Value(5.0), Value((-4.0))}; call(G.mirror_286, undefined, t133347, uint32_t(6)); });
return undefined;
}
// rockOf 63904
Value w9804(const Call& c) { Globals& G = *now_; (void)c;     Value P14_60632 = c[0]; Value a2_60633 = c[1]; Value b_60634 = c[2]; Value w_60635 = c[3]; Value h4_60636 = c[4]; Value s2_60637 = c[5]; Value t134345 = c[6]; if (t134345.undef()) t134345 = listed({Value(206.0), Value(172.0), Value(140.0)}); Value q2_60638 = t134345; 
Value l_60639 = Value(array());
{ double e_60640 = 0.0;
for (; (e_60640 < 26.0); (e_60640 = (e_60640 + 1.0))) {
{
double t_60641 = ({ double t134347 = (e_60640 / 26.0); (t134347 * G.TAU6_273); }); double u_60642 = std::cos(t_60641); double v_60643 = std::sin(t_60641); double k_60644 = (({ double t134349 = ({ double t134348 = (0.97 + (0.05 * std::sin(num(add(Value((2.0 * t_60641)), s2_60637))))); (t134348 + (0.04 * std::sin(((3.0 * t_60641) + (num(s2_60637) * 1.7))))); }); (t134349 + (0.02 * std::sin(((5.0 * t_60641) + (num(s2_60637) * 0.7))))); }) / Jpow((Jpow(std::fabs(u_60642), 1.4) + Jpow(std::fabs(v_60643), 1.4)), 0.55));
(void)({ const Value t134350 = l_60639; ({ const Value t134351[] = {listed({add(a2_60633, Value((((u_60642 * num(w_60635)) / 2.0) * k_60644))), Value(({ Value t134353 = add(b_60634, Value((num(h4_60636) * 0.08))); Jmax(num(t134353), num(({ Value t134352 = add(b_60634, Value((num(h4_60636) / 2.0))); add(t134352, Value((((v_60643 * num(h4_60636)) / 2.0) * k_60644))); }))); }))})}; invoke(t134350, NM(5), SITE(90088), t134351, uint32_t(1)); }); });
}
} }
(void)({ const Value t134354 = P14_60632; ({ const Value t134355[] = {l_60639, q2_60638}; invoke(t134354, NM(211), SITE(90089), t134355, uint32_t(2)); }); });
(void)({ const Value t134356 = get(P14_60632, NM(110), SITE(90090)); invoke(t134356, NM(54), SITE(90091), nullptr, uint32_t(0)); });
(void)({ const Value t134357 = P14_60632; ({ const Value t134358[] = {l_60639}; invoke(t134357, NM(210), SITE(90092), t134358, uint32_t(1)); }); });
(void)({ const Value t134359 = get(P14_60632, NM(110), SITE(90093)); invoke(t134359, NM(262), SITE(90094), nullptr, uint32_t(0)); });
(void)({ const Value t134360 = P14_60632; ({ const Value t134361[] = {listed({listed({add(a2_60633, Value((num(w_60635) * 0.06))), add(b_60634, Value((num(h4_60636) * 1.02)))}), listed({add(a2_60633, Value((num(w_60635) * 0.6))), add(b_60634, Value((num(h4_60636) * 1.02)))}), listed({add(a2_60633, Value((num(w_60635) * 0.6))), b_60634}), listed({add(a2_60633, Value((num(w_60635) * 0.1))), b_60634}), listed({add(a2_60633, Value((num(w_60635) * 0.26))), add(b_60634, Value((num(h4_60636) * 0.45)))})}), Value(0.16)}; invoke(t134360, NM(218), SITE(90095), t134361, uint32_t(2)); }); });
(void)({ const Value t134362 = get(P14_60632, NM(110), SITE(90096)); invoke(t134362, NM(61), SITE(90097), nullptr, uint32_t(0)); });
return undefined;
}
// boulders 64036
Value w9817(const Call& c) { Globals& G = *now_; (void)c;     Value K_60712 = c[0]; Value q2_60713 = c[1]; Value T4_60714 = c[2]; 
Value P14_60715 = f92(K_60712, T4_60714, undefined); double n3_60716 = (3.0 + double(i32((num(({ const Value t134556 = T4_60714; ({ const Value t134557[] = {Value(1.0)}; invoke(t134556, NM(108), SITE(90239), t134557, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value g_60717 = ({ Value t134559; t134559 = ({ const Value t134560 = get(K_60712, NM(10), SITE(90240)); if (t134560.none()) goto L134558; get(t134560, NM(2825), SITE(90241)); }); L134558: t134559; }); Value c2_60718 = (truthy(g_60717) ? listed({Value(206.0), Value(172.0), Value(140.0)}) : ({ const Value t134561 = K_60712; ({ const Value t134562[] = {({ const Value t134563 = get(K_60712, NM(154), SITE(90242)); ({ const Value t134564[] = {({ const Value t134569 = ({ Value t134566; t134566 = ({ const Value t134568 = ({ Value t134567 = get(K_60712, NM(351), SITE(90243)); element(t134567, get(get(K_60712, NM(102), SITE(90244)), NM(355), SITE(90245))); }); if (t134568.none()) goto L134565; get(t134568, NM(315), SITE(90246)); }); L134565: t134566; }); truthy(t134569) ? t134569 : listed({Value(190.0), Value(150.0), Value(120.0)}); })}; invoke(t134563, NM(237), SITE(90247), t134564, uint32_t(1)); }); }), Value(0.2)}; invoke(t134561, NM(253), SITE(90248), t134562, uint32_t(2)); }); }));
(void)({ const Value t134570 = T4_60714; ({ const Value t134571[] = {get(T4_60714, NM(0), SITE(90249)), get(T4_60714, NM(33), SITE(90250)), Value(3.4)}; invoke(t134570, NM(289), SITE(90251), t134571, uint32_t(3)); }); });
{ double e_60719 = 0.0;
for (; (e_60719 < n3_60716); (e_60719 = (e_60719 + 1.0))) {
(void)({ const Value t134573[] = {P14_60715, ({ double t134576 = (((e_60719 - (n3_60716 / 2.0)) + 0.5) * 2.0); add(Value(t134576), ({ const Value t134574 = T4_60714; ({ const Value t134575[] = {Value((e_60719 + 3.0))}; invoke(t134574, NM(108), SITE(90252), t134575, uint32_t(1)); }); })); }), Value((truthy(Jmod(e_60719, 2.0)) ? (-0.2) : (-0.15))), Value((1.6 + (1.8 * num(({ const Value t134577 = T4_60714; ({ const Value t134578[] = {Value((e_60719 + 9.0))}; invoke(t134577, NM(108), SITE(90253), t134578, uint32_t(1)); }); }))))), Value((1.1 + (1.5 * num(({ const Value t134579 = T4_60714; ({ const Value t134580[] = {Value((e_60719 + 15.0))}; invoke(t134579, NM(108), SITE(90254), t134580, uint32_t(1)); }); }))))), ({ Value t134581 = get(q2_60713, NM(92), SITE(90255)); add(t134581, Value(e_60719)); }), c2_60718}; call(G.rockOf_1916, undefined, t134573, uint32_t(7)); });
} }
(void)({ const Value t134582[] = {P14_60715, Value(0.3), Value((1.0 + (0.4 * num(({ const Value t134583 = T4_60714; ({ const Value t134584[] = {Value(30.0)}; invoke(t134583, NM(108), SITE(90256), t134584, uint32_t(1)); }); }))))), Value(1.7), Value(1.2), add(get(q2_60713, NM(92), SITE(90257)), Value(40.0)), c2_60718}; call(G.rockOf_1916, undefined, t134582, uint32_t(7)); });
return undefined;
}
// parade 64307
Value w9847(const Call& c) { Globals& G = *now_; (void)c;     Value K_60875 = c[0]; Value q2_60876 = c[1]; Value T4_60877 = c[2]; 
if (less(get(get(K_60875, NM(102), SITE(90453)), NM(83), SITE(90454)), Value(0.3), 1)) {
return undefined;
}
Value g_60878 = ({ const Value t134907[] = {K_60875, Value(60.0), Value(0.9), Value((num(({ const Value t134908 = T4_60877; ({ const Value t134909[] = {Value(1.0)}; invoke(t134908, NM(108), SITE(90455), t134909, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_282, undefined, t134907, uint32_t(4)); }); Value P14_60879 = f92(K_60875, T4_60877, undefined);
{ double e_60881 = 0.0;
for (; (e_60881 < 8.0); (e_60881 = (e_60881 + 1.0))) {
{
double X2_60882 = ({ Value t134912 = get(g_60878, NM(0), SITE(90456)); (num(t134912) - (({ Value t134911 = get(g_60878, NM(96), SITE(90457)); (num(t134911) * e_60881); }) * 1.7)); });
(void)({ const Value t134913 = K_60875; ({ const Value t134914[] = {add(get(q2_60876, NM(64), SITE(90458)), Value(X2_60882)), get(q2_60876, NM(88), SITE(90459)), ({ Obj* t134915 = object(7); copyInto(t134915, ({ const Value t134916 = K_60875; ({ const Value t134917[] = {({ Value t134918 = get(q2_60876, NM(92), SITE(90460)); add(t134918, Value(e_60881)); })}; invoke(t134916, NM(330), SITE(90461), t134917, uint32_t(1)); }); })); t134915->put(NM(96), get(g_60878, NM(96), SITE(90462))); t134915->put(NM(93), Value(({ double t134919 = (num(get(K_60875, NM(105), SITE(90463))) * 5.0); (t134919 + (double(i32(e_60881) & i32(1.0)) * 0.2)); }))); t134915->put(NM(112), ({ Value t134920 = listed({TX(7334), TX(7335)}); element(t134920, double(i32(e_60881) & i32(1.0))); })); t134915->put(NM(113), TX(2081)); t134915->put(NM(125), Value(1.0)); t134915->put(NM(126), TX(7336)); Value{t134915}; })}; invoke(t134913, NM(107), SITE(90464), t134914, uint32_t(3)); }); });
if ((Jmod(e_60881, 3.0) == 0.0)) {
{
(void)({ const Value t134921 = P14_60879; ({ const Value t134922[] = {listed({listed({listed({Value((X2_60882 + 0.3)), Value(0.9)}), listed({Value((X2_60882 + 0.3)), Value(3.2)})})}), get(P14_60879, NM(205), SITE(90465)), Value(1.0)}; invoke(t134921, NM(213), SITE(90466), t134922, uint32_t(3)); }); });
(void)({ const Value t134923 = P14_60879; ({ const Value t134924[] = {listed({listed({Value((X2_60882 + 0.3)), Value(3.2)}), listed({Value((X2_60882 + 1.5)), Value((3.05 + (0.1 * std::sin(({ double t134925 = (num(get(K_60875, NM(105), SITE(90467))) * 4.0); (t134925 + e_60881); })))))}), listed({Value((X2_60882 + 1.5)), Value(2.3)}), listed({Value((X2_60882 + 0.3)), Value(2.4)})}), ({ Value t134926 = listed({listed({Value(214.0), Value(60.0), Value(50.0)}), listed({Value(236.0), Value(190.0), Value(70.0)}), listed({Value(70.0), Value(120.0), Value(180.0)})}); element(t134926, double(i32((e_60881 / 3.0)) | i32(0.0))); })}; invoke(t134923, NM(211), SITE(90468), t134924, uint32_t(2)); }); });
}
} else {
if ((Jmod(e_60881, 3.0) == 1.0)) {
(void)({ const Value t134927 = P14_60879; ({ const Value t134928[] = {Value(({ double t134929 = (X2_60882 + (0.1 * num(get(g_60878, NM(96), SITE(90469))))); (t134929 - (0.3 * double(less(get(g_60878, NM(96), SITE(90470)), Value(0.0), 0)))); })), Value(0.85), Value(0.6), Value(0.5), listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t134927, NM(212), SITE(90471), t134928, uint32_t(5)); }); });
}
}
}
} }
Value X_60880 = ({ Value t134930 = get(g_60878, NM(0), SITE(90472)); add(t134930, Value((num(get(g_60878, NM(96), SITE(90473))) * 3.4))); });
{
double w_60883 = std::sin((num(get(K_60875, NM(105), SITE(90474))) * 3.0)); double a2_60884 = (0.3 * w_60883);
(void)({ const Value t134931 = P14_60879; ({ const Value t134932[] = {listed({listed({Value((num(X_60880) - 0.12)), Value(1.75)}), listed({Value(((num(X_60880) - 0.12) - a2_60884)), Value(0.0)}), listed({Value((num(add(X_60880, Value(0.02))) - a2_60884)), Value(0.0)}), listed({add(X_60880, Value(0.1)), Value(1.75)})}), listed({Value(176.0), Value(70.0), Value(66.0)})}; invoke(t134931, NM(211), SITE(90475), t134932, uint32_t(2)); }); });
(void)({ const Value t134933 = P14_60879; ({ const Value t134934[] = {listed({listed({Value((num(X_60880) - 0.1)), Value(1.75)}), listed({Value(((num(X_60880) - 0.02) + a2_60884)), Value(0.0)}), listed({add(add(X_60880, Value(0.12)), Value(a2_60884)), Value(0.0)}), listed({add(X_60880, Value(0.12)), Value(1.75)})}), listed({Value(196.0), Value(84.0), Value(76.0)})}; invoke(t134933, NM(211), SITE(90476), t134934, uint32_t(2)); }); });
(void)({ const Value t134935[] = {K_60875, get(q2_60876, NM(88), SITE(90477)), ({ const Value t134936 = P14_60879; ({ const Value t134937[] = {X_60880}; invoke(t134936, NM(90), SITE(90478), t134937, uint32_t(1)); }); }), ({ const Value t134938 = P14_60879; ({ const Value t134939[] = {Value(1.02)}; invoke(t134938, NM(207), SITE(90479), t134939, uint32_t(1)); }); }), add(get(q2_60876, NM(92), SITE(90480)), Value(21.0)), made(SHAPE(1579), {({ const Value t134940 = get(g_60878, NM(96), SITE(90481)); truthy(t134940) ? t134940 : Value(1.0); }), TX(949), TX(7337), TX(7338), made(SHAPE(1580), {listed({listed({Value(0.02), Value(0.5)}), listed({Value((-0.02)), Value(0.5)})}), listed({Value((0.2 + (0.1 * std::sin((num(get(K_60875, NM(105), SITE(90482))) * 5.0))))), Value(0.46)}), listed({Value((-0.1)), Value((-0.4))})})})}; call(G.manAt_1906, undefined, t134935, uint32_t(6)); });
(void)({ const Value t134941 = P14_60879; ({ const Value t134942[] = {Value((num(X_60880) - 0.2)), Value(2.7), Value(0.4), Value(0.05), listed({Value(44.0), Value(44.0), Value(50.0)})}; invoke(t134941, NM(212), SITE(90483), t134942, uint32_t(5)); }); });
(void)({ const Value t134943 = P14_60879; ({ const Value t134944[] = {Value((num(X_60880) - 0.13)), Value(2.75), Value(0.26), Value(0.36), listed({Value(44.0), Value(44.0), Value(50.0)})}; invoke(t134943, NM(212), SITE(90484), t134944, uint32_t(5)); }); });
}
return undefined;
}
// function 65504
Value w9973(const Call& c) { Globals& G = *now_; (void)c;     Value u_61639 = c[0]; 
double a2_61640 = ((num(u_61639) * G.TAU6_273) + 0.1); double r_61641 = (truthy(double(i32(Jround((num(u_61639) * 16.0))) & i32(1.0))) ? 1.3 : 3.0);
return listed({Value(((-12.6) + (std::cos(a2_61640) * r_61641))), Value((17.4 + (std::sin(a2_61640) * r_61641)))});
}
// function 65861
Value w9998(const Call& c) { (void)c;     Value R3_61793 = c[0]; 
return Value((truthy(({ const Value t137360 = get(R3_61793, NM(551), SITE(91963)); truthy(t137360) ? t137360 : get(R3_61793, NM(2834), SITE(91964)); })) ? 1.0 : 0.0));
}
// function 65975
Value w10005(const Call& c) { Globals& G = *now_; (void)c;   const Value side7_61804 = c.fn->held_()[0]; const Value rough_61803 = c.fn->held_()[1]; const Value fan3_61801 = c.fn->held_()[2]; const Value crag2_61805 = c.fn->held_()[3]; const Value near13_61799 = c.fn->held_()[4]; const Value far6_61800 = c.fn->held_()[5]; const Value w_61802 = c.fn->held_()[6];  Value X_61806 = c[0]; Value z_61807 = c[1]; Value base9_61808 = c[2]; Value k_61809 = c[3]; Value sd_61810 = c[4]; 
double off3_61811 = Jmax(0.0, (num(z_61807) - 40.0)); double n3_61812 = ({ double t137377 = ({ double t137375 = (num(({ const Value t137373[] = {sd_61810, k_61809, Value((num(X_61806) / ((num(z_61807) * 0.42) + 230.0)))}; call(G.noise_30, undefined, t137373, uint32_t(3)); })) * 0.6); (t137375 + (num(({ const Value t137374[] = {sd_61810, add(k_61809, Value(40.0)), Value((num(X_61806) / ((num(z_61807) * 0.15) + 70.0)))}; call(G.noise_30, undefined, t137374, uint32_t(3)); })) * 0.28)); }); (t137377 + (num(({ const Value t137376[] = {sd_61810, add(k_61809, Value(80.0)), Value((num(X_61806) / ((num(z_61807) * 0.05) + 22.0)))}; call(G.noise_30, undefined, t137376, uint32_t(3)); })) * 0.12)); });
if (less(z_61807, Value(60.0), 0)) {
return base9_61808;
}
double s2_61813 = (truthy(side7_61804) ? (num(({ const Value t137378[] = {Value((num(({ const Value t137379[] = {sd_61810, Value(610.0), Value((num(X_61806) / 2300.0))}; call(G.noise_30, undefined, t137379, uint32_t(3)); })) * 1.8)), Value((-1.0)), Value(1.0)}; call(G.clamp_25, undefined, t137378, uint32_t(3)); })) * num(side7_61804)) : 0.0); Value low9_61814 = ({ Value t137382 = ({ Value t137381 = add(base9_61808, Value((Jmin(off3_61811, 460.0) * s2_61813))); add(t137381, Value(((num(({ const Value t137380[] = {Value(off3_61811), Value(20.0), Value(160.0)}; call(G.ease_28, undefined, t137380, uint32_t(3)); })) * num(rough_61803)) * ((1.6 * n3_61812) - 0.5)))); }); add(t137382, Value(((Jmax(0.0, (Jmin(num(z_61807), 5200.0) - 260.0)) * num(fan3_61801)) * ((0.55 + (0.75 * n3_61812)) + 0.3)))); });
if ((less(z_61807, Value(3000.0), 0) && !truthy(crag2_61805))) {
return low9_61814;
}
if (less(z_61807, Value(5000.0), 0)) {
{
double e_61821 = ((num(z_61807) * 0.2) + 60.0); double a2_61822 = (1.0 - std::fabs(num(({ const Value t137383[] = {sd_61810, add(k_61809, Value(180.0)), Value((num(X_61806) / (e_61821 * 2.6)))}; call(G.noise_30, undefined, t137383, uint32_t(3)); })))); double b_61823 = (1.0 - std::fabs(num(({ const Value t137384[] = {sd_61810, add(k_61809, Value(190.0)), Value((num(X_61806) / e_61821))}; call(G.noise_30, undefined, t137384, uint32_t(3)); })))); double d_61824 = (1.0 - std::fabs(num(({ const Value t137385[] = {sd_61810, add(k_61809, Value(195.0)), Value((num(X_61806) / (e_61821 * 0.34)))}; call(G.noise_30, undefined, t137385, uint32_t(3)); }))));
return add(low9_61814, Value(((truthy(crag2_61805) ? ({ double t137387 = (num(z_61807) * num(crag2_61805)); (t137387 * num(({ const Value t137386[] = {z_61807, Value(230.0), Value(800.0)}; call(G.ease_28, undefined, t137386, uint32_t(3)); }))); }) : ({ double t137390 = (num(near13_61799) * 0.24); (t137390 * num(({ const Value t137388[] = {({ const Value t137389[] = {sd_61810, add(k_61809, Value(185.0)), Value((num(X_61806) / 3400.0))}; call(G.noise_30, undefined, t137389, uint32_t(3)); }), Value((-0.1)), Value(0.3)}; call(G.ease_28, undefined, t137388, uint32_t(3)); }))); })) * (((0.1 + (0.66 * Jpow(a2_61822, 3.0))) + (((0.26 * b_61823) * b_61823) * a2_61822)) + ((0.1 * d_61824) * b_61823)))));
}
}
Value top2_61815 = (less(z_61807, Value(9000.0), 0) ? near13_61799 : (less(z_61807, Value(20000.0), 0) ? far6_61800 : Value((num(far6_61800) * 1.6)))); double u_61816 = ({ double t137391 = (num(w_61802) * 0.34); (t137391 + (num(z_61807) * 0.06)); }); double ridge7_61817 = (1.0 - std::fabs(num(({ const Value t137392[] = {sd_61810, add(k_61809, Value(100.0)), Value((num(X_61806) / u_61816))}; call(G.noise_30, undefined, t137392, uint32_t(3)); })))); double r22_61818 = (1.0 - std::fabs(num(({ const Value t137393[] = {sd_61810, add(k_61809, Value(120.0)), Value((num(X_61806) / (u_61816 * 0.36)))}; call(G.noise_30, undefined, t137393, uint32_t(3)); })))); double r32_61819 = (1.0 - std::fabs(num(({ const Value t137394[] = {sd_61810, add(k_61809, Value(140.0)), Value((num(X_61806) / (u_61816 * 0.13)))}; call(G.noise_30, undefined, t137394, uint32_t(3)); })))); Value on13_61820 = ({ const Value t137395[] = {({ const Value t137396[] = {sd_61810, add(k_61809, Value(160.0)), Value((num(X_61806) / (num(w_61802) * 1.4)))}; call(G.noise_30, undefined, t137396, uint32_t(3)); }), Value((-0.42)), Value((-0.02))}; call(G.ease_28, undefined, t137395, uint32_t(3)); });
return add(low9_61814, Value(((num(top2_61815) * num(on13_61820)) * (((0.16 + (0.58 * Jpow(ridge7_61817, 3.0))) + (((0.3 * r22_61818) * r22_61818) * ridge7_61817)) + ((0.13 * r32_61819) * r22_61818)))));
}
// each 67015
Value w10129(const Call& c) { (void)c;   const Value K_62310 = c.fn->held_()[0];  Value j_62313 = c[0]; 
return made(SHAPE(1632), {Value(((std::sin(({ double t138051 = (num(get(K_62310, NM(105), SITE(92236))) * 1.4); (t138051 + (num(j_62313) * 2.1)); })) > 0.3) ? 0.8 : 0.0))});
}
// each 67025
Value w10133(const Call& c) { (void)c;     Value j_62324 = c[0]; 
return made(SHAPE(1628), {Value(!(Jmod(num(j_62324), 3.0) == 0.0))});
}
// boardgame 67313
Value w10181(const Call& c) { Globals& G = *now_; (void)c;     Value K_62560 = c[0]; Value q2_62561 = c[1]; Value T4_62562 = c[2]; 
Value P14_62563 = ({ const Value t138761[] = {K_62560, q2_62561, T4_62562}; call(G.straight2_1998, undefined, t138761, uint32_t(3)); });
(void)({ const Value t138762 = K_62560; ({ const Value t138763[] = {Value((num(get(q2_62561, NM(64), SITE(92687))) - 0.8)), get(q2_62561, NM(88), SITE(92688)), ({ Obj* t138764 = object(4); copyInto(t138764, ({ const Value t138765 = K_62560; ({ const Value t138766[] = {get(q2_62561, NM(92), SITE(92689))}; invoke(t138765, NM(330), SITE(92690), t138766, uint32_t(1)); }); })); t138764->put(NM(95), TX(856)); t138764->put(NM(517), TX(918)); t138764->put(NM(96), Value(1.0)); Value{t138764}; })}; invoke(t138762, NM(107), SITE(92691), t138763, uint32_t(3)); }); });
(void)({ const Value t138767 = K_62560; ({ const Value t138768[] = {add(get(q2_62561, NM(64), SITE(92692)), Value(0.9)), get(q2_62561, NM(88), SITE(92693)), ({ Obj* t138769 = object(6); copyInto(t138769, ({ const Value t138770 = K_62560; ({ const Value t138771[] = {add(get(q2_62561, NM(92), SITE(92694)), Value(1.0))}; invoke(t138770, NM(330), SITE(92695), t138771, uint32_t(1)); }); })); t138769->put(NM(95), TX(856)); t138769->put(NM(517), TX(918)); t138769->put(NM(96), Value((-1.0))); t138769->put(NM(125), Value(2.0)); t138769->put(NM(126), TX(732)); Value{t138769}; })}; invoke(t138767, NM(107), SITE(92696), t138768, uint32_t(3)); }); });
(void)({ const Value t138772 = P14_62563; ({ const Value t138773[] = {Value((-0.4)), Value(0.5), Value(0.9), Value(0.1), ({ const Value t138774 = T4_62562; ({ const Value t138775[] = {listed({Value(150.0), Value(108.0), Value(76.0)})}; invoke(t138774, NM(143), SITE(92697), t138775, uint32_t(1)); }); })}; invoke(t138772, NM(212), SITE(92698), t138773, uint32_t(5)); }); });
(void)({ const Value t138776 = P14_62563; ({ const Value t138777[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.5)})})}), get(T4_62562, NM(205), SITE(92699)), Value(1.6)}; invoke(t138776, NM(213), SITE(92700), t138777, uint32_t(3)); }); });
{ double e_62564 = 0.0;
for (; (e_62564 < 4.0); (e_62564 = (e_62564 + 1.0))) {
(void)({ const Value t138779 = P14_62563; ({ const Value t138780[] = {Value(((-0.28) + (e_62564 * 0.2))), Value(0.63), Value(0.035), ({ const Value t138781 = T4_62562; ({ const Value t138782[] = {listed({Value(50.0), Value(44.0), Value(40.0)})}; invoke(t138781, NM(143), SITE(92701), t138782, uint32_t(1)); }); })}; invoke(t138779, NM(215), SITE(92702), t138780, uint32_t(4)); }); });
} }
{ double j_62565 = 0.0;
for (; (j_62565 < 2.0); (j_62565 = (j_62565 + 1.0))) {
(void)({ const Value t138784 = K_62560; ({ const Value t138785[] = {Value(({ double t138786 = (num(get(q2_62561, NM(64), SITE(92703))) - 0.4); (t138786 + (j_62565 * 1.0)); })), add(get(q2_62561, NM(88), SITE(92704)), Value(0.8)), ({ Obj* t138787 = object(1); copyInto(t138787, ({ const Value t138788 = K_62560; ({ const Value t138789[] = {({ Value t138790 = add(get(q2_62561, NM(92), SITE(92705)), Value(2.0)); add(t138790, Value(j_62565)); })}; invoke(t138788, NM(330), SITE(92706), t138789, uint32_t(1)); }); })); Value{t138787}; })}; invoke(t138784, NM(107), SITE(92707), t138785, uint32_t(3)); }); });
} }
return undefined;
}
// waterhole 67655
Value w10221(const Call& c) { Globals& G = *now_; (void)c;     Value K_62788 = c[0]; Value i_62789 = c[1]; Value T4_62790 = c[2]; 
if (!truthy(({ const Value t139392[] = {K_62788, i_62789, Value((-50.0)), Value(50.0)}; call(G.wide2_2019, undefined, t139392, uint32_t(4)); }))) {
return undefined;
}
const Value t139393 = K_62788; needObject(t139393); Value c2_62791 = get(t139393, NM(110), SITE(93087)); Value y_62792 = add(({ const Value t139394 = get(K_62788, NM(63), SITE(93088)); ({ const Value t139395[] = {get(i_62789, NM(64), SITE(93089)), get(i_62789, NM(88), SITE(93090))}; invoke(t139394, NM(6), SITE(93091), t139395, uint32_t(2)); }); }), Value(0.1));
(void)({ const Value t139396 = c2_62791; invoke(t139396, NM(141), SITE(93092), nullptr, uint32_t(0)); });
(void)({ const Value t139397 = c2_62791; ({ const Value t139398[] = {get(T4_62790, NM(90), SITE(93093)), ({ const Value t139399 = K_62788; ({ const Value t139400[] = {y_62792, get(i_62789, NM(88), SITE(93094))}; invoke(t139399, NM(269), SITE(93095), t139400, uint32_t(2)); }); }), Value((40.0 * num(get(T4_62790, NM(200), SITE(93096))))), Value(7.0), Value(0.0), Value(0.0), Value(G.TAU36_1985)}; invoke(t139397, NM(142), SITE(93097), t139398, uint32_t(7)); }); });
(void)({ const Value t139407 = ({ const Value t139401 = K_62788; ({ const Value t139402[] = {({ const Value t139403 = K_62788; ({ const Value t139404[] = {get(i_62789, NM(88), SITE(93098)), ({ const Value t139405 = get(K_62788, NM(154), SITE(93099)); ({ const Value t139406[] = {listed({Value(206.0), Value(182.0), Value(142.0)})}; invoke(t139405, NM(237), SITE(93100), t139406, uint32_t(1)); }); })}; invoke(t139403, NM(256), SITE(93101), t139404, uint32_t(2)); }); }), Value(0.75)}; invoke(t139401, NM(198), SITE(93102), t139402, uint32_t(2)); }); }); set(c2_62791, NM(49), t139407, SITE(93103)); t139407; });
(void)({ const Value t139408 = c2_62791; invoke(t139408, NM(143), SITE(93104), nullptr, uint32_t(0)); });
(void)({ const Value t139409[] = {K_62788, i_62789, Value((-26.0)), Value(26.0), Value((num(get(i_62789, NM(88), SITE(93105))) - 6.0)), add(get(i_62789, NM(88), SITE(93106)), Value(9.0)), y_62792}; call(G.flatWater_2024, undefined, t139409, uint32_t(7)); });
(void)({ const Value t139410[] = {K_62788, Value(({ Value t139411 = get(T4_62790, NM(90), SITE(93107)); (num(t139411) - (14.0 * num(get(T4_62790, NM(200), SITE(93108))))); })), ({ const Value t139412 = K_62788; ({ const Value t139413[] = {y_62792, get(i_62789, NM(88), SITE(93109))}; invoke(t139412, NM(269), SITE(93110), t139413, uint32_t(2)); }); }), Value((3.0 * num(get(T4_62790, NM(200), SITE(93111)))))}; call(G.ripple_2025, undefined, t139410, uint32_t(4)); });
Value late_62793 = ({ const Value t139414 = get(K_62788, NM(154), SITE(93112)); ({ const Value t139415[] = {({ const Value t139416 = T4_62790; ({ const Value t139417[] = {Value(7.0)}; invoke(t139416, NM(108), SITE(93113), t139417, uint32_t(1)); }); }), Value((-1.5)), Value((-4.0)), Value(2.0)}; invoke(t139414, NM(81), SITE(93114), t139415, uint32_t(4)); }); });
(void)({ const Value t139418[] = {K_62788, late_62793, Value(function(w10224, "", 0, {T4_62790, K_62788, i_62789}, 2))}; call(G.show_1983, undefined, t139418, uint32_t(3)); });
(void)({ const Value t139419[] = {K_62788, Value((1.0 - num(late_62793))), Value(function(w10225, "", 0, {T4_62790, K_62788, i_62789}, 2))}; call(G.show_1983, undefined, t139419, uint32_t(3)); });
return undefined;
}
// scoot 71139
Value w10510(const Call& c) { Globals& G = *now_; (void)c;     Value K_64384 = c[0]; Value X_64385 = c[1]; Value z_64386 = c[2]; Value k_64387 = c[3]; Value t144086 = c[4]; if (t144086.undef()) t144086 = Value(1.0); Value dir_64388 = t144086; 
return ({ const Value t144087 = K_64384; ({ const Value t144088[] = {made(SHAPE(430), {TX(1150), X_64385, dir_64388, Value(0.0), Value(1.84), ({ Value t144089 = G.BIKES_2131; element(t144089, Jmod(num(k_64387), 7.0)); }), Value(0.0), Value(1.0), Value(true)}), z_64386, (less(z_64386, Value(52.0), 0) ? get(get(K_64384, NM(101), SITE(96070)), NM(344), SITE(96071)) : Value(function(w10511, "", 1, {K_64384, z_64386}, 2)))}; invoke(t144087, NM(1454), SITE(96072), t144088, uint32_t(3)); }); });
}
// egrets 71357
Value w10528(const Call& c) { (void)c;     Value K_64558 = c[0]; Value q2_64559 = c[1]; Value T4_64560 = c[2]; 
double n3_64561 = (4.0 + double(i32((num(({ const Value t144571 = T4_64560; ({ const Value t144572[] = {Value(1.0)}; invoke(t144571, NM(108), SITE(96407), t144572, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double j_64562 = 0.0;
for (; (j_64562 < n3_64561); (j_64562 = (j_64562 + 1.0))) {
(void)({ const Value t144574 = K_64558; ({ const Value t144575[] = {TX(7577), ({ Value t144578 = get(q2_64559, NM(64), SITE(96408)); add(t144578, Value(((num(({ const Value t144576 = T4_64560; ({ const Value t144577[] = {Value((3.0 + j_64562))}; invoke(t144576, NM(108), SITE(96409), t144577, uint32_t(1)); }); })) - 0.5) * 26.0))); }), Value(({ Value t144581 = get(q2_64559, NM(88), SITE(96410)); (num(t144581) - (2.0 * num(({ const Value t144579 = T4_64560; ({ const Value t144580[] = {Value((14.0 + j_64562))}; invoke(t144579, NM(108), SITE(96411), t144580, uint32_t(1)); }); })))); })), made(SHAPE(1175), {Value((less(({ const Value t144582 = T4_64560; ({ const Value t144583[] = {Value((20.0 + j_64562))}; invoke(t144582, NM(108), SITE(96412), t144583, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(7583), ((std::sin(({ double t144584 = (num(get(K_64558, NM(105), SITE(96414))) * 0.3); (t144584 + (j_64562 * 2.0)); })) > 0.7) ? Value((num(get(K_64558, NM(105), SITE(96413))) * 3.0)) : ({ 0.0; undefined; }))})}; invoke(t144574, NM(926), SITE(96415), t144575, uint32_t(4)); }); });
} }
return undefined;
}
// function 71912
Value w10556(const Call& c) { (void)c;     const Value t145285 = listOf(c[0]); Value k_64807 = element(t145285, 0.0); Value g_64808 = element(t145285, 1.0); 
return listed({k_64807, Value(function(w10557, "", 0, {g_64808}, 2))});
}
// function 71932
Value w10562(const Call& c) { (void)c;   const Value a2_64824 = c.fn->held_()[0];  const Value t145344 = listOf(c[0]); Value x_64826 = element(t145344, 0.0); Value y_64827 = element(t145344, 1.0); 
return listed({({ Value t145345 = add(a2_64824, Value(0.1)); add(t145345, Value((num(x_64826) * 3.4))); }), Value((0.5 + (num(y_64827) * 3.2)))});
}
// seaglow 73728
Value w10676(const Call& c) { Globals& G = *now_; (void)c;     Value K_65716 = c[0]; Value q2_65717 = c[1]; Value T4_65718 = c[2]; 
const Value t147972 = K_65716; needObject(t147972); Value c2_65719 = get(t147972, NM(110), SITE(98571)); Value css11_65720 = get(t147972, NM(198), SITE(98572)); Value L2_65721 = get(t147972, NM(154), SITE(98573)); Value time_65722 = get(t147972, NM(105), SITE(98574));
{ double j_65723 = 0.0;
for (; (j_65723 < 60.0); (j_65723 = (j_65723 + 1.0))) {
{
double z_65724 = (104.0 + (60.0 * Jpow(num(({ const Value t147974[] = {get(q2_65717, NM(92), SITE(98575)), Value(j_65723)}; call(G.hash_29, undefined, t147974, uint32_t(2)); })), 2.0))); Value X_65725 = ({ Value t147976 = get(q2_65717, NM(64), SITE(98576)); add(t147976, Value(((num(({ const Value t147975[] = {get(q2_65717, NM(92), SITE(98577)), Value(j_65723), Value(1.0)}; call(G.hash_29, undefined, t147975, uint32_t(3)); })) - 0.5) * 130.0))); }); double p_65726 = Jpow(Jmax(0.0, std::sin(({ double t147978 = ((num(time_65722) * 1.1) + (z_65724 * 0.3)); (t147978 + (2.0 * num(({ const Value t147977[] = {get(q2_65717, NM(92), SITE(98578)), Value(j_65723), Value(2.0)}; call(G.hash_29, undefined, t147977, uint32_t(3)); })))); }))), 3.0); Value x_65727 = ({ const Value t147979 = K_65716; ({ const Value t147980[] = {X_65725, Value(z_65724)}; invoke(t147979, NM(268), SITE(98579), t147980, uint32_t(2)); }); }); Value y_65728 = ({ const Value t147981 = K_65716; ({ const Value t147982[] = {Value(0.0), Value(z_65724)}; invoke(t147981, NM(269), SITE(98580), t147982, uint32_t(2)); }); });
if (((((p_65726 < 0.05) || less(x_65727, get(get(K_65716, NM(212), SITE(98581)), NM(0), SITE(98582)), 0)) || less(x_65727, get(K_65716, NM(272), SITE(98583)), 1)) || less(({ const Value t147983 = get(K_65716, NM(63), SITE(98584)); ({ const Value t147984[] = {X_65725, Value(104.0)}; invoke(t147983, NM(6), SITE(98585), t147984, uint32_t(2)); }); }), Value(0.6), 1))) {
continue;
}
(void)({ const Value t147986 = ({ const Value t147985[] = {listed({Value(90.0), Value(200.0), Value(255.0)}), Value(((0.8 * p_65726) * num(get(L2_65721, NM(189), SITE(98586)))))}; call(css11_65720, undefined, t147985, uint32_t(2)); }); set(c2_65719, NM(49), t147986, SITE(98587)); t147986; });
(void)({ const Value t147987 = c2_65719; ({ const Value t147988[] = {Value(((num(x_65727) - 2.0) - (3.0 * p_65726))), y_65728, Value((4.0 + (7.0 * p_65726))), Value(1.1)}; invoke(t147987, NM(243), SITE(98588), t147988, uint32_t(4)); }); });
}
} }
(void)({ T4_65718; undefined; });
return undefined;
}
// atlas 73865
Value w10698(const Call& c) { Globals& G = *now_; (void)c;     Value X_65826 = c[0]; Value z_65827 = c[1]; Value base9_65828 = c[2]; Value k_65829 = c[3]; Value sd_65830 = c[4]; 
Value n3_65831 = ({ const Value t148135[] = {sd_65830, k_65829, X_65826, z_65827}; call(G.roll_2193, undefined, t148135, uint32_t(4)); }); double off3_65832 = Jmax(0.0, (num(z_65827) - 45.0)); double low9_65833 = (({ double t148141 = (num(base9_65828) - ({ double t148138 = (5.0 * num(({ const Value t148136[] = {z_65827, Value(60.0), Value(110.0)}; call(G.ease_28, undefined, t148136, uint32_t(3)); }))); (t148138 * (1.0 - num(({ const Value t148137[] = {z_65827, Value(260.0), Value(420.0)}; call(G.ease_28, undefined, t148137, uint32_t(3)); })))); })); (t148141 + ({ Value t148140 = ({ const Value t148139[] = {z_65827, Value(260.0), Value(900.0)}; call(G.ease_28, undefined, t148139, uint32_t(3)); }); (num(t148140) * (34.0 + (30.0 * num(n3_65831)))); })); }) + (Jmin(off3_65832, 4000.0) * 0.02));
if (less(z_65827, Value(3000.0), 0)) {
return Value((low9_65833 + (less(z_65827, Value(1000.0), 1) ? (60.0 * num(({ const Value t148142[] = {({ const Value t148143[] = {sd_65830, add(k_65829, Value(300.0)), Value((num(X_65826) / ((num(z_65827) * 0.1) + 200.0)))}; call(G.noise_30, undefined, t148143, uint32_t(3)); }), Value(0.05), Value(0.16)}; call(G.ease_28, undefined, t148142, uint32_t(3)); }))) : 0.0)));
}
Value a2_65834 = ({ const Value t148144[] = {sd_65830, k_65829, Value((num(X_65826) / ((num(z_65827) * 0.13) + 900.0)))}; call(G.ridge4_2194, undefined, t148144, uint32_t(3)); }); Value b_65835 = ({ const Value t148145[] = {sd_65830, add(k_65829, Value(40.0)), Value((num(X_65826) / ((num(z_65827) * 0.04) + 260.0)))}; call(G.ridge4_2194, undefined, t148145, uint32_t(3)); });
return Value((low9_65833 + ({ double t148147 = (less(z_65827, Value(7000.0), 0) ? 300.0 : (less(z_65827, Value(13000.0), 0) ? 1150.0 : 2500.0)); (t148147 * ({ double t148146 = (0.3 + (0.55 * Jpow(num(a2_65834), 1.5))); (t148146 + ((0.2 * num(b_65835)) * num(b_65835))); })); })));
}
// parrothead 79548
Value w11124(const Call& c) { Globals& G = *now_; (void)c;     Value K_68095 = c[0]; Value q2_68096 = c[1]; Value T4_68097 = c[2]; 
Value P14_68098 = ({ const Value t154285[] = {K_68095, T4_68097}; call(G.small5_2316, undefined, t154285, uint32_t(2)); }); Value s2_68099 = get(q2_68096, NM(92), SITE(102228)); const Value t154286 = listOf(listed({Value(0.0), Value(0.0)})); Value x_68100 = element(t154286, 0.0); Value y_68101 = element(t154286, 1.0);
(void)({ x_68100; undefined; });
(void)({ y_68101; undefined; });
(void)({ const Value t154287[] = {K_68095, P14_68098, Value(1.4), Value(2.4), ({ const Value t154288 = T4_68097; ({ const Value t154289[] = {listed({Value(112.0), Value(158.0), Value(122.0)})}; invoke(t154288, NM(143), SITE(102229), t154289, uint32_t(1)); }); }), Value(0.05)}; call(G.parasol2_2352, undefined, t154287, uint32_t(6)); });
(void)({ const Value t154290 = K_68095; ({ const Value t154291[] = {get(q2_68096, NM(64), SITE(102230)), get(q2_68096, NM(88), SITE(102231)), ({ Obj* t154292 = object(6); copyInto(t154292, ({ const Value t154293 = K_68095; ({ const Value t154294[] = {s2_68099}; invoke(t154293, NM(330), SITE(102232), t154294, uint32_t(1)); }); })); t154292->put(NM(95), TX(856)); t154292->put(NM(10), TX(613)); t154292->put(NM(112), TX(7812)); t154292->put(NM(125), Value(2.0)); t154292->put(NM(126), TX(7636)); Value{t154292}; })}; invoke(t154290, NM(107), SITE(102233), t154291, uint32_t(3)); }); });
(void)({ const Value t154295 = P14_68098; ({ const Value t154296[] = {Value((-0.5)), Value(0.2), Value(0.9), Value(0.3), ({ const Value t154297 = T4_68097; ({ const Value t154298[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; invoke(t154297, NM(143), SITE(102234), t154298, uint32_t(1)); }); })}; invoke(t154295, NM(212), SITE(102235), t154296, uint32_t(5)); }); });
double a2_68102 = (-0.3); double h4_68103 = 1.2;
(void)({ const Value t154299 = P14_68098; ({ const Value t154300[] = {listed({listed({Value((a2_68102 - 0.1)), Value(h4_68103)}), listed({Value((a2_68102 - 0.34)), Value((h4_68103 - 0.34))}), listed({Value(a2_68102), Value((h4_68103 + 0.06))}), listed({Value((a2_68102 + 0.06)), Value((h4_68103 + 0.26))}), listed({Value((a2_68102 + 0.16)), Value((h4_68103 + 0.16))}), listed({Value((a2_68102 + 0.08)), Value((h4_68103 - 0.02))})}), ({ const Value t154301 = T4_68097; ({ const Value t154302[] = {listed({Value(206.0), Value(60.0), Value(52.0)})}; invoke(t154301, NM(143), SITE(102236), t154302, uint32_t(1)); }); })}; invoke(t154299, NM(211), SITE(102237), t154300, uint32_t(2)); }); });
(void)({ const Value t154303 = P14_68098; ({ const Value t154304[] = {listed({listed({Value((a2_68102 - 0.14)), Value((h4_68103 - 0.02))}), listed({Value((a2_68102 - 0.4)), Value((h4_68103 - 0.4))}), listed({Value((a2_68102 - 0.02)), Value(h4_68103)})}), ({ const Value t154305 = T4_68097; ({ const Value t154306[] = {listed({Value(64.0), Value(120.0), Value(176.0)})}; invoke(t154305, NM(143), SITE(102238), t154306, uint32_t(1)); }); }), Value(false)}; invoke(t154303, NM(211), SITE(102239), t154304, uint32_t(3)); }); });
return undefined;
}
// gator 79708
Value w11142(const Call& c) { (void)c;     Value K_68202 = c[0]; Value q2_68203 = c[1]; Value T4_68204 = c[2]; 
double n3_68205 = (1.0 + double(i32((num(({ const Value t154640 = T4_68204; ({ const Value t154641[] = {Value(1.0)}; invoke(t154640, NM(108), SITE(102472), t154641, uint32_t(1)); }); })) * 2.4)) | i32(0.0)));
{ double j_68206 = 0.0;
for (; (j_68206 < n3_68205); (j_68206 = (j_68206 + 1.0))) {
(void)({ const Value t154643 = K_68202; ({ const Value t154644[] = {TX(986), ({ Value t154645 = get(q2_68203, NM(64), SITE(102473)); add(t154645, Value((j_68206 * 3.6))); }), ({ Value t154646 = get(q2_68203, NM(88), SITE(102474)); add(t154646, Value((0.5 * j_68206))); }), made(SHAPE(1724), {Value((less(({ const Value t154647 = T4_68204; ({ const Value t154648[] = {Value((3.0 + j_68206))}; invoke(t154647, NM(108), SITE(102475), t154648, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ Value t154649 = listed({TX(7828), TX(7829), TX(7830)}); element(t154649, Jmod(j_68206, 3.0)); }), Value((0.8 + (0.5 * num(({ const Value t154650 = T4_68204; ({ const Value t154651[] = {Value((6.0 + j_68206))}; invoke(t154650, NM(108), SITE(102476), t154651, uint32_t(1)); }); })))))})}; invoke(t154643, NM(926), SITE(102477), t154644, uint32_t(4)); }); });
} }
return undefined;
}
// function 79822
Value w11161(const Call& c) { (void)c;     Value y_68320 = c[0]; 
return listed({listed({Value(((-0.5) + (num(y_68320) * 0.294))), y_68320}), listed({Value((num(y_68320) * 0.294)), y_68320})});
}
// D9 81632
double f11280(Value x_69097) { Globals& G = *now_; 
double a2_69098 = std::fabs(num(x_69097));
return ((a2_69098 < 183.0) ? 57.0 : ({ double t157279 = (57.0 * (1.0 - num(({ const Value t157277[] = {Value(a2_69098), Value(183.0), Value(2100.0)}; call(G.ease_28, undefined, t157277, uint32_t(3)); })))); (t157279 + (6.0 * num(({ const Value t157278[] = {Value(a2_69098), Value(1500.0), Value(2100.0)}; call(G.ease_28, undefined, t157278, uint32_t(3)); })))); }));
}
// isCity 82530
Value w11373(const Call& c) { (void)c;     Value K_69698 = c[0]; Value X_69699 = c[1]; 
return Value(equal(get(({ const Value t159107 = get(K_69698, NM(101), SITE(104976)); ({ const Value t159108[] = {X_69699, Value(12.0)}; invoke(t159107, NM(6), SITE(104977), t159108, uint32_t(2)); }); }), NM(355), SITE(104978)), TX(42)));
}
// function 82690
Value w11392(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_69749 = c.fn->held_()[0]; const Value i_69753 = c.fn->held_()[1];  Value n3_69758 = c[0]; 
return (equal(n3_69758, Value(2.0)) ? Value(((1.0 - ((1.1 * num(({ const Value t159247[] = {sd_69749, Value(2302.0), i_69753}; call(G.hash_29, undefined, t159247, uint32_t(3)); }))) * 0.5)) - 0.5)) : ({ const Value t159248[] = {sd_69749, add(Value(2300.0), n3_69758), i_69753}; call(G.hash_29, undefined, t159248, uint32_t(3)); }));
}
// fair3 82800
Value w11403(const Call& c) { Globals& G = *now_; (void)c;     Value e_69801 = c[0]; 
return ({ const Value t159385 = ({ const Value t159384 = ({ const Value t159383[] = {e_69801}; call(G.day15_2454, undefined, t159383, uint32_t(1)); }); !truthy(t159384) ? t159384 : Value(less(get(get(e_69801, NM(102), SITE(105152)), NM(83), SITE(105153)), Value(0.15), 0)); }); !truthy(t159385) ? t159385 : Value(less(get(get(e_69801, NM(102), SITE(105154)), NM(171), SITE(105155)), Value(0.85), 0)); });
}
// function 83014
Value w11422(const Call& c) { Globals& G = *now_; (void)c;     Value e_69855 = c[0]; 
return ({ const Value t159430 = ({ const Value t159429[] = {e_69855}; call(G.day15_2454, undefined, t159429, uint32_t(1)); }); !truthy(t159430) ? t159430 : Value(less(get(get(e_69855, NM(102), SITE(105170)), NM(84), SITE(105171)), Value(14.0), 1)); });
}
// crates 84979
Value w11606(const Call& c) { Globals& G = *now_; (void)c;     Value B12_70609 = c[0]; Value w_70610 = c[1]; Value h4_70611 = c[2]; Value sd_70612 = c[3]; 
{ double i_70613 = 0.0;
for (; (i_70613 < 5.0); (i_70613 = (i_70613 + 1.0))) {
{
double x_70614 = ({ double t160851 = ((-1.4) + (Jmod(i_70613, 3.0) * 0.95)); (t160851 + ((i_70613 > 2.0) ? 0.45 : 0.0)); }); double y_70615 = ((i_70613 > 2.0) ? 0.52 : 0.0);
(void)({ const Value t160852 = B12_70609; ({ const Value t160853[] = {Value(x_70614), Value(y_70615), Value(0.88), Value(0.5), listed({Value(170.0), Value(130.0), Value(88.0)})}; invoke(t160852, NM(212), SITE(105922), t160853, uint32_t(5)); }); });
{ double k_70616 = 0.0;
for (; (k_70616 < 4.0); (k_70616 = (k_70616 + 1.0))) {
(void)({ const Value t160855 = B12_70609; ({ const Value t160856[] = {Value(((x_70614 + 0.14) + (k_70616 * 0.2))), Value((y_70615 + 0.52)), Value(0.12), ({ const Value t160857[] = {B12_70609, ({ Value t160858 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(120.0), Value(160.0), Value(70.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)})}); element(t160858, double(i32(num(add(Value(i_70613), sd_70612))) & i32(3.0))); }), Value(0.8)}; call(G.dim_2545, undefined, t160857, uint32_t(3)); })}; invoke(t160855, NM(215), SITE(105923), t160856, uint32_t(4)); }); });
} }
}
} }
return undefined;
}
// slide 85084
Value w11623(const Call& c) { Globals& G = *now_; (void)c;     Value E2_70688 = c[0]; 
(void)({ const Value t161018 = E2_70688; ({ const Value t161019[] = {TX(633), Value(0.0), Value(0.0), Value(8.0), Value(5.6)}; invoke(t161018, NM(427), SITE(106024), t161019, uint32_t(5)); }); });
if (truthy(({ const bool t161020 = less(get(E2_70688, NM(903), SITE(106025)), Value(0.3), 1); !t161020 ? Value(t161020) : get(E2_70688, NM(231), SITE(106026)); }))) {
{
double u_70689 = Jmod(num(({ double t161023 = (num(get(E2_70688, NM(104), SITE(106027))) / 6.0); add(Value(t161023), ({ const Value t161021 = E2_70688; ({ const Value t161022[] = {Value(4.0)}; invoke(t161021, NM(108), SITE(106028), t161022, uint32_t(1)); }); })); })), 1.0);
if ((u_70689 < 0.45)) {
{
double q2_70690 = Jpow(num(({ const Value t161024[] = {Value(u_70689), Value(0.0), Value(0.45)}; call(G.ease_28, undefined, t161024, uint32_t(3)); })), 1.3);
(void)({ const Value t161025[] = {E2_70688, Value(1.0), ({ const Value t161026[] = {Value((-1.0)), Value(3.1), Value(q2_70690)}; call(G.mix_26, undefined, t161026, uint32_t(3)); }), made(SHAPE(1750), {TX(856), Value(1.0), ({ const Value t161027[] = {Value(3.3), Value(0.3), Value(Jmin(1.0, (q2_70690 * 1.12)))}; call(G.mix_26, undefined, t161027, uint32_t(3)); })})}; call(G.kid2_2565, undefined, t161025, uint32_t(4)); });
}
} else {
if ((u_70689 < 0.7)) {
(void)({ const Value t161028[] = {E2_70688, Value(1.0), Value(3.6), made(SHAPE(3), {TX(781), Value((-1.0))})}; call(G.kid2_2565, undefined, t161028, uint32_t(4)); });
}
}
(void)({ const Value t161029[] = {E2_70688, Value(2.0), Value((-1.6)), made(SHAPE(1750), {TX(780), Value(1.0), Value((0.5 + (1.9 * std::fabs((u_70689 - 0.5)))))})}; call(G.kid2_2565, undefined, t161029, uint32_t(4)); });
}
}
return undefined;
}
// balconies 85823
Value w11685(const Call& c) { (void)c;     Value sd_70885 = c[0]; Value w_70886 = c[1]; Value h4_70887 = c[2]; 
Value l_70889 = Value(array());
{ double f3_70891 = 0.0;
for (; ({ double t161443 = f3_70891; (t161443 < Jround(((num(h4_70887) - 4.1) / 3.3))); }); (f3_70891 = (f3_70891 + 1.0))) {
if (less(f11686((20.0 + f3_70891), sd_70885), Value(0.62), 0)) {
(void)({ const Value t161444 = l_70889; ({ const Value t161445[] = {listed({Value(({ double t161446 = ((-num(w_70886)) / 2.0); (t161446 + (num(w_70886) * (0.06 + (0.3 * num(f11686((30.0 + f3_70891), sd_70885)))))); })), Value((num(w_70886) * (0.3 + (0.4 * num(f11686((40.0 + f3_70891), sd_70885)))))), Value((4.6 + (f3_70891 * 3.3)))})}; invoke(t161444, NM(5), SITE(106359), t161445, uint32_t(1)); }); });
}
} }
return l_70889;
}
// look 86169
Value w11698(const Call& c) { (void)c;     Value id_70933 = c[0]; 
return ({ Obj* t161567 = object(8); copyInto(t161567, f2976(id_70933)); t161567->put(NM(117), Value(1.0)); t161567->put(NM(634), (truthy(Jmod(num(id_70933), 2.0)) ? TX(1320) : TX(8022))); t161567->put(NM(120), Value(0.0)); t161567->put(NM(113), (truthy(Jmod(num(id_70933), 2.0)) ? TX(8023) : TX(8024))); t161567->put(NM(125), Value(4.0)); t161567->put(NM(126), (truthy(Jmod(num(id_70933), 3.0)) ? TX(2174) : TX(8025))); t161567->put(NM(127), Value(0.0)); Value{t161567}; });
}
// onto3 88246
Value w11780(const Call& c) { (void)c;     Value B12_71200 = c[0]; Value f3_71201 = c[1]; 
const Value t162105 = B12_71200; needObject(t162105); Value c2_71202 = get(t162105, NM(110), SITE(106720));
(void)({ const Value t162106 = c2_71202; invoke(t162106, NM(54), SITE(106721), nullptr, uint32_t(0)); });
(void)({ const Value t162107 = c2_71202; ({ const Value t162108[] = {Value((1.0 / 20.0)), Value(((-1.0) / 20.0))}; invoke(t162107, NM(137), SITE(106722), t162108, uint32_t(2)); }); });
{ Finally fin_162109([&] {
(void)({ const Value t162110 = c2_71202; invoke(t162110, NM(61), SITE(106723), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t162111[] = {c2_71202}; call(f3_71201, undefined, t162111, uint32_t(1)); });
}
}
return undefined;
}
// function 89300
Value w11862(const Call& c) { Globals& G = *now_; (void)c;   const Value K_71690 = c.fn->held_()[0];  Value a2_71699 = c[0]; 
return ({ const Value t163579 = K_71690; ({ const Value t163580[] = {G.BLACK19_2727, a2_71699}; invoke(t163579, NM(198), SITE(107608), t163580, uint32_t(2)); }); });
}
// observatory 89797
Value w11888(const Call& c) { Globals& G = *now_; (void)c;     Value K_71850 = c[0]; Value i_71851 = c[1]; Value T4_71852 = c[2]; 
Value P14_71853 = ({ const Value t164021[] = {K_71850, i_71851, T4_71852}; call(G.begin2_2736, undefined, t164021, uint32_t(3)); }); Value mat5_71854 = ({ const Value t164022[] = {K_71850, T4_71852}; call(G.matOf_2753, undefined, t164022, uint32_t(2)); }); const Value t164023 = K_71850; needObject(t164023); Value L2_71855 = get(t164023, NM(154), SITE(107859)); Value c2_71856 = get(t164023, NM(110), SITE(107860)); double a2_71857 = (0.75 + (0.15 * std::sin(num(({ double t164024 = (num(get(K_71850, NM(105), SITE(107861))) * 0.02); add(Value(t164024), get(i_71851, NM(86), SITE(107862))); })))));
(void)({ const Value t164025 = P14_71853; ({ const Value t164026[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(9.0), ({ const Value t164027[] = {listed({Value(196.0), Value(196.0), Value(190.0)})}; call(mat5_71854, undefined, t164027, uint32_t(1)); })}; invoke(t164025, NM(212), SITE(107863), t164026, uint32_t(5)); }); });
(void)({ const Value t164028 = P14_71853; ({ const Value t164029[] = {listed({listed({Value((-12.0)), Value(9.0)}), listed({Value((-12.0)), Value(13.0)}), listed({Value((-12.0)), Value(24.0), Value(0.0), Value(24.0)}), listed({Value(12.0), Value(24.0), Value(12.0), Value(13.0)}), listed({Value(12.0), Value(9.0)})}), ({ const Value t164030[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(mat5_71854, undefined, t164030, uint32_t(1)); })}; invoke(t164028, NM(461), SITE(107864), t164029, uint32_t(2)); }); });
(void)({ const Value t164031 = P14_71853; ({ const Value t164032[] = {listed({listed({Value(1.5), Value(9.6)}), listed({Value(2.4), Value(23.0)}), listed({Value(7.0), Value(21.4)}), listed({Value(7.4), Value(9.6)})}), ({ const Value t164033[] = {listed({Value(42.0), Value(46.0), Value(54.0)})}; call(mat5_71854, undefined, t164033, uint32_t(1)); })}; invoke(t164031, NM(211), SITE(107865), t164032, uint32_t(2)); }); });
double u_71858 = std::cos(a2_71857); double v_71859 = std::sin(a2_71857);
(void)({ const Value t164034 = P14_71853; ({ const Value t164035[] = {listed({f11889((-2.0), (-1.4), u_71858, v_71859), f11889(13.0, (-1.4), u_71858, v_71859), f11889(13.0, 1.4, u_71858, v_71859), f11889((-2.0), 1.4, u_71858, v_71859)}), ({ const Value t164036[] = {listed({Value(176.0), Value(182.0), Value(190.0)})}; call(mat5_71854, undefined, t164036, uint32_t(1)); })}; invoke(t164034, NM(211), SITE(107866), t164035, uint32_t(2)); }); });
(void)({ const Value t164037 = P14_71853; ({ const Value t164038[] = {Value(16.0), Value(0.0), Value(16.0), Value(5.0), ({ const Value t164039[] = {listed({Value(182.0), Value(182.0), Value(176.0)})}; call(mat5_71854, undefined, t164039, uint32_t(1)); })}; invoke(t164037, NM(212), SITE(107867), t164038, uint32_t(5)); }); });
{ double e_71863 = 0.0;
for (; (e_71863 < 5.0); (e_71863 = (e_71863 + 1.0))) {
{
(void)({ const Value t164043 = ({ const Value t164041[] = {K_71850, ({ const Value t164042[] = {get(i_71851, NM(86), SITE(107868)), Value(e_71863)}; call(G.hash_29, undefined, t164042, uint32_t(2)); }), listed({Value(255.0), Value(120.0), Value(90.0)})}; call(G.pane3_2077, undefined, t164041, uint32_t(3)); }); set(c2_71856, NM(49), t164043, SITE(107869)); t164043; });
(void)({ const Value t164044 = c2_71856; ({ const Value t164045[] = {({ const Value t164046 = P14_71853; ({ const Value t164047[] = {Value(((-13.0) + (e_71863 * 5.4)))}; invoke(t164046, NM(90), SITE(107870), t164047, uint32_t(1)); }); }), ({ const Value t164048 = P14_71853; ({ const Value t164049[] = {Value(6.4)}; invoke(t164048, NM(207), SITE(107871), t164049, uint32_t(1)); }); }), Value((2.0 * num(get(P14_71853, NM(200), SITE(107872))))), Value((2.0 * num(get(P14_71853, NM(200), SITE(107873)))))}; invoke(t164044, NM(243), SITE(107874), t164045, uint32_t(4)); }); });
}
} }
(void)({ const Value t164050 = P14_71853; ({ const Value t164051[] = {listed({listed({listed({Value((-11.6)), Value(14.0)}), listed({Value(11.6), Value(14.0)})}), listed({listed({Value((-9.6)), Value(19.0)}), listed({Value(1.8), Value(19.0)})})}), null, Value(0.7)}; invoke(t164050, NM(213), SITE(107875), t164051, uint32_t(3)); }); });
(void)({ Value t164054 = ({ const Value t164052[] = {listed({Value(210.0), Value(210.0), Value(204.0)})}; call(mat5_71854, undefined, t164052, uint32_t(1)); }); f3260(K_71850, P14_71853, 40.0, Value(9.0), Value(5.0), Value(1.1), t164054, ({ const Value t164053[] = {listed({Value(140.0), Value(142.0), Value(144.0)})}; call(mat5_71854, undefined, t164053, uint32_t(1)); })); });
(void)({ L2_71855; undefined; });
return undefined;
}
// samples 90040
Value w11912(const Call& c) { Globals& G = *now_; (void)c;     Value K_72035 = c[0]; Value q2_72036 = c[1]; Value T4_72037 = c[2]; 
Value P14_72038 = ({ const Value t164464[] = {K_72035, T4_72037}; call(G.small7_2737, undefined, t164464, uint32_t(2)); }); Value f3_72039 = get(T4_72037, NM(143), SITE(108141));
(void)({ const Value t164465 = T4_72037; ({ const Value t164466[] = {get(T4_72037, NM(0), SITE(108142)), get(T4_72037, NM(33), SITE(108143)), Value(1.0)}; invoke(t164465, NM(289), SITE(108144), t164466, uint32_t(3)); }); });
(void)({ const Value t164467 = P14_72038; ({ const Value t164468[] = {Value(0.9), Value(0.0), Value(1.0), Value(0.55), ({ const Value t164469[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(f3_72039, undefined, t164469, uint32_t(1)); })}; invoke(t164467, NM(212), SITE(108145), t164468, uint32_t(5)); }); });
(void)({ const Value t164470 = P14_72038; ({ const Value t164471[] = {listed({listed({listed({Value(0.9), Value(0.55)}), listed({Value(1.1), Value(0.8)}), listed({Value(1.7), Value(0.8)}), listed({Value(1.9), Value(0.55)})})})}; invoke(t164470, NM(213), SITE(108146), t164471, uint32_t(1)); }); });
(void)({ const Value t164472 = P14_72038; ({ const Value t164473[] = {listed({listed({Value(2.6), Value(0.0)}), listed({Value(2.7), Value(0.5), Value(3.0), Value(0.46)}), listed({Value(3.4), Value(0.4), Value(3.4), Value(0.0)})}), ({ const Value t164474[] = {listed({Value(134.0), Value(130.0), Value(124.0)})}; call(f3_72039, undefined, t164474, uint32_t(1)); })}; invoke(t164472, NM(461), SITE(108147), t164473, uint32_t(2)); }); });
(void)({ const Value t164475[] = {K_72035, get(q2_72036, NM(64), SITE(108148)), get(q2_72036, NM(88), SITE(108149)), made(SHAPE(1801), {Value(1.0), TX(615), Value((-0.24)), ({ Value t164476 = G.HUE_2745; element(t164476, double(i32(num(get(q2_72036, NM(92), SITE(108150)))) & i32(3.0))); })})}; call(G.who_2746, undefined, t164475, uint32_t(4)); });
if (less(({ const Value t164477 = q2_72036; ({ const Value t164478[] = {Value(2.0)}; invoke(t164477, NM(108), SITE(108151), t164478, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t164479[] = {K_72035, add(get(q2_72036, NM(64), SITE(108152)), Value(5.0)), get(q2_72036, NM(88), SITE(108153)), made(SHAPE(1208), {Value((-1.0)), TX(949)})}; call(G.who_2746, undefined, t164479, uint32_t(4)); });
}
return undefined;
}
// mare 90229
Value w11928(const Call& c) { Globals& G = *now_; (void)c;     Value X_72098 = c[0]; Value z_72099 = c[1]; Value base9_72100 = c[2]; Value k_72101 = c[3]; Value sd_72102 = c[4]; 
Value n3_72103 = ({ const Value t164620[] = {sd_72102, k_72101, X_72098, Value(((num(z_72099) * 0.42) + 230.0)), Value(((num(z_72099) * 0.15) + 70.0)), Value(((num(z_72099) * 0.05) + 22.0))}; call(G.N33_2765, undefined, t164620, uint32_t(6)); }); double low9_72104 = (9.5 * num(({ const Value t164621[] = {z_72099, Value(64.0), Value(190.0)}; call(G.ease_28, undefined, t164621, uint32_t(3)); })));
return Value(({ double t164629 = ({ double t164623 = ({ double t164622 = ((num(base9_72100) - 0.4) - low9_72104); (t164622 + (Jmin(3.5, (num(z_72099) * 0.012)) * num(n3_72103))); }); (t164623 + (less(z_72099, Value(1200.0), 1) ? ((Jmax(0.0, num(add(n3_72103, Value(0.1)))) * num(z_72099)) * 0.012) : 0.0)); }); (t164629 + (less(z_72099, Value(5000.0), 1) ? ({ double t164628 = (620.0 * num(({ const Value t164624[] = {({ const Value t164625[] = {({ Value t164627 = ({ const Value t164626[] = {sd_72102, add(k_72101, Value(300.0)), Value((num(X_72098) / (num(z_72099) * 0.3)))}; call(G.noise_30, undefined, t164626, uint32_t(3)); }); add(t164627, Value((0.4 * num(n3_72103)))); }), Value((-0.05)), Value(0.8)}; call(G.ease_28, undefined, t164625, uint32_t(3)); })}; call(G.S11_2766, undefined, t164624, uint32_t(1)); }))); (t164628 * (less(z_72099, Value(20000.0), 1) ? 1.8 : 1.0)); }) : 0.0)); }));
}
// function 90814
Value w12004(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_72478 = c.fn->held_()[0];  Value i_72479 = c[0]; 
return ({ const Value t165257[] = {add(s2_72478, i_72479), Value(((((num(i_72479) / 5.0) * 2.0) - 1.0) * 0.42)), Value((0.42 + (0.16 * num(({ const Value t165258[] = {s2_72478, i_72479}; call(G.hash_29, undefined, t165258, uint32_t(2)); }))))), Value(0.24), Value(0.3), Value(10.0), Value(0.2)}; call(G.blob2_2092, undefined, t165257, uint32_t(7)); });
}
// chaRow 90815
Value w12005(const Call& c) { Globals& G = *now_; (void)c;     Value s2_72480 = c[0]; 
Value l_72481 = listed({listed({Value((-0.54)), Value(0.0)})}); double n3_72482 = (5.0 + Jmod(num(s2_72480), 3.0)); double p_72483 = (3.0 * num(({ const Value t165259[] = {s2_72480, Value(7.0)}; call(G.hash_29, undefined, t165259, uint32_t(2)); })));
{ double i_72484 = 0.0;
for (; (i_72484 <= 44.0); (i_72484 = (i_72484 + 1.0))) {
{
double a2_72485 = (M_PI * (1.0 - (i_72484 / 44.0))); double k_72486 = ({ double t165262 = ((0.92 + (0.08 * std::fabs(std::sin(((n3_72482 * a2_72485) + p_72483))))) + (0.035 * (num(({ const Value t165261[] = {s2_72480, Value(i_72484)}; call(G.hash_29, undefined, t165261, uint32_t(2)); })) - 0.5))); (t165262 + (truthy(double(i32(i_72484) & i32(1.0))) ? 0.012 : (-0.012))); }); double q2_72487 = std::cos(a2_72485);
(void)({ const Value t165263 = l_72481; ({ const Value t165264[] = {listed({Value((((Jsign(q2_72487) * Jpow(std::fabs(q2_72487), 0.85)) * 0.72) * k_72486)), Value((0.02 + ((0.84 * Jpow(std::sin(a2_72485), 0.72)) * k_72486)))})}; invoke(t165263, NM(5), SITE(108518), t165264, uint32_t(1)); }); });
}
} }
(void)({ const Value t165265 = l_72481; ({ const Value t165266[] = {listed({Value(0.54), Value(0.0)})}; invoke(t165265, NM(5), SITE(108519), t165266, uint32_t(1)); }); });
return l_72481;
}
// high2 90918
Value w12020(const Call& c) { Globals& G = *now_; (void)c;     Value r_72556 = c[0]; 
(void)(r_72556 = Value(std::fabs(num(r_72556))));
{ double i_72557 = 1.0;
for (; ({ double t165411 = i_72557; less(Value(t165411), lengthOf(G.FUJI_2843, SITE(108566)), 0); }); (i_72557 = (i_72557 + 1.0))) {
if (({ Value t165413 = r_72556; less(t165413, element(({ Value t165412 = G.FUJI_2843; element(t165412, i_72557); }), 0.0), 0); })) {
{
const Value t165415 = listOf(({ Value t165414 = G.FUJI_2843; element(t165414, (i_72557 - 1.0)); })); Value a2_72558 = element(t165415, 0.0); Value h4_72559 = element(t165415, 1.0); const Value t165417 = listOf(({ Value t165416 = G.FUJI_2843; element(t165416, i_72557); })); Value b_72560 = element(t165417, 0.0); Value g_72561 = element(t165417, 1.0);
return ({ const Value t165418[] = {h4_72559, g_72561, Value(({ double t165419 = (num(r_72556) - num(a2_72558)); (t165419 / (num(b_72560) - num(a2_72558))); }))}; call(G.mix_26, undefined, t165418, uint32_t(3)); });
}
}
} }
return Value(0.0);
}
// function 93736
Value w12122(const Call& c) { (void)c;   Box* q2_73158 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value __73161 = c[0]; Value e_73162 = c[1]; 
return listed({Value(((-66.0) + ((132.0 * num(e_73162)) / 12.0))), Value(f12121((num(e_73162) / 12.0), q2_73158))});
}
// stand4 94698
Value w12209(const Call& c) { Globals& G = *now_; (void)c;     Value K_73787 = c[0]; Value P14_73788 = c[1]; Value w_73789 = c[2]; Value t_73790 = c[3]; Value q2_73791 = c[4]; Value goods2_73792 = c[5]; Value s2_73793 = c[6]; Value t168328 = c[7]; if (t168328.undef()) t168328 = Value(1.0); Value open10_73794 = t168328; 
Value f3_73795 = ({ const Value t168329[] = {K_73787}; call(G.near6_2075, undefined, t168329, uint32_t(1)); });
(void)({ const Value t168330 = P14_73788; ({ const Value t168331[] = {listed({listed({listed({Value(((-num(w_73789)) / 2.0)), Value(0.0)}), listed({Value(((-num(w_73789)) / 2.0)), Value(2.4)})}), listed({listed({Value((num(w_73789) / 2.0)), Value(0.0)}), listed({Value((num(w_73789) / 2.0)), Value(2.4)})})}), ({ const Value t168332[] = {listed({Value(170.0), Value(150.0), Value(120.0)})}; call(f3_73795, undefined, t168332, uint32_t(1)); }), Value(Jmax(1.1, (0.09 * num(get(P14_73788, NM(200), SITE(110072))))))}; invoke(t168330, NM(213), SITE(110073), t168331, uint32_t(3)); }); });
(void)({ const Value t168333 = P14_73788; ({ const Value t168334[] = {Value(((-num(w_73789)) / 2.0)), Value(0.0), w_73789, Value(0.85), ({ const Value t168335[] = {listed({Value(186.0), Value(152.0), Value(108.0)})}; call(f3_73795, undefined, t168335, uint32_t(1)); })}; invoke(t168333, NM(212), SITE(110074), t168334, uint32_t(5)); }); });
{ double e_73797 = 0.0;
for (; ({ double t168337 = e_73797; (t168337 < Jround((num(w_73789) * 3.0))); }); (e_73797 = (e_73797 + 1.0))) {
(void)({ const Value t168338 = P14_73788; ({ const Value t168339[] = {Value(({ double t168340 = (((-num(w_73789)) / 2.0) + 0.06); (t168340 + (e_73797 / 3.0)); })), Value(0.86), Value(0.27), Value((0.12 + (0.12 * num(({ const Value t168341[] = {s2_73793, Value(e_73797)}; call(G.hash_29, undefined, t168341, uint32_t(2)); }))))), ({ const Value t168342[] = {element(goods2_73792, ({ double t168343 = e_73797; Jmod(t168343, num(lengthOf(goods2_73792, SITE(110075)))); }))}; call(f3_73795, undefined, t168342, uint32_t(1)); }), Value(false)}; invoke(t168338, NM(212), SITE(110076), t168339, uint32_t(6)); }); });
} }
double n3_73796 = Jround((num(w_73789) / 0.5));
{ double e_73798 = 0.0;
for (; (e_73798 < n3_73796); (e_73798 = (e_73798 + 1.0))) {
(void)({ const Value t168345 = P14_73788; ({ const Value t168346[] = {listed({listed({Value(({ double t168348 = (((-num(w_73789)) / 2.0) - 0.2); (t168348 + (({ double t168347 = e_73798; (t168347 * num(add(w_73789, Value(0.4)))); }) / n3_73796)); })), Value(2.05)}), listed({Value(({ double t168349 = ((-num(w_73789)) / 2.0); (t168349 + ((e_73798 * num(w_73789)) / n3_73796)); })), Value(2.62)}), listed({Value(({ double t168350 = ((-num(w_73789)) / 2.0); (t168350 + (((e_73798 + 1.0) * num(w_73789)) / n3_73796)); })), Value(2.62)}), listed({Value(({ double t168352 = (((-num(w_73789)) / 2.0) - 0.2); (t168352 + (({ double t168351 = (e_73798 + 1.0); (t168351 * num(add(w_73789, Value(0.4)))); }) / n3_73796)); })), Value(2.05)})}), ({ const Value t168353[] = {(truthy(double(i32(e_73798) & i32(1.0))) ? listed({Value(240.0), Value(236.0), Value(224.0)}) : q2_73791)}; call(f3_73795, undefined, t168353, uint32_t(1)); }), Value(false)}; invoke(t168345, NM(211), SITE(110077), t168346, uint32_t(3)); }); });
} }
if (truthy(t_73790)) {
(void)({ const Value t168354[] = {K_73787, P14_73788, Value(((-num(w_73789)) * 0.36)), Value(2.62), Value((num(w_73789) * 0.72)), Value(0.56), t_73790, q2_73791, made(SHAPE(524), {open10_73794})}; call(G.plate3_2807, undefined, t168354, uint32_t(9)); });
}
if (less(({ const Value t168355[] = {K_73787}; call(G.eve3_2801, undefined, t168355, uint32_t(1)); }), Value(0.05), 1)) {
{
(void)({ const Value t168356[] = {K_73787, ({ const Value t168357 = P14_73788; ({ const Value t168358[] = {Value(0.0)}; invoke(t168357, NM(90), SITE(110078), t168358, uint32_t(1)); }); }), ({ const Value t168359 = P14_73788; ({ const Value t168360[] = {Value(1.6)}; invoke(t168359, NM(207), SITE(110079), t168360, uint32_t(1)); }); }), Value((2.8 * num(get(P14_73788, NM(200), SITE(110080))))), G.WARM21_2782, Value(((0.6 * num(({ const Value t168361[] = {K_73787}; call(G.eve3_2801, undefined, t168361, uint32_t(1)); }))) * num(open10_73794)))}; call(G.glow2_2079, undefined, t168356, uint32_t(6)); });
}
}
return undefined;
}
// nanohana 95610
Value w12312(const Call& c) { Globals& G = *now_; (void)c;     Value K_74462 = c[0]; Value q2_74463 = c[1]; Value T4_74464 = c[2]; 
(void)({ const Value t170362[] = {K_74462, q2_74463, T4_74464, listed({Value(236.0), Value(208.0), Value(60.0)}), ({ const Value t170363 = G.WHEN_2794; ({ const Value t170364[] = {({ const Value t170365[] = {K_74462}; call(G.dayOf2_2789, undefined, t170365, uint32_t(1)); })}; invoke(t170363, NM(2904), SITE(111219), t170364, uint32_t(1)); }); }), Value(0.8)}; call(G.bloom2_2966, undefined, t170362, uint32_t(6)); });
return undefined;
}
// function 97196
Value w12421(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value K_74886 = c[0]; 
(void)({ const Value t171237 = ({ const Value t171236[] = {get(self, NM(30), SITE(111713))}; call(G.heavenOf_1281, undefined, t171236, uint32_t(1)); }); ({ const Value t171238[] = {K_74886}; invoke(t171237, NM(1169), SITE(111714), t171238, uint32_t(1)); }); });
return Value(1.0);
}
// free 97337
Value w12439(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_74926 = c.fn->held_()[0];   
return ({ const Value t171388 = get(self, NM(286), SITE(111844)); ({ const Value t171389[] = {t_74926}; invoke(t171388, NM(908), SITE(111845), t171389, uint32_t(1)); }); });
}
// dryOf 97547
Value w12459(const Call& c) { Globals& G = *now_; (void)c;     Value w_75053 = c[0]; Value doy_75054 = c[1]; 
return Value((truthy(({ const Value t171524 = get(get(w_75053, NM(63), SITE(111967)), NM(1327), SITE(111968)); truthy(t171524) ? t171524 : get(get(w_75053, NM(63), SITE(111969)), NM(827), SITE(111970)); })) ? 0.0 : ({ Value t171523 = ({ const Value t171521[] = {doy_75054, Value(318.0), Value(338.0)}; call(G.ease_28, undefined, t171521, uint32_t(3)); }); Jmax(num(t171523), (1.0 - num(({ const Value t171522[] = {doy_75054, Value(78.0), Value(112.0)}; call(G.ease_28, undefined, t171522, uint32_t(3)); })))); })));
}
// wheels 98936
Value w12545(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_75551 = c[0]; Value d_75552 = c[1]; Value r_75553 = c[2]; 
for (Walk t172141(l_75551); t172141.next();) { Value X_75554 = t172141.now();
{
(void)({ const Value t172142 = self; ({ const Value t172143[] = {X_75554, r_75553, r_75553, d_75552, get(G.C2_3128, NM(727), SITE(112393))}; invoke(t172142, NM(215), SITE(112394), t172143, uint32_t(5)); }); });
(void)({ const Value t172144 = self; ({ const Value t172145[] = {X_75554, r_75553, Value((num(r_75553) * 0.52)), Value((num(d_75552) - 0.02)), listed({Value(128.0), Value(130.0), Value(130.0)})}; invoke(t172144, NM(215), SITE(112395), t172145, uint32_t(5)); }); });
}
}
return undefined;
}
// ground4 100479
Value f12651(Value p_76104, Value side7_76105, Value d_76106, Value sc_76082, Value D9_76084) { Globals& G = *now_; 

double j_76108 = 0.0;
while ((({ double t173735 = j_76108; (t173735 < (num(lengthOf(D9_76084, SITE(113340))) - 2.0)); }) && less(element(D9_76084, (j_76108 + 1.0)), d_76106, 0))) {
(j_76108 = (j_76108 + 1.0));
}
Value a2_76109 = f12652(element(D9_76084, j_76108), p_76104, side7_76105, sc_76082); Value b_76110 = f12652(element(D9_76084, (j_76108 + 1.0)), p_76104, side7_76105, sc_76082);
return ({ const Value t173736[] = {a2_76109, b_76110, ({ const Value t173737[] = {Value(({ double t173739 = (num(d_76106) - num(element(D9_76084, j_76108))); (t173739 / ({ Value t173738 = element(D9_76084, (j_76108 + 1.0)); (num(t173738) - num(element(D9_76084, j_76108))); })); }))}; call(G.clamp_25, undefined, t173737, uint32_t(1)); })}; call(G.mix_26, undefined, t173736, uint32_t(3)); });
}
// L2 100673
Value w12682(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value w_76261 = c.fn->held_()[0]; const Value h4_76258 = c.fn->held_()[1]; const Value s2_76262 = c.fn->held_()[2]; const Value f3_76259 = c.fn->held_()[3];  Value l_76267 = c[0]; 
double side7_76268 = (less(l_76267, Value(0.0), 0) ? (-1.0) : 1.0); Value Q_76269 = ({ const Value t173919[] = {w_76261, h4_76258, Value(side7_76268)}; call(G.place32_2618, undefined, t173919, uint32_t(3)); });
return ({ const Value t173920 = Q_76269; ({ const Value t173921[] = {((side7_76268 < 0.0) ? s2_76262 : Value((num(({ Value t173922 = get(h4_76258, NM(75), SITE(113515)); add(t173922, get(h4_76258, NM(76), SITE(113516))); })) - num(s2_76262)))), Value(Jmax(30.0, num(({ const Value t173923 = self; ({ const Value t173924[] = {Value(side7_76268), f3_76259, l_76267}; invoke(t173923, NM(2949), SITE(113517), t173924, uint32_t(3)); }); }))))}; invoke(t173920, NM(217), SITE(113518), t173921, uint32_t(2)); }); });
}
// function 100723
Value w12694(const Call& c) { (void)c;     Value v_76338 = c[0]; Value i_76339 = c[1]; Value q2_76340 = c[2]; 
return Value((!truthy(i_76339) || ((num(v_76338) - num(element(q2_76340, (num(i_76339) - 1.0)))) > 0.2)));
}
// field 100773
Value w12702(const Call& c) { (void)c; Value self = c.self;    Value f3_76377 = c[0]; 
return Value(function(w12703, "MOUTH", 1, {}, 2));
}
// function 100909
Value w12751(const Call& c) { (void)c;   const Value hits2_76593 = c.fn->held_()[0];  Value what_76594 = c[0]; Value e_76595 = c[1]; 
if ((!equal(what_76594, TX(2092)) && !equal(what_76594, TX(171)))) {
(void)({ const Value t174450 = hits2_76593; ({ const Value t174451[] = {listed({what_76594, e_76595})}; invoke(t174450, NM(5), SITE(113776), t174451, uint32_t(1)); }); });
}
return undefined;
}
// function 100936
Value w12762(const Call& c) { (void)c;   const Value r0_76617 = c.fn->held_()[0];  Value f3_76636 = c[0]; 
return add(f12753(f3_76636), Value(0.06));
}
// step 101415
Value w12892(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const bool t175295 = !truthy(get(self, NM(840), SITE(114378))); !t175295 ? Value(t175295) : get(self, NM(2964), SITE(114379)); }))) {
{
(void)({ const Value t175296 = self; invoke(t175296, NM(70), SITE(114380), nullptr, uint32_t(0)); });
(void)({ const Value t175298 = ({ const Value t175297 = self; invoke(t175297, NM(2964), SITE(114381), nullptr, uint32_t(0)); }); set(self, NM(840), t175298, SITE(114382)); t175298; });
(void)({ const Value t175301 = ({ Arr* t175299 = array(1); spread(t175299, ({ const Value t175300 = get(self, NM(840), SITE(114383)); invoke(t175300, NM(1277), SITE(114384), nullptr, uint32_t(0)); })); Value{t175299}; }); set(self, NM(73), t175301, SITE(114385)); t175301; });
(void)({ const double t175302 = 0.0; set(self, NM(6), Value(t175302), SITE(114386)); t175302; });
return undefined;
}
}
if (!truthy(get(self, NM(840), SITE(114387)))) {
{
(void)({ const Value t175303 = self; invoke(t175303, NM(70), SITE(114388), nullptr, uint32_t(0)); });
(void)({ const Value t175304 = get(self, NM(97), SITE(114389)); set(self, NM(2965), t175304, SITE(114390)); t175304; });
Value D9_77269 = ({ const Value t175305 = construct(global(NM(375), SITE(114391)), nullptr, uint32_t(0)); set(self, NM(840), t175305, SITE(114392)); t175305; }); Value w_77270 = get(get(self, NM(1283), SITE(114393)), NM(30), SITE(114394)); Value q2_77271 = get(self, NM(529), SITE(114395)); Value a2_77272 = ({ const Value t175307 = get(q2_77271, NM(75), SITE(114396)); !t175307.none() ? t175307 : Value(({ Value t175306 = get(q2_77271, NM(1039), SITE(114397)); (num(t175306) - num(get(q2_77271, NM(69), SITE(114398)))); })); }); Value b_77273 = ({ const Value t175309 = get(q2_77271, NM(76), SITE(114399)); !t175309.none() ? t175309 : ({ Value t175308 = get(q2_77271, NM(1039), SITE(114400)); add(t175308, get(q2_77271, NM(69), SITE(114401))); }); });
(void)({ const Value t175310 = construct(global(NM(375), SITE(114402)), nullptr, uint32_t(0)); set(self, NM(889), t175310, SITE(114403)); t175310; });
for (Walk t175311(listed({Value((-1.0)), Value(1.0)})); t175311.next();) { Value side7_77274 = t175311.now();
{
Value Q_77275 = ({ const Value t175312[] = {w_77270, q2_77271, side7_77274}; call(G.place32_2618, undefined, t175312, uint32_t(3)); });
(void)f3134(w_77270, Q_77275, a2_77272, b_77273, Value(function(w12893, "", 2, {Q_77275, D9_77269, side7_77274, self}, 2)), undefined);
}
}
if (!equal(get(q2_77271, NM(9), SITE(114404)), TX(1766))) {
(void)({ const Value t175313 = self; ({ const Value t175314[] = {a2_77272, b_77273}; invoke(t175313, NM(1657), SITE(114405), t175314, uint32_t(2)); }); });
}
(void)({ const Value t175317 = ({ Arr* t175315 = array(1); spread(t175315, ({ const Value t175316 = D9_77269; invoke(t175316, NM(1277), SITE(114406), nullptr, uint32_t(0)); })); Value{t175315}; }); set(self, NM(73), t175317, SITE(114407)); t175317; });
(void)({ const double t175318 = 0.0; set(self, NM(6), Value(t175318), SITE(114408)); t175318; });
return undefined;
}
}
if (({ Value t175319 = get(self, NM(6), SITE(114409)); less(t175319, lengthOf(get(self, NM(73), SITE(114410)), SITE(114411)), 0); })) {
{
(void)({ const Value t175320 = self; ({ const Value t175321[] = {({ Value t175326 = get(self, NM(73), SITE(114412)); element(t175326, ({ const Value t175322 = self; const double t175324 = num(get(t175322, NM(6), SITE(114413))); const double t175325 = (t175324 + 1.0); set(t175322, NM(6), Value(t175325), SITE(114414)); t175324; })); })}; invoke(t175320, NM(2966), SITE(114415), t175321, uint32_t(1)); }); });
return undefined;
}
}
if (!truthy(get(self, NM(104), SITE(114416)))) {
{
(void)({ const Value t175329 = ({ const Value t175327 = get(self, NM(73), SITE(114417)); ({ const Value t175328[] = {Value(function(w12894, "", 1, {}, 2))}; invoke(t175327, NM(4), SITE(114418), t175328, uint32_t(1)); }); }); set(self, NM(73), t175329, SITE(114419)); t175329; });
(void)({ const Value t175330 = self; invoke(t175330, NM(129), SITE(114420), nullptr, uint32_t(0)); });
(void)({ const Value t175333 = ({ const Value t175331 = get(get(self, NM(1283), SITE(114421)), NM(286), SITE(114422)); ({ const Value t175332[] = {get(self, NM(2962), SITE(114423)), get(self, NM(2963), SITE(114424))}; invoke(t175331, NM(1302), SITE(114425), t175332, uint32_t(2)); }); }); set(self, NM(104), t175333, SITE(114426)); t175333; });
(void)({ const Value t175335 = ({ const Value t175334 = get(self, NM(73), SITE(114427)); invoke(t175334, NM(197), SITE(114428), nullptr, uint32_t(0)); }); set(self, NM(2967), t175335, SITE(114429)); t175335; });
return undefined;
}
}
if (truthy(lengthOf(get(self, NM(2967), SITE(114430)), SITE(114431)))) {
{
(void)({ const Value t175336 = self; ({ const Value t175337[] = {({ const Value t175338 = get(self, NM(2967), SITE(114432)); invoke(t175338, NM(188), SITE(114433), nullptr, uint32_t(0)); })}; invoke(t175336, NM(427), SITE(114434), t175337, uint32_t(1)); }); });
return undefined;
}
}
(void)({ const Value t175339 = get(get(self, NM(1283), SITE(114435)), NM(286), SITE(114436)); ({ const Value t175340[] = {get(self, NM(104), SITE(114437))}; invoke(t175339, NM(2913), SITE(114438), t175340, uint32_t(1)); }); });
(void)({ const bool t175341 = true; set(self, NM(1802), Value(t175341), SITE(114439)); t175341; });
return undefined;
}
// constructor 103023
Value w12998(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t175971 = self; invoke(t175971, NM(898), SITE(114966), nullptr, uint32_t(0)); });
return self;
}
// one7 104603
Value f13094(Value R3_78089, Value m3_78090, Value side7_78080, Value w_78081, Value X_78077, Value z_78078, Value h4_78079, Box* k_78087) { Globals& G = *now_; 
Value F6_78091 = get(R3_78089, NM(636), SITE(115585));
if ((!truthy(F6_78091) || less(m3_78090, Value(0.01), 0))) {
return undefined;
}
double S37_78092 = ((num(side7_78080) * 40.0) + 760.0); Value g_78093 = ({ const Value t176851[] = {get(w_78081, NM(86), SITE(115586)), Value((S37_78092 + 10.0)), Value(({ double t176852 = (num(X_78077) / (90.0 + (num(z_78078) * 0.22))); (t176852 + (num(z_78078) / 700.0)); }))}; call(G.noise_30, undefined, t176851, uint32_t(3)); }); double lo_78094 = ({ Value t176859 = ({ Value t176855 = element(F6_78091, 0.0); add(t176855, Value((46.0 * num(({ const Value t176853[] = {get(w_78081, NM(86), SITE(115587)), Value((S37_78092 + 14.0)), Value(({ double t176854 = (num(X_78077) / 90.0); (t176854 + (num(z_78078) / 160.0)); }))}; call(G.noise_30, undefined, t176853, uint32_t(3)); }))))); }); Jmax(num(t176859), num(({ Value t176858 = add(({ const Value t176856 = w_78081; ({ const Value t176857[] = {X_78077}; invoke(t176856, NM(344), SITE(115588), t176857, uint32_t(1)); }); }), Value(10.0)); add(t176858, Value((50.0 * num(g_78093)))); }))); }); Value hi_78095 = ({ Value t176861 = element(F6_78091, 1.0); add(t176861, Value((110.0 * num(({ const Value t176860[] = {get(w_78081, NM(86), SITE(115589)), Value(S37_78092), Value((num(X_78077) / 220.0))}; call(G.noise_30, undefined, t176860, uint32_t(3)); }))))); });
(void)(k_78087->v = ({ Value t176867 = k_78087->v; add(t176867, Value(({ double t176866 = ({ double t176864 = (num(m3_78090) * num(({ const Value t176862[] = {h4_78079, Value(lo_78094), Value((lo_78094 + 9.0))}; call(G.ease_28, undefined, t176862, uint32_t(3)); }))); (t176864 * (1.0 - num(({ const Value t176863[] = {h4_78079, Value((num(hi_78095) - 30.0)), add(hi_78095, Value(10.0))}; call(G.ease_28, undefined, t176863, uint32_t(3)); })))); }); (t176866 * (1.0 - num(({ const Value t176865[] = {g_78093, Value(0.1), Value(0.4)}; call(G.ease_28, undefined, t176865, uint32_t(3)); })))); }))); }));
return undefined;
}
// function 104809
Value w13144(const Call& c) { (void)c;     Value v_78302 = c[0]; 
return Value((num(v_78302) * 0.8));
}
// W8 105131
Value f13221(Value X_78647, Value side7_78556) { 
return listed({Value(Jmod(num(X_78647), 4000.0)), Value((num(side7_78556) * 3.0))});
}
// things 105215
Value w13235(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out8_78804 = c[0]; Value P14_78805 = c[1]; const Value t178190 = c[2]; needObject(t178190); Value tun_78806 = get(t178190, NM(1733), SITE(116798)); Value bri_78807 = get(t178190, NM(2684), SITE(116799)); Value town2_78808 = get(t178190, NM(79), SITE(116800)); Value stops2_78809 = get(t178190, NM(2955), SITE(116801)); 
Value w_78810 = get(self, NM(30), SITE(116802)); Value st4_78811 = get(self, NM(103), SITE(116803)); Value w2_78812 = get(st4_78811, NM(30), SITE(116804)); Value a2_78813 = get(out8_78804, NM(64), SITE(116805)); Value b_78814 = add(a2_78813, get(out8_78804, NM(11), SITE(116806))); Value ch2_78815 = ({ const Value t178191 = w2_78812; ({ const Value t178192[] = {add(a2_78813, Value(50.0))}; invoke(t178191, NM(66), SITE(116807), t178192, uint32_t(1)); }); }); Value free4_78817 = Value(function(w13237, "free4", 2, {w_78810, tun_78806, bri_78807, self}, 2));
for (Walk t178193(get(out8_78804, NM(73), SITE(116808))); t178193.next();) { Value i_78827 = t178193.now();
{
Value sg_78828 = Value(function(w13240, "sg", 1, {a2_78813, b_78814, i_78827, out8_78804, self}, 2));
if ((((equal(get(i_78827, NM(9), SITE(116809)), TX(188)) || equal(get(i_78827, NM(9), SITE(116810)), TX(168))) || equal(get(i_78827, NM(9), SITE(116811)), TX(40))) || equal(get(i_78827, NM(9), SITE(116812)), TX(166)))) {
(void)({ const Value t178194[] = {get(i_78827, NM(64), SITE(116813))}; call(sg_78828, undefined, t178194, uint32_t(1)); });
}
if (equal(get(i_78827, NM(9), SITE(116814)), TX(44))) {
(void)({ const Value t178195[] = {Value((num(get(i_78827, NM(64), SITE(116815))) - 45.0))}; call(sg_78828, undefined, t178195, uint32_t(1)); });
}
if (equal(get(i_78827, NM(9), SITE(116816)), TX(45))) {
(void)({ const Value t178196[] = {Value((num(get(i_78827, NM(64), SITE(116817))) - 130.0))}; call(sg_78828, undefined, t178196, uint32_t(1)); });
}
if ((equal(get(i_78827, NM(9), SITE(116818)), TX(169)) && !truthy(get(get(({ const Value t178197 = w_78810; ({ const Value t178198[] = {get(i_78827, NM(64), SITE(116819))}; invoke(t178197, NM(66), SITE(116820), t178198, uint32_t(1)); }); }), NM(69), SITE(116821)), NM(109), SITE(116822))))) {
(void)({ const Value t178199[] = {Value((num(get(i_78827, NM(64), SITE(116823))) - 20.0))}; call(sg_78828, undefined, t178199, uint32_t(1)); });
}
}
}
if (!truthy(get(w_78810, NM(71), SITE(116824)))) {
{
for (Walk t178200(({ const Value t178201 = w_78810; ({ const Value t178202[] = {Value((num(a2_78813) - 10.0)), add(b_78814, Value(460.0))}; invoke(t178201, NM(384), SITE(116825), t178202, uint32_t(2)); }); })); t178200.next();) { Value e_78830 = t178200.now();
if (less(get(e_78830, NM(96), SITE(116826)), Value(0.0), 1)) {
for (Walk t178203((({ Value t178204 = get(e_78830, NM(484), SITE(116827)); less(t178204, get(e_78830, NM(80), SITE(116828)), 0); }) ? listed({Value(400.0), Value(200.0)}) : listed({Value(30.0)}))); t178203.next();) { Value d_78831 = t178203.now();
{
double X_78832 = (num(get(e_78830, NM(64), SITE(116829))) - num(d_78831));
if (((less(Value(X_78832), a2_78813, 3) && less(Value(X_78832), b_78814, 0)) && !truthy(({ const Value t178205 = tun_78806; ({ const Value t178206[] = {Value(function(w13241, "", 1, {Value(X_78832)}, 2))}; invoke(t178205, NM(8), SITE(116830), t178206, uint32_t(1)); }); })))) {
(void)f13236(made(SHAPE(1895), {TX(1219), e_78830, Value(1.0), Value(X_78832), Value(1.0)}), out8_78804);
}
}
}
}
}
}
}
for (Walk t178207(({ const Value t178208 = w_78810; ({ const Value t178209[] = {b_78814, add(b_78814, Value(2400.0))}; invoke(t178208, NM(73), SITE(116831), t178209, uint32_t(2)); }); })); t178207.next();) { Value i_78834 = t178207.now();
if (equal(get(i_78834, NM(9), SITE(116832)), TX(17))) {
{
for (Walk t178210(listed({Value(2000.0), Value(1000.0), Value(300.0), Value(200.0), Value(100.0)})); t178210.next();) { Value d_78835 = t178210.now();
{
double X_78836 = (({ Value t178211 = get(i_78834, NM(64), SITE(116833)); (num(t178211) - num(get(G.STOP_553, NM(80), SITE(116834)))); }) - num(d_78835));
if (((less(Value(X_78836), a2_78813, 3) && less(Value(X_78836), b_78814, 0)) && !truthy(({ const Value t178214 = get(self, NM(299), SITE(116835)); !truthy(t178214) ? t178214 : ({ const Value t178212 = get(self, NM(299), SITE(116836)); ({ const Value t178213[] = {Value(X_78836)}; invoke(t178212, NM(3001), SITE(116837), t178213, uint32_t(1)); }); }); })))) {
(void)f13236(made(SHAPE(584), {TX(1219), i_78834, Value(X_78836), Value(1.0)}), out8_78804);
}
}
}
}
} else {
if (equal(get(i_78834, NM(9), SITE(116838)), TX(18))) {
for (Walk t178215(listed({Value(1000.0), Value(300.0)})); t178215.next();) { Value d_78837 = t178215.now();
{
double X_78838 = (({ Value t178216 = get(i_78834, NM(64), SITE(116839)); (num(t178216) - num(get(G.STOP_553, NM(80), SITE(116840)))); }) - num(d_78837));
if ((less(Value(X_78838), a2_78813, 3) && less(Value(X_78838), b_78814, 0))) {
(void)f13236(made(SHAPE(584), {TX(1219), i_78834, Value(X_78838), Value(1.0)}), out8_78804);
}
}
}
}
}
}
for (Walk t178217(({ const Value t178218 = w2_78812; ({ const Value t178219[] = {a2_78813, b_78814, TX(165)}; invoke(t178218, NM(73), SITE(116841), t178219, uint32_t(3)); }); })); t178217.next();) { Value i_78839 = t178217.now();
{
Value g_78840 = ({ const Value t178220 = get(self, NM(2917), SITE(116842)); ({ const Value t178221[] = {i_78839, Value(4.6)}; invoke(t178220, NM(1471), SITE(116843), t178221, uint32_t(2)); }); });
if (truthy(({ const Value t178231 = ({ const bool t178227 = (((less(get(g_78840, NM(64), SITE(116844)), a2_78813, 0) || less(get(g_78840, NM(64), SITE(116845)), b_78814, 3)) || ({ Value t178224 = get(g_78840, NM(88), SITE(116846)); less(t178224, Value((truthy(({ const Value t178222 = G.ALONG_3371; ({ const Value t178223[] = {get(g_78840, NM(149), SITE(116847))}; invoke(t178222, NM(10), SITE(116848), t178223, uint32_t(1)); }); })) ? 700.0 : 420.0)), 1); })) || equal(get(g_78840, NM(149), SITE(116849)), TX(174))); t178227 ? Value(t178227) : ({ const Value t178226 = get(self, NM(1049), SITE(116850)); !truthy(t178226) ? t178226 : ({ const Value t178225[] = {g_78840}; call(G.isTrain_236, undefined, t178225, uint32_t(1)); }); }); }); truthy(t178231) ? t178231 : ({ const Value t178230 = ({ const Value t178228 = get(w_78810, NM(71), SITE(116851)); !truthy(t178228) ? t178228 : Value(less(get(g_78840, NM(88), SITE(116852)), Value(120.0), 0)); }); !truthy(t178230) ? t178230 : ({ const Value t178229[] = {w_78810, get(g_78840, NM(64), SITE(116853))}; call(G.near11_3307, undefined, t178229, uint32_t(2)); }); }); }))) {
continue;
}
(void)f13236(made(SHAPE(1896), {TX(3937), g_78840, get(g_78840, NM(64), SITE(116854)), get(g_78840, NM(88), SITE(116855)), Value((-1.0))}), out8_78804);
}
}
for (Walk t178232(({ const Value t178233 = st4_78811; ({ const Value t178234[] = {a2_78813, b_78814}; invoke(t178233, NM(2997), SITE(116856), t178234, uint32_t(2)); }); })); t178232.next();) { Value q2_78841 = t178232.now();
{
if (truthy(({ const bool t178238 = (less(get(q2_78841, NM(88), SITE(116857)), Value(420.0), 1) || less(get(q2_78841, NM(88), SITE(116858)), Value(30.0), 0)); t178238 ? Value(t178238) : ({ const Value t178237 = ({ const Value t178235 = get(w_78810, NM(71), SITE(116859)); !truthy(t178235) ? t178235 : Value(less(get(q2_78841, NM(88), SITE(116860)), Value(80.0), 0)); }); !truthy(t178237) ? t178237 : ({ const Value t178236[] = {w_78810, get(q2_78841, NM(64), SITE(116861))}; call(G.near11_3307, undefined, t178236, uint32_t(2)); }); }); }))) {
continue;
}
if (!truthy(({ const Value t178239[] = {get(q2_78841, NM(64), SITE(116862)), Value(12.0)}; call(free4_78817, undefined, t178239, uint32_t(2)); }))) {
continue;
}
if (!truthy(get(q2_78841, NM(1368), SITE(116863)))) {
(void)f13236(made(SHAPE(1896), {TX(8294), q2_78841, get(q2_78841, NM(64), SITE(116864)), get(q2_78841, NM(88), SITE(116865)), Value((-1.0))}), out8_78804);
}
}
}
if (!truthy(get(w_78810, NM(71), SITE(116866)))) {
for (Walk t178240(listed({Value((-1.0)), Value(1.0)})); t178240.next();) { Value side7_78842 = t178240.now();
for (Walk t178241(({ const Value t178242 = st4_78811; ({ const Value t178243[] = {a2_78813, b_78814, side7_78842}; invoke(t178242, NM(1345), SITE(116867), t178243, uint32_t(3)); }); })); t178241.next();) { Value q2_78843 = t178241.now();
{
(void)f13236(made(SHAPE(1896), {TX(8294), q2_78843, get(q2_78843, NM(64), SITE(116868)), get(q2_78843, NM(88), SITE(116869)), side7_78842}), out8_78804);
if (truthy(({ const Value t178244 = G.PROPS_3369; ({ const Value t178245[] = {get(q2_78843, NM(18), SITE(116870))}; invoke(t178244, NM(10), SITE(116871), t178245, uint32_t(1)); }); }))) {
(void)f13236(made(SHAPE(1897), {TX(8294), q2_78843, get(q2_78843, NM(64), SITE(116872)), get(q2_78843, NM(88), SITE(116873)), side7_78842, Value(1.0)}), out8_78804);
}
}
}
}
}
if (truthy(get(w_78810, NM(71), SITE(116874)))) {
for (Walk t178246(({ const Value t178248[] = {get(w_78810, NM(71), SITE(116875)), a2_78813, b_78814}; call(G.boards9_3316, undefined, t178248, uint32_t(3)); })); t178246.next();) { const Value t178247 = listOf(t178246.now()); Value X_78844 = element(t178247, 0.0); Value text2_78845 = element(t178247, 1.0); Value warn_78846 = element(t178247, 2.0);
for (Walk t178249(listed({Value((-1.0)), Value(1.0)})); t178249.next();) { Value side7_78847 = t178249.now();
(void)f13236(made(SHAPE(1898), {TX(651), add(get(get(w_78810, NM(71), SITE(116876)), NM(64), SITE(116877)), X_78844), text2_78845, warn_78846, side7_78847, Value(1.0)}), out8_78804);
}
}
}
double ma_78818 = (num(({ Value t178250 = get(ch2_78815, NM(78), SITE(116878)); add(t178250, get(ch2_78815, NM(65), SITE(116879))); })) - num(b_78814)); double mb_78819 = (num(({ Value t178251 = get(ch2_78815, NM(78), SITE(116880)); add(t178251, get(ch2_78815, NM(65), SITE(116881))); })) - num(a2_78813));
if ((((std::fabs((((ma_78818 + mb_78819) / 2.0) - num(add(a2_78813, Value(50.0))))) > 1600.0) && less(Value(ma_78818), get(ch2_78815, NM(78), SITE(116882)), 1)) && less(Value(mb_78819), get(ch2_78815, NM(65), SITE(116883)), 0))) {
{

for (Walk t178252(({ const Value t178253 = st4_78811; ({ const Value t178254[] = {Value(ma_78818), Value(mb_78819)}; invoke(t178253, NM(2997), SITE(116884), t178254, uint32_t(2)); }); })); t178252.next();) { Value q2_78850 = t178252.now();
if (truthy(({ const Value t178277 = ({ const Value t178274 = ({ const Value t178272 = ({ const Value t178268 = ({ const Value t178267 = ({ const Value t178266 = ({ const bool t178260 = !truthy(get(q2_78850, NM(1368), SITE(116885))); !t178260 ? Value(t178260) : ({ const bool t178259 = !truthy(({ const Value t178255 = get(self, NM(91), SITE(116886)); ({ const Value t178256[] = {get(q2_78850, NM(18), SITE(116887))}; invoke(t178255, NM(1373), SITE(116888), t178256, uint32_t(1)); }); })); t178259 ? Value(t178259) : ({ const Value t178257 = get(self, NM(91), SITE(116889)); ({ const Value t178258[] = {Value(f13242(q2_78850, ch2_78815)), get(q2_78850, NM(88), SITE(116890)), Value(1.0)}; invoke(t178257, NM(1415), SITE(116891), t178258, uint32_t(3)); }); }); }); }); !truthy(t178266) ? t178266 : ({ const bool t178265 = !truthy(({ const Value t178261 = G.ASTRIDE_848; ({ const Value t178262[] = {get(q2_78850, NM(18), SITE(116892))}; invoke(t178261, NM(10), SITE(116893), t178262, uint32_t(1)); }); })); t178265 ? Value(t178265) : ({ const Value t178263 = get(self, NM(91), SITE(116894)); ({ const Value t178264[] = {Value(f13242(q2_78850, ch2_78815)), Value(1.0)}; invoke(t178263, NM(350), SITE(116895), t178264, uint32_t(2)); }); }); }); }); !truthy(t178267) ? t178267 : Value(less(get(q2_78850, NM(88), SITE(116896)), Value(36.0), 1)); }); !truthy(t178268) ? t178268 : Value(less(get(q2_78850, NM(88), SITE(116897)), Value(420.0), 0)); }); !truthy(t178272) ? t178272 : Value(!truthy(({ const Value t178271 = ({ const Value t178269 = get(w_78810, NM(71), SITE(116898)); !truthy(t178269) ? t178269 : Value(less(get(q2_78850, NM(88), SITE(116899)), Value(80.0), 0)); }); !truthy(t178271) ? t178271 : ({ const Value t178270[] = {w_78810, Value(f13242(q2_78850, ch2_78815))}; call(G.near11_3307, undefined, t178270, uint32_t(2)); }); }))); }); !truthy(t178274) ? t178274 : ({ const Value t178273[] = {Value(f13242(q2_78850, ch2_78815)), Value(14.0)}; call(free4_78817, undefined, t178273, uint32_t(2)); }); }); !truthy(t178277) ? t178277 : Value(!truthy(({ const Value t178275 = stops2_78809; ({ const Value t178276[] = {Value(function(w13243, "", 1, {q2_78850, ch2_78815}, 2))}; invoke(t178275, NM(8), SITE(116900), t178276, uint32_t(1)); }); }))); }))) {
(void)f13236(made(SHAPE(1896), {TX(8294), q2_78850, Value(f13242(q2_78850, ch2_78815)), get(q2_78850, NM(88), SITE(116901)), Value(1.0)}), out8_78804);
}
}
for (Walk t178278(({ const Value t178279 = w2_78812; ({ const Value t178280[] = {Value(ma_78818), Value(mb_78819), TX(165)}; invoke(t178279, NM(73), SITE(116902), t178280, uint32_t(3)); }); })); t178278.next();) { Value i_78852 = t178278.now();
{
if (truthy(({ const bool t178284 = !truthy(({ const Value t178281 = G.MANY3_259; ({ const Value t178282[] = {get(i_78852, NM(149), SITE(116903))}; invoke(t178281, NM(10), SITE(116904), t178282, uint32_t(1)); }); })); t178284 ? Value(t178284) : ({ const Value t178283[] = {i_78852}; call(G.isTrain_236, undefined, t178283, uint32_t(1)); }); }))) {
continue;
}
Value g_78853 = ({ const Value t178285 = get(self, NM(2917), SITE(116905)); ({ const Value t178286[] = {i_78852, Value(4.6)}; invoke(t178285, NM(1471), SITE(116906), t178286, uint32_t(2)); }); });
if (truthy(({ const Value t178295 = ({ const Value t178292 = ({ const bool t178290 = (less(get(g_78853, NM(88), SITE(116907)), Value(420.0), 1) || equal(get(g_78853, NM(149), SITE(116908)), TX(174))); t178290 ? Value(t178290) : ({ const Value t178289 = ({ const Value t178287 = get(w_78810, NM(71), SITE(116909)); !truthy(t178287) ? t178287 : Value(less(get(g_78853, NM(88), SITE(116910)), Value(120.0), 0)); }); !truthy(t178289) ? t178289 : ({ const Value t178288[] = {w_78810, Value(f13242(g_78853, ch2_78815))}; call(G.near11_3307, undefined, t178288, uint32_t(2)); }); }); }); truthy(t178292) ? t178292 : Value(!truthy(({ const Value t178291[] = {Value(f13242(g_78853, ch2_78815)), Value(40.0)}; call(free4_78817, undefined, t178291, uint32_t(2)); }))); }); truthy(t178295) ? t178295 : ({ const Value t178293 = stops2_78809; ({ const Value t178294[] = {Value(function(w13244, "", 1, {g_78853, ch2_78815}, 2))}; invoke(t178293, NM(8), SITE(116911), t178294, uint32_t(1)); }); }); }))) {
continue;
}
(void)f13236(made(SHAPE(1896), {TX(3937), g_78853, Value(f13242(g_78853, ch2_78815)), get(g_78853, NM(88), SITE(116912)), Value(1.0)}), out8_78804);
}
}
}
}
Value G15_78820 = get(get(get(get(self, NM(103), SITE(116913)), NM(30), SITE(116914)), NM(63), SITE(116915)), NM(2814), SITE(116916));
if (truthy(G15_78820)) {
{
for (Walk t178296(({ const Value t178297 = w2_78812; ({ const Value t178298[] = {a2_78813, b_78814, TX(40)}; invoke(t178297, NM(73), SITE(116917), t178298, uint32_t(3)); }); })); t178296.next();) { Value t_78855 = t178296.now();
for (Walk t178299(({ const Value t178300[] = {w2_78812, t_78855}; call(G15_78820, undefined, t178300, uint32_t(2)); })); t178299.next();) { Value q2_78856 = t178299.now();
if ((less(get(q2_78856, NM(64), SITE(116918)), a2_78813, 3) && less(get(q2_78856, NM(64), SITE(116919)), b_78814, 0))) {
(void)f13236(made(SHAPE(1896), {TX(3937), q2_78856, get(q2_78856, NM(64), SITE(116920)), get(q2_78856, NM(88), SITE(116921)), Value((-1.0))}), out8_78804);
}
}
}
}
}
Value seen2_78821 = construct(global(NM(433), SITE(116922)), nullptr, uint32_t(0));
for (Walk t178301(listed({a2_78813, Value((num(b_78814) - 0.1)), add(b_78814, Value(100.0)), add(b_78814, Value(200.0)), add(b_78814, Value(400.0))})); t178301.next();) { Value X_78857 = t178301.now();
{
Value c2_78858 = ({ const Value t178302 = w2_78812; ({ const Value t178303[] = {X_78857}; invoke(t178302, NM(66), SITE(116923), t178303, uint32_t(1)); }); });
if (truthy(({ const Value t178304 = seen2_78821; ({ const Value t178305[] = {get(c2_78858, NM(78), SITE(116924))}; invoke(t178304, NM(10), SITE(116925), t178305, uint32_t(1)); }); }))) {
continue;
}
(void)({ const Value t178306 = seen2_78821; ({ const Value t178307[] = {get(c2_78858, NM(78), SITE(116926))}; invoke(t178306, NM(437), SITE(116927), t178307, uint32_t(1)); }); });
for (Walk t178308(({ const Value t178310[] = {get(w_78810, NM(63), SITE(116928)), ({ const Value t178311 = get(c2_78858, NM(69), SITE(116929)); truthy(t178311) ? t178311 : Value(object()); })}; call(G.backsOf_3179, undefined, t178310, uint32_t(2)); })); t178308.next();) { const Value t178309 = listOf(t178308.now()); Value zr_78859 = element(t178309, 0.0); Value z_78860 = element(t178309, 1.0); Value W8_78861 = element(t178309, 2.0); Value high4_78862 = element(t178309, 3.0); Value only2_78863 = element(t178309, 4.0);
for (Walk t178312(listed({Value((-1.0)), Value(1.0)})); t178312.next();) { Value side7_78864 = t178312.now();
{ Value X2_78865 = Value((std::ceil((num(a2_78813) / num(W8_78861))) * num(W8_78861)));
for (; less(X2_78865, b_78814, 0); (void)(X2_78865 = add(X2_78865, W8_78861))) {
{
Value m3_78866 = ({ Value t178314 = X2_78865; add(t178314, Value((num(W8_78861) / 2.0))); });
if (truthy(({ const bool t178319 = ((less(m3_78866, get(c2_78858, NM(78), SITE(116930)), 0) || less(m3_78866, get(c2_78858, NM(65), SITE(116931)), 3)) || (less(z_78860, Value(240.0), 0) && !truthy(({ const Value t178315[] = {m3_78866, Value((num(W8_78861) / 2.0))}; call(free4_78817, undefined, t178315, uint32_t(2)); })))); t178319 ? Value(t178319) : ({ const bool t178318 = (less(side7_78864, Value(0.0), 1) && less(z_78860, Value(140.0), 0)); !t178318 ? Value(t178318) : ({ const Value t178316 = stops2_78809; ({ const Value t178317[] = {Value(function(w13245, "", 1, {m3_78866, W8_78861}, 2))}; invoke(t178316, NM(8), SITE(116932), t178317, uint32_t(1)); }); }); }); }))) {
continue;
}
(void)f13236(made(SHAPE(1899), {TX(652), zr_78859, z_78860, W8_78861, high4_78862, only2_78863, X2_78865, ({ Value t178322 = (less(side7_78864, Value(0.0), 0) ? X2_78865 : Value((({ Value t178321 = ({ Value t178320 = get(c2_78858, NM(78), SITE(116933)); add(t178320, get(c2_78858, NM(65), SITE(116934))); }); (num(t178321) - num(X2_78865)); }) - num(W8_78861)))); add(t178322, Value((num(W8_78861) / 2.0))); }), side7_78864}), out8_78804);
}
} }
}
}
}
}
for (Walk t178323(f23(w_78810, a2_78813, b_78814)); t178323.next();) { Value t_78868 = t178323.now();
for (Walk t178324(listed({Value((-1.0)), Value(1.0)})); t178324.next();) { Value side7_78869 = t178324.now();
{ Box* X_78870 = box(Value((std::ceil((num(a2_78813) / 50.0)) * 50.0)));
for (bool t178325 = false;; t178325 = true) { if (t178325) { X_78870 = box(X_78870->v); (void)(X_78870->v = add(X_78870->v, Value(50.0)));
 } if (!less(X_78870->v, b_78814, 0)) break;
{
double p_78871 = ({ double t178327 = ({ Value t178326 = get(t_78868, NM(75), SITE(116935)); (num(t178326) - (truthy(element(get(t_78868, NM(77), SITE(116936)), 0.0)) ? 0.0 : 3.0)); }); Jmax(t178327, num(X_78870->v)); }); double q2_78872 = ({ Value t178329 = ({ Value t178328 = get(t_78868, NM(76), SITE(116937)); add(t178328, Value((truthy(element(get(t_78868, NM(77), SITE(116938)), 1.0)) ? 0.0 : 24.0))); }); Jmin(num(t178329), num(add(X_78870->v, Value(50.0)))); });
if (truthy(({ const bool t178334 = (((q2_78872 - p_78871) < 2.0) || !truthy(({ const Value t178330[] = {add(X_78870->v, Value(25.0)), Value(40.0)}; call(free4_78817, undefined, t178330, uint32_t(2)); }))); t178334 ? Value(t178334) : ({ const bool t178333 = less(side7_78869, Value(0.0), 1); !t178333 ? Value(t178333) : ({ const Value t178331 = stops2_78809; ({ const Value t178332[] = {Value(function(w13246, "", 1, {Value(reinterpret_cast<uint64_t>(X_78870), 0)}, 2))}; invoke(t178331, NM(8), SITE(116939), t178332, uint32_t(1)); }); }); }); }))) {
continue;
}
Value X2_78873 = (less(side7_78869, Value(0.0), 0) ? X_78870->v : ({ const Value t178335[] = {t_78868, X_78870->v, Value(50.0)}; call(G.mirrored_213, undefined, t178335, uint32_t(3)); })); double M7_78874 = num(add(X_78870->v, Value(25.0))); Value e0_78875 = ({ const Value t178337 = element(get(t_78868, NM(77), SITE(116940)), 0.0); !truthy(t178337) ? t178337 : Value(({ Value t178336 = get(t_78868, NM(75), SITE(116941)); less(t178336, X_78870->v, 3); })); }); Value e1_78876 = ({ const Value t178339 = element(get(t_78868, NM(77), SITE(116942)), 1.0); !truthy(t178339) ? t178339 : Value(({ Value t178338 = get(t_78868, NM(76), SITE(116943)); less(t178338, add(X_78870->v, Value(50.0)), 2); })); }); Value cut3_78877 = (truthy(({ const Value t178340 = e0_78875; truthy(t178340) ? t178340 : e1_78876; })) ? (less(side7_78869, Value(0.0), 0) ? listed({Value((p_78871 - M7_78874)), Value((q2_78872 - M7_78874)), e0_78875, e1_78876}) : listed({Value((M7_78874 - q2_78872)), Value((M7_78874 - p_78871)), e1_78876, e0_78875})) : null);
(void)f13236(({ Obj* t178341 = object(7); t178341->put(NM(9), TX(1950)); t178341->put(NM(90), X_78870->v); t178341->put(NM(1729), X2_78873); t178341->put(NM(91), side7_78869); t178341->put(NM(77), cut3_78877); t178341->put(NM(183), Value(1.0)); copyInto(t178341, ((less(side7_78869, Value(0.0), 0) && equal(get(t_78868, NM(70), SITE(116944)), TX(2191))) ? made(SHAPE(746), {Value(G.BEHIND_3340)}) : Value(object()))); Value{t178341}; }), out8_78804);
Value G16_78878 = ({ const Value t178342[] = {w_78810, add(X2_78873, Value(25.0))}; call(G.stalls2_3372, undefined, t178342, uint32_t(2)); });
if (truthy(G16_78878)) {
(void)f13236(made(SHAPE(1900), {TX(3379), X_78870->v, X2_78873, side7_78869, G16_78878, Value(1.0)}), out8_78804);
}
}
} }
}
}
if (truthy(get(get(w_78810, NM(63), SITE(116945)), NM(72), SITE(116946)))) {
{
for (Walk t178343(f23(w_78810, a2_78813, b_78814)); t178343.next();) { Value t_78880 = t178343.now();
if (equal(get(t_78880, NM(70), SITE(116947)), TX(308))) {
{
Value c2_78881 = ({ const Value t178344 = w2_78812; ({ const Value t178345[] = {Value((num(({ Value t178346 = get(t_78880, NM(75), SITE(116948)); add(t178346, get(t_78880, NM(76), SITE(116949))); })) / 2.0))}; invoke(t178344, NM(66), SITE(116950), t178345, uint32_t(1)); }); }); double X_78882 = (num(({ Value t178347 = get(c2_78881, NM(78), SITE(116951)); add(t178347, get(c2_78881, NM(65), SITE(116952))); })) / 2.0);
if ((less(Value(X_78882), a2_78813, 3) && less(Value(X_78882), b_78814, 0))) {
(void)f13236(made(SHAPE(1896), {TX(3937), made(SHAPE(1901), {TX(165), TX(8295), Value(X_78882), Value(62.0), Value(4.0)}), Value(X_78882), Value(62.0), Value((-1.0))}), out8_78804);
}
}
}
}
}
}
return undefined;
}
// size2 105333
double f13254(Value q2_78920, Value f3_78909) { 
return Jmax(64.0, Jmin(2048.0, (num(q2_78920) * num(f3_78909))));
}
// function 105359
Value w13258(const Call& c) { (void)c;      
return Value(0.0);
}
// pt 105376
Value f13261(Value x_78953, Value y_78954, Value S37_78947, Value out8_78907) { Globals& G = *now_; 
Value q3_78955 = ({ const Value t178707[] = {x_78953}; call(S37_78947, undefined, t178707, uint32_t(1)); }); Value o_78956 = ({ const Value t178708[] = {q3_78955, Value(G.SHOP2_3166)}; call(G.bow2_3027, undefined, t178708, uint32_t(2)); });
return listed({({ Value t178709 = get(q3_78955, NM(0), SITE(117466)); add(t178709, Value((num(get(q3_78955, NM(110), SITE(117467))) * num(o_78956)))); }), add(Value(({ Value t178710 = get(q3_78955, NM(186), SITE(117468)); (num(t178710) - num(get(out8_78907, NM(33), SITE(117469)))); })), y_78954), ({ Value t178711 = get(q3_78955, NM(88), SITE(117470)); add(t178711, Value((num(get(q3_78955, NM(97), SITE(117471))) * num(o_78956)))); })});
}
// function 105393
Value w13263(const Call& c) { (void)c;   const Value i_78906 = c.fn->held_()[0];   
return Value(({ Value t178712 = get(i_78906, NM(91), SITE(117473)); (num(t178712) * (num(get(i_78906, NM(88), SITE(117474))) - 30.0)); }));
}
// function 105393
Value w13264(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_78906 = c.fn->held_()[0];  Value p2_78965 = c[0]; Value o_78966 = c[1]; Value X_78967 = c[2]; 
return ({ const Value t178713 = self; ({ const Value t178714[] = {({ Obj* t178715 = object(2); copyInto(t178715, p2_78965); t178715->put(NM(64), X_78967); Value{t178715}; }), get(i_78906, NM(91), SITE(117475)), Value(std::fabs(num(o_78966))), ({ const Value t178716 = self; ({ const Value t178717[] = {p2_78965, o_78966}; invoke(t178716, NM(2920), SITE(117476), t178717, uint32_t(2)); }); })}; invoke(t178713, NM(737), SITE(117477), t178714, uint32_t(4)); }); });
}
// function 105548
Value w13285(const Call& c) { (void)c;   const double k_79110 = num(c.fn->held_()[0]);  Value v_79111 = c[0]; 
return Value((num(v_79111) * k_79110));
}
// making 105831
static Sleeper g13324(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value q2_79372 = c[0]; 
Box* kind3_79383 = box();
Value c2_79373 = get(self, NM(110), SITE(118150)); const Value t179370 = q2_79372; needObject(t179370); Value a2_79374 = get(t179370, NM(75), SITE(118151)); Value W8_79375 = get(t179370, NM(747), SITE(118152)); Value H6_79376 = get(t179370, NM(186), SITE(118153)); Value F6_79377 = get(t179370, NM(255), SITE(118154)); Value B12_79378 = (truthy(({ const Value t179373 = get(self, NM(67), SITE(118160)); !truthy(t179373) ? t179373 : Value((std::fabs(({ Value t179372 = get(get(q2_79372, NM(103), SITE(118161)), NM(64), SITE(118162)); (num(t179372) - num(get(get(self, NM(67), SITE(118163)), NM(6), SITE(118164)))); })) < 6000.0)); })) ? get(self, NM(67), SITE(118155)) : ({ const Value t179371 = made(SHAPE(1917), {a2_79374, Value(0.0), get(get(q2_79372, NM(103), SITE(118156)), NM(64), SITE(118157)), construct(global(NM(375), SITE(118158)), nullptr, uint32_t(0))}); set(self, NM(67), t179371, SITE(118159)); t179371; }));
(void)({ const Value t179374 = B12_79378; const Value t179376 = get(t179374, NM(1171), SITE(118165)); const Value t179377 = add(t179376, ({ const Value t179378[] = {Value((num(a2_79374) - num(get(B12_79378, NM(75), SITE(118166)))))}; call(G.wrap_3379, undefined, t179378, uint32_t(1)); })); set(t179374, NM(1171), t179377, SITE(118167)); t179377; });
(void)({ const Value t179379 = a2_79374; set(B12_79378, NM(75), t179379, SITE(118168)); t179379; });
(void)({ const Value t179380 = get(get(q2_79372, NM(103), SITE(118169)), NM(64), SITE(118170)); set(B12_79378, NM(6), t179380, SITE(118171)); t179380; });
Value stay_79379 = made(SHAPE(1918), {get(B12_79378, NM(64), SITE(118172)), get(B12_79378, NM(1171), SITE(118173)), get(get(q2_79372, NM(103), SITE(118174)), NM(64), SITE(118175)), get(B12_79378, NM(586), SITE(118176)), ({ const Value t179381 = get(get(q2_79372, NM(103), SITE(118177)), NM(105), SITE(118178)); truthy(t179381) ? t179381 : Value(0.0); }), Value(array())}); double low9_79380 = (({ double t179382 = (num(H6_79376) - (G.DOWN_3377 * num(F6_79377))); (t179382 + ((num(F6_79377) / 30.0) * 4.6)); }) / num(H6_79376));
if ((!equal(get(self, NM(747), SITE(118179)), W8_79375) || !equal(get(self, NM(186), SITE(118180)), H6_79376))) {
{
(void)({ const Value t179383 = W8_79375; set(self, NM(747), t179383, SITE(118181)); t179383; });
(void)({ const Value t179384 = H6_79376; set(self, NM(186), t179384, SITE(118182)); t179384; });
(void)({ const Value t179385 = W8_79375; set(get(c2_79373, NM(1476), SITE(118183)), NM(51), t179385, SITE(118184)); t179385; });
(void)({ const Value t179386 = H6_79376; set(get(c2_79373, NM(1476), SITE(118185)), NM(344), t179386, SITE(118186)); t179386; });
}
}
Box* r_79381 = box(undefined);
Value one7_79382 = Value(function(w13325, "one7", 1, {Value(reinterpret_cast<uint64_t>(kind3_79383), 0), stay_79379, c2_79373, W8_79375, H6_79376, q2_79372, F6_79377, a2_79374, Value(low9_79380), Value(reinterpret_cast<uint64_t>(r_79381), 0), self}, 2)); kind3_79383->v = get(({ const Value t179387[] = {get(self, NM(30), SITE(118187))}; call(G.heavenOf_1281, undefined, t179387, uint32_t(1)); }), NM(1133), SITE(118188));
Value d0_79384 = Value(0.0);
{ double i_79394 = 0.0;
for (; (i_79394 < 40.0); (i_79394 = (i_79394 + 1.0))) {
{
(void)({ const Value t179389[] = {Value(true)}; call(one7_79382, undefined, t179389, uint32_t(1)); });
if (((i_79394 > 1.0) && !truthy(get(({ const Value t179390[] = {get(self, NM(30), SITE(118189))}; call(G.heavenOf_1281, undefined, t179390, uint32_t(1)); }), NM(903), SITE(118190))))) {
break;
}
(void)({ Value t179391 = d0_79384; if (!truthy(t179391)) { t179391 = ({ const Value t179393 = get(({ const Value t179392[] = {get(self, NM(30), SITE(118191))}; call(G.heavenOf_1281, undefined, t179392, uint32_t(1)); }), NM(2699), SITE(118192)); truthy(t179393) ? t179393 : Value(1.0); }); d0_79384 = t179391; } t179391; });
(void)(co_await Rest{Value(({ double t179397 = (0.05 + (0.15 * (1.0 - ({ Value t179395 = get(({ const Value t179394[] = {get(self, NM(30), SITE(118193))}; call(G.heavenOf_1281, undefined, t179394, uint32_t(1)); }), NM(2699), SITE(118194)); (num(t179395) / num(d0_79384)); })))); (t179397 + ({ double t179396 = (0.3 * i_79394); (t179396 / (i_79394 + 12.0)); })); }))});
}
} }
if (!truthy(get(get(get(self, NM(30), SITE(118195)), NM(63), SITE(118196)), NM(827), SITE(118197)))) {
{
(void)(co_await Each{({ const Value t179399 = ({ const Value t179398[] = {get(self, NM(30), SITE(118198))}; call(G.heavenOf_1281, undefined, t179398, uint32_t(1)); }); invoke(t179399, NM(3015), SITE(118199), nullptr, uint32_t(0)); })});
(void)(co_await Rest{Value(0.5)});
}
}
(void)call(one7_79382, undefined, nullptr, uint32_t(0));
(void)(co_await Rest{Value(0.55)});
if (truthy(({ const Value t179402 = ({ const bool t179400 = !truthy(get(self, NM(1330), SITE(118200))); t179400 ? Value(t179400) : get(q2_79372, NM(1254), SITE(118201)); }); truthy(t179402) ? t179402 : Value((std::fabs(({ Value t179401 = get(get(q2_79372, NM(103), SITE(118202)), NM(64), SITE(118203)); (num(t179401) - num(get(get(self, NM(1330), SITE(118204)), NM(64), SITE(118205)))); })) > 5200.0)); }))) {
(void)({ const Value t179403 = made(SHAPE(1919), {get(get(q2_79372, NM(103), SITE(118206)), NM(64), SITE(118207)), a2_79374}); set(self, NM(1330), t179403, SITE(118208)); t179403; });
}
double off3_79385 = ((-num(({ const Value t179404[] = {Value((num(a2_79374) - num(get(get(self, NM(1330), SITE(118209)), NM(75), SITE(118210)))))}; call(G.wrap_3379, undefined, t179404, uint32_t(1)); }))) * num(F6_79377));
double top2_79386 = Jmax(0.0, std::floor(({ Value t179405 = get(r_79381->v, NM(587), SITE(118211)); (num(t179405) - (0.62 * num(F6_79377))); }))); double HH2_79387 = (num(H6_79376) - top2_79386); Value far6_79388 = ({ const Value t179407 = self; Value t179406 = get(t179407, NM(312), SITE(118212)); if (!truthy(t179406)) { t179406 = ({ const Value t179410 = ({ const Value t179408 = global(NM(31), SITE(118214)); ({ const Value t179409[] = {TX(310)}; invoke(t179408, NM(604), SITE(118215), t179409, uint32_t(1)); }); }); ({ const Value t179411[] = {TX(311), made(SHAPE(285), {Value(true)})}; invoke(t179410, NM(605), SITE(118216), t179411, uint32_t(2)); }); }); set(t179407, NM(312), t179406, SITE(118213)); } t179406; });
if ((!equal(get(get(far6_79388, NM(1476), SITE(118217)), NM(51), SITE(118218)), W8_79375) || !equal(get(get(far6_79388, NM(1476), SITE(118219)), NM(344), SITE(118220)), Value(HH2_79387)))) {
{
(void)({ const Value t179412 = W8_79375; set(get(far6_79388, NM(1476), SITE(118221)), NM(51), t179412, SITE(118222)); t179412; });
(void)({ const double t179413 = HH2_79387; set(get(far6_79388, NM(1476), SITE(118223)), NM(344), Value(t179413), SITE(118224)); t179413; });
}
} else {
{
(void)({ const Value t179414 = far6_79388; ({ const Value t179415[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t179414, NM(1020), SITE(118225), t179415, uint32_t(6)); }); });
(void)({ const Value t179416 = far6_79388; ({ const Value t179417[] = {Value(0.0), Value(0.0), W8_79375, Value(HH2_79387)}; invoke(t179416, NM(1723), SITE(118226), t179417, uint32_t(4)); }); });
}
}
(void)({ Value t179419 = made(SHAPE(1833), {Value(0.0), Value((-top2_79386)), W8_79375, H6_79376}); Value t179420 = get(self, NM(30), SITE(118227)); f1924(far6_79388, t179419, t179420, ({ Obj* t179418 = object(15); copyInto(t179418, get(q2_79372, NM(103), SITE(118228))); t179418->put(NM(105), get(self, NM(2490), SITE(118229))); t179418->put(NM(64), get(get(self, NM(1330), SITE(118230)), NM(64), SITE(118231))); t179418->put(NM(1322), null); t179418->put(NM(6), Value(0.5)); t179418->put(NM(137), Value((num(F6_79377) / 30.0))); t179418->put(NM(1323), Value(1.0)); t179418->put(NM(183), Value(0.0)); t179418->put(NM(70), Value(0.0)); t179418->put(NM(833), Value(0.0)); t179418->put(NM(296), a2_79374); t179418->put(NM(267), TX(1746)); t179418->put(NM(40), Value(true)); t179418->put(NM(718), Value(off3_79385)); t179418->put(NM(429), Value(low9_79380)); Value{t179418}; })); });
(void)(co_await Rest{Value(0.9)});
Value sheet9_79389 = Value(function(w13326, "sheet9", 2, {self}, 2));
Value all6_79390 = ({ const Value t179422 = self; Value t179421 = get(t179422, NM(3016), SITE(118232)); if (!truthy(t179421)) { t179421 = construct(global(NM(433), SITE(118234)), nullptr, uint32_t(0)); set(t179422, NM(3016), t179421, SITE(118233)); } t179421; }); Value clouds2_79391 = Value(array());
for (Walk t179423(get(stay_79379, NM(73), SITE(118235))); t179423.next();) { Value e_79400 = t179423.now();
{
Value p_79401 = get(e_79400, NM(529), SITE(118236));
if (!truthy(get(p_79401, NM(653), SITE(118237)))) {
continue;
}
if ((({ Value t179424 = get(p_79401, NM(2323), SITE(118238)); !equal(t179424, get(p_79401, NM(6), SITE(118239))); }) || !truthy(get(p_79401, NM(1302), SITE(118240))))) {
{
Value t_79402 = ({ const Value t179425 = get(self, NM(286), SITE(118241)); ({ const Value t179426[] = {get(p_79401, NM(594), SITE(118242)), get(p_79401, NM(1134), SITE(118243)), Value(false)}; invoke(t179425, NM(1302), SITE(118244), t179426, uint32_t(3)); }); });
(void)({ const Value t179427 = get(self, NM(286), SITE(118245)); ({ const Value t179428[] = {t_79402, get(p_79401, NM(653), SITE(118246)), Value(0.0), Value(0.0), Value(false)}; invoke(t179427, NM(143), SITE(118247), t179428, uint32_t(5)); }); });
if (truthy(get(p_79401, NM(1302), SITE(118248)))) {
(void)({ const Value t179429 = get(self, NM(286), SITE(118249)); ({ const Value t179430[] = {get(p_79401, NM(1302), SITE(118250))}; invoke(t179429, NM(908), SITE(118251), t179430, uint32_t(1)); }); });
}
(void)({ const Value t179431 = t_79402; set(p_79401, NM(1302), t179431, SITE(118252)); t179431; });
(void)({ const Value t179432 = get(p_79401, NM(6), SITE(118253)); set(p_79401, NM(2323), t179432, SITE(118254)); t179432; });
(void)({ const Value t179433 = all6_79390; ({ const Value t179434[] = {p_79401}; invoke(t179433, NM(437), SITE(118255), t179434, uint32_t(1)); }); });
if ((Jmod(num(lengthOf(clouds2_79391, SITE(118256))), 6.0) == 5.0)) {
(void)(co_await Rest{undefined});
}
}
}
(void)({ const Value t179435 = clouds2_79391; ({ const Value t179436[] = {made(SHAPE(1920), {get(e_79400, NM(1), SITE(118257)), get(get(p_79401, NM(1302), SITE(118258)), NM(1), SITE(118259)), get(e_79400, NM(1184), SITE(118260)), get(e_79400, NM(88), SITE(118261)), get(e_79400, NM(1178), SITE(118262)), get(e_79400, NM(30), SITE(118263)), get(e_79400, NM(167), SITE(118264)), get(e_79400, NM(242), SITE(118265)), get(e_79400, NM(584), SITE(118266)), get(e_79400, NM(151), SITE(118267)), get(e_79400, NM(1156), SITE(118268))})}; invoke(t179435, NM(5), SITE(118269), t179436, uint32_t(1)); }); });
}
}
for (Walk t179437(all6_79390); t179437.next();) { Value p_79403 = t179437.now();
if (!truthy(get(p_79403, NM(653), SITE(118270)))) {
{
(void)({ const Value t179438 = get(self, NM(286), SITE(118271)); ({ const Value t179439[] = {get(p_79403, NM(1302), SITE(118272))}; invoke(t179438, NM(908), SITE(118273), t179439, uint32_t(1)); }); });
(void)({ const Value t179440 = null; set(p_79403, NM(1302), t179440, SITE(118274)); t179440; });
(void)({ const Value t179441 = all6_79390; ({ const Value t179442[] = {p_79403}; invoke(t179441, NM(476), SITE(118275), t179442, uint32_t(1)); }); });
}
}
}
co_return made(SHAPE(1921), {({ const Value t179443[] = {get(self, NM(117), SITE(118276)), get(c2_79373, NM(1476), SITE(118277))}; call(sheet9_79389, undefined, t179443, uint32_t(2)); }), a2_79374, get(r_79381->v, NM(587), SITE(118278)), W8_79375, H6_79376, F6_79377, ({ const Value t179444[] = {({ const Value t179446 = self; Value t179445 = get(t179446, NM(3019), SITE(118279)); if (!truthy(t179445)) { t179445 = Value(array()); set(t179446, NM(3019), t179445, SITE(118280)); } t179445; }), get(far6_79388, NM(1476), SITE(118281))}; call(sheet9_79389, undefined, t179444, uint32_t(2)); }), Value(top2_79386), Value(HH2_79387), clouds2_79391, get(get(q2_79372, NM(103), SITE(118282)), NM(64), SITE(118283)), ({ const Value t179448 = get(({ const Value t179447[] = {get(self, NM(30), SITE(118284))}; call(G.heavenOf_1281, undefined, t179447, uint32_t(1)); }), NM(1237), SITE(118285)); truthy(t179448) ? t179448 : listed({Value(0.0), Value(0.0)}); })});
}
Value w13324(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g13324(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pp 107332
Value w13395(const Call& c) { (void)c;     Value p_79689 = restArgs(c, 0); 
Box* t_79690 = box(TX(26));
Value n3_79691 = lengthOf(p_79689, SITE(118878));
(void)({ const Value t180152 = p_79689; ({ const Value t180153[] = {Value(function(w13396, "", 2, {p_79689, n3_79691, Value(reinterpret_cast<uint64_t>(t_79690), 0)}, 2))}; invoke(t180152, NM(12), SITE(118879), t180153, uint32_t(1)); }); });
return add(t_79690->v, TX(3439));
}
// beam 107891
Value w13442(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79838 = c[0]; Value x_79839 = c[1]; Value y02_79840 = c[2]; Value y12_79841 = c[3]; Value l_79842 = c[4]; Value t180602 = c[5]; if (t180602.undef()) t180602 = l_79842; Value r_79843 = t180602; 
(void)({ const Value t180603 = P14_79838; ({ const Value t180604[] = {({ const Value t180605[] = {Value((-num(x_79839))), Value((num(y02_79840) - 3.0)), x_79839, add(y02_79840, Value(1.0)), Value(1.0)}; call(G.bx_3413, undefined, t180605, uint32_t(5)); }), TX(2434)}; invoke(t180603, NM(166), SITE(119004), t180604, uint32_t(2)); }); });
for (Walk t180606(listed({listed({Value((-1.0)), l_79842}), listed({Value(1.0), r_79843})})); t180606.next();) { const Value t180607 = listOf(t180606.now()); Value k_79844 = element(t180607, 0.0); Value col_79845 = element(t180607, 1.0);
{
Value d_79846 = (less(k_79844, Value(0.0), 0) ? ({ const Value t180608[] = {Value((-num(x_79839))), y02_79840, Value((-6.0)), y12_79841, Value(3.0)}; call(G.bx_3413, undefined, t180608, uint32_t(5)); }) : ({ const Value t180609[] = {Value(6.0), y02_79840, x_79839, y12_79841, Value(3.0)}; call(G.bx_3413, undefined, t180609, uint32_t(5)); }));
(void)({ const Value t180610 = P14_79838; ({ const Value t180611[] = {d_79846, col_79845}; invoke(t180610, NM(166), SITE(119005), t180611, uint32_t(2)); }); });
(void)({ const Value t180612 = P14_79838; ({ const Value t180613[] = {d_79846, y02_79840, y12_79841, listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(0.6), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t180612, NM(201), SITE(119006), t180613, uint32_t(4)); }); });
(void)({ const Value t180614 = P14_79838; ({ const Value t180615[] = {d_79846, Value(0.4), TX(1414), Value(0.7)}; invoke(t180614, NM(168), SITE(119007), t180615, uint32_t(4)); }); });
}
}
(void)({ const Value t180616 = P14_79838; ({ const Value t180617[] = {({ const Value t180618[] = {Value((-6.0)), y02_79840, Value(6.0), Value((num(y12_79841) - 1.0)), Value(1.0)}; call(G.bx_3413, undefined, t180618, uint32_t(5)); }), TX(2466), Value(0.8)}; invoke(t180616, NM(166), SITE(119008), t180617, uint32_t(3)); }); });
return undefined;
}
// face 107967
Value w13447(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79855 = c[0]; 
Value k_79856 = ({ const Value t180674 = get(get(P14_79855, NM(94), SITE(119026)), NM(538), SITE(119027)); truthy(t180674) ? t180674 : TX(268); }); Value c2_79857 = element(made(SHAPE(1929), {listed({Value(31.0), Value(87.0), Value(184.0)}), listed({Value(194.0), Value(42.0), Value(48.0)}), listed({Value(224.0), Value(179.0), Value(46.0)}), listed({Value(31.0), Value(79.0), Value(174.0)}), listed({Value(122.0), Value(31.0), Value(51.0)})}), k_79856);
if (truthy(c2_79857)) {
(void)({ const Value t180675 = P14_79855; ({ const Value t180676[] = {TX(8356), c2_79857, Value(0.95)}; invoke(t180675, NM(76), SITE(119028), t180676, uint32_t(3)); }); });
}
if (equal(k_79856, TX(283))) {
(void)({ const Value t180677[] = {P14_79855, G.WAGON_3443, listed({listed({Value(18.0), Value(53.0), c2_79857})})}; call(G.livery_3446, undefined, t180677, uint32_t(3)); });
}
return undefined;
}
// nose 108219
Value w13469(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79913 = c[0]; 
Value d_79914 = ({ const Value t180896[] = {Value(68.0), Value(58.0), Value(102.0), Value(60.0), Value(4.0), Value(0.0), Value(0.6)}; call(G.pan2_3415, undefined, t180896, uint32_t(7)); });
(void)({ const Value t180897 = P14_79913; ({ const Value t180898[] = {d_79914, TX(1413)}; invoke(t180897, NM(166), SITE(119095), t180898, uint32_t(2)); }); });
(void)({ const Value t180899 = P14_79913; ({ const Value t180900[] = {d_79914, Value(68.0), Value(102.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(0.6), TX(1414), Value(0.1)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t180899, NM(201), SITE(119096), t180900, uint32_t(4)); }); });
(void)({ const Value t180901[] = {P14_79913, ({ const Value t180902[] = {Value(71.0), Value(54.0), Value(99.0), Value(56.0), Value(3.0)}; call(G.pan2_3415, undefined, t180902, uint32_t(5)); }), Value(71.0), Value(99.0)}; call(G.hole2_3438, undefined, t180901, uint32_t(4)); });
for (Walk t180903(listed({Value(80.5), Value(89.5)})); t180903.next();) { Value y_79915 = t180903.now();
(void)({ const Value t180904 = P14_79913; ({ const Value t180905[] = {glue({TX(8367), y_79915, TX(8368), y_79915}), Value(2.0), TX(1413), Value(0.9)}; invoke(t180904, NM(168), SITE(119097), t180905, uint32_t(4)); }); });
}
{ double x_79916 = 9.0;
for (; (x_79916 < 54.0); (void)(x_79916 = (x_79916 + 9.0))) {
(void)({ const Value t180907 = P14_79913; ({ const Value t180908[] = {glue({TX(1625), Value(x_79916), TX(8369), Value(x_79916), TX(8370)}), Value(0.7), TX(2448), Value(0.8)}; invoke(t180907, NM(1753), SITE(119098), t180908, uint32_t(4)); }); });
} }
(void)({ Value t180910 = ({ const Value t180909[] = {Value(62.0), Value(82.0), Value(88.0), Value(101.0), Value(3.0)}; call(G.bx_3413, undefined, t180909, uint32_t(5)); }); f4310(P14_79913, t180910, Value(82.0), Value(101.0), Value(74.0), Value(91.0), 6.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t180911 = P14_79913; ({ const Value t180912[] = {TX(1838), ({ const Value t180913[] = {listed({Value(62.0), Value(72.0), Value(2.0)}), listed({Value(90.0), Value(72.0), Value(3.0)}), listed({Value(93.0), Value(101.0), Value(4.0)}), listed({Value(89.4), Value(101.0), Value(1.0)}), listed({Value(89.0), Value(81.0), Value(1.0)}), listed({Value(62.0), Value(81.0), Value(1.0)})}; call(G.pp_3412, undefined, t180913, uint32_t(6)); })}; invoke(t180911, NM(225), SITE(119099), t180912, uint32_t(2)); }); });
(void)({ const Value t180914 = P14_79913; ({ const Value t180915[] = {({ const Value t180916[] = {Value(48.0), Value(48.0), Value(60.0), Value(55.0), Value(2.0)}; call(G.bx_3413, undefined, t180916, uint32_t(5)); }), TX(1414), Value(0.8)}; invoke(t180914, NM(76), SITE(119100), t180915, uint32_t(3)); }); });
(void)({ const Value t180917 = P14_79913; ({ const Value t180918[] = {Value(0.0), Value(55.0), Value(30.5), Value(14.0)}; invoke(t180917, NM(547), SITE(119101), t180918, uint32_t(4)); }); });
return undefined;
}
// function 109890
Value w13593(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_80177 = c.fn->held_()[0]; const Value x12_80178 = c.fn->held_()[1]; const Value y02_80179 = c.fn->held_()[2]; const Value y12_80180 = c.fn->held_()[3]; const Value r_80181 = c.fn->held_()[4];  Value P14_80182 = c[0]; 
Value m3_80183 = ({ const Value t182675[] = {x02_80177, x12_80178, Value(0.74)}; call(G.I_3411, undefined, t182675, uint32_t(3)); }); Value d_80184 = ({ const Value t182676[] = {x02_80177, y02_80179, m3_80183, y12_80180, r_80181}; call(G.bx_3413, undefined, t182676, uint32_t(5)); });
(void)({ const Value t182677 = P14_80182; ({ const Value t182678[] = {({ const Value t182679[] = {Value((num(x02_80177) - 2.0)), Value((num(y02_80179) - 2.0)), add(x12_80178, Value(2.0)), add(y12_80180, Value(2.0)), add(r_80181, Value(1.0))}; call(G.bx_3413, undefined, t182679, uint32_t(5)); }), TX(1414)}; invoke(t182677, NM(76), SITE(119580), t182678, uint32_t(2)); }); });
(void)({ Value t182682 = ({ const Value t182680[] = {x02_80177, m3_80183, Value(0.3)}; call(G.I_3411, undefined, t182680, uint32_t(3)); }); Value t182683 = ({ const Value t182681[] = {y02_80179, y12_80180, Value(0.5)}; call(G.I_3411, undefined, t182681, uint32_t(3)); }); double t182684 = ((num(y12_80180) - num(y02_80179)) * 0.32); f4310(P14_80182, d_80184, y02_80179, y12_80180, t182682, t182683, t182684, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t182685 = P14_80182; ({ const Value t182686[] = {({ const Value t182687[] = {({ const Value t182688[] = {x02_80177, m3_80183, Value(0.74)}; call(G.I_3411, undefined, t182688, uint32_t(3)); }), ({ const Value t182689[] = {y02_80179, y12_80180, Value(0.5)}; call(G.I_3411, undefined, t182689, uint32_t(3)); }), Value(((num(y12_80180) - num(y02_80179)) * 0.26))}; call(G.ov_3414, undefined, t182687, uint32_t(3)); }), Value(0.7), TX(2466), Value(0.8)}; invoke(t182685, NM(1753), SITE(119581), t182686, uint32_t(4)); }); });
(void)({ const Value t182690 = P14_80182; ({ const Value t182691[] = {TX(1838), ({ const Value t182692[] = {add(m3_80183, Value(1.0)), y02_80179, x12_80178, y12_80180, r_80181}; call(G.bx_3413, undefined, t182692, uint32_t(5)); })}; invoke(t182690, NM(225), SITE(119582), t182691, uint32_t(2)); }); });
return undefined;
}
// back 110467
Value w13633(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80298 = c[0]; 
(void)f4333(P14_80298, 123.0, 118.0, 402.0, made(SHAPE(1947), {listed({Value(44.0)}), Value(40.0), Value(5.0)}));
(void)({ const Value t183257 = P14_80298; ({ const Value t183258[] = {({ const Value t183259[] = {Value(70.0), Value(114.0), Value(129.0), Value(118.0)}; call(G.bx_3413, undefined, t183259, uint32_t(4)); }), TX(2447)}; invoke(t183257, NM(76), SITE(119767), t183258, uint32_t(2)); }); });
(void)f4350(P14_80298, Value(112.0), MISSING);
(void)({ const Value t183260[] = {P14_80298, Value(126.0), Value(119.0), Value(412.0)}; call(G.ustape_3502, undefined, t183260, uint32_t(4)); });
for (Walk t183261(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t183261.next();) { Value x_80299 = t183261.now();
(void)({ const Value t183262 = P14_80298; ({ const Value t183263[] = {({ const Value t183264[] = {Value((num(x_80299) - 4.0)), Value(406.0), add(x_80299, Value(4.0)), Value(410.0), Value(1.0)}; call(G.bx_3413, undefined, t183264, uint32_t(5)); }), TX(22)}; invoke(t183262, NM(166), SITE(119768), t183263, uint32_t(2)); }); });
}
(void)({ const Value t183265[] = {P14_80298, Value(122.0), Value(406.0)}; call(G.tops_3492, undefined, t183265, uint32_t(3)); });
return undefined;
}
// function 110740
Value w13663(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_80357 = c.fn->held_()[0];   
(void)({ const Value t183632 = P14_80357; ({ const Value t183633[] = {({ const Value t183634[] = {Value((-20.0)), Value(160.0), Value(20.0), Value(204.0), Value(6.0)}; call(G.bx_3413, undefined, t183634, uint32_t(5)); }), listed({Value(18.0), Value(21.0), Value(23.0)}), Value(0.8)}; invoke(t183632, NM(166), SITE(119880), t183633, uint32_t(3)); }); });
(void)f4299(P14_80357, Value(0.0), Value(222.0), Value(1.05), 0.75);
return undefined;
}
// bars2 111039
Value w13684(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80437 = c[0]; Value y_80438 = c[1]; Value w_80439 = c[2]; Value t183977 = c[3]; if (t183977.undef()) t183977 = Value(118.0); Value m3_80440 = t183977; 
(void)({ const Value t183978 = P14_80437; ({ const Value t183979[] = {glue({TX(1625), Value((-num(w_80439))), TX(25), y_80438, TX(8542), Value((num(y_80438) - 3.0)), TX(8543), Value((num(y_80438) - 3.0)), TX(2426), w_80439, TX(25), y_80438}), Value(3.0), TX(2434), Value(1.0)}; invoke(t183978, NM(168), SITE(120000), t183979, uint32_t(4)); }); });
if (truthy(m3_80440)) {
{
(void)({ const Value t183980 = P14_80437; ({ const Value t183981[] = {glue({TX(1625), Value((num(w_80439) * 0.74)), TX(25), y_80438, TX(2426), Value((num(w_80439) * 0.92)), TX(25), Value((num(m3_80440) - 4.0))}), Value(1.6), TX(2434), Value(1.0)}; invoke(t183980, NM(1753), SITE(120001), t183981, uint32_t(4)); }); });
(void)({ const Value t183982 = P14_80437; ({ const Value t183983[] = {({ const Value t183984[] = {Value((num(w_80439) * 0.98)), m3_80440, Value(6.4), Value(4.4)}; call(G.ov_3414, undefined, t183984, uint32_t(4)); }), TX(2434)}; invoke(t183982, NM(76), SITE(120002), t183983, uint32_t(2)); }); });
}
}
return undefined;
}
// nose 111637
Value w13714(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80532 = c[0]; 
(void)({ const Value t184818 = P14_80532; ({ const Value t184819[] = {({ const Value t184820[] = {Value((-74.0)), Value(97.0), Value(74.0), Value(100.6), Value(1.0)}; call(G.bx_3413, undefined, t184820, uint32_t(5)); }), TX(2479), Value(0.8)}; invoke(t184818, NM(166), SITE(120293), t184819, uint32_t(3)); }); });
(void)f4309(P14_80532, TX(173), Value(54.0), 74.0, 11.0, TX(2466), undefined);
(void)f4309(P14_80532, TX(1838), Value(54.0), 54.0, 4.6, TX(2434), undefined);
(void)({ const Value t184821 = P14_80532; ({ const Value t184822[] = {({ const Value t184823[] = {Value(46.0), Value(32.0), Value(90.0), Value(36.0), Value(8.0)}; call(G.pan2_3415, undefined, t184823, uint32_t(5)); }), Value(0.7), TX(2429), Value(0.7)}; invoke(t184821, NM(168), SITE(120294), t184822, uint32_t(4)); }); });
(void)({ const Value t184824 = P14_80532; ({ const Value t184825[] = {({ const Value t184826[] = {Value((-20.0)), Value(66.0), Value(20.0), Value(70.0), Value(2.0)}; call(G.bx_3413, undefined, t184826, uint32_t(5)); }), TX(2434)}; invoke(t184824, NM(166), SITE(120295), t184825, uint32_t(2)); }); });
(void)({ const Value t184827[] = {P14_80532, Value(29.0), Value(42.0), TX(2448), Value(73.0), Value(66.0)}; call(G.bump2_6159, undefined, t184827, uint32_t(6)); });
return undefined;
}
// draw 113757
Value w13837(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81007 = c[0]; 
(void)({ const Value t188476 = P14_81007; ({ const Value t188477[] = {({ const Value t188478[] = {Value(0.0), Value(0.0), Value(19.2)}; call(G.ring3_3545, undefined, t188478, uint32_t(3)); }), Value(3.0), listed({Value(30.0), Value(31.0), Value(33.0)}), Value(1.0)}; invoke(t188476, NM(168), SITE(121512), t188477, uint32_t(4)); }); });
(void)({ const Value t188479 = P14_81007; ({ const Value t188480[] = {({ const Value t188481[] = {Value(0.0), Value(0.0), Value(19.9)}; call(G.ring3_3545, undefined, t188481, uint32_t(3)); }), Value(0.5), listed({Value(88.0), Value(92.0), Value(96.0)}), Value(0.55)}; invoke(t188479, NM(168), SITE(121513), t188480, uint32_t(4)); }); });
(void)({ const Value t188482 = P14_81007; ({ const Value t188483[] = {({ const Value t188484[] = {Value(0.0), Value(0.0), Value(18.0)}; call(G.ring3_3545, undefined, t188484, uint32_t(3)); }), Value(0.3), TX(1414), Value(0.7)}; invoke(t188482, NM(168), SITE(121514), t188483, uint32_t(4)); }); });
for (Walk t188485(listed({Value(30.0), Value(150.0), Value(270.0)})); t188485.next();) { Value a2_81008 = t188485.now();
{
double v_81009 = ((num(a2_81008) * M_PI) / 180.0); double c2_81010 = std::cos(v_81009); double t_81011 = std::sin(v_81009);
Value d_81013 = ({ const Value t188486[] = {glue({f13838(4.0, 2.9, c2_81010, t_81011), TX(190), f13838(18.6, 2.0, c2_81010, t_81011), TX(190), f13838(18.6, (-2.0), c2_81010, t_81011), TX(190), f13838(4.0, (-2.9), c2_81010, t_81011), TX(8993)})}; call(G.s_3542, undefined, t188486, uint32_t(1)); });
(void)({ const Value t188487 = P14_81007; ({ const Value t188488[] = {d_81013, listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t188487, NM(166), SITE(121515), t188488, uint32_t(2)); }); });
(void)({ const Value t188489 = P14_81007; ({ const Value t188490[] = {d_81013, Value(0.3), TX(1414), Value(0.6)}; invoke(t188489, NM(168), SITE(121516), t188490, uint32_t(4)); }); });
for (Walk t188491(listed({listed({Value(8.6), Value(1.25)}), listed({Value(12.0), Value(1.1)}), listed({Value(15.2), Value(0.95)})})); t188491.next();) { const Value t188492 = listOf(t188491.now()); Value r_81016 = element(t188492, 0.0); Value o_81017 = element(t188492, 1.0);
(void)({ const Value t188493 = P14_81007; ({ const Value t188494[] = {({ const Value t188495[] = {Value((c2_81010 * num(r_81016))), Value((t_81011 * num(r_81016))), o_81017}; call(G.ring3_3545, undefined, t188495, uint32_t(3)); }), TX(1414)}; invoke(t188493, NM(166), SITE(121517), t188494, uint32_t(2)); }); });
}
}
}
(void)({ const Value t188496 = P14_81007; ({ const Value t188497[] = {({ const Value t188498[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ring3_3545, undefined, t188498, uint32_t(3)); }), listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t188496, NM(166), SITE(121518), t188497, uint32_t(2)); }); });
(void)({ const Value t188499 = P14_81007; ({ const Value t188500[] = {({ const Value t188501[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ring3_3545, undefined, t188501, uint32_t(3)); }), Value(0.3), TX(1414), Value(0.6)}; invoke(t188499, NM(168), SITE(121519), t188500, uint32_t(4)); }); });
{ double i_81018 = 0.0;
for (; (i_81018 < 6.0); (i_81018 = (i_81018 + 1.0))) {
(void)({ const Value t188503 = P14_81007; ({ const Value t188504[] = {({ const Value t188505[] = {Value((std::cos((i_81018 * 1.047)) * 4.4)), Value((std::sin((i_81018 * 1.047)) * 4.4)), Value(0.5)}; call(G.ring3_3545, undefined, t188505, uint32_t(3)); }), TX(1414)}; invoke(t188503, NM(166), SITE(121520), t188504, uint32_t(2)); }); });
} }
(void)({ const Value t188506 = P14_81007; ({ const Value t188507[] = {({ const Value t188508[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.ring3_3545, undefined, t188508, uint32_t(3)); }), TX(1414)}; invoke(t188506, NM(166), SITE(121521), t188507, uint32_t(2)); }); });
(void)({ const Value t188509 = P14_81007; ({ const Value t188510[] = {({ const Value t188511[] = {Value(0.0), Value(0.0), Value(3.0)}; call(G.ring3_3545, undefined, t188511, uint32_t(3)); }), Value(0.3), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.8)}; invoke(t188509, NM(168), SITE(121522), t188510, uint32_t(4)); }); });
return undefined;
}
// ov2 114566
Value w13873(const Call& c) { (void)c;     Value x_81264 = c[0]; Value y_81265 = c[1]; Value a2_81266 = c[2]; Value t190054 = c[3]; if (t190054.undef()) t190054 = a2_81266; Value b_81267 = t190054; 
return glue({TX(1625), Value((num(x_81264) - num(a2_81266))), TX(25), y_81265, TX(8308), a2_81266, TX(25), b_81267, TX(2510), Value((2.0 * num(a2_81266))), TX(8309), a2_81266, TX(25), b_81267, TX(2510), Value(((-2.0) * num(a2_81266))), TX(8310)});
}
// dash 116024
Value w13942(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81617 = c[0]; 
(void)({ const Value t193146 = P14_81617; ({ const Value t193147[] = {({ const Value t193148[] = {Value(22.0), Value(21.0), Value(18.0), Value(7.0), Value(2.0)}; call(G.box6_3572, undefined, t193148, uint32_t(5)); }), TX(1414)}; invoke(t193146, NM(166), SITE(123083), t193147, uint32_t(2)); }); });
(void)({ const Value t193149 = P14_81617; ({ const Value t193150[] = {({ const Value t193151[] = {Value(23.2), Value(22.2), Value(15.6), Value(4.6), Value(1.2)}; call(G.box6_3572, undefined, t193151, uint32_t(5)); }), Value(22.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t193149, NM(201), SITE(123084), t193150, uint32_t(4)); }); });
(void)({ const Value t193152 = P14_81617; ({ const Value t193153[] = {({ const Value t193154[] = {Value(29.8), Value(27.0), Value(2.4), Value(22.0)}; call(G.box6_3572, undefined, t193154, uint32_t(4)); }), TX(1414)}; invoke(t193152, NM(166), SITE(123085), t193153, uint32_t(2)); }); });
(void)({ const Value t193155 = P14_81617; ({ const Value t193156[] = {({ const Value t193157[] = {TX(10149)}; call(G.shut_3569, undefined, t193157, uint32_t(1)); }), Value((-60.0)), Value((-23.6)), listed({listed({Value(0.0), listed({Value(40.0), Value(42.0), Value(44.0)})}), listed({Value(0.8), listed({Value(58.0), Value(61.0), Value(64.0)})}), listed({Value(1.0), listed({Value(72.0), Value(76.0), Value(79.0)})})})}; invoke(t193155, NM(201), SITE(123086), t193156, uint32_t(4)); }); });
(void)({ const Value t193158 = P14_81617; ({ const Value t193159[] = {({ const Value t193160[] = {TX(10150)}; call(G.shut_3569, undefined, t193160, uint32_t(1)); }), Value((-29.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.6), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)})})})}; invoke(t193158, NM(201), SITE(123087), t193159, uint32_t(4)); }); });
(void)({ const Value t193161 = P14_81617; ({ const Value t193162[] = {({ const Value t193163[] = {TX(10151)}; call(G.shut_3569, undefined, t193163, uint32_t(1)); }), Value((-62.0)), Value((-42.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(46.0), Value(36.0)})}), listed({Value(0.7), listed({Value(44.0), Value(35.0), Value(28.0)})}), listed({Value(1.0), listed({Value(20.0), Value(18.0), Value(17.0)})})})}; invoke(t193161, NM(201), SITE(123088), t193162, uint32_t(4)); }); });
(void)({ const Value t193164 = P14_81617; ({ const Value t193165[] = {({ const Value t193166[] = {TX(10152)}; call(G.shut_3569, undefined, t193166, uint32_t(1)); }), Value((-54.0)), Value((-49.0)), listed({listed({Value(0.0), listed({Value(76.0), Value(60.0), Value(46.0)})}), listed({Value(1.0), listed({Value(116.0), Value(94.0), Value(72.0)})})})}; invoke(t193164, NM(201), SITE(123089), t193165, uint32_t(4)); }); });
(void)({ const Value t193167 = P14_81617; ({ const Value t193168[] = {({ const Value t193169[] = {TX(10153)}; call(G.shut_3569, undefined, t193169, uint32_t(1)); }), Value((-37.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)})}), listed({Value(1.0), TX(1414)})})}; invoke(t193167, NM(201), SITE(123090), t193168, uint32_t(4)); }); });
(void)({ const Value t193170 = P14_81617; ({ const Value t193171[] = {({ const Value t193172[] = {TX(10154)}; call(G.run4_3570, undefined, t193172, uint32_t(1)); }), Value(0.3), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.5)}; invoke(t193170, NM(168), SITE(123091), t193171, uint32_t(4)); }); });
(void)({ const Value t193173 = P14_81617; ({ const Value t193174[] = {({ const Value t193175[] = {TX(10155)}; call(G.shut_3569, undefined, t193175, uint32_t(1)); }), Value((-42.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(0.7), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t193173, NM(201), SITE(123092), t193174, uint32_t(4)); }); });
(void)({ const Value t193176 = P14_81617; ({ const Value t193177[] = {({ const Value t193178[] = {Value((-22.6)), Value((-31.6)), Value(1.7)}; call(G.ov2_3571, undefined, t193178, uint32_t(3)); }), TX(1414)}; invoke(t193176, NM(166), SITE(123093), t193177, uint32_t(2)); }); });
(void)({ const Value t193179 = P14_81617; ({ const Value t193180[] = {({ const Value t193181[] = {Value((-22.6)), Value((-31.6)), Value(1.2)}; call(G.ov2_3571, undefined, t193181, uint32_t(3)); }), TX(1416)}; invoke(t193179, NM(166), SITE(123094), t193180, uint32_t(2)); }); });
for (Walk t193182(listed({Value((-28.4)), Value((-34.4))})); t193182.next();) { Value x_81618 = t193182.now();
{
(void)({ const Value t193183 = P14_81617; ({ const Value t193184[] = {({ const Value t193185[] = {x_81618, Value((-32.0)), Value(2.0)}; call(G.ov2_3571, undefined, t193185, uint32_t(3)); }), TX(1414)}; invoke(t193183, NM(166), SITE(123095), t193184, uint32_t(2)); }); });
(void)({ const Value t193186 = P14_81617; ({ const Value t193187[] = {({ const Value t193188[] = {x_81618, Value((-32.0)), Value(1.5)}; call(G.ov2_3571, undefined, t193188, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t193186, NM(166), SITE(123096), t193187, uint32_t(2)); }); });
}
}
(void)({ const Value t193189 = P14_81617; ({ const Value t193190[] = {({ const Value t193191[] = {Value(22.6), Value((-31.6)), Value(1.7)}; call(G.ov2_3571, undefined, t193191, uint32_t(3)); }), TX(1414)}; invoke(t193189, NM(166), SITE(123097), t193190, uint32_t(2)); }); });
(void)({ const Value t193192 = P14_81617; ({ const Value t193193[] = {({ const Value t193194[] = {Value(22.6), Value((-31.6)), Value(1.2)}; call(G.ov2_3571, undefined, t193194, uint32_t(3)); }), listed({Value(44.0), Value(96.0), Value(60.0)})}; invoke(t193192, NM(166), SITE(123098), t193193, uint32_t(2)); }); });
for (Walk t193195(listed({Value((-54.0)), Value((-44.0))})); t193195.next();) { Value x_81619 = t193195.now();
{
(void)({ const Value t193196 = P14_81617; ({ const Value t193197[] = {({ const Value t193198[] = {x_81619, Value((-32.6)), Value(3.9)}; call(G.ov2_3571, undefined, t193198, uint32_t(3)); }), TX(2447)}; invoke(t193196, NM(166), SITE(123099), t193197, uint32_t(2)); }); });
(void)({ const Value t193199 = P14_81617; ({ const Value t193200[] = {({ const Value t193201[] = {x_81619, Value((-32.6)), Value(3.9)}; call(G.ov2_3571, undefined, t193201, uint32_t(3)); }), Value((-36.6)), Value((-28.6)), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1557), Value(0.35)})})}; invoke(t193199, NM(201), SITE(123100), t193200, uint32_t(4)); }); });
(void)({ const Value t193202 = P14_81617; ({ const Value t193203[] = {({ const Value t193204[] = {x_81619, Value((-32.6)), Value(3.9)}; call(G.ov2_3571, undefined, t193204, uint32_t(3)); }), Value(0.4), TX(1414), Value(0.7)}; invoke(t193202, NM(168), SITE(123101), t193203, uint32_t(4)); }); });
(void)({ const Value t193205 = P14_81617; ({ const Value t193206[] = {({ const Value t193207[] = {x_81619, Value((-32.6)), Value(2.2)}; call(G.ov2_3571, undefined, t193207, uint32_t(3)); }), Value(0.5), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.8)}; invoke(t193205, NM(168), SITE(123102), t193206, uint32_t(4)); }); });
}
}
(void)({ const Value t193208 = P14_81617; ({ const Value t193209[] = {({ const Value t193210[] = {Value(44.0), Value((-42.6)), Value(20.0), Value(5.2), Value(0.5)}; call(G.box6_3572, undefined, t193210, uint32_t(5)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t193208, NM(166), SITE(123103), t193209, uint32_t(2)); }); });
(void)({ const Value t193211 = P14_81617; ({ const Value t193212[] = {({ const Value t193213[] = {Value(44.0), Value((-42.6)), Value(20.0), Value(5.2), Value(0.5)}; call(G.box6_3572, undefined, t193213, uint32_t(5)); }), Value(0.3), TX(2448), Value(0.5)}; invoke(t193211, NM(168), SITE(123104), t193212, uint32_t(4)); }); });
for (Walk t193214(listed({Value(47.0), Value(61.0)})); t193214.next();) { Value x_81620 = t193214.now();
(void)({ const Value t193215 = P14_81617; ({ const Value t193216[] = {({ const Value t193217[] = {x_81620, Value((-40.0)), Value(1.5)}; call(G.ov2_3571, undefined, t193217, uint32_t(3)); }), TX(2466), Value(0.7)}; invoke(t193215, NM(166), SITE(123105), t193216, uint32_t(3)); }); });
}
(void)({ const Value t193218 = P14_81617; ({ const Value t193219[] = {({ const Value t193220[] = {Value(50.0), Value((-41.2)), Value(8.0), Value(2.4)}; call(G.box6_3572, undefined, t193220, uint32_t(4)); }), listed({Value(52.0), Value(66.0), Value(58.0)}), Value(0.8)}; invoke(t193218, NM(166), SITE(123106), t193219, uint32_t(3)); }); });
return undefined;
}
// draw 117325
Value w13997(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81922 = c[0]; 
Value o_81923 = ({ const Value t195450[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3620, undefined, t195450, uint32_t(3)); });
(void)({ const Value t195451 = P14_81922; ({ const Value t195452[] = {o_81923, Value(3.3), listed({Value(40.0), Value(42.0), Value(44.0)}), Value(1.0)}; invoke(t195451, NM(168), SITE(123894), t195452, uint32_t(4)); }); });
(void)({ const Value t195453 = P14_81922; ({ const Value t195454[] = {({ const Value t195455[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_3620, undefined, t195455, uint32_t(3)); }), Value(0.6), listed({Value(112.0), Value(114.0), Value(116.0)}), Value(0.5)}; invoke(t195453, NM(168), SITE(123895), t195454, uint32_t(4)); }); });
(void)({ const Value t195456 = P14_81922; ({ const Value t195457[] = {({ const Value t195458[] = {Value(0.0), Value(0.0), Value(17.1)}; call(G.ell_3620, undefined, t195458, uint32_t(3)); }), Value(0.3), TX(22), Value(0.8)}; invoke(t195456, NM(168), SITE(123896), t195457, uint32_t(4)); }); });
(void)({ const Value t195459 = P14_81922; ({ const Value t195460[] = {TX(10560), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t195459, NM(76), SITE(123897), t195460, uint32_t(2)); }); });
(void)({ const Value t195461 = P14_81922; ({ const Value t195462[] = {TX(10561), listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t195461, NM(166), SITE(123898), t195462, uint32_t(2)); }); });
Value H6_81924 = TX(10562);
(void)({ const Value t195463 = P14_81922; ({ const Value t195464[] = {H6_81924, TX(2434)}; invoke(t195463, NM(166), SITE(123899), t195464, uint32_t(2)); }); });
(void)({ const Value t195465 = P14_81922; ({ const Value t195466[] = {H6_81924, Value((-11.0)), Value(5.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(0.6), TX(1414), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(92.0), Value(95.0)}), Value(0.7)})})}; invoke(t195465, NM(201), SITE(123900), t195466, uint32_t(4)); }); });
(void)({ const Value t195467 = P14_81922; ({ const Value t195468[] = {H6_81924, Value(0.4), TX(1414), Value(0.8)}; invoke(t195467, NM(168), SITE(123901), t195468, uint32_t(4)); }); });
(void)({ const Value t195469 = P14_81922; ({ const Value t195470[] = {({ const Value t195471[] = {Value(0.0), Value((-1.2)), Value(2.7)}; call(G.ell_3620, undefined, t195471, uint32_t(3)); }), TX(1414)}; invoke(t195469, NM(166), SITE(123902), t195470, uint32_t(2)); }); });
(void)({ const Value t195472 = P14_81922; ({ const Value t195473[] = {({ const Value t195474[] = {Value(0.0), Value((-1.2)), Value(2.7)}; call(G.ell_3620, undefined, t195474, uint32_t(3)); }), Value(0.35), TX(2448), Value(0.7)}; invoke(t195472, NM(168), SITE(123903), t195473, uint32_t(4)); }); });
return undefined;
}
// scales 120307
Value w14127(const Call& c) { (void)c;     Value P14_82676 = c[0]; Value d_82677 = c[1]; Value x02_82678 = c[2]; Value x12_82679 = c[3]; Value y02_82680 = c[4]; Value y12_82681 = c[5]; Value w_82682 = c[6]; Value h4_82683 = c[7]; Value col_82684 = c[8]; Value t200582 = c[9]; if (t200582.undef()) t200582 = Value(0.8); Value a2_82685 = t200582; 
Value c2_82686 = get(P14_82676, NM(110), SITE(125910));
(void)({ const Value t200583 = c2_82686; invoke(t200583, NM(54), SITE(125911), nullptr, uint32_t(0)); });
(void)({ const Value t200584 = c2_82686; ({ const Value t200585[] = {({ const Value t200586[] = {d_82677}; construct(global(NM(348), SITE(125912)), t200586, uint32_t(1)); })}; invoke(t200584, NM(262), SITE(125913), t200585, uint32_t(1)); }); });
{ Value y_82687 = y02_82680; double i_82688 = 0.0;
for (; less(y_82687, y12_82681, 0); (void)(y_82687 = add(y_82687, h4_82683)), (i_82688 = (i_82688 + 1.0))) {
{ Value x_82689 = Value((num(x02_82678) - ((Jmod(i_82688, 2.0) * num(w_82682)) / 2.0)));
for (; less(x_82689, x12_82679, 0); (void)(x_82689 = add(x_82689, w_82682))) {
(void)({ const Value t200589 = P14_82676; ({ const Value t200590[] = {glue({TX(1625), x_82689, TX(25), ({ Value t200591 = y_82687; add(t200591, Value((num(h4_82683) * 0.5))); }), TX(8303), ({ Value t200592 = x_82689; add(t200592, Value((num(w_82682) * 0.5))); }), TX(25), Value(({ Value t200593 = y_82687; (num(t200593) - (num(h4_82683) * 0.55)); })), TX(190), add(x_82689, w_82682), TX(25), ({ Value t200594 = y_82687; add(t200594, Value((num(h4_82683) * 0.5))); })}), Value(0.55), col_82684, a2_82685}; invoke(t200589, NM(168), SITE(125914), t200590, uint32_t(4)); }); });
} }
} }
(void)({ const Value t200595 = c2_82686; invoke(t200595, NM(61), SITE(125915), nullptr, uint32_t(0)); });
return undefined;
}
// draw 124031
Value w14282(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83760 = c[0]; Value L2_83761 = c[1]; Value X_83762 = c[2]; 
const Value t207542 = listOf(({ const Value t207541[] = {P14_83760, L2_83761, X_83762, made(SHAPE(1962), {Value(0.9), Value(0.92), Value(3.0), Value(3.0), Value(1.0)})}; call(G.gap2_3732, undefined, t207541, uint32_t(4)); })); Value x_83763 = element(t207542, 0.0); Value y_83764 = element(t207542, 1.0);
(void)({ const Value t207543[] = {P14_83760, ({ const Value t207544[] = {Value((num(x_83763) * 0.6)), Value(0.0), Value((num(x_83763) * 0.36)), y_83764}; call(G.between4_3742, undefined, t207544, uint32_t(4)); }), Value(0.0), y_83764, Value(0.07)}; call(G.raise_3735, undefined, t207543, uint32_t(5)); });
(void)({ const Value t207545[] = {P14_83760, ({ const Value t207546[] = {Value((num(x_83763) * 0.6)), Value(0.0), Value((num(x_83763) * 0.36)), y_83764}; call(G.two5_3740, undefined, t207546, uint32_t(4)); }), Value(0.36)}; call(G.fold_3734, undefined, t207545, uint32_t(3)); });
(void)({ const Value t207547[] = {P14_83760, Value((num(x_83763) * 0.3)), Value((num(L2_83761) * 0.36))}; call(G.jets_3739, undefined, t207547, uint32_t(3)); });
return undefined;
}
// d 124232
Value f14307(double e_83906, double w_83907, Value k_83908, double o_83909, Value P14_83897, double b_83903, double c2_83904, Value L2_83898, double a2_83902, double y_83900) { Globals& G = *now_; 
return ({ const Value t207942 = P14_83897; ({ const Value t207943[] = {glue({TX(1625), ({ const Value t207944[] = {Value((b_83903 - e_83906))}; call(G.N5_3728, undefined, t207944, uint32_t(1)); }), TX(8305), ({ const Value t207945[] = {Value(((((b_83903 + c2_83904) / 2.0) + 1.0) - e_83906))}; call(G.N5_3728, undefined, t207945, uint32_t(1)); }), TX(25), ({ const Value t207946[] = {Value((num(L2_83898) * 0.45))}; call(G.N5_3728, undefined, t207946, uint32_t(1)); }), TX(190), ({ const Value t207947[] = {Value((c2_83904 - e_83906))}; call(G.N5_3728, undefined, t207947, uint32_t(1)); }), TX(25), ({ const Value t207948[] = {Value(((num(L2_83898) - 36.0) - e_83906))}; call(G.N5_3728, undefined, t207948, uint32_t(1)); }), TX(2426), ({ const Value t207949[] = {Value(((a2_83902 - 1.4) - e_83906))}; call(G.N5_3728, undefined, t207949, uint32_t(1)); }), TX(25), ({ const Value t207950[] = {Value(((num(L2_83898) - 35.0) - e_83906))}; call(G.N5_3728, undefined, t207950, uint32_t(1)); }), TX(2426), ({ const Value t207951[] = {Value(((a2_83902 - 2.0) - e_83906))}; call(G.N5_3728, undefined, t207951, uint32_t(1)); }), TX(25), ({ const Value t207952[] = {Value(((y_83900 - 2.0) - e_83906))}; call(G.N5_3728, undefined, t207952, uint32_t(1)); }), TX(8303), ({ const Value t207953[] = {Value((a2_83902 * 0.5))}; call(G.N5_3728, undefined, t207953, uint32_t(1)); }), TX(25), ({ const Value t207954[] = {Value((y_83900 - e_83906))}; call(G.N5_3728, undefined, t207954, uint32_t(1)); }), TX(2474), ({ const Value t207955[] = {Value((y_83900 - e_83906))}; call(G.N5_3728, undefined, t207955, uint32_t(1)); })}), Value(w_83907), k_83908, Value(o_83909)}; invoke(t207942, NM(1753), SITE(128419), t207943, uint32_t(4)); }); });
}
// zz 124533
double f14370(Value u_84168) { 
return ((-20.0) - (num(u_84168) * 100.0));
}
// constructor 124708
Value w14390(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value set7_84237 = c[0]; Value say5_84238 = c[1]; 
(void)({ const Value t208443 = ({ const Value t208442[] = {say5_84238}; construct(G.Pen4_3765, t208442, uint32_t(1)); }); set(self, NM(286), t208443, SITE(128657)); t208443; });
(void)({ const Value t208444 = say5_84238; set(self, NM(947), t208444, SITE(128658)); t208444; });
Value land_84239 = ({ const Value t208450 = ({ Value t208446; t208446 = ({ const Value t208447 = get(set7_84237, NM(101), SITE(128659)); if (t208447.none()) goto L208445; get(t208447, NM(63), SITE(128660)); }); L208445: t208446; }); truthy(t208450) ? t208450 : ({ const Value t208448 = G.LANDS_3021; ({ const Value t208449[] = {Value(function(w14391, "", 1, {set7_84237}, 2))}; invoke(t208448, NM(332), SITE(128661), t208449, uint32_t(1)); }); }); });
(void)({ const Value t208453 = ({ const Value t208452 = get(set7_84237, NM(101), SITE(128662)); truthy(t208452) ? t208452 : ({ Value t208451 = get(set7_84237, NM(86), SITE(128663)); f266(t208451, made(SHAPE(1981), {land_84239, get(set7_84237, NM(231), SITE(128664)), get(set7_84237, NM(374), SITE(128665))})); }); }); set(self, NM(30), t208453, SITE(128666)); t208453; });
if (truthy(({ const Value t208454 = get(set7_84237, NM(71), SITE(128667)); !truthy(t208454) ? t208454 : Value(!truthy(get(set7_84237, NM(101), SITE(128668)))); }))) {
(void)({ const Value t208456 = ({ Value t208455 = get(self, NM(30), SITE(128669)); f3948(t208455, get(set7_84237, NM(71), SITE(128670))); }); set(self, NM(30), t208456, SITE(128671)); t208456; });
}
if (!truthy(get(set7_84237, NM(101), SITE(128672)))) {
(void)({ const Value t208457 = self; ({ const Value t208458[] = {set7_84237}; invoke(t208457, NM(470), SITE(128673), t208458, uint32_t(1)); }); });
}
(void)({ const Value t208460 = ({ const Value t208459[] = {get(self, NM(30), SITE(128674))}; construct(G.Track_3025, t208459, uint32_t(1)); }); set(self, NM(1415), t208460, SITE(128675)); t208460; });
(void)({ const double t208461 = 0.0; set(self, NM(2366), Value(t208461), SITE(128676)); t208461; });
(void)({ const Value t208463 = ({ const Value t208462[] = {get(self, NM(286), SITE(128677)), get(self, NM(30), SITE(128678))}; construct(G.SkyPaint_3386, t208462, uint32_t(2)); }); set(self, NM(295), t208463, SITE(128679)); t208463; });
if (!truthy(get(set7_84237, NM(295), SITE(128680)))) {
{
(void)({ const Value t208465 = ({ const Value t208464[] = {get(self, NM(286), SITE(128681)), get(self, NM(30), SITE(128682))}; construct(G.Stamps_3041, t208464, uint32_t(2)); }); set(self, NM(3058), t208465, SITE(128683)); t208465; });
(void)({ const Value t208466[] = {TX(12871), get(get(get(self, NM(3058), SITE(128684)), NM(2387), SITE(128685)), NM(1), SITE(128686))}; call(say5_84238, undefined, t208466, uint32_t(2)); });
}
}
(void)({ const Value t208467 = null; set(self, NM(2141), t208467, SITE(128687)); t208467; });
(void)({ const Value t208468 = null; set(self, NM(1181), t208468, SITE(128688)); t208468; });
(void)({ const Value t208469 = construct(global(NM(375), SITE(128689)), nullptr, uint32_t(0)); set(self, NM(2234), t208469, SITE(128690)); t208469; });
(void)({ const double t208470 = 0.0; set(self, NM(97), Value(t208470), SITE(128691)); t208470; });
return self;
}
// v 127596
Value w14664(const Call& c) { (void)c;     Value t_85828 = c[0]; Value s2_85829 = c[1]; 
return Value(({ Value t212922 = ({ const Value t212916 = get(t_85828, NM(2275), SITE(132740)); truthy(t212916) ? t212916 : Value(0.0); }); (num(t212922) / num(({ const Value t212921 = ({ const Value t212920 = ({ Value t212918; t212918 = ({ const Value t212919 = get(s2_85829, NM(1973), SITE(132741)); if (t212919.none()) goto L212917; get(t212919, NM(260), SITE(132742)); }); L212917: t212918; }); truthy(t212920) ? t212920 : get(s2_85829, NM(1973), SITE(132743)); }); truthy(t212921) ? t212921 : Value(60.0); }))); }));
}
// v 127598
Value w14666(const Call& c) { (void)c;     Value t_85831 = c[0]; 
return ({ const Value t212924 = get(t_85831, NM(2212), SITE(132745)); !t212924.none() ? t212924 : Value(20.0); });
}
// function 129734
Value w14878(const Call& c) { (void)c;     const Value t215665 = listOf(c[0]); Value u_86835 = element(t215665, 0.0); Value v_86836 = element(t215665, 1.0); 
return listed({u_86835, Value((num(v_86836) - 0.9))});
}
// door 129829
Value w14883(const Call& c) { Globals& G = *now_; (void)c;     Value D9_86846 = c[0]; 
(void)({ const Value t215744 = D9_86846; ({ const Value t215745[] = {({ const Value t215746 = D9_86846; ({ const Value t215747[] = {Value(10.0), Value(10.6), Value(6.6), Value(0.72)}; invoke(t215746, NM(40), SITE(134643), t215747, uint32_t(4)); }); }), listed({Value(152.0), Value(157.0), Value(160.0)}), Value(1.0), Value(2.0)}; invoke(t215744, NM(166), SITE(134644), t215745, uint32_t(4)); }); });
(void)({ const Value t215748 = D9_86846; ({ const Value t215749[] = {({ const Value t215750 = D9_86846; ({ const Value t215751[] = {Value(10.0), Value(10.6), Value(6.6), Value(0.72)}; invoke(t215750, NM(40), SITE(134645), t215751, uint32_t(4)); }); }), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(1.0), TX(1557), Value(0.25)})}), Value(2.0)}; invoke(t215748, NM(201), SITE(134646), t215749, uint32_t(3)); }); });
(void)({ const Value t215752 = D9_86846; ({ const Value t215753[] = {({ const Value t215754 = D9_86846; ({ const Value t215755[] = {Value(10.0), Value(10.6), Value(4.4), Value(0.78)}; invoke(t215754, NM(40), SITE(134647), t215755, uint32_t(4)); }); }), G.BLACK21_3920, Value(1.0), Value(2.0)}; invoke(t215752, NM(166), SITE(134648), t215753, uint32_t(4)); }); });
for (Walk t215756(listed({Value(8.8), Value(10.6), Value(12.4)})); t215756.next();) { Value h4_86847 = t215756.now();
(void)({ const Value t215757 = D9_86846; ({ const Value t215758[] = {listed({listed({Value(6.4), h4_86847}), listed({Value(13.6), h4_86847})}), Value(0.4), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.8), Value(2.0)}; invoke(t215757, NM(168), SITE(134649), t215758, uint32_t(5)); }); });
}
(void)({ const Value t215759 = D9_86846; ({ const Value t215760[] = {({ const Value t215761 = D9_86846; ({ const Value t215762[] = {Value(27.0), Value(9.6), Value(5.0), Value(0.5)}; invoke(t215761, NM(40), SITE(134650), t215762, uint32_t(4)); }); }), TX(2466)}; invoke(t215759, NM(166), SITE(134651), t215760, uint32_t(2)); }); });
(void)({ const Value t215763 = D9_86846; ({ const Value t215764[] = {({ const Value t215765 = D9_86846; ({ const Value t215766[] = {Value(27.4), Value(9.7), Value(3.8), Value(0.42)}; invoke(t215765, NM(40), SITE(134652), t215766, uint32_t(4)); }); }), TX(1414)}; invoke(t215763, NM(166), SITE(134653), t215764, uint32_t(2)); }); });
(void)({ const Value t215767 = D9_86846; ({ const Value t215768[] = {({ const Value t215769 = D9_86846; ({ const Value t215770[] = {Value(24.6), Value(8.9), Value(30.0), Value(10.6), Value(0.6)}; invoke(t215769, NM(212), SITE(134654), t215770, uint32_t(5)); }); }), TX(1413), Value(0.9), Value(1.2)}; invoke(t215767, NM(166), SITE(134655), t215768, uint32_t(4)); }); });
(void)({ const Value t215771 = D9_86846; ({ const Value t215772[] = {TX(13197), G.BLACK21_3920, Value(1.0), Value(5.0)}; invoke(t215771, NM(166), SITE(134656), t215772, uint32_t(4)); }); });
(void)({ const Value t215773 = D9_86846; ({ const Value t215774[] = {TX(13198), Value(0.6), listed({Value(112.0), Value(117.0), Value(121.0)}), Value(0.55), Value(5.0)}; invoke(t215773, NM(168), SITE(134657), t215774, uint32_t(5)); }); });
(void)({ const Value t215775 = D9_86846; ({ const Value t215776[] = {({ const Value t215777 = D9_86846; ({ const Value t215778[] = {Value(16.0), Value(23.0), Value(25.0), Value(25.0), Value(0.8)}; invoke(t215777, NM(212), SITE(134658), t215778, uint32_t(5)); }); }), TX(1414), Value(0.85), Value(5.4)}; invoke(t215775, NM(166), SITE(134659), t215776, uint32_t(4)); }); });
(void)({ const Value t215779 = D9_86846; ({ const Value t215780[] = {TX(13199), Value(0.4), TX(1414), Value(0.6)}; invoke(t215779, NM(168), SITE(134660), t215780, uint32_t(4)); }); });
(void)({ const Value t215781[] = {D9_86846, Value(8.0), Value(37.0), Value(7.0)}; call(G.speaker3_3921, undefined, t215781, uint32_t(4)); });
return undefined;
}
// draw 131011
Value w14976(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_87194 = c[0]; Value px3_87195 = c[1]; Value py2_87196 = c[2]; Value k_87197 = c[3]; Value span6_87198 = c[4]; Value t216992 = c[5]; if (t216992.undef()) t216992 = null; Value from3_87199 = t216992; 
if ((((!G.DOM10_3967 || !truthy(lengthOf(get(self, NM(168), SITE(135545)), SITE(135546)))) || less(get(self, NM(1256), SITE(135547)), Value(0.05), 0)) || less(k_87197, Value(9.0), 0))) {
return undefined;
}
double calm2_87200 = (1.0 - num(({ const Value t216993[] = {get(self, NM(245), SITE(135548)), Value(3.0), Value(9.0)}; call(G.ease8_3969, undefined, t216993, uint32_t(3)); })));
if ((calm2_87200 <= 0.02)) {
return undefined;
}
Value M7_87201 = ({ const Value t216994 = x_87194; invoke(t216994, NM(1310), SITE(135549), nullptr, uint32_t(0)); }); Value D9_87202 = get(M7_87201, NM(75), SITE(135550)); Value cv_87203 = get(x_87194, NM(1476), SITE(135551));
if ((!less(D9_87202, Value(0.0), 1) || (std::fabs(num(get(M7_87201, NM(76), SITE(135552)))) > 0.01))) {
return undefined;
}
double L2_87204 = (num(add(span6_87198, Value(0.75))) * num(k_87197)); double T4_87205 = (1.5 * num(k_87197)); double X02_87206 = Jmax(0.0, std::floor(num(({ double t216995 = ((num(px3_87195) - L2_87204) * num(D9_87202)); add(Value(t216995), get(M7_87201, NM(599), SITE(135553))); })))); double Y02_87207 = Jmax(0.0, std::floor(num(({ double t216996 = ((num(py2_87196) - T4_87205) * num(D9_87202)); add(Value(t216996), get(M7_87201, NM(166), SITE(135554))); })))); double W8_87208 = (({ Value t216998 = get(cv_87203, NM(51), SITE(135555)); Jmin(num(t216998), std::ceil(num(({ double t216997 = (num(add(px3_87195, Value(L2_87204))) * num(D9_87202)); add(Value(t216997), get(M7_87201, NM(599), SITE(135556))); })))); }) - X02_87206); double H6_87209 = (({ Value t217000 = get(cv_87203, NM(344), SITE(135557)); Jmin(num(t217000), std::ceil(num(({ double t216999 = (num(py2_87196) * num(D9_87202)); add(Value(t216999), get(M7_87201, NM(166), SITE(135558))); })))); }) - Y02_87207);
if (((W8_87208 < 8.0) || (H6_87209 < 8.0))) {
return undefined;
}
if (equal(get(x_87194, NM(286), SITE(135559)), Value(true))) {
return ({ const Value t217001 = self; ({ const Value t217002[] = {x_87194, from3_87199, made(SHAPE(2051), {px3_87195, py2_87196, k_87197, span6_87198, D9_87202, Value(X02_87206), Value(Y02_87207), Value(W8_87208), Value(H6_87209), Value(calm2_87200), get(M7_87201, NM(599), SITE(135560)), get(M7_87201, NM(166), SITE(135561))})}; invoke(t217001, NM(2310), SITE(135562), t217002, uint32_t(3)); }); });
}
if (truthy(get(x_87194, NM(768), SITE(135563)))) {
return undefined;
}
double ox_87210 = X02_87206; double oy_87211 = Y02_87207; Value src_87212 = from3_87199;
if (!truthy(src_87212)) {
{
(void)(ox_87210 = (oy_87211 = 0.0));
(void)(src_87212 = (G.shot_3973 = ({ const Value t217003[] = {G.shot_3973, Value(W8_87208), Value(H6_87209)}; call(G.paper_3975, undefined, t217003, uint32_t(3)); })));
Value g_87213 = ({ const Value t217004 = G.shot_3973; ({ const Value t217005[] = {TX(311)}; invoke(t217004, NM(605), SITE(135564), t217005, uint32_t(1)); }); });
(void)({ const Value t217006 = TX(2379); set(g_87213, NM(281), t217006, SITE(135565)); t217006; });
(void)({ const Value t217007 = g_87213; ({ const Value t217008[] = {cv_87203, Value(X02_87206), Value(Y02_87207), Value(W8_87208), Value(H6_87209), Value(0.0), Value(0.0), Value(W8_87208), Value(H6_87209)}; invoke(t217007, NM(164), SITE(135566), t217008, uint32_t(9)); }); });
}
}
for (Walk t217009(get(self, NM(168), SITE(135567))); t217009.next();) { Value q2_87214 = t217009.now();
{
double u_87215 = ({ Value t217010 = get(q2_87214, NM(1117), SITE(135568)); (num(t217010) / num(get(q2_87214, NM(852), SITE(135569)))); }); double a2_87216 = (({ double t217011 = (std::sin((M_PI * Jmin(1.0, (((u_87215 * 1.6) > 1.0) ? (0.5 + ((u_87215 - 0.625) / 0.75)) : (u_87215 * 0.8))))) * num(get(q2_87214, NM(1378), SITE(135570)))); (t217011 * num(get(self, NM(1256), SITE(135571)))); }) * calm2_87200); double up6_87217 = ({ Value t217012 = get(q2_87214, NM(1117), SITE(135572)); (num(t217012) * num(get(q2_87214, NM(360), SITE(135573)))); }); double tall_87218 = (Jmin(num(get(q2_87214, NM(981), SITE(135574))), (0.12 + (up6_87217 * 1.25))) * num(k_87197));
if (((a2_87216 < 0.03) || (tall_87218 < 5.0))) {
continue;
}
double lean5_87219 = ((-(0.05 + (0.09 * num(get(self, NM(245), SITE(135575)))))) * num(k_87197)); Value base9_87220 = add(px3_87195, Value(((num(get(q2_87214, NM(6), SITE(135576))) * num(span6_87198)) * num(k_87197))));
double w_87221 = std::ceil((((num(get(q2_87214, NM(271), SITE(135577))) * 3.4) * num(k_87197)) * num(D9_87202))); double h4_87222 = std::ceil((tall_87218 * num(D9_87202))); double x02_87223 = Jround(((num(({ double t217013 = (num(base9_87220) * num(D9_87202)); add(Value(t217013), get(M7_87201, NM(599), SITE(135578))); })) - X02_87206) - (w_87221 / 2.0))); double y02_87224 = Jround(((num(({ double t217014 = (num(py2_87196) * num(D9_87202)); add(Value(t217014), get(M7_87201, NM(166), SITE(135579))); })) - Y02_87207) - h4_87222)); double sl_87225 = Jmax(1.0, Jround(num(D9_87202)));
(void)(G.cell_3974 = ({ const Value t217015[] = {G.cell_3974, Value(w_87221), Value(h4_87222)}; call(G.paper_3975, undefined, t217015, uint32_t(3)); }));
Value c2_87226 = ({ const Value t217016 = G.cell_3974; ({ const Value t217017[] = {TX(311)}; invoke(t217016, NM(605), SITE(135580), t217017, uint32_t(1)); }); });
(void)({ const Value t217018 = TX(99); set(c2_87226, NM(281), t217018, SITE(135581)); t217018; });
(void)({ const Value t217019 = c2_87226; ({ const Value t217020[] = {Value(0.0), Value(0.0), Value(w_87221), Value(h4_87222)}; invoke(t217019, NM(1723), SITE(135582), t217020, uint32_t(4)); }); });
{ double j_87228 = 0.0;
for (; (j_87228 < h4_87222); (void)(j_87228 = (j_87228 + sl_87225))) {
{
double m3_87229 = (((h4_87222 - j_87228) / num(D9_87202)) / num(k_87197)); double f3_87230 = (1.0 - (j_87228 / h4_87222)); double amp_87231 = ((((num(D9_87202) * num(k_87197)) * 0.034) * a2_87216) * (1.0 - (0.45 * f3_87230))); double dx_87232 = (amp_87231 * num(({ Value t217024 = ({ const Value t217022[] = {Value(((m3_87229 * 6.0) - (up6_87217 * 6.0))), get(q2_87214, NM(64), SITE(135583))}; call(G.noise2_3971, undefined, t217022, uint32_t(2)); }); add(t217024, Value((0.3 * num(({ const Value t217023[] = {Value(((m3_87229 * 13.0) - (up6_87217 * 12.0))), add(get(q2_87214, NM(64), SITE(135584)), Value(3.0))}; call(G.noise2_3971, undefined, t217023, uint32_t(2)); }))))); }))); double dy_87233 = ((amp_87231 * 0.4) * num(({ const Value t217025[] = {Value(((m3_87229 * 7.0) - (up6_87217 * 8.0))), add(get(q2_87214, NM(64), SITE(135585)), Value(5.0))}; call(G.noise2_3971, undefined, t217025, uint32_t(2)); }))); Value sx_87234 = ({ const Value t217026[] = {Value((x02_87223 + dx_87232)), Value(0.0), Value((W8_87208 - 1.0))}; call(G.clamp17_3968, undefined, t217026, uint32_t(3)); }); Value sy_87235 = ({ const Value t217027[] = {Value(((y02_87224 + j_87228) + dy_87233)), Value(0.0), Value((H6_87209 - sl_87225))}; call(G.clamp17_3968, undefined, t217027, uint32_t(3)); }); double sw_87236 = Jmin(w_87221, (W8_87208 - num(sx_87234)));
if ((sw_87236 > 1.0)) {
(void)({ const Value t217028 = c2_87226; ({ const Value t217029[] = {src_87212, add(Value(ox_87210), sx_87234), add(Value(oy_87211), sy_87235), Value(sw_87236), Value(sl_87225), Value(0.0), Value(j_87228), Value(sw_87236), Value(sl_87225)}; invoke(t217028, NM(164), SITE(135586), t217029, uint32_t(9)); }); });
}
}
} }
{
double b_87237 = (((0.02 * num(k_87197)) * num(D9_87202)) * a2_87216);
(void)({ const double t217030 = 0.5; set(c2_87226, NM(163), Value(t217030), SITE(135587)); t217030; });
(void)({ const Value t217031 = c2_87226; ({ const Value t217032[] = {G.cell_3974, Value(0.0), Value(0.0), Value(w_87221), Value(h4_87222), Value(b_87237), Value(((-b_87237) * 0.6)), Value(w_87221), Value(h4_87222)}; invoke(t217031, NM(164), SITE(135588), t217032, uint32_t(9)); }); });
(void)({ const double t217033 = 0.33; set(c2_87226, NM(163), Value(t217033), SITE(135589)); t217033; });
(void)({ const Value t217034 = c2_87226; ({ const Value t217035[] = {G.cell_3974, Value(0.0), Value(0.0), Value(w_87221), Value(h4_87222), Value((-b_87237)), Value((b_87237 * 0.6)), Value(w_87221), Value(h4_87222)}; invoke(t217034, NM(164), SITE(135590), t217035, uint32_t(9)); }); });
(void)({ const double t217036 = 1.0; set(c2_87226, NM(163), Value(t217036), SITE(135591)); t217036; });
}
(void)({ const Value t217037 = TX(1850); set(c2_87226, NM(281), t217037, SITE(135592)); t217037; });
Value G15_87227 = ({ const Value t217038 = c2_87226; ({ const Value t217039[] = {Value(0.0), Value(0.0), Value(w_87221), Value(0.0)}; invoke(t217038, NM(233), SITE(135593), t217039, uint32_t(4)); }); });
(void)({ const Value t217040 = G15_87227; ({ const Value t217041[] = {Value(0.0), TX(1433)}; invoke(t217040, NM(234), SITE(135594), t217041, uint32_t(2)); }); });
(void)({ const Value t217042 = G15_87227; ({ const Value t217043[] = {Value(0.3), TX(13282)}; invoke(t217042, NM(234), SITE(135595), t217043, uint32_t(2)); }); });
(void)({ const Value t217044 = G15_87227; ({ const Value t217045[] = {Value(0.7), TX(13282)}; invoke(t217044, NM(234), SITE(135596), t217045, uint32_t(2)); }); });
(void)({ const Value t217046 = G15_87227; ({ const Value t217047[] = {Value(1.0), TX(1433)}; invoke(t217046, NM(234), SITE(135597), t217047, uint32_t(2)); }); });
(void)({ const Value t217048 = G15_87227; set(c2_87226, NM(49), t217048, SITE(135598)); t217048; });
(void)({ const Value t217049 = c2_87226; ({ const Value t217050[] = {Value(0.0), Value(0.0), Value(w_87221), Value(h4_87222)}; invoke(t217049, NM(243), SITE(135599), t217050, uint32_t(4)); }); });
(void)(G15_87227 = ({ const Value t217051 = c2_87226; ({ const Value t217052[] = {Value(0.0), Value(0.0), Value(0.0), Value(h4_87222)}; invoke(t217051, NM(233), SITE(135600), t217052, uint32_t(4)); }); }));
(void)({ const Value t217053 = G15_87227; ({ const Value t217054[] = {Value(0.0), TX(1433)}; invoke(t217053, NM(234), SITE(135601), t217054, uint32_t(2)); }); });
(void)({ const Value t217055 = G15_87227; ({ const Value t217056[] = {Value(0.35), TX(2564)}; invoke(t217055, NM(234), SITE(135602), t217056, uint32_t(2)); }); });
(void)({ const Value t217057 = G15_87227; ({ const Value t217058[] = {Value(0.9), TX(2381)}; invoke(t217057, NM(234), SITE(135603), t217058, uint32_t(2)); }); });
(void)({ const Value t217059 = G15_87227; ({ const Value t217060[] = {Value(1.0), TX(1433)}; invoke(t217059, NM(234), SITE(135604), t217060, uint32_t(2)); }); });
(void)({ const Value t217061 = G15_87227; set(c2_87226, NM(49), t217061, SITE(135605)); t217061; });
(void)({ const Value t217062 = c2_87226; ({ const Value t217063[] = {Value(0.0), Value(0.0), Value(w_87221), Value(h4_87222)}; invoke(t217062, NM(243), SITE(135606), t217063, uint32_t(4)); }); });
(void)({ const Value t217064 = x_87194; ({ const Value t217065[] = {G.cell_3974, Value(0.0), Value(0.0), Value(w_87221), Value(h4_87222), Value((((X02_87206 + x02_87223) - num(get(M7_87201, NM(599), SITE(135607)))) / num(D9_87202))), Value((((Y02_87207 + y02_87224) - num(get(M7_87201, NM(166), SITE(135608)))) / num(D9_87202))), Value((w_87221 / num(D9_87202))), Value((h4_87222 / num(D9_87202)))}; invoke(t217064, NM(164), SITE(135609), t217065, uint32_t(9)); }); });
}
}
return undefined;
}
// P13 131101
Value w14981(const Call& c) { (void)c;     Value kind3_87280 = c[0]; Value out8_87281 = c[1]; Value sill3_87282 = c[2]; Value top2_87283 = c[3]; Value eng_87284 = c[4]; Value deg_87285 = c[5]; Value hz_87286 = c[6]; Value shake_87287 = c[7]; Value order3_87288 = c[8]; Value more7_87289 = c[9]; 
return ({ Obj* t217094 = object(10); t217094->put(NM(9), kind3_87280); t217094->put(NM(904), out8_87281); t217094->put(NM(508), sill3_87282); t217094->put(NM(38), top2_87283); t217094->put(NM(1842), eng_87284); t217094->put(NM(3223), deg_87285); t217094->put(NM(2440), hz_87286); t217094->put(NM(2112), shake_87287); t217094->put(NM(3224), order3_87288); copyInto(t217094, more7_87289); Value{t217094}; });
}
// dot3 135097
Value f15274(Value m3_89129, Value y_89130, Value c2_89131, Value big3_89132, Value x_89106, double P14_89114, Value FIN_89110, Value end_89109, double W8_89115) { 
double p_89133 = f15271(m3_89129, P14_89114, FIN_89110, end_89109, W8_89115);
(void)({ const Value t222640 = c2_89131; set(x_89106, NM(49), t222640, SITE(140495)); t222640; });
(void)({ const Value t222641 = x_89106; ({ const Value t222642[] = {Value(f15271(Value(0.0), P14_89114, FIN_89110, end_89109, W8_89115)), Value((num(y_89130) - (truthy(big3_89132) ? 0.5 : 0.0))), Value((p_89133 - f15271(Value(0.0), P14_89114, FIN_89110, end_89109, W8_89115))), Value((truthy(big3_89132) ? 3.0 : 2.0))}; invoke(t222641, NM(243), SITE(140496), t222642, uint32_t(4)); }); });
double q2_89134 = (truthy(big3_89132) ? 1.35 : 1.1);
(void)({ const Value t222643 = x_89106; invoke(t222643, NM(141), SITE(140497), nullptr, uint32_t(0)); });
(void)({ const Value t222644 = x_89106; ({ const Value t222645[] = {Value((p_89133 + (6.0 * q2_89134))), add(y_89130, Value(0.7))}; invoke(t222644, NM(148), SITE(140498), t222645, uint32_t(2)); }); });
(void)({ const Value t222646 = x_89106; ({ const Value t222647[] = {Value((p_89133 - (5.0 * q2_89134))), Value((num(add(y_89130, Value(0.7))) - (4.5 * q2_89134)))}; invoke(t222646, NM(147), SITE(140499), t222647, uint32_t(2)); }); });
(void)({ const Value t222648 = x_89106; ({ const Value t222649[] = {Value((p_89133 - (5.0 * q2_89134))), add(add(y_89130, Value(0.7)), Value((4.5 * q2_89134)))}; invoke(t222648, NM(147), SITE(140500), t222649, uint32_t(2)); }); });
(void)({ const Value t222650 = x_89106; invoke(t222650, NM(143), SITE(140501), nullptr, uint32_t(0)); });
return undefined;
}
// f3 135421
Value w15334(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const double d_89250 = num(c.fn->held_()[0]); const Value to_89251 = c.fn->held_()[1]; const Value side7_89230 = c.fn->held_()[2]; const Value at14_89229 = c.fn->held_()[3];   
(void)f15331(side7_89230);
if (truthy(d_89250)) {
{
(void)({ const Value t222947 = get(self, NM(3339), SITE(140790)); ({ const Value t222948[] = {to_89251}; invoke(t222947, NM(899), SITE(140791), t222948, uint32_t(1)); }); });
(void)({ const Value t222949 = self; ({ const Value t222950[] = {to_89251}; invoke(t222949, NM(350), SITE(140792), t222950, uint32_t(1)); }); });
}
} else {
(void)f15330(0.0, MISSING, at14_89229);
}
return undefined;
}
// add 135722
Value w15376(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_89371 = c[0]; Value v_89372 = c[1]; Value most_89373 = c[2]; 
while ((less(lengthOf(get(self, NM(168), SITE(141244)), SITE(141245)), most_89373, 0) && less(t_89371, Value(({ Value t223352 = lengthOf(get(self, NM(168), SITE(141246)), SITE(141247)); (num(t223352) / num(get(self, NM(1483), SITE(141248)))); })), 3))) {
{
double w_89374 = ({ Value t223353 = lengthOf(get(self, NM(168), SITE(141249)), SITE(141250)); (num(t223353) / num(get(self, NM(1483), SITE(141251)))); }); double f3_89375 = (((equal(get(self, NM(104), SITE(141254)), null) || less(t_89371, get(self, NM(104), SITE(141255)), 2)) || less(get(self, NM(104), SITE(141256)), Value(w_89374), 1)) ? 1.0 : ({ double t223354 = (w_89374 - num(get(self, NM(104), SITE(141252)))); (t223354 / (num(t_89371) - num(get(self, NM(104), SITE(141253))))); }));
(void)({ const Value t223355 = get(self, NM(168), SITE(141257)); ({ const Value t223356[] = {Value(num(({ const Value t223358 = (equal(get(self, NM(104), SITE(141260)), null) ? v_89372 : ({ Value t223357 = get(self, NM(150), SITE(141258)); add(t223357, Value(((num(v_89372) - num(get(self, NM(150), SITE(141259)))) * f3_89375))); })); ({ const Value t223359[] = {get(self, NM(2488), SITE(141261))}; invoke(t223358, NM(157), SITE(141262), t223359, uint32_t(1)); }); })))}; invoke(t223355, NM(5), SITE(141263), t223356, uint32_t(1)); }); });
}
}
(void)({ const Value t223360 = t_89371; set(self, NM(104), t223360, SITE(141264)); t223360; });
(void)({ const Value t223361 = v_89372; set(self, NM(150), t223361, SITE(141265)); t223361; });
return undefined;
}
// function 137026
Value w15644(const Call& c) { Globals& G = *now_; (void)c;     Value e_89874 = c[0]; 
return Value(({ double t226080 = ({ double t226079 = ({ double t226077 = (truthy(({ const Value t226074[] = {e_89874, TX(13555), TX(13603)}; call(G.at11_4146, undefined, t226074, uint32_t(3)); })) ? 0.0 : 1.0); (t226077 * num(({ const Value t226075 = e_89874; ({ const Value t226076[] = {Value(8.0), Value(16.0)}; invoke(t226075, NM(357), SITE(143283), t226076, uint32_t(2)); }); }))); }); (t226079 * (1.0 - num(({ const Value t226078[] = {get(e_89874, NM(245), SITE(143284)), Value(6.0), Value(9.0)}; call(G.up3_4144, undefined, t226078, uint32_t(3)); })))); }); (t226080 * ((equal(get(e_89874, NM(1826), SITE(143285)), Value(6.0)) || equal(get(e_89874, NM(1826), SITE(143286)), Value(0.0))) ? 0.3 : 0.16)); }));
}
// function 137056
Value w15670(const Call& c) { Globals& G = *now_; (void)c;     Value e_89900 = c[0]; 
return Value(({ double t226228 = ({ double t226225 = ({ double t226222 = ({ Value t226220 = ({ const Value t226216 = e_89900; ({ const Value t226217[] = {Value(186.0), Value(276.0)}; invoke(t226216, NM(374), SITE(143363), t226217, uint32_t(2)); }); }); (num(t226220) * num(({ const Value t226218 = e_89900; ({ const Value t226219[] = {Value(14.0), Value(28.0)}; invoke(t226218, NM(357), SITE(143364), t226219, uint32_t(2)); }); }))); }); (t226222 * num(({ const Value t226221[] = {get(e_89900, NM(84), SITE(143365)), Value(17.0), Value(22.0)}; call(G.up3_4144, undefined, t226221, uint32_t(3)); }))); }); (t226225 * num(({ const Value t226223 = e_89900; ({ const Value t226224[] = {TX(198), TX(13551), TX(13547), TX(1781)}; invoke(t226223, NM(6), SITE(143366), t226224, uint32_t(4)); }); }))); }); (t226228 * (0.4 + (0.6 * num(({ const Value t226226 = e_89900; ({ const Value t226227[] = {Value(37.0)}; invoke(t226226, NM(24), SITE(143367), t226227, uint32_t(1)); }); }))))); }));
}
// function 137159
Value w15717(const Call& c) { (void)c;     Value e_89955 = c[0]; 
return Value((({ double t226394 = ({ Value t226391 = ({ const Value t226387 = e_89955; ({ const Value t226388[] = {TX(1835), TX(1781), TX(40), TX(13547)}; invoke(t226387, NM(6), SITE(143436), t226388, uint32_t(4)); }); }); (num(t226391) * num(({ const Value t226389 = e_89955; ({ const Value t226390[] = {Value((-3.0)), Value(2.0)}; invoke(t226389, NM(357), SITE(143437), t226390, uint32_t(2)); }); }))); }); (t226394 * num(({ const Value t226392 = e_89955; ({ const Value t226393[] = {Value(55.0), Value(250.0)}; invoke(t226392, NM(374), SITE(143438), t226393, uint32_t(2)); }); }))); }) * 0.8));
}
// function 137179
Value w15737(const Call& c) { (void)c;     Value e_89975 = c[0]; 
return Value((({ double t226546 = ({ double t226543 = ({ Value t226540 = ({ const Value t226538 = e_89975; ({ const Value t226539[] = {TX(1835)}; invoke(t226538, NM(6), SITE(143509), t226539, uint32_t(1)); }); }); (num(t226540) * double((less(get(e_89975, NM(167), SITE(143510)), Value(1000.0), 1) && less(get(e_89975, NM(167), SITE(143511)), Value(2100.0), 0)))); }); (t226543 * num(({ const Value t226541 = e_89975; ({ const Value t226542[] = {Value(0.0), Value(5.0)}; invoke(t226541, NM(357), SITE(143512), t226542, uint32_t(2)); }); }))); }); (t226546 * num(add(Value(0.4), ({ const Value t226544 = e_89975; ({ const Value t226545[] = {Value(210.0), Value(310.0)}; invoke(t226544, NM(374), SITE(143513), t226545, uint32_t(2)); }); })))); }) * 0.8));
}
// function 137224
Value w15779(const Call& c) { (void)c;     Value e_90017 = c[0]; 
return Value((({ Value t226846 = get(e_90017, NM(300), SITE(143675)); (num(t226846) * num(({ Value t226845 = ({ const Value t226841 = e_90017; ({ const Value t226842[] = {TX(79), TX(1887)}; invoke(t226841, NM(6), SITE(143676), t226842, uint32_t(2)); }); }); add(t226845, Value((0.4 * num(({ const Value t226843 = e_90017; ({ const Value t226844[] = {TX(1728)}; invoke(t226843, NM(6), SITE(143677), t226844, uint32_t(1)); }); }))))); }))); }) * 1.3));
}
// function 137277
Value w15828(const Call& c) { (void)c;     Value e_90066 = c[0]; 
return Value((({ double t227165 = ({ Value t227162 = ({ const Value t227159 = e_90066; ({ const Value t227160[] = {TX(13564)}; invoke(t227159, NM(6), SITE(143858), t227160, uint32_t(1)); }); }); (num(t227162) * num(({ Value t227161 = get(e_90066, NM(3472), SITE(143859)); add(t227161, Value((0.3 * num(get(e_90066, NM(300), SITE(143860)))))); }))); }); (t227165 * num(({ const Value t227163 = e_90066; ({ const Value t227164[] = {Value(90.0), Value(170.0)}; invoke(t227163, NM(374), SITE(143861), t227164, uint32_t(2)); }); }))); }) * 0.6));
}
// function 137282
Value w15831(const Call& c) { (void)c;     Value e_90069 = c[0]; 
return Value(({ double t227192 = ({ double t227191 = ({ Value t227188 = ({ const Value t227184 = e_90069; ({ const Value t227185[] = {Value(75.0), Value(195.0)}; invoke(t227184, NM(374), SITE(143875), t227185, uint32_t(2)); }); }); (num(t227188) * num(({ const Value t227186 = e_90069; ({ const Value t227187[] = {Value((-3.0)), Value(3.0)}; invoke(t227186, NM(357), SITE(143876), t227187, uint32_t(2)); }); }))); }); (t227191 * num(({ const Value t227189 = e_90069; ({ const Value t227190[] = {TX(1835), TX(1781), TX(13547), TX(198)}; invoke(t227189, NM(6), SITE(143877), t227190, uint32_t(4)); }); }))); }); (t227192 * (truthy(get(e_90069, NM(2914), SITE(143878))) ? 0.5 : 1.0)); }));
}
// function 137287
Value w15848(const Call& c) { (void)c;     Value e_90086 = c[0]; 
return Value(({ Value t227318 = ({ const Value t227316 = e_90086; ({ const Value t227317[] = {TX(192)}; invoke(t227316, NM(6), SITE(143944), t227317, uint32_t(1)); }); }); (num(t227318) * (equal(get(e_90086, NM(355), SITE(143945)), TX(2069)) ? 0.35 : 1.0)); }));
}
// function 137287
Value w15851(const Call& c) { Globals& G = *now_; (void)c;     Value e_90089 = c[0]; 
return Value(({ double t227352 = ({ double t227350 = ({ Value t227347 = ({ Value t227344 = get(e_90089, NM(300), SITE(143960)); add(t227344, Value((0.6 * num(get(e_90089, NM(3473), SITE(143961)))))); }); (num(t227347) * num(({ const Value t227345 = e_90089; ({ const Value t227346[] = {Value(228.0), Value(292.0), Value(8.0)}; invoke(t227345, NM(374), SITE(143962), t227346, uint32_t(3)); }); }))); }); (t227350 * num(({ const Value t227348 = e_90089; ({ const Value t227349[] = {TX(3111), TX(175), TX(47)}; invoke(t227348, NM(6), SITE(143963), t227349, uint32_t(3)); }); }))); }); (t227352 * num(({ const Value t227351[] = {get(e_90089, NM(84), SITE(143964)), Value(10.0), Value(16.0)}; call(G.up4_4166, undefined, t227351, uint32_t(3)); }))); }));
}
// function 137882
Value w15931(const Call& c) { (void)c;     Value q2_90388 = c[0]; 
return Value(less(element(q2_90388, 2.0), Value(0.03), 1));
}
// C4 138339
Value w15977(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double side7_90559 = num(c.fn->held_()[0]);  Value k_90569 = c[0]; Value w_90570 = c[1]; Value d_90571 = c[2]; 
return ({ const Value t229210 = self; ({ const Value t229211[] = {k_90569, w_90570, Value((num(d_90571) - 3.0)), made(SHAPE(2197), {Value(side7_90559), Value(0.3), TX(3092)})}; invoke(t229210, NM(3430), SITE(145688), t229211, uint32_t(4)); }); });
}
// wide 138876
Value w16033(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_90787 = c[0]; Value buf2_90788 = c[1]; const Value t229995 = listOf(c[2]); Value i_90789 = element(t229995, 0.0); Value o_90790 = element(t229995, 1.0); Value dr_90791 = c[3]; 
Value c2_90792 = get(self, NM(3433), SITE(146498)); Value g_90793 = ({ const Value t229996 = c2_90792; invoke(t229996, NM(3452), SITE(146499), nullptr, uint32_t(0)); }); Value f3_90794 = ({ const Value t229997 = c2_90792; invoke(t229997, NM(3453), SITE(146500), nullptr, uint32_t(0)); }); Value f22_90795 = ({ const Value t229998 = c2_90792; invoke(t229998, NM(3453), SITE(146501), nullptr, uint32_t(0)); }); double L2_90796 = (num(o_90790) - num(i_90789)); Value S37_90797 = Value(array()); Value a2_90798 = add(i_90789, Value((num(({ const Value t229999 = self; invoke(t229999, NM(1250), SITE(146502), nullptr, uint32_t(0)); })) * L2_90796)));
(void)({ const double t230000 = 0.0; set(get(g_90793, NM(603), SITE(146503)), NM(475), Value(t230000), SITE(146504)); t230000; });
(void)({ const Value t230002 = ({ const Value t230001 = TX(13543); set(f22_90795, NM(68), t230001, SITE(146505)); t230001; }); set(f3_90794, NM(68), t230002, SITE(146506)); t230002; });
(void)({ Value t230005 = get(f3_90794, NM(1135), SITE(146509)); ({ const double t230004 = ({ const double t230003 = (-6.02); set(get(f22_90795, NM(1135), SITE(146507)), NM(475), Value(t230003), SITE(146508)); t230003; }); set(t230005, NM(475), Value(t230004), SITE(146510)); t230004; }); });
(void)({ Value t230008 = get(f3_90794, NM(3454), SITE(146513)); ({ const double t230007 = ({ const double t230006 = 16000.0; set(get(f22_90795, NM(3454), SITE(146511)), NM(475), Value(t230006), SITE(146512)); t230006; }); set(t230008, NM(475), Value(t230007), SITE(146514)); t230007; }); });
(void)({ const Value t230009 = f3_90794; ({ const Value t230010[] = {f22_90795}; invoke(t230009, NM(3444), SITE(146515), t230010, uint32_t(1)); }); });
(void)({ const Value t230011 = f22_90795; ({ const Value t230012[] = {g_90793}; invoke(t230011, NM(3444), SITE(146516), t230012, uint32_t(1)); }); });
Value n3_90799 = ({ const Value t230017 = dr_90791; !truthy(t230017) ? t230017 : ({ Value t230014; t230014 = ({ const Value t230015 = c2_90792; const Value t230016 = get(t230015, NM(3462), SITE(146517)); if (t230016.none()) goto L230013; call(t230016, t230015, nullptr, uint32_t(0)); }); L230013: t230014; }); });
if (truthy(n3_90799)) {
{
(void)({ const Value t230018 = g_90793; ({ const Value t230019[] = {n3_90799}; invoke(t230018, NM(3444), SITE(146518), t230019, uint32_t(1)); }); });
(void)({ const Value t230020 = n3_90799; ({ const Value t230021[] = {get(self, NM(2048), SITE(146519))}; invoke(t230020, NM(3444), SITE(146520), t230021, uint32_t(1)); }); });
}
} else {
(void)({ const Value t230022 = g_90793; ({ const Value t230023[] = {get(self, NM(2048), SITE(146521))}; invoke(t230022, NM(3444), SITE(146522), t230023, uint32_t(1)); }); });
}
Box* h4_90800 = box(null);
if (equal(({ Value t230025; t230025 = ({ const Value t230026 = dr_90791; if (t230026.none()) goto L230024; get(t230026, NM(117), SITE(146523)); }); L230024: t230025; }), TX(3526))) {
{
(void)(h4_90800->v = ({ const Value t230027 = c2_90792; invoke(t230027, NM(3453), SITE(146524), nullptr, uint32_t(0)); }));
(void)({ const Value t230028 = TX(13666); set(h4_90800->v, NM(68), t230028, SITE(146525)); t230028; });
(void)({ const double t230029 = 1250.0; set(get(h4_90800->v, NM(3454), SITE(146526)), NM(475), Value(t230029), SITE(146527)); t230029; });
(void)({ const double t230030 = 0.9; set(get(h4_90800->v, NM(1135), SITE(146528)), NM(475), Value(t230030), SITE(146529)); t230030; });
(void)({ const Value t230031 = h4_90800->v; ({ const Value t230032[] = {f3_90794}; invoke(t230031, NM(3444), SITE(146530), t230032, uint32_t(1)); }); });
}
}
for (Walk t230033((truthy(dr_90791) ? listed({Value(0.0)}) : listed({Value((-0.75)), Value(0.75)}))); t230033.next();) { Value side7_90801 = t230033.now();
{
Value s2_90802 = ({ const Value t230034 = c2_90792; invoke(t230034, NM(3457), SITE(146531), nullptr, uint32_t(0)); });
(void)({ const Value t230035 = buf2_90788; set(s2_90802, NM(1643), t230035, SITE(146532)); t230035; });
(void)({ const bool t230036 = true; set(s2_90802, NM(917), Value(t230036), SITE(146533)); t230036; });
(void)({ const Value t230037 = i_90789; set(s2_90802, NM(3466), t230037, SITE(146534)); t230037; });
(void)({ const Value t230038 = o_90790; set(s2_90802, NM(3467), t230038, SITE(146535)); t230038; });
(void)({ Value t230044 = get(s2_90802, NM(3458), SITE(146541)); ({ const Value t230043 = (truthy(dr_90791) ? get(dr_90791, NM(1569), SITE(146536)) : Value(({ double t230042 = (1.0 + (num(side7_90801) * 0.02)); (t230042 * num((equal(get(b_90787, NM(117), SITE(146540)), TX(807)) ? Value(1.0) : ({ const Value t230040 = b_90787; Value t230039 = get(t230040, NM(2018), SITE(146537)); if (t230039.none()) { t230039 = Value((0.94 + (0.12 * num(({ const Value t230041 = self; invoke(t230041, NM(1250), SITE(146539), nullptr, uint32_t(0)); }))))); set(t230040, NM(2018), t230039, SITE(146538)); } t230039; })))); }))); set(t230044, NM(475), t230043, SITE(146542)); t230043; }); });
if (truthy(({ const Value t230045 = dr_90791; truthy(t230045) ? t230045 : Value(!truthy(get(c2_90792, NM(3462), SITE(146543)))); }))) {
(void)({ const Value t230046 = s2_90802; ({ const Value t230047[] = {({ const Value t230048 = h4_90800->v; truthy(t230048) ? t230048 : f3_90794; })}; invoke(t230046, NM(3444), SITE(146544), t230047, uint32_t(1)); }); });
} else {
{
Value p_90803 = ({ const Value t230049 = c2_90792; invoke(t230049, NM(3462), SITE(146545), nullptr, uint32_t(0)); });
(void)({ const Value t230050 = side7_90801; set(get(p_90803, NM(718), SITE(146546)), NM(475), t230050, SITE(146547)); t230050; });
Value w_90804 = ({ const Value t230051 = c2_90792; invoke(t230051, NM(3452), SITE(146548), nullptr, uint32_t(0)); });
(void)({ const double t230052 = 0.7; set(get(w_90804, NM(603), SITE(146549)), NM(475), Value(t230052), SITE(146550)); t230052; });
(void)({ const Value t230053 = s2_90802; ({ const Value t230054[] = {p_90803}; invoke(t230053, NM(3444), SITE(146551), t230054, uint32_t(1)); }); });
(void)({ const Value t230055 = p_90803; ({ const Value t230056[] = {w_90804}; invoke(t230055, NM(3444), SITE(146552), t230056, uint32_t(1)); }); });
(void)({ const Value t230057 = w_90804; ({ const Value t230058[] = {f3_90794}; invoke(t230057, NM(3444), SITE(146553), t230058, uint32_t(1)); }); });
(void)({ const Value t230061 = ({ const Value t230060 = b_90787; Value t230059 = get(t230060, NM(1395), SITE(146554)); if (!truthy(t230059)) { t230059 = Value(array()); set(t230060, NM(1395), t230059, SITE(146555)); } t230059; }); ({ const Value t230062[] = {w_90804}; invoke(t230061, NM(5), SITE(146556), t230062, uint32_t(1)); }); });
}
}
(void)({ const Value t230063 = s2_90802; ({ const Value t230064[] = {Value(0.0), add(i_90789, Value(Jmod(({ double t230065 = (num(a2_90798) - num(i_90789)); (t230065 + (less(side7_90801, Value(0.0), 1) ? (L2_90796 * 0.47) : 0.0)); }), L2_90796)))}; invoke(t230063, NM(912), SITE(146557), t230064, uint32_t(2)); }); });
(void)({ const Value t230066 = S37_90797; ({ const Value t230067[] = {s2_90802}; invoke(t230066, NM(5), SITE(146558), t230067, uint32_t(1)); }); });
}
}
(void)({ const Value t230068 = made(SHAPE(240), {Value(function(w16034, "stop", 1, {S37_90797}, 2))}); set(b_90787, NM(824), t230068, SITE(146559)); t230068; });
(void)({ Value t230070 = element(S37_90797, 0.0); ({ const Value t230069 = Value(function(w16036, "", 0, {g_90793, f3_90794, f22_90795, n3_90799, Value(reinterpret_cast<uint64_t>(h4_90800), 0)}, 2)); set(t230070, NM(3464), t230069, SITE(146560)); t230069; }); });
(void)({ const Value t230071 = g_90793; set(b_90787, NM(603), t230071, SITE(146561)); t230071; });
(void)({ const Value t230072 = made(SHAPE(2210), {f3_90794, f22_90795, n3_90799, element(S37_90797, 0.0)}); set(b_90787, NM(3554), t230072, SITE(146562)); t230072; });
return undefined;
}
// pane 140654
Value w16207(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value F6_91599 = c[0]; Value t_91600 = c[1]; 
const Value t232390 = listOf(get(self, NM(317), SITE(148525))); Value X_91601 = element(t232390, 0.0); Value Y_91602 = element(t232390, 1.0); Value W8_91603 = element(t232390, 2.0); Value H6_91604 = element(t232390, 3.0); Value d_91605 = get(get(self, NM(64), SITE(148526)), NM(766), SITE(148527)); double x02_91606 = Jmax(0.0, std::floor(((num(X_91601) - 6.0) * num(d_91605)))); double y02_91607 = Jmax(0.0, std::floor(((num(Y_91602) - 6.0) * num(d_91605)))); double w_91608 = ({ double t232391 = (num(get(get(self, NM(2768), SITE(148528)), NM(51), SITE(148529))) - x02_91606); Jmin(t232391, std::ceil((num(add(W8_91603, Value(12.0))) * num(d_91605)))); }); double h4_91609 = ({ double t232392 = (num(get(get(self, NM(2768), SITE(148530)), NM(344), SITE(148531))) - y02_91607); Jmin(t232392, std::ceil((num(add(H6_91604, Value(12.0))) * num(d_91605)))); });
Value c2_91610 = get(self, NM(236), SITE(148532));
if ((!truthy(c2_91610) || ({ Value t232393 = get(c2_91610, NM(274), SITE(148533)); !equal(t232393, get(self, NM(2768), SITE(148534))); }))) {
{
(void)(c2_91610 = ({ const Value t232396 = ({ const Value t232394 = global(NM(31), SITE(148535)); ({ const Value t232395[] = {TX(310)}; invoke(t232394, NM(604), SITE(148536), t232395, uint32_t(1)); }); }); set(self, NM(236), t232396, SITE(148537)); t232396; }));
(void)({ Value t232398 = c2_91610; ({ const Value t232397 = get(self, NM(2768), SITE(148538)); set(t232398, NM(274), t232397, SITE(148539)); t232397; }); });
(void)({ const double t232399 = w_91608; set(c2_91610, NM(51), Value(t232399), SITE(148540)); t232399; });
(void)({ const double t232400 = h4_91609; set(c2_91610, NM(344), Value(t232400), SITE(148541)); t232400; });
(void)({ const Value t232403 = ({ const Value t232401 = c2_91610; ({ const Value t232402[] = {TX(311)}; invoke(t232401, NM(605), SITE(148542), t232402, uint32_t(1)); }); }); ({ const Value t232404[] = {get(self, NM(2768), SITE(148543)), Value(x02_91606), Value(y02_91607), Value(w_91608), Value(h4_91609), Value(0.0), Value(0.0), Value(w_91608), Value(h4_91609)}; invoke(t232403, NM(164), SITE(148544), t232404, uint32_t(9)); }); });
}
}
Value g_91611 = ({ const Value t232405 = c2_91610; ({ const Value t232406[] = {TX(311)}; invoke(t232405, NM(605), SITE(148545), t232406, uint32_t(1)); }); });
(void)({ const Value t232407 = g_91611; ({ const Value t232408[] = {d_91605, Value(0.0), Value(0.0), d_91605, Value((-x02_91606)), Value((-y02_91607))}; invoke(t232407, NM(1020), SITE(148546), t232408, uint32_t(6)); }); });
(void)({ const Value t232409 = self; ({ const Value t232410[] = {g_91611, t_91600, X_91601, Y_91602, W8_91603, H6_91604}; invoke(t232409, NM(1881), SITE(148547), t232410, uint32_t(6)); }); });
(void)({ const Value t232413 = ({ const Value t232411 = F6_91599; ({ const Value t232412[] = {get(self, NM(2768), SITE(148548)), c2_91610, Value(x02_91606), Value(y02_91607)}; invoke(t232411, NM(993), SITE(148549), t232412, uint32_t(4)); }); }); set(self, NM(2233), t232413, SITE(148550)); t232413; });
return undefined;
}
// function 141085
Value w16258(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_91815 = c.fn->held_()[0]; const double li_91861 = num(c.fn->held_()[1]); const double hz_91860 = num(c.fn->held_()[2]);  Value q2_91868 = c[0]; 
return ({ const Value t233133[] = {({ const Value t233134[] = {({ const Value t233135 = L2_91815; ({ const Value t233136[] = {q2_91868}; invoke(t233135, NM(237), SITE(149206), t233136, uint32_t(1)); }); }), q2_91868, Value((0.3 * li_91861))}; call(G.mixc_1468, undefined, t233134, uint32_t(3)); }), get(L2_91815, NM(246), SITE(149207)), Value(hz_91860)}; call(G.mixc_1468, undefined, t233133, uint32_t(3)); });
}
// place 141138
Value w16264(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value foot7_91897 = c[0]; Value finish2_91898 = c[1]; Value m3_91899 = c[2]; 
Value K_91900 = get(self, NM(968), SITE(149236)); const Value t233160 = K_91900; needObject(t233160); Value c2_91901 = get(t233160, NM(110), SITE(149237)); Value box10_91902 = get(t233160, NM(212), SITE(149238)); Value right_91903 = get(t233160, NM(272), SITE(149239)); Value L2_91904 = get(t233160, NM(154), SITE(149240)); Value here3_91905 = get(t233160, NM(102), SITE(149241)); Value s2_91906 = get(t233160, NM(64), SITE(149242)); Value lit6_91907 = get(t233160, NM(190), SITE(149243)); Value yh_91908 = get(t233160, NM(587), SITE(149244)); Value S37_91909 = get(t233160, NM(1702), SITE(149245)); Value snow2_91910 = get(t233160, NM(209), SITE(149246)); double lift6_91911 = (num(foot7_91897) - num(yh_91908)); Value x02_91912 = ({ Value t233162 = get(box10_91902, NM(0), SITE(149247)); add(t233162, Value(({ Value t233161 = get(box10_91902, NM(30), SITE(149248)); (num(t233161) * num(get(K_91900, NM(6), SITE(149249)))); }))); }); Value cover3_91917 = get(K_91900, NM(307), SITE(149250)); Value now3_91918 = get(self, NM(105), SITE(149251)); double warm14_91919 = (truthy(get(S37_91909, NM(300), SITE(149252))) ? 0.5 : 0.3);
Value q8_91920 = Value(function(w16269, "q8", 1, {}, 2)); Value key7_91921 = ({ Value t233172 = add(({ Value t233171 = add(({ Value t233170 = add(({ Value t233169 = add(({ const Value t233168 = ({ const Value t233166 = ({ Arr* t233163 = array(2); spread(t233163, ({ const Value t233164 = L2_91904; ({ const Value t233165[] = {listed({Value(140.0), Value(140.0), Value(140.0)})}; invoke(t233164, NM(237), SITE(149253), t233165, uint32_t(1)); }); })); spread(t233163, get(L2_91904, NM(246), SITE(149254))); Value{t233163}; }); ({ const Value t233167[] = {q8_91920}; invoke(t233166, NM(41), SITE(149255), t233167, uint32_t(1)); }); }); invoke(t233168, NM(42), SITE(149256), nullptr, uint32_t(0)); }), TX(477)); add(t233169, Value(Jround((num(lit6_91907) * 12.0)))); }), TX(477)); add(t233170, Value(Jround((num(cover3_91917) * 10.0)))); }), TX(477)); add(t233171, Value(Jround((num(f16268(Value(0.0), here3_91905)) * 30.0)))); }), TX(477)); add(t233172, Value(Jround((num(f16268(Value(60.0), here3_91905)) * 30.0)))); });
if ((!equal(get(self, NM(3585), SITE(149257)), key7_91921) || !equal(get(self, NM(3586), SITE(149258)), S37_91909))) {
{
(void)({ const Value t233173 = key7_91921; set(self, NM(3585), t233173, SITE(149259)); t233173; });
(void)({ const Value t233174 = S37_91909; set(self, NM(3586), t233174, SITE(149260)); t233174; });
(void)({ const Value t233175 = construct(global(NM(375), SITE(149261)), nullptr, uint32_t(0)); set(self, NM(3587), t233175, SITE(149262)); t233175; });
}
}
Value I2_91922 = get(self, NM(3587), SITE(149263));
{
Value wide4_91952 = ({ const Value t233176 = get(S37_91909, NM(271), SITE(149264)); truthy(t233176) ? t233176 : Value(12.1); }); double y12_91953 = f16267(Value(0.0), wide4_91952, foot7_91897, lift6_91911, m3_91899); Value g_91954 = ({ const Value t233177 = c2_91901; ({ const Value t233178[] = {Value(0.0), Value(y12_91953), Value(0.0), foot7_91897}; invoke(t233177, NM(233), SITE(149265), t233178, uint32_t(4)); }); });
(void)({ const Value t233179 = g_91954; ({ const Value t233180[] = {Value(0.0), f16272(wide4_91952, L2_91904, S37_91909, lit6_91907, cover3_91917, snow2_91910, here3_91905)}; invoke(t233179, NM(234), SITE(149266), t233180, uint32_t(2)); }); });
(void)({ const Value t233181 = g_91954; ({ const Value t233182[] = {Value(1.0), f16272(Value(0.0), L2_91904, S37_91909, lit6_91907, cover3_91917, snow2_91910, here3_91905)}; invoke(t233181, NM(234), SITE(149267), t233182, uint32_t(2)); }); });
(void)({ const Value t233183 = g_91954; set(c2_91901, NM(49), t233183, SITE(149268)); t233183; });
(void)({ const Value t233184 = c2_91901; ({ const Value t233185[] = {get(box10_91902, NM(0), SITE(149269)), Value(y12_91953), get(box10_91902, NM(30), SITE(149270)), Value(((num(foot7_91897) - y12_91953) + 1.0))}; invoke(t233184, NM(243), SITE(149271), t233185, uint32_t(4)); }); });
}
double far6_91925 = f16265(Value(60.0), m3_91899); double n0_91926 = (std::floor(({ double t233186 = (num(s2_91906) - ((num(x02_91912) - num(get(box10_91902, NM(0), SITE(149272)))) / far6_91925)); (t233186 / G.G9_3126); })) - 1.0); double n1_91927 = std::ceil(({ Value t233187 = add(s2_91906, Value(((num(right_91903) - num(x02_91912)) / far6_91925))); (num(t233187) / G.G9_3126); })); Value P14_91928 = Value(array());
{ double n3_91958 = n0_91926;
for (; (n3_91958 <= n1_91927); (n3_91958 = (n3_91958 + 1.0))) {
{
Value q2_91959 = ({ const Value t233189 = self; ({ const Value t233190[] = {Value(n3_91958), finish2_91898}; invoke(t233189, NM(1736), SITE(149273), t233190, uint32_t(2)); }); });
if (truthy(lengthOf(get(q2_91959, NM(168), SITE(149274)), SITE(149275)))) {
(void)({ const Value t233191 = P14_91928; ({ const Value t233192[] = {q2_91959}; invoke(t233191, NM(5), SITE(149276), t233192, uint32_t(1)); }); });
}
}
} }
Value at14_91929 = ({ const Value t233193 = P14_91928; ({ const Value t233194[] = {Value(function(w16273, "", 0, {}, 2))}; invoke(t233193, NM(41), SITE(149277), t233194, uint32_t(1)); }); }); Value fk_91930 = ({ const Value t233195 = P14_91928; ({ const Value t233196[] = {Value(function(w16274, "", 0, {}, 2))}; invoke(t233195, NM(41), SITE(149278), t233196, uint32_t(1)); }); }); double w_91931 = Jmin(64.0, Jmax(16.0, (std::ceil((({ double t233198 = (1.1 * num(m3_91899)); (t233198 * num(({ const Value t233197 = get(global(NM(2077), SITE(149279)), NM(1093), SITE(149280)); truthy(t233197) ? t233197 : Value(1.0); }))); }) / 8.0)) * 8.0))); Value q__91932 = Value(function(w16275, "q_", 1, {}, 2)); double li_91933 = (Jround((num(lit6_91907) * 10.0)) / 10.0); Value sheet9_91934 = (truthy(({ const Value t233207 = P14_91928; ({ const Value t233208[] = {Value(function(w16276, "", 1, {}, 2))}; invoke(t233207, NM(8), SITE(149287), t233208, uint32_t(1)); }); })) ? ({ Value t233206 = Value(function(w16277, "", 1, {L2_91904, Value(warm14_91919), Value(li_91933), here3_91905}, 2)); f3697(t233206, ({ const Value t233199 = global(NM(2348), SITE(149281)); ({ const Value t233200[] = {listed({Value(w_91931), ({ const Value t233201 = listed({listed({Value(255.0), Value(255.0), Value(255.0)}), listed({Value(60.0), Value(60.0), Value(60.0)})}); ({ const Value t233202[] = {Value(function(w16278, "", 1, {L2_91904, q__91932}, 2))}; invoke(t233201, NM(41), SITE(149282), t233202, uint32_t(1)); }); }), ({ const Value t233203 = get(L2_91904, NM(246), SITE(149283)); ({ const Value t233204[] = {q__91932}; invoke(t233203, NM(41), SITE(149284), t233204, uint32_t(1)); }); }), Value(li_91933), ({ const Value t233205 = get(S37_91909, NM(300), SITE(149285)); truthy(t233205) ? t233205 : Value(0.0); })})}; invoke(t233199, NM(2349), SITE(149286), t233200, uint32_t(1)); }); }), w_91931); }) : null); Value hop2_91935 = ({ const Value t233209[] = {({ const Value t233210 = get(self, NM(2182), SITE(149288)); truthy(t233210) ? t233210 : Value(0.0); }), Value(0.4), Value(1.0)}; call(G.ease_28, undefined, t233209, uint32_t(3)); });
for (Walk t233211(row({50.0, 40.0, 30.0, 22.0, 17.0, 13.0, 10.0, 8.0, 6.2, 5.0, 4.0, 3.0, 2.2, 1.5, 0.9, 0.3, -9.0})); t233211.next();) { Value to_91964 = t233211.now();
{ double j_91965 = 0.0;
for (; ({ double t233213 = j_91965; less(Value(t233213), lengthOf(P14_91928, SITE(149289)), 0); }); (j_91965 = (j_91965 + 1.0))) {
{
Value l_91966 = get(element(P14_91928, j_91965), NM(168), SITE(149290)); Value F6_91967 = get(element(P14_91928, j_91965), NM(107), SITE(149291));
Value i_91968 = element(at14_91929, j_91965); Value e_91969 = element(fk_91930, j_91965); Value col_91970 = null; bool open10_91971 = false;
{ for (; ; ) {
{
Value f3_91972 = element(l_91966, i_91968); Value q2_91973 = element(F6_91967, e_91969); bool a1_91974 = (!equal(f3_91972, ({ 0.0; undefined; })) && less(get(f3_91972, NM(766), SITE(149292)), to_91964, 3)); bool b1_91975 = (!equal(q2_91973, ({ 0.0; undefined; })) && less(element(q2_91973, 1.0), to_91964, 3));
if ((!a1_91974 && !b1_91975)) {
break;
}
if ((a1_91974 && !(b1_91975 && ({ Value t233215 = element(q2_91973, 1.0); less(t233215, get(f3_91972, NM(766), SITE(149293)), 1); })))) {
{
(i_91968 = Value((num(i_91968) + 1.0)));
Value p_91990 = get(f3_91972, NM(584), SITE(149294)); Value a2_91991 = ({ Value t233216 = element(element(p_91990, 0.0), 0.0); f16266(t233216, element(element(p_91990, 0.0), 2.0), x02_91912, s2_91906, m3_91899); }); Value b_91992 = ({ Value t233217 = element(element(p_91990, 1.0), 0.0); f16266(t233217, element(element(p_91990, 1.0), 2.0), x02_91912, s2_91906, m3_91899); }); Value g_91993 = ({ Value t233218 = element(element(p_91990, 2.0), 0.0); f16266(t233218, element(element(p_91990, 2.0), 2.0), x02_91912, s2_91906, m3_91899); }); Value h5_91994 = ({ Value t233219 = element(element(p_91990, 3.0), 0.0); f16266(t233219, element(element(p_91990, 3.0), 2.0), x02_91912, s2_91906, m3_91899); });
if ((((((less(a2_91991, get(box10_91902, NM(0), SITE(149295)), 0) && less(b_91992, get(box10_91902, NM(0), SITE(149296)), 0)) && less(g_91993, get(box10_91902, NM(0), SITE(149297)), 0)) && less(h5_91994, get(box10_91902, NM(0), SITE(149298)), 0)) || (((less(a2_91991, right_91903, 1) && less(b_91992, right_91903, 1)) && less(g_91993, right_91903, 1)) && less(h5_91994, right_91903, 1))) || (({ double t233221 = ({ double t233220 = std::fabs((num(a2_91991) - num(b_91992))); (t233220 + std::fabs((num(b_91992) - num(g_91993)))); }); (t233221 + std::fabs((num(g_91993) - num(h5_91994)))); }) < 0.3))) {
continue;
}
Value k_91995 = ({ Value t233222 = get(f3_91972, NM(110), SITE(149299)); double t233223 = f16271(get(f3_91972, NM(766), SITE(149300))); Value t233224 = get(f3_91972, NM(117), SITE(149301)); f16270(t233222, t233223, t233224, get(f3_91972, NM(104), SITE(149302)), I2_91922, L2_91904, lit6_91907, warm14_91919, cover3_91917, snow2_91910, here3_91905); });
if (!equal(k_91995, col_91970)) {
{
if (open10_91971) {
(void)({ const Value t233225 = c2_91901; invoke(t233225, NM(143), SITE(149303), nullptr, uint32_t(0)); });
}
(void)({ const Value t233226 = (col_91970 = k_91995); set(c2_91901, NM(49), t233226, SITE(149304)); t233226; });
(void)({ const Value t233227 = c2_91901; invoke(t233227, NM(141), SITE(149305), nullptr, uint32_t(0)); });
(void)(open10_91971 = true);
}
}
(void)({ const Value t233228 = c2_91901; ({ const Value t233229[] = {a2_91991, Value(({ Value t233230 = element(element(p_91990, 0.0), 1.0); f16267(t233230, element(element(p_91990, 0.0), 2.0), foot7_91897, lift6_91911, m3_91899); }))}; invoke(t233228, NM(148), SITE(149306), t233229, uint32_t(2)); }); });
(void)({ const Value t233231 = c2_91901; ({ const Value t233232[] = {b_91992, Value(({ Value t233233 = element(element(p_91990, 1.0), 1.0); f16267(t233233, element(element(p_91990, 1.0), 2.0), foot7_91897, lift6_91911, m3_91899); }))}; invoke(t233231, NM(147), SITE(149307), t233232, uint32_t(2)); }); });
(void)({ const Value t233234 = c2_91901; ({ const Value t233235[] = {g_91993, Value(({ Value t233236 = element(element(p_91990, 2.0), 1.0); f16267(t233236, element(element(p_91990, 2.0), 2.0), foot7_91897, lift6_91911, m3_91899); }))}; invoke(t233234, NM(147), SITE(149308), t233235, uint32_t(2)); }); });
(void)({ const Value t233237 = c2_91901; ({ const Value t233238[] = {h5_91994, Value(({ Value t233239 = element(element(p_91990, 3.0), 1.0); f16267(t233239, element(element(p_91990, 3.0), 2.0), foot7_91897, lift6_91911, m3_91899); }))}; invoke(t233237, NM(147), SITE(149309), t233238, uint32_t(2)); }); });
(void)({ const Value t233240 = c2_91901; invoke(t233240, NM(146), SITE(149310), nullptr, uint32_t(0)); });
continue;
}
}
(e_91969 = Value((num(e_91969) + 1.0)));
const Value t233241 = listOf(q2_91973); Value X_91976 = element(t233241, 0.0); Value d_91977 = element(t233241, 1.0); Value y_91978 = element(t233241, 2.0); Value who4_91979 = element(t233241, 3.0); Value die2_91980 = element(t233241, 4.0); Value h4_91981 = element(t233241, 5.0); Value sit2_91982 = element(t233241, 6.0); Value a__91983 = ({ const Value t233242[] = {Value(({ Value t233243 = get(self, NM(2650), SITE(149311)); (num(t233243) - (num(h4_91981) * 0.98)); })), Value(0.0), Value(0.06)}; call(G.ease_28, undefined, t233242, uint32_t(3)); }); Value x_91984 = f16266(X_91976, d_91977, x02_91912, s2_91906, m3_91899);
if (((less(a__91983, Value(0.02), 2) || less(x_91984, Value((num(get(box10_91902, NM(0), SITE(149312))) - 20.0)), 0)) || less(x_91984, add(right_91903, Value(20.0)), 1))) {
continue;
}
if (open10_91971) {
{
(void)({ const Value t233244 = c2_91901; invoke(t233244, NM(143), SITE(149313), nullptr, uint32_t(0)); });
(void)(open10_91971 = false);
(void)(col_91970 = null);
}
}
double fr_91985 = f3696(now3_91918, die2_91980, ({ const Value t233245 = get(self, NM(2182), SITE(149314)); truthy(t233245) ? t233245 : Value(0.0); })); double u_91986 = f16265(d_91977, m3_91899); double up6_91987 = (truthy(fr_91985) ? ({ double t233246 = ((std::fabs(std::sin(num(add(Value((num(now3_91918) * (3.0 + (2.0 * num(h4_91981))))), X_91976)))) * 0.1) * num(hop2_91935)); (t233246 - (truthy(sit2_91982) ? 0.0 : (num(y_91978) * 0.8))); }) : 0.0); double W1_91988 = ((1.1 * u_91986) * num(a__91983)); double y12_91989 = f16267(add((truthy(sit2_91982) ? Value((num(y_91978) - 0.46)) : y_91978), Value(up6_91987)), d_91977, foot7_91897, lift6_91911, m3_91899);
(void)({ const Value t233247 = c2_91901; ({ const Value t233248[] = {sheet9_91934, Value((num(who4_91979) * w_91931)), Value(((fr_91985 * 2.0) * w_91931)), Value(w_91931), Value((2.0 * w_91931)), Value((num(x_91984) - (W1_91988 / 2.0))), Value((y12_91989 - (2.0 * W1_91988))), Value(W1_91988), Value((2.0 * W1_91988))}; invoke(t233247, NM(164), SITE(149315), t233248, uint32_t(9)); }); });
}
} }
if (open10_91971) {
(void)({ const Value t233249 = c2_91901; invoke(t233249, NM(143), SITE(149316), nullptr, uint32_t(0)); });
}
(void)({ double t233251 = j_91965; ({ const Value t233250 = i_91968; put(at14_91929, Value(t233251), t233250); t233250; }); });
(void)({ double t233253 = j_91965; ({ const Value t233252 = e_91969; put(fk_91930, Value(t233253), t233252); t233252; }); });
}
} }
}
(void)({ const Value t233254 = Value(array()); set(self, NM(3584), t233254, SITE(149317)); t233254; });
(void)({ const Value t233255 = Value(array()); set(self, NM(488), t233255, SITE(149318)); t233255; });
for (Walk t233256(P14_91928); t233256.next();) { Value q2_91996 = t233256.now();
for (Walk t233257(get(q2_91996, NM(226), SITE(149319))); t233257.next();) { Value e_91997 = t233257.now();
{
Value x_91998 = ({ Value t233258 = get(e_91997, NM(90), SITE(149320)); f16266(t233258, get(e_91997, NM(766), SITE(149321)), x02_91912, s2_91906, m3_91899); });
if ((less(x_91998, Value((num(get(box10_91902, NM(0), SITE(149322))) - 40.0)), 1) && less(x_91998, add(right_91903, Value(40.0)), 0))) {
(void)({ const Value t233259 = (truthy(get(e_91997, NM(1114), SITE(149325))) ? get(self, NM(488), SITE(149323)) : get(self, NM(3584), SITE(149324))); ({ const Value t233260[] = {listed({x_91998, Value(({ Value t233261 = get(e_91997, NM(33), SITE(149326)); f16267(t233261, get(e_91997, NM(766), SITE(149327)), foot7_91897, lift6_91911, m3_91899); })), e_91997})}; invoke(t233259, NM(5), SITE(149328), t233260, uint32_t(1)); }); });
}
}
}
}
if (less(lit6_91907, Value(0.04), 1)) {
for (Walk t233262(get(self, NM(488), SITE(149329))); t233262.next();) { const Value t233263 = listOf(t233262.now()); Value x_91999 = element(t233263, 0.0); Value y_92000 = element(t233263, 1.0); Value e_92001 = element(t233263, 2.0);
(void)({ double t233266 = ((num(get(e_92001, NM(108), SITE(149330))) * num(m3_91899)) * 1.1); double t233267 = ((num(get(e_92001, NM(108), SITE(149331))) * num(m3_91899)) * 0.7); Value t233268 = ({ const Value t233264 = get(e_92001, NM(110), SITE(149332)); ({ const Value t233265[] = {Value(function(w16279, "", 1, {}, 2))}; invoke(t233264, NM(41), SITE(149333), t233265, uint32_t(1)); }); }); f1710(c2_91901, x_91999, y_92000, Value(t233266), Value(t233267), t233268, Value((((0.34 * num(get(e_92001, NM(75), SITE(149334)))) * num(lit6_91907)) * 2.0))); });
}
}
return undefined;
}
// function 141371
Value w16304(const Call& c) { (void)c;     Value p_92122 = c[0]; Value q2_92123 = c[1]; 
return Value(({ Value t233617 = get(p_92122, NM(64), SITE(149712)); (num(t233617) - num(get(q2_92123, NM(64), SITE(149713)))); }));
}
// event 142124
Value w16369(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_92338 = c[0]; Value a2_92339 = c[1]; Value b_92340 = c[2]; 
(void)({ const Value t234364 = get(self, NM(2141), SITE(150528)); ({ const Value t234365[] = {e_92338, a2_92339, b_92340}; invoke(t234364, NM(1934), SITE(150529), t234365, uint32_t(3)); }); });
(void)({ const Value t234366 = get(self, NM(1322), SITE(150530)); ({ const Value t234367[] = {e_92338, a2_92339, b_92340}; invoke(t234366, NM(1934), SITE(150531), t234367, uint32_t(3)); }); });
return undefined;
}
// constructor 143098
Value w16475(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pad2_92761 = c[0]; 
(void)({ const Value t235757 = pad2_92761; set(self, NM(716), t235757, SITE(152068)); t235757; });
(void)({ const double t235758 = 1.0; set(self, NM(1378), Value(t235758), SITE(152069)); t235758; });
(void)({ const Value t235759 = Value(array()); set(self, NM(2621), t235759, SITE(152070)); t235759; });
(void)({ const double t235760 = 0.0; set(self, NM(809), Value(t235760), SITE(152071)); t235760; });
(void)({ const double t235762 = ({ const double t235761 = 0.0; set(self, NM(30), Value(t235761), SITE(152072)); t235761; }); set(self, NM(64), Value(t235762), SITE(152073)); t235762; });
(void)({ const Value t235763 = listed({Value(0.0), Value(0.0)}); set(self, NM(2323), t235763, SITE(152074)); t235763; });
(void)({ const Value t235764 = null; set(self, NM(57), t235764, SITE(152075)); t235764; });
(void)({ const double t235765 = 0.0; set(self, NM(133), Value(t235765), SITE(152076)); t235765; });
(void)({ const double t235766 = 0.0; set(self, NM(117), Value(t235766), SITE(152077)); t235766; });
return self;
}
// pick4 143818
Value w16503(const Call& c) { (void)c;     Value s2_92828 = c[0]; Value a2_92829 = c[1]; 
return element(a2_92829, std::floor(({ double t235939 = f4648(s2_92828); (t235939 * num(lengthOf(a2_92829, SITE(152214)))); })));
}
// ready6 144159
Value w16565(const Call& c) { Globals& G = *now_; (void)c;     Value s2_92962 = c[0]; Value car3_92963 = c[1]; 
return Value((((((({ Value t236151 = get(car3_92963, NM(904), SITE(152361)); less(t236151, ({ const Value t236150[] = {s2_92962}; call(G.stamp2_4429, undefined, t236150, uint32_t(1)); }), 2); }) && !truthy(get(car3_92963, NM(1841), SITE(152362)))) && less(get(car3_92963, NM(1817), SITE(152363)), Value(0.0), 1)) && less(get(car3_92963, NM(1837), SITE(152364)), Value(0.0), 1)) && less(get(car3_92963, NM(1845), SITE(152365)), Value(0.0), 1)) && less(get(car3_92963, NM(32), SITE(152366)), Value(25.0), 1)));
}
// text 144666
Value w16654(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93095 = c[0]; 
Value c2_93096 = ({ const Value t236409 = get(s2_93095, NM(1375), SITE(152547)); ({ const Value t236410[] = {Value(function(w16655, "", 1, {s2_93095}, 2))}; invoke(t236409, NM(332), SITE(152548), t236410, uint32_t(1)); }); });
return glue({TX(13934), ({ const Value t236411[] = {get(c2_93096, NM(92), SITE(152549))}; call(G.ours2_4353, undefined, t236411, uint32_t(1)); }), TX(13935), ({ const Value t236412[] = {({ const Value t236413[] = {Value(f4664(c2_93096))}; call(G.round52_4334, undefined, t236413, uint32_t(1)); })}; call(G.money_4333, undefined, t236412, uint32_t(1)); }), TX(13936)});
}
// text 144670
Value w16658(const Call& c) { (void)c;      
return TX(13938);
}
// function 146572
Value w16851(const Call& c) { (void)c;     Value c2_93503 = c[0]; 
return get(c2_93503, NM(92), SITE(153655));
}
// function 146729
Value w16911(const Call& c) { (void)c;   const Value look7_93616 = c.fn->held_()[0];  const Value t238387 = listOf(c[0]); Value k_93634 = element(t238387, 0.0); Value n3_93635 = element(t238387, 1.0); 
return listed({n3_93635, ({ const Value t238388 = look7_93616; ({ const Value t238389[] = {Value(function(w16912, "", 1, {k_93634}, 2))}; invoke(t238388, NM(8), SITE(154304), t238389, uint32_t(1)); }); })});
}
// market 146796
Value w16971(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93737 = c[0]; Value id_93738 = c[1]; 
Value l_93739 = ({ const Value t238866 = get(s2_93737, NM(1691), SITE(154755)); ({ const Value t238867[] = {Value(function(w16972, "", 1, {id_93738}, 2))}; invoke(t238866, NM(332), SITE(154756), t238867, uint32_t(1)); }); });
if (!truthy(l_93739)) {
return made(SHAPE(2378), {TX(3379), TX(1918), ({ Value t238869 = listed({TX(14514), TX(14515), TX(14516), TX(14517)}); element(t238869, ({ const Value t238868[] = {s2_93737}; call(G.tier_4476, undefined, t238868, uint32_t(1)); })); }), G.SCREENS_4553, ({ Arr* t238870 = array(3); spread(t238870, ({ const Value t238874 = ({ const Value t238872 = ({ Arr* t238871 = array(1); spread(t238871, get(s2_93737, NM(1691), SITE(154757))); Value{t238871}; }); ({ const Value t238873[] = {Value(function(w16973, "", 2, {}, 2))}; invoke(t238872, NM(21), SITE(154758), t238873, uint32_t(1)); }); }); ({ const Value t238875[] = {Value(function(w16974, "", 1, {s2_93737}, 2))}; invoke(t238874, NM(41), SITE(154759), t238875, uint32_t(1)); }); })); t238870->push(made(SHAPE(676), {TX(26), listed({made(SHAPE(2364), {TX(14507), listed({TX(14506)}), TX(14518)})})})); t238870->push(made(SHAPE(704), {Value(1.0), TX(14519), (truthy(({ const Value t238881 = lengthOf(get(s2_93737, NM(1931), SITE(154764)), SITE(154765)); !truthy(t238881) ? t238881 : Value(!truthy(get(s2_93737, NM(1926), SITE(154766)))); })) ? glue({TX(14441), ({ const Value t238876[] = {({ const Value t238877 = global(NM(39), SITE(154760)); ({ Arr* t238878 = array(1); spread(t238878, ({ const Value t238879 = get(s2_93737, NM(1931), SITE(154761)); ({ const Value t238880[] = {Value(function(w16975, "", 1, {}, 2))}; invoke(t238879, NM(41), SITE(154762), t238880, uint32_t(1)); }); })); const Value t238878r = invoke(t238877, NM(259), SITE(154763), t238878->a, uint32_t(t238878->n)); keep(t238878); t238878r; }); })}; call(G.money_4333, undefined, t238876, uint32_t(1)); })}) : TX(26)), (truthy(get(s2_93737, NM(1926), SITE(154769))) ? glue({TX(14520), ({ const Value t238882[] = {get(get(s2_93737, NM(1926), SITE(154767)), NM(92), SITE(154768))}; call(G.a_4357, undefined, t238882, uint32_t(1)); }), TX(14521)}) : TX(14522)), (truthy(({ const Value t238885 = get(s2_93737, NM(1926), SITE(154772)); truthy(t238885) ? t238885 : get(s2_93737, NM(1925), SITE(154773)); })) ? Value(array()) : ({ const Value t238883 = get(s2_93737, NM(1931), SITE(154770)); ({ const Value t238884[] = {Value(function(w16976, "", 2, {s2_93737}, 2))}; invoke(t238883, NM(452), SITE(154771), t238884, uint32_t(1)); }); }))})); Value{t238870}; })});
}
Value c2_93740 = get(l_93739, NM(910), SITE(154774)); Value clues_93741 = ({ const Value t238886 = get(l_93739, NM(1821), SITE(154775)); ({ const Value t238887[] = {Value(function(w16977, "", 1, {}, 2))}; invoke(t238886, NM(41), SITE(154776), t238887, uint32_t(1)); }); }); Value k_93742 = get(l_93739, NM(1986), SITE(154777));
return made(SHAPE(2379), {TX(3379), glue({({ const Value t238888[] = {get(c2_93740, NM(92), SITE(154778))}; call(G.carName_4350, undefined, t238888, uint32_t(1)); }), TX(2701), get(({ Value t238889 = G.CARS4_4344; element(t238889, get(c2_93740, NM(92), SITE(154779))); }), NM(374), SITE(154780))}), glue({get(l_93739, NM(80), SITE(154781)), TX(190), (truthy(get(l_93739, NM(1181), SITE(154783))) ? glue({TX(14523), ({ const Value t238890[] = {get(l_93739, NM(1181), SITE(154782))}; call(G.money_4333, undefined, t238890, uint32_t(1)); }), TX(2645)}) : TX(26))}), get(c2_93740, NM(92), SITE(154784)), ({ const Value t238891[] = {c2_93740}; call(G.coatOf_4413, undefined, t238891, uint32_t(1)); }), get(l_93739, NM(1), SITE(154785)), (truthy(get(l_93739, NM(3691), SITE(154786))) ? TX(26) : TX(14524)), listed({listed({TX(14525), ({ const Value t238892[] = {get(l_93739, NM(497), SITE(154787))}; call(G.money_4333, undefined, t238892, uint32_t(1)); })}), listed({TX(14526), glue({({ const Value t238893[] = {get(({ Value t238894 = G.CARS4_4344; element(t238894, get(c2_93740, NM(92), SITE(154788))); }), NM(1910), SITE(154789))}; call(G.money_4333, undefined, t238893, uint32_t(1)); }), TX(2674), ({ const Value t238895[] = {get(({ Value t238896 = G.CARS4_4344; element(t238896, get(c2_93740, NM(92), SITE(154790))); }), NM(1914), SITE(154791))}; call(G.money_4333, undefined, t238895, uint32_t(1)); })})}), listed({TX(14293), glue({get(({ Value t238897 = G.TYRES2_4358; element(t238897, get(get(c2_93740, NM(1664), SITE(154792)), NM(9), SITE(154793))); }), NM(18), SITE(154794)), TX(2701), get(get(c2_93740, NM(1664), SITE(154795)), NM(37), SITE(154796)), TX(4454)})}), listed({TX(3396), ({ const Value t238898[] = {get(s2_93737, NM(864), SITE(154797))}; call(G.money_4333, undefined, t238898, uint32_t(1)); })})}), f4782(s2_93737, c2_93740), listed({TX(3379)}), listed({made(SHAPE(679), {TX(14527), ({ const Value t238917 = ({ Arr* t238899 = array(3); spread(t238899, (truthy(({ const Value t238900 = get(l_93739, NM(3691), SITE(154801)); truthy(t238900) ? t238900 : get(l_93739, NM(1985), SITE(154802)); })) ? (truthy(lengthOf(clues_93741, SITE(154799))) ? clues_93741 : listed({(truthy(get(l_93739, NM(1985), SITE(154798))) ? TX(14429) : TX(14528))})) : (truthy(get(l_93739, NM(3372), SITE(154800))) ? Value(array()) : listed({TX(14529)})))); spread(t238899, (truthy(get(l_93739, NM(3372), SITE(154810))) ? listed({(truthy(lengthOf(get(l_93739, NM(3372), SITE(154808)), SITE(154809))) ? ({ const Value t238905 = ({ const Value t238903 = ({ const Value t238901 = get(l_93739, NM(3372), SITE(154803)); ({ const Value t238902[] = {Value(function(w16978, "", 1, {}, 2))}; invoke(t238901, NM(41), SITE(154804), t238902, uint32_t(1)); }); }); ({ const Value t238904[] = {global(NM(481), SITE(154805))}; invoke(t238903, NM(4), SITE(154806), t238904, uint32_t(1)); }); }); ({ const Value t238906[] = {TX(190)}; invoke(t238905, NM(42), SITE(154807), t238906, uint32_t(1)); }); }) : TX(14530))}) : Value(array()))); spread(t238899, (truthy(k_93742) ? listed({glue({get(({ Value t238907 = G.HANDS_4368; element(t238907, get(k_93742, NM(889), SITE(154811))); }), NM(18), SITE(154812)), TX(14531), ({ const Value t238908[] = {get(k_93742, NM(1817), SITE(154813))}; call(G.cond_4549, undefined, t238908, uint32_t(1)); }), TX(14532), ({ const Value t238909[] = {get(k_93742, NM(1837), SITE(154814))}; call(G.cond_4549, undefined, t238909, uint32_t(1)); }), TX(14533), ({ const Value t238910[] = {get(k_93742, NM(1845), SITE(154815))}; call(G.cond_4549, undefined, t238910, uint32_t(1)); }), TX(2606), (truthy(({ const Value t238916 = lengthOf(get(k_93742, NM(3692), SITE(154821)), SITE(154822)); truthy(t238916) ? t238916 : get(l_93739, NM(962), SITE(154823)); })) ? add(({ const Value t238914 = ({ const Value t238912 = ({ Arr* t238911 = array(2); spread(t238911, get(k_93742, NM(3692), SITE(154816))); spread(t238911, (truthy(get(l_93739, NM(962), SITE(154818))) ? listed({get(l_93739, NM(962), SITE(154817))}) : Value(array()))); Value{t238911}; }); ({ const Value t238913[] = {Value(function(w16979, "", 1, {}, 2))}; invoke(t238912, NM(41), SITE(154819), t238913, uint32_t(1)); }); }); ({ const Value t238915[] = {TX(2606)}; invoke(t238914, NM(42), SITE(154820), t238915, uint32_t(1)); }); }), TX(2645)) : TX(14534))})}) : Value(array()))); Value{t238899}; }); ({ const Value t238918[] = {TX(190)}; invoke(t238917, NM(42), SITE(154824), t238918, uint32_t(1)); }); }), listed({({ const Value t238919[] = {TX(14535), listed({TX(14536), get(l_93739, NM(1), SITE(154825))}), made(SHAPE(689), {TX(14524), (truthy(get(l_93739, NM(3691), SITE(154826))) ? TX(14537) : TX(26))})}; call(G.ch_4550, undefined, t238919, uint32_t(3)); }), ({ const Value t238920[] = {TX(14538), listed({TX(14539), get(l_93739, NM(1), SITE(154827))}), made(SHAPE(685), {Value(1.0), TX(14540), (truthy(get(l_93739, NM(1985), SITE(154828))) ? TX(13966) : TX(26))})}; call(G.ch_4550, undefined, t238920, uint32_t(3)); }), ({ const Value t238921[] = {TX(14541), listed({TX(13300), get(l_93739, NM(1), SITE(154829)), TX(2730)}), made(SHAPE(684), {Value(50.0), TX(14542), (truthy(k_93742) ? TX(13967) : TX(26))})}; call(G.ch_4550, undefined, t238921, uint32_t(3)); }), ({ const Value t238922[] = {TX(14543), listed({TX(13300), get(l_93739, NM(1), SITE(154830)), TX(2732)}), made(SHAPE(684), {Value(140.0), TX(14437), (truthy(k_93742) ? TX(13967) : TX(26))})}; call(G.ch_4550, undefined, t238922, uint32_t(3)); })})}), made(SHAPE(679), {TX(14544), ({ const Value t238923[] = {s2_93737, c2_93740}; call(G.toRace_4432, undefined, t238923, uint32_t(2)); }), Value(array())}), made(SHAPE(676), {TX(14545), ({ Arr* t238924 = array(3); t238924->push(({ const Value t238925[] = {TX(14546), listed({TX(4331), get(l_93739, NM(1), SITE(154831))}), made(SHAPE(689), {TX(14547), (truthy(get(l_93739, NM(1987), SITE(154832))) ? TX(13968) : TX(26))})}; call(G.ch_4550, undefined, t238925, uint32_t(3)); })); t238924->push(({ const Value t238926[] = {TX(14548), listed({TX(4333), get(l_93739, NM(1), SITE(154833))}), made(SHAPE(2380), {get(l_93739, NM(497), SITE(154834)), Value(true), (less(lengthOf(get(s2_93737, NM(1375), SITE(154835)), SITE(154836)), Value(4.0), 3) ? TX(14549) : TX(26))})}; call(G.ch_4550, undefined, t238926, uint32_t(3)); })); spread(t238924, (less(get(l_93739, NM(497), SITE(154847)), Value(12000.0), 3) ? listed({({ const Value t238927[] = {TX(14550), listed({TX(4334), get(l_93739, NM(1), SITE(154837))}), made(SHAPE(684), {({ const Value t238928[] = {Value((num(get(l_93739, NM(497), SITE(154838))) * 0.35))}; call(G.round52_4334, undefined, t238928, uint32_t(1)); }), glue({TX(14551), ({ const Value t238929[] = {Value((({ Value t238931 = get(l_93739, NM(497), SITE(154839)); (num(t238931) - num(({ const Value t238930[] = {Value((num(get(l_93739, NM(497), SITE(154840))) * 0.35))}; call(G.round52_4334, undefined, t238930, uint32_t(1)); }))); }) * 0.006))}; call(G.money_4333, undefined, t238929, uint32_t(1)); }), TX(14552)}), (less(get(s2_93737, NM(18), SITE(154846)), Value(40.0), 0) ? TX(14553) : (truthy(get(s2_93737, NM(1887), SITE(154845))) ? TX(14554) : (({ Value t238933 = get(get(s2_93737, NM(1852), SITE(154843)), NM(3693), SITE(154844)); less(t238933, ({ const Value t238932[] = {s2_93737}; call(G.stamp2_4429, undefined, t238932, uint32_t(1)); }), 1); }) ? TX(14057) : (less(lengthOf(get(s2_93737, NM(1375), SITE(154841)), SITE(154842)), Value(4.0), 3) ? TX(14549) : TX(26)))))})}; call(G.ch_4550, undefined, t238927, uint32_t(3)); })}) : Value(array()))); Value{t238924}; })})})});
}
// h2 146831
Value w17000(const Call& c) { (void)c;     Value s2_93782 = c[0]; 
return ({ const Value t239062 = Value(toStr(({ const Value t239061 = s2_93782; !t239061.none() ? t239061 : TX(26); }))); ({ const Value t239063[] = {regex(TX(13382), "g"), Value(function(w17001, "", 1, {}, 2))}; invoke(t239062, NM(1515), SITE(154986), t239063, uint32_t(2)); }); });
}
// hit2 146998
Value w17028(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value r_93850 = c.fn->held_()[0];  Value k_93865 = c[0]; 
if (truthy(({ const Value t239338 = get(r_93850, NM(1828), SITE(155363)); ({ const Value t239339[] = {k_93865}; invoke(t239338, NM(10), SITE(155364), t239339, uint32_t(1)); }); }))) {
return undefined;
}
(void)({ const Value t239340 = get(r_93850, NM(1828), SITE(155365)); ({ const Value t239341[] = {k_93865}; invoke(t239340, NM(437), SITE(155366), t239341, uint32_t(1)); }); });
Value x_93866 = ({ Value t239343; t239343 = ({ const Value t239344 = get(get(r_93850, NM(1594), SITE(155367)), NM(1867), SITE(155368)); if (t239344.none()) goto L239342; ({ const Value t239345[] = {Value(function(w17029, "", 1, {k_93865}, 2))}; invoke(t239344, NM(332), SITE(155369), t239345, uint32_t(1)); }); }); L239342: t239343; });
if (truthy(x_93866)) {
{
(void)({ const bool t239346 = true; set(x_93866, NM(2234), Value(t239346), SITE(155370)); t239346; });
(void)({ const Value t239347 = get(self, NM(3339), SITE(155371)); ({ const Value t239348[] = {get(x_93866, NM(104), SITE(155372)), TX(4605), Value(6000.0)}; invoke(t239347, NM(947), SITE(155373), t239348, uint32_t(3)); }); });
}
}
return undefined;
}
// still 147191
Value w17065(const Call& c) { Globals& G = *now_; (void)c;      
return G.still5_6306;
}
// function 147741
Value w17084(const Call& c) { (void)c;     Value c2_93991 = c[0]; 
return ({ const Value t239659 = c2_93991; ({ const Value t239660[] = {TX(3535), Value(function(w17085, "", 1, {c2_93991}, 2))}; invoke(t239659, NM(2107), SITE(155792), t239660, uint32_t(2)); }); });
}
// function 147985
Value w17131(const Call& c) { (void)c;   const Value tape2_94093 = c.fn->held_()[0];  Value p2_94123 = c[0]; 
return ({ const Value t240018 = p2_94123; ({ const Value t240019[] = {Value((-0.04)), Value((-0.015)), Value(0.08), Value(0.03), tape2_94093, Value(0.0)}; invoke(t240018, NM(108), SITE(156156), t240019, uint32_t(6)); }); });
}
// function 148348
Value w17179(const Call& c) { (void)c;   const Value k_94253 = c.fn->held_()[0]; const Value dB_94254 = c.fn->held_()[1]; const Value at14_94255 = c.fn->held_()[2];  Value t_94256 = c[0]; 
return listed({t_94256, k_94253, dB_94254, at14_94255});
}
// rng3 148575
Value w17237(const Call& c) { (void)c;     Box* s2_94315 = box(c[0]); 
return Value(function(w17238, "", 0, {Value(reinterpret_cast<uint64_t>(s2_94315), 0)}, 2));
}
// function 149560
Value w17369(const Call& c) { (void)c;   const Value P14_94684 = c.fn->held_()[0]; const Value t_94687 = c.fn->held_()[1];  Value p_94688 = c[0]; 
return ({ const Value t241387 = p_94688; ({ const Value t241388[] = {add(get(P14_94684, NM(426), SITE(157202)), Value(0.36)), Value(1.5), Value(function(w17370, "", 1, {t_94687}, 2))}; invoke(t241387, NM(410), SITE(157203), t241388, uint32_t(3)); }); });
}
// function 151086
Value w17584(const Call& c) { Globals& G = *now_; (void)c;     Value __95119 = c[0]; Value n3_95120 = c[1]; 
return listed({Value((std::cos(((num(n3_95120) * num(G.TAU72_4719)) / 6.0)) * 0.026)), Value((std::sin(((num(n3_95120) * num(G.TAU72_4719)) / 6.0)) * 0.026))});
}
// function 151100
Value w17588(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95128 = c[0]; 
const Value t242690 = c2_95128; needObject(t242690); Value P14_95129 = get(t242690, NM(614), SITE(158181)); Value w_95130 = ({ const Value t242691[] = {TX(2726), get(P14_95129, NM(426), SITE(158182))}; construct(G.Way2_4614, t242691, uint32_t(2)); }); double x_95131 = (num(get(P14_95129, NM(225), SITE(158183))) - 0.1); Value tube7_95132 = ({ const Value t242692[] = {get(P14_95129, NM(186), SITE(158184)), TX(3942)}; call(G.has7_4737, undefined, t242692, uint32_t(2)); });
(void)({ const Value t242699 = ({ const Value t242697 = ({ const Value t242695 = ({ const Value t242693 = w_95130; ({ const Value t242694[] = {TX(51), Value(1.4)}; invoke(t242693, NM(902), SITE(158185), t242694, uint32_t(2)); }); }); ({ const Value t242696[] = {TX(780), Value(0.2)}; invoke(t242695, NM(902), SITE(158186), t242696, uint32_t(2)); }); }); ({ const Value t242698[] = {Value(x_95131), Value(0.9)}; invoke(t242697, NM(898), SITE(158187), t242698, uint32_t(2)); }); }); ({ const Value t242700[] = {Value(1.0)}; invoke(t242699, NM(625), SITE(158188), t242700, uint32_t(1)); }); });
Value t0_95133 = get(w_95130, NM(104), SITE(158189));
(void)({ const Value t242709 = ({ const Value t242707 = ({ const Value t242705 = ({ const Value t242703 = ({ const Value t242701 = w_95130; ({ const Value t242702[] = {TX(780), Value(3.0), made(SHAPE(840), {made(SHAPE(889), {listed({Value(0.08), Value(0.56)})})})}; invoke(t242701, NM(902), SITE(158190), t242702, uint32_t(3)); }); }); ({ const Value t242704[] = {TX(51), Value(0.8)}; invoke(t242703, NM(902), SITE(158191), t242704, uint32_t(2)); }); }); ({ const Value t242706[] = {get(P14_95129, NM(426), SITE(158192)), Value(1.0)}; invoke(t242705, NM(898), SITE(158193), t242706, uint32_t(2)); }); }); ({ const Value t242708[] = {TX(806), Value(1.0)}; invoke(t242707, NM(902), SITE(158194), t242708, uint32_t(2)); }); }); invoke(t242709, NM(65), SITE(158195), nullptr, uint32_t(0)); });
return made(SHAPE(2415), {get(w_95130, NM(104), SITE(158196)), Value(array()), listed({listed({Value(1.2), TX(290), Value(2.0), Value(0.5)}), listed({add(t0_95133, Value(2.5)), TX(290), Value(2.0), Value(0.5)})}), Value(function(w17589, "at", 1, {w_95130, t0_95133, P14_95129}, 2))});
}
// function 151465
Value w17649(const Call& c) { (void)c;   const Value u_95266 = c.fn->held_()[0];  Value p_95267 = c[0]; 
return ({ const Value t243157 = p_95267; ({ const Value t243158[] = {Value(0.0), Value(0.0), Value(0.006), glue({TX(15055), Value((0.5 * std::sin((num(u_95266) * M_PI)))), TX(76)}), Value(0.0)}; invoke(t243157, NM(94), SITE(158454), t243158, uint32_t(5)); }); });
}
// state 151550
Value w17661(const Call& c) { (void)c;      
return made(SHAPE(1479), {Value(0.0)});
}
// on8 152471
Value w17748(const Call& c) { (void)c;     Value t_95563 = c[0]; Value a2_95564 = c[1]; Value b_95565 = c[2]; 
return Value((less(t_95563, a2_95564, 3) && less(t_95563, b_95565, 0)));
}
// function 152850
Value w17765(const Call& c) { Globals& G = *now_; (void)c;     const Value t243840 = listOf(c[0]); Value t_95614 = element(t243840, 0.0); Value k_95615 = element(t243840, 1.0); Value dB_95616 = element(t243840, 2.0); Value at14_95617 = element(t243840, 3.0); Value to_95618 = element(t243840, 4.0); 
return listed({Value(Jmax(0.0, (num(t_95614) - G.HALF7_4846))), k_95615, dB_95616, at14_95617, ({ const Value t243841 = to_95618; !truthy(t243841) ? t243841 : Value((num(to_95618) - G.HALF7_4846)); })});
}
// function 153247
Value w17795(const Call& c) { (void)c;   const double a2_95674 = num(c.fn->held_()[0]);  Value p_95686 = c[0]; 
return ({ const Value t243967 = p_95686; ({ const Value t243968[] = {Value((a2_95674 - 0.7)), Value(0.0), Value(function(w17796, "", 1, {}, 2))}; invoke(t243967, NM(410), SITE(158956), t243968, uint32_t(3)); }); });
}
// echoOf 153646
Value w17913(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_95970 = c[0]; 
return (truthy(element(G.ROOMS3_4875, kind3_95970)) ? kind3_95970 : ({ const Value t244636 = element(G.SAME2_4873, kind3_95970); truthy(t244636) ? t244636 : TX(2693); }));
}
// tone2 153647
Value w17914(const Call& c) { Globals& G = *now_; (void)c;     Value room7_95971 = c[0]; 
return get(({ const Value t244639 = ({ const Value t244638 = element(G.ROOMS3_4875, room7_95971); truthy(t244638) ? t244638 : ({ Value t244637 = G.ROOMS3_4875; element(t244637, element(G.SAME2_4873, room7_95971)); }); }); truthy(t244639) ? t244639 : get(G.ROOMS3_4875, NM(1397), SITE(159499)); }), NM(256), SITE(159500));
}
// room 153806
Value w17930(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Box* kind3_96036 = box(c[0]); 
Value x_96037 = get(self, NM(3433), SITE(159706));
if (!truthy(get(self, NM(904), SITE(159707)))) {
{
(void)({ const Value t244878 = ({ const Value t244877 = x_96037; invoke(t244877, NM(3452), SITE(159708), nullptr, uint32_t(0)); }); set(self, NM(904), t244878, SITE(159709)); t244878; });
(void)({ Value t244881 = get(get(self, NM(904), SITE(159711)), NM(603), SITE(159712)); ({ const Value t244880 = ({ const Value t244879 = self; invoke(t244879, NM(603), SITE(159710), nullptr, uint32_t(0)); }); set(t244881, NM(475), t244880, SITE(159713)); t244880; }); });
(void)({ const Value t244882 = get(self, NM(904), SITE(159714)); ({ const Value t244883[] = {get(x_96037, NM(3442), SITE(159715))}; invoke(t244882, NM(3444), SITE(159716), t244883, uint32_t(1)); }); });
(void)({ const Value t244884 = get(self, NM(904), SITE(159717)); set(self, NM(562), t244884, SITE(159718)); t244884; });
if (truthy(get(x_96037, NM(3445), SITE(159719)))) {
{
Value m3_96038 = ({ const Value t244886 = ({ const Value t244885 = x_96037; invoke(t244885, NM(3445), SITE(159720), nullptr, uint32_t(0)); }); set(self, NM(562), t244886, SITE(159721)); t244886; });
(void)({ const double t244887 = (-14.0); set(get(m3_96038, NM(3446), SITE(159722)), NM(475), Value(t244887), SITE(159723)); t244887; });
(void)({ const double t244888 = 8.0; set(get(m3_96038, NM(639), SITE(159724)), NM(475), Value(t244888), SITE(159725)); t244888; });
(void)({ const double t244889 = 2.5; set(get(m3_96038, NM(1784), SITE(159726)), NM(475), Value(t244889), SITE(159727)); t244889; });
(void)({ const double t244890 = 0.004; set(get(m3_96038, NM(3447), SITE(159728)), NM(475), Value(t244890), SITE(159729)); t244890; });
(void)({ const double t244891 = 0.16; set(get(m3_96038, NM(3448), SITE(159730)), NM(475), Value(t244891), SITE(159731)); t244891; });
(void)({ const Value t244892 = m3_96038; ({ const Value t244893[] = {get(self, NM(904), SITE(159732))}; invoke(t244892, NM(3444), SITE(159733), t244893, uint32_t(1)); }); });
}
}
}
}
(void)(kind3_96036->v = ({ const Value t244894[] = {kind3_96036->v}; call(G.echoOf_4876, undefined, t244894, uint32_t(1)); }));
return ({ const Value t244896 = get(self, NM(1565), SITE(159734)); const Value t244897 = kind3_96036->v; Value t244895 = element(t244896, t244897); if (!truthy(t244895)) { t244895 = ({ const Value t244898 = Value(function(w17931, "", 0, {x_96037, Value(reinterpret_cast<uint64_t>(kind3_96036), 0), self}, 2)); call(t244898, undefined, nullptr, uint32_t(0)); }); put(t244896, t244897, t244895); } t244895; });
}
// clock3 153856
Value w17935(const Call& c) { (void)c;      
return Value((num(({ const Value t244933 = global(NM(1009), SITE(159767)); invoke(t244933, NM(919), SITE(159768), nullptr, uint32_t(0)); })) / 1000.0));
}
// function 154077
Value w17966(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_96120 = c[0]; 
return add(v_96120, get(self, NM(906), SITE(159924)));
}
// go4 154363
Value w17993(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value o_96208 = c.fn->held_()[0];   
(void)({ const Value t245551 = null; set(self, NM(311), t245551, SITE(160376)); t245551; });
(void)({ const Value t245552 = null; set(self, NM(484), t245552, SITE(160377)); t245552; });
(void)({ Value t245554; t245554 = ({ const Value t245555 = o_96208; const Value t245556 = get(t245555, NM(838), SITE(160378)); if (t245556.none()) goto L245553; call(t245556, t245555, nullptr, uint32_t(0)); }); L245553: t245554; });
return undefined;
}
// play 155607
Value w18215(const Call& c) { (void)c;   const Value d_96808 = c.fn->held_()[0];  Value c2_96812 = c[0]; 
return f5597(c2_96812, d_96808);
}
// function 157246
Value w18415(const Call& c) { Globals& G = *now_; (void)c;   Box* i_97681 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double a2_97683 = num(c.fn->held_()[1]); const double b_97684 = num(c.fn->held_()[2]);  Value v_97687 = c[0]; 
Value e_97688 = ({ double t249731 = (1.1 + (num(v_97687) * 6.9)); add(Value(t249731), ({ const Value t249730[] = {Value(2.0), i_97681->v}; call(G.hash_29, undefined, t249730, uint32_t(2)); })); });
return listed({Value((a2_97683 + (std::cos(num(e_97688)) * ({ double t249733 = (0.088 + (0.008 * num(({ const Value t249732[] = {Value(3.0), i_97681->v}; call(G.hash_29, undefined, t249732, uint32_t(2)); })))); (t249733 - (0.01 * num(v_97687))); })))), Value(({ double t249736 = (b_97684 + (std::sin(num(e_97688)) * ({ double t249735 = (0.078 + (0.01 * num(({ const Value t249734[] = {Value(4.0), i_97681->v}; call(G.hash_29, undefined, t249734, uint32_t(2)); })))); (t249735 - (0.007 * num(v_97687))); }))); (t249736 + (0.008 * (num(v_97687) - 0.5))); }))});
}
// at14 157459
Value f18462(double v_97872, Value x02_97848, Value x12_97850, Value y02_97849, Value y12_97851) { Globals& G = *now_; 
return listed({({ const Value t250096[] = {x02_97848, x12_97850, Value(v_97872)}; call(G.mix35_5025, undefined, t250096, uint32_t(3)); }), ({ const Value t250097[] = {y02_97849, y12_97851, Value(v_97872)}; call(G.mix35_5025, undefined, t250097, uint32_t(3)); })});
}
// function 157721
Value w18494(const Call& c) { Globals& G = *now_; (void)c;   const Value skin3_97959 = c.fn->held_()[0]; const bool oil3_97960 = truthy(c.fn->held_()[1]); const Value cloth4_97957 = c.fn->held_()[2]; const Value cuff2_97958 = c.fn->held_()[3]; const Value a2_97956 = c.fn->held_()[4];  Value p2_97961 = c[0]; 
(void)({ const Value t250302 = p2_97961; ({ const Value t250303[] = {listed({listed({Value(0.088), Value(0.012)}), listed({Value(0.05), Value(0.026)}), listed({Value(0.012), Value(0.012)})}), skin3_97959, Value(0.017)}; invoke(t250302, NM(223), SITE(164281), t250303, uint32_t(3)); }); });
(void)({ const Value t250304 = p2_97961; ({ const Value t250305[] = {TX(15624), skin3_97959, G.INK19_5048, Value(0.0018)}; invoke(t250304, NM(766), SITE(164282), t250305, uint32_t(4)); }); });
(void)({ const Value t250306 = p2_97961; ({ const Value t250307[] = {listed({listed({Value(0.084), Value(0.022)}), listed({Value(0.04), Value(0.035)}), listed({Value((-0.004)), Value(0.006)})}), skin3_97959, Value(0.0185)}; invoke(t250306, NM(223), SITE(164283), t250307, uint32_t(3)); }); });
(void)({ const Value t250308 = p2_97961; ({ const Value t250309[] = {listed({listed({Value(0.086), Value(0.02)}), listed({Value(0.06), Value(0.028)})}), skin3_97959, Value(0.017)}; invoke(t250308, NM(168), SITE(164284), t250309, uint32_t(3)); }); });
(void)({ const Value t250310 = p2_97961; ({ const Value t250311[] = {listed({listed({Value(0.02), Value(0.021)}), listed({Value(0.027), Value(0.026)})}), TX(15625), Value(0.0014)}; invoke(t250310, NM(168), SITE(164285), t250311, uint32_t(3)); }); });
(void)({ const Value t250312 = p2_97961; ({ const Value t250313[] = {listed({listed({Value(0.08), Value((-0.014))}), listed({Value(0.034), Value((-0.022))}), listed({Value(0.001), Value((-0.004))})}), skin3_97959, Value(0.0185)}; invoke(t250312, NM(223), SITE(164286), t250313, uint32_t(3)); }); });
(void)({ const Value t250314 = p2_97961; ({ const Value t250315[] = {listed({listed({Value(0.086), Value((-0.013))}), listed({Value(0.066), Value((-0.017))})}), skin3_97959, Value(0.017)}; invoke(t250314, NM(168), SITE(164287), t250315, uint32_t(3)); }); });
(void)({ const Value t250316 = p2_97961; ({ const Value t250317[] = {Value(0.005), Value((-0.004)), Value(0.005), Value(0.004), TX(15285), Value(0.0)}; invoke(t250316, NM(599), SITE(164288), t250317, uint32_t(6)); }); });
if (oil3_97960) {
{
(void)({ const Value t250318 = p2_97961; ({ const Value t250319[] = {Value(0.09), Value(0.006), Value(0.006), TX(15626), Value(0.0)}; invoke(t250318, NM(94), SITE(164289), t250319, uint32_t(5)); }); });
(void)({ const Value t250320 = p2_97961; ({ const Value t250321[] = {Value(0.106), Value((-0.012)), Value(0.004), TX(15626), Value(0.0)}; invoke(t250320, NM(94), SITE(164290), t250321, uint32_t(5)); }); });
}
}
(void)({ const Value t250322 = p2_97961; ({ const Value t250323[] = {listed({listed({Value(0.146), Value((-0.047))}), listed({Value(0.8), Value((-0.075))}), listed({Value(0.8), Value(0.09)}), listed({Value(0.146), Value(0.05)})}), ({ const Value t250324 = p2_97961; ({ const Value t250325[] = {Value(0.0), Value((-0.05)), Value(0.0), Value(0.06), listed({Value(0.0), TX(3511)}), listed({Value(1.0), TX(1433)})}; invoke(t250324, NM(201), SITE(164291), t250325, uint32_t(6)); }); }), Value(0.0)}; invoke(t250322, NM(584), SITE(164292), t250323, uint32_t(3)); }); });
(void)({ const Value t250326 = p2_97961; ({ const Value t250327[] = {listed({listed({Value(0.142), Value((-0.045))}), listed({Value(0.8), Value((-0.075))}), listed({Value(0.8), Value(0.09)}), listed({Value(0.142), Value(0.049)})}), cloth4_97957, G.INK19_5048, Value(0.002)}; invoke(t250326, NM(584), SITE(164293), t250327, uint32_t(4)); }); });
(void)({ const Value t250328 = p2_97961; ({ const Value t250329[] = {listed({listed({Value(0.142), Value((-0.045))}), listed({Value(0.8), Value((-0.075))}), listed({Value(0.8), Value((-0.045))}), listed({Value(0.142), Value((-0.022))})}), TX(15627), Value(0.0)}; invoke(t250328, NM(584), SITE(164294), t250329, uint32_t(3)); }); });
for (Walk t250330(listed({listed({Value(0.2), Value(0.03)}), listed({Value(0.25), Value((-0.01))}), listed({Value(0.33), Value(0.035)})})); t250330.next();) { const Value t250331 = listOf(t250330.now()); Value u_97962 = element(t250331, 0.0); Value h4_97963 = element(t250331, 1.0);
(void)({ const Value t250332 = p2_97961; ({ const Value t250333[] = {listed({listed({u_97962, h4_97963}), listed({add(u_97962, Value(0.022)), Value((num(h4_97963) - 0.032))})}), TX(15628), Value(0.002)}; invoke(t250332, NM(168), SITE(164295), t250333, uint32_t(3)); }); });
}
(void)({ const Value t250334 = p2_97961; ({ const Value t250335[] = {Value(0.12), Value((-0.041)), Value(0.03), Value(0.086), cuff2_97958, G.INK19_5048, Value(0.005), Value(0.0018)}; invoke(t250334, NM(108), SITE(164296), t250335, uint32_t(8)); }); });
if (equal(get(a2_97956, NM(889), SITE(164297)), TX(2817))) {
(void)({ const Value t250336 = p2_97961; ({ const Value t250337[] = {Value(0.135), Value((-0.016)), Value(0.0045), TX(15629), G.INK19_5048, Value(0.001)}; invoke(t250336, NM(94), SITE(164298), t250337, uint32_t(6)); }); });
}
if ((equal(get(a2_97956, NM(889), SITE(164299)), TX(3318)) || equal(cuff2_97958, TX(3447)))) {
(void)({ const Value t250338 = p2_97961; ({ const Value t250339[] = {Value(0.135), Value((-0.018)), Value(0.004), TX(15630), Value(0.0)}; invoke(t250338, NM(94), SITE(164300), t250339, uint32_t(5)); }); });
}
return undefined;
}
// purse 160120
Value w18862(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_99074 = get(self, NM(64), SITE(166296));
return glue({TX(16022), (less(get(s2_99074, NM(864), SITE(166297)), Value(0.0), 0) ? TX(15994) : TX(26)), TX(4440), ({ const Value t253564[] = {get(s2_99074, NM(864), SITE(166298))}; call(G.___5141, undefined, t253564, uint32_t(1)); }), TX(16023), get(s2_99074, NM(1885), SITE(166299)), TX(16024), ({ const Value t253567 = ({ const Value t253565 = global(NM(136), SITE(166300)); ({ const Value t253566[] = {made(SHAPE(10), {Value(G.EVENINGS_4328)}), Value(function(w18863, "", 2, {s2_99074}, 2))}; invoke(t253565, NM(80), SITE(166301), t253566, uint32_t(2)); }); }); ({ const Value t253568[] = {TX(26)}; invoke(t253567, NM(42), SITE(166302), t253568, uint32_t(1)); }); }), TX(16025)});
}
// function 160128
Value w18866(const Call& c) { Globals& G = *now_; (void)c;   const Value e_99079 = c.fn->held_()[0];  Value c2_99090 = c[0]; 
return ({ const Value t253618 = get(e_99079, NM(60), SITE(166358)); ({ const Value t253619[] = {({ const Value t253620[] = {get(c2_99090, NM(92), SITE(166359))}; call(G.ours2_4353, undefined, t253620, uint32_t(1)); })}; invoke(t253618, NM(249), SITE(166360), t253619, uint32_t(1)); }); });
}
// box 160152
Value w18881(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_99117 = c[0]; Value t253687 = c[1]; if (t253687.undef()) t253687 = get(g_99117, NM(1879), SITE(166430)); Value rows3_99118 = t253687; 
if (equal(get(g_99117, NM(9), SITE(166431)), TX(2797))) {
return ({ const Value t253688 = self; ({ const Value t253689[] = {g_99117}; invoke(t253688, NM(3834), SITE(166432), t253689, uint32_t(1)); }); });
}
return glue({TX(16043), (truthy(get(g_99117, NM(1321), SITE(166433))) ? TX(16044) : TX(26)), TX(4440), (truthy(get(g_99117, NM(1865), SITE(166435))) ? glue({TX(16045), ({ const Value t253690[] = {get(g_99117, NM(1865), SITE(166434))}; call(G.h3_5140, undefined, t253690, uint32_t(1)); }), TX(16046)}) : TX(26)), (truthy(get(g_99117, NM(60), SITE(166437))) ? glue({TX(14632), ({ const Value t253691[] = {get(g_99117, NM(60), SITE(166436))}; call(G.h3_5140, undefined, t253691, uint32_t(1)); }), TX(4474)}) : TX(26)), ({ const Value t253694 = ({ const Value t253692 = rows3_99118; ({ const Value t253693[] = {Value(function(w18882, "", 1, {self}, 2))}; invoke(t253692, NM(41), SITE(166438), t253693, uint32_t(1)); }); }); ({ const Value t253695[] = {TX(26)}; invoke(t253694, NM(42), SITE(166439), t253695, uint32_t(1)); }); }), TX(4426)});
}
// function 160306
Value w18960(const Call& c) { (void)c;     Value c2_99299 = c[0]; 
return get(c2_99299, NM(1889), SITE(166963));
}
// function 160348
Value w18978(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_99327 = c[0]; 
return ({ const Value t254377 = self; ({ const Value t254378[] = {c2_99327}; invoke(t254377, NM(1363), SITE(167127), t254378, uint32_t(1)); }); });
}
// nextMuch 161454
Value w19112(const Call& c) { Globals& G = *now_; (void)c;      
Value k_99463 = call(G.muchKey_5287, undefined, nullptr, uint32_t(0));
if (truthy(({ const bool t255114 = !truthy(k_99463); t255114 ? Value(t255114) : call(G.away2_5347, undefined, nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ Value t255116 = get(G.S36_5175, NM(1015), SITE(167808)); ({ const double t255115 = Jmod(num(add(element(get(G.S36_5175, NM(1015), SITE(167807)), k_99463), Value(1.0))), 4.0); put(t255116, k_99463, Value(t255115)); t255115; }); });
(void)({ const Value t255117 = G.store4_4106; ({ const Value t255118[] = {TX(2958), get(G.S36_5175, NM(1015), SITE(167809))}; invoke(t255117, NM(162), SITE(167810), t255118, uint32_t(2)); }); });
(void)f5683();
(void)({ const Value t255119[] = {({ Value t255120 = G.MUCH_5286; element(t255120, element(get(G.S36_5175, NM(1015), SITE(167811)), k_99463)); }), TX(16325)}; call(G.showEar_5282, undefined, t255119, uint32_t(2)); });
if ((equal(G.sheet8_5305, TX(16326)) || equal(G.sheet8_5305, TX(4429)))) {
(void)f5690(G.sheet8_5305, Value(true));
}
return undefined;
}
// function 161842
Value w19230(const Call& c) { Globals& G = *now_; (void)c;     Value code_99614 = c[0]; 
Value m3_99615 = ({ Obj* t255892 = object(1); copyInto(t255892, get(G.pad_5371, NM(41), SITE(168530))); Value{t255892}; }); Value other2_99616 = ({ const Value t255895 = ({ const Value t255893 = global(NM(2), SITE(168531)); ({ const Value t255894[] = {m3_99615}; invoke(t255893, NM(421), SITE(168532), t255894, uint32_t(1)); }); }); ({ const Value t255896[] = {Value(function(w19231, "", 1, {m3_99615, code_99614}, 2))}; invoke(t255895, NM(332), SITE(168533), t255896, uint32_t(1)); }); });
if (truthy(other2_99616)) {
(void)({ const Value t255903 = ({ const Value t255902 = ({ Arr* t255897 = array(2); spread(t255897, ({ const Value t255899 = ({ const Value t255898[] = {element(m3_99615, other2_99616)}; call(G.codes_4305, undefined, t255898, uint32_t(1)); }); ({ const Value t255900[] = {Value(function(w19232, "", 1, {code_99614}, 2))}; invoke(t255899, NM(4), SITE(168534), t255900, uint32_t(1)); }); })); spread(t255897, ({ const Value t255901[] = {element(m3_99615, G.asking_5319)}; call(G.codes_4305, undefined, t255901, uint32_t(1)); })); Value{t255897}; }); invoke(t255902, NM(42), SITE(168535), nullptr, uint32_t(0)); }); put(m3_99615, other2_99616, t255903); t255903; });
}
(void)({ const Value t255904 = code_99614; put(m3_99615, G.asking_5319, t255904); t255904; });
(void)(G.asking_5319 = null);
(void)({ const Value t255905[] = {made(SHAPE(2638), {m3_99615})}; call(G.padPut_5334, undefined, t255905, uint32_t(1)); });
if (equal(G.sheet8_5305, TX(16331))) {
(void)f5690(G.sheet8_5305, Value(true));
}
return undefined;
}
// level 162221
Value w19274(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S36_5175, NM(401), SITE(168617));
}
// function 162438
Value w19354(const Call& c) { (void)c;     Value b_99697 = c[0]; 
return get(get(b_99697, NM(2256), SITE(168805)), NM(898), SITE(168806));
}
void endOf59() {}
extern const Place PLACES59[] = {{(const void*)f40, "townfolk.js:62 limb6"},
{(const void*)w70, "shadows.js:40 function"},
{(const void*)w89, "leafwork.js:36 function"},
{(const void*)w143, "waterface.js:22 function"},
{(const void*)w225, "window.js:9 function"},
{(const void*)w292, "road.js:129 function"},
{(const void*)f423, "roadfine.js:38 bust"},
{(const void*)w537, "figure.js:193 bag"},
{(const void*)w723, "stationroom.js:15 function"},
{(const void*)g850, "stationlocal.js:49 function"}, {(const void*)w850, "stationlocal.js:49 function"},
{(const void*)w871, "stationlocal.js:60 function"},
{(const void*)w972, "stationlocal.js:122 function"},
{(const void*)g973, "stationlocal.js:123 function"}, {(const void*)w973, "stationlocal.js:123 function"},
{(const void*)w1006, "stationlocal.js:139 function"},
{(const void*)w1020, "stationlocal.js:149 function"},
{(const void*)g1084, "stationwild.js:25 function"}, {(const void*)w1084, "stationwild.js:25 function"},
{(const void*)g1179, "stationwild.js:62 function"}, {(const void*)w1179, "stationwild.js:62 function"},
{(const void*)w1359, "stationmoon.js:17 function"},
{(const void*)w1488, "carforms.js:393 function"},
{(const void*)f1605, "carart.js:1365 coat_"},
{(const void*)f1608, "carart.js:1370 crease"},
{(const void*)f1610, "carart.js:1373 pane9"},
{(const void*)f1617, "carart.js:1391 ring5"},
{(const void*)w1627, "carart.js:1411 function"},
{(const void*)f1656, "cloudpaint.js:79 range"},
{(const void*)f1669, "skylight.js:46 pool"},
{(const void*)f1698, "weather.js:167 liveAt"},
{(const void*)f1770, "groundwork.js:8 groundwork"},
{(const void*)f1808, "roadpaint.js:40 slabs"},
{(const void*)f1906, "light.js:160 finely"},
{(const void*)f2014, "roadview.js:430 r"}, {(const void*)w2014, "roadview.js:430 r"},
{(const void*)f2023, "roadview.js:449 sag"},
{(const void*)f2073, "roadview.js:572 stones"},
{(const void*)f2109, "roadview.js:624 lum2"},
{(const void*)f2121, "roadview.js:652 touch2"},
{(const void*)f2258, "roadview.js:725 flood2"},
{(const void*)f2299, "alpsland.js:41 Yb"}, {(const void*)w2299, "alpsland.js:41 Yb"},
{(const void*)w2359, "nevadaview.js:131 function"},
{(const void*)w2483, "nevadacity.js:132 function"},
{(const void*)w2510, "nevadacity.js:161 function"},
{(const void*)w2584, "stalls.js:31 function"},
{(const void*)w2597, "stalls.js:55 function"},
{(const void*)f2611, "africamarket.js:89 backs"},
{(const void*)f2684, "asiaview.js:375 f3"},
{(const void*)f2695, "asiaview.js:410 ok2"},
{(const void*)f2860, "floridaplaces.js:56 r"},
{(const void*)f2875, "floridaplaces.js:83 either3"},
{(const void*)w2944, "moontown.js:142 tree"},
{(const void*)w3016, "mooncity.js:110 function"},
{(const void*)f3032, "mooncity.js:117 tram"},
{(const void*)f3194, "moonlockview.js:93 strip4"},
{(const void*)w3277, "dreamview.js:172 function"},
{(const void*)f3307, "japankit.js:167 woods3"},
{(const void*)f3332, "japantokyo.js:46 seen2"},
{(const void*)f3400, "japantokyo.js:173 top2"},
{(const void*)f3436, "japantokyo.js:227 behindCity"},
{(const void*)f3488, "japansights.js:52 templehall"}, {(const void*)w3488, "japansights.js:52 templehall"},
{(const void*)f3831, "form3.js:103 nor"},
{(const void*)w3900, "houses.js:16 function"},
{(const void*)f3994, "meet.js:81 on13"},
{(const void*)f4035, "tokyo.js:36 up6"}, {(const void*)w4035, "tokyo.js:36 up6"},
{(const void*)w4037, "tokyo.js:36 function"},
{(const void*)w4115, "skin.js:27 function"},
{(const void*)w4146, "solid.js:19 at"},
{(const void*)w4306, "traffic.js:28 function"},
{(const void*)w4311, "traffic.js:35 bump2"},
{(const void*)f4313, "traffic.js:47 car2"},
{(const void*)f4374, "out.js:79 s2"},
{(const void*)w4554, "builder.js:104 function"},
{(const void*)w4607, "builder.js:45 begin"},
{(const void*)w4678, "career.js:271 function"},
{(const void*)w4756, "career.js:645 function"},
{(const void*)w4783, "career.js:699 function"},
{(const void*)f4795, "career.js:735 drop3"},
{(const void*)w4827, "career.js:834 work"},
{(const void*)w4860, "career.js:861 function"},
{(const void*)w4985, "shopunder.js:19 function"},
{(const void*)w5070, "shopollie.js:129 function"},
{(const void*)w5134, "shopdrive.js:48 function"},
{(const void*)w5136, "shopdrive.js:50 function"},
{(const void*)w5289, "shopshed.js:201 fx"},
{(const void*)f5320, "shopshed.js:237 slide3"},
{(const void*)w5385, "shopshed.js:296 function"},
{(const void*)w5421, "shopacts.js:18 at"},
{(const void*)w5425, "shopacts.js:23 function"},
{(const void*)f5506, "shopacts.js:156 swapBelow"},
{(const void*)w5521, "shoplines.js:39 function"},
{(const void*)w5636, "shopfilm.js:59 function"},
{(const void*)w5782, "beat.js:11 function"},
{(const void*)w5886, "draw.js:79 evened"},
{(const void*)w5945, "draw.js:192 draw"},
{(const void*)f5980, "dials2.js:7 vmax"},
{(const void*)w5985, "dials2.js:11 figured"},
{(const void*)w6025, "dials2.js:120 back"},
{(const void*)w6061, "dials2.js:214 function"},
{(const void*)w6136, "dials2.js:393 function"},
{(const void*)w6189, "dials.js:69 function"},
{(const void*)w6239, "dials.js:171 pos"},
{(const void*)w6262, "dials.js:241 back"},
{(const void*)w6350, "dials.js:378 function"},
{(const void*)w6368, "dials.js:398 cell"},
{(const void*)w6573, "germanchurches.js:7 clock"},
{(const void*)w6659, "alpsview.js:7 lamp"},
{(const void*)w6684, "alpsview.js:59 peakcable"},
{(const void*)w6708, "alpsview.js:79 function"},
{(const void*)w6735, "alpsview.js:136 langlauf"},
{(const void*)w6797, "germanysights.js:73 marshchurch"},
{(const void*)w6803, "germanysights.js:83 fairycastle"},
{(const void*)w6806, "germanysights.js:88 tvskyline"},
{(const void*)w6879, "germanyland.js:41 saw"},
{(const void*)w7013, "germanylittles.js:96 function"},
{(const void*)w7082, "roadcars.js:67 path"},
{(const void*)w7128, "roadhorn.js:69 function"},
{(const void*)w7287, "roadhand.js:44 want"},
{(const void*)w7297, "roadhand.js:72 flee"},
{(const void*)w7418, "figure.js:67 cheer"},
{(const void*)w7510, "fauna.js:119 function"},
{(const void*)w7682, "roadstop.js:108 constructor"},
{(const void*)w7701, "roadstop.js:128 function"},
{(const void*)g7839, "stationplays.js:95 function"}, {(const void*)w7839, "stationplays.js:95 function"},
{(const void*)g7860, "stationplays.js:106 function"}, {(const void*)w7860, "stationplays.js:106 function"},
{(const void*)w7904, "stationlife.js:25 constructor"},
{(const void*)w7905, "stationlife.js:26 life"},
{(const void*)w7974, "stationlife.js:124 function"},
{(const void*)w8007, "stationlife.js:172 fits"},
{(const void*)w8130, "stationlife.js:260 kite"},
{(const void*)w8184, "roadherd.js:47 function"},
{(const void*)w8254, "carpipes.js:18 nums"},
{(const void*)w8306, "shopwrecks.js:1 hung"},
{(const void*)w8454, "roadage.js:131 mouth"},
{(const void*)w8481, "cloudpaint.js:11 cells"},
{(const void*)w8483, "cloudpaint.js:16 tileRow"},
{(const void*)w8519, "cloudpaint.js:157 fog"},
{(const void*)w8682, "wild.js:141 ducks"},
{(const void*)w8775, "shopthings.js:30 e"},
{(const void*)w8868, "shopwrecks.js:4 things"},
{(const void*)w8900, "shopwrecks.js:86 function"},
{(const void*)w8950, "roadpaint.js:14 baseOf"},
{(const void*)w8963, "light.js:25 near4"},
{(const void*)w8970, "light.js:47 function"},
{(const void*)w8975, "light.js:137 lerp3"},
{(const void*)f9033, "roadview.js:101 at14"},
{(const void*)w9086, "alpssights.js:25 scree"},
{(const void*)w9113, "alpssights.js:65 function"},
{(const void*)w9183, "alpsvillage.js:72 apres"},
{(const void*)w9236, "alpsland.js:81 function"},
{(const void*)w9402, "nevadaview.js:150 night_"},
{(const void*)w9468, "nevadaview.js:271 tortoise"},
{(const void*)w9500, "nevadaview.js:311 function"},
{(const void*)w9548, "nevadaland.js:31 palmtree"},
{(const void*)w9629, "nevadathird.js:10 species"},
{(const void*)w9643, "nevadasights.js:8 cars2"},
{(const void*)w9677, "nevadasights.js:47 function"},
{(const void*)f9691, "nevadasights.js:62 h0"},
{(const void*)w9727, "nevadasights.js:108 skihill"},
{(const void*)w9736, "nevadasights.js:119 granitecape"},
{(const void*)w9804, "nevadalittles.js:24 rockOf"},
{(const void*)w9817, "nevadalittles.js:46 boulders"},
{(const void*)w9847, "nevadalittles.js:89 parade"},
{(const void*)w9973, "nevadacity.js:79 function"},
{(const void*)w9998, "nevadacity.js:146 function"},
{(const void*)w10005, "nevada.js:7 function"},
{(const void*)w10129, "africalittles.js:43 each"},
{(const void*)w10133, "africalittles.js:44 each"},
{(const void*)w10181, "africalittles.js:82 boardgame"},
{(const void*)w10221, "africaview.js:29 waterhole"},
{(const void*)w10510, "asiaview.js:301 scoot"},
{(const void*)w10528, "asiaview.js:330 egrets"},
{(const void*)w10556, "asiaview.js:415 function"},
{(const void*)w10562, "asiaview.js:418 function"},
{(const void*)w10676, "asiaplaces.js:252 seaglow"},
{(const void*)w10698, "africaplaces.js:27 atlas"},
{(const void*)w11124, "floridaview.js:242 parrothead"},
{(const void*)w11142, "floridaview.js:261 gator"},
{(const void*)w11161, "floridaview.js:280 function"},
{(const void*)f11280, "floridaplaces.js:209 D9"},
{(const void*)w11373, "floridacity.js:8 isCity"},
{(const void*)w11392, "floridacity.js:44 function"},
{(const void*)w11403, "florida.js:5 fair3"},
{(const void*)w11422, "florida.js:46 function"},
{(const void*)w11606, "moontown.js:64 crates"},
{(const void*)w11623, "moontown.js:85 slide"},
{(const void*)w11685, "mooncity.js:76 balconies"},
{(const void*)w11698, "mooncity.js:123 look"},
{(const void*)w11780, "moonlockview.js:119 onto3"},
{(const void*)w11862, "dreamview.js:23 function"},
{(const void*)w11888, "dreamview.js:117 observatory"},
{(const void*)w11912, "dreamview.js:155 samples"},
{(const void*)w11928, "dream.js:8 mare"},
{(const void*)w12004, "japankit.js:98 function"},
{(const void*)w12005, "japankit.js:98 chaRow"},
{(const void*)w12020, "japankit.js:119 high2"},
{(const void*)w12122, "japanplaces.js:32 function"},
{(const void*)w12209, "japanlittles.js:27 stand4"},
{(const void*)w12312, "japanlittles.js:139 nanohana"},
{(const void*)w12421, "stamps.js:15 function"},
{(const void*)w12439, "stamps.js:32 free"},
{(const void*)w12459, "coarse.js:9 dryOf"},
{(const void*)w12545, "sites.js:32 wheels"},
{(const void*)f12651, "close.js:24 ground4"},
{(const void*)w12682, "moon.js:37 L2"},
{(const void*)w12694, "moon.js:49 function"},
{(const void*)w12702, "moon.js:62 field"},
{(const void*)w12751, "moon.js:96 function"},
{(const void*)w12762, "moon.js:102 function"},
{(const void*)w12892, "moon.js:180 step"},
{(const void*)w12998, "lineup.js:27 constructor"},
{(const void*)f13094, "scene.js:69 one7"},
{(const void*)w13144, "scene.js:96 function"},
{(const void*)f13221, "scene.js:160 W8"},
{(const void*)w13235, "scene.js:188 things"},
{(const void*)f13254, "scene.js:211 size2"},
{(const void*)w13258, "scene.js:213 function"},
{(const void*)f13261, "scene.js:214 pt"},
{(const void*)w13263, "scene.js:215 function"},
{(const void*)w13264, "scene.js:215 function"},
{(const void*)w13285, "scene.js:244 function"},
{(const void*)g13324, "sky.js:13 making"}, {(const void*)w13324, "sky.js:13 making"},
{(const void*)w13395, "traffic.js:8 pp"},
{(const void*)w13442, "traffic.js:115 beam"},
{(const void*)w13447, "traffic.js:129 face"},
{(const void*)w13469, "traffic.js:174 nose"},
{(const void*)w13593, "traffic.js:391 function"},
{(const void*)w13633, "traffic.js:466 back"},
{(const void*)w13663, "traffic.js:504 function"},
{(const void*)w13684, "traffic.js:543 bars2"},
{(const void*)w13714, "traffic.js:606 nose"},
{(const void*)w13837, "eight.js:507 draw"},
{(const void*)w13873, "young.js:14 ov2"},
{(const void*)w13942, "young.js:525 dash"},
{(const void*)w13997, "street.js:157 draw"},
{(const void*)w14127, "cars3.js:36 scales"},
{(const void*)w14282, "hoods.js:64 draw"},
{(const void*)f14307, "hoods.js:93 d"},
{(const void*)f14370, "out.js:60 zz"},
{(const void*)w14390, "maker.js:14 constructor"},
{(const void*)w14664, "clocks.js:15 v"},
{(const void*)w14666, "clocks.js:17 v"},
{(const void*)w14878, "icons.js:40 function"},
{(const void*)w14883, "icons.js:66 door"},
{(const void*)w14976, "heat.js:17 draw"},
{(const void*)w14981, "scene.js:21 P13"},
{(const void*)f15274, "strip.js:84 dot3"},
{(const void*)w15334, "garage.js:37 f3"},
{(const void*)w15376, "rival.js:18 add"},
{(const void*)w15644, "surroundlife.js:171 function"},
{(const void*)w15670, "surroundlife.js:199 function"},
{(const void*)w15717, "surround.js:38 function"},
{(const void*)w15737, "surround.js:58 function"},
{(const void*)w15779, "surround.js:102 function"},
{(const void*)w15828, "surround.js:154 function"},
{(const void*)w15831, "surround.js:160 function"},
{(const void*)w15848, "surround.js:165 function"},
{(const void*)w15851, "surround.js:165 function"},
{(const void*)w15931, "surround.js:288 function"},
{(const void*)w15977, "station.js:112 C4"},
{(const void*)w16033, "station.js:210 wide"},
{(const void*)w16207, "stage.js:166 pane"},
{(const void*)w16258, "venue.js:83 function"},
{(const void*)w16264, "venue.js:91 place"},
{(const void*)w16304, "roaddock.js:22 function"},
{(const void*)w16369, "tour.js:76 event"},
{(const void*)w16475, "rumble.js:7 constructor"},
{(const void*)w16503, "career.js:20 pick4"},
{(const void*)w16565, "career.js:229 ready6"},
{(const void*)w16654, "career.js:455 text"},
{(const void*)w16658, "career.js:456 text"},
{(const void*)w16851, "career.js:852 function"},
{(const void*)w16911, "career.js:931 function"},
{(const void*)w16971, "career.js:963 market"},
{(const void*)w17000, "careerrun.js:7 h2"},
{(const void*)w17028, "careerrun.js:58 hit2"},
{(const void*)w17065, "shoprudy.js:1 still"},
{(const void*)w17084, "shoprudy.js:65 function"},
{(const void*)w17131, "shopcar.js:34 function"},
{(const void*)w17179, "shopway.js:18 function"},
{(const void*)w17237, "shopollie.js:7 rng3"},
{(const void*)w17369, "shopollie.js:184 function"},
{(const void*)w17584, "shophome.js:136 function"},
{(const void*)w17588, "shophome.js:138 function"},
{(const void*)w17649, "shopshed.js:59 function"},
{(const void*)w17661, "shopshed.js:80 state"},
{(const void*)w17748, "shopacts.js:8 on8"},
{(const void*)w17765, "shopacts.js:169 function"},
{(const void*)w17795, "shoplife.js:23 function"},
{(const void*)w17913, "shopvoice.js:28 echoOf"},
{(const void*)w17914, "shopvoice.js:29 tone2"},
{(const void*)w17930, "shopvoice.js:66 room"},
{(const void*)w17935, "shopvoice.js:75 clock3"},
{(const void*)w17966, "shopsound.js:37 function"},
{(const void*)w17993, "shop.js:29 go4"},
{(const void*)w18215, "shopbig.js:62 play"},
{(const void*)w18415, "firstevening.js:149 function"},
{(const void*)f18462, "firstevening.js:188 at14"},
{(const void*)w18494, "tin.js:62 function"},
{(const void*)w18862, "careerview.js:135 purse"},
{(const void*)w18866, "careerview.js:138 function"},
{(const void*)w18881, "careerview.js:154 box"},
{(const void*)w18960, "careerview.js:238 function"},
{(const void*)w18978, "careerview.js:250 function"},
{(const void*)w19112, "main.js:260 nextMuch"},
{(const void*)w19230, "main.js:366 function"},
{(const void*)w19274, "main.js:420 level"},
{(const void*)w19354, "main.js:448 function"},
{(const void*)endOf59, nullptr}};
extern const size_t PLACED59 = sizeof PLACES59 / sizeof(Place);
