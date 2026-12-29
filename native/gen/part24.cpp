#include "game.hpp"
// function 522
Value w5(const Call& c) { (void)c;   const Value i_6486 = c.fn->held_()[0];  Value e_6487 = c[0]; 
return Value((({ Value t46 = get(i_6486, NM(0), SITE(20)); less(t46, add(e_6487, Value(260.0)), 0); }) && ({ Value t49 = ({ Value t48 = get(i_6486, NM(0), SITE(21)); add(t48, ({ const Value t47 = get(i_6486, NM(11), SITE(22)); truthy(t47) ? t47 : Value(0.0); })); }); less(t49, Value((num(e_6487) - 260.0)), 1); })));
}
// speak 1335
Value f17(Value spot6_6562, Value el2_6563) { Globals& G = *now_; 
(void)({ Value t133 = G.SAY_122; ({ const Value t132 = ({ const Value t131 = ({ Value t129; t129 = ({ const Value t130 = spot6_6562; if (t130.none()) goto L128; get(t130, NM(30), SITE(78)); }); L128: t129; }); truthy(t131) ? t131 : Value(0.0); }); set(t133, NM(30), t132, SITE(79)); t132; }); });
if ((equal(Value(kindOf(globalOr(NM(31)))), TX(24)) || !truthy(get(global(NM(31), SITE(80)), NM(32), SITE(81))))) {
return undefined;
}
Value ask2_6564 = (truthy(spot6_6562) ? glue({get(spot6_6562, NM(0), SITE(82)), TX(25), get(spot6_6562, NM(30), SITE(83)), TX(25), get(spot6_6562, NM(33), SITE(84)), TX(25), global(NM(34), SITE(85)), TX(25), global(NM(35), SITE(86))}) : TX(26));
if (truthy(({ const bool t134 = equal(ask2_6564, G.asked_124); !t134 ? Value(t134) : Value(Jmod((G.again_125 = (G.again_125 + 1.0)), 20.0)); }))) {
return undefined;
}
(void)(G.asked_124 = ask2_6564);
Value B12_6565 = get(global(NM(31), SITE(87)), NM(32), SITE(88)); Value r_6566 = ({ const Value t136 = spot6_6562; !truthy(t136) ? t136 : ({ const Value t135 = el2_6563; invoke(t135, NM(36), SITE(89), nullptr, uint32_t(0)); }); }); Value k_6567 = (truthy(spot6_6562) ? ({ const Value t142 = ({ const Value t140 = listed({({ Value t137 = get(r_6566, NM(37), SITE(90)); add(t137, get(spot6_6562, NM(0), SITE(91))); }), get(spot6_6562, NM(30), SITE(92)), Value(({ double t139 = ({ Value t138 = global(NM(35), SITE(93)); (num(t138) - num(get(r_6566, NM(38), SITE(94)))); }); (t139 - num(get(spot6_6562, NM(33), SITE(95)))); }))}); ({ const Value t141[] = {get(global(NM(39), SITE(96)), NM(40), SITE(97))}; invoke(t140, NM(41), SITE(98), t141, uint32_t(1)); }); }); invoke(t142, NM(42), SITE(99), nullptr, uint32_t(0)); }) : TX(26));
if (equal(k_6567, G.spoke_123)) {
return undefined;
}
(void)(G.spoke_123 = k_6567);
(void)({ const Value t143 = get(B12_6565, NM(43), SITE(100)); ({ const Value t144[] = {TX(27), Value(!!truthy(spot6_6562))}; invoke(t143, NM(44), SITE(101), t144, uint32_t(2)); }); });
if (truthy(spot6_6562)) {
(void)({ const Value t147 = ({ const Value t145 = k_6567; ({ const Value t146[] = {TX(25)}; invoke(t145, NM(45), SITE(102), t146, uint32_t(1)); }); }); ({ const Value t148[] = {Value(function(w18, "", 2, {B12_6565}, 2))}; invoke(t147, NM(12), SITE(103), t148, uint32_t(1)); }); });
}
return undefined;
}
// function 17178
Value w303(const Call& c) { (void)c;   const Value seen2_8774 = c.fn->held_()[0]; Box* x2_8950 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value put__8777 = c.fn->held_()[2];  Value q2_8959 = c[0]; 
return Value((!truthy(({ const Value t4641 = seen2_8774; ({ const Value t4642[] = {element(q2_8959, 0.0)}; invoke(t4641, NM(10), SITE(2914), t4642, uint32_t(1)); }); })) && !truthy(({ Value t4643 = element(q2_8959, 0.0); f300(t4643, x2_8950->v, put__8777); }))));
}
// height 17307
Value f370(Value s2_9143, Box* find2_8698, Box* here3_8697, Box* journeys9_8668, Box* JOURNEYS_8662, Box* seed2_8658, Box* N8_8676, Box* chapters_8670, Box* build8_8694) { 
Value c2_9144 = f368(s2_9143, here3_8697, journeys9_8668, JOURNEYS_8662, seed2_8658, N8_8676, chapters_8670, build8_8694);
return element(({ const Value t4871 = c2_9144; ({ const Value t4872[] = {Value((num(s2_9143) - num(get(c2_9144, NM(78), SITE(3099)))))}; invoke(t4871, NM(407), SITE(3100), t4872, uint32_t(1)); }); }), 0.0);
}
Value w370(const Call& c) { (void)c; Box* find2_8698 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_8697 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_8668 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_8662 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_8658 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_8676 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_8670 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build8_8694 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f370(c[0], find2_8698, here3_8697, journeys9_8668, JOURNEYS_8662, seed2_8658, N8_8676, chapters_8670, build8_8694)); }
// cuffs 23070
Value w574(const Call& c) { (void)c;   const Value disc_10201 = c.fn->held_()[0]; const Value x_10205 = c.fn->held_()[1]; const Value y_10206 = c.fn->held_()[2]; const Value tint4_10197 = c.fn->held_()[3];   
(void)({ const Value t7559[] = {add(x_10205, Value(0.05)), y_10206, Value(0.04), ({ const Value t7560[] = {TX(384)}; call(tint4_10197, undefined, t7560, uint32_t(1)); })}; call(disc_10201, undefined, t7559, uint32_t(4)); });
return undefined;
}
// tray 23079
Value w578(const Call& c) { (void)c;   const Value x_10205 = c.fn->held_()[0]; const Value y_10206 = c.fn->held_()[1]; const Value tint4_10197 = c.fn->held_()[2]; const Value area5_10200 = c.fn->held_()[3];   
(void)({ double t7571 = (num(x_10205) - 0.1); Value t7572 = add(y_10206, Value(0.03)); f515(Value(t7571), t7572, 0.4, 0.03, ({ const Value t7570[] = {TX(71)}; call(tint4_10197, undefined, t7570, uint32_t(1)); }), undefined, area5_10200); });
for (Walk t7573(listed({Value((-0.04)), Value(0.08), Value(0.2)})); t7573.next();) { Value a2_10247 = t7573.now();
(void)({ Value t7575 = add(x_10205, a2_10247); Value t7576 = add(y_10206, Value(0.06)); f515(t7575, t7576, 0.06, 0.1, ({ const Value t7574[] = {TX(393)}; call(tint4_10197, undefined, t7574, uint32_t(1)); }), Value(false), area5_10200); });
}
return undefined;
}
// plug 23139
Value w592(const Call& c) { (void)c;   const Value x_10205 = c.fn->held_()[0]; const Value y_10206 = c.fn->held_()[1]; const Value tint4_10197 = c.fn->held_()[2]; const Value line8_10198 = c.fn->held_()[3]; const Value c2_10194 = c.fn->held_()[4]; const Value w_10195 = c.fn->held_()[5];   
(void)({ Value t7657 = listed({listed({x_10205, Value((num(y_10206) - 0.02))}), listed({add(x_10205, Value(0.03)), add(y_10206, Value(0.07))})}); f516(t7657, 0.03, ({ const Value t7656[] = {TX(411)}; call(tint4_10197, undefined, t7656, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
(void)({ Value t7659 = listed({listed({add(x_10205, Value(0.03)), add(y_10206, Value(0.07))}), listed({add(x_10205, Value(0.04)), add(y_10206, Value(0.1))})}); f516(t7659, 0.02, ({ const Value t7658[] = {TX(71)}; call(tint4_10197, undefined, t7658, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
return undefined;
}
// hits 26587
bool f712(Value p_11259, Value q2_11260, Value m3_11261, Value n3_11262) { Globals& G = *now_; if (missing(m3_11261)) m3_11261 = Value(0.0); if (missing(n3_11262)) n3_11262 = m3_11261; 
double X_11263 = ({ Value t11438 = get(q2_11260, NM(0), SITE(7324)); (num(t11438) - num(get(p_11259, NM(0), SITE(7325)))); }); double Y_11264 = ({ Value t11439 = get(q2_11260, NM(33), SITE(7326)); (num(t11439) - num(get(p_11259, NM(33), SITE(7327)))); }); Value a2_11265 = add(get(p_11259, NM(75), SITE(7328)), n3_11262); Value b_11266 = add(get(p_11259, NM(76), SITE(7329)), m3_11261);
if ((((X_11263 * X_11263) + (Y_11264 * Y_11264)) > Jpow(num(({ Value t11441 = ({ Value t11440 = add(a2_11265, b_11266); add(t11440, get(q2_11260, NM(75), SITE(7330))); }); add(t11441, get(q2_11260, NM(76), SITE(7331))); })), 2.0))) {
return false;
}
Value C4_11267 = ({ const Value t11442[] = {Value(({ double t11445 = ({ Value t11443 = get(p_11259, NM(110), SITE(7332)); (num(t11443) * num(get(q2_11260, NM(110), SITE(7333)))); }); (t11445 + ({ Value t11444 = get(p_11259, NM(64), SITE(7334)); (num(t11444) * num(get(q2_11260, NM(64), SITE(7335)))); })); }))}; call(G.abs4_854, undefined, t11442, uint32_t(1)); }); Value S37_11268 = ({ const Value t11446[] = {Value(({ double t11449 = ({ Value t11447 = get(p_11259, NM(110), SITE(7336)); (num(t11447) * num(get(q2_11260, NM(64), SITE(7337)))); }); (t11449 - ({ Value t11448 = get(p_11259, NM(64), SITE(7338)); (num(t11448) * num(get(q2_11260, NM(110), SITE(7339)))); })); }))}; call(G.abs4_854, undefined, t11446, uint32_t(1)); });
return (((({ Value t11453 = ({ const Value t11450[] = {Value(({ double t11451 = (X_11263 * num(get(p_11259, NM(110), SITE(7340)))); (t11451 + (Y_11264 * num(get(p_11259, NM(64), SITE(7341))))); }))}; call(G.abs4_854, undefined, t11450, uint32_t(1)); }); less(t11453, ({ Value t11452 = add(a2_11265, Value((num(get(q2_11260, NM(75), SITE(7342))) * num(C4_11267)))); add(t11452, Value((num(get(q2_11260, NM(76), SITE(7343))) * num(S37_11268)))); }), 0); }) && ({ Value t11457 = ({ const Value t11454[] = {Value(({ double t11455 = ((-X_11263) * num(get(p_11259, NM(64), SITE(7344)))); (t11455 + (Y_11264 * num(get(p_11259, NM(110), SITE(7345))))); }))}; call(G.abs4_854, undefined, t11454, uint32_t(1)); }); less(t11457, ({ Value t11456 = add(b_11266, Value((num(get(q2_11260, NM(75), SITE(7346))) * num(S37_11268)))); add(t11456, Value((num(get(q2_11260, NM(76), SITE(7347))) * num(C4_11267)))); }), 0); })) && ({ Value t11462 = ({ const Value t11458[] = {Value(({ double t11459 = (X_11263 * num(get(q2_11260, NM(110), SITE(7348)))); (t11459 + (Y_11264 * num(get(q2_11260, NM(64), SITE(7349))))); }))}; call(G.abs4_854, undefined, t11458, uint32_t(1)); }); less(t11462, ({ Value t11461 = ({ Value t11460 = get(q2_11260, NM(75), SITE(7350)); add(t11460, Value((num(a2_11265) * num(C4_11267)))); }); add(t11461, Value((num(b_11266) * num(S37_11268)))); }), 0); })) && ({ Value t11467 = ({ const Value t11463[] = {Value(({ double t11464 = ((-X_11263) * num(get(q2_11260, NM(64), SITE(7351)))); (t11464 + (Y_11264 * num(get(q2_11260, NM(110), SITE(7352))))); }))}; call(G.abs4_854, undefined, t11463, uint32_t(1)); }); less(t11467, ({ Value t11466 = ({ Value t11465 = get(q2_11260, NM(76), SITE(7353)); add(t11465, Value((num(a2_11265) * num(S37_11268)))); }); add(t11466, Value((num(b_11266) * num(C4_11267)))); }), 0); }));
}
// function 28224
Value w828(const Call& c) { (void)c;   const Value K_11825 = c.fn->held_()[0]; const Value r_11839 = c.fn->held_()[1]; const Value i_11826 = c.fn->held_()[2];  Value q2_11894 = c[0]; Value e_11895 = c[1]; 
return ({ const Value t12922 = ({ Value t12921 = get(K_11825, NM(351), SITE(8289)); element(t12921, get(K_11825, NM(352), SITE(8290))); }); ({ const Value t12923[] = {Value(Jmod(num(add(q2_11894, f806(Value(40.0), i_11826))), 1.0)), Value(0.0), ({ const Value t12924 = get(i_11826, NM(407), SITE(8291)); !t12924.none() ? t12924 : Value(200.0); })}; invoke(t12922, NM(872), SITE(8292), t12923, uint32_t(3)); }); });
}
// function 29472
static Sleeper g995(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12341 = c[0]; 
(void)({ const bool t15214 = true; set(S37_12341, NM(271), Value(t15214), SITE(9728)); t15214; });
Value o_12342 = ({ const Value t15215 = S37_12341; ({ const Value t15216[] = {({ Obj* t15217 = object(3); copyInto(t15217, ({ const Value t15218 = S37_12341; ({ const Value t15219[] = {TX(662)}; invoke(t15218, NM(889), SITE(9729), t15219, uint32_t(1)); }); })); t15217->put(NM(125), Value(6.0)); t15217->put(NM(126), TX(61)); Value{t15217}; }), TX(35)}; invoke(t15215, NM(900), SITE(9730), t15216, uint32_t(2)); }); }); Value e_12343 = ({ const Value t15220 = S37_12341; ({ const Value t15221[] = {TX(1031), null, made(SHAPE(203), {Value((num(get(o_12342, NM(0), SITE(9731))) - 3.5)), add(get(S37_12341, NM(88), SITE(9732)), Value(0.1)), Value(1.0), Value(4.0)})}; invoke(t15220, NM(901), SITE(9733), t15221, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15222 = S37_12341; ({ const Value t15223[] = {({ const Value t15224 = o_12342; ({ const Value t15225[] = {add(get(S37_12341, NM(0), SITE(9734)), Value(1.0)), get(S37_12341, NM(88), SITE(9735)), made(SHAPE(175), {Value(0.9)})}; invoke(t15224, NM(898), SITE(9736), t15225, uint32_t(3)); }); }), ({ const Value t15226 = e_12343; ({ const Value t15227[] = {Value((num(get(S37_12341, NM(0), SITE(9737))) - 2.4)), add(get(S37_12341, NM(88), SITE(9738)), Value(0.1)), made(SHAPE(175), {Value(0.9)})}; invoke(t15226, NM(898), SITE(9739), t15227, uint32_t(3)); }); })}; invoke(t15222, NM(240), SITE(9740), t15223, uint32_t(2)); }); })});
Value k_12344 = ({ const Value t15228 = S37_12341; ({ const Value t15229[] = {TX(711), TX(32)}; invoke(t15228, NM(900), SITE(9741), t15229, uint32_t(2)); }); });
(void)({ const Value t15230 = TX(1026); set(k_12344, NM(10), t15230, SITE(9742)); t15230; });
(void)(co_await Each{({ const Value t15231 = k_12344; ({ const Value t15232[] = {add(get(S37_12341, NM(0), SITE(9743)), Value(2.0)), get(S37_12341, NM(88), SITE(9744))}; invoke(t15231, NM(898), SITE(9745), t15232, uint32_t(2)); }); })});
(void)({ const Value t15233 = S37_12341; ({ const Value t15234[] = {TX(1031), Value((-12.0)), e_12343}; invoke(t15233, NM(882), SITE(9746), t15234, uint32_t(3)); }); });
(void)({ const double t15235 = 0.6; set(e_12343, NM(738), Value(t15235), SITE(9747)); t15235; });
(void)(co_await Each{({ const Value t15236 = S37_12341; ({ const Value t15237[] = {({ const Value t15238 = k_12344; ({ const Value t15239[] = {TX(909), Value(3.0), made(SHAPE(177), {Value((-1.0))})}; invoke(t15238, NM(902), SITE(9748), t15239, uint32_t(3)); }); }), ({ const Value t15240 = o_12342; ({ const Value t15241[] = {TX(806), Value(3.0)}; invoke(t15240, NM(902), SITE(9749), t15241, uint32_t(2)); }); })}; invoke(t15236, NM(240), SITE(9750), t15237, uint32_t(2)); }); })});
(void)({ const Value t15242 = ({ 0.0; undefined; }); set(k_12344, NM(10), t15242, SITE(9751)); t15242; });
(void)({ const double t15243 = 0.0; set(e_12343, NM(738), Value(t15243), SITE(9752)); t15243; });
(void)({ const Value t15244 = S37_12341; ({ const Value t15245[] = {TX(948), Value((-18.0)), k_12344}; invoke(t15244, NM(882), SITE(9753), t15245, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15246 = k_12344; ({ const Value t15247[] = {TX(940), Value(2.0)}; invoke(t15246, NM(902), SITE(9754), t15247, uint32_t(2)); }); })});
(void)({ const Value t15248 = S37_12341; ({ const Value t15249[] = {({ const Value t15250 = k_12344; ({ const Value t15251[] = {Value(1.0)}; invoke(t15250, NM(904), SITE(9755), t15251, uint32_t(1)); }); })}; invoke(t15248, NM(291), SITE(9756), t15249, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15252 = S37_12341; ({ const Value t15253[] = {({ const Value t15254 = o_12342; ({ const Value t15255[] = {Value(1.0), made(SHAPE(175), {Value(0.9)})}; invoke(t15254, NM(904), SITE(9757), t15255, uint32_t(2)); }); }), ({ const Value t15256 = Value(function(w996, "", 0, {e_12343, S37_12341}, 0)); call(t15256, undefined, nullptr, uint32_t(0)); })}; invoke(t15252, NM(240), SITE(9758), t15253, uint32_t(2)); }); })});
co_return undefined;
}
Value w995(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g995(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29938
Value w1068(const Call& c) { (void)c;     Value b_12498 = c[0]; 
return Value(({ const double t16330 = (-1.0); set(b_12498, NM(96), Value(t16330), SITE(10430)); t16330; }));
}
// function 30820
static Sleeper g1163(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12713 = c[0]; 
Value a2_12714 = ({ const Value t18167 = S37_12713; ({ const Value t18168[] = {({ Obj* t18169 = object(5); copyInto(t18169, ({ const Value t18170 = S37_12713; ({ const Value t18171[] = {TX(662)}; invoke(t18170, NM(889), SITE(11733), t18171, uint32_t(1)); }); })); t18169->put(NM(123), Value(1.0)); t18169->put(NM(248), Value(1.0)); t18169->put(NM(121), Value(1.0)); t18169->put(NM(642), Value(1.0)); Value{t18169}; }), TX(35)}; invoke(t18167, NM(900), SITE(11734), t18168, uint32_t(2)); }); }); Value g_12715 = ({ const Value t18172 = S37_12713; ({ const Value t18173[] = {TX(986), a2_12714, made(SHAPE(143), {Value(0.55)})}; invoke(t18172, NM(901), SITE(11735), t18173, uint32_t(3)); }); });
(void)({ const Value t18174 = TX(684); set(a2_12714, NM(10), t18174, SITE(11736)); t18174; });
(void)(co_await Each{({ const Value t18175 = a2_12714; ({ const Value t18176[] = {get(S37_12713, NM(0), SITE(11737)), get(S37_12713, NM(88), SITE(11738)), made(SHAPE(175), {Value(0.9)})}; invoke(t18175, NM(898), SITE(11739), t18176, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18177 = a2_12714; ({ const Value t18178[] = {TX(664), Value(4.0), made(SHAPE(98), {TX(684)})}; invoke(t18177, NM(902), SITE(11740), t18178, uint32_t(3)); }); })});
(void)({ const Value t18179 = S37_12713; ({ const Value t18180[] = {TX(926), Value((-10.0)), a2_12714}; invoke(t18179, NM(882), SITE(11741), t18180, uint32_t(3)); }); });
Value b_12716 = ({ const Value t18181 = S37_12713; ({ const Value t18182[] = {TX(674), TX(32)}; invoke(t18181, NM(900), SITE(11742), t18182, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18183 = b_12716; ({ const Value t18184[] = {add(get(S37_12713, NM(0), SITE(11743)), Value(2.4)), get(S37_12713, NM(88), SITE(11744))}; invoke(t18183, NM(898), SITE(11745), t18184, uint32_t(2)); }); })});
(void)({ const Value t18185 = S37_12713; ({ const Value t18186[] = {TX(976), Value((-12.0)), b_12716}; invoke(t18185, NM(882), SITE(11746), t18186, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18187 = S37_12713; ({ const Value t18188[] = {({ const Value t18189 = b_12716; ({ const Value t18190[] = {TX(916), Value(2.0), made(SHAPE(177), {Value((-1.0))})}; invoke(t18189, NM(902), SITE(11747), t18190, uint32_t(3)); }); }), ({ const Value t18191 = a2_12714; ({ const Value t18192[] = {TX(949), Value(2.0)}; invoke(t18191, NM(902), SITE(11748), t18192, uint32_t(2)); }); })}; invoke(t18187, NM(240), SITE(11749), t18188, uint32_t(2)); }); })});
(void)({ const bool t18193 = true; set(g_12715, NM(903), Value(t18193), SITE(11750)); t18193; });
(void)(co_await Each{({ const Value t18194 = g_12715; ({ const Value t18195[] = {add(get(S37_12713, NM(0), SITE(11751)), Value(1.5)), Value((num(get(S37_12713, NM(88), SITE(11752))) - 0.1)), made(SHAPE(175), {Value(1.6)})}; invoke(t18194, NM(898), SITE(11753), t18195, uint32_t(3)); }); })});
(void)({ const Value t18196 = S37_12713; ({ const Value t18197[] = {({ const Value t18198 = b_12716; ({ const Value t18199[] = {Value(1.0), made(SHAPE(185), {Value(true)})}; invoke(t18198, NM(904), SITE(11754), t18199, uint32_t(2)); }); })}; invoke(t18196, NM(291), SITE(11755), t18197, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18200 = a2_12714; ({ const Value t18201[] = {TX(721), Value(2.4)}; invoke(t18200, NM(902), SITE(11756), t18201, uint32_t(2)); }); })});
(void)({ const Value t18202 = S37_12713; ({ const Value t18203[] = {TX(722), Value((-12.0)), a2_12714}; invoke(t18202, NM(882), SITE(11757), t18203, uint32_t(3)); }); });
(void)({ const bool t18204 = false; set(g_12715, NM(903), Value(t18204), SITE(11758)); t18204; });
if (({ Value t18205 = get(get(S37_12713, NM(909), SITE(11759)), NM(839), SITE(11760)); !equal(t18205, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t18206 = S37_12713; ({ const Value t18207[] = {({ const Value t18208 = Value(function(w1164, "", 0, {S37_12713}, 0)); call(t18208, undefined, nullptr, uint32_t(0)); })}; invoke(t18206, NM(291), SITE(11761), t18207, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18209 = a2_12714; ({ const Value t18210[] = {Value(14.0), made(SHAPE(234), {Value(false)})}; invoke(t18209, NM(337), SITE(11762), t18210, uint32_t(2)); }); })});
(void)({ const Value t18211 = TX(684); set(a2_12714, NM(10), t18211, SITE(11763)); t18211; });
}
}
(void)(co_await Each{({ const Value t18212 = a2_12714; ({ const Value t18213[] = {Value(1.0), made(SHAPE(175), {Value(1.0)})}; invoke(t18212, NM(904), SITE(11764), t18213, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18214 = S37_12713; ({ const Value t18215[] = {Value(12.0)}; invoke(t18214, NM(835), SITE(11765), t18215, uint32_t(1)); }); })});
co_return undefined;
}
Value w1163(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1163(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// each 31188
static Sleeper g1203(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12809 = c[0]; Value l_12810 = c[1]; Value T4_12811 = c[2]; 
if (truthy(get(S37_12809, NM(946), SITE(12154)))) {
co_return undefined;
}
(void)({ const bool t18828 = true; set(S37_12809, NM(946), Value(t18828), SITE(12155)); t18828; });
Value k_12812 = (equal(get(get(S37_12809, NM(919), SITE(12160)), NM(63), SITE(12161)), TX(10)) ? TX(553) : (equal(get(get(S37_12809, NM(919), SITE(12158)), NM(63), SITE(12159)), TX(41)) ? TX(861) : (equal(get(get(S37_12809, NM(919), SITE(12156)), NM(63), SITE(12157)), TX(60)) ? TX(1018) : TX(987)))); Value b_12813 = ({ const Value t18829 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t18830[] = {Value(function(w1204, "", 1, {S37_12809, k_12812, T4_12811}, 2))}; invoke(t18829, NM(41), SITE(12162), t18830, uint32_t(1)); }); });
(void)({ const Value t18831 = b_12813; ({ const Value t18832[] = {Value(function(w1205, "", 2, {S37_12809, k_12812, T4_12811}, 2))}; invoke(t18831, NM(12), SITE(12163), t18832, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18833 = element(l_12810, 0.0); ({ const Value t18834[] = {TX(925), Value(1.6), made(SHAPE(98), {TX(666)})}; invoke(t18833, NM(902), SITE(12164), t18834, uint32_t(3)); }); })});
co_return undefined;
}
Value w1203(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1203(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31362
Value w1228(const Call& c) { (void)c;     Value a2_12875 = c[0]; 
return ({ const Value t19216 = a2_12875; invoke(t19216, NM(904), SITE(12399), nullptr, uint32_t(0)); });
}
// function 31586
static Sleeper g1257(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12955 = c[0]; 
Value a2_12956 = ({ const Value t19701 = S37_12955; ({ const Value t19702[] = {({ const Value t19703 = S37_12955; ({ const Value t19704[] = {TX(16), TX(661), TX(662)}; invoke(t19703, NM(899), SITE(12722), t19704, uint32_t(3)); }); }), ({ const Value t19705 = S37_12955; ({ const Value t19706[] = {TX(35), TX(32)}; invoke(t19705, NM(899), SITE(12723), t19706, uint32_t(2)); }); })}; invoke(t19701, NM(900), SITE(12724), t19702, uint32_t(2)); }); });
(void)({ const double t19707 = 2.0; set(a2_12956, NM(125), Value(t19707), SITE(12725)); t19707; });
(void)({ const Value t19708 = TX(1220); set(a2_12956, NM(126), t19708, SITE(12726)); t19708; });
(void)({ const Value t19709 = TX(1221); set(a2_12956, NM(112), t19709, SITE(12727)); t19709; });
(void)(co_await Each{({ const Value t19710 = a2_12956; ({ const Value t19711[] = {get(S37_12955, NM(0), SITE(12728)), get(S37_12955, NM(88), SITE(12729)), made(SHAPE(175), {Value(0.7)})}; invoke(t19710, NM(898), SITE(12730), t19711, uint32_t(3)); }); })});
{ double i_12958 = 0.0;
for (; (i_12958 < 4.0); (i_12958 = (i_12958 + 1.0))) {
{
(void)(co_await Each{({ const Value t19713 = a2_12956; ({ const Value t19714[] = {TX(950), ({ const Value t19715 = S37_12955; ({ const Value t19716[] = {Value(5.0), Value(10.0)}; invoke(t19715, NM(97), SITE(12731), t19716, uint32_t(2)); }); }), made(SHAPE(177), {Value((truthy(({ const Value t19717 = S37_12955; ({ const Value t19718[] = {Value(0.5)}; invoke(t19717, NM(584), SITE(12732), t19718, uint32_t(1)); }); })) ? 1.0 : (-1.0)))})}; invoke(t19713, NM(902), SITE(12733), t19714, uint32_t(3)); }); })});
if (truthy(({ const Value t19719 = S37_12955; ({ const Value t19720[] = {Value(0.5)}; invoke(t19719, NM(584), SITE(12734), t19720, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t19721 = a2_12956; ({ const Value t19722[] = {TX(910), Value(4.0), made(SHAPE(98), {TX(1201)})}; invoke(t19721, NM(902), SITE(12735), t19722, uint32_t(3)); }); })});
}
}
} }
Value b_12957 = ({ const Value t19723 = S37_12955; ({ const Value t19724[] = {TX(934), TX(35)}; invoke(t19723, NM(900), SITE(12736), t19724, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19725 = b_12957; ({ const Value t19726[] = {Value((num(get(S37_12955, NM(0), SITE(12737))) - 1.0)), get(S37_12955, NM(88), SITE(12738)), made(SHAPE(185), {Value(true)})}; invoke(t19725, NM(898), SITE(12739), t19726, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19727 = S37_12955; ({ const Value t19728[] = {({ const Value t19729 = a2_12956; ({ const Value t19730[] = {TX(459), Value(3.0), made(SHAPE(177), {Value(1.0)})}; invoke(t19729, NM(902), SITE(12740), t19730, uint32_t(3)); }); }), ({ const Value t19731 = b_12957; ({ const Value t19732[] = {TX(459), Value(3.0), made(SHAPE(177), {Value(1.0)})}; invoke(t19731, NM(902), SITE(12741), t19732, uint32_t(3)); }); })}; invoke(t19727, NM(240), SITE(12742), t19728, uint32_t(2)); }); })});
(void)({ const Value t19733 = S37_12955; ({ const Value t19734[] = {({ const Value t19735 = b_12957; ({ const Value t19736[] = {Value((-1.0))}; invoke(t19735, NM(904), SITE(12743), t19736, uint32_t(1)); }); })}; invoke(t19733, NM(291), SITE(12744), t19734, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19737 = a2_12956; ({ const Value t19738[] = {Value(0.0), made(SHAPE(175), {Value(0.7)})}; invoke(t19737, NM(904), SITE(12745), t19738, uint32_t(2)); }); })});
co_return undefined;
}
Value w1257(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1257(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// moon 33579
Value f1343(Value P14_13270) { Globals& G = *now_; 
Value MO_13271 = listed({TX(43)});
(void)({ Value t21700 = made(SHAPE(255), {TX(52), Value(3.0)}); f1344(TX(1290), 0.0, t21700, Value(function(w1347, "", 1, {}, 0)), P14_13270, MO_13271); });
(void)({ Value t21701 = made(SHAPE(255), {listed({TX(52), TX(668)}), Value(3.0)}); f1344(TX(1291), 0.0, t21701, Value(function(w1348, "", 1, {}, 0)), P14_13270, MO_13271); });
(void)({ Value t21702 = made(SHAPE(255), {listed({TX(659), TX(668)}), Value(6.0)}); f1344(TX(1292), 0.0, t21702, Value(function(w1349, "", 1, {}, 0)), P14_13270, MO_13271); });
(void)({ Value t21703 = made(SHAPE(255), {listed({TX(668), TX(659), TX(52)}), Value(5.0)}); f1344(TX(1293), 0.0, t21703, Value(function(w1350, "", 1, {}, 0)), P14_13270, MO_13271); });
(void)({ Value t21704 = made(SHAPE(255), {listed({TX(668), TX(659)}), Value(7.0)}); f1344(TX(1294), 0.0, t21704, Value(function(w1356, "", 1, {}, 0)), P14_13270, MO_13271); });
(void)({ Value t21705 = made(SHAPE(255), {listed({TX(52), TX(668)}), Value(4.0)}); f1344(TX(1295), 2.0, t21705, Value(function(w1361, "", 1, {}, 0)), P14_13270, MO_13271); });
(void)({ Value t21706 = made(SHAPE(255), {listed({TX(668), TX(52)}), Value(4.0)}); f1344(TX(1296), 1.0, t21706, Value(function(w1362, "", 1, {}, 0)), P14_13270, MO_13271); });
(void)({ Value t21707 = made(SHAPE(268), {listed({TX(52), TX(668)}), Value(6.0), TX(1258)}); f1344(TX(1297), 2.0, t21707, Value(function(w1365, "", 1, {}, 0)), P14_13270, MO_13271); });
(void)({ Value t21708 = made(SHAPE(268), {listed({TX(668), TX(52)}), Value(6.0), TX(1258)}); f1344(TX(1298), 3.0, t21708, Value(function(w1370, "", 1, {}, 0)), P14_13270, MO_13271); });
(void)({ Value t21709 = made(SHAPE(269), {TX(659), Value(1.0), TX(1258), Value(true)}); f1344(TX(1299), 3.0, t21709, Value(function(w1373, "", 1, {}, 0)), P14_13270, MO_13271); });
(void)({ Value t21710 = made(SHAPE(255), {listed({TX(659), TX(668)}), Value(5.0)}); f1345(TX(1300), 0.0, t21710, Value(function(w1374, "", 1, {}, 0)), P14_13270, MO_13271); });
(void)({ Value t21711 = made(SHAPE(255), {listed({TX(52), TX(668), TX(659)}), Value(3.4)}); f1345(TX(1301), 0.0, t21711, Value(function(w1381, "", 1, {}, 0)), P14_13270, MO_13271); });
(void)({ Value t21712 = made(SHAPE(255), {listed({TX(52), TX(668)}), Value(3.0)}); f1346(TX(1302), 0.0, t21712, Value(function(w1382, "", 1, {}, 0)), P14_13270, MO_13271); });
(void)({ Value t21713 = made(SHAPE(258), {TX(52), Value(1.0), TX(1243)}); f1346(TX(1303), 0.0, t21713, Value(function(w1383, "", 1, {}, 0)), P14_13270, MO_13271); });
(void)({ Value t21714 = made(SHAPE(255), {listed({TX(668), TX(659)}), Value(5.0)}); f1345(TX(1304), 1.0, t21714, Value(function(w1384, "", 1, {}, 0)), P14_13270, MO_13271); });
(void)({ Value t21715 = made(SHAPE(255), {listed({TX(52), TX(668), TX(659)}), Value(6.0)}); f1345(TX(1305), 1.0, t21715, Value(function(w1385, "", 1, {}, 0)), P14_13270, MO_13271); });
(void)({ Value t21716 = made(SHAPE(255), {listed({TX(52), TX(668)}), Value(6.0)}); f1345(TX(1306), 1.0, t21716, Value(function(w1392, "", 1, {}, 0)), P14_13270, MO_13271); });
(void)({ Value t21717 = made(SHAPE(255), {listed({TX(668), TX(659)}), Value(5.0)}); f1345(TX(1307), 1.0, t21717, Value(function(w1399, "", 1, {}, 0)), P14_13270, MO_13271); });
(void)({ Value t21718 = made(SHAPE(268), {TX(52), Value(6.0), TX(1258)}); f1345(TX(1308), 2.0, t21718, Value(function(w1400, "", 1, {}, 0)), P14_13270, MO_13271); });
(void)({ Value t21719 = made(SHAPE(255), {listed({TX(52), TX(668)}), Value(4.0)}); f1345(TX(1309), 2.0, t21719, Value(function(w1406, "", 1, {}, 0)), P14_13270, MO_13271); });
(void)({ Value t21720 = made(SHAPE(268), {listed({TX(52), TX(668)}), Value(6.0), TX(1258)}); f1345(TX(1310), 3.0, t21720, Value(function(w1409, "", 1, {}, 0)), P14_13270, MO_13271); });
(void)({ G.idle_5578; undefined; });
return undefined;
}
// B12 33580
Value f1346(Value id_13283, double r_13284, Value o_13285, Value f3_13286, Value P14_13270, Value MO_13271) { 
return ({ const Value t21725[] = {id_13283, Value(r_13284), ({ Obj* t21726 = object(4); t21726->put(NM(880), MO_13271); t21726->put(NM(299), Value(1.0)); t21726->put(NM(468), Value(true)); copyInto(t21726, o_13285); Value{t21726}; }), f3_13286}; call(P14_13270, undefined, t21725, uint32_t(4)); });
}
// plate5 38158
Value f1495(Value q2_14065, double W8_14023, double H6_14024, double s2_14019, double x02_14021, Value high4_14022) { 
Value c2_14066 = ({ const Value t24196 = global(NM(31), SITE(15858)); ({ const Value t24197[] = {TX(310)}; invoke(t24196, NM(604), SITE(15859), t24197, uint32_t(1)); }); });
(void)({ const double t24198 = W8_14023; set(c2_14066, NM(51), Value(t24198), SITE(15860)); t24198; });
(void)({ const double t24199 = H6_14024; set(c2_14066, NM(344), Value(t24199), SITE(15861)); t24199; });
Value x_14067 = ({ const Value t24200 = c2_14066; ({ const Value t24201[] = {TX(311), made(SHAPE(285), {Value(true)})}; invoke(t24200, NM(605), SITE(15862), t24201, uint32_t(2)); }); });
if (!truthy(q2_14065)) {
return ({ const Value t24202[] = {Value(((W8_14023 * H6_14024) * 4.0))}; construct(global(NM(1019), SITE(15863)), t24202, uint32_t(1)); });
}
(void)({ const Value t24203 = x_14067; ({ const Value t24204[] = {Value(s2_14019), Value(0.0), Value(0.0), Value((-s2_14019)), Value(((-x02_14021) * s2_14019)), Value((num(high4_14022) * s2_14019))}; invoke(t24203, NM(1020), SITE(15864), t24204, uint32_t(6)); }); });
(void)({ const Value t24205 = TX(1347); set(x_14067, NM(49), t24205, SITE(15865)); t24205; });
(void)({ const Value t24206 = x_14067; ({ const Value t24207[] = {q2_14065}; invoke(t24206, NM(143), SITE(15866), t24207, uint32_t(1)); }); });
return get(({ const Value t24208 = x_14067; ({ const Value t24209[] = {Value(0.0), Value(0.0), Value(W8_14023), Value(H6_14024)}; invoke(t24208, NM(1021), SITE(15867), t24209, uint32_t(4)); }); }), NM(607), SITE(15868));
}
// pic2 38324
Value f1501(Value q2_14144, double W8_14023, double H6_14024) { 
Value c2_14145 = ({ const Value t24214 = global(NM(31), SITE(15870)); ({ const Value t24215[] = {TX(310)}; invoke(t24214, NM(604), SITE(15871), t24215, uint32_t(1)); }); });
(void)({ const double t24216 = W8_14023; set(c2_14145, NM(51), Value(t24216), SITE(15872)); t24216; });
(void)({ const double t24217 = H6_14024; set(c2_14145, NM(344), Value(t24217), SITE(15873)); t24217; });
(void)({ const Value t24220 = ({ const Value t24218 = c2_14145; ({ const Value t24219[] = {TX(311)}; invoke(t24218, NM(605), SITE(15874), t24219, uint32_t(1)); }); }); ({ const Value t24221[] = {q2_14144, Value(0.0), Value(0.0)}; invoke(t24220, NM(608), SITE(15875), t24221, uint32_t(3)); }); });
return c2_14145;
}
// at14 41393
Value f1530(double i2_14416, Value loop2_14409, Value pts3_14408, Value n3_14410) { 
return (truthy(loop2_14409) ? element(pts3_14408, Jmod(num(add(Value(i2_14416), n3_14410)), num(n3_14410))) : element(pts3_14408, i2_14416));
}
// at14 41771
Value f1563(double i_14669, Value P14_14661, Value n3_14662) { 
return element(P14_14661, Jmax(0.0, Jmin((num(n3_14662) - 1.0), i_14669)));
}
// rays 44573
Value f1667(Value K_15518, Value H6_15519) { Globals& G = *now_; 
const Value t27493 = K_15518; needObject(t27493); Value c2_15520 = get(t27493, NM(110), SITE(17990)); Value L2_15521 = get(t27493, NM(154), SITE(17991)); Value box10_15522 = get(t27493, NM(212), SITE(17992)); Value right_15523 = get(t27493, NM(272), SITE(17993)); Value yh_15524 = get(t27493, NM(587), SITE(17994)); Value f3_15525 = get(t27493, NM(166), SITE(17995)); Value here3_15526 = get(t27493, NM(102), SITE(17996)); Value world_15527 = get(t27493, NM(101), SITE(17997)); Value st4_15528 = get(t27493, NM(103), SITE(17998)); Value s2_15529 = get(t27493, NM(64), SITE(17999)); Value a2_15530 = ({ Value t27495; t27495 = ({ const Value t27496 = get(H6_15519, NM(69), SITE(18000)); if (t27496.none()) goto L27494; get(t27496, NM(75), SITE(18001)); }); L27494: t27495; });
(void)({ const Value t27497 = null; set(H6_15519, NM(993), t27497, SITE(18002)); t27497; });
if ((!truthy(a2_15530) || !truthy(call(G.DOM7_1254, undefined, nullptr, uint32_t(0))))) {
return undefined;
}
Value lid6_15531 = ({ const Value t27498[] = {({ Value t27500 = ({ Value t27499 = get(a2_15530, NM(1126), SITE(18003)); add(t27499, get(a2_15530, NM(542), SITE(18004))); }); add(t27500, Value((0.6 * num(get(a2_15530, NM(1127), SITE(18005)))))); })}; call(G.clamp_25, undefined, t27498, uint32_t(1)); }); Value cl_15532 = get(here3_15526, NM(171), SITE(18006)); Value el2_15533 = get(L2_15521, NM(298), SITE(18007));
double on13_15534 = ({ double t27521 = ({ double t27518 = ({ double t27515 = ({ double t27513 = ({ double t27512 = ({ double t27510 = ({ double t27508 = ({ double t27507 = ({ Value t27503 = ({ const Value t27501[] = {cl_15532, Value(0.28), Value(0.55)}; call(G.ease_28, undefined, t27501, uint32_t(3)); }); (num(t27503) * (1.0 - num(({ const Value t27502[] = {cl_15532, Value(0.9), Value(1.0)}; call(G.ease_28, undefined, t27502, uint32_t(3)); })))); }); (t27507 * num(({ const Value t27504[] = {({ const Value t27505[] = {get(world_15527, NM(86), SITE(18008)), Value(881.0), Value(({ double t27506 = (num(get(st4_15528, NM(104), SITE(18009))) * 0.8); (t27506 + (num(s2_15529) / 40000.0)); }))}; call(G.noise_30, undefined, t27505, uint32_t(3)); }), Value((-0.22)), Value(0.25)}; call(G.ease_28, undefined, t27504, uint32_t(3)); }))); }); Jmax(t27508, (num(lid6_15531) * 0.95)); }); (t27510 * num(({ const Value t27509[] = {el2_15533, Value((-0.6)), Value(3.0)}; call(G.ease_28, undefined, t27509, uint32_t(3)); }))); }); (t27512 * (1.0 - num(({ const Value t27511[] = {el2_15533, Value(34.0), Value(52.0)}; call(G.ease_28, undefined, t27511, uint32_t(3)); })))); }); (t27513 * (1.0 - num(get(L2_15521, NM(1128), SITE(18010))))); }); (t27515 * (1.0 - (0.75 * num(({ const Value t27514 = get(here3_15526, NM(83), SITE(18011)); truthy(t27514) ? t27514 : Value(0.0); }))))); }); (t27518 * (1.0 - num(({ const Value t27516[] = {({ const Value t27517 = get(here3_15526, NM(175), SITE(18012)); truthy(t27517) ? t27517 : Value(0.0); }), Value(0.1), Value(0.45)}; call(G.ease_28, undefined, t27516, uint32_t(3)); })))); }); (t27521 * (truthy(get(({ const Value t27520 = ({ Value t27519 = get(get(world_15527, NM(63), SITE(18013)), NM(371), SITE(18014)); element(t27519, get(here3_15526, NM(355), SITE(18015))); }); truthy(t27520) ? t27520 : Value(object()); }), NM(458), SITE(18016))) ? 0.6 : 1.0)); });
if (((on13_15534 < 0.02) || ((num(yh_15524) - num(get(box10_15522, NM(33), SITE(18017)))) < 20.0))) {
return undefined;
}
Value P14_15535 = ({ const Value t27522[] = {K_15518}; call(G.place2_1253, undefined, t27522, uint32_t(1)); });
if (less(get(P14_15535, NM(183), SITE(18018)), Value(0.0), 2)) {
return undefined;
}
double w_15536 = (num(right_15523) - num(get(box10_15522, NM(0), SITE(18019)))); double h4_15537 = (num(yh_15524) - num(get(box10_15522, NM(33), SITE(18020)))); double kx2_15538 = (G.GW_1245 / w_15536); double ky2_15539 = (G.GH_1246 / h4_15537); Value q2_15540 = ({ const Value t27524 = H6_15519; Value t27523 = get(t27524, NM(1129), SITE(18021)); if (!truthy(t27523)) { t27523 = made(SHAPE(308), {({ const Value t27525[] = {Value(({ double t27526 = G.GW_1245; (t27526 * G.GH_1246); }))}; construct(global(NM(490), SITE(18023)), t27525, uint32_t(1)); }), ({ const Value t27527[] = {Value(({ double t27528 = G.GW_1245; (t27528 * G.GH_1246); }))}; construct(global(NM(490), SITE(18024)), t27527, uint32_t(1)); }), ({ const Value t27529[] = {Value(({ double t27530 = G.GW_1245; (t27530 * G.GH_1246); }))}; construct(global(NM(490), SITE(18025)), t27529, uint32_t(1)); }), ({ const Value t27531[] = {Value(({ double t27532 = G.GW_1245; (t27532 * G.GH_1246); }))}; construct(global(NM(490), SITE(18026)), t27531, uint32_t(1)); }), Value((-9.0)), Value((-99.0)), Value(0.0), Value(0.0)}); set(t27524, NM(1129), t27523, SITE(18022)); } t27523; });
if (!truthy(get(q2_15540, NM(653), SITE(18027)))) {
{
(void)({ const Value t27533 = ({ double t27537 = G.GW_1245; f1665(Value(t27537), Value(G.GH_1246), undefined, undefined); }); const Value t27534 = t27533; needObject(t27534); ({ const Value t27535 = get(t27534, NM(653), SITE(18028)); set(q2_15540, NM(653), t27535, SITE(18029)); t27535; }); ({ const Value t27536 = get(t27534, NM(201), SITE(18030)); set(q2_15540, NM(201), t27536, SITE(18031)); t27536; }); t27533; });
(void)({ const Value t27543 = ({ Value t27539; t27539 = ({ const Value t27540 = get(q2_15540, NM(201), SITE(18032)); const Value t27541 = get(t27540, NM(606), SITE(18033)); if (t27541.none()) goto L27538; ({ const Value t27542[] = {Value(G.GW_1245), Value(G.GH_1246)}; call(t27541, t27540, t27542, uint32_t(2)); }); }); L27538: t27539; }); set(q2_15540, NM(1130), t27543, SITE(18034)); t27543; });
(void)({ const Value t27544 = ({ double t27548 = G.PW_1247; f1665(Value(t27548), Value(G.PH_1248), undefined, undefined); }); const Value t27545 = t27544; needObject(t27545); ({ const Value t27546 = get(t27545, NM(653), SITE(18035)); set(q2_15540, NM(439), t27546, SITE(18036)); t27546; }); ({ const Value t27547 = get(t27545, NM(201), SITE(18037)); set(q2_15540, NM(1131), t27547, SITE(18038)); t27547; }); t27544; });
(void)({ const Value t27554 = ({ Value t27550; t27550 = ({ const Value t27551 = get(q2_15540, NM(1131), SITE(18039)); const Value t27552 = get(t27551, NM(606), SITE(18040)); if (t27552.none()) goto L27549; ({ const Value t27553[] = {Value(G.PW_1247), Value(G.PH_1248)}; call(t27552, t27551, t27553, uint32_t(2)); }); }); L27549: t27550; }); set(q2_15540, NM(1132), t27554, SITE(18041)); t27554; });
}
}
if (!truthy(({ Value t27556; t27556 = ({ const Value t27557 = get(q2_15540, NM(1130), SITE(18042)); if (t27557.none()) goto L27555; get(t27557, NM(607), SITE(18043)); }); L27555: t27556; }))) {
return undefined;
}
if (truthy(({ const bool t27560 = ({ double t27559 = ({ Value t27558 = get(H6_15519, NM(97), SITE(18044)); (num(t27558) - num(get(q2_15540, NM(97), SITE(18045)))); }); (t27559 >= G.EVERY3_1250); }); t27560 ? Value(t27560) : get(get(H6_15519, NM(1133), SITE(18046)), NM(928), SITE(18047)); }))) {
{
double dt_15542 = ({ Value t27561 = get(K_15518, NM(105), SITE(18048)); (num(t27561) - num(get(q2_15540, NM(105), SITE(18049)))); }); Value whole2_15543 = ({ const bool t27562 = (!((dt_15542 >= 0.0) && (dt_15542 < 4.0)) || (std::fabs((num(s2_15529) - num(get(q2_15540, NM(64), SITE(18050))))) > ((60.0 * dt_15542) + 200.0))); t27562 ? Value(t27562) : get(get(H6_15519, NM(1133), SITE(18051)), NM(928), SITE(18052)); }); double flow2_15544 = (truthy(whole2_15543) ? 1.0 : (1.0 - std::exp(((-dt_15542) / G.CALM2_1251))));
(void)({ const Value t27563 = get(K_15518, NM(105), SITE(18053)); set(q2_15540, NM(105), t27563, SITE(18054)); t27563; });
(void)({ const Value t27564 = s2_15529; set(q2_15540, NM(64), t27564, SITE(18055)); t27564; });
(void)({ const Value t27565 = listed({get(P14_15535, NM(90), SITE(18056)), get(P14_15535, NM(207), SITE(18057)), Value(h4_15537)}); set(q2_15540, NM(230), t27565, SITE(18058)); t27565; });
(void)({ const Value t27566 = get(H6_15519, NM(97), SITE(18059)); set(q2_15540, NM(97), t27566, SITE(18060)); t27566; });
const Value t27567 = q2_15540; needObject(t27567); Value T4_15545 = get(t27567, NM(809), SITE(18061)); Value B12_15546 = get(t27567, NM(777), SITE(18062)); Value R3_15547 = get(t27567, NM(69), SITE(18063)); Value S37_15548 = get(t27567, NM(575), SITE(18064));
(void)({ const Value t27568 = T4_15545; ({ const Value t27569[] = {Value(1.0)}; invoke(t27568, NM(143), SITE(18065), t27569, uint32_t(1)); }); });
for (Walk t27570(get(H6_15519, NM(1106), SITE(18066))); t27570.next();) { const Value t27571 = listOf(t27570.now()); Value e_15566 = element(t27571, 0.0); Value x_15567 = element(t27571, 1.0); Value y_15568 = element(t27571, 2.0); Value W8_15569 = element(t27571, 3.0); Value t_15570 = element(t27571, 4.0); Value al_15571 = element(t27571, 5.0);
{
Value m3_15572 = get(e_15566, NM(75), SITE(18067));
if (!truthy(m3_15572)) {
continue;
}
double i0_15573 = Jmax(0.0, std::ceil((((num(x_15567) - num(get(box10_15522, NM(0), SITE(18068)))) * kx2_15538) - 0.5))); double i1_15574 = ({ double t27573 = (G.GW_1245 - 1.0); Jmin(t27573, std::floor(((({ Value t27572 = add(x_15567, W8_15569); (num(t27572) - num(get(box10_15522, NM(0), SITE(18069)))); }) * kx2_15538) - 0.5))); }); double j0_15575 = Jmax(0.0, std::ceil((((num(y_15568) - num(get(box10_15522, NM(33), SITE(18070)))) * ky2_15539) - 0.5))); double j1_15576 = ({ double t27575 = (G.GH_1246 - 1.0); Jmin(t27575, std::floor(((({ Value t27574 = add(y_15568, t_15570); (num(t27574) - num(get(box10_15522, NM(33), SITE(18071)))); }) * ky2_15539) - 0.5))); }); double ax2_15577 = ((num(get(e_15566, NM(594), SITE(18072))) / num(W8_15569)) / kx2_15538); double ay2_15578 = ((num(get(e_15566, NM(1134), SITE(18073))) / num(t_15570)) / ky2_15539); double bx2_15579 = ((({ double t27576 = (num(add(get(box10_15522, NM(0), SITE(18074)), Value((0.5 / kx2_15538)))) - num(x_15567)); (t27576 * num(get(e_15566, NM(594), SITE(18075)))); }) / num(W8_15569)) - 0.5); double by2_15580 = ((({ double t27577 = (num(add(get(box10_15522, NM(33), SITE(18076)), Value((0.5 / ky2_15539)))) - num(y_15568)); (t27577 * num(get(e_15566, NM(1134), SITE(18077)))); }) / num(t_15570)) - 0.5); Value cw_15581 = get(e_15566, NM(594), SITE(18078)); double xe_15582 = (num(cw_15581) - 1.0); double ye_15583 = (num(get(e_15566, NM(1134), SITE(18079))) - 1.0);
{ double j_15584 = j0_15575;
for (; (j_15584 <= j1_15576); (j_15584 = (j_15584 + 1.0))) {
{
Value y__15585 = ({ const Value t27579[] = {Value((by2_15580 + (j_15584 * ay2_15578))), Value(0.0), Value(ye_15583)}; call(G.clamp_25, undefined, t27579, uint32_t(3)); }); double v_15586 = double(i32(num(y__15585)) | i32(0.0)); double fy2_15587 = (num(y__15585) - v_15586); double o_15588 = (v_15586 * num(cw_15581)); double o2_15589 = (Jmin(ye_15583, (v_15586 + 1.0)) * num(cw_15581));
{ double i_15590 = i0_15573;
for (; (i_15590 <= i1_15574); (i_15590 = (i_15590 + 1.0))) {
{
Value x__15591 = ({ const Value t27581[] = {Value((bx2_15579 + (i_15590 * ax2_15577))), Value(0.0), Value(xe_15582)}; call(G.clamp_25, undefined, t27581, uint32_t(3)); }); double u_15592 = double(i32(num(x__15591)) | i32(0.0)); double u2_15593 = Jmin(xe_15582, (u_15592 + 1.0)); double fx2_15594 = (num(x__15591) - u_15592); Value a3_15595 = element(m3_15572, ((o_15588 + u_15592) * 4.0)); Value b_15596 = element(m3_15572, ((o2_15589 + u_15592) * 4.0));
(void)({ const Value t27582 = T4_15545; const Value t27583 = Value(({ double t27587 = ({ double t27586 = j_15584; (t27586 * G.GW_1245); }); (t27587 + i_15590); })); const Value t27584 = element(t27582, t27583); const double t27585 = (num(t27584) * ({ double t27588 = (1.0 - (((num(add(a3_15595, Value(((num(element(m3_15572, ((o_15588 + u2_15593) * 4.0))) - num(a3_15595)) * fx2_15594)))) * (1.0 - fy2_15587)) / 255.0) * num(al_15571))); (t27588 - (((num(add(b_15596, Value(((num(element(m3_15572, ((o2_15589 + u2_15593) * 4.0))) - num(b_15596)) * fx2_15594)))) * fy2_15587) / 255.0) * num(al_15571))); })); put(t27582, t27583, Value(t27585)); t27585; });
}
} }
}
} }
}
}
Value Q_15549 = ({ const Value t27590 = q2_15540; Value t27589 = get(t27590, NM(1135), SITE(18080)); if (!truthy(t27589)) { t27589 = ({ const Value t27591[] = {Value(({ double t27592 = (G.GW_1245 + 1.0); (t27592 * (G.GH_1246 + 1.0)); }))}; construct(global(NM(490), SITE(18082)), t27591, uint32_t(1)); }); set(t27590, NM(1135), t27589, SITE(18081)); } t27589; }); double r__15550 = 11.0;
{ double j_15604 = 0.0;
for (; ({ double t27594 = j_15604; (t27594 < G.GH_1246); }); (j_15604 = (j_15604 + 1.0))) {
{
Value sum5_15605 = Value(0.0);
{ double i_15606 = 0.0;
for (; ({ double t27596 = i_15606; (t27596 < G.GW_1245); }); (i_15606 = (i_15606 + 1.0))) {
{
(void)(sum5_15605 = ({ Value t27599 = sum5_15605; add(t27599, element(T4_15545, ({ double t27598 = ({ double t27597 = j_15604; (t27597 * G.GW_1245); }); (t27598 + i_15606); }))); }));
(void)({ double t27606 = (({ double t27604 = ({ double t27603 = (j_15604 + 1.0); (t27603 * (G.GW_1245 + 1.0)); }); (t27604 + i_15606); }) + 1.0); ({ const Value t27605 = ({ Value t27602 = element(Q_15549, (({ double t27601 = ({ double t27600 = j_15604; (t27600 * (G.GW_1245 + 1.0)); }); (t27601 + i_15606); }) + 1.0)); add(t27602, sum5_15605); }); put(Q_15549, Value(t27606), t27605); t27605; }); });
}
} }
}
} }
double sx_15552 = (({ Value t27607 = get(P14_15535, NM(90), SITE(18083)); (num(t27607) - num(get(box10_15522, NM(0), SITE(18084)))); }) * kx2_15538); double sy_15553 = (({ Value t27608 = get(P14_15535, NM(207), SITE(18085)); (num(t27608) - num(get(box10_15522, NM(33), SITE(18086)))); }) * ky2_15539); double edge5_15554 = ({ double t27609 = G.GH_1246; (t27609 * (1.0 - Jmin(0.6, ((num(f3_15525) * 0.085) / h4_15537)))); }); double wide4_15555 = (G.GW_1245 * 0.42);
{ double j_15607 = 0.0;
for (; ({ double t27611 = j_15607; (t27611 < G.GH_1246); }); (j_15607 = (j_15607 + 1.0))) {
{ double i_15608 = 0.0;
for (; ({ double t27613 = i_15608; (t27613 < G.GW_1245); }); (i_15608 = (i_15608 + 1.0))) {
{
double d_15609 = (({ double t27614 = (i_15608 - sx_15552); Jhypot(t27614, ((j_15607 - sy_15553) * 1.2)); }) / wide4_15555);
(void)({ double t27630 = ({ double t27628 = ({ double t27627 = j_15607; (t27627 * G.GW_1245); }); (t27628 + i_15608); }); ({ const double t27629 = ((j_15607 > edge5_15554) ? 0.0 : (({ double t27626 = ({ Value t27623 = ({ const Value t27615[] = {element(T4_15545, ({ double t27617 = ({ double t27616 = j_15607; (t27616 * G.GW_1245); }); (t27617 + i_15608); })), Value(0.12), Value(0.42)}; call(G.ease_28, undefined, t27615, uint32_t(3)); }); (num(t27623) * num(({ const Value t27618[] = {Value(({ Value t27622 = element(T4_15545, ({ double t27620 = ({ double t27619 = j_15607; (t27619 * G.GW_1245); }); (t27620 + i_15608); })); (num(t27622) - ({ double t27621 = i_15608; f1668(t27621, j_15607, r__15550, Q_15549); })); })), Value(0.02), Value(0.2)}; call(G.ease_28, undefined, t27618, uint32_t(3)); }))); }); (t27626 * num(({ const Value t27624[] = {Value((1.0 - ({ double t27625 = i_15608; f1668(t27625, j_15607, r__15550, Q_15549); }))), Value(0.22), Value(0.55)}; call(G.ease_28, undefined, t27624, uint32_t(3)); }))); }) * (0.12 + (0.88 * std::exp((((-d_15609) * d_15609) * 0.55)))))); put(B12_15546, Value(t27630), Value(t27629)); t27629; }); });
}
} }
} }
{ double n3_15610 = 0.0;
for (; (n3_15610 < 3.0); (n3_15610 = (n3_15610 + 1.0))) {
{
{ double j_15611 = 0.0;
for (; ({ double t27633 = j_15611; (t27633 < G.GH_1246); }); (j_15611 = (j_15611 + 1.0))) {
{
double o_15612 = ({ double t27634 = j_15611; (t27634 * G.GW_1245); });
Value a3_15613 = element(B12_15546, o_15612); Value b_15614 = a3_15613;
{ double i_15615 = 0.0;
for (; ({ double t27636 = i_15615; (t27636 < G.GW_1245); }); (i_15615 = (i_15615 + 1.0))) {
{
Value e_15616 = element(B12_15546, (o_15612 + (({ double t27637 = i_15615; (t27637 < (G.GW_1245 - 1.0)); }) ? (i_15615 + 1.0) : i_15615)));
(void)({ double t27640 = (o_15612 + i_15615); ({ const double t27639 = (num(add(({ Value t27638 = a3_15613; add(t27638, Value((2.0 * num(b_15614)))); }), e_15616)) / 4.0); put(B12_15546, Value(t27640), Value(t27639)); t27639; }); });
(void)(a3_15613 = b_15614);
(void)(b_15614 = e_15616);
}
} }
}
} }
{ double i_15617 = 0.0;
for (; ({ double t27642 = i_15617; (t27642 < G.GW_1245); }); (i_15617 = (i_15617 + 1.0))) {
{
Value a3_15618 = element(B12_15546, i_15617); Value b_15619 = a3_15618;
{ double j_15620 = 0.0;
for (; ({ double t27644 = j_15620; (t27644 < G.GH_1246); }); (j_15620 = (j_15620 + 1.0))) {
{
double o_15621 = ({ double t27646 = ({ double t27645 = j_15620; (t27645 * G.GW_1245); }); (t27646 + i_15617); }); Value e_15622 = element(B12_15546, (({ double t27647 = j_15620; (t27647 < (G.GH_1246 - 1.0)); }) ? (o_15621 + G.GW_1245) : o_15621));
(void)({ const double t27649 = (num(add(({ Value t27648 = a3_15618; add(t27648, Value((2.0 * num(b_15619)))); }), e_15622)) / 4.0); put(B12_15546, Value(o_15621), Value(t27649)); t27649; });
(void)(a3_15618 = b_15619);
(void)(b_15619 = e_15622);
}
} }
}
} }
}
} }
Value bent2_15556 = get(get(K_15518, NM(103), SITE(18087)), NM(40), SITE(18088)); Value sunAz_15557 = get(P14_15535, NM(766), SITE(18089)); double mid6_15558 = (({ Value t27650 = add(get(box10_15522, NM(0), SITE(18090)), Value((w_15536 / 2.0))); (num(t27650) - num(get(box10_15522, NM(0), SITE(18091)))); }) * kx2_15538); double hor_15559 = ((num(yh_15524) - num(get(box10_15522, NM(33), SITE(18092)))) * ky2_15539); double su_15560 = std::tan(num(({ const Value t27651[] = {get(get(get(K_15518, NM(295), SITE(18093)), NM(230), SITE(18094)), NM(298), SITE(18095)), Value((-0.1)), Value(1.3)}; call(G.clamp_25, undefined, t27651, uint32_t(3)); })));
Value most_15561 = Value(0.0);
{ double j_15623 = 0.0;
for (; ({ double t27653 = j_15623; (t27653 < G.GH_1246); }); (j_15623 = (j_15623 + 1.0))) {
{
double sum5_15624 = 0.0;
Value high__15625 = ({ const Value t27654[] = {Value((j_15623 - sy_15553)), Value((-6.0)), Value(9.0)}; call(G.ease_28, undefined, t27654, uint32_t(3)); });
{ double i_15626 = 0.0;
for (; ({ double t27656 = i_15626; (t27656 < G.GW_1245); }); (i_15626 = (i_15626 + 1.0))) {
{
double dx_15627 = (sx_15552 - i_15626); double dy_15628 = (sy_15553 - j_15623);
double len_15629 = ({ const double t27658 = ({ double t27657 = dx_15627; Jhypot(t27657, dy_15628); }); truthy(t27658) ? t27658 : 1.0; }); double clear__15630 = (num(({ const Value t27659[] = {Value(len_15629), Value(7.0), Value(30.0)}; call(G.ease_28, undefined, t27659, uint32_t(3)); })) * num(high__15625)); double go4_15631 = Jmin(len_15629, (G.GH_1246 * 0.95));
double v_15632 = 0.0;
if ((clear__15630 > 0.002)) {
{
(void)(dx_15627 = ({ double t27660 = dx_15627; (t27660 * ((go4_15631 / len_15629) / G.STEPS_1249)); }));
(void)(dy_15628 = ({ double t27661 = dy_15628; (t27661 * ((go4_15631 / len_15629) / G.STEPS_1249)); }));
double at14_15633 = ({ double t27664 = (Jmod(({ double t27662 = (i_15626 * 5.0); (t27662 + (j_15623 * 3.0)); }), 8.0) / 8.0); (t27664 * num(({ const Value t27663[] = {Value(len_15629), Value(14.0), Value(40.0)}; call(G.ease_28, undefined, t27663, uint32_t(3)); }))); });
double g_15634 = 1.0; double n3_15635 = 0.0; double U2_15636 = 0.0; double V3_15637 = 0.0; double dU_15638 = 0.0; double dV_15639 = 0.0; bool curve6_15640 = false;
if (truthy(bent2_15556)) {
{
double az_15641 = ((((i_15626 - mid6_15558) / kx2_15538) / num(f3_15525)) - num(sunAz_15557));
if ((std::fabs(az_15641) < 1.3)) {
{
(void)(curve6_15640 = true);
(void)(U2_15636 = std::tan(az_15641));
(void)(V3_15637 = ((((hor_15559 - j_15623) / ky2_15539) / num(f3_15525)) / std::cos(az_15641)));
(void)(dU_15638 = ({ double t27665 = (((-U2_15636) * go4_15631) / len_15629); (t27665 / G.STEPS_1249); }));
(void)(dV_15639 = ({ double t27666 = (((su_15560 - V3_15637) * go4_15631) / len_15629); (t27666 / G.STEPS_1249); }));
}
}
}
}
{ double k_15642 = 1.0;
for (; ({ double t27668 = k_15642; (t27668 <= G.STEPS_1249); }); (k_15642 = (k_15642 + 1.0))) {
{
Value X_15643 = undefined; Value Y_15644 = undefined;
if (curve6_15640) {
{
double e_15652 = ((k_15642 + at14_15633) - 1.0); double u_15653 = ({ double t27669 = U2_15636; (t27669 + (dU_15638 * e_15652)); }); double z_15654 = std::atan(u_15653);
(void)(X_15643 = Value((mid6_15558 + ((num(add(Value(z_15654), sunAz_15557)) * num(f3_15525)) * kx2_15538))));
(void)(Y_15644 = Value((hor_15559 - (((({ double t27670 = V3_15637; (t27670 + (dV_15639 * e_15652)); }) * std::cos(z_15654)) * num(f3_15525)) * ky2_15539))));
}
} else {
{
(void)(X_15643 = Value(({ double t27672 = i_15626; (t27672 + ({ double t27671 = dx_15627; (t27671 * (k_15642 + at14_15633)); })); })));
(void)(Y_15644 = Value(({ double t27674 = j_15623; (t27674 + ({ double t27673 = dy_15628; (t27673 * (k_15642 + at14_15633)); })); })));
}
}
(void)(X_15643 = (less(X_15643, Value(0.0), 0) ? Value(0.0) : (({ Value t27675 = X_15643; less(t27675, Value((G.GW_1245 - 1.0)), 1); }) ? Value((G.GW_1245 - 1.0)) : X_15643)));
(void)(Y_15644 = (less(Y_15644, Value(0.0), 0) ? Value(0.0) : (({ Value t27676 = Y_15644; less(t27676, Value((G.GH_1246 - 1.0)), 1); }) ? Value((G.GH_1246 - 1.0)) : Y_15644)));
double a3_15645 = double(i32(num(X_15643)) | i32(0.0)); double b_15646 = double(i32(num(Y_15644)) | i32(0.0)); double p_15647 = (num(X_15643) - a3_15645); double r_15648 = (num(Y_15644) - b_15646); double o_15649 = ((b_15646 * G.GW_1245) + a3_15645); double a1_15650 = ((a3_15645 < (G.GW_1245 - 1.0)) ? 1.0 : 0.0); double b1_15651 = ((b_15646 < (G.GH_1246 - 1.0)) ? G.GW_1245 : 0.0);
(void)(v_15632 = ({ double t27681 = v_15632; (t27681 + ({ double t27680 = ({ double t27679 = (({ double t27677 = (num(element(B12_15546, o_15649)) * (1.0 - p_15647)); (t27677 + (num(element(B12_15546, (o_15649 + a1_15650))) * p_15647)); }) * (1.0 - r_15648)); (t27679 + (({ double t27678 = (num(element(B12_15546, (o_15649 + b1_15651))) * (1.0 - p_15647)); (t27678 + (num(element(B12_15546, ((o_15649 + b1_15651) + a1_15650))) * p_15647)); }) * r_15648)); }); (t27680 * g_15634); })); }));
(void)(n3_15635 = ({ double t27682 = n3_15635; (t27682 + g_15634); }));
(void)(g_15634 = (g_15634 * 0.965));
}
} }
(void)(v_15632 = ({ double t27683 = v_15632; (t27683 * (clear__15630 / n3_15635)); }));
}
}
(void)({ double t27687 = ({ double t27685 = ({ double t27684 = j_15623; (t27684 * G.GW_1245); }); (t27685 + i_15626); }); ({ const double t27686 = v_15632; put(R3_15547, Value(t27687), Value(t27686)); t27686; }); });
(void)(sum5_15624 = ({ double t27688 = sum5_15624; (t27688 + v_15632); }));
}
} }
(void)(sum5_15624 = ({ double t27689 = sum5_15624; (t27689 / G.GW_1245); }));
{ double i_15655 = 0.0;
for (; ({ double t27691 = i_15655; (t27691 < G.GW_1245); }); (i_15655 = (i_15655 + 1.0))) {
{
double v_15656 = ({ double t27698 = ({ double t27696 = ({ double t27695 = j_15623; (t27695 * G.GW_1245); }); (t27696 + i_15655); }); ({ const double t27697 = Jmax(0.0, ({ Value t27694 = element(R3_15547, ({ double t27693 = ({ double t27692 = j_15623; (t27692 * G.GW_1245); }); (t27693 + i_15655); })); (num(t27694) - (0.72 * sum5_15624)); })); put(R3_15547, Value(t27698), Value(t27697)); t27697; }); });
if (less(Value(v_15656), most_15561, 1)) {
(void)(most_15561 = Value(v_15656));
}
}
} }
}
} }
{ double j_15657 = 0.0;
for (; ({ double t27700 = j_15657; (t27700 < G.GH_1246); }); (j_15657 = (j_15657 + 1.0))) {
{
Value a3_15658 = element(R3_15547, ({ double t27701 = j_15657; (t27701 * G.GW_1245); })); Value b_15659 = a3_15658;
{ double i_15660 = 0.0;
for (; ({ double t27703 = i_15660; (t27703 < G.GW_1245); }); (i_15660 = (i_15660 + 1.0))) {
{
Value e_15661 = element(R3_15547, ({ double t27706 = ({ double t27704 = j_15657; (t27704 * G.GW_1245); }); (t27706 + ({ double t27705 = (G.GW_1245 - 1.0); Jmin(t27705, (i_15660 + 1.0)); })); })); double v_15662 = (num(add(({ Value t27707 = a3_15658; add(t27707, Value((2.0 * num(b_15659)))); }), e_15661)) / 4.0);
(void)(a3_15658 = b_15659);
(void)(b_15659 = e_15661);
(void)({ const double t27710 = v_15662; put(R3_15547, Value(({ double t27709 = ({ double t27708 = j_15657; (t27708 * G.GW_1245); }); (t27709 + i_15660); })), Value(t27710)); t27710; });
}
} }
}
} }
{ double j_15663 = 1.0;
for (; ({ double t27712 = j_15663; (t27712 < G.GH_1246); }); (j_15663 = (j_15663 + 1.0))) {
{ double i_15664 = 0.0;
for (; ({ double t27714 = i_15664; (t27714 < G.GW_1245); }); (i_15664 = (i_15664 + 1.0))) {
(void)({ double t27723 = ({ double t27721 = ({ double t27720 = j_15663; (t27720 * G.GW_1245); }); (t27721 + i_15664); }); ({ const double t27722 = ({ double t27719 = (0.6 * num(element(R3_15547, ({ double t27716 = ({ double t27715 = j_15663; (t27715 * G.GW_1245); }); (t27716 + i_15664); })))); (t27719 + (0.4 * num(element(R3_15547, ({ double t27718 = ({ double t27717 = (j_15663 - 1.0); (t27717 * G.GW_1245); }); (t27718 + i_15664); }))))); }); put(R3_15547, Value(t27723), Value(t27722)); t27722; }); });
} }
} }
{ double i_15665 = 0.0;
for (; ({ double t27725 = i_15665; less(Value(t27725), lengthOf(R3_15547, SITE(18096)), 0); }); (i_15665 = (i_15665 + 1.0))) {
(void)({ const Value t27726 = S37_15548; const Value t27727 = Value(i_15665); const Value t27728 = element(t27726, t27727); const Value t27729 = add(t27728, Value((({ Value t27730 = element(R3_15547, i_15665); (num(t27730) - num(element(S37_15548, i_15665))); }) * flow2_15544))); put(t27726, t27727, t27729); t27729; });
} }
(void)(most_15561 = ({ const Value t27731 = q2_15540; const Value t27733 = get(t27731, NM(941), SITE(18097)); const Value t27734 = add(t27733, Value(({ double t27736 = ({ Value t27735 = most_15561; (num(t27735) - num(get(q2_15540, NM(941), SITE(18098)))); }); (t27736 * (truthy(whole2_15543) ? 1.0 : (flow2_15544 * 0.5))); }))); set(t27731, NM(941), t27734, SITE(18099)); t27734; }));
double gain2_15562 = (1.0 / Jmax(0.1, num(most_15561))); Value C4_15563 = ({ const Value t27737 = K_15518; ({ const Value t27738[] = {get(L2_15521, NM(215), SITE(18100)), listed({Value(246.0), Value(246.0), Value(240.0)}), Value((0.25 + (0.5 * num(({ const Value t27739[] = {el2_15533, Value(5.0), Value(22.0)}; call(G.ease_28, undefined, t27739, uint32_t(3)); })))))}; invoke(t27737, NM(199), SITE(18101), t27738, uint32_t(3)); }); }); Value D9_15564 = get(get(q2_15540, NM(1130), SITE(18102)), NM(607), SITE(18103));
{ double j_15666 = 0.0;
for (; ({ double t27741 = j_15666; (t27741 < G.GH_1246); }); (j_15666 = (j_15666 + 1.0))) {
{
double t_15667 = ({ double t27743 = ({ double t27742 = G.GH_1246; (t27742 - j_15666); }); (t27743 / G.GH_1246); }); double fall2_15668 = ({ Value t27747 = ({ const Value t27744[] = {Value(({ double t27745 = j_15666; (t27745 / G.GH_1246); })), Value(0.05), Value(0.42)}; call(G.ease_28, undefined, t27744, uint32_t(3)); }); (num(t27747) * (0.62 + (0.38 * num(({ const Value t27746[] = {Value(t_15667), Value(0.0), Value(0.4)}; call(G.ease_28, undefined, t27746, uint32_t(3)); }))))); });
{ double i_15669 = 0.0;
for (; ({ double t27749 = i_15669; (t27749 < G.GW_1245); }); (i_15669 = (i_15669 + 1.0))) {
{
double o_15670 = (({ double t27751 = ({ double t27750 = j_15666; (t27750 * G.GW_1245); }); (t27751 + i_15669); }) * 4.0); double an2_15671 = ({ double t27752 = ((i_15669 - sx_15552) / kx2_15538); std::atan2(t27752, (Jmax(0.001, (j_15666 - sy_15553)) / ky2_15539)); }); double r_15672 = ({ double t27753 = (i_15669 - sx_15552); Jhypot(t27753, (j_15666 - sy_15553)); }); double th_15673 = (0.55 + (0.9 * num(({ const Value t27754[] = {Value(({ double t27761 = ({ double t27757 = (0.6 * num(({ const Value t27755[] = {Value(r_15672), Value(10.0), Value(26.0)}; call(G.ease_28, undefined, t27755, uint32_t(3)); }))); (t27757 * num(({ const Value t27756[] = {get(world_15527, NM(86), SITE(18104)), Value(882.0), Value(((an2_15671 * 7.0) + (num(get(K_15518, NM(105), SITE(18105))) * 0.008)))}; call(G.noise_30, undefined, t27756, uint32_t(3)); }))); }); (t27761 + ({ double t27760 = (0.4 * num(({ const Value t27758[] = {Value(r_15672), Value(30.0), Value(70.0)}; call(G.ease_28, undefined, t27758, uint32_t(3)); }))); (t27760 * num(({ const Value t27759[] = {get(world_15527, NM(86), SITE(18106)), Value(883.0), Value(((an2_15671 * 15.0) - (num(get(K_15518, NM(105), SITE(18107))) * 0.006)))}; call(G.noise_30, undefined, t27759, uint32_t(3)); }))); })); })), Value((-0.42)), Value(0.48)}; call(G.ease_28, undefined, t27754, uint32_t(3)); })))); Value v_15674 = ({ const Value t27762[] = {Value(((num(({ const Value t27763[] = {Value(Jpow((num(element(S37_15548, ({ double t27765 = ({ double t27764 = j_15666; (t27764 * G.GW_1245); }); (t27765 + i_15669); }))) * gain2_15562), 0.72)), Value(0.0), Value(1.05)}; call(G.ease_28, undefined, t27763, uint32_t(3)); })) * fall2_15668) * th_15673))}; call(G.clamp_25, undefined, t27762, uint32_t(1)); });
(void)({ const Value t27766 = element(C4_15563, 0.0); put(D9_15564, Value(o_15670), t27766); t27766; });
(void)({ const Value t27767 = element(C4_15563, 1.0); put(D9_15564, Value((o_15670 + 1.0)), t27767); t27767; });
(void)({ const Value t27768 = element(C4_15563, 2.0); put(D9_15564, Value((o_15670 + 2.0)), t27768); t27768; });
(void)({ const double t27769 = (255.0 * num(v_15674)); put(D9_15564, Value((o_15670 + 3.0)), Value(t27769)); t27769; });
}
} }
}
} }
(void)({ const Value t27770 = ({ double t27774 = G.GW_1245; double t27775 = G.GH_1246; Value t27776 = get(q2_15540, NM(653), SITE(18112)); f1665(Value(t27774), Value(t27775), t27776, get(q2_15540, NM(201), SITE(18113))); }); const Value t27771 = t27770; needObject(t27771); ({ const Value t27772 = get(t27771, NM(653), SITE(18108)); set(q2_15540, NM(653), t27772, SITE(18109)); t27772; }); ({ const Value t27773 = get(t27771, NM(201), SITE(18110)); set(q2_15540, NM(201), t27773, SITE(18111)); t27773; }); t27770; });
(void)({ const Value t27777 = get(q2_15540, NM(201), SITE(18114)); ({ const Value t27778[] = {get(q2_15540, NM(1130), SITE(18115)), Value(0.0), Value(0.0)}; invoke(t27777, NM(608), SITE(18116), t27778, uint32_t(3)); }); });
Value E2_15565 = get(get(q2_15540, NM(1132), SITE(18117)), NM(607), SITE(18118));
{ double j_15675 = 0.0;
for (; ({ double t27780 = j_15675; (t27780 < G.PH_1248); }); (j_15675 = (j_15675 + 1.0))) {
{
double y_15676 = ({ double t27781 = j_15675; (t27781 / G.PH_1248); }); double bell5_15677 = ({ Value t27784 = ({ const Value t27782[] = {Value(y_15676), Value(0.0), Value(0.16)}; call(G.ease_28, undefined, t27782, uint32_t(3)); }); (num(t27784) * (1.0 - num(({ const Value t27783[] = {Value(y_15676), Value(0.25), Value(1.0)}; call(G.ease_28, undefined, t27783, uint32_t(3)); })))); });
{ double i_15678 = 0.0;
for (; ({ double t27786 = i_15678; (t27786 < G.PW_1247); }); (i_15678 = (i_15678 + 1.0))) {
{
double v_15679 = 0.0;
{ double e_15682 = (-2.0);
for (; (e_15682 < 3.0); (e_15682 = (e_15682 + 1.0))) {
(void)(v_15679 = ({ double t27792 = v_15679; (t27792 + (num(element(S37_15548, ({ double t27791 = ({ double t27788 = (G.GH_1246 - 2.0); (t27788 * G.GW_1245); }); add(Value(t27791), ({ const Value t27789[] = {Value(({ double t27790 = i_15678; (t27790 + e_15682); })), Value(0.0), Value((G.GW_1245 - 1.0))}; call(G.clamp_25, undefined, t27789, uint32_t(3)); })); }))) / 5.0)); }));
} }
double o_15680 = (({ double t27794 = ({ double t27793 = j_15675; (t27793 * G.PW_1247); }); (t27794 + i_15678); }) * 4.0); Value tear_15681 = ({ const Value t27795[] = {Value((0.62 + (1.5 * num(({ const Value t27796[] = {get(world_15527, NM(86), SITE(18119)), Value((890.0 + j_15675)), Value(({ double t27797 = (i_15678 / 9.0); (t27797 + (num(get(K_15518, NM(105), SITE(18120))) * 0.12)); }))}; call(G.noise_30, undefined, t27796, uint32_t(3)); })))))}; call(G.clamp_25, undefined, t27795, uint32_t(1)); });
(void)({ const Value t27799 = ({ const Value t27798[] = {element(C4_15563, 0.0), Value(255.0), Value(0.5)}; call(G.mix_26, undefined, t27798, uint32_t(3)); }); put(E2_15565, Value(o_15680), t27799); t27799; });
(void)({ const Value t27801 = ({ const Value t27800[] = {element(C4_15563, 1.0), Value(255.0), Value(0.5)}; call(G.mix_26, undefined, t27800, uint32_t(3)); }); put(E2_15565, Value((o_15680 + 1.0)), t27801); t27801; });
(void)({ const Value t27803 = ({ const Value t27802[] = {element(C4_15563, 2.0), Value(255.0), Value(0.5)}; call(G.mix_26, undefined, t27802, uint32_t(3)); }); put(E2_15565, Value((o_15680 + 2.0)), t27803); t27803; });
(void)({ const double t27805 = (((255.0 * num(({ const Value t27804[] = {Value((v_15679 * gain2_15562)), Value(0.06), Value(0.9)}; call(G.ease_28, undefined, t27804, uint32_t(3)); }))) * bell5_15677) * num(tear_15681)); put(E2_15565, Value((o_15680 + 3.0)), Value(t27805)); t27805; });
}
} }
}
} }
(void)({ const Value t27806 = ({ double t27810 = G.PW_1247; double t27811 = G.PH_1248; Value t27812 = get(q2_15540, NM(439), SITE(18125)); f1665(Value(t27810), Value(t27811), t27812, get(q2_15540, NM(1131), SITE(18126))); }); const Value t27807 = t27806; needObject(t27807); ({ const Value t27808 = get(t27807, NM(653), SITE(18121)); set(q2_15540, NM(439), t27808, SITE(18122)); t27808; }); ({ const Value t27809 = get(t27807, NM(201), SITE(18123)); set(q2_15540, NM(1131), t27809, SITE(18124)); t27809; }); t27806; });
(void)({ const Value t27813 = get(q2_15540, NM(1131), SITE(18127)); ({ const Value t27814[] = {get(q2_15540, NM(1132), SITE(18128)), Value(0.0), Value(0.0)}; invoke(t27813, NM(608), SITE(18129), t27814, uint32_t(3)); }); });
}
}
double A3_15541 = (on13_15534 * num(get(P14_15535, NM(183), SITE(18130))));
(void)({ const Value t27815 = c2_15520; invoke(t27815, NM(54), SITE(18131), nullptr, uint32_t(0)); });
(void)({ const Value t27816 = TX(1509); set(c2_15520, NM(281), t27816, SITE(18132)); t27816; });
(void)({ const Value t27818 = ({ const Value t27817[] = {Value((0.62 * A3_15541))}; call(G.clamp_25, undefined, t27817, uint32_t(1)); }); set(c2_15520, NM(163), t27818, SITE(18133)); t27818; });
(void)({ const bool t27819 = true; set(c2_15520, NM(1136), Value(t27819), SITE(18134)); t27819; });
(void)({ const Value t27820 = c2_15520; ({ const Value t27821[] = {get(q2_15540, NM(653), SITE(18135)), get(box10_15522, NM(0), SITE(18136)), get(box10_15522, NM(33), SITE(18137)), Value(w_15536), Value(h4_15537)}; invoke(t27820, NM(164), SITE(18138), t27821, uint32_t(5)); }); });
(void)({ const Value t27822 = c2_15520; invoke(t27822, NM(61), SITE(18139), nullptr, uint32_t(0)); });
(void)({ const Value t27823 = made(SHAPE(309), {get(q2_15540, NM(439), SITE(18140)), Value(A3_15541)}); set(H6_15519, NM(993), t27823, SITE(18141)); t27823; });
return undefined;
}
// function 47146
Value w1713(const Call& c) { (void)c;     Value a2_16155 = c[0]; Value b_16156 = c[1]; 
return (({ Value t28619 = element(b_16156, 0.0); less(t28619, add(element(a2_16155, 0.0), Value(0.001)), 1); }) ? b_16156 : a2_16155);
}
// function 48916
Value w1721(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_16213 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t28852 = listOf(c[0]); Value a2_16214 = element(t28852, 0.0); Value b_16215 = element(t28852, 1.0); 
return listed({add(a2_16214, Value((std::cos((({ Value t28853 = n3_16213->v; (num(t28853) * num(G.TAU28_1399)); }) / 18.0)) * 0.205))), add(b_16215, Value((std::sin((({ Value t28854 = n3_16213->v; (num(t28854) * num(G.TAU28_1399)); }) / 18.0)) * 0.205)))});
}
// function 48971
Value w1732(const Call& c) { Globals& G = *now_; (void)c;     Value p2_16247 = c[0]; 
return ({ const Value t28921[] = {p2_16247, Value(0.3)}; call(G.leaf_1410, undefined, t28921, uint32_t(2)); });
}
// plane 49134
Value f1736(Value p_16271, Value s2_16272) { Globals& G = *now_; if (missing(s2_16272)) s2_16272 = Value(object()); 
(void)({ const Value t28999 = p_16271; ({ const Value t29000[] = {Value((-3.0)), Value(4.2), Value(0.5)}; invoke(t28999, NM(289), SITE(18880), t29000, uint32_t(3)); }); });
(void)({ const Value t29001 = p_16271; ({ const Value t29002[] = {listed({listed({Value((-1.0)), Value(1.42)}), listed({Value((-2.35)), Value(1.5)}), listed({Value((-5.0)), Value(1.38)}), listed({Value((-8.4)), Value(1.05)}), listed({Value((-8.4)), Value(0.75)}), listed({Value((-5.0)), Value(0.32)}), listed({Value((-2.5)), Value(0.06)}), listed({Value((-1.0)), Value(0.04)})}), ({ const Value t29003 = p_16271; ({ const Value t29004[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.5), listed({Value(0.0), TX(1641)}), listed({Value(0.42), TX(1703)}), listed({Value(0.5), G.NAVY_1406}), listed({Value(1.0), TX(1704)})}; invoke(t29003, NM(201), SITE(18881), t29004, uint32_t(8)); }); })}; invoke(t29001, NM(584), SITE(18882), t29002, uint32_t(2)); }); });
(void)({ const Value t29005 = p_16271; ({ const Value t29006[] = {listed({listed({Value((-7.6)), Value(1.1)}), listed({Value((-8.5)), Value(2.2)}), listed({Value((-8.9)), Value(2.2)}), listed({Value((-8.9)), Value(1.0)})}), G.NAVY_1406}; invoke(t29005, NM(584), SITE(18883), t29006, uint32_t(2)); }); });
(void)({ const Value t29007 = p_16271; ({ const Value t29008[] = {TX(1705), TX(1706), G.INK4_1400, Value(0.03)}; invoke(t29007, NM(766), SITE(18884), t29008, uint32_t(4)); }); });
(void)({ const Value t29009 = p_16271; ({ const Value t29010[] = {listed({listed({Value((-2.75)), Value(1.47)}), listed({Value((-2.95)), Value(2.06)})}), TX(1707), Value(0.04)}; invoke(t29009, NM(168), SITE(18885), t29010, uint32_t(3)); }); });
(void)({ const Value t29011 = p_16271; ({ const Value t29012[] = {listed({listed({Value((-3.45)), Value(2.05)}), listed({Value((-3.55)), Value(1.45)})}), TX(1707), Value(0.04)}; invoke(t29011, NM(168), SITE(18886), t29012, uint32_t(3)); }); });
if (truthy(get(s2_16272, NM(350), SITE(18887)))) {
(void)({ const Value t29013 = p_16271; ({ const Value t29014[] = {TX(1708), TX(1709), G.INK4_1400, Value(0.02)}; invoke(t29013, NM(766), SITE(18888), t29014, uint32_t(4)); }); });
}
if (!truthy(get(s2_16272, NM(248), SITE(18889)))) {
{
(void)({ const Value t29015 = p_16271; ({ const Value t29016[] = {Value((-1.08)), Value(0.04), Value(0.98), Value(1.42), ({ const Value t29017 = p_16271; ({ const Value t29018[] = {Value(0.0), Value(0.04), Value(0.0), Value(1.46), listed({Value(0.0), TX(1710)}), listed({Value(0.5), TX(1711)}), listed({Value(1.0), TX(1712)})}; invoke(t29017, NM(201), SITE(18890), t29018, uint32_t(7)); }); }), G.INK4_1400, Value(0.16)}; invoke(t29015, NM(108), SITE(18891), t29016, uint32_t(7)); }); });
(void)({ const Value t29019 = p_16271; ({ const Value t29020[] = {Value((-0.2)), Value(0.16), Value(0.12), Value(1.18), TX(204), G.INK4_1400, Value(0.05)}; invoke(t29019, NM(108), SITE(18892), t29020, uint32_t(7)); }); });
(void)({ const Value t29021 = p_16271; ({ const Value t29022[] = {Value((-1.1)), Value(0.1), Value(0.05), Value(1.3), TX(1617), Value(0.0)}; invoke(t29021, NM(108), SITE(18893), t29022, uint32_t(6)); }); });
{ double n3_16273 = 0.0;
for (; (n3_16273 < 5.0); (n3_16273 = (n3_16273 + 1.0))) {
(void)({ const Value t29024 = p_16271; ({ const Value t29025[] = {listed({listed({Value((-0.98)), Value((0.3 + (n3_16273 * 0.24)))}), listed({Value((-0.3)), Value((0.3 + (n3_16273 * 0.24)))})}), TX(1713), Value(0.008)}; invoke(t29024, NM(168), SITE(18894), t29025, uint32_t(3)); }); });
} }
(void)({ const Value t29026 = p_16271; ({ const Value t29027[] = {Value((-0.05)), Value(0.75), Value(0.16), Value(0.13), TX(1638)}; invoke(t29026, NM(599), SITE(18895), t29027, uint32_t(5)); }); });
for (Walk t29028(listed({listed({Value(1.0), Value(0.95), Value((-0.75))}), listed({Value(1.0), Value(0.75), Value((-0.35))}), listed({Value((-1.0)), Value(0.5), Value((-0.55))})})); t29028.next();) { const Value t29029 = listOf(t29028.now()); Value a2_16274 = element(t29029, 0.0); Value b_16275 = element(t29029, 1.0); Value c2_16276 = element(t29029, 2.0);
(void)({ const Value t29030 = p_16271; ({ const Value t29031[] = {glue({TX(1714), Value((0.75 + ((num(a2_16274) * num(b_16275)) * 0.5))), TX(190), Value((num(c2_16276) * 0.3)), TX(190), Value((0.75 + ((num(a2_16274) * num(b_16275)) * 0.62))), TX(1507), c2_16276, TX(190), Value((0.75 + ((num(a2_16274) * num(b_16275)) * 0.7))), TX(190), Value((num(c2_16276) - 0.08)), TX(190), Value((0.75 + ((num(a2_16274) * num(b_16275)) * 0.62))), TX(1507), Value((num(c2_16276) * 0.4)), TX(190), Value((0.75 + ((num(a2_16274) * num(b_16275)) * 0.45))), TX(1715)}), TX(1617), G.INK4_1400, Value(0.008)}; invoke(t29030, NM(766), SITE(18896), t29031, uint32_t(4)); }); });
}
}
} else {
{
(void)({ const Value t29032 = p_16271; ({ const Value t29033[] = {listed({listed({Value((-1.0)), Value(0.1)}), listed({Value((-0.94)), Value(0.16)}), listed({Value((-0.94)), Value(1.32)}), listed({Value((-1.0)), Value(1.4)})}), TX(1655)}; invoke(t29032, NM(584), SITE(18897), t29033, uint32_t(2)); }); });
for (Walk t29034(listed({listed({Value(0.4), TX(1658)}), listed({Value(0.75), TX(1716)}), listed({Value(1.05), TX(1717)}), listed({Value(0.95), TX(1692)})})); t29034.next();) { const Value t29035 = listOf(t29034.now()); Value y_16277 = element(t29035, 0.0); Value c2_16278 = element(t29035, 1.0);
(void)({ const Value t29036 = p_16271; ({ const Value t29037[] = {glue({TX(1718), y_16277, TX(1719)}), Value(0.0), c2_16278, Value(0.022)}; invoke(t29036, NM(766), SITE(18898), t29037, uint32_t(4)); }); });
}
}
}
(void)({ const Value t29038 = p_16271; ({ const Value t29039[] = {listed({listed({Value((-1.75)), Value(0.5)}), listed({Value((-4.1)), Value(0.46)}), listed({Value((-4.5)), Value(0.06)}), listed({Value((-1.9)), Value(0.02)})}), TX(1711)}; invoke(t29038, NM(584), SITE(18899), t29039, uint32_t(2)); }); });
(void)({ const Value t29040 = p_16271; ({ const Value t29041[] = {listed({listed({Value((-1.75)), Value(0.5)}), listed({Value((-1.9)), Value(0.02)}), listed({Value((-2.05)), Value(0.02)}), listed({Value((-1.95)), Value(0.49)})}), TX(1710)}; invoke(t29040, NM(584), SITE(18900), t29041, uint32_t(2)); }); });
(void)({ const Value t29042 = p_16271; ({ const Value t29043[] = {Value((-5.3)), Value(0.86), Value(0.3), TX(1720), Value(0.0)}; invoke(t29042, NM(94), SITE(18901), t29043, uint32_t(5)); }); });
(void)({ const Value t29044 = p_16271; ({ const Value t29045[] = {TX(1721), Value((-5.3)), Value(0.72), Value(0.42), TX(1722)}; invoke(t29044, NM(104), SITE(18902), t29045, uint32_t(5)); }); });
(void)({ const Value t29046 = p_16271; ({ const Value t29047[] = {TX(1723), Value((-3.2)), Value(1.24), Value(0.12), TX(1720)}; invoke(t29046, NM(104), SITE(18903), t29047, uint32_t(5)); }); });
return undefined;
}
Value w1736(const Call& c) { (void)c;  return Value(f1736(c[0], c[1])); }
// function 50161
Value w1832(const Call& c) { (void)c;   const Value M7_16890 = c.fn->held_()[0]; const Value f3_16975 = c.fn->held_()[1];  Value q2_16976 = c[0]; Value i_16977 = c[1]; 
return ({ const bool t30238 = less(i_16977, M7_16890, 2); !t30238 ? Value(t30238) : ({ const Value t30237[] = {q2_16976}; call(f3_16975, undefined, t30237, uint32_t(1)); }); });
}
// halo2 51199
Value f1913(Value K_17625, Value x_17626, double y_17627, double r_17628, Value col_17629, double a2_17630) { 
(void)(a2_17630 = ({ double t31338 = a2_17630; (t31338 * num(get(K_17625, NM(980), SITE(20148)))); }));
if (((a2_17630 < 0.012) || (r_17628 < 2.0))) {
return undefined;
}
const Value t31339 = K_17625; needObject(t31339); Value c2_17631 = get(t31339, NM(110), SITE(20149)); Value css11_17632 = get(t31339, NM(198), SITE(20150)); Value g_17633 = ({ const Value t31340 = c2_17631; ({ const Value t31341[] = {x_17626, Value(y_17627), Value(0.0), x_17626, Value(y_17627), Value(r_17628)}; invoke(t31340, NM(244), SITE(20151), t31341, uint32_t(6)); }); });
(void)({ const Value t31342 = g_17633; ({ const Value t31343[] = {Value(0.0), ({ const Value t31344[] = {col_17629, Value(a2_17630)}; call(css11_17632, undefined, t31344, uint32_t(2)); })}; invoke(t31342, NM(234), SITE(20152), t31343, uint32_t(2)); }); });
(void)({ const Value t31345 = g_17633; ({ const Value t31346[] = {Value(0.16), ({ const Value t31347[] = {col_17629, Value((a2_17630 * 0.52))}; call(css11_17632, undefined, t31347, uint32_t(2)); })}; invoke(t31345, NM(234), SITE(20153), t31346, uint32_t(2)); }); });
(void)({ const Value t31348 = g_17633; ({ const Value t31349[] = {Value(0.45), ({ const Value t31350[] = {col_17629, Value((a2_17630 * 0.16))}; call(css11_17632, undefined, t31350, uint32_t(2)); })}; invoke(t31348, NM(234), SITE(20154), t31349, uint32_t(2)); }); });
(void)({ const Value t31351 = g_17633; ({ const Value t31352[] = {Value(1.0), ({ const Value t31353[] = {col_17629, Value(0.0)}; call(css11_17632, undefined, t31353, uint32_t(2)); })}; invoke(t31351, NM(234), SITE(20155), t31352, uint32_t(2)); }); });
(void)({ const Value t31354 = g_17633; set(c2_17631, NM(49), t31354, SITE(20156)); t31354; });
(void)({ const Value t31355 = c2_17631; ({ const Value t31356[] = {Value((num(x_17626) - r_17628)), Value((y_17627 - r_17628)), Value((r_17628 * 2.0)), Value((r_17628 * 2.0))}; invoke(t31355, NM(243), SITE(20157), t31356, uint32_t(4)); }); });
return undefined;
}
// function 52872
Value w1956(const Call& c) { (void)c;   Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t33457 = c2_17714->v; invoke(t33457, NM(143), SITE(21622), nullptr, uint32_t(0)); });
}
// put5 53406
Value f1998(Value pick7_18580, Value col_18581, double al_18582, double from3_18583, Box* c2_17714, Value l_18551, Value name_18552, Box* WX_17772, Value line_2_18561, Value move__18560) { Globals& G = *now_; if (missing(from3_18583)) from3_18583 = 0.0; 
if ((al_18582 < 0.02)) {
return undefined;
}
bool any2_18584 = false;
(void)({ const Value t34392 = c2_17714->v; invoke(t34392, NM(141), SITE(22142), nullptr, uint32_t(0)); });
{ double i_18585 = 0.0;
for (; ({ double t34394 = i_18585; less(Value(t34394), lengthOf(l_18551, SITE(22143)), 0); }); (void)(i_18585 = (i_18585 + 5.0))) {
{
Value T5_18586 = element(l_18551, (i_18585 + 3.0));
if (less(T5_18586, Value((28.0 + from3_18583)), 0)) {
continue;
}
Value w2_18587 = ({ const Value t34395[] = {name_18552, element(l_18551, i_18585)}; call(G.workOf_272, undefined, t34395, uint32_t(2)); });
if (!truthy(w2_18587)) {
return undefined;
}
if (truthy(WX_17772->v)) {
(void)(G.BEND_1581 = ({ const Value t34396 = WX_17772->v; ({ const Value t34397[] = {element(l_18551, (i_18585 + 1.0)), element(l_18551, (i_18585 + 4.0)), name_18552}; invoke(t34396, NM(417), SITE(22144), t34397, uint32_t(3)); }); }));
}
for (Walk t34398(({ const Value t34399[] = {w2_18587}; call(pick7_18580, undefined, t34399, uint32_t(1)); })); t34398.next();) { Value q2_18588 = t34398.now();
{
Value X_18589 = element(l_18551, (i_18585 + 1.0)); Value Y2_18590 = element(l_18551, (i_18585 + 2.0));
(void)(any2_18584 = true);
if (equal(get(c2_17714->v, NM(286), SITE(22145)), Value(true))) {
{
(void)({ const Value t34400 = c2_17714->v; ({ const Value t34401[] = {q2_18588, X_18589, Y2_18590, T5_18586, Value(1.0), G.BEND_1581}; invoke(t34400, NM(1325), SITE(22146), t34401, uint32_t(6)); }); });
continue;
}
}
{ double e_18591 = 0.0;
for (; ({ double t34403 = e_18591; less(Value(t34403), lengthOf(q2_18588, SITE(22147)), 0); }); (e_18591 = (e_18591 + 1.0))) {
{
Value y_18592 = element(element(q2_18588, e_18591), 1.0); Value x_18593 = add(X_18589, Value((num(({ Value t34404 = element(element(q2_18588, e_18591), 0.0); add(t34404, Value(((num(G.BEND_1581) * num(y_18592)) * num(y_18592)))); })) * num(T5_18586))));
if (truthy(e_18591)) { (void)({ const Value t34405 = line_2_18561; ({ const Value t34406[] = {c2_17714->v, x_18593, Value((num(Y2_18590) - (num(y_18592) * num(T5_18586))))}; invoke(t34405, NM(280), SITE(22148), t34406, uint32_t(3)); }); });
 } else { (void)({ const Value t34407 = move__18560; ({ const Value t34408[] = {c2_17714->v, x_18593, Value((num(Y2_18590) - (num(y_18592) * num(T5_18586))))}; invoke(t34407, NM(280), SITE(22149), t34408, uint32_t(3)); }); });
 }
}
} }
(void)(any2_18584 = true);
}
}
}
} }
if (any2_18584) {
{
(void)({ Value t34412 = c2_17714->v; ({ const Value t34411 = ({ const Value t34409[] = {col_18581, ({ const Value t34410[] = {Value(al_18582)}; call(G.clamp_25, undefined, t34410, uint32_t(1)); })}; call(G.css_1467, undefined, t34409, uint32_t(2)); }); set(t34412, NM(49), t34411, SITE(22150)); t34411; }); });
(void)({ const Value t34413[] = {Value(function(w1999, "", 0, {Value(reinterpret_cast<uint64_t>(c2_17714), 0)}, 2))}; call(G.plain_321, undefined, t34413, uint32_t(1)); });
}
}
return undefined;
}
// folk3 54243
Value f2044(Value X_18968, Value z_18969, Value o_18970, Box* note2_17816, Box* c2_17714, Box* PX_17750, Value box10_17715, Box* right_17749, Box* WX_17772, Box* f3_17735, Box* dz_17727, Box* PY_17751, Value world_17716, Box* land_17732, Box* tone3_17811, Box* L2_17771, Box* line8_17807, Box* airy2_17809, Box* time_17729, Box* carX_17745, Box* s2_17737, Box* keep4_17822, Box* big3_17815, Box* turn4_17731, Box* sunX_17756, Box* view10_17752, Box* along3_17920, Box* inTunnel_17828, Value st4_17717, Box* v_17724, Box* vel_17723, Box* k_17734, Box* H0_17744, Box* yh_17747, Box* bot_17748, Box* X02_17846, Box* X12_17847, Box* pale2_17806, Box* white2_17765, Box* here3_17742, Box* here__17769, Box* sky2_17753, Box* lamps3_17784, Box* lampK_17781, Box* glare_17786, Box* thick_17788, Box* win3_17791, Box* hour_17787, Box* dew_17814, Box* doy_17760, Box* sunEl_17754, Box* bare6_17762, Box* autumn2_17761, Box* snow2_17763, Box* ra_17766, Box* rb_17767, Box* rt_17768, Box* RG_17728, Box* now3_17793, Box* own8_17722, Box* len_17733, Box* water5_17827, Box* seaNow_17836, Box* FARS2_17841, Box* motor_17842, Box* across2_17881, Box* frost_17801, Box* dry6_17802, Box* ground4_17804, Box* rock3_17805, Box* smear_17812, Box* ride4_17957, Box* veh_17959, Box* folk3_17913, Box* lives_17909, Box* herd_17917, Box* animal_17915, Box* stroll2_17914, Box* looks_17912, Box* dust2_17918, Box* blinkOn_17919, Box* headlamp_17961, Box* near13_17854, Box* clearOf_17861, Box* kit__17818) { Globals& G = *now_; 
if (truthy(note2_17816->v)) {
return ({ ({ const Value t35597 = note2_17816->v; ({ const Value t35598[] = {listed({TX(1798), X_18968, z_18969, o_18970, get(c2_17714->v, NM(163), SITE(22831))})}; invoke(t35597, NM(5), SITE(22832), t35598, uint32_t(1)); }); }); undefined; });
}
Value x_18971 = f2154(X_18968, z_18969, carX_17745, s2_17737, f3_17735, dz_17727);
if ((less(x_18971, Value((num(get(box10_17715, NM(0), SITE(22833))) - 25.0)), 0) || less(x_18971, add(right_17749->v, Value(25.0)), 1))) {
return undefined;
}
if (truthy(({ const Value t35601 = WX_17772->v; !truthy(t35601) ? t35601 : Value(!truthy((o_18970 = ({ const Value t35599 = WX_17772->v; ({ const Value t35600[] = {f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818), X_18968, o_18970}; invoke(t35599, NM(1425), SITE(22834), t35600, uint32_t(3)); }); })))); }))) {
return undefined;
}
double m3_18972 = (num(f3_17735->v) / num(add(z_18969, dz_17727->v))); double y_18973 = ({ double t35606 = f2155((less(z_18969, Value(52.0), 0) ? ({ const Value t35602 = world_17716; ({ const Value t35603[] = {X_18968}; invoke(t35602, NM(344), SITE(22835), t35603, uint32_t(1)); }); }) : ({ const Value t35604 = land_17732->v; ({ const Value t35605[] = {X_18968, z_18969}; invoke(t35604, NM(6), SITE(22836), t35605, uint32_t(2)); }); })), z_18969, yh_17747, H0_17744, f3_17735, dz_17727); (t35606 + (less(z_18969, Value(52.0), 0) ? 0.0 : 1.0)); });
if (less(get(L2_17771->v, NM(230), SITE(22837)), Value(0.05), 1)) {
{
(void)({ Value t35609 = c2_17714->v; ({ const Value t35608 = ({ const Value t35607[] = {G.BLACK7_1546, Value((0.28 * num(get(L2_17771->v, NM(230), SITE(22838)))))}; call(G.css_1467, undefined, t35607, uint32_t(2)); }); set(t35609, NM(49), t35608, SITE(22839)); t35608; }); });
(void)({ const Value t35610 = c2_17714->v; invoke(t35610, NM(141), SITE(22840), nullptr, uint32_t(0)); });
(void)({ const Value t35611 = c2_17714->v; ({ const Value t35612[] = {x_18971, Value(y_18973), Value((0.35 * m3_18972)), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU32_1532)}; invoke(t35611, NM(142), SITE(22841), t35612, uint32_t(7)); }); });
(void)({ const Value t35613 = c2_17714->v; invoke(t35613, NM(143), SITE(22842), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t35614 = get(o_18970, NM(517), SITE(22843)); !truthy(t35614) ? t35614 : Value((m3_18972 > 3.0)); }))) {
{
Value T5_18976 = ({ const Value t35616 = ({ Value t35615 = G.SEAT3_1574; element(t35615, get(o_18970, NM(517), SITE(22844))); }); truthy(t35616) ? t35616 : get(G.SEAT3_1574, NM(722), SITE(22845)); }); Value k2_18977 = ({ const Value t35617 = get(o_18970, NM(117), SITE(22846)); truthy(t35617) ? t35617 : Value(1.0); });
(void)({ Value t35623 = c2_17714->v; ({ const Value t35622 = ({ const Value t35618[] = {({ const Value t35619[] = {f2174(z_18969, ({ const Value t35620 = L2_17771->v; ({ const Value t35621[] = {element(T5_18976, 0.0)}; invoke(t35620, NM(237), SITE(22847), t35621, uint32_t(1)); }); }), ground4_17804, L2_17771, airy2_17809, st4_17717, here3_17742), get(L2_17771->v, NM(63), SITE(22848)), Value((0.3 * num(get(L2_17771->v, NM(189), SITE(22849)))))}; call(G.mixc_1468, undefined, t35619, uint32_t(3)); })}; call(G.css_1467, undefined, t35618, uint32_t(1)); }); set(t35623, NM(49), t35622, SITE(22850)); t35622; }); });
(void)({ Value t35626 = c2_17714->v; ({ const Value t35625 = ({ const Value t35624[] = {line8_17807->v, Value((0.6 * (1.0 - f2172(z_18969, st4_17717, here3_17742))))}; call(G.css_1467, undefined, t35624, uint32_t(2)); }); set(t35626, NM(140), t35625, SITE(22851)); t35625; }); });
(void)({ const double t35627 = 0.8; set(c2_17714->v, NM(144), Value(t35627), SITE(22852)); t35627; });
(void)({ const Value t35628 = c2_17714->v; invoke(t35628, NM(141), SITE(22853), nullptr, uint32_t(0)); });
(void)({ const Value t35629 = c2_17714->v; ({ const Value t35630[] = {Value((num(x_18971) - ((num(element(T5_18976, 1.0)) * num(k2_18977)) * m3_18972))), Value((y_18973 - ((0.41 * num(k2_18977)) * m3_18972))), Value((((num(element(T5_18976, 1.0)) * 2.0) * num(k2_18977)) * m3_18972)), Value(((0.41 * num(k2_18977)) * m3_18972))}; invoke(t35629, NM(235), SITE(22854), t35630, uint32_t(4)); }); });
(void)({ const Value t35631 = c2_17714->v; invoke(t35631, NM(143), SITE(22855), nullptr, uint32_t(0)); });
(void)({ const Value t35632 = c2_17714->v; invoke(t35632, NM(145), SITE(22856), nullptr, uint32_t(0)); });
if (truthy(element(T5_18976, 2.0))) {
{
(void)({ const Value t35633 = c2_17714->v; invoke(t35633, NM(141), SITE(22857), nullptr, uint32_t(0)); });
(void)({ const Value t35634 = c2_17714->v; ({ const Value t35635[] = {Value((num(x_18971) - ((num(element(T5_18976, 1.0)) * num(k2_18977)) * m3_18972))), Value((y_18973 - ((0.2 * num(k2_18977)) * m3_18972)))}; invoke(t35634, NM(148), SITE(22858), t35635, uint32_t(2)); }); });
(void)({ const Value t35636 = c2_17714->v; ({ const Value t35637[] = {add(x_18971, Value(((num(element(T5_18976, 1.0)) * num(k2_18977)) * m3_18972))), Value((y_18973 - ((0.2 * num(k2_18977)) * m3_18972)))}; invoke(t35636, NM(147), SITE(22859), t35637, uint32_t(2)); }); });
(void)({ const Value t35638 = c2_17714->v; invoke(t35638, NM(145), SITE(22860), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ Value t35646 = c2_17714->v; f697(t35646, x_18971, Value(y_18973), Value(m3_18972), ({ Obj* t35639 = object(10); copyInto(t35639, o_18970); t35639->put(NM(825), ({ const Value t35640[] = {o_18970}; call(G.own2_825, undefined, t35640, uint32_t(1)); })); t35639->put(NM(105), time_17729->v); t35639->put(NM(112), f2045(({ const Value t35641 = get(o_18970, NM(112), SITE(22861)); truthy(t35641) ? t35641 : element(G.SHIRTS_1590, 0.0); }), tone3_17811, z_18969, L2_17771, ground4_17804, airy2_17809, st4_17717, here3_17742)); t35639->put(NM(113), f2045(({ const Value t35642 = get(o_18970, NM(113), SITE(22862)); truthy(t35642) ? t35642 : element(G.TROUSERS_1591, 0.0); }), tone3_17811, z_18969, L2_17771, ground4_17804, airy2_17809, st4_17717, here3_17742)); t35639->put(NM(114), f2045(get(o_18970, NM(114), SITE(22863)), tone3_17811, z_18969, L2_17771, ground4_17804, airy2_17809, st4_17717, here3_17742)); t35639->put(NM(126), f2045(get(o_18970, NM(126), SITE(22864)), tone3_17811, z_18969, L2_17771, ground4_17804, airy2_17809, st4_17717, here3_17742)); t35639->put(NM(115), f2045(({ const Value t35643 = get(o_18970, NM(115), SITE(22865)); truthy(t35643) ? t35643 : TX(297); }), tone3_17811, z_18969, L2_17771, ground4_17804, airy2_17809, st4_17717, here3_17742)); t35639->put(NM(129), f2045(({ const Value t35644 = get(o_18970, NM(129), SITE(22866)); truthy(t35644) ? t35644 : TX(954); }), tone3_17811, z_18969, L2_17771, ground4_17804, airy2_17809, st4_17717, here3_17742)); t35639->put(NM(204), ({ const Value t35645[] = {line8_17807->v, Value((0.7 * (1.0 - f2172(z_18969, st4_17717, here3_17742))))}; call(G.css_1467, undefined, t35645, uint32_t(2)); })); Value{t35639}; })); });
(void)({ Value t35648; t35648 = ({ const Value t35649 = WX_17772->v; if (t35649.none()) goto L35647; ({ const Value t35650[] = {f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818), x_18971, Value(y_18973), Value(m3_18972), o_18970}; invoke(t35649, NM(1426), SITE(22867), t35650, uint32_t(5)); }); }); L35647: t35648; });
return undefined;
}
Value w2044(const Call& c) { (void)c; Box* note2_17816 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_17750 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value box10_17715 = c.fn->held_()[3]; Box* right_17749 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* WX_17772 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* dz_17727 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* PY_17751 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value world_17716 = c.fn->held_()[9]; Box* land_17732 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* tone3_17811 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* L2_17771 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* line8_17807 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* airy2_17809 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* time_17729 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* carX_17745 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* s2_17737 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* keep4_17822 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* big3_17815 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* turn4_17731 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* sunX_17756 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* view10_17752 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* along3_17920 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* inTunnel_17828 = reinterpret_cast<Box*>(c.fn->held_()[24].b); const Value st4_17717 = c.fn->held_()[25]; Box* v_17724 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* vel_17723 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* k_17734 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* H0_17744 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* yh_17747 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* bot_17748 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* X02_17846 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X12_17847 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* pale2_17806 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* white2_17765 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* here3_17742 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* here__17769 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* sky2_17753 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* lamps3_17784 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* lampK_17781 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* glare_17786 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* thick_17788 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* win3_17791 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* hour_17787 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* dew_17814 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* doy_17760 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* sunEl_17754 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* bare6_17762 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* autumn2_17761 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* snow2_17763 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* ra_17766 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* rb_17767 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* rt_17768 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* RG_17728 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* now3_17793 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* own8_17722 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* len_17733 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* water5_17827 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* seaNow_17836 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* FARS2_17841 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* motor_17842 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* across2_17881 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* frost_17801 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* dry6_17802 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ground4_17804 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* rock3_17805 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* smear_17812 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* ride4_17957 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* veh_17959 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* folk3_17913 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* lives_17909 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* herd_17917 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* animal_17915 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_17914 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_17912 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_17918 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_17919 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_17961 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* near13_17854 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* clearOf_17861 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* kit__17818 = reinterpret_cast<Box*>(c.fn->held_()[81].b); return Value(f2044(c[0], c[1], c[2], note2_17816, c2_17714, PX_17750, box10_17715, right_17749, WX_17772, f3_17735, dz_17727, PY_17751, world_17716, land_17732, tone3_17811, L2_17771, line8_17807, airy2_17809, time_17729, carX_17745, s2_17737, keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, st4_17717, v_17724, vel_17723, k_17734, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, pale2_17806, white2_17765, here3_17742, here__17769, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, across2_17881, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818)); }
// h5 54305
Value f2052(double e_19031, Box* j_19019, Value q2_19005) { Globals& G = *now_; 
return ({ const Value t35781[] = {Value((971.0 + e_19031)), j_19019->v, get(q2_19005, NM(92), SITE(22948))}; call(G.hash_29, undefined, t35781, uint32_t(3)); });
}
// posts3 54933
Value f2101(Value far6_19303, Box* X02_17846, Box* X12_17847, Box* RG_17728, Value world_17716, Box* blocked_17860, Box* land_17732, Box* stop2_17858, Box* near13_17854, Box* f3_17735, Box* dz_17727, Box* smear_17812, Box* mo_17721, Box* PX_17750, Box* PY_17751, Box* hot3_17940, Box* L2_17771, Box* c2_17714, Box* tunnels_17856, Box* stations_17857, Box* carX_17745, Box* s2_17737, Box* yh_17747, Box* H0_17744, Box* lamps3_17784, Box* lampK_17781, Box* glare_17786, Box* own8_17722, Box* highK_17782, Box* keep4_17822, Box* big3_17815, Box* turn4_17731, Box* sunX_17756, Box* view10_17752, Box* along3_17920, Box* inTunnel_17828, Value box10_17715, Box* right_17749, Value st4_17717, Box* v_17724, Box* vel_17723, Box* k_17734, Box* bot_17748, Box* line8_17807, Box* pale2_17806, Box* white2_17765, Box* here3_17742, Box* here__17769, Box* time_17729, Box* sky2_17753, Box* thick_17788, Box* win3_17791, Box* hour_17787, Box* dew_17814, Box* doy_17760, Box* sunEl_17754, Box* bare6_17762, Box* autumn2_17761, Box* snow2_17763, Box* ra_17766, Box* rb_17767, Box* rt_17768, Box* now3_17793, Box* len_17733, Box* water5_17827, Box* seaNow_17836, Box* FARS2_17841, Box* motor_17842, Box* tone3_17811, Box* across2_17881, Box* airy2_17809, Box* frost_17801, Box* dry6_17802, Box* ground4_17804, Box* rock3_17805, Box* ride4_17957, Box* veh_17959, Box* folk3_17913, Box* lives_17909, Box* herd_17917, Box* animal_17915, Box* stroll2_17914, Box* looks_17912, Box* dust2_17918, Box* blinkOn_17919, Box* headlamp_17961, Box* clearOf_17861, Box* kit__17818) { Globals& G = *now_; 
{ double j_19304 = (std::floor((num(X02_17846->v) / 10.0)) - 1.0); double e_19305 = (std::ceil((num(X12_17847->v) / 10.0)) + 1.0);
for (; (j_19304 < e_19305); (j_19304 = (j_19304 + 1.0))) {
{
double X_19306 = ({ double t36464 = (j_19304 * 10.0); (t36464 + (truthy(far6_19303) ? 7.0 : 5.0)); }); Value R3_19307 = element(RG_17728->v, element(({ const Value t36465 = world_17716; ({ const Value t36466[] = {Value(X_19306)}; invoke(t36465, NM(379), SITE(23313), t36466, uint32_t(1)); }); }), 0.0)); Value kind3_19308 = ({ const Value t36468 = ({ const Value t36467 = get(R3_19307, NM(860), SITE(23314)); !t36467.none() ? t36467 : get(get(world_17716, NM(63), SITE(23315)), NM(860), SITE(23316)); }); !t36468.none() ? t36468 : TX(1812); }); double every_19309 = (equal(kind3_19308, TX(1812)) ? 5.0 : (equal(kind3_19308, TX(1738)) ? 10.0 : 1.0));
if (truthy(({ const Value t36471 = ({ const bool t36469 = equal(kind3_19308, TX(196)); t36469 ? Value(t36469) : Value(Jmod((Jmod((j_19304 - 2.0), every_19309) + every_19309), every_19309)); }); truthy(t36471) ? t36471 : Value(((equal(kind3_19308, TX(80)) && !truthy(get(R3_19307, NM(396), SITE(23317)))) && less(({ const Value t36470[] = {get(world_17716, NM(86), SITE(23318)), Value(623.0), Value((X_19306 / 260.0))}; call(G.noise_30, undefined, t36470, uint32_t(3)); }), Value(0.12), 0))); }))) {
continue;
}
if (truthy(({ const Value t36483 = ({ const Value t36480 = ({ const Value t36476 = ({ const bool t36472 = (((X_19306 < (num(X02_17846->v) - 4.0)) || less(Value(X_19306), add(X12_17847->v, Value(4.0)), 1)) || f2205(Value(X_19306), tunnels_17856, stations_17857)); t36472 ? Value(t36472) : f2248(Value(X_19306), near13_17854); }); truthy(t36476) ? t36476 : ({ const Value t36475 = far6_19303; !truthy(t36475) ? t36475 : Value(less(({ const Value t36473 = get(land_17732->v, NM(91), SITE(23319)); ({ const Value t36474[] = {Value(X_19306), Value((-1.0))}; invoke(t36473, NM(1368), SITE(23320), t36474, uint32_t(2)); }); }), Value(0.3), 1)); }); }); truthy(t36480) ? t36480 : ({ const Value t36479 = ({ const bool t36477 = !truthy(far6_19303); !t36477 ? Value(t36477) : stop2_17858->v; }); !truthy(t36479) ? t36479 : Value(({ double t36478 = std::fabs((X_19306 - num(get(stop2_17858->v, NM(64), SITE(23321))))); less(Value(t36478), add(get(G.STOP_553, NM(80), SITE(23322)), Value(8.0)), 0); })); }); }); truthy(t36483) ? t36483 : ({ const Value t36481 = near13_17854->v; ({ const Value t36482[] = {Value(function(w2102, "", 1, {Value(X_19306)}, 2))}; invoke(t36481, NM(8), SITE(23323), t36482, uint32_t(1)); }); }); }))) {
continue;
}
double w0_19310 = (equal(kind3_19308, TX(1738)) ? 0.06 : (equal(kind3_19308, TX(80)) ? 0.17 : 0.13)); double tall_19311 = (equal(kind3_19308, TX(1738)) ? 1.2 : (equal(kind3_19308, TX(80)) ? 0.72 : 1.02)); Value q__19312 = ({ const Value t36484 = world_17716; ({ const Value t36485[] = {Value(X_19306)}; invoke(t36484, NM(98), SITE(23324), t36485, uint32_t(1)); }); }); Value z_19313 = (truthy(far6_19303) ? ({ Value t36491 = ({ const Value t36486[] = {q__19312}; call(G.farOf_43, undefined, t36486, uint32_t(1)); }); add(t36491, (truthy(({ const Value t36489 = get(land_17732->v, NM(91), SITE(23325)); ({ const Value t36490[] = {Value(X_19306), Value((-1.0))}; invoke(t36489, NM(485), SITE(23326), t36490, uint32_t(2)); }); })) ? Value((num(({ const Value t36487[] = {q__19312, Value((-1.0))}; call(G.railOff_843, undefined, t36487, uint32_t(2)); })) - 0.12)) : ({ const Value t36488[] = {q__19312, Value((-1.0))}; call(G.postOff_844, undefined, t36488, uint32_t(2)); }))); }) : Value(({ Value t36494 = ({ const Value t36492[] = {q__19312}; call(G.nearOf_42, undefined, t36492, uint32_t(1)); }); (num(t36494) - Jmin(1.7, num(({ const Value t36493[] = {q__19312, Value(1.0)}; call(G.postOff_844, undefined, t36493, uint32_t(2)); })))); }))); double m3_19314 = (num(f3_17735->v) / num(add(z_19313, dz_17727->v))); double W8_19315 = ({ double t36498 = ((w0_19310 * m3_19314) + ((num(smear_17812->v) * m3_19314) * 0.22)); (t36498 + (truthy(({ const Value t36497 = mo_17721->v; !truthy(t36497) ? t36497 : Value(!truthy(far6_19303)); })) ? (0.3 * num(({ const Value t36495 = mo_17721->v; ({ const Value t36496[] = {Value(m3_19314)}; invoke(t36495, NM(59), SITE(23327), t36496, uint32_t(1)); }); }))) : 0.0)); }); double thin2_19316 = (Jpow(((w0_19310 * m3_19314) / W8_19315), 0.5) * (truthy(({ const Value t36499 = mo_17721->v; !truthy(t36499) ? t36499 : Value(!truthy(far6_19303)); })) ? (1.0 - (0.5 * num(get(mo_17721->v, NM(172), SITE(23328))))) : 1.0)); Value x_19317 = f2154(Value(X_19306), z_19313, carX_17745, s2_17737, f3_17735, dz_17727); double y_19318 = f2155(({ const Value t36500 = world_17716; ({ const Value t36501[] = {Value(X_19306)}; invoke(t36500, NM(344), SITE(23329), t36501, uint32_t(1)); }); }), z_19313, yh_17747, H0_17744, f3_17735, dz_17727); double g_19319 = f2247(Value(X_19306), lamps3_17784, lampK_17781, glare_17786, own8_17722, highK_17782);
(void)({ Value t36507 = c2_17714->v; ({ const Value t36506 = ({ const Value t36502[] = {({ const Value t36503[] = {(equal(kind3_19308, TX(1738)) ? ({ const Value t36504 = L2_17771->v; ({ const Value t36505[] = {listed({Value(150.0), Value(156.0), Value(156.0)})}; invoke(t36504, NM(237), SITE(23330), t36505, uint32_t(1)); }); }) : listed({Value(214.0), Value(218.0), Value(218.0)})), get(L2_17771->v, NM(63), SITE(23331)), Value(((0.55 * num(get(L2_17771->v, NM(189), SITE(23332)))) * (1.0 - g_19319)))}; call(G.mixc_1468, undefined, t36503, uint32_t(3)); }), Value((0.95 * thin2_19316))}; call(G.css_1467, undefined, t36502, uint32_t(2)); }); set(t36507, NM(49), t36506, SITE(23333)); t36506; }); });
(void)({ const Value t36508 = c2_17714->v; ({ const Value t36509[] = {Value((num(x_19317) - (W8_19315 / 2.0))), Value((y_19318 - (tall_19311 * m3_19314))), Value(W8_19315), Value((tall_19311 * m3_19314))}; invoke(t36508, NM(243), SITE(23334), t36509, uint32_t(4)); }); });
if (equal(kind3_19308, TX(1812))) {
{
(void)({ Value t36512 = c2_17714->v; ({ const Value t36511 = ({ const Value t36510[] = {G.BLACK7_1546, Value((0.85 * thin2_19316))}; call(G.css_1467, undefined, t36510, uint32_t(2)); }); set(t36512, NM(49), t36511, SITE(23335)); t36511; }); });
(void)({ const Value t36513 = c2_17714->v; ({ const Value t36514[] = {Value((num(x_19317) - (W8_19315 / 2.0))), Value((y_19318 - (0.86 * m3_19314))), Value(W8_19315), Value((0.26 * m3_19314))}; invoke(t36513, NM(243), SITE(23336), t36514, uint32_t(4)); }); });
(void)({ Value t36518 = c2_17714->v; ({ const Value t36517 = ((g_19319 > 0.02) ? ({ const Value t36515[] = {G.LAMP2_1545, Value((g_19319 * thin2_19316))}; call(G.css_1467, undefined, t36515, uint32_t(2)); }) : ({ const Value t36516[] = {listed({Value(225.0), Value(228.0), Value(228.0)}), Value(((0.7 * thin2_19316) * (1.0 - (0.6 * num(get(L2_17771->v, NM(189), SITE(23337)))))))}; call(G.css_1467, undefined, t36516, uint32_t(2)); })); set(t36518, NM(49), t36517, SITE(23338)); t36517; }); });
(void)({ const Value t36519 = c2_17714->v; ({ const Value t36520[] = {Value((num(x_19317) - (W8_19315 * 0.3))), Value((y_19318 - (0.82 * m3_19314))), Value((W8_19315 * 0.6)), Value((0.17 * m3_19314))}; invoke(t36519, NM(243), SITE(23339), t36520, uint32_t(4)); }); });
}
} else {
if (equal(kind3_19308, TX(1738))) {
{
(void)({ Value t36525 = c2_17714->v; ({ const Value t36524 = ({ const Value t36521[] = {((g_19319 > 0.02) ? ({ const Value t36522[] = {listed({Value(225.0), Value(228.0), Value(228.0)}), G.LAMP2_1545, Value(g_19319)}; call(G.mixc_1468, undefined, t36522, uint32_t(3)); }) : listed({Value(225.0), Value(228.0), Value(228.0)})), Value((thin2_19316 * num(({ const Value t36523[] = {Value((0.9 - (0.6 * num(get(L2_17771->v, NM(189), SITE(23340)))))), Value(1.0), Value(g_19319)}; call(G.mix_26, undefined, t36523, uint32_t(3)); }))))}; call(G.css_1467, undefined, t36521, uint32_t(2)); }); set(t36525, NM(49), t36524, SITE(23341)); t36524; }); });
(void)({ const Value t36526 = c2_17714->v; ({ const Value t36527[] = {Value((num(x_19317) - (Jmax(W8_19315, (0.1 * m3_19314)) / 2.0))), Value((y_19318 - (1.18 * m3_19314))), Value(Jmax(W8_19315, (0.1 * m3_19314))), Value((0.12 * m3_19314))}; invoke(t36526, NM(243), SITE(23342), t36527, uint32_t(4)); }); });
}
} else {
{
(void)({ Value t36533 = c2_17714->v; ({ const Value t36532 = ({ const Value t36528[] = {({ const Value t36529[] = {({ const Value t36530 = L2_17771->v; ({ const Value t36531[] = {listed({Value(196.0), Value(54.0), Value(44.0)})}; invoke(t36530, NM(237), SITE(23343), t36531, uint32_t(1)); }); }), listed({Value(255.0), Value(92.0), Value(72.0)}), Value(g_19319)}; call(G.mixc_1468, undefined, t36529, uint32_t(3)); }), Value((0.95 * thin2_19316))}; call(G.css_1467, undefined, t36528, uint32_t(2)); }); set(t36533, NM(49), t36532, SITE(23344)); t36532; }); });
(void)({ const Value t36534 = c2_17714->v; ({ const Value t36535[] = {Value((num(x_19317) - (W8_19315 / 2.0))), Value((y_19318 - (tall_19311 * m3_19314))), Value(W8_19315), Value((0.2 * m3_19314))}; invoke(t36534, NM(243), SITE(23345), t36535, uint32_t(4)); }); });
}
}
}
Value ring5_19320 = ({ const Value t36536[] = {Value(((g_19319 - 0.25) / 0.6))}; call(G.clamp_25, undefined, t36536, uint32_t(1)); });
if (less(ring5_19320, Value(0.0), 1)) {
{
(void)({ Value t36539 = c2_17714->v; ({ const Value t36538 = ({ const Value t36537[] = {G.LAMP2_1545, Value(((0.05 * num(ring5_19320)) * thin2_19316))}; call(G.css_1467, undefined, t36537, uint32_t(2)); }); set(t36539, NM(49), t36538, SITE(23346)); t36538; }); });
(void)({ const Value t36540 = c2_17714->v; invoke(t36540, NM(141), SITE(23347), nullptr, uint32_t(0)); });
(void)({ const Value t36541 = c2_17714->v; ({ const Value t36542[] = {x_19317, Value((y_19318 - ((0.74 * tall_19311) * m3_19314))), Value(5.0), Value(0.0), Value(G.TAU32_1532)}; invoke(t36541, NM(158), SITE(23348), t36542, uint32_t(5)); }); });
(void)({ const Value t36543 = c2_17714->v; invoke(t36543, NM(143), SITE(23349), nullptr, uint32_t(0)); });
(void)({ Value t36545; t36545 = ({ const Value t36546 = mo_17721->v; if (t36546.none()) goto L36544; ({ const Value t36547[] = {f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818), x_19317, Value((y_19318 - ((0.74 * tall_19311) * m3_19314))), Value(m3_19314), G.LAMP2_1545, ring5_19320}; invoke(t36546, NM(225), SITE(23350), t36547, uint32_t(6)); }); }); L36544: t36545; });
}
}
}
} }
return undefined;
}
Value w2101(const Call& c) { (void)c; Box* X02_17846 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X12_17847 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* RG_17728 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_17716 = c.fn->held_()[3]; Box* blocked_17860 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* land_17732 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* stop2_17858 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* near13_17854 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* dz_17727 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* smear_17812 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* mo_17721 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* PX_17750 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* PY_17751 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* hot3_17940 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* L2_17771 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* tunnels_17856 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* stations_17857 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* carX_17745 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* s2_17737 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* yh_17747 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_17744 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* lamps3_17784 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* lampK_17781 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* glare_17786 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* own8_17722 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* highK_17782 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* keep4_17822 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* big3_17815 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* turn4_17731 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* sunX_17756 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* view10_17752 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* along3_17920 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* inTunnel_17828 = reinterpret_cast<Box*>(c.fn->held_()[34].b); const Value box10_17715 = c.fn->held_()[35]; Box* right_17749 = reinterpret_cast<Box*>(c.fn->held_()[36].b); const Value st4_17717 = c.fn->held_()[37]; Box* v_17724 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* vel_17723 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* k_17734 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* bot_17748 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* line8_17807 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* pale2_17806 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* white2_17765 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* here3_17742 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* here__17769 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* time_17729 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* sky2_17753 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* thick_17788 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* win3_17791 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* hour_17787 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* dew_17814 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* doy_17760 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* sunEl_17754 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* bare6_17762 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* autumn2_17761 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* snow2_17763 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* ra_17766 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* rb_17767 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* rt_17768 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* now3_17793 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* len_17733 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* water5_17827 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* seaNow_17836 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* FARS2_17841 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* motor_17842 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* tone3_17811 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* across2_17881 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* airy2_17809 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* frost_17801 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* dry6_17802 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* ground4_17804 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* rock3_17805 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* ride4_17957 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* veh_17959 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* folk3_17913 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* lives_17909 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* herd_17917 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* animal_17915 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* stroll2_17914 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* looks_17912 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* dust2_17918 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* blinkOn_17919 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* headlamp_17961 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* clearOf_17861 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* kit__17818 = reinterpret_cast<Box*>(c.fn->held_()[86].b); return Value(f2101(c[0], X02_17846, X12_17847, RG_17728, world_17716, blocked_17860, land_17732, stop2_17858, near13_17854, f3_17735, dz_17727, smear_17812, mo_17721, PX_17750, PY_17751, hot3_17940, L2_17771, c2_17714, tunnels_17856, stations_17857, carX_17745, s2_17737, yh_17747, H0_17744, lamps3_17784, lampK_17781, glare_17786, own8_17722, highK_17782, keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, box10_17715, right_17749, st4_17717, v_17724, vel_17723, k_17734, bot_17748, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, now3_17793, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, clearOf_17861, kit__17818)); }
// street9 54967
Value f2103(Value t_19322, Box* near13_17854, Box* X02_17846, Box* X12_17847, Box* f3_17735, Box* dz_17727, Box* smear_17812, Box* PX_17750, Box* PY_17751, Value world_17716, Box* L2_17771, Box* glare_17786, Box* c2_17714, Box* thick_17788, Box* line8_17807, Box* mo_17721, Box* carX_17745, Box* s2_17737, Box* yh_17747, Box* H0_17744, Box* keep4_17822, Box* big3_17815, Box* turn4_17731, Box* sunX_17756, Box* view10_17752, Box* along3_17920, Box* inTunnel_17828, Value box10_17715, Box* right_17749, Box* land_17732, Value st4_17717, Box* v_17724, Box* vel_17723, Box* k_17734, Box* bot_17748, Box* pale2_17806, Box* white2_17765, Box* here3_17742, Box* here__17769, Box* time_17729, Box* sky2_17753, Box* lamps3_17784, Box* lampK_17781, Box* win3_17791, Box* hour_17787, Box* dew_17814, Box* doy_17760, Box* sunEl_17754, Box* bare6_17762, Box* autumn2_17761, Box* snow2_17763, Box* ra_17766, Box* rb_17767, Box* rt_17768, Box* RG_17728, Box* now3_17793, Box* own8_17722, Box* len_17733, Box* water5_17827, Box* seaNow_17836, Box* FARS2_17841, Box* motor_17842, Box* tone3_17811, Box* across2_17881, Box* airy2_17809, Box* frost_17801, Box* dry6_17802, Box* ground4_17804, Box* rock3_17805, Box* ride4_17957, Box* veh_17959, Box* folk3_17913, Box* lives_17909, Box* herd_17917, Box* animal_17915, Box* stroll2_17914, Box* looks_17912, Box* dust2_17918, Box* blinkOn_17919, Box* headlamp_17961, Box* clearOf_17861, Box* kit__17818) { Globals& G = *now_; 
{ Box* X_19323 = box(Value((std::ceil((({ Value t36550 = ({ const Value t36549[] = {t_19322, near13_17854->v, Value(20.0)}; call(G.begins_214, undefined, t36549, uint32_t(3)); }); Jmax(num(t36550), (num(X02_17846->v) - 14.0)); }) / 35.0)) * 35.0)));
for (bool t36548 = false;; t36548 = true) { if (t36548) { X_19323 = box(X_19323->v); (void)(X_19323->v = add(X_19323->v, Value(35.0)));
 } if (!({ Value t36552 = X_19323->v; less(t36552, Value(({ double t36551 = (num(get(t_19322, NM(65), SITE(23355))) - 20.0); Jmin(t36551, num(add(X12_17847->v, Value(14.0)))); })), 0); })) break;
{
Value z_19324 = add(f2197(X_19323->v, world_17716), Value(1.3)); double m3_19325 = (num(f3_17735->v) / num(add(z_19324, dz_17727->v))); double up6_19326 = 8.0; double soft9_19327 = ((num(smear_17812->v) * m3_19325) * 0.35); double q2_19328 = (1.0 / (1.0 + (soft9_19327 / 14.0)));
if (truthy(({ const Value t36553 = near13_17854->v; ({ const Value t36554[] = {Value(function(w2104, "", 1, {Value(reinterpret_cast<uint64_t>(X_19323), 0)}, 2))}; invoke(t36553, NM(8), SITE(23356), t36554, uint32_t(1)); }); }))) {
continue;
}
Value x_19329 = f2154(X_19323->v, z_19324, carX_17745, s2_17737, f3_17735, dz_17727); double y_19330 = f2155(({ const Value t36555 = world_17716; ({ const Value t36556[] = {X_19323->v}; invoke(t36555, NM(344), SITE(23357), t36556, uint32_t(1)); }); }), z_19324, yh_17747, H0_17744, f3_17735, dz_17727); double top2_19331 = (y_19330 - (up6_19326 * m3_19325));
Value on13_19332 = ({ const Value t36557[] = {L2_17771->v, ({ const Value t36558[] = {get(world_17716, NM(86), SITE(23358)), Value(1400.0), Value(Jround((num(X_19323->v) / 35.0)))}; call(G.hash_29, undefined, t36558, uint32_t(3)); })}; call(G.street_1506, undefined, t36557, uint32_t(2)); }); double fall2_19333 = (num(on13_19332) * (0.12 + (0.88 * num(glare_17786->v))));
if (less(on13_19332, Value(0.01), 1)) {
{
double R3_19335 = (13.0 * m3_19325); Value g_19336 = ({ const Value t36559 = c2_17714->v; ({ const Value t36560[] = {x_19329, Value(y_19330), Value(0.0), x_19329, Value(y_19330), Value(R3_19335)}; invoke(t36559, NM(244), SITE(23359), t36560, uint32_t(6)); }); });
(void)({ const Value t36561 = g_19336; ({ const Value t36562[] = {Value(0.0), ({ const Value t36563[] = {G.WARM7_1542, Value((0.24 * fall2_19333))}; call(G.css_1467, undefined, t36563, uint32_t(2)); })}; invoke(t36561, NM(234), SITE(23360), t36562, uint32_t(2)); }); });
(void)({ const Value t36564 = g_19336; ({ const Value t36565[] = {Value(0.5), ({ const Value t36566[] = {G.WARM7_1542, Value((0.08 * fall2_19333))}; call(G.css_1467, undefined, t36566, uint32_t(2)); })}; invoke(t36564, NM(234), SITE(23361), t36565, uint32_t(2)); }); });
(void)({ const Value t36567 = g_19336; ({ const Value t36568[] = {Value(1.0), ({ const Value t36569[] = {G.WARM7_1542, Value(0.0)}; call(G.css_1467, undefined, t36569, uint32_t(2)); })}; invoke(t36567, NM(234), SITE(23362), t36568, uint32_t(2)); }); });
(void)({ const Value t36570 = c2_17714->v; invoke(t36570, NM(54), SITE(23363), nullptr, uint32_t(0)); });
(void)({ const Value t36571 = c2_17714->v; ({ const Value t36572[] = {Value(0.0), Value(y_19330)}; invoke(t36571, NM(165), SITE(23364), t36572, uint32_t(2)); }); });
(void)({ const Value t36573 = c2_17714->v; ({ const Value t36574[] = {Value(1.0), Value(0.22)}; invoke(t36573, NM(137), SITE(23365), t36574, uint32_t(2)); }); });
(void)({ const Value t36575 = c2_17714->v; ({ const Value t36576[] = {Value(0.0), Value((-y_19330))}; invoke(t36575, NM(165), SITE(23366), t36576, uint32_t(2)); }); });
(void)({ const Value t36577 = g_19336; set(c2_17714->v, NM(49), t36577, SITE(23367)); t36577; });
(void)({ const Value t36578 = c2_17714->v; ({ const Value t36579[] = {Value((num(x_19329) - R3_19335)), Value((y_19330 - R3_19335)), Value((R3_19335 * 2.0)), Value((R3_19335 * 2.0))}; invoke(t36578, NM(243), SITE(23368), t36579, uint32_t(4)); }); });
(void)({ const Value t36580 = c2_17714->v; invoke(t36580, NM(61), SITE(23369), nullptr, uint32_t(0)); });
(void)({ Value t36581 = f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818); Value t36582 = G.WARM7_1542; f1914(t36581, x_19329, (top2_19331 + 2.0), y_19330, (0.5 * m3_19325), ((6.0 * m3_19325) + soft9_19327), t36582, (((0.02 + (0.42 * num(thick_17788->v))) * fall2_19333) * q2_19328)); });
}
}
(void)({ Value t36586 = c2_17714->v; ({ const Value t36585 = ({ const Value t36583[] = {({ const Value t36584[] = {line8_17807->v, G.WHITE8_1543, Value(0.15)}; call(G.mixc_1468, undefined, t36584, uint32_t(3)); }), Value((0.8 * q2_19328))}; call(G.css_1467, undefined, t36583, uint32_t(2)); }); set(t36586, NM(140), t36585, SITE(23370)); t36585; }); });
(void)({ const double t36587 = (1.5 + (soft9_19327 * 0.3)); set(c2_17714->v, NM(144), Value(t36587), SITE(23371)); t36587; });
(void)({ const Value t36588 = c2_17714->v; invoke(t36588, NM(141), SITE(23372), nullptr, uint32_t(0)); });
(void)({ const Value t36589 = c2_17714->v; ({ const Value t36590[] = {x_19329, Value(y_19330)}; invoke(t36589, NM(148), SITE(23373), t36590, uint32_t(2)); }); });
(void)({ const Value t36591 = c2_17714->v; ({ const Value t36592[] = {x_19329, Value((top2_19331 + 1.0))}; invoke(t36591, NM(147), SITE(23374), t36592, uint32_t(2)); }); });
(void)({ const Value t36593 = c2_17714->v; invoke(t36593, NM(145), SITE(23375), nullptr, uint32_t(0)); });
(void)({ Value t36599 = c2_17714->v; ({ const Value t36598 = ({ const Value t36594[] = {({ const Value t36595[] = {line8_17807->v, ({ const Value t36596[] = {G.WARM7_1542, G.WHITE8_1543, Value(0.35)}; call(G.mixc_1468, undefined, t36596, uint32_t(3)); }), on13_19332}; call(G.mixc_1468, undefined, t36595, uint32_t(3)); }), ({ const Value t36597[] = {Value(q2_19328), Value((0.45 + (0.55 * q2_19328))), on13_19332}; call(G.mix_26, undefined, t36597, uint32_t(3)); })}; call(G.css_1467, undefined, t36594, uint32_t(2)); }); set(t36599, NM(49), t36598, SITE(23376)); t36598; }); });
(void)({ const Value t36600 = c2_17714->v; ({ const Value t36601[] = {Value(((num(x_19329) - (0.7 * m3_19325)) - (soft9_19327 / 2.0))), Value(top2_19331), Value(((1.4 * m3_19325) + soft9_19327)), Value(2.4)}; invoke(t36600, NM(243), SITE(23377), t36601, uint32_t(4)); }); });
if (less(on13_19332, Value(0.01), 1)) {
(void)({ Value t36602 = f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818); f1913(t36602, x_19329, top2_19331, (7.0 * m3_19325), G.WARM7_1542, ((0.75 * fall2_19333) * q2_19328)); });
}
if (less(on13_19332, Value(0.05), 1)) {
(void)({ Value t36604; t36604 = ({ const Value t36605 = mo_17721->v; if (t36605.none()) goto L36603; ({ const Value t36606[] = {f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818), x_19329, Value((top2_19331 + 1.2)), Value(m3_19325), G.WARM7_1542, on13_19332}; invoke(t36605, NM(225), SITE(23378), t36606, uint32_t(6)); }); }); L36603: t36604; });
}
}
} }
return undefined;
}
// side7 55449
Value f2147(Value X_19611, double e_19612, Box* c2_17714, Value box10_17715, Box* right_17749, double y_19609, Box* PX_17750, Value zt_19607, Box* PY_17751, Value world_17716, double zl_19608, Box* bot_17748, Box* carX_17745, Box* s2_17737, Box* f3_17735, Box* dz_17727, Box* yh_17747, Box* H0_17744) { 
(void)({ const Value t37660 = c2_17714->v; ({ const Value t37661[] = {((e_19612 < 0.0) ? Value((num(get(box10_17715, NM(0), SITE(24042))) - 9.0)) : add(right_17749->v, Value(9.0))), Value(y_19609)}; invoke(t37660, NM(148), SITE(24043), t37661, uint32_t(2)); }); });
(void)({ const Value t37662 = c2_17714->v; ({ const Value t37663[] = {f2154(X_19611, zt_19607, carX_17745, s2_17737, f3_17735, dz_17727), Value(y_19609)}; invoke(t37662, NM(147), SITE(24044), t37663, uint32_t(2)); }); });
(void)({ const Value t37664 = c2_17714->v; ({ const Value t37665[] = {f2154(X_19611, zt_19607, carX_17745, s2_17737, f3_17735, dz_17727), Value(f2155(({ const Value t37666 = world_17716; ({ const Value t37667[] = {X_19611}; invoke(t37666, NM(344), SITE(24045), t37667, uint32_t(1)); }); }), zt_19607, yh_17747, H0_17744, f3_17735, dz_17727))}; invoke(t37664, NM(147), SITE(24046), t37665, uint32_t(2)); }); });
(void)({ const Value t37668 = c2_17714->v; ({ const Value t37669[] = {f2154(X_19611, Value(zl_19608), carX_17745, s2_17737, f3_17735, dz_17727), Value(f2155(({ const Value t37670 = world_17716; ({ const Value t37671[] = {X_19611}; invoke(t37670, NM(344), SITE(24047), t37671, uint32_t(1)); }); }), Value(zl_19608), yh_17747, H0_17744, f3_17735, dz_17727))}; invoke(t37668, NM(147), SITE(24048), t37669, uint32_t(2)); }); });
(void)({ const Value t37672 = c2_17714->v; ({ const Value t37673[] = {f2154(X_19611, Value(zl_19608), carX_17745, s2_17737, f3_17735, dz_17727), add(bot_17748->v, Value(9.0))}; invoke(t37672, NM(147), SITE(24049), t37673, uint32_t(2)); }); });
(void)({ const Value t37674 = c2_17714->v; ({ const Value t37675[] = {((e_19612 < 0.0) ? Value((num(get(box10_17715, NM(0), SITE(24050))) - 9.0)) : add(right_17749->v, Value(9.0))), add(bot_17748->v, Value(9.0))}; invoke(t37674, NM(147), SITE(24051), t37675, uint32_t(2)); }); });
(void)({ const Value t37676 = c2_17714->v; invoke(t37676, NM(146), SITE(24052), nullptr, uint32_t(0)); });
return undefined;
}
// H6 55642
double f2151(Value X_19707, Value world_17716) { 
return (num(({ const Value t37679 = world_17716; ({ const Value t37680[] = {X_19707}; invoke(t37679, NM(344), SITE(24055), t37680, uint32_t(1)); }); })) - 0.12);
}
// function 52604
Value w2228(const Call& c) { (void)c;   const Value wetter_19995 = c.fn->held_()[0]; const Value R3_19962 = c.fn->held_()[1]; Box* land_17732 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* n3_19956 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double i0_19959 = num(c.fn->held_()[5]); const Value R22_19992 = c.fn->held_()[6]; Box* PX_17750 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double dx_19958 = num(c.fn->held_()[8]); const Value z_19957 = c.fn->held_()[9]; Box* SP_17813 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value z2_19991 = c.fn->held_()[11]; const double X2_19993 = num(c.fn->held_()[12]); Box* carX_17745 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_17737 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* dz_17727 = reinterpret_cast<Box*>(c.fn->held_()[15].b);  Value k2_19997 = c[0]; 
return Value(!truthy(f2227(k2_19997, R3_19962, land_17732, n3_19956, f3_17735, i0_19959, R22_19992, PX_17750, dx_19958, z_19957, SP_17813, z2_19991, X2_19993, carX_17745, s2_17737, dz_17727)));
}
// function 52731
Value w2229(const Call& c) { (void)c;   Box* land_17732 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_19957 = c.fn->held_()[1];  Value X_20028 = c[0]; 
return ({ const Value t38036 = land_17732->v; ({ const Value t38037[] = {X_20028, z_19957}; invoke(t38036, NM(6), SITE(24281), t38037, uint32_t(2)); }); });
}
// edge5 55824
Value f2271(Value p2_20280, Value x_20229, Value w_20231) { Globals& G = *now_; 
return ({ const Value t38456[] = {Value((({ double t38457 = (num(p2_20280) - num(x_20229)); Jmin(t38457, (num(add(x_20229, w_20231)) - num(p2_20280))); }) / 18.0)), Value(0.0), Value(1.0)}; call(G.clamp_25, undefined, t38456, uint32_t(3)); });
}
// rounds 60742
Value f2390(Value K_21040, Value n3_21041, Value z_21042, Value i0_21043, Value N8_21044, Value x02_21045, Value dx_21046, Value SP_21047, Value Y_21048) { Globals& G = *now_; 
const Value t40022 = K_21040; needObject(t40022); Value c2_21049 = get(t40022, NM(110), SITE(25625)); Value css11_21050 = get(t40022, NM(198), SITE(25626)); Value L2_21051 = get(t40022, NM(154), SITE(25627)); Value sd_21052 = get(get(K_21040, NM(101), SITE(25628)), NM(86), SITE(25629)); Value z2_21053 = element(made(SHAPE(419), {Value(900.0), Value(480.0), Value(260.0), Value(150.0), Value(95.0)}), z_21042); Value G15_21054 = element(made(SHAPE(419), {Value(1500.0), Value(900.0), Value(620.0), Value(420.0), Value(330.0)}), z_21042);
if (!truthy(z2_21053)) {
return undefined;
}
Value on13_21055 = ({ const Value t40023[] = {K_21040, TX(1885)}; call(G.share_1794, undefined, t40023, uint32_t(2)); }); double zc_21056 = (num(add(z_21042, z2_21053)) / 2.0); double m3_21057 = ({ Value t40024 = get(K_21040, NM(166), SITE(25630)); (num(t40024) / num(add(Value(zc_21056), get(K_21040, NM(257), SITE(25631))))); }); Value green4_21058 = ({ const Value t40025[] = {({ double t40026 = (num(get(get(K_21040, NM(103), SITE(25632)), NM(104), SITE(25633))) / 24.0); add(Value(t40026), get(get(K_21040, NM(101), SITE(25634)), NM(327), SITE(25635))); }), Value(90.0), Value(130.0)}; call(G.ease_28, undefined, t40025, uint32_t(3)); });
(void)({ green4_21058; undefined; });
{ Box* j_21059 = box(Value((std::floor(((num(i0_21043) * num(dx_21046)) / num(G15_21054))) - 1.0)));
for (bool t40027 = false;; t40027 = true) { if (t40027) { j_21059 = box(j_21059->v); (j_21059->v = Value((num(j_21059->v) + 1.0)));
 } if (!({ Value t40028 = j_21059->v; less(t40028, Value((std::ceil(((num(add(i0_21043, N8_21044)) * num(dx_21046)) / num(G15_21054))) + 1.0)), 2); })) break;
{
double X_21061 = (num(({ Value t40029 = add(j_21059->v, Value(0.5)); add(t40029, Value((0.3 * (num(f2391(1.0, sd_21052, j_21059, n3_21041)) - 0.5)))); })) * num(G15_21054));
if ((less(f2391(0.0, sd_21052, j_21059, n3_21041), Value(0.74), 1) || less(({ const Value t40030[] = {Value(X_21061)}; call(on13_21055, undefined, t40030, uint32_t(1)); }), Value(0.9), 0))) {
continue;
}
double R3_21062 = (num(G15_21054) * 0.42); Value x_21063 = ({ const Value t40031 = K_21040; ({ const Value t40032[] = {Value(X_21061), Value(zc_21056)}; invoke(t40031, NM(268), SITE(25636), t40032, uint32_t(2)); }); }); Value y02_21064 = ({ const Value t40033 = K_21040; ({ const Value t40034[] = {({ const Value t40035 = get(K_21040, NM(63), SITE(25637)); ({ const Value t40036[] = {Value(X_21061), z_21042}; invoke(t40035, NM(6), SITE(25638), t40036, uint32_t(2)); }); }), z_21042}; invoke(t40033, NM(269), SITE(25639), t40034, uint32_t(2)); }); }); Value y12_21065 = ({ const Value t40037 = K_21040; ({ const Value t40038[] = {({ const Value t40039 = get(K_21040, NM(63), SITE(25640)); ({ const Value t40040[] = {Value(X_21061), z2_21053}; invoke(t40039, NM(6), SITE(25641), t40040, uint32_t(2)); }); }), z2_21053}; invoke(t40037, NM(269), SITE(25642), t40038, uint32_t(2)); }); }); double ry_21066 = Jmax(1.2, ((num(y12_21065) - num(y02_21064)) * 0.44)); double y_21067 = (num(add(y02_21064, y12_21065)) / 2.0);
if ((({ Value t40041 = add(x_21063, Value((R3_21062 * m3_21057))); less(t40041, get(get(K_21040, NM(212), SITE(25643)), NM(0), SITE(25644)), 0); }) || ({ double t40042 = (num(x_21063) - (R3_21062 * m3_21057)); less(Value(t40042), get(K_21040, NM(272), SITE(25645)), 1); }))) {
continue;
}
Value q2_21068 = ({ Value t40043 = listed({listed({Value(96.0), Value(142.0), Value(58.0)}), listed({Value(116.0), Value(152.0), Value(62.0)}), listed({Value(150.0), Value(156.0), Value(84.0)}), listed({Value(84.0), Value(128.0), Value(54.0)})}); element(t40043, double(i32((num(f2391(2.0, sd_21052, j_21059, n3_21041)) * 4.0)) | i32(0.0))); });
(void)({ const Value t40044 = c2_21049; invoke(t40044, NM(54), SITE(25646), nullptr, uint32_t(0)); });
(void)({ const Value t40045 = c2_21049; invoke(t40045, NM(141), SITE(25647), nullptr, uint32_t(0)); });
(void)({ const Value t40046 = c2_21049; ({ const Value t40047[] = {x_21063, Value(y_21067), Value((R3_21062 * m3_21057)), Value(ry_21066), Value(0.0), Value(0.0), Value(G.TAU6_273)}; invoke(t40046, NM(142), SITE(25648), t40047, uint32_t(7)); }); });
(void)({ const Value t40055 = ({ const Value t40048[] = {({ const Value t40049 = K_21040; ({ const Value t40050[] = {Value(zc_21056), ({ const Value t40051 = K_21040; ({ const Value t40052[] = {({ const Value t40053 = L2_21051; ({ const Value t40054[] = {q2_21068}; invoke(t40053, NM(237), SITE(25649), t40054, uint32_t(1)); }); }), Value(0.8)}; invoke(t40051, NM(253), SITE(25650), t40052, uint32_t(2)); }); })}; invoke(t40049, NM(256), SITE(25651), t40050, uint32_t(2)); }); }), Value(0.9)}; call(css11_21050, undefined, t40048, uint32_t(2)); }); set(c2_21049, NM(49), t40055, SITE(25652)); t40055; });
(void)({ const Value t40056 = c2_21049; invoke(t40056, NM(143), SITE(25653), nullptr, uint32_t(0)); });
if ((less(f2391(3.0, sd_21052, j_21059, n3_21041), Value(0.5), 0) && (ry_21066 > 3.0))) {
{
(void)({ const Value t40057 = c2_21049; invoke(t40057, NM(262), SITE(25654), nullptr, uint32_t(0)); });
(void)({ const Value t40058 = c2_21049; invoke(t40058, NM(141), SITE(25655), nullptr, uint32_t(0)); });
{ double e_21070 = 1.0;
for (; (e_21070 < 6.0); (e_21070 = (e_21070 + 1.0))) {
{
double yy_21071 = ((y_21067 - ry_21066) + (((2.0 * ry_21066) * e_21070) / 6.0));
(void)({ const Value t40060 = c2_21049; ({ const Value t40061[] = {Value((num(x_21063) - (R3_21062 * m3_21057))), Value(yy_21071), Value(((2.0 * R3_21062) * m3_21057)), Value(Jmax(0.7, (ry_21066 * 0.12)))}; invoke(t40060, NM(235), SITE(25656), t40061, uint32_t(4)); }); });
}
} }
(void)({ const Value t40069 = ({ const Value t40062[] = {({ const Value t40063 = K_21040; ({ const Value t40064[] = {Value(zc_21056), ({ const Value t40065 = K_21040; ({ const Value t40066[] = {({ const Value t40067 = L2_21051; ({ const Value t40068[] = {listed({Value(171.0), Value(171.0), Value(115.0)})}; invoke(t40067, NM(237), SITE(25657), t40068, uint32_t(1)); }); }), Value(0.8)}; invoke(t40065, NM(253), SITE(25658), t40066, uint32_t(2)); }); })}; invoke(t40063, NM(256), SITE(25659), t40064, uint32_t(2)); }); }), Value(0.5)}; call(css11_21050, undefined, t40062, uint32_t(2)); }); set(c2_21049, NM(49), t40069, SITE(25660)); t40069; });
(void)({ const Value t40070 = c2_21049; invoke(t40070, NM(143), SITE(25661), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t40071 = c2_21049; invoke(t40071, NM(61), SITE(25662), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// great 61085
Value f2418(Value K_21280, Value zr_21281) { Globals& G = *now_; 
if (truthy(get(K_21280, NM(1512), SITE(25848)))) {
return undefined;
}
for (Walk t40427(get(K_21280, NM(183), SITE(25849))); t40427.next();) { Value t_21282 = t40427.now();
if ((equal(get(t_21282, NM(9), SITE(25850)), TX(40)) && !truthy(get(t_21282, NM(74), SITE(25851))))) {
for (Walk t40428(({ const Value t40429[] = {K_21280, t_21282}; call(G.greats_1821, undefined, t40429, uint32_t(2)); })); t40428.next();) { Value q2_21283 = t40428.now();
{
if ((equal(zr_21281, Value(480.0)) ? less(get(q2_21283, NM(88), SITE(25852)), Value(260.0), 0) : less(get(q2_21283, NM(88), SITE(25853)), Value(260.0), 3))) {
continue;
}
double m3_21284 = ({ Value t40431 = get(K_21280, NM(166), SITE(25854)); (num(t40431) / num(({ Value t40430 = get(q2_21283, NM(88), SITE(25855)); add(t40430, get(K_21280, NM(257), SITE(25856))); }))); }); Value X_21285 = ({ const Value t40432 = K_21280; ({ const Value t40433[] = {get(q2_21283, NM(64), SITE(25857)), get(q2_21283, NM(88), SITE(25858))}; invoke(t40432, NM(268), SITE(25859), t40433, uint32_t(2)); }); }); double wide4_21286 = (num(add(({ Value t40434 = G.HALF2_1819; element(t40434, get(q2_21283, NM(149), SITE(25860))); }), Value(20.0))) * m3_21284);
if ((less(X_21285, Value((num(get(get(K_21280, NM(212), SITE(25861)), NM(0), SITE(25862))) - wide4_21286)), 0) || less(X_21285, add(get(K_21280, NM(272), SITE(25863)), Value(wide4_21286)), 1))) {
continue;
}
(void)({ const Value t40435 = get(get(get(K_21280, NM(101), SITE(25864)), NM(63), SITE(25865)), NM(1344), SITE(25866)); const Value t40436 = element(t40435, get(q2_21283, NM(149), SITE(25867))); ({ const Value t40437[] = {K_21280, q2_21283, made(SHAPE(31), {X_21285, add(({ const Value t40438 = K_21280; ({ const Value t40439[] = {({ const Value t40440 = get(K_21280, NM(63), SITE(25868)); ({ const Value t40441[] = {get(q2_21283, NM(64), SITE(25869)), get(q2_21283, NM(88), SITE(25870))}; invoke(t40440, NM(6), SITE(25871), t40441, uint32_t(2)); }); }), get(q2_21283, NM(88), SITE(25872))}; invoke(t40438, NM(269), SITE(25873), t40439, uint32_t(2)); }); }), Value(1.0)), Value(m3_21284), ({ const Value t40442[] = {K_21280, get(q2_21283, NM(88), SITE(25874))}; call(G.near23_1663, undefined, t40442, uint32_t(2)); }), ({ const Value t40443 = K_21280; ({ const Value t40444[] = {({ const Value t40445 = K_21280; ({ const Value t40446[] = {get(K_21280, NM(204), SITE(25875)), get(get(K_21280, NM(154), SITE(25876)), NM(246), SITE(25877)), ({ const Value t40447 = K_21280; ({ const Value t40448[] = {get(q2_21283, NM(88), SITE(25878))}; invoke(t40447, NM(264), SITE(25879), t40448, uint32_t(1)); }); })}; invoke(t40445, NM(199), SITE(25880), t40446, uint32_t(3)); }); }), Value(0.7)}; invoke(t40443, NM(198), SITE(25881), t40444, uint32_t(2)); }); }), Value(function(w2419, "r", 1, {q2_21283}, 2))})}; call(t40436, t40435, t40437, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// function 61127
Value w2431(const Call& c) { Globals& G = *now_; (void)c;   const Value W8_21332 = c.fn->held_()[0]; const Value H6_21333 = c.fn->held_()[1]; const double s2_21334 = num(c.fn->held_()[2]);  Value K2_21340 = c[0]; Value P15_21341 = c[1]; 
Value L2_21342 = get(K2_21340, NM(154), SITE(25943)); Value c2_21343 = get(K2_21340, NM(110), SITE(25944)); double a3_21344 = (num(W8_21332) * 0.1); double w2_21345 = (num(W8_21332) * 0.56); double b_21346 = 3.0; double h4_21347 = (num(H6_21333) - 1.0); Value C4_21348 = ({ const Value t40542[] = {K2_21340, Value(Jmod(s2_21334, 13.0)), Value(9.0)}; call(G.hue_1814, undefined, t40542, uint32_t(3)); }); Value D9_21349 = ({ const Value t40543[] = {K2_21340, Value(Jmod((s2_21334 + 5.0), 13.0)), Value(7.0)}; call(G.hue_1814, undefined, t40543, uint32_t(3)); }); double lum2_21350 = (0.3 + (0.7 * num(get(L2_21342, NM(189), SITE(25945)))));
(void)({ const Value t40544 = P15_21341; ({ const Value t40545[] = {Value(a3_21344), Value(b_21346), Value(w2_21345), Value(h4_21347), listed({Value(34.0), Value(34.0), Value(44.0)})}; invoke(t40544, NM(212), SITE(25946), t40545, uint32_t(5)); }); });
(void)({ const Value t40546 = c2_21343; invoke(t40546, NM(54), SITE(25947), nullptr, uint32_t(0)); });
(void)({ const Value t40547 = P15_21341; ({ const Value t40548[] = {listed({listed({Value((a3_21344 + 0.4)), Value((b_21346 + 0.4))}), listed({Value(((a3_21344 + w2_21345) - 0.4)), Value((b_21346 + 0.4))}), listed({Value(((a3_21344 + w2_21345) - 0.4)), Value(((b_21346 + h4_21347) - 0.4))}), listed({Value((a3_21344 + 0.4)), Value(((b_21346 + h4_21347) - 0.4))})})}; invoke(t40547, NM(210), SITE(25948), t40548, uint32_t(1)); }); });
(void)({ const Value t40549 = c2_21343; invoke(t40549, NM(262), SITE(25949), nullptr, uint32_t(0)); });
{ double e_21351 = 0.0;
for (; (e_21351 < 5.0); (e_21351 = (e_21351 + 1.0))) {
{
double u_21352 = (0.5 + (0.5 * std::sin(({ double t40552 = (({ Value t40551 = get(K2_21340, NM(105), SITE(25950)); (num(t40551) * (0.23 + (0.05 * e_21351))); }) + s2_21334); (t40552 + (e_21351 * 1.9)); })))); double v_21353 = (0.5 + (0.5 * std::sin((({ double t40553 = (num(get(K2_21340, NM(105), SITE(25951))) * 0.19); (t40553 + (e_21351 * 2.3)); }) + s2_21334)))); double R3_21354 = (h4_21347 * (0.5 + (0.16 * e_21351))); Value g_21355 = ({ const Value t40554 = c2_21343; ({ const Value t40555[] = {({ const Value t40556 = P15_21341; ({ const Value t40557[] = {Value((a3_21344 + (w2_21345 * u_21352)))}; invoke(t40556, NM(90), SITE(25952), t40557, uint32_t(1)); }); }), ({ const Value t40558 = P15_21341; ({ const Value t40559[] = {Value((b_21346 + (h4_21347 * v_21353)))}; invoke(t40558, NM(207), SITE(25953), t40559, uint32_t(1)); }); }), Value(0.0), ({ const Value t40560 = P15_21341; ({ const Value t40561[] = {Value((a3_21344 + (w2_21345 * u_21352)))}; invoke(t40560, NM(90), SITE(25954), t40561, uint32_t(1)); }); }), ({ const Value t40562 = P15_21341; ({ const Value t40563[] = {Value((b_21346 + (h4_21347 * v_21353)))}; invoke(t40562, NM(207), SITE(25955), t40563, uint32_t(1)); }); }), Value((R3_21354 * num(get(P15_21341, NM(200), SITE(25956)))))}; invoke(t40554, NM(244), SITE(25957), t40555, uint32_t(6)); }); });
(void)({ const Value t40564 = g_21355; ({ const Value t40565[] = {Value(0.0), ({ const Value t40566 = K2_21340; ({ const Value t40567[] = {(truthy(double(i32(e_21351) & i32(1.0))) ? C4_21348 : D9_21349), Value((0.8 * lum2_21350))}; invoke(t40566, NM(198), SITE(25958), t40567, uint32_t(2)); }); })}; invoke(t40564, NM(234), SITE(25959), t40565, uint32_t(2)); }); });
(void)({ const Value t40568 = g_21355; ({ const Value t40569[] = {Value(1.0), ({ const Value t40570 = K2_21340; ({ const Value t40571[] = {(truthy(double(i32(e_21351) & i32(1.0))) ? C4_21348 : D9_21349), Value(0.0)}; invoke(t40570, NM(198), SITE(25960), t40571, uint32_t(2)); }); })}; invoke(t40568, NM(234), SITE(25961), t40569, uint32_t(2)); }); });
(void)({ const Value t40572 = g_21355; set(c2_21343, NM(49), t40572, SITE(25962)); t40572; });
(void)({ const Value t40573 = c2_21343; ({ const Value t40574[] = {({ const Value t40575 = P15_21341; ({ const Value t40576[] = {Value(a3_21344)}; invoke(t40575, NM(90), SITE(25963), t40576, uint32_t(1)); }); }), ({ const Value t40577 = P15_21341; ({ const Value t40578[] = {Value((b_21346 + h4_21347))}; invoke(t40577, NM(207), SITE(25964), t40578, uint32_t(1)); }); }), Value((w2_21345 * num(get(P15_21341, NM(200), SITE(25965))))), Value((h4_21347 * num(get(P15_21341, NM(200), SITE(25966)))))}; invoke(t40573, NM(243), SITE(25967), t40574, uint32_t(4)); }); });
}
} }
(void)({ const Value t40579 = P15_21341; ({ const Value t40580[] = {element(listed({TX(1900), TX(1901), TX(1902), TX(1903), TX(1904), TX(1905)}), Jmod(s2_21334, 6.0)), Value((a3_21344 + (w2_21345 / 2.0))), Value((b_21346 + (h4_21347 * 0.34))), Value(Jmin((h4_21347 * 0.44), (w2_21345 / 6.0))), listed({Value(250.0), Value(246.0), Value(236.0)}), TX(34), Value(0.92)}; invoke(t40579, NM(60), SITE(25968), t40580, uint32_t(7)); }); });
(void)({ const Value t40581 = c2_21343; invoke(t40581, NM(61), SITE(25969), nullptr, uint32_t(0)); });
if (less(get(L2_21342, NM(189), SITE(25970)), Value(0.02), 1)) {
(void)({ const Value t40582[] = {K2_21340, ({ const Value t40583 = P15_21341; ({ const Value t40584[] = {Value((a3_21344 + (w2_21345 / 2.0)))}; invoke(t40583, NM(90), SITE(25971), t40584, uint32_t(1)); }); }), ({ const Value t40585 = P15_21341; ({ const Value t40586[] = {Value((b_21346 + (h4_21347 / 2.0)))}; invoke(t40585, NM(207), SITE(25972), t40586, uint32_t(1)); }); }), Value(((w2_21345 * 0.8) * num(get(P15_21341, NM(200), SITE(25973))))), C4_21348, Value((0.2 * num(get(L2_21342, NM(189), SITE(25974)))))}; call(G.glow_1731, undefined, t40582, uint32_t(6)); });
}
return undefined;
}
// function 68792
Value w2579(const Call& c) { (void)c;   const Value K_22394 = c.fn->held_()[0]; const Value z_22396 = c.fn->held_()[1];  Value q2_22409 = c[0]; 
return ({ const Value t42960 = K_22394; ({ const Value t42961[] = {({ const Value t42962 = K_22394; ({ const Value t42963[] = {({ const Value t42964 = K_22394; ({ const Value t42965[] = {z_22396, ({ const Value t42966 = get(K_22394, NM(154), SITE(27453)); ({ const Value t42967[] = {q2_22409}; invoke(t42966, NM(237), SITE(27454), t42967, uint32_t(1)); }); })}; invoke(t42964, NM(256), SITE(27455), t42965, uint32_t(2)); }); }), get(get(K_22394, NM(154), SITE(27456)), NM(63), SITE(27457)), Value((0.15 + (0.4 * (1.0 - num(get(get(K_22394, NM(154), SITE(27458)), NM(231), SITE(27459)))))))}; invoke(t42962, NM(199), SITE(27460), t42963, uint32_t(3)); }); })}; invoke(t42960, NM(198), SITE(27461), t42961, uint32_t(1)); }); });
}
// function 70073
Value w2653(const Call& c) { (void)c;     Value q2_22936 = c[0]; 
return ({ const Value t44059 = get(q2_22936, NM(873), SITE(28120)); truthy(t44059) ? t44059 : Value(0.0); });
}
// r 72484
Value f2729(Value n3_23644, Value world_23618, Box* i_23640) { Globals& G = *now_; 
return ({ const Value t45573[] = {get(world_23618, NM(86), SITE(28951)), add(Value(2400.0), n3_23644), i_23640->v}; call(G.hash_29, undefined, t45573, uint32_t(3)); });
}
Value w2729(const Call& c) { (void)c; const Value world_23618 = c.fn->held_()[0]; Box* i_23640 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2729(c[0], world_23618, i_23640)); }
// function 74069
Value w2770(const Call& c) { (void)c;   const Value r_24031 = c.fn->held_()[0]; Box* e_24034 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value i_24025 = c.fn->held_()[2]; const Value n3_24026 = c.fn->held_()[3];  Value a2_24036 = c[0]; 
return f2769(add(a2_24036, Value((num(e_24034->v) * 9.0))), i_24025, n3_24026);
}
// function 80064
Value w2848(const Call& c) { (void)c;   const double a2_24728 = num(c.fn->held_()[0]); const double w_24729 = num(c.fn->held_()[1]);  Value __24764 = c[0]; Value e_24765 = c[1]; 
return listed({listed({Value((a2_24728 + ((num(e_24765) * w_24729) / 4.0))), Value(0.5)}), listed({Value((a2_24728 + ((num(e_24765) * w_24729) / 4.0))), Value(3.1)})});
}
// r 82606
Value f2902(double n4_25306, Value sd_25296, Value b_25295) { Globals& G = *now_; 
return ({ const Value t49193[] = {sd_25296, Value((2740.0 + n4_25306)), b_25295}; call(G.hash_29, undefined, t49193, uint32_t(3)); });
}
// r 85760
Value f2977(double i_25902, Value id_25896) { Globals& G = *now_; 
return ({ const Value t50527[] = {id_25896, Value((7300.0 + i_25902))}; call(G.hash_29, undefined, t50527, uint32_t(2)); });
}
// t 85780
Value f2980(Value q2_25915, Value K_25905, Value n3_25913) { Globals& G = *now_; 
Value v_25916 = ({ const Value t50555[] = {q2_25915}; call(G.hx5_2575, undefined, t50555, uint32_t(1)); });
return ({ const Value t50556 = K_25905; ({ const Value t50557[] = {({ const Value t50558 = K_25905; ({ const Value t50559[] = {({ const Value t50560 = K_25905; ({ const Value t50561[] = {({ const Value t50562 = get(K_25905, NM(154), SITE(31880)); ({ const Value t50563[] = {v_25916}; invoke(t50562, NM(237), SITE(31881), t50563, uint32_t(1)); }); }), listed({Value(((num(element(v_25916, 0.0)) * 0.86) + 8.0)), Value(((num(element(v_25916, 1.0)) * 0.78) + 5.0)), Value(((num(element(v_25916, 2.0)) * 0.68) + 3.0))}), n3_25913}; invoke(t50560, NM(199), SITE(31882), t50561, uint32_t(3)); }); }), get(get(K_25905, NM(154), SITE(31883)), NM(63), SITE(31884)), Value(0.06)}; invoke(t50558, NM(199), SITE(31885), t50559, uint32_t(3)); }); })}; invoke(t50556, NM(198), SITE(31886), t50557, uint32_t(1)); }); });
}
Value w2980(const Call& c) { (void)c; const Value K_25905 = c.fn->held_()[0]; const Value n3_25913 = c.fn->held_()[1]; return Value(f2980(c[0], K_25905, n3_25913)); }
// function 86411
Value w3065(const Call& c) { (void)c;   const double T4_26344 = num(c.fn->held_()[0]); const Value h4_26317 = c.fn->held_()[1]; const double v_26349 = num(c.fn->held_()[2]);  Value B12_26351 = c[0]; 
return ({ Value t51711 = get(h4_26317, NM(9), SITE(32517)); f3091(B12_26351, T4_26344, t51711, add(get(h4_26317, NM(86), SITE(32518)), Value(v_26349))); });
}
// before 87154
Value w3145(const Call& c) { Globals& G = *now_; (void)c;   const Value sun_26861 = c.fn->held_()[0]; const double v_26858 = num(c.fn->held_()[1]);  Value q2_26862 = c[0]; 
return ({ Obj* t52856 = object(13); copyInto(t52856, q2_26862); t52856->put(NM(417), ({ 0.0; undefined; })); t52856->put(NM(1602), get(q2_26862, NM(298), SITE(33270))); t52856->put(NM(298), ({ const Value t52857[] = {({ const Value t52858[] = {Value((-12.0)), Value(Jmax(num(get(q2_26862, NM(298), SITE(33271))), 34.0)), ({ const Value t52859[] = {get(q2_26862, NM(298), SITE(33272)), Value((-1.5)), Value(1.1)}; call(G.ease_28, undefined, t52859, uint32_t(3)); })}; call(G.mix_26, undefined, t52858, uint32_t(3)); }), sun_26861, Value(v_26858)}; call(G.mix_26, undefined, t52857, uint32_t(3)); })); t52856->put(NM(171), Value((0.9 * v_26858))); t52856->put(NM(343), Value(0.1)); t52856->put(NM(83), Value(0.0)); t52856->put(NM(468), Value(0.0)); t52856->put(NM(1128), Value(0.0)); t52856->put(NM(175), Value(0.0)); t52856->put(NM(407), Value(0.0)); t52856->put(NM(299), ({ const Value t52860[] = {Value(Jmax(num(({ const Value t52861 = get(q2_26862, NM(299), SITE(33273)); truthy(t52861) ? t52861 : Value(0.0); })), 0.85)), Value(0.7), Value(v_26858)}; call(G.mix_26, undefined, t52860, uint32_t(3)); })); t52856->put(NM(169), get(q2_26862, NM(169), SITE(33274))); Value{t52856}; });
}
// Hs 89539
double f3257(double u_27814, Value R3_27802, Value h4_27808) { 
return (((num(R3_27802) * num(h4_27808)) * 1.0) * std::sqrt(Jmax(0.0, (1.0 - (u_27814 * u_27814)))));
}
// function 91140
Value w3302(const Call& c) { (void)c;   const Value c2_28105 = c.fn->held_()[0]; const Value x02_28101 = c.fn->held_()[1]; const Value SP_28103 = c.fn->held_()[2]; const Value Y_28104 = c.fn->held_()[3];  Value i_28136 = c[0]; Value e_28137 = c[1]; 
return ({ const Value t55622 = c2_28105; const Value t55623 = element(t55622, (truthy(e_28137) ? TX(89) : TX(90))); ({ const Value t55624[] = {add(x02_28101, Value((num(i_28136) * num(SP_28103)))), element(Y_28104, i_28136)}; call(t55623, t55622, t55624, uint32_t(2)); }); });
}
// flats_ 91877
Value f3365(Value K_28681, Value P14_28682, Value a2_28683, Value w_28684, Value s2_28685, Value X_28686, Value fl_28687, Value Z6_28688) { Globals& G = *now_; if (missing(Z6_28688)) Z6_28688 = Value(G.FZ_2854); 
const Value t56811 = K_28681; needObject(t56811); Value L2_28689 = get(t56811, NM(154), SITE(35624)); Value f3_28690 = ({ const Value t56812[] = {K_28681}; call(G.near6_2075, undefined, t56812, uint32_t(1)); }); double h4_28692 = 2.95; double g_28693 = 3.6; double top2_28694 = (g_28693 + (num(fl_28687) * h4_28692)); Value ti_28695 = ({ Value t56813 = listed({listed({Value(204.0), Value(192.0), Value(170.0)}), listed({Value(188.0), Value(172.0), Value(156.0)}), listed({Value(214.0), Value(212.0), Value(204.0)}), listed({Value(172.0), Value(150.0), Value(130.0)}), listed({Value(196.0), Value(200.0), Value(200.0)})}); element(t56813, double(i32((num(f3366(1.0, s2_28685)) * 5.0)) | i32(0.0))); }); double n3_28696 = Jmax(2.0, double(i32((num(w_28684) / 3.4)) | i32(0.0))); bool fine_28697 = ((less(get(get(K_28681, NM(102), SITE(35625)), NM(83), SITE(35626)), Value(0.05), 0) && less(get(L2_28689, NM(231), SITE(35627)), Value(0.4), 1)) && less(({ const Value t56814[] = {K_28681}; call(G.hourOf_2790, undefined, t56814, uint32_t(1)); }), Value(15.5), 0));
(void)({ const Value t56815[] = {K_28681, P14_28682, X_28686, a2_28683, w_28684, Value(top2_28694), Z6_28688, Value(11.0), ({ const Value t56816[] = {({ const Value t56817 = ti_28695; ({ const Value t56818[] = {Value(function(w3367, "", 1, {}, 2))}; invoke(t56817, NM(41), SITE(35628), t56818, uint32_t(1)); }); })}; call(f3_28690, undefined, t56816, uint32_t(1)); })}; call(G.flank2_2862, undefined, t56815, uint32_t(9)); });
(void)({ const Value t56819 = P14_28682; ({ const Value t56820[] = {a2_28683, Value(0.0), w_28684, Value(top2_28694), ({ const Value t56821[] = {ti_28695}; call(f3_28690, undefined, t56821, uint32_t(1)); })}; invoke(t56819, NM(212), SITE(35629), t56820, uint32_t(5)); }); });
(void)({ const Value t56822[] = {K_28681, P14_28682, add(a2_28683, Value(0.2)), Value(g_28693), Value((num(w_28684) - 0.4)), Value((num(fl_28687) * h4_28692)), Value((n3_28696 * 2.0)), fl_28687, s2_28685, made(SHAPE(527), {Value(0.82), Value(0.62), Value(0.55)})}; call(G.panes4_2808, undefined, t56822, uint32_t(10)); });
Value rail2_28698 = ({ const Value t56823[] = {({ const Value t56824 = ti_28695; ({ const Value t56825[] = {Value(function(w3368, "", 1, {}, 2))}; invoke(t56824, NM(41), SITE(35630), t56825, uint32_t(1)); }); })}; call(f3_28690, undefined, t56823, uint32_t(1)); });
{ double e_28702 = 0.0;
for (; less(Value(e_28702), fl_28687, 0); (e_28702 = (e_28702 + 1.0))) {
{
(void)({ const Value t56827 = P14_28682; ({ const Value t56828[] = {add(a2_28683, Value(0.1)), Value(((g_28693 + (e_28702 * h4_28692)) + 0.08)), Value((num(w_28684) - 0.2)), Value(0.92), rail2_28698, Value(false)}; invoke(t56827, NM(212), SITE(35631), t56828, uint32_t(6)); }); });
if (less(get(P14_28682, NM(200), SITE(35632)), Value(5.0), 1)) {
{ double k_28703 = 0.0;
for (; (k_28703 < n3_28696); (k_28703 = (k_28703 + 1.0))) {
{
Value v_28704 = ({ const Value t56830[] = {s2_28685, Value(e_28702), Value((k_28703 + 9.0))}; call(G.hash_29, undefined, t56830, uint32_t(3)); });
if ((fine_28697 && less(v_28704, Value(0.22), 0))) {
(void)({ const Value t56831 = P14_28682; ({ const Value t56832[] = {({ Value t56833 = add(a2_28683, Value(0.4)); add(t56833, Value(((k_28703 * num(w_28684)) / n3_28696))); }), Value(((g_28693 + (e_28702 * h4_28692)) + 0.2)), Value(((num(w_28684) / n3_28696) * 0.5)), Value(0.9), ({ const Value t56834[] = {({ const Value t56835[] = {listed({listed({Value(232.0), Value(206.0), Value(206.0)}), listed({Value(206.0), Value(218.0), Value(232.0)}), listed({Value(240.0), Value(238.0), Value(230.0)}), listed({Value(214.0), Value(196.0), Value(160.0)})}), Value((num(v_28704) * 4.5))}; call(G.pickOf2_2856, undefined, t56835, uint32_t(2)); })}; call(f3_28690, undefined, t56834, uint32_t(1)); }), Value(false)}; invoke(t56831, NM(212), SITE(35633), t56832, uint32_t(6)); }); });
} else {
if (less(v_28704, Value(0.8), 1)) {
(void)({ const Value t56836 = P14_28682; ({ const Value t56837[] = {({ Value t56838 = add(a2_28683, Value(0.3)); add(t56838, Value((((k_28703 + 0.6) * num(w_28684)) / n3_28696))); }), Value(((g_28693 + (e_28702 * h4_28692)) + 1.02)), Value(0.7), Value(0.5), ({ const Value t56839[] = {listed({Value(216.0), Value(216.0), Value(210.0)})}; call(f3_28690, undefined, t56839, uint32_t(1)); }), Value(false)}; invoke(t56836, NM(212), SITE(35634), t56837, uint32_t(6)); }); });
}
}
}
} }
}
}
} }
(void)({ const Value t56840 = P14_28682; ({ const Value t56841[] = {({ const Value t56844 = ({ const Value t56842 = global(NM(136), SITE(35635)); ({ const Value t56843[] = {made(SHAPE(10), {Value((n3_28696 + 1.0))}), Value(function(w3369, "", 2, {a2_28683, w_28684, Value(n3_28696), Value(g_28693), Value(top2_28694)}, 2))}; invoke(t56842, NM(80), SITE(35636), t56843, uint32_t(2)); }); }); ({ const Value t56845[] = {({ const Value t56846 = global(NM(136), SITE(35637)); ({ const Value t56847[] = {made(SHAPE(10), {fl_28687}), Value(function(w3370, "", 2, {a2_28683, Value(g_28693), Value(h4_28692), w_28684}, 2))}; invoke(t56846, NM(80), SITE(35638), t56847, uint32_t(2)); }); })}; invoke(t56844, NM(366), SITE(35639), t56845, uint32_t(1)); }); }), ({ const Value t56848[] = {K_28681, Value(0.22)}; call(G.shade7_2809, undefined, t56848, uint32_t(2)); }), Value(0.7)}; invoke(t56840, NM(213), SITE(35640), t56841, uint32_t(3)); }); });
(void)({ const Value t56849 = P14_28682; ({ const Value t56850[] = {Value((num(a2_28683) - 0.05)), Value(top2_28694), add(w_28684, Value(0.1)), Value(0.5), ({ const Value t56851[] = {({ const Value t56852 = ti_28695; ({ const Value t56853[] = {Value(function(w3371, "", 1, {}, 2))}; invoke(t56852, NM(41), SITE(35641), t56853, uint32_t(1)); }); })}; call(f3_28690, undefined, t56851, uint32_t(1)); })}; invoke(t56849, NM(212), SITE(35642), t56850, uint32_t(5)); }); });
if (less(f3366(2.0, s2_28685), Value(0.5), 0)) {
(void)({ const Value t56854 = P14_28682; ({ const Value t56855[] = {add(a2_28683, Value((num(w_28684) * 0.3))), Value((top2_28694 + 0.5)), Value(2.6), Value(2.1), ({ const Value t56856[] = {listed({Value(190.0), Value(192.0), Value(188.0)})}; call(f3_28690, undefined, t56856, uint32_t(1)); })}; invoke(t56854, NM(212), SITE(35643), t56855, uint32_t(5)); }); });
}
if (less(f3366(3.0, s2_28685), Value(0.5), 0)) {
{
(void)({ Value t56857 = add(a2_28683, Value(0.2)); double t56858 = (num(w_28684) * 0.5); f3349(K_28681, P14_28682, t56857, t56858, g_28693, add(s2_28685, Value(5.0)), X_28686, undefined); });
(void)({ const Value t56859 = P14_28682; ({ const Value t56860[] = {add(a2_28683, Value((num(w_28684) * 0.56))), Value(0.0), Value((num(w_28684) * 0.4)), Value((g_28693 - 0.6)), ({ const Value t56861 = K_28681; ({ const Value t56862[] = {({ const Value t56863 = K_28681; ({ const Value t56864[] = {({ const Value t56865 = L2_28689; ({ const Value t56866[] = {listed({Value(110.0), Value(104.0), Value(96.0)})}; invoke(t56865, NM(237), SITE(35644), t56866, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.7 * num(({ const Value t56867[] = {K_28681}; call(G.eve3_2801, undefined, t56867, uint32_t(1)); }))))}; invoke(t56863, NM(199), SITE(35645), t56864, uint32_t(3)); }); })}; invoke(t56861, NM(198), SITE(35646), t56862, uint32_t(1)); }); })}; invoke(t56859, NM(212), SITE(35647), t56860, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t56868 = P14_28682; ({ const Value t56869[] = {add(a2_28683, Value(0.2)), Value(0.0), Value((num(w_28684) - 0.4)), Value((g_28693 - 0.3)), ({ const Value t56870[] = {({ const Value t56871 = ti_28695; ({ const Value t56872[] = {Value(function(w3372, "", 1, {}, 2))}; invoke(t56871, NM(41), SITE(35648), t56872, uint32_t(1)); }); })}; call(f3_28690, undefined, t56870, uint32_t(1)); })}; invoke(t56868, NM(212), SITE(35649), t56869, uint32_t(5)); }); });
(void)({ const Value t56873 = P14_28682; ({ const Value t56874[] = {add(a2_28683, Value((num(w_28684) * 0.4))), Value(0.0), Value((num(w_28684) * 0.2)), Value(2.5), ({ const Value t56875 = K_28681; ({ const Value t56876[] = {({ const Value t56877 = K_28681; ({ const Value t56878[] = {({ const Value t56879 = L2_28689; ({ const Value t56880[] = {listed({Value(110.0), Value(116.0), Value(118.0)})}; invoke(t56879, NM(237), SITE(35650), t56880, uint32_t(1)); }); }), listed({Value(255.0), Value(232.0), Value(196.0)}), Value((0.85 * num(({ const Value t56881[] = {K_28681}; call(G.eve3_2801, undefined, t56881, uint32_t(1)); }))))}; invoke(t56877, NM(199), SITE(35651), t56878, uint32_t(3)); }); })}; invoke(t56875, NM(198), SITE(35652), t56876, uint32_t(1)); }); })}; invoke(t56873, NM(212), SITE(35653), t56874, uint32_t(5)); }); });
{ double e_28711 = 0.0;
for (; (e_28711 < 3.0); (e_28711 = (e_28711 + 1.0))) {
(void)({ const Value t56883 = P14_28682; ({ const Value t56884[] = {({ const Value t56885[] = {Value(({ double t56886 = (num(s2_28685) * 3.0); (t56886 + e_28711); })), add(a2_28683, Value((num(w_28684) * (0.1 + (0.12 * e_28711))))), Value(0.5), Value(0.7), Value(0.5), Value(9.0), Value(0.3)}; call(G.blob2_2092, undefined, t56885, uint32_t(7)); }), ({ const Value t56887[] = {listed({Value(91.0), Value(108.0), Value(69.0)})}; call(f3_28690, undefined, t56887, uint32_t(1)); }), Value(false)}; invoke(t56883, NM(211), SITE(35654), t56884, uint32_t(3)); }); });
} }
}
}
return undefined;
}
Value w3365(const Call& c) { (void)c;  return Value(f3365(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7])); }
// function 91918
Value w3378(const Call& c) { (void)c;     Value v_28734 = c[0]; 
return Value((num(v_28734) * 0.86));
}
// poles 92360
Value f3421(Value K_29024) { Globals& G = *now_; 
const Value t57748 = K_29024; needObject(t57748); Value PX_29025 = get(t57748, NM(268), SITE(36019)); Value PY_29026 = get(t57748, NM(269), SITE(36020)); Value f3_29027 = get(t57748, NM(166), SITE(36021)); Value dz_29028 = get(t57748, NM(257), SITE(36022)); Value world_29029 = get(t57748, NM(101), SITE(36023)); Value c2_29030 = get(t57748, NM(110), SITE(36024)); Value z_29031 = add(get(K_29024, NM(1451), SITE(36025)), Value(3.2)); double m3_29032 = (num(f3_29027) / num(add(z_29031, dz_29028))); double G15_29033 = 31.0; double a2_29034 = std::floor(((num(get(K_29024, NM(99), SITE(36026))) - 40.0) / G15_29033)); double b_29035 = std::ceil((num(add(get(K_29024, NM(100), SITE(36027)), Value(40.0))) / G15_29033)); Value f__29036 = ({ const Value t57749[] = {K_29024}; call(G.near6_2075, undefined, t57749, uint32_t(1)); }); Value wire3_29037 = ({ const Value t57750 = K_29024; ({ const Value t57751[] = {get(K_29024, NM(204), SITE(36028)), Value(0.62)}; invoke(t57750, NM(198), SITE(36029), t57751, uint32_t(2)); }); });
{ Box* i_29041 = box(Value(a2_29034));
for (bool t57752 = false;; t57752 = true) { if (t57752) { i_29041 = box(i_29041->v); (i_29041->v = Value((num(i_29041->v) + 1.0)));
 } if (!less(i_29041->v, Value(b_29035), 2)) break;
{
double X_29042 = ((num(i_29041->v) * G15_29033) + 4.0);
if (!truthy(f3422(X_29042, K_29024))) {
continue;
}
Value P14_29043 = ({ const Value t57753[] = {K_29024, ({ const Value t57754[] = {Value(X_29042), z_29031}; call(PX_29025, undefined, t57754, uint32_t(2)); }), ({ const Value t57755[] = {({ const Value t57756 = world_29029; ({ const Value t57757[] = {Value(X_29042)}; invoke(t57756, NM(344), SITE(36030), t57757, uint32_t(1)); }); }), z_29031}; call(PY_29026, undefined, t57755, uint32_t(2)); }), Value(m3_29032)}; call(G.pen6_2792, undefined, t57753, uint32_t(4)); }); Value q2_29045 = ({ const Value t57758[] = {listed({Value(150.0), Value(146.0), Value(138.0)})}; call(f__29036, undefined, t57758, uint32_t(1)); }); double H6_29046 = 10.4;
if (truthy(f3422((X_29042 + G15_29033), K_29024))) {
{
Value l_29048 = Value(array()); double dy_29049 = ({ Value t57763 = ({ const Value t57759 = world_29029; ({ const Value t57760[] = {Value((X_29042 + G15_29033))}; invoke(t57759, NM(344), SITE(36031), t57760, uint32_t(1)); }); }); (num(t57763) - num(({ const Value t57761 = world_29029; ({ const Value t57762[] = {Value(X_29042)}; invoke(t57761, NM(344), SITE(36032), t57762, uint32_t(1)); }); }))); });
for (Walk t57764(listed({listed({Value(9.9), Value(0.5)}), listed({Value(9.6), Value(0.55)}), listed({Value(8.5), Value(0.6)}), listed({Value(7.2), Value(0.7)}), listed({Value(6.9), Value(0.8)}), listed({Value(6.4), Value(0.6)})})); t57764.next();) { const Value t57765 = listOf(t57764.now()); Value h4_29050 = element(t57765, 0.0); Value sag_29051 = element(t57765, 1.0);
{
Value w_29052 = Value(array());
{ double e_29053 = 0.0;
for (; (e_29053 <= 6.0); (e_29053 = (e_29053 + 1.0))) {
{
double u_29054 = (e_29053 / 6.0);
(void)({ const Value t57767 = w_29052; ({ const Value t57768[] = {listed({Value((u_29054 * G15_29033)), Value(({ Value t57769 = add(h4_29050, Value((dy_29049 * u_29054))); (num(t57769) - (((num(sag_29051) * 4.0) * u_29054) * (1.0 - u_29054))); }))})}; invoke(t57767, NM(5), SITE(36033), t57768, uint32_t(1)); }); });
}
} }
(void)({ const Value t57770 = l_29048; ({ const Value t57771[] = {w_29052}; invoke(t57770, NM(5), SITE(36034), t57771, uint32_t(1)); }); });
}
}
(void)({ const Value t57772 = P14_29043; ({ const Value t57773[] = {l_29048, wire3_29037, Value(0.9)}; invoke(t57772, NM(213), SITE(36035), t57773, uint32_t(3)); }); });
if (less(f3423(1.0, world_29029, i_29041), Value(0.7), 0)) {
(void)({ const Value t57774 = P14_29043; ({ const Value t57775[] = {listed({listed({listed({Value((G15_29033 * 0.3)), Value((6.6 + (dy_29049 * 0.3)))}), listed({Value((G15_29033 * 0.34)), Value(5.2)}), listed({Value((G15_29033 * 0.42)), Value(4.4)})})}), wire3_29037, Value(0.7)}; invoke(t57774, NM(213), SITE(36036), t57775, uint32_t(3)); }); });
}
}
}
(void)({ const Value t57776 = P14_29043; ({ const Value t57777[] = {listed({listed({Value((-0.17)), Value(0.0)}), listed({Value((-0.11)), Value(H6_29046)}), listed({Value(0.11), Value(H6_29046)}), listed({Value(0.17), Value(0.0)})}), q2_29045}; invoke(t57776, NM(211), SITE(36037), t57777, uint32_t(2)); }); });
(void)({ const Value t57778 = P14_29043; ({ const Value t57779[] = {listed({listed({listed({Value((-0.9)), Value(9.9)}), listed({Value(0.9), Value(9.9)})}), listed({listed({Value((-0.8)), Value(9.5)}), listed({Value(0.8), Value(9.5)})}), listed({listed({Value((-0.6)), Value(7.1)}), listed({Value(0.6), Value(7.1)})})}), ({ const Value t57780[] = {listed({Value(120.0), Value(118.0), Value(112.0)})}; call(f__29036, undefined, t57780, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * m3_29032)))}; invoke(t57778, NM(213), SITE(36038), t57779, uint32_t(3)); }); });
if (less(f3423(2.0, world_29029, i_29041), Value(0.55), 0)) {
{
(void)({ const Value t57781 = P14_29043; ({ const Value t57782[] = {Value(0.18), Value(7.6), Value(0.62), Value(1.05), ({ const Value t57783[] = {listed({Value(178.0), Value(180.0), Value(176.0)})}; call(f__29036, undefined, t57783, uint32_t(1)); })}; invoke(t57781, NM(212), SITE(36039), t57782, uint32_t(5)); }); });
(void)({ const Value t57784 = P14_29043; ({ const Value t57785[] = {Value((-0.8)), Value(7.6), Value(0.62), Value(1.05), ({ const Value t57786[] = {listed({Value(178.0), Value(180.0), Value(176.0)})}; call(f__29036, undefined, t57786, uint32_t(1)); })}; invoke(t57784, NM(212), SITE(36040), t57785, uint32_t(5)); }); });
}
}
(void)({ const Value t57787 = P14_29043; ({ const Value t57788[] = {Value((-0.2)), Value(1.4), Value(0.4), Value(1.5), ({ const Value t57789[] = {listed({Value(206.0), Value(188.0), Value(70.0)})}; call(f__29036, undefined, t57789, uint32_t(1)); }), Value(false)}; invoke(t57787, NM(212), SITE(36041), t57788, uint32_t(6)); }); });
if (less(f3423(3.0, world_29029, i_29041), Value(0.4), 0)) {
(void)({ const Value t57790[] = {K_29024, P14_29043, Value(0.16), Value(3.2), Value(0.52), Value(1.9), ({ const Value t57791[] = {listed({TX(2246), TX(2247), TX(2248), TX(2249), TX(2250), TX(2251)}), f3423(4.0, world_29029, i_29041)}; call(G.pickOf2_2856, undefined, t57791, uint32_t(2)); }), listed({Value(240.0), Value(240.0), Value(232.0)}), made(SHAPE(536), {Value(true), listed({Value(30.0), Value(80.0), Value(160.0)}), Value(0.4)})}; call(G.plate3_2807, undefined, t57790, uint32_t(9)); });
}
if (less(f3423(5.0, world_29029, i_29041), Value(0.6), 0)) {
{
(void)({ const Value t57792 = P14_29043; ({ const Value t57793[] = {listed({listed({listed({Value(0.0), Value(5.4)}), listed({Value(1.2), Value(5.7)})})}), q2_29045, Value(1.4)}; invoke(t57792, NM(213), SITE(36042), t57793, uint32_t(3)); }); });
if (less(({ const Value t57794[] = {K_29024}; call(G.eve3_2801, undefined, t57794, uint32_t(1)); }), Value(0.02), 1)) {
(void)({ const Value t57795[] = {K_29024, ({ const Value t57796 = P14_29043; ({ const Value t57797[] = {Value(1.2)}; invoke(t57796, NM(90), SITE(36043), t57797, uint32_t(1)); }); }), ({ const Value t57798 = P14_29043; ({ const Value t57799[] = {Value(5.6)}; invoke(t57798, NM(207), SITE(36044), t57799, uint32_t(1)); }); }), Value((3.0 * m3_29032)), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.5 * num(({ const Value t57800[] = {K_29024}; call(G.eve3_2801, undefined, t57800, uint32_t(1)); }))))}; call(G.glow2_2079, undefined, t57795, uint32_t(6)); });
}
}
}
}
} }
return undefined;
}
// overCity 92522
Value f3445(Value K_29167, Value n3_29168, Value z_29169, Value i0_29170, Value N8_29171, Value x02_29172, Value dx_29173, Value SP_29174, Value Y_29175) { 
Value A3_29176 = ({ Value t58046 = get(K_29167, NM(351), SITE(36218)); element(t58046, get(K_29167, NM(352), SITE(36219))); }); Value B12_29177 = ({ Value t58047 = get(K_29167, NM(351), SITE(36220)); element(t58047, get(K_29167, NM(354), SITE(36221))); });
if (truthy(({ const bool t58051 = !truthy(get(K_29167, NM(1512), SITE(36222))); !t58051 ? Value(t58051) : ({ const Value t58050 = ({ const bool t58048 = equal(z_29169, Value(900.0)); !t58048 ? Value(t58048) : f3446(TX(2252), A3_29176, B12_29177); }); truthy(t58050) ? t58050 : ({ const bool t58049 = equal(z_29169, Value(1800.0)); !t58049 ? Value(t58049) : f3446(TX(2253), A3_29176, B12_29177); }); }); }))) {
for (Walk t58052(listed({Value((num(get(K_29167, NM(64), SITE(36223))) - 2000.0)), get(K_29167, NM(64), SITE(36224)), add(get(K_29167, NM(64), SITE(36225)), Value(2000.0))})); t58052.next();) { Value X_29180 = t58052.now();
{
Value q2_29181 = ({ const Value t58053 = get(K_29167, NM(101), SITE(36226)); ({ const Value t58054[] = {X_29180}; invoke(t58053, NM(66), SITE(36227), t58054, uint32_t(1)); }); });
if ((!equal(X_29180, get(K_29167, NM(64), SITE(36228))) && equal(q2_29181, ({ const Value t58055 = get(K_29167, NM(101), SITE(36229)); ({ const Value t58056[] = {get(K_29167, NM(64), SITE(36230))}; invoke(t58055, NM(66), SITE(36231), t58056, uint32_t(1)); }); })))) {
continue;
}
if (truthy(({ const Value t58057 = get(get(q2_29181, NM(69), SITE(36232)), NM(1619), SITE(36233)); !truthy(t58057) ? t58057 : Value(equal(z_29169, Value(900.0))); }))) {
(void)f3341(K_29167, (num(({ Value t58058 = get(q2_29181, NM(78), SITE(36234)); add(t58058, get(q2_29181, NM(65), SITE(36235))); })) / 2.0), 800.0);
}
if (truthy(({ const Value t58059 = get(get(q2_29181, NM(69), SITE(36236)), NM(1629), SITE(36237)); !truthy(t58059) ? t58059 : Value(equal(z_29169, Value(1800.0))); }))) {
(void)f3344(K_29167, (num(({ Value t58060 = get(q2_29181, NM(78), SITE(36238)); add(t58060, get(q2_29181, NM(65), SITE(36239))); })) / 2.0), 1700.0);
}
}
}
}
if (truthy(({ const bool t58062 = (!truthy(get(K_29167, NM(1512), SITE(36240))) && equal(z_29169, Value(1800.0))); !t58062 ? Value(t58062) : ({ const Value t58061 = f3446(TX(1765), A3_29176, B12_29177); truthy(t58061) ? t58061 : f3446(TX(2190), A3_29176, B12_29177); }); }))) {
(void)f3431(K_29167, ({ const Value t58063 = get(K_29167, NM(101), SITE(36241)); ({ const Value t58064[] = {get(K_29167, NM(64), SITE(36242)), Value(function(w3447, "", 1, {}, 2))}; invoke(t58063, NM(274), SITE(36243), t58064, uint32_t(2)); }); }));
}
if (truthy(({ const Value t58066 = ({ const Value t58065 = f3446(TX(1765), A3_29176, B12_29177); !truthy(t58065) ? t58065 : Value(less(z_29169, Value(900.0), 2)); }); !truthy(t58066) ? t58066 : Value(less(z_29169, Value(150.0), 3)); }))) {
(void)f3336(K_29167, z_29169, i0_29170, N8_29171, x02_29172, dx_29173, SP_29174, Y_29175, undefined);
}
if (truthy(({ const Value t58068 = ({ const Value t58067 = f3446(TX(2190), A3_29176, B12_29177); !truthy(t58067) ? t58067 : Value(less(z_29169, Value(900.0), 3)); }); !truthy(t58068) ? t58068 : Value(less(z_29169, Value(3600.0), 2)); }))) {
{
(void)f3336(K_29167, z_29169, i0_29170, N8_29171, x02_29172, dx_29173, SP_29174, Y_29175, TX(2190));
if ((equal(z_29169, Value(900.0)) && !truthy(get(K_29167, NM(1512), SITE(36244))))) {
for (Walk t58069(listed({Value((num(get(K_29167, NM(64), SITE(36245))) - 1200.0)), get(K_29167, NM(64), SITE(36246)), add(get(K_29167, NM(64), SITE(36247)), Value(1200.0))})); t58069.next();) { Value X_29183 = t58069.now();
{
Value q2_29184 = ({ const Value t58070 = get(K_29167, NM(101), SITE(36248)); ({ const Value t58071[] = {X_29183}; invoke(t58070, NM(66), SITE(36249), t58071, uint32_t(1)); }); });
if ((!equal(X_29183, get(K_29167, NM(64), SITE(36250))) && equal(q2_29184, ({ const Value t58072 = get(K_29167, NM(101), SITE(36251)); ({ const Value t58073[] = {get(K_29167, NM(64), SITE(36252))}; invoke(t58072, NM(66), SITE(36253), t58073, uint32_t(1)); }); })))) {
continue;
}
if (truthy(get(get(q2_29184, NM(69), SITE(36254)), NM(1630), SITE(36255)))) {
(void)f3346(K_29167, ({ Value t58075 = get(q2_29184, NM(78), SITE(36256)); add(t58075, Value((({ Value t58074 = get(q2_29184, NM(65), SITE(36257)); (num(t58074) - num(get(q2_29184, NM(78), SITE(36258)))); }) * 0.46))); }), 880.0);
}
}
}
}
}
}
return undefined;
}
Value w3445(const Call& c) { (void)c;  return Value(f3445(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// levelcrossing 93265
Value f3499(Value K_29603, Value i_29604, Value T4_29605) { Globals& G = *now_; 
Value P14_29606 = ({ const Value t59334[] = {K_29603, T4_29605}; call(G.at6_2906, undefined, t59334, uint32_t(2)); }); Value f3_29607 = ({ const Value t59335[] = {K_29603}; call(G.near6_2075, undefined, t59335, uint32_t(1)); }); const Value t59336 = K_29603; needObject(t59336); Value L2_29608 = get(t59336, NM(154), SITE(36772)); Value c2_29609 = get(t59336, NM(110), SITE(36773)); Value s2_29610 = get(i_29604, NM(86), SITE(36774)); Value z2_29611 = add(get(i_29604, NM(88), SITE(36775)), Value(7.0)); double m22_29612 = ({ Value t59337 = get(K_29603, NM(166), SITE(36776)); (num(t59337) / num(add(z2_29611, get(K_29603, NM(257), SITE(36777))))); }); Value Q_29613 = ({ const Value t59338[] = {K_29603, ({ const Value t59339 = K_29603; ({ const Value t59340[] = {get(i_29604, NM(64), SITE(36778)), z2_29611}; invoke(t59339, NM(268), SITE(36779), t59340, uint32_t(2)); }); }), Value(({ Value t59341 = get(T4_29605, NM(33), SITE(36780)); (num(t59341) - ((0.4 * num(get(T4_29605, NM(200), SITE(36781)))) * 1.0)); })), Value(m22_29612), get(T4_29605, NM(204), SITE(36782))}; call(G.pen6_2792, undefined, t59338, uint32_t(5)); }); const Value t59343 = ({ const Value t59342[] = {i_29604, get(K_29603, NM(105), SITE(36783))}; call(G.gateAt_237, undefined, t59342, uint32_t(2)); }); needObject(t59343); Value t_29614 = get(t59343, NM(104), SITE(36784)); Value on13_29615 = get(t59343, NM(81), SITE(36785)); double dir_29616 = (truthy(double(i32(num(s2_29610)) & i32(1.0))) ? 1.0 : (-1.0)); double v_29617 = 17.0; double x_29618 = (((num(t_29614) - 20.0) * v_29617) * dir_29616); double low9_29619 = ({ Value t59346 = ({ const Value t59344[] = {t_29614, Value(6.0), Value(11.0)}; call(G.ease_28, undefined, t59344, uint32_t(3)); }); (num(t59346) * (1.0 - num(({ const Value t59345[] = {t_29614, Value((20.0 + (num(add(get(G.GATE2_2917, NM(11), SITE(36786)), Value(60.0))) / v_29617))), Value((23.0 + (num(add(get(G.GATE2_2917, NM(11), SITE(36787)), Value(60.0))) / v_29617)))}; call(G.ease_28, undefined, t59345, uint32_t(3)); })))); });
(void)({ const Value t59347 = P14_29606; ({ const Value t59348[] = {listed({listed({Value((-4.6)), Value(0.55)}), listed({Value(4.6), Value(0.55)}), listed({Value(7.0), Value((-2.6))}), listed({Value((-7.0)), Value((-2.6))})}), ({ const Value t59349[] = {listed({Value(84.0), Value(86.0), Value(90.0)})}; call(f3_29607, undefined, t59349, uint32_t(1)); }), Value(false)}; invoke(t59347, NM(211), SITE(36788), t59348, uint32_t(3)); }); });
(void)({ const Value t59350 = P14_29606; ({ const Value t59351[] = {listed({listed({listed({Value((-4.3)), Value(0.5)}), listed({Value((-6.6)), Value((-2.6))})}), listed({listed({Value(4.3), Value(0.5)}), listed({Value(6.6), Value((-2.6))})})}), ({ const Value t59352[] = {listed({Value(214.0), Value(212.0), Value(204.0)})}; call(f3_29607, undefined, t59352, uint32_t(1)); }), Value(Jmax(1.0, (0.1 * num(get(P14_29606, NM(200), SITE(36789))))))}; invoke(t59350, NM(213), SITE(36790), t59351, uint32_t(3)); }); });
(void)({ const Value t59353 = P14_29606; ({ const Value t59354[] = {listed({listed({Value((-5.6)), Value((-1.1))}), listed({Value((-0.2)), Value((-1.1))}), listed({Value((-0.2)), Value((-1.35))}), listed({Value((-5.8)), Value((-1.35))})}), ({ const Value t59355[] = {listed({Value(214.0), Value(212.0), Value(204.0)})}; call(f3_29607, undefined, t59355, uint32_t(1)); }), Value(false)}; invoke(t59353, NM(211), SITE(36791), t59354, uint32_t(3)); }); });
(void)({ const Value t59356 = P14_29606; ({ const Value t59357[] = {listed({listed({Value((-60.0)), Value(0.62)}), listed({Value(60.0), Value(0.62)}), listed({Value(60.0), Value((-0.16))}), listed({Value((-60.0)), Value((-0.16))})}), ({ const Value t59358[] = {listed({Value(138.0), Value(128.0), Value(114.0)})}; call(f3_29607, undefined, t59358, uint32_t(1)); }), Value(false)}; invoke(t59356, NM(211), SITE(36792), t59357, uint32_t(3)); }); });
{
Value l_29621 = Value(array());
{ double e_29622 = 0.0;
for (; (e_29622 < 150.0); (e_29622 = (e_29622 + 1.0))) {
{
double a2_29623 = ((-60.0) + (e_29622 * 0.8));
if ((std::fabs(a2_29623) > 4.8)) {
(void)({ const Value t59360 = l_29621; ({ const Value t59361[] = {listed({listed({Value(a2_29623), Value(0.5)}), listed({Value((a2_29623 - (0.04 * Jsign(a2_29623)))), Value(0.02)})})}; invoke(t59360, NM(5), SITE(36793), t59361, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t59362 = P14_29606; ({ const Value t59363[] = {l_29621, ({ const Value t59364[] = {listed({Value(102.0), Value(92.0), Value(82.0)})}; call(f3_29607, undefined, t59364, uint32_t(1)); }), Value(Jmax(0.8, (0.16 * num(get(P14_29606, NM(200), SITE(36794))))))}; invoke(t59362, NM(213), SITE(36795), t59363, uint32_t(3)); }); });
}
(void)({ const Value t59365 = P14_29606; ({ const Value t59366[] = {listed({listed({Value((-4.7)), Value(0.6)}), listed({Value(4.7), Value(0.6)}), listed({Value(5.1), Value((-0.12))}), listed({Value((-5.1)), Value((-0.12))})}), ({ const Value t59367[] = {listed({Value(112.0), Value(104.0), Value(94.0)})}; call(f3_29607, undefined, t59367, uint32_t(1)); }), Value(false)}; invoke(t59365, NM(211), SITE(36796), t59366, uint32_t(3)); }); });
(void)({ const Value t59368 = P14_29606; ({ const Value t59369[] = {listed({listed({listed({Value((-60.0)), Value(0.42)}), listed({Value(60.0), Value(0.42)})}), listed({listed({Value((-60.0)), Value(0.08)}), listed({Value(60.0), Value(0.08)})})}), ({ const Value t59370[] = {listed({Value(190.0), Value(188.0), Value(184.0)})}; call(f3_29607, undefined, t59370, uint32_t(1)); }), Value(Jmax(1.2, (0.09 * num(get(P14_29606, NM(200), SITE(36797))))))}; invoke(t59368, NM(213), SITE(36798), t59369, uint32_t(3)); }); });
if ((std::fabs(x_29618) < 160.0)) {
{ double e_29624 = 0.0;
for (; (e_29624 < 4.0); (e_29624 = (e_29624 + 1.0))) {
(void)({ double t59373 = (x_29618 - ((dir_29616 * e_29624) * 20.2)); bool t59374 = (e_29624 == 0.0); bool t59375 = (e_29624 == 3.0); f3501(K_29603, Q_29613, t59373, dir_29616, t59374, t59375, ({ const Value t59372[] = {s2_29610, Value(4.0)}; call(G.mod2_2855, undefined, t59372, uint32_t(2)); })); });
} }
}
Value poles3_29620 = listed({Value((-60.0)), Value((-20.0)), Value(20.0), Value(60.0)});
(void)({ const Value t59376 = P14_29606; ({ const Value t59377[] = {({ Arr* t59378 = array(3); spread(t59378, ({ const Value t59379 = poles3_29620; ({ const Value t59380[] = {Value(function(w3500, "", 1, {}, 2))}; invoke(t59379, NM(41), SITE(36799), t59380, uint32_t(1)); }); })); t59378->push(listed({listed({Value((-60.0)), Value(6.2)}), listed({Value(60.0), Value(6.2)})})); t59378->push(listed({listed({Value((-60.0)), Value(5.6)}), listed({Value(60.0), Value(5.6)})})); Value{t59378}; }), ({ const Value t59381[] = {listed({Value(120.0), Value(122.0), Value(120.0)})}; call(f3_29607, undefined, t59381, uint32_t(1)); }), Value(1.0)}; invoke(t59376, NM(213), SITE(36800), t59377, uint32_t(3)); }); });
for (Walk t59382(listed({Value((-1.0)), Value(1.0)})); t59382.next();) { Value d_29626 = t59382.now();
{
double a2_29627 = (num(d_29626) * 5.4);
(void)({ const Value t59383 = P14_29606; ({ const Value t59384[] = {Value((a2_29627 - 0.09)), Value(0.0), Value(0.18), Value(3.6), ({ const Value t59385[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; call(f3_29607, undefined, t59385, uint32_t(1)); })}; invoke(t59383, NM(212), SITE(36801), t59384, uint32_t(5)); }); });
{ double e_29634 = 0.0;
for (; (e_29634 < 4.0); (e_29634 = (e_29634 + 1.0))) {
(void)({ const Value t59387 = P14_29606; ({ const Value t59388[] = {Value((a2_29627 - 0.09)), Value((0.4 + (e_29634 * 0.9))), Value(0.18), Value(0.42), ({ const Value t59389[] = {listed({Value(30.0), Value(30.0), Value(32.0)})}; call(f3_29607, undefined, t59389, uint32_t(1)); }), Value(false)}; invoke(t59387, NM(212), SITE(36802), t59388, uint32_t(6)); }); });
} }
(void)({ const Value t59390 = P14_29606; ({ const Value t59391[] = {listed({listed({listed({Value((a2_29627 - 0.8)), Value(4.4)}), listed({Value((a2_29627 + 0.8)), Value(3.4)})}), listed({listed({Value((a2_29627 - 0.8)), Value(3.4)}), listed({Value((a2_29627 + 0.8)), Value(4.4)})})}), ({ const Value t59392[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; call(f3_29607, undefined, t59392, uint32_t(1)); }), Value(Jmax(1.8, (0.2 * num(get(P14_29606, NM(200), SITE(36803))))))}; invoke(t59390, NM(213), SITE(36804), t59391, uint32_t(3)); }); });
(void)({ const Value t59393 = P14_29606; ({ const Value t59394[] = {Value((a2_29627 - 0.8)), Value(2.5), Value(1.6), Value(0.5), ({ const Value t59395[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(f3_29607, undefined, t59395, uint32_t(1)); })}; invoke(t59393, NM(212), SITE(36805), t59394, uint32_t(5)); }); });
for (Walk t59396(listed({Value((-0.5)), Value(0.5)})); t59396.next();) { Value u_29635 = t59396.now();
{
Value hot3_29636 = ({ const Value t59398 = on13_29615; !truthy(t59398) ? t59398 : Value(({ double t59397 = double(i32(std::floor((num(get(K_29603, NM(105), SITE(36806))) * 1.7))) & i32(1.0)); (t59397 == (less(u_29635, Value(0.0), 1) ? 1.0 : 0.0)); })); });
(void)({ const Value t59399 = P14_29606; ({ const Value t59400[] = {add(Value(a2_29627), u_29635), Value(2.75), Value(0.18), (truthy(hot3_29636) ? ({ const Value t59401 = K_29603; ({ const Value t59402[] = {G.RED13_2785}; invoke(t59401, NM(198), SITE(36807), t59402, uint32_t(1)); }); }) : ({ const Value t59403[] = {listed({Value(92.0), Value(34.0), Value(32.0)})}; call(f3_29607, undefined, t59403, uint32_t(1)); })), Value(false)}; invoke(t59399, NM(215), SITE(36808), t59400, uint32_t(5)); }); });
if (truthy(hot3_29636)) {
(void)({ const Value t59404[] = {K_29603, ({ const Value t59405 = P14_29606; ({ const Value t59406[] = {add(Value(a2_29627), u_29635)}; invoke(t59405, NM(90), SITE(36809), t59406, uint32_t(1)); }); }), ({ const Value t59407 = P14_29606; ({ const Value t59408[] = {Value(2.75)}; invoke(t59407, NM(207), SITE(36810), t59408, uint32_t(1)); }); }), Value((2.2 * num(get(P14_29606, NM(200), SITE(36811))))), G.RED13_2785, Value(0.5)}; call(G.glow2_2079, undefined, t59404, uint32_t(6)); });
}
}
}
double an2_29628 = ((1.0 - low9_29619) * 1.45); double L__29629 = 4.8; double px3_29630 = (a2_29627 - (num(d_29626) * 0.1)); double ex_29631 = (px3_29630 - ((num(d_29626) * L__29629) * std::cos(an2_29628))); double ey_29632 = (1.0 + (L__29629 * std::sin(an2_29628)));
(void)({ const Value t59409 = P14_29606; ({ const Value t59410[] = {listed({listed({listed({Value(px3_29630), Value(1.0)}), listed({Value(ex_29631), Value(ey_29632)})})}), ({ const Value t59411[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; call(f3_29607, undefined, t59411, uint32_t(1)); }), Value(Jmax(1.6, (0.12 * num(get(P14_29606, NM(200), SITE(36812))))))}; invoke(t59409, NM(213), SITE(36813), t59410, uint32_t(3)); }); });
Value l_29633 = Value(array());
{ double e_29637 = 0.0;
for (; (e_29637 < 5.0); (e_29637 = (e_29637 + 1.0))) {
(void)({ const Value t59413 = l_29633; ({ const Value t59414[] = {listed({listed({({ const Value t59415[] = {Value(px3_29630), Value(ex_29631), Value(((e_29637 / 5.0) + 0.02))}; call(G.mix_26, undefined, t59415, uint32_t(3)); }), ({ const Value t59416[] = {Value(1.0), Value(ey_29632), Value(((e_29637 / 5.0) + 0.02))}; call(G.mix_26, undefined, t59416, uint32_t(3)); })}), listed({({ const Value t59417[] = {Value(px3_29630), Value(ex_29631), Value(((e_29637 / 5.0) + 0.11))}; call(G.mix_26, undefined, t59417, uint32_t(3)); }), ({ const Value t59418[] = {Value(1.0), Value(ey_29632), Value(((e_29637 / 5.0) + 0.11))}; call(G.mix_26, undefined, t59418, uint32_t(3)); })})})}; invoke(t59413, NM(5), SITE(36814), t59414, uint32_t(1)); }); });
} }
(void)({ const Value t59419 = P14_29606; ({ const Value t59420[] = {l_29633, ({ const Value t59421[] = {listed({Value(30.0), Value(30.0), Value(32.0)})}; call(f3_29607, undefined, t59421, uint32_t(1)); }), Value(Jmax(1.6, (0.12 * num(get(P14_29606, NM(200), SITE(36815))))))}; invoke(t59419, NM(213), SITE(36816), t59420, uint32_t(3)); }); });
}
}
(void)({ const Value t59422 = P14_29606; ({ const Value t59423[] = {TX(2334), Value(0.0), Value(4.9), Value(0.01), TX(26)}; invoke(t59422, NM(60), SITE(36817), t59423, uint32_t(5)); }); });
if (truthy(({ const Value t59426 = on13_29615; !truthy(t59426) ? t59426 : Value(less(({ const Value t59424 = T4_29605; ({ const Value t59425[] = {Value(6.0)}; invoke(t59424, NM(108), SITE(36818), t59425, uint32_t(1)); }); }), Value(0.8), 0)); }))) {
{
(void)({ const Value t59427[] = {K_29603, add(get(i_29604, NM(64), SITE(36819)), Value(3.0)), Value((num(get(i_29604, NM(88), SITE(36820))) - 1.0)), Value(2.0), s2_29610, Value(3.0)}; call(G.crowd_2908, undefined, t59427, uint32_t(6)); });
(void)G.goes_2910;
}
}
return undefined;
}
Value w3499(const Call& c) { (void)c;  return Value(f3499(c[0], c[1], c[2])); }
// function 93546
Value w3522(const Call& c) { (void)c;   const double h4_29798 = num(c.fn->held_()[0]); const Value w_29801 = c.fn->held_()[1]; const Value K_29795 = c.fn->held_()[2]; const Value s2_29799 = c.fn->held_()[3]; const double a2_29797 = num(c.fn->held_()[4]); const Value P14_29796 = c.fn->held_()[5]; const Value f3_29800 = c.fn->held_()[6];  const Value t60022 = listOf(c[0]); Value q2_29804 = element(t60022, 0.0); Value L__29805 = element(t60022, 1.0); Value e_29806 = c[1]; 
double y_29807 = ((h4_29798 - 0.9) - (num(e_29806) * 1.5)); double d_29808 = ((1.0 - num(w_29801)) * 0.9); Value up6_29811 = Value(array()); Value lo_29812 = Value(array());
{ double i_29815 = 0.0;
for (; (i_29815 <= 6.0); (i_29815 = (i_29815 + 1.0))) {
{
double u_29816 = (i_29815 / 6.0); double k_29817 = ((0.46 * (1.0 - (0.55 * u_29816))) * (0.8 + (0.2 * num(w_29801))));
(void)({ const Value t60024 = up6_29811; ({ const Value t60025[] = {listed({Value(f3524(u_29816, a2_29797, L__29805, w_29801)), Value(((y_29807 + f3523(u_29816, K_29795, e_29806, s2_29799, d_29808, L__29805)) + k_29817))})}; invoke(t60024, NM(5), SITE(37136), t60025, uint32_t(1)); }); });
(void)({ const Value t60026 = lo_29812; ({ const Value t60027[] = {listed({Value(f3524(u_29816, a2_29797, L__29805, w_29801)), Value(((y_29807 + f3523(u_29816, K_29795, e_29806, s2_29799, d_29808, L__29805)) - k_29817))})}; invoke(t60026, NM(5), SITE(37137), t60027, uint32_t(1)); }); });
}
} }
(void)({ const Value t60028 = P14_29796; ({ const Value t60029[] = {({ Arr* t60030 = array(5); spread(t60030, up6_29811); t60030->push(listed({Value(f3524(1.12, a2_29797, L__29805, w_29801)), Value(((y_29807 + f3523(1.0, K_29795, e_29806, s2_29799, d_29808, L__29805)) + 0.42))})); t60030->push(listed({Value(f3524(1.05, a2_29797, L__29805, w_29801)), Value((y_29807 + f3523(1.0, K_29795, e_29806, s2_29799, d_29808, L__29805)))})); t60030->push(listed({Value(f3524(1.12, a2_29797, L__29805, w_29801)), Value(((y_29807 + f3523(1.0, K_29795, e_29806, s2_29799, d_29808, L__29805)) - 0.42))})); spread(t60030, ({ const Value t60031 = lo_29812; invoke(t60031, NM(187), SITE(37138), nullptr, uint32_t(0)); })); Value{t60030}; }), ({ const Value t60032[] = {q2_29804}; call(f3_29800, undefined, t60032, uint32_t(1)); })}; invoke(t60028, NM(211), SITE(37139), t60029, uint32_t(2)); }); });
(void)({ const Value t60033 = P14_29796; ({ const Value t60034[] = {Value(f3524(0.12, a2_29797, L__29805, w_29801)), Value(((y_29807 + f3523(0.12, K_29795, e_29806, s2_29799, d_29808, L__29805)) + 0.08)), Value(0.15), ({ const Value t60035[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_29800, undefined, t60035, uint32_t(1)); }), Value(false)}; invoke(t60033, NM(215), SITE(37140), t60034, uint32_t(5)); }); });
if (less(get(P14_29796, NM(200), SITE(37141)), Value(4.0), 1)) {
(void)({ const Value t60036 = P14_29796; ({ const Value t60037[] = {({ const Value t60038 = listed({Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t60039[] = {Value(function(w3525, "", 1, {Value(y_29807), Value(a2_29797), L__29805, w_29801, K_29795, e_29806, s2_29799, Value(d_29808)}, 2))}; invoke(t60038, NM(41), SITE(37142), t60039, uint32_t(1)); }); }), ({ const Value t60040[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(f3_29800, undefined, t60040, uint32_t(1)); }), Value(0.8)}; invoke(t60036, NM(213), SITE(37143), t60037, uint32_t(3)); }); });
}
return undefined;
}
// function 97136
Value w3569(const Call& c) { (void)c; Value self = c.self;  Box* M7_30045 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_30044 = c.fn->held_()[1]; const Value k_30152 = c.fn->held_()[2];   
(void)(M7_30045->v = null);
return ({ const Value t60722 = element(own8_30044, k_30152); ({ const Value t60723[] = {self, argumentsOf(c)}; invoke(t60722, NM(1641), SITE(37525), t60723, uint32_t(2)); }); });
}
// sum5 97501
Value f3577(Value q2_30227) { 
return ({ Value t60833 = ({ Value t60832 = element(q2_30227, 0.0); add(t60832, element(q2_30227, 1.0)); }); add(t60833, element(q2_30227, 2.0)); });
}
// frameOf 98824
double f3696(Value time_31080, Value die2_31081, Value cheer_31082) { 
double t_31083 = ({ double t61961 = (num(time_31080) * (0.45 + (0.5 * num(die2_31081)))); (t61961 + (num(die2_31081) * 37.0)); }); double k_31084 = std::floor(t_31083); double r_31085 = Jmod(std::fabs((std::sin(((k_31084 * 12.9898) + (num(die2_31081) * 78.233))) * 43758.5453)), 1.0);
if ((r_31085 > (0.1 + (0.86 * num(cheer_31082))))) {
return 0.0;
}
double q2_31086 = Jmod((r_31085 * 7.3), 1.0);
return ((q2_31086 < 0.3) ? 3.0 : (1.0 + Jmod(std::floor(({ double t61962 = (num(time_31080) * (3.2 + (2.2 * num(die2_31081)))); (t61962 + (num(die2_31081) * 9.0)); })), 2.0)));
}
// lines3 99889
Value f3728(double s2_31263, Value w_31231) { Globals& G = *now_; 
Value q2_31264 = ({ const Value t62358 = w_31231; ({ const Value t62359[] = {Value(s2_31263)}; invoke(t62358, NM(98), SITE(38334), t62359, uint32_t(1)); }); });
return listed({Value((({ Value t62361 = ({ const Value t62360[] = {q2_31264}; call(G.nearOf_42, undefined, t62360, uint32_t(1)); }); (num(t62361) - G.OURS_33); }) + 0.23)), Value((({ Value t62363 = ({ const Value t62362[] = {q2_31264}; call(G.farOf_43, undefined, t62362, uint32_t(1)); }); (num(t62363) - G.OURS_33); }) - 0.23))});
}
// h4 100230
double f3758(double o_31557, double top2_31479, double o0_31476) { 
return (top2_31479 + ((o_31557 - o0_31476) * 0.055));
}
// function 102241
Value w3806(const Call& c) { (void)c;   const Value bb_31807 = c.fn->held_()[0]; Box* B12_31787 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* D9_31788 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value o_31802 = c.fn->held_()[3]; const Value r4_31796 = c.fn->held_()[4]; const Value rise_31803 = c.fn->held_()[5]; const Value rear2_31805 = c.fn->held_()[6];  Value q3_31820 = c[0]; 
return listed({element(q3_31820, 0.0), element(q3_31820, 1.0), Value(f3804(element(q3_31820, 1.0), B12_31787, D9_31788, o_31802, r4_31796, rise_31803, rear2_31805))});
}
// round13 102294
Value w3820(const Call& c) { Globals& G = *now_; (void)c;   Box* B12_31787 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D9_31788 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value tone3_31756 = c.fn->held_()[2]; const Value U2_31765 = c.fn->held_()[3]; const Value card3_31754 = c.fn->held_()[4]; const Value V3_31757 = c.fn->held_()[5]; Box* at14_31781 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double W8_31763 = num(c.fn->held_()[7]); const double T4_31764 = num(c.fn->held_()[8]); Box* ex_31782 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* eb_31783 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value p_31894 = c[0]; Value q2_31895 = c[1]; Value tube7_31896 = c[2]; 
double xs_31897 = (num(({ Value t63783 = get(q2_31895, NM(304), SITE(39514)); add(t63783, get(q2_31895, NM(610), SITE(39515))); })) / 2.0); Value z_31898 = add(B12_31787->v, Value((num(D9_31788->v) / 2.0))); double N8_31899 = (less(get(q2_31895, NM(30), SITE(39517)), Value(2.5), 0) ? 8.0 : (less(get(q2_31895, NM(30), SITE(39516)), Value(12.0), 0) ? 16.0 : 24.0)); double nl_31900 = (truthy(get(q2_31895, NM(40), SITE(39519))) ? (less(get(q2_31895, NM(30), SITE(39518)), Value(40.0), 1) ? 12.0 : 8.0) : 1.0); Value ys_31901 = ({ const Value t63795 = ({ const Value t63793 = ({ Arr* t63784 = array(1); spread(t63784, ({ const Value t63785[] = {({ const Value t63791 = ({ Arr* t63786 = array(2); spread(t63786, ({ const Value t63787 = p_31894; ({ const Value t63788[] = {Value(function(w3821, "", 1, {}, 2))}; invoke(t63787, NM(41), SITE(39520), t63788, uint32_t(1)); }); })); spread(t63786, ({ const Value t63789 = global(NM(136), SITE(39521)); ({ const Value t63790[] = {made(SHAPE(10), {Value((nl_31900 + 1.0))}), Value(function(w3822, "", 2, {q2_31895, Value(nl_31900)}, 2))}; invoke(t63789, NM(80), SITE(39522), t63790, uint32_t(2)); }); })); Value{t63786}; }); ({ const Value t63792[] = {Value(function(w3823, "", 1, {}, 2))}; invoke(t63791, NM(41), SITE(39523), t63792, uint32_t(1)); }); })}; construct(global(NM(433), SITE(39524)), t63785, uint32_t(1)); })); Value{t63784}; }); ({ const Value t63794[] = {Value(function(w3824, "", 2, {}, 2))}; invoke(t63793, NM(21), SITE(39525), t63794, uint32_t(1)); }); }); ({ const Value t63796[] = {Value(function(w3825, "", 3, {q2_31895}, 2))}; invoke(t63795, NM(4), SITE(39526), t63796, uint32_t(1)); }); }); Value lv_31903 = ({ const Value t63797 = ys_31901; ({ const Value t63798[] = {Value(function(w3827, "", 1, {p_31894, q2_31895}, 2))}; invoke(t63797, NM(41), SITE(39527), t63798, uint32_t(1)); }); });
Value c2_31904 = ({ const Value t63802 = get(q2_31895, NM(110), SITE(39528)); truthy(t63802) ? t63802 : ({ const Value t63799 = tone3_31756; ({ const Value t63800[] = {Value((xs_31897 - (0.1 * num(get(q2_31895, NM(30), SITE(39529)))))), ({ Value t63801 = get(q2_31895, NM(611), SITE(39530)); add(t63801, Value((0.4 * num(get(q2_31895, NM(167), SITE(39531)))))); })}; invoke(t63799, NM(899), SITE(39532), t63800, uint32_t(2)); }); }); });

{ double k_31928 = 0.0;
for (; ({ double t63804 = (k_31928 + 1.0); less(Value(t63804), lengthOf(lv_31903, SITE(39533)), 0); }); (k_31928 = (k_31928 + 1.0))) {
{
const Value t63805 = listOf(element(lv_31903, k_31928)); Value ya_31929 = element(t63805, 0.0); Value a2_31930 = element(t63805, 1.0); const Value t63806 = listOf(element(lv_31903, (k_31928 + 1.0))); Value yb_31931 = element(t63806, 0.0); Value b_31932 = element(t63806, 1.0); double sl_31933 = ({ double t63807 = (num(a2_31930) - num(b_31932)); (t63807 / Jmax(0.05, (num(yb_31931) - num(ya_31929)))); });
{ double e_31934 = 0.0;
for (; (e_31934 < N8_31899); (e_31934 = (e_31934 + 1.0))) {
{
double t0_31935 = ((e_31934 / N8_31899) * 6.2832); double t1_31936 = (((e_31934 + 1.0) / N8_31899) * 6.2832); Value l_31938 = listed({listed({Value(t0_31935), a2_31930, ya_31929}), listed({Value(t1_31936), a2_31930, ya_31929}), listed({Value(t1_31936), b_31932, yb_31931}), listed({Value(t0_31935), a2_31930, ya_31929}), listed({Value(t1_31936), b_31932, yb_31931}), listed({Value(t0_31935), b_31932, yb_31931})});
for (Walk t63809(l_31938); t63809.next();) { const Value t63810 = listOf(t63809.now()); Value t_31940 = element(t63810, 0.0); Value w2_31941 = element(t63810, 1.0); Value y2_31942 = element(t63810, 2.0);
{
Value q3_31943 = f3828(t_31940, Jmin(num(get(card3_31754, NM(612), SITE(39534))), num(y2_31942)), w2_31941, U2_31765, xs_31897, tube7_31896, card3_31754, W8_31763, T4_31764);
(void)({ const Value t63811 = V3_31757; ({ const Value t63812[] = {({ Arr* t63813 = array(1); spread(t63813, f3829(t_31940, w2_31941, y2_31942, xs_31897, z_31898)); const Value t63813r = call(at14_31781->v, undefined, t63813->a, uint32_t(t63813->n)); keep(t63813); t63813r; }), q3_31943, c2_31904, Value(((less(element(q3_31943, 0.0), Value(0.0), 0) || less(element(q3_31943, 0.0), Value(1.0), 1)) ? G.PLAIN4_3237 : G.SKIN7_3234)), f3830(t_31940, sl_31933, ex_31782, eb_31783)}; invoke(t63811, NM(427), SITE(39535), t63812, uint32_t(5)); }); });
}
}
}
} }
}
} }
const Value t63814 = listOf(element(lv_31903, (num(lengthOf(lv_31903, SITE(39536))) - 1.0))); Value y_31907 = element(t63814, 0.0); Value w_31908 = element(t63814, 1.0);
if (less(w_31908, Value(0.25), 1)) {
{ double e_31944 = 0.0;
for (; (e_31944 < N8_31899); (e_31944 = (e_31944 + 1.0))) {
(void)({ Value t63818 = listed({listed({Value(xs_31897), y_31907, z_31898}), f3829(Value(((e_31944 / N8_31899) * 6.2832)), w_31908, y_31907, xs_31897, z_31898), f3829(Value((((e_31944 + 1.0) / N8_31899) * 6.2832)), w_31908, y_31907, xs_31897, z_31898)}); double t63819 = G.PLAIN4_3237; Value t63820 = ({ const Value t63817 = get(tone3_31756, NM(209), SITE(39537)); truthy(t63817) ? t63817 : ({ const Value t63816[] = {c2_31904, Value(0.85)}; call(G.dark3_3240, undefined, t63816, uint32_t(2)); }); }); f3834(t63818, t63819, t63820, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, undefined, V3_31757, at14_31781); });
} }
}
return undefined;
}
// b1 102471
Value f3873(Value q2_32117) { 
return (truthy(get(q2_32117, NM(200), SITE(39730))) ? get(get(q2_32117, NM(200), SITE(39724)), NM(76), SITE(39725)) : ({ Value t64045 = get(get(q2_32117, NM(64), SITE(39726)), NM(76), SITE(39727)); add(t64045, get(get(q2_32117, NM(64), SITE(39728)), NM(840), SITE(39729))); }));
}
// q2 104260
Value f4070(Value p_33367, Value z_33368, Value at14_33297, Value sc_33294) { 
return ({ const Value t65980[] = {p_33367, Value((30.0 - num(z_33368))), f4068(p_33367, sc_33294)}; call(at14_33297, undefined, t65980, uint32_t(3)); });
}
// function 106425
Value w4112(const Call& c) { (void)c;   const Value z_33589 = c.fn->held_()[0]; const double d_33590 = num(c.fn->held_()[1]); Box* y_33595 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value A3_33503 = c.fn->held_()[3]; const Value high4_33502 = c.fn->held_()[4]; const Value S37_33501 = c.fn->held_()[5];  Value e_33596 = c[0]; 
return Value(({ Value t66319 = f4098(add(z_33589, Value(((d_33590 * num(e_33596)) * 0.6))), A3_33503); f4097(t66319, f4099(y_33595->v, A3_33503), high4_33502, S37_33501); }));
}
// function 106647
Value w4153(const Call& c) { (void)c;     Value p_33810 = c[0]; 
return listed({element(p_33810, 0.0), element(p_33810, 1.0)});
}
// function 106923
Value w4197(const Call& c) { Globals& G = *now_; (void)c;   const Value ring5_34050 = c.fn->held_()[0]; const Value i_34104 = c.fn->held_()[1]; const Value n3_34051 = c.fn->held_()[2]; const Value l_34103 = c.fn->held_()[3]; const Value m3_34052 = c.fn->held_()[4]; const double M7_34046 = num(c.fn->held_()[5]);  Value p_34105 = c[0]; Value j_34106 = c[1]; 
Value a2_34107 = element(element(ring5_34050, Jmax(0.0, (num(i_34104) - 1.0))), j_34106); Value b_34108 = element(element(ring5_34050, ({ double t67302 = (num(n3_34051) - 1.0); Jmin(t67302, num(add(i_34104, Value(1.0)))); })), j_34106); Value q2_34109 = element(l_34103, Jmax(0.0, (num(j_34106) - 1.0))); Value r_34110 = element(l_34103, ({ double t67303 = (num(m3_34052) - 1.0); Jmin(t67303, num(add(j_34106, Value(1.0)))); })); Value e_34111 = listed({Value(({ Value t67304 = element(b_34108, 0.0); (num(t67304) - num(element(a2_34107, 0.0))); })), Value(({ Value t67305 = element(b_34108, 1.0); (num(t67305) - num(element(a2_34107, 1.0))); })), Value(({ Value t67306 = element(b_34108, 2.0); (num(t67306) - num(element(a2_34107, 2.0))); }))}); Value f3_34112 = listed({Value(({ Value t67307 = element(r_34110, 0.0); (num(t67307) - num(element(q2_34109, 0.0))); })), Value(({ Value t67308 = element(r_34110, 1.0); (num(t67308) - num(element(q2_34109, 1.0))); })), Value(({ Value t67309 = element(r_34110, 2.0); (num(t67309) - num(element(q2_34109, 2.0))); }))});
Value v_34113 = listed({Value(({ double t67312 = ({ Value t67310 = element(e_34111, 1.0); (num(t67310) * num(element(f3_34112, 2.0))); }); (t67312 - ({ Value t67311 = element(e_34111, 2.0); (num(t67311) * num(element(f3_34112, 1.0))); })); })), Value(({ double t67315 = ({ Value t67313 = element(e_34111, 2.0); (num(t67313) * num(element(f3_34112, 0.0))); }); (t67315 - ({ Value t67314 = element(e_34111, 0.0); (num(t67314) * num(element(f3_34112, 2.0))); })); })), Value(({ double t67318 = ({ Value t67316 = element(e_34111, 0.0); (num(t67316) * num(element(f3_34112, 1.0))); }); (t67318 - ({ Value t67317 = element(e_34111, 1.0); (num(t67317) * num(element(f3_34112, 0.0))); })); }))});
double g_34114 = num(({ const Value t67321 = ({ const Value t67319 = global(NM(39), SITE(41772)); ({ Arr* t67320 = array(1); spread(t67320, v_34113); const Value t67320r = invoke(t67319, NM(1688), SITE(41773), t67320->a, uint32_t(t67320->n)); keep(t67320); t67320r; }); }); truthy(t67321) ? t67321 : Value(1.0); }));
(void)(v_34113 = ({ const Value t67322 = v_34113; ({ const Value t67323[] = {Value(function(w4198, "", 1, {Value(g_34114)}, 2))}; invoke(t67322, NM(41), SITE(41774), t67323, uint32_t(1)); }); }));
if ((({ double t67325 = ({ Value t67324 = element(v_34113, 0.0); (num(t67324) * num(element(p_34105, 0.0))); }); (t67325 + (less(j_34106, Value(M7_34046), 1) ? (num(element(v_34113, 1.0)) * 50.0) : 0.0)); }) < 0.0)) {
(void)(v_34113 = ({ const Value t67326 = v_34113; ({ const Value t67327[] = {Value(function(w4199, "", 1, {}, 2))}; invoke(t67326, NM(41), SITE(41775), t67327, uint32_t(1)); }); }));
}
if (equal(i_34104, Value(0.0))) {
(void)(v_34113 = ({ const Value t67328[] = {listed({element(v_34113, 0.0), element(v_34113, 1.0), Value((-0.9))})}; call(G.norm_3407, undefined, t67328, uint32_t(1)); }));
}
if (equal(i_34104, Value((num(n3_34051) - 1.0)))) {
(void)(v_34113 = ({ const Value t67329[] = {listed({element(v_34113, 0.0), element(v_34113, 1.0), Value(0.9)})}; call(G.norm_3407, undefined, t67329, uint32_t(1)); }));
}
if (equal(j_34106, Value((num(m3_34052) - 1.0)))) {
(void)(v_34113 = ({ const Value t67330[] = {listed({Value(0.0), element(v_34113, 1.0), element(v_34113, 2.0)})}; call(G.norm_3407, undefined, t67330, uint32_t(1)); }));
}
return v_34113;
}
// fore2 106983
bool f4216(double i2_34178, Value skin3_34062, Value kind3_34063, Value nor_34053, Value m3_34052, Value ring5_34050, Value E2_33818) { Globals& G = *now_; 
if (truthy(skin3_34062)) {
return equal(element(kind3_34063, i2_34178), Value(2.0));
}
Value a2_34179 = ({ Value t67412 = element(nor_34053, i2_34178); element(t67412, (num(m3_34052) - 1.0)); }); Value b_34180 = ({ Value t67413 = element(nor_34053, (i2_34178 + 1.0)); element(t67413, (num(m3_34052) - 1.0)); }); Value N8_34181 = ({ const Value t67414[] = {listed({Value(0.0), ({ Value t67415 = element(a2_34179, 1.0); add(t67415, element(b_34180, 1.0)); }), ({ Value t67416 = element(a2_34179, 2.0); add(t67416, element(b_34180, 2.0)); })})}; call(G.norm_3407, undefined, t67414, uint32_t(1)); }); bool over21_34182 = ({ double t67421 = (num(({ Value t67419 = element(({ Value t67417 = element(ring5_34050, i2_34178); element(t67417, (num(m3_34052) - 1.0)); }), 1.0); add(t67419, element(({ Value t67418 = element(ring5_34050, (i2_34178 + 1.0)); element(t67418, (num(m3_34052) - 1.0)); }), 1.0)); })) / 2.0); less(Value(t67421), add(({ const Value t67420 = get(E2_33818, NM(636), SITE(41807)); truthy(t67420) ? t67420 : Value(90.0); }), Value(3.0)), 1); });
return (less(element(N8_34181, 2.0), Value((over21_34182 ? 0.16 : 0.5)), 1) && (({ Value t67422 = element(N8_34181, 2.0); less(t67422, Value((num(element(N8_34181, 1.0)) * 0.9)), 1); }) || over21_34182));
}
// function 107249
Value w4273(const Call& c) { (void)c;     Value v_34519 = c[0]; 
return Value((num(v_34519) * 0.001));
}
// nt 107263
Value f4279(Value t2_34544, Value i_34545, Value s2_34536, double N8_34521) { Globals& G = *now_; 
return ({ const Value t67625[] = {listed({Value((num(s2_34536) * std::cos((((num(t2_34544) / N8_34521) * 2.0) * M_PI)))), Value(std::sin((((num(t2_34544) / N8_34521) * 2.0) * M_PI))), element(listed({Value((-0.8)), Value(0.0), Value(0.7), Value(1.4)}), i_34545)})}; call(G.norm_3407, undefined, t67625, uint32_t(1)); });
}
// round9 107387
Value f4296(Value P14_34603, Value s2_34604, Value k_34605) { Globals& G = *now_; if (missing(k_34605)) k_34605 = Value(1.0); 
Value d_34606 = ({ const Value t67657[] = {s2_34604}; call(G.shell2_3418, undefined, t67657, uint32_t(1)); }); Value h4_34607 = element(element(s2_34604, (num(lengthOf(s2_34604, SITE(41913))) - 1.0)), 1.0); Value y_34608 = element(element(s2_34604, 0.0), 1.0); double w_34609 = num(({ const Value t67658 = global(NM(39), SITE(41914)); ({ Arr* t67659 = array(1); spread(t67659, ({ const Value t67660 = s2_34604; ({ const Value t67661[] = {Value(function(w4297, "", 1, {}, 2))}; invoke(t67660, NM(41), SITE(41915), t67661, uint32_t(1)); }); })); const Value t67659r = invoke(t67658, NM(260), SITE(41916), t67659->a, uint32_t(t67659->n)); keep(t67659); t67659r; }); }));
(void)({ const Value t67662 = P14_34603; ({ const Value t67663[] = {d_34606, y_34608, h4_34607, listed({listed({Value(0.0), G.SH_3421, Value(0.55)}), listed({Value(0.14), G.SH_3421, Value(0.27)}), listed({Value(0.4), G.SH_3421, Value(0.0)})})}; invoke(t67662, NM(201), SITE(41917), t67663, uint32_t(4)); }); });
(void)({ const Value t67664 = P14_34603; ({ const Value t67665[] = {d_34606, y_34608, h4_34607, listed({listed({Value(0.7), TX(1345), Value(0.0)}), listed({Value(1.0), TX(1345), Value((0.25 + (0.2 * num(k_34605))))})})}; invoke(t67664, NM(201), SITE(41918), t67665, uint32_t(4)); }); });
double a2_34610 = (0.15 + (0.2 * num(k_34605)));
(void)({ const Value t67666 = P14_34603; ({ const Value t67667[] = {d_34606, Value((-w_34609)), Value(w_34609), listed({listed({Value(0.0), G.SH_3421, Value(a2_34610)}), listed({Value(0.05), G.SH_3421, Value((a2_34610 * 0.45))}), listed({Value((0.05 + (0.1 * num(k_34605)))), G.SH_3421, Value(0.0)}), listed({Value((0.95 - (0.1 * num(k_34605)))), G.SH_3421, Value(0.0)}), listed({Value(0.95), G.SH_3421, Value((a2_34610 * 0.45))}), listed({Value(1.0), G.SH_3421, Value(a2_34610)})})}; invoke(t67666, NM(1752), SITE(41919), t67667, uint32_t(4)); }); });
return undefined;
}
// function 109600
Value w4340(const Call& c) { (void)c;     Value v_34778 = c[0]; 
return Value(((num(v_34778) * 0.22) + 6.0));
}
// y 131811
double f4443(double u_35470, double bow4_35463) { 
return ((-bow4_35463) * (1.0 - ((4.0 * u_35470) * u_35470)));
}
// function 140764
Value w4513(const Call& c) { (void)c;   const double top2_35854 = num(c.fn->held_()[0]);  Value own8_35867 = c[0]; 
return Value(function(w4514, "", 2, {own8_35867, Value(top2_35854)}, 2));
}
// function 140788
Value w4517(const Call& c) { Globals& G = *now_; (void)c;     Value v_35887 = c[0]; 
return Value(({ double t70509 = G.COLD_4234; (t70509 * num(({ const Value t70508[] = {v_35887, Value(G.FILM_4233)}; call(G.wetShare_4239, undefined, t70508, uint32_t(2)); }))); }));
}
// seen2 143723
Value f4634(Value s2_36315, Value c2_36316, Box* cond2_35951) { 
if ((!truthy(get(c2_36316, NM(382), SITE(44398))) || less(get(c2_36316, NM(1817), SITE(44399)), Value(0.0), 2))) {
return TX(26);
}
(void)eraseName(c2_36316, NM(382));
return glue({TX(2795), ({ const Value t71470[] = {get(c2_36316, NM(1817), SITE(44400))}; call(cond2_35951->v, undefined, t71470, uint32_t(1)); }), TX(2645)});
}
Value w4634(const Call& c) { (void)c; Box* cond2_35951 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f4634(c[0], c[1], cond2_35951)); }
// function 144695
Value w4736(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_36652 = c.fn->held_()[0];  Value id2_36660 = c[0]; 
return Value(({ Value t72588 = get(element(get(s2_36652, NM(1877), SITE(45356)), id2_36660), NM(904), SITE(45357)); less(t72588, ({ const Value t72587[] = {s2_36652}; call(G.stamp2_4429, undefined, t72587, uint32_t(1)); }), 2); }));
}
// function 144734
Value w4742(const Call& c) { Globals& G = *now_; (void)c;   const Value p_36694 = c.fn->held_()[0];  Value x_36695 = c[0]; 
return Value(!equal(get(({ Value t72692 = G.FAULTS_4360; element(t72692, get(x_36695, NM(166), SITE(45451))); }), NM(1736), SITE(45452)), p_36694));
}
// function 146308
Value w4810(const Call& c) { (void)c;     Value x_36955 = c[0]; 
return ({ const Value t73894 = regex(TX(3262), ""); ({ const Value t73895[] = {x_36955}; invoke(t73894, NM(196), SITE(46731), t73895, uint32_t(1)); }); });
}
// function 147645
Value w4947(const Call& c) { (void)c;     Value p2_37382 = c[0]; 
(void)({ const Value t75131 = p2_37382; ({ const Value t75132[] = {listed({listed({Value((-0.11)), Value(0.0)}), listed({Value(0.11), Value(0.0)})}), TX(3614), Value(0.035)}; invoke(t75131, NM(168), SITE(47685), t75132, uint32_t(3)); }); });
for (Walk t75133(listed({Value((-0.12)), Value(0.12)})); t75133.next();) { Value q2_37383 = t75133.now();
for (Walk t75134(listed({Value((-0.022)), Value(0.022)})); t75134.next();) { Value e_37384 = t75134.now();
(void)({ const Value t75135 = p2_37382; ({ const Value t75136[] = {q2_37383, e_37384, Value(0.024), TX(3614), Value(0.0)}; invoke(t75135, NM(94), SITE(47686), t75136, uint32_t(5)); }); });
}
}
return undefined;
}
// function 150704
Value w5191(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_38220 = c.fn->held_()[0];  Value p3_38223 = c[0]; 
return ({ const Value t77433[] = {p3_38223, q2_38220}; call(G.box4_1381, undefined, t77433, uint32_t(2)); });
}
// function 150937
Value w5202(const Call& c) { (void)c;     Value p2_38254 = c[0]; 
(void)({ const Value t77506 = listed({listed({Value(0.5), TX(4067)}), listed({Value(0.62), TX(4068)}), listed({Value(0.71), TX(4069)}), listed({Value(0.7), TX(4070)})}); ({ const Value t77507[] = {Value(function(w5203, "", 1, {p2_38254}, 2))}; invoke(t77506, NM(12), SITE(49019), t77507, uint32_t(1)); }); });
(void)({ const Value t77508 = p2_38254; ({ const Value t77509[] = {TX(4071), Value(0.0), Value(0.84), Value(0.045), TX(3990), TX(35)}; invoke(t77508, NM(104), SITE(49020), t77509, uint32_t(6)); }); });
return undefined;
}
// function 151207
Value w5219(const Call& c) { (void)c;     Value p2_38305 = c[0]; 
return f1717(p2_38305, Value(15.0), made(SHAPE(325), {Value(0.0), TX(4104)}));
}
// function 152001
Value w5299(const Call& c) { Globals& G = *now_; (void)c;   const Value t_38548 = c.fn->held_()[0];  Value q2_38555 = c[0]; 
return ({ const Value t78203[] = {t_38548, q2_38555, add(q2_38555, Value(0.35))}; call(G.on6_4774, undefined, t78203, uint32_t(3)); });
}
// fx 152003
Value w5303(const Call& c) { Globals& G = *now_; (void)c;   const Value t_38548 = c.fn->held_()[0]; const double dies_38541 = num(c.fn->held_()[1]); const Value G15_38539 = c.fn->held_()[2]; const Value d_38537 = c.fn->held_()[3]; const double len_38542 = num(c.fn->held_()[4]);  Value x_38560 = c[0]; Value V3_38561 = c[1]; 
if ((less(t_38548, Value(0.7), 1) && less(t_38548, Value((dies_38541 + 1.5)), 0))) {
(void)({ const Value t78209[] = {x_38560, V3_38561, G15_38539, get(d_38537, NM(92), SITE(49407)), t_38548, Value(5.0), listed({Value(196.0), Value(198.0), Value(200.0)}), Value((0.35 * (1.0 - num(({ const Value t78210[] = {t_38548, Value(dies_38541), Value((dies_38541 + 1.5))}; call(G.S19_4773, undefined, t78210, uint32_t(3)); })))))}; call(G.hazy_4789, undefined, t78209, uint32_t(8)); });
}
if (less(t_38548, Value(2.6), 1)) {
(void)({ const Value t78211[] = {x_38560, V3_38561, G15_38539, t_38548, Value(({ double t78214 = (0.55 * num(({ const Value t78212[] = {t_38548, Value(2.6), Value(5.0)}; call(G.S19_4773, undefined, t78212, uint32_t(3)); }))); (t78214 * (1.0 - (0.8 * num(({ const Value t78213[] = {t_38548, Value((dies_38541 + 2.0)), Value(len_38542)}; call(G.S19_4773, undefined, t78213, uint32_t(3)); }))))); }))}; call(G.fumes2_4806, undefined, t78211, uint32_t(5)); });
}
return undefined;
}
// function 152255
Value w5391(const Call& c) { (void)c;   const Value d1_38812 = c.fn->held_()[0]; const Value d0_38811 = c.fn->held_()[1];  Value q2_38817 = c[0]; 
return Value(({ Value t78719 = get(q2_38817, NM(1), SITE(49758)); equal(t78719, ({ Value t78716; t78716 = ({ const Value t78718 = ({ const Value t78717 = d1_38812; truthy(t78717) ? t78717 : d0_38811; }); if (t78718.none()) goto L78715; get(t78718, NM(1), SITE(49759)); }); L78715: t78716; })); }));
}
// view 152560
Value w5440(const Call& c) { (void)c;   const double cut3_39062 = num(c.fn->held_()[0]); const Value ex_39058 = c.fn->held_()[1]; const bool lift6_39059 = truthy(c.fn->held_()[2]); const Value mx_39057 = c.fn->held_()[3]; const Value d_39056 = c.fn->held_()[4];  Value t_39067 = c[0]; 
return (less(t_39067, Value(cut3_39062), 0) ? listed({ex_39058, Value((lift6_39059 ? 1.45 : 0.05)), Value(1.6)}) : listed({Value((num(mx_39057) - (num(d_39056) * 0.25))), Value(1.1), Value(1.8)}));
}
// function 152836
Value w5509(const Call& c) { (void)c;   const Value X_39306 = c.fn->held_()[0]; const double u_39320 = num(c.fn->held_()[1]); const double jack2_39321 = num(c.fn->held_()[2]); const double F6_39305 = num(c.fn->held_()[3]); const double y02_39307 = num(c.fn->held_()[4]); const double y12_39308 = num(c.fn->held_()[5]); const Value t_39314 = c.fn->held_()[6]; const Value y_39319 = c.fn->held_()[7]; const bool old3_39315 = truthy(c.fn->held_()[8]); const Value i1_39300 = c.fn->held_()[9]; const Value i2_39301 = c.fn->held_()[10]; const Value c2_39299 = c.fn->held_()[11]; const Value G15_39302 = c.fn->held_()[12];  Value p_39324 = c[0]; 
(void)({ const Value t79551 = p_39324; ({ const Value t79552[] = {add(add(X_39306, Value(u_39320)), Value(jack2_39321)), Value(F6_39305), Value(function(w5510, "", 1, {Value(jack2_39321), Value(y02_39307), Value(y12_39308), t_39314, y_39319, Value(F6_39305)}, 2))}; invoke(t79551, NM(410), SITE(50253), t79552, uint32_t(3)); }); });
(void)({ const Value t79553 = p_39324; ({ const Value t79554[] = {add(X_39306, Value(u_39320)), y_39319, Value(function(w5511, "", 1, {Value(old3_39315), i1_39300, i2_39301, c2_39299, G15_39302}, 2))}; invoke(t79553, NM(410), SITE(50254), t79554, uint32_t(3)); }); });
return undefined;
}
// function 155806
Value w5632(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_39825 = c.fn->held_()[0]; const Value s2_39826 = c.fn->held_()[1]; const Value n3_39827 = c.fn->held_()[2];   
return f5390(a2_39825, s2_39826, n3_39827, G.coatOf_4413);
}
// setRival 160673
Value f5665() { Globals& G = *now_; 
Value b_39945 = ({ const Value t80835[] = {get(G.S36_5175, NM(92), SITE(51379))}; call(G.best_5199, undefined, t80835, uint32_t(1)); }); Value c2_39946 = ({ Value t80836 = G.cars5_5153; element(t80836, get(G.S36_5175, NM(92), SITE(51380))); }); Value tr_39947 = ({ const Value t80837[] = {get(G.S36_5175, NM(92), SITE(51381))}; call(G.track2_5178, undefined, t80837, uint32_t(1)); }); Value mine5_39948 = ({ const Value t80839 = ({ const bool t80838 = equal(get(G.S36_5175, NM(1718), SITE(51382)), TX(4388)); !t80838 ? Value(t80838) : b_39945; }); !truthy(t80839) ? t80839 : get(G.venue_5349, NM(326), SITE(51383)); });
(void)({ const Value t80840 = null; set(G.S36_5175, NM(2237), t80840, SITE(51384)); t80840; });
if ((!equal(get(G.S36_5175, NM(1000), SITE(51385)), TX(15)) || equal(get(G.S36_5175, NM(1718), SITE(51386)), TX(3020)))) {
{
(void)({ const Value t80841 = G.host3_5156; ({ const Value t80842[] = {TX(2646), made(SHAPE(1003), {Value((-1.0))})}; invoke(t80841, NM(2207), SITE(51387), t80842, uint32_t(2)); }); });
return undefined;
}
}
if (truthy(get(G.S36_5175, NM(2191), SITE(51388)))) {
{
Value r_39954 = ({ Value t80845 = G.S36_5175; ({ const Value t80844 = ({ const Value t80843 = G.runs3_5354; invoke(t80843, NM(1718), SITE(51389), nullptr, uint32_t(0)); }); set(t80845, NM(2237), t80844, SITE(51390)); t80844; }); });
if (truthy(r_39954)) {
(void)({ const Value t80847 = ({ const Value t80846[] = {get(r_39954, NM(92), SITE(51391))}; call(G.shape10_4083, undefined, t80846, uint32_t(1)); }); set(r_39954, NM(9), t80847, SITE(51392)); t80847; });
}
(void)({ const Value t80848 = G.host3_5156; ({ const Value t80849[] = {TX(2646), (truthy(r_39954) ? get(r_39954, NM(2207), SITE(51393)) : made(SHAPE(1003), {Value((-1.0))}))}; invoke(t80848, NM(2207), SITE(51394), t80849, uint32_t(2)); }); });
return undefined;
}
}
Value g_39949 = (truthy(mine5_39948) ? f4485(get(b_39945, NM(962), SITE(51395)), MISSING) : ({ const Value t80850 = G.venue_5349; ({ const Value t80851[] = {({ const Value t80852[] = {f4485(get(c2_39946, NM(962), SITE(51396)), MISSING), ({ Value t80853 = G.SKILL_5202; element(t80853, get(G.S36_5175, NM(2238), SITE(51397))); })}; call(G.paced_5203, undefined, t80852, uint32_t(2)); }), get(G.S36_5175, NM(92), SITE(51398))}; invoke(t80850, NM(503), SITE(51399), t80851, uint32_t(2)); }); })); Value car3_39950 = f5645(get(G.S36_5175, NM(92), SITE(51400)), TX(15)); Value own8_39951 = (truthy(mine5_39948) ? car3_39950 : ({ Obj* t80854 = object(3); copyInto(t80854, car3_39950); t80854->put(NM(1784), get(get(c2_39946, NM(1150), SITE(51401)), NM(1784), SITE(51402))); t80854->put(NM(2192), get(c2_39946, NM(2192), SITE(51403))); Value{t80854}; })); Value pos_39952 = ({ Value t80856 = get(tr_39947, NM(1704), SITE(51404)); f4490(g_39949, t80856, ({ Value t80855 = get(tr_39947, NM(1704), SITE(51405)); add(t80855, get(tr_39947, NM(2236), SITE(51406))); })); }); Value v_39953 = (truthy(({ const Value t80859 = mine5_39948; !truthy(t80859) ? t80859 : get(b_39945, NM(28), SITE(51412)); })) ? made(SHAPE(654), {get(b_39945, NM(28), SITE(51407)), get(b_39945, NM(1785), SITE(51408))}) : ({ Value t80857 = get(own8_39951, NM(2192), SITE(51409)); Value t80858 = get(c2_39946, NM(2239), SITE(51410)); f4492(own8_39951, t80857, t80858, pos_39952, get(tr_39947, NM(1704), SITE(51411))); }));
(void)({ Value t80863 = G.S36_5175; ({ const Value t80862 = made(SHAPE(1004), {(truthy(mine5_39948) ? TX(4389) : TX(4390)), pos_39952, ({ const Value t80860[] = {get(G.S36_5175, NM(92), SITE(51413))}; call(G.shape10_4083, undefined, t80860, uint32_t(1)); }), ({ const Value t80861[] = {pos_39952, get(tr_39947, NM(1704), SITE(51414))}; call(G.crossing_4121, undefined, t80861, uint32_t(2)); })}); set(t80863, NM(2237), t80862, SITE(51415)); t80862; }); });
(void)({ const Value t80864 = G.host3_5156; ({ const Value t80865[] = {TX(2646), made(SHAPE(1005), {get(G.S36_5175, NM(92), SITE(51416)), ({ Value t80868 = get(own8_39951, NM(1782), SITE(51417)); add(t80868, Value(({ Value t80867 = get(c2_39946, NM(2239), SITE(51418)); (num(t80867) * ({ Value t80866 = get(own8_39951, NM(1783), SITE(51419)); (num(t80866) - num(get(own8_39951, NM(1782), SITE(51420)))); })); }))); }), pos_39952, get(v_39953, NM(28), SITE(51421)), get(v_39953, NM(1785), SITE(51422))})}; invoke(t80864, NM(2207), SITE(51423), t80865, uint32_t(2)); }); });
return undefined;
}
// card2 160947
Value f5669(bool on13_39975) { Globals& G = *now_; 
Value r_39976 = get(G.S36_5175, NM(311), SITE(51482)); Value el2_39977 = ({ const Value t80937[] = {TX(4400)}; call(G.__5148, undefined, t80937, uint32_t(1)); }); Value b_39978 = ({ const Value t80938[] = {TX(4401)}; call(G.__5148, undefined, t80938, uint32_t(1)); }); bool can5_39979 = !!truthy(({ Value t80940; t80940 = ({ const Value t80941 = r_39976; if (t80941.none()) goto L80939; get(t80941, NM(303), SITE(51483)); }); L80939: t80940; }));
if (truthy(({ const Value t80942 = r_39976; !truthy(t80942) ? t80942 : Value(can5_39979); }))) {
(void)({ const bool t80943 = on13_39975; set(r_39976, NM(1690), Value(t80943), SITE(51484)); t80943; });
}
(void)({ const bool t80944 = !on13_39975; set(el2_39977, NM(931), Value(t80944), SITE(51485)); t80944; });
(void)({ const bool t80945 = (on13_39975 || !can5_39979); set(b_39978, NM(931), Value(t80945), SITE(51486)); t80945; });
return undefined;
}
// fuelOff 162184
Value f5703() { Globals& G = *now_; 
if (truthy(G.holdOut_5350)) {
{
(void)({ const Value t81394[] = {G.holdOut_5350}; call(global(NM(1195), SITE(51954)), undefined, t81394, uint32_t(1)); });
(void)f5699(TX(653));
}
}
(void)({ const bool t81395 = false; set(G.tour_5348, NM(497), Value(t81395), SITE(51955)); t81395; });
return undefined;
}
// constructor 34
Value w5738(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t82178 = false; set(self, NM(81), Value(t82178), SITE(52890)); t82178; });
(void)({ const Value t82179 = Value(array()); set(self, NM(586), t82179, SITE(52891)); t82179; });
(void)({ const Value t82180 = construct(global(NM(375), SITE(52892)), nullptr, uint32_t(0)); set(self, NM(2234), t82180, SITE(52893)); t82180; });
(void)({ const double t82181 = 0.0; set(self, NM(97), Value(t82181), SITE(52894)); t82181; });
(void)({ const double t82182 = 0.0; set(self, NM(1252), Value(t82182), SITE(52895)); t82182; });
(void)({ const double t82183 = 0.0; set(self, NM(2323), Value(t82183), SITE(52896)); t82183; });
(void)({ const double t82184 = 0.0; set(self, NM(2324), Value(t82184), SITE(52897)); t82184; });
(void)({ const double t82185 = 0.0; set(self, NM(835), Value(t82185), SITE(52898)); t82185; });
(void)({ const Value t82186 = self; invoke(t82186, NM(161), SITE(52899), nullptr, uint32_t(0)); });
return self;
}
// dynoGrid 1193
Value w5866(const Call& c) { (void)c;     Value idle5_40791 = c[0]; Value redline_40792 = c[1]; Value t83595 = c[2]; if (t83595.undef()) t83595 = Value(1.0); Value limiter_40793 = t83595; Value t83596 = c[3]; if (t83596.undef()) t83596 = Value(22.0); Value n3_40794 = t83596; 
double a2_40795 = ({ double t83597 = (num(idle5_40791) * 1.3); Jmax(t83597, (num(redline_40792) * 0.2)); }); double b_40796 = (num(redline_40792) * Jmax(1.0, Jmin(num(limiter_40793), 1.2)));
return ({ const Value t83598 = global(NM(136), SITE(54094)); ({ const Value t83599[] = {made(SHAPE(10), {n3_40794}), Value(function(w5867, "", 2, {Value(a2_40795), Value(b_40796), n3_40794}, 2))}; invoke(t83598, NM(80), SITE(54095), t83599, uint32_t(2)); }); });
}
// function 1723
Value w5929(const Call& c) { (void)c;   const double dot3_41000 = num(c.fn->held_()[0]); const double minus_41001 = num(c.fn->held_()[1]); const double n3_40999 = num(c.fn->held_()[2]); const double fs_40997 = num(c.fn->held_()[3]); const Value cw_40993 = c.fn->held_()[4]; const Value x_40988 = c.fn->held_()[5];  const Value t84202 = listOf(c[0]); Value unit3_41002 = element(t84202, 2.0); Value dec_41003 = element(t84202, 3.0); Value top2_41004 = element(t84202, 4.0); Value t84203 = element(t84202, 7.0); if (t84203.undef()) t84203 = Value(0.0); Value low9_41005 = t84203; 

return Value(Jmin(fs_40997, ({ double t84207 = ((num(cw_40993) - num(get(({ const Value t84204 = x_40988; ({ const Value t84205[] = {unit3_41002}; invoke(t84204, NM(50), SITE(54710), t84205, uint32_t(1)); }); }), NM(51), SITE(54711)))) - 11.0); (t84207 / ({ Value t84206 = f5930(top2_41004, dec_41003, dot3_41000, minus_41001, n3_40999); Jmax(num(t84206), num(f5930(low9_41005, dec_41003, dot3_41000, minus_41001, n3_40999))); })); })));
}
// back 2099
Value w5988(const Call& c) { (void)c;   const Value DIN3_41254 = c.fn->held_()[0]; const Value U2_41253 = c.fn->held_()[1]; const Value figured_41270 = c.fn->held_()[2]; const Value LEAN0_41261 = c.fn->held_()[3];  Value p_41327 = c[0]; Value S37_41328 = c[1]; Value D9_41329 = c[2]; 
Value x_41330 = get(p_41327, NM(0), SITE(55146));
(void)({ const Value t84736 = p_41327; ({ const Value t84737[] = {row({-150.0, -72.0, -128.0, -100.0, 128.0, -100.0, 150.0, -72.0, 150.0, 88.0, 138.0, 99.0, -138.0, 99.0, -150.0, 88.0}), Value(12.0), TX(4822), TX(212), Value(1.4)}; invoke(t84736, NM(250), SITE(55147), t84737, uint32_t(5)); }); });
(void)({ const Value t84738 = p_41327; ({ const Value t84739[] = {Value((-143.0)), Value((-90.0)), Value(286.0), Value(182.0), Value(9.0), ({ const Value t84740 = p_41327; ({ const Value t84741[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(92.0), TX(4823), TX(4824), TX(4825), TX(4826)}; invoke(t84740, NM(1043), SITE(55148), t84741, uint32_t(8)); }); })}; invoke(t84738, NM(212), SITE(55149), t84739, uint32_t(6)); }); });
(void)({ const Value t84742 = x_41330; invoke(t84742, NM(54), SITE(55150), nullptr, uint32_t(0)); });
(void)({ const Value t84743 = x_41330; invoke(t84743, NM(262), SITE(55151), nullptr, uint32_t(0)); });
{ double i_41331 = 0.0;
for (; (i_41331 < 90.0); (i_41331 = (i_41331 + 1.0))) {
(void)({ const Value t84745 = p_41327; ({ const Value t84746[] = {(truthy(Jmod(i_41331, 3.0)) ? TX(2386) : TX(1469)), Value(0.7), Value((-143.0)), Value(((-90.0) + (i_41331 * 2.05))), Value(143.0), Value(((-90.0) + (i_41331 * 2.05)))}; invoke(t84745, NM(204), SITE(55152), t84746, uint32_t(6)); }); });
} }
(void)({ const Value t84747 = x_41330; invoke(t84747, NM(61), SITE(55153), nullptr, uint32_t(0)); });
for (Walk t84748(listed({Value((-69.0)), Value(69.0)})); t84748.next();) { Value m3_41332 = t84748.now();
{
(void)({ const Value t84749 = p_41327; ({ const Value t84750[] = {m3_41332, Value(27.0), Value(68.0), TX(4827)}; invoke(t84749, NM(215), SITE(55154), t84750, uint32_t(4)); }); });
(void)({ const Value t84751 = p_41327; ({ const Value t84752[] = {m3_41332, Value(27.0), Value(66.8), Value(2.6), ({ const Value t84753 = p_41327; ({ const Value t84754[] = {m3_41332, Value(27.0), Value(67.0)}; invoke(t84753, NM(1028), SITE(55155), t84754, uint32_t(3)); }); })}; invoke(t84751, NM(313), SITE(55156), t84752, uint32_t(5)); }); });
(void)({ const Value t84755 = p_41327; ({ const Value t84756[] = {m3_41332, Value(27.0), Value(63.5), TX(1673), TX(4295)}; invoke(t84755, NM(661), SITE(55157), t84756, uint32_t(5)); }); });
}
}
(void)({ const Value t84757 = p_41327; ({ const Value t84758[] = {S37_41328, Value(61.0), made(SHAPE(1067), {listed({Value(11.0), Value(7.0), Value(5.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(4828), TX(4828), TX(4829)}), TX(4830)})}; invoke(t84757, NM(2465), SITE(55158), t84758, uint32_t(3)); }); });
(void)({ const Value t84759 = p_41327; ({ const Value t84760[] = {S37_41328, get(S37_41328, NM(1079), SITE(55159)), get(S37_41328, NM(260), SITE(55160)), Value(61.6), Value(2.4), TX(4830)}; invoke(t84759, NM(881), SITE(55161), t84760, uint32_t(6)); }); });
(void)({ const Value t84761 = p_41327; ({ const Value t84762[] = {S37_41328, Value(42.0), Value(12.5), TX(4828), made(SHAPE(1068), {DIN3_41254, TX(4831)})}; invoke(t84761, NM(2466), SITE(55162), t84762, uint32_t(5)); }); });
(void)({ const Value t84763 = p_41327; ({ const Value t84764[] = {TX(4832), Value((-69.0)), Value(46.0), Value(8.0), TX(4833)}; invoke(t84763, NM(570), SITE(55163), t84764, uint32_t(5)); }); });
(void)({ const Value t84765 = p_41327; ({ const Value t84766[] = {add(TX(4834), get(S37_41328, NM(2467), SITE(55164))), Value((-69.0)), Value(12.0), Value(7.0), TX(4833)}; invoke(t84765, NM(570), SITE(55165), t84766, uint32_t(5)); }); });
(void)f5986(p_41327, 69.0, 27.0, 65.0, f5980(D9_41329), undefined, figured_41270, LEAN0_41261, U2_41253);
(void)({ const Value t84767 = p_41327; ({ const Value t84768[] = {get(U2_41253, NM(97), SITE(55166)), Value(69.0), Value(46.0), Value(8.0), TX(4833)}; invoke(t84767, NM(570), SITE(55167), t84768, uint32_t(5)); }); });
for (Walk t84769(({ const Value t84771 = listed({TX(4791), TX(3581), TX(4792)}); invoke(t84771, NM(3), SITE(55168), nullptr, uint32_t(0)); })); t84769.next();) { const Value t84770 = listOf(t84769.now()); Value i_41333 = element(t84770, 0.0); Value n3_41334 = element(t84770, 1.0);
{
double X_41335 = ((num(i_41333) - 1.0) * 60.0);
(void)({ const Value t84772 = p_41327; ({ const Value t84773[] = {Value(X_41335), Value((-65.0)), Value(22.0), TX(4827)}; invoke(t84772, NM(215), SITE(55169), t84773, uint32_t(4)); }); });
(void)({ const Value t84774 = p_41327; ({ const Value t84775[] = {Value(X_41335), Value((-65.0)), Value(20.0), Value((-62.0)), Value(62.0), made(SHAPE(1069), {Value(4.0), n3_41334, TX(4835), Value(1.4), TX(4828), Value(7.4), Value(0.5), (truthy(i_41333) ? TX(4830) : null)})}; invoke(t84774, NM(1114), SITE(55170), t84775, uint32_t(6)); }); });
}
}
return undefined;
}
// live 2781
Value w6036(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_41248 = c.fn->held_()[0]; const Value water5_41247 = c.fn->held_()[1]; const Value oilP2_41245 = c.fn->held_()[2]; const Value clk2_41242 = c.fn->held_()[3]; const Value clamp51_41244 = c.fn->held_()[4]; const Value SOFT7_41259 = c.fn->held_()[5]; const Value U2_41253 = c.fn->held_()[6];  Value p_41637 = c[0]; Value S37_41638 = c[1]; Value D9_41639 = c[2]; Value v_41640 = c[3]; 
Value t_41641 = get(v_41640, NM(104), SITE(55725)); Value N8_41642 = TX(5099); Value hub2_41643 = TX(5100);
(void)({ const Value t85743 = listed({({ const Value t85740[] = {t_41641, D9_41639}; call(fuel2_41248, undefined, t85740, uint32_t(2)); }), ({ const Value t85741[] = {t_41641}; call(water5_41247, undefined, t85741, uint32_t(1)); }), ({ const Value t85742[] = {t_41641}; call(oilP2_41245, undefined, t85742, uint32_t(1)); })}); ({ const Value t85744[] = {Value(function(w6037, "", 2, {p_41637, clk2_41242, clamp51_41244, N8_41642, hub2_41643, self}, 2))}; invoke(t85743, NM(12), SITE(55726), t85744, uint32_t(1)); }); });
(void)f5979(p_41637, get(v_41640, NM(879), SITE(55727)), Value((-96.0)), Value(34.0), 13.0, 3.0, undefined, undefined, SOFT7_41259);
(void)({ Value t85747 = get(v_41640, NM(57), SITE(55728)); f5979(p_41637, t85747, Value(40.0), Value(34.0), 13.0, 1.0, ({ const Value t85745 = v_41640; ({ const Value t85746[] = {TX(4816), TX(4836)}; invoke(t85745, NM(205), SITE(55729), t85746, uint32_t(2)); }); }), undefined, SOFT7_41259); });
for (Walk t85748(listed({listed({Value((-96.0)), ({ const Value t85750[] = {Value(((-132.0) + (264.0 * num(f5984(v_41640, f5980(D9_41639), clamp51_41244, U2_41253)))))}; call(clk2_41242, undefined, t85750, uint32_t(1)); })}), listed({Value(40.0), ({ const Value t85751 = p_41637; ({ const Value t85752[] = {S37_41638, get(v_41640, NM(28), SITE(55730))}; invoke(t85751, NM(1369), SITE(55731), t85752, uint32_t(2)); }); })})})); t85748.next();) { const Value t85749 = listOf(t85748.now()); Value X_41648 = element(t85749, 0.0); Value w_41649 = element(t85749, 1.0);
{
(void)({ const Value t85753 = p_41637; ({ const Value t85754[] = {X_41648, Value((-6.0)), w_41649, TX(4837), Value(52.0), Value(3.8), N8_41642, Value(8.0)}; invoke(t85753, NM(527), SITE(55732), t85754, uint32_t(8)); }); });
(void)({ const Value t85755 = p_41637; ({ const Value t85756[] = {X_41648, Value((-6.0)), Value(7.4), hub2_41643}; invoke(t85755, NM(215), SITE(55733), t85756, uint32_t(4)); }); });
(void)({ const Value t85757 = p_41637; ({ const Value t85758[] = {X_41648, Value((-6.0)), Value(7.4), Value(1.0), TX(5101)}; invoke(t85757, NM(313), SITE(55734), t85758, uint32_t(5)); }); });
}
}
return undefined;
}
// max 3177
Value w6069(const Call& c) { (void)c;      
return Value(10000.0);
}
// back 3580
Value w6104(const Call& c) { (void)c; Value self = c.self;  const Value figured_41270 = c.fn->held_()[0]; const Value U2_41253 = c.fn->held_()[1]; const Value clk2_41242 = c.fn->held_()[2];  Value p_42136 = c[0]; Value S37_42137 = c[1]; Value D9_42138 = c[2]; 
Value W8_42139 = TX(5317); Value st4_42140 = made(SHAPE(1042), {Value(0.74), Value(0.14), Value(0.6)});
(void)({ const Value t86965 = p_42136; ({ const Value t86966[] = {row({-190.0, 88.0, -188.0, -74.0, -176.0, -90.0, 176.0, -90.0, 188.0, -74.0, 190.0, 88.0}), listed({Value(8.0), Value(10.0), Value(14.0), Value(14.0), Value(10.0), Value(8.0)}), ({ const Value t86967 = p_42136; ({ const Value t86968[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(88.0), TX(5318), TX(5186), TX(5261)}; invoke(t86967, NM(1043), SITE(56433), t86968, uint32_t(7)); }); }), TX(5190), Value(1.4)}; invoke(t86965, NM(250), SITE(56434), t86966, uint32_t(5)); }); });
(void)({ const Value t86969 = get(p_42136, NM(0), SITE(56435)); ({ const Value t86970[] = {listed({Value(3.0), Value(2.4)})}; invoke(t86969, NM(1105), SITE(56436), t86970, uint32_t(1)); }); });
(void)({ const Value t86971 = TX(5319); set(get(p_42136, NM(0), SITE(56437)), NM(140), t86971, SITE(56438)); t86971; });
(void)({ const double t86972 = 0.8; set(get(p_42136, NM(0), SITE(56439)), NM(144), Value(t86972), SITE(56440)); t86972; });
(void)({ const Value t86973 = get(p_42136, NM(0), SITE(56441)); ({ const Value t86974[] = {Value((-183.0)), Value((-82.0)), Value(366.0), Value(163.0)}; invoke(t86973, NM(338), SITE(56442), t86974, uint32_t(4)); }); });
(void)({ const Value t86975 = get(p_42136, NM(0), SITE(56443)); ({ const Value t86976[] = {Value(array())}; invoke(t86975, NM(1105), SITE(56444), t86976, uint32_t(1)); }); });
(void)({ const Value t86977 = p_42136; ({ const Value t86978[] = {Value((-177.0)), Value((-75.0)), Value(354.0), Value(149.0), Value(5.0), TX(4827), TX(5320), Value(1.0)}; invoke(t86977, NM(212), SITE(56445), t86978, uint32_t(8)); }); });
for (Walk t86979(({ Arr* t86981 = array(3); t86981->push(listed({Value((-57.0)), Value(14.0), Value(56.0)})); t86981->push(listed({Value(57.0), Value(14.0), Value(56.0)})); spread(t86981, ({ const Value t86982 = get(self, NM(1135), SITE(56446)); ({ const Value t86983[] = {Value(function(w6105, "", 1, {}, 2))}; invoke(t86982, NM(41), SITE(56447), t86983, uint32_t(1)); }); })); Value{t86981}; })); t86979.next();) { const Value t86980 = listOf(t86979.now()); Value x_42142 = element(t86980, 0.0); Value y_42143 = element(t86980, 1.0); Value r_42144 = element(t86980, 2.0);
{
(void)({ const Value t86984 = p_42136; ({ const Value t86985[] = {x_42142, y_42143, r_42144, Value(1.4), TX(5321)}; invoke(t86984, NM(313), SITE(56448), t86985, uint32_t(5)); }); });
(void)({ const Value t86986 = p_42136; ({ const Value t86987[] = {x_42142, y_42143, Value((num(r_42144) - 1.0)), TX(5073)}; invoke(t86986, NM(215), SITE(56449), t86987, uint32_t(4)); }); });
}
}
(void)({ const Value t86988 = p_42136; ({ const Value t86989[] = {S37_42137, Value((num(get(S37_42137, NM(1079), SITE(56450))) - 500.0)), get(S37_42137, NM(1079), SITE(56451)), Value(50.4), Value(4.0), TX(5322)}; invoke(t86988, NM(881), SITE(56452), t86989, uint32_t(6)); }); });
(void)({ const Value t86990 = p_42136; ({ const Value t86991[] = {S37_42137, get(S37_42137, NM(1079), SITE(56453)), get(S37_42137, NM(260), SITE(56454)), Value(50.4), Value(4.0), TX(5251)}; invoke(t86990, NM(881), SITE(56455), t86991, uint32_t(6)); }); });
(void)({ const Value t86992 = p_42136; ({ const Value t86993[] = {S37_42137, Value(53.0), made(SHAPE(1094), {listed({Value(8.0), Value(5.0), Value(3.0)}), listed({Value(2.4), Value(1.4), Value(0.8)}), listed({W8_42139, W8_42139, TX(5313)}), Value(5.0), TX(5093)})}; invoke(t86992, NM(2465), SITE(56456), t86993, uint32_t(3)); }); });
(void)({ const Value t86994 = p_42136; ({ const Value t86995[] = {S37_42137, Value(36.0), Value(8.8), W8_42139, made(SHAPE(1068), {st4_42140, TX(5093)})}; invoke(t86994, NM(2466), SITE(56457), t86995, uint32_t(5)); }); });
(void)({ const Value t86996 = p_42136; ({ const Value t86997[] = {add(add(TX(4834), get(S37_42137, NM(2467), SITE(56458))), TX(5323)), Value(57.0), Value(32.0), Value(6.0), TX(5250), made(SHAPE(1071), {Value(40.0)})}; invoke(t86996, NM(570), SITE(56459), t86997, uint32_t(6)); }); });
(void)({ const Value t86998[] = {p_42136, Value((-57.0)), Value(14.0), Value(53.0), Value(f5980(D9_42138)), made(SHAPE(1093), {Value((-125.0)), Value(125.0), Value(80.0), Value(7.4), st4_42140, listed({Value(0.14), Value(0.085)}), listed({Value(2.4), Value(1.4)}), Value(0.68), Value(0.3)})}; call(figured_41270, undefined, t86998, uint32_t(6)); });
(void)({ const Value t86999 = p_42136; ({ const Value t87000[] = {get(U2_41253, NM(97), SITE(56460)), Value((-57.0)), Value(32.0), Value(6.4), TX(5250)}; invoke(t86999, NM(570), SITE(56461), t87000, uint32_t(5)); }); });
for (Walk t87001(({ const Value t87004 = get(self, NM(1135), SITE(56462)); invoke(t87004, NM(3), SITE(56463), nullptr, uint32_t(0)); })); t87001.next();) { const Value t87002 = listOf(t87001.now()); Value i_42145 = element(t87002, 0.0); const Value t87003 = listOf(element(t87002, 1.0)); Value X_42146 = element(t87003, 0.0); Value y_42147 = element(t87003, 1.0); Value n3_42148 = element(t87003, 2.0); Value a2_42149 = element(t87003, 3.0); Value b_42150 = element(t87003, 4.0); Value r_42151 = element(t87003, 5.0);
{
double f3_42152 = (num(r_42151) / 26.0);
{ double k_42153 = 0.0;
for (; (k_42153 <= 8.0); (k_42153 = (k_42153 + 1.0))) {
{
Value w_42154 = ({ const Value t87006[] = {Value(((-120.0) + (30.0 * k_42153)))}; call(clk2_41242, undefined, t87006, uint32_t(1)); }); double c2_42155 = std::cos(num(w_42154)); double s2_42156 = std::sin(num(w_42154)); bool q2_42157 = (Jmod(k_42153, 4.0) == 0.0);
(void)({ const Value t87007 = p_42136; ({ const Value t87008[] = {(((equal(i_42145, Value(1.0)) || equal(i_42145, Value(3.0))) ? (k_42153 == 8.0) : (k_42153 == 0.0)) ? TX(5254) : W8_42139), Value((q2_42157 ? 1.9 : 1.0)), add(X_42146, Value((c2_42155 * num(r_42151)))), add(y_42147, Value((s2_42156 * num(r_42151)))), add(X_42146, Value(((c2_42155 * (q2_42157 ? 20.0 : 22.6)) * f3_42152))), add(y_42147, Value(((s2_42156 * (q2_42157 ? 20.0 : 22.6)) * f3_42152)))}; invoke(t87007, NM(204), SITE(56464), t87008, uint32_t(6)); }); });
}
} }
if (equal(a2_42149, TX(1877))) {
{
(void)({ const Value t87009 = p_42136; ({ const Value t87010[] = {a2_42149, Value((num(X_42146) - 13.6)), add(y_42147, Value(11.0)), Value(7.0), W8_42139, made(SHAPE(102), {Value(5.0)})}; invoke(t87009, NM(570), SITE(56465), t87010, uint32_t(6)); }); });
(void)({ const Value t87011 = p_42136; ({ const Value t87012[] = {b_42150, add(X_42146, Value(13.6)), add(y_42147, Value(11.0)), Value(7.0), W8_42139, made(SHAPE(102), {Value(5.0)})}; invoke(t87011, NM(570), SITE(56466), t87012, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t87013 = p_42136; ({ const Value t87014[] = {a2_42149, Value((num(X_42146) - (13.6 * f3_42152))), add(y_42147, Value((14.0 * f3_42152))), Value(6.0), W8_42139, made(SHAPE(1086), {Value(0.58), Value(0.14), Value(1.0), Value((15.0 * f3_42152))})}; invoke(t87013, NM(2464), SITE(56467), t87014, uint32_t(6)); }); });
(void)({ const Value t87015 = p_42136; ({ const Value t87016[] = {b_42150, add(X_42146, Value((13.6 * f3_42152))), add(y_42147, Value((14.0 * f3_42152))), Value(6.0), W8_42139, made(SHAPE(1086), {Value(0.58), Value(0.14), Value(1.0), Value((15.0 * f3_42152))})}; invoke(t87015, NM(2464), SITE(56468), t87016, uint32_t(6)); }); });
}
}
(void)({ const Value t87017 = p_42136; ({ const Value t87018[] = {({ const Value t87019 = n3_42148; truthy(t87019) ? t87019 : TX(3581); }), X_42146, add(y_42147, Value((21.5 * f3_42152))), Value(5.0), TX(5250), made(SHAPE(1085), {Value(22.0), Value(4.0)})}; invoke(t87017, NM(570), SITE(56469), t87018, uint32_t(6)); }); });
}
}
return undefined;
}
// live 6817
Value w6360(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_43590 = c[0]; Value S37_43591 = c[1]; Value D9_43592 = c[2]; Value v_43593 = c[3]; 
Value e_43594 = ({ const Value t90820 = self; ({ const Value t90821[] = {({ const Value t90822[] = {Value(({ Value t90823 = get(v_43593, NM(28), SITE(58851)); (num(t90823) / num(get(S37_43591, NM(260), SITE(58852)))); }))}; call(G.clamp3_169, undefined, t90822, uint32_t(1)); })}; invoke(t90820, NM(90), SITE(58853), t90821, uint32_t(1)); }); });
(void)({ const Value t90824 = p_43590; ({ const Value t90825[] = {Value((-139.0)), Value((-7.0)), add(e_43594, Value(139.0)), Value(20.0), ({ const Value t90826 = p_43590; ({ const Value t90827[] = {Value(0.0), Value((-7.0)), Value(0.0), Value(13.0), TX(5910), TX(5479), TX(5911)}; invoke(t90826, NM(1043), SITE(58854), t90827, uint32_t(7)); }); })}; invoke(t90824, NM(235), SITE(58855), t90825, uint32_t(5)); }); });
(void)({ const Value t90828 = p_43590; ({ const Value t90829[] = {TX(5912), Value(1.4), e_43594, Value((-7.0)), e_43594, Value(13.0)}; invoke(t90828, NM(204), SITE(58856), t90829, uint32_t(6)); }); });
(void)({ const Value t90830 = p_43590; ({ const Value t90831[] = {get(v_43593, NM(57), SITE(58857)), Value((-33.0)), Value(41.0), Value(17.0), ({ const Value t90832 = v_43593; ({ const Value t90833[] = {TX(5906), TX(5913)}; invoke(t90832, NM(205), SITE(58858), t90833, uint32_t(2)); }); }), ({ Obj* t90834 = object(2); copyInto(t90834, G.SANS_191); t90834->put(NM(2435), Value(20.0)); Value{t90834}; })}; invoke(t90830, NM(2464), SITE(58859), t90831, uint32_t(6)); }); });
(void)({ const Value t90835 = p_43590; ({ const Value t90836[] = {get(v_43593, NM(879), SITE(58860)), Value(15.5), Value(41.0), Value(17.0), TX(5906), ({ Obj* t90837 = object(2); copyInto(t90837, G.SANS_191); t90837->put(NM(2435), Value(52.0)); Value{t90837}; })}; invoke(t90835, NM(2464), SITE(58861), t90836, uint32_t(6)); }); });
(void)({ const Value t90838 = p_43590; ({ const Value t90839[] = {get(v_43593, NM(2473), SITE(58862)), Value(64.0), Value(47.0), Value(9.0), TX(5908), made(SHAPE(1071), {Value(34.0)})}; invoke(t90838, NM(60), SITE(58863), t90839, uint32_t(6)); }); });
return undefined;
}
// back 6835
Value w6361(const Call& c) { Globals& G = *now_; (void)c;     Value p_43595 = c[0]; Value S37_43596 = c[1]; 
(void)({ const Value t90840 = p_43595; ({ const Value t90841[] = {Value((-123.0)), Value((-99.0)), Value(246.0), Value(198.0), Value(22.0), ({ const Value t90842 = p_43595; ({ const Value t90843[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5373), TX(5146)}; invoke(t90842, NM(1043), SITE(58864), t90843, uint32_t(6)); }); }), TX(5490), Value(1.4)}; invoke(t90840, NM(212), SITE(58865), t90841, uint32_t(8)); }); });
(void)({ const Value t90844 = p_43595; ({ const Value t90845[] = {Value((-90.0)), Value((-88.0)), Value(108.0), Value(176.0), Value(12.0), ({ const Value t90846 = p_43595; ({ const Value t90847[] = {Value((-36.0)), Value(0.0), Value(80.0)}; invoke(t90846, NM(1028), SITE(58866), t90847, uint32_t(3)); }); })}; invoke(t90844, NM(212), SITE(58867), t90845, uint32_t(6)); }); });
(void)({ const Value t90848 = p_43595; ({ const Value t90849[] = {Value((-84.0)), Value((-82.0)), Value(96.0), Value(164.0), Value(8.0), TX(4818)}; invoke(t90848, NM(212), SITE(58868), t90849, uint32_t(6)); }); });
for (Walk t90850(listed({listed({Value((-86.0)), Value(48.0)}), listed({Value((-24.0)), Value(58.0)})})); t90850.next();) { const Value t90851 = listOf(t90850.now()); Value y_43597 = element(t90851, 0.0); Value h4_43598 = element(t90851, 1.0);
{
(void)({ const Value t90852 = p_43595; ({ const Value t90853[] = {Value(38.0), y_43597, Value(70.0), h4_43598, Value(8.0), ({ const Value t90854 = p_43595; ({ const Value t90855[] = {Value(73.0), add(y_43597, Value(20.0)), Value(40.0)}; invoke(t90854, NM(1028), SITE(58869), t90855, uint32_t(3)); }); })}; invoke(t90852, NM(212), SITE(58870), t90853, uint32_t(6)); }); });
(void)({ const Value t90856 = p_43595; ({ const Value t90857[] = {Value(42.0), add(y_43597, Value(4.0)), Value(62.0), Value((num(h4_43598) - 8.0)), Value(5.0), TX(4844)}; invoke(t90856, NM(212), SITE(58871), t90857, uint32_t(6)); }); });
}
}
(void)({ const Value t90858 = p_43595; ({ const Value t90859[] = {TX(5032), Value(73.0), Value((-31.0)), Value(7.4), TX(5426), made(SHAPE(1139), {TX(5276), Value(5.0)})}; invoke(t90858, NM(570), SITE(58872), t90859, uint32_t(6)); }); });
(void)({ const Value t90860 = p_43595; ({ const Value t90861[] = {add(TX(5081), get(S37_43596, NM(2467), SITE(58873))), Value(73.0), Value(53.0), Value(8.0), TX(5914), made(SHAPE(1128), {TX(5276), Value(700.0), Value(5.0), Value(68.0)})}; invoke(t90860, NM(570), SITE(58874), t90861, uint32_t(6)); }); });
(void)({ const Value t90862 = p_43595; ({ const Value t90863[] = {Value(42.0), Value(63.0), Value(62.0), Value(2.4), TX(5156)}; invoke(t90862, NM(235), SITE(58875), t90863, uint32_t(5)); }); });
(void)({ const Value t90864 = p_43595; ({ const Value t90865[] = {Value((Jround((num(get(S37_43596, NM(1079), SITE(58876))) / 100.0)) * 100.0)), Value(73.0), Value(76.0), Value(11.0), TX(5915), ({ Obj* t90866 = object(2); copyInto(t90866, G.SANS_191); t90866->put(NM(2435), Value(60.0)); Value{t90866}; })}; invoke(t90864, NM(2464), SITE(58877), t90865, uint32_t(6)); }); });
return undefined;
}
// townAt 8058
Value w6442(const Call& c) { (void)c;     Value K_43974 = c[0]; Value X_43975 = c[1]; 
return ({ const Value t91748 = get(K_43974, NM(183), SITE(59629)); ({ const Value t91749[] = {Value(function(w6443, "", 1, {X_43975}, 2))}; invoke(t91748, NM(332), SITE(59630), t91749, uint32_t(1)); }); });
}
// make 9139
Value w6493(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_44158 = c[0]; Value kind3_44159 = c[1]; Value name_44160 = c[2]; Value i_44161 = c[3]; Value t91995 = c[4]; if (t91995.undef()) t91995 = Value(0.0); Value t_44162 = t91995; 
Value w_44163 = get(self, NM(30), SITE(59802)); Value sd_44164 = get(w_44163, NM(86), SITE(59803)); Value k_44166 = element(G.KIND2_325, kind3_44159); Value RG_44167 = get(get(w_44163, NM(63), SITE(59804)), NM(371), SITE(59805)); Value half5_44168 = ({ const Value t91996[] = {f6494(2.0, sd_44164, i_44161, t_44162), get(k_44166, NM(321), SITE(59806))}; call(G.pick_328, undefined, t91996, uint32_t(2)); }); Value near13_44169 = ({ const Value t91997[] = {f6494(3.0, sd_44164, i_44161, t_44162), get(k_44166, NM(183), SITE(59807))}; call(G.pick_328, undefined, t91997, uint32_t(2)); }); Value b_44170 = made(SHAPE(1150), {s2_44158, kind3_44159, k_44166, half5_44168, near13_44169, (truthy(get(k_44166, NM(311), SITE(59810))) ? add(near13_44169, ({ const Value t91998[] = {f6494(4.0, sd_44164, i_44161, t_44162), get(k_44166, NM(271), SITE(59808))}; call(G.pick_328, undefined, t91998, uint32_t(2)); })) : Value((num(near13_44169) * num(({ const Value t91999[] = {f6494(4.0, sd_44164, i_44161, t_44162), get(k_44166, NM(312), SITE(59809))}; call(G.pick_328, undefined, t91999, uint32_t(2)); }))))), add(Value((num(i_44161) * 7.0)), t_44162), name_44160});
for (Walk t92000(listed({Value((-1.6)), Value((-1.15)), Value((-0.6)), Value(0.0), Value(0.6), Value(1.15), Value(1.6)})); t92000.next();) { Value u_44172 = t92000.now();
{
Value R3_44173 = ({ const Value t92001 = w_44163; ({ const Value t92002[] = {add(s2_44158, Value((num(u_44172) * num(half5_44168))))}; invoke(t92001, NM(379), SITE(59811), t92002, uint32_t(1)); }); });
for (Walk t92003(listed({element(R3_44173, 0.0), element(R3_44173, 1.0)})); t92003.next();) { Value q2_44174 = t92003.now();
if (truthy(({ const bool t92007 = !equal(q2_44174, name_44160); !t92007 ? Value(t92007) : ({ const Value t92006 = ({ const Value t92005 = ({ const Value t92004 = get(element(RG_44167, q2_44174), NM(439), SITE(59812)); truthy(t92004) ? t92004 : get(element(RG_44167, q2_44174), NM(400), SITE(59813)); }); truthy(t92005) ? t92005 : get(element(RG_44167, q2_44174), NM(79), SITE(59814)); }); truthy(t92006) ? t92006 : get(element(RG_44167, q2_44174), NM(109), SITE(59815)); }); }))) {
return null;
}
}
}
}
for (Walk t92008(({ const Value t92009 = w_44163; ({ const Value t92010[] = {Value(((num(s2_44158) - (num(half5_44168) * 1.2)) - 300.0)), add(add(s2_44158, Value((num(half5_44168) * 1.2))), Value(300.0))}; invoke(t92009, NM(73), SITE(59816), t92010, uint32_t(2)); }); })); t92008.next();) { Value o_44175 = t92008.now();
{
Value a2_44176 = get(o_44175, NM(64), SITE(59817)); Value e_44177 = ({ const Value t92011 = get(o_44175, NM(65), SITE(59818)); !t92011.none() ? t92011 : get(o_44175, NM(64), SITE(59819)); });
if (equal(get(o_44175, NM(9), SITE(59820)), TX(165))) {
{
if (((equal(get(o_44175, NM(149), SITE(59821)), TX(174)) && !equal(kind3_44159, TX(2141))) || ((({ Value t92012 = get(o_44175, NM(88), SITE(59822)); less(t92012, Value((num(near13_44169) * 0.62)), 1); }) && ({ Value t92013 = get(o_44175, NM(88), SITE(59823)); less(t92013, Value((num(get(b_44170, NM(312), SITE(59824))) * 1.12)), 0); })) && ({ double t92014 = std::fabs((num(a2_44176) - num(s2_44158))); less(Value(t92014), add(half5_44168, Value(60.0)), 0); })))) {
return null;
}
}
} else {
if (((((((((equal(get(o_44175, NM(9), SITE(59825)), TX(44)) || equal(get(o_44175, NM(9), SITE(59826)), TX(45))) || equal(get(o_44175, NM(9), SITE(59827)), TX(17))) || equal(get(o_44175, NM(9), SITE(59828)), TX(18))) || equal(get(o_44175, NM(9), SITE(59829)), TX(40))) || equal(get(o_44175, NM(9), SITE(59830)), TX(46))) && less(e_44177, Value(((num(s2_44158) - num(half5_44168)) - 60.0)), 1)) && less(a2_44176, add(add(s2_44158, half5_44168), Value(60.0)), 0)) && !(less(near13_44169, Value(2000.0), 1) && !equal(get(o_44175, NM(9), SITE(59831)), TX(40))))) {
return null;
}
}
}
}
{ double q2_44178 = 0.0;
for (; (q2_44178 < 4.0); (q2_44178 = (q2_44178 + 1.0)), (void)({ const Value t92015 = b_44170; const Value t92017 = get(t92015, NM(321), SITE(59832)); const double t92018 = (num(t92017) * 0.7); set(t92015, NM(321), Value(t92018), SITE(59833)); t92018; })) {
if (truthy(({ const Value t92020 = self; ({ const Value t92021[] = {b_44170, ({ const Value t92022[] = {f6494(5.0, sd_44164, i_44161, t_44162), get(k_44166, NM(429), SITE(59834))}; call(G.pick_328, undefined, t92022, uint32_t(2)); })}; invoke(t92020, NM(401), SITE(59835), t92021, uint32_t(2)); }); }))) {
return b_44170;
}
} }
return null;
}
// over 9853
Value w6549(const Call& c) { (void)c;     Value terrace4_44520 = c[0]; 
return Value(function(w6550, "", 9, {terrace4_44520}, 2));
}
// paintChurch 10393
Value w6592(const Call& c) { Globals& G = *now_; (void)c;     Value P14_44771 = c[0]; Value kind3_44772 = c[1]; Value G15_44773 = c[2]; Value r_44774 = c[3]; Value seed2_44775 = c[4]; 
return ({ const Value t93567 = P14_44771; ({ const Value t93568[] = {Value(Jmax(0.0, ((num(G15_44773) - num(get(element(G.CHURCH_379, kind3_44772), NM(30), SITE(60835)))) / 2.0))), Value(function(w6593, "", 0, {kind3_44772, P14_44771, r_44774, seed2_44775}, 2))}; invoke(t93567, NM(208), SITE(60836), t93568, uint32_t(2)); }); });
}
// P14 11623
Value f6695(double t_45398, Value z_45392, double z2_45394, Value i_45387, double up6_45393, Value K_45386, double w_45395) { Globals& G = *now_; 
Value Z6_45399 = ({ const Value t95125[] = {z_45392, Value(z2_45394), Value(t_45398)}; call(G.mix_26, undefined, t95125, uint32_t(3)); }); Value X_45400 = ({ Value t95126 = add(get(i_45387, NM(64), SITE(61902)), Value(((up6_45393 * 150.0) * t_45398))); add(t95126, Value(((26.0 * std::sin(num(add(Value((t_45398 * 7.0)), get(i_45387, NM(86), SITE(61903)))))) * t_45398))); });
return listed({({ const Value t95127 = K_45386; ({ const Value t95128[] = {X_45400, Z6_45399}; invoke(t95127, NM(268), SITE(61904), t95128, uint32_t(2)); }); }), ({ const Value t95129 = K_45386; ({ const Value t95130[] = {add(({ const Value t95131 = get(K_45386, NM(63), SITE(61905)); ({ const Value t95132[] = {X_45400, Z6_45399}; invoke(t95131, NM(6), SITE(61906), t95132, uint32_t(2)); }); }), Value(1.0)), Z6_45399}; invoke(t95129, NM(269), SITE(61907), t95130, uint32_t(2)); }); }), Value((({ double t95133 = (w_45395 * num(get(K_45386, NM(166), SITE(61908)))); (t95133 / num(add(Z6_45399, get(K_45386, NM(257), SITE(61909))))); }) * (0.7 + (0.3 * std::cos((t_45398 * 5.0))))))});
}
// function 13750
Value w6812(const Call& c) { (void)c;     const Value t98156 = listOf(c[0]); Value a2_46357 = element(t98156, 0.0); Value b_46358 = element(t98156, 1.0); 
return listed({a2_46357, Value((num(b_46358) - 7.0))});
}
// heather 16442
Value w7030(const Call& c) { (void)c;     Value i_47646 = c[0]; 
return Value(function(w7031, "", 1, {i_47646}, 2));
}
// juniper 16474
Value w7035(const Call& c) { (void)c;     Value set7_47669 = c[0]; Value h4_47670 = c[1]; 
return ({ const Value t101575[] = {Value(5.0), Value(function(w7036, "", 1, {h4_47670}, 2))}; call(set7_47669, undefined, t101575, uint32_t(2)); });
}
// function 17957
Value w7076(const Call& c) { Globals& G = *now_; (void)c;     Value i_47774 = c[0]; 
double row7_47775 = Jmod(num(i_47774), 6.0); double y_47776 = (1.36 + (row7_47775 * 0.36)); double a2_47777 = ({ double t101691 = (less(i_47774, Value(6.0), 0) ? (-11.75) : (-5.05)); (t101691 + (0.3 * num(({ const Value t101690[] = {i_47774, Value(61.0)}; call(G.hash_29, undefined, t101690, uint32_t(2)); })))); }); double b_47778 = ({ double t101693 = (less(i_47774, Value(6.0), 0) ? (-5.75) : 1.05); (t101693 - (0.35 * num(({ const Value t101692[] = {i_47774, Value(62.0)}; call(G.hash_29, undefined, t101692, uint32_t(2)); })))); });
return glue({TX(1625), ({ const Value t101694 = Value(a2_47777); ({ const Value t101695[] = {Value(2.0)}; invoke(t101694, NM(157), SITE(66152), t101695, uint32_t(1)); }); }), TX(190), ({ const Value t101696 = Value((y_47776 + 0.02)); ({ const Value t101697[] = {Value(2.0)}; invoke(t101696, NM(157), SITE(66153), t101697, uint32_t(1)); }); }), TX(1507), ({ const Value t101698 = Value((a2_47777 - 0.06)); ({ const Value t101699[] = {Value(2.0)}; invoke(t101698, NM(157), SITE(66154), t101699, uint32_t(1)); }); }), TX(190), ({ const Value t101700 = Value((y_47776 + 0.18)); ({ const Value t101701[] = {Value(2.0)}; invoke(t101700, NM(157), SITE(66155), t101701, uint32_t(1)); }); }), TX(190), ({ const Value t101702 = Value(a2_47777); ({ const Value t101703[] = {Value(2.0)}; invoke(t101702, NM(157), SITE(66156), t101703, uint32_t(1)); }); }), TX(190), ({ const Value t101704 = Value((y_47776 + 0.35)); ({ const Value t101705[] = {Value(2.0)}; invoke(t101704, NM(157), SITE(66157), t101705, uint32_t(1)); }); }), TX(1878), ({ const Value t101706 = Value(b_47778); ({ const Value t101707[] = {Value(2.0)}; invoke(t101706, NM(157), SITE(66158), t101707, uint32_t(1)); }); }), TX(190), ({ const Value t101708 = Value((y_47776 + 0.32)); ({ const Value t101709[] = {Value(2.0)}; invoke(t101708, NM(157), SITE(66159), t101709, uint32_t(1)); }); }), TX(1507), ({ const Value t101710 = Value((b_47778 + 0.05)); ({ const Value t101711[] = {Value(2.0)}; invoke(t101710, NM(157), SITE(66160), t101711, uint32_t(1)); }); }), TX(190), ({ const Value t101712 = Value((y_47776 + 0.18)); ({ const Value t101713[] = {Value(2.0)}; invoke(t101712, NM(157), SITE(66161), t101713, uint32_t(1)); }); }), TX(190), ({ const Value t101714 = Value(b_47778); ({ const Value t101715[] = {Value(2.0)}; invoke(t101714, NM(157), SITE(66162), t101715, uint32_t(1)); }); }), TX(190), ({ const Value t101716 = Value((y_47776 + 0.04)); ({ const Value t101717[] = {Value(2.0)}; invoke(t101716, NM(157), SITE(66163), t101717, uint32_t(1)); }); }), TX(3439)});
}
// constructor 19074
Value w7136(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T4_47962 = c[0]; 
(void)({ const Value t102200 = T4_47962; set(self, NM(809), t102200, SITE(66634)); t102200; });
(void)({ const Value t102201 = Value(object()); set(self, NM(2555), t102201, SITE(66635)); t102201; });
(void)({ const Value t102202 = construct(global(NM(375), SITE(66636)), nullptr, uint32_t(0)); set(self, NM(2556), t102202, SITE(66637)); t102202; });
(void)({ const Value t102203 = Value(array()); set(self, NM(940), t102203, SITE(66638)); t102203; });
(void)({ const Value t102204 = construct(global(NM(375), SITE(66639)), nullptr, uint32_t(0)); set(self, NM(586), t102204, SITE(66640)); t102204; });
(void)({ const Value t102207 = ({ const Value t102205 = global(NM(136), SITE(66641)); ({ const Value t102206[] = {made(SHAPE(10), {Value(32.0)}), Value(function(w7137, "", 2, {}, 2))}; invoke(t102205, NM(80), SITE(66642), t102206, uint32_t(2)); }); }); set(self, NM(450), t102207, SITE(66643)); t102207; });
(void)({ const Value t102208 = Value(array()); set(self, NM(37), t102208, SITE(66644)); t102208; });
(void)({ const double t102209 = 0.0; set(self, NM(2006), Value(t102209), SITE(66645)); t102209; });
(void)({ const Value t102210 = made(SHAPE(1237), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(2180), t102210, SITE(66646)); t102210; });
(void)({ const double t102211 = (-1.0); set(self, NM(1821), Value(t102211), SITE(66647)); t102211; });
(void)({ const Value t102212 = self; invoke(t102212, NM(1254), SITE(66648), nullptr, uint32_t(0)); });
return self;
}
// function 19325
Value w7163(const Call& c) { (void)c;   const Value s2_48082 = c.fn->held_()[0];  Value o_48100 = c[0]; 
return Value((less(get(o_48100, NM(64), SITE(67089)), s2_48082, 0) && ({ Value t102640 = get(o_48100, NM(64), SITE(67090)); less(t102640, Value((num(s2_48082) - 130.0)), 1); })));
}
// function 19407
Value w7173(const Call& c) { (void)c;   const Value S37_48138 = c.fn->held_()[0]; const Value T4_48135 = c.fn->held_()[1];  Value o_48146 = c[0]; 
return ({ const Value t102778 = ({ const Value t102775 = ({ const Value t102772 = get(o_48146, NM(882), SITE(67214)); !truthy(t102772) ? t102772 : Value(!truthy(get(o_48146, NM(502), SITE(67215)))); }); !truthy(t102775) ? t102775 : Value(!truthy(({ const Value t102773 = S37_48138; ({ const Value t102774[] = {o_48146}; invoke(t102773, NM(10), SITE(67216), t102774, uint32_t(1)); }); }))); }); !truthy(t102778) ? t102778 : Value(({ double t102777 = std::fabs(({ Value t102776 = get(o_48146, NM(64), SITE(67217)); (num(t102776) - num(get(T4_48135, NM(64), SITE(67218)))); })); (t102777 < f7172(o_48146)); })); });
}
// add 21059
Value w7327(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_48987 = c[0]; Value dir_48988 = c[1]; Value p_48989 = c[2]; Value lane3_48990 = c[3]; Value art2_48991 = c[4]; Value who4_48992 = c[5]; Value prep_48993 = c[6]; 
const Value t104959 = listOf(({ const Value t104958 = who4_48992; truthy(t104958) ? t104958 : ({ const Value t104956 = self; ({ const Value t104957[] = {p_48989}; invoke(t104956, NM(899), SITE(69512), t104957, uint32_t(1)); }); }); })); Value k0_48994 = element(t104959, 0.0); Value f3_48995 = element(t104959, 2.0); Value load_48996 = element(t104959, 3.0); Value own8_48997 = ({ const Value t104961 = ({ const bool t104960 = equal(Value(kindOf(k0_48994)), TX(1736)); !t104960 ? Value(t104960) : art2_48991; }); !truthy(t104961) ? t104961 : element(get(art2_48991, NM(1380), SITE(69513)), k0_48994); }); Value k_48998 = (truthy(own8_48997) ? k0_48994 : (equal(Value(kindOf(k0_48994)), TX(1736)) ? element(G.PLAIN2_685, k0_48994) : k0_48994)); Value rear2_48999 = (equal(k_48998, TX(2489)) ? element(({ const Value t104962[] = {({ const Value t104963 = get(get(self, NM(809), SITE(69514)), NM(2628), SITE(69515)); truthy(t104963) ? t104963 : G.TRAILERS_692; }), ({ const Value t104964 = self; invoke(t104964, NM(1250), SITE(69516), nullptr, uint32_t(0)); })}; call(G.pick2_614, undefined, t104962, uint32_t(2)); }), 0.0) : (equal(k_48998, TX(307)) ? ({ Value t104966 = listed({TX(2042), TX(6211), TX(2040), TX(6212)}); element(t104966, double(i32((num(({ const Value t104965 = self; invoke(t104965, NM(1250), SITE(69517), nullptr, uint32_t(0)); })) * 4.0)) | i32(0.0))); }) : TX(26))); Value len_49000 = (truthy(own8_48997) ? lengthOf(own8_48997, SITE(69518)) : get(f433(k_48998, rear2_48999), NM(11), SITE(69519))); bool slow4_49001 = ((equal(k_48998, TX(1953)) || equal(k_48998, TX(1780))) || equal(k_48998, TX(1781))); bool lit6_49002 = less(get(self, NM(189), SITE(69520)), Value(0.3), 1); bool wet6_49003 = (less(get(p_48989, NM(83), SITE(69521)), Value(0.3), 1) || less(get(p_48989, NM(84), SITE(69522)), Value(2.0), 0)); bool moto2_49004 = equal(get(p_48989, NM(391), SITE(69523)), TX(167)); Value q__49005 = ({ const Value t104967 = get(self, NM(30), SITE(69524)); ({ const Value t104968[] = {s2_48987}; invoke(t104967, NM(98), SITE(69525), t104968, uint32_t(1)); }); }); Value N8_49006 = ({ const Value t104969[] = {q__49005, dir_48988}; call(G.lanesOf_44, undefined, t104969, uint32_t(2)); });
if (((slow4_49001 && moto2_49004) || (equal(k_48998, TX(1953)) && (wet6_49003 || (lit6_49002 && less(({ const Value t104970 = self; invoke(t104970, NM(1250), SITE(69526), nullptr, uint32_t(0)); }), Value(0.8), 0)))))) {
return null;
}
Value c2_49007 = get(get(self, NM(809), SITE(69527)), NM(237), SITE(69528)); Value q0_49008 = ({ const Value t104974 = ({ Value t104972; t104972 = ({ const Value t104973 = get(get(self, NM(809), SITE(69529)), NM(1002), SITE(69530)); if (t104973.none()) goto L104971; element(t104973, k_48998); }); L104971: t104972; }); truthy(t104974) ? t104974 : element(G.COAT_637, k_48998); }); Value paint4_49009 = (truthy(({ const Value t104980 = global(NM(136), SITE(69535)); ({ const Value t104981[] = {q0_49008}; invoke(t104980, NM(1445), SITE(69536), t104981, uint32_t(1)); }); })) ? element(q0_49008, double(i32(({ Value t104976 = ({ const Value t104975 = self; invoke(t104975, NM(1250), SITE(69531), nullptr, uint32_t(0)); }); (num(t104976) * num(lengthOf(q0_49008, SITE(69532)))); })) | i32(0.0))) : ({ const Value t104979 = q0_49008; truthy(t104979) ? t104979 : element(c2_49007, double(i32(({ Value t104978 = ({ const Value t104977 = self; invoke(t104977, NM(1250), SITE(69533), nullptr, uint32_t(0)); }); (num(t104978) * num(lengthOf(c2_49007, SITE(69534)))); })) | i32(0.0))); })); Value o_49010 = made(SHAPE(1271), {k_48998, rear2_48999, Value(!!truthy(own8_48997)), dir_48988, s2_48987, len_49000, Value((num(f3_48995) * (1.0 + ((slow4_49001 ? 0.1 : 0.13) * (num(({ const Value t104982 = self; invoke(t104982, NM(1250), SITE(69537), nullptr, uint32_t(0)); })) - 0.5))))), Value(0.0), lane3_48990, paint4_49009, (equal(k_48998, TX(307)) ? TX(267) : element(c2_49007, double(i32(({ Value t104984 = ({ const Value t104983 = self; invoke(t104983, NM(1250), SITE(69538), nullptr, uint32_t(0)); }); (num(t104984) * num(lengthOf(c2_49007, SITE(69539)))); })) | i32(0.0)))), (truthy(({ const Value t104989 = ({ const Value t104987 = ({ const Value t104985 = G.CAMP_636; ({ const Value t104986[] = {k_48998}; invoke(t104985, NM(10), SITE(69540), t104986, uint32_t(1)); }); }); !truthy(t104987) ? t104987 : get(get(self, NM(809), SITE(69541)), NM(1059), SITE(69542)); }); !truthy(t104989) ? t104989 : Value(less(({ const Value t104988 = self; invoke(t104988, NM(1250), SITE(69543), nullptr, uint32_t(0)); }), Value(0.45), 0)); })) ? TX(6213) : null), ({ const Value t104990 = G.CAMP_636; ({ const Value t104991[] = {k_48998}; invoke(t104990, NM(10), SITE(69544), t104991, uint32_t(1)); }); }), Value(0.0), TX(26), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value((num(({ const Value t104992 = self; invoke(t104992, NM(1250), SITE(69545), nullptr, uint32_t(0)); })) * 6.0)), get(self, NM(97), SITE(69546)), Value(0.0), null, Value(0.0), Value((num(({ const Value t104993 = self; invoke(t104993, NM(1250), SITE(69547), nullptr, uint32_t(0)); })) * 0.3)), Value(9.0), ({ 0.0; undefined; }), q__49005, Value(0.0)});
(void)({ Value t104994 = get(self, NM(809), SITE(69548)); f463(o_49010, k0_48994, t104994, get(self, NM(521), SITE(69549))); });
(void)({ const Value t104996 = ({ const Value t104995 = element(G.VOICE_640, k0_48994); truthy(t104995) ? t104995 : Value(0.0); }); set(o_49010, NM(1340), t104996, SITE(69550)); t104996; });
if (truthy(prep_48993)) {
(void)({ const Value t104997[] = {o_49010}; call(prep_48993, undefined, t104997, uint32_t(1)); });
}
Value L2_49011 = ({ const Value t105003 = load_48996; truthy(t105003) ? t105003 : (equal(Value(kindOf(get(get(self, NM(809), SITE(69556)), NM(1419), SITE(69557)))), TX(98)) ? ({ const Value t104998 = get(self, NM(809), SITE(69551)); ({ const Value t104999[] = {k_48998, get(self, NM(919), SITE(69552))}; invoke(t104998, NM(1419), SITE(69553), t104999, uint32_t(2)); }); }) : ({ Value t105001; t105001 = ({ const Value t105002 = get(get(self, NM(809), SITE(69554)), NM(1419), SITE(69555)); if (t105002.none()) goto L105000; element(t105002, k_48998); }); L105000: t105001; })); });
if (truthy(({ const Value t105006 = L2_49011; !truthy(t105006) ? t105006 : Value(({ Value t105005 = ({ const Value t105004 = self; invoke(t105004, NM(1250), SITE(69558), nullptr, uint32_t(0)); }); less(t105005, element(L2_49011, 1.0), 0); })); }))) {
(void)({ const Value t105009 = element(({ const Value t105007[] = {element(L2_49011, 0.0), ({ const Value t105008 = self; invoke(t105008, NM(1250), SITE(69559), nullptr, uint32_t(0)); })}; call(G.pick2_614, undefined, t105007, uint32_t(2)); }), 0.0); set(o_49010, NM(544), t105009, SITE(69560)); t105009; });
}
(void)({ const Value t105012 = ({ const Value t105010 = self; ({ const Value t105011[] = {o_49010, s2_48987}; invoke(t105010, NM(2596), SITE(69561), t105011, uint32_t(2)); }); }); set(o_49010, NM(150), t105012, SITE(69562)); t105012; });
for (Walk t105013(({ const Value t105017 = ({ Value t105015; t105015 = ({ const Value t105016 = get(self, NM(26), SITE(69563)); if (t105016.none()) goto L105014; get(t105016, NM(168), SITE(69564)); }); L105014: t105015; }); truthy(t105017) ? t105017 : Value(array()); })); t105013.next();) { Value i_49012 = t105013.now();
{
double x_49013 = ((num(get(i_49012, NM(64), SITE(69565))) - num(s2_48987)) * num(dir_48988));
if (truthy(({ const bool t105024 = ((x_49013 > 0.0) && (x_49013 < ((({ Value t105018 = get(o_49010, NM(150), SITE(69566)); (num(t105018) * num(get(o_49010, NM(150), SITE(69567)))); }) / 4.0) + 25.0))); !t105024 ? Value(t105024) : ({ Value t105020; t105020 = ({ const Value t105023 = ({ const Value t105021 = get(get(self, NM(26), SITE(69568)), NM(450), SITE(69569)); ({ const Value t105022[] = {get(i_49012, NM(64), SITE(69570))}; invoke(t105021, NM(159), SITE(69571), t105022, uint32_t(1)); }); }); if (t105023.none()) goto L105019; get(t105023, NM(1079), SITE(69572)); }); L105019: t105020; }); }))) {
return null;
}
}
}
if ((((less(N8_49006, Value(2.0), 1) && !truthy(lane3_48990)) && !truthy(get(o_49010, NM(567), SITE(69573)))) && less(({ const Value t105025 = self; invoke(t105025, NM(1250), SITE(69574), nullptr, uint32_t(0)); }), Value(0.3), 0))) {
(void)({ const Value t105026 = (lane3_48990 = Value(1.0)); set(o_49010, NM(498), t105026, SITE(69575)); t105026; });
}
if (less(lane3_48990, N8_49006, 3)) {
(void)({ const Value t105027 = (lane3_48990 = Value((num(N8_49006) - 1.0))); set(o_49010, NM(498), t105027, SITE(69576)); t105027; });
}
(void)({ const Value t105030 = ({ const Value t105028 = self; ({ const Value t105029[] = {o_49010, lane3_48990, q__49005}; invoke(t105028, NM(426), SITE(69577), t105029, uint32_t(3)); }); }); set(o_49010, NM(6), t105030, SITE(69578)); t105030; });
(void)({ const Value t105031 = get(o_49010, NM(150), SITE(69579)); set(o_49010, NM(2202), t105031, SITE(69580)); t105031; });
if (!truthy(({ const Value t105032 = self; ({ const Value t105033[] = {o_49010}; invoke(t105032, NM(2598), SITE(69581), t105033, uint32_t(1)); }); }))) {
{
if (truthy(({ const bool t105034 = less(N8_49006, Value(2.0), 0); t105034 ? Value(t105034) : lane3_48990; }))) {
return null;
}
(void)({ const double t105035 = 1.0; set(o_49010, NM(498), Value(t105035), SITE(69582)); t105035; });
(void)({ const Value t105038 = ({ const Value t105036 = self; ({ const Value t105037[] = {o_49010, Value(1.0), q__49005}; invoke(t105036, NM(426), SITE(69583), t105037, uint32_t(3)); }); }); set(o_49010, NM(6), t105038, SITE(69584)); t105038; });
if (!truthy(({ const Value t105039 = self; ({ const Value t105040[] = {o_49010}; invoke(t105039, NM(2598), SITE(69585), t105040, uint32_t(1)); }); }))) {
return null;
}
}
}
(void)({ const Value t105041 = get(self, NM(168), SITE(69586)); ({ const Value t105042[] = {o_49010}; invoke(t105041, NM(5), SITE(69587), t105042, uint32_t(1)); }); });
return o_49010;
}
// juggle 22387
Value w7460(const Call& c) { Globals& G = *now_; (void)c;     Value t_49472 = c[0]; 
return made(SHAPE(1282), {listed({Value(0.3), Value(((-0.22) + (0.08 * num(({ const Value t106408[] = {Value((num(t_49472) * 9.0))}; call(G.sin2_708, undefined, t106408, uint32_t(1)); })))))}), listed({Value(0.18), Value(((-0.22) - (0.08 * num(({ const Value t106409[] = {Value((num(t_49472) * 9.0))}; call(G.sin2_708, undefined, t106409, uint32_t(1)); })))))}), Value((-0.3))});
}
// pray 22408
Value w7472(const Call& c) { Globals& G = *now_; (void)c;     Value t_49487 = c[0]; 
return made(SHAPE(1319), {Value(0.3), Value((0.9 * num(({ const Value t106441[] = {t_49487, Value(6.0), Value(2.0), Value(0.4)}; call(G.tog_719, undefined, t106441, uint32_t(4)); })))), Value((-0.1)), listed({Value(0.3), Value((-0.34))}), listed({Value(0.28), Value((-0.36))}), listed({listed({Value((-0.16)), Value(0.01)}), listed({Value((-0.2)), Value(0.01)})}), Value(0.2)});
}
// function 23406
Value w7506(const Call& c) { (void)c;     Value a2_49603 = c[0]; Value b_49604 = c[1]; 
return add(Value((num(a2_49603) * 7.0)), b_49604);
}
// spot 26505
Value w7584(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_49950 = c[0]; Value side7_49951 = c[1]; Value town2_49952 = c[2]; 
return ({ const Value t107255[] = {({ Value t107257 = get(self, NM(777), SITE(71593)); element(t107257, ({ double t107256 = (less(side7_49951, Value(0.0), 1) ? 1.0 : 0.0); (t107256 + (truthy(town2_49952) ? 2.0 : 0.0)); })); }), n3_49950, Value(function(w7585, "", 0, {town2_49952, side7_49951, n3_49950, self}, 2))}; call(G.keep_852, undefined, t107255, uint32_t(3)); });
}
// function 26846
Value w7633(const Call& c) { (void)c;     const Value t107556 = listOf(c[0]); Value x_50099 = element(t107556, 0.0); Value z_50100 = element(t107556, 1.0); 
return listed({x_50099, z_50100, Value(true)});
}
// function 26852
Value w7637(const Call& c) { (void)c;     Value a2_50105 = c[0]; 
return Value((equal(get(a2_50105, NM(957), SITE(71843)), Value(2.0)) && !truthy(get(a2_50105, NM(908), SITE(71844)))));
}
// leave 34627
Value w7940(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_51117 = c[0]; Value x_51118 = c[1]; Value z_51119 = c[2]; Value t112415 = c[3]; if (t112415.undef()) t112415 = Value(60.0); Value secs_51120 = t112415; Value t112416 = c[4]; if (t112416.undef()) t112416 = Value(object()); Value o_51121 = t112416; 
Value a2_51122 = ({ const Value t112417[] = {self, ({ Obj* t112418 = object(3); t112418->put(NM(916), kind3_51117); t112418->put(NM(915), add(get(get(self, NM(852), SITE(75668)), NM(104), SITE(75669)), secs_51120)); copyInto(t112418, o_51121); Value{t112418}; }), x_51118, z_51119}; construct(G.Actor_1036, t112417, uint32_t(4)); });
(void)({ const Value t112419 = get(get(self, NM(852), SITE(75670)), NM(37), SITE(75671)); ({ const Value t112420[] = {a2_51122}; invoke(t112419, NM(5), SITE(75672), t112420, uint32_t(1)); }); });
if (less(lengthOf(get(get(self, NM(852), SITE(75673)), NM(37), SITE(75674)), SITE(75675)), Value(14.0), 1)) {
(void)({ const Value t112421 = get(get(self, NM(852), SITE(75676)), NM(37), SITE(75677)); invoke(t112421, NM(208), SITE(75678), nullptr, uint32_t(0)); });
}
if ((equal(kind3_51117, TX(5)) && !equal(({ Value t112423; t112423 = ({ const Value t112424 = get(get(self, NM(852), SITE(75679)), NM(909), SITE(75680)); if (t112424.none()) goto L112422; get(t112424, NM(63), SITE(75681)); }); L112422: t112423; }), TX(43)))) {
(void)({ const Value t112425 = self; ({ const Value t112426[] = {TX(6303), Value((-30.0)), a2_51122, ({ const Value t112427 = self; ({ const Value t112428[] = {Value(4.0), Value(9.0)}; invoke(t112427, NM(97), SITE(75682), t112428, uint32_t(2)); }); })}; invoke(t112425, NM(882), SITE(75683), t112426, uint32_t(4)); }); });
}
return a2_51122;
}
// function 35054
Value w8017(const Call& c) { (void)c;     Value a2_51316 = c[0]; Value b_51317 = c[1]; 
return Value(({ Value t113100 = element(get(b_51317, NM(167), SITE(76337)), 1.0); (num(t113100) - num(element(get(a2_51316, NM(167), SITE(76338)), 1.0))); }));
}
// pen2 35295
Value w8065(const Call& c) { (void)c;     Value K_51489 = c[0]; Value a2_51490 = c[1]; Value x_51491 = c[2]; Value y_51492 = c[3]; Value m3_51493 = c[4]; Value line8_51494 = c[5]; 
Value c2_51495 = get(K_51489, NM(110), SITE(76679)); Value d_51496 = ({ const Value t113485 = get(a2_51490, NM(96), SITE(76680)); truthy(t113485) ? t113485 : Value(1.0); }); Value X_51497 = Value(function(w8066, "X", 1, {x_51491, m3_51493, d_51496}, 2)); Value Y_51498 = Value(function(w8067, "Y", 1, {y_51492, m3_51493}, 2));
return made(SHAPE(1392), {c2_51495, X_51497, Y_51498, m3_51493, Value(function(w8068, "box", 5, {c2_51495, X_51497, Y_51498, m3_51493, line8_51494, x_51491, d_51496, y_51492}, 0)), Value(function(w8069, "poly", 2, {c2_51495, X_51497, Y_51498, line8_51494, x_51491, m3_51493, d_51496, y_51492}, 0)), Value(function(w8071, "disc", 4, {c2_51495, X_51497, Y_51498, m3_51493, line8_51494, x_51491, d_51496, y_51492}, 0)), Value(function(w8072, "line", 2, {c2_51495, X_51497, Y_51498, m3_51493, x_51491, d_51496, y_51492}, 0)), Value(function(w8074, "oval", 5, {c2_51495, X_51497, Y_51498, m3_51493, x_51491, d_51496, y_51492}, 0))});
}
// function 35315
Value w8070(const Call& c) { (void)c;   const Value c2_51495 = c.fn->held_()[0]; const Value X_51497 = c.fn->held_()[1]; const Value Y_51498 = c.fn->held_()[2]; const Value x_51491 = c.fn->held_()[3]; const Value m3_51493 = c.fn->held_()[4]; const Value d_51496 = c.fn->held_()[5]; const Value y_51492 = c.fn->held_()[6];  const Value t113507 = listOf(c[0]); Value u_51510 = element(t113507, 0.0); Value v_51511 = element(t113507, 1.0); Value i_51512 = c[1]; 
return ({ const Value t113508 = c2_51495; const Value t113509 = element(t113508, (truthy(i_51512) ? TX(89) : TX(90))); ({ const Value t113510[] = {f8066(u_51510, x_51491, m3_51493, d_51496), Value(f8067(v_51511, y_51492, m3_51493))}; call(t113509, t113508, t113510, uint32_t(2)); }); });
}
// bubble 35688
Value w8128(const Call& c) { Globals& G = *now_; (void)c;     Value K_51969 = c[0]; Value a2_51970 = c[1]; Value x_51971 = c[2]; Value y_51972 = c[3]; Value m3_51973 = c[4]; 
Value P14_51974 = ({ const Value t114135[] = {K_51969, a2_51970, x_51971, y_51972, m3_51973}; call(G.pen2_1045, undefined, t114135, uint32_t(5)); });
{ double i_51975 = 0.0;
for (; (i_51975 < 9.0); (i_51975 = (i_51975 + 1.0))) {
{
Value u_51976 = ({ Value t114137 = get(K_51969, NM(105), SITE(77000)); f47(t114137, 0.22, i_51975, Value(9.0), undefined); });
(void)({ const Value t114138 = get(K_51969, NM(110), SITE(77001)); invoke(t114138, NM(141), SITE(77002), nullptr, uint32_t(0)); });
(void)({ const Value t114139 = get(K_51969, NM(110), SITE(77003)); ({ const Value t114140[] = {({ const Value t114141 = P14_51974; ({ const Value t114142[] = {Value(({ double t114144 = (0.4 + (num(u_51976) * 1.8)); (t114144 + (0.2 * std::sin(({ double t114143 = (num(u_51976) * 7.0); (t114143 + i_51975); })))); }))}; invoke(t114141, NM(90), SITE(77004), t114142, uint32_t(1)); }); }), ({ const Value t114145 = P14_51974; ({ const Value t114146[] = {Value((1.1 + (num(u_51976) * 1.3)))}; invoke(t114145, NM(207), SITE(77005), t114146, uint32_t(1)); }); }), Value(((0.05 + (0.04 * Jmod(i_51975, 3.0))) * num(m3_51973))), Value(0.0), Value(G.TAU18_1026)}; invoke(t114139, NM(158), SITE(77006), t114140, uint32_t(5)); }); });
(void)({ Value t114150 = get(K_51969, NM(110), SITE(77008)); ({ const Value t114149 = ({ const Value t114147 = K_51969; ({ const Value t114148[] = {listed({Value(210.0), Value(236.0), Value(246.0)}), Value((0.75 * (1.0 - num(u_51976))))}; invoke(t114147, NM(198), SITE(77007), t114148, uint32_t(2)); }); }); set(t114150, NM(140), t114149, SITE(77009)); t114149; }); });
(void)({ const double t114151 = 1.0; set(get(K_51969, NM(110), SITE(77010)), NM(144), Value(t114151), SITE(77011)); t114151; });
(void)({ const Value t114152 = get(K_51969, NM(110), SITE(77012)); invoke(t114152, NM(145), SITE(77013), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 38605
Value w8232(const Call& c) { (void)c;   const Value g_52535 = c.fn->held_()[0];  const Value t115522 = listOf(c[0]); Value c2_52536 = element(t115522, 0.0); Value p_52537 = element(t115522, 1.0); 
return ({ const Value t115523 = g_52535; ({ const Value t115524[] = {p_52537, c2_52536}; invoke(t115523, NM(234), SITE(78064), t115524, uint32_t(2)); }); });
}
// f3 41798
Value f8276(Value r_52710, double e_52711, Box* l_52706, double t_52708, Value R3_52703) { 
return ({ const Value t115896 = l_52706->v; ({ const Value t115897[] = {listed({Value((num(r_52710) * std::cos((t_52708 + (e_52711 / num(R3_52703)))))), Value((num(r_52710) * std::sin((t_52708 + (e_52711 / num(R3_52703))))))})}; invoke(t115896, NM(5), SITE(78229), t115897, uint32_t(1)); }); });
}
// jacket 43257
Value w8353(const Call& c) { Globals& G = *now_; (void)c;      
return G.jacket_1379;
}
// function 43531
Value w8436(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const double S03_52912 = num(c.fn->held_()[0]); const Value someLane_52926 = c.fn->held_()[1]; const Value on13_52935 = c.fn->held_()[2]; const Value k0_52927 = c.fn->held_()[3]; const Value area5_52918 = c.fn->held_()[4]; const Value w_52910 = c.fn->held_()[5]; const Value free4_52920 = c.fn->held_()[6]; const Value N8_52913 = c.fn->held_()[7]; const Value out8_52909 = c.fn->held_()[8];  Value h4_52992 = c[0]; 
double X_52993 = (S03_52912 + (5.0 * num(({ const Value t116482[] = {Value((10.0 * num(({ const Value t116483[] = {Value(0.0)}; call(h4_52992, undefined, t116483, uint32_t(1)); }))))}; call(G.floor4_1185, undefined, t116482, uint32_t(1)); })))); double o_52994 = f8433(Value(X_52993), ({ const Value t116484[] = {Value(1.0)}; call(h4_52992, undefined, t116484, uint32_t(1)); }), w_52910);
if ((!truthy(f8435(Value(X_52993), Value((X_52993 + 5.0)), free4_52920, N8_52913)) || ({ Value t116487 = get(({ const Value t116485 = self; ({ const Value t116486[] = {Value(X_52993)}; invoke(t116485, NM(70), SITE(78606), t116486, uint32_t(1)); }); }), NM(20), SITE(78607)); !equal(t116487, get(k0_52927, NM(20), SITE(78608))); }))) {
return undefined;
}
double n3_52995 = (less(({ const Value t116488[] = {Value(2.0)}; call(h4_52992, undefined, t116488, uint32_t(1)); }), Value(0.2), 0) ? 2.0 : 1.0); Value new__52996 = ({ const Value t116489[] = {Value(3.0)}; call(h4_52992, undefined, t116489, uint32_t(1)); });
(void)({ Value t116490 = listed({listed({Value((X_52993 + 0.05)), Value((o_52994 - 1.8))}), listed({Value(((X_52993 + (5.0 * n3_52995)) - 0.05)), Value((o_52994 - 1.8))}), listed({Value(((X_52993 + (5.0 * n3_52995)) - 0.05)), Value((o_52994 + 1.8))}), listed({Value((X_52993 + 0.05)), Value((o_52994 + 1.8))})}); Value t116491 = (less(new__52996, Value(0.34), 0) ? listed({Value(0.7), Value(0.72), Value(0.75)}) : Value((less(new__52996, Value(0.7), 0) ? 1.1 : 0.9))); f8423(t116490, t116491, made(SHAPE(1425), {Value((less(new__52996, Value(0.34), 0) ? 0.5 : 0.25))}), out8_52909); });
return undefined;
}
// skin 43968
Value w8490(const Call& c) { Globals& G = *now_; (void)c;     const Value t116977 = c[0]; needObject(t116977); Value S37_53289 = get(t116977, NM(575), SITE(78717)); Value Z6_53290 = get(t116977, NM(598), SITE(78718)); Value C4_53291 = get(t116977, NM(748), SITE(78719)); Value seed2_53292 = c[1]; Value ph_53293 = c[2]; const Value t116978 = c[3]; needObject(t116978); Value t116979 = get(t116978, NM(173), SITE(78720)); if (t116979.undef()) t116979 = Value(0.06); Value foot7_53294 = t116979; Value t116980 = get(t116978, NM(1262), SITE(78721)); if (t116980.undef()) t116980 = Value(1.0); Value crisp_53295 = t116980; Value t116981 = get(t116978, NM(2692), SITE(78722)); if (t116981.undef()) t116981 = Value(0.0); Value torn_53296 = t116981; Value t116982 = get(t116978, NM(189), SITE(78723)); if (t116982.undef()) t116982 = Value(0.5); Value dark4_53297 = t116982; Value t116983 = get(t116978, NM(407), SITE(78724)); if (t116983.undef()) t116983 = Value(0.5); Value high4_53298 = t116983; Value t116984 = get(t116978, NM(67), SITE(78725)); if (t116984.undef()) t116984 = Value(0.024); Value base9_53299 = t116984; Value t116985 = get(t116978, NM(469), SITE(78726)); if (t116985.undef()) t116985 = Value(0.0); Value hazy2_53300 = t116985; 
Value ox_53301 = ({ const Value t116986[] = {seed2_53292, Value(1.0)}; call(G.hash_29, undefined, t116986, uint32_t(2)); }); Value oy_53302 = ({ Value t116988 = ({ const Value t116987[] = {seed2_53292, Value(2.0)}; call(G.hash_29, undefined, t116987, uint32_t(2)); }); add(t116988, Value((num(ph_53293) * 0.012))); });
return Value(function(w8491, "", 3, {S37_53289, ox_53301, oy_53302, foot7_53294, torn_53296, crisp_53295, base9_53299, hazy2_53300, Z6_53290, dark4_53297, high4_53298, C4_53291}, 2));
}
// cu 44034
Value w8495(const Call& c) { Globals& G = *now_; (void)c;     Value W8_53344 = c[0]; Value seed2_53345 = c[1]; Value r_53346 = c[2]; Value p_53347 = c[3]; 
Value l_53348 = Value(array()); Value look7_53349 = call(r_53346, undefined, nullptr, uint32_t(0)); double n3_53350 = (1.0 + double(i32(({ Value t117070 = call(r_53346, undefined, nullptr, uint32_t(0)); (num(t117070) * Jmax(2.4, (num(W8_53344) * 0.9))); })) | i32(0.0))); double foot7_53351 = 0.1;
if (truthy(({ Value t117072; t117072 = ({ const Value t117073 = p_53347; if (t117073.none()) goto L117071; get(t117073, NM(312), SITE(78729)); }); L117071: t117072; }))) {
{
double at14_53352 = (num(W8_53344) * 0.05);
while (({ double t117074 = at14_53352; (t117074 < (num(W8_53344) * 0.9)); })) {
{
double z_53353 = (0.16 / (1.0 - (num(call(r_53346, undefined, nullptr, uint32_t(0))) * 0.8))); double wa_53354 = (z_53353 * num(({ const Value t117075[] = {Value(0.9), Value(1.5)}; call(r_53346, undefined, t117075, uint32_t(2)); }))); double x_53355 = (at14_53352 + wa_53354);
if (((x_53355 + wa_53354) > (num(W8_53344) * 0.96))) {
break;
}
(void)({ double t117079 = (z_53353 * num(({ const Value t117076[] = {Value(0.55), Value(0.95)}; call(r_53346, undefined, t117076, uint32_t(2)); }))); Value t117080 = ({ const Value t117077[] = {Value(1.6), Value(2.4)}; call(r_53346, undefined, t117077, uint32_t(2)); }); f1655(l_53348, r_53346, Value(x_53355), Value(foot7_53351), Value(t117079), wa_53354, t117080, ({ const Value t117078[] = {Value((-0.2)), Value(0.04)}; call(r_53346, undefined, t117078, uint32_t(2)); }), undefined); });
(void)({ const Value t117081[] = {l_53348, r_53346, Value((x_53355 - (wa_53354 * 1.1))), Value((x_53355 + (wa_53354 * 1.1))), Value(foot7_53351), Value((z_53353 * 0.22)), Value(5.0)}; call(G.bank2_1229, undefined, t117081, uint32_t(7)); });
(void)(at14_53352 = ((x_53355 + wa_53354) + (Jpow(num(({ const Value t117082[] = {Value(0.05), Value(1.0)}; call(r_53346, undefined, t117082, uint32_t(2)); })), 2.0) * 1.1)));
}
}
return listed({l_53348, made(SHAPE(1433), {Value(3.0), Value(6.0), Value(0.014), Value(foot7_53351), Value(1.1)}), made(SHAPE(1435), {Value(foot7_53351), Value(0.7), Value(0.45), Value(0.5), Value(0.5)})});
}
}
{ double i_53356 = 0.0;
for (; (i_53356 < n3_53350); (i_53356 = (i_53356 + 1.0))) {
{
double u_53357 = (num(({ double t117085 = i_53356; add(Value(t117085), ({ const Value t117084[] = {Value(0.0), Value(1.0)}; call(r_53346, undefined, t117084, uint32_t(2)); })); })) / n3_53350); double k_53358 = ((i_53356 == double(i32(n3_53350) >> (u32(1.0) & 31))) ? 1.0 : (Jpow(num(({ const Value t117086[] = {Value(0.22), Value(0.8)}; call(r_53346, undefined, t117086, uint32_t(2)); })), 1.3) + 0.1));
{
double at14_53359 = (num(W8_53344) * num(({ const Value t117087[] = {Value(0.18), Value(0.82), ((n3_53350 > 1.0) ? Value(u_53357) : ({ const Value t117088[] = {Value(0.42), Value(0.58)}; call(r_53346, undefined, t117088, uint32_t(2)); }))}; call(G.mix_26, undefined, t117087, uint32_t(3)); }))); double t_53360 = (num(({ const Value t117089[] = {Value(0.34), Value(0.62)}; call(r_53346, undefined, t117089, uint32_t(2)); })) * k_53358); double wa_53361 = (({ double t117092 = ((num(W8_53344) * num(({ const Value t117090[] = {Value(0.2), Value(0.3)}; call(r_53346, undefined, t117090, uint32_t(2)); }))) / std::sqrt(n3_53350)); Jmin(t117092, num(({ const Value t117091[] = {Value(0.42), Value(0.62)}; call(r_53346, undefined, t117091, uint32_t(2)); }))); }) * (0.45 + (0.55 * k_53358)));
(void)({ Value t117096 = ({ const Value t117093[] = {W8_53344, Value(at14_53359), Value(wa_53361)}; call(G.within_1228, undefined, t117093, uint32_t(3)); }); Value t117097 = ({ const Value t117094[] = {Value(1.6), Value(2.4)}; call(r_53346, undefined, t117094, uint32_t(2)); }); f1655(l_53348, r_53346, t117096, Value(foot7_53351), Value(t_53360), wa_53361, t117097, ({ const Value t117095[] = {Value((-0.3)), Value(0.05)}; call(r_53346, undefined, t117095, uint32_t(2)); }), undefined); });
}
}
} }
(void)({ const Value t117098[] = {l_53348, r_53346, Value((num(W8_53344) * num(({ const Value t117099[] = {Value(0.1), Value(0.2)}; call(r_53346, undefined, t117099, uint32_t(2)); })))), Value((num(W8_53344) * num(({ const Value t117100[] = {Value(0.8), Value(0.9)}; call(r_53346, undefined, t117100, uint32_t(2)); })))), Value(foot7_53351), ({ const Value t117101[] = {Value(0.12), Value(0.21)}; call(r_53346, undefined, t117101, uint32_t(2)); }), Value((std::ceil((num(W8_53344) * 7.0)) + 2.0))}; call(G.bank2_1229, undefined, t117098, uint32_t(7)); });
if (less(look7_53349, Value(0.5), 0)) {
{ double i_53362 = 0.0;
for (; (i_53362 < 3.0); (i_53362 = (i_53362 + 1.0))) {
(void)({ const Value t117103 = l_53348; ({ const Value t117104[] = {listed({Value((num(W8_53344) * num(({ const Value t117105[] = {Value(0.06), Value(0.94)}; call(r_53346, undefined, t117105, uint32_t(2)); })))), add(Value(foot7_53351), ({ const Value t117106[] = {Value(0.02), Value(0.12)}; call(r_53346, undefined, t117106, uint32_t(2)); })), Value(0.0), ({ const Value t117107[] = {Value(0.02), Value(0.045)}; call(r_53346, undefined, t117107, uint32_t(2)); })})}; invoke(t117103, NM(5), SITE(78730), t117104, uint32_t(1)); }); });
} }
}
return listed({l_53348, made(SHAPE(1433), {Value(3.0), Value(6.0), Value(0.012), Value(foot7_53351), Value(1.35)}), made(SHAPE(1435), {Value(foot7_53351), Value(0.6), Value((0.6 + (0.5 * num(look7_53349)))), Value(0.5), Value(0.5)})});
}
// fall 44259
Value w8513(const Call& c) { Globals& G = *now_; (void)c;     Value W8_53586 = c[0]; Value seed2_53587 = c[1]; Value ph_53588 = c[2]; 
Value r_53589 = ({ const Value t117417[] = {seed2_53587, Value(20.0)}; call(G.dice3_1225, undefined, t117417, uint32_t(2)); }); double d_53590 = ({ call(r_53589, undefined, nullptr, uint32_t(0)); ((-1.0)); }); double x02_53591 = (num(W8_53586) * num(((d_53590 > 0.0) ? ({ const Value t117418[] = {Value(0.5), Value(0.62)}; call(r_53589, undefined, t117418, uint32_t(2)); }) : ({ const Value t117419[] = {Value(0.38), Value(0.5)}; call(r_53589, undefined, t117419, uint32_t(2)); })))); double wide4_53592 = (num(W8_53586) * num(({ const Value t117420[] = {Value(0.16), Value(0.23)}; call(r_53589, undefined, t117420, uint32_t(2)); }))); Value top2_53593 = ({ const Value t117421[] = {Value(0.72), Value(0.84)}; call(r_53589, undefined, t117421, uint32_t(2)); }); Value long3_53594 = ({ const Value t117422[] = {Value(0.46), Value(0.62)}; call(r_53589, undefined, t117422, uint32_t(2)); }); Value slant_53595 = ({ const Value t117423[] = {Value(0.5), Value(0.95)}; call(r_53589, undefined, t117423, uint32_t(2)); }); Value s2_53596 = ({ const Value t117424[] = {Value(0.0), Value(9.0)}; call(r_53589, undefined, t117424, uint32_t(2)); });
return Value(function(w8514, "", 2, {s2_53596, ph_53588, top2_53593, long3_53594, Value(x02_53591), Value(d_53590), slant_53595, Value(wide4_53592)}, 2));
}
// at 47780
Value w8751(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[12];  const Value f3_55185 = c.fn->held_()[0]; const Value dz_55186 = c.fn->held_()[1]; const Value o_55197 = c.fn->held_()[2]; const Value PX_55187 = c.fn->held_()[3]; const Value box10_55184 = c.fn->held_()[4]; const Value PY_55188 = c.fn->held_()[5]; const Value here3_55189 = c.fn->held_()[6]; const Value g_55192 = c.fn->held_()[7]; const Value own8_55191 = c.fn->held_()[8]; const double E2_55190 = num(c.fn->held_()[9]); const Value K_55183 = c.fn->held_()[10]; const Value c0_55193 = c.fn->held_()[11];  Value z_55206 = c[0]; Value a2_55207 = c[1]; Value id_55208 = c[2]; Value k_55209 = c[3]; Value sx_55210 = c[4]; Value sy_55211 = c[5]; 
double m3_55212 = ({ const double t121540 = (num(f3_55185) / num(add(z_55206, dz_55186))); set(o_55197, NM(200), Value(t121540), SITE(82195)); t121540; }); double W8_55213 = f8746(z_55206, box10_55184, E2_55190, f3_55185); double HH2_55214 = f8747(z_55206, box10_55184, E2_55190, f3_55185); double x02_55215 = f8749(z_55206, K_55183, box10_55184, c0_55193, dz_55186, f3_55185); double g0_55216 = ((num(add(Value(({ double t121541 = (num(a2_55207) * W8_55213); (t121541 - num(get(self, NM(1173), SITE(82196)))); })), sx_55210)) - x02_55215) / W8_55213); double j_55217 = std::floor(g0_55216); double X_55218 = (x02_55215 + ((g0_55216 - j_55217) * W8_55213)); Value b_55219 = ({ const Value t121542[] = {id_55208, Value(31.0), Value(j_55217)}; call(G.hash_29, undefined, t121542, uint32_t(3)); });
(void)({ const Value t121544 = ({ const Value t121543[] = {Value(X_55218), z_55206}; call(PX_55187, undefined, t121543, uint32_t(2)); }); set(o_55197, NM(0), t121544, SITE(82197)); t121544; });
if (({ Value t121546 = get(o_55197, NM(0), SITE(82198)); less(t121546, add(({ Value t121545 = get(box10_55184, NM(0), SITE(82199)); add(t121545, get(box10_55184, NM(30), SITE(82200))); }), Value(40.0)), 1); })) {
return null;
}
Value y02_55220 = ({ const Value t121547[] = {Value(0.0), z_55206}; call(PY_55188, undefined, t121547, uint32_t(2)); }); double Y_55221 = ({ double t121550 = (({ double t121548 = (num(b_55219) * HH2_55214); (t121548 - (num(get(self, NM(1856), SITE(82201))) * num(k_55209))); }) - num(sy_55211)); f8748(t121550, ((({ double t121549 = (num(y02_55220) - num(get(box10_55184, NM(33), SITE(82202)))); (t121549 - num(get(box10_55184, NM(167), SITE(82203)))); }) / m3_55212) - 1.0), HH2_55214); });
if (less(Value(Y_55221), ({ Value t121551 = get(here3_55189, NM(344), SITE(82204)); add(t121551, Value((num(g_55192) * (X_55218 - num(own8_55191))))); }), 0)) {
return null;
}
(void)({ const Value t121553 = ({ const Value t121552[] = {Value(Y_55221), z_55206}; call(PY_55188, undefined, t121552, uint32_t(2)); }); set(o_55197, NM(33), t121553, SITE(82205)); t121553; });
return (({ Value t121554 = get(o_55197, NM(33), SITE(82206)); less(t121554, Value((num(get(box10_55184, NM(33), SITE(82207))) - 20.0)), 0); }) ? null : o_55197);
}
// tube 48106
Value w8771(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_55539 = c[0]; Value s2_55540 = c[1]; Value w_55541 = c[2]; 
(void)({ const Value t122036 = self; ({ const Value t122037[] = {q2_55539, G.INK3_1331, add(w_55541, Value((1.6 / num(get(self, NM(117), SITE(82548))))))}; invoke(t122036, NM(168), SITE(82549), t122037, uint32_t(3)); }); });
(void)({ const Value t122038 = self; ({ const Value t122039[] = {q2_55539, s2_55540, w_55541}; invoke(t122038, NM(168), SITE(82550), t122039, uint32_t(3)); }); });
return undefined;
}
// hubclock 48716
Value w8838(const Call& c) { Globals& G = *now_; (void)c;     Value p_55808 = c[0]; Value d_55809 = c[1]; Value t122793 = c[2]; if (t122793.undef()) t122793 = Value(object()); Value s2_55810 = t122793; 
(void)({ const Value t122794 = p_55808; ({ const Value t122795[] = {Value(0.0), Value(0.0), Value(0.19), ({ const Value t122796 = p_55808; ({ const Value t122797[] = {Value((-0.2)), Value(0.2), Value(0.2), Value((-0.2)), listed({Value(0.0), TX(6598)}), listed({Value(0.5), TX(1679)}), listed({Value(1.0), TX(1667)})}; invoke(t122796, NM(201), SITE(82974), t122797, uint32_t(7)); }); })}; invoke(t122794, NM(94), SITE(82975), t122795, uint32_t(4)); }); });
(void)({ const Value t122798 = p_55808; ({ const Value t122799[] = {Value(0.0), Value(0.0), Value(0.14), TX(2406)}; invoke(t122798, NM(94), SITE(82976), t122799, uint32_t(4)); }); });
double h4_55811 = ({ double t122802 = Jmod(num(({ const Value t122800 = d_55809; invoke(t122800, NM(1248), SITE(82977), nullptr, uint32_t(0)); })), 12.0); (t122802 + (num(({ const Value t122801 = d_55809; invoke(t122801, NM(1249), SITE(82978), nullptr, uint32_t(0)); })) / 60.0)); }); Value m3_55812 = ({ const Value t122803 = d_55809; invoke(t122803, NM(1249), SITE(82979), nullptr, uint32_t(0)); });
{ double n3_55818 = 0.0;
for (; (n3_55818 < 12.0); (n3_55818 = (n3_55818 + 1.0))) {
(void)({ const Value t122805 = p_55808; ({ const Value t122806[] = {listed({listed({Value((std::sin((({ double t122807 = n3_55818; (t122807 * G.TAU27_1327); }) / 12.0)) * 0.115)), Value((std::cos((({ double t122808 = n3_55818; (t122808 * G.TAU27_1327); }) / 12.0)) * 0.115))}), listed({Value((std::sin((({ double t122809 = n3_55818; (t122809 * G.TAU27_1327); }) / 12.0)) * 0.13)), Value((std::cos((({ double t122810 = n3_55818; (t122810 * G.TAU27_1327); }) / 12.0)) * 0.13))})}), G.INK3_1331, Value(0.008)}; invoke(t122805, NM(168), SITE(82980), t122806, uint32_t(3)); }); });
} }
(void)f8839((h4_55811 / 12.0), 0.07, 0.014, undefined, p_55808);
(void)f8839((num(m3_55812) / 60.0), 0.105, 0.01, undefined, p_55808);
(void)({ double t122811 = (num(get(s2_55810, NM(1738), SITE(82981))) / 60.0); f8839(t122811, 0.11, 0.005, G.RED4_1342, p_55808); });
return undefined;
}
// stutter 50857
Value w8978(const Call& c) { Globals& G = *now_; (void)c;     Value u_56348 = c[0]; 
return Value((less(u_56348, Value(0.0), 2) ? 0.0 : (less(u_56348, Value(1.0), 3) ? 1.0 : (less(u_56348, Value(0.22), 0) ? (num(({ const Value t123866[] = {Value((num(u_56348) / 0.22))}; call(G.S5_1504, undefined, t123866, uint32_t(1)); })) * 0.5) : (less(u_56348, Value(0.4), 0) ? (0.5 - (0.38 * num(({ const Value t123867[] = {Value(((num(u_56348) - 0.22) / 0.18))}; call(G.S5_1504, undefined, t123867, uint32_t(1)); })))) : (0.12 + (0.88 * num(({ const Value t123868[] = {Value(((num(u_56348) - 0.4) / 0.6))}; call(G.S5_1504, undefined, t123868, uint32_t(1)); })))))))));
}
// window_ 50860
Value w8981(const Call& c) { Globals& G = *now_; (void)c;     Value L2_56354 = c[0]; Value h4_56355 = c[1]; Value r_56356 = c[2]; Value p_56357 = c[3]; 
(void)(h4_56355 = Value(Jmod((Jmod(num(h4_56355), 24.0) + 24.0), 24.0)));
Value d_56358 = ({ const Value t123875[] = {get(L2_56354, NM(328), SITE(83613)), p_56357, Value(1.5), Value((-3.5)), Value(0.3)}; call(G.lampAt_1503, undefined, t123875, uint32_t(5)); });
if (less(d_56358, Value(0.0), 2)) {
return Value(0.0);
}
if (less(r_56356, Value(0.968), 1)) {
return d_56358;
}
if (less(r_56356, Value(0.8), 1)) {
return Value(0.0);
}
double w_56359 = (1.0 / 50.0); double on13_56360 = (16.4 + (3.6 * num(({ const Value t123876[] = {Value(({ double t123877 = (num(r_56356) * 7.31); (t123877 + (num(p_56357) * 0.37)); }))}; call(G.frac3_1509, undefined, t123876, uint32_t(1)); })))); double off3_56361 = (21.0 + (3.1 * num(({ const Value t123878[] = {({ const Value t123879[] = {Value(({ double t123880 = (num(p_56357) * 5.17); (t123880 + (num(r_56356) * 2.3)); }))}; call(G.frac3_1509, undefined, t123879, uint32_t(1)); })}; call(G.S5_1504, undefined, t123878, uint32_t(1)); })))); double e_56362 = ({ double t123887 = ({ Value t123883 = ({ const Value t123881[] = {Value(((num(h4_56355) - on13_56360) / w_56359))}; call(G.clamp_25, undefined, t123881, uint32_t(1)); }); (num(t123883) * num(({ const Value t123882[] = {Value(((off3_56361 - num(h4_56355)) / w_56359))}; call(G.clamp_25, undefined, t123882, uint32_t(1)); }))); }); (t123887 + ({ Value t123886 = ({ const Value t123884[] = {Value(((num(add(h4_56355, Value(24.0))) - on13_56360) / w_56359))}; call(G.clamp_25, undefined, t123884, uint32_t(1)); }); (num(t123886) * num(({ const Value t123885[] = {Value((((off3_56361 - num(h4_56355)) - 24.0) / w_56359))}; call(G.clamp_25, undefined, t123885, uint32_t(1)); }))); })); }); double m0_56363 = (4.9 + (2.2 * num(({ const Value t123888[] = {Value((num(r_56356) * 13.7))}; call(G.frac3_1509, undefined, t123888, uint32_t(1)); })))); double m3_56364 = ((Jmod((num(r_56356) * 10.0), 1.0) < 0.62) ? ({ Value t123892 = ({ const Value t123889[] = {Value(((num(h4_56355) - m0_56363) / w_56359))}; call(G.clamp_25, undefined, t123889, uint32_t(1)); }); (num(t123892) * num(({ const Value t123890[] = {Value((({ double t123891 = ((m0_56363 + 0.5) + (1.4 * num(p_56357))); (t123891 - num(h4_56355)); }) / w_56359))}; call(G.clamp_25, undefined, t123890, uint32_t(1)); }))); }) : 0.0);
return Value((num(d_56358) * Jmax(e_56362, m3_56364)));
}
// open 51447
Value w9018(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_56499 = c[0]; Value z_56500 = c[1]; 
Value seen2_56501 = ({ const Value t124227 = get(self, NM(309), SITE(83913)); ({ const Value t124228[] = {X_56499, z_56500}; invoke(t124227, NM(296), SITE(83914), t124228, uint32_t(2)); }); });
if (less(seen2_56501, Value(1.0), 0)) {
return seen2_56501;
}
(void)({ const Value t124229 = self; ({ const Value t124230[] = {X_56499, Value(1000000000.0), Value(0.0)}; invoke(t124229, NM(318), SITE(83915), t124230, uint32_t(3)); }); });
for (Walk t124231(get(self, NM(161), SITE(83916))); t124231.next();) { Value i_56502 = t124231.now();
if ((less(z_56500, get(i_56502, NM(88), SITE(83917)), 0) && ({ double t124233 = std::fabs((num(X_56499) - num(get(i_56502, NM(64), SITE(83918))))); (t124233 < ({ double t124232 = (equal(get(i_56502, NM(149), SITE(83919)), TX(174)) ? 230.0 : 45.0); (t124232 + (num(z_56500) * 0.42)); })); }))) {
return Value((((equal(get(i_56502, NM(149), SITE(83920)), TX(174)) || equal(get(i_56502, NM(149), SITE(83921)), TX(6747))) || equal(get(i_56502, NM(149), SITE(83922)), TX(6748))) ? 0.12 : 0.3));
}
}
return Value(1.0);
}
// fir 51618
Value w9031(const Call& c) { Globals& G = *now_; (void)c;     Value s2_56625 = c[0]; 
Value l_56626 = listed({listed({Value((-0.015)), Value(0.0)}), listed({Value((-0.015)), Value(0.08)})}); double n3_56627 = (4.0 + double(i32((num(({ const Value t124515[] = {s2_56625, Value(1.0)}; call(G.hash_29, undefined, t124515, uint32_t(2)); })) * 2.0)) | i32(0.0))); double w_56628 = (0.15 + (0.07 * num(({ const Value t124516[] = {s2_56625, Value(2.0)}; call(G.hash_29, undefined, t124516, uint32_t(2)); }))));
{ double i_56629 = 0.0;
for (; (i_56629 < n3_56627); (i_56629 = (i_56629 + 1.0))) {
{
double y_56630 = (0.08 + ((0.92 * i_56629) / n3_56627)); double q2_56631 = ({ double t124519 = (w_56628 * (1.0 - (i_56629 / n3_56627))); (t124519 * (0.9 + (0.25 * num(({ const Value t124518[] = {s2_56625, Value(i_56629), Value(3.0)}; call(G.hash_29, undefined, t124518, uint32_t(3)); }))))); });
(void)({ const Value t124520 = l_56626; ({ const Value t124521[] = {listed({Value((-q2_56631)), Value(y_56630)}), listed({Value(((-q2_56631) * 0.52)), Value((y_56630 + (0.55 / n3_56627)))})}; invoke(t124520, NM(5), SITE(84116), t124521, uint32_t(2)); }); });
}
} }
(void)({ const Value t124522 = l_56626; ({ const Value t124523[] = {listed({Value(0.0), Value(1.0)})}; invoke(t124522, NM(5), SITE(84117), t124523, uint32_t(1)); }); });
{ double i_56632 = (n3_56627 - 1.0);
for (; (i_56632 >= 0.0); (i_56632 = (i_56632 - 1.0))) {
{
double y_56633 = (0.08 + ((0.92 * i_56632) / n3_56627)); double q2_56634 = ({ double t124526 = (w_56628 * (1.0 - (i_56632 / n3_56627))); (t124526 * (0.9 + (0.25 * num(({ const Value t124525[] = {s2_56625, Value(i_56632), Value(4.0)}; call(G.hash_29, undefined, t124525, uint32_t(3)); }))))); });
(void)({ const Value t124527 = l_56626; ({ const Value t124528[] = {listed({Value((q2_56634 * 0.52)), Value((y_56633 + (0.55 / n3_56627)))}), listed({Value(q2_56634), Value(y_56633)})}; invoke(t124527, NM(5), SITE(84118), t124528, uint32_t(2)); }); });
}
} }
(void)({ const Value t124529 = l_56626; ({ const Value t124530[] = {listed({Value(0.015), Value(0.08)}), listed({Value(0.015), Value(0.0)})}; invoke(t124529, NM(5), SITE(84119), t124530, uint32_t(2)); }); });
(void)({ const Value t124531 = listed({listed({Value((-0.015)), Value(0.0)}), listed({Value((-0.013)), Value(0.085)}), listed({Value(0.013), Value(0.085)}), listed({Value(0.015), Value(0.0)})}); set(l_56626, NM(195), t124531, SITE(84120)); t124531; });
return l_56626;
}
// function 57121
Value w9182(const Call& c) { (void)c;   const Value c2_57549 = c.fn->held_()[0]; const Value x_57571 = c.fn->held_()[1]; const double d_57550 = num(c.fn->held_()[2]); const double m3_57573 = num(c.fn->held_()[3]); const Value y_57572 = c.fn->held_()[4];  const Value t126966 = listOf(c[0]); Value a2_57577 = element(t126966, 0.0); Value b_57578 = element(t126966, 1.0); Value e_57579 = c[1]; 
return ({ const Value t126967 = c2_57549; const Value t126968 = element(t126967, (truthy(e_57579) ? TX(89) : TX(90))); ({ const Value t126969[] = {add(x_57571, Value(((d_57550 * num(a2_57577)) * m3_57573))), Value((num(y_57572) - (num(b_57578) * m3_57573)))}; call(t126968, t126967, t126969, uint32_t(2)); }); });
}
// mat5 57266
Value f9205(Value q2_57688, Value a2_57689, Value css11_57683, Value mixc14_57684, Value K_57681, Value z_57682, Value L2_57685, double dark4_57686) { if (missing(a2_57689)) a2_57689 = Value(1.0); 
return ({ const Value t127139[] = {({ const Value t127140[] = {({ const Value t127141 = K_57681; ({ const Value t127142[] = {z_57682, ({ const Value t127143 = L2_57685; ({ const Value t127144[] = {q2_57688}; invoke(t127143, NM(237), SITE(85639), t127144, uint32_t(1)); }); })}; invoke(t127141, NM(256), SITE(85640), t127142, uint32_t(2)); }); }), get(L2_57685, NM(63), SITE(85641)), Value(dark4_57686)}; call(mixc14_57684, undefined, t127140, uint32_t(3)); }), a2_57689}; call(css11_57683, undefined, t127139, uint32_t(2)); });
}
Value w9205(const Call& c) { (void)c; const Value css11_57683 = c.fn->held_()[0]; const Value mixc14_57684 = c.fn->held_()[1]; const Value K_57681 = c.fn->held_()[2]; const Value z_57682 = c.fn->held_()[3]; const Value L2_57685 = c.fn->held_()[4]; const double dark4_57686 = num(c.fn->held_()[5]); return Value(f9205(c[0], c[1], css11_57683, mixc14_57684, K_57681, z_57682, L2_57685, dark4_57686)); }
// function 57576
Value w9247(const Call& c) { (void)c;   const Value b_57849 = c.fn->held_()[0]; const Value u_57850 = c.fn->held_()[1];  Value q2_57851 = c[0]; Value i_57852 = c[1]; 
return add(q2_57851, Value(((num(element(b_57849, i_57852)) - num(q2_57851)) * num(u_57850))));
}
// warm5 57840
Value w9267(const Call& c) { (void)c;     Value K_57885 = c[0]; 
return Value(less(get(get(K_57885, NM(102), SITE(85919)), NM(84), SITE(85920)), Value(11.0), 1));
}
// umbrella2 57843
Value w9270(const Call& c) { (void)c;     Value P14_57892 = c[0]; Value a2_57893 = c[1]; Value h4_57894 = c[2]; Value w_57895 = c[3]; Value q2_57896 = c[4]; 
(void)({ const Value t127505 = P14_57892; ({ const Value t127506[] = {listed({listed({listed({a2_57893, Value(0.0)}), listed({a2_57893, h4_57894})})}), get(P14_57892, NM(205), SITE(85927)), Value(1.0)}; invoke(t127505, NM(213), SITE(85928), t127506, uint32_t(3)); }); });
(void)({ const Value t127507 = P14_57892; ({ const Value t127508[] = {listed({listed({Value((num(a2_57893) - num(w_57895))), Value((num(h4_57894) - 0.5))}), listed({Value((num(a2_57893) - (num(w_57895) * 0.5))), Value((num(h4_57894) - 0.05))}), listed({a2_57893, add(h4_57894, Value(0.15))}), listed({add(a2_57893, Value((num(w_57895) * 0.5))), Value((num(h4_57894) - 0.05))}), listed({add(a2_57893, w_57895), Value((num(h4_57894) - 0.5))})}), q2_57896}; invoke(t127507, NM(211), SITE(85929), t127508, uint32_t(2)); }); });
return undefined;
}
// function 58708
Value w9348(const Call& c) { (void)c;   const Value dx_58264 = c.fn->held_()[0];  Value __58265 = c[0]; Value k_58266 = c[1]; Value a2_58267 = c[2]; 
Value n3_58268 = ({ const Value t128365 = ({ const Value t128364 = ({ const Value t128362 = a2_58267; ({ const Value t128363[] = {regex(TX(6231), "g")}; invoke(t128362, NM(1026), SITE(86429), t128363, uint32_t(1)); }); }); truthy(t128364) ? t128364 : Value(array()); }); ({ const Value t128366[] = {global(NM(1024), SITE(86430))}; invoke(t128365, NM(41), SITE(86431), t128366, uint32_t(1)); }); });
(void)({ const Value t128367 = n3_58268; ({ const Value t128368[] = {Value(function(w9349, "", 2, {k_58266, dx_58264, n3_58268}, 2))}; invoke(t128367, NM(12), SITE(86432), t128368, uint32_t(1)); }); });
return add(k_58266, ({ const Value t128369 = n3_58268; ({ const Value t128370[] = {TX(190)}; invoke(t128369, NM(42), SITE(86433), t128370, uint32_t(1)); }); }));
}
// box 58781
Value w9362(const Call& c) { (void)c; Value self = c.self;    Value a2_58301 = c[0]; Value b_58302 = c[1]; Value w_58303 = c[2]; Value h4_58304 = c[3]; Value f3_58305 = c[4]; Value s2_58306 = c[5]; 
(void)({ const Value t128426 = self; ({ const Value t128427[] = {listed({listed({a2_58301, b_58302}), listed({add(a2_58301, w_58303), b_58302}), listed({add(a2_58301, w_58303), add(b_58302, h4_58304)}), listed({a2_58301, add(b_58302, h4_58304)})}), f3_58305, s2_58306}; invoke(t128426, NM(211), SITE(86469), t128427, uint32_t(3)); }); });
return undefined;
}
// mat5 60478
Value f9507(Value q2_59155, Value K_59143, Value T4_59146) { 
return ({ const Value t130928 = K_59143; ({ const Value t130929[] = {({ const Value t130930 = T4_59146; ({ const Value t130931[] = {q2_59155}; invoke(t130930, NM(614), SITE(88060), t130931, uint32_t(1)); }); })}; invoke(t130928, NM(198), SITE(88061), t130929, uint32_t(1)); }); });
}
// utah 60628
Value w9541(const Call& c) { Globals& G = *now_; (void)c;     Value s2_59320 = c[0]; 
Value l_59321 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.03)), Value(0.16)})});
{ double e_59322 = 0.0;
for (; (e_59322 <= 16.0); (e_59322 = (e_59322 + 1.0))) {
{
double a2_59323 = ((-0.5) + ((M_PI + 1.0) * (1.0 - (e_59322 / 16.0)))); double r_59324 = (0.8 + (0.3 * num(({ const Value t131140[] = {s2_59320, Value(e_59322)}; call(G.hash_29, undefined, t131140, uint32_t(2)); }))));
(void)({ const Value t131141 = l_59321; ({ const Value t131142[] = {listed({Value(((std::cos(a2_59323) * 0.42) * r_59324)), Value((0.52 + ((std::sin(a2_59323) * 0.48) * r_59324)))})}; invoke(t131141, NM(5), SITE(88131), t131142, uint32_t(1)); }); });
}
} }
(void)({ const Value t131143 = l_59321; ({ const Value t131144[] = {listed({Value(0.04), Value(0.16)}), listed({Value(0.06), Value(0.0)})}; invoke(t131143, NM(5), SITE(88132), t131144, uint32_t(2)); }); });
return l_59321;
}
// h4 64197
Value f9837(double j_60825, Value q2_60810, Box* e_60816) { Globals& G = *now_; 
return ({ const Value t134801[] = {get(q2_60810, NM(92), SITE(90381)), e_60816->v, Value((j_60825 + 80.0))}; call(G.hash_29, undefined, t134801, uint32_t(3)); });
}
// logpile 64561
Value w9875(const Call& c) { Globals& G = *now_; (void)c;     Value K_61029 = c[0]; Value q2_61030 = c[1]; Value T4_61031 = c[2]; 
Value P14_61032 = f92(K_61029, T4_61031, undefined);
{ double r_61033 = 0.0;
for (; (r_61033 < 3.0); (r_61033 = (r_61033 + 1.0))) {
{ double e_61034 = 0.0;
for (; ({ double t135337 = e_61034; (t135337 < (8.0 - r_61033)); }); (e_61034 = (e_61034 + 1.0))) {
{
(void)({ const Value t135338 = P14_61032; ({ const Value t135339[] = {Value(({ double t135340 = ((-2.4) + (e_61034 * 0.7)); (t135340 + (r_61033 * 0.35)); })), Value((0.34 + (r_61033 * 0.6))), Value(0.34), listed({Value(196.0), Value(156.0), Value(108.0)})}; invoke(t135338, NM(215), SITE(90718), t135339, uint32_t(4)); }); });
(void)({ const Value t135341 = P14_61032; ({ const Value t135342[] = {Value(({ double t135343 = ((-2.4) + (e_61034 * 0.7)); (t135343 + (r_61033 * 0.35)); })), Value((0.34 + (r_61033 * 0.6))), Value(0.13), listed({Value(160.0), Value(118.0), Value(78.0)}), Value(false)}; invoke(t135341, NM(215), SITE(90719), t135342, uint32_t(5)); }); });
}
} }
} }
if (truthy(({ const Value t135344[] = {K_61029}; call(G.snowy6_1903, undefined, t135344, uint32_t(1)); }))) {
return undefined;
}
if (truthy(({ const bool t135348 = less(({ const Value t135345 = T4_61031; ({ const Value t135346[] = {Value(1.0)}; invoke(t135345, NM(108), SITE(90720), t135346, uint32_t(1)); }); }), Value(0.5), 0); !t135348 ? Value(t135348) : ({ const Value t135347[] = {K_61029}; call(G.out5_1902, undefined, t135347, uint32_t(1)); }); }))) {
(void)({ const Value t135349[] = {K_61029, q2_61030, Value(4.2), made(SHAPE(1211), {TX(615), Value((-1.0)), Value(4.0), TX(7355)})}; call(G.one4_1905, undefined, t135349, uint32_t(4)); });
}
return undefined;
}
// function 65085
Value w9940(const Call& c) { (void)c;   const Value z_61365 = c.fn->held_()[0]; const Value K_61363 = c.fn->held_()[1];  Value X_61372 = c[0]; 
return (less(z_61365, Value(52.0), 0) ? ({ const Value t136174 = get(K_61363, NM(101), SITE(91246)); ({ const Value t136175[] = {X_61372}; invoke(t136174, NM(344), SITE(91247), t136175, uint32_t(1)); }); }) : ({ const Value t136176 = get(K_61363, NM(63), SITE(91248)); ({ const Value t136177[] = {X_61372, z_61365}; invoke(t136176, NM(6), SITE(91249), t136177, uint32_t(2)); }); }));
}
// dep 65404
double f9967(double e_61581) { 
return (1.0 - (1.0 / (1.0 + (e_61581 * 0.62))));
}
// function 65546
Value w9977(const Call& c) { (void)c;   const Value K_61653 = c.fn->held_()[0]; const Value i_61654 = c.fn->held_()[1];  Value X_61665 = c[0]; 
return Value((num(({ const Value t137021 = get(K_61653, NM(63), SITE(91732)); ({ const Value t137022[] = {X_61665, get(i_61654, NM(88), SITE(91733))}; invoke(t137021, NM(6), SITE(91734), t137022, uint32_t(2)); }); })) - 2.4));
}
// watchtower 65562
Value w9980(const Call& c) { Globals& G = *now_; (void)c;     Value K_61676 = c[0]; Value i_61677 = c[1]; Value T4_61678 = c[2]; 
Value P14_61679 = ({ const Value t137043[] = {K_61676, ({ const Value t137044[] = {K_61676, i_61677, T4_61678}; call(G.atRoad_1923, undefined, t137044, uint32_t(3)); })}; call(G.kit4_1921, undefined, t137043, uint32_t(2)); }); Value q2_61680 = listed({Value(176.0), Value(140.0), Value(106.0)}); double H6_61681 = 20.6; Value c2_61682 = get(K_61676, NM(110), SITE(91746)); Value prof_61683 = listed({listed({Value((-4.7)), Value(0.0)}), listed({Value((-4.4)), Value(4.0)}), listed({Value((-4.0)), Value(12.0)}), listed({Value((-3.9)), Value(H6_61681)}), listed({Value(3.9), Value(H6_61681)}), listed({Value(4.0), Value(12.0)}), listed({Value(4.4), Value(4.0)}), listed({Value(4.7), Value(0.0)})});
(void)({ const Value t137045 = P14_61679; ({ const Value t137046[] = {listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(5.2)}), listed({Value(16.0), Value(5.2)}), listed({Value(16.8), Value(0.0)})}), listed({Value(168.0), Value(132.0), Value(100.0)})}; invoke(t137045, NM(211), SITE(91747), t137046, uint32_t(2)); }); });
(void)({ const Value t137047 = P14_61679; ({ const Value t137048[] = {listed({listed({Value(3.6), Value(5.0)}), listed({Value(4.0), Value(5.8)}), listed({Value(16.4), Value(5.8)}), listed({Value(16.6), Value(5.0)})}), ({ const Value t137049 = P14_61679; ({ const Value t137050[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; invoke(t137049, NM(217), SITE(91748), t137050, uint32_t(1)); }); })}; invoke(t137047, NM(211), SITE(91749), t137048, uint32_t(2)); }); });
{ double e_61684 = 0.0;
for (; (e_61684 < 5.0); (e_61684 = (e_61684 + 1.0))) {
(void)({ const Value t137052 = P14_61679; ({ const Value t137053[] = {Value((6.0 + (e_61684 * 2.3))), Value(4.6), Value(0.2), listed({Value(96.0), Value(74.0), Value(56.0)})}; invoke(t137052, NM(215), SITE(91750), t137053, uint32_t(4)); }); });
} }
(void)({ const Value t137054 = P14_61679; ({ const Value t137055[] = {Value(7.0), Value(1.4), Value(3.0), Value(1.0), Value(3.0), Value(0.0), Value(1.3), Value(1.5), get(i_61677, NM(86), SITE(91751)), made(SHAPE(423), {Value(1.0)})}; invoke(t137054, NM(222), SITE(91752), t137055, uint32_t(10)); }); });
(void)({ const Value t137056 = P14_61679; ({ const Value t137057[] = {prof_61683, q2_61680}; invoke(t137056, NM(211), SITE(91753), t137057, uint32_t(2)); }); });
(void)({ const Value t137058 = c2_61682; invoke(t137058, NM(54), SITE(91754), nullptr, uint32_t(0)); });
(void)({ const Value t137059 = P14_61679; ({ const Value t137060[] = {prof_61683}; invoke(t137059, NM(210), SITE(91755), t137060, uint32_t(1)); }); });
(void)({ const Value t137061 = c2_61682; invoke(t137061, NM(262), SITE(91756), nullptr, uint32_t(0)); });
{ double y_61685 = 0.0; double j_61686 = 0.0;
for (; (y_61685 < H6_61681); (void)(y_61685 = (y_61685 + 0.52)), (j_61686 = (j_61686 + 1.0))) {
{
double x_61687 = ((-5.0) + (0.4 * num(({ const Value t137063[] = {Value(j_61686), Value(1.0)}; call(G.hash_29, undefined, t137063, uint32_t(2)); }))));
while ((x_61687 < 5.0)) {
{
double w_61688 = (0.5 + (0.9 * num(({ const Value t137064[] = {Value(j_61686), Value(double(i32((x_61687 * 10.0)) | i32(0.0)))}; call(G.hash_29, undefined, t137064, uint32_t(2)); })))); Value v_61689 = ({ const Value t137065[] = {Value(j_61686), Value(double(i32((x_61687 * 7.0)) | i32(0.0))), Value(3.0)}; call(G.hash_29, undefined, t137065, uint32_t(3)); });
if (less(v_61689, Value(0.66), 0)) {
{
(void)({ const Value t137066 = P14_61679; ({ const Value t137067[] = {Value(x_61687), Value(y_61685), Value((w_61688 - 0.06)), Value(0.46), (less(v_61689, Value(0.2), 0) ? listed({Value(148.0), Value(108.0), Value(80.0)}) : (less(v_61689, Value(0.42), 0) ? listed({Value(196.0), Value(162.0), Value(126.0)}) : listed({Value(166.0), Value(126.0), Value(94.0)}))), Value(false)}; invoke(t137066, NM(212), SITE(91757), t137067, uint32_t(6)); }); });
}
}
(void)(x_61687 = (x_61687 + w_61688));
}
}
}
} }
(void)({ const Value t137068 = P14_61679; ({ const Value t137069[] = {({ const Value t137070 = global(NM(136), SITE(91758)); ({ const Value t137071[] = {made(SHAPE(10), {Value(40.0)}), Value(function(w9981, "", 2, {}, 2))}; invoke(t137070, NM(80), SITE(91759), t137071, uint32_t(2)); }); }), ({ const Value t137072 = K_61676; ({ const Value t137073[] = {get(get(K_61676, NM(154), SITE(91760)), NM(63), SITE(91761)), Value(0.3)}; invoke(t137072, NM(198), SITE(91762), t137073, uint32_t(2)); }); }), Value(0.7)}; invoke(t137068, NM(213), SITE(91763), t137069, uint32_t(3)); }); });
(void)({ const Value t137074 = c2_61682; invoke(t137074, NM(61), SITE(91764), nullptr, uint32_t(0)); });
(void)({ const Value t137075 = P14_61679; ({ const Value t137076[] = {Value((-4.3)), Value((H6_61681 - 0.3)), Value(8.6), Value(1.2), listed({Value(186.0), Value(150.0), Value(116.0)})}; invoke(t137075, NM(212), SITE(91765), t137076, uint32_t(5)); }); });
for (Walk t137077(listed({listed({Value((-1.0)), Value(0.0), Value(1.6), Value(2.6)}), listed({Value((-2.4)), Value(5.0), Value(0.7), Value(1.4)}), listed({Value(1.4), Value(7.6), Value(0.8), Value(1.5)}), listed({Value((-0.6)), Value(10.6), Value(0.8), Value(1.3)}), listed({Value(2.2), Value(12.0), Value(0.6), Value(1.2)})})); t137077.next();) { const Value t137078 = listOf(t137077.now()); Value a2_61692 = element(t137078, 0.0); Value b_61693 = element(t137078, 1.0); Value w_61694 = element(t137078, 2.0); Value h4_61695 = element(t137078, 3.0);
(void)({ const Value t137079 = P14_61679; ({ const Value t137080[] = {a2_61692, b_61693, w_61694, h4_61695, ({ const Value t137081 = K_61676; ({ const Value t137082[] = {({ const Value t137083 = K_61676; ({ const Value t137084[] = {({ const Value t137085 = get(K_61676, NM(154), SITE(91766)); ({ const Value t137086[] = {listed({Value(58.0), Value(48.0), Value(44.0)})}; invoke(t137085, NM(237), SITE(91767), t137086, uint32_t(1)); }); }), G.WARM3_275, Value((0.7 * num(({ const Value t137087 = get(K_61676, NM(154), SITE(91768)); ({ const Value t137088[] = {({ const Value t137089[] = {b_61693, Value(1.0)}; call(G.hash_29, undefined, t137089, uint32_t(2)); }), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t137087, NM(81), SITE(91769), t137088, uint32_t(4)); }); }))))}; invoke(t137083, NM(199), SITE(91770), t137084, uint32_t(3)); }); })}; invoke(t137081, NM(198), SITE(91771), t137082, uint32_t(1)); }); })}; invoke(t137079, NM(212), SITE(91772), t137080, uint32_t(5)); }); });
}
{ double e_61696 = 0.0;
for (; (e_61696 < 5.0); (e_61696 = (e_61696 + 1.0))) {
(void)({ const Value t137091 = P14_61679; ({ const Value t137092[] = {Value(((-3.4) + (e_61696 * 1.45))), Value(16.6), Value(1.0), Value(1.9), ({ const Value t137093 = K_61676; ({ const Value t137094[] = {({ const Value t137095 = K_61676; ({ const Value t137096[] = {({ const Value t137097 = get(K_61676, NM(154), SITE(91773)); ({ const Value t137098[] = {listed({Value(70.0), Value(80.0), Value(86.0)})}; invoke(t137097, NM(237), SITE(91774), t137098, uint32_t(1)); }); }), G.WARM3_275, Value((0.7 * num(({ const Value t137099 = get(K_61676, NM(154), SITE(91775)); ({ const Value t137100[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t137099, NM(81), SITE(91776), t137100, uint32_t(4)); }); }))))}; invoke(t137095, NM(199), SITE(91777), t137096, uint32_t(3)); }); })}; invoke(t137093, NM(198), SITE(91778), t137094, uint32_t(1)); }); })}; invoke(t137091, NM(212), SITE(91779), t137092, uint32_t(5)); }); });
} }
(void)({ const Value t137101 = P14_61679; ({ const Value t137102[] = {Value((-9.5)), Value(0.0), Value(4.4), TX(96), Value(2.0)}; invoke(t137101, NM(229), SITE(91780), t137102, uint32_t(5)); }); });
(void)({ const Value t137103 = P14_61679; ({ const Value t137104[] = {Value(21.0), Value(0.0), Value(5.0), TX(96), Value(5.0)}; invoke(t137103, NM(229), SITE(91781), t137104, uint32_t(5)); }); });
(void)({ const Value t137105[] = {K_61676, i_61677, Value((num(get(i_61677, NM(88), SITE(91782))) - 0.6)), listed({listed({Value((-6.4)), made(SHAPE(181), {Value(1.0), TX(614)})}), listed({Value(1.2), made(SHAPE(177), {Value((-1.0))})}), listed({Value(9.0), made(SHAPE(177), {Value(1.0)})}), listed({Value(10.0), made(SHAPE(1500), {Value((-1.0)), Value(2.0), TX(7386)})})})}; call(G.people4_1924, undefined, t137105, uint32_t(4)); });
(void)({ const Value t137106[] = {K_61676, i_61677, Value((num(get(i_61677, NM(88), SITE(91783))) - 0.4)), listed({listed({Value(27.0), TX(2040), TX(1947)}), listed({Value(33.0), TX(306), TX(7309), Value(1.0), Value(7.0)})})}; call(G.cars3_1925, undefined, t137106, uint32_t(4)); });
return undefined;
}
// mulecorral 65622
Value w9985(const Call& c) { Globals& G = *now_; (void)c;     Value K_61714 = c[0]; Value i_61715 = c[1]; Value T4_61716 = c[2]; 
Value P14_61717 = ({ const Value t137162[] = {K_61714, ({ const Value t137163[] = {K_61714, i_61715, T4_61716}; call(G.atRoad_1923, undefined, t137163, uint32_t(3)); })}; call(G.kit4_1921, undefined, t137162, uint32_t(2)); });
(void)({ const Value t137164 = P14_61717; ({ const Value t137165[] = {Value((-19.0)), Value(0.0), Value(8.0), Value(3.0), listed({Value(128.0), Value(100.0), Value(76.0)})}; invoke(t137164, NM(212), SITE(91812), t137165, uint32_t(5)); }); });
(void)({ const Value t137166 = P14_61717; ({ const Value t137167[] = {listed({listed({Value((-19.6)), Value(2.8)}), listed({Value((-15.0)), Value(5.4)}), listed({Value((-10.4)), Value(2.8)})}), ({ const Value t137168 = P14_61717; ({ const Value t137169[] = {listed({Value(110.0), Value(88.0), Value(74.0)})}; invoke(t137168, NM(217), SITE(91813), t137169, uint32_t(1)); }); })}; invoke(t137166, NM(211), SITE(91814), t137167, uint32_t(2)); }); });
(void)({ const Value t137170 = P14_61717; ({ const Value t137171[] = {Value((-16.6)), Value(0.0), Value(2.4), Value(2.3), listed({Value(70.0), Value(56.0), Value(46.0)})}; invoke(t137170, NM(212), SITE(91815), t137171, uint32_t(5)); }); });
Value l_61718 = Value(array());
for (Walk t137172(listed({Value(0.5), Value(1.0), Value(1.45)})); t137172.next();) { Value b_61719 = t137172.now();
(void)({ const Value t137173 = l_61718; ({ const Value t137174[] = {listed({listed({Value((-10.0)), b_61719}), listed({Value(16.0), b_61719})})}; invoke(t137173, NM(5), SITE(91816), t137174, uint32_t(1)); }); });
}
{ double e_61720 = 0.0;
for (; (e_61720 < 11.0); (e_61720 = (e_61720 + 1.0))) {
(void)({ const Value t137176 = l_61718; ({ const Value t137177[] = {listed({listed({Value(((-10.0) + (e_61720 * 2.6))), Value(0.0)}), listed({Value(((-10.0) + (e_61720 * 2.6))), Value(1.6)})})}; invoke(t137176, NM(5), SITE(91817), t137177, uint32_t(1)); }); });
} }
{ double e_61721 = 0.0;
for (; (e_61721 < 7.0); (e_61721 = (e_61721 + 1.0))) {
{
Value h4_61722 = ({ const Value t137179[] = {get(i_61715, NM(86), SITE(91818)), Value(e_61721)}; call(G.hash_29, undefined, t137179, uint32_t(2)); });
(void)({ const Value t137180 = K_61714; ({ const Value t137181[] = {TX(761), add(Value(({ double t137182 = (num(get(i_61715, NM(64), SITE(91819))) - 7.0); (t137182 + (e_61721 * 3.1)); })), h4_61722), Value((num(get(i_61715, NM(88), SITE(91820))) - 0.1)), made(SHAPE(1612), {Value((less(h4_61722, Value(0.5), 0) ? 1.0 : (-1.0))), ({ const Value t137183[] = {Value(std::sin(({ double t137184 = (num(get(K_61714, NM(105), SITE(91821))) * 0.15); (t137184 + (e_61721 * 2.0)); }))), Value(0.2), Value(0.6)}; call(G.ease_28, undefined, t137183, uint32_t(3)); }), ({ Value t137185 = get(K_61714, NM(105), SITE(91822)); add(t137185, Value(e_61721)); }), ({ Value t137186 = listed({TX(7305), TX(7422), TX(6030), TX(6965)}); element(t137186, double(i32((num(h4_61722) * 4.0)) | i32(0.0))); }), Value(1.24)})}; invoke(t137180, NM(926), SITE(91823), t137181, uint32_t(4)); }); });
}
} }
(void)({ const Value t137187 = P14_61717; ({ const Value t137188[] = {l_61718, listed({Value(140.0), Value(116.0), Value(90.0)}), Value(Jmax(1.4, (0.1 * num(get(P14_61717, NM(200), SITE(91824))))))}; invoke(t137187, NM(213), SITE(91825), t137188, uint32_t(3)); }); });
{ double e_61723 = 0.0;
for (; (e_61723 < 4.0); (e_61723 = (e_61723 + 1.0))) {
(void)({ const Value t137190 = P14_61717; ({ const Value t137191[] = {listed({listed({Value(((-9.0) + (e_61723 * 2.7))), Value(1.45)}), listed({Value(((-8.8) + (e_61723 * 2.7))), Value(1.86)}), listed({Value(((-8.2) + (e_61723 * 2.7))), Value(1.72)}), listed({Value(((-7.7) + (e_61723 * 2.7))), Value(1.9)}), listed({Value(((-7.6) + (e_61723 * 2.7))), Value(1.45)})}), listed({Value(112.0), Value(66.0), Value(44.0)})}; invoke(t137190, NM(211), SITE(91826), t137191, uint32_t(2)); }); });
} }
(void)({ const Value t137192 = P14_61717; ({ const Value t137193[] = {Value(17.0), Value(0.0), Value(3.0), Value(1.1), listed({Value(168.0), Value(152.0), Value(96.0)})}; invoke(t137192, NM(212), SITE(91827), t137193, uint32_t(5)); }); });
(void)({ const Value t137194[] = {K_61714, i_61715, Value((num(get(i_61715, NM(88), SITE(91828))) - 1.0)), listed({listed({Value((-10.6)), made(SHAPE(1503), {Value(1.0), Value(2.0), TX(7423), TX(615)})}), listed({Value(8.0), made(SHAPE(1500), {Value((-1.0)), Value(2.0), TX(7322)})}), listed({Value(12.0), made(SHAPE(1547), {Value((-1.0)), Value(0.75)})})})}; call(G.people4_1924, undefined, t137194, uint32_t(4)); });
(void)({ const Value t137195 = P14_61717; ({ const Value t137196[] = {Value(22.0), Value(0.0), Value(5.0), TX(96), Value(3.0)}; invoke(t137195, NM(229), SITE(91829), t137196, uint32_t(5)); }); });
return undefined;
}
// tyreman 67207
Value w10169(const Call& c) { Globals& G = *now_; (void)c;     Value K_62484 = c[0]; Value q2_62485 = c[1]; Value T4_62486 = c[2]; 
Value P14_62487 = ({ const Value t138481[] = {K_62484, q2_62485, T4_62486}; call(G.straight2_1998, undefined, t138481, uint32_t(3)); }); Value tyre2_62488 = ({ const Value t138482 = T4_62486; ({ const Value t138483[] = {listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t138482, NM(143), SITE(92509), t138483, uint32_t(1)); }); });
(void)({ const Value t138484[] = {K_62484, P14_62487, Value(0.0), Value(3.0), Value(2.2), ({ const Value t138485 = T4_62486; ({ const Value t138486[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t138485, NM(143), SITE(92510), t138486, uint32_t(1)); }); })}; call(G.shade4_2008, undefined, t138484, uint32_t(6)); });
{ double e_62489 = 0.0;
for (; (e_62489 < 4.0); (e_62489 = (e_62489 + 1.0))) {
{
(void)({ const Value t138488 = P14_62487; ({ const Value t138489[] = {Value(((-2.6) + (e_62489 * 0.1))), Value(({ double t138490 = (0.34 + (e_62489 * 0.0)); (t138490 + (truthy(e_62489) ? (0.3 * e_62489) : 0.0)); })), Value(0.34), tyre2_62488, Value(true)}; invoke(t138488, NM(215), SITE(92511), t138489, uint32_t(5)); }); });
}
} }
(void)({ const Value t138491 = P14_62487; ({ const Value t138492[] = {Value(2.4), Value(0.62), Value(0.62), tyre2_62488, Value(true)}; invoke(t138491, NM(215), SITE(92512), t138492, uint32_t(5)); }); });
(void)({ const Value t138493 = P14_62487; ({ const Value t138494[] = {Value(2.4), Value(0.62), Value(0.36), ({ const Value t138495 = T4_62486; ({ const Value t138496[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t138495, NM(143), SITE(92513), t138496, uint32_t(1)); }); })}; invoke(t138493, NM(215), SITE(92514), t138494, uint32_t(4)); }); });
(void)({ const Value t138497 = P14_62487; ({ const Value t138498[] = {Value(2.4), Value(0.62), Value(0.2), tyre2_62488}; invoke(t138497, NM(215), SITE(92515), t138498, uint32_t(4)); }); });
{ double e_62490 = 0.0;
for (; (e_62490 < 3.0); (e_62490 = (e_62490 + 1.0))) {
(void)({ const Value t138500 = P14_62487; ({ const Value t138501[] = {Value((-1.1)), Value((e_62490 * 0.24)), Value(0.8), Value(0.22), tyre2_62488}; invoke(t138500, NM(212), SITE(92516), t138501, uint32_t(5)); }); });
} }
(void)({ const Value t138502 = P14_62487; ({ const Value t138503[] = {Value((-0.45)), Value(0.95), Value(1.3), Value(0.48), ({ const Value t138504 = T4_62486; ({ const Value t138505[] = {listed({Value(226.0), Value(220.0), Value(200.0)})}; invoke(t138504, NM(143), SITE(92517), t138505, uint32_t(1)); }); })}; invoke(t138502, NM(212), SITE(92518), t138503, uint32_t(5)); }); });
(void)({ const Value t138506 = P14_62487; ({ const Value t138507[] = {TX(7491), Value(0.2), Value(1.06), Value(0.34), ({ const Value t138508 = K_62484; ({ const Value t138509[] = {G.BLACK9_1988, Value(0.9)}; invoke(t138508, NM(198), SITE(92519), t138509, uint32_t(2)); }); })}; invoke(t138506, NM(60), SITE(92520), t138507, uint32_t(5)); }); });
(void)({ const Value t138510 = K_62484; ({ const Value t138511[] = {add(get(q2_62485, NM(64), SITE(92521)), Value(1.45)), Value((num(get(q2_62485, NM(88), SITE(92522))) - 0.3)), ({ Obj* t138512 = object(3); copyInto(t138512, ({ const Value t138513 = K_62484; ({ const Value t138514[] = {get(q2_62485, NM(92), SITE(92523))}; invoke(t138513, NM(330), SITE(92524), t138514, uint32_t(1)); }); })); t138512->put(NM(95), TX(615)); t138512->put(NM(112), TX(6126)); Value{t138512}; })}; invoke(t138510, NM(107), SITE(92525), t138511, uint32_t(3)); }); });
if (less(({ const Value t138515 = T4_62486; ({ const Value t138516[] = {Value(4.0)}; invoke(t138515, NM(108), SITE(92526), t138516, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t138517[] = {K_62484, q2_62485, made(SHAPE(1643), {({ Value t138520 = listed({TX(1277), TX(1943), TX(1041)}); element(t138520, double(i32((num(({ const Value t138518 = T4_62486; ({ const Value t138519[] = {Value(5.0)}; invoke(t138518, NM(108), SITE(92527), t138519, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), add(get(q2_62485, NM(64), SITE(92528)), Value(6.6)), Value(5.0), TX(6103)})}; call(G.van_2012, undefined, t138517, uint32_t(3)); });
}
return undefined;
}
// wide2 67511
Value w10202(const Call& c) { (void)c;     Value K_62665 = c[0]; Value i_62666 = c[1]; Value a2_62667 = c[2]; Value b_62668 = c[3]; 
return Value((({ Value t139094 = ({ const Value t139092 = K_62665; ({ const Value t139093[] = {add(get(i_62666, NM(64), SITE(92889)), b_62668), get(i_62666, NM(88), SITE(92890))}; invoke(t139092, NM(268), SITE(92891), t139093, uint32_t(2)); }); }); less(t139094, Value((num(get(get(K_62665, NM(212), SITE(92892)), NM(0), SITE(92893))) - 40.0)), 1); }) && ({ Value t139097 = ({ const Value t139095 = K_62665; ({ const Value t139096[] = {add(get(i_62666, NM(64), SITE(92894)), a2_62667), get(i_62666, NM(88), SITE(92895))}; invoke(t139095, NM(268), SITE(92896), t139096, uint32_t(2)); }); }); less(t139097, add(get(K_62665, NM(272), SITE(92897)), Value(40.0)), 0); })));
}
// function 67953
Value w10257(const Call& c) { (void)c;   const Value K_62959 = c.fn->held_()[0]; const Value i_62960 = c.fn->held_()[1];   
{ double j_62974 = 0.0;
for (; (j_62974 < 15.0); (j_62974 = (j_62974 + 1.0))) {
{
double u_62975 = ({ double t140075 = (num(get(K_62959, NM(105), SITE(93593))) * 0.05); (t140075 + (j_62974 * 1.3)); }); bool w_62976 = (Jmod(j_62974, 3.0) == 0.0); double X_62977 = (({ double t140076 = (num(get(i_62960, NM(64), SITE(93594))) - 19.0); (t140076 + (j_62974 * 2.6)); }) + (w_62976 ? (2.6 * std::sin(u_62975)) : 0.0));
(void)({ const Value t140077 = K_62959; ({ const Value t140078[] = {Value(X_62977), Value(({ double t140079 = (num(get(i_62960, NM(88), SITE(93595))) - 1.2); (t140079 - (0.4 * Jmod(j_62974, 3.0))); })), ({ Obj* t140080 = object(6); copyInto(t140080, ({ const Value t140081 = K_62959; ({ const Value t140082[] = {Value(Jmod(num(({ Value t140083 = get(i_62960, NM(86), SITE(93596)); add(t140083, Value(j_62974)); })), 97.0))}; invoke(t140081, NM(330), SITE(93597), t140082, uint32_t(1)); }); })); t140080->put(NM(96), Value(((std::cos(u_62975) > 0.0) ? 1.0 : (-1.0)))); t140080->put(NM(93), (w_62976 ? Value(((2.6 * std::sin(u_62975)) / 0.23)) : ({ 0.0; undefined; }))); t140080->put(NM(117), Value(((Jmod(j_62974, 6.0) == 5.0) ? 0.66 : 1.0))); t140080->put(NM(125), Value(((Jmod(j_62974, 4.0) == 1.0) ? 2.0 : 0.0))); t140080->put(NM(126), TX(1961)); Value{t140080}; })}; invoke(t140077, NM(107), SITE(93598), t140078, uint32_t(3)); }); });
}
} }
return undefined;
}
// dayOf 69427
Value w10400(const Call& c) { (void)c;     Value K_63556 = c[0]; 
return Value(Jmod(num(({ Value t141865 = get(get(K_63556, NM(101), SITE(94717)), NM(327), SITE(94718)); add(t141865, Value((num(get(get(K_63556, NM(103), SITE(94719)), NM(104), SITE(94720))) / 24.0))); })), 365.0));
}
// elephant 71443
Value w10534(const Call& c) { Globals& G = *now_; (void)c;     Value K_64615 = c[0]; Value q2_64616 = c[1]; Value T4_64617 = c[2]; 
double dir_64618 = (less(({ const Value t144754 = T4_64617; ({ const Value t144755[] = {Value(1.0)}; invoke(t144754, NM(108), SITE(96547), t144755, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_64619 = (Jmod(({ double t144758 = (num(get(K_64615, NM(105), SITE(96548))) * 0.9); (t144758 + (num(({ const Value t144756 = T4_64617; ({ const Value t144757[] = {Value(2.0)}; invoke(t144756, NM(108), SITE(96549), t144757, uint32_t(1)); }); })) * 60.0)); }), 70.0) - 35.0); Value X_64620 = add(get(q2_64616, NM(64), SITE(96550)), Value((dir_64618 * u_64619))); const Value t144760 = listOf(({ const Value t144759[] = {K_64615, X_64620, get(q2_64616, NM(88), SITE(96551))}; call(G.foot4_2120, undefined, t144759, uint32_t(3)); })); Value x_64621 = element(t144760, 0.0); Value y_64622 = element(t144760, 1.0); Value m3_64623 = element(t144760, 2.0); Value P14_64624 = ({ const Value t144761[] = {K_64615, x_64621, y_64622, m3_64623, get(T4_64617, NM(205), SITE(96552)), Value(dir_64618)}; call(G.pen5_2078, undefined, t144761, uint32_t(6)); }); Value f3_64625 = get(T4_64617, NM(143), SITE(96553));
(void)({ const Value t144762 = K_64615; ({ const Value t144763[] = {TX(1031), X_64620, get(q2_64616, NM(88), SITE(96554)), made(SHAPE(1684), {Value(dir_64618), Value((u_64619 * 1.1)), Value((0.1 * std::sin((num(get(K_64615, NM(105), SITE(96555))) * 0.4)))), TX(7586), TX(7587), Value((num(get(K_64615, NM(105), SITE(96556))) * 0.9)), TX(7588)})}; invoke(t144762, NM(926), SITE(96557), t144763, uint32_t(4)); }); });
(void)({ const Value t144764 = P14_64624; ({ const Value t144765[] = {Value((-1.1)), Value(2.62), Value(1.3), Value(0.5), ({ const Value t144766[] = {listed({Value(150.0), Value(90.0), Value(60.0)})}; call(f3_64625, undefined, t144766, uint32_t(1)); })}; invoke(t144764, NM(212), SITE(96558), t144765, uint32_t(5)); }); });
{ double e_64626 = 0.0;
for (; (e_64626 < 5.0); (e_64626 = (e_64626 + 1.0))) {
(void)({ const Value t144768 = P14_64624; ({ const Value t144769[] = {listed({listed({Value(((-1.1) + (e_64626 * 0.26))), Value(3.1)}), listed({Value(((-1.0) + (e_64626 * 0.26))), Value(3.5), Value(((-0.8) + (e_64626 * 0.26))), Value(3.2)}), listed({Value(((-0.9) + (e_64626 * 0.26))), Value(3.1)})}), ({ const Value t144770[] = {listed({Value(186.0), Value(185.0), Value(114.0)})}; call(f3_64625, undefined, t144770, uint32_t(1)); })}; invoke(t144768, NM(461), SITE(96559), t144769, uint32_t(2)); }); });
} }
(void)({ const Value t144771 = P14_64624; ({ const Value t144772[] = {listed({listed({listed({Value(0.84), Value(2.66)}), listed({Value(1.17), Value(2.52)}), listed({Value(1.14), Value(2.24)})})}), ({ const Value t144773[] = {listed({Value(70.0), Value(70.0), Value(84.0)})}; call(f3_64625, undefined, t144773, uint32_t(1)); }), Value(Jmax(1.8, (0.15 * num(m3_64623))))}; invoke(t144771, NM(213), SITE(96560), t144772, uint32_t(3)); }); });
(void)({ const Value t144774 = P14_64624; ({ const Value t144775[] = {listed({listed({listed({Value(1.14), Value(2.26)}), listed({Value(1.12), Value(2.08)}), listed({Value(1.26), Value(2.04)})})}), ({ const Value t144776[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_64625, undefined, t144776, uint32_t(1)); }), Value(Jmax(1.1, (0.08 * num(m3_64623))))}; invoke(t144774, NM(213), SITE(96561), t144775, uint32_t(3)); }); });
(void)({ const Value t144777 = P14_64624; ({ const Value t144778[] = {listed({listed({Value(0.62), Value(2.6)}), listed({Value(0.68), Value(3.16)}), listed({Value(0.98), Value(3.16)}), listed({Value(1.04), Value(2.6)})}), ({ const Value t144779[] = {listed({Value(92.0), Value(116.0), Value(150.0)})}; call(f3_64625, undefined, t144779, uint32_t(1)); })}; invoke(t144777, NM(211), SITE(96562), t144778, uint32_t(2)); }); });
(void)({ const Value t144780 = P14_64624; ({ const Value t144781[] = {Value(0.86), Value(3.32), Value(0.13), ({ const Value t144782[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_64625, undefined, t144782, uint32_t(1)); })}; invoke(t144780, NM(215), SITE(96563), t144781, uint32_t(4)); }); });
(void)({ const Value t144783[] = {K_64615, ({ const Value t144784 = P14_64624; ({ const Value t144785[] = {Value(0.86)}; invoke(t144784, NM(90), SITE(96564), t144785, uint32_t(1)); }); }), y_64622, m3_64623, Value(3.44), Value(0.26)}; call(G.cone4_2119, undefined, t144783, uint32_t(6)); });
return undefined;
}
// coneAt 72095
Value w10581(const Call& c) { (void)c;     Value d_64894 = c[0]; Value h4_64895 = c[1]; Value n3_64896 = c[2]; 
return Value(({ double t145501 = (num(h4_64895) * (less(d_64894, Value(300.0), 0) ? (0.95 - (0.00025 * (300.0 - num(d_64894)))) : ({ double t145500 = std::exp(((-(num(d_64894) - 300.0)) / 1750.0)); (t145500 * (1.0 - (0.05 * num(n3_64896)))); }))); (t145501 - (num(h4_64895) * 0.05)); }));
}
// function 73201
Value w10635(const Call& c) { (void)c;   const double a2_65336 = num(c.fn->held_()[0]); const double w2_65337 = num(c.fn->held_()[1]); const double y2_65338 = num(c.fn->held_()[2]);  Value __65341 = c[0]; Value e_65342 = c[1]; 
return listed({Value(((a2_65336 - w2_65337) + ((num(e_65342) * w2_65337) / 12.0))), Value((y2_65338 - (truthy(double(i32(num(e_65342)) & i32(1.0))) ? 0.4 : 0.0)))});
}
// function 73375
Value w10647(const Call& c) { (void)c;     Value __65462 = c[0]; Value e_65463 = c[1]; 
return listed({Value(((-22.0) + (num(e_65463) * 4.4))), Value(2.0)});
}
// lakes 73855
Value w10694(const Call& c) { (void)c;     Value sd_65808 = c[0]; Value X_65809 = c[1]; 
double G15_65810 = 8600.0; double i_65811 = std::floor((num(X_65809) / G15_65810));
return ({ const Value t148110 = ({ const Value t148108 = listed({Value((i_65811 - 1.0)), Value(i_65811), Value((i_65811 + 1.0))}); ({ const Value t148109[] = {Value(function(w10695, "", 1, {sd_65808}, 2))}; invoke(t148108, NM(4), SITE(98655), t148109, uint32_t(1)); }); }); ({ const Value t148111[] = {Value(function(w10696, "", 1, {sd_65808, Value(G15_65810)}, 2))}; invoke(t148110, NM(41), SITE(98656), t148111, uint32_t(1)); }); });
}
// hotsprings 74452
Value w10724(const Call& c) { Globals& G = *now_; (void)c;     Value K_66006 = c[0]; Value i_66007 = c[1]; Value T4_66008 = c[2]; 
Value P14_66009 = ({ const Value t148599[] = {K_66006, T4_66008, Value(1.0), Value(2.0)}; call(G.P02_2186, undefined, t148599, uint32_t(4)); }); const Value t148600 = K_66006; needObject(t148600); Value c2_66010 = get(t148600, NM(110), SITE(98908)); Value L2_66011 = get(t148600, NM(154), SITE(98909)); Value time_66012 = get(t148600, NM(105), SITE(98910)); const Value t148601 = T4_66008; needObject(t148601); Value r_66013 = get(t148601, NM(108), SITE(98911));
(void)({ const Value t148602 = P14_66009; ({ const Value t148603[] = {listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-24.0)), Value(0.9)}), listed({Value((-8.0)), Value(1.3)}), listed({Value(10.0), Value(1.1)}), listed({Value(26.0), Value(0.8)}), listed({Value(36.0), Value(0.0)})}), ({ const Value t148604 = T4_66008; ({ const Value t148605[] = {listed({Value(216.0), Value(206.0), Value(182.0)})}; invoke(t148604, NM(206), SITE(98912), t148605, uint32_t(1)); }); })}; invoke(t148602, NM(211), SITE(98913), t148603, uint32_t(2)); }); });
{ double e_66014 = 0.0;
for (; (e_66014 < 5.0); (e_66014 = (e_66014 + 1.0))) {
(void)({ const Value t148607 = P14_66009; ({ const Value t148608[] = {listed({listed({Value(((-26.0) + (e_66014 * 12.0))), Value(0.5)}), listed({Value(((-22.0) + (e_66014 * 12.0))), Value(1.0), Value(((-18.0) + (e_66014 * 12.0))), Value(0.5)}), listed({Value(((-22.0) + (e_66014 * 12.0))), Value(0.3), Value(((-26.0) + (e_66014 * 12.0))), Value(0.5)})}), ({ const Value t148609 = K_66006; ({ const Value t148610[] = {({ const Value t148611 = K_66006; ({ const Value t148612[] = {get(L2_66011, NM(246), SITE(98914)), ({ const Value t148613 = L2_66011; ({ const Value t148614[] = {listed({Value(96.0), Value(156.0), Value(160.0)})}; invoke(t148613, NM(237), SITE(98915), t148614, uint32_t(1)); }); }), Value(0.6)}; invoke(t148611, NM(199), SITE(98916), t148612, uint32_t(3)); }); })}; invoke(t148609, NM(198), SITE(98917), t148610, uint32_t(1)); }); })}; invoke(t148607, NM(461), SITE(98918), t148608, uint32_t(2)); }); });
} }
{ double j_66015 = 0.0;
for (; (j_66015 < 3.0); (j_66015 = (j_66015 + 1.0))) {
{
double x_66016 = ({ double t148617 = ((-20.0) + (j_66015 * 19.0)); (t148617 + (5.0 * num(({ const Value t148616[] = {Value(j_66015)}; call(r_66013, undefined, t148616, uint32_t(1)); })))); }); double p_66017 = (0.55 + (0.45 * std::sin(({ double t148618 = (num(time_66012) * (0.5 + (0.1 * j_66015))); (t148618 + (j_66015 * 2.0)); })))); double h4_66018 = ((2.4 + (3.4 * num(({ const Value t148619[] = {Value((j_66015 + 5.0))}; call(r_66013, undefined, t148619, uint32_t(1)); })))) * (0.5 + p_66017));
{ double e_66019 = 0.0;
for (; (e_66019 < 7.0); (e_66019 = (e_66019 + 1.0))) {
(void)({ const Value t148621 = P14_66009; ({ const Value t148622[] = {listed({listed({listed({Value(x_66016), Value(1.0)}), listed({Value((x_66016 + ((e_66019 - 3.0) * 0.22))), Value((h4_66018 * (1.0 - (std::fabs((e_66019 - 3.0)) * 0.13))))}), listed({Value((x_66016 + ((e_66019 - 3.0) * 0.42))), Value((h4_66018 * 0.5))})})}), ({ const Value t148623 = K_66006; ({ const Value t148624[] = {G.WHITE14_2181, Value(((0.5 * num(get(L2_66011, NM(231), SITE(98919)))) + 0.16))}; invoke(t148623, NM(198), SITE(98920), t148624, uint32_t(2)); }); }), Value(1.1)}; invoke(t148621, NM(213), SITE(98921), t148622, uint32_t(3)); }); });
} }
{ double e_66020 = 0.0;
for (; (e_66020 < 8.0); (e_66020 = (e_66020 + 1.0))) {
{
Value u_66021 = ({ double t148626 = e_66020; f47(time_66012, 0.11, t148626, Value(8.0), Value((j_66015 * 0.2))); });
(void)({ Value t148636 = ({ const Value t148627 = P14_66009; ({ const Value t148628[] = {Value((x_66016 + ((11.0 * num(u_66021)) * num(u_66021))))}; invoke(t148627, NM(90), SITE(98922), t148628, uint32_t(1)); }); }); Value t148637 = ({ const Value t148629 = P14_66009; ({ const Value t148630[] = {Value(((h4_66018 * 0.7) + (13.0 * num(u_66021))))}; invoke(t148629, NM(207), SITE(98923), t148630, uint32_t(1)); }); }); double t148638 = ({ double t148631 = (1.0 + (4.6 * num(u_66021))); (t148631 * num(get(T4_66008, NM(200), SITE(98924)))); }); Value t148639 = ({ const Value t148632 = K_66006; ({ const Value t148633[] = {get(L2_66011, NM(246), SITE(98925)), G.WHITE14_2181, Value((0.3 + (0.4 * num(get(L2_66011, NM(231), SITE(98926))))))}; invoke(t148632, NM(199), SITE(98927), t148633, uint32_t(3)); }); }); double t148640 = ({ double t148635 = (0.6 * (1.0 - num(u_66021))); (t148635 * num(({ const Value t148634[] = {u_66021, Value(0.0), Value(0.08)}; call(G.ease_28, undefined, t148634, uint32_t(3)); }))); }); f55(c2_66010, t148636, t148637, t148638, t148639, Value(t148640), Value(e_66020)); });
}
} }
}
} }
if ((less(({ const Value t148641[] = {K_66006, get(i_66007, NM(86), SITE(98928))}; call(G.day10_1981, undefined, t148641, uint32_t(2)); }), Value(0.4), 1) && less(get(T4_66008, NM(200), SITE(98929)), Value(2.0), 1))) {
{
(void)({ const Value t148642 = K_66006; ({ const Value t148643[] = {Value((num(get(i_66007, NM(64), SITE(98930))) - 29.0)), Value((num(get(i_66007, NM(88), SITE(98931))) - 1.5)), ({ Obj* t148644 = object(3); copyInto(t148644, ({ const Value t148645 = K_66006; ({ const Value t148646[] = {get(i_66007, NM(86), SITE(98932))}; invoke(t148645, NM(330), SITE(98933), t148646, uint32_t(1)); }); })); t148644->put(NM(10), TX(614)); t148644->put(NM(96), Value(1.0)); Value{t148644}; })}; invoke(t148642, NM(107), SITE(98934), t148643, uint32_t(3)); }); });
(void)({ const Value t148647 = K_66006; ({ const Value t148648[] = {Value((num(get(i_66007, NM(64), SITE(98935))) - 30.6)), Value((num(get(i_66007, NM(88), SITE(98936))) - 1.5)), ({ Obj* t148649 = object(2); copyInto(t148649, ({ const Value t148650 = K_66006; ({ const Value t148651[] = {add(get(i_66007, NM(86), SITE(98937)), Value(3.0))}; invoke(t148650, NM(330), SITE(98938), t148651, uint32_t(1)); }); })); t148649->put(NM(96), Value(1.0)); Value{t148649}; })}; invoke(t148647, NM(107), SITE(98939), t148648, uint32_t(3)); }); });
}
}
return undefined;
}
// penguins 74983
Value w10776(const Call& c) { Globals& G = *now_; (void)c;     Value K_66386 = c[0]; Value q2_66387 = c[1]; Value T4_66388 = c[2]; 
double n3_66389 = (7.0 + double(i32((num(({ const Value t149877 = T4_66388; ({ const Value t149878[] = {Value(1.0)}; invoke(t149877, NM(108), SITE(99655), t149878, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); Value f3_66390 = get(T4_66388, NM(143), SITE(99656));
{ double j_66391 = 0.0;
for (; (j_66391 < n3_66389); (j_66391 = (j_66391 + 1.0))) {
{
bool still11_66392 = (Jmod(j_66391, 3.0) == 0.0); double w_66393 = 0.35; double dir_66394 = (truthy(double(i32(j_66391) & i32(1.0))) ? 1.0 : (-1.0)); double off3_66395 = (still11_66392 ? 0.0 : (3.0 * std::sin(({ double t149880 = ((num(get(K_66386, NM(105), SITE(99657))) * w_66393) * 0.3); (t149880 + j_66391); })))); double go4_66396 = (still11_66392 ? dir_66394 : ((std::cos(({ double t149881 = ((num(get(K_66386, NM(105), SITE(99658))) * w_66393) * 0.3); (t149881 + j_66391); })) > 0.0) ? 1.0 : (-1.0))); Value X_66397 = add(({ Value t149882 = get(q2_66387, NM(64), SITE(99659)); add(t149882, Value(((j_66391 - (n3_66389 / 2.0)) * 1.15))); }), Value(off3_66395)); Value z_66398 = ({ Value t149883 = get(q2_66387, NM(88), SITE(99660)); add(t149883, Value((Jmod(j_66391, 3.0) * 0.8))); }); const Value t149885 = listOf(({ const Value t149884[] = {K_66386, X_66397, z_66398}; call(G.foot4_2120, undefined, t149884, uint32_t(3)); })); Value x_66399 = element(t149885, 0.0); Value y_66400 = element(t149885, 1.0); Value m3_66401 = element(t149885, 2.0); Value P14_66402 = ({ const Value t149886[] = {K_66386, x_66399, y_66400, m3_66401, get(T4_66388, NM(205), SITE(99661)), Value(go4_66396)}; call(G.pen5_2078, undefined, t149886, uint32_t(6)); }); double s2_66403 = (still11_66392 ? 0.0 : (0.06 * std::sin(({ double t149887 = (num(get(K_66386, NM(105), SITE(99662))) * 6.0); (t149887 + j_66391); }))));
(void)({ const double t149888 = 0.7; set(get(K_66386, NM(110), SITE(99663)), NM(144), Value(t149888), SITE(99664)); t149888; });
(void)({ const Value t149889 = P14_66402; ({ const Value t149890[] = {listed({listed({Value(((-0.13) + s2_66403)), Value(0.02)}), listed({Value((-0.2)), Value(0.3), Value(((-0.08) + s2_66403)), Value(0.5)}), listed({Value((0.0 + s2_66403)), Value(0.62), Value((0.08 + s2_66403)), Value(0.5)}), listed({Value(0.18), Value(0.3), Value((0.12 + s2_66403)), Value(0.02)})}), ({ const Value t149891[] = {listed({Value(42.0), Value(44.0), Value(50.0)})}; call(f3_66390, undefined, t149891, uint32_t(1)); })}; invoke(t149889, NM(461), SITE(99665), t149890, uint32_t(2)); }); });
(void)({ const Value t149892 = P14_66402; ({ const Value t149893[] = {listed({listed({Value((0.02 + s2_66403)), Value(0.06)}), listed({Value((-0.02)), Value(0.3), Value((0.05 + s2_66403)), Value(0.46)}), listed({Value(0.17), Value(0.3), Value((0.1 + s2_66403)), Value(0.05)})}), ({ const Value t149894[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; call(f3_66390, undefined, t149894, uint32_t(1)); }), Value(false)}; invoke(t149892, NM(461), SITE(99666), t149893, uint32_t(3)); }); });
(void)({ const Value t149895 = P14_66402; ({ const Value t149896[] = {listed({listed({Value((0.08 + s2_66403)), Value(0.53)}), listed({Value((0.2 + s2_66403)), Value(0.5)}), listed({Value((0.08 + s2_66403)), Value(0.48)})}), ({ const Value t149897[] = {listed({Value(60.0), Value(54.0), Value(54.0)})}; call(f3_66390, undefined, t149897, uint32_t(1)); }), Value(false)}; invoke(t149895, NM(211), SITE(99667), t149896, uint32_t(3)); }); });
(void)({ const Value t149898 = P14_66402; ({ const Value t149899[] = {listed({listed({listed({Value(((-0.1) + s2_66403)), Value(0.4)}), listed({Value(((-0.2) + s2_66403)), Value(0.2)})})}), ({ const Value t149900[] = {listed({Value(42.0), Value(44.0), Value(50.0)})}; call(f3_66390, undefined, t149900, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(m3_66401))))}; invoke(t149898, NM(213), SITE(99668), t149899, uint32_t(3)); }); });
}
} }
return undefined;
}
// mesas 75248
Value w10818(const Call& c) { Globals& G = *now_; (void)c;     Value X_66625 = c[0]; Value z_66626 = c[1]; Value base9_66627 = c[2]; Value k_66628 = c[3]; Value sd_66629 = c[4]; 
Value n3_66630 = ({ const Value t150423[] = {sd_66629, k_66628, X_66625, z_66626}; call(G.roll2_2229, undefined, t150423, uint32_t(4)); }); double off3_66631 = Jmax(0.0, (num(z_66626) - 45.0)); Value low9_66632 = add(add(base9_66627, Value(({ double t150425 = (num(({ const Value t150424[] = {Value(off3_66631), Value(10.0), Value(200.0)}; call(G.ease_28, undefined, t150424, uint32_t(3)); })) * 1.8); (t150425 * (num(n3_66630) - 0.1)); }))), Value((Jmin(off3_66631, 5000.0) * 0.004)));
if (less(z_66626, Value(1200.0), 0)) {
return low9_66632;
}
Value q2_66633 = ({ Value t150428 = ({ const Value t150426[] = {sd_66629, add(k_66628, Value(300.0)), Value((num(X_66625) / ((num(z_66626) * 0.17) + 520.0)))}; call(G.noise_30, undefined, t150426, uint32_t(3)); }); add(t150428, Value((0.1 * num(({ const Value t150427[] = {sd_66629, add(k_66628, Value(310.0)), Value((num(X_66625) / ((num(z_66626) * 0.03) + 90.0)))}; call(G.noise_30, undefined, t150427, uint32_t(3)); }))))); }); double sheet9_66634 = (less(z_66626, Value(2600.0), 0) ? 120.0 : (less(z_66626, Value(5000.0), 0) ? 190.0 : (less(z_66626, Value(9000.0), 0) ? 330.0 : (less(z_66626, Value(20000.0), 0) ? 560.0 : 900.0)))); double step4_66635 = ({ double t150431 = (0.6 * num(({ const Value t150429[] = {q2_66633, Value(0.02), Value(0.3)}; call(G.ease_28, undefined, t150429, uint32_t(3)); }))); (t150431 + (0.4 * num(({ const Value t150430[] = {q2_66633, Value(0.27), Value(0.315)}; call(G.ease_28, undefined, t150430, uint32_t(3)); })))); }); Value butte_66636 = ({ const Value t150432[] = {sd_66629, add(k_66628, Value(330.0)), Value((num(X_66625) / ((num(z_66626) * 0.05) + 160.0)))}; call(G.noise_30, undefined, t150432, uint32_t(3)); }); double b2_66637 = ({ double t150435 = (0.52 * num(({ const Value t150433[] = {butte_66636, Value(0.34), Value(0.6)}; call(G.ease_28, undefined, t150433, uint32_t(3)); }))); (t150435 + (0.3 * num(({ const Value t150434[] = {butte_66636, Value(0.58), Value(0.63)}; call(G.ease_28, undefined, t150434, uint32_t(3)); })))); });
return ({ Value t150436 = add(low9_66632, Value((sheet9_66634 * Jmax(step4_66635, (b2_66637 * 0.8))))); add(t150436, Value(((step4_66635 > 0.98) ? (3.0 * num(n3_66630)) : 0.0))); });
}
// dry 75727
Value w10845(const Call& c) { Globals& G = *now_; (void)c;     Value d_66716 = c[0]; 
return Value(((0.2 * num(({ const Value t150512[] = {d_66716}; call(G.rainNorth_2241, undefined, t150512, uint32_t(1)); }))) - 0.4));
}
// function 76856
Value w10918(const Call& c) { (void)c;     Value e_66895 = c[0]; 
return Value(!equal(e_66895, TX(7653)));
}
// bank 77169
Value w10965(const Call& c) { Globals& G = *now_; (void)c;     Value sd_67091 = c[0]; Value X_67092 = c[1]; 
return Value((214.0 + (34.0 * num(({ const Value t151403[] = {sd_67091, Value(1420.0), Value((num(X_67092) / 2600.0))}; call(G.noise_30, undefined, t151403, uint32_t(3)); })))));
}
// function 81621
Value w11275(const Call& c) { (void)c;   const double H6_69073 = num(c.fn->held_()[0]);  Value __69076 = c[0]; Value e_69077 = c[1]; 
return listed({listed({Value((-num(f11274((num(e_69077) * 5.0), H6_69073)))), Value((num(e_69077) * 5.0))}), listed({f11274(((num(e_69077) * 5.0) + 5.0), H6_69073), Value(((num(e_69077) * 5.0) + 5.0))})});
}
// manatees 82120
Value w11331(const Call& c) { Globals& G = *now_; (void)c;     Value K_69430 = c[0]; Value q2_69431 = c[1]; Value T4_69432 = c[2]; 
double n3_69433 = (1.0 + double(i32((num(({ const Value t158383 = T4_69432; ({ const Value t158384[] = {Value(1.0)}; invoke(t158383, NM(108), SITE(104578), t158384, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_69434 = 0.0;
for (; (e_69434 < n3_69433); (e_69434 = (e_69434 + 1.0))) {
{
Value z_69435 = ({ Value t158386 = get(q2_69431, NM(88), SITE(104579)); add(t158386, Value((e_69434 * 3.2))); }); const Value t158391 = listOf(({ const Value t158387[] = {({ Value t158390 = get(K_69430, NM(105), SITE(104580)); add(t158390, Value((num(({ const Value t158388 = T4_69432; ({ const Value t158389[] = {Value((e_69434 + 4.0))}; invoke(t158388, NM(108), SITE(104581), t158389, uint32_t(1)); }); })) * 80.0))); }), Value(0.3), Value(9.0)}; call(G.turn_2348, undefined, t158387, uint32_t(3)); })); Value u_69436 = element(t158391, 0.0); Value dir_69437 = element(t158391, 1.0); Value X_69438 = ({ Value t158392 = add(get(q2_69431, NM(64), SITE(104582)), u_69436); add(t158392, Value((e_69434 * 3.0))); });
(void)({ Value t158399 = ({ const Value t158393 = K_69430; ({ const Value t158394[] = {X_69438, z_69435}; invoke(t158393, NM(268), SITE(104583), t158394, uint32_t(2)); }); }); Value t158400 = ({ const Value t158395 = K_69430; ({ const Value t158396[] = {({ const Value t158397[] = {K_69430, X_69438}; call(G.levOf_2408, undefined, t158397, uint32_t(2)); }), z_69435}; invoke(t158395, NM(269), SITE(104584), t158396, uint32_t(2)); }); }); double t158401 = ({ Value t158398 = get(K_69430, NM(166), SITE(104585)); (num(t158398) / num(add(z_69435, get(K_69430, NM(257), SITE(104586))))); }); f2898(K_69430, t158399, t158400, t158401, dir_69437, ((e_69434 == 1.0) ? 0.55 : 1.0), T4_69432); });
}
} }
return undefined;
}
// otters 82172
Value w11337(const Call& c) { Globals& G = *now_; (void)c;     Value K_69469 = c[0]; Value q2_69470 = c[1]; Value T4_69471 = c[2]; 
Value lev_69472 = ({ const Value t158481[] = {K_69469, get(q2_69470, NM(64), SITE(104622))}; call(G.levOf_2408, undefined, t158481, uint32_t(2)); }); Value P14_69473 = ({ const Value t158482[] = {K_69469, get(T4_69471, NM(0), SITE(104623)), ({ const Value t158483 = K_69469; ({ const Value t158484[] = {lev_69472, get(q2_69470, NM(88), SITE(104624))}; invoke(t158483, NM(269), SITE(104625), t158484, uint32_t(2)); }); }), get(T4_69471, NM(200), SITE(104626)), get(T4_69471, NM(205), SITE(104627))}; call(G.pen5_2078, undefined, t158482, uint32_t(5)); }); Value f3_69474 = get(T4_69471, NM(143), SITE(104628));
(void)({ const Value t158485 = P14_69473; ({ const Value t158486[] = {listed({listed({Value((-2.6)), Value((-0.1))}), listed({Value((-2.8)), Value(0.2)}), listed({Value(2.4), Value(0.44)}), listed({Value(3.0), Value(0.26)}), listed({Value(2.8), Value(0.1)})}), ({ const Value t158487[] = {listed({Value(112.0), Value(94.0), Value(76.0)})}; call(f3_69474, undefined, t158487, uint32_t(1)); })}; invoke(t158485, NM(211), SITE(104629), t158486, uint32_t(2)); }); });
{ double e_69475 = 0.0;
for (; (e_69475 < 3.0); (e_69475 = (e_69475 + 1.0))) {
{
double w_69476 = ({ double t158489 = (num(get(K_69469, NM(105), SITE(104630))) * 0.8); (t158489 + (e_69475 * 2.0)); }); double a2_69477 = (((-1.5) + (e_69475 * 1.4)) + (0.3 * std::sin(w_69476))); double up6_69478 = (0.1 * Jmax(0.0, std::sin((w_69476 * 1.7)))); double b_69479 = (0.3 + (e_69475 * 0.03)); double d_69480 = (truthy(double(i32(e_69475) & i32(1.0))) ? (-1.0) : 1.0); Value c0_69482 = ({ const Value t158490[] = {listed({Value(92.0), Value(70.0), Value(54.0)})}; call(f3_69474, undefined, t158490, uint32_t(1)); });
(void)({ const Value t158491 = P14_69473; ({ const Value t158492[] = {listed({listed({Value(f11338((-0.5), a2_69477, d_69480)), Value(b_69479)}), listed({Value(f11338((-0.44), a2_69477, d_69480)), Value(((b_69479 + 0.3) + up6_69478)), Value(f11338(0.1, a2_69477, d_69480)), Value(((b_69479 + 0.3) + up6_69478))}), listed({Value(f11338(0.4, a2_69477, d_69480)), Value(((b_69479 + 0.5) + up6_69478)), Value(f11338(0.56, a2_69477, d_69480)), Value(((b_69479 + 0.4) + up6_69478))}), listed({Value(f11338(0.7, a2_69477, d_69480)), Value((b_69479 + 0.3)), Value(f11338(0.5, a2_69477, d_69480)), Value((b_69479 + 0.2))}), listed({Value(f11338(0.3, a2_69477, d_69480)), Value(b_69479)})}), c0_69482}; invoke(t158491, NM(461), SITE(104631), t158492, uint32_t(2)); }); });
(void)({ const Value t158493 = P14_69473; ({ const Value t158494[] = {listed({listed({listed({Value(f11338((-0.46), a2_69477, d_69480)), Value((b_69479 + 0.08))}), listed({Value(f11338((-1.0), a2_69477, d_69480)), Value((b_69479 - 0.04))})})}), c0_69482, Value(Jmax(1.2, (0.1 * num(get(P14_69473, NM(200), SITE(104632))))))}; invoke(t158493, NM(213), SITE(104633), t158494, uint32_t(3)); }); });
(void)({ const Value t158495 = P14_69473; ({ const Value t158496[] = {listed({listed({Value(f11338(0.4, a2_69477, d_69480)), Value(((b_69479 + 0.3) + up6_69478))}), listed({Value(f11338(0.66, a2_69477, d_69480)), Value(((b_69479 + 0.36) + up6_69478))}), listed({Value(f11338(0.52, a2_69477, d_69480)), Value((b_69479 + 0.18))})}), ({ const Value t158497[] = {listed({Value(176.0), Value(154.0), Value(130.0)})}; call(f3_69474, undefined, t158497, uint32_t(1)); }), Value(false)}; invoke(t158495, NM(461), SITE(104634), t158496, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 84646
Value w11570(const Call& c) { (void)c;     Value p_70426 = c[0]; 
return element(p_70426, 0.0);
}
// garden 84666
Value w11573(const Call& c) { Globals& G = *now_; (void)c;     Value B12_70436 = c[0]; Value w_70437 = c[1]; Value h4_70438 = c[2]; Value sd_70439 = c[3]; 
double W8_70441 = (7.6 + (num(f11574(Value(1.0), sd_70439)) * 1.6)); double x_70442 = ((-6.6) + (num(f11574(Value(2.0), sd_70439)) * 1.2)); double H6_70443 = (less(h4_70438, Value(7.0), 1) ? 5.4 : 2.9); Value wall4_70444 = ({ Value t160380 = G.PLASTER2_2549; element(t160380, std::floor((6.0 * num(f11574(Value(3.0), sd_70439))))); }); Value roof4_70445 = (less(f11574(Value(4.0), sd_70439), Value(0.4), 0) ? null : ({ Value t160381 = G.ROOFS4_2550; element(t160381, std::floor((4.0 * num(f11574(Value(5.0), sd_70439))))); }));
(void)({ const Value t160382 = B12_70436; ({ const Value t160383[] = {Value(x_70442), Value(0.0), Value(W8_70441), Value(H6_70443), wall4_70444}; invoke(t160382, NM(212), SITE(105745), t160383, uint32_t(5)); }); });
(void)({ const Value t160384[] = {B12_70436, Value((x_70442 + 0.8)), Value(1.0), Value(1.5), Value(1.3), G.WARM17_2519, Value(less(f11574(Value(6.0), sd_70439), Value(0.8), 0))}; call(G.win2_2546, undefined, t160384, uint32_t(7)); });
(void)({ const Value t160385[] = {B12_70436, Value((x_70442 + 3.0)), Value(1.0), Value(2.1), ({ Value t160386 = listed({listed({Value(86.0), Value(122.0), Value(96.0)}), listed({Value(166.0), Value(80.0), Value(60.0)}), listed({Value(74.0), Value(104.0), Value(134.0)})}); element(t160386, std::floor((3.0 * num(f11574(Value(7.0), sd_70439))))); })}; call(G.door2_2547, undefined, t160385, uint32_t(5)); });
(void)({ const Value t160387[] = {B12_70436, Value((x_70442 + 5.0)), Value(1.0), Value(1.6), Value(1.3), G.WARM17_2519, Value(less(f11574(Value(8.0), sd_70439), Value(0.7), 0))}; call(G.win2_2546, undefined, t160387, uint32_t(7)); });
if ((H6_70443 > 4.0)) {
for (Walk t160388(listed({listed({Value(0.9), Value(9.0)}), listed({Value(3.0), Value(10.0)}), listed({Value(5.1), Value(11.0)})})); t160388.next();) { const Value t160389 = listOf(t160388.now()); Value e_70449 = element(t160389, 0.0); Value k_70450 = element(t160389, 1.0);
(void)({ const Value t160390[] = {B12_70436, add(Value(x_70442), e_70449), Value(3.5), Value(1.3), Value(1.3), G.WARM17_2519, Value(less(f11574(k_70450, sd_70439), Value(0.6), 0))}; call(G.win2_2546, undefined, t160390, uint32_t(7)); });
}
}
if (truthy(roof4_70445)) {
{
(void)({ const Value t160391[] = {B12_70436, listed({listed({Value((x_70442 - 0.5)), Value(H6_70443)}), listed({Value((x_70442 + (W8_70441 * 0.2))), Value((H6_70443 + 2.4))}), listed({Value((x_70442 + (W8_70441 * 0.8))), Value((H6_70443 + 2.4))}), listed({Value(((x_70442 + W8_70441) + 0.5)), Value(H6_70443)})}), roof4_70445}; call(G.tiles2_2548, undefined, t160391, uint32_t(3)); });
(void)({ const Value t160392[] = {B12_70436, Value((x_70442 + (W8_70441 * 0.42))), Value((H6_70443 + 0.5)), Value(1.2), Value(1.1), G.WARM17_2519, Value(less(f11574(Value(12.0), sd_70439), Value(0.5), 0))}; call(G.win2_2546, undefined, t160392, uint32_t(7)); });
}
} else {
{
(void)({ const Value t160393 = B12_70436; ({ const Value t160394[] = {Value((x_70442 - 0.3)), Value(H6_70443), Value((W8_70441 + 0.6)), Value(0.3), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t160393, NM(212), SITE(105746), t160394, uint32_t(5)); }); });
(void)({ const Value t160395 = B12_70436; ({ const Value t160396[] = {Value((x_70442 - 0.2)), Value((H6_70443 + 0.3)), Value((W8_70441 + 0.4)), Value(1.0), sd_70439, Value(1.0)}; invoke(t160395, NM(25), SITE(105747), t160396, uint32_t(6)); }); });
}
}
double gx_70446 = ((x_70442 + W8_70441) + 0.7); double gw_70447 = (6.9 - gx_70446);
if ((gw_70447 > 3.0)) {
{
if (less(f11574(Value(13.0), sd_70439), Value(0.5), 0)) {
{
(void)({ const Value t160397 = B12_70436; ({ const Value t160398[] = {listed({listed({Value(gx_70446), Value(0.0)}), listed({Value(gx_70446), Value(1.7)}), listed({Value((gx_70446 + (gw_70447 / 2.0))), Value(2.6)}), listed({Value((gx_70446 + gw_70447)), Value(1.7)}), listed({Value((gx_70446 + gw_70447)), Value(0.0)})}), ({ const Value t160399 = B12_70436; ({ const Value t160400[] = {listed({Value(190.0), Value(226.0), Value(206.0)}), Value(0.55), Value(0.7)}; invoke(t160399, NM(81), SITE(105748), t160400, uint32_t(3)); }); }), Value(0.7)}; invoke(t160397, NM(211), SITE(105749), t160398, uint32_t(3)); }); });
(void)({ const Value t160401 = B12_70436; ({ const Value t160402[] = {Value((gx_70446 + 0.2)), Value(0.1), Value((gw_70447 - 0.4)), Value(0.9), add(sd_70439, Value(2.0)), Value(1.0)}; invoke(t160401, NM(25), SITE(105750), t160402, uint32_t(6)); }); });
{ double e_70451 = (gx_70446 + 0.9);
for (; (e_70451 < (gx_70446 + gw_70447)); (void)(e_70451 = (e_70451 + 0.9))) {
(void)({ const Value t160404 = B12_70436; ({ const Value t160405[] = {listed({listed({Value(e_70451), Value(0.0)}), listed({Value(e_70451), Value(2.1)})}), G.WHITE17_2539, Value(0.05), Value(0.8)}; invoke(t160404, NM(204), SITE(105751), t160405, uint32_t(4)); }); });
} }
}
} else {
{
(void)({ const Value t160406 = B12_70436; ({ const Value t160407[] = {listed({listed({Value((gx_70446 + (gw_70447 / 2.0))), Value(0.0)}), listed({Value((gx_70446 + (gw_70447 / 2.0))), Value(1.7)})}), listed({Value(104.0), Value(84.0), Value(64.0)}), Value(0.22)}; invoke(t160406, NM(204), SITE(105752), t160407, uint32_t(3)); }); });
for (Walk t160408(listed({listed({Value((-0.8)), Value(2.6), Value(1.1)}), listed({Value(0.8), Value(2.7), Value(1.1)}), listed({Value(0.0), Value(3.4), Value(1.2)})})); t160408.next();) { const Value t160409 = listOf(t160408.now()); Value a2_70452 = element(t160409, 0.0); Value b_70453 = element(t160409, 1.0); Value q2_70454 = element(t160409, 2.0);
(void)({ const Value t160410 = B12_70436; ({ const Value t160411[] = {add(Value((gx_70446 + (gw_70447 / 2.0))), a2_70452), b_70453, q2_70454, ({ Value t160412 = G.LEAFS_2525; element(t160412, double(i32(num(add(sd_70439, Value(less(a2_70452, Value(0.0), 1))))) & i32(3.0))); })}; invoke(t160410, NM(215), SITE(105753), t160411, uint32_t(4)); }); });
}
{ double i_70455 = 0.0;
for (; (i_70455 < 12.0); (i_70455 = (i_70455 + 1.0))) {
(void)({ const Value t160414 = B12_70436; ({ const Value t160415[] = {Value(((gx_70446 + (gw_70447 / 2.0)) + (1.5 * ((num(f11574(Value((20.0 + i_70455)), sd_70439)) * 2.0) - 1.0)))), Value((2.0 + (2.2 * num(f11574(Value((40.0 + i_70455)), sd_70439))))), Value(0.13), (less(f11574(Value(14.0), sd_70439), Value(0.5), 0) ? listed({Value(214.0), Value(62.0), Value(48.0)}) : listed({Value(238.0), Value(176.0), Value(60.0)}))}; invoke(t160414, NM(215), SITE(105754), t160415, uint32_t(4)); }); });
} }
}
}
}
}
(void)({ const Value t160416 = B12_70436; ({ const Value t160417[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(0.9), add(sd_70439, Value(5.0)), Value(1.3)}; invoke(t160416, NM(25), SITE(105755), t160417, uint32_t(6)); }); });
{ double e_70456 = (x_70442 + 2.6);
for (; (e_70456 < (x_70442 + 4.4)); (void)(e_70456 = (e_70456 + 0.26))) {
(void)({ const Value t160419 = B12_70436; ({ const Value t160420[] = {Value(e_70456), Value(0.0), Value(0.14), Value(1.0), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.3)}; invoke(t160419, NM(212), SITE(105756), t160420, uint32_t(6)); }); });
} }
return undefined;
}
// role 87606
Value w11742(const Call& c) { (void)c;     Value q2_71034 = c[0]; Value i_71035 = c[1]; 
return (less(get(q2_71034, NM(91), SITE(106542)), Value(0.0), 1) ? i_71035 : Value((less(get(q2_71034, NM(91), SITE(106541)), Value(0.0), 0) ? ((num(get(q2_71034, NM(1565), SITE(106540))) - 1.0) - num(i_71035)) : 4.0)));
}
// iceworks 88448
Value w11801(const Call& c) { Globals& G = *now_; (void)c;     Value K_71318 = c[0]; Value i_71319 = c[1]; Value T4_71320 = c[2]; 
Value P14_71321 = ({ const Value t162396[] = {K_71318, i_71319, T4_71320}; call(G.begin2_2736, undefined, t162396, uint32_t(3)); }); Value mat5_71322 = ({ const Value t162397[] = {K_71318, T4_71320}; call(G.matOf_2753, undefined, t162397, uint32_t(2)); }); const Value t162398 = K_71318; needObject(t162398); Value L2_71323 = get(t162398, NM(154), SITE(106911)); Value c2_71324 = get(t162398, NM(110), SITE(106912)); Value time_71325 = get(t162398, NM(105), SITE(106913));
{ double e_71326 = 0.0;
for (; (e_71326 < 4.0); (e_71326 = (e_71326 + 1.0))) {
{
double x_71327 = ((-26.0) + (e_71326 * 9.0)); double R3_71328 = 3.8;
(void)({ const Value t162400 = P14_71321; ({ const Value t162401[] = {Value(x_71327), Value(5.2), Value(R3_71328), ({ const Value t162402[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_71322, undefined, t162402, uint32_t(1)); }), Value(true)}; invoke(t162400, NM(215), SITE(106914), t162401, uint32_t(5)); }); });
(void)({ const Value t162403 = P14_71321; ({ const Value t162404[] = {listed({listed({listed({Value((x_71327 - 3.0)), Value(0.0)}), listed({Value((x_71327 - 2.0)), Value(2.4)})}), listed({listed({Value((x_71327 + 3.0)), Value(0.0)}), listed({Value((x_71327 + 2.0)), Value(2.4)})}), listed({listed({Value((x_71327 - R3_71328)), Value(5.2)}), listed({Value((x_71327 + R3_71328)), Value(5.2)})})}), null, Value(1.0)}; invoke(t162403, NM(213), SITE(106915), t162404, uint32_t(3)); }); });
}
} }
(void)({ const Value t162405 = P14_71321; ({ const Value t162406[] = {Value(12.0), Value(0.0), Value(16.0), Value(9.0), ({ const Value t162407[] = {listed({Value(150.0), Value(158.0), Value(164.0)})}; call(mat5_71322, undefined, t162407, uint32_t(1)); })}; invoke(t162405, NM(212), SITE(106916), t162406, uint32_t(5)); }); });
(void)({ const Value t162408 = P14_71321; ({ const Value t162409[] = {Value(13.0), Value(5.0), Value(14.0), Value(2.0), ({ const Value t162410 = K_71318; ({ const Value t162411[] = {({ const Value t162412 = K_71318; ({ const Value t162413[] = {({ const Value t162414 = mat5_71322; ({ const Value t162415[] = {listed({Value(80.0), Value(92.0), Value(104.0)})}; invoke(t162414, NM(1610), SITE(106917), t162415, uint32_t(1)); }); }), G.WARM17_2519, Value((0.8 * num(get(L2_71323, NM(189), SITE(106918)))))}; invoke(t162412, NM(199), SITE(106919), t162413, uint32_t(3)); }); })}; invoke(t162410, NM(198), SITE(106920), t162411, uint32_t(1)); }); })}; invoke(t162408, NM(212), SITE(106921), t162409, uint32_t(5)); }); });
(void)({ const Value t162416 = P14_71321; ({ const Value t162417[] = {f3262(P14_71321, Value(32.0), 2.2, 1.2, Value(25.0), 6.0), null, Value(0.9)}; invoke(t162416, NM(213), SITE(106922), t162417, uint32_t(3)); }); });
(void)({ const Value t162418 = P14_71321; ({ const Value t162419[] = {listed({listed({listed({Value(12.0), Value(7.0)}), listed({Value(6.0), Value(7.0)}), listed({Value(6.0), Value(5.2)})}), listed({listed({Value(28.0), Value(7.0)}), listed({Value(32.0), Value(20.0)})}), listed({listed({Value((-40.0)), Value(3.0)}), listed({Value((-52.0)), Value(0.0)})}), listed({listed({Value((-40.0)), Value(3.0)}), listed({Value(12.0), Value(8.4)})})}), ({ const Value t162420[] = {listed({Value(170.0), Value(176.0), Value(180.0)})}; call(mat5_71322, undefined, t162420, uint32_t(1)); }), Value(1.8)}; invoke(t162418, NM(213), SITE(106923), t162419, uint32_t(3)); }); });
(void)({ const Value t162421 = P14_71321; ({ const Value t162422[] = {listed({listed({Value((-62.0)), Value(0.0)}), listed({Value((-54.0)), Value(5.0), Value((-46.0)), Value(0.0)})}), ({ const Value t162423[] = {listed({Value(188.0), Value(204.0), Value(216.0)})}; call(mat5_71322, undefined, t162423, uint32_t(1)); })}; invoke(t162421, NM(461), SITE(106924), t162422, uint32_t(2)); }); });
{ double e_71329 = 0.0;
for (; (e_71329 < 6.0); (e_71329 = (e_71329 + 1.0))) {
{
double u_71330 = Jmod(({ double t162425 = (num(time_71325) * 0.12); (t162425 + (e_71329 / 6.0)); }), 1.0);
(void)({ const Value t162426 = P14_71321; ({ const Value t162427[] = {({ const Value t162428[] = {Value((-40.0)), Value(12.0), Value(u_71330)}; call(G.mix_26, undefined, t162428, uint32_t(3)); }), ({ const Value t162429[] = {Value(3.4), Value(8.8), Value(u_71330)}; call(G.mix_26, undefined, t162429, uint32_t(3)); }), Value(0.5), ({ const Value t162430[] = {listed({Value(206.0), Value(222.0), Value(234.0)})}; call(mat5_71322, undefined, t162430, uint32_t(1)); }), Value(false)}; invoke(t162426, NM(215), SITE(106925), t162427, uint32_t(5)); }); });
}
} }
(void)({ const Value t162431[] = {K_71318, P14_71321, Value(32.0), Value(25.6)}; call(G.blinker_2754, undefined, t162431, uint32_t(4)); });
if (less(get(L2_71323, NM(189), SITE(106926)), Value(0.02), 1)) {
for (Walk t162432(listed({Value((-10.0)), Value(20.0)})); t162432.next();) { Value x_71331 = t162432.now();
(void)({ const Value t162433[] = {K_71318, ({ const Value t162434 = P14_71321; ({ const Value t162435[] = {x_71331}; invoke(t162434, NM(90), SITE(106927), t162435, uint32_t(1)); }); }), ({ const Value t162436 = P14_71321; ({ const Value t162437[] = {Value(6.0)}; invoke(t162436, NM(207), SITE(106928), t162437, uint32_t(1)); }); }), Value((18.0 * num(get(P14_71321, NM(200), SITE(106929))))), G.COOL_2520, Value((0.3 * num(get(L2_71323, NM(189), SITE(106930)))))}; call(G.glow2_2079, undefined, t162433, uint32_t(6)); });
}
}
(void)({ const double t162438 = 1.0; set(c2_71324, NM(163), Value(t162438), SITE(106931)); t162438; });
return undefined;
}
// function 89242
Value w11852(const Call& c) { (void)c;   const Value s2_71669 = c.fn->held_()[0];  Value h4_71673 = c[0]; 
return Value((({ double t163543 = (num(s2_71669) - 170.0); less(Value(t163543), get(h4_71673, NM(75), SITE(107561)), 1); }) && ({ Value t163544 = add(s2_71669, Value(170.0)); less(t163544, get(h4_71673, NM(76), SITE(107562)), 0); })));
}
// solar 89663
Value w11877(const Call& c) { Globals& G = *now_; (void)c;     Value K_71757 = c[0]; Value i_71758 = c[1]; Value T4_71759 = c[2]; 
Value P14_71760 = ({ const Value t163724[] = {K_71757, i_71758, T4_71759}; call(G.begin2_2736, undefined, t163724, uint32_t(3)); }); Value mat5_71761 = ({ const Value t163725[] = {K_71757, T4_71759}; call(G.matOf_2753, undefined, t163725, uint32_t(2)); }); const Value t163726 = K_71757; needObject(t163726); Value L2_71762 = get(t163726, NM(154), SITE(107695)); Value c2_71763 = get(t163726, NM(110), SITE(107696)); Value a2_71764 = ({ const Value t163727[] = {Value((0.5 + (0.9 * std::sin(num(get(get(get(K_71757, NM(295), SITE(107697)), NM(230), SITE(107698)), NM(298), SITE(107699))))))), Value(0.35), Value(1.2)}; call(G.clamp_25, undefined, t163727, uint32_t(3)); });
{ double row7_71765 = 1.0;
for (; (row7_71765 >= 0.0); (row7_71765 = (row7_71765 - 1.0))) {
{ double e_71766 = (-4.0);
for (; (e_71766 <= 4.0); (e_71766 = (e_71766 + 1.0))) {
{
double x_71767 = ({ double t163730 = (e_71766 * 9.0); (t163730 + (row7_71765 * 4.0)); }); double y_71768 = (3.4 + (row7_71765 * 2.2)); double w_71769 = 3.8; double h4_71770 = ((2.4 * std::sin(num(a2_71764))) + 0.5); double k_71771 = (num(get(L2_71762, NM(91), SITE(107700))) * 0.9);
(void)({ const Value t163731 = P14_71760; ({ const Value t163732[] = {listed({listed({listed({Value(x_71767), Value((row7_71765 * 1.2))}), listed({Value(x_71767), Value(y_71768)})})}), null, Value(1.2)}; invoke(t163731, NM(213), SITE(107701), t163732, uint32_t(3)); }); });
(void)({ const Value t163733 = P14_71760; ({ const Value t163734[] = {listed({listed({Value((x_71767 - w_71769)), Value(((y_71768 - h4_71770) + (k_71771 * 0.5)))}), listed({Value((x_71767 - w_71769)), Value(((y_71768 + h4_71770) + (k_71771 * 0.5)))}), listed({Value((x_71767 + w_71769)), Value(((y_71768 + h4_71770) - (k_71771 * 0.5)))}), listed({Value((x_71767 + w_71769)), Value(((y_71768 - h4_71770) - (k_71771 * 0.5)))})}), ({ const Value t163735[] = {G.SOLAR_2735}; call(mat5_71761, undefined, t163735, uint32_t(1)); })}; invoke(t163733, NM(211), SITE(107702), t163734, uint32_t(2)); }); });
(void)({ const Value t163736 = c2_71763; const Value t163738 = get(t163736, NM(163), SITE(107703)); const double t163739 = (num(t163738) * 0.55); set(t163736, NM(163), Value(t163739), SITE(107704)); t163739; });
(void)({ const Value t163740 = P14_71760; ({ const Value t163741[] = {({ Arr* t163742 = array(2); t163742->push(listed({listed({Value((x_71767 - w_71769)), Value((y_71768 + (k_71771 * 0.5)))}), listed({Value((x_71767 + w_71769)), Value((y_71768 - (k_71771 * 0.5)))})})); spread(t163742, ({ const Value t163743 = listed({Value((-0.5)), Value(0.0), Value(0.5)}); ({ const Value t163744[] = {Value(function(w11878, "", 1, {Value(x_71767), Value(w_71769), Value(y_71768), Value(h4_71770), Value(k_71771)}, 2))}; invoke(t163743, NM(41), SITE(107705), t163744, uint32_t(1)); }); })); Value{t163742}; }), ({ const Value t163745 = T4_71759; ({ const Value t163746[] = {listed({Value(150.0), Value(168.0), Value(206.0)})}; invoke(t163745, NM(206), SITE(107706), t163746, uint32_t(1)); }); }), Value(0.7)}; invoke(t163740, NM(213), SITE(107707), t163741, uint32_t(3)); }); });
(void)({ const Value t163747 = c2_71763; const Value t163749 = get(t163747, NM(163), SITE(107708)); const double t163750 = (num(t163749) / 0.55); set(t163747, NM(163), Value(t163750), SITE(107709)); t163750; });
if (less(get(L2_71762, NM(254), SITE(107710)), Value(0.1), 1)) {
{
(void)({ const Value t163753 = ({ const Value t163751 = K_71757; ({ const Value t163752[] = {G.WHITE22_2726, Value((0.22 * num(get(L2_71762, NM(254), SITE(107711)))))}; invoke(t163751, NM(198), SITE(107712), t163752, uint32_t(2)); }); }); set(c2_71763, NM(49), t163753, SITE(107713)); t163753; });
(void)({ const Value t163754 = c2_71763; invoke(t163754, NM(141), SITE(107714), nullptr, uint32_t(0)); });
(void)({ const Value t163755 = c2_71763; ({ const Value t163756[] = {({ const Value t163757 = P14_71760; ({ const Value t163758[] = {Value((x_71767 - w_71769))}; invoke(t163757, NM(90), SITE(107715), t163758, uint32_t(1)); }); }), ({ const Value t163759 = P14_71760; ({ const Value t163760[] = {Value(((y_71768 + h4_71770) + (k_71771 * 0.5)))}; invoke(t163759, NM(207), SITE(107716), t163760, uint32_t(1)); }); })}; invoke(t163755, NM(148), SITE(107717), t163756, uint32_t(2)); }); });
(void)({ const Value t163761 = c2_71763; ({ const Value t163762[] = {({ const Value t163763 = P14_71760; ({ const Value t163764[] = {Value((x_71767 - (w_71769 * 0.2)))}; invoke(t163763, NM(90), SITE(107718), t163764, uint32_t(1)); }); }), ({ const Value t163765 = P14_71760; ({ const Value t163766[] = {Value((y_71768 + h4_71770))}; invoke(t163765, NM(207), SITE(107719), t163766, uint32_t(1)); }); })}; invoke(t163761, NM(147), SITE(107720), t163762, uint32_t(2)); }); });
(void)({ const Value t163767 = c2_71763; ({ const Value t163768[] = {({ const Value t163769 = P14_71760; ({ const Value t163770[] = {Value((x_71767 - (w_71769 * 0.7)))}; invoke(t163769, NM(90), SITE(107721), t163770, uint32_t(1)); }); }), ({ const Value t163771 = P14_71760; ({ const Value t163772[] = {Value((y_71768 - h4_71770))}; invoke(t163771, NM(207), SITE(107722), t163772, uint32_t(1)); }); })}; invoke(t163767, NM(147), SITE(107723), t163768, uint32_t(2)); }); });
(void)({ const Value t163773 = c2_71763; ({ const Value t163774[] = {({ const Value t163775 = P14_71760; ({ const Value t163776[] = {Value((x_71767 - w_71769))}; invoke(t163775, NM(90), SITE(107724), t163776, uint32_t(1)); }); }), ({ const Value t163777 = P14_71760; ({ const Value t163778[] = {Value(((y_71768 - h4_71770) + (k_71771 * 0.5)))}; invoke(t163777, NM(207), SITE(107725), t163778, uint32_t(1)); }); })}; invoke(t163773, NM(147), SITE(107726), t163774, uint32_t(2)); }); });
(void)({ const Value t163779 = c2_71763; invoke(t163779, NM(143), SITE(107727), nullptr, uint32_t(0)); });
}
}
}
} }
} }
(void)({ const Value t163780 = P14_71760; ({ const Value t163781[] = {Value((-46.0)), Value(0.0), Value(6.0), Value(3.2), ({ const Value t163782[] = {listed({Value(196.0), Value(198.0), Value(196.0)})}; call(mat5_71761, undefined, t163782, uint32_t(1)); })}; invoke(t163780, NM(212), SITE(107728), t163781, uint32_t(5)); }); });
(void)({ const Value t163783[] = {K_71757, P14_71760, Value((-43.0)), Value(3.5), G.MINT2_2732, Value(0.8)}; call(G.c4_2755, undefined, t163783, uint32_t(6)); });
return undefined;
}
// JF 90491
Value w11941(const Call& c) { (void)c;     Value px3_72151 = c[0]; Value t164703 = c[1]; if (t164703.undef()) t164703 = Value(700.0); Value w_72152 = t164703; 
return glue({w_72152, TX(190), Value(Jmax(1.0, (Jround((num(px3_72151) * 2.0)) / 2.0))), TX(8062)});
}
// down2 90548
Value w11968(const Call& c) { Globals& G = *now_; (void)c;     Value K_72202 = c[0]; Value P14_72203 = c[1]; Value t_72204 = c[2]; Value a2_72205 = c[3]; Value top2_72206 = c[4]; Value h4_72207 = c[5]; Value col_72208 = c[6]; Value t164752 = c[7]; if (t164752.undef()) t164752 = Value(700.0); Value w_72209 = t164752; Value t164753 = c[8]; if (t164753.undef()) t164753 = Value(1.08); Value pitch_72210 = t164753; 
if (((num(h4_72207) * num(get(P14_72203, NM(200), SITE(108280)))) < 3.0)) {
return undefined;
}
const Value t164754 = K_72202; needObject(t164754); Value c2_72211 = get(t164754, NM(110), SITE(108281));
(void)({ const Value t164756 = ({ const Value t164755[] = {Value((num(h4_72207) * num(get(P14_72203, NM(200), SITE(108282))))), w_72209}; call(G.JF_2791, undefined, t164755, uint32_t(2)); }); set(c2_72211, NM(48), t164756, SITE(108283)); t164756; });
(void)({ const Value t164757 = TX(34); set(c2_72211, NM(52), t164757, SITE(108284)); t164757; });
(void)({ const Value t164758 = col_72208; set(c2_72211, NM(49), t164758, SITE(108285)); t164758; });
double y_72212 = (num(top2_72206) - (num(h4_72207) * 0.86));
for (Walk t164759(t_72204); t164759.next();) { Value q2_72213 = t164759.now();
{
if (equal(q2_72213, TX(8063))) {
{
(void)({ const Value t164760 = c2_72211; ({ const Value t164761[] = {Value(({ Value t164765 = ({ const Value t164762 = P14_72203; ({ const Value t164763[] = {a2_72205}; invoke(t164762, NM(90), SITE(108286), t164763, uint32_t(1)); }); }); (num(t164765) - ({ double t164764 = (0.05 * num(h4_72207)); (t164764 * num(get(P14_72203, NM(200), SITE(108287)))); })); })), ({ const Value t164766 = P14_72203; ({ const Value t164767[] = {Value(({ double t164768 = y_72212; (t164768 + (num(h4_72207) * 0.78)); }))}; invoke(t164766, NM(207), SITE(108288), t164767, uint32_t(1)); }); }), Value(Jmax(1.0, ({ double t164769 = (0.1 * num(h4_72207)); (t164769 * num(get(P14_72203, NM(200), SITE(108289)))); }))), Value(({ double t164770 = (num(h4_72207) * 0.8); (t164770 * num(get(P14_72203, NM(200), SITE(108290)))); }))}; invoke(t164760, NM(243), SITE(108291), t164761, uint32_t(4)); }); });
}
} else {
{
double s2_72214 = (truthy(({ const Value t164771 = G.SMALL3_2799; ({ const Value t164772[] = {q2_72213}; invoke(t164771, NM(249), SITE(108292), t164772, uint32_t(1)); }); })) ? (0.1 * num(h4_72207)) : 0.0);
(void)({ const Value t164773 = c2_72211; ({ const Value t164774[] = {q2_72213, ({ const Value t164775 = P14_72203; ({ const Value t164776[] = {add(a2_72205, Value(s2_72214))}; invoke(t164775, NM(90), SITE(108293), t164776, uint32_t(1)); }); }), ({ const Value t164777 = P14_72203; ({ const Value t164778[] = {Value((y_72212 + s2_72214))}; invoke(t164777, NM(207), SITE(108294), t164778, uint32_t(1)); }); })}; invoke(t164773, NM(53), SITE(108295), t164774, uint32_t(3)); }); });
}
}
(void)(y_72212 = ({ double t164779 = y_72212; (t164779 - (num(h4_72207) * num(pitch_72210))); }));
}
}
(void)({ const Value t164780 = TX(35); set(c2_72211, NM(52), t164780, SITE(108296)); t164780; });
return undefined;
}
// noren 90724
Value w11990(const Call& c) { Globals& G = *now_; (void)c;     Value K_72386 = c[0]; Value P14_72387 = c[1]; Value o_72388 = restArgs(c, 2); 
return ({ const Value t165123[] = {K_72386, P14_72387, Value(function(w11991, "", 2, {o_72388}, 2))}; call(G.alive_1521, undefined, t165123, uint32_t(3)); });
}
// rail 94736
Value w12219(const Call& c) { Globals& G = *now_; (void)c;     Value t_73837 = c[0]; 
return Value(Jmin(1.0, ({ double t168434 = ({ double t168432 = (0.06 + (0.7 * num(({ const Value t168430[] = {t_73837, Value(8.2), Value(1.2)}; call(G.bump_2962, undefined, t168430, uint32_t(3)); })))); (t168432 + (0.4 * num(({ const Value t168431[] = {t_73837, Value(13.0), Value(3.0)}; call(G.bump_2962, undefined, t168431, uint32_t(3)); })))); }); (t168434 + (0.9 * num(({ const Value t168433[] = {t_73837, Value(19.6), Value(2.0)}; call(G.bump_2962, undefined, t168433, uint32_t(3)); })))); })));
}
// kimonos 95171
Value w12262(const Call& c) { Globals& G = *now_; (void)c;     Value K_74140 = c[0]; Value q2_74141 = c[1]; Value T4_74142 = c[2]; 
double n3_74143 = (1.0 + double(i32((num(({ const Value t169375 = T4_74142; ({ const Value t169376[] = {Value(3.0)}; invoke(t169375, NM(108), SITE(110658), t169376, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value summer3_74144 = ({ const Value t169377 = G.WHEN_2794; ({ const Value t169378[] = {({ const Value t169379[] = {K_74140}; call(G.dayOf2_2789, undefined, t169379, uint32_t(1)); })}; invoke(t169377, NM(1640), SITE(110659), t169378, uint32_t(1)); }); }); bool still11_74145 = less(({ const Value t169380 = T4_74142; ({ const Value t169381[] = {Value(4.0)}; invoke(t169380, NM(108), SITE(110660), t169381, uint32_t(1)); }); }), Value(0.3), 0); bool par_74146 = ((less(get(get(K_74140, NM(154), SITE(110661)), NM(231), SITE(110662)), Value(0.7), 1) && less(get(get(K_74140, NM(102), SITE(110663)), NM(171), SITE(110664)), Value(0.5), 0)) && less(({ const Value t169382 = T4_74142; ({ const Value t169383[] = {Value(5.0)}; invoke(t169382, NM(108), SITE(110665), t169383, uint32_t(1)); }); }), Value(0.45), 0));
Value one7_74147 = Value(function(w12263, "one7", 4, {K_74140, q2_74141, summer3_74144, Value(par_74146), T4_74142}, 2));
if (still11_74145) {
{ double j_74155 = 0.0;
for (; (j_74155 < n3_74143); (j_74155 = (j_74155 + 1.0))) {
(void)({ Value t169386 = ({ Value t169385 = get(q2_74141, NM(64), SITE(110666)); add(t169385, Value((j_74155 * 0.9))); }); double t169387 = j_74155; f12263(t169386, Value(t169387), Value((truthy(double(i32(j_74155) & i32(1.0))) ? (-1.0) : 1.0)), undefined, K_74140, q2_74141, summer3_74144, par_74146, T4_74142); });
} }
} else {
(void)({ const Value t169388[] = {K_74140, q2_74141, T4_74142, Value(n3_74143), Value(44.0), Value(0.75), one7_74147}; call(G.walkers3_2949, undefined, t169388, uint32_t(7)); });
}
return undefined;
}
// white 96135
Value w12356(const Call& c) { (void)c;     Value e_74666 = c[0]; 
return Value(less(get(e_74666, NM(307), SITE(111506)), Value(0.4), 1));
}
// function 97277
Value w12435(const Call& c) { (void)c;   Box* text2_74920 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value left_74958 = c.fn->held_()[1]; const Value own8_74957 = c.fn->held_()[2]; const Value n3_74960 = c.fn->held_()[3]; const Value out8_74917 = c.fn->held_()[4];  Value t3_74961 = c[0]; Value x_74962 = c[1]; Value y_74963 = c[2]; Value a2_74964 = restArgs(c, 3); 
(void)(text2_74920->v = Value(true));
if (!truthy(left_74958)) {
{
(void)({ const Value t171350 = element(own8_74957, n3_74960); ({ Arr* t171351 = array(5); t171351->push(out8_74917); t171351->push(t3_74961); t171351->push(x_74962); t171351->push(y_74963); spread(t171351, a2_74964); const Value t171351r = invoke(t171350, NM(280), SITE(111815), t171351->a, uint32_t(t171351->n)); keep(t171351); t171351r; }); });
return undefined;
}
}
Value M7_74965 = ({ const Value t171352 = out8_74917; invoke(t171352, NM(1310), SITE(111816), nullptr, uint32_t(0)); }); double wide4_74966 = ({ Value t171356 = get(({ const Value t171353 = out8_74917; ({ const Value t171354[] = {t3_74961}; invoke(t171353, NM(50), SITE(111817), t171354, uint32_t(1)); }); }), NM(51), SITE(111818)); Jmin(num(t171356), num(({ const Value t171355 = element(a2_74964, 0.0); !t171355.none() ? t171355 : Value(1000000000.0); }))); }); Value al_74967 = get(out8_74917, NM(52), SITE(111819)); Value cx_74968 = add(x_74962, Value((equal(al_74967, TX(34)) ? 0.0 : ((equal(al_74967, TX(32)) || equal(al_74967, TX(8235))) ? ((-wide4_74966) / 2.0) : (wide4_74966 / 2.0))))); Value X_74969 = ({ double t171358 = ({ double t171357 = (num(get(M7_74965, NM(75), SITE(111820))) * num(cx_74968)); (t171357 + (num(get(M7_74965, NM(110), SITE(111821))) * num(y_74963))); }); add(Value(t171358), get(M7_74965, NM(599), SITE(111822))); });
(void)({ const Value t171359 = out8_74917; ({ const Value t171360[] = {Value((-num(get(M7_74965, NM(75), SITE(111823))))), get(M7_74965, NM(76), SITE(111824)), Value((-num(get(M7_74965, NM(110), SITE(111825))))), get(M7_74965, NM(766), SITE(111826)), Value(({ double t171361 = (2.0 * num(X_74969)); (t171361 - num(get(M7_74965, NM(599), SITE(111827)))); })), get(M7_74965, NM(166), SITE(111828))}; invoke(t171359, NM(1020), SITE(111829), t171360, uint32_t(6)); }); });
(void)({ const Value t171362 = element(own8_74957, n3_74960); ({ Arr* t171363 = array(5); t171363->push(out8_74917); t171363->push(t3_74961); t171363->push(x_74962); t171363->push(y_74963); spread(t171363, a2_74964); const Value t171363r = invoke(t171362, NM(280), SITE(111830), t171363->a, uint32_t(t171363->n)); keep(t171363); t171363r; }); });
(void)({ const Value t171364 = out8_74917; ({ const Value t171365[] = {M7_74965}; invoke(t171364, NM(1020), SITE(111831), t171365, uint32_t(1)); }); });
return undefined;
}
// line 97968
Value w12469(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_75080 = c[0]; 
Value l_75081 = ({ const Value t171563 = get(self, NM(200), SITE(112004)); ({ const Value t171564[] = {get(g_75080, NM(64), SITE(112005))}; invoke(t171563, NM(159), SITE(112006), t171564, uint32_t(1)); }); });
if (truthy(l_75081)) {
return l_75081;
}
Value F6_75082 = ({ Value t171565 = G.LINES_3075; element(t171565, get(g_75080, NM(149), SITE(112007))); }); Value c2_75083 = get(self, NM(110), SITE(112008)); Value z_75084 = ({ const Value t171566 = self; ({ const Value t171567[] = {g_75080, F6_75082}; invoke(t171566, NM(2918), SITE(112009), t171567, uint32_t(2)); }); }); double lat2_75085 = (30.0 - num(z_75084)); double n3_75086 = std::ceil(({ Value t171568 = add(get(F6_75082, NM(321), SITE(112010)), Value(100.0)); (num(t171568) / G.GAP2_3076); })); Value G15_75087 = Value(array()); Value top2_75088 = Value(array()); Value S37_75089 = Value(array());
{ double e_75095 = (-n3_75086);
for (; (e_75095 <= n3_75086); (e_75095 = (e_75095 + 1.0))) {
{
Value X_75096 = ({ Value t171571 = get(g_75080, NM(64), SITE(112011)); add(t171571, Value(({ double t171570 = e_75095; (t171570 * G.GAP2_3076); }))); });
(void)({ const Value t171572 = G15_75087; ({ const Value t171573[] = {({ const Value t171574 = self; ({ const Value t171575[] = {X_75096, Value(lat2_75085)}; invoke(t171574, NM(342), SITE(112012), t171575, uint32_t(2)); }); })}; invoke(t171572, NM(5), SITE(112013), t171573, uint32_t(1)); }); });
if (truthy(({ const Value t171576 = lengthOf(S37_75089, SITE(112014)); !truthy(t171576) ? t171576 : Value(double(i32(e_75095) & i32(1.0))); }))) {
(void)({ const Value t171577 = S37_75089; ({ const Value t171578[] = {element(S37_75089, (num(lengthOf(S37_75089, SITE(112015))) - 1.0))}; invoke(t171577, NM(5), SITE(112016), t171578, uint32_t(1)); }); });
} else {
{
Value eye3_75097 = add(({ const Value t171579 = get(c2_75083, NM(30), SITE(112017)); ({ const Value t171580[] = {X_75096}; invoke(t171579, NM(344), SITE(112018), t171580, uint32_t(1)); }); }), Value(2.0));
double t_75098 = (-9.0);
for (Walk t171581(listed({Value(0.2), Value(0.4), Value(0.6), Value(0.8)})); t171581.next();) { Value u_75099 = t171581.now();
(void)(t_75098 = ({ double t171584 = t_75098; Jmax(t171584, ((num(({ const Value t171582 = self; ({ const Value t171583[] = {X_75096, Value((lat2_75085 * num(u_75099)))}; invoke(t171582, NM(342), SITE(112019), t171583, uint32_t(2)); }); })) - num(eye3_75097)) / num(u_75099))); }));
}
(void)({ const Value t171585 = S37_75089; ({ const Value t171586[] = {add(add(eye3_75097, Value(t_75098)), Value(1.0))}; invoke(t171585, NM(5), SITE(112020), t171586, uint32_t(1)); }); });
}
}
}
} }
Value N8_75090 = lengthOf(G15_75087, SITE(112021)); double d_75091 = ({ Value t171587 = get(F6_75082, NM(2919), SITE(112022)); (num(t171587) * G.GAP2_3076); }); double most_75093 = (truthy(get(F6_75082, NM(113), SITE(112023))) ? 14.0 : 17.0);
{ double i_75104 = 0.0;
for (; less(Value(i_75104), N8_75090, 0); (i_75104 = (i_75104 + 1.0))) {
(void)({ const Value t171589 = top2_75088; ({ const Value t171590[] = {Value(({ Value t171593 = element(G15_75087, i_75104); Jmax(num(t171593), ({ double t171592 = ({ Value t171591 = element(S37_75089, i_75104); (num(t171591) - num(get(F6_75082, NM(616), SITE(112024)))); }); Jmin(t171592, (f12470(Value(i_75104), G15_75087) + most_75093)); })); }))}; invoke(t171589, NM(5), SITE(112025), t171590, uint32_t(1)); }); });
} }
{ double i_75105 = 1.0;
for (; less(Value(i_75105), N8_75090, 0); (i_75105 = (i_75105 + 1.0))) {
(void)({ double t171597 = i_75105; ({ const double t171596 = ({ Value t171595 = element(top2_75088, i_75105); Jmax(num(t171595), (num(element(top2_75088, (i_75105 - 1.0))) - d_75091)); }); put(top2_75088, Value(t171597), Value(t171596)); t171596; }); });
} }
{ double i_75106 = (num(N8_75090) - 2.0);
for (; (i_75106 >= 0.0); (i_75106 = (i_75106 - 1.0))) {
(void)({ double t171601 = i_75106; ({ const double t171600 = ({ Value t171599 = element(top2_75088, i_75106); Jmax(num(t171599), (num(element(top2_75088, (i_75106 + 1.0))) - d_75091)); }); put(top2_75088, Value(t171601), Value(t171600)); t171600; }); });
} }
Value H6_75094 = ({ const Value t171602 = G15_75087; ({ const Value t171603[] = {Value(function(w12471, "", 2, {top2_75088, Value(most_75093), G15_75087}, 2))}; invoke(t171602, NM(41), SITE(112026), t171603, uint32_t(1)); }); });
{ double r_75109 = 0.0;
for (; (r_75109 < 6.0); (r_75109 = (r_75109 + 1.0))) {
{ double i_75110 = 1.0;
for (; ({ double t171606 = i_75110; (t171606 < (num(N8_75090) - 1.0)); }); (i_75110 = (i_75110 + 1.0))) {
(void)({ Value t171613 = H6_75094; double t171614 = i_75110; ({ const double t171612 = (num(({ Value t171611 = ({ Value t171609 = ({ Value t171607 = H6_75094; element(t171607, (i_75110 - 1.0)); }); add(t171609, Value((2.0 * num(({ Value t171608 = H6_75094; element(t171608, i_75110); }))))); }); add(t171611, ({ Value t171610 = H6_75094; element(t171610, (i_75110 + 1.0)); })); })) / 4.0); put(t171613, Value(t171614), Value(t171612)); t171612; }); });
} }
} }
(void)(H6_75094 = ({ const Value t171615 = H6_75094; ({ const Value t171616[] = {Value(function(w12472, "", 2, {G15_75087, F6_75082}, 2))}; invoke(t171615, NM(41), SITE(112027), t171616, uint32_t(1)); }); }));
(void)(l_75081 = ({ Obj* t171617 = object(9); copyInto(t171617, F6_75082); t171617->put(NM(149), get(g_75080, NM(149), SITE(112028))); t171617->put(NM(64), get(g_75080, NM(64), SITE(112029))); t171617->put(NM(88), z_75084); t171617->put(NM(86), get(g_75080, NM(86), SITE(112030))); t171617->put(NM(373), Value(lat2_75085)); t171617->put(NM(97), Value(n3_75086)); t171617->put(NM(186), H6_75094); t171617->put(NM(404), G15_75087); Value{t171617}; }));
if (less(get(get(self, NM(200), SITE(112031)), NM(160), SITE(112032)), Value(40.0), 1)) {
(void)({ const Value t171618 = get(self, NM(200), SITE(112033)); invoke(t171618, NM(161), SITE(112034), nullptr, uint32_t(0)); });
}
(void)({ const Value t171619 = get(self, NM(200), SITE(112035)); ({ const Value t171620[] = {get(g_75080, NM(64), SITE(112036)), l_75081}; invoke(t171619, NM(162), SITE(112037), t171620, uint32_t(2)); }); });
return l_75081;
}
// at8 98536
Value w12525(const Call& c) { Globals& G = *now_; (void)c;     Value w_75447 = c[0]; Value X_75448 = c[1]; 
return ({ const Value t172033 = ({ const Value t172032[] = {w_75447, X_75448}; call(G.near10_3112, undefined, t172032, uint32_t(2)); }); ({ const Value t172034[] = {Value(function(w12526, "", 1, {X_75448}, 2))}; invoke(t172033, NM(332), SITE(112334), t172034, uint32_t(1)); }); });
}
// container 99079
Value w12562(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_75655 = c[0]; Value d_75656 = c[1]; Value y_75657 = c[2]; Value c2_75658 = c[3]; Value t172386 = c[4]; if (t172386.undef()) t172386 = Value(12.2); Value long3_75659 = t172386; 
(void)({ const Value t172387 = self; ({ const Value t172388[] = {X_75655, add(X_75655, long3_75659), d_75656, add(d_75656, Value(2.44)), y_75657, add(y_75657, Value(2.59)), c2_75658}; invoke(t172387, NM(212), SITE(112526), t172388, uint32_t(7)); }); });
double m3_75660 = Jround((num(long3_75659) / 0.6));
{ double i_75661 = 0.0;
for (; (i_75661 < m3_75660); (i_75661 = (i_75661 + 1.0))) {
(void)({ const Value t172390 = self; ({ const Value t172391[] = {add(X_75655, Value((((i_75661 + 0.3) * num(long3_75659)) / m3_75660))), add(X_75655, Value((((i_75661 + 0.62) * num(long3_75659)) / m3_75660))), add(y_75657, Value(0.18)), add(y_75657, Value(2.42)), Value((num(d_75656) - 0.015)), ({ const Value t172392[] = {c2_75658, Value(0.8)}; call(G.dim5_3127, undefined, t172392, uint32_t(2)); })}; invoke(t172390, NM(317), SITE(112527), t172391, uint32_t(6)); }); });
} }
(void)({ const Value t172393 = self; ({ const Value t172394[] = {X_75655, add(X_75655, long3_75659), y_75657, add(y_75657, Value(0.13)), Value((num(d_75656) - 0.02)), ({ const Value t172395[] = {c2_75658, Value(0.7)}; call(G.dim5_3127, undefined, t172395, uint32_t(2)); })}; invoke(t172393, NM(317), SITE(112528), t172394, uint32_t(6)); }); });
(void)({ const Value t172396 = self; ({ const Value t172397[] = {X_75655, add(X_75655, long3_75659), add(y_75657, Value(2.46)), add(y_75657, Value(2.59)), Value((num(d_75656) - 0.02)), ({ const Value t172398[] = {c2_75658, Value(1.02)}; call(G.dim5_3127, undefined, t172398, uint32_t(2)); })}; invoke(t172396, NM(317), SITE(112529), t172397, uint32_t(6)); }); });
return undefined;
}
// veil 100763
Value w12700(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_76365 = c[0]; Value b_76366 = c[1]; Value c2_76367 = c[2]; Value d_76368 = c[3]; Value col_76369 = c[4]; Value ka_76370 = c[5]; Value t174049 = c[6]; if (t174049.undef()) t174049 = ka_76370; Value kb_76371 = t174049; Value t174050 = c[7]; if (t174050.undef()) t174050 = kb_76371; Value kc_76372 = t174050; Value t174051 = c[8]; if (t174051.undef()) t174051 = ka_76370; Value kd_76373 = t174051; 
Value q2_76374 = Value(function(w12701, "q2", 2, {col_76369, self}, 2));
(void)({ const Value t174052[] = {a2_76365, ka_76370}; call(q2_76374, undefined, t174052, uint32_t(2)); });
(void)({ const Value t174053[] = {b_76366, kb_76371}; call(q2_76374, undefined, t174053, uint32_t(2)); });
(void)({ const Value t174054[] = {c2_76367, kc_76372}; call(q2_76374, undefined, t174054, uint32_t(2)); });
(void)({ const Value t174055[] = {a2_76365, ka_76370}; call(q2_76374, undefined, t174055, uint32_t(2)); });
(void)({ const Value t174056[] = {c2_76367, kc_76372}; call(q2_76374, undefined, t174056, uint32_t(2)); });
(void)({ const Value t174057[] = {d_76368, kd_76373}; call(q2_76374, undefined, t174057, uint32_t(2)); });
return undefined;
}
// function 101240
Value w12862(const Call& c) { (void)c;   const Value k_77087 = c.fn->held_()[0];  Value p_77100 = c[0]; Value o2_77101 = c[1]; Value y_77102 = c[2]; 
return ({ const Value t175064 = k_77087; ({ const Value t175065[] = {p_77100, o2_77101, Value((num(y_77102) - num(get(p_77100, NM(186), SITE(114156)))))}; invoke(t175064, NM(2951), SITE(114157), t175065, uint32_t(3)); }); });
}
// data 102199
Value w12959(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t175871[] = {get(self, NM(76), SITE(114895)), Value(0.0), Value((num(get(self, NM(97), SITE(114896))) * 32.0))}; construct(global(NM(1118), SITE(114897)), t175871, uint32_t(3)); });
}
// MID 102903
Value w12977(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.MID2_3298);
}
// canopy 102910
Value w12984(const Call& c) { Globals& G = *now_; (void)c;      
return G.canopy2_3320;
}
// meet 102915
Value w12989(const Call& c) { Globals& G = *now_; (void)c;      
return G.meet_6126;
}
// call 103021
Value w12997(const Call& c) { Globals& G = *now_; (void)c;     Value pos_77689 = c[0]; Value phase2_77690 = c[1]; 
return (less(phase2_77690, Value(1.0), 3) ? TX(2409) : (less(pos_77689, Value(G.WIDE8_3255), 3) ? TX(652) : (less(pos_77689, Value((-G.EARLY_3256)), 3) ? TX(2408) : (less(pos_77689, Value((-1.5)), 1) ? TX(668) : TX(1338)))));
}
// go 103026
Value w12999(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t175972 = 3.4; set(self, NM(64), Value(t175972), SITE(114967)); t175972; });
(void)({ const double t175973 = 1.5; set(self, NM(94), Value(t175973), SITE(114968)); t175973; });
(void)({ const double t175974 = 0.0; set(self, NM(104), Value(t175974), SITE(114969)); t175974; });
(void)({ const Value t175975 = null; set(self, NM(614), t175975, SITE(114970)); t175975; });
(void)({ const double t175976 = 0.0; set(self, NM(81), Value(t175976), SITE(114971)); t175976; });
return undefined;
}
// tail 103226
Value w13015(const Call& c) { Globals& G = *now_; (void)c;     Value c2_77742 = c[0]; Value u_77743 = c[1]; Value kind3_77744 = c[2]; Value wb_77745 = c[3]; 
double up6_77746 = (num(get(c2_77742, NM(809), SITE(115026))) * 0.4); double fl_77747 = Jmax(0.12, (num(get(c2_77742, NM(63), SITE(115027))) - up6_77746)); double top2_77748 = ((equal(kind3_77744, TX(1275)) || equal(kind3_77744, TX(3633))) ? 0.4 : (equal(kind3_77744, TX(8280)) ? 3.2 : 1.0)); double q2_77749 = (num(u_77743) - up6_77746);
return Value((((q2_77749 > 0.0) && less(u_77743, get(c2_77742, NM(63), SITE(115029)), 0)) ? std::atan2(((({ double t176048 = (num(({ const Value t176047[] = {Value(((num(get(c2_77742, NM(1288), SITE(115028))) * 1.6) - 0.25))}; call(G.clamp12_3269, undefined, t176047, uint32_t(1)); })) * top2_77748); (t176048 * (G.G10_3268 / 2.0)); }) * q2_77749) * (fl_77747 - q2_77749)), num(wb_77745)) : 0.0));
}
// now 104458
Value w13068(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_77951 = c[0]; 
return (equal(Value(kindOf(q2_77951)), TX(98)) ? ({ const Value t176618[] = {get(self, NM(308), SITE(115415))}; call(q2_77951, undefined, t176618, uint32_t(1)); }) : q2_77951);
}
// dry 104461
Value w13069(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_77952 = c[0]; 
return (truthy(get(self, NM(299), SITE(115418))) ? q2_77952 : ({ const Value t176619[] = {q2_77952, listed({Value(126.0), Value(112.0), Value(78.0)}), Value((num(({ const Value t176620[] = {get(self, NM(30), SITE(115416)), get(self, NM(308), SITE(115417))}; call(G.dryOf_3047, undefined, t176620, uint32_t(2)); })) * 0.3))}; call(G.mixc8_3363, undefined, t176619, uint32_t(3)); }));
}
// function 104624
Value w13101(const Call& c) { (void)c;     Value i_78150 = c[0]; 
return Value((equal(get(i_78150, NM(9), SITE(115953)), TX(40)) && !truthy(get(i_78150, NM(74), SITE(115954)))));
}
// function 105157
Value w13225(const Call& c) { (void)c;   const Value X_78686 = c.fn->held_()[0];  Value q3_78709 = c[0]; 
return Value((less(X_78686, Value((num(get(q3_78709, NM(64), SITE(116699))) - 14.0)), 1) && less(X_78686, add(get(q3_78709, NM(65), SITE(116700)), Value(14.0)), 0)));
}
// one7 105844
Value w13325(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  Box* kind3_79383 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value stay_79379 = c.fn->held_()[1]; const Value c2_79373 = c.fn->held_()[2]; const Value W8_79375 = c.fn->held_()[3]; const Value H6_79376 = c.fn->held_()[4]; const Value q2_79372 = c.fn->held_()[5]; const Value F6_79377 = c.fn->held_()[6]; const Value a2_79374 = c.fn->held_()[7]; const double low9_79380 = num(c.fn->held_()[8]); Box* r_79381 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value dry6_79392 = c[0]; 
Value was_79393 = get(kind3_79383->v, NM(928), SITE(118286));
(void)({ const bool t179449 = true; set(kind3_79383->v, NM(928), Value(t179449), SITE(118287)); t179449; });
(void)({ const double t179450 = 0.0; set(get(stay_79379, NM(73), SITE(118288)), NM(7), Value(t179450), SITE(118289)); t179450; });
(void)({ const Value t179451 = c2_79373; invoke(t179451, NM(54), SITE(118290), nullptr, uint32_t(0)); });
{ Finally fin_179452([&] {
(void)({ const Value t179453 = c2_79373; invoke(t179453, NM(61), SITE(118291), nullptr, uint32_t(0)); });
(void)({ const Value t179454 = was_79393; set(kind3_79383->v, NM(928), t179454, SITE(118292)); t179454; });
});
{
(void)({ const Value t179455 = c2_79373; ({ const Value t179456[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t179455, NM(1020), SITE(118293), t179456, uint32_t(6)); }); });
if (truthy(dry6_79392)) {
{
(void)({ const Value t179457 = c2_79373; invoke(t179457, NM(141), SITE(118294), nullptr, uint32_t(0)); });
(void)({ const Value t179458 = c2_79373; ({ const Value t179459[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t179458, NM(235), SITE(118295), t179459, uint32_t(4)); }); });
(void)({ const Value t179460 = c2_79373; invoke(t179460, NM(262), SITE(118296), nullptr, uint32_t(0)); });
}
}
(void)(r_79381->v = ({ Value t179466 = made(SHAPE(1833), {Value(0.0), Value(0.0), W8_79375, H6_79376}); Value t179467 = get(self, NM(30), SITE(118297)); f1924(c2_79373, t179466, t179467, ({ Obj* t179461 = object(14); copyInto(t179461, get(q2_79372, NM(103), SITE(118298))); t179461->put(NM(105), ({ const Value t179462 = self; const Value t179464 = get(t179462, NM(2490), SITE(118299)); const Value t179465 = add(t179464, Value(0.2)); set(t179462, NM(2490), t179465, SITE(118300)); t179465; })); t179461->put(NM(1322), null); t179461->put(NM(6), Value(0.5)); t179461->put(NM(137), Value((num(F6_79377) / 30.0))); t179461->put(NM(1323), Value(1.0)); t179461->put(NM(183), Value(0.0)); t179461->put(NM(70), Value(0.0)); t179461->put(NM(833), Value(0.0)); t179461->put(NM(296), a2_79374); t179461->put(NM(267), TX(1258)); t179461->put(NM(429), Value(low9_79380)); t179461->put(NM(40), Value(true)); t179461->put(NM(894), stay_79379); Value{t179461}; })); }));
}
}
return undefined;
}
// map 106121
Value f13340(Value e_79491, Value yaw_79471) { Globals& G = *now_; 
return listed({({ const Value t179856[] = {Value((num(yaw_79471) - num(get(e_79491, NM(75), SITE(118704)))))}; call(G.wrap_3379, undefined, t179856, uint32_t(1)); }), Value(0.0), Value(({ Value t179857 = get(e_79491, NM(255), SITE(118705)); (num(t179857) / num(get(e_79491, NM(747), SITE(118706)))); })), Value(({ Value t179858 = get(e_79491, NM(255), SITE(118707)); (num(t179858) / num(get(e_79491, NM(186), SITE(118708)))); }))});
}
// bolt 106162
Value w13346(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_79509 = c[0]; Value time_79510 = c[1]; Value dark4_79511 = c[2]; 
double on13_79512 = Jmax(0.0, Jmin(1.0, ((num(dark4_79511) - 0.25) / 0.55)));
if ((on13_79512 < 0.05)) {
return Value(0.0);
}
double P14_79513 = 5.5; double n3_79515 = std::floor(({ double t179872 = (num(time_79510) / P14_79513); (t179872 + f13347(1.0, e_79509)); })); double u_79516 = ({ double t179874 = ((({ double t179873 = (num(time_79510) / P14_79513); (t179873 + f13347(1.0, e_79509)); }) - n3_79515) * P14_79513); (t179874 - (4.0 * f13347((n3_79515 + 2.0), e_79509))); });
if ((((f13347((n3_79515 + 9.0), e_79509) > 0.62) || (u_79516 < 0.0)) || (u_79516 > 0.7))) {
return Value(0.0);
}
return Value((on13_79512 * ((Jmin(1.0, (u_79516 / 0.05)) * std::exp(((-u_79516) * 6.0))) + ((u_79516 > 0.32) ? (0.5 * std::exp(((-(u_79516 - 0.32)) * 9.0))) : 0.0))));
}
// function 106211
Value w13355(const Call& c) { (void)c;     Value n3_79539 = c[0]; 
return Value(double(i32(num(n3_79539)) | i32(0.0)));
}
// function 106263
Value w13368(const Call& c) { (void)c;     Value __79590 = c[0]; Value i_79591 = c[1]; 
return Value(!truthy(double(i32(num(i_79591)) & i32(1.0))));
}
// c2 107347
Value f13401(Value a2_79725, Value b_79726, double t_79727) { Globals& G = *now_; 
return ({ const Value t180190[] = {({ const Value t180191[] = {a2_79725, b_79726, Value(t_79727)}; call(G.I_3411, undefined, t180191, uint32_t(3)); })}; call(G.N4_3410, undefined, t180190, uint32_t(1)); });
}
// back 108286
Value w13472(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79922 = c[0]; 
(void)({ const Value t180962[] = {P14_79922, TX(8376)}; call(G.line5_3436, undefined, t180962, uint32_t(2)); });
(void)({ const Value t180963 = P14_79922; ({ const Value t180964[] = {({ const Value t180965[] = {Value(63.0), Value(31.0), Value(79.0), Value(33.0), Value(2.5)}; call(G.pan2_3415, undefined, t180965, uint32_t(5)); }), TX(1406), Value(0.8)}; invoke(t180963, NM(166), SITE(119111), t180964, uint32_t(3)); }); });
(void)({ const Value t180966[] = {P14_79922, listed({listed({Value(79.0), Value(62.0)}), listed({Value(91.0), Value(62.0)}), listed({Value(90.4), Value(98.0)}), listed({Value(80.0), Value(98.0)})}), TX(8377), Value(true), Value(1.4)}; call(G.lam_6156, undefined, t180966, uint32_t(5)); });
(void)({ const Value t180967 = P14_79922; ({ const Value t180968[] = {({ const Value t180969[] = {Value((-9.0)), Value(82.0), Value(9.0), Value(85.6), Value(1.4)}; call(G.bx_3413, undefined, t180969, uint32_t(5)); }), TX(2434)}; invoke(t180967, NM(166), SITE(119112), t180968, uint32_t(2)); }); });
(void)({ const Value t180970 = P14_79922; ({ const Value t180971[] = {TX(1411), ({ const Value t180972[] = {Value((-10.0)), Value(178.6), Value(10.0), Value(181.0), Value(1.0)}; call(G.bx_3413, undefined, t180972, uint32_t(5)); })}; invoke(t180970, NM(225), SITE(119113), t180971, uint32_t(2)); }); });
(void)({ const Value t180973 = P14_79922; ({ const Value t180974[] = {TX(8378), Value(0.8), TX(2429), Value(0.5)}; invoke(t180973, NM(1753), SITE(119114), t180974, uint32_t(4)); }); });
return undefined;
}
// back 108656
Value w13495(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79988 = c[0]; 
(void)({ const Value t181453 = P14_79988; ({ const Value t181454[] = {({ const Value t181455[] = {Value((-105.0)), Value(80.0), Value(105.0), Value(302.0), Value(5.0)}; call(G.bx_3413, undefined, t181455, uint32_t(5)); }), Value(0.7), TX(2429), Value(0.4)}; invoke(t181453, NM(168), SITE(119245), t181454, uint32_t(4)); }); });
(void)({ const Value t181456[] = {P14_79988, Value((-30.0)), Value(176.0), Value(40.0), TX(2448)}; call(G.spare_3459, undefined, t181456, uint32_t(5)); });
(void)({ const Value t181457[] = {P14_79988, ({ const Value t181458[] = {Value(34.0), Value(206.0), Value(84.0), Value(254.0), Value(6.0)}; call(G.bx_3413, undefined, t181458, uint32_t(5)); }), Value(206.0), Value(254.0), Value(2.4)}; call(G.one5_3456, undefined, t181457, uint32_t(5)); });
(void)({ const Value t181459 = P14_79988; ({ const Value t181460[] = {({ const Value t181461[] = {Value((-108.0)), Value(262.0), Value(108.0), Value(274.0)}; call(G.bx_3413, undefined, t181461, uint32_t(4)); }), TX(2479), Value(0.55)}; invoke(t181459, NM(166), SITE(119246), t181460, uint32_t(3)); }); });
(void)({ const Value t181462[] = {P14_79988, Value(48.0), Value(72.0), Value(78.0), Value(200.0), Value(5.0)}; call(G.rungs_3457, undefined, t181462, uint32_t(6)); });
(void)({ const Value t181463 = P14_79988; ({ const Value t181464[] = {({ const Value t181465[] = {Value((-108.0)), Value(66.0), Value(108.0), Value(80.0), Value(2.0)}; call(G.bx_3413, undefined, t181465, uint32_t(5)); }), TX(2434)}; invoke(t181463, NM(166), SITE(119247), t181464, uint32_t(2)); }); });
(void)({ const Value t181466 = P14_79988; ({ const Value t181467[] = {({ const Value t181468[] = {Value((-108.0)), Value(66.0), Value(108.0), Value(80.0), Value(2.0)}; call(G.bx_3413, undefined, t181468, uint32_t(5)); }), Value(66.0), Value(80.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1557), Value(0.14)})})}; invoke(t181466, NM(201), SITE(119248), t181467, uint32_t(4)); }); });
(void)({ const Value t181469[] = {P14_79988, listed({listed({Value(74.0), Value(68.0)}), listed({Value(106.0), Value(68.0)}), listed({Value(106.0), Value(78.0)}), listed({Value(74.0), Value(78.0)})}), TX(8401), Value(false), Value(1.2), TX(2434)}; call(G.lam_6156, undefined, t181469, uint32_t(6)); });
(void)({ const Value t181470 = P14_79988; ({ const Value t181471[] = {({ const Value t181472[] = {Value(74.0), Value(32.0), Value(106.0), Value(62.0), Value(1.0)}; call(G.bx_3413, undefined, t181472, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t181470, NM(76), SITE(119249), t181471, uint32_t(2)); }); });
(void)({ const Value t181473[] = {P14_79988, Value(73.0), TX(1812)}; call(G.plate4_6160, undefined, t181473, uint32_t(3)); });
(void)({ const Value t181474 = P14_79988; ({ const Value t181475[] = {({ const Value t181476[] = {Value(98.0), Value(298.0), Value(105.0), Value(301.4), Value(1.0)}; call(G.bx_3413, undefined, t181476, uint32_t(5)); }), TX(22)}; invoke(t181474, NM(76), SITE(119250), t181475, uint32_t(2)); }); });
(void)({ const Value t181477[] = {P14_79988, Value((-58.0)), Value(58.0), Value(4.0)}; call(G.pipe2_3428, undefined, t181477, uint32_t(4)); });
return undefined;
}
// lamps 109984
Value w13600(const Call& c) { Globals& G = *now_; (void)c;     Value P15_80196 = c[0]; 
(void)({ Value t182782 = ({ const Value t182781[] = {listed({Value(62.0), Value(90.0), Value(4.0)}), listed({Value(92.0), Value(92.0), Value(5.0)}), listed({Value(95.0), Value(122.0), Value(8.0)}), listed({Value(70.0), Value(118.0), Value(5.0)})}; call(G.pp_3412, undefined, t182781, uint32_t(4)); }); f4310(P15_80196, t182782, Value(90.0), Value(122.0), Value(78.0), Value(104.0), 7.6, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t182783 = P15_80196; ({ const Value t182784[] = {TX(1838), ({ const Value t182785[] = {listed({Value(90.0), Value(92.0), Value(3.0)}), listed({Value(98.0), Value(96.0), Value(3.0)}), listed({Value(97.0), Value(122.0), Value(4.0)}), listed({Value(94.0), Value(119.0), Value(2.0)})}; call(G.pp_3412, undefined, t182785, uint32_t(4)); })}; invoke(t182783, NM(225), SITE(119611), t182784, uint32_t(2)); }); });
(void)({ const Value t182786 = P15_80196; ({ const Value t182787[] = {({ const Value t182788[] = {Value(76.0), Value(60.0), Value(6.0)}; call(G.ov_3414, undefined, t182788, uint32_t(3)); }), TX(1414)}; invoke(t182786, NM(76), SITE(119612), t182787, uint32_t(2)); }); });
(void)f4322(P15_80196, 76.0, 60.0, 4.0);
return undefined;
}
// first 110050
Value w13604(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80205 = c[0]; Value back4_80206 = c[1]; 
if (truthy(back4_80206)) {
{
Value c2_80207 = ({ const Value t182829[] = {Value((-119.0)), Value(120.0), Value(119.0), Value(296.0), Value(10.0)}; call(G.bx_3413, undefined, t182829, uint32_t(5)); });
(void)({ const Value t182830 = P14_80205; ({ const Value t182831[] = {c2_80207, TX(2479)}; invoke(t182830, NM(166), SITE(119627), t182831, uint32_t(2)); }); });
(void)({ const Value t182832 = P14_80205; ({ const Value t182833[] = {c2_80207, Value(240.0), Value(296.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1557), Value(0.1)})})}; invoke(t182832, NM(201), SITE(119628), t182833, uint32_t(4)); }); });
(void)({ const Value t182834[] = {P14_80205, ({ const Value t182835[] = {Value((-60.0)), Value(254.0), Value(60.0), Value(282.0), Value(4.0)}; call(G.bx_3413, undefined, t182835, uint32_t(5)); }), Value(254.0), Value(282.0), Value(2.0)}; call(G.one5_3456, undefined, t182834, uint32_t(5)); });
Value b_80208 = ({ const Value t182836[] = {Value((-146.0)), Value(14.0), Value(146.0), Value(100.0), Value(6.0)}; call(G.bx_3413, undefined, t182836, uint32_t(5)); });
(void)({ const Value t182837 = P14_80205; ({ const Value t182838[] = {b_80208, listed({Value(190.0), Value(110.0), Value(30.0)})}; invoke(t182837, NM(166), SITE(119629), t182838, uint32_t(2)); }); });
(void)({ const Value t182839 = P14_80205; ({ const Value t182840[] = {b_80208, Value(14.0), Value(100.0), listed({listed({Value(0.0), TX(1414), Value(0.6)}), listed({Value(1.0), TX(1414), Value(0.3)})})}; invoke(t182839, NM(201), SITE(119630), t182840, uint32_t(4)); }); });
}
}
for (Walk t182841(listed({Value(60.0)})); t182841.next();) { Value x_80209 = t182841.now();
{
(void)({ const Value t182842 = P14_80205; ({ const Value t182843[] = {({ const Value t182844[] = {Value((num(x_80209) - 7.0)), Value(296.0), add(x_80209, Value(7.0)), Value(302.0), Value(1.0)}; call(G.bx_3413, undefined, t182844, uint32_t(5)); }), TX(2434)}; invoke(t182842, NM(76), SITE(119631), t182843, uint32_t(2)); }); });
(void)({ const Value t182845 = P14_80205; ({ const Value t182846[] = {({ const Value t182847[] = {Value((num(x_80209) - 6.0)), Value(301.0), add(x_80209, Value(6.0)), Value(318.0), Value(5.0)}; call(G.bx_3413, undefined, t182847, uint32_t(5)); }), TX(1416)}; invoke(t182845, NM(76), SITE(119632), t182846, uint32_t(2)); }); });
(void)({ const Value t182848 = P14_80205; ({ const Value t182849[] = {({ const Value t182850[] = {Value((num(x_80209) - 6.0)), Value(301.0), add(x_80209, Value(6.0)), Value(318.0), Value(5.0)}; call(G.bx_3413, undefined, t182850, uint32_t(5)); }), Value(301.0), Value(318.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1557), Value(0.25)})})}; invoke(t182848, NM(1754), SITE(119633), t182849, uint32_t(4)); }); });
}
}
if (!truthy(back4_80206)) {
(void)({ const Value t182851 = P14_80205; ({ const Value t182852[] = {({ const Value t182853[] = {Value((-122.0)), Value(106.0), Value(122.0), Value(250.0)}; call(G.bx_3413, undefined, t182853, uint32_t(4)); }), TX(1436)}; invoke(t182851, NM(166), SITE(119634), t182852, uint32_t(2)); }); });
}
return undefined;
}
// nose 110491
Value w13636(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80303 = c[0]; 
(void)({ const Value t183298 = P14_80303; ({ const Value t183299[] = {({ const Value t183300[] = {Value(0.0), Value(240.0), Value(100.0), Value(96.0)}; call(G.ov_3414, undefined, t183300, uint32_t(4)); }), Value(0.8), TX(2429), Value(0.5)}; invoke(t183298, NM(168), SITE(119780), t183299, uint32_t(4)); }); });
(void)({ const Value t183301 = P14_80303; ({ const Value t183302[] = {({ const Value t183303[] = {Value(30.0), Value(84.0), Value(46.0), Value(126.0)}; call(G.bx_3413, undefined, t183303, uint32_t(4)); }), TX(2434)}; invoke(t183301, NM(76), SITE(119781), t183302, uint32_t(2)); }); });
return undefined;
}
// dash 115449
Value w13919(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81539 = c[0]; 
(void)({ const Value t191905 = P14_81539; ({ const Value t191906[] = {({ const Value t191907[] = {Value(25.0), Value(23.0), Value(25.0), Value(7.6), Value(2.0)}; call(G.box6_3572, undefined, t191907, uint32_t(5)); }), TX(1414)}; invoke(t191905, NM(166), SITE(122682), t191906, uint32_t(2)); }); });
(void)({ const Value t191908 = P14_81539; ({ const Value t191909[] = {({ const Value t191910[] = {Value(26.4), Value(24.2), Value(22.2), Value(5.2), Value(1.2)}; call(G.box6_3572, undefined, t191910, uint32_t(5)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t191908, NM(201), SITE(122683), t191909, uint32_t(4)); }); });
(void)({ const Value t191911 = P14_81539; ({ const Value t191912[] = {({ const Value t191913[] = {Value(36.0), Value(30.0), Value(3.0), Value(20.0)}; call(G.box6_3572, undefined, t191913, uint32_t(4)); }), TX(1414)}; invoke(t191911, NM(166), SITE(122684), t191912, uint32_t(2)); }); });
Value d_81540 = ({ const Value t191914[] = {TX(9885)}; call(G.shut_3569, undefined, t191914, uint32_t(1)); });
(void)({ const Value t191915 = P14_81539; ({ const Value t191916[] = {d_81540, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t191915, NM(166), SITE(122685), t191916, uint32_t(2)); }); });
(void)({ const Value t191917 = P14_81539; ({ const Value t191918[] = {d_81540, Value((-31.0)), Value((-13.0)), listed({listed({Value(0.0), listed({Value(38.0), Value(41.0), Value(44.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.9)})})}; invoke(t191917, NM(201), SITE(122686), t191918, uint32_t(4)); }); });
(void)({ const Value t191919 = P14_81539; ({ const Value t191920[] = {({ const Value t191921[] = {TX(9886)}; call(G.shut_3569, undefined, t191921, uint32_t(1)); }), Value((-31.0)), Value((-24.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t191919, NM(201), SITE(122687), t191920, uint32_t(4)); }); });
(void)({ const Value t191922 = P14_81539; ({ const Value t191923[] = {({ const Value t191924[] = {TX(9887)}; call(G.shut_3569, undefined, t191924, uint32_t(1)); }), Value((-45.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(33.0), Value(35.0)})}), listed({Value(1.0), listed({Value(48.0), Value(52.0), Value(55.0)})})})}; invoke(t191922, NM(201), SITE(122688), t191923, uint32_t(4)); }); });
(void)({ const Value t191925 = P14_81539; ({ const Value t191926[] = {({ const Value t191927[] = {TX(9888)}; call(G.run4_3570, undefined, t191927, uint32_t(1)); }), Value(0.4), TX(1414), Value(0.8)}; invoke(t191925, NM(168), SITE(122689), t191926, uint32_t(4)); }); });
(void)({ const Value t191928 = P14_81539; ({ const Value t191929[] = {({ const Value t191930[] = {TX(9889)}; call(G.run4_3570, undefined, t191930, uint32_t(1)); }), Value(0.4), TX(1414), Value(0.7)}; invoke(t191928, NM(168), SITE(122690), t191929, uint32_t(4)); }); });
(void)({ const Value t191931 = P14_81539; ({ const Value t191932[] = {({ const Value t191933[] = {TX(9890)}; call(G.shut_3569, undefined, t191933, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t191931, NM(166), SITE(122691), t191932, uint32_t(2)); }); });
(void)({ const Value t191934 = P14_81539; ({ const Value t191935[] = {({ const Value t191936[] = {TX(9891)}; call(G.run4_3570, undefined, t191936, uint32_t(1)); }), Value(0.5), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.6)}; invoke(t191934, NM(168), SITE(122692), t191935, uint32_t(4)); }); });
(void)({ const Value t191937[] = {P14_81539, Value((-42.0)), Value((-32.6)), Value(13.4), Value(8.2), Value(3.0), Value(3.0)}; call(G.vent2_3580, undefined, t191937, uint32_t(7)); });
(void)({ const Value t191938 = P14_81539; ({ const Value t191939[] = {({ const Value t191940[] = {Value((-42.0)), Value((-41.4)), Value(13.4), Value(7.0), Value(0.8)}; call(G.box6_3572, undefined, t191940, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t191938, NM(166), SITE(122693), t191939, uint32_t(2)); }); });
(void)({ const Value t191941 = P14_81539; ({ const Value t191942[] = {({ const Value t191943[] = {Value((-36.0)), Value((-37.8)), Value(2.4)}; call(G.ov2_3571, undefined, t191943, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(65.0)})}; invoke(t191941, NM(166), SITE(122694), t191942, uint32_t(2)); }); });
(void)({ const Value t191944 = P14_81539; ({ const Value t191945[] = {TX(9892), Value(0.7), TX(2466), Value(0.8)}; invoke(t191944, NM(168), SITE(122695), t191945, uint32_t(4)); }); });
(void)({ const Value t191946 = P14_81539; ({ const Value t191947[] = {({ const Value t191948[] = {TX(9893)}; call(G.shut_3569, undefined, t191948, uint32_t(1)); }), Value((-56.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t191946, NM(201), SITE(122696), t191947, uint32_t(4)); }); });
(void)({ const Value t191949[] = {P14_81539, Value(29.0), Value((-31.6)), Value(12.0), Value(7.6), Value(3.0), Value(3.0)}; call(G.vent2_3580, undefined, t191949, uint32_t(7)); });
(void)({ const Value t191950[] = {P14_81539, Value(42.4), Value((-32.2)), Value(12.0), Value(7.2), Value(3.0), Value(3.0)}; call(G.vent2_3580, undefined, t191950, uint32_t(7)); });
(void)({ const Value t191951 = P14_81539; ({ const Value t191952[] = {({ const Value t191953[] = {Value(29.0), Value((-40.0)), Value(25.6), Value(6.2), Value(0.5)}; call(G.box6_3572, undefined, t191953, uint32_t(5)); }), TX(1414)}; invoke(t191951, NM(166), SITE(122697), t191952, uint32_t(2)); }); });
(void)({ const Value t191954 = P14_81539; ({ const Value t191955[] = {({ const Value t191956[] = {Value(35.0), Value((-37.6)), Value(13.0), Value(2.4)}; call(G.box6_3572, undefined, t191956, uint32_t(4)); }), listed({Value(54.0), Value(70.0), Value(58.0)}), Value(0.7)}; invoke(t191954, NM(166), SITE(122698), t191955, uint32_t(3)); }); });
(void)({ const Value t191957 = P14_81539; ({ const Value t191958[] = {({ const Value t191959[] = {Value(31.8), Value((-37.0)), Value(1.5)}; call(G.ov2_3571, undefined, t191959, uint32_t(3)); }), TX(2448), Value(0.8)}; invoke(t191957, NM(166), SITE(122699), t191958, uint32_t(3)); }); });
(void)({ const Value t191960 = P14_81539; ({ const Value t191961[] = {({ const Value t191962[] = {Value(51.8), Value((-37.0)), Value(1.5)}; call(G.ov2_3571, undefined, t191962, uint32_t(3)); }), TX(2448), Value(0.8)}; invoke(t191960, NM(166), SITE(122700), t191961, uint32_t(3)); }); });
(void)({ const Value t191963 = P14_81539; ({ const Value t191964[] = {({ const Value t191965[] = {Value(29.0), Value((-51.0)), Value(25.6), Value(9.6), Value(0.6)}; call(G.box6_3572, undefined, t191965, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t191963, NM(166), SITE(122701), t191964, uint32_t(2)); }); });
for (Walk t191966(listed({Value(33.4), Value(41.8), Value(50.2)})); t191966.next();) { Value x_81541 = t191966.now();
{
(void)({ const Value t191967 = P14_81539; ({ const Value t191968[] = {({ const Value t191969[] = {x_81541, Value((-46.2)), Value(3.0)}; call(G.ov2_3571, undefined, t191969, uint32_t(3)); }), listed({Value(60.0), Value(64.0), Value(67.0)})}; invoke(t191967, NM(166), SITE(122702), t191968, uint32_t(2)); }); });
(void)({ const Value t191970 = P14_81539; ({ const Value t191971[] = {glue({TX(1625), x_81541, TX(9894)}), Value(0.7), TX(2466), Value(0.8)}; invoke(t191970, NM(168), SITE(122703), t191971, uint32_t(4)); }); });
}
}
(void)({ const Value t191972 = P14_81539; ({ const Value t191973[] = {({ const Value t191974[] = {Value(56.0), Value((-33.0)), Value(3.4), Value(2.4), Value(0.4)}; call(G.box6_3572, undefined, t191974, uint32_t(5)); }), TX(22), Value(0.85)}; invoke(t191972, NM(166), SITE(122704), t191973, uint32_t(3)); }); });
return undefined;
}
// front 116355
Value w13952(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81676 = c[0]; 
(void)({ const Value t193796 = P14_81676; ({ const Value t193797[] = {({ const Value t193798[] = {Value(15.0), Value(24.4), Value(20.0), Value(2.6), Value(0.8)}; call(G.box6_3572, undefined, t193798, uint32_t(5)); }), TX(1414)}; invoke(t193796, NM(76), SITE(123303), t193797, uint32_t(2)); }); });
(void)({ const Value t193799 = P14_81676; ({ const Value t193800[] = {TX(10246), Value(0.4), TX(1413), Value(0.6)}; invoke(t193799, NM(1753), SITE(123304), t193800, uint32_t(4)); }); });
(void)({ const Value t193801 = P14_81676; ({ const Value t193802[] = {({ const Value t193803[] = {TX(10247)}; call(G.shut_3569, undefined, t193803, uint32_t(1)); }), TX(1413)}; invoke(t193801, NM(166), SITE(123305), t193802, uint32_t(2)); }); });
(void)({ const Value t193804 = P14_81676; ({ const Value t193805[] = {({ const Value t193806[] = {TX(10247)}; call(G.shut_3569, undefined, t193806, uint32_t(1)); }), Value(14.0), Value(34.0), listed({listed({Value(0.0), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(0.8)}), listed({Value(0.6), TX(1413), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.4)})})}; invoke(t193804, NM(201), SITE(123306), t193805, uint32_t(4)); }); });
(void)({ const Value t193807 = P14_81676; ({ const Value t193808[] = {({ const Value t193809[] = {TX(10248)}; call(G.half2_3567, undefined, t193809, uint32_t(1)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t193807, NM(166), SITE(123307), t193808, uint32_t(2)); }); });
(void)({ const Value t193810 = P14_81676; ({ const Value t193811[] = {({ const Value t193812[] = {TX(10249)}; call(G.shut_3569, undefined, t193812, uint32_t(1)); }), TX(1413)}; invoke(t193810, NM(166), SITE(123308), t193811, uint32_t(2)); }); });
(void)({ const Value t193813 = P14_81676; ({ const Value t193814[] = {({ const Value t193815[] = {TX(10249)}; call(G.shut_3569, undefined, t193815, uint32_t(1)); }), Value(24.0), Value(42.0), listed({listed({Value(0.0), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(0.8)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t193813, NM(201), SITE(123309), t193814, uint32_t(4)); }); });
(void)({ const Value t193816[] = {P14_81676, ({ const Value t193817[] = {TX(10250)}; call(G.half2_3567, undefined, t193817, uint32_t(1)); }), Value(72.0), Value(132.0)}; call(G.back3_3586, undefined, t193816, uint32_t(4)); });
(void)({ const Value t193818 = P14_81676; ({ const Value t193819[] = {TX(10251), Value(0.5), TX(1414), Value(0.6)}; invoke(t193818, NM(168), SITE(123310), t193819, uint32_t(4)); }); });
(void)({ const Value t193820[] = {P14_81676, listed({listed({Value(14.0), Value(80.0), Value(9.6)}), listed({Value(25.0), Value(76.0), Value(8.8)}), listed({Value(29.0), Value(66.0), Value(7.4)}), listed({Value(28.0), Value(48.0), Value(5.8)}), listed({Value(27.0), Value(34.0), Value(4.8)})})}; call(G.limb4_3585, undefined, t193820, uint32_t(2)); });
(void)({ const Value t193821[] = {P14_81676, listed({listed({Value(27.0), Value(33.6), Value(5.0)}), listed({Value(27.6), Value(29.6), Value(5.0)})}), G.GLOVE_3587}; call(G.limb4_3585, undefined, t193821, uint32_t(3)); });
(void)({ const Value t193822[] = {P14_81676, listed({listed({Value(21.0), Value(121.0), Value(6.6)}), listed({Value(34.0), Value(109.0), Value(5.6)}), listed({Value(42.0), Value(104.0), Value(4.0)})})}; call(G.limb4_3585, undefined, t193822, uint32_t(2)); });
(void)({ const Value t193823[] = {P14_81676, Value(143.0), Value(1.0)}; call(G.hat2_3588, undefined, t193823, uint32_t(3)); });
{ double y_81680 = 46.0;
for (; (y_81680 < 68.0); (void)(y_81680 = (y_81680 + 2.4))) {
(void)({ const Value t193825 = P14_81676; ({ const Value t193826[] = {glue({TX(10252), ({ const Value t193827[] = {Value(y_81680)}; call(G.R_3563, undefined, t193827, uint32_t(1)); }), TX(10253)}), Value(0.9), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.8)}; invoke(t193825, NM(168), SITE(123311), t193826, uint32_t(4)); }); });
} }
(void)({ const Value t193828 = P14_81676; ({ const Value t193829[] = {({ const Value t193830[] = {Value((-23.0)), Value(53.0), Value(9.0), Value(17.0), Value(4.0)}; call(G.box6_3572, undefined, t193830, uint32_t(5)); }), TX(1413)}; invoke(t193828, NM(166), SITE(123312), t193829, uint32_t(2)); }); });
(void)({ const Value t193831 = P14_81676; ({ const Value t193832[] = {({ const Value t193833[] = {Value((-23.0)), Value(53.0), Value(9.0), Value(17.0), Value(4.0)}; call(G.box6_3572, undefined, t193833, uint32_t(5)); }), Value(53.0), Value(70.0), listed({listed({Value(0.0), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(0.8)}), listed({Value(0.6), TX(1413), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.4)})})}; invoke(t193831, NM(201), SITE(123313), t193832, uint32_t(4)); }); });
(void)({ const Value t193834 = P14_81676; ({ const Value t193835[] = {TX(10254), Value(2.4), TX(1414), Value(1.0)}; invoke(t193834, NM(1753), SITE(123314), t193835, uint32_t(4)); }); });
Value t_81677 = ({ const Value t193836[] = {TX(10255)}; call(G.half2_3567, undefined, t193836, uint32_t(1)); });
(void)({ const Value t193837 = P14_81676; ({ const Value t193838[] = {t_81677}; invoke(t193837, NM(166), SITE(123315), t193838, uint32_t(1)); }); });
(void)({ const Value t193839 = P14_81676; ({ const Value t193840[] = {t_81677, Value(74.0), Value(98.0), listed({listed({Value(0.0), TX(1748), Value(0.8)}), listed({Value(0.5), TX(1436), Value(0.0)}), listed({Value(1.0), TX(1345), Value(0.8)})})}; invoke(t193839, NM(201), SITE(123316), t193840, uint32_t(4)); }); });
(void)({ const Value t193841 = P14_81676; ({ const Value t193842[] = {t_81677, Value(0.4), TX(2429), Value(0.7)}; invoke(t193841, NM(168), SITE(123317), t193842, uint32_t(4)); }); });
(void)({ const Value t193843[] = {P14_81676, ({ const Value t193844[] = {TX(10256)}; call(G.run4_3570, undefined, t193844, uint32_t(1)); }), Value(2.5), TX(1413)}; call(G.tube6_3593, undefined, t193843, uint32_t(4)); });
(void)({ const Value t193845 = P14_81676; ({ const Value t193846[] = {TX(10224), Value(0.9), TX(1413), Value(1.0)}; invoke(t193845, NM(1753), SITE(123318), t193846, uint32_t(4)); }); });
(void)({ const Value t193847 = P14_81676; ({ const Value t193848[] = {({ const Value t193849[] = {Value(37.0), Value(119.6), Value(6.2), Value(4.2)}; call(G.ov2_3571, undefined, t193849, uint32_t(4)); }), TX(1413)}; invoke(t193847, NM(76), SITE(123319), t193848, uint32_t(2)); }); });
(void)({ const Value t193850 = P14_81676; ({ const Value t193851[] = {({ const Value t193852[] = {Value(37.0), Value(119.6), Value(6.2), Value(4.2)}; call(G.ov2_3571, undefined, t193852, uint32_t(4)); }), Value(115.0), Value(124.0), listed({listed({Value(0.0), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(0.7)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t193850, NM(1754), SITE(123320), t193851, uint32_t(4)); }); });
(void)({ const Value t193853[] = {P14_81676, TX(10257), Value(3.8), TX(1414), Value(0.1)}; call(G.tube6_3593, undefined, t193853, uint32_t(5)); });
(void)({ const Value t193854[] = {P14_81676, listed({listed({Value(41.0), Value(104.6), Value(4.0)}), listed({Value(44.0), Value(103.0), Value(4.0)})}), G.GLOVE_3587}; call(G.limb4_3585, undefined, t193854, uint32_t(3)); });
(void)({ const Value t193855[] = {P14_81676, Value(32.0), Value(13.0)}; call(G.tread_3592, undefined, t193855, uint32_t(3)); });
(void)({ const Value t193856 = P14_81676; ({ const Value t193857[] = {TX(10258), Value(0.9), listed({Value(214.0), Value(214.0), Value(208.0)}), Value(0.75)}; invoke(t193856, NM(1753), SITE(123321), t193857, uint32_t(4)); }); });
Value g_81678 = ({ const Value t193858[] = {TX(10259)}; call(G.half2_3567, undefined, t193858, uint32_t(1)); });
(void)({ const Value t193859 = P14_81676; ({ const Value t193860[] = {({ const Value t193861[] = {TX(10260)}; call(G.shut_3569, undefined, t193861, uint32_t(1)); }), TX(1406)}; invoke(t193859, NM(76), SITE(123322), t193860, uint32_t(2)); }); });
(void)({ const Value t193862 = P14_81676; ({ const Value t193863[] = {g_81678}; invoke(t193862, NM(166), SITE(123323), t193863, uint32_t(1)); }); });
(void)({ const Value t193864 = P14_81676; ({ const Value t193865[] = {g_81678, Value(52.0), Value(71.0), listed({listed({Value(0.0), TX(1748), Value(0.7)}), listed({Value(0.6), TX(1345), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.9)})})}; invoke(t193864, NM(201), SITE(123324), t193865, uint32_t(4)); }); });
(void)({ const Value t193866 = P14_81676; ({ const Value t193867[] = {g_81678, Value((-10.0)), Value(10.0), listed({listed({Value(0.0), TX(1748), Value(0.8)}), listed({Value(0.25), TX(1748), Value(0.0)}), listed({Value(0.45), TX(1345), Value(0.4)}), listed({Value(0.6), TX(1748), Value(0.0)}), listed({Value(1.0), TX(1748), Value(0.8)})})}; invoke(t193866, NM(1752), SITE(123325), t193867, uint32_t(4)); }); });
(void)({ const Value t193868 = P14_81676; ({ const Value t193869[] = {g_81678, Value(0.4), TX(2429), Value(0.8)}; invoke(t193868, NM(168), SITE(123326), t193869, uint32_t(4)); }); });
(void)({ const Value t193870 = P14_81676; ({ const Value t193871[] = {({ const Value t193872[] = {TX(10261)}; call(G.run4_3570, undefined, t193872, uint32_t(1)); }), Value(0.8), TX(1413), Value(1.0)}; invoke(t193870, NM(1753), SITE(123327), t193871, uint32_t(4)); }); });
for (Walk t193873(listed({listed({TX(10262), Value(5.0)}), listed({TX(10263), Value(6.8)})})); t193873.next();) { const Value t193874 = listOf(t193873.now()); Value d_81681 = element(t193874, 0.0); Value w_81682 = element(t193874, 1.0);
{
(void)({ const Value t193875 = P14_81676; ({ const Value t193876[] = {d_81681, add(w_81682, Value(0.5)), TX(1414), Value(0.6)}; invoke(t193875, NM(1753), SITE(123328), t193876, uint32_t(4)); }); });
(void)({ const Value t193877 = P14_81676; ({ const Value t193878[] = {d_81681, w_81682, TX(2447), Value(1.0)}; invoke(t193877, NM(1753), SITE(123329), t193878, uint32_t(4)); }); });
(void)({ const Value t193879 = P14_81676; ({ const Value t193880[] = {d_81681, Value((num(w_81682) * 0.5)), TX(1413), Value(1.0)}; invoke(t193879, NM(1753), SITE(123330), t193880, uint32_t(4)); }); });
(void)({ const Value t193881 = P14_81676; ({ const Value t193882[] = {d_81681, Value((num(w_81682) * 0.16)), TX(1557), Value(0.8)}; invoke(t193881, NM(1753), SITE(123331), t193882, uint32_t(4)); }); });
}
}
(void)({ const Value t193883 = P14_81676; ({ const Value t193884[] = {({ const Value t193885[] = {Value(12.6), Value(31.6), Value(3.0)}; call(G.ov2_3571, undefined, t193885, uint32_t(3)); }), TX(1413)}; invoke(t193883, NM(76), SITE(123332), t193884, uint32_t(2)); }); });
(void)({ const Value t193886 = P14_81676; ({ const Value t193887[] = {({ const Value t193888[] = {Value(12.6), Value(31.6), Value(3.0)}; call(G.ov2_3571, undefined, t193888, uint32_t(3)); }), Value(0.4), TX(1414), Value(0.6)}; invoke(t193886, NM(1753), SITE(123333), t193887, uint32_t(4)); }); });
(void)({ const Value t193889 = P14_81676; ({ const Value t193890[] = {({ const Value t193891[] = {TX(10264)}; call(G.run4_3570, undefined, t193891, uint32_t(1)); }), Value(1.8), TX(1413), Value(1.0)}; invoke(t193889, NM(1753), SITE(123334), t193890, uint32_t(4)); }); });

(void)f13953(18.4, 83.4, 6.2, TX(8301), listed({Value(150.0), Value(158.0), Value(162.0)}), P14_81676);
(void)f13953(25.6, 77.6, 3.6, TX(1838), listed({Value(206.0), Value(120.0), Value(40.0)}), P14_81676);
(void)({ const Value t193892 = P14_81676; ({ const Value t193893[] = {({ const Value t193894[] = {Value(0.0), Value(93.4), Value(10.4)}; call(G.ov2_3571, undefined, t193894, uint32_t(3)); }), TX(1413)}; invoke(t193892, NM(166), SITE(123335), t193893, uint32_t(2)); }); });
(void)({ const Value t193895 = P14_81676; ({ const Value t193896[] = {({ const Value t193897[] = {Value(0.0), Value(93.4), Value(10.4)}; call(G.ov2_3571, undefined, t193897, uint32_t(3)); }), Value(83.0), Value(104.0), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.9)}), listed({Value(0.5), TX(1413), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.5)})})}; invoke(t193895, NM(201), SITE(123336), t193896, uint32_t(4)); }); });
(void)({ const Value t193898 = P14_81676; ({ const Value t193899[] = {({ const Value t193900[] = {Value(0.0), Value(93.4), Value(10.4)}; call(G.ov2_3571, undefined, t193900, uint32_t(3)); }), Value(0.4), TX(1414), Value(0.6)}; invoke(t193898, NM(168), SITE(123337), t193899, uint32_t(4)); }); });
(void)({ const Value t193901 = P14_81676; ({ const Value t193902[] = {TX(173), glue({TX(10265)}), listed({Value(146.0), Value(154.0), Value(158.0)})}; invoke(t193901, NM(225), SITE(123338), t193902, uint32_t(3)); }); });
(void)({ const Value t193903 = P14_81676; ({ const Value t193904[] = {({ const Value t193905[] = {Value(0.0), Value(93.4), Value(8.8)}; call(G.ov2_3571, undefined, t193905, uint32_t(3)); }), Value(84.0), Value(103.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(0.6), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t193903, NM(201), SITE(123339), t193904, uint32_t(4)); }); });
for (Walk t193906(listed({Value((-4.8)), Value((-1.6)), Value(1.6), Value(4.8)})); t193906.next();) { Value x_81689 = t193906.now();
(void)({ const Value t193907 = P14_81676; ({ const Value t193908[] = {glue({TX(1625), x_81689, TX(25), ({ const Value t193909[] = {Value((93.4 - std::sqrt((74.0 - (num(x_81689) * num(x_81689))))))}; call(G.R_3563, undefined, t193909, uint32_t(1)); }), TX(9068), ({ const Value t193910[] = {Value((93.4 + std::sqrt((74.0 - (num(x_81689) * num(x_81689))))))}; call(G.R_3563, undefined, t193910, uint32_t(1)); })}), Value(0.25), TX(2434), Value(0.4)}; invoke(t193907, NM(168), SITE(123340), t193908, uint32_t(4)); }); });
}
return undefined;
}
// draw 117970
Value w14021(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82044 = c[0]; 
Value o_82045 = ({ const Value t196542[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3620, undefined, t196542, uint32_t(3)); });
(void)({ const Value t196543 = P14_82044; ({ const Value t196544[] = {o_82045, Value(3.2), listed({Value(36.0), Value(37.0), Value(38.0)}), Value(1.0)}; invoke(t196543, NM(168), SITE(124332), t196544, uint32_t(4)); }); });
(void)({ const Value t196545 = P14_82044; ({ const Value t196546[] = {({ const Value t196547[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_3620, undefined, t196547, uint32_t(3)); }), Value(0.6), listed({Value(104.0), Value(106.0), Value(107.0)}), Value(0.5)}; invoke(t196545, NM(168), SITE(124333), t196546, uint32_t(4)); }); });
Value H6_82046 = TX(10812);
(void)({ const Value t196548 = P14_82044; ({ const Value t196549[] = {H6_82046, listed({Value(54.0), Value(56.0), Value(57.0)})}; invoke(t196548, NM(166), SITE(124334), t196549, uint32_t(2)); }); });
(void)({ const Value t196550 = P14_82044; ({ const Value t196551[] = {H6_82046, Value((-15.0)), Value(5.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(0.6), TX(1414), Value(0.0)}), listed({Value(1.0), listed({Value(108.0), Value(111.0), Value(112.0)}), Value(0.6)})})}; invoke(t196550, NM(201), SITE(124335), t196551, uint32_t(4)); }); });
(void)({ const Value t196552 = P14_82044; ({ const Value t196553[] = {H6_82046, Value(0.4), TX(1414), Value(0.7)}; invoke(t196552, NM(168), SITE(124336), t196553, uint32_t(4)); }); });
(void)({ const Value t196554 = P14_82044; ({ const Value t196555[] = {TX(10813), TX(1414), Value(0.8)}; invoke(t196554, NM(166), SITE(124337), t196555, uint32_t(3)); }); });
(void)({ const Value t196556 = P14_82044; ({ const Value t196557[] = {TX(10814), Value(0.4), TX(1414), Value(0.6)}; invoke(t196556, NM(1753), SITE(124338), t196557, uint32_t(4)); }); });
(void)({ const Value t196558 = P14_82044; ({ const Value t196559[] = {({ const Value t196560[] = {Value(0.0), Value((-1.2)), Value(3.4)}; call(G.ell_3620, undefined, t196560, uint32_t(3)); }), listed({Value(40.0), Value(41.0), Value(42.0)})}; invoke(t196558, NM(166), SITE(124339), t196559, uint32_t(2)); }); });
(void)({ const Value t196561 = P14_82044; ({ const Value t196562[] = {({ const Value t196563[] = {Value(0.0), Value((-1.2)), Value(3.4)}; call(G.ell_3620, undefined, t196563, uint32_t(3)); }), Value(0.35), TX(1414), Value(0.6)}; invoke(t196561, NM(168), SITE(124340), t196562, uint32_t(4)); }); });
return undefined;
}
// el 118509
Value w14049(const Call& c) { (void)c;     Value x_82212 = c[0]; Value y_82213 = c[1]; Value a2_82214 = c[2]; Value t197471 = c[3]; if (t197471.undef()) t197471 = a2_82214; Value b_82215 = t197471; 
return glue({TX(1625), Value((num(x_82212) - num(a2_82214))), TX(25), y_82213, TX(8308), a2_82214, TX(25), b_82215, TX(2510), Value((2.0 * num(a2_82214))), TX(8309), a2_82214, TX(25), b_82215, TX(2510), Value(((-2.0) * num(a2_82214))), TX(8310)});
}
// front 119092
Value w14080(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82364 = c[0]; 
(void)({ const Value t198534 = P14_82364; ({ const Value t198535[] = {Value(68.0), Value(33.8), Value(20.8)}; invoke(t198534, NM(518), SITE(125112), t198535, uint32_t(3)); }); });
(void)({ const Value t198536 = P14_82364; ({ const Value t198537[] = {TX(11202), TX(1414)}; invoke(t198536, NM(166), SITE(125113), t198537, uint32_t(2)); }); });
Value O2_82365 = ({ const Value t198538[] = {listed({listed({Value(57.0), Value(21.6), Value(1.0)}), listed({Value(64.0), Value(24.6)}), listed({Value(73.0), Value(31.0)}), listed({Value(78.4), Value(39.6)}), listed({Value(80.0), Value(50.0)}), listed({Value(79.4), Value(61.0)}), listed({Value(77.0), Value(70.6)}), listed({Value(72.6), Value(78.6)}), listed({Value(67.0), Value(82.2)}), listed({Value(63.6), Value(83.0), Value(1.0)}), listed({Value(60.8), Value(94.0)}), listed({Value(57.0), Value(106.0)}), listed({Value(52.4), Value(112.4)}), listed({Value(44.0), Value(116.4)}), listed({Value(25.0), Value(120.0)}), listed({Value(0.0), Value(121.0)})})}; call(G.hull5_3650, undefined, t198538, uint32_t(1)); });
(void)({ const Value t198539[] = {P14_82364, O2_82365, Value(80.0), Value(121.0), made(SHAPE(637), {Value(0.4)})}; call(G.shell3_3654, undefined, t198539, uint32_t(5)); });
(void)({ const Value t198540[] = {P14_82364, ({ const Value t198541[] = {listed({listed({Value(0.0), Value(83.0)}), listed({Value(54.0), Value(82.0), Value(1.0)}), listed({Value(63.0), Value(82.4), Value(1.0)}), listed({Value(60.0), Value(94.0)}), listed({Value(56.0), Value(105.6)}), listed({Value(51.4), Value(111.0)}), listed({Value(44.0), Value(113.8)}), listed({Value(0.0), Value(117.0)})})}; call(G.hull5_3650, undefined, t198541, uint32_t(1)); }), ({ const Value t198542[] = {listed({listed({Value(0.0), Value(84.4)}), listed({Value(55.6), Value(83.8), Value(1.0)}), listed({Value(51.6), Value(98.0)}), listed({Value(47.0), Value(109.4)}), listed({Value(43.0), Value(111.6)}), listed({Value(0.0), Value(114.8)})})}; call(G.hull5_3650, undefined, t198542, uint32_t(1)); }), Value(84.0), Value(114.0), listed({listed({Value(17.0), Value(84.0), Value(19.0), Value(15.0)})})}; call(G.pane7_3655, undefined, t198540, uint32_t(6)); });
(void)({ const Value t198543 = P14_82364; ({ const Value t198544[] = {TX(11203), listed({Value(58.0), Value(74.0), Value(84.0)})}; invoke(t198543, NM(76), SITE(125114), t198544, uint32_t(2)); }); });
(void)({ const Value t198545 = P14_82364; ({ const Value t198546[] = {TX(11204), Value(0.8), TX(1413), Value(0.85)}; invoke(t198545, NM(1753), SITE(125115), t198546, uint32_t(4)); }); });
(void)({ const Value t198547 = P14_82364; ({ const Value t198548[] = {TX(11205), Value(0.8), TX(1413), Value(0.7)}; invoke(t198547, NM(168), SITE(125116), t198548, uint32_t(4)); }); });
(void)({ const Value t198549 = P14_82364; ({ const Value t198550[] = {TX(11206), TX(1414)}; invoke(t198549, NM(76), SITE(125117), t198550, uint32_t(2)); }); });
(void)({ const Value t198551 = P14_82364; ({ const Value t198552[] = {TX(11207), Value(0.7), TX(2447)}; invoke(t198551, NM(168), SITE(125118), t198552, uint32_t(3)); }); });
(void)({ const Value t198553 = P14_82364; ({ const Value t198554[] = {TX(11208), Value(0.7), TX(2447)}; invoke(t198553, NM(168), SITE(125119), t198554, uint32_t(3)); }); });
(void)({ const Value t198555 = P14_82364; ({ const Value t198556[] = {({ const Value t198557[] = {listed({listed({Value(0.0), Value(46.0)}), listed({Value(44.0), Value(46.0)}), listed({Value(47.0), Value(60.0)}), listed({Value(47.0), Value(72.0)}), listed({Value(54.0), Value(81.0), Value(1.0)}), listed({Value(40.0), Value(82.4)}), listed({Value(0.0), Value(83.4)})})}; call(G.hull5_3650, undefined, t198557, uint32_t(1)); }), Value(46.0), Value(84.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(0.6), TX(1345), Value(0.18)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t198555, NM(201), SITE(125120), t198556, uint32_t(4)); }); });
(void)({ const Value t198558[] = {P14_82364, TX(11209), Value(43.0), Value(58.0), listed({listed({Value(0.0), TX(1748), Value(0.0)}), listed({Value(0.45), TX(1748), Value(0.5)}), listed({Value(1.0), TX(1748), Value(0.2)})})}; call(G.side4_3658, undefined, t198558, uint32_t(5)); });
(void)({ const Value t198559 = P14_82364; ({ const Value t198560[] = {TX(11210), Value(56.0), Value(82.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(0.6), TX(1345), Value(0.3)}), listed({Value(1.0), TX(1345), Value(0.6)})})}; invoke(t198559, NM(1754), SITE(125121), t198560, uint32_t(4)); }); });
(void)({ const Value t198561 = P14_82364; ({ const Value t198562[] = {TX(11211), Value(0.4), TX(2429), Value(0.7)}; invoke(t198561, NM(168), SITE(125122), t198562, uint32_t(4)); }); });
(void)({ const Value t198563 = P14_82364; ({ const Value t198564[] = {TX(11212), Value(71.0), Value(84.0), listed({listed({Value(0.0), TX(1406), Value(0.2)}), listed({Value(0.4), TX(1345), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.75)})})}; invoke(t198563, NM(201), SITE(125123), t198564, uint32_t(4)); }); });
(void)({ const Value t198565 = P14_82364; ({ const Value t198566[] = {TX(11212), Value((-12.0)), Value(12.0), listed({listed({Value(0.0), TX(1748), Value(0.1)}), listed({Value(0.14), TX(1748), Value(0.4)}), listed({Value(0.4), TX(1748), Value(0.0)}), listed({Value(0.6), TX(1748), Value(0.0)}), listed({Value(0.86), TX(1748), Value(0.4)}), listed({Value(1.0), TX(1748), Value(0.1)})})}; invoke(t198565, NM(1752), SITE(125124), t198566, uint32_t(4)); }); });
(void)({ const Value t198567 = P14_82364; ({ const Value t198568[] = {({ const Value t198569[] = {Value(44.6), Value(81.4), Value(1.6), Value(1.0)}; call(G.el_3653, undefined, t198569, uint32_t(4)); }), TX(1413)}; invoke(t198567, NM(76), SITE(125125), t198568, uint32_t(2)); }); });
(void)({ const Value t198570 = P14_82364; ({ const Value t198571[] = {TX(11213), Value(0.5), TX(1413), Value(0.9)}; invoke(t198570, NM(1753), SITE(125126), t198571, uint32_t(4)); }); });
for (Walk t198572(listed({listed({Value((-23.0)), Value(56.6)}), listed({Value(0.0), Value(58.2)}), listed({Value(23.0), Value(56.6)})})); t198572.next();) { const Value t198573 = listOf(t198572.now()); Value x_82366 = element(t198573, 0.0); Value y_82367 = element(t198573, 1.0);
{
(void)({ const Value t198574 = P14_82364; ({ const Value t198575[] = {glue({TX(1625), Value((num(x_82366) - 9.0)), TX(25), add(y_82367, Value(2.6)), TX(2426), add(x_82366, Value(9.0)), TX(25), add(y_82367, Value(2.6)), TX(2442), add(x_82366, Value(9.0)), TX(25), Value((num(y_82367) - 3.6)), TX(190), Value((num(x_82366) - 9.0)), TX(25), Value((num(y_82367) - 3.6)), TX(190), Value((num(x_82366) - 9.0)), TX(25), add(y_82367, Value(2.6))}), Value(0.35), TX(2429), Value(0.65)}; invoke(t198574, NM(168), SITE(125127), t198575, uint32_t(4)); }); });
(void)({ const Value t198576 = P14_82364; ({ const Value t198577[] = {({ const Value t198578[] = {x_82366, Value((num(y_82367) - 2.2)), Value(1.9), Value(0.6)}; call(G.el_3653, undefined, t198578, uint32_t(4)); }), TX(1413)}; invoke(t198576, NM(166), SITE(125128), t198577, uint32_t(2)); }); });
}
}
(void)({ const Value t198579 = P14_82364; ({ const Value t198580[] = {TX(11214), Value(0.35), TX(2429), Value(0.6)}; invoke(t198579, NM(168), SITE(125129), t198580, uint32_t(4)); }); });
(void)({ const Value t198581 = P14_82364; ({ const Value t198582[] = {({ const Value t198583[] = {Value(0.0), Value(67.6), Value(1.6), Value(0.5)}; call(G.el_3653, undefined, t198583, uint32_t(4)); }), TX(1413)}; invoke(t198581, NM(166), SITE(125130), t198582, uint32_t(2)); }); });
(void)({ const Value t198584 = P14_82364; ({ const Value t198585[] = {({ const Value t198586[] = {Value(61.4), Value(57.4), Value(12.6), Value(13.2)}; call(G.el_3653, undefined, t198586, uint32_t(4)); }), TX(1414), Value(0.9)}; invoke(t198584, NM(76), SITE(125131), t198585, uint32_t(3)); }); });
(void)({ const Value t198587 = P14_82364; ({ const Value t198588[] = {({ const Value t198589[] = {Value(61.4), Value(57.4), Value(12.2), Value(12.8)}; call(G.el_3653, undefined, t198589, uint32_t(4)); }), TX(1413)}; invoke(t198587, NM(76), SITE(125132), t198588, uint32_t(2)); }); });
(void)({ const Value t198590 = P14_82364; ({ const Value t198591[] = {({ const Value t198592[] = {Value(61.4), Value(57.4), Value(12.2), Value(12.8)}; call(G.el_3653, undefined, t198592, uint32_t(4)); }), Value(44.0), Value(71.0), listed({listed({Value(0.0), TX(2447), Value(0.9)}), listed({Value(0.5), TX(1413), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.5)})})}; invoke(t198590, NM(1754), SITE(125133), t198591, uint32_t(4)); }); });
(void)({ const Value t198593 = P14_82364; ({ const Value t198594[] = {({ const Value t198595[] = {Value(61.4), Value(57.4), Value(11.2), Value(11.8)}; call(G.el_3653, undefined, t198595, uint32_t(4)); }), TX(1406)}; invoke(t198593, NM(76), SITE(125134), t198594, uint32_t(2)); }); });
(void)({ const Value t198596 = P14_82364; ({ const Value t198597[] = {({ const Value t198598[] = {Value(61.4), Value(57.4), Value(11.2), Value(11.8)}; call(G.el_3653, undefined, t198598, uint32_t(4)); }), Value(45.0), Value(69.0), listed({listed({Value(0.0), TX(1345), Value(0.25)}), listed({Value(0.35), TX(1748), Value(0.4)}), listed({Value(1.0), TX(1748), Value(0.9)})})}; invoke(t198596, NM(1754), SITE(125135), t198597, uint32_t(4)); }); });
(void)({ const Value t198599[] = {P14_82364, Value(61.2), Value(58.8), Value(8.2), TX(173)}; call(G.glassRound_3660, undefined, t198599, uint32_t(5)); });
(void)({ const Value t198600 = P14_82364; ({ const Value t198601[] = {TX(11215), TX(1557), Value(0.4)}; invoke(t198600, NM(76), SITE(125136), t198601, uint32_t(3)); }); });
(void)({ const Value t198602 = P14_82364; ({ const Value t198603[] = {({ const Value t198604[] = {Value(0.0), Value(39.8), Value(27.4), Value(7.4)}; call(G.el_3653, undefined, t198604, uint32_t(4)); }), TX(1413)}; invoke(t198602, NM(166), SITE(125137), t198603, uint32_t(2)); }); });
(void)({ const Value t198605 = P14_82364; ({ const Value t198606[] = {({ const Value t198607[] = {Value(0.0), Value(39.8), Value(27.4), Value(7.4)}; call(G.el_3653, undefined, t198607, uint32_t(4)); }), Value(32.0), Value(47.0), listed({listed({Value(0.0), TX(2447), Value(0.8)}), listed({Value(0.5), TX(1413), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.5)})})}; invoke(t198605, NM(201), SITE(125138), t198606, uint32_t(4)); }); });
(void)({ const Value t198608 = P14_82364; ({ const Value t198609[] = {({ const Value t198610[] = {Value(0.0), Value(39.8), Value(26.4), Value(6.5)}; call(G.el_3653, undefined, t198610, uint32_t(4)); }), TX(1414)}; invoke(t198608, NM(166), SITE(125139), t198609, uint32_t(2)); }); });
{ double x_82368 = (-23.6);
for (; (x_82368 < 25.0); (void)(x_82368 = (x_82368 + 1.9))) {
{
double h4_82369 = ((6.0 * std::sqrt((1.0 - Jpow((x_82368 / 26.4), 2.0)))) * 0.92);
(void)({ const Value t198612 = P14_82364; ({ const Value t198613[] = {glue({TX(1625), Value(x_82368), TX(25), Value((39.8 - h4_82369)), TX(2426), Value(x_82368), TX(25), Value((39.8 + h4_82369))}), Value(0.3), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.7)}; invoke(t198612, NM(168), SITE(125140), t198613, uint32_t(4)); }); });
}
} }
for (Walk t198614(listed({Value(36.0), Value(37.9), Value(39.8), Value(41.7), Value(43.6)})); t198614.next();) { Value y_82370 = t198614.now();
{
double h4_82371 = ((26.4 * std::sqrt((1.0 - Jpow(((num(y_82370) - 39.8) / 6.5), 2.0)))) * 0.96);
(void)({ const Value t198615 = P14_82364; ({ const Value t198616[] = {glue({TX(1625), Value((-h4_82371)), TX(25), y_82370, TX(2426), Value(h4_82371), TX(25), y_82370}), Value(0.3), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.7)}; invoke(t198615, NM(168), SITE(125141), t198616, uint32_t(4)); }); });
}
}
(void)({ const Value t198617 = P14_82364; ({ const Value t198618[] = {({ const Value t198619[] = {Value(34.4), Value(32.4), Value(16.0), Value(10.2), Value(2.2)}; call(G.rr_3652, undefined, t198619, uint32_t(5)); }), TX(1414)}; invoke(t198617, NM(76), SITE(125142), t198618, uint32_t(2)); }); });
(void)({ const Value t198620 = P14_82364; ({ const Value t198621[] = {({ const Value t198622[] = {Value(34.8), Value(32.8), Value(15.2), Value(9.4), Value(2.0)}; call(G.rr_3652, undefined, t198622, uint32_t(5)); }), TX(1413)}; invoke(t198620, NM(76), SITE(125143), t198621, uint32_t(2)); }); });
(void)({ const Value t198623 = P14_82364; ({ const Value t198624[] = {({ const Value t198625[] = {Value(35.8), Value(33.8), Value(13.2), Value(7.4), Value(1.4)}; call(G.rr_3652, undefined, t198625, uint32_t(5)); }), listed({Value(170.0), Value(182.0), Value(188.0)})}; invoke(t198623, NM(76), SITE(125144), t198624, uint32_t(2)); }); });
{ double x_82372 = 37.4;
for (; (x_82372 < 48.6); (void)(x_82372 = (x_82372 + 1.5))) {
(void)({ const Value t198627 = P14_82364; ({ const Value t198628[] = {glue({TX(1625), Value(x_82372), TX(11216), Value(x_82372), TX(11217)}), Value(0.22), listed({Value(104.0), Value(114.0), Value(120.0)}), Value(0.7)}; invoke(t198627, NM(1753), SITE(125145), t198628, uint32_t(4)); }); });
} }
(void)({ const Value t198629 = P14_82364; ({ const Value t198630[] = {({ const Value t198631[] = {Value(57.4), Value(38.0), Value(4.7)}; call(G.el_3653, undefined, t198631, uint32_t(3)); }), TX(1414)}; invoke(t198629, NM(76), SITE(125146), t198630, uint32_t(2)); }); });
(void)({ const Value t198632 = P14_82364; ({ const Value t198633[] = {TX(11218), Value(0.4), TX(1345), Value(0.5)}; invoke(t198632, NM(1753), SITE(125147), t198633, uint32_t(4)); }); });
(void)({ const Value t198634 = P14_82364; ({ const Value t198635[] = {({ const Value t198636[] = {Value(76.0), Value(44.6), Value(3.1)}; call(G.el_3653, undefined, t198636, uint32_t(3)); }), TX(1414)}; invoke(t198634, NM(76), SITE(125148), t198635, uint32_t(2)); }); });
(void)({ const Value t198637 = P14_82364; ({ const Value t198638[] = {({ const Value t198639[] = {Value(76.0), Value(44.6), Value(2.8)}; call(G.el_3653, undefined, t198639, uint32_t(3)); }), TX(1413)}; invoke(t198637, NM(76), SITE(125149), t198638, uint32_t(2)); }); });
(void)({ const Value t198640 = P14_82364; ({ const Value t198641[] = {TX(1838), ({ const Value t198642[] = {Value(76.0), Value(44.6), Value(2.1)}; call(G.el_3653, undefined, t198642, uint32_t(3)); }), listed({Value(190.0), Value(176.0), Value(150.0)})}; invoke(t198640, NM(225), SITE(125150), t198641, uint32_t(3)); }); });
(void)({ const Value t198643 = P14_82364; ({ const Value t198644[] = {TX(11219), TX(1414)}; invoke(t198643, NM(166), SITE(125151), t198644, uint32_t(2)); }); });
(void)({ const Value t198645 = P14_82364; ({ const Value t198646[] = {TX(11220), TX(1414), Value(0.85)}; invoke(t198645, NM(166), SITE(125152), t198646, uint32_t(3)); }); });
return undefined;
}
// p 120507
Value f14137(Value r_82739, double t_82740, double c2_82735, double s2_82736) { 
return glue({({ const Value t200957 = Value(((num(r_82739) * c2_82735) - (t_82740 * s2_82736))); ({ const Value t200958[] = {Value(2.0)}; invoke(t200957, NM(157), SITE(126055), t200958, uint32_t(1)); }); }), TX(25), ({ const Value t200959 = Value(((num(r_82739) * s2_82736) + (t_82740 * c2_82735))); ({ const Value t200960[] = {Value(2.0)}; invoke(t200959, NM(157), SITE(126056), t200960, uint32_t(1)); }); })});
}
// function 121571
Value w14168(const Call& c) { (void)c;   const Value s2_83025 = c.fn->held_()[0];  const Value t202935 = listOf(c[0]); Value x_83029 = element(t202935, 0.0); Value y_83030 = element(t202935, 1.0); 
return glue({Value((num(s2_83025) * num(x_83029))), TX(25), y_83030});
}
// draw 121625
Value w14169(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83052 = c[0]; 
(void)({ const Value t202936 = P14_83052; ({ const Value t202937[] = {({ const Value t202938[] = {Value(0.0), Value(0.0), Value(16.3)}; call(G.ell_3620, undefined, t202938, uint32_t(3)); }), Value(3.1), listed({Value(22.0), Value(23.0), Value(24.0)}), Value(1.0)}; invoke(t202936, NM(168), SITE(126834), t202937, uint32_t(4)); }); });
(void)({ const Value t202939 = P14_83052; ({ const Value t202940[] = {({ const Value t202941[] = {Value(0.0), Value(0.0), Value(17.2)}; call(G.ell_3620, undefined, t202941, uint32_t(3)); }), Value(0.7), listed({Value(96.0), Value(101.0), Value(104.0)}), Value(0.55)}; invoke(t202939, NM(168), SITE(126835), t202940, uint32_t(4)); }); });
(void)({ const Value t202942 = P14_83052; ({ const Value t202943[] = {({ const Value t202944[] = {Value(0.0), Value(0.0), Value(15.0)}; call(G.ell_3620, undefined, t202944, uint32_t(3)); }), Value(0.5), TX(1414), Value(0.9)}; invoke(t202942, NM(168), SITE(126836), t202943, uint32_t(4)); }); });
{ double i_83053 = 0.0;
for (; (i_83053 < 52.0); (i_83053 = (i_83053 + 1.0))) {
{
double a2_83054 = (i_83053 * 0.1208);
(void)({ const Value t202946 = P14_83052; ({ const Value t202947[] = {glue({TX(1625), ({ const Value t202948 = Value((14.9 * std::cos(a2_83054))); ({ const Value t202949[] = {Value(2.0)}; invoke(t202948, NM(157), SITE(126837), t202949, uint32_t(1)); }); }), TX(25), ({ const Value t202950 = Value((14.9 * std::sin(a2_83054))); ({ const Value t202951[] = {Value(2.0)}; invoke(t202950, NM(157), SITE(126838), t202951, uint32_t(1)); }); }), TX(2426), ({ const Value t202952 = Value((15.5 * std::cos(a2_83054))); ({ const Value t202953[] = {Value(2.0)}; invoke(t202952, NM(157), SITE(126839), t202953, uint32_t(1)); }); }), TX(25), ({ const Value t202954 = Value((15.5 * std::sin(a2_83054))); ({ const Value t202955[] = {Value(2.0)}; invoke(t202954, NM(157), SITE(126840), t202955, uint32_t(1)); }); })}), Value(0.2), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.5)}; invoke(t202946, NM(168), SITE(126841), t202947, uint32_t(4)); }); });
}
} }
for (Walk t202956(listed({Value(4.0), Value(176.0), Value(270.0)})); t202956.next();) { Value a2_83055 = t202956.now();
{
double c2_83056 = std::cos(((num(a2_83055) * M_PI) / 180.0)); double s2_83057 = std::sin(((num(a2_83055) * M_PI) / 180.0)); Value S37_83059 = glue({TX(1625), f14170(4.0, 3.4, c2_83056, s2_83057), TX(2426), f14170(10.0, 2.3, c2_83056, s2_83057), TX(2426), f14170(15.0, 2.8, c2_83056, s2_83057), TX(2426), f14170(15.0, (-2.8), c2_83056, s2_83057), TX(2426), f14170(10.0, (-2.3), c2_83056, s2_83057), TX(2426), f14170(4.0, (-3.4), c2_83056, s2_83057), TX(2427)});
(void)({ const Value t202957 = P14_83052; ({ const Value t202958[] = {S37_83059, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t202957, NM(166), SITE(126842), t202958, uint32_t(2)); }); });
(void)({ const Value t202959 = P14_83052; ({ const Value t202960[] = {S37_83059, Value(0.3), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.7)}; invoke(t202959, NM(168), SITE(126843), t202960, uint32_t(4)); }); });
(void)({ const Value t202961 = P14_83052; ({ const Value t202962[] = {glue({TX(1625), f14170(8.0, 1.0, c2_83056, s2_83057), TX(2426), f14170(13.4, 1.3, c2_83056, s2_83057), TX(2426), f14170(13.4, (-1.3), c2_83056, s2_83057), TX(2426), f14170(8.0, (-1.0), c2_83056, s2_83057), TX(2427)}), TX(1414)}; invoke(t202961, NM(166), SITE(126844), t202962, uint32_t(2)); }); });
}
}
(void)({ const Value t202963 = P14_83052; ({ const Value t202964[] = {({ const Value t202965[] = {Value(0.0), Value(0.0), Value(5.9)}; call(G.ell_3620, undefined, t202965, uint32_t(3)); }), listed({Value(28.0), Value(30.0), Value(31.0)})}; invoke(t202963, NM(166), SITE(126845), t202964, uint32_t(2)); }); });
(void)({ const Value t202966 = P14_83052; ({ const Value t202967[] = {({ const Value t202968[] = {Value(0.0), Value(0.0), Value(5.9)}; call(G.ell_3620, undefined, t202968, uint32_t(3)); }), Value((-6.0)), Value(6.0), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.6), TX(1414), Value(0.0)}), listed({Value(1.0), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.5)})})}; invoke(t202966, NM(201), SITE(126846), t202967, uint32_t(4)); }); });
(void)({ const Value t202969 = P14_83052; ({ const Value t202970[] = {({ const Value t202971[] = {Value(0.0), Value(0.0), Value(5.9)}; call(G.ell_3620, undefined, t202971, uint32_t(3)); }), Value(0.4), TX(1414), Value(0.9)}; invoke(t202969, NM(168), SITE(126847), t202970, uint32_t(4)); }); });
(void)({ const Value t202972 = P14_83052; ({ const Value t202973[] = {({ const Value t202974[] = {Value(0.0), Value(0.0), Value(6.6), Value(1.7), Value(0.4)}; call(G.box7_3621, undefined, t202974, uint32_t(5)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t202972, NM(166), SITE(126848), t202973, uint32_t(2)); }); });
(void)({ const Value t202975 = P14_83052; ({ const Value t202976[] = {({ const Value t202977[] = {Value(0.0), Value(0.0), Value(6.6), Value(1.7), Value(0.4)}; call(G.box7_3621, undefined, t202977, uint32_t(5)); }), Value(0.2), TX(2466), Value(0.7)}; invoke(t202975, NM(168), SITE(126849), t202976, uint32_t(4)); }); });
return undefined;
}
// bonnet 121776
Value w14173(const Call& c) { (void)c;     Value P14_83086 = c[0]; 
Value N8_83087 = TX(12126); Value T4_83088 = ({ const Value t203186 = N8_83087; ({ const Value t203187[] = {Value(0.0), Value((-2.0))}; invoke(t203186, NM(197), SITE(126937), t203187, uint32_t(2)); }); });
(void)({ const Value t203188 = P14_83086; ({ const Value t203189[] = {N8_83087, Value((-22.0)), Value((-9.0)), listed({listed({Value(0.0), TX(1406)}), listed({Value(0.55), TX(1436)}), listed({Value(1.0), TX(1345)})})}; invoke(t203188, NM(201), SITE(126938), t203189, uint32_t(4)); }); });
(void)({ const Value t203190 = P14_83086; ({ const Value t203191[] = {T4_83088, Value(0.4), TX(2429), Value(0.6)}; invoke(t203190, NM(168), SITE(126939), t203191, uint32_t(4)); }); });
for (Walk t203192(listed({listed({Value(4.0), Value(1.0)}), listed({Value(45.0), Value((-1.0))})})); t203192.next();) { const Value t203193 = listOf(t203192.now()); Value a2_83089 = element(t203193, 0.0); Value b_83090 = element(t203193, 1.0);
{
Value V3_83091 = glue({TX(1625), Value((num(a2_83089) - (7.0 * num(b_83090)))), TX(12127), add(a2_83089, Value((7.0 * num(b_83090)))), TX(12128), add(a2_83089, Value((9.0 * num(b_83090)))), TX(12129), Value((num(a2_83089) - (6.0 * num(b_83090)))), TX(12130)});
(void)({ const Value t203194 = P14_83086; ({ const Value t203195[] = {V3_83091, TX(1414), Value(0.9)}; invoke(t203194, NM(166), SITE(126940), t203195, uint32_t(3)); }); });
}
}
(void)({ const Value t203196 = P14_83086; ({ const Value t203197[] = {TX(12131), Value(1.0), TX(1414), Value(0.95)}; invoke(t203196, NM(168), SITE(126941), t203197, uint32_t(4)); }); });
return undefined;
}
// function 122331
Value w14195(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_83193 = c.fn->held_()[0];   
Value f3_83195 = ({ const Value t204311[] = {TX(12349)}; call(G.shut_3569, undefined, t204311, uint32_t(1)); });
(void)({ const Value t204312 = P14_83193; ({ const Value t204313[] = {f3_83195}; invoke(t204312, NM(76), SITE(127328), t204313, uint32_t(1)); }); });
(void)({ const Value t204314 = P14_83193; ({ const Value t204315[] = {f3_83195, Value(62.0), Value(70.0), listed({listed({Value(0.0), TX(1406), Value(0.5)}), listed({Value(1.0), TX(1406), Value(0.12)})})}; invoke(t204314, NM(1754), SITE(127329), t204315, uint32_t(4)); }); });
return undefined;
}
// dash 122551
Value w14204(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83235 = c[0]; 
(void)({ const Value t204712 = P14_83235; ({ const Value t204713[] = {({ const Value t204714[] = {Value(26.0), Value(23.4), Value(24.0), Value(7.0), Value(2.4)}; call(G.box6_3572, undefined, t204714, uint32_t(5)); }), TX(1414)}; invoke(t204712, NM(166), SITE(127462), t204713, uint32_t(2)); }); });
(void)({ const Value t204715 = P14_83235; ({ const Value t204716[] = {({ const Value t204717[] = {Value(27.3), Value(24.6), Value(21.4), Value(4.6), Value(1.4)}; call(G.box6_3572, undefined, t204717, uint32_t(5)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t204715, NM(201), SITE(127463), t204716, uint32_t(4)); }); });
(void)({ const Value t204718 = P14_83235; ({ const Value t204719[] = {({ const Value t204720[] = {Value(36.8), Value(30.2), Value(2.6), Value(20.0)}; call(G.box6_3572, undefined, t204720, uint32_t(4)); }), TX(1414)}; invoke(t204718, NM(166), SITE(127464), t204719, uint32_t(2)); }); });
Value d_83236 = ({ const Value t204721[] = {TX(12436)}; call(G.shut_3569, undefined, t204721, uint32_t(1)); });
(void)({ const Value t204722 = P14_83235; ({ const Value t204723[] = {d_83236, listed({Value(32.0), Value(34.0), Value(36.0)})}; invoke(t204722, NM(166), SITE(127465), t204723, uint32_t(2)); }); });
(void)({ const Value t204724 = P14_83235; ({ const Value t204725[] = {d_83236, Value((-33.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(32.0), Value(34.0), Value(36.0)}), Value(0.0)}), listed({Value(0.55), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.95)})})}; invoke(t204724, NM(201), SITE(127466), t204725, uint32_t(4)); }); });
(void)({ const Value t204726 = P14_83235; ({ const Value t204727[] = {({ const Value t204728[] = {TX(12437)}; call(G.shut_3569, undefined, t204728, uint32_t(1)); }), listed({Value(15.0), Value(16.0), Value(17.0)})}; invoke(t204726, NM(166), SITE(127467), t204727, uint32_t(2)); }); });
(void)({ const Value t204729 = P14_83235; ({ const Value t204730[] = {({ const Value t204731[] = {TX(12438)}; call(G.shut_3569, undefined, t204731, uint32_t(1)); }), Value((-40.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(13.0), Value(14.0), Value(15.0)})}), listed({Value(1.0), listed({Value(6.0), Value(7.0), Value(8.0)})})})}; invoke(t204729, NM(201), SITE(127468), t204730, uint32_t(4)); }); });
(void)({ const Value t204732 = P14_83235; ({ const Value t204733[] = {({ const Value t204734[] = {TX(12439)}; call(G.shut_3569, undefined, t204734, uint32_t(1)); }), Value((-37.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(25.0)})}), listed({Value(1.0), listed({Value(34.0), Value(37.0), Value(39.0)})})})}; invoke(t204732, NM(201), SITE(127469), t204733, uint32_t(4)); }); });
{ double k_83238 = 0.0;
for (; (k_83238 < 6.0); (k_83238 = (k_83238 + 1.0))) {
{
double y_83239 = ((-21.8) - (k_83238 * 2.6)); Value e_83240 = ({ Value t204736 = listed({Value(43.0), Value(53.0), Value(59.6), Value(63.6), Value(64.2), Value(57.6)}); element(t204736, k_83238); });
(void)({ const Value t204737 = P14_83235; ({ const Value t204738[] = {glue({TX(12440), Value(y_83239), TX(2426), e_83240, TX(25), Value((y_83239 - 0.5))}), Value(1.1), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.95)}; invoke(t204737, NM(168), SITE(127470), t204738, uint32_t(4)); }); });
(void)({ const Value t204739 = P14_83235; ({ const Value t204740[] = {glue({TX(12440), Value((y_83239 - 0.9)), TX(2426), e_83240, TX(25), Value((y_83239 - 1.4))}), Value(0.5), TX(1414), Value(0.9)}; invoke(t204739, NM(168), SITE(127471), t204740, uint32_t(4)); }); });
}
} }
(void)({ const Value t204741 = P14_83235; ({ const Value t204742[] = {TX(12441), Value(1.1), listed({Value(15.0), Value(16.0), Value(17.0)}), Value(1.0)}; invoke(t204741, NM(168), SITE(127472), t204742, uint32_t(4)); }); });
(void)({ const Value t204743 = P14_83235; ({ const Value t204744[] = {({ const Value t204745[] = {TX(12442)}; call(G.run4_3570, undefined, t204745, uint32_t(1)); }), Value(0.6), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.55)}; invoke(t204743, NM(168), SITE(127473), t204744, uint32_t(4)); }); });
(void)({ const Value t204746 = P14_83235; ({ const Value t204747[] = {({ const Value t204748[] = {Value(104.0), Value((-34.0)), Value(13.0), Value(9.6), Value(1.2)}; call(G.box6_3572, undefined, t204748, uint32_t(5)); }), TX(1414)}; invoke(t204746, NM(166), SITE(127474), t204747, uint32_t(2)); }); });
(void)({ const Value t204749[] = {P14_83235, Value(105.0), Value((-33.0)), Value(11.0), Value(7.6), Value(3.0), Value(1.0)}; call(G.vent2_3580, undefined, t204749, uint32_t(7)); });
(void)({ const Value t204750 = P14_83235; ({ const Value t204751[] = {({ const Value t204752[] = {TX(12443)}; call(G.run4_3570, undefined, t204752, uint32_t(1)); }), Value(0.4), TX(1414), Value(0.7)}; invoke(t204750, NM(168), SITE(127475), t204751, uint32_t(4)); }); });
(void)({ const Value t204753 = P14_83235; ({ const Value t204754[] = {({ const Value t204755[] = {TX(12444)}; call(G.shut_3569, undefined, t204755, uint32_t(1)); }), Value((-49.0)), Value((-37.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(52.0), Value(56.0), Value(59.0)})})})}; invoke(t204753, NM(201), SITE(127476), t204754, uint32_t(4)); }); });
(void)({ const Value t204756 = P14_83235; ({ const Value t204757[] = {({ const Value t204758[] = {Value(31.0), Value((-45.6)), Value(26.0), Value(5.0), Value(0.6)}; call(G.box6_3572, undefined, t204758, uint32_t(5)); }), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t204756, NM(166), SITE(127477), t204757, uint32_t(2)); }); });
(void)({ const Value t204759 = P14_83235; ({ const Value t204760[] = {({ const Value t204761[] = {Value(35.0), Value((-43.2)), Value(1.6)}; call(G.ov2_3571, undefined, t204761, uint32_t(3)); }), listed({Value(64.0), Value(69.0), Value(73.0)})}; invoke(t204759, NM(166), SITE(127478), t204760, uint32_t(2)); }); });
(void)({ const Value t204762 = P14_83235; ({ const Value t204763[] = {({ const Value t204764[] = {Value(53.4), Value((-43.2)), Value(1.6)}; call(G.ov2_3571, undefined, t204764, uint32_t(3)); }), listed({Value(64.0), Value(69.0), Value(73.0)})}; invoke(t204762, NM(166), SITE(127479), t204763, uint32_t(2)); }); });
(void)({ const Value t204765 = P14_83235; ({ const Value t204766[] = {TX(12445), Value(0.7), listed({Value(150.0), Value(60.0), Value(46.0)}), Value(0.9)}; invoke(t204765, NM(168), SITE(127480), t204766, uint32_t(4)); }); });
(void)({ const Value t204767 = P14_83235; ({ const Value t204768[] = {({ const Value t204769[] = {Value(43.6), Value((-44.3)), Value(1.6), Value(2.2), Value(0.3)}; call(G.box6_3572, undefined, t204769, uint32_t(5)); }), TX(2466)}; invoke(t204767, NM(166), SITE(127481), t204768, uint32_t(2)); }); });
for (Walk t204770(listed({Value(60.0), Value(64.4), Value(80.0)})); t204770.next();) { Value x_83241 = t204770.now();
(void)({ const Value t204771 = P14_83235; ({ const Value t204772[] = {({ const Value t204773[] = {x_83241, Value((-41.6)), Value(1.4)}; call(G.ov2_3571, undefined, t204773, uint32_t(3)); }), TX(1414)}; invoke(t204771, NM(166), SITE(127482), t204772, uint32_t(2)); }); });
}
(void)({ const Value t204774 = P14_83235; ({ const Value t204775[] = {({ const Value t204776[] = {Value(83.6), Value((-43.4)), Value(7.0), Value(2.6), Value(0.4)}; call(G.box6_3572, undefined, t204776, uint32_t(5)); }), listed({Value(48.0), Value(82.0), Value(74.0)}), Value(0.8)}; invoke(t204774, NM(166), SITE(127483), t204775, uint32_t(3)); }); });
for (Walk t204777(listed({listed({Value((-38.0)), listed({Value(40.0), Value(43.0), Value(45.0)})}), listed({Value((-44.0)), listed({Value(40.0), Value(43.0), Value(45.0)})})})); t204777.next();) { const Value t204778 = listOf(t204777.now()); Value x_83242 = element(t204778, 0.0); Value c3_83243 = element(t204778, 1.0);
{
(void)({ const Value t204779 = P14_83235; ({ const Value t204780[] = {({ const Value t204781[] = {x_83242, Value((-45.0)), Value(1.9)}; call(G.ov2_3571, undefined, t204781, uint32_t(3)); }), TX(1414)}; invoke(t204779, NM(166), SITE(127484), t204780, uint32_t(2)); }); });
(void)({ const Value t204782 = P14_83235; ({ const Value t204783[] = {({ const Value t204784[] = {x_83242, Value((-45.0)), Value(1.4)}; call(G.ov2_3571, undefined, t204784, uint32_t(3)); }), c3_83243}; invoke(t204782, NM(166), SITE(127485), t204783, uint32_t(2)); }); });
}
}
Value c2_83237 = ({ const Value t204785[] = {TX(12446)}; call(G.shut_3569, undefined, t204785, uint32_t(1)); });
(void)({ const Value t204786 = P14_83235; ({ const Value t204787[] = {c2_83237, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t204786, NM(166), SITE(127486), t204787, uint32_t(2)); }); });
(void)({ const Value t204788 = P14_83235; ({ const Value t204789[] = {c2_83237, Value((-74.0)), Value((-50.0)), listed({listed({Value(0.0), listed({Value(18.0), Value(19.0), Value(20.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t204788, NM(201), SITE(127487), t204789, uint32_t(4)); }); });
(void)({ const Value t204790 = P14_83235; ({ const Value t204791[] = {({ const Value t204792[] = {Value(41.6), Value((-58.4)), Value(21.0), Value(6.4), Value(0.5)}; call(G.box6_3572, undefined, t204792, uint32_t(5)); }), listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t204790, NM(166), SITE(127488), t204791, uint32_t(2)); }); });
(void)({ const Value t204793 = P14_83235; ({ const Value t204794[] = {({ const Value t204795[] = {Value(47.6), Value((-56.4)), Value(9.0), Value(2.6), Value(0.3)}; call(G.box6_3572, undefined, t204795, uint32_t(5)); }), listed({Value(150.0), Value(60.0), Value(40.0)}), Value(0.75)}; invoke(t204793, NM(166), SITE(127489), t204794, uint32_t(3)); }); });
for (Walk t204796(listed({Value(44.4), Value(60.0)})); t204796.next();) { Value x_83244 = t204796.now();
(void)({ const Value t204797 = P14_83235; ({ const Value t204798[] = {({ const Value t204799[] = {x_83244, Value((-55.2)), Value(1.4)}; call(G.ov2_3571, undefined, t204799, uint32_t(3)); }), listed({Value(76.0), Value(81.0), Value(85.0)})}; invoke(t204797, NM(166), SITE(127490), t204798, uint32_t(2)); }); });
}
(void)({ const Value t204800 = P14_83235; ({ const Value t204801[] = {({ const Value t204802[] = {Value(41.6), Value((-66.0)), Value(21.0), Value(5.8), Value(0.5)}; call(G.box6_3572, undefined, t204802, uint32_t(5)); }), TX(1414)}; invoke(t204800, NM(166), SITE(127491), t204801, uint32_t(2)); }); });
(void)({ const Value t204803 = P14_83235; ({ const Value t204804[] = {({ const Value t204805[] = {TX(12447)}; call(G.shut_3569, undefined, t204805, uint32_t(1)); }), Value((-76.0)), Value((-62.0)), listed({listed({Value(0.0), TX(1414)}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t204803, NM(201), SITE(127492), t204804, uint32_t(4)); }); });
(void)({ const Value t204806 = P14_83235; ({ const Value t204807[] = {TX(12448), Value(1.8), listed({Value(38.0), Value(41.0), Value(43.0)}), Value(1.0)}; invoke(t204806, NM(168), SITE(127493), t204807, uint32_t(4)); }); });
(void)({ const Value t204808 = P14_83235; ({ const Value t204809[] = {({ const Value t204810[] = {TX(12449)}; call(G.shut_3569, undefined, t204810, uint32_t(1)); }), Value((-56.0)), Value((-47.0)), listed({listed({Value(0.0), TX(1414)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)})})})}; invoke(t204808, NM(201), SITE(127494), t204809, uint32_t(4)); }); });
return undefined;
}
// draw 124043
Value w14284(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83770 = c[0]; Value L2_83771 = c[1]; Value X_83772 = c[2]; 
const Value t207558 = listOf(({ const Value t207557[] = {P14_83770, L2_83771, X_83772, made(SHAPE(1962), {Value(0.5), Value(0.44), Value(18.0), Value(16.0), Value(7.0)})}; call(G.gap2_3732, undefined, t207557, uint32_t(4)); })); Value x_83773 = element(t207558, 0.0); Value y_83774 = element(t207558, 1.0);
(void)({ const Value t207559[] = {P14_83770, ({ const Value t207560[] = {Value((num(x_83773) * 0.8)), Value(0.0), Value((num(x_83773) * 0.3)), y_83774, Value(3.0)}; call(G.between4_3742, undefined, t207560, uint32_t(5)); }), Value(0.0), y_83774, Value(0.1)}; call(G.raise_3735, undefined, t207559, uint32_t(5)); });
(void)({ const Value t207561[] = {P14_83770, ({ const Value t207562[] = {Value((num(x_83773) * 0.8)), Value(0.0), Value((num(x_83773) * 0.3)), y_83774, Value(3.0)}; call(G.two5_3740, undefined, t207562, uint32_t(5)); }), Value(0.5), Value(1.4)}; call(G.fold_3734, undefined, t207561, uint32_t(4)); });
(void)({ const Value t207563[] = {P14_83770, ({ const Value t207564[] = {Value((num(x_83773) * 1.55)), Value(0.0), Value((num(x_83773) * 1.62)), y_83774, Value(4.0)}; call(G.two5_3740, undefined, t207564, uint32_t(5)); }), Value(0.36), Value(1.8)}; call(G.fold_3734, undefined, t207563, uint32_t(4)); });
(void)({ const Value t207565[] = {P14_83770, Value((num(x_83773) * 1.62)), Value((num(x_83773) * 1.7)), Value(0.0), add(L2_83771, Value(20.0)), Value(6.0), Value(28.0), made(SHAPE(1959), {Value(4.0)})}; call(G.wing2_3730, undefined, t207565, uint32_t(8)); });
(void)({ const Value t207566 = P14_83770; ({ const Value t207567[] = {glue({TX(1625), ({ const Value t207568[] = {Value((num(x_83773) * 0.3))}; call(G.N5_3728, undefined, t207568, uint32_t(1)); }), TX(25), ({ const Value t207569[] = {add(y_83774, Value(10.0))}; call(G.N5_3728, undefined, t207569, uint32_t(1)); }), TX(2426), ({ const Value t207570[] = {Value((num(x_83773) * 0.95))}; call(G.N5_3728, undefined, t207570, uint32_t(1)); }), TX(25), ({ const Value t207571[] = {add(y_83774, Value(4.0))}; call(G.N5_3728, undefined, t207571, uint32_t(1)); }), TX(2426), ({ const Value t207572[] = {Value((num(x_83773) * 0.88))}; call(G.N5_3728, undefined, t207572, uint32_t(1)); }), TX(25), ({ const Value t207573[] = {add(y_83774, Value(8.0))}; call(G.N5_3728, undefined, t207573, uint32_t(1)); }), TX(2426), ({ const Value t207574[] = {Value((num(x_83773) * 0.34))}; call(G.N5_3728, undefined, t207574, uint32_t(1)); }), TX(25), ({ const Value t207575[] = {add(y_83774, Value(13.0))}; call(G.N5_3728, undefined, t207575, uint32_t(1)); }), TX(2427)}), TX(1414), Value(0.85)}; invoke(t207566, NM(76), SITE(128368), t207567, uint32_t(3)); }); });
return undefined;
}
// constructor 124657
Value w14382(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value say5_84209 = c[0]; 
(void)({ const Value t208398 = say5_84209; set(self, NM(947), t208398, SITE(128618)); t208398; });
(void)({ const Value t208399 = null; set(self, NM(201), t208399, SITE(128619)); t208399; });
(void)({ const Value t208400 = Value(array()); set(self, NM(3057), t208400, SITE(128620)); t208400; });
return self;
}
// car3 124765
Value w14397(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value l_84250 = c.fn->held_()[0];  Value i_84263 = c[0]; 
Value c2_84264 = element(({ const Value t208550 = l_84250; ({ const Value t208551[] = {i_84263, Value(1.0)}; invoke(t208550, NM(292), SITE(128808), t208551, uint32_t(2)); }); }), 0.0);
Value q3_84265 = null;
{ try {
(void)(q3_84265 = f4378(get(self, NM(286), SITE(128809)), c2_84264));
}
 catch (Thrown& t208552) { (void)t208552; Value e_84266 = t208552.v;
(void)({ const Value t208553 = self; ({ const Value t208554[] = {TX(12873), ({ Value t208555 = add(add(TX(12874), get(c2_84264, NM(179), SITE(128810))), TX(2609)); add(t208555, get(e_84266, NM(2347), SITE(128811))); })}; invoke(t208553, NM(947), SITE(128812), t208554, uint32_t(2)); }); });
} }
(void)({ const Value t208556 = self; ({ const Value t208557[] = {TX(2441), get(c2_84264, NM(179), SITE(128813)), q3_84265}; invoke(t208556, NM(947), SITE(128814), t208557, uint32_t(3)); }); });
return Value(true);
}
// toSim 125218
Value w14437(const Call& c) { Globals& G = *now_; (void)c;     Value r_84377 = c[0]; 
return ({ const Value t209016 = ({ const Value t209014 = G.RULES_3781; ({ const Value t209015[] = {Value(function(w14438, "", 1, {}, 2))}; invoke(t209014, NM(4), SITE(129289), t209015, uint32_t(1)); }); }); ({ const Value t209017[] = {Value(function(w14439, "", 1, {r_84377}, 2))}; invoke(t209016, NM(41), SITE(129290), t209017, uint32_t(1)); }); });
}
// constructor 126654
Value w14566(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_85246 = c[0]; 
(void)({ const Value t211183 = gl_85246; set(self, NM(286), t211183, SITE(131188)); t211183; });
Value f3_85247 = ({ const Value t211184[] = {Value(((G.MOST13_3846 * 6.0) * 5.0))}; construct(global(NM(490), SITE(131189)), t211184, uint32_t(1)); });
{ Box* i_85248 = box(Value(0.0));
for (bool t211185 = false;; t211185 = true) { if (t211185) { i_85248 = box(i_85248->v); (i_85248->v = Value((num(i_85248->v) + 1.0)));
 } if (!({ Value t211186 = i_85248->v; less(t211186, Value(G.MOST13_3846), 0); })) break;
{
Value p_85249 = listed({call(G.rnd3_3844, undefined, nullptr, uint32_t(0)), call(G.rnd3_3844, undefined, nullptr, uint32_t(0)), call(G.rnd3_3844, undefined, nullptr, uint32_t(0))});
(void)({ const Value t211187 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value(0.0), Value(1.0)})}); ({ const Value t211188[] = {Value(function(w14567, "", 2, {f3_85247, p_85249, Value(reinterpret_cast<uint64_t>(i_85248), 0)}, 2))}; invoke(t211187, NM(12), SITE(131190), t211188, uint32_t(1)); }); });
}
} }
(void)({ const Value t211191 = ({ const Value t211189 = gl_85246; ({ const Value t211190[] = {TX(12877), f3_85247}; invoke(t211189, NM(1694), SITE(131191), t211190, uint32_t(2)); }); }); set(self, NM(1694), t211191, SITE(131192)); t211191; });
(void)({ const Value t211192 = Value(object()); set(self, NM(1180), t211192, SITE(131193)); t211192; });
(void)({ const double t211193 = 1.0; set(self, NM(875), Value(t211193), SITE(131194)); t211193; });
return self;
}
// ring 128675
Value w14788(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_86473 = c[0]; Value t214195 = c[1]; if (t214195.undef()) t214195 = Value(0.4); Value w_86474 = t214195; Value t214196 = c[2]; if (t214196.undef()) t214196 = TX(1414); Value col_86475 = t214196; Value t214197 = c[3]; if (t214197.undef()) t214197 = Value(0.8); Value a2_86476 = t214197; Value t214198 = c[4]; if (t214198.undef()) t214198 = Value(0.0); Value o_86477 = t214198; 
(void)({ const Value t214199 = get(self, NM(614), SITE(133871)); ({ const Value t214200[] = {({ const Value t214201 = self; ({ const Value t214202[] = {t_86473, Value(true), o_86477}; invoke(t214201, NM(766), SITE(133872), t214202, uint32_t(3)); }); }), w_86474, col_86475, a2_86476}; invoke(t214199, NM(168), SITE(133873), t214200, uint32_t(4)); }); });
return undefined;
}
// door 128893
Value w14825(const Call& c) { Globals& G = *now_; (void)c;     Value D9_86672 = c[0]; 
(void)({ const Value t214597 = D9_86672; ({ const Value t214598[] = {TX(13028), Value(0.4), TX(1414), Value(0.7)}; invoke(t214597, NM(168), SITE(134101), t214598, uint32_t(4)); }); });
(void)({ const Value t214599 = D9_86672; ({ const Value t214600[] = {({ const Value t214601 = D9_86672; ({ const Value t214602[] = {Value(14.0), Value(8.4), Value(27.0), Value(14.4), Value(2.9)}; invoke(t214601, NM(212), SITE(134102), t214602, uint32_t(5)); }); }), TX(1414)}; invoke(t214599, NM(166), SITE(134103), t214600, uint32_t(2)); }); });
(void)({ const Value t214603 = D9_86672; ({ const Value t214604[] = {({ const Value t214605 = D9_86672; ({ const Value t214606[] = {Value(14.0), Value(8.4), Value(27.0), Value(14.4), Value(2.9)}; invoke(t214605, NM(212), SITE(134104), t214606, uint32_t(5)); }); }), Value(0.35), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.6)}; invoke(t214603, NM(313), SITE(134105), t214604, uint32_t(4)); }); });
(void)({ const Value t214607 = D9_86672; ({ const Value t214608[] = {({ const Value t214609 = D9_86672; ({ const Value t214610[] = {Value(15.6), Value(9.8), Value(23.0), Value(12.8), Value(1.4)}; invoke(t214609, NM(212), SITE(134106), t214610, uint32_t(5)); }); }), TX(1413), Value(0.85), Value(1.2)}; invoke(t214607, NM(166), SITE(134107), t214608, uint32_t(4)); }); });
(void)({ const Value t214611 = D9_86672; ({ const Value t214612[] = {({ const Value t214613 = D9_86672; ({ const Value t214614[] = {Value(23.8), Value(10.4), Value(25.8), Value(12.6), Value(0.6)}; invoke(t214613, NM(212), SITE(134108), t214614, uint32_t(5)); }); }), TX(22), Value(0.8), Value(1.2)}; invoke(t214611, NM(166), SITE(134109), t214612, uint32_t(4)); }); });
(void)({ const Value t214615 = D9_86672; ({ const Value t214616[] = {TX(13029), Value(2.8), listed({Value(18.0), Value(20.0), Value(21.0)}), Value(1.0), Value(5.0)}; invoke(t214615, NM(168), SITE(134110), t214616, uint32_t(5)); }); });
(void)({ const Value t214617 = D9_86672; ({ const Value t214618[] = {TX(13030), Value(0.5), listed({Value(104.0), Value(108.0), Value(111.0)}), Value(0.7), Value(5.0)}; invoke(t214617, NM(168), SITE(134111), t214618, uint32_t(5)); }); });
(void)({ const Value t214619 = D9_86672; ({ const Value t214620[] = {TX(13031), Value(0.4), TX(1414), Value(0.7)}; invoke(t214619, NM(313), SITE(134112), t214620, uint32_t(4)); }); });
(void)({ const Value t214621[] = {D9_86672, Value(2.4), Value(31.0), Value(6.0)}; call(G.speaker_3911, undefined, t214621, uint32_t(4)); });
return undefined;
}
// X 130720
Value f14958(Value d_87161, Value cx_87125, Value fx2_87151, double w_87158, Value dir_87155, Value k_87124) { 
return add(cx_87125, Value((num(add(fx2_87151, Value(((std::cos(w_87158) * num(d_87161)) * num(dir_87155))))) * num(k_87124))));
}
// sit 131435
Value w15021(const Call& c) { Globals& G = *now_; (void)c;     Value o_87402 = c[0]; Value u_87403 = c[1]; 
(void)({ const Value t217361[] = {o_87402, Value(0.16), Value((-14.0)), Value((8.0 + ({ double t217362 = (9.0 * std::sin((num(u_87403) * 3.4))); (t217362 * ((less(u_87403, Value(0.5), 1) && less(u_87403, Value(1.8), 0)) ? 1.0 : 0.0)); }))), TX(13287), TX(13287)}; call(G.pose2_4018, undefined, t217361, uint32_t(6)); });
(void)({ const double t217363 = 0.62; put(o_87402, Value(3.0), Value(t217363)); t217363; });
(void)({ const double t217364 = G.AN_3998; put(o_87402, Value(4.0), Value(t217364)); t217364; });
(void)({ const double t217365 = (34.0 * G.D5_3978); put(o_87402, Value(5.0), Value(t217365)); t217365; });
(void)({ const double t217366 = 0.44; put(o_87402, Value(6.0), Value(t217366)); t217366; });
(void)({ const double t217367 = G.AN_3998; put(o_87402, Value(7.0), Value(t217367)); t217367; });
(void)({ const double t217368 = (6.0 * G.D5_3978); put(o_87402, Value(8.0), Value(t217368)); t217368; });
return undefined;
}
// swapped 133055
Value w15116(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_88003 = c[0]; Value ox_88004 = c[1]; Value y_88005 = c[2]; Value k_88006 = c[3]; Value o_88007 = c[4]; Value look7_88008 = c[5]; 
Value room7_88009 = ({ const Value t219594 = look7_88008; !truthy(t219594) ? t219594 : Value(isIn(TX(13308), look7_88008)); });
if (truthy(({ const Value t219598 = room7_88009; !truthy(t219598) ? t219598 : ({ const Value t219597 = ({ const Value t219595 = get(look7_88008, NM(1097), SITE(137581)); truthy(t219595) ? t219595 : get(self, NM(519), SITE(137582)); }); truthy(t219597) ? t219597 : ({ const Value t219596[] = {get(self, NM(889), SITE(137583))}; call(G.doomed_1431, undefined, t219596, uint32_t(1)); }); }); }))) {
return undefined;
}
(void)({ Value t219602 = get(self, NM(889), SITE(137584)); f1737(x_88003, t219602, ox_88004, y_88005, k_88006, made(SHAPE(2079), {get(o_88007, NM(152), SITE(137585)), Value(less(({ const Value t219599 = get(get(self, NM(919), SITE(137586)), NM(28), SITE(137587)); truthy(t219599) ? t219599 : Value(0.0); }), Value(100.0), 1)), Value((num(({ const Value t219600 = global(NM(1009), SITE(137588)); invoke(t219600, NM(919), SITE(137589), nullptr, uint32_t(0)); })) / 1000.0)), get(self, NM(1002), SITE(137590)), (truthy(room7_88009) ? ({ const Value t219601 = get(self, NM(1260), SITE(137591)); truthy(t219601) ? t219601 : Value(0.0); }) : Value(0.0)), get(self, NM(3298), SITE(137592))})); });
return undefined;
}
// function 133833
Value w15170(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_88398 = c.fn->held_()[0];  Value i_88402 = c[0]; 
return Value(((num(({ const Value t220713[] = {add(Value((num(n3_88398) * 7.0)), i_88402)}; call(G.rand_4065, undefined, t220713, uint32_t(1)); })) * 2.0) - 1.0));
}
// clocks 134562
Value w15223(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value box10_88854 = c[0]; 
Value i_88855 = get(self, NM(910), SITE(139453)); Value k_88856 = ({ const Value t221668[] = {box10_88854}; call(G.scaleOf_4076, undefined, t221668, uint32_t(1)); }); Value m3_88857 = ({ const Value t221669[] = {i_88855, box10_88854, k_88856}; call(G.aside3_3938, undefined, t221669, uint32_t(3)); }); Value D9_88858 = ({ const Value t221670[] = {i_88855, get(element(G.ENDS_3746, i_88855), NM(3204), SITE(139454))}; call(G.chief_3899, undefined, t221670, uint32_t(2)); }); Value l_88859 = ({ const Value t221672 = ({ const Value t221671[] = {i_88855}; call(G.reach4_3897, undefined, t221671, uint32_t(1)); }); truthy(t221672) ? t221672 : listed({get(D9_88858, NM(0), SITE(139455)), get(D9_88858, NM(0), SITE(139456))}); });
return listed({Value(f15224(({ Value t221674 = element(l_88859, 0.0); Jmin(num(t221674), ({ Value t221673 = get(D9_88858, NM(0), SITE(139457)); (num(t221673) - num(get(D9_88858, NM(108), SITE(139458)))); })); }), box10_88854, m3_88857, k_88856)), Value(f15224(({ Value t221676 = element(l_88859, 1.0); Jmax(num(t221676), num(({ Value t221675 = get(D9_88858, NM(0), SITE(139459)); add(t221675, get(D9_88858, NM(108), SITE(139460))); }))); }), box10_88854, m3_88857, k_88856))});
}
// function 136865
Value w15493(const Call& c) { (void)c;     Value e_89723 = c[0]; 
return Value(({ double t224923 = (({ double t224922 = ({ Value t224919 = ({ const Value t224915 = e_89723; ({ const Value t224916[] = {TX(1835), TX(1781), TX(47)}; invoke(t224915, NM(6), SITE(142743), t224916, uint32_t(3)); }); }); (num(t224919) * num(({ const Value t224917 = e_89723; ({ const Value t224918[] = {Value((-4.0)), Value(2.0)}; invoke(t224917, NM(357), SITE(142744), t224918, uint32_t(2)); }); }))); }); (t224922 * num(add(({ const Value t224920 = e_89723; ({ const Value t224921[] = {Value(60.0), Value(200.0)}; invoke(t224920, NM(374), SITE(142745), t224921, uint32_t(2)); }); }), Value(0.15)))); }) * 0.8); (t224923 * double(less(get(e_89723, NM(167), SITE(142746)), Value(2000.0), 0))); }));
}
// function 137040
Value w15657(const Call& c) { Globals& G = *now_; (void)c;     Value e_89887 = c[0]; 
return Value(({ double t226173 = ({ double t226170 = ({ Value t226168 = ({ Value t226167 = ({ const Value t226164[] = {e_89887, TX(105), TX(6114), TX(144)}; call(G.at11_4146, undefined, t226164, uint32_t(4)); }); add(t226167, ({ const Value t226165 = e_89887; ({ const Value t226166[] = {TX(6009), Value(3000.0)}; invoke(t226165, NM(2087), SITE(143327), t226166, uint32_t(2)); }); })); }); (num(t226168) * (equal(get(e_89887, NM(1826), SITE(143328)), Value(6.0)) ? 1.0 : 0.0)); }); (t226170 * num(({ const Value t226169[] = {e_89887, Value(15.5), Value(17.4), Value(0.05)}; call(G.hours_4147, undefined, t226169, uint32_t(4)); }))); }); (t226173 * (1.0 - num(({ const Value t226171 = e_89887; ({ const Value t226172[] = {Value(145.0), Value(222.0), Value(1.0)}; invoke(t226171, NM(374), SITE(143329), t226172, uint32_t(3)); }); })))); }));
}
// function 137284
Value w15838(const Call& c) { Globals& G = *now_; (void)c;     Value e_90076 = c[0]; 
return Value(({ double t227259 = ({ double t227256 = ({ Value t227253 = ({ const Value t227250 = e_90076; ({ const Value t227251[] = {Value(150.0), Value(262.0)}; invoke(t227250, NM(374), SITE(143908), t227251, uint32_t(2)); }); }); (num(t227253) * num(({ const Value t227252[] = {get(e_90076, NM(84), SITE(143909)), Value(26.0), Value(32.0)}; call(G.up4_4166, undefined, t227252, uint32_t(3)); }))); }); (t227256 * num(({ const Value t227254 = e_90076; ({ const Value t227255[] = {Value(12.0), Value(25.0)}; invoke(t227254, NM(357), SITE(143910), t227255, uint32_t(2)); }); }))); }); (t227259 * num(({ const Value t227257 = e_90076; ({ const Value t227258[] = {TX(13554), TX(184)}; invoke(t227257, NM(6), SITE(143911), t227258, uint32_t(2)); }); }))); }));
}
// function 137287
Value w15850(const Call& c) { Globals& G = *now_; (void)c;     Value e_90088 = c[0]; 
return Value(({ double t227343 = ({ double t227341 = ({ Value t227338 = ({ Value t227335 = ({ Value t227333 = get(e_90088, NM(300), SITE(143952)); add(t227333, Value((0.8 * num(get(e_90088, NM(3473), SITE(143953)))))); }); add(t227335, Value((truthy(({ const Value t227334 = get(e_90088, NM(1309), SITE(143955)); truthy(t227334) ? t227334 : Value(less(get(e_90088, NM(83), SITE(143956)), Value(0.1), 1)); })) ? (0.5 * num(get(e_90088, NM(231), SITE(143954)))) : 0.0))); }); (num(t227338) * num(({ const Value t227336 = e_90088; ({ const Value t227337[] = {Value(125.0), Value(205.0), Value(10.0)}; invoke(t227336, NM(374), SITE(143957), t227337, uint32_t(3)); }); }))); }); (t227341 * num(({ const Value t227339 = e_90088; ({ const Value t227340[] = {TX(3111)}; invoke(t227339, NM(6), SITE(143958), t227340, uint32_t(1)); }); }))); }); (t227343 * num(({ const Value t227342[] = {get(e_90088, NM(84), SITE(143959)), Value(9.0), Value(15.0)}; call(G.up4_4166, undefined, t227342, uint32_t(3)); }))); }));
}
// breeze 138929
Value w16037(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_90808 = c[0]; 
Value e_90809 = get(get(self, NM(3521), SITE(146566)), NM(599), SITE(146567)); Value c2_90810 = get(self, NM(3433), SITE(146568));
if (!truthy(e_90809)) {
return undefined;
}
Value q2_90811 = get(self, NM(3560), SITE(146569));
if ((!truthy(q2_90811) || !equal(get(q2_90811, NM(274), SITE(146570)), c2_90810))) {
(void)(q2_90811 = ({ const Value t230084 = ({ const Value t230082 = self; ({ const Value t230083[] = {c2_90810}; invoke(t230082, NM(3561), SITE(146571), t230083, uint32_t(1)); }); }); set(self, NM(3560), t230084, SITE(146572)); t230084; }));
}

double leaf4_90813 = ({ Value t230090 = ({ const Value t230085 = e_90809; ({ const Value t230086[] = {TX(1835), TX(7673), TX(2031)}; invoke(t230085, NM(6), SITE(146573), t230086, uint32_t(3)); }); }); (num(t230090) * (truthy(({ const Value t230089 = ({ const Value t230087 = e_90809; ({ const Value t230088[] = {Value(118.0), Value(300.0)}; invoke(t230087, NM(374), SITE(146574), t230088, uint32_t(2)); }); }); truthy(t230089) ? t230089 : Value(!equal(get(e_90809, NM(63), SITE(146575)), TX(12))); })) ? 1.0 : 0.35)); }); Value w_90814 = get(e_90809, NM(245), SITE(146576)); Value t_90815 = ({ Value t230094 = get(self, NM(104), SITE(146577)); add(t230094, ({ const Value t230092 = self; Value t230091 = get(t230092, NM(1237), SITE(146578)); if (t230091.none()) { t230091 = Value((5000.0 * num(({ const Value t230093 = self; invoke(t230093, NM(1250), SITE(146580), nullptr, uint32_t(0)); })))); set(t230092, NM(1237), t230091, SITE(146579)); } t230091; })); }); double hand5_90818 = (truthy(get(self, NM(1697), SITE(146581))) ? (1.0 - num(({ const Value t230095[] = {Value(((num(w_90814) - 4.0) / 3.0))}; call(G.lim5_4178, undefined, t230095, uint32_t(1)); }))) : (1.0 - (0.5 * num(({ const Value t230096[] = {Value(((num(w_90814) - 8.0) / 6.0))}; call(G.lim5_4178, undefined, t230096, uint32_t(1)); }))))); bool moon3_90819 = equal(get(self, NM(63), SITE(146582)), TX(1559)); double all6_90820 = (truthy(get(self, NM(897), SITE(146590))) ? 0.0 : (moon3_90819 ? ({ Value t230098 = ({ const Value t230097[] = {Value(((-47.0) + (7.0 * num(get(get(self, NM(3521), SITE(146583)), NM(775), SITE(146584))))))}; call(G.db2_4179, undefined, t230097, uint32_t(1)); }); (num(t230098) * num(get(self, NM(826), SITE(146585)))); }) : ({ double t230103 = (num(({ const Value t230099[] = {Value(({ double t230102 = ({ double t230101 = ((-41.0) + (9.0 * num(({ const Value t230100[] = {Value((num(w_90814) / 6.0))}; call(G.lim5_4178, undefined, t230100, uint32_t(1)); })))); (t230101 - (4.0 * num(get(e_90809, NM(300), SITE(146586))))); }); (t230102 + (8.0 * num(get(get(self, NM(3521), SITE(146587)), NM(775), SITE(146588))))); }))}; call(G.db2_4179, undefined, t230099, uint32_t(1)); })) * hand5_90818); (t230103 * num(get(self, NM(826), SITE(146589)))); })));
(void)({ const Value t230104 = get(get(q2_90811, NM(600), SITE(146591)), NM(3454), SITE(146592)); ({ const Value t230105[] = {Value((moon3_90819 ? 90.0 : (truthy(leaf4_90813) ? 520.0 : 230.0))), a2_90808, Value(2.0)}; invoke(t230104, NM(3436), SITE(146593), t230105, uint32_t(3)); }); });
(void)({ const Value t230106 = get(get(q2_90811, NM(1035), SITE(146594)), NM(3454), SITE(146595)); ({ const Value t230107[] = {Value(((moon3_90819 ? 420.0 : (truthy(leaf4_90813) ? 3200.0 : 1000.0)) * Jpow(2.0, (0.7 * num(f16039(1.0, 3.1, t_90815)))))), a2_90808, Value(0.6)}; invoke(t230106, NM(3436), SITE(146596), t230107, uint32_t(3)); }); });
(void)({ Value t230110 = get(q2_90811, NM(429), SITE(146597)); f16038(t230110, ((all6_90820 * 0.55) * num(({ const Value t230108[] = {Value(({ double t230109 = ((-4.0) + (12.0 * f16040(2.0, 6.1, t_90815))); (t230109 + (4.0 * num(f16039(3.0, 1.7, t_90815)))); }))}; call(G.db2_4179, undefined, t230108, uint32_t(1)); }))), 0.2, a2_90808); });
(void)({ Value t230113 = get(q2_90811, NM(168), SITE(146598)); f16038(t230113, ((all6_90820 * 0.75) * num(({ const Value t230111[] = {Value(({ double t230112 = ((-3.0) + (11.0 * f16040(4.0, 7.3, t_90815))); (t230112 + (3.0 * num(f16039(5.0, 0.9, t_90815)))); }))}; call(G.db2_4179, undefined, t230111, uint32_t(1)); }))), 0.18, a2_90808); });
(void)({ Value t230116 = get(q2_90811, NM(108), SITE(146599)); f16038(t230116, ((all6_90820 * 0.75) * num(({ const Value t230114[] = {Value(({ double t230115 = ((-3.0) + (11.0 * f16040(6.0, 8.7, t_90815))); (t230115 + (3.0 * num(f16039(7.0, 1.1, t_90815)))); }))}; call(G.db2_4179, undefined, t230114, uint32_t(1)); }))), 0.18, a2_90808); });
(void)({ Value t230123 = get(q2_90811, NM(326), SITE(146600)); f16038(t230123, ({ double t230122 = ({ double t230119 = (all6_90820 * (moon3_90819 ? 0.06 : (truthy(leaf4_90813) ? 1.5 : (truthy(({ const Value t230117 = e_90809; ({ const Value t230118[] = {TX(1728), TX(184), TX(1725), TX(192)}; invoke(t230117, NM(6), SITE(146601), t230118, uint32_t(4)); }); })) ? 0.25 : 0.8)))); (t230119 * (truthy(get(e_90809, NM(3486), SITE(146602))) ? 0.1 : 1.0)); }); (t230122 * num(({ const Value t230120[] = {Value(({ double t230121 = ((-8.0) + (15.0 * f16040(4.0, 7.3, t_90815))); (t230121 + (6.0 * num(f16039(9.0, 0.7, t_90815)))); }))}; call(G.db2_4179, undefined, t230120, uint32_t(1)); }))); }), 0.15, a2_90808); });
return undefined;
}
// airs 138946
Value w16041(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_90832 = c[0]; 
Box* r_90833 = box(Value(271.0));

Value out8_90838 = Value(function(w16046, "out8", 1, {self}, 2));
Value air_90839 = f16043(7.0, Value(function(w16047, "", 2, {Value(reinterpret_cast<uint64_t>(r_90833), 0)}, 2)), c2_90832); Value dry6_90840 = f16043(11.3, Value(function(w16048, "", 2, {c2_90832, Value(reinterpret_cast<uint64_t>(r_90833), 0)}, 2)), c2_90832);
Value hi_90841 = f16044(TX(13544), 260.0, c2_90832); Value lo_90842 = f16044(TX(13543), 1150.0, c2_90832); Value split4_90843 = ({ const Value t230132 = c2_90832; ({ const Value t230133[] = {Value(2.0)}; invoke(t230132, NM(3562), SITE(146605), t230133, uint32_t(1)); }); }); Value join2_90844 = ({ const Value t230134 = c2_90832; ({ const Value t230135[] = {Value(2.0)}; invoke(t230134, NM(3451), SITE(146606), t230135, uint32_t(1)); }); }); Value l_90845 = f16045(c2_90832); Value R3_90846 = f16045(c2_90832);
(void)({ const Value t230136 = air_90839; ({ const Value t230137[] = {hi_90841}; invoke(t230136, NM(3444), SITE(146607), t230137, uint32_t(1)); }); });
(void)({ const Value t230138 = hi_90841; ({ const Value t230139[] = {lo_90842}; invoke(t230138, NM(3444), SITE(146608), t230139, uint32_t(1)); }); });
(void)({ const Value t230140 = lo_90842; ({ const Value t230141[] = {split4_90843}; invoke(t230140, NM(3444), SITE(146609), t230141, uint32_t(1)); }); });
(void)({ const Value t230142 = split4_90843; ({ const Value t230143[] = {l_90845, Value(0.0)}; invoke(t230142, NM(3444), SITE(146610), t230143, uint32_t(2)); }); });
(void)({ const Value t230144 = split4_90843; ({ const Value t230145[] = {R3_90846, Value(1.0)}; invoke(t230144, NM(3444), SITE(146611), t230145, uint32_t(2)); }); });
(void)({ const Value t230146 = l_90845; ({ const Value t230147[] = {join2_90844, Value(0.0), Value(0.0)}; invoke(t230146, NM(3444), SITE(146612), t230147, uint32_t(3)); }); });
(void)({ const Value t230148 = R3_90846; ({ const Value t230149[] = {join2_90844, Value(0.0), Value(1.0)}; invoke(t230148, NM(3444), SITE(146613), t230149, uint32_t(3)); }); });
(void)({ const Value t230150 = join2_90844; ({ const Value t230151[] = {get(self, NM(2048), SITE(146614))}; invoke(t230150, NM(3444), SITE(146615), t230151, uint32_t(1)); }); });
Value deep4_90847 = f16044(TX(13544), 42.0, c2_90832); Value deeper_90848 = f16044(TX(13543), 150.0, c2_90832); Value low9_90849 = ({ const Value t230152[] = {f16045(c2_90832)}; call(out8_90838, undefined, t230152, uint32_t(1)); });
(void)({ const Value t230153 = air_90839; ({ const Value t230154[] = {deep4_90847}; invoke(t230153, NM(3444), SITE(146616), t230154, uint32_t(1)); }); });
(void)({ const Value t230155 = deep4_90847; ({ const Value t230156[] = {deeper_90848}; invoke(t230155, NM(3444), SITE(146617), t230156, uint32_t(1)); }); });
(void)({ const Value t230157 = deeper_90848; ({ const Value t230158[] = {low9_90849}; invoke(t230157, NM(3444), SITE(146618), t230158, uint32_t(1)); }); });
Value top2_90850 = f16044(TX(13544), 1900.0, c2_90832); Value soft9_90851 = f16044(TX(13543), 6200.0, c2_90832); Value g_90852 = ({ const Value t230159[] = {f16045(c2_90832)}; call(out8_90838, undefined, t230159, uint32_t(1)); });
(void)({ const Value t230160 = dry6_90840; ({ const Value t230161[] = {top2_90850}; invoke(t230160, NM(3444), SITE(146619), t230161, uint32_t(1)); }); });
(void)({ const Value t230162 = top2_90850; ({ const Value t230163[] = {soft9_90851}; invoke(t230162, NM(3444), SITE(146620), t230163, uint32_t(1)); }); });
(void)({ const Value t230164 = soft9_90851; ({ const Value t230165[] = {g_90852}; invoke(t230164, NM(3444), SITE(146621), t230165, uint32_t(1)); }); });
return made(SHAPE(2211), {c2_90832, hi_90841, lo_90842, l_90845, R3_90846, low9_90849, g_90852});
}
// names 139317
Value w16078(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (equal(get(get(self, NM(162), SITE(147049)), NM(889), SITE(147050)), Value(1.0)) ? listed({TX(1748)}) : (equal(get(get(self, NM(162), SITE(147047)), NM(889), SITE(147048)), Value(2.0)) ? listed({TX(1481)}) : listed({TX(1748), TX(1481)})));
}
// function 139484
Value w16125(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value now3_91115 = c.fn->held_()[0]; const Value told4_91116 = c.fn->held_()[1];  Value k2_91120 = c[0]; 
return ({ const Value t230929 = ({ const Value t230928 = ({ Value t230926 = get(get(self, NM(150), SITE(147312)), NM(109), SITE(147313)); element(t230926, add(TX(13678), k2_91120)); }); !truthy(t230928) ? t230928 : ({ Value t230927 = get(get(self, NM(150), SITE(147314)), NM(407), SITE(147315)); element(t230927, add(TX(13678), k2_91120)); }); }); !truthy(t230929) ? t230929 : Value(!((num(now3_91115) - num(element(told4_91116, k2_91120))) < 600000.0)); });
}
// function 139845
Value w16163(const Call& c) { Globals& G = *now_; (void)c;     Value q2_91257 = c[0]; 
return ({ const Value t231333[] = {q2_91257}; call(G.evened_131, undefined, t231333, uint32_t(1)); });
}
// slow 140947
Value w16242(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_91706 = c[0]; Value i_91707 = c[1]; 
Value h4_91708 = get(self, NM(102), SITE(148888)); Value dry6_91709 = get(self, NM(326), SITE(148889));
return ({ const Value t232768[] = {g_91706, get(self, NM(342), SITE(148890)), made(SHAPE(2244), {i_91707, (truthy(dry6_91709) ? null : Value(function(w16243, "", 1, {self}, 2))), (truthy(dry6_91709) ? Value(0.0) : ({ const Value t232769 = get(h4_91708, NM(245), SITE(148891)); truthy(t232769) ? t232769 : Value(0.0); })), (truthy(dry6_91709) ? Value(0.0) : ({ const Value t232770 = get(h4_91708, NM(1786), SITE(148892)); truthy(t232770) ? t232770 : Value(0.0); }))})}; call(G.slowed_6230, undefined, t232768, uint32_t(3)); });
}
// q_ 141085
double f16256(Value v_91866) { 
return (Jround((num(v_91866) / 10.0)) * 10.0);
}
Value w16256(const Call& c) { (void)c;  return Value(f16256(c[0])); }
// function 141170
Value w16276(const Call& c) { (void)c;     Value q2_91961 = c[0]; 
return lengthOf(get(q2_91961, NM(107), SITE(149345)), SITE(149346));
}
// text 141301
Value w16294(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_92074 = c[0]; Value s2_92075 = c[1]; Value px3_92076 = c[2]; Value py2_92077 = c[3]; Value col_92078 = c[4]; 
if (truthy(({ const Value t233432 = get(self, NM(968), SITE(149462)); !truthy(t233432) ? t233432 : Value(less(get(get(get(self, NM(968), SITE(149463)), NM(154), SITE(149464)), NM(231), SITE(149465)), Value(0.12), 1)); }))) {
{
(void)({ const double t233433 = 3.0; set(x_92074, NM(144), Value(t233433), SITE(149466)); t233433; });
(void)({ const Value t233434 = TX(72); set(x_92074, NM(138), t233434, SITE(149467)); t233434; });
(void)({ const Value t233435 = TX(2392); set(x_92074, NM(140), t233435, SITE(149468)); t233435; });
(void)({ const Value t233436 = x_92074; ({ const Value t233437[] = {s2_92075, px3_92076, py2_92077}; invoke(t233436, NM(1701), SITE(149469), t233437, uint32_t(3)); }); });
}
}
(void)({ const Value t233438 = col_92078; set(x_92074, NM(49), t233438, SITE(149470)); t233438; });
(void)({ const Value t233439 = x_92074; ({ const Value t233440[] = {s2_92075, px3_92076, py2_92077}; invoke(t233439, NM(53), SITE(149471), t233440, uint32_t(3)); }); });
return undefined;
}
// car 142418
Value w16393(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value i_92476 = c.fn->held_()[0]; const Value w_92474 = c.fn->held_()[1]; const double H6_92484 = num(c.fn->held_()[2]);  Value c2_92526 = c[0]; Value px3_92527 = c[1]; Value py2_92528 = c[2]; Value k_92529 = c[3]; Value pitch_92530 = c[4]; Value now3_92531 = c[5]; 
double half5_92532 = (({ Value t235067 = get(element(G.ART_1167, i_92476), NM(512), SITE(151506)); (num(t235067) - num(get(element(G.ART_1167, i_92476), NM(514), SITE(151507)))); }) / 2.0); Value sc_92533 = get(self, NM(2141), SITE(151508));
(void)({ const Value t235068 = c2_92526; invoke(t235068, NM(54), SITE(151509), nullptr, uint32_t(0)); });
(void)({ const Value t235069 = c2_92526; ({ const Value t235070[] = {px3_92527, py2_92528}; invoke(t235069, NM(165), SITE(151510), t235070, uint32_t(2)); }); });
(void)({ const Value t235071 = c2_92526; ({ const Value t235072[] = {Value((-num(pitch_92530)))}; invoke(t235071, NM(531), SITE(151511), t235072, uint32_t(1)); }); });
(void)({ const Value t235073 = c2_92526; ({ const Value t235074[] = {Value((-num(px3_92527))), Value((-num(py2_92528)))}; invoke(t235073, NM(165), SITE(151512), t235074, uint32_t(2)); }); });
Value o2_92534 = made(SHAPE(2100), {Value(function(w16394, "X", 1, {px3_92527, Value(half5_92532), k_92529, self}, 2)), py2_92528, k_92529, w_92474, Value(H6_92484)});
Value mo_92535 = get(self, NM(1322), SITE(151513)); Value A3_92536 = element(G.ART_1167, i_92476);
if (truthy(get(mo_92535, NM(81), SITE(151514)))) {
(void)({ const Value t235075 = mo_92535; ({ const Value t235076[] = {c2_92526, px3_92527, py2_92528, k_92529, lengthOf(A3_92536, SITE(151515)), ({ const Value t235077 = self; invoke(t235077, NM(227), SITE(151516), nullptr, uint32_t(0)); })}; invoke(t235075, NM(514), SITE(151517), t235076, uint32_t(6)); }); });
}
(void)({ const Value t235078 = sc_92533; ({ const Value t235079[] = {c2_92526, o2_92534}; invoke(t235078, NM(1367), SITE(151518), t235079, uint32_t(2)); }); });
(void)({ const Value t235080 = sc_92533; ({ const Value t235081[] = {c2_92526, o2_92534, made(SHAPE(2289), {({ const Value t235082 = self; invoke(t235082, NM(227), SITE(151519), nullptr, uint32_t(0)); }), Value(less(({ Value t235084; t235084 = ({ const Value t235085 = get(self, NM(226), SITE(151520)); if (t235085.none()) goto L235083; get(t235085, NM(515), SITE(151521)); }); L235083: t235084; }), Value(0.05), 1)), ({ const Value t235086 = get(now3_92531, NM(205), SITE(151522)); truthy(t235086) ? t235086 : get(G.C_113, NM(60), SITE(151523)); }), get(now3_92531, NM(256), SITE(151524)), get(now3_92531, NM(190), SITE(151525)), get(mo_92535, NM(1108), SITE(151526)), get(mo_92535, NM(438), SITE(151527))})}; invoke(t235080, NM(910), SITE(151528), t235081, uint32_t(3)); }); });
if (truthy(({ const Value t235087 = get(mo_92535, NM(81), SITE(151529)); !truthy(t235087) ? t235087 : get(self, NM(432), SITE(151530)); }))) {
(void)({ const Value t235088 = mo_92535; ({ const Value t235089[] = {c2_92526, px3_92527, py2_92528, k_92529, lengthOf(A3_92536, SITE(151531)), get(A3_92536, NM(344), SITE(151532)), get(self, NM(1716), SITE(151533))}; invoke(t235088, NM(3628), SITE(151534), t235089, uint32_t(7)); }); });
}
(void)({ const Value t235090 = sc_92533; ({ const Value t235091[] = {c2_92526, o2_92534}; invoke(t235090, NM(336), SITE(151535), t235091, uint32_t(2)); }); });
(void)({ const Value t235092 = c2_92526; invoke(t235092, NM(61), SITE(151536), nullptr, uint32_t(0)); });
return undefined;
}
// still 143122
Value w16479(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t235785 = Value(array()); set(self, NM(2621), t235785, SITE(152098)); t235785; });
if (truthy(({ const Value t235786 = element(get(self, NM(2323), SITE(152099)), 0.0); truthy(t235786) ? t235786 : element(get(self, NM(2323), SITE(152100)), 1.0); }))) {
{
(void)({ const double t235787 = 0.0; set(self, NM(117), Value(t235787), SITE(152101)); t235787; });
(void)({ const Value t235788 = self; ({ const Value t235789[] = {Value(0.0), Value(0.0)}; invoke(t235788, NM(2207), SITE(152102), t235789, uint32_t(2)); }); });
}
}
return undefined;
}
// function 144166
Value w16571(const Call& c) { Globals& G = *now_; (void)c;     Value k_92973 = c[0]; 
return glue({({ const Value t236164 = get(element(G.GEAR_4431, k_92973), NM(18), SITE(152376)); invoke(t236164, NM(1908), SITE(152377), nullptr, uint32_t(0)); }), TX(190), ({ const Value t236165[] = {get(element(G.GEAR_4431, k_92973), NM(457), SITE(152378))}; call(G.money_4333, undefined, t236165, uint32_t(1)); })});
}
// learn 144269
Value w16592(const Call& c) { Globals& G = *now_; (void)c;     Value car3_93010 = c[0]; Value k_93011 = c[1]; 
if (!truthy(get(car3_93010, NM(1878), SITE(152417)))) {
(void)({ const Value t236242 = ({ const Value t236237[] = {({ const Value t236238[] = {({ Value t236241 = ({ const Value t236239 = get(car3_93010, NM(1900), SITE(152418)); truthy(t236239) ? t236239 : Value(0.0); }); add(t236241, Value(((100.0 - num(({ const Value t236240 = get(car3_93010, NM(1900), SITE(152419)); truthy(t236240) ? t236240 : Value(0.0); }))) * num(k_93011)))); }), Value(0.0), Value(100.0)}; call(G.clamp29_4329, undefined, t236238, uint32_t(3)); })}; call(G.r2_4330, undefined, t236237, uint32_t(1)); }); set(car3_93010, NM(1900), t236242, SITE(152420)); t236242; });
}
return undefined;
}
// text 144681
Value w16699(const Call& c) { (void)c;      
return TX(13962);
}
// hear 144819
Value w16716(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93143 = c[0]; Value id_93144 = c[1]; 
Value l_93145 = ({ const Value t236494 = get(s2_93143, NM(1691), SITE(152621)); ({ const Value t236495[] = {Value(function(w16717, "", 1, {id_93144}, 2))}; invoke(t236494, NM(332), SITE(152622), t236495, uint32_t(1)); }); });
(void)({ const Value t236496[] = {l_93145, TX(13965)}; call(G.need2_4493, undefined, t236496, uint32_t(2)); });
(void)({ const Value t236504 = ({ Arr* t236497 = array(1); spread(t236497, ({ const Value t236498[] = {({ Arr* t236499 = array(2); spread(t236499, get(l_93145, NM(1821), SITE(152623))); spread(t236499, ({ const Value t236502 = ({ const Value t236500 = get(get(l_93145, NM(910), SITE(152624)), NM(1838), SITE(152625)); ({ const Value t236501[] = {Value(function(w16718, "", 1, {}, 2))}; invoke(t236500, NM(4), SITE(152626), t236501, uint32_t(1)); }); }); ({ const Value t236503[] = {Value(function(w16719, "", 1, {}, 2))}; invoke(t236502, NM(41), SITE(152627), t236503, uint32_t(1)); }); })); Value{t236499}; })}; construct(global(NM(433), SITE(152628)), t236498, uint32_t(1)); })); Value{t236497}; }); set(l_93145, NM(1821), t236504, SITE(152629)); t236504; });
(void)({ const bool t236505 = true; set(l_93145, NM(3691), Value(t236505), SITE(152630)); t236505; });
return undefined;
}
// buyback 145533
Value w16795(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93393 = c[0]; 
Value e_93394 = get(s2_93393, NM(1934), SITE(153442));
(void)({ const Value t237591[] = {({ const bool t237595 = equal(({ Value t237593; t237593 = ({ const Value t237594 = e_93394; if (t237594.none()) goto L237592; get(t237594, NM(1717), SITE(153443)); }); L237592: t237593; }), TX(3119)); !t237595 ? Value(t237595) : get(e_93394, NM(2031), SITE(153444)); }), TX(14161)}; call(G.need2_4493, undefined, t237591, uint32_t(2)); });
(void)({ const Value t237596[] = {s2_93393, get(e_93394, NM(1994), SITE(153445))}; call(G.cash_4496, undefined, t237596, uint32_t(2)); });
(void)f4660(s2_93393, Value((-num(get(e_93394, NM(1994), SITE(153446))))), TX(3094));
(void)({ const bool t237597 = false; set(e_93394, NM(2031), Value(t237597), SITE(153447)); t237597; });
(void)({ const Value t237599 = ({ const Value t237598[] = {s2_93393, get(e_93394, NM(2002), SITE(153448))}; call(G.nameOf_4435, undefined, t237598, uint32_t(2)); }); set(e_93394, NM(2021), t237599, SITE(153449)); t237599; });
(void)({ const Value t237600 = get(e_93394, NM(1678), SITE(153450)); set(e_93394, NM(3694), t237600, SITE(153451)); t237600; });
(void)({ const Value t237602 = add(({ const Value t237601 = get(e_93394, NM(2323), SITE(153452)); truthy(t237601) ? t237601 : Value(0.0); }), Value(1.0)); set(e_93394, NM(2323), t237602, SITE(153453)); t237602; });
(void)({ const Value t237603 = get(e_93394, NM(1939), SITE(153454)); ({ const Value t237604[] = {TX(14162)}; invoke(t237603, NM(5), SITE(153455), t237604, uint32_t(1)); }); });
(void)({ const bool t237605 = true; set(e_93394, NM(2012), Value(t237605), SITE(153456)); t237605; });
(void)({ const Value t237606 = TX(3110); set(e_93394, NM(1717), t237606, SITE(153457)); t237606; });
(void)f4773(s2_93393);
return undefined;
}
// function 146737
Value w16920(const Call& c) { (void)c;     Value x_93651 = c[0]; Value y_93652 = c[1]; 
return Value(({ Value t238480 = element(y_93652, 1.0); (num(t238480) - num(element(x_93651, 1.0))); }));
}
// function 146791
Value w16969(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_93728 = c.fn->held_()[0];  Value k_93734 = c[0]; 
return made(SHAPE(2377), {TX(2441), k_93734, Value(0.0), ({ const Value t238858[] = {k_93734}; call(G.carName_4350, undefined, t238858, uint32_t(1)); }), glue({({ const Value t238859[] = {({ const Value t238860[] = {s2_93728, k_93734}; call(G.newPrice_4415, undefined, t238860, uint32_t(2)); })}; call(G.money_4333, undefined, t238859, uint32_t(1)); }), TX(2606), (({ Value t238862 = ({ const Value t238861[] = {s2_93728, k_93734}; call(G.newPrice_4415, undefined, t238861, uint32_t(2)); }); less(t238862, get(s2_93728, NM(864), SITE(154750)), 1); }) ? TX(14511) : glue({lengthOf(element(G.PAINTS_1116, k_93734), SITE(154749)), TX(14512)}))}), listed({({ const Value t238863[] = {({ const Value t238864[] = {k_93734}; call(G.carName_4350, undefined, t238864, uint32_t(1)); }), listed({TX(14506), k_93734})}; call(G.go_4551, undefined, t238863, uint32_t(2)); })})});
}
// function 146816
Value w16993(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_93766 = c.fn->held_()[0];  Value n3_93774 = c[0]; Value k_93775 = c[1]; 
return ({ const Value t239056[] = {n3_93774, listed({TX(4463), k_93775}), made(SHAPE(689), {glue({element(G.LEVELLINE_4377, k_93775), TX(14598), Value(Jround((num(element(G.LEVELPAY_4373, k_93775)) * 100.0))), TX(14268)}), (equal(k_93775, get(s2_93766, NM(401), SITE(154980))) ? TX(14599) : TX(26))})}; call(G.ch_4550, undefined, t239056, uint32_t(3)); });
}
// function 147772
Value w17101(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_94013 = c.fn->held_()[0];  Value p_94014 = c[0]; 
(void)({ const Value t239708[] = {p_94014, (truthy(get(get(c2_94013, NM(64), SITE(155842)), NM(359), SITE(155843))) ? made(SHAPE(1328), {Value(1.0)}) : made(SHAPE(2402), {listed({TX(14657), TX(14658)})}))}; call(G.basket_1384, undefined, t239708, uint32_t(2)); });
if (!truthy(get(get(c2_94013, NM(64), SITE(155844)), NM(3718), SITE(155845)))) {
(void)({ const Value t239709 = p_94014; ({ const Value t239710[] = {Value(0.02), Value(0.1), Value(function(w17102, "", 1, {c2_94013}, 2))}; invoke(t239709, NM(410), SITE(155846), t239710, uint32_t(3)); }); });
}
(void)({ const Value t239711 = p_94014; ({ const Value t239712[] = {TX(14659), TX(14660)}; invoke(t239711, NM(766), SITE(155847), t239712, uint32_t(2)); }); });
if (truthy(get(get(c2_94013, NM(64), SITE(155848)), NM(459), SITE(155849)))) {
{ Box* n3_94016 = box(Value(0.0));
for (bool t239713 = false;; t239713 = true) { if (t239713) { n3_94016 = box(n3_94016->v); (n3_94016->v = Value((num(n3_94016->v) + 1.0)));
 } if (!less(n3_94016->v, Value(34.0), 0)) break;
{
double q2_94017 = Jmod((num(n3_94016->v) * 0.618), 1.0); double u_94018 = Jmod(((num(n3_94016->v) * 0.377) + 0.1), 1.0); double e_94019 = (0.2 + ((0.5 * q2_94017) * q2_94017));
(void)({ const Value t239714 = p_94014; ({ const Value t239715[] = {Value((0.5 + (0.4 * u_94018))), Value(function(w17103, "", 1, {Value(e_94019), Value(u_94018), Value(q2_94017), Value(reinterpret_cast<uint64_t>(n3_94016), 0), c2_94013}, 2))}; invoke(t239714, NM(964), SITE(155850), t239715, uint32_t(2)); }); });
}
} }
}
if ((!truthy(get(get(c2_94013, NM(64), SITE(155851)), NM(3718), SITE(155852))) && !truthy(get(get(c2_94013, NM(64), SITE(155853)), NM(3719), SITE(155854))))) {
{
double f3_94021 = Jmod((num(get(c2_94013, NM(104), SITE(155855))) * 0.45), 1.0);
if ((Jmod(num(get(c2_94013, NM(104), SITE(155856))), 14.0) < 11.0)) {
(void)({ const Value t239716 = p_94014; ({ const Value t239717[] = {TX(1381), Value((0.74 + (f3_94021 * 0.1))), Value((0.24 + (f3_94021 * 0.25))), Value((0.09 + (f3_94021 * 0.05))), glue({TX(14661), Value((0.8 * (1.0 - f3_94021))), TX(76)})}; invoke(t239716, NM(104), SITE(155857), t239717, uint32_t(5)); }); });
}
}
}
return undefined;
}
// posts2 149038
Value w17266(const Call& c) { Globals& G = *now_; (void)c;     Value p_94407 = c[0]; Value R3_94408 = c[1]; Value deck4_94409 = c[2]; Value near13_94410 = c[3]; Value t240722 = c[4]; if (t240722.undef()) t240722 = Value(0.0); Value t_94411 = t240722; 
for (Walk t240723(listed({Value((-1.0)), Value(1.0)})); t240723.next();) { Value d_94412 = t240723.now();
{
double a2_94413 = (num(d_94412) * num(add(R3_94408, Value(0.13))));
(void)({ const Value t240724 = p_94407; ({ const Value t240725[] = {Value(a2_94413), Value(0.16), Value(0.4)}; invoke(t240724, NM(289), SITE(156686), t240725, uint32_t(3)); }); });
(void)({ const Value t240726 = p_94407; ({ const Value t240727[] = {Value((a2_94413 - 0.15)), Value(0.0), Value(0.3), Value(0.025), (truthy(near13_94410) ? TX(14774) : TX(14775))}; invoke(t240726, NM(108), SITE(156687), t240727, uint32_t(5)); }); });
(void)({ const Value t240728 = p_94407; ({ const Value t240729[] = {Value((a2_94413 - 0.08)), Value(0.0), Value(0.16), Value(2.28), (truthy(near13_94410) ? ({ const Value t240730 = p_94407; ({ const Value t240731[] = {Value((a2_94413 - 0.08)), Value(0.0), Value((a2_94413 + 0.08)), Value(0.0), listed({Value(0.0), TX(14776)}), listed({Value(0.4), TX(14777)}), listed({Value(1.0), TX(14778)})}; invoke(t240730, NM(201), SITE(156688), t240731, uint32_t(7)); }); }) : TX(14779))}; invoke(t240728, NM(108), SITE(156689), t240729, uint32_t(5)); }); });
if (truthy(near13_94410)) {
{
(void)({ const Value t240732 = p_94407; ({ const Value t240733[] = {Value((a2_94413 - 0.022)), Value(0.1), Value(0.044), Value(2.08), TX(14780), Value(0.0)}; invoke(t240732, NM(108), SITE(156690), t240733, uint32_t(6)); }); });
{ double n3_94414 = 0.0;
for (; (n3_94414 < 26.0); (n3_94414 = (n3_94414 + 1.0))) {
{
double y_94415 = (0.12 + Jmod(({ double t240735 = (n3_94414 * 0.08); (t240735 + (num(deck4_94409) * 1.7)); }), 2.04));
(void)({ const Value t240736 = p_94407; ({ const Value t240737[] = {listed({listed({Value((a2_94413 - 0.02)), Value(y_94415)}), listed({Value((a2_94413 + 0.02)), Value((y_94415 + 0.03))})}), TX(14705), Value(0.01)}; invoke(t240736, NM(168), SITE(156691), t240737, uint32_t(3)); }); });
}
} }
(void)({ const Value t240738 = p_94407; ({ const Value t240739[] = {Value((a2_94413 - 0.1)), Value((num(deck4_94409) - 0.15)), Value(0.2), Value(0.17), TX(14765), Value(1.0), Value(0.015)}; invoke(t240738, NM(108), SITE(156692), t240739, uint32_t(7)); }); });
(void)({ const Value t240740 = p_94407; ({ const Value t240741[] = {Value(a2_94413), Value(2.24), Value(0.02), G.BRASS_4647}; invoke(t240740, NM(94), SITE(156693), t240741, uint32_t(4)); }); });
}
}
}
}
if (truthy(near13_94410)) {
{
(void)({ const Value t240742 = p_94407; ({ const Value t240743[] = {Value((num(add(R3_94408, Value(0.13))) - 0.065)), Value(1.5), Value(0.13), Value(0.1), TX(6595)}; invoke(t240742, NM(108), SITE(156694), t240743, uint32_t(5)); }); });
(void)({ const Value t240744 = p_94407; ({ const Value t240745[] = {TX(14781), add(R3_94408, Value(0.13)), Value(1.555), Value(0.034), TX(3569)}; invoke(t240744, NM(104), SITE(156695), t240745, uint32_t(5)); }); });
(void)({ const Value t240746 = p_94407; ({ const Value t240747[] = {TX(14782), add(R3_94408, Value(0.13)), Value(1.515), Value(0.034), TX(3813)}; invoke(t240746, NM(104), SITE(156696), t240747, uint32_t(5)); }); });
(void)({ const Value t240748 = p_94407; ({ const Value t240749[] = {Value((((-num(R3_94408)) - 0.13) - 0.035)), Value(1.28), Value(0.07), Value(0.12), TX(5087)}; invoke(t240748, NM(108), SITE(156697), t240749, uint32_t(5)); }); });
(void)({ const Value t240750 = p_94407; ({ const Value t240751[] = {Value(((-num(R3_94408)) - 0.13)), Value(1.365), Value(0.014), TX(4005), Value(0.0)}; invoke(t240750, NM(94), SITE(156698), t240751, uint32_t(5)); }); });
(void)({ const Value t240752 = p_94407; ({ const Value t240753[] = {Value(((-num(R3_94408)) - 0.13)), Value(1.315), Value(0.014), TX(3641), Value(0.0)}; invoke(t240752, NM(94), SITE(156699), t240753, uint32_t(5)); }); });
}
}
return undefined;
}
// function 149199
Value w17293(const Call& c) { (void)c;     Value c2_94483 = c[0]; 
return ({ const Value t240921 = c2_94483; ({ const Value t240922[] = {TX(3685), Value(function(w17294, "", 1, {c2_94483}, 2))}; invoke(t240921, NM(2107), SITE(156825), t240922, uint32_t(2)); }); });
}
// has7 150196
Value w17479(const Call& c) { Globals& G = *now_; (void)c;     Value H6_94848 = c[0]; Value k_94849 = c[1]; 
return Value(({ Value t241813 = ({ const Value t241810 = ({ Value t241808; t241808 = ({ const Value t241809 = H6_94848; if (t241809.none()) goto L241807; get(t241809, NM(1899), SITE(157574)); }); L241807: t241808; }); !t241810.none() ? t241810 : Value(25.0); }); less(t241813, element(({ const Value t241811 = G.OWNED_4736; ({ const Value t241812[] = {Value(function(w17480, "", 1, {k_94849}, 2))}; invoke(t241811, NM(332), SITE(157575), t241812, uint32_t(1)); }); }), 0.0), 3); }));
}
// function 150294
Value w17487(const Call& c) { (void)c;   const Value p_94867 = c.fn->held_()[0];  Value q2_94873 = c[0]; Value n3_94874 = c[1]; 
(void)({ const Value t241929 = p_94867; ({ const Value t241930[] = {q2_94873, Value(0.14), Value((0.735 - (num(n3_94874) * 0.05))), Value(0.036), TX(3990), TX(35)}; invoke(t241929, NM(104), SITE(157643), t241930, uint32_t(6)); }); });
return undefined;
}
// function 150858
Value w17545(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95012 = c[0]; 
Value d_95013 = ({ const Value t242347[] = {({ const Value t242348 = get(get(c2_95012, NM(64), SITE(157923)), NM(82), SITE(157924)); !t242348.none() ? t242348 : Value(14.0); })}; call(G.dayOf4_4573, undefined, t242347, uint32_t(1)); }); Value x_95014 = get(c2_95012, NM(0), SITE(157925)); Value a2_95015 = ({ const Value t242349 = c2_95012; ({ const Value t242350[] = {get(get(c2_95012, NM(614), SITE(157926)), NM(37), SITE(157927))}; invoke(t242349, NM(90), SITE(157928), t242350, uint32_t(1)); }); }); Value k_95016 = get(get(c2_95012, NM(2101), SITE(157929)), NM(117), SITE(157930));
(void)({ const Value t242351 = glue({TX(14972), Value((0.16 * num(d_95013))), TX(76)}); set(x_95014, NM(49), t242351, SITE(157931)); t242351; });
(void)({ const Value t242352 = x_95014; invoke(t242352, NM(141), SITE(157932), nullptr, uint32_t(0)); });
(void)({ const Value t242353 = x_95014; ({ const Value t242354[] = {Value((num(a2_95015) - 2.0)), Value(({ Value t242355 = get(get(c2_95012, NM(2101), SITE(157933)), NM(33), SITE(157934)); (num(t242355) - (1.9 * num(k_95016))); }))}; invoke(t242353, NM(148), SITE(157935), t242354, uint32_t(2)); }); });
(void)({ const Value t242356 = x_95014; ({ const Value t242357[] = {add(a2_95015, Value((0.7 * num(k_95016)))), get(get(c2_95012, NM(2101), SITE(157936)), NM(33), SITE(157937))}; invoke(t242356, NM(147), SITE(157938), t242357, uint32_t(2)); }); });
(void)({ const Value t242358 = x_95014; ({ const Value t242359[] = {Value((num(a2_95015) - 2.0)), get(get(c2_95012, NM(2101), SITE(157939)), NM(33), SITE(157940))}; invoke(t242358, NM(147), SITE(157941), t242359, uint32_t(2)); }); });
(void)({ const Value t242360 = x_95014; invoke(t242360, NM(146), SITE(157942), nullptr, uint32_t(0)); });
(void)({ const Value t242361 = x_95014; invoke(t242361, NM(143), SITE(157943), nullptr, uint32_t(0)); });
return undefined;
}
// at 153221
Value w17788(const Call& c) { (void)c;   const Value w_95657 = c.fn->held_()[0]; const double way2_95656 = num(c.fn->held_()[1]); const Value t1_95658 = c.fn->held_()[2]; const Value P14_95655 = c.fn->held_()[3]; const Value c2_95654 = c.fn->held_()[4];  Value t_95659 = c[0]; 
Value m3_95660 = ({ const Value t243912 = w_95657; ({ const Value t243913[] = {t_95659}; invoke(t243912, NM(6), SITE(158910), t243913, uint32_t(1)); }); }); bool got_95661 = ((way2_95656 == 0.0) ? less(t_95659, add(t1_95658, Value(4.4)), 1) : ((way2_95656 == 1.0) ? less(t_95659, ({ Value t243915 = add(t1_95658, Value(5.4)); add(t243915, Value((({ Value t243914 = add(get(P14_95655, NM(108), SITE(158911)), Value(0.52)); (num(t243914) - num(get(P14_95655, NM(426), SITE(158912)))); }) / 1.15))); }), 1) : less(t_95659, ({ Value t243917 = add(t1_95658, Value(4.0)); add(t243917, Value((({ double t243916 = (num(get(P14_95655, NM(110), SITE(158913))) - 0.4); (t243916 - num(get(P14_95655, NM(426), SITE(158914)))); }) / 1.15))); }), 1)));
if (got_95661) {
(void)({ const Value t243918 = TX(1116); set(m3_95660, NM(10), t243918, SITE(158915)); t243918; });
}
return made(SHAPE(2416), {m3_95660, ({ Obj* t243919 = object(3); t243919->put(NM(3719), Value(((way2_95656 == 1.0) && less(t_95659, Value(5.0), 1)))); t243919->put(NM(3721), Value((((way2_95656 == 1.0) && less(t_95659, add(t1_95658, Value(5.0)), 1)) && less(t_95659, add(t1_95658, Value(12.0)), 0)))); copyInto(t243919, (((way2_95656 == 1.0) && !got_95661) ? made(SHAPE(796), {TX(502)}) : Value(0.0))); Value{t243919}; }), (((way2_95656 == 2.0) && !got_95661) ? listed({Value(function(w17789, "", 1, {P14_95655, c2_95654}, 2))}) : Value(array()))});
}
// function 153371
Value w17838(const Call& c) { (void)c;   const Value front6_95796 = c.fn->held_()[0]; const Value gone2_95797 = c.fn->held_()[1];  Value q3_95800 = c[0]; 
return Value((({ Value t244243 = element(q3_95800, 0.0); less(t244243, Value((num(front6_95796) - 0.1)), 0); }) && ({ Value t244244 = element(q3_95800, 0.0); less(t244244, add(gone2_95797, Value(0.3)), 1); })));
}
// function 153375
Value w17839(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95801 = c[0]; 
const Value t244245 = c2_95801; needObject(t244245); Value P14_95802 = get(t244245, NM(614), SITE(159193)); Value G15_95803 = get(t244245, NM(404), SITE(159194)); Value r_95804 = get(get(G15_95803, NM(336), SITE(159195)), NM(108), SITE(159196)); double e_95805 = (num(get(P14_95802, NM(37), SITE(159197))) - 0.7); double a2_95806 = (({ Value t244246 = get(P14_95802, NM(110), SITE(159198)); (num(t244246) - (num(get(G15_95803, NM(11), SITE(159199))) / 2.0)); }) + 0.1); Value k_95807 = ({ const Value t244247[] = {TX(934), Value(e_95805), made(SHAPE(848), {made(SHAPE(177), {Value(1.0)})})}; construct(G.Way2_4614, t244247, uint32_t(3)); }); Value h4_95808 = ({ const Value t244248[] = {TX(2732), get(P14_95802, NM(426), SITE(159200))}; construct(G.Way2_4614, t244248, uint32_t(2)); });
(void)({ const Value t244251 = ({ const Value t244249 = k_95807; ({ const Value t244250[] = {Value(a2_95806), Value(1.0)}; invoke(t244249, NM(898), SITE(159201), t244250, uint32_t(2)); }); }); ({ const Value t244252[] = {Value(1.0)}; invoke(t244251, NM(625), SITE(159202), t244252, uint32_t(1)); }); });
Value t0_95809 = get(k_95807, NM(104), SITE(159203));
(void)({ const Value t244257 = ({ const Value t244255 = ({ const Value t244253 = k_95807; ({ const Value t244254[] = {TX(782), Value(3.0)}; invoke(t244253, NM(902), SITE(159204), t244254, uint32_t(2)); }); }); ({ const Value t244256[] = {Value(e_95805), Value(1.2)}; invoke(t244255, NM(898), SITE(159205), t244256, uint32_t(2)); }); }); ({ const Value t244258[] = {Value(1.0)}; invoke(t244257, NM(65), SITE(159206), t244258, uint32_t(1)); }); });
Value t1_95810 = get(k_95807, NM(104), SITE(159207));
Value k2_95811 = ({ const Value t244259[] = {TX(934), Value(e_95805), made(SHAPE(2474), {add(t1_95810, Value(1.0)), Value(1.0)})}; construct(G.Way2_4614, t244259, uint32_t(3)); });
(void)({ const Value t244262 = ({ const Value t244260 = k2_95811; ({ const Value t244261[] = {Value(a2_95806), Value(1.1)}; invoke(t244260, NM(898), SITE(159208), t244261, uint32_t(2)); }); }); ({ const Value t244263[] = {Value(1.0)}; invoke(t244262, NM(625), SITE(159209), t244263, uint32_t(1)); }); });
Value t2_95812 = get(k2_95811, NM(104), SITE(159210));
(void)({ const Value t244268 = ({ const Value t244266 = ({ const Value t244264 = k2_95811; ({ const Value t244265[] = {TX(782), Value(3.4)}; invoke(t244264, NM(902), SITE(159211), t244265, uint32_t(2)); }); }); ({ const Value t244267[] = {Value(e_95805), Value(1.2)}; invoke(t244266, NM(898), SITE(159212), t244267, uint32_t(2)); }); }); ({ const Value t244269[] = {Value(1.0)}; invoke(t244268, NM(65), SITE(159213), t244269, uint32_t(1)); }); });
(void)({ const Value t244282 = ({ const Value t244280 = ({ const Value t244278 = ({ const Value t244276 = ({ const Value t244274 = ({ const Value t244272 = ({ const Value t244270 = h4_95808; ({ const Value t244271[] = {t0_95809}; invoke(t244270, NM(915), SITE(159214), t244271, uint32_t(1)); }); }); ({ const Value t244273[] = {Value((-1.0))}; invoke(t244272, NM(625), SITE(159215), t244273, uint32_t(1)); }); }); ({ const Value t244275[] = {TX(752), Value(2.4)}; invoke(t244274, NM(902), SITE(159216), t244275, uint32_t(2)); }); }); ({ const Value t244277[] = {t2_95812}; invoke(t244276, NM(915), SITE(159217), t244277, uint32_t(1)); }); }); ({ const Value t244279[] = {Value((-1.0))}; invoke(t244278, NM(625), SITE(159218), t244279, uint32_t(1)); }); }); ({ const Value t244281[] = {TX(459), Value(2.6)}; invoke(t244280, NM(902), SITE(159219), t244281, uint32_t(2)); }); }); invoke(t244282, NM(65), SITE(159220), nullptr, uint32_t(0)); });
return made(SHAPE(2415), {get(k2_95811, NM(104), SITE(159221)), listed({listed({add(t0_95809, Value(0.3)), TX(934), TX(15143)}), listed({add(t2_95812, Value(1.0)), TX(2732), TX(15144)})}), listed({listed({Value(0.0), TX(4122), Value((-6.0)), Value(0.15), t0_95809}), listed({add(t1_95810, Value(1.0)), TX(4122), Value((-6.0)), Value(0.15), t2_95812})}), Value(function(w17840, "at", 1, {t1_95810, k_95807, k2_95811, h4_95808, r_95804, G15_95803, c2_95801}, 0))});
}
// function 153461
Value w17865(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95879 = c[0]; 
const Value t244483 = c2_95879; needObject(t244483); Value P14_95880 = get(t244483, NM(614), SITE(159375)); Value G15_95881 = get(t244483, NM(404), SITE(159376)); double a2_95882 = (num(get(G15_95881, NM(514), SITE(159377))) - 0.12); Value b_95883 = add(get(G15_95881, NM(512), SITE(159378)), Value(0.1)); Value k_95884 = ({ const Value t244484[] = {TX(934), Value((num(get(P14_95880, NM(37), SITE(159379))) - 0.5))}; construct(G.Way2_4614, t244484, uint32_t(2)); });
(void)({ const Value t244489 = ({ const Value t244487 = ({ const Value t244485 = k_95884; ({ const Value t244486[] = {Value(a2_95882), Value(1.4)}; invoke(t244485, NM(898), SITE(159380), t244486, uint32_t(2)); }); }); ({ const Value t244488[] = {Value(1.0)}; invoke(t244487, NM(625), SITE(159381), t244488, uint32_t(1)); }); }); ({ const Value t244490[] = {TX(779), Value(1.0)}; invoke(t244489, NM(902), SITE(159382), t244490, uint32_t(2)); }); });
Value t0_95885 = get(k_95884, NM(104), SITE(159383));
(void)({ const Value t244493 = ({ const Value t244491 = k_95884; ({ const Value t244492[] = {b_95883, Value(0.95)}; invoke(t244491, NM(898), SITE(159384), t244492, uint32_t(2)); }); }); ({ const Value t244494[] = {Value((-1.0))}; invoke(t244493, NM(625), SITE(159385), t244494, uint32_t(1)); }); });
Value t1_95886 = get(k_95884, NM(104), SITE(159386));
(void)({ const Value t244499 = ({ const Value t244497 = ({ const Value t244495 = k_95884; ({ const Value t244496[] = {TX(779), Value(2.8)}; invoke(t244495, NM(902), SITE(159387), t244496, uint32_t(2)); }); }); ({ const Value t244498[] = {Value((num(get(P14_95880, NM(37), SITE(159388))) - 0.5)), Value(1.6)}; invoke(t244497, NM(898), SITE(159389), t244498, uint32_t(2)); }); }); ({ const Value t244500[] = {Value(1.0)}; invoke(t244499, NM(65), SITE(159390), t244500, uint32_t(1)); }); });
return made(SHAPE(2415), {get(k_95884, NM(104), SITE(159391)), listed({listed({add(t1_95886, Value(0.5)), TX(934), TX(15159)})}), Value(array()), Value(function(w17866, "at", 1, {k_95884, t0_95885, t1_95886, Value(a2_95882)}, 2))});
}
// function 153539
Value w17889(const Call& c) { (void)c;      
return Value(1.0);
}
// quiet2 153876
Value w17936(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t244934[] = {G.soon_4881}; call(global(NM(1195), SITE(159769)), undefined, t244934, uint32_t(1)); });
(void)(G.until_4880 = Value(0.0));
(void)({ const Value t244935 = G.voice2_4879; invoke(t244935, NM(924), SITE(159770), nullptr, uint32_t(0)); });
return undefined;
}
// S37 154586
Value w18034(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_96300 = c[0]; Value t245977 = c[1]; if (t245977.undef()) t245977 = Value(0.0); Value dB_96301 = t245977; Value t245978 = c[2]; if (t245978.undef()) t245978 = Value(function(w18035, "due2", 0, {}, 2)); Value due2_96302 = t245978; 
return ({ Value t245980; t245980 = ({ const Value t245981 = get(self, NM(2086), SITE(160796)); const Value t245982 = get(t245981, NM(2017), SITE(160797)); if (t245982.none()) goto L245979; ({ const Value t245983[] = {k_96300, dB_96301, ({ const Value t245984 = self; ({ const Value t245985[] = {get(self, NM(3784), SITE(160798))}; invoke(t245984, NM(2138), SITE(160799), t245985, uint32_t(1)); }); }), due2_96302, null, Value(object())}; call(t245982, t245981, t245983, uint32_t(6)); }); }); L245979: t245980; });
}
// S24 155098
Value w18134(const Call& c) { Globals& G = *now_; (void)c;     Value t_96608 = c[0]; Value a2_96609 = c[1]; Value b_96610 = c[2]; 
return ({ const Value t246983[] = {Value(({ double t246984 = (num(t_96608) - num(a2_96609)); (t246984 / (num(b_96610) - num(a2_96609))); }))}; call(G.ease21_4915, undefined, t246983, uint32_t(1)); });
}
// leads 155324
Value w18176(const Call& c) { (void)c;     Value who4_96721 = c[0]; Value G15_96722 = c[1]; Value t_96723 = c[2]; Value dx_96724 = c[3]; 
return made(SHAPE(2524), {who4_96721, add(Value((num(get(get(G15_96722, NM(336), SITE(161943)), NM(0), SITE(161944))) - 0.25)), dx_96724), Value(1.0), TX(51), t_96723, Value(1.0), Value(1.0), Value((num(dx_96724) / 0.42)), made(SHAPE(597), {listed({Value(0.4), Value(((-0.12) + (equal(get(G15_96722, NM(9), SITE(161945)), TX(1216)) ? 0.0 : (-0.3))))}), listed({Value(0.34), Value(((-0.16) + (equal(get(G15_96722, NM(9), SITE(161946)), TX(1216)) ? 0.0 : (-0.3))))}), Value((equal(get(G15_96722, NM(9), SITE(161947)), TX(1216)) ? 0.12 : 0.6))})});
}
// sound 155722
Value w18229(const Call& c) { (void)c;   const Value snd_96844 = c.fn->held_()[0];  Value q2_96846 = restArgs(c, 0); 
return ({ Value t247430; t247430 = ({ const Value t247431 = snd_96844; if (t247431.none()) goto L247429; ({ Arr* t247432 = array(1); spread(t247432, q2_96846); const Value t247432r = invoke(t247431, NM(869), SITE(162154), t247432->a, uint32_t(t247432->n)); keep(t247432); t247432r; }); }); L247429: t247430; });
}
// function 155756
Value w18237(const Call& c) { (void)c;   const Value q2_96855 = c.fn->held_()[0];  Value c2_96856 = c[0]; 
return Value(({ Value t247516 = get(c2_96856, NM(92), SITE(162211)); equal(t247516, get(q2_96855, NM(92), SITE(162212))); }));
}
// end 156238
Value w18304(const Call& c) { (void)c;     Value l_97163 = c[0]; 
return ({ Value t248161 = get(({ const Value t248157 = l_97163; ({ const Value t248158[] = {Value((-1.0))}; invoke(t248157, NM(6), SITE(162546), t248158, uint32_t(1)); }); }), NM(200), SITE(162547)); add(t248161, Value((num(lengthOf(get(({ const Value t248159 = l_97163; ({ const Value t248160[] = {Value((-1.0))}; invoke(t248159, NM(6), SITE(162548), t248160, uint32_t(1)); }); }), NM(1369), SITE(162549)), SITE(162550))) / 2.0))); });
}
// base 156250
Value w18308(const Call& c) { Globals& G = *now_; (void)c;     Value p_97178 = c[0]; Value b_97179 = c[1]; Value d_97180 = c[2]; 
Value R3_97181 = ({ const Value t248187[] = {Value(77.0)}; call(G.rng7_4972, undefined, t248187, uint32_t(1)); }); Value l_97182 = ({ const Value t248188 = G.lot3_5008; ({ const Value t248189[] = {made(SHAPE(2212), {d_97180})}; invoke(t248188, NM(779), SITE(162567), t248189, uint32_t(1)); }); }); Value e_97183 = ({ const Value t248190 = G.lot3_5008; ({ const Value t248191[] = {l_97182}; invoke(t248190, NM(65), SITE(162568), t248191, uint32_t(1)); }); });
(void)({ const Value t248192[] = {p_97178, b_97179}; call(G.sky_4983, undefined, t248192, uint32_t(2)); });
{ Value a2_97186 = Value((num(element(b_97179, 0.0)) - 1.0));
for (; ({ Value t248195 = a2_97186; less(t248195, element(b_97179, 1.0), 0); }); (void)(a2_97186 = ({ Value t248193 = a2_97186; add(t248193, add(Value(3.1), call(R3_97181, undefined, nullptr, uint32_t(0)))); }))) {
{
double h4_97187 = (2.6 + (1.7 * num(call(R3_97181, undefined, nullptr, uint32_t(0))))); Value w_97188 = add(Value(2.5), call(R3_97181, undefined, nullptr, uint32_t(0)));
(void)({ const Value t248196 = p_97178; ({ const Value t248197[] = {a2_97186, Value(0.0), w_97188, Value(h4_97187), ({ Value t248198 = listed({TX(15391), TX(15392), TX(15393)}); element(t248198, double(i32((num(call(R3_97181, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); }), Value(0.0)}; invoke(t248196, NM(108), SITE(162569), t248197, uint32_t(6)); }); });
{ double y_97189 = 0.9;
for (; (y_97189 < (h4_97187 - 0.5)); (void)(y_97189 = (y_97189 + 0.8))) {
{ double q2_97190 = 0.25;
for (; ({ double t248201 = q2_97190; (t248201 < (num(w_97188) - 0.4)); }); (void)(q2_97190 = (q2_97190 + 0.62))) {
(void)({ const Value t248202 = p_97178; ({ const Value t248203[] = {({ Value t248204 = a2_97186; add(t248204, Value(q2_97190)); }), Value(y_97189), Value(0.3), Value(0.44), TX(15394), Value(0.0)}; invoke(t248202, NM(108), SITE(162570), t248203, uint32_t(6)); }); });
} }
} }
}
} }
(void)({ const Value t248205 = p_97178; ({ const Value t248206[] = {element(b_97179, 0.0), Value(0.1), Value(({ Value t248207 = element(b_97179, 1.0); (num(t248207) - num(element(b_97179, 0.0))); })), Value(1.5), TX(15395), Value(0.0)}; invoke(t248205, NM(108), SITE(162571), t248206, uint32_t(6)); }); });
{ Value a2_97191 = element(b_97179, 0.0);
for (; ({ Value t248209 = a2_97191; less(t248209, element(b_97179, 1.0), 0); }); (void)(a2_97191 = add(a2_97191, Value(0.13)))) {
{
(void)({ const Value t248210 = p_97178; ({ const Value t248211[] = {listed({listed({a2_97191, Value(0.1)}), listed({add(a2_97191, Value(1.4)), Value(1.6)})}), TX(15396), Value(0.012)}; invoke(t248210, NM(168), SITE(162572), t248211, uint32_t(3)); }); });
(void)({ const Value t248212 = p_97178; ({ const Value t248213[] = {listed({listed({a2_97191, Value(0.1)}), listed({Value((num(a2_97191) - 1.4)), Value(1.6)})}), TX(15396), Value(0.012)}; invoke(t248212, NM(168), SITE(162573), t248213, uint32_t(3)); }); });
}
} }
{ double a2_97192 = std::ceil(num(element(b_97179, 0.0)));
for (; ({ double t248215 = a2_97192; less(Value(t248215), element(b_97179, 1.0), 0); }); (void)(a2_97192 = (a2_97192 + 2.4))) {
(void)({ const Value t248216 = p_97178; ({ const Value t248217[] = {Value(a2_97192), Value(0.0), Value(0.07), Value(1.72), TX(15397), Value(1.0)}; invoke(t248216, NM(108), SITE(162574), t248217, uint32_t(6)); }); });
} }
double H6_97184 = (num(get(element(l_97182, 3.0), NM(200), SITE(162575))) - 3.2);
(void)({ const Value t248218 = p_97178; ({ const Value t248219[] = {Value(H6_97184), Value(0.22), Value(3.4), Value(2.35), TX(15398)}; invoke(t248218, NM(108), SITE(162576), t248219, uint32_t(5)); }); });
{ double y_97193 = 0.45;
for (; (y_97193 < 2.5); (void)(y_97193 = (y_97193 + 0.2))) {
(void)({ const Value t248221 = p_97178; ({ const Value t248222[] = {listed({listed({Value(H6_97184), Value(y_97193)}), listed({Value((H6_97184 + 3.4)), Value(y_97193)})}), TX(15399), Value(0.012)}; invoke(t248221, NM(168), SITE(162577), t248222, uint32_t(3)); }); });
} }
(void)({ const Value t248223 = p_97178; ({ const Value t248224[] = {Value((H6_97184 - 0.15)), Value(2.55), Value(3.7), Value(0.16), TX(15400)}; invoke(t248223, NM(108), SITE(162578), t248224, uint32_t(5)); }); });
(void)({ const Value t248225 = p_97178; ({ const Value t248226[] = {Value((H6_97184 + 2.35)), Value(0.24), Value(0.8), Value(1.95), TX(3918)}; invoke(t248225, NM(108), SITE(162579), t248226, uint32_t(5)); }); });
(void)({ const Value t248227 = p_97178; ({ const Value t248228[] = {Value((H6_97184 + 0.35)), Value(1.5), Value(1.4), Value(0.72), TX(15389)}; invoke(t248227, NM(108), SITE(162580), t248228, uint32_t(5)); }); });
for (Walk t248229(listed({Value((H6_97184 + 0.2)), Value((H6_97184 + 2.9))})); t248229.next();) { Value a2_97194 = t248229.now();
(void)({ const Value t248230 = p_97178; ({ const Value t248231[] = {a2_97194, Value(0.0), Value(0.3), Value(0.24), TX(1568)}; invoke(t248230, NM(108), SITE(162581), t248231, uint32_t(5)); }); });
}
(void)({ const Value t248232 = p_97178; ({ const Value t248233[] = {TX(3593), Value((H6_97184 + 2.75)), Value(2.26), Value(0.16), TX(5087)}; invoke(t248232, NM(104), SITE(162582), t248233, uint32_t(5)); }); });
(void)({ const Value t248234[] = {p_97178, b_97179, Value(0.16), TX(15401), TX(15402), R3_97181, Value(14.0)}; call(G.wet5_4984, undefined, t248234, uint32_t(7)); });
for (Walk t248235(l_97182); t248235.next();) { Value a2_97195 = t248235.now();
{
(void)({ const Value t248236 = p_97178; ({ const Value t248237[] = {listed({listed({Value((({ Value t248238 = get(a2_97195, NM(200), SITE(162583)); (num(t248238) - (num(lengthOf(get(a2_97195, NM(1369), SITE(162584)), SITE(162585))) / 2.0)); }) - 0.5)), Value(0.1)}), listed({Value((({ Value t248239 = get(a2_97195, NM(200), SITE(162586)); (num(t248239) - (num(lengthOf(get(a2_97195, NM(1369), SITE(162587)), SITE(162588))) / 2.0)); }) - 0.66)), Value((-0.62))})}), TX(15403), Value(0.05)}; invoke(t248236, NM(168), SITE(162589), t248237, uint32_t(3)); }); });
}
}
(void)({ const Value t248240 = p_97178; ({ const Value t248241[] = {element(b_97179, 0.0), Value((-1.05)), Value(({ Value t248242 = element(b_97179, 1.0); (num(t248242) - num(element(b_97179, 0.0))); })), Value(0.14), TX(15404), Value(1.0)}; invoke(t248240, NM(108), SITE(162590), t248241, uint32_t(6)); }); });
(void)({ const Value t248243 = p_97178; ({ const Value t248244[] = {element(b_97179, 0.0), Value(G.DEEP5_4975), Value(({ Value t248245 = element(b_97179, 1.0); (num(t248245) - num(element(b_97179, 0.0))); })), Value(((-1.05) - G.DEEP5_4975)), ({ const Value t248246 = p_97178; ({ const Value t248247[] = {Value(0.0), Value((-1.05)), Value(0.0), Value(G.DEEP5_4975), listed({Value(0.0), TX(15405)}), listed({Value(1.0), TX(5312)})}; invoke(t248246, NM(201), SITE(162591), t248247, uint32_t(6)); }); }), Value(0.0)}; invoke(t248243, NM(108), SITE(162592), t248244, uint32_t(6)); }); });
(void)({ const Value t248248[] = {p_97178, listed({listed({add(get(element(l_97182, 0.0), NM(200), SITE(162593)), Value(0.6)), Value((-0.42)), Value(0.8)}), listed({Value((num(get(element(l_97182, 2.0), NM(200), SITE(162594))) - 0.3)), Value((-0.55)), Value(1.1)}), listed({get(element(l_97182, 4.0), NM(200), SITE(162595)), Value((-0.4)), Value(0.8)}), listed({get(element(l_97182, 1.0), NM(200), SITE(162596)), Value((-1.7)), Value(1.2)}), listed({add(get(element(l_97182, 3.0), NM(200), SITE(162597)), Value(0.5)), Value((-1.6)), Value(1.4)})})}; call(G.pools3_4985, undefined, t248248, uint32_t(2)); });
(void)({ const Value t248249 = l_97182; ({ const Value t248250[] = {Value(function(w18309, "", 2, {p_97178}, 2))}; invoke(t248249, NM(12), SITE(162598), t248250, uint32_t(1)); }); });
(void)({ const Value t248253 = ({ const Value t248251 = G.lot3_5008; ({ const Value t248252[] = {l_97182}; invoke(t248251, NM(860), SITE(162599), t248252, uint32_t(1)); }); }); ({ const Value t248254[] = {Value(function(w18310, "", 1, {p_97178}, 2))}; invoke(t248253, NM(12), SITE(162600), t248254, uint32_t(1)); }); });
Value X_97185 = ({ const Value t248255 = G.lot3_5008; ({ const Value t248256[] = {l_97182}; invoke(t248255, NM(359), SITE(162601), t248256, uint32_t(1)); }); });
for (Walk t248257(listed({Value((-1.15)), Value(1.15)})); t248257.next();) { Value a2_97200 = t248257.now();
(void)({ const Value t248258 = p_97178; ({ const Value t248259[] = {listed({listed({add(X_97185, a2_97200), Value(0.1)}), listed({add(X_97185, a2_97200), Value(2.75)})}), TX(1618), Value(0.11)}; invoke(t248258, NM(223), SITE(162602), t248259, uint32_t(3)); }); });
}
(void)({ const Value t248260 = p_97178; ({ const Value t248261[] = {Value((num(X_97185) - 1.75)), Value(2.62), Value(3.5), Value(1.1), TX(15406), G.INK17_4967, Value(0.06), Value(0.03)}; invoke(t248260, NM(108), SITE(162603), t248261, uint32_t(8)); }); });
(void)({ const Value t248262 = p_97178; ({ const Value t248263[] = {Value((num(X_97185) - 1.66)), Value(2.71), Value(3.32), Value(0.92), TX(15407), Value(0.0), Value(0.04)}; invoke(t248262, NM(108), SITE(162604), t248263, uint32_t(7)); }); });
return undefined;
}
// posts 156294
Value w18311(const Call& c) { (void)c;     Value l_97201 = c[0]; 
return ({ const Value t248277 = l_97201; ({ const Value t248278[] = {Value(function(w18312, "", 1, {}, 2))}; invoke(t248277, NM(41), SITE(162617), t248278, uint32_t(1)); }); });
}
// board 157691
Value w18490(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_97933 = c[0]; 
(void)({ const Value t250262 = p_97933; ({ const Value t250263[] = {Value((-0.01)), Value((-0.024)), Value(1.02), Value(0.024), ({ const Value t250264 = p_97933; ({ const Value t250265[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.024)), listed({Value(0.0), TX(15618)}), listed({Value(0.3), TX(15619)}), listed({Value(1.0), TX(15620)})}; invoke(t250264, NM(201), SITE(164245), t250265, uint32_t(7)); }); })}; invoke(t250262, NM(108), SITE(164246), t250263, uint32_t(5)); }); });
{ double i_97934 = 0.0;
for (; (i_97934 < 9.0); (i_97934 = (i_97934 + 1.0))) {
{
Value a2_97935 = ({ const Value t250267[] = {Value(5.0), Value(i_97934)}; call(G.hash_29, undefined, t250267, uint32_t(2)); }); double l_97936 = (0.05 + (0.12 * num(({ const Value t250268[] = {Value(6.0), Value(i_97934)}; call(G.hash_29, undefined, t250268, uint32_t(2)); }))));
(void)({ const Value t250269 = p_97933; ({ const Value t250270[] = {listed({listed({a2_97935, Value(((-0.006) - (0.013 * num(({ const Value t250271[] = {Value(7.0), Value(i_97934)}; call(G.hash_29, undefined, t250271, uint32_t(2)); })))))}), listed({add(a2_97935, Value(l_97936)), Value(((-0.006) - (0.013 * num(({ const Value t250272[] = {Value(7.0), Value(i_97934)}; call(G.hash_29, undefined, t250272, uint32_t(2)); })))))})}), TX(15621), Value(0.0016)}; invoke(t250269, NM(168), SITE(164247), t250270, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 157859
Value w18513(const Call& c) { (void)c;   const Value w_98017 = c.fn->held_()[0]; const Value h4_98018 = c.fn->held_()[1];  Value __98022 = c[0]; Value j_98023 = c[1]; 
return listed({Value(({ double t250559 = (num(w_98017) / 2.0); (t250559 - ((num(add(j_98023, Value(1.0))) * num(w_98017)) / 13.0)); })), Value(({ double t250560 = (-num(h4_98018)); (t250560 + (truthy(Jmod(num(j_98023), 2.0)) ? 0.004 : 0.0)); }))});
}
// function 158121
Value w18548(const Call& c) { (void)c;   const Value z_98149 = c.fn->held_()[0];  Value o2_98157 = c[0]; 
return ({ Value t250920 = ({ Value t250919 = element(z_98149, o2_98157); add(t250919, element(z_98149, add(o2_98157, Value(1.0)))); }); add(t250920, element(z_98149, add(o2_98157, Value(2.0)))); });
}
// function 158246
Value w18564(const Call& c) { Globals& G = *now_; (void)c;   const double n3_98263 = num(c.fn->held_()[0]);  Value p2_98264 = c[0]; 
{ double i_98265 = 0.0;
for (; (i_98265 < n3_98263); (i_98265 = (i_98265 + 1.0))) {
{
double e_98266 = ({ double t251115 = ((i_98265 - ((n3_98263 - 1.0) / 2.0)) * ((n3_98263 > 5.0) ? 0.085 : 0.12)); (t251115 + ((num(({ const Value t251114[] = {Value(61.0), Value(i_98265)}; call(G.hash_29, undefined, t251114, uint32_t(2)); })) - 0.5) * 0.05)); }); Value c2_98267 = ({ Value t251117 = G.BAND3_5090; element(t251117, ({ double t251116 = i_98265; Jmod(t251116, num(lengthOf(G.BAND3_5090, SITE(164808)))); })); }); double l_98268 = (0.088 + (0.014 * num(({ const Value t251118[] = {Value(62.0), Value(i_98265)}; call(G.hash_29, undefined, t251118, uint32_t(2)); }))));
(void)({ const Value t251119 = p2_98264; ({ const Value t251120[] = {Value(0.0), Value(0.0), Value(function(w18565, "", 1, {Value(l_98268), c2_98267}, 2)), Value(e_98266)}; invoke(t251119, NM(410), SITE(164809), t251120, uint32_t(4)); }); });
}
} }
return undefined;
}
// starter 158615
Value w18611(const Call& c) { (void)c;     Value q2_98503 = c[0]; 
return made(SHAPE(2562), {Value(10.5), Value(8.4), listed({TX(3093), Value(5.2), Value(11.0)}), listed({Value(236.0), Value(232.0), Value(222.0)}), listed({listed({Value(0.3), TX(617), Value((-4.0)), Value(0.3)}), listed({Value(2.5), TX(617), Value((-5.0)), Value(0.35)}), listed({Value(4.6), TX(617), Value((-5.0)), Value(0.4)}), listed({Value(1.2), TX(4122), Value((-6.0)), Value(0.8)}), listed({Value(3.6), TX(1210), Value((-13.0)), Value(0.8), Value(0.4)}), listed({Value(5.6), TX(4340), Value((-14.0)), Value(0.5), Value(0.9)})}), Value(function(w18612, "back", 1, {}, 2)), Value(function(w18613, "live", 2, {}, 2))});
}
// live 158761
Value w18636(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_98552 = c.fn->held_()[0];  Value p_98553 = c[0]; Value t_98554 = c[1]; 
if (!truthy(get(q2_98552, NM(1695), SITE(165131)))) {
(void)({ const Value t251818[] = {p_98553, get(q2_98552, NM(825), SITE(165132)), Value(6.6), Value(1.0)}; call(G.auto_5109, undefined, t251818, uint32_t(4)); });
}
(void)({ const Value t251819[] = {p_98553, Value(1.9), ({ const Value t251820 = get(q2_98552, NM(1), SITE(165133)); truthy(t251820) ? t251820 : TX(15818); }), made(SHAPE(2573), {t_98554, TX(48)})}; call(G.man2_5105, undefined, t251819, uint32_t(4)); });
(void)({ const Value t251821[] = {p_98553, Value(3.1), TX(2726), made(SHAPE(2574), {add(t_98554, Value(2.0)), Value((-1.0)), TX(664), TX(613), TX(3818)})}; call(G.man2_5105, undefined, t251821, uint32_t(4)); });
return undefined;
}
// back 158893
Value w18663(const Call& c) { Globals& G = *now_; (void)c;     Value p_98620 = c[0]; 
(void)({ const Value t251926[] = {p_98620, Value(1.5), Value(0.42)}; call(G.board8_5125, undefined, t251926, uint32_t(3)); });
(void)({ const double t251927 = 0.4; set(get(p_98620, NM(0), SITE(165170)), NM(163), Value(t251927), SITE(165171)); t251927; });
(void)({ const Value t251928 = p_98620; ({ const Value t251929[] = {Value(0.27), Value(0.27), Value(0.042), Value(0.3), Value(5.9), TX(5933), Value(0.006)}; invoke(t251928, NM(158), SITE(165172), t251929, uint32_t(7)); }); });
(void)({ const double t251930 = 1.0; set(get(p_98620, NM(0), SITE(165173)), NM(163), Value(t251930), SITE(165174)); t251930; });
(void)({ const Value t251931 = p_98620; ({ const Value t251932[] = {Value(1.27), Value(0.1), Value(function(w18664, "", 1, {}, 2))}; invoke(t251931, NM(410), SITE(165175), t251932, uint32_t(3)); }); });
(void)({ const Value t251933 = p_98620; ({ const Value t251934[] = {listed({listed({Value(0.12), Value(0.06)}), listed({Value(0.2), Value(0.1)}), listed({Value(0.3), Value(0.055)}), listed({Value(0.4), Value(0.07)})}), TX(3908), Value(0.004)}; invoke(t251933, NM(168), SITE(165176), t251934, uint32_t(3)); }); });
(void)({ const Value t251935 = p_98620; ({ const Value t251936[] = {Value(0.4), Value(0.07), Value(function(w18665, "", 1, {}, 2)), Value(0.25)}; invoke(t251935, NM(410), SITE(165177), t251936, uint32_t(4)); }); });
return undefined;
}
// film 159250
Value w18722(const Call& c) { (void)c;     Value q2_98762 = c[0]; 
return made(SHAPE(2595), {Value(10.6), Value(8.8), listed({Value(240.0), Value(236.0), Value(226.0)}), listed({listed({Value(0.7), TX(4153), Value(0.0), Value(0.3)}), listed({Value(2.4), TX(1122), Value((-9.0)), Value(0.8), Value(0.0), Value(3.4)}), listed({Value(5.2), TX(1122), Value((-13.0)), Value(0.8), Value(0.0), Value(5.7)}), listed({Value(0.0), TX(4144), Value((-15.0)), Value(0.7), Value(0.8)})}), Value(function(w18723, "back", 3, {}, 2)), Value(function(w18725, "live", 2, {}, 2))});
}
// function 159402
Value w18747(const Call& c) { Globals& G = *now_; (void)c;     Value p2_98839 = c[0]; 
(void)({ const Value t252632 = p2_98839; ({ const Value t252633[] = {Value((-0.03)), Value(0.0), Value(0.06), Value(0.1), TX(15925), G.INK21_5095, Value(0.01)}; invoke(t252632, NM(108), SITE(165435), t252633, uint32_t(7)); }); });
(void)({ const Value t252634 = p2_98839; ({ const Value t252635[] = {Value((-0.03)), Value(0.09), Value(0.06), Value(0.03), TX(3908), G.INK21_5095, Value(0.008)}; invoke(t252634, NM(108), SITE(165436), t252635, uint32_t(7)); }); });
return undefined;
}
// function 159705
Value w18810(const Call& c) { Globals& G = *now_; (void)c;     Value __98989 = c[0]; Value n3_98990 = c[1]; 
return glue({TX(13878), ({ const Value t253027 = Value(({ double t253026 = num(n3_98990); (t253026 / num(element(get(get(G.U_107, NM(529), SITE(165698)), NM(2222), SITE(165699)), 0.0))); })); ({ const Value t253028[] = {Value(2.0)}; invoke(t253027, NM(157), SITE(165700), t253028, uint32_t(1)); }); }), TX(15983)});
}
// function 159888
Value w18836(const Call& c) { (void)c;   const double id_99021 = num(c.fn->held_()[0]);  Value l_99025 = c[0]; 
return Value(equal(get(l_99025, NM(1), SITE(165933)), Value(id_99021)));
}
// function 159935
Value w18844(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ Value t253412; t253412 = ({ const Value t253413 = get(self, NM(3339), SITE(166085)); const Value t253414 = get(t253413, NM(3828), SITE(166086)); if (t253414.none()) goto L253411; ({ const Value t253415[] = {Value(false)}; call(t253414, t253413, t253415, uint32_t(1)); }); }); L253411: t253412; });
}
// pics 160114
Value w18860(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t253558 = ({ const Value t253556 = get(self, NM(298), SITE(166286)); ({ const Value t253557[] = {TX(16021)}; invoke(t253556, NM(2267), SITE(166287), t253557, uint32_t(1)); }); }); ({ const Value t253559[] = {Value(function(w18861, "", 1, {}, 2))}; invoke(t253558, NM(12), SITE(166288), t253559, uint32_t(1)); }); });
return undefined;
}
// nosNow 161088
Value w19035(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t254811 = call(G.nosOn_5219, undefined, nullptr, uint32_t(0)); !truthy(t254811) ? t254811 : Value(less(get(G.S36_5175, NM(1785), SITE(167511)), Value(0.5), 1)); });
}
// function 161112
Value w19038(const Call& c) { (void)c;   Box* id_99409 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value el2_99406 = c.fn->held_()[1]; const Value up6_99408 = c.fn->held_()[2];  Value e_99412 = c[0]; 
if (({ Value t254823 = get(e_99412, NM(2252), SITE(167520)); equal(t254823, id_99409->v); })) {
{
(void)(id_99409->v = null);
(void)({ const Value t254824 = get(el2_99406, NM(43), SITE(167521)); ({ const Value t254825[] = {TX(4453)}; invoke(t254824, NM(2272), SITE(167522), t254825, uint32_t(1)); }); });
(void)({ Value t254827; t254827 = ({ const Value t254828 = up6_99408; if (t254828.none()) goto L254826; call(t254828, undefined, nullptr, uint32_t(0)); }); L254826: t254827; });
}
}
return undefined;
}
// function 161385
Value w19099(const Call& c) { Globals& G = *now_; (void)c;   Box* t0_99444 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_99442 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* y02_99443 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value e_99446 = c[0]; 
if (((({ Value t255030 = ({ const Value t255029 = global(NM(1009), SITE(167722)); invoke(t255029, NM(919), SITE(167723), nullptr, uint32_t(0)); }); (num(t255030) - num(t0_99444->v)); }) < 300.0) && (({ double t255033 = ({ Value t255031 = get(e_99446, NM(2426), SITE(167724)); (num(t255031) - num(x02_99442->v)); }); Jhypot(t255033, ({ Value t255032 = get(e_99446, NM(2250), SITE(167725)); (num(t255032) - num(y02_99443->v)); })); }) < 8.0))) {
(void)call(G.peek_5278, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// function 162049
Value w19248(const Call& c) { Globals& G = *now_; (void)c;      
Value b_99633 = ({ const Value t255932 = G.shEl_5307; ({ const Value t255933[] = {TX(16714)}; invoke(t255932, NM(2264), SITE(168568), t255933, uint32_t(1)); }); });
if (truthy(({ const Value t255935 = b_99633; !truthy(t255935) ? t255935 : ({ Value t255934 = G.isStd_5341; element(t255934, G.sheet8_5305); }); }))) {
(void)({ const Value t255938 = ({ const Value t255936 = G.isStd_5341; const Value t255937 = element(t255936, G.sheet8_5305); call(t255937, t255936, nullptr, uint32_t(0)); }); set(b_99633, NM(2285), t255938, SITE(168569)); t255938; });
}
return undefined;
}
// tank 162140
Value w19256(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(get(G.S36_5175, NM(910), SITE(168592)), NM(1973), SITE(168593)), NM(260), SITE(168594));
}
// function 162143
Value w19260(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(2639), {get(G.S36_5175, NM(703), SITE(168599))});
}
// levelName 162209
Value w19269(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t255982[] = {get(G.S36_5175, NM(401), SITE(168614)), call(G.ruled_5226, undefined, nullptr, uint32_t(0))}; call(G.levelName_3786, undefined, t255982, uint32_t(2)); });
}
void endOf24() {}
extern const Place PLACES24[] = {{(const void*)w5, "roadshape.js:52 function"},
{(const void*)f17, "draw.js:31 speak"},
{(const void*)w303, "road.js:138 function"},
{(const void*)f370, "road.js:166 height"}, {(const void*)w370, "road.js:166 height"},
{(const void*)w574, "figure.js:197 cuffs"},
{(const void*)w578, "figure.js:197 tray"},
{(const void*)w592, "figure.js:199 plug"},
{(const void*)f712, "roadyard.js:26 hits"},
{(const void*)w828, "restplace.js:49 function"},
{(const void*)g995, "stationlocal.js:132 function"}, {(const void*)w995, "stationlocal.js:132 function"},
{(const void*)w1068, "stationwild.js:19 function"},
{(const void*)g1163, "stationwild.js:58 function"}, {(const void*)w1163, "stationwild.js:58 function"},
{(const void*)g1203, "stationrest.js:45 each"}, {(const void*)w1203, "stationrest.js:45 each"},
{(const void*)w1228, "stationrest.js:56 function"},
{(const void*)g1257, "stationrest.js:67 function"}, {(const void*)w1257, "stationrest.js:67 function"},
{(const void*)f1343, "stationmoon.js:10 moon"},
{(const void*)f1346, "stationmoon.js:11 B12"},
{(const void*)f1495, "bodylight.js:23 plate5"},
{(const void*)f1501, "bodylight.js:54 pic2"},
{(const void*)f1530, "carart.js:1192 at14"},
{(const void*)f1563, "carart.js:1286 at14"},
{(const void*)f1667, "skylight.js:15 rays"},
{(const void*)w1713, "weatherview.js:22 function"},
{(const void*)w1721, "shopwrecks.js:25 function"},
{(const void*)w1732, "shopwrecks.js:42 function"},
{(const void*)f1736, "shopwrecks.js:94 plane"}, {(const void*)w1736, "shopwrecks.js:94 plane"},
{(const void*)w1832, "roadpaint.js:64 function"},
{(const void*)f1913, "lightview.js:26 halo2"},
{(const void*)w1956, "roadview.js:330 function"},
{(const void*)f1998, "roadview.js:413 put5"},
{(const void*)f2044, "roadview.js:494 folk3"}, {(const void*)w2044, "roadview.js:494 folk3"},
{(const void*)f2052, "roadview.js:502 h5"},
{(const void*)f2101, "roadview.js:611 posts3"}, {(const void*)w2101, "roadview.js:611 posts3"},
{(const void*)f2103, "roadview.js:616 street9"},
{(const void*)f2147, "roadview.js:706 side7"},
{(const void*)f2151, "roadview.js:718 H6"},
{(const void*)w2228, "roadview.js:287 function"},
{(const void*)w2229, "roadview.js:303 function"},
{(const void*)f2271, "roadview.js:758 edge5"},
{(const void*)f2390, "nevadaland.js:52 rounds"},
{(const void*)f2418, "nevadaland.js:122 great"},
{(const void*)w2431, "nevadaland.js:133 function"},
{(const void*)w2579, "stalls.js:27 function"},
{(const void*)w2653, "asiaview.js:135 function"},
{(const void*)f2729, "asiaplaces.js:104 r"}, {(const void*)w2729, "asiaplaces.js:104 r"},
{(const void*)w2770, "africaplaces.js:73 function"},
{(const void*)w2848, "floridaview.js:331 function"},
{(const void*)f2902, "floridacity.js:28 r"},
{(const void*)f2977, "mooncity.js:62 r"},
{(const void*)f2980, "mooncity.js:63 t"}, {(const void*)w2980, "mooncity.js:63 t"},
{(const void*)w3065, "mooncity.js:150 function"},
{(const void*)w3145, "moonsky.js:11 before"},
{(const void*)f3257, "dreamview.js:87 Hs"},
{(const void*)w3302, "japankit.js:155 function"},
{(const void*)f3365, "japantokyo.js:134 flats_"}, {(const void*)w3365, "japantokyo.js:134 flats_"},
{(const void*)w3378, "japantokyo.js:138 function"},
{(const void*)f3421, "japantokyo.js:203 poles"},
{(const void*)f3445, "japantokyo.js:232 overCity"}, {(const void*)w3445, "japantokyo.js:232 overCity"},
{(const void*)f3499, "japansights.js:71 levelcrossing"}, {(const void*)w3499, "japansights.js:71 levelcrossing"},
{(const void*)w3522, "japanplaces.js:11 function"},
{(const void*)w3569, "mould.js:24 function"},
{(const void*)f3577, "stamps.js:64 sum5"},
{(const void*)f3696, "fans.js:28 frameOf"},
{(const void*)f3728, "mend.js:16 lines3"},
{(const void*)f3758, "stop.js:46 h4"},
{(const void*)w3806, "form3.js:124 function"},
{(const void*)w3820, "form3.js:136 round13"},
{(const void*)f3873, "form3.js:153 b1"},
{(const void*)f4070, "wetland.js:14 q2"},
{(const void*)w4112, "skin.js:24 function"},
{(const void*)w4153, "solid.js:22 function"},
{(const void*)w4197, "solid.js:60 function"},
{(const void*)f4216, "solid.js:69 fore2"},
{(const void*)w4273, "solid.js:117 function"},
{(const void*)f4279, "solid.js:121 nt"},
{(const void*)f4296, "traffic.js:19 round9"},
{(const void*)w4340, "traffic.js:350 function"},
{(const void*)f4443, "scene.js:231 y"},
{(const void*)w4513, "ground.js:23 function"},
{(const void*)w4517, "ground.js:30 function"},
{(const void*)f4634, "builder.js:95 seen2"}, {(const void*)w4634, "builder.js:95 seen2"},
{(const void*)w4736, "career.js:471 function"},
{(const void*)w4742, "career.js:498 function"},
{(const void*)w4810, "career.js:790 function"},
{(const void*)w4947, "shoprudy.js:48 function"},
{(const void*)w5191, "shophome.js:68 function"},
{(const void*)w5202, "shophome.js:110 function"},
{(const void*)w5219, "shopshed.js:23 function"},
{(const void*)w5299, "shopshed.js:219 function"},
{(const void*)w5303, "shopshed.js:219 fx"},
{(const void*)w5391, "shopshed.js:301 function"},
{(const void*)w5440, "shopacts.js:46 view"},
{(const void*)w5509, "shopacts.js:162 function"},
{(const void*)w5632, "shopfilm.js:52 function"},
{(const void*)f5665, "main.js:106 setRival"},
{(const void*)f5669, "main.js:164 card2"},
{(const void*)f5703, "main.js:412 fuelOff"},
{(const void*)w5738, "report.js:9 constructor"},
{(const void*)w5866, "tune.js:18 dynoGrid"},
{(const void*)w5929, "draw.js:164 function"},
{(const void*)w5988, "dials2.js:17 back"},
{(const void*)w6036, "dials2.js:152 live"},
{(const void*)w6069, "dials2.js:237 max"},
{(const void*)w6104, "dials2.js:326 back"},
{(const void*)w6360, "dials.js:387 live"},
{(const void*)w6361, "dials.js:389 back"},
{(const void*)w6442, "many.js:27 townAt"},
{(const void*)w6493, "water.js:51 make"},
{(const void*)w6549, "germanyview.js:88 over"},
{(const void*)w6592, "germanchurches.js:54 paintChurch"},
{(const void*)f6695, "alpsview.js:72 P14"},
{(const void*)w6812, "germanysights.js:97 function"},
{(const void*)w7030, "europe.js:14 heather"},
{(const void*)w7035, "europe.js:23 juniper"},
{(const void*)w7076, "roadcars.js:10 function"},
{(const void*)w7136, "roadfast.js:9 constructor"},
{(const void*)w7163, "roadfast.js:60 function"},
{(const void*)w7173, "roadfast.js:77 function"},
{(const void*)w7327, "traffic.js:30 add"},
{(const void*)w7460, "figure.js:109 juggle"},
{(const void*)w7472, "figure.js:121 pray"},
{(const void*)w7506, "fauna.js:114 function"},
{(const void*)w7584, "roadside.js:83 spot"},
{(const void*)w7633, "stationroom.js:22 function"},
{(const void*)w7637, "stationroom.js:24 function"},
{(const void*)w7940, "stationlife.js:94 leave"},
{(const void*)w8017, "stationlife.js:175 function"},
{(const void*)w8065, "stationlife.js:239 pen2"},
{(const void*)w8070, "stationlife.js:240 function"},
{(const void*)w8128, "stationlife.js:260 bubble"},
{(const void*)w8232, "paint.js:82 function"},
{(const void*)f8276, "carart.js:1293 f3"},
{(const void*)w8353, "shopthings.js:1 jacket"},
{(const void*)w8436, "roadage.js:103 function"},
{(const void*)w8490, "cloudpaint.js:63 skin"},
{(const void*)w8495, "cloudpaint.js:86 cu"},
{(const void*)w8513, "cloudpaint.js:147 fall"},
{(const void*)w8751, "weatherview.js:145 at"},
{(const void*)w8771, "shopthings.js:27 tube"},
{(const void*)w8838, "shopthings.js:120 hubclock"},
{(const void*)w8978, "light.js:144 stutter"},
{(const void*)w8981, "light.js:148 window_"},
{(const void*)w9018, "roadview.js:58 open"},
{(const void*)w9031, "roadview.js:99 fir"},
{(const void*)w9182, "alpsvillage.js:69 function"},
{(const void*)f9205, "alpsland.js:17 mat5"}, {(const void*)w9205, "alpsland.js:17 mat5"},
{(const void*)w9247, "alpsregions.js:7 function"},
{(const void*)w9267, "alpslittles.js:4 warm5"},
{(const void*)w9270, "alpslittles.js:5 umbrella2"},
{(const void*)w9348, "tow.js:6 function"},
{(const void*)w9362, "nevadaview.js:14 box"},
{(const void*)f9507, "nevadaview.js:341 mat5"},
{(const void*)w9541, "nevadaland.js:30 utah"},
{(const void*)f9837, "nevadalittles.js:75 h4"},
{(const void*)w9875, "nevadalittles.js:121 logpile"},
{(const void*)w9940, "nevadacity.js:8 function"},
{(const void*)f9967, "nevadacity.js:65 dep"},
{(const void*)w9977, "nevadacity.js:84 function"},
{(const void*)w9980, "nevadacity.js:93 watchtower"},
{(const void*)w9985, "nevadacity.js:105 mulecorral"},
{(const void*)w10169, "africalittles.js:71 tyreman"},
{(const void*)w10202, "africaview.js:6 wide2"},
{(const void*)w10257, "africaview.js:57 function"},
{(const void*)w10400, "asiaview.js:9 dayOf"},
{(const void*)w10534, "asiaview.js:340 elephant"},
{(const void*)w10581, "asiaplaces.js:24 coneAt"},
{(const void*)w10635, "asiaplaces.js:199 function"},
{(const void*)w10647, "asiaplaces.js:212 function"},
{(const void*)w10694, "africaplaces.js:24 lakes"},
{(const void*)w10724, "africaplaces.js:136 hotsprings"},
{(const void*)w10776, "africaplaces.js:199 penguins"},
{(const void*)w10818, "africa.js:18 mesas"},
{(const void*)w10845, "africa.js:89 dry"},
{(const void*)w10918, "asiabazaar.js:53 function"},
{(const void*)w10965, "asia.js:38 bank"},
{(const void*)w11275, "floridaplaces.js:206 function"},
{(const void*)w11331, "floridaplaces.js:254 manatees"},
{(const void*)w11337, "floridaplaces.js:262 otters"},
{(const void*)w11570, "moontown.js:16 function"},
{(const void*)w11573, "moontown.js:25 garden"},
{(const void*)w11742, "moonlockview.js:11 role"},
{(const void*)w11801, "moonsights.js:22 iceworks"},
{(const void*)w11852, "moonrest.js:48 function"},
{(const void*)w11877, "dreamview.js:107 solar"},
{(const void*)w11941, "japankit.js:9 JF"},
{(const void*)w11968, "japankit.js:39 down2"},
{(const void*)w11990, "japankit.js:84 noren"},
{(const void*)w12219, "japanlittles.js:40 rail"},
{(const void*)w12262, "japanlittles.js:89 kimonos"},
{(const void*)w12356, "japan.js:4 white"},
{(const void*)w12435, "stamps.js:28 function"},
{(const void*)w12469, "rails.js:13 line"},
{(const void*)w12525, "bridges.js:8 at8"},
{(const void*)w12562, "sites.js:53 container"},
{(const void*)w12700, "moon.js:60 veil"},
{(const void*)w12862, "moon.js:150 function"},
{(const void*)w12959, "form3.js:91 data"},
{(const void*)w12977, "meet.js:1 MID"},
{(const void*)w12984, "meet.js:1 canopy"},
{(const void*)w12989, "meet.js:1 meet"},
{(const void*)w12997, "lineup.js:25 call"},
{(const void*)w12999, "lineup.js:28 go"},
{(const void*)w13015, "loose.js:29 tail"},
{(const void*)w13068, "scene.js:28 now"},
{(const void*)w13069, "scene.js:29 dry"},
{(const void*)w13101, "scene.js:76 function"},
{(const void*)w13225, "scene.js:167 function"},
{(const void*)w13325, "sky.js:16 one7"},
{(const void*)f13340, "sky.js:65 map"},
{(const void*)w13346, "sky.js:73 bolt"},
{(const void*)w13355, "pen.js:20 function"},
{(const void*)w13368, "pen.js:30 function"},
{(const void*)f13401, "traffic.js:12 c2"},
{(const void*)w13472, "traffic.js:181 back"},
{(const void*)w13495, "traffic.js:231 back"},
{(const void*)w13600, "traffic.js:406 lamps"},
{(const void*)w13604, "traffic.js:414 first"},
{(const void*)w13636, "traffic.js:467 nose"},
{(const void*)w13919, "young.js:312 dash"},
{(const void*)w13952, "young.js:622 front"},
{(const void*)w14021, "street.js:367 draw"},
{(const void*)w14049, "icons.js:7 el"},
{(const void*)w14080, "icons.js:271 front"},
{(const void*)f14137, "cars3.js:98 p"},
{(const void*)w14168, "cars3.js:381 function"},
{(const void*)w14169, "cars3.js:395 draw"},
{(const void*)w14173, "cars3.js:439 bonnet"},
{(const void*)w14195, "cars2.js:180 function"},
{(const void*)w14204, "cars2.js:247 dash"},
{(const void*)w14284, "hoods.js:66 draw"},
{(const void*)w14382, "maker.js:5 constructor"},
{(const void*)w14397, "maker.js:25 car3"},
{(const void*)w14437, "rules.js:41 toSim"},
{(const void*)w14566, "fall.js:8 constructor"},
{(const void*)w14788, "room.js:28 ring"},
{(const void*)w14825, "young.js:15 door"},
{(const void*)f14958, "glass.js:23 X"},
{(const void*)w15021, "scene.js:153 sit"},
{(const void*)w15116, "scene.js:554 swapped"},
{(const void*)w15170, "crash.js:33 function"},
{(const void*)w15223, "ride.js:44 clocks"},
{(const void*)w15493, "surroundlife.js:13 function"},
{(const void*)w15657, "surroundlife.js:185 function"},
{(const void*)w15838, "surround.js:162 function"},
{(const void*)w15850, "surround.js:165 function"},
{(const void*)w16037, "station.js:216 breeze"},
{(const void*)w16041, "station.js:224 airs"},
{(const void*)w16078, "announcer.js:20 names"},
{(const void*)w16125, "announcer.js:75 function"},
{(const void*)w16163, "stage.js:74 function"},
{(const void*)w16242, "venue.js:52 slow"},
{(const void*)f16256, "venue.js:83 q_"}, {(const void*)w16256, "venue.js:83 q_"},
{(const void*)w16276, "venue.js:98 function"},
{(const void*)w16294, "venue.js:122 text"},
{(const void*)w16393, "tour.js:161 car"},
{(const void*)w16479, "rumble.js:12 still"},
{(const void*)w16571, "career.js:237 function"},
{(const void*)w16592, "career.js:296 learn"},
{(const void*)w16699, "career.js:467 text"},
{(const void*)w16716, "career.js:517 hear"},
{(const void*)w16795, "career.js:593 buyback"},
{(const void*)w16920, "career.js:934 function"},
{(const void*)w16969, "career.js:960 function"},
{(const void*)w16993, "career.js:969 function"},
{(const void*)w17101, "shoprudy.js:71 function"},
{(const void*)w17266, "shopollie.js:82 posts2"},
{(const void*)w17293, "shopollie.js:106 function"},
{(const void*)w17479, "shophome.js:12 has7"},
{(const void*)w17487, "shophome.js:28 function"},
{(const void*)w17545, "shophome.js:99 function"},
{(const void*)w17788, "shoplife.js:21 at"},
{(const void*)w17838, "shoplife.js:35 function"},
{(const void*)w17839, "shoplife.js:36 function"},
{(const void*)w17865, "shoplife.js:44 function"},
{(const void*)w17889, "shoplife.js:55 function"},
{(const void*)w17936, "shopvoice.js:81 quiet2"},
{(const void*)w18034, "shop.js:64 S37"},
{(const void*)w18134, "shopdeal.js:6 S24"},
{(const void*)w18176, "shopdeal.js:81 leads"},
{(const void*)w18229, "shopfilm.js:37 sound"},
{(const void*)w18237, "shopfilm.js:43 function"},
{(const void*)w18304, "firstplaces.js:103 end"},
{(const void*)w18308, "firstplaces.js:107 base"},
{(const void*)w18311, "firstplaces.js:117 posts"},
{(const void*)w18490, "tin.js:55 board"},
{(const void*)w18513, "tin.js:98 function"},
{(const void*)w18548, "lastweek.js:54 function"},
{(const void*)w18564, "lastweek.js:79 function"},
{(const void*)w18611, "weekcard.js:73 starter"},
{(const void*)w18636, "weekcard.js:95 live"},
{(const void*)w18663, "weekcard.js:112 back"},
{(const void*)w18722, "weekcard.js:148 film"},
{(const void*)w18747, "weekcard.js:168 function"},
{(const void*)w18810, "careerview.js:13 function"},
{(const void*)w18836, "careerview.js:91 function"},
{(const void*)w18844, "careerview.js:104 function"},
{(const void*)w18860, "careerview.js:134 pics"},
{(const void*)w19035, "main.js:204 nosNow"},
{(const void*)w19038, "main.js:207 function"},
{(const void*)w19099, "main.js:247 function"},
{(const void*)w19248, "main.js:389 function"},
{(const void*)w19256, "main.js:406 tank"},
{(const void*)w19260, "main.js:406 function"},
{(const void*)w19269, "main.js:415 levelName"},
{(const void*)endOf24, nullptr}};
extern const size_t PLACED24 = sizeof PLACES24 / sizeof(Place);
