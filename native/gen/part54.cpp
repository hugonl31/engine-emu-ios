#include "game.hpp"
// stick 8484
Value w104(const Call& c) { (void)c;   const Value x_6528 = c.fn->held_()[0]; const Value y_6529 = c.fn->held_()[1]; const Value tint4_6520 = c.fn->held_()[2]; const Value line8_6521 = c.fn->held_()[3]; const Value c2_6517 = c.fn->held_()[4]; const Value w_6518 = c.fn->held_()[5];   
return ({ Value t1022 = listed({listed({Value((num(x_6528) - 0.02)), add(y_6529, Value(0.06))}), listed({add(x_6528, Value(0.1)), Value(0.02)})}); f63(t1022, 0.028, ({ const Value t1021[] = {TX(116)}; call(tint4_6520, undefined, t1021, uint32_t(1)); }), line8_6521, c2_6517, w_6518); });
}
// put5 10049
Value f257(Value l_7398, Value q2_7399, double al_7400, Value c2_7195, Value X_7206, Value a2_7379, double T5_7386, Value Y_7207, Value b_7380, Value css11_7196, Value x_7202, Box* ox_7212, double m3_7200, Value dir_7201, double y_7203) { 
if ((!truthy(({ Value t2517; t2517 = ({ const Value t2518 = l_7398; if (t2518.none()) goto L2516; lengthOf(t2518, SITE(1465)); }); L2516: t2517; })) || (al_7400 < 0.03))) {
return undefined;
}
(void)({ const Value t2519 = c2_7195; invoke(t2519, NM(148), SITE(1466), nullptr, uint32_t(0)); });
for (Walk t2520(l_7398); t2520.next();) { Value p_7401 = t2520.now();
{ double e_7402 = 0.0;
for (; ({ double t2522 = e_7402; less(Value(t2522), lengthOf(p_7401, SITE(1467)), 0); }); (e_7402 = (e_7402 + 1.0))) {
(void)({ const Value t2523 = c2_7195; const Value t2524 = element(t2523, (truthy(e_7402) ? TX(56) : TX(57))); ({ const Value t2525[] = {({ Value t2526 = f229(a2_7379, x_7202, ox_7212, m3_7200, dir_7201); add(t2526, Value((num(element(element(p_7401, e_7402), 0.0)) * T5_7386))); }), Value(({ double t2527 = f230(b_7380, y_7203, m3_7200); (t2527 - (num(element(element(p_7401, e_7402), 1.0)) * T5_7386)); }))}; call(t2524, t2523, t2525, uint32_t(2)); }); });
} }
}
(void)({ const Value t2529 = ({ const Value t2528[] = {q2_7399, Value(al_7400)}; call(css11_7196, undefined, t2528, uint32_t(2)); }); set(c2_7195, NM(49), t2529, SITE(1468)); t2529; });
(void)({ const Value t2530 = c2_7195; invoke(t2530, NM(74), SITE(1469), nullptr, uint32_t(0)); });
return undefined;
}
// function 11121
Value w296(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_7804 = c.fn->held_()[0];  Value p_7838 = c[0]; Value e_7839 = c[1]; 
return ({ const Value t3383 = c2_7804; const Value t3384 = element(t3383, (truthy(e_7839) ? TX(56) : TX(57))); ({ const Value t3385[] = {({ const Value t3386[] = {element(p_7838, 0.0), element(p_7838, 3.0), Value(0.62)}; call(G.mix_25, undefined, t3386, uint32_t(3)); }), ({ const Value t3387[] = {element(p_7838, 1.0), element(p_7838, 4.0), Value(0.62)}; call(G.mix_25, undefined, t3387, uint32_t(3)); })}; call(t3384, t3383, t3385, uint32_t(2)); }); });
}
// function 15955
Value w369(const Call& c) { (void)c;   const double a2_8448 = num(c.fn->held_()[0]); const double g0_8398 = num(c.fn->held_()[1]); Box* f3_8447 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double f0_8399 = num(c.fn->held_()[3]);  Value e_8449 = c[0]; 
return listed({listed({Value(((a2_8448 + 0.1) + (num(e_8449) * 0.457))), Value(((g0_8398 + ((num(f3_8447->v) - 1.0) * f0_8399)) + 0.2))}), listed({Value(((a2_8448 + 0.1) + (num(e_8449) * 0.457))), Value(((g0_8398 + ((num(f3_8447->v) - 1.0) * f0_8399)) + 1.15))})});
}
// function 23670
Value w625(const Call& c) { (void)c;   const Value face4_9972 = c.fn->held_()[0]; Box* c2_9898 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_9904 = c.fn->held_()[2];   
if (!truthy(face4_9972)) {
(void)({ const Value t8553 = c2_9898->v; ({ const Value t8554[] = {get(q2_9904, NM(349), SITE(5561))}; invoke(t8553, NM(150), SITE(5562), t8554, uint32_t(1)); }); });
}
return undefined;
}
// function 26776
Value w718(const Call& c) { (void)c;      
return Value(array());
}
// shopCard 27122
Value f758(Value K_11252, Value i_11253, bool shop2_11254) { Globals& G = *now_; 
const Value t12237 = K_11252; needObject(t12237); Value css11_11255 = get(t12237, NM(359), SITE(7853)); Value mixc12_11256 = get(t12237, NM(360), SITE(7854)); Value L2_11257 = get(t12237, NM(97), SITE(7855)); Value line8_11258 = get(t12237, NM(92), SITE(7856)); Value c2_11259 = get(t12237, NM(127), SITE(7857)); Value world_11260 = get(t12237, NM(308), SITE(7858)); Value ink_11261 = ({ const Value t12238[] = {({ const Value t12239[] = {line8_11258, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc12_11256, undefined, t12239, uint32_t(3)); }), Value(0.9)}; call(css11_11255, undefined, t12238, uint32_t(2)); }); Value box10_11262 = f745(K_11252, i_11253, ink_11261); Value look7_11263 = ({ const Value t12240 = get(get(world_11260, NM(287), SITE(7859)), NM(635), SITE(7860)); truthy(t12240) ? t12240 : Value(object()); }); Value own8_11264 = ({ const Value t12242 = ({ Value t12241 = G.LOOK3_910; element(t12241, get(i_11253, NM(494), SITE(7861))); }); truthy(t12242) ? t12242 : get(G.LOOK3_910, NM(635), SITE(7862)); }); Value T4_11265 = ({ const Value t12243[] = {K_11252, i_11253, look7_11263, ink_11261}; call(G.tint_895, undefined, t12243, uint32_t(4)); });
(void)({ const Value t12244 = Value(function(w759, "", 1, {world_11260, i_11253, K_11252, T4_11265, box10_11262}, 2)); set(T4_11265, NM(534), t12244, SITE(7863)); t12244; });
(void)({ const Value t12245 = c2_11259; invoke(t12245, NM(54), SITE(7864), nullptr, uint32_t(0)); });
if (shop2_11254) {
(void)({ const Value t12247 = ({ const Value t12246 = get(look7_11263, NM(474), SITE(7865)); truthy(t12246) ? t12246 : get(own8_11264, NM(474), SITE(7866)); }); ({ const Value t12248[] = {K_11252, i_11253, ({ const Value t12249[] = {get(G.AT_892, NM(474), SITE(7867))}; call(box10_11262, undefined, t12249, uint32_t(1)); }), T4_11265}; call(t12247, undefined, t12248, uint32_t(4)); }); });
} else {
(void)({ const Value t12251 = ({ const Value t12250 = get(look7_11263, NM(593), SITE(7868)); truthy(t12250) ? t12250 : G.price_5315; }); ({ const Value t12252[] = {K_11252, i_11253, ({ const Value t12253[] = {Value(26.3)}; call(box10_11262, undefined, t12253, uint32_t(1)); }), T4_11265, Value((-58.0))}; call(t12251, undefined, t12252, uint32_t(5)); }); });
}
(void)({ const Value t12254 = c2_11259; invoke(t12254, NM(61), SITE(7869), nullptr, uint32_t(0)); });
return undefined;
}
// function 29000
Value w957(const Call& c) { (void)c;   const Value p_11883 = c.fn->held_()[0]; const Value d_11884 = c.fn->held_()[1];  Value a2_11885 = c[0]; 
return ({ const Value t14815 = a2_11885; ({ const Value t14816[] = {p_11883, Value(4.4), made(SHAPE(173), {d_11884})}; invoke(t14815, NM(899), SITE(9485), t14816, uint32_t(3)); }); });
}
// function 29299
static Sleeper g1005(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value CREW_11620 = c.fn->held_()[0]; Value S37_11985 = c[0]; 
Value a2_11986 = ({ const Value t15452 = S37_11985; ({ const Value t15453[] = {({ const Value t15454 = S37_11985; ({ const Value t15455[] = {TX(690), ({ Obj* t15456 = object(2); copyInto(t15456, CREW_11620); t15456->put(NM(145), ({ 0.0; undefined; })); Value{t15456}; })}; invoke(t15454, NM(886), SITE(9937), t15455, uint32_t(2)); }); }), TX(698)}; invoke(t15452, NM(897), SITE(9938), t15453, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15457 = a2_11986; ({ const Value t15458[] = {get(S37_11985, NM(0), SITE(9939)), get(S37_11985, NM(298), SITE(9940)), made(SHAPE(181), {Value(true)})}; invoke(t15457, NM(895), SITE(9941), t15458, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15459 = a2_11986; ({ const Value t15460[] = {TX(919), Value(1.7)}; invoke(t15459, NM(899), SITE(9942), t15460, uint32_t(2)); }); })});
(void)({ const Value t15461 = S37_11985; ({ const Value t15462[] = {TX(718), Value((-24.0)), a2_11986, Value(0.6)}; invoke(t15461, NM(879), SITE(9943), t15462, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t15463 = a2_11986; ({ const Value t15464[] = {TX(703), ({ const Value t15465 = S37_11985; ({ const Value t15466[] = {Value(5.0), Value(8.0)}; invoke(t15465, NM(304), SITE(9944), t15466, uint32_t(2)); }); }), made(SHAPE(94), {TX(792)})}; invoke(t15463, NM(899), SITE(9945), t15464, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15467 = a2_11986; ({ const Value t15468[] = {TX(484), Value(1.6)}; invoke(t15467, NM(899), SITE(9946), t15468, uint32_t(2)); }); })});
if (truthy(({ const Value t15469 = S37_11985; ({ const Value t15470[] = {Value(0.5)}; invoke(t15469, NM(702), SITE(9947), t15470, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t15471 = a2_11986; ({ const Value t15472[] = {TX(930), Value(3.0), made(SHAPE(94), {TX(704)})}; invoke(t15471, NM(899), SITE(9948), t15472, uint32_t(3)); }); })});
}
(void)(co_await Each{({ const Value t15473 = a2_11986; ({ const Value t15474[] = {TX(919), Value(1.7)}; invoke(t15473, NM(899), SITE(9949), t15474, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15475 = a2_11986; ({ const Value t15476[] = {TX(919), Value(1.7)}; invoke(t15475, NM(899), SITE(9950), t15476, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15477 = a2_11986; ({ const Value t15478[] = {TX(698), made(SHAPE(181), {Value(true)})}; invoke(t15477, NM(901), SITE(9951), t15478, uint32_t(2)); }); })});
co_return undefined;
}
Value w1005(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1005(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31485
static Sleeper g1266(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12635 = c[0]; 
Value o_12636 = ({ const Value t20079 = S37_12635; ({ const Value t20080[] = {({ const Value t20081 = S37_12635; ({ const Value t20082[] = {TX(729), TX(684), TX(732)}; invoke(t20081, NM(896), SITE(13004), t20082, uint32_t(3)); }); }), TX(35)}; invoke(t20079, NM(897), SITE(13005), t20080, uint32_t(2)); }); }); Value d_12637 = ({ const Value t20083 = S37_12635; ({ const Value t20084[] = {({ const Value t20085 = S37_12635; ({ const Value t20086[] = {TX(967), TX(1145), TX(1282)}; invoke(t20085, NM(896), SITE(13006), t20086, uint32_t(3)); }); }), o_12636, made(SHAPE(174), {Value(false)})}; invoke(t20083, NM(898), SITE(13007), t20084, uint32_t(3)); }); }); Value b_12638 = ({ const Value t20087 = S37_12635; ({ const Value t20088[] = {TX(956), Value(0.0), Value((num(get(S37_12635, NM(298), SITE(13008))) - 0.04)), made(SHAPE(179), {TX(973)})}; invoke(t20087, NM(904), SITE(13009), t20088, uint32_t(4)); }); });
(void)({ const bool t20089 = true; set(b_12638, NM(928), Value(t20089), SITE(13010)); t20089; });
(void)(co_await Each{({ const Value t20090 = o_12636; ({ const Value t20091[] = {Value((num(get(S37_12635, NM(0), SITE(13011))) - 3.0)), get(S37_12635, NM(298), SITE(13012)), G.slow_955}; invoke(t20090, NM(895), SITE(13013), t20091, uint32_t(3)); }); })});
(void)({ const double t20092 = 1.0; set(o_12636, NM(121), Value(t20092), SITE(13014)); t20092; });
{ double i_12639 = 0.0;
for (; ({ double t20096 = i_12639; less(Value(t20096), ({ const Value t20094 = S37_12635; ({ const Value t20095[] = {Value(2.0), Value(3.0)}; invoke(t20094, NM(896), SITE(13015), t20095, uint32_t(2)); }); }), 0); }); (i_12639 = (i_12639 + 1.0))) {
{
(void)({ const Value t20097 = add(get(o_12636, NM(0), SITE(13016)), Value(0.3)); set(b_12638, NM(0), t20097, SITE(13017)); t20097; });
(void)({ const double t20098 = 1.1; set(b_12638, NM(104), Value(t20098), SITE(13018)); t20098; });
(void)({ const bool t20099 = false; set(b_12638, NM(928), Value(t20099), SITE(13019)); t20099; });
Value to_12640 = ({ Value t20102 = get(S37_12635, NM(0), SITE(13020)); add(t20102, ({ const Value t20100 = S37_12635; ({ const Value t20101[] = {Value(1.6), Value(3.2)}; invoke(t20100, NM(304), SITE(13021), t20101, uint32_t(2)); }); })); }); Value high4_12641 = ({ const Value t20103 = S37_12635; ({ const Value t20104[] = {Value(1.6), Value(2.6)}; invoke(t20103, NM(304), SITE(13022), t20104, uint32_t(2)); }); });
(void)({ const bool t20105 = true; set(d_12637, NM(900), Value(t20105), SITE(13023)); t20105; });
(void)(co_await Each{({ const Value t20106 = o_12636; ({ const Value t20107[] = {TX(946), Value(0.5)}; invoke(t20106, NM(899), SITE(13024), t20107, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20108 = S37_12635; ({ const Value t20109[] = {({ const Value t20110[] = {S37_12635, b_12638, to_12640, Value(0.0), high4_12641}; call(G.lob_5335, undefined, t20110, uint32_t(5)); }), ({ const Value t20111 = d_12637; ({ const Value t20112[] = {Value((num(to_12640) - 1.0)), Value((num(get(S37_12635, NM(298), SITE(13025))) - 0.1)), made(SHAPE(171), {Value(Jmax(1.2, ({ double t20114 = (num(to_12640) - num(get(d_12637, NM(0), SITE(13026)))); (t20114 / num(({ const Value t20113[] = {Value(1.1), Value(0.0), high4_12641}; call(G.flight_958, undefined, t20113, uint32_t(3)); }))); })))})}; invoke(t20111, NM(895), SITE(13027), t20112, uint32_t(3)); }); })}; invoke(t20108, NM(396), SITE(13028), t20109, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20115 = d_12637; ({ const Value t20116[] = {Value((num(to_12640) - 0.3)), Value((num(get(S37_12635, NM(298), SITE(13029))) - 0.1))}; invoke(t20115, NM(895), SITE(13030), t20116, uint32_t(2)); }); })});
(void)({ const double t20117 = 0.9; set(d_12637, NM(737), Value(t20117), SITE(13031)); t20117; });
(void)(co_await Each{({ const Value t20118 = S37_12635; ({ const Value t20119[] = {Value(0.6)}; invoke(t20118, NM(831), SITE(13032), t20119, uint32_t(1)); }); })});
(void)({ const double t20120 = 0.0; set(d_12637, NM(737), Value(t20120), SITE(13033)); t20120; });
(void)({ const bool t20121 = true; set(b_12638, NM(928), Value(t20121), SITE(13034)); t20121; });
(void)(co_await Each{({ const Value t20122 = d_12637; ({ const Value t20123[] = {add(get(o_12636, NM(0), SITE(13035)), Value(0.7)), Value((num(get(S37_12635, NM(298), SITE(13036))) - 0.1)), made(SHAPE(171), {Value(2.4)})}; invoke(t20122, NM(895), SITE(13037), t20123, uint32_t(3)); }); })});
(void)({ const double t20124 = (-1.0); set(d_12637, NM(121), Value(t20124), SITE(13038)); t20124; });
(void)(co_await Each{({ const Value t20125 = o_12636; ({ const Value t20126[] = {TX(800), Value(1.6)}; invoke(t20125, NM(899), SITE(13039), t20126, uint32_t(2)); }); })});
}
} }
(void)({ const bool t20127 = true; set(b_12638, NM(905), Value(t20127), SITE(13040)); t20127; });
(void)({ const bool t20128 = false; set(d_12637, NM(900), Value(t20128), SITE(13041)); t20128; });
(void)(co_await Each{({ const Value t20129 = o_12636; ({ const Value t20130[] = {Value((-1.0)), G.slow_955}; invoke(t20129, NM(901), SITE(13042), t20130, uint32_t(2)); }); })});
co_return undefined;
}
Value w1266(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1266(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33340
Value w1350(const Call& c) { Globals& G = *now_; (void)c;     Value a2_12918 = c[0]; 
return ({ const Value t21890 = a2_12918; ({ const Value t21891[] = {Value(0.0), G.slow2_971}; invoke(t21890, NM(901), SITE(14148), t21891, uint32_t(2)); }); });
}
// function 33509
Value w1374(const Call& c) { (void)c;     Value a2_12977 = c[0]; 
(void)({ const Value t22302 = ({ 0.0; undefined; }); set(a2_12977, NM(10), t22302, SITE(14435)); t22302; });
(void)({ const Value t22303 = a2_12977; const Value t22305 = get(t22303, NM(0), SITE(14436)); const double t22306 = (num(t22305) - 1.4); set(t22303, NM(0), Value(t22306), SITE(14437)); t22306; });
return undefined;
}
// function 33543
static Sleeper g1381(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12996 = c[0]; 
Value l_12997 = ({ const Value t22358[] = {S37_12996, listed({TX(684), TX(897), TX(955), TX(923)}), Value(4.0), TX(35), Value(1.1)}; call(G.group4_972, undefined, t22358, uint32_t(5)); }); Value w_12998 = ({ const Value t22359 = S37_12996; ({ const Value t22360[] = {TX(690), TX(32)}; invoke(t22359, NM(897), SITE(14472), t22360, uint32_t(2)); }); }); Value s2_12999 = ({ const Value t22361 = S37_12996; ({ const Value t22362[] = {TX(1140), add(get(S37_12996, NM(0), SITE(14473)), Value(3.0)), get(S37_12996, NM(298), SITE(14474))}; invoke(t22361, NM(904), SITE(14475), t22362, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22363 = S37_12996; ({ Arr* t22364 = array(2); t22364->push(({ const Value t22365 = w_12998; ({ const Value t22366[] = {add(get(S37_12996, NM(0), SITE(14476)), Value(2.6)), get(S37_12996, NM(298), SITE(14477))}; invoke(t22365, NM(895), SITE(14478), t22366, uint32_t(2)); }); })); spread(t22364, ({ const Value t22367 = l_12997; ({ const Value t22368[] = {Value(function(w1382, "", 2, {S37_12996}, 2))}; invoke(t22367, NM(41), SITE(14479), t22368, uint32_t(1)); }); })); const Value t22364r = invoke(t22363, NM(396), SITE(14480), t22364->a, uint32_t(t22364->n)); keep(t22364); t22364r; }); })});
(void)({ const double t22369 = (-1.0); set(w_12998, NM(121), Value(t22369), SITE(14481)); t22369; });
(void)({ const Value t22370 = S37_12996; ({ const Value t22371[] = {TX(1150), Value((-20.0)), s2_12999}; invoke(t22370, NM(879), SITE(14482), t22371, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22372 = w_12998; ({ const Value t22373[] = {TX(801), Value(2.4)}; invoke(t22372, NM(899), SITE(14483), t22373, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22374 = S37_12996; ({ Arr* t22375 = array(2); t22375->push(({ const Value t22376 = w_12998; ({ const Value t22377[] = {TX(484), Value(3.0)}; invoke(t22376, NM(899), SITE(14484), t22377, uint32_t(2)); }); })); spread(t22375, ({ const Value t22378 = l_12997; ({ const Value t22379[] = {Value(function(w1383, "", 1, {}, 2))}; invoke(t22378, NM(41), SITE(14485), t22379, uint32_t(1)); }); })); const Value t22375r = invoke(t22374, NM(396), SITE(14486), t22375->a, uint32_t(t22375->n)); keep(t22375); t22375r; }); })});
(void)(co_await Each{({ const Value t22380 = S37_12996; ({ Arr* t22381 = array(2); t22381->push(({ const Value t22382 = w_12998; ({ const Value t22383[] = {TX(931), Value(7.0), made(SHAPE(94), {TX(704)})}; invoke(t22382, NM(899), SITE(14487), t22383, uint32_t(3)); }); })); spread(t22381, ({ const Value t22384 = l_12997; ({ const Value t22385[] = {Value(function(w1384, "", 1, {S37_12996}, 2))}; invoke(t22384, NM(41), SITE(14488), t22385, uint32_t(1)); }); })); const Value t22381r = invoke(t22380, NM(396), SITE(14489), t22381->a, uint32_t(t22381->n)); keep(t22381); t22381r; }); })});
(void)({ const bool t22386 = true; set(s2_12999, NM(905), Value(t22386), SITE(14490)); t22386; });
(void)(co_await Each{({ const Value t22387 = w_12998; ({ const Value t22388[] = {TX(827), Value(1.6)}; invoke(t22387, NM(899), SITE(14491), t22388, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22389 = S37_12996; ({ Arr* t22390 = array(1); spread(t22390, ({ const Value t22391 = l_12997; ({ const Value t22392[] = {Value(function(w1385, "", 1, {S37_12996}, 2))}; invoke(t22391, NM(41), SITE(14492), t22392, uint32_t(1)); }); })); const Value t22390r = invoke(t22389, NM(396), SITE(14493), t22390->a, uint32_t(t22390->n)); keep(t22390); t22390r; }); })});
(void)(co_await Each{({ const Value t22393 = S37_12996; ({ Arr* t22394 = array(2); t22394->push(({ const Value t22395 = w_12998; invoke(t22395, NM(562), SITE(14494), nullptr, uint32_t(0)); })); spread(t22394, ({ const Value t22396 = l_12997; ({ const Value t22397[] = {Value(function(w1386, "", 1, {}, 2))}; invoke(t22396, NM(41), SITE(14495), t22397, uint32_t(1)); }); })); const Value t22394r = invoke(t22393, NM(396), SITE(14496), t22394->a, uint32_t(t22394->n)); keep(t22394); t22394r; }); })});
co_return undefined;
}
Value w1381(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1381(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// round2 33678
Value f1402(Value x02_13048, Value z0_13049, Value pts3_13050) { Globals& G = *now_; 
{
Value last3_13055 = ({ Value t22537 = pts3_13050; element(t22537, (num(lengthOf(pts3_13050, SITE(14596))) - 1.0)); }); Value t0_13057 = f1403(x02_13048, z0_13049); Value t1_13058 = ({ Value t22538 = element(last3_13055, 0.0); f1403(t22538, element(last3_13055, 1.0)); });
if (((!equal(t0_13057, ({ 0.0; undefined; })) || !equal(t1_13058, ({ 0.0; undefined; }))) && !(equal(t0_13057, t1_13058) && less(({ const Value t22539[] = {Value((num(element(last3_13055, 0.0)) - num(x02_13048))), Value((num(element(last3_13055, 1.0)) - num(z0_13049)))}; call(G.hypot4_981, undefined, t22539, uint32_t(2)); }), Value(0.6), 0)))) {
{
(void)(pts3_13050 = ({ const Value t22540 = pts3_13050; invoke(t22540, NM(358), SITE(14597), nullptr, uint32_t(0)); }));
if (!equal(t1_13058, ({ 0.0; undefined; }))) {
(void)({ const Value t22541 = pts3_13050; ({ Arr* t22542 = array(3); t22542->push(Value((-1.0))); t22542->push(Value(0.0)); spread(t22542, ({ Value t22543 = element(last3_13055, 0.0); f1405(t1_13058, t22543, element(last3_13055, 1.0)); })); const Value t22542r = invoke(t22541, NM(87), SITE(14598), t22542->a, uint32_t(t22542->n)); keep(t22542); t22542r; }); });
}
if (!equal(t0_13057, ({ 0.0; undefined; }))) {
(void)({ const Value t22544 = pts3_13050; ({ Arr* t22545 = array(1); spread(t22545, ({ const Value t22546 = f1405(t0_13057, x02_13048, z0_13049); invoke(t22546, NM(160), SITE(14599), nullptr, uint32_t(0)); })); const Value t22545r = invoke(t22544, NM(951), SITE(14600), t22545->a, uint32_t(t22545->n)); keep(t22545); t22545r; }); });
}
}
}
}
{
Value l_13066 = Value(array());
Box* x2_13067 = box(x02_13048); Value z2_13068 = z0_13049;
for (Walk t22547(pts3_13050); t22547.next();) { const Value t22548 = listOf(t22547.now()); Value X_13069 = element(t22548, 0.0); Value Z5_13070 = element(t22548, 1.0); Value o_13071 = tail(t22548, 2);
{
if (((((less(({ const Value t22549[] = {z2_13068, Z5_13070}; call(G.min7_979, undefined, t22549, uint32_t(2)); }), Value(24.8), 0) && less(({ const Value t22550[] = {z2_13068, Z5_13070}; call(G.max7_980, undefined, t22550, uint32_t(2)); }), Value(25.8), 1)) && less(({ const Value t22551[] = {Value((num(X_13069) - num(x2_13067->v)))}; call(G.abs6_978, undefined, t22551, uint32_t(1)); }), Value(1.2), 1)) && less(({ const Value t22552[] = {x2_13067->v, X_13069}; call(G.min7_979, undefined, t22552, uint32_t(2)); }), Value(4.9), 0)) && less(({ const Value t22553[] = {x2_13067->v, X_13069}; call(G.max7_980, undefined, t22553, uint32_t(2)); }), Value((-10.1)), 1))) {
{
Value g_13072 = ({ const Value t22554 = G.GAPS_987; ({ const Value t22555[] = {Value(function(w1406, "", 2, {Value(reinterpret_cast<uint64_t>(x2_13067), 0), X_13069}, 2))}; invoke(t22554, NM(613), SITE(14601), t22555, uint32_t(1)); }); });
(void)({ const Value t22556 = l_13066; ({ const Value t22557[] = {listed({g_13072, z2_13068}), listed({g_13072, Z5_13070})}; invoke(t22556, NM(5), SITE(14602), t22557, uint32_t(2)); }); });
}
}
(void)({ const Value t22558 = l_13066; ({ const Value t22559[] = {({ Arr* t22560 = array(3); t22560->push(X_13069); t22560->push(Z5_13070); spread(t22560, o_13071); Value{t22560}; })}; invoke(t22558, NM(5), SITE(14603), t22559, uint32_t(1)); }); });
(void)(x2_13067->v = X_13069);
(void)(z2_13068 = Z5_13070);
}
}
(void)(pts3_13050 = l_13066);
}
Value out7_13051 = Value(array());
Box* x_13053 = box(x02_13048); Box* z_13054 = box(z0_13049);
for (Walk t22561(pts3_13050); t22561.next();) { Value p_13076 = t22561.now();
{
const Value t22562 = listOf(p_13076); Value X_13077 = element(t22562, 0.0); Value Z5_13078 = element(t22562, 1.0); Value lo_13079 = ({ const Value t22563[] = {x_13053->v, X_13077}; call(G.min7_979, undefined, t22563, uint32_t(2)); }); Value hi_13080 = ({ const Value t22564[] = {x_13053->v, X_13077}; call(G.max7_980, undefined, t22564, uint32_t(2)); });
if ((((less(z_13054->v, Value(24.75), 1) || less(Z5_13078, Value(24.75), 1)) && less(hi_13080, add(get(G.H_988, NM(80), SITE(14604)), Value(0.1)), 1)) && less(lo_13079, Value((num(get(G.H_988, NM(343), SITE(14605))) - 0.1)), 0))) {
{

if (less(({ const Value t22565[] = {f1408(get(G.H_988, NM(80), SITE(14606)), X_13077, x_13053, z_13054, Z5_13078), f1408(get(G.H_988, NM(343), SITE(14607)), X_13077, x_13053, z_13054, Z5_13078), ((({ Value t22566 = x_13053->v; less(t22566, get(G.H_988, NM(80), SITE(14608)), 1); }) && ({ Value t22567 = x_13053->v; less(t22567, get(G.H_988, NM(343), SITE(14609)), 0); })) ? z_13054->v : Value(0.0)), ((less(X_13077, get(G.H_988, NM(80), SITE(14610)), 1) && less(X_13077, get(G.H_988, NM(343), SITE(14611)), 0)) ? Z5_13078 : Value(0.0))}; call(G.max7_980, undefined, t22565, uint32_t(4)); }), Value(24.75), 1)) {
{
Value p2_13083 = f1407(x_13053->v); Value q2_13084 = f1407(X_13077);
if ((less(z_13054->v, Value(24.75), 1) && (!equal(p2_13083, q2_13084) || (({ Value t22568 = x_13053->v; less(t22568, get(G.H_988, NM(80), SITE(14612)), 1); }) && ({ Value t22569 = x_13053->v; less(t22569, get(G.H_988, NM(343), SITE(14613)), 0); }))))) {
(void)({ const Value t22570 = out7_13051; ({ const Value t22571[] = {listed({p2_13083, get(G.H_988, NM(298), SITE(14614))})}; invoke(t22570, NM(5), SITE(14615), t22571, uint32_t(1)); }); });
}
if ((less(Z5_13078, Value(24.75), 1) && (!equal(p2_13083, q2_13084) || (less(z_13054->v, Value(24.75), 2) && (({ Value t22572 = x_13053->v; less(t22572, get(G.H_988, NM(80), SITE(14616)), 1); }) && ({ Value t22573 = x_13053->v; less(t22573, get(G.H_988, NM(343), SITE(14617)), 0); })))))) {
(void)({ const Value t22574 = out7_13051; ({ const Value t22575[] = {listed({q2_13084, get(G.H_988, NM(298), SITE(14618))})}; invoke(t22574, NM(5), SITE(14619), t22575, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t22576 = out7_13051; ({ const Value t22577[] = {p_13076}; invoke(t22576, NM(5), SITE(14620), t22577, uint32_t(1)); }); });
(void)(x_13053->v = X_13077);
(void)(z_13054->v = Z5_13078);
}
}
return out7_13051;
}
// leash 34923
Value f1427(Value K_13210, Value P14_13211, Value a2_13212) { Globals& G = *now_; 
Value o_13213 = get(a2_13212, NM(933), SITE(14895)); double m3_13214 = ({ Value t22908 = get(K_13210, NM(101), SITE(14896)); (num(t22908) / num(({ Value t22907 = get(o_13213, NM(298), SITE(14897)); add(t22907, get(K_13210, NM(409), SITE(14898))); }))); }); Value B8_13215 = ({ Value t22909 = G.BEASTS_795; element(t22909, get(a2_13212, NM(923), SITE(14899))); }); Value k_13216 = ({ const Value t22910 = get(o_13213, NM(88), SITE(14900)); truthy(t22910) ? t22910 : Value(1.0); }); Value x02_13217 = ({ Value t22914 = ({ const Value t22911 = K_13210; ({ const Value t22912[] = {({ Value t22913 = get(P14_13211, NM(283), SITE(14901)); add(t22913, get(o_13213, NM(0), SITE(14902))); }), get(o_13213, NM(298), SITE(14903))}; invoke(t22911, NM(419), SITE(14904), t22912, uint32_t(2)); }); }); add(t22914, Value((((num(get(o_13213, NM(121), SITE(14905))) * 0.12) * m3_13214) * num(k_13216)))); }); double y02_13218 = ({ Value t22920 = ({ const Value t22915 = K_13210; ({ const Value t22916[] = {({ const Value t22917 = get(K_13210, NM(308), SITE(14906)); ({ const Value t22918[] = {({ Value t22919 = get(P14_13211, NM(283), SITE(14907)); add(t22919, get(o_13213, NM(0), SITE(14908))); })}; invoke(t22917, NM(481), SITE(14909), t22918, uint32_t(1)); }); }), get(o_13213, NM(298), SITE(14910))}; invoke(t22915, NM(420), SITE(14911), t22916, uint32_t(2)); }); }); (num(t22920) - ((0.92 * m3_13214) * num(k_13216))); }); Value x12_13219 = ({ Value t22925 = ({ const Value t22921 = K_13210; ({ const Value t22922[] = {({ Value t22923 = get(P14_13211, NM(283), SITE(14912)); add(t22923, get(a2_13212, NM(0), SITE(14913))); }), get(a2_13212, NM(298), SITE(14914))}; invoke(t22921, NM(419), SITE(14915), t22922, uint32_t(2)); }); }); add(t22925, Value(((({ Value t22924 = get(a2_13212, NM(121), SITE(14916)); (num(t22924) * num(get(B8_13215, NM(543), SITE(14917)))); }) * 0.4) * m3_13214))); }); double y12_13220 = ({ Value t22931 = ({ const Value t22926 = K_13210; ({ const Value t22927[] = {({ const Value t22928 = get(K_13210, NM(308), SITE(14918)); ({ const Value t22929[] = {({ Value t22930 = get(P14_13211, NM(283), SITE(14919)); add(t22930, get(a2_13212, NM(0), SITE(14920))); })}; invoke(t22928, NM(481), SITE(14921), t22929, uint32_t(1)); }); }), get(a2_13212, NM(298), SITE(14922))}; invoke(t22926, NM(420), SITE(14923), t22927, uint32_t(2)); }); }); (num(t22931) - ((num(get(B8_13215, NM(543), SITE(14924))) * 0.74) * m3_13214)); });
(void)({ const Value t22932 = get(K_13210, NM(127), SITE(14925)); invoke(t22932, NM(148), SITE(14926), nullptr, uint32_t(0)); });
(void)({ const Value t22933 = get(K_13210, NM(127), SITE(14927)); ({ const Value t22934[] = {x02_13217, Value(y02_13218)}; invoke(t22933, NM(149), SITE(14928), t22934, uint32_t(2)); }); });
(void)({ const Value t22935 = get(K_13210, NM(127), SITE(14929)); ({ const Value t22936[] = {Value((num(add(x02_13217, x12_13219)) / 2.0)), add(({ const Value t22937[] = {Value(y02_13218), Value(y12_13220)}; call(G.max8_997, undefined, t22937, uint32_t(2)); }), Value((0.1 * m3_13214))), x12_13219, Value(y12_13220)}; invoke(t22935, NM(157), SITE(14930), t22936, uint32_t(4)); }); });
(void)({ Value t22943 = get(K_13210, NM(127), SITE(14932)); ({ const Value t22942 = ({ const Value t22939 = ({ const Value t22938[] = {K_13210}; call(G.toner_1016, undefined, t22938, uint32_t(1)); }); ({ const Value t22940[] = {({ const Value t22941 = get(a2_13212, NM(902), SITE(14931)); truthy(t22941) ? t22941 : TX(722); })}; call(t22939, undefined, t22940, uint32_t(1)); }); }); set(t22943, NM(146), t22942, SITE(14933)); t22942; }); });
(void)({ Value t22946 = get(K_13210, NM(127), SITE(14934)); ({ const Value t22945 = ({ const Value t22944[] = {Value(1.0), Value((0.022 * m3_13214))}; call(G.max8_997, undefined, t22944, uint32_t(2)); }); set(t22946, NM(147), t22945, SITE(14935)); t22945; }); });
(void)({ const Value t22947 = get(K_13210, NM(127), SITE(14936)); invoke(t22947, NM(150), SITE(14937), nullptr, uint32_t(0)); });
return undefined;
}
// pen7 41586
Value f1570(Value w_14398, Value al_14399, double u_14355, Value ctx_14329, Value base9_14357) { if (missing(al_14399)) al_14399 = Value(1.0); 
(void)({ const double t25481 = (num(w_14398) / u_14355); set(ctx_14329, NM(147), Value(t25481), SITE(16821)); t25481; });
(void)({ const double t25482 = (num(base9_14357) * num(al_14399)); set(ctx_14329, NM(72), Value(t25482), SITE(16822)); t25482; });
return undefined;
}
// function 44295
Value w1762(const Call& c) { Globals& G = *now_; (void)c;   const Value R3_15504 = c.fn->held_()[0];  Value i_15513 = c[0]; 
return ({ const Value t28023[] = {element(get(R3_15504, NM(1129), SITE(18556)), i_15513)}; call(G.nearOf_41, undefined, t28023, uint32_t(1)); });
}
// fromReport 46753
Value f1824(Value d_16572) { Globals& G = *now_; 
Value c2_16573 = ({ Value t29783; t29783 = ({ const Value t29784 = d_16572; if (t29784.none()) goto L29782; get(t29784, NM(1233), SITE(19485)); }); L29782: t29783; });
if (((!truthy(c2_16573) || !truthy(({ const Value t29785 = global(NM(1021), SITE(19486)); ({ const Value t29786[] = {get(c2_16573, NM(1234), SITE(19487))}; invoke(t29785, NM(1235), SITE(19488), t29786, uint32_t(1)); }); }))) || !truthy(({ const Value t29787 = global(NM(1021), SITE(19489)); ({ const Value t29788[] = {get(c2_16573, NM(1236), SITE(19490))}; invoke(t29787, NM(1235), SITE(19491), t29788, uint32_t(1)); }); })))) {
return null;
}
Value k_16574 = get(c2_16573, NM(1236), SITE(19492)); double i_16576 = (num(f1825(get(c2_16573, NM(1237), SITE(19493)))) * 4.0);
Value least_16577 = ({ const Value t29789 = element(made(SHAPE(323), {Value(0.12), Value(0.18), Value(0.25), Value(0.15), Value(0.22), Value(0.3), Value(0.5), Value(0.72), Value(0.3), Value(0.6), Value(0.3), Value(0.5), Value(0.75), Value(0.2), Value(0.35), Value(0.55), Value(0.85), Value(0.4), Value(0.7), Value(0.7), Value(0.7), Value(0.8)}), k_16574); truthy(t29789) ? t29789 : Value(0.0); }); Value rain2_16578 = ({ const Value t29790[] = {Value(Jmax(num(least_16577), ((i_16576 > 0.1) ? Jpow((i_16576 / 60.0), (1.0 / 2.6)) : 0.0)))}; call(G.clamp_24, undefined, t29790, uint32_t(1)); }); Value w_16579 = f1825(get(c2_16573, NM(1260), SITE(19494))); Value see3_16580 = (truthy(({ const Value t29791 = global(NM(1021), SITE(19496)); ({ const Value t29792[] = {get(c2_16573, NM(1261), SITE(19497))}; invoke(t29791, NM(1235), SITE(19498), t29792, uint32_t(1)); }); })) ? get(c2_16573, NM(1261), SITE(19495)) : Value(20000.0));
Value fog_16581 = (((equal(k_16574, Value(45.0)) || equal(k_16574, Value(48.0))) || less(see3_16580, Value(1000.0), 0)) ? ({ const Value t29793[] = {Value(Jpow((std::log((30000.0 / Jmax(62.0, num(see3_16580)))) / std::log((30000.0 / 62.0))), (1.0 / 0.55)))}; call(G.clamp_24, undefined, t29793, uint32_t(1)); }) : Value(((less(see3_16580, Value(5000.0), 0) && less(rain2_16578, Value(0.1), 0)) ? 0.06 : 0.0)));
double cc_16582 = (num(f1825(get(c2_16573, NM(1262), SITE(19499)))) / 100.0); double lo_16583 = (truthy(({ const Value t29794 = global(NM(1021), SITE(19501)); ({ const Value t29795[] = {get(c2_16573, NM(1263), SITE(19502))}; invoke(t29794, NM(1235), SITE(19503), t29795, uint32_t(1)); }); })) ? (num(get(c2_16573, NM(1263), SITE(19500))) / 100.0) : cc_16582); double mi_16584 = (num(f1825(get(c2_16573, NM(1264), SITE(19504)))) / 100.0); double hi_16585 = (num(f1825(get(c2_16573, NM(1265), SITE(19505)))) / 100.0); double open10_16586 = (1.0 - Jmax(lo_16583, (0.8 * mi_16584)));
return made(SHAPE(324), {Value(lo_16583), Value(mi_16584), Value(hi_16585), ({ const Value t29796[] = {Value(((1.1 * open10_16586) + 0.1))}; call(G.clamp_24, undefined, t29796, uint32_t(1)); }), ({ const Value t29797[] = {Value(((1.15 * open10_16586) + 0.08))}; call(G.clamp_24, undefined, t29797, uint32_t(1)); }), Value(cc_16582), rain2_16578, Value(((equal(k_16574, Value(96.0)) || equal(k_16574, Value(99.0))) ? 0.6 : 0.0)), fog_16581, w_16579, ({ const Value t29798[] = {Value(((num(f1825(get(c2_16573, NM(1272), SITE(19506)))) - num(w_16579)) / 10.0))}; call(G.clamp_24, undefined, t29798, uint32_t(1)); }), Value(({ Value t29799 = f1825(get(c2_16573, NM(1273), SITE(19507))); (num(t29799) * G.RAD5_1282); })), Value((less(k_16574, Value(95.0), 3) ? 0.7 : 0.0)), Value(0.0), get(c2_16573, NM(1234), SITE(19508)), f1825(get(d_16572, NM(1270), SITE(19509))), (less(see3_16580, Value(1000.0), 0) ? Value(0.1) : ({ const Value t29800[] = {Value((std::log((42000.0 / Jmin(42000.0, num(see3_16580)))) / 2.6))}; call(G.clamp_24, undefined, t29800, uint32_t(1)); })), k_16574});
}
// up6 48989
Value f1848(double o_16832, Value ve_16833, Value C3_16834) { Globals& G = *now_; if (missing(C3_16834)) C3_16834 = G.CO_1369; 
Value i_16835 = ({ const Value t30408[] = {G.VE_1328, ve_16833, G.W4_1350}; call(G.near4_1349, undefined, t30408, uint32_t(3)); });
double l_16836 = 0.0; double a2_16837 = 0.0; double b_16838 = 0.0;
{ double k_16839 = 0.0;
for (; (k_16839 < 4.0); (k_16839 = (k_16839 + 1.0))) {
{
Value w_16840 = ({ Value t30410 = G.W4_1350; element(t30410, k_16839); });
if (!truthy(w_16840)) {
continue;
}
double j_16841 = (o_16832 + (({ double t30411 = (num(i_16835) - 1.0); (t30411 + k_16839); }) * 3.0));
(void)(l_16836 = ({ double t30412 = l_16836; (t30412 + (num(w_16840) * num(element(C3_16834, j_16841)))); }));
(void)(a2_16837 = ({ double t30413 = a2_16837; (t30413 + (num(w_16840) * num(element(C3_16834, (j_16841 + 1.0))))); }));
(void)(b_16838 = ({ double t30414 = b_16838; (t30414 + (num(w_16840) * num(element(C3_16834, (j_16841 + 2.0))))); }));
}
} }
return listed({Value(l_16836), Value(a2_16837), Value(b_16838)});
}
// function 52839
Value w2026(const Call& c) { (void)c;   const double X_18569 = num(c.fn->held_()[0]);  Value b_18571 = c[0]; 
return Value(((X_18569 > (num(get(b_18571, NM(283), SITE(22792))) - 2.0)) && less(Value(X_18569), add(get(b_18571, NM(85), SITE(22793)), Value(2.0)), 0)));
}
// function 50221
Value w2140(const Call& c) { (void)c;   const Value mk_19212 = c.fn->held_()[0]; Box* keep4_17271 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* big3_17264 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* turn4_17184 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sunX_17205 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* view10_17201 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* along3_17368 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* inTunnel_17277 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* c2_17167 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value box10_17168 = c.fn->held_()[9]; Box* right_17198 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value world_17169 = c.fn->held_()[11]; Box* land_17185 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value st4_17170 = c.fn->held_()[13]; Box* s2_17190 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_17177 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_17176 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_17188 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_17187 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_17180 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_17199 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_17200 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_17193 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_17196 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_17197 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_17295 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_17296 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L2_17220 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_17256 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_17255 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_17214 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_17191 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* time_17182 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sky2_17202 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lamps3_17233 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lampK_17230 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* glare_17235 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* thick_17237 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* win3_17240 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* hour_17236 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* dew_17263 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* doy_17209 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunEl_17203 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bare6_17211 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* autumn2_17210 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* snow2_17212 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* ra_17215 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rb_17216 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rt_17217 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* RG_17181 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* now3_17242 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* own8_17175 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* len_17186 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* water5_17276 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* seaNow_17285 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* FARS2_17290 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* motor_17291 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* tone3_17260 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* across2_17329 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* airy2_17258 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* frost_17250 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* dry6_17251 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ground4_17253 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rock2_17254 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* smear_17261 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ride4_17403 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* veh_17405 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* folk3_17361 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* lives_17357 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* herd_17365 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* animal_17363 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* stroll2_17362 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* looks_17360 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dust2_17366 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* blinkOn_17367 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* headlamp_17407 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* near11_17303 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* clearOf_17310 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* kit__17267 = reinterpret_cast<Box*>(c.fn->held_()[78].b);  Value l_19216 = c[0]; 
Value K_19217 = f2126(keep4_17271, big3_17264, turn4_17184, sunX_17205, view10_17201, along3_17368, inTunnel_17277, c2_17167, box10_17168, right_17198, world_17169, land_17185, st4_17170, s2_17190, v_17177, vel_17176, f3_17188, k_17187, dz_17180, PX_17199, PY_17200, H0_17193, yh_17196, bot_17197, X02_17295, X12_17296, L2_17220, line8_17256, pale2_17255, white2_17214, here3_17191, time_17182, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, tone3_17260, across2_17329, airy2_17258, frost_17250, dry6_17251, ground4_17253, rock2_17254, smear_17261, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, near11_17303, clearOf_17310, kit__17267); Value P15_19218 = ({ Value t37004; t37004 = ({ const Value t37005 = mk_19212; if (t37005.none()) goto L37003; ({ const Value t37006[] = {K_19217}; call(t37005, undefined, t37006, uint32_t(1)); }); }); L37003: t37004; });
for (Walk t37007(l_19216); t37007.next();) { Value f4_19219 = t37007.now();
(void)({ const Value t37008[] = {K_19217, P15_19218}; call(f4_19219, undefined, t37008, uint32_t(2)); });
}
return undefined;
}
// function 52773
Value w2190(const Call& c) { (void)c;   const Value RR__17376 = c.fn->held_()[0]; Box* keep4_17271 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* big3_17264 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* turn4_17184 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sunX_17205 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* view10_17201 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* along3_17368 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* inTunnel_17277 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* c2_17167 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value box10_17168 = c.fn->held_()[9]; Box* right_17198 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value world_17169 = c.fn->held_()[11]; Box* land_17185 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value st4_17170 = c.fn->held_()[13]; Box* s2_17190 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_17177 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_17176 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_17188 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_17187 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_17180 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_17199 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_17200 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_17193 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_17196 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_17197 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_17295 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_17296 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L2_17220 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_17256 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_17255 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_17214 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_17191 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* time_17182 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sky2_17202 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lamps3_17233 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lampK_17230 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* glare_17235 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* thick_17237 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* win3_17240 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* hour_17236 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* dew_17263 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* doy_17209 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunEl_17203 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bare6_17211 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* autumn2_17210 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* snow2_17212 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* ra_17215 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rb_17216 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rt_17217 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* RG_17181 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* now3_17242 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* own8_17175 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* len_17186 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* water5_17276 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* seaNow_17285 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* FARS2_17290 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* motor_17291 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* tone3_17260 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* across2_17329 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* airy2_17258 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* frost_17250 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* dry6_17251 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ground4_17253 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rock2_17254 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* smear_17261 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ride4_17403 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* veh_17405 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* folk3_17361 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* lives_17357 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* herd_17365 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* animal_17363 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* stroll2_17362 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* looks_17360 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dust2_17366 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* blinkOn_17367 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* headlamp_17407 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* near11_17303 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* clearOf_17310 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* kit__17267 = reinterpret_cast<Box*>(c.fn->held_()[78].b);   
return f1677(f2126(keep4_17271, big3_17264, turn4_17184, sunX_17205, view10_17201, along3_17368, inTunnel_17277, c2_17167, box10_17168, right_17198, world_17169, land_17185, st4_17170, s2_17190, v_17177, vel_17176, f3_17188, k_17187, dz_17180, PX_17199, PY_17200, H0_17193, yh_17196, bot_17197, X02_17295, X12_17296, L2_17220, line8_17256, pale2_17255, white2_17214, here3_17191, time_17182, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, tone3_17260, across2_17329, airy2_17258, frost_17250, dry6_17251, ground4_17253, rock2_17254, smear_17261, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, near11_17303, clearOf_17310, kit__17267), RR__17376);
}
// function 55023
Value w2261(const Call& c) { (void)c;   const Value ro_19913 = c.fn->held_()[0];  Value p2_19936 = c[0]; 
return add(f2258(p2_19936), Value(0.4));
}
// function 56423
Value w2332(const Call& c) { (void)c;   const Value c2_20502 = c.fn->held_()[0];  const Value t39054 = listOf(c[0]); Value x_20533 = element(t39054, 0.0); Value y_20534 = element(t39054, 1.0); Value e_20535 = c[1]; 
return ({ const Value t39055 = c2_20502; const Value t39056 = element(t39055, (truthy(e_20535) ? TX(56) : TX(57))); ({ const Value t39057[] = {x_20533, y_20534}; call(t39056, t39055, t39057, uint32_t(2)); }); });
}
// function 59445
Value w2431(const Call& c) { (void)c;   const Value key7_21355 = c.fn->held_()[0];  Value q2_21410 = c[0]; 
return ({ const Value t40891 = element(q2_21410, key7_21355); truthy(t40891) ? t40891 : Value(0.0); });
}
// function 59859
Value w2474(const Call& c) { (void)c;   const Value a2_21725 = c.fn->held_()[0]; const Value w_21726 = c.fn->held_()[1]; const double g_21735 = num(c.fn->held_()[2]);  Value __21743 = c[0]; Value e_21744 = c[1]; 
return listed({listed({({ Value t41791 = add(a2_21725, Value(1.0)); add(t41791, Value(({ double t41790 = (num(e_21744) * (num(w_21726) - 2.0)); (t41790 / Jround((num(w_21726) / 3.0))); }))); }), Value(0.2)}), listed({({ Value t41793 = add(a2_21725, Value(1.0)); add(t41793, Value(({ double t41792 = (num(e_21744) * (num(w_21726) - 2.0)); (t41792 / Jround((num(w_21726) / 3.0))); }))); }), Value((g_21735 - 1.0))})});
}
// function 60026
Value w2490(const Call& c) { (void)c;     Value v_21833 = c[0]; 
return Value((num(v_21833) * 0.8));
}
// rails 60161
Value f2508(Value K_21940) { Globals& G = *now_; 
const Value t42308 = K_21940; needObject(t42308); Value c2_21941 = get(t42308, NM(127), SITE(26670)); Value L2_21942 = get(t42308, NM(97), SITE(26671)); Value css11_21943 = get(t42308, NM(359), SITE(26672)); Value world_21944 = get(t42308, NM(308), SITE(26673)); Value PX_21945 = get(t42308, NM(419), SITE(26674)); Value PY_21946 = get(t42308, NM(420), SITE(26675)); Value f3_21947 = get(t42308, NM(101), SITE(26676)); Value dz_21948 = get(t42308, NM(409), SITE(26677)); Value time_21949 = get(t42308, NM(90), SITE(26678)); double z_21950 = G.FZ_1705; double m3_21951 = (num(f3_21947) / num(add(Value(z_21950), dz_21948))); double G14_21952 = 9.0; double H5_21953 = 6.2; double a2_21954 = (std::floor(((num(get(K_21940, NM(306), SITE(26679))) - 14.0) / G14_21952)) - 1.0); double b_21955 = std::ceil((num(add(get(K_21940, NM(307), SITE(26680)), Value(14.0))) / G14_21952)); Value brick2_21957 = ({ const Value t42309[] = {K_21940}; call(G.near6_1563, undefined, t42309, uint32_t(1)); }); Value ink_21958 = ({ const Value t42310[] = {get(K_21940, NM(92), SITE(26681)), Value(0.5)}; call(css11_21943, undefined, t42310, uint32_t(2)); });
(void)({ const double t42311 = 0.8; set(c2_21941, NM(147), Value(t42311), SITE(26682)); t42311; });
{ double i_21963 = a2_21954;
for (; (i_21963 <= b_21955); (i_21963 = (i_21963 + 1.0))) {
{
double X_21964 = (i_21963 * G14_21952);
if (!f2509(Value((X_21964 + (G14_21952 / 2.0))), K_21940)) {
continue;
}
double s2_21965 = std::fabs(i_21963); Value P14_21966 = ({ const Value t42313[] = {K_21940, ({ const Value t42314[] = {Value(X_21964), Value(z_21950)}; call(PX_21945, undefined, t42314, uint32_t(2)); }), add(({ const Value t42315[] = {({ const Value t42316 = world_21944; ({ const Value t42317[] = {Value((X_21964 + (G14_21952 / 2.0)))}; invoke(t42316, NM(481), SITE(26683), t42317, uint32_t(1)); }); }), Value(z_21950)}; call(PY_21946, undefined, t42315, uint32_t(2)); }), Value(1.0)), Value(m3_21951), ink_21958}; call(G.pen4_1643, undefined, t42313, uint32_t(5)); }); Value wall4_21967 = ({ const Value t42318[] = {listed({Value(164.0), Value(98.0), Value(78.0)})}; call(brick2_21957, undefined, t42318, uint32_t(1)); });
if (!truthy(({ const Value t42319 = K_21940; ({ const Value t42320[] = {Value((X_21964 + (G14_21952 / 2.0))), Value(13.0)}; invoke(t42319, NM(427), SITE(26684), t42320, uint32_t(2)); }); }))) {
{
(void)({ const Value t42321 = P14_21966; ({ const Value t42322[] = {Value(0.0), Value((H5_21953 - 1.4)), Value(G14_21952), Value(2.4), ({ const Value t42323[] = {listed({Value(150.0), Value(156.0), Value(154.0)})}; call(brick2_21957, undefined, t42323, uint32_t(1)); })}; invoke(t42321, NM(259), SITE(26685), t42322, uint32_t(5)); }); });
continue;
}
}
(void)({ const Value t42324 = P14_21966; ({ const Value t42325[] = {Value(0.0), Value(0.0), Value(G14_21952), Value(H5_21953), wall4_21967}; invoke(t42324, NM(259), SITE(26686), t42325, uint32_t(5)); }); });
(void)({ const Value t42326 = P14_21966; ({ const Value t42327[] = {({ const Value t42328 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t42329[] = {Value(function(w2511, "", 1, {Value(G14_21952)}, 2))}; invoke(t42328, NM(41), SITE(26687), t42329, uint32_t(1)); }); }), ({ const Value t42330[] = {K_21940, Value(0.1)}; call(G.shade3_1660, undefined, t42330, uint32_t(2)); }), Value(0.6)}; invoke(t42326, NM(372), SITE(26688), t42327, uint32_t(3)); }); });
Value u_21969 = f2510(1.0, s2_21965); Value arch3_21970 = listed({listed({Value(1.1), Value(0.0)}), listed({Value(1.1), Value(2.9)}), listed({Value(1.2), Value(4.6), Value((G14_21952 / 2.0)), Value(4.7)}), listed({Value((G14_21952 - 1.2)), Value(4.6), Value((G14_21952 - 1.1)), Value(2.9)}), listed({Value((G14_21952 - 1.1)), Value(0.0)})});
(void)({ const Value t42331 = P14_21966; ({ const Value t42332[] = {listed({listed({Value(0.75), Value(0.0)}), listed({Value(0.75), Value(2.9)}), listed({Value(0.9), Value(5.0), Value((G14_21952 / 2.0)), Value(5.1)}), listed({Value((G14_21952 - 0.9)), Value(5.0), Value((G14_21952 - 0.75)), Value(2.9)}), listed({Value((G14_21952 - 0.75)), Value(0.0)})}), ({ const Value t42333[] = {listed({Value(198.0), Value(184.0), Value(160.0)})}; call(brick2_21957, undefined, t42333, uint32_t(1)); })}; invoke(t42331, NM(596), SITE(26689), t42332, uint32_t(2)); }); });
(void)({ const Value t42334 = P14_21966; ({ const Value t42335[] = {arch3_21970, ({ const Value t42336[] = {listed({Value(58.0), Value(50.0), Value(48.0)})}; call(brick2_21957, undefined, t42336, uint32_t(1)); })}; invoke(t42334, NM(596), SITE(26690), t42335, uint32_t(2)); }); });
if (less(u_21969, Value(0.8), 0)) {
{
(void)({ const Value t42337 = P14_21966; ({ const Value t42338[] = {Value(1.2), Value(0.0), Value((G14_21952 - 2.4)), Value(2.7), ({ const Value t42339[] = {listed({Value(92.0), Value(68.0), Value(52.0)})}; call(brick2_21957, undefined, t42339, uint32_t(1)); })}; invoke(t42337, NM(259), SITE(26691), t42338, uint32_t(5)); }); });
(void)({ const Value t42340 = P14_21966; ({ const Value t42341[] = {Value(1.5), Value(0.8), Value(((G14_21952 - 3.0) * 0.55)), Value(1.5), ({ const Value t42342[] = {({ const Value t42343 = K_21940; ({ const Value t42344[] = {({ const Value t42345 = L2_21942; ({ const Value t42346[] = {listed({Value(110.0), Value(92.0), Value(72.0)})}; invoke(t42345, NM(393), SITE(26692), t42346, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(((0.9 * num(({ const Value t42347[] = {K_21940}; call(G.eve_1652, undefined, t42347, uint32_t(1)); }))) + 0.1))}; invoke(t42343, NM(360), SITE(26693), t42344, uint32_t(3)); }); })}; call(css11_21943, undefined, t42342, uint32_t(1)); })}; invoke(t42340, NM(259), SITE(26694), t42341, uint32_t(5)); }); });
(void)({ const Value t42348 = P14_21966; ({ const Value t42349[] = {Value((1.6 + ((G14_21952 - 3.0) * 0.6))), Value(0.0), Value(((G14_21952 - 3.0) * 0.34)), Value(2.1), ({ const Value t42350[] = {({ const Value t42351 = K_21940; ({ const Value t42352[] = {({ const Value t42353 = L2_21942; ({ const Value t42354[] = {listed({Value(110.0), Value(92.0), Value(72.0)})}; invoke(t42353, NM(393), SITE(26695), t42354, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(((0.9 * num(({ const Value t42355[] = {K_21940}; call(G.eve_1652, undefined, t42355, uint32_t(1)); }))) + 0.1))}; invoke(t42351, NM(360), SITE(26696), t42352, uint32_t(3)); }); })}; call(css11_21943, undefined, t42350, uint32_t(1)); })}; invoke(t42348, NM(259), SITE(26697), t42349, uint32_t(5)); }); });
(void)({ const Value t42356[] = {K_21940, P14_21966, Value((1.5 + ((G14_21952 - 3.0) * 0.58))), Value(2.3), Value(((G14_21952 - 3.0) * 0.4)), Value(0.8), ({ const Value t42357[] = {listed({listed({Value(156.0), Value(44.0), Value(40.0)}), listed({Value(40.0), Value(60.0), Value(104.0)}), listed({Value(52.0), Value(78.0), Value(60.0)})}), f2510(2.0, s2_21965)}; call(G.pickOf_1707, undefined, t42357, uint32_t(2)); }), ({ const Value t42358[] = {listed({TX(1798), TX(1799), TX(1799), TX(1836), TX(1799), TX(1799)}), Value(s2_21965)}; call(G.turnOf_1704, undefined, t42358, uint32_t(2)); })}; call(G.noren_1666, undefined, t42356, uint32_t(8)); });
(void)({ const Value t42359[] = {K_21940, P14_21966, Value(1.4), Value(2.75), Value((G14_21952 - 2.8)), Value(0.85), ({ const Value t42360[] = {listed({TX(1817), TX(1818), TX(1819), TX(1836), TX(1837), TX(1794)}), Value(s2_21965)}; call(G.turnOf_1704, undefined, t42360, uint32_t(2)); }), ({ const Value t42361[] = {listed({listed({Value(186.0), Value(40.0), Value(34.0)}), listed({Value(240.0), Value(226.0), Value(190.0)}), listed({Value(240.0), Value(226.0), Value(190.0)}), listed({Value(30.0), Value(60.0), Value(120.0)})}), f2510(5.0, s2_21965)}; call(G.pickOf_1707, undefined, t42361, uint32_t(2)); }), made(SHAPE(420), {Value(1.0)})}; call(G.plate2_1658, undefined, t42359, uint32_t(9)); });
{ double e_21973 = 0.0;
for (; (e_21973 < 4.0); (e_21973 = (e_21973 + 1.0))) {
(void)({ const Value t42363[] = {K_21940, P14_21966, Value((1.7 + (e_21973 * 1.85))), Value((2.4 - (0.1 * double(i32(e_21973) & i32(1.0))))), Value(0.4), Value(0.62), (truthy(double(i32(e_21973) & i32(1.0))) ? TX(26) : TX(1820)), ((e_21973 == 2.0) ? listed({Value(244.0), Value(238.0), Value(220.0)}) : ({ 0.0; undefined; })), ((e_21973 == 2.0) ? listed({Value(180.0), Value(40.0), Value(36.0)}) : ({ 0.0; undefined; }))}; call(G.chochin_1665, undefined, t42363, uint32_t(9)); });
} }
if ((less(({ const Value t42364[] = {K_21940}; call(G.hourOf_1641, undefined, t42364, uint32_t(1)); }), Value(16.0), 1) || less(({ const Value t42365[] = {K_21940}; call(G.hourOf_1641, undefined, t42365, uint32_t(1)); }), Value(1.0), 0))) {
{
{ double e_21974 = 0.0;
for (; (e_21974 < 3.0); (e_21974 = (e_21974 + 1.0))) {
if (less(f2510((10.0 + e_21974), s2_21965), Value(0.7), 0)) {
{
(void)({ const Value t42367 = P14_21966; ({ const Value t42368[] = {Value(((2.0 + (e_21974 * 2.0)) + 0.3)), Value(0.0), Value(0.5), Value(0.7), ({ const Value t42369[] = {listed({Value(206.0), Value(170.0), Value(60.0)})}; call(brick2_21957, undefined, t42369, uint32_t(1)); })}; invoke(t42367, NM(259), SITE(26698), t42368, uint32_t(5)); }); });
(void)({ const Value t42370 = K_21940; ({ const Value t42371[] = {Value(((X_21964 + 2.0) + (e_21974 * 2.0))), Value((z_21950 - 1.0)), ({ Obj* t42372 = object(3); copyInto(t42372, ({ const Value t42373 = K_21940; ({ const Value t42374[] = {Value(((s2_21965 * 7.0) + e_21974))}; invoke(t42373, NM(466), SITE(26699), t42374, uint32_t(1)); }); })); t42372->put(NM(94), (less(f2510((14.0 + e_21974), s2_21965), Value(0.5), 0) ? TX(877) : TX(208))); t42372->put(NM(121), Value((truthy(double(i32(e_21974) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t42372}; })}; invoke(t42370, NM(312), SITE(26700), t42371, uint32_t(3)); }); });
}
}
} }
}
}
if (less(({ const Value t42375[] = {K_21940}; call(G.eve_1652, undefined, t42375, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t42376[] = {K_21940, P14_21966, Value(1.2), Value(0.0), Value((G14_21952 - 2.4)), Value(2.7), listed({Value(255.0), Value(170.0), Value(90.0)}), Value(0.34)}; call(G.halo3_1657, undefined, t42376, uint32_t(8)); });
}
}
} else {
if (less(u_21969, Value(0.9), 0)) {
{
{ double e_21975 = 0.0;
for (; (e_21975 < 3.0); (e_21975 = (e_21975 + 1.0))) {
if (truthy(get(K_21940, NM(1450), SITE(26701)))) { (void)({ const Value t42378 = P14_21966; ({ const Value t42379[] = {listed({listed({listed({Value((2.0 + (e_21975 * 1.8))), Value(0.0)}), listed({Value((2.4 + (e_21975 * 1.8))), Value(0.9)}), listed({Value((3.0 + (e_21975 * 1.8))), Value(0.9)}), listed({Value((3.2 + (e_21975 * 1.8))), Value(0.0)})})}), ({ const Value t42380[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(brick2_21957, undefined, t42380, uint32_t(1)); }), Value(1.2)}; invoke(t42378, NM(372), SITE(26702), t42379, uint32_t(3)); }); });
 }
} }
}
} else {
{
(void)({ const Value t42381 = P14_21966; ({ const Value t42382[] = {Value(1.3), Value(0.0), Value((G14_21952 - 2.6)), Value(2.6), ({ const Value t42383[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(brick2_21957, undefined, t42383, uint32_t(1)); })}; invoke(t42381, NM(259), SITE(26703), t42382, uint32_t(5)); }); });
(void)f2454(K_21940, P14_21966, Value(2.0), Value(s2_21965), MISSING);
(void)f2454(K_21940, P14_21966, Value(3.1), Value((s2_21965 + 1.0)), MISSING);
}
}
}
(void)({ const Value t42384 = P14_21966; ({ const Value t42385[] = {Value((-0.05)), Value((H5_21953 - 0.5)), Value((G14_21952 + 0.1)), Value(0.5), ({ const Value t42386[] = {listed({Value(196.0), Value(188.0), Value(172.0)})}; call(brick2_21957, undefined, t42386, uint32_t(1)); })}; invoke(t42384, NM(259), SITE(26704), t42385, uint32_t(5)); }); });
}
} }
Value run9_21959 = ({ Arr* t42387 = array(1); spread(t42387, ({ const Value t42388[] = {({ const Value t42391 = ({ const Value t42389 = listed({Value((num(get(K_21940, NM(306), SITE(26705))) - 60.0)), get(K_21940, NM(283), SITE(26706)), add(get(K_21940, NM(307), SITE(26707)), Value(60.0))}); ({ const Value t42390[] = {Value(function(w2512, "", 1, {K_21940}, 2))}; invoke(t42389, NM(41), SITE(26708), t42390, uint32_t(1)); }); }); ({ const Value t42392[] = {Value(function(w2513, "", 1, {}, 2))}; invoke(t42391, NM(4), SITE(26709), t42392, uint32_t(1)); }); })}; construct(global(NM(161), SITE(26710)), t42388, uint32_t(1)); })); Value{t42387}; });
for (Walk t42393(run9_21959); t42393.next();) { Value t_21978 = t42393.now();
for (Walk t42394(listed({Value(0.0), Value(1.0)})); t42394.next();) { Value k_21979 = t42394.now();
{
Value A3_21980 = get(t_21978, NM(80), SITE(26711)); double len_21981 = (num(get(t_21978, NM(343), SITE(26712))) - num(A3_21980)); double T4_21982 = 118.0; Value u_21983 = ({ const Value t42395[] = {add(time_21949, Value((num(k_21979) * 53.0))), Value(T4_21982)}; call(G.mod2_1706, undefined, t42395, uint32_t(2)); }); double dir_21984 = (truthy(k_21979) ? (-1.0) : 1.0); double full_21985 = ({ Value t42396 = get(G.TR_1739, NM(97), SITE(26713)); (num(t42396) * num(get(G.TR_1739, NM(441), SITE(26714)))); }); double p2_21986 = ({ double t42399 = (num(({ const Value t42397[] = {u_21983, Value(0.0), Value(40.0)}; call(G.ease_27, undefined, t42397, uint32_t(3)); })) * 0.5); (t42399 + (num(({ const Value t42398[] = {u_21983, Value(62.0), Value(104.0)}; call(G.ease_27, undefined, t42398, uint32_t(3)); })) * 0.5)); }); double X_21987 = ((dir_21984 > 0.0) ? (num(add(add(A3_21980, Value(20.0)), Value((p2_21986 * (len_21981 + full_21985))))) - full_21985) : ((num(get(t_21978, NM(343), SITE(26715))) - 20.0) - (p2_21986 * (len_21981 + full_21985))));
if (less(u_21983, Value(106.0), 1)) {
continue;
}
Value q2_21988 = (truthy(k_21979) ? listed({Value(70.0), Value(156.0), Value(214.0)}) : listed({Value(112.0), Value(178.0), Value(62.0)}));
{ double e_21989 = 0.0;
for (; ({ double t42401 = e_21989; less(Value(t42401), get(G.TR_1739, NM(441), SITE(26716)), 0); }); (e_21989 = (e_21989 + 1.0))) {
{
double Xc_21990 = (X_21987 + ({ double t42402 = (e_21989 + 0.5); (t42402 * num(get(G.TR_1739, NM(97), SITE(26717)))); })); Value x_21991 = ({ const Value t42403[] = {Value(Xc_21990), Value(((z_21950 + 1.0) + (num(k_21979) * 4.0)))}; call(PX_21945, undefined, t42403, uint32_t(2)); }); double mm_21992 = (num(f3_21947) / num(add(Value(((z_21950 + 1.0) + (num(k_21979) * 4.0))), dz_21948)));
if ((((less(x_21991, Value((num(get(get(K_21940, NM(259), SITE(26718)), NM(0), SITE(26719))) - (12.0 * mm_21992))), 0) || less(x_21991, add(get(K_21940, NM(422), SITE(26720)), Value((12.0 * mm_21992))), 1)) || less(Value(Xc_21990), A3_21980, 0)) || less(Value(Xc_21990), get(t_21978, NM(343), SITE(26721)), 1))) {
continue;
}
(void)({ Value t42409 = ({ const Value t42404[] = {add(add(({ const Value t42405 = world_21944; ({ const Value t42406[] = {Value(Xc_21990)}; invoke(t42405, NM(481), SITE(26722), t42406, uint32_t(1)); }); }), Value(H5_21953)), Value(0.5)), Value(((z_21950 + 1.0) + (num(k_21979) * 4.0)))}; call(PY_21946, undefined, t42404, uint32_t(2)); }); double t42410 = (((dir_21984 > 0.0) ? ({ double t42408 = e_21989; (t42408 == (num(get(G.TR_1739, NM(441), SITE(26724))) - 1.0)); }) : (e_21989 == 0.0)) ? 1.0 : (((dir_21984 > 0.0) ? (e_21989 == 0.0) : ({ double t42407 = e_21989; (t42407 == (num(get(G.TR_1739, NM(441), SITE(26723))) - 1.0)); })) ? (-1.0) : 0.0)); f2514(K_21940, x_21991, t42409, mm_21992, q2_21988, dir_21984, t42410, e_21989, undefined); });
}
} }
}
}
}
(void)({ const Value t42411 = c2_21941; invoke(t42411, NM(148), SITE(26725), nullptr, uint32_t(0)); });
bool p_21960 = false;
Value l_21961 = Value(array());
{ double X_21993 = (num(get(K_21940, NM(306), SITE(26726))) - 20.0);
for (; ({ double t42413 = X_21993; less(Value(t42413), add(get(K_21940, NM(307), SITE(26727)), Value(20.0)), 2); }); (void)(X_21993 = (X_21993 + 6.0))) {
(void)({ const Value t42414 = l_21961; ({ const Value t42415[] = {Value(X_21993)}; invoke(t42414, NM(5), SITE(26728), t42415, uint32_t(1)); }); });
} }
for (Walk t42416(listed({Value(1.2), Value(0.0)})); t42416.next();) { Value h4_21994 = t42416.now();
{
(void)(p_21960 = false);
(void)({ const Value t42417 = c2_21941; invoke(t42417, NM(148), SITE(26729), nullptr, uint32_t(0)); });
for (Walk t42418(l_21961); t42418.next();) { Value X_21995 = t42418.now();
{
if (!f2509(X_21995, K_21940)) {
{
(void)(p_21960 = false);
continue;
}
}
(void)({ const Value t42419 = c2_21941; const Value t42420 = element(t42419, (p_21960 ? TX(56) : TX(57))); ({ const Value t42421[] = {({ const Value t42422[] = {X_21995, Value(z_21950)}; call(PX_21945, undefined, t42422, uint32_t(2)); }), ({ const Value t42423[] = {add(add(({ const Value t42424 = world_21944; ({ const Value t42425[] = {X_21995}; invoke(t42424, NM(481), SITE(26730), t42425, uint32_t(1)); }); }), Value(H5_21953)), h4_21994), Value(z_21950)}; call(PY_21946, undefined, t42423, uint32_t(2)); })}; call(t42420, t42419, t42421, uint32_t(2)); }); });
(void)(p_21960 = true);
}
}
(void)({ const Value t42429 = ({ const Value t42427 = ({ const Value t42426[] = {K_21940}; call(G.near6_1563, undefined, t42426, uint32_t(1)); }); ({ const Value t42428[] = {(truthy(h4_21994) ? listed({Value(170.0), Value(174.0), Value(172.0)}) : listed({Value(140.0), Value(140.0), Value(134.0)}))}; call(t42427, undefined, t42428, uint32_t(1)); }); }); set(c2_21941, NM(146), t42429, SITE(26731)); t42429; });
(void)({ const double t42430 = (truthy(h4_21994) ? 1.4 : Jmax(2.0, (0.9 * m3_21951))); set(c2_21941, NM(147), Value(t42430), SITE(26732)); t42430; });
(void)({ const Value t42431 = c2_21941; invoke(t42431, NM(150), SITE(26733), nullptr, uint32_t(0)); });
}
}
{ double X_21996 = (std::ceil(((num(get(K_21940, NM(306), SITE(26734))) - 20.0) / 2.2)) * 2.2);
for (; ({ double t42433 = X_21996; less(Value(t42433), add(get(K_21940, NM(307), SITE(26735)), Value(20.0)), 0); }); (void)(X_21996 = (X_21996 + 2.2))) {
if (f2509(Value(X_21996), K_21940)) {
{
(void)({ const Value t42434 = c2_21941; ({ const Value t42435[] = {({ const Value t42436[] = {Value(X_21996), Value(z_21950)}; call(PX_21945, undefined, t42436, uint32_t(2)); }), ({ const Value t42437[] = {add(({ const Value t42438 = world_21944; ({ const Value t42439[] = {Value(X_21996)}; invoke(t42438, NM(481), SITE(26736), t42439, uint32_t(1)); }); }), Value(H5_21953)), Value(z_21950)}; call(PY_21946, undefined, t42437, uint32_t(2)); })}; invoke(t42434, NM(149), SITE(26737), t42435, uint32_t(2)); }); });
(void)({ const Value t42440 = c2_21941; ({ const Value t42441[] = {({ const Value t42442[] = {Value(X_21996), Value(z_21950)}; call(PX_21945, undefined, t42442, uint32_t(2)); }), ({ const Value t42443[] = {add(add(({ const Value t42444 = world_21944; ({ const Value t42445[] = {Value(X_21996)}; invoke(t42444, NM(481), SITE(26738), t42445, uint32_t(1)); }); }), Value(H5_21953)), Value(1.2)), Value(z_21950)}; call(PY_21946, undefined, t42443, uint32_t(2)); })}; invoke(t42440, NM(62), SITE(26739), t42441, uint32_t(2)); }); });
}
}
} }
(void)({ const double t42446 = 0.8; set(c2_21941, NM(147), Value(t42446), SITE(26740)); t42446; });
(void)({ const Value t42450 = ({ const Value t42448 = ({ const Value t42447[] = {K_21940}; call(G.near6_1563, undefined, t42447, uint32_t(1)); }); ({ const Value t42449[] = {listed({Value(170.0), Value(174.0), Value(172.0)})}; call(t42448, undefined, t42449, uint32_t(1)); }); }); set(c2_21941, NM(146), t42450, SITE(26741)); t42450; });
(void)({ const Value t42451 = c2_21941; invoke(t42451, NM(150), SITE(26742), nullptr, uint32_t(0)); });
{ double X_21997 = (std::ceil(((num(get(K_21940, NM(306), SITE(26743))) - 30.0) / 36.0)) * 36.0);
for (; ({ double t42453 = X_21997; less(Value(t42453), add(get(K_21940, NM(307), SITE(26744)), Value(30.0)), 0); }); (void)(X_21997 = (X_21997 + 36.0))) {
if (f2509(Value(X_21997), K_21940)) {
{
Value P14_21998 = ({ const Value t42454[] = {K_21940, ({ const Value t42455[] = {Value(X_21997), Value(z_21950)}; call(PX_21945, undefined, t42455, uint32_t(2)); }), ({ const Value t42456[] = {add(({ const Value t42457 = world_21944; ({ const Value t42458[] = {Value(X_21997)}; invoke(t42457, NM(481), SITE(26745), t42458, uint32_t(1)); }); }), Value(H5_21953)), Value(z_21950)}; call(PY_21946, undefined, t42456, uint32_t(2)); }), Value(m3_21951), ink_21958}; call(G.pen4_1643, undefined, t42454, uint32_t(5)); });
(void)({ const Value t42459 = P14_21998; ({ const Value t42460[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.4)})}), listed({listed({Value(0.0), Value(6.6)}), listed({Value(2.6), Value(6.9)})})}), ({ const Value t42462 = ({ const Value t42461[] = {K_21940}; call(G.near6_1563, undefined, t42461, uint32_t(1)); }); ({ const Value t42463[] = {listed({Value(120.0), Value(126.0), Value(128.0)})}; call(t42462, undefined, t42463, uint32_t(1)); }); }), Value(Jmax(1.2, (0.18 * m3_21951)))}; invoke(t42459, NM(372), SITE(26746), t42460, uint32_t(3)); }); });
if (f2509(Value((X_21997 + 36.0)), K_21940)) {
(void)({ const Value t42464 = P14_21998; ({ const Value t42465[] = {listed({listed({listed({Value(0.0), Value(6.2)}), listed({Value(18.0), Value(5.9)}), listed({Value(36.0), Value(6.2)})}), listed({listed({Value(0.0), Value(7.2)}), listed({Value(18.0), Value(6.4)}), listed({Value(36.0), Value(7.2)})})}), ({ const Value t42466[] = {get(K_21940, NM(92), SITE(26747)), Value(0.5)}; call(css11_21943, undefined, t42466, uint32_t(2)); }), Value(0.7)}; invoke(t42464, NM(372), SITE(26748), t42465, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// function 60865
Value w2547(const Call& c) { (void)c;      
return construct(global(NM(161), SITE(27368)), nullptr, uint32_t(0));
}
// soon2 60903
bool f2552(Value k_22295, Value q2_22239, Value me_22231, Box* A3_22233, bool idle5_22253, double u_22251) { 
double x_22296 = ({ double t43366 = ({ Value t43365 = element(get(q2_22239, NM(1530), SITE(27387)), k_22295); (num(t43365) - num(get(me_22231, NM(283), SITE(27388)))); }); (t43366 * num(get(A3_22233->v, NM(121), SITE(27389)))); });
return ((idle5_22253 && (std::fabs(x_22296) < 60.0)) || ((x_22296 > ((-8.0) - num(get(me_22231, NM(11), SITE(27390))))) && (x_22296 < ((u_22251 * 7.0) + 16.0))));
}
// function 62485
Value w2583(const Call& c) { (void)c;     Value v2_22520 = c[0]; 
return Value((num(v2_22520) * 0.7));
}
// robots 63213
Value f2669(Value K_23010, Value Q_23011, double z_23012, Value share6_23013) { Globals& G = *now_; 
if (truthy(get(K_23010, NM(1539), SITE(28337)))) {
return undefined;
}
const Value t44812 = K_23010; needObject(t44812); Value time_23014 = get(t44812, NM(90), SITE(28338)); double v_23015 = 1.9; double G14_23016 = 36.0; const Value t44814 = listOf(({ const Value t44813[] = {K_23010, Value(z_23012), Value(3.0)}; call(G.span4_1859, undefined, t44813, uint32_t(3)); })); Value x02_23017 = element(t44814, 0.0); Value x12_23018 = element(t44814, 1.0); double off3_23019 = (v_23015 * num(time_23014));
{ double i_23020 = (std::floor(((num(x02_23017) - off3_23019) / G14_23016)) - 1.0);
for (; ({ double t44816 = i_23020; (t44816 <= std::ceil(((num(x12_23018) - off3_23019) / G14_23016))); }); (i_23020 = (i_23020 + 1.0))) {
{
if (less(({ const Value t44817[] = {get(Q_23011, NM(296), SITE(28339)), Value(7390.0), Value(i_23020)}; call(G.hash_28, undefined, t44817, uint32_t(3)); }), share6_23013, 1)) {
continue;
}
double X_23021 = ((i_23020 * G14_23016) + off3_23019);
if ((less(Value(X_23021), add(({ const Value t44818 = Q_23011; ({ const Value t44819[] = {Value(z_23012)}; invoke(t44818, NM(80), SITE(28340), t44819, uint32_t(1)); }); }), Value(10.0)), 0) || (X_23021 > (num(({ const Value t44820 = Q_23011; ({ const Value t44821[] = {Value(z_23012)}; invoke(t44820, NM(343), SITE(28341), t44821, uint32_t(1)); }); })) - 10.0)))) {
continue;
}
(void)({ const Value t44822 = K_23010; ({ const Value t44823[] = {made(SHAPE(457), {TX(1889), Value(double(i32(i_23020) & i32(7.0))), Value(X_23021), Value(1.0), Value(v_23015), Value(1.24), ({ Value t44824 = listed({TX(1890), TX(1336), TX(1342)}); element(t44824, Jmod(std::fabs(i_23020), 3.0)); }), Value(X_23021), Value(0.0)}), Value(z_23012), Value(function(w2670, "", 1, {K_23010}, 2))}; invoke(t44822, NM(1450), SITE(28342), t44823, uint32_t(3)); }); });
}
} }
return undefined;
}
// farWall 63834
Value f2726(Value B8_23422, double T4_23423, Value kind3_23424, Value sd_23425) { Globals& G = *now_; 
Value q2_23427 = element(made(SHAPE(459), {listed({Value(112.0), Value(106.0), Value(104.0)}), listed({Value(100.0), Value(106.0), Value(108.0)}), listed({Value(78.0), Value(76.0), Value(92.0)}), listed({Value(112.0), Value(98.0), Value(88.0)})}), kind3_23424);
double n3_23428 = (equal(kind3_23424, TX(1857)) ? 3.0 : 9.0);
{ double j_23430 = 0.0;
for (; (j_23430 < n3_23428); (j_23430 = (j_23430 + 1.0))) {
{
double y_23431 = ({ double t45965 = (6.0 + (j_23430 * 13.0)); (t45965 + (5.0 * num(f2727(j_23430, sd_23425)))); }); double x_23432 = (((-T4_23423) / 2.0) + ((T4_23423 * 0.04) * num(f2727((j_23430 + 9.0), sd_23425)))); double W6_23433 = (T4_23423 * (0.5 + (0.5 * num(f2727((j_23430 + 20.0), sd_23425)))));
(void)({ const Value t45966 = B8_23422; ({ const Value t45967[] = {Value((x_23432 + ((T4_23423 - W6_23433) * num(f2727((j_23430 + 30.0), sd_23425))))), Value(y_23431), Value(W6_23433), Value(7.4), ({ const Value t45968 = q2_23427; ({ const Value t45969[] = {Value(function(w2728, "", 1, {}, 2))}; invoke(t45968, NM(41), SITE(28971), t45969, uint32_t(1)); }); }), Value(0.0)}; invoke(t45966, NM(259), SITE(28972), t45967, uint32_t(6)); }); });
(void)({ const Value t45970 = B8_23422; ({ const Value t45971[] = {Value(((x_23432 + ((T4_23423 - W6_23433) * num(f2727((j_23430 + 30.0), sd_23425)))) + 1.0)), Value((((x_23432 + ((T4_23423 - W6_23433) * num(f2727((j_23430 + 30.0), sd_23425)))) + W6_23433) - 1.0)), Value((y_23431 + 1.0)), Value((y_23431 + 7.0)), Value(4.4), Value(3.0), Value(0.56), Value(0.56), add(sd_23425, Value(j_23430)), Value((equal(kind3_23424, TX(1857)) ? 0.3 : 0.6)), ((Jmod(j_23430, 3.0) == 1.0) ? G.COOL2_1803 : G.WARM9_1802)}; invoke(t45970, NM(1550), SITE(28973), t45971, uint32_t(11)); }); });
if (!equal(kind3_23424, TX(1666))) {
(void)({ const Value t45972 = B8_23422; ({ const Value t45973[] = {Value((x_23432 + ((T4_23423 - W6_23433) * num(f2727((j_23430 + 30.0), sd_23425))))), Value((y_23431 - 0.6)), Value(W6_23433), Value(1.9), add(sd_23425, Value(j_23430)), Value(0.5)}; invoke(t45972, NM(25), SITE(28974), t45973, uint32_t(6)); }); });
}
}
} }
{ double i_23435 = 0.0;
for (; (i_23435 < 4.0); (i_23435 = (i_23435 + 1.0))) {
{
double x_23436 = (((-T4_23423) / 2.0) + (T4_23423 * num(f2727((50.0 + i_23435), sd_23425))));
(void)({ const Value t45975 = B8_23422; ({ const Value t45976[] = {listed({listed({Value(x_23436), Value(0.0)}), listed({Value(x_23436), Value(120.0)})}), ({ const Value t45977 = B8_23422; ({ const Value t45978[] = {(truthy(double(i32(i_23435) & i32(1.0))) ? G.COOL2_1803 : G.WARM9_1802), Value(0.8), Value(0.3)}; invoke(t45977, NM(84), SITE(28975), t45978, uint32_t(3)); }); }), Value(0.7)}; invoke(t45975, NM(92), SITE(28976), t45976, uint32_t(3)); }); });
}
} }
if (equal(kind3_23424, TX(1666))) {
{ double i_23437 = 0.0;
for (; (i_23437 < 4.0); (i_23437 = (i_23437 + 1.0))) {
(void)({ const Value t45980 = B8_23422; ({ const Value t45981[] = {listed({listed({Value(((-T4_23423) / 2.0)), Value((20.0 + (i_23437 * 26.0)))}), listed({Value((T4_23423 / 2.0)), Value((20.0 + (i_23437 * 26.0)))})}), ({ Value t45982 = G.METAL2_1810; element(t45982, Jmod(i_23437, 3.0)); }), Value(3.0)}; invoke(t45980, NM(92), SITE(28977), t45981, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 64057
Value w2751(const Call& c) { (void)c;   const Value q2_23594 = c.fn->held_()[0];  Value v_23605 = c[0]; Value i2_23606 = c[1]; 
return Value((num(add(v_23605, element(q2_23594, i2_23606))) / 2.0));
}
// function 65930
Value w2855(const Call& c) { Globals& G = *now_; (void)c;   const Value K_24361 = c.fn->held_()[0]; const Value o_24362 = c.fn->held_()[1];  Value c2_24371 = c[0]; Value dim6_24372 = c[1]; 
Value lw_24373 = get(c2_24371, NM(147), SITE(30297));
for (Walk t47852(listed({Value((-1.14)), Value(1.14)})); t47852.next();) { Value x_24374 = t47852.now();
{
(void)({ const Value t47853 = c2_24371; invoke(t47853, NM(148), SITE(30298), nullptr, uint32_t(0)); });
(void)({ const Value t47854 = c2_24371; ({ const Value t47855[] = {x_24374, Value(0.41), Value(0.36), Value(0.0), Value(G.TAU42_1980)}; invoke(t47854, NM(162), SITE(30299), t47855, uint32_t(5)); }); });
(void)({ const Value t47858 = ({ const Value t47856 = K_24361; ({ const Value t47857[] = {listed({Value(20.0), Value(22.0), Value(26.0)}), Value(0.28)}; invoke(t47856, NM(359), SITE(30300), t47857, uint32_t(2)); }); }); set(c2_24371, NM(49), t47858, SITE(30301)); t47858; });
(void)({ const Value t47859 = c2_24371; invoke(t47859, NM(74), SITE(30302), nullptr, uint32_t(0)); });
(void)({ const Value t47861 = ({ const Value t47860[] = {listed({Value(120.0), Value(122.0), Value(122.0)})}; call(dim6_24372, undefined, t47860, uint32_t(1)); }); set(c2_24371, NM(146), t47861, SITE(30303)); t47861; });
(void)({ const double t47862 = 0.09; set(c2_24371, NM(147), Value(t47862), SITE(30304)); t47862; });
(void)({ const Value t47863 = c2_24371; invoke(t47863, NM(150), SITE(30305), nullptr, uint32_t(0)); });
(void)({ const double t47864 = Jmax(0.025, num(lw_24373)); set(c2_24371, NM(147), Value(t47864), SITE(30306)); t47864; });
(void)({ const Value t47865 = c2_24371; invoke(t47865, NM(148), SITE(30307), nullptr, uint32_t(0)); });
{ double e_24375 = 0.0;
for (; (e_24375 < 8.0); (e_24375 = (e_24375 + 1.0))) {
{
double a2_24376 = ({ double t47869 = ({ double t47867 = (e_24375 / 8.0); (t47867 * G.TAU42_1980); }); (t47869 - (num(({ const Value t47868 = get(o_24362, NM(652), SITE(30308)); truthy(t47868) ? t47868 : Value(0.0); })) / 0.41)); });
(void)({ const Value t47870 = c2_24371; ({ const Value t47871[] = {add(x_24374, Value((0.1 * std::cos(a2_24376)))), Value((0.41 + (0.1 * std::sin(a2_24376))))}; invoke(t47870, NM(149), SITE(30309), t47871, uint32_t(2)); }); });
(void)({ const Value t47872 = c2_24371; ({ const Value t47873[] = {add(x_24374, Value((0.33 * std::cos(a2_24376)))), Value((0.41 + (0.33 * std::sin(a2_24376))))}; invoke(t47872, NM(62), SITE(30310), t47873, uint32_t(2)); }); });
}
} }
(void)({ const Value t47874 = c2_24371; invoke(t47874, NM(150), SITE(30311), nullptr, uint32_t(0)); });
(void)({ const Value t47875 = c2_24371; invoke(t47875, NM(148), SITE(30312), nullptr, uint32_t(0)); });
(void)({ const Value t47876 = c2_24371; ({ const Value t47877[] = {x_24374, Value(0.41), Value(0.12), Value(0.0), Value(G.TAU42_1980)}; invoke(t47876, NM(162), SITE(30313), t47877, uint32_t(5)); }); });
(void)({ const Value t47879 = ({ const Value t47878[] = {listed({Value(168.0), Value(166.0), Value(158.0)})}; call(dim6_24372, undefined, t47878, uint32_t(1)); }); set(c2_24371, NM(49), t47879, SITE(30314)); t47879; });
(void)({ const Value t47880 = c2_24371; invoke(t47880, NM(74), SITE(30315), nullptr, uint32_t(0)); });
}
}
(void)({ const double t47881 = (num(lw_24373) * 0.9); set(c2_24371, NM(147), Value(t47881), SITE(30316)); t47881; });
(void)({ const Value t47884 = ({ const Value t47882 = K_24361; ({ const Value t47883[] = {get(K_24361, NM(92), SITE(30317)), Value(0.85)}; invoke(t47882, NM(359), SITE(30318), t47883, uint32_t(2)); }); }); set(c2_24371, NM(146), t47884, SITE(30319)); t47884; });
(void)({ const Value t47886 = ({ const Value t47885[] = {G.GOLD3_1990}; call(dim6_24372, undefined, t47885, uint32_t(1)); }); set(c2_24371, NM(49), t47886, SITE(30320)); t47886; });
(void)({ const Value t47887 = c2_24371; invoke(t47887, NM(148), SITE(30321), nullptr, uint32_t(0)); });
(void)({ const Value t47888 = c2_24371; ({ const Value t47889[] = {Value((-1.52)), Value(2.62)}; invoke(t47888, NM(149), SITE(30322), t47889, uint32_t(2)); }); });
(void)({ const Value t47890 = c2_24371; ({ const Value t47891[] = {Value((-1.0)), Value(2.2), Value((-0.48)), Value(2.62)}; invoke(t47890, NM(157), SITE(30323), t47891, uint32_t(4)); }); });
(void)({ const Value t47892 = c2_24371; invoke(t47892, NM(158), SITE(30324), nullptr, uint32_t(0)); });
(void)({ const Value t47893 = c2_24371; invoke(t47893, NM(74), SITE(30325), nullptr, uint32_t(0)); });
(void)({ const Value t47894 = c2_24371; invoke(t47894, NM(150), SITE(30326), nullptr, uint32_t(0)); });
(void)({ const Value t47895 = c2_24371; invoke(t47895, NM(148), SITE(30327), nullptr, uint32_t(0)); });
(void)({ const Value t47896 = c2_24371; ({ const Value t47897[] = {Value(1.04), Value(2.02), Value(0.4), Value(0.24)}; invoke(t47896, NM(391), SITE(30328), t47897, uint32_t(4)); }); });
(void)({ const Value t47899 = ({ const Value t47898[] = {listed({Value(190.0), Value(192.0), Value(192.0)})}; call(dim6_24372, undefined, t47898, uint32_t(1)); }); set(c2_24371, NM(49), t47899, SITE(30329)); t47899; });
(void)({ const Value t47900 = c2_24371; invoke(t47900, NM(74), SITE(30330), nullptr, uint32_t(0)); });
(void)({ const Value t47901 = c2_24371; invoke(t47901, NM(150), SITE(30331), nullptr, uint32_t(0)); });
return undefined;
}
// function 68685
Value w2938(const Call& c) { (void)c;     Value s2_24931 = c[0]; 
return get(s2_24931, NM(1116), SITE(31299));
}
// b1 69277
Value f3038(Value q2_25403) { 
return (truthy(get(q2_25403, NM(361), SITE(32107))) ? get(get(q2_25403, NM(361), SITE(32101)), NM(343), SITE(32102)) : ({ Value t50184 = get(get(q2_25403, NM(283), SITE(32103)), NM(343), SITE(32104)); add(t50184, get(get(q2_25403, NM(283), SITE(32105)), NM(836), SITE(32106))); }));
}
// Y 69405
double f3053(double v_25521, Value card2_25459, double q2_25471, double k_25465) { 
return (num(get(card2_25459, NM(729), SITE(32247))) - ((v_25521 * q2_25471) / k_25465));
}
// function 69410
Value w3054(const Call& c) { Globals& G = *now_; (void)c;   Box* x02_25490 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x12_25491 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value card2_25459 = c.fn->held_()[2]; const double q2_25471 = num(c.fn->held_()[3]); const double k_25465 = num(c.fn->held_()[4]);  Value s2_25522 = c[0]; 
return Value(less(({ const Value t50355[] = {get(s2_25522, NM(442), SITE(32248)), get(s2_25522, NM(727), SITE(32249)), f3052(x02_25490->v, card2_25459, q2_25471, k_25465), f3052(x12_25491->v, card2_25459, q2_25471, k_25465)}; call(G.cross2_2090, undefined, t50355, uint32_t(4)); }), Value(0.0), 1));
}
// function 71930
Value w3180(const Call& c) { (void)c;   const double X_26301 = num(c.fn->held_()[0]);  Value q2_26307 = c[0]; 
return Value((std::fabs((num(get(q2_26307, NM(283), SITE(32933))) - X_26301)) < 230.0));
}
// hut3 74129
Value f3193(Value K_26398, Value x_26399, Value y_26400, Value m3_26401, Value o_26402) { Globals& G = *now_; 
const Value t51697 = K_26398; needObject(t51697); Value c2_26403 = get(t51697, NM(127), SITE(33070)); Value css11_26404 = get(t51697, NM(359), SITE(33071)); Value mixc12_26405 = get(t51697, NM(360), SITE(33072)); Value L2_26406 = get(t51697, NM(97), SITE(33073)); Value type_26408 = get(({ const Value t51698 = get(K_26398, NM(308), SITE(33074)); ({ const Value t51699[] = {get(o_26402, NM(300), SITE(33075)), Value(12.0)}; invoke(t51698, NM(6), SITE(33076), t51699, uint32_t(2)); }); }), NM(491), SITE(33077)); Value k_26409 = ({ const Value t51700 = element(G.HOUSE_2312, type_26408); !t51700.none() ? t51700 : Value(5.0); }); Value dim6_26410 = Value(function(w3195, "dim6", 1, {css11_26404, mixc12_26405, K_26398, o_26402, L2_26406}, 2)); Value X_26412 = Value(function(w3197, "X", 1, {x_26399, m3_26401}, 2)); Value Yb_26413 = Value(function(w3198, "Yb", 1, {y_26400, m3_26401}, 2));
(void)({ const Value t51705 = ({ const Value t51701[] = {({ const Value t51702[] = {get(K_26398, NM(92), SITE(33078)), get(L2_26406, NM(399), SITE(33079)), ({ const Value t51703 = K_26398; ({ const Value t51704[] = {get(o_26402, NM(298), SITE(33080))}; invoke(t51703, NM(415), SITE(33081), t51704, uint32_t(1)); }); })}; call(mixc12_26405, undefined, t51702, uint32_t(3)); }), Value((less(get(o_26402, NM(298), SITE(33082)), Value(1000.0), 1) ? 0.0 : 0.5))}; call(css11_26404, undefined, t51701, uint32_t(2)); }); set(c2_26403, NM(146), t51705, SITE(33083)); t51705; });
(void)({ const double t51706 = 0.7; set(c2_26403, NM(147), Value(t51706), SITE(33084)); t51706; });
Value walls2_26415 = Value(array()); Value WOOD5_26418 = ({ Value t51707 = listed({listed({Value(122.0), Value(84.0), Value(56.0)}), listed({Value(104.0), Value(74.0), Value(52.0)}), listed({Value(146.0), Value(104.0), Value(70.0)}), listed({Value(92.0), Value(70.0), Value(54.0)})}); element(t51707, double(i32((num(f3194(3.0, K_26398, o_26402)) * 4.0)) | i32(0.0))); }); double w_26419 = (9.0 + (4.0 * num(f3194(2.0, K_26398, o_26402))));
double W6_26420 = w_26419;
if (equal(k_26409, Value(0.0))) {
{
Value q2_26442 = ({ Value t51708 = listed({listed({Value(222.0), Value(178.0), Value(120.0)}), listed({Value(226.0), Value(196.0), Value(150.0)}), listed({Value(206.0), Value(142.0), Value(112.0)}), listed({Value(232.0), Value(214.0), Value(180.0)}), listed({Value(214.0), Value(160.0), Value(104.0)})}); element(t51708, double(i32((num(f3194(4.0, K_26398, o_26402)) * 5.0)) | i32(0.0))); });
(void)({ double t51709 = (W6_26420 = w_26419); double t51710 = (6.0 + (3.0 * double(less(f3194(5.0, K_26398, o_26402), Value(0.4), 0)))); f3201(0.0, t51709, t51710, 1.8, q2_26442, listed({Value(166.0), Value(98.0), Value(72.0)}), walls2_26415, dim6_26410, css11_26404, mixc12_26405, K_26398, o_26402, L2_26406, c2_26403, X_26412, Yb_26413, x_26399, m3_26401, y_26400); });
if (truthy(get(o_26402, NM(492), SITE(33085)))) {
{
(void)({ Value t51711 = listed({Value(226.0), Value(208.0), Value(196.0)}); f3201((w_26419 + 0.4), 7.0, 5.0, 1.4, t51711, listed({Value(166.0), Value(98.0), Value(72.0)}), walls2_26415, dim6_26410, css11_26404, mixc12_26405, K_26398, o_26402, L2_26406, c2_26403, X_26412, Yb_26413, x_26399, m3_26401, y_26400); });
(void)(W6_26420 = (W6_26420 + 7.0));
}
}
if ((less(f3194(6.0, K_26398, o_26402), Value(0.5), 0) && less(m3_26401, Value(0.5), 1))) {
(void)({ Value t51712 = listed({listed({Value((W6_26420 + 2.0)), Value(0.0)}), listed({Value((W6_26420 + 1.2)), Value(4.0)}), listed({Value((W6_26420 + 2.4)), Value(13.0)}), listed({Value((W6_26420 + 3.6)), Value(4.0)}), listed({Value((W6_26420 + 2.8)), Value(0.0)})}); f3199(t51712, f3195(listed({Value(48.0), Value(68.0), Value(48.0)}), css11_26404, mixc12_26405, K_26398, o_26402, L2_26406), c2_26403, X_26412, Yb_26413, x_26399, m3_26401, y_26400); });
}
}
} else {
if (equal(k_26409, Value(1.0))) {
{
(void)({ double t51714 = (W6_26420 = (w_26419 + 3.0)); Value t51715 = ({ Value t51713 = listed({listed({Value(228.0), Value(222.0), Value(206.0)}), listed({Value(226.0), Value(206.0), Value(170.0)}), listed({Value(214.0), Value(190.0), Value(168.0)})}); element(t51713, double(i32((num(f3194(4.0, K_26398, o_26402)) * 3.0)) | i32(0.0))); }); f3200(0.0, t51714, 7.4, 2.8, t51715, listed({Value(128.0), Value(118.0), Value(108.0)}), undefined, walls2_26415, dim6_26410, css11_26404, mixc12_26405, K_26398, o_26402, L2_26406, c2_26403, X_26412, Yb_26413, x_26399, m3_26401, y_26400); });
if (truthy(get(o_26402, NM(492), SITE(33086)))) {
(void)({ double t51716 = W6_26420; f3201(t51716, 12.0, 6.0, 2.4, WOOD5_26418, listed({Value(128.0), Value(118.0), Value(108.0)}), walls2_26415, dim6_26410, css11_26404, mixc12_26405, K_26398, o_26402, L2_26406, c2_26403, X_26412, Yb_26413, x_26399, m3_26401, y_26400); });
}
}
} else {
if (equal(k_26409, Value(2.0))) {
{
(void)({ double t51717 = (W6_26420 = (w_26419 * 0.7)); Value t51718 = listed({Value(150.0), Value(144.0), Value(134.0)}); f3200(0.0, t51717, 2.6, 2.0, t51718, listed({Value(116.0), Value(112.0), Value(108.0)}), undefined, walls2_26415, dim6_26410, css11_26404, mixc12_26405, K_26398, o_26402, L2_26406, c2_26403, X_26412, Yb_26413, x_26399, m3_26401, y_26400); });
}
} else {
if (equal(k_26409, Value(3.0))) {
{
(void)({ double t51719 = (W6_26420 = (w_26419 * 0.85)); Value t51720 = listed({Value(214.0), Value(206.0), Value(188.0)}); f3200(0.0, t51719, 5.0, 2.4, t51720, listed({Value(128.0), Value(112.0), Value(98.0)}), WOOD5_26418, walls2_26415, dim6_26410, css11_26404, mixc12_26405, K_26398, o_26402, L2_26406, c2_26403, X_26412, Yb_26413, x_26399, m3_26401, y_26400); });
if (truthy(get(o_26402, NM(492), SITE(33087)))) {
(void)({ double t51721 = (W6_26420 + 3.0); f3201(t51721, 11.0, 3.6, 2.6, WOOD5_26418, listed({Value(128.0), Value(112.0), Value(98.0)}), walls2_26415, dim6_26410, css11_26404, mixc12_26405, K_26398, o_26402, L2_26406, c2_26403, X_26412, Yb_26413, x_26399, m3_26401, y_26400); });
}
}
} else {
if (equal(k_26409, Value(4.0))) {
{
if (less(f3194(4.0, K_26398, o_26402), Value(0.5), 0)) {
(void)({ double t51722 = (W6_26420 = (w_26419 * 0.8)); Value t51723 = listed({Value(196.0), Value(184.0), Value(162.0)}); f3200(0.0, t51722, 7.0, 2.8, t51723, listed({Value(128.0), Value(118.0), Value(108.0)}), undefined, walls2_26415, dim6_26410, css11_26404, mixc12_26405, K_26398, o_26402, L2_26406, c2_26403, X_26412, Yb_26413, x_26399, m3_26401, y_26400); });
} else {
(void)({ double t51724 = (W6_26420 = (w_26419 * 0.8)); Value t51725 = listed({Value(200.0), Value(192.0), Value(176.0)}); Value t51726 = listed({Value(128.0), Value(118.0), Value(108.0)}); f3200(0.0, t51724, 6.4, 2.8, t51725, t51726, listed({Value(104.0), Value(76.0), Value(56.0)}), walls2_26415, dim6_26410, css11_26404, mixc12_26405, K_26398, o_26402, L2_26406, c2_26403, X_26412, Yb_26413, x_26399, m3_26401, y_26400); });
}
if (truthy(get(o_26402, NM(492), SITE(33088)))) {
(void)({ double t51727 = (W6_26420 + 1.0); Value t51728 = listed({Value(186.0), Value(174.0), Value(152.0)}); f3200(t51727, 6.0, 5.0, 2.4, t51728, listed({Value(128.0), Value(118.0), Value(108.0)}), undefined, walls2_26415, dim6_26410, css11_26404, mixc12_26405, K_26398, o_26402, L2_26406, c2_26403, X_26412, Yb_26413, x_26399, m3_26401, y_26400); });
}
}
} else {
{
(void)({ double t51729 = (W6_26420 = (w_26419 + 1.0)); Value t51730 = listed({Value(224.0), Value(216.0), Value(198.0)}); f3200(0.0, t51729, 6.0, 3.2, t51730, listed({Value(118.0), Value(86.0), Value(68.0)}), WOOD5_26418, walls2_26415, dim6_26410, css11_26404, mixc12_26405, K_26398, o_26402, L2_26406, c2_26403, X_26412, Yb_26413, x_26399, m3_26401, y_26400); });
if (truthy(get(o_26402, NM(492), SITE(33089)))) {
(void)({ double t51731 = W6_26420; f3201(t51731, 13.0, 4.8, 3.2, WOOD5_26418, listed({Value(118.0), Value(86.0), Value(68.0)}), walls2_26415, dim6_26410, css11_26404, mixc12_26405, K_26398, o_26402, L2_26406, c2_26403, X_26412, Yb_26413, x_26399, m3_26401, y_26400); });
}
}
}
}
}
}
}
if (less(m3_26401, Value(0.6), 1)) {
(void)({ const Value t51732[] = {c2_26403, walls2_26415, X_26412, Yb_26413, m3_26401, dim6_26410}; call(G.panes_506, undefined, t51732, uint32_t(6)); });
}
if (less(get(o_26402, NM(351), SITE(33090)), Value(0.01), 1)) {
{
Value s2_26443 = ({ const Value t51733[] = {Value((1.5 * num(m3_26401))), Value(1.0), Value(2.2)}; call(G.clamp_24, undefined, t51733, uint32_t(3)); });
(void)({ const Value t51735 = ({ const Value t51734[] = {G.WARM2_340, get(o_26402, NM(351), SITE(33091))}; call(css11_26404, undefined, t51734, uint32_t(2)); }); set(c2_26403, NM(49), t51735, SITE(33092)); t51735; });
(void)({ const Value t51736 = c2_26403; ({ const Value t51737[] = {f3197(Value((W6_26420 * 0.2)), x_26399, m3_26401), Value(f3198(Value(2.6), y_26400, m3_26401)), s2_26443, Value((num(s2_26443) * 1.1))}; invoke(t51736, NM(73), SITE(33093), t51737, uint32_t(4)); }); });
if (less(f3194(8.0, K_26398, o_26402), Value(0.6), 0)) {
(void)({ const Value t51738 = c2_26403; ({ const Value t51739[] = {f3197(Value((W6_26420 * 0.62)), x_26399, m3_26401), Value(f3198(Value(2.6), y_26400, m3_26401)), s2_26443, Value((num(s2_26443) * 1.1))}; invoke(t51738, NM(73), SITE(33094), t51739, uint32_t(4)); }); });
}
if (less(f3194(9.0, K_26398, o_26402), Value(0.4), 0)) {
(void)({ const Value t51740 = c2_26403; ({ const Value t51741[] = {f3197(Value((W6_26420 * 0.4)), x_26399, m3_26401), Value(f3198(Value(5.0), y_26400, m3_26401)), s2_26443, s2_26443}; invoke(t51740, NM(73), SITE(33095), t51741, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w3193(const Call& c) { (void)c;  return Value(f3193(c[0], c[1], c[2], c[3], c[4])); }
// block 77003
Value f3257(Value sd_26812, double b_26813) { Globals& G = *now_; 
Value key7_26814 = add(add(sd_26812, TX(335)), Value(b_26813));
if (truthy(({ const Value t52494 = G.blocks2_2417; ({ const Value t52495[] = {key7_26814}; invoke(t52494, NM(10), SITE(33600), t52495, uint32_t(1)); }); }))) {
return ({ const Value t52496 = G.blocks2_2417; ({ const Value t52497[] = {key7_26814}; invoke(t52496, NM(325), SITE(33601), t52497, uint32_t(1)); }); });
}
if (less(get(G.blocks2_2417, NM(326), SITE(33602)), Value(60.0), 1)) {
(void)({ const Value t52498 = G.blocks2_2417; invoke(t52498, NM(327), SITE(33603), nullptr, uint32_t(0)); });
}
Value l_26816 = Value(array()); double e_26817 = double(i32((num(f3258(17.0, sd_26812, b_26813)) * 3.0)) | i32(0.0));
(void)({ const double t52499 = (less(f3258(16.0, sd_26812, b_26813), Value(0.5), 0) ? 0.0 : 1.0); put(l_26816, Value(0.0), Value(t52499)); t52499; });
(void)({ const double t52500 = (1.0 - num(element(l_26816, 0.0))); put(l_26816, Value(1.0), Value(t52500)); t52500; });
(void)({ const double t52501 = (2.0 + e_26817); put(l_26816, Value(14.0), Value(t52501)); t52501; });
(void)({ const double t52502 = (2.0 + Jmod(((e_26817 + 1.0) + double(i32((num(f3258(18.0, sd_26812, b_26813)) * 2.0)) | i32(0.0))), 3.0)); put(l_26816, Value(15.0), Value(t52502)); t52502; });
{ Box* i_26819 = box(Value(2.0));
for (bool t52503 = false;; t52503 = true) { if (t52503) { i_26819 = box(i_26819->v); (i_26819->v = Value((num(i_26819->v) + 1.0)));
 } if (!less(i_26819->v, Value(14.0), 0)) break;
{
Value k_26820 = Value(0.0);
{ double n3_26821 = 0.0;
for (; (n3_26821 < 12.0); (n3_26821 = (n3_26821 + 1.0))) {
{
(void)(k_26820 = ({ Value t52506 = G.SHARE2_2416; element(t52506, double(i32((num(f3258(({ double t52505 = (num(i_26819->v) * 1.0); (t52505 + (n3_26821 * 3.1)); }), sd_26812, b_26813)) * 16.0)) | i32(0.0))); }));
if ((((({ Value t52507 = k_26820; !equal(t52507, element(l_26816, (num(i_26819->v) - 1.0))); }) && ({ Value t52508 = k_26820; !equal(t52508, element(l_26816, (num(i_26819->v) - 2.0))); })) && ({ Value t52509 = k_26820; !equal(t52509, element(l_26816, add(i_26819->v, Value(1.0)))); })) && ({ Value t52510 = k_26820; !equal(t52510, element(l_26816, add(i_26819->v, Value(2.0)))); }))) {
break;
}
(void)(k_26820 = ({ const Value t52513 = ({ const Value t52511 = listed({Value(3.0), Value(0.0), Value(2.0), Value(1.0)}); ({ const Value t52512[] = {Value(function(w3259, "", 1, {l_26816, Value(reinterpret_cast<uint64_t>(i_26819), 0)}, 2))}; invoke(t52511, NM(469), SITE(33604), t52512, uint32_t(1)); }); }); !t52513.none() ? t52513 : Value(6.0); }));
}
} }
(void)({ Value t52515 = i_26819->v; ({ const Value t52514 = k_26820; put(l_26816, t52515, t52514); t52514; }); });
}
} }
(void)({ const Value t52516 = G.blocks2_2417; ({ const Value t52517[] = {key7_26814, l_26816}; invoke(t52516, NM(328), SITE(33605), t52517, uint32_t(2)); }); });
return l_26816;
}
// season2 77356
Value f3274(Value l_26927, Value d_26928) { Globals& G = *now_; 
double k_26929 = Jround(num(d_26928));
if ((equal(get(G.season2_5686, NM(88), SITE(33762)), Value(k_26929)) && equal(get(G.season2_5686, NM(320), SITE(33763)), l_26927))) {
return get(G.season2_5686, NM(330), SITE(33764));
}
double bare6_26930 = ({ Value t52830 = ({ const Value t52828[] = {d_26928, Value(296.0), Value(312.0)}; call(G.ease_27, undefined, t52828, uint32_t(3)); }); Jmax(num(t52830), (1.0 - num(({ const Value t52829[] = {d_26928, Value(120.0), Value(142.0)}; call(G.ease_27, undefined, t52829, uint32_t(3)); })))); });
(void)({ const double t52831 = k_26929; set(G.season2_5686, NM(88), Value(t52831), SITE(33765)); t52831; });
(void)({ const Value t52832 = l_26927; set(G.season2_5686, NM(320), t52832, SITE(33766)); t52832; });
return ({ const Value t52842 = ({ Obj* t52833 = object(5); copyInto(t52833, l_26927); t52833->put(NM(1643), ({ Value t52835 = ({ const Value t52834[] = {d_26928}; call(G.ASPEN_2445, undefined, t52834, uint32_t(1)); }); f3275(t52835, listed({Value(158.0), Value(146.0), Value(134.0)}), bare6_26930); })); t52833->put(NM(1644), ({ Value t52837 = ({ const Value t52836[] = {Value((less(add(d_26928, Value(14.0)), Value(365.0), 1) ? 1.0 : Jmax(1.0, (num(d_26928) - 14.0))))}; call(G.COTTON_2446, undefined, t52836, uint32_t(1)); }); f3275(t52837, listed({Value(132.0), Value(120.0), Value(104.0)}), bare6_26930); })); t52833->put(NM(1645), ({ Value t52839 = ({ const Value t52838[] = {Value(Jmax(1.0, (num(d_26928) - 10.0)))}; call(G.POPLAR_2447, undefined, t52838, uint32_t(1)); }); f3275(t52839, listed({Value(128.0), Value(116.0), Value(102.0)}), bare6_26930); })); t52833->put(NM(40), ({ Value t52841 = ({ const Value t52840[] = {Value(Jmax(1.0, (num(d_26928) - 14.0)))}; call(G.COTTON_2446, undefined, t52840, uint32_t(1)); }); f3275(t52841, listed({Value(132.0), Value(120.0), Value(104.0)}), bare6_26930); })); Value{t52833}; }); set(G.season2_5686, NM(330), t52842, SITE(33767)); t52842; });
}
Value w3274(const Call& c) { (void)c;  return Value(f3274(c[0], c[1])); }
// function 77929
Value w3336(const Call& c) { (void)c;   const double w_27369 = num(c.fn->held_()[0]); const double h4_27368 = num(c.fn->held_()[1]); const Value K3_27372 = c.fn->held_()[2];  Value e_27374 = c[0]; 
return listed({Value((((10.0 - (w_27369 / 2.0)) + 0.5) + (num(e_27374) * 1.07))), Value((h4_27368 + 0.4)), Value((0.5 + (0.4 * std::sin(((num(get(K3_27372, NM(90), SITE(34293))) * 2.0) - num(e_27374))))))});
}
// foot7 82592
Value f3393(Value K3_27771, Value P15_27772, Value q3_27773, double H5_27757, double W6_27755) { Globals& G = *now_; 
return ({ const Value t54597[] = {K3_27771, P15_27772, listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((H5_27757 * 0.7))}), listed({Value(W6_27755), Value((H5_27757 * 0.7))}), listed({Value(W6_27755), Value(0.0)})}), q3_27773, Value(0.5)}; call(G.LIT3_2456, undefined, t54597, uint32_t(5)); });
}
// kraalRing 83339
Value f3415(Value K_27870, Value P14_27871, Value mat5_27872, double x_27873, double r_27874, Value s2_27875) { 
Value wood4_27876 = ({ const Value t54821[] = {listed({Value(132.0), Value(108.0), Value(86.0)})}; call(mat5_27872, undefined, t54821, uint32_t(1)); });
return made(SHAPE(533), {Value(function(w3417, "back", 0, {Value(x_27873), Value(r_27874), s2_27875, P14_27871, wood4_27876}, 2)), Value(function(w3418, "front", 0, {Value(x_27873), Value(r_27874), s2_27875, P14_27871, wood4_27876}, 2))});
}
// dark4 84916
bool f3439(Value c2_28056) { 
return less(({ Value t55265 = ({ Value t55264 = element(c2_28056, 0.0); add(t55264, element(c2_28056, 1.0)); }); add(t55265, element(c2_28056, 2.0)); }), Value(470.0), 0);
}
// door4 84919
Value f3442(double a2_28064, Value P14_28041, Value mat5_28043, Value col_28047) { 
return ({ const Value t55286 = P14_28041; ({ const Value t55287[] = {Value(a2_28064), Value(0.0), Value(1.0), Value(2.1), ({ const Value t55288[] = {(f3439(col_28047) ? listed({Value(226.0), Value(216.0), Value(190.0)}) : listed({Value(92.0), Value(74.0), Value(62.0)}))}; call(mat5_28043, undefined, t55288, uint32_t(1)); })}; invoke(t55286, NM(259), SITE(35251), t55287, uint32_t(5)); }); });
}
// sunshade 85489
Value w3482(const Call& c) { (void)c;     Value S37_28419 = c[0]; Value x_28420 = c[1]; Value col_28421 = c[2]; Value t55930 = c[3]; if (t55930.undef()) t55930 = Value(object()); const Value t55931 = t55930; needObject(t55931); Value t55932 = get(t55931, NM(103), SITE(35707)); if (t55932.undef()) t55932 = Value(2.35); Value h4_28422 = t55932; Value t55933 = get(t55931, NM(32), SITE(35708)); if (t55933.undef()) t55933 = Value(1.35); Value w_28423 = t55933; Value two6_28424 = get(t55931, NM(612), SITE(35709)); 
const Value t55934 = S37_28419; needObject(t55934); Value P14_28425 = get(t55934, NM(99), SITE(35710)); Value mat5_28426 = get(t55934, NM(366), SITE(35711));
(void)({ const Value t55935 = P14_28425; ({ const Value t55936[] = {listed({listed({listed({x_28420, Value(0.0)}), listed({x_28420, h4_28422})})}), get(S37_28419, NM(365), SITE(35712)), Value(1.3)}; invoke(t55935, NM(372), SITE(35713), t55936, uint32_t(3)); }); });
Value e_28427 = listed({listed({Value((num(x_28420) - num(w_28423))), Value((num(h4_28422) - 0.52))}), listed({Value((num(x_28420) - (num(w_28423) * 0.62))), Value((num(h4_28422) - 0.12))}), listed({x_28420, add(h4_28422, Value(0.1))}), listed({add(x_28420, Value((num(w_28423) * 0.62))), Value((num(h4_28422) - 0.12))}), listed({add(x_28420, w_28423), Value((num(h4_28422) - 0.52))}), listed({add(x_28420, Value((num(w_28423) * 0.5))), Value((num(h4_28422) - 0.44))}), listed({x_28420, Value((num(h4_28422) - 0.54))}), listed({Value((num(x_28420) - (num(w_28423) * 0.5))), Value((num(h4_28422) - 0.44))})});
(void)({ const Value t55937 = P14_28425; ({ const Value t55938[] = {e_28427, ({ const Value t55939[] = {col_28421}; call(mat5_28426, undefined, t55939, uint32_t(1)); })}; invoke(t55937, NM(129), SITE(35714), t55938, uint32_t(2)); }); });
if (truthy(two6_28424)) {
(void)({ const Value t55940 = P14_28425; ({ const Value t55941[] = {listed({listed({Value((num(x_28420) - (num(w_28423) * 0.34))), Value((num(h4_28422) - 0.48))}), listed({Value((num(x_28420) - (num(w_28423) * 0.2))), Value((num(h4_28422) - 0.02))}), listed({x_28420, add(h4_28422, Value(0.1))}), listed({add(x_28420, Value((num(w_28423) * 0.2))), Value((num(h4_28422) - 0.02))}), listed({add(x_28420, Value((num(w_28423) * 0.34))), Value((num(h4_28422) - 0.48))}), listed({x_28420, Value((num(h4_28422) - 0.54))})}), ({ const Value t55942[] = {two6_28424}; call(mat5_28426, undefined, t55942, uint32_t(1)); }), Value(false)}; invoke(t55940, NM(129), SITE(35715), t55941, uint32_t(3)); }); });
}
return undefined;
}
// over13 88053
Value f3580(Value K_29246, Value n3_29247, Value z_29248, Value i0_29249, Value N8_29250, Value x02_29251, Value dx_29252, Value SP_29253, Value Y_29254) { Globals& G = *now_; 
(void)({ const Value t57572 = G.view6_2667; ({ const Value t57573[] = {K_29246, n3_29247, z_29248, i0_29249, N8_29250, x02_29251, dx_29252, SP_29253, Y_29254}; invoke(t57572, NM(277), SITE(36665), t57573, uint32_t(9)); }); });
(void)f3506(K_29246, z_29248, i0_29249, N8_29250, dx_29252, G.backhouse_2773);
Value A3_29255 = ({ Value t57574 = get(K_29246, NM(487), SITE(36666)); element(t57574, get(K_29246, NM(488), SITE(36667))); }); Value B8_29256 = ({ Value t57575 = get(K_29246, NM(487), SITE(36668)); element(t57575, get(K_29246, NM(490), SITE(36669))); });
if (truthy(({ const bool t57576 = less(z_29248, Value(7000.0), 3); !t57576 ? Value(t57576) : f3581(TX(2110), A3_29255, B8_29256); }))) {
(void)f3572(K_29246, n3_29247, z_29248, i0_29249, N8_29250, x02_29251, dx_29252, SP_29253, Y_29254);
}
if (truthy(({ const bool t57577 = equal(z_29248, Value(1800.0)); !t57577 ? Value(t57577) : f3581(TX(2111), A3_29255, B8_29256); }))) {
(void)f3568(K_29246);
}
if (truthy(({ const bool t57578 = less(z_29248, Value(260.0), 2); !t57578 ? Value(t57578) : f3581(TX(2112), A3_29255, B8_29256); }))) {
(void)f3576(K_29246, z_29248, i0_29249, N8_29250, x02_29251, dx_29252, SP_29253, Y_29254);
}
if (truthy(({ const bool t57579 = (equal(z_29248, Value(95.0)) || equal(z_29248, Value(68.0))); !t57579 ? Value(t57579) : f3581(TX(2113), A3_29255, B8_29256); }))) {
(void)f2347(K_29246, z_29248, i0_29249, N8_29250, x02_29251, dx_29252, SP_29253, Y_29254, undefined);
}
if (truthy(({ const bool t57580 = (((equal(z_29248, Value(1800.0)) || equal(z_29248, Value(900.0))) || equal(z_29248, Value(480.0))) || equal(z_29248, Value(260.0))); !t57580 ? Value(t57580) : f3581(TX(1665), A3_29255, B8_29256); }))) {
(void)f3528(K_29246, z_29248, i0_29249, N8_29250, x02_29251, dx_29252, SP_29253, Y_29254);
}
return undefined;
}
Value w3580(const Call& c) { (void)c;  return Value(f3580(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 88187
Value w3594(const Call& c) { Globals& G = *now_; (void)c;   const Value K_29356 = c.fn->held_()[0];  Value j_29372 = c[0]; 
return ({ const Value t57959[] = {get(get(K_29356, NM(308), SITE(36823)), NM(296), SITE(36824)), Value(2551.0), j_29372}; call(G.hash_28, undefined, t57959, uint32_t(3)); });
}
// r 92160
Value f3619(double n3_29554, Value sd_29539, Box* e_29542, Box* i_29547) { Globals& G = *now_; 
return ({ const Value t58319[] = {sd_29539, add(Value((1630.0 + (n3_29554 * 9.0))), e_29542->v), i_29547->v}; call(G.hash_28, undefined, t58319, uint32_t(3)); });
}
// groves3 92421
Value f3638(Value K_29816, Value n3_29817, Value z_29818, Value i0_29819, Value N8_29820, Value x02_29821, Value dx_29822, Value SP_29823, Value Y_29824) { Globals& G = *now_; 
const Value t58764 = K_29816; needObject(t58764); Value c2_29825 = get(t58764, NM(127), SITE(37340)); Value css11_29826 = get(t58764, NM(359), SITE(37341)); Value L2_29827 = get(t58764, NM(97), SITE(37342)); Value world_29828 = get(t58764, NM(308), SITE(37343)); Value PX_29829 = get(t58764, NM(419), SITE(37344)); Value PY_29830 = get(t58764, NM(420), SITE(37345)); Value land_29831 = get(t58764, NM(287), SITE(37346)); Value f3_29832 = get(t58764, NM(101), SITE(37347)); Value dz_29833 = get(t58764, NM(409), SITE(37348)); Value G14_29834 = element(G.ROWS_2_2901, z_29818); double m3_29835 = (num(f3_29832) / num(add(z_29818, dz_29833))); double a2_29836 = (std::floor(((num(i0_29819) * num(dx_29822)) / num(G14_29834))) - 1.0); double b_29837 = (std::ceil(((num(add(i0_29819, N8_29820)) * num(dx_29822)) / num(G14_29834))) + 1.0); Value leaf4_29838 = ({ const Value t58765 = K_29816; ({ const Value t58766[] = {z_29818, ({ const Value t58767 = L2_29827; ({ const Value t58768[] = {listed({Value(74.0), Value(104.0), Value(56.0)})}; invoke(t58767, NM(393), SITE(37349), t58768, uint32_t(1)); }); })}; invoke(t58765, NM(408), SITE(37350), t58766, uint32_t(2)); }); }); double d_29839 = Jmod(num(({ Value t58769 = get(world_29828, NM(464), SITE(37351)); add(t58769, Value((num(get(get(K_29816, NM(310), SITE(37352)), NM(89), SITE(37353))) / 24.0))); })), 365.0); double ripe_29840 = (((d_29839 > 300.0) || (d_29839 < 40.0)) ? 1.0 : ((d_29839 < 150.0) ? 0.7 : 0.12)); Value dots2_29841 = Value(array());
(void)({ const Value t58770 = c2_29825; invoke(t58770, NM(148), SITE(37354), nullptr, uint32_t(0)); });
double any2_29842 = 0.0;
{ double i_29843 = a2_29836;
for (; (i_29843 <= b_29837); (i_29843 = (i_29843 + 1.0))) {
{
double X_29844 = (i_29843 * num(G14_29834));
if ((((less(({ const Value t58772[] = {get(world_29828, NM(296), SITE(37355)), Value(1743.0), Value(i_29843), n3_29817}; call(G.hash_28, undefined, t58772, uint32_t(4)); }), Value(0.05), 0) || less(({ const Value t58773[] = {K_29816, Value(X_29844), TX(2136)}; call(G.share4_2896, undefined, t58773, uint32_t(3)); }), Value(0.7), 0)) || !truthy(({ const Value t58774[] = {K_29816, Value(X_29844), z_29818}; call(G.planted2_2902, undefined, t58774, uint32_t(3)); }))) || less(({ const Value t58775 = land_29831; ({ const Value t58776[] = {Value(X_29844), z_29818}; invoke(t58775, NM(428), SITE(37356), t58776, uint32_t(2)); }); }), Value(1.0), 1))) {
continue;
}
if ((less(z_29818, Value(100.0), 0) && !truthy(({ const Value t58777 = K_29816; ({ const Value t58778[] = {Value(X_29844), Value(26.0)}; invoke(t58777, NM(427), SITE(37357), t58778, uint32_t(2)); }); })))) {
continue;
}
double j_29845 = Jround((X_29844 / num(dx_29822))); Value h0_29846 = ({ Value t58781 = get(element(get(land_29831, NM(704), SITE(37358)), n3_29817), NM(103), SITE(37359)); element(t58781, ({ const Value t58779 = land_29831; ({ const Value t58780[] = {n3_29817, f3_29832, Value(j_29845)}; invoke(t58779, NM(1353), SITE(37360), t58780, uint32_t(3)); }); })); }); Value x_29847 = ({ const Value t58782[] = {Value(X_29844), z_29818}; call(PX_29829, undefined, t58782, uint32_t(2)); }); Value y_29848 = add(({ const Value t58783[] = {h0_29846, z_29818}; call(PY_29830, undefined, t58783, uint32_t(2)); }), Value(1.5)); double R3_29849 = ((1.9 + (0.5 * num(({ const Value t58784[] = {Value(i_29843), Value(4.0), n3_29817}; call(G.hash_28, undefined, t58784, uint32_t(3)); })))) * m3_29835);
if ((less(x_29847, Value((num(get(get(K_29816, NM(259), SITE(37361)), NM(0), SITE(37362))) - (R3_29849 * 2.0))), 0) || less(x_29847, add(get(K_29816, NM(422), SITE(37363)), Value((R3_29849 * 2.0))), 1))) {
continue;
}
(any2_29842 = (any2_29842 + 1.0));
Value g_29850 = ({ Value t58786 = G.BUSH_2903; element(t58786, ({ double t58785 = Jmod(num(add(Value((i_29843 * 7.0)), n3_29817)), 6.0); (t58785 + ((Jmod(num(add(Value((i_29843 * 7.0)), n3_29817)), 6.0) < 0.0) ? 6.0 : 0.0)); })); });
if (less(z_29818, Value(400.0), 1)) {
{
(void)({ const Value t58787 = c2_29825; ({ const Value t58788[] = {add(x_29847, Value((R3_29849 * 1.1))), y_29848}; invoke(t58787, NM(149), SITE(37364), t58788, uint32_t(2)); }); });
(void)({ const Value t58789 = c2_29825; ({ const Value t58790[] = {x_29847, Value((num(y_29848) - (R3_29849 * 0.9))), Value((R3_29849 * 1.1)), Value(R3_29849), Value(0.0), Value(0.3), Value((M_PI - 0.3)), Value(true)}; invoke(t58789, NM(170), SITE(37365), t58790, uint32_t(8)); }); });
}
} else {
{

(void)({ const Value t58791 = c2_29825; ({ Arr* t58792 = array(1); spread(t58792, f3639(0.0, x_29847, g_29850, R3_29849, y_29848)); const Value t58792r = invoke(t58791, NM(149), SITE(37366), t58792->a, uint32_t(t58792->n)); keep(t58792); t58792r; }); });
{ double e_29853 = 1.0;
for (; (e_29853 < 14.0); (e_29853 = (e_29853 + 1.0))) {
{
Value p_29854 = f3639(e_29853, x_29847, g_29850, R3_29849, y_29848); Value q2_29855 = f3639((e_29853 + 1.0), x_29847, g_29850, R3_29849, y_29848);
(void)({ const Value t58794 = c2_29825; ({ const Value t58795[] = {element(p_29854, 0.0), element(p_29854, 1.0), Value((num(({ Value t58796 = element(p_29854, 0.0); add(t58796, element(q2_29855, 0.0)); })) / 2.0)), Value((num(({ Value t58797 = element(p_29854, 1.0); add(t58797, element(q2_29855, 1.0)); })) / 2.0))}; invoke(t58794, NM(157), SITE(37367), t58795, uint32_t(4)); }); });
}
} }
(void)({ const Value t58798 = c2_29825; ({ Arr* t58799 = array(1); spread(t58799, f3639(14.0, x_29847, g_29850, R3_29849, y_29848)); const Value t58799r = invoke(t58798, NM(62), SITE(37368), t58799->a, uint32_t(t58799->n)); keep(t58799); t58799r; }); });
(void)({ const Value t58800 = c2_29825; ({ Arr* t58801 = array(3); t58801->push(x_29847); t58801->push(add(y_29848, Value((0.06 * R3_29849)))); spread(t58801, f3639(0.0, x_29847, g_29850, R3_29849, y_29848)); const Value t58801r = invoke(t58800, NM(157), SITE(37369), t58801->a, uint32_t(t58801->n)); keep(t58801); t58801r; }); });
}
}
if (less(z_29818, Value(300.0), 0)) {
{ double e_29856 = 0.0;
for (; ({ double t58803 = e_29856; (t58803 < ((less(z_29818, Value(100.0), 0) ? 9.0 : 4.0) * ripe_29840)); }); (e_29856 = (e_29856 + 1.0))) {
{
double q2_29857 = ({ Value t58805 = ({ const Value t58804[] = {Value(i_29843), Value(e_29856), Value(11.0)}; call(G.hash_28, undefined, t58804, uint32_t(3)); }); (num(t58805) * G.TAU52_2859); }); double p_29858 = (0.25 + (0.65 * num(({ const Value t58806[] = {Value(i_29843), Value(e_29856), Value(12.0)}; call(G.hash_28, undefined, t58806, uint32_t(3)); }))));
(void)({ const Value t58807 = dots2_29841; ({ const Value t58808[] = {listed({add(x_29847, Value(((std::cos(q2_29857) * R3_29849) * p_29858))), Value(((num(y_29848) - R3_29849) + ((std::sin(q2_29857) * R3_29849) * p_29858)))})}; invoke(t58807, NM(5), SITE(37370), t58808, uint32_t(1)); }); });
}
} }
}
}
} }
if (!truthy(any2_29842)) {
return undefined;
}
(void)({ const Value t58810 = ({ const Value t58809[] = {leaf4_29838}; call(css11_29826, undefined, t58809, uint32_t(1)); }); set(c2_29825, NM(49), t58810, SITE(37371)); t58810; });
(void)({ const Value t58811 = c2_29825; invoke(t58811, NM(74), SITE(37372), nullptr, uint32_t(0)); });
(void)({ const Value t58817 = ({ const Value t58812[] = {({ const Value t58813 = K_29816; ({ const Value t58814[] = {get(K_29816, NM(92), SITE(37373)), get(L2_29827, NM(399), SITE(37374)), Value((num(({ const Value t58815 = K_29816; ({ const Value t58816[] = {z_29818}; invoke(t58815, NM(415), SITE(37375), t58816, uint32_t(1)); }); })) * 0.8))}; invoke(t58813, NM(360), SITE(37376), t58814, uint32_t(3)); }); }), Value(0.34)}; call(css11_29826, undefined, t58812, uint32_t(2)); }); set(c2_29825, NM(146), t58817, SITE(37377)); t58817; });
(void)({ const double t58818 = 0.8; set(c2_29825, NM(147), Value(t58818), SITE(37378)); t58818; });
(void)({ const Value t58819 = c2_29825; invoke(t58819, NM(150), SITE(37379), nullptr, uint32_t(0)); });
if (truthy(({ const Value t58820 = lengthOf(dots2_29841, SITE(37380)); !truthy(t58820) ? t58820 : Value(less(get(L2_29827, NM(389), SITE(37381)), Value(0.03), 1)); }))) {
{
Value w_29859 = ({ const Value t58821[] = {Value((0.2 * m3_29835)), Value(1.0), Value(2.6)}; call(G.clamp_24, undefined, t58821, uint32_t(3)); });
(void)({ const Value t58827 = ({ const Value t58822[] = {({ const Value t58823 = K_29816; ({ const Value t58824[] = {z_29818, ({ const Value t58825 = L2_29827; ({ const Value t58826[] = {listed({Value(226.0), Value(140.0), Value(52.0)})}; invoke(t58825, NM(393), SITE(37382), t58826, uint32_t(1)); }); })}; invoke(t58823, NM(408), SITE(37383), t58824, uint32_t(2)); }); }), Value(0.95)}; call(css11_29826, undefined, t58822, uint32_t(2)); }); set(c2_29825, NM(49), t58827, SITE(37384)); t58827; });
for (Walk t58828(dots2_29841); t58828.next();) { const Value t58829 = listOf(t58828.now()); Value x_29860 = element(t58829, 0.0); Value y_29861 = element(t58829, 1.0);
(void)({ const Value t58830 = c2_29825; ({ const Value t58831[] = {Value((num(x_29860) - (num(w_29859) / 2.0))), Value((num(y_29861) - (num(w_29859) / 2.0))), w_29859, w_29859}; invoke(t58830, NM(73), SITE(37385), t58831, uint32_t(4)); }); });
}
}
}
return undefined;
}
// over14 92463
Value f3640(Value K_29862, Value n3_29863, Value z_29864, Value i0_29865, Value N8_29866, Value x02_29867, Value dx_29868, Value SP_29869, Value Y_29870) { Globals& G = *now_; 
if (truthy(({ const Value t58832[] = {K_29862, TX(337)}; call(G.either2_2895, undefined, t58832, uint32_t(2)); }))) {
{
if (equal(z_29864, Value(3600.0))) {
(void)f3618(K_29862);
}
if (truthy(({ const Value t58836 = ({ const Value t58835 = ({ const Value t58833[] = {K_29862, TX(2132)}; call(G.either2_2895, undefined, t58833, uint32_t(2)); }); truthy(t58835) ? t58835 : ({ const Value t58834[] = {K_29862, TX(2133)}; call(G.either2_2895, undefined, t58834, uint32_t(2)); }); }); !truthy(t58836) ? t58836 : element(G.WALL4_2897, z_29864); }))) {
(void)f3620(K_29862, n3_29863, z_29864, i0_29865, N8_29866, x02_29867, dx_29868, SP_29869, Y_29870);
}
if (truthy(({ const bool t58840 = (equal(z_29864, Value(95.0)) || equal(z_29864, Value(68.0))); !t58840 ? Value(t58840) : ({ const Value t58839 = get(({ Value t58837 = get(K_29862, NM(487), SITE(37386)); element(t58837, get(K_29862, NM(488), SITE(37387))); }), NM(1118), SITE(37388)); truthy(t58839) ? t58839 : get(({ Value t58838 = get(K_29862, NM(487), SITE(37389)); element(t58838, get(K_29862, NM(490), SITE(37390))); }), NM(1118), SITE(37391)); }); }))) {
(void)f2347(K_29862, z_29864, i0_29865, N8_29866, x02_29867, dx_29868, SP_29869, Y_29870, G.SAND2_2868);
}
if (truthy(({ const bool t58842 = equal(z_29864, Value(95.0)); !t58842 ? Value(t58842) : ({ const Value t58841[] = {K_29862, TX(2132)}; call(G.either2_2895, undefined, t58841, uint32_t(2)); }); }))) {
(void)f3625(K_29862);
}
}
}
if (truthy(({ const bool t58846 = (equal(z_29864, Value(3600.0)) || equal(z_29864, Value(7500.0))); !t58846 ? Value(t58846) : ({ const Value t58845 = ({ const Value t58843[] = {K_29862, TX(1771)}; call(G.either2_2895, undefined, t58843, uint32_t(2)); }); truthy(t58845) ? t58845 : ({ const Value t58844[] = {K_29862, TX(253)}; call(G.either2_2895, undefined, t58844, uint32_t(2)); }); }); }))) {
(void)f3622(K_29862, n3_29863, z_29864, i0_29865, N8_29866, x02_29867, dx_29868, SP_29869, Y_29870);
}
if (truthy(({ const Value t58847[] = {K_29862, TX(2135)}; call(G.either2_2895, undefined, t58847, uint32_t(2)); }))) {
{
if (truthy(element(G.DOME_2898, z_29864))) {
(void)f3633(K_29862, n3_29863, z_29864, i0_29865, N8_29866, x02_29867, dx_29868, SP_29869, Y_29870);
}
if (truthy(element(G.POOLS_2900, z_29864))) {
(void)f3635(K_29862, n3_29863, z_29864, i0_29865, N8_29866, dx_29868);
}
if (truthy(element(G.BLADES_2899, z_29864))) {
(void)f3637(K_29862, n3_29863, z_29864, i0_29865, N8_29866, x02_29867, dx_29868, SP_29869, Y_29870);
}
if (equal(z_29864, Value(68.0))) {
(void)f3628(K_29862);
}
}
}
if (truthy(({ const Value t58849 = ({ const Value t58848[] = {K_29862, TX(2136)}; call(G.either2_2895, undefined, t58848, uint32_t(2)); }); !truthy(t58849) ? t58849 : element(G.ROWS_2_2901, z_29864); }))) {
(void)f3638(K_29862, n3_29863, z_29864, i0_29865, N8_29866, x02_29867, dx_29868, SP_29869, Y_29870);
}
return undefined;
}
Value w3640(const Call& c) { (void)c;  return Value(f3640(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// gate2 98084
Value f3731(Value K_30644, Value P14_30645, double x_30646, double w_30647, Value o_30648) { Globals& G = *now_; if (missing(o_30648)) o_30648 = Value(object()); 
Value f3_30649 = ({ const Value t60723[] = {K_30644}; call(G.near6_1563, undefined, t60723, uint32_t(1)); }); Value red_30650 = get(o_30648, NM(278), SITE(38328)); double h4_30651 = (w_30647 * 0.34); Value s2_30652 = ({ const Value t60724 = get(o_30648, NM(283), SITE(38329)); truthy(t60724) ? t60724 : Value(2.0); }); Value wood4_30653 = ({ const Value t60725[] = {(truthy(red_30650) ? G.VERM_1637 : element(G.WOOD3_3042, 1.0))}; call(f3_30649, undefined, t60725, uint32_t(1)); }); Value tile_30654 = ({ const Value t60726[] = {({ const Value t60729 = get(o_30648, NM(1595), SITE(38330)); truthy(t60729) ? t60729 : ({ Value t60728 = G.TILE5_3041; element(t60728, ({ const Value t60727[] = {s2_30652, Value(3.0)}; call(G.mod2_1706, undefined, t60727, uint32_t(2)); })); }); })}; call(f3_30649, undefined, t60726, uint32_t(1)); });
(void)({ const Value t60730 = P14_30645; ({ const Value t60731[] = {Value(((x_30646 - (w_30647 / 2.0)) - 0.8)), Value(0.0), Value((w_30647 + 1.6)), Value(0.4), ({ const Value t60732[] = {listed({Value(176.0), Value(172.0), Value(160.0)})}; call(f3_30649, undefined, t60732, uint32_t(1)); })}; invoke(t60730, NM(259), SITE(38331), t60731, uint32_t(5)); }); });
for (Walk t60733(listed({Value((-1.0)), Value(1.0)})); t60733.next();) { Value d_30656 = t60733.now();
{
(void)({ const Value t60734 = P14_30645; ({ const Value t60735[] = {Value(((x_30646 + ((num(d_30656) * w_30647) * 0.34)) - (w_30647 * 0.15))), Value(0.4), Value((w_30647 * 0.3)), Value(h4_30651), ({ const Value t60736[] = {listed({Value(132.0), Value(106.0), Value(82.0)})}; call(f3_30649, undefined, t60736, uint32_t(1)); })}; invoke(t60734, NM(259), SITE(38332), t60735, uint32_t(5)); }); });
if (less(get(P14_30645, NM(361), SITE(38333)), Value(4.0), 1)) {
{
(void)({ const Value t60737 = P14_30645; ({ const Value t60738[] = {listed({listed({Value(((x_30646 + ((num(d_30656) * w_30647) * 0.34)) - 0.9)), Value(0.6)}), listed({Value(((x_30646 + ((num(d_30656) * w_30647) * 0.34)) - 1.0)), Value((h4_30651 * 0.6))}), listed({Value(((x_30646 + ((num(d_30656) * w_30647) * 0.34)) - 0.3)), Value((h4_30651 * 0.86))}), listed({Value(((x_30646 + ((num(d_30656) * w_30647) * 0.34)) + 0.5)), Value((h4_30651 * 0.8))}), listed({Value(((x_30646 + ((num(d_30656) * w_30647) * 0.34)) + 1.0)), Value((h4_30651 * 0.5))}), listed({Value(((x_30646 + ((num(d_30656) * w_30647) * 0.34)) + 0.8)), Value(0.6)})}), ({ const Value t60739[] = {listed({Value(150.0), Value(62.0), Value(48.0)})}; call(f3_30649, undefined, t60739, uint32_t(1)); }), Value(false)}; invoke(t60737, NM(129), SITE(38334), t60738, uint32_t(3)); }); });
(void)({ const Value t60740 = P14_30645; ({ const Value t60741[] = {({ const Value t60742 = global(NM(319), SITE(38335)); ({ const Value t60743[] = {made(SHAPE(14), {Value(7.0)}), Value(function(w3732, "", 2, {Value(x_30646), d_30656, Value(w_30647), Value(h4_30651)}, 2))}; invoke(t60742, NM(320), SITE(38336), t60743, uint32_t(2)); }); }), wood4_30653, Value(1.0)}; invoke(t60740, NM(372), SITE(38337), t60741, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t60744 = P14_30645; ({ const Value t60745[] = {({ const Value t60746 = listed({Value((-0.5)), Value((-0.18)), Value(0.18), Value(0.5)}); ({ const Value t60747[] = {Value(function(w3733, "", 1, {Value(x_30646), Value(w_30647), Value(h4_30651)}, 2))}; invoke(t60746, NM(41), SITE(38338), t60747, uint32_t(1)); }); }), wood4_30653, Value(Jmax(1.6, (0.55 * num(get(P14_30645, NM(361), SITE(38339))))))}; invoke(t60744, NM(372), SITE(38340), t60745, uint32_t(3)); }); });
(void)({ const Value t60748 = P14_30645; ({ const Value t60749[] = {Value(((x_30646 - (w_30647 / 2.0)) - 0.3)), Value((h4_30651 * 0.92)), Value((w_30647 + 0.6)), Value(0.5), wood4_30653}; invoke(t60748, NM(259), SITE(38341), t60749, uint32_t(5)); }); });
(void)({ const Value t60750[] = {K_30644, P14_30645, Value(x_30646), Value((w_30647 * 0.98)), Value((h4_30651 + 0.4)), Value(0.6), red_30650}; call(G.brackets_3050, undefined, t60750, uint32_t(7)); });
(void)({ const Value t60751[] = {K_30644, P14_30645, Value(x_30646), Value(w_30647), Value((h4_30651 + 0.95)), Value((w_30647 * 0.1)), tile_30654, made(SHAPE(553), {TX(297), Value((w_30647 * 0.1)), Value((w_30647 * 0.02))})}; call(G.roof_1661, undefined, t60751, uint32_t(8)); });
double y_30655 = ((h4_30651 + 0.95) + (w_30647 * 0.09));
(void)({ const Value t60752 = P14_30645; ({ const Value t60753[] = {Value((x_30646 - (w_30647 * 0.43))), Value(y_30655), Value((w_30647 * 0.86)), Value((w_30647 * 0.13)), ({ const Value t60754[] = {G.PLASTER3_3043}; call(f3_30649, undefined, t60754, uint32_t(1)); })}; invoke(t60752, NM(259), SITE(38342), t60753, uint32_t(5)); }); });
(void)({ const Value t60755 = P14_30645; ({ const Value t60756[] = {({ const Value t60757 = global(NM(319), SITE(38343)); ({ const Value t60758[] = {made(SHAPE(14), {Value(6.0)}), Value(function(w3734, "", 2, {Value(x_30646), Value(w_30647), Value(y_30655)}, 2))}; invoke(t60757, NM(320), SITE(38344), t60758, uint32_t(2)); }); }), wood4_30653, Value(Jmax(1.2, (0.34 * num(get(P14_30645, NM(361), SITE(38345))))))}; invoke(t60755, NM(372), SITE(38346), t60756, uint32_t(3)); }); });
(void)({ const Value t60759 = P14_30645; ({ const Value t60760[] = {Value((x_30646 - (w_30647 * 0.5))), Value((y_30655 - 0.1)), Value(w_30647), Value(0.3), wood4_30653, Value(false)}; invoke(t60759, NM(259), SITE(38347), t60760, uint32_t(6)); }); });
(void)({ const Value t60761 = P14_30645; ({ const Value t60762[] = {listed({listed({listed({Value((x_30646 - (w_30647 * 0.5))), Value((y_30655 + 0.9))}), listed({Value((x_30646 + (w_30647 * 0.5))), Value((y_30655 + 0.9))})})}), wood4_30653, Value(1.0)}; invoke(t60761, NM(372), SITE(38348), t60762, uint32_t(3)); }); });
if (truthy(get(o_30648, NM(18), SITE(38349)))) {
{
(void)({ const Value t60763 = P14_30645; ({ const Value t60764[] = {Value((x_30646 - 1.3)), Value((y_30655 + 0.4)), Value(2.6), Value(1.1), ({ const Value t60765[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_30649, undefined, t60765, uint32_t(1)); })}; invoke(t60763, NM(259), SITE(38350), t60764, uint32_t(5)); }); });
(void)({ const Value t60766 = P14_30645; ({ const Value t60767[] = {get(o_30648, NM(18), SITE(38351)), Value(x_30646), Value((y_30655 + 0.66)), Value((less(lengthOf(get(o_30648, NM(18), SITE(38352)), SITE(38353)), Value(3.0), 1) ? 0.54 : 0.7)), ({ const Value t60768 = K_30644; ({ const Value t60769[] = {({ const Value t60770 = get(K_30644, NM(97), SITE(38354)); ({ const Value t60771[] = {listed({Value(228.0), Value(188.0), Value(96.0)})}; invoke(t60770, NM(393), SITE(38355), t60771, uint32_t(1)); }); })}; invoke(t60768, NM(359), SITE(38356), t60769, uint32_t(1)); }); })}; invoke(t60766, NM(60), SITE(38357), t60767, uint32_t(5)); }); });
}
}
(void)({ const Value t60772[] = {K_30644, P14_30645, Value(x_30646), Value((w_30647 * 0.86)), Value(((y_30655 + (w_30647 * 0.13)) - 0.1)), Value(0.7), red_30650}; call(G.brackets_3050, undefined, t60772, uint32_t(7)); });
(void)({ const Value t60773[] = {K_30644, P14_30645, Value(x_30646), Value((w_30647 * 0.86)), Value(((y_30655 + (w_30647 * 0.13)) + 0.5)), Value((w_30647 * 0.26)), tile_30654, made(SHAPE(554), {Value((w_30647 * 0.13)), Value((w_30647 * 0.035))})}; call(G.roof_1661, undefined, t60773, uint32_t(8)); });
if (truthy(get(o_30648, NM(1686), SITE(38358)))) {
(void)({ const Value t60774[] = {K_30644, P14_30645, Value(x_30646), Value((h4_30651 * 0.62)), Value((w_30647 * 0.29)), Value((w_30647 * 0.34)), get(o_30648, NM(1686), SITE(38359)), listed({Value(204.0), Value(44.0), Value(36.0)}), listed({Value(24.0), Value(18.0), Value(18.0)})}; call(G.chochin_1665, undefined, t60774, uint32_t(9)); });
}
return undefined;
}
// signal 98441
Value f3754(Value K_30821, Value P14_30822, double a2_30823, double kind3_30824, Value s2_30825) { Globals& G = *now_; 
Value f3_30826 = ({ const Value t61284[] = {K_30821}; call(G.near6_1563, undefined, t61284, uint32_t(1)); }); Value st4_30827 = ({ const Value t61290 = ({ Value t61286; t61286 = ({ const Value t61287 = get(K_30821, NM(308), SITE(38542)); const Value t61288 = get(t61287, NM(1607), SITE(38543)); if (t61288.none()) goto L61285; ({ const Value t61289[] = {get(K_30821, NM(283), SITE(38544)), s2_30825}; call(t61288, t61287, t61289, uint32_t(2)); }); }); L61285: t61286; }); !t61290.none() ? t61290 : Value(0.0); });
if (!truthy(kind3_30824)) {
{
(void)({ const Value t61291 = P14_30822; ({ const Value t61292[] = {listed({listed({listed({Value(a2_30823), Value(0.0)}), listed({Value(a2_30823), Value(5.7)})}), listed({listed({Value(a2_30823), Value(5.5)}), listed({Value((a2_30823 + 2.6)), Value(5.7)})})}), ({ const Value t61293[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; call(f3_30826, undefined, t61293, uint32_t(1)); }), Value(Jmax(1.3, (0.16 * num(get(P14_30822, NM(361), SITE(38545))))))}; invoke(t61291, NM(372), SITE(38546), t61292, uint32_t(3)); }); });
(void)({ const Value t61294 = P14_30822; ({ const Value t61295[] = {Value((a2_30823 + 1.2)), Value(5.3), Value(1.4), Value(0.46), ({ const Value t61296[] = {listed({Value(70.0), Value(74.0), Value(76.0)})}; call(f3_30826, undefined, t61296, uint32_t(1)); })}; invoke(t61294, NM(259), SITE(38547), t61295, uint32_t(5)); }); });
(void)({ const Value t61297 = listed({listed({Value(60.0), Value(220.0), Value(170.0)}), listed({Value(255.0), Value(190.0), Value(60.0)}), listed({Value(255.0), Value(70.0), Value(56.0)})}); ({ const Value t61298[] = {Value(function(w3755, "", 2, {Value(a2_30823), st4_30827, P14_30822, K_30821, f3_30826}, 2))}; invoke(t61297, NM(12), SITE(38548), t61298, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t61299 = P14_30822; ({ const Value t61300[] = {listed({listed({listed({Value(a2_30823), Value(0.0)}), listed({Value(a2_30823), Value(3.3)})})}), ({ const Value t61301[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; call(f3_30826, undefined, t61301, uint32_t(1)); }), Value(Jmax(1.2, (0.13 * num(get(P14_30822, NM(361), SITE(38549))))))}; invoke(t61299, NM(372), SITE(38550), t61300, uint32_t(3)); }); });
(void)({ const Value t61302 = P14_30822; ({ const Value t61303[] = {Value((a2_30823 - 0.22)), Value(2.5), Value(0.44), Value(0.84), ({ const Value t61304[] = {listed({Value(70.0), Value(74.0), Value(76.0)})}; call(f3_30826, undefined, t61304, uint32_t(1)); })}; invoke(t61302, NM(259), SITE(38551), t61303, uint32_t(5)); }); });
bool go4_30832 = equal(st4_30827, Value(0.0));
(void)({ const Value t61305 = P14_30822; ({ const Value t61306[] = {Value((a2_30823 - 0.15)), Value((go4_30832 ? 2.55 : 2.95)), Value(0.3), Value(0.3), ({ const Value t61307 = K_30821; ({ const Value t61308[] = {(go4_30832 ? listed({Value(70.0), Value(230.0), Value(170.0)}) : listed({Value(255.0), Value(76.0), Value(60.0)}))}; invoke(t61307, NM(359), SITE(38552), t61308, uint32_t(1)); }); }), Value(false)}; invoke(t61305, NM(259), SITE(38553), t61306, uint32_t(6)); }); });
(void)({ const Value t61309[] = {K_30821, ({ const Value t61310 = P14_30822; ({ const Value t61311[] = {Value(a2_30823)}; invoke(t61310, NM(300), SITE(38554), t61311, uint32_t(1)); }); }), ({ const Value t61312 = P14_30822; ({ const Value t61313[] = {Value((go4_30832 ? 2.7 : 3.1))}; invoke(t61312, NM(367), SITE(38555), t61313, uint32_t(1)); }); }), Value((1.1 * num(get(P14_30822, NM(361), SITE(38556))))), (go4_30832 ? listed({Value(70.0), Value(230.0), Value(170.0)}) : listed({Value(255.0), Value(76.0), Value(60.0)})), Value((0.2 + (0.4 * num(({ const Value t61314[] = {K_30821}; call(G.eve_1652, undefined, t61314, uint32_t(1)); })))))}; call(G.glow_1567, undefined, t61309, uint32_t(6)); });
}
}
return undefined;
}
// bigferry 98845
Value f3784(Value K_31127, Value i_31128, Value T4_31129) { Globals& G = *now_; 
const Value t62231 = listOf(({ const Value t62227[] = {({ Value t62230 = get(K_31127, NM(90), SITE(38984)); add(t62230, Value((500.0 * num(({ const Value t62228 = T4_31129; ({ const Value t62229[] = {Value(1.0)}; invoke(t62228, NM(313), SITE(38985), t62229, uint32_t(1)); }); }))))); }), Value(8.5), Value(1200.0), Value(160.0)}; call(G.lap_1551, undefined, t62227, uint32_t(4)); })); Value u_31130 = element(t62231, 0.0); Value off3_31131 = element(t62231, 1.0); Value h4_31132 = element(t62231, 2.0); Value z_31133 = add(get(i_31128, NM(298), SITE(38986)), off3_31131); Value P14_31134 = ({ const Value t62232[] = {K_31127, ({ const Value t62233 = K_31127; ({ const Value t62234[] = {add(get(i_31128, NM(283), SITE(38987)), u_31130), z_31133}; invoke(t62233, NM(419), SITE(38988), t62234, uint32_t(2)); }); }), ({ const Value t62235 = K_31127; ({ const Value t62236[] = {Value(0.0), z_31133}; invoke(t62235, NM(420), SITE(38989), t62236, uint32_t(2)); }); }), Value(({ Value t62237 = get(K_31127, NM(101), SITE(38990)); (num(t62237) / num(add(z_31133, get(K_31127, NM(409), SITE(38991))))); })), get(T4_31129, NM(92), SITE(38992)), ({ const Value t62238[] = {h4_31132, Value(0.2)}; call(G.broad_1552, undefined, t62238, uint32_t(2)); })}; call(G.pen4_1643, undefined, t62232, uint32_t(6)); }); Value q2_31135 = get(T4_31129, NM(366), SITE(38993)); const Value t62239 = K_31127; needObject(t62239); Value L2_31136 = get(t62239, NM(97), SITE(38994));
if ((({ Value t62243 = ({ const Value t62240 = P14_31134; ({ const Value t62241[] = {Value(0.0)}; invoke(t62240, NM(300), SITE(38995), t62241, uint32_t(1)); }); }); less(t62243, Value(({ Value t62242 = get(get(K_31127, NM(259), SITE(38996)), NM(0), SITE(38997)); (num(t62242) - (160.0 * num(get(P14_31134, NM(361), SITE(38998))))); })), 0); }) || ({ Value t62247 = ({ const Value t62244 = P14_31134; ({ const Value t62245[] = {Value(0.0)}; invoke(t62244, NM(300), SITE(38999), t62245, uint32_t(1)); }); }); less(t62247, ({ Value t62246 = get(K_31127, NM(422), SITE(39000)); add(t62246, Value((160.0 * num(get(P14_31134, NM(361), SITE(39001)))))); }), 1); }))) {
return undefined;
}
(void)({ const Value t62248 = P14_31134; ({ const Value t62249[] = {listed({listed({Value((-64.0)), Value(0.0)}), listed({Value((-66.0)), Value(9.0)}), listed({Value(56.0), Value(9.0)}), listed({Value(70.0), Value(12.0)}), listed({Value(62.0), Value(0.0)})}), ({ const Value t62250[] = {listed({Value(236.0), Value(236.0), Value(232.0)})}; call(q2_31135, undefined, t62250, uint32_t(1)); })}; invoke(t62248, NM(129), SITE(39002), t62249, uint32_t(2)); }); });
(void)({ const Value t62251 = P14_31134; ({ const Value t62252[] = {listed({listed({Value((-64.0)), Value(0.0)}), listed({Value((-65.0)), Value(3.0)}), listed({Value(65.4), Value(3.0)}), listed({Value(62.0), Value(0.0)})}), ({ const Value t62253[] = {listed({Value(44.0), Value(70.0), Value(120.0)})}; call(q2_31135, undefined, t62253, uint32_t(1)); })}; invoke(t62251, NM(129), SITE(39003), t62252, uint32_t(2)); }); });
(void)({ const Value t62254 = P14_31134; ({ const Value t62255[] = {Value((-60.0)), Value(9.0), Value(104.0), Value(5.0), ({ const Value t62256[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_31135, undefined, t62256, uint32_t(1)); })}; invoke(t62254, NM(259), SITE(39004), t62255, uint32_t(5)); }); });
(void)({ const Value t62257 = P14_31134; ({ const Value t62258[] = {Value((-54.0)), Value(14.0), Value(88.0), Value(4.0), ({ const Value t62259[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_31135, undefined, t62259, uint32_t(1)); })}; invoke(t62257, NM(259), SITE(39005), t62258, uint32_t(5)); }); });
(void)({ const Value t62260 = P14_31134; ({ const Value t62261[] = {Value(16.0), Value(18.0), Value(14.0), Value(4.0), ({ const Value t62262[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_31135, undefined, t62262, uint32_t(1)); })}; invoke(t62260, NM(259), SITE(39006), t62261, uint32_t(5)); }); });
(void)({ const Value t62263 = P14_31134; ({ const Value t62264[] = {Value((-34.0)), Value(18.0), Value(9.0), Value(8.0), ({ const Value t62265[] = {listed({Value(206.0), Value(66.0), Value(50.0)})}; call(q2_31135, undefined, t62265, uint32_t(1)); })}; invoke(t62263, NM(259), SITE(39007), t62264, uint32_t(5)); }); });
(void)({ const Value t62266 = P14_31134; ({ const Value t62267[] = {Value((-34.0)), Value(22.0), Value(9.0), Value(1.6), ({ const Value t62268[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_31135, undefined, t62268, uint32_t(1)); }), Value(false)}; invoke(t62266, NM(259), SITE(39008), t62267, uint32_t(6)); }); });
(void)({ const Value t62269[] = {K_31127, P14_31134, Value((-58.0)), Value(9.6), Value(100.0), Value(8.0), Value(30.0), Value(2.0), get(i_31128, NM(296), SITE(39009)), made(SHAPE(423), {Value(0.5), Value(0.36), Value(1.0)})}; call(G.panes3_1659, undefined, t62269, uint32_t(10)); });
(void)({ const Value t62270 = P14_31134; ({ const Value t62271[] = {Value(17.0), Value(20.0), Value(12.0), Value(1.2), ({ const Value t62272[] = {listed({Value(50.0), Value(60.0), Value(70.0)})}; call(q2_31135, undefined, t62272, uint32_t(1)); }), Value(false)}; invoke(t62270, NM(259), SITE(39010), t62271, uint32_t(6)); }); });
if (less(({ const Value t62273[] = {K_31127}; call(G.eve_1652, undefined, t62273, uint32_t(1)); }), Value(0.97), 0)) {
(void)({ const Value t62274 = P14_31134; ({ const Value t62275[] = {listed({listed({Value((-66.0)), Value(0.0)}), listed({Value((-64.0)), Value(0.8)}), listed({Value((-150.0)), Value(0.2)}), listed({Value((-150.0)), Value((-0.2))})}), ({ const Value t62276 = K_31127; ({ const Value t62277[] = {({ const Value t62278 = K_31127; ({ const Value t62279[] = {get(L2_31136, NM(399), SITE(39011)), G.WHITE12_1632, Value(0.5)}; invoke(t62278, NM(360), SITE(39012), t62279, uint32_t(3)); }); }), Value(0.4)}; invoke(t62276, NM(359), SITE(39013), t62277, uint32_t(2)); }); }), Value(false)}; invoke(t62274, NM(129), SITE(39014), t62275, uint32_t(3)); }); });
}
(void)({ const Value t62280[] = {K_31127, P14_31134, Value((-29.0)), Value(26.0), Value(3.0), Value(24.0), Value(0.5), get(i_31128, NM(296), SITE(39015)), ({ const Value t62281 = K_31127; ({ const Value t62282[] = {get(L2_31136, NM(399), SITE(39016)), listed({Value(90.0), Value(90.0), Value(96.0)}), Value(0.3)}; invoke(t62281, NM(360), SITE(39017), t62282, uint32_t(3)); }); })}; call(G.steam_1701, undefined, t62280, uint32_t(9)); });
return undefined;
}
Value w3784(const Call& c) { (void)c;  return Value(f3784(c[0], c[1], c[2])); }
// function 99974
Value w3809(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_31295 = c.fn->held_()[0]; const Value b_31296 = c.fn->held_()[1]; const Value world_31288 = c.fn->held_()[2];  Value X_31297 = c[0]; 
return Value(((less(X_31297, a2_31295, 1) && less(X_31297, b_31296, 0)) && less(({ const Value t62747[] = {get(world_31288, NM(296), SITE(39243)), Value(4811.0), Value((num(X_31297) / 260.0))}; call(G.noise_29, undefined, t62747, uint32_t(3)); }), Value((-0.05)), 1)));
}
// function 103062
Value w3883(const Call& c) { (void)c;   const Value n3_31762 = c.fn->held_()[0]; const Value K_31742 = c.fn->held_()[1]; const double back4_31744 = num(c.fn->held_()[2]);  Value w_31763 = c[0]; 
return made(SHAPE(578), {Value(((num(({ Value t63493 = (truthy(n3_31762) ? element(get(element(get(K_31742, NM(645), SITE(39682)), 0.0), NM(551), SITE(39683)), 0.0) : Value(0.0)); add(t63493, element(w_31763, 0.0)); })) * 100.0) - back4_31744)), Value((num(element(w_31763, 1.0)) * 100.0))});
}
// fine 103111
Value w3895(const Call& c) { Globals& G = *now_; (void)c;   const double k_31779 = num(c.fn->held_()[0]); const double W6_31780 = num(c.fn->held_()[1]); const double H5_31781 = num(c.fn->held_()[2]); const Value top2_31784 = c.fn->held_()[3]; const Value d_31782 = c.fn->held_()[4];  Value x_31805 = c[0]; 
Value v_31806 = ({ const Value t63563[] = {Value(((num(x_31805) * k_31779) + 4.0)), Value(4.0), Value((W6_31780 - 6.0))}; call(G.clamp_24, undefined, t63563, uint32_t(3)); }); double i_31807 = std::floor(num(v_31806));
return ({ const Value t63564[] = {f3896(i_31807, H5_31781, top2_31784, k_31779, d_31782, W6_31780), f3896((i_31807 + 1.0), H5_31781, top2_31784, k_31779, d_31782, W6_31780), Value((num(v_31806) - i_31807))}; call(G.mix_25, undefined, t63564, uint32_t(3)); });
}
// put_ 103280
Value f3924(double X_31965, double Y_31966, double a3_31967, double b_31968, double wN_31948, Value D9_31954) { Globals& G = *now_; 
double q2_31969 = (((Y_31966 * wN_31948) + X_31965) * 4.0);
(void)({ const Value t64310 = ({ const Value t64309[] = {Value((128.0 + (a3_31967 * 159.0))), Value(0.0), Value(255.0)}; call(G.clamp_24, undefined, t64309, uint32_t(3)); }); put(D9_31954, Value(q2_31969), t64310); t64310; });
(void)({ const Value t64312 = ({ const Value t64311[] = {Value((128.0 + (b_31968 * 159.0))), Value(0.0), Value(255.0)}; call(G.clamp_24, undefined, t64311, uint32_t(3)); }); put(D9_31954, Value((q2_31969 + 1.0)), t64312); t64312; });
return undefined;
}
// function 103564
Value w3994(const Call& c) { (void)c;     Value p_32303 = c[0]; Value q2_32304 = c[1]; 
return ((!truthy(p_32303) || ({ Value t64617 = element(q2_32304, 0.0); less(t64617, element(p_32303, 0.0), 1); })) ? q2_32304 : p_32303);
}
// tail2 105985
Value f4077(Value P14_32735, double top2_32736, Value o_32737) { Globals& G = *now_; if (missing(o_32737)) o_32737 = Value(object()); 
Value fr_32738 = ({ const Value t65229[] = {Value((-num(({ const Value t65230 = get(o_32737, NM(32), SITE(40529)); !t65230.none() ? t65230 : Value(124.0); })))), Value((top2_32736 - 16.0)), ({ const Value t65231 = get(o_32737, NM(32), SITE(40530)); !t65231.none() ? t65231 : Value(124.0); }), Value(top2_32736), Value(2.0)}; call(G.bx_3204, undefined, t65229, uint32_t(5)); }); double y_32739 = (top2_32736 - 34.0);
(void)({ const Value t65232 = P14_32735; ({ const Value t65233[] = {({ const Value t65234[] = {Value(80.0), Value(22.0), Value(122.0), Value((top2_32736 - 16.0)), Value(1.0)}; call(G.bx_3204, undefined, t65234, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t65232, NM(343), SITE(40531), t65233, uint32_t(2)); }); });
(void)({ const Value t65235 = P14_32735; ({ const Value t65236[] = {({ const Value t65237[] = {Value(80.0), Value(22.0), Value(122.0), Value((top2_32736 - 16.0)), Value(1.0)}; call(G.bx_3204, undefined, t65237, uint32_t(5)); }), Value(0.5), TX(1435), Value(0.8)}; invoke(t65235, NM(1710), SITE(40532), t65236, uint32_t(4)); }); });
(void)({ const Value t65238 = P14_32735; ({ const Value t65239[] = {({ const Value t65240[] = {Value(52.0), Value(46.0), Value(60.0), Value((top2_32736 - 14.0))}; call(G.bx_3204, undefined, t65240, uint32_t(4)); }), TX(2304)}; invoke(t65238, NM(343), SITE(40533), t65239, uint32_t(2)); }); });
(void)({ const Value t65241 = P14_32735; ({ const Value t65242[] = {fr_32738, TX(2304)}; invoke(t65241, NM(101), SITE(40534), t65242, uint32_t(2)); }); });
(void)({ const Value t65243 = P14_32735; ({ const Value t65244[] = {fr_32738, Value((top2_32736 - 16.0)), Value(top2_32736), listed({listed({Value(0.0), TX(1435), Value(0.4)}), listed({Value(0.7), TX(1578), Value(0.05)}), listed({Value(1.0), TX(1578), Value(0.22)})})}; invoke(t65243, NM(362), SITE(40535), t65244, uint32_t(4)); }); });
(void)({ const Value t65245 = P14_32735; ({ const Value t65246[] = {({ const Value t65247[] = {Value((-114.0)), Value(42.0), Value(114.0), Value(55.0), Value(2.0)}; call(G.bx_3204, undefined, t65247, uint32_t(5)); }), TX(2318)}; invoke(t65245, NM(101), SITE(40536), t65246, uint32_t(2)); }); });
(void)({ const Value t65248 = P14_32735; ({ const Value t65249[] = {({ const Value t65250[] = {Value((-114.0)), Value(42.0), Value(114.0), Value(55.0), Value(2.0)}; call(G.bx_3204, undefined, t65250, uint32_t(5)); }), Value(42.0), Value(55.0), listed({listed({Value(0.0), TX(1435), Value(0.5)}), listed({Value(0.6), TX(1435), Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.25)})})}; invoke(t65248, NM(362), SITE(40537), t65249, uint32_t(4)); }); });
if (!equal(get(o_32737, NM(1172), SITE(40538)), Value(0.0))) {
{ double x_32740 = 4.0;
for (; (x_32740 < 110.0); (void)(x_32740 = (x_32740 + 26.0))) {
(void)({ const Value t65252 = P14_32735; ({ const Value t65253[] = {({ const Value t65254[] = {listed({Value(x_32740), Value(43.0)}), listed({Value((x_32740 + 12.0)), Value(43.0)}), listed({Value((x_32740 + 18.0)), Value(54.0)}), listed({Value((x_32740 + 6.0)), Value(54.0)})}; call(G.pp_3203, undefined, t65254, uint32_t(4)); }), listed({Value(150.0), Value(32.0), Value(28.0)}), Value(0.8)}; invoke(t65252, NM(343), SITE(40539), t65253, uint32_t(3)); }); });
} }
}
(void)({ const Value t65255 = P14_32735; ({ const Value t65256[] = {({ const Value t65257[] = {Value(76.0), Value((y_32739 - 1.0)), Value(123.0), Value((y_32739 + 15.0)), Value(2.0)}; call(G.bx_3204, undefined, t65257, uint32_t(5)); }), TX(2304)}; invoke(t65255, NM(343), SITE(40540), t65256, uint32_t(2)); }); });
(void)({ const Value t65258[] = {P14_32735, listed({listed({Value(79.0), Value((y_32739 + 1.0))}), listed({Value(121.0), Value((y_32739 + 1.0))}), listed({Value(121.0), Value((y_32739 + 13.0))}), listed({Value(79.0), Value((y_32739 + 13.0))})}), TX(2319), Value(false), Value(1.0), TX(2304)}; call(G.lam_5873, undefined, t65258, uint32_t(6)); });
(void)({ const Value t65259 = P14_32735; ({ const Value t65260[] = {({ const Value t65261[] = {listed({Value(108.0), Value((y_32739 - 9.0)), Value(1.0)}), listed({Value(120.0), Value((y_32739 - 9.0)), Value(1.0)}), listed({Value(114.0), Value((y_32739 - 1.0)), Value(1.0)})}; call(G.pp_3203, undefined, t65261, uint32_t(3)); }), TX(22)}; invoke(t65259, NM(343), SITE(40541), t65260, uint32_t(2)); }); });
(void)({ const Value t65262[] = {P14_32735, Value((y_32739 + 7.0)), ({ const Value t65263 = get(o_32737, NM(676), SITE(40542)); truthy(t65263) ? t65263 : TX(1712); }), ({ const Value t65264 = get(o_32737, NM(1724), SITE(40543)); !t65264.none() ? t65264 : Value((-44.0)); })}; call(G.plate3_5877, undefined, t65262, uint32_t(4)); });
(void)({ const Value t65265 = P14_32735; ({ const Value t65266[] = {({ const Value t65267[] = {Value(18.0), Value(y_32739), Value(46.0), Value((y_32739 + 14.0)), Value(1.0)}; call(G.bx_3204, undefined, t65267, uint32_t(5)); }), TX(1435), Value(0.5)}; invoke(t65265, NM(101), SITE(40544), t65266, uint32_t(3)); }); });
return undefined;
}
// function 131500
Value w4199(const Call& c) { (void)c;     const Value t67338 = listOf(c[0]); Value head5_33583 = element(t67338, 0.0); Value cars7_33584 = element(t67338, 1.0); 
return made(SHAPE(607), {head5_33583, cars7_33584});
}
// function 131502
Value w4201(const Call& c) { (void)c;   const Value l_33570 = c.fn->held_()[0];  Value head5_33586 = c[0]; 
return made(SHAPE(607), {head5_33586, ({ const Value t67341 = ({ const Value t67339 = l_33570; ({ const Value t67340[] = {Value(function(w4202, "", 1, {head5_33586}, 2))}; invoke(t67339, NM(4), SITE(41619), t67340, uint32_t(1)); }); }); ({ const Value t67342[] = {f4196(TX(2529))}; invoke(t67341, NM(21), SITE(41620), t67342, uint32_t(1)); }); })});
}
// function 139171
Value w4325(const Call& c) { (void)c;   Box* FAULTS2_33818 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value f4_34133 = c[0]; 
return ({ const Value t68434 = listed({TX(2571), TX(2572)}); ({ const Value t68435[] = {get(element(FAULTS2_33818->v, f4_34133), NM(1694), SITE(42677))}; invoke(t68434, NM(401), SITE(42678), t68435, uint32_t(1)); }); });
}
// function 139307
Value w4345(const Call& c) { Globals& G = *now_; (void)c;   Box* HANDS2_33817 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value n3_34190 = c[0]; Value x_34191 = c[1]; 
return ({ Value t68649 = add(n3_34190, get(x_34191, NM(593), SITE(42846))); add(t68649, Value(({ double t68648 = ({ Value t68647 = get(x_34191, NM(1849), SITE(42847)); (num(t68647) * G.HOURS3_4114); }); (t68648 * num(get(get(HANDS2_33817->v, NM(1870), SITE(42848)), NM(1535), SITE(42849)))); }))); });
}
// function 139497
Value w4360(const Call& c) { Globals& G = *now_; (void)c;   Box* cap3_33846 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e2_34217 = c[0]; 
return ({ const Value t68711[] = {get(({ Value t68712 = G.KITS_158; element(t68712, get(e2_34217, NM(88), SITE(42914))); }), NM(165), SITE(42915))}; call(cap3_33846->v, undefined, t68711, uint32_t(1)); });
}
// function 140030
Value w4405(const Call& c) { (void)c;   const Value i2_34380 = c.fn->held_()[0];  Value c2_34381 = c[0]; 
return Value(equal(get(c2_34381, NM(302), SITE(43284)), i2_34380));
}
// function 140232
Value w4433(const Call& c) { Globals& G = *now_; (void)c;   const Value t_34469 = c.fn->held_()[0];  Value i_34475 = c[0]; 
return Value(less(get(element(G.CARS3_4135, i_34475), NM(1838), SITE(43670)), t_34469, 2));
}
// function 140393
Value w4455(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_34538 = c.fn->held_()[0];  Value id2_34546 = c[0]; 
return Value(({ Value t69785 = get(element(get(s2_34538, NM(1841), SITE(43827)), id2_34546), NM(901), SITE(43828)); less(t69785, ({ const Value t69784[] = {s2_34538}; call(G.stamp2_4217, undefined, t69784, uint32_t(1)); }), 2); }));
}
// function 142254
Value w4587(const Call& c) { (void)c;   const Value s2_34921 = c.fn->held_()[0];  Value g_34972 = c[0]; 
return ({ Obj* t71605 = object(2); copyInto(t71605, g_34972); t71605->put(NM(1843), ({ const Value t71606 = get(g_34972, NM(1843), SITE(45709)); ({ const Value t71607[] = {Value(function(w4588, "", 1, {s2_34921}, 2))}; invoke(t71606, NM(41), SITE(45710), t71607, uint32_t(1)); }); })); Value{t71605}; });
}
// function 142990
Value w4607(const Call& c) { (void)c;   const Value d_35069 = c.fn->held_()[0];  Value q2_35079 = c[0]; 
return Value((num(q2_35079) * (0.2 + (0.8 * num(d_35069)))));
}
// function 143239
Value w4652(const Call& c) { Globals& G = *now_; (void)c;     Value p2_35223 = c[0]; 
return ({ const Value t72203 = p2_35223; ({ const Value t72204[] = {Value(0.28), Value(0.0), G.bottles_3733}; invoke(t72203, NM(546), SITE(46083), t72204, uint32_t(3)); }); });
}
// function 143283
Value w4667(const Call& c) { (void)c;     Value p2_35261 = c[0]; 
{ double n3_35262 = 0.0;
for (; (n3_35262 < 11.0); (n3_35262 = (n3_35262 + 1.0))) {
{
double u_35263 = (n3_35262 * 0.62); double r_35264 = (0.075 - (n3_35262 * 0.006));
(void)({ const Value t72295 = p2_35261; ({ const Value t72296[] = {Value((std::cos(u_35263) * r_35264)), Value((std::sin(u_35263) * r_35264)), Value((0.022 - (n3_35262 * 0.0014))), TX(3582), TX(3583), Value(0.005)}; invoke(t72295, NM(133), SITE(46129), t72296, uint32_t(6)); }); });
}
} }
return undefined;
}
// lift3 143686
Value f4676(Value p_35305, Value G14_35306, Value up6_35307, Value near11_35308) { Globals& G = *now_; 
double top2_35309 = Jmax(0.06, (num(add(up6_35307, get(G14_35306, NM(642), SITE(46211)))) - 0.13)); double a2_35310 = (truthy(near11_35308) ? 0.0 : 0.05); Value c2_35311 = (truthy(near11_35308) ? TX(3599) : TX(1553)); double y_35312 = (truthy(near11_35308) ? 0.0 : 0.02);
(void)({ const Value t72389 = p_35305; ({ const Value t72390[] = {Value((num(get(G14_35306, NM(127), SITE(46212))) - 0.32)), Value((-0.012)), Value(0.64), Value(0.02), TX(2404), Value(1.0)}; invoke(t72389, NM(313), SITE(46213), t72390, uint32_t(6)); }); });
if (less(up6_35307, Value(0.02), 1)) {
(void)({ const Value t72391 = p_35305; ({ const Value t72392[] = {Value(((num(get(G14_35306, NM(127), SITE(46214))) - 0.065) + a2_35310)), Value(y_35312), Value(0.13), Value((top2_35309 - 0.05)), ({ const Value t72393 = p_35305; ({ const Value t72394[] = {Value((num(get(G14_35306, NM(127), SITE(46215))) - 0.065)), Value(0.0), add(get(G14_35306, NM(127), SITE(46216)), Value(0.065)), Value(0.0), listed({Value(0.0), (truthy(near11_35308) ? TX(3600) : TX(3601))}), listed({Value(0.35), (truthy(near11_35308) ? TX(3602) : TX(3603))}), listed({Value(1.0), (truthy(near11_35308) ? TX(3604) : TX(2368))})}; invoke(t72393, NM(362), SITE(46217), t72394, uint32_t(7)); }); })}; invoke(t72391, NM(313), SITE(46218), t72392, uint32_t(5)); }); });
}
if (less(up6_35307, Value(0.3), 1)) {
(void)({ const Value t72395 = p_35305; ({ const Value t72396[] = {TX(3605), get(G14_35306, NM(127), SITE(46219)), Value((top2_35309 - 0.03)), Value(0.05), TX(3487), TX(34), Value(600.0)}; invoke(t72395, NM(89), SITE(46220), t72396, uint32_t(7)); }); });
}
const Value t72399 = listOf(listed({Value(({ Value t72397 = get(G14_35306, NM(127), SITE(46221)); (num(t72397) - Jmin(0.92, (num(get(G14_35306, NM(1095), SITE(46222))) * 0.33))); })), ({ Value t72398 = get(G14_35306, NM(127), SITE(46223)); add(t72398, Value(Jmin(0.92, (num(get(G14_35306, NM(1095), SITE(46224))) * 0.33)))); })})); Value s2_35313 = element(t72399, 0.0); Value e_35314 = element(t72399, 1.0);
(void)({ const Value t72400 = p_35305; ({ const Value t72401[] = {Value((num(s2_35313) - 0.05)), Value((top2_35309 - 0.075)), Value(((num(e_35314) - num(s2_35313)) + 0.1)), Value(0.085), (truthy(near11_35308) ? TX(3606) : TX(3607)), Value(1.0), Value(0.015)}; invoke(t72400, NM(313), SITE(46225), t72401, uint32_t(7)); }); });
if (less(up6_35307, Value(0.02), 1)) {
for (Walk t72402(listed({s2_35313, e_35314})); t72402.next();) { Value q2_35315 = t72402.now();
{
(void)({ const Value t72403 = p_35305; ({ const Value t72404[] = {Value((num(q2_35315) - 0.035)), Value(top2_35309), Value(0.07), Value(Jmax(0.02, ((num(add(up6_35307, get(G14_35306, NM(642), SITE(46226)))) - top2_35309) - 0.02))), TX(2404)}; invoke(t72403, NM(313), SITE(46227), t72404, uint32_t(5)); }); });
(void)({ const Value t72405 = p_35305; ({ const Value t72406[] = {Value((num(q2_35315) - 0.06)), Value((num(add(up6_35307, get(G14_35306, NM(642), SITE(46228)))) - 0.035)), Value(0.12), Value(0.035), TX(371), Value(1.0), Value(0.01)}; invoke(t72405, NM(313), SITE(46229), t72406, uint32_t(7)); }); });
}
}
}
if (truthy(({ const Value t72408 = ({ const Value t72407 = near11_35308; !truthy(t72407) ? t72407 : Value(equal(get(G14_35306, NM(9), SITE(46230)), TX(1239))); }); !truthy(t72408) ? t72408 : Value(less(up6_35307, Value(0.02), 1)); }))) {
for (Walk t72409(listed({listed({Value((num(get(get(G14_35306, NM(473), SITE(46231)), NM(0), SITE(46232))) - 0.2)), Value((num(get(G14_35306, NM(543), SITE(46233))) * 0.6)), e_35314}), listed({add(get(get(G14_35306, NM(107), SITE(46234)), NM(0), SITE(46235)), Value(0.2)), Value((num(get(G14_35306, NM(543), SITE(46236))) * 0.56)), s2_35313})})); t72409.next();) { const Value t72410 = listOf(t72409.now()); Value a3_35316 = element(t72410, 0.0); Value b_35317 = element(t72410, 1.0); Value q2_35318 = element(t72410, 2.0);
{
Value y2_35319 = add(up6_35307, b_35317); double m3_35320 = 0.42; Value X_35321 = ({ const Value t72411[] = {a3_35316, q2_35318, Value(m3_35320)}; call(G.mix17_4371, undefined, t72411, uint32_t(3)); }); Value Y_35322 = ({ const Value t72412[] = {y2_35319, Value((top2_35309 - 0.02)), Value(m3_35320)}; call(G.mix17_4371, undefined, t72412, uint32_t(3)); }); double r_35323 = ({ double t72413 = ((top2_35309 - 0.02) - num(y2_35319)); std::atan2(t72413, (num(q2_35318) - num(a3_35316))); });
(void)({ const Value t72414 = p_35305; ({ const Value t72415[] = {listed({listed({a3_35316, y2_35319}), listed({q2_35318, Value((top2_35309 - 0.02))})}), TX(3608), Value(0.036)}; invoke(t72414, NM(330), SITE(46237), t72415, uint32_t(3)); }); });
(void)({ const Value t72416 = p_35305; ({ const Value t72417[] = {listed({listed({a3_35316, y2_35319}), listed({q2_35318, Value((top2_35309 - 0.02))})}), TX(3609), Value(0.024)}; invoke(t72416, NM(330), SITE(46238), t72417, uint32_t(3)); }); });
(void)({ const Value t72418 = p_35305; ({ const Value t72419[] = {X_35321, Y_35322, Value(function(w4677, "", 1, {}, 2)), Value(r_35323)}; invoke(t72418, NM(546), SITE(46239), t72419, uint32_t(4)); }); });
(void)({ const Value t72420 = p_35305; ({ const Value t72421[] = {a3_35316, y2_35319, Value(0.014), TX(2428), Value(0.7)}; invoke(t72420, NM(133), SITE(46240), t72421, uint32_t(5)); }); });
(void)({ const Value t72422 = p_35305; ({ const Value t72423[] = {q2_35318, Value((top2_35309 - 0.02)), Value(0.014), TX(2428), Value(0.7)}; invoke(t72422, NM(133), SITE(46241), t72423, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 144118
Value w4709(const Call& c) { Globals& G = *now_; (void)c;     Value p2_35450 = c[0]; 
(void)({ const Value t72666 = p2_35450; ({ const Value t72667[] = {Value(0.0), Value(0.5), Value(0.5)}; invoke(t72666, NM(82), SITE(46407), t72667, uint32_t(3)); }); });
(void)({ const Value t72668[] = {p2_35450, Value(0.16), Value(0.4)}; call(G.jack_3716, undefined, t72668, uint32_t(3)); });
(void)({ const Value t72669[] = {p2_35450, Value(0.16)}; call(G.wood3_4409, undefined, t72669, uint32_t(2)); });
return undefined;
}
// function 144747
Value w4781(const Call& c) { (void)c;     Value p3_35686 = c[0]; 
Value c2_35687 = TX(3778);
(void)({ const Value t73261 = p3_35686; ({ const Value t73262[] = {listed({listed({Value((-0.1)), Value(0.035)}), listed({Value(0.06), Value(0.035)})}), c2_35687, Value(0.014)}; invoke(t73261, NM(330), SITE(46695), t73262, uint32_t(3)); }); });
(void)({ const Value t73263 = p3_35686; ({ const Value t73264[] = {listed({listed({Value((-0.09)), Value((-0.02))}), listed({Value(0.05), Value((-0.02))})}), c2_35687, Value(0.012)}; invoke(t73263, NM(330), SITE(46696), t73264, uint32_t(3)); }); });
(void)({ const Value t73265 = p3_35686; ({ const Value t73266[] = {TX(3779), c2_35687, Value(0.0)}; invoke(t73265, NM(285), SITE(46697), t73266, uint32_t(3)); }); });
(void)({ const Value t73267 = p3_35686; ({ const Value t73268[] = {listed({listed({Value((-0.16)), Value(0.0)}), listed({Value((-0.18)), Value(0.04)})}), c2_35687, Value(0.014)}; invoke(t73267, NM(330), SITE(46698), t73268, uint32_t(3)); }); });
(void)({ const Value t73269 = p3_35686; ({ const Value t73270[] = {Value(0.085), Value(0.0), Value(0.005), Value(0.05), TX(3780), Value(0.0)}; invoke(t73269, NM(284), SITE(46699), t73270, uint32_t(6)); }); });
return undefined;
}
// function 144756
Value w4782(const Call& c) { (void)c;     Value p3_35688 = c[0]; 
(void)({ const Value t73271 = p3_35688; ({ const Value t73272[] = {Value(0.0), Value(0.08), Value(0.08), TX(3781), TX(3754), Value(0.005)}; invoke(t73271, NM(133), SITE(46700), t73272, uint32_t(6)); }); });
(void)({ const Value t73273 = p3_35688; ({ const Value t73274[] = {Value(0.0), Value(0.2), Value(0.055), TX(3781), TX(3754), Value(0.005)}; invoke(t73273, NM(133), SITE(46701), t73274, uint32_t(6)); }); });
(void)({ const Value t73275 = p3_35688; ({ const Value t73276[] = {Value((-0.045)), Value(0.24), Value(0.09), Value(0.02), TX(3695), Value(0.0)}; invoke(t73275, NM(313), SITE(46702), t73276, uint32_t(6)); }); });
(void)({ const Value t73277 = p3_35688; ({ const Value t73278[] = {Value(0.02), Value(0.2), Value(function(w4783, "", 1, {}, 2)), Value((-1.5))}; invoke(t73277, NM(546), SITE(46703), t73278, uint32_t(4)); }); });
return undefined;
}
// function 145376
Value w4823(const Call& c) { Globals& G = *now_; (void)c;   const double W6_35849 = num(c.fn->held_()[0]); const Value dim6_35837 = c.fn->held_()[1]; const Value D9_35835 = c.fn->held_()[2]; const Value R3_35834 = c.fn->held_()[3]; const bool sn_35841 = truthy(c.fn->held_()[4]); const Value d_35836 = c.fn->held_()[5];  Value p2_35872 = c[0]; 
double E2_35873 = 2.62; double top2_35874 = (E2_35873 + (W6_35849 * 0.36));
(void)({ const Value t73640 = p2_35872; ({ const Value t73641[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(W6_35849), Value(0.0)}), listed({Value(W6_35849), Value(E2_35873)}), listed({Value((W6_35849 / 2.0)), Value(top2_35874)}), listed({Value(0.0), Value(E2_35873)})}), ({ const Value t73642[] = {get(D9_35835, NM(454), SITE(46930))}; call(dim6_35837, undefined, t73642, uint32_t(1)); })}; invoke(t73640, NM(702), SITE(46931), t73641, uint32_t(2)); }); });
(void)({ const Value t73643 = get(p2_35872, NM(0), SITE(46932)); invoke(t73643, NM(54), SITE(46933), nullptr, uint32_t(0)); });
(void)({ const Value t73644 = get(p2_35872, NM(0), SITE(46934)); invoke(t73644, NM(148), SITE(46935), nullptr, uint32_t(0)); });
(void)({ const Value t73645 = get(p2_35872, NM(0), SITE(46936)); ({ const Value t73646[] = {Value(0.0), Value(0.0)}; invoke(t73645, NM(149), SITE(46937), t73646, uint32_t(2)); }); });
(void)({ const Value t73647 = get(p2_35872, NM(0), SITE(46938)); ({ const Value t73648[] = {Value(W6_35849), Value(0.0)}; invoke(t73647, NM(62), SITE(46939), t73648, uint32_t(2)); }); });
(void)({ const Value t73649 = get(p2_35872, NM(0), SITE(46940)); ({ const Value t73650[] = {Value(W6_35849), Value(E2_35873)}; invoke(t73649, NM(62), SITE(46941), t73650, uint32_t(2)); }); });
(void)({ const Value t73651 = get(p2_35872, NM(0), SITE(46942)); ({ const Value t73652[] = {Value((W6_35849 / 2.0)), Value(top2_35874)}; invoke(t73651, NM(62), SITE(46943), t73652, uint32_t(2)); }); });
(void)({ const Value t73653 = get(p2_35872, NM(0), SITE(46944)); ({ const Value t73654[] = {Value(0.0), Value(E2_35873)}; invoke(t73653, NM(62), SITE(46945), t73654, uint32_t(2)); }); });
(void)({ const Value t73655 = get(p2_35872, NM(0), SITE(46946)); invoke(t73655, NM(158), SITE(46947), nullptr, uint32_t(0)); });
(void)({ const Value t73656 = get(p2_35872, NM(0), SITE(46948)); invoke(t73656, NM(414), SITE(46949), nullptr, uint32_t(0)); });
if (truthy(get(D9_35835, NM(2080), SITE(46950)))) {
{
{ double r_35878 = 0.0;
for (; (r_35878 < 58.0); (r_35878 = (r_35878 + 1.0))) {
{ double c2_35879 = (-1.0);
for (; (c2_35879 < (W6_35849 / 0.22)); (c2_35879 = (c2_35879 + 1.0))) {
if (less(call(R3_35834, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) {
{
double q2_35880 = ({ double t73659 = (c2_35879 * 0.22); (t73659 + (truthy(double(i32(r_35878) & i32(1.0))) ? 0.11 : 0.0)); });
Value l_35881 = ({ const Value t73660[] = {Value(q2_35880), Value(0.0), Value(W6_35849)}; call(G.clamp35_4483, undefined, t73660, uint32_t(3)); }); Value e_35882 = ({ const Value t73661[] = {Value((q2_35880 + 0.21)), Value(0.0), Value(W6_35849)}; call(G.clamp35_4483, undefined, t73661, uint32_t(3)); });
if (less(e_35882, l_35881, 1)) {
(void)({ const Value t73662 = p2_35872; ({ const Value t73663[] = {l_35881, Value((r_35878 * 0.075)), Value((num(e_35882) - num(l_35881))), Value(0.068), ({ const Value t73664[] = {({ const Value t73665[] = {({ const Value t73666[] = {get(D9_35835, NM(454), SITE(46951))}; call(G.hex11_4493, undefined, t73666, uint32_t(1)); }), listed({Value(70.0), Value(40.0), Value(34.0)}), Value((num(call(R3_35834, undefined, nullptr, uint32_t(0))) * 0.4))}; call(G.mixc11_4491, undefined, t73665, uint32_t(3)); })}; call(dim6_35837, undefined, t73664, uint32_t(1)); }), Value(0.0)}; invoke(t73662, NM(313), SITE(46952), t73663, uint32_t(6)); }); });
}
}
}
} }
} }
}
} else {
{ double n3_35883 = 0.0;
for (; (n3_35883 < (W6_35849 * 300.0)); (n3_35883 = (n3_35883 + 1.0))) {
(void)({ const Value t73668 = p2_35872; ({ const Value t73669[] = {Value((num(call(R3_35834, undefined, nullptr, uint32_t(0))) * W6_35849)), Value((num(call(R3_35834, undefined, nullptr, uint32_t(0))) * 4.4)), Value(0.02), Value(0.014), ({ const Value t73670[] = {({ const Value t73671[] = {({ const Value t73672[] = {get(D9_35835, NM(454), SITE(46953))}; call(G.hex11_4493, undefined, t73672, uint32_t(1)); }), (less(call(R3_35834, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? listed({Value(90.0), Value(84.0), Value(70.0)}) : listed({Value(255.0), Value(252.0), Value(240.0)})), Value(0.35)}; call(G.mixc11_4491, undefined, t73671, uint32_t(3)); }), Value(0.6)}; call(dim6_35837, undefined, t73670, uint32_t(2)); }), Value(0.0)}; invoke(t73668, NM(313), SITE(46954), t73669, uint32_t(6)); }); });
} }
}
(void)({ const Value t73673 = p2_35872; ({ const Value t73674[] = {Value(0.0), Value(0.0), Value(W6_35849), Value(0.26), ({ const Value t73675[] = {listed({Value(92.0), Value(88.0), Value(82.0)})}; call(dim6_35837, undefined, t73675, uint32_t(1)); })}; invoke(t73673, NM(313), SITE(46955), t73674, uint32_t(5)); }); });
(void)({ const Value t73676 = get(p2_35872, NM(0), SITE(46956)); invoke(t73676, NM(61), SITE(46957), nullptr, uint32_t(0)); });
(void)({ const Value t73677 = p2_35872; ({ const Value t73678[] = {Value((-0.03)), Value(0.0), Value(0.08), Value(E2_35873), ({ const Value t73679[] = {get(D9_35835, NM(1034), SITE(46958))}; call(dim6_35837, undefined, t73679, uint32_t(1)); }), Value(0.0)}; invoke(t73677, NM(313), SITE(46959), t73678, uint32_t(6)); }); });
(void)({ const Value t73680 = p2_35872; ({ const Value t73681[] = {Value((W6_35849 - 0.05)), Value(0.0), Value(0.08), Value(E2_35873), ({ const Value t73682[] = {get(D9_35835, NM(1034), SITE(46960))}; call(dim6_35837, undefined, t73682, uint32_t(1)); }), Value(0.0)}; invoke(t73680, NM(313), SITE(46961), t73681, uint32_t(6)); }); });
for (Walk t73683(listed({Value(0.0), Value(1.0)})); t73683.next();) { Value u_35884 = t73683.now();
{

(void)({ const Value t73684 = p2_35872; ({ const Value t73685[] = {listed({listed({Value(f4825((-0.32), u_35884, W6_35849)), Value((E2_35873 - 0.26))}), listed({Value(f4825((W6_35849 / 2.0), u_35884, W6_35849)), Value((top2_35874 + 0.06))}), listed({Value(f4825((W6_35849 / 2.0), u_35884, W6_35849)), Value((top2_35874 + 0.3))}), listed({Value(f4825((-0.32), u_35884, W6_35849)), Value((E2_35873 - 0.02))})}), ({ const Value t73686[] = {get(D9_35835, NM(1034), SITE(46962))}; call(dim6_35837, undefined, t73686, uint32_t(1)); })}; invoke(t73684, NM(702), SITE(46963), t73685, uint32_t(2)); }); });
(void)({ const Value t73687 = p2_35872; ({ const Value t73688[] = {listed({listed({Value(f4825((-0.36), u_35884, W6_35849)), Value((E2_35873 - 0.03))}), listed({Value(f4825((W6_35849 / 2.0), u_35884, W6_35849)), Value((top2_35874 + 0.29))}), listed({Value(f4825((W6_35849 / 2.0), u_35884, W6_35849)), Value((top2_35874 + 0.4))}), listed({Value(f4825((-0.4), u_35884, W6_35849)), Value((E2_35873 + 0.05))})}), ({ const Value t73689[] = {(sn_35841 ? TX(3781) : ({ const Value t73690 = get(D9_35835, NM(375), SITE(46964)); truthy(t73690) ? t73690 : TX(3817); }))}; call(dim6_35837, undefined, t73689, uint32_t(1)); })}; invoke(t73687, NM(702), SITE(46965), t73688, uint32_t(2)); }); });
}
}
(void)({ const Value t73691 = p2_35872; ({ const Value t73692[] = {listed({listed({Value((W6_35849 - 0.26)), Value(0.1)}), listed({Value((W6_35849 - 0.26)), Value((E2_35873 - 0.1))}), listed({Value((W6_35849 + 0.16)), Value((E2_35873 - 0.02))})}), ({ const Value t73693[] = {TX(3818)}; call(dim6_35837, undefined, t73693, uint32_t(1)); }), Value(0.07)}; invoke(t73691, NM(381), SITE(46966), t73692, uint32_t(3)); }); });
(void)({ const Value t73694 = p2_35872; ({ const Value t73695[] = {listed({listed({Value((W6_35849 - 0.26)), Value(0.12)}), listed({Value((W6_35849 - 0.1)), Value(0.04)})}), ({ const Value t73696[] = {TX(3818)}; call(dim6_35837, undefined, t73696, uint32_t(1)); }), Value(0.07)}; invoke(t73694, NM(381), SITE(46967), t73695, uint32_t(3)); }); });
for (Walk t73697(listed({Value(0.8), Value(2.0)})); t73697.next();) { Value y_35887 = t73697.now();
(void)({ const Value t73698 = p2_35872; ({ const Value t73699[] = {Value((W6_35849 - 0.31)), y_35887, Value(0.1), Value(0.04), ({ const Value t73700[] = {TX(3819)}; call(dim6_35837, undefined, t73700, uint32_t(1)); }), Value(0.0)}; invoke(t73698, NM(313), SITE(46968), t73699, uint32_t(6)); }); });
}
(void)({ const Value t73701 = p2_35872; ({ const Value t73702[] = {Value((W6_35849 / 2.0)), Value(3.05), Value(function(w4826, "", 1, {dim6_35837, D9_35835, d_35836}, 2))}; invoke(t73701, NM(546), SITE(46969), t73702, uint32_t(3)); }); });
return undefined;
}
// function 146190
Value w4874(const Call& c) { (void)c;   const Value s2_35986 = c.fn->held_()[0];  Value p3_36043 = c[0]; 
(void)({ Value t74371 = ({ const Value t74370 = get(s2_35986, NM(2032), SITE(47292)); !t74370.none() ? t74370 : Value(0.0); }); f4595(p3_36043, t74371, made(SHAPE(791), {get(s2_35986, NM(2087), SITE(47293))})); });
return undefined;
}
// function 146289
Value w4899(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_36080 = c.fn->held_()[0];  Value p3_36081 = c[0]; 
return ({ const Value t74521[] = {p3_36081, L2_36080}; call(G.spanner_3736, undefined, t74521, uint32_t(2)); });
}
// function 146808
Value w4931(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_36167 = c.fn->held_()[0];  Value p2_36170 = c[0]; 
if (equal(n3_36167, Value(0.0))) {
{
(void)({ const Value t74760 = p2_36170; ({ const Value t74761[] = {({ const Value t74762 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t74763[] = {Value(function(w4932, "", 1, {}, 2))}; invoke(t74762, NM(41), SITE(47505), t74763, uint32_t(1)); }); }), TX(2428), G.INK14_4555, Value(0.003)}; invoke(t74760, NM(702), SITE(47506), t74761, uint32_t(4)); }); });
}
}
if (equal(n3_36167, Value(1.0))) {
{
(void)({ const Value t74764 = p2_36170; ({ const Value t74765[] = {Value(0.0), Value(0.0), Value(0.015), TX(2403), G.INK14_4555, Value(0.003)}; invoke(t74764, NM(133), SITE(47507), t74765, uint32_t(6)); }); });
(void)({ const Value t74766 = p2_36170; ({ const Value t74767[] = {({ const Value t74768 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t74769[] = {Value(function(w4933, "", 1, {}, 2))}; invoke(t74768, NM(41), SITE(47508), t74769, uint32_t(1)); }); }), TX(4060), Value(0.0)}; invoke(t74766, NM(702), SITE(47509), t74767, uint32_t(3)); }); });
}
}
if (equal(n3_36167, Value(2.0))) {
{
(void)({ const Value t74770 = p2_36170; ({ const Value t74771[] = {Value(0.0), Value(0.0), Value(0.015), TX(2427), G.INK14_4555, Value(0.003)}; invoke(t74770, NM(133), SITE(47510), t74771, uint32_t(6)); }); });
(void)({ const Value t74772 = p2_36170; ({ const Value t74773[] = {Value(0.0), Value(0.0), Value(function(w4934, "", 1, {}, 2)), Value(0.5)}; invoke(t74772, NM(546), SITE(47511), t74773, uint32_t(4)); }); });
}
}
if (equal(n3_36167, Value(3.0))) {
{
(void)({ const Value t74774 = p2_36170; ({ const Value t74775[] = {Value(0.0), Value(0.0), Value(0.009), TX(4061), G.INK14_4555, Value(0.003)}; invoke(t74774, NM(133), SITE(47512), t74775, uint32_t(6)); }); });
for (Walk t74776(listed({Value((-1.0)), Value(1.0)})); t74776.next();) { Value d_36174 = t74776.now();
(void)({ const Value t74777 = p2_36170; ({ const Value t74778[] = {Value((num(d_36174) * 0.017)), Value(0.004), Value(0.011), Value(0.007), TX(4062), G.INK14_4555, Value(0.003)}; invoke(t74777, NM(284), SITE(47513), t74778, uint32_t(7)); }); });
}
}
}
return undefined;
}
// function 147537
Value w4992(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36331 = c.fn->held_()[0]; const double x02_36327 = num(c.fn->held_()[1]);  Value p_36340 = c[0]; 
if (less(t_36331, Value(6.6), 1)) {
{
Value q2_36341 = ({ const Value t75238[] = {t_36331, Value(6.6), Value(9.6)}; call(G.S19_4556, undefined, t75238, uint32_t(3)); });
(void)({ const Value t75239[] = {p_36340, Value(x02_36327), q2_36341, t_36331}; call(G.glitter_4587, undefined, t75239, uint32_t(4)); });
double f3_36342 = Jmod((num(t_36331) * 1.1), 1.0);
if (less(t_36331, Value(12.0), 0)) {
(void)({ const Value t75240 = p_36340; ({ const Value t75241[] = {Value((x02_36327 + 0.01)), ({ const Value t75242[] = {Value(0.21), Value(0.015), Value((f3_36342 * f3_36342))}; call(G.mix24_4551, undefined, t75242, uint32_t(3)); }), Value(0.007), Value(0.012), TX(4112), Value(0.0)}; invoke(t75240, NM(284), SITE(47749), t75241, uint32_t(6)); }); });
}
}
}
return undefined;
}
// view 147759
Value w5072(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_36577 = c.fn->held_()[0]; const Value G14_36578 = c.fn->held_()[1];  Value t_36586 = c[0]; 
return (less(t_36586, Value(9.6), 0) ? listed({({ const Value t75606[] = {Value((num(get(P14_36577, NM(127), SITE(48032))) - 0.4)), Value((num(get(P14_36577, NM(127), SITE(48033))) - 0.1)), ({ const Value t75607[] = {t_36586, Value(1.0), Value(3.0)}; call(G.S19_4556, undefined, t75607, uint32_t(3)); })}; call(G.mix24_4551, undefined, t75606, uint32_t(3)); }), Value(1.15), Value(1.35)}) : listed({add(get(G14_36578, NM(171), SITE(48034)), Value(0.2)), Value(0.9), Value(3.4)}));
}
// function 150986
Value w5282(const Call& c) { (void)c;   const Value G14_37452 = c.fn->held_()[0]; const Value d_37450 = c.fn->held_()[1]; const Value t_37465 = c.fn->held_()[2];  Value p2_37474 = c[0]; 
return f5258(p2_37474, G14_37452, get(d_37450, NM(361), SITE(49077)), t_37465);
}
// tryOut 156228
Value f5378() { Globals& G = *now_; 
(void)f5377(undefined);
if (truthy(({ const bool t77929 = (!truthy(get(G.S36_4958, NM(2197), SITE(49756))) || !truthy(get(G.S36_4958, NM(2198), SITE(49757)))); t77929 ? Value(t77929) : get(G.S36_4958, NM(2158), SITE(49758)); }))) {
return undefined;
}
Value t0_37809 = ({ const Value t77930 = global(NM(1006), SITE(49759)); invoke(t77930, NM(916), SITE(49760), nullptr, uint32_t(0)); });
Box* ran2_37810 = box(Value(0.0)); Box* key7_37811 = box(Value(false));
(void)({ const Value t77931 = G.host3_4939; ({ const Value t77932[] = {TX(4351), made(SHAPE(59), {Value(true)})}; invoke(t77931, NM(2174), SITE(49761), t77932, uint32_t(2)); }); });
(void)({ const Value t77933 = G.host3_4939; ({ const Value t77934[] = {TX(2552), made(SHAPE(946), {Value(72.0), Value(0.0)})}; invoke(t77933, NM(2174), SITE(49762), t77934, uint32_t(2)); }); });
(void)(G.trial_4979 = ({ const Value t77935[] = {Value(function(w5379, "", 0, {t0_37809, Value(reinterpret_cast<uint64_t>(ran2_37810), 0), Value(reinterpret_cast<uint64_t>(key7_37811), 0)}, 2)), Value(60.0)}; call(global(NM(2199), SITE(49763)), undefined, t77935, uint32_t(2)); }));
return undefined;
}
// function 158065
Value w5426(const Call& c) { (void)c;   const Value used_37937 = c.fn->held_()[0];  Value n3_37940 = c[0]; 
return Value(!truthy(({ const Value t78627 = used_37937; ({ const Value t78628[] = {n3_37940}; invoke(t78627, NM(401), SITE(50469), t78628, uint32_t(1)); }); })));
}
// people7 158350
Value f5430(Value t_37989, double dt_37990) { Globals& G = *now_; 
Value sc_37991 = (equal(get(G.S36_4958, NM(997), SITE(50949)), TX(15)) ? get(G.strip3_4950, NM(2108), SITE(50948)) : null); Value out7_37992 = ({ const Value t78976 = ({ Value t78974; t78974 = ({ const Value t78975 = sc_37991; if (t78975.none()) goto L78973; get(t78975, NM(2262), SITE(50950)); }); L78973: t78974; }); truthy(t78976) ? t78976 : Value(0.0); }); Value jet_37993 = ({ const Value t78980 = ({ Value t78978; t78978 = ({ const Value t78979 = sc_37991; if (t78979.none()) goto L78977; get(t78979, NM(2106), SITE(50951)); }); L78977: t78978; }); truthy(t78980) ? t78980 : Value(0.0); });
if (!equal(jet_37993, G.wasJet_5164)) {
(void)({ const Value t78981 = G.host3_4939; ({ const Value t78982[] = {TX(2552), made(SHAPE(946), {Value(77.0), (G.wasJet_5164 = jet_37993)})}; invoke(t78981, NM(2174), SITE(50952), t78982, uint32_t(2)); }); });
}
if ((!equal(out7_37992, G.wasOut_5163) && (((std::fabs((num(out7_37992) - num(G.wasOut_5163))) > 0.02) || equal(out7_37992, Value(1.0))) || equal(out7_37992, Value(0.0))))) {
{
(void)({ const Value t78983 = G.host3_4939; ({ const Value t78984[] = {TX(2552), made(SHAPE(946), {Value(74.0), out7_37992})}; invoke(t78983, NM(2174), SITE(50953), t78984, uint32_t(2)); }); });
if (equal(out7_37992, Value(1.0))) {
(void)({ const Value t78985 = G.stand6_4941; ({ const Value t78986[] = {TX(4596)}; invoke(t78985, NM(84), SITE(50954), t78986, uint32_t(1)); }); });
}
(void)(G.wasOut_5163 = out7_37992);
}
}
Value m3_37994 = (equal(get(G.S36_4958, NM(997), SITE(50957)), TX(15)) ? get(get(G.strip3_4950, NM(2108), SITE(50955)), NM(1689), SITE(50956)) : null);
if (!equal(m3_37994, G.man3_5161)) {
{
(void)(G.man3_5161 = m3_37994);
(void)(G.gone_5162 = false);
if (truthy(m3_37994)) {
(void)({ const Value t78987 = G.stand6_4941; ({ const Value t78988[] = {TX(2563)}; invoke(t78987, NM(84), SITE(50958), t78988, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t78996 = ({ const Value t78992 = ({ const Value t78990 = ({ const Value t78989 = G.man3_5161; !truthy(t78989) ? t78989 : Value(!G.gone_5162); }); !truthy(t78990) ? t78990 : get(G.man3_5161, NM(659), SITE(50959)); }); !truthy(t78992) ? t78992 : Value(({ Value t78991 = get(G.man3_5161, NM(88), SITE(50960)); less(t78991, Value((num(lengthOf(get(G.man3_5161, NM(659), SITE(50961)), SITE(50962))) - 2.0)), 3); })); }); !truthy(t78996) ? t78996 : Value(equal(({ Value t78994; t78994 = ({ const Value t78995 = get(G.man3_5161, NM(702), SITE(50963)); if (t78995.none()) goto L78993; get(t78995, NM(895), SITE(50964)); }); L78993: t78994; }), TX(218))); }))) {
{
(void)(G.gone_5162 = true);
(void)({ const Value t78997 = G.stand6_4941; ({ const Value t78998[] = {TX(218)}; invoke(t78997, NM(84), SITE(50965), t78998, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t79000 = ({ const bool t78999 = equal(get(G.S36_4958, NM(997), SITE(50966)), TX(2607)); !t78999 ? Value(t78999) : get(G.S36_4958, NM(2198), SITE(50967)); }); !truthy(t79000) ? t79000 : Value(!truthy(call(G.away2_5120, undefined, nullptr, uint32_t(0)))); }))) {
{
if (!truthy(get(G.tour_5121, NM(308), SITE(50968)))) {
(void)({ const Value t79001 = G.tour_5121; invoke(t79001, NM(567), SITE(50969), nullptr, uint32_t(0)); });
}
Value w_37995 = get(G.tour_5121, NM(308), SITE(50970)); double o_37996 = ({ Value t79003 = G.station4_4942; ({ const double t79002 = (double(i32(num(get(G.station4_4942, NM(304), SITE(50971)))) | i32(0.0)) + 1.0); set(t79003, NM(304), Value(t79002), SITE(50972)); t79002; }); });
if (((Jmod(o_37996, 15.0) == 1.0) || !truthy(get(G.station4_4942, NM(605), SITE(50973))))) {
(void)({ Value t79007 = G.station4_4942; ({ const Value t79006 = ({ const Value t79004 = w_37995; ({ const Value t79005[] = {get(G.tour_5121, NM(1621), SITE(50974)), get(G.tour_5121, NM(292), SITE(50975))}; invoke(t79004, NM(6), SITE(50976), t79005, uint32_t(2)); }); }); set(t79007, NM(605), t79006, SITE(50977)); t79006; }); });
}
Value a2_37997 = get(G.station4_4942, NM(605), SITE(50978));
{
double f3_37998 = (truthy(({ Value t79009; t79009 = ({ const Value t79010 = get(G.tour_5121, NM(1449), SITE(50980)); if (t79010.none()) goto L79008; get(t79010, NM(2264), SITE(50981)); }); L79008: t79009; })) ? (truthy(get(G.tour_5121, NM(2263), SITE(50979))) ? (-1.0) : 1.0) : 0.0);
if ((!equal(Value(f3_37998), get(G.station4_4942, NM(473), SITE(50982))) || (Jmod(o_37996, 90.0) == 2.0))) {
{
(void)({ const double t79011 = f3_37998; set(G.station4_4942, NM(473), Value(t79011), SITE(50983)); t79011; });
(void)({ const Value t79012 = G.host3_4939; ({ const Value t79013[] = {TX(2552), made(SHAPE(946), {Value(83.0), Value(f3_37998)})}; invoke(t79012, NM(2174), SITE(50984), t79013, uint32_t(2)); }); });
}
}
}
(void)({ Value t79018 = G.station4_4942; ({ const bool t79017 = equal(({ Value t79015; t79015 = ({ const Value t79016 = get(get(G.tour_5121, NM(556), SITE(50985)), NM(635), SITE(50986)); if (t79016.none()) goto L79014; get(t79016, NM(9), SITE(50987)); }); L79014: t79015; }), TX(18)); set(t79018, NM(2265), Value(t79017), SITE(50988)); t79017; }); });
(void)({ const Value t79019 = G.station4_4942; ({ const Value t79020[] = {({ Obj* t79021 = object(18); copyInto(t79021, get(G.tour_5121, NM(556), SITE(50989))); t79021->put(NM(346), (equal(({ Value t79028; t79028 = ({ const Value t79029 = get(get(G.tour_5121, NM(556), SITE(50996)), NM(635), SITE(50997)); if (t79029.none()) goto L79027; get(t79029, NM(9), SITE(50998)); }); L79027: t79028; }), TX(18)) ? Value(({ Value t79026 = ({ const Value t79022 = get(get(G.tour_5121, NM(556), SITE(50990)), NM(346), SITE(50991)); truthy(t79022) ? t79022 : Value(0.0); }); (num(t79026) * (truthy(({ Value t79024; t79024 = ({ const Value t79025 = get(G.tour_5121, NM(901), SITE(50992)); if (t79025.none()) goto L79023; get(t79025, NM(936), SITE(50993)); }); L79023: t79024; })) ? 0.5 : 0.36)); })) : get(get(G.tour_5121, NM(556), SITE(50994)), NM(346), SITE(50995)))); t79021->put(NM(287), ({ Value t79031; t79031 = ({ const Value t79032 = get(w_37995, NM(287), SITE(50999)); if (t79032.none()) goto L79030; get(t79032, NM(1), SITE(51000)); }); L79030: t79031; })); t79021->put(NM(1739), get(t_37989, NM(1739), SITE(51001))); t79021->put(NM(293), (truthy(get(a2_37997, NM(370), SITE(51003))) ? Value(0.0) : get(a2_37997, NM(293), SITE(51002)))); t79021->put(NM(294), get(a2_37997, NM(294), SITE(51004))); t79021->put(NM(569), Value(!!truthy(get(a2_37997, NM(569), SITE(51005))))); t79021->put(NM(79), Value((truthy(get(G.tour_5121, NM(79), SITE(51006))) ? 1.0 : 0.0))); t79021->put(NM(575), ({ const Value t79033 = regex(TX(4597), ""); ({ const Value t79034[] = {get(a2_37997, NM(491), SITE(51007))}; invoke(t79033, NM(357), SITE(51008), t79034, uint32_t(1)); }); })); t79021->put(NM(1378), get(G.tour_5121, NM(1378), SITE(51009))); t79021->put(NM(308), w_37995); t79021->put(NM(1621), get(G.tour_5121, NM(1621), SITE(51010))); t79021->put(NM(292), get(G.tour_5121, NM(292), SITE(51011))); t79021->put(NM(389), get(w_37995, NM(464), SITE(51012))); t79021->put(NM(605), a2_37997); t79021->put(NM(90), get(G.tour_5121, NM(90), SITE(51013))); t79021->put(NM(763), get(G.tour_5121, NM(2266), SITE(51014))); t79021->put(NM(2267), get(G.tour_5121, NM(346), SITE(51015))); Value{t79021}; })}; invoke(t79019, NM(2108), SITE(51016), t79020, uint32_t(1)); }); });
(void)(G.nearN_5018 = Jmod((G.nearN_5018 + 1.0), 6.0));
if (!truthy(G.nearN_5018)) {
for (Walk t79035(({ const Value t79036 = get(G.tour_5121, NM(346), SITE(51017)); truthy(t79036) ? t79036 : Value(array()); })); t79035.next();) { Value n3_37999 = t79035.now();
(void)({ const Value t79037 = G.host3_4939; ({ const Value t79038[] = {TX(205), n3_37999}; invoke(t79037, NM(2174), SITE(51018), t79038, uint32_t(2)); }); });
}
}
for (Walk t79039(({ const Value t79044 = ({ Value t79041; t79041 = ({ const Value t79042 = get(G.tour_5121, NM(1307), SITE(51019)); if (t79042.none()) goto L79040; ({ const Value t79043[] = {Value(0.0)}; invoke(t79042, NM(87), SITE(51020), t79043, uint32_t(1)); }); }); L79040: t79041; }); truthy(t79044) ? t79044 : Value(array()); })); t79039.next();) { Value n3_38000 = t79039.now();
{
if ((!G.airless_4966 && ((equal(get(n3_38000, NM(286), SITE(51021)), TX(443)) || equal(get(n3_38000, NM(286), SITE(51022)), TX(314))) || equal(get(n3_38000, NM(286), SITE(51023)), TX(1643))))) {
(void)({ const Value t79045 = G.host3_4939; ({ const Value t79046[] = {get(n3_38000, NM(286), SITE(51024)), n3_38000}; invoke(t79045, NM(2174), SITE(51025), t79046, uint32_t(2)); }); });
}
if ((!equal(get(n3_38000, NM(286), SITE(51026)), TX(443)) && !equal(get(n3_38000, NM(286), SITE(51027)), TX(314)))) {
(void)({ const Value t79047 = G.station4_4942; ({ const Value t79048[] = {n3_38000}; invoke(t79047, NM(1128), SITE(51028), t79048, uint32_t(1)); }); });
}
}
}
if (truthy(get(G.tour_5121, NM(848), SITE(51029)))) {
(void)({ const Value t79049 = G.station4_4942; ({ const Value t79050[] = {get(G.tour_5121, NM(848), SITE(51030)), get(G.tour_5121, NM(494), SITE(51031))}; invoke(t79049, NM(848), SITE(51032), t79050, uint32_t(2)); }); });
}
}
} else {
{
if (truthy(get(G.station4_4942, NM(473), SITE(51033)))) {
{
(void)({ const double t79051 = 0.0; set(G.station4_4942, NM(473), Value(t79051), SITE(51034)); t79051; });
(void)({ const Value t79052 = G.host3_4939; ({ const Value t79053[] = {TX(2552), made(SHAPE(946), {Value(83.0), Value(0.0)})}; invoke(t79052, NM(2174), SITE(51035), t79053, uint32_t(2)); }); });
}
}
(void)({ const Value t79054 = G.station4_4942; ({ const Value t79055[] = {made(SHAPE(700), {Value(true)})}; invoke(t79054, NM(2108), SITE(51036), t79055, uint32_t(1)); }); });
}
}
{
bool road6_38001 = equal(get(G.S36_4958, NM(997), SITE(51037)), TX(2607)); double off3_38002 = (road6_38001 ? (Jround((20.0 * Jmax(0.0, Jmin(1.0, ({ Value t79060 = ({ const Value t79059 = ({ Value t79057; t79057 = ({ const Value t79058 = get(G.tour_5121, NM(859), SITE(51038)); if (t79058.none()) goto L79056; get(t79058, NM(829), SITE(51039)); }); L79056: t79057; }); truthy(t79059) ? t79059 : Value(0.0); }); (num(t79060) / num(get(G.STOP_570, NM(829), SITE(51040)))); }))))) / 20.0) : 0.0); bool foot7_38003 = ((road6_38001 && !!truthy(get(G.tour_5121, NM(901), SITE(51041)))) || ((equal(get(G.S36_4958, NM(997), SITE(51042)), TX(15)) && !!truthy(({ Value t79062; t79062 = ({ const Value t79063 = get(G.strip3_4950, NM(2108), SITE(51043)); if (t79063.none()) goto L79061; get(t79063, NM(1689), SITE(51044)); }); L79061: t79062; }))) && !truthy(get(get(G.strip3_4950, NM(2108), SITE(51045)), NM(847), SITE(51046)))));
if ((!(off3_38002 == G.aside4_4964) || !(foot7_38003 == G.afoot_4965))) {
{
(void)(G.aside4_4964 = off3_38002);
(void)(G.afoot_4965 = foot7_38003);
(void)f5373();
}
}
}
{
Value a2_38004 = (equal(get(G.S36_4958, NM(997), SITE(51048)), TX(2607)) ? ({ const Value t79064 = get(G.station4_4942, NM(457), SITE(51047)); !t79064.none() ? t79064 : Value(1.0); }) : Value(1.0)); bool q2_38005 = ({ bool t79065 = G.airless_4966; !(t79065 == (equal(get(G.S36_4958, NM(997), SITE(51049)), TX(2607)) && !!truthy(get(G.station4_4942, NM(894), SITE(51050))))); });
if ((q2_38005 || (!equal(a2_38004, G.thin_4967) && ((std::fabs((num(a2_38004) - num(G.thin_4967))) > 0.07) || equal(a2_38004, Value(1.0)))))) {
{
if (q2_38005) {
(void)(G.airless_4966 = !G.airless_4966);
}
(void)(G.thin_4967 = ({ const Value t79066 = a2_38004; truthy(t79066) ? t79066 : Value(1.0); }));
(void)f5373();
}
}
}
if (((equal(get(G.S36_4958, NM(997), SITE(51051)), TX(15)) && equal(get(t_37989, NM(1622), SITE(51052)), Value(2.0))) && less(({ const Value t79071 = ({ Value t79068; t79068 = ({ const Value t79070 = ({ const Value t79069 = get(G.strip3_4950, NM(2108), SITE(51053)); if (t79069.none()) goto L79067; get(t79069, NM(2268), SITE(51054)); }); if (t79070.none()) goto L79067; get(t79070, NM(1067), SITE(51055)); }); L79067: t79068; }); truthy(t79071) ? t79071 : Value(0.0); }), Value(0.06), 1))) {
(void)({ const Value t79072 = G.stand6_4941; ({ const Value t79073[] = {TX(4598)}; invoke(t79072, NM(84), SITE(51056), t79073, uint32_t(1)); }); });
}
(void)({ const Value t79074 = G.pa_4940; ({ const Value t79075[] = {({ const Value t79076 = call(G.racing_4975, undefined, nullptr, uint32_t(0)); !truthy(t79076) ? t79076 : Value(!truthy(call(G.away2_5120, undefined, nullptr, uint32_t(0)))); }), G.welcome_4976}; invoke(t79074, NM(2269), SITE(51057), t79075, uint32_t(2)); }); });
(void)({ const Value t79077 = G.stand6_4941; ({ const Value t79078[] = {made(SHAPE(963), {(truthy(({ const Value t79080 = ({ const Value t79079 = call(G.away2_5120, undefined, nullptr, uint32_t(0)); truthy(t79079) ? t79079 : Value(!truthy(get(G.S36_4958, NM(2198), SITE(51058)))); }); truthy(t79080) ? t79080 : Value(!truthy(call(G.racing_4975, undefined, nullptr, uint32_t(0)))); })) ? TX(207) : TX(15))})}; invoke(t79077, NM(2108), SITE(51059), t79078, uint32_t(1)); }); });
(void)({ const Value t79081 = G.stand6_4941; ({ const Value t79082[] = {t_37989, Value(dt_37990), (truthy(({ const Value t79084 = get(G.S36_4958, NM(2204), SITE(51062)); !truthy(t79084) ? t79084 : Value(equal(get(t_37989, NM(1622), SITE(51063)), Value(2.0))); })) ? Value(({ Value t79083 = get(t_37989, NM(1621), SITE(51060)); (num(t79083) - num(get(f5383(t_37989), NM(1621), SITE(51061)))); })) : null)}; invoke(t79081, NM(2270), SITE(51064), t79082, uint32_t(3)); }); });
return undefined;
}
// taper 552
Value w5528(const Call& c) { Globals& G = *now_; (void)c;     Value a2_38227 = c[0]; Value b_38228 = c[1]; 
return Value(((({ Value t79883 = ({ const Value t79879 = G.WIDE_55; ({ const Value t79880[] = {a2_38227}; invoke(t79879, NM(10), SITE(51805), t79880, uint32_t(1)); }); }); !equal(t79883, ({ const Value t79881 = G.WIDE_55; ({ const Value t79882[] = {b_38228}; invoke(t79881, NM(10), SITE(51806), t79882, uint32_t(1)); }); })); }) || (equal(a2_38227, TX(4639)) || equal(b_38228, TX(4639)))) ? 130.0 : 75.0));
}
// step 701
Value w5545(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_38271 = c[0]; Value dt_38272 = c[1]; Value t79983 = c[2]; if (t79983.undef()) t79983 = Value(object()); Value o_38273 = t79983; 
if ((less(dt_38272, Value(0.004), 1) && less(dt_38272, Value(0.2), 0))) {
(void)({ const Value t79988 = ({ Value t79987 = ({ const Value t79984 = get(self, NM(934), SITE(51873)); truthy(t79984) ? t79984 : Value((1.0 / 60.0)); }); add(t79987, Value((({ Value t79986 = dt_38272; (num(t79986) - num(({ const Value t79985 = get(self, NM(934), SITE(51874)); truthy(t79985) ? t79985 : Value((1.0 / 60.0)); }))); }) * 0.05))); }); set(self, NM(934), t79988, SITE(51875)); t79988; });
}
(void)({ const Value t79989 = t_38271; set(self, NM(89), t79989, SITE(51876)); t79989; });
(void)(dt_38272 = ({ const Value t79990[] = {dt_38272, Value(0.0), Value(0.1)}; call(G.clamp_24, undefined, t79990, uint32_t(3)); }));
Value vel_38274 = ({ const Value t79992 = get(t_38271, NM(1381), SITE(51877)); !t79992.none() ? t79992 : Value((num(({ const Value t79991 = get(t_38271, NM(1739), SITE(51878)); truthy(t79991) ? t79991 : Value(0.0); })) / 3.6)); }); Value want_38275 = ({ const Value t79994 = ({ Value t79993 = G.HOW_75; element(t79993, get(G.set_71, NM(2362), SITE(51879))); }); !t79994.none() ? t79994 : Value(1.0); }); double q2_38276 = (equal(get(self, NM(2241), SITE(51882)), null) ? 0.0 : ({ Value t79995 = get(t_38271, NM(89), SITE(51880)); (num(t79995) - num(get(self, NM(2241), SITE(51881)))); })); bool fresh4_38277 = (((equal(get(self, NM(2241), SITE(51883)), null) || (q2_38276 < 0.0)) || (q2_38276 > 2.5)) || (std::fabs((num(vel_38274) - num(get(self, NM(1092), SITE(51884))))) > ((60.0 * Jmax(q2_38276, 0.02)) + 4.0)));
(void)({ const Value t79996 = get(t_38271, NM(89), SITE(51885)); set(self, NM(2241), t79996, SITE(51886)); t79996; });
if ((equal(get(self, NM(88), SITE(51887)), null) || fresh4_38277)) {
(void)({ const Value t79997 = want_38275; set(self, NM(88), t79997, SITE(51888)); t79997; });
} else {
{
(void)({ const Value t79998 = self; const Value t80000 = get(t79998, NM(88), SITE(51889)); const Value t80001 = add(t80000, Value(({ double t80002 = (num(want_38275) - num(get(self, NM(88), SITE(51890)))); (t80002 * (1.0 - std::exp(((-num(dt_38272)) * 3.0)))); }))); set(t79998, NM(88), t80001, SITE(51891)); t80001; });
if ((std::fabs((num(get(self, NM(88), SITE(51892))) - num(want_38275))) < 0.004)) {
(void)({ const Value t80003 = want_38275; set(self, NM(88), t80003, SITE(51893)); t80003; });
}
}
}
Value k_38278 = get(self, NM(88), SITE(51894));
if (!truthy(k_38278)) {
{
(void)({ const Value t80004 = vel_38274; set(self, NM(1092), t80004, SITE(51895)); t80004; });
Value l_38308 = get(self, NM(2241), SITE(51896));
(void)({ const Value t80005 = self; invoke(t80005, NM(2358), SITE(51897), nullptr, uint32_t(0)); });
(void)({ const Value t80006 = l_38308; set(self, NM(2241), t80006, SITE(51898)); t80006; });
(void)({ const Value t80007 = vel_38274; set(self, NM(321), t80007, SITE(51899)); t80007; });
return self;
}
}
(void)({ const bool t80008 = true; set(self, NM(84), Value(t80008), SITE(51900)); t80008; });
Value a2_38279 = (fresh4_38277 ? Value(0.0) : ((q2_38276 > 0.0001) ? ({ const Value t80009[] = {Value(({ double t80010 = ((num(vel_38274) - num(get(self, NM(1092), SITE(51901)))) / q2_38276); (t80010 / G.G_63); })), Value((-6.0)), Value(6.0)}; call(G.clamp_24, undefined, t80009, uint32_t(3)); }) : ({ const Value t80011 = get(self, NM(80), SITE(51902)); truthy(t80011) ? t80011 : Value(0.0); }))); double v_38280 = std::fabs(num(vel_38274)); double dir_38281 = (less(vel_38274, Value((-0.3)), 0) ? (-1.0) : 1.0);
(void)({ const Value t80012 = vel_38274; set(self, NM(1092), t80012, SITE(51903)); t80012; });
(void)({ const Value t80013 = a2_38279; set(self, NM(80), t80013, SITE(51904)); t80013; });
(void)({ const Value t80014 = vel_38274; set(self, NM(321), t80014, SITE(51905)); t80014; });
const Value t80015 = self; needObject(t80015); Value P14_38282 = get(t80015, NM(99), SITE(51906)); Value B8_38283 = get(t80015, NM(775), SITE(51907)); Value L2_38284 = get(t80015, NM(97), SITE(51908)); Value N8_38285 = get(t80015, NM(441), SITE(51909)); Value S37_38286 = get(t80015, NM(131), SITE(51910));
double wheel5_38287 = (num(({ const Value t80016 = get(t_38271, NM(2363), SITE(51911)); truthy(t80016) ? t80016 : Value(0.0); })) / 3.6); Value turn4_38288 = ({ const Value t80017[] = {Value((((wheel5_38287 - v_38280) - 0.8) / (3.0 + (v_38280 * 0.25))))}; call(G.clamp_24, undefined, t80017, uint32_t(1)); });
(void)({ const Value t80018 = self; const Value t80020 = get(t80018, NM(644), SITE(51912)); const Value t80021 = add(t80020, Value(({ double t80022 = (num(turn4_38288) - num(get(self, NM(644), SITE(51913)))); (t80022 * (1.0 - std::exp(((-num(dt_38272)) * 7.0)))); }))); set(t80018, NM(644), t80021, SITE(51914)); t80021; });
bool wrecked2_38289 = (equal(get(t_38271, NM(1622), SITE(51915)), Value(5.0)) && less(get(t_38271, NM(1621), SITE(51916)), Value(0.0), 1));
double nos_38290 = (less(({ const Value t80023 = get(t_38271, NM(1918), SITE(51917)); truthy(t80023) ? t80023 : Value(0.0); }), Value(0.02), 1) ? 1.0 : 0.0); double w_38291 = (3.4 + (1.6 * Jmin(1.4, std::fabs(num(a2_38279))))); double way2_38292 = (wrecked2_38289 ? 0.0 : ({ Value t80025 = ({ const Value t80024[] = {a2_38279}; call(G.place_80, undefined, t80024, uint32_t(1)); }); (num(t80025) * (1.0 - (0.6 * num(get(self, NM(644), SITE(51918)))))); }));
if (fresh4_38277) {
{
(void)({ const double t80031 = ({ const double t80030 = ({ const double t80029 = ({ const double t80028 = ({ const double t80027 = ({ const double t80026 = 0.0; set(S37_38286, NM(321), Value(t80026), SITE(51919)); t80026; }); set(N8_38285, NM(321), Value(t80027), SITE(51920)); t80027; }); set(L2_38284, NM(321), Value(t80028), SITE(51921)); t80028; }); set(B8_38283, NM(321), Value(t80029), SITE(51922)); t80029; }); set(P14_38282, NM(321), Value(t80030), SITE(51923)); t80030; }); set(P14_38282, NM(0), Value(t80031), SITE(51924)); t80031; });
(void)({ const double t80033 = ({ const double t80032 = nos_38290; set(S37_38286, NM(0), Value(t80032), SITE(51925)); t80032; }); set(N8_38285, NM(0), Value(t80033), SITE(51926)); t80033; });
(void)({ const Value t80034 = turn4_38288; set(self, NM(644), t80034, SITE(51927)); t80034; });
(void)({ const double t80035 = 9.0; set(self, NM(1151), Value(t80035), SITE(51928)); t80035; });
(void)({ const Value t80036 = get(o_38273, NM(416), SITE(51929)); set(self, NM(416), t80036, SITE(51930)); t80036; });
(void)({ const double t80037 = 0.0; set(get(self, NM(330), SITE(51931)), NM(7), Value(t80037), SITE(51932)); t80037; });
}
}
(void)({ const Value t80038[] = {P14_38282, Value(way2_38292), Value(w_38291), dt_38272}; call(G.spring_79, undefined, t80038, uint32_t(4)); });
(void)({ const Value t80039[] = {N8_38285, Value(nos_38290), Value(7.0), dt_38272}; call(G.spring_79, undefined, t80039, uint32_t(4)); });
(void)({ const Value t80040[] = {S37_38286, Value(nos_38290), Value(1.3), dt_38272}; call(G.spring_79, undefined, t80040, uint32_t(4)); });
(void)({ const Value t80043 = ({ const Value t80041[] = {Value(({ Value t80042 = get(N8_38285, NM(0), SITE(51933)); (num(t80042) - num(get(S37_38286, NM(0), SITE(51934)))); }))}; call(G.clamp_24, undefined, t80041, uint32_t(1)); }); set(self, NM(5), t80043, SITE(51935)); t80043; });
Value fast_38293 = ({ const Value t80044[] = {Value(v_38280), Value(14.0), Value(76.0)}; call(G.ease_27, undefined, t80044, uint32_t(3)); }); double ahead2_38294 = (equal(get(o_38273, NM(903), SITE(51936)), Value(false)) ? 0.0 : 1.0); double to_38295 = ({ double t80046 = (3.6 * num(fast_38293)); (t80046 - (1.6 * (1.0 - num(({ const Value t80045[] = {Value(v_38280), Value(0.5), Value(14.0)}; call(G.ease_27, undefined, t80045, uint32_t(3)); }))))); }); double lead_38296 = ((((-0.06) * num(fast_38293)) * dir_38281) * ahead2_38294);
if (fresh4_38277) {
{
(void)({ const double t80047 = to_38295; set(B8_38283, NM(0), Value(t80047), SITE(51937)); t80047; });
(void)({ const double t80048 = lead_38296; set(L2_38284, NM(0), Value(t80048), SITE(51938)); t80048; });
}
}
(void)({ const Value t80049[] = {B8_38283, Value(to_38295), Value(1.6), dt_38272}; call(G.spring_79, undefined, t80049, uint32_t(4)); });
(void)({ const Value t80050[] = {L2_38284, Value(lead_38296), Value(1.1), dt_38272}; call(G.spring_79, undefined, t80050, uint32_t(4)); });
(void)({ const double t80052 = (num(({ Value t80051 = get(B8_38283, NM(0), SITE(51939)); add(t80051, Value((2.2 * num(get(N8_38285, NM(0), SITE(51940)))))); })) * num(k_38278)); set(self, NM(107), Value(t80052), SITE(51941)); t80052; });
(void)({ const double t80053 = (30.0 / num(add(Value(30.0), get(self, NM(107), SITE(51942))))); set(self, NM(449), Value(t80053), SITE(51943)); t80053; });
Value at11_38297 = ({ const Value t80054 = get(o_38273, NM(6), SITE(51944)); !t80054.none() ? t80054 : Value(0.34); }); double low9_38298 = ({ double t80056 = G.LOW_76; Jmax(t80056, Jmin(num(at11_38297), num(add(({ const Value t80055 = get(o_38273, NM(660), SITE(51945)); truthy(t80055) ? t80055 : Value(0.0); }), Value(0.02))))); }); double high4_38299 = Jmax(num(at11_38297), ({ double t80058 = G.HIGH_77; Jmin(t80058, (1.0 - num(({ const Value t80057 = get(o_38273, NM(473), SITE(51946)); truthy(t80057) ? t80057 : Value(0.0); })))); }));
Value x_38300 = add(at11_38297, Value((num(({ Value t80060 = ({ Value t80059 = get(P14_38282, NM(0), SITE(51947)); add(t80059, get(L2_38284, NM(0), SITE(51948))); }); add(t80060, Value((0.035 * num(get(self, NM(5), SITE(51949)))))); })) * num(k_38278))));
double soft9_38301 = 0.05;
if (less(x_38300, Value((low9_38298 + soft9_38301)), 0)) {
(void)(x_38300 = Value((low9_38298 + (soft9_38301 * std::exp((((num(x_38300) - low9_38298) - soft9_38301) / soft9_38301))))));
}
if (less(x_38300, Value((high4_38299 - soft9_38301)), 1)) {
(void)(x_38300 = Value((high4_38299 - (soft9_38301 * std::exp((((high4_38299 - soft9_38301) - num(x_38300)) / soft9_38301))))));
}
double near11_38302 = ((less(at11_38297, Value((low9_38298 + soft9_38301)), 0) || less(at11_38297, Value((high4_38299 - soft9_38301)), 1)) ? 0.0 : (num(x_38300) - num(at11_38297)));
(void)({ const Value t80065 = (fresh4_38277 ? Value(near11_38302) : ({ Value t80064 = get(self, NM(702), SITE(51950)); add(t80064, ({ const Value t80061[] = {Value((near11_38302 - num(get(self, NM(702), SITE(51951))))), Value(({ double t80062 = (-G.MOST2_78); (t80062 * num(dt_38272)); })), Value(({ double t80063 = G.MOST2_78; (t80063 * num(dt_38272)); }))}; call(G.clamp_24, undefined, t80061, uint32_t(3)); })); })); set(self, NM(702), t80065, SITE(51952)); t80065; });
(void)({ const Value t80066 = self; const Value t80068 = get(t80066, NM(2360), SITE(51953)); const Value t80069 = add(t80068, Value(({ Value t80070 = dt_38272; (num(t80070) * (8.0 + (5.0 * num(fast_38293)))); }))); set(t80066, NM(2360), t80069, SITE(51954)); t80069; });
Value rough_38303 = ({ const Value t80071 = get(o_38273, NM(19), SITE(51955)); !t80071.none() ? t80071 : Value(0.2); }); Value sh2_38304 = (truthy(({ const Value t80072[] = {TX(1122)}; call(G.lively_73, undefined, t80072, uint32_t(1)); })) ? k_38278 : Value(0.0)); double amp_38305 = ({ double t80084 = ({ double t80079 = ({ double t80075 = ({ double t80074 = (1.5 * num(sh2_38304)); (t80074 * num(({ const Value t80073[] = {Value(v_38280), Value((46.0 - (14.0 * num(rough_38303)))), Value(86.0)}; call(G.ease_27, undefined, t80073, uint32_t(3)); }))); }); (t80075 * (0.55 + (0.75 * num(rough_38303)))); }); (t80079 + ({ double t80078 = ({ double t80076 = (0.5 * num(sh2_38304)); (t80076 * num(get(N8_38285, NM(0), SITE(51956)))); }); (t80078 * num(({ const Value t80077[] = {Value(v_38280), Value(5.0), Value(30.0)}; call(G.ease_27, undefined, t80077, uint32_t(3)); }))); })); }); (t80084 + ({ double t80083 = ({ double t80081 = (1.7 * num(sh2_38304)); (t80081 * num(({ const Value t80080 = get(o_38273, NM(479), SITE(51957)); truthy(t80080) ? t80080 : Value(0.0); }))); }); (t80083 * num(({ const Value t80082[] = {Value(v_38280), Value(3.0), Value(22.0)}; call(G.ease_27, undefined, t80082, uint32_t(3)); }))); })); });
if (({ Value t80085 = get(o_38273, NM(416), SITE(51958)); !equal(t80085, get(self, NM(416), SITE(51959))); })) {
{
(void)({ const Value t80086 = get(o_38273, NM(416), SITE(51960)); set(self, NM(416), t80086, SITE(51961)); t80086; });
if ((v_38280 > 12.0)) {
(void)({ const Value t80087 = self; ({ const Value t80088[] = {Value(1.1)}; invoke(t80087, NM(832), SITE(51962), t80088, uint32_t(1)); }); });
}
}
}
(void)({ const Value t80089 = self; const Value t80091 = get(t80089, NM(1151), SITE(51963)); const Value t80092 = add(t80091, dt_38272); set(t80089, NM(1151), t80092, SITE(51964)); t80092; });
double kn_38306 = (truthy(({ const Value t80096 = sh2_38304; !truthy(t80096) ? t80096 : Value(less(get(self, NM(1151), SITE(51968)), Value(0.3), 0)); })) ? ({ double t80095 = ({ double t80094 = (num(get(self, NM(2359), SITE(51965))) * num(sh2_38304)); (t80094 * std::sin(({ double t80093 = (G.TAU_62 * 7.0); (t80093 * num(get(self, NM(1151), SITE(51966)))); }))); }); (t80095 * std::exp(((-num(get(self, NM(1151), SITE(51967)))) / 0.055))); }) : 0.0);
(void)({ const Value t80099 = ({ const Value t80097[] = {Value((((amp_38305 * num(({ const Value t80098[] = {Value(3.0), Value(1.0), get(self, NM(2360), SITE(51969))}; call(G.noise_29, undefined, t80098, uint32_t(3)); }))) * 1.25) + kn_38306)), Value((-4.0)), Value(4.0)}; call(G.clamp_24, undefined, t80097, uint32_t(3)); }); set(self, NM(364), t80099, SITE(51970)); t80099; });
(void)({ const double t80101 = (((amp_38305 * 0.5) * num(({ const Value t80100[] = {Value(3.0), Value(2.0), Value((num(get(self, NM(2360), SITE(51971))) * 0.9))}; call(G.noise_29, undefined, t80100, uint32_t(3)); }))) - (kn_38306 * 0.4)); set(self, NM(363), Value(t80101), SITE(51972)); t80101; });
double bl_38307 = (truthy(({ const Value t80102[] = {TX(4640)}; call(G.lively_73, undefined, t80102, uint32_t(1)); })) ? Jmin(1.3, num(k_38278)) : 0.0);
(void)({ const double t80107 = (bl_38307 * ({ Value t80106 = ({ const Value t80103[] = {Value(v_38280), Value(48.0), Value(80.0)}; call(G.ease_27, undefined, t80103, uint32_t(3)); }); Jmax(num(t80106), ({ double t80105 = (0.85 * num(get(N8_38285, NM(0), SITE(51973)))); (t80105 * num(({ const Value t80104[] = {Value(v_38280), Value(8.0), Value(25.0)}; call(G.ease_27, undefined, t80104, uint32_t(3)); }))); })); })); set(self, NM(334), Value(t80107), SITE(51974)); t80107; });
(void)({ const double t80109 = (truthy(bl_38307) ? ({ double t80108 = (0.07 * num(k_38278)); (t80108 * (1.0 + (0.7 * num(get(N8_38285, NM(0), SITE(51975)))))); }) : 0.0); set(self, NM(1435), Value(t80109), SITE(51976)); t80109; });
(void)({ const Value t80112 = ({ const Value t80110 = self; ({ const Value t80111[] = {Value(Jmax(v_38280, wheel5_38287)), get(o_38273, NM(313), SITE(51977))}; invoke(t80110, NM(1436), SITE(51978), t80111, uint32_t(2)); }); }); set(self, NM(1104), t80112, SITE(51979)); t80112; });
(void)({ const Value t80115 = ({ const Value t80113 = self; ({ const Value t80114[] = {Value(v_38280), get(o_38273, NM(313), SITE(51980))}; invoke(t80113, NM(1436), SITE(51981), t80114, uint32_t(2)); }); }); set(self, NM(574), t80115, SITE(51982)); t80115; });
{ Value i_38309 = lengthOf(get(self, NM(330), SITE(51983)), SITE(51984));
for (; truthy(({ const double t80117 = num(i_38309); i_38309 = Value((t80117 - 1.0)); t80117; })); ) {
{
Value l_38310 = ({ Value t80118 = get(self, NM(330), SITE(51985)); element(t80118, i_38309); });
(void)({ const Value t80119 = l_38310; const Value t80121 = get(t80119, NM(89), SITE(51986)); const Value t80122 = add(t80121, dt_38272); set(t80119, NM(89), t80122, SITE(51987)); t80122; });
(void)({ const Value t80123 = l_38310; const Value t80125 = get(t80123, NM(2364), SITE(51988)); const double t80126 = (num(t80125) * std::exp(((-num(dt_38272)) * 1.5))); set(t80123, NM(2364), Value(t80126), SITE(51989)); t80126; });
(void)({ const Value t80127 = l_38310; const Value t80129 = get(t80127, NM(1730), SITE(51990)); const Value t80130 = add(t80129, Value(({ double t80131 = ((-1.6) - num(get(l_38310, NM(1730), SITE(51991)))); (t80131 * (1.0 - std::exp(((-num(dt_38272)) * 1.8)))); }))); set(t80127, NM(1730), t80130, SITE(51992)); t80130; });
(void)({ const Value t80132 = l_38310; const Value t80134 = get(t80132, NM(300), SITE(51993)); const Value t80135 = add(t80134, Value(({ Value t80136 = get(l_38310, NM(2364), SITE(51994)); (num(t80136) * num(dt_38272)); }))); set(t80132, NM(300), t80135, SITE(51995)); t80135; });
(void)({ const Value t80137 = l_38310; const Value t80139 = get(t80137, NM(349), SITE(51996)); const Value t80140 = add(t80139, Value(({ double t80144 = ({ Value t80141 = get(l_38310, NM(1730), SITE(51997)); (num(t80141) * num(dt_38272)); }); (t80144 + ({ double t80143 = (std::sin(num(({ double t80142 = (num(get(l_38310, NM(89), SITE(51998))) * 9.0); add(Value(t80142), get(l_38310, NM(80), SITE(51999))); }))) * 0.6); (t80143 * num(dt_38272)); })); }))); set(t80137, NM(349), t80140, SITE(52000)); t80140; });
(void)({ const Value t80145 = l_38310; const Value t80147 = get(t80145, NM(80), SITE(52001)); const Value t80148 = add(t80147, Value(({ Value t80149 = get(l_38310, NM(32), SITE(52002)); (num(t80149) * num(dt_38272)); }))); set(t80145, NM(80), t80148, SITE(52003)); t80148; });
if ((({ Value t80150 = get(l_38310, NM(89), SITE(52004)); less(t80150, get(l_38310, NM(85), SITE(52005)), 1); }) || (less(get(l_38310, NM(349), SITE(52006)), Value(0.02), 0) && less(get(l_38310, NM(89), SITE(52007)), Value(0.3), 1)))) {
(void)({ const Value t80151 = get(self, NM(330), SITE(52008)); ({ const Value t80152[] = {i_38309, Value(1.0)}; invoke(t80151, NM(87), SITE(52009), t80152, uint32_t(2)); }); });
}
}
} }
return self;
}
// function 1194
Value w5580(const Call& c) { (void)c;   const double a2_38659 = num(c.fn->held_()[0]); const double b_38660 = num(c.fn->held_()[1]); const Value n3_38658 = c.fn->held_()[2];  Value __38661 = c[0]; Value i_38662 = c[1]; 
return Value((a2_38659 + ({ double t80707 = ((b_38660 - a2_38659) * num(i_38662)); (t80707 / (num(n3_38658) - 1.0)); })));
}
// back 3008
Value w5769(const Call& c) { (void)c; Value self = c.self;  const Value figured_39129 = c.fn->held_()[0]; const Value U2_39112 = c.fn->held_()[1]; const Value clk2_39101 = c.fn->held_()[2];  Value p_39636 = c[0]; Value S37_39637 = c[1]; Value D9_39638 = c[2]; 
Value W6_39639 = TX(5122); Value G14_39640 = TX(5123); Value st4_39641 = made(SHAPE(995), {Value(0.56), Value(0.13), Value(0.9)});
(void)({ const Value t83183 = p_39636; ({ const Value t83184[] = {row({-186.0, 84.0, -182.0, -24.0, -140.0, -58.0, -84.0, -66.0, -50.0, -96.0, 50.0, -96.0, 84.0, -66.0, 140.0, -58.0, 182.0, -24.0, 186.0, 84.0, 172.0, 96.0, -172.0, 96.0}), row({12.0, 34.0, 40.0, 30.0, 34.0, 34.0, 34.0, 34.0, 30.0, 40.0, 34.0, 12.0, 10.0, 10.0}), ({ const Value t83185 = p_39636; ({ const Value t83186[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(96.0), TX(5124), TX(5125), TX(2477)}; invoke(t83185, NM(1040), SITE(54306), t83186, uint32_t(7)); }); }), TX(4804), Value(1.4)}; invoke(t83183, NM(402), SITE(54307), t83184, uint32_t(5)); }); });
(void)({ const Value t83187 = p_39636; ({ const Value t83188[] = {row({-174.0, 78.0, -170.0, -20.0, -134.0, -50.0, -80.0, -58.0, -46.0, -88.0, 46.0, -88.0, 80.0, -58.0, 134.0, -50.0, 170.0, -20.0, 174.0, 78.0, 164.0, 87.0, -164.0, 87.0}), row({9.0, 28.0, 34.0, 26.0, 30.0, 30.0, 30.0, 30.0, 26.0, 34.0, 28.0, 9.0, 8.0, 8.0}), TX(4782), TX(4778), Value(1.2)}; invoke(t83187, NM(402), SITE(54308), t83188, uint32_t(5)); }); });
for (Walk t83189(listed({get(self, NM(97), SITE(54309)), get(self, NM(96), SITE(54310)), listed({Value(0.0), Value((-8.0)), Value(69.0)})})); t83189.next();) { const Value t83190 = listOf(t83189.now()); Value x_39648 = element(t83190, 0.0); Value y_39649 = element(t83190, 1.0); Value r4_39650 = element(t83190, 2.0);
{
(void)({ const Value t83191 = p_39636; ({ const Value t83192[] = {x_39648, y_39649, add(r4_39650, Value(4.0)), TX(4778)}; invoke(t83191, NM(130), SITE(54311), t83192, uint32_t(4)); }); });
(void)({ const Value t83193 = p_39636; ({ const Value t83194[] = {x_39648, y_39649, add(r4_39650, Value(3.0)), Value(1.6), TX(5126)}; invoke(t83193, NM(450), SITE(54312), t83194, uint32_t(5)); }); });
(void)({ const Value t83195 = p_39636; ({ const Value t83196[] = {x_39648, y_39649, add(r4_39650, Value(1.0)), TX(383), TX(4883)}; invoke(t83195, NM(196), SITE(54313), t83196, uint32_t(5)); }); });
}
}
(void)({ const Value t83197 = p_39636; ({ const Value t83198[] = {S37_39637, Value(65.0), made(SHAPE(1020), {listed({Value(10.0), Value(5.0), Value(0.0)}), listed({Value(2.5), Value(1.2), Value(0.0)}), listed({W6_39639, G14_39640, W6_39639}), TX(5127)})}; invoke(t83197, NM(2430), SITE(54314), t83198, uint32_t(3)); }); });
(void)({ const Value t83199 = p_39636; ({ const Value t83200[] = {S37_39637, get(S37_39637, NM(278), SITE(54315)), get(S37_39637, NM(412), SITE(54316)), Value(65.5), Value(4.0), TX(5128)}; invoke(t83199, NM(878), SITE(54317), t83200, uint32_t(6)); }); });
(void)({ const Value t83201 = p_39636; ({ const Value t83202[] = {S37_39637, Value(47.0), Value(13.0), W6_39639, made(SHAPE(1021), {st4_39641, TX(5129)})}; invoke(t83201, NM(2431), SITE(54318), t83202, uint32_t(5)); }); });
(void)({ const Value t83203 = p_39636; ({ const Value t83204[] = {add(TX(5041), get(S37_39637, NM(2432), SITE(54319))), Value(0.0), Value(14.0), Value(7.0), G14_39640, made(SHAPE(1024), {Value(46.0)})}; invoke(t83203, NM(696), SITE(54320), t83204, uint32_t(6)); }); });
const Value t83205 = listOf(get(self, NM(96), SITE(54321))); Value a2_39642 = element(t83205, 0.0); Value b_39643 = element(t83205, 1.0); Value r_39644 = element(t83205, 2.0);
(void)({ const Value t83206[] = {p_39636, a2_39642, b_39643, r_39644, Value(400.0), made(SHAPE(1046), {Value((-132.0)), Value(132.0), Value(100.0), Value(9.0), st4_39641, listed({Value(0.14), Value(0.08)}), listed({Value(2.2), Value(1.1)}), Value(0.69), Value(0.3)})}; call(figured_39129, undefined, t83206, uint32_t(6)); });
(void)({ const Value t83207 = p_39636; ({ const Value t83208[] = {get(U2_39112, NM(304), SITE(54322)), a2_39642, Value((num(b_39643) - 13.0)), Value(6.6), G14_39640}; invoke(t83207, NM(696), SITE(54323), t83208, uint32_t(5)); }); });
const Value t83209 = listOf(get(self, NM(97), SITE(54324))); Value l_39645 = element(t83209, 0.0); Value m3_39646 = element(t83209, 1.0); Value q2_39647 = element(t83209, 2.0);
(void)({ const Value t83210 = listed({listed({TX(4755), TX(943), TX(2001), Value((-148.0)), Value(76.0)}), listed({TX(4751), TX(2003), TX(2391), Value((-38.0)), Value(76.0)}), listed({TX(3546), TX(33), TX(4764), Value(72.0), Value(76.0)})}); ({ const Value t83211[] = {Value(function(w5770, "", 2, {clk2_39101, p_39636, W6_39639, l_39645, q2_39647, m3_39646, G14_39640}, 2))}; invoke(t83210, NM(12), SITE(54325), t83211, uint32_t(1)); }); });
for (Walk t83212(listed({Value((-1.0)), Value(1.0)})); t83212.next();) { Value s2_39663 = t83212.now();
{ double i_39664 = 0.0;
for (; (i_39664 < 3.0); (i_39664 = (i_39664 + 1.0))) {
{
double x_39665 = (num(s2_39663) * 178.0); double y_39666 = (14.0 + (i_39664 * 19.0));
(void)({ const Value t83214 = p_39636; ({ const Value t83215[] = {Value(x_39665), Value(y_39666), Value(4.6), TX(5130)}; invoke(t83214, NM(130), SITE(54326), t83215, uint32_t(4)); }); });
(void)({ const Value t83216 = p_39636; ({ const Value t83217[] = {Value(x_39665), Value(y_39666), Value(3.0), TX(5126)}; invoke(t83216, NM(130), SITE(54327), t83217, uint32_t(4)); }); });
(void)({ const Value t83218 = p_39636; ({ const Value t83219[] = {TX(5131), Value(2.6), Value(x_39665), Value(y_39666), Value((x_39665 + (num(s2_39663) * 3.0))), Value((y_39666 - 7.0))}; invoke(t83218, NM(92), SITE(54328), t83219, uint32_t(6)); }); });
}
} }
}
return undefined;
}
// function 3929
Value w5853(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_40238 = c.fn->held_()[0]; const Value clk2_39101 = c.fn->held_()[1]; const Value clamp50_39103 = c.fn->held_()[2]; const Value O2_40243 = c.fn->held_()[3]; const Value hub2_40244 = c.fn->held_()[4];  Value f3_40245 = c[0]; Value i_40246 = c[1]; 
const Value t84648 = listOf(element(get(self, NM(1129), SITE(55141)), i_40246)); Value x_40247 = element(t84648, 0.0); Value y_40248 = element(t84648, 1.0);
(void)({ const Value t84649 = p_40238; ({ const Value t84650[] = {x_40247, add(y_40248, Value(9.0)), ({ const Value t84651[] = {Value(((-58.0) + (116.0 * num(({ const Value t84652[] = {f3_40245, Value((-0.02)), Value(1.02)}; call(clamp50_39103, undefined, t84652, uint32_t(3)); })))))}; call(clk2_39101, undefined, t84651, uint32_t(1)); }), TX(4797), Value(21.0), Value(3.0), O2_40243, Value(0.0), made(SHAPE(1033), {Value(1.0)})}; invoke(t84649, NM(657), SITE(55142), t84650, uint32_t(9)); }); });
(void)({ const Value t84653 = p_40238; ({ const Value t84654[] = {x_40247, add(y_40248, Value(9.0)), Value(5.0), hub2_40244}; invoke(t84653, NM(130), SITE(55143), t84654, uint32_t(4)); }); });
return undefined;
}
// mix2 4646
Value w5878(const Call& c) { (void)c;     Value a2_40387 = c[0]; Value b_40388 = c[1]; Value f3_40389 = c[2]; 
return add(a2_40387, Value(((num(b_40388) - num(a2_40387)) * num(f3_40389))));
}
// A 5046
Value w5913(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_40663 = c[0]; Value v_40664 = c[1]; 
(void)(v_40664 = ({ const Value t85375[] = {v_40664, Value(((-num(get(S37_40663, NM(412), SITE(55597)))) * 0.012)), Value((num(get(S37_40663, NM(412), SITE(55598))) * 1.012))}; call(G.clamp3_164, undefined, t85375, uint32_t(3)); }));
if (truthy(get(S37_40663, NM(553), SITE(55599)))) {
{
Value b_40665 = get(S37_40663, NM(553), SITE(55600));
{ double i_40666 = 1.0;
for (; ({ double t85377 = i_40666; less(Value(t85377), lengthOf(b_40665, SITE(55601)), 0); }); (i_40666 = (i_40666 + 1.0))) {
if ((({ Value t85378 = v_40664; less(t85378, element(element(b_40665, i_40666), 0.0), 2); }) || ({ double t85379 = i_40666; (t85379 == (num(lengthOf(b_40665, SITE(55602))) - 1.0)); }))) {
return ({ const Value t85380[] = {({ Value t85386 = element(element(b_40665, (i_40666 - 1.0)), 1.0); add(t85386, Value(({ double t85385 = ({ double t85383 = ({ Value t85381 = element(element(b_40665, i_40666), 1.0); (num(t85381) - num(element(element(b_40665, (i_40666 - 1.0)), 1.0))); }); (t85383 * ({ Value t85382 = v_40664; (num(t85382) - num(element(element(b_40665, (i_40666 - 1.0)), 0.0))); })); }); (t85385 / ({ Value t85384 = element(element(b_40665, i_40666), 0.0); (num(t85384) - num(element(element(b_40665, (i_40666 - 1.0)), 0.0))); })); }))); })}; call(G.clk_165, undefined, t85380, uint32_t(1)); });
}
} }
}
}
return ({ const Value t85387[] = {({ Value t85391 = get(S37_40663, NM(2425), SITE(55603)); add(t85391, Value(({ double t85390 = ({ double t85389 = ({ Value t85388 = get(S37_40663, NM(2426), SITE(55604)); (num(t85388) - num(get(S37_40663, NM(2425), SITE(55605)))); }); (t85389 * num(v_40664)); }); (t85390 / num(get(S37_40663, NM(412), SITE(55606)))); }))); })}; call(G.clk_165, undefined, t85387, uint32_t(1)); });
}
// max 5357
Value w5948(const Call& c) { (void)c;     Value r_40843 = c[0]; Value lim9_40844 = c[1]; 
return Value((std::ceil(((num(r_40843) * Jmax(1.05, (num(lim9_40844) * 1.04))) / 2000.0)) * 2000.0));
}
// live 6173
Value w6004(const Call& c) { Globals& G = *now_; (void)c;     Value p_41188 = c[0]; Value S37_41189 = c[1]; Value D9_41190 = c[2]; Value v_41191 = c[3]; 
Value a2_41192 = ({ const Value t87105 = p_41188; ({ const Value t87106[] = {S37_41189, get(v_41191, NM(28), SITE(56682))}; invoke(t87105, NM(1361), SITE(56683), t87106, uint32_t(2)); }); }); Value x_41193 = get(p_41188, NM(0), SITE(56684)); Value t_41194 = get(v_41191, NM(89), SITE(56685));
{ double i_41197 = 0.0;
for (; (i_41197 < 12.0); (i_41197 = (i_41197 + 1.0))) {
{
double e_41198 = (num(a2_41192) - (i_41197 * 0.04));
if (less(Value(e_41198), ({ const Value t87108 = p_41188; ({ const Value t87109[] = {S37_41189, Value(0.0)}; invoke(t87108, NM(1361), SITE(56686), t87109, uint32_t(2)); }); }), 0)) {
break;
}
(void)({ const double t87110 = (0.16 * (1.0 - (i_41197 / 12.0))); set(x_41193, NM(72), Value(t87110), SITE(56687)); t87110; });
(void)({ const Value t87111 = p_41188; ({ const Value t87112[] = {Value(0.0), Value(0.0), Value(87.0), Value(16.0), TX(5716), Value((e_41198 - 0.042)), Value(e_41198)}; invoke(t87111, NM(450), SITE(56688), t87112, uint32_t(7)); }); });
}
} }
(void)({ const double t87113 = 1.0; set(x_41193, NM(72), Value(t87113), SITE(56689)); t87113; });
Value b_41195 = ({ const Value t87114[] = {({ const Value t87115[] = {t_41194, D9_41190}; call(G.press_178, undefined, t87115, uint32_t(2)); })}; call(G.clamp3_164, undefined, t87114, uint32_t(1)); }); Value g_41196 = ({ const Value t87116[] = {({ const Value t87117 = get(t_41194, NM(653), SITE(56690)); truthy(t87117) ? t87117 : Value(0.0); })}; call(G.clamp3_164, undefined, t87116, uint32_t(1)); });
if (less(b_41195, Value(0.01), 1)) {
(void)({ const Value t87118 = p_41188; ({ const Value t87119[] = {Value(0.0), Value(0.0), Value(51.5), Value(4.0), TX(5720), ({ const Value t87120[] = {Value(212.0)}; call(G.clk_165, undefined, t87120, uint32_t(1)); }), ({ const Value t87121[] = {Value((212.0 + (108.0 * num(b_41195))))}; call(G.clk_165, undefined, t87121, uint32_t(1)); })}; invoke(t87118, NM(450), SITE(56691), t87119, uint32_t(7)); }); });
}
if (less(g_41196, Value(0.01), 1)) {
(void)({ const Value t87122 = p_41188; ({ const Value t87123[] = {Value(0.0), Value(0.0), Value(51.5), Value(4.0), TX(5721), ({ const Value t87124[] = {Value((148.0 - (108.0 * num(g_41196))))}; call(G.clk_165, undefined, t87124, uint32_t(1)); }), ({ const Value t87125[] = {Value(148.0)}; call(G.clk_165, undefined, t87125, uint32_t(1)); })}; invoke(t87122, NM(450), SITE(56692), t87123, uint32_t(7)); }); });
}
(void)({ const Value t87126 = p_41188; ({ const Value t87127[] = {get(v_41191, NM(57), SITE(56693)), Value(0.0), Value((-9.0)), Value(46.0), ({ const Value t87128 = v_41191; ({ const Value t87129[] = {TX(5714), TX(1569)}; invoke(t87128, NM(365), SITE(56694), t87129, uint32_t(2)); }); }), made(SHAPE(1063), {Value(600.0), Value(56.0)})}; invoke(t87126, NM(60), SITE(56695), t87127, uint32_t(6)); }); });
(void)({ const Value t87130[] = {p_41188, get(v_41191, NM(876), SITE(56696)), Value(0.0), Value(25.0), Value(25.0), TX(5714), Value(58.0)}; call(G.num2_193, undefined, t87130, uint32_t(7)); });
(void)({ const Value t87131 = p_41188; ({ const Value t87132[] = {get(v_41191, NM(2438), SITE(56697)), Value(0.0), Value(42.0), Value(8.6), TX(1556)}; invoke(t87131, NM(60), SITE(56698), t87132, uint32_t(5)); }); });
(void)({ const Value t87133 = p_41188; ({ const Value t87134[] = {Value(0.0), Value(0.0), a2_41192, TX(4340), Value(96.0), Value(4.4), TX(5716), Value(0.0), made(SHAPE(98), {Value(60.0)})}; invoke(t87133, NM(657), SITE(56699), t87134, uint32_t(9)); }); });
return undefined;
}
// function 6262
Value w6009(const Call& c) { (void)c;      
return TX(5756);
}
// live 6426
Value w6030(const Call& c) { Globals& G = *now_; (void)c;     Value p_41298 = c[0]; Value S37_41299 = c[1]; Value D9_41300 = c[2]; Value v_41301 = c[3]; 
Value t_41302 = get(v_41301, NM(89), SITE(56909));
(void)({ const Value t87457 = listed({({ const Value t87452[] = {t_41302, D9_41300}; call(G.press_178, undefined, t87452, uint32_t(2)); }), ({ const Value t87453[] = {t_41302}; call(G.oilP_174, undefined, t87453, uint32_t(1)); }), ({ const Value t87454[] = {t_41302}; call(G.volt_179, undefined, t87454, uint32_t(1)); }), ({ const Value t87455[] = {t_41302}; call(G.water_176, undefined, t87455, uint32_t(1)); }), ({ const Value t87456[] = {t_41302, D9_41300}; call(G.fuel_177, undefined, t87456, uint32_t(2)); })}); ({ const Value t87458[] = {Value(function(w6031, "", 2, {p_41298}, 2))}; invoke(t87457, NM(12), SITE(56910), t87458, uint32_t(1)); }); });
(void)({ const Value t87459 = p_41298; ({ const Value t87460[] = {get(v_41301, NM(57), SITE(56911)), Value((-25.0)), Value(68.8), Value(11.0), ({ const Value t87461 = v_41301; ({ const Value t87462[] = {TX(5273), TX(5636)}; invoke(t87461, NM(365), SITE(56912), t87462, uint32_t(2)); }); }), ({ Obj* t87463 = object(2); copyInto(t87463, G.SANS_186); t87463->put(NM(2399), Value(15.0)); Value{t87463}; })}; invoke(t87459, NM(2429), SITE(56913), t87460, uint32_t(6)); }); });
(void)({ const Value t87464 = p_41298; ({ const Value t87465[] = {get(v_41301, NM(876), SITE(56914)), Value(1.0), Value(68.8), Value(10.5), TX(5273), ({ Obj* t87466 = object(2); copyInto(t87466, G.SANS_186); t87466->put(NM(2399), Value(21.0)); Value{t87466}; })}; invoke(t87464, NM(2429), SITE(56915), t87465, uint32_t(6)); }); });
(void)({ const Value t87467 = p_41298; ({ const Value t87468[] = {get(v_41301, NM(2438), SITE(56916)), Value(24.0), Value(69.2), Value(6.0), TX(5634), made(SHAPE(1024), {Value(19.0)})}; invoke(t87467, NM(60), SITE(56917), t87468, uint32_t(6)); }); });
(void)({ const Value t87469 = p_41298; ({ const Value t87470[] = {Value(0.0), Value(4.0), ({ const Value t87471 = p_41298; ({ const Value t87472[] = {S37_41299, get(v_41301, NM(28), SITE(56918))}; invoke(t87471, NM(1361), SITE(56919), t87472, uint32_t(2)); }); }), TX(4797), Value(47.0), Value(4.4), TX(4822), Value(9.0)}; invoke(t87469, NM(657), SITE(56920), t87470, uint32_t(8)); }); });
(void)({ const Value t87473 = p_41298; ({ const Value t87474[] = {Value(0.0), Value(4.0), Value(7.0), ({ const Value t87475 = p_41298; ({ const Value t87476[] = {Value(0.0), Value(4.0), Value(7.0)}; invoke(t87475, NM(1025), SITE(56921), t87476, uint32_t(3)); }); })}; invoke(t87473, NM(130), SITE(56922), t87474, uint32_t(4)); }); });
return undefined;
}
// cell 6815
Value w6080(const Call& c) { (void)c; Value self = c.self;    Value p_41486 = c[0]; Value f3_41487 = c[1]; Value c2_41488 = c[2]; 
(void)({ const Value t88033 = p_41486; ({ const Value t88034[] = {Value((num(({ const Value t88035 = self; ({ const Value t88036[] = {f3_41487}; invoke(t88035, NM(300), SITE(57295), t88036, uint32_t(1)); }); })) - 2.7)), Value((-41.0)), Value(5.4), Value(15.0), c2_41488}; invoke(t88033, NM(391), SITE(57296), t88034, uint32_t(5)); }); });
return undefined;
}
// closePath 7499
Value w6137(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held2_218) {
(void)call(G.flush_229, undefined, nullptr, uint32_t(0));
}
(void)(G.has_217 = false);
(void)({ const Value t88764 = get(G.P_202, NM(158), SITE(57939)); ({ const Value t88765[] = {self}; invoke(t88764, NM(63), SITE(57940), t88765, uint32_t(1)); }); });
return undefined;
}
// wave 7697
Value w6166(const Call& c) { Globals& G = *now_; (void)c;     Value t_41835 = c[0]; 
return made(SHAPE(3), {listed({Value((0.2 + (0.1 * num(({ const Value t88845[] = {Value((num(t_41835) * 9.0))}; call(G.sin_238, undefined, t88845, uint32_t(1)); }))))), Value(0.46)}), G.E_252});
}
// siteat 7743
Value w6185(const Call& c) { Globals& G = *now_; (void)c;     Value t_41864 = c[0]; 
Value u_41865 = ({ const Value t88890[] = {t_41864, Value(3.6), Value(0.5)}; call(G.tog_249, undefined, t88890, uint32_t(3)); });
return made(SHAPE(1111), {Value(0.47), Value(0.06), ({ const Value t88891[] = {listed({Value(0.34), Value((-0.26))}), listed({Value(0.15), Value(0.1)}), u_41865}; call(G.mid2_250, undefined, t88891, uint32_t(3)); }), listed({Value(0.3), Value((-0.28))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.38), Value(0.0)})}), Value(0.12)});
}
// townOf 9025
Value w6310(const Call& c) { Globals& G = *now_; (void)c;     Value c2_42045 = c[0]; 
Value t_42046 = ({ const Value t89195 = G.towns_292; ({ const Value t89196[] = {c2_42045}; invoke(t89195, NM(325), SITE(58050), t89196, uint32_t(1)); }); });
if (({ Value t89197 = t_42046; equal(t89197, ({ 0.0; undefined; })); })) {
(void)({ const Value t89198 = G.towns_292; ({ const Value t89199[] = {c2_42045, (t_42046 = ({ const Value t89204 = ({ Value t89201; t89201 = ({ const Value t89202 = get(c2_42045, NM(555), SITE(58051)); if (t89202.none()) goto L89200; ({ const Value t89203[] = {Value(function(w6311, "", 1, {}, 2))}; invoke(t89202, NM(469), SITE(58052), t89203, uint32_t(1)); }); }); L89200: t89201; }); truthy(t89204) ? t89204 : null; }))}; invoke(t89198, NM(328), SITE(58053), t89199, uint32_t(2)); }); });
}
return t_42046;
}
// toFro 10080
Value w6343(const Call& c) { (void)c;     Value K_42160 = c[0]; Value reach5_42161 = c[1]; Value speed_42162 = c[2]; Value t89334 = c[3]; if (t89334.undef()) t89334 = Value(0.0); Value ph_42163 = t89334; 
double T4_42164 = ((num(reach5_42161) * 2.0) / num(speed_42162)); double u_42165 = Jmod(num(add(Value((num(get(K_42160, NM(90), SITE(58114))) / T4_42164)), ph_42163)), 2.0); double go4_42166 = ((u_42165 < 1.0) ? u_42165 : (2.0 - u_42165));
return made(SHAPE(1149), {Value((((go4_42166 - 0.5) * 2.0) * num(reach5_42161))), Value(((u_42165 < 1.0) ? 1.0 : (-1.0))), Value(((go4_42166 * num(reach5_42161)) * 2.0))});
}
// dep 12023
double f6507(Value e_43135) { 
return (1.0 - (1.0 / (1.0 + (num(e_43135) * 0.34))));
}
// maypole 13685
Value w6611(const Call& c) { Globals& G = *now_; (void)c;     Value K_43857 = c[0]; Value q2_43858 = c[1]; Value T4_43859 = c[2]; 
const Value t93862 = K_43857; needObject(t93862); Value c2_43860 = get(t93862, NM(127), SITE(61265)); const Value t93863 = T4_43859; needObject(t93863); Value x_43861 = get(t93863, NM(0), SITE(61266)); Value y_43862 = get(t93863, NM(33), SITE(61267)); Value m3_43863 = get(t93863, NM(361), SITE(61268));
(void)({ const double t93864 = Jmax(1.4, (0.2 * num(m3_43863))); set(c2_43860, NM(147), Value(t93864), SITE(61269)); t93864; });
{ double e_43864 = 0.0;
for (; (e_43864 < 12.0); (e_43864 = (e_43864 + 1.0))) {
{
(void)({ const Value t93868 = ({ const Value t93866 = T4_43859; ({ const Value t93867[] = {(truthy(double(i32(e_43864) & i32(1.0))) ? listed({Value(80.0), Value(124.0), Value(176.0)}) : listed({Value(228.0), Value(228.0), Value(224.0)}))}; invoke(t93866, NM(74), SITE(61270), t93867, uint32_t(1)); }); }); set(c2_43860, NM(146), t93868, SITE(61271)); t93868; });
(void)({ const Value t93869 = c2_43860; invoke(t93869, NM(148), SITE(61272), nullptr, uint32_t(0)); });
(void)({ const Value t93870 = c2_43860; ({ const Value t93871[] = {x_43861, Value((num(y_43862) - (e_43864 * num(m3_43863))))}; invoke(t93870, NM(149), SITE(61273), t93871, uint32_t(2)); }); });
(void)({ const Value t93872 = c2_43860; ({ const Value t93873[] = {x_43861, Value((num(y_43862) - ((e_43864 + 1.0) * num(m3_43863))))}; invoke(t93872, NM(62), SITE(61274), t93873, uint32_t(2)); }); });
(void)({ const Value t93874 = c2_43860; invoke(t93874, NM(150), SITE(61275), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t93877 = ({ const Value t93875 = T4_43859; ({ const Value t93876[] = {listed({Value(66.0), Value(104.0), Value(58.0)})}; invoke(t93875, NM(74), SITE(61276), t93876, uint32_t(1)); }); }); set(c2_43860, NM(146), t93877, SITE(61277)); t93877; });
(void)({ const double t93878 = Jmax(1.4, (0.24 * num(m3_43863))); set(c2_43860, NM(147), Value(t93878), SITE(61278)); t93878; });
for (Walk t93879(listed({listed({Value(8.6), Value(1.1)}), listed({Value(10.6), Value(0.75)})})); t93879.next();) { const Value t93880 = listOf(t93879.now()); Value b_43865 = element(t93880, 0.0); Value r_43866 = element(t93880, 1.0);
{
(void)({ const Value t93881 = c2_43860; invoke(t93881, NM(148), SITE(61279), nullptr, uint32_t(0)); });
(void)({ const Value t93882 = c2_43860; ({ const Value t93883[] = {x_43861, Value((num(y_43862) - (num(b_43865) * num(m3_43863)))), Value((num(r_43866) * num(m3_43863))), Value((0.26 * num(m3_43863))), Value(0.0), Value(0.0), Value(G.TAU12_450)}; invoke(t93882, NM(170), SITE(61280), t93883, uint32_t(7)); }); });
(void)({ const Value t93884 = c2_43860; invoke(t93884, NM(150), SITE(61281), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t93887 = ({ const Value t93885 = T4_43859; ({ const Value t93886[] = {listed({Value(206.0), Value(60.0), Value(52.0)})}; invoke(t93885, NM(74), SITE(61282), t93886, uint32_t(1)); }); }); set(c2_43860, NM(49), t93887, SITE(61283)); t93887; });
{ double e_43867 = 0.0;
for (; (e_43867 < 3.0); (e_43867 = (e_43867 + 1.0))) {
for (Walk t93889(listed({Value((-1.0)), Value(1.0)})); t93889.next();) { Value d_43868 = t93889.now();
(void)({ const Value t93890 = c2_43860; ({ const Value t93891[] = {add(x_43861, Value(((num(d_43868) * (0.5 + (e_43867 * 0.1))) * num(m3_43863)))), Value((num(y_43862) - ((4.0 + (e_43867 * 1.2)) * num(m3_43863)))), Value((0.5 * num(m3_43863))), Value((0.4 * num(m3_43863)))}; invoke(t93890, NM(73), SITE(61284), t93891, uint32_t(4)); }); });
}
} }
return undefined;
}
// anglers 13914
Value w6625(const Call& c) { Globals& G = *now_; (void)c;     Value K_43974 = c[0]; Value q2_43975 = c[1]; Value T4_43976 = c[2]; 
const Value t94265 = K_43974; needObject(t94265); Value c2_43977 = get(t94265, NM(127), SITE(61585)); Value css11_43978 = get(t94265, NM(359), SITE(61586)); Value L2_43979 = get(t94265, NM(97), SITE(61587)); const Value t94266 = T4_43976; needObject(t94266); Value m3_43980 = get(t94266, NM(361), SITE(61588));
{
const Value t94269 = listOf(({ const Value t94267 = T4_43976; ({ const Value t94268[] = {add(get(q2_43975, NM(283), SITE(61589)), Value(6.0))}; invoke(t94267, NM(6), SITE(61590), t94268, uint32_t(1)); }); })); Value x_43981 = element(t94269, 0.0); Value y_43982 = element(t94269, 1.0);
(void)({ const Value t94270 = c2_43977; invoke(t94270, NM(148), SITE(61591), nullptr, uint32_t(0)); });
(void)({ const Value t94271 = c2_43977; ({ const Value t94272[] = {x_43981, add(y_43982, Value((0.25 * num(m3_43980)))), Value((9.0 * num(m3_43980))), Value((1.15 * num(m3_43980))), Value(0.0), Value(0.0), Value(G.TAU12_450)}; invoke(t94271, NM(170), SITE(61592), t94272, uint32_t(7)); }); });
(void)({ const Value t94278 = ({ const Value t94273[] = {({ const Value t94274 = K_43974; ({ const Value t94275[] = {get(L2_43979, NM(399), SITE(61593)), ({ const Value t94276 = L2_43979; ({ const Value t94277[] = {listed({Value(70.0), Value(104.0), Value(116.0)})}; invoke(t94276, NM(393), SITE(61594), t94277, uint32_t(1)); }); }), Value(0.5)}; invoke(t94274, NM(360), SITE(61595), t94275, uint32_t(3)); }); })}; call(css11_43978, undefined, t94273, uint32_t(1)); }); set(c2_43977, NM(49), t94278, SITE(61596)); t94278; });
(void)({ const Value t94279 = c2_43977; invoke(t94279, NM(74), SITE(61597), nullptr, uint32_t(0)); });
(void)({ const Value t94283 = ({ const Value t94280[] = {({ const Value t94281 = K_43974; ({ const Value t94282[] = {get(L2_43979, NM(399), SITE(61598)), G.WHITE5_451, Value(0.3)}; invoke(t94281, NM(360), SITE(61599), t94282, uint32_t(3)); }); }), Value(0.5)}; call(css11_43978, undefined, t94280, uint32_t(2)); }); set(c2_43977, NM(146), t94283, SITE(61600)); t94283; });
(void)({ const double t94284 = 0.8; set(c2_43977, NM(147), Value(t94284), SITE(61601)); t94284; });
(void)({ const Value t94285 = c2_43977; invoke(t94285, NM(150), SITE(61602), nullptr, uint32_t(0)); });
}
for (Walk t94286(listed({Value(0.0), Value(5.0)})); t94286.next();) { Value e_43983 = t94286.now();
{
const Value t94289 = listOf(({ const Value t94287 = T4_43976; ({ const Value t94288[] = {add(get(q2_43975, NM(283), SITE(61603)), e_43983)}; invoke(t94287, NM(6), SITE(61604), t94288, uint32_t(1)); }); })); Value x_43984 = element(t94289, 0.0); Value y_43985 = element(t94289, 1.0);
(void)({ const Value t94290 = K_43974; ({ const Value t94291[] = {add(get(q2_43975, NM(283), SITE(61605)), e_43983), get(q2_43975, NM(298), SITE(61606)), ({ Obj* t94292 = object(5); copyInto(t94292, ({ const Value t94293 = K_43974; ({ const Value t94294[] = {add(get(q2_43975, NM(302), SITE(61607)), e_43983)}; invoke(t94293, NM(466), SITE(61608), t94294, uint32_t(1)); }); })); t94292->put(NM(94), TX(877)); t94292->put(NM(649), TX(1055)); t94292->put(NM(183), Value(2.0)); t94292->put(NM(168), TX(6073)); Value{t94292}; })}; invoke(t94290, NM(312), SITE(61609), t94291, uint32_t(3)); }); });
(void)({ const Value t94295 = get(T4_43976, NM(365), SITE(61610)); set(c2_43977, NM(146), t94295, SITE(61611)); t94295; });
(void)({ const double t94296 = 0.8; set(c2_43977, NM(147), Value(t94296), SITE(61612)); t94296; });
(void)({ const Value t94297 = c2_43977; invoke(t94297, NM(148), SITE(61613), nullptr, uint32_t(0)); });
(void)({ const Value t94298 = c2_43977; ({ const Value t94299[] = {add(x_43984, Value((0.4 * num(m3_43980)))), Value((num(y_43985) - (0.8 * num(m3_43980))))}; invoke(t94298, NM(149), SITE(61614), t94299, uint32_t(2)); }); });
(void)({ const Value t94300 = c2_43977; ({ const Value t94301[] = {add(x_43984, Value((2.0 * num(m3_43980)))), Value((num(y_43985) - (2.2 * num(m3_43980)))), add(x_43984, Value((3.4 * num(m3_43980)))), Value((num(y_43985) - (2.0 * num(m3_43980))))}; invoke(t94300, NM(157), SITE(61615), t94301, uint32_t(4)); }); });
(void)({ const Value t94302 = c2_43977; ({ const Value t94303[] = {add(x_43984, Value((3.5 * num(m3_43980)))), y_43985}; invoke(t94302, NM(62), SITE(61616), t94303, uint32_t(2)); }); });
(void)({ const Value t94304 = c2_43977; invoke(t94304, NM(150), SITE(61617), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// regionAt 15171
Value w6698(const Call& c) { (void)c;     Value K_44644 = c[0]; Value i_44645 = c[1]; 
return get(({ const Value t96305 = get(K_44644, NM(308), SITE(62825)); ({ const Value t96306[] = {get(i_44645, NM(283), SITE(62826)), Value(12.0)}; invoke(t96305, NM(6), SITE(62827), t96306, uint32_t(2)); }); }), NM(491), SITE(62828));
}
// function 15205
Value w6703(const Call& c) { Globals& G = *now_; (void)c;   const Value P1_44663 = c.fn->held_()[0]; const Value i_44655 = c.fn->held_()[1]; const Value type_44660 = c.fn->held_()[2];   
return ({ const Value t96392[] = {P1_44663, Value(({ double t96395 = Jmod(num(get(i_44655, NM(296), SITE(62879))), 5.0); (t96395 + (truthy(({ const Value t96393 = G.SOUTH_482; ({ const Value t96394[] = {type_44660}; invoke(t96393, NM(401), SITE(62880), t96394, uint32_t(1)); }); })) ? 1.0 : 0.0)); })), (truthy(({ const Value t96397 = G.BRICKED_481; ({ const Value t96398[] = {type_44660}; invoke(t96397, NM(401), SITE(62882), t96398, uint32_t(1)); }); })) ? listed({Value(150.0), Value(84.0), Value(66.0)}) : ({ Value t96396 = G.PALE_480; element(t96396, Jmod(num(get(i_44655, NM(296), SITE(62881))), 3.0)); })), (truthy(({ const Value t96399 = listed({TX(6075), TX(6076)}); ({ const Value t96400[] = {type_44660}; invoke(t96399, NM(401), SITE(62883), t96400, uint32_t(1)); }); })) ? G.SLATE_343 : G.TILE_344)}; call(G.kirk_484, undefined, t96392, uint32_t(4)); });
}
// near22 15687
Value w6750(const Call& c) { (void)c;     Value K_45018 = c[0]; Value z_45019 = c[1]; 
const Value t97253 = K_45018; needObject(t97253); Value css11_45020 = get(t97253, NM(359), SITE(63370)); Value mixc12_45021 = get(t97253, NM(360), SITE(63371)); Value L2_45022 = get(t97253, NM(97), SITE(63372)); double dark4_45023 = (0.5 * (1.0 - num(get(L2_45022, NM(389), SITE(63373))))); Value mat5_45024 = Value(function(w6751, "mat5", 1, {css11_45020, mixc12_45021, K_45018, z_45019, L2_45022, Value(dark4_45023)}, 2));
(void)({ const Value t97254 = Value(function(w6752, "", 1, {K_45018, mat5_45024, css11_45020, mixc12_45021, z_45019, L2_45022, Value(dark4_45023)}, 2)); set(mat5_45024, NM(388), t97254, SITE(63374)); t97254; });
return mat5_45024;
}
// quay 15692
Value w6753(const Call& c) { Globals& G = *now_; (void)c;     Value K_45028 = c[0]; Value l_45029 = c[1]; Value T4_45030 = c[2]; 
Value P14_45031 = f228(K_45028, made(SHAPE(33), {get(element(l_45029, 0.0), NM(0), SITE(63382)), get(element(l_45029, 0.0), NM(33), SITE(63383)), get(T4_45030, NM(361), SITE(63384)), ({ const Value t97267[] = {K_45028, get(T4_45030, NM(298), SITE(63385))}; call(G.near22_501, undefined, t97267, uint32_t(2)); }), get(T4_45030, NM(365), SITE(63386)), get(T4_45030, NM(313), SITE(63387))}), undefined);
double a2_45032 = ({ get(element(l_45029, 0.0), NM(0), SITE(63388)); (0.0); }); double w_45033 = ({ double t97271 = ({ Value t97270 = get(({ const Value t97268 = l_45029; ({ const Value t97269[] = {Value((-1.0))}; invoke(t97268, NM(6), SITE(63389), t97269, uint32_t(1)); }); }), NM(0), SITE(63390)); (num(t97270) - num(get(element(l_45029, 0.0), NM(0), SITE(63391)))); }); (t97271 / num(get(T4_45030, NM(361), SITE(63392)))); });
(void)({ a2_45032; undefined; });
(void)({ const Value t97272 = P14_45031; ({ const Value t97273[] = {({ Arr* t97274 = array(3); t97274->push(listed({listed({Value(0.0), Value(1.0)}), listed({Value(w_45033), Value(1.0)})})); t97274->push(listed({listed({Value(0.0), Value(0.55)}), listed({Value(w_45033), Value(0.55)})})); spread(t97274, ({ const Value t97275 = l_45029; ({ const Value t97276[] = {Value(function(w6754, "", 1, {l_45029, T4_45030}, 2))}; invoke(t97275, NM(41), SITE(63393), t97276, uint32_t(1)); }); })); Value{t97274}; }), listed({Value(96.0), Value(104.0), Value(108.0)}), Value(1.0)}; invoke(t97272, NM(372), SITE(63394), t97273, uint32_t(3)); }); });
for (Walk t97277(l_45029); t97277.next();) { Value p_45035 = t97277.now();
if ((Jmod(num(get(p_45035, NM(302), SITE(63395))), 6.0) == 2.0)) {
{
double u_45036 = ({ double t97279 = ({ Value t97278 = get(p_45035, NM(0), SITE(63396)); (num(t97278) - num(get(element(l_45029, 0.0), NM(0), SITE(63397)))); }); (t97279 / num(get(T4_45030, NM(361), SITE(63398)))); });
(void)({ const Value t97280 = P14_45031; ({ const Value t97281[] = {listed({listed({listed({Value(u_45036), Value(0.0)}), listed({Value(u_45036), Value(6.0)})}), listed({listed({Value(u_45036), Value(6.0)}), listed({Value((u_45036 + 1.1)), Value(6.3)})})}), listed({Value(84.0), Value(92.0), Value(96.0)}), Value(1.6)}; invoke(t97280, NM(372), SITE(63399), t97281, uint32_t(3)); }); });
(void)({ const Value t97282 = P14_45031; ({ const Value t97283[] = {Value((u_45036 + 0.8)), Value(6.0), Value(1.0), Value(0.3), listed({Value(120.0), Value(126.0), Value(128.0)})}; invoke(t97282, NM(259), SITE(63400), t97283, uint32_t(5)); }); });
(void)({ const Value t97284 = P14_45031; ({ const Value t97285[] = {Value((u_45036 + 1.3)), Value(5.9), Value(2.6), G.WARM2_340, Value(1.0), Value(0.4)}; invoke(t97284, NM(383), SITE(63401), t97285, uint32_t(6)); }); });
(void)({ const Value t97286 = P14_45031; ({ const Value t97287[] = {Value((u_45036 + 1.3)), Value(5.9), Value(3.0), G.WARM2_340, Value(0.26), Value(0.4)}; invoke(t97286, NM(385), SITE(63402), t97287, uint32_t(6)); }); });
}
}
}
return undefined;
}
// snowless 16184
Value w6795(const Call& c) { (void)c;     Value e_45199 = c[0]; 
return Value(less(get(e_45199, NM(445), SITE(63607)), Value(0.3), 0));
}
// fleamarket 17140
Value w6864(const Call& c) { Globals& G = *now_; (void)c;     Value K_45529 = c[0]; Value q2_45530 = c[1]; Value T4_45531 = c[2]; 
Value P14_45532 = f228(K_45529, T4_45531, undefined);
{ double e_45533 = 0.0;
for (; (e_45533 < 4.0); (e_45533 = (e_45533 + 1.0))) {
{
double a2_45534 = ((e_45533 - 1.5) * 4.0);
(void)({ const Value t98384[] = {P14_45532, Value((a2_45534 - 1.4)), Value(2.8)}; call(G.table_545, undefined, t98384, uint32_t(3)); });
{ double u_45535 = 0.0;
for (; (u_45535 < 6.0); (u_45535 = (u_45535 + 1.0))) {
(void)({ const Value t98386 = P14_45532; ({ const Value t98387[] = {Value(((a2_45534 - 1.3) + (u_45535 * 0.45))), Value(0.8), Value(0.3), Value((0.2 + (0.4 * num(({ const Value t98388[] = {get(q2_45530, NM(302), SITE(64102)), Value(e_45533), Value(u_45535)}; call(G.hash_28, undefined, t98388, uint32_t(3)); }))))), ({ Value t98390 = listed({listed({Value(196.0), Value(160.0), Value(90.0)}), listed({Value(90.0), Value(120.0), Value(150.0)}), listed({Value(170.0), Value(70.0), Value(60.0)}), listed({Value(200.0), Value(200.0), Value(190.0)}), listed({Value(90.0), Value(80.0), Value(70.0)})}); element(t98390, double(i32((num(({ const Value t98389[] = {get(q2_45530, NM(302), SITE(64103)), Value(u_45535), Value(e_45533)}; call(G.hash_28, undefined, t98389, uint32_t(3)); })) * 5.0)) | i32(0.0))); }), Value(false)}; invoke(t98386, NM(259), SITE(64104), t98387, uint32_t(6)); }); });
} }
if (truthy(double(i32(e_45533) & i32(1.0)))) {
(void)({ const Value t98391[] = {P14_45532, Value(a2_45534), Value(2.6), Value(1.5), ({ Value t98392 = listed({listed({Value(120.0), Value(140.0), Value(90.0)}), listed({Value(196.0), Value(80.0), Value(60.0)})}); element(t98392, double(i32(e_45533) >> (u32(1.0) & 31))); })}; call(G.umbrella_544, undefined, t98391, uint32_t(5)); });
}
(void)({ const Value t98393 = P14_45532; ({ const Value t98394[] = {listed({listed({listed({Value((a2_45534 + 1.8)), Value(0.0)}), listed({Value((a2_45534 + 1.8)), Value(1.7)}), listed({Value((a2_45534 + 3.0)), Value(1.7)}), listed({Value((a2_45534 + 3.0)), Value(0.0)})})}), get(P14_45532, NM(365), SITE(64105)), Value(0.9)}; invoke(t98393, NM(372), SITE(64106), t98394, uint32_t(3)); }); });
{ double u_45536 = 0.0;
for (; (u_45536 < 4.0); (u_45536 = (u_45536 + 1.0))) {
(void)({ const Value t98396 = P14_45532; ({ const Value t98397[] = {Value(((a2_45534 + 1.9) + (u_45536 * 0.28))), Value(0.7), Value(0.24), Value(0.95), ({ Value t98398 = listed({listed({Value(150.0), Value(60.0), Value(70.0)}), listed({Value(60.0), Value(84.0), Value(120.0)}), listed({Value(190.0), Value(170.0), Value(120.0)}), listed({Value(70.0), Value(100.0), Value(80.0)})}); element(t98398, u_45536); }), Value(false)}; invoke(t98396, NM(259), SITE(64107), t98397, uint32_t(6)); }); });
} }
}
} }
if (truthy(({ const Value t98399[] = {K_45529}; call(G.out_539, undefined, t98399, uint32_t(1)); }))) {
{ double e_45537 = 0.0;
for (; (e_45537 < 7.0); (e_45537 = (e_45537 + 1.0))) {
(void)({ const Value t98401[] = {K_45529, q2_45530, Value(((-7.0) + (e_45537 * 2.3))), made(SHAPE(177), {Value((truthy(double(i32(e_45537) & i32(1.0))) ? 1.0 : (-1.0))), ((e_45537 == 3.0) ? TX(228) : ({ 0.0; undefined; }))}), Value(e_45537)}; call(G.one2_541, undefined, t98401, uint32_t(5)); });
} }
}
return undefined;
}
// terrace 17440
Value w6892(const Call& c) { Globals& G = *now_; (void)c;     Value sd_45706 = c[0]; Value X_45707 = c[1]; 
return ({ const Value t98954[] = {({ const Value t98955[] = {sd_45706, Value(1470.0), Value((num(X_45707) / 520.0))}; call(G.noise_29, undefined, t98955, uint32_t(3)); }), Value(0.2), Value(0.34)}; call(G.ease_27, undefined, t98954, uint32_t(3)); });
}
// function 20071
Value w6995(const Call& c) { (void)c;     Value __46012 = c[0]; Value i_46013 = c[1]; 
return add(i_46013, Value(5.0));
}
// put5 20250
Value f7012(Value k_46120, Value x_46121, Value prep_46122, Value T4_46096, double dir_46108, Value moto2_46104, Value st4_46095, Value L2_46113, Value V3_46107) { 
Value o_46123 = ({ const Value t99932 = T4_46096; ({ const Value t99933[] = {x_46121, Value(dir_46108), ({ const Value t99934 = get(T4_46096, NM(32), SITE(65322)); ({ const Value t99935[] = {x_46121, Value(0.0)}; invoke(t99934, NM(6), SITE(65323), t99935, uint32_t(2)); }); }), Value((truthy(moto2_46104) ? 1.0 : 0.0)), get(st4_46095, NM(1373), SITE(65324)), listed({k_46120, Value(1.0), Value(1.0)}), Value(function(w7013, "", 1, {prep_46122, L2_46113, V3_46107, moto2_46104}, 2))}; invoke(t99932, NM(573), SITE(65325), t99933, uint32_t(7)); }); });
if (truthy(o_46123)) {
(void)({ const Value t99936 = L2_46113; ({ const Value t99937[] = {o_46123}; invoke(t99936, NM(5), SITE(65326), t99937, uint32_t(1)); }); });
}
return o_46123;
}
// function 22364
Value w7183(const Call& c) { (void)c;   const Value o_47102 = c.fn->held_()[0]; const Value q2_47105 = c.fn->held_()[1];  Value x_47161 = c[0]; 
if (truthy(({ const Value t103025 = ({ const Value t103023 = ({ const bool t103021 = (equal(x_47161, o_47102) || ({ Value t103020 = get(x_47161, NM(121), SITE(68788)); !equal(t103020, get(o_47102, NM(121), SITE(68789))); })); t103021 ? Value(t103021) : get(x_47161, NM(636), SITE(68790)); }); truthy(t103023) ? t103023 : Value(({ Value t103022 = get(x_47161, NM(321), SITE(68791)); less(t103022, add(get(o_47102, NM(321), SITE(68792)), Value(2.0)), 0); })); }); truthy(t103025) ? t103025 : Value(less((less(get(x_47161, NM(121), SITE(68796)), Value(0.0), 1) ? get(x_47161, NM(6), SITE(68793)) : ({ Value t103024 = get(x_47161, NM(6), SITE(68794)); add(t103024, get(q2_47105, NM(361), SITE(68795))); })), Value(0.5), 1)); }))) {
return Value(false);
}
double g_47162 = ({ double t103029 = ({ double t103027 = ({ Value t103026 = get(o_47102, NM(283), SITE(68797)); (num(t103026) - num(get(x_47161, NM(283), SITE(68798)))); }); (t103027 * num(get(o_47102, NM(121), SITE(68799)))); }); (t103029 - (num(({ Value t103028 = get(o_47102, NM(11), SITE(68800)); add(t103028, get(x_47161, NM(11), SITE(68801))); })) / 2.0)); });
return Value(((g_47162 > (-1.0)) && ((g_47162 / ({ Value t103030 = get(x_47161, NM(321), SITE(68802)); (num(t103030) - num(get(o_47102, NM(321), SITE(68803)))); })) < 3.2)));
}
// function 25261
Value w7232(const Call& c) { (void)c;     Value u_47456 = c[0]; 
return Value(((0.062 * Jpow((1.0 - num(u_47456)), 1.1)) + 0.009));
}
// monkeyWalk 25597
Value w7235(const Call& c) { Globals& G = *now_; (void)c;     Value c2_47467 = c[0]; Value x_47468 = c[1]; Value y_47469 = c[2]; Value m3_47470 = c[3]; Value o_47471 = c[4]; 
return f659(c2_47467, x_47468, y_47469, m3_47470, o_47471, get(G.KINDS3_781, NM(2607), SITE(69305)), 1.0);
}
// berth 27413
Value w7394(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value lane3_48028 = c[0]; Value len_48029 = c[1]; Value t105183 = c[2]; if (t105183.undef()) t105183 = Value(less(({ const Value t105184 = self; invoke(t105184, NM(313), SITE(70505), nullptr, uint32_t(0)); }), Value(0.3), 0)); Value ahead2_48030 = t105183; Value t105185 = c[3]; if (t105185.undef()) t105185 = null; Value but_48031 = t105185; 
Value i_48032 = get(self, NM(302), SITE(70506)); bool rest5_48033 = equal(get(i_48032, NM(9), SITE(70507)), TX(18)); Value us_48034 = (less(get(self, NM(859), SITE(70509)), Value(0.0), 3) ? get(self, NM(859), SITE(70508)) : Value(2.0)); Value l_48035 = ({ const Value t105188 = ({ const Value t105186 = get(self, NM(330), SITE(70510)); ({ const Value t105187[] = {Value(function(w7395, "", 1, {but_48031, lane3_48028}, 2))}; invoke(t105186, NM(4), SITE(70511), t105187, uint32_t(1)); }); }); ({ const Value t105189[] = {Value(function(w7396, "", 1, {lane3_48028, self}, 2))}; invoke(t105188, NM(41), SITE(70512), t105189, uint32_t(1)); }); });
if (truthy(({ const Value t105191 = ({ const Value t105190 = get(self, NM(824), SITE(70513)); !truthy(t105190) ? t105190 : Value(equal(lane3_48028, TX(6196))); }); !truthy(t105191) ? t105191 : Value(less(get(get(self, NM(824), SITE(70514)), NM(829), SITE(70515)), Value(4.0), 1)); }))) {
(void)({ const Value t105192 = l_48035; ({ const Value t105193[] = {listed({get(get(self, NM(824), SITE(70516)), NM(283), SITE(70517)), get(get(self, NM(824), SITE(70518)), NM(11), SITE(70519))})}; invoke(t105192, NM(5), SITE(70520), t105193, uint32_t(1)); }); });
}
if (rest5_48033) {
{
for (Walk t105194(get(self, NM(330), SITE(70521))); t105194.next();) { Value g_48043 = t105194.now();
if (truthy(get(g_48043, NM(2619), SITE(70522)))) {
(void)({ const Value t105195 = l_48035; ({ const Value t105196[] = {listed({get(g_48043, NM(283), SITE(70523)), Value((num(get(g_48043, NM(11), SITE(70524))) - 4.0))})}; invoke(t105195, NM(5), SITE(70525), t105196, uint32_t(1)); }); });
}
}
}
}
Value docks_48037 = (rest5_48033 ? listed({Value(4.0), Value(3.0), Value(0.0)}) : ({ const Value t105201 = ({ const Value t105200 = ({ Arr* t105197 = array(1); spread(t105197, ({ const Value t105199 = ({ const Value t105198[] = {get(G.STOP_570, NM(851), SITE(70527))}; call(global(NM(319), SITE(70526)), undefined, t105198, uint32_t(1)); }); invoke(t105199, NM(557), SITE(70528), nullptr, uint32_t(0)); })); Value{t105197}; }); invoke(t105200, NM(160), SITE(70529), nullptr, uint32_t(0)); }); ({ const Value t105202[] = {Value(function(w7400, "", 1, {lane3_48028, us_48034, ahead2_48030}, 2))}; invoke(t105201, NM(4), SITE(70530), t105202, uint32_t(1)); }); })); Value beside4_48039 = Value(function(w7402, "beside4", 1, {len_48029, l_48035, self}, 2));
for (Walk t105203(docks_48037); t105203.next();) { Value q2_48053 = t105203.now();
{
Box* x_48054 = box(f7401(q2_48053, i_48032));
for (Walk t105204(l_48035); t105204.next();) { const Value t105205 = listOf(t105204.now()); Value s2_48055 = element(t105205, 0.0); Value n3_48056 = element(t105205, 1.0); Value t105206 = element(t105205, 2.0); if (t105206.undef()) t105206 = Value(0.0); Value in__48057 = t105206;
if (less(s2_48055, x_48054->v, 1)) {
(void)(x_48054->v = Value(({ Value t105210 = x_48054->v; Jmin(num(t105210), ({ double t105209 = (num(s2_48055) - (num(add(n3_48056, len_48029)) / 2.0)); (t105209 - ({ double t105208 = G.KEEP3_841; Jmax(Jmax(t105208, num(add(({ const Value t105207[] = {len_48029}; call(G.need_862, undefined, t105207, uint32_t(1)); }), Value(0.15)))), num(in__48057)); })); })); })));
}
}
if (truthy(({ const Value t105222 = ({ const Value t105217 = ({ const Value t105214 = ({ const bool t105212 = (({ Value t105211 = f7401(q2_48053, i_48032); (num(t105211) - num(x_48054->v)); }) < 1.6); !t105212 ? Value(t105212) : f7398(x_48054->v, l_48035, len_48029, lane3_48028, rest5_48033); }); !truthy(t105214) ? t105214 : Value(((!equal(lane3_48028, TX(1119)) || rest5_48033) || !truthy(({ const Value t105213[] = {x_48054->v}; call(beside4_48039, undefined, t105213, uint32_t(1)); })))); }); !truthy(t105217) ? t105217 : ({ const bool t105216 = (!equal(lane3_48028, TX(6196)) || rest5_48033); t105216 ? Value(t105216) : ({ const Value t105215[] = {x_48054->v, len_48029, get(i_48032, NM(283), SITE(70531)), get(self, NM(732), SITE(70532))}; call(G.opens_863, undefined, t105215, uint32_t(4)); }); }); }); !truthy(t105222) ? t105222 : ({ const Value t105221 = ({ const Value t105218 = ahead2_48030; truthy(t105218) ? t105218 : Value(rest5_48033); }); truthy(t105221) ? t105221 : Value(!truthy(({ const Value t105219 = l_48035; ({ const Value t105220[] = {Value(function(w7405, "", 1, {Value(reinterpret_cast<uint64_t>(x_48054), 0)}, 2))}; invoke(t105219, NM(8), SITE(70533), t105220, uint32_t(1)); }); }))); }); }))) {
return made(SHAPE(1295), {q2_48053, x_48054->v});
}
}
}
return null;
}
// function 32598
static Sleeper g7531(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_48492 = c[0]; 
Value m3_48493 = ({ const Value t107388 = S37_48492; ({ const Value t107389[] = {({ const Value t107390 = S37_48492; ({ const Value t107391[] = {TX(897), TX(684), TX(16), TX(683)}; invoke(t107390, NM(896), SITE(72338), t107391, uint32_t(4)); }); }), TX(698)}; invoke(t107388, NM(897), SITE(72339), t107389, uint32_t(2)); }); }); Value a2_48494 = ({ const Value t107392 = S37_48492; ({ const Value t107393[] = {({ const Value t107394 = S37_48492; ({ const Value t107395[] = {TX(955), TX(732)}; invoke(t107394, NM(896), SITE(72340), t107395, uint32_t(2)); }); }), TX(698)}; invoke(t107392, NM(897), SITE(72341), t107393, uint32_t(2)); }); });
(void)({ const Value t107396 = TX(561); set(a2_48494, NM(10), t107396, SITE(72342)); t107396; });
(void)({ const Value t107399 = ({ const Value t107397 = S37_48492; ({ const Value t107398[] = {TX(84), TX(963), TX(964), TX(965)}; invoke(t107397, NM(896), SITE(72343), t107398, uint32_t(4)); }); }); set(a2_48494, NM(159), t107399, SITE(72344)); t107399; });
(void)(co_await Each{({ const Value t107400 = S37_48492; ({ const Value t107401[] = {({ const Value t107402 = m3_48493; ({ const Value t107403[] = {add(get(S37_48492, NM(0), SITE(72345)), Value(0.8)), get(S37_48492, NM(298), SITE(72346))}; invoke(t107402, NM(895), SITE(72347), t107403, uint32_t(2)); }); }), ({ const Value t107404 = a2_48494; ({ const Value t107405[] = {get(S37_48492, NM(0), SITE(72348)), get(S37_48492, NM(298), SITE(72349))}; invoke(t107404, NM(895), SITE(72350), t107405, uint32_t(2)); }); })}; invoke(t107400, NM(396), SITE(72351), t107401, uint32_t(2)); }); })});
(void)({ const Value t107406 = TX(216); set(m3_48493, NM(94), t107406, SITE(72352)); t107406; });
(void)({ const Value t107407 = TX(216); set(m3_48493, NM(10), t107407, SITE(72353)); t107407; });
(void)(co_await Each{({ const Value t107408 = a2_48494; ({ const Value t107409[] = {TX(966), ({ const Value t107410 = S37_48492; ({ const Value t107411[] = {Value(8.0), Value(16.0)}; invoke(t107410, NM(304), SITE(72354), t107411, uint32_t(2)); }); })}; invoke(t107408, NM(899), SITE(72355), t107409, uint32_t(2)); }); })});
if (truthy(({ const Value t107412 = S37_48492; ({ const Value t107413[] = {Value(0.4)}; invoke(t107412, NM(702), SITE(72356), t107413, uint32_t(1)); }); }))) {
{
(void)({ const Value t107414 = ({ 0.0; undefined; }); set(a2_48494, NM(10), t107414, SITE(72357)); t107414; });
Value b_48495 = ({ const Value t107415 = S37_48492; ({ const Value t107416[] = {TX(1006), add(get(a2_48494, NM(0), SITE(72358)), Value(0.3)), get(S37_48492, NM(298), SITE(72359)), Value(100.0), made(SHAPE(186), {Value(0.12)})}; invoke(t107415, NM(910), SITE(72360), t107416, uint32_t(5)); }); });
(void)({ b_48495; undefined; });
(void)({ const Value t107417 = S37_48492; ({ const Value t107418[] = {TX(1235), Value((-18.0)), a2_48494}; invoke(t107417, NM(879), SITE(72361), t107418, uint32_t(3)); }); });
(void)({ const Value t107419 = TX(1128); set(a2_48494, NM(94), t107419, SITE(72362)); t107419; });
(void)({ const Value t107420 = TX(208); set(m3_48493, NM(94), t107420, SITE(72363)); t107420; });
(void)({ const Value t107421 = ({ 0.0; undefined; }); set(m3_48493, NM(10), t107421, SITE(72364)); t107421; });
(void)({ const Value t107422 = m3_48493; ({ const Value t107423[] = {a2_48494}; invoke(t107422, NM(494), SITE(72365), t107423, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t107424 = m3_48493; ({ const Value t107425[] = {TX(803), Value(3.0)}; invoke(t107424, NM(899), SITE(72366), t107425, uint32_t(2)); }); })});
Value d_48496 = ({ const Value t107431 = ({ const Value t107426 = S37_48492; ({ const Value t107427[] = {Value(0.4)}; invoke(t107426, NM(702), SITE(72367), t107427, uint32_t(1)); }); }); !truthy(t107431) ? t107431 : ({ const Value t107428 = S37_48492; ({ const Value t107429[] = {({ const Value t107430[] = {S37_48492}; call(G.breed_964, undefined, t107430, uint32_t(1)); }), null, made(SHAPE(187), {Value((num(element(get(S37_48492, NM(433), SITE(72368)), 0.0)) - 1.0)), get(S37_48492, NM(298), SITE(72369))})}; invoke(t107428, NM(898), SITE(72370), t107429, uint32_t(3)); }); }); });
if (truthy(d_48496)) {
{
(void)(co_await Each{({ const Value t107432 = d_48496; ({ const Value t107433[] = {add(get(S37_48492, NM(0), SITE(72371)), Value(0.1)), get(S37_48492, NM(298), SITE(72372)), made(SHAPE(171), {Value(2.0)})}; invoke(t107432, NM(895), SITE(72373), t107433, uint32_t(3)); }); })});
(void)({ const double t107434 = 1.0; set(d_48496, NM(737), Value(t107434), SITE(72374)); t107434; });
(void)(co_await Each{({ const Value t107435 = S37_48492; ({ const Value t107436[] = {Value(3.0)}; invoke(t107435, NM(831), SITE(72375), t107436, uint32_t(1)); }); })});
(void)({ const double t107437 = 0.0; set(d_48496, NM(737), Value(t107437), SITE(72376)); t107437; });
(void)({ const Value t107438 = S37_48492; ({ const Value t107439[] = {({ const Value t107440 = Value(function(w7532, "", 0, {d_48496, S37_48492}, 0)); call(t107440, undefined, nullptr, uint32_t(0)); })}; invoke(t107438, NM(86), SITE(72377), t107439, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t107441 = m3_48493; ({ const Value t107442[] = {TX(1127), Value(2.5)}; invoke(t107441, NM(899), SITE(72378), t107442, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107443 = m3_48493; ({ const Value t107444[] = {Value(9.0)}; invoke(t107443, NM(474), SITE(72379), t107444, uint32_t(1)); }); })});
(void)({ const Value t107445 = TX(802); set(a2_48494, NM(94), t107445, SITE(72380)); t107445; });
(void)({ const Value t107446 = TX(561); set(m3_48493, NM(10), t107446, SITE(72381)); t107446; });
(void)(co_await Each{({ const Value t107447 = m3_48493; ({ const Value t107448[] = {add(get(a2_48494, NM(0), SITE(72382)), Value(0.8)), get(S37_48492, NM(298), SITE(72383))}; invoke(t107447, NM(895), SITE(72384), t107448, uint32_t(2)); }); })});
(void)({ const Value t107449 = ({ 0.0; undefined; }); set(m3_48493, NM(10), t107449, SITE(72385)); t107449; });
(void)({ const Value t107450 = TX(561); set(a2_48494, NM(10), t107450, SITE(72386)); t107450; });
(void)(co_await Each{({ const Value t107451 = a2_48494; ({ const Value t107452[] = {TX(966), Value(6.0)}; invoke(t107451, NM(899), SITE(72387), t107452, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t107453 = S37_48492; ({ const Value t107454[] = {({ const Value t107455 = m3_48493; invoke(t107455, NM(901), SITE(72388), nullptr, uint32_t(0)); }), ({ const Value t107456 = a2_48494; invoke(t107456, NM(901), SITE(72389), nullptr, uint32_t(0)); })}; invoke(t107453, NM(396), SITE(72390), t107454, uint32_t(2)); }); })});
co_return undefined;
}
Value w7531(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7531(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32895
Value w7563(const Call& c) { (void)c;   const Value q2_48570 = c.fn->held_()[0]; const Value S37_48561 = c.fn->held_()[1];   
return ({ const Value t108026 = ({ const Value t108025 = ({ const Value t108023 = q2_48570; ({ const Value t108024[] = {Value(function(w7564, "", 1, {}, 2))}; invoke(t108023, NM(426), SITE(72770), t108024, uint32_t(1)); }); }); truthy(t108025) ? t108025 : get(get(S37_48561, NM(916), SITE(72771)), NM(763), SITE(72772)); }); truthy(t108026) ? t108026 : Value(less(get(get(S37_48561, NM(916), SITE(72773)), NM(924), SITE(72774)), Value(0.6), 1)); });
}
// function 33145
static Sleeper g7591(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48650 = c[0]; 
(void)({ const Value t108522 = S37_48650; ({ const Value t108523[] = {TX(950), get(S37_48650, NM(0), SITE(73125)), add(get(S37_48650, NM(298), SITE(73126)), Value(0.05)), made(SHAPE(179), {TX(6250)})}; invoke(t108522, NM(904), SITE(73127), t108523, uint32_t(4)); }); });
Value a2_48651 = ({ const Value t108524 = S37_48650; ({ const Value t108525[] = {TX(695), TX(35)}; invoke(t108524, NM(897), SITE(73128), t108525, uint32_t(2)); }); }); Value b_48652 = ({ const Value t108526 = S37_48650; ({ const Value t108527[] = {TX(695), TX(35)}; invoke(t108526, NM(897), SITE(73129), t108527, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t108528 = S37_48650; ({ const Value t108529[] = {({ const Value t108530 = a2_48651; ({ const Value t108531[] = {Value((num(get(S37_48650, NM(0), SITE(73130))) - 0.7)), get(S37_48650, NM(298), SITE(73131))}; invoke(t108530, NM(895), SITE(73132), t108531, uint32_t(2)); }); }), ({ const Value t108532 = b_48652; ({ const Value t108533[] = {add(get(S37_48650, NM(0), SITE(73133)), Value(0.9)), get(S37_48650, NM(298), SITE(73134))}; invoke(t108532, NM(895), SITE(73135), t108533, uint32_t(2)); }); })}; invoke(t108528, NM(396), SITE(73136), t108529, uint32_t(2)); }); })});
(void)({ const Value t108535 = ({ const Value t108534 = TX(1229); set(b_48652, NM(574), t108534, SITE(73137)); t108534; }); set(a2_48651, NM(574), t108535, SITE(73138)); t108535; });
(void)({ const double t108536 = (-1.0); set(b_48652, NM(121), Value(t108536), SITE(73139)); t108536; });
(void)(co_await Each{({ const Value t108537 = S37_48650; ({ const Value t108538[] = {({ const Value t108539 = a2_48651; ({ const Value t108540[] = {TX(1229), ({ const Value t108541 = S37_48650; ({ const Value t108542[] = {Value(20.0), Value(45.0)}; invoke(t108541, NM(304), SITE(73140), t108542, uint32_t(2)); }); })}; invoke(t108539, NM(899), SITE(73141), t108540, uint32_t(2)); }); }), ({ const Value t108543 = b_48652; ({ const Value t108544[] = {TX(1229), Value(20.0)}; invoke(t108543, NM(899), SITE(73142), t108544, uint32_t(2)); }); })}; invoke(t108537, NM(396), SITE(73143), t108538, uint32_t(2)); }); })});
(void)({ const double t108545 = 0.0; set(a2_48651, NM(574), Value(t108545), SITE(73144)); t108545; });
(void)(co_await Each{({ const Value t108546 = a2_48651; ({ const Value t108547[] = {TX(1160), Value(1.4)}; invoke(t108546, NM(899), SITE(73145), t108547, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108548 = a2_48651; ({ const Value t108549[] = {TX(484), Value(3.0)}; invoke(t108548, NM(899), SITE(73146), t108549, uint32_t(2)); }); })});
(void)({ const double t108550 = 0.0; set(b_48652, NM(574), Value(t108550), SITE(73147)); t108550; });
(void)(co_await Each{({ const Value t108551 = S37_48650; ({ const Value t108552[] = {({ const Value t108553 = a2_48651; ({ const Value t108554[] = {Value(1.0)}; invoke(t108553, NM(901), SITE(73148), t108554, uint32_t(1)); }); }), ({ const Value t108555 = b_48652; ({ const Value t108556[] = {Value(1.0)}; invoke(t108555, NM(901), SITE(73149), t108556, uint32_t(1)); }); })}; invoke(t108551, NM(396), SITE(73150), t108552, uint32_t(2)); }); })});
co_return undefined;
}
Value w7591(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7591(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// spot 34708
Value w7722(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_49060 = c[0]; 
if ((({ Value t109899 = get(p_49060, NM(942), SITE(74366)); !equal(t109899, ({ 0.0; undefined; })); }) && !(({ Value t109900 = get(p_49060, NM(942), SITE(74367)); less(t109900, add(element(get(self, NM(433), SITE(74368)), 0.0), Value(1.0)), 1); }) && ({ Value t109901 = get(p_49060, NM(942), SITE(74369)); less(t109901, Value((num(element(get(self, NM(433), SITE(74370)), 1.0)) - 1.0)), 0); })))) {
return null;
}
if (equal(get(p_49060, NM(878), SITE(74371)), TX(675))) {
{
Value F6_49075 = ({ const Value t109903 = ({ const Value t109902 = get(self, NM(1664), SITE(74372)); truthy(t109902) ? t109902 : Value(array()); }); ({ const Value t109904[] = {Value(function(w7723, "", 1, {self}, 2))}; invoke(t109903, NM(4), SITE(74373), t109904, uint32_t(1)); }); });
return (({ Value t109905 = lengthOf(F6_49075, SITE(74375)); less(t109905, Value((truthy(get(self, NM(271), SITE(74376))) ? 0.0 : 1.0)), 1); }) ? made(SHAPE(1341), {get(element(F6_49075, 0.0), NM(0), SITE(74374)), Value(25.2), Value(0.0), TX(675)}) : null);
}
}
Box* zn_49061 = box((truthy(({ const Value t109910 = global(NM(319), SITE(74382)); ({ const Value t109911[] = {get(p_49060, NM(878), SITE(74383))}; invoke(t109910, NM(1661), SITE(74384), t109911, uint32_t(1)); }); })) ? ({ Value t109908 = get(p_49060, NM(878), SITE(74377)); element(t109908, double(i32(({ Value t109907 = ({ const Value t109906 = self; invoke(t109906, NM(1282), SITE(74378), nullptr, uint32_t(0)); }); (num(t109907) * num(lengthOf(get(p_49060, NM(878), SITE(74379)), SITE(74380)))); })) | i32(0.0))); }) : ({ const Value t109909 = get(p_49060, NM(878), SITE(74381)); truthy(t109909) ? t109909 : TX(218); })));
Value w_49062 = ({ const Value t109912 = get(p_49060, NM(32), SITE(74385)); truthy(t109912) ? t109912 : Value(2.4); });
if ((((equal(zn_49061->v, TX(203)) && !equal(get(get(self, NM(906), SITE(74386)), NM(9), SITE(74387)), TX(18))) && ({ Value t109913 = element(get(self, NM(433), SITE(74388)), 0.0); less(t109913, Value(((-12.0) - num(w_49062))), 1); })) && ({ Value t109914 = element(get(self, NM(433), SITE(74389)), 1.0); less(t109914, add(Value(18.0), w_49062), 0); }))) {
(void)(zn_49061->v = TX(681));
}
Value z_49063 = ((equal(zn_49061->v, TX(710)) && equal(get(get(self, NM(906), SITE(74391)), NM(9), SITE(74392)), TX(18))) ? Value(22.9) : ({ const Value t109916 = ({ Value t109915 = G.Z2_1004; element(t109915, zn_49061->v); }); !t109916.none() ? t109916 : get(G.Z2_1004, NM(93), SITE(74390)); })); Value E2_49064 = get(self, NM(781), SITE(74393)); double near11_49065 = (truthy(E2_49064) ? ({ Value t109917 = add(z_49063, get(E2_49064, NM(409), SITE(74394))); (num(t109917) / num(add(Value(21.5), get(E2_49064, NM(409), SITE(74395))))); }) : 1.0); const Value t109920 = listOf(({ const Value t109918 = get(self, NM(433), SITE(74396)); ({ const Value t109919[] = {Value(function(w7724, "", 1, {E2_49064, Value(near11_49065)}, 2))}; invoke(t109918, NM(41), SITE(74397), t109919, uint32_t(1)); }); })); Value a2_49066 = element(t109920, 0.0); Value b_49067 = element(t109920, 1.0); Value P14_49068 = get(self, NM(906), SITE(74398)); Value R3_49069 = (equal(get(P14_49068, NM(9), SITE(74399)), TX(18)) ? made(SHAPE(1342), {listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)})}) : made(SHAPE(1343), {listed({Value((-55.0)), Value(55.0)}), listed({Value((-7.0)), Value(15.0)}), listed({Value((-6.0)), Value(14.0)}), listed({Value((-16.0)), Value(18.0)}), listed({Value((-40.0)), Value(40.0)}), listed({Value((-50.0)), Value(50.0)})})); const Value t109922 = listOf(({ const Value t109921 = element(R3_49069, zn_49061->v); truthy(t109921) ? t109921 : listed({Value((-50.0)), Value(50.0)}); })); Value lo_49070 = element(t109922, 0.0); Value hi_49071 = element(t109922, 1.0); Value A3_49072 = ({ const Value t109923[] = {lo_49070, add(add(a2_49066, Value((num(w_49062) / 2.0))), Value(0.6))}; call(G.max8_997, undefined, t109923, uint32_t(2)); }); Value B8_49073 = ({ const Value t109924[] = {hi_49071, Value(((num(b_49067) - (num(w_49062) / 2.0)) - 0.6))}; call(G.min8_996, undefined, t109924, uint32_t(2)); });
if (less(B8_49073, A3_49072, 0)) {
return (truthy(get(p_49060, NM(881), SITE(74400))) ? made(SHAPE(1341), {({ const Value t109925[] = {Value((num(add(a2_49066, b_49067)) / 2.0)), lo_49070, hi_49071}; call(G.clamp6_1002, undefined, t109925, uint32_t(3)); }), z_49063, Value(0.0), zn_49061->v}) : null);
}
Value best2_49074 = null;
{ double n3_49078 = 0.0;
for (; (n3_49078 < 48.0); (n3_49078 = (n3_49078 + 1.0))) {
{
Value x_49079 = add(A3_49072, Value(({ double t109928 = (num(B8_49073) - num(A3_49072)); (t109928 * num(({ const Value t109927 = self; invoke(t109927, NM(1282), SITE(74401), nullptr, uint32_t(0)); }))); })));
if ((((equal(zn_49061->v, TX(203)) && !equal(get(P14_49068, NM(9), SITE(74402)), TX(18))) && less(x_49079, Value((-11.0)), 1)) && less(x_49079, Value(17.0), 0))) {
continue;
}
if (truthy(({ const Value t109933 = ({ const bool t109929 = equal(zn_49061->v, TX(205)); !t109929 ? Value(t109929) : get(self, NM(824), SITE(74403)); }); !truthy(t109933) ? t109933 : Value(({ Value t109932 = ({ const Value t109930[] = {Value((num(x_49079) - num(get(get(self, NM(824), SITE(74404)), NM(0), SITE(74405)))))}; call(G.abs7_998, undefined, t109930, uint32_t(1)); }); less(t109932, Value(({ double t109931 = (num(get(get(self, NM(824), SITE(74406)), NM(11), SITE(74407))) / 2.0); (t109931 + (num(w_49062) / 2.0)); })), 0); })); }))) {
continue;
}
if (((equal(zn_49061->v, TX(1089)) || equal(zn_49061->v, TX(218))) && ({ Value t109936 = ({ const Value t109934[] = {Value((num(x_49079) - num(({ const Value t109935 = get(P14_49068, NM(835), SITE(74408)); !t109935.none() ? t109935 : Value(99.0); }))))}; call(G.abs7_998, undefined, t109934, uint32_t(1)); }); less(t109936, Value(((num(w_49062) / 2.0) + 0.5)), 0); }))) {
continue;
}
if (truthy(({ const Value t109937 = get(self, NM(2644), SITE(74409)); ({ const Value t109938[] = {Value(function(w7725, "", 1, {Value(reinterpret_cast<uint64_t>(zn_49061), 0), x_49079, w_49062}, 2))}; invoke(t109937, NM(8), SITE(74410), t109938, uint32_t(1)); }); }))) {
continue;
}
if (!truthy(({ const Value t109939 = self; ({ const Value t109940[] = {x_49079, z_49063, w_49062, Value((n3_49078 > 43.0))}; invoke(t109939, NM(2650), SITE(74411), t109940, uint32_t(4)); }); }))) {
continue;
}
Value cover3_49080 = ({ const Value t109941 = self; ({ const Value t109942[] = {x_49079, z_49063, Value(((equal(get(p_49060, NM(313), SITE(74412)), Value(0.0)) && less(w_49062, Value(3.0), 0)) ? 0.5 : 1.0))}; invoke(t109941, NM(2651), SITE(74413), t109942, uint32_t(3)); }); });
if (less(cover3_49080, Value(0.05), 1)) {
{
if ((!truthy(best2_49074) || less(cover3_49080, get(best2_49074, NM(825), SITE(74414)), 0))) {
(void)(best2_49074 = made(SHAPE(1344), {x_49079, z_49063, w_49062, zn_49061->v, cover3_49080}));
}
continue;
}
}
return made(SHAPE(1341), {x_49079, z_49063, w_49062, zn_49061->v});
}
} }
if (truthy(best2_49074)) {
return best2_49074;
}
return (truthy(get(p_49060, NM(881), SITE(74416))) ? made(SHAPE(1341), {add(A3_49072, Value(({ double t109944 = (num(B8_49073) - num(A3_49072)); (t109944 * num(({ const Value t109943 = self; invoke(t109943, NM(1282), SITE(74415), nullptr, uint32_t(0)); }))); }))), z_49063, Value(0.0), zn_49061->v}) : null);
}
// at11 34866
Value w7756(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value P14_49200 = c.fn->held_()[0]; const Value K_49198 = c.fn->held_()[1]; const Value out7_49199 = c.fn->held_()[2];  Value a2_49202 = c[0]; 
if (truthy(({ const Value t110217 = ({ const Value t110215 = ({ const Value t110214 = get(a2_49202, NM(928), SITE(74647)); truthy(t110214) ? t110214 : get(a2_49202, NM(905), SITE(74648)); }); truthy(t110215) ? t110215 : get(a2_49202, NM(546), SITE(74649)); }); truthy(t110217) ? t110217 : ({ const Value t110216 = get(a2_49202, NM(954), SITE(74650)); !truthy(t110216) ? t110216 : Value(less(get(a2_49202, NM(298), SITE(74651)), Value(24.95), 1)); }); }))) {
return undefined;
}
Value X_49203 = ({ Value t110218 = get(P14_49200, NM(283), SITE(74652)); add(t110218, get(a2_49202, NM(0), SITE(74653))); }); double m3_49204 = ({ Value t110220 = get(K_49198, NM(101), SITE(74654)); (num(t110220) / num(({ Value t110219 = get(a2_49202, NM(298), SITE(74655)); add(t110219, get(K_49198, NM(409), SITE(74656))); }))); }); Value x_49205 = ({ const Value t110221 = K_49198; ({ const Value t110222[] = {X_49203, get(a2_49202, NM(298), SITE(74657))}; invoke(t110221, NM(419), SITE(74658), t110222, uint32_t(2)); }); }); Value y_49206 = ({ const Value t110223 = K_49198; ({ const Value t110224[] = {({ Value t110228 = ({ const Value t110225 = get(K_49198, NM(308), SITE(74659)); ({ const Value t110226[] = {X_49203}; invoke(t110225, NM(481), SITE(74660), t110226, uint32_t(1)); }); }); add(t110228, ({ const Value t110227 = get(a2_49202, NM(104), SITE(74661)); truthy(t110227) ? t110227 : Value(0.0); })); }), get(a2_49202, NM(298), SITE(74662))}; invoke(t110223, NM(420), SITE(74663), t110224, uint32_t(2)); }); });
if ((less(x_49205, Value(({ double t110230 = (num(get(get(K_49198, NM(259), SITE(74664)), NM(0), SITE(74665))) - 60.0); (t110230 - (num(({ const Value t110229 = get(a2_49202, NM(64), SITE(74666)); truthy(t110229) ? t110229 : Value(0.0); })) * m3_49204)); })), 0) || less(x_49205, ({ Value t110232 = add(get(K_49198, NM(422), SITE(74667)), Value(60.0)); add(t110232, Value((num(({ const Value t110231 = get(a2_49202, NM(64), SITE(74668)); truthy(t110231) ? t110231 : Value(0.0); })) * m3_49204))); }), 1))) {
return undefined;
}
(void)({ const Value t110233 = out7_49199; ({ const Value t110234[] = {listed({Value(({ Value t110236 = get(a2_49202, NM(298), SITE(74669)); (num(t110236) - num(({ const Value t110235 = get(a2_49202, NM(2407), SITE(74670)); truthy(t110235) ? t110235 : Value(0.0); }))); })), Value(function(w7757, "", 0, {K_49198, a2_49202, x_49205, y_49206, Value(m3_49204), self}, 2))})}; invoke(t110233, NM(5), SITE(74671), t110234, uint32_t(1)); }); });
return undefined;
}
// oval 34983
Value w7775(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_49228 = c.fn->held_()[0]; const Value X_49230 = c.fn->held_()[1]; const Value Y_49231 = c.fn->held_()[2]; const Value m3_49226 = c.fn->held_()[3]; const Value x_49224 = c.fn->held_()[4]; const Value d_49229 = c.fn->held_()[5]; const Value y_49225 = c.fn->held_()[6];  Value u_49257 = c[0]; Value v_49258 = c[1]; Value w_49259 = c[2]; Value h4_49260 = c[3]; Value col_49261 = c[4]; 
(void)({ const Value t110321 = c2_49228; invoke(t110321, NM(148), SITE(74730), nullptr, uint32_t(0)); });
(void)({ const Value t110322 = c2_49228; ({ const Value t110323[] = {f7767(u_49257, x_49224, m3_49226, d_49229), Value(f7768(v_49258, y_49225, m3_49226)), Value((num(w_49259) * num(m3_49226))), Value((num(h4_49260) * num(m3_49226))), Value(0.0), Value(0.0), Value(G.TAU19_1001)}; invoke(t110322, NM(170), SITE(74731), t110323, uint32_t(7)); }); });
(void)({ const Value t110324 = col_49261; set(c2_49228, NM(49), t110324, SITE(74732)); t110324; });
(void)({ const Value t110325 = c2_49228; invoke(t110325, NM(74), SITE(74733), nullptr, uint32_t(0)); });
return undefined;
}
// can 35130
Value w7801(const Call& c) { Globals& G = *now_; (void)c;     Value K_49473 = c[0]; Value a2_49474 = c[1]; Value x_49475 = c[2]; Value y_49476 = c[3]; Value m3_49477 = c[4]; Value t_49478 = c[5]; Value line8_49479 = c[6]; 
return ({ const Value t110577 = ({ const Value t110576[] = {K_49473, a2_49474, x_49475, y_49476, m3_49477, line8_49479}; call(G.pen2_1020, undefined, t110576, uint32_t(6)); }); ({ const Value t110578[] = {Value((-0.035)), Value(0.0), Value(0.07), Value(0.12), ({ const Value t110579[] = {({ const Value t110580 = get(a2_49474, NM(159), SITE(74837)); truthy(t110580) ? t110580 : TX(840); })}; call(t_49478, undefined, t110579, uint32_t(1)); })}; invoke(t110577, NM(259), SITE(74838), t110578, uint32_t(5)); }); });
}
// round4 38552
Value w7957(const Call& c) { (void)c;     Value g_50349 = c[0]; Value M6_50350 = c[1]; Value tone3_50351 = c[2]; 
for (Walk t112517(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.14), Value(2.0)}), listed({Value(0.3), Value(2.0)}), listed({Value(0.48), Value(1.0)}), listed({Value(0.74), Value(0.0)}), listed({Value(0.9), Value(3.0)}), listed({Value(1.0), Value(0.0)})})); t112517.next();) { const Value t112518 = listOf(t112517.now()); Value t_50352 = element(t112518, 0.0); Value n3_50353 = element(t112518, 1.0);
(void)({ const Value t112519 = g_50349; ({ const Value t112520[] = {t_50352, ({ const Value t112521[] = {element(M6_50350, n3_50353)}; call(tone3_50351, undefined, t112521, uint32_t(1)); })}; invoke(t112519, NM(68), SITE(76181), t112520, uint32_t(2)); }); });
}
return g_50349;
}
// at11 41325
Value f7965(Value x_50410, Value y_50411, Value B8_50393, Value P14_50394) { 
(void)({ const double t112626 = Jmin(num(element(B8_50393, 0.0)), num(x_50410)); put(B8_50393, Value(0.0), Value(t112626)); t112626; });
(void)({ const double t112627 = Jmin(num(element(B8_50393, 1.0)), num(y_50411)); put(B8_50393, Value(1.0), Value(t112627)); t112627; });
(void)({ const double t112628 = Jmax(num(element(B8_50393, 2.0)), num(x_50410)); put(B8_50393, Value(2.0), Value(t112628)); t112628; });
(void)({ const double t112629 = Jmax(num(element(B8_50393, 3.0)), num(y_50411)); put(B8_50393, Value(3.0), Value(t112629)); t112629; });
if (less(lengthOf(P14_50394, SITE(76228)), Value(400.0), 0)) {
(void)({ const Value t112630 = P14_50394; ({ const Value t112631[] = {listed({x_50410, y_50411})}; invoke(t112630, NM(5), SITE(76229), t112631, uint32_t(1)); }); });
}
return undefined;
}
// panes2 41535
Value w7984(const Call& c) { Globals& G = *now_; (void)c;     Value i_50460 = c[0]; 
return (truthy(get(element(G.D3_1121, i_50460), NM(392), SITE(76303))) ? made(SHAPE(1369), {get(f1548(i_50460), NM(392), SITE(76299)), ({ const Value t112725 = ({ const Value t112723 = Value(array()); ({ const Value t112724[] = {get(element(G.D3_1121, i_50460), NM(392), SITE(76300))}; invoke(t112723, NM(503), SITE(76301), t112724, uint32_t(1)); }); }); ({ const Value t112726[] = {Value(function(w7985, "", 1, {}, 2))}; invoke(t112725, NM(41), SITE(76302), t112726, uint32_t(1)); }); })}) : null);
}
// function 41536
Value w7987(const Call& c) { (void)c;     Value a2_50466 = c[0]; 
return element(a2_50466, 0.0);
}
// constructor 43458
Value w8029(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_50649 = c[0]; 
(void)({ const Value t113121 = w_50649; set(self, NM(32), t113121, SITE(76614)); t113121; });
(void)({ const Value t113122 = get(w_50649, NM(287), SITE(76615)); set(self, NM(287), t113122, SITE(76616)); t113122; });
(void)({ const Value t113124 = (truthy(({ Value t113123 = G.KEEP4_1180; element(t113123, get(get(w_50649, NM(287), SITE(76619)), NM(1), SITE(76620))); })) ? get(get(w_50649, NM(287), SITE(76617)), NM(1), SITE(76618)) : TX(12)); set(self, NM(1), t113124, SITE(76621)); t113124; });
(void)({ const Value t113126 = ({ Value t113125 = G.KEEP4_1180; element(t113125, get(self, NM(1), SITE(76622))); }); set(self, NM(965), t113126, SITE(76623)); t113126; });
(void)({ const Value t113131 = ({ Value t113130 = get(w_50649, NM(296), SITE(76624)); add(t113130, Value(Jmod(num(({ const Value t113128 = ({ Arr* t113127 = array(1); spread(t113127, get(get(w_50649, NM(287), SITE(76625)), NM(1), SITE(76626))); Value{t113127}; }); ({ const Value t113129[] = {Value(function(w8030, "", 2, {}, 2)), Value(7.0)}; invoke(t113128, NM(613), SITE(76627), t113129, uint32_t(2)); }); })), 9973.0))); }); set(self, NM(296), t113131, SITE(76628)); t113131; });
(void)({ const Value t113133 = ({ Value t113132 = G.T_1178; element(t113132, get(self, NM(1), SITE(76629))); }); set(self, NM(807), t113133, SITE(76630)); t113133; });
(void)({ const Value t113134 = construct(global(NM(511), SITE(76631)), nullptr, uint32_t(0)); set(self, NM(97), t113134, SITE(76632)); t113134; });
(void)({ const Value t113135 = construct(global(NM(511), SITE(76633)), nullptr, uint32_t(0)); set(self, NM(1130), t113135, SITE(76634)); t113135; });
(void)({ const Value t113136 = construct(global(NM(511), SITE(76635)), nullptr, uint32_t(0)); set(self, NM(2427), t113136, SITE(76636)); t113136; });
(void)({ const Value t113137 = construct(global(NM(511), SITE(76637)), nullptr, uint32_t(0)); set(self, NM(99), t113137, SITE(76638)); t113137; });
(void)({ const Value t113138 = construct(global(NM(511), SITE(76639)), nullptr, uint32_t(0)); set(self, NM(775), t113138, SITE(76640)); t113138; });
return self;
}
// look 43499
Value w8043(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_50673 = c[0]; Value t113170 = c[1]; if (t113170.undef()) t113170 = Value(1.0); Value side7_50674 = t113170; 
Value n3_50675 = ({ const Value t113171[] = {Value((num(s2_50673) / G.STEP5_1169))}; call(G.floor4_1172, undefined, t113171, uint32_t(1)); }); double k_50676 = ({ double t113172 = (num(n3_50675) * 2.0); (t113172 + (less(side7_50674, Value(0.0), 0) ? 1.0 : 0.0)); });
return ({ const Value t113173 = self; ({ const Value t113174[] = {get(self, NM(97), SITE(76662)), Value(k_50676), Value(function(w8044, "", 0, {n3_50675, side7_50674, self}, 2)), Value(1500.0)}; invoke(t113173, NM(108), SITE(76663), t113174, uint32_t(4)); }); });
}
// function 45012
Value w8180(const Call& c) { Globals& G = *now_; (void)c;   const double ca_51620 = num(c.fn->held_()[0]); const double sa_51621 = num(c.fn->held_()[1]); const Value s0_51622 = c.fn->held_()[2]; const Value s1_51623 = c.fn->held_()[3]; const Value ph_51617 = c.fn->held_()[4];  Value U2_51624 = c[0]; Value Z5_51625 = c[1]; Value lod_51626 = c[2]; 
double x_51627 = ({ double t114636 = (num(U2_51624) * ca_51620); (t114636 + (num(Z5_51625) * sa_51621)); }); double y_51628 = ({ double t114637 = ((-num(U2_51624)) * sa_51621); (t114637 + (num(Z5_51625) * ca_51620)); }); Value m3_51629 = ({ const Value t114638[] = {add(Value((x_51627 * 0.07)), s0_51622), ({ Value t114639 = add(Value((y_51628 * 0.16)), s1_51623); add(t114639, Value((num(ph_51617) * 0.004))); })}; call(G.fb_1219, undefined, t114638, uint32_t(2)); }); Value n3_51630 = ({ const Value t114640[] = {add(Value((x_51627 * 0.22)), s1_51623), Value(((y_51628 * 0.55) + (0.2 * num(m3_51629))))}; call(G.fb_1219, undefined, t114640, uint32_t(2)); }); Value f3_51631 = ({ const Value t114641[] = {Value((x_51627 * 0.8)), add(Value((y_51628 * 2.2)), s0_51622)}; call(G.fb_1219, undefined, t114641, uint32_t(2)); });
(void)(G.A_1221 = ({ const Value t114642[] = {Value(({ double t114643 = (0.8 + (0.38 * num(m3_51629))); (t114643 + ((0.22 * num(n3_51630)) * num(lod_51626))); }))}; call(G.clamp_24, undefined, t114642, uint32_t(1)); }));
(void)(G.H2_1222 = Value(0.0));
(void)(G.O_1223 = ({ const Value t114644[] = {Value(({ double t114646 = ({ double t114645 = (0.4 + (0.6 * num(m3_51629))); (t114645 + ((0.42 * num(n3_51630)) * num(lod_51626))); }); (t114646 + ((0.12 * num(f3_51631)) * num(lod_51626))); }))}; call(G.clamp_24, undefined, t114644, uint32_t(1)); }));
return undefined;
}
// function 45680
Value w8213(const Call& c) { (void)c;   const Value k_51810 = c.fn->held_()[0];  Value q2_51811 = c[0]; 
return Value((truthy(element(q2_51811, k_51810)) ? 1.0 : 0.0));
}
// drop 45809
Value w8222(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_51861 = c[0]; Value q2_51862 = c[1]; 
(void)({ const Value t115082 = get(self, NM(555), SITE(77358)); ({ const Value t115083[] = {key7_51861}; invoke(t115082, NM(611), SITE(77359), t115083, uint32_t(1)); }); });
if (truthy(get(q2_51862, NM(609), SITE(77360)))) {
{
(void)({ const Value t115084 = get(self, NM(555), SITE(77361)); ({ const Value t115085[] = {get(get(q2_51862, NM(609), SITE(77362)), NM(341), SITE(77363))}; invoke(t115084, NM(611), SITE(77364), t115085, uint32_t(1)); }); });
(void)({ const Value t115086 = self; ({ const Value t115087[] = {get(q2_51862, NM(609), SITE(77365))}; invoke(t115086, NM(586), SITE(77366), t115087, uint32_t(1)); }); });
(void)({ const Value t115088 = null; set(q2_51862, NM(609), t115088, SITE(77367)); t115088; });
}
}
(void)({ const Value t115089 = self; ({ const Value t115090[] = {q2_51862}; invoke(t115089, NM(586), SITE(77368), t115090, uint32_t(1)); }); });
return undefined;
}
// seeing 46282
Value w8230(const Call& c) { Globals& G = *now_; (void)c;     Value base9_51932 = c[0]; Value rain2_51933 = c[1]; Value snowy7_51934 = c[2]; Value fog_51935 = c[3]; Value sand3_51936 = c[4]; 
Value i_51937 = ({ const Value t115304[] = {rain2_51933}; call(G.mmh_1298, undefined, t115304, uint32_t(1)); });
double k_51938 = ({ double t115306 = ({ double t115305 = (3.912 / num(base9_51932)); (t115305 + (((1.0 - num(snowy7_51934)) * 0.00036) * Jpow(num(i_51937), 0.63))); }); (t115306 + ((num(snowy7_51934) * 0.009) * Jpow(num(rain2_51933), 1.5))); });
if (less(fog_51935, Value(0.0), 1)) {
(void)(k_51938 = ({ double t115310 = k_51938; (t115310 + ({ double t115309 = (num(({ const Value t115307[] = {fog_51935, Value(0.0), Value(0.12)}; call(G.ease_27, undefined, t115307, uint32_t(3)); })) * 3.912); (t115309 / std::exp(num(({ const Value t115308[] = {Value(std::log(30000.0)), Value(std::log(62.0)), Value(Jpow(num(fog_51935), 0.55))}; call(G.mix_25, undefined, t115308, uint32_t(3)); })))); })); }));
}
if (less(sand3_51936, Value(0.0), 1)) {
(void)(k_51938 = ({ double t115314 = k_51938; (t115314 + ({ double t115313 = (num(({ const Value t115311[] = {sand3_51936, Value(0.0), Value(0.12)}; call(G.ease_27, undefined, t115311, uint32_t(3)); })) * 3.912); (t115313 / std::exp(num(({ const Value t115312[] = {Value(std::log(20000.0)), Value(std::log(110.0)), Value(Jpow(num(sand3_51936), 0.6))}; call(G.mix_25, undefined, t115312, uint32_t(3)); })))); })); }));
}
return Value((3.912 / k_51938));
}
// function 46331
Value w8233(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_51946 = c[0]; Value s2_51947 = c[1]; Value t_51948 = c[2]; 
return ({ const Value t115366 = self; ({ const Value t115367[] = {o_51946, s2_51947, t_51948}; invoke(t115366, NM(605), SITE(77688), t115367, uint32_t(3)); }); });
}
// function 47636
Value w8334(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value K_52448 = c.fn->held_()[0]; const Value z_52455 = c.fn->held_()[1]; const Value here3_52450 = c.fn->held_()[2]; const double X_52454 = num(c.fn->held_()[3]); const Value S37_52452 = c.fn->held_()[4]; Box* i_52453 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
double m3_52456 = ({ Value t117319 = get(K_52448, NM(101), SITE(79326)); (num(t117319) / num(add(z_52455, get(K_52448, NM(409), SITE(79327))))); }); const Value t117320 = K_52448; needObject(t117320); Value c2_52457 = get(t117320, NM(127), SITE(79328));
(void)({ const Value t117321 = c2_52457; invoke(t117321, NM(54), SITE(79329), nullptr, uint32_t(0)); });
(void)({ const Value t117323 = ({ const Value t117322[] = {get(here3_52450, NM(2692), SITE(79330)), Value(1.4), Value(2.4)}; call(G.ease_27, undefined, t117322, uint32_t(3)); }); set(c2_52457, NM(72), t117323, SITE(79331)); t117323; });
(void)({ const Value t117324 = c2_52457; ({ const Value t117325[] = {({ const Value t117326 = K_52448; ({ const Value t117327[] = {Value(X_52454), z_52455}; invoke(t117326, NM(419), SITE(79332), t117327, uint32_t(2)); }); }), ({ const Value t117328 = K_52448; ({ const Value t117329[] = {({ const Value t117330 = get(self, NM(32), SITE(79333)); ({ const Value t117331[] = {Value(X_52454)}; invoke(t117330, NM(481), SITE(79334), t117331, uint32_t(1)); }); }), z_52455}; invoke(t117328, NM(420), SITE(79335), t117329, uint32_t(2)); }); })}; invoke(t117324, NM(120), SITE(79336), t117325, uint32_t(2)); }); });
(void)({ const Value t117332 = c2_52457; ({ const Value t117333[] = {Value(m3_52456), Value((-m3_52456))}; invoke(t117332, NM(122), SITE(79337), t117333, uint32_t(2)); }); });
(void)({ const double t117334 = (0.9 / m3_52456); set(c2_52457, NM(147), Value(t117334), SITE(79338)); t117334; });
(void)({ const Value t117336 = ({ const Value t117335 = TX(51); set(c2_52457, NM(126), t117335, SITE(79339)); t117335; }); set(c2_52457, NM(125), t117336, SITE(79340)); t117336; });
(void)({ const Value t117337 = get(K_52448, NM(365), SITE(79341)); set(c2_52457, NM(146), t117337, SITE(79342)); t117337; });
(void)({ const Value t117338 = self; ({ const Value t117339[] = {c2_52457, Value(function(w8335, "", 2, {K_52448, z_52455, self}, 2)), ({ const Value t117340[] = {S37_52452, Value(1342.0), i_52453->v}; call(G.hash_28, undefined, t117340, uint32_t(3)); }), Value(1.0)}; invoke(t117338, NM(2066), SITE(79343), t117339, uint32_t(4)); }); });
(void)({ const Value t117341 = c2_52457; invoke(t117341, NM(61), SITE(79344), nullptr, uint32_t(0)); });
return undefined;
}
// grow 54456
Value w8558(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t120440 = c[0]; if (t120440.undef()) t120440 = Value(3.0); Value most_54115 = t120440; 
double n3_54116 = 0.0;
while (truthy(({ const Value t120441 = lengthOf(get(self, NM(2756), SITE(81669)), SITE(81670)); !truthy(t120441) ? t120441 : Value(less(Value(n3_54116), most_54115, 0)); }))) {
{
Value q2_54117 = ({ const Value t120442 = get(self, NM(2756), SITE(81671)); invoke(t120442, NM(369), SITE(81672), nullptr, uint32_t(0)); });
(void)({ const Value t120443 = self; ({ const Value t120444[] = {q2_54117}; invoke(t120443, NM(826), SITE(81673), t120444, uint32_t(1)); }); });
(n3_54116 = (n3_54116 + 1.0));
}
}
if (truthy(n3_54116)) {
(void)({ const Value t120445 = get(self, NM(75), SITE(81674)); ({ const Value t120446[] = {get(self, NM(2351), SITE(81675))}; invoke(t120445, NM(2762), SITE(81676), t120446, uint32_t(1)); }); });
}
return Value(n3_54116);
}
// function 55108
Value w8605(const Call& c) { (void)c;   const Value G14_54321 = c.fn->held_()[0]; const Value F6_54316 = c.fn->held_()[1];  Value q2_54345 = c[0]; Value i_54346 = c[1]; 
return ({ double t120994 = Jmax(num(q2_54345), num(element(G14_54321, i_54346))); add(Value(t120994), get(F6_54316, NM(104), SITE(82160))); });
}
// function 55259
Value w8637(const Call& c) { (void)c;   const double k_54546 = num(c.fn->held_()[0]);  Value v_54547 = c[0]; 
return Value(Jmin(255.0, (num(v_54547) * k_54546)));
}
// rice 55921
Value w8686(const Call& c) { Globals& G = *now_; (void)c;     Value d_54811 = c[0]; Value t121603 = c[1]; if (t121603.undef()) t121603 = Value(0.0); Value shift_54812 = t121603; Value t121604 = c[2]; if (t121604.undef()) t121604 = Value(0.0); Value high4_54813 = t121604; 
Value a2_54814 = ({ Value t121605 = G.RICE_1572; element(t121605, element(f2299(Value(((num(d_54811) - 9.0) - num(shift_54812))), high4_54813), 0.0)); }); Value b_54815 = ({ Value t121606 = G.RICE_1572; element(t121606, element(f2299(Value((num(add(d_54811, Value(9.0))) - num(shift_54812))), high4_54813), 0.0)); }); Value m3_54816 = ({ const Value t121607 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t121608[] = {Value(function(w8687, "", 1, {a2_54814, b_54815}, 2))}; invoke(t121607, NM(41), SITE(82578), t121608, uint32_t(1)); }); });
return listed({({ const Value t121609[] = {element(m3_54816, 0.0), Value(98.0), Value(0.6)}; call(G.mix_25, undefined, t121609, uint32_t(3)); }), ({ const Value t121610[] = {element(m3_54816, 1.0), Value(124.0), Value(0.6)}; call(G.mix_25, undefined, t121610, uint32_t(3)); }), ({ const Value t121611[] = {element(m3_54816, 2.0), Value(62.0), Value(0.6)}; call(G.mix_25, undefined, t121611, uint32_t(3)); })});
}
// wood 58452
Value w8853(const Call& c) { Globals& G = *now_; (void)c;     Value d_56062 = c[0]; 
return ({ const Value t125052[] = {d_56062, Value(292.0), Value(316.0), Value(330.0), Value(344.0)}; call(G.span3_1644, undefined, t125052, uint32_t(5)); });
}
// function 58572
Value w8878(const Call& c) { (void)c;   const Value c2_56158 = c.fn->held_()[0];   
return ({ const Value t125255 = c2_56158; invoke(t125255, NM(74), SITE(84942), nullptr, uint32_t(0)); });
}
// function 61417
Value w9084(const Call& c) { (void)c;     Value v_57182 = c[0]; Value i_57183 = c[1]; 
return (truthy(double(i32(num(i_57183)) & i32(1.0))) ? v_57182 : Value((-num(v_57182))));
}
// twin 61476
Value w9092(const Call& c) { Globals& G = *now_; (void)c;     Value B8_57224 = c[0]; Value w_57225 = c[1]; Value h4_57226 = c[2]; Value sd_57227 = c[3]; 
Value st4_57229 = ({ Value t127012 = G.STONE3_1809; element(t127012, Jmod(num(add(sd_57227, Value(1.0))), 5.0)); }); double W6_57230 = (num(w_57225) * 0.36); double k_57231 = (0.78 + (0.18 * num(f9093(1.0, sd_57227))));
for (Walk t127013(listed({listed({Value(((-num(w_57225)) * 0.32)), h4_57226, st4_57229}), listed({Value((num(w_57225) * 0.32)), Value((num(h4_57226) * k_57231)), ({ const Value t127015[] = {st4_57229, element(G.METAL2_1810, 0.0), Value(0.4)}; call(G.mixc3_1801, undefined, t127015, uint32_t(3)); })})})); t127013.next();) { const Value t127014 = listOf(t127013.now()); Value x_57233 = element(t127014, 0.0); Value hh_57234 = element(t127014, 1.0); Value q2_57235 = element(t127014, 2.0);
{
(void)({ const Value t127016 = B8_57224; ({ const Value t127017[] = {Value((num(x_57233) - (W6_57230 / 2.0))), Value(0.0), Value(W6_57230), hh_57234, q2_57235}; invoke(t127016, NM(259), SITE(85952), t127017, uint32_t(5)); }); });
(void)({ const Value t127018 = B8_57224; ({ const Value t127019[] = {Value(((num(x_57233) - (W6_57230 / 2.0)) + 0.8)), Value((num(add(x_57233, Value((W6_57230 / 2.0)))) - 0.8)), Value(5.0), Value((num(hh_57234) - 3.0)), Value(2.9), Value(3.7), Value(0.7), Value(0.5), add(sd_57227, Value(double(i32(num(x_57233)) | i32(0.0))))}; invoke(t127018, NM(1550), SITE(85953), t127019, uint32_t(9)); }); });
(void)({ const Value t127020 = B8_57224; ({ const Value t127021[] = {Value((num(x_57233) - (W6_57230 / 2.0))), Value(0.0), Value(W6_57230), hh_57234, Value(0.26)}; invoke(t127020, NM(40), SITE(85954), t127021, uint32_t(5)); }); });
(void)({ const Value t127022 = B8_57224; ({ const Value t127023[] = {Value((num(x_57233) - (W6_57230 / 2.0))), hh_57234, Value(W6_57230), Value(2.0), add(sd_57227, Value(4.0))}; invoke(t127022, NM(25), SITE(85955), t127023, uint32_t(5)); }); });
}
}
{ double y_57236 = (22.0 + (12.0 * num(f9093(2.0, sd_57227))));
for (; ({ double t127026 = y_57236; (t127026 < ((num(h4_57226) * k_57231) - 8.0)); }); (void)(y_57236 = ({ double t127024 = y_57236; (t127024 + (30.0 + (14.0 * num(f9093(double(i32(y_57236) | i32(0.0)), sd_57227))))); }))) {
{
(void)({ const Value t127027 = B8_57224; ({ const Value t127028[] = {Value(((-num(w_57225)) * 0.16)), Value(y_57236), Value((num(w_57225) * 0.32)), Value(4.0), element(G.STONE3_1809, 2.0)}; invoke(t127027, NM(259), SITE(85956), t127028, uint32_t(5)); }); });
(void)({ const Value t127029 = B8_57224; ({ const Value t127030[] = {Value(((-num(w_57225)) * 0.16)), Value((y_57236 + 1.0)), Value((num(w_57225) * 0.32)), Value(1.7), ({ const Value t127031 = B8_57224; ({ const Value t127032[] = {G.WARM9_1802, Value(0.95), Value(0.35)}; invoke(t127031, NM(84), SITE(85957), t127032, uint32_t(3)); }); }), Value(0.0)}; invoke(t127029, NM(259), SITE(85958), t127030, uint32_t(6)); }); });
(void)({ const Value t127033 = B8_57224; ({ const Value t127034[] = {Value(((-num(w_57225)) * 0.15)), Value((y_57236 + 4.0)), Value((num(w_57225) * 0.3)), Value(1.4), sd_57227}; invoke(t127033, NM(25), SITE(85959), t127034, uint32_t(5)); }); });
}
} }
return undefined;
}
// haze 62641
Value w9235(const Call& c) { (void)c;     Value K_57873 = c[0]; Value col_57874 = c[1]; Value a2_57875 = c[2]; 
if (truthy(get(K_57873, NM(1539), SITE(86700)))) {
return undefined;
}
(void)({ Value t128430 = get(K_57873, NM(127), SITE(86702)); ({ const Value t128429 = ({ const Value t128427 = K_57873; ({ const Value t128428[] = {col_57874, a2_57875}; invoke(t128427, NM(359), SITE(86701), t128428, uint32_t(2)); }); }); set(t128430, NM(49), t128429, SITE(86703)); t128429; }); });
(void)({ const Value t128431 = get(K_57873, NM(127), SITE(86704)); ({ const Value t128432[] = {get(get(K_57873, NM(259), SITE(86705)), NM(0), SITE(86706)), get(get(K_57873, NM(259), SITE(86707)), NM(33), SITE(86708)), Value(({ Value t128433 = get(K_57873, NM(422), SITE(86709)); (num(t128433) - num(get(get(K_57873, NM(259), SITE(86710)), NM(0), SITE(86711)))); })), Value(({ Value t128434 = get(K_57873, NM(417), SITE(86712)); (num(t128434) - num(get(get(K_57873, NM(259), SITE(86713)), NM(33), SITE(86714)))); }))}; invoke(t128431, NM(73), SITE(86715), t128432, uint32_t(4)); }); });
return undefined;
}
// P23 64237
Value w9287(const Call& c) { (void)c;     Value t_58000 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(485)))), TX(24)) ? t_58000 : ({ const Value t128651[] = {t_58000}; construct(global(NM(485), SITE(86880)), t128651, uint32_t(1)); }));
}
// hold4 64984
double f9315(double a2_58189, double b_58190, double f3_58191, Value time_58178, Value i_58174) { Globals& G = *now_; 
double u_58192 = Jmod(num(add(time_58178, Value(Jmod(num(get(i_58174, NM(296), SITE(87265))), 60.0)))), f3_58191);
return ({ Value t129281 = ({ const Value t129279[] = {Value(u_58192), Value(0.0), Value(a2_58189)}; call(G.ease_27, undefined, t129279, uint32_t(3)); }); (num(t129281) * (1.0 - num(({ const Value t129280[] = {Value(u_58192), Value(b_58190), Value((b_58190 + a2_58189))}; call(G.ease_27, undefined, t129280, uint32_t(3)); })))); });
}
// lander 66048
Value w9382(const Call& c) { Globals& G = *now_; (void)c;     Value K_58545 = c[0]; Value i_58546 = c[1]; Value T4_58547 = c[2]; 
Value P14_58548 = ({ const Value t130192[] = {K_58545, i_58546, T4_58547}; call(G.begin_1992, undefined, t130192, uint32_t(3)); }); Value mat5_58549 = ({ const Value t130193[] = {K_58545, T4_58547}; call(G.matOf_2009, undefined, t130193, uint32_t(2)); }); const Value t130194 = K_58545; needObject(t130194); Value c2_58550 = get(t130194, NM(127), SITE(87804)); Value r_58551 = get(T4_58547, NM(313), SITE(87805));
(void)({ const Value t130195 = P14_58548; ({ const Value t130196[] = {listed({listed({listed({Value((-2.0)), Value(2.6)}), listed({Value((-4.4)), Value(0.1)})}), listed({listed({Value((-2.0)), Value(1.4)}), listed({Value((-4.1)), Value(0.5)})}), listed({listed({Value(2.0), Value(2.6)}), listed({Value(4.4), Value(0.1)})}), listed({listed({Value(2.0), Value(1.4)}), listed({Value(4.1), Value(0.5)})}), listed({listed({Value((-0.9)), Value(1.4)}), listed({Value((-1.6)), Value(0.0)})}), listed({listed({Value(0.9), Value(1.4)}), listed({Value(1.6), Value(0.0)})})}), null, Value(1.4)}; invoke(t130195, NM(372), SITE(87806), t130196, uint32_t(3)); }); });
for (Walk t130197(listed({Value((-4.4)), Value((-1.6)), Value(1.6), Value(4.4)})); t130197.next();) { Value x_58552 = t130197.now();
(void)({ const Value t130198 = P14_58548; ({ const Value t130199[] = {listed({listed({Value((num(x_58552) - 0.5)), Value(0.12)}), listed({add(x_58552, Value(0.5)), Value(0.12)}), listed({add(x_58552, Value(0.3)), Value(0.0)}), listed({Value((num(x_58552) - 0.3)), Value(0.0)})}), ({ const Value t130200[] = {listed({Value(176.0), Value(176.0), Value(172.0)})}; call(mat5_58549, undefined, t130200, uint32_t(1)); })}; invoke(t130198, NM(129), SITE(87807), t130199, uint32_t(2)); }); });
}
(void)({ const Value t130201 = P14_58548; ({ const Value t130202[] = {listed({listed({Value((-2.1)), Value(1.3)}), listed({Value((-2.1)), Value(3.0)}), listed({Value(2.1), Value(3.0)}), listed({Value(2.1), Value(1.3)}), listed({Value(1.3), Value(1.1)}), listed({Value((-1.3)), Value(1.1)})}), ({ const Value t130203[] = {G.GOLD3_1990}; call(mat5_58549, undefined, t130203, uint32_t(1)); })}; invoke(t130201, NM(129), SITE(87808), t130202, uint32_t(2)); }); });
(void)({ const Value t130204 = P14_58548; ({ const Value t130205[] = {listed({listed({listed({Value((-1.2)), Value(1.2)}), listed({Value((-1.4)), Value(2.9)})}), listed({listed({Value((-0.2)), Value(1.15)}), listed({Value(0.1), Value(2.95)})}), listed({listed({Value(1.0), Value(1.2)}), listed({Value(0.9), Value(2.9)})}), listed({listed({Value((-2.0)), Value(2.1)}), listed({Value(2.0), Value(2.3)})})}), ({ const Value t130206 = T4_58547; ({ const Value t130207[] = {listed({Value(150.0), Value(106.0), Value(44.0)})}; invoke(t130206, NM(366), SITE(87809), t130207, uint32_t(1)); }); }), Value(0.8)}; invoke(t130204, NM(372), SITE(87810), t130205, uint32_t(3)); }); });
(void)({ const Value t130208 = P14_58548; ({ const Value t130209[] = {listed({listed({Value((-0.5)), Value(1.1)}), listed({Value(0.5), Value(1.1)}), listed({Value(0.75), Value(0.5)}), listed({Value((-0.75)), Value(0.5)})}), ({ const Value t130210[] = {listed({Value(96.0), Value(98.0), Value(100.0)})}; call(mat5_58549, undefined, t130210, uint32_t(1)); })}; invoke(t130208, NM(129), SITE(87811), t130209, uint32_t(2)); }); });
(void)({ const Value t130211 = P14_58548; ({ const Value t130212[] = {listed({listed({Value((-1.7)), Value(3.0)}), listed({Value((-2.0)), Value(3.9)}), listed({Value((-1.3)), Value(5.2)}), listed({Value((-0.2)), Value(5.7)}), listed({Value(1.3), Value(5.4)}), listed({Value(2.0), Value(4.4)}), listed({Value(1.6), Value(3.0)})}), ({ const Value t130213[] = {listed({Value(186.0), Value(186.0), Value(180.0)})}; call(mat5_58549, undefined, t130213, uint32_t(1)); })}; invoke(t130211, NM(129), SITE(87812), t130212, uint32_t(2)); }); });
(void)({ const Value t130214 = P14_58548; ({ const Value t130215[] = {listed({listed({Value((-0.9)), Value(4.2)}), listed({Value((-0.2)), Value(4.5)}), listed({Value((-0.9)), Value(4.9)})}), ({ const Value t130216[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; call(mat5_58549, undefined, t130216, uint32_t(1)); })}; invoke(t130214, NM(129), SITE(87813), t130215, uint32_t(2)); }); });
(void)({ const Value t130217 = P14_58548; ({ const Value t130218[] = {listed({listed({Value(0.9), Value(4.2)}), listed({Value(0.3), Value(4.5)}), listed({Value(0.95), Value(4.9)})}), ({ const Value t130219[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; call(mat5_58549, undefined, t130219, uint32_t(1)); })}; invoke(t130217, NM(129), SITE(87814), t130218, uint32_t(2)); }); });
(void)({ const Value t130220 = P14_58548; ({ const Value t130221[] = {listed({listed({listed({Value(0.0), Value(5.7)}), listed({Value(0.0), Value(6.6)})}), listed({listed({Value((-1.2)), Value(5.3)}), listed({Value((-1.6)), Value(6.1)})}), listed({listed({Value((-2.1)), Value(2.9)}), listed({Value((-3.6)), Value(0.5)})}), listed({listed({Value((-1.8)), Value(2.9)}), listed({Value((-3.3)), Value(0.5)})})})}; invoke(t130220, NM(372), SITE(87815), t130221, uint32_t(1)); }); });
(void)({ const Value t130222 = P14_58548; ({ const Value t130223[] = {Value(1.5), Value(5.8), Value(0.45), ({ const Value t130224[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; call(mat5_58549, undefined, t130224, uint32_t(1)); }), Value(true)}; invoke(t130222, NM(130), SITE(87816), t130223, uint32_t(5)); }); });
if (less(({ const Value t130225[] = {Value(1.0)}; call(r_58551, undefined, t130225, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t130226 = G.littles4_2014; ({ const Value t130227[] = {K_58545, made(SHAPE(1538), {Value(function(w9383, "r", 1, {r_58551}, 2)), get(i_58546, NM(296), SITE(87817))}), made(SHAPE(1539), {({ const Value t130228 = P14_58548; ({ const Value t130229[] = {Value(9.0)}; invoke(t130228, NM(300), SITE(87818), t130229, uint32_t(1)); }); }), ({ const Value t130230 = P14_58548; ({ const Value t130231[] = {Value(0.0)}; invoke(t130230, NM(367), SITE(87819), t130231, uint32_t(1)); }); }), get(P14_58548, NM(361), SITE(87820)), get(T4_58547, NM(92), SITE(87821))})}; invoke(t130226, NM(2817), SITE(87822), t130227, uint32_t(3)); }); });
}
for (Walk t130232(listed({listed({Value((-8.0)), Value(1.0)}), listed({Value(12.0), Value(2.0)})})); t130232.next();) { const Value t130233 = listOf(t130232.now()); Value x_58554 = element(t130233, 0.0); Value s2_58555 = element(t130233, 1.0);
(void)({ const Value t130234[] = {K_58545, add(get(i_58546, NM(283), SITE(87823)), x_58554), ({ Value t130235 = get(i_58546, NM(298), SITE(87824)); add(t130235, Value((less(x_58554, Value(0.0), 1) ? 3.0 : (-3.0)))); }), ({ Obj* t130236 = object(2); t130236->put(NM(121), Value((truthy(double(i32(num(s2_58555)) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t130236, ({ const Value t130237[] = {K_58545, get(i_58546, NM(283), SITE(87825)), add(Value(Jmod(num(get(i_58546, NM(296), SITE(87826))), 7.0)), s2_58555)}; call(G.leap2_2003, undefined, t130237, uint32_t(3)); })); Value{t130236}; })}; call(G.who_2002, undefined, t130234, uint32_t(4)); });
}
(void)({ c2_58550; undefined; });
return undefined;
}
// q2 66233
Value f9398(double p_58672, double w_58673, double u_58669, double v_58670) { 
return listed({Value(((3.6 + (p_58672 * u_58669)) - (w_58673 * v_58670))), Value(((14.0 + (p_58672 * v_58670)) + (w_58673 * u_58669)))});
}
// drill 66461
Value w9420(const Call& c) { Globals& G = *now_; (void)c;     Value K_58840 = c[0]; Value q2_58841 = c[1]; Value T4_58842 = c[2]; 
Value P14_58843 = ({ const Value t131020[] = {K_58840, T4_58842}; call(G.small2_1993, undefined, t131020, uint32_t(2)); }); Value f3_58844 = get(T4_58842, NM(74), SITE(88297)); double a2_58845 = (num(get(K_58840, NM(90), SITE(88298))) * 6.0);
(void)({ const Value t131021 = T4_58842; ({ const Value t131022[] = {get(T4_58842, NM(0), SITE(88299)), get(T4_58842, NM(33), SITE(88300)), Value(3.0)}; invoke(t131021, NM(82), SITE(88301), t131022, uint32_t(3)); }); });
(void)({ const Value t131023 = P14_58843; ({ const Value t131024[] = {listed({listed({listed({Value((-1.8)), Value(0.0)}), listed({Value(0.0), Value(6.4)}), listed({Value(1.8), Value(0.0)})}), listed({listed({Value((-1.0)), Value(2.8)}), listed({Value(1.0), Value(2.8)})})}), null, Value(1.2)}; invoke(t131023, NM(372), SITE(88302), t131024, uint32_t(3)); }); });
(void)({ const Value t131025 = P14_58843; ({ const Value t131026[] = {listed({listed({listed({Value(0.0), Value(6.2)}), listed({Value(0.0), Value(0.0)})})}), null, Value(2.0)}; invoke(t131025, NM(372), SITE(88303), t131026, uint32_t(3)); }); });
(void)({ const Value t131027 = P14_58843; ({ const Value t131028[] = {Value((-0.5)), Value((3.0 + (0.9 * std::sin((num(get(K_58840, NM(90), SITE(88304))) * 0.4))))), Value(1.0), Value(1.1), ({ const Value t131029[] = {listed({Value(206.0), Value(160.0), Value(62.0)})}; call(f3_58844, undefined, t131029, uint32_t(1)); })}; invoke(t131027, NM(259), SITE(88305), t131028, uint32_t(5)); }); });
(void)({ const Value t131030 = P14_58843; ({ const Value t131031[] = {listed({listed({listed({Value(((-0.5) * std::cos(a2_58845))), Value(1.0)}), listed({Value((0.5 * std::cos(a2_58845))), Value(1.3)})})}), null, Value(1.2)}; invoke(t131030, NM(372), SITE(88306), t131031, uint32_t(3)); }); });
(void)({ const Value t131032 = P14_58843; ({ const Value t131033[] = {listed({listed({Value(0.4), Value(0.0)}), listed({Value(1.4), Value(0.9), Value(2.8), Value(0.0)})}), ({ const Value t131034[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; call(f3_58844, undefined, t131034, uint32_t(1)); })}; invoke(t131032, NM(596), SITE(88307), t131033, uint32_t(2)); }); });
(void)({ const Value t131035[] = {K_58840, Value((num(get(q2_58841, NM(283), SITE(88308))) - 3.2)), get(q2_58841, NM(298), SITE(88309)), made(SHAPE(1529), {Value(1.0), TX(640), element(G.HUE_2001, 2.0)})}; call(G.who_2002, undefined, t131035, uint32_t(4)); });
return undefined;
}
// function 67438
Value w9502(const Call& c) { (void)c;   const Value s2_59141 = c.fn->held_()[0];  Value q2_59145 = c[0]; 
return Value(((!truthy(get(q2_59145, NM(1356), SITE(88707))) && less(s2_59141, get(q2_59145, NM(283), SITE(88708)), 1)) && less(s2_59141, get(q2_59145, NM(85), SITE(88709)), 0)));
}
// r0 67723
Value f9580(Value f3_59536) { 
return add(get(f3_59536, NM(1484), SITE(89056)), Value(1.2));
}
Value w9580(const Call& c) { (void)c;  return Value(f9580(c[0])); }
// A3 68016
Value f9674(Value d_59978, Value o_59979, Value y_59980, Value pt_59971, Value f3_59972, Value side7_59975, double last3_59973) { 
Value p_59981 = ({ const Value t132887[] = {f3_59972, Value((num(side7_59975) * (last3_59973 - num(o_59979)))), y_59980}; call(pt_59971, undefined, t132887, uint32_t(3)); });
return listed({({ Value t132888 = element(p_59981, 0.0); add(t132888, Value((num(get(f3_59972, NM(304), SITE(89370))) * num(d_59978)))); }), element(p_59981, 1.0), Value(({ Value t132889 = element(p_59981, 2.0); (num(t132889) - (num(get(f3_59972, NM(127), SITE(89371))) * num(d_59978))); }))});
}
// function 68036
Value w9683(const Call& c) { (void)c;   const Value o_59995 = c.fn->held_()[0];  Value f3_60000 = c[0]; 
return add(({ const Value t132904[] = {f3_60000}; call(o_59995, undefined, t132904, uint32_t(1)); }), Value(1.15));
}
// function 68357
Value w9731(const Call& c) { (void)c;     Value a2_60266 = c[0]; Value b_60267 = c[1]; 
return Value(({ const double t133339 = ({ Value t133337 = get(b_60267, NM(349), SITE(89806)); (num(t133337) - num(get(a2_60266, NM(349), SITE(89807)))); }); truthy(t133339) ? t133339 : ({ Value t133338 = get(b_60267, NM(746), SITE(89808)); (num(t133338) - num(get(a2_60266, NM(746), SITE(89809)))); }); }));
}
// mild 70713
Value w9858(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_60771 = c[0]; Value d_60772 = c[1]; Value h4_60773 = c[2]; 
Value m3_60774 = get(get(self, NM(32), SITE(90550)), NM(288), SITE(90551)); double k_60775 = (1.0 - num(({ const Value t134358[] = {Value(({ double t134360 = ((num(get(m3_60774, NM(283), SITE(90552))) - 60.0) - num(X_60771)); Jmax(Jmax(t134360, (({ double t134359 = (num(X_60771) - num(get(m3_60774, NM(283), SITE(90553)))); (t134359 - num(get(m3_60774, NM(85), SITE(90554)))); }) - 100.0)), 0.0); })), Value(0.0), Value(500.0)}; call(G.ease_27, undefined, t134358, uint32_t(3)); })));
if ((k_60775 <= 0.0)) {
return h4_60773;
}
Value H5_60776 = ({ const Value t134361 = get(self, NM(32), SITE(90555)); ({ const Value t134362[] = {X_60771}; invoke(t134361, NM(481), SITE(90556), t134362, uint32_t(1)); }); }); double r_60777 = ({ double t134363 = (Jmax(0.0, (num(d_60772) - 14.0)) * 0.045); (t134363 + (Jmax(0.0, (num(d_60772) - 130.0)) * 0.22)); });
return ({ const Value t134364[] = {h4_60773, ({ const Value t134365[] = {h4_60773, Value(((num(H5_60776) - r_60777) - 0.06)), add(H5_60776, Value(r_60777))}; call(G.clamp_24, undefined, t134365, uint32_t(3)); }), Value(k_60775)}; call(G.mix_25, undefined, t134364, uint32_t(3)); });
}
// function 73192
Value w10166(const Call& c) { Globals& G = *now_; (void)c;   const Value d_62774 = c.fn->held_()[0]; const Value i_62759 = c.fn->held_()[1]; const double deep4_62779 = num(c.fn->held_()[2]); const double h4_62768 = num(c.fn->held_()[3]);  const Value t138683 = listOf(c[0]); Value x_62791 = element(t138683, 0.0); Value y_62792 = element(t138683, 1.0); Value e_62793 = c[1]; 
return listed({add(x_62791, Value(({ double t138685 = (num(d_62774) * 4.0); (t138685 * (num(({ const Value t138684[] = {get(i_62759, NM(296), SITE(94196)), e_62793, add(d_62774, Value(11.0))}; call(G.hash_28, undefined, t138684, uint32_t(3)); })) - 0.5)); }))), Value(Jmax((num(y_62792) - ((deep4_62779 * (0.25 + (0.9 * num(({ const Value t138686[] = {get(i_62759, NM(296), SITE(94197)), e_62793, add(d_62774, Value(12.0))}; call(G.hash_28, undefined, t138686, uint32_t(3)); }))))) * (0.3 + ((0.7 * Jmax(0.0, num(y_62792))) / h4_62768)))), Jmin(num(y_62792), (-20.0))))});
}
// at3 73587
Value w10195(const Call& c) { Globals& G = *now_; (void)c;     Value K_63026 = c[0]; Value X_63027 = c[1]; Value z_63028 = c[2]; Value t139323 = c[3]; if (t139323.undef()) t139323 = Value(0.0); Value seed2_63029 = t139323; 
return f228(K_63026, made(SHAPE(33), {({ const Value t139324 = K_63026; ({ const Value t139325[] = {X_63027, z_63028}; invoke(t139324, NM(419), SITE(94615), t139325, uint32_t(2)); }); }), add(({ const Value t139326 = K_63026; ({ const Value t139327[] = {({ const Value t139328 = get(K_63026, NM(287), SITE(94616)); ({ const Value t139329[] = {X_63027, z_63028}; invoke(t139328, NM(6), SITE(94617), t139329, uint32_t(2)); }); }), z_63028}; invoke(t139326, NM(420), SITE(94618), t139327, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t139330 = get(K_63026, NM(101), SITE(94619)); (num(t139330) / num(add(z_63028, get(K_63026, NM(409), SITE(94620))))); })), ({ const Value t139331[] = {K_63026, z_63028}; call(G.matAt2_2270, undefined, t139331, uint32_t(2)); }), ({ const Value t139332 = K_63026; ({ const Value t139333[] = {({ const Value t139334 = K_63026; ({ const Value t139335[] = {get(K_63026, NM(92), SITE(94621)), get(get(K_63026, NM(97), SITE(94622)), NM(399), SITE(94623)), ({ const Value t139336 = K_63026; ({ const Value t139337[] = {z_63028}; invoke(t139336, NM(415), SITE(94624), t139337, uint32_t(1)); }); })}; invoke(t139334, NM(360), SITE(94625), t139335, uint32_t(3)); }); }), Value(0.55)}; invoke(t139332, NM(359), SITE(94626), t139333, uint32_t(2)); }); }), Value(function(w10196, "r", 1, {seed2_63029}, 2))}), undefined);
}
// function 73614
Value w10208(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_63068 = c.fn->held_()[0];  Value p_63072 = c[0]; 
return Value(!truthy(({ const Value t139375[] = {K2_63068, get(p_63072, NM(300), SITE(94668)), Value(9.0)}; call(G.room3_2277, undefined, t139375, uint32_t(3)); })));
}
// text 75502
Value w10410(const Call& c) { (void)c;   const Value m3_63894 = c.fn->held_()[0]; const Value K_63891 = c.fn->held_()[1]; const Value c2_63897 = c.fn->held_()[2]; const Value X_63898 = c.fn->held_()[3]; const Value Y_63899 = c.fn->held_()[4]; const Value x_63892 = c.fn->held_()[5]; const Value dir_63896 = c.fn->held_()[6]; const Value y_63893 = c.fn->held_()[7];  Value t_63923 = c[0]; Value a2_63924 = c[1]; Value b_63925 = c[2]; Value h4_63926 = c[3]; Value col_63927 = c[4]; Value t141265 = c[5]; if (t141265.undef()) t141265 = TX(34); Value al_63928 = t141265; Value t141266 = c[6]; if (t141266.undef()) t141266 = Value(700.0); Value w_63929 = t141266; 
if (((num(h4_63926) * num(m3_63894)) < 3.4)) {
return undefined;
}
(void)({ const Value t141269 = ({ const Value t141267 = K_63891; ({ const Value t141268[] = {Value((num(h4_63926) * num(m3_63894))), w_63929}; invoke(t141267, NM(407), SITE(95840), t141268, uint32_t(2)); }); }); set(c2_63897, NM(48), t141269, SITE(95841)); t141269; });
(void)({ const Value t141270 = al_63928; set(c2_63897, NM(52), t141270, SITE(95842)); t141270; });
(void)({ const Value t141271 = col_63927; set(c2_63897, NM(49), t141271, SITE(95843)); t141271; });
(void)({ const Value t141272 = c2_63897; ({ const Value t141273[] = {t_63923, f10404(a2_63924, x_63892, m3_63894, dir_63896), Value(f10405(b_63925, y_63893, m3_63894))}; invoke(t141272, NM(53), SITE(95844), t141273, uint32_t(3)); }); });
(void)({ const Value t141274 = TX(35); set(c2_63897, NM(52), t141274, SITE(95845)); t141274; });
return undefined;
}
// sagebush 75629
Value w10428(const Call& c) { Globals& G = *now_; (void)c;     Value s2_64040 = c[0]; 
Value m3_64041 = Value(array()); double n3_64042 = (4.0 + double(i32((num(({ const Value t141433[] = {s2_64040, Value(70.0)}; call(G.hash_28, undefined, t141433, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_64043 = 0.0;
for (; (i_64043 < n3_64042); (i_64043 = (i_64043 + 1.0))) {
{
double u_64044 = ((((i_64043 + 0.5) / n3_64042) * 2.0) - 1.0); double r_64045 = ((0.24 + (0.13 * num(({ const Value t141435[] = {s2_64040, Value(71.0), Value(i_64043)}; call(G.hash_28, undefined, t141435, uint32_t(3)); })))) + (0.07 * (1.0 - std::fabs(u_64044)))); double x_64046 = (u_64044 * 0.66);
(void)({ const Value t141436 = m3_64041; ({ const Value t141437[] = {({ const Value t141438[] = {Value(0.0), Value(0.0), Value((x_64046 * 0.8)), Value(0.3), Value(0.02), Value(0.014)}; call(G.stick2_2377, undefined, t141438, uint32_t(6)); })}; invoke(t141436, NM(5), SITE(95918), t141437, uint32_t(1)); }); });
(void)({ const Value t141439 = m3_64041; ({ const Value t141440[] = {({ const Value t141441[] = {add(s2_64040, Value(i_64043)), Value(x_64046), Value(((0.52 + ((0.24 * (1.0 - (u_64044 * u_64044))) * num(({ const Value t141442[] = {s2_64040, Value(72.0), Value(i_64043)}; call(G.hash_28, undefined, t141442, uint32_t(3)); })))) + (0.1 * (1.0 - std::fabs(u_64044))))), Value(r_64045), Value(11.0)}; call(G.head2_2384, undefined, t141441, uint32_t(5)); })}; invoke(t141439, NM(5), SITE(95919), t141440, uint32_t(1)); }); });
}
} }
return ({ const Value t141443[] = {({ const Value t141444[] = {m3_64041}; call(G.many2_2375, undefined, t141444, uint32_t(1)); }), Value(0.85)}; call(G.low3_2376, undefined, t141443, uint32_t(2)); });
}
// function 75670
Value w10441(const Call& c) { (void)c;   const Value a2_64067 = c.fn->held_()[0]; const Value b_64068 = c.fn->held_()[1]; const Value n3_64069 = c.fn->held_()[2]; const Value y02_64070 = c.fn->held_()[3]; const Value y12_64071 = c.fn->held_()[4];  Value __64072 = c[0]; Value i_64073 = c[1]; 
return glue({TX(2295), ({ const Value t141484 = add(a2_64067, Value(({ double t141483 = ({ double t141482 = (num(b_64068) - num(a2_64067)); (t141482 * num(add(i_64073, Value(1.0)))); }); (t141483 / num(add(n3_64069, Value(1.0)))); }))); ({ const Value t141485[] = {Value(2.0)}; invoke(t141484, NM(81), SITE(95929), t141485, uint32_t(1)); }); }), TX(335), y02_64070, TX(2390), y12_64071});
}
// function 76482
Value w10474(const Call& c) { (void)c;   const Value K_64312 = c.fn->held_()[0]; const Value i_64313 = c.fn->held_()[1];  Value X_64334 = c[0]; 
return ({ const Value t142457 = get(K_64312, NM(287), SITE(96507)); ({ const Value t142458[] = {X_64334, Value((num(get(i_64313, NM(298), SITE(96508))) - 9.0))}; invoke(t142457, NM(6), SITE(96509), t142458, uint32_t(2)); }); });
}
// cowboy 76770
Value w10517(const Call& c) { Globals& G = *now_; (void)c;     Value K_64554 = c[0]; Value q2_64555 = c[1]; Value T4_64556 = c[2]; 
double u_64557 = Jmod(num(({ double t143144 = (num(get(K_64554, NM(90), SITE(97012))) / 45.0); add(Value(t143144), ({ const Value t143142 = T4_64556; ({ const Value t143143[] = {Value(1.0)}; invoke(t143142, NM(313), SITE(97013), t143143, uint32_t(1)); }); })); })), 2.0); double a2_64558 = ((u_64557 < 1.0) ? u_64557 : (2.0 - u_64557)); double dir_64559 = ((u_64557 < 1.0) ? 1.0 : (-1.0)); double go4_64560 = (num(({ const Value t143145[] = {Value(a2_64558), Value(0.05), Value(0.8)}; call(G.ease_27, undefined, t143145, uint32_t(3)); })) * 44.0); bool on13_64561 = ((a2_64558 > 0.05) && (a2_64558 < 0.8));
(void)({ const Value t143146[] = {K_64554, Value((num(add(get(q2_64555, NM(283), SITE(97014)), Value(go4_64560))) - 22.0)), get(q2_64555, NM(298), SITE(97015)), Value(dir_64559), Value((Jmod(num(get(q2_64555, NM(302), SITE(97016))), 89.0) + 1.0)), (on13_64561 ? Value(((go4_64560 / 1.1) * M_PI)) : ({ 0.0; undefined; }))}; call(G.rider5_2408, undefined, t143146, uint32_t(6)); });
if (less(({ const Value t143147 = T4_64556; ({ const Value t143148[] = {Value(3.0)}; invoke(t143147, NM(313), SITE(97017), t143148, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t143149[] = {K_64554, Value((num(add(get(q2_64555, NM(283), SITE(97018)), Value(go4_64560))) - 26.0)), add(get(q2_64555, NM(298), SITE(97019)), Value(3.0)), Value(dir_64559), Value((Jmod(num(get(q2_64555, NM(302), SITE(97020))), 83.0) + 4.0)), (on13_64561 ? Value((((go4_64560 / 1.1) * M_PI) + 1.0)) : ({ 0.0; undefined; }))}; call(G.rider5_2408, undefined, t143149, uint32_t(6)); });
}
if (less(({ const Value t143150 = T4_64556; ({ const Value t143151[] = {Value(4.0)}; invoke(t143150, NM(313), SITE(97021), t143151, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t143152 = K_64554; ({ const Value t143153[] = {TX(527), Value(({ double t143154 = (num(add(get(q2_64555, NM(283), SITE(97022)), Value(go4_64560))) - 18.0); (t143154 + (3.0 * std::sin((num(get(K_64554, NM(90), SITE(97023))) * 0.4)))); })), get(q2_64555, NM(298), SITE(97024)), made(SHAPE(385), {Value(dir_64559), (on13_64561 ? Value((go4_64560 / 0.3)) : ({ 0.0; undefined; })), TX(5998), Value((num(get(K_64554, NM(90), SITE(97025))) * 6.0))})}; invoke(t143152, NM(923), SITE(97026), t143153, uint32_t(4)); }); });
}
return undefined;
}
// badlands 77266
Value w10571(const Call& c) { Globals& G = *now_; (void)c;     Value X_64843 = c[0]; Value z_64844 = c[1]; Value base9_64845 = c[2]; Value k_64846 = c[3]; Value sd_64847 = c[4]; 
double off3_64848 = Jmax(0.0, (num(z_64844) - 36.0)); double R3_64849 = (0.5 + (0.5 * num(({ const Value t143886[] = {sd_64847, add(Value(1430.0), k_64846), Value((num(X_64843) / ((num(z_64844) * 0.9) + 300.0)))}; call(G.noise_29, undefined, t143886, uint32_t(3)); }))));
if (less(z_64844, Value(60.0), 0)) {
return base9_64845;
}
if (less(z_64844, Value(5000.0), 1)) {
return ({ const Value t143888 = ({ const Value t143887[] = {Value(300.0), Value(900.0), Value(9000.0)}; call(G.range2_2425, undefined, t143887, uint32_t(3)); }); ({ const Value t143889[] = {X_64843, z_64844, base9_64845, k_64846, sd_64847}; call(t143888, undefined, t143889, uint32_t(5)); }); });
}
Value on13_64850 = ({ const Value t143890[] = {({ const Value t143891[] = {sd_64847, Value((1435.0 + (less(z_64844, Value(1200.0), 1) ? 1.0 : 0.0))), Value((num(X_64843) / (900.0 + (num(z_64844) * 0.4))))}; call(G.noise_29, undefined, t143891, uint32_t(3)); }), Value((-0.34)), Value(0.1)}; call(G.ease_27, undefined, t143890, uint32_t(3)); }); double w_64851 = (less(z_64844, Value(120.0), 0) ? 26.0 : ((num(z_64844) * 0.16) + 22.0)); double h4_64852 = (less(z_64844, Value(120.0), 0) ? 3.0 : (less(z_64844, Value(200.0), 0) ? 8.0 : (less(z_64844, Value(300.0), 0) ? 19.0 : (less(z_64844, Value(600.0), 0) ? 36.0 : (less(z_64844, Value(1200.0), 0) ? 62.0 : (less(z_64844, Value(2400.0), 0) ? 96.0 : 140.0))))));
return ({ Value t143894 = add(base9_64845, Value((off3_64848 * 0.004))); add(t143894, Value((({ double t143893 = ((h4_64852 * 0.1) + (h4_64852 * num(({ const Value t143892[] = {sd_64847, Value((1770.0 + (num(k_64846) * 3.0))), X_64843, Value(w_64851)}; call(G.cone4_2424, undefined, t143892, uint32_t(4)); })))); (t143893 * (0.12 + (0.88 * num(on13_64850)))); }) * (0.6 + (0.5 * R3_64849))))); });
}
// function 77862
Value w10616(const Call& c) { Globals& G = *now_; (void)c;   const Value p_65031 = c.fn->held_()[0]; const Value T4_65030 = c.fn->held_()[1]; const Value town2_65027 = c.fn->held_()[2];  Value K2_65032 = c[0]; Value P14_65033 = c[1]; 
if (truthy(({ const bool t144137 = (Jmod(num(({ Value t144134 = get(p_65031, NM(302), SITE(97588)); add(t144134, get(T4_65030, NM(362), SITE(97589))); })), 3.0) == 2.0); t144137 ? Value(t144137) : ({ const Value t144136 = town2_65027; !truthy(t144136) ? t144136 : ({ const Value t144135[] = {K2_65032, get(p_65031, NM(300), SITE(97590))}; call(G.atSign_2471, undefined, t144135, uint32_t(2)); }); }); }))) {
{
(void)({ const Value t144138 = P14_65033; ({ const Value t144139[] = {Value(0.0), Value(0.0), Value(1.6), TX(236), get(p_65031, NM(302), SITE(97591))}; invoke(t144138, NM(387), SITE(97592), t144139, uint32_t(5)); }); });
return undefined;
}
}
(void)({ const Value t144140[] = {P14_65033, Value(0.0), Value((-0.1)), Value(({ double t144141 = (truthy(town2_65027) ? 10.0 : 8.0); (t144141 + (3.0 * num(get(p_65031, NM(103), SITE(97593))))); })), Value(double(i32(num(({ Value t144142 = get(p_65031, NM(302), SITE(97594)); add(t144142, get(T4_65030, NM(362), SITE(97595))); }))) & i32(15.0)))}; call(G.palm2_2257, undefined, t144140, uint32_t(5)); });
if (truthy(({ const Value t144144 = ({ const Value t144143 = town2_65027; !truthy(t144143) ? t144143 : Value(less(get(get(K2_65032, NM(97), SITE(97596)), NM(79), SITE(97597)), Value(0.02), 1)); }); !truthy(t144144) ? t144144 : Value(!truthy(get(get(K2_65032, NM(310), SITE(97598)), NM(1319), SITE(97599)))); }))) {
(void)({ const Value t144145[] = {K2_65032, P14_65033, Value(function(w10617, "", 2, {p_65031, T4_65030}, 2))}; call(G.alive_1389, undefined, t144145, uint32_t(3)); });
}
return undefined;
}
// function 78073
Value w10632(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_65074 = c.fn->held_()[0];  Value K_65075 = c[0]; Value i_65076 = c[1]; Value T4_65077 = c[2]; 
if (!truthy(({ const Value t144210[] = {K_65075, i_65076}; call(G.wet3_2318, undefined, t144210, uint32_t(2)); }))) {
return ({ const Value t144211[] = {K_65075, i_65076, T4_65077}; call(f3_65074, undefined, t144211, uint32_t(3)); });
}
Value z_65078 = add(({ const Value t144212[] = {get(K_65075, NM(308), SITE(97661)), get(i_65076, NM(283), SITE(97662))}; call(G.far2_388, undefined, t144212, uint32_t(2)); }), Value(24.0));
if (less(z_65078, Value(200.0), 0)) {
return undefined;
}
double m3_65079 = ({ Value t144213 = get(K_65075, NM(101), SITE(97663)); (num(t144213) / num(add(z_65078, get(K_65075, NM(409), SITE(97664))))); });
(void)({ const Value t144214[] = {K_65075, ({ Obj* t144215 = object(2); copyInto(t144215, i_65076); t144215->put(NM(298), z_65078); Value{t144215}; }), ({ Obj* t144216 = object(5); copyInto(t144216, T4_65077); t144216->put(NM(300), ({ const Value t144217 = K_65075; ({ const Value t144218[] = {get(i_65076, NM(283), SITE(97665)), z_65078}; invoke(t144217, NM(419), SITE(97666), t144218, uint32_t(2)); }); })); t144216->put(NM(33), add(({ const Value t144219 = K_65075; ({ const Value t144220[] = {({ const Value t144221 = get(K_65075, NM(287), SITE(97667)); ({ const Value t144222[] = {get(i_65076, NM(283), SITE(97668)), z_65078}; invoke(t144221, NM(6), SITE(97669), t144222, uint32_t(2)); }); }), z_65078}; invoke(t144219, NM(420), SITE(97670), t144220, uint32_t(2)); }); }), Value(1.0))); t144216->put(NM(361), Value(m3_65079)); t144216->put(NM(366), ({ const Value t144223[] = {K_65075, z_65078}; call(G.near23_2307, undefined, t144223, uint32_t(2)); })); Value{t144216}; })}; call(f3_65074, undefined, t144214, uint32_t(3)); });
return undefined;
}
// species 78126
Value w10644(const Call& c) { (void)c;     Value r_65100 = c[0]; 
return (less(r_65100, Value(0.7), 0) ? listed({TX(1692), Value(0.3), Value(0.8)}) : listed({TX(1711), Value(0.3), Value(0.7)}));
}
// stonepier 79976
Value w10773(const Call& c) { Globals& G = *now_; (void)c;     Value K_65791 = c[0]; Value i_65792 = c[1]; Value T4_65793 = c[2]; 
Value o_65794 = ({ const Value t146061[] = {K_65791, i_65792, T4_65793, Value(0.0), Value(1.0)}; call(G.afloat2_2254, undefined, t146061, uint32_t(5)); });
if (!truthy(o_65794)) {
return undefined;
}
Value P14_65795 = ({ const Value t146062[] = {K_65791, get(o_65794, NM(807), SITE(98793))}; call(G.kit3_2511, undefined, t146062, uint32_t(2)); });
(void)({ const Value t146063 = P14_65795; ({ const Value t146064[] = {({ const Value t146065 = global(NM(319), SITE(98794)); ({ const Value t146066[] = {made(SHAPE(14), {Value(9.0)}), Value(function(w10774, "", 2, {}, 2))}; invoke(t146065, NM(320), SITE(98795), t146066, uint32_t(2)); }); }), listed({Value(118.0), Value(96.0), Value(76.0)}), Value(1.8)}; invoke(t146063, NM(372), SITE(98796), t146064, uint32_t(3)); }); });
(void)({ const Value t146067 = P14_65795; ({ const Value t146068[] = {Value((-13.0)), Value(1.1), Value(26.0), Value(0.3), listed({Value(168.0), Value(142.0), Value(112.0)})}; invoke(t146067, NM(259), SITE(98797), t146068, uint32_t(5)); }); });
(void)({ const Value t146069 = P14_65795; ({ const Value t146070[] = {Value(9.0), Value(1.4), Value(3.6), Value(2.4), listed({Value(134.0), Value(92.0), Value(64.0)})}; invoke(t146069, NM(259), SITE(98798), t146070, uint32_t(5)); }); });
(void)({ const Value t146071 = P14_65795; ({ const Value t146072[] = {listed({listed({Value(8.4), Value(3.7)}), listed({Value(10.8), Value(5.2)}), listed({Value(13.2), Value(3.7)})}), ({ const Value t146073 = P14_65795; ({ const Value t146074[] = {listed({Value(88.0), Value(106.0), Value(94.0)})}; invoke(t146073, NM(375), SITE(98799), t146074, uint32_t(1)); }); })}; invoke(t146071, NM(129), SITE(98800), t146072, uint32_t(2)); }); });
for (Walk t146075(listed({listed({Value((-19.0)), listed({Value(236.0), Value(236.0), Value(230.0)})}), listed({Value(18.0), listed({Value(150.0), Value(86.0), Value(52.0)})})})); t146075.next();) { const Value t146076 = listOf(t146075.now()); Value a2_65798 = element(t146076, 0.0); Value q2_65799 = element(t146076, 1.0);
{
double b_65800 = (0.08 * std::sin(num(add(get(K_65791, NM(90), SITE(98801)), a2_65798))));
(void)({ const Value t146077 = P14_65795; ({ const Value t146078[] = {listed({listed({Value((num(a2_65798) - 2.6)), Value(b_65800)}), listed({Value((num(a2_65798) - 2.8)), Value((0.9 + b_65800))}), listed({add(a2_65798, Value(2.0)), Value((0.9 + b_65800))}), listed({add(a2_65798, Value(3.2)), Value((1.0 + b_65800))}), listed({add(a2_65798, Value(2.4)), Value(b_65800)})}), q2_65799}; invoke(t146077, NM(129), SITE(98802), t146078, uint32_t(2)); }); });
(void)({ const Value t146079 = P14_65795; ({ const Value t146080[] = {listed({listed({Value((num(a2_65798) - 0.2)), Value((0.9 + b_65800))}), listed({a2_65798, Value((1.6 + b_65800))}), listed({add(a2_65798, Value(0.8)), Value((0.9 + b_65800))})}), listed({Value(110.0), Value(136.0), Value(148.0)})}; invoke(t146079, NM(129), SITE(98803), t146080, uint32_t(2)); }); });
(void)({ const Value t146081[] = {K_65791, P14_65795, Value((num(a2_65798) - 2.6)), add(a2_65798, Value(2.6)), Value(0.6)}; call(G.mirror_351, undefined, t146081, uint32_t(5)); });
}
}
if (truthy(({ const Value t146082[] = {K_65791}; call(G.day6_2512, undefined, t146082, uint32_t(1)); }))) {
{
(void)({ const Value t146083 = P14_65795; ({ const Value t146084[] = {Value((-7.3)), Value(1.4), Value(0.6), Value(0.36), listed({Value(120.0), Value(98.0), Value(78.0)})}; invoke(t146083, NM(259), SITE(98804), t146084, uint32_t(5)); }); });
(void)({ const Value t146085[] = {K_65791, get(i_65792, NM(298), SITE(98805)), ({ const Value t146086 = P14_65795; ({ const Value t146087[] = {Value((-7.0))}; invoke(t146086, NM(300), SITE(98806), t146087, uint32_t(1)); }); }), ({ const Value t146088 = P14_65795; ({ const Value t146089[] = {Value(1.4)}; invoke(t146088, NM(367), SITE(98807), t146089, uint32_t(1)); }); }), get(i_65792, NM(296), SITE(98808)), made(SHAPE(7), {TX(877), Value((-1.0))})}; call(G.manAt_2538, undefined, t146085, uint32_t(6)); });
}
}
(void)({ const double t146090 = 1.0; set(get(K_65791, NM(127), SITE(98809)), NM(72), Value(t146090), SITE(98810)); t146090; });
return undefined;
}
// L2 80495
Value f10824(Value l_66116, double w_66117, Value k_66118, Value c2_66110, Value x_66112, Value d_66108, double m3_66111, Value y_66113, Value K_66105) { 
(void)({ const Value t147001 = c2_66110; invoke(t147001, NM(148), SITE(99321), nullptr, uint32_t(0)); });
(void)({ const Value t147002 = l_66116; ({ const Value t147003[] = {Value(function(w10825, "", 2, {c2_66110, x_66112, d_66108, Value(m3_66111), y_66113}, 2))}; invoke(t147002, NM(12), SITE(99322), t147003, uint32_t(1)); }); });
(void)({ const double t147004 = w_66117; set(c2_66110, NM(147), Value(t147004), SITE(99323)); t147004; });
(void)({ const Value t147009 = ({ const Value t147005 = K_66105; ({ const Value t147006[] = {({ const Value t147007 = get(K_66105, NM(97), SITE(99324)); ({ const Value t147008[] = {k_66118}; invoke(t147007, NM(393), SITE(99325), t147008, uint32_t(1)); }); })}; invoke(t147005, NM(359), SITE(99326), t147006, uint32_t(1)); }); }); set(c2_66110, NM(146), t147009, SITE(99327)); t147009; });
(void)({ const Value t147010 = c2_66110; invoke(t147010, NM(150), SITE(99328), nullptr, uint32_t(0)); });
return undefined;
}
// muletrain 80817
Value w10874(const Call& c) { Globals& G = *now_; (void)c;     Value K_66367 = c[0]; Value q2_66368 = c[1]; Value T4_66369 = c[2]; 
Value g_66370 = ({ const Value t147513[] = {K_66367, Value(130.0), Value(1.3), Value((num(({ const Value t147514 = T4_66369; ({ const Value t147515[] = {Value(1.0)}; invoke(t147514, NM(313), SITE(99693), t147515, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_347, undefined, t147513, uint32_t(4)); }); Value P14_66371 = f228(K_66367, T4_66369, undefined);
{ double e_66372 = 0.0;
for (; (e_66372 < 5.0); (e_66372 = (e_66372 + 1.0))) {
{
double X_66373 = ({ Value t147519 = ({ Value t147517 = get(q2_66368, NM(283), SITE(99694)); add(t147517, get(g_66370, NM(0), SITE(99695))); }); (num(t147519) - (({ Value t147518 = get(g_66370, NM(121), SITE(99696)); (num(t147518) * e_66372); }) * 3.1)); }); const Value t147522 = listOf(({ const Value t147520 = T4_66369; ({ const Value t147521[] = {Value(X_66373)}; invoke(t147520, NM(6), SITE(99697), t147521, uint32_t(1)); }); })); Value x_66374 = element(t147522, 0.0); Value y_66375 = element(t147522, 1.0); Value Q_66376 = ({ Value t147524 = ({ Obj* t147523 = object(3); copyInto(t147523, T4_66369); t147523->put(NM(0), x_66374); t147523->put(NM(33), y_66375); Value{t147523}; }); f228(K_66367, t147524, made(SHAPE(173), {get(g_66370, NM(121), SITE(99698))})); });
(void)({ const Value t147525 = K_66367; ({ const Value t147526[] = {TX(782), Value(X_66373), get(q2_66368, NM(298), SITE(99699)), made(SHAPE(1686), {get(g_66370, NM(121), SITE(99700)), Value(({ double t147527 = (num(get(K_66367, NM(90), SITE(99701))) * 3.0); (t147527 + e_66372); })), Value(1.05), ({ Value t147528 = listed({TX(7270), TX(6916), TX(7271), TX(7272), TX(7273)}); element(t147528, e_66372); })})}; invoke(t147525, NM(923), SITE(99702), t147526, uint32_t(4)); }); });
if (truthy(e_66372)) {
{
(void)({ const Value t147529 = Q_66376; ({ const Value t147530[] = {Value((-0.65)), Value(0.95), Value(0.95), Value(0.52), ({ Value t147531 = listed({listed({Value(196.0), Value(178.0), Value(140.0)}), listed({Value(150.0), Value(100.0), Value(70.0)})}); element(t147531, double(i32(e_66372) & i32(1.0))); })}; invoke(t147529, NM(259), SITE(99703), t147530, uint32_t(5)); }); });
(void)({ const Value t147532 = Q_66376; ({ const Value t147533[] = {listed({listed({listed({Value(0.95), Value(1.02)}), listed({Value(1.5), Value(0.8)}), listed({Value(2.45), Value(1.1)})})}), listed({Value(176.0), Value(150.0), Value(110.0)}), Value(0.8)}; invoke(t147532, NM(372), SITE(99704), t147533, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t147534 = Q_66376; ({ const Value t147535[] = {listed({listed({listed({Value((-0.1)), Value(1.15)}), listed({Value(0.1), Value(0.55)})})}), listed({Value(70.0), Value(90.0), Value(130.0)}), Value(Jmax(1.8, (0.15 * num(get(T4_66369, NM(361), SITE(99705))))))}; invoke(t147534, NM(372), SITE(99706), t147535, uint32_t(3)); }); });
(void)({ const Value t147536 = Q_66376; ({ const Value t147537[] = {listed({listed({listed({Value((-0.12)), Value(1.15)}), listed({Value((-0.05)), Value(1.75)})})}), listed({Value(150.0), Value(70.0), Value(54.0)}), Value(Jmax(2.0, (0.24 * num(get(T4_66369, NM(361), SITE(99707))))))}; invoke(t147536, NM(372), SITE(99708), t147537, uint32_t(3)); }); });
(void)({ const Value t147538 = Q_66376; ({ const Value t147539[] = {Value(0.0), Value(1.92), Value(0.13), listed({Value(184.0), Value(140.0), Value(110.0)}), Value(false)}; invoke(t147538, NM(130), SITE(99709), t147539, uint32_t(5)); }); });
(void)({ const Value t147540 = Q_66376; ({ const Value t147541[] = {listed({listed({Value((-0.28)), Value(2.0)}), listed({Value(0.3), Value(2.0)}), listed({Value(0.13), Value(2.18)}), listed({Value((-0.12)), Value(2.18)})}), listed({Value(206.0), Value(186.0), Value(140.0)})}; invoke(t147540, NM(129), SITE(99710), t147541, uint32_t(2)); }); });
}
}
}
} }
return undefined;
}
// movieset 80845
Value w10876(const Call& c) { Globals& G = *now_; (void)c;     Value K_66386 = c[0]; Value q2_66387 = c[1]; Value T4_66388 = c[2]; 
Value P14_66389 = f228(K_66386, T4_66388, undefined);
(void)({ const Value t147552 = P14_66389; ({ const Value t147553[] = {listed({listed({listed({Value((-5.0)), Value(0.12)}), listed({Value(1.4), Value(0.12)})}), listed({listed({Value((-5.0)), Value(0.02)}), listed({Value(1.4), Value(0.02)})})}), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.0)}; invoke(t147552, NM(372), SITE(99717), t147553, uint32_t(3)); }); });
double u_66390 = ((-3.6) + (1.8 * std::sin((num(get(K_66386, NM(90), SITE(99718))) * 0.25))));
(void)({ const Value t147554 = P14_66389; ({ const Value t147555[] = {Value((u_66390 - 0.6)), Value(0.2), Value(1.2), Value(0.2), listed({Value(60.0), Value(60.0), Value(64.0)})}; invoke(t147554, NM(259), SITE(99719), t147555, uint32_t(5)); }); });
(void)({ const Value t147556 = P14_66389; ({ const Value t147557[] = {listed({listed({listed({Value(u_66390), Value(0.4)}), listed({Value(u_66390), Value(1.3)})})}), get(P14_66389, NM(365), SITE(99720)), Value(1.4)}; invoke(t147556, NM(372), SITE(99721), t147557, uint32_t(3)); }); });
(void)({ const Value t147558 = P14_66389; ({ const Value t147559[] = {Value((u_66390 - 0.1)), Value(1.25), Value(0.8), Value(0.4), listed({Value(44.0), Value(44.0), Value(48.0)})}; invoke(t147558, NM(259), SITE(99722), t147559, uint32_t(5)); }); });
(void)({ const Value t147560 = P14_66389; ({ const Value t147561[] = {Value((u_66390 + 0.78)), Value(1.45), Value(0.15), listed({Value(90.0), Value(110.0), Value(130.0)})}; invoke(t147560, NM(130), SITE(99723), t147561, uint32_t(4)); }); });
(void)({ const Value t147562 = P14_66389; ({ const Value t147563[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(3.4)})}), listed({listed({Value(6.6), Value(0.0)}), listed({Value(6.6), Value(3.4)})})}), get(P14_66389, NM(365), SITE(99724)), Value(1.0)}; invoke(t147562, NM(372), SITE(99725), t147563, uint32_t(3)); }); });
(void)({ const Value t147564 = P14_66389; ({ const Value t147565[] = {listed({listed({Value(3.0), Value(3.1)}), listed({Value(3.2), Value(3.6)}), listed({Value(7.0), Value(3.9)}), listed({Value(6.8), Value(3.3)})}), listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t147564, NM(129), SITE(99726), t147565, uint32_t(2)); }); });
(void)({ const Value t147566 = P14_66389; ({ const Value t147567[] = {Value((-8.4)), Value(0.0), Value(1.2), Value(1.3), listed({Value(50.0), Value(60.0), Value(80.0)})}; invoke(t147566, NM(259), SITE(99727), t147567, uint32_t(5)); }); });
(void)({ const Value t147568[] = {K_66386, q2_66387, Value((u_66390 - 0.8)), made(SHAPE(1665), {TX(640), Value(1.0), Value(1.0)})}; call(G.one4_2537, undefined, t147568, uint32_t(4)); });
(void)({ const Value t147569[] = {K_66386, q2_66387, Value((-7.4)), made(SHAPE(1665), {TX(877), Value(1.0), Value(1.0)}), Value(1.0)}; call(G.one4_2537, undefined, t147569, uint32_t(5)); });
(void)({ const Value t147570[] = {K_66386, q2_66387, Value(4.4), made(SHAPE(1687), {TX(208), Value((-1.0)), Value(2.0), TX(6622), TX(992)}), Value(2.0)}; call(G.one4_2537, undefined, t147570, uint32_t(5)); });
(void)({ const Value t147571[] = {K_66386, q2_66387, Value(1.6), made(SHAPE(7), {TX(970), Value(1.0)}), Value(3.0)}; call(G.one4_2537, undefined, t147571, uint32_t(5)); });
(void)({ const Value t147572 = K_66386; ({ const Value t147573[] = {TX(2050), add(get(q2_66387, NM(283), SITE(99728)), Value(8.6)), get(q2_66387, NM(298), SITE(99729)), made(SHAPE(1688), {Value((-1.0)), TX(1170), TX(2053), Value((num(get(K_66386, NM(90), SITE(99730))) * 2.0))})}; invoke(t147572, NM(923), SITE(99731), t147573, uint32_t(4)); }); });
return undefined;
}
// reed2 83207
Value w11086(const Call& c) { Globals& G = *now_; (void)c;     Value s2_67608 = c[0]; 
Value L2_67609 = Value(array());
{ double i_67610 = 0.0;
for (; (i_67610 < 13.0); (i_67610 = (i_67610 + 1.0))) {
{
double x_67611 = ({ double t150433 = ((i_67610 - 6.0) * 0.1); (t150433 + (0.05 * num(({ const Value t150432[] = {s2_67608, Value(i_67610)}; call(G.hash_28, undefined, t150432, uint32_t(2)); })))); }); double t_67612 = (0.7 + (0.3 * num(({ const Value t150434[] = {s2_67608, Value(i_67610), Value(2.0)}; call(G.hash_28, undefined, t150434, uint32_t(3)); })))); double d_67613 = (0.16 * (num(({ const Value t150435[] = {s2_67608, Value(i_67610), Value(3.0)}; call(G.hash_28, undefined, t150435, uint32_t(3)); })) - 0.4));
(void)({ const Value t150436 = L2_67609; ({ const Value t150437[] = {({ const Value t150438[] = {Value(x_67611), Value(0.0), Value((x_67611 + d_67613)), Value(t_67612), Value(0.013), Value(0.005)}; call(G.stick3_2588, undefined, t150438, uint32_t(6)); })}; invoke(t150436, NM(5), SITE(101399), t150437, uint32_t(1)); }); });
if ((Jmod(i_67610, 3.0) == 0.0)) {
(void)({ const Value t150439 = L2_67609; ({ const Value t150440[] = {listed({listed({Value(((x_67611 + d_67613) - 0.02)), Value((t_67612 - 0.14))}), listed({Value(((x_67611 + d_67613) - 0.035)), Value(t_67612)}), listed({Value((x_67611 + d_67613)), Value((t_67612 + 0.06))}), listed({Value(((x_67611 + d_67613) + 0.035)), Value(t_67612)}), listed({Value(((x_67611 + d_67613) + 0.02)), Value((t_67612 - 0.14))})})}; invoke(t150439, NM(5), SITE(101400), t150440, uint32_t(1)); }); });
}
}
} }
return ({ const Value t150441[] = {({ const Value t150442[] = {L2_67609}; call(G.many3_2587, undefined, t150442, uint32_t(1)); }), listed({listed({Value((-0.64)), Value(0.0)}), listed({Value((-0.6)), Value(0.8)}), listed({Value((-0.3)), Value(0.94)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.3), Value(0.9)}), listed({Value(0.62), Value(0.82)}), listed({Value(0.66), Value(0.0)})})}; call(G.far4_2591, undefined, t150441, uint32_t(2)); });
}
// buffalos 83618
Value w11161(const Call& c) { Globals& G = *now_; (void)c;     Value K_67845 = c[0]; Value q2_67846 = c[1]; Value T4_67847 = c[2]; 
(void)f3421(K_67845, q2_67846, T4_67847, TX(1117), ({ const Value t150750[] = {T4_67847, Value(1.0), Value(4.0), Value(9.0)}; call(G.some_2631, undefined, t150750, uint32_t(4)); }), 24.0, undefined);
{ double j_67848 = 0.0;
for (; (j_67848 < 2.0); (j_67848 = (j_67848 + 1.0))) {
(void)({ const Value t150752 = K_67845; ({ const Value t150753[] = {TX(7409), Value(({ double t150754 = (num(get(q2_67846, NM(283), SITE(101535))) - 3.0); (t150754 + (j_67848 * 6.0)); })), Value((num(get(q2_67846, NM(298), SITE(101536))) - 1.5)), made(SHAPE(1738), {Value((truthy(j_67848) ? 1.0 : (-1.0))), Value(0.5)})}; invoke(t150752, NM(923), SITE(101537), t150753, uint32_t(4)); }); });
} }
return undefined;
}
// photo 84036
Value w11230(const Call& c) { Globals& G = *now_; (void)c;     Value K_68181 = c[0]; Value q2_68182 = c[1]; Value T4_68183 = c[2]; 
(void)({ const Value t151754[] = {K_68181, q2_68182, made(SHAPE(1761), {({ Value t151757 = listed({TX(1763), TX(2078), TX(1062), TX(1762)}); element(t151757, double(i32((num(({ const Value t151755 = T4_68183; ({ const Value t151756[] = {Value(1.0)}; invoke(t151755, NM(313), SITE(102165), t151756, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value((num(get(q2_68182, NM(283), SITE(102166))) - 5.0)), Value(5.0), ({ Value t151760 = listed({TX(6481), TX(2079), TX(7439)}); element(t151760, double(i32((num(({ const Value t151758 = T4_68183; ({ const Value t151759[] = {Value(2.0)}; invoke(t151758, NM(313), SITE(102167), t151759, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })})}; call(G.van_2644, undefined, t151754, uint32_t(3)); });
{ double j_68184 = 0.0;
for (; ({ double t151764 = j_68184; (t151764 < (2.0 + double(i32((num(({ const Value t151762 = T4_68183; ({ const Value t151763[] = {Value(3.0)}; invoke(t151762, NM(313), SITE(102168), t151763, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))); }); (j_68184 = (j_68184 + 1.0))) {
(void)({ const Value t151765 = K_68181; ({ const Value t151766[] = {({ Value t151767 = get(q2_68182, NM(283), SITE(102169)); add(t151767, Value((j_68184 * 1.4))); }), ({ Value t151768 = get(q2_68182, NM(298), SITE(102170)); add(t151768, Value((0.3 * j_68184))); }), ({ Obj* t151769 = object(6); copyInto(t151769, ({ const Value t151770 = K_68181; ({ const Value t151771[] = {({ Value t151772 = get(q2_68182, NM(302), SITE(102171)); add(t151772, Value(j_68184)); })}; invoke(t151770, NM(466), SITE(102172), t151771, uint32_t(1)); }); })); t151769->put(NM(183), Value((less(({ const Value t151773 = T4_68183; ({ const Value t151774[] = {Value((6.0 + j_68184))}; invoke(t151773, NM(313), SITE(102173), t151774, uint32_t(1)); }); }), Value(0.5), 0) ? 2.0 : 0.0))); t151769->put(NM(168), TX(2081)); t151769->put(NM(94), ((j_68184 == 1.0) ? TX(970) : TX(208))); t151769->put(NM(10), (truthy(j_68184) ? ({ 0.0; undefined; }) : TX(639))); t151769->put(NM(121), Value((truthy(j_68184) ? (-1.0) : 1.0))); Value{t151769}; })}; invoke(t151765, NM(312), SITE(102174), t151766, uint32_t(3)); }); });
} }
return undefined;
}
// SKIRT 84156
Value w11239(const Call& c) { Globals& G = *now_; (void)c;     Value K_68239 = c[0]; 
return ({ const Value t151890 = K_68239; ({ const Value t151891[] = {G.BLACK14_2620, Value(0.22)}; invoke(t151890, NM(359), SITE(102245), t151891, uint32_t(2)); }); });
}
// q2 84807
Value f11313(double n3_68681, Value i_68670, Box* e_68673) { Globals& G = *now_; 
return ({ const Value t153298[] = {get(i_68670, NM(296), SITE(103242)), Value((870.0 + n3_68681)), e_68673->v}; call(G.hash_28, undefined, t153298, uint32_t(3)); });
}
// function 85415
Value w11348(const Call& c) { (void)c;   const Value K_68844 = c.fn->held_()[0]; const Value c2_68850 = c.fn->held_()[1]; const Value i_68845 = c.fn->held_()[2];  Value X_68863 = c[0]; Value z_68864 = c[1]; Value o_68865 = c[2]; 
return f11347(X_68863, z_68864, Value(function(w11349, "", 0, {K_68844, X_68863, z_68864, o_68865}, 2)), c2_68850, K_68844, i_68845);
}
// tomatoes 85577
Value w11374(const Call& c) { Globals& G = *now_; (void)c;     Value S37_68929 = c[0]; 
const Value t153969 = S37_68929; needObject(t153969); Value P14_68930 = get(t153969, NM(99), SITE(103669)); Value mat5_68931 = get(t153969, NM(366), SITE(103670));
if (less(({ const Value t153970 = S37_68929; ({ const Value t153971[] = {Value(1.0)}; invoke(t153970, NM(313), SITE(103671), t153971, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t153972[] = {S37_68929, Value(0.0), Value(3.8), Value(2.05), ({ const Value t153973 = S37_68929; ({ const Value t153974[] = {G.CLOTHS_2673, Value(2.0)}; invoke(t153973, NM(896), SITE(103672), t153974, uint32_t(2)); }); })}; call(G.tarp2_5739, undefined, t153972, uint32_t(5)); });
} else {
(void)({ const Value t153975[] = {S37_68929, Value(0.1), ({ const Value t153976 = S37_68929; ({ const Value t153977[] = {G.CLOTHS_2673, Value(2.0)}; invoke(t153976, NM(896), SITE(103673), t153977, uint32_t(2)); }); }), made(SHAPE(1786), {G.WHITE23_2670})}; call(G.sunshade_5740, undefined, t153975, uint32_t(4)); });
}
(void)({ const Value t153978[] = {S37_68929, Value(0.0), Value(3.4), Value(0.66)}; call(G.board6_2678, undefined, t153978, uint32_t(4)); });
(void)({ const Value t153979 = S37_68929; ({ const Value t153980[] = {Value(function(w11375, "", 0, {S37_68929}, 2))}; invoke(t153979, NM(1012), SITE(103674), t153980, uint32_t(1)); }); });
(void)({ const Value t153981[] = {S37_68929, Value(0.3)}; call(G.seller_2687, undefined, t153981, uint32_t(2)); });
(void)({ const Value t153982[] = {S37_68929, listed({Value((-2.2)), Value(1.9)})}; call(G.buyers_2688, undefined, t153982, uint32_t(2)); });
(void)({ const Value t153983 = S37_68929; ({ const Value t153984[] = {Value(0.0), Value(1.9)}; invoke(t153983, NM(1665), SITE(103675), t153984, uint32_t(2)); }); });
return undefined;
}
// function 85867
Value w11417(const Call& c) { (void)c;   const Value S37_69062 = c.fn->held_()[0];   
{ double e_69066 = 0.0;
for (; (e_69066 < 3.0); (e_69066 = (e_69066 + 1.0))) {
(void)({ double t154435 = ((-1.1) + (e_69066 * 1.0)); Value t154436 = ((e_69066 == 1.0) ? listed({Value(238.0), Value(196.0), Value(84.0)}) : listed({Value(234.0), Value(138.0), Value(44.0)})); f3483(S37_69062, t154435, 0.94, 0.98, 0.46, t154436, 5.0, (e_69066 * 11.0)); });
} }
(void)({ const Value t154437 = S37_69062; ({ const Value t154438[] = {Value(2.6), made(SHAPE(1791), {Value(0.0), Value((-1.0))})}; invoke(t154437, NM(312), SITE(103935), t154438, uint32_t(2)); }); });
return undefined;
}
// bougain 86398
Value w11456(const Call& c) { Globals& G = *now_; (void)c;     Value K_69218 = c[0]; Value P14_69219 = c[1]; Value a2_69220 = c[2]; Value b_69221 = c[3]; Value w_69222 = c[4]; Value h4_69223 = c[5]; Value s2_69224 = c[6]; Value mat5_69225 = c[7]; 
(void)({ const Value t154767 = P14_69219; ({ const Value t154768[] = {({ const Value t154769[] = {s2_69224, a2_69220, b_69221, w_69222, h4_69223, Value(25.0), Value(0.22)}; call(G.blob_1580, undefined, t154769, uint32_t(7)); }), ({ const Value t154770[] = {listed({Value(92.0), Value(124.0), Value(60.0)})}; call(mat5_69225, undefined, t154770, uint32_t(1)); }), Value(false)}; invoke(t154767, NM(129), SITE(104108), t154768, uint32_t(3)); }); });
(void)({ const Value t154771[] = {P14_69219, add(s2_69224, Value(5.0)), a2_69220, b_69221, Value((num(w_69222) * 0.8)), Value((num(h4_69223) * 0.8)), ({ const Value t154772[] = {listed({Value(196.0), Value(62.0), Value(120.0)})}; call(mat5_69225, undefined, t154772, uint32_t(1)); }), ({ const Value t154773[] = {listed({Value(170.0), Value(50.0), Value(106.0)})}; call(mat5_69225, undefined, t154773, uint32_t(1)); })}; call(G.bloom_1579, undefined, t154771, uint32_t(8)); });
return undefined;
}
// floatvillage 86747
Value w11461(const Call& c) { Globals& G = *now_; (void)c;     Value K_69252 = c[0]; Value i_69253 = c[1]; Value T4_69254 = c[2]; 
const Value t154832 = T4_69254; needObject(t154832); Value r_69255 = get(t154832, NM(313), SITE(104153)); Value y_69256 = ({ const Value t154833 = K_69252; ({ const Value t154834[] = {Value(0.0), get(i_69253, NM(298), SITE(104154))}; invoke(t154833, NM(420), SITE(104155), t154834, uint32_t(2)); }); }); Value P14_69257 = ({ const Value t154835[] = {K_69252, get(T4_69254, NM(300), SITE(104156)), y_69256, get(T4_69254, NM(361), SITE(104157)), get(T4_69254, NM(92), SITE(104158))}; call(G.pen3_1566, undefined, t154835, uint32_t(5)); }); const Value t154836 = K_69252; needObject(t154836); Value c2_69258 = get(t154836, NM(127), SITE(104159)); Value L2_69259 = get(t154836, NM(97), SITE(104160)); double n3_69260 = (5.0 + double(i32((num(({ const Value t154837[] = {Value(1.0)}; call(r_69255, undefined, t154837, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value l_69261 = Value(array());
(void)({ const double t154838 = 0.9; set(c2_69258, NM(147), Value(t154838), SITE(104161)); t154838; });
double a2_69262 = ((-n3_69260) * 5.4);
{ double j_69266 = 0.0;
for (; (j_69266 < n3_69260); (j_69266 = (j_69266 + 1.0))) {
{
double w_69267 = (6.0 + (3.0 * num(({ const Value t154840[] = {Value((10.0 + j_69266))}; call(r_69255, undefined, t154840, uint32_t(1)); })))); bool school3_69268 = ({ double t154842 = j_69266; (t154842 == double(i32((num(({ const Value t154841[] = {Value(2.0)}; call(r_69255, undefined, t154841, uint32_t(1)); })) * n3_69260)) | i32(0.0))); }); double h4_69269 = (school3_69268 ? 3.0 : (2.3 + (0.4 * num(({ const Value t154843[] = {Value((20.0 + j_69266))}; call(r_69255, undefined, t154843, uint32_t(1)); }))))); Value wall4_69270 = ({ const Value t154844 = T4_69254; ({ const Value t154845[] = {(school3_69268 ? listed({Value(104.0), Value(150.0), Value(178.0)}) : ({ Value t154847 = listed({listed({Value(186.0), Value(160.0), Value(116.0)}), listed({Value(122.0), Value(158.0), Value(148.0)}), listed({Value(206.0), Value(188.0), Value(146.0)}), listed({Value(176.0), Value(118.0), Value(96.0)}), listed({Value(112.0), Value(140.0), Value(164.0)})}); element(t154847, double(i32((num(({ const Value t154846[] = {Value((30.0 + j_69266))}; call(r_69255, undefined, t154846, uint32_t(1)); })) * 5.0)) | i32(0.0))); }))}; invoke(t154844, NM(366), SITE(104162), t154845, uint32_t(1)); }); }); double W6_69271 = (school3_69268 ? 11.0 : w_69267);
(void)({ const Value t154848[] = {K_69252, ({ const Value t154849 = P14_69257; ({ const Value t154850[] = {Value((a2_69262 + (W6_69271 / 2.0)))}; invoke(t154849, NM(300), SITE(104163), t154850, uint32_t(1)); }); }), add(y_69256, Value(1.0)), Value(((W6_69271 + 2.0) * num(get(T4_69254, NM(361), SITE(104164))))), Value((2.4 * num(get(T4_69254, NM(361), SITE(104165))))), Value(0.24)}; call(G.mirrorOf_1613, undefined, t154848, uint32_t(6)); });
(void)({ const Value t154851 = P14_69257; ({ const Value t154852[] = {Value((a2_69262 - 1.2)), Value((-0.1)), Value((W6_69271 + 2.4)), Value(0.45), ({ const Value t154853 = T4_69254; ({ const Value t154854[] = {listed({Value(74.0), Value(108.0), Value(136.0)})}; invoke(t154853, NM(366), SITE(104166), t154854, uint32_t(1)); }); })}; invoke(t154851, NM(259), SITE(104167), t154852, uint32_t(5)); }); });
(void)({ const Value t154855 = P14_69257; ({ const Value t154856[] = {Value((a2_69262 - 1.4)), Value(0.35), Value((W6_69271 + 2.8)), Value(0.22), ({ const Value t154857 = T4_69254; ({ const Value t154858[] = {listed({Value(128.0), Value(104.0), Value(80.0)})}; invoke(t154857, NM(366), SITE(104168), t154858, uint32_t(1)); }); })}; invoke(t154855, NM(259), SITE(104169), t154856, uint32_t(5)); }); });
(void)({ const Value t154859 = P14_69257; ({ const Value t154860[] = {Value(a2_69262), Value(0.57), Value(W6_69271), Value(h4_69269), wall4_69270}; invoke(t154859, NM(259), SITE(104170), t154860, uint32_t(5)); }); });
if (less(({ const Value t154861[] = {Value((40.0 + j_69266))}; call(r_69255, undefined, t154861, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t154862 = P14_69257; ({ const Value t154863[] = {listed({listed({Value((a2_69262 - 0.7)), Value((h4_69269 + 0.4))}), listed({Value((a2_69262 + 0.4)), Value((h4_69269 + 1.9))}), listed({Value(((a2_69262 + W6_69271) - 0.4)), Value((h4_69269 + 1.9))}), listed({Value(((a2_69262 + W6_69271) + 0.7)), Value((h4_69269 + 0.4))})}), ({ const Value t154864 = T4_69254; ({ const Value t154865[] = {({ Value t154867 = G.TIN_1604; element(t154867, double(i32((num(({ const Value t154866[] = {Value((50.0 + j_69266))}; call(r_69255, undefined, t154866, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t154864, NM(366), SITE(104171), t154865, uint32_t(1)); }); })}; invoke(t154862, NM(129), SITE(104172), t154863, uint32_t(2)); }); });
} else {
(void)({ const Value t154868 = P14_69257; ({ const Value t154869[] = {listed({listed({Value((a2_69262 - 0.7)), Value((h4_69269 + 0.5))}), listed({Value((a2_69262 + (W6_69271 / 2.0))), Value((h4_69269 + 1.9))}), listed({Value(((a2_69262 + W6_69271) + 0.7)), Value((h4_69269 + 0.5))})}), ({ const Value t154870 = T4_69254; ({ const Value t154871[] = {({ Value t154873 = G.TIN_1604; element(t154873, double(i32((num(({ const Value t154872[] = {Value((50.0 + j_69266))}; call(r_69255, undefined, t154872, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t154870, NM(366), SITE(104173), t154871, uint32_t(1)); }); })}; invoke(t154868, NM(129), SITE(104174), t154869, uint32_t(2)); }); });
}
(void)({ const Value t154874 = P14_69257; ({ const Value t154875[] = {Value((a2_69262 + (W6_69271 * 0.12))), Value(0.57), Value(0.85), Value(1.8), ({ const Value t154876[] = {K_69252, ({ const Value t154877[] = {Value((60.0 + j_69266))}; call(r_69255, undefined, t154877, uint32_t(1)); }), G.KEROSENE_1603}; call(G.pane2_1565, undefined, t154876, uint32_t(3)); })}; invoke(t154874, NM(259), SITE(104175), t154875, uint32_t(5)); }); });
{ double e_69272 = 0.0;
for (; (e_69272 < (school3_69268 ? 4.0 : 1.0)); (e_69272 = (e_69272 + 1.0))) {
(void)({ const Value t154879 = P14_69257; ({ const Value t154880[] = {Value(({ double t154881 = a2_69262; (t154881 + (W6_69271 * (0.36 + (0.16 * e_69272)))); })), Value(1.4), Value(0.95), Value(0.85), ({ const Value t154882[] = {K_69252, ({ const Value t154883[] = {Value(({ double t154884 = (70.0 + j_69266); (t154884 + e_69272); }))}; call(r_69255, undefined, t154883, uint32_t(1)); }), G.KEROSENE_1603}; call(G.pane2_1565, undefined, t154882, uint32_t(3)); })}; invoke(t154879, NM(259), SITE(104176), t154880, uint32_t(5)); }); });
} }
if (school3_69268) {
{
(void)({ const Value t154885 = P14_69257; ({ const Value t154886[] = {listed({listed({listed({Value(((a2_69262 + W6_69271) + 0.8)), Value(0.5)}), listed({Value(((a2_69262 + W6_69271) + 0.8)), Value(6.4)})})}), ({ const Value t154887 = T4_69254; ({ const Value t154888[] = {listed({Value(186.0), Value(178.0), Value(160.0)})}; invoke(t154887, NM(366), SITE(104177), t154888, uint32_t(1)); }); }), Value(1.1)}; invoke(t154885, NM(372), SITE(104178), t154886, uint32_t(3)); }); });
(void)({ const Value t154889 = P14_69257; ({ const Value t154890[] = {listed({listed({Value(((a2_69262 + W6_69271) + 0.8)), Value(6.4)}), listed({Value(({ double t154891 = ((a2_69262 + W6_69271) + 2.5); (t154891 + (0.15 * std::sin((num(get(K_69252, NM(90), SITE(104179))) * 3.0)))); })), Value(6.2)}), listed({Value(((a2_69262 + W6_69271) + 2.4)), Value(5.2)}), listed({Value(((a2_69262 + W6_69271) + 0.8)), Value(5.3)})}), ({ const Value t154892 = T4_69254; ({ const Value t154893[] = {listed({Value(200.0), Value(56.0), Value(48.0)})}; invoke(t154892, NM(366), SITE(104180), t154893, uint32_t(1)); }); })}; invoke(t154889, NM(129), SITE(104181), t154890, uint32_t(2)); }); });
}
}
(void)({ const Value t154894 = l_69261; ({ const Value t154895[] = {listed({Value((a2_69262 + (W6_69271 * 0.2))), Value(2.6)})}; invoke(t154894, NM(5), SITE(104182), t154895, uint32_t(1)); }); });
if (less(({ const Value t154896[] = {Value((80.0 + j_69266))}; call(r_69255, undefined, t154896, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t154897[] = {K_69252, P14_69257, Value(((a2_69262 + W6_69271) + 3.4)), Value(4.6), ({ const Value t154898 = T4_69254; ({ const Value t154899[] = {listed({Value(110.0), Value(86.0), Value(66.0)})}; invoke(t154898, NM(366), SITE(104183), t154899, uint32_t(1)); }); })}; call(G.boat_1612, undefined, t154897, uint32_t(5)); });
}
if ((less(get(T4_69254, NM(361), SITE(104184)), Value(2.0), 1) && less(({ const Value t154900[] = {Value((90.0 + j_69266))}; call(r_69255, undefined, t154900, uint32_t(1)); }), Value(0.6), 0))) {
(void)({ const Value t154901[] = {K_69252, P14_69257, Value((a2_69262 + (W6_69271 * 0.5))), Value(((a2_69262 + W6_69271) + 0.9)), Value(1.8), ({ Value t154902 = get(i_69253, NM(296), SITE(104185)); add(t154902, Value(j_69266)); }), get(T4_69254, NM(366), SITE(104186))}; call(G.washing_1611, undefined, t154901, uint32_t(7)); });
}
(void)(a2_69262 = ({ double t154904 = a2_69262; (t154904 + ((W6_69271 + 3.6) + (less(({ const Value t154903[] = {Value((80.0 + j_69266))}; call(r_69255, undefined, t154903, uint32_t(1)); }), Value(0.5), 0) ? 5.4 : 0.0))); }));
}
} }
{
double b_69273 = (a2_69262 + 1.0);
(void)({ const Value t154905 = P14_69257; ({ const Value t154906[] = {({ const Value t154907 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t154908[] = {Value(function(w11462, "", 1, {Value(b_69273)}, 2))}; invoke(t154907, NM(588), SITE(104187), t154908, uint32_t(1)); }); }), ({ const Value t154909 = T4_69254; ({ const Value t154910[] = {listed({Value(150.0), Value(126.0), Value(94.0)})}; invoke(t154909, NM(366), SITE(104188), t154910, uint32_t(1)); }); }), Value(1.2)}; invoke(t154905, NM(372), SITE(104189), t154906, uint32_t(3)); }); });
{ double e_69275 = 0.0;
for (; (e_69275 < 5.0); (e_69275 = (e_69275 + 1.0))) {
(void)({ const Value t154912 = P14_69257; ({ const Value t154913[] = {Value((b_69273 + (e_69275 * 3.0))), Value(0.12), Value(0.34), ({ const Value t154914 = T4_69254; ({ const Value t154915[] = {listed({Value(76.0), Value(118.0), Value(150.0)})}; invoke(t154914, NM(366), SITE(104190), t154915, uint32_t(1)); }); })}; invoke(t154912, NM(130), SITE(104191), t154913, uint32_t(4)); }); });
} }
}
double run9_69263 = (Jmod((Jmod(({ double t154917 = (num(get(K_69252, NM(90), SITE(104192))) * 1.3); (t154917 + (60.0 * num(({ const Value t154916[] = {Value(3.0)}; call(r_69255, undefined, t154916, uint32_t(1)); })))); }), 130.0) + 130.0), 130.0) - 65.0); Value Q_69264 = ({ const Value t154918[] = {K_69252, ({ Value t154919 = get(T4_69254, NM(300), SITE(104193)); add(t154919, Value((run9_69263 * num(get(T4_69254, NM(361), SITE(104194)))))); }), add(y_69256, Value(2.0)), get(T4_69254, NM(361), SITE(104195)), get(T4_69254, NM(92), SITE(104196))}; call(G.pen3_1566, undefined, t154918, uint32_t(5)); }); Value fade_69265 = ({ const Value t154920[] = {Value(std::fabs(run9_69263)), Value(65.0), Value(58.0)}; call(G.ease_27, undefined, t154920, uint32_t(3)); });
(void)({ const Value t154921 = c2_69258; const Value t154923 = get(t154921, NM(72), SITE(104197)); const double t154924 = (num(t154923) * num(fade_69265)); set(t154921, NM(72), Value(t154924), SITE(104198)); t154924; });
(void)({ const Value t154925[] = {K_69252, Q_69264, Value(0.0), Value(5.0), ({ const Value t154926 = T4_69254; ({ const Value t154927[] = {listed({Value(122.0), Value(92.0), Value(68.0)})}; invoke(t154926, NM(366), SITE(104199), t154927, uint32_t(1)); }); })}; call(G.boat_1612, undefined, t154925, uint32_t(5)); });
if (less(get(T4_69254, NM(361), SITE(104200)), Value(1.5), 1)) {
{
(void)({ const Value t154928 = Q_69264; ({ const Value t154929[] = {listed({listed({Value((-0.9)), Value(0.4)}), listed({Value((-0.8)), Value(1.2)}), listed({Value((-0.4)), Value(1.2)}), listed({Value((-0.3)), Value(0.4)})}), ({ const Value t154930 = T4_69254; ({ const Value t154931[] = {listed({Value(168.0), Value(80.0), Value(74.0)})}; invoke(t154930, NM(366), SITE(104201), t154931, uint32_t(1)); }); })}; invoke(t154928, NM(129), SITE(104202), t154929, uint32_t(2)); }); });
(void)({ const Value t154932[] = {K_69252, ({ const Value t154933 = Q_69264; ({ const Value t154934[] = {Value((-0.6))}; invoke(t154933, NM(300), SITE(104203), t154934, uint32_t(1)); }); }), ({ const Value t154935 = Q_69264; ({ const Value t154936[] = {Value(0.35)}; invoke(t154935, NM(367), SITE(104204), t154936, uint32_t(1)); }); }), get(T4_69254, NM(361), SITE(104205)), Value(1.25), Value(0.28), get(i_69253, NM(298), SITE(104206))}; call(G.cone3_1607, undefined, t154932, uint32_t(7)); });
(void)({ const Value t154937 = Q_69264; ({ const Value t154938[] = {listed({listed({listed({Value((-0.4)), Value(1.0)}), listed({Value((1.2 + (0.3 * std::sin((num(get(K_69252, NM(90), SITE(104207))) * 2.0))))), Value((-0.2))})})}), get(T4_69254, NM(92), SITE(104208)), Value(0.9)}; invoke(t154937, NM(372), SITE(104209), t154938, uint32_t(3)); }); });
}
}
(void)({ const double t154939 = 1.0; set(c2_69258, NM(72), Value(t154939), SITE(104210)); t154939; });
if (less(get(L2_69259, NM(79), SITE(104211)), Value(0.01), 1)) {
{
(void)({ const Value t154940[] = {K_69252, P14_69257, l_69261, G.KEROSENE_1603, Value(1.0), Value(2.6)}; call(G.lampRow_1616, undefined, t154940, uint32_t(6)); });
(void)({ const Value t154943 = ({ const Value t154941 = K_69252; ({ const Value t154942[] = {G.KEROSENE_1603, Value((0.2 * num(get(L2_69259, NM(79), SITE(104212)))))}; invoke(t154941, NM(359), SITE(104213), t154942, uint32_t(2)); }); }); set(c2_69258, NM(49), t154943, SITE(104214)); t154943; });
for (Walk t154944(l_69261); t154944.next();) { const Value t154945 = listOf(t154944.now()); Value x_69276 = element(t154945, 0.0);
(void)({ const Value t154946 = c2_69258; ({ const Value t154947[] = {Value((num(({ const Value t154948 = P14_69257; ({ const Value t154949[] = {x_69276}; invoke(t154948, NM(300), SITE(104215), t154949, uint32_t(1)); }); })) - 0.6)), add(y_69256, Value(2.0)), Value(1.2), Value(8.0)}; invoke(t154946, NM(73), SITE(104216), t154947, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 87335
Value w11514(const Call& c) { (void)c;   Box* a2_69697 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double w_69699 = num(c.fn->held_()[1]); const double up6_69700 = num(c.fn->held_()[2]);  Value __69704 = c[0]; Value e_69705 = c[1]; 
return listed({listed({({ Value t156313 = add(a2_69697->v, Value(0.3)); add(t156313, Value(((num(e_69705) * (w_69699 - 0.6)) / 5.0))); }), Value(0.0)}), listed({({ Value t156314 = add(a2_69697->v, Value(0.3)); add(t156314, Value(((num(e_69705) * (w_69699 - 0.6)) / 5.0))); }), Value(up6_69700)})});
}
// verge3 87444
Value w11523(const Call& c) { (void)c;     Value K_69774 = c[0]; Value q2_69775 = c[1]; 
return Value(function(w11524, "", 1, {q2_69775, K_69774}, 2));
}
// flats2 87907
Value w11569(const Call& c) { Globals& G = *now_; (void)c;     Value X_70118 = c[0]; Value z_70119 = c[1]; Value base9_70120 = c[2]; Value k_70121 = c[3]; Value sd_70122 = c[4]; 
Value n3_70123 = ({ const Value t157379[] = {sd_70122, k_70121, X_70118, z_70119}; call(G.roll_2749, undefined, t157379, uint32_t(4)); }); double off3_70124 = Jmax(0.0, (num(z_70119) - 45.0));
return ({ Value t157384 = add(base9_70120, Value(((num(({ const Value t157380[] = {Value(off3_70124), Value(10.0), Value(200.0)}; call(G.ease_27, undefined, t157380, uint32_t(3)); })) * 1.1) * num(n3_70123)))); add(t157384, Value((less(z_70119, Value(5000.0), 1) ? ({ double t157383 = (less(z_70119, Value(20000.0), 1) ? 190.0 : 80.0); (t157383 * num(({ const Value t157381[] = {({ const Value t157382[] = {sd_70122, add(k_70121, Value(160.0)), Value((num(X_70118) / 16000.0))}; call(G.noise_29, undefined, t157382, uint32_t(3)); }), Value((-0.1)), Value(0.1)}; call(G.ease_27, undefined, t157381, uint32_t(3)); }))); }) : 0.0))); });
}
// X 88305
Value f11576(double a2_70168, Value K_70158, Value i_70159, Value d_70162) { 
return ({ const Value t157449 = K_70158; ({ const Value t157450[] = {({ Value t157451 = get(i_70159, NM(283), SITE(105697)); add(t157451, Value((num(d_70162) * a2_70168))); }), get(i_70159, NM(298), SITE(105698))}; invoke(t157449, NM(419), SITE(105699), t157450, uint32_t(2)); }); });
}
// function 88309
Value w11577(const Call& c) { (void)c;   const Value r_70161 = c.fn->held_()[0];  Value a2_70170 = c[0]; 
return ({ const Value t157452[] = {add(a2_70170, Value(20.0))}; call(r_70161, undefined, t157452, uint32_t(1)); });
}
// ridge4 91068
Value w11821(const Call& c) { Globals& G = *now_; (void)c;     Value sd_71304 = c[0]; Value k_71305 = c[1]; Value X_71306 = c[2]; Value a2_71307 = c[3]; 
return Value((1.08 - Jhypot(num(({ const Value t160565[] = {sd_71304, k_71305, Value((num(X_71306) / num(a2_71307)))}; call(G.noise_29, undefined, t160565, uint32_t(3)); })), 0.16)));
}
// function 91895
Value w11856(const Call& c) { Globals& G = *now_; (void)c;     Value K0_71398 = c[0]; 
Value K_71399 = ({ const Value t160643[] = {K0_71398}; call(G.onPavement_2676, undefined, t160643, uint32_t(1)); }); Value t_71400 = ({ const Value t160644 = get(K_71399, NM(346), SITE(107525)); ({ const Value t160645[] = {Value(function(w11857, "", 1, {K_71399}, 2))}; invoke(t160644, NM(469), SITE(107526), t160645, uint32_t(1)); }); }); Value look7_71401 = ({ const Value t160650 = t_71400; !truthy(t160650) ? t160650 : get(({ Value t160649 = get(K_71399, NM(487), SITE(107527)); element(t160649, get(({ const Value t160646 = get(K_71399, NM(308), SITE(107528)); ({ const Value t160647[] = {Value((num(({ Value t160648 = get(t_71400, NM(283), SITE(107529)); add(t160648, get(t_71400, NM(85), SITE(107530))); })) / 2.0))}; invoke(t160646, NM(289), SITE(107531), t160647, uint32_t(1)); }); }), NM(291), SITE(107532))); }), NM(494), SITE(107533)); });
if ((equal(look7_71401, TX(2085)) || equal(look7_71401, TX(7550)))) {
(void)({ const Value t160651[] = {K_71399, look7_71401}; call(G.fronts11_2826, undefined, t160651, uint32_t(2)); });
} else {
(void)({ const Value t160652 = G.more4_2732; ({ const Value t160653[] = {K_71399}; invoke(t160652, NM(1340), SITE(107534), t160653, uint32_t(1)); }); });
}
return undefined;
}
// tint 91967
Value w11872(const Call& c) { (void)c;   const Value f3_71463 = c.fn->held_()[0]; const Value K_71451 = c.fn->held_()[1];  Value q2_71465 = c[0]; 
return (((equal(Value(kindOf(q2_71465)), TX(40)) && equal(element(q2_71465, 0.0), TX(1355))) && equal(lengthOf(q2_71465, SITE(107640)), Value(7.0))) ? ({ const Value t160747[] = {({ const Value t160748 = K_71451; ({ const Value t160749[] = {q2_71465}; invoke(t160748, NM(1448), SITE(107639), t160749, uint32_t(1)); }); })}; call(f3_71463, undefined, t160747, uint32_t(1)); }) : q2_71465);
}
// capelight 92597
Value w11913(const Call& c) { Globals& G = *now_; (void)c;     Value K_71661 = c[0]; Value i_71662 = c[1]; Value T4_71663 = c[2]; 
const Value t161194 = T4_71663; needObject(t161194); Value r_71664 = get(t161194, NM(313), SITE(107848)); Value P14_71665 = ({ const Value t161195[] = {K_71661, i_71662, T4_71663}; call(G.begin2_2871, undefined, t161195, uint32_t(3)); }); const Value t161196 = K_71661; needObject(t161196); Value c2_71666 = get(t161196, NM(127), SITE(107849)); Value L2_71667 = get(t161196, NM(97), SITE(107850)); Value time_71668 = get(t161196, NM(90), SITE(107851)); Value mat5_71669 = ({ const Value t161197[] = {K_71661}; call(G.near6_1563, undefined, t161197, uint32_t(1)); }); double H5_71670 = 34.0; double red_71672 = double(i32(num(get(i_71662, NM(296), SITE(107852)))) & i32(1.0)); Value dark4_71673 = ({ const Value t161198[] = {(truthy(red_71672) ? listed({Value(178.0), Value(66.0), Value(58.0)}) : listed({Value(44.0), Value(48.0), Value(54.0)}))}; call(mat5_71669, undefined, t161198, uint32_t(1)); }); Value l_71674 = Value(array());
(void)({ const Value t161199 = P14_71665; ({ const Value t161200[] = {listed({listed({Value((-num(f11914(0.0, H5_71670)))), Value(0.0)}), listed({Value((-num(f11914(H5_71670, H5_71670)))), Value(H5_71670)}), listed({f11914(H5_71670, H5_71670), Value(H5_71670)}), listed({f11914(0.0, H5_71670), Value(0.0)})}), ({ const Value t161201[] = {listed({Value(234.0), Value(232.0), Value(224.0)})}; call(mat5_71669, undefined, t161201, uint32_t(1)); })}; invoke(t161199, NM(129), SITE(107853), t161200, uint32_t(2)); }); });
{ double e_71676 = 0.0;
for (; (e_71676 < 5.0); (e_71676 = (e_71676 + 1.0))) {
{
double y_71677 = ((e_71676 * H5_71670) / 5.0); Value q2_71678 = Value(array());
{ double v_71679 = 0.0;
for (; (v_71679 <= 8.0); (v_71679 = (v_71679 + 1.0))) {
{
double u_71680 = (((v_71679 / 8.0) * 2.0) - 1.0); double y12_71681 = (y_71677 + ((((std::asin(u_71680) / M_PI) + 0.5) * H5_71670) / 5.0));
(void)({ const Value t161204 = q2_71678; ({ const Value t161205[] = {listed({Value((num(f11914(y12_71681, H5_71670)) * u_71680)), Value(y12_71681)})}; invoke(t161204, NM(5), SITE(107854), t161205, uint32_t(1)); }); });
}
} }
{ double v_71682 = 8.0;
for (; (v_71682 >= 0.0); (v_71682 = (v_71682 - 1.0))) {
{
double u_71683 = (((v_71682 / 8.0) * 2.0) - 1.0); double y12_71684 = Jmin(H5_71670, ((y_71677 + ((((std::asin(u_71683) / M_PI) + 0.5) * H5_71670) / 5.0)) + (H5_71670 / 10.0)));
(void)({ const Value t161207 = q2_71678; ({ const Value t161208[] = {listed({Value((num(f11914(y12_71684, H5_71670)) * u_71683)), Value(y12_71684)})}; invoke(t161207, NM(5), SITE(107855), t161208, uint32_t(1)); }); });
}
} }
(void)({ const Value t161209 = l_71674; ({ const Value t161210[] = {q2_71678}; invoke(t161209, NM(5), SITE(107856), t161210, uint32_t(1)); }); });
}
} }
for (Walk t161211(l_71674); t161211.next();) { Value q2_71685 = t161211.now();
(void)({ const Value t161212 = P14_71665; ({ const Value t161213[] = {q2_71685, dark4_71673, Value(false)}; invoke(t161212, NM(129), SITE(107857), t161213, uint32_t(3)); }); });
}
(void)({ const Value t161214 = P14_71665; ({ const Value t161215[] = {listed({listed({listed({Value((-num(f11914(0.0, H5_71670)))), Value(0.0)}), listed({Value((-num(f11914(H5_71670, H5_71670)))), Value(H5_71670)})}), listed({listed({f11914(0.0, H5_71670), Value(0.0)}), listed({f11914(H5_71670, H5_71670), Value(H5_71670)})})})}; invoke(t161214, NM(372), SITE(107858), t161215, uint32_t(1)); }); });
(void)({ const Value t161216 = P14_71665; ({ const Value t161217[] = {Value((-3.0)), Value(H5_71670), Value(6.0), Value(0.5), dark4_71673}; invoke(t161216, NM(259), SITE(107859), t161217, uint32_t(5)); }); });
(void)({ const Value t161218 = P14_71665; ({ const Value t161219[] = {({ Arr* t161220 = array(2); t161220->push(listed({listed({Value((-3.0)), Value((H5_71670 + 1.4))}), listed({Value(3.0), Value((H5_71670 + 1.4))})})); spread(t161220, ({ const Value t161221 = listed({Value((-3.0)), Value((-1.5)), Value(0.0), Value(1.5), Value(3.0)}); ({ const Value t161222[] = {Value(function(w11915, "", 1, {Value(H5_71670)}, 2))}; invoke(t161221, NM(41), SITE(107860), t161222, uint32_t(1)); }); })); Value{t161220}; })}; invoke(t161218, NM(372), SITE(107861), t161219, uint32_t(1)); }); });
(void)({ const Value t161223 = P14_71665; ({ const Value t161224[] = {Value((-1.5)), Value((H5_71670 + 0.5)), Value(3.0), Value(2.8), ({ const Value t161225 = K_71661; ({ const Value t161226[] = {({ const Value t161227 = K_71661; ({ const Value t161228[] = {({ const Value t161229 = L2_71667; ({ const Value t161230[] = {listed({Value(150.0), Value(176.0), Value(180.0)})}; invoke(t161229, NM(393), SITE(107862), t161230, uint32_t(1)); }); }), listed({Value(255.0), Value(238.0), Value(190.0)}), Value((0.95 * num(get(L2_71667, NM(79), SITE(107863)))))}; invoke(t161227, NM(360), SITE(107864), t161228, uint32_t(3)); }); })}; invoke(t161225, NM(359), SITE(107865), t161226, uint32_t(1)); }); })}; invoke(t161223, NM(259), SITE(107866), t161224, uint32_t(5)); }); });
(void)({ const Value t161231 = P14_71665; ({ const Value t161232[] = {listed({listed({Value((-2.0)), Value((H5_71670 + 3.2))}), listed({Value(0.0), Value((H5_71670 + 5.2))}), listed({Value(2.0), Value((H5_71670 + 3.2))})}), dark4_71673}; invoke(t161231, NM(129), SITE(107867), t161232, uint32_t(2)); }); });
(void)({ const Value t161233 = P14_71665; ({ const Value t161234[] = {Value(5.0), Value(0.0), Value(11.0), Value(3.2), ({ const Value t161235[] = {listed({Value(232.0), Value(226.0), Value(212.0)})}; call(mat5_71669, undefined, t161235, uint32_t(1)); })}; invoke(t161233, NM(259), SITE(107868), t161234, uint32_t(5)); }); });
(void)({ const Value t161236 = P14_71665; ({ const Value t161237[] = {listed({listed({Value(4.0), Value(3.1)}), listed({Value(6.6), Value(6.0)}), listed({Value(14.4), Value(6.0)}), listed({Value(17.0), Value(3.1)})}), ({ const Value t161238[] = {listed({Value(164.0), Value(80.0), Value(66.0)})}; call(mat5_71669, undefined, t161238, uint32_t(1)); })}; invoke(t161236, NM(129), SITE(107869), t161237, uint32_t(2)); }); });
(void)({ const Value t161239 = P14_71665; ({ const Value t161240[] = {Value(6.4), Value(1.0), Value(1.3), Value(1.4), ({ const Value t161241[] = {K_71661, ({ const Value t161242[] = {Value(1.0)}; call(r_71664, undefined, t161242, uint32_t(1)); })}; call(G.pane2_1565, undefined, t161241, uint32_t(2)); })}; invoke(t161239, NM(259), SITE(107870), t161240, uint32_t(5)); }); });
(void)({ const Value t161243 = P14_71665; ({ const Value t161244[] = {Value(12.0), Value(1.0), Value(1.3), Value(1.4), ({ const Value t161245[] = {K_71661, ({ const Value t161246[] = {Value(2.0)}; call(r_71664, undefined, t161246, uint32_t(1)); })}; call(G.pane2_1565, undefined, t161245, uint32_t(2)); })}; invoke(t161243, NM(259), SITE(107871), t161244, uint32_t(5)); }); });
(void)({ const Value t161247 = P14_71665; ({ const Value t161248[] = {Value(9.2), Value(0.0), Value(1.3), Value(2.2), ({ const Value t161249[] = {listed({Value(72.0), Value(116.0), Value(126.0)})}; call(mat5_71669, undefined, t161249, uint32_t(1)); })}; invoke(t161247, NM(259), SITE(107872), t161248, uint32_t(5)); }); });
for (Walk t161250(listed({listed({Value((-7.0)), Value(9.0)}), listed({Value(19.0), Value(7.5)}), listed({Value((-9.6)), Value(7.0)})})); t161250.next();) { const Value t161251 = listOf(t161250.now()); Value x_71687 = element(t161251, 0.0); Value h4_71688 = element(t161251, 1.0);
(void)({ double t161253 = double(i32(num(add(get(i_71662, NM(296), SITE(107873)), x_71687))) | i32(0.0)); f3641(K_71661, P14_71665, x_71687, h4_71688, Value(t161253), ({ const Value t161252[] = {listed({Value(92.0), Value(124.0), Value(64.0)})}; call(mat5_71669, undefined, t161252, uint32_t(1)); }), undefined); });
}
if (less(get(L2_71667, NM(79), SITE(107874)), Value(0.05), 1)) {
{
Value t_71689 = ({ double t161254 = (num(time_71668) * 0.52); add(Value(t161254), get(i_71662, NM(296), SITE(107875))); }); Value a2_71690 = get(L2_71667, NM(79), SITE(107876));
for (Walk t161255(listed({Value(0.0), Value(M_PI)})); t161255.next();) { Value d_71691 = t161255.now();
{
double u_71692 = std::cos(num(add(t_71689, d_71691))); double v_71693 = std::sin(num(add(t_71689, d_71691))); Value x_71694 = ({ const Value t161256 = P14_71665; ({ const Value t161257[] = {Value(0.0)}; invoke(t161256, NM(300), SITE(107877), t161257, uint32_t(1)); }); }); Value y_71695 = ({ const Value t161258 = P14_71665; ({ const Value t161259[] = {Value((H5_71670 + 1.9))}; invoke(t161258, NM(367), SITE(107878), t161259, uint32_t(1)); }); }); double L22_71696 = (260.0 * std::fabs(u_71692));
if (((v_71693 < (-0.05)) && (std::fabs(u_71692) < 0.4))) {
continue;
}
Value g_71697 = ({ const Value t161260 = c2_71666; ({ const Value t161261[] = {x_71694, y_71695, add(x_71694, Value((Jsign(u_71692) * L22_71696))), y_71695}; invoke(t161260, NM(66), SITE(107879), t161261, uint32_t(4)); }); });
(void)({ const Value t161262 = g_71697; ({ const Value t161263[] = {Value(0.0), ({ const Value t161264 = K_71661; ({ const Value t161265[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value((0.34 * num(a2_71690)))}; invoke(t161264, NM(359), SITE(107880), t161265, uint32_t(2)); }); })}; invoke(t161262, NM(68), SITE(107881), t161263, uint32_t(2)); }); });
(void)({ const Value t161266 = g_71697; ({ const Value t161267[] = {Value(1.0), ({ const Value t161268 = K_71661; ({ const Value t161269[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.0)}; invoke(t161268, NM(359), SITE(107882), t161269, uint32_t(2)); }); })}; invoke(t161266, NM(68), SITE(107883), t161267, uint32_t(2)); }); });
(void)({ const Value t161270 = g_71697; set(c2_71666, NM(49), t161270, SITE(107884)); t161270; });
(void)({ const Value t161271 = c2_71666; invoke(t161271, NM(148), SITE(107885), nullptr, uint32_t(0)); });
(void)({ const Value t161272 = c2_71666; ({ const Value t161273[] = {x_71694, y_71695}; invoke(t161272, NM(149), SITE(107886), t161273, uint32_t(2)); }); });
(void)({ const Value t161274 = c2_71666; ({ const Value t161275[] = {add(x_71694, Value((Jsign(u_71692) * L22_71696))), Value(((num(y_71695) - 5.0) - (12.0 * std::fabs(u_71692))))}; invoke(t161274, NM(62), SITE(107887), t161275, uint32_t(2)); }); });
(void)({ const Value t161276 = c2_71666; ({ const Value t161277[] = {add(x_71694, Value((Jsign(u_71692) * L22_71696))), add(add(y_71695, Value(5.0)), Value((12.0 * std::fabs(u_71692))))}; invoke(t161276, NM(62), SITE(107888), t161277, uint32_t(2)); }); });
(void)({ const Value t161278 = c2_71666; invoke(t161278, NM(158), SITE(107889), nullptr, uint32_t(0)); });
(void)({ const Value t161279 = c2_71666; invoke(t161279, NM(74), SITE(107890), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t161280[] = {K_71661, ({ const Value t161281 = P14_71665; ({ const Value t161282[] = {Value(0.0)}; invoke(t161281, NM(300), SITE(107891), t161282, uint32_t(1)); }); }), ({ const Value t161283 = P14_71665; ({ const Value t161284[] = {Value((H5_71670 + 1.9))}; invoke(t161283, NM(367), SITE(107892), t161284, uint32_t(1)); }); }), Value(((30.0 + (26.0 * Jpow(Jmax(0.0, std::sin(num(t_71689))), 8.0))) + (26.0 * Jpow(Jmax(0.0, std::sin(num(add(t_71689, Value(M_PI))))), 8.0)))), listed({Value(255.0), Value(240.0), Value(200.0)}), Value((0.8 * num(a2_71690)))}; call(G.glow_1567, undefined, t161280, uint32_t(6)); });
}
}
return undefined;
}
// function 93560
Value w11992(const Call& c) { (void)c;   const Value K_72348 = c.fn->held_()[0]; const Value q2_72349 = c.fn->held_()[1];  Value __72352 = c[0]; Value e_72353 = c[1]; 
const Value t163455 = listOf(({ Value t163454 = get(K_72348, NM(90), SITE(109205)); f23(t163454, Value(2.0), e_72353, get(q2_72349, NM(302), SITE(109206))); })); Value u_72354 = element(t163455, 0.0); Value r_72355 = element(t163455, 1.0); Value a2_72356 = ({ const Value t163456[] = {Value(1.0)}; call(r_72355, undefined, t163456, uint32_t(1)); });
return listed({listed({Value((0.3 + (num(a2_72356) * 0.24))), Value((2.2 - (0.5 * num(u_72354))))}), listed({Value((0.24 + (num(a2_72356) * 0.4))), Value((1.8 - (0.9 * num(u_72354))))})});
}
// quay2 94348
Value w12063(const Call& c) { (void)c;     Value K_72745 = c[0]; Value P14_72746 = c[1]; Value i_72747 = c[2]; Value a2_72748 = c[3]; Value b_72749 = c[4]; Value mat5_72750 = c[5]; 
double d_72751 = ({ Value t164640 = ({ const Value t164634 = get(K_72745, NM(308), SITE(110038)); ({ const Value t164635[] = {get(i_72747, NM(283), SITE(110039))}; invoke(t164634, NM(481), SITE(110040), t164635, uint32_t(1)); }); }); (num(t164640) - num(({ const Value t164636 = global(NM(39), SITE(110041)); ({ Arr* t164637 = array(1); spread(t164637, ({ const Value t164638 = listed({a2_72748, Value(0.0), b_72749}); ({ const Value t164639[] = {Value(function(w12064, "", 1, {K_72745, i_72747}, 2))}; invoke(t164638, NM(41), SITE(110042), t164639, uint32_t(1)); }); })); const Value t164637r = invoke(t164636, NM(411), SITE(110043), t164637->a, uint32_t(t164637->n)); keep(t164637); t164637r; }); }))); });
if ((d_72751 < 0.4)) {
return Value(0.0);
}
(void)({ const Value t164641 = P14_72746; ({ const Value t164642[] = {a2_72748, Value(((-d_72751) - 1.4)), Value((num(b_72749) - num(a2_72748))), Value((d_72751 + 1.4)), ({ const Value t164643[] = {listed({Value(176.0), Value(170.0), Value(156.0)})}; call(mat5_72750, undefined, t164643, uint32_t(1)); })}; invoke(t164641, NM(259), SITE(110044), t164642, uint32_t(5)); }); });
(void)({ const Value t164644 = P14_72746; ({ const Value t164645[] = {a2_72748, Value((-0.5)), Value((num(b_72749) - num(a2_72748))), Value(0.5), ({ const Value t164646[] = {listed({Value(206.0), Value(202.0), Value(192.0)})}; call(mat5_72750, undefined, t164646, uint32_t(1)); })}; invoke(t164644, NM(259), SITE(110045), t164645, uint32_t(5)); }); });
return Value(d_72751);
}
// function 95541
Value w12135(const Call& c) { (void)c;     Value x_73263 = c[0]; 
return listed({listed({x_73263, Value(0.0)}), listed({x_73263, Value(3.4)})});
}
// keys 96839
Value w12279(const Call& c) { Globals& G = *now_; (void)c;     Value X_74104 = c[0]; Value z_74105 = c[1]; Value base9_74106 = c[2]; Value k_74107 = c[3]; Value sd_74108 = c[4]; Value w_74109 = c[5]; Value land_74110 = c[6]; 
Value d_74111 = ({ const Value t168633 = land_74110; ({ const Value t168634[] = {X_74104, z_74105}; invoke(t168633, NM(428), SITE(112174), t168634, uint32_t(2)); }); }); Value n3_74112 = ({ const Value t168635[] = {sd_74108, k_74107, X_74104, Value(((num(z_74105) * 0.42) + 230.0)), Value(((num(z_74105) * 0.15) + 70.0)), Value(((num(z_74105) * 0.05) + 22.0))}; call(G.N32_3015, undefined, t168635, uint32_t(6)); });
(void)({ const Value t168636 = land_74110; ({ const Value t168637[] = {X_74104, Value(1000000000.0), Value(0.0)}; invoke(t168636, NM(455), SITE(112175), t168637, uint32_t(3)); }); });
Value end_74113 = ({ const Value t168638[] = {land_74110, X_74104, Value((50.0 + (60.0 * num(({ const Value t168639[] = {({ const Value t168640[] = {sd_74108, Value(1620.0), Value((num(X_74104) / 620.0))}; call(G.noise_29, undefined, t168640, uint32_t(3)); }), Value((-0.3)), Value(0.25)}; call(G.ease_27, undefined, t168639, uint32_t(3)); }))))), Value(14.0)}; call(G.ends3_2948, undefined, t168638, uint32_t(4)); });
if (less(z_74105, end_74113, 0)) {
{
Value h4_74114 = ({ Value t168643 = ({ const Value t168641[] = {Value((num(base9_74106) - 0.5)), Value(Jmax(1.1, (num(base9_74106) - 3.4))), ({ const Value t168642[] = {z_74105, Value(40.0), Value(58.0)}; call(G.ease_27, undefined, t168642, uint32_t(3)); })}; call(G.mix_25, undefined, t168641, uint32_t(3)); }); add(t168643, Value((0.15 * num(n3_74112)))); });
return (less(d_74111, Value(0.0), 1) ? Value(Jmin(num(h4_74114), (num(base9_74106) - num(d_74111)))) : h4_74114);
}
}
return Value(((less(z_74105, Value(200.0), 1) && less(({ const Value t168644[] = {sd_74108, k_74107, X_74104, z_74105, Value(0.34)}; call(G.key2_3016, undefined, t168644, uint32_t(5)); }), Value(0.0), 1)) ? 0.9 : (-8.0)));
}
// snow 96878
Value w12285(const Call& c) { (void)c;      
return Value(9000.0);
}
// function 99873
Value w12456(const Call& c) { Globals& G = *now_; (void)c;   const Value x_75101 = c.fn->held_()[0]; const double w_75100 = num(c.fn->held_()[1]); const Value seed2_75096 = c.fn->held_()[2]; Box* e_75099 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value y_75095 = c.fn->held_()[4]; const double h4_75102 = num(c.fn->held_()[5]);  const Value t171169 = listOf(c[0]); Value p_75103 = element(t171169, 0.0); Value q2_75104 = element(t171169, 1.0); Value j_75105 = c[1]; 
return listed({add(x_75101, Value(({ double t171171 = (num(p_75103) * w_75100); (t171171 * (0.9 + (0.2 * num(({ const Value t171170[] = {seed2_75096, e_75099->v, j_75105}; call(G.hash_28, undefined, t171170, uint32_t(3)); }))))); }))), add(y_75095, Value((num(q2_75104) * h4_75102)))});
}
// mikoshi 100484
Value w12519(const Call& c) { Globals& G = *now_; (void)c;     Value K_75473 = c[0]; Value q2_75474 = c[1]; Value T4_75475 = c[2]; 
double dir_75476 = (less(({ const Value t172138 = T4_75475; ({ const Value t172139[] = {Value(1.0)}; invoke(t172138, NM(313), SITE(114022), t172139, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t172143 = listOf(({ const Value t172140[] = {get(K_75473, NM(90), SITE(114023)), Value(0.55), Value(60.0), Value((num(({ const Value t172141 = T4_75475; ({ const Value t172142[] = {Value(2.0)}; invoke(t172141, NM(313), SITE(114024), t172142, uint32_t(1)); }); })) * 60.0)), Value(6.0)}; call(G.way_1703, undefined, t172140, uint32_t(5)); })); Value u_75477 = element(t172143, 0.0); Value a2_75478 = element(t172143, 1.0); Value g_75479 = get(get(K_75473, NM(127), SITE(114025)), NM(72), SITE(114026)); double bob_75480 = (0.07 * std::sin((num(get(K_75473, NM(90), SITE(114027))) * 6.2))); Value X_75481 = ({ Value t172144 = get(q2_75474, NM(283), SITE(114028)); add(t172144, Value((dir_75476 * num(u_75477)))); }); Value x_75482 = ({ const Value t172145 = K_75473; ({ const Value t172146[] = {X_75481, get(q2_75474, NM(298), SITE(114029))}; invoke(t172145, NM(419), SITE(114030), t172146, uint32_t(2)); }); }); Value y_75483 = ({ const Value t172147 = K_75473; ({ const Value t172148[] = {({ const Value t172149 = get(K_75473, NM(308), SITE(114031)); ({ const Value t172150[] = {X_75481}; invoke(t172149, NM(481), SITE(114032), t172150, uint32_t(1)); }); }), get(q2_75474, NM(298), SITE(114033))}; invoke(t172147, NM(420), SITE(114034), t172148, uint32_t(2)); }); }); Value P14_75484 = ({ const Value t172151[] = {K_75473, x_75482, Value((num(y_75483) - (bob_75480 * num(get(T4_75475, NM(361), SITE(114035)))))), get(T4_75475, NM(361), SITE(114036)), get(T4_75475, NM(365), SITE(114037)), Value(dir_75476)}; call(G.pen4_1643, undefined, t172151, uint32_t(6)); }); Value f3_75485 = ({ const Value t172152[] = {K_75473}; call(G.near6_1563, undefined, t172152, uint32_t(1)); }); Value gold_75486 = ({ const Value t172153[] = {listed({Value(226.0), Value(180.0), Value(72.0)})}; call(f3_75485, undefined, t172153, uint32_t(1)); });
if (less(a2_75478, Value(0.02), 0)) {
return undefined;
}
(void)({ Value t172155 = get(K_75473, NM(127), SITE(114038)); ({ const double t172154 = (num(g_75479) * num(a2_75478)); set(t172155, NM(72), Value(t172154), SITE(114039)); t172154; }); });
(void)({ const double t172156 = 0.9; set(get(K_75473, NM(127), SITE(114040)), NM(147), Value(t172156), SITE(114041)); t172156; });
Value coat3_75487 = ({ Value t172158 = listed({listed({TX(7946), TX(74)}), listed({TX(7947), TX(74)}), listed({TX(7948), TX(74)})}); element(t172158, ({ const Value t172157[] = {get(q2_75474, NM(302), SITE(114042)), Value(3.0)}; call(G.mod2_1706, undefined, t172157, uint32_t(2)); })); });
{ double j_75488 = 0.0;
for (; (j_75488 < 12.0); (j_75488 = (j_75488 + 1.0))) {
{
double e_75489 = ((-3.6) + (j_75488 * 0.62));
(void)({ const Value t172160 = K_75473; ({ const Value t172161[] = {add(X_75481, Value(e_75489)), add(get(q2_75474, NM(298), SITE(114043)), Value(0.5)), ({ Obj* t172162 = object(6); copyInto(t172162, ({ const Value t172163 = K_75473; ({ const Value t172164[] = {({ Value t172165 = get(q2_75474, NM(302), SITE(114044)); add(t172165, Value(j_75488)); })}; invoke(t172163, NM(466), SITE(114045), t172164, uint32_t(1)); }); })); t172162->put(NM(116), element(coat3_75487, 0.0)); t172162->put(NM(115), element(coat3_75487, 1.0)); t172162->put(NM(121), Value(dir_75476)); t172162->put(NM(93), Value(({ double t172166 = (num(get(K_75473, NM(90), SITE(114046))) * 3.1); (t172166 + (j_75488 * 0.9)); }))); t172162->put(NM(167), TX(232)); Value{t172162}; })}; invoke(t172160, NM(312), SITE(114047), t172161, uint32_t(3)); }); });
}
} }
(void)({ const Value t172167 = P14_75484; ({ const Value t172168[] = {listed({listed({listed({Value((-3.7)), Value(1.5)}), listed({Value(3.7), Value(1.5)})})}), ({ const Value t172169[] = {listed({Value(150.0), Value(60.0), Value(44.0)})}; call(f3_75485, undefined, t172169, uint32_t(1)); }), Value(Jmax(2.0, (0.14 * num(get(P14_75484, NM(361), SITE(114048))))))}; invoke(t172167, NM(372), SITE(114049), t172168, uint32_t(3)); }); });
(void)({ const Value t172170 = P14_75484; ({ const Value t172171[] = {Value((-0.8)), Value(1.55), Value(1.6), Value(0.24), ({ const Value t172172[] = {listed({Value(120.0), Value(40.0), Value(36.0)})}; call(f3_75485, undefined, t172172, uint32_t(1)); })}; invoke(t172170, NM(259), SITE(114050), t172171, uint32_t(5)); }); });
(void)({ const Value t172173 = P14_75484; ({ const Value t172174[] = {Value((-0.55)), Value(1.8), Value(1.1), Value(0.8), gold_75486}; invoke(t172173, NM(259), SITE(114051), t172174, uint32_t(5)); }); });
(void)({ const Value t172175 = P14_75484; ({ const Value t172176[] = {listed({listed({listed({Value((-0.55)), Value(1.8)}), listed({Value((-0.55)), Value(2.6)})}), listed({listed({Value(0.0), Value(1.8)}), listed({Value(0.0), Value(2.6)})}), listed({listed({Value(0.55), Value(1.8)}), listed({Value(0.55), Value(2.6)})})}), ({ const Value t172177[] = {listed({Value(120.0), Value(40.0), Value(36.0)})}; call(f3_75485, undefined, t172177, uint32_t(1)); }), Value(1.2)}; invoke(t172175, NM(372), SITE(114052), t172176, uint32_t(3)); }); });
(void)({ const Value t172178 = P14_75484; ({ const Value t172179[] = {listed({listed({Value((-1.05)), Value(2.5)}), listed({Value((-0.6)), Value(2.7), Value((-0.3)), Value(3.05)}), listed({Value(0.0), Value(3.15), Value(0.3), Value(3.05)}), listed({Value(0.6), Value(2.7), Value(1.05), Value(2.5)}), listed({Value(0.9), Value(2.44)}), listed({Value((-0.9)), Value(2.44)})}), ({ const Value t172180[] = {listed({Value(36.0), Value(34.0), Value(38.0)})}; call(f3_75485, undefined, t172180, uint32_t(1)); })}; invoke(t172178, NM(596), SITE(114053), t172179, uint32_t(2)); }); });
(void)({ const Value t172181 = P14_75484; ({ const Value t172182[] = {listed({listed({Value((-0.12)), Value(3.1)}), listed({Value((-0.3)), Value(3.3), Value((-0.36)), Value(3.5)}), listed({Value(0.0), Value(3.36)}), listed({Value(0.1), Value(3.62), Value(0.26), Value(3.6)}), listed({Value(0.2), Value(3.4), Value(0.12), Value(3.1)})}), gold_75486}; invoke(t172181, NM(596), SITE(114054), t172182, uint32_t(2)); }); });
(void)({ const Value t172183 = P14_75484; ({ const Value t172184[] = {listed({listed({listed({Value((-1.05)), Value(2.5)}), listed({Value((-0.95)), Value(1.9)})}), listed({listed({Value(1.05), Value(2.5)}), listed({Value(0.95), Value(1.9)})})}), ({ const Value t172185[] = {listed({Value(200.0), Value(60.0), Value(130.0)})}; call(f3_75485, undefined, t172185, uint32_t(1)); }), Value(1.4)}; invoke(t172183, NM(372), SITE(114055), t172184, uint32_t(3)); }); });
{ double j_75490 = 0.0;
for (; (j_75490 < 12.0); (j_75490 = (j_75490 + 1.0))) {
{
double e_75491 = ((-3.4) + (j_75490 * 0.62));
(void)({ const Value t172187 = K_75473; ({ const Value t172188[] = {add(X_75481, Value(e_75491)), Value((num(get(q2_75474, NM(298), SITE(114056))) - 0.3)), ({ Obj* t172189 = object(6); copyInto(t172189, ({ const Value t172190 = K_75473; ({ const Value t172191[] = {({ Value t172192 = add(get(q2_75474, NM(302), SITE(114057)), Value(30.0)); add(t172192, Value(j_75490)); })}; invoke(t172190, NM(466), SITE(114058), t172191, uint32_t(1)); }); })); t172189->put(NM(116), element(coat3_75487, 0.0)); t172189->put(NM(115), element(coat3_75487, 1.0)); t172189->put(NM(121), Value(dir_75476)); t172189->put(NM(93), Value(({ double t172193 = (num(get(K_75473, NM(90), SITE(114059))) * 3.1); (t172193 + (j_75490 * 1.1)); }))); t172189->put(NM(167), TX(232)); Value{t172189}; })}; invoke(t172187, NM(312), SITE(114060), t172188, uint32_t(3)); }); });
}
} }
(void)({ const Value t172194 = K_75473; ({ const Value t172195[] = {add(X_75481, Value((dir_75476 * 5.0))), get(q2_75474, NM(298), SITE(114061)), ({ Obj* t172196 = object(6); copyInto(t172196, ({ const Value t172197 = K_75473; ({ const Value t172198[] = {add(get(q2_75474, NM(302), SITE(114062)), Value(60.0))}; invoke(t172197, NM(466), SITE(114063), t172198, uint32_t(1)); }); })); t172196->put(NM(116), element(coat3_75487, 0.0)); t172196->put(NM(115), element(coat3_75487, 1.0)); t172196->put(NM(121), Value((-dir_75476))); t172196->put(NM(94), TX(970)); t172196->put(NM(90), Value((num(get(K_75473, NM(90), SITE(114064))) * 0.7))); Value{t172196}; })}; invoke(t172194, NM(312), SITE(114065), t172195, uint32_t(3)); }); });
for (Walk t172199(listed({Value((-3.9)), Value(3.9)})); t172199.next();) { Value a3_75492 = t172199.now();
{
(void)({ const Value t172200 = P14_75484; ({ const Value t172201[] = {listed({listed({listed({a3_75492, Value(1.5)}), listed({a3_75492, Value(2.7)})})}), ({ const Value t172202[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_75485, undefined, t172202, uint32_t(1)); }), Value(1.2)}; invoke(t172200, NM(372), SITE(114066), t172201, uint32_t(3)); }); });
(void)({ const Value t172203[] = {K_75473, P14_75484, a3_75492, Value(2.0), Value(0.42), Value(0.66), TX(1827)}; call(G.chochin_1665, undefined, t172203, uint32_t(7)); });
}
}
if (less(({ const Value t172204[] = {K_75473}; call(G.eve_1652, undefined, t172204, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t172205[] = {K_75473, ({ const Value t172206 = P14_75484; ({ const Value t172207[] = {Value(0.0)}; invoke(t172206, NM(300), SITE(114067), t172207, uint32_t(1)); }); }), ({ const Value t172208 = P14_75484; ({ const Value t172209[] = {Value(1.9)}; invoke(t172208, NM(367), SITE(114068), t172209, uint32_t(1)); }); }), Value((6.0 * num(get(P14_75484, NM(361), SITE(114069))))), G.WARM8_1633, Value((0.7 * num(({ const Value t172210[] = {K_75473}; call(G.eve_1652, undefined, t172210, uint32_t(1)); }))))}; call(G.glow_1567, undefined, t172205, uint32_t(6)); });
}
(void)({ const Value t172211[] = {K_75473, P14_75484, Value(5.6), Value(2.3), Value(0.5), Value(0.8), TX(1827)}; call(G.chochin_1665, undefined, t172211, uint32_t(7)); });
(void)({ const Value t172212 = P14_75484; ({ const Value t172213[] = {listed({listed({listed({Value(5.6), Value(0.0)}), listed({Value(5.6), Value(2.8)})})}), ({ const Value t172214[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_75485, undefined, t172214, uint32_t(1)); }), Value(1.2)}; invoke(t172212, NM(372), SITE(114070), t172213, uint32_t(3)); }); });
(void)({ const Value t172215 = g_75479; set(get(K_75473, NM(127), SITE(114071)), NM(72), t172215, SITE(114072)); t172215; });
return undefined;
}
// koi 100684
Value w12542(const Call& c) { Globals& G = *now_; (void)c;     Value K_75626 = c[0]; Value q2_75627 = c[1]; Value T4_75628 = c[2]; 
(void)({ Value t172632 = ({ const Value t172630[] = {K_75626, T4_75628}; call(G.at7_3092, undefined, t172630, uint32_t(2)); }); f3798(K_75626, t172632, 0.0, 8.0, ({ const Value t172631[] = {get(q2_75627, NM(302), SITE(114307)), Value(90.0)}; call(G.mod2_1706, undefined, t172631, uint32_t(2)); })); });
return undefined;
}
// couple 100823
Value w12557(const Call& c) { Globals& G = *now_; (void)c;     Value K_75722 = c[0]; Value q2_75723 = c[1]; Value T4_75724 = c[2]; 
Value P14_75725 = ({ const Value t172951[] = {K_75722, T4_75724}; call(G.at7_3092, undefined, t172951, uint32_t(2)); });
(void)({ const Value t172952 = P14_75725; ({ const Value t172953[] = {listed({listed({listed({Value((-0.9)), Value(0.45)}), listed({Value(0.9), Value(0.45)})}), listed({listed({Value((-0.9)), Value(0.85)}), listed({Value(0.9), Value(0.85)})}), listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(0.85)})}), listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(0.85)})})}), ({ const Value t172955 = ({ const Value t172954[] = {K_75722}; call(G.near6_1563, undefined, t172954, uint32_t(1)); }); ({ const Value t172956[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(t172955, undefined, t172956, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(get(P14_75725, NM(361), SITE(114529))))))}; invoke(t172952, NM(372), SITE(114530), t172953, uint32_t(3)); }); });
(void)({ const Value t172957 = K_75722; ({ const Value t172958[] = {Value((num(get(q2_75723, NM(283), SITE(114531))) - 0.3)), get(q2_75723, NM(298), SITE(114532)), ({ Obj* t172959 = object(3); copyInto(t172959, ({ const Value t172960 = K_75722; ({ const Value t172961[] = {get(q2_75723, NM(302), SITE(114533))}; invoke(t172960, NM(466), SITE(114534), t172961, uint32_t(1)); }); })); t172959->put(NM(94), TX(877)); t172959->put(NM(121), Value(1.0)); Value{t172959}; })}; invoke(t172957, NM(312), SITE(114535), t172958, uint32_t(3)); }); });
(void)({ const Value t172962 = K_75722; ({ const Value t172963[] = {add(get(q2_75723, NM(283), SITE(114536)), Value(0.35)), get(q2_75723, NM(298), SITE(114537)), ({ Obj* t172964 = object(3); copyInto(t172964, ({ const Value t172965 = K_75722; ({ const Value t172966[] = {add(get(q2_75723, NM(302), SITE(114538)), Value(47.0))}; invoke(t172965, NM(466), SITE(114539), t172966, uint32_t(1)); }); })); t172964->put(NM(94), TX(877)); t172964->put(NM(121), Value((-1.0))); Value{t172964}; })}; invoke(t172962, NM(312), SITE(114540), t172963, uint32_t(3)); }); });
return undefined;
}
// shovellers 101108
Value w12592(const Call& c) { Globals& G = *now_; (void)c;     Value K_75949 = c[0]; Value q2_75950 = c[1]; Value T4_75951 = c[2]; 
Value P14_75952 = ({ const Value t173553[] = {K_75949, T4_75951}; call(G.at7_3092, undefined, t173553, uint32_t(2)); }); Value w_75953 = ({ const Value t173554 = K_75949; ({ const Value t173555[] = {({ const Value t173556 = K_75949; ({ const Value t173557[] = {({ const Value t173558 = get(K_75949, NM(97), SITE(114839)); ({ const Value t173559[] = {listed({Value(232.0), Value(238.0), Value(244.0)})}; invoke(t173558, NM(393), SITE(114840), t173559, uint32_t(1)); }); }), get(get(K_75949, NM(97), SITE(114841)), NM(287), SITE(114842)), Value(0.1)}; invoke(t173556, NM(360), SITE(114843), t173557, uint32_t(3)); }); })}; invoke(t173554, NM(359), SITE(114844), t173555, uint32_t(1)); }); }); Value f3_75954 = ({ const Value t173560[] = {K_75949}; call(G.near6_1563, undefined, t173560, uint32_t(1)); });
(void)({ const Value t173561 = P14_75952; ({ const Value t173562[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.8), Value(1.1), Value(2.8), Value(1.2)}), listed({Value(3.8), Value(1.1), Value(4.4), Value(0.0)})}), w_75953}; invoke(t173561, NM(596), SITE(114845), t173562, uint32_t(2)); }); });
{ double j_75955 = 0.0;
for (; (j_75955 < 2.0); (j_75955 = (j_75955 + 1.0))) {
{
(void)({ const Value t173564 = K_75949; ({ const Value t173565[] = {({ Value t173566 = get(q2_75950, NM(283), SITE(114846)); add(t173566, Value((j_75955 * (-1.8)))); }), get(q2_75950, NM(298), SITE(114847)), ({ Obj* t173567 = object(6); copyInto(t173567, ({ const Value t173568 = K_75949; ({ const Value t173569[] = {({ Value t173570 = get(q2_75950, NM(302), SITE(114848)); add(t173570, Value(j_75955)); })}; invoke(t173568, NM(466), SITE(114849), t173569, uint32_t(1)); }); })); t173567->put(NM(94), TX(640)); t173567->put(NM(90), Value(({ double t173571 = (num(get(K_75949, NM(90), SITE(114850))) * 0.5); (t173571 + (j_75955 * 1.6)); }))); t173567->put(NM(121), Value(1.0)); t173567->put(NM(183), Value(3.0)); t173567->put(NM(168), ({ Value t173572 = listed({TX(7941), TX(8003)}); element(t173572, j_75955); })); Value{t173567}; })}; invoke(t173564, NM(312), SITE(114851), t173565, uint32_t(3)); }); });
(void)({ const Value t173573 = P14_75952; ({ const Value t173574[] = {listed({listed({listed({Value(((j_75955 * (-1.8)) + 0.2)), Value(1.0)}), listed({Value(((j_75955 * (-1.8)) + 1.0)), Value(0.3)})})}), ({ const Value t173575[] = {listed({Value(190.0), Value(160.0), Value(116.0)})}; call(f3_75954, undefined, t173575, uint32_t(1)); }), Value(1.3)}; invoke(t173573, NM(372), SITE(114852), t173574, uint32_t(3)); }); });
(void)({ const Value t173576 = P14_75952; ({ const Value t173577[] = {Value(((j_75955 * (-1.8)) + 0.86)), Value(0.1), Value(0.4), Value(0.34), ({ const Value t173578[] = {listed({Value(226.0), Value(90.0), Value(44.0)})}; call(f3_75954, undefined, t173578, uint32_t(1)); })}; invoke(t173576, NM(259), SITE(114853), t173577, uint32_t(5)); }); });
}
} }
return undefined;
}
// got 102452
Value w12681(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_76290 = c[0]; Value q2_76291 = c[1]; 
if (equal(n3_76290, get(self, NM(2523), SITE(115260)))) {
{
(void)({ const Value t174187 = q2_76291; set(self, NM(1574), t174187, SITE(115261)); t174187; });
(void)({ const double t174188 = 0.0; set(self, NM(1353), Value(t174188), SITE(115262)); t174188; });
}
}
return undefined;
}
// shell2 103815
Value w12755(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76611 = c[0]; 
Value d_76612 = ({ const Value t174892 = G.shells_3208; ({ const Value t174893[] = {s2_76611}; invoke(t174892, NM(325), SITE(115770), t174893, uint32_t(1)); }); });
if (!truthy(d_76612)) {
(void)({ const Value t174894 = G.shells_3208; ({ const Value t174895[] = {s2_76611, (d_76612 = add(add(TX(2295), ({ const Value t174904 = ({ const Value t174902 = ({ Arr* t174896 = array(2); spread(t174896, s2_76611); spread(t174896, ({ const Value t174900 = ({ const Value t174899 = ({ const Value t174897 = s2_76611; ({ const Value t174898[] = {Value(0.0), (truthy(element(element(s2_76611, (num(lengthOf(s2_76611, SITE(115771))) - 1.0)), 0.0)) ? ({ 0.0; undefined; }) : Value((-1.0)))}; invoke(t174897, NM(358), SITE(115772), t174898, uint32_t(2)); }); }); invoke(t174899, NM(160), SITE(115773), nullptr, uint32_t(0)); }); ({ const Value t174901[] = {Value(function(w12756, "", 1, {}, 2))}; invoke(t174900, NM(41), SITE(115774), t174901, uint32_t(1)); }); })); Value{t174896}; }); ({ const Value t174903[] = {Value(function(w12757, "", 1, {}, 2))}; invoke(t174902, NM(41), SITE(115775), t174903, uint32_t(1)); }); }); ({ const Value t174905[] = {TX(2296)}; invoke(t174904, NM(42), SITE(115776), t174905, uint32_t(1)); }); })), TX(2297)))}; invoke(t174894, NM(328), SITE(115777), t174895, uint32_t(2)); }); });
}
return d_76612;
}
// lid 104760
Value w12824(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76792 = c[0]; 
(void)({ const Value t175634 = P14_76792; ({ const Value t175635[] = {({ const Value t175636[] = {Value((-115.0)), Value(112.0), Value(115.0), Value(130.0)}; call(G.bx_3204, undefined, t175636, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t175634, NM(101), SITE(116000), t175635, uint32_t(3)); }); });
(void)({ const Value t175637 = P14_76792; ({ const Value t175638[] = {({ const Value t175639[] = {Value((-115.0)), Value(134.0), Value(115.0), Value(137.0)}; call(G.bx_3204, undefined, t175639, uint32_t(4)); }), TX(2349), Value(0.6)}; invoke(t175637, NM(101), SITE(116001), t175638, uint32_t(3)); }); });
return undefined;
}
// back 106165
Value w12935(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77030 = c[0]; 
(void)f4084(P14_77030, MISSING);
(void)({ const Value t177264 = P14_77030; ({ const Value t177265[] = {({ const Value t177266[] = {Value((-122.0)), Value(236.0), Value(122.0), Value(239.6)}; call(G.bx_3204, undefined, t177266, uint32_t(4)); }), listed({Value(190.0), Value(116.0), Value(36.0)})}; invoke(t177264, NM(101), SITE(116444), t177265, uint32_t(2)); }); });
(void)({ const Value t177267 = P14_77030; ({ const Value t177268[] = {({ const Value t177269[] = {Value(30.0), Value(150.0), Value(52.0), Value(172.0), Value(1.0)}; call(G.bx_3204, undefined, t177269, uint32_t(5)); }), listed({Value(190.0), Value(40.0), Value(32.0)})}; invoke(t177267, NM(101), SITE(116445), t177268, uint32_t(2)); }); });
(void)({ const Value t177270 = P14_77030; ({ const Value t177271[] = {({ const Value t177272[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx_3204, undefined, t177272, uint32_t(5)); }), TX(2318)}; invoke(t177270, NM(343), SITE(116446), t177271, uint32_t(2)); }); });
(void)f4077(P14_77030, 132.0, undefined);
(void)({ const Value t177273[] = {P14_77030, Value(116.0), Value(126.0)}; call(G.tops_3283, undefined, t177273, uint32_t(3)); });
return undefined;
}
// nose 106528
Value w12956(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77079 = c[0]; 
(void)f4089(P14_77079, made(SHAPE(1879), {Value(121.0), Value(48.0), Value(296.0), TX(2349), listed({Value(186.0), Value(108.0), Value(258.0), Value(104.0), Value(8.0), Value((-1.4)), Value(1.4)}), Value(222.0), listed({Value(130.0), Value(168.0), Value(70.0), Value(76.0), Value(3.0)}), listed({Value(48.0), Value(100.0), TX(2304)}), ({ const Value t177529[] = {Value(70.0), Value(114.0), Value(66.0), Value(88.0), Value(3.0)}; call(G.pair2_3289, undefined, t177529, uint32_t(5)); }), Value(1.0)}));
for (Walk t177530(listed({Value(84.0)})); t177530.next();) { Value x_77081 = t177530.now();
{
(void)({ const Value t177531 = P14_77079; ({ const Value t177532[] = {glue({TX(2295), x_77081, TX(8195), Value((num(x_77081) - 6.0)), TX(8196)}), Value(3.0), TX(2304), Value(1.0)}; invoke(t177531, NM(1710), SITE(116528), t177532, uint32_t(4)); }); });
(void)({ const Value t177533 = P14_77079; ({ const Value t177534[] = {({ const Value t177535[] = {Value((num(x_77081) - 4.0)), Value(156.0), Value(9.6)}; call(G.ov_3205, undefined, t177535, uint32_t(3)); }), TX(2304)}; invoke(t177533, NM(343), SITE(116529), t177534, uint32_t(2)); }); });
(void)({ const Value t177536 = P14_77079; ({ const Value t177537[] = {TX(318), ({ const Value t177538[] = {Value((num(x_77081) - 4.0)), Value(156.0), Value(8.0)}; call(G.ov_3205, undefined, t177538, uint32_t(3)); })}; invoke(t177536, NM(383), SITE(116530), t177537, uint32_t(2)); }); });
(void)({ const Value t177539 = P14_77079; ({ const Value t177540[] = {TX(1738), ({ const Value t177541[] = {add(x_77081, Value(12.0)), Value(156.0), Value(5.0)}; call(G.ov_3205, undefined, t177541, uint32_t(3)); })}; invoke(t177539, NM(383), SITE(116531), t177540, uint32_t(2)); }); });
}
}
Value b_77080 = ({ const Value t177542[] = {listed({Value((-148.0)), Value(10.0), Value(4.0)}), listed({Value(148.0), Value(10.0), Value(4.0)}), listed({Value(146.0), Value(92.0), Value(10.0)}), listed({Value(150.0), Value(118.0), Value(6.0)}), listed({Value((-122.0)), Value(104.0), Value(6.0)}), listed({Value((-146.0)), Value(86.0), Value(10.0)})}; call(G.pp_3203, undefined, t177542, uint32_t(6)); });
(void)({ const Value t177543 = P14_77079; ({ const Value t177544[] = {b_77080, listed({Value(204.0), Value(120.0), Value(30.0)})}; invoke(t177543, NM(101), SITE(116532), t177544, uint32_t(2)); }); });
(void)({ const Value t177545 = P14_77079; ({ const Value t177546[] = {b_77080, Value(10.0), Value(118.0), listed({listed({Value(0.0), TX(1435), Value(0.4)}), listed({Value(0.35), TX(1435), Value(0.0)}), listed({Value(0.6), TX(1578), Value(0.22)}), listed({Value(0.8), TX(1435), Value(0.1)}), listed({Value(1.0), TX(1435), Value(0.3)})})}; invoke(t177545, NM(362), SITE(116533), t177546, uint32_t(4)); }); });
(void)({ const Value t177547 = P14_77079; ({ const Value t177548[] = {b_77080, Value(0.9), TX(1435), Value(0.6)}; invoke(t177547, NM(330), SITE(116534), t177548, uint32_t(4)); }); });
(void)({ const Value t177549 = P14_77079; ({ const Value t177550[] = {({ const Value t177551[] = {Value((-148.0)), Value(8.0), Value(148.0), Value(19.0), Value(1.0)}; call(G.bx_3204, undefined, t177551, uint32_t(5)); }), TX(2317)}; invoke(t177549, NM(101), SITE(116535), t177550, uint32_t(2)); }); });
{ double x_77082 = (-120.0);
for (; (x_77082 < 140.0); (void)(x_77082 = (x_77082 + 44.0))) {
(void)({ const Value t177553 = P14_77079; ({ const Value t177554[] = {glue({TX(2295), Value(x_77082), TX(8197), Value((x_77082 - 2.0)), TX(25), ({ const Value t177555[] = {Value((100.0 + (x_77082 * 0.05)))}; call(G.N4_3201, undefined, t177555, uint32_t(1)); })}), Value(1.0), TX(1435), Value(0.3)}; invoke(t177553, NM(330), SITE(116536), t177554, uint32_t(4)); }); });
} }
for (Walk t177556(listed({Value((-144.0)), Value(144.0)})); t177556.next();) { Value x_77083 = t177556.now();
{
(void)({ const Value t177557 = P14_77079; ({ const Value t177558[] = {({ const Value t177559[] = {Value((num(x_77083) - 3.0)), Value(92.0), add(x_77083, Value(3.0)), Value(150.0), Value(1.0)}; call(G.bx_3204, undefined, t177559, uint32_t(5)); }), TX(1578)}; invoke(t177557, NM(101), SITE(116537), t177558, uint32_t(2)); }); });
{ double y_77084 = 96.0;
for (; (y_77084 < 150.0); (void)(y_77084 = (y_77084 + 18.0))) {
(void)({ const Value t177561 = P14_77079; ({ const Value t177562[] = {({ const Value t177563[] = {Value((num(x_77083) - 3.0)), Value(y_77084), add(x_77083, Value(3.0)), Value((y_77084 + 9.0))}; call(G.bx_3204, undefined, t177563, uint32_t(4)); }), TX(22)}; invoke(t177561, NM(101), SITE(116538), t177562, uint32_t(2)); }); });
} }
}
}
return undefined;
}
// back 107182
Value w13012(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77224 = c[0]; 
(void)f4098(P14_77224);
(void)({ const Value t178220[] = {P14_77224, ({ const Value t178221[] = {listed({Value((-62.0)), Value(164.0), Value(5.0)}), listed({Value(62.0), Value(164.0), Value(5.0)}), listed({Value(62.0), Value(258.0), Value(7.0)}), listed({Value((-62.0)), Value(258.0), Value(7.0)})}; call(G.pp_3203, undefined, t178221, uint32_t(4)); }), Value(164.0), Value(258.0), Value(2.6)}; call(G.one5_3247, undefined, t178220, uint32_t(5)); });
(void)({ const Value t178222[] = {P14_77224, ({ const Value t178223[] = {Value((-62.0)), Value(164.0), Value(62.0), Value(258.0)}; call(G.bx_3204, undefined, t178223, uint32_t(4)); }), Value(function(w13013, "", 0, {P14_77224}, 2))}; call(G.inside7_3211, undefined, t178222, uint32_t(3)); });
(void)({ const Value t178224 = P14_77224; ({ const Value t178225[] = {TX(8234), Value(2.2), TX(1435), Value(1.0)}; invoke(t178224, NM(330), SITE(116743), t178225, uint32_t(4)); }); });
(void)({ const Value t178226 = P14_77224; ({ const Value t178227[] = {({ const Value t178228[] = {Value((-58.0)), Value(116.0), Value(58.0), Value(158.0), Value(3.0)}; call(G.bx_3204, undefined, t178228, uint32_t(5)); }), TX(2304)}; invoke(t178226, NM(101), SITE(116744), t178227, uint32_t(2)); }); });
(void)({ const Value t178229 = P14_77224; ({ const Value t178230[] = {({ const Value t178231[] = {Value(30.0), Value(262.0), Value(44.0), Value(270.0), Value(2.0)}; call(G.bx_3204, undefined, t178231, uint32_t(5)); }), TX(1435)}; invoke(t178229, NM(343), SITE(116745), t178230, uint32_t(2)); }); });
(void)({ const Value t178232 = P14_77224; ({ const Value t178233[] = {({ const Value t178234[] = {Value(31.4), Value(263.4), Value(42.6), Value(268.6), Value(1.4)}; call(G.bx_3204, undefined, t178234, uint32_t(5)); }), TX(1618), Value(0.8)}; invoke(t178232, NM(343), SITE(116746), t178233, uint32_t(3)); }); });
Value F6_77225 = ({ const Value t178235[] = {Value((-40.0)), Value(66.0), Value(40.0), Value(118.0), Value(3.0)}; call(G.bx_3204, undefined, t178235, uint32_t(5)); });
(void)({ const Value t178236 = P14_77224; ({ const Value t178237[] = {F6_77225, listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t178236, NM(101), SITE(116747), t178237, uint32_t(2)); }); });
(void)({ const Value t178238 = P14_77224; ({ const Value t178239[] = {F6_77225, Value(66.0), Value(118.0), listed({listed({Value(0.0), TX(1435), Value(0.4)}), listed({Value(1.0), TX(1578), Value(0.08)})})}; invoke(t178238, NM(362), SITE(116748), t178239, uint32_t(4)); }); });
for (Walk t178240(listed({Value(34.0)})); t178240.next();) { Value x_77226 = t178240.now();
{
(void)({ const Value t178241 = P14_77224; ({ const Value t178242[] = {glue({TX(2295), x_77226, TX(8235), add(x_77226, Value(10.0)), TX(8236)}), Value(5.0), TX(2317), Value(1.0)}; invoke(t178241, NM(1710), SITE(116749), t178242, uint32_t(4)); }); });
(void)({ const Value t178243 = P14_77224; ({ const Value t178244[] = {glue({TX(2295), add(x_77226, Value(1.6)), TX(8235), add(x_77226, Value(11.6)), TX(8236)}), Value(1.2), TX(1435), Value(0.5)}; invoke(t178243, NM(1710), SITE(116750), t178244, uint32_t(4)); }); });
(void)({ const Value t178245 = P14_77224; ({ const Value t178246[] = {({ const Value t178247[] = {add(x_77226, Value(10.0)), Value(54.0), Value(5.0)}; call(G.ov_3205, undefined, t178247, uint32_t(3)); }), TX(2304)}; invoke(t178245, NM(343), SITE(116751), t178246, uint32_t(2)); }); });
}
}
(void)({ const Value t178248 = P14_77224; ({ const Value t178249[] = {({ const Value t178250[] = {Value(0.0), Value(84.0), Value(7.0)}; call(G.ov_3205, undefined, t178250, uint32_t(3)); }), TX(2317)}; invoke(t178248, NM(101), SITE(116752), t178249, uint32_t(2)); }); });
(void)({ const Value t178251 = P14_77224; ({ const Value t178252[] = {({ const Value t178253[] = {Value(0.0), Value(84.0), Value(3.4)}; call(G.ov_3205, undefined, t178253, uint32_t(3)); }), TX(1435)}; invoke(t178251, NM(101), SITE(116753), t178252, uint32_t(2)); }); });
(void)({ const Value t178254 = P14_77224; ({ const Value t178255[] = {TX(8237), Value(5.0), TX(2317), Value(1.0)}; invoke(t178254, NM(330), SITE(116754), t178255, uint32_t(4)); }); });
(void)({ const Value t178256 = P14_77224; ({ const Value t178257[] = {TX(8238), Value(1.2), TX(1435), Value(0.5)}; invoke(t178256, NM(330), SITE(116755), t178257, uint32_t(4)); }); });
(void)({ const Value t178258 = P14_77224; ({ const Value t178259[] = {({ const Value t178260[] = {Value(0.0), Value(102.0), Value(4.0)}; call(G.ov_3205, undefined, t178260, uint32_t(3)); }), TX(2304)}; invoke(t178258, NM(101), SITE(116756), t178259, uint32_t(2)); }); });
(void)({ const Value t178261 = P14_77224; ({ const Value t178262[] = {({ const Value t178263[] = {Value((-10.0)), Value(50.0), Value(10.0), Value(58.0), Value(1.0)}; call(G.bx_3204, undefined, t178263, uint32_t(5)); }), TX(2317)}; invoke(t178261, NM(101), SITE(116757), t178262, uint32_t(2)); }); });
(void)({ const Value t178264 = P14_77224; ({ const Value t178265[] = {Value(0.0), Value(138.0), Value(30.0), Value(18.0)}; invoke(t178264, NM(676), SITE(116758), t178265, uint32_t(4)); }); });
(void)({ const Value t178266 = P14_77224; ({ const Value t178267[] = {({ const Value t178268[] = {Value(74.0), Value(156.0), Value(98.0), Value(165.0), Value(1.4)}; call(G.bx_3204, undefined, t178268, uint32_t(5)); }), TX(1435)}; invoke(t178266, NM(343), SITE(116759), t178267, uint32_t(2)); }); });
(void)({ const Value t178269 = P14_77224; ({ const Value t178270[] = {TX(23), ({ const Value t178271[] = {Value(75.4), Value(157.4), Value(86.0), Value(163.6), Value(1.0)}; call(G.bx_3204, undefined, t178271, uint32_t(5)); })}; invoke(t178269, NM(383), SITE(116760), t178270, uint32_t(2)); }); });
(void)({ const Value t178272 = P14_77224; ({ const Value t178273[] = {TX(1738), ({ const Value t178274[] = {Value(86.6), Value(157.4), Value(96.6), Value(163.6), Value(1.0)}; call(G.bx_3204, undefined, t178274, uint32_t(5)); })}; invoke(t178272, NM(383), SITE(116761), t178273, uint32_t(2)); }); });
(void)({ const Value t178275[] = {P14_77224, Value(66.0), Value(226.0), Value(15.0), Value(28.0), Value(true), Value(14.0)}; call(G.bigear_3249, undefined, t178275, uint32_t(7)); });
return undefined;
}
// mirrorglass 107491
Value w13035(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77308 = c[0]; Value x_77309 = c[1]; Value y_77310 = c[2]; 
return ({ const Value t178629 = P14_77308; ({ const Value t178630[] = {({ const Value t178631[] = {x_77309, y_77310, Value(5.0), Value(3.2)}; call(G.ov_3205, undefined, t178631, uint32_t(4)); }), listed({Value(150.0), Value(164.0), Value(172.0)})}; invoke(t178629, NM(343), SITE(116885), t178630, uint32_t(2)); }); });
}
// function 109801
Value w13177(const Call& c) { (void)c;   const Value k_77793 = c.fn->held_()[0];  Value p_77796 = c[0]; 
if (equal(p_77796, TX(1403))) {
return p_77796;
}
Value h4_77797 = ({ const Value t182322 = p_77796; ({ const Value t182323[] = {TX(1408)}; invoke(t182322, NM(1037), SITE(118107), t182323, uint32_t(1)); }); }); const Value t182330 = listOf(({ const Value t182328 = ({ const Value t182326 = ({ const Value t182324 = p_77796; ({ const Value t182325[] = {TX(1408), TX(26)}; invoke(t182324, NM(1653), SITE(118108), t182325, uint32_t(2)); }); }); ({ const Value t182327[] = {TX(25)}; invoke(t182326, NM(45), SITE(118109), t182327, uint32_t(1)); }); }); ({ const Value t182329[] = {global(NM(1021), SITE(118110))}; invoke(t182328, NM(41), SITE(118111), t182329, uint32_t(1)); }); })); Value a2_77798 = element(t182330, 0.0); Value b_77799 = element(t182330, 1.0);
return glue({Value((num(a2_77798) * num(k_77793))), TX(25), b_77799, (truthy(h4_77797) ? TX(1408) : TX(26))});
}
// rear 110451
Value w13196(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77945 = c[0]; 
Value B8_77946 = ({ const Value t183561[] = {G.S82_3347, TX(9063)}; call(G.hull4_3335, undefined, t183561, uint32_t(2)); });
(void)({ const Value t183562 = P14_77945; ({ const Value t183563[] = {Value(78.0), Value(30.5), Value(24.0)}; invoke(t183562, NM(650), SITE(118553), t183563, uint32_t(3)); }); });
(void)({ const Value t183564 = P14_77945; ({ const Value t183565[] = {({ const Value t183566[] = {TX(9064)}; call(G.m_3334, undefined, t183566, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t183564, NM(101), SITE(118554), t183565, uint32_t(2)); }); });
(void)({ const Value t183567 = P14_77945; ({ const Value t183568[] = {({ const Value t183569[] = {TX(9064)}; call(G.m_3334, undefined, t183569, uint32_t(1)); }), Value(22.0), Value(40.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.5)}), listed({Value(1.0), TX(1435), Value(0.8)})})}; invoke(t183567, NM(362), SITE(118555), t183568, uint32_t(4)); }); });
(void)({ const Value t183570 = P14_77945; ({ const Value t183571[] = {B8_77946}; invoke(t183570, NM(101), SITE(118556), t183571, uint32_t(1)); }); });
(void)({ const Value t183572[] = {P14_77945, B8_77946, Value(186.0), Value(134.4), Value(36.0), Value(70.0)}; call(G.round10_3338, undefined, t183572, uint32_t(6)); });
(void)({ const Value t183573 = P14_77945; ({ const Value t183574[] = {({ const Value t183575[] = {TX(9065)}; call(G.m_3334, undefined, t183575, uint32_t(1)); }), TX(1435)}; invoke(t183573, NM(101), SITE(118557), t183574, uint32_t(2)); }); });
(void)({ const Value t183576 = P14_77945; ({ const Value t183577[] = {({ const Value t183578[] = {TX(9066)}; call(G.m_3334, undefined, t183578, uint32_t(1)); }), Value(99.0), Value(130.0), listed({listed({Value(0.0), TX(1421)}), listed({Value(1.0), listed({Value(62.0), Value(78.0), Value(88.0)})})})}; invoke(t183576, NM(362), SITE(118558), t183577, uint32_t(4)); }); });
(void)({ const Value t183579 = P14_77945; ({ const Value t183580[] = {({ const Value t183581[] = {TX(9067)}; call(G.s_3333, undefined, t183581, uint32_t(1)); }), Value(97.0), Value(131.0), listed({listed({Value(0.0), TX(1427), Value(0.28)}), listed({Value(0.6), TX(1368), Value(0.02)}), listed({Value(1.0), TX(1368), Value(0.3)})})}; invoke(t183579, NM(1711), SITE(118559), t183580, uint32_t(4)); }); });
Value G14_77947 = ({ const Value t183582[] = {TX(9068)}; call(G.s_3333, undefined, t183582, uint32_t(1)); });
(void)({ const Value t183583 = P14_77945; ({ const Value t183584[] = {G14_77947, listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t183583, NM(343), SITE(118560), t183584, uint32_t(2)); }); });
(void)({ const Value t183585 = P14_77945; ({ const Value t183586[] = {G14_77947, Value(0.35), TX(1435), Value(0.7)}; invoke(t183585, NM(1710), SITE(118561), t183586, uint32_t(4)); }); });
(void)({ const Value t183587 = P14_77945; ({ const Value t183588[] = {({ const Value t183589[] = {TX(9069)}; call(G.s_3333, undefined, t183589, uint32_t(1)); }), TX(1435)}; invoke(t183587, NM(343), SITE(118562), t183588, uint32_t(2)); }); });
{ double y_77951 = 45.0;
for (; (y_77951 < 82.0); (void)(y_77951 = (y_77951 + 1.7))) {
(void)({ const Value t183591 = P14_77945; ({ const Value t183592[] = {glue({TX(9070), Value(y_77951), TX(2296), Value((88.0 + ((y_77951 - 45.0) * 0.1))), TX(25), Value(y_77951)}), Value(0.3), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.55)}; invoke(t183591, NM(1710), SITE(118563), t183592, uint32_t(4)); }); });
} }
for (Walk t183593(listed({listed({Value(84.4), Value(85.0)}), listed({Value(91.6), Value(78.0)}), listed({Value(91.4), Value(61.0)}), listed({Value(81.8), Value(58.0)}), listed({Value(81.6), Value(73.0)}), listed({Value(87.0), Value(41.4)}), listed({Value(79.0), Value(41.0)})})); t183593.next();) { const Value t183594 = listOf(t183593.now()); Value x_77952 = element(t183594, 0.0); Value y_77953 = element(t183594, 1.0);
(void)({ const Value t183595 = P14_77945; ({ const Value t183596[] = {({ const Value t183597[] = {x_77952, y_77953, Value(0.55)}; call(G.ring3_3336, undefined, t183597, uint32_t(3)); }), TX(2336), Value(0.9)}; invoke(t183595, NM(343), SITE(118564), t183596, uint32_t(3)); }); });
}
(void)({ const Value t183598 = P14_77945; ({ const Value t183599[] = {({ const Value t183600[] = {TX(9071)}; call(G.m_3334, undefined, t183600, uint32_t(1)); }), Value(60.0), Value(95.0), listed({listed({Value(0.0), TX(1427), Value(0.3)}), listed({Value(0.5), TX(1427), Value(0.02)}), listed({Value(1.0), TX(1368), Value(0.22)})})}; invoke(t183598, NM(362), SITE(118565), t183599, uint32_t(4)); }); });
(void)({ const Value t183601 = P14_77945; ({ const Value t183602[] = {TX(9072), Value(0.45), TX(2299), Value(0.7)}; invoke(t183601, NM(1710), SITE(118566), t183602, uint32_t(4)); }); });
(void)({ const Value t183603 = P14_77945; ({ const Value t183604[] = {TX(9073), Value(0.3), TX(2299), Value(0.4)}; invoke(t183603, NM(1710), SITE(118567), t183604, uint32_t(4)); }); });
(void)({ const Value t183605 = P14_77945; ({ const Value t183606[] = {({ const Value t183607[] = {Value(31.6), Value(75.8), Value(60.0), Value(22.0), Value(6.5)}; call(G.box4_3337, undefined, t183607, uint32_t(5)); }), TX(1435)}; invoke(t183605, NM(343), SITE(118568), t183606, uint32_t(2)); }); });
(void)({ const Value t183608 = P14_77945; ({ const Value t183609[] = {({ const Value t183610[] = {Value(31.6), Value(75.8), Value(60.0), Value(22.0), Value(6.5)}; call(G.box4_3337, undefined, t183610, uint32_t(5)); }), Value(0.5), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.9)}; invoke(t183608, NM(1710), SITE(118569), t183609, uint32_t(4)); }); });
{ double y_77954 = 67.2;
for (; (y_77954 < 86.0); (void)(y_77954 = (y_77954 + 1.75))) {
{
double e_77955 = ((y_77954 < 70.0) ? ((70.0 - y_77954) * 1.0) : ((y_77954 > 82.0) ? ((y_77954 - 82.0) * 1.0) : 0.0));
(void)({ const Value t183612 = P14_77945; ({ const Value t183613[] = {glue({TX(2295), Value((3.0 + e_77955)), TX(25), Value(y_77954), TX(2296), Value((60.2 - e_77955)), TX(25), Value(y_77954)}), Value(0.55), listed({Value(44.0), Value(48.0), Value(52.0)}), Value(1.0)}; invoke(t183612, NM(1710), SITE(118570), t183613, uint32_t(4)); }); });
}
} }
for (Walk t183614(listed({listed({Value(8.0), Value(85.9)}), listed({Value(31.6), Value(86.0)}), listed({Value(55.0), Value(85.9)}), listed({Value(8.0), Value(65.7)}), listed({Value(31.6), Value(65.6)}), listed({Value(55.0), Value(65.7)}), listed({Value(2.4), Value(75.8)}), listed({Value(60.8), Value(75.8)})})); t183614.next();) { const Value t183615 = listOf(t183614.now()); Value x_77956 = element(t183615, 0.0); Value y_77957 = element(t183615, 1.0);
(void)({ const Value t183616 = P14_77945; ({ const Value t183617[] = {({ const Value t183618[] = {x_77956, y_77957, Value(0.5)}; call(G.ring3_3336, undefined, t183618, uint32_t(3)); }), TX(2336), Value(0.9)}; invoke(t183616, NM(343), SITE(118571), t183617, uint32_t(3)); }); });
}
Value L2_77948 = ({ const Value t183619[] = {TX(9074)}; call(G.s_3333, undefined, t183619, uint32_t(1)); });
(void)({ const Value t183620 = P14_77945; ({ const Value t183621[] = {TX(23), ({ const Value t183622[] = {TX(9075)}; call(G.s_3333, undefined, t183622, uint32_t(1)); }), listed({Value(118.0), Value(20.0), Value(20.0)})}; invoke(t183620, NM(383), SITE(118572), t183621, uint32_t(3)); }); });
(void)({ const Value t183623 = P14_77945; ({ const Value t183624[] = {TX(1738), ({ const Value t183625[] = {TX(9076)}; call(G.s_3333, undefined, t183625, uint32_t(1)); })}; invoke(t183623, NM(383), SITE(118573), t183624, uint32_t(2)); }); });
(void)({ const Value t183626 = P14_77945; ({ const Value t183627[] = {TX(2329), ({ const Value t183628[] = {TX(9077)}; call(G.s_3333, undefined, t183628, uint32_t(1)); })}; invoke(t183626, NM(383), SITE(118574), t183627, uint32_t(2)); }); });
(void)({ const Value t183629 = P14_77945; ({ const Value t183630[] = {L2_77948, Value(65.0), Value(88.0), listed({listed({Value(0.0), TX(1435), Value(0.3)}), listed({Value(0.45), TX(1435), Value(0.0)}), listed({Value(0.5), TX(1578), Value(0.1)}), listed({Value(1.0), TX(1578), Value(0.06)})})}; invoke(t183629, NM(1711), SITE(118575), t183630, uint32_t(4)); }); });
(void)({ const Value t183631 = P14_77945; ({ const Value t183632[] = {TX(9078), Value(0.5), TX(1435), Value(0.7)}; invoke(t183631, NM(1710), SITE(118576), t183632, uint32_t(4)); }); });
(void)({ const Value t183633 = P14_77945; ({ const Value t183634[] = {L2_77948, Value(0.7), TX(1435), Value(0.9)}; invoke(t183633, NM(1710), SITE(118577), t183634, uint32_t(4)); }); });
(void)({ const Value t183635 = P14_77945; ({ const Value t183636[] = {({ const Value t183637[] = {TX(9079)}; call(G.s_3333, undefined, t183637, uint32_t(1)); }), Value(59.0), Value(65.0), listed({listed({Value(0.0), TX(1427), Value(0.35)}), listed({Value(1.0), TX(1368), Value(0.1)})})}; invoke(t183635, NM(1711), SITE(118578), t183636, uint32_t(4)); }); });
(void)({ const Value t183638 = P14_77945; ({ const Value t183639[] = {TX(9080), Value(0.3), TX(2299), Value(0.4)}; invoke(t183638, NM(1710), SITE(118579), t183639, uint32_t(4)); }); });
Value U2_77949 = ({ const Value t183640[] = {TX(9081)}; call(G.m_3334, undefined, t183640, uint32_t(1)); });
(void)({ const Value t183641 = P14_77945; ({ const Value t183642[] = {U2_77949}; invoke(t183641, NM(101), SITE(118580), t183642, uint32_t(1)); }); });
(void)({ const Value t183643 = P14_77945; ({ const Value t183644[] = {U2_77949, Value(39.0), Value(59.2), listed({listed({Value(0.0), TX(1648), Value(0.8)}), listed({Value(0.35), TX(1427), Value(0.45)}), listed({Value(0.8), TX(1368), Value(0.05)}), listed({Value(1.0), TX(1368), Value(0.45)})})}; invoke(t183643, NM(362), SITE(118581), t183644, uint32_t(4)); }); });
(void)({ const Value t183645 = P14_77945; ({ const Value t183646[] = {U2_77949, Value(0.4), TX(2299), Value(0.65)}; invoke(t183645, NM(330), SITE(118582), t183646, uint32_t(4)); }); });
(void)({ const Value t183647 = P14_77945; ({ const Value t183648[] = {({ const Value t183649[] = {Value(0.0), Value(50.4), Value(136.0), Value(8.6), Value(0.6)}; call(G.box4_3337, undefined, t183649, uint32_t(5)); }), TX(1427), Value(0.35)}; invoke(t183647, NM(101), SITE(118583), t183648, uint32_t(3)); }); });
{ double y_77958 = 46.9; double q2_77959 = 0.0;
for (; (y_77958 < 54.4); (void)(y_77958 = (y_77958 + 0.95)), (q2_77959 = (q2_77959 + 1.0))) {
{ double x_77960 = (0.55 + (Jmod(q2_77959, 2.0) * 0.55));
for (; (x_77960 < 67.6); (void)(x_77960 = (x_77960 + 1.1))) {
(void)({ const Value t183652 = P14_77945; ({ const Value t183653[] = {({ const Value t183654[] = {Value(x_77960), Value(y_77958), Value(0.34)}; call(G.ring3_3336, undefined, t183654, uint32_t(3)); }), TX(1435), Value(0.85)}; invoke(t183652, NM(343), SITE(118584), t183653, uint32_t(3)); }); });
} }
} }
(void)({ const Value t183655 = P14_77945; ({ const Value t183656[] = {({ const Value t183657[] = {Value(0.0), Value(50.4), Value(136.0), Value(8.6), Value(0.6)}; call(G.box4_3337, undefined, t183657, uint32_t(5)); }), Value(0.25), TX(2299), Value(0.5)}; invoke(t183655, NM(1710), SITE(118585), t183656, uint32_t(4)); }); });
(void)({ const Value t183658 = P14_77945; ({ const Value t183659[] = {TX(9082), Value(0.3), TX(2299), Value(0.4)}; invoke(t183658, NM(1710), SITE(118586), t183659, uint32_t(4)); }); });
(void)({ const Value t183660 = P14_77945; ({ const Value t183661[] = {Value(17.0), Value(34.4), Value(4.0), Value(4.0), Value(false)}; invoke(t183660, NM(257), SITE(118587), t183661, uint32_t(5)); }); });
Value T4_77950 = ({ const Value t183662[] = {TX(9083)}; call(G.m_3334, undefined, t183662, uint32_t(1)); });
(void)({ const Value t183663 = P14_77945; ({ const Value t183664[] = {T4_77950}; invoke(t183663, NM(101), SITE(118588), t183664, uint32_t(1)); }); });
(void)({ const Value t183665 = P14_77945; ({ const Value t183666[] = {T4_77950, Value(95.0), Value(111.0), listed({listed({Value(0.0), TX(1427), Value(0.18)}), listed({Value(0.5), TX(1427), Value(0.1)}), listed({Value(0.62), TX(1427), Value(0.5)}), listed({Value(0.8), TX(1427), Value(0.18)}), listed({Value(1.0), TX(1368), Value(0.35)})})}; invoke(t183665, NM(362), SITE(118589), t183666, uint32_t(4)); }); });
(void)({ const Value t183667 = P14_77945; ({ const Value t183668[] = {TX(9084), Value(0.45), TX(2299), Value(0.8)}; invoke(t183667, NM(330), SITE(118590), t183668, uint32_t(4)); }); });
(void)({ const Value t183669 = P14_77945; ({ const Value t183670[] = {TX(9085), Value(0.25), TX(2299), Value(0.3)}; invoke(t183669, NM(330), SITE(118591), t183670, uint32_t(4)); }); });
(void)({ const Value t183671 = P14_77945; ({ const Value t183672[] = {({ const Value t183673[] = {TX(9086)}; call(G.m_3334, undefined, t183673, uint32_t(1)); }), TX(1435), Value(0.75)}; invoke(t183671, NM(101), SITE(118592), t183672, uint32_t(3)); }); });
if (!truthy(get(get(P14_77945, NM(133), SITE(118593)), NM(955), SITE(118594)))) {
{
Value W6_77961 = ({ const Value t183674[] = {TX(9087)}; call(G.m_3334, undefined, t183674, uint32_t(1)); });
(void)({ const Value t183675 = P14_77945; ({ const Value t183676[] = {W6_77961}; invoke(t183675, NM(101), SITE(118595), t183676, uint32_t(1)); }); });
(void)({ const Value t183677 = P14_77945; ({ const Value t183678[] = {W6_77961, Value(113.6), Value(130.6), listed({listed({Value(0.0), TX(1648), Value(0.75)}), listed({Value(0.2), TX(1427), Value(0.75)}), listed({Value(0.5), TX(1427), Value(0.38)}), listed({Value(0.85), TX(1368), Value(0.02)}), listed({Value(1.0), TX(1368), Value(0.3)})})}; invoke(t183677, NM(362), SITE(118596), t183678, uint32_t(4)); }); });
(void)({ const Value t183679 = P14_77945; ({ const Value t183680[] = {TX(9088), Value(0.35), TX(2299), Value(0.5)}; invoke(t183679, NM(330), SITE(118597), t183680, uint32_t(4)); }); });
(void)({ const Value t183681 = P14_77945; ({ const Value t183682[] = {TX(9089), Value(0.5), TX(1368), Value(0.7)}; invoke(t183681, NM(330), SITE(118598), t183682, uint32_t(4)); }); });
(void)({ const Value t183683 = P14_77945; ({ const Value t183684[] = {TX(9090), Value(0.4), TX(2299), Value(0.6)}; invoke(t183683, NM(330), SITE(118599), t183684, uint32_t(4)); }); });
Value V3_77962 = ({ const Value t183685[] = {TX(9091)}; call(G.s_3333, undefined, t183685, uint32_t(1)); });
(void)({ const Value t183686 = P14_77945; ({ const Value t183687[] = {V3_77962}; invoke(t183686, NM(343), SITE(118600), t183687, uint32_t(1)); }); });
(void)({ const Value t183688 = P14_77945; ({ const Value t183689[] = {V3_77962, Value(95.0), Value(131.0), listed({listed({Value(0.0), TX(1427), Value(0.5)}), listed({Value(0.45), TX(1427), Value(0.1)}), listed({Value(1.0), TX(1368), Value(0.25)})})}; invoke(t183688, NM(1711), SITE(118601), t183689, uint32_t(4)); }); });
(void)({ const Value t183690 = P14_77945; ({ const Value t183691[] = {V3_77962, Value(0.35), TX(2299), Value(0.6)}; invoke(t183690, NM(1710), SITE(118602), t183691, uint32_t(4)); }); });
Value E2_77963 = ({ const Value t183692[] = {TX(9092)}; call(G.s_3333, undefined, t183692, uint32_t(1)); });
(void)({ const Value t183693 = P14_77945; ({ const Value t183694[] = {E2_77963}; invoke(t183693, NM(343), SITE(118603), t183694, uint32_t(1)); }); });
(void)({ const Value t183695 = P14_77945; ({ const Value t183696[] = {E2_77963, Value(110.0), Value(133.0), listed({listed({Value(0.0), TX(1427), Value(0.5)}), listed({Value(1.0), TX(1368), Value(0.3)})})}; invoke(t183695, NM(1711), SITE(118604), t183696, uint32_t(4)); }); });
(void)({ const Value t183697 = P14_77945; ({ const Value t183698[] = {E2_77963, Value(0.35), TX(2299), Value(0.7)}; invoke(t183697, NM(1710), SITE(118605), t183698, uint32_t(4)); }); });
}
}
(void)({ const Value t183699 = P14_77945; ({ const Value t183700[] = {Value((-31.0)), Value(101.0), Value(46.0), Value(11.0)}; invoke(t183699, NM(676), SITE(118606), t183700, uint32_t(4)); }); });
return undefined;
}
// front 112451
Value w13293(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78488 = c[0]; 
(void)({ const Value t187739 = P14_78488; ({ const Value t187740[] = {({ const Value t187741[] = {Value((-54.0)), Value(20.0), Value(108.0), Value(14.0)}; call(G.box5_3363, undefined, t187741, uint32_t(4)); }), TX(1435)}; invoke(t187739, NM(101), SITE(119948), t187740, uint32_t(2)); }); });
(void)({ const Value t187742 = P14_78488; ({ const Value t187743[] = {Value(60.4), Value(28.5), Value(14.4)}; invoke(t187742, NM(650), SITE(119949), t187743, uint32_t(3)); }); });
Value b_78489 = ({ const Value t187744[] = {TX(9856)}; call(G.half2_3358, undefined, t187744, uint32_t(1)); });
(void)({ const Value t187745[] = {P14_78488, b_78489, Value(146.0), Value(20.0), Value(143.0), Value(91.0)}; call(G.paint2_3365, undefined, t187745, uint32_t(6)); });
(void)({ const Value t187746 = P14_78488; ({ const Value t187747[] = {({ const Value t187748[] = {TX(9857)}; call(G.half2_3358, undefined, t187748, uint32_t(1)); }), Value(128.0), Value(143.0), listed({listed({Value(0.0), TX(1427), Value(0.3)}), listed({Value(0.25), TX(1368), Value(0.08)}), listed({Value(1.0), TX(1368), Value(0.55)})})}; invoke(t187746, NM(362), SITE(119950), t187747, uint32_t(4)); }); });
(void)({ const Value t187749 = P14_78488; ({ const Value t187750[] = {({ const Value t187751[] = {TX(9858)}; call(G.arch_3359, undefined, t187751, uint32_t(1)); }), Value(0.7), TX(1434), Value(0.55)}; invoke(t187749, NM(330), SITE(119951), t187750, uint32_t(4)); }); });
(void)({ const Value t187752[] = {P14_78488, ({ const Value t187753[] = {TX(9859)}; call(G.half2_3358, undefined, t187753, uint32_t(1)); }), ({ const Value t187754[] = {TX(9860)}; call(G.half2_3358, undefined, t187754, uint32_t(1)); }), Value(99.0), Value(129.0)}; call(G.pane5_3367, undefined, t187752, uint32_t(5)); });
(void)({ const Value t187755 = P14_78488; ({ const Value t187756[] = {({ const Value t187757[] = {TX(9861)}; call(G.shut_3360, undefined, t187757, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.5)}; invoke(t187755, NM(343), SITE(119952), t187756, uint32_t(3)); }); });
(void)({ const Value t187758 = P14_78488; ({ const Value t187759[] = {({ const Value t187760[] = {Value((-7.4)), Value(119.6), Value(14.8), Value(6.0), Value(1.6)}; call(G.box5_3363, undefined, t187760, uint32_t(5)); }), TX(1435), Value(0.8)}; invoke(t187758, NM(101), SITE(119953), t187759, uint32_t(3)); }); });
(void)({ const Value t187761 = P14_78488; ({ const Value t187762[] = {({ const Value t187763[] = {TX(9862)}; call(G.shut_3360, undefined, t187763, uint32_t(1)); }), Value(1.1), TX(1435), Value(0.8)}; invoke(t187761, NM(330), SITE(119954), t187762, uint32_t(4)); }); });
(void)({ const Value t187764 = P14_78488; ({ const Value t187765[] = {({ const Value t187766[] = {TX(9863)}; call(G.run4_3361, undefined, t187766, uint32_t(1)); }), Value(0.9), TX(1435), Value(0.9)}; invoke(t187764, NM(330), SITE(119955), t187765, uint32_t(4)); }); });
(void)({ const Value t187767 = P14_78488; ({ const Value t187768[] = {({ const Value t187769[] = {TX(9864)}; call(G.run4_3361, undefined, t187769, uint32_t(1)); }), Value(0.9), TX(1435), Value(0.9)}; invoke(t187767, NM(330), SITE(119956), t187768, uint32_t(4)); }); });
(void)({ const Value t187770 = P14_78488; ({ const Value t187771[] = {({ const Value t187772[] = {TX(9865)}; call(G.half2_3358, undefined, t187772, uint32_t(1)); }), Value(70.0), Value(99.0), listed({listed({Value(0.0), TX(1368), Value(0.12)}), listed({Value(0.5), TX(1368), Value(0.16)}), listed({Value(1.0), TX(1368), Value(0.46)})})}; invoke(t187770, NM(362), SITE(119957), t187771, uint32_t(4)); }); });
(void)({ const Value t187773 = P14_78488; ({ const Value t187774[] = {({ const Value t187775[] = {TX(9866)}; call(G.arch_3359, undefined, t187775, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.7)}; invoke(t187773, NM(330), SITE(119958), t187774, uint32_t(4)); }); });
(void)({ const Value t187776 = P14_78488; ({ const Value t187777[] = {({ const Value t187778[] = {TX(9867)}; call(G.run4_3361, undefined, t187778, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.6)}; invoke(t187776, NM(1710), SITE(119959), t187777, uint32_t(4)); }); });
(void)({ const Value t187779 = P14_78488; ({ const Value t187780[] = {({ const Value t187781[] = {TX(9868)}; call(G.arch_3359, undefined, t187781, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.8)}; invoke(t187779, NM(330), SITE(119960), t187780, uint32_t(4)); }); });
(void)({ const Value t187782 = P14_78488; ({ const Value t187783[] = {({ const Value t187784[] = {TX(9869)}; call(G.shut_3360, undefined, t187784, uint32_t(1)); }), Value(80.0), Value(89.0), listed({listed({Value(0.0), TX(1368), Value(0.0)}), listed({Value(1.0), TX(1368), Value(0.5)})})}; invoke(t187782, NM(1711), SITE(119961), t187783, uint32_t(4)); }); });
(void)({ const Value t187785 = P14_78488; ({ const Value t187786[] = {({ const Value t187787[] = {TX(9870)}; call(G.half2_3358, undefined, t187787, uint32_t(1)); }), Value(44.0), Value(69.0), listed({listed({Value(0.0), TX(1427), Value(0.3)}), listed({Value(1.0), TX(1427), Value(0.06)})})}; invoke(t187785, NM(362), SITE(119962), t187786, uint32_t(4)); }); });
(void)({ const Value t187788 = P14_78488; ({ const Value t187789[] = {({ const Value t187790[] = {TX(9870)}; call(G.half2_3358, undefined, t187790, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.45)}; invoke(t187788, NM(330), SITE(119963), t187789, uint32_t(4)); }); });
(void)({ const Value t187791 = P14_78488; ({ const Value t187792[] = {({ const Value t187793[] = {TX(9871)}; call(G.half2_3358, undefined, t187793, uint32_t(1)); }), Value(47.0), Value(66.0), listed({listed({Value(0.0), listed({Value(122.0), Value(128.0), Value(132.0)})}), listed({Value(1.0), listed({Value(190.0), Value(196.0), Value(200.0)})})})}; invoke(t187791, NM(362), SITE(119964), t187792, uint32_t(4)); }); });
(void)({ const Value t187794 = P14_78488; ({ const Value t187795[] = {({ const Value t187796[] = {TX(9872)}; call(G.half2_3358, undefined, t187796, uint32_t(1)); }), TX(1435)}; invoke(t187794, NM(101), SITE(119965), t187795, uint32_t(2)); }); });
{ double y_78491 = 50.6;
for (; (y_78491 < 64.0); (void)(y_78491 = (y_78491 + 2.3))) {
(void)({ const Value t187798 = P14_78488; ({ const Value t187799[] = {glue({TX(2295), ({ const Value t187800[] = {Value(((-45.6) + ((y_78491 - 50.0) * 0.2)))}; call(G.R_3354, undefined, t187800, uint32_t(1)); }), TX(25), ({ const Value t187801[] = {Value(y_78491)}; call(G.R_3354, undefined, t187801, uint32_t(1)); }), TX(8446), ({ const Value t187802[] = {Value((45.6 - ((y_78491 - 50.0) * 0.2)))}; call(G.R_3354, undefined, t187802, uint32_t(1)); })}), Value(0.8), listed({Value(158.0), Value(164.0), Value(168.0)}), Value(0.8)}; invoke(t187798, NM(330), SITE(119966), t187799, uint32_t(4)); }); });
} }
{ double x_78492 = 5.6;
for (; (x_78492 < 44.0); (void)(x_78492 = (x_78492 + 5.6))) {
(void)({ const Value t187804 = P14_78488; ({ const Value t187805[] = {glue({TX(2295), ({ const Value t187806[] = {Value(x_78492)}; call(G.R_3354, undefined, t187806, uint32_t(1)); }), TX(9873), ({ const Value t187807[] = {Value((x_78492 * 0.97))}; call(G.R_3354, undefined, t187807, uint32_t(1)); }), TX(9874)}), Value(0.5), listed({Value(158.0), Value(164.0), Value(168.0)}), Value(0.7)}; invoke(t187804, NM(1710), SITE(119967), t187805, uint32_t(4)); }); });
} }
(void)({ const Value t187808 = P14_78488; ({ const Value t187809[] = {({ const Value t187810[] = {Value(60.0), Value(71.4), Value(11.6)}; call(G.ov2_3362, undefined, t187810, uint32_t(3)); }), TX(1368), Value(0.3)}; invoke(t187808, NM(343), SITE(119968), t187809, uint32_t(3)); }); });
(void)({ const Value t187811 = P14_78488; ({ const Value t187812[] = {({ const Value t187813[] = {Value(60.0), Value(71.4), Value(11.5)}; call(G.ov2_3362, undefined, t187813, uint32_t(3)); }), Value(0.4), TX(2299), Value(0.55)}; invoke(t187811, NM(1710), SITE(119969), t187812, uint32_t(4)); }); });
(void)({ const Value t187814 = P14_78488; ({ const Value t187815[] = {({ const Value t187816[] = {Value(60.0), Value(71.4), Value(10.2)}; call(G.ov2_3362, undefined, t187816, uint32_t(3)); }), Value(61.0), Value(82.0), listed({listed({Value(0.0), listed({Value(120.0), Value(126.0), Value(130.0)})}), listed({Value(1.0), TX(1434)})})}; invoke(t187814, NM(1711), SITE(119970), t187815, uint32_t(4)); }); });
(void)({ const Value t187817 = P14_78488; ({ const Value t187818[] = {({ const Value t187819[] = {Value(60.0), Value(71.4), Value(10.2)}; call(G.ov2_3362, undefined, t187819, uint32_t(3)); }), Value(0.35), TX(1435), Value(0.5)}; invoke(t187817, NM(1710), SITE(119971), t187818, uint32_t(4)); }); });
(void)({ const Value t187820 = P14_78488; ({ const Value t187821[] = {TX(318), ({ const Value t187822[] = {Value(60.0), Value(71.4), Value(8.9)}; call(G.ov2_3362, undefined, t187822, uint32_t(3)); }), listed({Value(142.0), Value(150.0), Value(154.0)})}; invoke(t187820, NM(383), SITE(119972), t187821, uint32_t(3)); }); });
(void)({ const Value t187823 = P14_78488; ({ const Value t187824[] = {({ const Value t187825[] = {Value(60.0), Value(71.4), Value(8.9)}; call(G.ov2_3362, undefined, t187825, uint32_t(3)); }), Value(62.0), Value(80.0), listed({listed({Value(0.0), TX(1435), Value(0.26)}), listed({Value(0.6), TX(1435), Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.3)})})}; invoke(t187823, NM(1711), SITE(119973), t187824, uint32_t(4)); }); });
for (Walk t187826(listed({Value(54.0), Value(57.0), Value(60.0), Value(63.0), Value(66.0)})); t187826.next();) { Value x_78493 = t187826.now();
(void)({ const Value t187827 = P14_78488; ({ const Value t187828[] = {glue({TX(2295), x_78493, TX(25), ({ const Value t187829[] = {Value((71.4 - std::sqrt((75.0 - Jpow((num(x_78493) - 60.0), 2.0)))))}; call(G.R_3354, undefined, t187829, uint32_t(1)); }), TX(8790), ({ const Value t187830[] = {Value((71.4 + std::sqrt((75.0 - Jpow((num(x_78493) - 60.0), 2.0)))))}; call(G.R_3354, undefined, t187830, uint32_t(1)); })}), Value(0.22), TX(2304), Value(0.4)}; invoke(t187827, NM(1710), SITE(119974), t187828, uint32_t(4)); }); });
}
(void)({ const Value t187831 = P14_78488; ({ const Value t187832[] = {({ const Value t187833[] = {Value(54.0), Value(48.0), Value(11.6), Value(7.2), Value(0.9)}; call(G.box5_3363, undefined, t187833, uint32_t(5)); }), TX(1435), Value(0.85)}; invoke(t187831, NM(343), SITE(119975), t187832, uint32_t(3)); }); });
(void)({ const Value t187834 = P14_78488; ({ const Value t187835[] = {TX(1738), ({ const Value t187836[] = {Value(55.0), Value(49.0), Value(9.6), Value(5.2), Value(0.5)}; call(G.box5_3363, undefined, t187836, uint32_t(5)); }), listed({Value(204.0), Value(116.0), Value(40.0)})}; invoke(t187834, NM(383), SITE(119976), t187835, uint32_t(3)); }); });
Value u_78490 = ({ const Value t187837[] = {TX(9853)}; call(G.half2_3358, undefined, t187837, uint32_t(1)); });
(void)({ const Value t187838 = P14_78488; ({ const Value t187839[] = {u_78490, Value(30.0), Value(43.0), listed({listed({Value(0.0), TX(1435)}), listed({Value(0.55), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(0.85), listed({Value(82.0), Value(87.0), Value(90.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t187838, NM(362), SITE(119977), t187839, uint32_t(4)); }); });
(void)({ const Value t187840 = P14_78488; ({ const Value t187841[] = {u_78490, Value(0.4), TX(1435), Value(0.7)}; invoke(t187840, NM(330), SITE(119978), t187841, uint32_t(4)); }); });
(void)({ const Value t187842 = P14_78488; ({ const Value t187843[] = {({ const Value t187844[] = {TX(9854)}; call(G.arch_3359, undefined, t187844, uint32_t(1)); }), Value(0.4), TX(1435), Value(0.6)}; invoke(t187842, NM(330), SITE(119979), t187843, uint32_t(4)); }); });
(void)({ const Value t187845 = P14_78488; ({ const Value t187846[] = {Value(0.0), Value(32.6), Value(52.0), Value(11.0)}; invoke(t187845, NM(676), SITE(119980), t187846, uint32_t(4)); }); });
(void)({ const Value t187847 = P14_78488; ({ const Value t187848[] = {({ const Value t187849[] = {TX(9875)}; call(G.run4_3361, undefined, t187849, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.65)}; invoke(t187847, NM(1710), SITE(119981), t187848, uint32_t(4)); }); });
return undefined;
}
// draw 112764
Value w13303(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78548 = c[0]; 
Value c2_78549 = listed({Value(38.0), Value(41.0), Value(43.0)});
(void)({ const Value t188380 = P14_78548; ({ const Value t188381[] = {({ const Value t188382[] = {TX(9951)}; call(G.run4_3361, undefined, t188382, uint32_t(1)); }), Value(3.2), c2_78549, Value(1.0)}; invoke(t188380, NM(1710), SITE(120163), t188381, uint32_t(4)); }); });
(void)({ const Value t188383 = P14_78548; ({ const Value t188384[] = {({ const Value t188385[] = {TX(9952)}; call(G.run4_3361, undefined, t188385, uint32_t(1)); }), Value(3.2), c2_78549, Value(1.0)}; invoke(t188383, NM(1710), SITE(120164), t188384, uint32_t(4)); }); });
(void)({ const Value t188386 = P14_78548; ({ const Value t188387[] = {({ const Value t188388[] = {TX(9953)}; call(G.run4_3361, undefined, t188388, uint32_t(1)); }), Value(0.4), TX(1578), Value(0.2)}; invoke(t188386, NM(1710), SITE(120165), t188387, uint32_t(4)); }); });
(void)({ const Value t188389[] = {P14_78548, Value(23.4), Value(2.6), c2_78549}; call(G.rim2_3369, undefined, t188389, uint32_t(4)); });
Value p_78550 = ({ const Value t188390[] = {TX(9954)}; call(G.half2_3358, undefined, t188390, uint32_t(1)); });
(void)({ const Value t188391 = P14_78548; ({ const Value t188392[] = {p_78550, c2_78549}; invoke(t188391, NM(101), SITE(120166), t188392, uint32_t(2)); }); });
(void)({ const Value t188393 = P14_78548; ({ const Value t188394[] = {p_78550, Value((-7.4)), Value(6.6), listed({listed({Value(0.0), TX(1435), Value(0.4)}), listed({Value(1.0), TX(1578), Value(0.16)})})}; invoke(t188393, NM(362), SITE(120167), t188394, uint32_t(4)); }); });
(void)({ const Value t188395 = P14_78548; ({ const Value t188396[] = {p_78550, Value(0.4), TX(1435), Value(0.7)}; invoke(t188395, NM(330), SITE(120168), t188396, uint32_t(4)); }); });
(void)({ const Value t188397 = P14_78548; ({ const Value t188398[] = {({ const Value t188399[] = {Value(0.0), Value((-0.4)), Value(4.6), Value(2.6)}; call(G.ov2_3362, undefined, t188399, uint32_t(4)); }), Value(0.4), TX(2318), Value(0.6)}; invoke(t188397, NM(330), SITE(120169), t188398, uint32_t(4)); }); });
return undefined;
}
// draw 115999
Value w13450(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79351 = c[0]; 
Value c2_79352 = listed({Value(44.0), Value(47.0), Value(50.0)});
(void)f13451(TX(11079), P14_79351, c2_79352);
(void)f13451(TX(11080), P14_79351, c2_79352);
(void)({ const Value t193987 = P14_79351; ({ const Value t193988[] = {TX(11081), Value(1.8), c2_79352, Value(1.0)}; invoke(t193987, NM(1710), SITE(122294), t193988, uint32_t(4)); }); });
(void)({ const Value t193989[] = {P14_79351, Value(18.2), Value(3.0), listed({Value(28.0), Value(30.0), Value(32.0)}), listed({Value(108.0), Value(112.0), Value(115.0)})}; call(G.rim3_3455, undefined, t193989, uint32_t(5)); });
(void)({ const Value t193990 = P14_79351; ({ const Value t193991[] = {({ const Value t193992[] = {Value(0.0), Value(0.0), Value(6.6)}; call(G.el_3445, undefined, t193992, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t193990, NM(101), SITE(122295), t193991, uint32_t(2)); }); });
(void)({ const Value t193993 = P14_79351; ({ const Value t193994[] = {({ const Value t193995[] = {Value(0.0), Value(0.0), Value(6.6)}; call(G.el_3445, undefined, t193995, uint32_t(3)); }), Value((-6.6)), Value(6.6), listed({listed({Value(0.0), TX(1435), Value(0.4)}), listed({Value(1.0), listed({Value(110.0), Value(115.0), Value(119.0)}), Value(0.35)})})}; invoke(t193993, NM(362), SITE(122296), t193994, uint32_t(4)); }); });
(void)({ const Value t193996 = P14_79351; ({ const Value t193997[] = {({ const Value t193998[] = {Value(0.0), Value(0.0), Value(6.6)}; call(G.el_3445, undefined, t193998, uint32_t(3)); }), Value(0.35), TX(1435), Value(0.8)}; invoke(t193996, NM(330), SITE(122297), t193997, uint32_t(4)); }); });
{ double i_79355 = 0.0;
for (; (i_79355 < 6.0); (i_79355 = (i_79355 + 1.0))) {
{
double q2_79356 = (((30.0 + (i_79355 * 60.0)) * M_PI) / 180.0);
(void)({ const Value t194000 = P14_79351; ({ const Value t194001[] = {({ const Value t194002[] = {Value((std::cos(q2_79356) * 5.0)), Value((std::sin(q2_79356) * 5.0)), Value(0.65)}; call(G.el_3445, undefined, t194002, uint32_t(3)); }), listed({Value(150.0), Value(140.0), Value(122.0)})}; invoke(t194000, NM(101), SITE(122298), t194001, uint32_t(2)); }); });
}
} }
(void)({ const Value t194003 = P14_79351; ({ const Value t194004[] = {({ const Value t194005[] = {Value(0.0), Value(0.0), Value(3.3)}; call(G.el_3445, undefined, t194005, uint32_t(3)); }), TX(1435)}; invoke(t194003, NM(101), SITE(122299), t194004, uint32_t(2)); }); });
(void)({ const Value t194006 = P14_79351; ({ const Value t194007[] = {({ const Value t194008[] = {Value(0.0), Value(0.0), Value(3.3)}; call(G.el_3445, undefined, t194008, uint32_t(3)); }), Value(0.35), listed({Value(92.0), Value(96.0), Value(100.0)}), Value(0.7)}; invoke(t194006, NM(330), SITE(122300), t194007, uint32_t(4)); }); });
return undefined;
}
// bonnet 116953
Value w13488(const Call& c) { (void)c;     Value P14_79609 = c[0]; 
Value N8_79610 = TX(11392);
(void)({ const Value t195568 = P14_79609; ({ const Value t195569[] = {N8_79610, Value((-20.0)), Value((-8.4)), listed({listed({Value(0.0), TX(1427)}), listed({Value(0.55), TX(1457)}), listed({Value(1.0), TX(1368)})})}; invoke(t195568, NM(362), SITE(122915), t195569, uint32_t(4)); }); });
(void)({ const Value t195570 = P14_79609; ({ const Value t195571[] = {TX(11393), Value(0.4), TX(2299), Value(0.6)}; invoke(t195570, NM(330), SITE(122916), t195571, uint32_t(4)); }); });
(void)({ const Value t195572 = P14_79609; ({ const Value t195573[] = {TX(11394), Value(0.9), TX(1427), Value(0.3)}; invoke(t195572, NM(330), SITE(122917), t195573, uint32_t(4)); }); });
(void)({ const Value t195574 = P14_79609; ({ const Value t195575[] = {TX(11395), Value(0.4), TX(2299), Value(0.4)}; invoke(t195574, NM(330), SITE(122918), t195575, uint32_t(4)); }); });
for (Walk t195576(listed({Value(6.0), Value(46.0)})); t195576.next();) { Value x_79611 = t195576.now();
(void)({ const Value t195577 = P14_79609; ({ const Value t195578[] = {glue({TX(2295), Value((num(x_79611) - 6.0)), TX(11396), add(x_79611, Value(6.0)), TX(11396), add(x_79611, Value(7.0)), TX(11397), Value((num(x_79611) - 7.0)), TX(11398)}), TX(1435), Value(0.55)}; invoke(t195577, NM(101), SITE(122919), t195578, uint32_t(3)); }); });
}
(void)({ const Value t195579 = P14_79609; ({ const Value t195580[] = {TX(11399), Value(0.8), TX(2336), Value(0.9)}; invoke(t195579, NM(330), SITE(122920), t195580, uint32_t(4)); }); });
return undefined;
}
// function 120911
Value w13675(const Call& c) { (void)c;   const Value q2_80859 = c.fn->held_()[0];  Value i_80860 = c[0]; 
return ({ const Value t202837[] = {({ const Value t202838 = element(q2_80859, 1.0); ({ const Value t202839[] = {i_80860, add(i_80860, Value(2.0))}; invoke(t202838, NM(358), SITE(125365), t202839, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1083), SITE(125364)), undefined, t202837, uint32_t(2)); });
}
// X 122961
double f13890(double i_81984, double n3_81978) { 
return ((-13.2) + ((i_81984 / n3_81978) * 26.4));
}
// lone 123546
Value w13949(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_82299 = c[0]; Value c2_82300 = c[1]; Value ink_82301 = c[2]; 
const Value t206706 = c2_82300; needObject(t206706); Value r_82302 = get(t206706, NM(313), SITE(129024)); Value k_82303 = get(t206706, NM(88), SITE(129025)); const Value t206707 = listOf(get(c2_82300, NM(283), SITE(129026))); Value lo_82304 = element(t206707, 0.0); Value hi_82305 = element(t206707, 1.0); Value kc_82306 = get(p_82299, NM(3119), SITE(129027)); Value X_82307 = ({ Value t206708 = get(c2_82300, NM(0), SITE(129028)); add(t206708, element(get(c2_82300, NM(829), SITE(129029)), 0.0)); }); Value Y_82308 = ({ Value t206709 = get(c2_82300, NM(367), SITE(129030)); add(t206709, element(get(c2_82300, NM(829), SITE(129031)), 1.0)); }); double least_82309 = (G.LEAST_3597 / num(kc_82306)); double h4_82310 = Jmax((num(r_82302) * num(({ const Value t206710 = get(c2_82300, NM(3129), SITE(129032)); truthy(t206710) ? t206710 : Value(0.24); }))), least_82309); Value I2_82311 = get(c2_82300, NM(2427), SITE(129033));
(void)({ const Value t206711 = k_82303; set(self, NM(6), t206711, SITE(129034)); t206711; });
if ((h4_82310 > (num(r_82302) * 0.42))) {
return undefined;
}
Value lab2_82312 = get(c2_82300, NM(3136), SITE(129035));
if (!truthy(lab2_82312)) {
(void)(lab2_82312 = (equal(k_82303, TX(4688)) ? listed({listed({lo_82304, TX(3748)}), listed({Value((num(add(lo_82304, hi_82305)) / 2.0)), TX(4774)}), listed({hi_82305, TX(4762)})}) : (equal(k_82303, TX(12735)) ? listed({listed({Value(8.0), TX(4764)}), listed({Value(12.0), TX(12717)}), listed({Value(16.0), TX(4766)})}) : (equal(k_82303, TX(4501)) ? ({ const Value t206713 = ({ Arr* t206712 = array(5); t206712->push(listed({Value(std::ceil(num(lo_82304))), Value(toStr(Value(std::fabs(std::ceil(num(lo_82304))))))})); t206712->push(listed({Value(0.0), TX(33)})); t206712->push(listed({Value(1.0), TX(4313)})); spread(t206712, (less(hi_82305, Value(2.0), 3) ? listed({listed({Value(2.0), TX(5230)})}) : Value(array()))); spread(t206712, (less(hi_82305, Value(3.0), 3) ? listed({listed({Value(3.0), TX(7246)})}) : Value(array()))); Value{t206712}; }); ({ const Value t206714[] = {Value(function(w13950, "", 3, {}, 2))}; invoke(t206713, NM(4), SITE(129036), t206714, uint32_t(1)); }); }) : listed({listed({lo_82304, Value(toStr(lo_82304))}), listed({hi_82305, Value(toStr(hi_82305))})})))));
}
if (((equal(k_82303, TX(4688)) && !truthy(get(c2_82300, NM(3136), SITE(129037)))) && less(({ const Value t206715 = G.U_106; ({ const Value t206716[] = {TX(4561), Value(100.0)}; invoke(t206715, NM(424), SITE(129038), t206716, uint32_t(2)); }); }), Value(150.0), 1))) {
(void)(lab2_82312 = listed({listed({lo_82304, TX(5155)}), listed({Value((num(add(lo_82304, hi_82305)) / 2.0)), TX(12736)}), listed({hi_82305, TX(12737)})}));
}
if ((equal(k_82303, TX(4690)) && equal(({ const Value t206717 = G.U_106; ({ const Value t206718[] = {TX(4661)}; invoke(t206717, NM(18), SITE(129039), t206718, uint32_t(1)); }); }), TX(12738)))) {
(void)(lab2_82312 = ({ const Value t206719 = lab2_82312; ({ const Value t206720[] = {Value(function(w13952, "", 1, {}, 2))}; invoke(t206719, NM(41), SITE(129040), t206720, uint32_t(1)); }); }));
}
Value put5_82313 = Value(array());
for (Walk t206721(lab2_82312); t206721.next();) { const Value t206722 = listOf(t206721.now()); Value v_82320 = element(t206722, 0.0); Value s2_82321 = element(t206722, 1.0);
{
Value a2_82322 = ({ const Value t206723 = self; ({ const Value t206724[] = {c2_82300, v_82320}; invoke(t206723, NM(3128), SITE(129041), t206724, uint32_t(2)); }); }); double C3_82323 = std::cos(num(a2_82322)); double q2_82324 = std::sin(num(a2_82322)); double wd_82325 = ((num(lengthOf(s2_82321, SITE(129042))) * 0.72) * h4_82310); double R3_82326 = (({ Value t206725 = get(c2_82300, NM(3135), SITE(129043)); (num(t206725) - (num(r_82302) * 0.2)); }) - (((std::fabs(C3_82323) * wd_82325) + (std::fabs(q2_82324) * h4_82310)) / 2.0)); Value e_82327 = listed({s2_82321, add(X_82307, Value((C3_82323 * R3_82326))), add(Y_82308, Value((q2_82324 * R3_82326))), Value(wd_82325)});
if (truthy(({ const Value t206726 = put5_82313; ({ const Value t206727[] = {Value(function(w13953, "", 1, {e_82327, Value(wd_82325), Value(h4_82310)}, 2))}; invoke(t206726, NM(426), SITE(129044), t206727, uint32_t(1)); }); }))) {
(void)({ const Value t206728 = put5_82313; ({ const Value t206729[] = {e_82327}; invoke(t206728, NM(5), SITE(129045), t206729, uint32_t(1)); }); });
}
}
}
for (Walk t206730(put5_82313); t206730.next();) { const Value t206731 = listOf(t206730.now()); Value s2_82329 = element(t206731, 0.0); Value a2_82330 = element(t206731, 1.0); Value b_82331 = element(t206731, 2.0);
(void)({ const Value t206732 = self; ({ const Value t206733[] = {p_82299, s2_82329, a2_82330, b_82331, Value(h4_82310), I2_82311, ({ Obj* t206734 = object(2); copyInto(t206734, get(c2_82300, NM(310), SITE(129046))); t206734->put(NM(2422), Value(0.0)); Value{t206734}; })}; invoke(t206732, NM(3127), SITE(129047), t206733, uint32_t(7)); }); });
}
bool top2_82314 = (std::fabs(({ Value t206735 = element(get(c2_82300, NM(80), SITE(129048)), 1.0); (num(t206735) - num(element(get(c2_82300, NM(80), SITE(129049)), 0.0))); })) > 200.0);
if (truthy(({ const Value t206737 = ({ const Value t206736 = get(c2_82300, NM(1472), SITE(129050)); !truthy(t206736) ? t206736 : Value(!equal(get(c2_82300, NM(3137), SITE(129051)), Value(0.0))); }); !truthy(t206737) ? t206737 : Value(!truthy(get(c2_82300, NM(259), SITE(129052)))); }))) {
{
double hi__82332 = ({ double t206739 = (num(r_82302) * 0.42); Jmin(t206739, ({ double t206738 = (num(r_82302) * 0.3); Jmax(t206738, (7.0 / num(kc_82306))); })); }); Value m3_82333 = ({ const Value t206740[] = {Value(((num(({ Value t206741 = element(get(c2_82300, NM(80), SITE(129053)), 0.0); add(t206741, element(get(c2_82300, NM(80), SITE(129054)), 1.0)); })) / 2.0) + 180.0))}; call(G.rad_3593, undefined, t206740, uint32_t(1)); }); double d_82334 = (truthy(({ const Value t206743 = ({ const bool t206742 = top2_82314; t206742 ? Value(t206742) : element(get(c2_82300, NM(829), SITE(129055)), 0.0); }); truthy(t206743) ? t206743 : element(get(c2_82300, NM(829), SITE(129056)), 1.0); })) ? 0.5 : 0.52);
(void)({ const Value t206744 = p_82299; ({ const Value t206745[] = {get(c2_82300, NM(1472), SITE(129057)), add(X_82307, Value((num(({ const Value t206750 = ({ Value t206747; t206747 = ({ const Value t206748 = get(c2_82300, NM(3137), SITE(129058)); if (t206748.none()) goto L206746; element(t206748, 0.0); }); L206746: t206747; }); !t206750.none() ? t206750 : Value(((std::cos(num(m3_82333)) * d_82334) * (truthy(({ const Value t206749 = element(get(c2_82300, NM(829), SITE(129059)), 0.0); truthy(t206749) ? t206749 : element(get(c2_82300, NM(829), SITE(129060)), 1.0); })) ? 0.4 : 1.0))); })) * num(r_82302)))), add(Y_82308, Value((num(({ const Value t206755 = ({ Value t206752; t206752 = ({ const Value t206753 = get(c2_82300, NM(3137), SITE(129061)); if (t206753.none()) goto L206751; element(t206753, 1.0); }); L206751: t206752; }); !t206755.none() ? t206755 : Value(((std::sin(num(m3_82333)) * d_82334) * (truthy(({ const Value t206754 = element(get(c2_82300, NM(829), SITE(129062)), 0.0); truthy(t206754) ? t206754 : element(get(c2_82300, NM(829), SITE(129063)), 1.0); })) ? 0.4 : 1.0))); })) * num(r_82302)))), Value(hi__82332), ({ const Value t206756[] = {get(c2_82300, NM(365), SITE(129064)), get(c2_82300, NM(304), SITE(129065)), Value(0.85)}; call(ink_82301, undefined, t206756, uint32_t(3)); })}; invoke(t206744, NM(1472), SITE(129066), t206745, uint32_t(5)); }); });
}
} else {
if (((equal(k_82303, TX(4501)) && !equal(get(c2_82300, NM(3137), SITE(129067)), Value(0.0))) && ({ double t206757 = ((num(r_82302) * 0.3) * num(kc_82306)); (t206757 > G.LEAST_3597); }))) {
(void)({ const Value t206758 = p_82299; ({ const Value t206759[] = {TX(4765), X_82307, add(Y_82308, Value((num(r_82302) * 0.56))), Value(Jmax((num(r_82302) * 0.2), least_82309)), ({ const Value t206760[] = {get(c2_82300, NM(365), SITE(129068)), get(c2_82300, NM(304), SITE(129069)), Value(0.85)}; call(ink_82301, undefined, t206760, uint32_t(3)); }), TX(34), Value(500.0), Value(0.85)}; invoke(t206758, NM(2906), SITE(129070), t206759, uint32_t(8)); }); });
}
}
return undefined;
}
// top 123777
Value w13972(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_82449 = c[0]; 
const Value t207086 = listOf(get(self, NM(92), SITE(129387))); Value a2_82450 = element(t207086, 0.0); Value b_82451 = element(t207086, 1.0); Value c2_82452 = element(t207086, 2.0);
if ((({ Value t207087 = element(b_82451, 0.0); (num(t207087) - num(element(a2_82450, 0.0))); }) < 1.0)) {
return ({ const Value t207088[] = {element(b_82451, 1.0), element(c2_82452, 1.0), Value(({ double t207090 = (num(u_82449) - num(element(b_82451, 0.0))); (t207090 / ({ Value t207089 = element(c2_82452, 0.0); (num(t207089) - num(element(b_82451, 0.0))); })); }))}; call(G.mix9_3634, undefined, t207088, uint32_t(3)); });
}
return (less(u_82449, element(b_82451, 0.0), 0) ? ({ const Value t207091[] = {element(a2_82450, 1.0), element(b_82451, 1.0), Value(({ double t207093 = (num(u_82449) - num(element(a2_82450, 0.0))); (t207093 / ({ Value t207092 = element(b_82451, 0.0); (num(t207092) - num(element(a2_82450, 0.0))); })); }))}; call(G.mix9_3634, undefined, t207091, uint32_t(3)); }) : ({ const Value t207094[] = {element(b_82451, 1.0), element(c2_82452, 1.0), Value(({ double t207096 = (num(u_82449) - num(element(b_82451, 0.0))); (t207096 / ({ Value t207095 = element(c2_82452, 0.0); (num(t207095) - num(element(b_82451, 0.0))); })); }))}; call(G.mix9_3634, undefined, t207094, uint32_t(3)); }));
}
// door 124611
Value w14054(const Call& c) { (void)c;     Value D9_82766 = c[0]; 
(void)({ const Value t208243 = D9_82766; ({ const Value t208244[] = {({ const Value t208245 = D9_82766; ({ const Value t208246[] = {Value(0.0), Value(60.0)}; invoke(t208245, NM(1183), SITE(129961), t208246, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1435), Value(0.74)}), listed({Value(0.6), TX(1435), Value(0.4)}), listed({Value(1.0), TX(1435), Value(0.06)})})}; invoke(t208243, NM(362), SITE(129962), t208244, uint32_t(2)); }); });
(void)({ const Value t208247 = D9_82766; ({ const Value t208248[] = {TX(12866), Value(0.4), TX(1435), Value(0.7)}; invoke(t208247, NM(330), SITE(129963), t208248, uint32_t(4)); }); });
(void)({ const Value t208249 = D9_82766; ({ const Value t208250[] = {TX(12867), Value(0.4), TX(1435), Value(0.7)}; invoke(t208249, NM(330), SITE(129964), t208250, uint32_t(4)); }); });
(void)({ const Value t208251 = D9_82766; ({ const Value t208252[] = {TX(12868), Value(0.25), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.4)}; invoke(t208251, NM(330), SITE(129965), t208252, uint32_t(4)); }); });
{ double b_82767 = 2.0;
for (; (b_82767 < 60.0); (void)(b_82767 = (b_82767 + 5.0))) {
(void)({ const Value t208254 = D9_82766; ({ const Value t208255[] = {({ const Value t208256 = D9_82766; ({ const Value t208257[] = {Value(b_82767), Value(1.5), Value(0.5)}; invoke(t208256, NM(40), SITE(129966), t208257, uint32_t(3)); }); }), listed({Value(184.0), Value(190.0), Value(194.0)})}; invoke(t208254, NM(101), SITE(129967), t208255, uint32_t(2)); }); });
} }
{ double h4_82768 = 6.0;
for (; (h4_82768 < 44.0); (void)(h4_82768 = (h4_82768 + 5.0))) {
{
(void)({ const Value t208259 = D9_82766; ({ const Value t208260[] = {({ const Value t208261 = D9_82766; ({ const Value t208262[] = {Value(22.4), Value(h4_82768), Value(0.5)}; invoke(t208261, NM(40), SITE(129968), t208262, uint32_t(3)); }); }), listed({Value(184.0), Value(190.0), Value(194.0)})}; invoke(t208259, NM(101), SITE(129969), t208260, uint32_t(2)); }); });
(void)({ const Value t208263 = D9_82766; ({ const Value t208264[] = {({ const Value t208265 = D9_82766; ({ const Value t208266[] = {Value(2.0), Value(h4_82768), Value(0.5)}; invoke(t208265, NM(40), SITE(129970), t208266, uint32_t(3)); }); }), listed({Value(184.0), Value(190.0), Value(194.0)})}; invoke(t208263, NM(101), SITE(129971), t208264, uint32_t(2)); }); });
}
} }
(void)({ const Value t208267 = D9_82766; ({ const Value t208268[] = {({ const Value t208269 = D9_82766; ({ const Value t208270[] = {Value(9.0), Value(6.4), Value(18.0), Value(10.0), Value(1.0)}; invoke(t208269, NM(259), SITE(129972), t208270, uint32_t(5)); }); }), TX(1435)}; invoke(t208267, NM(101), SITE(129973), t208268, uint32_t(2)); }); });
(void)({ const Value t208271 = D9_82766; ({ const Value t208272[] = {TX(12869), Value(1.1), TX(22), Value(0.9), Value(2.0)}; invoke(t208271, NM(330), SITE(129974), t208272, uint32_t(5)); }); });
return undefined;
}
// engineSize 126019
Value w14200(const Call& c) { Globals& G = *now_; (void)c;      
return G.engineSize_3722;
}
// fires 126021
Value w14202(const Call& c) { Globals& G = *now_; (void)c;      
return G.fires_3721;
}
// function 126496
Value w14279(const Call& c) { Globals& G = *now_; (void)c;     Value p2_83351 = c[0]; 
{ double n3_83352 = 0.0;
for (; (n3_83352 < 6.0); (n3_83352 = (n3_83352 + 1.0))) {
(void)({ const Value t210162 = p2_83351; ({ const Value t210163[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((std::cos((({ double t210164 = n3_83352; (t210164 * G.TAU58_3694); }) / 6.0)) * 0.04)), Value((std::sin((({ double t210165 = n3_83352; (t210165 * G.TAU58_3694); }) / 6.0)) * 0.04))})}), TX(3466), Value(0.008)}; invoke(t210162, NM(330), SITE(131178), t210163, uint32_t(3)); }); });
} }
return undefined;
}
// function 127122
Value w14369(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_83616 = c.fn->held_()[0]; const Value t_83617 = c.fn->held_()[1]; const bool late_83608 = truthy(c.fn->held_()[2]);  Value p3_83618 = c[0]; 
(void)({ const Value t210978 = p3_83618; ({ const Value t210979[] = {listed({listed({Value((-0.36)), Value(0.0)}), listed({Value(0.36), Value(0.0)}), listed({Value(0.36), Value(0.34)}), listed({Value((-0.36)), Value(0.34)})}), f14367(c2_83616, TX(13190), late_83608), G.INK6_3767, Value(0.008)}; invoke(t210978, NM(702), SITE(131631), t210979, uint32_t(4)); }); });
(void)({ const Value t210980 = p3_83618; ({ const Value t210981[] = {listed({listed({Value((-0.44)), Value(0.34)}), listed({Value(0.44), Value(0.34)}), listed({Value(0.0), Value(0.62)})}), f14367(TX(13191), TX(13192), late_83608), G.INK6_3767, Value(0.008)}; invoke(t210980, NM(702), SITE(131632), t210981, uint32_t(4)); }); });
if (truthy(t_83617)) {
(void)({ const Value t210982 = p3_83618; ({ const Value t210983[] = {t_83617, Value(0.0), Value(0.1), Value(0.15), TX(13193)}; invoke(t210982, NM(89), SITE(131633), t210983, uint32_t(5)); }); });
}
return undefined;
}
// pose2 127632
Value w14412(const Call& c) { Globals& G = *now_; (void)c;     Value o_83828 = c[0]; Value hip_83829 = c[1]; Value lean4_83830 = c[2]; Value nod_83831 = c[3]; Value l_83832 = c[4]; Value r_83833 = c[5]; 
(void)({ const Value t211339 = hip_83829; put(o_83828, Value(0.0), t211339); t211339; });
(void)({ const double t211340 = (num(lean4_83830) * G.D5_3799); put(o_83828, Value(1.0), Value(t211340)); t211340; });
(void)({ const double t211341 = (num(nod_83831) * G.D5_3799); put(o_83828, Value(2.0), Value(t211341)); t211341; });
(void)({ const double t211342 = 0.0; put(o_83828, Value(3.0), Value(t211342)); t211342; });
(void)({ const double t211343 = G.AN_3819; put(o_83828, Value(4.0), Value(t211343)); t211343; });
(void)({ const double t211344 = 0.0; put(o_83828, Value(5.0), Value(t211344)); t211344; });
(void)({ const double t211345 = 0.0; put(o_83828, Value(6.0), Value(t211345)); t211345; });
(void)({ const double t211346 = G.AN_3819; put(o_83828, Value(7.0), Value(t211346)); t211346; });
(void)({ const double t211347 = 0.0; put(o_83828, Value(8.0), Value(t211347)); t211347; });
(void)({ const Value t211348[] = {o_83828, Value(0.0), l_83832}; call(G.hand_3840, undefined, t211348, uint32_t(3)); });
(void)({ const Value t211349[] = {o_83828, Value(1.0), r_83833}; call(G.hand_3840, undefined, t211349, uint32_t(3)); });
return undefined;
}
// towing 129079
Value w14524(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_84378 = c[0]; 
Value g_84379 = get(self, NM(2849), SITE(133338)); Value m3_84380 = get(self, NM(1689), SITE(133339));
if (!truthy(get(self, NM(1961), SITE(133340)))) {
{
if (((({ Value t213363 = get(m3_84380, NM(0), SITE(133341)); less(t213363, Value((num(({ Value t213362 = get(self, NM(442), SITE(133342)); add(t213362, get(g_84379, NM(171), SITE(133343))); })) - 6.0)), 1); }) || less(get(self, NM(1219), SITE(133344)), Value(0.02), 1)) || equal(get(self, NM(9), SITE(133345)), TX(6681)))) {
return undefined;
}
(void)({ const Value t213365 = made(SHAPE(2013), {Value(0.0), Value((num(({ Value t213364 = get(self, NM(442), SITE(133346)); add(t213364, get(g_84379, NM(171), SITE(133347))); })) - 32.0)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1961), t213365, SITE(133348)); t213365; });
}
}
Value r_84381 = get(self, NM(1961), SITE(133349)); double gap3_84382 = ({ double t213367 = (num(({ Value t213366 = get(self, NM(442), SITE(133350)); add(t213366, get(g_84379, NM(171), SITE(133351))); })) - 0.55); (t213367 - num(get(r_84381, NM(0), SITE(133352)))); });
(void)({ const Value t213368 = r_84381; const Value t213370 = get(t213368, NM(89), SITE(133353)); const Value t213371 = add(t213370, dt_84378); set(t213368, NM(89), t213371, SITE(133354)); t213371; });
(void)({ const Value t213372 = r_84381; const Value t213374 = get(t213372, NM(127), SITE(133355)); const Value t213375 = add(t213374, dt_84378); set(t213372, NM(127), t213375, SITE(133356)); t213375; });
if (equal(get(r_84381, NM(283), SITE(133357)), Value(0.0))) {
{
(void)({ const Value t213376 = r_84381; const Value t213378 = get(t213376, NM(321), SITE(133358)); const Value t213379 = add(t213378, ({ const Value t213380[] = {Value((Jmin(5.5, std::sqrt(Jmax(0.0, (1.8 * gap3_84382)))) - num(get(r_84381, NM(321), SITE(133359))))), Value(((-3.0) * num(dt_84378))), Value((1.4 * num(dt_84378)))}; call(G.clamp18_3804, undefined, t213380, uint32_t(3)); })); set(t213376, NM(321), t213379, SITE(133360)); t213379; });
if (((gap3_84382 < 0.03) || (less(get(r_84381, NM(321), SITE(133361)), Value(0.02), 0) && less(get(r_84381, NM(89), SITE(133362)), Value(3.0), 1)))) {
{
(void)({ const double t213381 = 1.0; set(r_84381, NM(283), Value(t213381), SITE(133363)); t213381; });
(void)({ const double t213383 = ({ const double t213382 = 0.0; set(r_84381, NM(321), Value(t213382), SITE(133364)); t213382; }); set(r_84381, NM(127), Value(t213383), SITE(133365)); t213383; });
}
}
}
} else {
if (equal(get(r_84381, NM(283), SITE(133366)), Value(1.0))) {
{
(void)({ const Value t213385 = ({ const Value t213384[] = {Value((num(get(r_84381, NM(127), SITE(133367))) / 1.4))}; call(G.ease9_3806, undefined, t213384, uint32_t(1)); }); set(r_84381, NM(3237), t213385, SITE(133368)); t213385; });
if (less(get(r_84381, NM(127), SITE(133369)), Value(1.8), 1)) {
{
(void)({ const double t213386 = 2.0; set(r_84381, NM(283), Value(t213386), SITE(133370)); t213386; });
(void)({ const double t213387 = 0.0; set(r_84381, NM(127), Value(t213387), SITE(133371)); t213387; });
}
}
}
} else {
if (equal(get(r_84381, NM(283), SITE(133372)), Value(2.0))) {
{
(void)({ const Value t213389 = ({ const Value t213388[] = {Value((num(get(r_84381, NM(127), SITE(133373))) / 2.2))}; call(G.ease9_3806, undefined, t213388, uint32_t(1)); }); set(r_84381, NM(104), t213389, SITE(133374)); t213389; });
if (less(get(r_84381, NM(127), SITE(133375)), Value(2.8), 1)) {
(void)({ const double t213390 = 3.0; set(r_84381, NM(283), Value(t213390), SITE(133376)); t213390; });
}
}
} else {
{
(void)({ const double t213392 = Jmax((-6.0), ({ Value t213391 = get(r_84381, NM(321), SITE(133377)); (num(t213391) - (0.7 * num(dt_84378))); })); set(r_84381, NM(321), Value(t213392), SITE(133378)); t213392; });
(void)({ const Value t213393 = r_84381; const Value t213395 = get(t213393, NM(1428), SITE(133379)); const Value t213396 = add(t213395, Value((num(get(r_84381, NM(321), SITE(133380))) * num(dt_84378)))); set(t213393, NM(1428), t213396, SITE(133381)); t213396; });
}
}
}
}
(void)({ const Value t213397 = r_84381; const Value t213399 = get(t213397, NM(0), SITE(133382)); const Value t213400 = add(t213399, Value((num(get(r_84381, NM(321), SITE(133383))) * num(dt_84378)))); set(t213397, NM(0), t213400, SITE(133384)); t213400; });
(void)({ const Value t213401 = r_84381; const Value t213403 = get(t213401, NM(32), SITE(133385)); const Value t213404 = add(t213403, Value(((num(get(r_84381, NM(321), SITE(133386))) * num(dt_84378)) / 0.42))); set(t213401, NM(32), t213404, SITE(133387)); t213404; });
return undefined;
}
// function 131848
Value w14757(const Call& c) { (void)c;   const Value open10_85746 = c.fn->held_()[0];  Value __85765 = c[0]; Value g_85766 = c[1]; 
return ({ Value t217241 = add(TX(1369), g_85766); f14754(t217241, add(TX(13421), add(g_85766, Value(1.0))), 0.7, Value(1.4), 0.01, TX(26), open10_85746); });
}
// awake 132259
Value w14797(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(((less(get(self, NM(2188), SITE(137496)), Value(0.004), 1) && less(get(self, NM(3327), SITE(137497)), Value(0.004), 1)) && less(lengthOf(get(self, NM(3326), SITE(137498)), SITE(137499)), Value(0.0), 1)));
}
// function 132846
Value w14846(const Call& c) { (void)c;   const Value c2_86025 = c.fn->held_()[0];  Value x_86030 = c[0]; 
return Value(!equal(x_86030, get(c2_86025, NM(1), SITE(138242))));
}
// cue 132849
Value w14847(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_86031 = c[0]; Value pri_86032 = c[1]; Value late_86033 = c[2]; Value q2_86034 = c[3]; Value t218414 = c[4]; if (t218414.undef()) t218414 = Value(object()); const Value t218415 = t218414; needObject(t218415); Value t218416 = get(t218415, NM(449), SITE(138243)); if (t218416.undef()) t218416 = Value(0.3); Value far6_86035 = t218416; Value t218417 = get(t218415, NM(255), SITE(138244)); if (t218417.undef()) t218417 = null; Value pan3_86036 = t218417; Value t218418 = get(t218415, NM(376), SITE(138245)); if (t218418.undef()) t218418 = Value(0.0); Value dim6_86037 = t218418; Value t218419 = get(t218415, NM(3346), SITE(138246)); if (t218419.undef()) t218419 = Value(false); Value inHush_86038 = t218419; Value t218420 = get(t218415, NM(2407), SITE(138247)); if (t218420.undef()) t218420 = Value(false); Value layer_86039 = t218420; 
Value many4_86040 = element(({ Value t218421 = G.KIND11_3953; element(t218421, get(c2_86031, NM(1960), SITE(138248))); }), 3.0); Value p_86041 = made(SHAPE(2076), {c2_86031, pri_86032, add(get(self, NM(89), SITE(138249)), late_86033), q2_86034, far6_86035, ({ const Value t218424 = pan3_86036; !t218424.none() ? t218424 : Value(({ double t218423 = ((num(({ const Value t218422 = self; invoke(t218422, NM(1282), SITE(138250), nullptr, uint32_t(0)); })) * 2.0) - 1.0); (t218423 * (truthy(many4_86040) ? 0.35 : 0.85)); })); }), Value((1.0 + ({ double t218426 = ((num(({ const Value t218425 = self; invoke(t218425, NM(1282), SITE(138251), nullptr, uint32_t(0)); })) * 2.0) - 1.0); (t218426 * (truthy(many4_86040) ? 0.03 : 0.05)); }))), Value(({ Value t218431 = ({ Value t218430 = add(element(({ Value t218427 = G.KIND11_3953; element(t218427, get(c2_86031, NM(1960), SITE(138252))); }), 0.0), dim6_86037); add(t218430, Value((truthy(many4_86040) ? ({ double t218428 = ((-7.0) + (7.0 * num(q2_86034))); (t218428 + ((num(get(self, NM(3328), SITE(138253))) - 2.0) * 1.5)); }) : ((-2.0) * num(({ const Value t218429 = self; invoke(t218429, NM(1282), SITE(138254), nullptr, uint32_t(0)); })))))); }); (num(t218431) - (num(far6_86035) * 5.0)); })), inHush_86038, layer_86039, Value((truthy(many4_86040) ? ({ double t218433 = (3.5 + (10.0 * num(q2_86034))); (t218433 + (2.0 * num(({ const Value t218432 = self; invoke(t218432, NM(1282), SITE(138255), nullptr, uint32_t(0)); })))); }) : 99.0))});
(void)({ Value t218440 = get(self, NM(574), SITE(138260)); Value t218441 = get(c2_86031, NM(1960), SITE(138261)); ({ const Value t218439 = ({ Value t218438 = ({ Value t218435 = get(p_86041, NM(6), SITE(138256)); add(t218435, element(({ Value t218434 = G.KIND11_3953; element(t218434, get(c2_86031, NM(1960), SITE(138257))); }), 1.0)); }); add(t218438, Value((truthy(many4_86040) ? 0.0 : ({ double t218437 = (6.0 * num(({ const Value t218436 = self; invoke(t218436, NM(1282), SITE(138258), nullptr, uint32_t(0)); }))); (t218437 / num(add(Value(0.3), get(self, NM(3327), SITE(138259))))); })))); }); put(t218440, t218441, t218439); t218439; }); });
(void)({ const Value t218442 = get(self, NM(560), SITE(138262)); ({ const Value t218443[] = {p_86041}; invoke(t218442, NM(5), SITE(138263), t218443, uint32_t(1)); }); });
(void)({ const Value t218444 = self; ({ const Value t218445[] = {get(c2_86031, NM(1), SITE(138264))}; invoke(t218444, NM(1221), SITE(138265), t218445, uint32_t(1)); }); });
return undefined;
}
// load 132926
static Sleeper g14861(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t218578 = c[0]; if (t218578.undef()) t218578 = null; Value index_86075 = t218578; 
{ bool t218581 = false; Value t218580; try {
Value d_86076 = ({ const Value t218586 = index_86075; truthy(t218586) ? t218586 : (co_await Wait{({ const Value t218584 = ({ const Value t218582[] = {({ const Value t218583[] = {TX(13478), TX(12621)}; construct(global(NM(3027), SITE(138443)), t218583, uint32_t(2)); })}; call(global(NM(1221), SITE(138442)), undefined, t218582, uint32_t(1)); }); ({ const Value t218585[] = {Value(function(w14862, "", 1, {}, 2))}; invoke(t218584, NM(1232), SITE(138444), t218585, uint32_t(1)); }); })}); });
(void)({ const Value t218589 = ({ const Value t218587 = get(d_86076, NM(3326), SITE(138445)); ({ const Value t218588[] = {Value(function(w14863, "", 1, {}, 2))}; invoke(t218587, NM(41), SITE(138446), t218588, uint32_t(1)); }); }); set(self, NM(3326), t218589, SITE(138447)); t218589; });
(void)({ const Value t218590 = Value(object()); set(self, NM(1752), t218590, SITE(138448)); t218590; });
for (Walk t218591(get(self, NM(3326), SITE(138449))); t218591.next();) { Value c2_86087 = t218591.now();
(void)({ const Value t218595 = ({ const Value t218593 = get(self, NM(1752), SITE(138450)); const Value t218594 = get(c2_86087, NM(1960), SITE(138451)); Value t218592 = element(t218593, t218594); if (!truthy(t218592)) { t218592 = Value(array()); put(t218593, t218594, t218592); } t218592; }); ({ const Value t218596[] = {c2_86087}; invoke(t218595, NM(5), SITE(138452), t218596, uint32_t(1)); }); });
}
(void)({ const bool t218597 = true; set(self, NM(1765), Value(t218597), SITE(138453)); t218597; });
(void)({ const Value t218598 = add(get(self, NM(89), SITE(138454)), Value(6.0)); set(self, NM(3338), t218598, SITE(138455)); t218598; });
}
 catch (Thrown& t218579) { t218581 = true; t218580 = t218579.v; } if (t218581) { Value e_86088 = t218580;
(void)({ const Value t218599 = global(NM(2151), SITE(138456)); ({ const Value t218600[] = {TX(13479), e_86088}; invoke(t218599, NM(58), SITE(138457), t218600, uint32_t(2)); }); });
} }
co_return undefined;
}
Value w14861(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g14861(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// G14 132992
Value f14874(double v_86116, Value c2_86101) { 
Value g_86117 = ({ const Value t218741 = c2_86101; invoke(t218741, NM(3393), SITE(138602), nullptr, uint32_t(0)); });
(void)({ const double t218742 = v_86116; set(get(g_86117, NM(720), SITE(138603)), NM(610), Value(t218742), SITE(138604)); t218742; });
return g_86117;
}
// function 133228
Value w14909(const Call& c) { (void)c;     Value e_86206 = c[0]; 
return Value((({ double t219110 = ({ Value t219107 = ({ Value t219105 = ({ Value t219101 = ({ const Value t219097 = e_86206; ({ const Value t219098[] = {TX(253)}; invoke(t219097, NM(6), SITE(138911), t219098, uint32_t(1)); }); }); add(t219101, Value((0.6 * num(({ const Value t219099 = e_86206; ({ const Value t219100[] = {Value(700.0)}; invoke(t219099, NM(346), SITE(138912), t219100, uint32_t(1)); }); }))))); }); add(t219105, Value(({ double t219104 = (0.4 * num(({ const Value t219102 = e_86206; ({ const Value t219103[] = {TX(1644)}; invoke(t219102, NM(6), SITE(138913), t219103, uint32_t(1)); }); }))); (t219104 * double(equal(get(e_86206, NM(287), SITE(138914)), TX(19)))); }))); }); (num(t219107) * ({ double t219106 = (num(get(e_86206, NM(3413), SITE(138915))) * 1.6); (t219106 + (0.5 * num(get(e_86206, NM(389), SITE(138916))))); })); }); (t219110 * num(({ const Value t219108 = e_86206; ({ const Value t219109[] = {Value(85.0), Value(285.0), Value(8.0)}; invoke(t219108, NM(510), SITE(138917), t219109, uint32_t(3)); }); }))); }) * 0.8));
}
// function 133462
Value w15118(const Call& c) { Globals& G = *now_; (void)c;     Value e_86418 = c[0]; 
return ({ const Value t220461 = ({ const Value t220460[] = {Value(18.0), Value(21.5)}; call(G.run6_3986, undefined, t220460, uint32_t(2)); }); ({ const Value t220462[] = {e_86418}; call(t220461, undefined, t220462, uint32_t(1)); }); });
}
// function 133513
Value w15124(const Call& c) { (void)c;     Value e_86429 = c[0]; 
return Value(({ double t220496 = ({ double t220495 = ({ Value t220492 = ({ const Value t220488 = e_86429; ({ const Value t220489[] = {TX(1735), TX(1681), TX(13490)}; invoke(t220488, NM(6), SITE(139568), t220489, uint32_t(3)); }); }); (num(t220492) * num(({ const Value t220490 = e_86429; ({ const Value t220491[] = {Value((-6.0)), Value(0.0)}; invoke(t220490, NM(493), SITE(139569), t220491, uint32_t(2)); }); }))); }); (t220495 * num(({ const Value t220493 = e_86429; ({ const Value t220494[] = {Value(112.0), Value(176.0), Value(8.0)}; invoke(t220493, NM(510), SITE(139570), t220494, uint32_t(3)); }); }))); }); (t220496 * (truthy(get(e_86429, NM(2763), SITE(139571))) ? 0.5 : 1.2)); }));
}
// function 133593
Value w15200(const Call& c) { (void)c;     Value e_86505 = c[0]; 
return Value(({ Value t221033 = ({ const Value t221029 = e_86505; ({ const Value t221030[] = {TX(320), TX(253), TX(7569), TX(13171)}; invoke(t221029, NM(6), SITE(139860), t221030, uint32_t(4)); }); }); (num(t221033) * num(({ Value t221032 = ({ double t221031 = (num(get(e_86505, NM(3413), SITE(139861))) * 2.0); add(Value(t221031), get(e_86505, NM(3414), SITE(139862))); }); add(t221032, Value((0.3 * num(get(e_86505, NM(389), SITE(139863)))))); }))); }));
}
// do 134101
Value w15329(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value k_86797 = c.fn->held_()[0]; const Value x_86808 = c.fn->held_()[1]; const Value z2_86809 = c.fn->held_()[2]; const double L2_86799 = num(c.fn->held_()[3]);   
return ({ const Value t222374 = get(self, NM(133), SITE(140939)); ({ const Value t222375[] = {made(SHAPE(2095), {element(({ const Value t222376 = self; ({ const Value t222377[] = {k_86797}; invoke(t222376, NM(3443), SITE(140940), t222377, uint32_t(1)); }); }), 0.0), TX(1242), x_86808, z2_86809, Value(12.0), Value(Jmin(43.0, num(({ const Value t222378 = self; ({ const Value t222379[] = {Value(L2_86799), x_86808, z2_86809, Value(12.0)}; invoke(t222378, NM(3442), SITE(140941), t222379, uint32_t(4)); }); })))), Value(1.0), Value(2.0)})}; invoke(t222374, NM(866), SITE(140942), t222375, uint32_t(1)); }); });
}
// hall 135145
Value w15434(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value kind3_87234 = ({ const Value t224002 = ({ Value t224000; t224000 = ({ const Value t224001 = get(get(self, NM(3462), SITE(142520)), NM(284), SITE(142521)); if (t224001.none()) goto L223999; get(t224001, NM(3428), SITE(142522)); }); L223999: t224000; }); truthy(t224002) ? t224002 : TX(343); }); Value H5_87235 = ({ const Value t224004 = self; Value t224003 = get(t224004, NM(1356), SITE(142523)); if (!truthy(t224003)) { t224003 = Value(object()); set(t224004, NM(1356), t224003, SITE(142524)); } t224003; });
if ((({ Value t224005 = get(H5_87235, NM(424), SITE(142525)); equal(t224005, get(self, NM(3374), SITE(142526))); }) && equal(get(H5_87235, NM(9), SITE(142527)), kind3_87234))) {
return get(H5_87235, NM(546), SITE(142528));
}
Value c2_87236 = get(self, NM(3374), SITE(142529));
if (truthy(({ const bool t224007 = ({ Value t224006 = get(H5_87235, NM(424), SITE(142530)); equal(t224006, get(self, NM(3374), SITE(142531))); }); !t224007 ? Value(t224007) : get(H5_87235, NM(901), SITE(142532)); }))) {
{
Value old2_87241 = get(H5_87235, NM(901), SITE(142533)); Value o2_87242 = get(H5_87235, NM(546), SITE(142534));
(void)({ const Value t224008 = get(old2_87241, NM(720), SITE(142535)); ({ const Value t224009[] = {Value(0.0), get(c2_87236, NM(3375), SITE(142536)), Value(0.8)}; invoke(t224008, NM(3377), SITE(142537), t224009, uint32_t(3)); }); });
if (!truthy(get(get(self, NM(103), SITE(142538)), NM(3477), SITE(142539)))) {
(void)({ const Value t224010[] = {Value(function(w15435, "", 0, {old2_87241, o2_87242}, 2)), Value(5000.0)}; call(global(NM(1008), SITE(142540)), undefined, t224010, uint32_t(2)); });
}
}
}
Value b_87237 = ({ const Value t224012 = ({ const Value t224015 = H5_87235; Value t224014 = get(t224015, NM(20), SITE(142541)); if (!truthy(t224014)) { t224014 = Value(object()); set(t224015, NM(20), t224014, SITE(142542)); } t224014; }); const Value t224013 = add(kind3_87234, get(c2_87236, NM(3496), SITE(142543))); Value t224011 = element(t224012, t224013); if (!truthy(t224011)) { t224011 = ({ const Value t224016 = self; ({ const Value t224017[] = {c2_87236, element(G.ECHO_3993, kind3_87234)}; invoke(t224016, NM(450), SITE(142544), t224017, uint32_t(2)); }); }); put(t224012, t224013, t224011); } t224011; });
Value v_87238 = ({ const Value t224018 = c2_87236; invoke(t224018, NM(3499), SITE(142545), nullptr, uint32_t(0)); }); Value low9_87239 = ({ const Value t224019 = c2_87236; invoke(t224019, NM(3394), SITE(142546), nullptr, uint32_t(0)); }); Value out7_87240 = ({ const Value t224020 = c2_87236; invoke(t224020, NM(3393), SITE(142547), nullptr, uint32_t(0)); });
(void)({ const bool t224021 = false; set(v_87238, NM(3500), Value(t224021), SITE(142548)); t224021; });
(void)({ const Value t224022 = b_87237; set(v_87238, NM(1479), t224022, SITE(142549)); t224022; });
(void)({ const Value t224023 = TX(13483); set(low9_87239, NM(291), t224023, SITE(142550)); t224023; });
(void)({ const double t224024 = 180.0; set(get(low9_87239, NM(3395), SITE(142551)), NM(610), Value(t224024), SITE(142552)); t224024; });
(void)({ const Value t224025 = low9_87239; ({ const Value t224026[] = {v_87238}; invoke(t224025, NM(3385), SITE(142553), t224026, uint32_t(1)); }); });
(void)({ const Value t224027 = v_87238; ({ const Value t224028[] = {out7_87240}; invoke(t224027, NM(3385), SITE(142554), t224028, uint32_t(1)); }); });
(void)({ const Value t224029 = out7_87240; ({ const Value t224030[] = {get(self, NM(2012), SITE(142555))}; invoke(t224029, NM(3385), SITE(142556), t224030, uint32_t(1)); }); });
(void)({ const Value t224031 = c2_87236; set(H5_87235, NM(424), t224031, SITE(142557)); t224031; });
(void)({ const Value t224032 = kind3_87234; set(H5_87235, NM(9), t224032, SITE(142558)); t224032; });
(void)({ const Value t224033 = low9_87239; set(H5_87235, NM(546), t224033, SITE(142559)); t224033; });
(void)({ const Value t224034 = out7_87240; set(H5_87235, NM(901), t224034, SITE(142560)); t224034; });
return low9_87239;
}
// share 137117
Value w15625(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_88120 = c[0]; 
Value h4_88121 = get(self, NM(309), SITE(144872));
if (truthy(({ const bool t226670 = !truthy(h4_88121); t226670 ? Value(t226670) : get(self, NM(463), SITE(144873)); }))) {
return Value(1.0);
}
double mm_88122 = Jmin(60.0, num(({ const Value t226671 = get(h4_88121, NM(2514), SITE(144874)); truthy(t226671) ? t226671 : Value(0.0); }))); double vf_88123 = (22.2 * Jpow((Jmax(mm_88122, 0.3) / 7.0), (-0.259))); double swim2_88124 = ({ Value t226674 = ({ const Value t226672[] = {Value(mm_88122), Value(0.6), Value(1.8)}; call(G.ease_27, undefined, t226672, uint32_t(3)); }); (num(t226674) * num(({ const Value t226673[] = {v_88120, Value((0.66 * vf_88123)), Value((1.21 * vf_88123))}; call(G.ease_27, undefined, t226673, uint32_t(3)); }))); });
double g_88125 = (((1.0 - (((0.35 * Jmin(1.0, mm_88122)) * Jmin(num(v_88120), 36.0)) / 36.0)) * (1.0 - ({ double t226676 = (0.09 * num(({ const Value t226675[] = {Value(mm_88122), Value(1.0), Value(2.5)}; call(G.ease_27, undefined, t226675, uint32_t(3)); }))); (t226676 * Jmin(1.0, (num(v_88120) / 14.0))); }))) * (1.0 - (0.9 * swim2_88124)));
(void)(g_88125 = ({ double t226680 = g_88125; (t226680 + ({ double t226679 = ({ double t226677 = Jmin(g_88125, 0.1); (t226677 - g_88125); }); (t226679 * num(({ const Value t226678[] = {get(h4_88121, NM(2698), SITE(144875)), Value(0.0), Value(0.6)}; call(G.ease_27, undefined, t226678, uint32_t(3)); }))); })); }));
return Value(({ double t226683 = g_88125; (t226683 + ({ double t226682 = ({ double t226681 = Jmin(g_88125, 0.04); (t226681 - g_88125); }); (t226682 * num(get(h4_88121, NM(2678), SITE(144876)))); })); }));
}
// clamp23 137542
Value w15663(const Call& c) { (void)c;     Value x_88406 = c[0]; Value t227276 = c[1]; if (t227276.undef()) t227276 = Value(0.0); Value a2_88407 = t227276; Value t227277 = c[2]; if (t227277.undef()) t227277 = Value(1.0); Value b_88408 = t227277; 
return (less(x_88406, a2_88407, 0) ? a2_88407 : (less(x_88406, b_88408, 1) ? b_88408 : x_88406));
}
// q2 138222
Value f15727(Value text2_88627, Value cls_88628, Value first3_88629, bool rest5_88619, Value n3_88616) { if (missing(first3_88629)) first3_88629 = Value(true); 
return ({ const Value t228192 = global(NM(2), SITE(146512)); ({ const Value t228193[] = {listed({text2_88627, glue({cls_88628, TX(13719), ((rest5_88619 && !equal(({ Value t228195; t228195 = ({ const Value t228196 = n3_88616; if (t228196.none()) goto L228194; get(t228196, NM(88), SITE(146513)); }); L228194: t228195; }), TX(341))) ? TX(13720) : TX(26))})}), made(SHAPE(2207), {first3_88629})}; invoke(t228192, NM(542), SITE(146514), t228193, uint32_t(2)); }); });
}
// arrow 138234
Value w15728(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_88630 = c[0]; Value w_88631 = c[1]; Value y_88632 = c[2]; 
if (!equal(({ const Value t228201 = ({ Value t228198; t228198 = ({ const Value t228200 = get(({ const Value t228199 = get(self, NM(3282), SITE(146515)); invoke(t228199, NM(3540), SITE(146516), nullptr, uint32_t(0)); }), NM(2184), SITE(146517)); if (t228200.none()) goto L228197; get(t228200, NM(840), SITE(146518)); }); L228197: t228198; }); !t228201.none() ? t228201 : Value(1.0); }), Value(2.0))) {
return undefined;
}
Value D9_88633 = get(self, NM(859), SITE(146519)); Value f3_88634 = get(self, NM(556), SITE(146520)); Value on13_88635 = ({ const Value t228203 = ({ const Value t228202 = get(D9_88633, NM(478), SITE(146521)); !truthy(t228202) ? t228202 : Value(!truthy(get(D9_88633, NM(546), SITE(146522)))); }); !truthy(t228203) ? t228203 : get(f3_88634, NM(635), SITE(146523)); });
(void)({ const Value t228208 = ({ Value t228207 = ({ const Value t228204 = get(self, NM(3551), SITE(146524)); truthy(t228204) ? t228204 : Value(0.0); }); add(t228207, Value((({ double t228206 = (truthy(on13_88635) ? 1.0 : 0.0); (t228206 - num(({ const Value t228205 = get(self, NM(3551), SITE(146525)); truthy(t228205) ? t228205 : Value(0.0); }))); }) * 0.25))); }); set(self, NM(3551), t228208, SITE(146526)); t228208; });
if (less(get(self, NM(3551), SITE(146527)), Value(0.03), 0)) {
return undefined;
}
bool lit6_88636 = (Jmod((num(get(self, NM(90), SITE(146528))) * 1.45), 1.0) < 0.55); double X_88637 = Jround((num(w_88631) / 2.0)); double Y_88638 = Jround(num(y_88632));
(void)({ const Value t228209 = x_88630; invoke(t228209, NM(54), SITE(146529), nullptr, uint32_t(0)); });
(void)({ const double t228210 = (num(get(self, NM(3551), SITE(146530))) * 0.6); set(x_88630, NM(72), Value(t228210), SITE(146531)); t228210; });
(void)({ const Value t228211 = TX(13721); set(x_88630, NM(49), t228211, SITE(146532)); t228211; });
(void)({ const Value t228212 = x_88630; invoke(t228212, NM(148), SITE(146533), nullptr, uint32_t(0)); });
(void)({ const Value t228213 = x_88630; ({ const Value t228214[] = {Value((X_88637 + 4.0)), Value(Y_88638), Value(14.0), Value(0.0), Value(7.0)}; invoke(t228213, NM(162), SITE(146534), t228214, uint32_t(5)); }); });
(void)({ const Value t228215 = x_88630; invoke(t228215, NM(74), SITE(146535), nullptr, uint32_t(0)); });
(void)({ const double t228216 = (num(get(self, NM(3551), SITE(146536))) * (lit6_88636 ? 1.0 : 0.25)); set(x_88630, NM(72), Value(t228216), SITE(146537)); t228216; });
(void)({ const Value t228217 = TX(13722); set(x_88630, NM(49), t228217, SITE(146538)); t228217; });
(void)({ const Value t228218 = x_88630; invoke(t228218, NM(148), SITE(146539), nullptr, uint32_t(0)); });
(void)({ const Value t228219 = x_88630; ({ const Value t228220[] = {Value((X_88637 + 13.0)), Value(Y_88638)}; invoke(t228219, NM(149), SITE(146540), t228220, uint32_t(2)); }); });
(void)({ const Value t228221 = x_88630; ({ const Value t228222[] = {Value((X_88637 + 4.0)), Value((Y_88638 - 7.0))}; invoke(t228221, NM(62), SITE(146541), t228222, uint32_t(2)); }); });
(void)({ const Value t228223 = x_88630; ({ const Value t228224[] = {Value((X_88637 + 4.0)), Value((Y_88638 - 3.0))}; invoke(t228223, NM(62), SITE(146542), t228224, uint32_t(2)); }); });
(void)({ const Value t228225 = x_88630; ({ const Value t228226[] = {Value((X_88637 - 5.0)), Value((Y_88638 - 3.0))}; invoke(t228225, NM(62), SITE(146543), t228226, uint32_t(2)); }); });
(void)({ const Value t228227 = x_88630; ({ const Value t228228[] = {Value((X_88637 - 5.0)), Value((Y_88638 + 3.0))}; invoke(t228227, NM(62), SITE(146544), t228228, uint32_t(2)); }); });
(void)({ const Value t228229 = x_88630; ({ const Value t228230[] = {Value((X_88637 + 4.0)), Value((Y_88638 + 3.0))}; invoke(t228229, NM(62), SITE(146545), t228230, uint32_t(2)); }); });
(void)({ const Value t228231 = x_88630; ({ const Value t228232[] = {Value((X_88637 + 4.0)), Value((Y_88638 + 7.0))}; invoke(t228231, NM(62), SITE(146546), t228232, uint32_t(2)); }); });
(void)({ const Value t228233 = x_88630; invoke(t228233, NM(158), SITE(146547), nullptr, uint32_t(0)); });
(void)({ const Value t228234 = x_88630; invoke(t228234, NM(74), SITE(146548), nullptr, uint32_t(0)); });
(void)({ const Value t228235 = x_88630; invoke(t228235, NM(61), SITE(146549), nullptr, uint32_t(0)); });
return undefined;
}
// test 138854
Value w15807(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t229016 = Value(array()); set(self, NM(2585), t229016, SITE(147492)); t229016; });
(void)({ const Value t229017 = self; ({ const Value t229018[] = {Value(350.0), Value(0.8), Value(0.0)}; invoke(t229017, NM(832), SITE(147493), t229018, uint32_t(3)); }); });
(void)({ const Value t229019 = self; ({ const Value t229020[] = {Value(350.0), Value(0.0), Value(0.8), Value(550.0)}; invoke(t229019, NM(832), SITE(147494), t229020, uint32_t(4)); }); });
(void)({ const Value t229021 = self; ({ const Value t229022[] = {Value(80.0), Value(0.9), Value(0.5), Value(1100.0)}; invoke(t229021, NM(832), SITE(147495), t229022, uint32_t(4)); }); });
(void)({ const Value t229023 = self; ({ const Value t229024[] = {Value(80.0), Value(0.9), Value(0.5), Value(1400.0)}; invoke(t229023, NM(832), SITE(147496), t229024, uint32_t(4)); }); });
{ double i_88884 = 0.0;
for (; (i_88884 < 9.0); (i_88884 = (i_88884 + 1.0))) {
(void)({ const Value t229026 = self; ({ const Value t229027[] = {Value(45.0), Value(0.15), Value(0.7), Value((1750.0 + (i_88884 * 75.0)))}; invoke(t229026, NM(832), SITE(147497), t229027, uint32_t(4)); }); });
} }
return undefined;
}
// total 139923
Value w15903(const Call& c) { Globals& G = *now_; (void)c;     Value l_89095 = c[0]; 
return ({ const Value t229379[] = {({ const Value t229385 = ({ const Value t229383 = ({ const Value t229381 = ({ Arr* t229380 = array(1); spread(t229380, l_89095); Value{t229380}; }); ({ const Value t229382[] = {Value(function(w15904, "", 1, {}, 2))}; invoke(t229381, NM(4), SITE(147756), t229382, uint32_t(1)); }); }); ({ const Value t229384[] = {Value(function(w15905, "", 2, {}, 2))}; invoke(t229383, NM(21), SITE(147757), t229384, uint32_t(1)); }); }); ({ const Value t229386[] = {Value(0.0), Value(8.0)}; invoke(t229385, NM(358), SITE(147758), t229386, uint32_t(2)); }); })}; call(G.sum3_4123, undefined, t229379, uint32_t(1)); });
}
// ok 140363
Value w15972(const Call& c) { (void)c;     Value s2_89195 = c[0]; 
return lengthOf(get(s2_89195, NM(1371), SITE(147907)), SITE(147908));
}
// ok 140376
Value w16008(const Call& c) { (void)c;     Value s2_89215 = c[0]; 
return ({ const Value t229624 = get(s2_89215, NM(1371), SITE(147935)); ({ const Value t229625[] = {Value(function(w16009, "", 1, {s2_89215}, 2))}; invoke(t229624, NM(8), SITE(147936), t229625, uint32_t(1)); }); });
}
// fits 141267
Value w16128(const Call& c) { Globals& G = *now_; (void)c;     Value i_89509 = c[0]; 
return Value((less(get(element(G.CARS3_4135, i_89509), NM(1807), SITE(148825)), Value(0.0), 1) || equal(i_89509, Value(1.0))));
}
// mixJob 141270
Value w16133(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89517 = c[0]; Value c2_89518 = c[1]; Value who4_89519 = c[2]; 
return made(SHAPE(2242), {(equal(who4_89519, TX(2701)) ? Value(0.0) : ({ const Value t230813[] = {Value((1.6 * num(get(element(G.HANDS_4159, who4_89519), NM(1535), SITE(148834)))))}; call(G.round52_4125, undefined, t230813, uint32_t(1)); })), (equal(who4_89519, TX(2701)) ? (truthy(({ Value t230816; t230816 = ({ const Value t230817 = c2_89518; if (t230817.none()) goto L230815; get(t230817, NM(1812), SITE(148836)); }); L230815: t230816; })) ? Value(0.03) : ({ const Value t230814[] = {Value((0.4 * (1.0 - (num(get(s2_89517, NM(1862), SITE(148835))) / 100.0)))), Value(0.04), Value(0.4)}; call(G.clamp28_4120, undefined, t230814, uint32_t(3)); })) : Value((equal(who4_89519, TX(2707)) ? 0.01 : 0.2)))});
}
// roundPay 141876
Value w16162(const Call& c) { (void)c;     Value s2_89577 = c[0]; Value e_89578 = c[1]; 
double k_89579 = ({ Value t230907 = get(e_89578, NM(939), SITE(148931)); (num(t230907) - num(get(e_89578, NM(40), SITE(148932)))); });
return (truthy(({ const Value t230911 = ({ Value t230909; t230909 = ({ const Value t230910 = get(e_89578, NM(1882), SITE(148936)); if (t230910.none()) goto L230908; lengthOf(t230910, SITE(148937)); }); L230908: t230909; }); !truthy(t230911) ? t230911 : Value((k_89579 > 0.0)); })) ? glue({TX(14089), f16163(element(get(e_89578, NM(1882), SITE(148933)), (k_89579 - 1.0)), s2_89577, e_89578), TX(14090), f16163(element(get(e_89578, NM(1882), SITE(148934)), k_89579), s2_89577, e_89578), TX(2621), (truthy(get(e_89578, NM(1808), SITE(148935))) ? TX(14091) : TX(26))}) : TX(26));
}
// function 142341
Value w16210(const Call& c) { (void)c;   const Value c2_89680 = c.fn->held_()[0];  Value x_89681 = c[0]; 
return Value(({ Value t231259 = get(x_89681, NM(1), SITE(149386)); equal(t231259, get(c2_89680, NM(1), SITE(149387))); }));
}
// function 142417
Value w16261(const Call& c) { (void)c;     Value x_89783 = c[0]; 
return get(get(x_89783, NM(659), SITE(149941)), NM(639), SITE(149942));
}
// function 142783
Value w16371(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value host4_90031 = c.fn->held_()[0]; const Value S37_90030 = c.fn->held_()[1]; const Value car3_90027 = c.fn->held_()[2]; const Value broke_90028 = c.fn->held_()[3];   
Value t2_90034 = get(host4_90031, NM(916), SITE(150933));
if ((({ Value t232638 = get(S37_90030, NM(2177), SITE(150934)); equal(t232638, get(car3_90027, NM(302), SITE(150935))); }) && (less(get(t2_90034, NM(1780), SITE(150936)), Value(0.0), 2) || less(get(t2_90034, NM(1800), SITE(150937)), Value(0.0), 2)))) {
{
(void)({ const Value t232639[] = {get(self, NM(341), SITE(150939))}; call(global(NM(2196), SITE(150938)), undefined, t232639, uint32_t(1)); });
(void)({ const Value t232640[] = {Value(function(w16372, "", 0, {S37_90030, broke_90028}, 2)), Value(2600.0)}; call(global(NM(1008), SITE(150940)), undefined, t232640, uint32_t(2)); });
}
}
return undefined;
}
// function 142787
Value w16372(const Call& c) { (void)c;   const Value S37_90030 = c.fn->held_()[0]; const Value broke_90028 = c.fn->held_()[1];   
return ({ const Value t232644 = ({ Value t232642; t232642 = ({ const Value t232643 = get(S37_90030, NM(2158), SITE(150941)); if (t232643.none()) goto L232641; get(t232643, NM(1855), SITE(150942)); }); L232641: t232642; }); !truthy(t232644) ? t232644 : call(broke_90028, undefined, nullptr, uint32_t(0)); });
}
// pumping 143441
Value w16429(const Call& c) { (void)c;     Value t_90127 = c[0]; Value s2_90128 = c[1]; 
return (({ Value t232843 = get(s2_90128, NM(856), SITE(151174)); !equal(t232843, ({ 0.0; undefined; })); }) ? get(s2_90128, NM(856), SITE(151173)) : Value((Jmod(num(t_90127), 53.0) > 43.0)));
}
// function 143919
Value w16488(const Call& c) { (void)c;     Value p3_90314 = c[0]; 
(void)({ const Value t233347 = p3_90314; ({ const Value t233348[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.3), TX(14602)}; invoke(t233347, NM(313), SITE(151663), t233348, uint32_t(5)); }); });
(void)({ const Value t233349 = p3_90314; ({ const Value t233350[] = {Value(28.0), Value(0.06), Value(0.06), Value(0.075), made(SHAPE(2334), {TX(3685), TX(1454), Value(0.0)})}; invoke(t233349, NM(907), SITE(151664), t233350, uint32_t(5)); }); });
(void)({ const Value t233351 = p3_90314; ({ const Value t233352[] = {listed({listed({Value(0.3), Value(0.22)}), listed({Value(0.27), Value(0.15)})}), TX(3619), Value(0.006)}; invoke(t233351, NM(330), SITE(151665), t233352, uint32_t(3)); }); });
(void)({ const Value t233353 = p3_90314; ({ const Value t233354[] = {TX(14603), Value(0.33), Value(0.23), Value(0.05), TX(3619)}; invoke(t233353, NM(89), SITE(151666), t233354, uint32_t(5)); }); });
(void)({ const Value t233355 = p3_90314; ({ const Value t233356[] = {Value(0.02), Value(0.28), Value(0.008), TX(3619), Value(0.0)}; invoke(t233355, NM(133), SITE(151667), t233356, uint32_t(5)); }); });
(void)({ const Value t233357 = p3_90314; ({ const Value t233358[] = {Value(0.4), Value(0.28), Value(0.008), TX(3619), Value(0.0)}; invoke(t233357, NM(133), SITE(151668), t233358, uint32_t(5)); }); });
return undefined;
}
// on3 144058
Value w16541(const Call& c) { (void)c;     Value t_90360 = c[0]; Value a2_90361 = c[1]; Value b_90362 = c[2]; 
return Value((less(t_90360, a2_90361, 3) && less(t_90360, b_90362, 0)));
}
// lidAt 144907
Value w16633(const Call& c) { (void)c;     Value shop2_90631 = c[0]; Value x_90632 = c[1]; 
Value L2_90633 = get(get(get(shop2_90631, NM(907), SITE(152184)), NM(1161), SITE(152185)), NM(850), SITE(152186)); Value q2_90634 = ({ const Value t234127 = L2_90633; !truthy(t234127) ? t234127 : (truthy(get(get(shop2_90631, NM(540), SITE(152189)), NM(660), SITE(152190))) ? get(L2_90633, NM(752), SITE(152187)) : get(L2_90633, NM(1697), SITE(152188))); });
Value y_90635 = Value(0.0); double r_90636 = 0.0;
if (truthy(q2_90634)) {
{ double n3_90637 = 1.0;
for (; ({ double t234129 = n3_90637; less(Value(t234129), lengthOf(q2_90634, SITE(152191)), 0); }); (n3_90637 = (n3_90637 + 1.0))) {
{
const Value t234130 = listOf(element(q2_90634, (n3_90637 - 1.0))); Value a2_90638 = element(t234130, 0.0); Value b_90639 = element(t234130, 1.0); const Value t234131 = listOf(element(q2_90634, n3_90637)); Value c2_90640 = element(t234131, 0.0); Value d_90641 = element(t234131, 1.0);
if ((((std::fabs((num(c2_90640) - num(a2_90638))) > 0.01) && less(x_90632, Value(Jmin(num(a2_90638), num(c2_90640))), 3)) && less(x_90632, Value(Jmax(num(a2_90638), num(c2_90640))), 2))) {
{
Value v_90642 = add(b_90639, Value(({ double t234133 = ({ double t234132 = (num(d_90641) - num(b_90639)); (t234132 * (num(x_90632) - num(a2_90638))); }); (t234133 / (num(c2_90640) - num(a2_90638))); })));
if (less(v_90642, y_90635, 1)) {
{
(void)(y_90635 = v_90642);
(void)(r_90636 = std::atan(({ double t234134 = (num(d_90641) - num(b_90639)); (t234134 / (num(c2_90640) - num(a2_90638))); })));
}
}
}
}
}
} }
}
return (less(y_90635, Value(0.3), 1) ? listed({y_90635, Value(r_90636)}) : null);
}
// hauled 145037
Value w16650(const Call& c) { Globals& G = *now_; (void)c;     Value a2_90696 = c[0]; Value b_90697 = c[1]; 
return ({ const Value t234233 = ({ const Value t234232[] = {a2_90696, b_90697}; call(G.tugs_4394, undefined, t234232, uint32_t(2)); }); ({ const Value t234234[] = {Value(function(w16651, "", 1, {}, 2))}; invoke(t234233, NM(41), SITE(152282), t234234, uint32_t(1)); }); });
}
// function 145114
Value w16663(const Call& c) { Globals& G = *now_; (void)c;     Value p2_90722 = c[0]; 
(void)({ const Value t234292 = p2_90722; ({ const Value t234293[] = {Value(0.0), Value(0.0), Value(0.026), G.BRASS_4430}; invoke(t234292, NM(133), SITE(152321), t234293, uint32_t(4)); }); });
(void)({ const Value t234294 = p2_90722; ({ const Value t234295[] = {Value(0.0), Value(0.0), Value(0.02), TX(3974), Value(0.0)}; invoke(t234294, NM(133), SITE(152322), t234295, uint32_t(5)); }); });
(void)({ const Value t234296 = p2_90722; ({ const Value t234297[] = {listed({listed({Value(0.0), Value(0.026)}), listed({Value((-0.1)), Value(0.1)})}), G.BRASS_4430, Value(0.005)}; invoke(t234296, NM(330), SITE(152323), t234297, uint32_t(3)); }); });
return undefined;
}
// plan 145260
Value w16726(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan7_6047;
}
// function 145757
Value w16779(const Call& c) { (void)c;   const Value u_90891 = c.fn->held_()[0]; const Value c2_90889 = c.fn->held_()[1]; Box* n3_90890 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value p_90892 = c[0]; 
return ({ const Value t234796 = p_90892; ({ const Value t234797[] = {Value(({ double t234799 = (num(u_90891) * 0.5); (t234799 + (0.05 * std::sin(num(({ Value t234798 = get(c2_90889, NM(89), SITE(152743)); add(t234798, Value((num(n3_90890->v) * 2.0))); }))))); })), Value(0.0), Value((0.08 + (num(u_90891) * 0.2))), listed({Value(210.0), Value(214.0), Value(216.0)}), Value((0.3 * (1.0 - num(u_90891))))}; invoke(t234796, NM(78), SITE(152744), t234797, uint32_t(5)); }); });
}
// function 145918
Value w16805(const Call& c) { (void)c;   const Value p_90951 = c.fn->held_()[0];  Value q2_90957 = c[0]; Value n3_90958 = c[1]; 
(void)({ const Value t235003 = p_90951; ({ const Value t235004[] = {q2_90957, Value(0.14), Value((0.735 - (num(n3_90958) * 0.05))), Value(0.036), TX(3956), TX(35)}; invoke(t235003, NM(89), SITE(152881), t235004, uint32_t(6)); }); });
return undefined;
}
// function 146452
Value w16852(const Call& c) { (void)c;   const double u_91076 = num(c.fn->held_()[0]);  Value p_91079 = c[0]; 
return ({ const Value t235371 = p_91079; ({ const Value t235372[] = {Value(0.0), Value(0.0), Value(function(w16853, "", 1, {Value(u_91076)}, 2))}; invoke(t235371, NM(546), SITE(153112), t235372, uint32_t(3)); }); });
}
// function 147150
Value w16975(const Call& c) { Globals& G = *now_; (void)c;     Value p2_91383 = c[0]; 
return ({ const Value t236322[] = {p2_91383, Value(0.8)}; call(G.shadesOn_4563, undefined, t236322, uint32_t(2)); });
}
// function 148994
Value w17156(const Call& c) { (void)c;   const Value front5_91880 = c.fn->held_()[0]; const Value gone2_91881 = c.fn->held_()[1];  Value q3_91884 = c[0]; 
return Value((({ Value t237317 = element(q3_91884, 0.0); less(t237317, Value((num(front5_91880) - 0.1)), 0); }) && ({ Value t237318 = element(q3_91884, 0.0); less(t237318, add(gone2_91881, Value(0.3)), 1); })));
}
// load 149643
static Sleeper g17267(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value c2_92149 = c[0]; Value room7_92150 = c[1]; Value only2_92151 = c[2]; 
Box* miss_92160 = box();
Value get_92152 = Value(function(w17268, "get", 2, {}, 2)); Value I2_92153 = ({ const Value t238080 = self; Value t238079 = get(t238080, NM(3699), SITE(155084)); if (!truthy(t238079)) { t238079 = get((co_await Wait{({ const Value t238081[] = {add(get(self, NM(3698), SITE(155086)), TX(15080)), TX(15081)}; call(get_92152, undefined, t238081, uint32_t(2)); })}), NM(3326), SITE(155087)); set(t238080, NM(3699), t238079, SITE(155085)); } t238079; }); Value mine4_92155 = (truthy(only2_92151) ? ({ const Value t238083 = ({ Arr* t238082 = array(1); spread(t238082, only2_92151); Value{t238082}; }); ({ const Value t238084[] = {Value(function(w17271, "", 1, {I2_92153}, 2))}; invoke(t238083, NM(588), SITE(155088), t238084, uint32_t(1)); }); }) : ({ const Value t238085 = global(NM(2), SITE(155089)); ({ const Value t238086[] = {I2_92153}; invoke(t238085, NM(557), SITE(155090), t238086, uint32_t(1)); }); })); Value s2_92156 = get(self, NM(310), SITE(155091)); Value new__92157 = Value(function(w17272, "new_", 1, {self}, 2));
Value l_92158 = ({ const Value t238088 = ({ const Value t238087[] = {mine4_92155}; call(new__92157, undefined, t238087, uint32_t(1)); }); ({ const Value t238089[] = {Value(function(w17274, "", 2, {I2_92153}, 2))}; invoke(t238088, NM(21), SITE(155092), t238089, uint32_t(1)); }); }); Value put5_92159 = Value(function(w17275, "put5", 2, {c2_92149, Value(reinterpret_cast<uint64_t>(miss_92160), 0), self}, 2));
miss_92160->v = Value(0.0);
Value some2_92161 = Value(function(w17276, "some2", 0, {l_92158, c2_92149, get_92152, put5_92159, Value(reinterpret_cast<uint64_t>(miss_92160), 0), self}, 2));
(void)(co_await Wait{({ const Value t238090 = global(NM(1742), SITE(155093)); ({ const Value t238091[] = {listed({call(some2_92161, undefined, nullptr, uint32_t(0)), call(some2_92161, undefined, nullptr, uint32_t(0)), call(some2_92161, undefined, nullptr, uint32_t(0))})}; invoke(t238090, NM(396), SITE(155094), t238091, uint32_t(1)); }); })});
Value theirs_92162 = ({ const Value t238094 = (truthy(only2_92151) ? ({ Arr* t238092 = array(1); spread(t238092, only2_92151); Value{t238092}; }) : ({ const Value t238093 = element(G.NEEDS_4673, room7_92150); truthy(t238093) ? t238093 : Value(array()); })); ({ const Value t238095[] = {Value(function(w17277, "", 1, {I2_92153}, 2))}; invoke(t238094, NM(4), SITE(155095), t238095, uint32_t(1)); }); });
if (truthy(({ const Value t238097 = ({ const Value t238096 = lengthOf(theirs_92162, SITE(155096)); !truthy(t238096) ? t238096 : Value(!truthy(get(s2_92156, NM(1765), SITE(155097)))); }); !truthy(t238097) ? t238097 : get(s2_92156, NM(673), SITE(155098)); }))) {
(void)(co_await Wait{({ const Value t238098 = s2_92156; ({ const Value t238099[] = {({ const Value t238100 = get(s2_92156, NM(287), SITE(155099)); !t238100.none() ? t238100 : TX(12); })}; invoke(t238098, NM(673), SITE(155100), t238099, uint32_t(1)); }); })});
}
for (Walk t238101(({ const Value t238102[] = {({ const Value t238103 = theirs_92162; ({ const Value t238104[] = {Value(function(w17278, "", 1, {s2_92156}, 2))}; invoke(t238103, NM(588), SITE(155101), t238104, uint32_t(1)); }); })}; call(new__92157, undefined, t238102, uint32_t(1)); })); t238101.next();) { Value n3_92182 = t238101.now();
if (equal(get(self, NM(1854), SITE(155102)), c2_92149)) {
{
Value b_92183 = (co_await Wait{({ const Value t238105 = s2_92156; ({ const Value t238106[] = {n3_92182}; invoke(t238105, NM(1221), SITE(155103), t238106, uint32_t(1)); }); })});
(void)({ const Value t238107[] = {n3_92182, ({ const Value t238112 = b_92183; !truthy(t238112) ? t238112 : (co_await Wait{({ const Value t238110 = f17269(({ const Value t238108 = b_92183; ({ const Value t238109[] = {Value(0.0)}; invoke(t238108, NM(358), SITE(155104), t238109, uint32_t(1)); }); }), c2_92149); ({ const Value t238111[] = {Value(function(w17279, "", 0, {}, 2))}; invoke(t238110, NM(2310), SITE(155105), t238111, uint32_t(1)); }); })}); })}; call(put5_92159, undefined, t238107, uint32_t(2)); });
}
} else {
(void)({ const Value t238113 = get(self, NM(1970), SITE(155106)); ({ const Value t238114[] = {n3_92182}; invoke(t238113, NM(611), SITE(155107), t238114, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t238115 = miss_92160->v; !truthy(t238115) ? t238115 : Value(equal(get(self, NM(1854), SITE(155108)), c2_92149)); }))) {
throw Thrown{({ const Value t238116[] = {add(miss_92160->v, TX(15082))}; construct(global(NM(1465), SITE(155109)), t238116, uint32_t(1)); })};
}
co_return undefined;
}
Value w17267(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17267(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// readable 149909
Value w17302(const Call& c) { (void)c;     Value x_92270 = c[0]; 
Value f3_92271 = get(x_92270, NM(53), SITE(155439));
(void)({ const Value t238472 = Value(function(w17303, "", 4, {x_92270, f3_92271}, 2)); set(x_92270, NM(53), t238472, SITE(155440)); t238472; });
return Value(function(w17304, "", 0, {x_92270}, 2));
}
// function 150179
Value w17345(const Call& c) { (void)c;   Box* X_92363 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Y_92364 = c.fn->held_()[1];  Value q2_92367 = c[0]; 
double dx_92368 = ({ double t238990 = ({ Value t238987 = get(q2_92367, NM(0), SITE(155976)); (num(t238987) - num(X_92363->v)); }); Jmax(Jmax(t238990, 0.0), ({ double t238989 = ({ Value t238988 = X_92363->v; (num(t238988) - num(get(q2_92367, NM(0), SITE(155977)))); }); (t238989 - num(get(q2_92367, NM(32), SITE(155978)))); })); }); double dy_92369 = ({ double t238992 = (num(get(q2_92367, NM(33), SITE(155979))) - num(Y_92364)); Jmax(Jmax(t238992, 0.0), ({ double t238991 = (num(Y_92364) - num(get(q2_92367, NM(33), SITE(155980)))); (t238991 - num(get(q2_92367, NM(103), SITE(155981)))); })); });
return listed({Value(((Jhypot(dx_92368, dy_92369) * 40.0) + std::sqrt(({ Value t238993 = get(q2_92367, NM(32), SITE(155982)); (num(t238993) * num(get(q2_92367, NM(103), SITE(155983)))); })))), q2_92367, Value(Jhypot(dx_92368, dy_92369))});
}
// has8 150745
Value f17455(Value f3_92699, Value car3_92696) { 
return ({ const Value t240061 = get(car3_92696, NM(1801), SITE(157041)); ({ const Value t240062[] = {Value(function(w17456, "", 1, {f3_92699}, 2))}; invoke(t240061, NM(8), SITE(157042), t240062, uint32_t(1)); }); });
}
// play 151229
Value w17532(const Call& c) { (void)c;   const Value d_92890 = c.fn->held_()[0];  Value c2_92893 = c[0]; 
return f5309(c2_92893, d_92890);
}
// function 151345
Value w17550(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value app_92924 = c.fn->held_()[0];  Value id_92931 = c[0]; 
(void)({ Value t240517 = get(self, NM(1956), SITE(157393)); ({ const Value t240516 = ({ const Value t240515 = ({ Value t240513; t240513 = ({ const Value t240514 = element(G.BY_4635, id_92931); if (t240514.none()) goto L240512; element(t240514, 3.0); }); L240512: t240513; }); truthy(t240515) ? t240515 : TX(26); }); set(t240517, NM(2172), t240516, SITE(157394)); t240516; }); });
(void)({ Value t240519; t240519 = ({ const Value t240520 = app_92924; const Value t240521 = get(t240520, NM(2193), SITE(157395)); if (t240521.none()) goto L240518; ({ const Value t240522[] = {get(self, NM(623), SITE(157396)), id_92931}; call(t240521, t240520, t240522, uint32_t(2)); }); }); L240518: t240519; });
return undefined;
}
// function 151364
Value w17553(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value q2_92936 = c[0]; 
return ({ const Value t240576 = G.Film_4742; ({ const Value t240577[] = {q2_92936, ({ const Value t240578 = self; ({ const Value t240579[] = {q2_92936}; invoke(t240578, NM(907), SITE(157439), t240579, uint32_t(1)); }); })}; invoke(t240576, NM(2695), SITE(157440), t240577, uint32_t(2)); }); });
}
// lit 151919
Value w17633(const Call& c) { Globals& G = *now_; (void)c;     Value c2_93288 = c[0]; 
return ({ const Value t241355[] = {get(c2_93288, NM(89), SITE(157861)), Value(G.SIGN2_4789), Value((G.SIGN2_4789 + 0.3))}; call(G.st_4754, undefined, t241355, uint32_t(3)); });
}
// function 152365
Value w17693(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_93469 = c[0]; 
return Value(({ Value t242007 = get(q2_93469, NM(1), SITE(158339)); equal(t242007, get(self, NM(84), SITE(158340))); }));
}
// function 153117
Value w17783(const Call& c) { (void)c;     Value k_93962 = c[0]; 
return listed({k_93962, listed({TX(15521), TX(15522)})});
}
// photo 153419
Value w17821(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94070 = c[0]; 
Value q2_94071 = get(get(self, NM(285), SITE(159619)), NM(907), SITE(159620));
(void)({ const Value t243522 = p_94070; ({ const Value t243523[] = {Value(0.112), Value(0.0), Value(function(w17822, "", 1, {q2_94071}, 2))}; invoke(t243522, NM(546), SITE(159621), t243523, uint32_t(3)); }); });
return undefined;
}
// lit6 153792
Value f17872(Value u_94286, Value v_94287, Value rx_94288, Value ry_94289, Value col_94290, double al_94291, Value y_94278, double X02_94271, Value g_94259, double X_94266, double n3_94274, double Y02_94272, double Y_94267) { 
return ({ double t244156 = ((((X02_94271 + (num(u_94286) * num(g_94259))) - X_94266) / n3_94274) + 1.0); double t244157 = ((((Y02_94272 - (num(v_94287) * num(g_94259))) - Y_94267) / n3_94274) + 1.0); double t244158 = ((num(rx_94288) * num(g_94259)) / n3_94274); f1835(y_94278, Value(t244156), Value(t244157), Value(t244158), Value(((num(ry_94289) * num(g_94259)) / n3_94274)), col_94290, Value(al_94291)); });
}
// tell 155451
Value w18148(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value was_95094 = c[0]; 
Value g_95095 = f4504(was_95094, get(self, NM(283), SITE(161064)));
if (truthy(g_95095)) {
(void)({ Value t246247; t246247 = ({ const Value t246248 = get(self, NM(3282), SITE(161065)); const Value t246249 = get(t246248, NM(1980), SITE(161066)); if (t246249.none()) goto L246246; ({ const Value t246250[] = {g_95095}; call(t246249, t246248, t246250, uint32_t(1)); }); }); L246246: t246247; });
}
return undefined;
}
// function 155813
Value w18221(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_95245 = c[0]; 
return ({ const Value t246944 = self; ({ const Value t246945[] = {c2_95245}; invoke(t246944, NM(1353), SITE(161853), t246945, uint32_t(1)); }); });
}
// track2 156048
Value w18306(const Call& c) { Globals& G = *now_; (void)c;     Value i_95420 = c[0]; 
Value c2_95421 = element(G.cars5_4936, i_95420); Value d_95422 = ({ Value t247487 = get(c2_95421, NM(1308), SITE(162390)); element(t247487, get(G.S36_4958, NM(1308), SITE(162391))); });
return made(SHAPE(2553), {get(({ Value t247488 = G.DIST2_109; element(t247488, get(G.S36_4958, NM(1308), SITE(162392))); }), NM(361), SITE(162393)), get(d_95422, NM(2203), SITE(162394)), get(d_95422, NM(1774), SITE(162395)), get(d_95422, NM(1871), SITE(162396)), get(d_95422, NM(1288), SITE(162397)), get(c2_95421, NM(2251), SITE(162398)), get(c2_95421, NM(3773), SITE(162399)), get(c2_95421, NM(2261), SITE(162400))});
}
// function 156334
Value w18336(const Call& c) { Globals& G = *now_; (void)c;     Value e_95457 = c[0]; Value a2_95458 = c[1]; Value b_95459 = c[2]; 
if (equal(get(G.S36_4958, NM(997), SITE(162536)), TX(2607))) {
(void)({ const Value t247608 = G.tour_5121; ({ const Value t247609[] = {e_95457, a2_95458, b_95459}; invoke(t247608, NM(1899), SITE(162537), t247609, uint32_t(3)); }); });
} else {
if (equal(get(G.S36_4958, NM(997), SITE(162538)), TX(1928))) {
(void)({ const Value t247610 = G.stage_4951; ({ const Value t247611[] = {e_95457, a2_95458, b_95459}; invoke(t247610, NM(1899), SITE(162539), t247611, uint32_t(3)); }); });
} else {
(void)({ const Value t247612 = G.strip3_4950; ({ const Value t247613[] = {e_95457, a2_95458, b_95459}; invoke(t247612, NM(1899), SITE(162540), t247613, uint32_t(3)); }); });
}
}
(void)({ const Value t247614 = G.stand6_4941; ({ const Value t247615[] = {e_95457, made(SHAPE(1262), {a2_95458, b_95459})}; invoke(t247614, NM(84), SITE(162541), t247615, uint32_t(2)); }); });
Value r_95460 = get(G.S36_4958, NM(100), SITE(162542));
{ const Value t247616 = e_95457; int t247617 = -1; if (t247617 < 0 && equal(t247616, Value(1.0))) t247617 = 0; if (t247617 < 0 && equal(t247616, Value(2.0))) t247617 = 1; if (t247617 < 0 && equal(t247616, Value(3.0))) t247617 = 2; if (t247617 < 0 && equal(t247616, Value(4.0))) t247617 = 3; if (t247617 < 0 && equal(t247616, Value(5.0))) t247617 = 4; if (t247617 < 0 && equal(t247616, Value(6.0))) t247617 = 5; if (t247617 < 0 && equal(t247616, Value(7.0))) t247617 = 6; if (t247617 < 0 && equal(t247616, Value(9.0))) t247617 = 7; if (t247617 < 0 && equal(t247616, Value(10.0))) t247617 = 8; if (t247617 < 0 && equal(t247616, Value(11.0))) t247617 = 9; if (t247617 < 0 && equal(t247616, Value(12.0))) t247617 = 10; if (t247617 < 0 && equal(t247616, Value(13.0))) t247617 = 11; if (t247617 < 0 && equal(t247616, Value(14.0))) t247617 = 12; if (t247617 < 0 && equal(t247616, Value(15.0))) t247617 = 13; if (t247617 < 0 && equal(t247616, Value(16.0))) t247617 = 14; if (t247617 < 0 && equal(t247616, Value(17.0))) t247617 = 15; if (t247617 < 0 && equal(t247616, Value(18.0))) t247617 = 16; if (t247617 < 0 && equal(t247616, Value(19.0))) t247617 = 17; if (t247617 < 0 && equal(t247616, Value(21.0))) t247617 = 18; if (t247617 < 0 && equal(t247616, Value(22.0))) t247617 = 19; if (t247617 < 0 && equal(t247616, Value(23.0))) t247617 = 20; if (t247617 < 0 && equal(t247616, Value(24.0))) t247617 = 21; if (t247617 < 0 && equal(t247616, Value(25.0))) t247617 = 22; if (t247617 < 0 && equal(t247616, Value(26.0))) t247617 = 23; if (t247617 < 0 && equal(t247616, Value(28.0))) t247617 = 24; if (t247617 < 0 && equal(t247616, Value(29.0))) t247617 = 25; if (t247617 < 0 && equal(t247616, Value(30.0))) t247617 = 26; if (t247617 < 0 && equal(t247616, Value(31.0))) t247617 = 27; if (t247617 < 0 && equal(t247616, Value(20.0))) t247617 = 28; switch (t247617) {
case 0: {
(void)({ const Value t247618 = get(r_95460, NM(1887), SITE(162543)); ({ const Value t247619[] = {listed({a2_95458, b_95459})}; invoke(t247618, NM(5), SITE(162544), t247619, uint32_t(1)); }); });
if (truthy(({ const bool t247624 = less(lengthOf(get(r_95460, NM(1887), SITE(162545)), SITE(162546)), Value(2.0), 1); !t247624 ? Value(t247624) : ({ const Value t247622 = ({ const Value t247620 = get(r_95460, NM(1887), SITE(162547)); ({ const Value t247621[] = {Value((-3.0))}; invoke(t247620, NM(358), SITE(162548), t247621, uint32_t(1)); }); }); ({ const Value t247623[] = {Value(function(w18337, "", 1, {}, 2))}; invoke(t247622, NM(426), SITE(162549), t247623, uint32_t(1)); }); }); }))) {
(void)({ const Value t247625 = G.pa_4940; ({ const Value t247626[] = {Value(0.0), TX(3076)}; invoke(t247625, NM(944), SITE(162550), t247626, uint32_t(2)); }); });
}
if (truthy(({ const Value t247627 = get(get(G.S36_4958, NM(2184), SITE(162551)), NM(77), SITE(162552)); truthy(t247627) ? t247627 : get(get(G.S36_4958, NM(2184), SITE(162553)), NM(1026), SITE(162554)); }))) {
(void)({ const Value t247628[] = {element(listed({glue({TX(16155), Value(double(i32(num(b_95459)) | i32(0.0)))}), glue({TX(16156), Value(double(i32(num(b_95459)) | i32(0.0)))}), glue({TX(16157), Value(double(i32(num(b_95459)) | i32(0.0)))}), glue({TX(16158), Value(double(i32(num(b_95459)) | i32(0.0)))})}), a2_95458), (equal(a2_95458, Value(3.0)) ? TX(2606) : (equal(a2_95458, Value(2.0)) ? TX(26) : TX(4563))), Value(900.0)}; call(G.say3_6148, undefined, t247628, uint32_t(3)); });
}
(void)({ const Value t247629[] = {Value((equal(a2_95458, Value(3.0)) ? 25.0 : 10.0))}; call(G.buzz_4986, undefined, t247629, uint32_t(1)); });
break;
}
case 1: {
if (truthy(get(G.S36_4958, NM(2158), SITE(162555)))) {
({ const Value t247630 = get(G.S36_4958, NM(2158), SITE(162556)); const Value t247632 = get(t247630, NM(3633), SITE(162557)); const double t247633 = (num(t247632) + 1.0); set(t247630, NM(3633), Value(t247633), SITE(162558)); t247633; });
}
(void)({ const Value t247634 = get(r_95460, NM(1948), SITE(162559)); ({ const Value t247635[] = {TX(16159)}; invoke(t247634, NM(5), SITE(162560), t247635, uint32_t(1)); }); });
(void)({ const Value t247636 = G.pa_4940; ({ const Value t247637[] = {Value(1.0), TX(16160)}; invoke(t247636, NM(944), SITE(162561), t247637, uint32_t(2)); }); });
(void)({ const Value t247638[] = {TX(16161), TX(2574), Value(1400.0)}; call(G.say3_6148, undefined, t247638, uint32_t(3)); });
(void)({ const Value t247639[] = {listed({Value(40.0), Value(30.0), Value(40.0)})}; call(G.buzz_4986, undefined, t247639, uint32_t(1)); });
break;
}
case 2: {
(void)({ const Value t247640 = get(r_95460, NM(1948), SITE(162562)); ({ const Value t247641[] = {TX(16162)}; invoke(t247640, NM(5), SITE(162563), t247641, uint32_t(1)); }); });
(void)({ const Value t247642 = G.pa_4940; ({ const Value t247643[] = {Value(0.0), TX(4238)}; invoke(t247642, NM(944), SITE(162564), t247643, uint32_t(2)); }); });
(void)({ const Value t247644[] = {TX(16163), TX(2574), Value(1400.0)}; call(G.say3_6148, undefined, t247644, uint32_t(3)); });
(void)({ const Value t247645[] = {Value(80.0)}; call(G.buzz_4986, undefined, t247645, uint32_t(1)); });
break;
}
case 3: {
(void)({ const Value t247647 = add(({ const Value t247646 = get(r_95460, NM(2121), SITE(162565)); truthy(t247646) ? t247646 : Value(0.0); }), Value(1.0)); set(r_95460, NM(2121), t247647, SITE(162566)); t247647; });
if (equal(get(r_95460, NM(2121), SITE(162567)), Value(3.0))) {
(void)({ const Value t247648 = G.pa_4940; ({ const Value t247649[] = {Value(0.0), TX(2796)}; invoke(t247648, NM(944), SITE(162568), t247649, uint32_t(2)); }); });
}
(void)({ const Value t247650[] = {TX(16164), TX(4563), Value(700.0)}; call(G.say3_6148, undefined, t247650, uint32_t(3)); });
break;
}
case 4: {
{
Value w_95462 = ({ const Value t247651 = element(listed({TX(26), TX(16165), TX(16166), TX(16167), TX(26), TX(16168)}), b_95459); truthy(t247651) ? t247651 : TX(16169); });
(void)({ const Value t247652 = get(r_95460, NM(1948), SITE(162569)); ({ const Value t247653[] = {glue({TX(16170), w_95462, TX(3110), Value(double(i32(num(a2_95458)) | i32(0.0))), TX(4808)})}; invoke(t247652, NM(5), SITE(162570), t247653, uint32_t(1)); }); });
(void)({ const Value t247654[] = {glue({TX(16170), w_95462}), TX(2574), Value(4000.0)}; call(G.say3_6148, undefined, t247654, uint32_t(3)); });
(void)({ const Value t247655[] = {Value(24.0), Value(1.0)}; call(G.crowd3_4989, undefined, t247655, uint32_t(2)); });
(void)({ const Value t247656 = G.pa_4940; ({ const Value t247657[] = {Value(2.0), Value(0.5), (equal(b_95459, Value(2.0)) ? TX(1155) : (equal(b_95459, Value(3.0)) ? TX(4225) : TX(836)))}; invoke(t247656, NM(944), SITE(162571), t247657, uint32_t(3)); }); });
(void)({ const Value t247658[] = {Value(400.0)}; call(G.buzz_4986, undefined, t247658, uint32_t(1)); });
(void)({ const double t247659 = 1.0; set(G.strip3_4950, NM(2078), Value(t247659), SITE(162572)); t247659; });
if (equal(get(G.S36_4958, NM(997), SITE(162573)), TX(15))) {
(void)({ const Value t247660[] = {Value(function(w18338, "", 0, {}, 2)), Value(9000.0)}; call(global(NM(1008), SITE(162574)), undefined, t247660, uint32_t(2)); });
}
break;
}
}
case 5: {
{
Value w_95463 = ({ const Value t247661 = element(listed({TX(26), TX(16171), TX(16172), TX(16173)}), b_95459); truthy(t247661) ? t247661 : TX(16174); });
(void)({ const Value t247662 = get(r_95460, NM(1948), SITE(162575)); ({ const Value t247663[] = {w_95463}; invoke(t247662, NM(5), SITE(162576), t247663, uint32_t(1)); }); });
(void)({ const Value t247664[] = {w_95463, TX(2574), Value(4000.0)}; call(G.say3_6148, undefined, t247664, uint32_t(3)); });
(void)({ const Value t247665[] = {Value(24.0), Value(0.7)}; call(G.crowd3_4989, undefined, t247665, uint32_t(2)); });
(void)({ const Value t247666 = G.pa_4940; ({ const Value t247667[] = {Value(2.0), Value(0.4), (equal(b_95459, Value(2.0)) ? TX(13275) : (equal(b_95459, Value(3.0)) ? TX(2548) : TX(387)))}; invoke(t247666, NM(944), SITE(162577), t247667, uint32_t(3)); }); });
(void)({ const Value t247668[] = {Value(300.0)}; call(G.buzz_4986, undefined, t247668, uint32_t(1)); });
break;
}
}
case 6: {
(void)({ const Value t247669 = G.pa_4940; ({ const Value t247670[] = {Value(2.0), (truthy(get(G.S36_4958, NM(2204), SITE(162578))) ? TX(13450) : TX(16175))}; invoke(t247669, NM(944), SITE(162579), t247670, uint32_t(2)); }); });
break;
}
case 7: {
(void)({ const Value t247671[] = {TX(14244), TX(2606), Value(700.0)}; call(G.say3_6148, undefined, t247671, uint32_t(3)); });
(void)({ const Value t247672[] = {Value(23.0), Value(0.55)}; call(G.crowd3_4989, undefined, t247672, uint32_t(2)); });
break;
}
case 8: {
(void)({ const Value t247673[] = {TX(16176), TX(2574), Value(2500.0)}; call(G.say3_6148, undefined, t247673, uint32_t(3)); });
(void)({ const Value t247674[] = {Value(24.0), Value(0.6)}; call(G.crowd3_4989, undefined, t247674, uint32_t(2)); });
(void)({ const Value t247675 = G.pa_4940; ({ const Value t247676[] = {Value(2.0), TX(2940)}; invoke(t247675, NM(944), SITE(162580), t247676, uint32_t(2)); }); });
(void)({ const Value t247677[] = {Value(200.0)}; call(G.buzz_4986, undefined, t247677, uint32_t(1)); });
break;
}
case 9: {
(void)({ Value t247679 = get(r_95460, NM(2200), SITE(162581)); double t247680 = std::floor((num(a2_95458) / 1000.0)); ({ const Value t247678 = listed({b_95459, Value(Jmod(num(a2_95458), 1000.0))}); put(t247679, Value(t247680), t247678); t247678; }); });
{
double k_95464 = std::floor((num(a2_95458) / 1000.0)); Value o_95465 = ({ Value t247682; t247682 = ({ const Value t247685 = ({ const Value t247684 = ({ const Value t247683[] = {get(G.S36_4958, NM(302), SITE(162582))}; call(G.best_4980, undefined, t247683, uint32_t(1)); }); if (t247684.none()) goto L247681; get(t247684, NM(2200), SITE(162583)); }); if (t247685.none()) goto L247681; element(t247685, k_95464); }); L247681: t247682; });
if (truthy(({ const bool t247686 = (k_95464 == 1.0); !t247686 ? Value(t247686) : o_95465; }))) {
(void)({ const Value t247687 = G.pa_4940; ({ const Value t247688[] = {Value(0.0), Value(0.1), (less(b_95459, element(o_95465, 0.0), 0) ? TX(16177) : (less(b_95459, add(element(o_95465, 0.0), Value(0.12)), 1) ? TX(16178) : TX(4585)))}; invoke(t247687, NM(944), SITE(162584), t247688, uint32_t(3)); }); });
}
}
if (({ Value t247690 = element(({ Value t247689 = G.SPLITS_110; element(t247689, std::floor((num(a2_95458) / 1000.0))); }), 1.0); less(t247690, Value((num(get(get(get(G.S36_4958, NM(907), SITE(162585)), NM(1413), SITE(162586)), NM(1609), SITE(162587))) - 1.0)), 0); })) {
(void)({ const Value t247691[] = {glue({element(({ Value t247692 = G.SPLITS_110; element(t247692, std::floor((num(a2_95458) / 1000.0))); }), 0.0), TX(16179), ({ const Value t247693[] = {b_95459}; call(G.f2_4987, undefined, t247693, uint32_t(1)); })}), TX(26), Value(900.0)}; call(G.say3_6148, undefined, t247691, uint32_t(3)); });
}
if ((less(a2_95458, Value(1000.0), 0) && !truthy(get(get(G.host3_4939, NM(916), SITE(162588)), NM(1620), SITE(162589))))) {
{
Value rt_95466 = get(get(G.host3_4939, NM(916), SITE(162590)), NM(1446), SITE(162591));
(void)({ const Value t247694 = G.pa_4940; ({ const Value t247695[] = {Value(1.0), (less(rt_95466, Value(0.12), 0) ? TX(16180) : (less(rt_95466, Value(0.6), 1) ? TX(4411) : TX(13463)))}; invoke(t247694, NM(944), SITE(162592), t247695, uint32_t(2)); }); });
}
}
break;
}
case 10: {
(void)({ const Value t247696 = a2_95458; set(r_95460, NM(1919), t247696, SITE(162593)); t247696; });
(void)({ const Value t247697 = b_95459; set(r_95460, NM(1871), t247697, SITE(162594)); t247697; });
(void)({ const Value t247698[] = {glue({({ const Value t247699[] = {a2_95458}; call(G.f2_4987, undefined, t247699, uint32_t(1)); }), TX(13385), ({ const Value t247700 = G.U_106; ({ const Value t247701[] = {b_95459, Value(1.0)}; invoke(t247700, NM(321), SITE(162595), t247701, uint32_t(2)); }); }), TX(335), get(G.U_106, NM(304), SITE(162596)), (truthy(get(get(G.S36_4958, NM(2184), SITE(162597)), NM(1026), SITE(162598))) ? TX(16181) : TX(26))}), TX(2606), Value(1800.0)}; call(G.say3_6148, undefined, t247698, uint32_t(3)); });
(void)f5385(a2_95458, b_95459);
break;
}
case 11: {
(void)({ const Value t247702[] = {TX(16182), TX(2606), Value(1400.0)}; call(G.say3_6148, undefined, t247702, uint32_t(3)); });
(void)({ const Value t247703 = G.pa_4940; ({ const Value t247704[] = {Value(0.0), TX(2806)}; invoke(t247703, NM(944), SITE(162599), t247704, uint32_t(2)); }); });
break;
}
case 12: {
(void)({ const Value t247705 = get(r_95460, NM(1948), SITE(162600)); ({ const Value t247706[] = {glue({TX(16183), ({ const Value t247707 = G.U_106; ({ const Value t247708[] = {a2_95458}; invoke(t247707, NM(321), SITE(162601), t247708, uint32_t(1)); }); }), TX(335), get(G.U_106, NM(304), SITE(162602))})}; invoke(t247705, NM(5), SITE(162603), t247706, uint32_t(1)); }); });
(void)({ const Value t247709[] = {TX(16184), TX(2574), Value(2500.0)}; call(G.say3_6148, undefined, t247709, uint32_t(3)); });
(void)({ const Value t247710 = G.pa_4940; ({ const Value t247711[] = {Value(2.0), TX(13455)}; invoke(t247710, NM(944), SITE(162604), t247711, uint32_t(2)); }); });
(void)({ const Value t247712[] = {Value(200.0)}; call(G.buzz_4986, undefined, t247712, uint32_t(1)); });
break;
}
case 13: {
(void)({ const Value t247713 = a2_95458; set(r_95460, NM(2003), t247713, SITE(162605)); t247713; });
(void)({ Value t247715 = G.strip3_4950; ({ const double t247714 = Jmin(1.6, (num(a2_95458) / 60.0)); set(t247715, NM(2078), Value(t247714), SITE(162606)); t247714; }); });
(void)({ const Value t247716[] = {Value(500.0)}; call(G.buzz_4986, undefined, t247716, uint32_t(1)); });
(void)({ const Value t247717[] = {glue({TX(3121), ({ const Value t247718 = G.U_106; ({ const Value t247719[] = {a2_95458}; invoke(t247718, NM(321), SITE(162607), t247719, uint32_t(1)); }); }), TX(335), get(G.U_106, NM(304), SITE(162608))}), TX(2574), Value(4000.0)}; call(G.say3_6148, undefined, t247717, uint32_t(3)); });
(void)({ const Value t247720[] = {Value(24.0), Value(1.0)}; call(G.crowd3_4989, undefined, t247720, uint32_t(2)); });
if (less(a2_95458, Value(25.0), 1)) {
(void)({ const Value t247721 = G.pa_4940; ({ const Value t247722[] = {Value(2.0), Value(0.7), TX(6566)}; invoke(t247721, NM(944), SITE(162609), t247722, uint32_t(3)); }); });
} else {
(void)({ const Value t247723 = G.pa_4940; ({ const Value t247724[] = {Value(1.0), Value(0.4), TX(6346)}; invoke(t247723, NM(944), SITE(162610), t247724, uint32_t(3)); }); });
}
break;
}
case 14: {
(void)({ const Value t247725 = b_95459; set(r_95460, NM(37), t247725, SITE(162611)); t247725; });
if (!looseEqual(get(r_95460, NM(1919), SITE(162612)), null)) {
{
if (less(b_95459, Value(8.0), 0)) {
(void)({ const Value t247726 = G.pa_4940; ({ const Value t247727[] = {Value(1.0), TX(205)}; invoke(t247726, NM(944), SITE(162613), t247727, uint32_t(2)); }); });
} else {
(void)({ const Value t247728 = G.pa_4940; ({ const Value t247729[] = {Value(0.0), TX(3086)}; invoke(t247728, NM(944), SITE(162614), t247729, uint32_t(2)); }); });
}
(void)({ const Value t247730[] = {Value(23.0), Value(0.3)}; call(G.crowd3_4989, undefined, t247730, uint32_t(2)); });
}
}
break;
}
case 15: {
(void)({ const Value t247731 = G.pa_4940; ({ const Value t247732[] = {Value(0.0), TX(13452)}; invoke(t247731, NM(944), SITE(162615), t247732, uint32_t(2)); }); });
(void)({ const Value t247733[] = {glue({TX(16185), Value(double(i32(num(a2_95458)) | i32(0.0)))}), TX(2574), Value(2000.0)}; call(G.say3_6148, undefined, t247733, uint32_t(3)); });
(void)({ const Value t247734[] = {Value(150.0)}; call(G.buzz_4986, undefined, t247734, uint32_t(1)); });
break;
}
case 16: {
(void)({ const Value t247735[] = {({ const Value t247737 = ({ Value t247736 = listed({TX(16186), (equal(get(G.S36_4958, NM(302), SITE(162616)), Value(0.0)) ? TX(16187) : TX(16188)), TX(16189), TX(16190)}); element(t247736, double(i32(num(a2_95458)) | i32(0.0))); }); truthy(t247737) ? t247737 : TX(16186); }), TX(4563), Value((less(a2_95458, Value(0.0), 1) ? 2000.0 : 900.0))}; call(G.say3_6148, undefined, t247735, uint32_t(3)); });
break;
}
case 17: {
(void)({ const Value t247738 = G.pa_4940; ({ const Value t247739[] = {Value(0.0), TX(4230)}; invoke(t247738, NM(944), SITE(162617), t247739, uint32_t(2)); }); });
break;
}
case 18: {
(void)({ const Value t247740[] = {Value(30.0)}; call(G.buzz_4986, undefined, t247740, uint32_t(1)); });
if (equal(get(G.S36_4958, NM(997), SITE(162618)), TX(15))) {
(void)({ const Value t247741 = G.pa_4940; ({ const Value t247742[] = {Value(0.0), Value(0.6), (truthy(({ Value t247744; t247744 = ({ const Value t247745 = get(G.S36_4958, NM(2201), SITE(162619)); if (t247745.none()) goto L247743; get(t247745, NM(3778), SITE(162620)); }); L247743: t247744; })) ? TX(16191) : TX(2570))}; invoke(t247741, NM(944), SITE(162621), t247742, uint32_t(3)); }); });
}
break;
}
case 19: {
{
Value g_95467 = get(get(G.host3_4939, NM(916), SITE(162622)), NM(57), SITE(162623));
(void)({ const Value t247746[] = {(less(g_95467, Value(0.0), 0) ? TX(16192) : (less(g_95467, Value(1.0), 1) ? glue({TX(16193), g_95467, ({ const Value t247747 = element(listed({TX(26), TX(1621), TX(14087), TX(14088)}), g_95467); truthy(t247747) ? t247747 : TX(14086); }), TX(16194)}) : TX(16195))), TX(2574), Value(3200.0)}; call(G.say3_6148, undefined, t247746, uint32_t(3)); });
(void)({ const Value t247748[] = {Value(60.0)}; call(G.buzz_4986, undefined, t247748, uint32_t(1)); });
}
(void)({ const double t247751 = 1.0; set(({ const Value t247750 = G.S36_4958; Value t247749 = get(t247750, NM(2201), SITE(162624)); if (!truthy(t247749)) { t247749 = Value(object()); set(t247750, NM(2201), t247749, SITE(162625)); } t247749; }), NM(3778), Value(t247751), SITE(162626)); t247751; });
if (equal(get(G.S36_4958, NM(997), SITE(162627)), TX(15))) {
(void)({ const Value t247752 = G.pa_4940; ({ const Value t247753[] = {Value(1.0), TX(6607)}; invoke(t247752, NM(944), SITE(162628), t247753, uint32_t(2)); }); });
}
break;
}
case 20: {
(void)({ const Value t247754 = get(r_95460, NM(1948), SITE(162629)); ({ const Value t247755[] = {TX(4558)}; invoke(t247754, NM(5), SITE(162630), t247755, uint32_t(1)); }); });
(void)({ const Value t247756[] = {TX(4558), TX(2574), Value(3500.0)}; call(G.say3_6148, undefined, t247756, uint32_t(3)); });
if (equal(get(G.S36_4958, NM(997), SITE(162631)), TX(15))) {
(void)({ const Value t247757 = G.pa_4940; ({ const Value t247758[] = {Value(1.0), TX(13457)}; invoke(t247757, NM(944), SITE(162632), t247758, uint32_t(2)); }); });
}
break;
}
case 21: {
(void)({ const Value t247759 = get(r_95460, NM(1948), SITE(162633)); ({ const Value t247760[] = {glue({TX(16196), ({ const Value t247761 = G.U_106; ({ const Value t247762[] = {a2_95458}; invoke(t247761, NM(321), SITE(162634), t247762, uint32_t(1)); }); }), TX(335), get(G.U_106, NM(304), SITE(162635))})}; invoke(t247759, NM(5), SITE(162636), t247760, uint32_t(1)); }); });
(void)({ const Value t247763[] = {(truthy(get(get(G.S36_4958, NM(2184), SITE(162637)), NM(1026), SITE(162638))) ? TX(16197) : TX(16198)), TX(2574), Value(3500.0)}; call(G.say3_6148, undefined, t247763, uint32_t(3)); });
(void)({ const Value t247764[] = {listed({Value(200.0), Value(60.0), Value(100.0), Value(60.0), Value(100.0)})}; call(G.buzz_4986, undefined, t247764, uint32_t(1)); });
(void)({ const double t247765 = 0.8; set(G.strip3_4950, NM(2078), Value(t247765), SITE(162639)); t247765; });
(void)({ const Value t247766[] = {Value(24.0), Value(0.8)}; call(G.crowd3_4989, undefined, t247766, uint32_t(2)); });
(void)({ const Value t247767 = G.pa_4940; ({ const Value t247768[] = {Value(2.0), Value(0.4), TX(13456)}; invoke(t247767, NM(944), SITE(162640), t247768, uint32_t(3)); }); });
break;
}
case 22: {
(void)({ const Value t247769 = get(r_95460, NM(1948), SITE(162641)); ({ const Value t247770[] = {TX(16199)}; invoke(t247769, NM(5), SITE(162642), t247770, uint32_t(1)); }); });
(void)({ const Value t247771[] = {TX(16200), TX(2574), Value(3500.0)}; call(G.say3_6148, undefined, t247771, uint32_t(3)); });
(void)({ const Value t247772[] = {Value(250.0)}; call(G.buzz_4986, undefined, t247772, uint32_t(1)); });
(void)({ const Value t247773[] = {Value(24.0), Value(0.6)}; call(G.crowd3_4989, undefined, t247773, uint32_t(2)); });
(void)({ const Value t247774 = G.pa_4940; ({ const Value t247775[] = {Value(2.0), Value(0.5), TX(2546)}; invoke(t247774, NM(944), SITE(162643), t247775, uint32_t(3)); }); });
break;
}
case 23: {
(void)({ const Value t247776 = get(r_95460, NM(1948), SITE(162644)); ({ const Value t247777[] = {TX(16201)}; invoke(t247776, NM(5), SITE(162645), t247777, uint32_t(1)); }); });
(void)({ const Value t247778[] = {TX(16202), TX(2574), Value(3000.0)}; call(G.say3_6148, undefined, t247778, uint32_t(3)); });
(void)({ const Value t247779[] = {Value(24.0), Value(0.6)}; call(G.crowd3_4989, undefined, t247779, uint32_t(2)); });
(void)({ const Value t247780 = G.pa_4940; ({ const Value t247781[] = {Value(1.0), Value(0.4), TX(4735)}; invoke(t247780, NM(944), SITE(162646), t247781, uint32_t(3)); }); });
break;
}
case 24: {
if ((equal(get(G.S36_4958, NM(997), SITE(162647)), TX(2607)) && less(get(get(G.host3_4939, NM(916), SITE(162648)), NM(2249), SITE(162649)), Value(35.0), 1))) {
break;
}
(void)({ const Value t247782[] = {glue({TX(16203), ({ const Value t247783 = G.U_106; ({ const Value t247784[] = {TX(4683), get(get(G.host3_4939, NM(916), SITE(162650)), NM(2243), SITE(162651)), Value(1.0)}; invoke(t247783, NM(283), SITE(162652), t247784, uint32_t(3)); }); })}), TX(4563), Value(3000.0)}; call(G.say3_6148, undefined, t247782, uint32_t(3)); });
break;
}
case 25: {
(void)({ const Value t247785[] = {(truthy(({ const Value t247786 = G.BIKE_5006; ({ const Value t247787[] = {get(G.S36_4958, NM(302), SITE(162653))}; invoke(t247786, NM(401), SITE(162654), t247787, uint32_t(1)); }); })) ? TX(16204) : (less(b_95459, Value(1.0), 1) ? TX(16205) : (less(b_95459, Value(0.0), 1) ? TX(16206) : TX(16207)))), TX(4563), Value(1500.0)}; call(G.say3_6148, undefined, t247785, uint32_t(3)); });
(void)({ const Value t247788[] = {listed({Value(20.0), Value(30.0), Value(20.0)})}; call(G.buzz_4986, undefined, t247788, uint32_t(1)); });
break;
}
case 26: {
(void)({ const Value t247789[] = {TX(16208), TX(4563), Value(1800.0)}; call(G.say3_6148, undefined, t247789, uint32_t(3)); });
(void)({ const Value t247790[] = {Value(60.0)}; call(G.buzz_4986, undefined, t247790, uint32_t(1)); });
break;
}
case 27: {
(void)({ const Value t247791[] = {TX(16209), TX(2606), Value(1200.0)}; call(G.say3_6148, undefined, t247791, uint32_t(3)); });
break;
}
case 28: {
(void)({ const Value t247792 = get(r_95460, NM(1948), SITE(162655)); ({ const Value t247793[] = {TX(16210)}; invoke(t247792, NM(5), SITE(162656), t247793, uint32_t(1)); }); });
(void)({ const Value t247794[] = {TX(16211), TX(2574), Value(1800.0)}; call(G.say3_6148, undefined, t247794, uint32_t(3)); });
(void)({ const double t247795 = 0.4; set(G.strip3_4950, NM(2078), Value(t247795), SITE(162657)); t247795; });
(void)({ const Value t247796 = G.pa_4940; ({ const Value t247797[] = {Value(1.0), TX(13454)}; invoke(t247796, NM(944), SITE(162658), t247797, uint32_t(2)); }); });
break;
}
} }
return undefined;
}
// handName 156724
Value w18358(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t247899 = G.BIKE_5006; ({ const Value t247900[] = {get(G.S36_4958, NM(302), SITE(162772))}; invoke(t247899, NM(401), SITE(162773), t247900, uint32_t(1)); }); })) ? TX(16214) : (equal(get(G.S36_4958, NM(302), SITE(162771)), Value(1.0)) ? TX(16215) : (equal(get(G.S36_4958, NM(302), SITE(162770)), Value(15.0)) ? TX(16216) : TX(16217))));
}
// function 157214
Value w18457(const Call& c) { (void)c;     Value d_95572 = c[0]; 
return get(d_95572, NM(18), SITE(163139));
}
// function 157389
Value w18535(const Call& c) { Globals& G = *now_; (void)c;     Value code_95671 = c[0]; 
Value m3_95672 = ({ Obj* t248867 = object(1); copyInto(t248867, get(G.pad_5144, NM(41), SITE(163695))); Value{t248867}; }); Value other2_95673 = ({ const Value t248870 = ({ const Value t248868 = global(NM(2), SITE(163696)); ({ const Value t248869[] = {m3_95672}; invoke(t248868, NM(557), SITE(163697), t248869, uint32_t(1)); }); }); ({ const Value t248871[] = {Value(function(w18536, "", 1, {m3_95672, code_95671}, 2))}; invoke(t248870, NM(469), SITE(163698), t248871, uint32_t(1)); }); });
if (truthy(other2_95673)) {
(void)({ const Value t248878 = ({ const Value t248877 = ({ Arr* t248872 = array(2); spread(t248872, ({ const Value t248874 = ({ const Value t248873[] = {element(m3_95672, other2_95673)}; call(G.codes_4100, undefined, t248873, uint32_t(1)); }); ({ const Value t248875[] = {Value(function(w18537, "", 1, {code_95671}, 2))}; invoke(t248874, NM(4), SITE(163699), t248875, uint32_t(1)); }); })); spread(t248872, ({ const Value t248876[] = {element(m3_95672, G.asking_5095)}; call(G.codes_4100, undefined, t248876, uint32_t(1)); })); Value{t248872}; }); invoke(t248877, NM(42), SITE(163700), nullptr, uint32_t(0)); }); put(m3_95672, other2_95673, t248878); t248878; });
}
(void)({ const Value t248879 = code_95671; put(m3_95672, G.asking_5095, t248879); t248879; });
(void)(G.asking_5095 = null);
(void)({ const Value t248880[] = {made(SHAPE(2562), {m3_95672})}; call(G.padPut_5107, undefined, t248880, uint32_t(1)); });
if (equal(G.sheet8_5081, TX(4440))) {
(void)f5406(G.sheet8_5081, Value(true));
}
return undefined;
}
// voices 157784
Value w18593(const Call& c) { Globals& G = *now_; (void)c;     Value room7_95719 = c[0]; 
return ({ const Value t248998 = get(G.S36_4958, NM(2198), SITE(163818)); !truthy(t248998) ? t248998 : ({ const Value t248996 = G.voice2_4662; ({ const Value t248997[] = {get(G.host3_4939, NM(3374), SITE(163819)), room7_95719}; invoke(t248996, NM(673), SITE(163820), t248997, uint32_t(2)); }); }); });
}
// function 157920
Value w18631(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.lampUp_5024, undefined, nullptr, uint32_t(0));
}
// function 157959
Value w18650(const Call& c) { Globals& G = *now_; (void)c;      
return f5406(G.last5_5082, undefined);
}
// press 157976
Value w18653(const Call& c) { Globals& G = *now_; (void)c;      
Value c2_95746 = call(G.here2_5136, undefined, nullptr, uint32_t(0));
if (!truthy(c2_95746)) {
return ({ const Value t249182[] = {call(G.first2_5137, undefined, nullptr, uint32_t(0))}; call(G.point_5135, undefined, t249182, uint32_t(1)); });
}
(void)({ const Value t249183[] = {Value(function(w18654, "", 0, {c2_95746}, 2))}; call(G.keep3_5138, undefined, t249183, uint32_t(1)); });
return undefined;
}
// back 157981
Value w18655(const Call& c) { Globals& G = *now_; (void)c;      
if ((!truthy(get(G.S36_4958, NM(2198), SITE(163945))) && !truthy(G.sheet8_5081))) {
return undefined;
}
if (truthy(G.sheet8_5081)) {
(void)f5406(G.sheet8_5081, undefined);
} else {
if (truthy(call(G.open8_5130, undefined, nullptr, uint32_t(0)))) {
(void)f5391();
} else {
if (truthy(({ const bool t249186 = equal(get(G.S36_4958, NM(433), SITE(163946)), TX(4414)); !t249186 ? Value(t249186) : ({ const Value t249185 = G.career_5128; invoke(t249185, NM(107), SITE(163947), nullptr, uint32_t(0)); }); }))) {
return ({ const Value t249187[] = {call(G.first2_5137, undefined, nullptr, uint32_t(0))}; call(G.point_5135, undefined, t249187, uint32_t(1)); });
} else {
(void)f5414(get(G.S36_4958, NM(997), SITE(163948)));
}
}
}
(void)({ const Value t249188[] = {null}; call(G.point_5135, undefined, t249188, uint32_t(1)); });
return undefined;
}
void endOf54() {}
extern const Place PLACES54[] = {{(const void*)w104, "figure.js:196 stick"},
{(const void*)f257, "germanykit.js:35 put5"},
{(const void*)w296, "germanyview.js:108 function"},
{(const void*)w369, "germanyland.js:124 function"},
{(const void*)w625, "fauna.js:195 function"},
{(const void*)w718, "stationroom.js:83 function"},
{(const void*)f758, "roadstop.js:43 shopCard"},
{(const void*)w957, "stationlocal.js:123 function"},
{(const void*)g1005, "stationlocal.js:155 function"}, {(const void*)w1005, "stationlocal.js:155 function"},
{(const void*)g1266, "stationmoonrest.js:17 function"}, {(const void*)w1266, "stationmoonrest.js:17 function"},
{(const void*)w1350, "stationmoon.js:20 function"},
{(const void*)w1374, "stationmoon.js:31 function"},
{(const void*)g1381, "stationmoon.js:33 function"}, {(const void*)w1381, "stationmoon.js:33 function"},
{(const void*)f1402, "stationway.js:27 round2"},
{(const void*)f1427, "stationlife.js:236 leash"},
{(const void*)f1570, "carart.js:1338 pen7"},
{(const void*)w1762, "roadpaint.js:90 function"},
{(const void*)f1824, "weather.js:168 fromReport"},
{(const void*)f1848, "light.js:105 up6"},
{(const void*)w2026, "roadview.js:554 function"},
{(const void*)w2140, "roadview.js:174 function"},
{(const void*)w2190, "roadview.js:538 function"},
{(const void*)w2261, "gallery.js:17 function"},
{(const void*)w2332, "asiaview.js:128 function"},
{(const void*)w2431, "japantokyo.js:50 function"},
{(const void*)w2474, "japantokyo.js:138 function"},
{(const void*)w2490, "japantokyo.js:163 function"},
{(const void*)f2508, "japantokyo.js:188 rails"},
{(const void*)w2547, "moonlock.js:42 function"},
{(const void*)f2552, "moonlock.js:49 soon2"},
{(const void*)w2583, "moontown.js:148 function"},
{(const void*)f2669, "mooncity.js:118 robots"},
{(const void*)f2726, "mooncity.js:188 farWall"},
{(const void*)w2751, "mooncity.js:217 function"},
{(const void*)w2855, "dreamview.js:76 function"},
{(const void*)w2938, "form3.js:36 function"},
{(const void*)f3038, "form3.js:153 b1"},
{(const void*)f3053, "form3.js:178 Y"},
{(const void*)w3054, "form3.js:179 function"},
{(const void*)w3180, "moonview.js:39 function"},
{(const void*)f3193, "alpsland.js:40 hut3"}, {(const void*)w3193, "alpsland.js:40 hut3"},
{(const void*)f3257, "nevadaview.js:305 block"},
{(const void*)f3274, "nevadaland.js:35 season2"}, {(const void*)w3274, "nevadaland.js:35 season2"},
{(const void*)w3336, "nevadaland.js:155 function"},
{(const void*)f3393, "nevadacity.js:155 foot7"},
{(const void*)f3415, "africahouses.js:31 kraalRing"},
{(const void*)f3439, "africaview.js:87 dark4"},
{(const void*)f3442, "africaview.js:87 door4"},
{(const void*)w3482, "stalls.js:37 sunshade"},
{(const void*)f3580, "africaplaces.js:57 over13"}, {(const void*)w3580, "africaplaces.js:57 over13"},
{(const void*)w3594, "africaplaces.js:93 function"},
{(const void*)f3619, "floridaview.js:67 r"},
{(const void*)f3638, "floridaview.js:115 groves3"},
{(const void*)f3640, "floridaview.js:120 over14"}, {(const void*)w3640, "floridaview.js:120 over14"},
{(const void*)f3731, "japantowns.js:22 gate2"},
{(const void*)f3754, "japansights.js:37 signal"},
{(const void*)f3784, "japansights.js:85 bigferry"}, {(const void*)w3784, "japansights.js:85 bigferry"},
{(const void*)w3809, "japanroad.js:17 function"},
{(const void*)w3883, "solid.js:10 function"},
{(const void*)w3895, "solid.js:19 fine"},
{(const void*)f3924, "solid.js:44 put_"},
{(const void*)w3994, "solid.js:82 function"},
{(const void*)f4077, "traffic.js:336 tail2"},
{(const void*)w4199, "order.js:12 function"},
{(const void*)w4201, "order.js:13 function"},
{(const void*)w4325, "builder.js:42 function"},
{(const void*)w4345, "builder.js:59 function"},
{(const void*)w4360, "builder.js:135 function"},
{(const void*)w4405, "career.js:328 function"},
{(const void*)w4433, "career.js:383 function"},
{(const void*)w4455, "career.js:467 function"},
{(const void*)w4587, "career.js:848 function"},
{(const void*)w4607, "shopyard.js:7 function"},
{(const void*)w4652, "shoprudy.js:39 function"},
{(const void*)w4667, "shoprudy.js:50 function"},
{(const void*)f4676, "shopcar.js:53 lift3"},
{(const void*)w4709, "shopunder.js:28 function"},
{(const void*)w4781, "shopollie.js:94 function"},
{(const void*)w4782, "shopollie.js:94 function"},
{(const void*)w4823, "shopdrive.js:35 function"},
{(const void*)w4874, "shophome.js:55 function"},
{(const void*)w4899, "shophome.js:64 function"},
{(const void*)w4931, "shopshed.js:17 function"},
{(const void*)w4992, "shopshed.js:186 function"},
{(const void*)w5072, "shopshed.js:269 view"},
{(const void*)w5282, "shopdeal.js:91 function"},
{(const void*)f5378, "main.js:92 tryOut"},
{(const void*)w5426, "main.js:445 function"},
{(const void*)f5430, "main.js:520 people7"},
{(const void*)w5528, "roadshape.js:62 taper"},
{(const void*)w5545, "motion.js:47 step"},
{(const void*)w5580, "tune.js:20 function"},
{(const void*)w5769, "dials2.js:203 back"},
{(const void*)w5853, "dials2.js:404 function"},
{(const void*)w5878, "dials.js:6 mix2"},
{(const void*)w5913, "dials.js:93 A"},
{(const void*)w5948, "dials.js:164 max"},
{(const void*)w6004, "dials.js:306 live"},
{(const void*)w6009, "dials.js:319 function"},
{(const void*)w6030, "dials.js:349 live"},
{(const void*)w6080, "dials.js:398 cell"},
{(const void*)w6137, "form.js:42 closePath"},
{(const void*)w6166, "figure.js:19 wave"},
{(const void*)w6185, "figure.js:38 siteat"},
{(const void*)w6310, "townfolk.js:27 townOf"},
{(const void*)w6343, "germanykit.js:42 toFro"},
{(const void*)f6507, "germanydom.js:81 dep"},
{(const void*)w6611, "alpsview.js:150 maypole"},
{(const void*)w6625, "alpsview.js:164 anglers"},
{(const void*)w6698, "germanysights.js:141 regionAt"},
{(const void*)w6703, "germanysights.js:152 function"},
{(const void*)w6750, "germanyland.js:52 near22"},
{(const void*)w6753, "germanyland.js:54 quay"},
{(const void*)w6795, "germanyregions.js:7 snowless"},
{(const void*)w6864, "germanylittles.js:87 fleamarket"},
{(const void*)w6892, "europe.js:15 terrace"},
{(const void*)w6995, "roadfast.js:9 function"},
{(const void*)f7012, "roadfast.js:49 put5"},
{(const void*)w7183, "traffic.js:127 function"},
{(const void*)w7232, "wildkin.js:92 function"},
{(const void*)w7235, "wildkin.js:137 monkeyWalk"},
{(const void*)w7394, "roadstop.js:125 berth"},
{(const void*)g7531, "stationplays.js:90 function"}, {(const void*)w7531, "stationplays.js:90 function"},
{(const void*)w7563, "stationplays.js:106 function"},
{(const void*)g7591, "stationplays.js:124 function"}, {(const void*)w7591, "stationplays.js:124 function"},
{(const void*)w7722, "stationlife.js:180 spot"},
{(const void*)w7756, "stationlife.js:217 at11"},
{(const void*)w7775, "stationlife.js:241 oval"},
{(const void*)w7801, "stationlife.js:256 can"},
{(const void*)w7957, "carpipes.js:32 round4"},
{(const void*)f7965, "carart.js:1267 at11"},
{(const void*)w7984, "carart.js:1319 panes2"},
{(const void*)w7987, "carart.js:1319 function"},
{(const void*)w8029, "roadage.js:49 constructor"},
{(const void*)w8043, "roadage.js:57 look"},
{(const void*)w8180, "cloudpaint.js:167 function"},
{(const void*)w8213, "clouds.js:119 function"},
{(const void*)w8222, "clouds.js:144 drop"},
{(const void*)w8230, "weather.js:35 seeing"},
{(const void*)w8233, "weather.js:46 function"},
{(const void*)w8334, "wild.js:139 function"},
{(const void*)w8558, "stamps.js:43 grow"},
{(const void*)w8605, "rails.js:15 function"},
{(const void*)w8637, "rails.js:68 function"},
{(const void*)w8686, "asiaview.js:30 rice"},
{(const void*)w8853, "japankit.js:16 wood"},
{(const void*)w8878, "japankit.js:55 function"},
{(const void*)w9084, "moonstamp.js:54 function"},
{(const void*)w9092, "moonstamp.js:62 twin"},
{(const void*)w9235, "mooncity.js:43 haze"},
{(const void*)w9287, "tow.js:4 P23"},
{(const void*)f9315, "moonsights.js:38 hold4"},
{(const void*)w9382, "dreamview.js:103 lander"},
{(const void*)f9398, "dreamview.js:117 q2"},
{(const void*)w9420, "dreamview.js:154 drill"},
{(const void*)w9502, "moon.js:26 function"},
{(const void*)f9580, "moon.js:99 r0"}, {(const void*)w9580, "moon.js:99 r0"},
{(const void*)f9674, "moon.js:147 A3"},
{(const void*)w9683, "moon.js:149 function"},
{(const void*)w9731, "moon.js:202 function"},
{(const void*)w9858, "scene.js:31 mild"},
{(const void*)w10166, "alpssights.js:65 function"},
{(const void*)w10195, "alpsvillage.js:6 at3"},
{(const void*)w10208, "alpsvillage.js:16 function"},
{(const void*)w10410, "nevadaview.js:16 text"},
{(const void*)w10428, "nevadaview.js:37 sagebush"},
{(const void*)w10441, "nevadaview.js:57 function"},
{(const void*)w10474, "nevadaview.js:216 function"},
{(const void*)w10517, "nevadaview.js:271 cowboy"},
{(const void*)w10571, "nevadaland.js:17 badlands"},
{(const void*)w10616, "nevadaland.js:139 function"},
{(const void*)w10632, "nevadaland.js:178 function"},
{(const void*)w10644, "nevadaregions.js:12 species"},
{(const void*)w10773, "nevadasights.js:114 stonepier"},
{(const void*)f10824, "nevadalittles.js:9 L2"},
{(const void*)w10874, "nevadalittles.js:68 muletrain"},
{(const void*)w10876, "nevadalittles.js:72 movieset"},
{(const void*)w11086, "africaplants.js:25 reed2"},
{(const void*)w11161, "africalittles.js:37 buffalos"},
{(const void*)w11230, "africalittles.js:92 photo"},
{(const void*)w11239, "africaview.js:5 SKIRT"},
{(const void*)f11313, "africaview.js:70 q2"},
{(const void*)w11348, "stalls.js:18 function"},
{(const void*)w11374, "africamarket.js:10 tomatoes"},
{(const void*)w11417, "africamarket.js:41 function"},
{(const void*)w11456, "asiaplaces.js:83 bougain"},
{(const void*)w11461, "asiaplaces.js:147 floatvillage"},
{(const void*)w11514, "asiaplaces.js:208 function"},
{(const void*)w11523, "asiaplaces.js:218 verge3"},
{(const void*)w11569, "africaplaces.js:28 flats2"},
{(const void*)f11576, "africaplaces.js:116 X"},
{(const void*)w11577, "africaplaces.js:116 function"},
{(const void*)w11821, "asia.js:7 ridge4"},
{(const void*)w11856, "asia.js:143 function"},
{(const void*)w11872, "floridaview.js:17 tint"},
{(const void*)w11913, "floridaview.js:147 capelight"},
{(const void*)w11992, "floridaview.js:239 function"},
{(const void*)w12063, "floridaplaces.js:11 quay2"},
{(const void*)w12135, "floridaplaces.js:194 function"},
{(const void*)w12279, "florida.js:13 keys"},
{(const void*)w12285, "florida.js:26 snow"},
{(const void*)w12456, "japanplaces.js:97 function"},
{(const void*)w12519, "japanlittles.js:78 mikoshi"},
{(const void*)w12542, "japanlittles.js:97 koi"},
{(const void*)w12557, "japanlittles.js:113 couple"},
{(const void*)w12592, "japanlittles.js:148 shovellers"},
{(const void*)w12681, "sky.js:35 got"},
{(const void*)w12755, "traffic.js:15 shell2"},
{(const void*)w12824, "traffic.js:185 lid"},
{(const void*)w12935, "traffic.js:367 back"},
{(const void*)w12956, "traffic.js:416 nose"},
{(const void*)w13012, "traffic.js:504 back"},
{(const void*)w13035, "traffic.js:544 mirrorglass"},
{(const void*)w13177, "eight.js:378 function"},
{(const void*)w13196, "eight.js:585 rear"},
{(const void*)w13293, "young.js:513 front"},
{(const void*)w13303, "young.js:600 draw"},
{(const void*)w13450, "icons.js:443 draw"},
{(const void*)w13488, "cars3.js:81 bonnet"},
{(const void*)w13675, "fleet.js:5 function"},
{(const void*)f13890, "clocks.js:96 X"},
{(const void*)w13949, "clocks.js:283 lone"},
{(const void*)w13972, "room.js:22 top"},
{(const void*)w14054, "eight.js:73 door"},
{(const void*)w14200, "shopthings.js:1 engineSize"},
{(const void*)w14202, "shopthings.js:1 fires"},
{(const void*)w14279, "shopthings.js:86 function"},
{(const void*)w14369, "shopwrecks.js:76 function"},
{(const void*)w14412, "scene.js:121 pose2"},
{(const void*)w14524, "scene.js:485 towing"},
{(const void*)w14757, "garage.js:62 function"},
{(const void*)w14797, "crowd.js:57 awake"},
{(const void*)w14846, "crowd.js:232 function"},
{(const void*)w14847, "crowd.js:234 cue"},
{(const void*)g14861, "crowd.js:255 load"}, {(const void*)w14861, "crowd.js:255 load"},
{(const void*)f14874, "crowd.js:271 G14"},
{(const void*)w14909, "surroundlife.js:21 function"},
{(const void*)w15118, "surroundlife.js:212 function"},
{(const void*)w15124, "surround.js:37 function"},
{(const void*)w15200, "surround.js:116 function"},
{(const void*)w15329, "surround.js:263 do"},
{(const void*)w15434, "station.js:199 hall"},
{(const void*)w15625, "venue.js:28 share"},
{(const void*)w15663, "roadaid.js:7 clamp23"},
{(const void*)f15727, "tour.js:101 q2"},
{(const void*)w15728, "tour.js:108 arrow"},
{(const void*)w15807, "rumble.js:14 test"},
{(const void*)w15903, "career.js:267 total"},
{(const void*)w15972, "career.js:450 ok"},
{(const void*)w16008, "career.js:460 ok"},
{(const void*)w16128, "career.js:594 fits"},
{(const void*)w16133, "career.js:596 mixJob"},
{(const void*)w16162, "career.js:755 roundPay"},
{(const void*)w16210, "career.js:889 function"},
{(const void*)w16261, "career.js:925 function"},
{(const void*)w16371, "careerrun.js:102 function"},
{(const void*)w16372, "careerrun.js:102 function"},
{(const void*)w16429, "shoprudy.js:76 pumping"},
{(const void*)w16488, "shopmarta.js:50 function"},
{(const void*)w16541, "shopunder.js:4 on3"},
{(const void*)w16633, "shopollie.js:118 lidAt"},
{(const void*)w16650, "shopollie.js:150 hauled"},
{(const void*)w16663, "shopollie.js:178 function"},
{(const void*)w16726, "shophome.js:1 plan"},
{(const void*)w16779, "shopdrive.js:65 function"},
{(const void*)w16805, "shophome.js:28 function"},
{(const void*)w16852, "shophome.js:94 function"},
{(const void*)w16975, "shopshed.js:72 function"},
{(const void*)w17156, "shoplife.js:35 function"},
{(const void*)g17267, "shopsound.js:29 load"}, {(const void*)w17267, "shopsound.js:29 load"},
{(const void*)w17302, "shop.js:14 readable"},
{(const void*)w17345, "shop.js:59 function"},
{(const void*)f17455, "shopdeal.js:16 has8"},
{(const void*)w17532, "shopbig.js:62 play"},
{(const void*)w17550, "shopfilm.js:37 function"},
{(const void*)w17553, "shopfilm.js:41 function"},
{(const void*)w17633, "firstplaces.js:118 lit"},
{(const void*)w17693, "firstevening.js:56 function"},
{(const void*)w17783, "tin.js:12 function"},
{(const void*)w17821, "tin.js:84 photo"},
{(const void*)f17872, "lastweek.js:65 lit6"},
{(const void*)w18148, "careerview.js:78 tell"},
{(const void*)w18221, "careerview.js:174 function"},
{(const void*)w18306, "main.js:34 track2"},
{(const void*)w18336, "main.js:118 function"},
{(const void*)w18358, "main.js:210 handName"},
{(const void*)w18457, "main.js:291 function"},
{(const void*)w18535, "main.js:352 function"},
{(const void*)w18593, "main.js:407 voices"},
{(const void*)w18631, "main.js:429 function"},
{(const void*)w18650, "main.js:430 function"},
{(const void*)w18653, "main.js:432 press"},
{(const void*)w18655, "main.js:433 back"},
{(const void*)endOf54, nullptr}};
extern const size_t PLACED54 = sizeof PLACES54 / sizeof(Place);
