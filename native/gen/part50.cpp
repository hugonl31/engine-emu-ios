#include "game.hpp"
// limb6 7575
Value f40(Value p_6941, double w_6942, Value col_6943, Value L3_6927) { 
return ({ const Value t416 = L3_6927; ({ const Value t417[] = {listed({Value(0.0), p_6941, Value(w_6942), col_6943})}; invoke(t416, NM(5), SITE(364), t417, uint32_t(1)); }); });
}
// hull 8003
Value f69(Value p_7140) { 
(void)({ const Value t631 = p_7140; ({ const Value t632[] = {Value(function(w70, "", 2, {}, 2))}; invoke(t631, NM(21), SITE(534), t632, uint32_t(1)); }); });

return ({ Arr* t633 = array(2); spread(t633, f72(p_7140)); spread(t633, f72(({ const Value t635 = ({ Arr* t634 = array(1); spread(t634, p_7140); Value{t634}; }); invoke(t635, NM(187), SITE(535), nullptr, uint32_t(0)); }))); Value{t633}; });
}
// path 8330
Value w97(const Call& c) { (void)c;   const Value c2_7365 = c.fn->held_()[0]; const Value X_7376 = c.fn->held_()[1]; const Value Y_7377 = c.fn->held_()[2]; const Value x_7372 = c.fn->held_()[3]; Box* ox_7382 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double m3_7370 = num(c.fn->held_()[5]); const Value dir_7371 = c.fn->held_()[6]; const double y_7373 = num(c.fn->held_()[7]);  Value l_7389 = c[0]; 
(void)({ const Value t914 = c2_7365; invoke(t914, NM(141), SITE(653), nullptr, uint32_t(0)); });
{ double i_7390 = 0.0;
for (; ({ double t916 = i_7390; less(Value(t916), lengthOf(l_7389, SITE(654)), 0); }); (i_7390 = (i_7390 + 1.0))) {
(void)({ const Value t917 = c2_7365; const Value t918 = element(t917, (truthy(i_7390) ? TX(89) : TX(90))); ({ const Value t919[] = {f93(element(element(l_7389, i_7390), 0.0), x_7372, ox_7382, m3_7370, dir_7371), Value(f94(element(element(l_7389, i_7390), 1.0), y_7373, m3_7370))}; call(t918, t917, t919, uint32_t(2)); }); });
} }
(void)({ const Value t920 = c2_7365; invoke(t920, NM(146), SITE(655), nullptr, uint32_t(0)); });
return undefined;
}
// plain11 17028
Value f280(Value x2_9029, double m3_8939, Value X_8937, Value E2_8945, Value H6_8943, Value G15_8944) { Globals& G = *now_; 
double a2_9030 = 0.0; double b_9031 = m3_8939;
while ((({ double t4526 = b_9031; (t4526 - a2_9030); }) > 1.0)) {
{
double q2_9037 = double(i32(({ double t4527 = a2_9030; (t4527 + b_9031); })) >> (u32(1.0) & 31));
if (less(element(X_8937, q2_9037), x2_9029, 2)) {
(void)(a2_9030 = q2_9037);
} else {
(void)(b_9031 = q2_9037);
}
}
}
double i_9032 = (truthy(({ const Value t4531 = element(E2_8945, a2_9030); !truthy(t4531) ? t4531 : Value(less(x2_9029, ({ Value t4530 = element(X_8937, a2_9030); add(t4530, element(E2_8945, a2_9030)); }), 0)); })) ? a2_9030 : (truthy(({ const Value t4529 = element(E2_8945, b_9031); !truthy(t4529) ? t4529 : Value(less(x2_9029, Value(({ Value t4528 = element(X_8937, b_9031); (num(t4528) - num(element(E2_8945, b_9031))); })), 1)); })) ? b_9031 : (-1.0)));
if ((i_9032 < 0.0)) {
return listed({({ Value t4533 = element(H6_8943, a2_9030); add(t4533, Value(({ Value t4532 = element(G15_8944, a2_9030); (num(t4532) * (num(x2_9029) - num(element(X_8937, a2_9030)))); }))); }), element(G15_8944, a2_9030), Value(0.0)});
}
Value e_9033 = element(E2_8945, i_9032); Value t_9034 = ({ const Value t4534[] = {Value(({ Value t4535 = add(Value((num(x2_9029) - num(element(X_8937, i_9032)))), e_9033); (num(t4535) / (2.0 * num(e_9033))); }))}; call(G.clamp_25, undefined, t4534, uint32_t(1)); }); Value g0_9035 = element(G15_8944, (i_9032 - 1.0)); double dg_9036 = (num(element(G15_8944, i_9032)) - num(g0_9035));
return listed({Value(({ double t4540 = ({ double t4537 = ({ Value t4536 = element(H6_8943, i_9032); (num(t4536) - (num(g0_9035) * num(e_9033))); }); (t4537 + (((num(g0_9035) * 2.0) * num(e_9033)) * num(t_9034))); }); (t4540 + ({ double t4539 = ((dg_9036 * 2.0) * num(e_9033)); (t4539 * num(({ const Value t4538[] = {t_9034}; call(G.area2_538, undefined, t4538, uint32_t(1)); }))); })); })), add(g0_9035, Value((dg_9036 * num(({ const Value t4541[] = {t_9034}; call(G.S_27, undefined, t4541, uint32_t(1)); }))))), Value(({ double t4543 = ({ double t4542 = ((dg_9036 * 6.0) * num(t_9034)); (t4542 * (1.0 - num(t_9034))); }); (t4543 / (2.0 * num(e_9033))); }))});
}
// classOf2 17323
Value f372(Value c2_9343, Box* REG_8854, Box* seed2_8851) { Globals& G = *now_; 
Value R3_9344 = element(REG_8854->v, get(c2_9343, NM(68), SITE(3109)));
return (truthy(get(R3_9344, NM(393), SITE(3114))) ? TX(167) : ({ const Value t4878 = ({ const Value t4877[] = {seed2_8851->v, add(Value(100.0), get(c2_9343, NM(92), SITE(3110))), get(c2_9343, NM(333), SITE(3111))}; call(G.dice2_542, undefined, t4877, uint32_t(3)); }); ({ const Value t4879[] = {get(R3_9344, NM(391), SITE(3112))}; invoke(t4878, NM(274), SITE(3113), t4879, uint32_t(1)); }); }));
}
// peak 21889
Value f471(Value sd_10015, Value n3_10016, Value i_10017, Value R3_10018, Value dx_10019) { Globals& G = *now_; 
double X_10021 = (Jround((({ Value t6322 = ({ Value t6321 = add(i_10017, Value(0.22)); add(t6321, Value((0.56 * num(f472(0.0, sd_10015, n3_10016, i_10017))))); }); (num(t6322) * num(get(R3_10018, NM(275), SITE(4292)))); }) / num(dx_10019))) * num(dx_10019)); Value kind3_10022 = ((!truthy(get(R3_10018, NM(40), SITE(4295))) && less(f472(6.0, sd_10015, n3_10016, i_10017), Value(0.07), 0)) ? TX(308) : ((!truthy(get(R3_10018, NM(40), SITE(4294))) && less(f472(6.0, sd_10015, n3_10016, i_10017), Value(0.17), 0)) ? TX(309) : (truthy(({ const Value t6323 = get(R3_10018, NM(40), SITE(4293)); !truthy(t6323) ? t6323 : Value(less(f472(6.0, sd_10015, n3_10016, i_10017), Value(0.5), 0)); })) ? TX(158) : TX(26))));
return made(SHAPE(77), {Value(X_10021), ({ Value t6325 = ({ const Value t6324[] = {get(R3_10018, NM(429), SITE(4296)), get(R3_10018, NM(407), SITE(4297)), Value(Jpow(num(f472(1.0, sd_10015, n3_10016, i_10017)), 1.15))}; call(G.mix_26, undefined, t6324, uint32_t(3)); }); add(t6325, Value((equal(kind3_10022, TX(309)) ? 260.0 : 0.0))); }), Value(({ double t6328 = ({ Value t6327 = get(R3_10018, NM(275), SITE(4298)); (num(t6327) * num(({ const Value t6326[] = {Value(0.62), Value(1.02), f472(2.0, sd_10015, n3_10016, i_10017)}; call(G.mix_26, undefined, t6326, uint32_t(3)); }))); }); (t6328 * (equal(kind3_10022, TX(309)) ? 0.8 : 1.0)); })), Value(({ double t6331 = ({ Value t6330 = get(R3_10018, NM(275), SITE(4299)); (num(t6330) * num(({ const Value t6329[] = {Value(0.62), Value(1.02), f472(3.0, sd_10015, n3_10016, i_10017)}; call(G.mix_26, undefined, t6329, uint32_t(3)); }))); }); (t6331 * (equal(kind3_10022, TX(309)) ? 0.72 : 1.0)); })), (equal(kind3_10022, TX(309)) ? Value(0.72) : (truthy(get(R3_10018, NM(40), SITE(4300))) ? Value(1.5) : ({ const Value t6332[] = {Value(0.82), Value(1.05), f472(4.0, sd_10015, n3_10016, i_10017)}; call(G.mix_26, undefined, t6332, uint32_t(3)); }))), kind3_10022, i_10017, f472(5.0, sd_10015, n3_10016, i_10017)});
}
// foot7 22458
Value f488(Value b_10294, double run9_10292) { Globals& G = *now_; 
Value S38_10295 = ({ const Value t6975[] = {b_10294}; call(G.sin2_709, undefined, t6975, uint32_t(1)); }); Value C5_10296 = ({ const Value t6976[] = {Value(0.0), ({ const Value t6977[] = {b_10294}; call(G.cos2_710, undefined, t6977, uint32_t(1)); })}; call(G.max2_712, undefined, t6976, uint32_t(2)); });
return listed({Value((num(S38_10295) * (truthy(run9_10292) ? 0.5 : 0.33))), Value((num(C5_10296) * (truthy(run9_10292) ? 0.3 : 0.09)))});
}
// nozzle 23001
Value w547(const Call& c) { (void)c;   const Value x_10400 = c.fn->held_()[0]; const Value y_10401 = c.fn->held_()[1]; const Value tint4_10392 = c.fn->held_()[2]; const Value line8_10393 = c.fn->held_()[3]; const Value c2_10389 = c.fn->held_()[4]; const Value w_10390 = c.fn->held_()[5];   
(void)({ Value t7492 = listed({listed({Value((num(x_10400) - 0.04)), Value((num(y_10401) - 0.06))}), listed({x_10400, add(y_10401, Value(0.02))}), listed({add(x_10400, Value(0.12)), Value((num(y_10401) - 0.02))})}); f516(t7492, 0.05, ({ const Value t7491[] = {TX(65)}; call(tint4_10392, undefined, t7491, uint32_t(1)); }), line8_10393, c2_10389, w_10390); });
return undefined;
}
// box 23180
Value w598(const Call& c) { (void)c;   const Value S37_10397 = c.fn->held_()[0]; const Value y_10401 = c.fn->held_()[1]; const Value tint4_10392 = c.fn->held_()[2]; const Value o_10398 = c.fn->held_()[3]; const Value area5_10395 = c.fn->held_()[4];   
return ({ Value t7711 = add(element(S37_10397, 0.0), Value(0.12)); double t7712 = (num(y_10401) - 0.06); f515(t7711, Value(t7712), 0.42, 0.34, ({ const Value t7709[] = {({ const Value t7710 = get(o_10398, NM(131), SITE(5075)); truthy(t7710) ? t7710 : TX(418); })}; call(tint4_10392, undefined, t7709, uint32_t(1)); }), undefined, area5_10395); });
}
// on 25167
Value w664(const Call& c) { (void)c;   Box* c2_11013 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x2_11031 = c[0]; 
(void)(c2_11013->v = x2_11031);
return undefined;
}
// person 26221
Value f697(Value c2_11342, Value x_11343, Value y_11344, Value m3_11345, Value o_11346) { Globals& G = *now_; if (missing(o_11346)) o_11346 = Value(object()); 
Value n3_11347 = ({ const Value t11275 = get(o_11346, NM(827), SITE(7223)); !t11275.none() ? t11275 : ({ const Value t11274[] = {o_11346}; call(G.own2_826, undefined, t11274, uint32_t(1)); }); }); bool going2_11348 = ({ Value t11276 = get(o_11346, NM(93), SITE(7224)); !equal(t11276, ({ 0.0; undefined; })); }); Value has8_11349 = (({ Value t11279 = get(o_11346, NM(10), SITE(7227)); isIn(t11279, G.HAS_825); }) ? ({ Value t11277 = G.HAS_825; element(t11277, get(o_11346, NM(10), SITE(7225))); }) : ({ const Value t11278 = get(o_11346, NM(10), SITE(7226)); truthy(t11278) ? t11278 : ({ 0.0; undefined; }); })); Value q2_11350 = ({ Obj* t11280 = object(4); copyInto(t11280, o_11346); t11280->put(NM(10), has8_11349); t11280->put(NM(129), ((equal(get(o_11346, NM(10), SITE(7229)), TX(62)) || equal(get(o_11346, NM(10), SITE(7230)), TX(610))) ? ({ const Value t11281 = get(o_11346, NM(129), SITE(7228)); truthy(t11281) ? t11281 : TX(609); }) : ({ 0.0; undefined; }))); t11280->put(NM(105), ({ Value t11283 = ({ const Value t11282 = get(o_11346, NM(105), SITE(7231)); truthy(t11282) ? t11282 : Value(0.0); }); add(t11283, Value((num(n3_11347) * 0.37))); })); Value{t11280}; });
if ((equal(get(o_11346, NM(95), SITE(7232)), TX(52)) || going2_11348)) {
(void)({ const Value t11284 = TX(51); set(q2_11350, NM(95), t11284, SITE(7233)); t11284; });
} else {
if ((!truthy(get(o_11346, NM(95), SITE(7234))) || equal(get(o_11346, NM(95), SITE(7235)), TX(51)))) {
(void)({ const Value t11287 = (equal(get(o_11346, NM(10), SITE(7241)), TX(615)) ? TX(611) : (equal(get(o_11346, NM(10), SITE(7240)), TX(614)) ? TX(612) : (equal(get(o_11346, NM(10), SITE(7239)), TX(309)) ? TX(613) : (truthy(({ const Value t11286 = get(o_11346, NM(10), SITE(7237)); truthy(t11286) ? t11286 : get(o_11346, NM(130), SITE(7238)); })) ? TX(51) : ({ Value t11285 = G.IDLE_824; element(t11285, Jmod(num(n3_11347), num(lengthOf(G.IDLE_824, SITE(7236))))); }))))); set(q2_11350, NM(95), t11287, SITE(7242)); t11287; });
} else {
if ((equal(get(o_11346, NM(95), SITE(7243)), TX(616)) && equal(get(o_11346, NM(10), SITE(7244)), TX(617)))) {
(void)({ const Value t11288 = TX(618); set(q2_11350, NM(95), t11288, SITE(7245)); t11288; });
}
}
}
if (truthy(get(o_11346, NM(828), SITE(7246)))) {
(void)({ const Value t11290 = ({ const Value t11289 = listed({Value(0.08), Value(0.37)}); set(q2_11350, NM(624), t11289, SITE(7247)); t11289; }); set(q2_11350, NM(623), t11290, SITE(7248)); t11290; });
} else {
if (truthy(get(o_11346, NM(130), SITE(7249)))) {
(void)({ const Value t11291 = listed({Value(0.2), Value((-0.15))}); set(q2_11350, NM(623), t11291, SITE(7250)); t11291; });
} else {
if (truthy(get(o_11346, NM(184), SITE(7251)))) {
(void)({ const Value t11292 = listed({Value(0.48), Value((-0.12))}); set(q2_11350, NM(623), t11292, SITE(7252)); t11292; });
} else {
if (equal(get(o_11346, NM(10), SITE(7253)), TX(619))) {
(void)({ const Value t11293 = listed({Value(0.28), Value(0.2)}); set(q2_11350, NM(623), t11293, SITE(7254)); t11293; });
} else {
if ((equal(get(o_11346, NM(10), SITE(7255)), TX(309)) && going2_11348)) {
(void)({ const Value t11294 = listed({Value(0.3), Value(0.14)}); set(q2_11350, NM(623), t11294, SITE(7256)); t11294; });
}
}
}
}
}
(void)f486(c2_11342, x_11343, y_11344, m3_11345, q2_11350);
return undefined;
}
Value w697(const Call& c) { (void)c;  return Value(f697(c[0], c[1], c[2], c[3], c[4])); }
// roll4 29176
static Sleeper g939(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_12420 = c.fn->held_()[0]; const double d_12422 = num(c.fn->held_()[1]); const Value S37_12418 = c.fn->held_()[2]; const Value b_12421 = c.fn->held_()[3]; Value x_12426 = c[0]; Value t14610 = c[1]; if (t14610.undef()) t14610 = Value(3.0); Value v_12427 = t14610; 
while ((((num(x_12426) - num(get(a2_12420, NM(0), SITE(9297)))) * d_12422) > 0.0)) {
{
Value dt_12428 = (co_await Rest{undefined});
if (truthy(({ const Value t14611 = get(S37_12418, NM(854), SITE(9298)); ({ const Value t14612[] = {add(get(a2_12420, NM(0), SITE(9299)), Value((d_12422 * 1.1))), get(a2_12420, NM(88), SITE(9300)), get(a2_12420, NM(0), SITE(9301)), get(a2_12420, NM(88), SITE(9302))}; invoke(t14611, NM(923), SITE(9303), t14612, uint32_t(4)); }); }))) {
continue;
}
(void)({ const Value t14613 = a2_12420; const Value t14615 = get(t14613, NM(0), SITE(9304)); const Value t14616 = add(t14615, Value(((d_12422 * num(v_12427)) * num(dt_12428)))); set(t14613, NM(0), t14616, SITE(9305)); t14616; });
(void)({ const Value t14617 = get(a2_12420, NM(0), SITE(9306)); set(b_12421, NM(0), t14617, SITE(9307)); t14617; });
}
}
co_return undefined;
}
Value w939(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g939(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29340
Value w964(const Call& c) { (void)c;   const Value S37_12473 = c.fn->held_()[0];  Value i_12478 = c[0]; 
return ({ const Value t14946 = S37_12473; ({ const Value t14947[] = {TX(919), add(get(S37_12473, NM(0), SITE(9543)), Value(0.9)), Value(({ Value t14948 = get(S37_12473, NM(88), SITE(9544)); (num(t14948) - (0.02 * num(i_12478))); })), made(SHAPE(199), {Value((num(i_12478) * 0.36)), TX(1024)})}; invoke(t14946, NM(909), SITE(9545), t14947, uint32_t(4)); }); });
}
// function 29651
static Sleeper g1022(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12588 = c[0]; 
Value a2_12589 = ({ const Value t15597 = S37_12588; ({ const Value t15598[] = {TX(709), TX(35)}; invoke(t15597, NM(902), SITE(9994), t15598, uint32_t(2)); }); }); Value b_12590 = ({ const Value t15599 = S37_12588; ({ const Value t15600[] = {TX(903), TX(32)}; invoke(t15599, NM(902), SITE(9995), t15600, uint32_t(2)); }); }); Value t_12591 = ({ const Value t15601 = S37_12588; ({ const Value t15602[] = {TX(1035), add(get(S37_12588, NM(0), SITE(9996)), Value(0.5)), add(get(S37_12588, NM(88), SITE(9997)), Value(0.03)), made(SHAPE(183), {TX(372)})}; invoke(t15601, NM(909), SITE(9998), t15602, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t15603 = S37_12588; ({ const Value t15604[] = {({ const Value t15605 = a2_12589; ({ const Value t15606[] = {Value((num(get(S37_12588, NM(0), SITE(9999))) - 0.1)), get(S37_12588, NM(88), SITE(10000))}; invoke(t15605, NM(900), SITE(10001), t15606, uint32_t(2)); }); }), ({ const Value t15607 = b_12590; ({ const Value t15608[] = {add(get(S37_12588, NM(0), SITE(10002)), Value(0.5)), get(S37_12588, NM(88), SITE(10003))}; invoke(t15607, NM(900), SITE(10004), t15608, uint32_t(2)); }); })}; invoke(t15603, NM(240), SITE(10005), t15604, uint32_t(2)); }); })});
(void)({ const double t15609 = (-1.0); set(b_12590, NM(96), Value(t15609), SITE(10006)); t15609; });
(void)({ const Value t15611 = ({ const Value t15610 = TX(857); set(b_12590, NM(95), t15610, SITE(10007)); t15610; }); set(b_12590, NM(438), t15611, SITE(10008)); t15611; });
(void)({ const double t15612 = 1.0; set(a2_12589, NM(96), Value(t15612), SITE(10009)); t15612; });
{ double i_12592 = 0.0;
for (; (i_12592 < 4.0); (i_12592 = (i_12592 + 1.0))) {
{
(void)(co_await Each{({ const Value t15614 = S37_12588; ({ const Value t15615[] = {({ const Value t15616 = a2_12589; ({ const Value t15617[] = {TX(780), Value(5.0), made(SHAPE(98), {TX(772)})}; invoke(t15616, NM(904), SITE(10010), t15617, uint32_t(3)); }); }), ({ const Value t15618 = b_12590; ({ const Value t15619[] = {({ const Value t15620 = S37_12588; ({ const Value t15621[] = {TX(857), TX(1001)}; invoke(t15620, NM(901), SITE(10011), t15621, uint32_t(2)); }); }), Value(5.0), made(SHAPE(98), {TX(684)})}; invoke(t15618, NM(904), SITE(10012), t15619, uint32_t(3)); }); })}; invoke(t15614, NM(240), SITE(10013), t15615, uint32_t(2)); }); })});
}
} }
(void)({ const double t15622 = 0.0; set(b_12590, NM(438), Value(t15622), SITE(10014)); t15622; });
(void)({ const Value t15623 = S37_12588; ({ const Value t15624[] = {TX(942), Value((-24.0)), b_12590}; invoke(t15623, NM(884), SITE(10015), t15624, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15625 = S37_12588; ({ const Value t15626[] = {({ const Value t15627 = a2_12589; ({ const Value t15628[] = {TX(807), Value(2.0)}; invoke(t15627, NM(904), SITE(10016), t15628, uint32_t(2)); }); }), ({ const Value t15629 = b_12590; ({ const Value t15630[] = {TX(173), Value(1.0)}; invoke(t15629, NM(904), SITE(10017), t15630, uint32_t(2)); }); })}; invoke(t15625, NM(240), SITE(10018), t15626, uint32_t(2)); }); })});
(void)({ const bool t15631 = true; set(t_12591, NM(910), Value(t15631), SITE(10019)); t15631; });
(void)(co_await Each{({ const Value t15632 = S37_12588; ({ const Value t15633[] = {({ const Value t15634 = a2_12589; ({ const Value t15635[] = {Value((-1.0))}; invoke(t15634, NM(906), SITE(10020), t15635, uint32_t(1)); }); }), ({ const Value t15636 = b_12590; ({ const Value t15637[] = {Value(1.0)}; invoke(t15636, NM(906), SITE(10021), t15637, uint32_t(1)); }); })}; invoke(t15632, NM(240), SITE(10022), t15633, uint32_t(2)); }); })});
co_return undefined;
}
Value w1022(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1022(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29912
Value w1058(const Call& c) { (void)c;     Value a2_12676 = c[0]; 
return Value(({ const Value t16228 = a2_12676; const Value t16230 = get(t16228, NM(0), SITE(10372)); const double t16231 = (num(t16230) - 1.6); set(t16228, NM(0), Value(t16231), SITE(10373)); t16231; }));
}
// function 30332
Value w1117(const Call& c) { (void)c;   const Value n3_12796 = c.fn->held_()[0]; const Value l_12797 = c.fn->held_()[1];  Value a2_12813 = c[0]; 
(void)({ const double t17267 = 0.0; set(a2_12813, NM(438), Value(t17267), SITE(11093)); t17267; });
(void)({ const Value t17268 = ((equal(n3_12796, Value(1.0)) || !equal(a2_12813, element(l_12797, 0.0))) ? TX(1133) : TX(1129)); set(a2_12813, NM(10), t17268, SITE(11094)); t17268; });
return undefined;
}
// function 30763
static Sleeper g1151(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_12894 = c.fn->held_()[0]; const Value S37_12882 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18042 = b_12894; ({ const Value t18043[] = {Value((num(element(get(S37_12882, NM(296), SITE(11640)), 0.0)) - 3.0)), get(b_12894, NM(88), SITE(11641)), made(SHAPE(175), {Value(4.0)})}; invoke(t18042, NM(900), SITE(11642), t18043, uint32_t(3)); }); })});
(void)({ const bool t18044 = true; set(b_12894, NM(910), Value(t18044), SITE(11643)); t18044; });
co_return undefined;
}
Value w1151(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1151(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30793
static Sleeper g1158(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12895 = c.fn->held_()[0]; const Value a2_12901 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18101 = S37_12895; ({ const Value t18102[] = {Value(6.0)}; invoke(t18101, NM(837), SITE(11687), t18102, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t18103 = a2_12901; ({ const Value t18104[] = {Value(1.0)}; invoke(t18103, NM(906), SITE(11688), t18104, uint32_t(1)); }); })});
co_return undefined;
}
Value w1158(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1158(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31055
static Sleeper g1191(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_12966 = c[0]; 
Value l_12967 = ({ const Value t18634[] = {S37_12966, TX(663), Value(3.0)}; call(G.group2_972, undefined, t18634, uint32_t(3)); }); Value f3_12968 = ({ const Value t18635 = S37_12966; ({ const Value t18636[] = {TX(242), get(S37_12966, NM(0), SITE(12068)), get(S37_12966, NM(88), SITE(12069))}; invoke(t18635, NM(909), SITE(12070), t18636, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18637 = S37_12966; ({ Arr* t18638 = array(1); spread(t18638, ({ const Value t18639 = l_12967; ({ const Value t18640[] = {Value(function(w1192, "", 2, {S37_12966}, 2))}; invoke(t18639, NM(41), SITE(12071), t18640, uint32_t(1)); }); })); const Value t18638r = invoke(t18637, NM(240), SITE(12072), t18638->a, uint32_t(t18638->n)); keep(t18638); t18638r; }); })});
(void)(co_await Each{({ const Value t18641 = S37_12966; ({ Arr* t18642 = array(1); spread(t18642, ({ const Value t18643 = l_12967; ({ const Value t18644[] = {Value(function(w1193, "", 1, {}, 2))}; invoke(t18643, NM(41), SITE(12073), t18644, uint32_t(1)); }); })); const Value t18642r = invoke(t18641, NM(240), SITE(12074), t18642->a, uint32_t(t18642->n)); keep(t18642); t18642r; }); })});
double t_12969 = 0.0;
(void)({ const Value t18645 = S37_12966; ({ const Value t18646[] = {TX(1121), Value((-12.0)), f3_12968}; invoke(t18645, NM(884), SITE(12075), t18646, uint32_t(3)); }); });
while ((t_12969 < 1.0)) {
{
(void)(t_12969 = ({ double t18647 = t_12969; (t18647 + (num((co_await Rest{undefined})) / 6.0)); }));
(void)({ const double t18649 = ({ double t18648 = (11.0 * t_12969); (t18648 * t_12969); }); set(f3_12968, NM(616), Value(t18649), SITE(12076)); t18649; });
(void)({ const Value t18650 = l_12967; ({ const Value t18651[] = {Value(function(w1194, "", 1, {}, 2))}; invoke(t18650, NM(12), SITE(12077), t18651, uint32_t(1)); }); });
}
}
(void)({ const bool t18652 = true; set(f3_12968, NM(910), Value(t18652), SITE(12078)); t18652; });
(void)(co_await Each{({ const Value t18653 = S37_12966; ({ const Value t18654[] = {({ const Value t18655 = element(l_12967, 0.0); ({ const Value t18656[] = {TX(917), Value(2.0)}; invoke(t18655, NM(904), SITE(12079), t18656, uint32_t(2)); }); }), ({ const Value t18657 = element(l_12967, 1.0); ({ const Value t18658[] = {TX(783), Value(2.0)}; invoke(t18657, NM(904), SITE(12080), t18658, uint32_t(2)); }); }), ({ const Value t18659 = element(l_12967, 2.0); ({ const Value t18660[] = {TX(722), Value(2.0)}; invoke(t18659, NM(904), SITE(12081), t18660, uint32_t(2)); }); })}; invoke(t18653, NM(240), SITE(12082), t18654, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18661 = S37_12966; ({ Arr* t18662 = array(1); spread(t18662, ({ const Value t18663 = l_12967; ({ const Value t18664[] = {Value(function(w1195, "", 1, {}, 2))}; invoke(t18663, NM(41), SITE(12083), t18664, uint32_t(1)); }); })); const Value t18662r = invoke(t18661, NM(240), SITE(12084), t18662->a, uint32_t(t18662->n)); keep(t18662); t18662r; }); })});
co_return undefined;
}
Value w1191(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1191(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31432
Value w1238(const Call& c) { (void)c;     Value a2_13094 = c[0]; 
return ({ const Value t19363 = a2_13094; ({ const Value t19364[] = {Value((-1.0)), made(SHAPE(185), {Value(true)})}; invoke(t19363, NM(906), SITE(12493), t19364, uint32_t(2)); }); });
}
// function 31513
Value w1247(const Call& c) { (void)c;   const Value b_13116 = c.fn->held_()[0];  Value a2_13122 = c[0]; Value i_13123 = c[1]; 
(void)({ Value t19557 = element(b_13116, i_13123); ({ const Value t19556 = ({ Value t19555 = get(a2_13122, NM(0), SITE(12619)); add(t19555, Value((num(get(a2_13122, NM(96), SITE(12620))) * 0.5))); }); set(t19557, NM(0), t19556, SITE(12621)); t19556; }); });
(void)({ Value t19559 = element(b_13116, i_13123); ({ const Value t19558 = get(a2_13122, NM(96), SITE(12622)); set(t19559, NM(96), t19558, SITE(12623)); t19558; }); });
return undefined;
}
// function 31728
static Sleeper g1268(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13185 = c[0]; 
Value T4_13186 = ({ const Value t19985 = get(S37_13185, NM(854), SITE(12923)); ({ const Value t19986[] = {S37_13185, get(S37_13185, NM(0), SITE(12924))}; invoke(t19985, NM(940), SITE(12925), t19986, uint32_t(2)); }); });
if (!truthy(T4_13186)) {
co_return undefined;
}
double z_13187 = (G.TZ_944 - 0.05); Value o_13188 = ({ const Value t19987 = S37_13185; ({ const Value t19988[] = {({ const Value t19989 = S37_13185; ({ const Value t19990[] = {TX(16), TX(663), TX(712)}; invoke(t19989, NM(901), SITE(12926), t19990, uint32_t(3)); }); }), TX(35)}; invoke(t19987, NM(902), SITE(12927), t19988, uint32_t(2)); }); }); Value g_13189 = ({ const Value t19991 = S37_13185; ({ const Value t19992[] = {TX(687), null, made(SHAPE(200), {add(get(o_13188, NM(0), SITE(12928)), Value(2.4)), Value(z_13187), Value(1.0)})}; invoke(t19991, NM(903), SITE(12929), t19992, uint32_t(3)); }); });
(void)({ const Value t19993 = S37_13185; ({ const Value t19994[] = {TX(687), Value((-18.0)), g_13189}; invoke(t19993, NM(884), SITE(12930), t19994, uint32_t(3)); }); });
(void)({ const Value t19995 = S37_13185; ({ const Value t19996[] = {({ const Value t19997 = o_13188; ({ const Value t19998[] = {Value((num(get(T4_13186, NM(0), SITE(12931))) - 3.4)), Value(z_13187), made(SHAPE(175), {Value(0.75)})}; invoke(t19997, NM(900), SITE(12932), t19998, uint32_t(3)); }); })}; invoke(t19995, NM(291), SITE(12933), t19996, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19999 = g_13189; ({ const Value t20000[] = {Value((num(get(T4_13186, NM(0), SITE(12934))) - 1.75)), Value(z_13187), made(SHAPE(175), {Value(0.95)})}; invoke(t19999, NM(900), SITE(12935), t20000, uint32_t(3)); }); })});
(void)({ const double t20001 = 1.0; set(g_13189, NM(70), Value(t20001), SITE(12936)); t20001; });
(void)(co_await Each{({ const Value t20002 = S37_13185; ({ const Value t20003[] = {Value(1.6)}; invoke(t20002, NM(837), SITE(12937), t20003, uint32_t(1)); }); })});
(void)({ const Value t20004 = ({ 0.0; undefined; }); set(g_13189, NM(70), t20004, SITE(12938)); t20004; });
(void)(co_await Each{({ const Value t20005[] = {S37_13185, g_13189, Value((num(get(T4_13186, NM(0), SITE(12939))) - 0.3)), Value(0.79), Value(0.3)}; call(G.hop_5724, undefined, t20005, uint32_t(5)); })});
(void)(co_await Each{({ const Value t20006 = S37_13185; ({ const Value t20007[] = {Value(1.2)}; invoke(t20006, NM(837), SITE(12940), t20007, uint32_t(1)); }); })});
(void)({ const double t20008 = 1.0; set(g_13189, NM(70), Value(t20008), SITE(12941)); t20008; });
(void)({ const Value t20009 = S37_13185; ({ const Value t20010[] = {TX(687), Value((-14.0)), g_13189}; invoke(t20009, NM(884), SITE(12942), t20010, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20011 = S37_13185; ({ const Value t20012[] = {({ const Value t20013 = S37_13185; ({ const Value t20014[] = {Value(2.5), Value(4.0)}; invoke(t20013, NM(97), SITE(12943), t20014, uint32_t(2)); }); })}; invoke(t20011, NM(837), SITE(12944), t20012, uint32_t(1)); }); })});
(void)({ const Value t20015 = ({ 0.0; undefined; }); set(g_13189, NM(70), t20015, SITE(12945)); t20015; });
Value b_13190 = ({ const Value t20016 = S37_13185; ({ const Value t20017[] = {TX(675), TX(32)}; invoke(t20016, NM(902), SITE(12946), t20017, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20018 = b_13190; ({ const Value t20019[] = {add(get(T4_13186, NM(0), SITE(12947)), Value(2.7)), Value(z_13187)}; invoke(t20018, NM(900), SITE(12948), t20019, uint32_t(2)); }); })});
(void)({ const double t20020 = (-1.0); set(b_13190, NM(96), Value(t20020), SITE(12949)); t20020; });
(void)(co_await Each{({ const Value t20021 = S37_13185; ({ const Value t20022[] = {({ const Value t20023 = b_13190; ({ const Value t20024[] = {TX(611), ({ const Value t20025 = S37_13185; ({ const Value t20026[] = {Value(4.0), Value(7.0)}; invoke(t20025, NM(97), SITE(12950), t20026, uint32_t(2)); }); }), made(SHAPE(98), {TX(49)})}; invoke(t20023, NM(904), SITE(12951), t20024, uint32_t(3)); }); }), ({ const Value t20027 = Value(function(w1269, "", 0, {S37_13185, g_13189}, 0)); call(t20027, undefined, nullptr, uint32_t(0)); })}; invoke(t20021, NM(240), SITE(12952), t20022, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20028 = o_13188; ({ const Value t20029[] = {TX(726), Value(1.6), made(SHAPE(177), {Value(1.0)})}; invoke(t20028, NM(904), SITE(12953), t20029, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20030 = S37_13185; ({ const Value t20031[] = {({ const Value t20032 = S37_13185; ({ const Value t20033[] = {Value(2.0), Value(5.0)}; invoke(t20032, NM(97), SITE(12954), t20033, uint32_t(2)); }); })}; invoke(t20030, NM(837), SITE(12955), t20031, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t20034 = o_13188; ({ const Value t20035[] = {TX(950), Value(1.6), made(SHAPE(177), {Value(1.0)})}; invoke(t20034, NM(904), SITE(12956), t20035, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20036 = o_13188; ({ const Value t20037[] = {TX(783), Value(1.5)}; invoke(t20036, NM(904), SITE(12957), t20037, uint32_t(2)); }); })});
(void)({ const double t20038 = (-1.0); set(g_13189, NM(96), Value(t20038), SITE(12958)); t20038; });
(void)(co_await Each{({ const Value t20039 = S37_13185; ({ const Value t20040[] = {Value(0.6)}; invoke(t20039, NM(837), SITE(12959), t20040, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t20041[] = {S37_13185, g_13189, Value((num(get(T4_13186, NM(0), SITE(12960))) - 1.85)), Value(0.0), Value(0.22)}; call(G.hop_5724, undefined, t20041, uint32_t(5)); })});
(void)(co_await Each{({ const Value t20042 = S37_13185; ({ const Value t20043[] = {Value(0.5)}; invoke(t20042, NM(837), SITE(12961), t20043, uint32_t(1)); }); })});
(void)({ const Value t20044 = S37_13185; ({ const Value t20045[] = {({ const Value t20046 = b_13190; ({ const Value t20047[] = {Value(1.0)}; invoke(t20046, NM(906), SITE(12962), t20047, uint32_t(1)); }); })}; invoke(t20044, NM(291), SITE(12963), t20045, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20048 = S37_13185; ({ const Value t20049[] = {({ const Value t20050 = o_13188; ({ const Value t20051[] = {Value((-1.0)), made(SHAPE(175), {Value(0.9)})}; invoke(t20050, NM(906), SITE(12964), t20051, uint32_t(2)); }); }), ({ const Value t20052 = Value(function(w1270, "", 0, {S37_13185, g_13189}, 0)); call(t20052, undefined, nullptr, uint32_t(0)); })}; invoke(t20048, NM(240), SITE(12965), t20049, uint32_t(2)); }); })});
co_return undefined;
}
Value w1268(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1268(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31857
static Sleeper g1284(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13245 = c[0]; 
Value a2_13246 = ({ const Value t20233 = S37_13245; ({ const Value t20234[] = {({ const Value t20235 = S37_13245; ({ const Value t20236[] = {TX(877), TX(663)}; invoke(t20235, NM(901), SITE(13068), t20236, uint32_t(2)); }); }), TX(35)}; invoke(t20233, NM(902), SITE(13069), t20234, uint32_t(2)); }); }); Value b_13247 = ({ const Value t20237 = S37_13245; ({ const Value t20238[] = {({ const Value t20239 = S37_13245; ({ const Value t20240[] = {TX(16), TX(662), TX(709)}; invoke(t20239, NM(901), SITE(13070), t20240, uint32_t(3)); }); }), TX(32)}; invoke(t20237, NM(902), SITE(13071), t20238, uint32_t(2)); }); }); Value p_13248 = ({ const Value t20241 = S37_13245; ({ const Value t20242[] = {({ const Value t20243 = S37_13245; ({ const Value t20244[] = {G.DOGS_982}; invoke(t20243, NM(901), SITE(13072), t20244, uint32_t(1)); }); }), a2_13246}; invoke(t20241, NM(903), SITE(13073), t20242, uint32_t(2)); }); }); Value q2_13249 = ({ const Value t20245 = S37_13245; ({ const Value t20246[] = {({ const Value t20247 = S37_13245; ({ const Value t20248[] = {G.DOGS_982}; invoke(t20247, NM(901), SITE(13074), t20248, uint32_t(1)); }); }), b_13247}; invoke(t20245, NM(903), SITE(13075), t20246, uint32_t(2)); }); });
(void)({ const Value t20250 = ({ const Value t20249 = ({ 0.0; undefined; }); set(b_13247, NM(10), t20249, SITE(13076)); t20249; }); set(a2_13246, NM(10), t20250, SITE(13077)); t20250; });
(void)(co_await Each{({ const Value t20251 = S37_13245; ({ const Value t20252[] = {({ const Value t20253 = a2_13246; ({ const Value t20254[] = {Value((num(get(S37_13245, NM(0), SITE(13078))) - 1.2)), get(S37_13245, NM(88), SITE(13079)), G.slow_981}; invoke(t20253, NM(900), SITE(13080), t20254, uint32_t(3)); }); }), ({ const Value t20255 = b_13247; ({ const Value t20256[] = {add(get(S37_13245, NM(0), SITE(13081)), Value(1.2)), get(S37_13245, NM(88), SITE(13082)), G.slow_981}; invoke(t20255, NM(900), SITE(13083), t20256, uint32_t(3)); }); })}; invoke(t20251, NM(240), SITE(13084), t20252, uint32_t(2)); }); })});
(void)({ const bool t20258 = ({ const bool t20257 = true; set(q2_13249, NM(905), Value(t20257), SITE(13085)); t20257; }); set(p_13248, NM(905), Value(t20258), SITE(13086)); t20258; });
(void)(co_await Each{({ const Value t20259 = S37_13245; ({ const Value t20260[] = {({ const Value t20261 = p_13248; ({ const Value t20262[] = {Value((num(get(S37_13245, NM(0), SITE(13087))) - 0.45)), Value((num(get(S37_13245, NM(88), SITE(13088))) - 0.1)), made(SHAPE(175), {Value(0.7)})}; invoke(t20261, NM(900), SITE(13089), t20262, uint32_t(3)); }); }), ({ const Value t20263 = q2_13249; ({ const Value t20264[] = {add(get(S37_13245, NM(0), SITE(13090)), Value(0.45)), Value((num(get(S37_13245, NM(88), SITE(13091))) - 0.1)), made(SHAPE(175), {Value(0.7)})}; invoke(t20263, NM(900), SITE(13092), t20264, uint32_t(3)); }); })}; invoke(t20259, NM(240), SITE(13093), t20260, uint32_t(2)); }); })});
(void)({ const double t20265 = 1.0; set(p_13248, NM(96), Value(t20265), SITE(13094)); t20265; });
(void)({ const double t20266 = (-1.0); set(q2_13249, NM(96), Value(t20266), SITE(13095)); t20266; });
(void)({ const double t20268 = ({ const double t20267 = 9.0; set(q2_13249, NM(733), Value(t20267), SITE(13096)); t20267; }); set(p_13248, NM(733), Value(t20268), SITE(13097)); t20268; });
(void)(co_await Each{({ const Value t20269[] = {S37_13245, a2_13246, b_13247, ({ const Value t20270 = S37_13245; ({ const Value t20271[] = {Value(9.0), Value(18.0)}; invoke(t20270, NM(97), SITE(13098), t20271, uint32_t(2)); }); })}; call(G.chat_5743, undefined, t20269, uint32_t(4)); })});
(void)({ const bool t20273 = ({ const bool t20272 = false; set(q2_13249, NM(905), Value(t20272), SITE(13099)); t20272; }); set(p_13248, NM(905), Value(t20273), SITE(13100)); t20273; });
(void)({ const double t20275 = ({ const double t20274 = 5.0; set(q2_13249, NM(733), Value(t20274), SITE(13101)); t20274; }); set(p_13248, NM(733), Value(t20275), SITE(13102)); t20275; });
(void)(co_await Each{({ const Value t20276 = S37_13245; ({ const Value t20277[] = {({ const Value t20278 = a2_13246; ({ const Value t20279[] = {Value(1.0), G.slow_981}; invoke(t20278, NM(906), SITE(13103), t20279, uint32_t(2)); }); }), ({ const Value t20280 = b_13247; ({ const Value t20281[] = {Value((-1.0)), G.slow_981}; invoke(t20280, NM(906), SITE(13104), t20281, uint32_t(2)); }); })}; invoke(t20276, NM(240), SITE(13105), t20277, uint32_t(2)); }); })});
co_return undefined;
}
Value w1284(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1284(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38007
Value w1483(const Call& c) { (void)c;   const double x02_14087 = num(c.fn->held_()[0]); const double s2_14086 = num(c.fn->held_()[1]); const Value high4_14088 = c.fn->held_()[2];  const Value t23897 = listOf(c[0]); Value x_14103 = element(t23897, 0.0); Value y_14104 = element(t23897, 1.0); 
return listed({Value(((num(x_14103) - x02_14087) * s2_14086)), Value(((num(high4_14088) - num(y_14104)) * s2_14086))});
}
// function 38229
Value w1497(const Call& c) { (void)c;     Value a2_14276 = c[0]; Value b_14277 = c[1]; 
return (({ double t24240 = ({ Value t24238 = element(b_14277, 1.0); (num(t24238) - num(element(b_14277, 0.0))); }); (t24240 > ({ Value t24239 = element(a2_14276, 1.0); (num(t24239) - num(element(a2_14276, 0.0))); })); }) ? b_14277 : a2_14276);
}
// meet2 41503
double f1541(Value P14_14685, Value Q_14686, Value U2_14687, Value V3_14688) { 
double ux_14689 = ({ Value t24944 = element(Q_14686, 0.0); (num(t24944) - num(element(P14_14685, 0.0))); }); double uy_14690 = ({ Value t24945 = element(Q_14686, 1.0); (num(t24945) - num(element(P14_14685, 1.0))); }); double vx_14691 = ({ Value t24946 = element(V3_14688, 0.0); (num(t24946) - num(element(U2_14687, 0.0))); }); double vy_14692 = ({ Value t24947 = element(V3_14688, 1.0); (num(t24947) - num(element(U2_14687, 1.0))); });
return (({ double t24950 = (({ Value t24948 = element(U2_14687, 0.0); (num(t24948) - num(element(P14_14685, 0.0))); }) * vy_14692); (t24950 - (({ Value t24949 = element(U2_14687, 1.0); (num(t24949) - num(element(P14_14685, 1.0))); }) * vx_14691)); }) / ((ux_14689 * vy_14692) - (uy_14690 * vx_14691)));
}
// function 49499
Value w1764(const Call& c) { (void)c;   const Value c2_16486 = c.fn->held_()[0];  Value p_16671 = c[0]; Value i_16672 = c[1]; 
return ({ const Value t29480 = c2_16486; const Value t29481 = element(t29480, (truthy(i_16672) ? TX(89) : TX(90))); ({ const Value t29482[] = {element(p_16671, 0.0), Value((({ Value t29483 = element(p_16671, 1.0); (num(t29483) - num(element(p_16671, 2.0))); }) - 1.0))}; call(t29481, t29480, t29482, uint32_t(2)); }); });
}
// hornOn 51888
Value f1920(Value w_17896, double dark4_17897) { Globals& G = *now_; if (missing(dark4_17897)) dark4_17897 = 0.0; 
Value l_17898 = ({ const Value t31489[] = {w_17896}; call(G.landOf_1579, undefined, t31489, uint32_t(1)); }); Value t_17899 = ({ const Value t31490 = get(get(l_17898, NM(560), SITE(20258)), NM(105), SITE(20259)); !t31490.none() ? t31490 : Value(0.0); });
(void)({ const Value t31491 = get(get(l_17898, NM(560), SITE(20260)), NM(1317), SITE(20261)); invoke(t31491, NM(766), SITE(20262), nullptr, uint32_t(0)); });
if (((num(t_17899) - num(({ const Value t31492 = get(l_17898, NM(1318), SITE(20263)); !t31492.none() ? t31492 : Value((-99.0)); }))) < 4.0)) {
return undefined;
}
(void)({ const Value t31493 = t_17899; set(l_17898, NM(1318), t31493, SITE(20264)); t31493; });
if ((dark4_17897 < 0.4)) {
(void)({ const Value t31494 = get(l_17898, NM(470), SITE(20265)); invoke(t31494, NM(1319), SITE(20266), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t31499 = ({ const Value t31496 = ({ const Value t31495 = get(l_17898, NM(1115), SITE(20267)); truthy(t31495) ? t31495 : Value(array()); }); ({ const Value t31497[] = {Value(function(w1921, "", 1, {l_17898}, 2))}; invoke(t31496, NM(8), SITE(20268), t31497, uint32_t(1)); }); }); !truthy(t31499) ? t31499 : Value(less(({ const Value t31498[] = {get(w_17896, NM(86), SITE(20269)), Value(990.0), Value(double(i32(num(t_17899)) | i32(0.0)))}; call(G.hash_29, undefined, t31498, uint32_t(3)); }), Value(0.7), 0)); }))) {
(void)({ const Value t31500 = get(l_17898, NM(1320), SITE(20270)); ({ const Value t31501[] = {made(SHAPE(340), {TX(503), Value(60.0), Value((num(({ const Value t31502[] = {Value(double(i32(num(t_17899)) | i32(0.0)))}; call(G.hash_29, undefined, t31502, uint32_t(1)); })) - 0.5))})}; invoke(t31500, NM(5), SITE(20271), t31501, uint32_t(1)); }); });
}
return undefined;
}
// function 53222
Value w1976(const Call& c) { (void)c;   Box* c2_17911 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t33940 = c2_17911->v; invoke(t33940, NM(143), SITE(21862), nullptr, uint32_t(0)); });
}
// dim22 54395
Value f2050(Value q2_19207, Box* L3_17968) { Globals& G = *now_; 
return ({ const Value t35770 = L3_17968->v; ({ const Value t35771[] = {({ const Value t35772[] = {q2_19207}; call(G.hex3_1467, undefined, t35772, uint32_t(1)); })}; invoke(t35770, NM(237), SITE(22949), t35771, uint32_t(1)); }); });
}
// flush2 54742
Value f2069(Box* l_19324, Box* c2_17911, Box* PX_17947, Box* PY_17948, Value world_17913, Value low9_19323, Value up6_19322, double m3_19318, Value z_19316, Box* L3_17968, Box* carX_17942, Box* s2_17934, Box* f3_17932, Box* dz_17924, Box* yh_17944, Box* H0_17941) { Globals& G = *now_; 
if (less(lengthOf(l_19324->v, SITE(23118)), Value(2.0), 1)) {
{
(void)({ const Value t36064 = c2_17911->v; invoke(t36064, NM(141), SITE(23119), nullptr, uint32_t(0)); });
for (Walk t36065(l_19324->v); t36065.next();) { const Value t36066 = listOf(t36065.now()); Value X_19334 = element(t36066, 0.0); Value h5_19335 = element(t36066, 1.0);
(void)({ const Value t36067 = c2_17911->v; ({ const Value t36068[] = {f2154(X_19334, f2063(X_19334, world_17913), carX_17942, s2_17934, f3_17932, dz_17924), Value(({ Value t36071 = add(({ const Value t36069 = world_17913; ({ const Value t36070[] = {X_19334}; invoke(t36069, NM(344), SITE(23120), t36070, uint32_t(1)); }); }), h5_19335); f2155(t36071, f2063(X_19334, world_17913), yh_17944, H0_17941, f3_17932, dz_17924); }))}; invoke(t36067, NM(147), SITE(23121), t36068, uint32_t(2)); }); });
}
{ double i_19336 = (num(lengthOf(l_19324->v, SITE(23122))) - 1.0);
for (; (i_19336 >= 0.0); (i_19336 = (i_19336 - 1.0))) {
(void)({ const Value t36073 = c2_17911->v; ({ const Value t36074[] = {({ Value t36077 = element(({ Value t36075 = l_19324->v; element(t36075, i_19336); }), 0.0); f2154(t36077, f2063(element(({ Value t36076 = l_19324->v; element(t36076, i_19336); }), 0.0), world_17913), carX_17942, s2_17934, f3_17932, dz_17924); }), Value(({ Value t36082 = ({ const Value t36078 = world_17913; ({ const Value t36079[] = {element(({ Value t36080 = l_19324->v; element(t36080, i_19336); }), 0.0)}; invoke(t36078, NM(344), SITE(23123), t36079, uint32_t(1)); }); }); f2155(t36082, f2063(element(({ Value t36081 = l_19324->v; element(t36081, i_19336); }), 0.0), world_17913), yh_17944, H0_17941, f3_17932, dz_17924); }))}; invoke(t36073, NM(147), SITE(23124), t36074, uint32_t(2)); }); });
} }
(void)({ const Value t36083 = c2_17911->v; invoke(t36083, NM(146), SITE(23125), nullptr, uint32_t(0)); });
(void)({ Value t36086 = c2_17911->v; ({ const Value t36085 = ({ const Value t36084[] = {low9_19323}; call(G.css_1468, undefined, t36084, uint32_t(1)); }); set(t36086, NM(49), t36085, SITE(23126)); t36085; }); });
(void)({ const Value t36087 = c2_17911->v; invoke(t36087, NM(143), SITE(23127), nullptr, uint32_t(0)); });
(void)({ const Value t36088 = c2_17911->v; invoke(t36088, NM(141), SITE(23128), nullptr, uint32_t(0)); });
for (Walk t36089(l_19324->v); t36089.next();) { const Value t36090 = listOf(t36089.now()); Value X_19337 = element(t36090, 0.0); Value h5_19338 = element(t36090, 1.0);
(void)({ const Value t36091 = c2_17911->v; ({ const Value t36092[] = {f2154(X_19337, f2063(X_19337, world_17913), carX_17942, s2_17934, f3_17932, dz_17924), Value(({ Value t36095 = add(({ const Value t36093 = world_17913; ({ const Value t36094[] = {X_19337}; invoke(t36093, NM(344), SITE(23129), t36094, uint32_t(1)); }); }), h5_19338); f2155(t36095, f2063(X_19337, world_17913), yh_17944, H0_17941, f3_17932, dz_17924); }))}; invoke(t36091, NM(147), SITE(23130), t36092, uint32_t(2)); }); });
}
(void)({ Value t36098 = c2_17911->v; ({ const Value t36097 = ({ const Value t36096[] = {up6_19322}; call(G.css_1468, undefined, t36096, uint32_t(1)); }); set(t36098, NM(140), t36097, SITE(23131)); t36097; }); });
(void)({ const double t36099 = Jmax(1.6, (0.16 * m3_19318)); set(c2_17911->v, NM(144), Value(t36099), SITE(23132)); t36099; });
(void)({ const Value t36100 = c2_17911->v; invoke(t36100, NM(145), SITE(23133), nullptr, uint32_t(0)); });
if (truthy(({ const Value t36101 = l_19324->v; ({ const Value t36102[] = {Value(function(w2070, "", 1, {}, 2))}; invoke(t36101, NM(8), SITE(23134), t36102, uint32_t(1)); }); }))) {
{
(void)({ const Value t36103 = c2_17911->v; invoke(t36103, NM(141), SITE(23135), nullptr, uint32_t(0)); });
for (Walk t36104(listed({Value(0.3), Value(0.55), Value(0.8)})); t36104.next();) { Value e_19340 = t36104.now();
{
bool pen7_19341 = false;
for (Walk t36105(l_19324->v); t36105.next();) { const Value t36106 = listOf(t36105.now()); Value X_19342 = element(t36106, 0.0); Value h5_19343 = element(t36106, 1.0);
{
if (less(h5_19343, Value(0.9), 0)) {
{
(void)(pen7_19341 = false);
continue;
}
}
Value x_19344 = f2154(X_19342, z_19316, carX_17942, s2_17934, f3_17932, dz_17924); double y_19345 = f2155(({ Value t36112 = ({ Value t36109 = ({ const Value t36107 = world_17913; ({ const Value t36108[] = {X_19342}; invoke(t36107, NM(344), SITE(23136), t36108, uint32_t(1)); }); }); add(t36109, Value((num(h5_19343) * num(e_19340)))); }); add(t36112, Value((0.05 * num(({ const Value t36110[] = {get(world_17913, NM(86), SITE(23137)), Value(834.0), Value(({ double t36111 = (num(X_19342) / 9.0); (t36111 + (num(e_19340) * 9.0)); }))}; call(G.noise_30, undefined, t36110, uint32_t(3)); }))))); }), z_19316, yh_17944, H0_17941, f3_17932, dz_17924);
if (pen7_19341) { (void)({ const Value t36113 = c2_17911->v; ({ const Value t36114[] = {x_19344, Value(y_19345)}; invoke(t36113, NM(147), SITE(23138), t36114, uint32_t(2)); }); });
 } else { (void)({ const Value t36115 = c2_17911->v; ({ const Value t36116[] = {x_19344, Value(y_19345)}; invoke(t36115, NM(148), SITE(23139), t36116, uint32_t(2)); }); });
 }
(void)(pen7_19341 = true);
}
}
}
}
(void)({ Value t36120 = c2_17911->v; ({ const Value t36119 = ({ const Value t36117[] = {({ const Value t36118[] = {low9_19323, get(L3_17968->v, NM(63), SITE(23140)), Value(0.35)}; call(G.mixc_1469, undefined, t36118, uint32_t(3)); }), Value(0.5)}; call(G.css_1468, undefined, t36117, uint32_t(2)); }); set(t36120, NM(140), t36119, SITE(23141)); t36119; }); });
(void)({ const double t36121 = 0.7; set(c2_17911->v, NM(144), Value(t36121), SITE(23142)); t36121; });
(void)({ const Value t36122 = c2_17911->v; invoke(t36122, NM(145), SITE(23143), nullptr, uint32_t(0)); });
}
}
}
}
(void)(l_19324->v = Value(array()));
return undefined;
}
// more7 55363
Value f2127(Value art2_19703, Box* c2_17911, Value o_19680, Box* PX_17947, Value z_19681, Box* PY_17948, Value H6_19682, double m3_19684, Box* L3_17968, Box* time_17926, Value ink_19689, Box* carX_17942, Box* s2_17934, Box* f3_17932, Box* dz_17924, Box* yh_17944, Box* H0_17941, double kin4_19685, Box* tone3_18008, Box* ground4_18001, Box* airy2_18006, Value st4_17914, Box* here3_17939) { 
return ({ Value t37168 = c2_17911->v; Value t37169 = f2154(get(o_19680, NM(64), SITE(23785)), z_19681, carX_17942, s2_17934, f3_17932, dz_17924); double t37170 = f2155(({ const Value t37164[] = {get(o_19680, NM(64), SITE(23786))}; call(H6_19682, undefined, t37164, uint32_t(1)); }), z_19681, yh_17944, H0_17941, f3_17932, dz_17924); double t37171 = std::atan((({ Value t37167 = ({ const Value t37165[] = {add(get(o_19680, NM(64), SITE(23787)), Value(1.0))}; call(H6_19682, undefined, t37165, uint32_t(1)); }); (num(t37167) - num(({ const Value t37166[] = {Value((num(get(o_19680, NM(64), SITE(23788))) - 1.0))}; call(H6_19682, undefined, t37166, uint32_t(1)); }))); }) / 2.0)); Value t37172 = get(L3_17968->v, NM(189), SITE(23789)); f455(t37168, o_19680, t37169, t37170, m3_19684, t37171, t37172, time_17926->v, art2_19703, ink_19689, Value(function(w2128, "", 1, {Value(kin4_19685), Value(reinterpret_cast<uint64_t>(tone3_18008), 0), z_19681, Value(reinterpret_cast<uint64_t>(L3_17968), 0), o_19680, Value(reinterpret_cast<uint64_t>(ground4_18001), 0), Value(reinterpret_cast<uint64_t>(airy2_18006), 0), st4_17914, Value(reinterpret_cast<uint64_t>(here3_17939), 0)}, 2))); });
}
// function 55848
Value w2267(const Call& c) { (void)c;   const Value x_20405 = c.fn->held_()[0]; const Value dir_20398 = c.fn->held_()[1]; const Value a2_20435 = c.fn->held_()[2]; const double lean5_20416 = num(c.fn->held_()[3]);  Value b_20436 = c[0]; 
return ({ Value t38301 = add(x_20405, Value((num(dir_20398) * num(a2_20435)))); add(t38301, Value((lean5_20416 * num(b_20436)))); });
}
// function 60831
Value w2393(const Call& c) { (void)c;   const Value on13_21270 = c.fn->held_()[0]; const Value i0_21259 = c.fn->held_()[1]; const Value dx_21262 = c.fn->held_()[2];  Value i_21271 = c[0]; 
return Value(less(({ const Value t40076[] = {Value((num(add(i0_21259, i_21271)) * num(dx_21262)))}; call(on13_21270, undefined, t40076, uint32_t(1)); }), Value(0.6), 1));
}
// function 61163
Value w2421(const Call& c) { (void)c;   const Value W8_21465 = c.fn->held_()[0]; const Value H6_21466 = c.fn->held_()[1];  const Value t40494 = listOf(c[0]); Value u_21511 = element(t40494, 0.0); Value h4_21512 = element(t40494, 1.0); 
return listed({Value((num(W8_21465) * num(u_21511))), Value((num(H6_21466) * num(h4_21512)))});
}
// function 61419
Value w2458(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_21675 = c.fn->held_()[0];  Value P14_21676 = c[0]; Value r_21677 = c[1]; Value i_21678 = c[2]; Value X_21679 = c[3]; Value Q_21680 = c[4]; Value K2_21681 = c[5]; Value on13_21682 = c[6]; 
Value k_21683 = ({ const Value t40916[] = {Value(0.0)}; call(r_21677, undefined, t40916, uint32_t(1)); }); double s2_21684 = double(i32(num(i_21678)) & i32(1023.0));
if (less(k_21683, Value(0.74), 0)) {
{
(void)({ const Value t40917 = P14_21676; ({ const Value t40918[] = {listed({listed({Value(0.0), Value((-0.2))}), listed({Value(0.0), Value(0.06)}), listed({Value(21.0), Value(0.06)}), listed({Value(21.0), Value((-0.2))})}), (less(({ const Value t40919[] = {Value(1.0)}; call(r_21677, undefined, t40919, uint32_t(1)); }), Value(0.3), 0) ? listed({Value(104.0), Value(138.0), Value(66.0)}) : listed({Value(190.0), Value(168.0), Value(138.0)})), Value(false)}; invoke(t40917, NM(211), SITE(26132), t40918, uint32_t(3)); }); });
(void)({ const Value t40920 = P14_21676; ({ const Value t40921[] = {listed({listed({Value(13.8), Value((-0.2))}), listed({Value(14.2), Value(0.1)}), listed({Value(19.4), Value(0.1)}), listed({Value(20.0), Value((-0.2))})}), listed({Value(190.0), Value(184.0), Value(174.0)}), Value(false)}; invoke(t40920, NM(211), SITE(26133), t40921, uint32_t(3)); }); });
(void)({ const Value t40922 = get(get(P14_21676, NM(970), SITE(26134)), NM(110), SITE(26135)); invoke(t40922, NM(54), SITE(26136), nullptr, uint32_t(0)); });
(void)({ Value t40926 = ({ const Value t40923 = global(NM(2), SITE(26137)); ({ const Value t40924[] = {P14_21676, Value(object())}; invoke(t40923, NM(406), SITE(26138), t40924, uint32_t(2)); }); }); f2451(t40926, 19.5, s2_21684, less(({ const Value t40925[] = {Value(2.0)}; call(r_21677, undefined, t40925, uint32_t(1)); }), Value(0.4), 0)); });
(void)({ const Value t40927 = get(get(P14_21676, NM(970), SITE(26139)), NM(110), SITE(26140)); invoke(t40927, NM(61), SITE(26141), nullptr, uint32_t(0)); });
if (less(({ const Value t40928[] = {Value(3.0)}; call(r_21677, undefined, t40928, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t40929[] = {P14_21676, Value(20.4), Value(0.0), Value((7.0 + (2.0 * num(({ const Value t40930[] = {Value(4.0)}; call(r_21677, undefined, t40930, uint32_t(1)); }))))), Value(double(i32(s2_21684) & i32(15.0)))}; call(G.palm_1614, undefined, t40929, uint32_t(5)); });
} else {
if (less(({ const Value t40931[] = {Value(3.0)}; call(r_21677, undefined, t40931, uint32_t(1)); }), Value(0.75), 0)) {
(void)({ const Value t40932 = P14_21676; ({ const Value t40933[] = {Value(20.2), Value(0.0), Value(4.6), TX(72), Value(s2_21684)}; invoke(t40932, NM(229), SITE(26142), t40933, uint32_t(5)); }); });
}
}
{ double e_21685 = 0.0;
for (; (e_21685 < 3.0); (e_21685 = (e_21685 + 1.0))) {
if (less(({ const Value t40935[] = {Value((10.0 + e_21685))}; call(r_21677, undefined, t40935, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t40936 = P14_21676; ({ const Value t40937[] = {Value((3.2 + (e_21685 * 3.0))), Value(0.0), Value((0.7 + (0.4 * num(({ const Value t40938[] = {Value((14.0 + e_21685))}; call(r_21677, undefined, t40938, uint32_t(1)); }))))), TX(79), Value(e_21685)}; invoke(t40936, NM(229), SITE(26143), t40937, uint32_t(5)); }); });
}
} }
if (less(({ const Value t40939[] = {Value(7.0)}; call(r_21677, undefined, t40939, uint32_t(1)); }), Value(0.3), 0)) {
{
(void)({ const Value t40940 = P14_21676; ({ const Value t40941[] = {listed({listed({listed({Value(4.6), Value(0.0)}), listed({Value(4.6), Value(1.0)})})}), get(P14_21676, NM(205), SITE(26144)), Value(1.0)}; invoke(t40940, NM(213), SITE(26145), t40941, uint32_t(3)); }); });
(void)({ const Value t40942 = P14_21676; ({ const Value t40943[] = {Value(3.9), Value(0.9), Value(1.5), Value(0.7), listed({Value(196.0), Value(60.0), Value(52.0)})}; invoke(t40942, NM(212), SITE(26146), t40943, uint32_t(5)); }); });
(void)({ const Value t40944 = P14_21676; ({ const Value t40945[] = {TX(1919), Value(4.65), Value(1.1), Value(0.34), listed({Value(244.0), Value(240.0), Value(230.0)})}; invoke(t40944, NM(60), SITE(26147), t40945, uint32_t(5)); }); });
}
}
if (less(({ const Value t40946[] = {K2_21681}; call(G.doyOf_284, undefined, t40946, uint32_t(1)); }), Value(335.0), 1)) {
{ double e_21686 = 0.0;
for (; (e_21686 < 14.0); (e_21686 = (e_21686 + 1.0))) {
(void)({ const Value t40948 = P14_21676; ({ const Value t40949[] = {Value(e_21686), Value((3.1 + (less(({ const Value t40950[] = {Value(3.0)}; call(r_21677, undefined, t40950, uint32_t(1)); }), Value(0.5), 0) ? 2.9 : 0.0))), Value(1.6), ({ Value t40951 = G.HUES2_1814; element(t40951, Jmod(e_21686, 7.0)); })}; invoke(t40948, NM(225), SITE(26148), t40949, uint32_t(4)); }); });
} }
}
}
} else {
if (less(k_21683, Value(0.9), 0)) {
{
(void)({ const Value t40952 = P14_21676; ({ const Value t40953[] = {Value(0.0), Value((-0.2)), Value(21.0), Value(2.0), listed({Value(198.0), Value(170.0), Value(138.0)})}; invoke(t40952, NM(212), SITE(26149), t40953, uint32_t(5)); }); });
(void)({ const Value t40954 = P14_21676; ({ const Value t40955[] = {({ const Value t40956 = listed({Value(0.5), Value(1.0), Value(1.5)}); ({ const Value t40957[] = {Value(function(w2459, "", 1, {}, 2))}; invoke(t40956, NM(41), SITE(26150), t40957, uint32_t(1)); }); }), listed({Value(176.0), Value(148.0), Value(118.0)}), Value(0.7)}; invoke(t40954, NM(213), SITE(26151), t40955, uint32_t(3)); }); });
for (Walk t40958(listed({Value(0.0), Value(6.8), Value(13.6), Value(20.4)})); t40958.next();) { Value a2_21688 = t40958.now();
(void)({ const Value t40959 = P14_21676; ({ const Value t40960[] = {a2_21688, Value((-0.2)), Value(0.7), Value(2.3), listed({Value(184.0), Value(152.0), Value(122.0)})}; invoke(t40959, NM(212), SITE(26152), t40960, uint32_t(5)); }); });
}
{ double e_21689 = 0.0;
for (; (e_21689 < 4.0); (e_21689 = (e_21689 + 1.0))) {
(void)({ const Value t40962 = P14_21676; ({ const Value t40963[] = {Value((2.0 + (e_21689 * 5.0))), Value(0.0), Value(1.2), TX(79), Value(e_21689)}; invoke(t40962, NM(229), SITE(26153), t40963, uint32_t(5)); }); });
} }
(void)({ const Value t40964[] = {P14_21676, Value(5.0), Value(0.0), Value(8.0), Value(double(i32(s2_21684) & i32(15.0)))}; call(G.palm_1614, undefined, t40964, uint32_t(5)); });
(void)({ const Value t40965[] = {P14_21676, Value(15.6), Value(0.0), Value(9.4), Value(double(i32((s2_21684 + 4.0)) & i32(15.0)))}; call(G.palm_1614, undefined, t40965, uint32_t(5)); });
(void)({ const Value t40966 = P14_21676; ({ const Value t40967[] = {Value(3.4), Value(2.0), Value(13.0), Value(2.8), Value(1.5), element(G.STUCCO_1835, Jmod(s2_21684, 5.0)), element(G.ROOFS3_1836, Jmod(s2_21684, 4.0)), Value(2.0), Value(0.5)}; invoke(t40966, NM(133), SITE(26154), t40967, uint32_t(9)); }); });
}
} else {
{
(void)({ const Value t40968 = P14_21676; ({ const Value t40969[] = {Value(2.0), Value(0.0), Value(12.0), Value(2.3), listed({Value(206.0), Value(180.0), Value(148.0)})}; invoke(t40968, NM(212), SITE(26155), t40969, uint32_t(5)); }); });
(void)({ const Value t40970 = P14_21676; ({ const Value t40971[] = {Value(2.0), Value(0.0), Value(12.0), Value(0.5), listed({Value(150.0), Value(116.0), Value(92.0)}), Value(false)}; invoke(t40970, NM(212), SITE(26156), t40971, uint32_t(6)); }); });
(void)({ const Value t40972 = P14_21676; ({ const Value t40973[] = {element(listed({TX(1920), TX(1921), TX(1922), TX(1923)}), double(i32(s2_21684) & i32(3.0))), Value(8.0), Value(1.0), Value(0.95), listed({Value(92.0), Value(62.0), Value(48.0)})}; invoke(t40972, NM(60), SITE(26157), t40973, uint32_t(5)); }); });
(void)({ const Value t40974 = P14_21676; ({ const Value t40975[] = {Value(8.0), Value(1.4), Value(5.0), G.WARM3_276, Value(0.3)}; invoke(t40974, NM(227), SITE(26158), t40975, uint32_t(5)); }); });
(void)({ const Value t40976[] = {P14_21676, Value(1.0), Value(0.0), Value(9.0), Value(double(i32(s2_21684) & i32(15.0)))}; call(G.palm_1614, undefined, t40976, uint32_t(5)); });
(void)({ const Value t40977[] = {P14_21676, Value(15.4), Value(0.0), Value(10.0), Value(double(i32((s2_21684 + 6.0)) & i32(15.0)))}; call(G.palm_1614, undefined, t40977, uint32_t(5)); });
{ double e_21690 = 0.0;
for (; (e_21690 < 3.0); (e_21690 = (e_21690 + 1.0))) {
(void)({ const Value t40979 = P14_21676; ({ const Value t40980[] = {Value((17.0 + (e_21690 * 1.4))), Value(0.0), Value(1.0), TX(79), Value(e_21690)}; invoke(t40979, NM(229), SITE(26159), t40980, uint32_t(5)); }); });
} }
}
}
}
(void)({ L3_21675; undefined; });
(void)({ Q_21680; undefined; });
(void)({ X_21679; undefined; });
return undefined;
}
// suburbWall 61458
Value f2460(Value K_21691) { Globals& G = *now_; 
double z_21692 = 92.0; double m3_21693 = ({ Value t40981 = get(K_21691, NM(166), SITE(26160)); (num(t40981) / num(add(Value(z_21692), get(K_21691, NM(257), SITE(26161))))); }); Value sd_21694 = get(get(K_21691, NM(101), SITE(26162)), NM(86), SITE(26163)); double G15_21695 = 23.0; Value xl_21696 = ({ const Value t40982 = K_21691; ({ const Value t40983[] = {get(K_21691, NM(64), SITE(26164)), Value(z_21692)}; invoke(t40982, NM(268), SITE(26165), t40983, uint32_t(2)); }); }); double a2_21697 = (std::floor((({ Value t40984 = get(K_21691, NM(64), SITE(26166)); (num(t40984) - ((num(xl_21696) - num(get(get(K_21691, NM(212), SITE(26167)), NM(0), SITE(26168)))) / m3_21693)); }) / G15_21695)) - 1.0); double b_21698 = std::ceil((num(({ Value t40985 = get(K_21691, NM(64), SITE(26169)); add(t40985, Value(((num(get(K_21691, NM(272), SITE(26170))) - num(xl_21696)) / m3_21693))); })) / G15_21695)); Value on13_21699 = ({ const Value t40986[] = {K_21691, TX(1924)}; call(G.share_1795, undefined, t40986, uint32_t(2)); });
{ Box* i_21700 = box(Value(a2_21697));
for (bool t40987 = false;; t40987 = true) { if (t40987) { i_21700 = box(i_21700->v); (i_21700->v = Value((num(i_21700->v) + 1.0)));
 } if (!less(i_21700->v, Value(b_21698), 2)) break;
{
double X_21701 = (num(i_21700->v) * G15_21695);
if (truthy(({ const bool t40995 = ((less(({ const Value t40988[] = {Value(X_21701)}; call(on13_21699, undefined, t40988, uint32_t(1)); }), Value(0.5), 0) || !truthy(({ const Value t40989 = get(K_21691, NM(183), SITE(26171)); ({ const Value t40990[] = {Value(function(w2461, "", 1, {Value(X_21701), Value(G15_21695)}, 2))}; invoke(t40989, NM(8), SITE(26172), t40990, uint32_t(1)); }); }))) || !truthy(({ const Value t40991 = K_21691; ({ const Value t40992[] = {Value(X_21701), Value(40.0)}; invoke(t40991, NM(277), SITE(26173), t40992, uint32_t(2)); }); }))); t40995 ? Value(t40995) : ({ const Value t40993 = get(K_21691, NM(183), SITE(26174)); ({ const Value t40994[] = {Value(function(w2462, "", 1, {Value(X_21701), Value(G15_21695)}, 2))}; invoke(t40993, NM(8), SITE(26175), t40994, uint32_t(1)); }); }); }))) {
continue;
}
Value r_21702 = Value(function(w2463, "r", 1, {sd_21694, Value(reinterpret_cast<uint64_t>(i_21700), 0)}, 2)); Value P14_21703 = ({ const Value t40996 = global(NM(2), SITE(26176)); ({ const Value t40997[] = {f92(K_21691, made(SHAPE(31), {({ const Value t40998 = K_21691; ({ const Value t40999[] = {Value(X_21701), Value(z_21692)}; invoke(t40998, NM(268), SITE(26177), t40999, uint32_t(2)); }); }), add(({ const Value t41000 = K_21691; ({ const Value t41001[] = {({ const Value t41002 = get(K_21691, NM(63), SITE(26178)); ({ const Value t41003[] = {Value((X_21701 + (G15_21695 / 2.0))), Value(z_21692)}; invoke(t41002, NM(6), SITE(26179), t41003, uint32_t(2)); }); }), Value(z_21692)}; invoke(t41000, NM(269), SITE(26180), t41001, uint32_t(2)); }); }), Value(2.0)), Value(m3_21693), ({ const Value t41004[] = {K_21691, Value(z_21692)}; call(G.near23_1664, undefined, t41004, uint32_t(2)); }), ({ const Value t41005 = K_21691; ({ const Value t41006[] = {get(K_21691, NM(204), SITE(26181)), Value(0.5)}; invoke(t41005, NM(198), SITE(26182), t41006, uint32_t(2)); }); }), r_21702}), undefined), made(SHAPE(414), {K_21691})}; invoke(t40996, NM(406), SITE(26183), t40997, uint32_t(2)); }); });
if (less(f2463(Value(0.0), sd_21694, i_21700), Value(0.84), 0)) {
(void)({ double t41007 = double(i32(num(i_21700->v)) & i32(1023.0)); f2451(P14_21703, 19.0, t41007, less(f2463(Value(2.0), sd_21694, i_21700), Value(0.5), 0)); });
} else {
(void)({ const Value t41008[] = {P14_21703, Value(10.0), Value(0.0), Value(9.0), Value(double(i32(num(i_21700->v)) & i32(15.0)))}; call(G.palm_1614, undefined, t41008, uint32_t(5)); });
}
(void)({ const Value t41009 = P14_21703; ({ const Value t41010[] = {Value((-0.5)), Value((-0.6)), Value((G15_21695 + 1.0)), Value(1.9), listed({Value(194.0), Value(166.0), Value(136.0)})}; invoke(t41009, NM(212), SITE(26184), t41010, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 61462
Value w2461(const Call& c) { (void)c;   const double X_21701 = num(c.fn->held_()[0]); const double G15_21695 = num(c.fn->held_()[1]);  Value t_21704 = c[0]; 
return Value(((equal(get(t_21704, NM(9), SITE(26185)), TX(40)) && less(Value(X_21701), add(get(t_21704, NM(64), SITE(26186)), Value(60.0)), 1)) && ((X_21701 + G15_21695) < (num(get(t_21704, NM(65), SITE(26187))) - 60.0))));
}
// wall4 62051
bool f2472(double i_21798, Value i0_21710, Value dx_21713, Value Y_21715, Value K_21707, Value on13_21725, bool rim4_21727, Value z_21709, Value sd_21723) { Globals& G = *now_; 
double X_21799 = (num(add(i0_21710, Value(i_21798))) * num(dx_21713));
return (((({ Value t41168 = element(Y_21715, i_21798); less(t41168, add(get(K_21707, NM(266), SITE(26268)), Value(30.0)), 0); }) && less(({ const Value t41169[] = {Value(X_21799)}; call(on13_21725, undefined, t41169, uint32_t(1)); }), Value(0.02), 1)) && !((rim4_21727 && less(z_21709, Value(300.0), 0)) && less(z_21709, ({ const Value t41170[] = {sd_21723, Value(X_21799)}; call(G.edge3_1859, undefined, t41170, uint32_t(2)); }), 0))) && !truthy(({ const Value t41175 = ({ const bool t41171 = !rim4_21727; !t41171 ? Value(t41171) : get(K_21707, NM(588), SITE(26269)); }); !truthy(t41175) ? t41175 : Value(({ Value t41174 = element(Y_21715, i_21798); less(t41174, ({ const Value t41172 = K_21707; ({ const Value t41173[] = {Value((G.RIVER_1853 + 0.6)), z_21709}; invoke(t41172, NM(269), SITE(26270), t41173, uint32_t(2)); }); }), 1); })); })));
}
// l 66785
Value f2527(double y_22145, double k_22146, double x_22140, double r_22141, Value s2_22142, Value P14_22138, Value wood4_22143) { Globals& G = *now_; 
Value t_22147 = Value(array());
{ double i_22148 = 0.0;
for (; (i_22148 <= 18.0); (i_22148 = (i_22148 + 1.0))) {
{
double u_22149 = (((i_22148 / 18.0) * 2.0) - 1.0); double a2_22150 = (x_22140 + (u_22149 * r_22141));
(void)({ const Value t41993 = t_22147; ({ const Value t41994[] = {listed({listed({Value((a2_22150 + (0.2 * (num(({ const Value t41995[] = {s2_22142, Value(i_22148), Value(k_22146)}; call(G.hash_29, undefined, t41995, uint32_t(3)); })) - 0.5)))), Value((y_22145 * (1.0 - (u_22149 * u_22149))))}), listed({Value((a2_22150 + (0.35 * (num(({ const Value t41996[] = {s2_22142, Value(i_22148), Value((k_22146 + 1.0))}; call(G.hash_29, undefined, t41996, uint32_t(3)); })) - 0.5)))), Value((((y_22145 * (1.0 - (u_22149 * u_22149))) + 1.0) + (0.4 * num(({ const Value t41997[] = {s2_22142, Value(i_22148), Value((k_22146 + 2.0))}; call(G.hash_29, undefined, t41997, uint32_t(3)); })))))})})}; invoke(t41993, NM(5), SITE(26795), t41994, uint32_t(1)); }); });
}
} }
(void)({ const Value t41998 = P14_22138; ({ const Value t41999[] = {t_22147, wood4_22143, Value(Jmax(1.0, (0.1 * num(get(P14_22138, NM(200), SITE(26796))))))}; invoke(t41998, NM(213), SITE(26797), t41999, uint32_t(3)); }); });
(void)({ const Value t42000 = P14_22138; ({ const Value t42001[] = {listed({listed({listed({Value((x_22140 - r_22141)), Value(0.7)}), listed({Value((x_22140 - (r_22141 * 0.5))), Value((0.7 + (y_22145 * 0.75)))}), listed({Value(x_22140), Value((0.7 + y_22145))}), listed({Value((x_22140 + (r_22141 * 0.5))), Value((0.7 + (y_22145 * 0.75)))}), listed({Value((x_22140 + r_22141)), Value(0.7)})})}), wood4_22143, Value(Jmax(1.0, (0.09 * num(get(P14_22138, NM(200), SITE(26798))))))}; invoke(t42000, NM(213), SITE(26799), t42001, uint32_t(3)); }); });
return undefined;
}
// isTea 70036
bool f2647(double X_23075, bool tea2_23059, Value world_23053) { 
return (tea2_23059 && less(({ const Value t43884 = world_23053; ({ const Value t43885[] = {Value(X_23075), Value(function(w2648, "", 1, {}, 2))}; invoke(t43884, NM(274), SITE(27978), t43885, uint32_t(2)); }); }), Value(0.5), 1));
}
// sodalakes 73995
Value f2760(Value K_24099) { Globals& G = *now_; 
const Value t46131 = K_24099; needObject(t46131); Value c2_24100 = get(t46131, NM(110), SITE(29229)); Value css11_24101 = get(t46131, NM(198), SITE(29230)); Value mixc14_24102 = get(t46131, NM(199), SITE(29231)); Value L3_24103 = get(t46131, NM(154), SITE(29232)); Value PX_24104 = get(t46131, NM(268), SITE(29233)); Value PY_24105 = get(t46131, NM(269), SITE(29234)); Value world_24106 = get(t46131, NM(101), SITE(29235)); Value on13_24107 = ({ const Value t46132 = world_24106; ({ const Value t46133[] = {get(K_24099, NM(64), SITE(29236)), Value(function(w2761, "", 1, {}, 2))}; invoke(t46132, NM(274), SITE(29237), t46133, uint32_t(2)); }); });
if (less(on13_24107, Value(0.1), 0)) {
return undefined;
}
Value H6_24108 = ({ const Value t46134 = get(K_24099, NM(63), SITE(29238)); ({ const Value t46135[] = {get(K_24099, NM(64), SITE(29239)), Value(1300.0)}; invoke(t46134, NM(6), SITE(29240), t46135, uint32_t(2)); }); });
(void)({ const Value t46136 = c2_24100; invoke(t46136, NM(54), SITE(29241), nullptr, uint32_t(0)); });
(void)({ const Value t46137 = c2_24100; const Value t46139 = get(t46137, NM(163), SITE(29242)); const double t46140 = (num(t46139) * num(on13_24107)); set(t46137, NM(163), Value(t46140), SITE(29243)); t46140; });
for (Walk t46141(({ const Value t46143[] = {get(world_24106, NM(86), SITE(29244)), get(K_24099, NM(64), SITE(29245))}; call(G.lakes_2199, undefined, t46143, uint32_t(2)); })); t46141.next();) { const Value t46142 = listOf(t46141.now()); Value cx_24113 = element(t46142, 0.0); Value a2_24114 = element(t46142, 1.0); Value b_24115 = element(t46142, 2.0);
{
Value zc_24116 = add(Value(1000.0), b_24115);
if ((({ Value t46144 = element(f2762(add(cx_24113, Value((num(a2_24114) * 1.2))), zc_24116, PX_24104, PY_24105, H6_24108), 0.0); less(t46144, get(get(K_24099, NM(212), SITE(29246)), NM(0), SITE(29247)), 0); }) || ({ Value t46145 = element(f2762(Value((num(cx_24113) - (num(a2_24114) * 1.2))), zc_24116, PX_24104, PY_24105, H6_24108), 0.0); less(t46145, get(K_24099, NM(272), SITE(29248)), 1); }))) {
continue;
}
(void)f2763(1.07, c2_24100, world_24106, cx_24113, a2_24114, zc_24116, b_24115, PX_24104, PY_24105, H6_24108);
(void)({ const Value t46150 = ({ const Value t46146[] = {({ const Value t46147[] = {({ const Value t46148 = L3_24103; ({ const Value t46149[] = {listed({Value(232.0), Value(224.0), Value(206.0)})}; invoke(t46148, NM(237), SITE(29249), t46149, uint32_t(1)); }); }), get(L3_24103, NM(63), SITE(29250)), Value((0.3 * (1.0 - num(get(L3_24103, NM(231), SITE(29251))))))}; call(mixc14_24102, undefined, t46147, uint32_t(3)); })}; call(css11_24101, undefined, t46146, uint32_t(1)); }); set(c2_24100, NM(49), t46150, SITE(29252)); t46150; });
(void)({ const Value t46151 = c2_24100; invoke(t46151, NM(143), SITE(29253), nullptr, uint32_t(0)); });
(void)f2763(1.0, c2_24100, world_24106, cx_24113, a2_24114, zc_24116, b_24115, PX_24104, PY_24105, H6_24108);
Value y02_24118 = element(f2762(cx_24113, add(zc_24116, b_24115), PX_24104, PY_24105, H6_24108), 1.0); Value y12_24119 = element(f2762(cx_24113, Value((num(zc_24116) - num(b_24115))), PX_24104, PY_24105, H6_24108), 1.0); Value g_24120 = ({ const Value t46152 = c2_24100; ({ const Value t46153[] = {Value(0.0), y02_24118, Value(0.0), y12_24119}; invoke(t46152, NM(233), SITE(29254), t46153, uint32_t(4)); }); });
(void)({ const Value t46154 = g_24120; ({ const Value t46155[] = {Value(0.0), ({ const Value t46156[] = {({ const Value t46157[] = {get(L3_24103, NM(246), SITE(29255)), get(L3_24103, NM(38), SITE(29256)), Value(0.3)}; call(mixc14_24102, undefined, t46157, uint32_t(3)); })}; call(css11_24101, undefined, t46156, uint32_t(1)); })}; invoke(t46154, NM(234), SITE(29257), t46155, uint32_t(2)); }); });
(void)({ const Value t46158 = g_24120; ({ const Value t46159[] = {Value(1.0), ({ const Value t46160[] = {({ const Value t46161[] = {({ const Value t46162[] = {get(L3_24103, NM(246), SITE(29258)), get(L3_24103, NM(38), SITE(29259)), Value(0.5)}; call(mixc14_24102, undefined, t46162, uint32_t(3)); }), ({ const Value t46163 = L3_24103; ({ const Value t46164[] = {listed({Value(120.0), Value(150.0), Value(150.0)})}; invoke(t46163, NM(237), SITE(29260), t46164, uint32_t(1)); }); }), Value(0.4)}; call(mixc14_24102, undefined, t46161, uint32_t(3)); })}; call(css11_24101, undefined, t46160, uint32_t(1)); })}; invoke(t46158, NM(234), SITE(29261), t46159, uint32_t(2)); }); });
(void)({ const Value t46165 = g_24120; set(c2_24100, NM(49), t46165, SITE(29262)); t46165; });
(void)({ const Value t46166 = c2_24100; invoke(t46166, NM(143), SITE(29263), nullptr, uint32_t(0)); });
Value pink_24121 = ({ const Value t46167[] = {({ const Value t46168 = L3_24103; ({ const Value t46169[] = {listed({Value(236.0), Value(140.0), Value(150.0)})}; invoke(t46168, NM(237), SITE(29264), t46169, uint32_t(1)); }); }), get(L3_24103, NM(63), SITE(29265)), Value((0.1 + (0.5 * (1.0 - num(get(L3_24103, NM(231), SITE(29266)))))))}; call(mixc14_24102, undefined, t46167, uint32_t(3)); });
{ double j_24128 = 0.0;
for (; (j_24128 < 3.0); (j_24128 = (j_24128 + 1.0))) {
{
(void)({ const Value t46171 = c2_24100; invoke(t46171, NM(141), SITE(29267), nullptr, uint32_t(0)); });
{ double e_24129 = 0.0;
for (; (e_24129 < 190.0); (e_24129 = (e_24129 + 1.0))) {
{
Value u_24130 = ({ const Value t46173[] = {Value(double(i32(num(cx_24113)) | i32(0.0))), Value(j_24128), Value(e_24129)}; call(G.hash_29, undefined, t46173, uint32_t(3)); }); double gz_24131 = ({ double t46175 = (M_PI * ((j_24128 == 2.0) ? (1.12 + (0.76 * num(u_24130))) : (0.1 + (0.8 * num(u_24130))))); (t46175 + (0.004 * std::sin(({ double t46174 = (num(get(K_24099, NM(105), SITE(29268))) * 0.13); (t46174 + e_24129); })))); }); double q2_24132 = ({ Value t46178 = ({ Value t46176 = listed({Value(0.97), Value(0.62), Value(0.97)}); element(t46176, j_24128); }); (num(t46178) - (0.06 * num(({ const Value t46177[] = {Value(e_24129), Value(j_24128), Value(3.0)}; call(G.hash_29, undefined, t46177, uint32_t(3)); })))); }); Value dens_24133 = ({ const Value t46179[] = {get(world_24106, NM(86), SITE(29269)), Value(2515.0), Value(({ double t46180 = (num(u_24130) * 9.0); (t46180 + j_24128); }))}; call(G.noise_30, undefined, t46179, uint32_t(3)); });
if (less(dens_24133, Value((-0.25)), 0)) {
continue;
}
const Value t46182 = listOf(({ Value t46181 = add(cx_24113, Value(((num(a2_24114) * q2_24132) * std::cos(gz_24131)))); f2762(t46181, add(zc_24116, Value(((num(b_24115) * q2_24132) * std::sin(gz_24131)))), PX_24104, PY_24105, H6_24108); })); Value x_24134 = element(t46182, 0.0); Value y_24135 = element(t46182, 1.0);
if ((less(x_24134, Value((num(get(get(K_24099, NM(212), SITE(29270)), NM(0), SITE(29271))) - 4.0)), 0) || less(x_24134, add(get(K_24099, NM(272), SITE(29272)), Value(4.0)), 1))) {
continue;
}
(void)({ const Value t46183 = c2_24100; ({ const Value t46184[] = {Value((num(x_24134) - 1.7)), Value((num(y_24135) - 1.6)), Value(3.4), Value(1.7)}; invoke(t46183, NM(235), SITE(29273), t46184, uint32_t(4)); }); });
}
} }
(void)({ const Value t46186 = ({ const Value t46185[] = {pink_24121, Value((0.9 - (0.2 * j_24128)))}; call(css11_24101, undefined, t46185, uint32_t(2)); }); set(c2_24100, NM(49), t46186, SITE(29274)); t46186; });
(void)({ const Value t46187 = c2_24100; invoke(t46187, NM(143), SITE(29275), nullptr, uint32_t(0)); });
}
} }
if (less(get(L3_24103, NM(299), SITE(29276)), Value(0.05), 1)) {
{
(void)f2763(0.98, c2_24100, world_24106, cx_24113, a2_24114, zc_24116, b_24115, PX_24104, PY_24105, H6_24108);
(void)({ const Value t46189 = ({ const Value t46188[] = {get(L3_24103, NM(204), SITE(29277)), Value((0.06 * num(get(L3_24103, NM(299), SITE(29278)))))}; call(css11_24101, undefined, t46188, uint32_t(2)); }); set(c2_24100, NM(49), t46189, SITE(29279)); t46189; });
(void)({ const Value t46190 = c2_24100; invoke(t46190, NM(143), SITE(29280), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t46191 = c2_24100; invoke(t46191, NM(61), SITE(29281), nullptr, uint32_t(0)); });
return undefined;
}
// fronts12 81025
Value f2904(Value K_25488) { Globals& G = *now_; 
Value t_25489 = ({ const Value t49073 = get(K_25488, NM(183), SITE(30806)); ({ const Value t49074[] = {Value(function(w2905, "", 1, {K_25488}, 2))}; invoke(t49073, NM(332), SITE(30807), t49074, uint32_t(1)); }); }); Value look7_25490 = ({ const Value t49078 = t_25489; !truthy(t49078) ? t49078 : get(get(({ const Value t49075 = get(K_25488, NM(101), SITE(30808)); ({ const Value t49076[] = {Value((num(({ Value t49077 = get(t_25489, NM(64), SITE(30809)); add(t49077, get(t_25489, NM(65), SITE(30810))); })) / 2.0))}; invoke(t49075, NM(66), SITE(30811), t49076, uint32_t(1)); }); }), NM(69), SITE(30812)), NM(70), SITE(30813)); });
if (equal(look7_25490, TX(2070))) {
{
(void)f2791(K_25488, 24.0, G.bayblock_6005, 0.95, G.ROOM7_2417);
(void)f2900(K_25488, t_25489);
}
} else {
if (equal(look7_25490, TX(2071))) {
(void)f2791(K_25488, 9.4, G.spanishhouse_6006, 0.95, G.ROOM7_2417);
} else {
if (equal(look7_25490, TX(2072))) {
(void)f2791(K_25488, 9.0, G.callehouse_6007, 0.95, G.ROOM7_2417);
} else {
(void)({ const Value t49079 = G.view6_2366; ({ const Value t49080[] = {K_25488}; invoke(t49079, NM(1351), SITE(30814), t49080, uint32_t(1)); }); });
}
}
}
return undefined;
}
Value w2904(const Call& c) { (void)c;  return Value(f2904(c[0])); }
// house4 85942
Value f2996(Value B12_26219, double w_26220, double h4_26221, double sd_26222, bool rock3_26223, Value n3_26224) { Globals& G = *now_; if (missing(n3_26224)) n3_26224 = Value(0.0); 
Value st4_26226 = ({ Value t50765 = listed({element(G.STONE3_2527, 0.0), element(G.STONE3_2527, 2.0), listed({Value(178.0), Value(134.0), Value(108.0)}), listed({Value(146.0), Value(156.0), Value(156.0)}), listed({Value(198.0), Value(176.0), Value(150.0)}), listed({Value(122.0), Value(134.0), Value(142.0)})}); element(t50765, double(i32((num(f2997(1.0, sd_26222)) * 6.0)) | i32(0.0))); }); Value what_26227 = ({ const Value t50766[] = {G.SHOPS2_2598, n3_26224}; call(G.nameAt_2553, undefined, t50766, uint32_t(2)); }); double a2_26228 = ((-w_26220) / 2.0); double g_26229 = 4.1; Value tint4_26230 = ({ Value t50767 = listed({G.WARM17_2520, G.WARM17_2520, G.COOL_2521, listed({Value(255.0), Value(220.0), Value(176.0)})}); element(t50767, double(i32((num(f2997(3.0, sd_26222)) * 4.0)) | i32(0.0))); }); Value sign4_26231 = ({ Value t50768 = listed({G.TEAL_2523, G.ROSE_2522, G.AMBER_2524, G.WARM17_2520, G.VIOLET_2525, G.COOL_2521}); element(t50768, double(i32((num(f2997(4.0, sd_26222)) * 6.0)) | i32(0.0))); }); double floors2_26232 = Jround(((h4_26221 - g_26229) / 3.3));
if (less(f2997(5.0, sd_26222), Value(0.3), 0)) {
(void)({ const Value t50769 = B12_26219; ({ const Value t50770[] = {listed({listed({Value(a2_26228), Value(0.0)}), listed({Value(a2_26228), Value((h4_26221 - 3.0))}), listed({Value(a2_26228), Value(h4_26221), Value((a2_26228 + 3.0)), Value(h4_26221)}), listed({Value(((-a2_26228) - 3.0)), Value(h4_26221)}), listed({Value((-a2_26228)), Value(h4_26221), Value((-a2_26228)), Value((h4_26221 - 3.0))}), listed({Value((-a2_26228)), Value(0.0)})}), st4_26226}; invoke(t50769, NM(211), SITE(31985), t50770, uint32_t(2)); }); });
} else {
(void)({ const Value t50771 = B12_26219; ({ const Value t50772[] = {Value(a2_26228), Value(0.0), Value(w_26220), Value(h4_26221), st4_26226}; invoke(t50771, NM(212), SITE(31986), t50772, uint32_t(5)); }); });
}
(void)({ const Value t50773 = B12_26219; ({ const Value t50774[] = {Value((a2_26228 + 0.5)), Value(0.35), Value((w_26220 - 1.0)), Value((g_26229 - 1.0)), ({ const Value t50775 = B12_26219; ({ const Value t50776[] = {tint4_26230, Value(1.0), Value(0.42)}; invoke(t50775, NM(81), SITE(31987), t50776, uint32_t(3)); }); }), Value(0.6)}; invoke(t50773, NM(212), SITE(31988), t50774, uint32_t(6)); }); });
{ double e_26234 = 0.0;
for (; (e_26234 < 3.0); (e_26234 = (e_26234 + 1.0))) {
{
double y_26235 = (0.75 + (e_26234 * 0.72)); double X02_26236 = (a2_26228 + 1.0); double n4_26237 = std::floor(((w_26220 * 0.42) / 0.42));
(void)({ const Value t50778 = B12_26219; ({ const Value t50779[] = {Value(X02_26236), Value((y_26235 - 0.1)), Value((n4_26237 * 0.42)), Value(0.08), listed({Value(92.0), Value(78.0), Value(66.0)}), Value(0.0)}; invoke(t50778, NM(212), SITE(31989), t50779, uint32_t(6)); }); });
{ double i_26238 = 0.0;
for (; (i_26238 < n4_26237); (i_26238 = (i_26238 + 1.0))) {
{
if (less(({ const Value t50781[] = {Value(sd_26222), Value(81.0), Value(i_26238), Value(e_26234)}; call(G.hash_29, undefined, t50781, uint32_t(4)); }), Value(0.2), 0)) {
continue;
}
Value q2_26239 = ({ Value t50783 = listed({listed({Value(178.0), Value(70.0), Value(54.0)}), listed({Value(206.0), Value(166.0), Value(70.0)}), listed({Value(84.0), Value(124.0), Value(86.0)}), listed({Value(82.0), Value(110.0), Value(146.0)}), listed({Value(214.0), Value(208.0), Value(192.0)}), listed({Value(146.0), Value(92.0), Value(120.0)})}); element(t50783, double(i32((num(({ const Value t50782[] = {Value(sd_26222), Value(82.0), Value(i_26238), Value(e_26234)}; call(G.hash_29, undefined, t50782, uint32_t(4)); })) * 6.0)) | i32(0.0))); });
(void)({ const Value t50784 = B12_26219; ({ const Value t50785[] = {Value(((X02_26236 + (i_26238 * 0.42)) + 0.04)), Value(y_26235), Value(0.32), Value((0.3 + (0.26 * num(({ const Value t50786[] = {Value(sd_26222), Value(83.0), Value(i_26238), Value(e_26234)}; call(G.hash_29, undefined, t50786, uint32_t(4)); }))))), (truthy(get(B12_26219, NM(97), SITE(31990))) ? ({ const Value t50787[] = {listed({Value(((num(element(q2_26239, 0.0)) * 0.8) + 30.0)), Value(((num(element(q2_26239, 1.0)) * 0.7) + 20.0)), Value(((num(element(q2_26239, 2.0)) * 0.55) + 10.0))})}; call(G.css32_2600, undefined, t50787, uint32_t(1)); }) : q2_26239), Value(0.0)}; invoke(t50784, NM(212), SITE(31991), t50785, uint32_t(6)); }); });
}
} }
}
} }
(void)({ const Value t50788 = B12_26219; ({ const Value t50789[] = {Value((w_26220 * 0.08)), Value(0.35), Value((w_26220 * 0.22)), Value(1.05), (truthy(get(B12_26219, NM(97), SITE(31992))) ? ({ const Value t50790[] = {listed({Value(120.0), Value(90.0), Value(66.0)})}; call(G.css32_2600, undefined, t50790, uint32_t(1)); }) : listed({Value(120.0), Value(92.0), Value(70.0)})), Value(0.5)}; invoke(t50788, NM(212), SITE(31993), t50789, uint32_t(6)); }); });
{ double i_26240 = 0.0;
for (; (i_26240 < 4.0); (i_26240 = (i_26240 + 1.0))) {
{
double x_26241 = ((a2_26228 + 1.5) + ((i_26240 * (w_26220 - 3.0)) / 3.0));
(void)({ const Value t50792 = B12_26219; ({ const Value t50793[] = {listed({listed({Value(x_26241), Value((g_26229 - 0.7))}), listed({Value(x_26241), Value((g_26229 - 1.3))})}), listed({Value(60.0), Value(60.0), Value(60.0)}), Value(0.05)}; invoke(t50792, NM(204), SITE(31994), t50793, uint32_t(3)); }); });
(void)({ const Value t50794 = B12_26219; ({ const Value t50795[] = {Value(x_26241), Value((g_26229 - 1.4)), Value(0.22), ({ const Value t50796 = B12_26219; ({ const Value t50797[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.8)}; invoke(t50796, NM(81), SITE(31995), t50797, uint32_t(3)); }); })}; invoke(t50794, NM(215), SITE(31996), t50795, uint32_t(4)); }); });
if (truthy(get(B12_26219, NM(97), SITE(31997)))) {
(void)({ const Value t50798 = B12_26219; ({ const Value t50799[] = {Value(x_26241), Value((g_26229 - 1.4)), Value(2.2), tint4_26230, Value(0.5)}; invoke(t50798, NM(288), SITE(31998), t50799, uint32_t(5)); }); });
}
}
} }
{ double x_26242 = (a2_26228 + 0.5);
for (; (x_26242 <= ((-a2_26228) - 0.4)); (void)(x_26242 = (x_26242 + ((w_26220 - 1.0) / 4.0)))) {
(void)({ const Value t50801 = B12_26219; ({ const Value t50802[] = {listed({listed({Value(x_26242), Value(0.35)}), listed({Value(x_26242), Value((g_26229 - 0.65))})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.12)}; invoke(t50801, NM(204), SITE(31999), t50802, uint32_t(3)); }); });
} }
(void)({ const Value t50803 = B12_26219; ({ const Value t50804[] = {Value(((-a2_26228) - 2.3)), Value(0.0), Value(1.5), Value(2.5), ({ const Value t50805 = B12_26219; ({ const Value t50806[] = {tint4_26230, Value(1.0), Value(0.5)}; invoke(t50805, NM(81), SITE(32000), t50806, uint32_t(3)); }); }), Value(0.7)}; invoke(t50803, NM(212), SITE(32001), t50804, uint32_t(6)); }); });
(void)({ const Value t50807 = B12_26219; ({ const Value t50808[] = {Value(a2_26228), Value((g_26229 - 0.7)), Value(w_26220), Value(0.75), (less(f2997(6.0, sd_26222), Value(0.5), 0) ? listed({Value(58.0), Value(64.0), Value(72.0)}) : ({ const Value t50809 = sign4_26231; ({ const Value t50810[] = {Value(function(w2998, "", 1, {}, 2))}; invoke(t50809, NM(41), SITE(32002), t50810, uint32_t(1)); }); })), Value(0.4)}; invoke(t50807, NM(212), SITE(32003), t50808, uint32_t(6)); }); });
(void)({ const Value t50811 = B12_26219; ({ const Value t50812[] = {what_26227, Value((a2_26228 + (w_26220 * 0.36))), Value((g_26229 - 0.55)), Value(0.66), (truthy(get(B12_26219, NM(97), SITE(32005))) ? ({ const Value t50813 = sign4_26231; ({ const Value t50814[] = {Value(function(w2999, "", 1, {}, 2))}; invoke(t50813, NM(41), SITE(32004), t50814, uint32_t(1)); }); }) : listed({Value(240.0), Value(240.0), Value(232.0)}))}; invoke(t50811, NM(60), SITE(32006), t50812, uint32_t(5)); }); });
if (less(f2997(7.0, sd_26222), Value(0.5), 0)) {
(void)({ const Value t50815 = B12_26219; ({ const Value t50816[] = {listed({listed({Value((a2_26228 + 0.3)), Value((g_26229 - 0.7))}), listed({Value(((a2_26228 - 0.2) + 0.3)), Value((g_26229 - 1.4))}), listed({Value((a2_26228 + (w_26220 * 0.62))), Value((g_26229 - 1.4))}), listed({Value((a2_26228 + (w_26220 * 0.6))), Value((g_26229 - 0.7))})}), ({ Value t50817 = listed({listed({Value(176.0), Value(92.0), Value(72.0)}), listed({Value(92.0), Value(128.0), Value(116.0)}), listed({Value(206.0), Value(168.0), Value(98.0)})}); element(t50817, double(i32((num(f2997(8.0, sd_26222)) * 3.0)) | i32(0.0))); })}; invoke(t50815, NM(211), SITE(32007), t50816, uint32_t(2)); }); });
}
{ double f3_26245 = 0.0;
for (; (f3_26245 < floors2_26232); (f3_26245 = (f3_26245 + 1.0))) {
{
double y_26246 = ((g_26229 + 0.5) + (f3_26245 * 3.3)); Value k_26247 = f2997((20.0 + f3_26245), sd_26222);
(void)({ const Value t50819 = B12_26219; ({ const Value t50820[] = {Value((a2_26228 + 0.5)), Value(((-a2_26228) - 0.5)), Value(y_26246), Value((y_26246 + 2.7)), Value((2.2 + (1.2 * num(f2997(9.0, sd_26222))))), Value(2.7), Value(0.72), Value(0.74), Value((sd_26222 + (f3_26245 * 5.0))), Value((rock3_26223 ? 0.72 : 0.56))}; invoke(t50819, NM(1586), SITE(32008), t50820, uint32_t(10)); }); });
if (less(k_26247, Value(0.62), 0)) {
{
double X_26248 = (a2_26228 + (w_26220 * (0.06 + (0.3 * num(f2997((30.0 + f3_26245), sd_26222)))))); double W8_26249 = (w_26220 * (0.3 + (0.4 * num(f2997((40.0 + f3_26245), sd_26222)))));
(void)({ const Value t50821 = B12_26219; ({ const Value t50822[] = {Value(X_26248), Value((y_26246 - 0.35)), Value(W8_26249), Value(0.22), element(G.STONE3_2527, 2.0), Value(0.5)}; invoke(t50821, NM(212), SITE(32009), t50822, uint32_t(6)); }); });
(void)({ const Value t50823 = B12_26219; ({ const Value t50824[] = {listed({listed({Value(X_26248), Value((y_26246 + 0.65))}), listed({Value((X_26248 + W8_26249)), Value((y_26246 + 0.65))})}), listed({Value(200.0), Value(206.0), Value(206.0)}), Value(0.07)}; invoke(t50823, NM(204), SITE(32010), t50824, uint32_t(3)); }); });
{ double e_26250 = 0.0;
for (; (e_26250 <= W8_26249); (void)(e_26250 = (e_26250 + 0.5))) {
(void)({ const Value t50826 = B12_26219; ({ const Value t50827[] = {listed({listed({Value((X_26248 + e_26250)), Value((y_26246 - 0.2))}), listed({Value((X_26248 + e_26250)), Value((y_26246 + 0.65))})}), listed({Value(170.0), Value(178.0), Value(180.0)}), Value(0.03), Value(0.6)}; invoke(t50826, NM(204), SITE(32011), t50827, uint32_t(4)); }); });
} }
if (less(k_26247, Value(0.34), 0)) {
(void)({ const Value t50828 = B12_26219; ({ const Value t50829[] = {Value((X_26248 + 0.1)), Value((y_26246 - 0.15)), Value((W8_26249 * 0.6)), Value(0.8), Value((sd_26222 + f3_26245))}; invoke(t50828, NM(25), SITE(32012), t50829, uint32_t(5)); }); });
} else {
if (less(k_26247, Value(0.5), 0)) {
{
(void)({ const Value t50830 = B12_26219; ({ const Value t50831[] = {listed({listed({Value((X_26248 + 0.3)), Value((y_26246 + 1.5))}), listed({Value(((X_26248 + W8_26249) - 0.3)), Value((y_26246 + 1.45))})}), listed({Value(190.0), Value(190.0), Value(184.0)}), Value(0.03)}; invoke(t50830, NM(204), SITE(32013), t50831, uint32_t(3)); }); });
{ double e_26251 = 0.0;
for (; (e_26251 < ((W8_26249 / 0.7) - 1.0)); (e_26251 = (e_26251 + 1.0))) {
{
Value q2_26252 = ({ Value t50834 = listed({listed({Value(210.0), Value(100.0), Value(80.0)}), listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(96.0), Value(130.0), Value(160.0)}), listed({Value(220.0), Value(180.0), Value(90.0)})}); element(t50834, double(i32((num(({ const Value t50833[] = {Value(sd_26222), Value(84.0), Value(e_26251), Value(f3_26245)}; call(G.hash_29, undefined, t50833, uint32_t(4)); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t50835 = B12_26219; ({ const Value t50836[] = {Value(((X_26248 + 0.5) + (e_26251 * 0.7))), Value((y_26246 + 0.8)), Value(0.42), Value((0.6 + (0.1 * double(i32(e_26251) & i32(1.0))))), q2_26252, Value(0.0)}; invoke(t50835, NM(212), SITE(32014), t50836, uint32_t(6)); }); });
}
} }
}
}
}
}
}
}
} }
if (less(f2997(10.0, sd_26222), Value(0.6), 0)) {
(void)({ const Value t50837 = B12_26219; ({ const Value t50838[] = {Value(a2_26228), Value(h4_26221), Value(w_26220), Value(1.5), Value(sd_26222)}; invoke(t50837, NM(25), SITE(32015), t50838, uint32_t(5)); }); });
} else {
{
(void)({ const Value t50839 = B12_26219; ({ const Value t50840[] = {Value((a2_26228 + 1.0)), Value(h4_26221), Value(2.0), Value(1.4), element(G.METAL2_2528, 0.0)}; invoke(t50839, NM(212), SITE(32016), t50840, uint32_t(5)); }); });
(void)({ const Value t50841 = B12_26219; ({ const Value t50842[] = {listed({listed({Value(((-a2_26228) - 2.0)), Value(h4_26221)}), listed({Value(((-a2_26228) - 2.0)), Value((h4_26221 + 4.0))})}), null}; invoke(t50841, NM(204), SITE(32017), t50842, uint32_t(2)); }); });
}
}
if (less(f2997(11.0, sd_26222), Value(0.4), 0)) {
{
(void)({ const Value t50843 = B12_26219; ({ const Value t50844[] = {Value(((-a2_26228) - 1.1)), Value((g_26229 + 1.0)), Value(0.8), Value(Jmin(5.0, ((h4_26221 - g_26229) - 2.0))), (truthy(get(B12_26219, NM(97), SITE(32019))) ? ({ const Value t50845[] = {({ const Value t50846 = sign4_26231; ({ const Value t50847[] = {Value(function(w3000, "", 1, {}, 2))}; invoke(t50846, NM(41), SITE(32018), t50847, uint32_t(1)); }); })}; call(G.css32_2600, undefined, t50845, uint32_t(1)); }) : listed({Value(50.0), Value(54.0), Value(62.0)})), Value(0.4)}; invoke(t50843, NM(212), SITE(32020), t50844, uint32_t(6)); }); });
{ double e_26254 = 0.0;
for (; (e_26254 < 3.0); (e_26254 = (e_26254 + 1.0))) {
(void)({ const Value t50849 = B12_26219; ({ const Value t50850[] = {Value(((-a2_26228) - 0.7)), Value(((g_26229 + 1.7) + (e_26254 * 1.4))), Value(0.26), ({ const Value t50851 = B12_26219; ({ const Value t50852[] = {sign4_26231, Value(1.0), Value(0.7)}; invoke(t50851, NM(81), SITE(32021), t50852, uint32_t(3)); }); })}; invoke(t50849, NM(215), SITE(32022), t50850, uint32_t(4)); }); });
} }
}
}
if (truthy(get(B12_26219, NM(97), SITE(32023)))) {
(void)({ const Value t50853 = B12_26219; ({ const Value t50854[] = {Value(0.0), Value(0.4), Value((w_26220 * 0.6)), tint4_26230, Value(0.22)}; invoke(t50853, NM(288), SITE(32024), t50854, uint32_t(5)); }); });
}
return undefined;
}
// function 86070
Value w3007(const Call& c) { (void)c;   const Value draw4_26290 = c.fn->held_()[0]; const Value w_26287 = c.fn->held_()[1]; const Value h4_26288 = c.fn->held_()[2]; const Value sd_26289 = c.fn->held_()[3];  Value B12_26291 = c[0]; 
return ({ const Value t50994[] = {B12_26291, w_26287, h4_26288, sd_26289}; call(draw4_26290, undefined, t50994, uint32_t(4)); });
}
// molten 86860
Value f3098(Value K_26803, Value Q_26804, double z_26805) { Globals& G = *now_; 
if (truthy(get(K_26803, NM(1575), SITE(32859)))) {
{
(void)({ const Value t52347 = K_26803; ({ const Value t52348[] = {TX(2141), made(SHAPE(470), {Value(z_26805)})}; invoke(t52347, NM(1575), SITE(32860), t52348, uint32_t(2)); }); });
return undefined;
}
}
const Value t52349 = K_26803; needObject(t52349); Value c2_26806 = get(t52349, NM(110), SITE(32861)); Value time_26807 = get(t52349, NM(105), SITE(32862)); const Value t52351 = listOf(({ const Value t52350[] = {K_26803, Value(z_26805), Value(9.0)}; call(G.span3_2577, undefined, t52350, uint32_t(3)); })); Value x02_26808 = element(t52351, 0.0); Value x12_26809 = element(t52351, 1.0); double a2_26810 = Jmax(num(x02_26808), num(add(({ const Value t52352 = Q_26804; ({ const Value t52353[] = {Value(z_26805)}; invoke(t52352, NM(75), SITE(32863), t52353, uint32_t(1)); }); }), Value(6.0)))); double b_26811 = Jmin(num(x12_26809), (num(({ const Value t52354 = Q_26804; ({ const Value t52355[] = {Value(z_26805)}; invoke(t52354, NM(76), SITE(32864), t52355, uint32_t(1)); }); })) - 6.0));
if ((b_26811 <= a2_26810)) {
return undefined;
}
double m3_26813 = ({ Value t52356 = get(K_26803, NM(166), SITE(32865)); (num(t52356) / num(add(Value(z_26805), get(K_26803, NM(257), SITE(32866))))); }); double h4_26814 = Jmax(2.4, (2.2 * m3_26813)); Value g_26815 = ({ const Value t52357 = c2_26806; ({ const Value t52358[] = {Value(0.0), Value((num(f3099(get(K_26803, NM(64), SITE(32867)), K_26803, Q_26804, z_26805)) - (26.0 * m3_26813))), Value(0.0), add(f3099(get(K_26803, NM(64), SITE(32868)), K_26803, Q_26804, z_26805), Value(h4_26814))}; invoke(t52357, NM(233), SITE(32869), t52358, uint32_t(4)); }); });
(void)({ const Value t52359 = g_26815; ({ const Value t52360[] = {Value(0.0), ({ const Value t52361 = K_26803; ({ const Value t52362[] = {listed({Value(255.0), Value(130.0), Value(50.0)}), Value(0.0)}; invoke(t52361, NM(198), SITE(32870), t52362, uint32_t(2)); }); })}; invoke(t52359, NM(234), SITE(32871), t52360, uint32_t(2)); }); });
(void)({ const Value t52363 = g_26815; ({ const Value t52364[] = {Value(1.0), ({ const Value t52365 = K_26803; ({ const Value t52366[] = {listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.5)}; invoke(t52365, NM(198), SITE(32872), t52366, uint32_t(2)); }); })}; invoke(t52363, NM(234), SITE(32873), t52364, uint32_t(2)); }); });
(void)({ const Value t52367 = g_26815; set(c2_26806, NM(49), t52367, SITE(32874)); t52367; });
(void)({ const Value t52368 = c2_26806; ({ const Value t52369[] = {({ const Value t52370 = K_26803; ({ const Value t52371[] = {Value(a2_26810), Value(z_26805)}; invoke(t52370, NM(268), SITE(32875), t52371, uint32_t(2)); }); }), Value((num(f3099(get(K_26803, NM(64), SITE(32876)), K_26803, Q_26804, z_26805)) - (26.0 * m3_26813))), Value(({ Value t52376 = ({ const Value t52372 = K_26803; ({ const Value t52373[] = {Value(b_26811), Value(z_26805)}; invoke(t52372, NM(268), SITE(32877), t52373, uint32_t(2)); }); }); (num(t52376) - num(({ const Value t52374 = K_26803; ({ const Value t52375[] = {Value(a2_26810), Value(z_26805)}; invoke(t52374, NM(268), SITE(32878), t52375, uint32_t(2)); }); }))); })), Value(((26.0 * m3_26813) + h4_26814))}; invoke(t52368, NM(243), SITE(32879), t52369, uint32_t(4)); }); });
(void)({ const Value t52377 = c2_26806; invoke(t52377, NM(141), SITE(32880), nullptr, uint32_t(0)); });
(void)({ const Value t52378 = c2_26806; ({ const Value t52379[] = {({ const Value t52380 = K_26803; ({ const Value t52381[] = {Value(a2_26810), Value(z_26805)}; invoke(t52380, NM(268), SITE(32881), t52381, uint32_t(2)); }); }), f3099(Value(a2_26810), K_26803, Q_26804, z_26805)}; invoke(t52378, NM(148), SITE(32882), t52379, uint32_t(2)); }); });
(void)({ const Value t52382 = c2_26806; ({ const Value t52383[] = {({ const Value t52384 = K_26803; ({ const Value t52385[] = {Value(b_26811), Value(z_26805)}; invoke(t52384, NM(268), SITE(32883), t52385, uint32_t(2)); }); }), f3099(Value(b_26811), K_26803, Q_26804, z_26805)}; invoke(t52382, NM(147), SITE(32884), t52383, uint32_t(2)); }); });
(void)({ const Value t52386 = c2_26806; ({ const Value t52387[] = {({ const Value t52388 = K_26803; ({ const Value t52389[] = {Value(b_26811), Value(z_26805)}; invoke(t52388, NM(268), SITE(32885), t52389, uint32_t(2)); }); }), add(f3099(Value(b_26811), K_26803, Q_26804, z_26805), Value(h4_26814))}; invoke(t52386, NM(147), SITE(32886), t52387, uint32_t(2)); }); });
(void)({ const Value t52390 = c2_26806; ({ const Value t52391[] = {({ const Value t52392 = K_26803; ({ const Value t52393[] = {Value(a2_26810), Value(z_26805)}; invoke(t52392, NM(268), SITE(32887), t52393, uint32_t(2)); }); }), add(f3099(Value(a2_26810), K_26803, Q_26804, z_26805), Value(h4_26814))}; invoke(t52390, NM(147), SITE(32888), t52391, uint32_t(2)); }); });
(void)({ const Value t52396 = ({ const Value t52394 = K_26803; ({ const Value t52395[] = {listed({Value(255.0), Value(176.0), Value(84.0)})}; invoke(t52394, NM(198), SITE(32889), t52395, uint32_t(1)); }); }); set(c2_26806, NM(49), t52396, SITE(32890)); t52396; });
(void)({ const Value t52397 = c2_26806; invoke(t52397, NM(143), SITE(32891), nullptr, uint32_t(0)); });
(void)({ const Value t52400 = ({ const Value t52398 = K_26803; ({ const Value t52399[] = {listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.8)}; invoke(t52398, NM(198), SITE(32892), t52399, uint32_t(2)); }); }); set(c2_26806, NM(49), t52400, SITE(32893)); t52400; });
double off3_26816 = (num(time_26807) * 1.6);
{ double i_26818 = std::floor(((a2_26810 - off3_26816) / 7.0));
for (; (i_26818 < ((b_26811 - off3_26816) / 7.0)); (i_26818 = (i_26818 + 1.0))) {
{
Value r_26819 = ({ const Value t52402[] = {Value(3.0), Value(i_26818)}; call(G.hash_29, undefined, t52402, uint32_t(2)); });
if (less(r_26819, Value(0.6), 1)) {
continue;
}
double X_26820 = ((i_26818 * 7.0) + off3_26816);
if (((X_26820 < a2_26810) || ((X_26820 + 4.0) > b_26811))) {
continue;
}
(void)({ const Value t52403 = c2_26806; ({ const Value t52404[] = {({ const Value t52405 = K_26803; ({ const Value t52406[] = {Value(X_26820), Value(z_26805)}; invoke(t52405, NM(268), SITE(32894), t52406, uint32_t(2)); }); }), ({ Value t52408 = f3099(Value(X_26820), K_26803, Q_26804, z_26805); add(t52408, Value((h4_26814 * (0.2 + (0.5 * num(({ const Value t52407[] = {Value(4.0), Value(i_26818)}; call(G.hash_29, undefined, t52407, uint32_t(2)); }))))))); }), Value(((1.5 + (3.0 * num(r_26819))) * m3_26813)), Value(Jmax(1.0, (0.4 * m3_26813)))}; invoke(t52403, NM(243), SITE(32895), t52404, uint32_t(4)); }); });
}
} }
return undefined;
}
// pencil_ 91961
Value f3371(Value K_28904, Value P14_28905, Value a2_28906, Value w_28907, Value s2_28908, Value X_28909, Value o_28910) { Globals& G = *now_; if (missing(o_28910)) o_28910 = Value(object()); 
const Value t56894 = K_28904; needObject(t56894); Value L3_28911 = get(t56894, NM(154), SITE(35648)); Value f3_28912 = ({ const Value t56895[] = {K_28904}; call(G.near6_2076, undefined, t56895, uint32_t(1)); }); Value neon_28914 = ({ const Value t56896 = get(o_28910, NM(551), SITE(35649)); !t56896.none() ? t56896 : Value(1.0); }); Value fl_28915 = ({ const Value t56897 = get(o_28910, NM(232), SITE(35650)); truthy(t56897) ? t56897 : Value((5.0 + double(i32((num(f3372(1.0, s2_28908)) * 6.0)) | i32(0.0)))); }); double h4_28916 = 3.25; double g_28917 = 3.7; double top2_28918 = (g_28917 + (num(fl_28915) * h4_28916)); Value ti_28919 = ({ Value t56898 = G.TILE4_2879; element(t56898, double(i32((num(f3372(2.0, s2_28908)) * 8.0)) | i32(0.0))); }); Value wall4_28920 = ({ const Value t56899[] = {ti_28919}; call(f3_28912, undefined, t56899, uint32_t(1)); }); Value kind3_28921 = f3372(3.0, s2_28908); Value on13_28922 = ({ const Value t56900[] = {K_28904}; call(G.signOn_2858, undefined, t56900, uint32_t(1)); }); bool big3_28923 = less(get(P14_28905, NM(200), SITE(35651)), Value(5.0), 1); Value Z6_28924 = ({ const Value t56901 = get(o_28910, NM(598), SITE(35652)); truthy(t56901) ? t56901 : Value(G.FZ_2855); });
(void)({ const Value t56902[] = {K_28904, P14_28905, X_28909, a2_28906, w_28907, Value(top2_28918), Z6_28924, Value(11.0), ({ const Value t56903[] = {({ const Value t56904 = ti_28919; ({ const Value t56905[] = {Value(function(w3373, "", 1, {}, 2))}; invoke(t56904, NM(41), SITE(35653), t56905, uint32_t(1)); }); })}; call(f3_28912, undefined, t56903, uint32_t(1)); })}; call(G.flank2_2863, undefined, t56902, uint32_t(9)); });
(void)({ const Value t56906 = P14_28905; ({ const Value t56907[] = {a2_28906, Value(0.0), w_28907, Value(top2_28918), wall4_28920}; invoke(t56906, NM(212), SITE(35654), t56907, uint32_t(5)); }); });
bool left_28925 = less(f3372(4.0, s2_28908), Value(0.5), 0); double SW_28926 = (truthy(neon_28914) ? (1.15 + (0.35 * num(f3372(5.0, s2_28908)))) : 0.0); Value wa_28927 = add(a2_28906, Value((left_28925 ? (SW_28926 + 0.15) : 0.3))); double ww_28928 = ((num(w_28907) - SW_28926) - 0.5);
if (less(kind3_28921, Value(0.38), 0)) {
(void)({ const Value t56908[] = {K_28904, P14_28905, wa_28927, Value(g_28917), Value(ww_28928), Value((num(fl_28915) * h4_28916)), Value(Jmax(2.0, double(i32((ww_28928 / 1.7)) | i32(0.0)))), fl_28915, s2_28908, made(SHAPE(527), {Value(0.84), Value(0.56), Value(0.75)})}; call(G.panes4_2809, undefined, t56908, uint32_t(10)); });
} else {
if (less(kind3_28921, Value(0.7), 0)) {
{
(void)({ const Value t56909[] = {K_28904, P14_28905, wa_28927, Value(g_28917), Value(ww_28928), Value((num(fl_28915) * h4_28916)), Value(Jmax(2.0, double(i32((ww_28928 / 1.4)) | i32(0.0)))), fl_28915, s2_28908, made(SHAPE(527), {Value(0.94), Value(0.44), Value(0.75)})}; call(G.panes4_2809, undefined, t56909, uint32_t(10)); });
{ double e_28932 = 0.0;
for (; less(Value(e_28932), fl_28915, 0); (e_28932 = (e_28932 + 1.0))) {
if (({ Value t56912 = ({ const Value t56911[] = {s2_28908, Value(e_28932), Value(40.0)}; call(G.hash_29, undefined, t56911, uint32_t(3)); }); less(t56912, Value((0.3 + (0.6 * num(neon_28914)))), 0); })) {
{
Value q2_28933 = ({ Value t56914 = G.BAND_2789; element(t56914, double(i32((num(({ const Value t56913[] = {s2_28908, Value(e_28932), Value(41.0)}; call(G.hash_29, undefined, t56913, uint32_t(3)); })) * 9.0)) | i32(0.0))); });
(void)({ const Value t56915[] = {K_28904, P14_28905, wa_28927, Value(((g_28917 + (e_28932 * h4_28916)) + 2.12)), Value(ww_28928), Value(0.92), ({ const Value t56916[] = {get(G.WORD_2799, NM(402), SITE(35655)), ({ const Value t56917[] = {s2_28908, Value(e_28932), Value(42.0)}; call(G.hash_29, undefined, t56917, uint32_t(3)); })}; call(G.pickOf2_2857, undefined, t56916, uint32_t(2)); }), q2_28933, made(SHAPE(528), {Value((num(on13_28922) * (0.6 + (0.4 * num(({ const Value t56918[] = {s2_28908, Value(e_28932), Value(43.0)}; call(G.hash_29, undefined, t56918, uint32_t(3)); })))))), Value(false), Value(0.0)})}; call(G.plate3_2808, undefined, t56915, uint32_t(9)); });
}
}
} }
}
} else {
if (less(kind3_28921, Value(0.86), 0)) {
{
(void)({ const Value t56919 = P14_28905; ({ const Value t56920[] = {wa_28927, Value(g_28917), Value(ww_28928), Value(((num(fl_28915) * h4_28916) - 0.4)), ({ const Value t56921 = K_28904; ({ const Value t56922[] = {({ const Value t56923 = K_28904; ({ const Value t56924[] = {({ const Value t56925 = K_28904; ({ const Value t56926[] = {({ const Value t56927 = L3_28911; ({ const Value t56928[] = {listed({Value(84.0), Value(104.0), Value(118.0)})}; invoke(t56927, NM(237), SITE(35656), t56928, uint32_t(1)); }); }), get(L3_28911, NM(246), SITE(35657)), Value(0.34)}; invoke(t56925, NM(199), SITE(35658), t56926, uint32_t(3)); }); }), listed({Value(255.0), Value(220.0), Value(160.0)}), Value((0.16 * num(({ const Value t56929[] = {K_28904}; call(G.eve3_2802, undefined, t56929, uint32_t(1)); }))))}; invoke(t56923, NM(199), SITE(35659), t56924, uint32_t(3)); }); })}; invoke(t56921, NM(198), SITE(35660), t56922, uint32_t(1)); }); })}; invoke(t56919, NM(212), SITE(35661), t56920, uint32_t(5)); }); });
(void)({ const Value t56930[] = {K_28904, P14_28905, wa_28927, Value(g_28917), Value(ww_28928), Value((num(fl_28915) * h4_28916)), Value(Jmax(3.0, double(i32((ww_28928 / 1.2)) | i32(0.0)))), fl_28915, s2_28908, made(SHAPE(529), {Value(0.9), Value(0.74), listed({Value(92.0), Value(112.0), Value(126.0)}), Value(0.36), Value(0.8)})}; call(G.panes4_2809, undefined, t56930, uint32_t(10)); });
}
} else {
{
(void)({ const Value t56931[] = {K_28904, P14_28905, wa_28927, Value(g_28917), Value((ww_28928 * 0.55)), Value((num(fl_28915) * h4_28916)), Value(2.0), fl_28915, s2_28908, made(SHAPE(530), {Value(0.6), Value(0.46)})}; call(G.panes4_2809, undefined, t56931, uint32_t(10)); });
Value l_28934 = Value(array());
{ double e_28935 = 0.0;
for (; less(Value(e_28935), fl_28915, 0); (e_28935 = (e_28935 + 1.0))) {
{
Value x02_28936 = add(wa_28927, Value((ww_28928 * 0.62))); Value x12_28937 = add(wa_28927, Value(ww_28928)); double y_28938 = (g_28917 + (e_28935 * h4_28916));
(void)({ const Value t56933 = l_28934; ({ const Value t56934[] = {listed({listed({(truthy(double(i32(e_28935) & i32(1.0))) ? x12_28937 : x02_28936), Value(y_28938)}), listed({(truthy(double(i32(e_28935) & i32(1.0))) ? x02_28936 : x12_28937), Value((y_28938 + h4_28916))})}), listed({listed({x02_28936, Value(y_28938)}), listed({x12_28937, Value(y_28938)})})}; invoke(t56933, NM(5), SITE(35662), t56934, uint32_t(2)); }); });
}
} }
(void)({ const Value t56935 = P14_28905; ({ const Value t56936[] = {l_28934, ({ const Value t56937[] = {({ const Value t56938 = ti_28919; ({ const Value t56939[] = {Value(function(w3374, "", 1, {}, 2))}; invoke(t56938, NM(41), SITE(35663), t56939, uint32_t(1)); }); })}; call(f3_28912, undefined, t56937, uint32_t(1)); }), Value(Jmax(1.0, (0.1 * num(get(P14_28905, NM(200), SITE(35664))))))}; invoke(t56935, NM(213), SITE(35665), t56936, uint32_t(3)); }); });
}
}
}
}
if ((big3_28923 && less(f3372(6.0, s2_28908), Value(0.6), 0))) {
{
Value l_28940 = Value(array());
{ double e_28941 = 1.0;
for (; less(Value(e_28941), fl_28915, 0); (e_28941 = (e_28941 + 1.0))) {
if (less(({ const Value t56941[] = {s2_28908, Value(e_28941), Value(50.0)}; call(G.hash_29, undefined, t56941, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t56942 = l_28940; ({ const Value t56943[] = {listed({add(wa_28927, Value((ww_28928 * 0.86))), Value(((g_28917 + (e_28941 * h4_28916)) + 0.12))})}; invoke(t56942, NM(5), SITE(35666), t56943, uint32_t(1)); }); });
}
} }
for (Walk t56944(l_28940); t56944.next();) { const Value t56945 = listOf(t56944.now()); Value x_28942 = element(t56945, 0.0); Value y_28943 = element(t56945, 1.0);
(void)({ const Value t56946 = P14_28905; ({ const Value t56947[] = {x_28942, y_28943, Value(0.8), Value(0.56), ({ const Value t56948[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(f3_28912, undefined, t56948, uint32_t(1)); }), Value(false)}; invoke(t56946, NM(212), SITE(35667), t56947, uint32_t(6)); }); });
}
}
}
if (less(Z6_28924, Value(60.0), 0)) {
(void)({ Value t56949 = add(a2_28906, Value(0.1)); f3362(K_28904, P14_28905, t56949, (num(w_28907) - 0.2), g_28917, s2_28908, X_28909, undefined); });
}
(void)({ const Value t56950 = P14_28905; ({ const Value t56951[] = {Value((num(a2_28906) - 0.05)), Value((top2_28918 - 0.12)), add(w_28907, Value(0.1)), Value(0.5), ({ const Value t56952[] = {({ const Value t56953 = ti_28919; ({ const Value t56954[] = {Value(function(w3375, "", 1, {}, 2))}; invoke(t56953, NM(41), SITE(35668), t56954, uint32_t(1)); }); })}; call(f3_28912, undefined, t56952, uint32_t(1)); })}; invoke(t56950, NM(212), SITE(35669), t56951, uint32_t(5)); }); });
if (truthy(neon_28914)) {
{
double x_28945 = (left_28925 ? (num(a2_28906) - 0.1) : ((num(add(a2_28906, w_28907)) - SW_28926) + 0.1)); double n3_28946 = Jmin(num(fl_28915), (3.0 + double(i32((num(f3372(7.0, s2_28908)) * 7.0)) | i32(0.0)))); double hh_28947 = (((num(fl_28915) * h4_28916) / Jmax(n3_28946, 3.0)) * 0.97); bool whole2_28948 = less(f3372(8.0, s2_28908), Value(0.2), 0);
if (whole2_28948) {
{
Value q2_28949 = ({ Value t56955 = G.BAND_2789; element(t56955, double(i32((num(f3372(9.0, s2_28908)) * 8.0)) | i32(0.0))); });
(void)({ const Value t56956[] = {K_28904, P14_28905, Value(x_28945), Value((g_28917 + 0.4)), Value(SW_28926), Value(((num(fl_28915) * h4_28916) * 0.8)), ({ const Value t56957[] = {get(G.WORD_2799, NM(983), SITE(35670)), f3372(10.0, s2_28908)}; call(G.pickOf2_2857, undefined, t56957, uint32_t(2)); }), q2_28949, made(SHAPE(531), {Value(true), on13_28922})}; call(G.plate3_2808, undefined, t56956, uint32_t(9)); });
}
} else {
{ Box* e_28950 = box(Value(0.0));
for (bool t56958 = false;; t56958 = true) { if (t56958) { e_28950 = box(e_28950->v); (e_28950->v = Value((num(e_28950->v) + 1.0)));
 } if (!less(e_28950->v, Value(Jmax(n3_28946, 3.0)), 0)) break;
{
if (less(({ const Value t56959[] = {s2_28908, e_28950->v, Value(60.0)}; call(G.hash_29, undefined, t56959, uint32_t(3)); }), Value(0.93), 1)) {
continue;
}
bool white2_28951 = less(({ const Value t56960[] = {s2_28908, e_28950->v, Value(61.0)}; call(G.hash_29, undefined, t56960, uint32_t(3)); }), Value(0.3), 0); Value q2_28952 = ({ Value t56962 = G.BAND_2789; element(t56962, double(i32((num(({ const Value t56961[] = {s2_28908, e_28950->v, Value(62.0)}; call(G.hash_29, undefined, t56961, uint32_t(3)); })) * 8.0)) | i32(0.0))); });
bool tired2_28953 = less(({ const Value t56963[] = {s2_28908, e_28950->v, Value(64.0)}; call(G.hash_29, undefined, t56963, uint32_t(3)); }), Value(0.06), 0); Value put6_28954 = Value(function(w3376, "put6", 2, {Value(x_28945), Value(g_28917), Value(reinterpret_cast<uint64_t>(e_28950), 0), Value(hh_28947), Value(SW_28926), s2_28908, Value(white2_28951), q2_28952, on13_28922, Value(tired2_28953)}, 2));
if (tired2_28953) {
(void)({ const Value t56964[] = {K_28904, P14_28905, put6_28954}; call(G.alive_1522, undefined, t56964, uint32_t(3)); });
} else {
(void)f3376(K_28904, P14_28905, x_28945, g_28917, e_28950, hh_28947, SW_28926, s2_28908, white2_28951, q2_28952, on13_28922, tired2_28953);
}
}
} }
}
(void)({ const Value t56965 = P14_28905; ({ const Value t56966[] = {listed({listed({listed({Value((x_28945 + (SW_28926 / 2.0))), Value((g_28917 + 0.1))}), listed({Value((x_28945 + (SW_28926 / 2.0))), Value((g_28917 + 0.3))})})}), get(K_28904, NM(205), SITE(35671)), Value(1.0)}; invoke(t56965, NM(213), SITE(35672), t56966, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t56969 = ({ const Value t56967 = neon_28914; !truthy(t56967) ? t56967 : Value(less(Z6_28924, Value(60.0), 0)); }); !truthy(t56969) ? t56969 : Value(less(({ const Value t56968[] = {K_28904}; call(G.eve3_2802, undefined, t56968, uint32_t(1)); }), Value(0.04), 1)); }))) {
(void)({ const Value t56970[] = {K_28904, ({ Value t56971 = add(X_28909, a2_28906); add(t56971, Value((left_28925 ? 0.5 : (num(w_28907) - 0.5)))); }), ({ Value t56973 = G.BAND_2789; element(t56973, double(i32((num(({ const Value t56972[] = {s2_28908, Value(1.0), Value(62.0)}; call(G.hash_29, undefined, t56972, uint32_t(3)); })) * 8.0)) | i32(0.0))); }), Value(0.9)}; call(G.shine2_2893, undefined, t56970, uint32_t(4)); });
}
Value u_28929 = f3372(11.0, s2_28908);
if (less(u_28929, Value(((0.42 * num(neon_28914)) + 0.1)), 0)) {
{
Value q2_28957 = ({ Value t56974 = G.BAND_2789; element(t56974, double(i32((num(f3372(12.0, s2_28908)) * 8.0)) | i32(0.0))); }); double H6_28958 = (3.4 + (2.0 * num(f3372(13.0, s2_28908))));
(void)({ const Value t56975 = P14_28905; ({ const Value t56976[] = {({ const Value t56977 = listed({Value(0.15), Value(0.38), Value(0.62), Value(0.85)}); ({ const Value t56978[] = {Value(function(w3377, "", 1, {a2_28906, w_28907, Value(top2_28918)}, 2))}; invoke(t56977, NM(41), SITE(35673), t56978, uint32_t(1)); }); }), ({ const Value t56979[] = {listed({Value(110.0), Value(112.0), Value(112.0)})}; call(f3_28912, undefined, t56979, uint32_t(1)); }), Value(Jmax(1.0, (0.12 * num(get(P14_28905, NM(200), SITE(35674))))))}; invoke(t56975, NM(213), SITE(35675), t56976, uint32_t(3)); }); });
(void)({ const Value t56980[] = {K_28904, P14_28905, add(a2_28906, Value(0.2)), Value((top2_28918 + 1.2)), Value((num(w_28907) - 0.4)), Value(H6_28958), ({ const Value t56981[] = {({ Arr* t56982 = array(6); spread(t56982, get(G.WORD_2799, NM(1623), SITE(35676))); t56982->push(TX(2199)); t56982->push(TX(2200)); t56982->push(TX(2228)); t56982->push(TX(2229)); t56982->push(TX(2230)); Value{t56982}; }), f3372(14.0, s2_28908)}; call(G.pickOf2_2857, undefined, t56981, uint32_t(2)); }), (less(f3372(15.0, s2_28908), Value(0.4), 0) ? listed({Value(244.0), Value(242.0), Value(234.0)}) : q2_28957), made(SHAPE(525), {on13_28922, (less(f3372(15.0, s2_28908), Value(0.4), 0) ? q2_28957 : null)})}; call(G.plate3_2808, undefined, t56980, uint32_t(9)); });
if ((less(({ const Value t56983[] = {K_28904}; call(G.eve3_2802, undefined, t56983, uint32_t(1)); }), Value(0.1), 1) && less(f3372(16.0, s2_28908), Value(0.5), 0))) {
(void)({ const Value t56984[] = {K_28904, P14_28905, listed({listed({listed({add(a2_28906, Value(0.2)), Value((top2_28918 + 1.2))}), listed({Value((num(add(a2_28906, w_28907)) - 0.2)), Value((top2_28918 + 1.2))}), listed({Value((num(add(a2_28906, w_28907)) - 0.2)), Value(((top2_28918 + 1.2) + H6_28958))}), listed({add(a2_28906, Value(0.2)), Value(((top2_28918 + 1.2) + H6_28958))}), listed({add(a2_28906, Value(0.2)), Value((top2_28918 + 1.2))})})}), ({ Value t56985 = G.BAND_2789; element(t56985, double(i32((num(f3372(17.0, s2_28908)) * 8.0)) | i32(0.0))); }), Value(1.3), on13_28922}; call(G.tube4_2081, undefined, t56984, uint32_t(6)); });
}
}
} else {
if (less(u_28929, Value(0.8), 0)) {
{
(void)({ const Value t56986 = P14_28905; ({ const Value t56987[] = {add(a2_28906, Value((num(w_28907) * 0.2))), Value((top2_28918 + 0.3)), Value((num(w_28907) * 0.34)), Value(2.4), ({ const Value t56988[] = {listed({Value(176.0), Value(178.0), Value(176.0)})}; call(f3_28912, undefined, t56988, uint32_t(1)); })}; invoke(t56986, NM(212), SITE(35677), t56987, uint32_t(5)); }); });
(void)({ const Value t56989 = P14_28905; ({ const Value t56990[] = {add(a2_28906, Value((num(w_28907) * 0.62))), Value((top2_28918 + 0.3)), Value((num(w_28907) * 0.24)), Value(1.1), ({ const Value t56991[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(f3_28912, undefined, t56991, uint32_t(1)); })}; invoke(t56989, NM(212), SITE(35678), t56990, uint32_t(5)); }); });
if (big3_28923) {
(void)({ const Value t56992 = P14_28905; ({ const Value t56993[] = {listed({listed({listed({add(a2_28906, Value((num(w_28907) * 0.37))), Value((top2_28918 + 2.7))}), listed({add(a2_28906, Value((num(w_28907) * 0.37))), Value((top2_28918 + 6.0))})})}), ({ const Value t56994[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(f3_28912, undefined, t56994, uint32_t(1)); }), Value(1.0)}; invoke(t56992, NM(213), SITE(35679), t56993, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
Value w3371(const Call& c) { (void)c;  return Value(f3371(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// plazaCell 92481
Value f3431(Value K_29289, Value P14_29290, Value r_29291, Value i_29292, Value G15_29293, Value X_29294, Value l_29295) { Globals& G = *now_; 
double n3_29296 = ((std::fabs(num(i_29292)) * 4.0) + 11.0); Value f3_29297 = ({ const Value t57905[] = {K_29289}; call(G.near6_2076, undefined, t57905, uint32_t(1)); }); Value u_29298 = ({ const Value t57906[] = {Value(1.0)}; call(r_29291, undefined, t57906, uint32_t(1)); });
if (less(u_29298, Value(0.56), 0)) {
{
(void)({ const Value t57907[] = {K_29289, P14_29290, Value(0.4), Value(({ double t57909 = (num(G15_29293) - 3.0); (t57909 - (6.0 * num(({ const Value t57908[] = {Value(2.0)}; call(r_29291, undefined, t57908, uint32_t(1)); })))); })), Value(n3_29296), X_29294, Value((6.0 + double(i32((num(({ const Value t57910[] = {Value(3.0)}; call(r_29291, undefined, t57910, uint32_t(1)); })) * 3.0)) | i32(0.0))))}; call(G.office_2882, undefined, t57907, uint32_t(7)); });
return undefined;
}
}
if (less(u_29298, Value(0.72), 0)) {
{
(void)({ const Value t57911[] = {K_29289, X_29294, G15_29293, Value(function(w3432, "", 0, {K_29289, P14_29290, G15_29293, Value(n3_29296), X_29294, r_29291}, 2)), Value(function(w3433, "", 0, {K_29289, P14_29290, G15_29293, Value(n3_29296), X_29294, r_29291}, 2))}; call(G.pair_2884, undefined, t57911, uint32_t(5)); });
return undefined;
}
}
(void)({ const Value t57912 = P14_29290; ({ const Value t57913[] = {Value(0.0), Value(0.0), G15_29293, Value(0.35), ({ const Value t57914[] = {listed({Value(176.0), Value(176.0), Value(170.0)})}; call(f3_29297, undefined, t57914, uint32_t(1)); })}; invoke(t57912, NM(212), SITE(36067), t57913, uint32_t(5)); }); });
{ double e_29299 = 0.0;
for (; (e_29299 < 4.0); (e_29299 = (e_29299 + 1.0))) {
(void)({ const Value t57916[] = {K_29289, P14_29290, Value((3.0 + ((e_29299 * num(G15_29293)) / 4.4))), Value((8.0 + (3.0 * num(({ const Value t57917[] = {Value(n3_29296), Value(e_29299)}; call(G.hash_29, undefined, t57917, uint32_t(2)); }))))), (truthy(double(i32(e_29299) & i32(1.0))) ? TX(2245) : TX(2246)), ({ const Value t57918[] = {Value((n3_29296 + e_29299)), Value(6.0)}; call(G.mod2_2856, undefined, t57918, uint32_t(2)); })}; call(G.grow2_2843, undefined, t57916, uint32_t(6)); });
} }
if (less(u_29298, Value(0.86), 0)) {
{
(void)({ const Value t57919 = P14_29290; ({ const Value t57920[] = {listed({listed({Value((num(G15_29293) * 0.4)), Value(0.35)}), listed({Value((num(G15_29293) * 0.44)), Value(4.8)}), listed({Value((num(G15_29293) * 0.5)), Value(5.4)}), listed({Value((num(G15_29293) * 0.53)), Value(3.0)}), listed({Value((num(G15_29293) * 0.6)), Value(4.0)}), listed({Value((num(G15_29293) * 0.56)), Value(0.35)})}), ({ const Value t57921[] = {listed({Value(190.0), Value(72.0), Value(56.0)})}; call(f3_29297, undefined, t57921, uint32_t(1)); })}; invoke(t57919, NM(211), SITE(36068), t57920, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t57922 = P14_29290; ({ const Value t57923[] = {Value((num(G15_29293) * 0.3)), Value(0.35), Value((num(G15_29293) * 0.4)), Value(0.5), ({ const Value t57924[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; call(f3_29297, undefined, t57924, uint32_t(1)); })}; invoke(t57922, NM(212), SITE(36069), t57923, uint32_t(5)); }); });
{ double e_29300 = 0.0;
for (; (e_29300 < 7.0); (e_29300 = (e_29300 + 1.0))) {
{
double x_29301 = (num(G15_29293) * (0.33 + (0.055 * e_29300))); double k_29302 = (1.4 + (1.1 * Jpow(std::sin(({ double t57926 = (num(get(K_29289, NM(105), SITE(36070))) * 0.7); (t57926 + (e_29300 * 0.9)); })), 2.0)));
(void)({ const Value t57927 = P14_29290; ({ const Value t57928[] = {listed({listed({listed({Value(x_29301), Value(0.8)}), listed({Value(x_29301), Value((0.8 + k_29302))})})}), ({ const Value t57929 = K_29289; ({ const Value t57930[] = {({ const Value t57931 = K_29289; ({ const Value t57932[] = {get(get(K_29289, NM(154), SITE(36071)), NM(246), SITE(36072)), G.WHITE23_2782, Value(0.6)}; invoke(t57931, NM(199), SITE(36073), t57932, uint32_t(3)); }); }), Value(0.7)}; invoke(t57929, NM(198), SITE(36074), t57930, uint32_t(2)); }); }), Value(Jmax(1.4, (0.2 * num(get(P14_29290, NM(200), SITE(36075))))))}; invoke(t57927, NM(213), SITE(36076), t57928, uint32_t(3)); }); });
}
} }
}
}
return undefined;
}
Value w3431(const Call& c) { (void)c;  return Value(f3431(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// gate2 92798
Value f3466(Value K_29502, Value P14_29503, double x_29504, double w_29505, Value o_29506) { Globals& G = *now_; if (missing(o_29506)) o_29506 = Value(object()); 
Value f3_29507 = ({ const Value t58369[] = {K_29502}; call(G.near6_2076, undefined, t58369, uint32_t(1)); }); Value red_29508 = get(o_29506, NM(1080), SITE(36368)); double h4_29509 = (w_29505 * 0.34); Value s2_29510 = ({ const Value t58370 = get(o_29506, NM(64), SITE(36369)); truthy(t58370) ? t58370 : Value(2.0); }); Value wood4_29511 = ({ const Value t58371[] = {(truthy(red_29508) ? G.VERM_2787 : element(G.WOOD4_2897, 1.0))}; call(f3_29507, undefined, t58371, uint32_t(1)); }); Value tile_29512 = ({ const Value t58372[] = {({ const Value t58375 = get(o_29506, NM(1632), SITE(36370)); truthy(t58375) ? t58375 : ({ Value t58374 = G.TILE5_2896; element(t58374, ({ const Value t58373[] = {s2_29510, Value(3.0)}; call(G.mod2_2856, undefined, t58373, uint32_t(2)); })); }); })}; call(f3_29507, undefined, t58372, uint32_t(1)); });
(void)({ const Value t58376 = P14_29503; ({ const Value t58377[] = {Value(((x_29504 - (w_29505 / 2.0)) - 0.8)), Value(0.0), Value((w_29505 + 1.6)), Value(0.4), ({ const Value t58378[] = {listed({Value(176.0), Value(172.0), Value(160.0)})}; call(f3_29507, undefined, t58378, uint32_t(1)); })}; invoke(t58376, NM(212), SITE(36371), t58377, uint32_t(5)); }); });
for (Walk t58379(listed({Value((-1.0)), Value(1.0)})); t58379.next();) { Value d_29514 = t58379.now();
{
(void)({ const Value t58380 = P14_29503; ({ const Value t58381[] = {Value(((x_29504 + ((num(d_29514) * w_29505) * 0.34)) - (w_29505 * 0.15))), Value(0.4), Value((w_29505 * 0.3)), Value(h4_29509), ({ const Value t58382[] = {listed({Value(132.0), Value(106.0), Value(82.0)})}; call(f3_29507, undefined, t58382, uint32_t(1)); })}; invoke(t58380, NM(212), SITE(36372), t58381, uint32_t(5)); }); });
if (less(get(P14_29503, NM(200), SITE(36373)), Value(4.0), 1)) {
{
(void)({ const Value t58383 = P14_29503; ({ const Value t58384[] = {listed({listed({Value(((x_29504 + ((num(d_29514) * w_29505) * 0.34)) - 0.9)), Value(0.6)}), listed({Value(((x_29504 + ((num(d_29514) * w_29505) * 0.34)) - 1.0)), Value((h4_29509 * 0.6))}), listed({Value(((x_29504 + ((num(d_29514) * w_29505) * 0.34)) - 0.3)), Value((h4_29509 * 0.86))}), listed({Value(((x_29504 + ((num(d_29514) * w_29505) * 0.34)) + 0.5)), Value((h4_29509 * 0.8))}), listed({Value(((x_29504 + ((num(d_29514) * w_29505) * 0.34)) + 1.0)), Value((h4_29509 * 0.5))}), listed({Value(((x_29504 + ((num(d_29514) * w_29505) * 0.34)) + 0.8)), Value(0.6)})}), ({ const Value t58385[] = {listed({Value(150.0), Value(62.0), Value(48.0)})}; call(f3_29507, undefined, t58385, uint32_t(1)); }), Value(false)}; invoke(t58383, NM(211), SITE(36374), t58384, uint32_t(3)); }); });
(void)({ const Value t58386 = P14_29503; ({ const Value t58387[] = {({ const Value t58388 = global(NM(136), SITE(36375)); ({ const Value t58389[] = {made(SHAPE(10), {Value(7.0)}), Value(function(w3467, "", 2, {Value(x_29504), d_29514, Value(w_29505), Value(h4_29509)}, 2))}; invoke(t58388, NM(80), SITE(36376), t58389, uint32_t(2)); }); }), wood4_29511, Value(1.0)}; invoke(t58386, NM(213), SITE(36377), t58387, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t58390 = P14_29503; ({ const Value t58391[] = {({ const Value t58392 = listed({Value((-0.5)), Value((-0.18)), Value(0.18), Value(0.5)}); ({ const Value t58393[] = {Value(function(w3468, "", 1, {Value(x_29504), Value(w_29505), Value(h4_29509)}, 2))}; invoke(t58392, NM(41), SITE(36378), t58393, uint32_t(1)); }); }), wood4_29511, Value(Jmax(1.6, (0.55 * num(get(P14_29503, NM(200), SITE(36379))))))}; invoke(t58390, NM(213), SITE(36380), t58391, uint32_t(3)); }); });
(void)({ const Value t58394 = P14_29503; ({ const Value t58395[] = {Value(((x_29504 - (w_29505 / 2.0)) - 0.3)), Value((h4_29509 * 0.92)), Value((w_29505 + 0.6)), Value(0.5), wood4_29511}; invoke(t58394, NM(212), SITE(36381), t58395, uint32_t(5)); }); });
(void)({ const Value t58396[] = {K_29502, P14_29503, Value(x_29504), Value((w_29505 * 0.98)), Value((h4_29509 + 0.4)), Value(0.6), red_29508}; call(G.brackets_2905, undefined, t58396, uint32_t(7)); });
(void)({ const Value t58397[] = {K_29502, P14_29503, Value(x_29504), Value(w_29505), Value((h4_29509 + 0.95)), Value((w_29505 * 0.1)), tile_29512, made(SHAPE(541), {TX(151), Value((w_29505 * 0.1)), Value((w_29505 * 0.02))})}; call(G.roof2_2811, undefined, t58397, uint32_t(8)); });
double y_29513 = ((h4_29509 + 0.95) + (w_29505 * 0.09));
(void)({ const Value t58398 = P14_29503; ({ const Value t58399[] = {Value((x_29504 - (w_29505 * 0.43))), Value(y_29513), Value((w_29505 * 0.86)), Value((w_29505 * 0.13)), ({ const Value t58400[] = {G.PLASTER3_2898}; call(f3_29507, undefined, t58400, uint32_t(1)); })}; invoke(t58398, NM(212), SITE(36382), t58399, uint32_t(5)); }); });
(void)({ const Value t58401 = P14_29503; ({ const Value t58402[] = {({ const Value t58403 = global(NM(136), SITE(36383)); ({ const Value t58404[] = {made(SHAPE(10), {Value(6.0)}), Value(function(w3469, "", 2, {Value(x_29504), Value(w_29505), Value(y_29513)}, 2))}; invoke(t58403, NM(80), SITE(36384), t58404, uint32_t(2)); }); }), wood4_29511, Value(Jmax(1.2, (0.34 * num(get(P14_29503, NM(200), SITE(36385))))))}; invoke(t58401, NM(213), SITE(36386), t58402, uint32_t(3)); }); });
(void)({ const Value t58405 = P14_29503; ({ const Value t58406[] = {Value((x_29504 - (w_29505 * 0.5))), Value((y_29513 - 0.1)), Value(w_29505), Value(0.3), wood4_29511, Value(false)}; invoke(t58405, NM(212), SITE(36387), t58406, uint32_t(6)); }); });
(void)({ const Value t58407 = P14_29503; ({ const Value t58408[] = {listed({listed({listed({Value((x_29504 - (w_29505 * 0.5))), Value((y_29513 + 0.9))}), listed({Value((x_29504 + (w_29505 * 0.5))), Value((y_29513 + 0.9))})})}), wood4_29511, Value(1.0)}; invoke(t58407, NM(213), SITE(36388), t58408, uint32_t(3)); }); });
if (truthy(get(o_29506, NM(18), SITE(36389)))) {
{
(void)({ const Value t58409 = P14_29503; ({ const Value t58410[] = {Value((x_29504 - 1.3)), Value((y_29513 + 0.4)), Value(2.6), Value(1.1), ({ const Value t58411[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_29507, undefined, t58411, uint32_t(1)); })}; invoke(t58409, NM(212), SITE(36390), t58410, uint32_t(5)); }); });
(void)({ const Value t58412 = P14_29503; ({ const Value t58413[] = {get(o_29506, NM(18), SITE(36391)), Value(x_29504), Value((y_29513 + 0.66)), Value((less(lengthOf(get(o_29506, NM(18), SITE(36392)), SITE(36393)), Value(3.0), 1) ? 0.54 : 0.7)), ({ const Value t58414 = K_29502; ({ const Value t58415[] = {({ const Value t58416 = get(K_29502, NM(154), SITE(36394)); ({ const Value t58417[] = {listed({Value(228.0), Value(188.0), Value(96.0)})}; invoke(t58416, NM(237), SITE(36395), t58417, uint32_t(1)); }); })}; invoke(t58414, NM(198), SITE(36396), t58415, uint32_t(1)); }); })}; invoke(t58412, NM(60), SITE(36397), t58413, uint32_t(5)); }); });
}
}
(void)({ const Value t58418[] = {K_29502, P14_29503, Value(x_29504), Value((w_29505 * 0.86)), Value(((y_29513 + (w_29505 * 0.13)) - 0.1)), Value(0.7), red_29508}; call(G.brackets_2905, undefined, t58418, uint32_t(7)); });
(void)({ const Value t58419[] = {K_29502, P14_29503, Value(x_29504), Value((w_29505 * 0.86)), Value(((y_29513 + (w_29505 * 0.13)) + 0.5)), Value((w_29505 * 0.26)), tile_29512, made(SHAPE(542), {Value((w_29505 * 0.13)), Value((w_29505 * 0.035))})}; call(G.roof2_2811, undefined, t58419, uint32_t(8)); });
if (truthy(get(o_29506, NM(1634), SITE(36398)))) {
(void)({ const Value t58420[] = {K_29502, P14_29503, Value(x_29504), Value((h4_29509 * 0.62)), Value((w_29505 * 0.29)), Value((w_29505 * 0.34)), get(o_29506, NM(1634), SITE(36399)), listed({Value(204.0), Value(44.0), Value(36.0)}), listed({Value(24.0), Value(18.0), Value(18.0)})}; call(G.chochin_2815, undefined, t58420, uint32_t(9)); });
}
return undefined;
}
// function 93043
Value w3486(const Call& c) { (void)c;   const double a2_29632 = num(c.fn->held_()[0]); const double w_29633 = num(c.fn->held_()[1]);  Value __29650 = c[0]; Value e_29651 = c[1]; 
return listed({listed({Value(((a2_29632 + 0.3) + ((num(e_29651) * (w_29633 - 0.6)) / 8.0))), Value(0.1)}), listed({Value(((a2_29632 + 0.3) + ((num(e_29651) * (w_29633 - 0.6)) / 8.0))), Value(2.6)})});
}
// function 93689
Value w3535(const Call& c) { (void)c;   const double h4_30077 = num(c.fn->held_()[0]); const Value w_30080 = c.fn->held_()[1]; const Value K_30074 = c.fn->held_()[2]; const Value s2_30078 = c.fn->held_()[3]; const double a2_30076 = num(c.fn->held_()[4]); const Value P14_30075 = c.fn->held_()[5]; const Value f3_30079 = c.fn->held_()[6];  const Value t60211 = listOf(c[0]); Value q2_30083 = element(t60211, 0.0); Value L__30084 = element(t60211, 1.0); Value e_30085 = c[1]; 
double y_30086 = ((h4_30077 - 0.9) - (num(e_30085) * 1.5)); double d_30087 = ((1.0 - num(w_30080)) * 0.9); Value up6_30090 = Value(array()); Value lo_30091 = Value(array());
{ double i_30094 = 0.0;
for (; (i_30094 <= 6.0); (i_30094 = (i_30094 + 1.0))) {
{
double u_30095 = (i_30094 / 6.0); double k_30096 = ((0.46 * (1.0 - (0.55 * u_30095))) * (0.8 + (0.2 * num(w_30080))));
(void)({ const Value t60213 = up6_30090; ({ const Value t60214[] = {listed({Value(f3537(u_30095, a2_30076, L__30084, w_30080)), Value(((y_30086 + f3536(u_30095, K_30074, e_30085, s2_30078, d_30087, L__30084)) + k_30096))})}; invoke(t60213, NM(5), SITE(37194), t60214, uint32_t(1)); }); });
(void)({ const Value t60215 = lo_30091; ({ const Value t60216[] = {listed({Value(f3537(u_30095, a2_30076, L__30084, w_30080)), Value(((y_30086 + f3536(u_30095, K_30074, e_30085, s2_30078, d_30087, L__30084)) - k_30096))})}; invoke(t60215, NM(5), SITE(37195), t60216, uint32_t(1)); }); });
}
} }
(void)({ const Value t60217 = P14_30075; ({ const Value t60218[] = {({ Arr* t60219 = array(5); spread(t60219, up6_30090); t60219->push(listed({Value(f3537(1.12, a2_30076, L__30084, w_30080)), Value(((y_30086 + f3536(1.0, K_30074, e_30085, s2_30078, d_30087, L__30084)) + 0.42))})); t60219->push(listed({Value(f3537(1.05, a2_30076, L__30084, w_30080)), Value((y_30086 + f3536(1.0, K_30074, e_30085, s2_30078, d_30087, L__30084)))})); t60219->push(listed({Value(f3537(1.12, a2_30076, L__30084, w_30080)), Value(((y_30086 + f3536(1.0, K_30074, e_30085, s2_30078, d_30087, L__30084)) - 0.42))})); spread(t60219, ({ const Value t60220 = lo_30091; invoke(t60220, NM(187), SITE(37196), nullptr, uint32_t(0)); })); Value{t60219}; }), ({ const Value t60221[] = {q2_30083}; call(f3_30079, undefined, t60221, uint32_t(1)); })}; invoke(t60217, NM(211), SITE(37197), t60218, uint32_t(2)); }); });
(void)({ const Value t60222 = P14_30075; ({ const Value t60223[] = {Value(f3537(0.12, a2_30076, L__30084, w_30080)), Value(((y_30086 + f3536(0.12, K_30074, e_30085, s2_30078, d_30087, L__30084)) + 0.08)), Value(0.15), ({ const Value t60224[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_30079, undefined, t60224, uint32_t(1)); }), Value(false)}; invoke(t60222, NM(215), SITE(37198), t60223, uint32_t(5)); }); });
if (less(get(P14_30075, NM(200), SITE(37199)), Value(4.0), 1)) {
(void)({ const Value t60225 = P14_30075; ({ const Value t60226[] = {({ const Value t60227 = listed({Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t60228[] = {Value(function(w3538, "", 1, {Value(y_30086), Value(a2_30076), L__30084, w_30080, K_30074, e_30085, s2_30078, Value(d_30087)}, 2))}; invoke(t60227, NM(41), SITE(37200), t60228, uint32_t(1)); }); }), ({ const Value t60229[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(f3_30079, undefined, t60229, uint32_t(1)); }), Value(0.8)}; invoke(t60225, NM(213), SITE(37201), t60226, uint32_t(3)); }); });
}
return undefined;
}
// build3 98038
Value f3628(Value sc_30799, Value L3_30800, Value out9_30801, Value step4_30802, Value fine_30803) { Globals& G = *now_; 
Value w_30804 = get(sc_30799, NM(30), SITE(37813)); Value S03_30805 = get(out9_30801, NM(64), SITE(37814)); Value S110_30806 = add(S03_30805, get(out9_30801, NM(11), SITE(37815)));
for (Walk t61387(get(out9_30801, NM(73), SITE(37816))); t61387.next();) { Value g_30807 = t61387.now();
{
if (((!equal(get(g_30807, NM(9), SITE(37817)), TX(46)) || less(get(g_30807, NM(65), SITE(37818)), S03_30805, 2)) || less(get(g_30807, NM(64), SITE(37819)), S110_30806, 3))) {
continue;
}
double a2_30808 = Jmax(num(get(g_30807, NM(64), SITE(37820))), num(S03_30805)); double b_30809 = Jmin(num(get(g_30807, NM(65), SITE(37821))), num(S110_30806)); Value l_30810 = listed({Value(a2_30808)});
{ Value s2_30819 = add(S03_30805, step4_30802);
for (; less(s2_30819, Value(b_30809), 0); (void)(s2_30819 = add(s2_30819, step4_30802))) {
if (less(s2_30819, Value((a2_30808 + 0.5)), 1)) {
(void)({ const Value t61389 = l_30810; ({ const Value t61390[] = {s2_30819}; invoke(t61389, NM(5), SITE(37822), t61390, uint32_t(1)); }); });
}
} }
(void)({ const Value t61391 = l_30810; ({ const Value t61392[] = {Value(b_30809)}; invoke(t61391, NM(5), SITE(37823), t61392, uint32_t(1)); }); });
Value C5_30811 = construct(global(NM(375), SITE(37824)), nullptr, uint32_t(0)); Value lo_30814 = Value(function(w3631, "lo", 1, {}, 2)); Value ro_30815 = Value(function(w3632, "ro", 1, {}, 2)); Value roof4_30817 = (less(get(sc_30799, NM(307), SITE(37825)), Value(0.2), 1) ? f3633(({ const Value t61393[] = {G.CON_3064, Value(0.9)}; call(G.dim2_3065, undefined, t61393, uint32_t(2)); }), sc_30799) : listed({Value(108.0), Value(114.0), Value(82.0)})); Value shade8_30818 = ({ const Value t61394[] = {G.CON_3064, Value(0.42)}; call(G.dim2_3065, undefined, t61394, uint32_t(2)); });
{ double i_30828 = 0.0;
for (; ({ double t61396 = (i_30828 + 1.0); less(Value(t61396), lengthOf(l_30810, SITE(37826)), 0); }); (i_30828 = (i_30828 + 1.0))) {
{
Value p_30829 = f3629(element(l_30810, i_30828), C5_30811, sc_30799, out9_30801); Value q2_30830 = f3629(element(l_30810, (i_30828 + 1.0)), C5_30811, sc_30799, out9_30801);
(void)f3634(lo_30814, (-0.4), lo_30814, G.ROOF4_3061, shade8_30818, MISSING, L3_30800, p_30829, q2_30830, out9_30801);
(void)({ double t61398 = G.ROOF4_3061; double t61399 = G.ROOF4_3061; f3634(lo_30814, t61398, ro_30815, t61399, ({ const Value t61397[] = {G.CON_3064, Value(0.32)}; call(G.dim2_3065, undefined, t61397, uint32_t(2)); }), MISSING, L3_30800, p_30829, q2_30830, out9_30801); });
(void)({ double t61401 = G.ROOF4_3061; double t61402 = (G.ROOF4_3061 + 1.0); f3634(ro_30815, t61401, ro_30815, t61402, ({ const Value t61400[] = {G.CON_3064, Value(0.8)}; call(G.dim2_3065, undefined, t61400, uint32_t(2)); }), MISSING, L3_30800, p_30829, q2_30830, out9_30801); });
(void)({ Value t61403 = Value(function(w3635, "", 1, {ro_30815}, 2)); double t61404 = G.ROOF4_3061; Value t61405 = Value(function(w3636, "", 1, {ro_30815}, 2)); double t61406 = (G.ROOF4_3061 + 1.0); f3634(t61403, t61404, t61405, t61406, G.CON_3064, MISSING, L3_30800, p_30829, q2_30830, out9_30801); });
(void)({ double t61408 = G.ROOF4_3061; Value t61409 = Value(function(w3637, "", 1, {ro_30815}, 2)); double t61410 = G.ROOF4_3061; f3634(ro_30815, t61408, t61409, t61410, ({ const Value t61407[] = {G.CON_3064, Value(0.3)}; call(G.dim2_3065, undefined, t61407, uint32_t(2)); }), MISSING, L3_30800, p_30829, q2_30830, out9_30801); });
(void)({ Value t61411 = Value(function(w3638, "", 1, {ro_30815}, 2)); double t61412 = (G.ROOF4_3061 + 1.0); Value t61413 = Value(function(w3639, "", 1, {lo_30814}, 2)); double t61414 = (G.TOP4_3062 + 0.3); f3634(t61411, t61412, t61413, t61414, roof4_30817, (less(get(sc_30799, NM(307), SITE(37827)), Value(0.2), 1) ? 3.0 : 0.0), L3_30800, p_30829, q2_30830, out9_30801); });
(void)({ Value t61416 = Value(function(w3640, "", 1, {lo_30814}, 2)); f3634(lo_30814, 0.0, t61416, 0.16, ({ const Value t61415[] = {G.CON_3064, Value(0.5)}; call(G.dim2_3065, undefined, t61415, uint32_t(2)); }), MISSING, L3_30800, p_30829, q2_30830, out9_30801); });
}
} }
for (Walk t61417(listed({get(g_30807, NM(64), SITE(37828)), get(g_30807, NM(65), SITE(37829))})); t61417.next();) { Value s2_30844 = t61417.now();
if ((less(s2_30844, S03_30805, 3) && less(s2_30844, S110_30806, 0))) {
{
Value p_30845 = f3629(s2_30844, C5_30811, sc_30799, out9_30801); Value r_30847 = add(f3632(p_30845), Value(0.4)); double k_30848 = f3631(p_30845);
(void)({ double t61418 = G.ROOF4_3061; double t61419 = G.ROOF4_3061; double t61420 = (G.ROOF4_3061 + 1.0); double t61421 = (G.TOP4_3062 + 0.1); f3641((k_30848 - 0.5), t61418, r_30847, t61419, t61420, t61421, G.CON_3064, L3_30800, p_30845, out9_30801); });
(void)({ double t61422 = G.ROOF4_3061; double t61423 = G.ROOF4_3061; f3641((k_30848 - 0.5), (-1.0), Value(k_30848), (-1.0), t61422, t61423, G.CON_3064, L3_30800, p_30845, out9_30801); });
(void)({ double t61425 = (G.TOP4_3062 + 0.5); double t61426 = (G.TOP4_3062 + 3.6); f3641((k_30848 - 7.0), (-1.0), Value((k_30848 - 0.5)), (-1.0), t61425, t61426, ({ const Value t61424[] = {G.CON_3064, Value(0.94)}; call(G.dim2_3065, undefined, t61424, uint32_t(2)); }), L3_30800, p_30845, out9_30801); });
(void)({ double t61427 = (num(r_30847) - 0.6); double t61428 = G.ROOF4_3061; double t61429 = G.ROOF4_3061; f3641(t61427, 0.0, r_30847, 0.0, t61428, t61429, G.CON_3064, L3_30800, p_30845, out9_30801); });
}
}
}
if (!truthy(fine_30803)) {
continue;
}
{ double s2_30856 = ({ double t61432 = std::ceil((a2_30808 / G.BAY2_3063)); (t61432 * G.BAY2_3063); });
for (; (s2_30856 < b_30809); (void)(s2_30856 = ({ double t61430 = s2_30856; (t61430 + G.BAY2_3063); }))) {
{
Value p_30857 = f3629(Value(s2_30856), C5_30811, sc_30799, out9_30801);
(void)({ const Value t61433 = sc_30799; ({ const Value t61434[] = {L3_30800, p_30857, Value(function(w3642, "", 3, {out9_30801}, 2)), add(f3632(p_30857), Value(0.2)), Value(0.44), Value(G.ROOF4_3061), Value(0.55), G.CON_3064}; invoke(t61433, NM(863), SITE(37830), t61434, uint32_t(8)); }); });
(void)({ const Value t61435 = L3_30800; ({ const Value t61436[] = {f3630(p_30857, Value((f3631(p_30857) + 0.03)), 0.0, out9_30801), ({ Value t61437 = f3629(Value(Jmin(b_30809, (s2_30856 + 0.5))), C5_30811, sc_30799, out9_30801); f3630(t61437, Value((f3631(p_30857) + 0.03)), 0.0, out9_30801); }), ({ Value t61438 = f3629(Value(Jmin(b_30809, (s2_30856 + 0.5))), C5_30811, sc_30799, out9_30801); double t61439 = (f3631(p_30857) + 0.03); f3630(t61438, Value(t61439), G.ROOF4_3061, out9_30801); }), ({ double t61440 = (f3631(p_30857) + 0.03); f3630(p_30857, Value(t61440), G.ROOF4_3061, out9_30801); }), ({ const Value t61441[] = {G.CON_3064, Value(0.54)}; call(G.dim2_3065, undefined, t61441, uint32_t(2)); }), Value(3.0)}; invoke(t61435, NM(1606), SITE(37831), t61436, uint32_t(6)); }); });
double y_30858 = (G.ROOF4_3061 - 0.05);
for (Walk t61442(listed({listed({Value(f3631(p_30857)), f3632(p_30857)})})); t61442.next();) { const Value t61443 = listOf(t61442.now()); Value o_30862 = element(t61443, 0.0); Value e_30863 = element(t61443, 1.0);
(void)({ const Value t61444 = L3_30800; ({ const Value t61445[] = {f3630(p_30857, o_30862, (y_30858 - 0.28), out9_30801), f3630(p_30857, e_30863, (y_30858 - 0.28), out9_30801), f3630(p_30857, e_30863, y_30858, out9_30801), f3630(p_30857, o_30862, y_30858, out9_30801), ({ const Value t61446[] = {G.CON_3064, Value(0.46)}; call(G.dim2_3065, undefined, t61446, uint32_t(2)); }), Value(3.0)}; invoke(t61444, NM(1606), SITE(37832), t61445, uint32_t(6)); }); });
}
}
} }
{ double s2_30864 = (std::ceil((a2_30808 / 14.0)) * 14.0);
for (; (s2_30864 < b_30809); (void)(s2_30864 = (s2_30864 + 14.0))) {
{
Value p_30865 = f3629(Value(s2_30864), C5_30811, sc_30799, out9_30801); double o_30866 = ((-num(get(p_30865, NM(1647), SITE(37833)))) + 1.4);
(void)({ const Value t61448 = L3_30800; ({ const Value t61449[] = {f3630(p_30865, Value((o_30866 - 0.3)), (G.ROOF4_3061 - 0.3), out9_30801), f3630(p_30865, Value((o_30866 + 0.3)), (G.ROOF4_3061 - 0.3), out9_30801), ({ Value t61450 = f3629(Value(Jmin(b_30809, (s2_30864 + 1.4))), C5_30811, sc_30799, out9_30801); f3630(t61450, Value((o_30866 + 0.3)), (G.ROOF4_3061 - 0.3), out9_30801); }), ({ Value t61451 = f3629(Value(Jmin(b_30809, (s2_30864 + 1.4))), C5_30811, sc_30799, out9_30801); f3630(t61451, Value((o_30866 - 0.3)), (G.ROOF4_3061 - 0.3), out9_30801); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(3.0)}; invoke(t61448, NM(1606), SITE(37834), t61449, uint32_t(6)); }); });
(void)({ const Value t61452 = get(out9_30801, NM(226), SITE(37835)); ({ const Value t61453[] = {made(SHAPE(571), {f3630(p_30865, Value(o_30866), (G.ROOF4_3061 - 0.4), out9_30801), Value(2.4), listed({Value(1.0), Value(0.82), Value(0.56)}), Value(0.5), f3630(p_30865, Value((o_30866 + 1.5)), 0.05, out9_30801)})}; invoke(t61452, NM(5), SITE(37836), t61453, uint32_t(1)); }); });
}
} }
}
}
return undefined;
}
// frost 98049
Value f3633(Value c2_30827, Value sc_30799) { 
return ({ const Value t61463 = sc_30799; ({ const Value t61464[] = {c2_30827, Value(0.9)}; invoke(t61463, NM(253), SITE(37848), t61464, uint32_t(2)); }); });
}
// function 98056
Value w3637(const Call& c) { (void)c;   const Value ro_30815 = c.fn->held_()[0];  Value p2_30840 = c[0]; 
return add(f3632(p2_30840), Value(0.4));
}
// h4 98880
Value f3700(double e_31318, double n3_31270) { Globals& G = *now_; 
return ({ const Value t62190[] = {Value(411.0), Value(n3_31270), Value(e_31318)}; call(G.hash_29, undefined, t62190, uint32_t(3)); });
}
// function 99075
Value w3710(const Call& c) { (void)c;   const Value c2_31269 = c.fn->held_()[0];  const Value t62204 = listOf(c[0]); Value x_31397 = element(t62204, 0.0); Value y_31398 = element(t62204, 1.0); Value i_31399 = c[1]; 
return (truthy(i_31399) ? ({ const Value t62205 = c2_31269; ({ const Value t62206[] = {x_31397, y_31398}; invoke(t62205, NM(147), SITE(38218), t62206, uint32_t(2)); }); }) : ({ const Value t62207 = c2_31269; ({ const Value t62208[] = {x_31397, y_31398}; invoke(t62207, NM(148), SITE(38219), t62208, uint32_t(2)); }); }));
}
// sheetOf 99109
Value f3713(Value tone3_31413, Value key7_31414, double w_31415, Value set7_31416) { Globals& G = *now_; if (missing(w_31415)) w_31415 = 32.0; if (missing(set7_31416)) set7_31416 = null; 
(void)(key7_31414 = ({ Value t62225 = key7_31414; add(t62225, ({ const Value t62224 = set7_31416; truthy(t62224) ? t62224 : TX(26); })); }));
Value s2_31417 = ({ const Value t62226 = G.kept7_3135; ({ const Value t62227[] = {key7_31414}; invoke(t62226, NM(159), SITE(38226), t62227, uint32_t(1)); }); });
if (!truthy(s2_31417)) {
{
if (less(get(G.kept7_3135, NM(160), SITE(38227)), Value(3.0), 1)) {
(void)({ const Value t62228 = G.kept7_3135; ({ const Value t62229[] = {get(({ const Value t62231 = ({ const Value t62230 = G.kept7_3135; invoke(t62230, NM(421), SITE(38228), nullptr, uint32_t(0)); }); invoke(t62231, NM(474), SITE(38229), nullptr, uint32_t(0)); }), NM(475), SITE(38230))}; invoke(t62228, NM(476), SITE(38231), t62229, uint32_t(1)); }); });
}
(void)(s2_31417 = ({ const Value t62232 = global(NM(31), SITE(38232)); ({ const Value t62233[] = {TX(310)}; invoke(t62232, NM(604), SITE(38233), t62233, uint32_t(1)); }); }));
(void)({ Value t62235 = s2_31417; ({ const double t62234 = (G.FANS_3116 * w_31415); set(t62235, NM(51), Value(t62234), SITE(38234)); t62234; }); });
(void)({ Value t62237 = s2_31417; ({ const double t62236 = ((G.FRAMES_3117 * 2.0) * w_31415); set(t62237, NM(344), Value(t62236), SITE(38235)); t62236; }); });
(void)f3711(({ const Value t62238 = s2_31417; ({ const Value t62239[] = {TX(311)}; invoke(t62238, NM(605), SITE(38236), t62239, uint32_t(1)); }); }), w_31415, tone3_31413, set7_31416);
(void)({ const Value t62240 = G.kept7_3135; ({ const Value t62241[] = {key7_31414, s2_31417}; invoke(t62240, NM(162), SITE(38237), t62241, uint32_t(2)); }); });
}
}
return s2_31417;
}
// n3 103778
Value f3873(Value t_32452, double sl_32446, Box* ex_32295, Box* eb_32296) { 
return f3874(Value(std::sin(num(t_32452))), sl_32446, (-std::cos(num(t_32452))), ex_32295, eb_32296);
}
// at14 104274
Value f3959(Value x_32926, Value b_32927, Value off3_32907, Value sg_32911, Value cols_32913, Value sc_32903, Value M7_32912, Value out9_32905) { Globals& G = *now_; 
Value p_32928 = f3958(x_32926, cols_32913, sc_32903, M7_32912, sg_32911, out9_32905); Value o_32929 = ({ const Value t64918[] = {p_32928, ({ Value t64920 = ({ const Value t64919[] = {p_32928}; call(off3_32907, undefined, t64919, uint32_t(1)); }); add(t64920, Value((num(sg_32911) * num(b_32927)))); })}; call(G.bow2_3029, undefined, t64918, uint32_t(2)); });
return listed({({ Value t64921 = get(p_32928, NM(0), SITE(40193)); add(t64921, Value((num(get(p_32928, NM(110), SITE(40194))) * num(o_32929)))); }), ({ Value t64922 = get(p_32928, NM(88), SITE(40195)); add(t64922, Value((num(get(p_32928, NM(97), SITE(40196))) * num(o_32929)))); })});
}
Value w3959(const Call& c) { (void)c; const Value off3_32907 = c.fn->held_()[0]; const Value sg_32911 = c.fn->held_()[1]; const Value cols_32913 = c.fn->held_()[2]; const Value sc_32903 = c.fn->held_()[3]; const Value M7_32912 = c.fn->held_()[4]; const Value out9_32905 = c.fn->held_()[5]; return Value(f3959(c[0], c[1], off3_32907, sg_32911, cols_32913, sc_32903, M7_32912, out9_32905)); }
// chute 105905
Value f4086(Value A3_33745, Value st4_33746, Value lit6_33747) { if (missing(lit6_33747)) lit6_33747 = listed({Value(1.0), Value(1.0), Value(1.0)}); 
Value q2_33748 = ({ Value t66610; t66610 = ({ const Value t66611 = get(st4_33746, NM(71), SITE(41254)); if (t66611.none()) goto L66609; get(t66611, NM(1748), SITE(41255)); }); L66609: t66610; }); Value me_33749 = get(get(A3_33745, NM(961), SITE(41256)), NM(827), SITE(41257));
if (((!truthy(q2_33748) || !less(get(q2_33748, NM(1661), SITE(41258)), Value(0.05), 1)) || !truthy(me_33749))) {
return undefined;
}
Value gl_33750 = get(A3_33745, NM(286), SITE(41259)); Value T4_33751 = ({ const Value t66613 = A3_33745; Value t66612 = get(t66613, NM(1636), SITE(41260)); if (!truthy(t66612)) { t66612 = ({ const Value t66614 = Value(function(w4087, "", 0, {gl_33750}, 2)); call(t66614, undefined, nullptr, uint32_t(0)); }); set(t66613, NM(1636), t66612, SITE(41261)); } t66612; }); Value f3_33752 = get(q2_33748, NM(1661), SITE(41262)); double r_33753 = Jmax(0.2, (num(get(q2_33748, NM(108), SITE(41263))) * num(f3_33752))); double s2_33754 = ({ double t66617 = ({ Value t66616 = ({ Value t66615 = get(get(get(A3_33745, NM(30), SITE(41264)), NM(71), SITE(41265)), NM(64), SITE(41266)); add(t66615, get(get(st4_33746, NM(71), SITE(41267)), NM(1730), SITE(41268))); }); (num(t66616) - num(get(st4_33746, NM(11), SITE(41269)))); }); (t66617 - num(get(q2_33748, NM(768), SITE(41270)))); }); Value c2_33755 = ({ const Value t66618 = get(A3_33745, NM(1416), SITE(41271)); ({ const Value t66619[] = {Value(s2_33754), ({ Value t66620 = get(get(A3_33745, NM(961), SITE(41272)), NM(91), SITE(41273)); add(t66620, Value((std::sin(num(get(q2_33748, NM(75), SITE(41274)))) * 2.0))); }), Value(Jmax((r_33753 * 0.97), num(({ Value t66621 = add(get(q2_33748, NM(167), SITE(41275)), Value(0.25)); add(t66621, Value((0.35 * num(f3_33752)))); }))))}; invoke(t66618, NM(807), SITE(41276), t66619, uint32_t(3)); }); }); Value e_33756 = get(A3_33745, NM(785), SITE(41277)); Value X_33757 = get(A3_33745, NM(1450), SITE(41278)); Value b_33758 = Value(array());
Value k_33761 = listed({({ const Value t66622 = get(A3_33745, NM(1416), SITE(41279)); ({ const Value t66623[] = {add(Value(s2_33754), get(q2_33748, NM(768), SITE(41280))), get(get(A3_33745, NM(961), SITE(41281)), NM(91), SITE(41282)), get(q2_33748, NM(167), SITE(41283))}; invoke(t66622, NM(807), SITE(41284), t66623, uint32_t(3)); }); })});
{ double i_33777 = 0.0;
for (; (i_33777 < 6.0); (i_33777 = (i_33777 + 1.0))) {
{
double t_33778 = (((i_33777 / 6.0) * M_PI) * 2.0);
(void)f4090(f4089(Value((std::cos(t_33778) * 0.92)), Value((std::sin(t_33778) * 0.92)), c2_33755, X_33757, r_33753), X_33757, k_33761, b_33758, e_33756);
}
} }
for (Walk t66625(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t66625.next();) { const Value t66626 = listOf(t66625.now()); Value x_33779 = element(t66626, 0.0); Value y_33780 = element(t66626, 1.0);
(void)({ Value t66627 = f4089(x_33779, y_33780, c2_33755, X_33757, r_33753); double t66628 = (0.5 + (num(x_33779) * 0.463)); f4088(t66627, t66628, (0.5 - (num(y_33780) * 0.463)), b_33758, e_33756); });
}
(void)({ const Value t66629 = gl_33750; ({ const Value t66630[] = {TX(2406), made(SHAPE(614), {Value(0.0), listed({Value(1.0), Value(0.0), Value(1000000.0), Value(0.0)}), ({ const Value t66631 = lit6_33747; ({ const Value t66632[] = {Value(function(w4092, "", 1, {}, 2))}; invoke(t66631, NM(41), SITE(41285), t66632, uint32_t(1)); }); })})}; invoke(t66629, NM(573), SITE(41286), t66630, uint32_t(2)); }); });
(void)({ const Value t66633 = gl_33750; ({ const Value t66634[] = {T4_33751}; invoke(t66633, NM(901), SITE(41287), t66634, uint32_t(1)); }); });
(void)({ const Value t66635 = get(gl_33750, NM(201), SITE(41288)); ({ const Value t66636[] = {element(get(get(get(get(gl_33750, NM(584), SITE(41289)), NM(1698), SITE(41290)), NM(834), SITE(41291)), NM(6), SITE(41292)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t66635, NM(1728), SITE(41293), t66636, uint32_t(4)); }); });
(void)({ const Value t66637 = gl_33750; ({ const Value t66638[] = {TX(2406), ({ const Value t66639[] = {b_33758}; construct(global(NM(490), SITE(41294)), t66639, uint32_t(1)); }), lengthOf(b_33758, SITE(41295))}; invoke(t66637, NM(770), SITE(41296), t66638, uint32_t(3)); }); });
return undefined;
}
Value w4086(const Call& c) { (void)c;  return Value(f4086(c[0], c[1], c[2])); }
// mast4 106088
bool f4114(double X_33923, double i0_33884, double G15_33879, double i1_33885) { 
return ((X_33923 > (i0_33884 * G15_33879)) && (X_33923 < (i1_33885 * G15_33879)));
}
// function 108456
Value w4200(const Call& c) { (void)c;   const Value z_34385 = c.fn->held_()[0]; const double d_34386 = num(c.fn->held_()[1]); Box* y_34391 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value A3_34299 = c.fn->held_()[3]; const Value high4_34298 = c.fn->held_()[4]; const Value S37_34297 = c.fn->held_()[5];  Value e_34392 = c[0]; 
return Value(({ Value t67534 = f4186(add(z_34385, Value(((d_34386 * num(e_34392)) * 0.6))), A3_34299); f4185(t67534, f4187(y_34391->v, A3_34299), high4_34298, S37_34297); }));
}
// draw 108597
Value w4218(const Call& c) { (void)c;   const Value o_34518 = c.fn->held_()[0]; const Value A3_34525 = c.fn->held_()[1];  Value c2_34528 = c[0]; Value k_34529 = c[1]; 
(void)({ const Value t67573 = c2_34528; invoke(t67573, NM(54), SITE(41877), nullptr, uint32_t(0)); });
(void)({ Value t67574 = get(o_34518, NM(1378), SITE(41878)); double t67575 = (((-num(get(A3_34525, NM(514), SITE(41879)))) * 100.0) * num(k_34529)); double t67576 = (100.0 * num(k_34529)); f1587(c2_34528, t67574, Value(t67575), Value(0.0), Value(t67576), made(SHAPE(631), {Value(1.0), get(o_34518, NM(237), SITE(41880)), Value(function(w4219, "tone", 1, {}, 2)), TX(288), Value(!truthy(get(o_34518, NM(519), SITE(41881)))), Value(2.0)})); });
(void)({ const Value t67577 = c2_34528; invoke(t67577, NM(61), SITE(41882), nullptr, uint32_t(0)); });
return undefined;
}
// function 108605
Value w4220(const Call& c) { (void)c;   const Value p2_34532 = c.fn->held_()[0];  Value w_34535 = c[0]; 
return made(SHAPE(630), {Value((({ Value t67578 = element(w_34535, 0.0); (num(t67578) - num(get(p2_34532, NM(513), SITE(41883)))); }) * 100.0)), Value((num(element(w_34535, 1.0)) * 100.0))});
}
// tile 108727
Value f4249(double q2_34669, double r_34670, Value f3_34671, Value lit6_34672, Value n3_34673, double tw_34629, double sideY_34628, double th_34630, Value c2_34632, Value E2_34614, Value body3_34615, Value cut3_34635, double kE_34631, Box* more7_34618, Box* trim_34616, Value note2_34636, Value wheels2_34638, Value wheelsF_34639) { Globals& G = *now_; 
double x_34674 = (q2_34669 * tw_34629); double y_34675 = (sideY_34628 + (r_34670 * th_34630));
(void)({ const Value t68345 = c2_34632; invoke(t68345, NM(54), SITE(42307), nullptr, uint32_t(0)); });
(void)({ const Value t68346 = c2_34632; ({ const Value t68347[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t68346, NM(1021), SITE(42308), t68347, uint32_t(6)); }); });
(void)({ const Value t68348 = c2_34632; invoke(t68348, NM(141), SITE(42309), nullptr, uint32_t(0)); });
(void)({ const Value t68349 = c2_34632; ({ const Value t68350[] = {Value(x_34674), Value(y_34675), Value(tw_34629), Value(th_34630)}; invoke(t68349, NM(235), SITE(42310), t68350, uint32_t(4)); }); });
(void)({ const Value t68351 = c2_34632; invoke(t68351, NM(262), SITE(42311), nullptr, uint32_t(0)); });
if (!truthy(get(E2_34614, NM(618), SITE(42312)))) {
{
(void)({ const Value t68355 = ({ const Value t68352[] = {({ const Value t68353 = body3_34615; ({ const Value t68354[] = {Value(function(w4250, "", 1, {}, 2))}; invoke(t68353, NM(41), SITE(42313), t68354, uint32_t(1)); }); })}; call(G.css4_3442, undefined, t68352, uint32_t(1)); }); set(c2_34632, NM(49), t68355, SITE(42314)); t68355; });
if (!truthy(cut3_34635)) {
(void)({ const Value t68356 = c2_34632; ({ const Value t68357[] = {Value(x_34674), Value(y_34675), Value(tw_34629), Value(th_34630)}; invoke(t68356, NM(243), SITE(42315), t68357, uint32_t(4)); }); });
} else {
{
(void)({ const Value t68358 = c2_34632; invoke(t68358, NM(141), SITE(42316), nullptr, uint32_t(0)); });
Value s2_34680 = get(E2_34614, NM(1761), SITE(42317)); Value l_34681 = ({ Arr* t68359 = array(2); t68359->push(listed({add(element(element(s2_34680, 0.0), 0.0), Value(3.0)), Value((num(element(element(s2_34680, 0.0), 1.0)) - 3.0))})); spread(t68359, ({ const Value t68360 = s2_34680; ({ const Value t68361[] = {Value(function(w4253, "", 2, {s2_34680}, 2))}; invoke(t68360, NM(41), SITE(42318), t68361, uint32_t(1)); }); })); Value{t68359}; });
(void)({ const Value t68362 = l_34681; ({ const Value t68363[] = {Value(function(w4254, "", 2, {c2_34632, Value(x_34674), Value(tw_34629), Value(kE_34631), Value(y_34675), Value(th_34630)}, 2))}; invoke(t68362, NM(12), SITE(42319), t68363, uint32_t(1)); }); });
for (Walk t68364(({ const Value t68367 = ({ const Value t68366 = l_34681; invoke(t68366, NM(197), SITE(42320), nullptr, uint32_t(0)); }); invoke(t68367, NM(187), SITE(42321), nullptr, uint32_t(0)); })); t68364.next();) { const Value t68365 = listOf(t68364.now()); Value a2_34690 = element(t68365, 0.0); Value b_34691 = element(t68365, 1.0);
(void)({ const Value t68368 = c2_34632; ({ const Value t68369[] = {Value(f4251(Value((-num(a2_34690))), x_34674, tw_34629, kE_34631)), Value(f4252(b_34691, y_34675, th_34630, kE_34631))}; invoke(t68368, NM(147), SITE(42322), t68369, uint32_t(2)); }); });
}
(void)({ const Value t68370 = c2_34632; invoke(t68370, NM(146), SITE(42323), nullptr, uint32_t(0)); });
(void)({ const Value t68371 = c2_34632; invoke(t68371, NM(143), SITE(42324), nullptr, uint32_t(0)); });
(void)({ const Value t68372 = c2_34632; invoke(t68372, NM(141), SITE(42325), nullptr, uint32_t(0)); });
(void)({ const Value t68373 = c2_34632; ({ const Value t68374[] = {Value(x_34674), Value(y_34675), Value(tw_34629), Value(th_34630)}; invoke(t68373, NM(235), SITE(42326), t68374, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t68375 = c2_34632; ({ const Value t68376[] = {Value(kE_34631), Value(0.0), Value(0.0), Value((-kE_34631)), Value((x_34674 + (tw_34629 / 2.0))), Value(((y_34675 + th_34630) - 2.0))}; invoke(t68375, NM(1021), SITE(42327), t68376, uint32_t(6)); }); });
Value P14_34676 = ({ const Value t68377[] = {c2_34632, ({ Obj* t68378 = object(6); copyInto(t68378, more7_34618->v); t68378->put(NM(32), body3_34615); t68378->put(NM(1038), trim_34616->v); t68378->put(NM(190), lit6_34672); t68378->put(NM(456), n3_34673); t68378->put(NM(960), Value(1.0)); Value{t68378}; })}; construct(G.Pen3_3437, t68377, uint32_t(2)); });
if (truthy(n3_34673)) {
{
Value o_34692 = ({ const Value t68379 = get(P14_34676, NM(518), SITE(42328)); ({ const Value t68380[] = {P14_34676}; invoke(t68379, NM(1769), SITE(42329), t68380, uint32_t(1)); }); }); Value l_34693 = (equal(n3_34673, note2_34636) ? wheels2_34638 : wheelsF_34639);
(void)({ const Value t68381 = Value(function(w4255, "", 0, {l_34693, o_34692}, 2)); set(P14_34676, NM(518), t68381, SITE(42330)); t68381; });
}
}
(void)({ const Value t68382 = f3_34671; ({ const Value t68383[] = {E2_34614, P14_34676}; invoke(t68382, NM(280), SITE(42331), t68383, uint32_t(2)); }); });
(void)({ const Value t68384 = c2_34632; invoke(t68384, NM(61), SITE(42332), nullptr, uint32_t(0)); });
return undefined;
}
// leaf4 109202
Value f4350(Value z_35220, double x02_35221, double x12_35222, double y02_35223, Value y12_35224, Value r_35225, Value put6_34663, double tw_34629, double kE_34631, double S37_34619, double sideY_34628, double th_34630, double TT_34621, Value V3_34662, Value len_34625) { 
Value q2_35226 = listed({listed({Value(x02_35221), Value(y02_35223), z_35220}), listed({Value(x12_35222), Value(y02_35223), z_35220}), listed({Value(x12_35222), y12_35224, z_35220}), listed({Value(x02_35221), y12_35224, z_35220})});
for (Walk t68802(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t68802.next();) { Value i_35227 = t68802.now();
(void)({ Value t68804 = element(q2_35226, i_35227); Value t68805 = ({ Value t68803 = (truthy(r_35225) ? Value((-num(element(element(q2_35226, i_35227), 0.0)))) : element(element(q2_35226, i_35227), 0.0)); f4274(t68803, element(element(q2_35226, i_35227), 1.0), r_35225, tw_34629, kE_34631, S37_34619, sideY_34628, th_34630, TT_34621); }); double t68806 = (truthy(r_35225) ? 2.0 : 1.0); f4275(t68804, t68805, Value(0.25), Value(t68806), listed({Value(0.0), Value(0.0), Value((truthy(r_35225) ? 1.0 : (-1.0)))}), V3_34662, len_34625); });
}
return undefined;
}
// function 109439
Value w4391(const Call& c) { (void)c;     Value q2_35433 = c[0]; 
return ({ const Value t68947 = q2_35433; ({ const Value t68948[] = {TX(103)}; invoke(t68947, NM(45), SITE(42564), t68948, uint32_t(1)); }); });
}
// most 127193
double f4472(Value l_35847, Value pad2_35848, double room8_35836) { 
return Jmax(1.0, ({ Value t70203 = lengthOf(l_35847, SITE(43140)); Jmin(num(t70203), std::floor(((room8_35836 + 6.0) / num(add(add(({ const Value t70199 = global(NM(39), SITE(43141)); ({ Arr* t70200 = array(1); spread(t70200, ({ const Value t70201 = l_35847; ({ const Value t70202[] = {Value(function(w4473, "", 1, {}, 2))}; invoke(t70201, NM(41), SITE(43142), t70202, uint32_t(1)); }); })); const Value t70200r = invoke(t70199, NM(260), SITE(43143), t70200->a, uint32_t(t70200->n)); keep(t70200); t70200r; }); }), pad2_35848), Value(6.0)))))); }));
}
// function 137290
Value w4563(const Call& c) { (void)c;   const Value l_36435 = c.fn->held_()[0];  Value head6_36451 = c[0]; 
return made(SHAPE(663), {head6_36451, ({ const Value t71272 = ({ const Value t71270 = l_36435; ({ const Value t71271[] = {Value(function(w4564, "", 1, {head6_36451}, 2))}; invoke(t71270, NM(4), SITE(43740), t71271, uint32_t(1)); }); }); ({ const Value t71273[] = {f4558(TX(2608))}; invoke(t71272, NM(21), SITE(43741), t71273, uint32_t(1)); }); })});
}
// function 137859
Value w4580(const Call& c) { (void)c;   const double d_36537 = num(c.fn->held_()[0]);  Value p_36539 = c[0]; 
return Value(less(p_36539, Value(d_36537), 3));
}
// mine5 146087
Value f4694(Value x_37045, Box* FAULTS2_36736) { 
return ({ const Value t72462 = listed({TX(2650), TX(2651)}); ({ const Value t72463[] = {get(element(FAULTS2_36736->v, get(x_37045, NM(166), SITE(44831))), NM(1759), SITE(44832))}; invoke(t72462, NM(249), SITE(44833), t72463, uint32_t(1)); }); });
}
Value w4694(const Call& c) { (void)c; Box* FAULTS2_36736 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f4694(c[0], FAULTS2_36736)); }
// waiting 147378
Value f4766(Value s2_37258, Box* n3_37153, Box* ctx_37154, Value D9_37152) { Globals& G = *now_; 
if ((!truthy(get(s2_37258, NM(1934), SITE(45336))) || (f4760(s2_37258, D9_37152) < 1.0))) {
return null;
}
Value x_37259 = f4761(s2_37258, n3_37153, D9_37152); Value p_37260 = ({ const bool t72977 = less(get(x_37259, NM(97), SITE(45337)), Value(18.0), 0); !t72977 ? Value(t72977) : get(get(s2_37258, NM(1934), SITE(45338)), NM(424), SITE(45339)); }); Value k_37261 = ({ const Value t72978 = G.ORDER2_4383; ({ const Value t72979[] = {Value(function(w4767, "", 1, {p_37260, x_37259}, 2))}; invoke(t72978, NM(332), SITE(45340), t72979, uint32_t(1)); }); });
return ({ const Value t72980 = k_37261; truthy(t72980) ? t72980 : null; });
}
Value w4766(const Call& c) { (void)c; Box* n3_37153 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ctx_37154 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D9_37152 = c.fn->held_()[2]; return Value(f4766(c[0], n3_37153, ctx_37154, D9_37152)); }
// function 147514
Value w4773(const Call& c) { (void)c;   const Value s2_37283 = c.fn->held_()[0];  Value t2_37285 = c[0]; 
return Value(({ Value t73017 = element(t2_37285, 0.0); equal(t73017, get(get(s2_37283, NM(1934), SITE(45369)), NM(949), SITE(45370))); }));
}
// theirRun 147979
Value w4803(const Call& c) { Globals& G = *now_; (void)c;     Value s2_37399 = c[0]; Value id_37400 = c[1]; Value dist_37401 = c[2]; Value t73349 = c[3]; if (t73349.undef()) t73349 = Value(object()); const Value t73350 = t73349; needObject(t73350); Value t73351 = get(t73350, NM(2003), SITE(45657)); if (t73351.undef()) t73351 = Value(true); Value bracket_37402 = t73351; Value t73352 = get(t73350, NM(2007), SITE(45658)); if (t73352.undef()) t73352 = Value(false); Value vsYou_37403 = t73352; Value t73353 = get(t73350, NM(1418), SITE(45659)); if (t73353.undef()) t73353 = Value(1.0); Value field4_37404 = t73353; 
Value p_37405 = ({ const Value t73354[] = {s2_37399, id_37400}; call(G.person5_4507, undefined, t73354, uint32_t(2)); }); Value m3_37406 = (truthy(({ const Value t73356 = vsYou_37403; !truthy(t73356) ? t73356 : ({ const Value t73355[] = {id_37400}; call(G.isRival_4506, undefined, t73355, uint32_t(1)); }); })) ? element(get(s2_37399, NM(1900), SITE(45660)), id_37400) : null); Value hot3_37407 = (truthy(m3_37406) ? ({ const Value t73357[] = {get(m3_37406, NM(311), SITE(45661)), Value((-3.0)), Value(3.0)}; call(G.clamp29_4397, undefined, t73357, uint32_t(3)); }) : Value(0.0)); double base9_37408 = ({ double t73364 = ({ double t73362 = (({ Value t73359 = element(get(({ Value t73358 = G.T3_4417; element(t73358, get(p_37405, NM(92), SITE(45662))); }), NM(1807), SITE(45663)), dist_37401); (num(t73359) * num(get(p_37405, NM(835), SITE(45664)))); }) * num(field4_37404)); (t73362 * num(({ const Value t73360[] = {get(p_37405, NM(92), SITE(45665)), dist_37401, ({ const Value t73361[] = {get(s2_37399, NM(1985), SITE(45666))}; call(G.groundOf_4492, undefined, t73361, uint32_t(1)); })}; call(G.over19_4491, undefined, t73360, uint32_t(3)); }))); }); (t73364 * num(({ const Value t73363[] = {s2_37399, get(s2_37399, NM(1985), SITE(45667)), get(p_37405, NM(92), SITE(45668)), dist_37401}; call(G.flatK_4497, undefined, t73363, uint32_t(4)); }))); }); double scale_37409 = std::sqrt((num(element(get(({ Value t73365 = G.T3_4417; element(t73365, get(p_37405, NM(92), SITE(45669))); }), NM(1807), SITE(45670)), dist_37401)) / 13.5));
double rt_37410 = ({ double t73371 = ({ Value t73368 = ({ Value t73367 = get(p_37405, NM(1450), SITE(45671)); add(t73367, ({ Value t73366 = G.LEVELHAND_4443; element(t73366, get(s2_37399, NM(401), SITE(45672))); })); }); (num(t73368) - (0.006 * num(hot3_37407))); }); (t73371 + ({ double t73370 = (num(get(p_37405, NM(1996), SITE(45673))) * (1.0 + (0.12 * Jmax(0.0, num(hot3_37407))))); (t73370 * num(({ const Value t73369[] = {s2_37399}; call(G.bell4_4405, undefined, t73369, uint32_t(1)); }))); })); });
Value et_37411 = Value(({ double t73375 = (base9_37408 + ({ double t73373 = (num(get(p_37405, NM(182), SITE(45674))) * scale_37409); (t73373 * num(({ const Value t73372[] = {s2_37399}; call(G.bell4_4405, undefined, t73372, uint32_t(1)); }))); })); (t73375 + (std::fabs(num(({ const Value t73374[] = {s2_37399}; call(G.bell4_4405, undefined, t73374, uint32_t(1)); }))) * 0.01)); })); Value dial_37412 = ({ const Value t73376[] = {({ Value t73378 = add(Value(base9_37408), get(p_37405, NM(59), SITE(45675))); add(t73378, Value((truthy(({ const Value t73377[] = {s2_37399, Value(0.5)}; call(G.hit_4408, undefined, t73377, uint32_t(2)); })) ? 0.01 : 0.0))); })}; call(G.r2_4398, undefined, t73376, uint32_t(1)); });
if (truthy(({ const Value t73379[] = {s2_37399, Value(0.012)}; call(G.hit_4408, undefined, t73379, uint32_t(2)); }))) {
return made(SHAPE(743), {({ const Value t73380[] = {Value(rt_37410)}; call(G.r3_4399, undefined, t73380, uint32_t(1)); }), null, dial_37412});
}
if (truthy(({ const Value t73385 = ({ const Value t73381 = bracket_37402; !truthy(t73381) ? t73381 : Value(less(et_37411, dial_37412, 0)); }); !truthy(t73385) ? t73385 : ({ const Value t73382[] = {s2_37399, ({ const Value t73384 = get(p_37405, NM(626), SITE(45676)); !t73384.none() ? t73384 : Value((truthy(({ const Value t73383[] = {id_37400}; call(G.isRival_4506, undefined, t73383, uint32_t(1)); })) ? 0.8 : 0.6)); })}; call(G.hit_4408, undefined, t73382, uint32_t(2)); }); }))) {
(void)(et_37411 = add(dial_37412, ({ const Value t73386[] = {s2_37399, Value(0.0), Value(0.025)}; call(G.between5_4407, undefined, t73386, uint32_t(3)); })));
}
return made(SHAPE(743), {({ const Value t73387[] = {Value(rt_37410)}; call(G.r3_4399, undefined, t73387, uint32_t(1)); }), ({ const Value t73388[] = {et_37411}; call(G.r3_4399, undefined, t73388, uint32_t(1)); }), dial_37412});
}
// function 148308
Value w4845(const Call& c) { Globals& G = *now_; (void)c;   const Value t_37539 = c.fn->held_()[0];  Value i_37545 = c[0]; 
return Value(less(get(element(G.CARS4_4412, i_37545), NM(1897), SITE(46131)), t_37539, 2));
}
// sponsorTick 148401
Value f4863(Value s2_37598, Value what_37599, Value d_37600) { Globals& G = *now_; if (missing(d_37600)) d_37600 = Value(object()); 
for (Walk t74030(({ Arr* t74031 = array(1); spread(t74031, get(s2_37598, NM(1877), SITE(46211))); Value{t74031}; })); t74030.next();) { Value p_37601 = t74030.now();
{
Value was_37602 = get(p_37601, NM(921), SITE(46212));
if (((equal(get(p_37601, NM(201), SITE(46213)), what_37599) && (!equal(get(p_37601, NM(201), SITE(46214)), TX(3068)) || ({ Value t74032 = get(d_37600, NM(891), SITE(46215)); equal(t74032, get(p_37601, NM(891), SITE(46216))); }))) && (!equal(get(p_37601, NM(201), SITE(46217)), TX(3069)) || (({ Value t74033 = get(d_37600, NM(92), SITE(46218)); equal(t74033, get(p_37601, NM(92), SITE(46219))); }) && ({ Value t74034 = get(d_37600, NM(2002), SITE(46220)); less(t74034, get(p_37601, NM(2002), SITE(46221)), 2); }))))) {
({ const Value t74035 = p_37601; const Value t74037 = get(t74035, NM(921), SITE(46222)); const double t74038 = (num(t74037) + 1.0); set(t74035, NM(921), Value(t74038), SITE(46223)); t74038; });
}
if ((equal(get(p_37601, NM(201), SITE(46224)), TX(3065)) && equal(what_37599, TX(3070)))) {
(void)({ const double t74039 = 0.0; set(p_37601, NM(921), Value(t74039), SITE(46225)); t74039; });
}
Value lost2_37603 = ({ const Value t74040 = get(p_37601, NM(1423), SITE(46226)); !truthy(t74040) ? t74040 : Value(equal(what_37599, TX(1795))); });
if ((({ Value t74041 = get(p_37601, NM(921), SITE(46227)); less(t74041, get(p_37601, NM(1355), SITE(46228)), 3); }) && less(was_37602, get(p_37601, NM(1355), SITE(46229)), 0))) {
{
(void)({ const Value t74042 = get(s2_37598, NM(1877), SITE(46230)); ({ const Value t74043[] = {({ const Value t74044 = get(s2_37598, NM(1877), SITE(46231)); ({ const Value t74045[] = {p_37601}; invoke(t74044, NM(334), SITE(46232), t74045, uint32_t(1)); }); }), Value(1.0)}; invoke(t74042, NM(292), SITE(46233), t74043, uint32_t(2)); }); });
(void)f4792(s2_37598, Value(({ Value t74046 = get(p_37601, NM(843), SITE(46234)); (num(t74046) - num(get(p_37601, NM(616), SITE(46235)))); })), TX(3071), Value(false));
(void)({ const Value t74047[] = {s2_37598, Value(1.5)}; call(G.known2_4472, undefined, t74047, uint32_t(2)); });
(void)({ const Value t74048[] = {s2_37598, ({ const Value t74049[] = {s2_37598, TX(3072), listed({glue({({ const Value t74050[] = {get(p_37601, NM(1485), SITE(46236))}; call(G.cap3_4465, undefined, t74050, uint32_t(1)); }), TX(3073), ({ const Value t74051[] = {Value(({ Value t74052 = get(p_37601, NM(843), SITE(46237)); (num(t74052) - num(get(p_37601, NM(616), SITE(46238)))); }))}; call(G.money_4401, undefined, t74051, uint32_t(1)); }), TX(3074)}), glue({TX(3075), get(p_37601, NM(1485), SITE(46239)), TX(3076), ({ const Value t74053[] = {Value(({ Value t74054 = get(p_37601, NM(843), SITE(46240)); (num(t74054) - num(get(p_37601, NM(616), SITE(46241)))); }))}; call(G.money_4401, undefined, t74053, uint32_t(1)); }), TX(3077)}), glue({({ const Value t74055[] = {get(p_37601, NM(1485), SITE(46242))}; call(G.cap3_4465, undefined, t74055, uint32_t(1)); }), TX(3078), ({ const Value t74056[] = {Value(({ Value t74057 = get(p_37601, NM(843), SITE(46243)); (num(t74057) - num(get(p_37601, NM(616), SITE(46244)))); }))}; call(G.money_4401, undefined, t74056, uint32_t(1)); }), TX(2700)})})}; call(G.say2_4410, undefined, t74049, uint32_t(3)); }), TX(2685)}; call(G.note_4468, undefined, t74048, uint32_t(3)); });
}
} else {
if (truthy(({ const Value t74059 = lost2_37603; truthy(t74059) ? t74059 : Value((equal(what_37599, TX(2793)) && ({ Value t74058 = get(s2_37598, NM(1849), SITE(46245)); less(t74058, get(p_37601, NM(852), SITE(46246)), 1); }))); }))) {
{
(void)({ const Value t74060 = get(s2_37598, NM(1877), SITE(46247)); ({ const Value t74061[] = {({ const Value t74062 = get(s2_37598, NM(1877), SITE(46248)); ({ const Value t74063[] = {p_37601}; invoke(t74062, NM(334), SITE(46249), t74063, uint32_t(1)); }); }), Value(1.0)}; invoke(t74060, NM(292), SITE(46250), t74061, uint32_t(2)); }); });
(void)({ const Value t74064[] = {s2_37598, Value((-6.0))}; call(G.known2_4472, undefined, t74064, uint32_t(2)); });
(void)({ const Value t74066 = add(({ const Value t74065[] = {s2_37598}; call(G.stamp2_4502, undefined, t74065, uint32_t(1)); }), Value(6.0)); set(s2_37598, NM(1984), t74066, SITE(46251)); t74066; });
(void)({ Value t74068 = get(s2_37598, NM(1875), SITE(46252)); ({ const double t74067 = 1.0; put(t74068, add(TX(2682), get(p_37601, NM(1485), SITE(46253))), Value(t74067)); t74067; }); });
(void)({ const Value t74069[] = {s2_37598, ({ const Value t74070[] = {s2_37598, TX(3079), listed({glue({({ const Value t74071[] = {get(p_37601, NM(1485), SITE(46254))}; call(G.cap3_4465, undefined, t74071, uint32_t(1)); }), TX(3080)}), glue({TX(3081), get(p_37601, NM(1485), SITE(46255)), TX(3082)}), glue({({ const Value t74072[] = {get(p_37601, NM(1485), SITE(46256))}; call(G.cap3_4465, undefined, t74072, uint32_t(1)); }), TX(3083)})})}; call(G.say2_4410, undefined, t74070, uint32_t(3)); }), TX(2653)}; call(G.note_4468, undefined, t74069, uint32_t(3)); });
}
}
}
}
}
return undefined;
}
// close 150021
Value f4935(Value s2_37892) { Globals& G = *now_; 
Value e_37893 = get(s2_37892, NM(1985), SITE(47516)); Value car3_37894 = ({ const Value t75266 = ({ const Value t75265[] = {s2_37892}; call(G.carOf_4586, undefined, t75265, uint32_t(1)); }); truthy(t75266) ? t75266 : made(SHAPE(796), {get(e_37893, NM(92), SITE(47517)), Value((-1.0)), Value(array())}); }); Value lines3_37895 = Value(array()); Value c2_37896 = ({ Value t75267 = G.CARS4_4412; element(t75267, get(car3_37894, NM(92), SITE(47518))); });
Value got_37897 = Value(0.0); Value name_37898 = ({ const Value t75268[] = {get(car3_37894, NM(92), SITE(47519)), ({ const Value t75269[] = {e_37893, car3_37894}; call(G.foreign_4424, undefined, t75269, uint32_t(2)); })}; call(G.ours2_4421, undefined, t75268, uint32_t(2)); });
if ((((equal(get(e_37893, NM(9), SITE(47520)), TX(519)) || equal(get(e_37893, NM(9), SITE(47521)), TX(3057))) || equal(get(e_37893, NM(9), SITE(47522)), TX(2929))) || equal(get(e_37893, NM(9), SITE(47523)), TX(3142)))) {
{
if (equal(get(e_37893, NM(9), SITE(47524)), TX(519))) {
(void)f4946(s2_37892, e_37893);
}
double idx_37899 = (truthy(get(e_37893, NM(2072), SITE(47529))) ? 0.0 : Jmax(1.0, ({ double t75271 = ({ Value t75270 = get(e_37893, NM(944), SITE(47525)); (num(t75270) - num(get(e_37893, NM(40), SITE(47526)))); }); (t75271 + ((equal(get(e_37893, NM(1731), SITE(47527)), TX(3230)) || equal(get(e_37893, NM(1731), SITE(47528)), TX(3219))) ? 0.0 : 1.0)); }))); Value p_37900 = (truthy(({ const Value t75273 = get(e_37893, NM(1958), SITE(47531)); truthy(t75273) ? t75273 : get(e_37893, NM(2072), SITE(47532)); })) ? ({ const Value t75272 = element(get(e_37893, NM(1969), SITE(47530)), idx_37899); truthy(t75272) ? t75272 : Value(0.0); }) : Value(0.0));
if (truthy(p_37900)) {
(void)(got_37897 = f4792(s2_37892, p_37900, undefined, undefined));
}
if (truthy(get(e_37893, NM(2072), SITE(47533)))) {
{
(void)({ const Value t75274[] = {s2_37892, get(e_37893, NM(616), SITE(47534))}; call(G.known2_4472, undefined, t75274, uint32_t(2)); });
Value w_37901 = ({ const Value t75276 = ({ const Value t75275 = get(e_37893, NM(2008), SITE(47535)); truthy(t75275) ? t75275 : get(e_37893, NM(2042), SITE(47536)); }); truthy(t75276) ? t75276 : (truthy(get(e_37893, NM(1431), SITE(47538))) ? TX(2433) : get(e_37893, NM(9), SITE(47537))); });
(void)({ Value t75279 = get(s2_37892, NM(1988), SITE(47540)); ({ const Value t75278 = add(({ const Value t75277 = element(get(s2_37892, NM(1988), SITE(47539)), w_37901); truthy(t75277) ? t75277 : Value(0.0); }), Value(1.0)); put(t75279, w_37901, t75278); t75278; }); });
(void)f4863(s2_37892, TX(1394), undefined);
}
}
if (!truthy(get(e_37893, NM(1880), SITE(47541)))) {
(void)f4863(s2_37892, TX(3064), undefined);
}
if (truthy(({ const bool t75280 = equal(get(e_37893, NM(9), SITE(47542)), TX(519)); !t75280 ? Value(t75280) : get(e_37893, NM(2072), SITE(47543)); }))) {
(void)({ const Value t75281[] = {s2_37892, e_37893, TX(2781), Value(5.0)}; call(G.gain_4599, undefined, t75281, uint32_t(4)); });
} else {
if (truthy(({ const bool t75282 = equal(get(e_37893, NM(9), SITE(47544)), TX(519)); !t75282 ? Value(t75282) : get(e_37893, NM(2082), SITE(47545)); }))) {
(void)({ const Value t75283[] = {s2_37892, e_37893, TX(2781), Value(2.0)}; call(G.gain_4599, undefined, t75283, uint32_t(4)); });
}
}
(void)({ const Value t75284[] = {s2_37892, f4947(s2_37892, e_37893, car3_37894, got_37897), (truthy(get(e_37893, NM(2072), SITE(47546))) ? TX(2685) : TX(26))}; call(G.note_4468, undefined, t75284, uint32_t(3)); });
}
}
if (equal(get(e_37893, NM(9), SITE(47547)), TX(3119))) {
{
Value g_37902 = get(e_37893, NM(201), SITE(47548)); Value m3_37903 = ({ Value t75285 = get(s2_37892, NM(1900), SITE(47549)); element(t75285, get(g_37902, NM(1732), SITE(47550))); }); Value r_37904 = ({ Value t75286 = G.RIVALS_4455; element(t75286, get(g_37902, NM(1732), SITE(47551))); });
if (truthy(({ const Value t75287 = get(e_37893, NM(2090), SITE(47552)); !truthy(t75287) ? t75287 : Value(!truthy(get(e_37893, NM(1183), SITE(47553)))); }))) {
{
(void)({ const Value t75288[] = {s2_37892, Value((-3.0))}; call(G.known2_4472, undefined, t75288, uint32_t(2)); });
(void)({ const Value t75289[] = {s2_37892, glue({TX(3309), get(r_37904, NM(97), SITE(47554)), TX(3310)}), TX(2653)}; call(G.note_4468, undefined, t75289, uint32_t(3)); });
}
} else {
if (truthy(get(g_37902, NM(788), SITE(47555)))) {
{
(void)({ Value t75291 = get(s2_37892, NM(1875), SITE(47556)); ({ const double t75290 = 1.0; put(t75291, add(TX(2052), get(s2_37892, NM(374), SITE(47557))), Value(t75290)); t75290; }); });
if (truthy(get(e_37893, NM(2072), SITE(47558)))) {
{
Value n3_37905 = f4793(s2_37892, get(r_37904, NM(92), SITE(47559)), Value(0.35));
(void)({ const double t75292 = 0.0; set(n3_37905, NM(1883), Value(t75292), SITE(47560)); t75292; });
(void)({ const Value t75298 = ({ const Value t75294 = ({ Value t75293 = G.PAINTS_1117; element(t75293, get(r_37904, NM(92), SITE(47561))); }); ({ const Value t75295[] = {({ const Value t75296[] = {get(r_37904, NM(92), SITE(47562)), ({ const Value t75297[] = {get(r_37904, NM(97), SITE(47563))}; call(G.idOf_1128, undefined, t75297, uint32_t(1)); }), null}; call(G.other_1129, undefined, t75296, uint32_t(3)); })}; invoke(t75294, NM(334), SITE(47564), t75295, uint32_t(1)); }); }); set(n3_37905, NM(1003), t75298, SITE(47565)); t75298; });
(void)({ const Value t75299 = get(s2_37892, NM(1376), SITE(47566)); ({ const Value t75300[] = {n3_37905}; invoke(t75299, NM(5), SITE(47567), t75300, uint32_t(1)); }); });
(void)({ const Value t75302 = add(({ const Value t75301[] = {s2_37892}; call(G.stamp2_4502, undefined, t75301, uint32_t(1)); }), Value(8.0)); set(m3_37903, NM(906), t75302, SITE(47568)); t75302; });
(void)({ const double t75303 = 5.0; set(m3_37903, NM(1992), Value(t75303), SITE(47569)); t75303; });
(void)({ const Value t75304[] = {s2_37892, Value(8.0)}; call(G.known2_4472, undefined, t75304, uint32_t(2)); });
(void)({ const Value t75305[] = {s2_37892, glue({TX(3311), get(r_37904, NM(97), SITE(47570)), TX(3312), get(e_37893, NM(2078), SITE(47571)), TX(190), ({ const Value t75306[] = {({ const Value t75307[] = {r_37904}; call(G.he_4463, undefined, t75307, uint32_t(1)); })}; call(G.cap3_4465, undefined, t75306, uint32_t(1)); }), TX(3313), ({ const Value t75308[] = {r_37904}; call(G.his_4464, undefined, t75308, uint32_t(1)); }), TX(3314), ({ const Value t75309[] = {get(r_37904, NM(92), SITE(47572))}; call(G.a_4425, undefined, t75309, uint32_t(1)); }), TX(2700)}), TX(2685)}; call(G.note_4468, undefined, t75305, uint32_t(3)); });
}
} else {
{
(void)({ const Value t75312 = ({ const Value t75310 = get(s2_37892, NM(1376), SITE(47573)); ({ const Value t75311[] = {Value(function(w4936, "", 1, {car3_37894}, 2))}; invoke(t75310, NM(4), SITE(47574), t75311, uint32_t(1)); }); }); set(s2_37892, NM(1376), t75312, SITE(47575)); t75312; });
(void)({ const bool t75313 = true; set(e_37893, NM(910), Value(t75313), SITE(47576)); t75313; });
(void)({ const Value t75314[] = {s2_37892, Value(3.0)}; call(G.known2_4472, undefined, t75314, uint32_t(2)); });
(void)({ const Value t75315[] = {s2_37892, glue({TX(3311), get(r_37904, NM(97), SITE(47577)), TX(3312), get(e_37893, NM(2078), SITE(47578)), TX(3315)}), TX(2653)}; call(G.note_4468, undefined, t75315, uint32_t(3)); });
}
}
}
} else {
if (truthy(get(e_37893, NM(2072), SITE(47579)))) {
{
(void)(got_37897 = f4792(s2_37892, get(g_37902, NM(2017), SITE(47580)), TX(3316), Value(false)));
(void)({ const Value t75316 = m3_37903; const Value t75318 = get(t75316, NM(1969), SITE(47581)); const double t75319 = (num(t75318) - num(get(g_37902, NM(2017), SITE(47582)))); set(t75316, NM(1969), Value(t75319), SITE(47583)); t75319; });
(void)({ const Value t75321 = add(({ const Value t75320 = get(m3_37903, NM(2091), SITE(47584)); truthy(t75320) ? t75320 : Value(0.0); }), Value(1.0)); set(m3_37903, NM(2091), t75321, SITE(47585)); t75321; });
(void)({ Value t75325 = get(s2_37892, NM(1875), SITE(47588)); ({ const Value t75324 = ({ const Value t75322[] = {add(({ const Value t75323 = get(get(s2_37892, NM(1875), SITE(47586)), NM(1525), SITE(47587)); truthy(t75323) ? t75323 : Value(0.0); }), Value(1.0))}; call(G.r2_4398, undefined, t75322, uint32_t(1)); }); set(t75325, NM(1525), t75324, SITE(47589)); t75324; }); });
(void)({ const Value t75326[] = {s2_37892, Value(1.5)}; call(G.known2_4472, undefined, t75326, uint32_t(2)); });
(void)({ const Value t75329 = ({ Value t75328 = ({ const Value t75327[] = {s2_37892}; call(G.stamp2_4502, undefined, t75327, uint32_t(1)); }); add(t75328, Value((less(get(m3_37903, NM(2091), SITE(47590)), Value(3.0), 3) ? 10.0 : 2.0))); }); set(m3_37903, NM(1994), t75329, SITE(47591)); t75329; });
if (less(get(m3_37903, NM(2091), SITE(47592)), Value(3.0), 3)) {
(void)({ const double t75330 = 0.0; set(m3_37903, NM(2091), Value(t75330), SITE(47593)); t75330; });
}
(void)({ const Value t75331[] = {s2_37892, ({ Value t75343 = ({ const Value t75332[] = {s2_37892, TX(3317), listed({glue({TX(3043), ({ const Value t75333[] = {got_37897}; call(G.money_4401, undefined, t75333, uint32_t(1)); }), TX(3318), get(r_37904, NM(97), SITE(47594)), TX(3319), get(e_37893, NM(2078), SITE(47595))}), glue({get(r_37904, NM(97), SITE(47596)), TX(2756), ({ const Value t75334[] = {get(g_37902, NM(2017), SITE(47597))}; call(G.money_4401, undefined, t75334, uint32_t(1)); }), TX(3320), get(e_37893, NM(2078), SITE(47598)), TX(190), ({ const Value t75335[] = {({ const Value t75336[] = {r_37904}; call(G.he_4463, undefined, t75336, uint32_t(1)); })}; call(G.cap3_4465, undefined, t75335, uint32_t(1)); }), TX(3321)}), glue({TX(3322), get(r_37904, NM(97), SITE(47599)), TX(2661), get(e_37893, NM(2078), SITE(47600)), TX(190), ({ const Value t75337[] = {got_37897}; call(G.money_4401, undefined, t75337, uint32_t(1)); }), TX(3323)})})}; call(G.say2_4410, undefined, t75332, uint32_t(3)); }); add(t75343, (({ Value t75342 = get(m3_37903, NM(1994), SITE(47601)); less(t75342, add(({ const Value t75341[] = {s2_37892}; call(G.stamp2_4502, undefined, t75341, uint32_t(1)); }), Value(5.0)), 1); }) ? glue({TX(190), ({ const Value t75338[] = {({ const Value t75339[] = {r_37904}; call(G.he_4463, undefined, t75339, uint32_t(1)); })}; call(G.cap3_4465, undefined, t75338, uint32_t(1)); }), TX(3324), ({ const Value t75340[] = {r_37904}; call(G.he_4463, undefined, t75340, uint32_t(1)); }), TX(3325)}) : TX(26))); }), TX(2685)}; call(G.note_4468, undefined, t75331, uint32_t(3)); });
}
} else {
{
(void)f4791(s2_37892, Value((-num(get(g_37902, NM(2017), SITE(47602))))), TX(3316));
(void)({ const Value t75344 = m3_37903; const Value t75346 = get(t75344, NM(1969), SITE(47603)); const Value t75347 = add(t75346, get(g_37902, NM(2017), SITE(47604))); set(t75344, NM(1969), t75347, SITE(47605)); t75347; });
(void)({ const double t75348 = 0.0; set(m3_37903, NM(2091), Value(t75348), SITE(47606)); t75348; });
(void)({ const Value t75350 = add(({ const Value t75349[] = {s2_37892}; call(G.stamp2_4502, undefined, t75349, uint32_t(1)); }), Value(1.0)); set(m3_37903, NM(1994), t75350, SITE(47607)); t75350; });
(void)({ const Value t75351[] = {s2_37892, ({ const Value t75352[] = {s2_37892, TX(3326), listed({glue({TX(3327), ({ const Value t75353[] = {get(g_37902, NM(2017), SITE(47608))}; call(G.money_4401, undefined, t75353, uint32_t(1)); }), TX(2729), get(r_37904, NM(97), SITE(47609)), TX(2661), get(e_37893, NM(2078), SITE(47610))}), glue({get(r_37904, NM(97), SITE(47611)), TX(3328), ({ const Value t75354[] = {get(g_37902, NM(2038), SITE(47612))}; call(G.sec5_4403, undefined, t75354, uint32_t(1)); }), TX(2661), (less(get(r_37904, NM(2036), SITE(47614)), Value(0.05), 1) ? add(add(TX(3329), ({ const Value t75355[] = {get(g_37902, NM(2038), SITE(47613))}; call(G.sec5_4403, undefined, t75355, uint32_t(1)); })), TX(2661)) : TX(3330)), get(e_37893, NM(2078), SITE(47615)), TX(190), ({ const Value t75356[] = {get(g_37902, NM(2017), SITE(47616))}; call(G.money_4401, undefined, t75356, uint32_t(1)); }), TX(3331)}), glue({TX(3332), ({ const Value t75357[] = {get(g_37902, NM(2017), SITE(47617))}; call(G.money_4401, undefined, t75357, uint32_t(1)); }), TX(2661), get(e_37893, NM(2078), SITE(47618)), TX(190), ({ const Value t75358[] = {({ const Value t75359[] = {r_37904}; call(G.he_4463, undefined, t75359, uint32_t(1)); })}; call(G.cap3_4465, undefined, t75358, uint32_t(1)); }), TX(3333)})})}; call(G.say2_4410, undefined, t75352, uint32_t(3)); }), TX(2653)}; call(G.note_4468, undefined, t75351, uint32_t(3)); });
}
}
}
}
}
}
if (equal(get(e_37893, NM(9), SITE(47619)), TX(3118))) {
{
Value l_37907 = ({ const Value t75362 = ({ const Value t75360 = get(e_37893, NM(1862), SITE(47620)); ({ const Value t75361[] = {Value(function(w4937, "", 1, {}, 2))}; invoke(t75360, NM(4), SITE(47621), t75361, uint32_t(1)); }); }); ({ const Value t75363[] = {Value(function(w4938, "", 1, {}, 2))}; invoke(t75362, NM(41), SITE(47622), t75363, uint32_t(1)); }); });
Value best0_37908 = ({ const Value t75364 = get(e_37893, NM(2048), SITE(47623)); !t75364.none() ? t75364 : Value(99.0); });
if (truthy(({ const Value t75373 = lengthOf(l_37907, SITE(47624)); !truthy(t75373) ? t75373 : Value((({ Value t75367 = ({ const Value t75365 = global(NM(39), SITE(47625)); ({ Arr* t75366 = array(1); spread(t75366, l_37907); const Value t75366r = invoke(t75365, NM(259), SITE(47626), t75366->a, uint32_t(t75366->n)); keep(t75366); t75366r; }); }); less(t75367, Value((num(best0_37908) - 0.03)), 0); }) || (({ Value t75372 = ({ const Value t75368 = global(NM(39), SITE(47627)); ({ Arr* t75369 = array(1); spread(t75369, l_37907); const Value t75369r = invoke(t75368, NM(260), SITE(47628), t75369->a, uint32_t(t75369->n)); keep(t75369); t75369r; }); }); (num(t75372) - num(({ const Value t75370 = global(NM(39), SITE(47629)); ({ Arr* t75371 = array(1); spread(t75371, l_37907); const Value t75371r = invoke(t75370, NM(259), SITE(47630), t75371->a, uint32_t(t75371->n)); keep(t75371); t75371r; }); }))); }) > 0.45))); }))) {
{
double best2_37911 = num(({ const Value t75374 = global(NM(39), SITE(47631)); ({ Arr* t75375 = array(1); spread(t75375, l_37907); const Value t75375r = invoke(t75374, NM(259), SITE(47632), t75375->a, uint32_t(t75375->n)); keep(t75375); t75375r; }); })); double sp_37912 = (num(({ const Value t75376 = global(NM(39), SITE(47633)); ({ Arr* t75377 = array(1); spread(t75377, l_37907); const Value t75377r = invoke(t75376, NM(260), SITE(47634), t75377->a, uint32_t(t75377->n)); keep(t75377); t75377r; }); })) - best2_37911);
(void)({ const Value t75378[] = {s2_37892, ({ const Value t75379[] = {s2_37892, TX(3118), listed({glue({TX(3334), lengthOf(l_37907, SITE(47635)), TX(3335), (less(lengthOf(l_37907, SITE(47636)), Value(1.0), 1) ? TX(484) : TX(26)), TX(3336), name_37898, TX(3337), ({ const Value t75380[] = {Value(best2_37911)}; call(G.sec5_4403, undefined, t75380, uint32_t(1)); }), (less(lengthOf(l_37907, SITE(47637)), Value(2.0), 1) ? glue({TX(3338), ({ const Value t75381[] = {Value(sp_37912)}; call(G.sec5_4403, undefined, t75381, uint32_t(1)); })}) : TX(26)), TX(2700)}), glue({TX(3339), ({ const Value t75382[] = {Value(best2_37911)}; call(G.sec5_4403, undefined, t75382, uint32_t(1)); }), TX(3340), name_37898, TX(2661), (truthy(get(e_37893, NM(2052), SITE(47638))) ? TX(3341) : TX(3342))}), glue({lengthOf(l_37907, SITE(47639)), TX(3335), (less(lengthOf(l_37907, SITE(47640)), Value(1.0), 1) ? TX(484) : TX(26)), TX(3343), ({ const Value t75383[] = {Value(best2_37911)}; call(G.sec5_4403, undefined, t75383, uint32_t(1)); }), TX(3344)})})}; call(G.say2_4410, undefined, t75379, uint32_t(3)); })}; call(G.note_4468, undefined, t75378, uint32_t(2)); });
}
}
if (truthy(({ const Value t75386 = get(e_37893, NM(1880), SITE(47641)); !truthy(t75386) ? t75386 : Value(!truthy(({ const Value t75384 = get(e_37893, NM(1989), SITE(47642)); ({ const Value t75385[] = {Value(function(w4939, "", 1, {}, 2))}; invoke(t75384, NM(8), SITE(47643), t75385, uint32_t(1)); }); }))); }))) {
(void)({ const Value t75387[] = {s2_37892, glue({TX(2838), name_37898, TX(3345), ({ const Value t75391 = ({ Value t75389; t75389 = ({ const Value t75390 = get(e_37893, NM(2031), SITE(47644)); if (t75390.none()) goto L75388; element(t75390, 0.0); }); L75388: t75389; }); truthy(t75391) ? t75391 : TX(26); })}), TX(2653)}; call(G.note_4468, undefined, t75387, uint32_t(3)); });
}
}
}
if (equal(get(e_37893, NM(9), SITE(47645)), TX(3116))) {
{
Value d_37914 = (equal(get(e_37893, NM(1321), SITE(47646)), Value(4.0)) ? TX(3346) : TX(3347));
if (truthy(get(e_37893, NM(2072), SITE(47647)))) {
{
(void)(got_37897 = f4792(s2_37892, Value((750.0 + (num(get(c2_37896, NM(1965), SITE(47648))) * 0.004))), undefined, undefined));
(void)({ const Value t75392[] = {s2_37892, Value(6.0)}; call(G.known2_4472, undefined, t75392, uint32_t(2)); });
(void)({ const Value t75393[] = {s2_37892, glue({TX(3348), d_37914, TX(3349), ({ const Value t75394[] = {get(car3_37894, NM(92), SITE(47649))}; call(G.a_4425, undefined, t75394, uint32_t(1)); }), TX(3350), ({ const Value t75395[] = {get(({ Value t75396 = get(s2_37892, NM(994), SITE(47650)); element(t75396, glue({get(car3_37894, NM(92), SITE(47651)), TX(2700), get(e_37893, NM(1321), SITE(47652))})); }), NM(2002), SITE(47653)), Value(3.0)}; call(G.sec5_4403, undefined, t75395, uint32_t(2)); }), TX(2661), ({ const Value t75397[] = {got_37897}; call(G.money_4401, undefined, t75397, uint32_t(1)); }), TX(3351)}), TX(2685)}; call(G.note_4468, undefined, t75393, uint32_t(3)); });
}
} else {
(void)({ const Value t75398[] = {s2_37892, glue({TX(3352), d_37914, TX(2661), ({ const Value t75399 = get(e_37893, NM(2078), SITE(47654)); truthy(t75399) ? t75399 : TX(3353); })})}; call(G.note_4468, undefined, t75398, uint32_t(2)); });
}
}
}
if (equal(get(e_37893, NM(9), SITE(47655)), TX(3064))) {
{
Value bent2_37915 = ({ const Value t75400 = get(e_37893, NM(1989), SITE(47656)); ({ const Value t75401[] = {Value(function(w4940, "", 1, {}, 2))}; invoke(t75400, NM(8), SITE(47657), t75401, uint32_t(1)); }); });
if (truthy(({ const bool t75402 = !truthy(bent2_37915); !t75402 ? Value(t75402) : get(e_37893, NM(1183), SITE(47658)); }))) {
{
(void)(got_37897 = f4792(s2_37892, ({ Value t75403 = get(e_37893, NM(1969), SITE(47659)); element(t75403, (truthy(get(e_37893, NM(2072), SITE(47660))) ? 0.0 : 1.0)); }), TX(2924), Value(false)));
(void)({ const Value t75404[] = {s2_37892, Value((truthy(get(e_37893, NM(2072), SITE(47661))) ? 8.0 : 5.0))}; call(G.known2_4472, undefined, t75404, uint32_t(2)); });
(void)({ const Value t75405[] = {s2_37892, glue({TX(3354), name_37898, TX(2661), (truthy(get(({ const Value t75409 = get(e_37893, NM(1862), SITE(47665)); ({ const Value t75410[] = {Value((-1.0))}; invoke(t75409, NM(6), SITE(47666), t75410, uint32_t(1)); }); }), NM(2002), SITE(47667))) ? add(({ const Value t75406[] = {get(({ const Value t75407 = get(e_37893, NM(1862), SITE(47662)); ({ const Value t75408[] = {Value((-1.0))}; invoke(t75407, NM(6), SITE(47663), t75408, uint32_t(1)); }); }), NM(2002), SITE(47664))}; call(G.sec5_4403, undefined, t75406, uint32_t(1)); }), TX(3355)) : TX(26)), (truthy(get(e_37893, NM(2072), SITE(47668))) ? TX(3356) : TX(3357)), TX(3358), ({ const Value t75411[] = {get(e_37893, NM(2057), SITE(47669))}; call(G.carName_4418, undefined, t75411, uint32_t(1)); }), TX(2661), ({ const Value t75412[] = {s2_37892, TX(3064), listed({TX(3359), TX(3360), TX(3361)})}; call(G.say2_4410, undefined, t75412, uint32_t(3)); })}), TX(2685)}; call(G.note_4468, undefined, t75405, uint32_t(3)); });
}
} else {
(void)({ const Value t75413[] = {s2_37892, glue({TX(3362), name_37898, TX(3363)}), TX(2653)}; call(G.note_4468, undefined, t75413, uint32_t(3)); });
}
}
}
if (truthy(({ const Value t75421 = ({ const Value t75420 = ({ const Value t75419 = ({ const Value t75416 = ({ const Value t75415 = ({ const Value t75414 = get(e_37893, NM(1880), SITE(47670)); !truthy(t75414) ? t75414 : Value(!truthy(get(e_37893, NM(910), SITE(47671)))); }); !truthy(t75415) ? t75415 : Value(!truthy(get(e_37893, NM(892), SITE(47672)))); }); !truthy(t75416) ? t75416 : c2_37896; }); !truthy(t75419) ? t75419 : Value(!truthy(({ const Value t75417 = listed({TX(2928)}); ({ const Value t75418[] = {get(c2_37896, NM(9), SITE(47673))}; invoke(t75417, NM(249), SITE(47674), t75418, uint32_t(1)); }); }))); }); !truthy(t75420) ? t75420 : Value(!equal(get(car3_37894, NM(92), SITE(47675)), Value(14.0))); }); !truthy(t75421) ? t75421 : Value(!truthy(get(car3_37894, NM(1901), SITE(47676)))); }))) {
{
(void)f4791(s2_37892, Value((-G.TOW2_4451)), TX(3013));
(void)({ const Value t75422 = lines3_37895; ({ const Value t75423[] = {glue({TX(3364), ({ const Value t75424[] = {Value(G.TOW2_4451)}; call(G.money_4401, undefined, t75424, uint32_t(1)); }), TX(2700)})}; invoke(t75422, NM(5), SITE(47677), t75423, uint32_t(1)); }); });
if (!equal(get(e_37893, NM(9), SITE(47678)), TX(3118))) {
(void)({ const Value t75425[] = {s2_37892, ({ const Value t75432 = glue({TX(3365), ({ const Value t75426[] = {Value(G.TOW2_4451)}; call(G.money_4401, undefined, t75426, uint32_t(1)); }), TX(2661), ({ const Value t75431 = ({ Value t75428; t75428 = ({ const Value t75429 = get(e_37893, NM(2031), SITE(47679)); if (t75429.none()) goto L75427; ({ const Value t75430[] = {Value(function(w4941, "", 1, {}, 2))}; invoke(t75429, NM(332), SITE(47680), t75430, uint32_t(1)); }); }); L75427: t75428; }); truthy(t75431) ? t75431 : TX(26); })}); invoke(t75432, NM(1038), SITE(47681), nullptr, uint32_t(0)); }), TX(2653)}; call(G.note_4468, undefined, t75425, uint32_t(3)); });
}
}
}
if (truthy(({ const Value t75436 = ({ const Value t75433 = get(e_37893, NM(1880), SITE(47682)); !truthy(t75433) ? t75433 : get(car3_37894, NM(1901), SITE(47683)); }); !truthy(t75436) ? t75436 : Value(!truthy(({ const Value t75434 = get(e_37893, NM(1989), SITE(47684)); ({ const Value t75435[] = {Value(function(w4942, "", 1, {}, 2))}; invoke(t75434, NM(8), SITE(47685), t75435, uint32_t(1)); }); }))); }))) {
{
Value b_37919 = ({ const Value t75437[] = {Value(({ Value t75442 = get(car3_37894, NM(1978), SITE(47686)); Jmin(num(t75442), (num(({ const Value t75441 = ({ Value t75439; t75439 = ({ const Value t75440 = c2_37896; if (t75440.none()) goto L75438; get(t75440, NM(1865), SITE(47687)); }); L75438: t75439; }); truthy(t75441) ? t75441 : Value(0.0); })) * 0.25)); }))}; call(G.round52_4402, undefined, t75437, uint32_t(1)); });
(void)f4791(s2_37892, Value((-num(b_37919))), TX(3013));
(void)({ const Value t75443[] = {s2_37892, glue({TX(3366), (truthy(get(e_37893, NM(14), SITE(47688))) ? TX(3367) : TX(3253)), TX(190), name_37898, TX(2661), ({ const Value t75444[] = {b_37919}; call(G.money_4401, undefined, t75444, uint32_t(1)); }), TX(3368)}), TX(2653)}; call(G.note_4468, undefined, t75443, uint32_t(3)); });
}
}
if (truthy(({ const Value t75446 = ({ const Value t75445 = get(s2_37892, NM(1934), SITE(47689)); !truthy(t75445) ? t75445 : Value(equal(get(e_37893, NM(1431), SITE(47690)), TX(12))); }); !truthy(t75446) ? t75446 : Value(!truthy(get(e_37893, NM(1716), SITE(47691)))); }))) {
(void)({ Value t75448 = get(get(s2_37892, NM(1934), SITE(47693)), NM(166), SITE(47694)); ({ const Value t75447 = get(e_37893, NM(1958), SITE(47692)); set(t75448, NM(17), t75447, SITE(47695)); t75447; }); });
}
if (truthy(get(e_37893, NM(2080), SITE(47696)))) {
{
Value m3_37920 = get(get(s2_37892, NM(1900), SITE(47697)), NM(2092), SITE(47698));
(void)({ const double t75449 = 5.0; set(m3_37920, NM(1992), Value(t75449), SITE(47699)); t75449; });
(void)({ const Value t75450[] = {s2_37892, TX(3369)}; call(G.note_4468, undefined, t75450, uint32_t(2)); });
}
}
if (truthy(({ const Value t75453 = get(e_37893, NM(828), SITE(47700)); !truthy(t75453) ? t75453 : Value(!truthy(({ const Value t75451 = get(e_37893, NM(1989), SITE(47701)); ({ const Value t75452[] = {Value(function(w4943, "", 1, {}, 2))}; invoke(t75451, NM(8), SITE(47702), t75452, uint32_t(1)); }); }))); }))) {
{
({ const Value t75454 = s2_37892; const Value t75456 = get(t75454, NM(1773), SITE(47703)); const double t75457 = (num(t75456) + 1.0); set(t75454, NM(1773), Value(t75457), SITE(47704)); t75457; });
if (less(get(s2_37892, NM(1773), SITE(47705)), Value(8.0), 3)) {
{
(void)({ const double t75458 = 0.0; set(s2_37892, NM(1773), Value(t75458), SITE(47706)); t75458; });
(void)({ const double t75459 = Jmax(0.0, (num(get(s2_37892, NM(1978), SITE(47707))) - 1.0)); set(s2_37892, NM(1978), Value(t75459), SITE(47708)); t75459; });
}
}
}
}
(void)({ const Value t75472 = made(SHAPE(797), {(truthy(get(e_37893, NM(1423), SITE(47715))) ? TX(3370) : (truthy(({ const bool t75462 = equal(get(e_37893, NM(9), SITE(47712)), TX(3119)); !t75462 ? Value(t75462) : ({ const Value t75460 = get(e_37893, NM(1862), SITE(47713)); ({ const Value t75461[] = {Value(function(w4944, "", 1, {}, 2))}; invoke(t75460, NM(8), SITE(47714), t75461, uint32_t(1)); }); }); })) ? (truthy(get(e_37893, NM(2072), SITE(47711))) ? TX(3371) : (truthy(get(get(e_37893, NM(201), SITE(47709)), NM(788), SITE(47710))) ? TX(3372) : TX(3373))) : TX(26))), ({ const Value t75463[] = {get(e_37893, NM(1997), SITE(47716))}; call(G.added_4469, undefined, t75463, uint32_t(1)); }), get(e_37893, NM(18), SITE(47717)), Value(!!truthy(get(e_37893, NM(2072), SITE(47718)))), ({ const Value t75464 = get(e_37893, NM(2078), SITE(47719)); truthy(t75464) ? t75464 : TX(26); }), ({ Arr* t75465 = array(2); spread(t75465, ({ const Value t75466 = get(e_37893, NM(2031), SITE(47720)); truthy(t75466) ? t75466 : Value(array()); })); spread(t75465, lines3_37895); Value{t75465}; }), got_37897, get(e_37893, NM(1958), SITE(47721)), ({ const Value t75469 = ({ const Value t75467 = get(e_37893, NM(1862), SITE(47722)); ({ const Value t75468[] = {Value((-8.0))}; invoke(t75467, NM(197), SITE(47723), t75468, uint32_t(1)); }); }); ({ const Value t75470[] = {Value(function(w4945, "", 1, {e_37893}, 2))}; invoke(t75469, NM(41), SITE(47724), t75470, uint32_t(1)); }); }), ({ const Value t75471 = get(e_37893, NM(1686), SITE(47725)); truthy(t75471) ? t75471 : TX(26); })}); set(s2_37892, NM(1944), t75472, SITE(47726)); t75472; });
if (truthy(({ const bool t75475 = equal(get(e_37893, NM(2047), SITE(47727)), TX(3176)); t75475 ? Value(t75475) : ({ const Value t75474 = ({ const bool t75473 = !equal(get(e_37893, NM(9), SITE(47728)), TX(3118)); !t75473 ? Value(t75473) : get(s2_37892, NM(1977), SITE(47729)); }); !truthy(t75474) ? t75474 : Value(!equal(get(e_37893, NM(9), SITE(47730)), TX(3119))); }); }))) {
(void)({ const Value t75476 = null; set(s2_37892, NM(1977), t75476, SITE(47731)); t75476; });
}
(void)({ const Value t75477 = null; set(s2_37892, NM(1985), t75477, SITE(47732)); t75477; });
return undefined;
}
// build 150257
Value w4961(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_37978 = c.fn->held_()[0];   
Value c2_37981 = element(({ const Value t75762 = ({ const Value t75760 = get(s2_37978, NM(1376), SITE(48028)); ({ const Value t75761[] = {Value(function(w4962, "", 1, {}, 2))}; invoke(t75760, NM(4), SITE(48029), t75761, uint32_t(1)); }); }); ({ const Value t75763[] = {Value(function(w4963, "", 2, {}, 2))}; invoke(t75762, NM(21), SITE(48030), t75763, uint32_t(1)); }); }), 0.0);
(void)({ const Value t75764[] = {c2_37981, TX(3472)}; call(G.need2_4567, undefined, t75764, uint32_t(2)); });
Value p_37982 = ({ const Value t75765[] = {c2_37981}; call(G.buildPrice_4611, undefined, t75765, uint32_t(1)); });
(void)({ const Value t75766[] = {s2_37978, p_37982}; call(G.cash_4570, undefined, t75766, uint32_t(2)); });
(void)f4791(s2_37978, Value((-num(p_37982))), TX(2822));
(void)({ const double t75767 = Jmax(num(get(c2_37981, NM(1840), SITE(48031))), 95.0); set(c2_37981, NM(1840), Value(t75767), SITE(48032)); t75767; });
(void)({ const double t75768 = Jmax(num(get(c2_37981, NM(1860), SITE(48033))), 90.0); set(c2_37981, NM(1860), Value(t75768), SITE(48034)); t75768; });
(void)({ const double t75769 = Jmax(num(get(c2_37981, NM(1868), SITE(48035))), 90.0); set(c2_37981, NM(1868), Value(t75769), SITE(48036)); t75769; });
(void)({ const double t75771 = ({ Value t75770 = get(c2_37981, NM(32), SITE(48037)); Jmax(num(t75770), Jmin(92.0, num(add(get(c2_37981, NM(32), SITE(48038)), Value(20.0))))); }); set(c2_37981, NM(32), Value(t75771), SITE(48039)); t75771; });
(void)({ const Value t75772 = Value(array()); set(c2_37981, NM(1861), t75772, SITE(48040)); t75772; });
(void)eraseName(c2_37981, NM(382));
(void)({ const double t75773 = 0.8; set(c2_37981, NM(1869), Value(t75773), SITE(48041)); t75773; });
(void)({ const double t75774 = 0.0; set(c2_37981, NM(1038), Value(t75774), SITE(48042)); t75774; });
(void)({ const Value t75775 = null; set(c2_37981, NM(562), t75775, SITE(48043)); t75775; });
(void)({ const double t75776 = 9999.0; set(c2_37981, NM(1480), Value(t75776), SITE(48044)); t75776; });
(void)({ const Value t75777 = null; set(c2_37981, NM(1864), t75777, SITE(48045)); t75777; });
(void)({ const Value t75778[] = {c2_37981, Value(0.35)}; call(G.learn_4521, undefined, t75778, uint32_t(2)); });
(void)({ const Value t75781 = ({ const Value t75779[] = {({ Value t75780 = get(s2_37978, NM(1922), SITE(48046)); add(t75780, Value(((100.0 - num(get(s2_37978, NM(1922), SITE(48047)))) * 0.25))); }), Value(0.0), Value(95.0)}; call(G.clamp29_4397, undefined, t75779, uint32_t(3)); }); set(s2_37978, NM(1922), t75781, SITE(48048)); t75781; });
(void)({ const Value t75782[] = {s2_37978, glue({TX(3473), ({ const Value t75783[] = {get(c2_37981, NM(92), SITE(48049))}; call(G.the_4422, undefined, t75783, uint32_t(1)); }), TX(3474)})}; call(G.note_4468, undefined, t75782, uint32_t(2)); });
return undefined;
}
// function 150417
Value w5006(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_38067 = c.fn->held_()[0];  Value c2_38071 = c[0]; 
return ({ const Value t76092[] = {s2_38067, c2_38071}; call(G.ready6_4500, undefined, t76092, uint32_t(2)); });
}
// function 151458
Value w5076(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_38252 = c.fn->held_()[0];  Value p3_38329 = c[0]; 
return ({ const Value t76698[] = {p3_38329, ({ Obj* t76699 = object(3); t76699->put(NM(2120), Value(1.0)); t76699->put(NM(110), TX(3712)); copyInto(t76699, get(s2_38252, NM(2113), SITE(48701))); Value{t76699}; })}; call(G.mug_1372, undefined, t76698, uint32_t(2)); });
}
// cat 152127
Value f5116(Value p_38484, Value t_38485, Value s2_38486) { if (missing(s2_38486)) s2_38486 = Value(object()); 
Value f3_38487 = TX(3774); double tail3_38488 = (std::sin((num(t_38485) * 1.3)) * 0.05); bool blink2_38489 = (Jmod(num(t_38485), 5.3) < 0.15); Value up6_38490 = get(s2_38486, NM(2130), SITE(48955));
(void)({ const Value t77052 = p_38484; ({ const Value t77053[] = {glue({TX(3775), Value((0.37 + tail3_38488)), TX(3776), Value((0.36 + tail3_38488)), TX(3777), Value((0.33 + tail3_38488)), TX(3778)}), Value(0.0), f3_38487, Value(0.035)}; invoke(t77052, NM(768), SITE(48956), t77053, uint32_t(4)); }); });
(void)({ const Value t77054 = p_38484; ({ const Value t77055[] = {TX(3779), f3_38487}; invoke(t77054, NM(768), SITE(48957), t77055, uint32_t(2)); }); });
(void)({ const Value t77056 = p_38484; ({ const Value t77057[] = {TX(3780), f3_38487}; invoke(t77056, NM(768), SITE(48958), t77057, uint32_t(2)); }); });
(void)({ const Value t77058 = p_38484; ({ const Value t77059[] = {TX(3781), f3_38487, f3_38487, Value(0.008)}; invoke(t77058, NM(768), SITE(48959), t77059, uint32_t(4)); }); });
(void)({ const Value t77060 = p_38484; ({ const Value t77061[] = {TX(3782), TX(3783), Value(0.0)}; invoke(t77060, NM(768), SITE(48960), t77061, uint32_t(3)); }); });
for (Walk t77062(listed({Value(0.065), Value(0.13)})); t77062.next();) { Value a2_38491 = t77062.now();
if (blink2_38489) { (void)({ const Value t77063 = p_38484; ({ const Value t77064[] = {listed({listed({Value((num(a2_38491) - 0.014)), Value(0.2)}), listed({add(a2_38491, Value(0.014)), Value(0.2)})}), TX(1644), Value(0.006)}; invoke(t77063, NM(168), SITE(48961), t77064, uint32_t(3)); }); });
 } else { (void)({ const Value t77065 = p_38484; ({ const Value t77066[] = {a2_38491, Value(0.2), Value(0.015), Value((truthy(up6_38490) ? 0.018 : 0.012)), TX(3784), Value(0.0)}; invoke(t77065, NM(599), SITE(48962), t77066, uint32_t(6)); }); });
 }
}
(void)({ const Value t77067 = p_38484; ({ const Value t77068[] = {listed({listed({Value(0.09), Value(0.175)}), listed({Value(0.105), Value(0.175)}), listed({Value(0.0975), Value(0.165)})}), TX(3785), Value(0.0)}; invoke(t77067, NM(584), SITE(48963), t77068, uint32_t(3)); }); });
return undefined;
}
Value w5116(const Call& c) { (void)c;  return Value(f5116(c[0], c[1], c[2])); }
// idle2 153184
Value f5204(Value t_38799, Value P14_38800, Value s2_38801) { 
Value l_38802 = listed({listed({TX(665), made(SHAPE(101), {TX(614), TX(3929)})}), listed({TX(916), made(SHAPE(98), {TX(684)})}), listed({TX(753)}), listed({TX(51), made(SHAPE(98), {TX(772)})}), listed({TX(50)}), listed({TX(1045)}), listed({TX(979)})}); double q2_38803 = (num(t_38799) / 7.4); double i_38804 = std::floor(q2_38803); const Value t77770 = listOf(element(l_38802, ({ Value t77769 = add(Value((i_38804 * 3.0)), ({ const Value t77768 = get(s2_38801, NM(97), SITE(49319)); truthy(t77768) ? t77768 : Value(0.0); })); Jmod(num(t77769), num(lengthOf(l_38802, SITE(49320)))); }))); Value pose3_38805 = element(t77770, 0.0); Value o_38806 = element(t77770, 1.0);
return ({ Obj* t77771 = object(6); t77771->put(NM(891), TX(2786)); t77771->put(NM(0), get(P14_38800, NM(426), SITE(49321))); t77771->put(NM(95), pose3_38805); t77771->put(NM(104), Value(((q2_38803 - i_38804) * 7.4))); t77771->put(NM(96), Value(1.0)); copyInto(t77771, o_38806); Value{t77771}; });
}
Value w5204(const Call& c) { (void)c;  return Value(f5204(c[0], c[1], c[2])); }
// function 153713
Value w5259(const Call& c) { (void)c;   const Value dim11_38939 = c.fn->held_()[0];  Value p2_39023 = c[0]; 
(void)({ const Value t78348 = p2_39023; ({ const Value t78349[] = {Value(0.08), Value(0.13), Value(0.5)}; invoke(t78348, NM(289), SITE(49648), t78349, uint32_t(3)); }); });
(void)({ const Value t78350 = p2_39023; ({ const Value t78351[] = {Value(0.08), Value(0.0), Value(function(w5260, "", 1, {dim11_38939}, 2)), Value((-0.14))}; invoke(t78350, NM(410), SITE(49649), t78351, uint32_t(4)); }); });
return undefined;
}
// function 155597
Value w5381(const Call& c) { (void)c;   const Value X_39347 = c.fn->held_()[0]; const double y02_39348 = num(c.fn->held_()[1]);  Value p_39356 = c[0]; 
return ({ const Value t79533 = p_39356; ({ const Value t79534[] = {X_39347, Value(y02_39348), Value(function(w5382, "", 1, {}, 2))}; invoke(t79533, NM(410), SITE(50239), t79534, uint32_t(3)); }); });
}
// function 155955
Value w5486(const Call& c) { Globals& G = *now_; (void)c;     Value p2_39671 = c[0]; 
return ({ const Value t80060[] = {p2_39671, Value(0.5)}; call(G.sack_1419, undefined, t80060, uint32_t(2)); });
}
// at 156071
Value w5519(const Call& c) { (void)c;   const Value v_39761 = c.fn->held_()[0]; const Value z_39768 = c.fn->held_()[1]; const Value y_39769 = c.fn->held_()[2]; const Value d_39758 = c.fn->held_()[3]; const double c22_39766 = num(c.fn->held_()[4]); const Value G15_39760 = c.fn->held_()[5]; const Value m3_39763 = c.fn->held_()[6]; const Value X_39764 = c.fn->held_()[7];  Value t_39771 = c[0]; 
Value run9_39772 = ({ const Value t80249 = v_39761; !truthy(t80249) ? t80249 : Value(less(t_39771, Value(9.1), 1)); }); Value a2_39773 = ({ const Value t80250 = z_39768; ({ const Value t80251[] = {t_39771}; invoke(t80250, NM(6), SITE(50748), t80251, uint32_t(1)); }); }); Value b_39774 = ({ const Value t80252 = y_39769; ({ const Value t80253[] = {t_39771}; invoke(t80252, NM(6), SITE(50749), t80253, uint32_t(1)); }); });
if ((equal(get(d_39758, NM(117), SITE(50750)), TX(1276)) && less(t_39771, Value(c22_39766), 1))) {
(void)({ const Value t80254 = TX(666); set(a2_39773, NM(95), t80254, SITE(50751)); t80254; });
(void)({ const Value t80255 = made(SHAPE(79), {listed({Value(0.27), Value((-0.18))}), listed({Value(0.2), Value((-0.28))})}); set(a2_39773, NM(614), t80255, SITE(50752)); t80255; });
}
return made(SHAPE(915), {made(SHAPE(916), {Value((truthy(run9_39772) ? (0.013 * std::sin((num(t_39771) * 41.0))) : 0.0)), run9_39772, Value(0.0), Value((truthy(v_39761) ? 0.0 : (-0.012)))}), listed({a2_39773, b_39774}), listed({Value(function(w5520, "", 1, {d_39758, G15_39760, v_39761, m3_39763, t_39771, run9_39772, Value(c22_39766), X_39764}, 2))}), Value(function(w5526, "fx", 2, {run9_39772, G15_39760, t_39771}, 2))});
}
// function 156084
Value w5524(const Call& c) { Globals& G = *now_; (void)c;     Value p2_39779 = c[0]; 
(void)({ const Value t80276[] = {p2_39779, Value(0.52)}; call(G.half3_4856, undefined, t80276, uint32_t(2)); });
(void)({ const Value t80277 = p2_39779; ({ const Value t80278[] = {listed({listed({Value((-0.27)), Value(0.0)}), listed({Value(0.27), Value(0.0)}), listed({Value(0.27), Value(0.27)}), listed({Value((-0.27)), Value(0.27)})}), TX(4310), Value(0.0)}; invoke(t80277, NM(584), SITE(50769), t80278, uint32_t(3)); }); });
(void)({ const Value t80279 = p2_39779; ({ const Value t80280[] = {listed({listed({Value((-0.1)), Value(0.02)}), listed({Value(0.06), Value(0.25)})}), TX(4309), Value(0.05)}; invoke(t80279, NM(168), SITE(50770), t80280, uint32_t(3)); }); });
return undefined;
}
// function 156387
Value w5571(const Call& c) { (void)c;   const double R3_40013 = num(c.fn->held_()[0]);  Value p2_40025 = c[0]; 
return ({ const Value t80751 = p2_40025; ({ const Value t80752[] = {Value(0.0), Value(R3_40013), Value(0.4)}; invoke(t80751, NM(289), SITE(51064), t80752, uint32_t(3)); }); });
}
// function 156503
Value w5602(const Call& c) { Globals& G = *now_; (void)c;   const Value y_40126 = c.fn->held_()[0]; const double F6_40116 = num(c.fn->held_()[1]);  Value p2_40132 = c[0]; 
return ({ const Value t80914[] = {p2_40132, Value((num(y_40126) - F6_40116))}; call(G.boxjack_1364, undefined, t80914, uint32_t(2)); });
}
// at 156581
Value w5626(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_40195 = c.fn->held_()[0]; const double mx_40198 = num(c.fn->held_()[1]); const double wx_40199 = num(c.fn->held_()[2]); const double wy_40200 = num(c.fn->held_()[3]); const bool cage_40201 = truthy(c.fn->held_()[4]);  Value t_40202 = c[0]; 
Value arc2_40203 = ({ const Value t81043 = ({ const Value t81041[] = {t_40202, Value(0.5), Value(1.5)}; call(G.on8_4909, undefined, t81041, uint32_t(3)); }); truthy(t81043) ? t81043 : ({ const Value t81042[] = {t_40202, Value(1.8), Value(3.0)}; call(G.on8_4909, undefined, t81042, uint32_t(3)); }); }); double f3_40204 = (truthy(arc2_40203) ? (0.55 + (0.45 * std::fabs(({ double t81044 = std::sin((num(t_40202) * 91.0)); (t81044 * std::sin(((num(t_40202) * 57.0) + 1.0))); })))) : 0.0); Value m3_40205 = ({ Value t81045 = get(c2_40195, NM(891), SITE(51216)); Value t81046 = listed({listed({Value(0.0), Value(mx_40198), TX(2124), made(SHAPE(961), {TX(4376), Value(1.0)})}), listed({Value(3.2), Value(mx_40198), TX(2124), made(SHAPE(98), {TX(3788)})}), listed({Value(4.1), Value(mx_40198), TX(3790)})}); f5117(t_40202, t81045, t81046, made(SHAPE(177), {Value(1.0)})); });
if (less(t_40202, Value(3.2), 0)) {
(void)f5118(m3_40205, Value((wx_40199 - 0.16)), Value(((wy_40200 + 0.02) + (0.012 * std::sin((num(t_40202) * 21.0))))), undefined);
} else {
(void)f5118(m3_40205, Value((wx_40199 - 0.14)), Value(((wy_40200 + 0.03) + (0.04 * num(({ const Value t81047[] = {Value(Jmin(num(t_40202), 4.1)), Value(3.27)}; call(G.swing2_4685, undefined, t81047, uint32_t(2)); }))))), undefined);
}
return made(SHAPE(962), {made(SHAPE(963), {Value(1.0), ({ const Value t81048[] = {Value((num(t_40202) / 3.0))}; call(G.clamp40_4905, undefined, t81048, uint32_t(1)); }), Value(cage_40201), Value(f3_40204)}), listed({m3_40205}), made(SHAPE(964), {Value(wx_40199), Value(wy_40200), Value(f3_40204)}), Value(function(w5627, "fx", 3, {arc2_40203, Value(wx_40199), Value(wy_40200), t_40202}, 2))});
}
// function 156598
Value w5630(const Call& c) { Globals& G = *now_; (void)c;   const Value X_40212 = c.fn->held_()[0]; const double y_40213 = num(c.fn->held_()[1]); const Value t_40215 = c.fn->held_()[2]; const bool w_40218 = truthy(c.fn->held_()[3]); const Value a2_40217 = c.fn->held_()[4];  Value p_40219 = c[0]; 
(void)({ const Value t81057 = p_40219; ({ const Value t81058[] = {X_40212, Value(y_40213), Value(0.17), Value(0.1), glue({TX(4378), Value((0.85 * (1.0 - num(({ const Value t81059[] = {t_40215, Value(1.0), Value(3.2)}; call(G.S21_4908, undefined, t81059, uint32_t(3)); }))))), TX(76)}), Value(0.0)}; invoke(t81057, NM(599), SITE(51231), t81058, uint32_t(6)); }); });
if (w_40218) {
(void)({ const Value t81060 = p_40219; ({ const Value t81061[] = {Value((num(a2_40217) - 0.07)), Value((y_40213 - 0.035)), Value(0.14), Value(0.07), TX(4379), Value(1.0), Value(0.01)}; invoke(t81060, NM(108), SITE(51232), t81061, uint32_t(7)); }); });
}
if (w_40218) {
{ double n3_40220 = 0.0;
for (; (n3_40220 < 6.0); (n3_40220 = (n3_40220 + 1.0))) {
{
Value f3_40221 = f47(t_40215, 1.7, n3_40220, Value(6.0), undefined);
(void)({ const Value t81063 = p_40219; ({ const Value t81064[] = {add(X_40212, Value((0.2 * std::sin((n3_40220 * 7.0))))), Value((y_40213 - (num(f3_40221) * (y_40213 - 0.02)))), Value(0.007), glue({TX(4380), Value((0.8 * (1.0 - num(f3_40221)))), TX(76)}), Value(0.0)}; invoke(t81063, NM(94), SITE(51233), t81064, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// function 157466
Value w5668(const Call& c) { (void)c;   const Value R3_40368 = c.fn->held_()[0];  Value v_40393 = c[0]; Value i_40394 = c[1]; 
return Value((num(v_40393) - num(element(get(R3_40368, NM(777), SITE(51409)), i_40394))));
}
// function 159141
Value w5690(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_40498 = c.fn->held_()[0]; const Value d_40493 = c.fn->held_()[1];  Value p_40516 = c[0]; 
return ({ const Value t81596[] = {p_40516, f3_40498, get(d_40493, NM(200), SITE(51608))}; call(G.tread2_4999, undefined, t81596, uint32_t(3)); });
}
// function 159292
Value w5723(const Call& c) { (void)c;      
return Value(0.3);
}
// function 163675
Value w5784(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_40905 = c.fn->held_()[0];  Value p3_40924 = c[0]; 
return ({ const Value t82389[] = {p3_40924, Value(0.0), Value(0.0), Value(0.043), get(f3_40905, NM(642), SITE(52249)), Value(less(get(f3_40905, NM(1118), SITE(52250)), Value(0.3), 1))}; call(G.patch4_5219, undefined, t82389, uint32_t(6)); });
}
// picture4 169521
Value f5884(Value now4_41250) { Globals& G = *now_; 
(void)({ const Value t83969 = G.beat2_5557; ({ const Value t83970[] = {now4_41250}; invoke(t83969, NM(2364), SITE(53988), t83970, uint32_t(1)); }); });
(void)({ Value t83972 = G.TICK_13; ({ const Value t83971 = get(G.beat2_5557, NM(104), SITE(53989)); set(t83972, NM(104), t83971, SITE(53990)); t83971; }); });
(void)({ const Value t83973 = now4_41250; set(G.TICK_13, NM(2248), t83973, SITE(53991)); t83973; });
double dt_41251 = Jmin(0.1, (num(get(G.beat2_5557, NM(2367), SITE(53992))) / 1000.0));
Box* t_41252 = box(({ const Value t83974 = G.host3_5313; ({ const Value t83975[] = {get(G.beat2_5557, NM(104), SITE(53993))}; invoke(t83974, NM(238), SITE(53994), t83975, uint32_t(1)); }); }));
if (truthy(({ const bool t83976 = (equal(get(G.S36_5332, NM(1001), SITE(53995)), TX(2186)) && equal(get(G.S36_5332, NM(296), SITE(53996)), TX(2186))); !t83976 ? Value(t83976) : get(t_41252->v, NM(201), SITE(53997)); }))) {
(void)(t_41252->v = ({ Obj* t83977 = object(3); copyInto(t83977, t_41252->v); t83977->put(NM(5), get(t_41252->v, NM(201), SITE(53998))); t83977->put(NM(201), Value(0.0)); Value{t83977}; }));
}
if ((({ Value t83978 = get(t_41252->v, NM(28), SITE(53999)); equal(t83978, ({ 0.0; undefined; })); }) || !truthy(get(G.S36_5332, NM(912), SITE(54000))))) {
return undefined;
}
(void)({ const Value t83979 = G.report_12; ({ const Value t83980[] = {TX(4852)}; invoke(t83979, NM(736), SITE(54001), t83980, uint32_t(1)); }); });
(void)f5879(t_41252->v, dt_41251);
(void)({ const Value t83981 = G.report_12; ({ const Value t83982[] = {TX(3502)}; invoke(t83981, NM(736), SITE(54002), t83982, uint32_t(1)); }); });
if ((equal(get(G.S36_5332, NM(296), SITE(54003)), TX(185)) || equal(get(G.S36_5332, NM(296), SITE(54004)), TX(4656)))) {
(void)({ Value t83984; t83984 = ({ const Value t83986 = ({ const Value t83985 = get(G.CHIP_127, NM(255), SITE(54005)); if (t83985.none()) goto L83983; get(t83985, NM(2135), SITE(54006)); }); if (t83986.none()) goto L83983; ({ const Value t83987[] = {Value(false)}; invoke(t83986, NM(2368), SITE(54007), t83987, uint32_t(1)); }); }); L83983: t83984; });
}
(void)f5880();
if (equal(get(G.S36_5332, NM(296), SITE(54008)), TX(185))) {
{
(void)({ const Value t83988 = G.garage2_5514; ({ const Value t83989[] = {t_41252->v}; invoke(t83988, NM(238), SITE(54009), t83989, uint32_t(1)); }); });
return undefined;
}
}
if (equal(get(G.S36_5332, NM(296), SITE(54010)), TX(4656))) {
{
(void)({ const Value t83990 = G.career_5517; ({ const Value t83991[] = {Value(dt_41251)}; invoke(t83990, NM(238), SITE(54011), t83991, uint32_t(1)); }); });
return undefined;
}
}
if (!equal(get(G.S36_5332, NM(1001), SITE(54012)), TX(2686))) {
{
(void)({ const Value t83992 = G.venue_5511; ({ const Value t83993[] = {Value(dt_41251), made(SHAPE(1049), {Value(equal(get(G.S36_5332, NM(1001), SITE(54013)), TX(15))), Value((!!truthy(get(G.S36_5332, NM(2253), SITE(54014))) || equal(get(G.S36_5332, NM(1001), SITE(54015)), TX(2186)))), Value(function(w5885, "send", 2, {}, 2)), get(t_41252->v, NM(1730), SITE(54016)), get(t_41252->v, NM(1386), SITE(54017))})}; invoke(t83992, NM(376), SITE(54018), t83993, uint32_t(2)); }); });
(void)({ Value t83995 = get(G.strip4_5324, NM(1939), SITE(54020)); ({ const Value t83994 = get(G.venue_5511, NM(13), SITE(54019)); set(t83995, NM(13), t83994, SITE(54021)); t83994; }); });
if (equal(get(G.S36_5332, NM(1001), SITE(54022)), TX(15))) {
(void)f5881(t_41252->v, dt_41251);
}
if (truthy(({ const Value t83998 = ({ const Value t83997 = ({ const Value t83996 = get(G.S36_5332, NM(311), SITE(54023)); !truthy(t83996) ? t83996 : Value(less(get(t_41252->v, NM(1731), SITE(54024)), Value(1.0), 3)); }); !truthy(t83997) ? t83997 : Value(less(get(t_41252->v, NM(1731), SITE(54025)), Value(3.0), 2)); }); !truthy(t83998) ? t83998 : Value(!truthy(get(G.venue_5511, NM(326), SITE(54026)))); }))) {
(void)({ Value t84000 = get(G.S36_5332, NM(311), SITE(54028)); ({ const Value t83999 = get(G.venue_5511, NM(1495), SITE(54027)); set(t84000, NM(468), t83999, SITE(54029)); t83999; }); });
}
if ((((equal(get(G.S36_5332, NM(1001), SITE(54030)), TX(15)) && !less(get(t_41252->v, NM(1731), SITE(54031)), Value(0.0), 1)) && ({ Value t84001 = get(G.S36_5332, NM(2294), SITE(54032)); !equal(t84001, get(G.venue_5511, NM(342), SITE(54033))); })) && !truthy(({ Value t84003; t84003 = ({ const Value t84004 = get(G.S36_5332, NM(2253), SITE(54034)); if (t84004.none()) goto L84002; get(t84004, NM(2295), SITE(54035)); }); L84002: t84003; })))) {
(void)f5812(undefined);
}
if (((equal(get(G.S36_5332, NM(1001), SITE(54036)), TX(15)) && !less(get(t_41252->v, NM(1731), SITE(54037)), Value(0.0), 1)) && ({ Value t84005 = get(G.S36_5332, NM(370), SITE(54038)); !equal(t84005, get(G.venue_5511, NM(370), SITE(54039))); }))) {
{
Value first3_41255 = ({ const Value t84009 = ({ const Value t84008 = ({ const bool t84007 = ({ Value t84006 = get(G.S36_5332, NM(370), SITE(54040)); equal(t84006, ({ 0.0; undefined; })); }); !t84007 ? Value(t84007) : get(G.venue_5511, NM(326), SITE(54041)); }); !truthy(t84008) ? t84008 : Value(!truthy(get(get(G.venue_5511, NM(342), SITE(54042)), NM(1805), SITE(54043)))); }); !truthy(t84009) ? t84009 : Value(equal(get(get(G.venue_5511, NM(342), SITE(54044)), NM(623), SITE(54045)), Value(1.0))); });
(void)({ Value t84011 = G.S36_5332; ({ const Value t84010 = get(G.venue_5511, NM(370), SITE(54046)); set(t84011, NM(370), t84010, SITE(54047)); t84010; }); });
if (!truthy(first3_41255)) {
(void)f5829();
}
}
}
}
}
(void)({ const Value t84012[] = {t_41252->v, (equal(get(G.S36_5332, NM(1001), SITE(54051)), TX(2686)) ? Value(!!truthy(get(G.tour_5510, NM(189), SITE(54048)))) : ({ const bool t84013 = equal(get(G.S36_5332, NM(1001), SITE(54049)), TX(15)); !t84013 ? Value(t84013) : get(G.venue_5511, NM(189), SITE(54050)); }))}; call(G.lampStep_5412, undefined, t84012, uint32_t(2)); });
(void)({ Value t84021 = G.tour_5510; ({ const Value t84020 = ({ Value t84019 = get(G.strip4_5324, NM(1939), SITE(54056)); ({ const Value t84018 = ({ Value t84017 = get(G.stage_5325, NM(1939), SITE(54054)); ({ const Value t84016 = ({ Value t84015 = get(G.tour_5510, NM(1939), SITE(54052)); ({ const Value t84014 = G.lamps2_5405; set(t84015, NM(226), t84014, SITE(54053)); t84014; }); }); set(t84017, NM(226), t84016, SITE(54055)); t84016; }); }); set(t84019, NM(226), t84018, SITE(54057)); t84018; }); }); set(t84021, NM(226), t84020, SITE(54058)); t84020; }); });
if (((less(get(G.S36_5332, NM(1813), SITE(54059)), Value(0.0), 1) || less(get(G.S36_5332, NM(515), SITE(54060)), Value(0.0), 1)) && (({ Value t84023 = ({ const Value t84022 = global(NM(1010), SITE(54061)); invoke(t84022, NM(921), SITE(54062), nullptr, uint32_t(0)); }); (num(t84023) - num(G.heldAt_5375)); }) > 250.0))) {
(void)call(G.pedals_5376, undefined, nullptr, uint32_t(0));
}
if (equal(get(G.S36_5332, NM(1001), SITE(54063)), TX(2686))) {
{
{
Value q2_41257 = ({ const Value t84024[] = {TX(4707)}; call(G.__5305, undefined, t84024, uint32_t(1)); }); bool off3_41258 = !truthy(({ const Value t84028 = get(G.tour_5510, NM(1674), SITE(54064)); !truthy(t84028) ? t84028 : ({ Value t84026; t84026 = ({ const Value t84027 = get(G.tour_5510, NM(1454), SITE(54065)); if (t84027.none()) goto L84025; get(t84027, NM(2358), SITE(54066)); }); L84025: t84026; }); }));
if ((equal(get(G.S36_5332, NM(296), SITE(54067)), TX(2686)) && !equal(get(q2_41257, NM(933), SITE(54068)), Value(off3_41258)))) {
(void)({ const bool t84029 = off3_41258; set(q2_41257, NM(933), Value(t84029), SITE(54069)); t84029; });
}
}
(void)({ const Value t84030 = G.tour_5510; ({ const Value t84031[] = {t_41252->v, Value(dt_41251)}; invoke(t84030, NM(376), SITE(54070), t84031, uint32_t(2)); }); });
(void)({ const Value t84032 = G.report_12; ({ const Value t84033[] = {TX(147)}; invoke(t84032, NM(736), SITE(54071), t84033, uint32_t(1)); }); });
(void)({ Value t84035 = G.tour_5510; ({ const Value t84034 = G.trip2_5545; set(t84035, NM(2369), t84034, SITE(54072)); t84034; }); });
(void)({ Value t84042 = G.tour_5510; ({ const Value t84041 = ({ const Value t84040 = ({ const Value t84036 = get(G.body2_5306, NM(43), SITE(54073)); ({ const Value t84037[] = {TX(4668)}; invoke(t84036, NM(2300), SITE(54074), t84037, uint32_t(1)); }); }); !truthy(t84040) ? t84040 : Value(!truthy(({ const Value t84038 = get(G.body2_5306, NM(43), SITE(54075)); ({ const Value t84039[] = {TX(4669)}; invoke(t84038, NM(2300), SITE(54076), t84039, uint32_t(1)); }); }))); }); set(t84042, NM(161), t84041, SITE(54077)); t84041; }); });
(void)({ const Value t84043[] = {Value(function(w5886, "", 0, {Value(reinterpret_cast<uint64_t>(t_41252), 0)}, 2))}; call(G.safely_5556, undefined, t84043, uint32_t(1)); });
(void)({ const Value t84044 = G.report_12; ({ const Value t84045[] = {TX(2686)}; invoke(t84044, NM(736), SITE(54078), t84045, uint32_t(1)); }); });
Value c2_41256 = ({ const Value t84046[] = {TX(4718)}; call(G.__5305, undefined, t84046, uint32_t(1)); });
(void)({ const Value t84047 = get(c2_41256, NM(43), SITE(54079)); ({ const Value t84048[] = {TX(2400), Value(less(get(t_41252->v, NM(2336), SITE(54080)), Value(0.0), 1))}; invoke(t84047, NM(44), SITE(54081), t84048, uint32_t(2)); }); });
(void)f5875(c2_41256, TX(4719));
}
}
(void)({ const Value t84049[] = {Value(dt_41251)}; call(G.showBuild_5446, undefined, t84049, uint32_t(1)); });
(void)({ const Value t84050 = G.radio2_5317; ({ const Value t84051[] = {({ const Value t84053 = ({ const bool t84052 = equal(get(G.S36_5332, NM(1001), SITE(54082)), TX(2186)); !t84052 ? Value(t84052) : get(G.S36_5332, NM(2291), SITE(54083)); }); !truthy(t84053) ? t84053 : Value(!truthy(get(global(NM(31), SITE(54084)), NM(933), SITE(54085)))); })}; invoke(t84050, NM(376), SITE(54086), t84051, uint32_t(1)); }); });
(void)({ Value t84055 = G.curve6_5323; ({ const Value t84054 = (equal(get(G.S36_5332, NM(1001), SITE(54087)), TX(2186)) ? G.stage_5325 : null); set(t84055, NM(311), t84054, SITE(54088)); t84054; }); });
if (equal(get(G.S36_5332, NM(1001), SITE(54089)), TX(2186))) {
{
(void)({ const Value t84056 = G.stage_5325; ({ const Value t84057[] = {t_41252->v, Value(dt_41251)}; invoke(t84056, NM(376), SITE(54090), t84057, uint32_t(2)); }); });
if (truthy(get(get(G.stage_5325, NM(64), SITE(54091)), NM(30), SITE(54092)))) {
(void)({ const Value t84058[] = {Value(function(w5887, "", 0, {Value(reinterpret_cast<uint64_t>(t_41252), 0)}, 2))}; call(G.safely_5556, undefined, t84058, uint32_t(1)); });
}
}
}
(void)f5878(t_41252->v);
{
Value seat3_41259 = ({ const Value t84067 = ({ const Value t84063 = ({ const Value t84061 = ({ const Value t84059 = get(G.body2_5306, NM(43), SITE(54093)); ({ const Value t84060[] = {TX(4706)}; invoke(t84059, NM(2300), SITE(54094), t84060, uint32_t(1)); }); }); !truthy(t84061) ? t84061 : Value(!!truthy(get(G.mini_5320, NM(110), SITE(54095)))); }); !truthy(t84063) ? t84063 : Value(!equal(get(({ const Value t84062[] = {get(get(G.mini_5320, NM(64), SITE(54097)), NM(298), SITE(54098))}; call(global(NM(2370), SITE(54096)), undefined, t84062, uint32_t(1)); }), NM(2371), SITE(54099)), TX(196))); }); !truthy(t84067) ? t84067 : Value(!!truthy(({ Value t84065; t84065 = ({ const Value t84066 = (equal(get(G.S36_5332, NM(1001), SITE(54103)), TX(2686)) ? get(G.tour_5510, NM(1454), SITE(54100)) : (equal(get(G.S36_5332, NM(1001), SITE(54102)), TX(15)) ? get(G.strip4_5324, NM(1454), SITE(54101)) : null)); if (t84066.none()) goto L84064; get(t84066, NM(2358), SITE(54104)); }); L84064: t84065; }))); });
if (!equal(({ const Value t84068 = get(G.body2_5306, NM(43), SITE(54105)); ({ const Value t84069[] = {TX(4853)}; invoke(t84068, NM(2300), SITE(54106), t84069, uint32_t(1)); }); }), seat3_41259)) {
{
(void)({ const Value t84070 = get(G.body2_5306, NM(43), SITE(54107)); ({ const Value t84071[] = {TX(4853), seat3_41259}; invoke(t84070, NM(44), SITE(54108), t84071, uint32_t(2)); }); });
(void)({ Value t84074 = G.tour_5510; ({ const double t84073 = ({ const double t84072 = 0.0; set(G.strip4_5324, NM(2319), Value(t84072), SITE(54109)); t84072; }); set(t84074, NM(2319), Value(t84073), SITE(54110)); t84073; }); });
(void)({ Value t84076 = G.mini_5320; ({ const Value t84075 = (truthy(seat3_41259) ? G.tach_5318 : null); set(t84076, NM(542), t84075, SITE(54111)); t84075; }); });
(void)({ Value t84079 = get(G.mini_5320, NM(64), SITE(54114)); ({ const bool t84078 = ({ const bool t84077 = true; set(get(G.tach_5318, NM(64), SITE(54112)), NM(2320), Value(t84077), SITE(54113)); t84077; }); set(t84079, NM(2320), Value(t84078), SITE(54115)); t84078; }); });
}
}
Value off3_41260 = ({ const Value t84083 = seat3_41259; !truthy(t84083) ? t84083 : Value(!!truthy(({ Value t84081; t84081 = ({ const Value t84082 = (equal(get(G.S36_5332, NM(1001), SITE(54118)), TX(2686)) ? get(G.tour_5510, NM(1454), SITE(54116)) : get(G.strip4_5324, NM(1454), SITE(54117))); if (t84082.none()) goto L84080; get(t84082, NM(272), SITE(54119)); }); L84080: t84081; }))); });
if (!equal(({ const Value t84084 = get(G.body2_5306, NM(43), SITE(54120)); ({ const Value t84085[] = {TX(4854)}; invoke(t84084, NM(2300), SITE(54121), t84085, uint32_t(1)); }); }), off3_41260)) {
{
(void)({ const Value t84086 = get(G.body2_5306, NM(43), SITE(54122)); ({ const Value t84087[] = {TX(4854), off3_41260}; invoke(t84086, NM(44), SITE(54123), t84087, uint32_t(2)); }); });
(void)({ Value t84090 = G.tour_5510; ({ const double t84089 = ({ const double t84088 = 0.0; set(G.strip4_5324, NM(2319), Value(t84088), SITE(54124)); t84088; }); set(t84090, NM(2319), Value(t84089), SITE(54125)); t84089; }); });
}
}
}
{
(void)({ Value t84092 = G.EYE_148; ({ const bool t84091 = equal(get(G.S36_5332, NM(1001), SITE(54126)), TX(15)); set(t84092, NM(2253), Value(t84091), SITE(54127)); t84091; }); });
Value run9_41261 = ({ const Value t84099 = ({ const Value t84096 = ({ const Value t84093 = get(G.EYE_148, NM(2253), SITE(54128)); !truthy(t84093) ? t84093 : Value((equal(get(t_41252->v, NM(1731), SITE(54129)), Value(1.0)) || equal(get(t_41252->v, NM(1731), SITE(54130)), Value(2.0)))); }); !truthy(t84096) ? t84096 : ({ const Value t84094 = get(G.body2_5306, NM(43), SITE(54131)); ({ const Value t84095[] = {TX(4668)}; invoke(t84094, NM(2300), SITE(54132), t84095, uint32_t(1)); }); }); }); !truthy(t84099) ? t84099 : Value(!truthy(({ const Value t84097 = get(G.body2_5306, NM(43), SITE(54133)); ({ const Value t84098[] = {TX(4669)}; invoke(t84097, NM(2300), SITE(54134), t84098, uint32_t(1)); }); }))); }); double e_41262 = Jmin(1.0, Jmax(0.0, num(({ Value t84100 = get(G.EYE_148, NM(81), SITE(54135)); add(t84100, Value(((truthy(run9_41261) ? dt_41251 : (-dt_41251)) * 4.0))); }))));
(void)({ const double t84101 = e_41262; set(G.EYE_148, NM(81), Value(t84101), SITE(54136)); t84101; });
if (!equal(({ const Value t84102 = get(G.body2_5306, NM(43), SITE(54137)); ({ const Value t84103[] = {TX(2798)}; invoke(t84102, NM(2300), SITE(54138), t84103, uint32_t(1)); }); }), run9_41261)) {
(void)({ const Value t84104 = get(G.body2_5306, NM(43), SITE(54139)); ({ const Value t84105[] = {TX(2798), run9_41261}; invoke(t84104, NM(44), SITE(54140), t84105, uint32_t(2)); }); });
}
}
(void)({ const Value t84106 = global(NM(2), SITE(54141)); ({ const Value t84107[] = {G.SEEN_204, made(SHAPE(1050), {get(get(get(G.S36_5332, NM(912), SITE(54142)), NM(2066), SITE(54143)), NM(1863), SITE(54144)), Value((!!truthy(get(get(G.S36_5332, NM(2279), SITE(54145)), NM(241), SITE(54146))) && !equal(get(get(G.S36_5332, NM(1016), SITE(54147)), NM(241), SITE(54148)), Value(4.0)))), ({ Value t84108 = listed({TX(1342), TX(2938), TX(1325), TX(4855), TX(3125)}); element(t84108, get(get(G.S36_5332, NM(1016), SITE(54149)), NM(241), SITE(54150))); }), get(G.tach_5318, NM(87), SITE(54151)), get(G.tach_5318, NM(539), SITE(54152))})}; invoke(t84106, NM(406), SITE(54153), t84107, uint32_t(2)); }); });
if (less(get(G.HUD_144, NM(1563), SITE(54154)), Value(3.0), 0)) {
{
(void)({ const Value t84109 = G.tach_5318; ({ const Value t84110[] = {t_41252->v, G.SEEN_204, Value(dt_41251)}; invoke(t84109, NM(279), SITE(54155), t84110, uint32_t(3)); }); });
if (truthy(get(get(G.mini_5320, NM(64), SITE(54156)), NM(30), SITE(54157)))) {
(void)({ const Value t84111 = G.mini_5320; ({ const Value t84112[] = {t_41252->v}; invoke(t84111, NM(279), SITE(54158), t84112, uint32_t(1)); }); });
}
}
}
if (truthy(get(get(G.chan_5319, NM(64), SITE(54159)), NM(30), SITE(54160)))) {
(void)({ const Value t84113 = G.chan_5319; ({ const Value t84114[] = {t_41252->v, Value(dt_41251)}; invoke(t84113, NM(279), SITE(54161), t84114, uint32_t(2)); }); });
}
if (truthy(get(get(G.traces_5321, NM(64), SITE(54162)), NM(30), SITE(54163)))) {
(void)({ const Value t84115 = G.traces_5321; ({ const Value t84116[] = {t_41252->v}; invoke(t84115, NM(279), SITE(54164), t84116, uint32_t(1)); }); });
}
if (truthy(get(get(G.cyl_5322, NM(64), SITE(54165)), NM(30), SITE(54166)))) {
(void)({ const Value t84117 = G.cyl_5322; ({ const Value t84118[] = {t_41252->v, get(G.host3_5313, NM(2373), SITE(54167))}; invoke(t84117, NM(279), SITE(54168), t84118, uint32_t(2)); }); });
}
if (truthy(get(get(G.curve6_5323, NM(64), SITE(54169)), NM(30), SITE(54170)))) {
(void)({ const Value t84119 = G.curve6_5323; ({ const Value t84120[] = {t_41252->v}; invoke(t84119, NM(279), SITE(54171), t84120, uint32_t(1)); }); });
}
(void)({ const Value t84121 = G.report_12; ({ const Value t84122[] = {TX(4856)}; invoke(t84121, NM(736), SITE(54172), t84122, uint32_t(1)); }); });
if (truthy(({ const Value t84123 = get(get(G.strip4_5324, NM(64), SITE(54173)), NM(30), SITE(54174)); !truthy(t84123) ? t84123 : Value(equal(get(G.S36_5332, NM(1001), SITE(54175)), TX(15))); }))) {
{
(void)({ const Value t84124[] = {Value(function(w5888, "", 0, {Value(reinterpret_cast<uint64_t>(t_41252), 0), Value(dt_41251)}, 2))}; call(G.safely_5556, undefined, t84124, uint32_t(1)); });
(void)({ const Value t84125 = G.report_12; ({ const Value t84126[] = {TX(15)}; invoke(t84125, NM(736), SITE(54176), t84126, uint32_t(1)); }); });
}
}
if (((G.slow3_5542 = (G.slow3_5542 + dt_41251)) > 0.5)) {
{
(void)(G.slow3_5542 = 0.0);
(void)({ Value t84129 = ({ const Value t84127[] = {TX(4859)}; call(G.__5305, undefined, t84127, uint32_t(1)); }); ({ const Value t84128 = glue({TX(4857), Value(Jround((num(get(G.host3_5313, NM(2374), SITE(54177))) * 100.0))), TX(4858)}); set(t84129, NM(2267), t84128, SITE(54178)); t84128; }); });
}
}
return undefined;
}
// function 108
Value w5921(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_41293 = c[0]; 
return ({ const Value t84292 = self; ({ const Value t84293[] = {TX(4882), v_41293}; invoke(t84292, NM(1985), SITE(54315), t84293, uint32_t(2)); }); });
}
// send 252
Value w5940(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value last3_41352 = c[0]; 
(void)({ const bool t84514 = false; set(self, NM(2413), Value(t84514), SITE(54541)); t84514; });
Value w_41353 = get(self, NM(1181), SITE(54542));
if (truthy(({ const Value t84518 = ({ const bool t84516 = (!truthy(get(self, NM(81), SITE(54543))) || !truthy(lengthOf(get(self, NM(586), SITE(54544)), SITE(54545)))); t84516 ? Value(t84516) : ({ const Value t84515 = get(self, NM(905), SITE(54546)); !truthy(t84515) ? t84515 : Value(!truthy(last3_41352)); }); }); truthy(t84518) ? t84518 : Value(({ Value t84517 = call(G.now_7, undefined, nullptr, uint32_t(0)); less(t84517, get(self, NM(837), SITE(54547)), 0); })); }))) {
return undefined;
}
Value rows3_41354 = ({ const Value t84519 = get(self, NM(586), SITE(54548)); ({ const Value t84520[] = {Value(0.0)}; invoke(t84519, NM(292), SITE(54549), t84520, uint32_t(1)); }); }); Value text2_41355 = add(({ const Value t84523 = ({ const Value t84521 = rows3_41354; ({ const Value t84522[] = {Value(function(w5941, "", 1, {}, 2))}; invoke(t84521, NM(41), SITE(54550), t84522, uint32_t(1)); }); }); ({ const Value t84524[] = {TX(1846)}; invoke(t84523, NM(42), SITE(54551), t84524, uint32_t(1)); }); }), TX(1846));
if (equal(w_41353, TX(4862))) {
{
{ try {
(void)({ const Value t84526 = get(self, NM(1911), SITE(54552)); ({ const Value t84527[] = {made(SHAPE(1063), {G.sid_8, text2_41355})}; invoke(t84526, NM(2393), SITE(54553), t84527, uint32_t(1)); }); });
}
 catch (Thrown& t84525) { (void)t84525; 
} }
return undefined;
}
}
(void)({ const bool t84528 = true; set(self, NM(905), Value(t84528), SITE(54554)); t84528; });
(void)({ const Value t84536 = ({ const Value t84534 = ({ const Value t84532 = ({ const Value t84529[] = {({ const Value t84530 = get(global(NM(1093), SITE(54556)), NM(2388), SITE(54557)); truthy(t84530) ? t84530 : TX(1961); }), made(SHAPE(1064), {TX(4885), made(SHAPE(1065), {TX(4886), G.sid_8}), text2_41355, ({ const Value t84531 = last3_41352; !truthy(t84531) ? t84531 : Value(less(lengthOf(text2_41355, SITE(54558)), Value(60000.0), 0)); }), TX(4887)})}; call(global(NM(1190), SITE(54555)), undefined, t84529, uint32_t(2)); }); ({ const Value t84533[] = {Value(function(w5942, "", 1, {self}, 2))}; invoke(t84532, NM(1201), SITE(54559), t84533, uint32_t(1)); }); }); ({ const Value t84535[] = {Value(function(w5943, "", 1, {rows3_41354, self}, 2))}; invoke(t84534, NM(2404), SITE(54560), t84535, uint32_t(1)); }); }); ({ const Value t84537[] = {Value(function(w5944, "", 0, {self}, 2))}; invoke(t84536, NM(2443), SITE(54561), t84537, uint32_t(1)); }); });
return undefined;
}
// function 1587
Value w6070(const Call& c) { (void)c;     Value c2_42013 = c[0]; 
return made(SHAPE(568), {c2_42013});
}
// held 1678
Value w6079(const Call& c) { (void)c;      
return ({ const Value t86103 = get(get(global(NM(31), SITE(55929)), NM(32), SITE(55930)), NM(43), SITE(55931)); ({ const Value t86104[] = {TX(4604)}; invoke(t86103, NM(2300), SITE(55932), t86104, uint32_t(1)); }); });
}
// function 1801
Value w6106(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[8];  const Value at14_42161 = c.fn->held_()[0]; const double ch2_42158 = num(c.fn->held_()[1]); const Value t_42144 = c.fn->held_()[2]; const Value cw_42153 = c.fn->held_()[3]; const Value x_42143 = c.fn->held_()[4]; const Value fz_42159 = c.fn->held_()[5]; const Value B12_42147 = c.fn->held_()[6]; const Value desk_42150 = c.fn->held_()[7];  const Value t86312 = listOf(c[0]); Value k_42173 = element(t86312, 0.0); Value name_42174 = element(t86312, 1.0); Value unit3_42175 = element(t86312, 2.0); Value dec_42176 = element(t86312, 3.0); Value top2_42177 = element(t86312, 4.0); Value warn_42178 = element(t86312, 5.0); Value alarm_42179 = element(t86312, 6.0); Value t86313 = element(t86312, 7.0); if (t86313.undef()) t86313 = Value(0.0); Value lowest_42180 = t86313; Value t86314 = element(t86312, 8.0); if (t86314.undef()) t86314 = Value(1.0); Value mul_42181 = t86314; Value t86315 = element(t86312, 9.0); if (t86315.undef()) t86315 = Value(0.0); Value plus2_42182 = t86315; Value i_42183 = c[1]; 
const Value t86317 = listOf(({ const Value t86316[] = {i_42183}; call(at14_42161, undefined, t86316, uint32_t(1)); })); Value px3_42184 = element(t86317, 0.0); Value py2_42185 = element(t86317, 1.0); double y_42186 = (num(add(py2_42185, Value(ch2_42158))) - 6.0); Value v_42187 = add(Value((num(({ const Value t86318 = element(t_42144, k_42173); !t86318.none() ? t86318 : Value(0.0); })) * num(mul_42181))), plus2_42182); double p_42189 = f6107(v_42187, lowest_42180, top2_42177, cw_42153); double z_42190 = f6107((less(lowest_42180, Value(0.0), 0) ? Value(0.0) : lowest_42180), lowest_42180, top2_42177, cw_42153); Value c2_42191 = ({ const Value t86319[] = {k_42173, v_42187, warn_42178, alarm_42179}; call(G.worry_153, undefined, t86319, uint32_t(4)); });
if (less(({ const Value t86321 = ({ const Value t86320[] = {c2_42191}; call(G.still_149, undefined, t86320, uint32_t(1)); }); set(x_42143, NM(163), t86321, SITE(56119)); t86321; }), Value(0.02), 0)) {
return undefined;
}
(void)({ const Value t86322[] = {x_42143, name_42174, px3_42184, Value(((y_42186 - 5.0) - (num(fz_42159) * (truthy(B12_42147) ? 1.02 : 0.85)))), Value((truthy(desk_42150) ? 12.5 : 11.5)), TX(4970)}; call(G.label_134, undefined, t86322, uint32_t(6)); });
(void)({ const Value t86324 = ({ const Value t86323[] = {Value(10.5)}; call(G.F_115, undefined, t86323, uint32_t(1)); }); set(x_42143, NM(48), t86324, SITE(56120)); t86324; });
(void)({ const Value t86325[] = {x_42143, unit3_42175, add(px3_42184, cw_42153), Value((y_42186 - 4.5)), Value((truthy(desk_42150) ? 11.5 : 10.5)), TX(4970), TX(32)}; call(G.label_134, undefined, t86325, uint32_t(7)); });
(void)({ Value t86330 = ({ const Value t86326[] = {({ const Value t86327 = get(self, NM(739), SITE(56121)); ({ const Value t86328[] = {k_42173, v_42187, Value((num(top2_42177) - num(lowest_42180))), dec_42176}; invoke(t86327, NM(6), SITE(56122), t86328, uint32_t(4)); }); }), dec_42176}; call(G.fix_116, undefined, t86326, uint32_t(2)); }); Value t86331 = ({ const Value t86329[] = {fz_42159, Value(600.0)}; call(G.F_115, undefined, t86329, uint32_t(2)); }); f19(x_42143, t86330, px3_42184, Value((y_42186 - 4.5)), t86331, (equal(c2_42191, get(G.C_114, NM(59), SITE(56124))) ? get(G.C_114, NM(60), SITE(56123)) : c2_42191), TX(35)); });
(void)({ const Value t86332 = TX(4971); set(x_42143, NM(49), t86332, SITE(56125)); t86332; });
(void)({ const Value t86333 = x_42143; ({ const Value t86334[] = {px3_42184, Value(y_42186), cw_42153, Value(2.0)}; invoke(t86333, NM(243), SITE(56126), t86334, uint32_t(4)); }); });
(void)({ const Value t86335 = c2_42191; set(x_42143, NM(49), t86335, SITE(56127)); t86335; });
(void)({ const Value t86336 = x_42143; ({ const Value t86337[] = {add(px3_42184, Value(Jmin(p_42189, z_42190))), Value(y_42186), Value(std::fabs((p_42189 - z_42190))), Value(2.0)}; invoke(t86336, NM(243), SITE(56128), t86337, uint32_t(4)); }); });
(void)({ const Value t86338 = get(G.C_114, NM(60), SITE(56129)); set(x_42143, NM(49), t86338, SITE(56130)); t86338; });
(void)({ const Value t86339 = x_42143; ({ const Value t86340[] = {Value((num(add(px3_42184, Value(p_42189))) - 1.0)), Value((y_42186 - 1.5)), Value(2.0), Value(5.0)}; invoke(t86339, NM(243), SITE(56131), t86340, uint32_t(4)); }); });
return undefined;
}
// Y 2030
double f6143(Value r_42340, Value h4_42327, double foot7_42329, Value red_42330) { 
return ({ double t86654 = (num(h4_42327) - foot7_42329); (t86654 - ({ double t86653 = (num(r_42340) / (num(red_42330) * 1.08)); (t86653 * ((num(h4_42327) - foot7_42329) - 6.0)); })); });
}
// function 3066
Value w6227(const Call& c) { (void)c;   const Value p_42916 = c.fn->held_()[0];  const Value t88171 = listOf(c[0]); Value c2_42928 = element(t88171, 0.0); Value on13_42929 = element(t88171, 1.0); Value i_42930 = c[1]; 
return ({ const Value t88172 = p_42916; ({ const Value t88173[] = {Value(((-24.0) + (num(i_42930) * 16.0))), Value(80.0), Value(4.0), (truthy(on13_42929) ? c2_42928 : TX(1522))}; invoke(t88172, NM(215), SITE(57307), t88173, uint32_t(4)); }); });
}
// function 3381
Value w6253(const Call& c) { (void)c;   const Value p_43106 = c.fn->held_()[0];  const Value t88653 = listOf(c[0]); Value c2_43126 = element(t88653, 0.0); Value on13_43127 = element(t88653, 1.0); Value i_43128 = c[1]; 
return ({ const Value t88654 = p_43106; ({ const Value t88655[] = {Value(((-20.0) + (num(i_43128) * 11.0))), Value(64.0), Value(8.0), Value(6.0), Value(1.0), (truthy(on13_43127) ? c2_43126 : TX(5049))}; invoke(t88654, NM(212), SITE(57576), t88655, uint32_t(6)); }); });
}
// has8 4889
double f6343(Value k_43761, Value ch2_43752) { Globals& G = *now_; 
return (truthy(({ Value t90028; t90028 = ({ const Value t90029 = element(G.STAR_177, ch2_43752); if (t90029.none()) goto L90027; ({ const Value t90030[] = {k_43761}; invoke(t90029, NM(249), SITE(58381), t90030, uint32_t(1)); }); }); L90027: t90028; })) ? 1.0 : 0.0);
}
// function 5172
Value w6372(const Call& c) { (void)c;   const Value pitch_43942 = c.fn->held_()[0]; const double need3_43946 = num(c.fn->held_()[1]);  Value e_43947 = c[0]; 
return Value(((num(pitch_43942) * num(e_43947)) >= need3_43946));
}
// back 5502
Value w6408(const Call& c) { Globals& G = *now_; (void)c;     Value p_44118 = c[0]; Value S37_44119 = c[1]; 
(void)({ const Value t90867 = p_44118; ({ const Value t90868[] = {row({-167.0, 0.0, -157.0, -48.0, -92.0, -78.0, -40.0, -96.0, 40.0, -96.0, 92.0, -78.0, 157.0, -48.0, 167.0, 0.0, 160.0, 62.0, -160.0, 62.0}), row({30.0, 30.0, 40.0, 40.0, 40.0, 40.0, 30.0, 30.0, 30.0, 30.0}), TX(238), TX(5747), Value(1.2)}; invoke(t90867, NM(250), SITE(58934), t90868, uint32_t(5)); }); });

(void)f6409((-120.0), 6.0, 46.0, 226.0, 314.0, 4.0, undefined, p_44118);
(void)f6409(120.0, 6.0, 46.0, 46.0, 134.0, 6.0, undefined, p_44118);
(void)f6409((-89.0), 5.0, 58.0, 232.0, 308.0, 6.0, Value(1.0), p_44118);
(void)f6409(89.0, 5.0, 58.0, 52.0, 128.0, 8.0, undefined, p_44118);
(void)({ const Value t90869 = p_44118; ({ const Value t90870[] = {TX(5004), Value((-121.0)), Value(40.0), Value(7.4), TX(5748), made(SHAPE(102), {Value(5.6)})}; invoke(t90869, NM(570), SITE(58935), t90870, uint32_t(6)); }); });
(void)({ const Value t90871 = p_44118; ({ const Value t90872[] = {get(G.U_107, NM(97), SITE(58936)), Value(121.0), Value(40.0), Value(7.4), TX(5748), made(SHAPE(1111), {Value(1.0), Value(20.0)})}; invoke(t90871, NM(60), SITE(58937), t90872, uint32_t(6)); }); });
(void)({ const Value t90873 = p_44118; ({ const Value t90874[] = {Value(0.0), Value(0.0), Value(100.0), TX(5028)}; invoke(t90873, NM(215), SITE(58938), t90874, uint32_t(4)); }); });
(void)({ const Value t90875 = p_44118; ({ const Value t90876[] = {Value(0.0), Value(0.0), Value(99.0), Value(1.6), TX(5749)}; invoke(t90875, NM(313), SITE(58939), t90876, uint32_t(5)); }); });
(void)({ const Value t90877 = p_44118; ({ const Value t90878[] = {Value(0.0), Value(0.0), Value(94.0), TX(5054)}; invoke(t90877, NM(215), SITE(58940), t90878, uint32_t(4)); }); });
(void)({ const Value t90879 = p_44118; ({ const Value t90880[] = {Value(0.0), Value(0.0), Value(92.0), TX(1693), TX(5283)}; invoke(t90879, NM(663), SITE(58941), t90880, uint32_t(5)); }); });
(void)({ const Value t90881 = p_44118; ({ const Value t90882[] = {S37_44119, Value(90.0), made(SHAPE(1105), {listed({Value(13.0), Value(9.0), Value(6.0)}), listed({Value(3.6), Value(2.0), Value(1.3)}), listed({TX(1348), TX(1348), TX(5750)}), TX(5751)})}; invoke(t90881, NM(2522), SITE(58942), t90882, uint32_t(3)); }); });
(void)({ const Value t90883 = p_44118; ({ const Value t90884[] = {S37_44119, get(S37_44119, NM(1080), SITE(58943)), get(S37_44119, NM(260), SITE(58944)), Value(91.0), Value(2.6), TX(5751)}; invoke(t90883, NM(883), SITE(58945), t90884, uint32_t(6)); }); });
(void)({ const Value t90885 = p_44118; ({ const Value t90886[] = {S37_44119, Value(65.0), Value(16.5), TX(259), made(SHAPE(1119), {G.DIN_193})}; invoke(t90885, NM(2523), SITE(58946), t90886, uint32_t(5)); }); });
(void)({ const Value t90887 = p_44118; ({ const Value t90888[] = {add(TX(5093), get(S37_44119, NM(2524), SITE(58947))), Value(0.0), Value(33.0), Value(8.0), TX(5748)}; invoke(t90887, NM(570), SITE(58948), t90888, uint32_t(5)); }); });
(void)({ const Value t90889 = p_44118; ({ const Value t90890[] = {Value((-30.0)), Value(50.0), Value(60.0), Value(27.0), Value(2.5), TX(4409), TX(5752)}; invoke(t90889, NM(212), SITE(58949), t90890, uint32_t(7)); }); });
return undefined;
}
// live 5564
Value w6412(const Call& c) { Globals& G = *now_; (void)c;     Value p_44149 = c[0]; Value S37_44150 = c[1]; Value D9_44151 = c[2]; Value v_44152 = c[3]; 
(void)({ const Value t90962 = p_44149; ({ const Value t90963[] = {get(v_44152, NM(57), SITE(58991)), Value((-63.0)), Value(64.0), Value(19.0), ({ const Value t90964 = v_44152; ({ const Value t90965[] = {TX(5767), TX(5768)}; invoke(t90964, NM(205), SITE(58992), t90965, uint32_t(2)); }); }), TX(5769), made(SHAPE(1109), {Value(18.0)})}; invoke(t90962, NM(2529), SITE(58993), t90963, uint32_t(7)); }); });
(void)({ const Value t90966 = p_44149; ({ const Value t90967[] = {get(v_44152, NM(881), SITE(58994)), Value((-31.0)), Value(60.5), Value(14.5), TX(5767), TX(5769), made(SHAPE(1110), {Value(3.0), Value(33.0)})}; invoke(t90966, NM(2529), SITE(58995), t90967, uint32_t(7)); }); });
(void)({ const Value t90968 = p_44149; ({ const Value t90969[] = {get(v_44152, NM(2530), SITE(58996)), Value((-31.0)), Value(72.8), Value(6.4), TX(5770), made(SHAPE(1111), {Value(1.0), Value(33.0)})}; invoke(t90968, NM(60), SITE(58997), t90969, uint32_t(6)); }); });
(void)({ const Value t90970 = p_44149; ({ const Value t90971[] = {Value((-44.0)), Value(0.0), ({ const Value t90972 = p_44149; ({ const Value t90973[] = {S37_44150, get(v_44152, NM(28), SITE(58998))}; invoke(t90972, NM(1370), SITE(58999), t90973, uint32_t(2)); }); }), TX(5047), Value(86.0), Value(5.6), TX(5771), Value(0.0)}; invoke(t90970, NM(527), SITE(59000), t90971, uint32_t(8)); }); });
(void)({ const Value t90974 = p_44149; ({ const Value t90975[] = {Value((-44.0)), Value(0.0), Value(17.0), TX(5094)}; invoke(t90974, NM(215), SITE(59001), t90975, uint32_t(4)); }); });
(void)({ const Value t90976 = p_44149; ({ const Value t90977[] = {Value((-44.0)), Value(0.0), Value(17.0), Value(1.0), TX(5772)}; invoke(t90976, NM(313), SITE(59002), t90977, uint32_t(5)); }); });
(void)({ const Value t90978 = p_44149; ({ const Value t90979[] = {Value(94.0), Value((-55.0)), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t90980[] = {get(v_44152, NM(104), SITE(59003)), D9_44151}; call(G.press_184, undefined, t90980, uint32_t(2)); }), TX(5771)}; invoke(t90978, NM(2527), SITE(59004), t90979, uint32_t(7)); }); });
(void)({ const Value t90981 = p_44149; ({ const Value t90982[] = {Value(109.0), Value(0.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t90983[] = {get(v_44152, NM(104), SITE(59005))}; call(G.water_182, undefined, t90983, uint32_t(1)); }), TX(5771)}; invoke(t90981, NM(2527), SITE(59006), t90982, uint32_t(7)); }); });
(void)({ const Value t90984 = p_44149; ({ const Value t90985[] = {Value(94.0), Value(55.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t90986[] = {get(v_44152, NM(104), SITE(59007))}; call(G.oilP_180, undefined, t90986, uint32_t(1)); }), TX(5771)}; invoke(t90984, NM(2527), SITE(59008), t90985, uint32_t(7)); }); });
return undefined;
}
// live 6474
Value w6482(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_44531 = c[0]; Value S37_44532 = c[1]; Value D9_44533 = c[2]; Value v_44534 = c[3]; 
Value t_44535 = get(v_44534, NM(104), SITE(59826)); Value q2_44536 = Value(function(w6483, "q2", 2, {p_44531, self}, 2));
(void)({ const Value t92297[] = {Value(0.0), ({ const Value t92298[] = {t_44535}; call(G.oilP_180, undefined, t92298, uint32_t(1)); })}; call(q2_44536, undefined, t92297, uint32_t(2)); });
(void)({ const Value t92299[] = {Value(1.0), ({ const Value t92300[] = {t_44535}; call(G.water_182, undefined, t92300, uint32_t(1)); })}; call(q2_44536, undefined, t92299, uint32_t(2)); });
(void)({ const Value t92301[] = {Value(5.0), ({ const Value t92302[] = {t_44535, D9_44533}; call(G.fuel_183, undefined, t92302, uint32_t(2)); })}; call(q2_44536, undefined, t92301, uint32_t(2)); });
if (truthy(get(v_44534, NM(81), SITE(59827)))) {
(void)({ const Value t92303 = p_44531; ({ const Value t92304[] = {Value(124.0), Value((-14.0)), Value(4.0), (truthy(get(t_44535, NM(2273), SITE(59828))) ? TX(6033) : TX(6026))}; invoke(t92303, NM(215), SITE(59829), t92304, uint32_t(4)); }); });
}
(void)({ const Value t92305 = p_44531; ({ const Value t92306[] = {get(v_44534, NM(57), SITE(59830)), Value(53.0), Value(0.0), Value(25.0), ({ const Value t92307 = v_44534; ({ const Value t92308[] = {TX(6024), TX(5144)}; invoke(t92307, NM(205), SITE(59831), t92308, uint32_t(2)); }); }), ({ Obj* t92309 = object(2); copyInto(t92309, G.SANS_192); t92309->put(NM(2493), Value(28.0)); Value{t92309}; })}; invoke(t92305, NM(2521), SITE(59832), t92306, uint32_t(6)); }); });
(void)({ const Value t92310 = p_44531; ({ const Value t92311[] = {get(v_44534, NM(881), SITE(59833)), Value(102.0), Value(40.0), Value(22.0), TX(6024), ({ Obj* t92312 = object(2); copyInto(t92312, G.SANS_192); t92312->put(NM(2493), Value(54.0)); Value{t92312}; })}; invoke(t92310, NM(2521), SITE(59834), t92311, uint32_t(6)); }); });
(void)({ const Value t92313 = p_44531; ({ const Value t92314[] = {get(v_44534, NM(2530), SITE(59835)), Value(102.0), Value(61.0), Value(8.6), TX(6027), made(SHAPE(1109), {Value(44.0)})}; invoke(t92313, NM(60), SITE(59836), t92314, uint32_t(6)); }); });
(void)({ const Value t92315 = p_44531; ({ const Value t92316[] = {Value((-62.0)), Value(4.0), ({ const Value t92317 = p_44531; ({ const Value t92318[] = {S37_44532, get(v_44534, NM(28), SITE(59837))}; invoke(t92317, NM(1370), SITE(59838), t92318, uint32_t(2)); }); }), TX(5047), Value(67.0), Value(6.0), TX(5491), Value(13.0)}; invoke(t92315, NM(527), SITE(59839), t92316, uint32_t(8)); }); });
(void)({ const Value t92319 = p_44531; ({ const Value t92320[] = {Value((-62.0)), Value(4.0), Value(12.0), TX(6034)}; invoke(t92319, NM(215), SITE(59840), t92320, uint32_t(4)); }); });
(void)({ const Value t92321 = p_44531; ({ const Value t92322[] = {Value((-62.0)), Value(4.0), Value(12.0), Value(1.0), TX(6029)}; invoke(t92321, NM(313), SITE(59841), t92322, uint32_t(5)); }); });
return undefined;
}
// function 10187
Value w6747(const Call& c) { (void)c;     Value v_45818 = c[0]; 
return Value((num(v_45818) * 0.8));
}
// draw 10366
Value w6757(const Call& c) { Globals& G = *now_; (void)c;     Value P14_45872 = c[0]; Value r_45873 = c[1]; Value s2_45874 = c[2]; 
Value q2_45875 = (less(({ const Value t95535[] = {Value(1.0)}; call(r_45873, undefined, t95535, uint32_t(1)); }), Value(0.5), 0) ? G.WHITEWASH_366 : G.SAND_363);
(void)({ const Value t95536 = P14_45872; ({ const Value t95537[] = {Value(1.0), Value((-2.0)), Value(21.0), Value(11.0), q2_45875}; invoke(t95536, NM(212), SITE(62141), t95537, uint32_t(5)); }); });
(void)({ const Value t95538 = P14_45872; ({ const Value t95539[] = {listed({listed({Value(0.4), Value(8.7)}), listed({Value(1.6), Value(18.6)}), listed({Value(20.4), Value(18.6)}), listed({Value(22.6), Value(8.7)})}), ({ const Value t95540 = P14_45872; ({ const Value t95541[] = {G.TILE2_370}; invoke(t95540, NM(217), SITE(62142), t95541, uint32_t(1)); }); })}; invoke(t95538, NM(211), SITE(62143), t95539, uint32_t(2)); }); });
(void)({ const Value t95542[] = {P14_45872, ({ const Value t95543 = global(NM(136), SITE(62144)); ({ const Value t95544[] = {made(SHAPE(10), {Value(4.0)}), Value(function(w6758, "", 2, {}, 2))}; invoke(t95543, NM(80), SITE(62145), t95544, uint32_t(2)); }); }), G.DARK_379}; call(G.gothic_378, undefined, t95542, uint32_t(3)); });
(void)({ const Value t95545[] = {P14_45872, Value(3.7), Value(2.4), Value(4.0), Value(4.8), Value(1.6), Value(4.0), s2_45874, Value(0.3)}; call(G.win_373, undefined, t95545, uint32_t(9)); });
(void)({ const Value t95546 = P14_45872; ({ const Value t95547[] = {listed({listed({Value(21.2), Value(7.6)}), listed({Value(21.2), Value((-2.0))}), listed({Value(25.0), Value((-2.0))}), listed({Value(25.0), Value(4.6)}), listed({Value(23.0), Value(6.6)})}), q2_45875}; invoke(t95546, NM(211), SITE(62146), t95547, uint32_t(2)); }); });
(void)({ const Value t95548 = P14_45872; ({ const Value t95549[] = {listed({listed({Value(20.8), Value(7.4)}), listed({Value(22.8), Value(7.2)}), listed({Value(25.4), Value(4.6)}), listed({Value(25.4), Value(4.2)}), listed({Value(21.0), Value(7.0)})}), ({ const Value t95550 = P14_45872; ({ const Value t95551[] = {G.TILE2_370}; invoke(t95550, NM(217), SITE(62147), t95551, uint32_t(1)); }); })}; invoke(t95548, NM(211), SITE(62148), t95549, uint32_t(2)); }); });
(void)({ const Value t95552 = P14_45872; ({ const Value t95553[] = {Value(22.4), Value((-2.0)), Value(1.5), Value(2.6), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t95552, NM(212), SITE(62149), t95553, uint32_t(5)); }); });
(void)({ const Value t95554 = P14_45872; ({ const Value t95555[] = {Value(3.4), Value(17.0), Value(2.8), Value(5.0), listed({Value(96.0), Value(100.0), Value(106.0)})}; invoke(t95554, NM(212), SITE(62150), t95555, uint32_t(5)); }); });
(void)({ const Value t95556[] = {P14_45872, Value(3.4), Value(21.8), Value(2.8), Value(7.6), G.SLATE2_369, Value(0.3)}; call(G.tri_372, undefined, t95556, uint32_t(7)); });
(void)({ const Value t95557[] = {P14_45872, Value(4.8), Value(29.2), Value(1.8)}; call(G.cross_374, undefined, t95557, uint32_t(4)); });
return undefined;
}
// before 10712
Value w6795(const Call& c) { Globals& G = *now_; (void)c;     Value K_46033 = c[0]; Value i_46034 = c[1]; Value z_46035 = c[2]; Value wide4_46036 = c[3]; Value more7_46037 = c[4]; 
double m3_46038 = ({ Value t95863 = get(K_46033, NM(166), SITE(62375)); (num(t95863) / num(add(z_46035, get(K_46033, NM(257), SITE(62376))))); }); Value mat5_46039 = ({ const Value t95864[] = {K_46033, z_46035}; call(G.matAt_395, undefined, t95864, uint32_t(2)); }); Value sd_46040 = get(i_46034, NM(86), SITE(62377));
{ Box* e_46041 = box(Value(0.0));
for (bool t95865 = false;; t95865 = true) { if (t95865) { e_46041 = box(e_46041->v); (e_46041->v = Value((num(e_46041->v) + 1.0)));
 } if (!({ Value t95866 = e_46041->v; less(t95866, Value((num(wide4_46036) / 13.0)), 0); })) break;
{
double X_46042 = ({ double t95870 = ({ double t95868 = ({ Value t95867 = get(i_46034, NM(64), SITE(62378)); (num(t95867) - (num(wide4_46036) / 2.0)); }); (t95868 + (num(add(e_46041->v, Value(0.5))) * 13.0)); }); (t95870 + (3.0 * num(({ const Value t95869[] = {sd_46040, e_46041->v, Value(41.0)}; call(G.hash_29, undefined, t95869, uint32_t(3)); })))); });
if (less(({ const Value t95871[] = {sd_46040, e_46041->v, Value(42.0)}; call(G.hash_29, undefined, t95871, uint32_t(3)); }), Value(0.3), 0)) {
continue;
}
Value P14_46043 = f92(K_46033, made(SHAPE(31), {({ const Value t95872 = K_46033; ({ const Value t95873[] = {Value(X_46042), z_46035}; invoke(t95872, NM(268), SITE(62379), t95873, uint32_t(2)); }); }), add(({ const Value t95874 = K_46033; ({ const Value t95875[] = {({ const Value t95876 = get(K_46033, NM(63), SITE(62380)); ({ const Value t95877[] = {Value(X_46042), z_46035}; invoke(t95876, NM(6), SITE(62381), t95877, uint32_t(2)); }); }), z_46035}; invoke(t95874, NM(269), SITE(62382), t95875, uint32_t(2)); }); }), Value(1.0)), Value(m3_46038), mat5_46039, ({ const Value t95878 = K_46033; ({ const Value t95879[] = {get(K_46033, NM(204), SITE(62383)), Value(0.5)}; invoke(t95878, NM(198), SITE(62384), t95879, uint32_t(2)); }); }), Value(function(w6796, "r", 1, {sd_46040, Value(reinterpret_cast<uint64_t>(e_46041), 0)}, 2))}), undefined);
if ((({ Value t95882 = ({ const Value t95880 = P14_46043; ({ const Value t95881[] = {Value(0.0)}; invoke(t95880, NM(90), SITE(62385), t95881, uint32_t(1)); }); }); less(t95882, Value((num(get(get(K_46033, NM(212), SITE(62386)), NM(0), SITE(62387))) - 50.0)), 0); }) || ({ Value t95885 = ({ const Value t95883 = P14_46043; ({ const Value t95884[] = {Value(0.0)}; invoke(t95883, NM(90), SITE(62388), t95884, uint32_t(1)); }); }); less(t95885, add(get(K_46033, NM(272), SITE(62389)), Value(50.0)), 1); }))) {
continue;
}
if (less(({ const Value t95886[] = {sd_46040, e_46041->v, Value(43.0)}; call(G.hash_29, undefined, t95886, uint32_t(3)); }), Value(0.72), 0)) {
(void)({ const Value t95887 = P14_46043; ({ const Value t95888[] = {Value(0.0), Value(0.0), Value((6.5 + (2.5 * num(({ const Value t95889[] = {sd_46040, e_46041->v, Value(44.0)}; call(G.hash_29, undefined, t95889, uint32_t(3)); }))))), TX(72), Value(double(i32(num(e_46041->v)) & i32(7.0)))}; invoke(t95887, NM(229), SITE(62390), t95888, uint32_t(5)); }); });
} else {
{
(void)({ const Value t95890 = P14_46043; ({ const Value t95891[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.4)})})}), listed({Value(70.0), Value(78.0), Value(82.0)}), Value(1.6)}; invoke(t95890, NM(213), SITE(62391), t95891, uint32_t(3)); }); });
(void)({ const Value t95892 = P14_46043; ({ const Value t95893[] = {Value((-0.3)), Value(4.3), Value(0.6), Value(0.8), listed({Value(230.0), Value(226.0), Value(204.0)})}; invoke(t95892, NM(212), SITE(62392), t95893, uint32_t(5)); }); });
(void)({ const Value t95894 = P14_46043; ({ const Value t95895[] = {Value(0.0), Value(4.7), Value(3.0), G.WARM3_276, Value(1.0), Value(0.4)}; invoke(t95894, NM(225), SITE(62393), t95895, uint32_t(6)); }); });
(void)({ const Value t95896 = P14_46043; ({ const Value t95897[] = {Value(0.0), Value(4.4), Value(5.0), G.WARM3_276, Value(0.3), Value(0.4)}; invoke(t95896, NM(227), SITE(62394), t95897, uint32_t(6)); }); });
}
}
}
} }
if ((less(get(get(K_46033, NM(154), SITE(62395)), NM(328), SITE(62396)), Value((-16.0)), 1) || less(get(K_46033, NM(82), SITE(62397)), Value(17.0), 1))) {
{ double e_46045 = 0.0;
for (; ({ double t95899 = e_46045; (t95899 < (num(wide4_46036) / 9.0)); }); (e_46045 = (e_46045 + 1.0))) {
{
Value v_46046 = ({ const Value t95900[] = {K_46033, Value((14.0 + (8.0 * num(({ const Value t95901[] = {sd_46040, Value(e_46045), Value(45.0)}; call(G.hash_29, undefined, t95901, uint32_t(3)); }))))), Value(1.3), Value((num(({ const Value t95902[] = {sd_46040, Value(e_46045), Value(46.0)}; call(G.hash_29, undefined, t95902, uint32_t(3)); })) * 2.0))}; call(G.toFro_283, undefined, t95900, uint32_t(4)); }); double go4_46047 = Jmod(e_46045, 3.0); Value X_46048 = ({ double t95905 = ({ double t95904 = ({ Value t95903 = get(i_46034, NM(64), SITE(62398)); (num(t95903) - (num(wide4_46036) / 2.0)); }); (t95904 + ((e_46045 + 0.5) * 9.0)); }); add(Value(t95905), (truthy(go4_46047) ? get(v_46046, NM(0), SITE(62399)) : Value(0.0))); });
(void)({ const Value t95906 = K_46033; ({ const Value t95907[] = {X_46048, Value(({ double t95909 = (num(z_46035) - 2.0); (t95909 - (2.0 * num(({ const Value t95908[] = {sd_46040, Value(e_46045), Value(47.0)}; call(G.hash_29, undefined, t95908, uint32_t(3)); })))); })), ({ Obj* t95910 = object(4); copyInto(t95910, ({ const Value t95911 = K_46033; ({ const Value t95912[] = {Value(double(i32(num(add(sd_46040, Value((e_46045 * 7.0))))) & i32(4095.0)))}; invoke(t95911, NM(330), SITE(62400), t95912, uint32_t(1)); }); })); t95910->put(NM(96), get(v_46046, NM(96), SITE(62401))); t95910->put(NM(93), (truthy(go4_46047) ? get(v_46046, NM(1181), SITE(62402)) : ({ 0.0; undefined; }))); t95910->put(NM(10), ({ const Value t95914 = ({ Value t95913 = listed({Value(0.0), TX(316), TX(2083), Value(0.0), TX(614)}); element(t95913, Jmod(e_46045, 5.0)); }); truthy(t95914) ? t95914 : ({ 0.0; undefined; }); })); Value{t95910}; })}; invoke(t95906, NM(107), SITE(62403), t95907, uint32_t(3)); }); });
}
} }
}
(void)({ Value t95916; t95916 = ({ const Value t95917 = more7_46037; if (t95917.none()) goto L95915; ({ const Value t95918[] = {Value((num(z_46035) - 5.0))}; call(t95917, undefined, t95918, uint32_t(1)); }); }); L95915: t95916; });
return undefined;
}
// at14 11392
double f6835(double a2_46324, Value T4_46316) { 
return (num(get(T4_46316, NM(33), SITE(62836))) - (0.0 * a2_46324));
}
// photo 12701
Value w6925(const Call& c) { Globals& G = *now_; (void)c;     Value K_46974 = c[0]; Value q2_46975 = c[1]; 
(void)({ const Value t98678 = K_46974; ({ const Value t98679[] = {get(q2_46975, NM(64), SITE(64393)), get(q2_46975, NM(88), SITE(64394)), ({ Obj* t98680 = object(4); copyInto(t98680, ({ const Value t98681 = K_46974; ({ const Value t98682[] = {get(q2_46975, NM(92), SITE(64395))}; invoke(t98681, NM(330), SITE(64396), t98682, uint32_t(1)); }); })); t98680->put(NM(10), TX(615)); t98680->put(NM(96), Value(1.0)); t98680->put(NM(125), Value(1.0)); Value{t98680}; })}; invoke(t98678, NM(107), SITE(64397), t98679, uint32_t(3)); }); });
(void)({ const Value t98683 = K_46974; ({ const Value t98684[] = {add(get(q2_46975, NM(64), SITE(64398)), Value(3.2)), get(q2_46975, NM(88), SITE(64399)), ({ Obj* t98685 = object(3); copyInto(t98685, ({ const Value t98686 = K_46974; ({ const Value t98687[] = {add(get(q2_46975, NM(92), SITE(64400)), Value(1.0))}; invoke(t98686, NM(330), SITE(64401), t98687, uint32_t(1)); }); })); t98685->put(NM(95), TX(950)); t98685->put(NM(96), Value((-1.0))); Value{t98685}; })}; invoke(t98683, NM(107), SITE(64402), t98684, uint32_t(3)); }); });
(void)({ const Value t98688 = K_46974; ({ const Value t98689[] = {add(get(q2_46975, NM(64), SITE(64403)), Value(4.0)), get(q2_46975, NM(88), SITE(64404)), ({ const Value t98690[] = {K_46974, add(get(q2_46975, NM(92), SITE(64405)), Value(2.0)), made(SHAPE(177), {Value((-1.0))})}; call(G.kid_439, undefined, t98690, uint32_t(3)); })}; invoke(t98688, NM(107), SITE(64406), t98689, uint32_t(3)); }); });
(void)({ const Value t98691 = K_46974; ({ const Value t98692[] = {made(SHAPE(430), {({ Value t98693 = listed({TX(306), TX(2043), TX(1280), TX(6297)}); element(t98693, Jmod(std::fabs(num(get(q2_46975, NM(92), SITE(64407)))), 4.0)); }), Value((num(get(q2_46975, NM(64), SITE(64408))) - 5.4)), Value(1.0), Value(0.0), Value(4.6), TX(6313), Value(0.0), Value(1.0), Value(true)}), get(q2_46975, NM(88), SITE(64409)), get(get(K_46974, NM(101), SITE(64410)), NM(344), SITE(64411))}; invoke(t98691, NM(1455), SITE(64412), t98692, uint32_t(3)); }); });
return undefined;
}
// launch 13345
Value w6955(const Call& c) { Globals& G = *now_; (void)c;     Value K_47230 = c[0]; Value i_47231 = c[1]; Value T4_47232 = c[2]; 
Value A3_47233 = ({ const Value t99396[] = {K_47230, i_47231, T4_47232, Value(6.0), Value(620.0)}; call(G.afloat_458, undefined, t99396, uint32_t(5)); });
if (!truthy(A3_47233)) {
return undefined;
}
Value P14_47234 = ({ Value t99397 = get(A3_47233, NM(811), SITE(64876)); f92(K_47230, t99397, made(SHAPE(177), {get(A3_47233, NM(96), SITE(64877))})); }); bool f3_47235 = less(({ const Value t99398 = T4_47232; ({ const Value t99399[] = {Value(5.0)}; invoke(t99398, NM(108), SITE(64878), t99399, uint32_t(1)); }); }), Value(0.5), 0);
(void)({ const Value t99400[] = {K_47230, P14_47234, Value((-14.0)), Value(24.0)}; call(G.wake2_457, undefined, t99400, uint32_t(4)); });
if (f3_47235) {
{
(void)({ const Value t99401 = P14_47234; ({ const Value t99402[] = {listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(3.0)}), listed({Value(15.0), Value(3.4)}), listed({Value(14.0), Value(0.0)})}), listed({Value(212.0), Value(208.0), Value(196.0)})}; invoke(t99401, NM(211), SITE(64879), t99402, uint32_t(2)); }); });
(void)({ const Value t99403 = P14_47234; ({ const Value t99404[] = {Value((-13.0)), Value(3.0), Value(22.0), Value(2.6), listed({Value(224.0), Value(222.0), Value(212.0)})}; invoke(t99403, NM(212), SITE(64880), t99404, uint32_t(5)); }); });
(void)({ const Value t99405 = P14_47234; ({ const Value t99406[] = {Value((-14.0)), Value(5.4), Value(25.0), Value(0.8), listed({Value(190.0), Value(60.0), Value(48.0)})}; invoke(t99405, NM(212), SITE(64881), t99406, uint32_t(5)); }); });
(void)({ const Value t99407 = P14_47234; ({ const Value t99408[] = {Value((-12.0)), Value(3.6), Value(8.0), Value(1.0), Value(2.6), Value(0.0), Value(2.0), Value(1.3), get(i_47231, NM(86), SITE(64882)), made(SHAPE(423), {Value(1.0)})}; invoke(t99407, NM(222), SITE(64883), t99408, uint32_t(10)); }); });
(void)({ const Value t99409 = P14_47234; ({ const Value t99410[] = {Value(9.0), Value(5.0), Value(4.0), Value(2.4), listed({Value(224.0), Value(222.0), Value(212.0)})}; invoke(t99409, NM(212), SITE(64884), t99410, uint32_t(5)); }); });
{ double e_47236 = 0.0;
for (; (e_47236 < 9.0); (e_47236 = (e_47236 + 1.0))) {
if (((less(({ const Value t99412 = T4_47232; ({ const Value t99413[] = {Value(6.0), Value(e_47236)}; invoke(t99412, NM(108), SITE(64885), t99413, uint32_t(2)); }); }), Value(0.7), 0) && less(get(get(K_47230, NM(102), SITE(64886)), NM(83), SITE(64887)), Value(0.1), 0)) && less(get(get(K_47230, NM(154), SITE(64888)), NM(328), SITE(64889)), Value((-4.0)), 1))) {
(void)({ const Value t99414 = P14_47234; ({ const Value t99415[] = {Value(((-11.0) + (e_47236 * 2.2))), Value(6.2), Value(0.6), Value(1.5), ({ Value t99416 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)})}); element(t99416, Jmod(e_47236, 3.0)); }), Value(false)}; invoke(t99414, NM(212), SITE(64890), t99415, uint32_t(6)); }); });
}
} }
}
} else {
{
(void)({ const Value t99417 = P14_47234; ({ const Value t99418[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.4)), Value(1.6)}), listed({Value(7.0), Value(1.8)}), listed({Value(10.0), Value(2.6)}), listed({Value(8.0), Value(0.0)})}), listed({Value(66.0), Value(82.0), Value(92.0)})}; invoke(t99417, NM(211), SITE(64891), t99418, uint32_t(2)); }); });
(void)({ const Value t99419 = P14_47234; ({ const Value t99420[] = {Value((-7.0)), Value(1.7), Value(12.0), Value(2.1), listed({Value(150.0), Value(104.0), Value(66.0)})}; invoke(t99419, NM(212), SITE(64892), t99420, uint32_t(5)); }); });
(void)({ const Value t99421 = P14_47234; ({ const Value t99422[] = {listed({listed({Value((-7.6)), Value(3.8)}), listed({Value((-7.0)), Value(4.6)}), listed({Value(5.0), Value(4.6)}), listed({Value(5.6), Value(3.8)})}), listed({Value(214.0), Value(210.0), Value(196.0)})}; invoke(t99421, NM(211), SITE(64893), t99422, uint32_t(2)); }); });
(void)({ const Value t99423 = P14_47234; ({ const Value t99424[] = {Value((-6.4)), Value(2.1), Value(5.0), Value(1.0), Value(2.2), Value(0.0), Value(1.6), Value(1.0), get(i_47231, NM(86), SITE(64894)), made(SHAPE(423), {Value(1.0)})}; invoke(t99423, NM(222), SITE(64895), t99424, uint32_t(10)); }); });
(void)({ const Value t99425 = P14_47234; ({ const Value t99426[] = {listed({listed({listed({Value((-9.2)), Value(1.6)}), listed({Value((-9.2)), Value(4.0)})})}), get(P14_47234, NM(205), SITE(64896)), Value(0.8)}; invoke(t99425, NM(213), SITE(64897), t99426, uint32_t(3)); }); });
}
}
(void)({ const Value t99427[] = {K_47230, P14_47234, Value((-14.0)), Value(14.0), Value(2.0)}; call(G.mirror_287, undefined, t99427, uint32_t(5)); });
return undefined;
}
// port 14359
Value w7030(const Call& c) { Globals& G = *now_; (void)c;     Value X_47822 = c[0]; Value z_47823 = c[1]; Value base9_47824 = c[2]; Value k_47825 = c[3]; Value sd_47826 = c[4]; Value w_47827 = c[5]; 
Value V3_47828 = get(G.LEVEL2_468, NM(369), SITE(66003)); Value B12_47829 = ({ const Value t101311[] = {w_47827, X_47822}; call(G.far2_359, undefined, t101311, uint32_t(2)); }); Value q2_47830 = ({ const Value t101312[] = {sd_47826, add(Value(1440.0), k_47825), Value((num(X_47822) / ((num(z_47823) * 0.22) + 90.0)))}; call(G.noise_30, undefined, t101312, uint32_t(3)); });
if (less(z_47823, Value(62.0), 0)) {
return Value((num(base9_47824) - 0.8));
}
if (less(z_47823, Value(80.0), 0)) {
return Value(({ Value t101313 = add(V3_47828, Value(2.6)); Jmax(num(t101313), (num(base9_47824) - 5.0)); }));
}
if (((less(z_47823, Value(262.0), 0) && less(z_47823, B12_47829, 0)) || (less(z_47823, Value(300.0), 0) && less(B12_47829, Value(262.0), 1)))) {
return Value((num(V3_47828) - 4.0));
}
if (less(z_47823, Value(1000.0), 0)) {
return ({ Value t101314 = add(V3_47828, Value(5.6)); add(t101314, Value((0.5 * num(q2_47830)))); });
}
return ({ Value t101318 = ({ Value t101317 = add(V3_47828, Value(8.0)); add(t101317, Value(({ double t101316 = (less(z_47823, Value(3000.0), 1) ? 26.0 : 9.0); (t101316 * num(add(Value(0.5), ({ const Value t101315[] = {sd_47826, add(Value(1441.0), k_47825), Value((num(X_47822) / ((num(z_47823) * 0.8) + 300.0)))}; call(G.noise_30, undefined, t101315, uint32_t(3)); })))); }))); }); add(t101318, Value((2.0 * num(q2_47830)))); });
}
// scouts 16402
Value w7194(const Call& c) { Globals& G = *now_; (void)c;     Value K_48736 = c[0]; Value q2_48737 = c[1]; Value T4_48738 = c[2]; 
Value P14_48739 = f92(K_48736, T4_48738, undefined);
for (Walk t103476(listed({Value((-5.0)), Value(1.6)})); t103476.next();) { Value a2_48740 = t103476.now();
{
(void)({ const Value t103477 = P14_48739; ({ const Value t103478[] = {listed({listed({Value((num(a2_48740) - 2.3)), Value(0.0)}), listed({Value((num(a2_48740) - 1.7)), Value(1.7)}), listed({Value((num(a2_48740) - 0.15)), Value(3.0)}), listed({add(a2_48740, Value(0.15)), Value(3.0)}), listed({add(a2_48740, Value(1.7)), Value(1.7)}), listed({add(a2_48740, Value(2.3)), Value(0.0)})}), listed({Value(58.0), Value(60.0), Value(62.0)})}; invoke(t103477, NM(211), SITE(67388), t103478, uint32_t(2)); }); });
(void)({ const Value t103479 = P14_48739; ({ const Value t103480[] = {listed({listed({Value((num(a2_48740) - 0.4)), Value(0.0)}), listed({a2_48740, Value(1.9)}), listed({add(a2_48740, Value(0.5)), Value(0.0)})}), listed({Value(34.0), Value(34.0), Value(36.0)})}; invoke(t103479, NM(211), SITE(67389), t103480, uint32_t(2)); }); });
(void)({ const Value t103481 = P14_48739; ({ const Value t103482[] = {listed({listed({listed({Value((num(a2_48740) - 0.3)), Value(2.8)}), listed({add(a2_48740, Value(0.4)), Value(3.5)})}), listed({listed({add(a2_48740, Value(0.3)), Value(2.8)}), listed({Value((num(a2_48740) - 0.4)), Value(3.5)})})}), get(P14_48739, NM(205), SITE(67390)), Value(1.0)}; invoke(t103481, NM(213), SITE(67391), t103482, uint32_t(3)); }); });
}
}
(void)({ const Value t103483 = P14_48739; ({ const Value t103484[] = {listed({listed({listed({Value(7.4), Value(0.0)}), listed({Value(7.4), Value(6.0)})})}), get(P14_48739, NM(205), SITE(67392)), Value(1.2)}; invoke(t103483, NM(213), SITE(67393), t103484, uint32_t(3)); }); });
(void)({ const Value t103485 = P14_48739; ({ const Value t103486[] = {listed({listed({Value(7.4), Value(6.0)}), listed({Value(9.0), Value((5.8 + (0.1 * std::sin((num(get(K_48736, NM(105), SITE(67394))) * 4.0)))))}), listed({Value(9.0), Value((5.0 + (0.1 * std::sin((num(get(K_48736, NM(105), SITE(67395))) * 4.0)))))}), listed({Value(7.4), Value(5.1)})}), listed({Value(70.0), Value(104.0), Value(150.0)})}; invoke(t103485, NM(211), SITE(67396), t103486, uint32_t(2)); }); });
if (truthy(({ const Value t103488 = ({ const Value t103487[] = {K_48736}; call(G.warm2_523, undefined, t103487, uint32_t(1)); }); !truthy(t103488) ? t103488 : Value(less(get(get(K_48736, NM(154), SITE(67397)), NM(328), SITE(67398)), Value((-12.0)), 1)); }))) {
{
{ double e_48741 = 0.0;
for (; (e_48741 < 5.0); (e_48741 = (e_48741 + 1.0))) {
(void)({ const Value t103490 = K_48736; ({ const Value t103491[] = {Value(({ double t103492 = (num(get(q2_48737, NM(64), SITE(67399))) - 2.0); (t103492 + (e_48741 * 1.4)); })), get(q2_48737, NM(88), SITE(67400)), ({ const Value t103493[] = {K_48736, ({ Value t103494 = get(q2_48737, NM(92), SITE(67401)); add(t103494, Value(e_48741)); }), made(SHAPE(1267), {TX(6379), TX(6380), Value(0.0), (truthy(double(i32(e_48741) & i32(1.0))) ? TX(857) : TX(51)), TX(1961), Value(((e_48741 < 3.0) ? 1.0 : (-1.0))), Value(0.82)})}; call(G.kids_285, undefined, t103493, uint32_t(3)); })}; invoke(t103490, NM(107), SITE(67402), t103491, uint32_t(3)); }); });
} }
(void)({ const Value t103495 = P14_48739; ({ const Value t103496[] = {Value(1.4), Value(0.4), Value(4.0), listed({Value(255.0), Value(150.0), Value(60.0)}), Value(0.6), Value(0.6)}; invoke(t103495, NM(227), SITE(67403), t103496, uint32_t(6)); }); });
(void)({ const Value t103497 = P14_48739; ({ const Value t103498[] = {Value(1.4), Value(0.3), Value(3.0), listed({Value(255.0), Value(170.0), Value(70.0)}), Value(1.0), Value(0.6)}; invoke(t103497, NM(225), SITE(67404), t103498, uint32_t(6)); }); });
}
}
return undefined;
}
// canoe 18132
Value w7261(const Call& c) { (void)c;     Value c2_48937 = c[0]; Value a2_48938 = c[1]; Value b_48939 = c[2]; Value y_48940 = c[3]; 
(void)({ const Value t103819 = c2_48937; ({ const Value t103820[] = {Value((num(a2_48938) - 0.7)), add(y_48940, Value(0.42))}; invoke(t103819, NM(148), SITE(67539), t103820, uint32_t(2)); }); });
(void)({ const Value t103821 = c2_48937; ({ const Value t103822[] = {Value((num(add(a2_48938, b_48939)) / 2.0)), Value((num(y_48940) - 0.12)), add(b_48939, Value(0.8)), add(y_48940, Value(0.42))}; invoke(t103821, NM(329), SITE(67540), t103822, uint32_t(4)); }); });
(void)({ const Value t103823 = c2_48937; ({ const Value t103824[] = {Value((num(add(a2_48938, b_48939)) / 2.0)), add(y_48940, Value(0.3)), Value((num(a2_48938) - 0.7)), add(y_48940, Value(0.42))}; invoke(t103823, NM(329), SITE(67541), t103824, uint32_t(4)); }); });
return Value(true);
}
// now4 18741
bool f7281(Value l_49002, Value was_48999, double ttc_48998) { 
return (less(was_48999, l_49002, 1) && less(Value(ttc_48998), l_49002, 2));
}
// at 19057
Value w7301(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_49062 = c[0]; 
double k_49063 = std::floor((num(s2_49062) / G.STEP_644));
Value q2_49064 = ({ const Value t104176 = get(self, NM(200), SITE(67914)); ({ const Value t104177[] = {Value(k_49063)}; invoke(t104176, NM(159), SITE(67915), t104177, uint32_t(1)); }); });
if (!truthy(q2_49064)) {
{
if (less(get(get(self, NM(200), SITE(67916)), NM(160), SITE(67917)), Value(1500.0), 1)) {
for (Walk t104178(({ const Value t104179 = get(self, NM(200), SITE(67918)); invoke(t104179, NM(421), SITE(67919), nullptr, uint32_t(0)); })); t104178.next();) { Value n3_49067 = t104178.now();
{
(void)({ const Value t104180 = get(self, NM(200), SITE(67920)); ({ const Value t104181[] = {n3_49067}; invoke(t104180, NM(476), SITE(67921), t104181, uint32_t(1)); }); });
if (less(get(get(self, NM(200), SITE(67922)), NM(160), SITE(67923)), Value(1200.0), 0)) {
break;
}
}
}
}
Value p_49065 = ({ const Value t104182 = get(self, NM(30), SITE(67924)); ({ const Value t104183[] = {Value(((k_49063 + 0.5) * G.STEP_644)), Value(0.0)}; invoke(t104182, NM(6), SITE(67925), t104183, uint32_t(2)); }); }); Value c2_49066 = ({ const Value t104184 = get(self, NM(30), SITE(67926)); ({ const Value t104185[] = {Value(((k_49063 + 0.5) * G.STEP_644))}; invoke(t104184, NM(98), SITE(67927), t104185, uint32_t(1)); }); });
(void)(q2_49064 = made(SHAPE(1272), {Value(std::floor(num(add(get(c2_49066, NM(97), SITE(67928)), Value(0.02))))), Value(std::floor(num(add(get(c2_49066, NM(200), SITE(67929)), Value(0.02))))), ({ const Value t104186 = get(self, NM(30), SITE(67930)); ({ const Value t104187[] = {Value(((k_49063 + 0.5) * G.STEP_644))}; invoke(t104186, NM(382), SITE(67931), t104187, uint32_t(1)); }); }), get(p_49065, NM(448), SITE(67932)), get(p_49065, NM(391), SITE(67933)), Value(equal(get(p_49065, NM(391), SITE(67934)), TX(167))), get(p_49065, NM(355), SITE(67935)), get(p_49065, NM(79), SITE(67936)), get(p_49065, NM(432), SITE(67937)), get(p_49065, NM(370), SITE(67938)), Value(std::fabs(num(get(p_49065, NM(461), SITE(67939))))), Value(k_49063), Value(false)}));
(void)({ const Value t104188 = get(self, NM(200), SITE(67940)); ({ const Value t104189[] = {Value(k_49063), q2_49064}; invoke(t104188, NM(162), SITE(67941), t104189, uint32_t(2)); }); });
}
}
return q2_49064;
}
// every 19493
Value w7356(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_49296 = c[0]; Value t104858 = c[1]; if (t104858.undef()) t104858 = Value(1.0); Value k_49297 = t104858; 
Value share6_49298 = ({ const Value t104859[] = {({ const Value t104860 = get(st4_49296, NM(14), SITE(68616)); !t104860.none() ? t104860 : Value(1.0); }), Value(0.3), Value(2.0)}; call(G.clamp_25, undefined, t104859, uint32_t(3)); }); double m3_49299 = (((60.0 * num(({ Value t104863 = G.EVERY2_651; element(t104863, ({ const Value t104861[] = {Value(Jround(num(({ const Value t104862 = get(st4_49296, NM(401), SITE(68617)); !t104862.none() ? t104862 : Value(1.0); })))), Value(0.0), Value(4.0)}; call(G.clamp_25, undefined, t104861, uint32_t(3)); })); }))) * num(k_49297)) / num(share6_49298));
return Value((m3_49299 * (0.35 + (0.65 * (-std::log((1.0 - (0.97 * num(({ const Value t104864 = self; invoke(t104864, NM(1251), SITE(68618), nullptr, uint32_t(0)); }))))))))));
}
// where 20041
Value w7400(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_49536 = c[0]; Value b_49537 = c[1]; Value n3_49538 = c[2]; Value t_49539 = c[3]; Value rear2_49540 = c[4]; 
Value T4_49541 = get(self, NM(811), SITE(69313)); double cab3_49542 = (-(num(({ const Value t105463 = get(T4_49541, NM(30), SITE(69314)); ({ const Value t105464[] = {get(o_49536, NM(64), SITE(69315)), get(o_49536, NM(6), SITE(69316)), get(o_49536, NM(96), SITE(69317))}; invoke(t105463, NM(88), SITE(69318), t105464, uint32_t(3)); }); })) - 30.0)); double to_49543 = (({ Value t105467 = get(o_49536, NM(484), SITE(69324)); equal(t105467, ({ 0.0; undefined; })); }) ? cab3_49542 : (-(num(({ const Value t105465 = get(T4_49541, NM(30), SITE(69319)); ({ const Value t105466[] = {get(o_49536, NM(64), SITE(69320)), get(o_49536, NM(484), SITE(69321)), get(o_49536, NM(96), SITE(69322))}; invoke(t105465, NM(88), SITE(69323), t105466, uint32_t(3)); }); })) - 30.0))); double rate_49544 = ({ double t105473 = G.LANE2_667; (t105473 * ((({ Value t105471 = get(o_49536, NM(1944), SITE(69329)); !equal(t105471, ({ 0.0; undefined; })); }) || ({ Value t105472 = get(o_49536, NM(2632), SITE(69330)); !equal(t105472, ({ 0.0; undefined; })); })) ? Jmax(0.3, num(({ const Value t105468 = get(get(T4_49541, NM(527), SITE(69325)), NM(575), SITE(69326)); ({ const Value t105469[] = {o_49536}; invoke(t105468, NM(1570), SITE(69327), t105469, uint32_t(1)); }); }))) : Jmax(0.2, std::fabs(num(({ const Value t105470 = get(o_49536, NM(2656), SITE(69328)); truthy(t105470) ? t105470 : Value(0.0); })))))); }); double way2_49545 = (truthy(n3_49538) ? (num(get(b_49537, NM(167), SITE(69331))) * 1.5) : (num(get(b_49537, NM(167), SITE(69332))) * 0.8)); double off3_49546 = ({ double t105476 = (num(get(b_49537, NM(33), SITE(69333))) - cab3_49542); (t105476 - (truthy(rear2_49540) ? ({ double t105475 = ({ double t105474 = std::tan(num(get(b_49537, NM(75), SITE(69334)))); (t105474 * num(get(b_49537, NM(167), SITE(69335)))); }); (t105475 * num(get(o_49536, NM(96), SITE(69336)))); }) : 0.0)); });
return ({ Value t105478 = add(Value(cab3_49542), ({ const Value t105477[] = {Value((to_49543 - cab3_49542)), Value(((-rate_49544) * num(t_49539))), Value((rate_49544 * num(t_49539)))}; call(G.clamp_25, undefined, t105477, uint32_t(3)); })); add(t105478, Value((off3_49546 * std::exp((((-num(get(o_49536, NM(150), SITE(69337)))) * num(t_49539)) / Jmax(1.0, way2_49545)))))); });
}
// leads 26500
Value w7747(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_51042 = c[0]; 
return ({ const Value t109209 = ({ const Value t109207 = G.TRACKS_850; ({ const Value t109208[] = {name_51042}; invoke(t109207, NM(10), SITE(72884), t109208, uint32_t(1)); }); }); !truthy(t109209) ? t109209 : Value(!(equal(name_51042, TX(6448)) && !equal(get(get(get(self, NM(30), SITE(72885)), NM(63), SITE(72886)), NM(1), SITE(72887)), TX(41)))); });
}
// width 26608
Value w7771(const Call& c) { Globals& G = *now_; (void)c;     Value o_51114 = c[0]; 
return ({ const Value t109377 = o_51114; Value t109376 = get(t109377, NM(2699), SITE(72980)); if (t109376.none()) { t109376 = ({ const Value t109379 = ({ Value t109378 = G.WIDTH_873; element(t109378, get(o_51114, NM(117), SITE(72982))); }); truthy(t109379) ? t109379 : Value((less(get(o_51114, NM(11), SITE(72985)), Value(2.7), 0) ? 0.8 : (less(get(o_51114, NM(11), SITE(72984)), Value(5.4), 0) ? 1.8 : (less(get(o_51114, NM(11), SITE(72983)), Value(6.6), 0) ? 2.1 : 2.5)))); }); set(t109377, NM(2699), t109376, SITE(72981)); } t109376; });
}
// function 33474
static Sleeper g8050(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_52007 = c[0]; 
Value a2_52008 = ({ const Value t113609 = S37_52007; ({ const Value t113610[] = {TX(675)}; invoke(t113609, NM(902), SITE(76340), t113610, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t113611 = a2_52008; ({ const Value t113612[] = {get(S37_52007, NM(0), SITE(76341)), get(S37_52007, NM(88), SITE(76342))}; invoke(t113611, NM(900), SITE(76343), t113612, uint32_t(2)); }); })});
(void)({ const Value t113613 = S37_52007; ({ const Value t113614[] = {TX(942), Value((-22.0)), a2_52008}; invoke(t113613, NM(884), SITE(76344), t113614, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t113615 = a2_52008; ({ const Value t113616[] = {TX(917), Value(1.4)}; invoke(t113615, NM(904), SITE(76345), t113616, uint32_t(2)); }); })});
{ double i_52009 = 0.0;
for (; (i_52009 < 4.0); (i_52009 = (i_52009 + 1.0))) {
{
(void)(co_await Each{({ const Value t113618 = a2_52008; ({ const Value t113619[] = {({ Value t113622 = get(S37_52007, NM(0), SITE(76346)); add(t113622, ({ const Value t113620 = S37_52007; ({ const Value t113621[] = {Value((-1.2)), Value(1.2)}; invoke(t113620, NM(97), SITE(76347), t113621, uint32_t(2)); }); })); }), get(S37_52007, NM(88), SITE(76348)), made(SHAPE(175), {Value(0.6)})}; invoke(t113618, NM(900), SITE(76349), t113619, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t113623 = a2_52008; ({ const Value t113624[] = {TX(779), ({ const Value t113625 = S37_52007; ({ const Value t113626[] = {Value(1.0), Value(2.4)}; invoke(t113625, NM(97), SITE(76350), t113626, uint32_t(2)); }); })}; invoke(t113623, NM(904), SITE(76351), t113624, uint32_t(2)); }); })});
}
} }
if (truthy(({ const Value t113627 = S37_52007; ({ const Value t113628[] = {Value(0.4)}; invoke(t113627, NM(584), SITE(76352), t113628, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t113629 = a2_52008; ({ const Value t113630[] = {TX(1207), Value(3.0)}; invoke(t113629, NM(904), SITE(76353), t113630, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t113631 = a2_52008; ({ const Value t113632[] = {(truthy(({ const Value t113633 = S37_52007; ({ const Value t113634[] = {Value(0.6)}; invoke(t113633, NM(584), SITE(76354), t113634, uint32_t(1)); }); })) ? TX(807) : TX(783)), Value(2.0)}; invoke(t113631, NM(904), SITE(76355), t113632, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t113635 = a2_52008; invoke(t113635, NM(906), SITE(76356), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8050(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8050(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33497
Value w8053(const Call& c) { (void)c;     Value a2_52017 = c[0]; 
return Value(({ const double t113690 = 1.0; set(a2_52017, NM(96), Value(t113690), SITE(76387)); t113690; }));
}
// r 34536
Value w8091(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(854), SITE(76832)), NM(1251), SITE(76833));
}
// function 34921
Value w8146(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value a2_52332 = c.fn->held_()[0];  Value g_52335 = c[0]; 
return ({ const Value t114820 = ({ const bool t114816 = less(get(g_52335, NM(104), SITE(77370)), Value(0.0), 0); t114816 ? Value(t114816) : get(g_52335, NM(910), SITE(77371)); }); !truthy(t114820) ? t114820 : ({ const Value t114817[] = {g_52335, ({ Value t114818 = get(a2_52332, NM(0), SITE(77372)); add(t114818, get(get(self, NM(911), SITE(77373)), NM(64), SITE(77374))); }), get(a2_52332, NM(88), SITE(77375)), Value(((num(({ const Value t114819[] = {g_52335}; call(G.width_874, undefined, t114819, uint32_t(1)); })) / 2.0) + 0.2)), Value(0.3)}; call(G.near3_1040, undefined, t114817, uint32_t(5)); }); });
}
// outside 34974
Value w8156(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return lengthOf(({ const Value t114887 = ({ const Value t114886 = self; invoke(t114886, NM(240), SITE(77449), nullptr, uint32_t(0)); }); ({ const Value t114888[] = {Value(function(w8157, "", 1, {}, 2))}; invoke(t114887, NM(4), SITE(77450), t114888, uint32_t(1)); }); }), SITE(77451));
}
// Y 35319
double f8235(Value v_52609, Value y_52601, Value m3_52602) { 
return (num(y_52601) - (num(v_52609) * num(m3_52602)));
}
Value w8235(const Call& c) { (void)c; const Value y_52601 = c.fn->held_()[0]; const Value m3_52602 = c.fn->held_()[1]; return Value(f8235(c[0], y_52601, m3_52602)); }
// box 35515
Value w8267(const Call& c) { Globals& G = *now_; (void)c;     Value K_52842 = c[0]; Value a2_52843 = c[1]; Value x_52844 = c[2]; Value y_52845 = c[3]; Value m3_52846 = c[4]; Value t_52847 = c[5]; Value line8_52848 = c[6]; 
return ({ const Value t115785 = ({ const Value t115784[] = {K_52842, a2_52843, x_52844, y_52845, m3_52846, line8_52848}; call(G.pen2_1046, undefined, t115784, uint32_t(6)); }); ({ const Value t115786[] = {Value((-0.22)), Value(0.0), Value(0.44), Value(0.32), ({ const Value t115787[] = {TX(418)}; call(t_52847, undefined, t115787, uint32_t(1)); })}; invoke(t115785, NM(212), SITE(78131), t115786, uint32_t(5)); }); });
}
// function 41907
Value w8449(const Call& c) { (void)c;   const Value d_53824 = c.fn->held_()[0];  Value m3_53833 = c[0]; 
return Value(({ double t117926 = ({ Value t117923 = element(m3_53833, 1.0); (num(t117923) * std::cos(num(get(d_53824, NM(748), SITE(79589))))); }); (t117926 - ({ double t117925 = ({ Value t117924 = element(m3_53833, 2.0); (num(t117924) - num(element(element(get(d_53824, NM(557), SITE(79590)), 0.0), 1.0))); }); (t117925 * std::sin(num(get(d_53824, NM(748), SITE(79591))))); })); }));
}
// function 41942
Value w8463(const Call& c) { (void)c;     Value a2_53865 = c[0]; Value b2_53866 = c[1]; 
return add(a2_53865, element(b2_53866, 1.0));
}
// FIRES 43246
Value w8487(const Call& c) { Globals& G = *now_; (void)c;      
return G.FIRES_1353;
}
// compressor 43263
Value w8504(const Call& c) { Globals& G = *now_; (void)c;      
return G.compressor_1365;
}
// function 43740
Value w8634(const Call& c) { (void)c;   const Value area5_54290 = c.fn->held_()[0]; const Value k_54288 = c.fn->held_()[1];  Value p_54310 = c[0]; 
return ({ const Value t118889[] = {p_54310, ({ const Value t118890 = get(k_54288, NM(263), SITE(80006)); ({ const Value t118891[] = {Value(function(w8635, "", 2, {}, 2))}; invoke(t118890, NM(41), SITE(80007), t118891, uint32_t(1)); }); }), made(SHAPE(190), {Value(2.0)})}; call(area5_54290, undefined, t118889, uint32_t(3)); });
}
// function 43807
Value w8650(const Call& c) { (void)c;   const Value P14_54356 = c.fn->held_()[0]; const Value g_54358 = c.fn->held_()[1];  Value x_54360 = c[0]; Value y_54361 = c[1]; 
(void)(x_54360 = Value((num(x_54360) * num(P14_54356))));
(void)(y_54361 = Value((num(y_54361) * num(P14_54356))));
double i_54362 = std::floor(num(x_54360)); double j_54363 = std::floor(num(y_54361));
double m3_54364 = 9.0;
{ double b_54365 = (-1.0);
for (; (b_54365 < 2.0); (b_54365 = (b_54365 + 1.0))) {
{ double a2_54366 = (-1.0);
for (; (a2_54366 < 2.0); (a2_54366 = (a2_54366 + 1.0))) {
{
double o_54367 = (({ double t118957 = (Jmod(num(add(Value((j_54363 + b_54365)), P14_54356)), num(P14_54356)) * num(P14_54356)); (t118957 + Jmod(num(add(Value((i_54362 + a2_54366)), P14_54356)), num(P14_54356))); }) * 2.0); double dx_54368 = ({ Value t118959 = ({ double t118958 = (i_54362 + a2_54366); add(Value(t118958), element(g_54358, o_54367)); }); (num(t118959) - num(x_54360)); }); double dy_54369 = ({ Value t118961 = ({ double t118960 = (j_54363 + b_54365); add(Value(t118960), element(g_54358, (o_54367 + 1.0))); }); (num(t118961) - num(y_54361)); }); double d_54370 = ((dx_54368 * dx_54368) + (dy_54369 * dy_54369));
if ((d_54370 < m3_54364)) {
(void)(m3_54364 = d_54370);
}
}
} }
} }
return Value(m3_54364);
}
// calm 44105
Value w8667(const Call& c) { Globals& G = *now_; (void)c;     Value a2_54506 = c[0]; Value y_54507 = c[1]; 
return ({ const Value t119164[] = {y_54507, Value(0.52), Value(0.74)}; call(G.ease_28, undefined, t119164, uint32_t(3)); });
}
// blend_ 45016
Value w8726(const Call& c) { (void)c;   const Value world_54987 = c.fn->held_()[0]; const Value s2_54988 = c.fn->held_()[1];  Value k_54996 = c[0]; 
return ({ const Value t119832 = world_54987; ({ const Value t119833[] = {s2_54988, Value(function(w8727, "", 1, {k_54996}, 2))}; invoke(t119832, NM(274), SITE(80203), t119833, uint32_t(2)); }); });
}
// ducks 46998
Value w8850(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_55647 = c[0]; Value q2_55648 = c[1]; 
if (less(({ const Value t122265[] = {get(get(self, NM(30), SITE(82384)), NM(86), SITE(82385)), Value(1350.0), Value(Jround(num(get(q2_55648, NM(64), SITE(82386)))))}; call(G.hash_29, undefined, t122265, uint32_t(3)); }), Value(0.4), 1)) {
return undefined;
}
const Value t122266 = K_55647; needObject(t122266); Value c2_55649 = get(t122266, NM(110), SITE(82387)); Value time_55650 = get(t122266, NM(105), SITE(82388)); double z_55651 = 33.4; double m3_55652 = ({ Value t122267 = get(K_55647, NM(166), SITE(82389)); (num(t122267) / num(add(Value(z_55651), get(K_55647, NM(257), SITE(82390))))); }); double W8_55653 = ({ Value t122268 = get(q2_55648, NM(484), SITE(82391)); (num(t122268) - num(get(q2_55648, NM(80), SITE(82392)))); }); double A3_55654 = ({ Value t122271 = ({ const Value t122269[] = {Value(W8_55653), Value(14.0), Value(24.0)}; call(G.ease_28, undefined, t122269, uint32_t(3)); }); (num(t122271) * num(({ const Value t122270[] = {get(get(get(get(self, NM(30), SITE(82393)), NM(389), SITE(82394)), NM(342), SITE(82395)), NM(220), SITE(82396)), Value(3.0), Value(8.0)}; call(G.ease_28, undefined, t122270, uint32_t(3)); }))); });
if ((A3_55654 < 0.02)) {
return undefined;
}
Value was_55655 = get(c2_55649, NM(163), SITE(82397));
(void)({ const double t122272 = (num(was_55655) * A3_55654); set(c2_55649, NM(163), Value(t122272), SITE(82398)); t122272; });
double T4_55656 = (W8_55653 / 0.55); double u_55657 = Jmod(num(({ double t122274 = (num(time_55650) / T4_55656); add(Value(t122274), ({ const Value t122273[] = {Value(double(i32(num(get(q2_55648, NM(64), SITE(82399)))) | i32(0.0))), Value(5.0)}; call(G.hash_29, undefined, t122273, uint32_t(2)); })); })), 2.0); double dir_55658 = ((u_55657 < 1.0) ? 1.0 : (-1.0)); Value X_55659 = add(add(get(q2_55648, NM(80), SITE(82400)), Value(5.0)), Value(((W8_55653 - 10.0) * ((u_55657 < 1.0) ? u_55657 : (2.0 - u_55657)))));
(void)({ const Value t122275 = get(K_55647, NM(205), SITE(82401)); set(c2_55649, NM(140), t122275, SITE(82402)); t122275; });
(void)({ const Value t122277 = ({ const Value t122276 = TX(72); set(c2_55649, NM(139), t122276, SITE(82403)); t122276; }); set(c2_55649, NM(138), t122277, SITE(82404)); t122277; });
{ double i_55660 = 0.0;
for (; (i_55660 < 6.0); (i_55660 = (i_55660 + 1.0))) {
{
double k_55661 = (truthy(i_55660) ? 0.5 : 1.0); Value x_55662 = ({ const Value t122279 = K_55647; ({ const Value t122280[] = {Value((num(X_55659) - (dir_55658 * (truthy(i_55660) ? (0.7 + (i_55660 * 0.62)) : 0.0)))), Value(z_55651)}; invoke(t122279, NM(268), SITE(82405), t122280, uint32_t(2)); }); }); Value y_55663 = ({ Value t122284 = ({ const Value t122281 = K_55647; ({ const Value t122282[] = {get(q2_55648, NM(38), SITE(82406)), Value(z_55651)}; invoke(t122281, NM(269), SITE(82407), t122282, uint32_t(2)); }); }); add(t122284, Value((0.5 * std::sin(({ double t122283 = (num(time_55650) * 2.4); (t122283 + i_55660); }))))); });
if ((less(x_55662, Value((num(get(get(K_55647, NM(212), SITE(82408)), NM(0), SITE(82409))) - 10.0)), 0) || less(x_55662, add(get(K_55647, NM(272), SITE(82410)), Value(10.0)), 1))) {
continue;
}
(void)({ const Value t122285 = c2_55649; invoke(t122285, NM(54), SITE(82411), nullptr, uint32_t(0)); });
(void)({ const Value t122286 = c2_55649; ({ const Value t122287[] = {x_55662, y_55663}; invoke(t122286, NM(165), SITE(82412), t122287, uint32_t(2)); }); });
(void)({ const Value t122288 = c2_55649; ({ const Value t122289[] = {Value((((dir_55658 * m3_55652) * k_55661) * 1.35)), Value((((-m3_55652) * k_55661) * 1.35))}; invoke(t122288, NM(137), SITE(82413), t122289, uint32_t(2)); }); });
(void)({ const double t122290 = ((0.7 / m3_55652) / k_55661); set(c2_55649, NM(144), Value(t122290), SITE(82414)); t122290; });
(void)({ const Value t122293 = ({ const Value t122291 = self; ({ const Value t122292[] = {K_55647, Value(z_55651), (truthy(i_55660) ? listed({Value(206.0), Value(178.0), Value(84.0)}) : listed({Value(122.0), Value(92.0), Value(62.0)}))}; invoke(t122291, NM(237), SITE(82415), t122292, uint32_t(3)); }); }); set(c2_55649, NM(49), t122293, SITE(82416)); t122293; });
(void)({ const Value t122294 = c2_55649; invoke(t122294, NM(141), SITE(82417), nullptr, uint32_t(0)); });
(void)({ const Value t122295 = c2_55649; ({ const Value t122296[] = {Value((-0.32)), Value(0.16)}; invoke(t122295, NM(148), SITE(82418), t122296, uint32_t(2)); }); });
(void)({ const Value t122297 = c2_55649; ({ const Value t122298[] = {Value((-0.2)), Value((-0.02)), Value(0.06), Value(0.0)}; invoke(t122297, NM(329), SITE(82419), t122298, uint32_t(4)); }); });
(void)({ const Value t122299 = c2_55649; ({ const Value t122300[] = {Value(0.24), Value(0.02), Value(0.22), Value(0.16)}; invoke(t122299, NM(329), SITE(82420), t122300, uint32_t(4)); }); });
(void)({ const Value t122301 = c2_55649; ({ const Value t122302[] = {Value(0.2), Value(0.3)}; invoke(t122301, NM(147), SITE(82421), t122302, uint32_t(2)); }); });
(void)({ const Value t122303 = c2_55649; ({ const Value t122304[] = {Value(0.3), Value(0.42), Value(0.18), Value(0.46)}; invoke(t122303, NM(329), SITE(82422), t122304, uint32_t(4)); }); });
(void)({ const Value t122305 = c2_55649; ({ const Value t122306[] = {Value(0.06), Value(0.46), Value(0.08), Value(0.32)}; invoke(t122305, NM(329), SITE(82423), t122306, uint32_t(4)); }); });
(void)({ const Value t122307 = c2_55649; ({ const Value t122308[] = {Value(0.06), Value(0.2)}; invoke(t122307, NM(147), SITE(82424), t122308, uint32_t(2)); }); });
(void)({ const Value t122309 = c2_55649; ({ const Value t122310[] = {Value((-0.1)), Value(0.22), Value((-0.32)), Value(0.16)}; invoke(t122309, NM(329), SITE(82425), t122310, uint32_t(4)); }); });
(void)({ const Value t122311 = c2_55649; invoke(t122311, NM(146), SITE(82426), nullptr, uint32_t(0)); });
(void)({ const Value t122312 = c2_55649; invoke(t122312, NM(143), SITE(82427), nullptr, uint32_t(0)); });
(void)({ const Value t122313 = c2_55649; invoke(t122313, NM(145), SITE(82428), nullptr, uint32_t(0)); });
(void)({ const Value t122316 = ({ const Value t122314 = self; ({ const Value t122315[] = {K_55647, Value(z_55651), listed({Value(214.0), Value(150.0), Value(50.0)})}; invoke(t122314, NM(237), SITE(82429), t122315, uint32_t(3)); }); }); set(c2_55649, NM(49), t122316, SITE(82430)); t122316; });
(void)({ const Value t122317 = c2_55649; invoke(t122317, NM(141), SITE(82431), nullptr, uint32_t(0)); });
(void)({ const Value t122318 = c2_55649; ({ const Value t122319[] = {Value(0.23), Value(0.42)}; invoke(t122318, NM(148), SITE(82432), t122319, uint32_t(2)); }); });
(void)({ const Value t122320 = c2_55649; ({ const Value t122321[] = {Value(0.37), Value(0.38)}; invoke(t122320, NM(147), SITE(82433), t122321, uint32_t(2)); }); });
(void)({ const Value t122322 = c2_55649; ({ const Value t122323[] = {Value(0.23), Value(0.36)}; invoke(t122322, NM(147), SITE(82434), t122323, uint32_t(2)); }); });
(void)({ const Value t122324 = c2_55649; invoke(t122324, NM(143), SITE(82435), nullptr, uint32_t(0)); });
(void)({ const Value t122325 = c2_55649; invoke(t122325, NM(61), SITE(82436), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t122326 = was_55655; set(c2_55649, NM(163), t122326, SITE(82437)); t122326; });
return undefined;
}
// shade 48206
Value w8949(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_56705 = c[0]; Value l_56706 = c[1]; Value t124108 = c[2]; if (t124108.undef()) t124108 = Value(0.45); Value al_56707 = t124108; Value t124109 = c[3]; if (t124109.undef()) t124109 = Value(0.035); Value b_56708 = t124109; 
(void)({ Value t124110 = get(self, NM(0), SITE(83916)); double t124111 = Jmax(num(b_56708), (2.0 / num(get(self, NM(117), SITE(83917))))); f1710(t124110, a2_56705, Value(0.0), l_56706, Value(t124111), listed({Value(5.0), Value(7.0), Value(9.0)}), al_56707); });
return undefined;
}
// drainer 48852
Value w9026(const Call& c) { (void)c;     Value p_56978 = c[0]; Value t_56979 = c[1]; 
(void)({ const Value t124982 = p_56978; ({ const Value t124983[] = {Value(0.0), Value(0.34), Value(0.4)}; invoke(t124982, NM(289), SITE(84401), t124983, uint32_t(3)); }); });
for (Walk t124984(listed({Value((-1.0)), Value(1.0)})); t124984.next();) { Value d_56980 = t124984.now();
(void)({ const Value t124985 = p_56978; ({ const Value t124986[] = {Value((num(d_56980) * 0.24)), Value(0.04), Value(0.04), TX(204)}; invoke(t124985, NM(94), SITE(84402), t124986, uint32_t(4)); }); });
}
(void)({ const Value t124987 = p_56978; ({ const Value t124988[] = {Value((-0.26)), Value(0.06), Value(0.52), Value(0.42), ({ const Value t124989 = p_56978; ({ const Value t124990[] = {Value((-0.26)), Value(0.0), Value(0.26), Value(0.0), listed({Value(0.0), TX(6856)}), listed({Value(0.4), TX(6734)}), listed({Value(1.0), TX(6857)})}; invoke(t124989, NM(201), SITE(84403), t124990, uint32_t(7)); }); }), Value(1.0), Value(0.05)}; invoke(t124987, NM(108), SITE(84404), t124988, uint32_t(7)); }); });
(void)({ const Value t124991 = p_56978; ({ const Value t124992[] = {Value((-0.03)), Value(0.48), Value(0.06), Value(0.5), TX(4163)}; invoke(t124991, NM(108), SITE(84405), t124992, uint32_t(5)); }); });
(void)({ const Value t124993 = p_56978; ({ const Value t124994[] = {listed({listed({Value((-0.2)), Value(1.12)}), listed({Value(0.2), Value(1.12)}), listed({Value(0.04), Value(0.95)}), listed({Value((-0.04)), Value(0.95)})}), TX(1619)}; invoke(t124993, NM(584), SITE(84406), t124994, uint32_t(2)); }); });
return undefined;
}
// function 56891
Value w9309(const Call& c) { (void)c;   const double a2_58524 = num(c.fn->held_()[0]); const double W8_58525 = num(c.fn->held_()[1]); Box* e_58523 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_58526 = c[0]; 
return listed({listed({Value((a2_58524 + ((W8_58525 * num(add(q2_58526, Value(0.5)))) / 4.0))), Value(((num(e_58523->v) * 13.0) - 3.0))}), listed({Value((a2_58524 + ((W8_58525 * num(add(q2_58526, Value(0.5)))) / 4.0))), Value(((num(e_58523->v) * 13.0) + 9.0))})});
}
// mat5 56938
Value f9315(Value q2_58550, Value a2_58551, Value css11_58545, Value mixc14_58546, Value K_58543, Value z_58544, Value L3_58547, double dark4_58548) { if (missing(a2_58551)) a2_58551 = Value(1.0); 
return ({ const Value t128527[] = {({ const Value t128528[] = {({ const Value t128529 = K_58543; ({ const Value t128530[] = {z_58544, ({ const Value t128531 = L3_58547; ({ const Value t128532[] = {q2_58550}; invoke(t128531, NM(237), SITE(86589), t128532, uint32_t(1)); }); })}; invoke(t128529, NM(256), SITE(86590), t128530, uint32_t(2)); }); }), get(L3_58547, NM(63), SITE(86591)), Value(dark4_58548)}; call(mixc14_58546, undefined, t128528, uint32_t(3)); }), a2_58551}; call(css11_58545, undefined, t128527, uint32_t(2)); });
}
Value w9315(const Call& c) { (void)c; const Value css11_58545 = c.fn->held_()[0]; const Value mixc14_58546 = c.fn->held_()[1]; const Value K_58543 = c.fn->held_()[2]; const Value z_58544 = c.fn->held_()[3]; const Value L3_58547 = c.fn->held_()[4]; const double dark4_58548 = num(c.fn->held_()[5]); return Value(f9315(c[0], c[1], css11_58545, mixc14_58546, K_58543, z_58544, L3_58547, dark4_58548)); }
// X 57195
Value f9353(double u_58709, Value i_58699, double d_58701) { 
return add(get(i_58699, NM(64), SITE(86899)), Value((d_58701 * (((30.0 * std::sin((u_58709 * 13.0))) * (1.0 - (0.3 * u_58709))) + (26.0 * u_58709)))));
}
// ready5 58815
Value w9525(const Call& c) { Globals& G = *now_; (void)c;     Value q2_59422 = c[0]; 
for (Walk t130443(G.KEYS2_1720); t130443.next();) { Value k_59423 = t130443.now();
if (equal(Value(kindOf(element(q2_59422, k_59423))), TX(88))) {
(void)({ const Value t130445 = ({ const Value t130444[] = {element(q2_59422, k_59423)}; call(G.P23_1718, undefined, t130444, uint32_t(1)); }); put(q2_59422, k_59423, t130445); t130445; });
}
}
return q2_59422;
}
// broad 62428
Value w9809(const Call& c) { (void)c;     Value h4_60732 = c[0]; Value t133600 = c[1]; if (t133600.undef()) t133600 = Value(0.2); Value beam2_60733 = t133600; 
return Value(((less(h4_60732, Value(0.0), 0) ? (-1.0) : 1.0) * Jmax(num(beam2_60733), std::fabs(num(h4_60732)))));
}
// floorOf 62436
Value w9812(const Call& c) { (void)c;     Value K_60746 = c[0]; Value X_60747 = c[1]; Value z_60748 = c[2]; 
double h4_60749 = (-1000000000.0);
{ double e_60750 = (-3.0);
for (; (e_60750 <= 3.0); (e_60750 = (e_60750 + 1.0))) {
(void)(h4_60749 = ({ double t133606 = h4_60749; Jmax(t133606, num(({ const Value t133604 = get(K_60746, NM(63), SITE(89725)); ({ const Value t133605[] = {add(X_60747, Value((e_60750 * 60.0))), z_60748}; invoke(t133604, NM(6), SITE(89726), t133605, uint32_t(2)); }); }))); }));
} }
return Value(h4_60749);
}
// stampmill 62694
Value w9847(const Call& c) { Globals& G = *now_; (void)c;     Value K_60961 = c[0]; Value i_60962 = c[1]; Value T4_60963 = c[2]; 
Value P14_60964 = ({ const Value t134083[] = {K_60961, T4_60963, made(SHAPE(177), {Value((less(({ const Value t134084 = T4_60963; ({ const Value t134085[] = {Value(1.0)}; invoke(t134084, NM(108), SITE(89990), t134085, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1880, undefined, t134083, uint32_t(3)); });
(void)({ const Value t134086 = P14_60964; ({ const Value t134087[] = {listed({listed({Value((-60.0)), Value((-6.0))}), listed({Value((-34.0)), Value(0.0)}), listed({Value((-22.0)), Value(4.0)}), listed({Value((-10.0)), Value(11.0)}), listed({Value(0.0), Value(17.0)}), listed({Value(10.0), Value(22.0)}), listed({Value(20.0), Value(24.4)}), listed({Value(29.0), Value(24.0)}), listed({Value(40.0), Value(20.0)}), listed({Value(52.0), Value(12.5)}), listed({Value(66.0), Value(7.0)}), listed({Value(88.0), Value(1.0)}), listed({Value(104.0), Value((-6.0))})}), ({ const Value t134088 = K_60961; ({ const Value t134089[] = {listed({Value(170.0), Value(132.0), Value(100.0)}), Value(0.7)}; invoke(t134088, NM(253), SITE(89991), t134089, uint32_t(2)); }); })}; invoke(t134086, NM(211), SITE(89992), t134087, uint32_t(2)); }); });
(void)({ const Value t134090[] = {K_60961, P14_60964, listed({listed({Value((-60.0)), Value((-6.0))}), listed({Value(20.0), Value(24.4)}), listed({Value(29.0), Value(24.0)}), listed({Value(40.0), Value(20.0)}), listed({Value(52.0), Value(12.5)}), listed({Value(66.0), Value(7.0)}), listed({Value(88.0), Value(1.0)}), listed({Value(104.0), Value((-6.0))})}), listed({listed({Value(24.0), Value(26.0)}), listed({Value(60.0), Value(26.0)}), listed({Value(110.0), Value((-8.0))}), listed({Value(44.0), Value((-8.0))}), listed({Value(40.0), Value(6.0)})}), Value(0.12)}; call(G.shade3_1893, undefined, t134090, uint32_t(5)); });
{ double e_60965 = 0.0;
for (; (e_60965 < 4.0); (e_60965 = (e_60965 + 1.0))) {
{
double a2_60966 = ((-20.0) + (e_60965 * 9.0)); double b_60967 = (1.0 + (e_60965 * 5.0));
(void)({ const Value t134092 = P14_60964; ({ const Value t134093[] = {Value(a2_60966), Value((b_60967 - 2.0)), Value(10.0), Value(8.0), ({ Value t134094 = listed({listed({Value(142.0), Value(104.0), Value(78.0)}), listed({Value(128.0), Value(92.0), Value(70.0)}), listed({Value(150.0), Value(112.0), Value(84.0)}), listed({Value(134.0), Value(100.0), Value(76.0)})}); element(t134094, e_60965); })}; invoke(t134092, NM(212), SITE(89993), t134093, uint32_t(5)); }); });
(void)({ const Value t134095 = P14_60964; ({ const Value t134096[] = {listed({listed({Value((a2_60966 - 0.8)), Value((b_60967 + 5.0))}), listed({Value((a2_60966 - 0.8)), Value((b_60967 + 5.4))}), listed({Value((a2_60966 + 10.6)), Value((b_60967 + 8.8))}), listed({Value((a2_60966 + 10.6)), Value((b_60967 + 8.2))})}), listed({Value(156.0), Value(100.0), Value(76.0)})}; invoke(t134095, NM(211), SITE(89994), t134096, uint32_t(2)); }); });
if (less(get(P14_60964, NM(200), SITE(89995)), Value(1.6), 1)) {
(void)({ const Value t134097 = P14_60964; ({ const Value t134098[] = {({ const Value t134099 = global(NM(136), SITE(89996)); ({ const Value t134100[] = {made(SHAPE(10), {Value(7.0)}), Value(function(w9848, "", 2, {Value(a2_60966), Value(b_60967)}, 2))}; invoke(t134099, NM(80), SITE(89997), t134100, uint32_t(2)); }); }), ({ const Value t134101 = K_60961; ({ const Value t134102[] = {G.BLACK2_277, Value(0.2)}; invoke(t134101, NM(198), SITE(89998), t134102, uint32_t(2)); }); }), Value(0.6)}; invoke(t134097, NM(213), SITE(89999), t134098, uint32_t(3)); }); });
}
(void)({ const Value t134103 = P14_60964; ({ const Value t134104[] = {Value((a2_60966 + 2.0)), Value((b_60967 + 1.0)), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.7), Value(2.0), ({ Value t134105 = get(i_60962, NM(86), SITE(90000)); add(t134105, Value(e_60965)); }), made(SHAPE(1238), {Value(1.0), Value(0.0), listed({Value(50.0), Value(46.0), Value(44.0)})})}; invoke(t134103, NM(222), SITE(90001), t134104, uint32_t(10)); }); });
}
} }
(void)({ const Value t134106 = P14_60964; ({ const Value t134107[] = {listed({listed({Value((-46.0)), Value((-4.0))}), listed({Value((-36.0)), Value(5.0)}), listed({Value((-28.0)), Value(6.0)}), listed({Value((-19.0)), Value((-4.0))})}), listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t134106, NM(211), SITE(90002), t134107, uint32_t(2)); }); });
(void)({ const Value t134108 = P14_60964; ({ const Value t134109[] = {listed({listed({listed({Value(16.0), Value(23.4)}), listed({Value(22.0), Value(36.0)}), listed({Value(28.0), Value(24.0)})}), listed({listed({Value(22.0), Value(36.0)}), listed({Value(22.0), Value(24.0)})}), listed({listed({Value(18.9), Value(29.4)}), listed({Value(25.2), Value(29.4)})})}), listed({Value(128.0), Value(98.0), Value(74.0)}), Value(1.4)}; invoke(t134108, NM(213), SITE(90003), t134109, uint32_t(3)); }); });
(void)({ const Value t134110 = P14_60964; ({ const Value t134111[] = {Value(22.0), Value(35.4), Value(1.2), null}; invoke(t134110, NM(215), SITE(90004), t134111, uint32_t(4)); }); });
(void)({ const Value t134112 = P14_60964; ({ const Value t134113[] = {Value(30.0), Value(0.0), Value(5.0), Value(2.6), G.RUST2_1884}; invoke(t134112, NM(212), SITE(90005), t134113, uint32_t(5)); }); });
return undefined;
}
// slotgate 62782
Value w9856(const Call& c) { Globals& G = *now_; (void)c;     Value K_61022 = c[0]; Value i_61023 = c[1]; Value T4_61024 = c[2]; 
Value P14_61025 = ({ const Value t134251[] = {K_61022, T4_61024, made(SHAPE(177), {Value((less(({ const Value t134252 = T4_61024; ({ const Value t134253[] = {Value(1.0)}; invoke(t134252, NM(108), SITE(90087), t134253, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1880, undefined, t134251, uint32_t(3)); }); Value s2_61026 = get(i_61023, NM(86), SITE(90088)); Value top2_61027 = listed({listed({Value((-46.0)), Value((-3.0))})});
{ double e_61028 = 0.0;
for (; (e_61028 <= 26.0); (e_61028 = (e_61028 + 1.0))) {
{
double u_61029 = (e_61028 / 26.0);
(void)({ const Value t134255 = top2_61027; ({ const Value t134256[] = {listed({Value(((-62.0) + (124.0 * u_61029))), Value(({ double t134263 = ({ double t134261 = ({ double t134259 = ({ double t134257 = (11.0 + (3.0 * std::sin(num(add(Value((u_61029 * 7.0)), s2_61026))))); (t134257 + (2.4 * std::sin(((u_61029 * 17.0) + (num(s2_61026) * 2.0))))); }); (t134259 * num(({ const Value t134258[] = {Value(u_61029), Value(0.0), Value(0.16)}; call(G.ease_28, undefined, t134258, uint32_t(3)); }))); }); (t134261 * (1.0 - num(({ const Value t134260[] = {Value(u_61029), Value(0.8), Value(1.0)}; call(G.ease_28, undefined, t134260, uint32_t(3)); })))); }); (t134263 + (1.1 * num(({ const Value t134262[] = {s2_61026, Value(e_61028)}; call(G.hash_29, undefined, t134262, uint32_t(2)); })))); }))})}; invoke(t134255, NM(5), SITE(90089), t134256, uint32_t(1)); }); });
}
} }
(void)({ const Value t134264 = top2_61027; ({ const Value t134265[] = {listed({Value(68.0), Value((-3.0))})}; invoke(t134264, NM(5), SITE(90090), t134265, uint32_t(1)); }); });
(void)({ const Value t134266[] = {K_61022, P14_61025, top2_61027, listed({Value(198.0), Value(108.0), Value(74.0)}), Value(8.0), Value(0.26)}; call(G.beds_1892, undefined, t134266, uint32_t(6)); });
(void)({ const Value t134267 = get(K_61022, NM(110), SITE(90091)); invoke(t134267, NM(54), SITE(90092), nullptr, uint32_t(0)); });
(void)({ const Value t134268 = P14_61025; ({ const Value t134269[] = {({ const Value t134270 = top2_61027; ({ const Value t134271[] = {Value(function(w9857, "", 1, {}, 2))}; invoke(t134270, NM(41), SITE(90093), t134271, uint32_t(1)); }); })}; invoke(t134268, NM(210), SITE(90094), t134269, uint32_t(1)); }); });
(void)({ const Value t134272 = get(K_61022, NM(110), SITE(90095)); invoke(t134272, NM(262), SITE(90096), nullptr, uint32_t(0)); });
(void)({ const Value t134273 = P14_61025; ({ const Value t134274[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-2.4)), Value(4.0)}), listed({Value((-0.6)), Value(7.0)}), listed({Value((-1.4)), Value(11.0)}), listed({Value(0.6), Value(11.6)}), listed({Value(1.5), Value(7.6)}), listed({Value(0.7), Value(4.4)}), listed({Value(1.9), Value(0.0)})}), listed({Value(74.0), Value(38.0), Value(40.0)}), Value(false)}; invoke(t134273, NM(211), SITE(90097), t134274, uint32_t(3)); }); });
(void)({ const Value t134275 = P14_61025; ({ const Value t134276[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value((-1.1)), Value(4.0)}), listed({Value(0.4), Value(7.0)}), listed({Value((-0.3)), Value(9.8)}), listed({Value(0.1), Value(9.8)}), listed({Value(1.0), Value(7.0)}), listed({Value((-0.1)), Value(4.0)}), listed({Value(0.6), Value(0.0)})}), ({ const Value t134277 = K_61022; ({ const Value t134278[] = {({ const Value t134279 = get(K_61022, NM(154), SITE(90098)); ({ const Value t134280[] = {listed({Value(244.0), Value(160.0), Value(96.0)})}; invoke(t134279, NM(237), SITE(90099), t134280, uint32_t(1)); }); }), Value((0.3 + (0.4 * num(get(get(K_61022, NM(154), SITE(90100)), NM(231), SITE(90101))))))}; invoke(t134277, NM(198), SITE(90102), t134278, uint32_t(2)); }); }), Value(false)}; invoke(t134275, NM(211), SITE(90103), t134276, uint32_t(3)); }); });
(void)({ const Value t134281 = get(K_61022, NM(110), SITE(90104)); invoke(t134281, NM(61), SITE(90105), nullptr, uint32_t(0)); });
(void)({ const Value t134282[] = {K_61022, i_61023, Value((num(get(i_61023, NM(88), SITE(90106))) - 1.0)), listed({listed({Value((-17.0)), TX(1275), TX(7232)}), listed({Value((-24.0)), TX(1275), TX(7232)}), listed({Value(16.0), TX(6298), TX(7473)})})}; call(G.cars2_1887, undefined, t134282, uint32_t(4)); });
(void)({ const Value t134283[] = {K_61022, i_61023, Value((num(get(i_61023, NM(88), SITE(90107))) - 1.0)), listed({listed({Value((-5.0)), made(SHAPE(204), {TX(615), Value(1.0)})}), listed({Value((-3.6)), made(SHAPE(1586), {Value(1.0), Value(1.0)})}), listed({Value((-2.4)), made(SHAPE(181), {Value(1.0), TX(62)})}), listed({Value(2.6), made(SHAPE(1585), {TX(950), Value((-1.0)), Value(2.0)})}), listed({Value(5.4), made(SHAPE(177), {Value((-1.0))})}), listed({Value(6.4), made(SHAPE(1587), {Value((-1.0)), Value(0.72)})})})}; call(G.people3_1886, undefined, t134283, uint32_t(4)); });
(void)({ const Value t134284 = P14_61025; ({ const Value t134285[] = {Value((-11.0)), Value(0.0), Value(0.15), Value(2.0), listed({Value(120.0), Value(100.0), Value(80.0)})}; invoke(t134284, NM(212), SITE(90108), t134285, uint32_t(5)); }); });
(void)({ const Value t134286 = P14_61025; ({ const Value t134287[] = {Value((-12.4)), Value(1.4), Value(3.0), Value(1.0), listed({Value(70.0), Value(100.0), Value(104.0)})}; invoke(t134286, NM(212), SITE(90109), t134287, uint32_t(5)); }); });
(void)({ const Value t134288 = P14_61025; ({ const Value t134289[] = {TX(7474), Value((-10.9)), Value(1.65), Value(0.7)}; invoke(t134288, NM(60), SITE(90110), t134289, uint32_t(4)); }); });
return undefined;
}
// function 62843
Value w9863(const Call& c) { (void)c;     Value a2_61061 = c[0]; 
return listed({listed({a2_61061, Value(0.0)}), listed({a2_61061, Value(3.0)})});
}
// digteam 64920
Value w10080(const Call& c) { Globals& G = *now_; (void)c;     Value K_62338 = c[0]; Value q2_62339 = c[1]; Value T4_62340 = c[2]; 
Value P14_62341 = f92(K_62338, T4_62340, undefined);
(void)({ const Value t137783 = P14_62341; ({ const Value t137784[] = {listed({listed({Value((-4.0)), Value((-0.1))}), listed({Value((-3.4)), Value(0.4)}), listed({Value(3.6), Value(0.4)}), listed({Value(4.2), Value((-0.1))})}), listed({Value(170.0), Value(134.0), Value(116.0)})}; invoke(t137783, NM(211), SITE(92294), t137784, uint32_t(2)); }); });
(void)({ const Value t137785 = P14_62341; ({ const Value t137786[] = {listed({listed({listed({Value((-1.4)), Value(0.5)}), listed({Value((-0.6)), Value(0.56)}), listed({Value(0.2), Value(0.5)}), listed({Value(1.0), Value(0.56)})}), listed({listed({Value((-0.6)), Value(0.56)}), listed({Value((-0.7)), Value(0.2)})}), listed({listed({Value(0.2), Value(0.5)}), listed({Value(0.1), Value(0.2)})})}), listed({Value(234.0), Value(224.0), Value(200.0)}), Value(Jmax(1.8, (0.12 * num(get(T4_62340, NM(200), SITE(92295))))))}; invoke(t137785, NM(213), SITE(92296), t137786, uint32_t(3)); }); });
(void)({ const Value t137787 = P14_62341; ({ const Value t137788[] = {Value(1.5), Value(0.55), Value(0.4), Value(0.26), listed({Value(234.0), Value(224.0), Value(200.0)})}; invoke(t137787, NM(216), SITE(92297), t137788, uint32_t(5)); }); });
(void)({ const Value t137789[] = {P14_62341, Value(0.0), Value(2.9), Value(2.2), listed({Value(226.0), Value(214.0), Value(184.0)})}; call(G.umbrella3_1913, undefined, t137789, uint32_t(5)); });
(void)({ const Value t137790[] = {K_62338, q2_62339, Value((-2.4)), made(SHAPE(1249), {TX(616), Value(1.0), Value(2.0), TX(6364)})}; call(G.one4_1906, undefined, t137790, uint32_t(4)); });
(void)({ const Value t137791[] = {K_62338, q2_62339, Value(2.8), made(SHAPE(1249), {TX(616), Value((-1.0)), Value(2.0), TX(6364)}), Value(1.0)}; call(G.one4_1906, undefined, t137791, uint32_t(5)); });
(void)({ const Value t137792[] = {K_62338, q2_62339, Value(5.4), made(SHAPE(181), {Value((-1.0)), TX(614)}), Value(2.0)}; call(G.one4_1906, undefined, t137792, uint32_t(5)); });
return undefined;
}
// function 65178
Value w10113(const Call& c) { Globals& G = *now_; (void)c;   const Value K_62507 = c.fn->held_()[0]; const Value i_62508 = c.fn->held_()[1]; const Value z_62509 = c.fn->held_()[2];  const Value t138228 = listOf(c[0]); Value d_62511 = element(t138228, 0.0); Value o_62512 = element(t138228, 1.0); Value e_62513 = c[1]; 
if (equal(get(o_62512, NM(95), SITE(92592)), TX(857))) {
(void)({ const Value t138229[] = {K_62507, add(get(i_62508, NM(64), SITE(92593)), d_62511), z_62509, ({ const Value t138230 = get(o_62512, NM(96), SITE(92594)); truthy(t138230) ? t138230 : Value(1.0); }), add(get(i_62508, NM(86), SITE(92595)), e_62513)}; call(G.chair_1900, undefined, t138229, uint32_t(5)); });
}
(void)({ const Value t138231 = K_62507; ({ const Value t138232[] = {add(get(i_62508, NM(64), SITE(92596)), d_62511), z_62509, ({ Obj* t138233 = object(2); copyInto(t138233, ({ const Value t138234 = K_62507; ({ const Value t138235[] = {({ Value t138236 = get(i_62508, NM(86), SITE(92597)); add(t138236, Value((num(e_62513) * 7.0))); })}; invoke(t138234, NM(330), SITE(92598), t138235, uint32_t(1)); }); })); copyInto(t138233, o_62512); Value{t138233}; })}; invoke(t138231, NM(107), SITE(92599), t138232, uint32_t(3)); }); });
return undefined;
}
// h4 66620
Value f10218(double n3_63162, Value s2_63158) { Globals& G = *now_; 
return ({ const Value t139681[] = {s2_63158, Value(n3_63162)}; call(G.hash_29, undefined, t139681, uint32_t(2)); });
}
// can2 66998
Value w10274(const Call& c) { (void)c;     Value P14_63336 = c[0]; Value col_63337 = c[1]; Value up6_63338 = c[2]; 
return ({ const Value t139930 = P14_63336; ({ const Value t139931[] = {listed({listed({Value((-0.15)), up6_63338}), listed({Value((-0.15)), add(up6_63338, Value(0.36))}), listed({Value((-0.05)), add(up6_63338, Value(0.42))}), listed({Value(0.13), add(up6_63338, Value(0.42))}), listed({Value(0.16), add(up6_63338, Value(0.34))}), listed({Value(0.16), up6_63338})}), col_63337}; invoke(t139930, NM(211), SITE(93477), t139931, uint32_t(2)); }); });
}
// function 67739
Value w10394(const Call& c) { Globals& G = *now_; (void)c;   const Value K_63917 = c.fn->held_()[0]; const Value i_63918 = c.fn->held_()[1]; const Value T4_63919 = c.fn->held_()[2]; const double n3_63920 = num(c.fn->held_()[3]);   
Value F6_63936 = ({ const Value t141436[] = {K_63917, i_63918, T4_63919, Value((f10392(1.0, n3_63920, T4_63919) + 3.6))}; call(G.at5_2019, undefined, t141436, uint32_t(4)); });
(void)f2530(K_63917, F6_63936, 0.0, 0.9);
(void)({ const Value t141437 = K_63917; ({ const Value t141438[] = {add(({ Value t141439 = get(i_63918, NM(64), SITE(94426)); add(t141439, Value(f10392(1.0, n3_63920, T4_63919))); }), Value(5.0)), Value((num(get(i_63918, NM(88), SITE(94427))) - 1.0)), ({ Obj* t141440 = object(4); copyInto(t141440, ({ const Value t141441 = K_63917; ({ const Value t141442[] = {Value(Jmod(num(get(i_63918, NM(86), SITE(94428))), 83.0))}; invoke(t141441, NM(330), SITE(94429), t141442, uint32_t(1)); }); })); t141440->put(NM(95), TX(857)); t141440->put(NM(517), TX(1961)); t141440->put(NM(96), Value((-1.0))); Value{t141440}; })}; invoke(t141437, NM(107), SITE(94430), t141438, uint32_t(3)); }); });
(void)({ const Value t141443 = K_63917; ({ const Value t141444[] = {add(({ Value t141445 = get(i_63918, NM(64), SITE(94431)); add(t141445, Value(f10392(1.0, n3_63920, T4_63919))); }), Value(2.2)), Value((num(get(i_63918, NM(88), SITE(94432))) - 1.0)), ({ Obj* t141446 = object(3); copyInto(t141446, ({ const Value t141447 = K_63917; ({ const Value t141448[] = {Value(Jmod(num(get(i_63918, NM(86), SITE(94433))), 79.0))}; invoke(t141447, NM(330), SITE(94434), t141448, uint32_t(1)); }); })); t141446->put(NM(95), TX(857)); t141446->put(NM(517), TX(1961)); Value{t141446}; })}; invoke(t141443, NM(107), SITE(94435), t141444, uint32_t(3)); }); });
(void)({ const Value t141449[] = {K_63917, F6_63936, Value(0.0), Value(1.0), Value(12.0), Value(0.14)}; call(G.smoke2_1995, undefined, t141449, uint32_t(6)); });
return undefined;
}
// function 69069
Value w10514(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_64514 = c.fn->held_()[0];   
{ double e_64517 = 0.0;
for (; (e_64517 < 5.0); (e_64517 = (e_64517 + 1.0))) {
(void)({ double t143288 = ((-1.5) + (e_64517 * 0.74)); double t143289 = (0.34 + (0.16 * num(({ const Value t143284 = S37_64514; ({ const Value t143285[] = {Value((20.0 + e_64517))}; invoke(t143284, NM(108), SITE(95681), t143285, uint32_t(1)); }); })))); Value t143290 = ({ Value t143287 = listed({listed({Value(128.0), Value(158.0), Value(84.0)}), listed({Value(92.0), Value(126.0), Value(62.0)}), G.ONION_2050, listed({Value(214.0), Value(120.0), Value(50.0)}), listed({Value(170.0), Value(190.0), Value(120.0)})}); element(t143287, Jmod(double(i32(num(({ double t143286 = e_64517; add(Value(t143286), get(S37_64514, NM(92), SITE(95682))); }))) & i32(7.0)), 5.0)); }); f2597(S37_64514, t143288, 0.08, 0.68, t143289, t143290, 4.0, (e_64517 * 7.0)); });
} }
(void)({ const Value t143291 = get(S37_64514, NM(970), SITE(95683)); ({ const Value t143292[] = {add(get(S37_64514, NM(90), SITE(95684)), Value(0.2)), add(get(S37_64514, NM(88), SITE(95685)), Value(0.3)), ({ Obj* t143293 = object(6); copyInto(t143293, ({ const Value t143294 = get(S37_64514, NM(970), SITE(95686)); ({ const Value t143295[] = {Value(double(i32(num(get(S37_64514, NM(92), SITE(95687)))) & i32(1023.0)))}; invoke(t143294, NM(330), SITE(95688), t143295, uint32_t(1)); }); })); t143293->put(NM(95), TX(857)); t143293->put(NM(517), TX(919)); t143293->put(NM(96), Value(1.0)); t143293->put(NM(125), Value(2.0)); t143293->put(NM(126), TX(741)); Value{t143293}; })}; invoke(t143291, NM(107), SITE(95689), t143292, uint32_t(3)); }); });
return undefined;
}
// palm 69826
Value w10613(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t144304[] = {Value(8.0), ({ const Value t144305[] = {G.palm3_2095}; call(G.mid3_2104, undefined, t144305, uint32_t(1)); })}; call(G.set6_2087, undefined, t144304, uint32_t(2)); });
}
// temple 70635
Value w10643(const Call& c) { Globals& G = *now_; (void)c;     Value K_65096 = c[0]; Value i_65097 = c[1]; Value T4_65098 = c[2]; 
const Value t144676 = T4_65098; needObject(t144676); Value r_65099 = get(t144676, NM(108), SITE(96485)); double dir_65100 = (less(({ const Value t144677[] = {Value(1.0)}; call(r_65099, undefined, t144677, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P14_65101 = ({ const Value t144678[] = {K_65096, i_65097, T4_65098, Value(27.0), Value(dir_65100)}; call(G.street2_2127, undefined, t144678, uint32_t(5)); }); Value wall4_65102 = ({ const Value t144679 = T4_65098; ({ const Value t144680[] = {listed({Value(222.0), Value(214.0), Value(194.0)})}; invoke(t144679, NM(206), SITE(96486), t144680, uint32_t(1)); }); }); Value tile_65103 = ({ const Value t144681 = T4_65098; ({ const Value t144682[] = {({ Value t144684 = listed({listed({Value(158.0), Value(74.0), Value(48.0)}), listed({Value(58.0), Value(104.0), Value(84.0)}), listed({Value(168.0), Value(96.0), Value(50.0)})}); element(t144684, double(i32((num(({ const Value t144683[] = {Value(2.0)}; call(r_65099, undefined, t144683, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t144681, NM(206), SITE(96487), t144682, uint32_t(1)); }); }); Value gold_65104 = ({ const Value t144685 = T4_65098; ({ const Value t144686[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; invoke(t144685, NM(206), SITE(96488), t144686, uint32_t(1)); }); }); Value rim4_65105 = ({ const Value t144687 = T4_65098; ({ const Value t144688[] = {listed({Value(214.0), Value(160.0), Value(70.0)})}; invoke(t144687, NM(206), SITE(96489), t144688, uint32_t(1)); }); }); const Value t144689 = K_65096; needObject(t144689); Value c2_65106 = get(t144689, NM(110), SITE(96490)); Value L3_65107 = get(t144689, NM(154), SITE(96491));
(void)({ const double t144690 = 0.9; set(c2_65106, NM(144), Value(t144690), SITE(96492)); t144690; });
(void)({ const Value t144691 = P14_65101; ({ const Value t144692[] = {Value((-14.0)), Value(0.0), Value(40.0), Value(1.0), ({ const Value t144693 = T4_65098; ({ const Value t144694[] = {listed({Value(176.0), Value(168.0), Value(150.0)})}; invoke(t144693, NM(206), SITE(96493), t144694, uint32_t(1)); }); })}; invoke(t144691, NM(212), SITE(96494), t144692, uint32_t(5)); }); });
(void)({ const Value t144695 = P14_65101; ({ const Value t144696[] = {Value((-9.0)), Value(1.0), Value(18.0), Value(5.0), wall4_65102}; invoke(t144695, NM(212), SITE(96495), t144696, uint32_t(5)); }); });
{ double e_65109 = 0.0;
for (; (e_65109 < 7.0); (e_65109 = (e_65109 + 1.0))) {
(void)({ const Value t144698 = P14_65101; ({ const Value t144699[] = {Value(((-8.6) + (e_65109 * 2.7))), Value(1.0), Value(0.55), Value(5.0), ({ const Value t144700 = T4_65098; ({ const Value t144701[] = {listed({Value(176.0), Value(66.0), Value(50.0)})}; invoke(t144700, NM(206), SITE(96496), t144701, uint32_t(1)); }); }), Value(false)}; invoke(t144698, NM(212), SITE(96497), t144699, uint32_t(6)); }); });
} }
(void)({ const Value t144702 = P14_65101; ({ const Value t144703[] = {Value((-1.1)), Value(1.0), Value(2.2), Value(3.6), ({ const Value t144704[] = {K_65096, Value(0.1), G.KEROSENE_2116}; call(G.pane3_2078, undefined, t144704, uint32_t(3)); })}; invoke(t144702, NM(212), SITE(96498), t144703, uint32_t(5)); }); });
for (Walk t144705(listed({listed({Value(12.0), Value(5.2), Value(3.6)}), listed({Value(9.6), Value(7.4), Value(3.4)}), listed({Value(7.0), Value(9.4), Value(3.2)})})); t144705.next();) { const Value t144706 = listOf(t144705.now()); Value w_65110 = element(t144706, 0.0); Value y_65111 = element(t144706, 1.0); Value h4_65112 = element(t144706, 2.0);
{
(void)({ const Value t144707 = P14_65101; ({ const Value t144708[] = {listed({listed({Value((-num(w_65110))), y_65111}), listed({Value(((-num(w_65110)) * 0.82)), add(y_65111, Value(0.5)), Value(((-num(w_65110)) * 0.62)), add(y_65111, h4_65112)}), listed({Value((num(w_65110) * 0.62)), add(y_65111, h4_65112)}), listed({Value((num(w_65110) * 0.82)), add(y_65111, Value(0.5)), w_65110, y_65111})}), tile_65103}; invoke(t144707, NM(461), SITE(96499), t144708, uint32_t(2)); }); });
(void)({ const Value t144709 = P14_65101; ({ const Value t144710[] = {listed({listed({listed({Value((-num(w_65110))), y_65111}), listed({w_65110, y_65111})})}), rim4_65105, Value(Jmax(1.0, (0.3 * num(get(T4_65098, NM(200), SITE(96500))))))}; invoke(t144709, NM(213), SITE(96501), t144710, uint32_t(3)); }); });
for (Walk t144711(listed({Value((-1.0)), Value(1.0)})); t144711.next();) { Value d_65113 = t144711.now();
(void)({ const Value t144712 = P14_65101; ({ const Value t144713[] = {listed({listed({Value(((num(d_65113) * num(w_65110)) * 0.62)), add(y_65111, h4_65112)}), listed({Value((num(d_65113) * (num(w_65110) * 0.7))), add(add(y_65111, h4_65112), Value(0.2)), Value((num(d_65113) * (num(w_65110) * 0.74))), add(add(y_65111, h4_65112), Value(1.5))})}), null, rim4_65105}; invoke(t144712, NM(461), SITE(96502), t144713, uint32_t(3)); }); });
}
}
}
double S37_65108 = 18.5;
(void)({ const Value t144714 = P14_65101; ({ const Value t144715[] = {Value((S37_65108 - 6.0)), Value(1.0), Value(12.0), Value(1.4), ({ const Value t144716 = T4_65098; ({ const Value t144717[] = {listed({Value(214.0), Value(206.0), Value(186.0)})}; invoke(t144716, NM(206), SITE(96503), t144717, uint32_t(1)); }); })}; invoke(t144714, NM(212), SITE(96504), t144715, uint32_t(5)); }); });
(void)({ const Value t144718 = P14_65101; ({ const Value t144719[] = {listed({listed({Value((S37_65108 - 5.0)), Value(2.4)}), listed({Value((S37_65108 - 4.9)), Value(4.4), Value((S37_65108 - 4.0)), Value(5.0)}), listed({Value((S37_65108 - 3.4)), Value(8.6), Value((S37_65108 - 1.4)), Value(9.6)}), listed({Value((S37_65108 - 0.8)), Value(13.0), Value(S37_65108), Value(19.0)}), listed({Value((S37_65108 + 0.8)), Value(13.0), Value((S37_65108 + 1.4)), Value(9.6)}), listed({Value((S37_65108 + 3.4)), Value(8.6), Value((S37_65108 + 4.0)), Value(5.0)}), listed({Value((S37_65108 + 4.9)), Value(4.4), Value((S37_65108 + 5.0)), Value(2.4)})}), gold_65104}; invoke(t144718, NM(461), SITE(96505), t144719, uint32_t(2)); }); });
if (less(get(T4_65098, NM(200), SITE(96506)), Value(1.6), 1)) {
(void)({ const Value t144720 = P14_65101; ({ const Value t144721[] = {listed({listed({listed({Value((S37_65108 - 4.0)), Value(5.0)}), listed({Value((S37_65108 + 4.0)), Value(5.0)})}), listed({listed({Value((S37_65108 - 1.5)), Value(9.6)}), listed({Value((S37_65108 + 1.5)), Value(9.6)})}), listed({listed({Value((S37_65108 - 1.1)), Value(11.0)}), listed({Value((S37_65108 + 1.1)), Value(11.0)})}), listed({listed({Value((S37_65108 - 0.8)), Value(12.4)}), listed({Value((S37_65108 + 0.8)), Value(12.4)})})})}; invoke(t144720, NM(213), SITE(96507), t144721, uint32_t(1)); }); });
}
if (less(get(L3_65107, NM(230), SITE(96508)), Value(0.1), 1)) {
{
(void)({ const Value t144724 = ({ const Value t144722 = K_65096; ({ const Value t144723[] = {listed({Value(255.0), Value(240.0), Value(190.0)}), Value((0.5 * num(get(L3_65107, NM(230), SITE(96509)))))}; invoke(t144722, NM(198), SITE(96510), t144723, uint32_t(2)); }); }); set(c2_65106, NM(49), t144724, SITE(96511)); t144724; });
(void)({ const Value t144725 = c2_65106; ({ const Value t144726[] = {Value((num(({ const Value t144727 = P14_65101; ({ const Value t144728[] = {Value((S37_65108 + ((1.4 * num(({ const Value t144729[] = {K_65096}; call(G.sunSide2_2083, undefined, t144729, uint32_t(1)); }))) * dir_65100)))}; invoke(t144727, NM(90), SITE(96512), t144728, uint32_t(1)); }); })) - 0.8)), ({ const Value t144730 = P14_65101; ({ const Value t144731[] = {Value(8.4)}; invoke(t144730, NM(207), SITE(96513), t144731, uint32_t(1)); }); }), Value(1.6), Value((3.4 * num(get(T4_65098, NM(200), SITE(96514)))))}; invoke(t144725, NM(243), SITE(96515), t144726, uint32_t(4)); }); });
}
}
(void)({ const Value t144732[] = {K_65096, ({ const Value t144733 = P14_65101; ({ const Value t144734[] = {Value(S37_65108)}; invoke(t144733, NM(90), SITE(96516), t144734, uint32_t(1)); }); }), ({ const Value t144735 = P14_65101; ({ const Value t144736[] = {Value(6.0)}; invoke(t144735, NM(207), SITE(96517), t144736, uint32_t(1)); }); }), Value((15.0 * num(get(T4_65098, NM(200), SITE(96518))))), listed({Value(255.0), Value(206.0), Value(116.0)}), Value((0.34 * num(get(L3_65107, NM(189), SITE(96519)))))}; call(G.glow2_2080, undefined, t144732, uint32_t(6)); });
if (less(get(L3_65107, NM(189), SITE(96520)), Value(0.01), 1)) {
{
(void)({ const Value t144739 = ({ const Value t144737 = K_65096; ({ const Value t144738[] = {listed({Value(255.0), Value(214.0), Value(130.0)}), Value((0.26 * num(get(L3_65107, NM(189), SITE(96521)))))}; invoke(t144737, NM(198), SITE(96522), t144738, uint32_t(2)); }); }); set(c2_65106, NM(49), t144739, SITE(96523)); t144739; });
(void)({ const Value t144740 = c2_65106; ({ const Value t144741[] = {Value(({ Value t144744 = ({ const Value t144742 = P14_65101; ({ const Value t144743[] = {Value(S37_65108)}; invoke(t144742, NM(90), SITE(96524), t144743, uint32_t(1)); }); }); (num(t144744) - (3.4 * num(get(T4_65098, NM(200), SITE(96525))))); })), ({ const Value t144745 = P14_65101; ({ const Value t144746[] = {Value(9.0)}; invoke(t144745, NM(207), SITE(96526), t144746, uint32_t(1)); }); }), Value((6.8 * num(get(T4_65098, NM(200), SITE(96527))))), Value((6.6 * num(get(T4_65098, NM(200), SITE(96528)))))}; invoke(t144740, NM(243), SITE(96529), t144741, uint32_t(4)); }); });
}
}
if (less(({ const Value t144747[] = {Value(4.0)}; call(r_65099, undefined, t144747, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t144748 = P14_65101; ({ const Value t144749[] = {listed({listed({listed({Value((-12.0)), Value(0.0)}), listed({Value((-12.0)), Value(9.0)})})}), ({ const Value t144750 = T4_65098; ({ const Value t144751[] = {listed({Value(150.0), Value(140.0), Value(120.0)})}; invoke(t144750, NM(206), SITE(96530), t144751, uint32_t(1)); }); }), Value(1.2)}; invoke(t144748, NM(213), SITE(96531), t144749, uint32_t(3)); }); });
(void)({ const Value t144752 = P14_65101; ({ const Value t144753[] = {listed({listed({Value((-12.0)), Value(9.0)}), listed({Value((-12.0)), Value(6.4)}), listed({Value(((-10.6) + (0.3 * std::sin((num(get(K_65096, NM(105), SITE(96532))) * 2.0))))), Value(6.8)}), listed({Value((-10.4)), Value(8.8)})}), ({ const Value t144754 = T4_65098; ({ const Value t144755[] = {listed({Value(226.0), Value(160.0), Value(60.0)})}; invoke(t144754, NM(206), SITE(96533), t144755, uint32_t(1)); }); })}; invoke(t144752, NM(211), SITE(96534), t144753, uint32_t(2)); }); });
}
return undefined;
}
// angler 71574
Value w10711(const Call& c) { Globals& G = *now_; (void)c;     Value K_65784 = c[0]; Value q2_65785 = c[1]; Value T4_65786 = c[2]; 
double n3_65787 = (1.0 + double(i32((num(({ const Value t146870 = T4_65786; ({ const Value t146871[] = {Value(1.0)}; invoke(t146870, NM(108), SITE(97933), t146871, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); Value z_65788 = (less(get(q2_65785, NM(88), SITE(97939)), Value(60.0), 0) ? get(q2_65785, NM(88), SITE(97934)) : (less(({ const Value t146872 = get(K_65784, NM(63), SITE(97936)); ({ const Value t146873[] = {get(q2_65785, NM(64), SITE(97937)), Value(95.0)}; invoke(t146872, NM(6), SITE(97938), t146873, uint32_t(2)); }); }), Value(3.4), 1) ? Value(103.0) : get(q2_65785, NM(88), SITE(97935)))); bool wet6_65789 = less(({ const Value t146874 = get(K_65784, NM(63), SITE(97940)); ({ const Value t146875[] = {add(get(q2_65785, NM(64), SITE(97941)), Value(5.0)), add(z_65788, Value(30.0))}; invoke(t146874, NM(6), SITE(97942), t146875, uint32_t(2)); }); }), Value(3.0), 0); const Value t146877 = listOf(({ const Value t146876[] = {K_65784, get(q2_65785, NM(64), SITE(97943)), z_65788}; call(G.foot4_2121, undefined, t146876, uint32_t(3)); })); Value x_65790 = element(t146877, 0.0); Value y_65791 = element(t146877, 1.0); Value m3_65792 = element(t146877, 2.0); Value P14_65793 = ({ const Value t146878[] = {K_65784, x_65790, y_65791, m3_65792, get(T4_65786, NM(205), SITE(97944))}; call(G.pen5_2079, undefined, t146878, uint32_t(5)); });
if (!wet6_65789) {
return undefined;
}
{ double j_65794 = 0.0;
for (; (j_65794 < n3_65787); (j_65794 = (j_65794 + 1.0))) {
{
(void)({ const Value t146880[] = {K_65784, ({ Value t146881 = get(q2_65785, NM(64), SITE(97945)); add(t146881, Value((j_65794 * 5.0))); }), z_65788, ({ Value t146882 = get(q2_65785, NM(92), SITE(97946)); add(t146882, Value(j_65794)); }), made(SHAPE(3), {TX(857), Value(1.0)})}; call(G.farmer_2122, undefined, t146880, uint32_t(5)); });
double w_65795 = (0.08 * std::sin(({ double t146883 = (num(get(K_65784, NM(105), SITE(97947))) * 0.9); (t146883 + j_65794); })));
(void)({ const Value t146884 = P14_65793; ({ const Value t146885[] = {listed({listed({Value(((j_65794 * 5.0) + 0.4)), Value(0.9)}), listed({Value(((j_65794 * 5.0) + 2.0)), Value(2.1), Value(((j_65794 * 5.0) + 3.8)), Value((2.4 + w_65795))})}), null, get(T4_65786, NM(205), SITE(97948))}; invoke(t146884, NM(461), SITE(97949), t146885, uint32_t(3)); }); });
(void)({ const Value t146886 = P14_65793; ({ const Value t146887[] = {listed({listed({listed({Value(((j_65794 * 5.0) + 3.8)), Value((2.4 + w_65795))}), listed({Value(((j_65794 * 5.0) + 4.0)), Value(0.5)})})}), ({ const Value t146888 = K_65784; ({ const Value t146889[] = {get(K_65784, NM(204), SITE(97950)), Value(0.4)}; invoke(t146888, NM(198), SITE(97951), t146889, uint32_t(2)); }); }), Value(0.6)}; invoke(t146886, NM(213), SITE(97952), t146887, uint32_t(3)); }); });
}
} }
(void)({ const Value t146890 = P14_65793; ({ const Value t146891[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.6)), Value(0.4)}), listed({Value((-1.1)), Value(0.4)}), listed({Value((-1.2)), Value(0.0)})}), ({ const Value t146892 = T4_65786; ({ const Value t146893[] = {listed({Value(80.0), Value(126.0), Value(164.0)})}; invoke(t146892, NM(143), SITE(97953), t146893, uint32_t(1)); }); })}; invoke(t146890, NM(211), SITE(97954), t146891, uint32_t(2)); }); });
return undefined;
}
// function 73358
Value w10814(const Call& c) { (void)c;   const Value K_66497 = c.fn->held_()[0]; const Value i_66498 = c.fn->held_()[1];  Value X_66516 = c[0]; 
return ({ const Value t148995 = get(K_66497, NM(63), SITE(99263)); ({ const Value t148996[] = {X_66516, get(i_66498, NM(88), SITE(99264))}; invoke(t148995, NM(6), SITE(99265), t148996, uint32_t(2)); }); });
}
// lanternshop 73555
Value w10831(const Call& c) { Globals& G = *now_; (void)c;     Value K_66666 = c[0]; Value q2_66667 = c[1]; Value T4_66668 = c[2]; 
Value P14_66669 = ({ const Value t149423[] = {K_66666, get(T4_66668, NM(0), SITE(99510)), get(T4_66668, NM(33), SITE(99511)), get(T4_66668, NM(200), SITE(99512)), get(T4_66668, NM(205), SITE(99513))}; call(G.pen5_2079, undefined, t149423, uint32_t(5)); }); Value f3_66670 = get(T4_66668, NM(143), SITE(99514));
(void)({ const double t149424 = 0.9; set(get(K_66666, NM(110), SITE(99515)), NM(144), Value(t149424), SITE(99516)); t149424; });
(void)({ const Value t149425 = T4_66668; ({ const Value t149426[] = {get(T4_66668, NM(0), SITE(99517)), get(T4_66668, NM(33), SITE(99518)), Value(3.0)}; invoke(t149425, NM(289), SITE(99519), t149426, uint32_t(3)); }); });
(void)({ const Value t149427 = P14_66669; ({ const Value t149428[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(2.8)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(2.8)})}), listed({listed({Value((-3.2)), Value(2.8)}), listed({Value(3.2), Value(2.8)})}), listed({listed({Value((-3.0)), Value(1.9)}), listed({Value(3.0), Value(1.9)})})}), ({ const Value t149429[] = {listed({Value(140.0), Value(112.0), Value(80.0)})}; call(f3_66670, undefined, t149429, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T4_66668, NM(200), SITE(99520))))))}; invoke(t149427, NM(213), SITE(99521), t149428, uint32_t(3)); }); });
{ double e_66671 = 0.0;
for (; (e_66671 < 14.0); (e_66671 = (e_66671 + 1.0))) {
{
double a2_66672 = ((-2.6) + (Jmod(e_66671, 7.0) * 0.86)); double b_66673 = ((e_66671 < 7.0) ? 2.4 : 1.5);
(void)({ const Value t149431[] = {K_66666, P14_66669, Value(a2_66672), Value(b_66673), ({ Value t149434 = G.NEON3_2074; element(t149434, ({ Value t149433 = G.SILK_2167; element(t149433, Jmod(double(i32(num(({ double t149432 = (e_66671 * 5.0); add(Value(t149432), get(q2_66667, NM(92), SITE(99522))); }))) & i32(255.0)), 6.0)); })); }), Value((0.3 + (0.06 * num(({ const Value t149435 = T4_66668; ({ const Value t149436[] = {Value(e_66671)}; invoke(t149435, NM(108), SITE(99523), t149436, uint32_t(1)); }); })))))}; call(G.silk_2169, undefined, t149431, uint32_t(6)); });
}
} }
(void)({ const Value t149437 = K_66666; ({ const Value t149438[] = {Value((num(get(q2_66667, NM(64), SITE(99524))) - 0.9)), Value((num(get(q2_66667, NM(88), SITE(99525))) - 0.3)), ({ Obj* t149439 = object(3); copyInto(t149439, ({ const Value t149440 = K_66666; ({ const Value t149441[] = {get(q2_66667, NM(92), SITE(99526))}; invoke(t149440, NM(330), SITE(99527), t149441, uint32_t(1)); }); })); t149439->put(NM(95), TX(857)); t149439->put(NM(96), Value(1.0)); Value{t149439}; })}; invoke(t149437, NM(107), SITE(99528), t149438, uint32_t(3)); }); });
(void)({ const Value t149442 = K_66666; ({ const Value t149443[] = {add(get(q2_66667, NM(64), SITE(99529)), Value(1.2)), Value((num(get(q2_66667, NM(88), SITE(99530))) - 0.3)), ({ Obj* t149444 = object(3); copyInto(t149444, ({ const Value t149445 = K_66666; ({ const Value t149446[] = {add(get(q2_66667, NM(92), SITE(99531)), Value(1.0))}; invoke(t149445, NM(330), SITE(99532), t149446, uint32_t(1)); }); })); t149444->put(NM(95), TX(857)); t149444->put(NM(96), Value((-1.0))); Value{t149444}; })}; invoke(t149442, NM(107), SITE(99533), t149443, uint32_t(3)); }); });
(void)({ const Value t149447[] = {K_66666, P14_66669, Value(0.15), Value(0.7), ({ Value t149449 = G.NEON3_2074; element(t149449, ({ Value t149448 = G.SILK_2167; element(t149448, Jmod(double(i32(num(get(q2_66667, NM(92), SITE(99534)))) & i32(255.0)), 6.0)); })); }), Value(0.34)}; call(G.silk_2169, undefined, t149447, uint32_t(6)); });
return undefined;
}
// function 74598
Value w10901(const Call& c) { (void)c;     Value __67187 = c[0]; Value e_67188 = c[1]; 
return listed({listed({Value(((-28.0) - (num(e_67188) * 8.0))), Value(0.0)}), listed({Value(((-28.0) - (num(e_67188) * 8.0))), Value(2.6)})});
}
// function 75131
Value w10957(const Call& c) { (void)c;   const double n3_67577 = num(c.fn->held_()[0]); const Value K_67571 = c.fn->held_()[1]; const Value q2_67572 = c.fn->held_()[2]; const double dir_67574 = num(c.fn->held_()[3]); const Value u_67575 = c.fn->held_()[4]; const Value S37_67578 = c.fn->held_()[5];   
{ double j_67579 = 0.0;
for (; (j_67579 < n3_67577); (j_67579 = (j_67579 + 1.0))) {
(void)({ const Value t152026 = K_67571; ({ const Value t152027[] = {({ Value t152028 = get(q2_67572, NM(64), SITE(101061)); add(t152028, Value((dir_67574 * (num(u_67575) - (j_67579 * 1.5))))); }), ({ Value t152029 = get(q2_67572, NM(88), SITE(101062)); add(t152029, Value((double(i32(j_67579) & i32(1.0)) * 0.8))); }), ({ Obj* t152030 = object(7); copyInto(t152030, ({ const Value t152031 = K_67571; ({ const Value t152032[] = {({ Value t152033 = get(q2_67572, NM(92), SITE(101063)); add(t152033, Value(j_67579)); })}; invoke(t152031, NM(330), SITE(101064), t152032, uint32_t(1)); }); })); t152030->put(NM(112), element(S37_67578, Jmod(double(i32(num(({ Value t152034 = get(q2_67572, NM(92), SITE(101065)); add(t152034, Value(j_67579)); }))) & i32(255.0)), 5.0))); t152030->put(NM(113), TX(970)); t152030->put(NM(96), Value(dir_67574)); t152030->put(NM(93), Value(({ double t152035 = (num(u_67575) * 2.4); (t152035 + (j_67579 * 0.6)); }))); t152030->put(NM(311), Value(true)); t152030->put(NM(117), Value(0.98)); Value{t152030}; })}; invoke(t152026, NM(107), SITE(101066), t152027, uint32_t(3)); }); });
} }
return undefined;
}
// function 75532
Value w11009(const Call& c) { (void)c;     Value q2_67856 = c[0]; 
return Value(!equal(element(q2_67856, 0.0), TX(7849)));
}
// cabrio 79684
Value w11302(const Call& c) { Globals& G = *now_; (void)c;     Value K_69264 = c[0]; Value q2_69265 = c[1]; Value T4_69266 = c[2]; 
Value old3_69267 = ({ const Value t156400 = T4_69266; ({ const Value t156401[] = {Value(1.0)}; invoke(t156400, NM(108), SITE(103618), t156401, uint32_t(1)); }); });
(void)({ const Value t156402[] = {K_69264, made(SHAPE(430), {(less(old3_69267, Value(0.4), 0) ? TX(198) : Value((less(old3_69267, Value(0.7), 0) ? 0.0 : 1.0))), get(q2_69265, NM(64), SITE(103619)), Value(1.0), Value(0.0), Value(5.0), ({ Value t156403 = G.COATS4_2321; element(t156403, double(i32(num(get(q2_69265, NM(92), SITE(103620)))) & i32(7.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(q2_69265, NM(88), SITE(103621))) - 0.6)), (less(get(q2_69265, NM(88), SITE(103624)), Value(52.0), 0) ? get(get(K_69264, NM(101), SITE(103622)), NM(344), SITE(103623)) : Value(function(w11303, "", 1, {K_69264, q2_69265}, 2)))}; call(G.park_2320, undefined, t156402, uint32_t(4)); });
if (less(({ const Value t156404 = T4_69266; ({ const Value t156405[] = {Value(2.0)}; invoke(t156404, NM(108), SITE(103625), t156405, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t156406 = K_69264; ({ const Value t156407[] = {Value((num(get(q2_69265, NM(64), SITE(103626))) - 3.0)), get(q2_69265, NM(88), SITE(103627)), ({ Obj* t156408 = object(3); copyInto(t156408, ({ const Value t156409 = K_69264; ({ const Value t156410[] = {get(q2_69265, NM(92), SITE(103628))}; invoke(t156409, NM(330), SITE(103629), t156410, uint32_t(1)); }); })); t156408->put(NM(10), TX(615)); t156408->put(NM(96), Value(1.0)); Value{t156408}; })}; invoke(t156406, NM(107), SITE(103630), t156407, uint32_t(3)); }); });
}
return undefined;
}
// sugarmill 81856
Value w11468(const Call& c) { Globals& G = *now_; (void)c;     Value K_70326 = c[0]; Value i_70327 = c[1]; Value T4_70328 = c[2]; 
Value P14_70329 = ({ const Value t159547[] = {K_70326, T4_70328}; call(G.P04_2380, undefined, t159547, uint32_t(2)); }); const Value t159548 = T4_70328; needObject(t159548); Value mat5_70330 = get(t159548, NM(206), SITE(105457)); Value r_70331 = get(t159548, NM(108), SITE(105458)); Value m3_70332 = get(t159548, NM(200), SITE(105459)); Value w_70333 = ({ const Value t159549[] = {listed({Value(198.0), Value(202.0), Value(198.0)})}; call(mat5_70330, undefined, t159549, uint32_t(1)); }); Value dk_70334 = ({ const Value t159550[] = {listed({Value(150.0), Value(158.0), Value(158.0)})}; call(mat5_70330, undefined, t159550, uint32_t(1)); }); Value on13_70335 = ({ const Value t159551[] = {K_70326}; call(G.season2_2384, undefined, t159551, uint32_t(1)); });
(void)({ const Value t159552 = P14_70329; ({ const Value t159553[] = {Value((-70.0)), Value(0.0), Value(66.0), Value(17.0), w_70333}; invoke(t159552, NM(212), SITE(105460), t159553, uint32_t(5)); }); });
(void)({ const Value t159554 = P14_70329; ({ const Value t159555[] = {listed({listed({Value((-71.0)), Value(16.8)}), listed({Value((-60.0)), Value(23.0)}), listed({Value((-14.0)), Value(23.0)}), listed({Value((-3.0)), Value(16.8)})}), dk_70334}; invoke(t159554, NM(211), SITE(105461), t159555, uint32_t(2)); }); });
(void)({ const Value t159556 = P14_70329; ({ const Value t159557[] = {Value((-4.0)), Value(0.0), Value(28.0), Value(29.0), w_70333}; invoke(t159556, NM(212), SITE(105462), t159557, uint32_t(5)); }); });
(void)({ const Value t159558 = P14_70329; ({ const Value t159559[] = {Value((-4.0)), Value(28.0), Value(28.0), Value(1.6), dk_70334}; invoke(t159558, NM(212), SITE(105463), t159559, uint32_t(5)); }); });
(void)({ const Value t159560 = P14_70329; ({ const Value t159561[] = {Value(24.0), Value(0.0), Value(48.0), Value(13.0), ({ const Value t159562[] = {listed({Value(186.0), Value(176.0), Value(156.0)})}; call(mat5_70330, undefined, t159562, uint32_t(1)); })}; invoke(t159560, NM(212), SITE(105464), t159561, uint32_t(5)); }); });
(void)({ const Value t159563 = P14_70329; ({ const Value t159564[] = {listed({listed({Value(23.0), Value(12.8)}), listed({Value(48.0), Value(19.0)}), listed({Value(73.0), Value(12.8)})}), dk_70334}; invoke(t159563, NM(211), SITE(105465), t159564, uint32_t(2)); }); });
{ double e_70336 = 0.0;
for (; (e_70336 < 14.0); (e_70336 = (e_70336 + 1.0))) {
(void)({ const Value t159566 = P14_70329; ({ const Value t159567[] = {Value(((-66.0) + (e_70336 * 4.4))), Value(10.0), Value(2.6), Value(2.0), ({ const Value t159568[] = {K_70326, ({ const Value t159569[] = {Value(e_70336)}; call(r_70331, undefined, t159569, uint32_t(1)); })}; call(G.pane3_2078, undefined, t159568, uint32_t(2)); }), Value(less(m3_70332, Value(1.0), 1))}; invoke(t159566, NM(212), SITE(105466), t159567, uint32_t(6)); }); });
} }
(void)({ const Value t159570[] = {K_70326, P14_70329, Value((-3.0)), Value(3.0), Value(26.0), Value(24.0), Value(5.0), Value(6.0), listed({Value(80.0), Value(92.0), Value(98.0)}), Value(double(i32(num(get(i_70327, NM(86), SITE(105467)))) & i32(1023.0))), Value(0.5), Value(0.4)}; call(G.grid_2389, undefined, t159570, uint32_t(12)); });
for (Walk t159571(listed({listed({Value((-52.0)), Value(46.0)}), listed({Value((-40.0)), Value(52.0)}), listed({Value((-28.0)), Value(46.0)})})); t159571.next();) { const Value t159572 = listOf(t159571.now()); Value x_70337 = element(t159572, 0.0); Value H6_70338 = element(t159572, 1.0);
{
(void)({ const Value t159573 = P14_70329; ({ const Value t159574[] = {listed({listed({Value((num(x_70337) - 1.8)), Value(16.0)}), listed({Value((num(x_70337) - 1.4)), H6_70338}), listed({add(x_70337, Value(1.4)), H6_70338}), listed({add(x_70337, Value(1.8)), Value(16.0)})}), ({ const Value t159575[] = {listed({Value(176.0), Value(172.0), Value(164.0)})}; call(mat5_70330, undefined, t159575, uint32_t(1)); })}; invoke(t159573, NM(211), SITE(105468), t159574, uint32_t(2)); }); });
(void)({ const Value t159576 = P14_70329; ({ const Value t159577[] = {Value((num(x_70337) - 1.6)), Value((num(H6_70338) - 4.0)), Value(3.2), Value(2.0), ({ const Value t159578[] = {listed({Value(186.0), Value(72.0), Value(60.0)})}; call(mat5_70330, undefined, t159578, uint32_t(1)); }), Value(false)}; invoke(t159576, NM(212), SITE(105469), t159577, uint32_t(6)); }); });
if (less(on13_70335, Value(0.1), 1)) {
{ double e_70339 = 0.0;
for (; (e_70339 < 6.0); (e_70339 = (e_70339 + 1.0))) {
{
Value u_70340 = ({ Value t159580 = get(K_70326, NM(105), SITE(105470)); double t159581 = e_70339; f47(t159580, 0.05, t159581, Value(6.0), Value((num(x_70337) * 0.01))); });
(void)({ Value t159592 = get(K_70326, NM(110), SITE(105471)); Value t159593 = ({ Value t159584 = ({ const Value t159582 = P14_70329; ({ const Value t159583[] = {x_70337}; invoke(t159582, NM(90), SITE(105472), t159583, uint32_t(1)); }); }); add(t159584, Value((((num(u_70340) * 34.0) + 2.0) * num(m3_70332)))); }); Value t159594 = ({ const Value t159585 = P14_70329; ({ const Value t159586[] = {({ Value t159587 = add(H6_70338, Value(3.0)); add(t159587, Value((num(u_70340) * 20.0))); })}; invoke(t159585, NM(207), SITE(105473), t159586, uint32_t(1)); }); }); double t159595 = ((2.4 + (8.0 * num(u_70340))) * num(m3_70332)); Value t159596 = ({ const Value t159588 = K_70326; ({ const Value t159589[] = {get(get(K_70326, NM(154), SITE(105474)), NM(246), SITE(105475)), G.WHITE16_2372, Value((0.5 * num(get(get(K_70326, NM(154), SITE(105476)), NM(231), SITE(105477)))))}; invoke(t159588, NM(199), SITE(105478), t159589, uint32_t(3)); }); }); double t159597 = ({ double t159591 = ({ double t159590 = (0.46 * num(on13_70335)); (t159590 * (1.0 - num(u_70340))); }); (t159591 * Jmin(1.0, (num(u_70340) * 8.0))); }); f55(t159592, t159593, t159594, t159595, t159596, Value(t159597), Value(e_70339)); });
}
} }
}
}
}
(void)({ const Value t159598 = P14_70329; ({ const Value t159599[] = {listed({listed({listed({Value(24.0), Value(27.0)}), listed({Value(62.0), Value(14.0)})}), listed({listed({Value(24.0), Value(24.0)}), listed({Value(62.0), Value(11.0)})})}), dk_70334, Value(Jmax(1.4, (1.4 * num(m3_70332))))}; invoke(t159598, NM(213), SITE(105479), t159599, uint32_t(3)); }); });
(void)({ const Value t159600 = P14_70329; ({ const Value t159601[] = {Value(48.0), Value(5.0), Value(20.0), Value(3.0), ({ const Value t159602[] = {listed({Value(105.0), Value(130.0), Value(94.0)})}; call(mat5_70330, undefined, t159602, uint32_t(1)); })}; invoke(t159600, NM(212), SITE(105480), t159601, uint32_t(5)); }); });
(void)({ const Value t159603 = P14_70329; ({ const Value t159604[] = {TX(8086), Value(58.0), Value(5.7), Value(1.7), ({ const Value t159605 = K_70326; ({ const Value t159606[] = {G.WHITE16_2372, Value(0.95)}; invoke(t159605, NM(198), SITE(105481), t159606, uint32_t(2)); }); })}; invoke(t159603, NM(60), SITE(105482), t159604, uint32_t(5)); }); });
if (less(on13_70335, Value(0.3), 1)) {
{ double e_70341 = 0.0;
for (; (e_70341 < 3.0); (e_70341 = (e_70341 + 1.0))) {
{
double x_70342 = (84.0 + (e_70341 * 17.0));
(void)({ const Value t159608 = P14_70329; ({ const Value t159609[] = {Value((x_70342 - 6.0)), Value(1.2), Value(12.0), Value(3.0), ({ const Value t159610[] = {listed({Value(120.0), Value(128.0), Value(126.0)})}; call(mat5_70330, undefined, t159610, uint32_t(1)); })}; invoke(t159608, NM(212), SITE(105483), t159609, uint32_t(5)); }); });
(void)({ const Value t159611 = P14_70329; ({ const Value t159612[] = {listed({listed({Value((x_70342 - 6.0)), Value(4.2)}), listed({Value((x_70342 - 3.0)), Value(5.2)}), listed({Value((x_70342 + 3.0)), Value(5.4)}), listed({Value((x_70342 + 6.0)), Value(4.2)})}), ({ const Value t159613[] = {listed({Value(145.0), Value(145.0), Value(96.0)})}; call(mat5_70330, undefined, t159613, uint32_t(1)); })}; invoke(t159611, NM(211), SITE(105484), t159612, uint32_t(2)); }); });
(void)({ const Value t159614 = P14_70329; ({ const Value t159615[] = {Value((x_70342 - 9.6)), Value(0.8), Value(2.8), Value(2.6), ({ const Value t159616[] = {({ Value t159617 = G.SHADE_2312; element(t159617, e_70341); })}; call(mat5_70330, undefined, t159616, uint32_t(1)); })}; invoke(t159614, NM(212), SITE(105485), t159615, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t159618[] = {K_70326, P14_70329, ({ const Value t159619 = global(NM(136), SITE(105486)); ({ const Value t159620[] = {made(SHAPE(10), {Value(10.0)}), Value(function(w11469, "", 2, {}, 2))}; invoke(t159619, NM(80), SITE(105487), t159620, uint32_t(2)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_2129, undefined, t159618, uint32_t(6)); });
if (less(get(get(K_70326, NM(154), SITE(105488)), NM(189), SITE(105489)), Value(0.01), 1)) {
(void)({ const Value t159621[] = {K_70326, ({ const Value t159622 = P14_70329; ({ const Value t159623[] = {Value(8.0)}; invoke(t159622, NM(90), SITE(105490), t159623, uint32_t(1)); }); }), ({ const Value t159624 = P14_70329; ({ const Value t159625[] = {Value(16.0)}; invoke(t159624, NM(207), SITE(105491), t159625, uint32_t(1)); }); }), Value((40.0 * num(m3_70332))), listed({Value(255.0), Value(206.0), Value(140.0)}), Value((0.3 * num(get(get(K_70326, NM(154), SITE(105492)), NM(189), SITE(105493)))))}; call(G.glow2_2080, undefined, t159621, uint32_t(6)); });
}
return undefined;
}
// shade 82715
Value w11558(const Call& c) { (void)c;      
return undefined;
}
// function 83128
Value w11597(const Call& c) { Globals& G = *now_; (void)c;     Value e_71006 = c[0]; 
return ({ const Value t161499 = ({ const Value t161498[] = {e_71006}; call(G.day15_2455, undefined, t161498, uint32_t(1)); }); !truthy(t161499) ? t161499 : Value(less(get(get(e_71006, NM(102), SITE(106526)), NM(84), SITE(106527)), Value(14.0), 1)); });
}
// css2 84246
Value w11683(const Call& c) { (void)c;     Value q2_71223 = c[0]; Value t161793 = c[1]; if (t161793.undef()) t161793 = Value(1.0); Value a2_71224 = t161793; 
return glue({TX(75), Value(double(i32(num(element(q2_71223, 0.0))) | i32(0.0))), TX(25), Value(double(i32(num(element(q2_71223, 1.0))) | i32(0.0))), TX(25), Value(double(i32(num(element(q2_71223, 2.0))) | i32(0.0))), TX(25), (less(a2_71224, Value(0.004), 0) ? Value(0.0) : ({ const Value t161794 = Value(num(a2_71224)); ({ const Value t161795[] = {Value(3.0)}; invoke(t161794, NM(157), SITE(106793), t161795, uint32_t(1)); }); })), TX(76)});
}
// function 85060
Value w11777(const Call& c) { (void)c;     Value p_71750 = c[0]; Value i_71751 = c[1]; 
return (equal(i_71751, Value(4.0)) ? listed({Value(3.3), Value(0.3), Value(3.6), Value(3.0)}) : p_71750);
}
// wall4 85602
Value f11842(double q2_72007, Value h4_72005) { 
return Value(function(w11843, "", 1, {Value(q2_72007), h4_72005}, 2));
}
// pipe 87737
Value w11923(const Call& c) { (void)c;     Value B12_72200 = c[0]; Value y_72201 = c[1]; Value q2_72202 = c[2]; Value w_72203 = c[3]; 
(void)({ const Value t163804 = B12_72200; ({ const Value t163805[] = {listed({listed({Value((-6.0)), y_72201}), listed({Value(6.0), y_72201})}), q2_72202, w_72203}; invoke(t163804, NM(204), SITE(107921), t163805, uint32_t(3)); }); });
(void)({ const Value t163806 = B12_72200; ({ const Value t163807[] = {listed({listed({Value((-6.0)), add(y_72201, Value((num(w_72203) * 0.24)))}), listed({Value(6.0), add(y_72201, Value((num(w_72203) * 0.24)))})}), listed({Value(232.0), Value(236.0), Value(236.0)}), Value((num(w_72203) * 0.16)), Value(0.7)}; invoke(t163806, NM(204), SITE(107922), t163807, uint32_t(4)); }); });
{ double x_72204 = (-5.0);
for (; (x_72204 < 6.0); (void)(x_72204 = (x_72204 + 3.4))) {
(void)({ const Value t163809 = B12_72200; ({ const Value t163810[] = {Value(x_72204), Value((num(y_72201) - (num(w_72203) * 0.7))), Value(0.16), Value((num(w_72203) * 1.4)), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.0)}; invoke(t163809, NM(212), SITE(107923), t163810, uint32_t(6)); }); });
} }
return undefined;
}
// pieces 89558
Value w12039(const Call& c) { (void)c;     Value K_72859 = c[0]; 
return ({ Arr* t165653 = array(2); spread(t165653, f3196(K_72859)); spread(t165653, f3140(K_72859)); Value{t165653}; });
}
// g 90055
Value f12077(Value X__73119, Value K_73099, Value q2_73100) { 
return ({ const Value t166351 = K_73099; ({ const Value t166352[] = {(less(get(q2_73100, NM(88), SITE(109363)), Value(52.0), 0) ? ({ const Value t166353 = get(K_73099, NM(101), SITE(109358)); ({ const Value t166354[] = {X__73119}; invoke(t166353, NM(344), SITE(109359), t166354, uint32_t(1)); }); }) : ({ const Value t166355 = get(K_73099, NM(63), SITE(109360)); ({ const Value t166356[] = {X__73119, get(q2_73100, NM(88), SITE(109361))}; invoke(t166355, NM(6), SITE(109362), t166356, uint32_t(2)); }); })), get(q2_73100, NM(88), SITE(109364))}; invoke(t166351, NM(269), SITE(109365), t166352, uint32_t(2)); }); });
}
// function 90900
Value w12175(const Call& c) { Globals& G = *now_; (void)c;   const Value rise_73602 = c.fn->held_()[0]; const Value wide4_73600 = c.fn->held_()[1]; const Value low9_73601 = c.fn->held_()[2];  Value s2_73603 = c[0]; 
Value m3_73604 = Value(array());

(void)f12176(0.0, 0.0, (0.06 * (num(({ const Value t167284[] = {s2_73603, Value(1.0)}; call(G.hash_29, undefined, t167284, uint32_t(2)); })) - 0.5)), low9_73601, 0.026, 4.0, m3_73604, rise_73602, wide4_73600, s2_73603);
Value g_73606 = ({ const Value t167285[] = {m3_73604}; call(G.many3_2089, undefined, t167285, uint32_t(1)); });
(void)({ const double t167286 = 0.0; set(g_73606, NM(1403), Value(t167286), SITE(109862)); t167286; });
return g_73606;
}
// mod2 91482
Value w12205(const Call& c) { (void)c;     Value a2_73770 = c[0]; Value n3_73771 = c[1]; 
return Value(Jmod(num(add(Value(Jmod(num(a2_73770), num(n3_73771))), n3_73771)), num(n3_73771)));
}
// cover2 91570
Value w12219(const Call& c) { Globals& G = *now_; (void)c;     Value K_73837 = c[0]; Value kind3_73838 = c[1]; Value x_73839 = c[2]; Value y_73840 = c[3]; Value w_73841 = c[4]; Value h4_73842 = c[5]; Value cw_73843 = c[6]; Value ch2_73844 = c[7]; Value al_73845 = c[8]; Value t167689 = c[9]; if (t167689.undef()) t167689 = Value(0.0); Value seed2_73846 = t167689; 
if (((less(al_73845, Value((0.02 + (0.1 * num(({ const Value t167690[] = {K_73837}; call(G.eve3_2802, undefined, t167690, uint32_t(1)); }))))), 0) || less(w_73841, Value(1.0), 0)) || less(h4_73842, Value(1.0), 0))) {
return undefined;
}
const Value t167691 = K_73837; needObject(t167691); Value c2_73847 = get(t167691, NM(110), SITE(110047)); double want_73848 = (num(cw_73843) * 2.4); double px3_73849 = ((want_73848 > 22.0) ? 28.0 : ((want_73848 > 10.0) ? 14.0 : ((want_73848 > 5.0) ? 7.0 : 4.0))); Value t_73850 = ({ const Value t167692[] = {K_73837, kind3_73838, Value(px3_73849)}; call(G.tex_2867, undefined, t167692, uint32_t(3)); });
if (!truthy(t_73850)) {
return undefined;
}
double sx_73851 = (num(cw_73843) / px3_73849); double sy_73852 = (num(ch2_73844) / px3_73849); double ox_73853 = (num(({ const Value t167693[] = {Value((num(seed2_73846) * 5.0)), Value(16.0)}; call(G.mod2_2856, undefined, t167693, uint32_t(2)); })) * px3_73849); double oy_73854 = (num(({ const Value t167694[] = {Value((num(seed2_73846) * 11.0)), Value(32.0)}; call(G.mod2_2856, undefined, t167694, uint32_t(2)); })) * px3_73849);
(void)({ const Value t167695 = c2_73847; invoke(t167695, NM(54), SITE(110048), nullptr, uint32_t(0)); });
(void)({ const Value t167696 = c2_73847; const Value t167698 = get(t167696, NM(163), SITE(110049)); const double t167699 = (num(t167698) * num(al_73845)); set(t167696, NM(163), Value(t167699), SITE(110050)); t167699; });
(void)({ const Value t167700 = c2_73847; ({ const Value t167701[] = {x_73839, y_73840}; invoke(t167700, NM(165), SITE(110051), t167701, uint32_t(2)); }); });
(void)({ const Value t167702 = c2_73847; ({ const Value t167703[] = {Value(sx_73851), Value(sy_73852)}; invoke(t167702, NM(137), SITE(110052), t167703, uint32_t(2)); }); });
(void)({ const Value t167704 = c2_73847; ({ const Value t167705[] = {Value((-ox_73853)), Value((-oy_73854))}; invoke(t167704, NM(165), SITE(110053), t167705, uint32_t(2)); }); });
(void)({ const Value t167706 = t_73850; set(c2_73847, NM(49), t167706, SITE(110054)); t167706; });
(void)({ const Value t167707 = c2_73847; ({ const Value t167708[] = {Value(ox_73853), Value(oy_73854), Value((num(w_73841) / sx_73851)), Value((num(h4_73842) / sy_73852))}; invoke(t167707, NM(243), SITE(110055), t167708, uint32_t(4)); }); });
(void)({ const Value t167709 = c2_73847; invoke(t167709, NM(61), SITE(110056), nullptr, uint32_t(0)); });
return undefined;
}
// veil3 94775
Value w12372(const Call& c) { (void)c;     Value K_74900 = c[0]; 
(void)f3545(K_74900);
(void)f3547(K_74900);
return undefined;
}
// limitOf 94868
Value w12390(const Call& c) { (void)c;     Value K_74975 = c[0]; Value X_74976 = c[1]; 
Value w_74977 = get(K_74975, NM(101), SITE(111456)); Value t_74978 = ({ const Value t170478 = w_74977; ({ const Value t170479[] = {X_74976}; invoke(t170478, NM(66), SITE(111457), t170479, uint32_t(1)); }); }); Value R3_74979 = get(t_74978, NM(69), SITE(111458));
return ({ const Value t170483 = get(R3_74979, NM(448), SITE(111459)); truthy(t170483) ? t170483 : (truthy(get(R3_74979, NM(79), SITE(111470))) ? get(get(get(w_74977, NM(63), SITE(111460)), NM(448), SITE(111461)), NM(79), SITE(111462)) : (equal(({ Value t170481; t170481 = ({ const Value t170482 = get(R3_74979, NM(391), SITE(111469)); if (t170482.none()) goto L170480; element(t170482, 0.0); }); L170480: t170481; }), TX(167)) ? get(get(get(w_74977, NM(63), SITE(111463)), NM(448), SITE(111464)), NM(449), SITE(111465)) : get(get(get(w_74977, NM(63), SITE(111466)), NM(448), SITE(111467)), NM(451), SITE(111468)))); });
}
// function 95341
Value w12443(const Call& c) { Globals& G = *now_; (void)c;   const Value K_75318 = c.fn->held_()[0]; const Value q2_75319 = c.fn->held_()[1]; const Value T4_75320 = c.fn->held_()[2];  Value X_75321 = c[0]; Value d_75322 = c[1]; Value u_75323 = c[2]; 
(void)({ const Value t171506 = K_75318; ({ const Value t171507[] = {X_75321, get(q2_75319, NM(88), SITE(112061)), ({ Obj* t171508 = object(8); copyInto(t171508, ({ const Value t171509 = K_75318; ({ const Value t171510[] = {get(q2_75319, NM(92), SITE(112062))}; invoke(t171509, NM(330), SITE(112063), t171510, uint32_t(1)); }); })); t171508->put(NM(112), ({ Value t171511 = listed({TX(8380), TX(8381), TX(8382)}); element(t171511, double(i32(Jmod(num(get(q2_75319, NM(92), SITE(112064))), 3.0)) | i32(0.0))); })); t171508->put(NM(113), TX(1956)); t171508->put(NM(125), Value(1.0)); t171508->put(NM(126), ({ Value t171512 = listed({TX(8380), TX(8381), TX(8382)}); element(t171512, double(i32(Jmod(num(get(q2_75319, NM(92), SITE(112065))), 3.0)) | i32(0.0))); })); t171508->put(NM(95), TX(52)); t171508->put(NM(93), ({ const Value t171513[] = {u_75323}; call(G.step3_2952, undefined, t171513, uint32_t(1)); })); t171508->put(NM(96), d_75322); Value{t171508}; })}; invoke(t171506, NM(107), SITE(112066), t171507, uint32_t(3)); }); });
Value P14_75324 = ({ const Value t171514[] = {K_75318, ({ const Value t171515 = K_75318; ({ const Value t171516[] = {X_75321, get(q2_75319, NM(88), SITE(112067))}; invoke(t171515, NM(268), SITE(112068), t171516, uint32_t(2)); }); }), ({ const Value t171517 = K_75318; ({ const Value t171518[] = {({ const Value t171519 = get(K_75318, NM(101), SITE(112069)); ({ const Value t171520[] = {X_75321}; invoke(t171519, NM(344), SITE(112070), t171520, uint32_t(1)); }); }), get(q2_75319, NM(88), SITE(112071))}; invoke(t171517, NM(269), SITE(112072), t171518, uint32_t(2)); }); }), get(T4_75320, NM(200), SITE(112073)), get(T4_75320, NM(205), SITE(112074)), d_75322}; call(G.pen6_2793, undefined, t171514, uint32_t(6)); }); Value f3_75325 = ({ const Value t171521[] = {K_75318}; call(G.near6_2076, undefined, t171521, uint32_t(1)); });
(void)({ const Value t171522 = P14_75324; ({ const Value t171523[] = {listed({listed({listed({Value(0.42), Value(1.0)}), listed({Value(0.5), Value(0.16)}), listed({Value(1.3), Value(0.16)})})}), ({ const Value t171524[] = {listed({Value(150.0), Value(154.0), Value(158.0)})}; call(f3_75325, undefined, t171524, uint32_t(1)); }), Value(1.4)}; invoke(t171522, NM(213), SITE(112075), t171523, uint32_t(3)); }); });
{ double e_75326 = 0.0;
for (; (e_75326 < 3.0); (e_75326 = (e_75326 + 1.0))) {
(void)({ const Value t171526 = P14_75324; ({ const Value t171527[] = {Value(0.56), Value((0.2 + (e_75326 * 0.36))), Value((0.66 - (0.1 * double(i32(e_75326) & i32(1.0))))), Value(0.34), ({ const Value t171528[] = {({ const Value t171529[] = {listed({Value(206.0), Value(164.0), Value(110.0)}), listed({Value(186.0), Value(142.0), Value(92.0)}), ({ const Value t171530[] = {get(q2_75319, NM(92), SITE(112076)), Value(e_75326)}; call(G.hash_29, undefined, t171530, uint32_t(2)); })}; call(G.rgb4_2797, undefined, t171529, uint32_t(3)); })}; call(f3_75325, undefined, t171528, uint32_t(1)); })}; invoke(t171526, NM(212), SITE(112077), t171527, uint32_t(5)); }); });
} }
(void)({ const Value t171531 = P14_75324; ({ const Value t171532[] = {Value(0.6), Value(0.1), Value(0.09), ({ const Value t171533[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_75325, undefined, t171533, uint32_t(1)); }), Value(false)}; invoke(t171531, NM(215), SITE(112078), t171532, uint32_t(5)); }); });
(void)({ const Value t171534 = P14_75324; ({ const Value t171535[] = {Value(1.2), Value(0.1), Value(0.09), ({ const Value t171536[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_75325, undefined, t171536, uint32_t(1)); }), Value(false)}; invoke(t171534, NM(215), SITE(112079), t171535, uint32_t(5)); }); });
return undefined;
}
// yen 96058
Value f12518(Value q2_75791) { 
return Value(toStr(Value(Jround((num(q2_75791) * 100.0)))));
}
// lake3 96324
Value w12548(const Call& c) { Globals& G = *now_; (void)c;     Value X_75891 = c[0]; Value z_75892 = c[1]; Value base9_75893 = c[2]; Value k_75894 = c[3]; Value sd_75895 = c[4]; 
Value n3_75896 = ({ const Value t172994[] = {sd_75895, k_75894, X_75891, Value(((num(z_75892) * 0.42) + 230.0)), Value(((num(z_75892) * 0.15) + 70.0)), Value(((num(z_75892) * 0.05) + 22.0))}; call(G.N34_2995, undefined, t172994, uint32_t(6)); }); double S37_75897 = (84.0 + (16.0 * num(({ const Value t172995[] = {sd_75895, Value(620.0), Value((num(X_75891) / 700.0))}; call(G.noise_30, undefined, t172995, uint32_t(3)); }))));
if (less(z_75892, Value(S37_75897), 0)) {
return ({ Value t172998 = ({ const Value t172996[] = {Value((num(base9_75893) - 0.6)), Value(0.7), ({ const Value t172997[] = {z_75892, Value(66.0), Value((S37_75897 + 4.0))}; call(G.ease_28, undefined, t172997, uint32_t(3)); })}; call(G.mix_26, undefined, t172996, uint32_t(3)); }); add(t172998, Value((0.2 * num(n3_75896)))); });
}
if (less(z_75892, Value(1500.0), 0)) {
{
double cape2_75898 = (less(z_75892, Value(400.0), 1) ? (num(({ const Value t172999[] = {sd_75895, add(k_75894, Value(200.0)), Value((num(X_75891) / ((num(z_75892) * 0.5) + 420.0)))}; call(G.noise_30, undefined, t172999, uint32_t(3)); })) - 0.34) : (-1.0));
return Value(((cape2_75898 > 0.0) ? (((1.0 - std::exp(((-cape2_75898) * 5.0))) * 70.0) * (0.7 + (0.5 * num(n3_75896)))) : (-8.0)));
}
}
return Value(({ double t173002 = (14.0 + ({ double t173001 = (less(z_75892, Value(3000.0), 1) ? 150.0 : 90.0); (t173001 * num(({ const Value t173000[] = {sd_75895, add(k_75894, Value(100.0)), X_75891, Value(((num(z_75892) * 0.3) + 300.0))}; call(G.ribs2_2997, undefined, t173000, uint32_t(4)); }))); })); (t173002 + (less(z_75892, Value(7000.0), 1) ? 130.0 : 0.0)); }));
}
// tools 97346
Value w12598(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_76040 = c[0]; Value f3_76041 = c[1]; Value t173309 = c[2]; if (t173309.undef()) t173309 = Value(900.0); Value w_76042 = t173309; Value t173310 = c[3]; if (t173310.undef()) t173310 = Value(3.0); Value scale_76043 = t173310; 
(void)({ const Value t173311 = get(self, NM(70), SITE(113077)); invoke(t173311, NM(54), SITE(113078), nullptr, uint32_t(0)); });
{ Finally fin_173312([&] {
(void)({ const Value t173313 = get(self, NM(70), SITE(113079)); invoke(t173313, NM(61), SITE(113080), nullptr, uint32_t(0)); });
});
{
return ({ const Value t173314 = self; ({ const Value t173315[] = {get(self, NM(70), SITE(113081)), w_76042, Value(300.0), made(SHAPE(1873), {s2_76040, scale_76043}), f3_76041}; invoke(t173314, NM(2626), SITE(113082), t173315, uint32_t(5)); }); });
}
}
}
// bent 97484
Value w12616(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_76137 = c[0]; 
return Value(!(({ Value t173460 = element(a2_76137, 1.0); less(t173460, Value((num(element(a2_76137, 0.0)) * 1.11)), 1); }) && ({ Value t173461 = element(a2_76137, 1.0); less(t173461, Value((num(element(a2_76137, 2.0)) * 1.25)), 1); })));
}
// r 101845
double f12914(double i_77849, Value p_77845) { Globals& G = *now_; 
return (0.9 + (0.2 * num(({ const Value t177160[] = {p_77845, Value(i_77849), Value(32.0)}; call(G.hash_29, undefined, t177160, uint32_t(3)); }))));
}
// function 102197
Value w12973(const Call& c) { (void)c;     Value p_78162 = c[0]; Value q3_78163 = c[1]; 
return Value(({ Value t177676 = get(p_78162, NM(75), SITE(115699)); (num(t177676) - num(get(q3_78163, NM(75), SITE(115700)))); }));
}
// cuts 106048
Value w13333(const Call& c) { (void)c;     Value sc_79740 = c[0]; Value out9_79741 = c[1]; Value a2_79742 = c[2]; Value b_79743 = c[3]; 
Value l_79744 = listed({a2_79742});
{ double X_79745 = ((std::floor(((num(a2_79742) / 10.0) + 0.000001)) * 10.0) + 10.0);
for (; ({ double t180255 = X_79745; (t180255 < (num(b_79743) - 0.01)); }); (void)(X_79745 = (X_79745 + 10.0))) {
(void)({ const Value t180256 = l_79744; ({ const Value t180257[] = {Value(X_79745)}; invoke(t180256, NM(5), SITE(117462), t180257, uint32_t(1)); }); });
} }
(void)({ const Value t180258 = l_79744; ({ const Value t180259[] = {b_79743}; invoke(t180258, NM(5), SITE(117463), t180259, uint32_t(1)); }); });
return ({ const Value t180260 = l_79744; ({ const Value t180261[] = {Value(function(w13334, "", 1, {sc_79740, out9_79741}, 2))}; invoke(t180260, NM(41), SITE(117464), t180261, uint32_t(1)); }); });
}
// function 106449
Value w13360(const Call& c) { (void)c;     Value q2_79813 = c[0]; 
return q2_79813;
}
// function 106801
Value w13426(const Call& c) { Globals& G = *now_; (void)c;   const Value t_80131 = c.fn->held_()[0];  Value v_80134 = c[0]; 
return Value((num(v_80134) * (1.32 - (0.32 * num(({ const Value t181209[] = {t_80131, Value(0.8), Value(4.5)}; call(G.ease_28, undefined, t181209, uint32_t(3)); }))))));
}
// making 107861
static Sleeper g13619(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value q2_81240 = c[0]; 
Box* kind3_81251 = box();
Value c2_81241 = get(self, NM(110), SITE(120415)); const Value t183224 = q2_81240; needObject(t183224); Value a2_81242 = get(t183224, NM(75), SITE(120416)); Value W8_81243 = get(t183224, NM(749), SITE(120417)); Value H6_81244 = get(t183224, NM(186), SITE(120418)); Value F6_81245 = get(t183224, NM(255), SITE(120419)); Value B12_81246 = (truthy(({ const Value t183227 = get(self, NM(67), SITE(120425)); !truthy(t183227) ? t183227 : Value((std::fabs(({ Value t183226 = get(get(q2_81240, NM(103), SITE(120426)), NM(64), SITE(120427)); (num(t183226) - num(get(get(self, NM(67), SITE(120428)), NM(6), SITE(120429)))); })) < 6000.0)); })) ? get(self, NM(67), SITE(120420)) : ({ const Value t183225 = made(SHAPE(1980), {a2_81242, Value(0.0), get(get(q2_81240, NM(103), SITE(120421)), NM(64), SITE(120422)), construct(global(NM(375), SITE(120423)), nullptr, uint32_t(0))}); set(self, NM(67), t183225, SITE(120424)); t183225; }));
(void)({ const Value t183228 = B12_81246; const Value t183230 = get(t183228, NM(1172), SITE(120430)); const Value t183231 = add(t183230, ({ const Value t183232[] = {Value((num(a2_81242) - num(get(B12_81246, NM(75), SITE(120431)))))}; call(G.wrap_3417, undefined, t183232, uint32_t(1)); })); set(t183228, NM(1172), t183231, SITE(120432)); t183231; });
(void)({ const Value t183233 = a2_81242; set(B12_81246, NM(75), t183233, SITE(120433)); t183233; });
(void)({ const Value t183234 = get(get(q2_81240, NM(103), SITE(120434)), NM(64), SITE(120435)); set(B12_81246, NM(6), t183234, SITE(120436)); t183234; });
Value stay_81247 = made(SHAPE(1981), {get(B12_81246, NM(64), SITE(120437)), get(B12_81246, NM(1172), SITE(120438)), get(get(q2_81240, NM(103), SITE(120439)), NM(64), SITE(120440)), get(B12_81246, NM(586), SITE(120441)), ({ const Value t183235 = get(get(q2_81240, NM(103), SITE(120442)), NM(105), SITE(120443)); truthy(t183235) ? t183235 : Value(0.0); }), Value(array())}); double low9_81248 = (({ double t183236 = (num(H6_81244) - (G.DOWN_3415 * num(F6_81245))); (t183236 + ((num(F6_81245) / 30.0) * 4.6)); }) / num(H6_81244));
if ((!equal(get(self, NM(749), SITE(120444)), W8_81243) || !equal(get(self, NM(186), SITE(120445)), H6_81244))) {
{
(void)({ const Value t183237 = W8_81243; set(self, NM(749), t183237, SITE(120446)); t183237; });
(void)({ const Value t183238 = H6_81244; set(self, NM(186), t183238, SITE(120447)); t183238; });
(void)({ const Value t183239 = W8_81243; set(get(c2_81241, NM(1477), SITE(120448)), NM(51), t183239, SITE(120449)); t183239; });
(void)({ const Value t183240 = H6_81244; set(get(c2_81241, NM(1477), SITE(120450)), NM(344), t183240, SITE(120451)); t183240; });
}
}
Box* r_81249 = box(undefined);
Value one8_81250 = Value(function(w13620, "one8", 1, {Value(reinterpret_cast<uint64_t>(kind3_81251), 0), stay_81247, c2_81241, W8_81243, H6_81244, q2_81240, F6_81245, a2_81242, Value(low9_81248), Value(reinterpret_cast<uint64_t>(r_81249), 0), self}, 2)); kind3_81251->v = get(({ const Value t183241[] = {get(self, NM(30), SITE(120452))}; call(G.heavenOf_1282, undefined, t183241, uint32_t(1)); }), NM(1134), SITE(120453));
Value d0_81252 = Value(0.0);
{ double i_81262 = 0.0;
for (; (i_81262 < 40.0); (i_81262 = (i_81262 + 1.0))) {
{
(void)({ const Value t183243[] = {Value(true)}; call(one8_81250, undefined, t183243, uint32_t(1)); });
if (((i_81262 > 1.0) && !truthy(get(({ const Value t183244[] = {get(self, NM(30), SITE(120454))}; call(G.heavenOf_1282, undefined, t183244, uint32_t(1)); }), NM(905), SITE(120455))))) {
break;
}
(void)({ Value t183245 = d0_81252; if (!truthy(t183245)) { t183245 = ({ const Value t183247 = get(({ const Value t183246[] = {get(self, NM(30), SITE(120456))}; call(G.heavenOf_1282, undefined, t183246, uint32_t(1)); }), NM(2754), SITE(120457)); truthy(t183247) ? t183247 : Value(1.0); }); d0_81252 = t183245; } t183245; });
(void)(co_await Rest{Value(({ double t183251 = (0.05 + (0.15 * (1.0 - ({ Value t183249 = get(({ const Value t183248[] = {get(self, NM(30), SITE(120458))}; call(G.heavenOf_1282, undefined, t183248, uint32_t(1)); }), NM(2754), SITE(120459)); (num(t183249) / num(d0_81252)); })))); (t183251 + ({ double t183250 = (0.3 * i_81262); (t183250 / (i_81262 + 12.0)); })); }))});
}
} }
if (!truthy(get(get(get(self, NM(30), SITE(120460)), NM(63), SITE(120461)), NM(829), SITE(120462)))) {
{
(void)(co_await Each{({ const Value t183253 = ({ const Value t183252[] = {get(self, NM(30), SITE(120463))}; call(G.heavenOf_1282, undefined, t183252, uint32_t(1)); }); invoke(t183253, NM(3083), SITE(120464), nullptr, uint32_t(0)); })});
(void)(co_await Rest{Value(0.5)});
}
}
(void)call(one8_81250, undefined, nullptr, uint32_t(0));
(void)(co_await Rest{Value(0.55)});
if (truthy(({ const Value t183256 = ({ const bool t183254 = !truthy(get(self, NM(1331), SITE(120465))); t183254 ? Value(t183254) : get(q2_81240, NM(1255), SITE(120466)); }); truthy(t183256) ? t183256 : Value((std::fabs(({ Value t183255 = get(get(q2_81240, NM(103), SITE(120467)), NM(64), SITE(120468)); (num(t183255) - num(get(get(self, NM(1331), SITE(120469)), NM(64), SITE(120470)))); })) > 5200.0)); }))) {
(void)({ const Value t183257 = made(SHAPE(1982), {get(get(q2_81240, NM(103), SITE(120471)), NM(64), SITE(120472)), a2_81242}); set(self, NM(1331), t183257, SITE(120473)); t183257; });
}
double off3_81253 = ((-num(({ const Value t183258[] = {Value((num(a2_81242) - num(get(get(self, NM(1331), SITE(120474)), NM(75), SITE(120475)))))}; call(G.wrap_3417, undefined, t183258, uint32_t(1)); }))) * num(F6_81245));
double top2_81254 = Jmax(0.0, std::floor(({ Value t183259 = get(r_81249->v, NM(587), SITE(120476)); (num(t183259) - (0.62 * num(F6_81245))); }))); double HH2_81255 = (num(H6_81244) - top2_81254); Value far6_81256 = ({ const Value t183261 = self; Value t183260 = get(t183261, NM(312), SITE(120477)); if (!truthy(t183260)) { t183260 = ({ const Value t183264 = ({ const Value t183262 = global(NM(31), SITE(120479)); ({ const Value t183263[] = {TX(310)}; invoke(t183262, NM(604), SITE(120480), t183263, uint32_t(1)); }); }); ({ const Value t183265[] = {TX(311), made(SHAPE(285), {Value(true)})}; invoke(t183264, NM(605), SITE(120481), t183265, uint32_t(2)); }); }); set(t183261, NM(312), t183260, SITE(120478)); } t183260; });
if ((!equal(get(get(far6_81256, NM(1477), SITE(120482)), NM(51), SITE(120483)), W8_81243) || !equal(get(get(far6_81256, NM(1477), SITE(120484)), NM(344), SITE(120485)), Value(HH2_81255)))) {
{
(void)({ const Value t183266 = W8_81243; set(get(far6_81256, NM(1477), SITE(120486)), NM(51), t183266, SITE(120487)); t183266; });
(void)({ const double t183267 = HH2_81255; set(get(far6_81256, NM(1477), SITE(120488)), NM(344), Value(t183267), SITE(120489)); t183267; });
}
} else {
{
(void)({ const Value t183268 = far6_81256; ({ const Value t183269[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t183268, NM(1021), SITE(120490), t183269, uint32_t(6)); }); });
(void)({ const Value t183270 = far6_81256; ({ const Value t183271[] = {Value(0.0), Value(0.0), W8_81243, Value(HH2_81255)}; invoke(t183270, NM(1746), SITE(120491), t183271, uint32_t(4)); }); });
}
}
(void)({ Value t183273 = made(SHAPE(1872), {Value(0.0), Value((-top2_81254)), W8_81243, H6_81244}); Value t183274 = get(self, NM(30), SITE(120492)); f1924(far6_81256, t183273, t183274, ({ Obj* t183272 = object(15); copyInto(t183272, get(q2_81240, NM(103), SITE(120493))); t183272->put(NM(105), get(self, NM(1949), SITE(120494))); t183272->put(NM(64), get(get(self, NM(1331), SITE(120495)), NM(64), SITE(120496))); t183272->put(NM(1323), null); t183272->put(NM(6), Value(0.5)); t183272->put(NM(137), Value((num(F6_81245) / 30.0))); t183272->put(NM(1324), Value(1.0)); t183272->put(NM(183), Value(0.0)); t183272->put(NM(70), Value(0.0)); t183272->put(NM(835), Value(0.0)); t183272->put(NM(296), a2_81242); t183272->put(NM(267), TX(1747)); t183272->put(NM(40), Value(true)); t183272->put(NM(720), Value(off3_81253)); t183272->put(NM(429), Value(low9_81248)); Value{t183272}; })); });
(void)(co_await Rest{Value(0.9)});
Value sheet9_81257 = Value(function(w13621, "sheet9", 2, {self}, 2));
Value all6_81258 = ({ const Value t183276 = self; Value t183275 = get(t183276, NM(1738), SITE(120497)); if (!truthy(t183275)) { t183275 = construct(global(NM(433), SITE(120499)), nullptr, uint32_t(0)); set(t183276, NM(1738), t183275, SITE(120498)); } t183275; }); Value clouds2_81259 = Value(array());
for (Walk t183277(get(stay_81247, NM(73), SITE(120500))); t183277.next();) { Value e_81268 = t183277.now();
{
Value p_81269 = get(e_81268, NM(529), SITE(120501));
if (!truthy(get(p_81269, NM(655), SITE(120502)))) {
continue;
}
if ((({ Value t183278 = get(p_81269, NM(2381), SITE(120503)); !equal(t183278, get(p_81269, NM(6), SITE(120504))); }) || !truthy(get(p_81269, NM(1303), SITE(120505))))) {
{
Value t_81270 = ({ const Value t183279 = get(self, NM(286), SITE(120506)); ({ const Value t183280[] = {get(p_81269, NM(594), SITE(120507)), get(p_81269, NM(1135), SITE(120508)), Value(false)}; invoke(t183279, NM(1303), SITE(120509), t183280, uint32_t(3)); }); });
(void)({ const Value t183281 = get(self, NM(286), SITE(120510)); ({ const Value t183282[] = {t_81270, get(p_81269, NM(655), SITE(120511)), Value(0.0), Value(0.0), Value(false)}; invoke(t183281, NM(143), SITE(120512), t183282, uint32_t(5)); }); });
if (truthy(get(p_81269, NM(1303), SITE(120513)))) {
(void)({ const Value t183283 = get(self, NM(286), SITE(120514)); ({ const Value t183284[] = {get(p_81269, NM(1303), SITE(120515))}; invoke(t183283, NM(910), SITE(120516), t183284, uint32_t(1)); }); });
}
(void)({ const Value t183285 = t_81270; set(p_81269, NM(1303), t183285, SITE(120517)); t183285; });
(void)({ const Value t183286 = get(p_81269, NM(6), SITE(120518)); set(p_81269, NM(2381), t183286, SITE(120519)); t183286; });
(void)({ const Value t183287 = all6_81258; ({ const Value t183288[] = {p_81269}; invoke(t183287, NM(437), SITE(120520), t183288, uint32_t(1)); }); });
if ((Jmod(num(lengthOf(clouds2_81259, SITE(120521))), 6.0) == 5.0)) {
(void)(co_await Rest{undefined});
}
}
}
(void)({ const Value t183289 = clouds2_81259; ({ const Value t183290[] = {made(SHAPE(1983), {get(e_81268, NM(1), SITE(120522)), get(get(p_81269, NM(1303), SITE(120523)), NM(1), SITE(120524)), get(e_81268, NM(1185), SITE(120525)), get(e_81268, NM(88), SITE(120526)), get(e_81268, NM(1179), SITE(120527)), get(e_81268, NM(30), SITE(120528)), get(e_81268, NM(167), SITE(120529)), get(e_81268, NM(242), SITE(120530)), get(e_81268, NM(584), SITE(120531)), get(e_81268, NM(151), SITE(120532)), get(e_81268, NM(1157), SITE(120533))})}; invoke(t183289, NM(5), SITE(120534), t183290, uint32_t(1)); }); });
}
}
for (Walk t183291(all6_81258); t183291.next();) { Value p_81271 = t183291.now();
if (!truthy(get(p_81271, NM(655), SITE(120535)))) {
{
(void)({ const Value t183292 = get(self, NM(286), SITE(120536)); ({ const Value t183293[] = {get(p_81271, NM(1303), SITE(120537))}; invoke(t183292, NM(910), SITE(120538), t183293, uint32_t(1)); }); });
(void)({ const Value t183294 = null; set(p_81271, NM(1303), t183294, SITE(120539)); t183294; });
(void)({ const Value t183295 = all6_81258; ({ const Value t183296[] = {p_81271}; invoke(t183295, NM(476), SITE(120540), t183296, uint32_t(1)); }); });
}
}
}
co_return made(SHAPE(1984), {({ const Value t183297[] = {get(self, NM(117), SITE(120541)), get(c2_81241, NM(1477), SITE(120542))}; call(sheet9_81257, undefined, t183297, uint32_t(2)); }), a2_81242, get(r_81249->v, NM(587), SITE(120543)), W8_81243, H6_81244, F6_81245, ({ const Value t183298[] = {({ const Value t183300 = self; Value t183299 = get(t183300, NM(3085), SITE(120544)); if (!truthy(t183299)) { t183299 = Value(array()); set(t183300, NM(3085), t183299, SITE(120545)); } t183299; }), get(far6_81256, NM(1477), SITE(120546))}; call(sheet9_81257, undefined, t183298, uint32_t(2)); }), Value(top2_81254), Value(HH2_81255), clouds2_81259, get(get(q2_81240, NM(103), SITE(120547)), NM(64), SITE(120548)), ({ const Value t183302 = get(({ const Value t183301[] = {get(self, NM(30), SITE(120549))}; call(G.heavenOf_1282, undefined, t183301, uint32_t(1)); }), NM(1238), SITE(120550)); truthy(t183302) ? t183302 : listed({Value(0.0), Value(0.0)}); })});
}
Value w13619(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g13619(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 109356
Value w13686(const Call& c) { (void)c;   const double cr_81544 = num(c.fn->held_()[0]); const Value y02_81548 = c.fn->held_()[1]; const double sr_81545 = num(c.fn->held_()[2]);  Value v_81551 = c[0]; Value i_81552 = c[1]; 
return Value(({ double t184012 = (num(v_81551) * cr_81544); (t184012 + (num(element(y02_81548, i_81552)) * sr_81545)); }));
}
// e 109385
Value f13699(Value s2_81605, Value q2_81600) { 
double l_81606 = ({ const double t184107 = ({ double t184106 = ({ Value t184104 = element(s2_81605, 0.0); (num(t184104) - num(element(q2_81600, 0.0))); }); Jhypot(t184106, ({ Value t184105 = element(s2_81605, 1.0); (num(t184105) - num(element(q2_81600, 1.0))); })); }); truthy(t184107) ? t184107 : 1.0; }); double k_81607 = (Jmin(num(element(q2_81600, 2.0)), (l_81606 / 2.0)) / l_81606);
return listed({({ Value t184109 = element(q2_81600, 0.0); add(t184109, Value((({ Value t184108 = element(s2_81605, 0.0); (num(t184108) - num(element(q2_81600, 0.0))); }) * k_81607))); }), ({ Value t184111 = element(q2_81600, 1.0); add(t184111, Value((({ Value t184110 = element(s2_81605, 1.0); (num(t184110) - num(element(q2_81600, 1.0))); }) * k_81607))); })});
}
// nose 109662
Value w13718(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81675 = c[0]; 
Value d_81676 = TX(8555);
(void)f4398(P14_81675, d_81676, Value(57.0), Value(83.0), Value(60.0), Value(69.0), 7.6, undefined);
(void)({ const Value t184231 = P14_81675; ({ const Value t184232[] = {TX(1839), TX(8556)}; invoke(t184231, NM(225), SITE(121208), t184232, uint32_t(2)); }); });
(void)({ const Value t184233[] = {P14_81675, ({ const Value t184234[] = {Value(50.0), Value(34.0), Value(57.0), Value(38.0), Value(2.5)}; call(G.pan2_3453, undefined, t184234, uint32_t(5)); }), Value(50.0), Value(57.0)}; call(G.hole2_3476, undefined, t184233, uint32_t(4)); });
(void)({ const Value t184235[] = {P14_81675, ({ const Value t184236[] = {Value(26.0), Value(44.0), Value(31.0), Value(46.0), Value(2.0)}; call(G.pan2_3453, undefined, t184236, uint32_t(5)); }), Value(26.0), Value(31.0)}; call(G.hole2_3476, undefined, t184235, uint32_t(4)); });
(void)({ const Value t184237 = P14_81675; ({ const Value t184238[] = {TX(8557), Value(0.5), TX(2484), Value(0.7)}; invoke(t184237, NM(168), SITE(121209), t184238, uint32_t(4)); }); });
return undefined;
}
// function 109919
Value w13736(const Call& c) { Globals& G = *now_; (void)c;   const Value k_81704 = c.fn->held_()[0]; const Value P14_81702 = c.fn->held_()[1];   
for (Walk t184460((equal(Value(kindOf(k_81704)), TX(88)) ? ({ const Value t184462 = element(G.LIV_3483, k_81704); truthy(t184462) ? t184462 : Value(array()); }) : k_81704)); t184460.next();) { const Value t184461 = listOf(t184460.now()); Value a2_81705 = element(t184461, 0.0); Value b_81706 = element(t184461, 1.0); Value col_81707 = element(t184461, 2.0);
(void)({ const Value t184463 = P14_81702; ({ const Value t184464[] = {({ const Value t184465[] = {Value((-110.0)), a2_81705, Value(110.0), b_81706}; call(G.bx_3451, undefined, t184465, uint32_t(4)); }), col_81707}; invoke(t184463, NM(166), SITE(121275), t184464, uint32_t(2)); }); });
}
return undefined;
}
// function 110759
Value w13797(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_81867 = c.fn->held_()[0];   
(void)({ const Value t185442 = P14_81867; ({ const Value t185443[] = {({ const Value t185444[] = {Value((-54.0)), Value(292.0), Value(54.0), Value(314.0), Value(3.0)}; call(G.bx_3451, undefined, t185444, uint32_t(5)); }), listed({Value(12.0), Value(15.0), Value(17.0)})}; invoke(t185442, NM(166), SITE(121547), t185443, uint32_t(2)); }); });
for (Walk t185445(listed({Value(22.0), Value(70.0)})); t185445.next();) { Value x_81869 = t185445.now();
for (Walk t185446(listed({Value((-1.0)), Value(1.0)})); t185446.next();) { Value k_81870 = t185446.now();
(void)({ const Value t185447 = P14_81867; ({ const Value t185448[] = {({ const Value t185449[] = {Value(((num(k_81870) * num(x_81869)) - 13.0)), Value(232.0), Value(((num(k_81870) * num(x_81869)) + 13.0)), Value(262.0), Value(6.0)}; call(G.bx_3451, undefined, t185449, uint32_t(5)); }), listed({Value(20.0), Value(25.0), Value(29.0)}), Value(0.5)}; invoke(t185447, NM(166), SITE(121548), t185448, uint32_t(3)); }); });
}
}
(void)({ const Value t185450 = P14_81867; ({ const Value t185451[] = {({ const Value t185452[] = {Value((-120.0)), Value(128.0), Value(120.0), Value(146.0), Value(4.0)}; call(G.bx_3451, undefined, t185452, uint32_t(5)); }), TX(1415), Value(0.5)}; invoke(t185450, NM(166), SITE(121549), t185451, uint32_t(3)); }); });
return undefined;
}
// pair2 111921
Value w13887(const Call& c) { (void)c;     Value x02_82047 = c[0]; Value x12_82048 = c[1]; Value y02_82049 = c[2]; Value y12_82050 = c[3]; Value t186538 = c[4]; if (t186538.undef()) t186538 = Value(3.0); Value r_82051 = t186538; 
return Value(function(w13888, "", 1, {x02_82047, x12_82048, y02_82049, y12_82050, r_82051}, 2));
}
// back 112150
Value w13903(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82090 = c[0]; 
(void)({ const Value t186788 = P14_82090; ({ const Value t186789[] = {TX(8720), listed({Value(92.0), Value(104.0), Value(84.0)})}; invoke(t186788, NM(166), SITE(121931), t186789, uint32_t(2)); }); });
for (Walk t186790(listed({Value(40.0), Value(84.0)})); t186790.next();) { Value x_82093 = t186790.now();
(void)({ const Value t186791 = P14_82090; ({ const Value t186792[] = {glue({TX(1626), x_82093, TX(8721), Value((num(x_82093) - 4.0)), TX(8722), add(x_82093, Value(5.0)), TX(8723), x_82093, TX(8724)}), Value(1.4), listed({Value(190.0), Value(176.0), Value(130.0)}), Value(0.9)}; invoke(t186791, NM(1775), SITE(121932), t186792, uint32_t(4)); }); });
}
double y02_82091 = 98.0; double y12_82092 = 254.0;
{ double i_82094 = 0.0;
for (; (i_82094 < 6.0); (i_82094 = (i_82094 + 1.0))) {
{
Value y_82095 = ({ const Value t186794[] = {Value(y02_82091), Value(y12_82092), Value((i_82094 / 6.0))}; call(G.I_3449, undefined, t186794, uint32_t(3)); }); Value d_82096 = ({ const Value t186795[] = {Value((-114.0)), add(y_82095, Value(1.5)), Value(114.0), add(y_82095, Value(24.0)), Value(1.0)}; call(G.bx_3451, undefined, t186795, uint32_t(5)); });
(void)({ const Value t186796 = P14_82090; ({ const Value t186797[] = {d_82096, (truthy(Jmod(i_82094, 2.0)) ? TX(1437) : TX(1346))}; invoke(t186796, NM(166), SITE(121933), t186797, uint32_t(2)); }); });
(void)({ const Value t186798 = P14_82090; ({ const Value t186799[] = {d_82096, y_82095, add(y_82095, Value(24.0)), listed({listed({Value(0.0), TX(1415), Value(0.32)}), listed({Value(0.3), TX(1415), Value(0.04)}), listed({Value(1.0), TX(1558), Value(0.06)})})}; invoke(t186798, NM(201), SITE(121934), t186799, uint32_t(4)); }); });
}
} }
for (Walk t186800(listed({Value(0.0), Value(78.0), Value(114.0)})); t186800.next();) { Value x_82097 = t186800.now();
(void)({ const Value t186801 = P14_82090; ({ const Value t186802[] = {({ const Value t186803[] = {Value((num(x_82097) - (truthy(x_82097) ? 4.0 : 0.0))), Value(y02_82091), add(x_82097, Value(4.0)), Value(y12_82092), Value(1.0)}; call(G.bx_3451, undefined, t186803, uint32_t(5)); }), TX(2534)}; invoke(t186801, NM(76), SITE(121935), t186802, uint32_t(2)); }); });
}
for (Walk t186804(listed({Value(40.0)})); t186804.next();) { Value x_82098 = t186804.now();
{
(void)({ const Value t186805 = P14_82090; ({ const Value t186806[] = {({ const Value t186807[] = {x_82098, Value(176.0), Value(16.0)}; call(G.ov_3452, undefined, t186807, uint32_t(3)); }), TX(2534)}; invoke(t186805, NM(76), SITE(121936), t186806, uint32_t(2)); }); });
(void)({ const Value t186808 = P14_82090; ({ const Value t186809[] = {({ const Value t186810[] = {x_82098, Value(176.0), Value(10.0)}; call(G.ov_3452, undefined, t186810, uint32_t(3)); }), listed({Value(176.0), Value(48.0), Value(40.0)})}; invoke(t186808, NM(76), SITE(121937), t186809, uint32_t(2)); }); });
(void)({ const Value t186811 = P14_82090; ({ const Value t186812[] = {({ const Value t186813[] = {x_82098, Value(176.0), Value(4.0)}; call(G.ov_3452, undefined, t186813, uint32_t(3)); }), TX(2534)}; invoke(t186811, NM(76), SITE(121938), t186812, uint32_t(2)); }); });
}
}
(void)f4435(P14_82090, 96.0, made(SHAPE(2003), {Value(116.0), TX(16)}));
{ double x_82099 = 12.0;
for (; (x_82099 < 110.0); (void)(x_82099 = (x_82099 + 24.0))) {
(void)({ const Value t186815 = P14_82090; ({ const Value t186816[] = {({ const Value t186817[] = {Value(x_82099), Value(91.0), Value(2.6)}; call(G.ov_3452, undefined, t186817, uint32_t(3)); }), ((Jmod(x_82099, 48.0) == 12.0) ? TX(1417) : TX(22))}; invoke(t186815, NM(76), SITE(121939), t186816, uint32_t(2)); }); });
} }
return undefined;
}
// back 112768
Value w13957(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82227 = c[0]; 
(void)f4443(P14_82227);
(void)({ const Value t187440[] = {P14_82227, ({ const Value t187441[] = {listed({Value((-62.0)), Value(164.0), Value(5.0)}), listed({Value(62.0), Value(164.0), Value(5.0)}), listed({Value(62.0), Value(258.0), Value(7.0)}), listed({Value((-62.0)), Value(258.0), Value(7.0)})}; call(G.pp_3450, undefined, t187441, uint32_t(4)); }), Value(164.0), Value(258.0), Value(2.6)}; call(G.one6_3494, undefined, t187440, uint32_t(5)); });
(void)({ const Value t187442[] = {P14_82227, ({ const Value t187443[] = {Value((-62.0)), Value(164.0), Value(62.0), Value(258.0)}; call(G.bx_3451, undefined, t187443, uint32_t(4)); }), Value(function(w13958, "", 0, {P14_82227}, 2))}; call(G.inside9_3458, undefined, t187442, uint32_t(3)); });
(void)({ const Value t187444 = P14_82227; ({ const Value t187445[] = {TX(8755), Value(2.2), TX(1415), Value(1.0)}; invoke(t187444, NM(168), SITE(122133), t187445, uint32_t(4)); }); });
(void)({ const Value t187446 = P14_82227; ({ const Value t187447[] = {({ const Value t187448[] = {Value((-58.0)), Value(116.0), Value(58.0), Value(158.0), Value(3.0)}; call(G.bx_3451, undefined, t187448, uint32_t(5)); }), TX(2489)}; invoke(t187446, NM(166), SITE(122134), t187447, uint32_t(2)); }); });
(void)({ const Value t187449 = P14_82227; ({ const Value t187450[] = {({ const Value t187451[] = {Value(30.0), Value(262.0), Value(44.0), Value(270.0), Value(2.0)}; call(G.bx_3451, undefined, t187451, uint32_t(5)); }), TX(1415)}; invoke(t187449, NM(76), SITE(122135), t187450, uint32_t(2)); }); });
(void)({ const Value t187452 = P14_82227; ({ const Value t187453[] = {({ const Value t187454[] = {Value(31.4), Value(263.4), Value(42.6), Value(268.6), Value(1.4)}; call(G.bx_3451, undefined, t187454, uint32_t(5)); }), TX(1579), Value(0.8)}; invoke(t187452, NM(76), SITE(122136), t187453, uint32_t(3)); }); });
Value F6_82228 = ({ const Value t187455[] = {Value((-40.0)), Value(66.0), Value(40.0), Value(118.0), Value(3.0)}; call(G.bx_3451, undefined, t187455, uint32_t(5)); });
(void)({ const Value t187456 = P14_82227; ({ const Value t187457[] = {F6_82228, listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t187456, NM(166), SITE(122137), t187457, uint32_t(2)); }); });
(void)({ const Value t187458 = P14_82227; ({ const Value t187459[] = {F6_82228, Value(66.0), Value(118.0), listed({listed({Value(0.0), TX(1415), Value(0.4)}), listed({Value(1.0), TX(1558), Value(0.08)})})}; invoke(t187458, NM(201), SITE(122138), t187459, uint32_t(4)); }); });
for (Walk t187460(listed({Value(34.0)})); t187460.next();) { Value x_82229 = t187460.now();
{
(void)({ const Value t187461 = P14_82227; ({ const Value t187462[] = {glue({TX(1626), x_82229, TX(8756), add(x_82229, Value(10.0)), TX(8757)}), Value(5.0), TX(2502), Value(1.0)}; invoke(t187461, NM(1775), SITE(122139), t187462, uint32_t(4)); }); });
(void)({ const Value t187463 = P14_82227; ({ const Value t187464[] = {glue({TX(1626), add(x_82229, Value(1.6)), TX(8756), add(x_82229, Value(11.6)), TX(8757)}), Value(1.2), TX(1415), Value(0.5)}; invoke(t187463, NM(1775), SITE(122140), t187464, uint32_t(4)); }); });
(void)({ const Value t187465 = P14_82227; ({ const Value t187466[] = {({ const Value t187467[] = {add(x_82229, Value(10.0)), Value(54.0), Value(5.0)}; call(G.ov_3452, undefined, t187467, uint32_t(3)); }), TX(2489)}; invoke(t187465, NM(76), SITE(122141), t187466, uint32_t(2)); }); });
}
}
(void)({ const Value t187468 = P14_82227; ({ const Value t187469[] = {({ const Value t187470[] = {Value(0.0), Value(84.0), Value(7.0)}; call(G.ov_3452, undefined, t187470, uint32_t(3)); }), TX(2502)}; invoke(t187468, NM(166), SITE(122142), t187469, uint32_t(2)); }); });
(void)({ const Value t187471 = P14_82227; ({ const Value t187472[] = {({ const Value t187473[] = {Value(0.0), Value(84.0), Value(3.4)}; call(G.ov_3452, undefined, t187473, uint32_t(3)); }), TX(1415)}; invoke(t187471, NM(166), SITE(122143), t187472, uint32_t(2)); }); });
(void)({ const Value t187474 = P14_82227; ({ const Value t187475[] = {TX(8758), Value(5.0), TX(2502), Value(1.0)}; invoke(t187474, NM(168), SITE(122144), t187475, uint32_t(4)); }); });
(void)({ const Value t187476 = P14_82227; ({ const Value t187477[] = {TX(8759), Value(1.2), TX(1415), Value(0.5)}; invoke(t187476, NM(168), SITE(122145), t187477, uint32_t(4)); }); });
(void)({ const Value t187478 = P14_82227; ({ const Value t187479[] = {({ const Value t187480[] = {Value(0.0), Value(102.0), Value(4.0)}; call(G.ov_3452, undefined, t187480, uint32_t(3)); }), TX(2489)}; invoke(t187478, NM(166), SITE(122146), t187479, uint32_t(2)); }); });
(void)({ const Value t187481 = P14_82227; ({ const Value t187482[] = {({ const Value t187483[] = {Value((-10.0)), Value(50.0), Value(10.0), Value(58.0), Value(1.0)}; call(G.bx_3451, undefined, t187483, uint32_t(5)); }), TX(2502)}; invoke(t187481, NM(166), SITE(122147), t187482, uint32_t(2)); }); });
(void)({ const Value t187484 = P14_82227; ({ const Value t187485[] = {Value(0.0), Value(138.0), Value(30.0), Value(18.0)}; invoke(t187484, NM(547), SITE(122148), t187485, uint32_t(4)); }); });
(void)({ const Value t187486 = P14_82227; ({ const Value t187487[] = {({ const Value t187488[] = {Value(74.0), Value(156.0), Value(98.0), Value(165.0), Value(1.4)}; call(G.bx_3451, undefined, t187488, uint32_t(5)); }), TX(1415)}; invoke(t187486, NM(76), SITE(122149), t187487, uint32_t(2)); }); });
(void)({ const Value t187489 = P14_82227; ({ const Value t187490[] = {TX(23), ({ const Value t187491[] = {Value(75.4), Value(157.4), Value(86.0), Value(163.6), Value(1.0)}; call(G.bx_3451, undefined, t187491, uint32_t(5)); })}; invoke(t187489, NM(225), SITE(122150), t187490, uint32_t(2)); }); });
(void)({ const Value t187492 = P14_82227; ({ const Value t187493[] = {TX(1839), ({ const Value t187494[] = {Value(86.6), Value(157.4), Value(96.6), Value(163.6), Value(1.0)}; call(G.bx_3451, undefined, t187494, uint32_t(5)); })}; invoke(t187492, NM(225), SITE(122151), t187493, uint32_t(2)); }); });
(void)({ const Value t187495[] = {P14_82227, Value(66.0), Value(226.0), Value(15.0), Value(28.0), Value(true), Value(14.0)}; call(G.bigear_3496, undefined, t187495, uint32_t(7)); });
return undefined;
}
// lid 113685
Value w14010(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82403 = c[0]; 
(void)({ const Value t188692 = P14_82403; ({ const Value t188693[] = {({ const Value t188694[] = {Value((-90.0)), Value(28.0), Value(90.0), Value(50.0)}; call(G.bx_3451, undefined, t188694, uint32_t(4)); }), TX(2534), Value(0.9)}; invoke(t188692, NM(166), SITE(122568), t188693, uint32_t(3)); }); });
return undefined;
}
// beacon2 113850
Value w14026(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82430 = c[0]; Value x_82431 = c[1]; Value y_82432 = c[2]; 
(void)({ const Value t188829 = P14_82430; ({ const Value t188830[] = {({ const Value t188831[] = {Value((num(x_82431) - 6.0)), y_82432, add(x_82431, Value(6.0)), add(y_82432, Value(4.0)), Value(1.0)}; call(G.bx_3451, undefined, t188831, uint32_t(5)); }), TX(2489)}; invoke(t188829, NM(166), SITE(122602), t188830, uint32_t(2)); }); });
Value d_82433 = ({ const Value t188832[] = {Value((num(x_82431) - 5.0)), add(y_82432, Value(3.0)), add(x_82431, Value(5.0)), add(y_82432, Value(14.0)), Value(4.0)}; call(G.bx_3451, undefined, t188832, uint32_t(5)); });
(void)({ const Value t188833 = P14_82430; ({ const Value t188834[] = {d_82433, TX(1417)}; invoke(t188833, NM(166), SITE(122603), t188834, uint32_t(2)); }); });
(void)({ const Value t188835 = P14_82430; ({ const Value t188836[] = {d_82433, add(y_82432, Value(3.0)), add(y_82432, Value(14.0)), listed({listed({Value(0.0), TX(1415), Value(0.3)}), listed({Value(1.0), TX(1558), Value(0.3)})})}; invoke(t188835, NM(201), SITE(122604), t188836, uint32_t(4)); }); });
return undefined;
}
// dust 113856
Value w14027(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82434 = c[0]; Value x02_82435 = c[1]; Value y02_82436 = c[2]; Value x12_82437 = c[3]; Value y12_82438 = c[4]; 
return ({ const Value t188837 = P14_82434; ({ const Value t188838[] = {({ const Value t188839[] = {x02_82435, y02_82436, x12_82437, y12_82438}; call(G.bx_3451, undefined, t188839, uint32_t(4)); }), y02_82436, y12_82438, listed({listed({Value(0.0), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(0.0)})})}; invoke(t188837, NM(201), SITE(122605), t188838, uint32_t(4)); }); });
}
// face 114004
Value w14040(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82470 = c[0]; 
(void)f4451(P14_82470);
(void)({ const Value t189004 = P14_82470; ({ const Value t189005[] = {({ const Value t189006[] = {Value((-132.0)), Value(126.0), Value(132.0), Value(148.0)}; call(G.bx_3451, undefined, t189006, uint32_t(4)); }), TX(2534), Value(0.9)}; invoke(t189004, NM(166), SITE(122658), t189005, uint32_t(3)); }); });
return undefined;
}
// face 114204
Value w14060(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82506 = c[0]; 
(void)({ const Value t189224 = P14_82506; ({ const Value t189225[] = {({ const Value t189226[] = {Value((-130.0)), Value(140.0), Value(130.0), Value(152.0)}; call(G.bx_3451, undefined, t189226, uint32_t(4)); }), TX(2534), Value(0.9)}; invoke(t189224, NM(166), SITE(122717), t189225, uint32_t(3)); }); });
return undefined;
}
// bonnet 118264
Value w14241(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83522 = c[0]; 
for (Walk t197441(listed({Value((-25.0)), Value(53.0)})); t197441.next();) { Value x_83524 = t197441.now();
{
(void)({ const Value t197442 = P14_83522; ({ const Value t197443[] = {({ const Value t197444[] = {x_83524, Value((-40.0)), Value(15.0), Value(24.0), Value(2.0)}; call(G.box6_3610, undefined, t197444, uint32_t(5)); }), TX(1414)}; invoke(t197442, NM(166), SITE(125504), t197443, uint32_t(2)); }); });
(void)({ const Value t197445 = P14_83522; ({ const Value t197446[] = {({ const Value t197447[] = {x_83524, Value((-40.0)), Value(15.0), Value(24.0), Value(2.0)}; call(G.box6_3610, undefined, t197447, uint32_t(5)); }), x_83524, add(x_83524, Value(15.0)), listed({listed({Value(0.0), listed({Value(62.0), Value(70.0), Value(76.0)})}), listed({Value(0.25), TX(1558)}), listed({Value(0.5), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.8), TX(1414)}), listed({Value(1.0), listed({Value(72.0), Value(80.0), Value(86.0)})})})}; invoke(t197445, NM(1774), SITE(125505), t197446, uint32_t(4)); }); });
(void)({ const Value t197448 = P14_83522; ({ const Value t197449[] = {({ const Value t197450[] = {x_83524, Value((-20.6)), Value(15.0), Value(3.2)}; call(G.box6_3610, undefined, t197450, uint32_t(4)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t197448, NM(166), SITE(125506), t197449, uint32_t(2)); }); });
(void)({ const Value t197451 = P14_83522; ({ const Value t197452[] = {({ const Value t197453[] = {Value((num(x_83524) - 0.6)), Value((-17.4)), Value(16.2), Value(1.8), Value(0.8)}; call(G.box6_3610, undefined, t197453, uint32_t(5)); }), TX(2502)}; invoke(t197451, NM(166), SITE(125507), t197452, uint32_t(2)); }); });
(void)({ const Value t197454 = P14_83522; ({ const Value t197455[] = {({ const Value t197456[] = {x_83524, Value((-40.0)), Value(15.0), Value(24.0), Value(2.0)}; call(G.box6_3610, undefined, t197456, uint32_t(5)); }), Value(0.4), TX(1415), Value(0.6)}; invoke(t197454, NM(168), SITE(125508), t197455, uint32_t(4)); }); });
}
}
Value b_83523 = ({ const Value t197457[] = {TX(10444)}; call(G.shut_3607, undefined, t197457, uint32_t(1)); });
(void)({ const Value t197458 = P14_83522; ({ const Value t197459[] = {b_83523}; invoke(t197458, NM(166), SITE(125509), t197459, uint32_t(1)); }); });
(void)({ const Value t197460 = P14_83522; ({ const Value t197461[] = {b_83523, Value((-32.0)), Value((-7.0)), listed({listed({Value(0.0), TX(1407)}), listed({Value(0.5), TX(1437), Value(0.4)}), listed({Value(1.0), TX(1346), Value(0.9)})})}; invoke(t197460, NM(201), SITE(125510), t197461, uint32_t(4)); }); });
(void)({ const Value t197462 = P14_83522; ({ const Value t197463[] = {b_83523, Value(0.5), TX(2484), Value(0.7)}; invoke(t197462, NM(168), SITE(125511), t197463, uint32_t(4)); }); });
(void)({ const Value t197464 = P14_83522; ({ const Value t197465[] = {({ const Value t197466[] = {TX(10445)}; call(G.run4_3608, undefined, t197466, uint32_t(1)); }), Value(0.4), TX(2484), Value(0.5)}; invoke(t197464, NM(168), SITE(125512), t197465, uint32_t(4)); }); });
(void)({ const Value t197467 = P14_83522; ({ const Value t197468[] = {({ const Value t197469[] = {TX(10446)}; call(G.run4_3608, undefined, t197469, uint32_t(1)); }), Value(0.4), TX(2484), Value(0.5)}; invoke(t197467, NM(168), SITE(125513), t197468, uint32_t(4)); }); });
(void)({ const Value t197470 = P14_83522; ({ const Value t197471[] = {({ const Value t197472[] = {TX(10447)}; call(G.run4_3608, undefined, t197472, uint32_t(1)); }), Value(0.9), TX(1414), Value(1.0)}; invoke(t197470, NM(168), SITE(125514), t197471, uint32_t(4)); }); });
(void)({ const Value t197473 = P14_83522; ({ const Value t197474[] = {({ const Value t197475[] = {Value((-81.0)), Value((-14.0)), Value(11.0), Value(24.0), Value(2.0)}; call(G.box6_3610, undefined, t197475, uint32_t(5)); }), TX(1414)}; invoke(t197473, NM(166), SITE(125515), t197474, uint32_t(2)); }); });
(void)({ const Value t197476 = P14_83522; ({ const Value t197477[] = {({ const Value t197478[] = {Value((-79.8)), Value((-13.0)), Value(8.6), Value(22.0), Value(1.4)}; call(G.box6_3610, undefined, t197478, uint32_t(5)); }), Value((-13.0)), Value(9.0), listed({listed({Value(0.0), listed({Value(66.0), Value(76.0), Value(72.0)})}), listed({Value(0.5), listed({Value(112.0), Value(124.0), Value(122.0)})}), listed({Value(0.54), listed({Value(144.0), Value(162.0), Value(174.0)})}), listed({Value(1.0), listed({Value(172.0), Value(190.0), Value(202.0)})})})}; invoke(t197476, NM(201), SITE(125516), t197477, uint32_t(4)); }); });
(void)({ const Value t197479 = P14_83522; ({ const Value t197480[] = {({ const Value t197481[] = {Value((-81.0)), Value((-14.0)), Value(11.0), Value(24.0), Value(2.0)}; call(G.box6_3610, undefined, t197481, uint32_t(5)); }), Value(0.4), TX(1415), Value(0.6)}; invoke(t197479, NM(168), SITE(125517), t197480, uint32_t(4)); }); });
return undefined;
}
// ring6 118295
Value f14244(Value x_83533, double y_83534, double r_83535, Value a2_83536, Value P14_83525) { Globals& G = *now_; 
(void)({ const Value t197517 = P14_83525; ({ const Value t197518[] = {({ const Value t197519[] = {x_83533, Value(y_83534), Value(r_83535)}; call(G.ov2_3609, undefined, t197519, uint32_t(3)); }), TX(1414)}; invoke(t197517, NM(166), SITE(125529), t197518, uint32_t(2)); }); });
(void)({ const Value t197520 = P14_83525; ({ const Value t197521[] = {({ const Value t197522[] = {x_83533, Value(y_83534), Value(r_83535)}; call(G.ov2_3609, undefined, t197522, uint32_t(3)); }), Value((y_83534 - r_83535)), Value((y_83534 + r_83535)), listed({listed({Value(0.0), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.9)}), listed({Value(0.6), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.7)})})}; invoke(t197520, NM(201), SITE(125530), t197521, uint32_t(4)); }); });
(void)({ const Value t197523 = P14_83525; ({ const Value t197524[] = {({ const Value t197525[] = {x_83533, Value(y_83534), Value((r_83535 * 0.82))}; call(G.ov2_3609, undefined, t197525, uint32_t(3)); }), listed({Value(12.0), Value(14.0), Value(15.0)})}; invoke(t197523, NM(166), SITE(125531), t197524, uint32_t(2)); }); });
return undefined;
}
// front 120215
Value w14323(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83956 = c[0]; 
Value D9_83957 = ({ const Value t200777[] = {G.F11_3681}; call(G.sym_3656, undefined, t200777, uint32_t(1)); }); Value up6_83958 = ({ const Value t200782 = ({ const Value t200778 = get(get(P14_83956, NM(94), SITE(126748)), NM(456), SITE(126749)); truthy(t200778) ? t200778 : Value(equal(get(get(P14_83956, NM(94), SITE(126750)), NM(190), SITE(126751)), TX(8541))); }); truthy(t200782) ? t200782 : Value(less(({ Value t200780; t200780 = ({ const Value t200781 = get(get(P14_83956, NM(94), SITE(126752)), NM(190), SITE(126753)); if (t200781.none()) goto L200779; get(t200781, NM(429), SITE(126754)); }); L200779: t200780; }), Value(0.0), 1)); });
(void)({ const Value t200783 = P14_83956; ({ const Value t200784[] = {Value(73.4), Value(31.6), Value(20.5)}; invoke(t200783, NM(518), SITE(126755), t200784, uint32_t(3)); }); });
(void)({ const Value t200785 = P14_83956; ({ const Value t200786[] = {D9_83957}; invoke(t200785, NM(166), SITE(126756), t200786, uint32_t(1)); }); });
(void)({ const Value t200787[] = {P14_83956, D9_83957, Value(84.5), Value(18.0), Value(126.8)}; call(G.round11_3660, undefined, t200787, uint32_t(5)); });
Value W8_83959 = TX(11128);
(void)({ const Value t200788[] = {P14_83956, W8_83959, TX(11129), Value(87.0), Value(120.0), listed({listed({Value(33.0), Value(101.0), Value(21.0), Value(13.0)})})}; call(G.pane6_3663, undefined, t200788, uint32_t(6)); });
(void)({ const Value t200789 = P14_83956; ({ const Value t200790[] = {({ const Value t200791[] = {Value(0.0), Value(115.4), Value(19.0), Value(4.4), Value(1.4)}; call(G.box7_3659, undefined, t200791, uint32_t(5)); }), TX(1415), Value(0.8)}; invoke(t200789, NM(166), SITE(126757), t200790, uint32_t(3)); }); });
(void)({ const Value t200792 = P14_83956; ({ const Value t200793[] = {TX(11130), Value(0.9), TX(1415), Value(1.0)}; invoke(t200792, NM(168), SITE(126758), t200793, uint32_t(4)); }); });
(void)({ const Value t200794 = P14_83956; ({ const Value t200795[] = {TX(11131), Value(0.9), TX(1415), Value(1.0)}; invoke(t200794, NM(168), SITE(126759), t200795, uint32_t(4)); }); });
Value N8_83960 = TX(11132);
(void)({ const Value t200796 = P14_83956; ({ const Value t200797[] = {N8_83960, Value(63.0), Value(88.0), listed({listed({Value(0.0), TX(1346), Value(0.55)}), listed({Value(0.4), TX(1346), Value(0.28)}), listed({Value(1.0), TX(1407), Value(0.2)})})}; invoke(t200796, NM(201), SITE(126760), t200797, uint32_t(4)); }); });
(void)({ const Value t200798 = P14_83956; ({ const Value t200799[] = {TX(11133), Value(0.5), TX(2484), Value(0.8)}; invoke(t200798, NM(1775), SITE(126761), t200799, uint32_t(4)); }); });
(void)({ const Value t200800 = P14_83956; ({ const Value t200801[] = {TX(11134), Value(63.0), Value(90.0), listed({listed({Value(0.0), TX(1346), Value(0.0)}), listed({Value(1.0), TX(1346), Value(0.4)})})}; invoke(t200800, NM(1776), SITE(126762), t200801, uint32_t(4)); }); });
(void)({ const Value t200802 = P14_83956; ({ const Value t200803[] = {TX(11135), Value(75.0), Value(81.0), listed({listed({Value(0.0), TX(1437), Value(0.6)}), listed({Value(1.0), TX(1346), Value(0.5)})})}; invoke(t200802, NM(201), SITE(126763), t200803, uint32_t(4)); }); });
(void)({ const Value t200804 = P14_83956; ({ const Value t200805[] = {TX(11136), TX(1415)}; invoke(t200804, NM(166), SITE(126764), t200805, uint32_t(2)); }); });
(void)({ const Value t200806 = P14_83956; ({ const Value t200807[] = {TX(11137), Value(0.4), TX(2484), Value(0.6)}; invoke(t200806, NM(168), SITE(126765), t200807, uint32_t(4)); }); });
(void)({ const Value t200808 = P14_83956; ({ const Value t200809[] = {TX(11138), Value(0.55), TX(2484), Value(0.85)}; invoke(t200808, NM(168), SITE(126766), t200809, uint32_t(4)); }); });
(void)({ const Value t200810 = P14_83956; ({ const Value t200811[] = {TX(11139), Value(0.45), TX(2484), Value(0.8)}; invoke(t200810, NM(1775), SITE(126767), t200811, uint32_t(4)); }); });
if (truthy(up6_83958)) {
{
(void)({ const Value t200812 = P14_83956; ({ const Value t200813[] = {TX(11140), TX(1415)}; invoke(t200812, NM(76), SITE(126768), t200813, uint32_t(2)); }); });
(void)({ const Value t200814 = P14_83956; ({ const Value t200815[] = {TX(11141)}; invoke(t200814, NM(76), SITE(126769), t200815, uint32_t(1)); }); });
(void)({ const Value t200816 = P14_83956; ({ const Value t200817[] = {({ const Value t200818[] = {Value(58.0), Value(73.0), Value(20.6), Value(14.6), Value(2.6)}; call(G.box7_3659, undefined, t200818, uint32_t(5)); }), TX(2521)}; invoke(t200816, NM(76), SITE(126770), t200817, uint32_t(2)); }); });
(void)({ const Value t200819 = P14_83956; ({ const Value t200820[] = {TX(173), ({ const Value t200821[] = {Value(58.0), Value(73.0), Value(19.0), Value(13.0), Value(2.0)}; call(G.box7_3659, undefined, t200821, uint32_t(5)); }), listed({Value(206.0), Value(212.0), Value(212.0)})}; invoke(t200819, NM(225), SITE(126771), t200820, uint32_t(3)); }); });
{ double x_83964 = 50.6;
for (; (x_83964 < 67.0); (void)(x_83964 = (x_83964 + 1.9))) {
(void)({ const Value t200823 = P14_83956; ({ const Value t200824[] = {glue({TX(1626), Value(x_83964), TX(11142)}), Value(0.22), TX(2503), Value(0.5)}; invoke(t200823, NM(1775), SITE(126772), t200824, uint32_t(4)); }); });
} }
}
}
Value L3_83961 = TX(11143);
(void)({ const Value t200825 = P14_83956; ({ const Value t200826[] = {L3_83961, TX(1415)}; invoke(t200825, NM(76), SITE(126773), t200826, uint32_t(2)); }); });
(void)({ const Value t200827 = P14_83956; ({ const Value t200828[] = {TX(8540), TX(11144), listed({Value(172.0), Value(178.0), Value(172.0)})}; invoke(t200827, NM(225), SITE(126774), t200828, uint32_t(3)); }); });
for (Walk t200829(listed({Value(52.8), Value(53.9)})); t200829.next();) { Value y_83965 = t200829.now();
(void)({ const Value t200830 = P14_83956; ({ const Value t200831[] = {glue({TX(11145), add(y_83965, Value(0.4)), TX(11146), Value((num(y_83965) - 0.1))}), Value(0.25), TX(2503), Value(0.7)}; invoke(t200830, NM(1775), SITE(126775), t200831, uint32_t(4)); }); });
}
Value S37_83962 = TX(11147);
(void)({ const Value t200832 = P14_83956; ({ const Value t200833[] = {S37_83962, TX(2489)}; invoke(t200832, NM(166), SITE(126776), t200833, uint32_t(2)); }); });
(void)({ const Value t200834 = P14_83956; ({ const Value t200835[] = {S37_83962, Value(41.0), Value(48.6), listed({listed({Value(0.0), TX(1415), Value(0.55)}), listed({Value(0.5), TX(1415), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.8)})})}; invoke(t200834, NM(201), SITE(126777), t200835, uint32_t(4)); }); });
(void)({ const Value t200836 = P14_83956; ({ const Value t200837[] = {TX(11148), Value(0.5), TX(1415), Value(0.8)}; invoke(t200836, NM(168), SITE(126778), t200837, uint32_t(4)); }); });
(void)({ const Value t200838 = P14_83956; ({ const Value t200839[] = {TX(11149), Value(0.5), TX(1415), Value(0.8)}; invoke(t200838, NM(168), SITE(126779), t200839, uint32_t(4)); }); });
(void)({ const Value t200840 = P14_83956; ({ const Value t200841[] = {S37_83962, Value(0.4), TX(2484), Value(0.7)}; invoke(t200840, NM(168), SITE(126780), t200841, uint32_t(4)); }); });
(void)({ const Value t200842 = P14_83956; ({ const Value t200843[] = {TX(1839), ({ const Value t200844[] = {Value(56.4), Value(44.9), Value(21.0), Value(6.2), Value(0.6)}; call(G.box7_3659, undefined, t200844, uint32_t(5)); }), listed({Value(214.0), Value(104.0), Value(28.0)})}; invoke(t200842, NM(225), SITE(126781), t200843, uint32_t(3)); }); });
{ double x_83966 = 48.0;
for (; (x_83966 < 66.0); (void)(x_83966 = (x_83966 + 2.0))) {
(void)({ const Value t200846 = P14_83956; ({ const Value t200847[] = {glue({TX(1626), Value(x_83966), TX(11150)}), Value(0.22), TX(2484), Value(0.28)}; invoke(t200846, NM(1775), SITE(126782), t200847, uint32_t(4)); }); });
} }
(void)({ const Value t200848 = P14_83956; ({ const Value t200849[] = {TX(11151), Value(37.0), Value(40.8), listed({listed({Value(0.0), TX(1749), Value(0.0)}), listed({Value(1.0), TX(1749), Value(0.45)})})}; invoke(t200848, NM(1776), SITE(126783), t200849, uint32_t(4)); }); });
Value M7_83963 = TX(11152);
(void)({ const Value t200850 = P14_83956; ({ const Value t200851[] = {M7_83963, TX(1415)}; invoke(t200850, NM(166), SITE(126784), t200851, uint32_t(2)); }); });
for (Walk t200852(listed({Value((-26.0)), Value((-9.0)), Value(9.0), Value(26.0)})); t200852.next();) { Value x_83967 = t200852.now();
(void)({ const Value t200853 = P14_83956; ({ const Value t200854[] = {glue({TX(1626), x_83967, TX(11153)}), Value(0.8), TX(2489), Value(1.0)}; invoke(t200853, NM(168), SITE(126785), t200854, uint32_t(4)); }); });
}
(void)({ const Value t200855 = P14_83956; ({ const Value t200856[] = {TX(11154), TX(1437)}; invoke(t200855, NM(166), SITE(126786), t200856, uint32_t(2)); }); });
(void)({ const Value t200857 = P14_83956; ({ const Value t200858[] = {TX(11154), TX(1407), Value(0.55)}; invoke(t200857, NM(166), SITE(126787), t200858, uint32_t(3)); }); });
(void)({ const Value t200859 = P14_83956; ({ const Value t200860[] = {M7_83963, Value(0.45), TX(2484), Value(0.7)}; invoke(t200859, NM(168), SITE(126788), t200860, uint32_t(4)); }); });
(void)({ const Value t200861 = P14_83956; ({ const Value t200862[] = {TX(11155), TX(1415)}; invoke(t200861, NM(76), SITE(126789), t200862, uint32_t(2)); }); });
(void)({ const Value t200863 = P14_83956; ({ const Value t200864[] = {({ const Value t200865[] = {TX(11156)}; call(G.sym_3656, undefined, t200865, uint32_t(1)); }), TX(1415)}; invoke(t200863, NM(166), SITE(126790), t200864, uint32_t(2)); }); });
(void)({ const Value t200866 = P14_83956; ({ const Value t200867[] = {({ const Value t200868[] = {Value(0.0), Value(43.6), Value(32.0), Value(16.4), Value(0.6)}; call(G.box7_3659, undefined, t200868, uint32_t(5)); }), TX(1415)}; invoke(t200866, NM(166), SITE(126791), t200867, uint32_t(2)); }); });
(void)({ const Value t200869 = P14_83956; ({ const Value t200870[] = {Value(0.0), Value(43.6), Value(30.5), Value(15.2)}; invoke(t200869, NM(547), SITE(126792), t200870, uint32_t(4)); }); });
return undefined;
}
// bonnet 120268
Value w14324(const Call& c) { (void)c;     Value P14_83968 = c[0]; 
Value N8_83969 = TX(11157);
(void)({ const Value t200871 = P14_83968; ({ const Value t200872[] = {N8_83969, Value((-20.0)), Value((-10.3)), listed({listed({Value(0.0), TX(1407)}), listed({Value(0.6), TX(1437)}), listed({Value(1.0), TX(1346)})})}; invoke(t200871, NM(201), SITE(126793), t200872, uint32_t(4)); }); });
(void)({ const Value t200873 = P14_83968; ({ const Value t200874[] = {TX(11158), Value(0.4), TX(2484), Value(0.6)}; invoke(t200873, NM(168), SITE(126794), t200874, uint32_t(4)); }); });
(void)({ const Value t200875 = P14_83968; ({ const Value t200876[] = {TX(11159)}; invoke(t200875, NM(166), SITE(126795), t200876, uint32_t(1)); }); });
(void)({ const Value t200877 = P14_83968; ({ const Value t200878[] = {TX(11159), Value((-15.0)), Value((-11.0)), listed({listed({Value(0.0), TX(1407), Value(0.4)}), listed({Value(1.0), TX(1346), Value(0.6)})})}; invoke(t200877, NM(201), SITE(126796), t200878, uint32_t(4)); }); });
(void)({ const Value t200879 = P14_83968; ({ const Value t200880[] = {TX(11160), Value(0.9), TX(1415), Value(1.0)}; invoke(t200879, NM(168), SITE(126797), t200880, uint32_t(4)); }); });
(void)({ const Value t200881 = P14_83968; ({ const Value t200882[] = {TX(11161), Value(0.9), TX(1415), Value(1.0)}; invoke(t200881, NM(168), SITE(126798), t200882, uint32_t(4)); }); });
return undefined;
}
// draw 121525
Value w14391(const Call& c) { Globals& G = *now_; (void)c;     Value P14_84329 = c[0]; 
Value c2_84330 = listed({Value(44.0), Value(47.0), Value(50.0)});
(void)f14392(TX(11583), P14_84329, c2_84330);
(void)f14392(TX(11584), P14_84329, c2_84330);
(void)({ const Value t203102 = P14_84329; ({ const Value t203103[] = {TX(11585), Value(1.8), c2_84330, Value(1.0)}; invoke(t203102, NM(1775), SITE(127654), t203103, uint32_t(4)); }); });
(void)({ const Value t203104[] = {P14_84329, Value(18.2), Value(3.0), listed({Value(28.0), Value(30.0), Value(32.0)}), listed({Value(108.0), Value(112.0), Value(115.0)})}; call(G.rim3_3701, undefined, t203104, uint32_t(5)); });
(void)({ const Value t203105 = P14_84329; ({ const Value t203106[] = {({ const Value t203107[] = {Value(0.0), Value(0.0), Value(6.6)}; call(G.el_3691, undefined, t203107, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t203105, NM(166), SITE(127655), t203106, uint32_t(2)); }); });
(void)({ const Value t203108 = P14_84329; ({ const Value t203109[] = {({ const Value t203110[] = {Value(0.0), Value(0.0), Value(6.6)}; call(G.el_3691, undefined, t203110, uint32_t(3)); }), Value((-6.6)), Value(6.6), listed({listed({Value(0.0), TX(1415), Value(0.4)}), listed({Value(1.0), listed({Value(110.0), Value(115.0), Value(119.0)}), Value(0.35)})})}; invoke(t203108, NM(201), SITE(127656), t203109, uint32_t(4)); }); });
(void)({ const Value t203111 = P14_84329; ({ const Value t203112[] = {({ const Value t203113[] = {Value(0.0), Value(0.0), Value(6.6)}; call(G.el_3691, undefined, t203113, uint32_t(3)); }), Value(0.35), TX(1415), Value(0.8)}; invoke(t203111, NM(168), SITE(127657), t203112, uint32_t(4)); }); });
{ double i_84333 = 0.0;
for (; (i_84333 < 6.0); (i_84333 = (i_84333 + 1.0))) {
{
double q2_84334 = (((30.0 + (i_84333 * 60.0)) * M_PI) / 180.0);
(void)({ const Value t203115 = P14_84329; ({ const Value t203116[] = {({ const Value t203117[] = {Value((std::cos(q2_84334) * 5.0)), Value((std::sin(q2_84334) * 5.0)), Value(0.65)}; call(G.el_3691, undefined, t203117, uint32_t(3)); }), listed({Value(150.0), Value(140.0), Value(122.0)})}; invoke(t203115, NM(166), SITE(127658), t203116, uint32_t(2)); }); });
}
} }
(void)({ const Value t203118 = P14_84329; ({ const Value t203119[] = {({ const Value t203120[] = {Value(0.0), Value(0.0), Value(3.3)}; call(G.el_3691, undefined, t203120, uint32_t(3)); }), TX(1415)}; invoke(t203118, NM(166), SITE(127659), t203119, uint32_t(2)); }); });
(void)({ const Value t203121 = P14_84329; ({ const Value t203122[] = {({ const Value t203123[] = {Value(0.0), Value(0.0), Value(3.3)}; call(G.el_3691, undefined, t203123, uint32_t(3)); }), Value(0.35), listed({Value(92.0), Value(96.0), Value(100.0)}), Value(0.7)}; invoke(t203121, NM(168), SITE(127660), t203122, uint32_t(4)); }); });
return undefined;
}
// H6 122664
Value f14435(double k_84641) { 
return glue({TX(1626), Value(((-9.6) * k_84641)), TX(25), Value((65.4 + ((k_84641 - 1.0) * 4.0))), TX(2497), Value(((-3.0) * k_84641)), TX(25), Value((66.4 + ((k_84641 - 1.0) * 4.0))), TX(190), Value((3.0 * k_84641)), TX(25), Value((66.4 + ((k_84641 - 1.0) * 4.0))), TX(190), Value((9.6 * k_84641)), TX(25), Value((65.4 + ((k_84641 - 1.0) * 4.0))), TX(2497), Value((10.6 * k_84641)), TX(25), Value(64.6), TX(190), Value((9.8 * k_84641)), TX(11991), Value((8.4 * k_84641)), TX(11992), Value((6.0 * k_84641)), TX(11993), Value((3.0 * k_84641)), TX(25), Value((52.6 - ((k_84641 - 1.0) * 6.0))), TX(2529), Value((50.4 - ((k_84641 - 1.0) * 12.0))), TX(2497), Value(((-3.0) * k_84641)), TX(25), Value((52.6 - ((k_84641 - 1.0) * 6.0))), TX(190), Value(((-6.0) * k_84641)), TX(11993), Value(((-8.4) * k_84641)), TX(11992), Value(((-9.8) * k_84641)), TX(11991), Value(((-10.6) * k_84641)), TX(25), Value(64.6), TX(190), Value(((-9.6) * k_84641)), TX(25), Value((65.4 + ((k_84641 - 1.0) * 4.0))), TX(2482)});
}
// rear 125225
Value w14524(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85268 = c[0]; 
Value T4_85269 = ({ const Value t209836[] = {P14_85268}; call(G.top_3756, undefined, t209836, uint32_t(1)); });
(void)({ const Value t209837 = P14_85268; ({ const Value t209838[] = {({ const Value t209839[] = {TX(12880)}; call(G.half2_3605, undefined, t209839, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t209837, NM(166), SITE(130156), t209838, uint32_t(2)); }); });
(void)({ const Value t209840 = P14_85268; ({ const Value t209841[] = {Value(79.0), Value(36.0), Value(33.7)}; invoke(t209840, NM(518), SITE(130157), t209841, uint32_t(3)); }); });
for (Walk t209842(listed({Value(1.0), Value((-1.0))})); t209842.next();) { Value s2_85273 = t209842.now();
{
Value d_85274 = ({ const Value t209843[] = {glue({Value((num(s2_85273) * 15.0)), TX(12881), Value((num(s2_85273) * 20.0)), TX(12882), Value((num(s2_85273) * 58.0)), TX(8911), Value((num(s2_85273) * 60.0)), TX(12883)})}; call(G.shut_3607, undefined, t209843, uint32_t(1)); });
(void)({ const Value t209844 = P14_85268; ({ const Value t209845[] = {d_85274, Value(10.0), Value(41.0), listed({listed({Value(0.0), listed({Value(8.0), Value(9.0), Value(10.0)})}), listed({Value(0.7), listed({Value(30.0), Value(33.0), Value(35.0)})}), listed({Value(1.0), listed({Value(15.0), Value(16.0), Value(18.0)})})})}; invoke(t209844, NM(201), SITE(130158), t209845, uint32_t(4)); }); });
}
}
(void)({ const Value t209846 = P14_85268; ({ const Value t209847[] = {TX(12884), Value(1.1), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.9)}; invoke(t209846, NM(1775), SITE(130159), t209847, uint32_t(4)); }); });
(void)({ const Value t209848 = P14_85268; ({ const Value t209849[] = {TX(12885), Value(0.6), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t209848, NM(1775), SITE(130160), t209849, uint32_t(4)); }); });
Value G15_85270 = ({ const Value t209850[] = {TX(12886)}; call(G.half2_3605, undefined, t209850, uint32_t(1)); });
(void)({ const Value t209851 = P14_85268; ({ const Value t209852[] = {G15_85270, listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t209851, NM(166), SITE(130161), t209852, uint32_t(2)); }); });
(void)({ const Value t209853 = P14_85268; ({ const Value t209854[] = {G15_85270, Value(16.0), Value(47.0), listed({listed({Value(0.0), TX(1415), Value(0.55)}), listed({Value(0.6), TX(1415), Value(0.12)}), listed({Value(1.0), TX(1558), Value(0.14)})})}; invoke(t209853, NM(201), SITE(130162), t209854, uint32_t(4)); }); });
(void)({ const Value t209855 = P14_85268; ({ const Value t209856[] = {G15_85270, Value(0.5), TX(1415), Value(0.8)}; invoke(t209855, NM(168), SITE(130163), t209856, uint32_t(4)); }); });
(void)({ const Value t209857 = P14_85268; ({ const Value t209858[] = {({ const Value t209859[] = {Value(0.0), Value(32.0), Value(5.4)}; call(G.ov2_3609, undefined, t209859, uint32_t(3)); }), listed({Value(50.0), Value(54.0), Value(57.0)})}; invoke(t209857, NM(166), SITE(130164), t209858, uint32_t(2)); }); });
(void)({ const Value t209860 = P14_85268; ({ const Value t209861[] = {({ const Value t209862[] = {Value(0.0), Value(32.0), Value(5.4)}; call(G.ov2_3609, undefined, t209862, uint32_t(3)); }), Value(0.5), listed({Value(118.0), Value(124.0), Value(129.0)}), Value(0.7)}; invoke(t209860, NM(168), SITE(130165), t209861, uint32_t(4)); }); });
(void)({ const Value t209863 = P14_85268; ({ const Value t209864[] = {TX(12887), Value(2.2), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.95)}; invoke(t209863, NM(1775), SITE(130166), t209864, uint32_t(4)); }); });
(void)({ const Value t209865 = P14_85268; ({ const Value t209866[] = {TX(12888), Value(0.5), TX(1558), Value(0.3)}; invoke(t209865, NM(1775), SITE(130167), t209866, uint32_t(4)); }); });
(void)({ const Value t209867 = P14_85268; ({ const Value t209868[] = {TX(12889), Value(1.5), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t209867, NM(1775), SITE(130168), t209868, uint32_t(4)); }); });
(void)({ const Value t209869 = P14_85268; ({ const Value t209870[] = {({ const Value t209871[] = {Value((-8.6)), Value(47.0), Value(17.2), Value(7.6), Value(1.0)}; call(G.box6_3610, undefined, t209871, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t209869, NM(166), SITE(130169), t209870, uint32_t(2)); }); });
(void)({ const Value t209872 = P14_85268; ({ const Value t209873[] = {TX(12890), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t209872, NM(76), SITE(130170), t209873, uint32_t(2)); }); });
(void)({ const Value t209874 = P14_85268; ({ const Value t209875[] = {({ const Value t209876[] = {TX(12891)}; call(G.shut_3607, undefined, t209876, uint32_t(1)); }), TX(1437)}; invoke(t209874, NM(76), SITE(130171), t209875, uint32_t(2)); }); });
(void)({ const Value t209877 = P14_85268; ({ const Value t209878[] = {({ const Value t209879[] = {TX(12891)}; call(G.shut_3607, undefined, t209879, uint32_t(1)); }), Value(27.0), Value(60.0), listed({listed({Value(0.0), TX(1749), Value(0.6)}), listed({Value(0.6), TX(1407), Value(0.3)}), listed({Value(1.0), TX(1407), Value(0.05)})})}; invoke(t209877, NM(1776), SITE(130172), t209878, uint32_t(4)); }); });
(void)({ const Value t209880 = P14_85268; ({ const Value t209881[] = {({ const Value t209882[] = {TX(12892)}; call(G.run4_3608, undefined, t209882, uint32_t(1)); }), Value(0.5), TX(2484), Value(0.8)}; invoke(t209880, NM(1775), SITE(130173), t209881, uint32_t(4)); }); });
(void)({ const Value t209883 = P14_85268; ({ const Value t209884[] = {({ const Value t209885[] = {TX(12893)}; call(G.shut_3607, undefined, t209885, uint32_t(1)); }), TX(1437), Value(0.42)}; invoke(t209883, NM(76), SITE(130174), t209884, uint32_t(3)); }); });
Value D9_85271 = ({ const Value t209886[] = {TX(12894)}; call(G.half2_3605, undefined, t209886, uint32_t(1)); });
(void)({ const Value t209887 = P14_85268; ({ const Value t209888[] = {D9_85271, T4_85269}; invoke(t209887, NM(166), SITE(130175), t209888, uint32_t(2)); }); });
(void)({ const Value t209889 = P14_85268; ({ const Value t209890[] = {D9_85271, Value(62.0), Value(101.0), listed({listed({Value(0.0), TX(1415), Value(0.2)}), listed({Value(0.18), TX(1415), Value(0.08)}), listed({Value(0.5), TX(1415), Value(0.03)}), listed({Value(1.0), TX(1558), Value(0.32)})})}; invoke(t209889, NM(201), SITE(130176), t209890, uint32_t(4)); }); });
(void)({ const Value t209891 = P14_85268; ({ const Value t209892[] = {D9_85271, Value((-96.0)), Value(96.0), listed({listed({Value(0.0), TX(1415), Value(0.34)}), listed({Value(0.16), TX(1415), Value(0.04)}), listed({Value(0.3), TX(1415), Value(0.14)}), listed({Value(0.42), TX(1558), Value(0.04)}), listed({Value(0.5), TX(1558), Value(0.1)}), listed({Value(0.58), TX(1558), Value(0.04)}), listed({Value(0.7), TX(1415), Value(0.14)}), listed({Value(0.84), TX(1415), Value(0.04)}), listed({Value(1.0), TX(1415), Value(0.34)})})}; invoke(t209891, NM(1774), SITE(130177), t209892, uint32_t(4)); }); });
(void)({ const Value t209893 = P14_85268; ({ const Value t209894[] = {({ const Value t209895[] = {TX(12895)}; call(G.run4_3608, undefined, t209895, uint32_t(1)); }), Value(0.4), TX(1415), Value(0.45)}; invoke(t209893, NM(168), SITE(130178), t209894, uint32_t(4)); }); });
(void)({ const Value t209896 = P14_85268; ({ const Value t209897[] = {({ const Value t209898[] = {TX(12896)}; call(G.run4_3608, undefined, t209898, uint32_t(1)); }), Value(0.4), TX(1415), Value(0.45)}; invoke(t209896, NM(168), SITE(130179), t209897, uint32_t(4)); }); });
(void)({ const Value t209899 = P14_85268; ({ const Value t209900[] = {({ const Value t209901[] = {TX(12897)}; call(G.shut_3607, undefined, t209901, uint32_t(1)); }), TX(1415), Value(0.5)}; invoke(t209899, NM(76), SITE(130180), t209900, uint32_t(3)); }); });
Value L3_85272 = ({ const Value t209902[] = {TX(12898)}; call(G.half2_3605, undefined, t209902, uint32_t(1)); });
(void)({ const Value t209903 = P14_85268; ({ const Value t209904[] = {L3_85272, T4_85269}; invoke(t209903, NM(166), SITE(130181), t209904, uint32_t(2)); }); });
(void)({ const Value t209905 = P14_85268; ({ const Value t209906[] = {L3_85272, Value(53.0), Value(62.0), listed({listed({Value(0.0), TX(1415), Value(0.3)}), listed({Value(1.0), TX(1415), Value(0.06)})})}; invoke(t209905, NM(201), SITE(130182), t209906, uint32_t(4)); }); });
(void)({ const Value t209907 = P14_85268; ({ const Value t209908[] = {({ const Value t209909[] = {TX(12899)}; call(G.half2_3605, undefined, t209909, uint32_t(1)); }), listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t209907, NM(166), SITE(130183), t209908, uint32_t(2)); }); });
(void)({ const Value t209910 = P14_85268; ({ const Value t209911[] = {({ const Value t209912[] = {TX(12899)}; call(G.half2_3605, undefined, t209912, uint32_t(1)); }), Value(61.4), Value(65.0), listed({listed({Value(0.0), TX(1415), Value(0.3)}), listed({Value(0.6), TX(1558), Value(0.1)}), listed({Value(1.0), TX(1558), Value(0.5)})})}; invoke(t209910, NM(201), SITE(130184), t209911, uint32_t(4)); }); });
{ double x_85275 = 5.0;
for (; (x_85275 < 86.0); (void)(x_85275 = (x_85275 + 10.0))) {
(void)({ const Value t209914 = P14_85268; ({ const Value t209915[] = {({ const Value t209916[] = {Value(x_85275), Value(63.0), Value(0.5)}; call(G.ov2_3609, undefined, t209916, uint32_t(3)); }), TX(1415), Value(0.7)}; invoke(t209914, NM(76), SITE(130185), t209915, uint32_t(3)); }); });
} }
(void)({ const Value t209917 = P14_85268; ({ const Value t209918[] = {({ const Value t209919[] = {TX(12899)}; call(G.half2_3605, undefined, t209919, uint32_t(1)); }), Value(0.3), TX(2484), Value(0.6)}; invoke(t209917, NM(168), SITE(130186), t209918, uint32_t(4)); }); });
(void)({ const Value t209920 = P14_85268; ({ const Value t209921[] = {({ const Value t209922[] = {Value(66.0), Value(54.0), Value(16.6), Value(6.2), Value(0.7)}; call(G.box6_3610, undefined, t209922, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t209920, NM(76), SITE(130187), t209921, uint32_t(2)); }); });
(void)({ const Value t209923 = P14_85268; ({ const Value t209924[] = {TX(1839), ({ const Value t209925[] = {Value(66.7), Value(54.6), Value(7.4), Value(5.0), Value(0.5)}; call(G.box6_3610, undefined, t209925, uint32_t(5)); }), listed({Value(206.0), Value(112.0), Value(34.0)})}; invoke(t209923, NM(225), SITE(130188), t209924, uint32_t(3)); }); });
(void)({ const Value t209926 = P14_85268; ({ const Value t209927[] = {TX(23), ({ const Value t209928[] = {Value(74.6), Value(54.6), Value(7.4), Value(5.0), Value(0.5)}; call(G.box6_3610, undefined, t209928, uint32_t(5)); }), listed({Value(172.0), Value(24.0), Value(30.0)})}; invoke(t209926, NM(225), SITE(130189), t209927, uint32_t(3)); }); });
(void)({ const Value t209929 = P14_85268; ({ const Value t209930[] = {({ const Value t209931[] = {Value(66.7), Value(54.6), Value(15.3), Value(5.0), Value(0.5)}; call(G.box6_3610, undefined, t209931, uint32_t(5)); }), Value(0.3), TX(1415), Value(0.6)}; invoke(t209929, NM(1775), SITE(130190), t209930, uint32_t(4)); }); });
(void)({ const Value t209932 = P14_85268; ({ const Value t209933[] = {({ const Value t209934[] = {Value(0.0), Value(50.6), Value(3.0)}; call(G.ov2_3609, undefined, t209934, uint32_t(3)); }), TX(1415)}; invoke(t209932, NM(166), SITE(130191), t209933, uint32_t(2)); }); });
(void)({ const Value t209935 = P14_85268; ({ const Value t209936[] = {TX(1576), ({ const Value t209937[] = {Value(0.0), Value(50.6), Value(2.4)}; call(G.ov2_3609, undefined, t209937, uint32_t(3)); }), listed({Value(150.0), Value(20.0), Value(24.0)})}; invoke(t209935, NM(225), SITE(130192), t209936, uint32_t(3)); }); });
if (!truthy(get(get(P14_85268, NM(94), SITE(130193)), NM(960), SITE(130194)))) {
{
(void)({ const Value t209938 = P14_85268; ({ const Value t209939[] = {TX(12900), T4_85269}; invoke(t209938, NM(76), SITE(130195), t209939, uint32_t(2)); }); });
(void)({ const Value t209940 = P14_85268; ({ const Value t209941[] = {TX(12900), Value(60.0), Value(97.0), listed({listed({Value(0.0), TX(1415), Value(0.3)}), listed({Value(1.0), TX(1558), Value(0.1)})})}; invoke(t209940, NM(1776), SITE(130196), t209941, uint32_t(4)); }); });
(void)({ const Value t209942 = P14_85268; ({ const Value t209943[] = {TX(12901), TX(1437)}; invoke(t209942, NM(76), SITE(130197), t209943, uint32_t(2)); }); });
(void)({ const Value t209944 = P14_85268; ({ const Value t209945[] = {TX(12902), Value(2.4), TX(1415)}; invoke(t209944, NM(1775), SITE(130198), t209945, uint32_t(3)); }); });
(void)({ const Value t209946 = P14_85268; ({ const Value t209947[] = {TX(12903), Value(1.1), TX(1415)}; invoke(t209946, NM(1775), SITE(130199), t209947, uint32_t(3)); }); });
Value W8_85276 = TX(12904);
(void)({ const Value t209948 = P14_85268; ({ const Value t209949[] = {W8_85276, TX(1437)}; invoke(t209948, NM(166), SITE(130200), t209949, uint32_t(2)); }); });
(void)({ const Value t209950 = P14_85268; ({ const Value t209951[] = {W8_85276, Value(84.0), Value(97.0), listed({listed({Value(0.0), TX(1749), Value(0.8)}), listed({Value(0.6), TX(1407), Value(0.5)}), listed({Value(0.86), TX(1407), Value(0.1)}), listed({Value(0.94), TX(1346), Value(0.4)}), listed({Value(1.0), TX(1346), Value(0.7)})})}; invoke(t209950, NM(201), SITE(130201), t209951, uint32_t(4)); }); });
(void)({ const Value t209952 = P14_85268; ({ const Value t209953[] = {W8_85276, Value(0.4), TX(2484), Value(0.7)}; invoke(t209952, NM(168), SITE(130202), t209953, uint32_t(4)); }); });
}
}
return undefined;
}
// fold 125847
Value w14545(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85459 = c[0]; Value d_85460 = c[1]; Value t210969 = c[2]; if (t210969.undef()) t210969 = Value(0.34); Value a2_85461 = t210969; Value t210970 = c[3]; if (t210970.undef()) t210970 = Value(1.1); Value w_85462 = t210970; 
return (truthy(get(get(P14_85459, NM(94), SITE(130571)), NM(361), SITE(130572))) ? ({ const Value t210971 = P14_85459; ({ const Value t210972[] = {d_85460, Value((num(w_85462) * 0.34)), (truthy(({ const Value t210973[] = {P14_85459}; call(G.pale_3771, undefined, t210973, uint32_t(1)); })) ? TX(1415) : TX(1558)), Value((num(a2_85461) * (truthy(({ const Value t210974[] = {P14_85459}; call(G.pale_3771, undefined, t210974, uint32_t(1)); })) ? 0.3 : 0.42)))}; invoke(t210971, NM(1775), SITE(130568), t210972, uint32_t(4)); }); }) : (truthy(({ const Value t210979[] = {P14_85459}; call(G.pale_3771, undefined, t210979, uint32_t(1)); })) ? ({ const Value t210975 = P14_85459; ({ const Value t210976[] = {d_85460, Value((num(w_85462) * 0.9)), TX(1415), Value((num(a2_85461) * 0.62))}; invoke(t210975, NM(1775), SITE(130569), t210976, uint32_t(4)); }); }) : ({ const Value t210977 = P14_85459; ({ const Value t210978[] = {d_85460, w_85462, TX(1558), Value((num(a2_85461) * 0.8))}; invoke(t210977, NM(1775), SITE(130570), t210978, uint32_t(4)); }); })));
}
// unit 126408
Value w14621(const Call& c) { (void)c;     Value v_85847 = c[0]; 
double g_85848 = num(({ const Value t211932 = ({ const Value t211930 = global(NM(39), SITE(130711)); ({ Arr* t211931 = array(1); spread(t211931, v_85847); const Value t211931r = invoke(t211930, NM(1696), SITE(130712), t211931->a, uint32_t(t211931->n)); keep(t211931); t211931r; }); }); truthy(t211932) ? t211932 : Value(1.0); }));
return ({ const Value t211933 = v_85847; ({ const Value t211934[] = {Value(function(w14622, "", 1, {Value(g_85848)}, 2))}; invoke(t211933, NM(41), SITE(130713), t211934, uint32_t(1)); }); });
}
// e 126456
Value f14633(Value l_85889) { 
return ({ const Value t212002 = l_85889; !truthy(t212002) ? t212002 : listed({element(l_85889, 0.0), element(l_85889, 2.0), element(l_85889, 3.0)}); });
}
// function 126540
Value w14662(const Call& c) { (void)c;   const double r_86015 = num(c.fn->held_()[0]);  Value t_86019 = c[0]; 
return Value((num(t_86019) * r_86015));
}
// ring6 126568
Value f14668(double a0_86053, double a1_86054, double b0_86055, double b1_86056, double u_86057, Value d_86046, double C5_86047, double y_86031) { 
return listed({f14667(a0_86053, b0_86055, u_86057, d_86046, C5_86047, y_86031), f14667(a1_86054, b0_86055, u_86057, d_86046, C5_86047, y_86031), f14667(a1_86054, b1_86056, u_86057, d_86046, C5_86047, y_86031), f14667(a0_86053, b1_86056, u_86057, d_86046, C5_86047, y_86031)});
}
// function 126742
Value w14686(const Call& c) { (void)c;   const Value set7_86107 = c.fn->held_()[0];  Value l_86110 = c[0]; 
return Value(({ Value t212335 = get(l_86110, NM(1), SITE(130964)); equal(t212335, get(set7_86107, NM(63), SITE(130965))); }));
}
// air 126759
Value w14687(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_86111 = c[0]; 
Value w_86112 = get(self, NM(30), SITE(130966));
if (!truthy(get(q2_86111, NM(295), SITE(130967)))) {
return undefined;
}
(void)({ const Value t212337 = ({ Obj* t212336 = object(3); copyInto(t212336, get(q2_86111, NM(295), SITE(130968))); t212336->put(NM(2779), Value(false)); t212336->put(NM(1253), null); Value{t212336}; }); set(w_86112, NM(389), t212337, SITE(130969)); t212337; });
if (truthy(get(self, NM(3124), SITE(130970)))) {
(void)({ Value t212339 = get(get(self, NM(3124), SITE(130972)), NM(30), SITE(130973)); ({ const Value t212338 = get(w_86112, NM(389), SITE(130971)); set(t212339, NM(389), t212338, SITE(130974)); t212338; }); });
}
Value F6_86113 = get(q2_86111, NM(102), SITE(130975));
if (truthy(F6_86113)) {
{
Value air_86114 = Value(function(w14688, "air", 1, {F6_86113}, 2));
(void)({ const Value t212340 = air_86114; set(w_86112, NM(470), t212340, SITE(130976)); t212340; });
if (truthy(get(self, NM(3124), SITE(130977)))) {
(void)({ const Value t212341 = air_86114; set(get(get(self, NM(3124), SITE(130978)), NM(30), SITE(130979)), NM(470), t212341, SITE(130980)); t212341; });
}
}
}
return undefined;
}
// throws 127365
Value w14752(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value eye4_86321 = c[0]; Value far6_86322 = c[1]; 
const Value t213059 = self; needObject(t213059); Value gl_86323 = get(t213059, NM(286), SITE(131735)); Value S37_86324 = ({ const Value t213061 = self; Value t213060 = get(t213061, NM(64), SITE(131736)); if (!truthy(t213060)) { t213060 = ({ const Value t213062[] = {Value(54.0)}; construct(global(NM(490), SITE(131738)), t213062, uint32_t(1)); }); set(t213061, NM(64), t213060, SITE(131737)); } t213060; });
if (truthy(get(self, NM(906), SITE(131739)))) {
for (Walk t213063(get(self, NM(906), SITE(131740))); t213063.next();) { Value q2_86325 = t213063.now();
{
if ((!truthy(get(q2_86325, NM(104), SITE(131741))) || less(get(q2_86325, NM(312), SITE(131742)), far6_86322, 1))) {
continue;
}
double W8_86326 = ({ Value t213064 = get(get(q2_86325, NM(104), SITE(131743)), NM(30), SITE(131744)); (num(t213064) / num(get(q2_86325, NM(1284), SITE(131745)))); });
double j_86327 = 0.0;
for (Walk t213065(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t213065.next();) { const Value t213066 = listOf(t213065.now()); Value u_86328 = element(t213066, 0.0); Value v_86329 = element(t213066, 1.0);
{
(void)({ double t213070 = ({ const double t213068 = j_86327; j_86327 = (t213068 + 1.0); t213068; }); ({ const double t213069 = ({ Value t213067 = get(q2_86325, NM(0), SITE(131746)); (num(t213067) - num(element(eye4_86321, 0.0))); }); put(S37_86324, Value(t213070), Value(t213069)); t213069; }); });
(void)({ double t213074 = ({ const double t213072 = j_86327; j_86327 = (t213072 + 1.0); t213072; }); ({ const double t213073 = ({ Value t213071 = get(q2_86325, NM(33), SITE(131747)); (num(t213071) - num(element(eye4_86321, 1.0))); }); put(S37_86324, Value(t213074), Value(t213073)); t213073; }); });
(void)({ double t213078 = ({ const double t213076 = j_86327; j_86327 = (t213076 + 1.0); t213076; }); ({ const double t213077 = ({ Value t213075 = get(q2_86325, NM(30), SITE(131748)); (num(t213075) - num(element(eye4_86321, 2.0))); }); put(S37_86324, Value(t213078), Value(t213077)); t213077; }); });
(void)({ const Value t213080 = u_86328; put(S37_86324, Value(({ const double t213079 = j_86327; j_86327 = (t213079 + 1.0); t213079; })), t213080); t213080; });
(void)({ double t213083 = ({ const double t213081 = j_86327; j_86327 = (t213081 + 1.0); t213081; }); ({ const double t213082 = (truthy(v_86329) ? (1.0 - (num(get(q2_86325, NM(3140), SITE(131749))) / W8_86326)) : 0.0); put(S37_86324, Value(t213083), Value(t213082)); t213082; }); });
(void)({ double t213086 = ({ const double t213084 = j_86327; j_86327 = (t213084 + 1.0); t213084; }); ({ const double t213085 = ((num(u_86328) - 0.5) * W8_86326); put(S37_86324, Value(t213086), Value(t213085)); t213085; }); });
(void)({ double t213089 = ({ const double t213087 = j_86327; j_86327 = (t213087 + 1.0); t213087; }); ({ const double t213088 = (truthy(v_86329) ? 0.0 : (W8_86326 - num(get(q2_86325, NM(3140), SITE(131750))))); put(S37_86324, Value(t213089), Value(t213088)); t213088; }); });
(void)({ const double t213091 = 0.0; put(S37_86324, Value(({ const double t213090 = j_86327; j_86327 = (t213090 + 1.0); t213090; })), Value(t213091)); t213091; });
(void)({ const double t213093 = 0.0; put(S37_86324, Value(({ const double t213092 = j_86327; j_86327 = (t213092 + 1.0); t213092; })), Value(t213093)); t213093; });
}
}
(void)({ const Value t213094 = gl_86323; ({ const Value t213095[] = {TX(2477), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t213094, NM(162), SITE(131751), t213095, uint32_t(2)); }); });
(void)({ const Value t213096 = gl_86323; ({ const Value t213097[] = {get(q2_86325, NM(104), SITE(131752))}; invoke(t213096, NM(901), SITE(131753), t213097, uint32_t(1)); }); });
(void)({ const Value t213098 = gl_86323; ({ const Value t213099[] = {TX(1345), S37_86324, Value(54.0)}; invoke(t213098, NM(770), SITE(131754), t213099, uint32_t(3)); }); });
}
}
}
return undefined;
}
// mixc10 127422
Value w14755(const Call& c) { Globals& G = *now_; (void)c;     Value a2_86348 = c[0]; Value b_86349 = c[1]; Value t_86350 = c[2]; 
return listed({({ const Value t213145[] = {element(a2_86348, 0.0), element(b_86349, 0.0), t_86350}; call(G.mix_26, undefined, t213145, uint32_t(3)); }), ({ const Value t213146[] = {element(a2_86348, 1.0), element(b_86349, 1.0), t_86350}; call(G.mix_26, undefined, t213146, uint32_t(3)); }), ({ const Value t213147[] = {element(a2_86348, 2.0), element(b_86349, 2.0), t_86350}; call(G.mix_26, undefined, t213147, uint32_t(3)); })});
}
// pt 127467
Value f14767(double u_86440, Value y_86441, Value v_86442, Value C5_86419, Value U2_86417, Value V3_86418) { 
return listed({({ Value t213275 = ({ Value t213274 = element(C5_86419, 0.0); add(t213274, Value((num(element(U2_86417, 0.0)) * u_86440))); }); add(t213275, Value((num(element(V3_86418, 0.0)) * num(v_86442)))); }), add(({ Value t213276 = element(C5_86419, 1.0); add(t213276, Value((num(element(U2_86417, 1.0)) * u_86440))); }), y_86441), ({ Value t213278 = ({ Value t213277 = element(C5_86419, 2.0); add(t213277, Value((num(element(U2_86417, 2.0)) * u_86440))); }); add(t213278, Value((num(element(V3_86418, 2.0)) * num(v_86442)))); })});
}
// spot6 127762
Value w14800(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value A3_86639 = c.fn->held_()[0]; const Value e_86642 = c.fn->held_()[1];  Value s1_86648 = c[0]; Value o_86649 = c[1]; Value h4_86650 = c[2]; Value r_86651 = c[3]; Value c2_86652 = c[4]; Value a2_86653 = c[5]; 
Value p_86654 = ({ const Value t213741 = self; ({ const Value t213742[] = {s1_86648, o_86649, h4_86650}; invoke(t213741, NM(6), SITE(132231), t213742, uint32_t(3)); }); });
(void)({ const Value t213743 = A3_86639; ({ const Value t213744[] = {listed({({ Value t213745 = element(p_86654, 0.0); add(t213745, element(e_86642, 0.0)); }), ({ Value t213746 = element(p_86654, 1.0); add(t213746, element(e_86642, 1.0)); }), ({ Value t213747 = element(p_86654, 2.0); add(t213747, element(e_86642, 2.0)); })}), r_86651, listed({Value((num(element(c2_86652, 0.0)) / 255.0)), Value((num(element(c2_86652, 1.0)) / 255.0)), Value((num(element(c2_86652, 2.0)) / 255.0))}), a2_86653}; invoke(t213743, NM(807), SITE(132232), t213744, uint32_t(4)); }); });
return undefined;
}
// THROW 128154
Value w14821(const Call& c) { (void)c;     Value attr_86858 = c[0]; Value body3_86859 = c[1]; Value cut3_86860 = c[2]; 
return listed({glue({TX(13132), attr_86858, TX(13138), body3_86859, TX(13139)}), glue({TX(13140), cut3_86860, TX(13141)})});
}
// constructor 128880
Value w14888(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_87239 = c[0]; Value opt_87240 = c[1]; 
(void)({ const Value t215315 = ({ const Value t215314[] = {world_87239}; call(G.leftHand_3041, undefined, t215314, uint32_t(1)); }); set(self, NM(37), t215315, SITE(133658)); t215315; });
(void)({ const Value t215322 = ({ const Value t215316 = G.GL2_3864; ({ const Value t215317[] = {Value(!truthy(({ const bool t215321 = equal(get(get(world_87239, NM(63), SITE(133659)), NM(1), SITE(133660)), TX(43)); t215321 ? Value(t215321) : ({ Value t215319; t215319 = ({ const Value t215320 = opt_87240; if (t215320.none()) goto L215318; get(t215320, NM(1289), SITE(133661)); }); L215318: t215319; }); })))}; invoke(t215316, NM(1024), SITE(133662), t215317, uint32_t(1)); }); }); set(self, NM(286), t215322, SITE(133663)); t215322; });
(void)({ const Value t215323 = get(get(self, NM(286), SITE(133664)), NM(609), SITE(133665)); set(self, NM(609), t215323, SITE(133666)); t215323; });
(void)({ const Value t215324 = world_87239; set(self, NM(30), t215324, SITE(133667)); t215324; });
(void)({ const Value t215326 = ({ const Value t215325[] = {world_87239}; construct(G.Track_3027, t215325, uint32_t(1)); }); set(self, NM(1416), t215326, SITE(133668)); t215326; });
(void)({ const Value t215328 = ({ const Value t215327[] = {get(self, NM(286), SITE(133669)), world_87239, opt_87240}; construct(G.Mirror_3813, t215327, uint32_t(3)); }); set(self, NM(1763), t215328, SITE(133670)); t215328; });
(void)({ const Value t215332 = ({ Value t215331 = get(self, NM(1763), SITE(133671)); ({ const Value t215330 = ({ const Value t215329[] = {Value(function(w14889, "", 1, {self}, 2))}; construct(G.Sky_3425, t215329, uint32_t(1)); }); set(t215331, NM(295), t215330, SITE(133672)); t215330; }); }); set(self, NM(295), t215332, SITE(133673)); t215332; });
(void)({ Value t215334 = get(self, NM(295), SITE(133676)); ({ const bool t215333 = !!truthy(get(get(self, NM(1763), SITE(133674)), NM(117), SITE(133675))); set(t215334, NM(1306), Value(t215333), SITE(133677)); t215333; }); });
(void)({ const double t215335 = 0.0; set(self, NM(97), Value(t215335), SITE(133678)); t215335; });
(void)({ const double t215336 = 0.0; set(self, NM(1253), Value(t215336), SITE(133679)); t215336; });
(void)({ const Value t215337 = construct(G.Others_3881, nullptr, uint32_t(0)); set(self, NM(961), t215337, SITE(133680)); t215337; });
(void)({ const Value t215339 = ({ const Value t215338[] = {get(self, NM(286), SITE(133681))}; construct(G.Fall_3887, t215338, uint32_t(1)); }); set(self, NM(1879), t215339, SITE(133682)); t215339; });
(void)({ const Value t215340 = construct(G.Clouds_3888, nullptr, uint32_t(0)); set(self, NM(2757), t215340, SITE(133683)); t215340; });
(void)({ const Value t215342 = ({ const Value t215341[] = {get(self, NM(286), SITE(133684))}; construct(G.Herd_3830, t215341, uint32_t(1)); }); set(self, NM(1430), t215342, SITE(133685)); t215342; });
(void)({ const Value t215344 = ({ const Value t215343[] = {get(self, NM(286), SITE(133686))}; construct(G.Folk_3846, t215343, uint32_t(1)); }); set(self, NM(107), t215344, SITE(133687)); t215344; });
(void)({ const Value t215346 = ((equal(get(get(world_87239, NM(63), SITE(133688)), NM(1), SITE(133689)), TX(43)) && !truthy(get(world_87239, NM(71), SITE(133690)))) ? ({ const Value t215345[] = {self}; construct(G.MoonView_3837, t215345, uint32_t(1)); }) : null); set(self, NM(299), t215346, SITE(133691)); t215346; });
(void)({ const Value t215347 = construct(G.Yard_3853, nullptr, uint32_t(0)); set(self, NM(1398), t215347, SITE(133692)); t215347; });
(void)({ const Value t215348 = construct(G.Alive_3177, nullptr, uint32_t(0)); set(self, NM(2050), t215348, SITE(133693)); t215348; });
(void)({ const Value t215350 = ({ const Value t215349[] = {G.Heap_3411}; construct(G.Trains_3086, t215349, uint32_t(1)); }); set(self, NM(3177), t215350, SITE(133694)); t215350; });
(void)({ const Value t215352 = ({ const Value t215351[] = {get(self, NM(286), SITE(133695))}; construct(G.SunMap_3869, t215351, uint32_t(1)); }); set(self, NM(230), t215352, SITE(133696)); t215352; });
(void)({ const Value t215354 = ({ const Value t215353[] = {Value(48000.0)}; construct(global(NM(490), SITE(133697)), t215353, uint32_t(1)); }); set(self, NM(3187), t215354, SITE(133698)); t215354; });
(void)({ const Value t215356 = ({ const Value t215355[] = {Value(16384.0)}; construct(global(NM(490), SITE(133699)), t215355, uint32_t(1)); }); set(self, NM(3188), t215356, SITE(133700)); t215356; });
(void)({ const Value t215357 = null; set(self, NM(576), t215357, SITE(133701)); t215357; });
(void)({ const Value t215362 = ({ const Value t215360 = ({ const Value t215358 = global(NM(31), SITE(133702)); ({ const Value t215359[] = {TX(310)}; invoke(t215358, NM(604), SITE(133703), t215359, uint32_t(1)); }); }); ({ const Value t215361[] = {TX(311)}; invoke(t215360, NM(605), SITE(133704), t215361, uint32_t(1)); }); }); set(self, NM(3141), t215362, SITE(133705)); t215362; });
(void)({ const double t215363 = 64.0; set(get(get(self, NM(3141), SITE(133706)), NM(1477), SITE(133707)), NM(51), Value(t215363), SITE(133708)); t215363; });
(void)({ const double t215364 = 64.0; set(get(get(self, NM(3141), SITE(133709)), NM(1477), SITE(133710)), NM(344), Value(t215364), SITE(133711)); t215364; });
return self;
}
// function 129245
Value w14925(const Call& c) { (void)c;   const Value s2_87348 = c.fn->held_()[0];  Value q3_87461 = c[0]; 
return ({ const Value t216272 = ({ const bool t216271 = less((truthy(get(q3_87461, NM(618), SITE(134510))) ? ({ Value t216270 = get(q3_87461, NM(90), SITE(134507)); add(t216270, get(q3_87461, NM(610), SITE(134508))); }) : get(q3_87461, NM(90), SITE(134509))), s2_87348, 1); !t216271 ? Value(t216271) : get(q3_87461, NM(104), SITE(134511)); }); !truthy(t216272) ? t216272 : get(q3_87461, NM(200), SITE(134512)); });
}
// function 130277
Value w15042(const Call& c) { (void)c;   const Value gone2_88032 = c.fn->held_()[0];  Value c2_88034 = c[0]; 
return Value((equal(get(c2_88034, NM(117), SITE(135522)), TX(4972)) && !equal(c2_88034, gone2_88032)));
}
// function 130930
Value w15132(const Call& c) { (void)c;   const double low9_88573 = num(c.fn->held_()[0]);  Value p_88584 = c[0]; 
return Value(less(element(p_88584, 1.0), Value(low9_88573), 0));
}
// opener 131228
Value w15149(const Call& c) { (void)c;     Value D9_88632 = c[0]; Value b_88633 = c[1]; Value h4_88634 = c[2]; Value t218893 = c[3]; if (t218893.undef()) t218893 = TX(2521); Value col_88635 = t218893; Value t218894 = c[4]; if (t218894.undef()) t218894 = Value(9.0); Value w_88636 = t218894; 
(void)({ const Value t218895 = D9_88632; ({ const Value t218896[] = {({ const Value t218897 = D9_88632; ({ const Value t218898[] = {b_88633, h4_88634, add(b_88633, w_88636), add(h4_88634, Value(5.0)), Value(1.6)}; invoke(t218897, NM(212), SITE(136621), t218898, uint32_t(5)); }); }), TX(1415)}; invoke(t218895, NM(166), SITE(136622), t218896, uint32_t(2)); }); });
(void)({ const Value t218899 = D9_88632; ({ const Value t218900[] = {({ const Value t218901 = D9_88632; ({ const Value t218902[] = {add(b_88633, Value(1.2)), add(h4_88634, Value(1.0)), Value((num(add(b_88633, w_88636)) - 1.0)), add(h4_88634, Value(3.2)), Value(0.9)}; invoke(t218901, NM(212), SITE(136623), t218902, uint32_t(5)); }); }), col_88635, Value(1.0), Value(1.2)}; invoke(t218899, NM(166), SITE(136624), t218900, uint32_t(4)); }); });
(void)({ const Value t218903 = D9_88632; ({ const Value t218904[] = {listed({listed({add(b_88633, Value(1.6)), add(h4_88634, Value(1.3))}), listed({Value((num(add(b_88633, w_88636)) - 1.4)), add(h4_88634, Value(1.3))})}), Value(0.3), TX(1558), Value(0.4), Value(1.2)}; invoke(t218903, NM(168), SITE(136625), t218904, uint32_t(5)); }); });
return undefined;
}
// draw 132637
Value w15250(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Cab_88906 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_88964 = c[0]; Value box10_88965 = c[1]; Box* q2_88966 = box(c[2]); 
Value E2_88967 = ({ Value t220581 = G.ENDS_3784; element(t220581, get(q2_88966->v, NM(912), SITE(137516))); }); Value C5_88968 = ({ Value t220583; t220583 = ({ const Value t220584 = E2_88967; if (t220584.none()) goto L220582; get(t220584, NM(3266), SITE(137517)); }); L220582: t220583; });
if (!truthy(C5_88968)) {
return Value(false);
}
Value D9_88969 = ({ const Value t220585[] = {get(q2_88966->v, NM(912), SITE(137518)), C5_88968}; call(G.chief_3942, undefined, t220585, uint32_t(2)); });
{
double up6_88996 = ({ Value t220591 = ({ const Value t220586 = get(C5_88968, NM(616), SITE(137519)); truthy(t220586) ? t220586 : Value(0.0); }); Jmax(num(t220591), ((({ Value t220590 = get(q2_88966->v, NM(429), SITE(137524)); !equal(t220590, ({ 0.0; undefined; })); }) && !truthy(get(E2_88967, NM(618), SITE(137525)))) ? Jmin(8.0, ({ Value t220589 = ({ double t220588 = ({ Value t220587 = get(q2_88966->v, NM(581), SITE(137520)); (num(t220587) - num(get(box10_88965, NM(33), SITE(137521)))); }); add(Value(t220588), get(q2_88966->v, NM(429), SITE(137522))); }); (num(t220589) / num(get(q2_88966->v, NM(117), SITE(137523)))); })) : 0.0)); });
if ((up6_88996 > 0.0)) {
{
double u_88997 = ((Jround((up6_88996 * 4.0)) / 4.0) * num(get(q2_88966->v, NM(117), SITE(137526))));
(void)(q2_88966->v = ({ Obj* t220592 = object(3); copyInto(t220592, q2_88966->v); t220592->put(NM(581), Value((num(get(q2_88966->v, NM(581), SITE(137527))) - u_88997))); t220592->put(NM(151), ({ const Value t220595 = get(q2_88966->v, NM(151), SITE(137528)); !truthy(t220595) ? t220595 : ({ const Value t220593 = get(q2_88966->v, NM(151), SITE(137529)); ({ const Value t220594[] = {Value(function(w15251, "", 1, {Value(u_88997)}, 2))}; invoke(t220593, NM(41), SITE(137530), t220594, uint32_t(1)); }); }); })); Value{t220592}; }));
}
}
}
(void)({ const Value t220596 = get(q2_88966->v, NM(581), SITE(137531)); set(self, NM(581), t220596, SITE(137532)); t220596; });
double mid6_88970 = ({ double t220599 = (num(get(box10_88965, NM(30), SITE(137533))) / 2.0); (t220599 - ({ Value t220598 = ({ const Value t220597[] = {get(q2_88966->v, NM(912), SITE(137534)), box10_88965, get(q2_88966->v, NM(117), SITE(137535))}; call(G.aside4_3981, undefined, t220597, uint32_t(3)); }); (num(t220598) * num(get(q2_88966->v, NM(117), SITE(137536)))); })); }); Value d_88971 = get(q2_88966->v, NM(2399), SITE(137537)); double W8_88972 = Jround((num(get(box10_88965, NM(30), SITE(137538))) * num(d_88971))); Value at14_88973 = (truthy(get(q2_88966->v, NM(151), SITE(137541))) ? element(get(q2_88966->v, NM(151), SITE(137539)), 1.0) : get(q2_88966->v, NM(581), SITE(137540))); Value tall_88974 = (truthy(get(q2_88966->v, NM(151), SITE(137546))) ? Value(({ Value t220601 = ({ Value t220600 = get(box10_88965, NM(167), SITE(137542)); add(t220600, element(get(q2_88966->v, NM(151), SITE(137543)), 1.0)); }); (num(t220601) - num(element(get(q2_88966->v, NM(151), SITE(137544)), 0.0))); })) : get(box10_88965, NM(167), SITE(137545))); double H6_88975 = Jround((num(tall_88974) * num(d_88971))); double k_88976 = (num(get(q2_88966->v, NM(117), SITE(137547))) * num(d_88971)); double hy2_88977 = (num(at14_88973) * num(d_88971)); Value l_88978 = ({ const Value t220602 = get(q2_88966->v, NM(241), SITE(137548)); ({ const Value t220603[] = {listed({Value(200.0), Value(200.0), Value(200.0)})}; invoke(t220602, NM(237), SITE(137549), t220603, uint32_t(1)); }); }); Value now4_88979 = ({ const Value t220604 = global(NM(1010), SITE(137550)); invoke(t220604, NM(921), SITE(137551), nullptr, uint32_t(0)); }); double glow3_88980 = ({ Value t220608 = ({ const Value t220605 = get(q2_88966->v, NM(226), SITE(137552)); truthy(t220605) ? t220605 : Value(0.0); }); (num(t220608) * num(({ const Value t220606[] = {Value((num(({ const Value t220607 = get(get(q2_88966->v, NM(241), SITE(137553)), NM(189), SITE(137554)); truthy(t220607) ? t220607 : Value(0.0); })) * 1.5))}; call(G.clamp14_3975, undefined, t220606, uint32_t(1)); }))); }); Value O2_88981 = get(self, NM(2076), SITE(137555));
(void)({ const Value t220609 = O2_88981; ({ const Value t220610[] = {get(q2_88966->v, NM(912), SITE(137556)), get(q2_88966->v, NM(2155), SITE(137557)), ({ const Value t220611 = get(q2_88966->v, NM(2255), SITE(137558)); truthy(t220611) ? t220611 : Value(1.0); }), C5_88968}; invoke(t220609, NM(162), SITE(137559), t220610, uint32_t(4)); }); });
Value tight2_88982 = ({ const Value t220614 = ({ const Value t220613 = get(q2_88966->v, NM(1308), SITE(137560)); !truthy(t220613) ? t220613 : Value(!truthy(({ const Value t220612[] = {box10_88965}; call(G.upright2_3980, undefined, t220612, uint32_t(1)); }))); }); !truthy(t220614) ? t220614 : Value(!truthy(get(E2_88967, NM(618), SITE(137561)))); }); Value hid_88983 = (truthy(tight2_88982) ? Value(function(w15252, "", 1, {C5_88968, Value(mid6_88970), Value(reinterpret_cast<uint64_t>(q2_88966), 0), box10_88965}, 2)) : null); Value key7_88984 = ({ const Value t220621 = listed({tight2_88982, get(q2_88966->v, NM(912), SITE(137562)), get(q2_88966->v, NM(911), SITE(137563)), Value(W8_88972), Value(H6_88975), Value(Jround(hy2_88977)), ({ const Value t220615 = Value(k_88976); ({ const Value t220616[] = {Value(2.0)}; invoke(t220615, NM(157), SITE(137564), t220616, uint32_t(1)); }); }), get(get(q2_88966->v, NM(237), SITE(137565)), NM(110), SITE(137566)), ({ const Value t220618 = ({ const Value t220617 = get(get(q2_88966->v, NM(237), SITE(137567)), NM(38), SITE(137568)); truthy(t220617) ? t220617 : get(get(q2_88966->v, NM(237), SITE(137569)), NM(477), SITE(137570)); }); truthy(t220618) ? t220618 : TX(26); }), get(O2_88981, NM(179), SITE(137571)), ({ const Value t220619 = O2_88981; ({ const Value t220620[] = {get(q2_88966->v, NM(104), SITE(137572)), Value(glow3_88980)}; invoke(t220619, NM(736), SITE(137573), t220620, uint32_t(2)); }); })}); invoke(t220621, NM(42), SITE(137574), nullptr, uint32_t(0)); }); bool far6_88985 = (!truthy(get(self, NM(168), SITE(137575))) || (({ double t220626 = ({ double t220624 = std::fabs(({ Value t220622 = element(l_88978, 0.0); (num(t220622) - num(element(get(self, NM(168), SITE(137576)), 0.0))); })); (t220624 + std::fabs(({ Value t220623 = element(l_88978, 1.0); (num(t220623) - num(element(get(self, NM(168), SITE(137577)), 1.0))); }))); }); (t220626 + std::fabs(({ Value t220625 = element(l_88978, 2.0); (num(t220625) - num(element(get(self, NM(168), SITE(137578)), 2.0))); }))); }) > 5.0));
if ((!equal(key7_88984, get(self, NM(1182), SITE(137579))) || (far6_88985 && ((num(now4_88979) - num(get(self, NM(6), SITE(137580)))) > 90.0)))) {
{
(void)({ const Value t220627 = key7_88984; set(self, NM(1182), t220627, SITE(137581)); t220627; });
(void)({ const Value t220628 = l_88978; set(self, NM(168), t220628, SITE(137582)); t220628; });
(void)({ const Value t220629 = now4_88979; set(self, NM(6), t220629, SITE(137583)); t220629; });
(void)({ const Value t220630 = self; ({ const Value t220631[] = {Value(W8_88972), Value(H6_88975), Value(k_88976), Value(hy2_88977), get(q2_88966->v, NM(912), SITE(137584)), get(q2_88966->v, NM(237), SITE(137585)), get(q2_88966->v, NM(241), SITE(137586)), made(SHAPE(2110), {get(q2_88966->v, NM(911), SITE(137587)), Value(glow3_88980), Value(double((({ Value t220632 = get(get(q2_88966->v, NM(104), SITE(137588)), NM(1379), SITE(137589)); equal(t220632, ({ 0.0; undefined; })); }) || less(get(get(q2_88966->v, NM(104), SITE(137590)), NM(1379), SITE(137591)), Value(0.0), 1)))), get(q2_88966->v, NM(117), SITE(137592)), hid_88983}), Value((mid6_88970 * num(d_88971)))}; invoke(t220630, NM(3276), SITE(137593), t220631, uint32_t(9)); }); });
}
}
Value under__88986 = (truthy(({ const bool t220635 = equal(get(self, NM(1182), SITE(137595)), key7_88984); !t220635 ? Value(t220635) : get(q2_88966->v, NM(2413), SITE(137596)); })) ? ({ const Value t220633[] = {({ const Value t220634 = get(q2_88966->v, NM(1272), SITE(137594)); truthy(t220634) ? t220634 : Value(0.0); })}; call(G.clamp14_3975, undefined, t220633, uint32_t(1)); }) : Value(0.0));
if (truthy(({ const Value t220637 = ({ const Value t220636 = get(q2_88966->v, NM(2413), SITE(137597)); !truthy(t220636) ? t220636 : Value(equal(get(self, NM(1182), SITE(137598)), key7_88984)); }); !truthy(t220637) ? t220637 : Value(!equal(get(self, NM(3274), SITE(137599)), key7_88984)); }))) {
{
(void)({ const Value t220638 = key7_88984; set(self, NM(3274), t220638, SITE(137600)); t220638; });
(void)({ const Value t220639 = self; ({ const Value t220640[] = {Value(W8_88972), Value(H6_88975), Value(k_88976), Value(hy2_88977), get(q2_88966->v, NM(912), SITE(137601)), get(q2_88966->v, NM(237), SITE(137602)), get(q2_88966->v, NM(3277), SITE(137603)), made(SHAPE(2110), {get(q2_88966->v, NM(911), SITE(137604)), Value(Jmax(glow3_88980, 0.85)), Value(double((({ Value t220641 = get(get(q2_88966->v, NM(104), SITE(137605)), NM(1379), SITE(137606)); equal(t220641, ({ 0.0; undefined; })); }) || less(get(get(q2_88966->v, NM(104), SITE(137607)), NM(1379), SITE(137608)), Value(0.0), 1)))), get(q2_88966->v, NM(117), SITE(137609)), hid_88983}), Value((mid6_88970 * num(d_88971))), get(self, NM(3272), SITE(137610)), get(self, NM(3273), SITE(137611))}; invoke(t220639, NM(3276), SITE(137612), t220640, uint32_t(11)); }); });
}
} else {
if (truthy(({ const bool t220642 = !truthy(get(q2_88966->v, NM(2413), SITE(137613))); !t220642 ? Value(t220642) : get(self, NM(3274), SITE(137614)); }))) {
{
(void)({ const Value t220643 = TX(26); set(self, NM(3274), t220643, SITE(137615)); t220643; });
(void)({ Value t220650 = get(self, NM(3272), SITE(137622)); ({ const double t220649 = ({ Value t220648 = get(self, NM(3272), SITE(137620)); ({ const double t220647 = ({ Value t220646 = get(self, NM(3273), SITE(137618)); ({ const double t220645 = ({ const double t220644 = 1.0; set(get(self, NM(3273), SITE(137616)), NM(344), Value(t220644), SITE(137617)); t220644; }); set(t220646, NM(51), Value(t220645), SITE(137619)); t220645; }); }); set(t220648, NM(344), Value(t220647), SITE(137621)); t220647; }); }); set(t220650, NM(51), Value(t220649), SITE(137623)); t220649; }); });
}
}
}
Value K_88987 = get(self, NM(1949), SITE(137624));
(void)({ const Value t220651 = get(D9_88969, NM(1904), SITE(137625)); set(K_88987, NM(618), t220651, SITE(137626)); t220651; });
if (({ Value t220656 = get(self, NM(9), SITE(137627)); !equal(t220656, ({ Value t220655 = add(get(q2_88966->v, NM(912), SITE(137628)), TX(478)); add(t220655, ({ Value t220653; t220653 = ({ const Value t220654 = get(q2_88966->v, NM(2155), SITE(137629)); if (t220654.none()) goto L220652; get(t220654, NM(1811), SITE(137630)); }); L220652: t220653; })); })); })) {
{
(void)({ const Value t220661 = ({ Value t220660 = add(get(q2_88966->v, NM(912), SITE(137631)), TX(478)); add(t220660, ({ Value t220658; t220658 = ({ const Value t220659 = get(q2_88966->v, NM(2155), SITE(137632)); if (t220659.none()) goto L220657; get(t220659, NM(1811), SITE(137633)); }); L220657: t220658; })); }); set(self, NM(9), t220661, SITE(137634)); t220661; });
(void)({ const Value t220662 = K_88987; ({ const Value t220663[] = {get(q2_88966->v, NM(2155), SITE(137635)), ({ const Value t220664 = get(q2_88966->v, NM(2255), SITE(137636)); truthy(t220664) ? t220664 : Value(1.0); })}; invoke(t220662, NM(2265), SITE(137637), t220663, uint32_t(2)); }); });
}
}
double wide4_88988 = ({ double t220665 = (num(get(D9_88969, NM(108), SITE(137638))) * 2.0); (t220665 * num(get(q2_88966->v, NM(117), SITE(137639)))); }); double over21_88989 = (equal(get(K_88987, NM(40), SITE(137640)), Value(false)) ? 1.35 : 1.0);
(void)({ const Value t220666 = K_88987; ({ const Value t220667[] = {Value(Jmin(520.0, ((wide4_88988 * over21_88989) * Jmin(3.0, (num(d_88971) * 1.25)))))}; invoke(t220666, NM(160), SITE(137641), t220667, uint32_t(1)); }); });
(void)({ const Value t220668 = get(G.SEEN_204, NM(539), SITE(137642)); set(K_88987, NM(539), t220668, SITE(137643)); t220668; });
(void)({ const Value t220669 = get(G.SEEN_204, NM(87), SITE(137644)); set(K_88987, NM(87), t220669, SITE(137645)); t220669; });
(void)({ const Value t220670 = null; set(K_88987, NM(550), t220670, SITE(137646)); t220670; });
(void)({ const Value t220671 = K_88987; ({ const Value t220672[] = {get(q2_88966->v, NM(104), SITE(137647)), G.SEEN_204, get(q2_88966->v, NM(2367), SITE(137648))}; invoke(t220671, NM(279), SITE(137649), t220672, uint32_t(3)); }); });
(void)({ const Value t220673 = x_88964; invoke(t220673, NM(54), SITE(137650), nullptr, uint32_t(0)); });
(void)({ const Value t220675 = ({ const Value t220674 = get(q2_88966->v, NM(583), SITE(137651)); !t220674.none() ? t220674 : Value(1.0); }); set(x_88964, NM(163), t220675, SITE(137652)); t220675; });
(void)({ const bool t220676 = true; set(x_88964, NM(1137), Value(t220676), SITE(137653)); t220676; });
(void)({ const Value t220677 = x_88964; invoke(t220677, NM(141), SITE(137654), nullptr, uint32_t(0)); });
(void)({ const Value t220678 = x_88964; ({ const Value t220679[] = {get(box10_88965, NM(0), SITE(137655)), get(box10_88965, NM(33), SITE(137656)), get(box10_88965, NM(30), SITE(137657)), get(box10_88965, NM(167), SITE(137658))}; invoke(t220678, NM(235), SITE(137659), t220679, uint32_t(4)); }); });
(void)({ const Value t220680 = x_88964; invoke(t220680, NM(262), SITE(137660), nullptr, uint32_t(0)); });
(void)({ const Value t220681 = x_88964; ({ const Value t220682[] = {get(self, NM(513), SITE(137661)), get(box10_88965, NM(0), SITE(137662)), Value((num(({ Value t220683 = get(box10_88965, NM(33), SITE(137663)); add(t220683, get(q2_88966->v, NM(581), SITE(137664))); })) - num(at14_88973))), get(box10_88965, NM(30), SITE(137665)), tall_88974}; invoke(t220681, NM(164), SITE(137666), t220682, uint32_t(5)); }); });
if ((less(under__88986, Value(0.004), 1) && equal(get(self, NM(3274), SITE(137667)), key7_88984))) {
{
(void)({ const Value t220684 = x_88964; const Value t220686 = get(t220684, NM(163), SITE(137668)); const double t220687 = (num(t220686) * num(under__88986)); set(t220684, NM(163), Value(t220687), SITE(137669)); t220687; });
(void)({ const Value t220688 = x_88964; ({ const Value t220689[] = {get(self, NM(3272), SITE(137670)), get(box10_88965, NM(0), SITE(137671)), Value((num(({ Value t220690 = get(box10_88965, NM(33), SITE(137672)); add(t220690, get(q2_88966->v, NM(581), SITE(137673))); })) - num(at14_88973))), get(box10_88965, NM(30), SITE(137674)), tall_88974}; invoke(t220688, NM(164), SITE(137675), t220689, uint32_t(5)); }); });
(void)({ const Value t220692 = ({ const Value t220691 = get(q2_88966->v, NM(583), SITE(137676)); !t220691.none() ? t220691 : Value(1.0); }); set(x_88964, NM(163), t220692, SITE(137677)); t220692; });
}
}
Value own8_88990 = made(SHAPE(2111), {get(q2_88966->v, NM(82), SITE(137678)), get(q2_88966->v, NM(117), SITE(137679)), Value(k_88976), hid_88983});
(void)({ const Value t220693 = x_88964; invoke(t220693, NM(54), SITE(137680), nullptr, uint32_t(0)); });
(void)({ const Value t220694 = x_88964; ({ const Value t220695[] = {add(get(box10_88965, NM(0), SITE(137681)), Value(mid6_88970)), ({ Value t220696 = get(box10_88965, NM(33), SITE(137682)); add(t220696, get(q2_88966->v, NM(581), SITE(137683))); })}; invoke(t220694, NM(165), SITE(137684), t220695, uint32_t(2)); }); });
(void)({ const Value t220697 = x_88964; ({ const Value t220698[] = {get(q2_88966->v, NM(117), SITE(137685)), get(q2_88966->v, NM(117), SITE(137686))}; invoke(t220697, NM(137), SITE(137687), t220698, uint32_t(2)); }); });
(void)({ const Value t220699 = O2_88981; ({ const Value t220700[] = {x_88964, get(q2_88966->v, NM(104), SITE(137688)), get(q2_88966->v, NM(2367), SITE(137689)), own8_88990}; invoke(t220699, NM(770), SITE(137690), t220700, uint32_t(4)); }); });
(void)({ const Value t220701 = x_88964; invoke(t220701, NM(61), SITE(137691), nullptr, uint32_t(0)); });
Value cx_88991 = ({ Value t220703 = add(get(box10_88965, NM(0), SITE(137692)), Value(mid6_88970)); add(t220703, Value(({ Value t220702 = get(D9_88969, NM(0), SITE(137693)); (num(t220702) * num(get(q2_88966->v, NM(117), SITE(137694)))); }))); }); double cy_88992 = ({ Value t220706 = ({ Value t220704 = get(box10_88965, NM(33), SITE(137695)); add(t220704, get(q2_88966->v, NM(581), SITE(137696))); }); (num(t220706) - ({ Value t220705 = get(D9_88969, NM(33), SITE(137697)); (num(t220705) * num(get(q2_88966->v, NM(117), SITE(137698)))); })); }); double r_88993 = (wide4_88988 / 2.0);
(void)({ const Value t220711 = ({ Arr* t220707 = array(2); t220707->push(listed({cx_88991, Value(cy_88992), Value(r_88993)})); spread(t220707, ({ const Value t220709 = ({ const Value t220708[] = {get(q2_88966->v, NM(912), SITE(137699))}; call(G.large_3939, undefined, t220708, uint32_t(1)); }); ({ const Value t220710[] = {Value(function(w15253, "", 1, {cx_88991, D9_88969, Value(reinterpret_cast<uint64_t>(q2_88966), 0), Value(cy_88992)}, 2))}; invoke(t220709, NM(41), SITE(137700), t220710, uint32_t(1)); }); })); Value{t220707}; }); set(self, NM(781), t220711, SITE(137701)); t220711; });
if (!truthy(get(D9_88969, NM(518), SITE(137702)))) {
(void)({ const Value t220712 = self; ({ const Value t220713[] = {x_88964, K_88987, cx_88991, Value(cy_88992), Value(r_88993), Value(over21_88989)}; invoke(t220712, NM(2004), SITE(137703), t220713, uint32_t(6)); }); });
}
if (truthy(get(K_88987, NM(550), SITE(137704)))) {
(void)({ const Value t220714 = get(get(G.Tach_206, NM(3278), SITE(137705)), NM(26), SITE(137706)); ({ Arr* t220715 = array(4); t220715->push(K_88987); t220715->push(x_88964); t220715->push(made(SHAPE(2112), {cx_88991, Value(Jmax(r_88993, (56.0 + (r_88993 * 0.8)))), Value(((cy_88992 - r_88993) - 15.0))})); spread(t220715, get(K_88987, NM(550), SITE(137707))); const Value t220715r = invoke(t220714, NM(280), SITE(137708), t220715->a, uint32_t(t220715->n)); keep(t220715); t220715r; }); });
}
Value w_88994 = get(C5_88968, NM(518), SITE(137709)); double R3_88995 = (num(get(self, NM(69), SITE(137710))) / num(d_88971));
(void)({ const Value t220716 = x_88964; invoke(t220716, NM(54), SITE(137711), nullptr, uint32_t(0)); });
(void)({ const Value t220717 = x_88964; ({ const Value t220718[] = {({ Value t220720 = add(get(box10_88965, NM(0), SITE(137712)), Value(mid6_88970)); add(t220720, Value(({ Value t220719 = get(w_88994, NM(0), SITE(137713)); (num(t220719) * num(get(q2_88966->v, NM(117), SITE(137714)))); }))); }), Value(({ Value t220725 = ({ Value t220721 = get(box10_88965, NM(33), SITE(137715)); add(t220721, get(q2_88966->v, NM(581), SITE(137716))); }); (num(t220725) - ({ Value t220724 = ({ const Value t220722 = _Cab_88906->v; ({ const Value t220723[] = {get(q2_88966->v, NM(912), SITE(137717))}; invoke(t220722, NM(3267), SITE(137718), t220723, uint32_t(1)); }); }); (num(t220724) * num(get(q2_88966->v, NM(117), SITE(137719)))); })); }))}; invoke(t220717, NM(165), SITE(137720), t220718, uint32_t(2)); }); });
(void)({ const Value t220726 = x_88964; ({ const Value t220727[] = {Value(1.0), ({ const Value t220728 = get(w_88994, NM(2888), SITE(137721)); truthy(t220728) ? t220728 : Value(1.0); })}; invoke(t220726, NM(137), SITE(137722), t220727, uint32_t(2)); }); });
(void)({ const Value t220729 = x_88964; ({ const Value t220730[] = {(truthy(get(E2_88967, NM(618), SITE(137725))) ? ({ const Value t220731[] = {Value((num(get(q2_88966->v, NM(341), SITE(137723))) * 0.12)), Value((-0.12)), Value(0.12)}; call(G.clamp14_3975, undefined, t220731, uint32_t(3)); }) : get(q2_88966->v, NM(341), SITE(137724)))}; invoke(t220729, NM(531), SITE(137726), t220730, uint32_t(1)); }); });
(void)({ const Value t220732 = x_88964; ({ const Value t220733[] = {get(self, NM(192), SITE(137727)), Value((-R3_88995)), Value((-R3_88995)), Value((2.0 * R3_88995)), Value((2.0 * R3_88995))}; invoke(t220732, NM(164), SITE(137728), t220733, uint32_t(5)); }); });
if ((less(under__88986, Value(0.004), 1) && equal(get(self, NM(3274), SITE(137729)), key7_88984))) {
{
(void)({ const Value t220734 = x_88964; const Value t220736 = get(t220734, NM(163), SITE(137730)); const double t220737 = (num(t220736) * num(under__88986)); set(t220734, NM(163), Value(t220737), SITE(137731)); t220737; });
(void)({ const Value t220738 = x_88964; ({ const Value t220739[] = {get(self, NM(3273), SITE(137732)), Value((-R3_88995)), Value((-R3_88995)), Value((2.0 * R3_88995)), Value((2.0 * R3_88995))}; invoke(t220738, NM(164), SITE(137733), t220739, uint32_t(5)); }); });
(void)({ const Value t220741 = ({ const Value t220740 = get(q2_88966->v, NM(583), SITE(137734)); !t220740.none() ? t220740 : Value(1.0); }); set(x_88964, NM(163), t220741, SITE(137735)); t220741; });
}
}
if (truthy(({ const Value t220742 = get(O2_88981, NM(154), SITE(137736)); ({ const Value t220743[] = {Value(function(w15254, "", 1, {}, 2))}; invoke(t220742, NM(8), SITE(137737), t220743, uint32_t(1)); }); }))) {
{
(void)({ const Value t220744 = x_88964; ({ const Value t220745[] = {get(q2_88966->v, NM(117), SITE(137738)), get(q2_88966->v, NM(117), SITE(137739))}; invoke(t220744, NM(137), SITE(137740), t220745, uint32_t(2)); }); });
(void)({ const Value t220746 = O2_88981; ({ const Value t220747[] = {x_88964, get(q2_88966->v, NM(104), SITE(137741)), Value(0.0), ({ Obj* t220748 = object(2); copyInto(t220748, own8_88990); t220748->put(NM(267), Value(1.0)); Value{t220748}; })}; invoke(t220746, NM(770), SITE(137742), t220747, uint32_t(4)); }); });
}
}
(void)({ const Value t220749 = x_88964; invoke(t220749, NM(61), SITE(137743), nullptr, uint32_t(0)); });
if (truthy(get(D9_88969, NM(518), SITE(137744)))) {
(void)({ const Value t220750 = self; ({ const Value t220751[] = {x_88964, K_88987, cx_88991, Value(cy_88992), Value(r_88993), Value(over21_88989)}; invoke(t220750, NM(2004), SITE(137745), t220751, uint32_t(6)); }); });
}
(void)({ const Value t220752 = x_88964; invoke(t220752, NM(61), SITE(137746), nullptr, uint32_t(0)); });
return Value(true);
}
// function 132735
Value w15258(const Call& c) { (void)c;   const Value b_89011 = c.fn->held_()[0]; const Value t_89012 = c.fn->held_()[1];  Value v_89013 = c[0]; Value i_89014 = c[1]; 
return add(v_89013, Value(((num(element(b_89011, i_89014)) - num(v_89013)) * num(t_89012))));
}
// smooth2 133330
Value w15303(const Call& c) { (void)c;     Value T4_89235 = c[0]; Value i_89236 = c[1]; Value f3_89237 = c[2]; 
double n3_89238 = (num(lengthOf(T4_89235, SITE(138061))) - 1.0); Value b_89239 = element(T4_89235, i_89236); Value c2_89240 = element(T4_89235, Jmin(n3_89238, num(add(i_89236, Value(1.0))))); Value a2_89241 = (truthy(i_89236) ? element(T4_89235, (num(i_89236) - 1.0)) : b_89239); Value d_89242 = element(T4_89235, Jmin(n3_89238, num(add(i_89236, Value(2.0)))));
return add(b_89239, Value(({ double t221165 = (0.5 * num(f3_89237)); (t221165 * ({ double t221164 = (num(c2_89240) - num(a2_89241)); (t221164 + (num(f3_89237) * ({ double t221163 = (({ double t221162 = ({ double t221161 = (2.0 * num(a2_89241)); (t221161 - (5.0 * num(b_89239))); }); (t221162 + (4.0 * num(c2_89240))); }) - num(d_89242)); (t221163 + (num(f3_89237) * (num(add(Value((3.0 * (num(b_89239) - num(c2_89240)))), d_89242)) - num(a2_89241)))); }))); })); })));
}
// skip 134177
Value w15367(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t221792 = self; invoke(t221792, NM(2958), SITE(138438), nullptr, uint32_t(0)); });
Value c2_89457 = get(self, NM(1327), SITE(138439));
(void)({ const double t221793 = 1.0; set(c2_89457, NM(1324), Value(t221793), SITE(138440)); t221793; });
(void)({ const double t221794 = 0.36; set(c2_89457, NM(6), Value(t221794), SITE(138441)); t221794; });
(void)({ const double t221795 = 0.0; set(c2_89457, NM(835), Value(t221795), SITE(138442)); t221795; });
(void)({ const Value t221796 = get(self, NM(512), SITE(138443)); set(c2_89457, NM(3290), t221796, SITE(138444)); t221796; });
return undefined;
}
// rest 134646
Value w15409(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_89688 = c[0]; 
bool fun_89689 = less(get(self, NM(401), SITE(139142)), Value(1.0), 1);
if ((less(get(t_89688, NM(1840), SITE(139143)), Value(0.0), 2) || less(get(t_89688, NM(1188), SITE(139144)), Value(0.03), 1))) {
return ({ const Value t222730 = self; ({ const Value t222731[] = {TX(1101), t_89688}; invoke(t222730, NM(2807), SITE(139145), t222731, uint32_t(2)); }); });
}
if (less(get(t_89688, NM(1860), SITE(139146)), Value(0.0), 2)) {
return ({ const Value t222732 = self; ({ const Value t222733[] = {TX(242), t_89688}; invoke(t222732, NM(2807), SITE(139147), t222733, uint32_t(2)); }); });
}
if (less(get(t_89688, NM(2022), SITE(139148)), Value(0.0), 1)) {
return ({ const Value t222734 = self; ({ const Value t222735[] = {TX(6485), t_89688}; invoke(t222734, NM(2807), SITE(139149), t222735, uint32_t(2)); }); });
}
if (truthy(({ const Value t222736 = get(self, NM(326), SITE(139150)); truthy(t222736) ? t222736 : Value(less(get(t_89688, NM(2333), SITE(139151)), Value(0.0), 2)); }))) {
return ({ const Value t222737 = self; ({ const Value t222738[] = {TX(13542), t_89688}; invoke(t222737, NM(2807), SITE(139152), t222738, uint32_t(2)); }); });
}
if (truthy(get(self, NM(1957), SITE(139153)))) {
(void)({ const Value t222739 = made(SHAPE(2127), {Value(0.0), TX(13530)}); set(self, NM(3297), t222739, SITE(139154)); t222739; });
} else {
if (((less(get(self, NM(3311), SITE(139155)), Value(2.5), 0) && fun_89689) && less(call(G.rnd2_3293, undefined, nullptr, uint32_t(0)), Value(0.75), 0))) {
(void)({ const Value t222740 = self; ({ const Value t222741[] = {TX(4836), t_89688}; invoke(t222740, NM(2807), SITE(139156), t222741, uint32_t(2)); }); });
} else {
if (truthy(({ const bool t222743 = fun_89689; !t222743 ? Value(t222743) : ({ const Value t222742 = get(self, NM(1958), SITE(139157)); truthy(t222742) ? t222742 : Value(less(call(G.rnd2_3293, undefined, nullptr, uint32_t(0)), Value(0.25), 0)); }); }))) {
(void)({ const Value t222744 = made(SHAPE(2127), {Value(0.0), TX(950)}); set(self, NM(3297), t222744, SITE(139158)); t222744; });
}
}
}
return undefined;
}
// sail 135049
Value w15426(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_89889 = c[0]; Value v_89890 = c[1]; 
Value c2_89891 = get(self, NM(1748), SITE(139775));
if (!truthy(c2_89891)) {
return undefined;
}
Value k_89892 = get(v_89890, NM(117), SITE(139776)); Value y_89893 = get(v_89890, NM(33), SITE(139777)); Value g_89894 = get(self, NM(3037), SITE(139778));
(void)({ const Value t223463 = get(G.C_114, NM(58), SITE(139779)); set(x_89889, NM(140), t223463, SITE(139780)); t223463; });
(void)({ const double t223464 = 1.2; set(x_89889, NM(144), Value(t223464), SITE(139781)); t223464; });
(void)({ const Value t223465 = TX(13547); set(x_89889, NM(49), t223465, SITE(139782)); t223465; });
if (truthy(get(c2_89891, NM(2747), SITE(139783)))) {
{
double r4_89906 = (0.9 * num(k_89892));
(void)({ const Value t223466 = x_89889; invoke(t223466, NM(54), SITE(139784), nullptr, uint32_t(0)); });
(void)({ const Value t223467 = x_89889; ({ const Value t223468[] = {({ const Value t223469 = v_89890; ({ const Value t223470[] = {get(c2_89891, NM(0), SITE(139785))}; invoke(t223469, NM(90), SITE(139786), t223470, uint32_t(1)); }); }), Value((num(y_89893) - (num(get(c2_89891, NM(33), SITE(139787))) * num(k_89892))))}; invoke(t223467, NM(165), SITE(139788), t223468, uint32_t(2)); }); });
(void)({ const Value t223471 = x_89889; ({ const Value t223472[] = {get(c2_89891, NM(75), SITE(139789))}; invoke(t223471, NM(531), SITE(139790), t223472, uint32_t(1)); }); });
(void)({ const Value t223473 = x_89889; invoke(t223473, NM(141), SITE(139791), nullptr, uint32_t(0)); });
{ double i_89907 = 0.0;
for (; (i_89907 <= 12.0); (i_89907 = (i_89907 + 1.0))) {
{
double a2_89908 = ((M_PI * i_89907) / 12.0); double f4_89909 = (1.0 + (0.14 * std::sin(({ double t223475 = (i_89907 * 2.4); (t223475 + (num(get(c2_89891, NM(104), SITE(139792))) * 6.0)); }))));
(void)({ const Value t223476 = x_89889; ({ const Value t223477[] = {Value((((-std::cos(a2_89908)) * r4_89906) * f4_89909)), Value((((((-std::sin(a2_89908)) * r4_89906) * 0.5) * f4_89909) + (truthy(Jmod(i_89907, 2.0)) ? (0.06 * num(k_89892)) : 0.0)))}; invoke(t223476, NM(147), SITE(139793), t223477, uint32_t(2)); }); });
}
} }
(void)({ const Value t223478 = x_89889; invoke(t223478, NM(146), SITE(139794), nullptr, uint32_t(0)); });
(void)({ const Value t223479 = x_89889; invoke(t223479, NM(143), SITE(139795), nullptr, uint32_t(0)); });
(void)({ const Value t223480 = x_89889; invoke(t223480, NM(145), SITE(139796), nullptr, uint32_t(0)); });
(void)({ const Value t223481 = x_89889; invoke(t223481, NM(141), SITE(139797), nullptr, uint32_t(0)); });
{ double i_89910 = (-1.0);
for (; (i_89910 < 2.0); (i_89910 = (i_89910 + 1.0))) {
{
(void)({ const Value t223483 = x_89889; ({ const Value t223484[] = {Value(((i_89910 * r4_89906) * 0.7)), Value(0.0)}; invoke(t223483, NM(148), SITE(139798), t223484, uint32_t(2)); }); });
(void)({ const Value t223485 = x_89889; ({ const Value t223486[] = {Value(({ double t223488 = ((i_89910 * r4_89906) * 0.3); (t223488 + ((std::sin(({ double t223487 = (num(get(c2_89891, NM(104), SITE(139799))) * 5.0); (t223487 + i_89910); })) * 0.2) * num(k_89892))); })), Value((r4_89906 * 0.7)), Value(({ double t223489 = (0.1 * num(k_89892)); (t223489 * i_89910); })), Value((r4_89906 * 1.3))}; invoke(t223485, NM(329), SITE(139800), t223486, uint32_t(4)); }); });
}
} }
(void)({ const double t223490 = 0.6; set(x_89889, NM(163), Value(t223490), SITE(139801)); t223490; });
(void)({ const Value t223491 = x_89889; invoke(t223491, NM(145), SITE(139802), nullptr, uint32_t(0)); });
(void)({ const Value t223492 = x_89889; invoke(t223492, NM(61), SITE(139803), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t223493 = self; ({ const Value t223494[] = {get(get(g_89894, NM(1748), SITE(139804)), NM(0), SITE(139805)), get(get(g_89894, NM(1748), SITE(139806)), NM(33), SITE(139807))}; invoke(t223493, NM(911), SITE(139808), t223494, uint32_t(2)); }); });
Value ax2_89895 = ({ const Value t223495 = v_89890; ({ const Value t223496[] = {({ Value t223497 = get(self, NM(304), SITE(139809)); add(t223497, get(self, NM(1789), SITE(139810))); })}; invoke(t223495, NM(90), SITE(139811), t223496, uint32_t(1)); }); }); double ay2_89896 = (num(y_89893) - (num(get(self, NM(3280), SITE(139812))) * num(k_89892))); double cx_89897 = (num(ax2_89895) - (num(get(c2_89891, NM(768), SITE(139813))) * num(k_89892))); Value f3_89898 = get(c2_89891, NM(1661), SITE(139814)); double r_89899 = (Jmax(0.14, (num(get(c2_89891, NM(108), SITE(139815))) * num(f3_89898))) * num(k_89892)); double cy_89900 = ({ double t223498 = (num(y_89893) - (r_89899 * 0.3)); Jmin(t223498, (num(y_89893) - (num(get(c2_89891, NM(167), SITE(139816))) * num(k_89892)))); }); double tilt2_89901 = (num(get(c2_89891, NM(75), SITE(139817))) * 0.8); double deep4_89902 = (r_89899 * (0.55 + (0.25 * num(f3_89898)))); double flap_89903 = (((std::sin((num(get(self, NM(105), SITE(139818))) * 31.0)) * 0.03) * num(k_89892)) * num(f3_89898));
if ((less(f3_89898, Value(0.12), 0) && less(get(c2_89891, NM(104), SITE(139819)), Value(0.6), 1))) {
{
(void)({ const Value t223499 = x_89889; invoke(t223499, NM(141), SITE(139820), nullptr, uint32_t(0)); });
(void)({ const Value t223500 = x_89889; ({ const Value t223501[] = {ax2_89895, Value(ay2_89896)}; invoke(t223500, NM(148), SITE(139821), t223501, uint32_t(2)); }); });
(void)({ const Value t223502 = x_89889; ({ const Value t223503[] = {Value((num(ax2_89895) - (0.8 * num(k_89892)))), Value((num(y_89893) - 1.0)), Value((num(add(ax2_89895, Value(cx_89897))) / 2.0)), Value((num(y_89893) - 1.0))}; invoke(t223502, NM(329), SITE(139822), t223503, uint32_t(4)); }); });
(void)({ const Value t223504 = x_89889; ({ const Value t223505[] = {Value((cx_89897 + (0.5 * num(k_89892)))), Value((num(y_89893) - (0.05 * num(k_89892))))}; invoke(t223504, NM(147), SITE(139823), t223505, uint32_t(2)); }); });
(void)({ const Value t223506 = x_89889; invoke(t223506, NM(145), SITE(139824), nullptr, uint32_t(0)); });
(void)({ const Value t223507 = x_89889; invoke(t223507, NM(141), SITE(139825), nullptr, uint32_t(0)); });
(void)({ const Value t223508 = x_89889; ({ const Value t223509[] = {Value((cx_89897 - (0.9 * num(k_89892)))), Value((num(y_89893) - 1.0))}; invoke(t223508, NM(148), SITE(139826), t223509, uint32_t(2)); }); });
{ double i_89911 = 0.0;
for (; (i_89911 < 9.0); (i_89911 = (i_89911 + 1.0))) {
(void)({ const Value t223511 = x_89889; ({ const Value t223512[] = {Value((cx_89897 + (((-0.85) + (i_89911 * 0.18)) * num(k_89892)))), Value((num(y_89893) - ((0.1 + (0.13 * std::fabs(std::sin((i_89911 * 1.9))))) * num(k_89892)))), Value((cx_89897 + (((-0.75) + (i_89911 * 0.18)) * num(k_89892)))), Value((num(y_89893) - (0.03 * num(k_89892))))}; invoke(t223511, NM(329), SITE(139827), t223512, uint32_t(4)); }); });
} }
(void)({ const Value t223513 = x_89889; invoke(t223513, NM(146), SITE(139828), nullptr, uint32_t(0)); });
(void)({ const Value t223514 = x_89889; invoke(t223514, NM(143), SITE(139829), nullptr, uint32_t(0)); });
(void)({ const Value t223515 = x_89889; invoke(t223515, NM(145), SITE(139830), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t223516 = x_89889; invoke(t223516, NM(54), SITE(139831), nullptr, uint32_t(0)); });
(void)({ const Value t223517 = x_89889; ({ const Value t223518[] = {Value(cx_89897), Value(cy_89900)}; invoke(t223517, NM(165), SITE(139832), t223518, uint32_t(2)); }); });
(void)({ const Value t223519 = x_89889; ({ const Value t223520[] = {Value((-tilt2_89901))}; invoke(t223519, NM(531), SITE(139833), t223520, uint32_t(1)); }); });
(void)({ const Value t223521 = x_89889; invoke(t223521, NM(141), SITE(139834), nullptr, uint32_t(0)); });
(void)({ const Value t223522 = x_89889; ({ const Value t223523[] = {Value(0.0), Value((-r_89899))}; invoke(t223522, NM(148), SITE(139835), t223523, uint32_t(2)); }); });
(void)({ const Value t223524 = x_89889; ({ const Value t223525[] = {Value(((-deep4_89902) * 1.25)), Value((((-r_89899) * 1.02) + flap_89903)), Value(((-deep4_89902) * 1.25)), Value(((r_89899 * 1.02) + flap_89903)), Value(0.0), Value(r_89899)}; invoke(t223524, NM(340), SITE(139836), t223525, uint32_t(6)); }); });
(void)({ const Value t223526 = x_89889; ({ const Value t223527[] = {Value((deep4_89902 * 0.1)), Value(0.0), Value(0.0), Value((-r_89899))}; invoke(t223526, NM(329), SITE(139837), t223527, uint32_t(4)); }); });
(void)({ const Value t223528 = x_89889; invoke(t223528, NM(143), SITE(139838), nullptr, uint32_t(0)); });
(void)({ const Value t223529 = x_89889; invoke(t223529, NM(145), SITE(139839), nullptr, uint32_t(0)); });
(void)({ const double t223530 = 0.8; set(x_89889, NM(144), Value(t223530), SITE(139840)); t223530; });
(void)({ const double t223531 = 0.75; set(x_89889, NM(163), Value(t223531), SITE(139841)); t223531; });
(void)({ const Value t223532 = x_89889; invoke(t223532, NM(141), SITE(139842), nullptr, uint32_t(0)); });
{ double i_89912 = 0.0;
for (; (i_89912 < 3.0); (i_89912 = (i_89912 + 1.0))) {
{
Value q2_89913 = ({ Value t223534 = G.CANOPY_4096; element(t223534, i_89912); });
(void)({ const Value t223535 = x_89889; ({ const Value t223536[] = {Value(0.0), Value((r_89899 * num(q2_89913)))}; invoke(t223535, NM(148), SITE(139843), t223536, uint32_t(2)); }); });
(void)({ const Value t223537 = x_89889; ({ const Value t223538[] = {Value(((-deep4_89902) * 0.55)), Value(((r_89899 * num(q2_89913)) * 1.08)), Value((((-deep4_89902) * 0.92) * std::sqrt((1.0 - ((num(q2_89913) * num(q2_89913)) * 0.8))))), Value(((r_89899 * num(q2_89913)) * 0.75))}; invoke(t223537, NM(329), SITE(139844), t223538, uint32_t(4)); }); });
}
} }
(void)({ const Value t223539 = x_89889; invoke(t223539, NM(145), SITE(139845), nullptr, uint32_t(0)); });
(void)({ const Value t223540 = x_89889; invoke(t223540, NM(61), SITE(139846), nullptr, uint32_t(0)); });
(void)({ const double t223541 = 0.8; set(x_89889, NM(144), Value(t223541), SITE(139847)); t223541; });
(void)({ const Value t223542 = x_89889; invoke(t223542, NM(141), SITE(139848), nullptr, uint32_t(0)); });
Value jx_89904 = ({ const Value t223543[] = {Value(cx_89897), ax2_89895, Value(0.62)}; call(G.mix13_4027, undefined, t223543, uint32_t(3)); }); Value jy_89905 = ({ const Value t223544[] = {Value(cy_89900), Value(ay2_89896), Value(0.62)}; call(G.mix13_4027, undefined, t223544, uint32_t(3)); });
{ double i_89914 = 0.0;
for (; (i_89914 < 5.0); (i_89914 = (i_89914 + 1.0))) {
{
(void)({ const Value t223546 = x_89889; ({ const Value t223547[] = {Value((cx_89897 + ((std::sin(tilt2_89901) * r_89899) * num(({ Value t223548 = G.LINES3_4097; element(t223548, i_89914); }))))), Value((cy_89900 + ((r_89899 * num(({ Value t223549 = G.LINES3_4097; element(t223549, i_89914); }))) * std::cos(tilt2_89901))))}; invoke(t223546, NM(148), SITE(139849), t223547, uint32_t(2)); }); });
(void)({ const Value t223550 = x_89889; ({ const Value t223551[] = {jx_89904, jy_89905}; invoke(t223550, NM(147), SITE(139850), t223551, uint32_t(2)); }); });
}
} }
(void)({ const Value t223552 = x_89889; ({ const Value t223553[] = {jx_89904, jy_89905}; invoke(t223552, NM(148), SITE(139851), t223553, uint32_t(2)); }); });
(void)({ const Value t223554 = x_89889; ({ const Value t223555[] = {ax2_89895, Value(ay2_89896)}; invoke(t223554, NM(147), SITE(139852), t223555, uint32_t(2)); }); });
(void)({ const Value t223556 = x_89889; invoke(t223556, NM(145), SITE(139853), nullptr, uint32_t(0)); });
return undefined;
}
// Y 135339
double f15437(Value m3_90059, Value y_90051, Value k_90052) { 
return (num(y_90051) - (num(m3_90059) * num(k_90052)));
}
// warm 135503
Value w15450(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_90136 = c[0]; Value ox_90137 = c[1]; Value y_90138 = c[2]; Value k_90139 = c[3]; Value from3_90140 = c[4]; 
Value S37_90141 = get(self, NM(9), SITE(140384)); double up6_90142 = ({ Value t224073 = get(get(self, NM(3037), SITE(140385)), NM(407), SITE(140386)); (num(t224073) * (equal(S37_90141, TX(1217)) ? 0.8 : (equal(S37_90141, TX(1276)) ? 0.72 : (equal(S37_90141, TX(8520)) ? 0.62 : 0.72)))); });
(void)({ const Value t224074 = get(self, NM(2270), SITE(140387)); ({ const Value t224075[] = {x_90136, add(ox_90137, Value((num(get(get(self, NM(110), SITE(140388)), NM(1865), SITE(140389))) * num(k_90139)))), Value((num(y_90138) - (up6_90142 * num(k_90139)))), k_90139, Value((equal(S37_90141, TX(1217)) ? 0.22 : 0.46)), from3_90140}; invoke(t224074, NM(279), SITE(140390), t224075, uint32_t(6)); }); });
return undefined;
}
// dot3 137239
Value f15589(Value m3_91074, Value y_91075, Value c2_91076, Value big3_91077, Value x_91051, double P14_91059, Value FIN_91055, Value end_91054, double W8_91060) { 
double p_91078 = f15586(m3_91074, P14_91059, FIN_91055, end_91054, W8_91060);
(void)({ const Value t226717 = c2_91076; set(x_91051, NM(49), t226717, SITE(142920)); t226717; });
(void)({ const Value t226718 = x_91051; ({ const Value t226719[] = {Value(f15586(Value(0.0), P14_91059, FIN_91055, end_91054, W8_91060)), Value((num(y_91075) - (truthy(big3_91077) ? 0.5 : 0.0))), Value((p_91078 - f15586(Value(0.0), P14_91059, FIN_91055, end_91054, W8_91060))), Value((truthy(big3_91077) ? 3.0 : 2.0))}; invoke(t226718, NM(243), SITE(142921), t226719, uint32_t(4)); }); });
double q2_91079 = (truthy(big3_91077) ? 1.35 : 1.1);
(void)({ const Value t226720 = x_91051; invoke(t226720, NM(141), SITE(142922), nullptr, uint32_t(0)); });
(void)({ const Value t226721 = x_91051; ({ const Value t226722[] = {Value((p_91078 + (6.0 * q2_91079))), add(y_91075, Value(0.7))}; invoke(t226721, NM(148), SITE(142923), t226722, uint32_t(2)); }); });
(void)({ const Value t226723 = x_91051; ({ const Value t226724[] = {Value((p_91078 - (5.0 * q2_91079))), Value((num(add(y_91075, Value(0.7))) - (4.5 * q2_91079)))}; invoke(t226723, NM(147), SITE(142924), t226724, uint32_t(2)); }); });
(void)({ const Value t226725 = x_91051; ({ const Value t226726[] = {Value((p_91078 - (5.0 * q2_91079))), add(add(y_91075, Value(0.7)), Value((4.5 * q2_91079)))}; invoke(t226725, NM(147), SITE(142925), t226726, uint32_t(2)); }); });
(void)({ const Value t226727 = x_91051; invoke(t226727, NM(143), SITE(142926), nullptr, uint32_t(0)); });
return undefined;
}
// read4 137297
Value w15606(const Call& c) { (void)c;     Value k_91109 = c[0]; Value d_91110 = c[1]; 
{ try {
return ({ const Value t226773 = ({ const Value t226769 = global(NM(2406), SITE(142972)); ({ const Value t226770[] = {({ const Value t226771 = global(NM(3409), SITE(142973)); ({ const Value t226772[] = {k_91109}; invoke(t226771, NM(3410), SITE(142974), t226772, uint32_t(1)); }); })}; invoke(t226769, NM(3411), SITE(142975), t226770, uint32_t(1)); }); }); !t226773.none() ? t226773 : d_91110; });
}
 catch (Thrown& t226768) { (void)t226768; 
return d_91110;
} }
}
// copy 137363
Value w15627(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
return ({ const Value t226862 = global(NM(2406), SITE(143045)); ({ const Value t226863[] = {made(SHAPE(2185), {TX(13618), Value(1.0), get(get(self, NM(921), SITE(143046)), NM(18), SITE(143047)), ({ const Value t226864 = global(NM(2), SITE(143048)); ({ const Value t226865[] = {({ const Value t226867 = ({ const Value t226866[] = {get(G.D7_4148, NM(921), SITE(143049))}; call(G.keys2_4146, undefined, t226866, uint32_t(1)); }); ({ const Value t226868[] = {Value(function(w15628, "", 1, {}, 2))}; invoke(t226867, NM(41), SITE(143050), t226868, uint32_t(1)); }); })}; invoke(t226864, NM(1066), SITE(143051), t226865, uint32_t(1)); }); })})}; invoke(t226862, NM(2407), SITE(143052), t226863, uint32_t(1)); }); });
}
// f3 137563
Value w15649(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const double d_91195 = num(c.fn->held_()[0]); const Value to_91196 = c.fn->held_()[1]; const Value side7_91175 = c.fn->held_()[2]; const Value at14_91174 = c.fn->held_()[3];   
(void)f15646(side7_91175);
if (truthy(d_91195)) {
{
(void)({ const Value t227024 = get(self, NM(3402), SITE(143215)); ({ const Value t227025[] = {to_91196}; invoke(t227024, NM(901), SITE(143216), t227025, uint32_t(1)); }); });
(void)({ const Value t227026 = self; ({ const Value t227027[] = {to_91196}; invoke(t227026, NM(350), SITE(143217), t227027, uint32_t(1)); }); });
}
} else {
(void)f15645(0.0, MISSING, at14_91174);
}
return undefined;
}
// scene 138100
Value w15706(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t227525 = c[0]; if (t227525.undef()) t227525 = Value(object()); const Value t227526 = t227525; needObject(t227526); Value mode_91352 = get(t227526, NM(1001), SITE(143762)); Value seats2_91353 = get(t227526, NM(3450), SITE(143763)); Value car3_91354 = get(t227526, NM(912), SITE(143764)); Value finish2_91355 = get(t227526, NM(1677), SITE(143765)); Value barrier2_91356 = get(t227526, NM(2296), SITE(143766)); 
if ((!looseEqual(car3_91354, null) && !equal(car3_91354, get(self, NM(912), SITE(143767))))) {
{
(void)({ const Value t227527 = car3_91354; set(self, NM(912), t227527, SITE(143768)); t227527; });
(void)({ const bool t227528 = true; set(self, NM(3464), Value(t227528), SITE(143769)); t227528; });
}
}
if (truthy(finish2_91355)) {
(void)({ const Value t227529 = finish2_91355; set(self, NM(1677), t227529, SITE(143770)); t227529; });
}
if (truthy(barrier2_91356)) {
(void)({ const Value t227530 = barrier2_91356; set(self, NM(2296), t227530, SITE(143771)); t227530; });
}
if (!looseEqual(seats2_91353, null)) {
(void)({ const Value t227531 = seats2_91353; set(self, NM(2264), t227531, SITE(143772)); t227531; });
}
Value w_91357 = ({ const Value t227532 = get(self, NM(2264), SITE(143773)); !t227532.none() ? t227532 : TX(1433); }); Value love_91358 = get(self, NM(3465), SITE(143774));
(void)({ const Value t227535 = (equal(w_91357, TX(1433)) ? Value((less(love_91358, Value(0.9), 3) ? 3.0 : (less(love_91358, Value(0.55), 3) ? 2.0 : 1.0))) : (equal(Value(kindOf(w_91357)), TX(88)) ? ({ const Value t227533 = element(G.SEATS_4181, w_91357); !t227533.none() ? t227533 : Value(2.0); }) : ({ const Value t227534[] = {Value(Jround(num(w_91357))), Value(0.0), Value(3.0)}; call(G.lim2_4192, undefined, t227534, uint32_t(3)); }))); set(self, NM(3450), t227535, SITE(143775)); t227535; });
if ((!looseEqual(mode_91352, null) && !equal(mode_91352, get(self, NM(1001), SITE(143776))))) {
{
(void)({ const Value t227536 = self; invoke(t227536, NM(2332), SITE(143777), nullptr, uint32_t(0)); });
(void)({ const Value t227537 = mode_91352; set(self, NM(1001), t227537, SITE(143778)); t227537; });
(void)({ const Value t227538 = self; invoke(t227538, NM(1255), SITE(143779), nullptr, uint32_t(0)); });
(void)({ const Value t227539 = add(get(self, NM(104), SITE(143780)), Value(5.0)); set(self, NM(3460), t227539, SITE(143781)); t227539; });
(void)({ const bool t227540 = equal(mode_91352, TX(15)); set(self, NM(3464), Value(t227540), SITE(143782)); t227540; });
}
}
return undefined;
}
// alarm 138391
Value w15721(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_91393 = get(self, NM(921), SITE(144025));
if (truthy(({ const Value t227843 = get(n3_91393, NM(1998), SITE(144026)); !truthy(t227843) ? t227843 : Value(({ double t227842 = ({ Value t227841 = get(self, NM(104), SITE(144027)); (num(t227841) - num(get(n3_91393, NM(838), SITE(144028)))); }); (t227842 < (G.CALM4_4188 + 1.0)); })); }))) {
{
(void)({ const bool t227844 = false; set(n3_91393, NM(1998), Value(t227844), SITE(144029)); t227844; });
(void)({ const Value t227845 = get(self, NM(104), SITE(144030)); set(n3_91393, NM(3482), t227845, SITE(144031)); t227845; });
(void)({ const Value t227846 = Value(array()); set(self, NM(424), t227846, SITE(144032)); t227846; });
}
}
if (truthy(get(n3_91393, NM(1998), SITE(144033)))) {
{
(void)({ const Value t227847 = self; ({ const Value t227848[] = {Value(3.0), listed({TX(977), TX(13761)}), made(SHAPE(2194), {Value(0.5), Value(true)})}; invoke(t227847, NM(2668), SITE(144034), t227848, uint32_t(3)); }); });
return undefined;
}
}
if (truthy(get(n3_91393, NM(3482), SITE(144035)))) {
(void)({ const double t227850 = ({ Value t227849 = get(n3_91393, NM(3482), SITE(144036)); Jmax(num(t227849), num(add(get(self, NM(104), SITE(144037)), Value(2.4)))); }); set(n3_91393, NM(3482), Value(t227850), SITE(144038)); t227850; });
}
(void)({ const Value t227851 = self; ({ const Value t227852[] = {Value(3.0), Value(0.4)}; invoke(t227851, NM(2052), SITE(144039), t227852, uint32_t(2)); }); });
(void)({ const double t227853 = Jmax(num(get(self, NM(2083), SITE(144040))), 0.9); set(self, NM(2083), Value(t227853), SITE(144041)); t227853; });
(void)({ const double t227855 = Jmax(num(({ const Value t227854 = get(self, NM(1427), SITE(144042)); truthy(t227854) ? t227854 : Value(0.0); })), 9.0); set(self, NM(1427), Value(t227855), SITE(144043)); t227855; });
(void)({ const Value t227856 = self; ({ const Value t227857[] = {Value(3.0), listed({TX(977), TX(13761), TX(977)}), made(SHAPE(2194), {Value(0.8), Value(true)})}; invoke(t227856, NM(2668), SITE(144044), t227857, uint32_t(3)); }); });
(void)({ const Value t227858 = self; invoke(t227858, NM(3472), SITE(144045), nullptr, uint32_t(0)); });
return undefined;
}
// function 138706
Value w15756(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value want_91498 = c.fn->held_()[0]; const Value has8_91504 = c.fn->held_()[1];  Value c3_91510 = c[0]; 
return Value(({ double t228393 = std::exp(({ double t228390 = ((-std::fabs((num(get(c3_91510, NM(160), SITE(144527))) - num(want_91498)))) * 1.5); (t228390 - (Jpow(({ Value t228389 = get(c3_91510, NM(1023), SITE(144528)); (num(t228389) - (num(get(self, NM(1023), SITE(144529))) * 0.9)); }), 2.0) * 3.0)); })); (t228393 * (truthy(({ const Value t228391 = has8_91504; ({ const Value t228392[] = {get(c3_91510, NM(1), SITE(144530))}; invoke(t228391, NM(10), SITE(144531), t228392, uint32_t(1)); }); })) ? 6.0 : 1.0)); }));
}
// function 138938
Value w15794(const Call& c) { (void)c;   Box* end_91622 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value g_91617 = c.fn->held_()[1]; const Value f3_91616 = c.fn->held_()[2]; const Value s2_91615 = c.fn->held_()[3];   
{ try {
(void)({ const Value t228799 = end_91622->v; invoke(t228799, NM(3433), SITE(144974), nullptr, uint32_t(0)); });
(void)({ const Value t228800 = g_91617; invoke(t228800, NM(3433), SITE(144975), nullptr, uint32_t(0)); });
(void)({ const Value t228801 = f3_91616; invoke(t228801, NM(3433), SITE(144976), nullptr, uint32_t(0)); });
(void)({ const Value t228802 = s2_91615; invoke(t228802, NM(3433), SITE(144977), nullptr, uint32_t(0)); });
}
 catch (Thrown& t228798) { (void)t228798; 
} }
return undefined;
}
// function 139094
Value w15822(const Call& c) { (void)c;     Value e_91690 = c[0]; 
return Value(({ double t229099 = (({ Value t229098 = ({ Value t229095 = ({ const Value t229091 = e_91690; ({ const Value t229092[] = {TX(40)}; invoke(t229091, NM(6), SITE(145208), t229092, uint32_t(1)); }); }); add(t229095, ({ const Value t229093 = e_91690; ({ const Value t229094[] = {Value(350.0)}; invoke(t229093, NM(183), SITE(145209), t229094, uint32_t(1)); }); })); }); (num(t229098) * num(({ const Value t229096 = e_91690; ({ const Value t229097[] = {Value(0.0), Value(5.0)}; invoke(t229096, NM(357), SITE(145210), t229097, uint32_t(2)); }); }))); }) * 0.7); (t229099 * double(less(get(e_91690, NM(167), SITE(145211)), Value(1700.0), 0))); }));
}
// function 139105
Value w15833(const Call& c) { Globals& G = *now_; (void)c;     Value e_91701 = c[0]; 
return Value((({ double t229195 = ({ Value t229192 = ({ Value t229188 = ({ const Value t229185 = e_91701; ({ const Value t229186[] = {TX(143)}; invoke(t229185, NM(6), SITE(145262), t229186, uint32_t(1)); }); }); add(t229188, Value((0.35 * num(({ const Value t229187[] = {e_91701, TX(13244), TX(2007)}; call(G.at12_4200, undefined, t229187, uint32_t(3)); }))))); }); (num(t229192) * num(({ Value t229191 = ({ const Value t229189 = e_91701; ({ const Value t229190[] = {Value((-6.0)), Value(0.0)}; invoke(t229189, NM(357), SITE(145263), t229190, uint32_t(2)); }); }); add(t229191, Value((0.2 * num(get(e_91701, NM(300), SITE(145264)))))); }))); }); (t229195 * num(({ const Value t229193 = e_91701; ({ const Value t229194[] = {Value(60.0), Value(165.0)}; invoke(t229193, NM(374), SITE(145265), t229194, uint32_t(2)); }); }))); }) * 0.9));
}
// function 139118
Value w15845(const Call& c) { Globals& G = *now_; (void)c;     Value e_91713 = c[0]; 
return Value(({ double t229294 = ({ Value t229291 = ({ const Value t229289[] = {e_91713, TX(7630)}; call(G.at12_4200, undefined, t229289, uint32_t(2)); }); (num(t229291) * num(({ Value t229290 = get(e_91713, NM(300), SITE(145311)); add(t229290, Value((0.5 * num(get(e_91713, NM(3535), SITE(145312)))))); }))); }); (t229294 * num(({ const Value t229292 = e_91713; ({ const Value t229293[] = {Value(95.0), Value(215.0)}; invoke(t229292, NM(374), SITE(145313), t229293, uint32_t(2)); }); }))); }));
}
// function 139201
Value w15922(const Call& c) { Globals& G = *now_; (void)c;     Value e_91790 = c[0]; 
return Value((({ double t229796 = ({ double t229794 = ({ Value t229791 = ({ const Value t229788 = e_91790; ({ const Value t229789[] = {Value(228.0), Value(312.0), Value(8.0)}; invoke(t229788, NM(374), SITE(145555), t229789, uint32_t(3)); }); }); (num(t229791) * num(({ Value t229790 = get(e_91790, NM(300), SITE(145556)); add(t229790, Value((0.8 * num(get(e_91790, NM(3535), SITE(145557)))))); }))); }); (t229794 * num(({ const Value t229792 = e_91790; ({ const Value t229793[] = {TX(3220), TX(175), TX(40)}; invoke(t229792, NM(6), SITE(145558), t229793, uint32_t(3)); }); }))); }); (t229796 * num(({ const Value t229795[] = {get(e_91790, NM(84), SITE(145559)), Value(9.0), Value(14.0)}; call(G.up3_4198, undefined, t229795, uint32_t(3)); }))); }) * 1.3));
}
// function 139413
Value w16070(const Call& c) { (void)c;     Value e_91946 = c[0]; 
return Value(({ double t230748 = ({ double t230747 = ({ double t230744 = ({ Value t230743 = ({ const Value t230739 = e_91946; ({ const Value t230740[] = {TX(13794), TX(184)}; invoke(t230739, NM(6), SITE(146001), t230740, uint32_t(2)); }); }); (num(t230743) * num(({ const Value t230741 = e_91946; ({ const Value t230742[] = {Value(0.0), Value(5.0)}; invoke(t230741, NM(357), SITE(146002), t230742, uint32_t(2)); }); }))); }); (t230744 * (equal(get(e_91946, NM(355), SITE(146003)), TX(7630)) ? 1.5 : 0.5)); }); (t230747 * num(add(Value(0.5), ({ const Value t230745 = e_91946; ({ const Value t230746[] = {Value(50.0), Value(210.0)}; invoke(t230745, NM(374), SITE(146004), t230746, uint32_t(2)); }); })))); }); (t230748 * (truthy(get(e_91946, NM(2967), SITE(146005))) ? 0.5 : 1.0)); }));
}
// function 139424
Value w16081(const Call& c) { (void)c;     Value e_91957 = c[0]; 
return Value((({ Value t230825 = ({ Value t230822 = get(e_91957, NM(300), SITE(146041)); add(t230822, Value((0.4 * num(get(e_91957, NM(3535), SITE(146042)))))); }); (num(t230825) * num(add(Value(0.5), ({ const Value t230823 = e_91957; ({ const Value t230824[] = {Value(300.0), Value(70.0), Value(30.0)}; invoke(t230823, NM(374), SITE(146043), t230824, uint32_t(3)); }); })))); }) * 0.9));
}
// i_ 139515
Value w16178(const Call& c) { (void)c;     Value z_92055 = c[0]; 
return (truthy(({ const Value t231472 = global(NM(1025), SITE(146411)); ({ const Value t231473[] = {z_92055}; invoke(t231472, NM(1204), SITE(146412), t231473, uint32_t(1)); }); })) ? z_92055 : Value(600.0));
}
// stop 140241
Value w16266(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_92389 = c[0]; Value s2_92390 = c[1]; 
return ({ const Value t232739 = self; ({ const Value t232740[] = {v_92389, s2_92390}; invoke(t232739, NM(895), SITE(147614), t232740, uint32_t(2)); }); });
}
// hum 140669
Value w16314(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_92580 = c[0]; Value t233466 = c[1]; if (t233466.undef()) t233466 = Value((-44.0)); Value dB_92581 = t233466; Value t233467 = c[2]; if (t233467.undef()) t233467 = Value(3600.0); Value top2_92582 = t233467; 
if ((!truthy(get(self, NM(101), SITE(148279))) || !truthy(get(self, NM(2283), SITE(148280))))) {
return null;
}
if (!truthy(get(self, NM(1826), SITE(148281)))) {
{
if (!truthy(get(self, NM(1914), SITE(148282)))) {
(void)({ const Value t233468 = self; ({ const Value t233469[] = {({ const Value t233470 = get(self, NM(63), SITE(148283)); !t233470.none() ? t233470 : TX(12); })}; invoke(t233468, NM(544), SITE(148284), t233469, uint32_t(1)); }); });
}
return null;
}
}
Value l_92583 = ({ const Value t233471 = self; ({ const Value t233472[] = {k_92580}; invoke(t233471, NM(886), SITE(148285), t233472, uint32_t(1)); }); });
if ((!truthy(lengthOf(l_92583, SITE(148286))) || !truthy(({ const Value t233473 = self; invoke(t233473, NM(770), SITE(148287), nullptr, uint32_t(0)); })))) {
return null;
}
Value c2_92584 = get(self, NM(1942), SITE(148288)); Value b_92585 = Value(object());
(void)({ const Value t233476 = ({ const Value t233474 = self; ({ const Value t233475[] = {element(l_92583, 0.0)}; invoke(t233474, NM(3518), SITE(148289), t233475, uint32_t(1)); }); }); ({ const Value t233477[] = {Value(function(w16315, "", 1, {b_92585, c2_92584, l_92583, top2_92582, dB_92581, self}, 2))}; invoke(t233476, NM(1201), SITE(148290), t233477, uint32_t(1)); }); });
return Value(function(w16317, "", 0, {b_92585, self}, 2));
}
// function 140761
Value w16329(const Call& c) { (void)c;   const Value c2_92610 = c.fn->held_()[0]; const Value b_92611 = c.fn->held_()[1];  Value ok2_92612 = c[0]; Value no_92613 = c[1]; 
Value p_92614 = ({ const Value t233602 = c2_92610; ({ const Value t233603[] = {({ const Value t233604 = b_92611; ({ const Value t233605[] = {Value(0.0)}; invoke(t233604, NM(197), SITE(148417), t233605, uint32_t(1)); }); }), ok2_92612, no_92613}; invoke(t233602, NM(3517), SITE(148418), t233603, uint32_t(3)); }); });
(void)({ Value t233607; t233607 = ({ const Value t233608 = p_92614; if (t233608.none()) goto L233606; const Value t233609 = get(t233608, NM(1201), SITE(148419)); if (t233609.none()) goto L233606; ({ const Value t233610[] = {ok2_92612, no_92613}; call(t233609, t233608, t233610, uint32_t(2)); }); }); L233606: t233607; });
return undefined;
}
// D9 140797
Value f16336(Value s2_92628, Value c2_92615) { 
Value d_92629 = ({ const Value t233716 = c2_92615; ({ const Value t233717[] = {Value(0.4)}; invoke(t233716, NM(3511), SITE(148563), t233717, uint32_t(1)); }); });
(void)({ const Value t233718 = s2_92628; set(get(d_92629, NM(3512), SITE(148564)), NM(475), t233718, SITE(148565)); t233718; });
return d_92629;
}
// filter 141185
Value f16364(Value type_92821, double f3_92822, Value c2_92790) { 
Value q2_92823 = ({ const Value t234271 = c2_92790; invoke(t234271, NM(3515), SITE(149058), nullptr, uint32_t(0)); });
(void)({ const Value t234272 = type_92821; set(q2_92823, NM(68), t234272, SITE(149059)); t234272; });
(void)({ const double t234273 = f3_92822; set(get(q2_92823, NM(3516), SITE(149060)), NM(475), Value(t234273), SITE(149061)); t234273; });
(void)({ const double t234274 = (-6.0); set(get(q2_92823, NM(1136), SITE(149062)), NM(475), Value(t234274), SITE(149063)); t234274; });
return q2_92823;
}
// function 141376
Value w16384(const Call& c) { (void)c;   const Value r_92882 = c.fn->held_()[0];  Value k_92889 = c[0]; 
return element(r_92882, k_92889);
}
// local 141581
Value w16404(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_92962 = c[0]; 
Value l_92963 = ({ Value t234724; t234724 = element(({ const Value t234725 = get(self, NM(614), SITE(149531)); if (t234725.none()) goto L234723; get(t234725, NM(2150), SITE(149532)); }), g_92962); L234723: t234724; });
if (!truthy(l_92963)) {
return null;
}
Value t_92964 = ({ const Value t234726 = global(NM(1010), SITE(149533)); invoke(t234726, NM(921), SITE(149534), nullptr, uint32_t(0)); }); Value H6_92965 = ({ const Value t234728 = self; Value t234727 = get(t234728, NM(1844), SITE(149535)); if (!truthy(t234727)) { t234727 = Value(object()); set(t234728, NM(1844), t234727, SITE(149536)); } t234727; }); Value m3_92966 = ({ Value t234730; t234730 = ({ const Value t234731 = self; const Value t234732 = get(t234731, NM(1960), SITE(149537)); if (t234732.none()) goto L234729; call(t234732, t234731, nullptr, uint32_t(0)); }); L234729: t234730; }); Value lim9_92967 = ({ Value t234733 = G.LIMIT_4266; element(t234733, get(get(self, NM(162), SITE(149538)), NM(1023), SITE(149539))); }); Value ok2_92968 = ({ const Value t234734 = l_92963; ({ const Value t234735[] = {Value(function(w16405, "", 1, {m3_92966}, 2))}; invoke(t234734, NM(4), SITE(149540), t234735, uint32_t(1)); }); }); Value fresh4_92969 = ({ const Value t234736 = ok2_92968; ({ const Value t234737[] = {Value(function(w16406, "", 1, {t_92964, H6_92965}, 2))}; invoke(t234736, NM(4), SITE(149541), t234737, uint32_t(1)); }); });
if (truthy(({ const bool t234740 = !truthy(lengthOf(fresh4_92969, SITE(149542))); !t234740 ? Value(t234740) : ({ const Value t234738 = G.ONCE2_4270; ({ const Value t234739[] = {g_92962}; invoke(t234738, NM(10), SITE(149543), t234739, uint32_t(1)); }); }); }))) {
return null;
}
Value pool4_92970 = ({ const Value t234741 = fresh4_92969; ({ const Value t234742[] = {Value(function(w16407, "", 1, {lim9_92967}, 2))}; invoke(t234741, NM(4), SITE(149544), t234742, uint32_t(1)); }); });
if (!truthy(lengthOf(pool4_92970, SITE(149545)))) {
(void)(pool4_92970 = (truthy(lengthOf(fresh4_92969, SITE(149550))) ? fresh4_92969 : ({ const Value t234746 = ({ const Value t234744 = ({ const Value t234743 = ok2_92968; invoke(t234743, NM(197), SITE(149546), nullptr, uint32_t(0)); }); ({ const Value t234745[] = {Value(function(w16408, "", 2, {H6_92965}, 2))}; invoke(t234744, NM(21), SITE(149547), t234745, uint32_t(1)); }); }); ({ const Value t234747[] = {Value(0.0), Value(Jmax(1.0, double(i32(num(lengthOf(ok2_92968, SITE(149548)))) >> (u32(1.0) & 31))))}; invoke(t234746, NM(197), SITE(149549), t234747, uint32_t(2)); }); })));
}
Value c2_92971 = ({ Value t234750 = pool4_92970; element(t234750, std::floor(({ Value t234749 = ({ const Value t234748 = self; invoke(t234748, NM(1251), SITE(149551), nullptr, uint32_t(0)); }); (num(t234749) * num(lengthOf(pool4_92970, SITE(149552)))); }))); });
if (truthy(c2_92971)) {
(void)({ const Value t234751 = t_92964; put(H6_92965, get(c2_92971, NM(1), SITE(149553)), t234751); t234751; });
}
return ({ const Value t234752 = c2_92971; truthy(t234752) ? t234752 : null; });
}
// function 141672
Value w16428(const Call& c) { (void)c;   const Value w_93033 = c.fn->held_()[0];  Value q2_93036 = c[0]; 
return Value(equal(element(q2_93036, 0.0), w_93033));
}
// function 143742
Value w16652(const Call& c) { (void)c;   const Value f3_94178 = c.fn->held_()[0];  Value v_94181 = c[0]; Value i_94182 = c[1]; 
return Value(Jmin(250.0, (num(v_94181) * num(element(f3_94178, i_94182)))));
}
// steer 144697
Value w16740(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_94556 = c[0]; 
if (truthy(get(self, NM(2357), SITE(153547)))) {
(void)(side7_94556 = Value((-num(side7_94556))));
}
if (truthy(({ const bool t239250 = !truthy(get(self, NM(101), SITE(153548))); t239250 ? Value(t239250) : get(self, NM(2706), SITE(153549)); }))) {
return Value(false);
}
Value T4_94557 = get(({ const Value t239251[] = {get(self, NM(101), SITE(153550))}; call(G.liveOf_1581, undefined, t239251, uint32_t(1)); }), NM(560), SITE(153551)); Value H6_94558 = get(T4_94557, NM(527), SITE(153552)); Value D9_94559 = get(self, NM(864), SITE(153553)); Value hand7_94560 = ({ const Value t239254 = get(H6_94558, NM(81), SITE(153554)); !truthy(t239254) ? t239254 : ({ const Value t239253 = ({ const Value t239252 = get(self, NM(1674), SITE(153555)); !truthy(t239252) ? t239252 : get(self, NM(1454), SITE(153556)); }); truthy(t239253) ? t239253 : get(T4_94557, NM(1704), SITE(153557)); }); }); Value over21_94561 = (truthy(hand7_94560) ? Value(less(get(H6_94558, NM(498), SITE(153558)), Value(0.5), 1)) : ({ const Value t239255 = self; invoke(t239255, NM(1260), SITE(153559), nullptr, uint32_t(0)); }));
Value q2_94562 = ({ const Value t239256[] = {D9_94559, side7_94556, over21_94561, hand7_94560}; call(G.wish_4306, undefined, t239256, uint32_t(4)); });
if (!equal(q2_94562, null)) {
{
if (truthy(q2_94562)) {
(void)({ const bool t239257 = true; set(self, NM(2334), Value(t239257), SITE(153560)); t239257; });
}
return q2_94562;
}
}
return ({ const Value t239258 = T4_94557; ({ const Value t239259[] = {side7_94556}; invoke(t239258, NM(497), SITE(153561), t239259, uint32_t(1)); }); });
}
// frame 145029
Value w16769(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_94703 = get(self, NM(64), SITE(154253));
if ((({ Value t239791 = get(self, NM(2319), SITE(154254)); equal(t239791, get(q2_94703, NM(30), SITE(154255))); }) && ({ Value t239792 = get(self, NM(3248), SITE(154256)); equal(t239792, get(q2_94703, NM(167), SITE(154257))); }))) {
return get(self, NM(3407), SITE(154258));
}
(void)({ const Value t239793 = get(q2_94703, NM(30), SITE(154259)); set(self, NM(2319), t239793, SITE(154260)); t239793; });
(void)({ const Value t239794 = get(q2_94703, NM(167), SITE(154261)); set(self, NM(3248), t239794, SITE(154262)); t239794; });
Value r_94704 = ({ const Value t239795 = get(q2_94703, NM(298), SITE(154263)); invoke(t239795, NM(36), SITE(154264), nullptr, uint32_t(0)); }); bool full_94705 = ({ Value t239796 = get(r_94704, NM(51), SITE(154265)); less(t239796, Value((num(global(NM(34), SITE(154266))) - 2.0)), 3); }); bool wide4_94706 = (full_94705 && less(global(NM(35), SITE(154267)), Value(520.0), 2)); Value car3_94708 = f16770(TX(13602));
Value hands2_94709 = ({ const Value t239802 = ({ const Value t239797 = get(get(global(NM(31), SITE(154268)), NM(32), SITE(154269)), NM(43), SITE(154270)); ({ const Value t239798[] = {TX(4604)}; invoke(t239797, NM(2300), SITE(154271), t239798, uint32_t(1)); }); }); truthy(t239802) ? t239802 : ({ const bool t239801 = !wide4_94706; !t239801 ? Value(t239801) : ({ const Value t239799 = get(get(global(NM(31), SITE(154272)), NM(32), SITE(154273)), NM(43), SITE(154274)); ({ const Value t239800[] = {TX(1726)}; invoke(t239799, NM(2300), SITE(154275), t239800, uint32_t(1)); }); }); }); });
return ({ const Value t239811 = made(SHAPE(2353), {Value(wide4_94706), hands2_94709, Value((wide4_94706 ? ({ double t239804 = ({ Value t239803 = global(NM(35), SITE(154276)); (num(t239803) - num(get(f16770(TX(13601)), NM(1817), SITE(154277)))); }); (t239804 + (truthy(hands2_94709) ? 58.0 : 96.0)); }) : 0.0)), Value((wide4_94706 ? ({ Value t239805 = global(NM(35), SITE(154278)); (num(t239805) - num((truthy(hands2_94709) ? add(get(f16770(TX(13601)), NM(1817), SITE(154279)), Value(5.0)) : Value((num(get(f16770(TX(13604)), NM(38), SITE(154280))) - 5.0))))); }) : 0.0)), Value((wide4_94706 ? ({ double t239807 = (num(({ const Value t239806 = get(f16770(TX(14062)), NM(38), SITE(154281)); truthy(t239806) ? t239806 : get(f16770(TX(14063)), NM(38), SITE(154282)); })) - 14.0); (t239807 / num(global(NM(35), SITE(154283)))); }) : 0.0)), (wide4_94706 ? add(get(f16770(TX(13601)), NM(37), SITE(154284)), Value(2.0)) : Value((full_94705 ? 14.0 : 8.0))), Value((wide4_94706 ? (({ Value t239808 = global(NM(34), SITE(154285)); (num(t239808) - num(get(f16770(TX(13601)), NM(272), SITE(154286)))); }) + 2.0) : (full_94705 ? 14.0 : 8.0))), (wide4_94706 ? f16770(TX(14063)) : null), Value((truthy(({ const bool t239810 = full_94705; !t239810 ? Value(t239810) : car3_94708; })) ? ({ Value t239809 = get(car3_94708, NM(1817), SITE(154287)); (num(t239809) - num(get(r_94704, NM(38), SITE(154288)))); }) : 0.0))}); set(self, NM(3407), t239811, SITE(154289)); t239811; });
}
// function 145193
Value w16798(const Call& c) { Globals& G = *now_; (void)c;   const Value x_94713 = c.fn->held_()[0]; const double n3_94830 = num(c.fn->held_()[1]); const Value range3_94758 = c.fn->held_()[2]; const double e_94737 = num(c.fn->held_()[3]); const double y2_94825 = num(c.fn->held_()[4]); Box* X_94832 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* pour_94749 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* fuel2_94750 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* level2_94752 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value L3_94826 = c.fn->held_()[9]; const double gap3_94831 = num(c.fn->held_()[10]);  const Value t240146 = listOf(c[0]); Value s2_94841 = element(t240146, 0.0); Value c2_94842 = element(t240146, 3.0); Value sign4_94843 = element(t240146, 4.0); Value k_94844 = c[1]; 
(void)({ const Value t240148 = ({ const Value t240147 = c2_94842; truthy(t240147) ? t240147 : get(G.C_114, NM(59), SITE(154696)); }); set(x_94713, NM(49), t240148, SITE(154697)); t240148; });
if (truthy(({ const bool t240150 = equal(k_94844, Value(n3_94830)); !t240150 ? Value(t240150) : ({ const double t240149 = n3_94830; truthy(t240149) ? Value(t240149) : Value(equal(s2_94841, range3_94758)); }); }))) {
{
(void)({ const Value t240151 = TX(32); set(x_94713, NM(52), t240151, SITE(154698)); t240151; });
(void)({ const Value t240152 = x_94713; ({ const Value t240153[] = {s2_94841, Value(e_94737), Value(y2_94825)}; invoke(t240152, NM(53), SITE(154699), t240153, uint32_t(3)); }); });
(void)({ const Value t240154 = TX(35); set(x_94713, NM(52), t240154, SITE(154700)); t240154; });
}
} else {
{
if (truthy(({ const Value t240155 = sign4_94843; !truthy(t240155) ? t240155 : s2_94841; }))) {
(void)({ const Value t240156[] = {X_94832->v, Value(y2_94825)}; call(sign4_94843, undefined, t240156, uint32_t(2)); });
}
if (truthy(({ const Value t240157 = pour_94749->v; !truthy(t240157) ? t240157 : Value(equal(s2_94841, fuel2_94750->v)); }))) {
{
(void)({ const Value t240158[] = {X_94832->v, Value(y2_94825)}; call(level2_94752->v, undefined, t240158, uint32_t(2)); });
(void)({ const Value t240159 = TX(14085); set(x_94713, NM(49), t240159, SITE(154701)); t240159; });
}
}
(void)({ const Value t240160 = x_94713; ({ const Value t240161[] = {s2_94841, ({ Value t240162 = X_94832->v; add(t240162, Value((truthy(sign4_94843) ? 16.0 : 0.0))); }), Value(y2_94825)}; invoke(t240160, NM(53), SITE(154702), t240161, uint32_t(3)); }); });
}
}
(void)(X_94832->v = ({ Value t240163 = X_94832->v; add(t240163, add(f16793(element(L3_94826, k_94844), x_94713), Value(gap3_94831))); }));
return undefined;
}
// app 145744
Value w16856(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t240727; t240727 = ({ const Value t240729 = ({ const Value t240728 = get(global(NM(1093), SITE(155174)), NM(2386), SITE(155175)); if (t240728.none()) goto L240726; get(t240728, NM(2387), SITE(155176)); }); if (t240729.none()) goto L240726; get(t240729, NM(3723), SITE(155177)); }); L240726: t240727; });
}
// tease 146671
Value w16936(const Call& c) { (void)c;      
return TX(14356);
}
// log 146713
Value w16948(const Call& c) { (void)c;      
return TX(14409);
}
// act 146787
Value w16968(const Call& c) { (void)c;     Value x_95146 = c[0]; 
(void)({ Value t240932 = get(x_95146, NM(166), SITE(155398)); ({ const double t240931 = ({ const double t240930 = 1.0; set(get(x_95146, NM(166), SITE(155396)), NM(1936), Value(t240930), SITE(155397)); t240930; }); set(t240932, NM(1951), Value(t240931), SITE(155399)); t240931; }); });
return undefined;
}
// only 147123
Value w17062(const Call& c) { (void)c;     Value x_95235 = c[0]; 
return Value(!truthy(({ const Value t241005 = listed({TX(2867), TX(2866), TX(2382)}); ({ const Value t241006[] = {get(get(x_95235, NM(166), SITE(155505)), NM(424), SITE(155506))}; invoke(t241005, NM(249), SITE(155507), t241006, uint32_t(1)); }); })));
}
// act 147197
Value w17081(const Call& c) { (void)c;     Value x_95263 = c[0]; Value k_95264 = c[1]; 
(void)({ Value t241033 = get(x_95263, NM(166), SITE(155556)); ({ const double t241032 = (equal(k_95264, TX(14149)) ? 1.0 : 0.0); set(t241033, NM(504), Value(t241032), SITE(155557)); t241032; }); });
return undefined;
}
// mixWear 147907
Value w17207(const Call& c) { (void)c;     Value car3_95441 = c[0]; 
return Value((!truthy(get(car3_95441, NM(562), SITE(155792))) ? 1.0 : (!truthy(get(get(car3_95441, NM(562), SITE(155790)), NM(1197), SITE(155791))) ? 1.6 : (equal(get(get(car3_95441, NM(562), SITE(155788)), NM(117), SITE(155789)), TX(14350)) ? 1.35 : 0.8))));
}
// function 147920
Value w17221(const Call& c) { (void)c;     Value x_95472 = c[0]; Value y_95473 = c[1]; 
return Value((num(x_95472) - num(y_95473)));
}
// function 148056
Value w17262(const Call& c) { (void)c;     Value q2_95544 = c[0]; 
return Value(!truthy(({ const Value t241454 = regex(TX(15103), ""); ({ const Value t241455[] = {get(q2_95544, NM(835), SITE(155931))}; invoke(t241454, NM(196), SITE(155932), t241455, uint32_t(1)); }); })));
}
// text 148440
Value w17306(const Call& c) { Globals& G = *now_; (void)c;     Value r_95605 = c[0]; 
return glue({({ const Value t241576[] = {({ const Value t241577[] = {r_95605}; call(G.he_4463, undefined, t241577, uint32_t(1)); })}; call(G.cap3_4465, undefined, t241576, uint32_t(1)); }), TX(15132), ({ const Value t241578[] = {r_95605}; call(G.he_4463, undefined, t241578, uint32_t(1)); }), TX(15133)});
}
// spray 148665
Value w17393(const Call& c) { Globals& G = *now_; (void)c;     Value s2_95701 = c[0]; Value id_95702 = c[1]; Value v_95703 = c[2]; 
(void)({ const Value t241807[] = {s2_95701}; call(G.free2_4568, undefined, t241807, uint32_t(1)); });
Value c2_95704 = ({ const Value t241808[] = {s2_95701, id_95702}; call(G.own7_4503, undefined, t241808, uint32_t(2)); });
(void)({ const Value t241809[] = {({ const Value t241813 = ({ const Value t241810 = c2_95704; !truthy(t241810) ? t241810 : Value(!truthy(get(c2_95704, NM(1864), SITE(156221)))); }); !truthy(t241813) ? t241813 : Value(({ Value t241812 = get(c2_95704, NM(906), SITE(156222)); less(t241812, ({ const Value t241811[] = {s2_95701}; call(G.stamp2_4502, undefined, t241811, uint32_t(1)); }), 2); })); }), TX(2710)}; call(G.need2_4567, undefined, t241809, uint32_t(2)); });
(void)({ const Value t241814[] = {(equal(Value(kindOf(v_95703)), TX(1737)) ? element(({ Value t241815 = G.PAINTS_1117; element(t241815, get(c2_95704, NM(92), SITE(156223))); }), v_95703) : (truthy(({ const Value t241821 = v_95703; ({ const Value t241822[] = {TX(4318)}; invoke(t241821, NM(331), SITE(156226), t241822, uint32_t(1)); }); })) ? ({ Value t241818 = G.WILD3_1120; element(t241818, ({ const Value t241816 = v_95703; ({ const Value t241817[] = {Value(2.0)}; invoke(t241816, NM(197), SITE(156224), t241817, uint32_t(1)); }); })); }) : ({ const Value t241819 = G.PLAIN3_1121; ({ const Value t241820[] = {Value(function(w17394, "", 1, {v_95703}, 2))}; invoke(t241819, NM(8), SITE(156225), t241820, uint32_t(1)); }); }))), TX(15185)}; call(G.need2_4567, undefined, t241814, uint32_t(2)); });
(void)({ const Value t241823[] = {Value(!equal(v_95703, ({ const Value t241824[] = {c2_95704}; call(G.coatOf_4481, undefined, t241824, uint32_t(1)); }))), TX(15186)}; call(G.need2_4567, undefined, t241823, uint32_t(2)); });
Value p_95705 = ({ const Value t241825[] = {get(c2_95704, NM(92), SITE(156227)), v_95703}; call(G.sprayPrice_4482, undefined, t241825, uint32_t(2)); }); Value n3_95706 = get(({ const Value t241826[] = {get(c2_95704, NM(92), SITE(156228)), v_95703}; call(G.paintOf2_1122, undefined, t241826, uint32_t(2)); }), NM(97), SITE(156229));
(void)({ const Value t241827[] = {s2_95701, p_95705}; call(G.cash_4570, undefined, t241827, uint32_t(2)); });
(void)f4791(s2_95701, Value((-num(p_95705))), TX(4039));
(void)({ const Value t241828 = v_95703; set(c2_95704, NM(1003), t241828, SITE(156230)); t241828; });
(void)({ const Value t241829[] = {s2_95701, TX(15187), get(c2_95704, NM(92), SITE(156231)), n3_95706, listed({TX(4039), TX(2873)}), Value(6.0), Value(false)}; call(G.show2_4564, undefined, t241829, uint32_t(7)); });
(void)({ const Value t241830[] = {s2_95701, (truthy(({ const bool t241837 = equal(Value(kindOf(v_95703)), TX(88)); !t241837 ? Value(t241837) : ({ const Value t241835 = v_95703; ({ const Value t241836[] = {TX(4318)}; invoke(t241835, NM(331), SITE(156235), t241836, uint32_t(1)); }); }); })) ? glue({({ const Value t241831[] = {get(c2_95704, NM(92), SITE(156232))}; call(G.The_4423, undefined, t241831, uint32_t(1)); }), TX(15188), n3_95706, TX(15189)}) : glue({({ const Value t241832[] = {get(c2_95704, NM(92), SITE(156233))}; call(G.The_4423, undefined, t241832, uint32_t(1)); }), TX(15190), ({ const Value t241833 = n3_95706; invoke(t241833, NM(1930), SITE(156234), nullptr, uint32_t(0)); }), TX(15191), ({ const Value t241834[] = {p_95705}; call(G.money_4401, undefined, t241834, uint32_t(1)); }), TX(15192)}))}; call(G.note_4468, undefined, t241830, uint32_t(2)); });
return undefined;
}
// skyAt 149410
Value w17479(const Call& c) { Globals& G = *now_; (void)c;     Value e_95948 = c[0]; 
Value k_95949 = get(e_95948, NM(295), SITE(157007));
return ({ const Value t242860 = k_95949; !truthy(t242860) ? t242860 : made(SHAPE(530), {(truthy(get(e_95948, NM(468), SITE(157009))) ? TX(15372) : get(k_95949, NM(30), SITE(157008))), ({ const Value t242856[] = {Value(Jmod(num(({ Value t242859 = get(k_95949, NM(167), SITE(157010)); add(t242859, Value(({ Value t242858 = get(k_95949, NM(376), SITE(157011)); (num(t242858) * num((truthy(get(e_95948, NM(944), SITE(157018))) ? Value(({ double t242857 = Jmax(0.0, (num(get(e_95948, NM(40), SITE(157012))) - 1.0)); (t242857 + (((equal(get(e_95948, NM(1001), SITE(157013)), TX(2928)) && less(get(e_95948, NM(2040), SITE(157014)), Value(1.0), 0)) && !truthy(get(e_95948, NM(1306), SITE(157015)))) ? 0.4 : 0.0)); })) : lengthOf(get(e_95948, NM(1862), SITE(157016)), SITE(157017))))); }))); })), 24.0))}; call(G.r2_4398, undefined, t242856, uint32_t(1)); })}); });
}
// function 150543
Value w17581(const Call& c) { (void)c;     Value x_96171 = c[0]; 
return element(x_96171, 1.0);
}
// function 150560
Value w17599(const Call& c) { (void)c;     Value x_96205 = c[0]; 
return get(x_96205, NM(1824), SITE(158130));
}
// function 150561
Value w17602(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_96189 = c.fn->held_()[0]; const Value c2_96192 = c.fn->held_()[1];  Value x_96208 = c[0]; 
return ({ const Value t243974[] = {s2_96189, c2_96192, x_96208, Value(false)}; call(G.spell2_4532, undefined, t243974, uint32_t(4)); });
}
// slip 150966
Value w17724(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_96476 = c[0]; Value t_96477 = c[1]; 
const Value t244735 = get(self, NM(3402), SITE(159146)); needObject(t244735); Value S37_96478 = get(t244735, NM(575), SITE(159147)); Value r_96479 = get(S37_96478, NM(2253), SITE(159148)); Value run9_96480 = get(r_96479, NM(311), SITE(159149)); Value res_96481 = ({ const Value t244736 = self; ({ const Value t244737[] = {t_96477}; invoke(t244736, NM(2303), SITE(159150), t244737, uint32_t(1)); }); }); Value o_96482 = ({ const Value t244738 = self; ({ const Value t244739[] = {res_96481}; invoke(t244738, NM(1958), SITE(159151), t244739, uint32_t(1)); }); }); Value th_96483 = get(run9_96480, NM(1933), SITE(159152)); Value y_96484 = ({ const Value t244741 = ({ const Value t244740 = get(run9_96480, NM(2003), SITE(159153)); !truthy(t244740) ? t244740 : Value(!truthy(get(run9_96480, NM(59), SITE(159154)))); }); !truthy(t244741) ? t244741 : get(run9_96480, NM(2004), SITE(159155)); }); Value w_96485 = ({ const Value t244744 = o_96482; !truthy(t244744) ? t244744 : ({ Value t244743 = ({ Value t244742 = G.WHY_4640; element(t244742, get(o_96482, NM(2005), SITE(159156))); }); element(t244743, (truthy(get(o_96482, NM(239), SITE(159157))) ? 0.0 : 1.0)); }); });
if (!truthy(get(r_96479, NM(2295), SITE(159158)))) {
(void)({ const Value t244745 = self; ({ const Value t244746[] = {r_96479, res_96481}; invoke(t244745, NM(396), SITE(159159), t244746, uint32_t(2)); }); });
}
(void)({ const Value t244794 = glue({TX(4627), (truthy(o_96482) ? (truthy(get(o_96482, NM(239), SITE(159161))) ? TX(3371) : glue({({ const Value t244747[] = {get(th_96483, NM(18), SITE(159160))}; call(G.h2_4638, undefined, t244747, uint32_t(1)); }), TX(15837)})) : (looseEqual(get(res_96481, NM(2002), SITE(159165)), null) ? TX(4614) : (less(get(res_96481, NM(1450), SITE(159164)), Value(0.0), 0) ? glue({({ const Value t244748[] = {get(res_96481, NM(2002), SITE(159162))}; call(G.f_4637, undefined, t244748, uint32_t(1)); }), TX(15838)}) : ({ const Value t244749[] = {get(res_96481, NM(2002), SITE(159163))}; call(G.f_4637, undefined, t244749, uint32_t(1)); })))), TX(15839), (truthy(o_96482) ? glue({TX(15840), w_96485, (truthy(({ const Value t244751 = regex(TX(15841), ""); ({ const Value t244752[] = {w_96485}; invoke(t244751, NM(196), SITE(159167), t244752, uint32_t(1)); }); })) ? glue({TX(190), ({ const Value t244750[] = {get(o_96482, NM(2006), SITE(159166))}; call(G.f_4637, undefined, t244750, uint32_t(1)); }), TX(2717)}) : TX(26)), TX(15842)}) : TX(26)), (truthy(({ const Value t244756 = get(get(S37_96478, NM(2279), SITE(159171)), NM(1030), SITE(159172)); !truthy(t244756) ? t244756 : Value((!looseEqual(get(res_96481, NM(2002), SITE(159173)), null) || less(get(res_96481, NM(1450), SITE(159174)), Value(0.0), 0))); })) ? ({ const Value t244754 = glue({TX(15843), ({ const Value t244753[] = {get(res_96481, NM(1450), SITE(159168)), Value(equal(get(run9_96480, NM(229), SITE(159169)), TX(3222)))}; call(G.startWord_4641, undefined, t244753, uint32_t(2)); }), TX(4684)}); ({ const Value t244755[] = {regex(TX(15844), ""), TX(26)}; invoke(t244754, NM(1516), SITE(159170), t244755, uint32_t(2)); }); }) : TX(26)), TX(15845), (truthy(th_96483) ? glue({TX(15846), ({ const Value t244757[] = {get(th_96483, NM(18), SITE(159175))}; call(G.h2_4638, undefined, t244757, uint32_t(1)); }), TX(15847)}) : TX(26)), TX(15848), (truthy(y_96484) ? ({ Value t244762 = ({ const Value t244758 = get(run9_96480, NM(2004), SITE(159176)); ({ const Value t244759[] = {Value(2.0)}; invoke(t244758, NM(157), SITE(159177), t244759, uint32_t(1)); }); }); f17726(TX(15411), t244762, ({ const Value t244760 = get(th_96483, NM(2004), SITE(159178)); ({ const Value t244761[] = {Value(2.0)}; invoke(t244760, NM(157), SITE(159179), t244761, uint32_t(1)); }); }), th_96483); }) : TX(26)), (truthy(({ const Value t244779 = ({ const Value t244776 = th_96483; !truthy(t244776) ? t244776 : Value(!truthy(y_96484)); }); !truthy(t244779) ? t244779 : Value((std::fabs(num(({ const Value t244777 = self; ({ const Value t244778[] = {run9_96480}; invoke(t244777, NM(837), SITE(159186), t244778, uint32_t(1)); }); }))) >= 0.05)); })) ? ({ Value t244775 = (less(({ const Value t244767 = self; ({ const Value t244768[] = {run9_96480}; invoke(t244767, NM(837), SITE(159182), t244768, uint32_t(1)); }); }), Value(0.0), 1) ? ({ const Value t244765 = ({ const Value t244763 = self; ({ const Value t244764[] = {run9_96480}; invoke(t244763, NM(837), SITE(159180), t244764, uint32_t(1)); }); }); ({ const Value t244766[] = {Value(2.0)}; invoke(t244765, NM(157), SITE(159181), t244766, uint32_t(1)); }); }) : TX(3301)); f17726(TX(15538), t244775, (less(({ const Value t244773 = self; ({ const Value t244774[] = {run9_96480}; invoke(t244773, NM(837), SITE(159185), t244774, uint32_t(1)); }); }), Value(0.0), 0) ? ({ const Value t244771 = Value((-num(({ const Value t244769 = self; ({ const Value t244770[] = {run9_96480}; invoke(t244769, NM(837), SITE(159183), t244770, uint32_t(1)); }); })))); ({ const Value t244772[] = {Value(2.0)}; invoke(t244771, NM(157), SITE(159184), t244772, uint32_t(1)); }); }) : TX(3301)), th_96483); }) : TX(26)), ({ Value t244784 = (truthy(({ const Value t244781 = get(res_96481, NM(1450), SITE(159188)); truthy(t244781) ? t244781 : Value(!looseEqual(get(res_96481, NM(2002), SITE(159189)), null)); })) ? ({ const Value t244780[] = {get(res_96481, NM(1450), SITE(159187))}; call(G.f_4637, undefined, t244780, uint32_t(1)); }) : TX(3301)); f17726(TX(15409), t244784, ({ const Value t244783 = th_96483; !truthy(t244783) ? t244783 : ({ const Value t244782[] = {get(th_96483, NM(1450), SITE(159190))}; call(G.f_4637, undefined, t244782, uint32_t(1)); }); }), th_96483); }), ({ Value t244788 = glue({TX(13648), ({ const Value t244785[] = {get(res_96481, NM(2002), SITE(159191))}; call(G.f_4637, undefined, t244785, uint32_t(1)); }), TX(15849)}); f17726(TX(15410), t244788, ({ const Value t244787 = th_96483; !truthy(t244787) ? t244787 : glue({TX(13648), ({ const Value t244786[] = {get(th_96483, NM(2002), SITE(159192))}; call(G.f_4637, undefined, t244786, uint32_t(1)); }), TX(15849)}); }), th_96483); }), (truthy(y_96484) ? ({ Value t244791 = ({ Value t244789 = get(res_96481, NM(2002), SITE(159193)); f17725(t244789, get(run9_96480, NM(2004), SITE(159194))); }); f17726(TX(15850), t244791, ({ Value t244790 = get(th_96483, NM(2002), SITE(159195)); f17725(t244790, get(th_96483, NM(2004), SITE(159196))); }), th_96483); }) : TX(26)), (truthy(({ const bool t244793 = !truthy(th_96483); !t244793 ? Value(t244793) : element(get(get(S37_96478, NM(311), SITE(159199)), NM(2293), SITE(159200)), 0.0); })) ? f17726(TX(15851), ({ const Value t244792[] = {element(element(get(get(S37_96478, NM(311), SITE(159197)), NM(2293), SITE(159198)), 0.0), 0.0)}; call(G.f_4637, undefined, t244792, uint32_t(1)); }), undefined, th_96483) : TX(26)), TX(15852)}); set(el2_96476, NM(2306), t244794, SITE(159201)); t244794; });
(void)({ const bool t244795 = true; set(get(S37_96478, NM(311), SITE(159202)), NM(303), Value(t244795), SITE(159203)); t244795; });
return undefined;
}
// LOW 151029
Value w17737(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW9_4658);
}
// function 151566
Value w17760(const Call& c) { Globals& G = *now_; (void)c;     Value c2_96529 = c[0]; 
Value d_96530 = ({ const Value t244893[] = {({ const Value t244894 = get(get(c2_96529, NM(64), SITE(159307)), NM(82), SITE(159308)); !t244894.none() ? t244894 : Value(14.0); })}; call(G.dayOf4_4650, undefined, t244893, uint32_t(1)); });
if (truthy(({ const bool t244895 = less(d_96530, Value(0.5), 0); t244895 ? Value(t244895) : get(get(c2_96529, NM(64), SITE(159309)), NM(468), SITE(159310)); }))) {
return undefined;
}
Value x_96531 = get(c2_96529, NM(0), SITE(159311)); Value w_96532 = get(get(get(c2_96529, NM(614), SITE(159312)), NM(6), SITE(159313)), NM(2126), SITE(159314)); Value X02_96533 = ({ const Value t244896 = c2_96529; ({ const Value t244897[] = {add(get(w_96532, NM(0), SITE(159315)), Value(0.1))}; invoke(t244896, NM(90), SITE(159316), t244897, uint32_t(1)); }); }); Value X12_96534 = ({ const Value t244898 = c2_96529; ({ const Value t244899[] = {({ Value t244900 = get(w_96532, NM(0), SITE(159317)); add(t244900, get(w_96532, NM(30), SITE(159318))); })}; invoke(t244898, NM(90), SITE(159319), t244899, uint32_t(1)); }); }); double Y_96535 = ({ Value t244903 = get(get(c2_96529, NM(2150), SITE(159320)), NM(67), SITE(159321)); (num(t244903) - ({ Value t244902 = ({ Value t244901 = get(w_96532, NM(33), SITE(159322)); add(t244901, get(w_96532, NM(167), SITE(159323))); }); (num(t244902) * num(get(get(c2_96529, NM(2150), SITE(159324)), NM(117), SITE(159325)))); })); }); Value k_96536 = get(get(c2_96529, NM(2150), SITE(159326)), NM(117), SITE(159327));
(void)({ const Value t244904 = glue({TX(15860), Value((0.1 * num(d_96530))), TX(76)}); set(x_96531, NM(49), t244904, SITE(159328)); t244904; });
(void)({ const Value t244905 = x_96531; invoke(t244905, NM(141), SITE(159329), nullptr, uint32_t(0)); });
(void)({ const Value t244906 = x_96531; ({ const Value t244907[] = {X02_96533, Value(Y_96535)}; invoke(t244906, NM(148), SITE(159330), t244907, uint32_t(2)); }); });
(void)({ const Value t244908 = x_96531; ({ const Value t244909[] = {X12_96534, Value(Y_96535)}; invoke(t244908, NM(147), SITE(159331), t244909, uint32_t(2)); }); });
(void)({ const Value t244910 = x_96531; ({ const Value t244911[] = {add(X12_96534, Value((1.5 * num(k_96536)))), get(get(c2_96529, NM(2150), SITE(159332)), NM(33), SITE(159333))}; invoke(t244910, NM(147), SITE(159334), t244911, uint32_t(2)); }); });
(void)({ const Value t244912 = x_96531; ({ const Value t244913[] = {add(X02_96533, Value((1.1 * num(k_96536)))), get(get(c2_96529, NM(2150), SITE(159335)), NM(33), SITE(159336))}; invoke(t244912, NM(147), SITE(159337), t244913, uint32_t(2)); }); });
(void)({ const Value t244914 = x_96531; invoke(t244914, NM(146), SITE(159338), nullptr, uint32_t(0)); });
(void)({ const Value t244915 = x_96531; invoke(t244915, NM(143), SITE(159339), nullptr, uint32_t(0)); });
{ double n3_96537 = 0.0;
for (; (n3_96537 < 16.0); (n3_96537 = (n3_96537 + 1.0))) {
{
const Value t244918 = listOf(({ Value t244917 = get(c2_96529, NM(104), SITE(159340)); f48(t244917, Value(0.024), Value(n3_96537), Value(13.0)); })); Value u_96538 = element(t244918, 0.0); Value r_96539 = element(t244918, 1.0); Value a2_96540 = ({ Value t244922 = ({ const Value t244919[] = {X02_96533, add(X12_96534, Value((1.2 * num(k_96536)))), ({ const Value t244920[] = {Value(1.0)}; call(r_96539, undefined, t244920, uint32_t(1)); })}; call(G.mix17_4653, undefined, t244919, uint32_t(3)); }); add(t244922, Value(((std::sin(({ double t244921 = (num(get(c2_96529, NM(104), SITE(159341))) * 0.3); (t244921 + n3_96537); })) * 0.06) * num(k_96536)))); });
(void)({ const Value t244923 = glue({TX(15861), Value((0.5 * std::sin((num(u_96538) * M_PI)))), TX(76)}); set(x_96531, NM(49), t244923, SITE(159342)); t244923; });
(void)({ const Value t244924 = x_96531; ({ const Value t244925[] = {a2_96540, ({ const Value t244926[] = {Value(Y_96535), get(get(c2_96529, NM(2150), SITE(159343)), NM(33), SITE(159344)), u_96538}; call(G.mix17_4653, undefined, t244926, uint32_t(3)); }), Value(1.1), Value(1.1)}; invoke(t244924, NM(243), SITE(159345), t244925, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 152190
Value w17854(const Call& c) { (void)c;   const Value t_96798 = c.fn->held_()[0];  Value q2_96801 = c[0]; 
return Value((less(t_96798, q2_96801, 0) ? ((num(q2_96801) - num(t_96798)) / 0.09) : ((num(t_96798) - num(q2_96801)) / 0.2)));
}
// cue 152191
Value w17855(const Call& c) { (void)c;     Value l_96802 = c[0]; Value k_96803 = c[1]; Value t245573 = c[2]; if (t245573.undef()) t245573 = Value(0.0); Value dB_96804 = t245573; Value t245574 = c[3]; if (t245574.undef()) t245574 = Value(0.5); Value at14_96805 = t245574; 
return ({ const Value t245575 = l_96802; ({ const Value t245576[] = {Value(function(w17856, "", 1, {k_96803, dB_96804, at14_96805}, 2))}; invoke(t245575, NM(41), SITE(159991), t245576, uint32_t(1)); }); });
}
// face3 152607
Value w17934(const Call& c) { Globals& G = *now_; (void)c;     Value p_96927 = c[0]; Value t_96928 = c[1]; Value f3_96929 = c[2]; Value d_96930 = c[3]; Value up6_96931 = c[4]; Value ear_96932 = c[5]; 
(void)({ const Value t245905 = p_96927; ({ const Value t245906[] = {listed({listed({Value((-0.06)), Value(0.03)}), listed({Value((-0.055)), add(Value(0.09), ear_96932)}), listed({Value((-0.015)), Value(0.06)})}), f3_96929}; invoke(t245905, NM(584), SITE(160190), t245906, uint32_t(2)); }); });
(void)({ const Value t245907 = p_96927; ({ const Value t245908[] = {listed({listed({Value(0.06), Value(0.03)}), listed({Value(0.055), Value(0.09)}), listed({Value(0.015), Value(0.06)})}), f3_96929}; invoke(t245907, NM(584), SITE(160191), t245908, uint32_t(2)); }); });
(void)({ const Value t245909 = p_96927; ({ const Value t245910[] = {Value(0.0), Value(0.01), Value(0.072), Value(0.058), f3_96929}; invoke(t245909, NM(599), SITE(160192), t245910, uint32_t(5)); }); });
(void)({ const Value t245911 = p_96927; ({ const Value t245912[] = {Value(0.0), Value((-0.018)), Value(0.03), Value(0.022), TX(15956), Value(0.0)}; invoke(t245911, NM(599), SITE(160193), t245912, uint32_t(6)); }); });
(void)({ const Value t245913 = p_96927; ({ const Value t245914[] = {listed({listed({Value((-0.007)), Value((-0.002))}), listed({Value(0.007), Value((-0.002))}), listed({Value(0.0), Value((-0.011))})}), TX(15962), Value(0.0)}; invoke(t245913, NM(584), SITE(160194), t245914, uint32_t(3)); }); });
for (Walk t245915(listed({Value((-0.03)), Value(0.03)})); t245915.next();) { Value a2_96933 = t245915.now();
if (truthy(({ const Value t245916 = up6_96931; !truthy(t245916) ? t245916 : Value((Jmod(num(t_96928), 4.7) > 0.14)); }))) { (void)({ const Value t245917 = p_96927; ({ const Value t245918[] = {a2_96933, Value(0.018), Value(0.011), Value(0.012), TX(15963), G.INK11_4711, Value(0.004)}; invoke(t245917, NM(599), SITE(160195), t245918, uint32_t(7)); }); });
 } else { (void)({ const Value t245919 = p_96927; ({ const Value t245920[] = {listed({listed({Value((num(a2_96933) - 0.012)), Value(0.017)}), listed({a2_96933, Value(0.013)}), listed({add(a2_96933, Value(0.012)), Value(0.017)})}), d_96930, Value(0.006)}; invoke(t245919, NM(168), SITE(160196), t245920, uint32_t(3)); }); });
 }
}
(void)({ const Value t245921 = p_96927; ({ const Value t245922[] = {listed({listed({Value(0.0), Value(0.05)}), listed({Value(0.0), Value(0.067)})}), d_96930, Value(0.008)}; invoke(t245921, NM(168), SITE(160197), t245922, uint32_t(3)); }); });
return undefined;
}
// function 153365
Value w18033(const Call& c) { (void)c;   const double u_97206 = num(c.fn->held_()[0]);  Value p3_97209 = c[0]; 
(void)({ const Value t246572 = p3_97209; ({ const Value t246573[] = {Value((-0.05)), Value(0.0), Value(0.1), Value((0.1 * u_97206)), TX(15935)}; invoke(t246572, NM(108), SITE(160697), t246573, uint32_t(5)); }); });
{ double n3_97210 = 0.0;
for (; (n3_97210 < 4.0); (n3_97210 = (n3_97210 + 1.0))) {
(void)({ const Value t246575 = p3_97209; ({ const Value t246576[] = {listed({listed({Value((-0.055)), Value((0.015 + ((n3_97210 * 0.022) * u_97206)))}), listed({Value(0.055), Value((0.015 + ((n3_97210 * 0.022) * u_97206)))})}), TX(1644), Value(0.006)}; invoke(t246575, NM(168), SITE(160698), t246576, uint32_t(3)); }); });
} }
return undefined;
}
// function 153453
Value w18065(const Call& c) { (void)c;      
return Value(1.0);
}
// function 154036
Value w18155(const Call& c) { (void)c;     Value c2_97397 = c[0]; 
return Value(!truthy(get(c2_97397, NM(1901), SITE(161127))));
}
// shaft 154224
Value w18177(const Call& c) { (void)c;     Value p_97455 = c[0]; 
(void)({ const Value t247335 = p_97455; ({ const Value t247336[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(3886)}; invoke(t247335, NM(108), SITE(161261), t247336, uint32_t(5)); }); });
(void)({ const double t247337 = 0.03; set(get(p_97455, NM(0), SITE(161262)), NM(144), Value(t247337), SITE(161263)); t247337; });
{ Box* n3_97456 = box(Value(0.0));
for (bool t247338 = false;; t247338 = true) { if (t247338) { n3_97456 = box(n3_97456->v); (n3_97456->v = Value((num(n3_97456->v) + 1.0)));
 } if (!less(n3_97456->v, Value(9.0), 0)) break;
(void)({ const Value t247339 = p_97455; ({ const Value t247340[] = {Value((0.045 + (num(n3_97456->v) * 0.031))), Value(0.13), Value(function(w18178, "", 1, {Value(reinterpret_cast<uint64_t>(n3_97456), 0)}, 2)), Value(0.5)}; invoke(t247339, NM(410), SITE(161264), t247340, uint32_t(4)); }); });
} }
(void)({ const Value t247341 = p_97455; ({ const Value t247342[] = {listed({listed({Value(0.03), Value(0.13)}), listed({Value(0.31), Value(0.13)})}), TX(16138), Value(0.006)}; invoke(t247341, NM(168), SITE(161265), t247342, uint32_t(3)); }); });
for (Walk t247343(listed({Value(0.03), Value(0.31)})); t247343.next();) { Value a2_97458 = t247343.now();
(void)({ const Value t247344 = p_97455; ({ const Value t247345[] = {a2_97458, Value(0.13), Value(0.026), TX(1608)}; invoke(t247344, NM(94), SITE(161266), t247345, uint32_t(4)); }); });
}
for (Walk t247346(listed({Value(0.08), Value(0.26)})); t247346.next();) { Value a2_97459 = t247346.now();
(void)({ const Value t247347 = p_97455; ({ const Value t247348[] = {listed({listed({a2_97459, Value(0.02)}), listed({a2_97459, Value(0.11)})}), TX(4086), Value(0.008)}; invoke(t247347, NM(168), SITE(161267), t247348, uint32_t(3)); }); });
}
(void)({ const Value t247349 = p_97455; ({ const Value t247350[] = {Value(0.1), Value(0.025), Value(0.14), Value(0.07), TX(4084), Value(1.0), Value(0.004)}; invoke(t247349, NM(108), SITE(161268), t247350, uint32_t(7)); }); });
(void)({ const Value t247351 = p_97455; ({ const Value t247352[] = {TX(16139), Value(0.17), Value(0.064), Value(0.023), TX(4167)}; invoke(t247351, NM(104), SITE(161269), t247352, uint32_t(5)); }); });
(void)({ const Value t247353 = p_97455; ({ const Value t247354[] = {TX(16140), Value(0.17), Value(0.036), Value(0.023), TX(4167)}; invoke(t247353, NM(104), SITE(161270), t247354, uint32_t(5)); }); });
return undefined;
}
// function 154941
Value w18264(const Call& c) { (void)c;     Value q2_97677 = c[0]; 
return Value(less(({ Value t247957 = ({ const Value t247951 = ({ Value t247949; t247949 = ({ const Value t247950 = get(q2_97677, NM(426), SITE(161730)); if (t247950.none()) goto L247948; get(t247950, NM(1987), SITE(161731)); }); L247948: t247949; }); truthy(t247951) ? t247951 : Value(0.0); }); add(t247957, ({ const Value t247956 = ({ Value t247953; t247953 = ({ const Value t247955 = ({ const Value t247954 = get(q2_97677, NM(426), SITE(161732)); if (t247954.none()) goto L247952; get(t247954, NM(1345), SITE(161733)); }); if (t247955.none()) goto L247952; lengthOf(t247955, SITE(161734)); }); L247952: t247953; }); truthy(t247956) ? t247956 : Value(0.0); })); }), Value(0.0), 1));
}
// wreck2 155443
Value w18345(const Call& c) { Globals& G = *now_; (void)c;     Value p_97891 = c[0]; Value bare6_97892 = c[1]; Value t_97893 = c[2]; 

(void)({ const Value t248606 = p_97891; ({ const Value t248607[] = {Value(4.3), Value((-0.05)), Value(7.0), Value(2.6), TX(6099), G.INK14_4849, Value(0.04)}; invoke(t248606, NM(108), SITE(162129), t248607, uint32_t(7)); }); });
{ double a2_97899 = 4.7;
for (; (a2_97899 < 11.0); (void)(a2_97899 = (a2_97899 + 0.5))) {
(void)({ const Value t248609 = p_97891; ({ const Value t248610[] = {Value(a2_97899), Value(0.0), Value(0.06), Value(2.5), TX(16288), Value(0.0)}; invoke(t248609, NM(108), SITE(162130), t248610, uint32_t(6)); }); });
} }
(void)({ const Value t248611 = p_97891; ({ const Value t248612[] = {TX(16289), TX(16290), G.INK14_4849, Value(0.02)}; invoke(t248611, NM(768), SITE(162131), t248612, uint32_t(4)); }); });
(void)({ const Value t248613 = p_97891; ({ const Value t248614[] = {Value((-0.06)), Value(0.15), Value(0.16), Value(2.2), TX(1680), G.INK14_4849, Value(0.04)}; invoke(t248613, NM(108), SITE(162132), t248614, uint32_t(7)); }); });
for (Walk t248615(listed({Value(0.3), Value(1.95)})); t248615.next();) { Value y_97900 = t248615.now();
(void)({ const Value t248616 = p_97891; ({ const Value t248617[] = {Value(0.02), add(y_97900, Value(0.1)), Value(0.1), TX(16291), G.INK14_4849, Value(0.012)}; invoke(t248616, NM(94), SITE(162133), t248617, uint32_t(6)); }); });
}
for (Walk t248618(listed({Value(0.82), Value(1.6)})); t248618.next();) { Value y_97901 = t248618.now();
(void)({ const Value t248619 = p_97891; ({ const Value t248620[] = {Value(0.25), y_97901, Value(6.2), Value(0.11), TX(1646), G.INK14_4849, Value(0.01)}; invoke(t248619, NM(108), SITE(162134), t248620, uint32_t(7)); }); });
}
for (Walk t248621(listed({Value(2.5), Value(3.9), Value(5.6)})); t248621.next();) { Value a2_97902 = t248621.now();
(void)({ const Value t248622 = p_97891; ({ const Value t248623[] = {a2_97902, Value(0.9), Value(0.12), Value(0.74), TX(16292), G.INK14_4849, Value(0.008)}; invoke(t248622, NM(108), SITE(162135), t248623, uint32_t(7)); }); });
}
for (Walk t248624(listed({Value(0.02), Value(2.2)})); t248624.next();) { Value y_97903 = t248624.now();
(void)f18346(1.35, y_97903, MISSING, p_97891);
}
(void)({ const Value t248625 = p_97891; ({ const Value t248626[] = {Value(1.27), Value(0.3), Value(0.16), Value(1.94), TX(1662), G.INK14_4849, Value(0.02)}; invoke(t248625, NM(108), SITE(162136), t248626, uint32_t(7)); }); });
for (Walk t248627(listed({Value((-0.02)), Value(0.3), Value(1.94), Value(2.24)})); t248627.next();) { Value y_97904 = t248627.now();
(void)f18346(5.0, y_97904, MISSING, p_97891);
}
(void)({ const Value t248628 = p_97891; ({ const Value t248629[] = {Value(4.9), Value(0.5), Value(0.2), Value(1.5), TX(1662), G.INK14_4849, Value(0.02)}; invoke(t248628, NM(108), SITE(162137), t248629, uint32_t(7)); }); });
(void)({ const Value t248630 = p_97891; ({ const Value t248631[] = {Value(5.0), Value(1.26), Value(0.26), TX(1619)}; invoke(t248630, NM(94), SITE(162138), t248631, uint32_t(4)); }); });
(void)({ const Value t248632 = p_97891; ({ const Value t248633[] = {listed({listed({Value(2.9), Value(1.26)}), listed({Value(4.76), Value(1.26)})}), TX(1608), Value(0.09)}; invoke(t248632, NM(223), SITE(162139), t248633, uint32_t(3)); }); });
(void)({ const Value t248634 = p_97891; ({ const Value t248635[] = {Value(2.6), Value(1.86), Value(1.15), Value(0.46), TX(4019), G.INK14_4849, Value(0.1)}; invoke(t248634, NM(108), SITE(162140), t248635, uint32_t(7)); }); });
(void)({ const Value t248636 = p_97891; ({ const Value t248637[] = {Value(2.6), Value(0.12), Value(0.8), Value(0.5), TX(3678), G.INK14_4849, Value(0.12)}; invoke(t248636, NM(108), SITE(162141), t248637, uint32_t(7)); }); });
(void)({ const Value t248638 = p_97891; ({ const Value t248639[] = {Value(2.18), Value(1.02), Value(0.8), Value(0.48), TX(3995), G.INK14_4849, Value(0.08)}; invoke(t248638, NM(108), SITE(162142), t248639, uint32_t(7)); }); });
if (!truthy(bare6_97892)) {
{
(void)({ const Value t248640 = p_97891; ({ const Value t248641[] = {Value(0.62), Value(0.98), Value(1.55), Value(0.56), TX(16293), G.INK14_4849, Value(0.06)}; invoke(t248640, NM(108), SITE(162143), t248641, uint32_t(7)); }); });
(void)({ const Value t248642 = p_97891; ({ const Value t248643[] = {Value(0.74), Value(1.06), Value(1.2), Value(0.4), TX(4005), G.INK14_4849, Value(0.05)}; invoke(t248642, NM(108), SITE(162144), t248643, uint32_t(7)); }); });
{ double n3_97905 = 0.0;
for (; (n3_97905 < 7.0); (n3_97905 = (n3_97905 + 1.0))) {
(void)({ const Value t248645 = p_97891; ({ const Value t248646[] = {Value((0.8 + (n3_97905 * 0.18))), Value(1.01), Value(0.014), TX(1644), Value(0.0)}; invoke(t248645, NM(94), SITE(162145), t248646, uint32_t(5)); }); });
} }
(void)({ const Value t248647 = p_97891; ({ const Value t248648[] = {Value(1.8), Value(1.26), Value(0.035), TX(1643)}; invoke(t248647, NM(94), SITE(162146), t248648, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t248649 = p_97891; ({ const Value t248650[] = {Value(0.62), Value(0.96), Value(1.55), Value(0.6), TX(5130), Value(0.0)}; invoke(t248649, NM(108), SITE(162147), t248650, uint32_t(6)); }); });
for (Walk t248651(listed({listed({Value(0.7), Value(1.1)}), listed({Value(2.1), Value(1.44)})})); t248651.next();) { const Value t248652 = listOf(t248651.now()); Value a2_97906 = element(t248652, 0.0); Value b_97907 = element(t248652, 1.0);
(void)({ const Value t248653 = p_97891; ({ const Value t248654[] = {glue({TX(1626), a2_97906, TX(190), b_97907, TX(16294)}), Value(0.0), TX(1659), Value(0.02)}; invoke(t248653, NM(768), SITE(162148), t248654, uint32_t(4)); }); });
}
}
}
return undefined;
}
// dead 155644
Value w18396(const Call& c) { Globals& G = *now_; (void)c;     Value d_98017 = c[0]; Value G15_98018 = c[1]; Value t248881 = c[2]; if (t248881.undef()) t248881 = Value(0.0); Value t_98019 = t248881; Value run9_98020 = c[3]; 
return made(SHAPE(2523), {({ const Value t248882[] = {d_98017, G15_98018}; call(G.wrecked_4885, undefined, t248882, uint32_t(2)); }), (equal(get(d_98017, NM(117), SITE(162275)), TX(4250)) ? listed({({ const Value t248883[] = {d_98017, G15_98018, Value(G.UP_4874), Value(0.0), Value(0.0), made(SHAPE(883), {Value(1.0)})}; call(G.ghost_4875, undefined, t248883, uint32_t(6)); }), Value(function(w18397, "", 1, {G15_98018, t_98019, run9_98020}, 2))}) : listed({({ const Value t248884[] = {d_98017, G15_98018, (equal(get(d_98017, NM(117), SITE(162274)), TX(2555)) ? get(({ const Value t248885[] = {d_98017}; call(G.low7_4872, undefined, t248885, uint32_t(1)); }), NM(152), SITE(162273)) : Value(G.CHIN_4871)), Value(0.0), Value(0.0), made(SHAPE(890), {Value(0.25)})}; call(G.ghost_4875, undefined, t248884, uint32_t(6)); })}))});
}
// function 157303
Value w18541(const Call& c) { (void)c;     Value c2_98428 = c[0]; 
return get(get(c2_98428, NM(404), SITE(162927)), NM(912), SITE(162928));
}
// function 158686
Value w18749(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_99012 = c[0]; 
return ({ const Value t251789 = p_99012; ({ const Value t251790[] = {get(get(self, NM(2061), SITE(164901)), NM(1903), SITE(164902)), Value(0.0), Value(0.0), Value(0.085), TX(16409)}; invoke(t251789, NM(104), SITE(164903), t251790, uint32_t(5)); }); });
}
// go 159519
Value w18899(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t252629 = null; set(self, NM(311), t252629, SITE(165653)); t252629; });
(void)({ const double t252630 = 1.0; set(self, NM(840), Value(t252630), SITE(165654)); t252630; });
(void)({ Value t252632; t252632 = ({ const Value t252633 = get(self, NM(3493), SITE(165655)); const Value t252634 = get(t252633, NM(840), SITE(165656)); if (t252634.none()) goto L252631; call(t252634, t252633, nullptr, uint32_t(0)); }); L252631: t252632; });
return undefined;
}
// hold 159565
Value w18907(const Call& c) { (void)c;   const Value snd_99394 = c.fn->held_()[0];  Value q2_99397 = restArgs(c, 0); 
return ({ Value t252702; t252702 = ({ const Value t252703 = snd_99394; if (t252703.none()) goto L252701; ({ Arr* t252704 = array(1); spread(t252704, q2_99397); const Value t252704r = invoke(t252703, NM(479), SITE(165709), t252704->a, uint32_t(t252704->n)); keep(t252704); t252704r; }); }); L252701: t252702; });
}
// frame 159633
Value w18920(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_99411 = c[0]; 
if (truthy(({ const Value t252859 = ({ const bool t252854 = !truthy(get(self, NM(81), SITE(165831))); t252854 ? Value(t252854) : get(global(NM(31), SITE(165832)), NM(933), SITE(165833)); }); truthy(t252859) ? t252859 : ({ Value t252856; t252856 = ({ const Value t252857 = get(self, NM(3402), SITE(165834)); const Value t252858 = get(t252857, NM(2737), SITE(165835)); if (t252858.none()) goto L252855; call(t252858, t252857, nullptr, uint32_t(0)); }); L252855: t252856; }); }))) {
return undefined;
}
Value w_99412 = ({ const Value t252861 = add(({ const Value t252860 = get(self, NM(837), SITE(165836)); truthy(t252860) ? t252860 : Value(0.0); }), dt_99411); set(self, NM(837), t252861, SITE(165837)); t252861; });
if (less(w_99412, Value(0.012), 0)) {
return undefined;
}
(void)({ const double t252862 = 0.0; set(self, NM(837), Value(t252862), SITE(165838)); t252862; });
(void)({ const Value t252863 = get(self, NM(489), SITE(165839)); ({ const Value t252864[] = {w_99412}; invoke(t252863, NM(376), SITE(165840), t252864, uint32_t(1)); }); });
if (truthy(({ const Value t252865 = get(self, NM(81), SITE(165841)); !truthy(t252865) ? t252865 : get(get(self, NM(489), SITE(165842)), NM(311), SITE(165843)); }))) {
(void)({ const Value t252866 = get(self, NM(489), SITE(165844)); invoke(t252866, NM(279), SITE(165845), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 160152
Value w18997(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_99766 = c.fn->held_()[0]; const Value p_99765 = c.fn->held_()[1];  Value a2_99776 = c[0]; Value n3_99777 = c[1]; 
Value o_99778 = ({ const Value t253621 = G.lot3_5085; ({ const Value t253622[] = {c2_99766, n3_99777}; invoke(t253621, NM(81), SITE(166219), t253622, uint32_t(2)); }); });
for (Walk t253623(listed({Value((-1.0)), Value(1.0)})); t253623.next();) { Value s2_99779 = t253623.now();
{
(void)({ const Value t253624 = p_99765; ({ const Value t253625[] = {listed({listed({add(a2_99776, Value((num(s2_99779) * 0.44))), Value(4.69)}), listed({add(a2_99776, Value((num(s2_99779) * 0.93))), Value(4.61)}), listed({add(a2_99776, Value((num(s2_99779) * 0.92))), Value(4.57)}), listed({add(a2_99776, Value((num(s2_99779) * 0.46))), Value(4.64)})}), (less(o_99778, Value(0.3), 1) ? TX(16620) : TX(1619)), Value(0.0)}; invoke(t253624, NM(584), SITE(166220), t253625, uint32_t(3)); }); });
if (less(o_99778, Value(0.01), 1)) {
(void)({ const Value t253626 = p_99765; ({ const Value t253627[] = {add(a2_99776, Value((num(s2_99779) * 0.7))), Value(4.55), Value(1.1), listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.5 * num(o_99778)))}; invoke(t253626, NM(288), SITE(166221), t253627, uint32_t(5)); }); });
}
}
}
if (less(o_99778, Value(0.01), 1)) {
{
(void)({ const Value t253628 = p_99765; ({ const Value t253629[] = {a2_99776, Value(3.1), Value(2.0), listed({Value(255.0), Value(232.0), Value(190.0)}), Value((0.1 * num(o_99778))), Value(2.3)}; invoke(t253628, NM(288), SITE(166222), t253629, uint32_t(6)); }); });
(void)({ const Value t253630 = p_99765; ({ const Value t253631[] = {Value((0.35 * num(o_99778))), Value(function(w18998, "", 1, {a2_99776}, 2))}; invoke(t253630, NM(966), SITE(166223), t253631, uint32_t(2)); }); });
}
}
return undefined;
}
// settle 160663
Value w19056(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t254304 = ({ const Value t254303 = self; invoke(t254303, NM(1442), SITE(166748), nullptr, uint32_t(0)); }); set(self, NM(1327), t254304, SITE(166749)); t254304; });
(void)({ const double t254305 = 1.0; set(get(self, NM(1107), SITE(166750)), NM(562), Value(t254305), SITE(166751)); t254305; });
for (Walk t254306(listed({TX(2916), TX(2915), TX(2918)})); t254306.next();) { Value k_99961 = t254306.now();
(void)({ Value t254308 = get(self, NM(3463), SITE(166753)); ({ const double t254307 = (equal(k_99961, get(self, NM(81), SITE(166752))) ? 1.0 : 0.0); put(t254308, k_99961, Value(t254307)); t254307; }); });
}
(void)({ const Value t254309 = self; ({ const Value t254310[] = {Value(true)}; invoke(t254309, NM(3880), SITE(166754), t254310, uint32_t(1)); }); });
return undefined;
}
// shadow 161166
Value w19100(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_100281 = c[0]; Value a2_100282 = c[1]; Value b_100283 = c[2]; Value w_100284 = c[3]; Value d_100285 = c[4]; Value t255109 = c[5]; if (t255109.undef()) t255109 = Value(0.5); Value al_100286 = t255109; 
const Value t255112 = listOf(({ const Value t255110 = self; ({ const Value t255111[] = {n3_100281, a2_100282, b_100283, Value(0.0)}; invoke(t255110, NM(807), SITE(167526), t255111, uint32_t(4)); }); })); Value X_100287 = element(t255112, 0.0); Value Y_100288 = element(t255112, 1.0); Value k_100289 = get(get(self, NM(154), SITE(167527)), NM(117), SITE(167528));
(void)({ Value t255115 = get(self, NM(0), SITE(167529)); Value t255116 = add(X_100287, Value((({ Value t255113 = element(get(get(self, NM(154), SITE(167530)), NM(1040), SITE(167531)), n3_100281); (num(t255113) - (num(get(self, NM(30), SITE(167532))) / 2.0)); }) * 0.012))); Value t255117 = add(Y_100288, Value(3.0)); double t255118 = (num(w_100284) * num(k_100289)); double t255119 = ({ double t255114 = (num(d_100285) * num(k_100289)); (t255114 * G.F5_5105); }); f1710(t255115, t255116, t255117, Value(t255118), Value(t255119), listed({Value(18.0), Value(9.0), Value(4.0)}), al_100286); });
return undefined;
}
// heap5 161225
Value w19114(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value L3_100314 = c.fn->held_()[0];  Value s2_100333 = c[0]; Value m3_100334 = c[1]; 
const Value t255237 = listOf(({ const Value t255235 = self; ({ const Value t255236[] = {s2_100333}; invoke(t255235, NM(2763), SITE(167589), t255236, uint32_t(1)); }); })); Value X_100335 = element(t255237, 0.0); Value Y_100336 = element(t255237, 1.0);
(void)({ Value t255239 = get(self, NM(0), SITE(167590)); Value t255240 = add(X_100335, Value(2.0)); Value t255241 = add(Y_100336, Value(3.0)); double t255242 = (0.1 * num(get(L3_100314, NM(117), SITE(167591)))); double t255243 = ({ double t255238 = (0.05 * num(get(L3_100314, NM(117), SITE(167592)))); (t255238 * G.F5_5105); }); Value t255244 = listed({Value(18.0), Value(9.0), Value(4.0)}); f1710(t255239, t255240, t255241, Value(t255242), Value(t255243), t255244, Value((0.5 * Jmin(1.0, (num(m3_100334) / 4.0))))); });
{ Box* i_100337 = box(Value(0.0));
for (bool t255245 = false;; t255245 = true) { if (t255245) { i_100337 = box(i_100337->v); (i_100337->v = Value((num(i_100337->v) + 1.0)));
 } if (!less(i_100337->v, m3_100334, 0)) break;
{
const Value t255247 = listOf(f19113(num(({ double t255246 = (num(s2_100333) * 10.0); add(Value(t255246), i_100337->v); })))); Value r_100338 = element(t255247, 0.0); Value u_100339 = element(t255247, 1.0); Value v_100340 = element(t255247, 2.0);
if (truthy(({ const bool t255249 = ({ Value t255248 = i_100337->v; less(t255248, Value((num(m3_100334) - 1.0)), 0); }); !t255249 ? Value(t255249) : Value(Jmod(num(i_100337->v), 2.0)); }))) {
continue;
}
(void)({ const Value t255250 = self; ({ const Value t255251[] = {listed({X_100335, Y_100336}), Value((num(i_100337->v) * 0.0011)), Value(function(w19115, "", 1, {u_100339, v_100340, Value(reinterpret_cast<uint64_t>(i_100337), 0), m3_100334, r_100338, self}, 2))}; invoke(t255250, NM(1175), SITE(167593), t255251, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 161246
Value w19122(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p3_100353 = c[0]; 
return ({ const Value t255269 = self; ({ const Value t255270[] = {p3_100353, Value(true)}; invoke(t255269, NM(456), SITE(167601), t255270, uint32_t(2)); }); });
}
// frame 161464
Value w19161(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_100460 = c[0]; 
if (truthy(({ const Value t255450 = ({ const Value t255449 = ({ const bool t255444 = !truthy(get(get(self, NM(212), SITE(167708)), NM(1802), SITE(167709))); t255444 ? Value(t255444) : get(global(NM(31), SITE(167710)), NM(933), SITE(167711)); }); truthy(t255449) ? t255449 : ({ Value t255446; t255446 = ({ const Value t255447 = get(self, NM(3402), SITE(167712)); const Value t255448 = get(t255447, NM(2737), SITE(167713)); if (t255448.none()) goto L255445; call(t255448, t255447, nullptr, uint32_t(0)); }); L255445: t255446; }); }); truthy(t255450) ? t255450 : Value(!truthy(get(self, NM(768), SITE(167714)))); }))) {
return undefined;
}
Value w_100461 = get(get(self, NM(110), SITE(167715)), NM(3390), SITE(167716));
if (!truthy(w_100461)) {
return undefined;
}
if ((!equal(w_100461, get(self, NM(30), SITE(167717))) || ({ Value t255451 = get(self, NM(2399), SITE(167718)); !equal(t255451, global(NM(1094), SITE(167719))); }))) {
{
(void)({ const Value t255452 = w_100461; set(self, NM(30), t255452, SITE(167720)); t255452; });
(void)({ const Value t255453 = global(NM(1094), SITE(167721)); set(self, NM(2399), t255453, SITE(167722)); t255453; });
(void)({ const Value t255454 = null; set(self, NM(67), t255454, SITE(167723)); t255454; });
(void)({ const bool t255455 = true; set(self, NM(1255), Value(t255455), SITE(167724)); t255455; });
}
}
if (truthy(({ const Value t255456 = get(self, NM(905), SITE(167725)); !truthy(t255456) ? t255456 : get(self, NM(502), SITE(167726)); }))) {
(void)({ const Value t255457 = self; invoke(t255457, NM(1618), SITE(167727), nullptr, uint32_t(0)); });
}
if (!truthy(get(self, NM(905), SITE(167728)))) {
{
if (truthy(get(self, NM(1255), SITE(167729)))) {
{
(void)({ const bool t255458 = false; set(self, NM(1255), Value(t255458), SITE(167730)); t255458; });
(void)({ const Value t255459 = self; invoke(t255459, NM(279), SITE(167731), nullptr, uint32_t(0)); });
}
}
if (less(get(self, NM(313), SITE(167732)), Value(0.0), 1)) {
{
(void)({ const Value t255460 = self; const Value t255462 = get(t255460, NM(313), SITE(167733)); const double t255463 = (num(t255462) - num(dt_100460)); set(t255460, NM(313), Value(t255463), SITE(167734)); t255463; });
(void)({ Value t255465; t255465 = ({ const Value t255466 = get(get(self, NM(3402), SITE(167735)), NM(884), SITE(167736)); if (t255466.none()) goto L255464; ({ const Value t255467[] = {Value(array())}; invoke(t255466, NM(2364), SITE(167737), t255467, uint32_t(1)); }); }); L255464: t255465; });
}
}
return undefined;
}
}
Value wait_100462 = ({ const Value t255469 = add(({ const Value t255468 = get(self, NM(837), SITE(167738)); truthy(t255468) ? t255468 : Value(0.0); }), dt_100460); set(self, NM(837), t255469, SITE(167739)); t255469; });
if (less(wait_100462, Value(0.012), 0)) {
return undefined;
}
(void)({ const double t255470 = 0.0; set(self, NM(837), Value(t255470), SITE(167740)); t255470; });
Value snd_100463 = get(get(self, NM(3402), SITE(167741)), NM(884), SITE(167742));
(void)({ Value t255472; t255472 = ({ const Value t255473 = snd_100463; if (t255473.none()) goto L255471; ({ const Value t255474[] = {TX(3942), get(self, NM(1844), SITE(167743))}; invoke(t255473, NM(350), SITE(167744), t255474, uint32_t(2)); }); }); L255471: t255472; });
(void)({ const Value t255475 = self; const Value t255477 = get(t255475, NM(104), SITE(167745)); const Value t255478 = add(t255477, Value(Jmin(num(wait_100462), 0.1))); set(t255475, NM(104), t255478, SITE(167746)); t255478; });
(void)({ const bool t255479 = true; set(self, NM(1255), Value(t255479), SITE(167747)); t255479; });
(void)({ const double t255480 = 2.0; set(self, NM(313), Value(t255480), SITE(167748)); t255480; });
while ((({ Value t255481 = get(self, NM(3493), SITE(167749)); less(t255481, lengthOf(get(get(self, NM(614), SITE(167750)), NM(2065), SITE(167751)), SITE(167752)), 0); }) && ({ Value t255484 = element(({ Value t255482 = get(get(self, NM(614), SITE(167753)), NM(2065), SITE(167754)); element(t255482, get(self, NM(3493), SITE(167755))); }), 0.0); less(t255484, ({ Value t255483 = get(self, NM(104), SITE(167756)); add(t255483, Value(G.AHEAD2_4963)); }), 2); }))) {
{
const Value t255490 = listOf(({ Value t255489 = get(get(self, NM(614), SITE(167757)), NM(2065), SITE(167758)); element(t255489, ({ const Value t255485 = self; const double t255487 = num(get(t255485, NM(3493), SITE(167759))); const double t255488 = (t255487 + 1.0); set(t255485, NM(3493), Value(t255488), SITE(167760)); t255487; })); })); Value at14_100464 = element(t255490, 0.0); Value k_100465 = element(t255490, 1.0); Value dB_100466 = element(t255490, 2.0); Value side7_100467 = element(t255490, 3.0); Value t255491 = element(t255490, 4.0); if (t255491.undef()) t255491 = Value(0.0); Value behind6_100468 = t255491; Value till2_100469 = element(t255490, 5.0);
if (truthy(snd_100463)) {
{
(void)({ const Value t255492 = (truthy(behind6_100468) ? TX(2748) : TX(3942)); set(snd_100463, NM(398), t255492, SITE(167761)); t255492; });
(void)({ const Value t255493 = snd_100463; ({ const Value t255494[] = {k_100465, dB_100466, side7_100467, Value(function(w19162, "", 0, {at14_100464, self}, 2)), (truthy(till2_100469) ? Value(function(w19163, "", 0, {till2_100469, self}, 2)) : null), made(SHAPE(2618), {behind6_100468})}; invoke(t255493, NM(871), SITE(167762), t255494, uint32_t(6)); }); });
}
}
}
}
(void)({ Value t255496; t255496 = ({ const Value t255497 = snd_100463; if (t255497.none()) goto L255495; ({ const Value t255498[] = {Value(array())}; invoke(t255497, NM(2364), SITE(167763), t255498, uint32_t(1)); }); }); L255495: t255496; });
(void)({ const Value t255499 = self; invoke(t255499, NM(2224), SITE(167764), nullptr, uint32_t(0)); });
(void)({ const Value t255500 = self; invoke(t255500, NM(279), SITE(167765), nullptr, uint32_t(0)); });
return undefined;
}
// f3 162075
Value f19238(Value s2_100804, Value a2_100792, double e_100799, double v_100800, Value b_100793) { 
double z_100805 = (1.0 - std::exp(((-3.1) * num(s2_100804))));
return listed({add(a2_100792, Value(((std::cos(e_100799) * v_100800) * z_100805))), Value(({ Value t256373 = add(b_100793, Value(((std::sin(e_100799) * v_100800) * z_100805))); (num(t256373) - ((0.34 * num(s2_100804)) * num(s2_100804))); }))});
}
// mid5 162198
Value w19254(const Call& c) { Globals& G = *now_; (void)c;     Value q2_100862 = c[0]; 
return Value((num(({ Value t256499 = get(({ Value t256497 = G.ART_1168; element(t256497, get(q2_100862, NM(92), SITE(168457))); }), NM(514), SITE(168458)); add(t256499, get(({ Value t256498 = G.ART_1168; element(t256498, get(q2_100862, NM(92), SITE(168459))); }), NM(512), SITE(168460))); })) / 2.0));
}
// back 162491
Value w19292(const Call& c) { (void)c;     Value p_101062 = c[0]; 
(void)({ const Value t256967 = p_101062; ({ const Value t256968[] = {Value((-0.1)), Value(2.2), Value(6.0), Value(0.4), TX(4018)}; invoke(t256967, NM(108), SITE(168636), t256968, uint32_t(5)); }); });
return undefined;
}
// live 162893
Value w19364(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_101231 = c.fn->held_()[0];  Value p_101232 = c[0]; Value t_101233 = c[1]; 
(void)({ const Value t257387[] = {p_101232, get(q2_101231, NM(827), SITE(168823)), Value(6.5)}; call(G.auto_5186, undefined, t257387, uint32_t(3)); });
(void)({ const Value t257388[] = {p_101232, t_101233, TX(16), listed({listed({Value(0.0), Value(0.2)}), listed({Value(2.6), Value(1.45)}), listed({Value(9.5), Value(1.45)})}), (less(t_101233, Value(3.4), 0) ? made(SHAPE(547), {TX(51)}) : (less(t_101233, Value(5.4), 0) ? made(SHAPE(863), {made(SHAPE(1332), {listed({Value(0.3), Value((-0.42))}), listed({Value(0.26), Value((-0.44))}), Value(0.1), Value(0.05)})}) : made(SHAPE(863), {made(SHAPE(1332), {listed({({ const Value t257389[] = {Value(0.3), Value(0.16), ({ const Value t257390[] = {t_101233, Value(5.4), Value(6.2)}; call(G.st3_5129, undefined, t257390, uint32_t(3)); })}; call(G.mix38_5174, undefined, t257389, uint32_t(3)); }), ({ const Value t257391[] = {Value((-0.42)), Value(0.06), ({ const Value t257392[] = {t_101233, Value(5.4), Value(6.2)}; call(G.st3_5129, undefined, t257392, uint32_t(3)); })}; call(G.mix38_5174, undefined, t257391, uint32_t(3)); })}), listed({Value(0.26), Value((-0.44))}), Value(0.08), Value(0.12)})})))}; call(G.walk3_5183, undefined, t257388, uint32_t(5)); });
(void)({ const Value t257393 = p_101232; ({ const Value t257394[] = {Value(0.0), Value(0.02), Value(2.3), Value(0.06), TX(17047)}; invoke(t257393, NM(108), SITE(168824), t257394, uint32_t(5)); }); });
{ double a2_101234 = 0.06;
for (; (a2_101234 < 2.3); (void)(a2_101234 = (a2_101234 + 0.24))) {
{
(void)({ const Value t257396 = p_101232; ({ const Value t257397[] = {listed({listed({Value(a2_101234), Value(0.0)}), listed({Value((a2_101234 + 0.14)), Value(0.0)}), listed({Value((a2_101234 + 0.14)), Value(0.82)}), listed({Value((a2_101234 + 0.07)), Value(0.92)}), listed({Value(a2_101234), Value(0.82)})}), TX(3712)}; invoke(t257396, NM(584), SITE(168825), t257397, uint32_t(2)); }); });
}
} }
for (Walk t257398(listed({Value(0.24), Value(0.64)})); t257398.next();) { Value y_101235 = t257398.now();
(void)({ const Value t257399 = p_101232; ({ const Value t257400[] = {Value(0.0), y_101235, Value(2.32), Value(0.07), TX(17048)}; invoke(t257399, NM(108), SITE(168826), t257400, uint32_t(5)); }); });
}
return undefined;
}
// function 163525
Value w19476(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p2_101524 = c[0]; 
Value a2_101525 = ({ const Value t258268 = self; invoke(t258268, NM(981), SITE(169228), nullptr, uint32_t(0)); });
if (truthy(a2_101525)) {
(void)({ const Value t258269 = self; ({ const Value t258270[] = {p2_101524, a2_101525}; invoke(t258269, NM(184), SITE(169229), t258270, uint32_t(2)); }); });
}
return undefined;
}
// LOOK7 163811
Value w19485(const Call& c) { Globals& G = *now_; (void)c;     Value who4_101565 = c[0]; 
return ({ const Value t258322 = ({ const Value t258321 = ({ const Value t258320 = ({ const Value t258319 = element(G.OWN10_5230, who4_101565); truthy(t258319) ? t258319 : element(made(SHAPE(2676), {get(G.LOOKS4_4937, NM(3891), SITE(169256)), get(G.LOOKS4_4937, NM(1607), SITE(169257)), get(G.LOOKS4_4937, NM(2035), SITE(169258))}), who4_101565); }); truthy(t258320) ? t258320 : element(G.WHO2_5181, who4_101565); }); truthy(t258321) ? t258321 : element(G.LOOKS4_4937, who4_101565); }); truthy(t258322) ? t258322 : get(G.LOOKS4_4937, NM(892), SITE(169259)); });
}
// back 164071
Value w19535(const Call& c) { Globals& G = *now_; (void)c;     Value p_101777 = c[0]; Value w_101778 = c[1]; Value h4_101779 = c[2]; Value q2_101780 = c[3]; 
(void)({ const Value t258759[] = {p_101777, Value((-0.1)), add(w_101778, Value(0.2)), add(h4_101779, Value(0.2)), TX(17267)}; call(G.block5_5194, undefined, t258759, uint32_t(5)); });
for (Walk t258760(listed({Value(1.2), Value(3.4), Value(5.6)})); t258760.next();) { Value a2_101781 = t258760.now();
(void)({ const Value t258761 = p_101777; ({ const Value t258762[] = {a2_101781, Value(2.5), Value(1.2), Value(0.8), TX(17268), G.INK22_5224, Value(0.02)}; invoke(t258761, NM(108), SITE(169448), t258762, uint32_t(7)); }); });
}
(void)({ const Value t258763 = p_101777; ({ const Value t258764[] = {Value((-0.1)), Value((-2.0)), add(w_101778, Value(0.2)), Value(2.02), ({ const Value t258765 = p_101777; ({ const Value t258766[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.6)), listed({Value(0.0), TX(17269)}), listed({Value(1.0), TX(17270)})}; invoke(t258765, NM(201), SITE(169449), t258766, uint32_t(6)); }); }), Value(0.0)}; invoke(t258763, NM(108), SITE(169450), t258764, uint32_t(6)); }); });
(void)({ const Value t258767 = p_101777; ({ const Value t258768[] = {Value(0.8), Value(function(w19536, "", 0, {q2_101780, p_101777}, 2))}; invoke(t258767, NM(966), SITE(169451), t258768, uint32_t(2)); }); });
(void)({ const Value t258769 = p_101777; ({ const Value t258770[] = {Value(6.55), Value(0.0), Value(0.5), Value(0.62), TX(16935)}; invoke(t258769, NM(108), SITE(169452), t258770, uint32_t(5)); }); });
{ double i_101785 = 0.0;
for (; (i_101785 < 6.0); (i_101785 = (i_101785 + 1.0))) {
(void)({ const Value t258772 = p_101777; ({ const Value t258773[] = {Value((6.6 + (i_101785 * 0.07))), Value(0.1), Value(0.035), Value(0.42), TX(4385), Value(0.0)}; invoke(t258772, NM(108), SITE(169453), t258773, uint32_t(6)); }); });
} }
return undefined;
}
// chalkout 164403
Value w19590(const Call& c) { (void)c;      
return made(SHAPE(2681), {listed({Value(5.9), Value(0.55), Value(0.3)}), Value(6.8), Value(0.5), listed({Value(226.0), Value(210.0), Value(190.0)}), listed({listed({Value(1.0), Value(2.0), Value(4.0), Value(2.0), listed({Value(255.0), Value(226.0), Value(180.0)}), Value(0.25)})}), listed({listed({Value(0.8), TX(17348), Value((-16.0)), Value(0.3), Value(0.8)})}), Value(function(w19591, "back", 3, {}, 2)), Value(function(w19592, "live", 3, {}, 2))});
}
// home 164660
Value w19638(const Call& c) { (void)c;      
return made(SHAPE(2677), {listed({Value(1.6), Value(2.32), Value(0.26), Value(2.0)}), Value(6.0), Value(0.5), listed({Value(84.0), Value(88.0), Value(104.0)}), listed({listed({Value(1.6), Value(1.5), Value(2.0), Value(1.8), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.72)})}), listed({listed({Value(0.6), TX(4264), Value((-10.0)), Value(0.3)}), listed({Value(2.0), TX(17424), Value((-17.0)), Value(0.9), Value(0.9)})}), Value(function(w19639, "back", 4, {}, 2)), Value(function(w19642, "live", 3, {}, 2)), Value(function(w19644, "over", 1, {}, 2))});
}
// boards10 164999
Value w19686(const Call& c) { Globals& G = *now_; (void)c;     Value p_102144 = c[0]; Value w_102145 = c[1]; Value h4_102146 = c[2]; Value t259937 = c[3]; if (t259937.undef()) t259937 = TX(16960); Value c2_102147 = t259937; 
(void)({ const Value t259938 = p_102144; ({ const Value t259939[] = {Value((-0.1)), Value((-0.2)), add(w_102145, Value(0.2)), add(h4_102146, Value(0.4)), c2_102147, Value(0.0)}; invoke(t259938, NM(108), SITE(169979), t259939, uint32_t(6)); }); });
{ double i_102148 = 0.0;
for (; (i_102148 < 6.0); (i_102148 = (i_102148 + 1.0))) {
{
(void)({ const Value t259941 = p_102144; ({ const Value t259942[] = {listed({listed({Value((-0.1)), Value((((num(h4_102146) * i_102148) / 5.0) - 0.02))}), listed({add(w_102145, Value(0.1)), Value((((num(h4_102146) * i_102148) / 5.0) - 0.02))})}), TX(17467), Value(0.003)}; invoke(t259941, NM(168), SITE(169980), t259942, uint32_t(3)); }); });
{ double n3_102149 = 0.0;
for (; (n3_102149 < 7.0); (n3_102149 = (n3_102149 + 1.0))) {
(void)({ const Value t259944 = p_102144; ({ const Value t259945[] = {listed({listed({Value((num(({ const Value t259946[] = {Value(i_102148), Value(n3_102149)}; call(G.hash_29, undefined, t259946, uint32_t(2)); })) * num(w_102145))), Value(({ double t259949 = (((num(h4_102146) * i_102148) / 5.0) + 0.02); (t259949 + ({ double t259948 = (0.1 * num(h4_102146)); (t259948 * num(({ const Value t259947[] = {Value(n3_102149), Value(i_102148)}; call(G.hash_29, undefined, t259947, uint32_t(2)); }))); })); }))}), listed({Value(((num(({ const Value t259950[] = {Value(i_102148), Value(n3_102149)}; call(G.hash_29, undefined, t259950, uint32_t(2)); })) * num(w_102145)) + 0.12)), Value(({ double t259953 = (((num(h4_102146) * i_102148) / 5.0) + 0.02); (t259953 + ({ double t259952 = (0.1 * num(h4_102146)); (t259952 * num(({ const Value t259951[] = {Value(n3_102149), Value(i_102148)}; call(G.hash_29, undefined, t259951, uint32_t(2)); }))); })); }))})}), TX(17468), Value(0.0016)}; invoke(t259944, NM(168), SITE(169981), t259945, uint32_t(3)); }); });
} }
}
} }
return undefined;
}
// function 166399
Value w19960(const Call& c) { (void)c;   const double id_102886 = num(c.fn->held_()[0]);  Value l_102891 = c[0]; 
return Value(equal(get(l_102891, NM(1), SITE(171416)), Value(id_102886)));
}
// function 166734
Value w20035(const Call& c) { (void)c;     Value c2_103051 = c[0]; 
return get(c2_103051, NM(1912), SITE(172178));
}
// shifting 166784
Value w20059(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value b_103102 = ({ const Value t262874 = ({ Value t262871; t262871 = get(({ const Value t262872 = get(self, NM(3402), SITE(172330)); const Value t262873 = get(t262872, NM(3878), SITE(172331)); if (t262873.none()) goto L262870; call(t262873, t262872, nullptr, uint32_t(0)); }), NM(212), SITE(172332)); L262870: t262871; }); truthy(t262874) ? t262874 : Value(1.0); });
return glue({TX(17878), ({ const Value t262877 = ({ const Value t262875 = listed({listed({Value(1.0), TX(4692)}), listed({Value(2.0), TX(17879)})}); ({ const Value t262876[] = {Value(function(w20060, "", 1, {b_103102}, 2))}; invoke(t262875, NM(41), SITE(172333), t262876, uint32_t(1)); }); }); ({ const Value t262878[] = {TX(26)}; invoke(t262877, NM(42), SITE(172334), t262878, uint32_t(1)); }); }), TX(4638)});
}
// bestKey 166995
Value w20121(const Call& c) { Globals& G = *now_; (void)c;     Value i_103220 = c[0]; Value t263257 = c[1]; if (t263257.undef()) t263257 = TX(17979); Value list4_103221 = t263257; 
Value m3_103222 = lengthOf(({ const Value t263258[] = {get(G.S36_5332, NM(401), SITE(172725)), call(G.ruled2_5386, undefined, nullptr, uint32_t(0))}; call(G.changed_3823, undefined, t263258, uint32_t(2)); }), SITE(172726));
return ({ Value t263262 = ({ Value t263261 = ({ Value t263259 = add(list4_103221, i_103220); add(t263259, (equal(get(G.S36_5332, NM(1321), SITE(172728)), Value(2.0)) ? TX(26) : add(TX(2700), get(G.S36_5332, NM(1321), SITE(172727))))); }); add(t263261, ((equal(get(G.S36_5332, NM(401), SITE(172730)), Value(2.0)) && !truthy(m3_103222)) ? TX(26) : ({ Value t263260 = add(TX(17980), get(G.S36_5332, NM(401), SITE(172729))); add(t263260, (truthy(m3_103222) ? TX(1384) : TX(26))); }))); }); add(t263262, call(G.under9_5336, undefined, nullptr, uint32_t(0))); });
}
// function 167241
Value w20149(const Call& c) { Globals& G = *now_; (void)c;   const Value g_103249 = c.fn->held_()[0]; const Value k_103250 = c.fn->held_()[1];  Value __103251 = c[0]; Value n3_103252 = c[1]; 
return ({ const Value t263370[] = {g_103249, Value((num(n3_103252) * num(k_103250)))}; call(G.along2_4173, undefined, t263370, uint32_t(2)); });
}
// weak 167880
Value w20205(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((({ Value t263811 = get(({ Value t263809 = G.cars5_5310; element(t263809, get(G.S36_5332, NM(92), SITE(173224))); }), NM(1800), SITE(173225)); (num(t263811) / num(get(get(({ Value t263810 = G.cars5_5310; element(t263810, get(G.S36_5332, NM(92), SITE(173226))); }), NM(1151), SITE(173227)), NM(2475), SITE(173228)))); }) < 0.04) || (equal(get(G.S36_5332, NM(1001), SITE(173229)), TX(15)) && less(({ Value t263813; t263813 = get(({ const Value t263814 = G.place7_5335; if (t263814.none()) goto L263812; get(t263814, NM(342), SITE(173230)); }), NM(1272), SITE(173231)); L263812: t263813; }), Value(2.0), 3))));
}
// function 168217
Value w20272(const Call& c) { (void)c;     Value n3_103374 = c[0]; Value v_103375 = c[1]; 
return (truthy(({ const Value t264064 = global(NM(136), SITE(173471)); ({ const Value t264065[] = {n3_103374}; invoke(t264064, NM(1446), SITE(173472), t264065, uint32_t(1)); }); })) ? n3_103374 : listed({v_103375, n3_103374}));
}
// function 168442
Value w20370(const Call& c) { Globals& G = *now_; (void)c;     Value q2_103509 = c[0]; 
return Value(!equal(q2_103509, G.chosen_5482));
}
// function 168948
Value w20454(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t265056 = G.tour_5510; ({ const Value t265057[] = {Value((-1.0))}; invoke(t265056, NM(2339), SITE(174352), t265057, uint32_t(1)); }); });
}
// wake4 169174
Value w20498(const Call& c) { Globals& G = *now_; (void)c;     Value t_103603 = c[0]; 
return (truthy(({ const bool t265160 = less(get(t_103603, NM(1798), SITE(174453)), Value(8.0), 1); !t265160 ? Value(t265160) : call(G.live2_5391, undefined, nullptr, uint32_t(0)); })) ? (less(get(t_103603, NM(1379), SITE(174445)), Value(0.0), 1) ? (less(get(t_103603, NM(57), SITE(174444)), Value(0.0), 1) ? TX(18515) : TX(18516)) : TX(18517)) : (truthy(({ const Value t265159 = ({ const Value t265158 = call(G.easy_5429, undefined, nullptr, uint32_t(0)); !truthy(t265158) ? t265158 : Value(!less(get(t_103603, NM(2345), SITE(174451)), Value(0.0), 1)); }); !truthy(t265159) ? t265159 : Value(less(get(t_103603, NM(2333), SITE(174452)), Value(0.0), 1)); })) ? (truthy(({ const Value t265157 = call(G.live2_5391, undefined, nullptr, uint32_t(0)); !truthy(t265157) ? t265157 : Value(less(get(t_103603, NM(1379), SITE(174446)), Value(0.0), 1)); })) ? TX(18518) : TX(18519)) : (!less(get(t_103603, NM(1379), SITE(174450)), Value(0.0), 1) ? (truthy(call(G.live2_5391, undefined, nullptr, uint32_t(0))) ? TX(18520) : TX(18521)) : (less(get(t_103603, NM(2333), SITE(174449)), Value(0.0), 2) ? TX(18522) : (less(get(t_103603, NM(2345), SITE(174448)), Value(0.0), 1) ? (less(get(t_103603, NM(2274), SITE(174447)), Value(45.0), 0) ? TX(18523) : TX(18524)) : TX(18525))))));
}
void endOf50() {}
extern const Place PLACES50[] = {{(const void*)f40, "townfolk.js:62 limb6"},
{(const void*)f69, "shadows.js:40 hull"},
{(const void*)w97, "germanykit.js:9 path"},
{(const void*)f280, "road.js:86 plain11"},
{(const void*)f372, "road.js:172 classOf2"},
{(const void*)f471, "massif.js:7 peak"},
{(const void*)f488, "figure.js:145 foot7"},
{(const void*)w547, "figure.js:199 nozzle"},
{(const void*)w598, "figure.js:203 box"},
{(const void*)w664, "wildkin.js:16 on"},
{(const void*)f697, "roadbeasts.js:62 person"}, {(const void*)w697, "roadbeasts.js:62 person"},
{(const void*)g939, "stationlocal.js:108 roll4"}, {(const void*)w939, "stationlocal.js:108 roll4"},
{(const void*)w964, "stationlocal.js:121 function"},
{(const void*)g1022, "stationlocal.js:150 function"}, {(const void*)w1022, "stationlocal.js:150 function"},
{(const void*)w1058, "stationwild.js:17 function"},
{(const void*)w1117, "stationwild.js:39 function"},
{(const void*)g1151, "stationwild.js:55 function"}, {(const void*)w1151, "stationwild.js:55 function"},
{(const void*)g1158, "stationwild.js:56 function"}, {(const void*)w1158, "stationwild.js:56 function"},
{(const void*)g1191, "stationwild.js:65 function"}, {(const void*)w1191, "stationwild.js:65 function"},
{(const void*)w1238, "stationrest.js:59 function"},
{(const void*)w1247, "stationrest.js:63 function"},
{(const void*)g1268, "stationrest.js:73 function"}, {(const void*)w1268, "stationrest.js:73 function"},
{(const void*)g1284, "stationmoonrest.js:16 function"}, {(const void*)w1284, "stationmoonrest.js:16 function"},
{(const void*)w1483, "carforms.js:384 function"},
{(const void*)w1497, "bodylight.js:30 function"},
{(const void*)f1541, "carart.js:1220 meet2"},
{(const void*)w1764, "roadcut.js:43 function"},
{(const void*)f1920, "roadview.js:133 hornOn"},
{(const void*)w1976, "roadview.js:373 function"},
{(const void*)f2050, "roadview.js:507 dim22"},
{(const void*)f2069, "roadview.js:575 flush2"},
{(const void*)f2127, "roadview.js:668 more7"},
{(const void*)w2267, "roadview.js:744 function"},
{(const void*)w2393, "nevadaland.js:50 function"},
{(const void*)w2421, "nevadaland.js:114 function"},
{(const void*)w2458, "nevadaland.js:170 function"},
{(const void*)f2460, "nevadaland.js:177 suburbWall"},
{(const void*)w2461, "nevadaland.js:177 function"},
{(const void*)f2472, "nevadacanyon.js:34 wall4"},
{(const void*)f2527, "africahouses.js:31 l"},
{(const void*)f2647, "asiaview.js:115 isTea"},
{(const void*)f2760, "africaplaces.js:34 sodalakes"},
{(const void*)f2904, "floridaplaces.js:133 fronts12"}, {(const void*)w2904, "floridaplaces.js:133 fronts12"},
{(const void*)f2996, "mooncity.js:78 house4"},
{(const void*)w3007, "mooncity.js:95 function"},
{(const void*)f3098, "mooncity.js:186 molten"},
{(const void*)f3371, "japantokyo.js:118 pencil_"}, {(const void*)w3371, "japantokyo.js:118 pencil_"},
{(const void*)f3431, "japantokyo.js:202 plazaCell"}, {(const void*)w3431, "japantokyo.js:202 plazaCell"},
{(const void*)f3466, "japantowns.js:22 gate2"},
{(const void*)w3486, "japansights.js:20 function"},
{(const void*)w3535, "japanplaces.js:11 function"},
{(const void*)f3628, "gallery.js:13 build3"},
{(const void*)f3633, "gallery.js:15 frost"},
{(const void*)w3637, "gallery.js:17 function"},
{(const void*)f3700, "fans.js:31 h4"},
{(const void*)w3710, "fans.js:60 function"},
{(const void*)f3713, "fans.js:66 sheetOf"},
{(const void*)f3873, "form3.js:139 n3"},
{(const void*)f3959, "houses.js:32 at14"}, {(const void*)w3959, "houses.js:32 at14"},
{(const void*)f4086, "meet.js:126 chute"}, {(const void*)w4086, "meet.js:126 chute"},
{(const void*)f4114, "tokyo.js:25 mast4"},
{(const void*)w4200, "skin.js:24 function"},
{(const void*)w4218, "solid.js:8 draw"},
{(const void*)w4220, "solid.js:9 function"},
{(const void*)f4249, "solid.js:34 tile"},
{(const void*)f4350, "solid.js:102 leaf4"},
{(const void*)w4391, "traffic.js:27 function"},
{(const void*)f4472, "rows.js:8 most"},
{(const void*)w4563, "order.js:13 function"},
{(const void*)w4580, "ground.js:32 function"},
{(const void*)f4694, "builder.js:41 mine5"}, {(const void*)w4694, "builder.js:41 mine5"},
{(const void*)f4766, "story.js:536 waiting"}, {(const void*)w4766, "story.js:536 waiting"},
{(const void*)w4773, "story.js:569 function"},
{(const void*)w4803, "career.js:262 theirRun"},
{(const void*)w4845, "career.js:393 function"},
{(const void*)f4863, "career.js:442 sponsorTick"},
{(const void*)f4935, "career.js:785 close"},
{(const void*)w4961, "career.js:845 build"},
{(const void*)w5006, "career.js:884 function"},
{(const void*)w5076, "shoprudy.js:40 function"},
{(const void*)f5116, "shopmarta.js:47 cat"}, {(const void*)w5116, "shopmarta.js:47 cat"},
{(const void*)f5204, "shopollie.js:127 idle2"}, {(const void*)w5204, "shopollie.js:127 idle2"},
{(const void*)w5259, "shopdrive.js:41 function"},
{(const void*)w5381, "shopshed.js:138 function"},
{(const void*)w5486, "shopshed.js:263 function"},
{(const void*)w5519, "shopshed.js:294 at"},
{(const void*)w5524, "shopshed.js:296 function"},
{(const void*)w5571, "shopacts.js:39 function"},
{(const void*)w5602, "shopacts.js:76 function"},
{(const void*)w5626, "shopacts.js:111 at"},
{(const void*)w5630, "shopacts.js:123 function"},
{(const void*)w5668, "shopvoice.js:22 function"},
{(const void*)w5690, "shopdeal.js:68 function"},
{(const void*)w5723, "shopbig.js:12 function"},
{(const void*)w5784, "storynear.js:66 function"},
{(const void*)f5884, "main.js:572 picture4"},
{(const void*)w5921, "report.js:20 function"},
{(const void*)w5940, "report.js:45 send"},
{(const void*)w6070, "draw.js:111 function"},
{(const void*)w6079, "draw.js:148 held"},
{(const void*)w6106, "draw.js:177 function"},
{(const void*)f6143, "draw.js:250 Y"},
{(const void*)w6227, "dials2.js:213 function"},
{(const void*)w6253, "dials2.js:283 function"},
{(const void*)f6343, "dials.js:52 has8"},
{(const void*)w6372, "dials.js:100 function"},
{(const void*)w6408, "dials.js:176 back"},
{(const void*)w6412, "dials.js:189 live"},
{(const void*)w6482, "dials.js:343 live"},
{(const void*)w6747, "germanchurches.js:17 function"},
{(const void*)w6757, "germanchurches.js:40 draw"},
{(const void*)w6795, "germanydom.js:54 before"},
{(const void*)f6835, "alpsview.js:37 at14"},
{(const void*)w6925, "alpsview.js:158 photo"},
{(const void*)w6955, "germanysights.js:58 launch"},
{(const void*)w7030, "germanyland.js:15 port"},
{(const void*)w7194, "germanylittles.js:118 scouts"},
{(const void*)w7261, "roadcars.js:85 canoe"},
{(const void*)f7281, "roadhorn.js:36 now4"},
{(const void*)w7301, "roaddrivers.js:81 at"},
{(const void*)w7356, "roadclose.js:12 every"},
{(const void*)w7400, "roadsolid.js:41 where"},
{(const void*)w7747, "roadside.js:75 leads"},
{(const void*)w7771, "roadyard.js:21 width"},
{(const void*)g8050, "stationplays.js:120 function"}, {(const void*)w8050, "stationplays.js:120 function"},
{(const void*)w8053, "stationplays.js:121 function"},
{(const void*)w8091, "stationlife.js:72 r"},
{(const void*)w8146, "stationlife.js:134 function"},
{(const void*)w8156, "stationlife.js:146 outside"},
{(const void*)f8235, "stationlife.js:239 Y"}, {(const void*)w8235, "stationlife.js:239 Y"},
{(const void*)w8267, "stationlife.js:256 box"},
{(const void*)w8449, "carart.js:1311 function"},
{(const void*)w8463, "carart.js:1329 function"},
{(const void*)w8487, "shopthings.js:1 FIRES"},
{(const void*)w8504, "shopthings.js:1 compressor"},
{(const void*)w8634, "roadage.js:149 function"},
{(const void*)w8650, "cloudpaint.js:11 function"},
{(const void*)w8667, "cloudpaint.js:94 calm"},
{(const void*)w8726, "clouds.js:119 blend_"},
{(const void*)w8850, "wild.js:141 ducks"},
{(const void*)w8949, "shopthings.js:35 shade"},
{(const void*)w9026, "shopthings.js:137 drainer"},
{(const void*)w9309, "alpssights.js:102 function"},
{(const void*)f9315, "alpsvillage.js:5 mat5"}, {(const void*)w9315, "alpsvillage.js:5 mat5"},
{(const void*)f9353, "alpsvillage.js:67 X"},
{(const void*)w9525, "tow.js:7 ready5"},
{(const void*)w9809, "lap.js:9 broad"},
{(const void*)w9812, "lap.js:16 floorOf"},
{(const void*)w9847, "nevadasights.js:42 stampmill"},
{(const void*)w9856, "nevadasights.js:51 slotgate"},
{(const void*)w9863, "nevadasights.js:57 function"},
{(const void*)w10080, "nevadalittles.js:154 digteam"},
{(const void*)w10113, "nevadacity.js:7 function"},
{(const void*)f10218, "africaplants.js:23 h4"},
{(const void*)w10274, "africalittles.js:18 can2"},
{(const void*)w10394, "africaview.js:26 function"},
{(const void*)w10514, "africamarket.js:13 function"},
{(const void*)w10613, "asiaview.js:53 palm"},
{(const void*)w10643, "asiaview.js:215 temple"},
{(const void*)w10711, "asiaview.js:343 angler"},
{(const void*)w10814, "asiaplaces.js:201 function"},
{(const void*)w10831, "asiaplaces.js:223 lanternshop"},
{(const void*)w10901, "africaplaces.js:138 function"},
{(const void*)w10957, "africaplaces.js:205 function"},
{(const void*)w11009, "africa.js:56 function"},
{(const void*)w11302, "floridaview.js:245 cabrio"},
{(const void*)w11468, "floridaplaces.js:218 sugarmill"},
{(const void*)w11558, "floridacity.js:25 shade"},
{(const void*)w11597, "florida.js:46 function"},
{(const void*)w11683, "moonstamp.js:5 css2"},
{(const void*)w11777, "moontown.js:60 function"},
{(const void*)f11842, "mooncity.js:15 wall4"},
{(const void*)w11923, "moonlockview.js:17 pipe"},
{(const void*)w12039, "dreamview.js:52 pieces"},
{(const void*)f12077, "dreamview.js:139 g"},
{(const void*)w12175, "japankit.js:96 function"},
{(const void*)w12205, "japantokyo.js:7 mod2"},
{(const void*)w12219, "japantokyo.js:29 cover2"},
{(const void*)w12372, "japanroad.js:27 veil3"},
{(const void*)w12390, "japanlittles.js:33 limitOf"},
{(const void*)w12443, "japanlittles.js:91 function"},
{(const void*)f12518, "japancars.js:40 yen"},
{(const void*)w12548, "japan.js:23 lake3"},
{(const void*)w12598, "stamps.js:17 tools"},
{(const void*)w12616, "stamps.js:35 bent"},
{(const void*)f12914, "close.js:17 r"},
{(const void*)w12973, "moon.js:50 function"},
{(const void*)w13333, "tokyo.js:14 cuts"},
{(const void*)w13360, "scene.js:25 function"},
{(const void*)w13426, "scene.js:90 function"},
{(const void*)g13619, "sky.js:13 making"}, {(const void*)w13619, "sky.js:13 making"},
{(const void*)w13686, "solid.js:136 function"},
{(const void*)f13699, "traffic.js:14 e"},
{(const void*)w13718, "traffic.js:79 nose"},
{(const void*)w13736, "traffic.js:113 function"},
{(const void*)w13797, "traffic.js:237 function"},
{(const void*)w13887, "traffic.js:391 pair2"},
{(const void*)w13903, "traffic.js:420 back"},
{(const void*)w13957, "traffic.js:504 back"},
{(const void*)w14010, "traffic.js:609 lid"},
{(const void*)w14026, "traffic.js:630 beacon2"},
{(const void*)w14027, "traffic.js:631 dust"},
{(const void*)w14040, "traffic.js:648 face"},
{(const void*)w14060, "traffic.js:666 face"},
{(const void*)w14241, "young.js:580 bonnet"},
{(const void*)f14244, "young.js:592 ring6"},
{(const void*)w14323, "street.js:445 front"},
{(const void*)w14324, "street.js:463 bonnet"},
{(const void*)w14391, "icons.js:441 draw"},
{(const void*)f14435, "cars3.js:134 H6"},
{(const void*)w14524, "groupc.js:16 rear"},
{(const void*)w14545, "hoods.js:11 fold"},
{(const void*)w14621, "out.js:6 unit"},
{(const void*)f14633, "out.js:18 e"},
{(const void*)w14662, "out.js:54 function"},
{(const void*)f14668, "out.js:62 ring6"},
{(const void*)w14686, "maker.js:15 function"},
{(const void*)w14687, "maker.js:18 air"},
{(const void*)w14752, "herd.js:29 throws"},
{(const void*)w14755, "moonview.js:3 mixc10"},
{(const void*)f14767, "moonview.js:18 pt"},
{(const void*)w14800, "moonview.js:95 spot6"},
{(const void*)w14821, "gl.js:61 THROW"},
{(const void*)w14888, "view.js:7 constructor"},
{(const void*)w14925, "view.js:65 function"},
{(const void*)w15042, "clocks.js:222 function"},
{(const void*)w15132, "room.js:68 function"},
{(const void*)w15149, "street.js:5 opener"},
{(const void*)w15250, "cab.js:46 draw"},
{(const void*)w15258, "glass.js:3 function"},
{(const void*)w15303, "scene.js:101 smooth2"},
{(const void*)w15367, "scene.js:284 skip"},
{(const void*)w15409, "scene.js:423 rest"},
{(const void*)w15426, "scene.js:536 sail"},
{(const void*)f15437, "scene.js:585 Y"},
{(const void*)w15450, "scene.js:603 warm"},
{(const void*)f15589, "strip.js:86 dot3"},
{(const void*)w15606, "profile.js:2 read4"},
{(const void*)w15627, "profile.js:18 copy"},
{(const void*)w15649, "garage.js:37 f3"},
{(const void*)w15706, "crowd.js:50 scene"},
{(const void*)w15721, "crowd.js:130 alarm"},
{(const void*)w15756, "crowd.js:231 function"},
{(const void*)w15794, "crowd.js:285 function"},
{(const void*)w15822, "surroundlife.js:22 function"},
{(const void*)w15833, "surroundlife.js:33 function"},
{(const void*)w15845, "surroundlife.js:46 function"},
{(const void*)w15922, "surroundlife.js:127 function"},
{(const void*)w16070, "surround.js:72 function"},
{(const void*)w16081, "surround.js:83 function"},
{(const void*)w16178, "surround.js:173 i_"},
{(const void*)w16266, "station.js:37 stop"},
{(const void*)w16314, "station.js:140 hum"},
{(const void*)w16329, "station.js:155 function"},
{(const void*)f16336, "station.js:162 D9"},
{(const void*)f16364, "station.js:226 filter"},
{(const void*)w16384, "radio.js:35 function"},
{(const void*)w16404, "announcer.js:37 local"},
{(const void*)w16428, "announcer.js:59 function"},
{(const void*)w16652, "venue.js:151 function"},
{(const void*)w16740, "tour.js:60 steer"},
{(const void*)w16769, "tour.js:151 frame"},
{(const void*)w16798, "tour.js:195 function"},
{(const void*)w16856, "rumble.js:8 app"},
{(const void*)w16936, "story.js:139 tease"},
{(const void*)w16948, "story.js:162 log"},
{(const void*)w16968, "story.js:209 act"},
{(const void*)w17062, "story.js:365 only"},
{(const void*)w17081, "story.js:402 act"},
{(const void*)w17207, "career.js:221 mixWear"},
{(const void*)w17221, "career.js:231 function"},
{(const void*)w17262, "career.js:306 function"},
{(const void*)w17306, "career.js:460 text"},
{(const void*)w17393, "career.js:530 spray"},
{(const void*)w17479, "career.js:630 skyAt"},
{(const void*)w17581, "career.js:945 function"},
{(const void*)w17599, "career.js:950 function"},
{(const void*)w17602, "career.js:951 function"},
{(const void*)w17724, "careerrun.js:98 slip"},
{(const void*)w17737, "shoprudy.js:1 LOW"},
{(const void*)w17760, "shoprudy.js:64 function"},
{(const void*)w17854, "shopway.js:17 function"},
{(const void*)w17855, "shopway.js:18 cue"},
{(const void*)w17934, "shopollie.js:45 face3"},
{(const void*)w18033, "shopollie.js:181 function"},
{(const void*)w18065, "shopollie.js:192 function"},
{(const void*)w18155, "shophome.js:8 function"},
{(const void*)w18177, "shophome.js:36 shaft"},
{(const void*)w18264, "shophome.js:137 function"},
{(const void*)w18345, "shopshed.js:87 wreck2"},
{(const void*)w18396, "shopshed.js:161 dead"},
{(const void*)w18541, "shoplife.js:43 function"},
{(const void*)w18749, "shop.js:106 function"},
{(const void*)w18899, "shopfilm.js:26 go"},
{(const void*)w18907, "shopfilm.js:37 hold"},
{(const void*)w18920, "shopfilm.js:46 frame"},
{(const void*)w18997, "firstplaces.js:121 function"},
{(const void*)w19056, "firstevening.js:72 settle"},
{(const void*)w19100, "firstevening.js:162 shadow"},
{(const void*)w19114, "firstevening.js:174 heap5"},
{(const void*)w19122, "firstevening.js:177 function"},
{(const void*)w19161, "tin.js:46 frame"},
{(const void*)f19238, "lastweek.js:77 f3"},
{(const void*)w19254, "weekcard.js:27 mid5"},
{(const void*)w19292, "weekcard.js:78 back"},
{(const void*)w19364, "weekcard.js:126 live"},
{(const void*)w19476, "weekcard.js:207 function"},
{(const void*)w19485, "storyart.js:16 LOOK7"},
{(const void*)w19535, "storyart.js:63 back"},
{(const void*)w19590, "storyart.js:97 chalkout"},
{(const void*)w19638, "storyart.js:121 home"},
{(const void*)w19686, "storyart.js:147 boards10"},
{(const void*)w19960, "careerview.js:91 function"},
{(const void*)w20035, "careerview.js:189 function"},
{(const void*)w20059, "careerview.js:209 shifting"},
{(const void*)w20121, "main.js:41 bestKey"},
{(const void*)w20149, "main.js:109 function"},
{(const void*)w20205, "main.js:245 weak"},
{(const void*)w20272, "main.js:301 function"},
{(const void*)w20370, "main.js:372 function"},
{(const void*)w20454, "main.js:448 function"},
{(const void*)w20498, "main.js:489 wake4"},
{(const void*)endOf50, nullptr}};
extern const size_t PLACED50 = sizeof PLACES50 / sizeof(Place);
