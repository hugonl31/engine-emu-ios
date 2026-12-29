#include "game.hpp"
// poolsIn 7357
Value f32(Value w_6420, double a2_6421, Value b_6422) { Globals& G = *now_; 
Value out7_6423 = Value(array()); double G14_6424 = 11.0;
if (truthy(({ const bool t278 = equal(get(get(w_6420, NM(62), SITE(219)), NM(1), SITE(220)), TX(40)); t278 ? Value(t278) : get(w_6420, NM(63), SITE(221)); }))) {
return out7_6423;
}
{ Box* i_6425 = box(Value(std::floor((a2_6421 / G14_6424))));
for (bool t279 = false;; t279 = true) { if (t279) { i_6425 = box(i_6425->v); (i_6425->v = Value((num(i_6425->v) + 1.0)));
 } if (!({ Value t280 = i_6425->v; less(t280, Value(std::ceil((num(b_6422) / G14_6424))), 2); })) break;
{
double X_6426 = (num(i_6425->v) * G14_6424); Value c2_6427 = ({ const Value t281 = w_6420; ({ const Value t282[] = {Value(X_6426)}; invoke(t281, NM(64), SITE(222), t282, uint32_t(1)); }); });
if ((!truthy(({ Value t284; t284 = ({ const Value t285 = get(c2_6427, NM(65), SITE(223)); if (t285.none()) goto L283; get(t285, NM(66), SITE(224)); }); L283: t284; })) || (X_6426 < 0.0))) {
continue;
}
Value T4_6428 = ({ const Value t286[] = {c2_6427}; call(G.townOf_213, undefined, t286, uint32_t(1)); });
if (truthy(({ const Value t287 = T4_6428; !truthy(t287) ? t287 : Value((less(Value(X_6426), add(get(T4_6428, NM(81), SITE(225)), Value(8.0)), 0) || (X_6426 > (num(get(T4_6428, NM(82), SITE(226))) - 8.0)))); }))) {
continue;
}
Value g_6429 = ({ const Value t288[] = {w_6420, Value(X_6426)}; call(G.glowOf_209, undefined, t288, uint32_t(2)); }); Value S37_6430 = ({ const Value t289 = w_6420; ({ const Value t290[] = {Value(X_6426)}; invoke(t289, NM(87), SITE(227), t290, uint32_t(1)); }); });
for (Walk t291(listed({Value((-1.0)), Value(1.0)})); t291.next();) { Value side7_6431 = t291.now();
{

if (({ Value t292 = f33(0.0, w_6420, side7_6431, i_6425); less(t292, Value((0.35 + (0.6 * num(g_6429)))), 1); })) {
continue;
}
double kerb2_6433 = (less(side7_6431, Value(0.0), 0) ? (num(({ const Value t293[] = {S37_6430}; call(G.farOf_43, undefined, t293, uint32_t(1)); })) - 30.0) : (30.0 - num(({ const Value t294[] = {S37_6430}; call(G.nearOf_42, undefined, t294, uint32_t(1)); }))));
(void)({ const Value t295 = out7_6423; ({ const Value t296[] = {made(SHAPE(7), {Value((X_6426 + ((G14_6424 * (num(f33(1.0, w_6420, side7_6431, i_6425)) - 0.5)) * 0.7))), Value((num(side7_6431) * ((kerb2_6433 + 5.2) + (2.6 * num(f33(2.0, w_6420, side7_6431, i_6425)))))), Value((6.0 + (5.0 * num(f33(3.0, w_6420, side7_6431, i_6425))))), Value((5.4 + (3.0 * num(f33(4.0, w_6420, side7_6431, i_6425))))), ((less(g_6429, Value(1.0), 3) && less(f33(5.0, w_6420, side7_6431, i_6425), Value(0.55), 0)) ? ({ Value t297 = G.NEON_214; element(t297, double(i32((num(f33(6.0, w_6420, side7_6431, i_6425)) * 6.0)) | i32(0.0))); }) : ({ Value t298 = G.WARM2_215; element(t298, double(i32((num(f33(6.0, w_6420, side7_6431, i_6425)) * 3.0)) | i32(0.0))); })), Value(({ double t299 = (0.3 + (0.3 * num(f33(7.0, w_6420, side7_6431, i_6425)))); (t299 * (0.4 + (0.6 * num(g_6429)))); }))})}; invoke(t295, NM(5), SITE(228), t296, uint32_t(1)); }); });
}
}
if ((Jmod(num(i_6425->v), 2.0) == 0.0)) {
(void)({ const Value t300 = out7_6423; ({ const Value t301[] = {made(SHAPE(7), {Value(X_6426), Value(((({ Value t304 = ({ const Value t302[] = {S37_6430}; call(G.nearOf_42, undefined, t302, uint32_t(1)); }); (num(t304) - num(({ const Value t303[] = {S37_6430}; call(G.farOf_43, undefined, t303, uint32_t(1)); }))); }) / 2.0) + 1.0)), Value(25.0), Value(((({ Value t307 = ({ const Value t305[] = {S37_6430}; call(G.farOf_43, undefined, t305, uint32_t(1)); }); (num(t307) - num(({ const Value t306[] = {S37_6430}; call(G.nearOf_42, undefined, t306, uint32_t(1)); }))); }) / 2.0) + 9.0)), listed({Value(255.0), Value(222.0), Value(178.0)}), Value((0.1 + (0.13 * num(g_6429))))})}; invoke(t300, NM(5), SITE(229), t301, uint32_t(1)); }); });
}
}
} }
return out7_6423;
}
// h4 7367
Value f33(double e_6434, Value w_6420, Value side7_6431, Box* i_6425) { Globals& G = *now_; 
return ({ const Value t308[] = {get(w_6420, NM(72), SITE(230)), Value(((5600.0 + e_6434) + (less(side7_6431, Value(0.0), 1) ? 40.0 : 0.0))), i_6425->v}; call(G.hash_29, undefined, t308, uint32_t(3)); });
}
// function 7960
Value w79(const Call& c) { (void)c;   const Value cx_6724 = c.fn->held_()[0]; const Value cy_6725 = c.fn->held_()[1]; Box* y02_6709 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value leafy_6705 = c.fn->held_()[3];  const Value t781 = listOf(c[0]); Value x_6727 = element(t781, 0.0); Value y_6728 = element(t781, 1.0); 
{ double q2_6729 = 1.0;
for (; (q2_6729 > 0.3); (void)(q2_6729 = (q2_6729 - 0.22))) {
{
Value u_6730 = add(cx_6724, Value(({ double t783 = (num(x_6727) - num(cx_6724)); (t783 * q2_6729); }))); Value v_6731 = add(cy_6725, Value(({ double t784 = (num(y_6728) - num(cy_6725)); (t784 * q2_6729); })));
if (truthy(f75(u_6730, v_6731, y02_6709, leafy_6705))) {
return listed({u_6730, v_6731});
}
}
} }
return listed({cx_6724, cy_6725});
}
// function 16555
Value w250(const Call& c) { (void)c;     Value q2_8274 = c[0]; 
return Value((((equal(get(q2_8274, NM(9), SITE(2424)), TX(42)) || equal(get(q2_8274, NM(9), SITE(2425)), TX(41))) || equal(get(q2_8274, NM(9), SITE(2426)), TX(43))) || equal(get(q2_8274, NM(9), SITE(2427)), TX(160))));
}
// function 16588
Value w318(const Call& c) { Globals& G = *now_; (void)c;   Box* seed2_8275 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_8673 = c.fn->held_()[1];  const Value t4510 = listOf(c[0]); Value km_8679 = element(t4510, 1.0); Value i_8680 = c[1]; 
return Value((num(km_8679) * num(({ const Value t4511[] = {Value(0.78), Value(1.28), ({ const Value t4512[] = {seed2_8275->v, Value(21.0), j_8673, i_8680}; call(G.hash_29, undefined, t4512, uint32_t(4)); })}; call(G.mix_26, undefined, t4511, uint32_t(3)); }))));
}
// beacon 18109
Value f436(Value kind3_9270, Value time_9271, Value id_9272) { if (missing(id_9272)) id_9272 = Value(0.0); 
double t_9273 = ({ double t5589 = (num(time_9271) * (equal(kind3_9270, TX(282)) ? 2.3 : 2.0)); (t5589 + (num(id_9272) * 0.37)); });
return listed({Value(f437(0.0, t_9273)), Value(f437((equal(kind3_9270, TX(22)) ? 0.4 : 0.5), t_9273))});
}
// t 21367
Value f456(Value q2_9462, Value mixc12_9427, Value L2_9428, Value air_9436) { 
return ({ const Value t6247[] = {({ const Value t6248 = L2_9428; ({ const Value t6249[] = {q2_9462}; invoke(t6248, NM(229), SITE(4321), t6249, uint32_t(1)); }); }), get(L2_9428, NM(305), SITE(4322)), air_9436}; call(mixc12_9427, undefined, t6247, uint32_t(3)); });
}
// fish 22457
Value w543(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_9764 = c.fn->held_()[0]; const Value x_9775 = c.fn->held_()[1]; const Value y_9776 = c.fn->held_()[2]; const Value tint4_9767 = c.fn->held_()[3]; const Value area5_9770 = c.fn->held_()[4];   
(void)({ const Value t7158 = c2_9764; invoke(t7158, NM(132), SITE(4832), nullptr, uint32_t(0)); });
(void)({ const Value t7159 = c2_9764; ({ const Value t7160[] = {add(x_9775, Value(0.02)), Value((num(y_9776) - 0.22)), Value(0.07), Value(0.2), Value(0.0), Value(0.0), Value(G.TAU14_667)}; invoke(t7159, NM(133), SITE(4833), t7160, uint32_t(7)); }); });
(void)({ const Value t7162 = ({ const Value t7161[] = {TX(373)}; call(tint4_9767, undefined, t7161, uint32_t(1)); }); set(c2_9764, NM(49), t7162, SITE(4834)); t7162; });
(void)({ const Value t7163 = c2_9764; invoke(t7163, NM(134), SITE(4835), nullptr, uint32_t(0)); });
(void)({ const Value t7164[] = {listed({listed({Value((num(x_9775) - 0.05)), Value((num(y_9776) - 0.5))}), listed({add(x_9775, Value(0.09)), Value((num(y_9776) - 0.5))}), listed({add(x_9775, Value(0.02)), Value((num(y_9776) - 0.38))})}), ({ const Value t7165[] = {TX(373)}; call(tint4_9767, undefined, t7165, uint32_t(1)); })}; call(area5_9770, undefined, t7164, uint32_t(2)); });
return undefined;
}
// function 25944
Value w681(const Call& c) { Globals& G = *now_; (void)c;   const Value i_10775 = c.fn->held_()[0]; const Value side7_10786 = c.fn->held_()[1];  Value X_10788 = c[0]; 
return Value((({ double t11030 = ((num(X_10788) - num(get(i_10775, NM(81), SITE(7082)))) * num(side7_10786)); less(Value(t11030), add(get(G.STOP_527, NM(479), SITE(7083)), Value(2.0)), 1); }) && ({ Value t11032 = ({ const Value t11031[] = {Value((num(X_10788) - num(get(i_10775, NM(81), SITE(7084)))))}; call(G.abs4_808, undefined, t11031, uint32_t(1)); }); less(t11032, add(get(G.STOP_527, NM(127), SITE(7085)), Value(30.0)), 0); })));
}
// function 26197
Value w694(const Call& c) { (void)c;   const Value k_10890 = c.fn->held_()[0];  Value u_10891 = c[0]; 
return Value(equal(get(u_10891, NM(107), SITE(7239)), k_10890));
}
// trace3 27468
Value f770(Value z_11333, Value back4_11334, double n3_11316, Value XS_11315, Value c2_11303, Value PX_11308, Value PY_11309, Value world_11304) { 
{ double q2_11335 = 0.0;
for (; (q2_11335 <= n3_11316); (q2_11335 = (q2_11335 + 1.0))) {
{
Value X_11336 = element(XS_11315, (truthy(back4_11334) ? (n3_11316 - q2_11335) : q2_11335));
(void)({ const Value t12346 = c2_11303; ({ Arr* t12347 = array(1); spread(t12347, f769(X_11336, ({ const Value t12348[] = {X_11336}; call(z_11333, undefined, t12348, uint32_t(1)); }), PX_11308, PY_11309, world_11304)); const Value t12347r = invoke(t12346, NM(138), SITE(7962), t12347->a, uint32_t(t12347->n)); keep(t12347); t12347r; }); });
}
} }
return undefined;
}
// function 28157
static Sleeper g840(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11622 = c[0]; 
Value l_11623 = ({ const Value t13367[] = {S37_11622, TX(924), ({ const Value t13368 = S37_11622; ({ const Value t13369[] = {Value(3.0), Value(4.0)}; invoke(t13368, NM(887), SITE(8494), t13369, uint32_t(2)); }); })}; call(G.group_920, undefined, t13367, uint32_t(3)); });
(void)(co_await Each{({ const Value t13370 = S37_11622; ({ Arr* t13371 = array(1); spread(t13371, ({ const Value t13372 = l_11623; ({ const Value t13373[] = {Value(function(w841, "", 2, {S37_11622}, 2))}; invoke(t13372, NM(41), SITE(8495), t13373, uint32_t(1)); }); })); const Value t13371r = invoke(t13370, NM(232), SITE(8496), t13371->a, uint32_t(t13371->n)); keep(t13371); t13371r; }); })});
(void)({ const Value t13374 = l_11623; ({ const Value t13375[] = {Value(function(w842, "", 2, {l_11623}, 2))}; invoke(t13374, NM(12), SITE(8497), t13375, uint32_t(1)); }); });
{ double r_11628 = 0.0;
for (; (r_11628 < 4.0); (r_11628 = (r_11628 + 1.0))) {
{
(void)(co_await Each{({ const Value t13377 = S37_11622; ({ Arr* t13378 = array(1); spread(t13378, ({ const Value t13379 = l_11623; ({ const Value t13380[] = {Value(function(w843, "", 1, {S37_11622}, 2))}; invoke(t13379, NM(41), SITE(8498), t13380, uint32_t(1)); }); })); const Value t13378r = invoke(t13377, NM(232), SITE(8499), t13378->a, uint32_t(t13378->n)); keep(t13378); t13378r; }); })});
if (truthy(({ const Value t13381 = S37_11622; ({ const Value t13382[] = {Value(0.5)}; invoke(t13381, NM(571), SITE(8500), t13382, uint32_t(1)); }); }))) {
(void)({ const Value t13383 = S37_11622; ({ const Value t13384[] = {TX(713), Value((-18.0)), element(l_11623, 0.0)}; invoke(t13383, NM(870), SITE(8501), t13384, uint32_t(3)); }); });
}
}
} }
if (truthy(({ const Value t13387 = get(S37_11622, NM(815), SITE(8502)); !truthy(t13387) ? t13387 : ({ const Value t13385 = S37_11622; ({ const Value t13386[] = {Value(0.6)}; invoke(t13385, NM(571), SITE(8503), t13386, uint32_t(1)); }); }); }))) {
{
(void)(co_await Each{({ const Value t13388 = element(l_11623, 0.0); ({ const Value t13389[] = {TX(797), Value(2.0), made(SHAPE(171), {Value((({ Value t13390 = get(get(S37_11622, NM(815), SITE(8504)), NM(0), SITE(8505)); less(t13390, get(element(l_11623, 0.0), NM(0), SITE(8506)), 0); }) ? (-1.0) : 1.0))})}; invoke(t13388, NM(890), SITE(8507), t13389, uint32_t(3)); }); })});
}
}
(void)(co_await Each{({ const Value t13391 = S37_11622; ({ Arr* t13392 = array(1); spread(t13392, ({ const Value t13393 = l_11623; ({ const Value t13394[] = {Value(function(w844, "", 1, {}, 2))}; invoke(t13393, NM(41), SITE(8508), t13394, uint32_t(1)); }); })); const Value t13392r = invoke(t13391, NM(232), SITE(8509), t13392->a, uint32_t(t13392->n)); keep(t13392); t13392r; }); })});
co_return undefined;
}
Value w840(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g840(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28202
static Sleeper g849(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11646 = c[0]; 
Value v_11647 = (co_await Each{({ const Value t13453 = S37_11646; ({ const Value t13454[] = {made(SHAPE(180), {TX(913), TX(927), Value((num(({ const Value t13455 = get(get(S37_11646, NM(897), SITE(8554)), NM(826), SITE(8555)); !t13455.none() ? t13455 : Value(0.0); })) - 5.0)), TX(928), TX(929)})}; invoke(t13453, NM(898), SITE(8556), t13454, uint32_t(1)); }); })});
if (!truthy(v_11647)) {
co_return undefined;
}
(void)({ const Value t13456 = S37_11646; ({ const Value t13457[] = {TX(930), Value((-14.0)), v_11647}; invoke(t13456, NM(870), SITE(8557), t13457, uint32_t(3)); }); });
Value l_11648 = ({ const Value t13458[] = {S37_11646, listed({TX(925), TX(702), TX(925), TX(867)}), ({ const Value t13459 = S37_11646; ({ const Value t13460[] = {Value(3.0), Value(4.0)}; invoke(t13459, NM(887), SITE(8558), t13460, uint32_t(2)); }); }), TX(32), Value(0.8)}; call(G.group_920, undefined, t13458, uint32_t(5)); });
(void)(co_await Each{({ const Value t13461 = S37_11646; ({ Arr* t13462 = array(1); spread(t13462, ({ const Value t13463 = l_11648; ({ const Value t13464[] = {Value(function(w850, "", 2, {v_11647, S37_11646}, 2))}; invoke(t13463, NM(41), SITE(8559), t13464, uint32_t(1)); }); })); const Value t13462r = invoke(t13461, NM(232), SITE(8560), t13462->a, uint32_t(t13462->n)); keep(t13462); t13462r; }); })});
(void)({ const Value t13465 = l_11648; ({ const Value t13466[] = {Value(function(w851, "", 1, {}, 2))}; invoke(t13465, NM(12), SITE(8561), t13466, uint32_t(1)); }); });
for (Walk t13467(l_11648); t13467.next();) { Value a2_11652 = t13467.now();
{
(void)(co_await Each{({ const Value t13468 = a2_11652; ({ const Value t13469[] = {({ const Value t13470 = S37_11646; ({ const Value t13471[] = {TX(931), TX(452), TX(47)}; invoke(t13470, NM(887), SITE(8562), t13471, uint32_t(3)); }); }), ({ const Value t13472 = S37_11646; ({ const Value t13473[] = {Value(2.0), Value(3.0)}; invoke(t13472, NM(86), SITE(8563), t13473, uint32_t(2)); }); })}; invoke(t13468, NM(890), SITE(8564), t13469, uint32_t(2)); }); })});
(void)({ const Value t13474 = S37_11646; ({ const Value t13475[] = {TX(932), Value((-24.0)), a2_11652}; invoke(t13474, NM(870), SITE(8565), t13475, uint32_t(3)); }); });
(void)({ const Value t13476 = TX(529); set(a2_11652, NM(10), t13476, SITE(8566)); t13476; });
(void)({ const Value t13479 = ({ const Value t13477 = S37_11646; ({ const Value t13478[] = {TX(333), TX(933), TX(934), TX(935)}; invoke(t13477, NM(887), SITE(8567), t13478, uint32_t(4)); }); }); set(a2_11652, NM(121), t13479, SITE(8568)); t13479; });
(void)({ const Value t13480 = S37_11646; ({ const Value t13481[] = {({ const Value t13482 = Value(function(w852, "", 0, {a2_11652, S37_11646}, 0)); call(t13482, undefined, nullptr, uint32_t(0)); })}; invoke(t13480, NM(283), SITE(8569), t13481, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t13483 = S37_11646; ({ const Value t13484[] = {Value(function(w853, "", 0, {S37_11646}, 2)), Value(40.0)}; invoke(t13483, NM(903), SITE(8570), t13484, uint32_t(2)); }); })});
(void)({ const Value t13485 = v_11647; invoke(t13485, NM(900), SITE(8571), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t13486 = S37_11646; ({ const Value t13487[] = {Value(1.0)}; invoke(t13486, NM(822), SITE(8572), t13487, uint32_t(1)); }); })});
(void)({ const Value t13488 = v_11647; invoke(t13488, NM(901), SITE(8573), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w849(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g849(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28214
static Sleeper g852(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_11652 = c.fn->held_()[0]; const Value S37_11646 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t13494 = a2_11652; ({ const Value t13495[] = {TX(936), ({ const Value t13496 = S37_11646; ({ const Value t13497[] = {Value(8.0), Value(14.0)}; invoke(t13496, NM(86), SITE(8581), t13497, uint32_t(2)); }); })}; invoke(t13494, NM(890), SITE(8582), t13495, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13498 = a2_11652; ({ const Value t13499[] = {Value(1.0)}; invoke(t13498, NM(892), SITE(8583), t13499, uint32_t(1)); }); })});
co_return undefined;
}
Value w852(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g852(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28235
Value w858(const Call& c) { (void)c;     Value a2_11661 = c[0]; 
return Value(({ const double t13548 = (-1.0); set(a2_11661, NM(85), Value(t13548), SITE(8615)); t13548; }));
}
// function 28963
static Sleeper g989(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11917 = c[0]; 
Value v_11918 = (co_await Each{({ const Value t15114 = S37_11917; ({ const Value t15115[] = {made(SHAPE(176), {TX(913), TX(1032), Value((num(({ const Value t15116 = get(get(S37_11917, NM(897), SITE(9707)), NM(826), SITE(9708)); !t15116.none() ? t15116 : Value(0.0); })) - 5.0))})}; invoke(t15114, NM(898), SITE(9709), t15115, uint32_t(1)); }); })});
if (!truthy(v_11918)) {
co_return undefined;
}
(void)({ const Value t15117 = S37_11917; ({ const Value t15118[] = {TX(1033), Value((-14.0)), v_11918}; invoke(t15117, NM(870), SITE(9710), t15118, uint32_t(3)); }); });
Value l_11919 = Value(array());
{ Box* i_11920 = box(Value(0.0));
for (bool t15119 = false;; t15119 = true) { if (t15119) { i_11920 = box(i_11920->v); (i_11920->v = Value((num(i_11920->v) + 1.0)));
 } if (!less(i_11920->v, Value(6.0), 0)) break;
{
(void)({ const Value t15120 = l_11919; ({ const Value t15121[] = {({ const Value t15122 = v_11918; ({ const Value t15123[] = {({ const Value t15124 = S37_11917; ({ const Value t15125[] = {TX(653), TX(867), TX(867), TX(699), TX(16)}; invoke(t15124, NM(887), SITE(9711), t15125, uint32_t(5)); }); }), Value((0.4 + (num(i_11920->v) * 0.15)))}; invoke(t15122, NM(892), SITE(9712), t15123, uint32_t(2)); }); })}; invoke(t15120, NM(5), SITE(9713), t15121, uint32_t(1)); }); });
Value a2_11921 = element(l_11919, i_11920->v);
(void)({ const Value t15126 = S37_11917; ({ const Value t15127[] = {({ const Value t15128 = Value(function(w990, "", 0, {a2_11921, v_11918, Value(reinterpret_cast<uint64_t>(i_11920), 0), S37_11917}, 0)); call(t15128, undefined, nullptr, uint32_t(0)); })}; invoke(t15126, NM(283), SITE(9714), t15127, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15129 = S37_11917; ({ const Value t15130[] = {Value(0.9)}; invoke(t15129, NM(822), SITE(9715), t15130, uint32_t(1)); }); })});
}
} }
(void)(co_await Each{({ const Value t15131 = S37_11917; ({ const Value t15132[] = {Value(24.0)}; invoke(t15131, NM(822), SITE(9716), t15132, uint32_t(1)); }); })});
(void)({ const Value t15133 = S37_11917; ({ const Value t15134[] = {TX(1034), Value((-14.0)), v_11918}; invoke(t15133, NM(870), SITE(9717), t15134, uint32_t(3)); }); });
for (Walk t15135(l_11919); t15135.next();) { Value a2_11922 = t15135.now();
(void)({ const Value t15136 = S37_11917; ({ const Value t15137[] = {({ const Value t15138 = v_11918; ({ const Value t15139[] = {a2_11922, Value(0.6)}; invoke(t15138, NM(899), SITE(9718), t15139, uint32_t(2)); }); })}; invoke(t15136, NM(283), SITE(9719), t15137, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t15140 = S37_11917; ({ const Value t15141[] = {Value(function(w991, "", 0, {l_11919}, 2)), Value(60.0)}; invoke(t15140, NM(903), SITE(9720), t15141, uint32_t(2)); }); })});
(void)({ const Value t15142 = v_11918; invoke(t15142, NM(900), SITE(9721), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t15143 = S37_11917; ({ const Value t15144[] = {Value(1.4)}; invoke(t15143, NM(822), SITE(9722), t15144, uint32_t(1)); }); })});
(void)({ const Value t15145 = v_11918; invoke(t15145, NM(901), SITE(9723), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w989(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g989(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29685
Value w1092(const Call& c) { (void)c;     Value a2_12155 = c[0]; 
return ({ const Value t16847 = a2_12155; ({ const Value t16848[] = {Value((-1.0)), made(SHAPE(179), {Value(true)})}; invoke(t16847, NM(892), SITE(10845), t16848, uint32_t(2)); }); });
}
// function 30048
static Sleeper g1114(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value g_12212 = c.fn->held_()[0]; const Value s2_12209 = c.fn->held_()[1]; const Value S37_12208 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t17505 = g_12212; ({ const Value t17506[] = {(less(s2_12209, Value(0.0), 1) ? Value((num(element(get(S37_12208, NM(288), SITE(11296)), 0.0)) - 4.0)) : add(element(get(S37_12208, NM(288), SITE(11297)), 1.0), Value(4.0))), get(g_12212, NM(74), SITE(11298)), made(SHAPE(169), {Value(4.4)})}; invoke(t17505, NM(886), SITE(11299), t17506, uint32_t(3)); }); })});
(void)({ const bool t17507 = true; set(g_12212, NM(896), Value(t17507), SITE(11300)); t17507; });
co_return undefined;
}
Value w1114(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1114(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30109
Value w1124(const Call& c) { (void)c;   const Value S37_12231 = c.fn->held_()[0];  Value a2_12235 = c[0]; Value i_12236 = c[1]; 
return ({ const Value t17650 = Value(function(w1125, "", 0, {a2_12235, S37_12231, i_12236}, 0)); call(t17650, undefined, nullptr, uint32_t(0)); });
}
// function 30209
Value w1137(const Call& c) { (void)c;   const Value S37_12248 = c.fn->held_()[0];  Value a2_12253 = c[0]; Value i_12254 = c[1]; 
return ({ const Value t17875 = a2_12253; ({ const Value t17876[] = {({ Value t17877 = add(get(S37_12248, NM(0), SITE(11577)), Value(3.4)); add(t17877, Value((num(i_12254) * 0.8))); }), get(S37_12248, NM(74), SITE(11578))}; invoke(t17875, NM(886), SITE(11579), t17876, uint32_t(2)); }); });
}
// function 30371
Value w1159(const Call& c) { (void)c;     Value q2_12298 = c[0]; 
return ({ const Value t18194 = q2_12298; ({ const Value t18195[] = {TX(743), Value(3.0)}; invoke(t18194, NM(890), SITE(11804), t18195, uint32_t(2)); }); });
}
// resting 30534
Value f1172(Value P14_12333) { Globals& G = *now_; 
Value R3_12334 = made(SHAPE(236), {TX(18)}); Value HOT3_12335 = listed({TX(11), TX(10), TX(57), TX(58)}); Value EU_12336 = listed({TX(12), TX(19)});
(void)({ const Value t18335[] = {TX(1151), Value(0.0), ({ Obj* t18336 = object(3); copyInto(t18336, R3_12334); t18336->put(NM(869), TX(644)); t18336->put(NM(70), Value(5.0)); Value{t18336}; }), ({ const Value t18337[] = {made(SHAPE(237), {listed({TX(653), TX(867), TX(925), TX(702), TX(699)}), listed({Value(3.0), Value(4.0)})})}; call(G.meal_928, undefined, t18337, uint32_t(1)); })}; call(P14_12333, undefined, t18335, uint32_t(4)); });
(void)({ const Value t18338[] = {TX(1152), Value(0.0), ({ Obj* t18339 = object(3); copyInto(t18339, R3_12334); t18339->put(NM(869), TX(644)); t18339->put(NM(70), Value(3.0)); Value{t18339}; }), ({ const Value t18340[] = {made(SHAPE(238), {listed({TX(16), TX(652), TX(653), TX(867)}), listed({Value(2.0)}), listed({Value(5.0), Value(7.0), Value(9.0)})})}; call(G.meal_928, undefined, t18340, uint32_t(1)); })}; call(P14_12333, undefined, t18338, uint32_t(4)); });
(void)({ const Value t18341[] = {TX(1153), Value(0.0), ({ Obj* t18342 = object(3); copyInto(t18342, R3_12334); t18342->put(NM(869), TX(644)); t18342->put(NM(70), Value(0.0)); Value{t18342}; }), ({ const Value t18343[] = {made(SHAPE(239), {listed({TX(670), TX(660)}), listed({Value(1.0), Value(1.0), Value(2.0)}), TX(32)})}; call(G.meal_928, undefined, t18343, uint32_t(1)); })}; call(P14_12333, undefined, t18341, uint32_t(4)); });
(void)({ const Value t18344[] = {TX(1154), Value(0.0), ({ Obj* t18345 = object(3); copyInto(t18345, R3_12334); t18345->put(NM(869), TX(644)); t18345->put(NM(70), Value(0.0)); Value{t18345}; }), ({ const Value t18346[] = {made(SHAPE(238), {listed({TX(660), TX(968)}), listed({Value(2.0), Value(3.0)}), listed({Value(3.0), Value(4.0)})})}; call(G.meal_928, undefined, t18346, uint32_t(1)); })}; call(P14_12333, undefined, t18344, uint32_t(4)); });
(void)({ const Value t18347[] = {TX(1155), Value(0.0), ({ Obj* t18348 = object(3); copyInto(t18348, R3_12334); t18348->put(NM(869), TX(644)); t18348->put(NM(70), Value(12.0)); Value{t18348}; }), ({ const Value t18349[] = {made(SHAPE(240), {listed({TX(924)}), listed({Value(2.0), Value(3.0), Value(4.0)}), listed({listed({TX(990), TX(675)}), listed({TX(990), TX(606)}), listed({TX(1149), TX(657), TX(1150)})})})}; call(G.meal_928, undefined, t18349, uint32_t(1)); })}; call(P14_12333, undefined, t18347, uint32_t(4)); });
(void)({ const Value t18350[] = {TX(1156), Value(0.0), ({ Obj* t18351 = object(3); copyInto(t18351, R3_12334); t18351->put(NM(869), TX(644)); t18351->put(NM(70), Value(10.0)); Value{t18351}; }), ({ const Value t18352[] = {made(SHAPE(240), {listed({TX(699)}), listed({Value(2.0), Value(3.0), Value(4.0)}), listed({listed({TX(1149), TX(657), TX(1150)}), listed({TX(990), TX(675)}), listed({TX(847), TX(46)})})})}; call(G.meal_928, undefined, t18352, uint32_t(1)); })}; call(P14_12333, undefined, t18350, uint32_t(4)); });
(void)({ const Value t18353[] = {TX(1157), Value(1.0), ({ Obj* t18354 = object(3); copyInto(t18354, R3_12334); t18354->put(NM(869), TX(644)); t18354->put(NM(70), Value(10.0)); Value{t18354}; }), ({ const Value t18355[] = {made(SHAPE(241), {listed({TX(16), TX(652), TX(653)}), listed({Value(4.0)}), listed({Value(7.0), Value(9.0)}), listed({listed({TX(991), TX(674)}), listed({TX(847), TX(674)}), listed({TX(847), ({ 0.0; undefined; })})}), Value(function(w1173, "each", 2, {}, 0))})}; call(G.meal_928, undefined, t18355, uint32_t(1)); })}; call(P14_12333, undefined, t18353, uint32_t(4)); });
(void)({ const Value t18356[] = {TX(1158), Value(0.0), ({ Obj* t18357 = object(3); copyInto(t18357, R3_12334); t18357->put(NM(869), TX(644)); t18357->put(NM(70), Value(4.0)); Value{t18357}; }), ({ const Value t18358[] = {made(SHAPE(242), {listed({Value(1.0), Value(2.0)}), Value(function(w1174, "each", 3, {}, 0))})}; call(G.meal_928, undefined, t18358, uint32_t(1)); })}; call(P14_12333, undefined, t18356, uint32_t(4)); });
(void)({ const Value t18359[] = {TX(1159), Value(0.0), ({ Obj* t18360 = object(4); copyInto(t18360, R3_12334); t18360->put(NM(869), TX(643)); t18360->put(NM(872), Value(1.0)); t18360->put(NM(463), Value(true)); Value{t18360}; }), Value(function(w1178, "", 1, {}, 0))}; call(P14_12333, undefined, t18359, uint32_t(4)); });
(void)({ const Value t18361[] = {TX(1160), Value(0.0), ({ Obj* t18362 = object(5); copyInto(t18362, R3_12334); t18362->put(NM(869), TX(680)); t18362->put(NM(872), Value(1.0)); t18362->put(NM(463), Value(true)); t18362->put(NM(875), Value(function(w1179, "when", 2, {}, 2))); Value{t18362}; }), Value(function(w1180, "", 1, {}, 0))}; call(P14_12333, undefined, t18361, uint32_t(4)); });
(void)({ const Value t18363[] = {TX(1161), Value(0.0), ({ Obj* t18364 = object(4); copyInto(t18364, R3_12334); t18364->put(NM(869), TX(680)); t18364->put(NM(32), Value(3.0)); t18364->put(NM(70), Value(9.0)); Value{t18364}; }), Value(function(w1181, "", 1, {}, 0))}; call(P14_12333, undefined, t18363, uint32_t(4)); });
(void)({ const Value t18365[] = {TX(1162), Value(0.0), ({ Obj* t18366 = object(4); copyInto(t18366, R3_12334); t18366->put(NM(933), get(G.WC_898, NM(169), SITE(11909))); t18366->put(NM(869), TX(49)); t18366->put(NM(872), Value(1.0)); Value{t18366}; }), Value(function(w1183, "", 1, {}, 0))}; call(P14_12333, undefined, t18365, uint32_t(4)); });
(void)({ const Value t18367[] = {TX(1163), Value(0.0), ({ Obj* t18368 = object(5); copyInto(t18368, R3_12334); t18368->put(NM(933), Value((num(get(G.WC_898, NM(826), SITE(11910))) - 2.0))); t18368->put(NM(869), TX(49)); t18368->put(NM(872), Value(1.0)); t18368->put(NM(463), Value(true)); Value{t18368}; }), Value(function(w1184, "", 1, {}, 0))}; call(P14_12333, undefined, t18367, uint32_t(4)); });
(void)({ const Value t18369[] = {TX(1164), Value(0.0), ({ Obj* t18370 = object(5); copyInto(t18370, R3_12334); t18370->put(NM(933), get(G.WC_898, NM(826), SITE(11911))); t18370->put(NM(869), TX(49)); t18370->put(NM(872), Value(1.0)); t18370->put(NM(463), Value(true)); Value{t18370}; }), Value(function(w1189, "", 1, {}, 0))}; call(P14_12333, undefined, t18369, uint32_t(4)); });
(void)({ const Value t18371[] = {TX(1165), Value(2.0), ({ Obj* t18372 = object(5); copyInto(t18372, R3_12334); t18372->put(NM(933), get(G.WC_898, NM(826), SITE(11912))); t18372->put(NM(869), TX(49)); t18372->put(NM(872), Value(1.0)); t18372->put(NM(463), Value(true)); Value{t18372}; }), Value(function(w1190, "", 1, {}, 0))}; call(P14_12333, undefined, t18371, uint32_t(4)); });
(void)({ const Value t18373[] = {TX(1166), Value(0.0), ({ Obj* t18374 = object(5); copyInto(t18374, R3_12334); t18374->put(NM(933), Value(G.BOARD_901)); t18374->put(NM(869), TX(49)); t18374->put(NM(872), Value(1.0)); t18374->put(NM(463), Value(true)); Value{t18374}; }), Value(function(w1191, "", 1, {}, 0))}; call(P14_12333, undefined, t18373, uint32_t(4)); });
(void)({ const Value t18375[] = {TX(1167), Value(0.0), ({ Obj* t18376 = object(5); copyInto(t18376, R3_12334); t18376->put(NM(933), Value(G.SCOPE_902)); t18376->put(NM(869), TX(643)); t18376->put(NM(872), Value(1.0)); t18376->put(NM(917), listed({TX(40)})); Value{t18376}; }), Value(function(w1197, "", 1, {}, 0))}; call(P14_12333, undefined, t18375, uint32_t(4)); });
(void)({ const Value t18377[] = {TX(1168), Value(0.0), ({ Obj* t18378 = object(3); copyInto(t18378, R3_12334); t18378->put(NM(869), TX(643)); t18378->put(NM(32), Value(3.0)); Value{t18378}; }), Value(function(w1198, "", 1, {}, 0))}; call(P14_12333, undefined, t18377, uint32_t(4)); });
(void)({ const Value t18379[] = {TX(1169), Value(0.0), ({ Obj* t18380 = object(4); copyInto(t18380, R3_12334); t18380->put(NM(869), listed({TX(643), TX(650)})); t18380->put(NM(32), Value(3.4)); t18380->put(NM(70), Value(15.0)); Value{t18380}; }), Value(function(w1200, "", 1, {}, 0))}; call(P14_12333, undefined, t18379, uint32_t(4)); });
(void)({ const Value t18381[] = {TX(1170), Value(0.0), ({ Obj* t18382 = object(4); copyInto(t18382, R3_12334); t18382->put(NM(869), TX(643)); t18382->put(NM(32), Value(4.4)); t18382->put(NM(70), Value(7.0)); Value{t18382}; }), Value(function(w1201, "", 1, {}, 0))}; call(P14_12333, undefined, t18381, uint32_t(4)); });
(void)({ const Value t18383[] = {TX(1171), Value(0.0), ({ Obj* t18384 = object(4); copyInto(t18384, R3_12334); t18384->put(NM(869), TX(643)); t18384->put(NM(32), Value(7.0)); t18384->put(NM(70), Value(8.0)); Value{t18384}; }), Value(function(w1207, "", 1, {}, 0))}; call(P14_12333, undefined, t18383, uint32_t(4)); });
(void)({ const Value t18385[] = {TX(1172), Value(0.0), ({ Obj* t18386 = object(4); copyInto(t18386, R3_12334); t18386->put(NM(869), TX(643)); t18386->put(NM(32), Value(8.0)); t18386->put(NM(70), Value(12.0)); Value{t18386}; }), Value(function(w1210, "", 1, {}, 0))}; call(P14_12333, undefined, t18385, uint32_t(4)); });
(void)({ const Value t18387[] = {TX(1173), Value(0.0), ({ Obj* t18388 = object(3); copyInto(t18388, R3_12334); t18388->put(NM(869), TX(643)); t18388->put(NM(32), Value(7.0)); Value{t18388}; }), Value(function(w1211, "", 1, {}, 0))}; call(P14_12333, undefined, t18387, uint32_t(4)); });
(void)({ const Value t18389[] = {TX(1174), Value(0.0), ({ Obj* t18390 = object(4); copyInto(t18390, R3_12334); t18390->put(NM(869), TX(49)); t18390->put(NM(32), Value(3.0)); t18390->put(NM(70), Value(4.0)); Value{t18390}; }), Value(function(w1212, "", 1, {}, 0))}; call(P14_12333, undefined, t18389, uint32_t(4)); });
(void)({ const Value t18391[] = {TX(1175), Value(0.0), ({ Obj* t18392 = object(4); copyInto(t18392, R3_12334); t18392->put(NM(869), TX(650)); t18392->put(NM(32), Value(4.0)); t18392->put(NM(70), Value(9.0)); Value{t18392}; }), Value(function(w1214, "", 1, {}, 0))}; call(P14_12333, undefined, t18391, uint32_t(4)); });
(void)({ const Value t18393[] = {TX(1176), Value(1.0), ({ Obj* t18394 = object(4); copyInto(t18394, R3_12334); t18394->put(NM(869), listed({TX(650), TX(643)})); t18394->put(NM(32), Value(4.0)); t18394->put(NM(70), Value(7.0)); Value{t18394}; }), Value(function(w1224, "", 1, {}, 0))}; call(P14_12333, undefined, t18393, uint32_t(4)); });
(void)({ const Value t18395[] = {TX(1177), Value(1.0), ({ Obj* t18396 = object(4); t18396->put(NM(873), TX(725)); copyInto(t18396, R3_12334); t18396->put(NM(869), TX(644)); t18396->put(NM(70), Value(12.0)); Value{t18396}; }), Value(function(w1225, "", 1, {}, 0))}; call(P14_12333, undefined, t18395, uint32_t(4)); });
(void)({ const Value t18397[] = {TX(1178), Value(1.0), ({ Obj* t18398 = object(5); copyInto(t18398, R3_12334); t18398->put(NM(869), TX(643)); t18398->put(NM(32), Value(3.0)); t18398->put(NM(70), Value(12.0)); t18398->put(NM(179), Value(false)); Value{t18398}; }), Value(function(w1226, "", 1, {}, 0))}; call(P14_12333, undefined, t18397, uint32_t(4)); });
(void)({ const Value t18399[] = {TX(1179), Value(1.0), ({ Obj* t18400 = object(4); copyInto(t18400, R3_12334); t18400->put(NM(869), TX(643)); t18400->put(NM(32), Value(2.6)); t18400->put(NM(179), Value(false)); Value{t18400}; }), Value(function(w1228, "", 1, {}, 0))}; call(P14_12333, undefined, t18399, uint32_t(4)); });
(void)({ const Value t18401[] = {TX(1180), Value(2.0), ({ Obj* t18402 = object(5); copyInto(t18402, R3_12334); t18402->put(NM(869), TX(643)); t18402->put(NM(32), Value(3.0)); t18402->put(NM(70), Value(23.0)); t18402->put(NM(868), HOT3_12335); Value{t18402}; }), Value(function(w1229, "", 1, {}, 0))}; call(P14_12333, undefined, t18401, uint32_t(4)); });
(void)({ const Value t18403[] = {TX(1181), Value(2.0), ({ Obj* t18404 = object(5); copyInto(t18404, R3_12334); t18404->put(NM(869), listed({TX(49), TX(650)})); t18404->put(NM(32), Value(3.0)); t18404->put(NM(70), Value(13.0)); t18404->put(NM(179), Value(false)); Value{t18404}; }), Value(function(w1230, "", 1, {}, 0))}; call(P14_12333, undefined, t18403, uint32_t(4)); });
(void)({ const Value t18405[] = {TX(1182), Value(2.0), ({ Obj* t18406 = object(3); copyInto(t18406, R3_12334); t18406->put(NM(869), TX(644)); t18406->put(NM(70), Value(3.0)); Value{t18406}; }), Value(function(w1231, "", 1, {}, 0))}; call(P14_12333, undefined, t18405, uint32_t(4)); });
(void)({ const Value t18407[] = {TX(1183), Value(2.0), ({ Obj* t18408 = object(6); t18408->put(NM(873), TX(725)); copyInto(t18408, R3_12334); t18408->put(NM(868), listed({TX(12), TX(19), TX(11), TX(10)})); t18408->put(NM(869), TX(643)); t18408->put(NM(32), Value(6.0)); t18408->put(NM(70), Value(6.0)); Value{t18408}; }), Value(function(w1232, "", 1, {}, 0))}; call(P14_12333, undefined, t18407, uint32_t(4)); });
(void)({ const Value t18409[] = {TX(1184), Value(2.0), ({ Obj* t18410 = object(5); copyInto(t18410, R3_12334); t18410->put(NM(869), TX(644)); t18410->put(NM(70), Value(2.0)); t18410->put(NM(179), Value(false)); t18410->put(NM(868), ({ Arr* t18411 = array(3); spread(t18411, EU_12336); t18411->push(TX(57)); t18411->push(TX(11)); Value{t18411}; })); Value{t18410}; }), Value(function(w1239, "", 1, {}, 0))}; call(P14_12333, undefined, t18409, uint32_t(4)); });
(void)({ const Value t18412[] = {TX(1185), Value(2.0), ({ Obj* t18413 = object(5); copyInto(t18413, R3_12334); t18413->put(NM(869), TX(643)); t18413->put(NM(32), Value(6.0)); t18413->put(NM(868), ({ Arr* t18414 = array(2); spread(t18414, EU_12336); t18414->push(TX(57)); Value{t18414}; })); t18413->put(NM(179), Value(false)); Value{t18413}; }), Value(function(w1242, "", 1, {}, 0))}; call(P14_12333, undefined, t18412, uint32_t(4)); });
(void)({ const Value t18415[] = {TX(1186), Value(0.0), ({ Obj* t18416 = object(3); copyInto(t18416, R3_12334); t18416->put(NM(869), TX(650)); t18416->put(NM(32), Value(2.6)); Value{t18416}; }), Value(function(w1247, "", 1, {}, 0))}; call(P14_12333, undefined, t18415, uint32_t(4)); });
return undefined;
}
// moon 32938
Value f1314(Value P14_12801) { Globals& G = *now_; 
Value MO_12802 = listed({TX(40)});
(void)({ Value t21295 = made(SHAPE(249), {TX(49), Value(3.0)}); f1315(TX(1284), 0.0, t21295, Value(function(w1318, "", 1, {}, 0)), P14_12801, MO_12802); });
(void)({ Value t21296 = made(SHAPE(249), {listed({TX(49), TX(659)}), Value(3.0)}); f1315(TX(1285), 0.0, t21296, Value(function(w1319, "", 1, {}, 0)), P14_12801, MO_12802); });
(void)({ Value t21297 = made(SHAPE(249), {listed({TX(650), TX(659)}), Value(6.0)}); f1315(TX(1286), 0.0, t21297, Value(function(w1320, "", 1, {}, 0)), P14_12801, MO_12802); });
(void)({ Value t21298 = made(SHAPE(249), {listed({TX(659), TX(650), TX(49)}), Value(5.0)}); f1315(TX(1287), 0.0, t21298, Value(function(w1321, "", 1, {}, 0)), P14_12801, MO_12802); });
(void)({ Value t21299 = made(SHAPE(249), {listed({TX(659), TX(650)}), Value(7.0)}); f1315(TX(1288), 0.0, t21299, Value(function(w1327, "", 1, {}, 0)), P14_12801, MO_12802); });
(void)({ Value t21300 = made(SHAPE(249), {listed({TX(49), TX(659)}), Value(4.0)}); f1315(TX(1289), 2.0, t21300, Value(function(w1332, "", 1, {}, 0)), P14_12801, MO_12802); });
(void)({ Value t21301 = made(SHAPE(249), {listed({TX(659), TX(49)}), Value(4.0)}); f1315(TX(1290), 1.0, t21301, Value(function(w1333, "", 1, {}, 0)), P14_12801, MO_12802); });
(void)({ Value t21302 = made(SHAPE(262), {listed({TX(49), TX(659)}), Value(6.0), TX(1251)}); f1315(TX(1291), 2.0, t21302, Value(function(w1336, "", 1, {}, 0)), P14_12801, MO_12802); });
(void)({ Value t21303 = made(SHAPE(262), {listed({TX(659), TX(49)}), Value(6.0), TX(1251)}); f1315(TX(1292), 3.0, t21303, Value(function(w1341, "", 1, {}, 0)), P14_12801, MO_12802); });
(void)({ Value t21304 = made(SHAPE(263), {TX(650), Value(1.0), TX(1251), Value(true)}); f1315(TX(1293), 3.0, t21304, Value(function(w1344, "", 1, {}, 0)), P14_12801, MO_12802); });
(void)({ Value t21305 = made(SHAPE(249), {listed({TX(650), TX(659)}), Value(5.0)}); f1316(TX(1294), 0.0, t21305, Value(function(w1345, "", 1, {}, 0)), P14_12801, MO_12802); });
(void)({ Value t21306 = made(SHAPE(249), {listed({TX(49), TX(659), TX(650)}), Value(3.4)}); f1316(TX(1295), 0.0, t21306, Value(function(w1352, "", 1, {}, 0)), P14_12801, MO_12802); });
(void)({ Value t21307 = made(SHAPE(249), {listed({TX(49), TX(659)}), Value(3.0)}); f1317(TX(1296), 0.0, t21307, Value(function(w1353, "", 1, {}, 0)), P14_12801, MO_12802); });
(void)({ Value t21308 = made(SHAPE(252), {TX(49), Value(1.0), TX(1236)}); f1317(TX(1297), 0.0, t21308, Value(function(w1354, "", 1, {}, 0)), P14_12801, MO_12802); });
(void)({ Value t21309 = made(SHAPE(249), {listed({TX(659), TX(650)}), Value(5.0)}); f1316(TX(1298), 1.0, t21309, Value(function(w1355, "", 1, {}, 0)), P14_12801, MO_12802); });
(void)({ Value t21310 = made(SHAPE(249), {listed({TX(49), TX(659), TX(650)}), Value(6.0)}); f1316(TX(1299), 1.0, t21310, Value(function(w1356, "", 1, {}, 0)), P14_12801, MO_12802); });
(void)({ Value t21311 = made(SHAPE(249), {listed({TX(49), TX(659)}), Value(6.0)}); f1316(TX(1300), 1.0, t21311, Value(function(w1363, "", 1, {}, 0)), P14_12801, MO_12802); });
(void)({ Value t21312 = made(SHAPE(249), {listed({TX(659), TX(650)}), Value(5.0)}); f1316(TX(1301), 1.0, t21312, Value(function(w1370, "", 1, {}, 0)), P14_12801, MO_12802); });
(void)({ Value t21313 = made(SHAPE(262), {TX(49), Value(6.0), TX(1251)}); f1316(TX(1302), 2.0, t21313, Value(function(w1371, "", 1, {}, 0)), P14_12801, MO_12802); });
(void)({ Value t21314 = made(SHAPE(249), {listed({TX(49), TX(659)}), Value(4.0)}); f1316(TX(1303), 2.0, t21314, Value(function(w1377, "", 1, {}, 0)), P14_12801, MO_12802); });
(void)({ Value t21315 = made(SHAPE(262), {listed({TX(49), TX(659)}), Value(6.0), TX(1251)}); f1316(TX(1304), 3.0, t21315, Value(function(w1380, "", 1, {}, 0)), P14_12801, MO_12802); });
(void)({ G.idle_5369; undefined; });
return undefined;
}
// tube 37697
Value f1473(Value q2_13677, Value d_13678, double s2_13679, Value slab2_13680, double dim6_13681) { Globals& G = *now_; if (missing(slab2_13680)) slab2_13680 = Value(1.0); if (missing(dim6_13681)) dim6_13681 = 1.0; 
Value m3_13682 = ({ const Value t23817 = G.kept3_1052; ({ const Value t23818[] = {q2_13677}; invoke(t23817, NM(147), SITE(15638), t23818, uint32_t(1)); }); });
if (({ Value t23819 = m3_13682; !equal(t23819, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t23820 = G.kept3_1052; ({ const Value t23821[] = {q2_13677}; invoke(t23820, NM(471), SITE(15639), t23821, uint32_t(1)); }); });
(void)({ const Value t23822 = G.kept3_1052; ({ const Value t23823[] = {q2_13677, m3_13682}; invoke(t23822, NM(150), SITE(15640), t23823, uint32_t(2)); }); });
return m3_13682;
}
}
if (equal(Value(kindOf(globalOr(NM(30)))), TX(24))) {
return null;
}
double x02_13683 = (num(element(get(d_13678, NM(478), SITE(15641)), 0.0)) - 45.0); double high4_13684 = ({ double t23826 = ({ Value t23825 = ({ const Value t23824 = get(d_13678, NM(969), SITE(15642)); truthy(t23824) ? t23824 : Value(0.0); }); Jmax(num(t23825), num(get(d_13678, NM(401), SITE(15643)))); }); (t23826 + (truthy(get(d_13678, NM(735), SITE(15644))) ? 160.0 : 25.0)); }); double W6_13685 = std::ceil((((num(element(get(d_13678, NM(478), SITE(15645)), 1.0)) - x02_13683) + 45.0) * s2_13679)); double H5_13686 = std::ceil(((high4_13684 + 25.0) * s2_13679)); Value c2_13687 = ({ const Value t23827 = global(NM(30), SITE(15646)); ({ const Value t23828[] = {TX(303)}; invoke(t23827, NM(591), SITE(15647), t23828, uint32_t(1)); }); });
(void)({ const double t23829 = W6_13685; set(c2_13687, NM(51), Value(t23829), SITE(15648)); t23829; });
(void)({ const double t23830 = H5_13686; set(c2_13687, NM(338), Value(t23830), SITE(15649)); t23830; });
Value x_13688 = ({ const Value t23831 = c2_13687; ({ const Value t23832[] = {TX(304), made(SHAPE(279), {Value(true)})}; invoke(t23831, NM(592), SITE(15650), t23832, uint32_t(2)); }); });
(void)({ const Value t23833 = x_13688; ({ const Value t23834[] = {Value(s2_13679), Value(0.0), Value(0.0), Value((-s2_13679)), Value(((-x02_13683) * s2_13679)), Value((high4_13684 * s2_13679))}; invoke(t23833, NM(1008), SITE(15651), t23834, uint32_t(6)); }); });
(void)({ const Value t23835 = TX(1341); set(x_13688, NM(49), t23835, SITE(15652)); t23835; });
(void)({ const Value t23836 = x_13688; ({ const Value t23837[] = {q2_13677}; invoke(t23836, NM(134), SITE(15653), t23837, uint32_t(1)); }); });
Value M6_13689 = get(({ const Value t23838 = x_13688; ({ const Value t23839[] = {Value(0.0), Value(0.0), Value(W6_13685), Value(H5_13686)}; invoke(t23838, NM(1009), SITE(15654), t23839, uint32_t(4)); }); }), NM(594), SITE(15655));
double a2_13690 = W6_13685; double b_13691 = 0.0; double t_13692 = H5_13686; double e_13693 = 0.0;
{ double y_13705 = 0.0;
for (; (y_13705 < H5_13686); (y_13705 = (y_13705 + 1.0))) {
{ double z_13706 = 0.0;
for (; (z_13706 < W6_13685); (z_13706 = (z_13706 + 1.0))) {
if (less(element(M6_13689, ((({ double t23842 = (y_13705 * W6_13685); (t23842 + z_13706); }) * 4.0) + 3.0)), Value(20.0), 1)) {
{
if (({ double t23843 = z_13706; (t23843 < a2_13690); })) {
(void)(a2_13690 = z_13706);
}
if (({ double t23844 = z_13706; (t23844 > b_13691); })) {
(void)(b_13691 = z_13706);
}
if (({ double t23845 = y_13705; (t23845 < t_13692); })) {
(void)(t_13692 = y_13705);
}
(void)(e_13693 = y_13705);
}
}
} }
} }
if ((({ double t23846 = b_13691; (t23846 <= a2_13690); }) || ({ double t23847 = e_13693; (t23847 <= t_13692); }))) {
{
(void)({ const Value t23848 = G.kept3_1052; ({ const Value t23849[] = {q2_13677, null}; invoke(t23848, NM(150), SITE(15656), t23849, uint32_t(2)); }); });
return null;
}
}
double w_13694 = (({ double t23850 = b_13691; (t23850 - a2_13690); }) + 1.0); double h4_13695 = (({ double t23851 = e_13693; (t23851 - t_13692); }) + 1.0); Value F6_13696 = ({ const Value t23852[] = {Value((w_13694 * h4_13695))}; construct(global(NM(485), SITE(15657)), t23852, uint32_t(1)); }); Value G14_13697 = ({ const Value t23853[] = {Value((w_13694 * h4_13695))}; construct(global(NM(485), SITE(15658)), t23853, uint32_t(1)); }); Value row7_13698 = ({ const Value t23854[] = {Value(w_13694)}; construct(global(NM(485), SITE(15659)), t23854, uint32_t(1)); }); double n3_13699 = Jmax(1.0, Jround((1.2 * s2_13679)));
{ double z_13707 = 0.0;
for (; (z_13707 < w_13694); (z_13707 = (z_13707 + 1.0))) {
{ double y_13708 = 0.0;
for (; (y_13708 < h4_13695); (y_13708 = (y_13708 + 1.0))) {
{
if (less(element(M6_13689, ((({ double t23859 = ({ double t23858 = (({ double t23857 = y_13708; (t23857 + t_13692); }) * W6_13685); (t23858 + z_13707); }); (t23859 + a2_13690); }) * 4.0) + 3.0)), Value(100.0), 2)) {
continue;
}
double k_13709 = y_13708;
while (((k_13709 < h4_13695) && less(element(M6_13689, ((({ double t23862 = ({ double t23861 = (({ double t23860 = k_13709; (t23860 + t_13692); }) * W6_13685); (t23861 + z_13707); }); (t23862 + a2_13690); }) * 4.0) + 3.0)), Value(100.0), 1))) {
(k_13709 = (k_13709 + 1.0));
}
double l_13710 = ({ double t23863 = k_13709; (t23863 - y_13708); }); Value one7_13711 = ({ const Value t23864[] = {Value(((l_13710 / s2_13679) / 7.0)), Value(0.25), Value(1.0)}; call(G.clamp6_1045, undefined, t23864, uint32_t(3)); });
{ double j_13712 = y_13708;
for (; ({ double t23866 = j_13712; (t23866 < k_13709); }); (j_13712 = (j_13712 + 1.0))) {
{
double u_13713 = (1.0 - ((2.0 * (({ double t23867 = j_13712; (t23867 - y_13708); }) + 0.5)) / l_13710));
(void)({ double t23871 = ({ double t23869 = (j_13712 * w_13694); (t23869 + z_13707); }); ({ const double t23870 = ({ double t23868 = ((num(one7_13711) * ((u_13713 > 0.0) ? 82.0 : 74.0)) * Jsign(u_13713)); (t23868 * Jpow(std::fabs(u_13713), (1.15 * num(slab2_13680)))); }); put(F6_13696, Value(t23871), Value(t23870)); t23870; }); });
(void)({ const double t23873 = 1.0; put(G14_13697, Value(({ double t23872 = (j_13712 * w_13694); (t23872 + z_13707); })), Value(t23873)); t23873; });
}
} }
(void)(y_13708 = k_13709);
}
} }
} }
{ double y_13714 = 0.0;
for (; (y_13714 < h4_13695); (y_13714 = (y_13714 + 1.0))) {
{
Value f3_13715 = ({ const Value t23875 = F6_13696; ({ const Value t23876[] = {Value((y_13714 * w_13694)), Value(((y_13714 * w_13694) + w_13694))}; invoke(t23875, NM(250), SITE(15660), t23876, uint32_t(2)); }); }); Value g_13716 = ({ const Value t23877 = G14_13697; ({ const Value t23878[] = {Value((y_13714 * w_13694)), Value(((y_13714 * w_13694) + w_13694))}; invoke(t23877, NM(250), SITE(15661), t23878, uint32_t(2)); }); });
(void)({ const Value t23879 = row7_13698; ({ const Value t23880[] = {f3_13715}; invoke(t23879, NM(150), SITE(15662), t23880, uint32_t(1)); }); });
(void)({ const Value t23881[] = {row7_13698, Value(w_13694), Value((2.0 * n3_13699))}; call(G.blur_1051, undefined, t23881, uint32_t(3)); });
(void)({ const Value t23882 = f3_13715; ({ const Value t23883[] = {row7_13698}; invoke(t23882, NM(150), SITE(15663), t23883, uint32_t(1)); }); });
(void)({ const Value t23884 = row7_13698; ({ const Value t23885[] = {g_13716}; invoke(t23884, NM(150), SITE(15664), t23885, uint32_t(1)); }); });
(void)({ const Value t23886[] = {row7_13698, Value(w_13694), Value((2.0 * n3_13699))}; call(G.blur_1051, undefined, t23886, uint32_t(3)); });
{ double z_13717 = 0.0;
for (; (z_13717 < w_13694); (z_13717 = (z_13717 + 1.0))) {
(void)({ double t23890 = z_13717; ({ const double t23889 = (less(element(row7_13698, z_13717), Value(0.02), 1) ? ({ Value t23888 = element(f3_13715, z_13717); (num(t23888) / num(element(row7_13698, z_13717))); }) : 0.0); put(f3_13715, Value(t23890), Value(t23889)); t23889; }); });
} }
}
} }
Value light4_13700 = ({ const Value t23891[] = {Value(w_13694), Value(h4_13695)}; construct(global(NM(1002), SITE(15665)), t23891, uint32_t(2)); }); Value shade8_13701 = ({ const Value t23892[] = {Value(w_13694), Value(h4_13695)}; construct(global(NM(1002), SITE(15666)), t23892, uint32_t(2)); }); Value L2_13702 = get(light4_13700, NM(594), SITE(15667)); Value D9_13703 = get(shade8_13701, NM(594), SITE(15668));
{ double y_13718 = 0.0;
for (; (y_13718 < h4_13695); (y_13718 = (y_13718 + 1.0))) {
{ double z_13719 = 0.0;
for (; (z_13719 < w_13694); (z_13719 = (z_13719 + 1.0))) {
{
Value A3_13720 = element(M6_13689, ((({ double t23897 = ({ double t23896 = (({ double t23895 = y_13718; (t23895 + t_13692); }) * W6_13685); (t23896 + z_13719); }); (t23897 + a2_13690); }) * 4.0) + 3.0)); double k_13721 = (({ double t23898 = (y_13718 * w_13694); (t23898 + z_13719); }) * 4.0);
if (!truthy(A3_13720)) {
continue;
}
const Value t23901 = listOf(({ const Value t23899[] = {element(F6_13696, ({ double t23900 = (y_13718 * w_13694); (t23900 + z_13719); })), Value(dim6_13681)}; call(G.lamp2_1058, undefined, t23899, uint32_t(2)); })); Value p_13722 = element(t23901, 0.0); Value q3_13723 = element(t23901, 1.0);
(void)({ const double t23904 = ({ const double t23903 = ({ const double t23902 = 255.0; put(L2_13702, Value((k_13721 + 2.0)), Value(t23902)); t23902; }); put(L2_13702, Value((k_13721 + 1.0)), Value(t23903)); t23903; }); put(L2_13702, Value(k_13721), Value(t23904)); t23904; });
(void)({ const double t23905 = (num(A3_13720) * num(p_13722)); put(L2_13702, Value((k_13721 + 3.0)), Value(t23905)); t23905; });
(void)({ const double t23906 = 3.0; put(D9_13703, Value(k_13721), Value(t23906)); t23906; });
(void)({ const double t23907 = 5.0; put(D9_13703, Value((k_13721 + 1.0)), Value(t23907)); t23907; });
(void)({ const double t23908 = 8.0; put(D9_13703, Value((k_13721 + 2.0)), Value(t23908)); t23908; });
(void)({ const double t23909 = (num(A3_13720) * num(q3_13723)); put(D9_13703, Value((k_13721 + 3.0)), Value(t23909)); t23909; });
}
} }
} }

(void)(m3_13682 = made(SHAPE(280), {f1474(light4_13700, w_13694, h4_13695), f1474(shade8_13701, w_13694, h4_13695), Value((x02_13683 + (a2_13690 / s2_13679))), Value((high4_13684 - (t_13692 / s2_13679))), Value((w_13694 / s2_13679)), Value((h4_13695 / s2_13679)), Value(1.0)}));
(void)({ const Value t23910 = G.kept3_1052; ({ const Value t23911[] = {q2_13677, m3_13682}; invoke(t23910, NM(150), SITE(15669), t23911, uint32_t(2)); }); });
(void)call(G.room_1055, undefined, nullptr, uint32_t(0));
return m3_13682;
}
// picture 38055
Value f1475(Value p_13726, double w_13727, Value h4_13728) { Globals& G = *now_; 
Value key7_13729 = glue({get(p_13726, NM(1010), SITE(15676)), TX(183), Value(double(i32(w_13727) | i32(0.0))), TX(183), Value(double(i32(num(h4_13728)) | i32(0.0)))});
Value c2_13730 = ({ const Value t23920 = G.pics_1081; ({ const Value t23921[] = {key7_13729}; invoke(t23920, NM(147), SITE(15677), t23921, uint32_t(1)); }); });
if (!truthy(c2_13730)) {
{
(void)(c2_13730 = ({ const Value t23922 = global(NM(30), SITE(15678)); ({ const Value t23923[] = {TX(303)}; invoke(t23922, NM(591), SITE(15679), t23923, uint32_t(1)); }); }));
double k_13731 = 2.0;
(void)({ const double t23924 = (w_13727 * k_13731); set(c2_13730, NM(51), Value(t23924), SITE(15680)); t23924; });
(void)({ Value t23926 = c2_13730; ({ const double t23925 = (num(h4_13728) * k_13731); set(t23926, NM(338), Value(t23925), SITE(15681)); t23925; }); });
Box* s2_13732 = box(Value(7.0));
Value r_13733 = Value(function(w1476, "r", 0, {Value(reinterpret_cast<uint64_t>(s2_13732), 0)}, 2));
(void)({ const Value t23927 = p_13726; ({ const Value t23928[] = {({ const Value t23929 = c2_13730; ({ const Value t23930[] = {TX(304)}; invoke(t23929, NM(592), SITE(15682), t23930, uint32_t(1)); }); }), get(c2_13730, NM(51), SITE(15683)), get(c2_13730, NM(338), SITE(15684)), r_13733}; invoke(t23927, NM(271), SITE(15685), t23928, uint32_t(4)); }); });
if (less(get(G.pics_1081, NM(148), SITE(15686)), Value(6.0), 1)) {
(void)({ const Value t23931 = G.pics_1081; ({ const Value t23932[] = {get(({ const Value t23934 = ({ const Value t23933 = G.pics_1081; invoke(t23933, NM(415), SITE(15687), nullptr, uint32_t(0)); }); invoke(t23934, NM(469), SITE(15688), nullptr, uint32_t(0)); }), NM(470), SITE(15689))}; invoke(t23931, NM(471), SITE(15690), t23932, uint32_t(1)); }); });
}
(void)({ const Value t23935 = G.pics_1081; ({ const Value t23936[] = {key7_13729, c2_13730}; invoke(t23935, NM(150), SITE(15691), t23936, uint32_t(2)); }); });
}
}
return c2_13730;
}
// function 43650
Value w1673(const Call& c) { Globals& G = *now_; (void)c;   const Value near11_15093 = c.fn->held_()[0]; const Value world_15079 = c.fn->held_()[1];  Value X_15109 = c[0]; 
return Value(({ Value t27355 = f1668(X_15109, world_15079); (num(t27355) - G.OURS_33); }));
}
// function 44256
Value w1767(const Call& c) { Globals& G = *now_; (void)c;   Box* row7_15627 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value near11_15626 = c.fn->held_()[1]; const Value o_15609 = c.fn->held_()[2]; const Value flat9_15613 = c.fn->held_()[3]; const Value ox_15624 = c.fn->held_()[4]; const Value oy_15625 = c.fn->held_()[5]; const Value knit_15623 = c.fn->held_()[6]; const Value melt_15620 = c.fn->held_()[7]; const Value foot7_15612 = c.fn->held_()[8]; const Value fine_15616 = c.fn->held_()[9]; const Value rough_15614 = c.fn->held_()[10]; const Value wisp_15617 = c.fn->held_()[11]; const Value fray_15621 = c.fn->held_()[12]; const Value soft9_15615 = c.fn->held_()[13]; const Value bump3_15622 = c.fn->held_()[14]; const Value dark4_15618 = c.fn->held_()[15]; const Value high4_15619 = c.fn->held_()[16];  Value x_15628 = c[0]; Value y_15629 = c[1]; 
if (!equal(y_15629, row7_15627->v)) {
{
(void)(row7_15627->v = y_15629);
(void)({ const double t28062 = 0.0; set(near11_15626, NM(7), Value(t28062), SITE(18587)); t28062; });
for (Walk t28063(o_15609); t28063.next();) { Value q3_15642 = t28063.now();
if (({ double t28064 = std::fabs((num(y_15629) - num(element(q3_15642, 1.0)))); (t28064 < ((num(element(q3_15642, 2.0)) / num(flat9_15613)) * 1.5)); })) {
(void)({ const Value t28065 = near11_15626; ({ const Value t28066[] = {q3_15642}; invoke(t28065, NM(5), SITE(18588), t28066, uint32_t(1)); }); });
}
}
}
}
Value s1_15630 = ({ const Value t28067[] = {add(Value((num(x_15628) * 0.55)), ox_15624), add(Value((num(y_15629) * 0.55)), oy_15625)}; call(G.fb_1196, undefined, t28067, uint32_t(2)); }); Value s2_15631 = ({ const Value t28068[] = {add(Value((num(x_15628) * 1.7)), oy_15625), add(Value((num(y_15629) * 1.7)), ox_15624)}; call(G.fb_1196, undefined, t28068, uint32_t(2)); }); Value xx_15632 = ({ Value t28069 = add(x_15628, Value((0.06 * num(s1_15630)))); add(t28069, Value((0.025 * num(s2_15631)))); }); Value yy_15633 = ({ Value t28070 = add(y_15629, Value((0.045 * num(s1_15630)))); add(t28070, Value((0.015 * num(s2_15631)))); });
Value q2_15634 = Value((-3.0)); Value z_15635 = Value((less(knit_15623, Value(0.06), 1) ? (-0.3) : 0.0));
for (Walk t28071(near11_15626); t28071.next();) { const Value t28072 = listOf(t28071.now()); Value cx_15643 = element(t28072, 0.0); Value cy_15644 = element(t28072, 1.0); Value r_15645 = element(t28072, 2.0); Value f3_15646 = element(t28072, 3.0);
{
double dx_15647 = ((num(xx_15632) - num(cx_15643)) / num(r_15645)); double dy_15648 = (((num(yy_15633) - num(cy_15644)) * num(flat9_15613)) / num(r_15645)); double d_15649 = ((1.0 - (dx_15647 * dx_15647)) - (dy_15648 * dy_15648));
if ((d_15649 < (-1.6))) {
continue;
}
(void)(q2_15634 = ({ const Value t28073[] = {q2_15634, Value(d_15649), melt_15620}; call(G.join_1203, undefined, t28073, uint32_t(3)); }));
if (less(knit_15623, Value(0.06), 1)) {
(void)(z_15635 = ({ const Value t28074[] = {z_15635, Value(({ double t28075 = (0.7 * num(f3_15646)); (t28075 + (num(r_15645) * ((1.05 * d_15649) - 0.55))); })), knit_15623}; call(G.join_1203, undefined, t28074, uint32_t(3)); }));
} else {
if ((d_15649 > 0.0)) {
(void)(z_15635 = ({ const Value t28076[] = {z_15635, add(f3_15646, Value((num(r_15645) * std::sqrt(d_15649)))), knit_15623}; call(G.join_1203, undefined, t28076, uint32_t(3)); }));
}
}
}
}
if (less(q2_15634, Value((-0.95)), 0)) {
{
(void)(G.A_1198 = (G.H2_1199 = (G.O_1200 = Value(0.0))));
return undefined;
}
}
Value up6_15636 = ({ const Value t28077[] = {Value(((num(y_15629) - num(foot7_15612)) / 0.14))}; call(G.clamp_25, undefined, t28077, uint32_t(1)); }); Value g_15637 = ({ const Value t28078[] = {add(Value(((num(x_15628) * num(fine_15616)) * 0.42)), ox_15624), add(Value(((num(y_15629) * num(fine_15616)) * 0.42)), oy_15625)}; call(G.wo_1197, undefined, t28078, uint32_t(2)); }); Value g2_15638 = ({ const Value t28079[] = {add(Value((num(x_15628) * num(fine_15616))), oy_15625), add(Value((num(y_15629) * num(fine_15616))), ox_15624)}; call(G.wo_1197, undefined, t28079, uint32_t(2)); }); Value s3_15639 = ({ const Value t28080[] = {add(Value((num(x_15628) * 4.1)), ox_15624), add(Value((num(y_15629) * 4.1)), oy_15625)}; call(G.fb_1196, undefined, t28080, uint32_t(2)); });
(void)(q2_15634 = ({ Value t28085 = q2_15634; add(t28085, Value(({ double t28084 = ({ double t28083 = ({ double t28082 = (num(rough_15614) * ({ double t28081 = ((num(g_15637) - 0.52) * 0.95); (t28081 + ((num(g2_15638) - 0.5) * 0.5)); })); (t28082 * (0.35 + (0.65 * num(up6_15636)))); }); (t28083 + (num(wisp_15617) * num(s2_15631))); }); (t28084 + (num(fray_15621) * num(s3_15639))); }))); }));
Value base9_15640 = ({ Value t28086 = add(foot7_15612, Value((0.016 * num(s1_15630)))); add(t28086, Value((0.014 * num(s2_15631)))); }); Value body3_15641 = ({ const Value t28087[] = {q2_15634, Value(0.1), Value(0.9)}; call(G.ease_28, undefined, t28087, uint32_t(3)); });
(void)(G.A_1198 = Value(({ Value t28091 = ({ const Value t28088[] = {q2_15634, Value((-0.08)), add(soft9_15615, Value((0.2 * (1.0 - num(up6_15636)))))}; call(G.ease_28, undefined, t28088, uint32_t(3)); }); (num(t28091) * num(({ const Value t28089[] = {y_15629, Value((num(base9_15640) - 0.03)), ({ Value t28090 = add(base9_15640, Value(0.045)); add(t28090, Value((0.03 * num(wisp_15617)))); })}; call(G.ease_28, undefined, t28089, uint32_t(3)); }))); })));
(void)(G.H2_1199 = ({ Value t28094 = z_15635; add(t28094, Value(({ double t28093 = ((({ double t28092 = (0.07 * num(g_15637)); (t28092 + (0.026 * num(g2_15638))); }) * num(bump3_15622)) * num(rough_15614)); (t28093 * (0.4 + (0.6 * num(body3_15641)))); }))); }));
(void)(G.O_1200 = Value(({ double t28098 = ({ double t28097 = ({ double t28096 = (num(dark4_15618) * (1.0 - num(({ const Value t28095[] = {y_15629, foot7_15612, add(foot7_15612, Value((0.42 * num(high4_15619))))}; call(G.ease_28, undefined, t28095, uint32_t(3)); })))); (t28096 * (0.55 + (0.45 * num(body3_15641)))); }); (t28097 + ((0.2 * (1.0 - num(g_15637))) * num(body3_15641))); }); (t28098 + (0.05 * num(s2_15631))); })));
return undefined;
}
// above 44965
Value f1781(Value K_15932, double on13_15933, Value rain2_15934) { Globals& G = *now_; 
if ((on13_15933 < 0.02)) {
return undefined;
}
const Value t28497 = K_15932; needObject(t28497); Value c2_15935 = get(t28497, NM(99), SITE(18655)); Value css11_15936 = get(t28497, NM(188), SITE(18656)); Value mixc12_15937 = get(t28497, NM(189), SITE(18657)); Value L2_15938 = get(t28497, NM(190), SITE(18658)); Value box10_15939 = get(t28497, NM(204), SITE(18659)); Value right_15940 = get(t28497, NM(264), SITE(18660)); Value yh_15941 = get(t28497, NM(574), SITE(18661)); Value el2_15942 = get(L2_15938, NM(290), SITE(18662)); Value P14_15943 = ({ const Value t28498[] = {K_15932}; call(G.place2_1230, undefined, t28498, uint32_t(1)); }); Value up6_15944 = ({ const Value t28499[] = {el2_15942, Value((-5.0)), Value(6.0)}; call(G.ease_28, undefined, t28499, uint32_t(3)); }); double low9_15945 = ({ Value t28502 = ({ const Value t28500[] = {el2_15942, Value((-5.0)), Value(0.0)}; call(G.ease_28, undefined, t28500, uint32_t(3)); }); (num(t28502) * (1.0 - num(({ const Value t28501[] = {el2_15942, Value(7.0), Value(17.0)}; call(G.ease_28, undefined, t28501, uint32_t(3)); })))); }); double w_15946 = (num(right_15940) - num(get(box10_15939, NM(0), SITE(18663)))); double dim6_15947 = (1.0 - (0.55 * num(rain2_15934)));
Value base9_15948 = ({ const Value t28503[] = {({ const Value t28504 = L2_15938; ({ const Value t28505[] = {Value(0.0), Value(22.0)}; invoke(t28504, NM(287), SITE(18664), t28505, uint32_t(2)); }); }), listed({Value(226.0), Value(231.0), Value(234.0)}), Value((((0.62 * num(up6_15944)) * dim6_15947) * (1.0 - (0.5 * low9_15945))))}; call(mixc12_15937, undefined, t28503, uint32_t(3)); }); Value hor_15949 = ({ const Value t28506[] = {({ const Value t28507[] = {({ const Value t28508 = L2_15938; ({ const Value t28509[] = {Value(0.0), Value(3.0)}; invoke(t28508, NM(287), SITE(18665), t28509, uint32_t(2)); }); }), base9_15948, Value(0.4)}; call(mixc12_15937, undefined, t28507, uint32_t(3)); }), get(L2_15938, NM(207), SITE(18666)), Value(((0.16 * low9_15945) * dim6_15947))}; call(mixc12_15937, undefined, t28506, uint32_t(3)); }); Value g_15950 = ({ const Value t28510 = c2_15935; ({ const Value t28511[] = {Value(0.0), get(box10_15939, NM(33), SITE(18667)), Value(0.0), yh_15941}; invoke(t28510, NM(225), SITE(18668), t28511, uint32_t(4)); }); });
(void)({ const Value t28512 = g_15950; ({ const Value t28513[] = {Value(0.0), ({ const Value t28514[] = {base9_15948, Value((0.92 * on13_15933))}; call(css11_15936, undefined, t28514, uint32_t(2)); })}; invoke(t28512, NM(226), SITE(18669), t28513, uint32_t(2)); }); });
(void)({ const Value t28515 = g_15950; ({ const Value t28516[] = {Value(0.62), ({ const Value t28517[] = {base9_15948, Value((0.88 * on13_15933))}; call(css11_15936, undefined, t28517, uint32_t(2)); })}; invoke(t28515, NM(226), SITE(18670), t28516, uint32_t(2)); }); });
(void)({ const Value t28518 = g_15950; ({ const Value t28519[] = {Value(1.0), ({ const Value t28520[] = {hor_15949, Value((0.3 * on13_15933))}; call(css11_15936, undefined, t28520, uint32_t(2)); })}; invoke(t28518, NM(226), SITE(18671), t28519, uint32_t(2)); }); });
(void)({ const Value t28521 = g_15950; set(c2_15935, NM(49), t28521, SITE(18672)); t28521; });
(void)({ const Value t28522 = c2_15935; ({ const Value t28523[] = {get(box10_15939, NM(0), SITE(18673)), get(box10_15939, NM(33), SITE(18674)), Value(w_15946), Value((num(yh_15941) - num(get(box10_15939, NM(33), SITE(18675)))))}; invoke(t28522, NM(235), SITE(18676), t28523, uint32_t(4)); }); });
double k_15951 = ({ double t28525 = ((on13_15933 * dim6_15947) * num(get(P14_15943, NM(173), SITE(18677)))); (t28525 * num(({ const Value t28524[] = {el2_15942, Value((-4.0)), Value(2.0)}; call(G.ease_28, undefined, t28524, uint32_t(3)); }))); });
if ((k_15951 > 0.02)) {
{
double R3_15952 = (Jmax(w_15946, (num(yh_15941) - num(get(box10_15939, NM(33), SITE(18678))))) * 0.8); Value r_15953 = ({ const Value t28526 = c2_15935; ({ const Value t28527[] = {get(P14_15943, NM(76), SITE(18679)), get(P14_15943, NM(198), SITE(18680)), Value(0.0), get(P14_15943, NM(76), SITE(18681)), get(P14_15943, NM(198), SITE(18682)), Value(R3_15952)}; invoke(t28526, NM(236), SITE(18683), t28527, uint32_t(6)); }); }); Value q2_15954 = ({ const Value t28528[] = {get(L2_15938, NM(207), SITE(18684)), G.WHITE7_1220, Value((0.35 + (0.35 * num(({ const Value t28529[] = {el2_15942, Value(6.0), Value(25.0)}; call(G.ease_28, undefined, t28529, uint32_t(3)); })))))}; call(mixc12_15937, undefined, t28528, uint32_t(3)); });
for (Walk t28530(listed({listed({Value(0.0), Value(0.95)}), listed({Value(0.12), Value(0.72)}), listed({Value(0.3), Value(0.4)}), listed({Value(0.6), Value(0.13)}), listed({Value(1.0), Value(0.0)})})); t28530.next();) { const Value t28531 = listOf(t28530.now()); Value u_15955 = element(t28531, 0.0); Value a2_15956 = element(t28531, 1.0);
(void)({ const Value t28532 = r_15953; ({ const Value t28533[] = {u_15955, ({ const Value t28534[] = {q2_15954, Value((num(a2_15956) * k_15951))}; call(css11_15936, undefined, t28534, uint32_t(2)); })}; invoke(t28532, NM(226), SITE(18685), t28533, uint32_t(2)); }); });
}
(void)({ const Value t28535 = r_15953; set(c2_15935, NM(49), t28535, SITE(18686)); t28535; });
(void)({ const Value t28536 = c2_15935; ({ const Value t28537[] = {get(box10_15939, NM(0), SITE(18687)), get(box10_15939, NM(33), SITE(18688)), Value(w_15946), Value((num(yh_15941) - num(get(box10_15939, NM(33), SITE(18689)))))}; invoke(t28536, NM(235), SITE(18690), t28537, uint32_t(4)); }); });
}
}
return undefined;
}
// function 52651
Value w2026(const Call& c) { (void)c;   Box* c2_17118 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PX_17150 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value zf_18542 = c.fn->held_()[2]; Box* PY_17151 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_17120 = c.fn->held_()[4]; Box* carX_17145 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_17141 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_17139 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_17131 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_17147 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_17144 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value g_18541 = c.fn->held_()[11]; const double m3_18545 = num(c.fn->held_()[12]);  Value X_18568 = c[0]; Value i_18569 = c[1]; 
const Value t35276 = listOf(f2023(X_18568, PX_17150, zf_18542, PY_17151, world_17120, carX_17145, s2_17141, f3_17139, dz_17131, yh_17147, H0_17144)); Value x_18570 = element(t35276, 0.0); Value y_18571 = element(t35276, 1.0);
(void)({ const Value t35277 = c2_17118->v; const Value t35278 = element(t35277, (truthy(i_18569) ? TX(87) : TX(88))); ({ const Value t35279[] = {x_18570, Value((num(y_18571) - (f2024(X_18568, g_18541, m3_18545) * 0.5)))}; call(t35278, t35277, t35279, uint32_t(2)); }); });
return undefined;
}
// unlit2 49897
bool f2104(Value o_19113) { 
return (equal(get(o_19113, NM(820), SITE(23519)), Value(1.0)) || equal(get(o_19113, NM(820), SITE(23520)), Value(true)));
}
// function 50429
Value w2150(const Call& c) { (void)c;   Box* RG_17132 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_19279 = c[0]; 
return ({ const Value t36961 = get(element(RG_17132->v, q2_19279), NM(434), SITE(23688)); !truthy(t36961) ? t36961 : get(element(RG_17132->v, q2_19279), NM(394), SITE(23689)); });
}
// function 53738
Value w2212(const Call& c) { (void)c;   const Value q2_19635 = c.fn->held_()[0]; const double per_19596 = num(c.fn->held_()[1]);  Value o_19639 = c[0]; 
return ({ const Value t37401 = ({ const Value t37399 = ({ const bool t37397 = !equal(o_19639, q2_19635); !t37397 ? Value(t37397) : get(o_19639, NM(1465), SITE(24046)); }); !truthy(t37399) ? t37399 : Value((std::fabs(({ Value t37398 = get(o_19639, NM(81), SITE(24047)); (num(t37398) - num(get(q2_19635, NM(81), SITE(24048)))); })) < (13.5 * per_19596))); }); !truthy(t37401) ? t37401 : Value(({ Value t37400 = get(o_19639, NM(97), SITE(24049)); less(t37400, get(q2_19635, NM(97), SITE(24050)), 1); })); });
}
// function 55326
Value w2235(const Call& c) { Globals& G = *now_; (void)c;   const Value world_19757 = c.fn->held_()[0];  Value t_19770 = c[0]; 
return ({ const Value t37787[] = {world_19757, Value((num(({ Value t37788 = get(t_19770, NM(81), SITE(24291)); add(t37788, get(t_19770, NM(82), SITE(24292))); })) / 2.0))}; call(G.lookOf3_1510, undefined, t37787, uint32_t(2)); });
}
// r 56933
Value f2263(double e_19934, Value sd_19917, Value n3_19904, Box* i_19924) { Globals& G = *now_; 
return ({ const Value t38079[] = {sd_19917, Value(((1700.0 + (num(n3_19904) * 20.0)) + e_19934)), i_19924->v}; call(G.hash_29, undefined, t38079, uint32_t(3)); });
}
// relief 56941
Value f2265(Value K_19936, Value n3_19937, Value z_19938, Value i0_19939, Value N8_19940, Value x02_19941, Value SP_19942, Value Y_19943) { Globals& G = *now_; 
const Value t38081 = K_19936; needObject(t38081); Value c2_19944 = get(t38081, NM(99), SITE(24497)); Value css11_19945 = get(t38081, NM(188), SITE(24498)); Value mixc12_19946 = get(t38081, NM(189), SITE(24499)); Value L2_19947 = get(t38081, NM(190), SITE(24500)); Value sd_19948 = get(get(K_19936, NM(90), SITE(24501)), NM(72), SITE(24502)); Value sun_19949 = ({ const Value t38082[] = {K_19936}; call(G.sunSide_1594, undefined, t38082, uint32_t(1)); }); double side7_19950 = (-num(sun_19949)); Value g_19951 = ({ const Value t38083[] = {K_19936}; call(G.dusk_1595, undefined, t38083, uint32_t(1)); }); Value air_19952 = ({ const Value t38084 = K_19936; ({ const Value t38085[] = {z_19938}; invoke(t38084, NM(256), SITE(24503), t38085, uint32_t(1)); }); }); double hard_19953 = ({ double t38089 = ({ double t38087 = ({ double t38086 = (0.3 + (0.7 * num(get(L2_19947, NM(222), SITE(24504))))); (t38086 * (0.35 + (0.65 * num(get(L2_19947, NM(223), SITE(24505)))))); }); double t38088 = (0.75 * num(g_19951)); Jmax(Jmax(t38087, t38088), (0.5 * num(get(L2_19947, NM(223), SITE(24506))))); }); (t38089 * (1.0 - (0.55 * num(air_19952)))); }); Value Rw_19954 = element(get(get(K_19936, NM(62), SITE(24507)), NM(573), SITE(24508)), n3_19937); Value feet3_19955 = construct(global(NM(369), SITE(24509)), nullptr, uint32_t(0)); Value dark4_19958 = ({ const Value t38090[] = {({ const Value t38091[] = {get(L2_19947, NM(62), SITE(24510)), get(L2_19947, NM(38), SITE(24511)), Value(0.4)}; call(mixc12_19946, undefined, t38091, uint32_t(3)); }), get(L2_19947, NM(238), SITE(24512)), Value((num(air_19952) * 0.6))}; call(mixc12_19946, undefined, t38090, uint32_t(3)); }); Value S37_19959 = Value(array()); Value G14_19960 = Value(array());
if ((hard_19953 < 0.05)) {
return undefined;
}
if (less(g_19951, Value(0.02), 1)) {
{
(void)({ const Value t38092 = c2_19944; invoke(t38092, NM(132), SITE(24513), nullptr, uint32_t(0)); });
{ double i_19967 = (num(N8_19940) - 1.0);
for (; (i_19967 >= 0.0); (i_19967 = (i_19967 - 1.0))) {
(void)({ const Value t38094 = c2_19944; ({ const Value t38095[] = {add(x02_19941, Value((i_19967 * num(SP_19942)))), Value(({ Value t38096 = element(Y_19943, i_19967); Jmax(num(t38096), num(f2267(Value(i_19967), i0_19939, feet3_19955, Rw_19954, K_19936, n3_19937, z_19938))); }))}; invoke(t38094, NM(138), SITE(24514), t38095, uint32_t(2)); }); });
} }
{ double i_19968 = 0.0;
for (; less(Value(i_19968), N8_19940, 0); (i_19968 = (i_19968 + 1.0))) {
(void)({ const Value t38098 = c2_19944; ({ const Value t38099[] = {add(x02_19941, Value((i_19968 * num(SP_19942)))), element(Y_19943, i_19968)}; invoke(t38098, NM(138), SITE(24515), t38099, uint32_t(2)); }); });
} }
(void)({ const Value t38100 = c2_19944; invoke(t38100, NM(137), SITE(24516), nullptr, uint32_t(0)); });
(void)({ const Value t38103 = ({ const Value t38101[] = {listed({Value(246.0), Value(128.0), Value(86.0)}), Value(({ double t38102 = (0.42 * num(g_19951)); (t38102 * (1.0 - (0.4 * num(air_19952)))); }))}; call(css11_19945, undefined, t38101, uint32_t(2)); }); set(c2_19944, NM(49), t38103, SITE(24517)); t38103; });
(void)({ const Value t38104 = c2_19944; invoke(t38104, NM(134), SITE(24518), nullptr, uint32_t(0)); });
}
}
{ double i_19969 = 2.0;
for (; ({ double t38106 = i_19969; (t38106 < (num(N8_19940) - 2.0)); }); (i_19969 = (i_19969 + 1.0))) {
{
if ((({ Value t38107 = f2267(Value(i_19969), i0_19939, feet3_19955, Rw_19954, K_19936, n3_19937, z_19938); (num(t38107) - num(element(Y_19943, i_19969))); }) < 7.0)) {
continue;
}
if ((((({ Value t38108 = element(Y_19943, i_19969); less(t38108, element(Y_19943, (i_19969 - 1.0)), 0); }) && ({ Value t38109 = element(Y_19943, i_19969); less(t38109, element(Y_19943, (i_19969 + 1.0)), 2); })) && ({ Value t38110 = element(Y_19943, i_19969); less(t38110, Value((num(element(Y_19943, (i_19969 - 2.0))) - 0.5)), 0); })) && ({ Value t38111 = element(Y_19943, i_19969); less(t38111, Value((num(element(Y_19943, (i_19969 + 2.0))) - 0.5)), 0); }))) {
(void)({ const Value t38112 = S37_19959; ({ const Value t38113[] = {Value(i_19969)}; invoke(t38112, NM(5), SITE(24519), t38113, uint32_t(1)); }); });
} else {
if (less(({ const Value t38114[] = {sd_19948, add(Value(1740.0), n3_19937), add(i0_19939, Value(i_19969))}; call(G.hash_29, undefined, t38114, uint32_t(3)); }), Value(0.34), 0)) {
(void)({ const Value t38115 = G14_19960; ({ const Value t38116[] = {Value(i_19969)}; invoke(t38115, NM(5), SITE(24520), t38116, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t38117 = c2_19944; invoke(t38117, NM(132), SITE(24521), nullptr, uint32_t(0)); });
for (Walk t38118(S37_19959); t38118.next();) { Value i_19970 = t38118.now();
{
Value x_19971 = add(x02_19941, Value((num(i_19970) * num(SP_19942)))); Value foot7_19972 = f2267(i_19970, i0_19939, feet3_19955, Rw_19954, K_19936, n3_19937, z_19938); double len_19973 = (num(foot7_19972) - num(element(Y_19943, i_19970))); Value j_19974 = add(i0_19939, i_19970); double lean5_19975 = ((side7_19950 * len_19973) * (0.1 + (0.3 * num(({ const Value t38119[] = {sd_19948, add(Value(1741.0), n3_19937), j_19974}; call(G.hash_29, undefined, t38119, uint32_t(3)); })))));
Value e_19976 = i_19970;
(void)({ const Value t38120 = c2_19944; ({ const Value t38121[] = {x_19971, element(Y_19943, i_19970)}; invoke(t38120, NM(139), SITE(24522), t38121, uint32_t(2)); }); });
while ((((less(add(e_19976, Value(side7_19950)), Value(0.0), 1) && ({ Value t38122 = add(e_19976, Value(side7_19950)); less(t38122, Value((num(N8_19940) - 1.0)), 0); })) && (std::fabs((num(e_19976) - num(i_19970))) < 14.0)) && ({ Value t38123 = element(Y_19943, add(e_19976, Value(side7_19950))); less(t38123, Value((num(element(Y_19943, e_19976)) - 1.0)), 3); }))) {
{
(void)(e_19976 = add(e_19976, Value(side7_19950)));
(void)({ const Value t38124 = c2_19944; ({ const Value t38125[] = {add(x02_19941, Value((num(e_19976) * num(SP_19942)))), element(Y_19943, e_19976)}; invoke(t38124, NM(138), SITE(24523), t38125, uint32_t(2)); }); });
}
}
Value xe_19977 = add(x02_19941, Value((num(e_19976) * num(SP_19942))));
(void)({ const Value t38126 = c2_19944; ({ const Value t38127[] = {add(xe_19977, Value((side7_19950 * 3.0))), ({ const Value t38128[] = {element(Y_19943, e_19976), foot7_19972, Value(0.55)}; call(G.mix_26, undefined, t38128, uint32_t(3)); })}; invoke(t38126, NM(138), SITE(24524), t38127, uint32_t(2)); }); });
{ double q2_19978 = 1.0;
for (; (q2_19978 < 6.0); (q2_19978 = (q2_19978 + 1.0))) {
(void)({ const Value t38130 = c2_19944; ({ const Value t38131[] = {({ const Value t38132[] = {xe_19977, add(x_19971, Value(lean5_19975)), Value((q2_19978 / 6.0))}; call(G.mix_26, undefined, t38132, uint32_t(3)); }), Value((num(foot7_19972) - (len_19973 * (truthy(double(i32(q2_19978) & i32(1.0))) ? (0.02 + (0.1 * num(({ const Value t38133[] = {sd_19948, Value((1743.0 + q2_19978)), j_19974}; call(G.hash_29, undefined, t38133, uint32_t(3)); })))) : (0.2 + (0.16 * num(({ const Value t38134[] = {sd_19948, Value((1743.0 + q2_19978)), j_19974}; call(G.hash_29, undefined, t38134, uint32_t(3)); }))))))))}; invoke(t38130, NM(138), SITE(24525), t38131, uint32_t(2)); }); });
} }
{ double q2_19979 = 5.0;
for (; (q2_19979 > 0.0); (q2_19979 = (q2_19979 - 1.0))) {
{
double u_19980 = (q2_19979 / 5.0);
(void)({ const Value t38136 = c2_19944; ({ const Value t38137[] = {({ Value t38138 = add(x_19971, Value((lean5_19975 * u_19980))); add(t38138, Value(((side7_19950 * (truthy(double(i32(q2_19979) & i32(1.0))) ? 0.07 : (-0.05))) * len_19973))); }), ({ Value t38140 = element(Y_19943, i_19970); add(t38140, Value(((len_19973 * u_19980) * (0.86 + (0.1 * num(({ const Value t38139[] = {sd_19948, Value((1742.0 + q2_19979)), j_19974}; call(G.hash_29, undefined, t38139, uint32_t(3)); }))))))); })}; invoke(t38136, NM(138), SITE(24526), t38137, uint32_t(2)); }); });
}
} }
(void)({ const Value t38141 = c2_19944; invoke(t38141, NM(137), SITE(24527), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t38143 = ({ const Value t38142[] = {dark4_19958, Value((0.56 * hard_19953))}; call(css11_19945, undefined, t38142, uint32_t(2)); }); set(c2_19944, NM(49), t38143, SITE(24528)); t38143; });
(void)({ const Value t38144 = c2_19944; invoke(t38144, NM(134), SITE(24529), nullptr, uint32_t(0)); });
(void)({ const Value t38145 = c2_19944; invoke(t38145, NM(132), SITE(24530), nullptr, uint32_t(0)); });
for (Walk t38146(G14_19960); t38146.next();) { Value i_19981 = t38146.now();
{
Value x_19982 = add(add(x02_19941, Value((num(i_19981) * num(SP_19942)))), Value(2.0)); Value foot7_19983 = f2267(i_19981, i0_19939, feet3_19955, Rw_19954, K_19936, n3_19937, z_19938); Value j_19984 = add(i0_19939, i_19981); double len_19985 = ({ double t38148 = (num(foot7_19983) - num(element(Y_19943, i_19981))); (t38148 * (0.3 + (0.4 * num(({ const Value t38147[] = {sd_19948, add(Value(1751.0), n3_19937), j_19984}; call(G.hash_29, undefined, t38147, uint32_t(3)); }))))); }); double w_19986 = (1.4 + (len_19985 * 0.1)); double d_19987 = (((num(({ const Value t38149[] = {sd_19948, add(Value(1752.0), n3_19937), j_19984}; call(G.hash_29, undefined, t38149, uint32_t(3)); })) - 0.5) * len_19985) * 0.4); Value y_19988 = ({ Value t38150 = element(Y_19943, i_19981); add(t38150, Value(((num(foot7_19983) - num(element(Y_19943, i_19981))) * 0.1))); });
(void)({ const Value t38151 = c2_19944; ({ const Value t38152[] = {x_19982, y_19988}; invoke(t38151, NM(139), SITE(24531), t38152, uint32_t(2)); }); });
(void)({ const Value t38153 = c2_19944; ({ const Value t38154[] = {add(add(x_19982, Value((d_19987 * 0.5))), Value((w_19986 * side7_19950))), add(y_19988, Value((len_19985 * 0.5)))}; invoke(t38153, NM(138), SITE(24532), t38154, uint32_t(2)); }); });
(void)({ const Value t38155 = c2_19944; ({ const Value t38156[] = {add(add(x_19982, Value(d_19987)), Value(((w_19986 * side7_19950) * 0.6))), add(y_19988, Value(len_19985))}; invoke(t38155, NM(138), SITE(24533), t38156, uint32_t(2)); }); });
(void)({ const Value t38157 = c2_19944; ({ const Value t38158[] = {add(x_19982, Value((d_19987 * 0.5))), add(y_19988, Value((len_19985 * 0.55)))}; invoke(t38157, NM(138), SITE(24534), t38158, uint32_t(2)); }); });
(void)({ const Value t38159 = c2_19944; invoke(t38159, NM(137), SITE(24535), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t38161 = ({ const Value t38160[] = {dark4_19958, Value((0.38 * hard_19953))}; call(css11_19945, undefined, t38160, uint32_t(2)); }); set(c2_19944, NM(49), t38161, SITE(24536)); t38161; });
(void)({ const Value t38162 = c2_19944; invoke(t38162, NM(134), SITE(24537), nullptr, uint32_t(0)); });
(void)({ const Value t38163 = c2_19944; invoke(t38163, NM(132), SITE(24538), nullptr, uint32_t(0)); });
for (Walk t38164(G14_19960); t38164.next();) { Value i_19989 = t38164.now();
{
Value j_19990 = add(i0_19939, i_19989); Value h4_19991 = ({ const Value t38165[] = {sd_19948, add(Value(1753.0), n3_19937), j_19990}; call(G.hash_29, undefined, t38165, uint32_t(3)); }); Value foot7_19992 = f2267(i_19989, i0_19939, feet3_19955, Rw_19954, K_19936, n3_19937, z_19938);
if (less(h4_19991, Value(0.5), 1)) {
continue;
}
double x_19993 = (num(add(x02_19941, Value((num(i_19989) * num(SP_19942))))) - 3.0); Value y_19994 = ({ Value t38167 = element(Y_19943, i_19989); add(t38167, Value(({ double t38166 = (num(foot7_19992) - num(element(Y_19943, i_19989))); (t38166 * (0.24 + (0.4 * num(h4_19991)))); }))); }); double l_19995 = (5.0 + (12.0 * num(h4_19991)));
(void)({ const Value t38168 = c2_19944; ({ const Value t38169[] = {Value(x_19993), y_19994}; invoke(t38168, NM(139), SITE(24539), t38169, uint32_t(2)); }); });
(void)({ const Value t38170 = c2_19944; ({ const Value t38171[] = {Value((x_19993 + l_19995)), add(y_19994, Value((l_19995 * 0.3)))}; invoke(t38170, NM(138), SITE(24540), t38171, uint32_t(2)); }); });
(void)({ const Value t38172 = c2_19944; ({ const Value t38173[] = {Value((x_19993 + (l_19995 * 0.7))), add(y_19994, Value((l_19995 * 0.5)))}; invoke(t38172, NM(138), SITE(24541), t38173, uint32_t(2)); }); });
(void)({ const Value t38174 = c2_19944; invoke(t38174, NM(137), SITE(24542), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t38179 = ({ const Value t38175[] = {({ const Value t38176[] = {get(L2_19947, NM(238), SITE(24543)), ({ const Value t38177 = L2_19947; ({ const Value t38178[] = {listed({Value(226.0), Value(186.0), Value(146.0)})}; invoke(t38177, NM(229), SITE(24544), t38178, uint32_t(1)); }); }), Value((0.6 * (1.0 - num(air_19952))))}; call(mixc12_19946, undefined, t38176, uint32_t(3)); }), Value((0.24 * hard_19953))}; call(css11_19945, undefined, t38175, uint32_t(2)); }); set(c2_19944, NM(49), t38179, SITE(24545)); t38179; });
(void)({ const Value t38180 = c2_19944; invoke(t38180, NM(134), SITE(24546), nullptr, uint32_t(0)); });
return undefined;
}
// house2 58165
Value f2301(Value K_20187, Value P14_20188, Value r_20189, Value mat5_20190, double i_20191) { Globals& G = *now_; 
const Value t38533 = K_20187; needObject(t38533); Value L2_20192 = get(t38533, NM(190), SITE(24795)); Value c2_20193 = get(t38533, NM(99), SITE(24796)); double W6_20194 = (9.5 + (4.6 * num(({ const Value t38534[] = {Value(1.0)}; call(r_20189, undefined, t38534, uint32_t(1)); })))); Value k_20195 = ({ const Value t38535[] = {Value(2.0)}; call(r_20189, undefined, t38535, uint32_t(1)); }); Value wood4_20196 = ({ const Value t38536[] = {({ Value t38538 = listed({listed({Value(176.0), Value(152.0), Value(118.0)}), listed({Value(150.0), Value(78.0), Value(60.0)}), listed({Value(118.0), Value(138.0), Value(132.0)}), listed({Value(206.0), Value(192.0), Value(162.0)}), listed({Value(150.0), Value(122.0), Value(92.0)}), listed({Value(184.0), Value(142.0), Value(88.0)})}); element(t38538, double(i32((num(({ const Value t38537[] = {Value(3.0)}; call(r_20189, undefined, t38537, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_20190, undefined, t38536, uint32_t(1)); }); Value trim_20197 = ({ const Value t38539[] = {({ Value t38541 = listed({listed({Value(92.0), Value(66.0), Value(50.0)}), listed({Value(214.0), Value(204.0), Value(182.0)}), listed({Value(70.0), Value(88.0), Value(88.0)})}); element(t38541, double(i32((num(({ const Value t38540[] = {Value(4.0)}; call(r_20189, undefined, t38540, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_20190, undefined, t38539, uint32_t(1)); }); Value dark4_20198 = ({ const Value t38542[] = {listed({Value(52.0), Value(40.0), Value(36.0)})}; call(mat5_20190, undefined, t38542, uint32_t(1)); }); bool all6_20199 = less(get(P14_20188, NM(191), SITE(24797)), Value(3.4), 1);


if (less(k_20195, Value(0.3), 0)) {
{
double H5_20222 = 3.3; double top2_20223 = (5.6 + (1.2 * num(({ const Value t38543[] = {Value(5.0)}; call(r_20189, undefined, t38543, uint32_t(1)); })))); Value n3_20224 = ({ Value t38546 = get(G.NAMES4_1597, NM(1479), SITE(24798)); element(t38546, double(i32(({ Value t38545 = ({ const Value t38544[] = {Value(6.0)}; call(r_20189, undefined, t38544, uint32_t(1)); }); (num(t38545) * num(lengthOf(get(G.NAMES4_1597, NM(1479), SITE(24799)), SITE(24800)))); })) | i32(0.0))); }); Value cut3_20225 = ({ const Value t38547[] = {Value(7.0)}; call(r_20189, undefined, t38547, uint32_t(1)); });
(void)({ const Value t38548 = P14_20188; ({ const Value t38549[] = {Value(0.0), Value(0.0), Value(W6_20194), Value(H5_20222), wood4_20196}; invoke(t38548, NM(204), SITE(24801), t38549, uint32_t(5)); }); });
(void)({ const Value t38550 = P14_20188; ({ const Value t38551[] = {(less(cut3_20225, Value(0.34), 0) ? listed({listed({Value(0.0), Value(H5_20222)}), listed({Value(0.0), Value(top2_20223)}), listed({Value(W6_20194), Value(top2_20223)}), listed({Value(W6_20194), Value(H5_20222)})}) : (less(cut3_20225, Value(0.67), 0) ? listed({listed({Value(0.0), Value(H5_20222)}), listed({Value(0.0), Value((top2_20223 - 0.8))}), listed({Value((W6_20194 * 0.22)), Value((top2_20223 - 0.8))}), listed({Value((W6_20194 * 0.22)), Value(top2_20223)}), listed({Value((W6_20194 * 0.78)), Value(top2_20223)}), listed({Value((W6_20194 * 0.78)), Value((top2_20223 - 0.8))}), listed({Value(W6_20194), Value((top2_20223 - 0.8))}), listed({Value(W6_20194), Value(H5_20222)})}) : listed({listed({Value(0.0), Value(H5_20222)}), listed({Value(0.0), Value((top2_20223 - 0.5))}), listed({Value((W6_20194 * 0.3)), Value((top2_20223 - 0.5))}), listed({Value((W6_20194 * 0.5)), Value((top2_20223 + 0.4))}), listed({Value((W6_20194 * 0.7)), Value((top2_20223 - 0.5))}), listed({Value(W6_20194), Value((top2_20223 - 0.5))}), listed({Value(W6_20194), Value(H5_20222)})}))), wood4_20196}; invoke(t38550, NM(203), SITE(24802), t38551, uint32_t(2)); }); });
(void)f2302(0.0, W6_20194, 0.0, (top2_20223 - 0.8), all6_20199, P14_20188, K_20187);
(void)f2305(0.8, (W6_20194 * 0.34), 8.0, P14_20188, K_20187, L2_20192, r_20189, all6_20199);
(void)f2305(((W6_20194 - 0.8) - (W6_20194 * 0.34)), (W6_20194 * 0.34), 9.0, P14_20188, K_20187, L2_20192, r_20189, all6_20199);
(void)({ const Value t38552 = P14_20188; ({ const Value t38553[] = {Value(((W6_20194 / 2.0) - 0.6)), Value(0.25), Value(1.2), Value(2.15), dark4_20198}; invoke(t38552, NM(204), SITE(24803), t38553, uint32_t(5)); }); });
(void)({ const Value t38554 = P14_20188; ({ const Value t38555[] = {Value((W6_20194 * 0.12)), Value((H5_20222 + 0.75)), Value((W6_20194 * 0.76)), Value(1.15), trim_20197}; invoke(t38554, NM(204), SITE(24804), t38555, uint32_t(5)); }); });
(void)({ const Value t38556 = P14_20188; ({ const Value t38557[] = {n3_20224, Value((W6_20194 / 2.0)), Value((H5_20222 + 1.03)), Value(Jmin(0.86, (((W6_20194 * 0.76) / num(lengthOf(n3_20224, SITE(24805)))) * 1.6))), ({ const Value t38558 = K_20187; ({ const Value t38559[] = {(truthy(({ const Value t38560[] = {trim_20197}; call(G.cutColor_1619, undefined, t38560, uint32_t(1)); })) ? G.BLACK7_1564 : G.WHITE9_1562), Value(0.9)}; invoke(t38558, NM(188), SITE(24806), t38559, uint32_t(2)); }); })}; invoke(t38556, NM(60), SITE(24807), t38557, uint32_t(5)); }); });
(void)f2304(2.75, ({ const Value t38561[] = {listed({Value(128.0), Value(88.0), Value(66.0)})}; call(mat5_20190, undefined, t38561, uint32_t(1)); }), P14_20188, W6_20194, trim_20197, mat5_20190, L2_20192, K_20187, c2_20193);
if (less(({ const Value t38562[] = {Value(10.0)}; call(r_20189, undefined, t38562, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t38563[] = {K_20187, ({ Obj* t38564 = object(3); copyInto(t38564, P14_20188); t38564->put(NM(76), Value(function(w2306, "X", 1, {P14_20188}, 2))); t38564->put(NM(198), Value(function(w2307, "Y", 1, {P14_20188}, 2))); Value{t38564}; }), Value((W6_20194 * 0.28)), Value(double(i32(i_20191) & i32(63.0)))}; call(G.sleeper_1609, undefined, t38563, uint32_t(4)); });
}
}
} else {
if (less(k_20195, Value(0.46), 0)) {
{
double H5_20228 = 6.6; Value n3_20229 = ({ Value t38566 = get(G.NAMES4_1597, NM(561), SITE(24808)); element(t38566, double(i32((num(({ const Value t38565[] = {Value(6.0)}; call(r_20189, undefined, t38565, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); Value on13_20230 = ({ const Value t38567[] = {K_20187, Value(i_20191)}; call(G.flick_1573, undefined, t38567, uint32_t(2)); });
(void)({ const Value t38568 = P14_20188; ({ const Value t38569[] = {Value(0.0), Value(0.0), Value(W6_20194), Value(H5_20228), wood4_20196}; invoke(t38568, NM(204), SITE(24809), t38569, uint32_t(5)); }); });
(void)f2302(0.0, W6_20194, 3.6, H5_20228, all6_20199, P14_20188, K_20187);
(void)({ const Value t38570 = P14_20188; ({ const Value t38571[] = {listed({listed({Value((-0.3)), Value(H5_20228)}), listed({Value((-0.3)), Value((H5_20228 + 0.5))}), listed({Value((W6_20194 * 0.3)), Value((H5_20228 + 0.5))}), listed({Value((W6_20194 * 0.5)), Value((H5_20228 + 1.6))}), listed({Value((W6_20194 * 0.7)), Value((H5_20228 + 0.5))}), listed({Value((W6_20194 + 0.3)), Value((H5_20228 + 0.5))}), listed({Value((W6_20194 + 0.3)), Value(H5_20228)})}), trim_20197}; invoke(t38570, NM(203), SITE(24810), t38571, uint32_t(2)); }); });
{ double e_20232 = 0.0;
for (; (e_20232 < 3.0); (e_20232 = (e_20232 + 1.0))) {
(void)({ double t38573 = (W6_20194 * (0.14 + (0.29 * e_20232))); f2303(t38573, 3.95, 1.25, 1.9, (11.0 + e_20232), P14_20188, K_20187, r_20189, all6_20199); });
} }
(void)f2305(0.7, (W6_20194 * 0.28), 8.0, P14_20188, K_20187, L2_20192, r_20189, all6_20199);
(void)f2305(((W6_20194 - 0.7) - (W6_20194 * 0.28)), (W6_20194 * 0.28), 9.0, P14_20188, K_20187, L2_20192, r_20189, all6_20199);
(void)({ const Value t38574 = P14_20188; ({ const Value t38575[] = {Value(((W6_20194 / 2.0) - 0.8)), Value(0.25), Value(1.6), Value(2.4), ({ const Value t38576 = K_20187; ({ const Value t38577[] = {({ const Value t38578 = K_20187; ({ const Value t38579[] = {({ const Value t38580 = L2_20192; ({ const Value t38581[] = {listed({Value(60.0), Value(42.0), Value(34.0)})}; invoke(t38580, NM(229), SITE(24811), t38581, uint32_t(1)); }); }), G.WARM8_1563, Value((0.75 * num(get(L2_20192, NM(179), SITE(24812)))))}; invoke(t38578, NM(189), SITE(24813), t38579, uint32_t(3)); }); })}; invoke(t38576, NM(188), SITE(24814), t38577, uint32_t(1)); }); })}; invoke(t38574, NM(204), SITE(24815), t38575, uint32_t(5)); }); });
(void)({ const Value t38582 = P14_20188; ({ const Value t38583[] = {listed({listed({Value(((W6_20194 / 2.0) - 0.8)), Value(0.9)}), listed({Value(((W6_20194 / 2.0) - 0.8)), Value(1.9)}), listed({Value(((W6_20194 / 2.0) - 0.05)), Value(1.7)}), listed({Value(((W6_20194 / 2.0) - 0.05)), Value(1.0)})}), ({ const Value t38584[] = {listed({Value(142.0), Value(92.0), Value(62.0)})}; call(mat5_20190, undefined, t38584, uint32_t(1)); })}; invoke(t38582, NM(203), SITE(24816), t38583, uint32_t(2)); }); });
(void)({ const Value t38585 = P14_20188; ({ const Value t38586[] = {listed({listed({Value(((W6_20194 / 2.0) + 0.8)), Value(0.9)}), listed({Value(((W6_20194 / 2.0) + 0.8)), Value(1.9)}), listed({Value(((W6_20194 / 2.0) + 0.05)), Value(1.7)}), listed({Value(((W6_20194 / 2.0) + 0.05)), Value(1.0)})}), ({ const Value t38587[] = {listed({Value(142.0), Value(92.0), Value(62.0)})}; call(mat5_20190, undefined, t38587, uint32_t(1)); })}; invoke(t38585, NM(203), SITE(24817), t38586, uint32_t(2)); }); });
(void)f2304(3.0, ({ const Value t38588[] = {listed({Value(116.0), Value(82.0), Value(64.0)})}; call(mat5_20190, undefined, t38588, uint32_t(1)); }), P14_20188, W6_20194, trim_20197, mat5_20190, L2_20192, K_20187, c2_20193);
Value l_20231 = Value(array());
{ double e_20233 = 0.0;
for (; (e_20233 <= 14.0); (e_20233 = (e_20233 + 1.0))) {
(void)({ const Value t38590 = l_20231; ({ const Value t38591[] = {listed({listed({Value(((W6_20194 * e_20233) / 14.0)), Value(3.75)}), listed({Value(((W6_20194 * e_20233) / 14.0)), Value(4.6)})})}; invoke(t38590, NM(5), SITE(24818), t38591, uint32_t(1)); }); });
} }
(void)({ const Value t38592 = P14_20188; ({ const Value t38593[] = {({ Arr* t38594 = array(2); spread(t38594, l_20231); t38594->push(listed({listed({Value(0.0), Value(4.62)}), listed({Value(W6_20194), Value(4.62)})})); Value{t38594}; }), trim_20197, Value(0.9)}; invoke(t38592, NM(205), SITE(24819), t38593, uint32_t(3)); }); });
(void)({ const Value t38595 = P14_20188; ({ const Value t38596[] = {Value((W6_20194 * 0.2)), Value(5.98), Value((W6_20194 * 0.6)), Value(0.82), ({ const Value t38597[] = {listed({Value(64.0), Value(40.0), Value(36.0)})}; call(mat5_20190, undefined, t38597, uint32_t(1)); })}; invoke(t38595, NM(204), SITE(24820), t38596, uint32_t(5)); }); });
(void)({ const Value t38598[] = {K_20187, P14_20188, n3_20229, Value((W6_20194 / 2.0)), Value(6.14), Value(Jmin(0.72, (((W6_20194 * 0.6) / num(lengthOf(n3_20229, SITE(24821)))) * 1.6))), get(G.NEON2_1566, NM(1067), SITE(24822)), on13_20230}; call(G.neonText_1572, undefined, t38598, uint32_t(8)); });
if (less(get(L2_20192, NM(179), SITE(24823)), Value(0.01), 1)) {
(void)({ const Value t38599[] = {K_20187, ({ const Value t38600 = P14_20188; ({ const Value t38601[] = {Value((W6_20194 / 2.0))}; invoke(t38600, NM(76), SITE(24824), t38601, uint32_t(1)); }); }), ({ const Value t38602 = P14_20188; ({ const Value t38603[] = {Value(6.0)}; invoke(t38602, NM(198), SITE(24825), t38603, uint32_t(1)); }); }), Value((5.0 * num(get(P14_20188, NM(191), SITE(24826))))), get(G.NEON2_1566, NM(1067), SITE(24827)), Value(((0.22 * num(get(L2_20192, NM(179), SITE(24828)))) * num(on13_20230)))}; call(G.glow_1570, undefined, t38599, uint32_t(6)); });
}
}
} else {
if (less(k_20195, Value(0.62), 0)) {
{
double fl_20234 = (2.0 + (less(({ const Value t38604[] = {Value(5.0)}; call(r_20189, undefined, t38604, uint32_t(1)); }), Value(0.35), 0) ? 1.0 : 0.0)); double H5_20235 = (3.3 + ((fl_20234 - 1.0) * 2.9)); Value brick2_20236 = ({ const Value t38605[] = {({ Value t38607 = listed({listed({Value(142.0), Value(78.0), Value(62.0)}), listed({Value(156.0), Value(98.0), Value(74.0)}), listed({Value(128.0), Value(84.0), Value(74.0)})}); element(t38607, double(i32((num(({ const Value t38606[] = {Value(6.0)}; call(r_20189, undefined, t38606, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_20190, undefined, t38605, uint32_t(1)); });
(void)({ const Value t38608 = P14_20188; ({ const Value t38609[] = {Value(0.0), Value(0.0), Value(W6_20194), Value(H5_20235), brick2_20236}; invoke(t38608, NM(204), SITE(24829), t38609, uint32_t(5)); }); });
(void)({ const Value t38610 = P14_20188; ({ const Value t38611[] = {Value((-0.2)), Value((H5_20235 - 0.1)), Value((W6_20194 + 0.4)), Value(0.7), trim_20197}; invoke(t38610, NM(204), SITE(24830), t38611, uint32_t(5)); }); });
{ double u_20237 = 1.0;
for (; (u_20237 < fl_20234); (u_20237 = (u_20237 + 1.0))) {
{ double e_20238 = 0.0;
for (; (e_20238 < 4.0); (e_20238 = (e_20238 + 1.0))) {
(void)({ double t38615 = (W6_20194 * (0.08 + (0.235 * e_20238))); double t38616 = (3.7 + ((u_20237 - 1.0) * 2.9)); f2303(t38615, t38616, 1.15, 1.7, ({ double t38614 = (12.0 + (u_20237 * 5.0)); (t38614 + e_20238); }), P14_20188, K_20187, r_20189, all6_20199); });
} }
} }
(void)f2305(0.6, (W6_20194 * 0.36), 8.0, P14_20188, K_20187, L2_20192, r_20189, all6_20199);
(void)f2305((W6_20194 * 0.56), (W6_20194 * 0.36), 9.0, P14_20188, K_20187, L2_20192, r_20189, all6_20199);
(void)({ const Value t38617 = P14_20188; ({ const Value t38618[] = {Value((W6_20194 * 0.44)), Value(0.0), Value(1.1), Value(2.4), dark4_20198}; invoke(t38617, NM(204), SITE(24831), t38618, uint32_t(5)); }); });
(void)({ const Value t38619 = P14_20188; ({ const Value t38620[] = {listed({listed({Value(0.3), Value(2.6)}), listed({Value(0.3), Value(3.0)}), listed({Value((W6_20194 - 0.3)), Value(3.0)}), listed({Value((W6_20194 - 0.3)), Value(2.6)})}), ({ const Value t38621[] = {listed({Value(92.0), Value(108.0), Value(100.0)})}; call(mat5_20190, undefined, t38621, uint32_t(1)); })}; invoke(t38619, NM(203), SITE(24832), t38620, uint32_t(2)); }); });
if (less(({ const Value t38622[] = {Value(7.0)}; call(r_20189, undefined, t38622, uint32_t(1)); }), Value(0.7), 0)) {
{
double a2_20239 = (W6_20194 + 0.25); Value on13_20240 = ({ const Value t38623[] = {K_20187, Value(i_20191)}; call(G.flick_1573, undefined, t38623, uint32_t(2)); }); Value w_20241 = listed({TX(1748), TX(1749), TX(1502), TX(1750), TX(1751)});
(void)({ const Value t38624 = P14_20188; ({ const Value t38625[] = {Value(a2_20239), Value((H5_20235 - 4.6)), Value(1.15), Value(4.9), ({ const Value t38626[] = {listed({Value(48.0), Value(58.0), Value(72.0)})}; call(mat5_20190, undefined, t38626, uint32_t(1)); })}; invoke(t38624, NM(204), SITE(24833), t38625, uint32_t(5)); }); });
(void)({ const Value t38627 = w_20241; ({ const Value t38628[] = {Value(function(w2308, "", 2, {K_20187, P14_20188, Value(a2_20239), Value(H5_20235), Value(i_20191), on13_20240}, 2))}; invoke(t38627, NM(12), SITE(24834), t38628, uint32_t(1)); }); });
if (less(get(L2_20192, NM(179), SITE(24835)), Value(0.01), 1)) {
(void)({ const Value t38629[] = {K_20187, ({ const Value t38630 = P14_20188; ({ const Value t38631[] = {Value((a2_20239 + 0.5))}; invoke(t38630, NM(76), SITE(24836), t38631, uint32_t(1)); }); }), ({ const Value t38632 = P14_20188; ({ const Value t38633[] = {Value((H5_20235 - 2.0))}; invoke(t38632, NM(198), SITE(24837), t38633, uint32_t(1)); }); }), Value((4.0 * num(get(P14_20188, NM(191), SITE(24838))))), ({ Value t38634 = G.NEON2_1566; element(t38634, element(G.COLS2_1598, 0.0)); }), Value(((0.2 * num(get(L2_20192, NM(179), SITE(24839)))) * num(on13_20240)))}; call(G.glow_1570, undefined, t38629, uint32_t(6)); });
}
}
}
}
} else {
if (less(k_20195, Value(0.74), 0)) {
{
double H5_20244 = (3.6 + (0.6 * num(({ const Value t38635[] = {Value(5.0)}; call(r_20189, undefined, t38635, uint32_t(1)); })))); Value wall4_20245 = ({ const Value t38636[] = {({ Value t38638 = listed({listed({Value(206.0), Value(160.0), Value(118.0)}), listed({Value(190.0), Value(138.0), Value(104.0)}), listed({Value(216.0), Value(184.0), Value(146.0)})}); element(t38638, double(i32((num(({ const Value t38637[] = {Value(6.0)}; call(r_20189, undefined, t38637, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_20190, undefined, t38636, uint32_t(1)); });
(void)({ const Value t38639 = P14_20188; ({ const Value t38640[] = {listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.0), Value(H5_20244)}), listed({Value((W6_20194 * 0.3)), Value((H5_20244 + 0.5))}), listed({Value((W6_20194 * 0.7)), Value((H5_20244 + 0.5))}), listed({Value(W6_20194), Value(H5_20244)}), listed({Value((W6_20194 + 0.2)), Value(0.0)})}), wall4_20245}; invoke(t38639, NM(203), SITE(24840), t38640, uint32_t(2)); }); });
{ double e_20246 = 0.0;
for (; (e_20246 < 7.0); (e_20246 = (e_20246 + 1.0))) {
(void)({ const Value t38642 = P14_20188; ({ const Value t38643[] = {Value((W6_20194 * (0.08 + (0.14 * e_20246)))), Value((H5_20244 - 0.55)), Value(0.13), ({ const Value t38644[] = {listed({Value(104.0), Value(74.0), Value(54.0)})}; call(mat5_20190, undefined, t38644, uint32_t(1)); }), Value(true)}; invoke(t38642, NM(207), SITE(24841), t38643, uint32_t(5)); }); });
} }
(void)f2303(1.1, 0.95, 1.3, 1.3, 11.0, P14_20188, K_20187, r_20189, all6_20199);
(void)f2303((W6_20194 - 2.4), 0.95, 1.3, 1.3, 12.0, P14_20188, K_20187, r_20189, all6_20199);
(void)({ const Value t38645 = P14_20188; ({ const Value t38646[] = {Value(((W6_20194 / 2.0) - 0.6)), Value(0.0), Value(1.2), Value(2.2), ({ const Value t38647[] = {listed({Value(58.0), Value(118.0), Value(124.0)})}; call(mat5_20190, undefined, t38647, uint32_t(1)); })}; invoke(t38645, NM(204), SITE(24842), t38646, uint32_t(5)); }); });
{ double e_20247 = 0.0;
for (; (e_20247 < 5.0); (e_20247 = (e_20247 + 1.0))) {
(void)({ const Value t38649 = P14_20188; ({ const Value t38650[] = {Value(((W6_20194 / 2.0) + 0.9)), Value((1.1 + (e_20247 * 0.16))), Value(0.22), Value(0.18), ({ const Value t38651[] = {listed({Value(176.0), Value(48.0), Value(40.0)})}; call(mat5_20190, undefined, t38651, uint32_t(1)); }), Value(false)}; invoke(t38649, NM(204), SITE(24843), t38650, uint32_t(6)); }); });
} }
(void)({ const Value t38652 = P14_20188; ({ const Value t38653[] = {({ Value t38655 = listed({TX(1752), TX(1753), TX(1754), TX(1755)}); element(t38655, double(i32((num(({ const Value t38654[] = {Value(7.0)}; call(r_20189, undefined, t38654, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value((W6_20194 / 2.0)), Value((H5_20244 - 0.15)), Value(0.62), ({ const Value t38656 = K_20187; ({ const Value t38657[] = {G.BLACK7_1564, Value(0.6)}; invoke(t38656, NM(188), SITE(24844), t38657, uint32_t(2)); }); })}; invoke(t38652, NM(60), SITE(24845), t38653, uint32_t(5)); }); });
(void)({ const Value t38658 = P14_20188; ({ const Value t38659[] = {listed({listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(1.5)}), listed({Value((-1.9)), Value(1.3)}), listed({Value((-1.9)), Value(0.9)})}), listed({listed({Value((-1.5)), Value(0.8)}), listed({Value((-1.1)), Value(1.0)}), listed({Value((-1.1)), Value(1.5)})})}), ({ const Value t38660[] = {listed({Value(92.0), Value(122.0), Value(78.0)})}; call(mat5_20190, undefined, t38660, uint32_t(1)); }), Value(Jmax(2.0, (0.26 * num(get(P14_20188, NM(191), SITE(24846))))))}; invoke(t38658, NM(205), SITE(24847), t38659, uint32_t(3)); }); });
}
} else {
if (less(k_20195, Value(0.88), 0)) {
{
bool cafe_20248 = less(({ const Value t38661[] = {Value(5.0)}; call(r_20189, undefined, t38661, uint32_t(1)); }), Value(0.6), 0); double H5_20249 = 3.5; Value wall4_20250 = ({ const Value t38662[] = {(cafe_20248 ? ({ Value t38664 = listed({listed({Value(222.0), Value(214.0), Value(192.0)}), listed({Value(164.0), Value(196.0), Value(188.0)}), listed({Value(220.0), Value(168.0), Value(148.0)})}); element(t38664, double(i32((num(({ const Value t38663[] = {Value(6.0)}; call(r_20189, undefined, t38663, uint32_t(1)); })) * 3.0)) | i32(0.0))); }) : listed({Value(206.0), Value(200.0), Value(184.0)}))}; call(mat5_20190, undefined, t38662, uint32_t(1)); }); Value n3_20251 = (cafe_20248 ? ({ Value t38666 = get(G.NAMES4_1597, NM(1480), SITE(24848)); element(t38666, double(i32((num(({ const Value t38665[] = {Value(7.0)}; call(r_20189, undefined, t38665, uint32_t(1)); })) * 4.0)) | i32(0.0))); }) : TX(1756)); Value on13_20252 = ({ const Value t38667[] = {K_20187, Value(i_20191)}; call(G.flick_1573, undefined, t38667, uint32_t(2)); }); Value col_20253 = ({ Value t38670 = G.NEON2_1566; element(t38670, ({ Value t38669 = G.COLS2_1598; element(t38669, double(i32((num(({ const Value t38668[] = {Value(8.0)}; call(r_20189, undefined, t38668, uint32_t(1)); })) * 6.0)) | i32(0.0))); })); });
(void)({ const Value t38671 = P14_20188; ({ const Value t38672[] = {Value(0.0), Value(0.0), Value(W6_20194), Value(H5_20249), wall4_20250}; invoke(t38671, NM(204), SITE(24849), t38672, uint32_t(5)); }); });
(void)({ const Value t38673 = P14_20188; ({ const Value t38674[] = {Value((-0.2)), Value(H5_20249), Value((W6_20194 + 0.4)), Value(0.35), ({ const Value t38675[] = {listed({Value(164.0), Value(58.0), Value(48.0)})}; call(mat5_20190, undefined, t38675, uint32_t(1)); })}; invoke(t38673, NM(204), SITE(24850), t38674, uint32_t(5)); }); });
if (cafe_20248) {
{
(void)f2305(0.6, (W6_20194 * 0.55), 8.0, P14_20188, K_20187, L2_20192, r_20189, all6_20199);
(void)({ const Value t38676 = P14_20188; ({ const Value t38677[] = {Value((W6_20194 * 0.7)), Value(0.0), Value(1.1), Value(2.2), ({ const Value t38678[] = {listed({Value(164.0), Value(58.0), Value(48.0)})}; call(mat5_20190, undefined, t38678, uint32_t(1)); })}; invoke(t38676, NM(204), SITE(24851), t38677, uint32_t(5)); }); });
(void)({ const Value t38679 = P14_20188; ({ const Value t38680[] = {listed({listed({Value(0.3), Value(2.5)}), listed({Value(0.0), Value(2.1)}), listed({Value((W6_20194 * 0.62)), Value(2.1)}), listed({Value((W6_20194 * 0.6)), Value(2.5)})}), ({ const Value t38681[] = {listed({Value(170.0), Value(62.0), Value(50.0)})}; call(mat5_20190, undefined, t38681, uint32_t(1)); })}; invoke(t38679, NM(203), SITE(24852), t38680, uint32_t(2)); }); });
}
} else {
{
{ double e_20254 = 0.0;
for (; (e_20254 < 2.0); (e_20254 = (e_20254 + 1.0))) {
{
(void)({ const Value t38683 = P14_20188; ({ const Value t38684[] = {Value((0.6 + (e_20254 * 3.7))), Value(0.0), Value(3.2), Value(2.8), ({ const Value t38685 = K_20187; ({ const Value t38686[] = {({ const Value t38687 = K_20187; ({ const Value t38688[] = {({ const Value t38689 = L2_20192; ({ const Value t38690[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t38689, NM(229), SITE(24853), t38690, uint32_t(1)); }); }), G.WARM8_1563, Value((0.3 * num(get(L2_20192, NM(179), SITE(24854)))))}; invoke(t38687, NM(189), SITE(24855), t38688, uint32_t(3)); }); })}; invoke(t38685, NM(188), SITE(24856), t38686, uint32_t(1)); }); })}; invoke(t38683, NM(204), SITE(24857), t38684, uint32_t(5)); }); });
}
} }
(void)({ const Value t38691 = P14_20188; ({ const Value t38692[] = {Value((W6_20194 - 2.1)), Value(0.9), Value(1.5), Value(1.3), ({ const Value t38693[] = {K_20187, ({ const Value t38694[] = {Value(9.0)}; call(r_20189, undefined, t38694, uint32_t(1)); })}; call(G.pane2_1568, undefined, t38693, uint32_t(2)); })}; invoke(t38691, NM(204), SITE(24858), t38692, uint32_t(5)); }); });
{ double e_20255 = 0.0;
for (; (e_20255 < 4.0); (e_20255 = (e_20255 + 1.0))) {
(void)({ const Value t38696 = P14_20188; ({ const Value t38697[] = {Value((W6_20194 + 0.2)), Value((e_20255 * 0.22)), Value(0.74), Value(0.22), ({ const Value t38698[] = {listed({Value(36.0), Value(36.0), Value(38.0)})}; call(mat5_20190, undefined, t38698, uint32_t(1)); })}; invoke(t38696, NM(204), SITE(24859), t38697, uint32_t(5)); }); });
} }
}
}
(void)({ const Value t38699 = P14_20188; ({ const Value t38700[] = {listed({listed({listed({Value((W6_20194 * 0.22)), Value((H5_20249 + 0.3))}), listed({Value((W6_20194 * 0.22)), Value((H5_20249 + 1.0))})}), listed({listed({Value((W6_20194 * 0.78)), Value((H5_20249 + 0.3))}), listed({Value((W6_20194 * 0.78)), Value((H5_20249 + 1.0))})})})}; invoke(t38699, NM(205), SITE(24860), t38700, uint32_t(1)); }); });
(void)({ const Value t38701 = P14_20188; ({ const Value t38702[] = {Value((W6_20194 * 0.1)), Value((H5_20249 + 0.9)), Value((W6_20194 * 0.8)), Value(1.3), ({ const Value t38703[] = {listed({Value(44.0), Value(50.0), Value(58.0)})}; call(mat5_20190, undefined, t38703, uint32_t(1)); })}; invoke(t38701, NM(204), SITE(24861), t38702, uint32_t(5)); }); });
(void)({ const Value t38704[] = {K_20187, P14_20188, n3_20251, Value((W6_20194 / 2.0)), Value((H5_20249 + 1.2)), Value(Jmin(1.0, (((W6_20194 * 0.8) / num(lengthOf(n3_20251, SITE(24862)))) * 1.5))), col_20253, on13_20252}; call(G.neonText_1572, undefined, t38704, uint32_t(8)); });
if (less(get(L2_20192, NM(179), SITE(24863)), Value(0.01), 1)) {
(void)({ const Value t38705[] = {K_20187, ({ const Value t38706 = P14_20188; ({ const Value t38707[] = {Value((W6_20194 / 2.0))}; invoke(t38706, NM(76), SITE(24864), t38707, uint32_t(1)); }); }), ({ const Value t38708 = P14_20188; ({ const Value t38709[] = {Value((H5_20249 + 1.4))}; invoke(t38708, NM(198), SITE(24865), t38709, uint32_t(1)); }); }), Value((6.0 * num(get(P14_20188, NM(191), SITE(24866))))), col_20253, Value(((0.26 * num(get(L2_20192, NM(179), SITE(24867)))) * num(on13_20252)))}; call(G.glow_1570, undefined, t38705, uint32_t(6)); });
}
}
} else {
if (less(k_20195, Value(0.94), 0)) {
{
Value white2_20256 = ({ const Value t38710[] = {listed({Value(222.0), Value(216.0), Value(202.0)})}; call(mat5_20190, undefined, t38710, uint32_t(1)); });
(void)({ const Value t38711 = P14_20188; ({ const Value t38712[] = {Value(1.0), Value(0.0), Value(8.0), Value(4.0), white2_20256}; invoke(t38711, NM(204), SITE(24868), t38712, uint32_t(5)); }); });
(void)({ const Value t38713 = P14_20188; ({ const Value t38714[] = {listed({listed({Value(0.5), Value(3.9)}), listed({Value(5.0), Value(7.4)}), listed({Value(9.5), Value(3.9)})}), ({ const Value t38715[] = {listed({Value(112.0), Value(96.0), Value(90.0)})}; call(mat5_20190, undefined, t38715, uint32_t(1)); })}; invoke(t38713, NM(203), SITE(24869), t38714, uint32_t(2)); }); });
(void)({ const Value t38716 = P14_20188; ({ const Value t38717[] = {listed({listed({Value(1.2), Value(4.0)}), listed({Value(5.0), Value(6.9)}), listed({Value(8.8), Value(4.0)})}), white2_20256}; invoke(t38716, NM(203), SITE(24870), t38717, uint32_t(2)); }); });
(void)f2302(1.0, 9.0, 0.0, 4.0, all6_20199, P14_20188, K_20187);
(void)({ const Value t38718 = P14_20188; ({ const Value t38719[] = {Value(3.8), Value(6.0), Value(2.4), Value(3.0), white2_20256}; invoke(t38718, NM(204), SITE(24871), t38719, uint32_t(5)); }); });
(void)({ const Value t38720 = P14_20188; ({ const Value t38721[] = {listed({listed({Value(3.5), Value(9.0)}), listed({Value(5.0), Value(12.6)}), listed({Value(6.5), Value(9.0)})}), ({ const Value t38722[] = {listed({Value(112.0), Value(96.0), Value(90.0)})}; call(mat5_20190, undefined, t38722, uint32_t(1)); })}; invoke(t38720, NM(203), SITE(24872), t38721, uint32_t(2)); }); });
(void)({ const Value t38723 = P14_20188; ({ const Value t38724[] = {listed({listed({listed({Value(5.0), Value(12.6)}), listed({Value(5.0), Value(13.8)})}), listed({listed({Value(4.55), Value(13.3)}), listed({Value(5.45), Value(13.3)})})})}; invoke(t38723, NM(205), SITE(24873), t38724, uint32_t(1)); }); });
(void)({ const Value t38725 = P14_20188; ({ const Value t38726[] = {Value(4.3), Value(0.0), Value(1.4), Value(2.4), ({ const Value t38727[] = {listed({Value(112.0), Value(72.0), Value(54.0)})}; call(mat5_20190, undefined, t38727, uint32_t(1)); })}; invoke(t38725, NM(204), SITE(24874), t38726, uint32_t(5)); }); });
(void)f2303(1.8, 1.1, 0.9, 1.9, 11.0, P14_20188, K_20187, r_20189, all6_20199);
(void)f2303(7.3, 1.1, 0.9, 1.9, 12.0, P14_20188, K_20187, r_20189, all6_20199);
(void)({ const Value t38728 = P14_20188; ({ const Value t38729[] = {Value(5.0), Value(7.6), Value(0.5), ({ const Value t38730[] = {K_20187, Value(0.2)}; call(G.pane2_1568, undefined, t38730, uint32_t(2)); }), Value(true)}; invoke(t38728, NM(207), SITE(24875), t38729, uint32_t(5)); }); });
}
} else {
{
Value Q_20257 = ({ const Value t38731[] = {K_20187, ({ const Value t38732 = P14_20188; ({ const Value t38733[] = {Value(6.0)}; invoke(t38732, NM(76), SITE(24876), t38733, uint32_t(1)); }); }), ({ const Value t38734 = P14_20188; ({ const Value t38735[] = {Value(0.0)}; invoke(t38734, NM(198), SITE(24877), t38735, uint32_t(1)); }); }), get(P14_20188, NM(191), SITE(24878)), get(P14_20188, NM(196), SITE(24879))}; call(G.pen3_1569, undefined, t38731, uint32_t(5)); }); Value rust2_20258 = ({ const Value t38736[] = {listed({Value(146.0), Value(88.0), Value(62.0)})}; call(mat5_20190, undefined, t38736, uint32_t(1)); });
(void)({ const Value t38737 = Q_20257; ({ const Value t38738[] = {listed({listed({Value((-3.0)), Value(0.5)}), listed({Value((-3.0)), Value(1.1)}), listed({Value((-0.6)), Value(1.1)}), listed({Value((-0.6)), Value(1.9)}), listed({Value(0.7), Value(1.9)}), listed({Value(1.0), Value(1.3)}), listed({Value(2.3), Value(1.2)}), listed({Value(2.6), Value(0.9)}), listed({Value(2.6), Value(0.5)})}), rust2_20258}; invoke(t38737, NM(203), SITE(24880), t38738, uint32_t(2)); }); });
(void)({ const Value t38739 = Q_20257; ({ const Value t38740[] = {listed({listed({Value((-0.4)), Value(1.2)}), listed({Value((-0.4)), Value(1.7)}), listed({Value(0.55), Value(1.7)}), listed({Value(0.75), Value(1.2)})}), dark4_20198}; invoke(t38739, NM(203), SITE(24881), t38740, uint32_t(2)); }); });
for (Walk t38741(listed({Value((-1.9)), Value(1.6)})); t38741.next();) { Value a2_20259 = t38741.now();
{
(void)({ const Value t38742 = Q_20257; ({ const Value t38743[] = {a2_20259, Value(0.42), Value(0.42), ({ const Value t38744[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(mat5_20190, undefined, t38744, uint32_t(1)); }), Value(true)}; invoke(t38742, NM(207), SITE(24882), t38743, uint32_t(5)); }); });
(void)({ const Value t38745 = Q_20257; ({ const Value t38746[] = {a2_20259, Value(0.42), Value(0.18), rust2_20258}; invoke(t38745, NM(207), SITE(24883), t38746, uint32_t(4)); }); });
}
}
(void)({ const Value t38747 = Q_20257; ({ const Value t38748[] = {Value((-5.0)), Value(0.7), Value(0.7), null, Value(true)}; invoke(t38747, NM(207), SITE(24884), t38748, uint32_t(5)); }); });
(void)({ const Value t38749 = Q_20257; ({ const Value t38750[] = {({ const Value t38751 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t38752[] = {Value(function(w2309, "", 1, {}, 2))}; invoke(t38751, NM(41), SITE(24885), t38752, uint32_t(1)); }); })}; invoke(t38749, NM(205), SITE(24886), t38750, uint32_t(1)); }); });
}
}
}
}
}
}
}
return undefined;
}
// sash 58171
Value f2303(double a2_20210, double b_20211, double w_20212, double h4_20213, double u_20214, Value P14_20188, Value K_20187, Value r_20189, bool all6_20199) { Globals& G = *now_; 
(void)({ const Value t38760 = P14_20188; ({ const Value t38761[] = {Value(a2_20210), Value(b_20211), Value(w_20212), Value(h4_20213), ({ const Value t38762[] = {K_20187, ({ const Value t38763[] = {Value(u_20214)}; call(r_20189, undefined, t38763, uint32_t(1)); })}; call(G.pane2_1568, undefined, t38762, uint32_t(2)); })}; invoke(t38760, NM(204), SITE(24890), t38761, uint32_t(5)); }); });
if (all6_20199) {
(void)({ const Value t38764 = P14_20188; ({ const Value t38765[] = {listed({listed({listed({Value((a2_20210 + (w_20212 / 2.0))), Value(b_20211)}), listed({Value((a2_20210 + (w_20212 / 2.0))), Value((b_20211 + h4_20213))})}), listed({listed({Value(a2_20210), Value((b_20211 + (h4_20213 * 0.5)))}), listed({Value((a2_20210 + w_20212)), Value((b_20211 + (h4_20213 * 0.5)))})})}), ({ const Value t38766 = K_20187; ({ const Value t38767[] = {G.BLACK7_1564, Value(0.3)}; invoke(t38766, NM(188), SITE(24891), t38767, uint32_t(2)); }); }), Value(0.6)}; invoke(t38764, NM(205), SITE(24892), t38765, uint32_t(3)); }); });
}
return undefined;
}
// function 59054
Value w2371(const Call& c) { (void)c;   const double w_20703 = num(c.fn->held_()[0]); const double h4_20702 = num(c.fn->held_()[1]);  Value K3_20706 = c[0]; Value P15_20707 = c[1]; 
return ({ const Value t39700 = P15_20707; ({ const Value t39701[] = {Value(7.0), Value(function(w2372, "", 1, {Value(w_20703), Value(h4_20702), K3_20706}, 2)), Value(2.0), listed({Value(255.0), Value(226.0), Value(150.0)})}; invoke(t39700, NM(218), SITE(25446), t39701, uint32_t(4)); }); });
}
// function 67236
Value w2547(const Call& c) { (void)c;   const double X_21939 = num(c.fn->held_()[0]);  Value q2_21943 = c[0]; 
return Value(((equal(get(q2_21943, NM(9), SITE(27082)), TX(97)) && less(Value(X_21939), add(get(q2_21943, NM(81), SITE(27083)), Value(30.0)), 1)) && (X_21939 < (num(get(q2_21943, NM(82), SITE(27084))) - 40.0))));
}
// function 77847
Value w2785(const Call& c) { (void)c;     Value v_24073 = c[0]; 
return Value((num(v_24073) * 0.5));
}
// airLevel 81607
Value f2850(Value w_24694, Value s2_24695, Value still11_24696) { Globals& G = *now_; 
Value q2_24697 = ({ const Value t48251[] = {w_24694, s2_24695}; call(G.lockAt_2322, undefined, t48251, uint32_t(2)); });
if (!truthy(q2_24697)) {
return Value((truthy(still11_24696) ? (truthy(({ const Value t48252[] = {w_24694, s2_24695}; call(still11_24696, undefined, t48252, uint32_t(2)); })) ? 1.0 : 0.0) : 1.0));
}
Value S37_24698 = ({ const Value t48253[] = {w_24694, q2_24697}; call(G.lockState_2330, undefined, t48253, uint32_t(2)); }); const Value t48255 = listOf(({ const Value t48254[] = {q2_24697}; call(G.ends3_2325, undefined, t48254, uint32_t(1)); })); Value lo_24699 = element(t48255, 0.0); Value hi_24700 = element(t48255, 1.0); Value i_24702 = ({ const Value t48256[] = {q2_24697, s2_24695}; call(G.roomAt_2326, undefined, t48256, uint32_t(2)); });
Value p_24703 = f2851(i_24702, lo_24699, q2_24697, hi_24700, S37_24698);
{ double k_24705 = 0.0;
for (; ({ double t48258 = k_24705; less(Value(t48258), lengthOf(get(q2_24697, NM(1547), SITE(30410)), SITE(30411)), 0); }); (k_24705 = (k_24705 + 1.0))) {
{
double d_24706 = (num(s2_24695) - num(({ Value t48259 = get(q2_24697, NM(1547), SITE(30412)); element(t48259, k_24705); })));
if (((std::fabs(d_24706) < 5.0) && less(({ Value t48260 = get(S37_24698, NM(80), SITE(30413)); element(t48260, k_24705); }), Value(0.0), 1))) {
(void)(p_24703 = ({ const Value t48261[] = {p_24703, ({ const Value t48262[] = {f2851(Value((k_24705 - 1.0)), lo_24699, q2_24697, hi_24700, S37_24698), f2851(Value(k_24705), lo_24699, q2_24697, hi_24700, S37_24698), ({ const Value t48263[] = {Value((0.5 + (d_24706 / 10.0)))}; call(G.clamp_25, undefined, t48263, uint32_t(1)); })}; call(G.mix_26, undefined, t48262, uint32_t(3)); }), ({ Value t48264 = get(S37_24698, NM(80), SITE(30414)); element(t48264, k_24705); })}; call(G.mix_26, undefined, t48261, uint32_t(3)); }));
}
}
} }
return p_24703;
}
// PY 84942
Value w3076(const Call& c) { (void)c;     Value h4_26157 = c[0]; 
return Value((-num(h4_26157)));
}
// span 84942
Value w3077(const Call& c) { (void)c;   const Value a2_26150 = c.fn->held_()[0]; const Value b_26151 = c.fn->held_()[1];  Value z_26158 = c[0]; Value pad2_26159 = c[1]; 
return listed({Value((num(a2_26150) - num(pad2_26159))), add(b_26151, pad2_26159)});
}
// function 85661
Value w3116(const Call& c) { Globals& G = *now_; (void)c;   const Value k_26506 = c.fn->held_()[0]; const double sd_26507 = num(c.fn->held_()[1]);  Value B8_26510 = c[0]; 
return ({ const Value t52398 = G.PANEL_2501; const Value t52399 = element(t52398, k_26506); ({ const Value t52400[] = {B8_26510, Value(12.0), Value(G.H3_2482), Value(sd_26507)}; call(t52399, t52398, t52400, uint32_t(4)); }); });
}
// tone 86029
Value w3145(const Call& c) { Globals& G = *now_; (void)c;   const Value K_26729 = c.fn->held_()[0];  Value v_26733 = c[0]; 
return ({ const Value t52947[] = {K_26729, ({ const Value t52948[] = {v_26733}; call(G.hexa_2505, undefined, t52948, uint32_t(1)); }), Value(0.82)}; call(G.lit3_2490, undefined, t52947, uint32_t(3)); });
}
// function 87317
Value w3195(const Call& c) { Globals& G = *now_; (void)c;   const Value K_27107 = c.fn->held_()[0]; const Value o_27108 = c.fn->held_()[1];  Value c2_27117 = c[0]; Value dim6_27118 = c[1]; 
Value lw_27119 = get(c2_27117, NM(135), SITE(33922));
for (Walk t53768(listed({Value((-1.14)), Value(1.14)})); t53768.next();) { Value x_27120 = t53768.now();
{
(void)({ const Value t53769 = c2_27117; invoke(t53769, NM(132), SITE(33923), nullptr, uint32_t(0)); });
(void)({ const Value t53770 = c2_27117; ({ const Value t53771[] = {x_27120, Value(0.41), Value(0.36), Value(0.0), Value(G.TAU49_2562)}; invoke(t53770, NM(146), SITE(33924), t53771, uint32_t(5)); }); });
(void)({ const Value t53774 = ({ const Value t53772 = K_27107; ({ const Value t53773[] = {listed({Value(20.0), Value(22.0), Value(26.0)}), Value(0.28)}; invoke(t53772, NM(188), SITE(33925), t53773, uint32_t(2)); }); }); set(c2_27117, NM(49), t53774, SITE(33926)); t53774; });
(void)({ const Value t53775 = c2_27117; invoke(t53775, NM(134), SITE(33927), nullptr, uint32_t(0)); });
(void)({ const Value t53777 = ({ const Value t53776[] = {listed({Value(120.0), Value(122.0), Value(122.0)})}; call(dim6_27118, undefined, t53776, uint32_t(1)); }); set(c2_27117, NM(131), t53777, SITE(33928)); t53777; });
(void)({ const double t53778 = 0.09; set(c2_27117, NM(135), Value(t53778), SITE(33929)); t53778; });
(void)({ const Value t53779 = c2_27117; invoke(t53779, NM(136), SITE(33930), nullptr, uint32_t(0)); });
(void)({ const double t53780 = Jmax(0.025, num(lw_27119)); set(c2_27117, NM(135), Value(t53780), SITE(33931)); t53780; });
(void)({ const Value t53781 = c2_27117; invoke(t53781, NM(132), SITE(33932), nullptr, uint32_t(0)); });
{ double e_27121 = 0.0;
for (; (e_27121 < 8.0); (e_27121 = (e_27121 + 1.0))) {
{
double a2_27122 = ({ double t53785 = ({ double t53783 = (e_27121 / 8.0); (t53783 * G.TAU49_2562); }); (t53785 - (num(({ const Value t53784 = get(o_27108, NM(516), SITE(33933)); truthy(t53784) ? t53784 : Value(0.0); })) / 0.41)); });
(void)({ const Value t53786 = c2_27117; ({ const Value t53787[] = {add(x_27120, Value((0.1 * std::cos(a2_27122)))), Value((0.41 + (0.1 * std::sin(a2_27122))))}; invoke(t53786, NM(139), SITE(33934), t53787, uint32_t(2)); }); });
(void)({ const Value t53788 = c2_27117; ({ const Value t53789[] = {add(x_27120, Value((0.33 * std::cos(a2_27122)))), Value((0.41 + (0.33 * std::sin(a2_27122))))}; invoke(t53788, NM(138), SITE(33935), t53789, uint32_t(2)); }); });
}
} }
(void)({ const Value t53790 = c2_27117; invoke(t53790, NM(136), SITE(33936), nullptr, uint32_t(0)); });
(void)({ const Value t53791 = c2_27117; invoke(t53791, NM(132), SITE(33937), nullptr, uint32_t(0)); });
(void)({ const Value t53792 = c2_27117; ({ const Value t53793[] = {x_27120, Value(0.41), Value(0.12), Value(0.0), Value(G.TAU49_2562)}; invoke(t53792, NM(146), SITE(33938), t53793, uint32_t(5)); }); });
(void)({ const Value t53795 = ({ const Value t53794[] = {listed({Value(168.0), Value(166.0), Value(158.0)})}; call(dim6_27118, undefined, t53794, uint32_t(1)); }); set(c2_27117, NM(49), t53795, SITE(33939)); t53795; });
(void)({ const Value t53796 = c2_27117; invoke(t53796, NM(134), SITE(33940), nullptr, uint32_t(0)); });
}
}
(void)({ const double t53797 = (num(lw_27119) * 0.9); set(c2_27117, NM(135), Value(t53797), SITE(33941)); t53797; });
(void)({ const Value t53800 = ({ const Value t53798 = K_27107; ({ const Value t53799[] = {get(K_27107, NM(195), SITE(33942)), Value(0.85)}; invoke(t53798, NM(188), SITE(33943), t53799, uint32_t(2)); }); }); set(c2_27117, NM(131), t53800, SITE(33944)); t53800; });
(void)({ const Value t53802 = ({ const Value t53801[] = {G.GOLD3_2572}; call(dim6_27118, undefined, t53801, uint32_t(1)); }); set(c2_27117, NM(49), t53802, SITE(33945)); t53802; });
(void)({ const Value t53803 = c2_27117; invoke(t53803, NM(132), SITE(33946), nullptr, uint32_t(0)); });
(void)({ const Value t53804 = c2_27117; ({ const Value t53805[] = {Value((-1.52)), Value(2.62)}; invoke(t53804, NM(139), SITE(33947), t53805, uint32_t(2)); }); });
(void)({ const Value t53806 = c2_27117; ({ const Value t53807[] = {Value((-1.0)), Value(2.2), Value((-0.48)), Value(2.62)}; invoke(t53806, NM(322), SITE(33948), t53807, uint32_t(4)); }); });
(void)({ const Value t53808 = c2_27117; invoke(t53808, NM(137), SITE(33949), nullptr, uint32_t(0)); });
(void)({ const Value t53809 = c2_27117; invoke(t53809, NM(134), SITE(33950), nullptr, uint32_t(0)); });
(void)({ const Value t53810 = c2_27117; invoke(t53810, NM(136), SITE(33951), nullptr, uint32_t(0)); });
(void)({ const Value t53811 = c2_27117; invoke(t53811, NM(132), SITE(33952), nullptr, uint32_t(0)); });
(void)({ const Value t53812 = c2_27117; ({ const Value t53813[] = {Value(1.04), Value(2.02), Value(0.4), Value(0.24)}; invoke(t53812, NM(227), SITE(33953), t53813, uint32_t(4)); }); });
(void)({ const Value t53815 = ({ const Value t53814[] = {listed({Value(190.0), Value(192.0), Value(192.0)})}; call(dim6_27118, undefined, t53814, uint32_t(1)); }); set(c2_27117, NM(49), t53815, SITE(33954)); t53815; });
(void)({ const Value t53816 = c2_27117; invoke(t53816, NM(134), SITE(33955), nullptr, uint32_t(0)); });
(void)({ const Value t53817 = c2_27117; invoke(t53817, NM(136), SITE(33956), nullptr, uint32_t(0)); });
return undefined;
}
// r 87931
Value f3212(Value n3_27240, Value world_27216, Box* i_27235) { Globals& G = *now_; 
return ({ const Value t54027[] = {get(world_27216, NM(72), SITE(34082)), add(Value(3700.0), n3_27240), i_27235->v}; call(G.hash_29, undefined, t54027, uint32_t(3)); });
}
Value w3212(const Call& c) { (void)c; const Value world_27216 = c.fn->held_()[0]; Box* i_27235 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3212(c[0], world_27216, i_27235)); }
// door4 87945
Value f3221(double x_27268, double y_27269, Value P14_27244, Value dark4_27255, Value warm14_27257, Value L2_27250, Value K_27243) { Globals& G = *now_; if (missing(y_27269)) y_27269 = 0.0; 
(void)({ const Value t54132 = P14_27244; ({ const Value t54133[] = {Value((x_27268 - 1.2)), Value(y_27269), Value(2.4), Value(2.9), dark4_27255}; invoke(t54132, NM(204), SITE(34130), t54133, uint32_t(5)); }); });
(void)({ const Value t54134 = P14_27244; ({ const Value t54135[] = {Value((x_27268 - 0.8)), Value((y_27269 + 0.1)), Value(1.6), Value(2.4), warm14_27257}; invoke(t54134, NM(204), SITE(34131), t54135, uint32_t(5)); }); });
if (less(get(L2_27250, NM(179), SITE(34132)), Value(0.02), 1)) {
(void)({ const Value t54136[] = {K_27243, ({ const Value t54137 = P14_27244; ({ const Value t54138[] = {Value(x_27268)}; invoke(t54137, NM(76), SITE(34133), t54138, uint32_t(1)); }); }), ({ const Value t54139 = P14_27244; ({ const Value t54140[] = {Value((y_27269 + 1.6))}; invoke(t54139, NM(198), SITE(34134), t54140, uint32_t(1)); }); }), Value((3.4 * num(get(P14_27244, NM(191), SITE(34135))))), G.WARM20_2563, Value((0.5 * num(get(L2_27250, NM(179), SITE(34136)))))}; call(G.glow2_1917, undefined, t54136, uint32_t(6)); });
}
return undefined;
}
// dice5 88998
Value f3247(Value world_27484, Value n3_27485, double i_27486, double X_27487) { Globals& G = *now_; 
Value M6_27488 = ({ const Value t54542 = ({ const Value t54545 = world_27484; Value t54544 = get(t54545, NM(1598), SITE(34392)); if (!truthy(t54544)) { t54544 = Value(object()); set(t54545, NM(1598), t54544, SITE(34393)); } t54544; }); const Value t54543 = n3_27485; Value t54541 = element(t54542, t54543); if (!truthy(t54541)) { t54541 = made(SHAPE(299), {({ const Value t54547 = ({ const Value t54546[] = {Value(1024.0)}; construct(global(NM(1104), SITE(34394)), t54546, uint32_t(1)); }); ({ const Value t54548[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t54547, NM(134), SITE(34395), t54548, uint32_t(1)); }); }), Value(array())}); put(t54542, t54543, t54541); } t54541; }); double at11_27489 = double(i32(i_27486) & i32(1023.0));
if (equal(element(get(M6_27488, NM(78), SITE(34396)), at11_27489), Value(i_27486))) {
return element(get(M6_27488, NM(141), SITE(34397)), at11_27489);
}
Value sd_27490 = get(world_27484, NM(72), SITE(34398));
(void)({ const double t54549 = i_27486; put(get(M6_27488, NM(78), SITE(34399)), Value(at11_27489), Value(t54549)); t54549; });
return ({ Value t54557 = get(M6_27488, NM(141), SITE(34400)); ({ const Value t54556 = made(SHAPE(502), {Value(({ double t54552 = (num(({ const Value t54550[] = {sd_27490, add(Value(3580.0), n3_27485), Value((X_27487 / 90.0))}; call(G.noise_30, undefined, t54550, uint32_t(3)); })) * 0.7); (t54552 + (num(({ const Value t54551[] = {sd_27490, add(Value(3581.0), n3_27485), Value((X_27487 / 26.0))}; call(G.noise_30, undefined, t54551, uint32_t(3)); })) * 0.3)); })), ({ Value t54555 = ({ const Value t54553[] = {sd_27490, add(Value(3585.0), n3_27485), Value((X_27487 / 130.0))}; call(G.noise_30, undefined, t54553, uint32_t(3)); }); add(t54555, Value((0.3 * num(({ const Value t54554[] = {sd_27490, add(Value(3586.0), n3_27485), Value((X_27487 / 40.0))}; call(G.noise_30, undefined, t54554, uint32_t(3)); }))))); }), Value(array()), Value(array()), Value(array())}); put(t54557, Value(at11_27489), t54556); t54556; }); });
}
// high4 89011
Value f3251(double v_27540, Value R3_27511, Value land_27505, Value n3_27492, Value K_27491, Value i0_27494) { Globals& G = *now_; 
double j_27541 = std::floor(v_27540);
return ({ const Value t54742[] = {f3252(j_27541, R3_27511, land_27505, n3_27492, K_27491, i0_27494), f3252((j_27541 + 1.0), R3_27511, land_27505, n3_27492, K_27491, i0_27494), Value((v_27540 - j_27541))}; call(G.mix_26, undefined, t54742, uint32_t(3)); });
}
// function 89675
Value w3303(const Call& c) { (void)c;     Value v_27990 = c[0]; 
return Value((num(v_27990) * 0.86));
}
// landmark2 90361
Value f3381(Value K_28488) { Globals& G = *now_; 
Value q2_28489 = ({ const Value t56989[] = {K_28488, get(K_28488, NM(81), SITE(35651))}; call(G.lookAt2_2696, undefined, t56989, uint32_t(2)); });
if ((((!truthy(q2_28489) || !equal(get(q2_28489, NM(351), SITE(35652)), TX(301))) || (std::fabs(({ Value t56990 = get(q2_28489, NM(523), SITE(35653)); (num(t56990) - num(get(K_28488, NM(81), SITE(35654)))); })) > 70.0)) || !truthy(G.hall_2729))) {
return undefined;
}
(void)({ const Value t56991[] = {K_28488, get(q2_28489, NM(523), SITE(35655))}; call(G.hall_2729, undefined, t56991, uint32_t(2)); });
return undefined;
}
// beginPath 94882
Value w3491(const Call& c) { (void)c; Value self = c.self;  Box* subs_29369 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* cur_29370 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* told4_29371 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value own8_29367 = c.fn->held_()[3];   
(void)(subs_29369->v = Value(array()));
(void)(cur_29370->v = null);
(void)(told4_29371->v = Value(false));
(void)({ const Value t59584 = get(own8_29367, NM(132), SITE(36913)); ({ const Value t59585[] = {self}; invoke(t59584, NM(272), SITE(36914), t59585, uint32_t(1)); }); });
return undefined;
}
// strip4 95518
Value f3522(Value o0_29596, double h0_29597, Value o1_29598, double h1_29599, Value c2_29600, double k_29601, Value L2_29564, Value p_29593, Value q2_29594, Value out7_29565) { if (missing(k_29601)) k_29601 = 3.0; 
return ({ const Value t59880 = L2_29564; ({ const Value t59881[] = {f3518(p_29593, ({ const Value t59882[] = {p_29593}; call(o0_29596, undefined, t59882, uint32_t(1)); }), h0_29597, out7_29565), f3518(q2_29594, ({ const Value t59883[] = {q2_29594}; call(o0_29596, undefined, t59883, uint32_t(1)); }), h0_29597, out7_29565), f3518(q2_29594, ({ const Value t59884[] = {q2_29594}; call(o1_29598, undefined, t59884, uint32_t(1)); }), h1_29599, out7_29565), f3518(p_29593, ({ const Value t59885[] = {p_29593}; call(o1_29598, undefined, t59885, uint32_t(1)); }), h1_29599, out7_29565), c2_29600, Value(k_29601)}; invoke(t59880, NM(1588), SITE(37041), t59881, uint32_t(6)); }); });
}
// function 98347
Value w3639(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_30137 = c.fn->held_()[0]; Box* B8_30149 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_30354 = c[0]; 
return Value((((((!equal(q2_30354, s2_30137) && ({ Value t61436 = get(q2_30354, NM(86), SITE(38317)); less(t61436, get(s2_30137, NM(86), SITE(38318)), 1); })) && less(({ const Value t61437[] = {get(q2_30354, NM(297), SITE(38319)), get(q2_30354, NM(597), SITE(38320)), get(s2_30137, NM(297), SITE(38321)), get(s2_30137, NM(597), SITE(38322))}; call(G.cross2_2987, undefined, t61437, uint32_t(4)); }), Value(0.1), 1)) && ({ Value t61438 = get(q2_30354, NM(599), SITE(38323)); less(t61438, add(get(s2_30137, NM(598), SITE(38324)), Value(2.0)), 1); })) && ({ Value t61439 = get(q2_30354, NM(169), SITE(38325)); less(t61439, add(B8_30149->v, Value(0.2)), 0); })) && less(get(q2_30354, NM(155), SITE(38326)), Value(2.0), 1)));
}
// at11 98749
Value f3704(Value x_30713, Value b_30714, Value X_30668, Value ex_30674, Value eb_30675, Value Z5_30669) { 
return listed({({ Value t61929 = add(X_30668, Value((num(element(ex_30674, 0.0)) * num(x_30713)))); add(t61929, Value((num(element(eb_30675, 0.0)) * num(b_30714)))); }), ({ Value t61930 = add(Z5_30669, Value((num(element(ex_30674, 1.0)) * num(x_30713)))); add(t61930, Value((num(element(eb_30675, 1.0)) * num(b_30714)))); })});
}
// p 99757
Value f3779(double q2_31150, double k_31151, double X_31141, Value o_31142, double r_31144, Value y_31143, Value out7_31111, Value cache2_31116, Value sc_31109, Value S03_31113) { 
return ({ Value t62704 = add(o_31142, Value(((std::cos(q2_31150) * r_31144) * k_31151))); f3781(Value(X_31141), t62704, add(y_31143, Value(((std::sin(q2_31150) * r_31144) * k_31151))), out7_31111, cache2_31116, sc_31109, S03_31113); });
}
// px3 101802
double f3828(Value x_31494, double y_31495, Value high4_31464, Value S37_31463) { Globals& G = *now_; 
return (num(({ double t63279 = (num(({ const Value t63277[] = {Value(Jround(y_31495)), Value(0.0), Value((num(high4_31464) - 1.0))}; call(G.clamp_25, undefined, t63277, uint32_t(3)); })) * num(S37_31463)); add(Value(t63279), ({ const Value t63278[] = {Value(Jround(num(x_31494))), Value(0.0), Value((num(S37_31463) - 1.0))}; call(G.clamp_25, undefined, t63278, uint32_t(3)); })); })) * 4.0);
}
// function 101853
Value w3844(const Call& c) { (void)c;     Value v_31559 = c[0]; 
return v_31559;
}
// function 102146
Value w3898(const Call& c) { (void)c;   const Value l_31858 = c.fn->held_()[0]; const Value o_31857 = c.fn->held_()[1];  Value a2_31859 = restArgs(c, 0); 
(void)({ const Value t64149 = l_31858; ({ const Value t64150[] = {a2_31859}; invoke(t64149, NM(5), SITE(40048), t64150, uint32_t(1)); }); });
(void)({ Arr* t64151 = array(1); spread(t64151, a2_31859); const Value t64151r = call(o_31857, undefined, t64151->a, uint32_t(t64151->n)); keep(t64151); t64151r; });
return undefined;
}
// pipe6 102354
bool f3930(double z_32073, double y_32074, Value pz_32010, Value py2_32011) { 
return (less(Value(z_32073), pz_32010, 0) && less(Value(y_32074), py2_32011, 0));
}
// at11 102552
Value f3988(double e_32337, Value r_32338, double x_32339, Value G14_32331, double N8_32333, Value a2_32332) { 
double t_32340 = ((num(({ Value t64523 = element(get(G14_32331, NM(100), SITE(40197)), 0.0); add(t64523, Value(((({ Value t64522 = element(get(G14_32331, NM(100), SITE(40198)), 1.0); (num(t64522) - num(element(get(G14_32331, NM(100), SITE(40199)), 0.0))); }) * e_32337) / N8_32333))); })) * M_PI) / 180.0);
return listed({listed({Value(x_32339), ({ Value t64524 = get(a2_32332, NM(97), SITE(40200)); add(t64524, Value((num(r_32338) * std::sin(t_32340)))); }), ({ Value t64525 = get(a2_32332, NM(0), SITE(40201)); add(t64525, Value((num(r_32338) * std::cos(t_32340)))); })}), listed({Value(0.0), Value(std::sin(t_32340)), Value(std::cos(t_32340))})});
}
// function 102797
Value w4029(const Call& c) { (void)c;     Value q2_32563 = c[0]; 
return ({ const Value t64671 = q2_32563; ({ const Value t64672[] = {TX(102)}; invoke(t64671, NM(45), SITE(40260), t64672, uint32_t(1)); }); });
}
// line6 107737
Value f4092(Value p_32863, Value shut3_32864) { Globals& G = *now_; 
Value n3_32865 = lengthOf(p_32863, SITE(40709));

Value o_32869 = glue({TX(2295), ({ const Value t65742[] = {get(element(p_32863, 0.0), NM(0), SITE(40710))}; call(G.n2_3289, undefined, t65742, uint32_t(1)); }), TX(25), ({ const Value t65743[] = {get(element(p_32863, 0.0), NM(33), SITE(40711))}; call(G.n2_3289, undefined, t65743, uint32_t(1)); })});
{ double i_32882 = 0.0;
for (; ({ double t65745 = i_32882; less(Value(t65745), (truthy(shut3_32864) ? n3_32865 : Value((num(n3_32865) - 1.0))), 0); }); (i_32882 = (i_32882 + 1.0))) {
{
Value a2_32883 = f4093(i_32882, shut3_32864, p_32863, n3_32865); Value b_32884 = f4093((i_32882 + 1.0), shut3_32864, p_32863, n3_32865); double l_32885 = (f4094(a2_32883, b_32884) / 3.0); Value g_32886 = f4095(i_32882, undefined, shut3_32864, p_32863, n3_32865); Value h4_32887 = f4095((i_32882 + 1.0), undefined, shut3_32864, p_32863, n3_32865);
(void)(o_32869 = ({ Value t65766 = o_32869; add(t65766, ((!truthy(g_32886) && !truthy(h4_32887)) ? glue({TX(2296), ({ const Value t65746[] = {get(b_32884, NM(0), SITE(40712))}; call(G.n2_3289, undefined, t65746, uint32_t(1)); }), TX(25), ({ const Value t65747[] = {get(b_32884, NM(33), SITE(40713))}; call(G.n2_3289, undefined, t65747, uint32_t(1)); })}) : glue({TX(2312), ({ const Value t65748[] = {(truthy(g_32886) ? ({ Value t65749 = get(a2_32883, NM(0), SITE(40714)); add(t65749, Value((num(element(g_32886, 0.0)) * l_32885))); }) : ({ Value t65751 = get(a2_32883, NM(0), SITE(40715)); add(t65751, Value((({ Value t65750 = get(b_32884, NM(0), SITE(40716)); (num(t65750) - num(get(a2_32883, NM(0), SITE(40717)))); }) / 3.0))); }))}; call(G.n2_3289, undefined, t65748, uint32_t(1)); }), TX(25), ({ const Value t65752[] = {(truthy(g_32886) ? ({ Value t65753 = get(a2_32883, NM(33), SITE(40718)); add(t65753, Value((num(element(g_32886, 1.0)) * l_32885))); }) : ({ Value t65755 = get(a2_32883, NM(33), SITE(40719)); add(t65755, Value((({ Value t65754 = get(b_32884, NM(33), SITE(40720)); (num(t65754) - num(get(a2_32883, NM(33), SITE(40721)))); }) / 3.0))); }))}; call(G.n2_3289, undefined, t65752, uint32_t(1)); }), TX(183), ({ const Value t65756[] = {Value((truthy(h4_32887) ? ({ Value t65757 = get(b_32884, NM(0), SITE(40722)); (num(t65757) - (num(element(h4_32887, 0.0)) * l_32885)); }) : ({ Value t65759 = get(b_32884, NM(0), SITE(40723)); (num(t65759) - (({ Value t65758 = get(b_32884, NM(0), SITE(40724)); (num(t65758) - num(get(a2_32883, NM(0), SITE(40725)))); }) / 3.0)); })))}; call(G.n2_3289, undefined, t65756, uint32_t(1)); }), TX(25), ({ const Value t65760[] = {Value((truthy(h4_32887) ? ({ Value t65761 = get(b_32884, NM(33), SITE(40726)); (num(t65761) - (num(element(h4_32887, 1.0)) * l_32885)); }) : ({ Value t65763 = get(b_32884, NM(33), SITE(40727)); (num(t65763) - (({ Value t65762 = get(b_32884, NM(33), SITE(40728)); (num(t65762) - num(get(a2_32883, NM(33), SITE(40729)))); }) / 3.0)); })))}; call(G.n2_3289, undefined, t65760, uint32_t(1)); }), TX(183), ({ const Value t65764[] = {get(b_32884, NM(0), SITE(40730))}; call(G.n2_3289, undefined, t65764, uint32_t(1)); }), TX(25), ({ const Value t65765[] = {get(b_32884, NM(33), SITE(40731))}; call(G.n2_3289, undefined, t65765, uint32_t(1)); })}))); }));
}
} }
return ({ Value t65767 = o_32869; add(t65767, (truthy(shut3_32864) ? TX(2297) : TX(26))); });
}
// person4 128183
Value f4177(Value c2_33416, Value X_33417, Value ground4_33418, Value k_33419, Value a2_33420) { Globals& G = *now_; 
Value s2_33421 = get(a2_33420, NM(81), SITE(41322)); Value L2_33422 = get(a2_33420, NM(351), SITE(41323));
(void)(G.Fx_3862 = X_33417);
(void)(G.Fy_3863 = (num(ground4_33418) - (num(get(a2_33420, NM(33), SITE(41324))) * num(k_33419))));
(void)(G.Fk_3864 = k_33419);
(void)(G.Fc_3865 = std::cos(num(get(a2_33420, NM(613), SITE(41325)))));
(void)(G.Fs_3866 = std::sin(num(get(a2_33420, NM(613), SITE(41326)))));
double near11_33423 = ((G.Fc_3865 >= 0.0) ? 1.0 : 0.0); bool back4_33424 = (G.Fs_3866 < (-0.5)); bool thin2_33425 = less(k_33419, Value(14.0), 0); Value lean5_33426 = element(s2_33421, 1.0); double shx_33427 = (std::sin(num(lean5_33426)) * G.TR3_3834); Value shy_33428 = ({ Value t66850 = element(s2_33421, 0.0); add(t66850, Value((std::cos(num(lean5_33426)) * G.TR3_3834))); }); Value nod_33429 = ({ double t66851 = (num(lean5_33426) * 0.6); add(Value(t66851), element(s2_33421, 2.0)); }); double hx7_33430 = ((shx_33427 + (std::sin(num(lean5_33426)) * 0.1)) + (std::sin(num(nod_33429)) * 0.15)); Value hy2_33431 = add(add(shy_33428, Value(0.07)), Value((std::cos(num(nod_33429)) * 0.15))); Value far6_33432 = ((std::fabs(G.Fc_3865) < 0.5) ? get(L2_33422, NM(195), SITE(41327)) : TX(2512));
(void)({ const Value t66852 = c2_33416; invoke(t66852, NM(54), SITE(41328), nullptr, uint32_t(0)); });
(void)({ const Value t66854 = ({ const Value t66853 = TX(70); set(c2_33416, NM(129), t66853, SITE(41329)); t66853; }); set(c2_33416, NM(130), t66854, SITE(41330)); t66854; });
if (({ Value t66855 = get(a2_33420, NM(570), SITE(41331)); !equal(t66855, ({ 0.0; undefined; })); })) {
(void)({ const Value t66856 = c2_33416; const Value t66858 = get(t66856, NM(151), SITE(41332)); const double t66859 = (num(t66858) * num(get(a2_33420, NM(570), SITE(41333)))); set(t66856, NM(151), Value(t66859), SITE(41334)); t66859; });
}
(void)f4175(c2_33416, a2_33420, (1.0 - near11_33423), shx_33427, shy_33428, far6_33432);
if (back4_33424) {
(void)f4175(c2_33416, a2_33420, near11_33423, shx_33427, shy_33428, get(L2_33422, NM(195), SITE(41335)));
}
if (truthy(({ const Value t66860 = get(a2_33420, NM(10), SITE(41336)); !truthy(t66860) ? t66860 : Value((back4_33424 || ((equal(get(a2_33420, NM(10), SITE(41337)), TX(2513)) || equal(get(a2_33420, NM(10), SITE(41338)), TX(1389))) && (near11_33423 == 1.0)))); }))) {
(void)f4182(c2_33416, a2_33420, k_33419);
}
(void)f4176(c2_33416, a2_33420, (1.0 - near11_33423), far6_33432);
(void)f4176(c2_33416, a2_33420, near11_33423, get(L2_33422, NM(195), SITE(41339)));
(void)({ double t66867 = (0.17 + (0.12 * std::fabs(G.Fs_3866))); Value t66868 = ({ const Value t66861[] = {Value(0.0), Value(0.0)}; call(G.fx_3867, undefined, t66861, uint32_t(2)); }); Value t66869 = ({ const Value t66862[] = {add(element(s2_33421, 0.0), Value(0.02))}; call(G.fy_3868, undefined, t66862, uint32_t(1)); }); Value t66870 = ({ const Value t66863[] = {Value((shx_33427 * 0.5)), Value(0.0)}; call(G.fx_3867, undefined, t66863, uint32_t(2)); }); Value t66871 = ({ const Value t66864[] = {Value((num(add(element(s2_33421, 0.0), shy_33428)) / 2.0))}; call(G.fy_3868, undefined, t66864, uint32_t(1)); }); Value t66872 = ({ const Value t66865[] = {Value(shx_33427), Value(0.0)}; call(G.fx_3867, undefined, t66865, uint32_t(2)); }); Value t66873 = ({ const Value t66866[] = {Value((num(shy_33428) - 0.08))}; call(G.fy_3868, undefined, t66866, uint32_t(1)); }); Value t66874 = get(L2_33422, NM(195), SITE(41340)); f4174(c2_33416, t66867, t66868, t66869, t66870, t66871, t66872, t66873, t66874, get(L2_33422, NM(134), SITE(41341))); });
if ((equal(get(a2_33420, NM(140), SITE(41342)), TX(2514)) && !thin2_33425)) {
{
(void)({ const Value t66875 = get(L2_33422, NM(115), SITE(41343)); set(c2_33416, NM(131), t66875, SITE(41344)); t66875; });
(void)({ const double t66876 = Jmax(1.0, (0.045 * num(k_33419))); set(c2_33416, NM(135), Value(t66876), SITE(41345)); t66876; });
(void)({ const Value t66877 = c2_33416; invoke(t66877, NM(132), SITE(41346), nullptr, uint32_t(0)); });
(void)({ const Value t66878 = c2_33416; ({ const Value t66879[] = {({ const Value t66880[] = {Value(((shx_33427 * 0.55) - 0.08)), Value((-0.12))}; call(G.fx_3867, undefined, t66880, uint32_t(2)); }), ({ const Value t66881[] = {add(element(s2_33421, 0.0), Value(0.27))}; call(G.fy_3868, undefined, t66881, uint32_t(1)); })}; invoke(t66878, NM(139), SITE(41347), t66879, uint32_t(2)); }); });
(void)({ const Value t66882 = c2_33416; ({ const Value t66883[] = {({ const Value t66884[] = {Value(((shx_33427 * 0.55) + 0.08)), Value(0.12)}; call(G.fx_3867, undefined, t66884, uint32_t(2)); }), ({ const Value t66885[] = {add(element(s2_33421, 0.0), Value(0.27))}; call(G.fy_3868, undefined, t66885, uint32_t(1)); })}; invoke(t66882, NM(138), SITE(41348), t66883, uint32_t(2)); }); });
(void)({ const Value t66886 = c2_33416; invoke(t66886, NM(136), SITE(41349), nullptr, uint32_t(0)); });
}
}
Value HX_33433 = ({ const Value t66887[] = {Value(hx7_33430), Value(0.0)}; call(G.fx_3867, undefined, t66887, uint32_t(2)); }); Value HY_33434 = ({ const Value t66888[] = {hy2_33431}; call(G.fy_3868, undefined, t66888, uint32_t(1)); }); double R3_33435 = ({ double t66889 = (less(k_33419, Value(11.0), 0) ? 1.2 : 2.0); Jmax(t66889, ((truthy(get(a2_33420, NM(1015), SITE(41350))) ? 0.148 : 0.112) * num(k_33419))); });
(void)({ const double t66890 = (less(k_33419, Value(11.0), 0) ? 0.7 : (thin2_33425 ? 1.0 : 1.2)); set(c2_33416, NM(135), Value(t66890), SITE(41351)); t66890; });
(void)({ const Value t66891 = get(L2_33422, NM(195), SITE(41352)); set(c2_33416, NM(131), t66891, SITE(41353)); t66891; });
(void)({ const Value t66893 = (truthy(({ const Value t66892 = get(a2_33420, NM(1015), SITE(41356)); !truthy(t66892) ? t66892 : get(L2_33422, NM(1727), SITE(41357)); })) ? get(L2_33422, NM(115), SITE(41354)) : get(L2_33422, NM(105), SITE(41355))); set(c2_33416, NM(49), t66893, SITE(41358)); t66893; });
(void)({ const Value t66894 = c2_33416; invoke(t66894, NM(132), SITE(41359), nullptr, uint32_t(0)); });
(void)({ const Value t66895 = c2_33416; ({ const Value t66896[] = {HX_33433, HY_33434, Value(R3_33435), Value(0.0), Value(G.TAU60_3810)}; invoke(t66895, NM(146), SITE(41360), t66896, uint32_t(5)); }); });
(void)({ const Value t66897 = c2_33416; invoke(t66897, NM(134), SITE(41361), nullptr, uint32_t(0)); });
(void)({ const Value t66898 = c2_33416; invoke(t66898, NM(136), SITE(41362), nullptr, uint32_t(0)); });
if ((!truthy(get(a2_33420, NM(1015), SITE(41363))) && !thin2_33425)) {
{
double d_33436 = ((G.Fc_3865 < 0.0) ? M_PI : 0.0); double open10_33437 = (back4_33424 ? 0.0 : ((std::fabs(G.Fc_3865) > 0.5) ? 1.25 : 0.9));
(void)({ const Value t66899 = get(L2_33422, NM(104), SITE(41364)); set(c2_33416, NM(49), t66899, SITE(41365)); t66899; });
(void)({ const Value t66900 = c2_33416; invoke(t66900, NM(132), SITE(41366), nullptr, uint32_t(0)); });
if (((std::fabs(G.Fc_3865) > 0.5) && !back4_33424)) {
(void)({ const Value t66901 = c2_33416; ({ const Value t66902[] = {HX_33433, HY_33434, Value(R3_33435), Value((truthy(d_33436) ? ((-M_PI) * 0.72) : (M_PI * 0.72))), Value((truthy(d_33436) ? (M_PI * 0.28) : (M_PI * 1.72)))}; invoke(t66901, NM(146), SITE(41367), t66902, uint32_t(5)); }); });
} else {
(void)({ const Value t66903 = c2_33416; ({ const Value t66904[] = {HX_33433, HY_33434, Value(R3_33435), Value((back4_33424 ? 0.0 : (M_PI + (0.25 * open10_33437)))), Value((back4_33424 ? G.TAU60_3810 : ((-0.25) * open10_33437)))}; invoke(t66903, NM(146), SITE(41368), t66904, uint32_t(5)); }); });
}
(void)({ const Value t66905 = c2_33416; invoke(t66905, NM(137), SITE(41369), nullptr, uint32_t(0)); });
(void)({ const Value t66906 = c2_33416; invoke(t66906, NM(134), SITE(41370), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t66908 = ({ const Value t66907 = get(a2_33420, NM(1015), SITE(41371)); !truthy(t66907) ? t66907 : Value(!thin2_33425); }); !truthy(t66908) ? t66908 : Value(!back4_33424); }))) {
{
(void)({ const Value t66909 = (truthy(get(L2_33422, NM(1727), SITE(41373))) ? TX(2515) : get(L2_33422, NM(115), SITE(41372))); set(c2_33416, NM(49), t66909, SITE(41374)); t66909; });
(void)({ const Value t66910 = get(L2_33422, NM(195), SITE(41375)); set(c2_33416, NM(131), t66910, SITE(41376)); t66910; });
(void)({ const double t66911 = 0.9; set(c2_33416, NM(135), Value(t66911), SITE(41377)); t66911; });
(void)({ const Value t66912 = c2_33416; invoke(t66912, NM(54), SITE(41378), nullptr, uint32_t(0)); });
(void)({ const Value t66913 = c2_33416; ({ const Value t66914[] = {HX_33433, HY_33434}; invoke(t66913, NM(153), SITE(41379), t66914, uint32_t(2)); }); });
double d_33438 = ((G.Fc_3865 < 0.0) ? (-1.0) : 1.0);
(void)({ const Value t66915 = c2_33416; ({ const Value t66916[] = {Value(({ double t66917 = (num(nod_33429) * d_33438); (t66917 * std::fabs(G.Fc_3865)); }))}; invoke(t66915, NM(526), SITE(41380), t66916, uint32_t(1)); }); });
(void)({ const Value t66918 = c2_33416; invoke(t66918, NM(132), SITE(41381), nullptr, uint32_t(0)); });
if (!truthy(get(L2_33422, NM(1727), SITE(41382)))) {
{
(void)({ const Value t66919 = c2_33416; ({ const Value t66920[] = {Value(0.0), Value(0.0), Value((R3_33435 * 0.95)), Value(M_PI), Value(0.0)}; invoke(t66919, NM(146), SITE(41383), t66920, uint32_t(5)); }); });
(void)({ const Value t66921 = c2_33416; invoke(t66921, NM(134), SITE(41384), nullptr, uint32_t(0)); });
}
} else {
{
if ((std::fabs(G.Fc_3865) > 0.5)) {
{
(void)({ const Value t66922 = c2_33416; ({ const Value t66923[] = {Value(((d_33438 * R3_33435) * 0.28)), Value(((-R3_33435) * 0.36))}; invoke(t66922, NM(139), SITE(41385), t66923, uint32_t(2)); }); });
(void)({ const Value t66924 = c2_33416; ({ const Value t66925[] = {Value(((d_33438 * R3_33435) * 0.92)), Value(((-R3_33435) * 0.3))}; invoke(t66924, NM(138), SITE(41386), t66925, uint32_t(2)); }); });
(void)({ const Value t66926 = c2_33416; ({ const Value t66927[] = {Value(((d_33438 * R3_33435) * 0.96)), Value((R3_33435 * 0.2))}; invoke(t66926, NM(138), SITE(41387), t66927, uint32_t(2)); }); });
(void)({ const Value t66928 = c2_33416; ({ const Value t66929[] = {Value(((d_33438 * R3_33435) * 0.34)), Value((R3_33435 * 0.24))}; invoke(t66928, NM(138), SITE(41388), t66929, uint32_t(2)); }); });
}
} else {
(void)({ const Value t66930 = c2_33416; ({ const Value t66931[] = {Value((((-R3_33435) * 0.62) + ((G.Fc_3865 * R3_33435) * 0.3))), Value(((-R3_33435) * 0.36)), Value((R3_33435 * 1.24)), Value((R3_33435 * 0.56))}; invoke(t66930, NM(227), SITE(41389), t66931, uint32_t(4)); }); });
}
(void)({ const Value t66932 = c2_33416; invoke(t66932, NM(137), SITE(41390), nullptr, uint32_t(0)); });
(void)({ const Value t66933 = c2_33416; invoke(t66933, NM(134), SITE(41391), nullptr, uint32_t(0)); });
(void)({ const Value t66934 = c2_33416; invoke(t66934, NM(136), SITE(41392), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t66935 = c2_33416; invoke(t66935, NM(61), SITE(41393), nullptr, uint32_t(0)); });
}
}
if (!back4_33424) {
{
(void)f4175(c2_33416, a2_33420, near11_33423, shx_33427, shy_33428, get(L2_33422, NM(195), SITE(41394)));
if ((std::fabs(G.Fc_3865) < 0.5)) {
(void)f4175(c2_33416, a2_33420, (1.0 - near11_33423), shx_33427, shy_33428, get(L2_33422, NM(195), SITE(41395)));
}
if (truthy(({ const Value t66936 = get(a2_33420, NM(10), SITE(41396)); !truthy(t66936) ? t66936 : Value(!((equal(get(a2_33420, NM(10), SITE(41397)), TX(2513)) || equal(get(a2_33420, NM(10), SITE(41398)), TX(1389))) && (near11_33423 == 1.0))); }))) {
(void)f4182(c2_33416, a2_33420, k_33419);
}
}
}
(void)({ const Value t66937 = c2_33416; invoke(t66937, NM(61), SITE(41399), nullptr, uint32_t(0)); });
return undefined;
}
Value w4177(const Call& c) { (void)c;  return Value(f4177(c[0], c[1], c[2], c[3], c[4])); }
// function 139778
Value w4286(const Call& c) { Globals& G = *now_; (void)c;     Value k2_34055 = c[0]; 
return get(element(G.KITS_161, k2_34055), NM(18), SITE(42319));
}
// dream2 139392
Value f4316(Value s2_34139, Box* die2_33895) { Globals& G = *now_; 
Value l_34140 = ({ const Value t68334 = global(NM(2), SITE(42575)); ({ const Value t68335[] = {G.DOOMED_162}; invoke(t68334, NM(415), SITE(42576), t68335, uint32_t(1)); }); }); Value gone2_34141 = ({ const Value t68336 = get(get(s2_34139, NM(1815), SITE(42577)), NM(1821), SITE(42578)); truthy(t68336) ? t68336 : Value(array()); }); double n3_34142 = std::floor(({ Value t68339 = ({ const Value t68337[] = {({ const Value t68338 = get(s2_34139, NM(72), SITE(42579)); truthy(t68338) ? t68338 : Value(1.0); }), Value(31.0), Value(7.0)}; call(die2_33895->v, undefined, t68337, uint32_t(3)); }); (num(t68339) * num(lengthOf(l_34140, SITE(42580)))); })); Value d_34143 = get(get(s2_34139, NM(1815), SITE(42581)), NM(1818), SITE(42582));
if (truthy(d_34143)) {
return listed({get(d_34143, NM(107), SITE(42583))});
}
return ({ const Value t68344 = ({ const Value t68342 = ({ const Value t68340 = l_34140; ({ const Value t68341[] = {Value(function(w4317, "", 2, {l_34140, Value(n3_34142)}, 2))}; invoke(t68340, NM(41), SITE(42584), t68341, uint32_t(1)); }); }); ({ const Value t68343[] = {Value(function(w4318, "", 1, {gone2_34141}, 2))}; invoke(t68342, NM(4), SITE(42585), t68343, uint32_t(1)); }); }); ({ const Value t68345[] = {Value(0.0), Value(2.0)}; invoke(t68344, NM(187), SITE(42586), t68345, uint32_t(2)); }); });
}
// function 139833
Value w4372(const Call& c) { Globals& G = *now_; (void)c;   Box* cap3_33907 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e2_34278 = c[0]; 
return ({ const Value t68749[] = {get(({ Value t68750 = G.KITS_161; element(t68750, get(e2_34278, NM(107), SITE(42931))); }), NM(112), SITE(42932))}; call(cap3_33907->v, undefined, t68749, uint32_t(1)); });
}
// function 139936
Value w4382(const Call& c) { (void)c;     Value d_34290 = c[0]; 
return get(d_34290, NM(1774), SITE(43020));
}
// prize 140088
Value f4392(Value s2_34329, Value v_34330, Value what_34331, Value bonus_34332) { Globals& G = *now_; if (missing(what_34331)) what_34331 = TX(2794); if (missing(bonus_34332)) bonus_34332 = Value(true); 
(void)(v_34330 = Value(Jround(({ double t68906 = ({ Value t68901 = v_34330; (num(t68901) * num((truthy(bonus_34332) ? ({ Value t68900 = G.LEVELPAY_4190; element(t68900, get(s2_34329, NM(395), SITE(43067))); }) : Value(1.0)))); }); (t68906 * (truthy(({ const bool t68905 = equal(what_34331, TX(2794)); !t68905 ? Value(t68905) : ({ Value t68903; t68903 = ({ const Value t68904 = get(s2_34329, NM(1899), SITE(43068)); if (t68904.none()) goto L68902; get(t68904, NM(1808), SITE(43069)); }); L68902: t68903; }); })) ? G.CLUTCHPAY_4193 : 1.0)); }))));
if (truthy(({ const Value t68910 = ({ Value t68908; t68908 = ({ const Value t68909 = get(s2_34329, NM(1899), SITE(43070)); if (t68909.none()) goto L68907; get(t68909, NM(14), SITE(43071)); }); L68907: t68908; }); !truthy(t68910) ? t68910 : Value(equal(what_34331, TX(2794))); }))) {
(void)(v_34330 = Value(Jround(({ Value t68911 = v_34330; (num(t68911) * num(get(get(s2_34329, NM(1899), SITE(43072)), NM(14), SITE(43073)))); }))));
}
(void)f4391(s2_34329, v_34330, what_34331);
if (truthy(({ const Value t68915 = ({ const Value t68912 = get(s2_34329, NM(1851), SITE(43074)); !truthy(t68912) ? t68912 : Value(less(v_34330, Value(0.0), 1)); }); !truthy(t68915) ? t68915 : ({ const Value t68913 = listed({TX(2794), TX(2795)}); ({ const Value t68914[] = {what_34331}; invoke(t68913, NM(241), SITE(43075), t68914, uint32_t(1)); }); }); }))) {
{
double q2_34333 = ({ Value t68916 = get(get(s2_34329, NM(1851), SITE(43076)), NM(37), SITE(43077)); Jmin(num(t68916), Jround((num(v_34330) * 0.3))); });
(void)({ const Value t68917 = get(s2_34329, NM(1851), SITE(43078)); const Value t68919 = get(t68917, NM(37), SITE(43079)); const double t68920 = (num(t68919) - q2_34333); set(t68917, NM(37), Value(t68920), SITE(43080)); t68920; });
(void)f4391(s2_34329, Value((-q2_34333)), TX(2796));
if (less(get(get(s2_34329, NM(1851), SITE(43081)), NM(37), SITE(43082)), Value(0.0), 2)) {
{
(void)({ const Value t68921 = null; set(s2_34329, NM(1851), t68921, SITE(43083)); t68921; });
(void)({ const Value t68922[] = {s2_34329, TX(2797)}; call(G.note_4217, undefined, t68922, uint32_t(2)); });
}
}
}
}
return v_34330;
}
// weekStart 140555
Value f4443(Value s2_34528) { Globals& G = *now_; 
(void)({ const double t69568 = G.EVENINGS_4145; set(s2_34528, NM(1849), Value(t69568), SITE(43611)); t69568; });
(void)({ const double t69569 = 0.0; set(s2_34528, NM(1887), Value(t69569), SITE(43612)); t69569; });
(void)({ const bool t69571 = ({ const bool t69570 = false; set(s2_34528, NM(1889), Value(t69570), SITE(43613)); t69570; }); set(s2_34528, NM(1888), Value(t69571), SITE(43614)); t69571; });
Value now3_34529 = ({ const Value t69572[] = {s2_34528}; call(G.stamp2_4243, undefined, t69572, uint32_t(1)); }); Value t_34530 = ({ const Value t69573[] = {s2_34528}; call(G.tier_4290, undefined, t69573, uint32_t(1)); });
for (Walk t69574(get(s2_34528, NM(1363), SITE(43615))); t69574.next();) { Value c2_34534 = t69574.now();
if (truthy(({ const Value t69575 = get(c2_34534, NM(892), SITE(43616)); !truthy(t69575) ? t69575 : Value(less(get(c2_34534, NM(892), SITE(43617)), now3_34529, 2)); }))) {
{
(void)({ const double t69576 = 0.0; set(c2_34534, NM(892), Value(t69576), SITE(43618)); t69576; });
if (truthy(get(c2_34534, NM(1765), SITE(43619)))) {
{
(void)({ const Value t69577[] = {s2_34528, get(c2_34534, NM(1765), SITE(43620))}; call(G.note_4217, undefined, t69577, uint32_t(2)); });
(void)({ const Value t69578 = null; set(c2_34534, NM(1765), t69578, SITE(43621)); t69578; });
}
}
}
}
}
(void)({ const Value t69581 = ({ const Value t69579 = get(s2_34528, NM(1654), SITE(43622)); ({ const Value t69580[] = {Value(function(w4444, "", 1, {now3_34529}, 2))}; invoke(t69579, NM(4), SITE(43623), t69580, uint32_t(1)); }); }); set(s2_34528, NM(1654), t69581, SITE(43624)); t69581; });
Value can5_34531 = ({ const Value t69586 = ({ const Value t69584 = ({ const Value t69582 = global(NM(2), SITE(43625)); ({ const Value t69583[] = {G.CARS3_4161}; invoke(t69582, NM(415), SITE(43626), t69583, uint32_t(1)); }); }); ({ const Value t69585[] = {Value(function(w4445, "", 1, {t_34530}, 2))}; invoke(t69584, NM(4), SITE(43627), t69585, uint32_t(1)); }); }); ({ const Value t69587[] = {global(NM(1012), SITE(43628))}; invoke(t69586, NM(41), SITE(43629), t69587, uint32_t(1)); }); });
double guard2_34532 = 0.0;
while ((less(lengthOf(get(s2_34528, NM(1654), SITE(43630)), SITE(43631)), Value(5.0), 0) && (({ const double t69588 = guard2_34532; guard2_34532 = (t69588 + 1.0); t69588; }) < 20.0))) {
{
Box* i_34537 = box(({ const Value t69589[] = {s2_34528, can5_34531}; call(G.pick4_4155, undefined, t69589, uint32_t(2)); }));
if (truthy(({ const Value t69590[] = {s2_34528, Value(0.45)}; call(G.hit_4157, undefined, t69590, uint32_t(2)); }))) {
(void)(i_34537->v = ({ const Value t69591[] = {s2_34528, ({ const Value t69592 = can5_34531; ({ const Value t69593[] = {Value(function(w4446, "", 1, {t_34530}, 2))}; invoke(t69592, NM(4), SITE(43632), t69593, uint32_t(1)); }); })}; call(G.pick4_4155, undefined, t69591, uint32_t(2)); }));
}
if (({ Value t69596 = lengthOf(({ const Value t69594 = get(s2_34528, NM(1654), SITE(43633)); ({ const Value t69595[] = {Value(function(w4447, "", 1, {Value(reinterpret_cast<uint64_t>(i_34537), 0)}, 2))}; invoke(t69594, NM(4), SITE(43634), t69595, uint32_t(1)); }); }), SITE(43635)); less(t69596, Value((1.0 + double((guard2_34532 > 12.0)))), 0); })) {
(void)({ const Value t69597 = get(s2_34528, NM(1654), SITE(43636)); ({ const Value t69598[] = {f4441(s2_34528, i_34537->v, undefined)}; invoke(t69597, NM(5), SITE(43637), t69598, uint32_t(1)); }); });
}
}
}
if ((!truthy(({ const Value t69599 = get(s2_34528, NM(1654), SITE(43638)); ({ const Value t69600[] = {Value(function(w4448, "", 1, {s2_34528}, 2))}; invoke(t69599, NM(8), SITE(43639), t69600, uint32_t(1)); }); })) && !truthy(lengthOf(get(s2_34528, NM(1363), SITE(43640)), SITE(43641))))) {
(void)({ Value t69603 = get(s2_34528, NM(1654), SITE(43642)); ({ const Value t69602 = f4441(s2_34528, ({ const Value t69601[] = {s2_34528, listed({Value(61.0), Value(19.0), Value(14.0)})}; call(G.pick4_4155, undefined, t69601, uint32_t(2)); }), Value(0.7)); put(t69603, Value(0.0), t69602); t69602; }); });
}
(void)({ const Value t69617 = ({ const Value t69615 = ({ const Value t69613 = ({ const Value t69611 = ({ const Value t69604[] = {s2_34528, ({ const Value t69609 = ({ const Value t69607 = ({ const Value t69605 = global(NM(2), SITE(43643)); ({ const Value t69606[] = {G.CARS3_4161}; invoke(t69605, NM(415), SITE(43644), t69606, uint32_t(1)); }); }); ({ const Value t69608[] = {global(NM(1012), SITE(43645))}; invoke(t69607, NM(41), SITE(43646), t69608, uint32_t(1)); }); }); ({ const Value t69610[] = {Value(function(w4449, "", 1, {t_34530, s2_34528}, 2))}; invoke(t69609, NM(4), SITE(43647), t69610, uint32_t(1)); }); })}; call(G.shuffle_4158, undefined, t69604, uint32_t(2)); }); ({ const Value t69612[] = {Value(0.0), Value(3.0)}; invoke(t69611, NM(187), SITE(43648), t69612, uint32_t(2)); }); }); ({ const Value t69614[] = {Value(function(w4450, "", 2, {}, 2))}; invoke(t69613, NM(21), SITE(43649), t69614, uint32_t(1)); }); }); ({ const Value t69616[] = {Value(function(w4451, "", 1, {}, 2))}; invoke(t69615, NM(41), SITE(43650), t69616, uint32_t(1)); }); }); set(s2_34528, NM(1896), t69617, SITE(43651)); t69617; });
if ((!truthy(lengthOf(get(s2_34528, NM(1363), SITE(43652)), SITE(43653))) && !truthy(({ const Value t69618 = get(s2_34528, NM(1896), SITE(43654)); ({ const Value t69619[] = {Value(function(w4452, "", 1, {}, 2))}; invoke(t69618, NM(8), SITE(43655), t69619, uint32_t(1)); }); })))) {
(void)({ const Value t69620 = get(s2_34528, NM(1896), SITE(43656)); ({ const Value t69621[] = {made(SHAPE(695), {Value(19.0), Value(60.0), Value(250.0)})}; invoke(t69620, NM(942), SITE(43657), t69621, uint32_t(1)); }); });
}
{
Value l_34546 = ({ const Value t69622 = G.lands2_4291; ({ const Value t69623[] = {Value(function(w4453, "", 1, {}, 2))}; invoke(t69622, NM(4), SITE(43658), t69623, uint32_t(1)); }); });
(void)({ const Value t69627 = ({ const Value t69626 = element(l_34546, ({ double t69625 = ({ double t69624 = (num(get(s2_34528, NM(368), SITE(43659))) * 2.0); (t69624 + (less(get(s2_34528, NM(1789), SITE(43660)), Value(10.0), 1) ? 1.0 : 0.0)); }); Jmod(t69625, num(lengthOf(l_34546, SITE(43661)))); })); truthy(t69626) ? t69626 : TX(12); }); set(s2_34528, NM(1420), t69627, SITE(43662)); t69627; });
}
if (!(equal(get(s2_34528, NM(368), SITE(43663)), Value(1.0)) && equal(get(s2_34528, NM(1789), SITE(43664)), Value(1.0)))) {
(void)({ const Value t69629 = ({ const Value t69628[] = {s2_34528}; call(G.jobsNow_4287, undefined, t69628, uint32_t(1)); }); set(s2_34528, NM(385), t69629, SITE(43665)); t69629; });
}
(void)({ const Value t69630 = f4455(s2_34528); set(s2_34528, NM(1825), t69630, SITE(43666)); t69630; });
(void)({ const Value t69631 = f4458(s2_34528); set(s2_34528, NM(1897), t69631, SITE(43667)); t69631; });
if (truthy(({ const bool t69634 = (((!truthy(lengthOf(get(s2_34528, NM(1816), SITE(43668)), SITE(43669))) && less(lengthOf(get(s2_34528, NM(1817), SITE(43670)), SITE(43671)), Value(2.0), 0)) && less(get(s2_34528, NM(1898), SITE(43672)), now3_34529, 2)) && ({ Value t69632 = get(s2_34528, NM(1789), SITE(43673)); less(t69632, Value((G.LAST_RACE_4197 - 3.0)), 0); })); !t69634 ? Value(t69634) : ({ const Value t69633[] = {s2_34528, Value((0.1 + (num(get(s2_34528, NM(18), SITE(43674))) / 250.0)))}; call(G.hit_4157, undefined, t69633, uint32_t(2)); }); }))) {
(void)({ const Value t69635 = f4459(s2_34528); set(s2_34528, NM(1816), t69635, SITE(43675)); t69635; });
} else {
if (truthy(({ const Value t69637 = lengthOf(get(s2_34528, NM(1816), SITE(43676)), SITE(43677)); !truthy(t69637) ? t69637 : ({ const Value t69636[] = {s2_34528, Value(0.4)}; call(G.hit_4157, undefined, t69636, uint32_t(2)); }); }))) {
(void)({ const Value t69638 = Value(array()); set(s2_34528, NM(1816), t69638, SITE(43678)); t69638; });
}
}
if (truthy(({ const bool t69640 = (!truthy(get(s2_34528, NM(735), SITE(43679))) && less(get(s2_34528, NM(1789), SITE(43680)), Value(1.0), 1)); !t69640 ? Value(t69640) : ({ const Value t69639[] = {s2_34528, Value(0.33)}; call(G.hit_4157, undefined, t69639, uint32_t(2)); }); }))) {
(void)({ const Value t69641 = f4465(s2_34528); set(s2_34528, NM(735), t69641, SITE(43681)); t69641; });
}
Value cz_34533 = get(get(s2_34528, NM(1815), SITE(43682)), NM(1953), SITE(43683));
if (truthy(({ const Value t69642 = cz_34533; !truthy(t69642) ? t69642 : Value(less(cz_34533, now3_34529, 2)); }))) {
{
(void)eraseName(get(s2_34528, NM(1815), SITE(43684)), NM(1953));
if (truthy(({ const Value t69643[] = {s2_34528, Value(0.67)}; call(G.hit_4157, undefined, t69643, uint32_t(2)); }))) {
{
(void)f4391(s2_34528, Value(550.0), TX(2598));
(void)({ const Value t69644[] = {s2_34528, TX(2926)}; call(G.note_4217, undefined, t69644, uint32_t(2)); });
}
} else {
(void)({ const Value t69645[] = {s2_34528, TX(2927), TX(2577)}; call(G.note_4217, undefined, t69645, uint32_t(3)); });
}
}
}
if (truthy(element(G.T3_4166, (-11.0)))) {
(void)({ const Value t69646 = G.W5_4366; ({ const Value t69647[] = {s2_34528}; invoke(t69646, NM(1789), SITE(43685), t69647, uint32_t(1)); }); });
}
return undefined;
}
// function 141714
Value w4490(const Call& c) { (void)c;     Value x_34688 = c[0]; 
return element(x_34688, 1.0);
}
// drawThem 141860
Value f4508(Value s2_34738, Value e_34739, Value vsYou_34740) { Globals& G = *now_; if (missing(vsYou_34740)) vsYou_34740 = Value(true); 
Value id_34741 = (truthy(vsYou_34740) ? get(e_34739, NM(1967), SITE(44336)) : get(e_34739, NM(1967), SITE(44337)));
if (truthy(get(e_34739, NM(1976), SITE(44338)))) {
{
Value b_34745 = ({ Value t70343 = get(({ Value t70342 = G.T3_4166; element(t70342, get(e_34739, NM(1976), SITE(44339))); }), NM(1774), SITE(44340)); element(t70343, get(e_34739, NM(1300), SITE(44341))); });
return made(SHAPE(708), {get(e_34739, NM(1976), SITE(44342)), ({ const Value t70344[] = {Value(Jmax(0.02, (0.12 + (0.04 * num(({ const Value t70345[] = {s2_34738}; call(G.bell4_4154, undefined, t70345, uint32_t(1)); }))))))}; call(G.r3_4148, undefined, t70344, uint32_t(1)); }), ({ const Value t70346[] = {Value((num(b_34745) * (1.01 + (0.012 * num(({ const Value t70347[] = {s2_34738}; call(G.bell4_4154, undefined, t70347, uint32_t(1)); }))))))}; call(G.r3_4148, undefined, t70346, uint32_t(1)); }), null});
}
}
Value f3_34742 = ({ const Value t70348[] = {e_34739, id_34741}; call(G.fieldOf_4334, undefined, t70348, uint32_t(2)); }); Value p_34743 = ({ const Value t70349[] = {s2_34738, id_34741}; call(G.person5_4248, undefined, t70349, uint32_t(2)); }); Value r_34744 = ({ const Value t70350[] = {s2_34738, id_34741, get(e_34739, NM(1300), SITE(44343)), made(SHAPE(709), {({ const Value t70351 = get(e_34739, NM(1920), SITE(44344)); !truthy(t70351) ? t70351 : Value(!truthy(get(e_34739, NM(59), SITE(44345)))); }), vsYou_34740, Value((truthy(f3_34742) ? ({ double t70358 = ({ Value t70354 = ({ Value t70353 = get(({ Value t70352 = G.T3_4166; element(t70352, get(f3_34742, NM(78), SITE(44346))); }), NM(1774), SITE(44347)); element(t70353, get(e_34739, NM(1300), SITE(44348))); }); (num(t70354) * num(get(f3_34742, NM(107), SITE(44349)))); }); (t70358 / ({ Value t70357 = ({ Value t70356 = get(({ Value t70355 = G.T3_4166; element(t70355, get(p_34743, NM(78), SITE(44350))); }), NM(1774), SITE(44351)); element(t70356, get(e_34739, NM(1300), SITE(44352))); }); (num(t70357) * num(get(p_34743, NM(820), SITE(44353)))); })); }) : (truthy(get(e_34739, NM(192), SITE(44359))) ? (1.0 + ({ Value t70362 = ({ const Value t70359 = get(get(e_34739, NM(192), SITE(44354)), NM(355), SITE(44355)); truthy(t70359) ? t70359 : Value(0.0); }); (num(t70362) / num(({ Value t70361 = get(({ Value t70360 = G.T3_4166; element(t70360, get(p_34743, NM(78), SITE(44356))); }), NM(1774), SITE(44357)); element(t70361, get(e_34739, NM(1300), SITE(44358))); }))); })) : 1.0)))})}; call(G.theirRun_5993, undefined, t70350, uint32_t(4)); });
if (equal(get(e_34739, NM(9), SITE(44360)), TX(3005))) {
{
(void)({ const Value t70365 = ({ const Value t70363[] = {(less(get(r_34744, NM(1438), SITE(44364)), Value(0.0), 0) ? get(r_34744, NM(1438), SITE(44361)) : Value(({ Value t70364 = get(r_34744, NM(1438), SITE(44362)); (num(t70364) * num(get(e_34739, NM(1407), SITE(44363)))); })))}; call(G.r3_4148, undefined, t70363, uint32_t(1)); }); set(r_34744, NM(1438), t70365, SITE(44365)); t70365; });
}
}
if (((equal(get(e_34739, NM(9), SITE(44366)), TX(511)) && ({ Value t70367 = get(get(s2_34738, NM(1815), SITE(44367)), NM(1981), SITE(44368)); equal(t70367, ({ const Value t70366[] = {s2_34738}; call(G.stamp2_4243, undefined, t70366, uint32_t(1)); })); })) && equal(id_34741, TX(3070)))) {
(void)({ const bool t70368 = true; set(e_34739, NM(722), Value(t70368), SITE(44369)); t70368; });
}
return ({ Obj* t70369 = object(2); copyInto(t70369, r_34744); t70369->put(NM(78), (truthy(f3_34742) ? get(f3_34742, NM(78), SITE(44370)) : get(p_34743, NM(78), SITE(44371)))); Value{t70369}; });
}
// function 141882
Value w4514(const Call& c) { (void)c;     Value x_34763 = c[0]; 
return get(x_34763, NM(154), SITE(44451));
}
// function 142575
Value w4579(const Call& c) { (void)c;   const Value s2_34982 = c.fn->held_()[0]; const Value q2_35003 = c.fn->held_()[1];  Value r_35007 = c[0]; 
return f4486(s2_34982, get(q2_35003, NM(167), SITE(45690)), r_35007);
}
// function 143566
Value w4660(const Call& c) { (void)c;     Value p2_35280 = c[0]; 
(void)({ const Value t72231 = p2_35280; ({ const Value t72232[] = {Value(0.32), Value(0.4), Value(0.5)}; invoke(t72231, NM(281), SITE(46096), t72232, uint32_t(3)); }); });
(void)({ const Value t72233 = p2_35280; ({ const Value t72234[] = {Value(0.32), Value(0.0), Value(function(w4661, "", 1, {}, 2))}; invoke(t72233, NM(404), SITE(46097), t72234, uint32_t(3)); }); });
return undefined;
}
// at 144514
Value w4745(const Call& c) { (void)c;   const Value at11_35570 = c.fn->held_()[0]; const Value a2_35568 = c.fn->held_()[1]; const Value c2_35554 = c.fn->held_()[2]; const double T1_35569 = num(c.fn->held_()[3]); const Value y02_35564 = c.fn->held_()[4]; const double y12_35565 = num(c.fn->held_()[5]); const bool swap3_35560 = truthy(c.fn->held_()[6]); const Value X_35563 = c.fn->held_()[7]; const double end_35566 = num(c.fn->held_()[8]); const double mx_35567 = num(c.fn->held_()[9]); const Value up6_35562 = c.fn->held_()[10]; const Value i1_35558 = c.fn->held_()[11]; const Value i2_35559 = c.fn->held_()[12];  Value t_35586 = c[0]; 
if (less(t_35586, Value(8.7), 0)) {
return f4738(t_35586, T1_35569, y02_35564, y12_35565, swap3_35560, X_35563, end_35566, c2_35554, mx_35567, up6_35562, i1_35558, i2_35559);
}
Value q2_35587 = ({ const Value t72826 = a2_35568; ({ const Value t72827[] = {t_35586}; invoke(t72826, NM(6), SITE(46487), t72827, uint32_t(1)); }); });
for (Walk t72828(get(q2_35587, NM(2050), SITE(46488))); t72828.next();) { Value m3_35588 = t72828.now();
if (equal(get(m3_35588, NM(877), SITE(46489)), TX(2704))) {
(void)({ const Value t72829 = get(c2_35554, NM(877), SITE(46490)); set(m3_35588, NM(877), t72829, SITE(46491)); t72829; });
}
}
return q2_35587;
}
// function 145796
Value w4847(const Call& c) { (void)c;   const Value dim6_35898 = c.fn->held_()[0];  Value p2_35969 = c[0]; 
(void)({ const Value t73837 = p2_35969; ({ const Value t73838[] = {Value(0.18), Value(0.26), Value(0.5)}; invoke(t73837, NM(281), SITE(47030), t73838, uint32_t(3)); }); });
(void)({ const Value t73839 = p2_35969; ({ const Value t73840[] = {TX(3836), ({ const Value t73841 = p2_35969; ({ const Value t73842[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.0), listed({Value(0.0), ({ const Value t73843[] = {TX(3837)}; call(dim6_35898, undefined, t73843, uint32_t(1)); })}), listed({Value(0.4), ({ const Value t73844[] = {TX(3838)}; call(dim6_35898, undefined, t73844, uint32_t(1)); })}), listed({Value(1.0), ({ const Value t73845[] = {TX(3694)}; call(dim6_35898, undefined, t73845, uint32_t(1)); })})}; invoke(t73841, NM(192), SITE(47031), t73842, uint32_t(7)); }); })}; invoke(t73839, NM(755), SITE(47032), t73840, uint32_t(2)); }); });
(void)({ const Value t73846 = p2_35969; ({ const Value t73847[] = {Value(0.07), Value(0.64), Value(0.22), Value(0.06), ({ const Value t73848[] = {TX(2467)}; call(dim6_35898, undefined, t73848, uint32_t(1)); })}; invoke(t73846, NM(97), SITE(47033), t73847, uint32_t(5)); }); });
return undefined;
}
// function 146453
Value w4877(const Call& c) { (void)c;   const Value w_36052 = c.fn->held_()[0]; const Value k_36049 = c.fn->held_()[1]; const Value X_36050 = c.fn->held_()[2]; const Value P14_36046 = c.fn->held_()[3];  Value p2_36087 = c[0]; 
double L2_36088 = (num(w_36052) / num(k_36049));
(void)({ const Value t74374 = p2_36087; ({ const Value t74375[] = {Value(0.0), Value(0.0), Value(L2_36088), Value(0.13), TX(3532)}; invoke(t74374, NM(97), SITE(47290), t74375, uint32_t(5)); }); });
(void)({ const Value t74376 = p2_36087; ({ const Value t74377[] = {listed({listed({Value(0.0), Value(0.015)}), listed({Value(L2_36088), Value(0.015)})}), TX(3945), Value(0.01)}; invoke(t74376, NM(156), SITE(47291), t74377, uint32_t(3)); }); });
{ double a2_36089 = (Jmod((num(({ const Value t74379[] = {get(P14_36046, NM(99), SITE(47292))}; call(X_36050, undefined, t74379, uint32_t(1)); })) / num(k_36049)), 1.2) - 1.2);
for (; (a2_36089 < L2_36088); (void)(a2_36089 = (a2_36089 + 1.2))) {
(void)({ const Value t74380 = p2_36087; ({ const Value t74381[] = {Value(a2_36089), Value((-0.02)), Value(0.07), Value(0.15), TX(3946)}; invoke(t74380, NM(97), SITE(47293), t74381, uint32_t(5)); }); });
} }
return undefined;
}
// function 146530
Value w4889(const Call& c) { Globals& G = *now_; (void)c;   const Value H5_36057 = c.fn->held_()[0]; Box* n3_36107 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value p3_36109 = c[0]; 
return ({ const Value t74419[] = {p3_36109, Value(({ double t74420 = (num(get(H5_36057, NM(1902), SITE(47315))) - 1.0); (t74420 - num(n3_36107->v)); }))}; call(G.cup_4553, undefined, t74419, uint32_t(2)); });
}
// function 146937
Value w4938(const Call& c) { (void)c;   const Value t_36183 = c.fn->held_()[0];  Value p3_36204 = c[0]; 
(void)({ const Value t74742 = p3_36204; ({ const Value t74743[] = {Value(9.0), Value((-0.07)), Value(0.0), Value(0.055), made(SHAPE(792), {Value(1.0)})}; invoke(t74742, NM(898), SITE(47496), t74743, uint32_t(5)); }); });
(void)({ const Value t74744 = p3_36204; ({ const Value t74745[] = {Value(0.0), Value(0.07), Value(function(w4939, "", 1, {t_36183}, 2)), Value(0.0), Value(0.7)}; invoke(t74744, NM(404), SITE(47497), t74745, uint32_t(5)); }); });
return undefined;
}
// fx 148105
Value w5091(const Call& c) { (void)c;   const double hit2_36640 = num(c.fn->held_()[0]); const Value t_36648 = c.fn->held_()[1];  Value x__36661 = c[0]; Value V3_36662 = c[1]; 
{ double n3_36663 = 0.0;
for (; (n3_36663 < 10.0); (n3_36663 = (n3_36663 + 1.0))) {
{
double s2_36664 = ((n3_36663 / 10.0) * hit2_36640); double u_36665 = ((num(t_36648) - s2_36664) / 1.7);
if (((u_36665 > 0.0) && (u_36665 < 1.0))) {
(void)({ Value t75681 = ({ const Value t75678 = V3_36662; ({ const Value t75679[] = {Value((f5082(Value(s2_36664), hit2_36640) + 0.2))}; invoke(t75678, NM(76), SITE(48077), t75679, uint32_t(1)); }); }); double t75682 = ({ Value t75680 = get(V3_36662, NM(33), SITE(48078)); (num(t75680) - ((0.15 + (u_36665 * 0.6)) * num(get(V3_36662, NM(107), SITE(48079))))); }); double t75683 = ((0.2 + (u_36665 * 0.5)) * num(get(V3_36662, NM(107), SITE(48080)))); Value t75684 = listed({Value(206.0), Value(184.0), Value(138.0)}); f52(x__36661, t75681, Value(t75682), t75683, t75684, Value((0.55 * (1.0 - u_36665))), Value(n3_36663)); });
}
}
} }
return undefined;
}
// at 148187
Value w5111(const Call& c) { (void)c;   const Value v_36720 = c.fn->held_()[0]; const Value z_36727 = c.fn->held_()[1]; const Value y_36728 = c.fn->held_()[2]; const Value d_36717 = c.fn->held_()[3]; const double c22_36725 = num(c.fn->held_()[4]); const Value G14_36719 = c.fn->held_()[5]; const Value m3_36722 = c.fn->held_()[6]; const Value X_36723 = c.fn->held_()[7];  Value t_36730 = c[0]; 
Value run9_36731 = ({ const Value t75799 = v_36720; !truthy(t75799) ? t75799 : Value(less(t_36730, Value(9.1), 1)); }); Value a2_36732 = ({ const Value t75800 = z_36727; ({ const Value t75801[] = {t_36730}; invoke(t75800, NM(6), SITE(48150), t75801, uint32_t(1)); }); }); Value b_36733 = ({ const Value t75802 = y_36728; ({ const Value t75803[] = {t_36730}; invoke(t75802, NM(6), SITE(48151), t75803, uint32_t(1)); }); });
if ((equal(get(d_36717, NM(107), SITE(48152)), TX(1268)) && less(t_36730, Value(c22_36725), 1))) {
(void)({ const Value t75804 = TX(656); set(a2_36732, NM(84), t75804, SITE(48153)); t75804; });
(void)({ const Value t75805 = made(SHAPE(73), {listed({Value(0.27), Value((-0.18))}), listed({Value(0.2), Value((-0.28))})}); set(a2_36732, NM(601), t75805, SITE(48154)); t75805; });
}
return made(SHAPE(847), {made(SHAPE(848), {Value((truthy(run9_36731) ? (0.013 * std::sin((num(t_36730) * 41.0))) : 0.0)), run9_36731, Value(0.0), Value((truthy(v_36720) ? 0.0 : (-0.012)))}), listed({a2_36732, b_36733}), listed({Value(function(w5112, "", 1, {d_36717, G14_36719, v_36720, m3_36722, t_36730, run9_36731, Value(c22_36725), X_36723}, 2))}), Value(function(w5118, "fx", 2, {run9_36731, G14_36719, t_36730}, 2))});
}
// view 148327
Value w5137(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_36832 = c.fn->held_()[0]; const double B8_36835 = num(c.fn->held_()[1]);  Value t_36851 = c[0]; 
return listed({({ Value t75992 = get(G14_36832, NM(99), SITE(48305)); add(t75992, Value((less(t_36851, Value(B8_36835), 0) ? (-0.1) : 0.45))); }), Value(1.25), Value(({ Value t75994 = ({ const Value t75993[] = {G14_36832}; call(G.close2_4629, undefined, t75993, uint32_t(1)); }); (num(t75994) * (less(t_36851, Value(B8_36835), 0) ? 1.0 : 0.88)); }))});
}
// at 148550
Value w5177(const Call& c) { Globals& G = *now_; (void)c;   const bool big3_37025 = truthy(c.fn->held_()[0]); const Value c2_37019 = c.fn->held_()[1]; const Value mx_37024 = c.fn->held_()[2]; const Value ex_37022 = c.fn->held_()[3]; const double y_37023 = num(c.fn->held_()[4]); const Value what_37020 = c.fn->held_()[5]; const Value G14_37021 = c.fn->held_()[6];  Value t_37027 = c[0]; 
double out7_37028 = ({ Value t76363 = ({ const Value t76361[] = {t_37027, Value(0.9), Value(1.5)}; call(G.S21_4640, undefined, t76361, uint32_t(3)); }); (num(t76363) * (big3_37025 ? 1.0 : (1.0 - num(({ const Value t76362[] = {t_37027, Value(3.0), Value(3.6)}; call(G.S21_4640, undefined, t76362, uint32_t(3)); }))))); }); Value m3_37029 = ({ Value t76364 = get(c2_37019, NM(877), SITE(48499)); Value t76365 = listed({listed({Value(0.0), mx_37024, TX(4213), made(SHAPE(92), {TX(3645)})}), listed({Value(0.9), mx_37024, TX(3647)}), listed({Value((big3_37025 ? 9.0 : 3.6)), mx_37024, TX(4213), made(SHAPE(92), {TX(3645)})})}); f4709(t_37027, t76364, t76365, made(SHAPE(171), {Value((-1.0))})); }); Value hx7_37030 = ({ const Value t76366[] = {add(ex_37022, Value(0.06)), Value((num(mx_37024) - 0.36)), Value(out7_37028)}; call(G.mix27_4636, undefined, t76366, uint32_t(3)); }); Value hy2_37031 = ({ const Value t76367[] = {Value(y_37023), Value((big3_37025 ? 0.3 : 0.74)), Value(out7_37028)}; call(G.mix27_4636, undefined, t76367, uint32_t(3)); });
if (truthy(({ const Value t76368[] = {t_37027, Value(0.9), Value((big3_37025 ? 9.0 : 3.6))}; call(G.on8_4641, undefined, t76368, uint32_t(3)); }))) {
(void)({ Value t76369 = add(hx7_37030, Value(0.08)); f4710(m3_37029, t76369, hy2_37031, made(SHAPE(768), {Value(1.0)})); });
} else {
(void)({ Value t76371 = add(ex_37022, Value(0.14)); f4710(m3_37029, t76371, Value(((y_37023 + 0.04) + (0.035 * num(({ const Value t76370[] = {t_37027, Value((less(t_37027, Value(1.0), 0) ? 0.02 : 3.62))}; call(G.swing2_4417, undefined, t76370, uint32_t(2)); }))))), undefined); });
}
return made(SHAPE(881), {made(SHAPE(884), {Value((big3_37025 && (out7_37028 > 0.02)))}), listed({m3_37029}), listed({Value(function(w5178, "", 1, {what_37020, ex_37022, t_37027, Value(out7_37028), Value(big3_37025), hx7_37030, G14_37021, hy2_37031}, 2))})});
}
// function 148647
Value w5204(const Call& c) { (void)c;   const Value t_37119 = c.fn->held_()[0]; const double X_37115 = num(c.fn->held_()[1]); const Value y_37123 = c.fn->held_()[2]; const Value down5_37120 = c.fn->held_()[3]; const Value HITS_37118 = c.fn->held_()[4]; const double F6_37114 = num(c.fn->held_()[5]);  Value p_37124 = c[0]; 
if (less(t_37119, Value(1.7), 0)) {
(void)({ const Value t76517 = p_37124; ({ const Value t76518[] = {Value((X_37115 + 0.1)), y_37123, Value(function(w5205, "", 1, {}, 2)), Value((less(t_37119, Value(0.75), 1) ? ((-0.12) * num(down5_37120)) : ({ double t76523 = (0.035 * std::sin(((num(t_37119) - 0.16) * 60.0))); (t76523 * num(({ const Value t76519 = global(NM(39), SITE(48578)); ({ Arr* t76520 = array(1); spread(t76520, ({ const Value t76521 = HITS_37118; ({ const Value t76522[] = {Value(function(w5206, "", 1, {t_37119}, 2))}; invoke(t76521, NM(41), SITE(48579), t76522, uint32_t(1)); }); })); const Value t76520r = invoke(t76519, NM(252), SITE(48580), t76520->a, uint32_t(t76520->n)); keep(t76520); t76520r; }); }))); })))}; invoke(t76517, NM(404), SITE(48581), t76518, uint32_t(4)); }); });
} else {
{
(void)({ const Value t76524 = p_37124; ({ const Value t76525[] = {Value((X_37115 + 0.1)), Value((F6_37114 + 0.02)), Value(function(w5207, "", 1, {}, 2)), Value((-0.12))}; invoke(t76524, NM(404), SITE(48582), t76525, uint32_t(4)); }); });
(void)({ const Value t76526 = p_37124; ({ const Value t76527[] = {Value((X_37115 + 0.1)), y_37123, Value(function(w5208, "", 1, {}, 2))}; invoke(t76526, NM(404), SITE(48583), t76527, uint32_t(3)); }); });
}
}
return undefined;
}
// at 148740
Value w5224(const Call& c) { Globals& G = *now_; (void)c;   const Value wx_37183 = c.fn->held_()[0]; const Value c2_37181 = c.fn->held_()[1]; const double mx_37185 = num(c.fn->held_()[2]); const Value wy_37184 = c.fn->held_()[3];  Value t_37186 = c[0]; 
Value arc2_37187 = ({ const Value t76622 = ({ const Value t76620[] = {t_37186, Value(0.5), Value(1.5)}; call(G.on8_4641, undefined, t76620, uint32_t(3)); }); truthy(t76622) ? t76622 : ({ const Value t76621[] = {t_37186, Value(1.8), Value(3.0)}; call(G.on8_4641, undefined, t76621, uint32_t(3)); }); }); double f3_37188 = (truthy(arc2_37187) ? (0.55 + (0.45 * std::fabs(({ double t76623 = std::sin((num(t_37186) * 91.0)); (t76623 * std::sin(((num(t_37186) * 57.0) + 1.0))); })))) : 0.0); Value wux_37189 = add(wx_37183, Value((0.2 * num(({ const Value t76624[] = {Value(((num(t_37186) - 0.5) / 2.5))}; call(G.clamp39_4637, undefined, t76624, uint32_t(1)); }))))); Value m3_37190 = ({ Value t76625 = get(c2_37181, NM(877), SITE(48645)); Value t76626 = listed({listed({Value(0.0), Value(mx_37185), TX(1996), made(SHAPE(893), {TX(4236), Value(1.0)})}), listed({Value(3.15), Value(mx_37185), TX(1996), made(SHAPE(893), {TX(4242), Value(1.0)})})}); f4709(t_37186, t76625, t76626, made(SHAPE(171), {Value(1.0)})); }); Value gr_37191 = ({ const Value t76627[] = {t_37186, Value(3.4), Value(4.3)}; call(G.on8_4641, undefined, t76627, uint32_t(3)); }); Value gx_37192 = ({ Value t76629 = add(wx_37183, Value(0.02)); add(t76629, Value((0.17 * num(({ const Value t76628[] = {t_37186, Value(3.4), Value(4.3)}; call(G.S21_4640, undefined, t76628, uint32_t(3)); }))))); }); double lift6_37193 = ({ double t76632 = (0.1 * (1.0 - num(({ const Value t76630[] = {t_37186, Value(3.15), Value(3.4)}; call(G.S21_4640, undefined, t76630, uint32_t(3)); })))); (t76632 + (0.12 * num(({ const Value t76631[] = {t_37186, Value(4.3), Value(4.5)}; call(G.S21_4640, undefined, t76631, uint32_t(3)); })))); });
if (less(t_37186, Value(3.15), 0)) {
(void)({ double t76634 = (num(wux_37189) - 0.16); f4710(m3_37190, Value(t76634), ({ Value t76633 = add(wy_37184, Value(0.05)); add(t76633, Value((0.008 * std::sin((num(t_37186) * 21.0))))); }), undefined); });
} else {
(void)({ double t76635 = (num(gx_37192) - 0.19); Value t76636 = add(add(wy_37184, Value(0.1)), Value(lift6_37193)); f4710(m3_37190, Value(t76635), t76636, made(SHAPE(855), {Value(1.0), Value(0.07)})); });
}
return made(SHAPE(897), {Value(object()), listed({m3_37190}), listed({Value(function(w5225, "", 1, {wx_37183, wy_37184, t_37186, wux_37189, arc2_37187, gx_37192}, 2))}), made(SHAPE(896), {wux_37189, wy_37184, Value(f3_37188)}), gr_37191, Value(function(w5226, "fx", 3, {arc2_37187, wux_37189, wy_37184, t_37186, gr_37191, gx_37192}, 2))});
}
// cup2 151434
Value f5326(Value c2_37632, Value d_37633) { Globals& G = *now_; 
const Value t77422 = c2_37632; needObject(t77422); Value P14_37634 = get(t77422, NM(601), SITE(49243)); Value G14_37635 = get(t77422, NM(398), SITE(49244)); bool first3_37636 = equal(get(d_37633, NM(9), SITE(49245)), TX(4309)); Value a2_37637 = ({ const Value t77423[] = {P14_37634, Value(1.75)}; call(G.spot5_4758, undefined, t77423, uint32_t(2)); }); double h4_37638 = (first3_37636 ? 0.17 : 0.44); double t1_37639 = 1.1; double up6_37640 = 2.7; double off3_37641 = 5.2; double len_37642 = 8.4; Value shots_37643 = listed({Value(3.5), Value(4.5)}); Value hx7_37644 = add(a2_37637, Value(0.38)); double down5_37645 = std::sqrt((((first3_37636 ? 1.62 : 1.66) + (0.86 * h4_37638)) / 4.9));
return made(SHAPE(832), {Value(len_37642), Value(function(w5327, "view", 1, {G14_37635, a2_37637}, 2)), ({ Arr* t77424 = array(3); t77424->push(listed({Value(0.5), TX(4139), (first3_37636 ? TX(4311) : TX(4312))})); t77424->push(listed({Value(3.0), TX(4144), TX(4313)})); spread(t77424, (first3_37636 ? Value(array()) : listed({listed({Value(6.2), TX(2708), TX(4314)})}))); Value{t77424}; }), ({ Arr* t77425 = array(4); spread(t77425, (first3_37636 ? listed({listed({Value((t1_37639 + 1.1)), TX(946), Value(2.0)})}) : listed({listed({Value(2.8), TX(4310)}), listed({Value((off3_37641 + 0.5)), TX(713), Value(0.0), Value(0.4)})}))); t77425->push(listed({element(shots_37643, 0.0), TX(1195), Value(0.0), Value(0.7)})); t77425->push(listed({element(shots_37643, 1.0), TX(1195), Value(0.0), Value(0.7)})); t77425->push(listed({Value((off3_37641 + down5_37645)), TX(3650), Value((-5.0)), Value(0.6)})); Value{t77425}; }), Value(function(w5328, "at", 1, {a2_37637, Value(t1_37639), Value(off3_37641), Value(up6_37640), Value(first3_37636), hx7_37644, Value(h4_37638), shots_37643, d_37633, P14_37634}, 0))});
}
// view 151436
Value w5327(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_37635 = c.fn->held_()[0]; const Value a2_37637 = c.fn->held_()[1];  Value t_37646 = c[0]; 
return listed({({ const Value t77426[] = {Value((num(add(add(get(G14_37635, NM(509), SITE(49246)), a2_37637), Value(1.4))) / 2.0)), add(a2_37637, Value(0.25)), ({ const Value t77427[] = {t_37646, Value(1.5), Value(3.0)}; call(G.S35_4752, undefined, t77427, uint32_t(3)); })}; call(G.mix31_4749, undefined, t77426, uint32_t(3)); }), Value(1.25), ({ const Value t77428[] = {Value(1.2), Value(1.6), ({ const Value t77429[] = {t_37646, Value(1.5), Value(3.0)}; call(G.S35_4752, undefined, t77429, uint32_t(3)); })}; call(G.mix31_4749, undefined, t77428, uint32_t(3)); })});
}
// go4 153476
Value w5367(const Call& c) { (void)c;   Box* t_37799 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value H5_37791 = c.fn->held_()[1];  Value x_37802 = c[0]; Value y_37803 = c[1]; Value hold4_37804 = c[2]; Value t77714 = c[3]; if (t77714.undef()) t77714 = Value(0.4); Value s2_37805 = t77714; 
(void)(t_37799->v = add(t_37799->v, s2_37805));
(void)({ const Value t77715 = H5_37791; ({ const Value t77716[] = {listed({t_37799->v, x_37802, y_37803, hold4_37804})}; invoke(t77715, NM(5), SITE(49462), t77716, uint32_t(1)); }); });
return undefined;
}
// constructor 34
Value w5467(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t79342 = false; set(self, NM(171), Value(t79342), SITE(51316)); t79342; });
(void)({ const Value t79343 = Value(array()); set(self, NM(573), t79343, SITE(51317)); t79343; });
(void)({ const Value t79344 = construct(global(NM(369), SITE(51318)), nullptr, uint32_t(0)); set(self, NM(2201), t79344, SITE(51319)); t79344; });
(void)({ const double t79345 = 0.0; set(self, NM(86), Value(t79345), SITE(51320)); t79345; });
(void)({ const double t79346 = 0.0; set(self, NM(1276), Value(t79346), SITE(51321)); t79346; });
(void)({ const double t79347 = 0.0; set(self, NM(2290), Value(t79347), SITE(51322)); t79347; });
(void)({ const double t79348 = 0.0; set(self, NM(2291), Value(t79348), SITE(51323)); t79348; });
(void)({ const double t79349 = 0.0; set(self, NM(822), Value(t79349), SITE(51324)); t79349; });
(void)({ const Value t79350 = self; invoke(t79350, NM(149), SITE(51325), nullptr, uint32_t(0)); });
return self;
}
// function 108
Value w5482(const Call& c) { (void)c;     Value r_38121 = c[0]; 
return ({ const Value t79464 = r_38121; invoke(t79464, NM(1221), SITE(51425), nullptr, uint32_t(0)); });
}
// push 138
Value w5488(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_38131 = c[0]; 
(void)({ const Value t79494 = get(self, NM(573), SITE(51448)); ({ const Value t79495[] = {({ Obj* t79496 = object(3); t79496->put(NM(78), Value(({ const Value t79497 = self; const Value t79499 = get(t79497, NM(86), SITE(51449)); const double t79500 = (num(t79499) + 1.0); set(t79497, NM(86), Value(t79500), SITE(51450)); t79500; }))); t79496->put(NM(93), ({ const Value t79501 = global(NM(486), SITE(51451)); invoke(t79501, NM(907), SITE(51452), nullptr, uint32_t(0)); })); copyInto(t79496, o_38131); Value{t79496}; })}; invoke(t79494, NM(5), SITE(51453), t79495, uint32_t(1)); }); });
if (({ Value t79502 = lengthOf(get(self, NM(573), SITE(51454)), SITE(51455)); less(t79502, Value(G.MOST_6), 1); })) {
(void)({ const Value t79503 = get(self, NM(573), SITE(51456)); ({ const Value t79504[] = {Value(0.0), Value(({ Value t79505 = lengthOf(get(self, NM(573), SITE(51457)), SITE(51458)); (num(t79505) - G.MOST_6); }))}; invoke(t79503, NM(284), SITE(51459), t79504, uint32_t(2)); }); });
}
return undefined;
}
// function 296
Value w5511(const Call& c) { (void)c;     Value a2_38191 = c[0]; Value b_38192 = c[1]; 
return Value((num(a2_38191) - num(b_38192)));
}
// nearOf 466
Value w5537(const Call& c) { Globals& G = *now_; (void)c;     Value q2_38279 = c[0]; 
return Value(({ double t79898 = ({ double t79897 = G.OURS_33; (t79897 - G.HALF_34); }); (t79898 - num(get(q2_38279, NM(1127), SITE(51817)))); }));
}
// constructor 1811
Value w5669(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_39019 = c[0]; 
(void)({ const Value t81511 = ({ const Value t81510[] = {el2_39019}; construct(G.Surface_129, t81510, uint32_t(1)); }); set(self, NM(81), t81511, SITE(53235)); t81511; });
(void)({ const Value t81512 = construct(G.Calm_131, nullptr, uint32_t(0)); set(self, NM(726), t81512, SITE(53236)); t81512; });
(void)({ const double t81513 = 1100.0; set(self, NM(86), Value(t81513), SITE(53237)); t81513; });
(void)({ const Value t81514 = listed({TX(4732), TX(4733), TX(4734), TX(4499), TX(4510)}); set(self, NM(415), t81514, SITE(53238)); t81514; });
(void)({ const Value t81515 = Value(object()); set(self, NM(2417), t81515, SITE(53239)); t81515; });
(void)({ const Value t81516 = self; invoke(t81516, NM(149), SITE(53240), nullptr, uint32_t(0)); });
return self;
}
// live 2985
Value w5782(const Call& c) { (void)c;   const Value num22_39183 = c.fn->held_()[0]; const Value U2_39185 = c.fn->held_()[1]; const Value DIN3_39186 = c.fn->held_()[2]; const Value fuel2_39180 = c.fn->held_()[3]; const Value water5_39179 = c.fn->held_()[4]; const Value clamp50_39176 = c.fn->held_()[5]; const Value clk2_39174 = c.fn->held_()[6];  Value p_39694 = c[0]; Value S37_39695 = c[1]; Value D9_39696 = c[2]; Value v_39697 = c[3]; 
Value t_39698 = get(v_39697, NM(93), SITE(54327)); bool hot3_39699 = ({ Value t83209 = get(v_39697, NM(28), SITE(54328)); less(t83209, get(S37_39695, NM(1067), SITE(54329)), 1); }); Value W6_39700 = TX(5130);
if (truthy(({ const Value t83210 = get(v_39697, NM(171), SITE(54330)); !truthy(t83210) ? t83210 : Value(less(get(v_39697, NM(28), SITE(54331)), Value(30.0), 1)); }))) {
(void)({ const Value t83211 = p_39694; ({ const Value t83212[] = {Value(38.0), Value(0.0), Value(84.0), Value(7.0), (hot3_39699 ? TX(5131) : TX(4203)), ({ const Value t83213 = p_39694; ({ const Value t83214[] = {S37_39695, Value(0.0)}; invoke(t83213, NM(1353), SITE(54332), t83214, uint32_t(2)); }); }), ({ const Value t83215 = p_39694; ({ const Value t83216[] = {S37_39695, Value(({ Value t83217 = get(v_39697, NM(28), SITE(54333)); Jmin(num(t83217), num(get(S37_39695, NM(252), SITE(54334)))); }))}; invoke(t83215, NM(1353), SITE(54335), t83216, uint32_t(2)); }); })}; invoke(t83211, NM(306), SITE(54336), t83212, uint32_t(7)); }); });
}
{
Value w_39701 = ({ const Value t83218 = p_39694; ({ const Value t83219[] = {S37_39695, Value(({ Value t83220 = get(v_39697, NM(28), SITE(54337)); Jmin(num(t83220), num(get(S37_39695, NM(252), SITE(54338)))); }))}; invoke(t83218, NM(1353), SITE(54339), t83219, uint32_t(2)); }); }); double c2_39702 = std::cos(num(w_39701)); double s2_39703 = std::sin(num(w_39701));
if (truthy(get(v_39697, NM(171), SITE(54340)))) {
(void)({ const Value t83221 = p_39694; ({ const Value t83222[] = {TX(5131), Value(3.2), Value((38.0 + (c2_39702 * 58.0))), Value((s2_39703 * 58.0)), Value((38.0 + (c2_39702 * 89.0))), Value((s2_39703 * 89.0))}; invoke(t83221, NM(195), SITE(54341), t83222, uint32_t(6)); }); });
}
}
if (truthy(get(v_39697, NM(171), SITE(54342)))) {
{
(void)({ const Value t83223[] = {p_39694, get(v_39697, NM(867), SITE(54343)), Value(38.0), Value((-8.0)), Value(34.0), W6_39700, Value(82.0)}; call(num22_39183, undefined, t83223, uint32_t(7)); });
(void)({ const Value t83224 = p_39694; ({ const Value t83225[] = {get(U2_39185, NM(86), SITE(54344)), Value(38.0), Value(18.0), Value(8.6), TX(5128), made(SHAPE(96), {Value(5.0)})}; invoke(t83224, NM(565), SITE(54345), t83225, uint32_t(6)); }); });
(void)({ const Value t83226 = p_39694; ({ const Value t83227[] = {get(v_39697, NM(57), SITE(54346)), Value(38.0), Value(38.0), Value(17.0), ({ const Value t83228 = v_39697; ({ const Value t83229[] = {TX(4818), TX(3610)}; invoke(t83228, NM(196), SITE(54347), t83229, uint32_t(2)); }); }), ({ Obj* t83230 = object(2); copyInto(t83230, DIN3_39186); t83230->put(NM(2402), Value(24.0)); Value{t83230}; })}; invoke(t83226, NM(2432), SITE(54348), t83227, uint32_t(6)); }); });
(void)({ const Value t83233 = listed({listed({Value(4.0), ({ const Value t83231[] = {t_39698, D9_39696}; call(fuel2_39180, undefined, t83231, uint32_t(2)); }), Value(0.1), Value((-1.0))}), listed({Value(72.0), ({ const Value t83232[] = {t_39698}; call(water5_39179, undefined, t83232, uint32_t(1)); }), Value(0.9), Value(1.0)})}); ({ const Value t83234[] = {Value(function(w5783, "", 1, {p_39694, clamp50_39176, W6_39700}, 2))}; invoke(t83233, NM(12), SITE(54349), t83234, uint32_t(1)); }); });
}
}
{
Value w_39708 = ({ const Value t83235[] = {Value(((-125.0) + ((250.0 * num(add(({ const Value t83236[] = {({ const Value t83237 = get(t_39698, NM(1803), SITE(54350)); !t83237.none() ? t83237 : Value(0.0); }), Value((-1.0)), Value(2.0)}; call(clamp50_39176, undefined, t83236, uint32_t(3)); }), Value(1.0)))) / 3.0)))}; call(clk2_39174, undefined, t83235, uint32_t(1)); });
(void)({ const Value t83238 = p_39694; ({ const Value t83239[] = {Value((-100.0)), Value((-8.0)), w_39708, TX(4808), Value(27.0), Value(3.0), TX(5132), Value(6.0)}; invoke(t83238, NM(522), SITE(54351), t83239, uint32_t(8)); }); });
(void)({ const Value t83240 = p_39694; ({ const Value t83241[] = {Value((-100.0)), Value((-8.0)), Value(5.4), TX(1514)}; invoke(t83240, NM(207), SITE(54352), t83241, uint32_t(4)); }); });
(void)({ const Value t83242 = p_39694; ({ const Value t83243[] = {Value((-100.0)), Value((-8.0)), Value(5.4), Value(0.8), TX(4927)}; invoke(t83242, NM(306), SITE(54353), t83243, uint32_t(5)); }); });
}
return undefined;
}
// water 5129
Value w5940(const Call& c) { (void)c;     Value t_40825 = c[0]; 
return Value(((num(({ const Value t85590 = get(t_40825, NM(2439), SITE(55758)); !t85590.none() ? t85590 : Value(20.0); })) - 20.0) / 110.0));
}
// T 6520
Value w6054(const Call& c) { Globals& G = *now_; (void)c;     Value f3_41403 = c[0]; 
return Value(({ double t87656 = ((-4.0) - (66.0 * Jpow(std::sin((({ double t87655 = Jmin(1.0, (num(f3_41403) * 1.12)); (t87655 * G.PI_165); }) / 2.0)), 1.6))); (t87656 + ((10.0 * Jmax(0.0, (num(f3_41403) - 0.86))) * 7.0)); }));
}
// function 9362
Value w6241(const Call& c) { (void)c;   const Value c2_42177 = c.fn->held_()[0]; const Value X_42178 = c.fn->held_()[1]; const Value Y_42179 = c.fn->held_()[2]; const Value x_42172 = c.fn->held_()[3]; const Value m3_42174 = c.fn->held_()[4]; const Value dir_42176 = c.fn->held_()[5]; const Value y_42173 = c.fn->held_()[6];  const Value t89348 = listOf(c[0]); Value a2_42185 = element(t89348, 0.0); Value b_42186 = element(t89348, 1.0); Value i_42187 = c[1]; 
return ({ const Value t89349 = c2_42177; const Value t89350 = element(t89349, (truthy(i_42187) ? TX(87) : TX(88))); ({ const Value t89351[] = {f6238(a2_42185, x_42172, m3_42174, dir_42176), Value(f6239(b_42186, y_42173, m3_42174))}; call(t89350, t89349, t89351, uint32_t(2)); }); });
}
// function 9685
Value w6265(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_42408 = c.fn->held_()[0]; const Value b_42409 = c.fn->held_()[1]; const Value go4_42402 = c.fn->held_()[2];  Value q2_42412 = c[0]; 
return ({ const Value t90006[] = {element(a2_42408, q2_42412), element(b_42409, q2_42412), go4_42402}; call(G.mix_26, undefined, t90006, uint32_t(3)); });
}
// zu 10626
Value f6363(Value u_42905, double z0_42878, Value B8_42877) { Globals& G = *now_; 
return ({ const Value t91240[] = {Value(z0_42878), B8_42877, u_42905}; call(G.mix_26, undefined, t91240, uint32_t(3)); });
}
// hex 10959
Value w6378(const Call& c) { (void)c;     Value s2_43062 = c[0]; 
return ({ const Value t91643 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t91644[] = {Value(function(w6379, "", 1, {s2_43062}, 2))}; invoke(t91643, NM(41), SITE(59830), t91644, uint32_t(1)); }); });
}
// calves 11856
Value w6441(const Call& c) { (void)c;     Value K_43460 = c[0]; Value q2_43461 = c[1]; 
(void)({ const Value t92621 = K_43460; ({ const Value t92622[] = {q2_43461, TX(6031), made(SHAPE(871), {Value(4.0)})}; invoke(t92621, NM(1419), SITE(60528), t92622, uint32_t(3)); }); });
return undefined;
}
// haydry 12004
Value w6452(const Call& c) { (void)c;     Value K_43522 = c[0]; Value q2_43523 = c[1]; Value T4_43524 = c[2]; 
const Value t92818 = K_43522; needObject(t92818); Value c2_43525 = get(t92818, NM(99), SITE(60692)); const Value t92819 = T4_43524; needObject(t92819); Value m3_43526 = get(t92819, NM(191), SITE(60693)); Value fill_43527 = get(t92819, NM(134), SITE(60694)); Value ink_43528 = get(t92819, NM(196), SITE(60695));
{ double j_43529 = 0.0;
for (; (j_43529 < 8.0); (j_43529 = (j_43529 + 1.0))) {
{
const Value t92827 = listOf(({ const Value t92821 = T4_43524; ({ const Value t92822[] = {({ Value t92826 = ({ Value t92823 = get(q2_43523, NM(81), SITE(60696)); add(t92823, Value(((j_43529 - 4.0) * 3.1))); }); add(t92826, Value((num(({ const Value t92824 = T4_43524; ({ const Value t92825[] = {Value(j_43529)}; invoke(t92824, NM(97), SITE(60697), t92825, uint32_t(1)); }); })) * 1.2))); })}; invoke(t92821, NM(6), SITE(60698), t92822, uint32_t(1)); }); })); Value x_43530 = element(t92827, 0.0); Value y_43531 = element(t92827, 1.0); double h4_43532 = ((1.5 + (0.3 * num(({ const Value t92828 = T4_43524; ({ const Value t92829[] = {Value((j_43529 + 9.0))}; invoke(t92828, NM(97), SITE(60699), t92829, uint32_t(1)); }); })))) * num(m3_43526));
(void)({ const Value t92830 = T4_43524; ({ const Value t92831[] = {x_43530, y_43531, Value(0.6)}; invoke(t92830, NM(281), SITE(60700), t92831, uint32_t(3)); }); });
(void)({ const Value t92833 = ({ const Value t92832[] = {listed({Value(150.0), Value(146.0), Value(84.0)})}; call(fill_43527, undefined, t92832, uint32_t(1)); }); set(c2_43525, NM(49), t92833, SITE(60701)); t92833; });
(void)({ const Value t92834 = ink_43528; set(c2_43525, NM(131), t92834, SITE(60702)); t92834; });
(void)({ const double t92835 = 0.7; set(c2_43525, NM(135), Value(t92835), SITE(60703)); t92835; });
(void)({ const Value t92836 = c2_43525; invoke(t92836, NM(132), SITE(60704), nullptr, uint32_t(0)); });
(void)({ const Value t92837 = c2_43525; ({ const Value t92838[] = {Value((num(x_43530) - (0.6 * num(m3_43526)))), y_43531}; invoke(t92837, NM(139), SITE(60705), t92838, uint32_t(2)); }); });
(void)({ const Value t92839 = c2_43525; ({ const Value t92840[] = {Value((num(x_43530) - (0.75 * num(m3_43526)))), Value((num(y_43531) - (h4_43532 * 0.6))), Value((num(x_43530) - (0.1 * num(m3_43526)))), Value((num(y_43531) - h4_43532))}; invoke(t92839, NM(322), SITE(60706), t92840, uint32_t(4)); }); });
(void)({ const Value t92841 = c2_43525; ({ const Value t92842[] = {add(x_43530, Value((0.1 * num(m3_43526)))), Value((num(y_43531) - h4_43532))}; invoke(t92841, NM(138), SITE(60707), t92842, uint32_t(2)); }); });
(void)({ const Value t92843 = c2_43525; ({ const Value t92844[] = {add(x_43530, Value((0.75 * num(m3_43526)))), Value((num(y_43531) - (h4_43532 * 0.6))), add(x_43530, Value((0.6 * num(m3_43526)))), y_43531}; invoke(t92843, NM(322), SITE(60708), t92844, uint32_t(4)); }); });
(void)({ const Value t92845 = c2_43525; invoke(t92845, NM(137), SITE(60709), nullptr, uint32_t(0)); });
(void)({ const Value t92846 = c2_43525; invoke(t92846, NM(134), SITE(60710), nullptr, uint32_t(0)); });
(void)({ const Value t92847 = c2_43525; invoke(t92847, NM(54), SITE(60711), nullptr, uint32_t(0)); });
(void)({ const Value t92848 = c2_43525; const Value t92850 = get(t92848, NM(151), SITE(60712)); const double t92851 = (num(t92850) * 0.6); set(t92848, NM(151), Value(t92851), SITE(60713)); t92851; });
(void)({ const Value t92852 = c2_43525; invoke(t92852, NM(136), SITE(60714), nullptr, uint32_t(0)); });
(void)({ const Value t92853 = c2_43525; invoke(t92853, NM(61), SITE(60715), nullptr, uint32_t(0)); });
(void)({ const Value t92854 = c2_43525; invoke(t92854, NM(132), SITE(60716), nullptr, uint32_t(0)); });
(void)({ const Value t92855 = c2_43525; ({ const Value t92856[] = {x_43530, Value((num(y_43531) - h4_43532))}; invoke(t92855, NM(139), SITE(60717), t92856, uint32_t(2)); }); });
(void)({ const Value t92857 = c2_43525; ({ const Value t92858[] = {x_43530, Value(({ double t92859 = (num(y_43531) - h4_43532); (t92859 - (0.35 * num(m3_43526))); }))}; invoke(t92857, NM(138), SITE(60718), t92858, uint32_t(2)); }); });
(void)({ const Value t92860 = c2_43525; invoke(t92860, NM(136), SITE(60719), nullptr, uint32_t(0)); });
}
} }
if (less(get(get(K_43522, NM(190), SITE(60720)), NM(321), SITE(60721)), Value((-2.5)), 1)) {
(void)({ const Value t92861 = K_43522; ({ const Value t92862[] = {add(get(q2_43523, NM(81), SITE(60722)), Value(14.0)), get(q2_43523, NM(74), SITE(60723)), ({ Obj* t92863 = object(6); copyInto(t92863, ({ const Value t92864 = K_43522; ({ const Value t92865[] = {get(q2_43523, NM(78), SITE(60724))}; invoke(t92864, NM(323), SITE(60725), t92865, uint32_t(1)); }); })); t92863->put(NM(84), TX(608)); t92863->put(NM(10), TX(609)); t92863->put(NM(115), Value(2.0)); t92863->put(NM(116), TX(6042)); t92863->put(NM(85), Value((-1.0))); Value{t92863}; })}; invoke(t92861, NM(96), SITE(60726), t92862, uint32_t(3)); }); });
}
return undefined;
}
// paddle 13539
Value w6539(const Call& c) { Globals& G = *now_; (void)c;     Value K_44315 = c[0]; Value i_44316 = c[1]; Value T4_44317 = c[2]; 
Value A3_44318 = ({ const Value t95392[] = {K_44315, i_44316, T4_44317, Value(4.0), Value(520.0)}; call(G.afloat_433, undefined, t95392, uint32_t(5)); });
if (!truthy(A3_44318)) {
return undefined;
}
Value P14_44319 = ({ Value t95393 = get(A3_44318, NM(798), SITE(62442)); f89(K_44315, t95393, made(SHAPE(171), {get(A3_44318, NM(85), SITE(62443))})); });
(void)({ const Value t95394[] = {K_44315, P14_44319, Value((-31.0)), Value(34.0)}; call(G.wake2_432, undefined, t95394, uint32_t(4)); });
(void)({ const Value t95395 = P14_44319; ({ const Value t95396[] = {listed({listed({Value((-31.0)), Value(0.1)}), listed({Value((-32.0)), Value(1.9)}), listed({Value(27.0), Value(1.9)}), listed({Value(33.0), Value(2.9)}), listed({Value(30.0), Value(0.1)})}), listed({Value(222.0), Value(222.0), Value(214.0)})}; invoke(t95395, NM(203), SITE(62444), t95396, uint32_t(2)); }); });
(void)({ const Value t95397 = P14_44319; ({ const Value t95398[] = {listed({listed({listed({Value((-32.0)), Value(1.5)}), listed({Value(31.0), Value(2.1)})})}), listed({Value(70.0), Value(120.0), Value(84.0)}), Value(Jmax(1.0, (0.3 * num(get(A3_44318, NM(191), SITE(62445))))))}; invoke(t95397, NM(205), SITE(62446), t95398, uint32_t(3)); }); });
(void)({ const Value t95399 = P14_44319; ({ const Value t95400[] = {Value((-25.0)), Value(1.9), Value(42.0), Value(2.3), listed({Value(230.0), Value(226.0), Value(212.0)})}; invoke(t95399, NM(204), SITE(62447), t95400, uint32_t(5)); }); });
(void)({ const Value t95401 = P14_44319; ({ const Value t95402[] = {Value((-23.6)), Value(2.4), Value(14.0), Value(1.0), Value(2.9), Value(0.0), Value(1.8), Value(1.1), get(i_44316, NM(72), SITE(62448)), made(SHAPE(408), {Value(1.0)})}; invoke(t95401, NM(214), SITE(62449), t95402, uint32_t(10)); }); });
(void)({ const Value t95403 = P14_44319; ({ const Value t95404[] = {Value((-26.0)), Value(4.2), Value(44.0), Value(0.4), listed({Value(150.0), Value(104.0), Value(66.0)})}; invoke(t95403, NM(204), SITE(62450), t95404, uint32_t(5)); }); });
(void)({ const Value t95405 = P14_44319; ({ const Value t95406[] = {listed({listed({listed({Value((-25.0)), Value(6.8)}), listed({Value(15.0), Value(6.8)})}), listed({listed({Value((-25.0)), Value(4.4)}), listed({Value((-25.0)), Value(6.8)})}), listed({listed({Value((-12.0)), Value(4.4)}), listed({Value((-12.0)), Value(6.8)})}), listed({listed({Value(15.0), Value(4.4)}), listed({Value(15.0), Value(6.8)})})}), get(P14_44319, NM(196), SITE(62451)), Value(0.8)}; invoke(t95405, NM(205), SITE(62452), t95406, uint32_t(3)); }); });
(void)({ const Value t95407 = P14_44319; ({ const Value t95408[] = {listed({listed({Value((-26.0)), Value(6.8)}), listed({Value((-25.0)), Value(7.4)}), listed({Value((-10.0)), Value(7.4)}), listed({Value((-9.0)), Value(6.8)})}), listed({Value(214.0), Value(206.0), Value(184.0)})}; invoke(t95407, NM(203), SITE(62453), t95408, uint32_t(2)); }); });
(void)({ const Value t95409 = P14_44319; ({ const Value t95410[] = {listed({listed({Value((-6.0)), Value(0.1)}), listed({Value((-6.0)), Value(3.6)}), listed({Value((-3.4)), Value(5.6)}), listed({Value(2.4), Value(5.6)}), listed({Value(5.0), Value(3.6)}), listed({Value(5.0), Value(0.1)})}), listed({Value(216.0), Value(210.0), Value(194.0)})}; invoke(t95409, NM(203), SITE(62454), t95410, uint32_t(2)); }); });
Value l_44320 = Value(array());
{ double e_44321 = 0.0;
for (; (e_44321 < 7.0); (e_44321 = (e_44321 + 1.0))) {
{
double u_44322 = ((e_44321 / 6.0) * M_PI);
(void)({ const Value t95412 = l_44320; ({ const Value t95413[] = {listed({listed({Value((-0.5)), Value(1.2)}), listed({Value(((-0.5) + (std::cos(u_44322) * 4.2))), Value((1.2 + (std::sin(u_44322) * 3.6)))})})}; invoke(t95412, NM(5), SITE(62455), t95413, uint32_t(1)); }); });
}
} }
(void)({ const Value t95414 = P14_44319; ({ const Value t95415[] = {l_44320, listed({Value(150.0), Value(62.0), Value(50.0)}), Value(0.8)}; invoke(t95414, NM(205), SITE(62456), t95415, uint32_t(3)); }); });
(void)({ const Value t95416 = P14_44319; ({ const Value t95417[] = {Value(5.6), Value(4.6), Value(4.0), Value(2.6), listed({Value(226.0), Value(220.0), Value(204.0)})}; invoke(t95416, NM(204), SITE(62457), t95417, uint32_t(5)); }); });
(void)({ const Value t95418 = P14_44319; ({ const Value t95419[] = {Value((-1.4)), Value(5.6), Value(1.9), Value(9.0), listed({Value(66.0), Value(68.0), Value(72.0)})}; invoke(t95418, NM(204), SITE(62458), t95419, uint32_t(5)); }); });
(void)({ const Value t95420 = P14_44319; ({ const Value t95421[] = {Value((-1.4)), Value(11.4), Value(1.9), Value(1.2), listed({Value(206.0), Value(188.0), Value(130.0)}), Value(false)}; invoke(t95420, NM(204), SITE(62459), t95421, uint32_t(6)); }); });
(void)({ const Value t95422 = P14_44319; ({ const Value t95423[] = {Value((-0.4)), Value(15.0), Value(0.7), Value(3.4), Value(13.0), Value(0.42), Value(9.0), listed({Value(120.0), Value(118.0), Value(116.0)})}; invoke(t95422, NM(220), SITE(62460), t95423, uint32_t(8)); }); });
{ double e_44323 = 0.0;
for (; (e_44323 < 13.0); (e_44323 = (e_44323 + 1.0))) {
if (((less(({ const Value t95425 = T4_44317; ({ const Value t95426[] = {Value(5.0), Value(e_44323)}; invoke(t95425, NM(97), SITE(62461), t95426, uint32_t(2)); }); }), Value(0.75), 0) && less(get(get(K_44315, NM(91), SITE(62462)), NM(69), SITE(62463)), Value(0.1), 0)) && less(get(get(K_44315, NM(190), SITE(62464)), NM(321), SITE(62465)), Value((-3.0)), 1))) {
(void)({ const Value t95427 = P14_44319; ({ const Value t95428[] = {Value(((-23.0) + (e_44323 * 1.4))), Value(4.6), Value(0.55), Value(1.4), ({ Value t95429 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)}), listed({Value(92.0), Value(122.0), Value(86.0)})}); element(t95429, Jmod(e_44323, 4.0)); }), Value(false)}; invoke(t95427, NM(204), SITE(62466), t95428, uint32_t(6)); }); });
}
} }
(void)({ const Value t95430 = P14_44319; ({ const Value t95431[] = {listed({listed({listed({Value((-31.0)), Value(2.0)}), listed({Value((-31.0)), Value(5.0)})})}), get(P14_44319, NM(196), SITE(62467)), Value(0.8)}; invoke(t95430, NM(205), SITE(62468), t95431, uint32_t(3)); }); });
(void)({ const Value t95432[] = {K_44315, P14_44319, Value((-31.0)), Value(31.0), Value(2.4)}; call(G.mirror_273, undefined, t95432, uint32_t(5)); });
return undefined;
}
// function 13905
Value w6561(const Call& c) { (void)c;     Value p_44513 = c[0]; Value q2_44514 = c[1]; 
return Value(({ Value t96071 = element(q2_44514, 1.0); (num(t96071) - num(element(p_44513, 1.0))); }));
}
// dot2 14159
Value f6591(double n3_44715, Value col_44716, double r_44717, double al_44718, Value c2_44683, Value l_44681, Value T4_44682, Value m3_44687, Value css11_44684, Value mixc12_44685, Value K_44680, Value L2_44686) { Globals& G = *now_; 
if ((al_44718 < 0.02)) {
return undefined;
}
(void)({ const Value t96590 = c2_44683; invoke(t96590, NM(132), SITE(63113), nullptr, uint32_t(0)); });
for (Walk t96591(l_44681); t96591.next();) { Value p_44719 = t96591.now();
{ double e_44720 = 0.0;
for (; (e_44720 < n3_44715); (e_44720 = (e_44720 + 1.0))) {
{
double u_44721 = ({ Value t96595 = ({ const Value t96593[] = {Value(({ double t96594 = (num(get(p_44719, NM(78), SITE(63114))) * 31.0); (t96594 + e_44720); })), get(T4_44682, NM(192), SITE(63115)), Value(2.0)}; call(G.hash_29, undefined, t96593, uint32_t(3)); }); (num(t96595) * G.TAU6_260); }); double v_44722 = ((std::sqrt(num(({ const Value t96596[] = {Value(({ double t96597 = (num(get(p_44719, NM(78), SITE(63116))) * 31.0); (t96597 + e_44720); })), get(T4_44682, NM(192), SITE(63117)), Value(3.0)}; call(G.hash_29, undefined, t96596, uint32_t(3)); }))) * 0.85) * num(m3_44687));
Value x_44723 = add(get(p_44719, NM(0), SITE(63118)), Value((std::cos(u_44721) * v_44722))); double y_44724 = (({ Value t96598 = get(p_44719, NM(33), SITE(63119)); (num(t96598) - (1.95 * num(m3_44687))); }) + ((std::sin(u_44721) * v_44722) * 1.2));
if ((r_44717 < 2.2)) {
(void)({ const Value t96599 = c2_44683; ({ const Value t96600[] = {Value((num(x_44723) - (r_44717 / 2.0))), Value((y_44724 - (r_44717 / 2.0))), Value(r_44717), Value(r_44717)}; invoke(t96599, NM(227), SITE(63120), t96600, uint32_t(4)); }); });
} else {
{
(void)({ const Value t96601 = c2_44683; ({ const Value t96602[] = {add(x_44723, Value((r_44717 * 0.55))), Value(y_44724)}; invoke(t96601, NM(139), SITE(63121), t96602, uint32_t(2)); }); });
(void)({ const Value t96603 = c2_44683; ({ const Value t96604[] = {x_44723, Value(y_44724), Value((r_44717 * 0.55)), Value(0.0), Value(G.TAU6_260)}; invoke(t96603, NM(146), SITE(63122), t96604, uint32_t(5)); }); });
}
}
}
} }
}
(void)({ const Value t96611 = ({ const Value t96605[] = {({ const Value t96606[] = {({ const Value t96607 = K_44680; ({ const Value t96608[] = {get(T4_44682, NM(74), SITE(63123)), ({ const Value t96609 = L2_44686; ({ const Value t96610[] = {col_44716}; invoke(t96609, NM(229), SITE(63124), t96610, uint32_t(1)); }); })}; invoke(t96607, NM(248), SITE(63125), t96608, uint32_t(2)); }); }), get(L2_44686, NM(62), SITE(63126)), Value((0.35 * num(get(L2_44686, NM(179), SITE(63127)))))}; call(mixc12_44685, undefined, t96606, uint32_t(3)); }), Value(al_44718)}; call(css11_44684, undefined, t96605, uint32_t(2)); }); set(c2_44683, NM(49), t96611, SITE(63128)); t96611; });
(void)({ const Value t96612 = c2_44683; invoke(t96612, NM(134), SITE(63129), nullptr, uint32_t(0)); });
return undefined;
}
// hops 14177
Value w6592(const Call& c) { Globals& G = *now_; (void)c;     Value K_44725 = c[0]; Value l_44726 = c[1]; Value T4_44727 = c[2]; 
const Value t96613 = K_44725; needObject(t96613); Value c2_44728 = get(t96613, NM(99), SITE(63130)); Value css11_44729 = get(t96613, NM(188), SITE(63131)); Value mixc12_44730 = get(t96613, NM(189), SITE(63132)); Value L2_44731 = get(t96613, NM(190), SITE(63133)); const Value t96614 = T4_44727; needObject(t96614); Value m3_44732 = get(t96614, NM(191), SITE(63134)); Value doy_44733 = ({ const Value t96615[] = {K_44725}; call(G.doyOf_270, undefined, t96615, uint32_t(1)); }); Value up6_44734 = ({ const Value t96616[] = {doy_44733, Value(118.0), Value(190.0)}; call(G.ease_28, undefined, t96616, uint32_t(3)); }); double on13_44735 = (num(up6_44734) * (1.0 - num(({ const Value t96617[] = {doy_44733, Value((236.0 + (20.0 * num(({ const Value t96618 = T4_44727; ({ const Value t96619[] = {Value(1.0)}; invoke(t96618, NM(97), SITE(63135), t96619, uint32_t(1)); }); }))))), Value((240.0 + (20.0 * num(({ const Value t96620 = T4_44727; ({ const Value t96621[] = {Value(1.0)}; invoke(t96620, NM(97), SITE(63136), t96621, uint32_t(1)); }); })))))}; call(G.ease_28, undefined, t96617, uint32_t(3)); })))); double H5_44736 = 7.0;
(void)({ const Value t96622 = c2_44728; invoke(t96622, NM(132), SITE(63137), nullptr, uint32_t(0)); });
for (Walk t96623(l_44726); t96623.next();) { Value p_44738 = t96623.now();
if ((Jmod(num(get(p_44738, NM(78), SITE(63138))), 4.0) == 0.0)) {
{
(void)({ const Value t96624 = c2_44728; ({ const Value t96625[] = {get(p_44738, NM(0), SITE(63139)), get(p_44738, NM(33), SITE(63140))}; invoke(t96624, NM(139), SITE(63141), t96625, uint32_t(2)); }); });
(void)({ const Value t96626 = c2_44728; ({ const Value t96627[] = {get(p_44738, NM(0), SITE(63142)), Value(({ Value t96628 = get(p_44738, NM(33), SITE(63143)); (num(t96628) - (H5_44736 * num(m3_44732))); }))}; invoke(t96626, NM(138), SITE(63144), t96627, uint32_t(2)); }); });
}
}
}
(void)({ const Value t96631 = ({ const Value t96629 = T4_44727; ({ const Value t96630[] = {listed({Value(128.0), Value(104.0), Value(80.0)})}; invoke(t96629, NM(134), SITE(63145), t96630, uint32_t(1)); }); }); set(c2_44728, NM(131), t96631, SITE(63146)); t96631; });
(void)({ const double t96632 = Jmax(0.9, (0.16 * num(m3_44732))); set(c2_44728, NM(135), Value(t96632), SITE(63147)); t96632; });
(void)({ const Value t96633 = c2_44728; invoke(t96633, NM(136), SITE(63148), nullptr, uint32_t(0)); });
(void)({ const Value t96634 = c2_44728; invoke(t96634, NM(132), SITE(63149), nullptr, uint32_t(0)); });
(void)({ const Value t96635 = c2_44728; ({ const Value t96636[] = {get(element(l_44726, 0.0), NM(0), SITE(63150)), Value(({ Value t96637 = get(element(l_44726, 0.0), NM(33), SITE(63151)); (num(t96637) - (H5_44736 * num(m3_44732))); }))}; invoke(t96635, NM(139), SITE(63152), t96636, uint32_t(2)); }); });
for (Walk t96638(l_44726); t96638.next();) { Value p_44739 = t96638.now();
(void)({ const Value t96639 = c2_44728; ({ const Value t96640[] = {get(p_44739, NM(0), SITE(63153)), Value(({ Value t96641 = get(p_44739, NM(33), SITE(63154)); (num(t96641) - (H5_44736 * num(m3_44732))); }))}; invoke(t96639, NM(138), SITE(63155), t96640, uint32_t(2)); }); });
}
if (equal(get(element(l_44726, 0.0), NM(78), SITE(63156)), Value(0.0))) {
{
(void)({ const Value t96642 = c2_44728; ({ const Value t96643[] = {get(element(l_44726, 0.0), NM(0), SITE(63157)), Value(({ Value t96644 = get(element(l_44726, 0.0), NM(33), SITE(63158)); (num(t96644) - (H5_44736 * num(m3_44732))); }))}; invoke(t96642, NM(139), SITE(63159), t96643, uint32_t(2)); }); });
(void)({ const Value t96645 = c2_44728; ({ const Value t96646[] = {Value(({ Value t96647 = get(element(l_44726, 0.0), NM(0), SITE(63160)); (num(t96647) - (3.0 * num(m3_44732))); })), get(element(l_44726, 0.0), NM(33), SITE(63161))}; invoke(t96645, NM(138), SITE(63162), t96646, uint32_t(2)); }); });
}
}
(void)({ const Value t96648 = get(T4_44727, NM(196), SITE(63163)); set(c2_44728, NM(131), t96648, SITE(63164)); t96648; });
(void)({ const double t96649 = 0.7; set(c2_44728, NM(135), Value(t96649), SITE(63165)); t96649; });
(void)({ const Value t96650 = c2_44728; invoke(t96650, NM(136), SITE(63166), nullptr, uint32_t(0)); });
if ((on13_44735 < 0.04)) {
return undefined;
}
double h4_44737 = (H5_44736 * Jmin(1.0, (on13_44735 * 1.05)));
(void)({ const Value t96651 = c2_44728; invoke(t96651, NM(132), SITE(63167), nullptr, uint32_t(0)); });
for (Walk t96652(l_44726); t96652.next();) { Value p_44740 = t96652.now();
{
double w_44741 = ((0.16 + (0.3 * on13_44735)) * num(m3_44732)); double lean5_44742 = (((truthy(double(i32(num(get(p_44740, NM(78), SITE(63168)))) & i32(1.0))) ? 1.0 : (-1.0)) * 0.35) * num(m3_44732)); double n3_44743 = 7.0;
{ double e_44744 = 0.0;
for (; (e_44744 <= n3_44743); (e_44744 = (e_44744 + 1.0))) {
{
double u_44745 = (e_44744 / n3_44743);
(void)({ const Value t96654 = c2_44728; const Value t96655 = element(t96654, (truthy(e_44744) ? TX(87) : TX(88))); ({ const Value t96656[] = {Value(({ Value t96658 = add(get(p_44740, NM(0), SITE(63169)), Value((lean5_44742 * u_44745))); (num(t96658) - ((w_44741 * (0.55 + (0.5 * num(({ const Value t96657[] = {get(p_44740, NM(78), SITE(63170)), Value(e_44744), get(T4_44727, NM(192), SITE(63171))}; call(G.hash_29, undefined, t96657, uint32_t(3)); }))))) * (0.6 + (0.6 * u_44745)))); })), Value(({ Value t96659 = get(p_44740, NM(33), SITE(63172)); (num(t96659) - ((u_44745 * h4_44737) * num(m3_44732))); }))}; call(t96655, t96654, t96656, uint32_t(2)); }); });
}
} }
{ double e_44746 = n3_44743;
for (; (e_44746 >= 0.0); (e_44746 = (e_44746 - 1.0))) {
{
double u_44747 = (e_44746 / n3_44743);
(void)({ const Value t96661 = c2_44728; ({ const Value t96662[] = {({ Value t96664 = add(get(p_44740, NM(0), SITE(63173)), Value((lean5_44742 * u_44747))); add(t96664, Value(((w_44741 * (0.55 + (0.5 * num(({ const Value t96663[] = {get(p_44740, NM(78), SITE(63174)), Value(e_44746), add(get(T4_44727, NM(192), SITE(63175)), Value(1.0))}; call(G.hash_29, undefined, t96663, uint32_t(3)); }))))) * (0.6 + (0.6 * u_44747))))); }), Value(({ Value t96665 = get(p_44740, NM(33), SITE(63176)); (num(t96665) - ((u_44747 * h4_44737) * num(m3_44732))); }))}; invoke(t96661, NM(138), SITE(63177), t96662, uint32_t(2)); }); });
}
} }
(void)({ const Value t96666 = c2_44728; invoke(t96666, NM(137), SITE(63178), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t96675 = ({ const Value t96667[] = {({ const Value t96668[] = {({ const Value t96669 = K_44725; ({ const Value t96670[] = {get(T4_44727, NM(74), SITE(63179)), ({ const Value t96671 = L2_44731; ({ const Value t96672[] = {({ const Value t96673[] = {listed({Value(92.0), Value(128.0), Value(56.0)}), listed({Value(132.0), Value(150.0), Value(70.0)}), ({ const Value t96674[] = {doy_44733, Value(215.0), Value(245.0)}; call(G.ease_28, undefined, t96674, uint32_t(3)); })}; call(mixc12_44730, undefined, t96673, uint32_t(3)); })}; invoke(t96671, NM(229), SITE(63180), t96672, uint32_t(1)); }); })}; invoke(t96669, NM(248), SITE(63181), t96670, uint32_t(2)); }); }), get(L2_44731, NM(62), SITE(63182)), Value((0.35 * num(get(L2_44731, NM(179), SITE(63183)))))}; call(mixc12_44730, undefined, t96668, uint32_t(3)); })}; call(css11_44729, undefined, t96667, uint32_t(1)); }); set(c2_44728, NM(49), t96675, SITE(63184)); t96675; });
(void)({ const Value t96676 = c2_44728; invoke(t96676, NM(134), SITE(63185), nullptr, uint32_t(0)); });
if (less(m3_44732, Value(3.0), 1)) {
{
(void)({ const Value t96677 = get(T4_44727, NM(196), SITE(63186)); set(c2_44728, NM(131), t96677, SITE(63187)); t96677; });
(void)({ const double t96678 = 0.6; set(c2_44728, NM(135), Value(t96678), SITE(63188)); t96678; });
(void)({ const Value t96679 = c2_44728; invoke(t96679, NM(54), SITE(63189), nullptr, uint32_t(0)); });
(void)({ const Value t96680 = c2_44728; const Value t96682 = get(t96680, NM(151), SITE(63190)); const double t96683 = (num(t96682) * 0.35); set(t96680, NM(151), Value(t96683), SITE(63191)); t96683; });
(void)({ const Value t96684 = c2_44728; invoke(t96684, NM(136), SITE(63192), nullptr, uint32_t(0)); });
(void)({ const Value t96685 = c2_44728; invoke(t96685, NM(61), SITE(63193), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// over3 14412
Value w6616(const Call& c) { (void)c;     Value first3_44884 = c[0]; 
return Value(function(w6617, "", 9, {first3_44884}, 2));
}
// line2 17291
Value w6783(const Call& c) { (void)c;     Value c2_45639 = c[0]; Value p_45640 = c[1]; 
(void)({ const Value t98747 = c2_45639; invoke(t98747, NM(132), SITE(64492), nullptr, uint32_t(0)); });
(void)({ const Value t98748 = p_45640; ({ const Value t98749[] = {Value(function(w6784, "", 2, {c2_45639}, 2))}; invoke(t98748, NM(12), SITE(64493), t98749, uint32_t(1)); }); });
return undefined;
}
// function 19331
Value w6919(const Call& c) { (void)c;     Value i_46179 = c[0]; 
return Value(((equal(get(i_46179, NM(9), SITE(65935)), TX(17)) || equal(get(i_46179, NM(9), SITE(65936)), TX(18))) || equal(get(i_46179, NM(9), SITE(65937)), TX(160))));
}
// dirt 19759
Value w6959(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46395 = c[0]; Value t_46396 = c[1]; Value me_46397 = c[2]; Value W6_46398 = c[3]; Value t100679 = c[4]; if (t100679.undef()) t100679 = ({ const Value t100680 = self; ({ const Value t100681[] = {o_46395, t_46396, me_46397, W6_46398}; invoke(t100680, NM(83), SITE(66432), t100681, uint32_t(4)); }); }); Value list4_46399 = t100679; 
Value E2_46400 = ({ const Value t100682 = self; ({ const Value t100683[] = {o_46395, W6_46398}; invoke(t100682, NM(1125), SITE(66433), t100683, uint32_t(2)); }); }); Value h4_46401 = ({ const Value t100684[] = {o_46395}; call(G.halfOf_635, undefined, t100684, uint32_t(1)); }); Value z0_46402 = ({ const Value t100685 = self; ({ const Value t100686[] = {o_46395}; invoke(t100685, NM(74), SITE(66434), t100686, uint32_t(1)); }); });
Value best2_46403 = null;
for (Walk t100687(listed({Value(1.0), Value((-1.0))})); t100687.next();) { Value side7_46404 = t100687.now();
{
if (truthy(({ const Value t100688 = get(E2_46400, NM(480), SITE(66435)); !truthy(t100688) ? t100688 : Value(!equal(side7_46404, get(o_46395, NM(85), SITE(66436)))); }))) {
continue;
}
Value end_46405 = ({ const Value t100689 = self; ({ const Value t100690[] = {o_46395, side7_46404}; invoke(t100689, NM(160), SITE(66437), t100690, uint32_t(2)); }); });
for (Walk t100691(listed({Value(0.5), Value(0.3), Value(G.TIGHT_637)})); t100691.next();) { Value air_46406 = t100691.now();
{
Value want_46407 = (less(side7_46404, Value(0.0), 1) ? Value(((num(get(me_46397, NM(100), SITE(66438))) - num(h4_46401)) - num(air_46406))) : add(add(get(me_46397, NM(169), SITE(66439)), h4_46401), air_46406)); double z_46408 = (less(side7_46404, Value(0.0), 1) ? Jmin(num(want_46407), num(add(get(E2_46400, NM(1023), SITE(66440)), h4_46401))) : Jmax(num(want_46407), (num(get(E2_46400, NM(587), SITE(66441))) - num(h4_46401))));
if ((less(side7_46404, Value(0.0), 1) ? less(Value(z_46408), end_46405, 0) : less(Value(z_46408), end_46405, 1))) {
continue;
}
Value slack_46409 = ({ const Value t100692 = self; ({ const Value t100693[] = {o_46395, z0_46402, Value(z_46408), h4_46401, list4_46399, Value(Jmin(num(air_46406), G.GAP_636))}; invoke(t100692, NM(186), SITE(66442), t100693, uint32_t(6)); }); });
if (equal(slack_46409, null)) {
continue;
}
Value u_46410 = ({ Value t100696 = ({ const Value t100694 = self; ({ const Value t100695[] = {o_46395, Value((z_46408 - num(z0_46402)))}; invoke(t100694, NM(2446), SITE(66443), t100695, uint32_t(2)); }); }); add(t100696, Value((!equal(side7_46404, get(o_46395, NM(85), SITE(66444))) ? 1.0 : 0.0))); });
if ((!truthy(best2_46403) || less(u_46410, get(best2_46403, NM(818), SITE(66445)), 0))) {
(void)(best2_46403 = made(SHAPE(1215), {Value(z_46408), slack_46409, u_46410, Value(true), Value(!equal(side7_46404, get(o_46395, NM(85), SITE(66446)))), get(self, NM(431), SITE(66447))}));
}
break;
}
}
}
}
return best2_46403;
}
// ease2 21629
Value w7058(const Call& c) { Globals& G = *now_; (void)c;     Value x_47117 = c[0]; Value a2_47118 = c[1]; Value b_47119 = c[2]; 
Value u_47120 = ({ const Value t102984[] = {Value(({ double t102985 = (num(x_47117) - num(a2_47118)); (t102985 / (num(b_47119) - num(a2_47118))); }))}; call(G.lim_676, undefined, t102984, uint32_t(1)); });
return Value(({ double t102986 = (num(u_47120) * num(u_47120)); (t102986 * (3.0 - (2.0 * num(u_47120)))); }));
}
// stretch 21675
Value w7080(const Call& c) { Globals& G = *now_; (void)c;     Value t_47154 = c[0]; 
double a2_47155 = ({ Value t103044 = ({ const Value t103042[] = {t_47154, Value(0.1), Value(0.9)}; call(G.ease2_678, undefined, t103042, uint32_t(3)); }); (num(t103044) * (1.0 - num(({ const Value t103043[] = {t_47154, Value(2.6), Value(3.4)}; call(G.ease2_678, undefined, t103043, uint32_t(3)); })))); });
return made(SHAPE(1237), {Value(((-0.12) * a2_47155)), ({ const Value t103045[] = {G.D2_681, listed({Value(0.1), Value(0.54)}), Value(a2_47155)}; call(G.mid2_680, undefined, t103045, uint32_t(3)); }), ({ const Value t103046[] = {G.E_682, listed({Value((-0.08)), Value(0.54)}), Value(a2_47155)}; call(G.mid2_680, undefined, t103046, uint32_t(3)); }), Value(((-0.25) * a2_47155)), Value((0.03 * a2_47155))});
}
// doze 21712
Value w7095(const Call& c) { Globals& G = *now_; (void)c;     Value t_47176 = c[0]; 
return made(SHAPE(1242), {Value(0.47), Value((-0.12)), listed({Value(0.2), Value((-0.4))}), listed({Value(0.16), Value((-0.4))}), listed({listed({Value(0.62), Value(0.0)}), listed({Value(0.56), Value(0.0)})}), Value((0.55 + (0.06 * num(({ const Value t103074[] = {Value((num(t_47176) * 1.3))}; call(G.sin2_668, undefined, t103074, uint32_t(1)); })))))});
}
// flute 21747
Value w7112(const Call& c) { Globals& G = *now_; (void)c;     Value t_47199 = c[0]; 
return made(SHAPE(1235), {listed({Value(0.26), Value((0.12 + (0.01 * num(({ const Value t103122[] = {Value((num(t_47199) * 9.0))}; call(G.sin2_668, undefined, t103122, uint32_t(1)); })))))}), listed({Value(0.16), Value(0.1)}), Value((0.05 * num(({ const Value t103123[] = {Value((num(t_47199) * 2.0))}; call(G.sin2_668, undefined, t103123, uint32_t(1)); }))))});
}
// golf 21799
Value w7152(const Call& c) { Globals& G = *now_; (void)c;     Value t_47237 = c[0]; 
double u_47238 = Jmod(num(t_47237), 5.0); double a2_47239 = ({ Value t103181 = ({ const Value t103179[] = {Value(u_47238), Value(0.8), Value(1.8)}; call(G.ease2_678, undefined, t103179, uint32_t(3)); }); (num(t103181) * (1.0 - num(({ const Value t103180[] = {Value(u_47238), Value(2.1), Value(2.3)}; call(G.ease2_678, undefined, t103180, uint32_t(3)); })))); }); double b_47240 = ({ Value t103184 = ({ const Value t103182[] = {Value(u_47238), Value(2.1), Value(2.5)}; call(G.ease2_678, undefined, t103182, uint32_t(3)); }); (num(t103184) * (1.0 - num(({ const Value t103183[] = {Value(u_47238), Value(3.6), Value(4.4)}; call(G.ease2_678, undefined, t103183, uint32_t(3)); })))); });
return made(SHAPE(1240), {Value(0.28), Value(0.86), listed({Value(((0.3 - (0.55 * a2_47239)) + (0.25 * b_47240))), Value((((-0.4) + (0.55 * a2_47239)) + (0.6 * b_47240)))}), listed({Value(((0.28 - (0.5 * a2_47239)) + (0.25 * b_47240))), Value((((-0.38) + (0.5 * a2_47239)) + (0.58 * b_47240)))}), Value((0.25 - (0.4 * b_47240)))});
}
// leads 25847
Value w7273(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_47699 = c[0]; 
return ({ const Value t103990 = ({ const Value t103988 = G.TRACKS_803; ({ const Value t103989[] = {name_47699}; invoke(t103988, NM(10), SITE(69585), t103989, uint32_t(1)); }); }); !truthy(t103990) ? t103990 : Value(!(equal(name_47699, TX(6212)) && !equal(get(get(get(self, NM(32), SITE(69586)), NM(62), SITE(69587)), NM(1), SITE(69588)), TX(57)))); });
}
// function 27269
Value w7406(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value g_48106 = c.fn->held_()[0]; const Value i_48107 = c.fn->held_()[1]; Box* r_48157 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q3_48159 = c[0]; 
return ({ const Value t105664 = ({ const Value t105660 = ({ const Value t105659 = ({ const bool t105658 = ((!equal(q3_48159, g_48106) && !truthy(get(q3_48159, NM(2621), SITE(71037)))) && !truthy(get(q3_48159, NM(335), SITE(71038)))); !t105658 ? Value(t105658) : ({ const bool t105657 = less(get(q3_48159, NM(93), SITE(71039)), Value(0.0), 0); t105657 ? Value(t105657) : get(q3_48159, NM(896), SITE(71040)); }); }); !truthy(t105659) ? t105659 : Value((std::fabs(num(get(q3_48159, NM(141), SITE(71041)))) < 0.1)); }); !truthy(t105660) ? t105660 : Value(!less(get(q3_48159, NM(508), SITE(71042)), Value(0.0), 1)); }); !truthy(t105664) ? t105664 : Value(({ Value t105663 = get(q3_48159, NM(204), SITE(71043)); f683(t105663, ({ const Value t105661 = self; ({ const Value t105662[] = {g_48106, i_48107, add(r_48157->v, Value(0.5))}; invoke(t105661, NM(525), SITE(71044), t105662, uint32_t(3)); }); }), Value(0.05), Value(0.05)); })); });
}
// rear 27377
Value w7413(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_48188 = c[0]; Value i_48189 = c[1]; Value m3_48190 = c[2]; 
double x_48191 = ({ Value t105700 = get(g_48188, NM(81), SITE(71084)); (num(t105700) - (({ double t105699 = std::cos(num(get(g_48188, NM(819), SITE(71085)))); (t105699 * num(add(get(g_48188, NM(11), SITE(71086)), m3_48190))); }) / 2.0)); }); Value y_48192 = ({ const Value t105701[] = {Value((x_48191 - num(get(i_48189, NM(81), SITE(71087))))), Value(({ Value t105703 = get(g_48188, NM(820), SITE(71088)); (num(t105703) - (({ double t105702 = std::sin(num(get(g_48188, NM(819), SITE(71089)))); (t105702 * num(add(get(g_48188, NM(11), SITE(71090)), m3_48190))); }) / 2.0)); }))}; call(G.lat_821, undefined, t105701, uint32_t(2)); });
return ({ const Value t105704[] = {Value(x_48191), y_48192, m3_48190, ({ const Value t105705[] = {g_48188}; call(G.width_827, undefined, t105705, uint32_t(1)); }), get(g_48188, NM(819), SITE(71091))}; call(G.box3_828, undefined, t105704, uint32_t(5)); });
}
// function 27831
Value w7442(const Call& c) { (void)c;   const Value S37_48279 = c.fn->held_()[0];  Value q2_48285 = c[0]; 
return ((equal(get(get(S37_48279, NM(907), SITE(71332)), NM(62), SITE(71333)), TX(11)) && (std::fabs(num(q2_48285)) < 5.0)) ? Value(({ double t106000 = (less(q2_48285, Value(0.0), 0) ? (-1.0) : 1.0); (t106000 * num(({ const Value t105998 = S37_48279; ({ const Value t105999[] = {Value(5.5), Value(10.0)}; invoke(t105998, NM(86), SITE(71331), t105999, uint32_t(2)); }); }))); })) : q2_48285);
}
// door 29155
Value w7466(const Call& c) { (void)c;     Value S37_48350 = c[0]; 
return ({ const Value t106348 = get(get(S37_48350, NM(897), SITE(71579)), NM(826), SITE(71580)); !t106348.none() ? t106348 : get(S37_48350, NM(0), SITE(71581)); });
}
// wc 30521
Value w7482(const Call& c) { Globals& G = *now_; (void)c;     Value S37_48389 = c[0]; 
return made(SHAPE(185), {get(G.WC_898, NM(826), SITE(71695)), get(G.Z_938, NM(310), SITE(71696))});
}
// function 32833
Value w7578(const Call& c) { (void)c;     Value a2_48667 = c[0]; 
return Value(({ const double t108459 = 1.0; set(a2_48667, NM(85), Value(t108459), SITE(73083)); t108459; }));
}
// own3 33454
Value w7590(const Call& c) { (void)c;     Value a2_48701 = c[0]; Value b_48702 = c[1]; 
return Value(({ Value t108617 = get(a2_48701, NM(616), SITE(73197)); equal(t108617, get(b_48702, NM(616), SITE(73198))); }));
}
// slide 33999
static Sleeper g7635(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_48884 = c[0]; Value x_48885 = c[1]; Value t109199 = c[2]; if (t109199.undef()) t109199 = Value(1.2); Value v_48886 = t109199; Value t109200 = c[3]; if (t109200.undef()) t109200 = Value(false); Value back4_48887 = t109200; 
double d_48888 = (less(x_48885, get(a2_48884, NM(0), SITE(73696)), 1) ? 1.0 : (-1.0));
if (!truthy(back4_48887)) {
(void)({ const double t109201 = d_48888; set(a2_48884, NM(85), Value(t109201), SITE(73697)); t109201; });
}
while ((((num(x_48885) - num(get(a2_48884, NM(0), SITE(73698)))) * d_48888) > 0.01)) {
{
(void)({ const Value t109202 = a2_48884; const Value t109204 = get(t109202, NM(0), SITE(73699)); const Value t109205 = add(t109204, Value((d_48888 * ({ double t109206 = (num(v_48886) * num((co_await Rest{undefined}))); Jmin(t109206, ((num(x_48885) - num(get(a2_48884, NM(0), SITE(73700)))) * d_48888)); })))); set(t109202, NM(0), t109205, SITE(73701)); t109205; });
(void)({ const Value t109207 = get(a2_48884, NM(0), SITE(73702)); set(a2_48884, NM(516), t109207, SITE(73703)); t109207; });
}
}
co_return undefined;
}
Value w7635(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7635(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38129
Value w7943(const Call& c) { (void)c;   const Value S37_50367 = c.fn->held_()[0];  Value q2_50368 = c[0]; Value n3_50369 = c[1]; 
return Value(!truthy(({ const Value t112475 = S37_50367; ({ const Value t112476[] = {n3_50369}; invoke(t112475, NM(10), SITE(76159), t112476, uint32_t(1)); }); })));
}
// wo 44240
Value w8132(const Call& c) { Globals& G = *now_; (void)c;     Value x_51227 = c[0]; Value y_51228 = c[1]; 
return ({ const Value t114050[] = {G.G4_1189, x_51227, y_51228}; call(G.read2_1195, undefined, t114050, uint32_t(3)); });
}
// fall 44669
Value w8159(const Call& c) { Globals& G = *now_; (void)c;     Value W6_51535 = c[0]; Value seed2_51536 = c[1]; Value ph_51537 = c[2]; 
Value r_51538 = ({ const Value t114498[] = {seed2_51536, Value(20.0)}; call(G.dice4_1202, undefined, t114498, uint32_t(2)); }); double d_51539 = ({ call(r_51538, undefined, nullptr, uint32_t(0)); ((-1.0)); }); double x02_51540 = (num(W6_51535) * num(((d_51539 > 0.0) ? ({ const Value t114499[] = {Value(0.5), Value(0.62)}; call(r_51538, undefined, t114499, uint32_t(2)); }) : ({ const Value t114500[] = {Value(0.38), Value(0.5)}; call(r_51538, undefined, t114500, uint32_t(2)); })))); double wide4_51541 = (num(W6_51535) * num(({ const Value t114501[] = {Value(0.16), Value(0.23)}; call(r_51538, undefined, t114501, uint32_t(2)); }))); Value top2_51542 = ({ const Value t114502[] = {Value(0.72), Value(0.84)}; call(r_51538, undefined, t114502, uint32_t(2)); }); Value long3_51543 = ({ const Value t114503[] = {Value(0.46), Value(0.62)}; call(r_51538, undefined, t114503, uint32_t(2)); }); Value slant_51544 = ({ const Value t114504[] = {Value(0.5), Value(0.95)}; call(r_51538, undefined, t114504, uint32_t(2)); }); Value s2_51545 = ({ const Value t114505[] = {Value(0.0), Value(9.0)}; call(r_51538, undefined, t114505, uint32_t(2)); });
return Value(function(w8160, "", 2, {s2_51545, ph_51537, top2_51542, long3_51543, Value(x02_51540), Value(d_51539), slant_51544, Value(wide4_51541)}, 2));
}
// r 47188
Value w8310(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value id_52376 = c.fn->held_()[0];  Value n4_52381 = c[0]; 
return ({ const Value t117056[] = {get(get(self, NM(32), SITE(79069)), NM(72), SITE(79070)), add(Value(1330.0), n4_52381), id_52376}; call(G.hash_29, undefined, t117056, uint32_t(3)); });
}
// function 49404
Value w8464(const Call& c) { (void)c;     Value i_53686 = c[0]; 
return Value(equal(get(i_53686, NM(140), SITE(81082)), TX(167)));
}
// alike 49711
Value w8499(const Call& c) { Globals& G = *now_; (void)c;     Value l_53927 = c[0]; 
for (Walk t119946(({ const Value t119947 = l_53927; truthy(t119947) ? t119947 : Value(array()); })); t119946.next();) { Value s2_53928 = t119946.now();
for (Walk t119948(listed({s2_53928, get(s2_53928, NM(523), SITE(81328)), get(s2_53928, NM(305), SITE(81329))})); t119948.next();) { Value q2_53929 = t119948.now();
{
for (Walk t119949(({ const Value t119953 = ({ Value t119951; t119951 = ({ const Value t119952 = q2_53929; if (t119952.none()) goto L119950; get(t119952, NM(184), SITE(81330)); }); L119950: t119951; }); truthy(t119953) ? t119953 : Value(array()); })); t119949.next();) { Value p_53930 = t119949.now();
if (less(({ const Value t119954[] = {p_53930}; call(G.turning_1410, undefined, t119954, uint32_t(1)); }), Value(0.0), 1)) {
(void)({ const Value t119955 = p_53930; invoke(t119955, NM(177), SITE(81331), nullptr, uint32_t(0)); });
}
}
if (truthy(({ Value t119957; t119957 = ({ const Value t119958 = q2_53929; if (t119958.none()) goto L119956; get(t119958, NM(184), SITE(81332)); }); L119956: t119957; }))) {
{
Value all6_53931 = ({ const Value t119959[] = {({ Arr* t119960 = array(3); spread(t119960, get(q2_53929, NM(184), SITE(81333))); spread(t119960, ({ const Value t119961 = get(q2_53929, NM(583), SITE(81334)); truthy(t119961) ? t119961 : Value(array()); })); spread(t119960, (truthy(get(q2_53929, NM(185), SITE(81336))) ? listed({get(q2_53929, NM(185), SITE(81335))}) : Value(array()))); Value{t119960}; })}; construct(global(NM(428), SITE(81337)), t119959, uint32_t(1)); });
double lo_53932 = 9.0; double hi_53933 = (-9.0);
for (Walk t119962(all6_53931); t119962.next();) { Value p_53934 = t119962.now();
for (Walk t119963(p_53934); t119963.next();) { const Value t119964 = listOf(t119963.now()); Value y_53935 = element(t119964, 1.0);
{
(void)(lo_53932 = Jmin(lo_53932, num(y_53935)));
(void)(hi_53933 = Jmax(hi_53933, num(y_53935)));
}
}
}
if ((lo_53932 > 0.08)) {
for (Walk t119965(({ const Value t119966[] = {({ const Value t119968 = ({ Arr* t119967 = array(1); spread(t119967, all6_53931); Value{t119967}; }); invoke(t119968, NM(605), SITE(81338), nullptr, uint32_t(0)); })}; construct(global(NM(428), SITE(81339)), t119966, uint32_t(1)); })); t119965.next();) { Value o_53936 = t119965.now();
(void)({ const double t119973 = ({ double t119972 = ({ double t119971 = ({ Value t119969 = element(o_53936, 1.0); (num(t119969) - lo_53932); }); (t119971 / ({ double t119970 = hi_53933; (t119970 - lo_53932); })); }); (t119972 * hi_53933); }); put(o_53936, Value(1.0), Value(t119973)); t119973; });
}
}
}
}
}
}
}
return l_53927;
}
// spread 49850
Value w8514(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_53994 = c[0]; Value i_53995 = c[1]; Value k_53996 = c[2]; 
Value a2_53997 = ({ Value t120136 = ({ double t120134 = (num(i_53995) * 0.6180339887); add(Value(t120134), ({ const Value t120133[] = {seed2_53994, Value(966.0), k_53996}; call(G.hash_29, undefined, t120133, uint32_t(3)); })); }); add(t120136, Value((0.07 * (num(({ const Value t120135[] = {seed2_53994, Value(967.0), i_53995}; call(G.hash_29, undefined, t120135, uint32_t(3)); })) - 0.5)))); });
return Value((num(a2_53997) - std::floor(num(a2_53997))));
}
// villa 53942
Value w8534(const Call& c) { Globals& G = *now_; (void)c;     Value K_54140 = c[0]; Value i_54141 = c[1]; Value T4_54142 = c[2]; 
Value A3_54143 = ({ const Value t120399[] = {K_54140, i_54141, T4_54142, Value(20.0)}; call(G.across_1448, undefined, t120399, uint32_t(4)); });
if (!truthy(A3_54143)) {
return undefined;
}
Value P14_54144 = ({ const Value t120400[] = {K_54140, ({ Obj* t120401 = object(2); copyInto(t120401, get(A3_54143, NM(798), SITE(81564))); t120401->put(NM(191), Value((num(get(get(A3_54143, NM(798), SITE(81565)), NM(191), SITE(81566))) * 1.15))); Value{t120401}; }), made(SHAPE(171), {Value((less(({ const Value t120402 = T4_54142; ({ const Value t120403[] = {Value(1.0)}; invoke(t120402, NM(97), SITE(81567), t120403, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_1453, undefined, t120400, uint32_t(3)); }); Value q2_54145 = ({ Value t120406 = G.SKIN3_1443; element(t120406, double(i32((num(({ const Value t120404 = T4_54142; ({ const Value t120405[] = {Value(2.0)}; invoke(t120404, NM(97), SITE(81568), t120405, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); }); Value w_54146 = listed({Value(226.0), Value(220.0), Value(204.0)});
(void)({ const Value t120407 = P14_54144; ({ const Value t120408[] = {Value((-46.0)), Value((-2.0)), Value(92.0), Value(5.0), G.STONE2_1445}; invoke(t120407, NM(204), SITE(81569), t120408, uint32_t(5)); }); });
(void)({ const Value t120409 = P14_54144; ({ const Value t120410[] = {Value((-38.0)), Value(3.0), Value(76.0), Value(5.0), listed({Value(164.0), Value(158.0), Value(144.0)})}; invoke(t120409, NM(204), SITE(81570), t120410, uint32_t(5)); }); });
(void)({ const Value t120411 = P14_54144; ({ const Value t120412[] = {listed({listed({listed({Value((-7.0)), Value((-1.0))}), listed({Value(0.0), Value(8.0)}), listed({Value(7.0), Value((-1.0))})})}), w_54146, Value(Jmax(1.0, (0.8 * num(get(P14_54144, NM(191), SITE(81571))))))}; invoke(t120411, NM(205), SITE(81572), t120412, uint32_t(3)); }); });
(void)({ const Value t120413 = P14_54144; ({ const Value t120414[] = {Value((-20.0)), Value(8.0), Value(40.0), Value(13.0), q2_54145}; invoke(t120413, NM(204), SITE(81573), t120414, uint32_t(5)); }); });
(void)({ const Value t120415 = P14_54144; ({ const Value t120416[] = {Value((-18.0)), Value(13.4), Value(9.0), Value(2.0), Value(4.1), Value(4.0), Value(1.5), Value(2.4), get(i_54141, NM(72), SITE(81574))}; invoke(t120415, NM(214), SITE(81575), t120416, uint32_t(9)); }); });
(void)({ const Value t120417 = P14_54144; ({ const Value t120418[] = {Value((-18.0)), Value(9.4), Value(2.0), Value(1.0), Value(4.1), Value(0.0), Value(1.5), Value(2.4), add(get(i_54141, NM(72), SITE(81576)), Value(3.0))}; invoke(t120417, NM(214), SITE(81577), t120418, uint32_t(9)); }); });
(void)({ const Value t120419 = P14_54144; ({ const Value t120420[] = {Value(10.7), Value(9.4), Value(2.0), Value(1.0), Value(4.1), Value(0.0), Value(1.5), Value(2.4), add(get(i_54141, NM(72), SITE(81578)), Value(4.0))}; invoke(t120419, NM(214), SITE(81579), t120420, uint32_t(9)); }); });
(void)({ const Value t120421 = P14_54144; ({ const Value t120422[] = {listed({listed({Value((-21.0)), Value(21.0)}), listed({Value((-18.0)), Value(24.4)}), listed({Value(18.0), Value(24.4)}), listed({Value(21.0), Value(21.0)})}), ({ const Value t120423 = P14_54144; ({ const Value t120424[] = {G.TERRA_1444}; invoke(t120423, NM(209), SITE(81580), t120424, uint32_t(1)); }); })}; invoke(t120421, NM(203), SITE(81581), t120422, uint32_t(2)); }); });
(void)({ const Value t120425 = P14_54144; ({ const Value t120426[] = {Value((-6.0)), Value(24.0), Value(12.0), Value(4.0), q2_54145}; invoke(t120425, NM(204), SITE(81582), t120426, uint32_t(5)); }); });
(void)({ const Value t120427 = P14_54144; ({ const Value t120428[] = {listed({listed({Value((-7.0)), Value(28.0)}), listed({Value(0.0), Value(30.6)}), listed({Value(7.0), Value(28.0)})}), ({ const Value t120429 = P14_54144; ({ const Value t120430[] = {G.TERRA_1444}; invoke(t120429, NM(209), SITE(81583), t120430, uint32_t(1)); }); })}; invoke(t120427, NM(203), SITE(81584), t120428, uint32_t(2)); }); });
{ double e_54147 = 0.0;
for (; (e_54147 < 5.0); (e_54147 = (e_54147 + 1.0))) {
(void)({ const Value t120432 = P14_54144; ({ const Value t120433[] = {listed({listed({Value(((-7.0) + (e_54147 * 3.0))), Value(8.0)}), listed({Value(((-7.0) + (e_54147 * 3.0))), Value(10.6)}), listed({Value(((-5.8) + (e_54147 * 3.0))), Value(11.8)}), listed({Value(((-4.6) + (e_54147 * 3.0))), Value(10.6)}), listed({Value(((-4.6) + (e_54147 * 3.0))), Value(8.0)})}), listed({Value(92.0), Value(78.0), Value(68.0)}), Value(false)}; invoke(t120432, NM(203), SITE(81585), t120433, uint32_t(3)); }); });
} }
(void)({ const Value t120434 = P14_54144; ({ const Value t120435[] = {listed({listed({listed({Value((-46.0)), Value(4.2)}), listed({Value(46.0), Value(4.2)})}), listed({listed({Value((-38.0)), Value(9.0)}), listed({Value((-21.0)), Value(9.0)})}), listed({listed({Value(21.0), Value(9.0)}), listed({Value(38.0), Value(9.0)})})}), w_54146, Value(1.0)}; invoke(t120434, NM(205), SITE(81586), t120435, uint32_t(3)); }); });
for (Walk t120436(listed({listed({Value((-42.0)), Value(17.0)}), listed({Value((-36.0)), Value(20.0)}), listed({Value((-30.0)), Value(15.0)}), listed({Value(28.0), Value(18.0)}), listed({Value(33.0), Value(21.0)}), listed({Value(39.0), Value(15.0)})})); t120436.next();) { const Value t120437 = listOf(t120436.now()); Value a2_54148 = element(t120437, 0.0); Value h4_54149 = element(t120437, 1.0);
(void)({ const Value t120438[] = {P14_54144, a2_54148, Value(7.0), h4_54149, Value(double(i32(num(a2_54148)) & i32(3.0)))}; call(G.cypress_1451, undefined, t120438, uint32_t(5)); });
}
for (Walk t120439(listed({Value((-25.0)), Value(24.0)})); t120439.next();) { Value a2_54150 = t120439.now();
(void)({ const Value t120440[] = {P14_54144, a2_54150, Value(8.0), Value(9.0), Value(double(i32(num(a2_54150)) & i32(7.0)))}; call(G.palm_1452, undefined, t120440, uint32_t(5)); });
}
(void)({ const Value t120441 = P14_54144; ({ const Value t120442[] = {Value((-58.0)), Value(0.0), Value(20.0), TX(70), Value(1.0)}; invoke(t120441, NM(221), SITE(81587), t120442, uint32_t(5)); }); });
(void)({ const Value t120443 = P14_54144; ({ const Value t120444[] = {Value(56.0), Value(0.0), Value(23.0), TX(70), Value(3.0)}; invoke(t120443, NM(221), SITE(81588), t120444, uint32_t(5)); }); });
(void)({ const Value t120445 = P14_54144; ({ const Value t120446[] = {listed({listed({Value((-20.0)), Value(8.0)}), listed({Value((-20.0)), Value(21.0)}), listed({Value(20.0), Value(21.0)}), listed({Value(20.0), Value(8.0)})}), Value(0.42), Value(0.1)}; invoke(t120445, NM(212), SITE(81589), t120446, uint32_t(3)); }); });
{ double e_54151 = 0.0;
for (; (e_54151 < 8.0); (e_54151 = (e_54151 + 1.0))) {
(void)({ const Value t120448 = P14_54144; ({ const Value t120449[] = {Value(((-42.0) + (e_54151 * 12.0))), Value(6.0), Value(1.5), G.WARM3_262, Value(0.9)}; invoke(t120448, NM(217), SITE(81590), t120449, uint32_t(5)); }); });
} }
(void)({ const Value t120450[] = {K_54140, P14_54144, Value((-46.0)), Value(46.0), Value(9.0), Value((-2.0))}; call(G.mirror_273, undefined, t120450, uint32_t(6)); });
return undefined;
}
// function 55123
Value w8658(const Call& c) { (void)c;   const Value c2_54894 = c.fn->held_()[0]; const double h4_54895 = num(c.fn->held_()[1]); const double full_54896 = num(c.fn->held_()[2]);  Value p_54897 = c[0]; Value e_54898 = c[1]; 
return ({ const Value t122494 = c2_54894; const Value t122495 = element(t122494, (truthy(e_54898) ? TX(87) : TX(88))); ({ const Value t122496[] = {get(p_54897, NM(0), SITE(82873)), Value(({ Value t122497 = get(p_54897, NM(33), SITE(82874)); (num(t122497) - ((h4_54895 * (0.8 + (0.4 * num(get(p_54897, NM(155), SITE(82875)))))) * (0.4 + (0.6 * full_54896)))); }))}; call(t122495, t122494, t122496, uint32_t(2)); }); });
}
// umbrella2 55674
Value w8717(const Call& c) { (void)c;     Value P14_55076 = c[0]; Value a2_55077 = c[1]; Value h4_55078 = c[2]; Value w_55079 = c[3]; Value q2_55080 = c[4]; 
(void)({ const Value t122795 = P14_55076; ({ const Value t122796[] = {listed({listed({listed({a2_55077, Value(0.0)}), listed({a2_55077, h4_55078})})}), get(P14_55076, NM(196), SITE(83091)), Value(1.0)}; invoke(t122795, NM(205), SITE(83092), t122796, uint32_t(3)); }); });
(void)({ const Value t122797 = P14_55076; ({ const Value t122798[] = {listed({listed({Value((num(a2_55077) - num(w_55079))), Value((num(h4_55078) - 0.5))}), listed({Value((num(a2_55077) - (num(w_55079) * 0.5))), Value((num(h4_55078) - 0.05))}), listed({a2_55077, add(h4_55078, Value(0.15))}), listed({add(a2_55077, Value((num(w_55079) * 0.5))), Value((num(h4_55078) - 0.05))}), listed({add(a2_55077, w_55079), Value((num(h4_55078) - 0.5))})}), q2_55080}; invoke(t122797, NM(203), SITE(83093), t122798, uint32_t(2)); }); });
return undefined;
}
// function 56672
Value w8817(const Call& c) { (void)c;   const Value f3_55536 = c.fn->held_()[0];  Value __55537 = c[0]; Value i_55538 = c[1]; 
return ({ const Value t123817[] = {add(i_55538, Value(1.0))}; call(f3_55536, undefined, t123817, uint32_t(1)); });
}
// people2 57197
Value w8851(const Call& c) { Globals& G = *now_; (void)c;     Value K_55675 = c[0]; Value i_55676 = c[1]; Value x_55677 = c[2]; Value z_55678 = c[3]; Value seed2_55679 = c[4]; Value t123977 = c[5]; if (t123977.undef()) t123977 = Value(object()); Value o_55680 = t123977; 
return ({ const Value t123978 = K_55675; ({ const Value t123979[] = {add(get(i_55676, NM(81), SITE(83753)), x_55677), z_55678, ({ Obj* t123980 = object(4); copyInto(t123980, ({ const Value t123981 = K_55675; ({ const Value t123982[] = {seed2_55679}; invoke(t123981, NM(323), SITE(83754), t123982, uint32_t(1)); }); })); t123980->put(NM(115), Value((less(({ const Value t123983[] = {seed2_55679, Value(4.0)}; call(G.hash_29, undefined, t123983, uint32_t(2)); }), Value(0.6), 0) ? 2.0 : 0.0))); t123980->put(NM(116), ({ Value t123984 = listed({TX(6637), TX(6638), TX(6639)}); element(t123984, Jmod(num(seed2_55679), 3.0)); })); copyInto(t123980, o_55680); Value{t123980}; })}; invoke(t123978, NM(96), SITE(83755), t123979, uint32_t(3)); }); });
}
// cutColor 58289
Value w8948(const Call& c) { (void)c;     Value col_56318 = c[0]; 
Value q2_56319 = ({ const Value t126145 = col_56318; ({ const Value t126146[] = {regex(TX(6742), "g")}; invoke(t126145, NM(1014), SITE(85177), t126146, uint32_t(1)); }); });
return ({ const Value t126149 = q2_56319; !truthy(t126149) ? t126149 : Value((({ double t126148 = ({ double t126147 = num(element(q2_56319, 0.0)); (t126147 + num(element(q2_56319, 1.0))); }); (t126148 + num(element(q2_56319, 2.0))); }) > 330.0)); });
}
// greatsOf 58997
Value w9021(const Call& c) { Globals& G = *now_; (void)c;     Value world_56612 = c[0]; Value t_56613 = c[1]; 
return (truthy(get(t_56613, NM(1115), SITE(85416))) ? Value(array()) : ({ const Value t126616[] = {made(SHAPE(1485), {world_56612}), t_56613}; call(G.greats_1659, undefined, t126616, uint32_t(2)); }));
}
// function 61124
Value w9179(const Call& c) { Globals& G = *now_; (void)c;   const double w_57381 = num(c.fn->held_()[0]);  Value __57389 = c[0]; Value e_57390 = c[1]; 
return listed({listed({Value(((-19.6) - (3.0 * std::cos((w_57381 + ((num(e_57390) * G.TAU6_260) / 12.0)))))), Value((2.8 - (3.0 * std::sin((w_57381 + ((num(e_57390) * G.TAU6_260) / 12.0))))))}), listed({Value(((-19.6) + (3.0 * std::cos((w_57381 + ((num(e_57390) * G.TAU6_260) / 12.0)))))), Value((2.8 + (3.0 * std::sin((w_57381 + ((num(e_57390) * G.TAU6_260) / 12.0))))))})});
}
// smelter 61336
Value w9200(const Call& c) { Globals& G = *now_; (void)c;     Value K_57522 = c[0]; Value i_57523 = c[1]; Value T4_57524 = c[2]; 
Value g_57525 = ({ const Value t128879 = K_57522; ({ const Value t128880[] = {Value(0.62), get(T4_57524, NM(191), SITE(86786))}; invoke(t128879, NM(349), SITE(86787), t128880, uint32_t(2)); }); }); Value P14_57526 = ({ const Value t128881[] = {K_57522, T4_57524, made(SHAPE(1150), {g_57525, Value((less(({ const Value t128882 = T4_57524; ({ const Value t128883[] = {Value(1.0)}; invoke(t128882, NM(97), SITE(86788), t128883, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1717, undefined, t128881, uint32_t(3)); });
(void)({ const Value t128884 = P14_57526; ({ const Value t128885[] = {listed({listed({Value((-120.0)), Value((-20.0))}), listed({Value((-84.0)), Value(16.0)}), listed({Value((-50.0)), Value(20.0)}), listed({Value((-24.0)), Value((-20.0))})}), listed({Value(72.0), Value(66.0), Value(64.0)})}; invoke(t128884, NM(203), SITE(86789), t128885, uint32_t(2)); }); });
(void)({ const Value t128886 = P14_57526; ({ const Value t128887[] = {Value(44.0), Value((-10.0)), Value(13.0), Value(156.0), listed({Value(196.0), Value(186.0), Value(172.0)}), Value(7.0)}; invoke(t128886, NM(215), SITE(86790), t128887, uint32_t(6)); }); });
for (Walk t128888(listed({Value(104.0), Value(122.0), Value(138.0)})); t128888.next();) { Value b_57527 = t128888.now();
(void)({ const Value t128889 = P14_57526; ({ const Value t128890[] = {listed({listed({listed({Value((45.4 + ((num(b_57527) - 104.0) * 0.02))), b_57527}), listed({Value(55.0), b_57527})})}), listed({Value(176.0), Value(70.0), Value(56.0)}), Value(Jmax(1.2, (3.0 * num(get(P14_57526, NM(191), SITE(86791))))))}; invoke(t128889, NM(205), SITE(86792), t128890, uint32_t(3)); }); });
}
(void)({ const Value t128891 = P14_57526; ({ const Value t128892[] = {Value(50.5), Value(147.0), Value(2.6), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t128891, NM(217), SITE(86793), t128892, uint32_t(4)); }); });
(void)({ const Value t128893 = P14_57526; ({ const Value t128894[] = {Value(50.5), Value(90.0), Value(2.2), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t128893, NM(217), SITE(86794), t128894, uint32_t(4)); }); });
(void)({ const Value t128895 = P14_57526; ({ const Value t128896[] = {Value(50.5), Value(146.0), Value(3.0), Value(16.0), Value(70.0), Value(0.34), Value(14.0)}; invoke(t128895, NM(220), SITE(86795), t128896, uint32_t(7)); }); });
for (Walk t128897(listed({listed({Value((-40.0)), Value(34.0), Value(26.0), G.RUST_1721}), listed({Value((-8.0)), Value(28.0), Value(36.0), listed({Value(154.0), Value(104.0), Value(76.0)})}), listed({Value(18.0), Value(24.0), Value(22.0), G.TIN_1722}), listed({Value(62.0), Value(38.0), Value(16.0), G.RUST_1721})})); t128897.next();) { const Value t128898 = listOf(t128897.now()); Value a2_57528 = element(t128898, 0.0); Value w_57529 = element(t128898, 1.0); Value h4_57530 = element(t128898, 2.0); Value q2_57531 = element(t128898, 3.0);
{
(void)({ const Value t128899 = P14_57526; ({ const Value t128900[] = {a2_57528, Value((-10.0)), w_57529, add(h4_57530, Value(10.0)), q2_57531}; invoke(t128899, NM(204), SITE(86796), t128900, uint32_t(5)); }); });
(void)({ const Value t128901 = P14_57526; ({ const Value t128902[] = {listed({listed({Value((num(a2_57528) - 1.0)), h4_57530}), listed({add(a2_57528, Value((num(w_57529) / 2.0))), add(h4_57530, Value((num(w_57529) * 0.16)))}), listed({add(add(a2_57528, w_57529), Value(1.0)), h4_57530})}), ({ const Value t128903 = q2_57531; ({ const Value t128904[] = {Value(function(w9201, "", 1, {}, 2))}; invoke(t128903, NM(41), SITE(86797), t128904, uint32_t(1)); }); })}; invoke(t128901, NM(203), SITE(86798), t128902, uint32_t(2)); }); });
(void)({ const Value t128905 = P14_57526; ({ const Value t128906[] = {add(a2_57528, Value((num(w_57529) * 0.7))), Value(0.0), Value((num(w_57529) * 0.3)), h4_57530, Value(0.14)}; invoke(t128905, NM(211), SITE(86799), t128906, uint32_t(5)); }); });
(void)({ const Value t128907 = P14_57526; ({ const Value t128908[] = {add(a2_57528, Value(2.0)), Value((num(h4_57530) * 0.4)), Value(double(i32((num(w_57529) / 5.0)) | i32(0.0))), Value(2.0), Value(5.0), Value((num(h4_57530) * 0.24)), Value(2.6), Value(2.4), add(get(i_57523, NM(72), SITE(86800)), a2_57528), made(SHAPE(413), {Value(0.9)})}; invoke(t128907, NM(214), SITE(86801), t128908, uint32_t(10)); }); });
}
}
(void)({ const Value t128909 = P14_57526; ({ const Value t128910[] = {listed({listed({Value(62.0), Value(16.0)}), listed({Value(24.0), Value(34.0)})}), listed({listed({Value(64.0), Value(13.0)}), listed({Value(26.0), Value(30.0)})}), Value(8.0), listed({Value(150.0), Value(104.0), Value(80.0)}), Value(1.0)}; invoke(t128909, NM(216), SITE(86802), t128910, uint32_t(5)); }); });
{ double e_57533 = 0.0;
for (; (e_57533 < 7.0); (e_57533 = (e_57533 + 1.0))) {
(void)({ const Value t128912 = P14_57526; ({ const Value t128913[] = {Value(((-34.0) + (e_57533 * 20.0))), Value(8.0), Value(1.8), listed({Value(255.0), Value(214.0), Value(150.0)})}; invoke(t128912, NM(217), SITE(86803), t128913, uint32_t(4)); }); });
} }
(void)({ const Value t128914 = P14_57526; ({ const Value t128915[] = {Value(4.0), Value(10.0), Value(34.0), listed({Value(255.0), Value(170.0), Value(90.0)}), Value(0.25)}; invoke(t128914, NM(219), SITE(86804), t128915, uint32_t(5)); }); });
return undefined;
}
// ropeteam 61880
Value w9267(const Call& c) { Globals& G = *now_; (void)c;     Value K_57909 = c[0]; Value q2_57910 = c[1]; Value T4_57911 = c[2]; 
Value P14_57912 = f89(K_57909, T4_57911, undefined);
(void)({ const Value t129881 = P14_57912; ({ const Value t129882[] = {listed({listed({Value((-5.6)), Value((-0.3))}), listed({Value((-5.0)), Value(4.0)}), listed({Value((-3.4)), Value(8.4)}), listed({Value((-0.6)), Value(10.6)}), listed({Value(2.6), Value(9.4)}), listed({Value(4.4), Value(5.0)}), listed({Value(5.4), Value((-0.3))})}), listed({Value(204.0), Value(168.0), Value(136.0)})}; invoke(t129881, NM(203), SITE(87436), t129882, uint32_t(2)); }); });
(void)({ const Value t129883 = P14_57912; ({ const Value t129884[] = {listed({listed({Value(1.4), Value(10.0)}), listed({Value(2.6), Value(9.4)}), listed({Value(4.4), Value(5.0)}), listed({Value(5.4), Value((-0.3))}), listed({Value(2.0), Value((-0.3))}), listed({Value(2.8), Value(5.0)})}), Value(0.16)}; invoke(t129883, NM(210), SITE(87437), t129884, uint32_t(2)); }); });
(void)({ const Value t129885 = P14_57912; ({ const Value t129886[] = {listed({listed({listed({Value((-2.2)), Value(7.6)}), listed({Value((-1.4)), Value(4.0)}), listed({Value((-2.4)), Value(0.4)})}), listed({listed({Value(1.0), Value(9.0)}), listed({Value(1.4), Value(5.6)}), listed({Value(0.8), Value(2.0)})})}), listed({Value(150.0), Value(116.0), Value(92.0)}), Value(1.0)}; invoke(t129885, NM(205), SITE(87438), t129886, uint32_t(3)); }); });
double b_57913 = (3.0 + (2.6 * (0.5 - (0.5 * std::cos(num(({ double t129887 = (num(get(K_57909, NM(94), SITE(87439))) * 0.1); add(Value(t129887), get(q2_57910, NM(78), SITE(87440))); })))))));
(void)({ const Value t129888 = P14_57912; ({ const Value t129889[] = {listed({listed({listed({Value((-3.4)), Value(1.0)}), listed({Value((-1.0)), Value(10.2)}), listed({Value((-1.5)), Value((b_57913 + 0.1))})})}), listed({Value(230.0), Value(226.0), Value(210.0)}), Value(0.8)}; invoke(t129888, NM(205), SITE(87441), t129889, uint32_t(3)); }); });
(void)({ const Value t129890[] = {K_57909, get(q2_57910, NM(74), SITE(87442)), ({ const Value t129891 = P14_57912; ({ const Value t129892[] = {Value((-1.6))}; invoke(t129891, NM(76), SITE(87443), t129892, uint32_t(1)); }); }), ({ const Value t129893 = P14_57912; ({ const Value t129894[] = {Value((b_57913 - 0.85))}; invoke(t129893, NM(198), SITE(87444), t129894, uint32_t(1)); }); }), Value(((num(get(q2_57910, NM(78), SITE(87445))) * 3.0) + 9.0)), made(SHAPE(1509), {Value(1.0), TX(7029), TX(7030), Value(4.0), TX(7031), made(SHAPE(1242), {Value(0.72), Value(0.06), listed({Value(0.3), Value((0.42 + (0.05 * std::sin((num(get(K_57909, NM(94), SITE(87446))) * 0.8)))))}), listed({Value(0.2), Value(0.16)}), listed({listed({Value(0.3), Value(0.3)}), listed({Value(0.06), Value(0.0)})}), Value((-0.3))})})}; call(G.manAt_1744, undefined, t129890, uint32_t(6)); });
(void)({ const Value t129895[] = {K_57909, q2_57910, Value((-3.8)), made(SHAPE(1166), {TX(608), Value(1.0), Value(4.0), TX(1988)})}; call(G.one4_1743, undefined, t129895, uint32_t(4)); });
(void)({ const Value t129896[] = {K_57909, q2_57910, Value(5.8), made(SHAPE(2), {TX(847), Value((-1.0))}), Value(1.0)}; call(G.one4_1743, undefined, t129896, uint32_t(5)); });
return undefined;
}
// logpile 62388
Value w9323(const Call& c) { Globals& G = *now_; (void)c;     Value K_58212 = c[0]; Value q2_58213 = c[1]; Value T4_58214 = c[2]; 
Value P14_58215 = f89(K_58212, T4_58214, undefined);
{ double r_58216 = 0.0;
for (; (r_58216 < 3.0); (r_58216 = (r_58216 + 1.0))) {
{ double e_58217 = 0.0;
for (; ({ double t130622 = e_58217; (t130622 < (8.0 - r_58216)); }); (e_58217 = (e_58217 + 1.0))) {
{
(void)({ const Value t130623 = P14_58215; ({ const Value t130624[] = {Value(({ double t130625 = ((-2.4) + (e_58217 * 0.7)); (t130625 + (r_58216 * 0.35)); })), Value((0.34 + (r_58216 * 0.6))), Value(0.34), listed({Value(196.0), Value(156.0), Value(108.0)})}; invoke(t130623, NM(207), SITE(87887), t130624, uint32_t(4)); }); });
(void)({ const Value t130626 = P14_58215; ({ const Value t130627[] = {Value(({ double t130628 = ((-2.4) + (e_58217 * 0.7)); (t130628 + (r_58216 * 0.35)); })), Value((0.34 + (r_58216 * 0.6))), Value(0.13), listed({Value(160.0), Value(118.0), Value(78.0)}), Value(false)}; invoke(t130626, NM(207), SITE(87888), t130627, uint32_t(5)); }); });
}
} }
} }
if (truthy(({ const Value t130629[] = {K_58212}; call(G.snowy6_1741, undefined, t130629, uint32_t(1)); }))) {
return undefined;
}
if (truthy(({ const bool t130633 = less(({ const Value t130630 = T4_58214; ({ const Value t130631[] = {Value(1.0)}; invoke(t130630, NM(97), SITE(87889), t130631, uint32_t(1)); }); }), Value(0.5), 0); !t130633 ? Value(t130633) : ({ const Value t130632[] = {K_58212}; call(G.out4_1740, undefined, t130632, uint32_t(1)); }); }))) {
(void)({ const Value t130634[] = {K_58212, q2_58213, Value(4.2), made(SHAPE(1166), {TX(608), Value((-1.0)), Value(4.0), TX(7072)})}; call(G.one4_1743, undefined, t130634, uint32_t(4)); });
}
return undefined;
}
// wash3 62914
Value w9389(const Call& c) { (void)c;     Value K_58556 = c[0]; Value P14_58557 = c[1]; Value l_58558 = c[2]; Value col_58559 = c[3]; Value t131463 = c[4]; if (t131463.undef()) t131463 = Value(0.5); Value al_58560 = t131463; 
double v_58561 = (num(get(get(K_58556, NM(190), SITE(88419)), NM(179), SITE(88420))) * num(al_58560));
if ((v_58561 < 0.02)) {
return undefined;
}
Value c2_58562 = get(K_58556, NM(99), SITE(88421));
double a0_58563 = 1000000000.0; double a1_58564 = (-1000000000.0);
for (Walk t131464(l_58558); t131464.next();) { const Value t131465 = listOf(t131464.now()); Value b_58566 = element(t131465, 1.0);
{
(void)(a0_58563 = Jmin(a0_58563, Jmax(0.0, num(b_58566))));
(void)(a1_58564 = Jmax(a1_58564, num(b_58566)));
}
}
Value g_58565 = ({ const Value t131466 = c2_58562; ({ const Value t131467[] = {Value(0.0), ({ const Value t131468 = P14_58557; ({ const Value t131469[] = {Value(a0_58563)}; invoke(t131468, NM(198), SITE(88422), t131469, uint32_t(1)); }); }), Value(0.0), ({ const Value t131470 = P14_58557; ({ const Value t131471[] = {Value(a1_58564)}; invoke(t131470, NM(198), SITE(88423), t131471, uint32_t(1)); }); })}; invoke(t131466, NM(225), SITE(88424), t131467, uint32_t(4)); }); });
(void)({ const Value t131472 = g_58565; ({ const Value t131473[] = {Value(0.0), ({ const Value t131474 = K_58556; ({ const Value t131475[] = {col_58559, Value(v_58561)}; invoke(t131474, NM(188), SITE(88425), t131475, uint32_t(2)); }); })}; invoke(t131472, NM(226), SITE(88426), t131473, uint32_t(2)); }); });
(void)({ const Value t131476 = g_58565; ({ const Value t131477[] = {Value(0.5), ({ const Value t131478 = K_58556; ({ const Value t131479[] = {col_58559, Value((v_58561 * 0.55))}; invoke(t131478, NM(188), SITE(88427), t131479, uint32_t(2)); }); })}; invoke(t131476, NM(226), SITE(88428), t131477, uint32_t(2)); }); });
(void)({ const Value t131480 = g_58565; ({ const Value t131481[] = {Value(1.0), ({ const Value t131482 = K_58556; ({ const Value t131483[] = {col_58559, Value((v_58561 * 0.22))}; invoke(t131482, NM(188), SITE(88429), t131483, uint32_t(2)); }); })}; invoke(t131480, NM(226), SITE(88430), t131481, uint32_t(2)); }); });
(void)({ const Value t131484 = P14_58557; ({ const Value t131485[] = {l_58558}; invoke(t131484, NM(202), SITE(88431), t131485, uint32_t(1)); }); });
(void)({ const Value t131486 = g_58565; set(c2_58562, NM(49), t131486, SITE(88432)); t131486; });
(void)({ const Value t131487 = c2_58562; invoke(t131487, NM(134), SITE(88433), nullptr, uint32_t(0)); });
return undefined;
}
// function 63331
Value w9421(const Call& c) { Globals& G = *now_; (void)c;     Value u_58822 = c[0]; 
double a2_58823 = ((num(u_58822) * G.TAU6_260) + 0.1); double r_58824 = (truthy(double(i32(Jround((num(u_58822) * 16.0))) & i32(1.0))) ? 1.3 : 3.0);
return listed({Value(((-12.6) + (std::cos(a2_58823) * r_58824))), Value((17.4 + (std::sin(a2_58823) * r_58824)))});
}
// palm2 64316
Value w9486(const Call& c) { Globals& G = *now_; (void)c;     Value s2_59159 = c[0]; 
double lean5_59161 = (0.2 * (num(f9487(1.0, s2_59159)) - 0.5)); Value L2_59162 = Value(array()); Value W6_59163 = listed({({ const Value t132854[] = {Value(0.0), Value(0.0), Value((lean5_59161 * 0.5)), Value(0.5), Value(0.02), Value(0.015)}; call(G.stick2_1794, undefined, t132854, uint32_t(6)); }), ({ const Value t132855[] = {Value((lean5_59161 * 0.5)), Value(0.5), Value(lean5_59161), Value(0.84), Value(0.015), Value(0.013)}; call(G.stick2_1794, undefined, t132855, uint32_t(6)); })}); double n3_59164 = 9.0;
{ double i_59166 = 0.0;
for (; (i_59166 < n3_59164); (i_59166 = (i_59166 + 1.0))) {
{
double a2_59167 = ({ double t132857 = ((-1.9) + ((3.8 * i_59166) / (n3_59164 - 1.0))); (t132857 + (0.16 * (num(f9487((3.0 + i_59166), s2_59159)) - 0.5))); }); double r_59168 = (0.26 + (0.05 * num(f9487((20.0 + i_59166), s2_59159)))); double x_59169 = (lean5_59161 + (std::sin(a2_59167) * r_59168)); double y_59170 = ((0.84 + ((std::cos(a2_59167) * r_59168) * 0.62)) - (0.03 * std::fabs(a2_59167))); double cx_59171 = (lean5_59161 + ((std::sin(a2_59167) * r_59168) * 0.55)); double cy_59172 = ((0.84 + ((std::cos(a2_59167) * r_59168) * 0.62)) + 0.05);
(void)({ const Value t132858 = L2_59162; ({ const Value t132859[] = {listed({listed({Value(lean5_59161), Value(0.84)}), listed({Value(cx_59171), Value(cy_59172)}), listed({Value(x_59169), Value(y_59170)}), listed({Value((((cx_59171 * 0.96) + (lean5_59161 * 0.04)) + (std::cos(a2_59167) * 0.03))), Value((cy_59172 - 0.06))})})}; invoke(t132858, NM(5), SITE(89193), t132859, uint32_t(1)); }); });
}
} }
return ({ const Value t132860[] = {({ const Value t132861[] = {L2_59162, W6_59163}; call(G.many2_1793, undefined, t132861, uint32_t(2)); }), listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((-0.01)), Value(0.7)}), listed({Value((-0.24)), Value(0.74)}), listed({Value((-0.14)), Value(0.94)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.16), Value(0.94)}), listed({Value(0.24), Value(0.74)}), listed({Value(0.02), Value(0.7)}), listed({Value(0.02), Value(0.0)})})}; call(G.far3_1797, undefined, t132860, uint32_t(2)); });
}
// function 65091
Value w9622(const Call& c) { (void)c;   const Value K_59696 = c.fn->held_()[0]; const Value q2_59697 = c.fn->held_()[1];  Value X_59708 = c[0]; 
return ({ const Value t133936 = get(K_59696, NM(62), SITE(89779)); ({ const Value t133937[] = {X_59708, get(q2_59697, NM(74), SITE(89780))}; invoke(t133936, NM(6), SITE(89781), t133937, uint32_t(2)); }); });
}
// function 65472
Value w9668(const Call& c) { (void)c;   const Value K_59949 = c.fn->held_()[0]; const Value i_59950 = c.fn->held_()[1]; const double n3_59952 = num(c.fn->held_()[2]); const Value T4_59951 = c.fn->held_()[3];   
{ double j_59969 = 0.0;
for (; (j_59969 < 4.0); (j_59969 = (j_59969 + 1.0))) {
{
double u_59970 = ({ double t134667 = (num(get(K_59949, NM(94), SITE(90249))) * 0.06); (t134667 + j_59969); });
(void)({ const Value t134668 = K_59949; ({ const Value t134669[] = {({ Value t134671 = add(({ Value t134670 = get(i_59950, NM(81), SITE(90250)); add(t134670, Value(f9665(1.0, n3_59952, T4_59951))); }), Value(4.0)); add(t134671, Value((5.0 * std::sin((u_59970 + (j_59969 * 2.0)))))); }), Value((num(get(i_59950, NM(74), SITE(90251))) - 1.5)), ({ Obj* t134672 = object(4); copyInto(t134672, ({ const Value t134673 = K_59949; ({ const Value t134674[] = {Value(Jmod(num(({ Value t134675 = get(i_59950, NM(72), SITE(90252)); add(t134675, Value(j_59969)); })), 89.0))}; invoke(t134673, NM(323), SITE(90253), t134674, uint32_t(1)); }); })); t134672->put(NM(107), Value(((j_59969 > 1.0) ? 0.66 : 1.0))); t134672->put(NM(85), Value(((std::cos((u_59970 + (j_59969 * 2.0))) > 0.0) ? 1.0 : (-1.0)))); t134672->put(NM(79), ((j_59969 > 1.0) ? Value(({ double t134676 = (num(get(K_59949, NM(94), SITE(90254))) * 5.0); (t134676 + j_59969); })) : ({ 0.0; undefined; }))); Value{t134672}; })}; invoke(t134668, NM(96), SITE(90255), t134669, uint32_t(3)); }); });
}
} }
return undefined;
}
// onStreet 66572
Value w9749(const Call& c) { (void)c;     Value g_60441 = c[0]; Value t136265 = c[1]; if (t136265.undef()) t136265 = Value(12.0); Value w_60442 = t136265; Value t136266 = c[2]; if (t136266.undef()) t136266 = Value(false); Value always_60443 = t136266; Value t136267 = c[3]; if (t136267.undef()) t136267 = null; Value heap5_60444 = t136267; 
return Value(function(w9750, "", 3, {heap5_60444, w_60442, g_60441, always_60443}, 2));
}
// function 66879
Value w9802(const Call& c) { (void)c;   const Value K_60597 = c.fn->held_()[0]; const Value S37_60594 = c.fn->held_()[1]; const Value P14_60595 = c.fn->held_()[2]; const Value mat5_60596 = c.fn->held_()[3];   
(void)({ const Value t136641 = K_60597; ({ const Value t136642[] = {made(SHAPE(1616), {Value((num(get(S37_60594, NM(76), SITE(91581))) - 0.2)), get(S37_60594, NM(74), SITE(91582)), Value(double(i32(num(get(S37_60594, NM(78), SITE(91583)))) & i32(4095.0))), get(S37_60594, NM(97), SITE(91584))}), TX(677), made(SHAPE(1128), {Value(4.0), Value(4.4)})}; invoke(t136641, NM(1419), SITE(91585), t136642, uint32_t(3)); }); });
(void)f2521(S37_60594, (-1.5), 0.0, 1.1, 0.3, listed({Value(112.0), Value(148.0), Value(72.0)}), 5.0, MISSING);
(void)({ const Value t136643 = P14_60595; ({ const Value t136644[] = {listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.4), Value(0.24)}), listed({Value(2.7), Value(0.24)}), listed({Value(2.6), Value(0.0)})}), ({ const Value t136645[] = {listed({Value(120.0), Value(132.0), Value(138.0)})}; call(mat5_60596, undefined, t136645, uint32_t(1)); })}; invoke(t136643, NM(203), SITE(91586), t136644, uint32_t(2)); }); });
(void)({ const Value t136646 = P14_60595; ({ const Value t136647[] = {Value(1.5), Value(0.2), Value(1.1), Value(0.04), ({ const Value t136648 = K_60597; ({ const Value t136649[] = {({ const Value t136650 = K_60597; ({ const Value t136651[] = {get(get(K_60597, NM(190), SITE(91587)), NM(238), SITE(91588)), get(get(K_60597, NM(190), SITE(91589)), NM(38), SITE(91590)), Value(0.4)}; invoke(t136650, NM(189), SITE(91591), t136651, uint32_t(3)); }); })}; invoke(t136648, NM(188), SITE(91592), t136649, uint32_t(1)); }); }), Value(false)}; invoke(t136646, NM(204), SITE(91593), t136647, uint32_t(6)); }); });
(void)({ const Value t136652 = K_60597; ({ const Value t136653[] = {add(get(S37_60594, NM(76), SITE(91594)), Value(3.0)), Value((num(get(S37_60594, NM(74), SITE(91595))) - 0.4)), ({ Obj* t136654 = object(5); copyInto(t136654, ({ const Value t136655 = K_60597; ({ const Value t136656[] = {Value(double(i32(num(get(S37_60594, NM(78), SITE(91596)))) & i32(1023.0)))}; invoke(t136655, NM(323), SITE(91597), t136656, uint32_t(1)); }); })); t136654->put(NM(10), TX(915)); t136654->put(NM(85), Value((-1.0))); t136654->put(NM(115), Value(2.0)); t136654->put(NM(116), TX(1834)); Value{t136654}; })}; invoke(t136652, NM(96), SITE(91598), t136653, uint32_t(3)); }); });
return undefined;
}
// mats 67063
Value w9827(const Call& c) { Globals& G = *now_; (void)c;     Value S37_60677 = c[0]; 
const Value t136948 = S37_60677; needObject(t136948); Value P14_60678 = get(t136948, NM(601), SITE(91762)); Value mat5_60679 = get(t136948, NM(197), SITE(91763));
{ double e_60680 = 0.0;
for (; (e_60680 < 5.0); (e_60680 = (e_60680 + 1.0))) {
{
double x_60681 = ((-1.8) + (e_60680 * 0.5)); double h4_60682 = (1.5 + (0.3 * num(({ const Value t136950 = S37_60677; ({ const Value t136951[] = {Value((10.0 + e_60680))}; invoke(t136950, NM(97), SITE(91764), t136951, uint32_t(1)); }); }))));
(void)({ const Value t136952 = P14_60678; ({ const Value t136953[] = {listed({listed({Value((x_60681 - 0.17)), Value(0.0)}), listed({Value((x_60681 - 0.13)), Value(h4_60682)}), listed({Value((x_60681 + 0.15)), Value(h4_60682)}), listed({Value((x_60681 + 0.19)), Value(0.0)})}), ({ const Value t136954[] = {({ Value t136956 = listed({listed({Value(212.0), Value(184.0), Value(126.0)}), listed({Value(190.0), Value(96.0), Value(66.0)}), listed({Value(222.0), Value(200.0), Value(146.0)}), listed({Value(110.0), Value(122.0), Value(92.0)})}); element(t136956, Jmod(num(({ double t136955 = e_60680; add(Value(t136955), get(S37_60677, NM(78), SITE(91765))); })), 4.0)); })}; call(mat5_60679, undefined, t136954, uint32_t(1)); })}; invoke(t136952, NM(203), SITE(91766), t136953, uint32_t(2)); }); });
}
} }
(void)({ const Value t136957 = S37_60677; ({ const Value t136958[] = {Value(function(w9828, "", 0, {P14_60678, mat5_60679, S37_60677}, 2))}; invoke(t136957, NM(1003), SITE(91767), t136958, uint32_t(1)); }); });
(void)({ const Value t136959[] = {S37_60677, Value(0.4)}; call(G.seller_1893, undefined, t136959, uint32_t(2)); });
(void)({ const Value t136960[] = {S37_60677, listed({Value(3.0)})}; call(G.buyers_1894, undefined, t136960, uint32_t(2)); });
return undefined;
}
// level 68264
Value w9910(const Call& c) { (void)c;     Value K_61058 = c[0]; 
return ({ const Value t137723 = ({ Value t137715; t137715 = ({ const Value t137722 = get((less(({ Value t137719; t137719 = ({ const Value t137721 = get(({ Value t137720 = get(K_61058, NM(344), SITE(92196)); element(t137720, get(K_61058, NM(345), SITE(92197))); }), NM(394), SITE(92198)); if (t137721.none()) goto L137718; get(t137721, NM(395), SITE(92199)); }); L137718: t137719; }), Value(1.0), 1) ? ({ Value t137716 = get(K_61058, NM(344), SITE(92192)); element(t137716, get(K_61058, NM(345), SITE(92193))); }) : ({ Value t137717 = get(K_61058, NM(344), SITE(92194)); element(t137717, get(K_61058, NM(347), SITE(92195))); })), NM(394), SITE(92200)); if (t137722.none()) goto L137714; get(t137722, NM(395), SITE(92201)); }); L137714: t137715; }); truthy(t137723) ? t137723 : Value(3.0); });
}
// function 68892
Value w9952(const Call& c) { (void)c;     Value a2_61522 = c[0]; 
return listed({a2_61522, Value(7.0)});
}
// function 71015
Value w10080(const Call& c) { (void)c;     Value __62514 = c[0]; Value e_62515 = c[1]; 
return listed({listed({Value(((-19.0) + (num(e_62515) * 2.92))), Value(0.0)}), listed({Value(((-19.0) + (num(e_62515) * 2.92))), Value(2.6)})});
}
// ksar 72370
Value w10182(const Call& c) { Globals& G = *now_; (void)c;     Value K_63260 = c[0]; Value i_63261 = c[1]; Value T4_63262 = c[2]; 
const Value t144128 = T4_63262; needObject(t144128); Value r_63263 = get(t144128, NM(97), SITE(96221)); Value P14_63264 = ({ const Value t144129[] = {K_63260, T4_63262, ({ const Value t144130[] = {T4_63262}; call(G.flip_2027, undefined, t144130, uint32_t(1)); }), Value(2.0)}; call(G.P02_2024, undefined, t144129, uint32_t(4)); }); Value base9_63265 = ({ Value t144132 = G.MUD_2041; element(t144132, double(i32((num(({ const Value t144131[] = {Value(2.0)}; call(r_63263, undefined, t144131, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); bool big3_63266 = less(get(T4_63262, NM(191), SITE(96222)), Value(2.4), 1);
for (Walk t144133(listed({Value((-38.0)), Value((-31.0)), Value(34.0), Value(41.0)})); t144133.next();) { Value a2_63267 = t144133.now();
(void)({ Value t144136 = ({ Value t144134 = get(i_63261, NM(81), SITE(96223)); add(t144134, Value((num(get(P14_63264, NM(85), SITE(96224))) * num(a2_63267)))); }); Value t144137 = add(get(i_63261, NM(74), SITE(96225)), Value(2.0)); double t144138 = (9.0 + (3.0 * num(({ const Value t144135[] = {add(a2_63267, Value(70.0))}; call(r_63263, undefined, t144135, uint32_t(1)); })))); double t144139 = double(i32(num(a2_63267)) & i32(7.0)); f2458(K_63260, TX(7340), t144136, t144137, Value(t144138), Value(t144139), get(T4_63262, NM(197), SITE(96226)), undefined, undefined); });
}
{ Box* y_63268 = box(Value(3.0));
for (bool t144140 = false;; t144140 = true) { if (t144140) { y_63268 = box(y_63268->v); (y_63268->v = Value((num(y_63268->v) - 1.0)));
 } if (!less(y_63268->v, Value(0.0), 3)) break;
{ Box* e_63269 = box(Value(0.0));
for (bool t144141 = false;; t144141 = true) { if (t144141) { e_63269 = box(e_63269->v); (e_63269->v = Value((num(e_63269->v) + 1.0)));
 } if (!({ Value t144142 = e_63269->v; less(t144142, Value((9.0 - num(y_63268->v))), 0); })) break;
{
double a2_63271 = ({ double t144145 = ({ double t144144 = ({ Value t144143 = e_63269->v; (num(t144143) - ((8.0 - num(y_63268->v)) / 2.0)); }); (t144144 * (7.4 - (0.3 * num(y_63268->v)))); }); (t144145 + (1.4 * num(f10183(1.0, i_63261, y_63268, e_63269)))); }); double w_63272 = (5.0 + (3.0 * num(f10183(2.0, i_63261, y_63268, e_63269)))); double b_63273 = (num(y_63268->v) * 3.0); bool tower5_63274 = less(f10183(3.0, i_63261, y_63268, e_63269), Value(0.3), 0); double h4_63275 = (tower5_63274 ? (9.0 + (4.0 * num(f10183(4.0, i_63261, y_63268, e_63269)))) : (4.6 + (3.0 * num(f10183(4.0, i_63261, y_63268, e_63269))))); Value col_63276 = ({ const Value t144146 = T4_63262; ({ const Value t144147[] = {({ const Value t144148 = K_63260; ({ const Value t144149[] = {base9_63265, listed({Value(232.0), Value(180.0), Value(130.0)}), Value((0.3 * num(f10183(5.0, i_63261, y_63268, e_63269))))}; invoke(t144148, NM(189), SITE(96227), t144149, uint32_t(3)); }); })}; invoke(t144146, NM(197), SITE(96228), t144147, uint32_t(1)); }); }); double ww_63277 = (tower5_63274 ? 4.4 : w_63272); double t_63278 = (ww_63277 * 0.1);
(void)({ const Value t144150 = P14_63264; ({ const Value t144151[] = {listed({listed({Value(((a2_63271 - (ww_63277 / 2.0)) - t_63278)), Value((b_63273 - 1.0))}), listed({Value(((a2_63271 - (ww_63277 / 2.0)) + t_63278)), Value((b_63273 + h4_63275))}), listed({Value(((a2_63271 + (ww_63277 / 2.0)) - t_63278)), Value((b_63273 + h4_63275))}), listed({Value(((a2_63271 + (ww_63277 / 2.0)) + t_63278)), Value((b_63273 - 1.0))})}), col_63276}; invoke(t144150, NM(203), SITE(96229), t144151, uint32_t(2)); }); });
if (tower5_63274) {
{
for (Walk t144152(listed({Value((-1.0)), Value(1.0)})); t144152.next();) { Value d_63280 = t144152.now();
(void)({ const Value t144153 = P14_63264; ({ const Value t144154[] = {listed({listed({Value((a2_63271 + (num(d_63280) * ((ww_63277 / 2.0) - t_63278)))), Value((b_63273 + h4_63275))}), listed({Value((a2_63271 + (num(d_63280) * ((ww_63277 / 2.0) - t_63278)))), Value(((b_63273 + h4_63275) + 1.3))}), listed({Value((a2_63271 + (num(d_63280) * (((ww_63277 / 2.0) - t_63278) - 0.5)))), Value(((b_63273 + h4_63275) + 0.9))}), listed({Value((a2_63271 + (num(d_63280) * (((ww_63277 / 2.0) - t_63278) - 0.9)))), Value((b_63273 + h4_63275))})}), col_63276}; invoke(t144153, NM(203), SITE(96230), t144154, uint32_t(2)); }); });
}
if (big3_63266) {
{
Value l_63281 = Value(array());
{ double k_63282 = 0.0;
for (; (k_63282 < 4.0); (k_63282 = (k_63282 + 1.0))) {
(void)({ const Value t144156 = l_63281; ({ const Value t144157[] = {listed({listed({Value(((a2_63271 - (ww_63277 * 0.28)) + ((k_63282 * ww_63277) * 0.19))), Value(((b_63273 + h4_63275) - 1.0))}), listed({Value(((a2_63271 - (ww_63277 * 0.28)) + ((k_63282 * ww_63277) * 0.19))), Value(((b_63273 + h4_63275) - 2.4))})})}; invoke(t144156, NM(5), SITE(96231), t144157, uint32_t(1)); }); });
} }
(void)({ const Value t144158 = P14_63264; ({ const Value t144159[] = {l_63281, ({ const Value t144160[] = {K_63260, Value(0.34)}; call(G.shade6_2026, undefined, t144160, uint32_t(2)); }), Value(Jmax(1.0, (0.22 * num(get(T4_63262, NM(191), SITE(96232))))))}; invoke(t144158, NM(205), SITE(96233), t144159, uint32_t(3)); }); });
(void)({ const Value t144161 = P14_63264; ({ const Value t144162[] = {listed({listed({listed({Value((a2_63271 - (ww_63277 * 0.36))), Value(((b_63273 + h4_63275) - 0.5))}), listed({Value((a2_63271 + (ww_63277 * 0.36))), Value(((b_63273 + h4_63275) - 0.5))})}), listed({listed({Value((a2_63271 - (ww_63277 * 0.36))), Value(((b_63273 + h4_63275) - 2.9))}), listed({Value((a2_63271 + (ww_63277 * 0.36))), Value(((b_63273 + h4_63275) - 2.9))})})}), ({ const Value t144163[] = {K_63260, Value(0.22)}; call(G.shade6_2026, undefined, t144163, uint32_t(2)); }), Value(0.8)}; invoke(t144161, NM(205), SITE(96234), t144162, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t144164 = P14_63264; ({ const Value t144165[] = {Value((a2_63271 - 0.3)), Value((b_63273 + (h4_63275 * 0.5))), Value(0.6), Value(0.8), ({ const Value t144166[] = {K_63260, f10183(6.0, i_63261, y_63268, e_63269), G.OIL_2023}; call(G.pane3_1915, undefined, t144166, uint32_t(3)); })}; invoke(t144164, NM(204), SITE(96235), t144165, uint32_t(5)); }); });
if (less(f10183(7.0, i_63261, y_63268, e_63269), Value(0.5), 0)) {
(void)({ const Value t144167 = P14_63264; ({ const Value t144168[] = {Value((a2_63271 + (ww_63277 * 0.2))), Value((b_63273 + (h4_63275 * 0.62))), Value(0.5), Value(0.6), ({ const Value t144169[] = {K_63260, f10183(8.0, i_63261, y_63268, e_63269), G.OIL_2023}; call(G.pane3_1915, undefined, t144169, uint32_t(3)); })}; invoke(t144167, NM(204), SITE(96236), t144168, uint32_t(5)); }); });
}
}
} }
} }
(void)({ const Value t144170 = P14_63264; ({ const Value t144171[] = {listed({listed({Value((-37.0)), Value((-1.0))}), listed({Value((-36.6)), Value(2.6)}), listed({Value(36.6), Value(2.6)}), listed({Value(37.0), Value((-1.0))})}), ({ const Value t144172 = T4_63262; ({ const Value t144173[] = {base9_63265}; invoke(t144172, NM(197), SITE(96237), t144173, uint32_t(1)); }); })}; invoke(t144170, NM(203), SITE(96238), t144171, uint32_t(2)); }); });
(void)({ const Value t144174 = P14_63264; ({ const Value t144175[] = {listed({listed({Value((-1.4)), Value((-1.0))}), listed({Value((-1.4)), Value(1.2)}), listed({Value((-1.8)), Value(2.4), Value(0.0), Value(2.7)}), listed({Value(1.8), Value(2.4), Value(1.4), Value(1.2)}), listed({Value(1.4), Value((-1.0))})}), ({ const Value t144176[] = {K_63260, Value(0.55)}; call(G.shade6_2026, undefined, t144176, uint32_t(2)); })}; invoke(t144174, NM(456), SITE(96239), t144175, uint32_t(2)); }); });
if (less(get(get(K_63260, NM(190), SITE(96240)), NM(179), SITE(96241)), Value(0.01), 1)) {
(void)({ const Value t144177[] = {K_63260, P14_63264, listed({listed({Value((-2.2)), Value(2.2)}), listed({Value(2.2), Value(2.2)})}), G.OIL_2023, Value(1.0), Value(2.6)}; call(G.lampRow_1966, undefined, t144177, uint32_t(6)); });
}
return undefined;
}
// strand 73102
Value w10270(const Call& c) { Globals& G = *now_; (void)c;     Value X_63855 = c[0]; Value z_63856 = c[1]; Value base9_63857 = c[2]; Value k_63858 = c[3]; Value sd_63859 = c[4]; 
return (less(z_63856, Value(45.0), 0) ? base9_63857 : ({ const Value t145767[] = {base9_63857, Value((1.4 + (0.8 * num(({ const Value t145768[] = {sd_63859, k_63858, X_63855, z_63856}; call(G.roll2_2067, undefined, t145768, uint32_t(4)); }))))), Value(Jpow(num(({ const Value t145769[] = {z_63856, Value(45.0), Value(92.0)}; call(G.ease_28, undefined, t145769, uint32_t(3)); })), 0.6))}; call(G.mix_26, undefined, t145767, uint32_t(3)); }));
}
// dry 74080
Value w10310(const Call& c) { Globals& G = *now_; (void)c;     Value d_63918 = c[0]; 
return Value(((0.2 * num(({ const Value t145803[] = {d_63918}; call(G.rainNorth_2079, undefined, t145803, uint32_t(1)); }))) - 0.4));
}
// pier 76295
Value w10484(const Call& c) { Globals& G = *now_; (void)c;     Value K_64506 = c[0]; Value i_64507 = c[1]; Value T4_64508 = c[2]; 
const Value t147045 = K_64506; needObject(t147045); Value c2_64509 = get(t147045, NM(99), SITE(97879)); Value css11_64510 = get(t147045, NM(188), SITE(97880)); Value L2_64511 = get(t147045, NM(190), SITE(97881)); Value ink_64513 = get(T4_64508, NM(195), SITE(97882));
(void)({ const double t147046 = 0.9; set(c2_64509, NM(135), Value(t147046), SITE(97883)); t147046; });
(void)({ const Value t147047 = ink_64513; set(c2_64509, NM(131), t147047, SITE(97884)); t147047; });
Value Z5_64515 = row({96.0, 106.0, 118.0, 132.0, 150.0, 172.0, 200.0, 236.0, 284.0, 330.0}); double D9_64516 = 5.2;
{ double e_64524 = (num(lengthOf(Z5_64515, SITE(97885))) - 1.0);
for (; (e_64524 >= 0.0); (e_64524 = (e_64524 - 1.0))) {
{
Value z_64525 = element(Z5_64515, e_64524); double m3_64526 = ({ Value t147049 = get(K_64506, NM(154), SITE(97886)); (num(t147049) / num(add(z_64525, get(K_64506, NM(249), SITE(97887))))); });
(void)({ const Value t147050 = c2_64509; invoke(t147050, NM(132), SITE(97888), nullptr, uint32_t(0)); });
for (Walk t147051(listed({Value((-2.6)), Value(2.6)})); t147051.next();) { Value x_64527 = t147051.now();
{
const Value t147052 = listOf(f10485(z_64525, x_64527, Value(D9_64516), K_64506, i_64507)); Value px3_64528 = element(t147052, 0.0); Value py2_64529 = element(t147052, 1.0); const Value t147053 = listOf(f10485(z_64525, x_64527, Value((less(z_64525, Value(112.0), 0) ? 0.8 : 0.0)), K_64506, i_64507)); Value y02_64530 = element(t147053, 1.0);
(void)({ const Value t147054 = c2_64509; ({ const Value t147055[] = {Value((num(px3_64528) - (0.22 * m3_64526))), py2_64529, Value((0.44 * m3_64526)), Value((num(y02_64530) - num(py2_64529)))}; invoke(t147054, NM(227), SITE(97889), t147055, uint32_t(4)); }); });
}
}
(void)({ const Value t147056 = f10486(z_64525, css11_64510, K_64506, L2_64511); set(c2_64509, NM(49), t147056, SITE(97890)); t147056; });
(void)({ const Value t147057 = c2_64509; invoke(t147057, NM(134), SITE(97891), nullptr, uint32_t(0)); });
(void)({ const Value t147058 = c2_64509; invoke(t147058, NM(136), SITE(97892), nullptr, uint32_t(0)); });
(void)({ const Value t147059 = c2_64509; invoke(t147059, NM(132), SITE(97893), nullptr, uint32_t(0)); });
for (Walk t147060(listed({Value((-1.0)), Value(1.0)})); t147060.next();) { Value d_64531 = t147060.now();
{
(void)({ const Value t147061 = c2_64509; ({ Arr* t147062 = array(1); spread(t147062, f10485(z_64525, Value(((-2.6) * num(d_64531))), Value(1.6), K_64506, i_64507)); const Value t147062r = invoke(t147061, NM(139), SITE(97894), t147062->a, uint32_t(t147062->n)); keep(t147062); t147062r; }); });
(void)({ const Value t147063 = c2_64509; ({ Arr* t147064 = array(1); spread(t147064, f10485(z_64525, Value((2.6 * num(d_64531))), Value((D9_64516 - 0.8)), K_64506, i_64507)); const Value t147064r = invoke(t147063, NM(138), SITE(97895), t147064->a, uint32_t(t147064->n)); keep(t147064); t147064r; }); });
}
}
(void)({ const Value t147065 = c2_64509; invoke(t147065, NM(136), SITE(97896), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t147066 = c2_64509; invoke(t147066, NM(132), SITE(97897), nullptr, uint32_t(0)); });
(void)({ const Value t147067 = c2_64509; ({ Arr* t147068 = array(1); spread(t147068, f10485(element(Z5_64515, 0.0), Value((-3.0)), Value(D9_64516), K_64506, i_64507)); const Value t147068r = invoke(t147067, NM(139), SITE(97898), t147068->a, uint32_t(t147068->n)); keep(t147068); t147068r; }); });
(void)({ const Value t147069 = c2_64509; ({ Arr* t147070 = array(1); spread(t147070, f10485(Value(330.0), Value((-3.0)), Value(D9_64516), K_64506, i_64507)); const Value t147070r = invoke(t147069, NM(138), SITE(97899), t147070->a, uint32_t(t147070->n)); keep(t147070); t147070r; }); });
(void)({ const Value t147071 = c2_64509; ({ Arr* t147072 = array(1); spread(t147072, f10485(Value(330.0), Value(3.0), Value(D9_64516), K_64506, i_64507)); const Value t147072r = invoke(t147071, NM(138), SITE(97900), t147072->a, uint32_t(t147072->n)); keep(t147072); t147072r; }); });
(void)({ const Value t147073 = c2_64509; ({ Arr* t147074 = array(1); spread(t147074, f10485(element(Z5_64515, 0.0), Value(3.0), Value(D9_64516), K_64506, i_64507)); const Value t147074r = invoke(t147073, NM(138), SITE(97901), t147074->a, uint32_t(t147074->n)); keep(t147074); t147074r; }); });
(void)({ const Value t147075 = c2_64509; invoke(t147075, NM(137), SITE(97902), nullptr, uint32_t(0)); });
(void)({ const Value t147076 = f10486(Value(110.0), css11_64510, K_64506, L2_64511); set(c2_64509, NM(49), t147076, SITE(97903)); t147076; });
(void)({ const Value t147077 = c2_64509; invoke(t147077, NM(134), SITE(97904), nullptr, uint32_t(0)); });
(void)({ const Value t147078 = c2_64509; invoke(t147078, NM(136), SITE(97905), nullptr, uint32_t(0)); });
(void)({ const Value t147079 = c2_64509; invoke(t147079, NM(132), SITE(97906), nullptr, uint32_t(0)); });
for (Walk t147080(listed({Value((-3.0)), Value(3.0)})); t147080.next();) { Value x_64532 = t147080.now();
for (Walk t147081(listed({Value(0.55), Value(1.1)})); t147081.next();) { Value h4_64533 = t147081.now();
{
(void)({ const Value t147082 = c2_64509; ({ Arr* t147083 = array(1); spread(t147083, ({ Value t147084 = element(Z5_64515, 0.0); f10485(t147084, x_64532, add(Value(D9_64516), h4_64533), K_64506, i_64507); })); const Value t147083r = invoke(t147082, NM(139), SITE(97907), t147083->a, uint32_t(t147083->n)); keep(t147083); t147083r; }); });
(void)({ const Value t147085 = c2_64509; ({ Arr* t147086 = array(1); spread(t147086, f10485(Value(330.0), x_64532, add(Value(D9_64516), h4_64533), K_64506, i_64507)); const Value t147086r = invoke(t147085, NM(138), SITE(97908), t147086->a, uint32_t(t147086->n)); keep(t147086); t147086r; }); });
}
}
}
for (Walk t147087(Z5_64515); t147087.next();) { Value z_64534 = t147087.now();
for (Walk t147088(listed({Value((-3.0)), Value(3.0)})); t147088.next();) { Value x_64535 = t147088.now();
{
(void)({ const Value t147089 = c2_64509; ({ Arr* t147090 = array(1); spread(t147090, f10485(z_64534, x_64535, Value(D9_64516), K_64506, i_64507)); const Value t147090r = invoke(t147089, NM(139), SITE(97909), t147090->a, uint32_t(t147090->n)); keep(t147090); t147090r; }); });
(void)({ const Value t147091 = c2_64509; ({ Arr* t147092 = array(1); spread(t147092, f10485(z_64534, x_64535, Value((D9_64516 + 1.1)), K_64506, i_64507)); const Value t147092r = invoke(t147091, NM(138), SITE(97910), t147092->a, uint32_t(t147092->n)); keep(t147092); t147092r; }); });
}
}
}
(void)({ const Value t147093 = c2_64509; invoke(t147093, NM(136), SITE(97911), nullptr, uint32_t(0)); });
Value E2_64517 = ({ const Value t147094[] = {K_64506, ({ const Value t147095 = K_64506; ({ const Value t147096[] = {get(i_64507, NM(81), SITE(97912)), Value(330.0)}; invoke(t147095, NM(260), SITE(97913), t147096, uint32_t(2)); }); }), ({ const Value t147097 = K_64506; ({ const Value t147098[] = {Value(D9_64516), Value(330.0)}; invoke(t147097, NM(261), SITE(97914), t147098, uint32_t(2)); }); }), Value(({ Value t147099 = get(K_64506, NM(154), SITE(97915)); (num(t147099) / num(add(Value(330.0), get(K_64506, NM(249), SITE(97916))))); })), ink_64513}; call(G.pen4_1916, undefined, t147094, uint32_t(5)); }); Value mat5_64518 = get(T4_64508, NM(197), SITE(97917));
(void)({ const Value t147100 = E2_64517; ({ const Value t147101[] = {Value((-9.0)), Value((-0.4)), Value(18.0), Value(0.5), ({ const Value t147102[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_64518, undefined, t147102, uint32_t(1)); })}; invoke(t147100, NM(204), SITE(97918), t147101, uint32_t(5)); }); });
(void)({ const Value t147103 = E2_64517; ({ const Value t147104[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(3.4), ({ const Value t147105[] = {listed({Value(224.0), Value(214.0), Value(196.0)})}; call(mat5_64518, undefined, t147105, uint32_t(1)); })}; invoke(t147103, NM(204), SITE(97919), t147104, uint32_t(5)); }); });
(void)({ const Value t147106 = E2_64517; ({ const Value t147107[] = {listed({listed({Value((-7.4)), Value(3.3)}), listed({Value(0.0), Value(6.4)}), listed({Value(7.4), Value(3.3)})}), ({ const Value t147108[] = {listed({Value(176.0), Value(84.0), Value(70.0)})}; call(mat5_64518, undefined, t147108, uint32_t(1)); })}; invoke(t147106, NM(203), SITE(97920), t147107, uint32_t(2)); }); });
(void)({ const Value t147109 = E2_64517; ({ const Value t147110[] = {Value((-4.0)), Value(0.8), Value(3.0), Value(1.6), ({ const Value t147111[] = {K_64506, ({ const Value t147112 = T4_64508; ({ const Value t147113[] = {Value(2.0)}; invoke(t147112, NM(97), SITE(97921), t147113, uint32_t(1)); }); })}; call(G.pane3_1915, undefined, t147111, uint32_t(2)); })}; invoke(t147109, NM(204), SITE(97922), t147110, uint32_t(5)); }); });
(void)({ const Value t147114 = E2_64517; ({ const Value t147115[] = {Value(1.0), Value(0.8), Value(3.0), Value(1.6), ({ const Value t147116[] = {K_64506, ({ const Value t147117 = T4_64508; ({ const Value t147118[] = {Value(3.0)}; invoke(t147117, NM(97), SITE(97923), t147118, uint32_t(1)); }); })}; call(G.pane3_1915, undefined, t147116, uint32_t(2)); })}; invoke(t147114, NM(204), SITE(97924), t147115, uint32_t(5)); }); });
{ double e_64536 = 3.0;
for (; (e_64536 >= 0.0); (e_64536 = (e_64536 - 1.0))) {
{
double z_64537 = (104.0 + (40.0 * e_64536)); double m3_64538 = ({ Value t147120 = get(K_64506, NM(154), SITE(97925)); (num(t147120) / num(add(Value(z_64537), get(K_64506, NM(249), SITE(97926))))); }); const Value t147121 = listOf(f10485(Value(z_64537), Value(2.3), Value(D9_64516), K_64506, i_64507)); Value x_64539 = element(t147121, 0.0); Value y_64540 = element(t147121, 1.0);
if ((less(({ const Value t147122 = T4_64508; ({ const Value t147123[] = {Value((20.0 + e_64536))}; invoke(t147122, NM(97), SITE(97927), t147123, uint32_t(1)); }); }), Value(0.7), 0) && less(get(L2_64511, NM(179), SITE(97928)), Value(0.9), 0))) {
{
Value Q_64541 = ({ const Value t147124[] = {K_64506, x_64539, y_64540, Value(m3_64538), ink_64513}; call(G.pen4_1916, undefined, t147124, uint32_t(5)); });
(void)({ const Value t147125 = Q_64541; ({ const Value t147126[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.8), ({ const Value t147127[] = {listed({Value(70.0), Value(78.0), Value(96.0)})}; call(mat5_64518, undefined, t147127, uint32_t(1)); }), Value(false)}; invoke(t147125, NM(204), SITE(97929), t147126, uint32_t(6)); }); });
(void)({ const Value t147128 = Q_64541; ({ const Value t147129[] = {Value(0.0), Value(1.6), Value(0.16), ({ const Value t147130[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_64518, undefined, t147130, uint32_t(1)); }), Value(false)}; invoke(t147128, NM(207), SITE(97930), t147129, uint32_t(5)); }); });
(void)({ const Value t147131 = Q_64541; ({ const Value t147132[] = {Value((-0.2)), Value(0.7), Value(0.4), Value(0.8), ({ const Value t147133[] = {({ Value t147135 = G.SHADE_2149; element(t147135, Jmod(num(({ Value t147134 = get(i_64507, NM(72), SITE(97931)); add(t147134, Value(e_64536)); })), 6.0)); })}; call(mat5_64518, undefined, t147133, uint32_t(1)); }), Value(false)}; invoke(t147131, NM(204), SITE(97932), t147132, uint32_t(6)); }); });
(void)({ const Value t147136 = Q_64541; ({ const Value t147137[] = {listed({listed({listed({Value(0.1), Value(1.1)}), listed({Value(2.0), Value(2.5)}), listed({Value(2.3), Value((-D9_64516))})})}), ({ const Value t147138[] = {get(K_64506, NM(195), SITE(97933)), Value(0.5)}; call(css11_64510, undefined, t147138, uint32_t(2)); }), Value(0.7)}; invoke(t147136, NM(205), SITE(97934), t147137, uint32_t(3)); }); });
}
}
}
} }
Value F6_64519 = ({ const Value t147139[] = {K_64506, ({ const Value t147140 = K_64506; ({ const Value t147141[] = {get(i_64507, NM(81), SITE(97935)), Value(96.0)}; invoke(t147140, NM(260), SITE(97936), t147141, uint32_t(2)); }); }), ({ const Value t147142 = K_64506; ({ const Value t147143[] = {Value(D9_64516), Value(96.0)}; invoke(t147142, NM(261), SITE(97937), t147143, uint32_t(2)); }); }), Value(({ Value t147144 = get(K_64506, NM(154), SITE(97938)); (num(t147144) / num(add(Value(96.0), get(K_64506, NM(249), SITE(97939))))); })), ink_64513}; call(G.pen4_1916, undefined, t147139, uint32_t(5)); });
(void)({ const Value t147145 = F6_64519; ({ const Value t147146[] = {Value((-3.6)), Value((-0.1)), Value(7.2), Value(0.35), ({ const Value t147147[] = {listed({Value(170.0), Value(148.0), Value(120.0)})}; call(mat5_64518, undefined, t147147, uint32_t(1)); })}; invoke(t147145, NM(204), SITE(97940), t147146, uint32_t(5)); }); });
(void)({ const Value t147148 = F6_64519; ({ const Value t147149[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(3.2)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(3.2)})})}), ({ const Value t147150[] = {listed({Value(222.0), Value(214.0), Value(200.0)})}; call(mat5_64518, undefined, t147150, uint32_t(1)); }), Value(1.6)}; invoke(t147148, NM(205), SITE(97941), t147149, uint32_t(3)); }); });
(void)({ const Value t147151 = F6_64519; ({ const Value t147152[] = {Value((-3.6)), Value(3.0), Value(7.2), Value(0.9), ({ const Value t147153[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_64518, undefined, t147153, uint32_t(1)); })}; invoke(t147151, NM(204), SITE(97942), t147152, uint32_t(5)); }); });
(void)({ const Value t147154 = F6_64519; ({ const Value t147155[] = {({ Value t147156 = listed({TX(7462), TX(7463), TX(7464)}); element(t147156, Jmod(num(get(i_64507, NM(72), SITE(97943))), 3.0)); }), Value(0.0), Value(3.2), Value(0.62), ({ const Value t147157[] = {G.WHITE15_2142, Value(0.95)}; call(css11_64510, undefined, t147157, uint32_t(2)); })}; invoke(t147154, NM(60), SITE(97944), t147155, uint32_t(5)); }); });
(void)({ const Value t147158[] = {K_64506, F6_64519, listed({listed({Value((-3.0)), Value(4.1)}), listed({Value(3.0), Value(4.1)})}), G.WARM14_2143}; call(G.lampRow_1966, undefined, t147158, uint32_t(4)); });
{ double e_64542 = 1.0;
for (; ({ double t147160 = e_64542; less(Value(t147160), lengthOf(Z5_64515, SITE(97945)), 0); }); (void)(e_64542 = (e_64542 + 2.0))) {
{
double m3_64543 = ({ Value t147162 = get(K_64506, NM(154), SITE(97946)); (num(t147162) / num(({ Value t147161 = element(Z5_64515, e_64542); add(t147161, get(K_64506, NM(249), SITE(97947))); }))); }); const Value t147163 = listOf(f10485(element(Z5_64515, e_64542), Value((-3.0)), Value((D9_64516 + 3.0)), K_64506, i_64507)); Value x_64544 = element(t147163, 0.0); Value y_64545 = element(t147163, 1.0);
(void)({ const Value t147164[] = {K_64506, made(SHAPE(1661), {Value(m3_64543), Value(function(w10487, "X", 0, {x_64544}, 2)), Value(function(w10488, "Y", 0, {y_64545}, 2))}), listed({listed({Value(0.0), Value(0.0)})}), G.WARM14_2143}; call(G.lampRow_1966, undefined, t147164, uint32_t(4)); });
}
} }
return undefined;
}
// function 76793
Value w10525(const Call& c) { (void)c;     Value __64869 = c[0]; Value e_64870 = c[1]; 
return listed({Value(((-22.0) + (num(e_64870) * 1.32))), Value(6.1)});
}
// man4 77468
Value f10585(double a2_65355, double b_65356, Value col_65357, Value P14_65352, Value f3_65353, double m3_65351) { 
(void)({ const Value t149792 = P14_65352; ({ const Value t149793[] = {listed({listed({listed({Value(a2_65355), Value(b_65356)}), listed({Value(a2_65355), Value((b_65356 + 0.8))})})}), ({ const Value t149794[] = {listed({Value(200.0), Value(186.0), Value(156.0)})}; call(f3_65353, undefined, t149794, uint32_t(1)); }), Value(Jmax(1.3, (0.2 * m3_65351)))}; invoke(t149792, NM(205), SITE(99568), t149793, uint32_t(3)); }); });
(void)({ const Value t149795 = P14_65352; ({ const Value t149796[] = {listed({listed({listed({Value(a2_65355), Value((b_65356 + 0.8))}), listed({Value((a2_65355 + 0.05)), Value((b_65356 + 1.4))})})}), ({ const Value t149797[] = {col_65357}; call(f3_65353, undefined, t149797, uint32_t(1)); }), Value(Jmax(1.5, (0.26 * m3_65351)))}; invoke(t149795, NM(205), SITE(99569), t149796, uint32_t(3)); }); });
(void)({ const Value t149798 = P14_65352; ({ const Value t149799[] = {Value((a2_65355 + 0.06)), Value((b_65356 + 1.62)), Value(0.15), ({ const Value t149800[] = {listed({Value(190.0), Value(144.0), Value(110.0)})}; call(f3_65353, undefined, t149800, uint32_t(1)); }), Value(false)}; invoke(t149798, NM(207), SITE(99570), t149799, uint32_t(5)); }); });
(void)({ const Value t149801 = P14_65352; ({ const Value t149802[] = {Value((a2_65355 - 0.16)), Value((b_65356 + 1.7)), Value(0.5), Value(0.08), ({ const Value t149803[] = {listed({Value(226.0), Value(214.0), Value(180.0)})}; call(f3_65353, undefined, t149803, uint32_t(1)); }), Value(false)}; invoke(t149801, NM(204), SITE(99571), t149802, uint32_t(6)); }); });
return undefined;
}
// PT3 78126
Value w10636(const Call& c) { Globals& G = *now_; (void)c;     Value K_65636 = c[0]; Value i_65637 = c[1]; Value T4_65638 = c[2]; Value t150674 = c[3]; if (t150674.undef()) t150674 = Value(1.0); Value dir_65639 = t150674; 
(void)({ const double t150675 = 0.9; set(get(K_65636, NM(99), SITE(100175)), NM(135), Value(t150675), SITE(100176)); t150675; });
return ({ const Value t150676[] = {K_65636, get(T4_65638, NM(76), SITE(100177)), add(({ const Value t150677 = K_65636; ({ const Value t150678[] = {({ const Value t150679 = get(K_65636, NM(90), SITE(100178)); ({ const Value t150680[] = {get(i_65637, NM(81), SITE(100179))}; invoke(t150679, NM(338), SITE(100180), t150680, uint32_t(1)); }); }), get(i_65637, NM(74), SITE(100181))}; invoke(t150677, NM(261), SITE(100182), t150678, uint32_t(2)); }); }), Value(2.0)), get(T4_65638, NM(191), SITE(100183)), get(T4_65638, NM(195), SITE(100184)), dir_65639}; call(G.pen4_1916, undefined, t150676, uint32_t(6)); });
}
// cathedral 79134
Value w10698(const Call& c) { Globals& G = *now_; (void)c;     Value K_66034 = c[0]; Value i_66035 = c[1]; Value T4_66036 = c[2]; 
Value P14_66037 = ({ const Value t151738[] = {K_66034, i_66035, T4_66036}; call(G.PT3_2218, undefined, t151738, uint32_t(3)); }); Value mat5_66038 = ({ const Value t151739[] = {K_66034}; call(G.near6_1913, undefined, t151739, uint32_t(1)); }); Value wall4_66039 = ({ const Value t151740[] = {listed({Value(238.0), Value(232.0), Value(216.0)})}; call(mat5_66038, undefined, t151740, uint32_t(1)); }); Value dk_66040 = ({ const Value t151741[] = {listed({Value(84.0), Value(76.0), Value(68.0)})}; call(mat5_66038, undefined, t151741, uint32_t(1)); }); Value tile_66041 = ({ const Value t151742[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_66038, undefined, t151742, uint32_t(1)); });
(void)({ const Value t151743 = P14_66037; ({ const Value t151744[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(9.6), wall4_66039}; invoke(t151743, NM(204), SITE(100732), t151744, uint32_t(5)); }); });
(void)({ const Value t151745 = P14_66037; ({ const Value t151746[] = {listed({listed({Value((-9.0)), Value(9.6)}), listed({Value((-7.4)), Value(11.0)}), listed({Value((-6.0)), Value(11.0)}), listed({Value((-5.4)), Value(13.6)}), listed({Value((-3.4)), Value(13.8)}), listed({Value((-2.6)), Value(16.2)}), listed({Value(2.6), Value(16.2)}), listed({Value(3.4), Value(13.8)}), listed({Value(5.4), Value(13.6)}), listed({Value(6.0), Value(11.0)}), listed({Value(7.4), Value(11.0)}), listed({Value(9.0), Value(9.6)})}), wall4_66039}; invoke(t151745, NM(203), SITE(100733), t151746, uint32_t(2)); }); });
for (Walk t151747(listed({listed({Value((-3.6)), Value(10.6), Value(0.75)}), listed({Value(0.0), Value(10.6), Value(0.75)}), listed({Value(3.6), Value(10.6), Value(0.75)}), listed({Value(0.0), Value(13.2), Value(0.8)})})); t151747.next();) { const Value t151748 = listOf(t151747.now()); Value x_66042 = element(t151748, 0.0); Value y_66043 = element(t151748, 1.0); Value r_66044 = element(t151748, 2.0);
{
(void)({ const Value t151749 = P14_66037; ({ const Value t151750[] = {listed({listed({Value((num(x_66042) - num(r_66044))), y_66043}), listed({Value((num(x_66042) - num(r_66044))), add(y_66043, Value(1.2))}), listed({x_66042, add(y_66043, Value(2.3)), add(x_66042, r_66044), add(y_66043, Value(1.2))}), listed({add(x_66042, r_66044), y_66043})}), dk_66040}; invoke(t151749, NM(456), SITE(100734), t151750, uint32_t(2)); }); });
(void)({ const Value t151751 = P14_66037; ({ const Value t151752[] = {listed({listed({Value((num(x_66042) - 0.45)), add(y_66043, Value(0.3))}), listed({Value((num(x_66042) - 0.3)), add(y_66043, Value(1.2)), x_66042, add(y_66043, Value(1.3))}), listed({add(x_66042, Value(0.3)), add(y_66043, Value(1.2)), add(x_66042, Value(0.45)), add(y_66043, Value(0.3))})}), ({ const Value t151753[] = {listed({Value(176.0), Value(142.0), Value(84.0)})}; call(mat5_66038, undefined, t151753, uint32_t(1)); })}; invoke(t151751, NM(456), SITE(100735), t151752, uint32_t(2)); }); });
}
}
(void)({ const Value t151754 = P14_66037; ({ const Value t151755[] = {listed({listed({listed({Value(0.0), Value(16.2)}), listed({Value(0.0), Value(18.4)})}), listed({listed({Value((-0.7)), Value(17.6)}), listed({Value(0.7), Value(17.6)})})}), ({ const Value t151756[] = {listed({Value(112.0), Value(88.0), Value(66.0)})}; call(mat5_66038, undefined, t151756, uint32_t(1)); }), Value(1.6)}; invoke(t151754, NM(205), SITE(100736), t151755, uint32_t(3)); }); });
(void)({ const Value t151757 = P14_66037; ({ const Value t151758[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(6.4), ({ const Value t151759[] = {listed({Value(222.0), Value(208.0), Value(180.0)})}; call(mat5_66038, undefined, t151759, uint32_t(1)); })}; invoke(t151757, NM(204), SITE(100737), t151758, uint32_t(5)); }); });
(void)({ const Value t151760 = P14_66037; ({ const Value t151761[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(3.6)}), listed({Value(0.0), Value(5.4), Value(1.5), Value(3.6)}), listed({Value(1.5), Value(0.0)})}), ({ const Value t151762[] = {listed({Value(104.0), Value(66.0), Value(50.0)})}; call(mat5_66038, undefined, t151762, uint32_t(1)); })}; invoke(t151760, NM(456), SITE(100738), t151761, uint32_t(2)); }); });
(void)({ const Value t151763 = P14_66037; ({ const Value t151764[] = {Value(0.0), Value(7.8), Value(0.8), ({ const Value t151765[] = {K_66034, Value(0.4), listed({Value(226.0), Value(170.0), Value(120.0)})}; call(G.pane3_1915, undefined, t151765, uint32_t(3)); })}; invoke(t151763, NM(207), SITE(100739), t151764, uint32_t(4)); }); });
(void)({ const Value t151766 = P14_66037; ({ const Value t151767[] = {Value(9.0), Value(0.0), Value(13.0), Value(7.4), wall4_66039}; invoke(t151766, NM(204), SITE(100740), t151767, uint32_t(5)); }); });
(void)({ const Value t151768 = P14_66037; ({ const Value t151769[] = {listed({listed({Value(8.6), Value(7.2)}), listed({Value(10.0), Value(9.6)}), listed({Value(21.0), Value(9.6)}), listed({Value(22.6), Value(7.2)})}), tile_66041}; invoke(t151768, NM(203), SITE(100741), t151769, uint32_t(2)); }); });
for (Walk t151770(listed({Value(11.4), Value(15.0), Value(18.6)})); t151770.next();) { Value x_66045 = t151770.now();
(void)({ const Value t151771 = P14_66037; ({ const Value t151772[] = {listed({listed({Value((num(x_66045) - 0.8)), Value(2.0)}), listed({Value((num(x_66045) - 0.8)), Value(4.6)}), listed({x_66045, Value(6.0), add(x_66045, Value(0.8)), Value(4.6)}), listed({add(x_66045, Value(0.8)), Value(2.0)})}), ({ const Value t151773[] = {K_66034, Value((num(x_66045) * 0.05)), listed({Value(226.0), Value(170.0), Value(120.0)})}; call(G.pane3_1915, undefined, t151773, uint32_t(3)); })}; invoke(t151771, NM(456), SITE(100742), t151772, uint32_t(2)); }); });
}
(void)({ const Value t151774[] = {K_66034, P14_66037, listed({listed({Value((-3.8)), Value(4.0)}), listed({Value(3.8), Value(4.0)})}), G.WARM15_2210, Value(1.0), Value(3.0)}; call(G.lampRow_1966, undefined, t151774, uint32_t(6)); });
if (less(get(get(K_66034, NM(190), SITE(100743)), NM(179), SITE(100744)), Value(0.01), 1)) {
(void)({ const Value t151775[] = {K_66034, ({ const Value t151776 = P14_66037; ({ const Value t151777[] = {Value(0.0)}; invoke(t151776, NM(76), SITE(100745), t151777, uint32_t(1)); }); }), ({ const Value t151778 = P14_66037; ({ const Value t151779[] = {Value(8.0)}; invoke(t151778, NM(198), SITE(100746), t151779, uint32_t(1)); }); }), Value((13.0 * num(get(P14_66037, NM(191), SITE(100747))))), listed({Value(255.0), Value(206.0), Value(140.0)}), Value((0.26 * num(get(get(K_66034, NM(190), SITE(100748)), NM(179), SITE(100749)))))}; call(G.glow2_1917, undefined, t151775, uint32_t(6)); });
}
(void)({ Value t151781 = get(i_66035, NM(72), SITE(100750)); f2761(K_66034, P14_66037, Value((-13.0)), Value(9.0), t151781, ({ const Value t151780[] = {G.LEAF2_2213}; call(mat5_66038, undefined, t151780, uint32_t(1)); }), TX(1916)); });
return undefined;
}
// brickfort 79204
Value w10705(const Call& c) { Globals& G = *now_; (void)c;     Value K_66078 = c[0]; Value i_66079 = c[1]; Value T4_66080 = c[2]; 
Value P14_66081 = ({ const Value t151885[] = {K_66078, T4_66080}; call(G.P04_2217, undefined, t151885, uint32_t(2)); }); const Value t151886 = T4_66080; needObject(t151886); Value mat5_66082 = get(t151886, NM(197), SITE(100799)); Value br_66083 = ({ const Value t151887[] = {listed({Value(168.0), Value(96.0), Value(76.0)})}; call(mat5_66082, undefined, t151887, uint32_t(1)); }); Value dk_66084 = ({ const Value t151888[] = {listed({Value(92.0), Value(62.0), Value(54.0)})}; call(mat5_66082, undefined, t151888, uint32_t(1)); }); Value g_66085 = ({ const Value t151889[] = {listed({Value(134.0), Value(146.0), Value(92.0)})}; call(mat5_66082, undefined, t151889, uint32_t(1)); });
(void)({ const Value t151890 = P14_66081; ({ const Value t151891[] = {listed({listed({Value((-52.0)), Value(0.0)}), listed({Value((-46.0)), Value(7.0)}), listed({Value(46.0), Value(7.0)}), listed({Value(52.0), Value(0.0)})}), br_66083}; invoke(t151890, NM(203), SITE(100800), t151891, uint32_t(2)); }); });
(void)({ const Value t151892 = P14_66081; ({ const Value t151893[] = {listed({listed({Value((-46.0)), Value(7.0)}), listed({Value((-40.0)), Value(9.6)}), listed({Value(40.0), Value(9.6)}), listed({Value(46.0), Value(7.0)})}), g_66085}; invoke(t151892, NM(203), SITE(100801), t151893, uint32_t(2)); }); });
{ double e_66087 = 0.0;
for (; (e_66087 < 13.0); (e_66087 = (e_66087 + 1.0))) {
{
double x_66088 = ((-39.0) + (e_66087 * 6.5));
if ((e_66087 == 6.0)) {
continue;
}
(void)({ const Value t151895 = P14_66081; ({ const Value t151896[] = {listed({listed({Value((x_66088 - 1.9)), Value(0.4)}), listed({Value((x_66088 - 1.9)), Value(3.0)}), listed({Value(x_66088), Value(5.4), Value((x_66088 + 1.9)), Value(3.0)}), listed({Value((x_66088 + 1.9)), Value(0.4)})}), dk_66084}; invoke(t151895, NM(456), SITE(100802), t151896, uint32_t(2)); }); });
}
} }
(void)({ const Value t151897 = P14_66081; ({ const Value t151898[] = {Value((-4.0)), Value(0.0), Value(8.0), Value(8.6), ({ const Value t151899[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_66082, undefined, t151899, uint32_t(1)); })}; invoke(t151897, NM(204), SITE(100803), t151898, uint32_t(5)); }); });
(void)({ const Value t151900 = P14_66081; ({ const Value t151901[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(3.6)}), listed({Value(0.0), Value(5.8), Value(2.0), Value(3.6)}), listed({Value(2.0), Value(0.0)})}), dk_66084}; invoke(t151900, NM(456), SITE(100804), t151901, uint32_t(2)); }); });
(void)({ const Value t151902 = P14_66081; ({ const Value t151903[] = {Value((-46.0)), Value(6.7), Value(92.0), Value(0.5), ({ const Value t151904[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_66082, undefined, t151904, uint32_t(1)); }), Value(false)}; invoke(t151902, NM(204), SITE(100805), t151903, uint32_t(6)); }); });
(void)({ const Value t151905 = P14_66081; ({ const Value t151906[] = {listed({listed({listed({Value(22.0), Value(10.2)}), listed({Value(25.4), Value(10.7)})})}), ({ const Value t151907[] = {listed({Value(62.0), Value(66.0), Value(66.0)})}; call(mat5_66082, undefined, t151907, uint32_t(1)); }), Value(Jmax(1.6, (0.7 * num(get(P14_66081, NM(191), SITE(100806))))))}; invoke(t151905, NM(205), SITE(100807), t151906, uint32_t(3)); }); });
(void)({ const Value t151908 = P14_66081; ({ const Value t151909[] = {Value(21.0), Value(9.4), Value(2.6), Value(0.7), ({ const Value t151910[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; call(mat5_66082, undefined, t151910, uint32_t(1)); })}; invoke(t151908, NM(204), SITE(100808), t151909, uint32_t(5)); }); });
(void)({ const Value t151911 = P14_66081; ({ const Value t151912[] = {listed({listed({listed({Value((-26.0)), Value(10.2)}), listed({Value((-22.6)), Value(10.7)})})}), ({ const Value t151913[] = {listed({Value(62.0), Value(66.0), Value(66.0)})}; call(mat5_66082, undefined, t151913, uint32_t(1)); }), Value(Jmax(1.6, (0.7 * num(get(P14_66081, NM(191), SITE(100809))))))}; invoke(t151911, NM(205), SITE(100810), t151912, uint32_t(3)); }); });
(void)({ const Value t151914 = P14_66081; ({ const Value t151915[] = {Value((-27.0)), Value(9.4), Value(2.6), Value(0.7), ({ const Value t151916[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; call(mat5_66082, undefined, t151916, uint32_t(1)); })}; invoke(t151914, NM(204), SITE(100811), t151915, uint32_t(5)); }); });
(void)({ const Value t151917 = P14_66081; ({ const Value t151918[] = {listed({listed({listed({Value(0.0), Value(8.6)}), listed({Value(0.0), Value(19.0)})})}), ({ const Value t151919[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_66082, undefined, t151919, uint32_t(1)); }), Value(1.4)}; invoke(t151917, NM(205), SITE(100812), t151918, uint32_t(3)); }); });
double s2_66086 = (0.3 * std::sin((num(get(K_66078, NM(94), SITE(100813))) * 2.0)));
{ double e_66089 = 0.0;
for (; (e_66089 < 5.0); (e_66089 = (e_66089 + 1.0))) {
(void)({ const Value t151921 = P14_66081; ({ const Value t151922[] = {listed({listed({Value(0.0), Value((18.8 - (e_66089 * 0.7)))}), listed({Value(3.0), Value(((18.8 - (e_66089 * 0.7)) + s2_66086))}), listed({Value(5.6), Value(((18.8 - (e_66089 * 0.7)) - (s2_66086 * 0.4)))}), listed({Value(5.6), Value(((18.1 - (e_66089 * 0.7)) - (s2_66086 * 0.4)))}), listed({Value(3.0), Value(((18.1 - (e_66089 * 0.7)) + s2_66086))}), listed({Value(0.0), Value((18.1 - (e_66089 * 0.7)))})}), ({ const Value t151923[] = {(truthy(double(i32(e_66089) & i32(1.0))) ? listed({Value(240.0), Value(236.0), Value(226.0)}) : listed({Value(190.0), Value(62.0), Value(56.0)}))}; call(mat5_66082, undefined, t151923, uint32_t(1)); }), Value(false)}; invoke(t151921, NM(203), SITE(100814), t151922, uint32_t(3)); }); });
} }
(void)({ const Value t151924 = P14_66081; ({ const Value t151925[] = {Value(0.0), Value(17.0), Value(2.4), Value(1.8), ({ const Value t151926[] = {listed({Value(54.0), Value(76.0), Value(116.0)})}; call(mat5_66082, undefined, t151926, uint32_t(1)); }), Value(false)}; invoke(t151924, NM(204), SITE(100815), t151925, uint32_t(6)); }); });
return undefined;
}
// day15 80616
Value w10850(const Call& c) { (void)c;     Value e_66983 = c[0]; 
return Value(less(get(e_66983, NM(179), SITE(102322)), Value(0.6), 0));
}
// warm10 80619
Value w10853(const Call& c) { Globals& G = *now_; (void)c;     Value e_66986 = c[0]; 
return ({ const Value t154670 = ({ const Value t154669[] = {e_66986}; call(G.fair3_2294, undefined, t154669, uint32_t(1)); }); !truthy(t154670) ? t154670 : Value(less(get(get(e_66986, NM(91), SITE(102328)), NM(70), SITE(102329)), Value(19.0), 1)); });
}
// lampOf 81901
Value w10950(const Call& c) { Globals& G = *now_; (void)c;     Value w_67217 = c[0]; Value s2_67218 = c[1]; 
Value t_67219 = get(({ const Value t154950[] = {w_67217, s2_67218}; call(G.chapter_2338, undefined, t154950, uint32_t(2)); }), NM(1108), SITE(102569));
if (!truthy(t_67219)) {
return Value(0.0);
}
double v_67220 = 0.1;
for (Walk t154951(get(t_67219, NM(1348), SITE(102570))); t154951.next();) { Value h4_67221 = t154951.now();
(void)(v_67220 = ({ double t154957 = v_67220; Jmax(t154957, num(({ const Value t154952[] = {Value(0.1), ({ Value t154953 = G.LAMP2_2346; element(t154953, get(h4_67221, NM(9), SITE(102571))); }), Value(({ Value t154956 = ({ const Value t154954[] = {Value((num(s2_67218) - num(get(h4_67221, NM(100), SITE(102572))))), Value((-30.0)), Value(170.0)}; call(G.ease_28, undefined, t154954, uint32_t(3)); }); (num(t154956) * num(({ const Value t154955[] = {Value((num(get(h4_67221, NM(169), SITE(102573))) - num(s2_67218))), Value((-30.0)), Value(170.0)}; call(G.ease_28, undefined, t154955, uint32_t(3)); }))); }))}; call(G.mix_26, undefined, t154952, uint32_t(3)); }))); }));
}
return Value(v_67220);
}
// windows 82046
Value w10970(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_67307 = c[0]; Value x12_67308 = c[1]; Value y02_67309 = c[2]; Value y12_67310 = c[3]; Value dx_67311 = c[4]; Value dy_67312 = c[5]; Value fw_67313 = c[6]; Value fh_67314 = c[7]; Value sd_67315 = c[8]; Value t155126 = c[9]; if (t155126.undef()) t155126 = Value(0.62); Value share6_67316 = t155126; Value t155127 = c[10]; if (t155127.undef()) t155127 = G.WARM17_2357; Value tint4_67317 = t155127; 
const Value t155128 = self; needObject(t155128); Value c2_67318 = get(t155128, NM(99), SITE(102687)); Value px3_67319 = get(t155128, NM(1723), SITE(102688)); double nx_67320 = Jmax(1.0, std::floor(((num(x12_67308) - num(x02_67307)) / num(dx_67311)))); double ny_67321 = Jmax(1.0, std::floor(((num(y12_67310) - num(y02_67309)) / num(dy_67312)))); double gx_67322 = ((num(x12_67308) - num(x02_67307)) / nx_67320); double gy_67323 = ((num(y12_67310) - num(y02_67309)) / ny_67321); double w_67324 = ({ double t155129 = (gx_67322 * num(fw_67313)); Jmax(t155129, (0.9 * num(px3_67319))); }); double h4_67325 = ({ double t155130 = (gy_67323 * num(fh_67314)); Jmax(t155130, (0.8 * num(px3_67319))); }); Value sets2_67326 = listed({Value(array()), Value(array()), Value(array())});
(void)({ h4_67325; undefined; });
{ double j_67327 = 0.0;
for (; (j_67327 < ny_67321); (j_67327 = (j_67327 + 1.0))) {
{
Value floor9_67328 = ({ const Value t155132[] = {sd_67315, Value(31.0), Value(j_67327)}; call(G.hash_29, undefined, t155132, uint32_t(3)); });
{ double i_67329 = 0.0;
for (; (i_67329 < nx_67320); (i_67329 = (i_67329 + 1.0))) {
{
Value r_67330 = ({ const Value t155134[] = {sd_67315, Value(i_67329), Value(j_67327)}; call(G.hash_29, undefined, t155134, uint32_t(3)); }); bool lit6_67331 = less(r_67330, Value((num(share6_67316) * (less(floor9_67328, Value(0.16), 0) ? 0.2 : (less(floor9_67328, Value(0.84), 1) ? 1.45 : 1.0)))), 0);
(void)({ const Value t155136 = element(sets2_67326, (lit6_67331 ? (less(({ const Value t155135[] = {sd_67315, Value((i_67329 + 90.0)), Value(j_67327)}; call(G.hash_29, undefined, t155135, uint32_t(3)); }), Value(0.24), 0) ? 1.0 : 0.0) : 2.0)); ({ const Value t155137[] = {Value(i_67329), Value(j_67327)}; invoke(t155136, NM(5), SITE(102689), t155137, uint32_t(2)); }); });
}
} }
}
} }
{ double k_67332 = 0.0;
for (; (k_67332 < 3.0); (k_67332 = (k_67332 + 1.0))) {
{
Value l_67333 = element(sets2_67326, k_67332);
if (!truthy(lengthOf(l_67333, SITE(102690)))) {
continue;
}
(void)({ const Value t155139 = c2_67318; invoke(t155139, NM(132), SITE(102691), nullptr, uint32_t(0)); });
{ double e_67334 = 0.0;
for (; ({ double t155141 = e_67334; less(Value(t155141), lengthOf(l_67333, SITE(102692)), 0); }); (void)(e_67334 = (e_67334 + 2.0))) {
(void)({ const Value t155142 = c2_67318; ({ const Value t155143[] = {Value((num(add(x02_67307, Value((num(add(element(l_67333, e_67334), Value(0.5))) * gx_67322)))) - (w_67324 / 2.0))), Value((num(add(y02_67309, Value((num(add(element(l_67333, (e_67334 + 1.0)), Value(0.5))) * gy_67323)))) - (h4_67325 / 2.0))), Value(w_67324), Value(h4_67325)}; invoke(t155142, NM(227), SITE(102693), t155143, uint32_t(4)); }); });
} }
(void)({ const Value t155147 = ((k_67332 == 2.0) ? ({ const Value t155144[] = {(truthy(get(self, NM(86), SITE(102694))) ? listed({Value(16.0), Value(22.0), Value(32.0)}) : listed({Value(58.0), Value(76.0), Value(90.0)})), Value(0.9)}; call(G.css2_2355, undefined, t155144, uint32_t(2)); }) : ({ const Value t155145 = self; ({ const Value t155146[] = {(truthy(k_67332) ? G.COOL_2358 : tint4_67317), Value((truthy(get(self, NM(86), SITE(102695))) ? 0.92 : 0.9)), Value(0.34)}; invoke(t155145, NM(171), SITE(102696), t155146, uint32_t(3)); }); })); set(c2_67318, NM(49), t155147, SITE(102697)); t155147; });
(void)({ const Value t155148 = c2_67318; invoke(t155148, NM(134), SITE(102698), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// W6 82263
double f10994(double u_67449, Value w_67442) { 
return (num(w_67442) * ((0.34 + (0.16 * Jpow(((2.0 * u_67449) - 1.0), 2.0))) + ((0.5 * Jpow(Jmax(0.0, (std::fabs(((2.0 * u_67449) - 1.0)) - 0.62)), 1.4)) * 2.0)));
}
// hives 82861
Value w11067(const Call& c) { Globals& G = *now_; (void)c;     Value E2_67852 = c[0]; 
(void)({ const Value t156230 = E2_67852; ({ const Value t156231[] = {TX(7722), Value(0.0), Value(0.0), Value(5.0), Value(1.6)}; invoke(t156230, NM(421), SITE(103146), t156231, uint32_t(5)); }); });
(void)({ const Value t156232 = E2_67852; ({ const Value t156233[] = {Value(1.0), Value(2.7), made(SHAPE(1694), {TX(166), Value((-1.0)), Value(2.0), TX(7723), TX(7723), TX(7723), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t156232, NM(877), SITE(103147), t156233, uint32_t(3)); }); });
(void)({ Value t156237 = get(get(E2_67852, NM(956), SITE(103149)), NM(99), SITE(103150)); ({ const Value t156236 = ({ const Value t156234 = E2_67852; ({ const Value t156235[] = {listed({Value(220.0), Value(170.0), Value(50.0)})}; invoke(t156234, NM(199), SITE(103148), t156235, uint32_t(1)); }); }); set(t156237, NM(49), t156236, SITE(103151)); t156236; }); });
{ double i_67853 = 0.0;
for (; (i_67853 < 9.0); (i_67853 = (i_67853 + 1.0))) {
{
double a2_67854 = ({ double t156241 = ({ Value t156240 = get(E2_67852, NM(93), SITE(103152)); (num(t156240) * num(add(Value(1.2), ({ const Value t156239[] = {Value(i_67853), Value(3.0)}; call(G.hash_29, undefined, t156239, uint32_t(2)); })))); }); (t156241 + (i_67853 * 2.0)); });
(void)({ const Value t156242 = get(get(E2_67852, NM(956), SITE(103153)), NM(99), SITE(103154)); ({ const Value t156243[] = {({ const Value t156244 = get(E2_67852, NM(601), SITE(103155)); ({ const Value t156245[] = {Value((std::sin(a2_67854) * num(add(Value(1.0), ({ const Value t156246[] = {Value(i_67853), Value(4.0)}; call(G.hash_29, undefined, t156246, uint32_t(2)); })))))}; invoke(t156244, NM(76), SITE(103156), t156245, uint32_t(1)); }); }), ({ const Value t156247 = get(E2_67852, NM(601), SITE(103157)); ({ const Value t156248[] = {Value((1.1 + (0.7 * std::sin(((a2_67854 * 1.7) + i_67853)))))}; invoke(t156247, NM(198), SITE(103158), t156248, uint32_t(1)); }); }), Value(1.2), Value(1.2)}; invoke(t156242, NM(235), SITE(103159), t156243, uint32_t(4)); }); });
}
} }
return undefined;
}
// angler 83091
Value w11093(const Call& c) { (void)c;     Value E2_67961 = c[0]; 
for (Walk t156546(listed({listed({Value(1.0), Value((-1.2))}), listed({Value(2.0), Value(1.6)})})); t156546.next();) { const Value t156547 = listOf(t156546.now()); Value k_67962 = element(t156547, 0.0); Value x_67963 = element(t156547, 1.0);
{
if ((less(({ const Value t156548 = E2_67961; ({ const Value t156549[] = {add(Value(5.0), k_67962)}; invoke(t156548, NM(97), SITE(103388), t156549, uint32_t(1)); }); }), Value(0.8), 1) || less(get(E2_67961, NM(891), SITE(103389)), Value(0.15), 0))) {
continue;
}
(void)({ const Value t156550 = get(E2_67961, NM(601), SITE(103390)); ({ const Value t156551[] = {Value((num(x_67963) - 0.25)), Value(0.0), Value(0.5), Value(0.45), ({ const Value t156552 = E2_67961; ({ const Value t156553[] = {listed({Value(92.0), Value(128.0), Value(148.0)})}; invoke(t156552, NM(199), SITE(103391), t156553, uint32_t(1)); }); }), Value(true)}; invoke(t156550, NM(204), SITE(103392), t156551, uint32_t(6)); }); });
(void)({ const Value t156554 = E2_67961; ({ const Value t156555[] = {k_67962, x_67963, made(SHAPE(1714), {TX(847), Value(1.0), Value(2.0), Value(0.0)})}; invoke(t156554, NM(877), SITE(103393), t156555, uint32_t(3)); }); });
(void)({ const Value t156556 = get(E2_67961, NM(601), SITE(103394)); ({ const Value t156557[] = {listed({listed({listed({add(x_67963, Value(0.35)), Value(1.0)}), listed({add(x_67963, Value(2.4)), Value(2.6)})})}), ({ const Value t156558 = E2_67961; ({ const Value t156559[] = {listed({Value(90.0), Value(70.0), Value(50.0)})}; invoke(t156558, NM(199), SITE(103395), t156559, uint32_t(1)); }); }), Value(1.2)}; invoke(t156556, NM(205), SITE(103396), t156557, uint32_t(3)); }); });
}
}
return undefined;
}
// function 84501
Value w11162(const Call& c) { Globals& G = *now_; (void)c;     Value B8_68154 = c[0]; Value w_68155 = c[1]; Value h4_68156 = c[2]; Value sd_68157 = c[3]; 
Value c2_68158 = get(B8_68154, NM(99), SITE(103641));
(void)({ const Value t156897 = c2_68158; invoke(t156897, NM(54), SITE(103642), nullptr, uint32_t(0)); });
(void)({ const Value t156898 = c2_68158; ({ const Value t156899[] = {Value(1.0), Value((-1.0))}; invoke(t156898, NM(128), SITE(103643), t156899, uint32_t(2)); }); });
(void)({ const Value t156900 = G.TOWER2_2374; ({ const Value t156901[] = {B8_68154, w_68155, h4_68156, sd_68157}; invoke(t156900, NM(1583), SITE(103644), t156901, uint32_t(4)); }); });
(void)({ const Value t156902 = c2_68158; invoke(t156902, NM(61), SITE(103645), nullptr, uint32_t(0)); });
return undefined;
}
// sunmast 86248
Value w11249(const Call& c) { Globals& G = *now_; (void)c;     Value K_68489 = c[0]; Value i_68490 = c[1]; Value T4_68491 = c[2]; 
Value P14_68492 = ({ const Value t157647[] = {K_68489, i_68490, T4_68491}; call(G.begin2_2574, undefined, t157647, uint32_t(3)); }); Value mat5_68493 = ({ const Value t157648[] = {K_68489, T4_68491}; call(G.matOf_2591, undefined, t157648, uint32_t(2)); }); double n3_68494 = (3.0 + Jmod(num(get(i_68490, NM(72), SITE(104057))), 3.0));
{ double e_68495 = 0.0;
for (; (e_68495 < n3_68494); (e_68495 = (e_68495 + 1.0))) {
{
double x_68496 = ((e_68495 - ((n3_68494 - 1.0) / 2.0)) * 27.0); double h4_68497 = (24.0 + (5.0 * num(({ const Value t157650[] = {get(i_68490, NM(72), SITE(104058)), Value(e_68495)}; call(G.hash_29, undefined, t157650, uint32_t(2)); })))); double a2_68498 = (0.35 + (0.65 * std::fabs(std::cos(({ double t157654 = ({ Value t157653 = get(get(get(K_68489, NM(287), SITE(104059)), NM(222), SITE(104060)), NM(293), SITE(104061)); (num(t157653) - num(({ const Value t157651 = get(K_68489, NM(90), SITE(104062)); ({ const Value t157652[] = {get(i_68490, NM(81), SITE(104063))}; invoke(t157651, NM(384), SITE(104064), t157652, uint32_t(1)); }); }))); }); (t157654 + (e_68495 * 0.04)); }))))); double w_68499 = (4.4 * a2_68498);
(void)({ const Value t157655 = P14_68492; ({ const Value t157656[] = {listed({listed({listed({Value((x_68496 - 3.4)), Value(0.0)}), listed({Value(x_68496), Value(4.0)})}), listed({listed({Value((x_68496 + 3.4)), Value(0.0)}), listed({Value(x_68496), Value(4.0)})}), listed({listed({Value(x_68496), Value(0.0)}), listed({Value(x_68496), Value((h4_68497 + 1.4))})})}), ({ const Value t157657[] = {listed({Value(176.0), Value(180.0), Value(184.0)})}; call(mat5_68493, undefined, t157657, uint32_t(1)); }), Value(Jmax(1.6, (0.5 * num(get(P14_68492, NM(191), SITE(104065))))))}; invoke(t157655, NM(205), SITE(104066), t157656, uint32_t(3)); }); });
(void)({ const Value t157658 = P14_68492; ({ const Value t157659[] = {Value((x_68496 - w_68499)), Value(5.4), Value((2.0 * w_68499)), Value((h4_68497 - 5.4)), ({ const Value t157660[] = {listed({Value(46.0), Value(62.0), Value(98.0)})}; call(mat5_68493, undefined, t157660, uint32_t(1)); })}; invoke(t157658, NM(204), SITE(104067), t157659, uint32_t(5)); }); });
Value l_68500 = listed({listed({listed({Value(x_68496), Value(5.4)}), listed({Value(x_68496), Value(h4_68497)})})});
{ double y_68501 = 8.0;
for (; (y_68501 < h4_68497); (void)(y_68501 = (y_68501 + 3.0))) {
(void)({ const Value t157662 = l_68500; ({ const Value t157663[] = {listed({listed({Value((x_68496 - w_68499)), Value(y_68501)}), listed({Value((x_68496 + w_68499)), Value(y_68501)})})}; invoke(t157662, NM(5), SITE(104068), t157663, uint32_t(1)); }); });
} }
(void)({ const Value t157664 = P14_68492; ({ const Value t157665[] = {l_68500, ({ const Value t157666[] = {listed({Value(134.0), Value(152.0), Value(190.0)})}; call(mat5_68493, undefined, t157666, uint32_t(1)); }), Value(0.7)}; invoke(t157664, NM(205), SITE(104069), t157665, uint32_t(3)); }); });
if (less(get(get(K_68489, NM(190), SITE(104070)), NM(246), SITE(104071)), Value(0.1), 1)) {
{
(void)({ const Value t157667 = get(K_68489, NM(99), SITE(104072)); const Value t157669 = get(t157667, NM(151), SITE(104073)); const double t157670 = (num(t157669) * (0.3 * num(get(get(K_68489, NM(190), SITE(104074)), NM(246), SITE(104075))))); set(t157667, NM(151), Value(t157670), SITE(104076)); t157670; });
(void)({ const Value t157671 = P14_68492; ({ const Value t157672[] = {listed({listed({Value((x_68496 - w_68499)), Value(9.0)}), listed({Value((x_68496 + w_68499)), Value(14.0)}), listed({Value((x_68496 + w_68499)), Value(19.0)}), listed({Value((x_68496 - w_68499)), Value(14.0)})}), ({ const Value t157673[] = {listed({Value(220.0), Value(232.0), Value(255.0)})}; call(mat5_68493, undefined, t157673, uint32_t(1)); }), Value(false)}; invoke(t157671, NM(203), SITE(104077), t157672, uint32_t(3)); }); });
(void)({ const Value t157674 = get(K_68489, NM(99), SITE(104078)); const Value t157676 = get(t157674, NM(151), SITE(104079)); const double t157677 = (num(t157676) / (0.3 * num(get(get(K_68489, NM(190), SITE(104080)), NM(246), SITE(104081))))); set(t157674, NM(151), Value(t157677), SITE(104082)); t157677; });
}
}
(void)({ const Value t157678[] = {K_68489, P14_68492, Value(x_68496), Value((h4_68497 + 1.8)), listed({Value(255.0), Value(90.0), Value(76.0)}), Value(3.0), Value((e_68495 * 0.7))}; call(G.blinker_2592, undefined, t157678, uint32_t(7)); });
}
} }
return undefined;
}
// open 86642
Value w11271(const Call& c) { Globals& G = *now_; (void)c;     Value K_68659 = c[0]; Value i_68660 = c[1]; Value B8_68661 = c[2]; Value T4_68662 = c[3]; Value P14_68663 = c[4]; Value mat5_68664 = c[5]; 
const Value t158185 = K_68659; needObject(t158185); Value L2_68665 = get(t158185, NM(190), SITE(104390)); Value sd_68666 = ({ const Value t158186 = get(i_68660, NM(72), SITE(104391)); truthy(t158186) ? t158186 : Value(1.0); }); bool dome3_68667 = less(({ const Value t158187[] = {sd_68666, Value(8811.0)}; call(G.hash_29, undefined, t158187, uint32_t(2)); }), Value(0.5), 0); Value hull6_68668 = ({ const Value t158188[] = {i_68660, G.HULL3_2536, Value(1.0)}; call(G.pickOf_2540, undefined, t158188, uint32_t(3)); });
(void)({ const Value t158189 = P14_68663; ({ const Value t158190[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-13.4)), Value(3.2), Value((-9.6)), Value(6.7)}), listed({Value((-4.0)), Value(8.1), Value(1.5), Value(7.7)}), listed({Value(7.4), Value(7.5), Value(10.4), Value(5.4)}), listed({Value(13.0), Value(2.2), Value(16.4), Value(0.0)})}), ({ const Value t158191[] = {listed({Value(126.0), Value(125.0), Value(122.0)})}; call(mat5_68664, undefined, t158191, uint32_t(1)); })}; invoke(t158189, NM(456), SITE(104392), t158190, uint32_t(2)); }); });
(void)({ const Value t158192 = P14_68663; ({ const Value t158193[] = {listed({listed({listed({Value((-14.6)), Value(1.6)}), listed({Value((-10.0)), Value(5.2)}), listed({Value((-5.0)), Value(6.9)})}), listed({listed({Value(3.0), Value(7.1)}), listed({Value(8.6), Value(5.7)}), listed({Value(12.4), Value(2.6)})}), listed({listed({Value((-12.0)), Value(1.6)}), listed({Value((-10.0)), Value(3.5)})}), listed({listed({Value(11.0), Value(2.8)}), listed({Value(13.4), Value(0.8)})})}), null, Value(0.7)}; invoke(t158192, NM(205), SITE(104393), t158193, uint32_t(3)); }); });
if (dome3_68667) {
{
(void)({ const Value t158194 = get(K_68659, NM(99), SITE(104394)); invoke(t158194, NM(54), SITE(104395), nullptr, uint32_t(0)); });
(void)({ const Value t158195 = get(K_68659, NM(99), SITE(104396)); invoke(t158195, NM(132), SITE(104397), nullptr, uint32_t(0)); });
(void)({ const Value t158196 = get(K_68659, NM(99), SITE(104398)); ({ const Value t158197[] = {({ const Value t158198 = P14_68663; ({ const Value t158199[] = {Value((-30.0))}; invoke(t158198, NM(76), SITE(104399), t158199, uint32_t(1)); }); }), ({ const Value t158200 = P14_68663; ({ const Value t158201[] = {Value(30.0)}; invoke(t158200, NM(198), SITE(104400), t158201, uint32_t(1)); }); }), Value((60.0 * num(get(P14_68663, NM(191), SITE(104401))))), Value(({ Value t158206 = ({ const Value t158202 = P14_68663; ({ const Value t158203[] = {Value(6.5)}; invoke(t158202, NM(198), SITE(104402), t158203, uint32_t(1)); }); }); (num(t158206) - num(({ const Value t158204 = P14_68663; ({ const Value t158205[] = {Value(30.0)}; invoke(t158204, NM(198), SITE(104403), t158205, uint32_t(1)); }); }))); }))}; invoke(t158196, NM(227), SITE(104404), t158197, uint32_t(4)); }); });
(void)({ const Value t158207 = get(K_68659, NM(99), SITE(104405)); invoke(t158207, NM(254), SITE(104406), nullptr, uint32_t(0)); });
(void)({ const Value t158208 = get(K_68659, NM(99), SITE(104407)); ({ const Value t158209[] = {Value(0.0), Value(((-5.2) * num(get(P14_68663, NM(191), SITE(104408)))))}; invoke(t158208, NM(153), SITE(104409), t158209, uint32_t(2)); }); });
(void)f3196(K_68659, P14_68663, Value((-2.4)), Value(4.6), made(SHAPE(499), {mat5_68664, sd_68666, Value(0.8), listed({Value(190.0), Value(240.0), Value(200.0)})}));
(void)({ const Value t158210 = get(K_68659, NM(99), SITE(104410)); invoke(t158210, NM(61), SITE(104411), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t158211 = P14_68663; ({ const Value t158212[] = {f3202(P14_68663, Value((-6.4)), 0.7, 0.3, Value(11.5), 6.0), null, Value(0.8)}; invoke(t158211, NM(205), SITE(104412), t158212, uint32_t(3)); }); });
(void)f3200(K_68659, P14_68663, (-6.4), Value(11.4), Value(1.7), Value(0.8), ({ const Value t158213[] = {listed({Value(220.0), Value(220.0), Value(214.0)})}; call(mat5_68664, undefined, t158213, uint32_t(1)); }), undefined);
(void)({ const Value t158214 = P14_68663; ({ const Value t158215[] = {Value(3.4), Value(7.4), Value(2.8), Value(1.5), ({ const Value t158216[] = {listed({Value(176.0), Value(180.0), Value(182.0)})}; call(mat5_68664, undefined, t158216, uint32_t(1)); })}; invoke(t158214, NM(204), SITE(104413), t158215, uint32_t(5)); }); });
(void)({ const Value t158217 = P14_68663; ({ const Value t158218[] = {listed({listed({listed({Value(3.8), Value(8.9)}), listed({Value(3.8), Value(11.0)})}), listed({listed({Value(5.4), Value(8.9)}), listed({Value(5.4), Value(10.0)})})})}; invoke(t158217, NM(205), SITE(104414), t158218, uint32_t(1)); }); });
}
}
(void)({ const Value t158219 = P14_68663; ({ const Value t158220[] = {listed({listed({Value((-9.4)), Value(0.0)}), listed({Value((-9.4)), Value(3.3)}), listed({Value((-9.2)), Value(5.3), Value((-7.0)), Value(5.5)}), listed({Value(7.0), Value(5.5)}), listed({Value(9.2), Value(5.3), Value(9.4), Value(3.3)}), listed({Value(9.4), Value(0.0)})}), ({ const Value t158221[] = {hull6_68668}; call(mat5_68664, undefined, t158221, uint32_t(1)); })}; invoke(t158219, NM(456), SITE(104415), t158220, uint32_t(2)); }); });
for (Walk t158222(listed({Value((-9.1)), Value((-1.1)), Value(2.6), Value(8.8)})); t158222.next();) { Value x_68669 = t158222.now();
(void)({ const Value t158223 = P14_68663; ({ const Value t158224[] = {x_68669, Value(0.0), Value(0.3), Value(((less(x_68669, Value((-9.0)), 1) && less(x_68669, Value(8.0), 0)) ? 5.5 : 4.4)), ({ const Value t158225[] = {({ const Value t158226 = hull6_68668; ({ const Value t158227[] = {Value(function(w11272, "", 1, {}, 2))}; invoke(t158226, NM(41), SITE(104416), t158227, uint32_t(1)); }); })}; call(mat5_68664, undefined, t158225, uint32_t(1)); })}; invoke(t158223, NM(204), SITE(104417), t158224, uint32_t(5)); }); });
}
(void)({ const Value t158228 = P14_68663; ({ const Value t158229[] = {listed({listed({listed({Value((-9.3)), Value(3.35)}), listed({Value((-1.0)), Value(3.35)})}), listed({listed({Value(2.8), Value(3.35)}), listed({Value(9.3), Value(3.35)})}), listed({listed({Value((-9.1)), Value(4.8)}), listed({Value(9.1), Value(4.8)})})}), null, Value(0.6)}; invoke(t158228, NM(205), SITE(104418), t158229, uint32_t(3)); }); });
(void)({ const Value t158230 = P14_68663; ({ const Value t158231[] = {Value((-9.2)), Value(3.1), Value(8.1), Value(0.22), ({ const Value t158232[] = {get(T4_68662, NM(833), SITE(104419))}; call(mat5_68664, undefined, t158232, uint32_t(1)); })}; invoke(t158230, NM(204), SITE(104420), t158231, uint32_t(5)); }); });
(void)({ const Value t158233 = P14_68663; ({ const Value t158234[] = {Value(2.9), Value(3.1), Value(6.3), Value(0.22), ({ const Value t158235[] = {get(T4_68662, NM(833), SITE(104421))}; call(mat5_68664, undefined, t158235, uint32_t(1)); })}; invoke(t158233, NM(204), SITE(104422), t158234, uint32_t(5)); }); });
(void)({ const Value t158236 = T4_68662; ({ const Value t158237[] = {B8_68661}; invoke(t158236, NM(392), SITE(104423), t158237, uint32_t(1)); }); });
(void)({ const Value t158238 = P14_68663; ({ const Value t158239[] = {Value((-0.35)), Value(0.0), Value(0.55), Value(3.0), ({ const Value t158240[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_68664, undefined, t158240, uint32_t(1)); })}; invoke(t158238, NM(204), SITE(104424), t158239, uint32_t(5)); }); });
(void)({ const Value t158241 = P14_68663; ({ const Value t158242[] = {Value(2.1), Value(0.0), Value(0.55), Value(3.0), ({ const Value t158243[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_68664, undefined, t158243, uint32_t(1)); })}; invoke(t158241, NM(204), SITE(104425), t158242, uint32_t(5)); }); });
(void)({ const Value t158244 = P14_68663; ({ const Value t158245[] = {listed({listed({Value((-0.35)), Value(2.5)}), listed({Value((-0.35)), Value(3.5), Value(0.8), Value(3.6)}), listed({Value(1.5), Value(3.6)}), listed({Value(2.65), Value(3.5), Value(2.65), Value(2.5)}), listed({Value(2.1), Value(2.5)}), listed({Value(2.1), Value(2.62)}), listed({Value(0.2), Value(2.62)}), listed({Value(0.2), Value(2.5)})}), ({ const Value t158246[] = {get(T4_68662, NM(833), SITE(104426))}; call(mat5_68664, undefined, t158246, uint32_t(1)); })}; invoke(t158244, NM(456), SITE(104427), t158245, uint32_t(2)); }); });
(void)({ const Value t158247 = P14_68663; ({ const Value t158248[] = {listed({listed({listed({Value((-0.08)), Value(0.8)}), listed({Value((-0.08)), Value(1.6)})}), listed({listed({Value(2.38), Value(0.8)}), listed({Value(2.38), Value(1.6)})})}), ({ const Value t158249[] = {listed({Value(236.0), Value(214.0), Value(120.0)})}; call(mat5_68664, undefined, t158249, uint32_t(1)); }), Value(2.0)}; invoke(t158247, NM(205), SITE(104428), t158248, uint32_t(3)); }); });
{
Value R3_68671 = ({ Value t158251; t158251 = ({ const Value t158252 = get(T4_68662, NM(757), SITE(104429)); if (t158252.none()) goto L158250; get(t158252, NM(392), SITE(104430)); }); L158250: t158251; }); Value busy3_68672 = ({ const Value t158257 = R3_68671; !truthy(t158257) ? t158257 : ({ const Value t158256 = ({ Value t158254; t158254 = ({ const Value t158255 = get(R3_68671, NM(840), SITE(104431)); if (t158255.none()) goto L158253; lengthOf(t158255, SITE(104432)); }); L158253: t158254; }); truthy(t158256) ? t158256 : Value(less(get(R3_68671, NM(425), SITE(104433)), Value(0.02), 1)); }); }); Value q2_68673 = (truthy(busy3_68672) ? G.AMBER2_2533 : G.MINT_2534);
for (Walk t158258(listed({Value(0.55), Value(1.75)})); t158258.next();) { Value x_68674 = t158258.now();
{
(void)({ const Value t158259 = P14_68663; ({ const Value t158260[] = {x_68674, Value(3.1), Value(0.13), ({ const Value t158261 = K_68659; ({ const Value t158262[] = {q2_68673}; invoke(t158261, NM(188), SITE(104434), t158262, uint32_t(1)); }); })}; invoke(t158259, NM(207), SITE(104435), t158260, uint32_t(4)); }); });
(void)({ const Value t158263[] = {K_68659, ({ const Value t158264 = P14_68663; ({ const Value t158265[] = {x_68674}; invoke(t158264, NM(76), SITE(104436), t158265, uint32_t(1)); }); }), ({ const Value t158266 = P14_68663; ({ const Value t158267[] = {Value(3.1)}; invoke(t158266, NM(198), SITE(104437), t158267, uint32_t(1)); }); }), Value((0.9 * num(get(P14_68663, NM(191), SITE(104438))))), q2_68673, Value((0.2 + (0.4 * num(get(L2_68665, NM(179), SITE(104439))))))}; call(G.glow2_1917, undefined, t158263, uint32_t(6)); });
}
}
}
(void)({ const Value t158268 = P14_68663; ({ const Value t158269[] = {Value((-0.9)), Value((-0.02)), Value(4.1), Value(0.16), ({ const Value t158270[] = {listed({Value(110.0), Value(112.0), Value(112.0)})}; call(mat5_68664, undefined, t158270, uint32_t(1)); })}; invoke(t158268, NM(204), SITE(104440), t158269, uint32_t(5)); }); });
(void)({ const Value t158271 = P14_68663; ({ const Value t158272[] = {Value((-7.9)), Value(3.52), Value(5.8), Value(1.08), ({ const Value t158273[] = {listed({Value(44.0), Value(52.0), Value(60.0)})}; call(mat5_68664, undefined, t158273, uint32_t(1)); })}; invoke(t158271, NM(204), SITE(104441), t158272, uint32_t(5)); }); });
(void)({ const Value t158274[] = {({ Obj* t158275 = object(2); copyInto(t158275, K_68659); t158275->put(NM(190), ({ const Value t158276[] = {L2_68665, Value(0.55)}; call(G.bright_2538, undefined, t158276, uint32_t(2)); })); Value{t158275}; }), P14_68663, ({ const Value t158277[] = {i_68660, get(G.NAMES6_2541, NM(425), SITE(104442))}; call(G.pickOf_2540, undefined, t158277, uint32_t(2)); }), Value((-5.0)), Value(3.77), Value(0.82), ({ const Value t158278[] = {i_68660, listed({G.CYAN_2532, G.AMBER2_2533, G.MINT_2534}), Value(2.0)}; call(G.pickOf_2540, undefined, t158278, uint32_t(3)); })}; call(G.neonText2_1919, undefined, t158274, uint32_t(7)); });
(void)({ const Value t158279 = P14_68663; ({ const Value t158280[] = {Value(4.0), Value(3.62), Value(4.2), Value(0.74), ({ const Value t158281[] = {listed({Value(44.0), Value(52.0), Value(60.0)})}; call(mat5_68664, undefined, t158281, uint32_t(1)); })}; invoke(t158279, NM(204), SITE(104443), t158280, uint32_t(5)); }); });
(void)({ const Value t158282 = P14_68663; ({ const Value t158283[] = {TX(7773), Value(6.1), Value(3.83), Value(0.38), ({ const Value t158284 = K_68659; ({ const Value t158285[] = {listed({Value(206.0), Value(226.0), Value(232.0)}), Value(0.95)}; invoke(t158284, NM(188), SITE(104444), t158285, uint32_t(2)); }); }), TX(34), Value(600.0)}; invoke(t158282, NM(60), SITE(104445), t158283, uint32_t(7)); }); });
(void)({ const Value t158286 = P14_68663; ({ const Value t158287[] = {Value((-17.8)), Value(5.6), Value(7.4), Value(0.2), ({ const Value t158288[] = {listed({Value(206.0), Value(170.0), Value(90.0)})}; call(mat5_68664, undefined, t158288, uint32_t(1)); })}; invoke(t158286, NM(204), SITE(104446), t158287, uint32_t(5)); }); });
for (Walk t158289(listed({Value((-17.5)), Value((-10.8))})); t158289.next();) { Value x_68675 = t158289.now();
(void)({ const Value t158290 = P14_68663; ({ const Value t158291[] = {x_68675, Value(0.0), Value(0.16), Value(5.6), ({ const Value t158292[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_68664, undefined, t158292, uint32_t(1)); })}; invoke(t158290, NM(204), SITE(104447), t158291, uint32_t(5)); }); });
}
for (Walk t158293(listed({listed({Value((-16.2)), listed({Value(220.0), Value(220.0), Value(214.0)}), TX(7774)}), listed({Value((-14.0)), listed({Value(206.0), Value(160.0), Value(62.0)}), TX(7775)}), listed({Value((-11.9)), listed({Value(140.0), Value(176.0), Value(196.0)}), TX(7776)})})); t158293.next();) { const Value t158294 = listOf(t158293.now()); Value x_68676 = element(t158294, 0.0); Value q2_68677 = element(t158294, 1.0); Value t_68678 = element(t158294, 2.0);
{
(void)({ const Value t158295 = P14_68663; ({ const Value t158296[] = {listed({listed({Value((num(x_68676) - 0.9)), Value(0.3)}), listed({Value((num(x_68676) - 0.9)), Value(3.6)}), listed({Value((num(x_68676) - 0.9)), Value(4.5), x_68676, Value(4.5)}), listed({add(x_68676, Value(0.9)), Value(4.5), add(x_68676, Value(0.9)), Value(3.6)}), listed({add(x_68676, Value(0.9)), Value(0.3)})}), ({ const Value t158297[] = {q2_68677}; call(mat5_68664, undefined, t158297, uint32_t(1)); })}; invoke(t158295, NM(456), SITE(104448), t158296, uint32_t(2)); }); });
(void)({ const Value t158298 = P14_68663; ({ const Value t158299[] = {listed({listed({listed({Value((num(x_68676) - 0.9)), Value(1.2)}), listed({add(x_68676, Value(0.9)), Value(1.2)})}), listed({listed({Value((num(x_68676) - 0.9)), Value(3.2)}), listed({add(x_68676, Value(0.9)), Value(3.2)})})}), null, Value(0.6)}; invoke(t158298, NM(205), SITE(104449), t158299, uint32_t(3)); }); });
(void)({ const Value t158300 = P14_68663; ({ const Value t158301[] = {t_68678, x_68676, Value(1.9), Value(0.7), get(T4_68662, NM(196), SITE(104450))}; invoke(t158300, NM(60), SITE(104451), t158301, uint32_t(5)); }); });
}
}
(void)({ const Value t158302 = P14_68663; ({ const Value t158303[] = {listed({listed({listed({Value((-11.0)), Value(0.5)}), listed({Value((-9.4)), Value(0.5)})}), listed({listed({Value((-15.3)), Value(0.5)}), listed({Value((-13.0)), Value(0.5)})})}), ({ const Value t158304[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_68664, undefined, t158304, uint32_t(1)); }), Value(3.0)}; invoke(t158302, NM(205), SITE(104452), t158303, uint32_t(3)); }); });
{ double e_68679 = 0.0;
for (; (e_68679 < 5.0); (e_68679 = (e_68679 + 1.0))) {
(void)({ const Value t158306 = P14_68663; ({ const Value t158307[] = {Value((11.2 + (e_68679 * 1.3))), Value(0.5), Value(1.1), Value(2.4), ({ const Value t158308[] = {listed({Value(44.0), Value(58.0), Value(92.0)})}; call(mat5_68664, undefined, t158308, uint32_t(1)); })}; invoke(t158306, NM(204), SITE(104453), t158307, uint32_t(5)); }); });
} }
(void)({ const Value t158309 = P14_68663; ({ const Value t158310[] = {listed({listed({listed({Value(11.2), Value(1.7)}), listed({Value(17.5), Value(1.7)})})}), null, Value(0.6)}; invoke(t158309, NM(205), SITE(104454), t158310, uint32_t(3)); }); });
for (Walk t158311(listed({Value(11.6), Value(16.6)})); t158311.next();) { Value x_68680 = t158311.now();
(void)({ const Value t158312 = P14_68663; ({ const Value t158313[] = {x_68680, Value(0.0), Value(0.16), Value(0.5), ({ const Value t158314[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(mat5_68664, undefined, t158314, uint32_t(1)); })}; invoke(t158312, NM(204), SITE(104455), t158313, uint32_t(5)); }); });
}
(void)({ const Value t158315[] = {K_68659, P14_68663, listed({listed({Value((-9.2)), Value(2.8)}), listed({Value(9.2), Value(2.8)}), listed({Value((-14.0)), Value(5.4)}), listed({Value((-3.4)), Value(5.3)}), listed({Value(5.6), Value(5.3)})}), G.COOL2_2531, Value(1.0), Value(1.6)}; call(G.lampRow_1966, undefined, t158315, uint32_t(6)); });
return undefined;
}
// q2 87620
Value f11338(double p_69045, double w_69046, double u_69042, double v_69043) { 
return listed({Value(((3.6 + (p_69045 * u_69042)) - (w_69046 * v_69043))), Value(((14.0 + (p_69045 * v_69043)) + (w_69046 * u_69042)))});
}
// golfer 87772
Value w11352(const Call& c) { Globals& G = *now_; (void)c;     Value K_69153 = c[0]; Value q2_69154 = c[1]; Value T4_69155 = c[2]; 
const Value t159571 = K_69153; needObject(t159571); Value c2_69156 = get(t159571, NM(99), SITE(105182)); Value time_69157 = get(t159571, NM(94), SITE(105183)); double C3_69158 = 17.0; double u_69159 = Jmod(num(add(time_69157, Value((40.0 * num(({ const Value t159572 = q2_69154; ({ const Value t159573[] = {Value(1.0)}; invoke(t159572, NM(97), SITE(105184), t159573, uint32_t(1)); }); })))))), C3_69158); Value a2_69160 = ((u_69159 < 1.6) ? Value(2.6) : ((u_69159 < 1.9) ? ({ const Value t159574[] = {Value(2.6), Value((-1.0)), Value(((u_69159 - 1.6) / 0.3))}; call(G.mix_26, undefined, t159574, uint32_t(3)); }) : ((u_69159 < 4.0) ? Value((-1.0)) : ({ const Value t159575[] = {Value((-1.0)), Value(2.6), ({ const Value t159576[] = {Value(u_69159), Value(12.0), Value(14.0)}; call(G.ease_28, undefined, t159576, uint32_t(3)); })}; call(G.mix_26, undefined, t159575, uint32_t(3)); })))); double dir_69161 = (less(({ const Value t159577 = q2_69154; ({ const Value t159578[] = {Value(2.0)}; invoke(t159577, NM(97), SITE(105185), t159578, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t159579[] = {K_69153, get(q2_69154, NM(81), SITE(105186)), get(q2_69154, NM(74), SITE(105187)), made(SHAPE(1663), {Value(dir_69161), TX(1321), listed({Value((0.42 * std::cos((num(a2_69160) - 1.2)))), Value(((-0.3) + (0.3 * std::sin((num(a2_69160) - 1.2)))))})})}; call(G.who_2584, undefined, t159579, uint32_t(4)); });
Value P14_69162 = ({ const Value t159580[] = {K_69153, get(T4_69155, NM(0), SITE(105188)), get(T4_69155, NM(33), SITE(105189)), get(T4_69155, NM(191), SITE(105190)), get(T4_69155, NM(196), SITE(105191)), Value(dir_69161)}; call(G.pen4_1916, undefined, t159580, uint32_t(6)); }); Value h4_69163 = listed({Value((0.42 * std::cos((num(a2_69160) - 1.2)))), Value((1.1 + (0.3 * std::sin((num(a2_69160) - 1.2)))))}); Value e_69164 = (less(a2_69160, Value(0.0), 1) ? listed({Value((num(element(h4_69163, 0.0)) - 1.0)), add(element(h4_69163, 1.0), Value(0.5))}) : (((u_69159 < 1.9) || (u_69159 > 13.0)) ? listed({Value(0.7), Value(0.1)}) : listed({add(element(h4_69163, 0.0), Value(0.9)), add(element(h4_69163, 1.0), Value(0.6))})));
(void)({ const Value t159581 = P14_69162; ({ const Value t159582[] = {listed({listed({h4_69163, (((u_69159 > 14.0) || (u_69159 < 0.5)) ? listed({Value(0.66), Value(0.06)}) : e_69164)})}), null, Value(1.0)}; invoke(t159581, NM(205), SITE(105192), t159582, uint32_t(3)); }); });
(void)({ const Value t159585 = ({ const Value t159583 = K_69153; ({ const Value t159584[] = {G.WHITE22_2564, Value(0.95)}; invoke(t159583, NM(188), SITE(105193), t159584, uint32_t(2)); }); }); set(c2_69156, NM(49), t159585, SITE(105194)); t159585; });
if (((u_69159 < 1.8) || (u_69159 > 13.4))) {
(void)({ const Value t159586 = c2_69156; ({ const Value t159587[] = {Value((num(({ const Value t159588 = P14_69162; ({ const Value t159589[] = {Value(0.72)}; invoke(t159588, NM(76), SITE(105195), t159589, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t159590 = P14_69162; ({ const Value t159591[] = {Value(0.1)}; invoke(t159590, NM(198), SITE(105196), t159591, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t159586, NM(235), SITE(105197), t159587, uint32_t(4)); }); });
} else {
{
double t_69165 = (u_69159 - 1.8); double x_69166 = (0.7 + (11.0 * t_69165)); double y_69167 = ((9.0 * t_69165) - ((0.81 * t_69165) * t_69165));
if ((y_69167 > 0.0)) {
(void)({ const Value t159592 = c2_69156; ({ const Value t159593[] = {Value((num(({ const Value t159594 = P14_69162; ({ const Value t159595[] = {Value(x_69166)}; invoke(t159594, NM(76), SITE(105198), t159595, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t159596 = P14_69162; ({ const Value t159597[] = {Value(y_69167)}; invoke(t159596, NM(198), SITE(105199), t159597, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t159592, NM(235), SITE(105200), t159593, uint32_t(4)); }); });
}
}
}
(void)({ const Value t159598 = P14_69162; ({ const Value t159599[] = {listed({listed({listed({Value(24.0), Value(0.0)}), listed({Value(24.0), Value(2.6)})})}), null, Value(1.0)}; invoke(t159598, NM(205), SITE(105201), t159599, uint32_t(3)); }); });
(void)({ const Value t159600 = P14_69162; ({ const Value t159601[] = {listed({listed({Value(24.0), Value(2.6)}), listed({Value(25.4), Value(2.2)}), listed({Value(24.0), Value(1.8)})}), ({ const Value t159602 = T4_69155; ({ const Value t159603[] = {listed({Value(196.0), Value(84.0), Value(66.0)})}; invoke(t159602, NM(134), SITE(105202), t159603, uint32_t(1)); }); })}; invoke(t159600, NM(203), SITE(105203), t159601, uint32_t(2)); }); });
return undefined;
}
// polar 88063
Value w11380(const Call& c) { Globals& G = *now_; (void)c;     Value X_69301 = c[0]; Value z_69302 = c[1]; Value base9_69303 = c[2]; Value k_69304 = c[3]; Value sd_69305 = c[4]; 
Value n3_69306 = ({ const Value t159936[] = {sd_69305, k_69304, X_69301, Value(((num(z_69302) * 0.42) + 230.0)), Value(((num(z_69302) * 0.15) + 70.0)), Value(((num(z_69302) * 0.05) + 22.0))}; call(G.N33_2603, undefined, t159936, uint32_t(6)); }); double r_69307 = (1.0 - std::fabs(num(({ const Value t159937[] = {sd_69305, add(k_69304, Value(120.0)), Value((num(X_69301) / ((num(z_69302) * 0.4) + 300.0)))}; call(G.noise_30, undefined, t159937, uint32_t(3)); })))); Value far6_69308 = ({ const Value t159938[] = {z_69302, Value(700.0), Value(3000.0)}; call(G.ease_28, undefined, t159938, uint32_t(3)); });
return Value(({ double t159955 = ({ double t159949 = ({ double t159943 = ({ double t159942 = (num(base9_69303) - 0.5); (t159942 - ({ double t159941 = (11.0 * num(({ const Value t159939[] = {z_69302, Value(62.0), Value(230.0)}; call(G.ease_28, undefined, t159939, uint32_t(3)); }))); (t159941 * (1.0 - num(({ const Value t159940[] = {z_69302, Value(500.0), Value(1400.0)}; call(G.ease_28, undefined, t159940, uint32_t(3)); })))); })); }); (t159943 + (Jmin(5.0, (num(z_69302) * 0.013)) * num(n3_69306))); }); (t159949 + ({ double t159948 = ((({ double t159945 = (1.0 - num(far6_69308)); (t159945 * num(({ const Value t159944[] = {z_69302, Value(200.0), Value(480.0)}; call(G.ease_28, undefined, t159944, uint32_t(3)); }))); }) * num(z_69302)) * 0.06); (t159948 * num(({ const Value t159946[] = {({ const Value t159947[] = {sd_69305, add(k_69304, Value(260.0)), Value((num(X_69301) / ((num(z_69302) * 0.5) + 500.0)))}; call(G.noise_30, undefined, t159947, uint32_t(3)); }), Value(0.05), Value(0.5)}; call(G.ease_28, undefined, t159946, uint32_t(3)); }))); })); }); (t159955 + (num(far6_69308) * ({ double t159954 = (num(z_69302) * 0.02); (t159954 + ({ double t159953 = ((num(({ const Value t159950[] = {z_69302}; call(G.upTo_2607, undefined, t159950, uint32_t(1)); })) * 0.85) * (0.2 + ((0.8 * r_69307) * r_69307))); (t159953 * num(({ const Value t159951[] = {({ const Value t159952[] = {add(n3_69306, Value(0.35)), Value((-0.2)), Value(0.75)}; call(G.ease_28, undefined, t159952, uint32_t(3)); })}; call(G.S11_2604, undefined, t159951, uint32_t(1)); }))); })); }))); }));
}
// snow 88105
Value w11385(const Call& c) { (void)c;      
return Value(9000.0);
}
// span4 88323
Value w11393(const Call& c) { Globals& G = *now_; (void)c;     Value d_69352 = c[0]; Value a2_69353 = c[1]; Value b_69354 = c[2]; Value c2_69355 = c[3]; Value e_69356 = c[4]; 
return Value(({ Value t160008 = ({ const Value t160006[] = {d_69352, a2_69353, b_69354}; call(G.ease_28, undefined, t160006, uint32_t(3)); }); (num(t160008) * (1.0 - num(({ const Value t160007[] = {d_69352, c2_69355, e_69356}; call(G.ease_28, undefined, t160007, uint32_t(3)); })))); }));
}
// go4 88606
Value f11450(double x_69640, double y_69641, double a2_69642, Value len_69643, double w_69644, double n3_69645, Value m3_69637, Value rise_69635, Value wide4_69633, Value s2_69636) { Globals& G = *now_; 
double x12_69646 = (x_69640 + (std::sin(a2_69642) * num(len_69643))); double y12_69647 = Jmin(1.0, (y_69641 + (std::cos(a2_69642) * num(len_69643))));
(void)({ const Value t160501 = m3_69637; ({ const Value t160502[] = {({ const Value t160503[] = {Value(x_69640), Value(y_69641), Value(x12_69646), Value(y12_69647), Value(w_69644), Value((w_69644 * 0.6))}; call(G.stick3_1927, undefined, t160503, uint32_t(6)); })}; invoke(t160501, NM(5), SITE(105679), t160502, uint32_t(1)); }); });
if (truthy(n3_69645)) {
{ double i_69648 = 0.0;
for (; (i_69648 < ((n3_69645 > 2.0) ? 3.0 : 2.0)); (i_69648 = (i_69648 + 1.0))) {
(void)({ double t160509 = ({ double t160507 = (a2_69642 * num(rise_69635)); (t160507 + ({ double t160506 = ((i_69648 - ((n3_69645 > 2.0) ? 1.0 : 0.5)) * num(wide4_69633)); (t160506 * (0.8 + (0.5 * num(({ const Value t160505[] = {s2_69636, Value(((n3_69645 * 7.0) + i_69648)), lengthOf(m3_69637, SITE(105680))}; call(G.hash_29, undefined, t160505, uint32_t(3)); }))))); })); }); f11450(x12_69646, y12_69647, t160509, Value((num(len_69643) * (0.64 + (0.14 * num(({ const Value t160508[] = {s2_69636, Value(i_69648), lengthOf(m3_69637, SITE(105681))}; call(G.hash_29, undefined, t160508, uint32_t(3)); })))))), (w_69644 * 0.56), (n3_69645 - 1.0), m3_69637, rise_69635, wide4_69633, s2_69636); });
} }
}
return undefined;
}
// oldshop 89747
Value w11504(const Call& c) { Globals& G = *now_; (void)c;     Value l_69952 = restArgs(c, 0); 
return ({ Arr* t161018 = array(3); t161018->push(TX(7804)); t161018->push(G.oldshop__5776); spread(t161018, l_69952); const Value t161018r = call(G.whole_2697, undefined, t161018->a, uint32_t(t161018->n)); keep(t161018); t161018r; });
}
// sawmill 91694
Value w11583(const Call& c) { Globals& G = *now_; (void)c;     Value K_70436 = c[0]; Value i_70437 = c[1]; Value T4_70438 = c[2]; 
Value P14_70439 = ({ const Value t162088[] = {K_70436, T4_70438}; call(G.at6_2743, undefined, t162088, uint32_t(2)); }); Value f3_70440 = ({ const Value t162089[] = {K_70436}; call(G.near6_1913, undefined, t162089, uint32_t(1)); }); Value s2_70441 = get(i_70437, NM(72), SITE(106474));
(void)({ const Value t162090 = P14_70439; ({ const Value t162091[] = {Value((-10.0)), Value(0.0), Value(22.0), Value(5.0), ({ const Value t162092[] = {listed({Value(140.0), Value(122.0), Value(100.0)})}; call(f3_70440, undefined, t162092, uint32_t(1)); })}; invoke(t162090, NM(204), SITE(106475), t162091, uint32_t(5)); }); });
(void)({ const Value t162093 = P14_70439; ({ const Value t162094[] = {Value((-9.0)), Value(0.0), Value(20.0), Value(3.8), ({ const Value t162095[] = {listed({Value(60.0), Value(56.0), Value(52.0)})}; call(f3_70440, undefined, t162095, uint32_t(1)); })}; invoke(t162093, NM(204), SITE(106476), t162094, uint32_t(5)); }); });
(void)({ const Value t162096 = P14_70439; ({ const Value t162097[] = {listed({listed({Value((-11.0)), Value(4.8)}), listed({Value((-10.0)), Value(7.4)}), listed({Value(12.0), Value(7.4)}), listed({Value(13.0), Value(4.8)})}), ({ const Value t162098[] = {listed({Value(110.0), Value(126.0), Value(130.0)})}; call(f3_70440, undefined, t162098, uint32_t(1)); })}; invoke(t162096, NM(203), SITE(106477), t162097, uint32_t(2)); }); });
{ double j_70442 = 0.0;
for (; (j_70442 < 3.0); (j_70442 = (j_70442 + 1.0))) {
{
double a2_70443 = ((-26.0) + (j_70442 * 5.2));
{ double y_70444 = 0.0;
for (; (y_70444 < 4.0); (y_70444 = (y_70444 + 1.0))) {
{ double e_70445 = 0.0;
for (; ({ double t162102 = e_70445; (t162102 < (5.0 - y_70444)); }); (e_70445 = (e_70445 + 1.0))) {
(void)({ const Value t162103 = P14_70439; ({ const Value t162104[] = {Value(({ double t162105 = (a2_70443 + (e_70445 * 0.92)); (t162105 + (y_70444 * 0.46)); })), Value((0.46 + (y_70444 * 0.8))), Value(0.45), ({ const Value t162106[] = {({ const Value t162107 = K_70436; ({ const Value t162108[] = {listed({Value(196.0), Value(154.0), Value(106.0)}), listed({Value(170.0), Value(126.0), Value(84.0)}), ({ const Value t162109[] = {s2_70441, Value(j_70442), Value(({ double t162110 = (y_70444 * 5.0); (t162110 + e_70445); }))}; call(G.hash_29, undefined, t162109, uint32_t(3)); })}; invoke(t162107, NM(189), SITE(106478), t162108, uint32_t(3)); }); })}; call(f3_70440, undefined, t162106, uint32_t(1)); })}; invoke(t162103, NM(207), SITE(106479), t162104, uint32_t(4)); }); });
} }
} }
}
} }
{ double e_70446 = 0.0;
for (; (e_70446 < 4.0); (e_70446 = (e_70446 + 1.0))) {
{
double a2_70447 = (14.5 + (e_70446 * 3.4));
(void)({ const Value t162112 = P14_70439; ({ const Value t162113[] = {Value(a2_70447), Value(0.0), Value(2.8), add(Value(2.0), ({ const Value t162114 = T4_70438; ({ const Value t162115[] = {Value(e_70446)}; invoke(t162114, NM(97), SITE(106480), t162115, uint32_t(1)); }); })), ({ const Value t162116[] = {listed({Value(214.0), Value(178.0), Value(126.0)})}; call(f3_70440, undefined, t162116, uint32_t(1)); })}; invoke(t162112, NM(204), SITE(106481), t162113, uint32_t(5)); }); });
(void)({ const Value t162117 = P14_70439; ({ const Value t162118[] = {({ const Value t162119 = global(NM(126), SITE(106482)); ({ const Value t162120[] = {made(SHAPE(9), {Value(5.0)}), Value(function(w11584, "", 2, {Value(a2_70447)}, 2))}; invoke(t162119, NM(127), SITE(106483), t162120, uint32_t(2)); }); }), ({ const Value t162121[] = {listed({Value(166.0), Value(128.0), Value(86.0)})}; call(f3_70440, undefined, t162121, uint32_t(1)); }), Value(0.8)}; invoke(t162117, NM(205), SITE(106484), t162118, uint32_t(3)); }); });
}
} }
(void)({ const Value t162122[] = {K_70436, add(get(i_70437, NM(81), SITE(106485)), Value(4.0)), Value((num(get(i_70437, NM(74), SITE(106486))) - 3.0)), TX(2203), Value(1.0), s2_70441}; call(G.park3_2746, undefined, t162122, uint32_t(6)); });
(void)({ const Value t162123[] = {K_70436, P14_70439, Value(9.0), Value(7.4), Value(0.8), Value(6.0), Value(0.3), s2_70441}; call(G.steam_2688, undefined, t162123, uint32_t(8)); });
return undefined;
}
// onsenhotel 91862
Value w11596(const Call& c) { Globals& G = *now_; (void)c;     Value K_70564 = c[0]; Value i_70565 = c[1]; Value T4_70566 = c[2]; 
Value P14_70567 = ({ const Value t162470[] = {K_70564, T4_70566}; call(G.at6_2743, undefined, t162470, uint32_t(2)); }); Value f3_70568 = ({ const Value t162471[] = {K_70564}; call(G.near6_1913, undefined, t162471, uint32_t(1)); }); Value s2_70569 = get(i_70565, NM(72), SITE(106656)); const Value t162472 = K_70564; needObject(t162472); Value L2_70570 = get(t162472, NM(190), SITE(106657)); double fl_70571 = (7.0 + double(i32((num(({ const Value t162473 = T4_70566; ({ const Value t162474[] = {Value(1.0)}; invoke(t162473, NM(97), SITE(106658), t162474, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double h4_70572 = (fl_70571 * 3.2);
(void)({ const Value t162475 = P14_70567; ({ const Value t162476[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(h4_70572), ({ const Value t162477[] = {listed({Value(226.0), Value(214.0), Value(194.0)})}; call(f3_70568, undefined, t162477, uint32_t(1)); })}; invoke(t162475, NM(204), SITE(106659), t162476, uint32_t(5)); }); });
{ double e_70573 = 1.0;
for (; (e_70573 < fl_70571); (e_70573 = (e_70573 + 1.0))) {
{
(void)({ const Value t162479 = P14_70567; ({ const Value t162480[] = {Value((-17.3)), Value(((e_70573 * 3.2) + 0.2)), Value(34.6), Value(0.9), ({ const Value t162481[] = {listed({Value(206.0), Value(192.0), Value(168.0)})}; call(f3_70568, undefined, t162481, uint32_t(1)); }), Value(false)}; invoke(t162479, NM(204), SITE(106660), t162480, uint32_t(6)); }); });
}
} }
(void)({ const Value t162482[] = {K_70564, P14_70567, Value((-16.6)), Value(3.6), Value(33.2), Value((h4_70572 - 4.4)), Value(11.0), Value((fl_70571 - 1.0)), s2_70569, made(SHAPE(512), {Value(0.78), Value(0.44), Value(0.8)})}; call(G.panes4_2646, undefined, t162482, uint32_t(10)); });
(void)({ const Value t162483[] = {K_70564, P14_70567, Value(0.0), Value(34.0), Value(h4_70572), Value(2.6), ({ const Value t162484[] = {({ Value t162486 = G.TILE5_2731; element(t162486, ({ const Value t162485[] = {s2_70569, Value(3.0)}; call(G.mod2_2693, undefined, t162485, uint32_t(2)); })); })}; call(f3_70568, undefined, t162484, uint32_t(1)); }), made(SHAPE(1765), {Value(1.2), TX(145)})}; call(G.roof2_2648, undefined, t162483, uint32_t(8)); });
(void)({ const Value t162487[] = {K_70564, P14_70567, Value((-8.0)), Value((h4_70572 - 2.9)), Value(16.0), Value(2.6), ({ Value t162489 = listed({TX(7833), TX(7834), TX(7835), TX(7836)}); element(t162489, ({ const Value t162488[] = {s2_70569, Value(4.0)}; call(G.mod2_2693, undefined, t162488, uint32_t(2)); })); }), listed({Value(250.0), Value(246.0), Value(236.0)}), made(SHAPE(511), {listed({Value(150.0), Value(40.0), Value(40.0)}), Value(0.9)})}; call(G.plate2_2645, undefined, t162487, uint32_t(9)); });
(void)({ const Value t162490 = P14_70567; ({ const Value t162491[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(3.6), ({ const Value t162492 = K_70564; ({ const Value t162493[] = {({ const Value t162494 = K_70564; ({ const Value t162495[] = {({ const Value t162496 = L2_70570; ({ const Value t162497[] = {listed({Value(120.0), Value(100.0), Value(82.0)})}; invoke(t162496, NM(229), SITE(106661), t162497, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.2 + (0.65 * num(({ const Value t162498[] = {K_70564}; call(G.eve3_2639, undefined, t162498, uint32_t(1)); })))))}; invoke(t162494, NM(189), SITE(106662), t162495, uint32_t(3)); }); })}; invoke(t162492, NM(188), SITE(106663), t162493, uint32_t(1)); }); })}; invoke(t162490, NM(204), SITE(106664), t162491, uint32_t(5)); }); });
(void)({ const Value t162499 = P14_70567; ({ const Value t162500[] = {listed({listed({Value((-8.0)), Value(3.2)}), listed({Value((-7.0)), Value(4.4)}), listed({Value(7.0), Value(4.4)}), listed({Value(8.0), Value(3.2)})}), ({ const Value t162501[] = {element(G.TILE5_2731, 0.0)}; call(f3_70568, undefined, t162501, uint32_t(1)); })}; invoke(t162499, NM(203), SITE(106665), t162500, uint32_t(2)); }); });
(void)({ const Value t162502 = P14_70567; ({ const Value t162503[] = {listed({listed({listed({Value((-6.6)), Value(0.0)}), listed({Value((-6.6)), Value(3.2)})}), listed({listed({Value(6.6), Value(0.0)}), listed({Value(6.6), Value(3.2)})})}), ({ const Value t162504[] = {element(G.WOOD2_2732, 1.0)}; call(f3_70568, undefined, t162504, uint32_t(1)); }), Value(2.0)}; invoke(t162502, NM(205), SITE(106666), t162503, uint32_t(3)); }); });
(void)({ const Value t162505[] = {K_70564, P14_70567, Value(13.0), Value((h4_70572 + 2.0)), Value(1.8), Value(12.0), Value(0.7), s2_70569}; call(G.steam_2688, undefined, t162505, uint32_t(8)); });
(void)({ const Value t162506[] = {K_70564, P14_70567, listed({listed({Value((-20.0)), Value(8.0), TX(2111)}), listed({Value(20.0), Value(7.0), TX(2150)}), listed({Value((-23.0)), Value(6.0), TX(2111)})}), s2_70569}; call(G.trees_2748, undefined, t162506, uint32_t(4)); });
(void)({ const Value t162507[] = {K_70564, Value((num(get(i_70565, NM(81), SITE(106667))) - 11.0)), Value((num(get(i_70565, NM(74), SITE(106668))) - 3.4)), TX(1707), Value(1.0), s2_70569}; call(G.park3_2746, undefined, t162507, uint32_t(6)); });
(void)({ const Value t162508 = K_70564; ({ const Value t162509[] = {add(get(i_70565, NM(81), SITE(106669)), Value(3.0)), Value((num(get(i_70565, NM(74), SITE(106670))) - 0.6)), ({ Obj* t162510 = object(3); copyInto(t162510, ({ const Value t162511 = K_70564; ({ const Value t162512[] = {s2_70569}; invoke(t162511, NM(323), SITE(106671), t162512, uint32_t(1)); }); })); t162510->put(NM(102), TX(7837)); t162510->put(NM(103), TX(7837)); Value{t162510}; })}; invoke(t162508, NM(96), SITE(106672), t162509, uint32_t(3)); }); });
return undefined;
}
// function 92077
Value w11616(const Call& c) { (void)c;   const Value T4_70708 = c.fn->held_()[0];  Value __70713 = c[0]; Value e_70714 = c[1]; 
return listed({Value(((-34.0) + (num(e_70714) * 8.6))), Value((12.0 + (5.0 * num(({ const Value t163035 = T4_70708; ({ const Value t163036[] = {e_70714}; invoke(t163035, NM(97), SITE(106966), t163036, uint32_t(1)); }); }))))), ({ Value t163037 = listed({TX(2150), TX(2187), TX(2170)}); element(t163037, Jmod(num(e_70714), 3.0)); })});
}
// tint 92507
Value w11650(const Call& c) { (void)c;   const Value f3_70946 = c.fn->held_()[0];  Value q2_70951 = c[0]; 
return (((equal(Value(kindOf(q2_70951)), TX(86)) && equal(element(q2_70951, 0.0), TX(1325))) && equal(lengthOf(q2_70951, SITE(107252)), Value(7.0))) ? ({ const Value t163594[] = {f11648(q2_70951)}; call(f3_70946, undefined, t163594, uint32_t(1)); }) : q2_70951);
}
// function 92718
Value w11680(const Call& c) { Globals& G = *now_; (void)c;   const Value K_71095 = c.fn->held_()[0]; const Value q2_71096 = c.fn->held_()[1]; const Value T4_71097 = c.fn->held_()[2];  Value X_71098 = c[0]; Value d_71099 = c[1]; Value u_71100 = c[2]; 
(void)({ const Value t163984 = K_71095; ({ const Value t163985[] = {X_71098, get(q2_71096, NM(74), SITE(107450)), ({ Obj* t163986 = object(3); copyInto(t163986, ({ const Value t163987 = K_71095; ({ const Value t163988[] = {get(q2_71096, NM(78), SITE(107451))}; invoke(t163987, NM(323), SITE(107452), t163988, uint32_t(1)); }); })); t163986->put(NM(85), d_71099); t163986->put(NM(79), ({ const Value t163989[] = {u_71100}; call(G.step2_2787, undefined, t163989, uint32_t(1)); })); Value{t163986}; })}; invoke(t163984, NM(96), SITE(107453), t163985, uint32_t(3)); }); });
(void)({ const Value t163990 = K_71095; ({ const Value t163991[] = {TX(7866), add(X_71098, Value((num(d_71099) * 1.3))), get(q2_71096, NM(74), SITE(107454)), made(SHAPE(1459), {d_71099, Value((num(u_71100) * 7.0)), (less(({ const Value t163992 = T4_71097; ({ const Value t163993[] = {Value(4.0)}; invoke(t163992, NM(97), SITE(107455), t163993, uint32_t(1)); }); }), Value(0.75), 0) ? TX(7867) : TX(1673))})}; invoke(t163990, NM(914), SITE(107456), t163991, uint32_t(4)); }); });
const Value t164000 = listOf(listed({({ const Value t163994 = K_71095; ({ const Value t163995[] = {X_71098, get(q2_71096, NM(74), SITE(107457))}; invoke(t163994, NM(260), SITE(107458), t163995, uint32_t(2)); }); }), ({ const Value t163996 = K_71095; ({ const Value t163997[] = {({ const Value t163998 = get(K_71095, NM(90), SITE(107459)); ({ const Value t163999[] = {X_71098}; invoke(t163998, NM(338), SITE(107460), t163999, uint32_t(1)); }); }), get(q2_71096, NM(74), SITE(107461))}; invoke(t163996, NM(261), SITE(107462), t163997, uint32_t(2)); }); }), get(T4_71097, NM(191), SITE(107463))})); Value x_71101 = element(t164000, 0.0); Value y_71102 = element(t164000, 1.0); Value m3_71103 = element(t164000, 2.0);
(void)({ const Value t164001 = get(K_71095, NM(99), SITE(107464)); invoke(t164001, NM(132), SITE(107465), nullptr, uint32_t(0)); });
(void)({ const Value t164002 = get(K_71095, NM(99), SITE(107466)); ({ const Value t164003[] = {add(x_71101, Value(((num(d_71099) * 0.3) * num(m3_71103)))), Value((num(y_71102) - (0.85 * num(m3_71103))))}; invoke(t164002, NM(139), SITE(107467), t164003, uint32_t(2)); }); });
(void)({ const Value t164004 = get(K_71095, NM(99), SITE(107468)); ({ const Value t164005[] = {add(x_71101, Value(((num(d_71099) * 0.8) * num(m3_71103)))), Value((num(y_71102) - (0.4 * num(m3_71103)))), add(x_71101, Value(((num(d_71099) * 1.5) * num(m3_71103)))), Value((num(y_71102) - (0.5 * num(m3_71103))))}; invoke(t164004, NM(322), SITE(107469), t164005, uint32_t(4)); }); });
(void)({ Value t164010 = get(K_71095, NM(99), SITE(107470)); ({ const Value t164009 = ({ const Value t164007 = ({ const Value t164006[] = {K_71095}; call(G.near6_1913, undefined, t164006, uint32_t(1)); }); ({ const Value t164008[] = {listed({Value(190.0), Value(60.0), Value(60.0)})}; call(t164007, undefined, t164008, uint32_t(1)); }); }); set(t164010, NM(131), t164009, SITE(107471)); t164009; }); });
(void)({ const double t164011 = 0.9; set(get(K_71095, NM(99), SITE(107472)), NM(135), Value(t164011), SITE(107473)); t164011; });
(void)({ const Value t164012 = get(K_71095, NM(99), SITE(107474)); invoke(t164012, NM(136), SITE(107475), nullptr, uint32_t(0)); });
return undefined;
}
// ricework 92791
Value w11688(const Call& c) { Globals& G = *now_; (void)c;     Value K_71152 = c[0]; Value q2_71153 = c[1]; Value T4_71154 = c[2]; 
const Value t164171 = listOf(({ const Value t164169[] = {({ const Value t164170[] = {K_71152}; call(G.dayOf2_2627, undefined, t164170, uint32_t(1)); })}; call(G.crop2_2633, undefined, t164169, uint32_t(1)); })); Value k_71155 = element(t164171, 0.0); double dir_71156 = (less(({ const Value t164172 = T4_71154; ({ const Value t164173[] = {Value(1.0)}; invoke(t164172, NM(97), SITE(107565), t164173, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t164177 = listOf(({ const Value t164174[] = {get(K_71152, NM(94), SITE(107566)), Value(0.8), Value(44.0), Value((num(({ const Value t164175 = T4_71154; ({ const Value t164176[] = {Value(2.0)}; invoke(t164175, NM(97), SITE(107567), t164176, uint32_t(1)); }); })) * 44.0)), Value(5.0)}; call(G.way_2690, undefined, t164174, uint32_t(5)); })); Value u_71157 = element(t164177, 0.0); Value a2_71158 = element(t164177, 1.0); Value X_71159 = ({ Value t164178 = get(q2_71153, NM(81), SITE(107568)); add(t164178, Value((dir_71156 * num(u_71157)))); }); Value P14_71160 = ({ const Value t164179[] = {K_71152, ({ const Value t164180 = K_71152; ({ const Value t164181[] = {X_71159, get(q2_71153, NM(74), SITE(107569))}; invoke(t164180, NM(260), SITE(107570), t164181, uint32_t(2)); }); }), add(({ const Value t164182 = K_71152; ({ const Value t164183[] = {({ const Value t164184 = get(K_71152, NM(62), SITE(107571)); ({ const Value t164185[] = {X_71159, get(q2_71153, NM(74), SITE(107572))}; invoke(t164184, NM(6), SITE(107573), t164185, uint32_t(2)); }); }), get(q2_71153, NM(74), SITE(107574))}; invoke(t164182, NM(261), SITE(107575), t164183, uint32_t(2)); }); }), Value(1.0)), get(T4_71154, NM(191), SITE(107576)), get(T4_71154, NM(196), SITE(107577)), Value(dir_71156)}; call(G.pen5_2630, undefined, t164179, uint32_t(6)); }); Value f3_71161 = ({ const Value t164186[] = {K_71152}; call(G.near6_1913, undefined, t164186, uint32_t(1)); }); Value g_71162 = get(get(K_71152, NM(99), SITE(107578)), NM(151), SITE(107579));
(void)({ const double t164187 = 0.9; set(get(K_71152, NM(99), SITE(107580)), NM(135), Value(t164187), SITE(107581)); t164187; });
if ((equal(k_71155, TX(20)) || (equal(k_71155, TX(1841)) && less(({ const Value t164188[] = {K_71152}; call(G.dayOf2_2627, undefined, t164188, uint32_t(1)); }), Value(60.0), 1)))) {
{
{ double j_71163 = 0.0;
for (; (j_71163 < 2.0); (j_71163 = (j_71163 + 1.0))) {
(void)({ const Value t164190 = K_71152; ({ const Value t164191[] = {({ Value t164192 = get(q2_71153, NM(81), SITE(107582)); add(t164192, Value((j_71163 * 3.0))); }), get(q2_71153, NM(74), SITE(107583)), ({ Obj* t164193 = object(7); copyInto(t164193, ({ const Value t164194 = K_71152; ({ const Value t164195[] = {({ Value t164196 = get(q2_71153, NM(78), SITE(107584)); add(t164196, Value(j_71163)); })}; invoke(t164194, NM(323), SITE(107585), t164195, uint32_t(1)); }); })); t164193->put(NM(115), Value(2.0)); t164193->put(NM(116), TX(7880)); t164193->put(NM(84), TX(608)); t164193->put(NM(94), Value(({ double t164197 = (num(get(K_71152, NM(94), SITE(107586))) * 0.3); (t164197 + j_71163); }))); t164193->put(NM(85), Value((truthy(j_71163) ? 1.0 : (-1.0)))); t164193->put(NM(103), TX(7881)); Value{t164193}; })}; invoke(t164190, NM(96), SITE(107587), t164191, uint32_t(3)); }); });
} }
return undefined;
}
}
(void)({ Value t164199 = get(K_71152, NM(99), SITE(107588)); ({ const double t164198 = (num(g_71162) * num(a2_71158)); set(t164199, NM(151), Value(t164198), SITE(107589)); t164198; }); });
if ((equal(k_71155, TX(44)) || equal(k_71155, TX(13)))) {
{
(void)({ const Value t164200 = P14_71160; ({ const Value t164201[] = {Value((-0.5)), Value(0.5), Value(1.5), Value(0.5), ({ const Value t164202[] = {listed({Value(206.0), Value(70.0), Value(52.0)})}; call(f3_71161, undefined, t164202, uint32_t(1)); })}; invoke(t164200, NM(204), SITE(107590), t164201, uint32_t(5)); }); });
(void)({ const Value t164203 = P14_71160; ({ const Value t164204[] = {listed({listed({listed({Value(0.9), Value(1.0)}), listed({Value(1.1), Value(1.5)})})}), ({ const Value t164205[] = {listed({Value(60.0), Value(60.0), Value(64.0)})}; call(f3_71161, undefined, t164205, uint32_t(1)); }), Value(1.4)}; invoke(t164203, NM(205), SITE(107591), t164204, uint32_t(3)); }); });
(void)({ const Value t164206 = P14_71160; ({ const Value t164207[] = {Value(0.9), Value(0.42), Value(0.42), ({ const Value t164208[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; call(f3_71161, undefined, t164208, uint32_t(1)); })}; invoke(t164206, NM(207), SITE(107592), t164207, uint32_t(4)); }); });
(void)({ const Value t164209 = P14_71160; ({ const Value t164210[] = {Value((-0.2)), Value(0.42), Value(0.42), ({ const Value t164211[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; call(f3_71161, undefined, t164211, uint32_t(1)); })}; invoke(t164209, NM(207), SITE(107593), t164210, uint32_t(4)); }); });
(void)({ const Value t164212 = P14_71160; ({ const Value t164213[] = {listed({listed({Value((-1.4)), Value(0.3)}), listed({Value((-0.6)), Value(0.3)}), listed({Value((-0.5)), Value(1.4)}), listed({Value((-1.1)), Value(1.5)})}), ({ const Value t164214[] = {listed({Value(96.0), Value(140.0), Value(60.0)})}; call(f3_71161, undefined, t164214, uint32_t(1)); })}; invoke(t164212, NM(203), SITE(107594), t164213, uint32_t(2)); }); });
(void)({ const Value t164215 = get(K_71152, NM(99), SITE(107595)); invoke(t164215, NM(54), SITE(107596), nullptr, uint32_t(0)); });
(void)({ const Value t164216 = get(K_71152, NM(99), SITE(107597)); ({ const Value t164217[] = {Value(0.0), Value(((-0.5) * num(get(T4_71154, NM(191), SITE(107598)))))}; invoke(t164216, NM(153), SITE(107599), t164217, uint32_t(2)); }); });
(void)({ const Value t164218 = K_71152; ({ const Value t164219[] = {X_71159, get(q2_71153, NM(74), SITE(107600)), ({ Obj* t164220 = object(5); copyInto(t164220, ({ const Value t164221 = K_71152; ({ const Value t164222[] = {get(q2_71153, NM(78), SITE(107601))}; invoke(t164221, NM(323), SITE(107602), t164222, uint32_t(1)); }); })); t164220->put(NM(115), Value(2.0)); t164220->put(NM(116), TX(7880)); t164220->put(NM(84), TX(847)); t164220->put(NM(85), Value(dir_71156)); Value{t164220}; })}; invoke(t164218, NM(96), SITE(107603), t164219, uint32_t(3)); }); });
(void)({ const Value t164223 = get(K_71152, NM(99), SITE(107604)); invoke(t164223, NM(61), SITE(107605), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t164224 = P14_71160; ({ const Value t164225[] = {Value((-1.8)), Value(0.5), Value(3.0), Value(1.3), ({ const Value t164226[] = {listed({Value(210.0), Value(66.0), Value(50.0)})}; call(f3_71161, undefined, t164226, uint32_t(1)); })}; invoke(t164224, NM(204), SITE(107606), t164225, uint32_t(5)); }); });
(void)({ const Value t164227 = P14_71160; ({ const Value t164228[] = {Value((-1.6)), Value(1.8), Value(1.6), Value(0.6), ({ const Value t164229[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_71161, undefined, t164229, uint32_t(1)); })}; invoke(t164227, NM(204), SITE(107607), t164228, uint32_t(5)); }); });
(void)({ const Value t164230 = P14_71160; ({ const Value t164231[] = {Value((-1.9)), Value(0.0), Value(2.9), Value(0.5), ({ const Value t164232[] = {listed({Value(48.0), Value(48.0), Value(50.0)})}; call(f3_71161, undefined, t164232, uint32_t(1)); })}; invoke(t164230, NM(204), SITE(107608), t164231, uint32_t(5)); }); });
(void)({ const Value t164233 = P14_71160; ({ const Value t164234[] = {listed({listed({Value(1.2), Value(0.1)}), listed({Value(2.2), Value(0.1)}), listed({Value(1.8), Value(0.9)}), listed({Value(1.2), Value(1.1)})}), ({ const Value t164235[] = {listed({Value(226.0), Value(190.0), Value(70.0)})}; call(f3_71161, undefined, t164235, uint32_t(1)); })}; invoke(t164233, NM(203), SITE(107609), t164234, uint32_t(2)); }); });
(void)({ const Value t164236 = P14_71160; ({ const Value t164237[] = {Value(0.3), Value(1.8), Value(0.9), Value(1.2), ({ const Value t164238[] = {listed({Value(90.0), Value(110.0), Value(124.0)})}; call(f3_71161, undefined, t164238, uint32_t(1)); })}; invoke(t164236, NM(204), SITE(107610), t164237, uint32_t(5)); }); });
(void)({ const Value t164239 = P14_71160; ({ const Value t164240[] = {listed({listed({listed({Value((-1.6)), Value(2.2)}), listed({Value((-2.6)), Value(2.9)})})}), ({ const Value t164241[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(f3_71161, undefined, t164241, uint32_t(1)); }), Value(2.0)}; invoke(t164239, NM(205), SITE(107611), t164240, uint32_t(3)); }); });
}
}
(void)({ const Value t164242 = g_71162; set(get(K_71152, NM(99), SITE(107612)), NM(151), t164242, SITE(107613)); t164242; });
return undefined;
}
// behind 93967
Value w11798(const Call& c) { (void)c;     Value K_71848 = c[0]; 
(void)f3403(K_71848);
(void)f3373(K_71848, undefined);
(void)f3466(K_71848);
(void)f3478(K_71848);
return undefined;
}
// breathe 95025
Value w11866(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_72059 = c[0]; 
(void)({ const Value t166485 = self; ({ const Value t166486[] = {s2_72059, Value(function(w11867, "", 1, {self}, 2))}; invoke(t166485, NM(2875), SITE(108891), t166486, uint32_t(2)); }); });
return undefined;
}
// function 95059
Value w11872(const Call& c) { (void)c; const Value self = c.fn->held_()[13];  const Value at11_72067 = c.fn->held_()[0]; const Value c3_72105 = c.fn->held_()[1]; const Value k2_72111 = c.fn->held_()[2]; const Value k22_72112 = c.fn->held_()[3]; const Value ox2_72109 = c.fn->held_()[4]; const Value oy2_72110 = c.fn->held_()[5]; const Value see3_72113 = c.fn->held_()[6]; Box* leaf4_72078 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* hue2_72077 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* tone3_72076 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value draw4_72068 = c.fn->held_()[10]; const Value m4_72108 = c.fn->held_()[11]; Box* notes_72075 = reinterpret_cast<Box*>(c.fn->held_()[12].b);  Value K_72116 = c[0]; 
(void)({ const Value t166554 = self; ({ const Value t166555[] = {Value(false)}; invoke(t166554, NM(254), SITE(108951), t166555, uint32_t(1)); }); });
Value x_72117 = ({ const Value t166556 = K_72116; ({ const Value t166557[] = {get(at11_72067, NM(81), SITE(108952)), get(at11_72067, NM(74), SITE(108953))}; invoke(t166556, NM(260), SITE(108954), t166557, uint32_t(2)); }); }); Value y_72118 = ({ const Value t166558 = K_72116; ({ const Value t166559[] = {get(at11_72067, NM(176), SITE(108955)), get(at11_72067, NM(74), SITE(108956))}; invoke(t166558, NM(261), SITE(108957), t166559, uint32_t(2)); }); });
(void)({ const Value t166560 = c3_72105; ({ const Value t166561[] = {k2_72111, Value(0.0), Value(0.0), k22_72112, Value(((num(ox2_72109) - num(x_72117)) * num(k2_72111))), Value(((num(oy2_72110) - num(y_72118)) * num(k22_72112)))}; invoke(t166560, NM(1008), SITE(108958), t166561, uint32_t(6)); }); });
(void)({ const Value t166562 = c3_72105; invoke(t166562, NM(132), SITE(108959), nullptr, uint32_t(0)); });
if (truthy(see3_72113)) {
{
(void)(leaf4_72078->v = ({ const Value t166563 = get(K_72116, NM(190), SITE(108960)); ({ const Value t166564[] = {listed({Value(104.0), Value(124.0), Value(72.0)})}; invoke(t166563, NM(229), SITE(108961), t166564, uint32_t(1)); }); }));
(void)(hue2_72077->v = Value(function(w11873, "hue2", 1, {K_72116, at11_72067}, 2)));
(void)(tone3_72076->v = made(SHAPE(1786), {Value(less(get(get(K_72116, NM(190), SITE(108962)), NM(179), SITE(108963)), Value(0.3), 1)), ({ const Value t166565[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; call(hue2_72077->v, undefined, t166565, uint32_t(1)); }), ({ const Value t166566[] = {listed({Value(128.0), Value(126.0), Value(120.0)})}; call(hue2_72077->v, undefined, t166566, uint32_t(1)); }), ({ const Value t166567[] = {listed({Value(122.0), Value(118.0), Value(110.0)})}; call(hue2_72077->v, undefined, t166567, uint32_t(1)); }), ({ const Value t166568[] = {listed({Value(134.0), Value(84.0), Value(68.0)})}; call(hue2_72077->v, undefined, t166568, uint32_t(1)); }), ({ const Value t166570 = get(K_72116, NM(336), SITE(108964)); truthy(t166570) ? t166570 : ({ const Value t166569[] = {listed({Value(104.0), Value(122.0), Value(74.0)})}; call(hue2_72077->v, undefined, t166569, uint32_t(1)); }); }), (less(get(K_72116, NM(300), SITE(108970)), Value(0.4), 1) ? ({ const Value t166571 = K_72116; ({ const Value t166572[] = {get(get(K_72116, NM(190), SITE(108965)), NM(62), SITE(108966)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.66 * num(get(get(K_72116, NM(190), SITE(108967)), NM(223), SITE(108968))))))}; invoke(t166571, NM(189), SITE(108969), t166572, uint32_t(3)); }); }) : null)}));
if (truthy(get(at11_72067, NM(1763), SITE(108971)))) {
(void)({ const Value t166573[] = {K_72116}; call(draw4_72068, undefined, t166573, uint32_t(1)); });
} else {
(void)(notes_72075->v = ({ Value t166574 = Value(function(w11874, "", 0, {draw4_72068, K_72116}, 2)); Value t166575 = Value(function(w11875, "", 1, {k2_72111, ox2_72109, m4_72108}, 2)); f3487(t166574, t166575, Value(function(w11876, "", 1, {oy2_72110, k22_72112, m4_72108}, 2)), c3_72105); }));
}
}
} else {
(void)({ const Value t166576[] = {K_72116}; call(draw4_72068, undefined, t166576, uint32_t(1)); });
}
return Value(1.0);
}
// grow 95221
Value w11891(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t166690 = c[0]; if (t166690.undef()) t166690 = Value(3.0); Value most_72181 = t166690; 
double n3_72182 = 0.0;
while (truthy(({ const Value t166691 = lengthOf(get(self, NM(2874), SITE(109072)), SITE(109073)); !truthy(t166691) ? t166691 : Value(less(Value(n3_72182), most_72181, 0)); }))) {
{
Value q2_72183 = ({ const Value t166692 = get(self, NM(2874), SITE(109074)); invoke(t166692, NM(200), SITE(109075), nullptr, uint32_t(0)); });
(void)({ const Value t166693 = self; ({ const Value t166694[] = {q2_72183}; invoke(t166693, NM(817), SITE(109076), t166694, uint32_t(1)); }); });
(n3_72182 = (n3_72182 + 1.0));
}
}
if (truthy(n3_72182)) {
(void)({ const Value t166695 = get(self, NM(278), SITE(109077)); ({ const Value t166696[] = {get(self, NM(2354), SITE(109078))}; invoke(t166695, NM(2880), SITE(109079), t166696, uint32_t(1)); }); });
}
return Value(n3_72182);
}
// function 96600
Value w12020(const Call& c) { (void)c;   const Value a2_72851 = c.fn->held_()[0]; const Value b_72852 = c.fn->held_()[1];  Value h4_72862 = c[0]; 
return Value((({ Value t167757 = get(h4_72862, NM(169), SITE(109853)); less(t167757, Value((num(a2_72851) - 60.0)), 1); }) && ({ Value t167758 = get(h4_72862, NM(100), SITE(109854)); less(t167758, add(b_72852, Value(60.0)), 0); })));
}
// L2 96650
Value w12033(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value w_72903 = c.fn->held_()[0]; const Value h4_72900 = c.fn->held_()[1]; const Value s2_72904 = c.fn->held_()[2]; const Value f3_72901 = c.fn->held_()[3];  Value l_72909 = c[0]; 
double side7_72910 = (less(l_72909, Value(0.0), 0) ? (-1.0) : 1.0); Value Q_72911 = ({ const Value t167830[] = {w_72903, h4_72900, Value(side7_72910)}; call(G.place32_2456, undefined, t167830, uint32_t(3)); });
return ({ const Value t167831 = Q_72911; ({ const Value t167832[] = {((side7_72910 < 0.0) ? s2_72904 : Value((num(({ Value t167833 = get(h4_72900, NM(100), SITE(109930)); add(t167833, get(h4_72900, NM(169), SITE(109931))); })) - num(s2_72904)))), Value(Jmax(30.0, num(({ const Value t167834 = self; ({ const Value t167835[] = {Value(side7_72910), f3_72901, l_72909}; invoke(t167834, NM(2903), SITE(109932), t167835, uint32_t(3)); }); }))))}; invoke(t167831, NM(209), SITE(109933), t167832, uint32_t(2)); }); });
}
// function 96775
Value w12080(const Call& c) { (void)c;   const Value o_73069 = c.fn->held_()[0]; const Value u_73070 = c.fn->held_()[1];  Value e_73072 = c[0]; Value n3_73073 = c[1]; 
return add(e_73072, element(listed({o_73069, u_73070}), n3_73073));
}
// ro 96921
Value f12115(Value f3_73287) { 
return add(get(f3_73287, NM(1630), SITE(110232)), Value(1.55));
}
Value w12115(const Call& c) { (void)c;  return Value(f12115(c[0])); }
// function 97148
Value w12175(const Call& c) { (void)c;   const Value o_73609 = c.fn->held_()[0]; const double e_73613 = num(c.fn->held_()[1]);  Value f3_73623 = c[0]; 
return Value((num(({ const Value t168855[] = {f3_73623}; call(o_73609, undefined, t168855, uint32_t(1)); })) - e_73613));
}
// lanterns 97195
Value w12200(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// function 97261
Value w12224(const Call& c) { (void)c;   const Value o_73824 = c.fn->held_()[0]; const Value e_73833 = c.fn->held_()[1];  Value f3_73835 = c[0]; 
return add(({ const Value t169083[] = {f3_73835}; call(o_73824, undefined, t169083, uint32_t(1)); }), e_73833);
}
// hull3 98144
Value w12307(const Call& c) { Globals& G = *now_; (void)c;     Value q2_74254 = c[0]; 
Value p_74255 = ({ const Value t169737[] = {get(q2_74254, NM(571), SITE(111265))}; call(G.ccw_2993, undefined, t169737, uint32_t(1)); });
return (truthy(({ const Value t169738[] = {p_74255}; call(G.convex_2994, undefined, t169738, uint32_t(1)); })) ? p_74255 : listed({listed({get(q2_74254, NM(297), SITE(111266)), get(q2_74254, NM(598), SITE(111267))}), listed({get(q2_74254, NM(597), SITE(111268)), get(q2_74254, NM(598), SITE(111269))}), listed({get(q2_74254, NM(597), SITE(111270)), get(q2_74254, NM(599), SITE(111271))}), listed({get(q2_74254, NM(297), SITE(111272)), get(q2_74254, NM(599), SITE(111273))})}));
}
// flow 99436
Value w12370(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_74401 = c[0]; Value rate_74402 = c[1]; Value dt_74403 = c[2]; 
Value a2_74404 = get(self, NM(2534), SITE(111478));
(void)({ const Value t170002 = a2_74404; const Value t170003 = n3_74401; const Value t170004 = element(t170002, t170003); const Value t170005 = add(t170004, Value((num(rate_74402) * num(dt_74403)))); put(t170002, t170003, t170005); t170005; });
double k_74405 = double(i32(num(element(a2_74404, n3_74401))) | i32(0.0));
(void)({ const Value t170006 = a2_74404; const Value t170007 = n3_74401; const Value t170008 = element(t170006, t170007); const double t170009 = (num(t170008) - k_74405); put(t170006, t170007, Value(t170009)); t170009; });
return Value(Jmin(k_74405, 6.0));
}
// sheet 100192
Value w12408(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_74586 = c[0]; Value side7_74587 = c[1]; Value o_74588 = c[2]; Value X_74589 = c[3]; 
Value e_74590 = (less(side7_74587, Value(0.0), 0) ? get(p_74586, NM(1628), SITE(111818)) : get(p_74586, NM(1655), SITE(111819))); double d_74591 = (num(o_74588) - num(e_74590)); Value q2_74592 = (equal(X_74589, get(p_74586, NM(81), SITE(111820))) ? p_74586 : ({ Obj* t170554 = object(2); copyInto(t170554, p_74586); t170554->put(NM(81), X_74589); Value{t170554}; })); Value f3_74593 = Value(function(w12409, "f3", 1, {q2_74592, side7_74587, e_74590, p_74586, self}, 2));
double n3_74594 = (num(lengthOf(G.NEARD_3110, SITE(111821))) - 1.0);
if (((d_74591 < 30.0) || less(Value(d_74591), ({ Value t170555 = G.NEARD_3110; element(t170555, n3_74594); }), 3))) {
return ({ const Value t170556[] = {Value(d_74591)}; call(f3_74593, undefined, t170556, uint32_t(1)); });
}
while (less(({ Value t170557 = G.NEARD_3110; element(t170557, n3_74594); }), Value(d_74591), 1)) {
(n3_74594 = (n3_74594 - 1.0));
}
Value a2_74595 = ({ Value t170558 = G.NEARD_3110; element(t170558, n3_74594); }); Value b_74596 = ({ Value t170559 = G.NEARD_3110; element(t170559, (n3_74594 + 1.0)); }); double A3_74598 = f12410(a2_74595, p_74586, side7_74587, e_74590); double B8_74599 = f12410(b_74596, p_74586, side7_74587, e_74590);
return ({ const Value t170560[] = {({ const Value t170561[] = {a2_74595}; call(f3_74593, undefined, t170561, uint32_t(1)); }), ({ const Value t170562[] = {b_74596}; call(f3_74593, undefined, t170562, uint32_t(1)); }), (((B8_74599 - A3_74598) > 0.01) ? ({ const Value t170563[] = {Value(((f12410(Value(d_74591), p_74586, side7_74587, e_74590) - A3_74598) / (B8_74599 - A3_74598))), Value(0.0), Value(1.0)}; call(G.clamp_25, undefined, t170563, uint32_t(3)); }) : Value(0.0))}; call(G.mix_26, undefined, t170560, uint32_t(3)); });
}
// function 100877
Value w12541(const Call& c) { (void)c;   const Value i_75239 = c.fn->held_()[0];  Value p2_75308 = c[0]; 
return (less(get(i_75239, NM(77), SITE(113408)), Value(0.0), 0) ? Value(({ double t172143 = (-num(get(p2_75308, NM(1628), SITE(113404)))); (t172143 - num(({ const Value t172142 = get(i_75239, NM(820), SITE(113405)); truthy(t172142) ? t172142 : Value(11.0); }))); })) : ({ Value t172145 = get(p2_75308, NM(1655), SITE(113406)); add(t172145, ({ const Value t172144 = get(i_75239, NM(820), SITE(113407)); truthy(t172144) ? t172144 : Value(11.0); })); }));
}
// u 101044
double f12564(Value m3_75484, Value c2_75464) { 
return ({ double t172384 = (num(m3_75484) - num(get(c2_75464, NM(297), SITE(113667)))); (t172384 / ({ Value t172383 = get(c2_75464, NM(597), SITE(113668)); (num(t172383) - num(get(c2_75464, NM(297), SITE(113669)))); })); });
}
Value w12564(const Call& c) { (void)c; const Value c2_75464 = c.fn->held_()[0]; return Value(f12564(c[0], c2_75464)); }
// bx 102733
Value w12671(const Call& c) { Globals& G = *now_; (void)c;     Value x02_76026 = c[0]; Value y02_76027 = c[1]; Value x12_76028 = c[2]; Value y12_76029 = c[3]; Value t173517 = c[4]; if (t173517.undef()) t173517 = Value(0.0); Value r_76030 = t173517; 
return ({ const Value t173518[] = {listed({x02_76026, y02_76027, r_76030}), listed({x12_76028, y02_76027, r_76030}), listed({x12_76028, y12_76029, r_76030}), listed({x02_76026, y12_76029, r_76030})}; call(G.pp_3161, undefined, t173518, uint32_t(4)); });
}
// lid 104252
Value w12785(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76339 = c[0]; 
(void)({ const Value t175010 = P14_76339; ({ const Value t175011[] = {({ const Value t175012[] = {Value((-101.0)), Value(74.0), Value(101.0), Value(100.0)}; call(G.bx_3162, undefined, t175012, uint32_t(4)); }), TX(2349)}; invoke(t175010, NM(154), SITE(115128), t175011, uint32_t(2)); }); });
(void)({ const Value t175013 = P14_76339; ({ const Value t175014[] = {({ const Value t175015[] = {Value((-101.0)), Value(240.0), Value(101.0), Value(246.0)}; call(G.bx_3162, undefined, t175015, uint32_t(4)); }), TX(2349), Value(0.8)}; invoke(t175013, NM(154), SITE(115129), t175014, uint32_t(3)); }); });
return undefined;
}
// first 105439
Value w12877(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76531 = c[0]; Value back4_76532 = c[1]; 
if (truthy(back4_76532)) {
{
Value c2_76533 = ({ const Value t176175[] = {Value((-119.0)), Value(120.0), Value(119.0), Value(296.0), Value(10.0)}; call(G.bx_3162, undefined, t176175, uint32_t(5)); });
(void)({ const Value t176176 = P14_76531; ({ const Value t176177[] = {c2_76533, TX(2349)}; invoke(t176176, NM(154), SITE(115459), t176177, uint32_t(2)); }); });
(void)({ const Value t176178 = P14_76531; ({ const Value t176179[] = {c2_76533, Value(240.0), Value(296.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t176178, NM(192), SITE(115460), t176179, uint32_t(4)); }); });
(void)({ const Value t176180[] = {P14_76531, ({ const Value t176181[] = {Value((-60.0)), Value(254.0), Value(60.0), Value(282.0), Value(4.0)}; call(G.bx_3162, undefined, t176181, uint32_t(5)); }), Value(254.0), Value(282.0), Value(2.0)}; call(G.one5_3205, undefined, t176180, uint32_t(5)); });
Value b_76534 = ({ const Value t176182[] = {Value((-146.0)), Value(14.0), Value(146.0), Value(100.0), Value(6.0)}; call(G.bx_3162, undefined, t176182, uint32_t(5)); });
(void)({ const Value t176183 = P14_76531; ({ const Value t176184[] = {b_76534, listed({Value(190.0), Value(110.0), Value(30.0)})}; invoke(t176183, NM(154), SITE(115461), t176184, uint32_t(2)); }); });
(void)({ const Value t176185 = P14_76531; ({ const Value t176186[] = {b_76534, Value(14.0), Value(100.0), listed({listed({Value(0.0), TX(1408), Value(0.6)}), listed({Value(1.0), TX(1408), Value(0.3)})})}; invoke(t176185, NM(192), SITE(115462), t176186, uint32_t(4)); }); });
}
}
for (Walk t176187(listed({Value(60.0)})); t176187.next();) { Value x_76535 = t176187.now();
{
(void)({ const Value t176188 = P14_76531; ({ const Value t176189[] = {({ const Value t176190[] = {Value((num(x_76535) - 7.0)), Value(296.0), add(x_76535, Value(7.0)), Value(302.0), Value(1.0)}; call(G.bx_3162, undefined, t176190, uint32_t(5)); }), TX(2304)}; invoke(t176188, NM(169), SITE(115463), t176189, uint32_t(2)); }); });
(void)({ const Value t176191 = P14_76531; ({ const Value t176192[] = {({ const Value t176193[] = {Value((num(x_76535) - 6.0)), Value(301.0), add(x_76535, Value(6.0)), Value(318.0), Value(5.0)}; call(G.bx_3162, undefined, t176193, uint32_t(5)); }), TX(1410)}; invoke(t176191, NM(169), SITE(115464), t176192, uint32_t(2)); }); });
(void)({ const Value t176194 = P14_76531; ({ const Value t176195[] = {({ const Value t176196[] = {Value((num(x_76535) - 6.0)), Value(301.0), add(x_76535, Value(6.0)), Value(318.0), Value(5.0)}; call(G.bx_3162, undefined, t176196, uint32_t(5)); }), Value(301.0), Value(318.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.25)})})}; invoke(t176194, NM(1710), SITE(115465), t176195, uint32_t(4)); }); });
}
}
if (!truthy(back4_76532)) {
(void)({ const Value t176197 = P14_76531; ({ const Value t176198[] = {({ const Value t176199[] = {Value((-122.0)), Value(106.0), Value(122.0), Value(250.0)}; call(G.bx_3162, undefined, t176199, uint32_t(4)); }), TX(1430)}; invoke(t176197, NM(154), SITE(115466), t176198, uint32_t(2)); }); });
}
return undefined;
}
// back 105914
Value w12916(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76641 = c[0]; 
(void)({ const Value t176676 = P14_76641; ({ const Value t176677[] = {({ const Value t176678[] = {listed({Value((-114.0)), Value(134.0)}), listed({Value(114.0), Value(134.0)}), listed({Value(122.0), Value(294.0)}), listed({Value((-122.0)), Value(294.0)})}; call(G.pp_3161, undefined, t176678, uint32_t(4)); }), Value(134.0), Value(294.0), listed({listed({Value(0.0), TX(1408), Value(0.22)}), listed({Value(1.0), TX(1551), Value(0.06)})})}; invoke(t176676, NM(192), SITE(115620), t176677, uint32_t(4)); }); });
{ double x_76642 = 14.0;
for (; (x_76642 < 116.0); (void)(x_76642 = (x_76642 + 25.0))) {
(void)({ const Value t176680 = P14_76641; ({ const Value t176681[] = {glue({TX(2295), Value(x_76642), TX(8215), ({ const Value t176682[] = {Value((x_76642 * 1.07))}; call(G.N4_3159, undefined, t176682, uint32_t(1)); }), TX(8216)}), Value(3.0), TX(1400), Value(0.8)}; invoke(t176680, NM(1709), SITE(115621), t176681, uint32_t(4)); }); });
(void)({ const Value t176683 = P14_76641; ({ const Value t176684[] = {glue({TX(2295), Value((x_76642 + 1.8)), TX(8215), ({ const Value t176685[] = {Value(((x_76642 * 1.07) + 1.8))}; call(G.N4_3159, undefined, t176685, uint32_t(1)); }), TX(8216)}), Value(0.7), TX(1551), Value(0.35)}; invoke(t176683, NM(1709), SITE(115622), t176684, uint32_t(4)); }); });
} }
(void)({ const Value t176686 = P14_76641; ({ const Value t176687[] = {({ const Value t176688[] = {Value((-127.0)), Value(291.0), Value(127.0), Value(300.0), Value(1.0)}; call(G.bx_3162, undefined, t176688, uint32_t(5)); }), TX(1339)}; invoke(t176686, NM(154), SITE(115623), t176687, uint32_t(2)); }); });
(void)({ const Value t176689 = P14_76641; ({ const Value t176690[] = {({ const Value t176691[] = {Value((-127.0)), Value(291.0), Value(127.0), Value(300.0), Value(1.0)}; call(G.bx_3162, undefined, t176691, uint32_t(5)); }), Value(0.5), TX(2299), Value(0.6)}; invoke(t176689, NM(156), SITE(115624), t176690, uint32_t(4)); }); });
(void)({ const Value t176692 = P14_76641; ({ const Value t176693[] = {({ const Value t176694[] = {Value((-46.0)), Value(140.0), Value(46.0), Value(206.0), Value(2.0)}; call(G.bx_3162, undefined, t176694, uint32_t(5)); }), Value(1.0), TX(2299), Value(0.8)}; invoke(t176692, NM(156), SITE(115625), t176693, uint32_t(4)); }); });
(void)f4076(P14_76641, Value(126.0), MISSING);
(void)({ const Value t176695[] = {P14_76641, Value(114.0), Value(131.0), Value(200.0)}; call(G.ustape_3251, undefined, t176695, uint32_t(4)); });
return undefined;
}
// face 107562
Value w13038(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76962 = c[0]; 
(void)({ const Value t178706 = P14_76962; ({ const Value t178707[] = {({ const Value t178708[] = {Value((-130.0)), Value(140.0), Value(130.0), Value(152.0)}; call(G.bx_3162, undefined, t178708, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t178706, NM(154), SITE(116277), t178707, uint32_t(3)); }); });
return undefined;
}
// round10 107763
Value w13068(const Call& c) { (void)c;     Value P14_77016 = c[0]; Value d_77017 = c[1]; Value w_77018 = c[2]; Value top2_77019 = c[3]; Value t178892 = c[4]; if (t178892.undef()) t178892 = Value(14.0); Value low9_77020 = t178892; Value t178893 = c[5]; if (t178893.undef()) t178893 = Value(62.0); Value belt2_77021 = t178893; 
(void)({ const Value t178894 = P14_77016; ({ const Value t178895[] = {d_77017, low9_77020, belt2_77021, listed({listed({Value(0.0), TX(1621), Value(0.85)}), listed({Value(0.45), TX(1400), Value(0.5)}), listed({Value(1.0), TX(1400), Value(0.0)})})}; invoke(t178894, NM(192), SITE(116335), t178895, uint32_t(4)); }); });
(void)({ const Value t178896 = P14_77016; ({ const Value t178897[] = {d_77017, Value(((-num(w_77018)) / 2.0)), Value((num(w_77018) / 2.0)), listed({listed({Value(0.0), TX(1621), Value(0.75)}), listed({Value(0.05), TX(1621), Value(0.42)}), listed({Value(0.16), TX(1621), Value(0.0)}), listed({Value(0.84), TX(1621), Value(0.0)}), listed({Value(0.95), TX(1621), Value(0.42)}), listed({Value(1.0), TX(1621), Value(0.75)})})}; invoke(t178896, NM(1708), SITE(116336), t178897, uint32_t(4)); }); });
(void)({ const Value t178898 = P14_77016; ({ const Value t178899[] = {d_77017, belt2_77021, top2_77019, listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.6), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.34)})})}; invoke(t178898, NM(192), SITE(116337), t178899, uint32_t(4)); }); });
return undefined;
}
// curve2 109946
Value w13136(const Call& c) { Globals& G = *now_; (void)c;     Value a2_77556 = c[0]; Value shut3_77557 = c[1]; 
Value n3_77558 = lengthOf(a2_77556, SITE(117898));

Value d_77562 = glue({TX(2295), ({ const Value t183393[] = {element(element(a2_77556, 0.0), 0.0)}; call(G.R_3312, undefined, t183393, uint32_t(1)); }), TX(25), ({ const Value t183394[] = {element(element(a2_77556, 0.0), 1.0)}; call(G.R_3312, undefined, t183394, uint32_t(1)); })});
{ double i_77571 = 0.0;
for (; ({ double t183396 = i_77571; less(Value(t183396), (truthy(shut3_77557) ? n3_77558 : Value((num(n3_77558) - 1.0))), 0); }); (i_77571 = (i_77571 + 1.0))) {
{
Value p_77572 = f13137(Value(i_77571), shut3_77557, a2_77556, n3_77558); Value q2_77573 = f13137(Value((i_77571 + 1.0)), shut3_77557, a2_77556, n3_77558); double l_77574 = (f13138(p_77572, q2_77573) / 3.0); Value s2_77575 = f13139(Value(i_77571), shut3_77557, n3_77558, a2_77556); Value t_77576 = f13139(({ const double t183397 = Jmod((i_77571 + 1.0), num(n3_77558)); truthy(t183397) ? Value(t183397) : (truthy(shut3_77557) ? Value(0.0) : n3_77558); }), shut3_77557, n3_77558, a2_77556);
Value c2_77577 = (truthy(s2_77575) ? listed({({ Value t183398 = element(p_77572, 0.0); add(t183398, Value((num(element(s2_77575, 0.0)) * l_77574))); }), ({ Value t183399 = element(p_77572, 1.0); add(t183399, Value((num(element(s2_77575, 1.0)) * l_77574))); })}) : listed({({ Value t183401 = element(p_77572, 0.0); add(t183401, Value((({ Value t183400 = element(q2_77573, 0.0); (num(t183400) - num(element(p_77572, 0.0))); }) / 3.0))); }), ({ Value t183403 = element(p_77572, 1.0); add(t183403, Value((({ Value t183402 = element(q2_77573, 1.0); (num(t183402) - num(element(p_77572, 1.0))); }) / 3.0))); })})); Value e_77578 = (truthy(t_77576) ? listed({Value(({ Value t183404 = element(q2_77573, 0.0); (num(t183404) - (num(element(t_77576, 0.0)) * l_77574)); })), Value(({ Value t183405 = element(q2_77573, 1.0); (num(t183405) - (num(element(t_77576, 1.0)) * l_77574)); }))}) : listed({Value(({ Value t183407 = element(q2_77573, 0.0); (num(t183407) - (({ Value t183406 = element(q2_77573, 0.0); (num(t183406) - num(element(p_77572, 0.0))); }) / 3.0)); })), Value(({ Value t183409 = element(q2_77573, 1.0); (num(t183409) - (({ Value t183408 = element(q2_77573, 1.0); (num(t183408) - num(element(p_77572, 1.0))); }) / 3.0)); }))}));
(void)(d_77562 = ({ Value t183419 = d_77562; add(t183419, (truthy(({ const Value t183418 = element(p_77572, 2.0); !truthy(t183418) ? t183418 : element(q2_77573, 2.0); })) ? glue({TX(2296), ({ const Value t183410[] = {element(q2_77573, 0.0)}; call(G.R_3312, undefined, t183410, uint32_t(1)); }), TX(25), ({ const Value t183411[] = {element(q2_77573, 1.0)}; call(G.R_3312, undefined, t183411, uint32_t(1)); })}) : glue({TX(2312), ({ const Value t183412[] = {element(c2_77577, 0.0)}; call(G.R_3312, undefined, t183412, uint32_t(1)); }), TX(25), ({ const Value t183413[] = {element(c2_77577, 1.0)}; call(G.R_3312, undefined, t183413, uint32_t(1)); }), TX(183), ({ const Value t183414[] = {element(e_77578, 0.0)}; call(G.R_3312, undefined, t183414, uint32_t(1)); }), TX(25), ({ const Value t183415[] = {element(e_77578, 1.0)}; call(G.R_3312, undefined, t183415, uint32_t(1)); }), TX(183), ({ const Value t183416[] = {element(q2_77573, 0.0)}; call(G.R_3312, undefined, t183416, uint32_t(1)); }), TX(25), ({ const Value t183417[] = {element(q2_77573, 1.0)}; call(G.R_3312, undefined, t183417, uint32_t(1)); })}))); }));
}
} }
return ({ Value t183420 = d_77562; add(t183420, (truthy(shut3_77557) ? TX(2297) : TX(26))); });
}
// rim2 110007
Value w13157(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77645 = c[0]; Value r_77646 = c[1]; Value w_77647 = c[2]; Value col_77648 = c[3]; Value t183498 = c[4]; if (t183498.undef()) t183498 = Value(1.0); Value a2_77649 = t183498; 
Value e_77650 = ({ const Value t183499[] = {Value(0.0), Value(0.0), r_77646}; call(G.ov2_3320, undefined, t183499, uint32_t(3)); });
(void)({ const Value t183500 = P14_77645; ({ const Value t183501[] = {e_77650, w_77647, col_77648, Value(1.0)}; invoke(t183500, NM(156), SITE(117917), t183501, uint32_t(4)); }); });
(void)({ const Value t183502 = P14_77645; ({ const Value t183503[] = {e_77650, Value((num(w_77647) * 0.5)), TX(1551), Value((0.035 * num(a2_77649)))}; invoke(t183502, NM(156), SITE(117918), t183503, uint32_t(4)); }); });
(void)({ const Value t183504 = P14_77645; ({ const Value t183505[] = {glue({TX(2295), ({ const Value t183506[] = {Value(((-num(r_77646)) * 0.94))}; call(G.R_3312, undefined, t183506, uint32_t(1)); }), TX(25), ({ const Value t183507[] = {Value((num(r_77646) * 0.42))}; call(G.R_3312, undefined, t183507, uint32_t(1)); }), TX(9266), Value((num(r_77646) * 1.03)), TX(25), Value((num(r_77646) * 1.03)), TX(6200), ({ const Value t183508[] = {Value((num(r_77646) * 0.94))}; call(G.R_3312, undefined, t183508, uint32_t(1)); }), TX(25), ({ const Value t183509[] = {Value((num(r_77646) * 0.42))}; call(G.R_3312, undefined, t183509, uint32_t(1)); })}), Value((num(w_77647) * 0.22)), TX(1551), Value((0.2 * num(a2_77649)))}; invoke(t183504, NM(156), SITE(117919), t183505, uint32_t(4)); }); });
(void)({ const Value t183510 = P14_77645; ({ const Value t183511[] = {({ const Value t183512[] = {Value(0.0), Value(0.0), Value((num(r_77646) - (num(w_77647) / 2.0)))}; call(G.ov2_3320, undefined, t183512, uint32_t(3)); }), Value(0.3), TX(1408), Value(0.55)}; invoke(t183510, NM(156), SITE(117920), t183511, uint32_t(4)); }); });
(void)({ const Value t183513 = P14_77645; ({ const Value t183514[] = {({ const Value t183515[] = {Value(0.0), Value(0.0), add(r_77646, Value((num(w_77647) / 2.0)))}; call(G.ov2_3320, undefined, t183515, uint32_t(3)); }), Value(0.3), TX(1408), Value(0.55)}; invoke(t183513, NM(156), SITE(117921), t183514, uint32_t(4)); }); });
return undefined;
}
// front 110224
Value w13178(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77765 = c[0]; 
(void)({ const Value t183877 = P14_77765; ({ const Value t183878[] = {({ const Value t183879[] = {Value((-60.0)), Value(14.0), Value(120.0), Value(14.0)}; call(G.box5_3321, undefined, t183879, uint32_t(4)); }), TX(1408)}; invoke(t183877, NM(154), SITE(118059), t183878, uint32_t(2)); }); });
(void)({ const Value t183880 = P14_77765; ({ const Value t183881[] = {Value(70.4), Value(30.4), Value(21.5)}; invoke(t183880, NM(513), SITE(118060), t183881, uint32_t(3)); }); });
(void)({ const Value t183882[] = {P14_77765, ({ const Value t183883[] = {G.E41f_3347}; call(G.half2_3316, undefined, t183883, uint32_t(1)); }), Value(164.7), Value(16.0), Value(147.2), Value(98.0)}; call(G.paint2_3323, undefined, t183882, uint32_t(6)); });
(void)({ const Value t183884[] = {P14_77765, ({ const Value t183885[] = {TX(9322)}; call(G.half2_3316, undefined, t183885, uint32_t(1)); }), ({ const Value t183886[] = {TX(9323)}; call(G.half2_3316, undefined, t183886, uint32_t(1)); }), Value(101.0), Value(134.0)}; call(G.pane5_3325, undefined, t183884, uint32_t(5)); });
(void)({ const Value t183887 = P14_77765; ({ const Value t183888[] = {({ const Value t183889[] = {TX(9324)}; call(G.shut_3318, undefined, t183889, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.65)}; invoke(t183887, NM(169), SITE(118061), t183888, uint32_t(3)); }); });
(void)({ const Value t183890 = P14_77765; ({ const Value t183891[] = {({ const Value t183892[] = {TX(9325)}; call(G.run4_3319, undefined, t183892, uint32_t(1)); }), Value(0.5), listed({Value(146.0), Value(34.0), Value(30.0)}), Value(0.5)}; invoke(t183890, NM(1709), SITE(118062), t183891, uint32_t(4)); }); });
(void)({ const Value t183893 = P14_77765; ({ const Value t183894[] = {({ const Value t183895[] = {Value((-10.0)), Value(124.6), Value(20.0), Value(6.2), Value(2.0)}; call(G.box5_3321, undefined, t183895, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t183893, NM(154), SITE(118063), t183894, uint32_t(3)); }); });
(void)({ const Value t183896 = P14_77765; ({ const Value t183897[] = {({ const Value t183898[] = {TX(9326)}; call(G.half2_3316, undefined, t183898, uint32_t(1)); }), Value(101.0), Value(106.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.9)}), listed({Value(1.0), listed({Value(50.0), Value(55.0), Value(59.0)}), Value(0.1)})})}; invoke(t183896, NM(192), SITE(118064), t183897, uint32_t(4)); }); });
(void)({ const Value t183899 = P14_77765; ({ const Value t183900[] = {({ const Value t183901[] = {TX(9327)}; call(G.run4_3319, undefined, t183901, uint32_t(1)); }), Value(1.1), TX(1408), Value(1.0)}; invoke(t183899, NM(156), SITE(118065), t183900, uint32_t(4)); }); });
(void)({ const Value t183902 = P14_77765; ({ const Value t183903[] = {({ const Value t183904[] = {TX(9328)}; call(G.run4_3319, undefined, t183904, uint32_t(1)); }), Value(1.1), TX(1408), Value(1.0)}; invoke(t183902, NM(156), SITE(118066), t183903, uint32_t(4)); }); });
(void)({ const Value t183905 = P14_77765; ({ const Value t183906[] = {({ const Value t183907[] = {TX(9329)}; call(G.run4_3319, undefined, t183907, uint32_t(1)); }), Value(0.8), TX(1408), Value(0.9)}; invoke(t183905, NM(156), SITE(118067), t183906, uint32_t(4)); }); });
(void)({ const Value t183908 = P14_77765; ({ const Value t183909[] = {({ const Value t183910[] = {TX(9330)}; call(G.run4_3319, undefined, t183910, uint32_t(1)); }), Value(0.8), TX(1408), Value(0.9)}; invoke(t183908, NM(156), SITE(118068), t183909, uint32_t(4)); }); });
(void)({ const Value t183911 = P14_77765; ({ const Value t183912[] = {({ const Value t183913[] = {TX(9331)}; call(G.half2_3316, undefined, t183913, uint32_t(1)); }), Value(66.0), Value(98.0), listed({listed({Value(0.0), TX(1339), Value(0.26)}), listed({Value(0.25), TX(1339), Value(0.34)}), listed({Value(0.6), TX(1339), Value(0.06)}), listed({Value(1.0), TX(1400), Value(0.12)})})}; invoke(t183911, NM(192), SITE(118069), t183912, uint32_t(4)); }); });
(void)({ const Value t183914 = P14_77765; ({ const Value t183915[] = {({ const Value t183916[] = {TX(9332)}; call(G.arch_3317, undefined, t183916, uint32_t(1)); }), Value(0.6), TX(2299), Value(0.85)}; invoke(t183914, NM(156), SITE(118070), t183915, uint32_t(4)); }); });
(void)({ const Value t183917 = P14_77765; ({ const Value t183918[] = {({ const Value t183919[] = {TX(9333)}; call(G.run4_3319, undefined, t183919, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.6)}; invoke(t183917, NM(1709), SITE(118071), t183918, uint32_t(4)); }); });
for (Walk t183920(listed({Value((-1.0)), Value(1.0)})); t183920.next();) { Value s2_77767 = t183920.now();
{
Value q2_77768 = ({ const Value t183921[] = {glue({Value((num(s2_77767) * 8.0)), TX(9334), Value((num(s2_77767) * 8.4)), TX(9335), Value((num(s2_77767) * 9.6)), TX(9336), Value((num(s2_77767) * 13.0)), TX(9337), Value((num(s2_77767) * 17.0)), TX(9338), Value((num(s2_77767) * 21.0)), TX(9339)})}; call(G.shut_3318, undefined, t183921, uint32_t(1)); });
(void)({ const Value t183922 = P14_77765; ({ const Value t183923[] = {q2_77768, Value(({ double t183924 = (num(s2_77767) * 8.0); Jmin(t183924, (num(s2_77767) * 21.0)); })), Value(({ double t183925 = (num(s2_77767) * 8.0); Jmax(t183925, (num(s2_77767) * 21.0)); })), (less(s2_77767, Value(0.0), 1) ? listed({listed({Value(0.0), TX(1400), Value(0.4)}), listed({Value(0.22), TX(1339), Value(0.5)}), listed({Value(1.0), TX(1339), Value(0.0)})}) : listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.78), TX(1339), Value(0.5)}), listed({Value(1.0), TX(1400), Value(0.4)})}))}; invoke(t183922, NM(1708), SITE(118072), t183923, uint32_t(4)); }); });
}
}
(void)({ const Value t183926 = P14_77765; ({ const Value t183927[] = {({ const Value t183928[] = {Value(62.8), Value(68.0), Value(11.6), Value(13.0)}; call(G.ov2_3320, undefined, t183928, uint32_t(4)); }), Value(55.0), Value(81.0), listed({listed({Value(0.0), TX(1339), Value(0.3)}), listed({Value(0.5), TX(1400), Value(0.15)}), listed({Value(1.0), TX(1400), Value(0.3)})})}; invoke(t183926, NM(1710), SITE(118073), t183927, uint32_t(4)); }); });
(void)({ const Value t183929 = P14_77765; ({ const Value t183930[] = {({ const Value t183931[] = {Value(62.8), Value(68.0), Value(10.0), Value(11.4)}; call(G.ov2_3320, undefined, t183931, uint32_t(4)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t183929, NM(169), SITE(118074), t183930, uint32_t(2)); }); });
(void)({ const Value t183932 = P14_77765; ({ const Value t183933[] = {({ const Value t183934[] = {Value(62.8), Value(68.0), Value(9.3), Value(10.7)}; call(G.ov2_3320, undefined, t183934, uint32_t(4)); }), listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t183932, NM(169), SITE(118075), t183933, uint32_t(2)); }); });
(void)({ const Value t183935 = P14_77765; ({ const Value t183936[] = {({ const Value t183937[] = {Value(62.8), Value(68.0), Value(9.3), Value(10.7)}; call(G.ov2_3320, undefined, t183937, uint32_t(4)); }), Value(57.0), Value(79.0), listed({listed({Value(0.0), TX(1551), Value(0.3)}), listed({Value(0.5), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.5)})})}; invoke(t183935, NM(1710), SITE(118076), t183936, uint32_t(4)); }); });
(void)({ const Value t183938 = P14_77765; ({ const Value t183939[] = {TX(1711), ({ const Value t183940[] = {TX(9340)}; call(G.shut_3318, undefined, t183940, uint32_t(1)); }), listed({Value(176.0), Value(116.0), Value(58.0)})}; invoke(t183938, NM(217), SITE(118077), t183939, uint32_t(3)); }); });
(void)({ const Value t183941 = P14_77765; ({ const Value t183942[] = {({ const Value t183943[] = {Value(62.8), Value(66.4), Value(7.2), Value(7.8)}; call(G.ov2_3320, undefined, t183943, uint32_t(4)); }), listed({Value(62.0), Value(68.0), Value(72.0)})}; invoke(t183941, NM(169), SITE(118078), t183942, uint32_t(2)); }); });
(void)({ const Value t183944 = P14_77765; ({ const Value t183945[] = {TX(166), ({ const Value t183946[] = {Value(62.8), Value(66.4), Value(6.0)}; call(G.ov2_3320, undefined, t183946, uint32_t(3)); }), listed({Value(176.0), Value(183.0), Value(187.0)})}; invoke(t183944, NM(217), SITE(118079), t183945, uint32_t(3)); }); });
(void)({ const Value t183947 = P14_77765; ({ const Value t183948[] = {TX(8011), TX(9341), listed({Value(226.0), Value(230.0), Value(231.0)})}; invoke(t183947, NM(217), SITE(118080), t183948, uint32_t(3)); }); });
(void)({ const Value t183949 = P14_77765; ({ const Value t183950[] = {({ const Value t183951[] = {Value(62.8), Value(66.4), Value(6.0)}; call(G.ov2_3320, undefined, t183951, uint32_t(3)); }), Value(60.0), Value(73.0), listed({listed({Value(0.0), TX(1551), Value(0.25)}), listed({Value(0.6), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.35)}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.5)})})}; invoke(t183949, NM(1710), SITE(118081), t183950, uint32_t(4)); }); });
(void)({ const Value t183952 = P14_77765; ({ const Value t183953[] = {({ const Value t183954[] = {Value(62.8), Value(67.6), Value(1.9)}; call(G.ov2_3320, undefined, t183954, uint32_t(3)); }), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.8)}; invoke(t183952, NM(169), SITE(118082), t183953, uint32_t(3)); }); });
(void)({ const Value t183955 = P14_77765; ({ const Value t183956[] = {({ const Value t183957[] = {Value(71.8), Value(52.6), Value(6.4), Value(8.2)}; call(G.ov2_3320, undefined, t183957, uint32_t(4)); }), Value(44.0), Value(61.0), listed({listed({Value(0.0), TX(1339), Value(0.3)}), listed({Value(1.0), TX(1400), Value(0.4)})})}; invoke(t183955, NM(1710), SITE(118083), t183956, uint32_t(4)); }); });
(void)({ const Value t183958 = P14_77765; ({ const Value t183959[] = {({ const Value t183960[] = {Value(71.8), Value(53.0), Value(4.7), Value(6.2)}; call(G.ov2_3320, undefined, t183960, uint32_t(4)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t183958, NM(169), SITE(118084), t183959, uint32_t(2)); }); });
(void)({ const Value t183961 = P14_77765; ({ const Value t183962[] = {TX(8011), ({ const Value t183963[] = {Value(71.8), Value(53.0), Value(4.1), Value(5.6)}; call(G.ov2_3320, undefined, t183963, uint32_t(4)); }), listed({Value(168.0), Value(175.0), Value(179.0)})}; invoke(t183961, NM(217), SITE(118085), t183962, uint32_t(3)); }); });
(void)({ const Value t183964 = P14_77765; ({ const Value t183965[] = {({ const Value t183966[] = {Value(71.8), Value(53.0), Value(4.1), Value(5.6)}; call(G.ov2_3320, undefined, t183966, uint32_t(4)); }), Value(47.0), Value(59.0), listed({listed({Value(0.0), TX(1551), Value(0.35)}), listed({Value(0.5), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.5)})})}; invoke(t183964, NM(1710), SITE(118086), t183965, uint32_t(4)); }); });
(void)({ const Value t183967 = P14_77765; ({ const Value t183968[] = {({ const Value t183969[] = {Value(71.8), Value(51.8), Value(2.6), Value(3.2)}; call(G.ov2_3320, undefined, t183969, uint32_t(4)); }), Value(0.4), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.8)}; invoke(t183967, NM(1709), SITE(118087), t183968, uint32_t(4)); }); });
(void)({ const Value t183970 = P14_77765; ({ const Value t183971[] = {({ const Value t183972[] = {TX(9342)}; call(G.half2_3316, undefined, t183972, uint32_t(1)); }), Value(46.0), Value(63.0), listed({listed({Value(0.0), TX(1400), Value(0.0)}), listed({Value(0.6), TX(1400), Value(0.1)}), listed({Value(0.9), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.28)})})}; invoke(t183970, NM(192), SITE(118088), t183971, uint32_t(4)); }); });
(void)({ const Value t183973 = P14_77765; ({ const Value t183974[] = {({ const Value t183975[] = {TX(9343)}; call(G.arch_3317, undefined, t183975, uint32_t(1)); }), Value(0.5), TX(1339), Value(0.35)}; invoke(t183973, NM(156), SITE(118089), t183974, uint32_t(4)); }); });
(void)({ const Value t183976 = P14_77765; ({ const Value t183977[] = {({ const Value t183978[] = {TX(9344)}; call(G.shut_3318, undefined, t183978, uint32_t(1)); }), TX(1407)}; invoke(t183976, NM(169), SITE(118090), t183977, uint32_t(2)); }); });
(void)({ const Value t183979 = P14_77765; ({ const Value t183980[] = {({ const Value t183981[] = {TX(9344)}; call(G.shut_3318, undefined, t183981, uint32_t(1)); }), Value(55.0), Value(59.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(81.0)}), Value(0.8)}), listed({Value(0.5), TX(1407), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.7)})})}; invoke(t183979, NM(1710), SITE(118091), t183980, uint32_t(4)); }); });
(void)({ const Value t183982 = P14_77765; ({ const Value t183983[] = {({ const Value t183984[] = {TX(9344)}; call(G.shut_3318, undefined, t183984, uint32_t(1)); }), Value(0.3), TX(2299), Value(0.6)}; invoke(t183982, NM(1709), SITE(118092), t183983, uint32_t(4)); }); });
(void)({ const Value t183985 = P14_77765; ({ const Value t183986[] = {({ const Value t183987[] = {TX(9345)}; call(G.half2_3316, undefined, t183987, uint32_t(1)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t183985, NM(154), SITE(118093), t183986, uint32_t(2)); }); });
(void)({ const Value t183988 = P14_77765; ({ const Value t183989[] = {({ const Value t183990[] = {TX(9345)}; call(G.half2_3316, undefined, t183990, uint32_t(1)); }), Value(0.6), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.9)}; invoke(t183988, NM(156), SITE(118094), t183989, uint32_t(4)); }); });
(void)({ const Value t183991 = P14_77765; ({ const Value t183992[] = {({ const Value t183993[] = {TX(9346)}; call(G.half2_3316, undefined, t183993, uint32_t(1)); }), TX(1408)}; invoke(t183991, NM(154), SITE(118095), t183992, uint32_t(2)); }); });
(void)({ const Value t183994 = P14_77765; ({ const Value t183995[] = {({ const Value t183996[] = {TX(9347)}; call(G.arch_3317, undefined, t183996, uint32_t(1)); }), Value(1.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.9)}; invoke(t183994, NM(156), SITE(118096), t183995, uint32_t(4)); }); });
(void)({ const Value t183997 = P14_77765; ({ const Value t183998[] = {({ const Value t183999[] = {TX(9348)}; call(G.half2_3316, undefined, t183999, uint32_t(1)); }), Value(37.0), Value(45.0), listed({listed({Value(0.0), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.4)})})}; invoke(t183997, NM(192), SITE(118097), t183998, uint32_t(4)); }); });
(void)({ const Value t184000 = P14_77765; ({ const Value t184001[] = {({ const Value t184002[] = {TX(9349)}; call(G.run4_3319, undefined, t184002, uint32_t(1)); }), Value(0.5), TX(1339), Value(0.4)}; invoke(t184000, NM(1709), SITE(118098), t184001, uint32_t(4)); }); });
Value M6_77766 = ({ const Value t184003[] = {TX(9350)}; call(G.half2_3316, undefined, t184003, uint32_t(1)); });
(void)({ const Value t184004 = P14_77765; ({ const Value t184005[] = {M6_77766, listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t184004, NM(154), SITE(118099), t184005, uint32_t(2)); }); });
(void)({ const Value t184006 = P14_77765; ({ const Value t184007[] = {M6_77766, Value(17.0), Value(38.4), listed({listed({Value(0.0), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.5)}), listed({Value(0.4), TX(1408), Value(0.1)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(95.0)}), Value(0.55)})})}; invoke(t184006, NM(192), SITE(118100), t184007, uint32_t(4)); }); });
(void)({ const Value t184008 = P14_77765; ({ const Value t184009[] = {M6_77766, Value(0.4), TX(2299), Value(0.7)}; invoke(t184008, NM(156), SITE(118101), t184009, uint32_t(4)); }); });
(void)({ const Value t184010 = P14_77765; ({ const Value t184011[] = {({ const Value t184012[] = {TX(9351)}; call(G.half2_3316, undefined, t184012, uint32_t(1)); }), TX(1408)}; invoke(t184010, NM(154), SITE(118102), t184011, uint32_t(2)); }); });
for (Walk t184013(listed({Value(22.6), Value(25.0), Value(27.4), Value(29.8), Value(32.2)})); t184013.next();) { Value y_77769 = t184013.now();
(void)({ const Value t184014 = P14_77765; ({ const Value t184015[] = {glue({TX(2295), ({ const Value t184016[] = {Value(((-41.0) - ((num(y_77769) - 22.0) * 0.6)))}; call(G.R_3312, undefined, t184016, uint32_t(1)); }), TX(25), y_77769, TX(8438), ({ const Value t184017[] = {Value((41.0 + ((num(y_77769) - 22.0) * 0.6)))}; call(G.R_3312, undefined, t184017, uint32_t(1)); })}), Value(0.4), listed({Value(50.0), Value(54.0), Value(58.0)}), Value(0.85)}; invoke(t184014, NM(156), SITE(118103), t184015, uint32_t(4)); }); });
}
(void)({ const Value t184018 = P14_77765; ({ const Value t184019[] = {({ const Value t184020[] = {TX(9352)}; call(G.arch_3317, undefined, t184020, uint32_t(1)); }), Value(0.6), listed({Value(108.0), Value(114.0), Value(119.0)}), Value(0.7)}; invoke(t184018, NM(156), SITE(118104), t184019, uint32_t(4)); }); });
(void)({ const Value t184021 = P14_77765; ({ const Value t184022[] = {({ const Value t184023[] = {TX(9353)}; call(G.shut_3318, undefined, t184023, uint32_t(1)); }), TX(1408)}; invoke(t184021, NM(169), SITE(118105), t184022, uint32_t(2)); }); });
(void)({ const Value t184024 = P14_77765; ({ const Value t184025[] = {({ const Value t184026[] = {TX(9354)}; call(G.shut_3318, undefined, t184026, uint32_t(1)); }), Value(23.0), Value(30.0), listed({listed({Value(0.0), listed({Value(66.0), Value(71.0), Value(75.0)})}), listed({Value(1.0), listed({Value(30.0), Value(33.0), Value(36.0)})})})}; invoke(t184024, NM(1710), SITE(118106), t184025, uint32_t(4)); }); });
(void)({ const Value t184027 = P14_77765; ({ const Value t184028[] = {({ const Value t184029[] = {TX(9355)}; call(G.run4_3319, undefined, t184029, uint32_t(1)); }), Value(0.5), listed({Value(112.0), Value(118.0), Value(123.0)}), Value(0.6)}; invoke(t184027, NM(1709), SITE(118107), t184028, uint32_t(4)); }); });
(void)({ const Value t184030 = P14_77765; ({ const Value t184031[] = {({ const Value t184032[] = {TX(9356)}; call(G.half2_3316, undefined, t184032, uint32_t(1)); }), Value(13.0), Value(18.0), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(66.0)})}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)})})})}; invoke(t184030, NM(192), SITE(118108), t184031, uint32_t(4)); }); });
(void)({ const Value t184033 = P14_77765; ({ const Value t184034[] = {({ const Value t184035[] = {TX(9357)}; call(G.shut_3318, undefined, t184035, uint32_t(1)); }), Value(13.0), Value(22.0), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(66.0)})}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)})})})}; invoke(t184033, NM(1710), SITE(118109), t184034, uint32_t(4)); }); });
(void)({ const Value t184036 = P14_77765; ({ const Value t184037[] = {({ const Value t184038[] = {TX(9358)}; call(G.run4_3319, undefined, t184038, uint32_t(1)); }), Value(0.6), TX(1408), Value(0.9)}; invoke(t184036, NM(1709), SITE(118110), t184037, uint32_t(4)); }); });
(void)({ const Value t184039 = P14_77765; ({ const Value t184040[] = {Value(0.0), Value(33.4), Value(52.0), Value(11.0)}; invoke(t184039, NM(542), SITE(118111), t184040, uint32_t(4)); }); });
(void)({ const Value t184041 = P14_77765; ({ const Value t184042[] = {({ const Value t184043[] = {TX(9359)}; call(G.run4_3319, undefined, t184043, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.7)}; invoke(t184041, NM(1709), SITE(118112), t184042, uint32_t(4)); }); });
return undefined;
}
// bonnet 112878
Value w13276(const Call& c) { (void)c;     Value P14_78284 = c[0]; 
(void)({ const Value t189075 = P14_78284; ({ const Value t189076[] = {TX(10331), Value((-20.0)), Value((-12.0)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.6), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t189075, NM(192), SITE(119832), t189076, uint32_t(4)); }); });
(void)({ const Value t189077 = P14_78284; ({ const Value t189078[] = {TX(10332), Value(0.4), TX(2299), Value(0.6)}; invoke(t189077, NM(156), SITE(119833), t189078, uint32_t(4)); }); });
(void)({ const Value t189079 = P14_78284; ({ const Value t189080[] = {TX(10333), Value(0.9), TX(1408), Value(1.0)}; invoke(t189079, NM(156), SITE(119834), t189080, uint32_t(4)); }); });
(void)({ const Value t189081 = P14_78284; ({ const Value t189082[] = {TX(10334), Value(0.9), TX(1408), Value(1.0)}; invoke(t189081, NM(156), SITE(119835), t189082, uint32_t(4)); }); });
return undefined;
}
// front 117182
Value w13449(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79430 = c[0]; 
Value D9_79431 = ({ const Value t196559[] = {G.F43_3448}; call(G.sym_3368, undefined, t196559, uint32_t(1)); });
(void)({ const Value t196560 = P14_79430; ({ const Value t196561[] = {Value(81.0), Value(34.7), Value(26.5)}; invoke(t196560, NM(513), SITE(122764), t196561, uint32_t(3)); }); });
(void)({ const Value t196562[] = {P14_79430, Value(126.0), Value(12.0), Value(18.0)}; call(G.under5_3374, undefined, t196562, uint32_t(4)); });
(void)({ const Value t196563 = P14_79430; ({ const Value t196564[] = {D9_79431}; invoke(t196563, NM(154), SITE(122765), t196564, uint32_t(1)); }); });
(void)({ const Value t196565[] = {P14_79430, D9_79431, Value(94.8), Value(14.0), Value(121.8)}; call(G.round11_3372, undefined, t196565, uint32_t(5)); });
(void)({ const Value t196566[] = {P14_79430, D9_79431, Value(24.0), Value(34.0), Value(48.0), TX(1400), Value(0.1)}; call(G.band4_3373, undefined, t196566, uint32_t(7)); });
Value W6_79432 = TX(11836);
(void)({ const Value t196567[] = {P14_79430, W6_79432, TX(11837), Value(87.0), Value(117.0), listed({listed({Value(33.0), Value(98.0), Value(21.0), Value(12.0)})})}; call(G.pane6_3375, undefined, t196567, uint32_t(6)); });
(void)({ const Value t196568 = P14_79430; ({ const Value t196569[] = {({ const Value t196570[] = {Value(0.0), Value(107.0), Value(14.0), Value(6.0), Value(1.8)}; call(G.box6_3371, undefined, t196570, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t196568, NM(154), SITE(122766), t196569, uint32_t(3)); }); });
(void)({ const Value t196571 = P14_79430; ({ const Value t196572[] = {TX(11838), Value(1.2), TX(1408), Value(1.0)}; invoke(t196571, NM(156), SITE(122767), t196572, uint32_t(4)); }); });
(void)({ const Value t196573 = P14_79430; ({ const Value t196574[] = {W6_79432, Value(0.5), TX(2304), Value(0.9)}; invoke(t196573, NM(156), SITE(122768), t196574, uint32_t(4)); }); });
Value N8_79433 = TX(11839);
(void)({ const Value t196575 = P14_79430; ({ const Value t196576[] = {N8_79433, Value(59.0), Value(89.0), listed({listed({Value(0.0), TX(1339), Value(0.55)}), listed({Value(0.55), TX(1339), Value(0.2)}), listed({Value(1.0), TX(1400), Value(0.1)})})}; invoke(t196575, NM(192), SITE(122769), t196576, uint32_t(4)); }); });
(void)({ const Value t196577 = P14_79430; ({ const Value t196578[] = {TX(11840), Value(0.5), TX(2299), Value(0.75)}; invoke(t196577, NM(1709), SITE(122770), t196578, uint32_t(4)); }); });
(void)({ const Value t196579 = P14_79430; ({ const Value t196580[] = {TX(11841), Value(59.0), Value(86.0), listed({listed({Value(0.0), TX(1400), Value(0.2)}), listed({Value(1.0), TX(1400), Value(0.05)})})}; invoke(t196579, NM(1710), SITE(122771), t196580, uint32_t(4)); }); });
Value V3_79434 = TX(11842);
(void)({ const Value t196581 = P14_79430; ({ const Value t196582[] = {V3_79434, TX(1408)}; invoke(t196581, NM(169), SITE(122772), t196582, uint32_t(2)); }); });
{ double x_79438 = 26.0;
for (; (x_79438 < 43.0); (void)(x_79438 = (x_79438 + 1.8))) {
(void)({ const Value t196584 = P14_79430; ({ const Value t196585[] = {glue({TX(2295), Value(x_79438), TX(11843), Value(x_79438), TX(11844)}), Value(0.25), listed({Value(76.0), Value(82.0), Value(86.0)}), Value(0.5)}; invoke(t196584, NM(1709), SITE(122773), t196585, uint32_t(4)); }); });
} }
(void)({ const Value t196586 = P14_79430; ({ const Value t196587[] = {V3_79434, Value(0.45), TX(2299), Value(0.8)}; invoke(t196586, NM(1709), SITE(122774), t196587, uint32_t(4)); }); });
(void)({ const Value t196588 = P14_79430; ({ const Value t196589[] = {TX(11845), Value(64.0), Value(88.0), listed({listed({Value(0.0), TX(1339), Value(0.05)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t196588, NM(1710), SITE(122775), t196589, uint32_t(4)); }); });
(void)({ const Value t196590 = P14_79430; ({ const Value t196591[] = {TX(11846), TX(1408)}; invoke(t196590, NM(154), SITE(122776), t196591, uint32_t(2)); }); });
(void)({ const Value t196592 = P14_79430; ({ const Value t196593[] = {TX(11847), Value(46.0), Value(56.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.34)})})}; invoke(t196592, NM(192), SITE(122777), t196593, uint32_t(4)); }); });
(void)({ const Value t196594 = P14_79430; ({ const Value t196595[] = {({ const Value t196596[] = {Value(0.0), Value(50.4), Value(5.7), Value(4.1)}; call(G.ell_3370, undefined, t196596, uint32_t(4)); }), TX(1407)}; invoke(t196594, NM(154), SITE(122778), t196595, uint32_t(2)); }); });
(void)({ const Value t196597 = P14_79430; ({ const Value t196598[] = {({ const Value t196599[] = {Value(0.0), Value(50.4), Value(4.8), Value(3.3)}; call(G.ell_3370, undefined, t196599, uint32_t(4)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t196597, NM(154), SITE(122779), t196598, uint32_t(2)); }); });
(void)({ const Value t196600 = P14_79430; ({ const Value t196601[] = {({ const Value t196602[] = {Value(0.0), Value(50.4), Value(1.6), Value(2.4)}; call(G.ell_3370, undefined, t196602, uint32_t(4)); }), TX(1407)}; invoke(t196600, NM(154), SITE(122780), t196601, uint32_t(2)); }); });
(void)({ const Value t196603 = P14_79430; ({ const Value t196604[] = {({ const Value t196605[] = {Value(0.0), Value(50.4), Value(5.7), Value(4.1)}; call(G.ell_3370, undefined, t196605, uint32_t(4)); }), Value(0.3), TX(2299), Value(0.7)}; invoke(t196603, NM(156), SITE(122781), t196604, uint32_t(4)); }); });
Value L2_79435 = TX(11848);
(void)({ const Value t196606 = P14_79430; ({ const Value t196607[] = {L2_79435, listed({Value(38.0), Value(43.0), Value(47.0)})}; invoke(t196606, NM(169), SITE(122782), t196607, uint32_t(2)); }); });
(void)({ const Value t196608 = P14_79430; ({ const Value t196609[] = {L2_79435, Value(56.0), Value(72.0), listed({listed({Value(0.0), listed({Value(120.0), Value(130.0), Value(136.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(170.0), Value(180.0), Value(186.0)}), Value(0.55)})})}; invoke(t196608, NM(1710), SITE(122783), t196609, uint32_t(4)); }); });
(void)({ const Value t196610 = P14_79430; ({ const Value t196611[] = {({ const Value t196612[] = {Value(77.6), Value(62.4), Value(4.9)}; call(G.ell_3370, undefined, t196612, uint32_t(3)); }), TX(1408)}; invoke(t196610, NM(169), SITE(122784), t196611, uint32_t(2)); }); });
(void)({ const Value t196613 = P14_79430; ({ const Value t196614[] = {({ const Value t196615[] = {Value(77.6), Value(62.4), Value(4.2)}; call(G.ell_3370, undefined, t196615, uint32_t(3)); }), TX(1407)}; invoke(t196613, NM(169), SITE(122785), t196614, uint32_t(2)); }); });
(void)({ const Value t196616 = P14_79430; ({ const Value t196617[] = {TX(166), ({ const Value t196618[] = {Value(77.6), Value(62.4), Value(3.3)}; call(G.ell_3370, undefined, t196618, uint32_t(3)); }), listed({Value(170.0), Value(182.0), Value(190.0)})}; invoke(t196616, NM(217), SITE(122786), t196617, uint32_t(3)); }); });
(void)({ const Value t196619 = P14_79430; ({ const Value t196620[] = {({ const Value t196621[] = {Value(77.6), Value(62.4), Value(1.5)}; call(G.ell_3370, undefined, t196621, uint32_t(3)); }), listed({Value(70.0), Value(80.0), Value(88.0)}), Value(0.8)}; invoke(t196619, NM(169), SITE(122787), t196620, uint32_t(3)); }); });
(void)({ const Value t196622 = P14_79430; ({ const Value t196623[] = {TX(11849), listed({Value(142.0), Value(152.0), Value(158.0)})}; invoke(t196622, NM(169), SITE(122788), t196623, uint32_t(2)); }); });
(void)({ const Value t196624 = P14_79430; ({ const Value t196625[] = {TX(1711), TX(11850), listed({Value(186.0), Value(178.0), Value(158.0)})}; invoke(t196624, NM(217), SITE(122789), t196625, uint32_t(3)); }); });
(void)({ const Value t196626 = P14_79430; ({ const Value t196627[] = {TX(8011), TX(11851), listed({Value(196.0), Value(204.0), Value(208.0)})}; invoke(t196626, NM(217), SITE(122790), t196627, uint32_t(3)); }); });
(void)({ const Value t196628 = P14_79430; ({ const Value t196629[] = {L2_79435, Value(56.0), Value(72.0), listed({listed({Value(0.0), TX(1551), Value(0.0)}), listed({Value(0.6), TX(1551), Value(0.04)}), listed({Value(1.0), TX(1551), Value(0.26)})})}; invoke(t196628, NM(1710), SITE(122791), t196629, uint32_t(4)); }); });
(void)({ const Value t196630 = P14_79430; ({ const Value t196631[] = {L2_79435, Value(0.5), TX(2299), Value(0.85)}; invoke(t196630, NM(1709), SITE(122792), t196631, uint32_t(4)); }); });
Value O2_79436 = TX(11852);
(void)({ const Value t196632 = P14_79430; ({ const Value t196633[] = {TX(11853), Value(19.0), Value(49.0), listed({listed({Value(0.0), TX(1339), Value(0.3)}), listed({Value(0.4), TX(1400), Value(0.04)}), listed({Value(1.0), TX(1400), Value(0.14)})})}; invoke(t196632, NM(1710), SITE(122793), t196633, uint32_t(4)); }); });
(void)({ const Value t196634 = P14_79430; ({ const Value t196635[] = {O2_79436, TX(1408)}; invoke(t196634, NM(169), SITE(122794), t196635, uint32_t(2)); }); });
(void)({ const Value t196636[] = {P14_79430, O2_79436, Value(60.0), Value(90.0), Value(22.0), Value(48.0), Value(3.0), Value(2.0), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.7)}; call(G.scales_3449, undefined, t196636, uint32_t(10)); });
(void)({ const Value t196637[] = {P14_79430, TX(11854), Value((-90.0)), Value((-60.0)), Value(22.0), Value(48.0), Value(3.0), Value(2.0), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.7)}; call(G.scales_3449, undefined, t196637, uint32_t(10)); });
(void)({ const Value t196638 = P14_79430; ({ const Value t196639[] = {O2_79436, Value(0.55), TX(2299), Value(0.8)}; invoke(t196638, NM(1709), SITE(122795), t196639, uint32_t(4)); }); });
(void)({ const Value t196640 = P14_79430; ({ const Value t196641[] = {TX(11855), Value(18.0), Value(38.0), listed({listed({Value(0.0), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.6)})})}; invoke(t196640, NM(1710), SITE(122796), t196641, uint32_t(4)); }); });
Value G14_79437 = TX(11856);
(void)({ const Value t196642 = P14_79430; ({ const Value t196643[] = {G14_79437, TX(1408)}; invoke(t196642, NM(154), SITE(122797), t196643, uint32_t(2)); }); });
(void)({ const Value t196644[] = {P14_79430, G14_79437, Value((-54.0)), Value(54.0), Value(19.0), Value(38.0), Value(3.0), Value(2.0), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.65)}; call(G.scales_3449, undefined, t196644, uint32_t(10)); });
(void)({ const Value t196645 = P14_79430; ({ const Value t196646[] = {G14_79437, Value(0.55), TX(2299), Value(0.8)}; invoke(t196645, NM(156), SITE(122798), t196646, uint32_t(4)); }); });
(void)({ const Value t196647 = P14_79430; ({ const Value t196648[] = {TX(11857), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t196647, NM(154), SITE(122799), t196648, uint32_t(2)); }); });
(void)({ const Value t196649 = P14_79430; ({ const Value t196650[] = {TX(11858), Value(0.4), TX(1408), Value(0.8)}; invoke(t196649, NM(156), SITE(122800), t196650, uint32_t(4)); }); });
(void)({ const Value t196651 = P14_79430; ({ const Value t196652[] = {Value(0.0), Value(36.4), Value(52.0), Value(11.0)}; invoke(t196651, NM(542), SITE(122801), t196652, uint32_t(4)); }); });
return undefined;
}
// draw 119658
Value w13577(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80211 = c[0]; Value L2_80212 = c[1]; Value X_80213 = c[2]; 
const Value t201293 = listOf(({ const Value t201292[] = {P14_80211, L2_80212, X_80213, made(SHAPE(1897), {Value(0.86), Value(0.9), Value(7.0), Value(12.0), Value(6.0)})}; call(G.gap2_3483, undefined, t201292, uint32_t(4)); })); Value x_80214 = element(t201293, 0.0); Value y_80215 = element(t201293, 1.0);
(void)({ const Value t201294[] = {P14_80211, ({ const Value t201295[] = {Value((num(x_80214) * 0.66)), Value(0.0), Value((num(x_80214) * 0.7)), Value((num(y_80215) - 3.0)), Value(3.0)}; call(G.between4_3493, undefined, t201295, uint32_t(5)); }), Value(0.0), y_80215, Value(0.08)}; call(G.raise_3486, undefined, t201294, uint32_t(5)); });
(void)({ const Value t201296[] = {P14_80211, ({ const Value t201297[] = {Value((num(x_80214) * 0.66)), Value(0.0), Value((num(x_80214) * 0.7)), Value((num(y_80215) - 3.0)), Value(3.0)}; call(G.two5_3491, undefined, t201297, uint32_t(5)); }), Value(0.3), Value(1.4)}; call(G.fold_3485, undefined, t201296, uint32_t(4)); });
(void)({ const Value t201298[] = {P14_80211, Value((num(({ const Value t201299[] = {Value(4.0)}; call(X_80213, undefined, t201299, uint32_t(1)); })) * 0.86)), Value((num(({ const Value t201300[] = {Value((num(L2_80212) - 30.0))}; call(X_80213, undefined, t201300, uint32_t(1)); })) * 0.84)), Value(0.0), add(L2_80212, Value(20.0)), Value(7.0), Value(24.0), made(SHAPE(1894), {Value(3.0)})}; call(G.wing_3481, undefined, t201298, uint32_t(8)); });
for (Walk t201301(listed({Value(29.0)})); t201301.next();) { Value m3_80217 = t201301.now();
{
(void)({ const Value t201302 = P14_80211; ({ const Value t201303[] = {glue({TX(2295), Value((num(m3_80217) - 5.4)), TX(25), ({ const Value t201304[] = {Value((num(L2_80212) * 0.34))}; call(G.N5_3479, undefined, t201304, uint32_t(1)); }), TX(2296), add(m3_80217, Value(5.4)), TX(25), ({ const Value t201305[] = {Value((num(L2_80212) * 0.34))}; call(G.N5_3479, undefined, t201305, uint32_t(1)); }), TX(8013), add(m3_80217, Value(1.0)), TX(25), ({ const Value t201306[] = {Value((num(L2_80212) * 0.39))}; call(G.N5_3479, undefined, t201306, uint32_t(1)); }), TX(183), m3_80217, TX(25), ({ const Value t201307[] = {Value((num(L2_80212) * 0.46))}; call(G.N5_3479, undefined, t201307, uint32_t(1)); }), TX(8013), Value((num(m3_80217) - 1.0)), TX(25), ({ const Value t201308[] = {Value((num(L2_80212) * 0.39))}; call(G.N5_3479, undefined, t201308, uint32_t(1)); }), TX(183), Value((num(m3_80217) - 5.4)), TX(25), ({ const Value t201309[] = {Value((num(L2_80212) * 0.34))}; call(G.N5_3479, undefined, t201309, uint32_t(1)); }), TX(2297)}), TX(1408), Value(0.9)}; invoke(t201302, NM(169), SITE(124271), t201303, uint32_t(3)); }); });
}
}
Value q2_80216 = ({ const Value t201310[] = {Value((num(L2_80212) - 36.0))}; call(X_80213, undefined, t201310, uint32_t(1)); });
(void)({ const Value t201311[] = {P14_80211, Value((num(q2_80216) * 0.66)), Value((num(q2_80216) * 0.94)), Value((num(L2_80212) - 64.0)), Value((num(L2_80212) - 38.0))}; call(G.lid4_3489, undefined, t201311, uint32_t(5)); });
return undefined;
}
// constructor 121888
Value w13785(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_81357 = c[0]; 
(void)({ const Value t204297 = gl_81357; set(self, NM(278), t204297, SITE(126863)); t204297; });
Value f3_81358 = ({ const Value t204298[] = {Value(((G.MOST13_3585 * 6.0) * 5.0))}; construct(global(NM(485), SITE(126864)), t204298, uint32_t(1)); });
{ Box* i_81359 = box(Value(0.0));
for (bool t204299 = false;; t204299 = true) { if (t204299) { i_81359 = box(i_81359->v); (i_81359->v = Value((num(i_81359->v) + 1.0)));
 } if (!({ Value t204300 = i_81359->v; less(t204300, Value(G.MOST13_3585), 0); })) break;
{
Value p_81360 = listed({call(G.rnd3_3583, undefined, nullptr, uint32_t(0)), call(G.rnd3_3583, undefined, nullptr, uint32_t(0)), call(G.rnd3_3583, undefined, nullptr, uint32_t(0))});
(void)({ const Value t204301 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value(0.0), Value(1.0)})}); ({ const Value t204302[] = {Value(function(w13786, "", 2, {f3_81358, p_81360, Value(reinterpret_cast<uint64_t>(i_81359), 0)}, 2))}; invoke(t204301, NM(12), SITE(126865), t204302, uint32_t(1)); }); });
}
} }
(void)({ const Value t204305 = ({ const Value t204303 = gl_81357; ({ const Value t204304[] = {TX(12610), f3_81358}; invoke(t204303, NM(1659), SITE(126866), t204304, uint32_t(2)); }); }); set(self, NM(1659), t204305, SITE(126867)); t204305; });
(void)({ const Value t204306 = Value(object()); set(self, NM(1204), t204306, SITE(126868)); t204306; });
(void)({ const double t204307 = 1.0; set(self, NM(863), Value(t204307), SITE(126869)); t204307; });
return self;
}
// function 122441
Value w13840(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value K_81604 = c.fn->held_()[0]; const Value s2_81573 = c.fn->held_()[1]; const Value yard3_81693 = c.fn->held_()[2]; const Value alive2_81694 = c.fn->held_()[3];   
return ({ const Value t205447 = get(self, NM(1419), SITE(127853)); ({ const Value t205448[] = {self, K_81604, s2_81573, ({ Arr* t205449 = array(2); spread(t205449, yard3_81693); spread(t205449, alive2_81694); Value{t205449}; })}; invoke(t205447, NM(271), SITE(127854), t205448, uint32_t(4)); }); });
}
// run 122557
Value w13853(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_81739 = c[0]; Value g_81740 = c[1]; const Value t205528 = c[2]; needObject(t205528); Value v_81741 = get(t205528, NM(141), SITE(127914)); Value f3_81742 = get(t205528, NM(154), SITE(127915)); Value w_81743 = get(t205528, NM(32), SITE(127916)); Value h4_81744 = get(t205528, NM(155), SITE(127917)); Value yh_81745 = get(t205528, NM(574), SITE(127918)); Value gr_81746 = get(t205528, NM(3079), SITE(127919)); Value up6_81747 = get(t205528, NM(603), SITE(127920)); Value dir_81748 = get(t205528, NM(85), SITE(127921)); Value chase_81749 = get(t205528, NM(2530), SITE(127922)); Value hood_81750 = get(t205528, NM(1696), SITE(127923)); Value K_81751 = get(t205528, NM(956), SITE(127924)); Value L2_81752 = get(t205528, NM(190), SITE(127925)); 
double far6_81753 = ((std::fabs(num(v_81741)) * 0.024) * num(({ const Value t205529[] = {Value(std::fabs(num(v_81741))), Value(22.0), Value(72.0)}; call(G.ease_28, undefined, t205529, uint32_t(3)); })));
(void)({ const Value t205530 = g_81740; ({ const Value t205531[] = {get(g_81740, NM(2981), SITE(127926))}; invoke(t205530, NM(2980), SITE(127927), t205531, uint32_t(1)); }); });
if ((far6_81753 > 0.06)) {
{
{
(void)({ const Value t205532 = g_81740; ({ const Value t205533[] = {get(g_81740, NM(2981), SITE(127928))}; invoke(t205532, NM(1676), SITE(127929), t205533, uint32_t(1)); }); });
(void)({ const Value t205534 = g_81740; ({ const Value t205535[] = {get(g_81740, NM(3048), SITE(127930))}; invoke(t205534, NM(3049), SITE(127931), t205535, uint32_t(1)); }); });
(void)({ const Value t205536 = g_81740; ({ const Value t205537[] = {Value(false)}; invoke(t205536, NM(1677), SITE(127932), t205537, uint32_t(1)); }); });
(void)({ const Value t205538 = g_81740; ({ const Value t205539[] = {get(g_81740, NM(1675), SITE(127933))}; invoke(t205538, NM(2980), SITE(127934), t205539, uint32_t(1)); }); });
(void)({ const Value t205540 = g_81740; ({ const Value t205541[] = {Value(false), Value(false), Value(false), Value(true)}; invoke(t205540, NM(3097), SITE(127935), t205541, uint32_t(4)); }); });
(void)({ const Value t205542 = g_81740; ({ const Value t205543[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t205542, NM(3051), SITE(127936), t205543, uint32_t(4)); }); });
(void)({ const Value t205544 = g_81740; ({ const Value t205545[] = {get(g_81740, NM(3057), SITE(127937))}; invoke(t205544, NM(149), SITE(127938), t205545, uint32_t(1)); }); });
{ double n3_81756 = 1.0;
for (; (n3_81756 < 9.0); (n3_81756 = (n3_81756 + 1.0))) {
{
(void)({ const Value t205547 = gl_81739; ({ const Value t205548[] = {TX(12667), made(SHAPE(1960), {({ const Value t205549 = gl_81739; ({ const Value t205550[] = {Value((4.0 * Jpow(1.7, (n3_81756 - 1.0))))}; invoke(t205549, NM(98), SITE(127939), t205550, uint32_t(1)); }); }), Value((1.0 - (0.08 * n3_81756)))})}; invoke(t205547, NM(568), SITE(127940), t205548, uint32_t(2)); }); });
(void)({ const Value t205551 = g_81740; ({ const Value t205552[] = {get(get(gl_81739, NM(1588), SITE(127941)), NM(141), SITE(127942))}; invoke(t205551, NM(2982), SITE(127943), t205552, uint32_t(1)); }); });
(void)({ const Value t205553 = g_81740; ({ const Value t205554[] = {get(g_81740, NM(2983), SITE(127944)), Value(0.0), Value(4.0)}; invoke(t205553, NM(2984), SITE(127945), t205554, uint32_t(3)); }); });
}
} }
(void)({ const Value t205555 = g_81740; ({ const Value t205556[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t205555, NM(3097), SITE(127946), t205556, uint32_t(4)); }); });
(void)({ const Value t205557 = g_81740; ({ const Value t205558[] = {Value(true)}; invoke(t205557, NM(1677), SITE(127947), t205558, uint32_t(1)); }); });
(void)({ const Value t205559 = g_81740; ({ const Value t205560[] = {get(g_81740, NM(2981), SITE(127948))}; invoke(t205559, NM(2980), SITE(127949), t205560, uint32_t(1)); }); });
}
Value pace5_81754 = ({ const Value t205561 = get(get(self, NM(947), SITE(127950)), NM(156), SITE(127951)); ({ const Value t205562[] = {Value(function(w13854, "", 1, {v_81741}, 2))}; invoke(t205561, NM(4), SITE(127952), t205562, uint32_t(1)); }); });
if (truthy(chase_81749)) {
(void)({ const Value t205563 = pace5_81754; ({ const Value t205564[] = {chase_81749}; invoke(t205563, NM(5), SITE(127953), t205564, uint32_t(1)); }); });
}
if (truthy(lengthOf(pace5_81754, SITE(127954)))) {
{
(void)({ const Value t205565 = g_81740; ({ const Value t205566[] = {get(g_81740, NM(2981), SITE(127955))}; invoke(t205565, NM(1676), SITE(127956), t205566, uint32_t(1)); }); });
(void)({ const Value t205567 = g_81740; ({ const Value t205568[] = {Value(false)}; invoke(t205567, NM(1677), SITE(127957), t205568, uint32_t(1)); }); });
(void)({ const Value t205569 = g_81740; ({ const Value t205570[] = {get(g_81740, NM(1675), SITE(127958))}; invoke(t205569, NM(2980), SITE(127959), t205570, uint32_t(1)); }); });
(void)({ const Value t205571 = g_81740; ({ const Value t205572[] = {Value(false), Value(false), Value(false), Value(true)}; invoke(t205571, NM(3097), SITE(127960), t205572, uint32_t(4)); }); });
for (Walk t205573(pace5_81754); t205573.next();) { Value q2_81758 = t205573.now();
(void)({ const Value t205574 = self; ({ const Value t205575[] = {get(q2_81758, NM(571), SITE(127961)), listed({get(q2_81758, NM(0), SITE(127962)), get(q2_81758, NM(33), SITE(127963)), get(q2_81758, NM(74), SITE(127964))}), get(q2_81758, NM(100), SITE(127965)), get(q2_81758, NM(143), SITE(127966)), get(q2_81758, NM(516), SITE(127967)), listed({Value(0.0), Value(0.0), Value(0.0)}), K_81751, L2_81752, Value(2.0), get(q2_81758, NM(2879), SITE(127968))}; invoke(t205574, NM(31), SITE(127969), t205575, uint32_t(10)); }); });
}
(void)({ const Value t205576 = g_81740; ({ const Value t205577[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t205576, NM(3097), SITE(127970), t205577, uint32_t(4)); }); });
(void)({ const Value t205578 = g_81740; ({ const Value t205579[] = {Value(true)}; invoke(t205578, NM(1677), SITE(127971), t205579, uint32_t(1)); }); });
(void)({ const Value t205580 = g_81740; ({ const Value t205581[] = {get(g_81740, NM(2981), SITE(127972))}; invoke(t205580, NM(2980), SITE(127973), t205581, uint32_t(1)); }); });
}
}
Value t_81755 = ({ const Value t205582 = gl_81739; invoke(t205582, NM(3107), SITE(127974), nullptr, uint32_t(0)); });
(void)({ const Value t205583 = g_81740; ({ const Value t205584[] = {get(g_81740, NM(1675), SITE(127975))}; invoke(t205583, NM(2980), SITE(127976), t205584, uint32_t(1)); }); });
(void)({ const Value t205585 = gl_81739; ({ const Value t205586[] = {TX(4651), made(SHAPE(1961), {Value(0.0), listed({Value((0.5 + ((std::tan(num(({ const Value t205587[] = {dir_81748, Value((-0.6)), Value(0.6)}; call(G.clamp_25, undefined, t205587, uint32_t(3)); }))) * num(f3_81742)) / num(w_81743)))), Value((1.0 - ((num(yh_81745) - (num(gr_81746) * num(f3_81742))) / num(h4_81744))))}), listed({Value(({ double t205588 = (far6_81753 * num(h4_81744)); (t205588 / (num(up6_81747) * num(f3_81742))); })), Value(({ double t205589 = (far6_81753 * num(w_81743)); (t205589 / (8.5 * num(f3_81742))); })), Value(0.3), Value(far6_81753)})})}; invoke(t205585, NM(568), SITE(127977), t205586, uint32_t(2)); }); });
(void)({ const Value t205590 = gl_81739; ({ const Value t205591[] = {t_81755}; invoke(t205590, NM(887), SITE(127978), t205591, uint32_t(1)); }); });
(void)({ const Value t205592 = gl_81739; ({ const Value t205593[] = {({ Obj* t205594 = object(2); copyInto(t205594, get(gl_81739, NM(1588), SITE(127979))); t205594->put(NM(86), Value(0.0)); Value{t205594}; }), Value(0.0), Value(0.0)}; invoke(t205592, NM(271), SITE(127980), t205593, uint32_t(3)); }); });
(void)({ const Value t205595 = g_81740; ({ const Value t205596[] = {get(get(gl_81739, NM(1588), SITE(127981)), NM(141), SITE(127982))}; invoke(t205595, NM(2982), SITE(127983), t205596, uint32_t(1)); }); });
(void)({ const Value t205597 = g_81740; ({ const Value t205598[] = {get(g_81740, NM(2983), SITE(127984)), Value(0.0), Value(4.0)}; invoke(t205597, NM(2984), SITE(127985), t205598, uint32_t(3)); }); });
(void)({ const Value t205599 = g_81740; ({ const Value t205600[] = {get(g_81740, NM(1675), SITE(127986))}; invoke(t205599, NM(1676), SITE(127987), t205600, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t205601 = g_81740; ({ const Value t205602[] = {Value(false), Value(false), Value(false), Value(true)}; invoke(t205601, NM(3097), SITE(127988), t205602, uint32_t(4)); }); });
(void)({ const Value t205603 = g_81740; ({ const Value t205604[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t205603, NM(3051), SITE(127989), t205604, uint32_t(4)); }); });
(void)({ const Value t205605 = g_81740; ({ const Value t205606[] = {get(g_81740, NM(3057), SITE(127990))}; invoke(t205605, NM(149), SITE(127991), t205606, uint32_t(1)); }); });
(void)({ const Value t205607 = g_81740; ({ const Value t205608[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t205607, NM(3097), SITE(127992), t205608, uint32_t(4)); }); });
if (truthy(({ const Value t205609 = hood_81750; !truthy(t205609) ? t205609 : Value(double(i32(num(get(self, NM(86), SITE(127993)))) & i32(1.0))); }))) {
(void)({ const Value t205610 = gl_81739; invoke(t205610, NM(3107), SITE(127994), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t205611 = g_81740; ({ const Value t205612[] = {get(g_81740, NM(2981), SITE(127995))}; invoke(t205611, NM(1676), SITE(127996), t205612, uint32_t(1)); }); });
return undefined;
}
// mix8 122792
Value w13873(const Call& c) { (void)c;     Value a2_81912 = c[0]; Value b_81913 = c[1]; Value f3_81914 = c[2]; 
return add(a2_81912, Value(((num(b_81913) - num(a2_81912)) * num(f3_81914))));
}
// bar 122833
Value w13891(const Call& c) { Globals& G = *now_; (void)c;     Value p_81945 = c[0]; Value x_81946 = c[1]; Value y_81947 = c[2]; Value w_81948 = c[3]; Value h4_81949 = c[4]; Value f3_81950 = c[5]; Value on13_81951 = c[6]; Value t206003 = c[7]; if (t206003.undef()) t206003 = TX(2522); Value off3_81952 = t206003; 
(void)({ const Value t206004 = p_81945; ({ const Value t206005[] = {x_81946, y_81947, w_81948, h4_81949, off3_81952}; invoke(t206004, NM(227), SITE(128387), t206005, uint32_t(5)); }); });
(void)({ const Value t206006 = p_81945; ({ const Value t206007[] = {x_81946, y_81947, Value((num(w_81948) * num(({ const Value t206008[] = {f3_81950}; call(G.clamp11_3601, undefined, t206008, uint32_t(1)); })))), h4_81949, on13_81951}; invoke(t206006, NM(227), SITE(128388), t206007, uint32_t(5)); }); });
return undefined;
}
// before 124187
Value w14043(const Call& c) { (void)c;     Value D9_82760 = c[0]; Value P14_82761 = c[1]; Value far6_82762 = c[2]; 
if (truthy(far6_82762)) {
return undefined;
}
for (Walk t207759(listed({Value(8.4), Value((-11.4))})); t207759.next();) { Value v_82763 = t207759.now();
{
(void)({ const Value t207760 = P14_82761; ({ const Value t207761[] = {({ const Value t207762 = D9_82760; ({ const Value t207763[] = {listed({listed({Value(58.0), Value((num(v_82763) - 1.0))}), listed({Value(78.0), v_82763})}), Value(false)}; invoke(t207762, NM(571), SITE(129771), t207763, uint32_t(2)); }); }), Value(1.6), TX(1408), Value(0.8)}; invoke(t207760, NM(156), SITE(129772), t207761, uint32_t(4)); }); });
(void)({ const Value t207764 = P14_82761; ({ const Value t207765[] = {({ const Value t207766 = D9_82760; ({ const Value t207767[] = {listed({listed({Value(58.0), Value((num(v_82763) - 1.0))}), listed({Value(78.0), v_82763})}), Value(false)}; invoke(t207766, NM(571), SITE(129773), t207767, uint32_t(2)); }); }), Value(1.0), TX(1407), Value(1.0)}; invoke(t207764, NM(156), SITE(129774), t207765, uint32_t(4)); }); });
}
}
return undefined;
}
// crank2 124256
Value w14047(const Call& c) { (void)c;     Value D9_82767 = c[0]; Value b_82768 = c[1]; Value h4_82769 = c[2]; Value t207845 = c[3]; if (t207845.undef()) t207845 = Value(4.0); Value x_82770 = t207845; Value t207846 = c[4]; if (t207846.undef()) t207846 = Value(8.6); Value y_82771 = t207846; 
double l_82772 = Jhypot(num(x_82770), num(y_82771)); Value e_82773 = listed({add(b_82768, Value((num(x_82770) * (1.0 + (0.6 / l_82772))))), add(h4_82769, Value((num(y_82771) * (1.0 + (0.6 / l_82772)))))});
(void)({ const Value t207847 = D9_82767; ({ const Value t207848[] = {({ const Value t207849 = D9_82767; ({ const Value t207850[] = {b_82768, h4_82769, Value(2.4)}; invoke(t207849, NM(40), SITE(129813), t207850, uint32_t(3)); }); }), TX(2304), Value(1.0), Value(1.0)}; invoke(t207847, NM(154), SITE(129814), t207848, uint32_t(4)); }); });
(void)({ const Value t207851 = D9_82767; ({ const Value t207852[] = {({ const Value t207853 = D9_82767; ({ const Value t207854[] = {b_82768, h4_82769, Value(2.4)}; invoke(t207853, NM(40), SITE(129815), t207854, uint32_t(3)); }); }), Value(0.35), TX(2336), Value(0.8), Value(1.0)}; invoke(t207851, NM(306), SITE(129816), t207852, uint32_t(5)); }); });
(void)({ const Value t207855 = D9_82767; ({ const Value t207856[] = {listed({listed({b_82768, h4_82769}), listed({add(b_82768, x_82770), add(h4_82769, y_82771)})}), Value(1.7), TX(2336), Value(0.95), Value(3.0)}; invoke(t207855, NM(156), SITE(129817), t207856, uint32_t(5)); }); });
(void)({ const Value t207857 = D9_82767; ({ const Value t207858[] = {listed({listed({Value((num(b_82768) - 0.3)), h4_82769}), listed({Value((num(add(b_82768, x_82770)) - 0.3)), add(h4_82769, y_82771)})}), Value(0.35), TX(1551), Value(0.4), Value(3.0)}; invoke(t207857, NM(156), SITE(129818), t207858, uint32_t(5)); }); });
(void)({ const Value t207859 = D9_82767; ({ const Value t207860[] = {({ const Value t207861 = D9_82767; ({ Arr* t207862 = array(2); spread(t207862, e_82773); t207862->push(Value(2.0)); const Value t207862r = invoke(t207861, NM(40), SITE(129819), t207862->a, uint32_t(t207862->n)); keep(t207862); t207862r; }); }), TX(1408), Value(1.0), Value(6.0)}; invoke(t207859, NM(154), SITE(129820), t207860, uint32_t(4)); }); });
(void)({ const Value t207863 = D9_82767; ({ const Value t207864[] = {({ const Value t207865 = D9_82767; ({ Arr* t207866 = array(2); spread(t207866, e_82773); t207866->push(Value(2.0)); const Value t207866r = invoke(t207865, NM(40), SITE(129821), t207866->a, uint32_t(t207866->n)); keep(t207866); t207866r; }); }), Value(0.3), TX(2318), Value(0.8), Value(6.0)}; invoke(t207863, NM(306), SITE(129822), t207864, uint32_t(5)); }); });
return undefined;
}
// door 124604
Value w14070(const Call& c) { (void)c;     Value D9_82841 = c[0]; 
(void)({ const Value t208266 = D9_82841; ({ const Value t208267[] = {TX(12860), listed({Value(50.0), Value(53.0), Value(57.0)})}; invoke(t208266, NM(154), SITE(130006), t208267, uint32_t(2)); }); });
(void)({ const Value t208268 = D9_82841; ({ const Value t208269[] = {TX(12860), Value(0.4), TX(1408), Value(0.7)}; invoke(t208268, NM(306), SITE(130007), t208269, uint32_t(4)); }); });
(void)({ const Value t208270 = D9_82841; ({ const Value t208271[] = {TX(12861), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.5)}; invoke(t208270, NM(156), SITE(130008), t208271, uint32_t(4)); }); });
(void)({ const Value t208272 = D9_82841; ({ const Value t208273[] = {TX(12862), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(1.0), Value(1.5)}; invoke(t208272, NM(154), SITE(130009), t208273, uint32_t(4)); }); });
(void)({ const Value t208274 = D9_82841; ({ const Value t208275[] = {TX(12863), TX(1408), Value(0.85), Value(1.5)}; invoke(t208274, NM(154), SITE(130010), t208275, uint32_t(4)); }); });
(void)({ const Value t208276 = D9_82841; ({ const Value t208277[] = {TX(12864), listed({Value(128.0), Value(134.0), Value(139.0)}), Value(1.0), Value(3.0)}; invoke(t208276, NM(154), SITE(130011), t208277, uint32_t(4)); }); });
(void)({ const Value t208278 = D9_82841; ({ const Value t208279[] = {TX(12864), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1551), Value(0.1)})}), Value(3.0)}; invoke(t208278, NM(192), SITE(130012), t208279, uint32_t(3)); }); });
(void)({ const Value t208280 = D9_82841; ({ const Value t208281[] = {TX(12865), listed({Value(19.0), Value(21.0), Value(23.0)})}; invoke(t208280, NM(154), SITE(130013), t208281, uint32_t(2)); }); });
(void)({ const Value t208282 = D9_82841; ({ const Value t208283[] = {TX(12865), Value(0.35), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.6)}; invoke(t208282, NM(306), SITE(130014), t208283, uint32_t(4)); }); });
return undefined;
}
// brick 126093
Value w14208(const Call& c) { Globals& G = *now_; (void)c;      
return G.brick_3775;
}
// function 127175
Value w14377(const Call& c) { (void)c;   const Value G14_83658 = c.fn->held_()[0]; const Value j_83660 = c.fn->held_()[1]; const Value o_83661 = c.fn->held_()[2];  Value p2_83662 = c[0]; 
(void)({ const Value t211020 = p2_83662; ({ const Value t211021[] = {Value((num(get(G14_83658, NM(507), SITE(131667))) - 0.06)), add(Value((0.79 - num(get(G14_83658, NM(97), SITE(131668))))), j_83660), Value(function(w14378, "", 1, {o_83661}, 2))}; invoke(t211020, NM(404), SITE(131669), t211021, uint32_t(3)); }); });
(void)({ const Value t211022 = p2_83662; ({ const Value t211023[] = {Value(0.66), Value((1.45 - num(get(G14_83658, NM(97), SITE(131670))))), Value(function(w14379, "", 1, {}, 2))}; invoke(t211022, NM(404), SITE(131671), t211023, uint32_t(3)); }); });
return undefined;
}
// step 127464
Value w14415(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_83783 = c[0]; Value dt_83784 = c[1]; Value wind_83785 = c[2]; 
bool on13_83786 = less(get(t_83783, NM(2178), SITE(131818)), Value(0.0), 1); double want_83787 = (on13_83786 ? ({ double t211280 = (0.75 * num(({ const Value t211278[] = {Value(((num(get(t_83783, NM(3164), SITE(131819))) - 430.0) / 420.0))}; call(G.clamp17_3801, undefined, t211278, uint32_t(1)); }))); (t211280 + (0.25 * num(({ const Value t211279[] = {Value(((num(get(t_83783, NM(2439), SITE(131820))) - 70.0) / 40.0))}; call(G.clamp17_3801, undefined, t211279, uint32_t(1)); })))); }) : 0.0);
(void)({ const Value t211281 = self; const Value t211283 = get(t211281, NM(1735), SITE(131821)); const Value t211284 = add(t211283, Value(({ double t211285 = (want_83787 - num(get(self, NM(1735), SITE(131822)))); (t211285 * Jmin(1.0, (num(dt_83784) / (less(Value(want_83787), get(self, NM(1735), SITE(131823)), 1) ? 5.0 : 22.0)))); }))); set(t211281, NM(1735), t211284, SITE(131824)); t211284; });
(void)({ const Value t211286 = self; const Value t211288 = get(t211286, NM(237), SITE(131825)); const Value t211289 = add(t211288, Value(({ double t211290 = (num(wind_83785) - num(get(self, NM(237), SITE(131826)))); (t211290 * Jmin(1.0, (num(dt_83784) * 2.0))); }))); set(t211286, NM(237), t211289, SITE(131827)); t211289; });
(void)({ const Value t211291 = self; const Value t211293 = get(t211291, NM(94), SITE(131828)); const Value t211294 = add(t211293, dt_83784); set(t211291, NM(94), t211294, SITE(131829)); t211294; });
for (Walk t211295(get(self, NM(156), SITE(131830))); t211295.next();) { Value q2_83788 = t211295.now();
(void)({ const Value t211296 = q2_83788; const Value t211298 = get(t211296, NM(1143), SITE(131831)); const Value t211299 = add(t211298, Value((num(dt_83784) * (1.0 + (num(get(self, NM(237), SITE(131832))) * 0.12))))); set(t211296, NM(1143), t211299, SITE(131833)); t211299; });
}
if (truthy(({ const Value t211300 = get(self, NM(156), SITE(131834)); ({ const Value t211301[] = {Value(function(w14416, "", 1, {}, 2))}; invoke(t211300, NM(8), SITE(131835), t211301, uint32_t(1)); }); }))) {
(void)({ const Value t211304 = ({ const Value t211302 = get(self, NM(156), SITE(131836)); ({ const Value t211303[] = {Value(function(w14417, "", 1, {}, 2))}; invoke(t211302, NM(4), SITE(131837), t211303, uint32_t(1)); }); }); set(self, NM(156), t211304, SITE(131838)); t211304; });
}
if (((({ const Value t211305 = self; const Value t211307 = get(t211305, NM(822), SITE(131839)); const double t211308 = (num(t211307) - num(dt_83784)); set(t211305, NM(822), Value(t211308), SITE(131840)); t211308; }) <= 0.0) && less(get(self, NM(1735), SITE(131841)), Value(0.12), 1))) {
{
Value R3_83791 = get(global(NM(39), SITE(131842)), NM(1275), SITE(131843)); Value h4_83792 = get(self, NM(1735), SITE(131844));
if (less(lengthOf(get(self, NM(156), SITE(131845)), SITE(131846)), Value(5.0), 0)) {
(void)({ const Value t211309 = get(self, NM(156), SITE(131847)); ({ const Value t211310[] = {made(SHAPE(1987), {Value(((num(call(R3_83791, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0)), Value(({ double t211312 = (0.13 + ({ double t211311 = (0.22 * num(call(R3_83791, undefined, nullptr, uint32_t(0)))); (t211311 * num(call(R3_83791, undefined, nullptr, uint32_t(0)))); })); (t211312 + (0.06 * num(h4_83792))); })), Value(({ double t211313 = (0.28 + (0.42 * num(call(R3_83791, undefined, nullptr, uint32_t(0))))); (t211313 * (0.6 + (0.5 * num(h4_83792)))); })), Value((0.45 + (0.6 * num(call(R3_83791, undefined, nullptr, uint32_t(0)))))), Value((1.3 + (2.6 * num(call(R3_83791, undefined, nullptr, uint32_t(0)))))), Value((0.45 + (0.55 * num(call(R3_83791, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value(({ const double t211314 = double(i32(num(add(get(self, NM(86), SITE(131848)), Value(7717.0)))) | i32(0.0)); set(self, NM(86), Value(t211314), SITE(131849)); t211314; }))})}; invoke(t211309, NM(5), SITE(131850), t211310, uint32_t(1)); }); });
}
(void)({ const double t211317 = ({ double t211316 = (0.15 + ({ double t211315 = (0.8 * num(call(R3_83791, undefined, nullptr, uint32_t(0)))); (t211315 * num(call(R3_83791, undefined, nullptr, uint32_t(0)))); })); (t211316 / num(add(Value(0.4), h4_83792))); }); set(self, NM(822), Value(t211317), SITE(131851)); t211317; });
}
}
return undefined;
}
// leafOf 127637
Value w14424(const Call& c) { Globals& G = *now_; (void)c;     Value i_83889 = c[0]; 
if (({ Value t211423 = element(G.LEAF6_3821, i_83889); !equal(t211423, ({ 0.0; undefined; })); })) {
return element(G.LEAF6_3821, i_83889);
}
Value d_83890 = element(G.DOORS_3799, i_83889);
if (!truthy(d_83890)) {
return ({ const Value t211424 = null; put(G.LEAF6_3821, i_83889, t211424); t211424; });
}
Value l_83892 = f14425(get(d_83890, NM(156), SITE(131954))); Value r_83893 = f14425(get(d_83890, NM(97), SITE(131955))); double belt2_83894 = (num(get(d_83890, NM(625), SITE(131956))) / 100.0); Value low9_83895 = ({ const Value t211425 = r_83893; ({ const Value t211426[] = {Value(function(w14428, "", 1, {Value(belt2_83894)}, 2))}; invoke(t211425, NM(4), SITE(131957), t211426, uint32_t(1)); }); });
return ({ Value t211445 = G.LEAF6_3821; ({ const Value t211444 = made(SHAPE(1989), {l_83892, r_83893, Value(belt2_83894), get(d_83890, NM(603), SITE(131958)), get(d_83890, NM(507), SITE(131959)), get(d_83890, NM(509), SITE(131960)), f14425(get(d_83890, NM(1696), SITE(131961))), f14425(get(d_83890, NM(742), SITE(131962))), Value(({ Value t211427 = element(element(l_83892, 0.0), 1.0); Jmin(num(t211427), num(element(element(r_83893, 0.0), 1.0))); })), Value(({ Value t211432 = element(({ const Value t211428 = l_83892; ({ const Value t211429[] = {Value((-1.0))}; invoke(t211428, NM(6), SITE(131963), t211429, uint32_t(1)); }); }), 1.0); Jmax(num(t211432), num(element(({ const Value t211430 = r_83893; ({ const Value t211431[] = {Value((-1.0))}; invoke(t211430, NM(6), SITE(131964), t211431, uint32_t(1)); }); }), 1.0))); })), ({ const Value t211433 = global(NM(39), SITE(131965)); ({ Arr* t211434 = array(1); spread(t211434, ({ const Value t211435 = l_83892; ({ const Value t211436[] = {Value(function(w14429, "", 1, {}, 2))}; invoke(t211435, NM(41), SITE(131966), t211436, uint32_t(1)); }); })); const Value t211434r = invoke(t211433, NM(251), SITE(131967), t211434->a, uint32_t(t211434->n)); keep(t211434); t211434r; }); }), ({ const Value t211437 = global(NM(39), SITE(131968)); ({ Arr* t211438 = array(1); spread(t211438, ({ const Value t211439 = r_83893; ({ const Value t211440[] = {Value(function(w14430, "", 1, {}, 2))}; invoke(t211439, NM(41), SITE(131969), t211440, uint32_t(1)); }); })); const Value t211438r = invoke(t211437, NM(252), SITE(131970), t211438->a, uint32_t(t211438->n)); keep(t211438); t211438r; }); }), Value(({ Value t211443 = ({ const Value t211441 = low9_83895; ({ const Value t211442[] = {Value(function(w14431, "", 2, {}, 2)), Value(0.0)}; invoke(t211441, NM(473), SITE(131971), t211442, uint32_t(2)); }); }); (num(t211443) / num(lengthOf(low9_83895, SITE(131972)))); }))}); put(t211445, i_83889, t211444); t211444; }); });
}
// wave 127746
Value w14438(const Call& c) { Globals& G = *now_; (void)c;     Value o_83928 = c[0]; Value u_83929 = c[1]; 
(void)({ const Value t211489[] = {o_83928, Value(G.STAND2_3835), Value((-2.0)), Value((-8.0)), TX(1968), TX(940)}; call(G.pose2_3851, undefined, t211489, uint32_t(6)); });
(void)({ const Value t211490 = o_83928; const Value t211491 = Value(11.0); const Value t211492 = element(t211490, t211491); const Value t211493 = add(t211492, Value((0.13 * std::sin(((num(u_83929) * G.TAU60_3810) * 1.5))))); put(t211490, t211491, t211493); t211493; });
(void)({ const Value t211494 = o_83928; const Value t211495 = Value(12.0); const Value t211496 = element(t211494, t211495); const double t211497 = (num(t211496) - (0.03 * std::fabs(std::sin(((num(u_83929) * G.TAU60_3810) * 1.5))))); put(t211494, t211495, Value(t211497)); t211497; });
(void)({ const double t211498 = 1.0; put(o_83928, Value(13.0), Value(t211498)); t211498; });
return undefined;
}
// next 127947
Value w14469(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t211738 = get(self, NM(80), SITE(132012)); ({ const Value t211739[] = {get(self, NM(81), SITE(132013))}; invoke(t211738, NM(150), SITE(132014), t211739, uint32_t(1)); }); });
(void)({ const Value t211740 = get(self, NM(0), SITE(132015)); set(self, NM(297), t211740, SITE(132016)); t211740; });
(void)({ const Value t211741 = get(self, NM(613), SITE(132017)); set(self, NM(3173), t211741, SITE(132018)); t211741; });
({ const Value t211742 = self; const Value t211744 = get(t211742, NM(107), SITE(132019)); const double t211745 = (num(t211744) + 1.0); set(t211742, NM(107), Value(t211745), SITE(132020)); t211745; });
(void)({ const double t211746 = 0.0; set(self, NM(93), Value(t211746), SITE(132021)); t211746; });
Value p_84013 = ({ const Value t211748 = ({ Value t211747 = get(self, NM(524), SITE(132022)); element(t211747, get(self, NM(107), SITE(132023))); }); set(self, NM(571), t211748, SITE(132024)); t211748; });
if (truthy(({ const Value t211749 = p_84013; !truthy(t211749) ? t211749 : Value(equal(get(p_84013, NM(886), SITE(132025)), TX(49))); }))) {
(void)({ const Value t211750 = self; ({ const Value t211751[] = {p_84013}; invoke(t211750, NM(418), SITE(132026), t211751, uint32_t(1)); }); });
}
return undefined;
}
// piece 129560
Value w14562(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84623 = c[0]; Value ox_84624 = c[1]; Value y_84625 = c[2]; Value k_84626 = c[3]; Value o_84627 = c[4]; Value a2_84628 = c[5]; Value b_84629 = c[6]; Value a22_84630 = c[7]; Value b2_84631 = c[8]; Value y02_84632 = c[9]; Value y12_84633 = c[10]; Value h0_84634 = c[11]; Value h1_84635 = c[12]; 
if (((num(b_84629) - num(a2_84628)) < 0.01)) {
return undefined;
}
double sx_84636 = ({ double t213947 = (num(b2_84631) - num(a22_84630)); (t213947 / (num(b_84629) - num(a2_84628))); }); double sh2_84637 = ({ double t213948 = (-(num(h1_84635) - num(h0_84634))); (t213948 / (num(b_84629) - num(a2_84628))); }); Value A3_84638 = add(ox_84624, Value((num(a2_84628) * num(k_84626))));
(void)({ const Value t213949 = x_84623; invoke(t213949, NM(54), SITE(133928), nullptr, uint32_t(0)); });
(void)({ const Value t213950 = x_84623; ({ const Value t213951[] = {Value(sx_84636), Value(sh2_84637), Value(0.0), Value(1.0), Value(({ Value t213952 = add(ox_84624, Value((num(a22_84630) * num(k_84626)))); (num(t213952) - (num(A3_84638) * sx_84636)); })), Value(({ double t213953 = ((-num(h0_84634)) * num(k_84626)); (t213953 - (num(A3_84638) * sh2_84637)); }))}; invoke(t213950, NM(1462), SITE(133929), t213951, uint32_t(6)); }); });
(void)({ const Value t213954 = x_84623; invoke(t213954, NM(132), SITE(133930), nullptr, uint32_t(0)); });
(void)({ const Value t213955 = x_84623; ({ const Value t213956[] = {Value((num(A3_84638) - 0.6)), Value((num(y_84625) - (num(y12_84633) * num(k_84626)))), Value((((num(b_84629) - num(a2_84628)) * num(k_84626)) + 1.2)), Value(({ double t213957 = ((num(y12_84633) - num(y02_84632)) * num(k_84626)); (t213957 + (truthy(y02_84632) ? 0.6 : 6.0)); }))}; invoke(t213955, NM(227), SITE(133931), t213956, uint32_t(4)); }); });
(void)({ const Value t213958 = x_84623; invoke(t213958, NM(254), SITE(133932), nullptr, uint32_t(0)); });
(void)f1558(x_84623, get(self, NM(78), SITE(133933)), ox_84624, y_84625, k_84626, o_84627);
(void)({ const Value t213959 = x_84623; invoke(t213959, NM(61), SITE(133934), nullptr, uint32_t(0)); });
return undefined;
}
// sparks 130109
Value w14595(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84904 = c[0]; Value v_84905 = c[1]; 
Value K_84906 = get(self, NM(956), SITE(134611)); Value k_84907 = get(v_84905, NM(107), SITE(134612)); Value y_84908 = get(v_84905, NM(33), SITE(134613));
double n3_84909 = 0.0; double mx_84910 = 0.0; double my_84911 = 0.0;
{ double i_84916 = 0.0;
for (; ({ double t214721 = i_84916; less(Value(t214721), lengthOf(K_84906, SITE(134614)), 0); }); (void)(i_84916 = (i_84916 + 6.0))) {
if (less(element(K_84906, (i_84916 + 4.0)), Value(0.0), 1)) {
{
double h4_84917 = ({ Value t214722 = element(K_84906, (i_84916 + 4.0)); (num(t214722) / num(element(K_84906, (i_84916 + 5.0)))); });
(void)(n3_84909 = (n3_84909 + h4_84917));
(void)(mx_84910 = ({ double t214723 = mx_84910; (t214723 + (num(element(K_84906, i_84916)) * h4_84917)); }));
(void)(my_84911 = ({ double t214724 = my_84911; (t214724 + (num(element(K_84906, (i_84916 + 1.0))) * h4_84917)); }));
}
}
} }
if (!truthy(n3_84909)) {
return undefined;
}
Value was_84912 = get(x_84904, NM(273), SITE(134615));
(void)({ const Value t214725 = TX(283); set(x_84904, NM(273), t214725, SITE(134616)); t214725; });
(void)({ const Value t214726 = TX(70); set(x_84904, NM(130), t214726, SITE(134617)); t214726; });
double R3_84913 = (Jmin(2.6, (0.5 + (n3_84909 * 0.06))) * num(k_84907)); Value X_84914 = ({ const Value t214727 = v_84905; ({ const Value t214728[] = {Value(({ double t214729 = mx_84910; (t214729 / n3_84909); }))}; invoke(t214727, NM(76), SITE(134618), t214728, uint32_t(1)); }); }); double Y_84915 = (num(y_84908) - (({ double t214730 = my_84911; (t214730 / n3_84909); }) * num(k_84907)));
if ((R3_84913 > 4.0)) {
{
Value g_84918 = ({ const Value t214731 = x_84904; ({ const Value t214732[] = {X_84914, Value(Y_84915), Value(0.0), X_84914, Value(Y_84915), Value(R3_84913)}; invoke(t214731, NM(236), SITE(134619), t214732, uint32_t(6)); }); }); double a2_84919 = Jmin(0.24, (n3_84909 * 0.012));
(void)({ const Value t214733 = g_84918; ({ const Value t214734[] = {Value(0.0), glue({TX(13284), ({ const Value t214735 = Value(a2_84919); ({ const Value t214736[] = {Value(3.0)}; invoke(t214735, NM(145), SITE(134620), t214736, uint32_t(1)); }); }), TX(74)})}; invoke(t214733, NM(226), SITE(134621), t214734, uint32_t(2)); }); });
(void)({ const Value t214737 = g_84918; ({ const Value t214738[] = {Value(0.4), glue({TX(13285), ({ const Value t214739 = Value((a2_84919 * 0.35)); ({ const Value t214740[] = {Value(3.0)}; invoke(t214739, NM(145), SITE(134622), t214740, uint32_t(1)); }); }), TX(74)})}; invoke(t214737, NM(226), SITE(134623), t214738, uint32_t(2)); }); });
(void)({ const Value t214741 = g_84918; ({ const Value t214742[] = {Value(1.0), TX(13286)}; invoke(t214741, NM(226), SITE(134624), t214742, uint32_t(2)); }); });
(void)({ const Value t214743 = g_84918; set(x_84904, NM(49), t214743, SITE(134625)); t214743; });
(void)({ const Value t214744 = x_84904; ({ const Value t214745[] = {Value((num(X_84914) - R3_84913)), Value((Y_84915 - R3_84913)), Value((2.0 * R3_84913)), Value((2.0 * R3_84913))}; invoke(t214744, NM(235), SITE(134626), t214745, uint32_t(4)); }); });
}
}
{ double c2_84920 = 0.0;
for (; (c2_84920 < 4.0); (c2_84920 = (c2_84920 + 1.0))) {
for (Walk t214747(listed({listed({Value(1.0), Value(0.42), Value(0.8)}), listed({Value(0.38), Value(1.0), Value(1.0)})})); t214747.next();) { const Value t214748 = listOf(t214747.now()); Value part_84921 = element(t214748, 0.0); Value al_84922 = element(t214748, 1.0); Value w_84923 = element(t214748, 2.0);
{
(void)({ const Value t214750 = ({ Value t214749 = G.SPARK_3881; element(t214749, c2_84920); }); set(x_84904, NM(131), t214750, SITE(134627)); t214750; });
(void)({ const Value t214751 = al_84922; set(x_84904, NM(151), t214751, SITE(134628)); t214751; });
(void)({ const double t214753 = ({ double t214752 = (Jmax(0.5, (0.011 * num(k_84907))) * num(w_84923)); (t214752 * (1.0 - (0.1 * c2_84920))); }); set(x_84904, NM(135), Value(t214753), SITE(134629)); t214753; });
(void)({ const Value t214754 = x_84904; invoke(t214754, NM(132), SITE(134630), nullptr, uint32_t(0)); });
{ double i_84924 = 0.0;
for (; ({ double t214756 = i_84924; less(Value(t214756), lengthOf(K_84906, SITE(134631)), 0); }); (void)(i_84924 = (i_84924 + 6.0))) {
{
if ((!less(element(K_84906, (i_84924 + 4.0)), Value(0.0), 1) || ({ double t214758 = Jmin(3.0, double(i32(((1.0 - ({ Value t214757 = element(K_84906, (i_84924 + 4.0)); (num(t214757) / num(element(K_84906, (i_84924 + 5.0)))); })) * 4.4)) | i32(0.0))); !(t214758 == c2_84920); }))) {
continue;
}
Value X2_84925 = ({ const Value t214759 = v_84905; ({ const Value t214760[] = {element(K_84906, i_84924)}; invoke(t214759, NM(76), SITE(134632), t214760, uint32_t(1)); }); }); double Y2_84926 = (num(y_84908) - (num(element(K_84906, (i_84924 + 1.0))) * num(k_84907))); double q2_84927 = (((0.007 + ((0.01 * Jmod(((i_84924 / 6.0) * 7.0), 5.0)) / 4.0)) * num(k_84907)) * num(part_84921));
(void)({ const Value t214761 = x_84904; ({ const Value t214762[] = {X2_84925, Value(Y2_84926)}; invoke(t214761, NM(139), SITE(134633), t214762, uint32_t(2)); }); });
(void)({ const Value t214763 = x_84904; ({ const Value t214764[] = {Value((num(X2_84925) - (({ Value t214765 = element(K_84906, (i_84924 + 2.0)); (num(t214765) - num(get(self, NM(141), SITE(134634)))); }) * q2_84927))), Value(Jmin(num(y_84908), (Y2_84926 + (num(element(K_84906, (i_84924 + 3.0))) * q2_84927))))}; invoke(t214763, NM(138), SITE(134635), t214764, uint32_t(2)); }); });
}
} }
(void)({ const Value t214766 = x_84904; invoke(t214766, NM(136), SITE(134636), nullptr, uint32_t(0)); });
}
}
} }
(void)({ const double t214767 = 1.0; set(x_84904, NM(151), Value(t214767), SITE(134637)); t214767; });
(void)({ const Value t214768 = was_84912; set(x_84904, NM(273), t214768, SITE(134638)); t214768; });
return undefined;
}
// wide 131031
Value w14665(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_85444 = c[0]; Value box10_85445 = c[1]; Value q2_85446 = c[2]; 
double more7_85447 = (truthy(get(q2_85446, NM(2158), SITE(135743))) ? 0.5 : 1.0); double base9_85448 = (truthy(get(q2_85446, NM(1862), SITE(135744))) ? 0.33 : 0.29); Value C3_85449 = ({ const bool t215974 = equal(get(q2_85446, NM(1305), SITE(135745)), Value(2.0)); !t215974 ? Value(t215974) : ({ Value t215972; t215972 = ({ const Value t215973 = element(G.ENDS_3497, i_85444); if (t215973.none()) goto L215971; get(t215973, NM(3152), SITE(135746)); }); L215971: t215972; }); });
if (!truthy(C3_85449)) {
return Value((base9_85448 + (more7_85447 * (equal(get(q2_85446, NM(1305), SITE(135751)), Value(0.0)) ? (truthy(get(q2_85446, NM(1862), SITE(135747))) ? 0.11 : 0.07) : (truthy(({ const bool t215976 = equal(get(q2_85446, NM(1305), SITE(135750)), Value(1.0)); !t215976 ? Value(t215976) : ({ const Value t215975[] = {i_85444}; call(G.lensOf_3702, undefined, t215975, uint32_t(1)); }); })) ? (truthy(get(q2_85446, NM(1862), SITE(135748))) ? 0.09 : 0.07) : (truthy(get(q2_85446, NM(1862), SITE(135749))) ? 0.17 : 0.13))))));
}
return ({ const Value t215977[] = {Value(({ double t215981 = (-num(({ const Value t215978 = G.Cab_3686; ({ const Value t215979[] = {i_85444, box10_85445, ({ const Value t215980[] = {box10_85445}; call(G.scaleOf_3911, undefined, t215980, uint32_t(1)); }), q2_85446}; invoke(t215978, NM(3272), SITE(135752), t215979, uint32_t(4)); }); }))); (t215981 / num(get(box10_85445, NM(155), SITE(135753)))); })), Value(base9_85448), Value((truthy(get(q2_85446, NM(1862), SITE(135754))) ? 0.48 : 0.42))}; call(G.clamp20_3909, undefined, t215977, uint32_t(3)); });
}
// list 131629
Value w14733(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t216964 = get(G.D7_3940, NM(83), SITE(136806)); ({ const Value t216965[] = {Value(function(w14734, "", 1, {}, 2))}; invoke(t216964, NM(41), SITE(136807), t216965, uint32_t(1)); }); });
}
// function 131909
Value w14769(const Call& c) { (void)c;   Box* id_85782 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* last3_85787 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* vx_85786 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value end_85799 = c.fn->held_()[3];  Value e_85821 = c[0]; 
if (({ Value t217201 = get(e_85821, NM(2219), SITE(137047)); !equal(t217201, id_85782->v); })) {
return undefined;
}
if ((({ Value t217202 = get(e_85821, NM(3308), SITE(137048)); (num(t217202) - num(last3_85787->v)); }) > 90.0)) {
(void)(vx_85786->v = Value(0.0));
}
(void)({ const Value t217203[] = {Value(true)}; call(end_85799, undefined, t217203, uint32_t(1)); });
return undefined;
}
// function 133280
Value w14915(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value L2_86262 = c.fn->held_()[0];  Value b_86265 = c[0]; 
(void)({ const Value t219117 = b_86265; set(L2_86262, NM(169), t219117, SITE(138963)); t219117; });
(void)({ const bool t219118 = false; set(L2_86262, NM(891), Value(t219118), SITE(138964)); t219118; });
if (!truthy(b_86265)) {
(void)({ const Value t219119 = add(get(self, NM(93), SITE(138965)), Value(60.0)); set(L2_86262, NM(1520), t219119, SITE(138966)); t219119; });
}
return undefined;
}
// function 133406
Value w15011(const Call& c) { Globals& G = *now_; (void)c;     Value e_86372 = c[0]; 
return Value((({ double t219802 = ({ Value t219799 = ({ const Value t219796[] = {e_86372, TX(13526), TX(13523), TX(162), TX(13527)}; call(G.at9_3983, undefined, t219796, uint32_t(5)); }); (num(t219799) * num(({ Value t219798 = ({ Value t219797 = get(e_86372, NM(292), SITE(139300)); add(t219797, Value((0.7 * num(get(e_86372, NM(3417), SITE(139301)))))); }); add(t219798, Value((truthy(get(e_86372, NM(1290), SITE(139303))) ? (0.4 * num(get(e_86372, NM(223), SITE(139302)))) : 0.0))); }))); }); (t219802 * num(({ const Value t219800 = e_86372; ({ const Value t219801[] = {Value(95.0), Value(300.0)}; invoke(t219800, NM(368), SITE(139304), t219801, uint32_t(2)); }); }))); }) * 0.9));
}
// function 133484
Value w15084(const Call& c) { Globals& G = *now_; (void)c;     Value e_86445 = c[0]; 
return Value((({ Value t220370 = ({ const Value t220369[] = {e_86445, TX(148), TX(13501), TX(6079), TX(13558), TX(1618), TX(1942), TX(13539), TX(13526)}; call(G.at9_3983, undefined, t220369, uint32_t(9)); }); (num(t220370) * (equal(get(e_86445, NM(348), SITE(139548)), TX(13526)) ? 0.4 : 1.0)); }) * 0.25));
}
// lim4 133563
Value w15144(const Call& c) { (void)c;     Value x_86508 = c[0]; Value t220593 = c[1]; if (t220593.undef()) t220593 = Value(0.0); Value a2_86509 = t220593; Value t220594 = c[2]; if (t220594.undef()) t220594 = Value(1.0); Value b_86510 = t220594; 
return (less(x_86508, a2_86509, 0) ? a2_86509 : (less(x_86508, b_86510, 1) ? b_86510 : x_86508));
}
// function 133648
Value w15187(const Call& c) { (void)c;     Value e_86556 = c[0]; 
return Value((({ double t220928 = ({ Value t220925 = ({ const Value t220921 = e_86556; ({ const Value t220922[] = {TX(1617)}; invoke(t220921, NM(6), SITE(139834), t220922, uint32_t(1)); }); }); (num(t220925) * num(({ const Value t220923 = e_86556; ({ const Value t220924[] = {Value((-2.0)), Value(4.0)}; invoke(t220923, NM(350), SITE(139835), t220924, uint32_t(2)); }); }))); }); (t220928 * num(add(Value(0.35), ({ const Value t220926 = e_86556; ({ const Value t220927[] = {Value(60.0), Value(215.0)}; invoke(t220926, NM(368), SITE(139836), t220927, uint32_t(2)); }); })))); }) * 1.7));
}
// function 133709
Value w15243(const Call& c) { (void)c;     Value e_86612 = c[0]; 
return Value(({ double t221285 = ({ Value t221282 = ({ const Value t221279 = e_86612; ({ const Value t221280[] = {TX(1708), TX(13183), TX(1617)}; invoke(t221279, NM(6), SITE(140036), t221280, uint32_t(3)); }); }); (num(t221282) * num(({ Value t221281 = get(e_86612, NM(292), SITE(140037)); add(t221281, Value((0.6 * num(get(e_86612, NM(3417), SITE(140038)))))); }))); }); (t221285 * num(({ const Value t221283 = e_86612; ({ const Value t221284[] = {Value(118.0), Value(225.0), Value(8.0)}; invoke(t221283, NM(368), SITE(140039), t221284, uint32_t(3)); }); }))); }));
}
// function 133719
Value w15252(const Call& c) { (void)c;     Value e_86621 = c[0]; 
return Value((({ Value t221349 = ({ const Value t221345 = e_86621; ({ const Value t221346[] = {TX(13515), TX(97), TX(185)}; invoke(t221345, NM(6), SITE(140074), t221346, uint32_t(3)); }); }); (num(t221349) * num(({ const Value t221347 = e_86621; ({ const Value t221348[] = {Value((-1.0)), Value(3.0)}; invoke(t221347, NM(350), SITE(140075), t221348, uint32_t(2)); }); }))); }) * 1.1));
}
// function 133734
Value w15270(const Call& c) { Globals& G = *now_; (void)c;     Value e_86639 = c[0]; 
return Value(({ double t221496 = ({ double t221493 = ({ Value t221490 = ({ const Value t221487 = e_86639; ({ const Value t221488[] = {Value(150.0), Value(262.0)}; invoke(t221487, NM(368), SITE(140149), t221488, uint32_t(2)); }); }); (num(t221490) * num(({ const Value t221489[] = {get(e_86639, NM(70), SITE(140150)), Value(26.0), Value(32.0)}; call(G.up4_4003, undefined, t221489, uint32_t(3)); }))); }); (t221493 * num(({ const Value t221491 = e_86639; ({ const Value t221492[] = {Value(12.0), Value(25.0)}; invoke(t221491, NM(350), SITE(140151), t221492, uint32_t(2)); }); }))); }); (t221496 * num(({ const Value t221494 = e_86639; ({ const Value t221495[] = {TX(13505), TX(177)}; invoke(t221494, NM(6), SITE(140152), t221495, uint32_t(2)); }); }))); }));
}
// function 133968
Value w15316(const Call& c) { (void)c;   const Value v_86746 = c.fn->held_()[0];  Value r_86751 = c[0]; 
return Value(equal(get(r_86751, NM(141), SITE(140593)), v_86746));
}
// function 134044
Value w15330(const Call& c) { (void)c;     Value p_86797 = c[0]; Value q2_86798 = c[1]; 
return Value(({ Value t222256 = element(q2_86798, 0.0); (num(t222256) - num(element(p_86797, 0.0))); }));
}
// sing 134857
static Sleeper g15422(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value m3_87166 = c[0]; 
if (!truthy(({ const Value t223553 = self; invoke(t223553, NM(757), SITE(142023), nullptr, uint32_t(0)); }))) {
co_return undefined;
}
(void)({ const Value t223554 = self; invoke(t223554, NM(3210), SITE(142024), nullptr, uint32_t(0)); });
Value c2_87167 = get(self, NM(3377), SITE(142025)); Value t0_87168 = get(self, NM(93), SITE(142026)); Value buf2_87169 = (co_await Wait{({ const Value t223555 = self; ({ const Value t223556[] = {add(TX(13615), get(m3_87166, NM(107), SITE(142027)))}; invoke(t223555, NM(3400), SITE(142028), t223556, uint32_t(1)); }); })});
if (truthy(({ const Value t223557 = get(m3_87166, NM(1993), SITE(142029)); truthy(t223557) ? t223557 : Value(!equal(get(self, NM(907), SITE(142030)), m3_87166)); }))) {
co_return undefined;
}
if ((!truthy(buf2_87169) || !equal(c2_87167, get(self, NM(3377), SITE(142031))))) {
{
(void)({ const Value t223558 = null; set(self, NM(907), t223558, SITE(142032)); t223558; });
(void)({ const Value t223559 = add(get(self, NM(93), SITE(142033)), Value(15.0)); set(self, NM(3476), t223559, SITE(142034)); t223559; });
co_return undefined;
}
}
Value s2_87170 = ({ const Value t223560 = c2_87167; invoke(t223560, NM(3401), SITE(142035), nullptr, uint32_t(0)); }); Value g_87171 = ({ const Value t223561 = c2_87167; invoke(t223561, NM(3396), SITE(142036), nullptr, uint32_t(0)); }); Value a2_87172 = add(get(c2_87167, NM(3378), SITE(142037)), Value(0.02));
(void)({ const double t223564 = ({ double t223563 = (num(({ Value t223562 = get(m3_87166, NM(6), SITE(142038)); add(t223562, get(self, NM(93), SITE(142039))); })) - num(t0_87168)); Jmin(t223563, (num(get(buf2_87169, NM(3405), SITE(142040))) - 5.0)); }); set(m3_87166, NM(6), Value(t223564), SITE(142041)); t223564; });
(void)({ const double t223567 = ({ Value t223566 = ({ Value t223565 = get(self, NM(93), SITE(142042)); add(t223565, get(buf2_87169, NM(3405), SITE(142043))); }); (num(t223566) - num(get(m3_87166, NM(6), SITE(142044)))); }); set(m3_87166, NM(479), Value(t223567), SITE(142045)); t223567; });
(void)({ const Value t223568 = buf2_87169; set(s2_87170, NM(1626), t223568, SITE(142046)); t223568; });
(void)({ const Value t223569 = get(g_87171, NM(590), SITE(142047)); ({ const Value t223570[] = {Value(0.0), a2_87172}; invoke(t223569, NM(3403), SITE(142048), t223570, uint32_t(2)); }); });
(void)({ const Value t223571 = get(g_87171, NM(590), SITE(142049)); ({ const Value t223572[] = {Value(1.0), add(a2_87172, Value(0.25))}; invoke(t223571, NM(3404), SITE(142050), t223572, uint32_t(2)); }); });
(void)({ const Value t223573 = get(get(self, NM(1025), SITE(142051)), NM(590), SITE(142052)); ({ const Value t223574[] = {({ const Value t223575[] = {({ const Value t223577 = get(({ Value t223576 = get(self, NM(3461), SITE(142053)); element(t223576, get(m3_87166, NM(107), SITE(142054))); }), NM(871), SITE(142055)); truthy(t223577) ? t223577 : Value(0.0); })}; call(G.db2_4016, undefined, t223575, uint32_t(1)); }), a2_87172}; invoke(t223573, NM(3403), SITE(142056), t223574, uint32_t(2)); }); });
(void)({ const Value t223578 = s2_87170; ({ const Value t223579[] = {g_87171}; invoke(t223578, NM(3388), SITE(142057), t223579, uint32_t(1)); }); });
(void)({ const Value t223580 = g_87171; ({ const Value t223581[] = {get(self, NM(753), SITE(142058))}; invoke(t223580, NM(3388), SITE(142059), t223581, uint32_t(1)); }); });
(void)({ const Value t223582 = Value(function(w15423, "", 0, {g_87171, s2_87170}, 2)); set(s2_87170, NM(3408), t223582, SITE(142060)); t223582; });
(void)({ const Value t223583 = s2_87170; ({ const Value t223584[] = {a2_87172, get(m3_87166, NM(6), SITE(142061))}; invoke(t223583, NM(900), SITE(142062), t223584, uint32_t(2)); }); });
(void)({ const Value t223585 = get(self, NM(93), SITE(142063)); set(m3_87166, NM(3478), t223585, SITE(142064)); t223585; });
(void)({ const Value t223586 = s2_87170; set(m3_87166, NM(814), t223586, SITE(142065)); t223586; });
(void)({ const Value t223587 = g_87171; set(m3_87166, NM(590), t223587, SITE(142066)); t223587; });
co_return undefined;
}
Value w15422(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g15422(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// setCar 136053
Value w15574(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_87721 = c[0]; Value car3_87722 = c[1]; 
if (!equal(i_87721, get(self, NM(78), SITE(143615)))) {
{
(void)({ const Value t225235 = Value(array()); set(self, NM(2054), t225235, SITE(143616)); t225235; });
(void)({ const Value t225236 = Value(array()); set(self, NM(1276), t225236, SITE(143617)); t225236; });
(void)({ const double t225237 = 0.0; set(self, NM(280), Value(t225237), SITE(143618)); t225237; });
(void)({ const Value t225238 = get(self, NM(726), SITE(143619)); invoke(t225238, NM(149), SITE(143620), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t225239 = i_87721; set(self, NM(78), t225239, SITE(143621)); t225239; });
(void)({ const Value t225240 = car3_87722; set(self, NM(898), t225240, SITE(143622)); t225240; });
(void)({ const Value t225248 = ({ const Value t225247 = ({ Value t225242; t225242 = ({ const Value t225243 = car3_87722; if (t225243.none()) goto L225241; get(t225243, NM(2167), SITE(143623)); }); L225241: t225242; }); truthy(t225247) ? t225247 : ({ Value t225245; t225245 = ({ const Value t225246 = car3_87722; if (t225246.none()) goto L225244; get(t225246, NM(1812), SITE(143624)); }); L225244: t225245; }); }); set(self, NM(1965), t225248, SITE(143625)); t225248; });
(void)({ const Value t225249 = get(self, NM(2108), SITE(143626)); ({ const Value t225250[] = {i_87721, ({ Obj* t225251 = object(2); copyInto(t225251, car3_87722); t225251->put(NM(1405), null); Value{t225251}; })}; invoke(t225249, NM(2170), SITE(143627), t225250, uint32_t(2)); }); });
if (truthy(get(self, NM(81), SITE(143628)))) {
(void)({ const bool t225252 = true; set(get(self, NM(81), SITE(143629)), NM(2227), Value(t225252), SITE(143630)); t225252; });
}
Value d_87723 = get(self, NM(1965), SITE(143631));
if (truthy(d_87723)) {
{
(void)({ const Value t225255 = ({ const Value t225253 = get(d_87723, NM(29), SITE(143632)); ({ const Value t225254[] = {Value(function(w15575, "", 2, {d_87723}, 2))}; invoke(t225253, NM(41), SITE(143633), t225254, uint32_t(1)); }); }); set(self, NM(1741), t225255, SITE(143634)); t225255; });
(void)({ const Value t225260 = listed({Value((num(({ const Value t225256 = global(NM(39), SITE(143635)); ({ Arr* t225257 = array(1); spread(t225257, get(self, NM(1741), SITE(143636))); const Value t225257r = invoke(t225256, NM(252), SITE(143637), t225257->a, uint32_t(t225257->n)); keep(t225257); t225257r; }); })) * 1.12)), Value((num(({ const Value t225258 = global(NM(39), SITE(143638)); ({ Arr* t225259 = array(1); spread(t225259, get(d_87723, NM(29), SITE(143639))); const Value t225259r = invoke(t225258, NM(252), SITE(143640), t225259->a, uint32_t(t225259->n)); keep(t225259); t225259r; }); })) * 1.12))}); set(self, NM(38), t225260, SITE(143641)); t225260; });
}
}
return undefined;
}
// clouds 137286
Value w15656(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_88290 = c[0]; 
const Value t226983 = K_88290; needObject(t226983); Value c2_88291 = get(t226983, NM(99), SITE(145135)); Value box10_88292 = get(t226983, NM(204), SITE(145136)); Value right_88293 = get(t226983, NM(264), SITE(145137)); Value L2_88294 = get(t226983, NM(190), SITE(145138)); Value yh_88295 = get(t226983, NM(574), SITE(145139)); Value here3_88296 = get(t226983, NM(91), SITE(145140)); double H5_88297 = (num(yh_88295) - num(get(box10_88292, NM(33), SITE(145141)))); double n3_88298 = 9.0; Value body3_88299 = ({ const Value t226984[] = {({ const Value t226985[] = {get(L2_88294, NM(238), SITE(145142)), get(L2_88294, NM(38), SITE(145143)), Value(0.35)}; call(G.mixc_1313, undefined, t226985, uint32_t(3)); }), G.WHITE28_4067, Value((0.3 * num(get(L2_88294, NM(223), SITE(145144)))))}; call(G.mixc_1313, undefined, t226984, uint32_t(3)); }); double a2_88300 = ({ double t226988 = (0.55 * num(({ const Value t226986[] = {get(here3_88296, NM(159), SITE(145145)), Value(0.02), Value(0.5)}; call(G.ease_28, undefined, t226986, uint32_t(3)); }))); (t226988 * (1.0 - (0.6 * num(({ const Value t226987[] = {get(here3_88296, NM(159), SITE(145146)), Value(0.75), Value(1.0)}; call(G.ease_28, undefined, t226987, uint32_t(3)); }))))); });
if ((a2_88300 < 0.02)) {
return undefined;
}
{ double i_88301 = 0.0;
for (; (i_88301 < n3_88298); (i_88301 = (i_88301 + 1.0))) {
{
if (({ Value t226991 = ({ const Value t226990[] = {Value(5.0), Value(31.0), Value(i_88301)}; call(G.hash_29, undefined, t226990, uint32_t(3)); }); less(t226991, add(Value(0.25), get(here3_88296, NM(159), SITE(145147))), 1); })) {
continue;
}
double G14_88302 = (num(get(box10_88292, NM(32), SITE(145148))) * 1.9); double sp_88303 = (0.4 + (0.6 * num(({ const Value t226992[] = {Value(5.0), Value(32.0), Value(i_88301)}; call(G.hash_29, undefined, t226992, uint32_t(3)); })))); Value x_88304 = ({ double t227001 = ({ double t227000 = Jmod((Jmod(({ double t226999 = ({ double t226998 = (num(({ const Value t226993[] = {Value(5.0), Value(33.0), Value(i_88301)}; call(G.hash_29, undefined, t226993, uint32_t(3)); })) * G14_88302); (t226998 + (num(({ const Value t226996 = ({ const Value t226995 = self; Value t226994 = get(t226995, NM(896), SITE(145149)); if (!truthy(t226994)) { t226994 = construct(G.Gone_222, nullptr, uint32_t(0)); set(t226995, NM(896), t226994, SITE(145150)); } t226994; }); ({ const Value t226997[] = {TX(1251), Value((num(get(here3_88296, NM(285), SITE(145151))) * 0.5))}; invoke(t226996, NM(335), SITE(145152), t226997, uint32_t(2)); }); })) * sp_88303)); }); (t226999 - ((num(get(K_88290, NM(81), SITE(145153))) * 0.02) * sp_88303)); }), G14_88302) + G14_88302), G14_88302); (t227000 - (num(get(box10_88292, NM(32), SITE(145154))) * 0.45)); }); add(Value(t227001), get(box10_88292, NM(0), SITE(145155))); }); Value y_88305 = ({ Value t227003 = get(box10_88292, NM(33), SITE(145156)); add(t227003, Value((H5_88297 * (0.12 + (0.6 * num(({ const Value t227002[] = {Value(5.0), Value(34.0), Value(i_88301)}; call(G.hash_29, undefined, t227002, uint32_t(3)); }))))))); }); double r_88306 = ({ Value t227005 = get(box10_88292, NM(32), SITE(145157)); (num(t227005) * (0.09 + (0.13 * num(({ const Value t227004[] = {Value(5.0), Value(35.0), Value(i_88301)}; call(G.hash_29, undefined, t227004, uint32_t(3)); }))))); });
{ double e_88307 = 0.0;
for (; (e_88307 < 5.0); (e_88307 = (e_88307 + 1.0))) {
{
Value q2_88308 = ({ const Value t227007[] = {Value(i_88301), Value(36.0), Value(e_88307)}; call(G.hash_29, undefined, t227007, uint32_t(3)); });
(void)({ Value t227008 = add(x_88304, Value((((e_88307 - 2.0) * r_88306) * 0.5))); double t227009 = (num(y_88305) - ((r_88306 * 0.1) * num(q2_88308))); double t227010 = (r_88306 * (0.45 + (0.4 * num(q2_88308)))); double t227011 = (r_88306 * (0.1 + (0.1 * num(q2_88308)))); f1825(c2_88291, t227008, Value(t227009), Value(t227010), Value(t227011), body3_88299, Value((a2_88300 * (0.5 + (0.4 * num(q2_88308)))))); });
}
} }
}
} }
(void)({ right_88293; undefined; });
return undefined;
}
// put5 137319
Value f15661(Value col_88350, Value f__88351, Value heads2_88342) { 
Value l_88352 = ({ const Value t227156 = heads2_88342; ({ const Value t227157[] = {col_88350}; invoke(t227156, NM(147), SITE(145270), t227157, uint32_t(1)); }); });
if (!truthy(l_88352)) {
(void)({ const Value t227158 = heads2_88342; ({ const Value t227159[] = {col_88350, (l_88352 = Value(array()))}; invoke(t227158, NM(150), SITE(145271), t227159, uint32_t(2)); }); });
}
(void)({ const Value t227160 = l_88352; ({ const Value t227161[] = {f__88351}; invoke(t227160, NM(5), SITE(145272), t227161, uint32_t(1)); }); });
return undefined;
}
// put5 138624
Value f15781(double y2_88873, Value L2_88874, Value x_88774, double W0_88871, Value l0_88870, Value fuel2_88810, double H5_88785, Value level2_88812) { 

while ((less(lengthOf(L2_88874, SITE(147296)), Value(2.0), 1) && less(f15782(L2_88874, x_88774), Value(W0_88871), 1))) {
(void)({ const Value t228819 = L2_88874; ({ const Value t228820[] = {(less(({ const Value t228823 = L2_88874; ({ const Value t228824[] = {Value(function(w15784, "", 1, {}, 2))}; invoke(t228823, NM(475), SITE(147298), t228824, uint32_t(1)); }); }), Value(0.0), 0) ? Value(1.0) : ({ const Value t228821 = L2_88874; ({ const Value t228822[] = {Value(function(w15785, "", 1, {}, 2))}; invoke(t228821, NM(475), SITE(147297), t228822, uint32_t(1)); }); })), Value(1.0)}; invoke(t228819, NM(284), SITE(147299), t228820, uint32_t(2)); }); });
}
Value W6_88876 = ({ const Value t228825 = L2_88874; ({ const Value t228826[] = {Value(function(w15786, "", 1, {x_88774}, 2))}; invoke(t228825, NM(41), SITE(147300), t228826, uint32_t(1)); }); }); double gap3_88877 = ({ double t228829 = (W0_88871 - num(({ const Value t228827 = W6_88876; ({ const Value t228828[] = {Value(function(w15787, "", 2, {}, 2)), Value(0.0)}; invoke(t228827, NM(473), SITE(147301), t228828, uint32_t(2)); }); }))); (t228829 / (num(lengthOf(L2_88874, SITE(147302))) - 1.0)); });
Box* X_88878 = box(l0_88870);
(void)({ const Value t228830 = L2_88874; ({ const Value t228831[] = {Value(function(w15788, "", 2, {fuel2_88810, Value(y2_88873), Value(H5_88785), x_88774, level2_88812, Value(reinterpret_cast<uint64_t>(X_88878), 0), W6_88876, Value(gap3_88877)}, 2))}; invoke(t228830, NM(12), SITE(147303), t228831, uint32_t(1)); }); });
return undefined;
}
// function 138770
Value w15802(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value el2_88911 = c.fn->held_()[0]; const Value done2_88913 = c.fn->held_()[1];   
(void)({ const bool t228946 = true; set(self, NM(454), Value(t228946), SITE(147410)); t228946; });
(void)({ const bool t228947 = true; set(el2_88911, NM(919), Value(t228947), SITE(147411)); t228947; });
(void)({ const Value t228948 = TX(26); set(el2_88911, NM(2213), t228948, SITE(147412)); t228948; });
(void)({ Value t228950; t228950 = ({ const Value t228951 = done2_88913; if (t228951.none()) goto L228949; call(t228951, undefined, nullptr, uint32_t(0)); }); L228949: t228950; });
return undefined;
}
// given 139952
Value w15880(const Call& c) { (void)c;      
return TX(26);
}
// spare3 140309
Value w15962(const Call& c) { (void)c;     Value car3_89292 = c[0]; 
return Value((less(({ const Value t229868 = get(car3_89292, NM(1863), SITE(148116)); truthy(t229868) ? t229868 : Value(0.0); }), Value(90.0), 3) ? 0.85 : (less(({ const Value t229867 = get(car3_89292, NM(1863), SITE(148115)); truthy(t229867) ? t229867 : Value(0.0); }), Value(70.0), 3) ? 0.9 : 1.0)));
}
// title 140710
Value w16046(const Call& c) { (void)c;      
return TX(13900);
}
// function 140897
Value w16098(const Call& c) { (void)c;   const Value l_89445 = c.fn->held_()[0];  Value x_89455 = c[0]; 
return Value(!equal(x_89455, l_89445));
}
// drove 141212
Value w16131(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89582 = c[0]; Value id_89583 = c[1]; Value t230746 = c[2]; if (t230746.undef()) t230746 = Value(object()); Value trip3_89584 = t230746; 
(void)({ const Value t230747[] = {s2_89582}; call(G.free2_4308, undefined, t230747, uint32_t(1)); });
(void)f4432(s2_89582, id_89583, trip3_89584);
return undefined;
}
// trial 141522
Value w16158(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89654 = c[0]; 
Value e_89655 = get(s2_89654, NM(1899), SITE(149076));
(void)({ const Value t231154[] = {({ const Value t231156 = ({ const Value t231155 = e_89655; !truthy(t231155) ? t231155 : Value(equal(get(e_89655, NM(1681), SITE(149077)), TX(3064))); }); !truthy(t231156) ? t231156 : Value(less(get(e_89655, NM(1958), SITE(149078)), Value(0.0), 1)); }), TX(14103)}; call(G.need2_4307, undefined, t231154, uint32_t(2)); });
(void)({ const Value t231157 = TX(3084); set(e_89655, NM(988), t231157, SITE(149079)); t231157; });
(void)({ const Value t231158 = TX(494); set(e_89655, NM(1681), t231158, SITE(149080)); t231158; });
return undefined;
}
// function 143113
Value w16413(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value host4_90204 = c.fn->held_()[0]; const Value t0_90205 = c.fn->held_()[1]; const Value broke_90201 = c.fn->held_()[2]; const Value S37_90203 = c.fn->held_()[3]; const Value car3_90200 = c.fn->held_()[4];   
Value t_90206 = get(host4_90204, NM(907), SITE(151248));
if (((((num(({ const Value t233061 = global(NM(997), SITE(151249)); invoke(t233061, NM(907), SITE(151250), nullptr, uint32_t(0)); })) - num(t0_90205)) > 900.0) && less(get(t_90206, NM(2178), SITE(151251)), Value(0.0), 1)) || ((num(({ const Value t233062 = global(NM(997), SITE(151252)); invoke(t233062, NM(907), SITE(151253), nullptr, uint32_t(0)); })) - num(t0_90205)) > 9000.0))) {
{
(void)({ const Value t233063 = host4_90204; ({ const Value t233064[] = {TX(1125), made(SHAPE(55), {Value(false)})}; invoke(t233063, NM(2174), SITE(151254), t233064, uint32_t(2)); }); });
(void)({ const Value t233065[] = {get(self, NM(167), SITE(151256))}; call(global(NM(2196), SITE(151255)), undefined, t233065, uint32_t(1)); });
if (truthy(broke_90201)) {
(void)({ const Value t233067 = ({ const Value t233066[] = {Value(function(w16414, "", 0, {host4_90204, S37_90203, car3_90200, broke_90201, self}, 2)), Value(200.0)}; call(global(NM(2199), SITE(151257)), undefined, t233066, uint32_t(2)); }); set(self, NM(167), t233067, SITE(151258)); t233067; });
}
}
}
return undefined;
}
// function 143665
Value w16435(const Call& c) { (void)c;     Value c2_90222 = c[0]; 
return ({ const Value t233098 = c2_90222; ({ const Value t233099[] = {TX(1212), Value(function(w16436, "", 1, {c2_90222}, 2))}; invoke(t233098, NM(2073), SITE(151294), t233099, uint32_t(2)); }); });
}
// inside 143969
Value w16495(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_90390 = c[0]; Value v_90391 = c[1]; Value k_90392 = c[2]; Value s2_90393 = c[3]; 
Value d_90394 = get(({ Value t233543 = G.ART_1119; element(t233543, get(self, NM(78), SITE(151739))); }), NM(228), SITE(151740)); Value a2_90395 = ({ Value t233544 = G.ART_1119; element(t233544, get(self, NM(78), SITE(151741))); });
if (!truthy(d_90394)) {
return undefined;
}
(void)({ const Value t233545 = x_90390; invoke(t233545, NM(54), SITE(151742), nullptr, uint32_t(0)); });
(void)({ const Value t233546 = x_90390; ({ const Value t233547[] = {({ const Value t233548 = v_90391; ({ const Value t233549[] = {get(get(self, NM(1153), SITE(151743)), NM(297), SITE(151744))}; invoke(t233548, NM(76), SITE(151745), t233549, uint32_t(1)); }); }), get(v_90391, NM(33), SITE(151746))}; invoke(t233546, NM(153), SITE(151747), t233547, uint32_t(2)); }); });
(void)({ const Value t233550 = x_90390; ({ const Value t233551[] = {Value((num(k_90392) / 100.0)), Value(((-num(k_90392)) / 100.0))}; invoke(t233550, NM(128), SITE(151748), t233551, uint32_t(2)); }); });
Value q2_90396 = ({ const Value t233552[] = {({ Value t233554; t233554 = ({ const Value t233556 = ({ const Value t233555[] = {get(self, NM(78), SITE(151749))}; call(G.panes2_1121, undefined, t233555, uint32_t(1)); }); if (t233556.none()) goto L233553; get(t233556, NM(202), SITE(151750)); }); L233553: t233554; })}; construct(global(NM(342), SITE(151751)), t233552, uint32_t(1)); }); Value lf_90397 = get(get(self, NM(1153), SITE(151752)), NM(841), SITE(151753));
if (truthy(({ const Value t233561 = ({ const Value t233560 = get(s2_90393, NM(826), SITE(151754)); !truthy(t233560) ? t233560 : ({ Value t233558; t233558 = ({ const Value t233559 = lf_90397; if (t233559.none()) goto L233557; get(t233559, NM(156), SITE(151755)); }); L233557: t233558; }); }); !truthy(t233561) ? t233561 : get(lf_90397, NM(97), SITE(151756)); }))) {
(void)({ const Value t233562 = q2_90396; ({ const Value t233563[] = {({ const Value t233564[] = {add(add(TX(2295), ({ const Value t233570 = ({ const Value t233568 = ({ Arr* t233565 = array(2); spread(t233565, get(lf_90397, NM(156), SITE(151757))); spread(t233565, ({ const Value t233567 = ({ Arr* t233566 = array(1); spread(t233566, get(lf_90397, NM(97), SITE(151758))); Value{t233566}; }); invoke(t233567, NM(177), SITE(151759), nullptr, uint32_t(0)); })); Value{t233565}; }); ({ const Value t233569[] = {Value(function(w16496, "", 1, {}, 2))}; invoke(t233568, NM(41), SITE(151760), t233569, uint32_t(1)); }); }); ({ const Value t233571[] = {TX(1751)}; invoke(t233570, NM(42), SITE(151761), t233571, uint32_t(1)); }); })), TX(3407))}; construct(global(NM(342), SITE(151762)), t233564, uint32_t(1)); })}; invoke(t233562, NM(2492), SITE(151763), t233563, uint32_t(1)); }); });
}
(void)({ const Value t233572 = x_90390; invoke(t233572, NM(54), SITE(151764), nullptr, uint32_t(0)); });
(void)({ const Value t233573 = x_90390; ({ const Value t233574[] = {q2_90396}; invoke(t233573, NM(254), SITE(151765), t233574, uint32_t(1)); }); });
double sx_90398 = ({ double t233582 = ((num(get(get(a2_90395, NM(512), SITE(151766)), NM(0), SITE(151767))) * 100.0) - 42.0); Jmax(t233582, (truthy(({ Value t233580; t233580 = ({ const Value t233581 = lf_90397; if (t233581.none()) goto L233579; get(t233581, NM(156), SITE(151772)); }); L233579: t233580; })) ? ((num(({ const Value t233575 = global(NM(39), SITE(151768)); ({ Arr* t233576 = array(1); spread(t233576, ({ const Value t233577 = get(lf_90397, NM(156), SITE(151769)); ({ const Value t233578[] = {Value(function(w16498, "", 1, {}, 2))}; invoke(t233577, NM(41), SITE(151770), t233578, uint32_t(1)); }); })); const Value t233576r = invoke(t233575, NM(251), SITE(151771), t233576->a, uint32_t(t233576->n)); keep(t233576); t233576r; }); })) * 100.0) + 8.0) : (-1000000000.0))); }); double hi_90399 = (num(get(a2_90395, NM(338), SITE(151773))) * 100.0); Value g_90400 = ({ const Value t233583 = get(s2_90393, NM(280), SITE(151774)); truthy(t233583) ? t233583 : Value(0.0); }); Value dk_90401 = (less(g_90400, Value(0.3), 1) ? TX(1489) : null);
if (less(g_90400, Value(0.01), 1)) {
{
(void)({ const Value t233584 = glue({TX(14623), Value((0.55 * num(g_90400))), TX(74)}); set(x_90390, NM(49), t233584, SITE(151775)); t233584; });
(void)({ const Value t233585 = x_90390; ({ const Value t233586[] = {Value((sx_90398 - 200.0)), Value(0.0), Value(420.0), Value((hi_90399 + 20.0))}; invoke(t233585, NM(235), SITE(151776), t233586, uint32_t(4)); }); });
Value G14_90405 = ({ const Value t233587 = x_90390; ({ const Value t233588[] = {Value((sx_90398 + 6.0)), Value((hi_90399 * 0.66)), Value(0.0), Value((sx_90398 + 6.0)), Value((hi_90399 * 0.66)), Value(95.0)}; invoke(t233587, NM(236), SITE(151777), t233588, uint32_t(6)); }); });
(void)({ const Value t233589 = G14_90405; ({ const Value t233590[] = {Value(0.0), glue({TX(1506), g_90400, TX(74)})}; invoke(t233589, NM(226), SITE(151778), t233590, uint32_t(2)); }); });
(void)({ const Value t233591 = G14_90405; ({ const Value t233592[] = {Value(0.25), glue({TX(14624), Value((0.8 * num(g_90400))), TX(74)})}; invoke(t233591, NM(226), SITE(151779), t233592, uint32_t(2)); }); });
(void)({ const Value t233593 = G14_90405; ({ const Value t233594[] = {Value(1.0), TX(14625)}; invoke(t233593, NM(226), SITE(151780), t233594, uint32_t(2)); }); });
(void)({ const Value t233595 = G14_90405; set(x_90390, NM(49), t233595, SITE(151781)); t233595; });
(void)({ const Value t233596 = x_90390; ({ const Value t233597[] = {Value((sx_90398 - 120.0)), Value(0.0), Value(260.0), Value((hi_90399 + 20.0))}; invoke(t233596, NM(235), SITE(151782), t233597, uint32_t(4)); }); });
}
}
if (truthy(get(s2_90393, NM(545), SITE(151783)))) {
{
(void)({ const Value t233598 = TX(70); set(x_90390, NM(130), t233598, SITE(151784)); t233598; });

Value u_90407 = (equal(get(s2_90393, NM(545), SITE(151786)), Value(true)) ? Value(1.0) : get(s2_90393, NM(545), SITE(151785)));
(void)({ Value t233600 = listed({listed({Value(sx_90398), Value(30.0)}), listed({Value((sx_90398 + 3.0)), Value((hi_90399 - 11.0))})}); f16499(t233600, ({ const Value t233599[] = {Value((num(u_90407) * 2.0))}; call(G.clamp30_4398, undefined, t233599, uint32_t(1)); }), dk_90401, x_90390); });
(void)({ Value t233602 = listed({listed({Value((sx_90398 + 2.0)), Value((hi_90399 - 14.0))}), listed({Value((sx_90398 - 62.0)), Value((hi_90399 * 0.5))})}); f16499(t233602, ({ const Value t233601[] = {Value(((num(u_90407) * 2.0) - 1.0))}; call(G.clamp30_4398, undefined, t233601, uint32_t(1)); }), dk_90401, x_90390); });
if (truthy(get(s2_90393, NM(1917), SITE(151787)))) {
{
(void)({ Value t233604 = listed({listed({Value((sx_90398 + 3.0)), Value((hi_90399 - 11.0))}), listed({Value((sx_90398 + 78.0)), Value((hi_90399 - 13.0))})}); f16499(t233604, ({ const Value t233603[] = {Value(((num(u_90407) * 2.0) - 0.6))}; call(G.clamp30_4398, undefined, t233603, uint32_t(1)); }), dk_90401, x_90390); });
(void)({ Value t233606 = listed({listed({Value((sx_90398 + 78.0)), Value((hi_90399 - 13.0))}), listed({Value((sx_90398 + 128.0)), Value((hi_90399 * 0.62))})}); f16499(t233606, ({ const Value t233605[] = {Value(((num(u_90407) * 2.0) - 1.0))}; call(G.clamp30_4398, undefined, t233605, uint32_t(1)); }), dk_90401, x_90390); });
}
}
}
}
(void)({ const Value t233607 = x_90390; invoke(t233607, NM(61), SITE(151788), nullptr, uint32_t(0)); });
(void)({ const Value t233608 = x_90390; invoke(t233608, NM(61), SITE(151789), nullptr, uint32_t(0)); });
return undefined;
}
// drawing 144254
Value w16529(const Call& c) { (void)c;     Value p_90484 = c[0]; Value t233772 = c[1]; if (t233772.undef()) t233772 = Value(0.0); Value askew_90485 = t233772; 
return ({ const Value t233773 = p_90484; ({ const Value t233774[] = {Value(0.21), Value(0.3), Value(function(w16530, "", 1, {}, 2)), askew_90485}; invoke(t233773, NM(404), SITE(151987), t233774, uint32_t(4)); }); });
}
// function 144658
Value w16608(const Call& c) { Globals& G = *now_; (void)c;   const double R3_90603 = num(c.fn->held_()[0]);  Value p2_90605 = c[0]; 
(void)({ const Value t234052 = p2_90605; ({ const Value t234053[] = {Value((-0.066)), Value(0.2), Value(0.132), Value(0.24), TX(2407)}; invoke(t234052, NM(97), SITE(152156), t234053, uint32_t(5)); }); });
{ double e_90606 = 0.0;
for (; (e_90606 < 9.0); (e_90606 = (e_90606 + 1.0))) {
(void)({ const Value t234055 = p2_90605; ({ const Value t234056[] = {listed({listed({Value((-0.078)), Value((0.225 + (e_90606 * 0.024)))}), listed({Value(0.078), Value((0.225 + (e_90606 * 0.024)))})}), TX(3724), Value(0.009)}; invoke(t234055, NM(156), SITE(152157), t234056, uint32_t(3)); }); });
} }
(void)({ const Value t234057 = p2_90605; ({ const Value t234058[] = {listed({listed({Value((-0.085)), Value(0.44)}), listed({Value(0.085), Value(0.44)}), listed({Value(0.07), Value(R3_90603)}), listed({Value((-0.07)), Value(R3_90603)})}), TX(14670)}; invoke(t234057, NM(571), SITE(152158), t234058, uint32_t(2)); }); });
for (Walk t234059(listed({Value((-0.048)), Value(0.048)})); t234059.next();) { Value q2_90607 = t234059.now();
{
(void)({ const Value t234060 = p2_90605; ({ const Value t234061[] = {listed({listed({Value((num(q2_90607) * 0.75)), Value(0.15)}), listed({q2_90607, Value(0.47)})}), TX(2431), Value(0.013)}; invoke(t234060, NM(215), SITE(152159), t234061, uint32_t(3)); }); });
(void)({ const Value t234062 = p2_90605; ({ const Value t234063[] = {Value((num(q2_90607) - 0.025)), Value(0.5), Value(0.05), Value(0.06), TX(2400), Value(1.0), Value(0.012)}; invoke(t234062, NM(97), SITE(152160), t234063, uint32_t(7)); }); });
}
}
(void)({ const Value t234064 = p2_90605; ({ const Value t234065[] = {Value((-0.02)), Value(0.44), Value(0.04), Value(0.03), G.BRASS_4456, Value(0.0)}; invoke(t234064, NM(97), SITE(152161), t234065, uint32_t(6)); }); });
return undefined;
}
// answer 145587
Value w16761(const Call& c) { Globals& G = *now_; (void)c;      
return G.answer2_4569;
}
// cup 146297
Value w16856(const Call& c) { Globals& G = *now_; (void)c;     Value p_91152 = c[0]; Value n3_91153 = c[1]; 
(void)({ const Value t235495 = p_91152; ({ const Value t235496[] = {Value((-0.04)), Value(0.0), Value(0.08), Value(0.035), TX(3976)}; invoke(t235495, NM(97), SITE(153235), t235496, uint32_t(5)); }); });
(void)({ const Value t235497 = p_91152; ({ const Value t235498[] = {Value((-0.03)), Value(0.035), Value(0.06), Value(0.02), TX(3564), Value(0.0)}; invoke(t235497, NM(97), SITE(153236), t235498, uint32_t(6)); }); });
(void)({ const Value t235499 = p_91152; ({ const Value t235500[] = {TX(14858), ({ const Value t235501 = p_91152; ({ const Value t235502[] = {Value((-0.05)), Value(0.0), Value(0.05), Value(0.0), listed({Value(0.0), TX(14859)}), listed({Value(0.4), TX(14860)}), listed({Value(1.0), TX(14861)})}; invoke(t235501, NM(192), SITE(153237), t235502, uint32_t(7)); }); })}; invoke(t235499, NM(755), SITE(153238), t235500, uint32_t(2)); }); });
for (Walk t235503(listed({Value((-1.0)), Value(1.0)})); t235503.next();) { Value d_91154 = t235503.now();
(void)({ const Value t235504 = p_91152; ({ const Value t235505[] = {Value((num(d_91154) * 0.055)), Value(0.17), Value(0.028), Value(0.0), G.TAU71_4528, TX(3564), Value(0.009)}; invoke(t235504, NM(146), SITE(153239), t235505, uint32_t(7)); }); });
}
(void)({ const Value t235506 = p_91152; ({ const Value t235507[] = {Value(toStr(add(n3_91153, Value(1.0)))), Value(0.0), Value(0.135), Value(0.05), TX(14862)}; invoke(t235506, NM(93), SITE(153240), t235507, uint32_t(5)); }); });
return undefined;
}
// inside8 146734
Value w16875(const Call& c) { (void)c;     Value f3_91211 = c[0]; 
return Value(function(w16876, "", 1, {f3_91211}, 2));
}
// function 147322
Value w16991(const Call& c) { Globals& G = *now_; (void)c;   const bool truck3_91456 = truthy(c.fn->held_()[0]); const Value shop2_91444 = c.fn->held_()[1];  Value p3_91484 = c[0]; 
(void)({ const Value t236529 = p3_91484; ({ const Value t236530[] = {Value(0.55), Value(0.62), Value(0.5)}; invoke(t236529, NM(281), SITE(153927), t236530, uint32_t(3)); }); });
(void)({ const Value t236531 = p3_91484; ({ const Value t236532[] = {Value(0.0), Value(0.0), Value(1.1), Value(0.82), TX(14973), G.INK14_4581, Value(0.03)}; invoke(t236531, NM(97), SITE(153928), t236532, uint32_t(7)); }); });
(void)({ const Value t236533 = p3_91484; ({ const Value t236534[] = {Value(0.0), Value(0.7), Value(1.1), Value(0.02), TX(3816), Value(0.0)}; invoke(t236533, NM(97), SITE(153929), t236534, uint32_t(6)); }); });
(void)({ const Value t236535 = p3_91484; ({ const Value t236536[] = {Value(0.98), Value(0.6), Value(0.06), Value(0.05), TX(2407), Value(0.0)}; invoke(t236535, NM(97), SITE(153930), t236536, uint32_t(6)); }); });
(void)({ const Value t236537 = p3_91484; ({ const Value t236538[] = {TX(7696), Value(0.5), Value(0.4), Value(0.13), TX(2401), TX(34), Value(600.0)}; invoke(t236537, NM(93), SITE(153931), t236538, uint32_t(7)); }); });
(void)({ const Value t236539 = p3_91484; ({ const Value t236540[] = {TX(14974), Value(0.5), Value(0.3), Value(0.055), TX(3535)}; invoke(t236539, NM(93), SITE(153932), t236540, uint32_t(5)); }); });
(void)({ const Value t236541 = p3_91484; ({ const Value t236542[] = {Value(0.12), Value(0.82), Value(0.3), Value(0.035), TX(14975), G.INK14_4581, Value(0.004)}; invoke(t236541, NM(97), SITE(153933), t236542, uint32_t(7)); }); });
(void)({ const Value t236543 = p3_91484; ({ const Value t236544[] = {Value(0.3), Value(0.855), Value(function(w16992, "", 1, {}, 2))}; invoke(t236543, NM(404), SITE(153934), t236544, uint32_t(3)); }); });
if (truck3_91456) {
{
(void)({ const Value t236545 = p3_91484; ({ const Value t236546[] = {TX(14976), TX(14977)}; invoke(t236545, NM(755), SITE(153935), t236546, uint32_t(2)); }); });
(void)({ const Value t236547 = p3_91484; ({ const Value t236548[] = {listed({listed({Value(0.66), Value(0.88)}), listed({Value(0.98), Value(0.88)})}), TX(3781), Value(0.02)}; invoke(t236547, NM(156), SITE(153936), t236548, uint32_t(3)); }); });
(void)({ const Value t236549 = p3_91484; ({ const Value t236550[] = {TX(14978), TX(4170), Value(0.0)}; invoke(t236549, NM(755), SITE(153937), t236550, uint32_t(3)); }); });
}
} else {
(void)({ const Value t236551 = p3_91484; ({ const Value t236552[] = {Value(0.82), Value(0.82), Value(function(w16993, "", 1, {}, 2))}; invoke(t236551, NM(404), SITE(153938), t236552, uint32_t(3)); }); });
}
(void)({ const Value t236553 = p3_91484; ({ const Value t236554[] = {({ const Value t236556 = ({ Value t236555 = made(SHAPE(2372), {TX(14979), TX(14980), TX(14981)}); element(t236555, get(get(shop2_91444, NM(524), SITE(153939)), NM(1818), SITE(153940))); }); truthy(t236556) ? t236556 : TX(14982); }), Value(0.27), Value(0.828), Value(0.026), TX(14983)}; invoke(t236553, NM(93), SITE(153941), t236554, uint32_t(5)); }); });
return undefined;
}
// onlooker 148805
Value w17117(const Call& c) { (void)c;     Value t_91858 = c[0]; Value c2_91859 = c[1]; Value d_91860 = c[2]; Value t237318 = c[3]; if (t237318.undef()) t237318 = Value(({ Value t237319 = get(get(c2_91859, NM(398), SITE(154409)), NM(99), SITE(154410)); (num(t237319) - (num(d_91860) * 0.9)); })); Value x_91861 = t237318; 
return ({ Value t237320 = (equal(get(c2_91859, NM(877), SITE(154411)), TX(2710)) ? TX(925) : TX(3063)); Value t237321 = (less(t_91858, Value(7.1), 0) ? listed({listed({Value(0.0), x_91861, TX(922)})}) : listed({listed({Value(7.1), x_91861, TX(922)}), listed({Value(8.9), x_91861, TX(48), Value(object())}), listed({Value(9.6), Value((num(x_91861) - (num(d_91860) * 0.6))), TX(643)}), listed({Value(11.3), Value((num(x_91861) - (num(d_91860) * 0.6))), TX(955)})})); f4709(t_91858, t237320, t237321, made(SHAPE(783), {d_91860, Value(1.0)})); });
}
// function 148809
Value w17121(const Call& c) { Globals& G = *now_; (void)c;     Value t_91865 = c[0]; 
return Value(less(t_91865, Value(G.HALF7_4655), 1));
}
// function 149147
Value w17140(const Call& c) { (void)c;     Value q2_91895 = c[0]; 
return get(q2_91895, NM(93), SITE(154434));
}
// function 149156
Value w17146(const Call& c) { (void)c;     Value p2_91909 = c[0]; 
return ({ const Value t237376 = p2_91909; ({ const Value t237377[] = {Value(0.0), Value(0.004), Value(0.035), Value(0.016), TX(13159), Value(1.0), Value(0.004)}; invoke(t237376, NM(97), SITE(154444), t237377, uint32_t(7)); }); });
}
// function 149363
Value w17209(const Call& c) { Globals& G = *now_; (void)c;   const Value t_92081 = c.fn->held_()[0];  Value p2_92086 = c[0]; 
return ({ const Value t237828[] = {p2_92086, made(SHAPE(2335), {t_92081, Value((less(t_92081, Value(5.0), 0) ? (-1.0) : 1.0))})}; call(G.robot_3768, undefined, t237828, uint32_t(2)); });
}
// function 149482
Value w17243(const Call& c) { Globals& G = *now_; (void)c;     Value c2_92190 = c[0]; 
const Value t238101 = c2_92190; needObject(t238101); Value P14_92191 = get(t238101, NM(601), SITE(155031)); double x_92192 = (num(get(get(get(P14_92191, NM(6), SITE(155032)), NM(600), SITE(155033)), NM(0), SITE(155034))) - 0.22); Value k_92193 = ({ const Value t238102[] = {TX(925), Value((num(get(P14_92191, NM(37), SITE(155035))) - 0.5)), made(SHAPE(803), {made(SHAPE(455), {Value(1.0)})})}; construct(G.Way2_4423, t238102, uint32_t(3)); }); Value h4_92194 = ({ const Value t238103[] = {TX(2710), get(P14_92191, NM(420), SITE(155036))}; construct(G.Way2_4423, t238103, uint32_t(2)); });
(void)({ const Value t238106 = ({ const Value t238104 = k_92193; ({ const Value t238105[] = {Value(x_92192), Value(1.1)}; invoke(t238104, NM(886), SITE(155037), t238105, uint32_t(2)); }); }); ({ const Value t238107[] = {Value(1.0)}; invoke(t238106, NM(613), SITE(155038), t238107, uint32_t(1)); }); });
Value t0_92195 = get(k_92193, NM(93), SITE(155039));
(void)({ const Value t238114 = ({ const Value t238112 = ({ const Value t238110 = ({ const Value t238108 = k_92193; ({ const Value t238109[] = {TX(3795), Value(4.6), made(SHAPE(92), {TX(3645)})}; invoke(t238108, NM(890), SITE(155040), t238109, uint32_t(3)); }); }); ({ const Value t238111[] = {TX(797), Value(2.6)}; invoke(t238110, NM(890), SITE(155041), t238111, uint32_t(2)); }); }); ({ const Value t238113[] = {Value((num(get(P14_92191, NM(37), SITE(155042))) - 0.5)), Value(1.2)}; invoke(t238112, NM(886), SITE(155043), t238113, uint32_t(2)); }); }); ({ const Value t238115[] = {Value(1.0)}; invoke(t238114, NM(82), SITE(155044), t238115, uint32_t(1)); }); });
return made(SHAPE(2343), {get(k_92193, NM(93), SITE(155045)), listed({listed({Value(((((x_92192 - num(get(P14_92191, NM(37), SITE(155046)))) + 0.5) / 1.1) + 4.8)), TX(925), TX(15105)})}), ({ const Value t238119 = ({ const Value t238117 = ({ const Value t238116[] = {add(t0_92195, Value(0.1)), add(t0_92195, Value(4.5))}; call(G.backs2_4418, undefined, t238116, uint32_t(2)); }); ({ const Value t238118[] = {Value(function(w17244, "", 2, {}, 2))}; invoke(t238117, NM(4), SITE(155047), t238118, uint32_t(1)); }); }); ({ const Value t238120[] = {Value(function(w17245, "", 1, {}, 2))}; invoke(t238119, NM(41), SITE(155048), t238120, uint32_t(1)); }); }), Value(function(w17246, "at", 1, {k_92193, Value(x_92192), t0_92195}, 2))});
}
// load 149978
static Sleeper g17310(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value c2_92322 = c[0]; Value room7_92323 = c[1]; Value only2_92324 = c[2]; 
Box* miss_92333 = box();
Value get_92325 = Value(function(w17311, "get", 2, {}, 2)); Value I2_92326 = ({ const Value t238510 = self; Value t238509 = get(t238510, NM(3703), SITE(155410)); if (!truthy(t238509)) { t238509 = get((co_await Wait{({ const Value t238511[] = {add(get(self, NM(3702), SITE(155412)), TX(15114)), TX(15115)}; call(get_92325, undefined, t238511, uint32_t(2)); })}), NM(3329), SITE(155413)); set(t238510, NM(3703), t238509, SITE(155411)); } t238509; }); Value mine4_92328 = (truthy(only2_92324) ? ({ const Value t238513 = ({ Arr* t238512 = array(1); spread(t238512, only2_92324); Value{t238512}; }); ({ const Value t238514[] = {Value(function(w17314, "", 1, {I2_92326}, 2))}; invoke(t238513, NM(447), SITE(155414), t238514, uint32_t(1)); }); }) : ({ const Value t238515 = global(NM(2), SITE(155415)); ({ const Value t238516[] = {I2_92326}; invoke(t238515, NM(415), SITE(155416), t238516, uint32_t(1)); }); })); Value s2_92329 = get(self, NM(92), SITE(155417)); Value new__92330 = Value(function(w17315, "new_", 1, {self}, 2));
Value l_92331 = ({ const Value t238518 = ({ const Value t238517[] = {mine4_92328}; call(new__92330, undefined, t238517, uint32_t(1)); }); ({ const Value t238519[] = {Value(function(w17317, "", 2, {I2_92326}, 2))}; invoke(t238518, NM(21), SITE(155418), t238519, uint32_t(1)); }); }); Value put5_92332 = Value(function(w17318, "put5", 2, {c2_92322, Value(reinterpret_cast<uint64_t>(miss_92333), 0), self}, 2));
miss_92333->v = Value(0.0);
Value some2_92334 = Value(function(w17319, "some2", 0, {l_92331, c2_92322, get_92325, put5_92332, Value(reinterpret_cast<uint64_t>(miss_92333), 0), self}, 2));
(void)(co_await Wait{({ const Value t238520 = global(NM(1742), SITE(155419)); ({ const Value t238521[] = {listed({call(some2_92334, undefined, nullptr, uint32_t(0)), call(some2_92334, undefined, nullptr, uint32_t(0)), call(some2_92334, undefined, nullptr, uint32_t(0))})}; invoke(t238520, NM(232), SITE(155420), t238521, uint32_t(1)); }); })});
Value theirs_92335 = ({ const Value t238524 = (truthy(only2_92324) ? ({ Arr* t238522 = array(1); spread(t238522, only2_92324); Value{t238522}; }) : ({ const Value t238523 = element(G.NEEDS_4699, room7_92323); truthy(t238523) ? t238523 : Value(array()); })); ({ const Value t238525[] = {Value(function(w17320, "", 1, {I2_92326}, 2))}; invoke(t238524, NM(4), SITE(155421), t238525, uint32_t(1)); }); });
if (truthy(({ const Value t238527 = ({ const Value t238526 = lengthOf(theirs_92335, SITE(155422)); !truthy(t238526) ? t238526 : Value(!truthy(get(s2_92329, NM(1765), SITE(155423)))); }); !truthy(t238527) ? t238527 : get(s2_92329, NM(539), SITE(155424)); }))) {
(void)(co_await Wait{({ const Value t238528 = s2_92329; ({ const Value t238529[] = {({ const Value t238530 = get(s2_92329, NM(62), SITE(155425)); !t238530.none() ? t238530 : TX(12); })}; invoke(t238528, NM(539), SITE(155426), t238529, uint32_t(1)); }); })});
}
for (Walk t238531(({ const Value t238532[] = {({ const Value t238533 = theirs_92335; ({ const Value t238534[] = {Value(function(w17321, "", 1, {s2_92329}, 2))}; invoke(t238533, NM(447), SITE(155427), t238534, uint32_t(1)); }); })}; call(new__92330, undefined, t238532, uint32_t(1)); })); t238531.next();) { Value n3_92355 = t238531.now();
if (equal(get(self, NM(1854), SITE(155428)), c2_92322)) {
{
Value b_92356 = (co_await Wait{({ const Value t238535 = s2_92329; ({ const Value t238536[] = {n3_92355}; invoke(t238535, NM(1213), SITE(155429), t238536, uint32_t(1)); }); })});
(void)({ const Value t238537[] = {n3_92355, ({ const Value t238542 = b_92356; !truthy(t238542) ? t238542 : (co_await Wait{({ const Value t238540 = f17312(({ const Value t238538 = b_92356; ({ const Value t238539[] = {Value(0.0)}; invoke(t238538, NM(187), SITE(155430), t238539, uint32_t(1)); }); }), c2_92322); ({ const Value t238541[] = {Value(function(w17322, "", 0, {}, 2))}; invoke(t238540, NM(2313), SITE(155431), t238541, uint32_t(1)); }); })}); })}; call(put5_92332, undefined, t238537, uint32_t(2)); });
}
} else {
(void)({ const Value t238543 = get(self, NM(1970), SITE(155432)); ({ const Value t238544[] = {n3_92355}; invoke(t238543, NM(471), SITE(155433), t238544, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t238545 = miss_92333->v; !truthy(t238545) ? t238545 : Value(equal(get(self, NM(1854), SITE(155434)), c2_92322)); }))) {
throw Thrown{({ const Value t238546[] = {add(miss_92333->v, TX(15116))}; construct(global(NM(1457), SITE(155435)), t238546, uint32_t(1)); })};
}
co_return undefined;
}
Value w17310(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17310(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// enter 150277
Value w17349(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_92455 = c[0]; 
Value key7_92456 = ({ const Value t238935 = listed({get(q2_92455, NM(392), SITE(155790)), get(q2_92455, NM(1), SITE(155791)), get(q2_92455, NM(78), SITE(155792)), get(q2_92455, NM(990), SITE(155793)), get(q2_92455, NM(1311), SITE(155794))}); invoke(t238935, NM(42), SITE(155795), nullptr, uint32_t(0)); });
if (equal(key7_92456, get(self, NM(167), SITE(155796)))) {
{
(void)({ const Value t238937 = ({ Obj* t238936 = object(2); copyInto(t238936, get(self, NM(524), SITE(155797))); copyInto(t238936, q2_92455); Value{t238936}; }); set(self, NM(524), t238937, SITE(155798)); t238937; });
return undefined;
}
}
Value same_92457 = ({ const Value t238939 = get(self, NM(167), SITE(155799)); !truthy(t238939) ? t238939 : Value(({ Value t238938 = get(self, NM(392), SITE(155800)); equal(t238938, get(q2_92455, NM(392), SITE(155801))); })); });
(void)({ const Value t238940 = key7_92456; set(self, NM(167), t238940, SITE(155802)); t238940; });
(void)({ const Value t238941 = q2_92455; set(self, NM(524), t238941, SITE(155803)); t238941; });
(void)({ const Value t238942 = get(q2_92455, NM(392), SITE(155804)); set(self, NM(392), t238942, SITE(155805)); t238942; });
Value d_92458 = ({ const Value t238947 = ({ Value t238944; t238944 = ({ const Value t238945 = get(self, NM(2052), SITE(155806)); const Value t238946 = get(t238945, NM(907), SITE(155807)); if (t238946.none()) goto L238943; call(t238946, t238945, nullptr, uint32_t(0)); }); L238943: t238944; }); truthy(t238947) ? t238947 : construct(global(NM(486), SITE(155808)), nullptr, uint32_t(0)); });
(void)({ const Value t238948 = get(self, NM(898), SITE(155809)); ({ const Value t238949[] = {get(q2_92455, NM(78), SITE(155810)), ({ const Value t238950 = get(q2_92455, NM(990), SITE(155811)); truthy(t238950) ? t238950 : Value(0.0); }), get(q2_92455, NM(3180), SITE(155812))}; invoke(t238948, NM(150), SITE(155813), t238949, uint32_t(3)); }); });
(void)({ Value t238952 = get(self, NM(1546), SITE(155814)); ({ const Value t238951 = ({ 0.0; undefined; }); set(t238952, NM(78), t238951, SITE(155815)); t238951; }); });
(void)({ const Value t238953 = get(get(self, NM(898), SITE(155816)), NM(192), SITE(155817)); set(self, NM(398), t238953, SITE(155818)); t238953; });
(void)({ const Value t238954 = (truthy(same_92457) ? get(self, NM(93), SITE(155819)) : Value(0.0)); set(self, NM(93), t238954, SITE(155820)); t238954; });
(void)({ const Value t238955 = Value(object()); set(self, NM(1288), t238955, SITE(155821)); t238955; });
(void)({ const Value t238956 = null; set(self, NM(351), t238956, SITE(155822)); t238956; });
(void)({ const Value t238957 = null; set(self, NM(479), t238957, SITE(155823)); t238957; });
(void)({ const double t238958 = 1.0; set(get(self, NM(1305), SITE(155824)), NM(74), Value(t238958), SITE(155825)); t238958; });
(void)({ const Value t238959 = Value(object()); set(self, NM(3712), t238959, SITE(155826)); t238959; });
(void)({ const Value t238962 = ({ const Value t238961 = ({ const Value t238960 = null; set(self, NM(1904), t238960, SITE(155827)); t238960; }); set(self, NM(1980), t238961, SITE(155828)); t238961; }); set(self, NM(304), t238962, SITE(155829)); t238962; });
if (!truthy(same_92457)) {
{
(void)({ const double t238965 = ({ const double t238964 = ({ const double t238963 = 0.0; set(self, NM(845), Value(t238963), SITE(155830)); t238963; }); set(self, NM(3713), Value(t238964), SITE(155831)); t238964; }); set(self, NM(3341), Value(t238965), SITE(155832)); t238965; });
(void)({ const Value t238966 = ({ 0.0; undefined; }); set(self, NM(2573), t238966, SITE(155833)); t238966; });
}
}
(void)({ const Value t238967 = f5252(get(self, NM(392), SITE(155834)), q2_92455); set(self, NM(1033), t238967, SITE(155835)); t238967; });
(void)({ const Value t238974 = ({ Value t238972 = get(self, NM(2343), SITE(155836)); Value t238973 = get(self, NM(392), SITE(155837)); f5253(t238972, t238973, ({ Obj* t238968 = object(4); copyInto(t238968, q2_92455); t238968->put(NM(398), get(self, NM(398), SITE(155838))); t238968->put(NM(2087), d_92458); t238968->put(NM(68), ({ Value t238971 = ({ const Value t238969 = d_92458; invoke(t238969, NM(1272), SITE(155839), nullptr, uint32_t(0)); }); add(t238971, Value((num(({ const Value t238970 = d_92458; invoke(t238970, NM(1273), SITE(155840), nullptr, uint32_t(0)); })) / 60.0))); })); Value{t238968}; })); }); set(self, NM(141), t238974, SITE(155841)); t238974; });
if (equal(get(self, NM(392), SITE(155842)), TX(2710))) {
(void)({ const Value t238975 = get(self, NM(1033), SITE(155843)); const Value t238977 = get(t238975, NM(2044), SITE(155844)); const Value t238978 = add(t238977, ({ const Value t238979 = get(get(self, NM(2343), SITE(155845)), NM(3714), SITE(155846)); truthy(t238979) ? t238979 : Value(0.0); })); set(t238975, NM(2044), t238978, SITE(155847)); t238978; });
}
(void)({ const Value t238980 = self; invoke(t238980, NM(54), SITE(155848), nullptr, uint32_t(0)); });
(void)({ const Value t238981 = null; set(self, NM(418), t238981, SITE(155849)); t238981; });
(void)({ const Value t238984 = ((equal(get(self, NM(2229), SITE(155853)), Value(2.0)) || equal(get(self, NM(2229), SITE(155854)), Value(1.0))) ? ({ const Value t238982 = get(get(self, NM(141), SITE(155850)), NM(2131), SITE(155851)); ({ const Value t238983[] = {Value(function(w17350, "", 2, {}, 2))}; invoke(t238982, NM(41), SITE(155852), t238983, uint32_t(1)); }); }) : Value(array())); set(self, NM(2874), t238984, SITE(155855)); t238984; });
if (truthy(({ const Value t238985 = get(get(self, NM(141), SITE(155856)), NM(2132), SITE(155857)); !truthy(t238985) ? t238985 : get(self, NM(2229), SITE(155858)); }))) {
(void)({ const Value t238986 = self; ({ const Value t238987[] = {({ const Value t238988[] = {get(self, NM(392), SITE(155859))}; call(G.VOICE3_4714, undefined, t238988, uint32_t(1)); }), get(get(self, NM(141), SITE(155860)), NM(2132), SITE(155861)), Value(1.2)}; invoke(t238986, NM(3677), SITE(155862), t238987, uint32_t(3)); }); });
}
if (truthy(get(get(self, NM(141), SITE(155863)), NM(1403), SITE(155864)))) {
(void)({ Value t238992 = ({ const Value t238990 = get(self, NM(2343), SITE(155867)); Value t238989 = get(t238990, NM(3627), SITE(155865)); if (!truthy(t238989)) { t238989 = Value(object()); set(t238990, NM(3627), t238989, SITE(155866)); } t238989; }); ({ const double t238991 = 1.0; put(t238992, get(get(self, NM(141), SITE(155868)), NM(1403), SITE(155869)), Value(t238991)); t238991; }); });
}
return undefined;
}
// function 150827
Value w17440(const Call& c) { Globals& G = *now_; (void)c;   const Value t_92748 = c.fn->held_()[0];  Value p2_92755 = c[0]; 
(void)({ const Value t240100[] = {p2_92755, TX(13657)}; call(G.brick_3775, undefined, t240100, uint32_t(2)); });
(void)({ const Value t240101 = p2_92755; ({ const Value t240102[] = {Value(0.04), Value(0.065), Value(function(w17441, "", 1, {}, 2))}; invoke(t240101, NM(404), SITE(157007), t240102, uint32_t(3)); }); });
double f3_92756 = Jmod(num(t_92748), 6.0);
if ((f3_92756 < 0.5)) {
{
(void)({ const Value t240103 = p2_92755; ({ const Value t240104[] = {listed({listed({Value(0.12), Value(0.02)}), listed({Value(0.12), Value(0.1)})}), TX(15147), Value(0.008)}; invoke(t240103, NM(156), SITE(157008), t240104, uint32_t(3)); }); });
(void)({ const Value t240105 = p2_92755; ({ const Value t240106[] = {listed({listed({Value(0.08), Value(0.06)}), listed({Value(0.16), Value(0.06)})}), TX(15147), Value(0.008)}; invoke(t240105, NM(156), SITE(157009), t240106, uint32_t(3)); }); });
}
}
return undefined;
}
// tick 150901
Value w17460(const Call& c) { (void)c;   const Value snd_92780 = c.fn->held_()[0];  Value l_92785 = c[0]; 
return ({ const Value t240188 = snd_92780; ({ const Value t240189[] = {l_92785}; invoke(t240188, NM(2273), SITE(157061), t240189, uint32_t(1)); }); });
}
// job 150959
Value w17476(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_92808 = c[0]; Value was_92809 = c[1]; Value next3_92810 = c[2]; 
Value gone2_92811 = ({ const Value t240301 = get(was_92809, NM(1363), SITE(157179)); ({ const Value t240302[] = {Value(function(w17477, "", 1, {next3_92810}, 2))}; invoke(t240301, NM(326), SITE(157180), t240302, uint32_t(1)); }); }); Value m3_92812 = get(get(self, NM(331), SITE(157181)), NM(2343), SITE(157182));
if (truthy(({ const Value t240303 = gone2_92811; !truthy(t240303) ? t240303 : Value(!truthy(get(m3_92812, NM(431), SITE(157183)))); }))) {
{
(void)({ const Value t240305 = made(SHAPE(2444), {get(gone2_92811, NM(78), SITE(157184)), ({ const Value t240304[] = {gone2_92811}; call(G.coatOf_4230, undefined, t240304, uint32_t(1)); })}); set(m3_92812, NM(431), t240305, SITE(157185)); t240305; });
(void)({ const Value t240306 = get(self, NM(331), SITE(157186)); invoke(t240306, NM(54), SITE(157187), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t240313 = ({ const Value t240308 = ({ const bool t240307 = equal(element(a2_92808, 0.0), TX(2241)); !t240307 ? Value(t240307) : get(was_92809, NM(1900), SITE(157188)); }); !truthy(t240308) ? t240308 : Value(!truthy(get(get(was_92809, NM(1900), SITE(157189)), NM(385), SITE(157190)))); }); !truthy(t240313) ? t240313 : ({ Value t240310; t240310 = ({ const Value t240311 = get(get(was_92809, NM(1900), SITE(157191)), NM(1802), SITE(157192)); if (t240311.none()) goto L240309; ({ const Value t240312[] = {Value(function(w17479, "", 1, {}, 2))}; invoke(t240311, NM(8), SITE(157193), t240312, uint32_t(1)); }); }); L240309: t240310; }); }))) {
{
(void)({ const Value t240314 = (truthy(get(get(was_92809, NM(1900), SITE(157200)), NM(1989), SITE(157201))) ? TX(15166) : (truthy(get(get(was_92809, NM(1900), SITE(157198)), NM(1905), SITE(157199))) ? glue({get(get(was_92809, NM(1900), SITE(157194)), NM(1905), SITE(157195)), TX(15167), (less(get(get(was_92809, NM(1900), SITE(157196)), NM(1905), SITE(157197)), Value(1.0), 1) ? TX(7129) : TX(26))}) : TX(15168))); set(m3_92812, NM(1276), t240314, SITE(157202)); t240314; });
(void)({ const Value t240315 = get(self, NM(331), SITE(157203)); invoke(t240315, NM(54), SITE(157204), nullptr, uint32_t(0)); });
}
}
Value own8_92813 = ({ const Value t240316 = self; ({ const Value t240317[] = {a2_92808, was_92809, next3_92810}; invoke(t240316, NM(2059), SITE(157205), t240317, uint32_t(3)); }); });
if (!equal(own8_92813, ({ 0.0; undefined; }))) {
return own8_92813;
}
Value id_92814 = (equal(element(a2_92808, 0.0), TX(2523)) ? element(a2_92808, 2.0) : element(a2_92808, 1.0)); Value b_92815 = ({ const Value t240318 = get(was_92809, NM(1363), SITE(157206)); ({ const Value t240319[] = {Value(function(w17480, "", 1, {id_92814}, 2))}; invoke(t240318, NM(326), SITE(157207), t240319, uint32_t(1)); }); }); Value c2_92816 = ({ const Value t240320 = get(next3_92810, NM(1363), SITE(157208)); ({ const Value t240321[] = {Value(function(w17481, "", 1, {id_92814}, 2))}; invoke(t240320, NM(326), SITE(157209), t240321, uint32_t(1)); }); }); Value spare4_92817 = ({ const bool t240325 = equal(element(a2_92808, 0.0), TX(2689)); !t240325 ? Value(t240325) : ({ Value t240323; t240323 = ({ const Value t240324 = b_92815; if (t240324.none()) goto L240322; get(t240324, NM(1804), SITE(157210)); }); L240322: t240323; }); }); Value act5_92818 = (truthy(spare4_92817) ? f5248(listed({TX(608), id_92814, get(get(b_92815, NM(1804), SITE(157211)), NM(140), SITE(157212))})) : f5248(a2_92808));
if ((!truthy(act5_92818) || !truthy(c2_92816))) {
return null;
}
Value who4_92819 = (truthy(spare4_92817) ? TX(2704) : ({ const Value t240327 = ({ const Value t240326[] = {a2_92808}; call(G.whoFor_4659, undefined, t240326, uint32_t(1)); }); truthy(t240327) ? t240327 : null; })); Value room7_92820 = ({ const Value t240328 = self; ({ const Value t240329[] = {who4_92819}; invoke(t240328, NM(6), SITE(157213), t240329, uint32_t(1)); }); });
return ({ const Value t240330 = self; ({ const Value t240331[] = {next3_92810, id_92814, room7_92820, act5_92818, made(SHAPE(2445), {(equal(element(a2_92808, 0.0), TX(2523)) ? element(a2_92808, 1.0) : element(a2_92808, 2.0)), (equal(element(a2_92808, 0.0), TX(747)) ? ({ const Value t240332[] = {b_92815}; call(G.coatOf_4230, undefined, t240332, uint32_t(1)); }) : ({ 0.0; undefined; })), (equal(element(a2_92808, 0.0), TX(4251)) ? Value(num(element(a2_92808, 2.0))) : ({ 0.0; undefined; })), ((equal(who4_92819, TX(2704)) && !equal(({ const Value t240333[] = {room7_92820}; call(G.HOST_4713, undefined, t240333, uint32_t(1)); }), who4_92819)) ? who4_92819 : null), Value((equal(who4_92819, TX(2708)) && ({ Value t240336 = ({ const Value t240334[] = {c2_92816}; call(G.loose2_4719, undefined, t240334, uint32_t(1)); }); less(t240336, ({ const Value t240335[] = {b_92815}; call(G.loose2_4719, undefined, t240335, uint32_t(1)); }), 1); }))), Value(function(w17482, "engine", 1, {next3_92810, c2_92816, self}, 2))})}; invoke(t240330, NM(857), SITE(157214), t240331, uint32_t(5)); }); });
}
// function 150992
Value w17487(const Call& c) { (void)c;   const Value id_92836 = c.fn->held_()[0];  Value c3_92851 = c[0]; 
return Value(({ Value t240420 = get(c3_92851, NM(1), SITE(157282)); equal(t240420, Value(num(id_92836))); }));
}
// line 153753
Value w17863(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_94242 = c[0]; 
return Value(({ double t243941 = G.LINE3_4869; (t243941 - (0.018 * std::sin((num(u_94242) * M_PI)))); }));
}
// function 154141
Value w17918(const Call& c) { (void)c;   const Value on13_94453 = c.fn->held_()[0];  Value p2_94479 = c[0]; 
(void)({ const Value t244580 = p2_94479; ({ const Value t244581[] = {Value(4.7), Value(0.83), Value(0.62), Value(0.76), TX(15278), Value(0.0)}; invoke(t244580, NM(97), SITE(160356), t244581, uint32_t(6)); }); });
if (less(on13_94453, Value(0.02), 1)) {
(void)({ const Value t244582 = p2_94479; ({ const Value t244583[] = {on13_94453, Value(function(w17919, "", 1, {}, 2))}; invoke(t244582, NM(952), SITE(160357), t244583, uint32_t(2)); }); });
}
return undefined;
}
// tip 154661
Value w17985(const Call& c) { (void)c;     Value q2_94783 = c[0]; 
return made(SHAPE(2500), {TX(642), Value(9.6), Value(8.0), listed({TX(3064), Value(8.2), Value(18.6)}), listed({Value(204.0), Value(198.0), Value(206.0)}), listed({listed({Value(3.0), Value(1.4), Value(3.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.35)})}), listed({listed({Value(1.2), TX(4123), Value((-6.0)), Value(0.4)}), listed({Value(2.6), TX(4123), Value((-6.0)), Value(0.4)}), listed({Value(4.1), TX(4123), Value((-5.0)), Value(0.4)}), listed({Value(5.6), TX(4123), Value((-7.0)), Value(0.4)}), listed({Value(0.4), TX(4310), Value((-15.0)), Value(0.6), Value(0.9)})}), Value(function(w17986, "live", 2, {q2_94783}, 2))});
}
// function 155177
Value w18078(const Call& c) { Globals& G = *now_; (void)c;     Value p2_95012 = c[0]; 
return ({ const Value t245855[] = {p2_95012, made(SHAPE(2444), {Value(14.0), Value(0.0)}), Value(3.5), Value(1.0), Value(object()), Value(0.16)}; call(G.auto_4918, undefined, t245855, uint32_t(6)); });
}
// function 156246
Value w18309(const Call& c) { Globals& G = *now_; (void)c;     Value x_95529 = c[0]; 
return glue({TX(16115), (truthy(get(x_95529, NM(1940), SITE(162447))) ? TX(16116) : TX(26)), TX(4410), ({ const Value t247652[] = {get(x_95529, NM(93), SITE(162448))}; call(G.h3_4949, undefined, t247652, uint32_t(1)); }), TX(4445)});
}
// function 156329
Value w18345(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95586 = c[0]; 
return ({ const Value t247898 = ({ const Value t247897 = ({ const Value t247896 = ({ Value t247895 = G.cars5_4962; element(t247895, get(c2_95586, NM(78), SITE(162699))); }); !truthy(t247896) ? t247896 : Value(less(get(c2_95586, NM(78), SITE(162700)), Value((-10.0)), 0)); }); !truthy(t247897) ? t247897 : Value(!truthy(get(c2_95586, NM(1818), SITE(162701)))); }); !truthy(t247898) ? t247898 : Value(!truthy(get(c2_95586, NM(1804), SITE(162702)))); });
}
// function 157329
Value w18460(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t248511 = get(G.S36_4984, NM(2158), SITE(163264)); truthy(t248511) ? t248511 : f5426(TX(178)); });
}
// ears3 157335
Value w18462(const Call& c) { Globals& G = *now_; (void)c;     Value long3_95699 = c[0]; 
Value open10_95700 = ({ Value t248513; t248513 = ({ const Value t248515 = ({ Value t248514 = G.ART_1119; element(t248514, get(G.S36_4984, NM(78), SITE(163266))); }); if (t248515.none()) goto L248512; get(t248515, NM(425), SITE(163267)); }); L248512: t248513; });
return listed({TX(16252), (truthy(({ const Value t248516 = long3_95699; !truthy(t248516) ? t248516 : Value(!truthy(open10_95700)); })) ? TX(16253) : TX(2719)), (truthy(open10_95700) ? TX(16254) : TX(16255))});
}
// togThree 157417
Value w18471(const Call& c) { Globals& G = *now_; (void)c;      
if ((!equal(get(G.S36_4984, NM(288), SITE(163348)), TX(2610)) && !equal(get(G.S36_4984, NM(288), SITE(163349)), TX(15)))) {
return undefined;
}
(void)({ const Value t248592 = G.tour_5152; ({ const Value t248593[] = {Value(!truthy(get(get(G.tour_5152, NM(150), SITE(163350)), NM(2235), SITE(163351))))}; invoke(t248592, NM(843), SITE(163352), t248593, uint32_t(1)); }); });
(void)f5422();
return undefined;
}
// function 157633
Value w18534(const Call& c) { (void)c;     Value q2_95803 = c[0]; 
return (truthy(({ const Value t248913 = q2_95803; ({ const Value t248914[] = {TX(4492)}; invoke(t248913, NM(325), SITE(163698), t248914, uint32_t(1)); }); })) ? TX(16506) : element(({ const Value t248911 = q2_95803; ({ const Value t248912[] = {regex(TX(16507), "")}; invoke(t248911, NM(45), SITE(163697), t248912, uint32_t(1)); }); }), 0.0));
}
// function 157651
Value w18546(const Call& c) { Globals& G = *now_; (void)c;     const Value t249009 = listOf(c[0]); Value k_95821 = element(t249009, 0.0); Value n3_95822 = element(t249009, 1.0); 
return glue({TX(16611), k_95821, TX(4447), (equal(G.asking_5124, k_95821) ? TX(2241) : TX(26)), TX(13357), n3_95822, TX(15439), (equal(G.asking_5124, k_95821) ? TX(16612) : ({ const Value t249012 = ({ const Value t249010 = G.pad_5175; ({ const Value t249011[] = {element(get(G.pad_5175, NM(41), SITE(163779)), k_95821)}; invoke(t249010, NM(18), SITE(163780), t249011, uint32_t(1)); }); }); truthy(t249012) ? t249012 : TX(16465); })), TX(16056)});
}
// function 157979
Value w18602(const Call& c) { (void)c;      
return f5419(TX(2798), undefined);
}
// pick 158132
Value w18620(const Call& c) { Globals& G = *now_; (void)c;     Value i_95896 = c[0]; 
(void)({ const Value t249437 = i_95896; set(G.S36_4984, NM(78), t249437, SITE(164142)); t249437; });
(void)f5377(undefined);
(void)f5390();
return undefined;
}
// saved 158145
Value w18624(const Call& c) { Globals& G = *now_; (void)c;     Value i_95900 = c[0]; 
return ({ const Value t249448 = G.store4_3941; ({ const Value t249449[] = {add(TX(13443), i_95900), Value(object())}; invoke(t249448, NM(147), SITE(164147), t249449, uint32_t(2)); }); });
}
// controls 158157
Value w18631(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(2569), {get(get(G.S36_4984, NM(2221), SITE(164154)), NM(37), SITE(164155)), get(get(G.S36_4984, NM(2221), SITE(164156)), NM(173), SITE(164157)), ({ const Value t249452 = get(G.S36_4984, NM(2228), SITE(164158)); truthy(t249452) ? t249452 : Value(Jmax(1.0, num(get(get(G.S36_4984, NM(2184), SITE(164159)), NM(204), SITE(164160))))); }), (truthy(get(G.pad_5175, NM(171), SITE(164175))) ? made(SHAPE(2570), {({ const Value t249453 = G.pad_5175; ({ const Value t249454[] = {get(get(G.pad_5175, NM(41), SITE(164161)), NM(1803), SITE(164162))}; invoke(t249453, NM(18), SITE(164163), t249454, uint32_t(1)); }); }), ({ const Value t249455 = G.pad_5175; ({ const Value t249456[] = {get(get(G.pad_5175, NM(41), SITE(164164)), NM(510), SITE(164165))}; invoke(t249455, NM(18), SITE(164166), t249456, uint32_t(1)); }); }), ({ const Value t249457 = G.pad_5175; ({ const Value t249458[] = {get(get(G.pad_5175, NM(41), SITE(164167)), NM(1751), SITE(164168))}; invoke(t249457, NM(18), SITE(164169), t249458, uint32_t(1)); }); }), ({ const Value t249459 = G.pad_5175; ({ const Value t249460[] = {get(get(G.pad_5175, NM(41), SITE(164170)), NM(603), SITE(164171))}; invoke(t249459, NM(18), SITE(164172), t249460, uint32_t(1)); }); })}) : (truthy(get(({ const Value t249461[] = {TX(16609)}; call(global(NM(3789), SITE(164173)), undefined, t249461, uint32_t(1)); }), NM(2222), SITE(164174))) ? made(SHAPE(2570), {TX(16592), TX(7129), TX(2412), TX(6226)}) : null))});
}
// function 158319
Value w18691(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.aBoost_5176, undefined, nullptr, uint32_t(0));
}
void endOf31() {}
extern const Place PLACES31[] = {{(const void*)f32, "townfolk.js:46 poolsIn"},
{(const void*)f33, "townfolk.js:47 h4"},
{(const void*)w79, "leafwork.js:18 function"},
{(const void*)w250, "road.js:10 function"},
{(const void*)w318, "road.js:27 function"},
{(const void*)f436, "roadcars.js:131 beacon"},
{(const void*)f456, "massif.js:22 t"},
{(const void*)w543, "figure.js:197 fish"},
{(const void*)w681, "roadyard.js:18 function"},
{(const void*)w694, "stationroom.js:15 function"},
{(const void*)f770, "restplace.js:20 trace3"},
{(const void*)g840, "stationlocal.js:60 function"}, {(const void*)w840, "stationlocal.js:60 function"},
{(const void*)g849, "stationlocal.js:64 function"}, {(const void*)w849, "stationlocal.js:64 function"},
{(const void*)g852, "stationlocal.js:64 function"}, {(const void*)w852, "stationlocal.js:64 function"},
{(const void*)w858, "stationlocal.js:69 function"},
{(const void*)g989, "stationlocal.js:149 function"}, {(const void*)w989, "stationlocal.js:149 function"},
{(const void*)w1092, "stationwild.js:41 function"},
{(const void*)g1114, "stationwild.js:54 function"}, {(const void*)w1114, "stationwild.js:54 function"},
{(const void*)w1124, "stationwild.js:56 function"},
{(const void*)w1137, "stationwild.js:59 function"},
{(const void*)w1159, "stationwild.js:64 function"},
{(const void*)f1172, "stationrest.js:39 resting"},
{(const void*)f1314, "stationmoon.js:10 moon"},
{(const void*)f1473, "bodylight.js:60 tube"},
{(const void*)f1475, "paint.js:100 picture"},
{(const void*)w1673, "roadpaint.js:18 function"},
{(const void*)w1767, "cloudpaint.js:30 function"},
{(const void*)f1781, "skylight.js:9 above"},
{(const void*)w2026, "roadview.js:565 function"},
{(const void*)f2104, "roadview.js:159 unlit2"},
{(const void*)w2150, "roadview.js:260 function"},
{(const void*)w2212, "roadview.js:741 function"},
{(const void*)w2235, "alpsland.js:65 function"},
{(const void*)f2263, "nevadaview.js:92 r"},
{(const void*)f2265, "nevadaview.js:99 relief"},
{(const void*)f2301, "nevadaview.js:314 house2"},
{(const void*)f2303, "nevadaview.js:315 sash"},
{(const void*)w2371, "nevadaland.js:155 function"},
{(const void*)w2547, "africamarket.js:91 function"},
{(const void*)w2785, "floridaview.js:323 function"},
{(const void*)f2850, "moonlock.js:32 airLevel"},
{(const void*)w3076, "mooncity.js:247 PY"},
{(const void*)w3077, "mooncity.js:247 span"},
{(const void*)w3116, "moonlockview.js:42 function"},
{(const void*)w3145, "moonlockview.js:108 tone"},
{(const void*)w3195, "dreamview.js:76 function"},
{(const void*)f3212, "dreamview.js:169 r"}, {(const void*)w3212, "dreamview.js:169 r"},
{(const void*)f3221, "dreamview.js:173 door4"},
{(const void*)f3247, "japankit.js:162 dice5"},
{(const void*)f3251, "japankit.js:168 high4"},
{(const void*)w3303, "japantokyo.js:125 function"},
{(const void*)f3381, "japantokyo.js:226 landmark2"},
{(const void*)w3491, "mould.js:14 beginPath"},
{(const void*)f3522, "gallery.js:16 strip4"},
{(const void*)w3639, "form3.js:112 function"},
{(const void*)f3704, "houses.js:21 at11"},
{(const void*)f3779, "meet.js:43 p"},
{(const void*)f3828, "skin.js:18 px3"},
{(const void*)w3844, "skin.js:24 function"},
{(const void*)w3898, "solid.js:34 function"},
{(const void*)f3930, "solid.js:61 pipe6"},
{(const void*)f3988, "solid.js:94 at11"},
{(const void*)w4029, "traffic.js:27 function"},
{(const void*)f4092, "eight.js:5 line6"},
{(const void*)f4177, "scene.js:213 person4"}, {(const void*)w4177, "scene.js:213 person4"},
{(const void*)w4286, "builder.js:105 function"},
{(const void*)f4316, "builder.js:15 dream2"},
{(const void*)w4372, "builder.js:135 function"},
{(const void*)w4382, "career.js:71 function"},
{(const void*)f4392, "career.js:181 prize"},
{(const void*)f4443, "career.js:380 weekStart"},
{(const void*)w4490, "career.js:636 function"},
{(const void*)f4508, "career.js:673 drawThem"},
{(const void*)w4514, "career.js:681 function"},
{(const void*)w4579, "career.js:842 function"},
{(const void*)w4660, "shoprudy.js:39 function"},
{(const void*)w4745, "shopunder.js:49 at"},
{(const void*)w4847, "shopdrive.js:39 function"},
{(const void*)w4877, "shophome.js:49 function"},
{(const void*)w4889, "shophome.js:56 function"},
{(const void*)w4938, "shophome.js:116 function"},
{(const void*)w5091, "shopshed.js:272 fx"},
{(const void*)w5111, "shopshed.js:294 at"},
{(const void*)w5137, "shoppaint.js:44 view"},
{(const void*)w5177, "shopacts.js:54 at"},
{(const void*)w5204, "shopacts.js:91 function"},
{(const void*)w5224, "shopacts.js:131 at"},
{(const void*)f5326, "shopbig.js:29 cup2"},
{(const void*)w5327, "shopbig.js:31 view"},
{(const void*)w5367, "tin.js:23 go4"},
{(const void*)w5467, "report.js:9 constructor"},
{(const void*)w5482, "report.js:20 function"},
{(const void*)w5488, "report.js:25 push"},
{(const void*)w5511, "beat.js:11 function"},
{(const void*)w5537, "roadshape.js:21 nearOf"},
{(const void*)w5669, "draw.js:186 constructor"},
{(const void*)w5782, "dials2.js:197 live"},
{(const void*)w5940, "dials.js:111 water"},
{(const void*)w6054, "dials.js:360 T"},
{(const void*)w6241, "germanyview.js:6 function"},
{(const void*)w6265, "germanyview.js:86 function"},
{(const void*)f6363, "germanydom.js:67 zu"},
{(const void*)w6378, "alpsview.js:7 hex"},
{(const void*)w6441, "alpsview.js:123 calves"},
{(const void*)w6452, "alpsview.js:131 haydry"},
{(const void*)w6539, "germanysights.js:106 paddle"},
{(const void*)w6561, "germanysights.js:150 function"},
{(const void*)f6591, "germanyland.js:25 dot2"},
{(const void*)w6592, "germanyland.js:28 hops"},
{(const void*)w6616, "germanyland.js:58 over3"},
{(const void*)w6783, "roadfine.js:6 line2"},
{(const void*)w6919, "roadclose.js:47 function"},
{(const void*)w6959, "roadroom.js:44 dirt"},
{(const void*)w7058, "figure.js:5 ease2"},
{(const void*)w7080, "figure.js:29 stretch"},
{(const void*)w7095, "figure.js:45 doze"},
{(const void*)w7112, "figure.js:62 flute"},
{(const void*)w7152, "figure.js:102 golf"},
{(const void*)w7273, "roadside.js:75 leads"},
{(const void*)w7406, "roadstop.js:159 function"},
{(const void*)w7413, "roadstop.js:179 rear"},
{(const void*)w7442, "stationlocal.js:16 function"},
{(const void*)w7466, "stationwild.js:4 door"},
{(const void*)w7482, "stationrest.js:34 wc"},
{(const void*)w7578, "stationplays.js:121 function"},
{(const void*)w7590, "stationway.js:34 own3"},
{(const void*)g7635, "stationlife.js:98 slide"}, {(const void*)w7635, "stationlife.js:98 slide"},
{(const void*)w7943, "carvents.js:42 function"},
{(const void*)w8132, "cloudpaint.js:19 wo"},
{(const void*)w8159, "cloudpaint.js:147 fall"},
{(const void*)w8310, "wild.js:103 r"},
{(const void*)w8464, "roadview.js:54 function"},
{(const void*)w8499, "roadview.js:112 alike"},
{(const void*)w8514, "roadview.js:138 spread"},
{(const void*)w8534, "alpssights.js:29 villa"},
{(const void*)w8658, "alpsland.js:20 function"},
{(const void*)w8717, "alpslittles.js:5 umbrella2"},
{(const void*)w8817, "nevadaview.js:24 function"},
{(const void*)w8851, "nevadaview.js:149 people2"},
{(const void*)w8948, "nevadaview.js:334 cutColor"},
{(const void*)w9021, "nevadaland.js:140 greatsOf"},
{(const void*)w9179, "nevadasights.js:112 function"},
{(const void*)w9200, "nevadasights.js:135 smelter"},
{(const void*)w9267, "nevadalittles.js:50 ropeteam"},
{(const void*)w9323, "nevadalittles.js:121 logpile"},
{(const void*)w9389, "nevadacity.js:10 wash3"},
{(const void*)w9421, "nevadacity.js:79 function"},
{(const void*)w9486, "africaplants.js:20 palm2"},
{(const void*)w9622, "africalittles.js:76 function"},
{(const void*)w9668, "africaview.js:26 function"},
{(const void*)w9749, "stalls.js:14 onStreet"},
{(const void*)w9802, "africamarket.js:25 function"},
{(const void*)w9827, "africamarket.js:44 mats"},
{(const void*)w9910, "asiaview.js:200 level"},
{(const void*)w9952, "asiaview.js:290 function"},
{(const void*)w10080, "asiaplaces.js:199 function"},
{(const void*)w10182, "africaplaces.js:146 ksar"},
{(const void*)w10270, "africa.js:27 strand"},
{(const void*)w10310, "africa.js:152 dry"},
{(const void*)w10484, "floridaview.js:137 pier"},
{(const void*)w10525, "floridaview.js:184 function"},
{(const void*)f10585, "floridaview.js:254 man4"},
{(const void*)w10636, "floridaplaces.js:7 PT3"},
{(const void*)w10698, "floridaplaces.js:176 cathedral"},
{(const void*)w10705, "floridaplaces.js:183 brickfort"},
{(const void*)w10850, "florida.js:5 day15"},
{(const void*)w10853, "florida.js:5 warm10"},
{(const void*)w10950, "moonplace.js:39 lampOf"},
{(const void*)w10970, "moonstamp.js:23 windows"},
{(const void*)f10994, "moonstamp.js:66 W6"},
{(const void*)w11067, "moontown.js:79 hives"},
{(const void*)w11093, "moontown.js:111 angler"},
{(const void*)w11162, "mooncity.js:183 function"},
{(const void*)w11249, "moonsights.js:20 sunmast"},
{(const void*)w11271, "moonstation.js:18 open"},
{(const void*)f11338, "dreamview.js:117 q2"},
{(const void*)w11352, "dreamview.js:141 golfer"},
{(const void*)w11380, "dream.js:14 polar"},
{(const void*)w11385, "dream.js:26 snow"},
{(const void*)w11393, "japankit.js:11 span4"},
{(const void*)f11450, "japankit.js:96 go4"},
{(const void*)w11504, "japantokyo.js:140 oldshop"},
{(const void*)w11583, "japanplaces.js:41 sawmill"},
{(const void*)w11596, "japanplaces.js:55 onsenhotel"},
{(const void*)w11616, "japanplaces.js:75 function"},
{(const void*)w11650, "japanlittles.js:18 tint"},
{(const void*)w11680, "japanlittles.js:60 function"},
{(const void*)w11688, "japanlittles.js:67 ricework"},
{(const void*)w11798, "japanview.js:37 behind"},
{(const void*)w11866, "stamps.js:15 breathe"},
{(const void*)w11872, "stamps.js:24 function"},
{(const void*)w11891, "stamps.js:45 grow"},
{(const void*)w12020, "moon.js:23 function"},
{(const void*)w12033, "moon.js:37 L2"},
{(const void*)w12080, "moon.js:70 function"},
{(const void*)f12115, "moon.js:103 ro"}, {(const void*)w12115, "moon.js:103 ro"},
{(const void*)w12175, "moon.js:143 function"},
{(const void*)w12200, "moon.js:148 lanterns"},
{(const void*)w12224, "moon.js:155 function"},
{(const void*)w12307, "form3.js:87 hull3"},
{(const void*)w12370, "loose.js:43 flow"},
{(const void*)w12408, "scene.js:49 sheet"},
{(const void*)w12541, "scene.js:178 function"},
{(const void*)f12564, "scene.js:213 u"}, {(const void*)w12564, "scene.js:213 u"},
{(const void*)w12671, "traffic.js:9 bx"},
{(const void*)w12785, "traffic.js:258 lid"},
{(const void*)w12877, "traffic.js:414 first"},
{(const void*)w12916, "traffic.js:471 back"},
{(const void*)w13038, "traffic.js:666 face"},
{(const void*)w13068, "eight.js:19 round10"},
{(const void*)w13136, "young.js:7 curve2"},
{(const void*)w13157, "young.js:24 rim2"},
{(const void*)w13178, "young.js:92 front"},
{(const void*)w13276, "street.js:197 bonnet"},
{(const void*)w13449, "cars3.js:424 front"},
{(const void*)w13577, "hoods.js:86 draw"},
{(const void*)w13785, "fall.js:8 constructor"},
{(const void*)w13840, "view.js:66 function"},
{(const void*)w13853, "view.js:87 run"},
{(const void*)w13873, "clocks.js:6 mix8"},
{(const void*)w13891, "clocks.js:32 bar"},
{(const void*)w14043, "young.js:45 before"},
{(const void*)w14047, "street.js:3 crank2"},
{(const void*)w14070, "eight.js:39 door"},
{(const void*)w14208, "shopthings.js:1 brick"},
{(const void*)w14377, "shopwrecks.js:66 function"},
{(const void*)w14415, "heat.js:10 step"},
{(const void*)w14424, "scene.js:87 leafOf"},
{(const void*)w14438, "scene.js:128 wave"},
{(const void*)w14469, "scene.js:160 next"},
{(const void*)w14562, "scene.js:559 piece"},
{(const void*)w14595, "scene.js:646 sparks"},
{(const void*)w14665, "ride.js:36 wide"},
{(const void*)w14733, "profile.js:11 list"},
{(const void*)w14769, "garage.js:43 function"},
{(const void*)w14915, "crowd.js:314 function"},
{(const void*)w15011, "surroundlife.js:102 function"},
{(const void*)w15084, "surroundlife.js:179 function"},
{(const void*)w15144, "surround.js:6 lim4"},
{(const void*)w15187, "surround.js:77 function"},
{(const void*)w15243, "surround.js:136 function"},
{(const void*)w15252, "surround.js:146 function"},
{(const void*)w15270, "surround.js:162 function"},
{(const void*)w15316, "surround.js:218 function"},
{(const void*)w15330, "surround.js:231 function"},
{(const void*)g15422, "station.js:131 sing"}, {(const void*)w15422, "station.js:131 sing"},
{(const void*)w15574, "stage.js:24 setCar"},
{(const void*)w15656, "venue.js:48 clouds"},
{(const void*)f15661, "venue.js:59 put5"},
{(const void*)f15781, "tour.js:186 put5"},
{(const void*)w15802, "hello.js:19 function"},
{(const void*)w15880, "career.js:77 given"},
{(const void*)w15962, "career.js:293 spare3"},
{(const void*)w16046, "career.js:458 title"},
{(const void*)w16098, "career.js:516 function"},
{(const void*)w16131, "career.js:547 drove"},
{(const void*)w16158, "career.js:583 trial"},
{(const void*)w16413, "careerrun.js:102 function"},
{(const void*)w16435, "shoprudy.js:61 function"},
{(const void*)w16495, "shopcar.js:39 inside"},
{(const void*)w16529, "shopmarta.js:50 drawing"},
{(const void*)w16608, "shopollie.js:33 function"},
{(const void*)w16761, "shophome.js:1 answer"},
{(const void*)w16856, "shophome.js:32 cup"},
{(const void*)w16875, "shophome.js:85 inside8"},
{(const void*)w16991, "shopshed.js:52 function"},
{(const void*)w17117, "shopacts.js:167 onlooker"},
{(const void*)w17121, "shopacts.js:169 function"},
{(const void*)w17140, "shoplife.js:16 function"},
{(const void*)w17146, "shoplife.js:20 function"},
{(const void*)w17209, "shoplife.js:37 function"},
{(const void*)w17243, "shoplife.js:49 function"},
{(const void*)g17310, "shopsound.js:29 load"}, {(const void*)w17310, "shopsound.js:29 load"},
{(const void*)w17349, "shop.js:19 enter"},
{(const void*)w17440, "shop.js:112 function"},
{(const void*)w17460, "shopview.js:18 tick"},
{(const void*)w17476, "shopview.js:33 job"},
{(const void*)w17487, "shopview.js:44 function"},
{(const void*)w17863, "tin.js:83 line"},
{(const void*)w17918, "lastweek.js:68 function"},
{(const void*)w17985, "weekcard.js:87 tip"},
{(const void*)w18078, "weekcard.js:143 function"},
{(const void*)w18309, "careerview.js:227 function"},
{(const void*)w18345, "main.js:21 function"},
{(const void*)w18460, "main.js:246 function"},
{(const void*)w18462, "main.js:248 ears3"},
{(const void*)w18471, "main.js:264 togThree"},
{(const void*)w18534, "main.js:321 function"},
{(const void*)w18546, "main.js:334 function"},
{(const void*)w18602, "main.js:384 function"},
{(const void*)w18620, "main.js:412 pick"},
{(const void*)w18624, "main.js:412 saved"},
{(const void*)w18631, "main.js:417 controls"},
{(const void*)w18691, "main.js:439 function"},
{(const void*)endOf31, nullptr}};
extern const size_t PLACED31 = sizeof PLACES31 / sizeof(Place);
