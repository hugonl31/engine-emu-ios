#include "game.hpp"
// path4 9397
Value f149(Value c2_7660, Value P14_7682) { 
(void)({ const Value t1961 = c2_7660; invoke(t1961, NM(141), SITE(1352), nullptr, uint32_t(0)); });
(void)({ const Value t1962 = P14_7682; ({ const Value t1963[] = {Value(function(w150, "", 2, {c2_7660}, 2))}; invoke(t1962, NM(12), SITE(1353), t1963, uint32_t(1)); }); });
{ Value i_7721 = lengthOf(P14_7682, SITE(1354));
for (; truthy(({ const double t1965 = num(i_7721); i_7721 = Value((t1965 - 1.0)); t1965; })); ) {
(void)({ const Value t1966 = c2_7660; ({ const Value t1967[] = {element(element(P14_7682, i_7721), 0.0), element(element(P14_7682, i_7721), 1.0)}; invoke(t1966, NM(147), SITE(1355), t1967, uint32_t(2)); }); });
} }
(void)({ const Value t1968 = c2_7660; invoke(t1968, NM(146), SITE(1356), nullptr, uint32_t(0)); });
return undefined;
}
// function 12957
Value w226(const Call& c) { Globals& G = *now_; (void)c;   const double up6_8374 = num(c.fn->held_()[0]);  Value v_8377 = c[0]; Value i_8378 = c[1]; 
return Value((((num(v_8377) * num(element(G.LAMP_441, i_8378))) / 255.0) * up6_8374));
}
// classOf2 17318
Value f372(Value c2_9149, Box* REG_8661, Box* seed2_8658) { Globals& G = *now_; 
Value R3_9150 = element(REG_8661->v, get(c2_9149, NM(68), SITE(3109)));
return (truthy(get(R3_9150, NM(393), SITE(3114))) ? TX(167) : ({ const Value t4876 = ({ const Value t4875[] = {seed2_8658->v, add(Value(100.0), get(c2_9149, NM(92), SITE(3110))), get(c2_9149, NM(333), SITE(3111))}; call(G.dice2_541, undefined, t4875, uint32_t(3)); }); ({ const Value t4877[] = {get(R3_9150, NM(391), SITE(3112))}; invoke(t4876, NM(274), SITE(3113), t4877, uint32_t(1)); }); }));
}
// function 18043
Value w434(const Call& c) { (void)c;     Value e_9515 = c[0]; 
return get(e_9515, NM(407), SITE(3571));
}
// peak 21884
Value f471(Value sd_9821, Value n3_9822, Value i_9823, Value R3_9824, Value dx_9825) { Globals& G = *now_; 
double X_9827 = (Jround((({ Value t6320 = ({ Value t6319 = add(i_9823, Value(0.22)); add(t6319, Value((0.56 * num(f472(0.0, sd_9821, n3_9822, i_9823))))); }); (num(t6320) * num(get(R3_9824, NM(275), SITE(4292)))); }) / num(dx_9825))) * num(dx_9825)); Value kind3_9828 = ((!truthy(get(R3_9824, NM(40), SITE(4295))) && less(f472(6.0, sd_9821, n3_9822, i_9823), Value(0.07), 0)) ? TX(308) : ((!truthy(get(R3_9824, NM(40), SITE(4294))) && less(f472(6.0, sd_9821, n3_9822, i_9823), Value(0.17), 0)) ? TX(309) : (truthy(({ const Value t6321 = get(R3_9824, NM(40), SITE(4293)); !truthy(t6321) ? t6321 : Value(less(f472(6.0, sd_9821, n3_9822, i_9823), Value(0.5), 0)); })) ? TX(158) : TX(26))));
return made(SHAPE(77), {Value(X_9827), ({ Value t6323 = ({ const Value t6322[] = {get(R3_9824, NM(429), SITE(4296)), get(R3_9824, NM(407), SITE(4297)), Value(Jpow(num(f472(1.0, sd_9821, n3_9822, i_9823)), 1.15))}; call(G.mix_26, undefined, t6322, uint32_t(3)); }); add(t6323, Value((equal(kind3_9828, TX(309)) ? 260.0 : 0.0))); }), Value(({ double t6326 = ({ Value t6325 = get(R3_9824, NM(275), SITE(4298)); (num(t6325) * num(({ const Value t6324[] = {Value(0.62), Value(1.02), f472(2.0, sd_9821, n3_9822, i_9823)}; call(G.mix_26, undefined, t6324, uint32_t(3)); }))); }); (t6326 * (equal(kind3_9828, TX(309)) ? 0.8 : 1.0)); })), Value(({ double t6329 = ({ Value t6328 = get(R3_9824, NM(275), SITE(4299)); (num(t6328) * num(({ const Value t6327[] = {Value(0.62), Value(1.02), f472(3.0, sd_9821, n3_9822, i_9823)}; call(G.mix_26, undefined, t6327, uint32_t(3)); }))); }); (t6329 * (equal(kind3_9828, TX(309)) ? 0.72 : 1.0)); })), (equal(kind3_9828, TX(309)) ? Value(0.72) : (truthy(get(R3_9824, NM(40), SITE(4300))) ? Value(1.5) : ({ const Value t6330[] = {Value(0.82), Value(1.05), f472(4.0, sd_9821, n3_9822, i_9823)}; call(G.mix_26, undefined, t6330, uint32_t(3)); }))), kind3_9828, i_9823, f472(5.0, sd_9821, n3_9822, i_9823)});
}
// function 22505
Value w495(const Call& c) { (void)c;   const Value q2_10122 = c.fn->held_()[0];  Value e_10123 = c[0]; 
return Value(equal(element(e_10123, 2.0), q2_10122));
}
// bar 23130
Value w589(const Call& c) { (void)c;   const Value x_10205 = c.fn->held_()[0]; const Value y_10206 = c.fn->held_()[1]; const Value tint4_10197 = c.fn->held_()[2]; const Value line8_10198 = c.fn->held_()[3]; const Value c2_10194 = c.fn->held_()[4]; const Value w_10195 = c.fn->held_()[5];   
return ({ Value t7647 = listed({listed({Value((num(x_10205) - 0.3)), Value((num(y_10206) - 0.12))}), listed({add(x_10205, Value(0.2)), add(y_10206, Value(0.1))})}); f516(t7647, 0.024, ({ const Value t7646[] = {TX(384)}; call(tint4_10197, undefined, t7646, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
}
// person 26198
Value f697(Value c2_11147, Value x_11148, Value y_11149, Value m3_11150, Value o_11151) { Globals& G = *now_; if (missing(o_11151)) o_11151 = Value(object()); 
Value n3_11152 = ({ const Value t11247 = get(o_11151, NM(825), SITE(7202)); !t11247.none() ? t11247 : ({ const Value t11246[] = {o_11151}; call(G.own2_825, undefined, t11246, uint32_t(1)); }); }); bool going2_11153 = ({ Value t11248 = get(o_11151, NM(93), SITE(7203)); !equal(t11248, ({ 0.0; undefined; })); }); Value has8_11154 = (({ Value t11251 = get(o_11151, NM(10), SITE(7206)); isIn(t11251, G.HAS_824); }) ? ({ Value t11249 = G.HAS_824; element(t11249, get(o_11151, NM(10), SITE(7204))); }) : ({ const Value t11250 = get(o_11151, NM(10), SITE(7205)); truthy(t11250) ? t11250 : ({ 0.0; undefined; }); })); Value q2_11155 = ({ Obj* t11252 = object(4); copyInto(t11252, o_11151); t11252->put(NM(10), has8_11154); t11252->put(NM(129), ((equal(get(o_11151, NM(10), SITE(7208)), TX(62)) || equal(get(o_11151, NM(10), SITE(7209)), TX(609))) ? ({ const Value t11253 = get(o_11151, NM(129), SITE(7207)); truthy(t11253) ? t11253 : TX(608); }) : ({ 0.0; undefined; }))); t11252->put(NM(105), ({ Value t11255 = ({ const Value t11254 = get(o_11151, NM(105), SITE(7210)); truthy(t11254) ? t11254 : Value(0.0); }); add(t11255, Value((num(n3_11152) * 0.37))); })); Value{t11252}; });
if ((equal(get(o_11151, NM(95), SITE(7211)), TX(52)) || going2_11153)) {
(void)({ const Value t11256 = TX(51); set(q2_11155, NM(95), t11256, SITE(7212)); t11256; });
} else {
if ((!truthy(get(o_11151, NM(95), SITE(7213))) || equal(get(o_11151, NM(95), SITE(7214)), TX(51)))) {
(void)({ const Value t11259 = (equal(get(o_11151, NM(10), SITE(7220)), TX(614)) ? TX(610) : (equal(get(o_11151, NM(10), SITE(7219)), TX(613)) ? TX(611) : (equal(get(o_11151, NM(10), SITE(7218)), TX(309)) ? TX(612) : (truthy(({ const Value t11258 = get(o_11151, NM(10), SITE(7216)); truthy(t11258) ? t11258 : get(o_11151, NM(130), SITE(7217)); })) ? TX(51) : ({ Value t11257 = G.IDLE_823; element(t11257, Jmod(num(n3_11152), num(lengthOf(G.IDLE_823, SITE(7215))))); }))))); set(q2_11155, NM(95), t11259, SITE(7221)); t11259; });
} else {
if ((equal(get(o_11151, NM(95), SITE(7222)), TX(615)) && equal(get(o_11151, NM(10), SITE(7223)), TX(616)))) {
(void)({ const Value t11260 = TX(617); set(q2_11155, NM(95), t11260, SITE(7224)); t11260; });
}
}
}
if (truthy(get(o_11151, NM(826), SITE(7225)))) {
(void)({ const Value t11262 = ({ const Value t11261 = listed({Value(0.08), Value(0.37)}); set(q2_11155, NM(624), t11261, SITE(7226)); t11261; }); set(q2_11155, NM(623), t11262, SITE(7227)); t11262; });
} else {
if (truthy(get(o_11151, NM(130), SITE(7228)))) {
(void)({ const Value t11263 = listed({Value(0.2), Value((-0.15))}); set(q2_11155, NM(623), t11263, SITE(7229)); t11263; });
} else {
if (truthy(get(o_11151, NM(184), SITE(7230)))) {
(void)({ const Value t11264 = listed({Value(0.48), Value((-0.12))}); set(q2_11155, NM(623), t11264, SITE(7231)); t11264; });
} else {
if (equal(get(o_11151, NM(10), SITE(7232)), TX(618))) {
(void)({ const Value t11265 = listed({Value(0.28), Value(0.2)}); set(q2_11155, NM(623), t11265, SITE(7233)); t11265; });
} else {
if ((equal(get(o_11151, NM(10), SITE(7234)), TX(309)) && going2_11153)) {
(void)({ const Value t11266 = listed({Value(0.3), Value(0.14)}); set(q2_11155, NM(623), t11266, SITE(7235)); t11266; });
}
}
}
}
}
(void)f486(c2_11147, x_11148, y_11149, m3_11150, q2_11155);
return undefined;
}
Value w697(const Call& c) { (void)c;  return Value(f697(c[0], c[1], c[2], c[3], c[4])); }
// function 27113
Value w733(const Call& c) { (void)c;     Value v_11433 = c[0]; 
return Value((num(v_11433) * 0.8));
}
// put5 27128
Value f738(Value V3_11445, double k_11446, Value x_11447, double y_11448, double w_11449, double h4_11450, Value heap5_11412) { Globals& G = *now_; 
return ({ const Value t12118 = element(heap5_11412, Jmod(k_11446, 7.0)); ({ const Value t12119[] = {listed({({ const Value t12120 = V3_11445; ({ const Value t12121[] = {x_11447}; invoke(t12120, NM(90), SITE(7740), t12121, uint32_t(1)); }); }), ({ const Value t12122 = V3_11445; ({ const Value t12123[] = {Value((y_11448 + h4_11450)), x_11447}; invoke(t12122, NM(207), SITE(7741), t12123, uint32_t(2)); }); }), ({ const Value t12124[] = {Value(0.7), Value((w_11449 * num(get(V3_11445, NM(200), SITE(7742)))))}; call(G.max6_903, undefined, t12124, uint32_t(2)); }), Value((h4_11450 * num(get(V3_11445, NM(200), SITE(7743)))))})}; invoke(t12118, NM(5), SITE(7744), t12119, uint32_t(1)); }); });
}
// slab2 27378
Value f760(Value xa_11581, Value xb_11582, Value za_11583, Value zb_11584, Value q2_11585, Value al_11586, Value X02_11550, Value X12_11551, Value c2_11543, Value PX_11548, Value PY_11549, Value world_11544, Value css11_11545) { if (missing(al_11586)) al_11586 = Value(1.0); 
if ((less(xb_11582, X02_11550, 0) || less(xa_11581, X12_11551, 1))) {
return undefined;
}
(void)({ const Value t12269 = c2_11543; invoke(t12269, NM(141), SITE(7848), nullptr, uint32_t(0)); });
(void)({ const Value t12270 = c2_11543; ({ const Value t12271[] = {({ const Value t12272[] = {xa_11581, za_11583}; call(PX_11548, undefined, t12272, uint32_t(2)); }), ({ const Value t12273[] = {({ const Value t12274 = world_11544; ({ const Value t12275[] = {xa_11581}; invoke(t12274, NM(344), SITE(7849), t12275, uint32_t(1)); }); }), za_11583}; call(PY_11549, undefined, t12273, uint32_t(2)); })}; invoke(t12270, NM(148), SITE(7850), t12271, uint32_t(2)); }); });
(void)({ const Value t12276 = c2_11543; ({ const Value t12277[] = {({ const Value t12278[] = {xb_11582, za_11583}; call(PX_11548, undefined, t12278, uint32_t(2)); }), ({ const Value t12279[] = {({ const Value t12280 = world_11544; ({ const Value t12281[] = {xb_11582}; invoke(t12280, NM(344), SITE(7851), t12281, uint32_t(1)); }); }), za_11583}; call(PY_11549, undefined, t12279, uint32_t(2)); })}; invoke(t12276, NM(147), SITE(7852), t12277, uint32_t(2)); }); });
(void)({ const Value t12282 = c2_11543; ({ const Value t12283[] = {({ const Value t12284[] = {xb_11582, zb_11584}; call(PX_11548, undefined, t12284, uint32_t(2)); }), ({ const Value t12285[] = {({ const Value t12286 = world_11544; ({ const Value t12287[] = {xb_11582}; invoke(t12286, NM(344), SITE(7853), t12287, uint32_t(1)); }); }), zb_11584}; call(PY_11549, undefined, t12285, uint32_t(2)); })}; invoke(t12282, NM(147), SITE(7854), t12283, uint32_t(2)); }); });
(void)({ const Value t12288 = c2_11543; ({ const Value t12289[] = {({ const Value t12290[] = {xa_11581, zb_11584}; call(PX_11548, undefined, t12290, uint32_t(2)); }), ({ const Value t12291[] = {({ const Value t12292 = world_11544; ({ const Value t12293[] = {xa_11581}; invoke(t12292, NM(344), SITE(7855), t12293, uint32_t(1)); }); }), zb_11584}; call(PY_11549, undefined, t12291, uint32_t(2)); })}; invoke(t12288, NM(147), SITE(7856), t12289, uint32_t(2)); }); });
(void)({ const Value t12294 = c2_11543; invoke(t12294, NM(146), SITE(7857), nullptr, uint32_t(0)); });
(void)({ const Value t12296 = ({ const Value t12295[] = {q2_11585, al_11586}; call(css11_11545, undefined, t12295, uint32_t(2)); }); set(c2_11543, NM(49), t12296, SITE(7858)); t12296; });
(void)({ const Value t12297 = c2_11543; invoke(t12297, NM(143), SITE(7859), nullptr, uint32_t(0)); });
return undefined;
}
Value w760(const Call& c) { (void)c; const Value X02_11550 = c.fn->held_()[0]; const Value X12_11551 = c.fn->held_()[1]; const Value c2_11543 = c.fn->held_()[2]; const Value PX_11548 = c.fn->held_()[3]; const Value PY_11549 = c.fn->held_()[4]; const Value world_11544 = c.fn->held_()[5]; const Value css11_11545 = c.fn->held_()[6]; return Value(f760(c[0], c[1], c[2], c[3], c[4], c[5], X02_11550, X12_11551, c2_11543, PX_11548, PY_11549, world_11544, css11_11545)); }
// function 28186
Value w819(const Call& c) { (void)c;   const Value P14_11838 = c.fn->held_()[0]; const Value css11_11829 = c.fn->held_()[1]; const Value mixc14_11830 = c.fn->held_()[2]; const Value n3_11840 = c.fn->held_()[3]; const Value c2_11827 = c.fn->held_()[4]; const Value look7_11837 = c.fn->held_()[5]; const Value K_11825 = c.fn->held_()[6]; const Value box10_11835 = c.fn->held_()[7]; const Value out8_11836 = c.fn->held_()[8];  Value x_11875 = c[0]; Value q2_11876 = c[1]; 
return ({ double t12857 = (num(x_11875) - 1.0); Value t12858 = add(x_11875, Value(1.0)); f807(24.55, t12857, t12858, Value(function(w820, "", 1, {x_11875, P14_11838, q2_11876, css11_11829, mixc14_11830, n3_11840, c2_11827, look7_11837, K_11825}, 2)), box10_11835, out8_11836, c2_11827); });
}
// function 29310
Value w961(const Call& c) { (void)c;     Value a2_12276 = c[0]; 
return ({ const Value t14858 = a2_12276; ({ const Value t14859[] = {TX(898), Value(3.0)}; invoke(t14858, NM(902), SITE(9480), t14859, uint32_t(2)); }); });
}
// function 29512
Value w999(const Call& c) { (void)c;     Value S38_12353 = c[0]; 
return ({ Obj* t15334 = object(4); copyInto(t15334, ({ const Value t15335 = S38_12353; ({ const Value t15336[] = {({ const Value t15337 = S38_12353; ({ const Value t15338[] = {TX(876), TX(662), TX(876)}; invoke(t15337, NM(899), SITE(9813), t15338, uint32_t(3)); }); })}; invoke(t15335, NM(889), SITE(9814), t15336, uint32_t(1)); }); })); t15334->put(NM(112), TX(419)); t15334->put(NM(120), Value(1.0)); t15334->put(NM(113), TX(827)); Value{t15334}; });
}
// function 29595
Value w1014(const Call& c) { (void)c;     Value a2_12381 = c[0]; 
return ({ const Value t15512 = ({ 0.0; undefined; }); set(a2_12381, NM(10), t15512, SITE(9939)); t15512; });
}
// function 29628
static Sleeper g1022(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12393 = c[0]; 
Value a2_12394 = ({ const Value t15569 = S37_12393; ({ const Value t15570[] = {TX(708), TX(35)}; invoke(t15569, NM(900), SITE(9973), t15570, uint32_t(2)); }); }); Value b_12395 = ({ const Value t15571 = S37_12393; ({ const Value t15572[] = {TX(902), TX(32)}; invoke(t15571, NM(900), SITE(9974), t15572, uint32_t(2)); }); }); Value t_12396 = ({ const Value t15573 = S37_12393; ({ const Value t15574[] = {TX(1034), add(get(S37_12393, NM(0), SITE(9975)), Value(0.5)), add(get(S37_12393, NM(88), SITE(9976)), Value(0.03)), made(SHAPE(183), {TX(371)})}; invoke(t15573, NM(907), SITE(9977), t15574, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t15575 = S37_12393; ({ const Value t15576[] = {({ const Value t15577 = a2_12394; ({ const Value t15578[] = {Value((num(get(S37_12393, NM(0), SITE(9978))) - 0.1)), get(S37_12393, NM(88), SITE(9979))}; invoke(t15577, NM(898), SITE(9980), t15578, uint32_t(2)); }); }), ({ const Value t15579 = b_12395; ({ const Value t15580[] = {add(get(S37_12393, NM(0), SITE(9981)), Value(0.5)), get(S37_12393, NM(88), SITE(9982))}; invoke(t15579, NM(898), SITE(9983), t15580, uint32_t(2)); }); })}; invoke(t15575, NM(240), SITE(9984), t15576, uint32_t(2)); }); })});
(void)({ const double t15581 = (-1.0); set(b_12395, NM(96), Value(t15581), SITE(9985)); t15581; });
(void)({ const Value t15583 = ({ const Value t15582 = TX(856); set(b_12395, NM(95), t15582, SITE(9986)); t15582; }); set(b_12395, NM(438), t15583, SITE(9987)); t15583; });
(void)({ const double t15584 = 1.0; set(a2_12394, NM(96), Value(t15584), SITE(9988)); t15584; });
{ double i_12397 = 0.0;
for (; (i_12397 < 4.0); (i_12397 = (i_12397 + 1.0))) {
{
(void)(co_await Each{({ const Value t15586 = S37_12393; ({ const Value t15587[] = {({ const Value t15588 = a2_12394; ({ const Value t15589[] = {TX(779), Value(5.0), made(SHAPE(98), {TX(771)})}; invoke(t15588, NM(902), SITE(9989), t15589, uint32_t(3)); }); }), ({ const Value t15590 = b_12395; ({ const Value t15591[] = {({ const Value t15592 = S37_12393; ({ const Value t15593[] = {TX(856), TX(1000)}; invoke(t15592, NM(899), SITE(9990), t15593, uint32_t(2)); }); }), Value(5.0), made(SHAPE(98), {TX(683)})}; invoke(t15590, NM(902), SITE(9991), t15591, uint32_t(3)); }); })}; invoke(t15586, NM(240), SITE(9992), t15587, uint32_t(2)); }); })});
}
} }
(void)({ const double t15594 = 0.0; set(b_12395, NM(438), Value(t15594), SITE(9993)); t15594; });
(void)({ const Value t15595 = S37_12393; ({ const Value t15596[] = {TX(941), Value((-24.0)), b_12395}; invoke(t15595, NM(882), SITE(9994), t15596, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15597 = S37_12393; ({ const Value t15598[] = {({ const Value t15599 = a2_12394; ({ const Value t15600[] = {TX(806), Value(2.0)}; invoke(t15599, NM(902), SITE(9995), t15600, uint32_t(2)); }); }), ({ const Value t15601 = b_12395; ({ const Value t15602[] = {TX(173), Value(1.0)}; invoke(t15601, NM(902), SITE(9996), t15602, uint32_t(2)); }); })}; invoke(t15597, NM(240), SITE(9997), t15598, uint32_t(2)); }); })});
(void)({ const bool t15603 = true; set(t_12396, NM(908), Value(t15603), SITE(9998)); t15603; });
(void)(co_await Each{({ const Value t15604 = S37_12393; ({ const Value t15605[] = {({ const Value t15606 = a2_12394; ({ const Value t15607[] = {Value((-1.0))}; invoke(t15606, NM(904), SITE(9999), t15607, uint32_t(1)); }); }), ({ const Value t15608 = b_12395; ({ const Value t15609[] = {Value(1.0)}; invoke(t15608, NM(904), SITE(10000), t15609, uint32_t(1)); }); })}; invoke(t15604, NM(240), SITE(10001), t15605, uint32_t(2)); }); })});
co_return undefined;
}
Value w1022(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1022(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29733
static Sleeper g1041(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12437 = c[0]; 
Value a2_12438 = ({ const Value t15861 = S37_12437; ({ const Value t15862[] = {({ const Value t15863 = S37_12437; ({ const Value t15864[] = {TX(662), made(SHAPE(207), {TX(1047), TX(1047), Value(1.0), Value(1.0), Value(6.0), TX(1048), Value(0.0), Value(0.0), Value(0.0), Value(0.8)})}; invoke(t15863, NM(889), SITE(10152), t15864, uint32_t(2)); }); }), TX(35)}; invoke(t15861, NM(900), SITE(10153), t15862, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15865 = a2_12438; ({ const Value t15866[] = {get(S37_12437, NM(0), SITE(10154)), get(S37_12437, NM(88), SITE(10155))}; invoke(t15865, NM(898), SITE(10156), t15866, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15867 = a2_12438; ({ const Value t15868[] = {TX(1049), Value(6.0)}; invoke(t15867, NM(902), SITE(10157), t15868, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15869 = a2_12438; ({ const Value t15870[] = {TX(898), Value(3.4)}; invoke(t15869, NM(902), SITE(10158), t15870, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15871 = a2_12438; ({ const Value t15872[] = {Value(1.0)}; invoke(t15871, NM(904), SITE(10159), t15872, uint32_t(1)); }); })});
co_return undefined;
}
Value w1041(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1041(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30052
Value w1083(const Call& c) { (void)c;     Value b_12534 = c[0]; 
return ({ const Value t16582 = b_12534; invoke(t16582, NM(904), SITE(10602), nullptr, uint32_t(0)); });
}
// function 31015
Value w1189(const Call& c) { (void)c;   const Value b_12764 = c.fn->held_()[0]; const Value S37_12758 = c.fn->held_()[1];  Value q2_12768 = c[0]; Value i_12769 = c[1]; 
return ({ const Value t18601 = q2_12768; ({ const Value t18602[] = {({ Value t18603 = add(get(b_12764, NM(0), SITE(12043)), Value(0.7)); add(t18603, Value((num(i_12769) * 0.8))); }), get(S37_12758, NM(88), SITE(12044))}; invoke(t18601, NM(898), SITE(12045), t18602, uint32_t(2)); }); });
}
// function 33759
static Sleeper g1374(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13348 = c[0]; 
Value l_13349 = ({ const Value t22184[] = {S37_13348, listed({TX(16), TX(661), TX(876), TX(662)}), Value(4.0)}; call(G.group4_997, undefined, t22184, uint32_t(3)); });
(void)({ const Value t22185 = l_13349; ({ const Value t22186[] = {Value(function(w1375, "", 1, {}, 2))}; invoke(t22185, NM(12), SITE(14317), t22186, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22187 = S37_13348; ({ Arr* t22188 = array(1); spread(t22188, ({ const Value t22189 = l_13349; ({ const Value t22190[] = {Value(function(w1376, "", 2, {S37_13348}, 2))}; invoke(t22189, NM(41), SITE(14318), t22190, uint32_t(1)); }); })); const Value t22188r = invoke(t22187, NM(240), SITE(14319), t22188->a, uint32_t(t22188->n)); keep(t22188); t22188r; }); })});
(void)({ const Value t22191 = l_13349; ({ const Value t22192[] = {Value(function(w1377, "", 1, {}, 2))}; invoke(t22191, NM(12), SITE(14320), t22192, uint32_t(1)); }); });
for (Walk t22193(listed({TX(250), TX(1025), TX(780), TX(805), TX(720), TX(1025), TX(898)})); t22193.next();) { Value p_13354 = t22193.now();
(void)(co_await Each{({ const Value t22194 = S37_13348; ({ Arr* t22195 = array(1); spread(t22195, ({ const Value t22196 = l_13349; ({ const Value t22197[] = {Value(function(w1378, "", 2, {S37_13348, p_13354}, 2))}; invoke(t22196, NM(41), SITE(14321), t22197, uint32_t(1)); }); })); const Value t22195r = invoke(t22194, NM(240), SITE(14322), t22195->a, uint32_t(t22195->n)); keep(t22195); t22195r; }); })});
}
(void)(co_await Each{({ const Value t22198 = S37_13348; ({ Arr* t22199 = array(1); spread(t22199, ({ const Value t22200 = l_13349; ({ const Value t22201[] = {Value(function(w1380, "", 2, {}, 2))}; invoke(t22200, NM(41), SITE(14323), t22201, uint32_t(1)); }); })); const Value t22199r = invoke(t22198, NM(240), SITE(14324), t22199->a, uint32_t(t22199->n)); keep(t22199); t22199r; }); })});
co_return undefined;
}
Value w1374(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1374(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33854
Value w1389(const Call& c) { (void)c;     Value a2_13389 = c[0]; 
return ({ const Value t22434 = a2_13389; ({ const Value t22435[] = {TX(50), Value(4.0)}; invoke(t22434, NM(902), SITE(14492), t22435, uint32_t(2)); }); });
}
// function 33953
Value w1413(const Call& c) { (void)c;     Value a2_13438 = c[0]; Value i_13439 = c[1]; 
return ({ const Value t22672 = a2_13438; ({ const Value t22673[] = {(truthy(i_13439) ? TX(50) : TX(459)), Value(3.0)}; invoke(t22672, NM(902), SITE(14642), t22673, uint32_t(2)); }); });
}
// function 45444
Value w1687(const Call& c) { (void)c;   const Value z_15887 = c.fn->held_()[0]; const Value f3_15780 = c.fn->held_()[1]; const Value dz_15781 = c.fn->held_()[2]; const Value r_15882 = c.fn->held_()[3]; const double id_15906 = num(c.fn->held_()[4]); const double seed2_15907 = num(c.fn->held_()[5]); const Value stay_15794 = c.fn->held_()[6]; const Value X_15904 = c.fn->held_()[7]; const double m3_15888 = num(c.fn->held_()[8]); const Value carX_15787 = c.fn->held_()[9]; const double at14_15901 = num(c.fn->held_()[10]); const double dr_15892 = num(c.fn->held_()[11]); const Value s2_15782 = c.fn->held_()[12]; const double come_15905 = num(c.fn->held_()[13]); const Value yh_15779 = c.fn->held_()[14]; const Value box10_15776 = c.fn->held_()[15]; const double soon2_15799 = num(c.fn->held_()[16]); const Value right_15777 = c.fn->held_()[17]; const Value here3_15785 = c.fn->held_()[18]; const double clear2_15792 = num(c.fn->held_()[19]); const Value L2_15775 = c.fn->held_()[20]; const Value H6_15788 = c.fn->held_()[21]; const Value K_15773 = c.fn->held_()[22]; const Value cx_15790 = c.fn->held_()[23]; const Value rain2_15793 = c.fn->held_()[24]; Box* SPOT2_15808 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* drawn_15803 = reinterpret_cast<Box*>(c.fn->held_()[26].b); const Value time_15784 = c.fn->held_()[27]; const Value c2_15774 = c.fn->held_()[28];  Value q2_15926 = c[0]; Value n3_15927 = c[1]; 
if (less(element(q2_15926, 2.0), Value(0.0), 2)) {
(void)f1685(q2_15926, n3_15927, z_15887, f3_15780, dz_15781, r_15882, id_15906, seed2_15907, stay_15794, X_15904, m3_15888, carX_15787, at14_15901, dr_15892, s2_15782, come_15905, yh_15779, box10_15776, soon2_15799, right_15777, here3_15785, clear2_15792, L2_15775, H6_15788, K_15773, cx_15790, rain2_15793, SPOT2_15808, drawn_15803, time_15784, c2_15774);
}
return undefined;
}
// flash 45468
Value f1689(Value K_15948, Value H6_15949, Value q2_15950, double i_15951, double x_15952, double y_15953, double W8_15954, double T4_15955, double al_15956) { Globals& G = *now_; 
const Value t28323 = K_15948; needObject(t28323); Value c2_15957 = get(t28323, NM(110), SITE(18482)); Value L2_15958 = get(t28323, NM(154), SITE(18483)); Value time_15959 = get(t28323, NM(105), SITE(18484)); Value dark4_15960 = ({ const Value t28324[] = {get(L2_15958, NM(189), SITE(18485)), Value(0.25), Value(0.8)}; call(G.ease_28, undefined, t28324, uint32_t(3)); });
if (less(dark4_15960, Value(0.05), 0)) {
return undefined;
}
double P14_15961 = 5.5; double n3_15962 = std::floor(num(({ double t28326 = (num(time_15959) / P14_15961); add(Value(t28326), ({ const Value t28325[] = {get(H6_15949, NM(86), SITE(18486)), Value(3301.0), Value(i_15951)}; call(G.hash_29, undefined, t28325, uint32_t(3)); })); }))); double u_15963 = ({ double t28330 = ((num(({ double t28328 = (num(time_15959) / P14_15961); add(Value(t28328), ({ const Value t28327[] = {get(H6_15949, NM(86), SITE(18487)), Value(3301.0), Value(i_15951)}; call(G.hash_29, undefined, t28327, uint32_t(3)); })); })) - n3_15962) * P14_15961); (t28330 - (4.0 * num(({ const Value t28329[] = {get(H6_15949, NM(86), SITE(18488)), Value(3302.0), Value(i_15951), Value(n3_15962)}; call(G.hash_29, undefined, t28329, uint32_t(4)); })))); });
if (((less(({ const Value t28331[] = {get(H6_15949, NM(86), SITE(18489)), Value(3303.0), Value(i_15951), Value(n3_15962)}; call(G.hash_29, undefined, t28331, uint32_t(4)); }), Value(0.62), 1) || (u_15963 < 0.0)) || (u_15963 > 0.7))) {
return undefined;
}
double k_15964 = ({ double t28338 = ({ double t28336 = (num(({ const Value t28332[] = {Value(u_15963), Value(0.0), Value(0.05)}; call(G.ease_28, undefined, t28332, uint32_t(3)); })) * std::exp(((-u_15963) * 6.0))); (t28336 * (1.0 - ({ double t28335 = (0.6 * num(({ const Value t28333[] = {Value(u_15963), Value(0.08), Value(0.12)}; call(G.ease_28, undefined, t28333, uint32_t(3)); }))); (t28335 * (1.0 - num(({ const Value t28334[] = {Value(u_15963), Value(0.14), Value(0.19)}; call(G.ease_28, undefined, t28334, uint32_t(3)); })))); }))); }); (t28338 + ((0.55 * num(({ const Value t28337[] = {Value(u_15963), Value(0.3), Value(0.35)}; call(G.ease_28, undefined, t28337, uint32_t(3)); }))) * std::exp(((-(Jmax(0.3, u_15963) - 0.3)) * 9.0)))); });
if ((!truthy(get(q2_15950, NM(1187), SITE(18490))) || ({ Value t28339 = get(get(q2_15950, NM(1187), SITE(18491)), NM(274), SITE(18492)); !equal(t28339, get(q2_15950, NM(75), SITE(18493))); }))) {
{
double n4_15965 = 144.0; double m3_15966 = 96.0; Value e_15967 = ({ Value t28346 = ({ Value t28341; t28341 = ({ const Value t28342 = get(q2_15950, NM(1187), SITE(18494)); if (t28342.none()) goto L28340; get(t28342, NM(653), SITE(18495)); }); L28340: t28341; }); f1665(Value(n4_15965), Value(m3_15966), t28346, ({ Value t28344; t28344 = ({ const Value t28345 = get(q2_15950, NM(1187), SITE(18496)); if (t28345.none()) goto L28343; get(t28345, NM(201), SITE(18497)); }); L28343: t28344; })); }); Value g_15968 = get(e_15967, NM(201), SITE(18498));
(void)({ const Value t28347 = made(SHAPE(317), {get(e_15967, NM(653), SITE(18499)), g_15968, get(q2_15950, NM(75), SITE(18500))}); set(q2_15950, NM(1187), t28347, SITE(18501)); t28347; });
Value d_15969 = ({ Value t28349; t28349 = ({ const Value t28350 = g_15968; const Value t28351 = get(t28350, NM(606), SITE(18502)); if (t28351.none()) goto L28348; ({ const Value t28352[] = {Value(n4_15965), Value(m3_15966)}; call(t28351, t28350, t28352, uint32_t(2)); }); }); L28348: t28349; });
if (!truthy(({ Value t28354; t28354 = ({ const Value t28355 = d_15969; if (t28355.none()) goto L28353; get(t28355, NM(607), SITE(18503)); }); L28353: t28354; }))) {
return undefined;
}
Value at14_15970 = ({ const Value t28356[] = {get(q2_15950, NM(86), SITE(18504)), Value(3304.0)}; call(G.hash_29, undefined, t28356, uint32_t(2)); }); double X_15971 = (0.5 + (0.16 * num(at14_15970))); double Y_15972 = (0.42 + (0.2 * num(({ const Value t28357[] = {get(q2_15950, NM(86), SITE(18505)), Value(3305.0)}; call(G.hash_29, undefined, t28357, uint32_t(2)); }))));
{ double j_15973 = 0.0;
for (; (j_15973 < m3_15966); (j_15973 = (j_15973 + 1.0))) {
{ double l_15974 = 0.0;
for (; (l_15974 < n4_15965); (l_15974 = (l_15974 + 1.0))) {
{
double o_15975 = (({ double t28363 = ({ double t28361 = double(i32((({ double t28360 = j_15973; (t28360 * num(get(q2_15950, NM(1134), SITE(18506)))); }) / m3_15966)) | i32(0.0)); (t28361 * num(get(q2_15950, NM(594), SITE(18507)))); }); (t28363 + double(i32((({ double t28362 = l_15974; (t28362 * num(get(q2_15950, NM(594), SITE(18508)))); }) / n4_15965)) | i32(0.0))); }) * 4.0); double u2_15976 = ((l_15974 / n4_15965) - X_15971); double v_15977 = (((j_15973 / m3_15966) - Y_15972) * 0.8); double d2_15978 = (((u2_15976 * u2_15976) * 1.5) + (v_15977 * v_15977)); double w_15979 = (((0.72 * std::exp(((-d2_15978) * 60.0))) + (0.3 * std::exp(((-d2_15978) * 16.0)))) - 0.012); double p_15980 = (({ double t28364 = (j_15973 * n4_15965); (t28364 + l_15974); }) * 4.0); Value b_15981 = ({ const Value t28365[] = {Value((w_15979 * ({ double t28367 = ({ double t28366 = (0.62 + ((0.55 * (num(element(get(q2_15950, NM(75), SITE(18509)), (o_15975 + 2.0))) - 128.0)) / 128.0)); (t28366 + ((0.35 * std::fabs((num(element(get(q2_15950, NM(75), SITE(18510)), (o_15975 + 1.0))) - 128.0))) / 128.0)); }); (t28367 + (0.25 * (1.0 - (num(element(get(q2_15950, NM(75), SITE(18511)), (o_15975 + 3.0))) / 255.0)))); }))), Value(0.0), Value(0.8)}; call(G.clamp_25, undefined, t28365, uint32_t(3)); });
(void)({ Value t28369 = get(d_15969, NM(607), SITE(18512)); ({ const double t28368 = (196.0 + (55.0 * num(b_15981))); put(t28369, Value(p_15980), Value(t28368)); t28368; }); });
(void)({ Value t28371 = get(d_15969, NM(607), SITE(18513)); ({ const double t28370 = (186.0 + (60.0 * num(b_15981))); put(t28371, Value((p_15980 + 1.0)), Value(t28370)); t28370; }); });
(void)({ Value t28373 = get(d_15969, NM(607), SITE(18514)); ({ const double t28372 = (236.0 + (18.0 * num(b_15981))); put(t28373, Value((p_15980 + 2.0)), Value(t28372)); t28372; }); });
(void)({ Value t28375 = get(d_15969, NM(607), SITE(18516)); ({ const double t28374 = (num(element(get(q2_15950, NM(75), SITE(18515)), o_15975)) * num(b_15981)); put(t28375, Value((p_15980 + 3.0)), Value(t28374)); t28374; }); });
}
} }
} }
(void)({ const Value t28376 = g_15968; ({ const Value t28377[] = {d_15969, Value(0.0), Value(0.0)}; invoke(t28376, NM(608), SITE(18517), t28377, uint32_t(3)); }); });
}
}
(void)({ const Value t28379 = ({ const Value t28378[] = {Value((((0.8 * k_15964) * num(dark4_15960)) * al_15956))}; call(G.clamp_25, undefined, t28378, uint32_t(1)); }); set(c2_15957, NM(163), t28379, SITE(18518)); t28379; });
(void)({ const Value t28380 = c2_15957; ({ const Value t28381[] = {get(get(q2_15950, NM(1187), SITE(18519)), NM(653), SITE(18520)), Value(x_15952), Value(y_15953), Value(W8_15954), Value(T4_15955)}; invoke(t28380, NM(164), SITE(18521), t28381, uint32_t(5)); }); });
(void)({ const double t28382 = 1.0; set(c2_15957, NM(163), Value(t28382), SITE(18522)); t28382; });
return undefined;
}
// function 48972
Value w1733(const Call& c) { (void)c;     Value p2_16248 = c[0]; 
return ({ const Value t28922 = p2_16248; ({ const Value t28923[] = {TX(1665), Value(0.0), TX(1666), Value(0.012)}; invoke(t28922, NM(766), SITE(18846), t28923, uint32_t(4)); }); });
}
// cutface 49297
Value f1739(Value K_16288, Value q2_16289, Value o_16290) { Globals& G = *now_; 
const Value t29066 = K_16288; needObject(t29066); Value c2_16291 = get(t29066, NM(110), SITE(18923)); Value css11_16292 = get(t29066, NM(198), SITE(18924)); Value mixc14_16293 = get(t29066, NM(199), SITE(18925)); Value L2_16294 = get(t29066, NM(154), SITE(18926)); Value PX_16295 = get(t29066, NM(268), SITE(18927)); Value PY_16296 = get(t29066, NM(269), SITE(18928)); Value world_16297 = get(t29066, NM(101), SITE(18929)); Value frost_16298 = get(t29066, NM(253), SITE(18930)); Value white2_16299 = get(t29066, NM(307), SITE(18931)); const Value t29067 = o_16290; needObject(t29067); Value pts3_16300 = get(t29067, NM(310), SITE(18932)); Value z_16301 = get(t29067, NM(88), SITE(18933)); Value m3_16302 = get(t29067, NM(200), SITE(18934)); Value a2_16303 = get(t29067, NM(75), SITE(18935)); Value b_16304 = get(t29067, NM(76), SITE(18936)); Value top2_16305 = get(t29067, NM(38), SITE(18937)); Value col_16306 = get(t29067, NM(156), SITE(18938)); Value ground4_16307 = get(t29067, NM(342), SITE(18939)); Value sno_16308 = get(t29067, NM(1261), SITE(18940)); Value crisp_16309 = get(t29067, NM(1262), SITE(18941)); Value blur3_16310 = get(t29067, NM(1263), SITE(18942)); bool soil_16311 = ({ Value t29069 = ({ const Value t29068[] = {get(get(world_16297, NM(63), SITE(18943)), NM(1), SITE(18944)), get(q2_16289, NM(9), SITE(18945))}; call(G.soilOf2_1435, undefined, t29068, uint32_t(2)); }); !equal(t29069, ({ 0.0; undefined; })); }); Value sd_16312 = get(world_16297, NM(86), SITE(18946)); Value dip2_16314 = (soil_16311 ? Value(0.0) : get(q2_16289, NM(821), SITE(18947))); double mid6_16315 = (num(({ Value t29070 = get(q2_16289, NM(75), SITE(18948)); add(t29070, get(q2_16289, NM(76), SITE(18949))); })) / 2.0); double day17_16316 = (0.3 + (0.7 * num(get(L2_16294, NM(231), SITE(18950))))); double high4_16317 = ((num(get(q2_16289, NM(407), SITE(18951))) * 1.35) + 0.4);
double yt_16318 = 1000000000.0; double yb_16319 = (-1000000000.0);
for (Walk t29071(pts3_16300); t29071.next();) { Value p_16329 = t29071.now();
{
(void)(yt_16318 = ({ double t29073 = yt_16318; Jmin(t29073, ({ Value t29072 = element(p_16329, 1.0); (num(t29072) - num(element(p_16329, 2.0))); })); }));
(void)(yb_16319 = ({ double t29074 = yb_16319; Jmax(t29074, num(element(p_16329, 1.0))); }));
}
}
Value x02_16320 = element(element(pts3_16300, 0.0), 0.0); Value x12_16321 = element(({ const Value t29075 = pts3_16300; ({ const Value t29076[] = {Value((-1.0))}; invoke(t29075, NM(6), SITE(18952), t29076, uint32_t(1)); }); }), 0.0);
{
Value g_16330 = ({ const Value t29077 = c2_16291; ({ const Value t29078[] = {Value(0.0), Value(yt_16318), Value(0.0), Value(yb_16319)}; invoke(t29077, NM(233), SITE(18953), t29078, uint32_t(4)); }); });
(void)({ const Value t29079 = g_16330; ({ const Value t29080[] = {Value(0.0), ({ const Value t29081[] = {({ const Value t29082[] = {col_16306, listed({Value(226.0), Value(208.0), Value(176.0)}), Value(0.1)}; call(mixc14_16293, undefined, t29082, uint32_t(3)); }), Value((0.55 * day17_16316))}; call(css11_16292, undefined, t29081, uint32_t(2)); })}; invoke(t29079, NM(234), SITE(18954), t29080, uint32_t(2)); }); });
(void)({ const Value t29083 = g_16330; ({ const Value t29084[] = {Value(0.45), ({ const Value t29085[] = {col_16306, Value(0.0)}; call(css11_16292, undefined, t29085, uint32_t(2)); })}; invoke(t29083, NM(234), SITE(18955), t29084, uint32_t(2)); }); });
(void)({ const Value t29086 = g_16330; ({ const Value t29087[] = {Value(1.0), ({ const Value t29088[] = {({ const Value t29089[] = {col_16306, G.BLACK6_1433, Value(0.55)}; call(mixc14_16293, undefined, t29089, uint32_t(3)); }), Value(0.62)}; call(css11_16292, undefined, t29088, uint32_t(2)); })}; invoke(t29086, NM(234), SITE(18956), t29087, uint32_t(2)); }); });
(void)({ const Value t29090 = g_16330; set(c2_16291, NM(49), t29090, SITE(18957)); t29090; });
(void)({ const Value t29091 = c2_16291; ({ const Value t29092[] = {x02_16320, Value((yt_16318 - 1.0)), Value((num(x12_16321) - num(x02_16320))), Value((({ double t29093 = yb_16319; (t29093 - yt_16318); }) + 4.0))}; invoke(t29091, NM(243), SITE(18958), t29092, uint32_t(4)); }); });
}

if (soil_16311) {
{
double v_16337 = (1.1 + (2.2 * num(({ const Value t29094[] = {get(q2_16289, NM(92), SITE(18959)), Value(31.0)}; call(G.hash_29, undefined, t29094, uint32_t(2)); }))));
(void)({ Value t29097 = Value(function(w1743, "", 1, {Value(v_16337), sd_16312, m3_16302}, 2)); Value t29098 = Value(function(w1744, "", 1, {sd_16312}, 2)); f1741(t29097, t29098, ({ const Value t29095[] = {({ const Value t29096[] = {col_16306, listed({Value(92.0), Value(74.0), Value(58.0)}), Value(0.6)}; call(mixc14_16293, undefined, t29096, uint32_t(3)); }), Value((0.3 * day17_16316))}; call(css11_16292, undefined, t29095, uint32_t(2)); }), c2_16291, pts3_16300, m3_16302); });
if (less(({ const Value t29099[] = {get(q2_16289, NM(92), SITE(18960)), Value(32.0)}; call(G.hash_29, undefined, t29099, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ Value t29102 = Value(function(w1745, "", 1, {Value(v_16337), sd_16312, m3_16302}, 2)); Value t29103 = Value(function(w1746, "", 1, {sd_16312}, 2)); f1741(t29102, t29103, ({ const Value t29100[] = {({ const Value t29101[] = {col_16306, listed({Value(214.0), Value(180.0), Value(124.0)}), Value(0.55)}; call(mixc14_16293, undefined, t29101, uint32_t(3)); }), Value((0.3 * day17_16316))}; call(css11_16292, undefined, t29100, uint32_t(2)); }), c2_16291, pts3_16300, m3_16302); });
}
}
} else {
{ Box* e_16342 = box(Value((-9.0)));
for (bool t29104 = false;; t29104 = true) { if (t29104) { e_16342 = box(e_16342->v); (e_16342->v = Value((num(e_16342->v) + 1.0)));
 } if (!less(e_16342->v, Value(14.0), 0)) break;
{
double base9_16343 = ({ double t29106 = (num(e_16342->v) * 1.35); (t29106 + (0.7 * num(({ const Value t29105[] = {get(q2_16289, NM(92), SITE(18961)), e_16342->v}; call(G.hash_29, undefined, t29105, uint32_t(2)); })))); }); Value t_16344 = ({ const Value t29107[] = {get(q2_16289, NM(92), SITE(18962)), e_16342->v, Value(2.0)}; call(G.hash_29, undefined, t29107, uint32_t(3)); });
(void)({ Value t29111 = Value(function(w1747, "", 1, {Value(base9_16343), Value(mid6_16315), dip2_16314, sd_16312, Value(reinterpret_cast<uint64_t>(e_16342), 0), m3_16302}, 2)); Value t29112 = Value(function(w1748, "", 1, {t_16344, sd_16312, Value(reinterpret_cast<uint64_t>(e_16342), 0)}, 2)); f1741(t29111, t29112, ({ const Value t29108[] = {(less(t_16344, Value(0.5), 0) ? ({ const Value t29109[] = {col_16306, G.BLACK6_1433, Value(0.4)}; call(mixc14_16293, undefined, t29109, uint32_t(3)); }) : ({ const Value t29110[] = {col_16306, listed({Value(222.0), Value(204.0), Value(172.0)}), Value(0.42)}; call(mixc14_16293, undefined, t29110, uint32_t(3)); })), Value(((0.1 + ((0.22 * std::fabs((num(t_16344) - 0.5))) * 2.0)) * day17_16316))}; call(css11_16292, undefined, t29108, uint32_t(2)); }), c2_16291, pts3_16300, m3_16302); });
}
} }
}
double side7_16323 = ({ Value t29117 = ({ const Value t29113[] = {({ const Value t29114 = get(L2_16294, NM(91), SITE(18963)); truthy(t29114) ? t29114 : Value(0.0); }), Value((-1.0)), Value(1.0)}; call(G.clamp_25, undefined, t29113, uint32_t(3)); }); (num(t29117) * num(({ const Value t29115[] = {add(({ const Value t29116 = get(L2_16294, NM(254), SITE(18964)); truthy(t29116) ? t29116 : Value(0.0); }), Value(0.3))}; call(G.clamp_25, undefined, t29115, uint32_t(1)); }))); }); double see3_16324 = ((0.4 + (0.6 * num(crisp_16309))) * day17_16316); Value tones_16325 = listed({Value(array()), Value(array())});
if (!soil_16311) {
{
double G15_16353 = 3.4; Value joints_16354 = Value(array());
{ double e_16357 = (-9.0);
for (; (e_16357 < 14.0); (e_16357 = (e_16357 + 1.0))) {
{ double i_16358 = (std::floor((num(a2_16303) / G15_16353)) - 1.0);
for (; ({ double t29120 = i_16358; (t29120 <= (num(b_16304) / G15_16353)); }); (i_16358 = (i_16358 + 1.0))) {
{
Value R3_16359 = ({ const Value t29121[] = {get(q2_16289, NM(92), SITE(18965)), Value(e_16357), Value(i_16358)}; call(G.hash_29, undefined, t29121, uint32_t(3)); });
if (less(R3_16359, Value(0.3), 1)) {
{
if (less(R3_16359, Value(0.62), 0)) {
(void)({ const Value t29122 = joints_16354; ({ const Value t29123[] = {listed({Value((({ double t29125 = i_16358; (t29125 + (0.5 * num(({ const Value t29124[] = {add(sd_16312, Value(e_16357)), Value(1090.0), Value(i_16358)}; call(G.hash_29, undefined, t29124, uint32_t(3)); })))); }) * G15_16353)), Value(e_16357), Value(((num(({ const Value t29126[] = {add(sd_16312, Value(e_16357)), Value(1092.0), Value(i_16358)}; call(G.hash_29, undefined, t29126, uint32_t(3)); })) - 0.5) * 0.5))})}; invoke(t29122, NM(5), SITE(18966), t29123, uint32_t(1)); }); });
}
continue;
}
}
double X_16360 = (({ double t29128 = i_16358; (t29128 + (0.5 * num(({ const Value t29127[] = {add(sd_16312, Value(e_16357)), Value(1090.0), Value(i_16358)}; call(G.hash_29, undefined, t29127, uint32_t(3)); })))); }) * G15_16353); double W8_16361 = (G15_16353 * (0.45 + (0.8 * num(({ const Value t29129[] = {add(sd_16312, Value(e_16357)), Value(1091.0), Value(i_16358)}; call(G.hash_29, undefined, t29129, uint32_t(3)); }))))); double lo_16362 = f1752(Value(e_16357), Value(X_16360), q2_16289, mid6_16315, dip2_16314, sd_16312); double hi_16363 = f1752(Value((e_16357 + 1.0)), Value(X_16360), q2_16289, mid6_16315, dip2_16314, sd_16312); double lean5_16364 = ((num(({ const Value t29130[] = {add(sd_16312, Value(e_16357)), Value(1092.0), Value(i_16358)}; call(G.hash_29, undefined, t29130, uint32_t(3)); })) - 0.5) * 0.5);
if ((((hi_16363 < 0.0) || (lo_16362 > high4_16317)) || ((hi_16363 - lo_16362) < 0.4))) {
continue;
}
double mid__16365 = (X_16360 + (W8_16361 * (0.35 + (0.3 * num(({ const Value t29131[] = {add(sd_16312, Value(e_16357)), Value(1093.0), Value(i_16358)}; call(G.hash_29, undefined, t29131, uint32_t(3)); }))))));
(void)({ const Value t29132 = element(tones_16325, (less(R3_16359, Value(0.15), 0) ? 0.0 : 1.0)); ({ const Value t29133[] = {listed({f1749(Value(X_16360), Value(lo_16362), PX_16295, z_16301, m3_16302, PY_16296, world_16297), f1749(Value(mid__16365), Value(f1752(Value(e_16357), Value(mid__16365), q2_16289, mid6_16315, dip2_16314, sd_16312)), PX_16295, z_16301, m3_16302, PY_16296, world_16297), f1749(Value((X_16360 + W8_16361)), Value(f1752(Value(e_16357), Value((X_16360 + W8_16361)), q2_16289, mid6_16315, dip2_16314, sd_16312)), PX_16295, z_16301, m3_16302, PY_16296, world_16297), f1749(Value(((X_16360 + W8_16361) + lean5_16364)), Value(f1752(Value((e_16357 + 1.0)), Value(((X_16360 + W8_16361) + lean5_16364)), q2_16289, mid6_16315, dip2_16314, sd_16312)), PX_16295, z_16301, m3_16302, PY_16296, world_16297), f1749(Value((X_16360 + lean5_16364)), Value(f1752(Value((e_16357 + 1.0)), Value((X_16360 + lean5_16364)), q2_16289, mid6_16315, dip2_16314, sd_16312)), PX_16295, z_16301, m3_16302, PY_16296, world_16297)})}; invoke(t29132, NM(5), SITE(18967), t29133, uint32_t(1)); }); });
}
} }
} }
{ Box* e_16366 = box(Value((-9.0)));
for (bool t29134 = false;; t29134 = true) { if (t29134) { e_16366 = box(e_16366->v); (e_16366->v = Value((num(e_16366->v) + 1.0)));
 } if (!less(e_16366->v, Value(14.0), 0)) break;
if (less(({ const Value t29135[] = {get(q2_16289, NM(92), SITE(18968)), e_16366->v, Value(5.0)}; call(G.hash_29, undefined, t29135, uint32_t(3)); }), Value(0.7), 0)) {
{

(void)({ const Value t29136 = c2_16291; invoke(t29136, NM(141), SITE(18969), nullptr, uint32_t(0)); });
(void)({ const Value t29137 = pts3_16300; ({ const Value t29138[] = {Value(function(w1754, "", 2, {c2_16291, Value(reinterpret_cast<uint64_t>(e_16366), 0), m3_16302, q2_16289, Value(mid6_16315), dip2_16314, sd_16312}, 2))}; invoke(t29137, NM(12), SITE(18970), t29138, uint32_t(1)); }); });
{ Value i_16371 = lengthOf(pts3_16300, SITE(18971));
for (; truthy(({ const double t29140 = num(i_16371); i_16371 = Value((t29140 - 1.0)); t29140; })); ) {
(void)({ const Value t29141 = c2_16291; ({ const Value t29142[] = {element(element(pts3_16300, i_16371), 0.0), Value(({ Value t29145 = element(element(pts3_16300, i_16371), 1.0); (num(t29145) - (({ double t29144 = ({ Value t29143 = e_16366->v; f1752(t29143, element(element(pts3_16300, i_16371), 3.0), q2_16289, mid6_16315, dip2_16314, sd_16312); }); (t29144 - f1753(element(element(pts3_16300, i_16371), 3.0), sd_16312, e_16366)); }) * num(m3_16302))); }))}; invoke(t29141, NM(147), SITE(18972), t29142, uint32_t(2)); }); });
} }
(void)({ const Value t29146 = c2_16291; invoke(t29146, NM(146), SITE(18973), nullptr, uint32_t(0)); });
(void)({ const Value t29149 = ({ const Value t29147[] = {({ const Value t29148[] = {col_16306, G.BLACK6_1433, Value(0.6)}; call(mixc14_16293, undefined, t29148, uint32_t(3)); }), Value((0.55 * see3_16324))}; call(css11_16292, undefined, t29147, uint32_t(2)); }); set(c2_16291, NM(49), t29149, SITE(18974)); t29149; });
(void)({ const Value t29150 = c2_16291; invoke(t29150, NM(143), SITE(18975), nullptr, uint32_t(0)); });
}
}
} }
(void)({ const Value t29151 = c2_16291; invoke(t29151, NM(141), SITE(18976), nullptr, uint32_t(0)); });
for (Walk t29152(joints_16354); t29152.next();) { const Value t29153 = listOf(t29152.now()); Value X_16372 = element(t29153, 0.0); Value e_16373 = element(t29153, 1.0); Value lean5_16374 = element(t29153, 2.0);
{
double v_16375 = f1752(e_16373, X_16372, q2_16289, mid6_16315, dip2_16314, sd_16312); double v2_16376 = ({ Value t29154 = add(e_16373, Value(1.0)); f1752(t29154, add(X_16372, lean5_16374), q2_16289, mid6_16315, dip2_16314, sd_16312); });
if (((v2_16376 < 0.0) || (v_16375 > high4_16317))) {
continue;
}
Value p_16377 = f1749(X_16372, Value(v_16375), PX_16295, z_16301, m3_16302, PY_16296, world_16297); Value q__16378 = f1749(add(add(X_16372, Value((num(lean5_16374) * 0.3))), Value(0.12)), Value(((v_16375 + v2_16376) / 2.0)), PX_16295, z_16301, m3_16302, PY_16296, world_16297); Value n3_16379 = f1749(add(X_16372, lean5_16374), Value(v2_16376), PX_16295, z_16301, m3_16302, PY_16296, world_16297);
(void)({ const Value t29155 = c2_16291; ({ const Value t29156[] = {element(p_16377, 0.0), element(p_16377, 1.0)}; invoke(t29155, NM(148), SITE(18977), t29156, uint32_t(2)); }); });
(void)({ const Value t29157 = c2_16291; ({ const Value t29158[] = {element(q__16378, 0.0), element(q__16378, 1.0)}; invoke(t29157, NM(147), SITE(18978), t29158, uint32_t(2)); }); });
(void)({ const Value t29159 = c2_16291; ({ const Value t29160[] = {element(n3_16379, 0.0), element(n3_16379, 1.0)}; invoke(t29159, NM(147), SITE(18979), t29160, uint32_t(2)); }); });
}
}
(void)({ const Value t29163 = ({ const Value t29161[] = {({ const Value t29162[] = {col_16306, G.BLACK6_1433, Value(0.5)}; call(mixc14_16293, undefined, t29162, uint32_t(3)); }), Value((0.5 * see3_16324))}; call(css11_16292, undefined, t29161, uint32_t(2)); }); set(c2_16291, NM(140), t29163, SITE(18980)); t29163; });
(void)({ const double t29164 = Jmax(0.6, (0.05 * num(m3_16302))); set(c2_16291, NM(144), Value(t29164), SITE(18981)); t29164; });
(void)({ const Value t29165 = c2_16291; invoke(t29165, NM(145), SITE(18982), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t29166 = c2_16291; invoke(t29166, NM(141), SITE(18983), nullptr, uint32_t(0)); });
double G15_16380 = 4.4;
{ double i_16381 = (std::floor((num(a2_16303) / G15_16380)) - 1.0);
for (; ({ double t29168 = i_16381; (t29168 <= ((num(b_16304) / G15_16380) + 1.0)); }); (i_16381 = (i_16381 + 1.0))) {
{
if (less(({ const Value t29169[] = {get(q2_16289, NM(92), SITE(18984)), Value(i_16381), Value(7.0)}; call(G.hash_29, undefined, t29169, uint32_t(3)); }), Value(0.55), 1)) {
continue;
}
double X_16382 = (({ double t29171 = i_16381; (t29171 + (0.7 * num(({ const Value t29170[] = {sd_16312, Value(1095.0), Value(i_16381)}; call(G.hash_29, undefined, t29170, uint32_t(3)); })))); }) * G15_16380); Value t_16383 = ({ const Value t29172[] = {Value(X_16382)}; call(top2_16305, undefined, t29172, uint32_t(1)); }); Value h4_16384 = ({ const Value t29173[] = {sd_16312, Value(1096.0), Value(i_16381)}; call(G.hash_29, undefined, t29173, uint32_t(3)); }); double H6_16385 = (num(t_16383) * (0.4 + (0.42 * num(({ const Value t29174[] = {sd_16312, Value(1097.0), Value(i_16381)}; call(G.hash_29, undefined, t29174, uint32_t(3)); }))))); double sw_16386 = (num(({ const Value t29175[] = {sd_16312, Value(1098.0), Value(i_16381)}; call(G.hash_29, undefined, t29175, uint32_t(3)); })) - 0.5); double w_16387 = (0.05 + (0.09 * num(h4_16384)));
if (less(t_16383, Value(2.0), 0)) {
continue;
}
Value P14_16388 = ({ const Value t29176 = listed({listed({Value((sw_16386 * 0.9)), Value(H6_16385)}), listed({Value(((sw_16386 * 0.5) + 0.16)), Value((H6_16385 * 0.74))}), listed({Value(((sw_16386 * 0.5) - 0.1)), Value((H6_16385 * 0.5))}), listed({Value(((sw_16386 * 0.1) + 0.12)), Value((H6_16385 * 0.25))}), listed({Value(0.0), Value(0.0)})}); ({ const Value t29177[] = {Value(function(w1755, "", 1, {Value(X_16382)}, 2))}; invoke(t29176, NM(41), SITE(18985), t29177, uint32_t(1)); }); });
(void)({ const Value t29178 = P14_16388; ({ const Value t29179[] = {Value(function(w1756, "", 2, {Value(w_16387), c2_16291, PX_16295, z_16301, m3_16302, PY_16296, world_16297}, 2))}; invoke(t29178, NM(12), SITE(18986), t29179, uint32_t(1)); }); });
{ double e_16395 = 4.0;
for (; (e_16395 >= 0.0); (e_16395 = (e_16395 - 1.0))) {
{
Value g_16396 = ({ Value t29182 = ({ Value t29181 = element(element(P14_16388, e_16395), 0.0); add(t29181, Value(((w_16387 * e_16395) / 4.0))); }); f1749(t29182, element(element(P14_16388, e_16395), 1.0), PX_16295, z_16301, m3_16302, PY_16296, world_16297); });
(void)({ const Value t29183 = c2_16291; ({ const Value t29184[] = {element(g_16396, 0.0), element(g_16396, 1.0)}; invoke(t29183, NM(147), SITE(18987), t29184, uint32_t(2)); }); });
}
} }
if (less(h4_16384, Value(0.45), 1)) {
{
Value u_16397 = ({ Value t29185 = element(element(P14_16388, 2.0), 0.0); f1749(t29185, element(element(P14_16388, 2.0), 1.0), PX_16295, z_16301, m3_16302, PY_16296, world_16297); }); Value v_16398 = f1749(Value((X_16382 + (((sw_16386 > 0.0) ? (-1.0) : 1.0) * (0.5 + (0.4 * num(h4_16384)))))), Value((H6_16385 * 0.8)), PX_16295, z_16301, m3_16302, PY_16296, world_16297); Value k_16399 = ({ Value t29186 = add(element(element(P14_16388, 2.0), 0.0), Value(0.1)); f1749(t29186, Value((num(element(element(P14_16388, 2.0), 1.0)) - 0.3)), PX_16295, z_16301, m3_16302, PY_16296, world_16297); });
(void)({ const Value t29187 = c2_16291; ({ const Value t29188[] = {element(u_16397, 0.0), element(u_16397, 1.0)}; invoke(t29187, NM(148), SITE(18988), t29188, uint32_t(2)); }); });
(void)({ const Value t29189 = c2_16291; ({ const Value t29190[] = {element(v_16398, 0.0), element(v_16398, 1.0)}; invoke(t29189, NM(147), SITE(18989), t29190, uint32_t(2)); }); });
(void)({ const Value t29191 = c2_16291; ({ const Value t29192[] = {element(k_16399, 0.0), element(k_16399, 1.0)}; invoke(t29191, NM(147), SITE(18990), t29192, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t29195 = ({ const Value t29193[] = {({ const Value t29194[] = {col_16306, G.BLACK6_1433, Value(0.45)}; call(mixc14_16293, undefined, t29194, uint32_t(3)); }), Value((0.38 * see3_16324))}; call(css11_16292, undefined, t29193, uint32_t(2)); }); set(c2_16291, NM(49), t29195, SITE(18991)); t29195; });
(void)({ const Value t29196 = c2_16291; invoke(t29196, NM(143), SITE(18992), nullptr, uint32_t(0)); });
for (Walk t29197(listed({Value(0.0), Value(1.0)})); t29197.next();) { Value o2_16400 = t29197.now();
{
(void)({ const Value t29198 = c2_16291; invoke(t29198, NM(141), SITE(18993), nullptr, uint32_t(0)); });
double G22_16401 = 7.5;
{ double i_16402 = (std::floor((num(a2_16303) / G22_16401)) - 1.0);
for (; ({ double t29200 = i_16402; (t29200 <= ((num(b_16304) / G22_16401) + 1.0)); }); (i_16402 = (i_16402 + 1.0))) {
{
if (less(({ const Value t29201[] = {get(q2_16289, NM(92), SITE(18994)), Value(i_16402), Value(8.0)}; call(G.hash_29, undefined, t29201, uint32_t(3)); }), Value(0.5), 1)) {
continue;
}
double X_16403 = (({ double t29203 = i_16402; (t29203 + (0.6 * num(({ const Value t29202[] = {sd_16312, Value(1099.0), Value(i_16402)}; call(G.hash_29, undefined, t29202, uint32_t(3)); })))); }) * G22_16401); Value t_16404 = ({ const Value t29204[] = {Value(X_16403)}; call(top2_16305, undefined, t29204, uint32_t(1)); }); double W8_16405 = (1.6 + (2.4 * num(({ const Value t29205[] = {sd_16312, Value(1100.0), Value(i_16402)}; call(G.hash_29, undefined, t29205, uint32_t(3)); })))); double H6_16406 = ({ double t29207 = (num(t_16404) * 0.5); Jmin(t29207, (W8_16405 * (0.24 + (0.16 * num(({ const Value t29206[] = {sd_16312, Value(1101.0), Value(i_16402)}; call(G.hash_29, undefined, t29206, uint32_t(3)); })))))); }); Value l_16407 = f1749(Value((X_16403 - W8_16405)), Value((-0.1)), PX_16295, z_16301, m3_16302, PY_16296, world_16297); Value r__16408 = f1749(Value((X_16403 + W8_16405)), Value((-0.1)), PX_16295, z_16301, m3_16302, PY_16296, world_16297); Value h4_16409 = f1749(Value(X_16403), Value(H6_16406), PX_16295, z_16301, m3_16302, PY_16296, world_16297); Value f__16410 = f1749(Value((X_16403 + (0.25 * W8_16405))), Value((-0.1)), PX_16295, z_16301, m3_16302, PY_16296, world_16297);
if (less(t_16404, Value(2.0), 0)) {
continue;
}
(void)({ const Value t29208 = c2_16291; ({ const Value t29209[] = {element(h4_16409, 0.0), element(h4_16409, 1.0)}; invoke(t29208, NM(148), SITE(18995), t29209, uint32_t(2)); }); });
if (equal(o2_16400, Value(((side7_16323 >= 0.0) ? 0.0 : 1.0)))) {
{
(void)({ const Value t29210 = c2_16291; ({ const Value t29211[] = {Value(({ Value t29212 = element(h4_16409, 0.0); (num(t29212) - ((W8_16405 * 0.42) * num(m3_16302))); })), element(h4_16409, 1.0), Value(({ Value t29213 = element(h4_16409, 0.0); (num(t29213) - ((W8_16405 * 0.55) * num(m3_16302))); })), ({ Value t29214 = element(h4_16409, 1.0); add(t29214, Value(((H6_16406 * 0.92) * num(m3_16302)))); }), element(l_16407, 0.0), element(l_16407, 1.0)}; invoke(t29210, NM(340), SITE(18996), t29211, uint32_t(6)); }); });
(void)({ const Value t29215 = c2_16291; ({ const Value t29216[] = {element(f__16410, 0.0), element(f__16410, 1.0)}; invoke(t29215, NM(147), SITE(18997), t29216, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t29217 = c2_16291; ({ const Value t29218[] = {({ Value t29219 = element(h4_16409, 0.0); add(t29219, Value(((W8_16405 * 0.42) * num(m3_16302)))); }), element(h4_16409, 1.0), ({ Value t29220 = element(h4_16409, 0.0); add(t29220, Value(((W8_16405 * 0.55) * num(m3_16302)))); }), ({ Value t29221 = element(h4_16409, 1.0); add(t29221, Value(((H6_16406 * 0.92) * num(m3_16302)))); }), element(r__16408, 0.0), element(r__16408, 1.0)}; invoke(t29217, NM(340), SITE(18998), t29218, uint32_t(6)); }); });
(void)({ const Value t29222 = c2_16291; ({ const Value t29223[] = {element(f__16410, 0.0), element(f__16410, 1.0)}; invoke(t29222, NM(147), SITE(18999), t29223, uint32_t(2)); }); });
}
}
(void)({ const Value t29224 = c2_16291; invoke(t29224, NM(146), SITE(19000), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t29228 = ({ const Value t29225[] = {(truthy(o2_16400) ? ({ const Value t29226[] = {col_16306, G.BLACK6_1433, Value(0.16)}; call(mixc14_16293, undefined, t29226, uint32_t(3)); }) : ({ const Value t29227[] = {col_16306, listed({Value(226.0), Value(204.0), Value(168.0)}), Value((0.13 * day17_16316))}; call(mixc14_16293, undefined, t29227, uint32_t(3)); })), Value(0.92)}; call(css11_16292, undefined, t29225, uint32_t(2)); }); set(c2_16291, NM(49), t29228, SITE(19001)); t29228; });
(void)({ const Value t29229 = c2_16291; invoke(t29229, NM(143), SITE(19002), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t29230 = tones_16325; ({ const Value t29231[] = {Value(function(w1757, "", 2, {Value(side7_16323), Value(see3_16324), c2_16291, css11_16292, mixc14_16293, col_16306}, 2))}; invoke(t29230, NM(12), SITE(19003), t29231, uint32_t(1)); }); });
if (less(crisp_16309, Value(0.04), 1)) {
{
Value deep4_16416 = ({ const Value t29232[] = {col_16306, G.BLACK6_1433, Value(0.52)}; call(mixc14_16293, undefined, t29232, uint32_t(3)); }); Value up6_16417 = listed({Value(226.0), Value(214.0), Value(190.0)});
if (!soil_16311) {
for (Walk t29233(listed({Value(0.0), Value(1.0)})); t29233.next();) { Value lit6_16429 = t29233.now();
{
(void)({ const Value t29234 = c2_16291; invoke(t29234, NM(141), SITE(19004), nullptr, uint32_t(0)); });
(void)f1759(3.1, 1020.0, 0.34, Value(function(w1760, "", 3, {sd_16312, m3_16302, lit6_16429, dip2_16314, c2_16291, PX_16295, z_16301, PY_16296, world_16297}, 2)), a2_16303, b_16304, sd_16312, top2_16305, q2_16289);
(void)({ const Value t29237 = ({ const Value t29235[] = {(truthy(lit6_16429) ? ({ const Value t29236[] = {col_16306, up6_16417, Value((0.4 * day17_16316))}; call(mixc14_16293, undefined, t29236, uint32_t(3)); }) : deep4_16416), Value(((truthy(lit6_16429) ? 0.35 : 0.62) * num(crisp_16309)))}; call(css11_16292, undefined, t29235, uint32_t(2)); }); set(c2_16291, NM(49), t29237, SITE(19005)); t29237; });
(void)({ const Value t29238 = c2_16291; invoke(t29238, NM(143), SITE(19006), nullptr, uint32_t(0)); });
}
}
}
if (soil_16311) {
{
Value S37_16440 = Value(array()); double line8_16441 = (1.1 + (2.2 * num(({ const Value t29239[] = {get(q2_16289, NM(92), SITE(19007)), Value(31.0)}; call(G.hash_29, undefined, t29239, uint32_t(2)); }))));
(void)f1759(0.62, 1030.0, 0.5, Value(function(w1761, "", 3, {sd_16312, Value(line8_16441), S37_16440}, 2)), a2_16303, b_16304, sd_16312, top2_16305, q2_16289);
(void)f1759(1.25, 1040.0, 0.55, Value(function(w1762, "", 3, {sd_16312, S37_16440}, 2)), a2_16303, b_16304, sd_16312, top2_16305, q2_16289);
Value tint4_16443 = listed({({ const Value t29240[] = {({ const Value t29241[] = {({ const Value t29242 = L2_16294; ({ const Value t29243[] = {listed({Value(150.0), Value(142.0), Value(128.0)})}; invoke(t29242, NM(237), SITE(19008), t29243, uint32_t(1)); }); }), Value(0.2)}; call(frost_16298, undefined, t29241, uint32_t(2)); }), col_16306, Value(0.35)}; call(mixc14_16293, undefined, t29240, uint32_t(3)); }), ({ const Value t29244[] = {({ const Value t29245[] = {({ const Value t29246 = L2_16294; ({ const Value t29247[] = {listed({Value(120.0), Value(112.0), Value(100.0)})}; invoke(t29246, NM(237), SITE(19009), t29247, uint32_t(1)); }); }), Value(0.2)}; call(frost_16298, undefined, t29245, uint32_t(2)); }), col_16306, Value(0.35)}; call(mixc14_16293, undefined, t29244, uint32_t(3)); })});
(void)({ const Value t29248 = c2_16291; invoke(t29248, NM(141), SITE(19010), nullptr, uint32_t(0)); });
for (Walk t29249(S37_16440); t29249.next();) { Value s2_16470 = t29249.now();
(void)f1763(s2_16470, 0.0, (num(element(s2_16470, 2.0)) * 0.28), 1.18, m3_16302, c2_16291, PX_16295, z_16301, PY_16296, world_16297);
}
(void)({ const Value t29251 = ({ const Value t29250[] = {deep4_16416, Value((0.55 * num(crisp_16309)))}; call(css11_16292, undefined, t29250, uint32_t(2)); }); set(c2_16291, NM(49), t29251, SITE(19011)); t29251; });
(void)({ const Value t29252 = c2_16291; invoke(t29252, NM(143), SITE(19012), nullptr, uint32_t(0)); });
for (Walk t29253(listed({Value(0.0), Value(1.0)})); t29253.next();) { Value e_16471 = t29253.now();
{
(void)({ const Value t29254 = c2_16291; invoke(t29254, NM(141), SITE(19013), nullptr, uint32_t(0)); });
for (Walk t29255(S37_16440); t29255.next();) { Value s2_16472 = t29255.now();
if (equal(Value(double(i32(num(element(s2_16472, 3.0))) & i32(1.0))), e_16471)) {
(void)f1763(s2_16472, 0.0, 0.0, 1.0, m3_16302, c2_16291, PX_16295, z_16301, PY_16296, world_16297);
}
}
(void)({ const Value t29257 = ({ const Value t29256[] = {element(tint4_16443, e_16471), crisp_16309}; call(css11_16292, undefined, t29256, uint32_t(2)); }); set(c2_16291, NM(49), t29257, SITE(19014)); t29257; });
(void)({ const Value t29258 = c2_16291; invoke(t29258, NM(143), SITE(19015), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t29259 = c2_16291; invoke(t29259, NM(141), SITE(19016), nullptr, uint32_t(0)); });
for (Walk t29260(S37_16440); t29260.next();) { Value s2_16473 = t29260.now();
(void)({ double t29261 = ((-0.12) * num(element(s2_16473, 2.0))); f1763(s2_16473, t29261, ((-0.26) * num(element(s2_16473, 2.0))), 0.6, m3_16302, c2_16291, PX_16295, z_16301, PY_16296, world_16297); });
}
(void)({ const Value t29264 = ({ const Value t29262[] = {({ const Value t29263[] = {element(tint4_16443, 0.0), up6_16417, Value((0.5 * day17_16316))}; call(mixc14_16293, undefined, t29263, uint32_t(3)); }), Value((0.5 * num(crisp_16309)))}; call(css11_16292, undefined, t29262, uint32_t(2)); }); set(c2_16291, NM(49), t29264, SITE(19017)); t29264; });
(void)({ const Value t29265 = c2_16291; invoke(t29265, NM(143), SITE(19018), nullptr, uint32_t(0)); });
}
}
if (soil_16311) {
{
for (Walk t29266(listed({listed({Value(1.0), Value(0.34)}), listed({Value(0.62), Value(0.5)})})); t29266.next();) { const Value t29267 = listOf(t29266.now()); Value d_16474 = element(t29267, 0.0); Value al_16475 = element(t29267, 1.0);
{
(void)({ const Value t29268 = c2_16291; invoke(t29268, NM(141), SITE(19019), nullptr, uint32_t(0)); });
(void)({ const Value t29269 = pts3_16300; ({ const Value t29270[] = {Value(function(w1764, "", 2, {c2_16291}, 2))}; invoke(t29269, NM(12), SITE(19020), t29270, uint32_t(1)); }); });
{ Value i_16478 = lengthOf(pts3_16300, SITE(19021));
for (; truthy(({ const double t29272 = num(i_16478); i_16478 = Value((t29272 - 1.0)); t29272; })); ) {
{
Value p_16479 = element(pts3_16300, i_16478); Value X_16480 = element(p_16479, 3.0);
(void)({ const Value t29273 = c2_16291; ({ const Value t29274[] = {element(p_16479, 0.0), Value(({ double t29280 = ({ Value t29275 = element(p_16479, 1.0); (num(t29275) - num(element(p_16479, 2.0))); }); (t29280 + ({ Value t29279 = element(p_16479, 2.0); Jmin(num(t29279), ((num(d_16474) * ({ double t29278 = (0.62 + (0.22 * num(({ const Value t29276[] = {sd_16312, Value(987.0), Value((num(X_16480) / 2.6))}; call(G.noise_30, undefined, t29276, uint32_t(3)); })))); (t29278 + (0.16 * num(({ const Value t29277[] = {sd_16312, Value(988.0), Value((num(X_16480) / 0.9))}; call(G.noise_30, undefined, t29277, uint32_t(3)); })))); })) * num(m3_16302))); })); }))}; invoke(t29273, NM(147), SITE(19022), t29274, uint32_t(2)); }); });
}
} }
(void)({ const Value t29281 = c2_16291; invoke(t29281, NM(146), SITE(19023), nullptr, uint32_t(0)); });
(void)({ const Value t29284 = ({ const Value t29282[] = {({ const Value t29283[] = {col_16306, listed({Value(44.0), Value(34.0), Value(26.0)}), Value(0.72)}; call(mixc14_16293, undefined, t29283, uint32_t(3)); }), al_16475}; call(css11_16292, undefined, t29282, uint32_t(2)); }); set(c2_16291, NM(49), t29284, SITE(19024)); t29284; });
(void)({ const Value t29285 = c2_16291; invoke(t29285, NM(143), SITE(19025), nullptr, uint32_t(0)); });
}
}
if ((less(white2_16299, Value(0.4), 2) && less(m3_16302, Value(6.0), 1))) {
{
(void)({ const Value t29286 = c2_16291; invoke(t29286, NM(141), SITE(19026), nullptr, uint32_t(0)); });
(void)f1759(0.8, 1050.0, 0.5, Value(function(w1765, "", 3, {sd_16312, c2_16291, m3_16302, PX_16295, z_16301, PY_16296, world_16297}, 2)), a2_16303, b_16304, sd_16312, top2_16305, q2_16289);
(void)({ const Value t29289 = ({ const Value t29287[] = {({ const Value t29288[] = {col_16306, listed({Value(58.0), Value(44.0), Value(32.0)}), Value(0.75)}; call(mixc14_16293, undefined, t29288, uint32_t(3)); }), Value((0.6 * num(crisp_16309)))}; call(css11_16292, undefined, t29287, uint32_t(2)); }); set(c2_16291, NM(140), t29289, SITE(19027)); t29289; });
(void)({ const double t29290 = Jmax(0.7, (0.045 * num(m3_16302))); set(c2_16291, NM(144), Value(t29290), SITE(19028)); t29290; });
(void)({ const Value t29291 = c2_16291; invoke(t29291, NM(145), SITE(19029), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t29292 = c2_16291; invoke(t29292, NM(141), SITE(19030), nullptr, uint32_t(0)); });
(void)f1759(2.3, 1060.0, 0.42, Value(function(w1766, "", 3, {sd_16312, c2_16291, m3_16302, PX_16295, z_16301, PY_16296, world_16297}, 2)), a2_16303, b_16304, sd_16312, top2_16305, q2_16289);
(void)({ const Value t29295 = ({ const Value t29293[] = {({ const Value t29294[] = {ground4_16307, G.BLACK6_1433, Value(0.12)}; call(mixc14_16293, undefined, t29294, uint32_t(3)); }), Value((0.9 * num(crisp_16309)))}; call(css11_16292, undefined, t29293, uint32_t(2)); }); set(c2_16291, NM(49), t29295, SITE(19031)); t29295; });
(void)({ const Value t29296 = c2_16291; invoke(t29296, NM(143), SITE(19032), nullptr, uint32_t(0)); });
}
}
}
}
if (less(white2_16299, Value(0.4), 1)) {
{
(void)({ const Value t29297 = c2_16291; invoke(t29297, NM(141), SITE(19033), nullptr, uint32_t(0)); });
{ double e_16496 = (-9.0);
for (; (e_16496 < 14.0); (e_16496 = (e_16496 + 1.0))) {
{
double base9_16497 = (soil_16311 ? (0.6 + ((e_16496 + 9.0) * 1.5)) : ({ double t29300 = (e_16496 * 1.35); (t29300 + (0.7 * num(({ const Value t29299[] = {get(q2_16289, NM(92), SITE(19034)), Value(e_16496)}; call(G.hash_29, undefined, t29299, uint32_t(2)); })))); })); double th_16498 = ((0.12 + (0.26 * num(({ const Value t29301[] = {get(q2_16289, NM(92), SITE(19035)), Value(e_16496), Value(3.0)}; call(G.hash_29, undefined, t29301, uint32_t(3)); })))) * num(white2_16299));
if ((soil_16311 && (base9_16497 > high4_16317))) {
break;
}
Value run9_16500 = Value(array()); double was_16501 = 0.0; Value last3_16502 = null;
for (Walk t29302(pts3_16300); t29302.next();) { Value p_16509 = t29302.now();
{
Value X_16510 = element(p_16509, 3.0); double on13_16511 = (num(({ const Value t29303[] = {sd_16312, Value((996.0 + double(i32(e_16496) & i32(3.0)))), Value(({ double t29304 = (num(X_16510) / (soil_16311 ? 2.4 : 5.0)); (t29304 + (e_16496 * 3.0)); }))}; call(G.noise_30, undefined, t29303, uint32_t(3)); })) - (soil_16311 ? 0.42 : (-0.06))); double y_16512 = ({ Value t29309 = element(p_16509, 1.0); (num(t29309) - (({ double t29308 = (base9_16497 + ((num(X_16510) - mid6_16315) * num(dip2_16314))); (t29308 + (soil_16311 ? (1.1 * num(({ const Value t29305[] = {sd_16312, Value((1070.0 + double(i32(e_16496) & i32(7.0)))), Value((num(X_16510) / 4.0))}; call(G.noise_30, undefined, t29305, uint32_t(3)); }))) : (0.5 * num(({ const Value t29306[] = {sd_16312, Value(995.0), Value(({ double t29307 = (num(X_16510) / 14.0); (t29307 + (e_16496 * 0.3)); }))}; call(G.noise_30, undefined, t29306, uint32_t(3)); }))))); }) * num(m3_16302))); });
if (truthy(({ const Value t29310 = last3_16502; !truthy(t29310) ? t29310 : Value(!((on13_16511 > 0.0) == (was_16501 > 0.0))); }))) {
{
double u_16513 = ({ double t29311 = was_16501; (t29311 / (was_16501 - on13_16511)); });
(void)({ const Value t29312 = run9_16500; ({ const Value t29313[] = {listed({({ const Value t29314[] = {element(last3_16502, 0.0), element(p_16509, 0.0), Value(u_16513)}; call(G.mix_26, undefined, t29314, uint32_t(3)); }), ({ const Value t29315[] = {element(last3_16502, 1.0), Value(y_16512), Value(u_16513)}; call(G.mix_26, undefined, t29315, uint32_t(3)); }), Value(0.0)})}; invoke(t29312, NM(5), SITE(19036), t29313, uint32_t(1)); }); });
if ((on13_16511 <= 0.0)) {
{
(void)f1767(run9_16500, c2_16291);
(void)(run9_16500 = Value(array()));
}
}
}
}
if ((on13_16511 > 0.0)) {
(void)({ const Value t29316 = run9_16500; ({ const Value t29317[] = {listed({element(p_16509, 0.0), Value(y_16512), Value(({ double t29319 = (th_16498 * num(m3_16302)); (t29319 * num(({ const Value t29318[] = {Value(on13_16511), Value(0.0), Value(0.4)}; call(G.ease_28, undefined, t29318, uint32_t(3)); }))); }))})}; invoke(t29316, NM(5), SITE(19037), t29317, uint32_t(1)); }); });
}
(void)(was_16501 = on13_16511);
(void)(last3_16502 = listed({element(p_16509, 0.0), Value(y_16512)}));
}
}
(void)f1767(run9_16500, c2_16291);
}
} }
(void)({ const Value t29321 = ({ const Value t29320[] = {sno_16308, Value(0.85)}; call(css11_16292, undefined, t29320, uint32_t(2)); }); set(c2_16291, NM(49), t29321, SITE(19038)); t29321; });
(void)({ const Value t29322 = c2_16291; invoke(t29322, NM(143), SITE(19039), nullptr, uint32_t(0)); });
}
}
{

(void)({ const Value t29323 = c2_16291; invoke(t29323, NM(141), SITE(19040), nullptr, uint32_t(0)); });
(void)({ const Value t29324 = c2_16291; ({ const Value t29325[] = {x02_16320, Value((yb_16319 + 4.0))}; invoke(t29324, NM(148), SITE(19041), t29325, uint32_t(2)); }); });
for (Walk t29326(pts3_16300); t29326.next();) { Value p_16516 = t29326.now();
(void)({ const Value t29327 = c2_16291; ({ const Value t29328[] = {element(p_16516, 0.0), Value(({ Value t29330 = element(p_16516, 1.0); (num(t29330) - ({ Value t29329 = element(p_16516, 2.0); Jmin(num(t29329), (f1769(element(p_16516, 3.0), sd_16312) * num(m3_16302))); })); }))}; invoke(t29327, NM(147), SITE(19042), t29328, uint32_t(2)); }); });
}
(void)({ const Value t29331 = c2_16291; ({ const Value t29332[] = {x12_16321, Value((yb_16319 + 4.0))}; invoke(t29331, NM(147), SITE(19043), t29332, uint32_t(2)); }); });
(void)({ const Value t29333 = c2_16291; invoke(t29333, NM(146), SITE(19044), nullptr, uint32_t(0)); });
(void)({ const Value t29336 = ({ const Value t29334[] = {(less(white2_16299, Value(0.4), 1) ? sno_16308 : ({ const Value t29335[] = {col_16306, G.BLACK6_1433, Value(0.18)}; call(mixc14_16293, undefined, t29335, uint32_t(3)); })), Value((less(white2_16299, Value(0.4), 1) ? 0.9 : 0.8))}; call(css11_16292, undefined, t29334, uint32_t(2)); }); set(c2_16291, NM(49), t29336, SITE(19045)); t29336; });
(void)({ const Value t29337 = c2_16291; invoke(t29337, NM(143), SITE(19046), nullptr, uint32_t(0)); });
}
return undefined;
}
// kAt 49908
Value f1795(Value X_16722, Value parts3_16699) { 
return get(({ const Value t29866 = ({ const Value t29864 = parts3_16699; ({ const Value t29865[] = {Value(function(w1796, "", 1, {X_16722}, 2))}; invoke(t29864, NM(332), SITE(19407), t29865, uint32_t(1)); }); }); truthy(t29866) ? t29866 : element(parts3_16699, 0.0); }), NM(117), SITE(19408));
}
// grass2 50219
bool f1863(Value q2_17041) { 
return (less(get(q2_17041, NM(485), SITE(19670)), Value(0.55), 1) && less(get(q2_17041, NM(1289), SITE(19671)), Value(3.4), 1));
}
Value w1863(const Call& c) { (void)c;  return Value(f1863(c[0])); }
// show3 52755
Value f1941(Value q2_18147, Box* f3_17735, Box* dz_17727, Box* PX_17750, Box* PY_17751, Value world_17716, Box* land_17732, Box* airy2_17809, Box* tone3_17811, Box* L2_17771, Value MATS_17798, Value line__17808, Box* win3_17791, Box* c2_17714, Box* time_17729, Box* bot_17748, Box* big3_17815, Box* here3_17742, Box* turn4_17731, Value box10_17715, Box* right_17749, Box* hour_17787, Box* k_17734, Box* rests_17718, Box* carX_17745, Box* s2_17737, Box* yh_17747, Box* H0_17744, Value st4_17717, Box* ground4_17804, Box* gone__17730, Box* keep4_17822, Box* sunX_17756, Box* view10_17752, Box* along3_17920, Box* inTunnel_17828, Box* v_17724, Box* vel_17723, Box* X02_17846, Box* X12_17847, Box* line8_17807, Box* pale2_17806, Box* white2_17765, Box* here__17769, Box* sky2_17753, Box* lamps3_17784, Box* lampK_17781, Box* glare_17786, Box* thick_17788, Box* dew_17814, Box* doy_17760, Box* sunEl_17754, Box* bare6_17762, Box* autumn2_17761, Box* snow2_17763, Box* ra_17766, Box* rb_17767, Box* rt_17768, Box* RG_17728, Box* now3_17793, Box* own8_17722, Box* len_17733, Box* water5_17827, Box* seaNow_17836, Box* FARS2_17841, Box* motor_17842, Box* across2_17881, Box* frost_17801, Box* dry6_17802, Box* rock3_17805, Box* smear_17812, Box* ride4_17957, Box* veh_17959, Box* folk3_17913, Box* lives_17909, Box* herd_17917, Box* animal_17915, Box* stroll2_17914, Box* looks_17912, Box* dust2_17918, Box* blinkOn_17919, Box* headlamp_17961, Box* near13_17854, Box* clearOf_17861, Box* kit__17818, Box* SOFT7_17774, Box* LEAFS2_17796, Box* WX_17772, Box* note2_17816, Box* snowy7_17800, Box* mo_17721, Box* need3_17779, Box* facing_17758, Box* w_17719) { 
if (truthy(get(q2_18147, NM(279), SITE(21487)))) { (void)({ const Value t33241 = q2_18147; invoke(t33241, NM(279), SITE(21488), nullptr, uint32_t(0)); });
 } else { if (truthy(get(q2_18147, NM(149), SITE(21489)))) { (void)f2013(q2_18147, f3_17735, dz_17727, PX_17750, PY_17751, world_17716, land_17732, airy2_17809, tone3_17811, L2_17771, MATS_17798, line__17808, win3_17791, c2_17714, time_17729, bot_17748, big3_17815, here3_17742, turn4_17731, box10_17715, right_17749, hour_17787, k_17734, carX_17745, s2_17737, yh_17747, H0_17744, st4_17717, ground4_17804, gone__17730, keep4_17822, sunX_17756, view10_17752, along3_17920, inTunnel_17828, v_17724, vel_17723, X02_17846, X12_17847, line8_17807, pale2_17806, white2_17765, here__17769, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, across2_17881, frost_17801, dry6_17802, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818);
 } else { (void)f2034(q2_18147, rests_17718, f3_17735, dz_17727, PX_17750, PY_17751, world_17716, land_17732, line8_17807, airy2_17809, tone3_17811, L2_17771, c2_17714, SOFT7_17774, herd_17917, time_17729, here3_17742, dust2_17918, veh_17959, turn4_17731, white2_17765, blinkOn_17919, folk3_17913, looks_17912, RG_17728, v_17724, s2_17737, frost_17801, LEAFS2_17796, stroll2_17914, st4_17717, keep4_17822, big3_17815, sunX_17756, view10_17752, along3_17920, inTunnel_17828, box10_17715, right_17749, vel_17723, k_17734, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, pale2_17806, here__17769, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, across2_17881, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, lives_17909, animal_17915, headlamp_17961, near13_17854, clearOf_17861, kit__17818, WX_17772, note2_17816, gone__17730, snowy7_17800, carX_17745, mo_17721, need3_17779, facing_17758, w_17719);
 }
 }
return undefined;
}
// along3 54327
Value f2055(Value a2_19052, Value b_19053, Value d_19054) { 
Value l_19055 = listed({a2_19052});
{ double i_19056 = (std::floor((num(a2_19052) / num(d_19054))) + 1.0);
for (; ({ double t35808 = (i_19056 * num(d_19054)); (t35808 < (num(b_19053) - 0.01)); }); (i_19056 = (i_19056 + 1.0))) {
if (({ double t35809 = (i_19056 * num(d_19054)); less(Value(t35809), add(a2_19052, Value(0.01)), 1); })) {
(void)({ const Value t35810 = l_19055; ({ const Value t35811[] = {Value((i_19056 * num(d_19054)))}; invoke(t35810, NM(5), SITE(22951), t35811, uint32_t(1)); }); });
}
} }
(void)({ const Value t35812 = l_19055; ({ const Value t35813[] = {b_19053}; invoke(t35812, NM(5), SITE(22952), t35813, uint32_t(1)); }); });
return l_19055;
}
Value w2055(const Call& c) { (void)c;  return Value(f2055(c[0], c[1], c[2])); }
// function 52503
Value w2224(const Call& c) { (void)c;   Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value x02_19952 = c.fn->held_()[1]; Box* Y_17870 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double N8_19953 = num(c.fn->held_()[3]); Box* SP_17813 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* bot_17748 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
(void)({ const Value t38007 = c2_17714->v; ({ const Value t38008[] = {x02_19952, element(Y_17870->v, 0.0)}; invoke(t38007, NM(148), SITE(24267), t38008, uint32_t(2)); }); });
{ double i_19955 = 1.0;
for (; (i_19955 < N8_19953); (i_19955 = (i_19955 + 1.0))) {
(void)({ const Value t38010 = c2_17714->v; ({ const Value t38011[] = {add(x02_19952, Value(({ double t38012 = i_19955; (t38012 * num(SP_17813->v)); }))), element(Y_17870->v, i_19955)}; invoke(t38010, NM(147), SITE(24268), t38011, uint32_t(2)); }); });
} }
(void)({ const Value t38013 = c2_17714->v; ({ const Value t38014[] = {add(x02_19952, Value((N8_19953 * num(SP_17813->v)))), add(bot_17748->v, Value(2.0))}; invoke(t38013, NM(147), SITE(24269), t38014, uint32_t(2)); }); });
(void)({ const Value t38015 = c2_17714->v; ({ const Value t38016[] = {x02_19952, add(bot_17748->v, Value(2.0))}; invoke(t38015, NM(147), SITE(24270), t38016, uint32_t(2)); }); });
(void)({ const Value t38017 = c2_17714->v; invoke(t38017, NM(146), SITE(24271), nullptr, uint32_t(0)); });
return undefined;
}
// function 56985
Value w2292(const Call& c) { (void)c;   const Value R3_20338 = c.fn->held_()[0]; Box* u_20358 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_20335 = c.fn->held_()[2]; const Value K_20332 = c.fn->held_()[3];  Value z_20359 = c[0]; Value n3_20360 = c[1]; 
Value X_20361 = ({ Value t38697 = ({ const Value t38692 = R3_20338; ({ const Value t38693[] = {z_20359}; invoke(t38692, NM(90), SITE(24798), t38693, uint32_t(1)); }); }); add(t38697, Value((({ Value t38696 = u_20358->v; (num(t38696) * num(({ const Value t38694 = R3_20338; ({ const Value t38695[] = {z_20359}; invoke(t38694, NM(30), SITE(24799), t38695, uint32_t(1)); }); }))); }) / 8.0))); });
(void)({ const Value t38698 = c2_20335; const Value t38699 = element(t38698, (truthy(n3_20360) ? TX(89) : TX(90))); ({ const Value t38700[] = {({ const Value t38701 = K_20332; ({ const Value t38702[] = {X_20361, z_20359}; invoke(t38701, NM(268), SITE(24800), t38702, uint32_t(2)); }); }), ({ const Value t38703 = K_20332; ({ const Value t38704[] = {({ const Value t38705 = get(K_20332, NM(63), SITE(24801)); ({ const Value t38706[] = {X_20361, z_20359}; invoke(t38705, NM(6), SITE(24802), t38706, uint32_t(2)); }); }), z_20359}; invoke(t38703, NM(269), SITE(24803), t38704, uint32_t(2)); }); })}; call(t38699, t38698, t38700, uint32_t(2)); }); });
return undefined;
}
// sun 57386
Value f2297(Value q2_20420, Value K_20395, Value dim10_20407, Value css11_20401, Value mixc14_20402, Value o_20399, Value L2_20403) { 
return (less(get(K_20395, NM(307), SITE(24845)), Value(0.3), 1) ? f2296(listed({Value(222.0), Value(229.0), Value(236.0)}), css11_20401, mixc14_20402, K_20395, o_20399, L2_20403) : ({ const Value t38760[] = {({ const Value t38761[] = {({ const Value t38762 = K_20395; ({ const Value t38763[] = {get(o_20399, NM(88), SITE(24840)), ({ const Value t38764 = L2_20403; ({ const Value t38765[] = {q2_20420}; invoke(t38764, NM(357), SITE(24841), t38765, uint32_t(1)); }); })}; invoke(t38762, NM(256), SITE(24842), t38763, uint32_t(2)); }); }), get(L2_20403, NM(63), SITE(24843)), Value((0.2 + (0.5 * (1.0 - num(get(L2_20403, NM(231), SITE(24844)))))))}; call(mixc14_20402, undefined, t38761, uint32_t(3)); })}; call(css11_20401, undefined, t38760, uint32_t(1)); }));
}
// at14 59260
Value f2348(double e_20745, Value Y_20733, Value K_20725, Value i0_20728, Value dx_20731, Value z_20727, Value n3_20726) { 
return ({ const Value t39405 = element(Y_20733, e_20745); !t39405.none() ? t39405 : ({ const Value t39401 = K_20725; ({ const Value t39402[] = {element(({ const Value t39403 = get(K_20725, NM(63), SITE(25273)); ({ const Value t39404[] = {Value((num(add(i0_20728, Value(e_20745))) * num(dx_20731))), z_20727, add(Value(700.0), n3_20726)}; invoke(t39403, NM(344), SITE(25274), t39404, uint32_t(3)); }); }), 0.0), z_20727}; invoke(t39401, NM(269), SITE(25275), t39402, uint32_t(2)); }); }); });
}
// function 60849
Value w2403(const Call& c) { (void)c;   Box* e_21185 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v_21193 = c[0]; 
return Value((num(v_21193) * (1.0 - (0.05 * num(e_21185->v)))));
}
// paintOn 61966
Value f2462(Value q2_21514, double al_21515, bool whole2_21505, Value css11_21483, Value c2_21482, Value x02_21477, double a3_21498, Value SP_21479, double b_21499, Value on13_21490, double X02_21501, double X12_21502) { Globals& G = *now_; if (missing(al_21515)) al_21515 = 1.0; 
if (whole2_21505) {
return ({ const Value t41080[] = {q2_21514, Value(al_21515)}; call(css11_21483, undefined, t41080, uint32_t(2)); });
}
Value g_21516 = ({ const Value t41081 = c2_21482; ({ const Value t41082[] = {add(x02_21477, Value((a3_21498 * num(SP_21479)))), Value(0.0), add(add(x02_21477, Value((b_21499 * num(SP_21479)))), Value(1.0)), Value(0.0)}; invoke(t41081, NM(233), SITE(26234), t41082, uint32_t(4)); }); });
{ double e_21517 = 0.0;
for (; (e_21517 <= 8.0); (e_21517 = (e_21517 + 1.0))) {
(void)({ const Value t41084 = g_21516; ({ const Value t41085[] = {Value((e_21517 / 8.0)), ({ const Value t41086[] = {q2_21514, Value((al_21515 * num(({ const Value t41087[] = {({ const Value t41088[] = {({ const Value t41089[] = {Value(X02_21501), Value(X12_21502), Value((e_21517 / 8.0))}; call(G.mix_26, undefined, t41089, uint32_t(3)); })}; call(on13_21490, undefined, t41088, uint32_t(1)); })}; call(G.clamp_25, undefined, t41087, uint32_t(1)); }))))}; call(css11_21483, undefined, t41086, uint32_t(2)); })}; invoke(t41084, NM(234), SITE(26235), t41085, uint32_t(2)); }); });
} }
return g_21516;
}
// tinhouse 66658
Value w2516(const Call& c) { Globals& G = *now_; (void)c;     Value K_21877 = c[0]; Value P14_21878 = c[1]; Value mat5_21879 = c[2]; Value s2_21880 = c[3]; Value t41853 = c[4]; if (t41853.undef()) t41853 = Value(object()); const Value t41854 = t41853; needObject(t41854); Value t41855 = get(t41854, NM(0), SITE(26736)); if (t41855.undef()) t41855 = Value(0.0); Value x_21881 = t41855; Value t41856 = get(t41854, NM(30), SITE(26737)); if (t41856.undef()) t41856 = Value(7.0); Value w_21882 = t41856; Value t41857 = get(t41854, NM(167), SITE(26738)); if (t41857.undef()) t41857 = Value(2.6); Value h4_21883 = t41857; Value t41858 = get(t41854, NM(317), SITE(26739)); if (t41858.undef()) t41858 = ({ Value t41860 = G.STRONG_1989; element(t41860, double(i32((num(({ const Value t41859[] = {s2_21880, Value(1.0)}; call(G.hash_29, undefined, t41859, uint32_t(2)); })) * 9.0)) | i32(0.0))); }); Value wall4_21884 = t41858; Value roof4_21885 = get(t41854, NM(217), SITE(26740)); Value t41861 = get(t41854, NM(190), SITE(26741)); if (t41861.undef()) t41861 = Value(0.0); Value lit6_21886 = t41861; Value t41862 = get(t41854, NM(1522), SITE(26742)); if (t41862.undef()) t41862 = Value(less(({ const Value t41863[] = {s2_21880, Value(2.0)}; call(G.hash_29, undefined, t41863, uint32_t(2)); }), Value(0.5), 0)); Value veranda_21887 = t41862; 
Value rc_21889 = ({ const Value t41865 = roof4_21885; truthy(t41865) ? t41865 : ({ Value t41864 = listed({listed({Value(154.0), Value(156.0), Value(152.0)}), listed({Value(150.0), Value(84.0), Value(62.0)}), listed({Value(96.0), Value(122.0), Value(110.0)}), listed({Value(168.0), Value(160.0), Value(146.0)})}); element(t41864, double(i32((num(f2517(3.0, s2_21880)) * 4.0)) | i32(0.0))); }); });
(void)({ const Value t41866 = P14_21878; ({ const Value t41867[] = {x_21881, Value(0.0), w_21882, h4_21883, ({ const Value t41868[] = {wall4_21884}; call(mat5_21879, undefined, t41868, uint32_t(1)); })}; invoke(t41866, NM(212), SITE(26743), t41867, uint32_t(5)); }); });
if (truthy(({ const Value t41869[] = {P14_21878}; call(G.all2_1993, undefined, t41869, uint32_t(1)); }))) {
(void)({ const Value t41870 = P14_21878; ({ const Value t41871[] = {x_21881, Value(0.0), w_21882, Value(0.45), ({ const Value t41872 = K_21877; ({ const Value t41873[] = {G.BLACK9_1988, Value(0.16)}; invoke(t41872, NM(198), SITE(26744), t41873, uint32_t(2)); }); }), Value(false)}; invoke(t41870, NM(212), SITE(26745), t41871, uint32_t(6)); }); });
}
(void)f2518((num(w_21882) * 0.12), 11.0, K_21877, P14_21878, x_21881, mat5_21879, s2_21880, lit6_21886);
if (less(w_21882, Value(6.0), 1)) {
(void)f2518((num(w_21882) * 0.72), 12.0, K_21877, P14_21878, x_21881, mat5_21879, s2_21880, lit6_21886);
}
(void)({ const Value t41874 = P14_21878; ({ const Value t41875[] = {add(x_21881, Value((num(w_21882) * 0.45))), Value(0.0), Value(0.95), Value(2.05), ({ const Value t41876[] = {({ Value t41877 = listed({listed({Value(112.0), Value(72.0), Value(52.0)}), listed({Value(62.0), Value(100.0), Value(118.0)}), listed({Value(92.0), Value(110.0), Value(78.0)})}); element(t41877, double(i32((num(f2517(5.0, s2_21880)) * 3.0)) | i32(0.0))); })}; call(mat5_21879, undefined, t41876, uint32_t(1)); })}; invoke(t41874, NM(212), SITE(26746), t41875, uint32_t(5)); }); });
(void)({ const Value t41878 = P14_21878; ({ const Value t41879[] = {listed({listed({Value((num(x_21881) - 0.4)), Value((num(h4_21883) - 0.05))}), listed({add(x_21881, Value(0.5)), add(h4_21883, Value(1.15))}), listed({Value((num(add(x_21881, w_21882)) - 0.5)), add(h4_21883, Value(1.15))}), listed({add(add(x_21881, w_21882), Value(0.4)), Value((num(h4_21883) - 0.05))})}), ({ const Value t41880[] = {rc_21889}; call(mat5_21879, undefined, t41880, uint32_t(1)); })}; invoke(t41878, NM(211), SITE(26747), t41879, uint32_t(2)); }); });
if (truthy(({ const Value t41881[] = {P14_21878}; call(G.all2_1993, undefined, t41881, uint32_t(1)); }))) {
{
Value l_21894 = Value(array());
{ double a2_21895 = 1.0;
for (; less(Value(a2_21895), w_21882, 0); (void)(a2_21895 = (a2_21895 + 0.7))) {
(void)({ const Value t41883 = l_21894; ({ const Value t41884[] = {listed({listed({add(x_21881, Value(a2_21895)), h4_21883}), listed({add(x_21881, ({ const Value t41885[] = {Value(0.5), Value((num(w_21882) - 0.5)), Value((a2_21895 / num(w_21882)))}; call(G.mix_26, undefined, t41885, uint32_t(3)); })), add(h4_21883, Value(1.1))})})}; invoke(t41883, NM(5), SITE(26748), t41884, uint32_t(1)); }); });
} }
(void)({ const Value t41886 = P14_21878; ({ const Value t41887[] = {l_21894, ({ const Value t41888 = K_21877; ({ const Value t41889[] = {G.BLACK9_1988, Value(0.17)}; invoke(t41888, NM(198), SITE(26749), t41889, uint32_t(2)); }); }), Value(0.6)}; invoke(t41886, NM(213), SITE(26750), t41887, uint32_t(3)); }); });
if (less(f2517(6.0, s2_21880), Value(0.5), 0)) {
(void)({ const Value t41890 = P14_21878; ({ const Value t41891[] = {listed({listed({add(x_21881, Value((num(w_21882) * 0.3))), add(h4_21883, Value(0.5))}), listed({add(x_21881, Value((num(w_21882) * 0.34))), add(h4_21883, Value(0.85))}), listed({add(x_21881, Value((num(w_21882) * 0.46))), add(h4_21883, Value(0.8))}), listed({add(x_21881, Value((num(w_21882) * 0.42))), add(h4_21883, Value(0.45))})}), ({ const Value t41892 = K_21877; ({ const Value t41893[] = {G.BLACK9_1988, Value(0.14)}; invoke(t41892, NM(198), SITE(26751), t41893, uint32_t(2)); }); }), Value(false)}; invoke(t41890, NM(211), SITE(26752), t41891, uint32_t(3)); }); });
}
}
}
if (truthy(veranda_21887)) {
{
(void)({ const Value t41894 = P14_21878; ({ const Value t41895[] = {listed({listed({Value((num(x_21881) - 0.3)), Value((num(h4_21883) - 0.3))}), listed({add(x_21881, Value(0.1)), add(h4_21883, Value(0.15))}), listed({Value((num(add(x_21881, w_21882)) - 0.1)), add(h4_21883, Value(0.15))}), listed({add(add(x_21881, w_21882), Value(0.3)), Value((num(h4_21883) - 0.3))})}), ({ const Value t41896[] = {rc_21889}; call(mat5_21879, undefined, t41896, uint32_t(1)); })}; invoke(t41894, NM(211), SITE(26753), t41895, uint32_t(2)); }); });
(void)({ const Value t41897 = P14_21878; ({ const Value t41898[] = {({ const Value t41899 = listed({Value(0.0), Value(0.33), Value(0.66), Value(1.0)}); ({ const Value t41900[] = {Value(function(w2519, "", 1, {x_21881, w_21882, h4_21883}, 2))}; invoke(t41899, NM(41), SITE(26754), t41900, uint32_t(1)); }); }), ({ const Value t41901[] = {listed({Value(128.0), Value(98.0), Value(76.0)})}; call(mat5_21879, undefined, t41901, uint32_t(1)); }), Value(Jmax(1.0, (0.1 * num(get(P14_21878, NM(200), SITE(26755))))))}; invoke(t41897, NM(213), SITE(26756), t41898, uint32_t(3)); }); });
}
}
return undefined;
}
// door4 68265
Value f2548(double a2_22096, Value P14_22073, Value mat5_22075, Value col_22079) { 
return ({ const Value t42387 = P14_22073; ({ const Value t42388[] = {Value(a2_22096), Value(0.0), Value(1.0), Value(2.1), ({ const Value t42389[] = {(f2545(col_22079) ? listed({Value(226.0), Value(216.0), Value(190.0)}) : listed({Value(92.0), Value(74.0), Value(62.0)}))}; call(mat5_22075, undefined, t42389, uint32_t(1)); })}; invoke(t42387, NM(212), SITE(27038), t42388, uint32_t(5)); }); });
}
// r 68317
Value f2554(Value n3_22132, Value world_22110, Box* i_22127) { Globals& G = *now_; 
return ({ const Value t42423[] = {get(world_22110, NM(86), SITE(27061)), add(Value(2200.0), n3_22132), i_22127->v}; call(G.hash_29, undefined, t42423, uint32_t(3)); });
}
Value w2554(const Call& c) { (void)c; const Value world_22110 = c.fn->held_()[0]; Box* i_22127 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2554(c[0], world_22110, i_22127)); }
// function 69784
Value w2626(const Call& c) { (void)c;   const Value c2_22643 = c.fn->held_()[0];   
return ({ const Value t43500 = c2_22643; invoke(t43500, NM(143), SITE(27775), nullptr, uint32_t(0)); });
}
// r 70140
Value f2660(double n3_22973, Value sd_22914, Value q2_22967, Box* e_22968) { Globals& G = *now_; 
return ({ const Value t44066[] = {sd_22914, Value((1930.0 + n3_22973)), element(q2_22967, 3.0), e_22968->v}; call(G.hash_29, undefined, t44066, uint32_t(4)); });
}
// block3 72505
Value f2731(Value K_23655, Value P14_23656, Value r_23657, Value mat5_23658, double i_23659, double W8_23660, double X_23661) { Globals& G = *now_; 
const Value t45576 = K_23655; needObject(t45576); Value L2_23662 = get(t45576, NM(154), SITE(28956)); Value c2_23663 = get(t45576, NM(110), SITE(28957)); Value u_23664 = ({ const Value t45577[] = {Value(1.0)}; call(r_23657, undefined, t45577, uint32_t(1)); }); bool big3_23665 = less(get(P14_23656, NM(200), SITE(28958)), Value(4.0), 1);


if (less(u_23664, Value(0.3), 0)) {
{
double fl_23694 = (7.0 + double(i32((num(({ const Value t45578[] = {Value(2.0)}; call(r_23657, undefined, t45578, uint32_t(1)); })) * 8.0)) | i32(0.0))); double h4_23695 = 3.05; double top2_23696 = (3.8 + (fl_23694 * h4_23695)); double w_23697 = (17.0 + (5.0 * num(({ const Value t45579[] = {Value(3.0)}; call(r_23657, undefined, t45579, uint32_t(1)); })))); double n3_23698 = (4.0 + double(i32((num(({ const Value t45580[] = {Value(4.0)}; call(r_23657, undefined, t45580, uint32_t(1)); })) * 2.0)) | i32(0.0))); Value wall4_23699 = ({ const Value t45581[] = {({ Value t45583 = listed({listed({Value(206.0), Value(196.0), Value(174.0)}), listed({Value(190.0), Value(200.0), Value(196.0)}), listed({Value(214.0), Value(184.0), Value(158.0)}), listed({Value(178.0), Value(186.0), Value(200.0)})}); element(t45583, double(i32((num(({ const Value t45582[] = {Value(5.0)}; call(r_23657, undefined, t45582, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_23658, undefined, t45581, uint32_t(1)); }); Value rim4_23700 = ({ const Value t45584[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(mat5_23658, undefined, t45584, uint32_t(1)); });
(void)({ const Value t45585 = P14_23656; ({ const Value t45586[] = {Value(1.0), Value(0.0), Value(w_23697), Value(top2_23696), wall4_23699}; invoke(t45585, NM(212), SITE(28959), t45586, uint32_t(5)); }); });
(void)f2733(1.0, w_23697, MISSING, i_23659, P14_23656, K_23655, L2_23662, big3_23665, X_23661);
(void)f2732(1.0, 3.8, w_23697, (fl_23694 * h4_23695), n3_23698, fl_23694, listed({Value(66.0), Value(74.0), Value(82.0)}), 3.0, i_23659, c2_23663, P14_23656, K_23655, L2_23662);
Value l_23701 = Value(array()); Value ac_23702 = Value(array());
{ double e_23703 = 0.0;
for (; (e_23703 < fl_23694); (e_23703 = (e_23703 + 1.0))) {
{ double k_23704 = 0.0;
for (; (k_23704 < n3_23698); (k_23704 = (k_23704 + 1.0))) {
{
double a2_23705 = (1.0 + ((w_23697 * (k_23704 + 0.08)) / n3_23698)); double y_23706 = (3.8 + (e_23703 * h4_23695));
(void)({ const Value t45589 = l_23701; ({ const Value t45590[] = {listed({listed({Value(a2_23705), Value((y_23706 + 1.0))}), listed({Value((a2_23705 + ((w_23697 / n3_23698) * 0.84))), Value((y_23706 + 1.0))})}), listed({listed({Value(a2_23705), Value((y_23706 + 0.1))}), listed({Value((a2_23705 + ((w_23697 / n3_23698) * 0.84))), Value((y_23706 + 0.1))})})}; invoke(t45589, NM(5), SITE(28960), t45590, uint32_t(2)); }); });
if (less(({ const Value t45591[] = {Value(i_23659), Value(e_23703), Value((k_23704 + 20.0))}; call(G.hash_29, undefined, t45591, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t45592 = ac_23702; ({ const Value t45593[] = {listed({Value((a2_23705 + ((w_23697 / n3_23698) * 0.7))), Value((y_23706 + 0.12))})}; invoke(t45592, NM(5), SITE(28961), t45593, uint32_t(1)); }); });
}
if ((big3_23665 && less(({ const Value t45594[] = {Value(i_23659), Value(e_23703), Value((k_23704 + 40.0))}; call(G.hash_29, undefined, t45594, uint32_t(3)); }), Value(0.2), 0))) {
(void)({ const Value t45595 = P14_23656; ({ const Value t45596[] = {Value((a2_23705 + 0.3)), Value((y_23706 + 0.3)), Value(1.2), Value(0.8), ({ const Value t45597[] = {({ Value t45599 = G.FRUIT3_2130; element(t45599, Jmod(({ double t45598 = e_23703; (t45598 + k_23704); }), 5.0)); })}; call(mat5_23658, undefined, t45597, uint32_t(1)); }), Value(false)}; invoke(t45595, NM(212), SITE(28962), t45596, uint32_t(6)); }); });
}
}
} }
} }
(void)({ const Value t45600 = P14_23656; ({ const Value t45601[] = {l_23701, rim4_23700, Value(1.0)}; invoke(t45600, NM(213), SITE(28963), t45601, uint32_t(3)); }); });
(void)({ const Value t45602 = c2_23663; invoke(t45602, NM(141), SITE(28964), nullptr, uint32_t(0)); });
for (Walk t45603(ac_23702); t45603.next();) { const Value t45604 = listOf(t45603.now()); Value a2_23707 = element(t45604, 0.0); Value y_23708 = element(t45604, 1.0);
(void)({ const Value t45605 = c2_23663; ({ const Value t45606[] = {({ const Value t45607 = P14_23656; ({ const Value t45608[] = {a2_23707}; invoke(t45607, NM(90), SITE(28965), t45608, uint32_t(1)); }); }), ({ const Value t45609 = P14_23656; ({ const Value t45610[] = {add(y_23708, Value(0.6))}; invoke(t45609, NM(207), SITE(28966), t45610, uint32_t(1)); }); }), Value((0.85 * num(get(P14_23656, NM(200), SITE(28967))))), Value((0.6 * num(get(P14_23656, NM(200), SITE(28968)))))}; invoke(t45605, NM(235), SITE(28969), t45606, uint32_t(4)); }); });
}
(void)({ const Value t45612 = ({ const Value t45611[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(mat5_23658, undefined, t45611, uint32_t(1)); }); set(c2_23663, NM(49), t45612, SITE(28970)); t45612; });
(void)({ const Value t45613 = c2_23663; invoke(t45613, NM(143), SITE(28971), nullptr, uint32_t(0)); });
(void)({ const Value t45614 = P14_23656; ({ const Value t45615[] = {Value(2.4), Value(top2_23696), Value(3.0), Value(2.2), ({ const Value t45616[] = {listed({Value(170.0), Value(174.0), Value(176.0)})}; call(mat5_23658, undefined, t45616, uint32_t(1)); })}; invoke(t45614, NM(212), SITE(28972), t45615, uint32_t(5)); }); });
(void)({ const Value t45617 = P14_23656; ({ const Value t45618[] = {Value((w_23697 - 3.4)), Value(top2_23696), Value(2.4), Value(1.4), wall4_23699}; invoke(t45617, NM(212), SITE(28973), t45618, uint32_t(5)); }); });
if (less(({ const Value t45619[] = {Value(6.0)}; call(r_23657, undefined, t45619, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t45620 = P14_23656; ({ const Value t45621[] = {listed({listed({listed({Value((w_23697 - 2.0)), Value((top2_23696 + 1.4))}), listed({Value((w_23697 - 2.0)), Value((top2_23696 + 6.0))})})}), ({ const Value t45622[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(mat5_23658, undefined, t45622, uint32_t(1)); }), Value(1.2)}; invoke(t45620, NM(213), SITE(28974), t45621, uint32_t(3)); }); });
}
return undefined;
}
}
if (less(u_23664, Value(0.52), 0)) {
{
double fl_23709 = (15.0 + double(i32((num(({ const Value t45623[] = {Value(2.0)}; call(r_23657, undefined, t45623, uint32_t(1)); })) * 11.0)) | i32(0.0))); double top2_23710 = (7.0 + (fl_23709 * 3.6)); double w_23711 = (16.0 + (4.0 * num(({ const Value t45624[] = {Value(3.0)}; call(r_23657, undefined, t45624, uint32_t(1)); })))); double a2_23712 = (2.0 + (2.0 * num(({ const Value t45625[] = {Value(4.0)}; call(r_23657, undefined, t45625, uint32_t(1)); })))); Value glass3_23713 = ({ const Value t45626[] = {({ Value t45628 = listed({listed({Value(96.0), Value(128.0), Value(150.0)}), listed({Value(110.0), Value(140.0), Value(146.0)}), listed({Value(92.0), Value(112.0), Value(140.0)})}); element(t45628, double(i32((num(({ const Value t45627[] = {Value(5.0)}; call(r_23657, undefined, t45627, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_23658, undefined, t45626, uint32_t(1)); }); Value q2_23714 = ({ Value t45631 = G.NEON3_2073; element(t45631, ({ Value t45630 = G.COLS3_2074; element(t45630, double(i32((num(({ const Value t45629[] = {Value(7.0)}; call(r_23657, undefined, t45629, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); });
(void)({ const Value t45632 = P14_23656; ({ const Value t45633[] = {Value((a2_23712 - 1.6)), Value(0.0), Value((w_23711 + 3.2)), Value(7.0), ({ const Value t45634[] = {listed({Value(168.0), Value(172.0), Value(172.0)})}; call(mat5_23658, undefined, t45634, uint32_t(1)); })}; invoke(t45632, NM(212), SITE(28975), t45633, uint32_t(5)); }); });
(void)f2733((a2_23712 - 1.4), (w_23711 + 2.8), 4.4, i_23659, P14_23656, K_23655, L2_23662, big3_23665, X_23661);
(void)({ const Value t45635 = P14_23656; ({ const Value t45636[] = {Value(a2_23712), Value(7.0), Value(w_23711), Value((top2_23710 - 7.0)), glass3_23713}; invoke(t45635, NM(212), SITE(28976), t45636, uint32_t(5)); }); });
(void)f2732(a2_23712, 7.0, w_23711, (top2_23710 - 7.0), 6.0, fl_23709, listed({Value(70.0), Value(96.0), Value(118.0)}), 9.0, i_23659, c2_23663, P14_23656, K_23655, L2_23662);
(void)({ const Value t45637 = P14_23656; ({ const Value t45638[] = {({ const Value t45639 = global(NM(136), SITE(28977)); ({ const Value t45640[] = {made(SHAPE(10), {Value(5.0)}), Value(function(w2734, "", 2, {Value(a2_23712), Value(w_23711), Value(top2_23710)}, 2))}; invoke(t45639, NM(80), SITE(28978), t45640, uint32_t(2)); }); }), ({ const Value t45641 = K_23655; ({ const Value t45642[] = {get(K_23655, NM(204), SITE(28979)), Value(0.28)}; invoke(t45641, NM(198), SITE(28980), t45642, uint32_t(2)); }); }), Value(0.7)}; invoke(t45637, NM(213), SITE(28981), t45638, uint32_t(3)); }); });
if (less(({ const Value t45643[] = {Value(6.0)}; call(r_23657, undefined, t45643, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t45644 = P14_23656; ({ const Value t45645[] = {listed({listed({Value(a2_23712), Value(top2_23710)}), listed({Value(a2_23712), Value((top2_23710 + 7.0))}), listed({Value((a2_23712 + (w_23711 * 0.6))), Value(top2_23710)})}), glass3_23713}; invoke(t45644, NM(211), SITE(28982), t45645, uint32_t(2)); }); });
} else {
(void)({ const Value t45646 = P14_23656; ({ const Value t45647[] = {Value((a2_23712 + (w_23711 * 0.2))), Value(top2_23710), Value((w_23711 * 0.6)), Value(5.0), glass3_23713}; invoke(t45646, NM(212), SITE(28983), t45647, uint32_t(5)); }); });
}
(void)({ const Value t45648[] = {K_23655, P14_23656, listed({listed({listed({Value(a2_23712), Value(7.0)}), listed({Value(a2_23712), Value(top2_23710)}), listed({Value((a2_23712 + w_23711)), Value(top2_23710)}), listed({Value((a2_23712 + w_23711)), Value(7.0)})})}), q2_23714, Value(1.4)}; call(G.tube4_2080, undefined, t45648, uint32_t(5)); });
if (less(get(L2_23662, NM(189), SITE(28984)), Value(0.01), 1)) {
{
(void)({ const Value t45651 = ({ const Value t45649 = K_23655; ({ const Value t45650[] = {G.RED9_2147, get(L2_23662, NM(189), SITE(28985))}; invoke(t45649, NM(198), SITE(28986), t45650, uint32_t(2)); }); }); set(c2_23663, NM(49), t45651, SITE(28987)); t45651; });
(void)({ const Value t45652 = c2_23663; ({ const Value t45653[] = {Value((num(({ const Value t45654 = P14_23656; ({ const Value t45655[] = {Value((a2_23712 + (w_23711 / 2.0)))}; invoke(t45654, NM(90), SITE(28988), t45655, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t45656 = P14_23656; ({ const Value t45657[] = {Value((top2_23710 + 7.4))}; invoke(t45656, NM(207), SITE(28989), t45657, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t45652, NM(243), SITE(28990), t45653, uint32_t(4)); }); });
}
}
return undefined;
}
}
if (less(u_23664, Value(0.66), 0)) {
{
double top2_23717 = 21.0; Value wall4_23718 = ({ const Value t45658[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; call(mat5_23658, undefined, t45658, uint32_t(1)); });
(void)({ const Value t45659 = P14_23656; ({ const Value t45660[] = {Value(0.0), Value(0.0), Value((W8_23660 - 2.0)), Value(top2_23717), wall4_23718}; invoke(t45659, NM(212), SITE(28991), t45660, uint32_t(5)); }); });
(void)f2732(12.0, 5.4, (W8_23660 - 15.0), (top2_23717 - 7.0), 5.0, 4.0, listed({Value(84.0), Value(104.0), Value(118.0)}), 5.0, i_23659, c2_23663, P14_23656, K_23655, L2_23662);
(void)({ const Value t45661 = P14_23656; ({ const Value t45662[] = {Value(0.6), Value(6.0), Value(10.4), Value(13.0), ({ const Value t45663[] = {listed({Value(44.0), Value(48.0), Value(54.0)})}; call(mat5_23658, undefined, t45663, uint32_t(1)); })}; invoke(t45661, NM(212), SITE(28992), t45662, uint32_t(5)); }); });
(void)({ const Value t45664[] = {K_23655, P14_23656, Value(function(w2735, "", 2, {Value(i_23659)}, 2))}; call(G.alive_1521, undefined, t45664, uint32_t(3)); });
(void)f2733(0.0, (W8_23660 - 2.0), 4.6, i_23659, P14_23656, K_23655, L2_23662, big3_23665, X_23661);
(void)({ const Value t45665 = P14_23656; ({ const Value t45666[] = {Value((-0.2)), Value(top2_23717), Value((W8_23660 - 1.6)), Value(0.7), ({ const Value t45667[] = {listed({Value(226.0), Value(224.0), Value(214.0)})}; call(mat5_23658, undefined, t45667, uint32_t(1)); })}; invoke(t45665, NM(212), SITE(28993), t45666, uint32_t(5)); }); });
for (Walk t45668(listed({Value(2.0), Value(9.0), Value(16.0)})); t45668.next();) { Value a2_23732 = t45668.now();
(void)({ const Value t45669[] = {K_23655, P14_23656, a2_23732, Value(7.5), Value((2.0 + double(i32(num(a2_23732)) & i32(3.0)))), ({ const Value t45670[] = {listed({Value(93.0), Value(112.0), Value(68.0)})}; call(mat5_23658, undefined, t45670, uint32_t(1)); })}; call(G.plant3_2122, undefined, t45669, uint32_t(6)); });
}
return undefined;
}
}
if (less(u_23664, Value(0.94), 0)) {
{
{ Box* e_23733 = box(Value(0.0));
for (bool t45671 = false;; t45671 = true) { if (t45671) { e_23733 = box(e_23733->v); (e_23733->v = Value((num(e_23733->v) + 1.0)));
 } if (!less(e_23733->v, Value(4.0), 0)) break;
{
double G15_23734 = 5.2; Value rr2_23735 = Value(function(w2736, "rr2", 1, {K_23655, Value(i_23659), Value(reinterpret_cast<uint64_t>(e_23733), 0)}, 2));
if (less(f2736(Value(0.0), K_23655, i_23659, e_23733), Value(0.95), 1)) {
continue;
}
(void)({ Value t45677 = ({ const Value t45672[] = {K_23655, ({ const Value t45673 = P14_23656; ({ const Value t45674[] = {Value(((num(e_23733->v) * G15_23734) + 0.4))}; invoke(t45673, NM(90), SITE(28994), t45674, uint32_t(1)); }); }), ({ const Value t45675 = P14_23656; ({ const Value t45676[] = {Value(0.0)}; invoke(t45675, NM(207), SITE(28995), t45676, uint32_t(1)); }); }), get(P14_23656, NM(200), SITE(28996)), get(P14_23656, NM(205), SITE(28997))}; call(G.pen5_2078, undefined, t45672, uint32_t(5)); }); Value t45678 = add(Value((i_23659 * 5.0)), e_23733->v); f2692(K_23655, t45677, rr2_23735, mat5_23658, t45678, G15_23734, Value(((X_23661 + (num(e_23733->v) * G15_23734)) + 0.4))); });
}
} }
return undefined;
}
}
if (less(({ const Value t45679[] = {Value(8.0)}; call(r_23657, undefined, t45679, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t45680 = P14_23656; ({ const Value t45681[] = {Value(2.0), Value(0.0), Value((W8_23660 - 5.0)), Value(1.1), ({ const Value t45682[] = {listed({Value(206.0), Value(198.0), Value(178.0)})}; call(mat5_23658, undefined, t45682, uint32_t(1)); })}; invoke(t45680, NM(212), SITE(28998), t45681, uint32_t(5)); }); });
(void)({ const Value t45683[] = {K_23655, P14_23656, Value(3.0), Value(12.0), Value(3.0), ({ const Value t45684[] = {listed({Value(90.0), Value(108.0), Value(67.0)})}; call(mat5_23658, undefined, t45684, uint32_t(1)); })}; call(G.plant3_2122, undefined, t45683, uint32_t(6)); });
(void)({ const Value t45685 = P14_23656; ({ const Value t45686[] = {({ const Value t45687[] = {Value(double(i32(i_23659) & i32(63.0))), Value(15.0), Value(8.0), Value(6.0), Value(3.6), Value(17.0), Value(0.2)}; call(G.blob2_2092, undefined, t45687, uint32_t(7)); }), ({ const Value t45688[] = {listed({Value(77.0), Value(93.0), Value(59.0)})}; call(mat5_23658, undefined, t45688, uint32_t(1)); })}; invoke(t45685, NM(211), SITE(28999), t45686, uint32_t(2)); }); });
(void)({ const Value t45689 = P14_23656; ({ const Value t45690[] = {listed({listed({Value(14.5), Value(0.0)}), listed({Value(14.7), Value(5.6)}), listed({Value(15.6), Value(5.6)}), listed({Value(15.8), Value(0.0)})}), ({ const Value t45691[] = {listed({Value(110.0), Value(96.0), Value(78.0)})}; call(mat5_23658, undefined, t45691, uint32_t(1)); })}; invoke(t45689, NM(211), SITE(29000), t45690, uint32_t(2)); }); });
(void)({ const Value t45692 = P14_23656; ({ const Value t45693[] = {Value(7.0), Value(0.0), Value(4.4), Value(3.0), ({ const Value t45694[] = {listed({Value(206.0), Value(92.0), Value(60.0)})}; call(mat5_23658, undefined, t45694, uint32_t(1)); })}; invoke(t45692, NM(212), SITE(29001), t45693, uint32_t(5)); }); });
(void)({ const Value t45695 = P14_23656; ({ const Value t45696[] = {listed({listed({Value(5.8), Value(3.4)}), listed({Value(7.0), Value(2.8), Value(7.8), Value(5.0)}), listed({Value(10.6), Value(5.0)}), listed({Value(11.4), Value(2.8), Value(12.6), Value(3.4)}), listed({Value(11.6), Value(2.7)}), listed({Value(6.8), Value(2.7)})}), ({ const Value t45697[] = {listed({Value(214.0), Value(166.0), Value(70.0)})}; call(mat5_23658, undefined, t45697, uint32_t(1)); })}; invoke(t45695, NM(461), SITE(29002), t45696, uint32_t(2)); }); });
(void)({ const Value t45698[] = {K_23655, P14_23656, listed({listed({Value(6.8), Value(2.2)}), listed({Value(11.6), Value(2.2)})}), get(G.NEON3_2073, NM(1079), SITE(29003)), Value(1.0), Value(1.6)}; call(G.lampRow_2128, undefined, t45698, uint32_t(6)); });
}
} else {
{
double fl_23737 = (8.0 + double(i32((num(({ const Value t45699[] = {Value(9.0)}; call(r_23657, undefined, t45699, uint32_t(1)); })) * 6.0)) | i32(0.0)));
(void)({ const Value t45700 = P14_23656; ({ const Value t45701[] = {Value(2.0), Value(0.0), Value(18.0), Value((fl_23737 * 3.3)), ({ const Value t45702[] = {listed({Value(112.0), Value(146.0), Value(116.0)})}; call(mat5_23658, undefined, t45702, uint32_t(1)); })}; invoke(t45700, NM(212), SITE(29004), t45701, uint32_t(5)); }); });
(void)({ const Value t45703 = P14_23656; ({ const Value t45704[] = {({ const Value t45707 = ({ const Value t45705 = global(NM(136), SITE(29005)); ({ const Value t45706[] = {made(SHAPE(10), {Value(fl_23737)}), Value(function(w2737, "", 2, {}, 2))}; invoke(t45705, NM(80), SITE(29006), t45706, uint32_t(2)); }); }); ({ const Value t45708[] = {({ const Value t45709 = global(NM(136), SITE(29007)); ({ const Value t45710[] = {made(SHAPE(10), {Value(6.0)}), Value(function(w2738, "", 2, {Value(fl_23737)}, 2))}; invoke(t45709, NM(80), SITE(29008), t45710, uint32_t(2)); }); })}; invoke(t45707, NM(366), SITE(29009), t45708, uint32_t(1)); }); }), ({ const Value t45711[] = {K_23655, Value(0.28)}; call(G.shade5_2149, undefined, t45711, uint32_t(2)); }), Value(0.7)}; invoke(t45703, NM(213), SITE(29010), t45704, uint32_t(3)); }); });
(void)({ const Value t45712 = P14_23656; ({ const Value t45713[] = {listed({listed({listed({Value(22.0), Value(0.0)}), listed({Value(22.0), Value(((fl_23737 * 3.3) + 14.0))})}), listed({listed({Value(12.0), Value(((fl_23737 * 3.3) + 11.0))}), listed({Value(40.0), Value(((fl_23737 * 3.3) + 11.0))})}), listed({listed({Value(22.0), Value(((fl_23737 * 3.3) + 14.0))}), listed({Value(36.0), Value(((fl_23737 * 3.3) + 11.0))})})}), ({ const Value t45714[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; call(mat5_23658, undefined, t45714, uint32_t(1)); }), Value(1.6)}; invoke(t45712, NM(213), SITE(29011), t45713, uint32_t(3)); }); });
if (less(get(L2_23662, NM(189), SITE(29012)), Value(0.01), 1)) {
(void)({ const Value t45715[] = {K_23655, P14_23656, listed({listed({Value(22.0), Value(((fl_23737 * 3.3) + 14.0))})}), G.RED9_2147, Value(1.0), Value(1.0)}; call(G.lampRow_2128, undefined, t45715, uint32_t(6)); });
}
}
}
return undefined;
}
// function 72681
Value w2744(const Call& c) { Globals& G = *now_; (void)c;   const double h4_23798 = num(c.fn->held_()[0]); const double D9_23800 = num(c.fn->held_()[1]);  Value __23804 = c[0]; Value e_23805 = c[1]; 
return listed({Value((((-h4_23798) + 5.0) + ((num(e_23805) * (G.STOPS_2171 - 10.0)) / 7.0))), Value((D9_23800 + 5.0))});
}
// function 85516
Value w2953(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_25673 = c.fn->held_()[0];  Value B12_25681 = c[0]; 
return ({ const Value t50044 = G.TOWER2_2536; const Value t50045 = element(t50044, get(D9_25673, NM(9), SITE(31528))); ({ const Value t50046[] = {B12_25681, get(D9_25673, NM(30), SITE(31529)), get(D9_25673, NM(167), SITE(31530)), get(D9_25673, NM(1578), SITE(31531))}; call(t50045, t50044, t50046, uint32_t(4)); }); });
}
// function 86210
Value w3040(const Call& c) { Globals& G = *now_; (void)c;   const Value U2_26177 = c.fn->held_()[0]; const double X_26182 = num(c.fn->held_()[1]); const Value r_26181 = c.fn->held_()[2];   
return ({ const Value t51213 = U2_26177; ({ const Value t51214[] = {TX(2122), Value(X_26182), Value(56.0), Value(24.0), Value(9.0), Value(double(i32((num(({ const Value t51215[] = {Value(1.0)}; call(r_26181, undefined, t51215, uint32_t(1)); })) * 8.0)) | i32(0.0))), get(G.TOWER2_2536, NM(1597), SITE(32261))}; invoke(t51213, NM(916), SITE(32262), t51214, uint32_t(7)); }); });
}
// r 86525
Value f3070(double n3_26379, Value Q_26367, double z_26368, Box* i_26373) { Globals& G = *now_; 
return ({ const Value t51732[] = {get(Q_26367, NM(86), SITE(32526)), Value((7600.0 + n3_26379)), Value(double(i32(z_26368) | i32(0.0))), i_26373->v}; call(G.hash_29, undefined, t51732, uint32_t(4)); });
}
// function 86972
Value w3114(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_26711 = c.fn->held_()[0]; const double u_26712 = num(c.fn->held_()[1]);  Value v_26714 = c[0]; Value i_26715 = c[1]; 
return ({ const Value t52702[] = {v_26714, element(q2_26711, i_26715), Value(u_26712)}; call(G.mix_26, undefined, t52702, uint32_t(3)); });
}
// streetPieces 87099
Value f3131(Value K_26813) { Globals& G = *now_; 
Value out8_26814 = Value(array()); const Value t52814 = K_26813; needObject(t52814); Value X02_26815 = get(t52814, NM(99), SITE(33246)); Value X12_26816 = get(t52814, NM(100), SITE(33247)); Value world_26817 = get(t52814, NM(101), SITE(33248));
Value t_26819 = ({ const Value t52815[] = {world_26817, get(K_26813, NM(64), SITE(33249))}; call(G.underAt_2501, undefined, t52815, uint32_t(2)); });
if (truthy(t_26819)) {
{
for (Walk t52816(get(t_26819, NM(1315), SITE(33250))); t52816.next();) { Value h4_26822 = t52816.now();
if ((less(get(h4_26822, NM(76), SITE(33251)), X02_26815, 1) && less(get(h4_26822, NM(75), SITE(33252)), X12_26816, 0))) {
(void)f3132(({ const Value t52817[] = {world_26817, h4_26822}; call(G.hallPlace_2583, undefined, t52817, uint32_t(2)); }), X02_26815, X12_26816, world_26817, out8_26814, K_26813);
}
}
}
}
for (Walk t52818(({ const Value t52819[] = {world_26817, X02_26815, X12_26816}; call(G.domesNear_2512, undefined, t52819, uint32_t(3)); })); t52818.next();) { Value d_26823 = t52818.now();
(void)f3132(({ const Value t52820[] = {world_26817, d_26823}; call(G.domePlace_2584, undefined, t52820, uint32_t(2)); }), X02_26815, X12_26816, world_26817, out8_26814, K_26813);
}
return out8_26814;
}
// function 87179
Value w3149(const Call& c) { (void)c;   const Value cl_26866 = c.fn->held_()[0];  Value x_26876 = c[0]; Value e_26877 = c[1]; Value y_26878 = c[2]; 
return ({ const Value t52915 = ({ const Value t52914[] = {x_26876, e_26877, y_26878}; call(cl_26866, undefined, t52914, uint32_t(3)); }); ({ const Value t52916[] = {Value(function(w3150, "", 0, {e_26877}, 2))}; invoke(t52915, NM(41), SITE(33312), t52916, uint32_t(1)); }); });
}
// glassdome 89538
Value f3256(Value K_27799, Value P14_27800, Value x_27801, Value R3_27802, Value o_27803) { Globals& G = *now_; if (missing(o_27803)) o_27803 = Value(object()); 
const Value t54913 = K_27799; needObject(t54913); Value c2_27804 = get(t54913, NM(110), SITE(34546)); Value L2_27805 = get(t54913, NM(154), SITE(34547)); Value mat5_27806 = get(o_27803, NM(206), SITE(34548)); Value seed2_27807 = ({ const Value t54914 = get(o_27803, NM(86), SITE(34549)); truthy(t54914) ? t54914 : Value(1.0); }); Value h4_27808 = ({ const Value t54915 = get(o_27803, NM(167), SITE(34550)); truthy(t54915) ? t54915 : Value(0.62); }); Value n3_27809 = get(L2_27805, NM(189), SITE(34551)); Value inside11_27810 = ({ const Value t54916 = K_27799; ({ const Value t54917[] = {({ const Value t54918 = K_27799; ({ const Value t54919[] = {({ const Value t54920 = mat5_27806; ({ const Value t54921[] = {({ const Value t54922 = get(o_27803, NM(410), SITE(34552)); truthy(t54922) ? t54922 : listed({Value(120.0), Value(156.0), Value(132.0)}); })}; invoke(t54920, NM(1610), SITE(34553), t54921, uint32_t(1)); }); }), ({ const Value t54923 = get(o_27803, NM(288), SITE(34554)); truthy(t54923) ? t54923 : listed({Value(170.0), Value(240.0), Value(170.0)}); }), Value((0.55 * num(n3_27809)))}; invoke(t54918, NM(199), SITE(34555), t54919, uint32_t(3)); }); })}; invoke(t54916, NM(198), SITE(34556), t54917, uint32_t(1)); }); });
if (less(n3_27809, Value(0.02), 1)) {
(void)({ const Value t54924[] = {K_27799, ({ const Value t54925 = P14_27800; ({ const Value t54926[] = {x_27801}; invoke(t54925, NM(90), SITE(34557), t54926, uint32_t(1)); }); }), ({ const Value t54927 = P14_27800; ({ const Value t54928[] = {Value((num(R3_27802) * 0.2))}; invoke(t54927, NM(207), SITE(34558), t54928, uint32_t(1)); }); }), Value(((num(R3_27802) * num(get(P14_27800, NM(200), SITE(34559)))) * 1.7)), ({ const Value t54929 = get(o_27803, NM(288), SITE(34560)); truthy(t54929) ? t54929 : listed({Value(170.0), Value(240.0), Value(170.0)}); }), Value((0.26 * num(n3_27809)))}; call(G.glow2_2079, undefined, t54924, uint32_t(6)); });
}
Value line8_27812 = ({ const Value t54930 = global(NM(136), SITE(34561)); ({ const Value t54931[] = {made(SHAPE(10), {Value(25.0)}), Value(function(w3258, "", 2, {x_27801, R3_27802, h4_27808}, 2))}; invoke(t54930, NM(80), SITE(34562), t54931, uint32_t(2)); }); });
(void)({ const Value t54932 = P14_27800; ({ const Value t54933[] = {line8_27812, inside11_27810, Value(false)}; invoke(t54932, NM(211), SITE(34563), t54933, uint32_t(3)); }); });
if (((num(get(P14_27800, NM(200), SITE(34564))) * num(R3_27802)) > 12.0)) {
{
(void)({ const Value t54941 = ({ const Value t54934 = K_27799; ({ const Value t54935[] = {({ const Value t54936 = K_27799; ({ const Value t54937[] = {({ const Value t54938 = mat5_27806; ({ const Value t54939[] = {({ const Value t54940 = get(o_27803, NM(830), SITE(34565)); truthy(t54940) ? t54940 : listed({Value(76.0), Value(118.0), Value(66.0)}); })}; invoke(t54938, NM(1610), SITE(34566), t54939, uint32_t(1)); }); }), listed({Value(120.0), Value(190.0), Value(110.0)}), Value((0.3 * num(n3_27809)))}; invoke(t54936, NM(199), SITE(34567), t54937, uint32_t(3)); }); })}; invoke(t54934, NM(198), SITE(34568), t54935, uint32_t(1)); }); }); set(c2_27804, NM(49), t54941, SITE(34569)); t54941; });
(void)({ const Value t54942 = c2_27804; invoke(t54942, NM(141), SITE(34570), nullptr, uint32_t(0)); });
{ double i_27818 = 0.0;
for (; (i_27818 < 13.0); (i_27818 = (i_27818 + 1.0))) {
{
double u_27819 = ((((i_27818 + 0.5) / 13.0) * 1.8) - 0.9); double r_27820 = (num(R3_27802) * (0.07 + (0.1 * num(({ const Value t54944[] = {seed2_27807, Value(i_27818)}; call(G.hash_29, undefined, t54944, uint32_t(2)); }))))); double y_27821 = ({ double t54946 = (f3257(u_27819, R3_27802, h4_27808) - r_27820); Jmin(t54946, Jmax(r_27820, (num(R3_27802) * (0.06 + (0.22 * num(({ const Value t54945[] = {seed2_27807, Value(i_27818), Value(2.0)}; call(G.hash_29, undefined, t54945, uint32_t(3)); }))))))); });
if ((y_27821 < (r_27820 * 0.9))) {
continue;
}
(void)({ const Value t54947 = c2_27804; ({ const Value t54948[] = {({ const Value t54949 = P14_27800; ({ const Value t54950[] = {add(add(x_27801, Value((u_27819 * num(R3_27802)))), Value(r_27820))}; invoke(t54949, NM(90), SITE(34571), t54950, uint32_t(1)); }); }), ({ const Value t54951 = P14_27800; ({ const Value t54952[] = {Value(y_27821)}; invoke(t54951, NM(207), SITE(34572), t54952, uint32_t(1)); }); })}; invoke(t54947, NM(148), SITE(34573), t54948, uint32_t(2)); }); });
(void)({ const Value t54953 = c2_27804; ({ const Value t54954[] = {({ const Value t54955 = P14_27800; ({ const Value t54956[] = {add(x_27801, Value((u_27819 * num(R3_27802))))}; invoke(t54955, NM(90), SITE(34574), t54956, uint32_t(1)); }); }), ({ const Value t54957 = P14_27800; ({ const Value t54958[] = {Value(y_27821)}; invoke(t54957, NM(207), SITE(34575), t54958, uint32_t(1)); }); }), Value((r_27820 * num(get(P14_27800, NM(200), SITE(34576))))), Value(0.0), Value(G.TAU51_2724)}; invoke(t54953, NM(158), SITE(34577), t54954, uint32_t(5)); }); });
(void)({ const Value t54959 = c2_27804; ({ const Value t54960[] = {Value((num(({ const Value t54961 = P14_27800; ({ const Value t54962[] = {add(x_27801, Value((u_27819 * num(R3_27802))))}; invoke(t54961, NM(90), SITE(34578), t54962, uint32_t(1)); }); })) - 0.5)), ({ const Value t54963 = P14_27800; ({ const Value t54964[] = {Value(y_27821)}; invoke(t54963, NM(207), SITE(34579), t54964, uint32_t(1)); }); }), Value(1.0), Value((y_27821 * num(get(P14_27800, NM(200), SITE(34580)))))}; invoke(t54959, NM(235), SITE(34581), t54960, uint32_t(4)); }); });
}
} }
(void)({ const Value t54965 = c2_27804; invoke(t54965, NM(143), SITE(34582), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t54966 = P14_27800; ({ const Value t54967[] = {listed({line8_27812}), null, Value(1.1)}; invoke(t54966, NM(213), SITE(34583), t54967, uint32_t(3)); }); });
Value ribs3_27813 = Value(array());
for (Walk t54968(listed({Value((-0.72)), Value((-0.36)), Value(0.0), Value(0.36), Value(0.72)})); t54968.next();) { Value u_27822 = t54968.now();
(void)({ const Value t54969 = ribs3_27813; ({ const Value t54970[] = {({ const Value t54971 = global(NM(136), SITE(34584)); ({ const Value t54972[] = {made(SHAPE(10), {Value(9.0)}), Value(function(w3259, "", 2, {x_27801, u_27822, R3_27802, h4_27808}, 2))}; invoke(t54971, NM(80), SITE(34585), t54972, uint32_t(2)); }); })}; invoke(t54969, NM(5), SITE(34586), t54970, uint32_t(1)); }); });
}
for (Walk t54973(listed({Value(0.36), Value(0.7)})); t54973.next();) { Value v_27826 = t54973.now();
(void)({ const Value t54974 = ribs3_27813; ({ const Value t54975[] = {listed({listed({Value((num(x_27801) - (num(R3_27802) * std::cos((num(v_27826) * 1.2))))), Value(({ double t54976 = (num(R3_27802) * num(h4_27808)); (t54976 * std::sin((num(v_27826) * 1.2))); }))}), listed({add(x_27801, Value((num(R3_27802) * std::cos((num(v_27826) * 1.2))))), Value(({ double t54977 = (num(R3_27802) * num(h4_27808)); (t54977 * std::sin((num(v_27826) * 1.2))); }))})})}; invoke(t54974, NM(5), SITE(34587), t54975, uint32_t(1)); }); });
}
(void)({ const Value t54978 = c2_27804; const Value t54980 = get(t54978, NM(163), SITE(34588)); const double t54981 = (num(t54980) * 0.6); set(t54978, NM(163), Value(t54981), SITE(34589)); t54981; });
(void)({ const Value t54982 = P14_27800; ({ const Value t54983[] = {ribs3_27813, null, Value(0.7)}; invoke(t54982, NM(213), SITE(34590), t54983, uint32_t(3)); }); });
(void)({ const Value t54984 = c2_27804; const Value t54986 = get(t54984, NM(163), SITE(34591)); const double t54987 = (num(t54986) / 0.6); set(t54984, NM(163), Value(t54987), SITE(34592)); t54987; });
(void)({ const Value t54988 = P14_27800; ({ const Value t54989[] = {Value((num(x_27801) - (num(R3_27802) * 1.04))), Value((-0.3)), Value((num(R3_27802) * 2.08)), Value(Jmax(0.6, (num(R3_27802) * 0.06))), ({ const Value t54990[] = {({ const Value t54991 = get(o_27803, NM(173), SITE(34593)); truthy(t54991) ? t54991 : listed({Value(150.0), Value(150.0), Value(146.0)}); })}; call(mat5_27806, undefined, t54990, uint32_t(1)); })}; invoke(t54988, NM(212), SITE(34594), t54989, uint32_t(5)); }); });
return undefined;
}
// function 91820
Value w3360(const Call& c) { (void)c;     Value v_28652 = c[0]; 
return Value((num(v_28652) * 0.72));
}
// free4 92404
Value f3425(double p_29074, Value q2_29075, Value K_29055) { Globals& G = *now_; 
return ({ const Value t57897 = ({ const Value t57894 = ({ const Value t57887 = listed({TX(1895), TX(308), TX(2191), TX(2192), TX(2193), TX(1890)}); ({ const Value t57888[] = {({ Value t57890; t57890 = ({ const Value t57892 = ({ const Value t57891[] = {K_29055, Value(p_29074)}; call(G.lookAt2_2858, undefined, t57891, uint32_t(2)); }); if (t57892.none()) goto L57889; get(t57892, NM(70), SITE(36105)); }); L57889: t57890; })}; invoke(t57887, NM(249), SITE(36106), t57888, uint32_t(1)); }); }); !truthy(t57894) ? t57894 : ({ const Value t57893[] = {K_29055, q2_29075}; call(G.lookAt2_2858, undefined, t57893, uint32_t(2)); }); }); !truthy(t57897) ? t57897 : Value(!truthy(({ const Value t57895 = get(K_29055, NM(183), SITE(36107)); ({ const Value t57896[] = {Value(function(w3426, "", 1, {Value(p_29074), q2_29075}, 2))}; invoke(t57895, NM(8), SITE(36108), t57896, uint32_t(1)); }); }))); });
}
// function 92510
Value w3443(const Call& c) { Globals& G = *now_; (void)c;   const Value K_29162 = c.fn->held_()[0];  Value X_29164 = c[0]; 
return ({ Value t58040; t58040 = ({ const Value t58042 = ({ const Value t58041[] = {K_29162, X_29164}; call(G.lookAt2_2858, undefined, t58041, uint32_t(2)); }); if (t58042.none()) goto L58039; get(t58042, NM(70), SITE(36212)); }); L58039: t58040; });
}
// bathhouse 92827
Value f3471(Value K_29342, Value P14_29343, double x_29344, double w_29345, Value s2_29346) { Globals& G = *now_; 
Value f3_29347 = ({ const Value t58493[] = {K_29342}; call(G.near6_2075, undefined, t58493, uint32_t(1)); }); Value wood4_29348 = ({ const Value t58494[] = {element(G.WOOD4_2895, 1.0)}; call(f3_29347, undefined, t58494, uint32_t(1)); }); Value tile_29349 = ({ const Value t58495[] = {({ Value t58497 = G.TILE5_2894; element(t58497, ({ const Value t58496[] = {s2_29346, Value(3.0)}; call(G.mod2_2855, undefined, t58496, uint32_t(2)); })); })}; call(f3_29347, undefined, t58495, uint32_t(1)); });
(void)({ const Value t58498 = P14_29343; ({ const Value t58499[] = {listed({listed({listed({Value((x_29344 + (w_29345 * 0.4))), Value(4.0)}), listed({Value((x_29344 + (w_29345 * 0.4))), Value(19.0)})})}), ({ const Value t58500[] = {listed({Value(176.0), Value(168.0), Value(156.0)})}; call(f3_29347, undefined, t58500, uint32_t(1)); }), Value(Jmax(2.0, (0.8 * num(get(P14_29343, NM(200), SITE(36419))))))}; invoke(t58498, NM(213), SITE(36420), t58499, uint32_t(3)); }); });
(void)({ const Value t58501 = P14_29343; ({ const Value t58502[] = {TX(2267), Value((x_29344 + (w_29345 * 0.4))), Value(15.0), Value(0.01), TX(26)}; invoke(t58501, NM(60), SITE(36421), t58502, uint32_t(5)); }); });
(void)({ const Value t58503 = P14_29343; ({ const Value t58504[] = {Value((x_29344 - (w_29345 / 2.0))), Value(0.0), Value(w_29345), Value(3.6), ({ const Value t58505[] = {G.PLASTER3_2896}; call(f3_29347, undefined, t58505, uint32_t(1)); })}; invoke(t58503, NM(212), SITE(36422), t58504, uint32_t(5)); }); });
(void)({ const Value t58506[] = {K_29342, P14_29343, Value((x_29344 - (w_29345 * 0.44))), Value(0.8), Value((w_29345 * 0.22)), Value(1.8), Value(3.0), s2_29346, wood4_29348}; call(G.shoji_2898, undefined, t58506, uint32_t(9)); });
(void)({ const Value t58507[] = {K_29342, P14_29343, Value((x_29344 + (w_29345 * 0.22))), Value(0.8), Value((w_29345 * 0.22)), Value(1.8), Value(3.0), add(s2_29346, Value(1.0)), wood4_29348}; call(G.shoji_2898, undefined, t58507, uint32_t(9)); });
(void)({ const Value t58508[] = {K_29342, P14_29343, Value(x_29344), Value(w_29345), Value(3.5), Value(2.8), tile_29349, made(SHAPE(534), {Value(1.0)})}; call(G.roof2_2810, undefined, t58508, uint32_t(8)); });
double y_29350 = 3.2;
(void)({ const Value t58509 = P14_29343; ({ const Value t58510[] = {Value((x_29344 - (w_29345 * 0.2))), Value(0.0), Value((w_29345 * 0.4)), Value(2.7), ({ const Value t58511 = K_29342; ({ const Value t58512[] = {({ const Value t58513 = K_29342; ({ const Value t58514[] = {({ const Value t58515 = get(K_29342, NM(154), SITE(36423)); ({ const Value t58516[] = {listed({Value(110.0), Value(84.0), Value(62.0)})}; invoke(t58515, NM(237), SITE(36424), t58516, uint32_t(1)); }); }), G.WARM21_2782, Value((0.85 * num(({ const Value t58517[] = {K_29342}; call(G.eve3_2801, undefined, t58517, uint32_t(1)); }))))}; invoke(t58513, NM(199), SITE(36425), t58514, uint32_t(3)); }); })}; invoke(t58511, NM(198), SITE(36426), t58512, uint32_t(1)); }); })}; invoke(t58509, NM(212), SITE(36427), t58510, uint32_t(5)); }); });
(void)({ const Value t58518 = P14_29343; ({ const Value t58519[] = {listed({listed({Value((x_29344 - (w_29345 * 0.3))), Value(y_29350)}), listed({Value((x_29344 - (w_29345 * 0.2))), Value(y_29350), Value((x_29344 - (w_29345 * 0.1))), Value((y_29350 + 1.0))}), listed({Value(x_29344), Value((y_29350 + 2.0)), Value((x_29344 + (w_29345 * 0.1))), Value((y_29350 + 1.0))}), listed({Value((x_29344 + (w_29345 * 0.2))), Value(y_29350), Value((x_29344 + (w_29345 * 0.3))), Value(y_29350)}), listed({Value((x_29344 + (w_29345 * 0.2))), Value((y_29350 - 0.6)), Value((x_29344 + (w_29345 * 0.1))), Value((y_29350 + 0.4))}), listed({Value(x_29344), Value((y_29350 + 1.0)), Value((x_29344 - (w_29345 * 0.1))), Value((y_29350 + 0.4))}), listed({Value((x_29344 - (w_29345 * 0.2))), Value((y_29350 - 0.6)), Value((x_29344 - (w_29345 * 0.3))), Value(y_29350)})}), tile_29349}; invoke(t58518, NM(461), SITE(36428), t58519, uint32_t(2)); }); });
(void)({ const Value t58520[] = {K_29342, P14_29343, Value((x_29344 - (w_29345 * 0.19))), Value(2.8), Value((w_29345 * 0.18)), Value(0.9), listed({Value(40.0), Value(70.0), Value(130.0)}), TX(2278)}; call(G.noren_2815, undefined, t58520, uint32_t(8)); });
(void)({ const Value t58521[] = {K_29342, P14_29343, Value((x_29344 + (w_29345 * 0.01))), Value(2.8), Value((w_29345 * 0.18)), Value(0.9), listed({Value(170.0), Value(50.0), Value(56.0)}), TX(2279)}; call(G.noren_2815, undefined, t58521, uint32_t(8)); });
(void)({ const Value t58522[] = {K_29342, P14_29343, Value((x_29344 + (w_29345 * 0.4))), Value(19.0), Value(1.4), Value(9.0), Value(0.6), s2_29346}; call(G.steam_2850, undefined, t58522, uint32_t(8)); });
return undefined;
}
// function 93017
Value w3477(const Call& c) { Globals& G = *now_; (void)c;   const double a2_29402 = num(c.fn->held_()[0]); const Value st4_29406 = c.fn->held_()[1]; const Value P14_29401 = c.fn->held_()[2]; const Value K_29400 = c.fn->held_()[3]; const Value f3_29405 = c.fn->held_()[4];  Value q2_29407 = c[0]; Value e_29408 = c[1]; 
double x_29409 = ((a2_29402 + 1.44) + (num(e_29408) * 0.46)); bool on13_29410 = equal(st4_29406, e_29408);
(void)({ const Value t58772 = P14_29401; ({ const Value t58773[] = {Value(x_29409), Value(5.53), Value(0.16), (on13_29410 ? ({ const Value t58774 = K_29400; ({ const Value t58775[] = {q2_29407}; invoke(t58774, NM(198), SITE(36539), t58775, uint32_t(1)); }); }) : ({ const Value t58776[] = {listed({Value(44.0), Value(46.0), Value(48.0)})}; call(f3_29405, undefined, t58776, uint32_t(1)); })), Value(false)}; invoke(t58772, NM(215), SITE(36540), t58773, uint32_t(5)); }); });
if (on13_29410) {
(void)({ const Value t58777[] = {K_29400, ({ const Value t58778 = P14_29401; ({ const Value t58779[] = {Value(x_29409)}; invoke(t58778, NM(90), SITE(36541), t58779, uint32_t(1)); }); }), ({ const Value t58780 = P14_29401; ({ const Value t58781[] = {Value(5.53)}; invoke(t58780, NM(207), SITE(36542), t58781, uint32_t(1)); }); }), Value((1.5 * num(get(P14_29401, NM(200), SITE(36543))))), q2_29407, Value((0.25 + (0.4 * num(({ const Value t58782[] = {K_29400}; call(G.eve3_2801, undefined, t58782, uint32_t(1)); })))))}; call(G.glow2_2079, undefined, t58777, uint32_t(6)); });
}
return undefined;
}
// bezierCurveTo 97081
Value w3560(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  Box* cur_30047 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_30044 = c.fn->held_()[1]; Box* M7_30045 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* subs_30046 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value a2_30093 = c[0]; Value b_30094 = c[1]; Value d_30095 = c[2]; Value e_30096 = c[3]; Value x_30097 = c[4]; Value y_30098 = c[5]; 
Value o_30099 = ({ Value t60667; t60667 = ({ const Value t60668 = cur_30047->v; if (t60668.none()) goto L60666; element(t60668, (num(lengthOf(cur_30047->v, SITE(37494))) - 1.0)); }); L60666: t60667; });
if (truthy(o_30099)) {
{
Value m3_30100 = f3551(self, a2_30093, b_30094, M7_30045); Value q2_30101 = f3551(self, d_30095, e_30096, M7_30045); Value z_30102 = f3551(self, x_30097, y_30098, M7_30045);
if (({ Value t60669 = lengthOf(cur_30047->v, SITE(37495)); less(t60669, Value(G.MOST9_3030), 0); })) {
for (Walk t60670(listed({Value(0.25), Value(0.5), Value(0.75), Value(1.0)})); t60670.next();) { Value t_30103 = t60670.now();
(void)({ const Value t60671 = cur_30047->v; ({ const Value t60672[] = {({ const Value t60673 = listed({Value(0.0), Value(1.0)}); ({ const Value t60674[] = {Value(function(w3561, "", 1, {t_30103, o_30099, m3_30100, q2_30101, z_30102}, 2))}; invoke(t60673, NM(41), SITE(37496), t60674, uint32_t(1)); }); })}; invoke(t60671, NM(5), SITE(37497), t60672, uint32_t(1)); }); });
}
} else {
(void)({ const double t60675 = 1.0; set(cur_30047->v, NM(1562), Value(t60675), SITE(37498)); t60675; });
}
(void)({ const double t60676 = 1.0; set(cur_30047->v, NM(40), Value(t60676), SITE(37499)); t60676; });
}
} else {
(void)f3552(self, x_30097, y_30098, Value(1.0), cur_30047, subs_30046, M7_30045);
}
(void)({ const Value t60677 = get(own8_30044, NM(340), SITE(37500)); ({ const Value t60678[] = {self, a2_30093, b_30094, d_30095, e_30096, x_30097, y_30098}; invoke(t60677, NM(280), SITE(37501), t60678, uint32_t(7)); }); });
return undefined;
}
// function 97926
Value w3629(const Call& c) { (void)c;   const Value out8_30522 = c.fn->held_()[0];  Value p2_30580 = c[0]; Value o_30581 = c[1]; Value y2_30582 = c[2]; 
return f3617(p2_30580, o_30581, (num(y2_30582) - num(get(p2_30580, NM(186), SITE(37793)))), out8_30522);
}
// P14 98645
Value f3676(Value t_30949, double h4_30950, Value out8_30909) { 
return listed({get(t_30949, NM(0), SITE(38065)), Value((h4_30950 - num(get(out8_30909, NM(33), SITE(38066))))), get(t_30949, NM(88), SITE(38067))});
}
// bush2 99707
Value f3700(Value K_31106, Value X_31107, double d_31108) { Globals& G = *now_; 
Value c2_31109 = listed({Value(192.0), Value(186.0), Value(168.0)});
(void)({ const Value t62060 = K_31106; ({ const Value t62061[] = {listed({listed({X_31107, Value(1.05), Value(d_31108)}), listed({add(X_31107, Value(2.2)), Value(0.85), Value(d_31108)}), listed({add(X_31107, Value(2.2)), Value(1.75), Value(d_31108)}), listed({add(X_31107, Value(0.2)), Value(1.6), Value(d_31108)})}), c2_31109}; invoke(t62060, NM(625), SITE(38193), t62061, uint32_t(2)); }); });
(void)({ const Value t62062 = K_31106; ({ const Value t62063[] = {listed({listed({add(X_31107, Value(2.2)), Value(0.85), Value(d_31108)}), listed({add(X_31107, Value(7.6)), Value(1.45), Value(d_31108)}), listed({add(X_31107, Value(7.6)), Value(1.75), Value(d_31108)}), listed({add(X_31107, Value(2.2)), Value(1.75), Value(d_31108)})}), ({ const Value t62064[] = {c2_31109, Value(0.95)}; call(G.dim5_3127, undefined, t62064, uint32_t(2)); })}; invoke(t62062, NM(625), SITE(38194), t62063, uint32_t(2)); }); });
(void)({ const Value t62065 = K_31106; ({ const Value t62066[] = {add(X_31107, Value(0.3)), add(X_31107, Value(7.4)), Value(1.32), Value(1.42), Value((d_31108 - 0.02)), listed({Value(142.0), Value(74.0), Value(52.0)})}; invoke(t62065, NM(317), SITE(38195), t62066, uint32_t(6)); }); });
(void)({ const Value t62067 = K_31106; ({ const Value t62068[] = {listed({listed({add(X_31107, Value(1.5)), Value(1.75), Value(d_31108)}), listed({add(X_31107, Value(3.7)), Value(1.7), Value(d_31108)}), listed({add(X_31107, Value(3.4)), Value(2.35), Value(d_31108)}), listed({add(X_31107, Value(1.9)), Value(2.35), Value(d_31108)})}), get(G.C2_3128, NM(236), SITE(38196))}; invoke(t62067, NM(625), SITE(38197), t62068, uint32_t(2)); }); });
(void)({ const Value t62069 = K_31106; ({ const Value t62070[] = {add(X_31107, Value(1.7)), add(X_31107, Value(3.3)), Value((d_31108 - 5.2)), Value((d_31108 + 5.2)), Value(2.5), Value(2.5), c2_31109}; invoke(t62069, NM(397), SITE(38198), t62070, uint32_t(7)); }); });
(void)({ const Value t62071 = K_31106; ({ const Value t62072[] = {add(X_31107, Value(1.7)), add(X_31107, Value(3.3)), Value(2.4), Value(2.52), Value((d_31108 - 5.2)), ({ const Value t62073[] = {c2_31109, Value(0.8)}; call(G.dim5_3127, undefined, t62073, uint32_t(2)); })}; invoke(t62071, NM(317), SITE(38199), t62072, uint32_t(6)); }); });
(void)({ const Value t62074 = K_31106; ({ const Value t62075[] = {listed({listed({add(X_31107, Value(6.7)), Value(1.6), Value(d_31108)}), listed({add(X_31107, Value(7.6)), Value(1.6), Value(d_31108)}), listed({add(X_31107, Value(7.8)), Value(2.9), Value(d_31108)}), listed({add(X_31107, Value(7.2)), Value(2.9), Value(d_31108)})}), listed({Value(142.0), Value(74.0), Value(52.0)})}; invoke(t62074, NM(625), SITE(38200), t62075, uint32_t(2)); }); });
(void)({ const Value t62076 = K_31106; ({ const Value t62077[] = {add(X_31107, Value(1.5)), Value(0.35), Value(0.35), Value((d_31108 - 0.3)), get(G.C2_3128, NM(727), SITE(38201))}; invoke(t62076, NM(215), SITE(38202), t62077, uint32_t(5)); }); });
(void)({ const Value t62078 = K_31106; ({ const Value t62079[] = {add(X_31107, Value(1.5)), Value(0.5), Value((d_31108 - 0.28)), add(X_31107, Value(2.2)), Value(0.95), Value(d_31108), Value(0.08), get(G.C2_3128, NM(1667), SITE(38203))}; invoke(t62078, NM(550), SITE(38204), t62079, uint32_t(8)); }); });
(void)({ const Value t62080 = K_31106; ({ const Value t62081[] = {add(X_31107, Value(7.4)), Value(1.05), Value(0.14), Value(d_31108), get(G.C2_3128, NM(727), SITE(38205))}; invoke(t62080, NM(215), SITE(38206), t62081, uint32_t(5)); }); });
(void)({ const Value t62082 = K_31106; ({ const Value t62083[] = {Value((num(X_31107) - 0.12)), Value((num(X_31107) - 0.04)), Value(0.5), Value(2.2), Value(d_31108), get(G.C2_3128, NM(189), SITE(38207))}; invoke(t62082, NM(317), SITE(38208), t62083, uint32_t(6)); }); });
return undefined;
}
// function 99827
Value w3717(const Call& c) { (void)c;   const Value L2_31141 = c.fn->held_()[0]; const Value out8_31140 = c.fn->held_()[1];  Value i_31211 = c[0]; Value X_31212 = c[1]; Value h4_31213 = c[2]; 
if (less(({ const Value t62242[] = {Value(0.0)}; call(h4_31213, undefined, t62242, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ Value t62247 = add(L2_31141, Value((9.0 * num(({ const Value t62243[] = {Value(1.0)}; call(h4_31213, undefined, t62243, uint32_t(1)); }))))); double t62248 = (1.5 + (3.0 * num(({ const Value t62244[] = {Value(2.0)}; call(h4_31213, undefined, t62244, uint32_t(1)); })))); double t62249 = (0.3 + (0.6 * num(({ const Value t62245[] = {Value(3.0)}; call(h4_31213, undefined, t62245, uint32_t(1)); })))); f3705(X_31212, t62247, t62248, t62249, (less(({ const Value t62246[] = {Value(4.0)}; call(h4_31213, undefined, t62246, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(0.84), Value(0.82), Value(0.8)}) : listed({Value(1.14), Value(1.12), Value(1.1)})), MISSING, out8_31140); });
}
{ double k_31214 = 0.0;
for (; (k_31214 < 2.0); (k_31214 = (k_31214 + 1.0))) {
if (less(({ const Value t62251[] = {Value(5.0), Value(k_31214)}; call(h4_31213, undefined, t62251, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ Value t62254 = add(X_31212, Value((5.0 * num(({ const Value t62252[] = {Value(6.0), Value(k_31214)}; call(h4_31213, undefined, t62252, uint32_t(2)); }))))); Value t62255 = add(L2_31141, Value((9.6 * num(({ const Value t62253[] = {Value(7.0), Value(k_31214)}; call(h4_31213, undefined, t62253, uint32_t(2)); }))))); f3705(t62254, t62255, 0.16, 0.12, listed({Value(0.68), Value(0.68), Value(0.7)}), MISSING, out8_31140); });
}
} }
return undefined;
}
// function 102427
Value w3860(const Call& c) { (void)c;   Box* B12_31787 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x_32067 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* y_32070 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value a2_32078 = c[0]; Value h4_32079 = c[1]; Value b_32080 = c[2]; 
return listed({Value((num(b_32080) - num(B12_31787->v))), Value(({ double t63908 = (num(a2_32078) - num(x_32067->v)); Jhypot(t63908, (num(h4_32079) - num(y_32070->v))); }))});
}
// hold2 102465
Value f3864(Value f3_32090, Value lumps_32091, double near13_32092, double near24_32093) { Globals& G = *now_; 

Value all6_32097 = ({ Arr* t63910 = array(2); spread(t63910, ({ const Value t63911 = get(f3_32090, NM(168), SITE(39605)); ({ const Value t63912[] = {Value(function(w3869, "", 1, {}, 2))}; invoke(t63911, NM(41), SITE(39606), t63912, uint32_t(1)); }); })); spread(t63910, ({ const Value t63913 = lumps_32091; ({ const Value t63914[] = {Value(function(w3870, "", 1, {}, 2))}; invoke(t63913, NM(41), SITE(39607), t63914, uint32_t(1)); }); })); Value{t63910}; });



Value free4_32105 = ({ const Value t63915 = all6_32097; ({ const Value t63916[] = {Value(function(w3878, "", 1, {}, 2))}; invoke(t63915, NM(4), SITE(39608), t63916, uint32_t(1)); }); }); Value T4_32106 = construct(global(NM(375), SITE(39609)), nullptr, uint32_t(0));
for (Walk t63917(free4_32105); t63917.next();) { Value p_32133 = t63917.now();
(void)({ const Value t63918 = T4_32106; ({ const Value t63919[] = {p_32133, Value(array())}; invoke(t63918, NM(162), SITE(39610), t63919, uint32_t(2)); }); });
}
for (Walk t63920(free4_32105); t63920.next();) { Value p_32134 = t63920.now();
for (Walk t63921(all6_32097); t63921.next();) { Value q2_32135 = t63921.now();
if ((!equal(p_32134, q2_32135) && !truthy(({ const Value t63928 = ({ const Value t63922 = T4_32106; ({ const Value t63923[] = {q2_32135}; invoke(t63922, NM(10), SITE(39611), t63923, uint32_t(1)); }); }); !truthy(t63928) ? t63928 : ({ const Value t63926 = ({ const Value t63924 = T4_32106; ({ const Value t63925[] = {q2_32135}; invoke(t63924, NM(159), SITE(39612), t63925, uint32_t(1)); }); }); ({ const Value t63927[] = {Value(function(w3879, "", 1, {p_32134}, 2))}; invoke(t63926, NM(8), SITE(39613), t63927, uint32_t(1)); }); }); })))) {
{
double g_32137 = f3874(p_32134, q2_32135, near24_32093, near13_32092);
if ((g_32137 < 1000000000.0)) {
{
(void)({ const Value t63931 = ({ const Value t63929 = T4_32106; ({ const Value t63930[] = {p_32134}; invoke(t63929, NM(159), SITE(39614), t63930, uint32_t(1)); }); }); ({ const Value t63932[] = {listed({q2_32135, Value(g_32137)})}; invoke(t63931, NM(5), SITE(39615), t63932, uint32_t(1)); }); });
(void)({ Value t63934; t63934 = ({ const Value t63937 = ({ const Value t63935 = T4_32106; ({ const Value t63936[] = {q2_32135}; invoke(t63935, NM(159), SITE(39616), t63936, uint32_t(1)); }); }); if (t63937.none()) goto L63933; ({ const Value t63938[] = {listed({p_32134, Value(g_32137)})}; invoke(t63937, NM(5), SITE(39617), t63938, uint32_t(1)); }); }); L63933: t63934; });
}
}
}
}
}
}
for (Walk t63939(({ const Value t63940 = T4_32106; invoke(t63940, NM(1277), SITE(39618), nullptr, uint32_t(0)); })); t63939.next();) { Value l_32138 = t63939.now();
{
double g_32139 = num(add(({ const Value t63941 = global(NM(39), SITE(39619)); ({ Arr* t63942 = array(1); spread(t63942, ({ const Value t63943 = l_32138; ({ const Value t63944[] = {Value(function(w3880, "", 1, {}, 2))}; invoke(t63943, NM(41), SITE(39620), t63944, uint32_t(1)); }); })); const Value t63942r = invoke(t63941, NM(259), SITE(39621), t63942->a, uint32_t(t63942->n)); keep(t63942); t63942r; }); }), Value(0.8)));
for (Walk t63945(l_32138); t63945.next();) { Value e_32141 = t63945.now();
(void)({ const bool t63946 = less(element(e_32141, 1.0), Value(g_32139), 2); put(e_32141, Value(2.0), Value(t63946)); t63946; });
}
}
}

{ (void)f3881(free4_32105, T4_32106);
for (; ; ) {
{
Value best2_32146 = null;
for (Walk t63948(free4_32105); t63948.next();) { Value p2_32155 = t63948.now();
if (!truthy(get(p2_32155, NM(1196), SITE(39622)))) {
{
for (Walk t63949(({ const Value t63951 = T4_32106; ({ const Value t63952[] = {p2_32155}; invoke(t63951, NM(159), SITE(39623), t63952, uint32_t(1)); }); })); t63949.next();) { const Value t63950 = listOf(t63949.now()); Value q3_32156 = element(t63950, 0.0); Value g_32157 = element(t63950, 1.0);
if (truthy(get(q3_32156, NM(1196), SITE(39624)))) {
{
double k_32158 = ({ Value t63954 = add(g_32157, Value((f3877(p2_32155, q3_32156) * 0.002))); (num(t63954) - Jmin(0.05, (({ Value t63953 = element(get(q3_32156, NM(0), SITE(39625)), 2.0); (num(t63953) - num(element(get(q3_32156, NM(0), SITE(39626)), 0.0))); }) * 0.001))); });
if ((!truthy(best2_32146) || less(Value(k_32158), element(best2_32146, 0.0), 0))) {
(void)(best2_32146 = listed({Value(k_32158), p2_32155, q3_32156}));
}
}
}
}
}
}
}
if (!truthy(best2_32146)) {
break;
}
const Value t63955 = listOf(best2_32146); Value p_32147 = element(t63955, 1.0); Value q2_32148 = element(t63955, 2.0); Value D9_32149 = (truthy(get(p_32147, NM(64), SITE(39629))) ? get(get(p_32147, NM(64), SITE(39627)), NM(840), SITE(39628)) : Value(0.0)); double y_32150 = (num(({ Value t63956 = element(get(p_32147, NM(0), SITE(39630)), 1.0); add(t63956, element(get(p_32147, NM(0), SITE(39631)), 3.0)); })) / 2.0); Value s2_32151 = get(q2_32148, NM(64), SITE(39632));
Value to_32152 = undefined;
if (!truthy(s2_32151)) {
(void)(to_32152 = Value(({ Value t63957 = get(get(q2_32148, NM(200), SITE(39633)), NM(76), SITE(39634)); (num(t63957) - (num(D9_32149) / 2.0)); })));
} else {
if (((equal(get(s2_32151, NM(9), SITE(39635)), TX(1838)) || equal(get(s2_32151, NM(9), SITE(39636)), TX(2378))) || ({ Value t63958 = element(get(p_32147, NM(0), SITE(39637)), 1.0); less(t63958, Value((num(element(get(q2_32148, NM(0), SITE(39638)), 3.0)) - near13_32092)), 1); }))) {
(void)(to_32152 = ({ Value t63959 = get(s2_32151, NM(76), SITE(39639)); add(t63959, Value(((num(get(s2_32151, NM(840), SITE(39640))) - num(D9_32149)) / 2.0))); }));
} else {
{
Value face4_32159 = ({ const Value t63960[] = {s2_32151, ({ const Value t63961[] = {Value(y_32150), element(get(q2_32148, NM(0), SITE(39641)), 1.0), element(get(q2_32148, NM(0), SITE(39642)), 3.0)}; call(G.clamp_25, undefined, t63961, uint32_t(3)); })}; call(G.lean2_3225, undefined, t63960, uint32_t(2)); });
(void)(to_32152 = (truthy(({ const Value t63965 = D9_32149; !truthy(t63965) ? t63965 : Value(({ Value t63964 = ({ const Value t63962[] = {element(get(p_32147, NM(0), SITE(39643)), 0.0), element(get(p_32147, NM(0), SITE(39644)), 2.0), get(s2_32151, NM(304), SITE(39645)), get(s2_32151, NM(610), SITE(39646))}; call(G.cross3_3220, undefined, t63962, uint32_t(4)); }); less(t63964, Value((0.5 * ({ Value t63963 = element(get(p_32147, NM(0), SITE(39647)), 2.0); (num(t63963) - num(element(get(p_32147, NM(0), SITE(39648)), 0.0))); }))), 0); })); })) ? add(face4_32159, Value(0.07)) : Value((num(face4_32159) - (truthy(D9_32149) ? (num(D9_32149) - 0.02) : 0.1)))));
}
}
}
double by2_32153 = ({ Value t63966 = to_32152; (num(t63966) - num(f3872(p_32147))); }); Value group6_32154 = ({ const Value t63967[] = {listed({p_32147})}; construct(global(NM(433), SITE(39649)), t63967, uint32_t(1)); });
for (Walk t63968(group6_32154); t63968.next();) { Value e_32160 = t63968.now();
for (Walk t63969(({ const Value t63971 = T4_32106; ({ const Value t63972[] = {e_32160}; invoke(t63971, NM(159), SITE(39650), t63972, uint32_t(1)); }); })); t63969.next();) { const Value t63970 = listOf(t63969.now()); Value o_32161 = element(t63970, 0.0);
if ((!truthy(get(o_32161, NM(1196), SITE(39651))) && (f3877(e_32160, o_32161) < 0.7))) {
(void)({ const Value t63973 = group6_32154; ({ const Value t63974[] = {o_32161}; invoke(t63973, NM(437), SITE(39652), t63974, uint32_t(1)); }); });
}
}
}
for (Walk t63975(group6_32154); t63975.next();) { Value e_32162 = t63975.now();
{
(void)({ const bool t63976 = true; set(e_32162, NM(1196), Value(t63976), SITE(39653)); t63976; });
if (truthy(get(e_32162, NM(64), SITE(39654)))) {
{
(void)({ const Value t63977 = get(e_32162, NM(64), SITE(39655)); const Value t63979 = get(t63977, NM(76), SITE(39656)); const Value t63980 = add(t63979, Value(by2_32153)); set(t63977, NM(76), t63980, SITE(39657)); t63980; });
}
} else {
{
(void)({ const Value t63981 = get(e_32162, NM(200), SITE(39658)); const Value t63983 = get(t63981, NM(76), SITE(39659)); const Value t63984 = add(t63983, Value(by2_32153)); set(t63981, NM(76), t63984, SITE(39660)); t63984; });
for (Walk t63985(get(get(e_32162, NM(200), SITE(39661)), NM(168), SITE(39662))); t63985.next();) { Value l_32163 = t63985.now();
(void)({ const Value t63986 = l_32163; const Value t63987 = Value(4.0); const Value t63988 = element(t63986, t63987); const Value t63989 = add(t63988, Value(by2_32153)); put(t63986, t63987, t63989); t63989; });
}
}
}
}
}
(void)f3881(free4_32105, T4_32106);
}
} }
for (Walk t63990(all6_32097); t63990.next();) { Value p_32164 = t63990.now();
if (truthy(get(p_32164, NM(200), SITE(39663)))) {
{
for (Walk t63991(all6_32097); t63991.next();) { Value q2_32165 = t63991.now();
if (truthy(({ const Value t63994 = ({ const Value t63993 = get(q2_32165, NM(64), SITE(39664)); !truthy(t63993) ? t63993 : Value(less(({ const Value t63992[] = {get(p_32164, NM(0), SITE(39665)), get(q2_32165, NM(0), SITE(39666))}; call(G.apartX_3242, undefined, t63992, uint32_t(2)); }), Value(near13_32092), 0)); }); !truthy(t63994) ? t63994 : Value((f3877(p_32164, q2_32165) < 1.0)); }))) {
for (Walk t63995(get(get(p_32164, NM(200), SITE(39667)), NM(168), SITE(39668))); t63995.next();) { Value l_32166 = t63995.now();
for (Walk t63996(listed({get(get(q2_32165, NM(64), SITE(39669)), NM(584), SITE(39670)), ({ Value t63998; t63998 = ({ const Value t63999 = get(get(q2_32165, NM(64), SITE(39671)), NM(217), SITE(39672)); if (t63999.none()) goto L63997; get(t63999, NM(584), SITE(39673)); }); L63997: t63998; })})); t63996.next();) { Value e_32167 = t63996.now();
{
if (!truthy(e_32167)) {
continue;
}
Value g_32168 = ({ const bool t64002 = equal(element(l_32166, 5.0), null); !t64002 ? Value(t64002) : ({ const Value t64000[] = {e_32167, Value((num(({ Value t64001 = element(l_32166, 1.0); add(t64001, element(l_32166, 3.0)); })) / 2.0))}; call(G.span5_3213, undefined, t64000, uint32_t(2)); }); });
if (truthy(g_32168)) {
{
if ((({ Value t64003 = element(l_32166, 0.0); less(t64003, element(g_32168, 1.0), 3); }) && (({ Value t64004 = element(l_32166, 0.0); (num(t64004) - num(element(g_32168, 1.0))); }) < near13_32092))) {
(void)({ const double t64005 = (num(element(g_32168, 1.0)) - 0.03); put(l_32166, Value(0.0), Value(t64005)); t64005; });
} else {
if ((({ Value t64006 = element(l_32166, 2.0); less(t64006, element(g_32168, 0.0), 2); }) && (({ Value t64007 = element(g_32168, 0.0); (num(t64007) - num(element(l_32166, 2.0))); }) < near13_32092))) {
(void)({ const Value t64008 = add(element(g_32168, 0.0), Value(0.03)); put(l_32166, Value(2.0), t64008); t64008; });
}
}
}
}
Value h4_32169 = ({ const Value t64009[] = {e_32167, ({ const Value t64010[] = {Value((num(({ Value t64011 = element(l_32166, 0.0); add(t64011, element(l_32166, 2.0)); })) / 2.0)), add(element(get(q2_32165, NM(0), SITE(39674)), 0.0), Value(0.02)), Value((num(element(get(q2_32165, NM(0), SITE(39675)), 2.0)) - 0.02))}; call(G.clamp_25, undefined, t64010, uint32_t(3)); })}; call(G.span22_3214, undefined, t64009, uint32_t(2)); });
if (truthy(h4_32169)) {
{
if ((({ Value t64012 = element(l_32166, 1.0); less(t64012, element(h4_32169, 1.0), 3); }) && (({ Value t64013 = element(l_32166, 1.0); (num(t64013) - num(element(h4_32169, 1.0))); }) < near13_32092))) {
(void)({ const double t64014 = (num(element(h4_32169, 1.0)) - 0.05); put(l_32166, Value(1.0), Value(t64014)); t64014; });
} else {
if ((({ Value t64015 = element(l_32166, 3.0); less(t64015, element(h4_32169, 0.0), 2); }) && (({ Value t64016 = element(h4_32169, 0.0); (num(t64016) - num(element(l_32166, 3.0))); }) < near13_32092))) {
(void)({ const Value t64017 = add(element(h4_32169, 0.0), Value(0.05)); put(l_32166, Value(3.0), t64017); t64017; });
}
}
}
}
}
}
}
}
}
}
}
}
(void)({ const Value t64022 = ({ const Value t64018 = global(NM(39), SITE(39676)); ({ Arr* t64019 = array(2); t64019->push(Value(0.0)); spread(t64019, ({ const Value t64020 = get(f3_32090, NM(168), SITE(39677)); ({ const Value t64021[] = {Value(function(w3883, "", 1, {}, 2))}; invoke(t64020, NM(41), SITE(39678), t64021, uint32_t(1)); }); })); const Value t64019r = invoke(t64018, NM(259), SITE(39679), t64019->a, uint32_t(t64019->n)); keep(t64019); t64019r; }); }); set(f3_32090, NM(1679), t64022, SITE(39680)); t64022; });
(void)({ const Value t64027 = ({ const Value t64023 = global(NM(39), SITE(39681)); ({ Arr* t64024 = array(2); t64024->push(Value(0.0)); spread(t64024, ({ const Value t64025 = get(f3_32090, NM(168), SITE(39682)); ({ const Value t64026[] = {Value(function(w3884, "", 1, {}, 2))}; invoke(t64025, NM(41), SITE(39683), t64026, uint32_t(1)); }); })); const Value t64024r = invoke(t64023, NM(260), SITE(39684), t64024->a, uint32_t(t64024->n)); keep(t64024); t64024r; }); }); set(f3_32090, NM(1680), t64027, SITE(39685)); t64027; });
return undefined;
}
// top2 102469
Value f3866(Value s2_32109) { 
return (truthy(get(s2_32109, NM(217), SITE(39695))) ? get(get(s2_32109, NM(217), SITE(39688)), NM(612), SITE(39689)) : (truthy(get(s2_32109, NM(1150), SITE(39694))) ? Value(({ Value t64028 = get(s2_32109, NM(612), SITE(39690)); Jmax(num(t64028), num(get(get(s2_32109, NM(1150), SITE(39691)), NM(612), SITE(39692)))); })) : get(s2_32109, NM(612), SITE(39693))));
}
// of2 102716
Value f3898(Value s2_32278) { 
Value u_32279 = s2_32278;
while (truthy(get(u_32279, NM(1271), SITE(39917)))) {
(void)(u_32279 = get(u_32279, NM(1271), SITE(39918)));
}
return get(u_32279, NM(1691), SITE(39919));
}
// lamps 102939
double f3934(Value x_32506, double X_32507, Value Y_32508, Value H6_32509, Value q2_32510) { Globals& G = *now_; 
double W8_32511 = Jround((num(H6_32509) * 0.37)); double s2_32512 = (num(H6_32509) / 7.3); double r_32513 = (s2_32512 * 0.36); Value a2_32514 = ({ const Value t64527 = get(q2_32510, NM(549), SITE(40153)); truthy(t64527) ? t64527 : Value(0.0); }); double cx_32516 = (X_32507 + (W8_32511 / 2.0)); double d_32517 = (W8_32511 * 0.235); Value on13_32518 = TX(2383); Value M7_32519 = get(q2_32510, NM(1696), SITE(40154)); Value T4_32520 = get(q2_32510, NM(1697), SITE(40155));
(void)({ const Value t64528 = TX(2384); set(x_32506, NM(49), t64528, SITE(40156)); t64528; });
(void)({ const Value t64529 = TX(2385); set(x_32506, NM(140), t64529, SITE(40157)); t64529; });
(void)({ const double t64530 = 1.0; set(x_32506, NM(144), Value(t64530), SITE(40158)); t64530; });
(void)({ const Value t64531 = x_32506; invoke(t64531, NM(141), SITE(40159), nullptr, uint32_t(0)); });
(void)({ const Value t64532 = x_32506; ({ const Value t64533[] = {Value((X_32507 + 0.5)), add(Y_32508, Value(0.5)), Value(W8_32511), H6_32509, Value(5.0)}; invoke(t64532, NM(1486), SITE(40160), t64533, uint32_t(5)); }); });
(void)({ const Value t64534 = x_32506; invoke(t64534, NM(143), SITE(40161), nullptr, uint32_t(0)); });
(void)({ const Value t64535 = x_32506; invoke(t64535, NM(145), SITE(40162), nullptr, uint32_t(0)); });
(void)({ const Value t64536 = TX(2386); set(x_32506, NM(49), t64536, SITE(40163)); t64536; });
(void)({ const Value t64537 = x_32506; ({ const Value t64538[] = {Value((cx_32516 - 0.5)), add(Y_32508, Value(6.0)), Value(1.0), Value((num(H6_32509) - 12.0))}; invoke(t64537, NM(243), SITE(40164), t64538, uint32_t(4)); }); });

for (Walk t64539(listed({listed({Value((-d_32517)), T4_32520}), listed({Value(d_32517), M7_32519})})); t64539.next();) { const Value t64540 = listOf(t64539.now()); Value e_32529 = element(t64540, 0.0); Value l_32530 = element(t64540, 1.0);
{
(void)({ Value t64544 = add(Value(cx_32516), e_32529); Value t64545 = f3935(Value(0.0), Y_32508, s2_32512); f3936(t64544, t64545, Value(!!truthy(({ Value t64542; t64542 = ({ const Value t64543 = l_32530; if (t64543.none()) goto L64541; get(t64543, NM(1698), SITE(40165)); }); L64541: t64542; }))), on13_32518, 0.86, x_32506, r_32513); });
(void)({ Value t64549 = add(Value(cx_32516), e_32529); Value t64550 = f3935(Value(1.0), Y_32508, s2_32512); f3936(t64549, t64550, Value(!!truthy(({ Value t64547; t64547 = ({ const Value t64548 = l_32530; if (t64548.none()) goto L64546; get(t64548, NM(1471), SITE(40166)); }); L64546: t64547; }))), on13_32518, 0.86, x_32506, r_32513); });
{ double i_32531 = 0.0;
for (; (i_32531 < 3.0); (i_32531 = (i_32531 + 1.0))) {
(void)({ Value t64554 = add(Value(cx_32516), e_32529); Value t64555 = f3935(Value((i_32531 + 2.0)), Y_32508, s2_32512); Value t64556 = ({ const Value t64553 = ({ const bool t64552 = less(e_32529, Value(0.0), 1); t64552 ? Value(t64552) : T4_32520; }); !truthy(t64553) ? t64553 : Value((truthy(get(q2_32510, NM(1699), SITE(40167))) ? equal(a2_32514, Value(3.0)) : equal(a2_32514, Value((i_32531 + 1.0))))); }); f3936(t64554, t64555, t64556, get(G.C_113, NM(58), SITE(40168)), MISSING, x_32506, r_32513); });
} }
(void)({ Value t64557 = add(Value(cx_32516), e_32529); Value t64558 = f3935(Value(5.0), Y_32508, s2_32512); f3936(t64557, t64558, Value((less(a2_32514, Value(4.0), 3) && (less(e_32529, Value(0.0), 0) ? !!truthy(T4_32520) : !truthy(get(M7_32519, NM(459), SITE(40169)))))), TX(2387), MISSING, x_32506, r_32513); });
(void)({ Value t64562 = add(Value(cx_32516), e_32529); Value t64563 = f3935(Value(6.0), Y_32508, s2_32512); bool t64564 = !!truthy(({ Value t64560; t64560 = ({ const Value t64561 = l_32530; if (t64561.none()) goto L64559; get(t64561, NM(459), SITE(40170)); }); L64559: t64560; })); f3936(t64562, t64563, Value(t64564), get(G.C_113, NM(1079), SITE(40171)), MISSING, x_32506, r_32513); });
}
}
if (truthy(get(q2_32510, NM(367), SITE(40172)))) {
{
(void)({ const Value t64565 = TX(32); set(x_32506, NM(52), t64565, SITE(40173)); t64565; });
(void)({ const Value t64566 = TX(2388); set(x_32506, NM(1700), t64566, SITE(40174)); t64566; });
for (Walk t64567(({ Arr* t64569 = array(3); t64569->push(listed({Value(0.0), TX(2389), get(M7_32519, NM(1698), SITE(40175))})); t64569->push(listed({Value(1.0), TX(2390), get(M7_32519, NM(1471), SITE(40176))})); spread(t64569, (truthy(get(M7_32519, NM(459), SITE(40177))) ? listed({listed({Value(6.0), TX(2391), Value(1.0)})}) : Value(array()))); Value{t64569}; })); t64567.next();) { const Value t64568 = listOf(t64567.now()); Value i_32532 = element(t64568, 0.0); Value s22_32533 = element(t64568, 1.0); Value lit6_32534 = element(t64568, 2.0);
{
(void)({ const Value t64571 = ({ const Value t64570[] = {Value(13.0), Value(600.0)}; call(G.F_114, undefined, t64570, uint32_t(2)); }); set(x_32506, NM(48), t64571, SITE(40178)); t64571; });
(void)({ const double t64572 = 3.0; set(x_32506, NM(144), Value(t64572), SITE(40179)); t64572; });
(void)({ const Value t64573 = TX(72); set(x_32506, NM(138), t64573, SITE(40180)); t64573; });
(void)({ const Value t64574 = TX(2392); set(x_32506, NM(140), t64574, SITE(40181)); t64574; });
(void)({ const Value t64575 = x_32506; ({ const Value t64576[] = {s22_32533, Value((X_32507 - 7.0)), f3935(i_32532, Y_32508, s2_32512)}; invoke(t64575, NM(1701), SITE(40182), t64576, uint32_t(3)); }); });
(void)({ const Value t64577 = (equal(i_32532, Value(6.0)) ? get(G.C_113, NM(1079), SITE(40183)) : (truthy(lit6_32534) ? TX(2383) : get(G.C_113, NM(59), SITE(40184)))); set(x_32506, NM(49), t64577, SITE(40185)); t64577; });
(void)({ const Value t64578 = x_32506; ({ const Value t64579[] = {s22_32533, Value((X_32507 - 7.0)), f3935(i_32532, Y_32508, s2_32512)}; invoke(t64578, NM(53), SITE(40186), t64579, uint32_t(3)); }); });
}
}
(void)({ const Value t64580 = TX(35); set(x_32506, NM(52), t64580, SITE(40187)); t64580; });
(void)({ const Value t64581 = TX(2393); set(x_32506, NM(1700), t64581, SITE(40188)); t64581; });
}
}
return W8_32511;
}
// own8 103531
bool f3977(Value X_32743, double a2_32651, Value b_32652) { 
return (less(X_32743, Value(a2_32651), 3) && less(X_32743, b_32652, 0));
}
// near13 104110
double f4031(Value p_33168, Value hh_33162, double H6_33146, Value a0_33158, Value b0_33159) { Globals& G = *now_; 
return ({ double t65703 = ((-num(get(p_33168, NM(1646), SITE(40862)))) - 1.6); (t65703 - (5.5 * (1.0 - num(({ const Value t65702[] = {Value(f4030(get(p_33168, NM(64), SITE(40863)), H6_33146, a0_33158, b0_33159)), Value(1.0), Value(9.0)}; call(G.ease_28, undefined, t65702, uint32_t(3)); }))))); });
}
Value w4031(const Call& c) { (void)c; const Value hh_33162 = c.fn->held_()[0]; const double H6_33146 = num(c.fn->held_()[1]); const Value a0_33158 = c.fn->held_()[2]; const Value b0_33159 = c.fn->held_()[3]; return Value(f4031(c[0], hh_33162, H6_33146, a0_33158, b0_33159)); }
// function 104182
Value w4044(const Call& c) { (void)c;     const Value t65785 = listOf(c[0]); Value s3_33229 = element(t65785, 0.0); Value z_33230 = element(t65785, 1.0); Value size2_33231 = element(t65785, 2.0); Value paint4_33232 = element(t65785, 3.0); Value H6_33233 = element(t65785, 4.0); 
return made(SHAPE(608), {s3_33229, z_33230, size2_33231, paint4_33232, H6_33233});
}
// uR 106872
Value f4186(Value x_34014, Value y_34015, Value r_34016, double tw_33833, double kE_33835, double S37_33823, double sideY_33832, double th_33834, double TT_33825) { 
return listed({Value((((tw_33833 / 2.0) + (num(x_34014) * kE_33835)) / S37_33823)), Value((({ double t67248 = (((sideY_33832 + (num(r_34016) * th_33834)) + th_33834) - 2.0); (t67248 - (num(y_34015) * kE_33835)); }) / TT_33825))});
}
// function 109794
Value w4342(const Call& c) { Globals& G = *now_; (void)c;   const double o_34780 = num(c.fn->held_()[0]); const Value P14_34779 = c.fn->held_()[1];  const Value t68261 = listOf(c[0]); Value y_34782 = element(t68261, 0.0); Value r_34783 = element(t68261, 1.0); Value n3_34784 = element(t68261, 2.0); Value j_34785 = c[1]; 
{ double i_34786 = 0.0;
for (; less(Value(i_34786), n3_34784, 0); (i_34786 = (i_34786 + 1.0))) {
{
double h4_34787 = (Jmod((({ double t68263 = (i_34786 * 37.0); (t68263 + (num(j_34785) * 53.0)); }) + (o_34780 * 11.0)), 17.0) / 17.0); double w_34788 = (equal(n3_34784, Value(5.0)) ? 78.0 : 101.0);
(void)({ const Value t68264[] = {P14_34779, add(({ const Value t68265[] = {Value((-w_34788)), Value(w_34788), Value(({ double t68266 = i_34786; (t68266 / (num(n3_34784) - 1.0)); }))}; call(G.I_3411, undefined, t68265, uint32_t(3)); }), Value((3.0 * (h4_34787 - 0.5)))), add(y_34782, Value((4.0 * (h4_34787 - 0.5)))), Value((num(r_34783) * (0.84 + (0.2 * h4_34787)))), Value((({ double t68267 = i_34786; (t68267 + (num(j_34785) * 3.0)); }) + o_34780))}; call(G.LOG_3496, undefined, t68264, uint32_t(5)); });
}
} }
return undefined;
}
// stern 109899
Value f4347(Value P14_34835, double top2_34836, Value o_34837) { Globals& G = *now_; if (missing(o_34837)) o_34837 = Value(object()); 
Value w_34838 = ({ const Value t68409 = get(o_34837, NM(30), SITE(42248)); !t68409.none() ? t68409 : Value(118.0); }); Value y_34839 = ({ const Value t68410 = get(o_34837, NM(33), SITE(42249)); !t68410.none() ? t68410 : Value((top2_34836 - 20.0)); }); Value t_34840 = ({ const Value t68411 = get(o_34837, NM(68), SITE(42250)); truthy(t68411) ? t68411 : TX(1812); });
(void)({ const Value t68412 = P14_34835; ({ const Value t68413[] = {({ const Value t68414[] = {Value((num(w_34838) - 54.0)), Value(20.0), Value((num(w_34838) - 4.0)), Value((top2_34836 - 6.0)), Value(1.0)}; call(G.bx_3413, undefined, t68414, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t68412, NM(76), SITE(42251), t68413, uint32_t(2)); }); });
(void)({ const Value t68415 = P14_34835; ({ const Value t68416[] = {({ const Value t68417[] = {Value(34.0), Value(46.0), Value(42.0), Value(top2_34836)}; call(G.bx_3413, undefined, t68417, uint32_t(4)); }), TX(2434)}; invoke(t68415, NM(76), SITE(42252), t68416, uint32_t(2)); }); });
(void)({ const Value t68418[] = {P14_34835, Value((top2_34836 - 12.0)), w_34838}; call(G.deck3_3497, undefined, t68418, uint32_t(3)); });
(void)({ const Value t68419 = P14_34835; ({ const Value t68420[] = {({ const Value t68421[] = {Value((num(w_34838) - 44.0)), Value((num(y_34839) - 14.0)), w_34838, add(y_34839, Value(2.0)), Value(2.0)}; call(G.bx_3413, undefined, t68421, uint32_t(5)); }), TX(2434)}; invoke(t68419, NM(76), SITE(42253), t68420, uint32_t(2)); }); });
(void)({ const Value t68422[] = {P14_34835, listed({listed({Value((num(w_34838) - 42.0)), Value((num(y_34839) - 12.0))}), listed({Value((num(w_34838) - 2.0)), Value((num(y_34839) - 12.0))}), listed({Value((num(w_34838) - 2.0)), y_34839}), listed({Value((num(w_34838) - 42.0)), y_34839})}), TX(2449), Value(false), Value(1.0), TX(2434)}; call(G.lam_6156, undefined, t68422, uint32_t(6)); });
if (!equal(get(o_34837, NM(550), SITE(42254)), Value(0.0))) {
{
Value d_34841 = ({ const Value t68423[] = {Value(((-num(w_34838)) + 8.0)), Value(42.0), Value((num(w_34838) - 8.0)), Value(53.0), Value(2.0)}; call(G.bx_3413, undefined, t68423, uint32_t(5)); });
(void)({ const Value t68424 = P14_34835; ({ const Value t68425[] = {d_34841, TX(2448)}; invoke(t68424, NM(166), SITE(42255), t68425, uint32_t(2)); }); });
(void)({ const Value t68426 = P14_34835; ({ const Value t68427[] = {d_34841, Value(42.0), Value(53.0), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t68426, NM(201), SITE(42256), t68427, uint32_t(4)); }); });
}
}
(void)({ const Value t68428[] = {P14_34835, Value((num(y_34839) - 6.0)), t_34840, ({ const Value t68429 = get(o_34837, NM(1767), SITE(42257)); !t68429.none() ? t68429 : Value(((-num(w_34838)) * 0.28)); }), get(o_34837, NM(263), SITE(42258))}; call(G.plate4_6160, undefined, t68428, uint32_t(5)); });
return undefined;
}
// build6 124622
Value f4378(Value gl_35013, Value q2_35014) { Globals& G = *now_; 
Value out8_35015 = Value(array());

if (({ Value t68926 = get(q2_35014, NM(1377), SITE(42454)); !equal(t68926, ({ 0.0; undefined; })); })) {
{
Value p_35030 = ({ const Value t68929 = get(q2_35014, NM(237), SITE(42455)); truthy(t68929) ? t68929 : ({ const Value t68927[] = {get(q2_35014, NM(1377), SITE(42456)), ({ const Value t68928 = get(q2_35014, NM(1), SITE(42457)); truthy(t68928) ? t68928 : Value(0.0); })}; call(G.other_1128, undefined, t68927, uint32_t(2)); }); }); Value side7_35031 = f4127(made(SHAPE(640), {get(q2_35014, NM(1377), SITE(42458)), p_35030, get(q2_35014, NM(519), SITE(42459))})); Value A3_35032 = ({ Value t68930 = G.ART_1167; element(t68930, get(q2_35014, NM(1377), SITE(42460))); });
(void)({ A3_35032; undefined; });
Value E2_35033 = ({ const Value t68933 = ({ Value t68932 = G.ENDS_3746; element(t68932, ({ const Value t68931[] = {get(q2_35014, NM(1377), SITE(42461))}; call(G.bodyOf_160, undefined, t68931, uint32_t(1)); })); }); truthy(t68933) ? t68933 : f4151(185.0, 132.0, 88.0, undefined); });
(void)({ Value t68939 = ({ const Value t68934[] = {get(p_35030, NM(110), SITE(42462))}; call(G.hex8_3761, undefined, t68934, uint32_t(1)); }); Value t68940 = (truthy(get(p_35030, NM(38), SITE(42466))) ? ({ const Value t68935[] = {get(p_35030, NM(38), SITE(42463))}; call(G.hex8_3761, undefined, t68935, uint32_t(1)); }) : (truthy(get(p_35030, NM(477), SITE(42465))) ? ({ const Value t68936[] = {get(p_35030, NM(477), SITE(42464))}; call(G.hex8_3761, undefined, t68936, uint32_t(1)); }) : null)); f4379(side7_35031, E2_35033, t68939, t68940, made(SHAPE(641), {get(q2_35014, NM(519), SITE(42467)), ({ const Value t68937[] = {({ const Value t68938 = get(q2_35014, NM(904), SITE(42468)); !t68938.none() ? t68938 : get(q2_35014, NM(1377), SITE(42469)); }), get(A3_35032, NM(514), SITE(42470))}; call(G.outOf_3760, undefined, t68937, uint32_t(2)); })}), 0.0, Value(0.0), gl_35013, q2_35014, out8_35015); });
return out8_35015;
}
}
Value K_35017 = ({ Value t68941 = get(q2_35014, NM(9), SITE(42471)); f433(t68941, get(q2_35014, NM(530), SITE(42472))); }); Value names6_35018 = ({ Value t68942 = get(q2_35014, NM(9), SITE(42473)); Value t68943 = get(q2_35014, NM(530), SITE(42474)); f4365(t68942, t68943, get(q2_35014, NM(63), SITE(42475))); }); Value more7_35019 = made(SHAPE(642), {get(q2_35014, NM(538), SITE(42476)), get(q2_35014, NM(542), SITE(42477))}); Value body3_35020 = ({ const Value t68944[] = {get(q2_35014, NM(1069), SITE(42478))}; call(G.hex8_3761, undefined, t68944, uint32_t(1)); }); Value two6_35021 = (truthy(get(q2_35014, NM(1737), SITE(42480))) ? ({ const Value t68945[] = {get(q2_35014, NM(1737), SITE(42479))}; call(G.hex8_3761, undefined, t68945, uint32_t(1)); }) : null);
(void)({ const Value t68946 = get(K_35017, NM(511), SITE(42481)); ({ const Value t68947[] = {Value(function(w4380, "", 2, {q2_35014, K_35017, more7_35019, names6_35018, two6_35021, body3_35020, gl_35013, out8_35015}, 2))}; invoke(t68946, NM(12), SITE(42482), t68947, uint32_t(1)); }); });
return out8_35015;
}
// fun 135141
bool f4467(Value c2_35642) { Globals& G = *now_; 
return ({ Value t70049 = ({ const Value t70048[] = {c2_35642}; call(G.headOf_4094, undefined, t70048, uint32_t(1)); }); equal(t70049, G.FUN_4092); });
}
Value w4467(const Call& c) { (void)c;  return Value(f4467(c[0])); }
// function 135313
Value w4483(const Call& c) { (void)c;   const Value el2_35688 = c.fn->held_()[0]; const Value i_35689 = c.fn->held_()[1]; const Value o_35690 = c.fn->held_()[2];   
return f4481(el2_35688, i_35689, o_35690);
}
// function 135736
Value w4491(const Call& c) { (void)c;   const Value finish2_35737 = c.fn->held_()[0];  Value p2_35744 = c[0]; 
return Value(less(p2_35744, finish2_35737, 3));
}
// plan8 143764
Value f4561(Value s2_36129, Value c2_36130, Value k_36131, Value base9_36132, Box* ready7_35944, Box* ch2_35949, Box* cap3_35960, Box* cond2_35951, Box* ours3_35953, Box* sec6_35965, Box* par_35966, Box* money2_35962, Box* stamp3_35942, Box* needs2_35967, Value K_35929, Box* GEAR2_35933) { Globals& G = *now_; 
Value q2_36133 = element(G.KITS_163, k_36131); Value mine5_36134 = ({ const Value t70931 = f4573(s2_36129); ({ const Value t70932[] = {Value(function(w4562, "", 1, {k_36131}, 2))}; invoke(t70931, NM(4), SITE(43883), t70932, uint32_t(1)); }); }); Value off3_36135 = (truthy(f4577(s2_36129, c2_36130, stamp3_35942)) ? (truthy(get(c2_36130, NM(1886), SITE(43887))) ? TX(2669) : (({ Value t70936 = ({ Value t70934; t70934 = ({ const Value t70935 = get(s2_36129, NM(1887), SITE(43884)); if (t70935.none()) goto L70933; get(t70935, NM(81), SITE(43885)); }); L70933: t70934; }); equal(t70936, get(c2_36130, NM(1), SITE(43886))); }) ? TX(2686) : TX(26))) : TX(2655)); Value donors_36136 = ({ const Value t70937 = get(s2_36129, NM(1375), SITE(43888)); ({ const Value t70938[] = {Value(function(w4563, "", 1, {c2_36130, q2_36133, Value(reinterpret_cast<uint64_t>(ready7_35944), 0), s2_36129}, 2))}; invoke(t70937, NM(4), SITE(43889), t70938, uint32_t(1)); }); }); Value g_36137 = get(base9_36132, NM(1883), SITE(43890));
if (truthy(lengthOf(mine5_36134, SITE(43891)))) {
(void)({ const Value t70939 = g_36137; ({ const Value t70940[] = {made(SHAPE(679), {TX(2687), TX(2688), ({ const Value t70941 = mine5_36134; ({ const Value t70942[] = {Value(function(w4564, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_35949), 0), c2_36130, Value(reinterpret_cast<uint64_t>(cap3_35960), 0), q2_36133, Value(reinterpret_cast<uint64_t>(cond2_35951), 0), off3_36135}, 2))}; invoke(t70941, NM(41), SITE(43892), t70942, uint32_t(1)); }); })})}; invoke(t70939, NM(5), SITE(43893), t70940, uint32_t(1)); }); });
}
(void)({ const Value t70943 = g_36137; ({ const Value t70944[] = {made(SHAPE(679), {(truthy(lengthOf(mine5_36134, SITE(43894))) ? TX(2689) : TX(2690)), (truthy(lengthOf(mine5_36134, SITE(43895))) ? TX(26) : TX(2691)), ({ Arr* t70945 = array(2); spread(t70945, ({ const Value t70946 = listed({TX(2692), TX(2693)}); ({ const Value t70947[] = {Value(function(w4565, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_35949), 0), q2_36133, c2_36130, k_36131, s2_36129, off3_36135}, 2))}; invoke(t70946, NM(41), SITE(43896), t70947, uint32_t(1)); }); })); spread(t70945, ({ const Value t70948 = donors_36136; ({ const Value t70949[] = {Value(function(w4566, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_35949), 0), Value(reinterpret_cast<uint64_t>(ours3_35953), 0), c2_36130, k_36131, q2_36133, s2_36129, off3_36135}, 2))}; invoke(t70948, NM(41), SITE(43897), t70949, uint32_t(1)); }); })); Value{t70945}; })})}; invoke(t70943, NM(5), SITE(43898), t70944, uint32_t(1)); }); });
(void)({ const Value t70950 = g_36137; ({ const Value t70951[] = {({ Value t70952 = Value(array()); f4636(k_36131, t70952, (truthy(lengthOf(mine5_36134, SITE(43899))) ? TX(2587) : TX(26)), Value(false), money2_35962); })}; invoke(t70950, NM(5), SITE(43900), t70951, uint32_t(1)); }); });
return ({ Obj* t70953 = object(6); copyInto(t70953, base9_36132); t70953->put(NM(398), Value(0.0)); t70953->put(NM(1865), get(q2_36133, NM(18), SITE(43901))); t70953->put(NM(60), ({ const Value t70954 = glue({get(q2_36133, NM(60), SITE(43902)), TX(190), f4638(s2_36129, c2_36130, get(q2_36133, NM(909), SITE(43903)), needs2_35967, par_35966, K_35929, sec6_35965, GEAR2_35933)}); invoke(t70954, NM(1037), SITE(43904), nullptr, uint32_t(0)); })); t70953->put(NM(513), listed({TX(1100), Value(toStr(get(c2_36130, NM(1), SITE(43905))))})); t70953->put(NM(1882), listed({listed({TX(2663), glue({({ const Value t70955[] = {({ const Value t70956[] = {get(c2_36130, NM(92), SITE(43906))}; call(par_35966->v, undefined, t70956, uint32_t(1)); })}; call(sec6_35965->v, undefined, t70955, uint32_t(1)); }), TX(2662)})}), listed({TX(2694), glue({({ const Value t70957[] = {({ const Value t70958[] = {get(q2_36133, NM(909), SITE(43907))}; call(par_35966->v, undefined, t70958, uint32_t(1)); })}; call(sec6_35965->v, undefined, t70957, uint32_t(1)); }), TX(2662)})}), listed({TX(2695), Value(toStr(({ const Value t70959[] = {k_36131}; call(G.eveningsOf_4325, undefined, t70959, uint32_t(1)); })))}), listed({TX(2696), ({ const Value t70960[] = {({ const Value t70961[] = {k_36131}; call(G.partsOf2_4324, undefined, t70961, uint32_t(1)); })}; call(money2_35962->v, undefined, t70960, uint32_t(1)); })})})); Value{t70953}; });
}
// function 143491
Value w4610(const Call& c) { (void)c;     Value x_36256 = c[0]; 
return Value(!equal(x_36256, TX(2587)));
}
// stepOf 143796
Value w4646(const Call& c) { Globals& G = *now_; (void)c;     Value c2_36336 = c[0]; 
return ({ const Value t71524 = get(c2_36336, NM(428), SITE(44456)); !truthy(t71524) ? t71524 : ({ const Value t71522 = get(({ Value t71521 = G.KITS_163; element(t71521, get(get(c2_36336, NM(428), SITE(44457)), NM(117), SITE(44458))); }), NM(602), SITE(44459)); ({ const Value t71523[] = {Value(function(w4647, "", 1, {c2_36336}, 2))}; invoke(t71522, NM(332), SITE(44460), t71523, uint32_t(1)); }); }); });
}
// weekStart 144521
Value f4712(Value s2_36581) { Globals& G = *now_; 
(void)({ const double t72333 = G.EVENINGS_4328; set(s2_36581, NM(1885), Value(t72333), SITE(45123)); t72333; });
(void)({ const double t72334 = 0.0; set(s2_36581, NM(1923), Value(t72334), SITE(45124)); t72334; });
(void)({ const bool t72336 = ({ const bool t72335 = false; set(s2_36581, NM(1925), Value(t72335), SITE(45125)); t72335; }); set(s2_36581, NM(1924), Value(t72336), SITE(45126)); t72336; });
Value now3_36582 = ({ const Value t72337[] = {s2_36581}; call(G.stamp2_4429, undefined, t72337, uint32_t(1)); }); Value t_36583 = ({ const Value t72338[] = {s2_36581}; call(G.tier_4476, undefined, t72338, uint32_t(1)); });
for (Walk t72339(get(s2_36581, NM(1375), SITE(45127))); t72339.next();) { Value c2_36587 = t72339.now();
if (truthy(({ const Value t72340 = get(c2_36587, NM(904), SITE(45128)); !truthy(t72340) ? t72340 : Value(less(get(c2_36587, NM(904), SITE(45129)), now3_36582, 2)); }))) {
{
(void)({ const double t72341 = 0.0; set(c2_36587, NM(904), Value(t72341), SITE(45130)); t72341; });
if (truthy(get(c2_36587, NM(1802), SITE(45131)))) {
{
(void)({ const Value t72342[] = {s2_36581, get(c2_36587, NM(1802), SITE(45132))}; call(G.note_4400, undefined, t72342, uint32_t(2)); });
(void)({ const Value t72343 = null; set(c2_36587, NM(1802), t72343, SITE(45133)); t72343; });
}
}
}
}
}
(void)({ const Value t72346 = ({ const Value t72344 = get(s2_36581, NM(1691), SITE(45134)); ({ const Value t72345[] = {Value(function(w4713, "", 1, {now3_36582}, 2))}; invoke(t72344, NM(4), SITE(45135), t72345, uint32_t(1)); }); }); set(s2_36581, NM(1691), t72346, SITE(45136)); t72346; });
Value can5_36584 = ({ const Value t72351 = ({ const Value t72349 = ({ const Value t72347 = global(NM(2), SITE(45137)); ({ const Value t72348[] = {G.CARS4_4344}; invoke(t72347, NM(421), SITE(45138), t72348, uint32_t(1)); }); }); ({ const Value t72350[] = {Value(function(w4714, "", 1, {t_36583}, 2))}; invoke(t72349, NM(4), SITE(45139), t72350, uint32_t(1)); }); }); ({ const Value t72352[] = {global(NM(1024), SITE(45140))}; invoke(t72351, NM(41), SITE(45141), t72352, uint32_t(1)); }); });
double guard2_36585 = 0.0;
while ((less(lengthOf(get(s2_36581, NM(1691), SITE(45142)), SITE(45143)), Value(5.0), 0) && (({ const double t72353 = guard2_36585; guard2_36585 = (t72353 + 1.0); t72353; }) < 20.0))) {
{
Box* i_36590 = box(({ const Value t72354[] = {s2_36581, can5_36584}; call(G.pick4_4338, undefined, t72354, uint32_t(2)); }));
if (truthy(({ const Value t72355[] = {s2_36581, Value(0.45)}; call(G.hit_4340, undefined, t72355, uint32_t(2)); }))) {
(void)(i_36590->v = ({ const Value t72356[] = {s2_36581, ({ const Value t72357 = can5_36584; ({ const Value t72358[] = {Value(function(w4715, "", 1, {t_36583}, 2))}; invoke(t72357, NM(4), SITE(45144), t72358, uint32_t(1)); }); })}; call(G.pick4_4338, undefined, t72356, uint32_t(2)); }));
}
if (({ Value t72361 = lengthOf(({ const Value t72359 = get(s2_36581, NM(1691), SITE(45145)); ({ const Value t72360[] = {Value(function(w4716, "", 1, {Value(reinterpret_cast<uint64_t>(i_36590), 0)}, 2))}; invoke(t72359, NM(4), SITE(45146), t72360, uint32_t(1)); }); }), SITE(45147)); less(t72361, Value((1.0 + double((guard2_36585 > 12.0)))), 0); })) {
(void)({ const Value t72362 = get(s2_36581, NM(1691), SITE(45148)); ({ const Value t72363[] = {f4710(s2_36581, i_36590->v, undefined)}; invoke(t72362, NM(5), SITE(45149), t72363, uint32_t(1)); }); });
}
}
}
if ((!truthy(({ const Value t72364 = get(s2_36581, NM(1691), SITE(45150)); ({ const Value t72365[] = {Value(function(w4717, "", 1, {s2_36581}, 2))}; invoke(t72364, NM(8), SITE(45151), t72365, uint32_t(1)); }); })) && !truthy(lengthOf(get(s2_36581, NM(1375), SITE(45152)), SITE(45153))))) {
(void)({ Value t72368 = get(s2_36581, NM(1691), SITE(45154)); ({ const Value t72367 = f4710(s2_36581, ({ const Value t72366[] = {s2_36581, listed({Value(61.0), Value(19.0), Value(14.0)})}; call(G.pick4_4338, undefined, t72366, uint32_t(2)); }), Value(0.7)); put(t72368, Value(0.0), t72367); t72367; }); });
}
(void)({ const Value t72382 = ({ const Value t72380 = ({ const Value t72378 = ({ const Value t72376 = ({ const Value t72369[] = {s2_36581, ({ const Value t72374 = ({ const Value t72372 = ({ const Value t72370 = global(NM(2), SITE(45155)); ({ const Value t72371[] = {G.CARS4_4344}; invoke(t72370, NM(421), SITE(45156), t72371, uint32_t(1)); }); }); ({ const Value t72373[] = {global(NM(1024), SITE(45157))}; invoke(t72372, NM(41), SITE(45158), t72373, uint32_t(1)); }); }); ({ const Value t72375[] = {Value(function(w4718, "", 1, {t_36583, s2_36581}, 2))}; invoke(t72374, NM(4), SITE(45159), t72375, uint32_t(1)); }); })}; call(G.shuffle_4341, undefined, t72369, uint32_t(2)); }); ({ const Value t72377[] = {Value(0.0), Value(3.0)}; invoke(t72376, NM(197), SITE(45160), t72377, uint32_t(2)); }); }); ({ const Value t72379[] = {Value(function(w4719, "", 2, {}, 2))}; invoke(t72378, NM(21), SITE(45161), t72379, uint32_t(1)); }); }); ({ const Value t72381[] = {Value(function(w4720, "", 1, {}, 2))}; invoke(t72380, NM(41), SITE(45162), t72381, uint32_t(1)); }); }); set(s2_36581, NM(1931), t72382, SITE(45163)); t72382; });
if ((!truthy(lengthOf(get(s2_36581, NM(1375), SITE(45164)), SITE(45165))) && !truthy(({ const Value t72383 = get(s2_36581, NM(1931), SITE(45166)); ({ const Value t72384[] = {Value(function(w4721, "", 1, {}, 2))}; invoke(t72383, NM(8), SITE(45167), t72384, uint32_t(1)); }); })))) {
(void)({ const Value t72385 = get(s2_36581, NM(1931), SITE(45168)); ({ const Value t72386[] = {made(SHAPE(738), {Value(19.0), Value(60.0), Value(250.0)})}; invoke(t72385, NM(954), SITE(45169), t72386, uint32_t(1)); }); });
}
{
Value l_36599 = ({ const Value t72387 = G.lands2_4477; ({ const Value t72388[] = {Value(function(w4722, "", 1, {}, 2))}; invoke(t72387, NM(4), SITE(45170), t72388, uint32_t(1)); }); });
(void)({ const Value t72392 = ({ const Value t72391 = element(l_36599, ({ double t72390 = ({ double t72389 = (num(get(s2_36581, NM(374), SITE(45171))) * 2.0); (t72389 + (less(get(s2_36581, NM(1826), SITE(45172)), Value(10.0), 1) ? 1.0 : 0.0)); }); Jmod(t72390, num(lengthOf(l_36599, SITE(45173)))); })); truthy(t72391) ? t72391 : TX(12); }); set(s2_36581, NM(1430), t72392, SITE(45174)); t72392; });
}
if (!(equal(get(s2_36581, NM(374), SITE(45175)), Value(1.0)) && equal(get(s2_36581, NM(1826), SITE(45176)), Value(1.0)))) {
(void)({ const Value t72394 = ({ const Value t72393[] = {s2_36581}; call(G.jobsNow_4473, undefined, t72393, uint32_t(1)); }); set(s2_36581, NM(391), t72394, SITE(45177)); t72394; });
}
(void)({ const Value t72395 = f4724(s2_36581); set(s2_36581, NM(1861), t72395, SITE(45178)); t72395; });
(void)({ const Value t72396 = f4727(s2_36581); set(s2_36581, NM(1932), t72396, SITE(45179)); t72396; });
if (truthy(({ const bool t72399 = (((!truthy(lengthOf(get(s2_36581, NM(1853), SITE(45180)), SITE(45181))) && less(lengthOf(get(s2_36581, NM(1854), SITE(45182)), SITE(45183)), Value(2.0), 0)) && less(get(s2_36581, NM(1933), SITE(45184)), now3_36582, 2)) && ({ Value t72397 = get(s2_36581, NM(1826), SITE(45185)); less(t72397, Value((G.LAST_RACE_4380 - 3.0)), 0); })); !t72399 ? Value(t72399) : ({ const Value t72398[] = {s2_36581, Value((0.1 + (num(get(s2_36581, NM(18), SITE(45186))) / 250.0)))}; call(G.hit_4340, undefined, t72398, uint32_t(2)); }); }))) {
(void)({ const Value t72400 = f4728(s2_36581); set(s2_36581, NM(1853), t72400, SITE(45187)); t72400; });
} else {
if (truthy(({ const Value t72402 = lengthOf(get(s2_36581, NM(1853), SITE(45188)), SITE(45189)); !truthy(t72402) ? t72402 : ({ const Value t72401[] = {s2_36581, Value(0.4)}; call(G.hit_4340, undefined, t72401, uint32_t(2)); }); }))) {
(void)({ const Value t72403 = Value(array()); set(s2_36581, NM(1853), t72403, SITE(45190)); t72403; });
}
}
if (truthy(({ const bool t72405 = (!truthy(get(s2_36581, NM(746), SITE(45191))) && less(get(s2_36581, NM(1826), SITE(45192)), Value(1.0), 1)); !t72405 ? Value(t72405) : ({ const Value t72404[] = {s2_36581, Value(0.33)}; call(G.hit_4340, undefined, t72404, uint32_t(2)); }); }))) {
(void)({ const Value t72406 = f4734(s2_36581); set(s2_36581, NM(746), t72406, SITE(45193)); t72406; });
}
Value cz_36586 = get(get(s2_36581, NM(1852), SITE(45194)), NM(1988), SITE(45195));
if (truthy(({ const Value t72407 = cz_36586; !truthy(t72407) ? t72407 : Value(less(cz_36586, now3_36582, 2)); }))) {
{
(void)eraseName(get(s2_36581, NM(1852), SITE(45196)), NM(1988));
if (truthy(({ const Value t72408[] = {s2_36581, Value(0.67)}; call(G.hit_4340, undefined, t72408, uint32_t(2)); }))) {
{
(void)f4660(s2_36581, Value(550.0), TX(2619));
(void)({ const Value t72409[] = {s2_36581, TX(2947)}; call(G.note_4400, undefined, t72409, uint32_t(2)); });
}
} else {
(void)({ const Value t72410[] = {s2_36581, TX(2948), TX(2598)}; call(G.note_4400, undefined, t72410, uint32_t(3)); });
}
}
}
if (truthy(element(G.T3_4349, (-11.0)))) {
(void)({ const Value t72411 = G.W7_4557; ({ const Value t72412[] = {s2_36581}; invoke(t72411, NM(1826), SITE(45197), t72412, uint32_t(1)); }); });
}
return undefined;
}
// act2 145589
Value w4745(const Call& c) { Globals& G = *now_; (void)c;     Value s0_36698 = c[0]; Value name_36699 = c[1]; Value x_36700 = restArgs(c, 2); 
Value s2_36701 = ({ const Value t72693[] = {s0_36698}; call(global(NM(1902), SITE(45455)), undefined, t72693, uint32_t(1)); });
(void)({ Arr* t72694 = array(3); t72694->push(s2_36701); t72694->push(name_36699); spread(t72694, x_36700); const Value t72694r = call(G.run7_6268, undefined, t72694->a, uint32_t(t72694->n)); keep(t72694); t72694r; });
return s2_36701;
}
// function 145714
Value w4761(const Call& c) { (void)c;     Value x_36753 = c[0]; 
return element(x_36753, 1.0);
}
// function 146357
Value w4817(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_36970 = c.fn->held_()[0];  Value id_36987 = c[0]; 
return ({ const Value t73987[] = {s2_36970, id_36987}; call(G.nameOf_4435, undefined, t73987, uint32_t(2)); });
}
// today2 146577
Value f4843(Value s2_37047) { Globals& G = *now_; 
Value refs_37048 = ({ Arr* t74288 = array(3); spread(t74288, ({ const Value t74289 = get(s2_37047, NM(1375), SITE(47112)); ({ const Value t74290[] = {Value(function(w4844, "", 1, {}, 2))}; invoke(t74289, NM(41), SITE(47113), t74290, uint32_t(1)); }); })); spread(t74288, (truthy(get(s2_37047, NM(1926), SITE(47114))) ? listed({TX(3069)}) : Value(array()))); spread(t74288, ({ const Value t74291 = get(s2_37047, NM(1932), SITE(47115)); ({ const Value t74292[] = {Value(function(w4845, "", 2, {}, 2))}; invoke(t74291, NM(41), SITE(47116), t74292, uint32_t(1)); }); })); Value{t74288}; }); Value car3_37049 = ({ const Value t74299 = ({ const Value t74298 = ({ const Value t74297 = get(s2_37047, NM(1926), SITE(47117)); truthy(t74297) ? t74297 : element(({ const Value t74295 = ({ const Value t74293 = get(s2_37047, NM(1375), SITE(47118)); ({ const Value t74294[] = {Value(function(w4846, "", 1, {s2_37047}, 2))}; invoke(t74293, NM(4), SITE(47119), t74294, uint32_t(1)); }); }); ({ const Value t74296[] = {Value(function(w4847, "", 2, {}, 2))}; invoke(t74295, NM(21), SITE(47120), t74296, uint32_t(1)); }); }), 0.0); }); truthy(t74298) ? t74298 : element(get(s2_37047, NM(1375), SITE(47121)), 0.0); }); truthy(t74299) ? t74299 : null; }); Value days_37050 = Value(array()); Value asks_37051 = Value(array());
Value rows3_37052 = ({ const Value t74306 = ({ const Value t74304 = ({ const Value t74302 = ({ const Value t74300 = f4751(s2_37047); ({ const Value t74301[] = {Value(function(w4848, "", 1, {s2_37047}, 2))}; invoke(t74300, NM(41), SITE(47122), t74301, uint32_t(1)); }); }); ({ const Value t74303[] = {global(NM(481), SITE(47123))}; invoke(t74302, NM(4), SITE(47124), t74303, uint32_t(1)); }); }); ({ const Value t74305[] = {Value(function(w4849, "", 1, {refs_37048, s2_37047}, 2))}; invoke(t74304, NM(41), SITE(47125), t74305, uint32_t(1)); }); }); ({ const Value t74307[] = {Value(function(w4857, "", 2, {}, 2))}; invoke(t74306, NM(21), SITE(47126), t74307, uint32_t(1)); }); });
for (Walk t74308(listed({TX(3021), TX(3016)})); t74308.next();) { Value day17_37082 = t74308.now();
{
Value l2_37083 = ({ const Value t74309 = rows3_37052; ({ const Value t74310[] = {Value(function(w4858, "", 1, {day17_37082}, 2))}; invoke(t74309, NM(4), SITE(47127), t74310, uint32_t(1)); }); }); Value row7_37084 = Value(function(w4859, "row7", 1, {s2_37047}, 2)); Value can5_37085 = ({ const Value t74311 = l2_37083; ({ const Value t74312[] = {Value(function(w4860, "", 1, {}, 2))}; invoke(t74311, NM(4), SITE(47128), t74312, uint32_t(1)); }); });
(void)({ const Value t74313 = days_37050; ({ const Value t74314[] = {made(SHAPE(780), {day17_37082, (equal(day17_37082, TX(3021)) ? ({ const Value t74315 = get(s2_37047, NM(1924), SITE(47129)); truthy(t74315) ? t74315 : get(s2_37047, NM(1925), SITE(47130)); }) : get(s2_37047, NM(1925), SITE(47131))), (truthy(element(can5_37085, 0.0)) ? f4859(element(can5_37085, 0.0), s2_37047) : null), ({ const Value t74318 = (truthy(element(can5_37085, 0.0)) ? ({ const Value t74316 = l2_37083; ({ const Value t74317[] = {Value(function(w4861, "", 1, {can5_37085}, 2))}; invoke(t74316, NM(4), SITE(47132), t74317, uint32_t(1)); }); }) : l2_37083); ({ const Value t74319[] = {row7_37084}; invoke(t74318, NM(41), SITE(47133), t74319, uint32_t(1)); }); }), (!truthy(lengthOf(refs_37048, SITE(47136))) ? TX(3370) : (truthy(({ Value t74322; t74322 = ({ const Value t74323 = element(l2_37083, 0.0); if (t74323.none()) goto L74321; get(t74323, NM(833), SITE(47135)); }); L74321: t74322; })) ? ({ const Value t74320[] = {get(element(l2_37083, 0.0), NM(833), SITE(47134))}; call(G.low6_4398, undefined, t74320, uint32_t(1)); }) : TX(3371)))})}; invoke(t74313, NM(5), SITE(47137), t74314, uint32_t(1)); }); });
}
}
if (truthy(get(s2_37047, NM(746), SITE(47138)))) {
(void)({ const Value t74324 = asks_37051; ({ const Value t74325[] = {made(SHAPE(781), {TX(856), get(get(s2_37047, NM(746), SITE(47139)), NM(1865), SITE(47140)), get(get(s2_37047, NM(746), SITE(47141)), NM(60), SITE(47142)), get(element(get(({ const Value t74326 = G.V2_4556; ({ const Value t74327[] = {s2_37047}; invoke(t74326, NM(1826), SITE(47143), t74327, uint32_t(1)); }); }), NM(1883), SITE(47144)), 0.0), NM(1879), SITE(47145))})}; invoke(t74324, NM(5), SITE(47146), t74325, uint32_t(1)); }); });
}
if (truthy(lengthOf(get(s2_37047, NM(1853), SITE(47147)), SITE(47148)))) {
(void)({ const Value t74328 = asks_37051; ({ const Value t74329[] = {({ Obj* t74330 = object(2); t74330->put(NM(9), TX(3372)); copyInto(t74330, ({ const Value t74333 = get(({ const Value t74331 = G.V2_4556; ({ const Value t74332[] = {s2_37047}; invoke(t74331, NM(1826), SITE(47149), t74332, uint32_t(1)); }); }), NM(1883), SITE(47150)); ({ const Value t74334[] = {Value(function(w4862, "", 1, {}, 2))}; invoke(t74333, NM(332), SITE(47151), t74334, uint32_t(1)); }); })); Value{t74330}; })}; invoke(t74328, NM(5), SITE(47152), t74329, uint32_t(1)); }); });
}
Value sat_37053 = element(days_37050, 1.0); bool none2_37054 = (!truthy(lengthOf(get(s2_37047, NM(1375), SITE(47153)), SITE(47154))) && !truthy(get(s2_37047, NM(1926), SITE(47155)))); Value l_37055 = f4733(s2_37047); Value rest5_37056 = ({ const Value t74339 = ({ const Value t74337 = listed({(truthy(lengthOf(get(l_37055, NM(1992), SITE(47160)), SITE(47161))) ? glue({lengthOf(get(l_37055, NM(1992), SITE(47156)), SITE(47157)), TX(2796), (less(lengthOf(get(l_37055, NM(1992), SITE(47158)), SITE(47159)), Value(1.0), 1) ? TX(483) : TX(26)), TX(3373)}) : TX(26)), ({ const Value t74335[] = {({ const Value t74336[] = {s2_37047}; call(G.weekSum_4503, undefined, t74336, uint32_t(1)); })}; call(G.movesText_4403, undefined, t74335, uint32_t(1)); })}); ({ const Value t74338[] = {global(NM(481), SITE(47162))}; invoke(t74337, NM(4), SITE(47163), t74338, uint32_t(1)); }); }); ({ const Value t74340[] = {TX(2701)}; invoke(t74339, NM(42), SITE(47164), t74340, uint32_t(1)); }); }); Value next3_37057 = ({ const Value t74341[] = {(({ Value t74342 = get(s2_37047, NM(1826), SITE(47165)); less(t74342, Value(G.WEEKS_4327), 3); }) ? TX(3374) : TX(3375)), listed({TX(2738)}), ({ Obj* t74343 = object(2); t74343->put(NM(1114), rest5_37056); copyInto(t74343, ({ const Value t74344[] = {({ const Value t74345[] = {({ const Value t74347 = ({ const Value t74346[] = {s2_37047}; call(G.weekSum_4503, undefined, t74346, uint32_t(1)); }); ({ const Value t74348[] = {Value(function(w4863, "", 1, {}, 2))}; invoke(t74347, NM(41), SITE(47166), t74348, uint32_t(1)); }); })}; call(G.sum3_4332, undefined, t74345, uint32_t(1)); })}; call(G.net3_4504, undefined, t74344, uint32_t(1)); })); Value{t74343}; })}; call(G.ch_4550, undefined, t74341, uint32_t(3)); });
Value main_37058 = (less(get(s2_37047, NM(864), SITE(47176)), Value(0.0), 0) ? ({ Obj* t74349 = object(2); copyInto(t74349, ({ const Value t74350[] = {TX(3376), listed({TX(2817)})}; call(G.go_4551, undefined, t74350, uint32_t(2)); })); t74349->put(NM(1114), TX(3377)); Value{t74349}; }) : (none2_37054 ? ({ Obj* t74351 = object(2); copyInto(t74351, ({ const Value t74352[] = {TX(3378), listed({TX(3379)})}; call(G.go_4551, undefined, t74352, uint32_t(2)); })); t74351->put(NM(1114), glue({lengthOf(get(s2_37047, NM(1691), SITE(47167)), SITE(47168)), TX(3380)})); Value{t74351}; }) : (truthy(({ const bool t74357 = !truthy(get(sat_37053, NM(838), SITE(47174))); !t74357 ? Value(t74357) : get(sat_37053, NM(1943), SITE(47175)); })) ? ({ Obj* t74353 = object(2); copyInto(t74353, ({ const Value t74354[] = {get(get(sat_37053, NM(1943), SITE(47169)), NM(1880), SITE(47170)), get(get(sat_37053, NM(1943), SITE(47171)), NM(484), SITE(47172))}; call(G.go_4551, undefined, t74354, uint32_t(2)); })); t74353->put(NM(1114), (truthy(({ const Value t74355 = rows3_37052; ({ const Value t74356[] = {Value(function(w4864, "", 1, {}, 2))}; invoke(t74355, NM(8), SITE(47173), t74356, uint32_t(1)); }); })) ? TX(3381) : TX(3016))); Value{t74353}; }) : next3_37057)));
Value best2_37059 = ({ const Value t74358[] = {s2_37047}; call(G.place5_4540, undefined, t74358, uint32_t(1)); }); Value work2_37060 = ({ const Value t74365 = ({ const Value t74363 = get(({ const Value t74361 = get(({ const Value t74359 = G.V2_4556; ({ const Value t74360[] = {s2_37047}; invoke(t74359, NM(1826), SITE(47177), t74360, uint32_t(1)); }); }), NM(1883), SITE(47178)); ({ const Value t74362[] = {Value(function(w4865, "", 1, {}, 2))}; invoke(t74361, NM(332), SITE(47179), t74362, uint32_t(1)); }); }), NM(1879), SITE(47180)); ({ const Value t74364[] = {Value(function(w4866, "", 1, {}, 2))}; invoke(t74363, NM(4), SITE(47181), t74364, uint32_t(1)); }); }); ({ const Value t74366[] = {Value(function(w4867, "", 1, {s2_37047}, 2))}; invoke(t74365, NM(41), SITE(47182), t74366, uint32_t(1)); }); });
return made(SHAPE(782), {car3_37049, (!truthy(car3_37049) ? TX(26) : (equal(get(s2_37047, NM(1926), SITE(47191)), car3_37049) ? TX(3382) : (({ Value t74376 = get(car3_37049, NM(904), SITE(47190)); less(t74376, ({ const Value t74375[] = {s2_37047}; call(G.stamp2_4429, undefined, t74375, uint32_t(1)); }), 1); }) ? TX(3383) : (truthy(get(car3_37049, NM(1841), SITE(47189))) ? TX(3384) : (((less(get(car3_37049, NM(1817), SITE(47186)), Value(0.0), 2) || less(get(car3_37049, NM(1837), SITE(47187)), Value(0.0), 2)) || less(get(car3_37049, NM(1845), SITE(47188)), Value(0.0), 2)) ? TX(3385) : (truthy(lengthOf(({ const Value t74374[] = {car3_37049}; call(G.lastRuns_4425, undefined, t74374, uint32_t(1)); }), SITE(47185))) ? glue({TX(3386), ({ const Value t74367[] = {({ const Value t74368[] = {car3_37049}; call(G.expected_4426, undefined, t74368, uint32_t(1)); })}; call(G.sec4_4335, undefined, t74367, uint32_t(1)); }), TX(2645)}) : ({ const Value t74373 = element(({ const Value t74371 = ({ const Value t74369 = listed({Value(0.0), Value(1.0), Value(3.0)}); ({ const Value t74370[] = {Value(function(w4868, "", 1, {car3_37049}, 2))}; invoke(t74369, NM(4), SITE(47183), t74370, uint32_t(1)); }); }); ({ const Value t74372[] = {Value(function(w4869, "", 1, {car3_37049}, 2))}; invoke(t74371, NM(41), SITE(47184), t74372, uint32_t(1)); }); }), 0.0); truthy(t74373) ? t74373 : TX(3387); }))))))), ({ const Value t74377 = asks_37051; ({ const Value t74378[] = {Value(function(w4870, "", 1, {s2_37047}, 2))}; invoke(t74377, NM(41), SITE(47192), t74378, uint32_t(1)); }); }), days_37050, work2_37060, get(s2_37047, NM(1854), SITE(47193)), main_37058, ((equal(main_37058, next3_37057) || (none2_37054 && !truthy(lengthOf(get(s2_37047, NM(1691), SITE(47194)), SITE(47195))))) ? null : next3_37057), listed({listed({TX(3379), glue({lengthOf(get(s2_37047, NM(1691), SITE(47196)), SITE(47197)), TX(3388)}), TX(3389)}), listed({TX(3390), TX(3391), TX(3392)}), listed({TX(653), (truthy(best2_37059) ? element(({ const Value t74379 = best2_37059; ({ const Value t74380[] = {TX(190)}; invoke(t74379, NM(45), SITE(47198), t74380, uint32_t(1)); }); }), 0.0) : TX(3393)), TX(3394)}), listed({TX(2817), (truthy(get(s2_37047, NM(1887), SITE(47201))) ? ({ const Value t74381[] = {Value((-num(get(get(s2_37047, NM(1887), SITE(47199)), NM(37), SITE(47200)))))}; call(G.money_4333, undefined, t74381, uint32_t(1)); }) : TX(3395)), TX(3396)}), listed({TX(3397), glue({TX(3398), ({ const Value t74387 = ({ Value t74383; t74383 = ({ const Value t74386 = ({ const Value t74384 = get(s2_37047, NM(1936), SITE(47202)); ({ const Value t74385[] = {Value((-1.0))}; invoke(t74384, NM(6), SITE(47203), t74385, uint32_t(1)); }); }); if (t74386.none()) goto L74382; get(t74386, NM(30), SITE(47204)); }); L74382: t74383; }); !t74387.none() ? t74387 : Value(1.0); })}), TX(3399)})})});
}
// function 148515
Value w4999(const Call& c) { Globals& G = *now_; (void)c;   const Value ex_37585 = c.fn->held_()[0]; const Value t_37592 = c.fn->held_()[1]; const double run9_37593 = num(c.fn->held_()[2]); const Value y02_37588 = c.fn->held_()[3];  Value p_37597 = c[0]; 
(void)({ const Value t75549 = p_37597; ({ const Value t75550[] = {Value((num(ex_37585) - 0.23)), Value(0.0), Value(function(w5000, "", 1, {t_37592}, 2))}; invoke(t75549, NM(410), SITE(47988), t75550, uint32_t(3)); }); });
if ((run9_37593 > 0.03)) {
(void)({ const Value t75551 = p_37597; ({ const Value t75552[] = {listed({listed({ex_37585, y02_37588}), listed({add(ex_37585, Value((0.005 * std::sin((num(t_37592) * 23.0))))), ({ const Value t75553[] = {y02_37588, Value(0.1), ({ const Value t75554[] = {t_37592, Value(0.6), Value(0.8)}; call(G.S16_4620, undefined, t75554, uint32_t(3)); })}; call(G.mix21_4617, undefined, t75553, uint32_t(3)); })})}), TX(3680), Value((0.008 + (0.016 * run9_37593)))}; invoke(t75551, NM(168), SITE(47989), t75552, uint32_t(3)); }); });
}
return undefined;
}
// function 148978
Value w5047(const Call& c) { (void)c;     Value p3_37773 = c[0]; 
(void)({ const Value t75988 = p3_37773; ({ const Value t75989[] = {Value((-0.012)), Value((-0.27)), Value(0.024), Value(0.29), TX(3790), Value(1.0), Value(0.008)}; invoke(t75988, NM(108), SITE(48209), t75989, uint32_t(7)); }); });
(void)({ const Value t75990 = p3_37773; ({ const Value t75991[] = {Value((-0.055)), Value((-0.005)), Value(0.11), Value(0.045), TX(1607), Value(1.0), Value(0.008)}; invoke(t75990, NM(108), SITE(48210), t75991, uint32_t(7)); }); });
(void)({ const Value t75992 = p3_37773; ({ const Value t75993[] = {Value(0.045), Value((-0.01)), Value(0.015), Value(0.055), TX(3789)}; invoke(t75992, NM(108), SITE(48211), t75993, uint32_t(5)); }); });
return undefined;
}
// function 149842
Value w5119(const Call& c) { (void)c;   const Value dim10_37963 = c.fn->held_()[0]; const Value R3_37960 = c.fn->held_()[1];  Value p2_38035 = c[0]; 
(void)({ const Value t76662 = p2_38035; ({ const Value t76663[] = {Value(0.55), Value(0.66), Value(0.5)}; invoke(t76662, NM(289), SITE(48579), t76663, uint32_t(3)); }); });
for (Walk t76664(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.58), Value(0.0)}), listed({Value(0.0), Value(0.45)}), listed({Value(0.58), Value(0.45)}), listed({Value(0.2), Value(0.9)})})); t76664.next();) { const Value t76665 = listOf(t76664.now()); Value a2_38036 = element(t76665, 0.0); Value b_38037 = element(t76665, 1.0);
{
(void)({ const Value t76666 = p2_38035; ({ const Value t76667[] = {a2_38036, b_38037, Value(0.56), Value(0.44), ({ const Value t76668[] = {TX(3870)}; call(dim10_37963, undefined, t76668, uint32_t(1)); }), Value(1.0), Value(0.03)}; invoke(t76666, NM(108), SITE(48580), t76667, uint32_t(7)); }); });
{ double n3_38038 = 0.0;
for (; (n3_38038 < 16.0); (n3_38038 = (n3_38038 + 1.0))) {
{
Value u_38039 = ({ Value t76670 = add(a2_38036, Value(0.04)); add(t76670, Value((num(call(R3_37960, undefined, nullptr, uint32_t(0))) * 0.42))); }); Value v_38040 = ({ Value t76671 = add(b_38037, Value(0.04)); add(t76671, Value((num(call(R3_37960, undefined, nullptr, uint32_t(0))) * 0.36))); });
(void)({ const Value t76672 = p2_38035; ({ const Value t76673[] = {listed({listed({u_38039, v_38040}), listed({add(u_38039, Value(0.08)), add(v_38040, Value((0.02 * (num(call(R3_37960, undefined, nullptr, uint32_t(0))) - 0.5))))})}), ({ const Value t76674[] = {TX(3871)}; call(dim10_37963, undefined, t76674, uint32_t(1)); }), Value(0.006)}; invoke(t76672, NM(168), SITE(48581), t76673, uint32_t(3)); }); });
}
} }
for (Walk t76675(listed({Value(0.17), Value(0.39)})); t76675.next();) { Value e_38041 = t76675.now();
(void)({ const Value t76676 = p2_38035; ({ const Value t76677[] = {listed({listed({add(a2_38036, e_38041), b_38037}), listed({add(a2_38036, e_38041), add(b_38037, Value(0.44))})}), ({ const Value t76678[] = {TX(3813)}; call(dim10_37963, undefined, t76678, uint32_t(1)); }), Value(0.009)}; invoke(t76676, NM(168), SITE(48582), t76677, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 150566
Value w5157(const Call& c) { (void)c;   const Value s2_38112 = c.fn->held_()[0];  Value p3_38169 = c[0]; 
(void)({ Value t77222 = ({ const Value t77221 = get(s2_38112, NM(2067), SITE(48854)); !t77221.none() ? t77221 : Value(0.0); }); f4878(p3_38169, t77222, made(SHAPE(838), {get(s2_38112, NM(2121), SITE(48855))})); });
return undefined;
}
// function 151716
Value w5231(const Call& c) { (void)c;     Value p2_38355 = c[0]; 
(void)({ const Value t77778 = p2_38355; ({ const Value t77779[] = {TX(4114), TX(4105)}; invoke(t77778, NM(766), SITE(49138), t77779, uint32_t(2)); }); });
(void)({ const Value t77780 = p2_38355; ({ const Value t77781[] = {listed({listed({Value((-0.1)), Value(0.1)}), listed({Value(0.12), Value(0.08)})}), TX(4106), Value(0.02)}; invoke(t77780, NM(168), SITE(49139), t77781, uint32_t(3)); }); });
return undefined;
}
// view 151766
Value w5250(const Call& c) { Globals& G = *now_; (void)c;   const Value X_38386 = c.fn->held_()[0];  Value t_38389 = c[0]; 
return (less(t_38389, Value(7.2), 0) ? listed({Value((num(X_38386) - 0.1)), Value(1.0), ({ const Value t77929[] = {Value(1.5), Value(1.75), ({ const Value t77930[] = {t_38389, Value(0.0), Value(6.0)}; call(G.S19_4773, undefined, t77930, uint32_t(3)); })}; call(G.mix25_4768, undefined, t77929, uint32_t(3)); })}) : (less(t_38389, Value(12.2), 0) ? listed({({ const Value t77931[] = {add(X_38386, Value(0.16)), add(X_38386, Value(0.34)), ({ const Value t77932[] = {t_38389, Value(9.6), Value(10.8)}; call(G.S19_4773, undefined, t77932, uint32_t(3)); })}; call(G.mix25_4768, undefined, t77931, uint32_t(3)); }), ({ const Value t77933[] = {Value(1.02), Value(0.66), ({ const Value t77934[] = {t_38389, Value(9.6), Value(10.8)}; call(G.S19_4773, undefined, t77934, uint32_t(3)); })}; call(G.mix25_4768, undefined, t77933, uint32_t(3)); }), ({ const Value t77935[] = {Value(5.4), Value(5.8), ({ const Value t77936[] = {t_38389, Value(9.6), Value(10.8)}; call(G.S19_4773, undefined, t77936, uint32_t(3)); })}; call(G.mix25_4768, undefined, t77935, uint32_t(3)); })}) : listed({X_38386, Value(1.0), Value(1.7)})));
}
// function 152174
Value w5369(const Call& c) { (void)c;   const Value P14_38732 = c.fn->held_()[0];  Value p_38757 = c[0]; 
(void)({ const Value t78520 = p_38757; ({ const Value t78521[] = {glue({TX(1625), Value((num(get(P14_38732, NM(37), SITE(49639))) - 0.2)), TX(4177), Value((num(get(P14_38732, NM(110), SITE(49640))) - 2.7)), TX(4178), Value((num(get(P14_38732, NM(110), SITE(49641))) - 1.9)), TX(4179), get(P14_38732, NM(110), SITE(49642)), TX(4180), add(get(P14_38732, NM(272), SITE(49643)), Value(1.0)), TX(4181), Value((num(get(P14_38732, NM(37), SITE(49644))) - 0.2)), TX(3439)}), TX(4182), Value(0.0)}; invoke(t78520, NM(766), SITE(49645), t78521, uint32_t(3)); }); });
return undefined;
}
// function 152380
Value w5410(const Call& c) { (void)c;   const Value X_38921 = c.fn->held_()[0]; const double py2_38922 = num(c.fn->held_()[1]); const Value hot3_38920 = c.fn->held_()[2]; const Value G15_38897 = c.fn->held_()[3];  Value p_38927 = c[0]; 
return f5412(p_38927, X_38921, py2_38922, hot3_38920, G15_38897);
}
// function 152605
Value w5452(const Call& c) { (void)c;   const Value G15_39086 = c.fn->held_()[0];  Value p3_39100 = c[0]; 
return ({ Value t79200 = get(G15_39086, NM(92), SITE(50051)); f1717(p3_39100, t79200, made(SHAPE(792), {Value(0.0)})); });
}
// function 152705
Value w5482(const Call& c) { (void)c;   const Value hx7_39201 = c.fn->held_()[0]; const Value hy2_39202 = c.fn->held_()[1]; const Value t_39199 = c.fn->held_()[2];  Value p_39204 = c[0]; 
return ({ const Value t79360 = p_39204; ({ const Value t79361[] = {hx7_39201, hy2_39202, Value(function(w5483, "", 1, {t_39199}, 2)), Value(0.16)}; invoke(t79360, NM(410), SITE(50137), t79361, uint32_t(4)); }); });
}
// byPlace 160362
Value f5642(Value list4_39890, Value more7_39891) { Globals& G = *now_; 
Value all6_39892 = Value(array()); Value l_39893 = ({ const Value t80582[] = {list4_39890}; call(G.inPlay_4088, undefined, t80582, uint32_t(1)); });
for (Walk t80583(({ Arr* t80584 = array(2); spread(t80584, list4_39890); spread(t80584, more7_39891); Value{t80584}; })); t80583.next();) { Value c2_39894 = t80583.now();
(void)({ const Value t80585 = c2_39894; put(all6_39892, get(c2_39894, NM(92), SITE(51043)), t80585); t80585; });
}
(void)({ Value t80587 = get(global(NM(2189), SITE(51044)), NM(2190), SITE(51045)); ({ const Value t80586 = Value(function(w5643, "", 0, {l_39893}, 2)); put(all6_39892, t80587, t80586); t80586; }); });
(void)({ const Value t80588 = Value(function(w5644, "", 1, {list4_39890}, 2)); set(all6_39892, NM(332), t80588, SITE(51046)); t80588; });
return all6_39892;
}
// newRun 160655
Value f5664() { Globals& G = *now_; 
(void)f5663(undefined);
(void)({ Value t80821 = G.S36_5175; ({ const Value t80820 = ({ Value t80818; t80818 = ({ const Value t80819 = G.place7_5176; if (t80819.none()) goto L80817; get(t80819, NM(342), SITE(51366)); }); L80817: t80818; }); set(t80821, NM(2233), t80820, SITE(51367)); t80820; }); });
(void)({ const bool t80822 = false; set(G.S36_5175, NM(1685), Value(t80822), SITE(51368)); t80822; });
(void)({ Value t80825 = G.S36_5175; ({ const Value t80824 = made(SHAPE(1001), {Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(false), ({ const Value t80823[] = {get(G.S36_5175, NM(92), SITE(51369))}; call(G.bestKey_5179, undefined, t80823, uint32_t(1)); })}); set(t80825, NM(311), t80824, SITE(51370)); t80824; }); });
(void)f5669(false);
(void)({ const Value t80826[] = {TX(26)}; call(G.say3_6436, undefined, t80826, uint32_t(1)); });
(void)f5665();
(void)({ Value t80828 = G.S36_5175; ({ const Value t80827 = Value(object()); set(t80828, NM(2234), t80827, SITE(51371)); t80827; }); });
Value k_39944 = ({ const Value t80829[] = {get(G.S36_5175, NM(92), SITE(51372))}; call(G.track2_5178, undefined, t80829, uint32_t(1)); });
(void)({ const Value t80830 = G.stand6_5158; ({ const Value t80831[] = {made(SHAPE(1002), {get(G.S36_5175, NM(92), SITE(51373)), get(k_39944, NM(1704), SITE(51374)), ({ Value t80832 = get(k_39944, NM(1704), SITE(51375)); add(t80832, get(k_39944, NM(2236), SITE(51376))); })})}; invoke(t80830, NM(2141), SITE(51377), t80831, uint32_t(1)); }); });
(void)({ const Value t80833 = G.stand6_5158; ({ const Value t80834[] = {TX(4387)}; invoke(t80833, NM(81), SITE(51378), t80834, uint32_t(1)); }); });
return undefined;
}
// chip 1408
Value w5882(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_40833 = c[0]; 
Value F6_40834 = (truthy(({ const Value t83813 = on13_40833; !truthy(t83813) ? t83813 : get(self, NM(30), SITE(54320)); })) ? call(G.chip_127, undefined, nullptr, uint32_t(0)) : null); Value has8_40835 = (equal(({ Value t83815; t83815 = ({ const Value t83816 = get(G.CHIP_126, NM(255), SITE(54322)); if (t83816.none()) goto L83814; get(t83816, NM(2086), SITE(54323)); }); L83814: t83815; }), self) ? get(G.CHIP_126, NM(255), SITE(54321)) : null);
if (equal(F6_40834, has8_40835)) {
return undefined;
}
if (truthy(has8_40835)) {
{
(void)({ const Value t83817 = get(has8_40835, NM(609), SITE(54324)); ({ const Value t83818[] = {get(self, NM(74), SITE(54325))}; invoke(t83817, NM(2436), SITE(54326), t83818, uint32_t(1)); }); });
(void)({ const Value t83819 = get(self, NM(783), SITE(54327)); ({ const Value t83820[] = {get(has8_40835, NM(609), SITE(54328))}; invoke(t83819, NM(2437), SITE(54329), t83820, uint32_t(1)); }); });
(void)({ const Value t83821 = get(self, NM(74), SITE(54330)); set(self, NM(298), t83821, SITE(54331)); t83821; });
(void)({ const Value t83824 = ({ const Value t83822 = get(self, NM(298), SITE(54332)); ({ const Value t83823[] = {TX(311), get(self, NM(768), SITE(54333))}; invoke(t83822, NM(605), SITE(54334), t83823, uint32_t(2)); }); }); set(self, NM(0), t83824, SITE(54335)); t83824; });
(void)({ const Value t83825 = null; set(has8_40835, NM(2086), t83825, SITE(54336)); t83825; });
(void)({ Value t83828 = get(has8_40835, NM(609), SITE(54339)); ({ const double t83827 = ({ const double t83826 = 1.0; set(get(has8_40835, NM(609), SITE(54337)), NM(344), Value(t83826), SITE(54338)); t83826; }); set(t83828, NM(51), Value(t83827), SITE(54340)); t83827; }); });
(void)({ const Value t83829 = null; set(self, NM(74), t83829, SITE(54341)); t83829; });
(void)({ const bool t83830 = true; set(self, NM(2260), Value(t83830), SITE(54342)); t83830; });
return undefined;
}
}
if (truthy(get(F6_40834, NM(2086), SITE(54343)))) {
(void)({ const Value t83831 = get(F6_40834, NM(2086), SITE(54344)); ({ const Value t83832[] = {Value(false)}; invoke(t83831, NM(2310), SITE(54345), t83832, uint32_t(1)); }); });
}
Value o_40836 = ({ const Value t83833 = get(self, NM(298), SITE(54346)); set(self, NM(74), t83833, SITE(54347)); t83833; }); Value c2_40837 = get(F6_40834, NM(609), SITE(54348));
for (Walk t83834(({ Arr* t83835 = array(1); spread(t83835, get(c2_40837, NM(2438), SITE(54349))); Value{t83835}; })); t83834.next();) { Value a2_40838 = t83834.now();
if (!truthy(({ const Value t83836 = listed({TX(4695), TX(4696)}); ({ const Value t83837[] = {get(a2_40838, NM(18), SITE(54350))}; invoke(t83836, NM(249), SITE(54351), t83837, uint32_t(1)); }); }))) {
(void)({ const Value t83838 = c2_40837; ({ const Value t83839[] = {get(a2_40838, NM(18), SITE(54352))}; invoke(t83838, NM(2439), SITE(54353), t83839, uint32_t(1)); }); });
}
}
for (Walk t83840(get(o_40836, NM(2438), SITE(54354))); t83840.next();) { Value a2_40839 = t83840.now();
if (!truthy(({ const Value t83841 = listed({TX(4695), TX(4696)}); ({ const Value t83842[] = {get(a2_40839, NM(18), SITE(54355))}; invoke(t83841, NM(249), SITE(54356), t83842, uint32_t(1)); }); }))) {
(void)({ const Value t83843 = c2_40837; ({ const Value t83844[] = {get(a2_40839, NM(18), SITE(54357)), get(a2_40839, NM(475), SITE(54358))}; invoke(t83843, NM(2249), SITE(54359), t83844, uint32_t(2)); }); });
}
}
(void)({ const Value t83845 = self; set(F6_40834, NM(2086), t83845, SITE(54360)); t83845; });
(void)({ const Value t83846 = c2_40837; set(self, NM(298), t83846, SITE(54361)); t83846; });
(void)({ const Value t83847 = get(F6_40834, NM(1258), SITE(54362)); set(self, NM(0), t83847, SITE(54363)); t83847; });
(void)({ const Value t83848 = o_40836; ({ const Value t83849[] = {c2_40837}; invoke(t83848, NM(2436), SITE(54364), t83849, uint32_t(1)); }); });
(void)({ const double t83851 = ({ const double t83850 = 1.0; set(o_40836, NM(344), Value(t83850), SITE(54365)); t83850; }); set(o_40836, NM(51), Value(t83851), SITE(54366)); t83851; });
(void)({ const Value t83852 = get(self, NM(783), SITE(54367)); ({ const Value t83853[] = {c2_40837}; invoke(t83852, NM(2434), SITE(54368), t83853, uint32_t(1)); }); });
(void)({ const bool t83854 = true; set(self, NM(2260), Value(t83854), SITE(54369)); t83854; });
return undefined;
}
// max 2143
Value w5991(const Call& c) { (void)c;     Value r_41343 = c[0]; 
return Value(((std::ceil(((num(r_41343) * 1.12) / 1000.0)) * 1000.0) + 1000.0));
}
// back 2806
Value w6039(const Call& c) { (void)c; Value self = c.self;  const Value DIN3_41254 = c.fn->held_()[0]; const Value U2_41253 = c.fn->held_()[1]; const Value TAU85_41252 = c.fn->held_()[2]; const Value figured_41270 = c.fn->held_()[3]; const Value LEAN0_41261 = c.fn->held_()[4];  Value p_41650 = c[0]; Value S37_41651 = c[1]; Value D9_41652 = c[2]; 
Value x_41653 = get(p_41650, NM(0), SITE(55738)); Value W8_41654 = TX(5102);
(void)({ const Value t85766 = p_41650; ({ const Value t85767[] = {row({-150.0, 104.0, -150.0, -60.0, -128.0, -98.0, -30.0, -104.0, 30.0, -104.0, 128.0, -98.0, 150.0, -60.0, 150.0, 104.0}), listed({Value(10.0), Value(40.0), Value(40.0), Value(60.0), Value(60.0), Value(40.0), Value(40.0), Value(10.0)}), ({ const Value t85768 = p_41650; ({ const Value t85769[] = {Value(0.0), Value((-104.0)), Value(0.0), Value(104.0), TX(4994), TX(5103), TX(5104)}; invoke(t85768, NM(1043), SITE(55739), t85769, uint32_t(7)); }); }), TX(4844), Value(1.4)}; invoke(t85766, NM(250), SITE(55740), t85767, uint32_t(5)); }); });
for (Walk t85770(listed({Value((-70.0)), Value(70.0)})); t85770.next();) { Value X_41655 = t85770.now();
{
(void)({ const Value t85771 = p_41650; ({ const Value t85772[] = {X_41655, Value((-30.0)), Value(68.0), TX(4295)}; invoke(t85771, NM(215), SITE(55741), t85772, uint32_t(4)); }); });
(void)({ const Value t85773 = p_41650; ({ const Value t85774[] = {X_41655, Value((-30.0)), Value(66.6), Value(2.0), TX(5105)}; invoke(t85773, NM(313), SITE(55742), t85774, uint32_t(5)); }); });
(void)({ const Value t85775 = p_41650; ({ const Value t85776[] = {X_41655, Value((-30.0)), Value(63.0), TX(5106), TX(4827)}; invoke(t85775, NM(661), SITE(55743), t85776, uint32_t(5)); }); });
}
}
(void)({ const Value t85777 = p_41650; ({ const Value t85778[] = {S37_41651, Value(59.0), made(SHAPE(1067), {listed({Value(9.0), Value(9.0), Value(4.5)}), listed({Value(2.4), Value(2.0), Value(1.0)}), listed({W8_41654, W8_41654, TX(5107)}), TX(4830)})}; invoke(t85777, NM(2465), SITE(55744), t85778, uint32_t(3)); }); });
(void)({ const Value t85779 = p_41650; ({ const Value t85780[] = {S37_41651, get(S37_41651, NM(1079), SITE(55745)), get(S37_41651, NM(260), SITE(55746)), Value(47.5), Value(7.0), TX(5108)}; invoke(t85779, NM(881), SITE(55747), t85780, uint32_t(6)); }); });
(void)({ const Value t85781 = p_41650; ({ const Value t85782[] = {S37_41651, Value(42.6), Value(9.6), W8_41654, made(SHAPE(1068), {DIN3_41254, TX(4831)})}; invoke(t85781, NM(2466), SITE(55748), t85782, uint32_t(5)); }); });
(void)({ const Value t85783 = p_41650; ({ const Value t85784[] = {add(TX(5081), get(S37_41651, NM(2467), SITE(55749))), Value(70.0), Value((-48.0)), Value(6.6), TX(4833), made(SHAPE(1071), {Value(40.0)})}; invoke(t85783, NM(570), SITE(55750), t85784, uint32_t(6)); }); });
(void)f5986(p_41650, (-70.0), (-30.0), 59.0, f5980(D9_41652), undefined, figured_41270, LEAN0_41261, U2_41253);
(void)({ const Value t85785 = p_41650; ({ const Value t85786[] = {get(U2_41253, NM(97), SITE(55751)), Value((-70.0)), Value((-48.0)), Value(7.0), TX(4833)}; invoke(t85785, NM(570), SITE(55752), t85786, uint32_t(5)); }); });
(void)({ const Value t85787 = p_41650; ({ const Value t85788[] = {Value(70.0), Value(6.0), Value(17.5), TX(4999)}; invoke(t85787, NM(215), SITE(55753), t85788, uint32_t(4)); }); });
(void)({ const Value t85789 = p_41650; ({ const Value t85790[] = {Value(70.0), Value(6.0), Value(17.0), Value(0.9), TX(5109)}; invoke(t85789, NM(313), SITE(55754), t85790, uint32_t(5)); }); });
{ double i_41656 = 0.0;
for (; (i_41656 < 12.0); (i_41656 = (i_41656 + 1.0))) {
{
double a2_41657 = ((i_41656 * num(TAU85_41252)) / 12.0); double c2_41658 = std::cos(a2_41657); double t_41659 = std::sin(a2_41657);
(void)({ const Value t85792 = p_41650; ({ const Value t85793[] = {W8_41654, Value((truthy(Jmod(i_41656, 3.0)) ? 0.8 : 1.6)), Value((70.0 + (c2_41658 * 15.6))), Value((6.0 + (t_41659 * 15.6))), Value((70.0 + (c2_41658 * (truthy(Jmod(i_41656, 3.0)) ? 13.0 : 11.6)))), Value((6.0 + (t_41659 * (truthy(Jmod(i_41656, 3.0)) ? 13.0 : 11.6))))}; invoke(t85792, NM(204), SITE(55755), t85793, uint32_t(6)); }); });
}
} }
(void)({ const Value t85794 = p_41650; ({ const Value t85795[] = {Value((-146.0)), Value(48.0), Value(292.0), Value(52.0), Value(3.0), ({ const Value t85796 = p_41650; ({ const Value t85797[] = {Value(0.0), Value(48.0), Value(0.0), Value(100.0), TX(5110), TX(5111), TX(5112)}; invoke(t85796, NM(1043), SITE(55756), t85797, uint32_t(7)); }); }), TX(4827), Value(1.2)}; invoke(t85794, NM(212), SITE(55757), t85795, uint32_t(8)); }); });
(void)({ const Value t85798 = x_41653; invoke(t85798, NM(54), SITE(55758), nullptr, uint32_t(0)); });
(void)({ const Value t85799 = x_41653; invoke(t85799, NM(262), SITE(55759), nullptr, uint32_t(0)); });
{ double i_41660 = 0.0;
for (; (i_41660 < 24.0); (i_41660 = (i_41660 + 1.0))) {
(void)({ const Value t85801 = p_41650; ({ const Value t85802[] = {TX(5113), Value(0.8), Value((-146.0)), Value((49.0 + (i_41660 * 2.2))), Value(146.0), Value((49.0 + (i_41660 * 2.2)))}; invoke(t85801, NM(204), SITE(55760), t85802, uint32_t(6)); }); });
} }
{ double i_41661 = 0.0;
for (; (i_41661 < 134.0); (i_41661 = (i_41661 + 1.0))) {
(void)({ const Value t85804 = p_41650; ({ const Value t85805[] = {TX(5114), Value(0.7), Value(((-146.0) + (i_41661 * 2.2))), Value(48.0), Value(((-146.0) + (i_41661 * 2.2))), Value(100.0)}; invoke(t85804, NM(204), SITE(55761), t85805, uint32_t(6)); }); });
} }
(void)({ const Value t85806 = x_41653; invoke(t85806, NM(61), SITE(55762), nullptr, uint32_t(0)); });
for (Walk t85807(get(self, NM(1135), SITE(55763))); t85807.next();) { const Value t85808 = listOf(t85807.now()); Value X_41662 = element(t85808, 0.0); Value y_41663 = element(t85808, 1.0); Value n3_41664 = element(t85808, 2.0);
{
(void)({ const Value t85809 = p_41650; ({ const Value t85810[] = {X_41662, y_41663, Value(22.6), TX(4827)}; invoke(t85809, NM(215), SITE(55764), t85810, uint32_t(4)); }); });
(void)({ const Value t85811 = p_41650; ({ const Value t85812[] = {X_41662, y_41663, Value(21.4), Value((-62.0)), Value(62.0), made(SHAPE(1069), {Value(4.0), n3_41664, TX(4827), Value(1.6), W8_41654, Value(7.2), Value(0.5), (equal(n3_41664, TX(4795)) ? TX(4830) : null)})}; invoke(t85811, NM(1114), SITE(55765), t85812, uint32_t(6)); }); });
}
}
(void)({ const Value t85813 = p_41650; ({ const Value t85814[] = {Value(0.0), Value(72.0), Value(13.0), TX(5073)}; invoke(t85813, NM(215), SITE(55766), t85814, uint32_t(4)); }); });
(void)({ const Value t85815 = p_41650; ({ const Value t85816[] = {Value(0.0), Value(72.0), Value(11.6), Value(1.2), TX(5115)}; invoke(t85815, NM(313), SITE(55767), t85816, uint32_t(5)); }); });
(void)({ const Value t85817 = p_41650; ({ const Value t85818[] = {TX(5116), Value(4.0), Value(0.0), Value(72.0), Value(5.0), Value(94.0)}; invoke(t85817, NM(204), SITE(55768), t85818, uint32_t(6)); }); });
return undefined;
}
// ring 4943
Value w6180(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_42685 = c[0]; Value py2_42686 = c[1]; Value r_42687 = c[2]; Value w_42688 = c[3]; Value c2_42689 = c[4]; Value t88080 = c[5]; if (t88080.undef()) t88080 = Value(0.0); Value a2_42690 = t88080; Value t88081 = c[6]; if (t88081.undef()) t88081 = Value(G.TAU3_168); Value b_42691 = t88081; 
Value x_42692 = get(self, NM(0), SITE(57092));
(void)({ const Value t88082 = c2_42689; set(x_42692, NM(140), t88082, SITE(57093)); t88082; });
(void)({ const Value t88083 = w_42688; set(x_42692, NM(144), t88083, SITE(57094)); t88083; });
(void)({ const Value t88084 = x_42692; invoke(t88084, NM(141), SITE(57095), nullptr, uint32_t(0)); });
(void)({ const Value t88085 = x_42692; ({ const Value t88086[] = {px3_42685, py2_42686, r_42687, a2_42690, b_42691, Value(less(b_42691, a2_42690, 0))}; invoke(t88085, NM(158), SITE(57096), t88086, uint32_t(6)); }); });
(void)({ const Value t88087 = x_42692; invoke(t88087, NM(145), SITE(57097), nullptr, uint32_t(0)); });
return undefined;
}
// live 6959
Value w6375(const Call& c) { Globals& G = *now_; (void)c;     Value p_43654 = c[0]; Value S37_43655 = c[1]; Value D9_43656 = c[2]; Value v_43657 = c[3]; 
if (!truthy(get(v_43657, NM(81), SITE(58987)))) {
return undefined;
}
Value G15_43658 = TX(5944); Value g_43659 = TX(5942); Value t_43660 = get(v_43657, NM(104), SITE(58988)); Value f3_43661 = (truthy(get(v_43657, NM(196), SITE(58991))) ? Value(1.0) : ({ const Value t91016[] = {Value(({ Value t91017 = get(v_43657, NM(28), SITE(58989)); (num(t91017) / num(get(S37_43655, NM(260), SITE(58990)))); }))}; call(G.clamp3_169, undefined, t91016, uint32_t(1)); }));
(void)({ const Value t91018 = p_43654; ({ const Value t91019[] = {Value((-44.0)), Value((54.0 - (108.0 * num(f3_43661)))), Value(22.0), Value((108.0 * num(f3_43661))), G15_43658}; invoke(t91018, NM(235), SITE(58992), t91019, uint32_t(5)); }); });
(void)({ const Value t91020 = p_43654; ({ const Value t91021[] = {get(v_43657, NM(879), SITE(58993)), Value(31.0), Value((-22.0)), Value(38.0), G15_43658, Value(0.0), made(SHAPE(1141), {Value(60.0), Value(0.1)})}; invoke(t91020, NM(2472), SITE(58994), t91021, uint32_t(7)); }); });
(void)({ const Value t91022 = p_43654; ({ const Value t91023[] = {get(v_43657, NM(2473), SITE(58995)), Value(28.0), Value(9.0), Value(9.4), g_43659, made(SHAPE(1138), {TX(5276)})}; invoke(t91022, NM(60), SITE(58996), t91023, uint32_t(6)); }); });
(void)({ const Value t91024 = p_43654; ({ const Value t91025[] = {get(v_43657, NM(57), SITE(58997)), Value(28.0), Value(38.0), Value(30.0), ({ const Value t91026 = v_43657; ({ const Value t91027[] = {G15_43658, TX(5945)}; invoke(t91026, NM(205), SITE(58998), t91027, uint32_t(2)); }); }), Value(0.0), made(SHAPE(732), {Value(0.11)})}; invoke(t91024, NM(2472), SITE(58999), t91025, uint32_t(7)); }); });

(void)f6376((-115.0), listed({listed({TX(3581), Value(toStr(Value(Jround(num(({ const Value t91028 = G.U_107; ({ const Value t91029[] = {TX(4603), get(t_43660, NM(2212), SITE(59000))}; invoke(t91028, NM(274), SITE(59001), t91029, uint32_t(2)); }); })))))), ({ const Value t91030[] = {t_43660}; call(G.oilT_180, undefined, t91030, uint32_t(1)); })}), listed({({ const Value t91033 = ({ const Value t91031 = G.U_107; ({ const Value t91032[] = {TX(4702)}; invoke(t91031, NM(18), SITE(59002), t91032, uint32_t(1)); }); }); invoke(t91033, NM(1542), SITE(59003), nullptr, uint32_t(0)); }), ({ const Value t91037 = ({ const Value t91034 = G.U_107; ({ const Value t91035[] = {TX(4702), ({ const Value t91036 = get(t_43660, NM(2453), SITE(59004)); truthy(t91036) ? t91036 : Value(0.0); })}; invoke(t91034, NM(274), SITE(59005), t91035, uint32_t(2)); }); }); ({ const Value t91038[] = {({ const Value t91039 = G.U_107; ({ const Value t91040[] = {TX(4702), Value(1.0)}; invoke(t91039, NM(2414), SITE(59006), t91040, uint32_t(2)); }); })}; invoke(t91037, NM(157), SITE(59007), t91038, uint32_t(1)); }); }), ({ const Value t91041[] = {t_43660}; call(G.oilP_179, undefined, t91041, uint32_t(1)); })}), listed({TX(4795), Value(toStr(Value(Jround(num(({ const Value t91042 = G.U_107; ({ const Value t91043[] = {TX(4603), get(t_43660, NM(2471), SITE(59008))}; invoke(t91042, NM(274), SITE(59009), t91043, uint32_t(2)); }); })))))), ({ const Value t91044[] = {t_43660}; call(G.water_181, undefined, t91044, uint32_t(1)); })}), listed({TX(4791), Value(toStr(Value(Jround((100.0 * num(({ const Value t91045[] = {t_43660, D9_43656}; call(G.fuel_182, undefined, t91045, uint32_t(2)); }))))))), ({ const Value t91046[] = {t_43660, D9_43656}; call(G.fuel_182, undefined, t91046, uint32_t(2)); })})}), p_43654, g_43659, G15_43658);
(void)f6376(115.0, listed({listed({TX(4832), Value(toStr(get(v_43657, NM(2488), SITE(59010)))), f3_43661}), listed({(equal(get(get(D9_43656, NM(910), SITE(59011)), NM(1920), SITE(59012)), TX(2822)) ? TX(5759) : TX(4805)), Value(toStr(Value(Jround((100.0 * num(({ const Value t91047[] = {({ const Value t91048[] = {t_43660, D9_43656}; call(G.press_183, undefined, t91048, uint32_t(2)); })}; call(G.clamp3_169, undefined, t91047, uint32_t(1)); }))))))), ({ const Value t91049[] = {t_43660, D9_43656}; call(G.press_183, undefined, t91049, uint32_t(2)); })}), listed({TX(3859), Value(toStr(Value(Jround((100.0 * num(({ const Value t91050 = get(t_43660, NM(522), SITE(59013)); truthy(t91050) ? t91050 : Value(0.0); }))))))), ({ const Value t91051 = get(t_43660, NM(522), SITE(59014)); truthy(t91051) ? t91051 : Value(0.0); })}), listed({TX(5946), Value(toStr(Value(Jround(num(({ const Value t91052 = G.U_107; ({ const Value t91053[] = {TX(4603), ({ const Value t91054 = get(t_43660, NM(2292), SITE(59015)); truthy(t91054) ? t91054 : Value(20.0); })}; invoke(t91052, NM(274), SITE(59016), t91053, uint32_t(2)); }); })))))), Value(((num(({ const Value t91055 = get(t_43660, NM(2292), SITE(59017)); truthy(t91055) ? t91055 : Value(20.0); })) - 20.0) / 130.0))})}), p_43654, g_43659, G15_43658);
return undefined;
}
// n 7717
Value w6426(const Call& c) { (void)c;     Value r_43916 = c[0]; 
return Value((1.0 + double(i32((num(({ const Value t91684[] = {Value(4.0)}; call(r_43916, undefined, t91684, uint32_t(1)); })) * 2.0)) | i32(0.0))));
}
// fillRect 8971
Value w6484(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_44120 = c[0]; Value y_44121 = c[1]; Value w_44122 = c[2]; Value h4_44123 = c[3]; 
(void)({ const Value t91947 = get(G.P_287, NM(243), SITE(59756)); ({ const Value t91948[] = {self, x_44120, y_44121, w_44122, h4_44123}; invoke(t91947, NM(280), SITE(59757), t91948, uint32_t(5)); }); });
if (truthy(({ const double t91949 = G.off_295; truthy(t91949) ? Value(t91949) : Value((((num(h4_44123) * num(G.ky_298)) < 6.0) && ((num(h4_44123) * num(G.ky_298)) > (-6.0)))); }))) {
return undefined;
}
Value a2_44124 = G.x0_290; Value b_44125 = G.y0_291; Value d_44126 = G.x1_292; Value e_44127 = G.y1_293;
(void)(G.x0_290 = Value(Jmin(num(x_44120), num(add(x_44120, w_44122)))));
(void)(G.y0_291 = Value(Jmin(num(y_44121), num(add(y_44121, h4_44123)))));
(void)(G.x1_292 = add(G.x0_290, Value(std::fabs(num(w_44122)))));
(void)(G.y1_293 = add(G.y0_291, Value(std::fabs(num(h4_44123)))));
(void)f132(true);
(void)(G.x0_290 = a2_44124);
(void)(G.y0_291 = b_44125);
(void)(G.x1_292 = d_44126);
(void)(G.y1_293 = e_44127);
return undefined;
}
// hi 9870
Value f6555(double X_44571, Value dx_44527, Value i0_44524, Value N8_44525, Value Y_44529) { Globals& G = *now_; 
Value u_44572 = ({ const Value t93090[] = {Value(((X_44571 / num(dx_44527)) - num(i0_44524))), Value(0.0), Value((num(N8_44525) - 1.001))}; call(G.clamp_25, undefined, t93090, uint32_t(3)); }); double j_44573 = double(i32(num(u_44572)) | i32(0.0));
return ({ const Value t93091[] = {element(Y_44529, j_44573), element(Y_44529, (j_44573 + 1.0)), Value((num(u_44572) - j_44573))}; call(G.mix_26, undefined, t93091, uint32_t(3)); });
}
// function 10393
Value w6593(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_44772 = c.fn->held_()[0]; const Value P14_44771 = c.fn->held_()[1]; const Value r_44774 = c.fn->held_()[2]; const Value seed2_44775 = c.fn->held_()[3];   
return ({ const Value t93569 = element(G.CHURCH_379, kind3_44772); ({ const Value t93570[] = {P14_44771, r_44774, seed2_44775}; invoke(t93569, NM(279), SITE(60837), t93570, uint32_t(3)); }); });
}
// dep 10884
double f6646(Value e_45076) { 
return (1.0 - (1.0 / (1.0 + (num(e_45076) * 0.34))));
}
// function 14190
Value w6841(const Call& c) { Globals& G = *now_; (void)c;     Value K_46598 = c[0]; Value i_46599 = c[1]; Value T4_46600 = c[2]; 
Value g_46601 = ({ const Value t98938 = K_46598; ({ const Value t98939[] = {Value(0.5), get(T4_46600, NM(200), SITE(64480))}; invoke(t98938, NM(356), SITE(64481), t98939, uint32_t(2)); }); }); double m3_46602 = (num(get(T4_46600, NM(200), SITE(64482))) * num(g_46601)); double n3_46603 = (9.0 + double(i32((num(({ const Value t98940 = T4_46600; ({ const Value t98941[] = {Value(1.0)}; invoke(t98940, NM(108), SITE(64483), t98941, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); Value type_46604 = ({ const Value t98942[] = {K_46598, i_46599}; call(G.regionAt_464, undefined, t98942, uint32_t(2)); }); Value l_46605 = Value(array());
{ double e_46609 = 0.0;
for (; (e_46609 < n3_46603); (e_46609 = (e_46609 + 1.0))) {
{
double back4_46610 = double(i32(e_46609) & i32(1.0)); double a2_46611 = ({ double t98946 = ((e_46609 - (n3_46603 / 2.0)) * 10.5); (t98946 + (4.0 * (num(({ const Value t98944 = T4_46600; ({ const Value t98945[] = {Value(2.0), Value(e_46609)}; invoke(t98944, NM(108), SITE(64484), t98945, uint32_t(2)); }); })) - 0.5))); });
if (((!truthy(back4_46610) && (a2_46611 > (-14.0))) && (a2_46611 < 24.0))) {
continue;
}
(void)({ const Value t98947 = l_46605; ({ const Value t98948[] = {listed({Value(a2_46611), Value((truthy(back4_46610) ? 3.4 : 0.0)), Value(e_46609)})}; invoke(t98947, NM(5), SITE(64485), t98948, uint32_t(1)); }); });
}
} }
(void)({ const Value t98949 = l_46605; ({ const Value t98950[] = {Value(function(w6842, "", 2, {}, 2))}; invoke(t98949, NM(21), SITE(64486), t98950, uint32_t(1)); }); });
Value P14_46606 = f92(K_46598, T4_46600, made(SHAPE(765), {g_46601})); Value P1_46607 = f92(K_46598, T4_46600, made(SHAPE(1188), {g_46601, Value(1.6)})); Value house7_46608 = Value(function(w6843, "house7", 1, {K_46598, T4_46600, Value(m3_46602), i_46599}, 2));
(void)({ const Value t98951 = P14_46606; ({ const Value t98952[] = {listed({listed({Value((((-n3_46603) * 5.6) - 14.0)), Value((-2.0))}), listed({Value(((-n3_46603) * 5.6)), Value(3.6)}), listed({Value((n3_46603 * 5.6)), Value(3.6)}), listed({Value(((n3_46603 * 5.6) + 16.0)), Value((-2.0))})}), get(T4_46600, NM(1269), SITE(64487)), Value(false)}; invoke(t98951, NM(211), SITE(64488), t98952, uint32_t(3)); }); });
(void)({ const Value t98953 = P14_46606; ({ const Value t98954[] = {Value((((-n3_46603) * 5.4) - 4.0)), Value(1.0), Value(12.0), TX(72), Value(Jmod(num(get(i_46599, NM(86), SITE(64489))), 5.0))}; invoke(t98953, NM(229), SITE(64490), t98954, uint32_t(5)); }); });
for (Walk t98955(l_46605); t98955.next();) { Value q2_46617 = t98955.now();
if (truthy(element(q2_46617, 1.0))) {
(void)({ const Value t98956[] = {q2_46617}; call(house7_46608, undefined, t98956, uint32_t(1)); });
}
}
{ double e_46618 = 0.0;
for (; (e_46618 < 3.0); (e_46618 = (e_46618 + 1.0))) {
(void)({ const Value t98958 = P14_46606; ({ const Value t98959[] = {Value(({ double t98962 = (((-n3_46603) * 4.0) + ((e_46618 * n3_46603) * 3.7)); (t98962 + (6.0 * num(({ const Value t98960 = T4_46600; ({ const Value t98961[] = {Value(7.0), Value(e_46618)}; invoke(t98960, NM(108), SITE(64491), t98961, uint32_t(2)); }); })))); })), Value(2.0), Value((9.0 + (4.0 * num(({ const Value t98963 = T4_46600; ({ const Value t98964[] = {Value(8.0), Value(e_46618)}; invoke(t98963, NM(108), SITE(64492), t98964, uint32_t(2)); }); }))))), TX(72), Value(({ double t98965 = e_46618; (t98965 + Jmod(num(get(i_46599, NM(86), SITE(64493))), 4.0)); }))}; invoke(t98958, NM(229), SITE(64494), t98959, uint32_t(5)); }); });
} }
(void)({ const Value t98966 = P1_46607; ({ const Value t98967[] = {Value((-6.0)), Value(function(w6844, "", 0, {P1_46607, i_46599, type_46604}, 2))}; invoke(t98966, NM(208), SITE(64495), t98967, uint32_t(2)); }); });
for (Walk t98968(l_46605); t98968.next();) { Value q2_46619 = t98968.now();
if (!truthy(element(q2_46619, 1.0))) {
(void)({ const Value t98969[] = {q2_46619}; call(house7_46608, undefined, t98969, uint32_t(1)); });
}
}
(void)({ const Value t98970 = P14_46606; ({ const Value t98971[] = {Value(((n3_46603 * 5.4) + 3.0)), Value(0.0), Value(10.0), TX(72), Value(3.0)}; invoke(t98970, NM(229), SITE(64496), t98971, uint32_t(5)); }); });
return undefined;
}
// function 14432
Value w6873(const Call& c) { (void)c;   const Value c2_46788 = c.fn->held_()[0]; const Value p_46805 = c.fn->held_()[1]; const double k_46807 = num(c.fn->held_()[2]);  const Value t99488 = listOf(c[0]); Value a2_46808 = element(t99488, 0.0); Value b_46809 = element(t99488, 1.0); Value e_46810 = c[1]; 
return ({ const Value t99489 = c2_46788; const Value t99490 = element(t99489, (truthy(e_46810) ? TX(89) : TX(90))); ({ const Value t99491[] = {({ Value t99492 = get(p_46805, NM(0), SITE(64752)); add(t99492, Value((num(a2_46808) * k_46807))); }), Value(({ Value t99493 = get(p_46805, NM(33), SITE(64753)); (num(t99493) - (num(b_46809) * k_46807)); }))}; call(t99490, t99489, t99491, uint32_t(2)); }); });
}
// function 14698
Value w6897(const Call& c) { (void)c;   const Value l_46979 = c.fn->held_()[0]; const Value T4_46980 = c.fn->held_()[1];  Value p_46984 = c[0]; 
return listed({listed({Value(({ double t99889 = ({ Value t99888 = get(p_46984, NM(0), SITE(65035)); (num(t99888) - num(get(element(l_46979, 0.0), NM(0), SITE(65036)))); }); (t99889 / num(get(T4_46980, NM(200), SITE(65037)))); })), Value((-0.2))}), listed({Value(({ double t99891 = ({ Value t99890 = get(p_46984, NM(0), SITE(65038)); (num(t99890) - num(get(element(l_46979, 0.0), NM(0), SITE(65039)))); }); (t99891 / num(get(T4_46980, NM(200), SITE(65040)))); })), Value(1.0)})});
}
// now3 18736
bool f7114(Value l_47895, Value was_47892, double ttc_47891) { 
return (less(was_47892, l_47895, 1) && less(Value(ttc_47891), l_47895, 2));
}
// function 19147
Value w7147(const Call& c) { (void)c;   const Value art2_47991 = c.fn->held_()[0];  Value e_47993 = c[0]; 
return ({ const bool t102305 = less(element(e_47993, 1.0), Value(0.0), 1); !t102305 ? Value(t102305) : ({ const bool t102304 = (!equal(Value(kindOf(element(e_47993, 0.0))), TX(1736)) || !truthy(art2_47991)); t102304 ? Value(t102304) : element(art2_47991, element(e_47993, 0.0)); }); });
}
// function 19636
Value w7202(const Call& c) { (void)c;   const double u_48279 = num(c.fn->held_()[0]);  Value o2_48287 = c[0]; 
(void)({ const double t103095 = Jmax(num(get(o2_48287, NM(570), SITE(67585))), u_48279); set(o2_48287, NM(570), Value(t103095), SITE(67586)); t103095; });
return undefined;
}
// back 19748
Value w7210(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_48344 = c[0]; Value tm_48345 = c[1]; 
if (equal(M7_48344, get(self, NM(809), SITE(67714)))) {
{
(void)({ const Value t103224 = made(SHAPE(1251), {Value(0.0), Value(true), Value((less(tm_48345, Value(2.2), 0) && less(get(M7_48344, NM(904), SITE(67715)), Value(0.4), 1)))}); set(self, NM(2574), t103224, SITE(67716)); t103224; });
if ((less(get(M7_48344, NM(904), SITE(67717)), Value(0.5), 1) && !truthy(get(self, NM(2591), SITE(67718))))) {
{
(void)({ const bool t103225 = true; set(self, NM(2591), Value(t103225), SITE(67719)); t103225; });
({ const Value t103226 = get(self, NM(2180), SITE(67720)); const Value t103228 = get(t103226, NM(513), SITE(67721)); const double t103229 = (num(t103228) + 1.0); set(t103226, NM(513), Value(t103229), SITE(67722)); t103229; });
}
}
if (less(get(M7_48344, NM(904), SITE(67723)), Value(0.1), 0)) {
(void)({ const bool t103230 = false; set(self, NM(2591), Value(t103230), SITE(67724)); t103230; });
}
}
} else {
{
(void)({ const double t103231 = 0.0; set(M7_48344, NM(498), Value(t103231), SITE(67725)); t103231; });
(void)({ const double t103232 = 0.0; set(M7_48344, NM(2592), Value(t103232), SITE(67726)); t103232; });
(void)({ const double t103233 = 0.0; set(M7_48344, NM(1935), Value(t103233), SITE(67727)); t103233; });
(void)({ const double t103234 = 0.4; set(M7_48344, NM(2575), Value(t103234), SITE(67728)); t103234; });
(void)({ const bool t103235 = true; set(M7_48344, NM(1003), Value(t103235), SITE(67729)); t103235; });
}
}
return undefined;
}
// do 19776
Value w7212(const Call& c) { (void)c;   const Value T4_48350 = c.fn->held_()[0];  Value q2_48353 = c[0]; 
(void)({ const double t103256 = 1.0; set(q2_48353, NM(190), Value(t103256), SITE(67755)); t103256; });
(void)({ const Value t103257 = get(T4_48350, NM(1316), SITE(67756)); ({ const Value t103258[] = {q2_48353, ({ const Value t103259 = get(T4_48350, NM(1316), SITE(67757)); ({ const Value t103260[] = {Value(2.0)}; invoke(t103259, NM(1305), SITE(67758), t103260, uint32_t(1)); }); }), TX(6198)}; invoke(t103257, NM(2527), SITE(67759), t103258, uint32_t(3)); }); });
return undefined;
}
// meets 20905
Value w7309(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_48927 = c[0]; Value dt_48928 = c[1]; Value s2_48929 = c[2]; Value v_48930 = c[3]; Value d_48931 = c[4]; Value half5_48932 = c[5]; 
Value T4_48933 = get(self, NM(809), SITE(69267));
if (less(d_48931, Value((-num(half5_48932))), 0)) {
{
if (({ Value t104721 = get(o_48927, NM(2577), SITE(69268)); !equal(t104721, ({ 0.0; undefined; })); })) {
(void)({ const Value t104722 = self; ({ const Value t104723[] = {o_48927}; invoke(t104722, NM(426), SITE(69269), t104723, uint32_t(1)); }); });
}
return undefined;
}
}
double t_48934 = ({ double t104724 = Jmax(0.0, (num(d_48931) - num(half5_48932))); (t104724 / Jmax(2.0, num(add(v_48930, get(o_48927, NM(150), SITE(69270)))))); });
if ((t_48934 > 4.6)) {
return undefined;
}
double far6_48935 = ({ double t104725 = (2.0 * num(half5_48932)); (t104725 / Jmax(2.0, num(add(v_48930, get(o_48927, NM(150), SITE(69271)))))); }); Value B12_48936 = ({ const Value t104726 = self; ({ const Value t104727[] = {Value(t_48934), Value((t_48934 + far6_48935)), o_48927}; invoke(t104726, NM(1150), SITE(69272), t104727, uint32_t(3)); }); }); Value z_48937 = ({ const Value t104728 = get(T4_48933, NM(30), SITE(69273)); ({ const Value t104729[] = {get(o_48927, NM(64), SITE(69274)), get(o_48927, NM(6), SITE(69275)), Value((-1.0))}; invoke(t104728, NM(88), SITE(69276), t104729, uint32_t(3)); }); }); double y_48938 = ({ double t104730 = (num(z_48937) - G.OURS_33); (t104730 / G.LANE_32); }); bool mine5_48939 = ({ double t104735 = std::fabs((y_48938 - num(({ const Value t104731 = self; ({ const Value t104732[] = {get(T4_48933, NM(904), SITE(69277))}; invoke(t104731, NM(33), SITE(69278), t104732, uint32_t(1)); }); })))); less(Value(t104735), ({ const Value t104733 = self; ({ const Value t104734[] = {o_48927}; invoke(t104733, NM(183), SITE(69279), t104734, uint32_t(1)); }); }), 0); }); Value hit2_48940 = ({ const Value t104736 = self; ({ const Value t104737[] = {o_48927, B12_48936, z_48937}; invoke(t104736, NM(2621), SITE(69280), t104737, uint32_t(3)); }); });
if (truthy(({ const Value t104741 = ({ const bool t104738 = mine5_48939; t104738 ? Value(t104738) : hit2_48940; }); !truthy(t104741) ? t104741 : ({ const Value t104739 = T4_48933; ({ const Value t104740[] = {o_48927, Value(t_48934)}; invoke(t104739, NM(2589), SITE(69281), t104740, uint32_t(2)); }); }); }))) {
{
(void)({ const double t104743 = Jmax(num(({ const Value t104742 = get(o_48927, NM(190), SITE(69282)); truthy(t104742) ? t104742 : Value(0.0); })), 0.3); set(o_48927, NM(190), Value(t104743), SITE(69283)); t104743; });
if (!truthy(get(o_48927, NM(2626), SITE(69284)))) {
{
(void)({ const double t104744 = 1.0; set(o_48927, NM(2626), Value(t104744), SITE(69285)); t104744; });
(void)({ const Value t104745 = self; ({ const Value t104746[] = {o_48927, Value(G.LONG_626), TX(6205), Value(0.2)}; invoke(t104745, NM(2015), SITE(69286), t104746, uint32_t(4)); }); });
}
}
}
}
if (({ Value t104747 = get(o_48927, NM(2577), SITE(69287)); !equal(t104747, ({ 0.0; undefined; })); })) {
{
Value to_48946 = ({ const Value t104748 = get(T4_48933, NM(30), SITE(69288)); ({ const Value t104749[] = {get(o_48927, NM(64), SITE(69289)), Value(({ Value t104750 = get(o_48927, NM(2577), SITE(69290)); (num(t104750) - num(get(get(o_48927, NM(529), SITE(69291)), NM(200), SITE(69292)))); })), Value((-1.0))}; invoke(t104748, NM(88), SITE(69293), t104749, uint32_t(3)); }); });
if (truthy(({ const Value t104754 = ({ const Value t104751 = self; ({ const Value t104752[] = {o_48927, B12_48936, to_48946, Value(0.05)}; invoke(t104751, NM(2621), SITE(69294), t104752, uint32_t(4)); }); }); !truthy(t104754) ? t104754 : Value(!({ Value t104753 = get(o_48927, NM(1616), SITE(69295)); less(t104753, get(T4_48933, NM(105), SITE(69296)), 1); })); }))) {
{
Value r4_48947 = ({ const Value t104755 = self; ({ const Value t104756[] = {o_48927, Value(t_48934), B12_48936, Value(((t_48934 + far6_48935) + 1.6))}; invoke(t104755, NM(1180), SITE(69297), t104756, uint32_t(4)); }); });
if (truthy(r4_48947)) {
{
(void)({ const Value t104757 = add(get(T4_48933, NM(105), SITE(69298)), Value(0.2)); set(o_48927, NM(1616), t104757, SITE(69299)); t104757; });
(void)({ const Value t104758 = self; ({ const Value t104759[] = {o_48927, r4_48947, Value(t_48934), (truthy(get(r4_48947, NM(833), SITE(69300))) ? TX(6208) : TX(6209))}; invoke(t104758, NM(2619), SITE(69301), t104759, uint32_t(4)); }); });
}
}
}
}
if ((t_48934 < 1.9)) {
{
double step4_48948 = (({ Value t104762 = ({ const Value t104760 = get(self, NM(575), SITE(69302)); ({ const Value t104761[] = {o_48927}; invoke(t104760, NM(1569), SITE(69303), t104761, uint32_t(1)); }); }); (num(t104762) * G.LANE_32); }) * t_48934); Value z1_48949 = add(z_48937, ({ const Value t104763[] = {Value((num(to_48946) - num(z_48937))), Value((-step4_48948)), Value(step4_48948)}; call(G.clamp_25, undefined, t104763, uint32_t(3)); }));
(void)({ const Value t104767 = (truthy(({ const Value t104765 = self; ({ const Value t104766[] = {o_48927, B12_48936, z1_48949, Value(0.0)}; invoke(t104765, NM(2621), SITE(69305), t104766, uint32_t(4)); }); })) ? z1_48949 : ({ const Value t104764 = get(o_48927, NM(2614), SITE(69304)); !truthy(t104764) ? t104764 : Value(Jmax(num(z1_48949), num(z_48937))); })); set(o_48927, NM(2614), t104767, SITE(69306)); t104767; });
}
}
(void)({ const Value t104768 = get(T4_48933, NM(812), SITE(69307)); ({ const Value t104769[] = {o_48927, get(o_48927, NM(2577), SITE(69308)), Value(0.5), Value(true)}; invoke(t104768, NM(1935), SITE(69309), t104769, uint32_t(4)); }); });
if (truthy(get(o_48927, NM(2618), SITE(69310)))) {
(void)({ const double t104771 = Jmax(num(({ const Value t104770 = get(o_48927, NM(1846), SITE(69311)); truthy(t104770) ? t104770 : Value(0.0); })), 0.2); set(o_48927, NM(1846), Value(t104771), SITE(69312)); t104771; });
}
if (((({ double t104776 = std::fabs((y_48938 - num(({ const Value t104772 = self; ({ const Value t104773[] = {get(T4_48933, NM(904), SITE(69313))}; invoke(t104772, NM(33), SITE(69314), t104773, uint32_t(1)); }); })))); (t104776 < (num(({ const Value t104774 = self; ({ const Value t104775[] = {o_48927}; invoke(t104774, NM(183), SITE(69315), t104775, uint32_t(1)); }); })) - 0.1)); }) && (t_48934 < 0.3)) && less(get(o_48927, NM(150), SITE(69316)), Value(3.0), 1))) {
(void)({ const Value t104777 = o_48927; const Value t104779 = get(t104777, NM(6), SITE(69317)); const Value t104780 = add(t104779, Value((((less(Value(y_48938), ({ const Value t104781 = self; ({ const Value t104782[] = {get(T4_48933, NM(904), SITE(69318))}; invoke(t104781, NM(33), SITE(69319), t104782, uint32_t(1)); }); }), 0) ? 1.0 : (-1.0)) * 0.7) * num(dt_48928)))); set(t104777, NM(6), t104780, SITE(69320)); t104780; });
}
return undefined;
}
}
if (!truthy(hit2_48940)) {
return undefined;
}
double nerve_48941 = (0.2 + (1.5 * num(({ const Value t104783 = self; ({ const Value t104784[] = {o_48927}; invoke(t104783, NM(2616), SITE(69321), t104784, uint32_t(1)); }); })))); Value r_48942 = ({ const Value t104785 = self; ({ const Value t104786[] = {o_48927, Value(t_48934), B12_48936, Value(((t_48934 + far6_48935) + 1.6))}; invoke(t104785, NM(1180), SITE(69322), t104786, uint32_t(4)); }); });
if (truthy(r_48942)) {
{
if ((less(get(r_48942, NM(2605), SITE(69323)), Value(nerve_48941), 1) || less(get(r_48942, NM(835), SITE(69324)), Value(0.0), 1))) {
return undefined;
}
(void)({ const Value t104787 = self; ({ const Value t104788[] = {o_48927, r_48942, Value(t_48934), (truthy(get(r_48942, NM(833), SITE(69325))) ? TX(6208) : TX(6209))}; invoke(t104787, NM(2619), SITE(69326), t104788, uint32_t(4)); }); });
if (truthy(get(r_48942, NM(833), SITE(69327)))) {
({ const Value t104789 = get(self, NM(2180), SITE(69328)); const Value t104791 = get(t104789, NM(71), SITE(69329)); const double t104792 = (num(t104791) + 1.0); set(t104789, NM(71), Value(t104792), SITE(69330)); t104792; });
}
return undefined;
}
}
if ((std::fabs(num(v_48930)) < 4.0)) {
{
(void)({ const Value t104793 = add(get(T4_48933, NM(105), SITE(69331)), Value(0.2)); set(o_48927, NM(317), t104793, SITE(69332)); t104793; });
return undefined;
}
}
if ((t_48934 > 1.9)) {
return undefined;
}
Value E2_48943 = ({ const Value t104794 = get(self, NM(575), SITE(69333)); ({ const Value t104795[] = {o_48927, Value(1.0)}; invoke(t104794, NM(1286), SITE(69334), t104795, uint32_t(2)); }); }); Value h4_48944 = ({ const Value t104796[] = {o_48927}; call(G.halfOf_674, undefined, t104796, uint32_t(1)); }); Value up6_48945 = ({ const Value t104797 = get(self, NM(575), SITE(69335)); ({ const Value t104798[] = {o_48927, ((less(z_48937, Value((num(({ Value t104799 = get(B12_48936, NM(75), SITE(69338)); add(t104799, get(B12_48936, NM(76), SITE(69339))); })) / 2.0)), 1) || less(get(get(T4_48933, NM(447), SITE(69340)), NM(97), SITE(69341)), Value(1.5), 0)) ? Value(((num(get(E2_48943, NM(600), SITE(69336))) - num(h4_48944)) - 0.05)) : add(add(get(E2_48943, NM(1035), SITE(69337)), h4_48944), Value(0.05)))}; invoke(t104797, NM(941), SITE(69342), t104798, uint32_t(2)); }); });
({ const Value t104800 = get(self, NM(2180), SITE(69343)); const Value t104802 = get(t104800, NM(71), SITE(69344)); const double t104803 = (num(t104802) + 1.0); set(t104800, NM(71), Value(t104803), SITE(69345)); t104803; });
(void)({ const double t104804 = 1.0; set(self, NM(2112), Value(t104804), SITE(69346)); t104804; });
(void)({ const Value t104805 = TX(6209); set(self, NM(1252), t104805, SITE(69347)); t104805; });
(void)({ const double t104807 = Jmax(num(({ const Value t104806 = get(o_48927, NM(1846), SITE(69348)); truthy(t104806) ? t104806 : Value(0.0); })), 0.5); set(o_48927, NM(1846), Value(t104807), SITE(69349)); t104807; });
(void)({ const Value t104808 = self; ({ const Value t104809[] = {o_48927, made(SHAPE(1270), {up6_48945, Value(false), Value(true)}), Value(t_48934), TX(6209)}; invoke(t104808, NM(2619), SITE(69350), t104809, uint32_t(4)); }); });
if ((!truthy(get(self, NM(275), SITE(69351))) && less(get(get(T4_48933, NM(447), SITE(69352)), NM(97), SITE(69353)), Value(1.5), 0))) {
{
(void)({ const double t104810 = 0.5; set(self, NM(2612), Value(t104810), SITE(69354)); t104810; });
for (Walk t104811(get(T4_48933, NM(168), SITE(69355))); t104811.next();) { Value q2_48950 = t104811.now();
if ((((less(get(q2_48950, NM(96), SITE(69356)), Value(0.0), 1) && !truthy(get(q2_48950, NM(502), SITE(69357)))) && ({ double t104813 = std::fabs((num(get(q2_48950, NM(64), SITE(69358))) - num(s2_48929))); (t104813 < ((num(({ Value t104812 = get(q2_48950, NM(11), SITE(69359)); add(t104812, get(T4_48933, NM(11), SITE(69360))); })) / 2.0) + 12.0)); })) && less(get(q2_48950, NM(6), SITE(69361)), Value(0.5), 0))) {
(void)({ const Value t104814 = get(T4_48933, NM(812), SITE(69362)); ({ const Value t104815[] = {q2_48950, Value((-0.22)), Value(0.5), Value(true)}; invoke(t104814, NM(1935), SITE(69363), t104815, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// knees 22386
Value w7459(const Call& c) { Globals& G = *now_; (void)c;     Value t_49471 = c[0]; 
return made(SHAPE(1313), {Value((0.74 + (0.1 * num(({ const Value t106407[] = {Value((num(t_49471) * 2.4))}; call(G.sin2_708, undefined, t106407, uint32_t(1)); }))))), Value(0.24), listed({Value(0.48), Value((-0.02))}), listed({Value(0.46), Value((-0.05))})});
}
// function 26512
Value w7589(const Call& c) { Globals& G = *now_; (void)c;     Value a2_49967 = c[0]; Value q2_49968 = c[1]; 
return add(a2_49967, ({ const Value t107302[] = {q2_49968}; call(G.much_851, undefined, t107302, uint32_t(1)); }));
}
// constructor 26835
Value w7629(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value life_50085 = c[0]; Value spec_50086 = c[1]; Value seed2_50087 = c[2]; 
(void)({ const Value t107533 = global(NM(2), SITE(71796)); ({ const Value t107534[] = {self, made(SHAPE(1334), {life_50085, spec_50086, seed2_50087, f718(spec_50086, seed2_50087), Value(array()), Value(0.0), listed({null, null}), Value(array())})}; invoke(t107533, NM(406), SITE(71797), t107534, uint32_t(2)); }); });
return self;
}
// function 27339
Value w7662(const Call& c) { (void)c;   const Value s2_50175 = c.fn->held_()[0];  Value i_50176 = c[0]; 
return ({ const Value t107966[] = {({ const Value t107967 = s2_50175; ({ const Value t107968[] = {i_50176, add(i_50176, Value(2.0))}; invoke(t107967, NM(197), SITE(72178), t107968, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1087), SITE(72177)), undefined, t107966, uint32_t(2)); });
}
// tint 27485
Value w7664(const Call& c) { Globals& G = *now_; (void)c;     Value K_50179 = c[0]; Value i_50180 = c[1]; Value look7_50181 = c[2]; Value ink_50182 = c[3]; 
const Value t107970 = K_50179; needObject(t107970); Value css11_50183 = get(t107970, NM(198), SITE(72179)); Value mixc14_50184 = get(t107970, NM(199), SITE(72180)); Value L2_50185 = get(t107970, NM(154), SITE(72181)); Value P14_50186 = Value(function(w7665, "P14", 1, {mixc14_50184, L2_50185}, 2));
return made(SHAPE(93), {P14_50186, ink_50182, Value(function(w7666, "glow", 0, {css11_50183, L2_50185}, 2)), get(L2_50185, NM(189), SITE(72182)), Value(function(w7667, "r", 1, {i_50180}, 2)), ({ Value t107975 = ({ const Value t107971 = get(look7_50181, NM(856), SITE(72183)); truthy(t107971) ? t107971 : G.ACCENT_920; }); element(t107975, ({ Value t107974 = ({ const Value t107972 = get(i_50180, NM(86), SITE(72184)); truthy(t107972) ? t107972 : Value(0.0); }); Jmod(num(t107974), num(lengthOf(({ const Value t107973 = get(look7_50181, NM(856), SITE(72185)); truthy(t107973) ? t107973 : G.ACCENT_920; }), SITE(72186)))); })); })});
}
// function 31173
Value w7791(const Call& c) { (void)c;   const Value S37_50631 = c.fn->held_()[0];  Value g_50632 = c[0]; 
return ({ const Value t109743 = get(g_50632, NM(2651), SITE(73689)); !truthy(t109743) ? t109743 : Value(({ Value t109742 = get(g_50632, NM(64), SITE(73690)); less(t109742, get(get(S37_50631, NM(909), SITE(73691)), NM(64), SITE(73692)), 1); })); });
}
// bark 32226
Value w7798(const Call& c) { Globals& G = *now_; (void)c;     Value S37_50651 = c[0]; Value d_50652 = c[1]; Value t109771 = c[2]; if (t109771.undef()) t109771 = Value((-16.0)); Value dB_50653 = t109771; 
return ({ const Value t109772 = S37_50651; ({ const Value t109773[] = {(truthy(({ const Value t109776 = G.SMALL_988; ({ const Value t109777[] = {get(d_50652, NM(926), SITE(73718))}; invoke(t109776, NM(10), SITE(73719), t109777, uint32_t(1)); }); })) ? TX(6258) : ({ const Value t109774 = S37_50651; ({ const Value t109775[] = {TX(6259), TX(4124), TX(6260)}; invoke(t109774, NM(899), SITE(73717), t109775, uint32_t(3)); }); })), dB_50653, d_50652}; invoke(t109772, NM(882), SITE(73720), t109773, uint32_t(3)); }); });
}
// function 33025
static Sleeper g7833(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_50767 = c[0]; 
Value l_50768 = listed({({ const Value t110717 = S37_50767; ({ const Value t110718[] = {TX(674), TX(35)}; invoke(t110717, NM(900), SITE(74403), t110718, uint32_t(2)); }); }), ({ const Value t110719 = S37_50767; ({ const Value t110720[] = {TX(674), TX(35)}; invoke(t110719, NM(900), SITE(74404), t110720, uint32_t(2)); }); })});
(void)({ const Value t110721 = element(l_50768, 1.0); const Value t110723 = get(t110721, NM(0), SITE(74405)); const double t110724 = (num(t110723) - 1.2); set(t110721, NM(0), Value(t110724), SITE(74406)); t110724; });
(void)(co_await Each{({ const Value t110725 = S37_50767; ({ Arr* t110726 = array(1); spread(t110726, ({ const Value t110727 = l_50768; ({ const Value t110728[] = {Value(function(w7834, "", 2, {S37_50767}, 2))}; invoke(t110727, NM(41), SITE(74407), t110728, uint32_t(1)); }); })); const Value t110726r = invoke(t110725, NM(240), SITE(74408), t110726->a, uint32_t(t110726->n)); keep(t110726); t110726r; }); })});
for (Walk t110729(listed({TX(720), TX(1044), ({ const Value t110730 = S37_50767; ({ const Value t110731[] = {TX(1030), TX(1025)}; invoke(t110730, NM(899), SITE(74409), t110731, uint32_t(2)); }); }), TX(720)})); t110729.next();) { Value p_50771 = t110729.now();
(void)(co_await Each{({ const Value t110732 = S37_50767; ({ Arr* t110733 = array(1); spread(t110733, ({ const Value t110734 = l_50768; ({ const Value t110735[] = {Value(function(w7835, "", 1, {p_50771}, 2))}; invoke(t110734, NM(41), SITE(74410), t110735, uint32_t(1)); }); })); const Value t110733r = invoke(t110732, NM(240), SITE(74411), t110733->a, uint32_t(t110733->n)); keep(t110733); t110733r; }); })});
}
(void)(co_await Each{({ const Value t110736 = S37_50767; ({ Arr* t110737 = array(1); spread(t110737, ({ const Value t110738 = l_50768; ({ const Value t110739[] = {Value(function(w7836, "", 1, {}, 2))}; invoke(t110738, NM(41), SITE(74412), t110739, uint32_t(1)); }); })); const Value t110737r = invoke(t110736, NM(240), SITE(74413), t110737->a, uint32_t(t110737->n)); keep(t110737); t110737r; }); })});
co_return undefined;
}
Value w7833(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7833(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35052
Value w8009(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value r_51295 = c.fn->held_()[0]; const Value only2_51296 = c.fn->held_()[1];  Value p_51307 = c[0]; 
return ({ const Value t113090 = ({ const Value t113087 = ({ const bool t113084 = equal(get(p_51307, NM(108), SITE(76314)), r_51295); !t113084 ? Value(t113084) : ({ const bool t113083 = !truthy(only2_51296); t113083 ? Value(t113083) : ({ const Value t113081 = only2_51296; ({ const Value t113082[] = {get(p_51307, NM(1), SITE(76315))}; invoke(t113081, NM(10), SITE(76316), t113082, uint32_t(1)); }); }); }); }); !truthy(t113087) ? t113087 : ({ const Value t113085 = self; ({ const Value t113086[] = {p_51307}; invoke(t113085, NM(2598), SITE(76317), t113086, uint32_t(1)); }); }); }); !truthy(t113090) ? t113090 : Value(!truthy(({ const Value t113088 = get(self, NM(2675), SITE(76318)); ({ const Value t113089[] = {Value(function(w8010, "", 1, {p_51307}, 2))}; invoke(t113088, NM(8), SITE(76319), t113089, uint32_t(1)); }); }))); });
}
// covered 35408
Value w8082(const Call& c) { Globals& G = *now_; (void)c;     Value K_51589 = c[0]; Value a2_51590 = c[1]; Value x_51591 = c[2]; Value y_51592 = c[3]; Value m3_51593 = c[4]; Value t_51594 = c[5]; Value line8_51595 = c[6]; 
Value P14_51596 = ({ const Value t113627[] = {K_51589, a2_51590, x_51591, y_51592, m3_51593, line8_51595}; call(G.pen2_1045, undefined, t113627, uint32_t(6)); }); double u_51597 = (truthy(get(a2_51590, NM(190), SITE(76750))) ? 0.75 : 0.22);
(void)({ const Value t113628 = P14_51596; ({ const Value t113629[] = {Value(0.05), Value(0.3), Value(0.9), Value(0.34), glue({TX(6323), ({ const Value t113630 = Value((u_51597 * 0.3)); ({ const Value t113631[] = {Value(3.0)}; invoke(t113630, NM(157), SITE(76751), t113631, uint32_t(1)); }); }), TX(76)})}; invoke(t113628, NM(216), SITE(76752), t113629, uint32_t(5)); }); });
(void)({ const Value t113632 = P14_51596; ({ const Value t113633[] = {listed({listed({Value((-0.72)), Value(0.0)}), listed({Value((-0.66)), Value(0.34)}), listed({Value((-0.3)), Value(0.52)}), listed({Value(0.1), Value(0.66)}), listed({Value(0.5), Value(0.4)}), listed({Value(0.7), Value(0.26)}), listed({Value(0.74), Value(0.0)})}), ({ const Value t113634[] = {TX(6324)}; call(t_51594, undefined, t113634, uint32_t(1)); })}; invoke(t113632, NM(250), SITE(76753), t113633, uint32_t(2)); }); });
(void)({ const Value t113635 = P14_51596; ({ const Value t113636[] = {listed({listed({Value((-0.5)), Value(0.4)}), listed({Value((-0.42)), Value(0.0)})}), ({ const Value t113637[] = {TX(6325)}; call(t_51594, undefined, t113637, uint32_t(1)); }), Value(0.02)}; invoke(t113635, NM(204), SITE(76754), t113636, uint32_t(3)); }); });
(void)({ const Value t113638 = P14_51596; ({ const Value t113639[] = {listed({listed({Value(0.24), Value(0.56)}), listed({Value(0.2), Value(0.0)})}), ({ const Value t113640[] = {TX(6325)}; call(t_51594, undefined, t113640, uint32_t(1)); }), Value(0.02)}; invoke(t113638, NM(204), SITE(76755), t113639, uint32_t(3)); }); });
(void)({ const Value t113641 = P14_51596; ({ const Value t113642[] = {listed({listed({Value((-0.72)), Value(0.03)}), listed({Value(0.74), Value(0.03)})}), glue({TX(6326), ({ const Value t113643 = Value(u_51597); ({ const Value t113644[] = {Value(2.0)}; invoke(t113643, NM(157), SITE(76756), t113644, uint32_t(1)); }); }), TX(76)}), Value(0.035)}; invoke(t113641, NM(204), SITE(76757), t113642, uint32_t(3)); }); });
return undefined;
}
// cost 37041
double f8183(Value z_52310, Value q2_52297, Value a2_52302, Value b_52303, Value K_52281, double T4_52308) { Globals& G = *now_; 
return ({ double t115170 = ({ double t115168 = ({ double t115165 = ({ double t115162 = std::fabs((num(z_52310) - num(get(q2_52297, NM(88), SITE(77835))))); (t115162 + (equal(z_52310, Value(G.MID_1075)) ? 1.2 : 0.0)); }); (t115165 + ((less(a2_52302, Value(2.4), 0) && (({ double t115164 = (num(z_52310) - G.OURS2_1071); (t115164 * ({ Value t115163 = get(q2_52297, NM(88), SITE(77836)); (num(t115163) - G.OURS2_1071); })); }) < 0.0)) ? 1.5 : 0.0)); }); (t115168 + ((less(b_52303, Value(2.4), 0) && (({ double t115167 = (num(z_52310) - G.THEIRS_1072); (t115167 * ({ Value t115166 = get(q2_52297, NM(88), SITE(77837)); (num(t115166) - G.THEIRS_1072); })); }) < 0.0)) ? 1.5 : 0.0)); }); (t115170 + (({ double t115169 = std::fabs((num(z_52310) - num(get(q2_52297, NM(88), SITE(77838))))); (t115169 > (num(get(K_52281, NM(311), SITE(77839))) * (T4_52308 - 0.15))); }) ? 9.0 : 0.0)); });
}
// function 38676
Value w8239(const Call& c) { (void)c;   const Value v_52570 = c.fn->held_()[0];  Value p_52571 = c[0]; 
return Value(equal(get(p_52571, NM(110), SITE(78110)), v_52570));
}
// function 41884
Value w8281(const Call& c) { (void)c;   const Value d_52715 = c.fn->held_()[0];  Value m3_52724 = c[0]; 
return Value(({ double t115926 = ({ Value t115923 = element(m3_52724, 1.0); (num(t115923) * std::cos(num(get(d_52715, NM(746), SITE(78273))))); }); (t115926 - ({ double t115925 = ({ Value t115924 = element(m3_52724, 2.0); (num(t115924) - num(element(element(get(d_52715, NM(557), SITE(78274)), 0.0), 1.0))); }); (t115925 * std::sin(num(get(d_52715, NM(746), SITE(78275))))); })); }));
}
// boxstand 43233
Value w8329(const Call& c) { Globals& G = *now_; (void)c;      
return G.boxstand_1346;
}
// plant 43267
Value w8363(const Call& c) { Globals& G = *now_; (void)c;      
return G.plant_1388;
}
// by2 43370
Value f8391(Value f3_52809, Value l_52807) { 
return ({ const Value t116132 = l_52807; ({ const Value t116133[] = {f3_52809}; invoke(t116132, NM(4), SITE(78401), t116133, uint32_t(1)); }); });
}
// q2 43774
double f8480(double a2_53242, double b_53243, double dx_53244, double dy_53245, double j_53236, Value P14_53228, double i_53235, Value g_53230) { 
double o_53246 = (({ double t116947 = (Jmod((j_53236 + b_53243), num(P14_53228)) * num(P14_53228)); (t116947 + Jmod((i_53235 + a2_53242), num(P14_53228))); }) * 2.0);
return ({ double t116948 = (num(element(g_53230, o_53246)) * dx_53244); (t116948 + (num(element(g_53230, (o_53246 + 1.0))) * dy_53245)); });
}
// shelter 46913
Value w8675(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_54500 = c[0]; Value out8_54501 = c[1]; 
const Value t120164 = K_54500; needObject(t120164); Value here3_54502 = get(t120164, NM(102), SITE(80954)); Value time_54503 = get(t120164, NM(105), SITE(80955)); Value near13_54504 = get(t120164, NM(183), SITE(80956)); Value q2_54505 = ({ const Value t120167 = get(self, NM(529), SITE(80957)); truthy(t120167) ? t120167 : ({ const Value t120165 = self; ({ const Value t120166[] = {here3_54502}; invoke(t120165, NM(499), SITE(80958), t120166, uint32_t(1)); }); }); }); Value st4_54506 = ({ const Value t120168 = near13_54504; ({ const Value t120169[] = {Value(function(w8676, "", 1, {K_54500}, 2))}; invoke(t120168, NM(332), SITE(80959), t120169, uint32_t(1)); }); }); double wet6_54507 = ({ Value t120170 = get(q2_54505, NM(83), SITE(80960)); Jmax(num(t120170), (0.8 * num(get(here3_54502, NM(1236), SITE(80961))))); });
(void)({ const Value t120173 = ({ const Value t120171 = get(self, NM(1432), SITE(80962)); ({ const Value t120172[] = {Value(function(w8677, "", 1, {time_54503}, 2))}; invoke(t120171, NM(4), SITE(80963), t120172, uint32_t(1)); }); }); set(self, NM(1432), t120173, SITE(80964)); t120173; });
if (truthy(({ const Value t120176 = ({ const Value t120174 = st4_54506; !truthy(t120174) ? t120174 : Value((wet6_54507 > 0.28)); }); !truthy(t120176) ? t120176 : Value(!({ Value t120175 = get(self, NM(2752), SITE(80965)); less(t120175, add(time_54503, Value(40.0)), 1); })); }))) {
{
if (!less(get(self, NM(2752), SITE(80966)), time_54503, 1)) {
{
Value r_54510 = get(self, NM(1250), SITE(80967)); bool first3_54511 = (({ Value t120177 = get(self, NM(2752), SITE(80968)); equal(t120177, ({ 0.0; undefined; })); }) || ((num(time_54503) - num(get(self, NM(2752), SITE(80969)))) > 60.0));
(void)({ const Value t120179 = ({ Value t120178 = add(time_54503, Value(7.0)); add(t120178, Value((26.0 * num(call(r_54510, undefined, nullptr, uint32_t(0)))))); }); set(self, NM(2752), t120179, SITE(80970)); t120179; });
if ((!first3_54511 || less(call(r_54510, undefined, nullptr, uint32_t(0)), Value(0.7), 0))) {
{
double side7_54512 = (less(call(r_54510, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0);
Value door4_54513 = ({ Value t120184 = get(st4_54506, NM(64), SITE(80971)); add(t120184, ({ const Value t120183 = ({ Value t120181; t120181 = ({ const Value t120182 = get(get(get(self, NM(30), SITE(80972)), NM(63), SITE(80973)), NM(501), SITE(80974)); if (t120182.none()) goto L120180; get(t120182, NM(839), SITE(80975)); }); L120180: t120181; }); !t120183.none() ? t120183 : Value(3.2); })); }); double edge5_54514 = ((side7_54512 < 0.0) ? (num(door4_54513) - num(get(K_54500, NM(99), SITE(80976)))) : (num(get(K_54500, NM(100), SITE(80977))) - num(door4_54513))); double a2_54515 = ({ double t120185 = (27.0 + (8.0 * num(call(r_54510, undefined, nullptr, uint32_t(0))))); Jmax(t120185, ((edge5_54514 + 3.0) + (3.0 * num(call(r_54510, undefined, nullptr, uint32_t(0)))))); });
if ((a2_54515 < 75.0)) {
(void)({ const Value t120186 = get(self, NM(1432), SITE(80978)); ({ const Value t120187[] = {made(SHAPE(1469), {door4_54513, time_54503, Value(side7_54512), Value((a2_54515 / 3.6)), Value(a2_54515), Value(double(i32((num(call(r_54510, undefined, nullptr, uint32_t(0))) * 90000.0)) | i32(0.0))), Value(24.6), Value(less(call(r_54510, undefined, nullptr, uint32_t(0)), Value(0.3), 0))})}; invoke(t120186, NM(5), SITE(80979), t120187, uint32_t(1)); }); });
}
}
}
}
}
}
} else {
if (!truthy(st4_54506)) {
(void)({ const Value t120188 = ({ 0.0; undefined; }); set(self, NM(2752), t120188, SITE(80980)); t120188; });
}
}
for (Walk t120189(get(self, NM(1432), SITE(80981))); t120189.next();) { Value e_54516 = t120189.now();
{
double v_54517 = 3.6; Value X_54518 = ({ Value t120192 = get(e_54516, NM(64), SITE(80982)); add(t120192, Value(({ Value t120191 = get(e_54516, NM(91), SITE(80983)); (num(t120191) * Jmax(0.0, ({ Value t120190 = get(e_54516, NM(75), SITE(80984)); (num(t120190) - (v_54517 * (num(time_54503) - num(get(e_54516, NM(1119), SITE(80985)))))); }))); }))); });
double left_54519 = ({ Value t120193 = get(e_54516, NM(809), SITE(80986)); (num(t120193) - (num(time_54503) - num(get(e_54516, NM(1119), SITE(80987))))); });
if ((left_54519 <= 0.0)) {
continue;
}
(void)({ const Value t120194 = out8_54501; ({ const Value t120195[] = {listed({get(e_54516, NM(88), SITE(80988)), Value(function(w8678, "", 0, {K_54500, Value(left_54519), X_54518, e_54516, time_54503, here3_54502, self}, 2))})}; invoke(t120194, NM(5), SITE(80989), t120195, uint32_t(1)); }); });
}
}
return undefined;
}
// fronts 47332
Value w8714(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_54762 = c[0]; 
const Value t120733 = K_54762; needObject(t120733); Value c2_54763 = get(t120733, NM(110), SITE(81469)); Value box10_54764 = get(t120733, NM(212), SITE(81470)); Value right_54765 = get(t120733, NM(272), SITE(81471)); Value f3_54766 = get(t120733, NM(166), SITE(81472)); Value s2_54767 = get(t120733, NM(64), SITE(81473)); Value st4_54768 = get(t120733, NM(103), SITE(81474)); Value css11_54769 = get(t120733, NM(198), SITE(81475)); Value mixc14_54770 = get(t120733, NM(199), SITE(81476)); Value L2_54771 = get(t120733, NM(154), SITE(81477)); Value yh_54772 = get(t120733, NM(587), SITE(81478)); Value here3_54773 = get(t120733, NM(102), SITE(81479)); double z_54774 = 9000.0; double clear2_54775 = std::exp(((-6000.0) / num(get(here3_54773, NM(169), SITE(81480)))));
if ((clear2_54775 < 0.04)) {
return undefined;
}
double dX_54776 = 300.0; double W8_54777 = ((dX_54776 * num(f3_54766)) / z_54774); Value dark4_54778 = ({ const Value t120734[] = {({ const Value t120735[] = {get(L2_54771, NM(38), SITE(81481)), get(L2_54771, NM(63), SITE(81482)), Value(0.55)}; call(mixc14_54770, undefined, t120735, uint32_t(3)); }), get(L2_54771, NM(246), SITE(81483)), Value(0.1)}; call(mixc14_54770, undefined, t120734, uint32_t(3)); }); Value low9_54779 = ({ const Value t120736[] = {get(L2_54771, NM(246), SITE(81484)), get(L2_54771, NM(63), SITE(81485)), Value(0.4)}; call(mixc14_54770, undefined, t120736, uint32_t(3)); }); Value own8_54780 = get(here3_54773, NM(83), SITE(81486)); double top2_54781 = ({ Value t120737 = get(box10_54764, NM(33), SITE(81487)); Jmax(num(t120737), (num(yh_54772) - 210.0)); });
bool any2_54782 = false;
Value l_54783 = Value(array()); Value c0_54784 = ({ const Value t120738 = K_54762; ({ const Value t120739[] = {s2_54767, Value(1000000000.0)}; invoke(t120738, NM(268), SITE(81488), t120739, uint32_t(2)); }); }); double i0_54785 = std::floor((num(add(s2_54767, Value(((((num(get(box10_54764, NM(0), SITE(81489))) - 60.0) - num(c0_54784)) * z_54774) / num(f3_54766))))) / dX_54776)); double many4_54786 = (std::ceil((((num(right_54765) - num(get(box10_54764, NM(0), SITE(81490)))) + 120.0) / W8_54777)) + 1.0);
{ double j_54794 = 0.0;
for (; (j_54794 < many4_54786); (j_54794 = (j_54794 + 1.0))) {
{
double X_54795 = ((i0_54785 + j_54794) * dX_54776); Value x_54796 = add(c0_54784, Value((((X_54795 - num(s2_54767)) * num(f3_54766)) / z_54774))); double u_54797 = (X_54795 / 400.0); double i_54798 = std::floor(u_54797); Value a2_54799 = ({ const Value t120741 = self; ({ const Value t120742[] = {Value((i_54798 * 400.0)), get(st4_54768, NM(104), SITE(81491))}; invoke(t120741, NM(2757), SITE(81492), t120742, uint32_t(2)); }); }); Value b_54800 = ({ const Value t120743 = self; ({ const Value t120744[] = {Value(((i_54798 * 400.0) + 400.0)), get(st4_54768, NM(104), SITE(81493))}; invoke(t120743, NM(2757), SITE(81494), t120744, uint32_t(2)); }); }); double q3_54801 = (u_54797 - i_54798); Value r_54802 = ({ const Value t120745[] = {element(a2_54799, 0.0), element(b_54800, 0.0), Value(q3_54801)}; call(G.mix_26, undefined, t120745, uint32_t(3)); }); double v_54803 = ({ double t120747 = (num(({ const Value t120746[] = {r_54802, Value(0.06), Value(0.75)}; call(G.ease_28, undefined, t120746, uint32_t(3)); })) * clear2_54775); (t120747 * (1.0 - (0.6 * num(own8_54780)))); });
if ((v_54803 > 0.02)) {
(void)(any2_54782 = true);
}
(void)({ const Value t120748 = l_54783; ({ const Value t120749[] = {x_54796, Value((v_54803 * (0.72 + (0.28 * num(({ const Value t120750[] = {Value(7.0), Value(3.0), Value((X_54795 / 800.0))}; call(G.noise_30, undefined, t120750, uint32_t(3)); }))))))}; invoke(t120748, NM(5), SITE(81495), t120749, uint32_t(2)); }); });
}
} }
if (!any2_54782) {
return undefined;
}
if (!G.DOM9_1320) {
return undefined;
}
double n3_54787 = (num(lengthOf(l_54783, SITE(81496))) / 2.0); double H6_54788 = 48.0; Value q2_54789 = ({ const Value t120752 = self; Value t120751 = get(t120752, NM(2758), SITE(81497)); if (!truthy(t120751)) { t120751 = ({ const Value t120753 = global(NM(31), SITE(81499)); ({ const Value t120754[] = {TX(310)}; invoke(t120753, NM(604), SITE(81500), t120754, uint32_t(1)); }); }); set(t120752, NM(2758), t120751, SITE(81498)); } t120751; });
if ((!equal(get(q2_54789, NM(51), SITE(81501)), Value(n3_54787)) || !equal(get(q2_54789, NM(344), SITE(81502)), Value(H6_54788)))) {
{
(void)({ const double t120755 = n3_54787; set(q2_54789, NM(51), Value(t120755), SITE(81503)); t120755; });
(void)({ const double t120756 = H6_54788; set(q2_54789, NM(344), Value(t120756), SITE(81504)); t120756; });
}
}
Value d_54790 = ({ const Value t120757 = q2_54789; ({ const Value t120758[] = {TX(311)}; invoke(t120757, NM(605), SITE(81505), t120758, uint32_t(1)); }); }); Value e_54791 = ({ const Value t120759 = d_54790; ({ const Value t120760[] = {Value(0.0), Value(0.0), Value(0.0), Value(H6_54788)}; invoke(t120759, NM(233), SITE(81506), t120760, uint32_t(4)); }); });
(void)({ const Value t120761 = d_54790; ({ const Value t120762[] = {Value(0.0), Value(0.0), Value(n3_54787), Value(H6_54788)}; invoke(t120761, NM(1723), SITE(81507), t120762, uint32_t(4)); }); });
Value hang2_54792 = ({ const Value t120763[] = {Value(({ double t120764 = ((top2_54781 + 20.0) - num(get(box10_54764, NM(33), SITE(81508)))); (t120764 / (num(yh_54772) - num(get(box10_54764, NM(33), SITE(81509))))); })), Value(0.0), Value(0.4)}; call(G.clamp_25, undefined, t120763, uint32_t(3)); });
(void)({ const Value t120765 = e_54791; ({ const Value t120766[] = {Value(0.0), ({ const Value t120767[] = {dark4_54778, Value(0.0)}; call(css11_54769, undefined, t120767, uint32_t(2)); })}; invoke(t120765, NM(234), SITE(81510), t120766, uint32_t(2)); }); });
(void)({ const Value t120768 = e_54791; ({ const Value t120769[] = {hang2_54792, ({ const Value t120770[] = {dark4_54778, Value(0.0)}; call(css11_54769, undefined, t120770, uint32_t(2)); })}; invoke(t120768, NM(234), SITE(81511), t120769, uint32_t(2)); }); });
(void)({ const Value t120771 = e_54791; ({ const Value t120772[] = {add(hang2_54792, Value(0.3)), ({ const Value t120773[] = {dark4_54778, Value(0.5)}; call(css11_54769, undefined, t120773, uint32_t(2)); })}; invoke(t120771, NM(234), SITE(81512), t120772, uint32_t(2)); }); });
(void)({ const Value t120774 = e_54791; ({ const Value t120775[] = {Value(0.84), ({ const Value t120776[] = {dark4_54778, Value(0.62)}; call(css11_54769, undefined, t120776, uint32_t(2)); })}; invoke(t120774, NM(234), SITE(81513), t120775, uint32_t(2)); }); });
(void)({ const Value t120777 = e_54791; ({ const Value t120778[] = {Value(1.0), ({ const Value t120779[] = {low9_54779, Value(0.5)}; call(css11_54769, undefined, t120779, uint32_t(2)); })}; invoke(t120777, NM(234), SITE(81514), t120778, uint32_t(2)); }); });
(void)({ const Value t120780 = e_54791; set(d_54790, NM(49), t120780, SITE(81515)); t120780; });
{ double i_54804 = 0.0;
for (; (i_54804 < n3_54787); (i_54804 = (i_54804 + 1.0))) {
if (less(element(l_54783, ((i_54804 * 2.0) + 1.0)), Value(0.02), 1)) {
{
(void)({ const double t120782 = Jmin(1.0, num(element(l_54783, ((i_54804 * 2.0) + 1.0)))); set(d_54790, NM(163), Value(t120782), SITE(81516)); t120782; });
(void)({ const Value t120783 = d_54790; ({ const Value t120784[] = {Value(i_54804), Value(0.0), Value(1.0), Value(H6_54788)}; invoke(t120783, NM(243), SITE(81517), t120784, uint32_t(4)); }); });
}
}
} }
(void)({ const double t120785 = 1.0; set(d_54790, NM(163), Value(t120785), SITE(81518)); t120785; });
(void)({ const Value t120786 = c2_54763; invoke(t120786, NM(54), SITE(81519), nullptr, uint32_t(0)); });
Value lean5_54793 = ({ const Value t120787[] = {Value(((-num(get(here3_54773, NM(245), SITE(81520)))) * 0.012)), Value((-0.35)), Value(0.35)}; call(G.clamp_25, undefined, t120787, uint32_t(3)); });
(void)({ const Value t120788 = c2_54763; ({ const Value t120789[] = {Value(1.0), Value(0.0), Value((-num(lean5_54793))), Value(1.0), Value((num(lean5_54793) * num(yh_54772))), Value(0.0)}; invoke(t120788, NM(1477), SITE(81521), t120789, uint32_t(6)); }); });
(void)({ const Value t120790 = c2_54763; ({ const Value t120791[] = {q2_54789, element(l_54783, 0.0), get(box10_54764, NM(33), SITE(81522)), Value((n3_54787 * W8_54777)), Value((num(yh_54772) - num(get(box10_54764, NM(33), SITE(81523)))))}; invoke(t120790, NM(164), SITE(81524), t120791, uint32_t(5)); }); });
(void)({ const Value t120792 = c2_54763; invoke(t120792, NM(61), SITE(81525), nullptr, uint32_t(0)); });
return undefined;
}
// jacket 48686
Value w8831(const Call& c) { Globals& G = *now_; (void)c;     Value p_55784 = c[0]; 
(void)({ const Value t122732 = p_55784; ({ const Value t122733[] = {Value(0.0), Value(0.8), Value(0.02), G.STEEL3_1336}; invoke(t122732, NM(94), SITE(82942), t122733, uint32_t(4)); }); });
(void)({ const Value t122734 = p_55784; ({ const Value t122735[] = {TX(6585), ({ const Value t122736 = p_55784; ({ const Value t122737[] = {Value((-0.2)), Value(0.0), Value(0.2), Value(0.0), listed({Value(0.0), TX(6586)}), listed({Value(0.5), TX(6587)}), listed({Value(1.0), TX(6588)})}; invoke(t122736, NM(201), SITE(82943), t122737, uint32_t(7)); }); })}; invoke(t122734, NM(766), SITE(82944), t122735, uint32_t(2)); }); });
(void)({ const Value t122738 = p_55784; ({ const Value t122739[] = {listed({listed({Value(0.0), Value(0.76)}), listed({Value(0.0), Value(0.03)})}), TX(6589), Value(0.012)}; invoke(t122738, NM(168), SITE(82945), t122739, uint32_t(3)); }); });
(void)({ const Value t122740 = p_55784; ({ const Value t122741[] = {Value((-0.15)), Value(0.5), Value(0.1), Value(0.04), TX(2406)}; invoke(t122740, NM(108), SITE(82946), t122741, uint32_t(5)); }); });
(void)({ const Value t122742 = p_55784; ({ const Value t122743[] = {TX(6590), Value((-0.1)), Value(0.508), Value(0.034), TX(3569)}; invoke(t122742, NM(104), SITE(82947), t122743, uint32_t(5)); }); });
(void)({ const Value t122744 = p_55784; ({ const Value t122745[] = {listed({listed({Value((-0.18)), Value(0.62)}), listed({Value((-0.2)), Value(0.2)})}), TX(6591), Value(0.01)}; invoke(t122744, NM(168), SITE(82948), t122745, uint32_t(3)); }); });
(void)({ const Value t122746 = p_55784; ({ const Value t122747[] = {listed({listed({Value(0.18), Value(0.62)}), listed({Value(0.2), Value(0.2)})}), TX(6591), Value(0.01)}; invoke(t122746, NM(168), SITE(82949), t122747, uint32_t(3)); }); });
return undefined;
}
// dog 48747
Value w8842(const Call& c) { (void)c;     Value p_55823 = c[0]; Value t122848 = c[1]; if (t122848.undef()) t122848 = Value(object()); Value s2_55824 = t122848; 
Value f3_55825 = TX(6609); Value d_55826 = TX(6610); Value w_55827 = TX(6611); Value t_55828 = ({ const Value t122849 = get(s2_55824, NM(104), SITE(83003)); truthy(t122849) ? t122849 : Value(0.0); }); double br_55829 = (std::sin((num(t_55828) * 2.1)) * 0.008); double tail3_55830 = (truthy(get(s2_55824, NM(731), SITE(83005))) ? ({ double t122850 = (std::sin((num(t_55828) * 15.0)) * 0.12); (t122850 * num(get(s2_55824, NM(731), SITE(83004)))); }) : 0.0);
if ((equal(get(s2_55824, NM(1678), SITE(83006)), TX(52)) || equal(get(s2_55824, NM(1678), SITE(83007)), TX(856)))) {
{
if (equal(get(s2_55824, NM(1678), SITE(83008)), TX(856))) {
{
(void)({ const Value t122851 = p_55823; ({ const Value t122852[] = {glue({TX(6612), Value((0.04 + tail3_55830)), TX(6613), Value((0.1 + tail3_55830))}), Value(0.0), f3_55825, Value(0.035)}; invoke(t122851, NM(766), SITE(83009), t122852, uint32_t(4)); }); });
(void)({ const Value t122853 = p_55823; ({ const Value t122854[] = {TX(6614), f3_55825}; invoke(t122853, NM(766), SITE(83010), t122854, uint32_t(2)); }); });
(void)({ const Value t122855 = p_55823; ({ const Value t122856[] = {TX(6615), w_55827, Value(0.0)}; invoke(t122855, NM(766), SITE(83011), t122856, uint32_t(3)); }); });
(void)({ const Value t122857 = p_55823; ({ const Value t122858[] = {Value(0.12), Value(0.55), Value(function(w8843, "", 1, {s2_55824, f3_55825, d_55826, w_55827}, 2)), Value((truthy(get(s2_55824, NM(616), SITE(83012))) ? 0.35 : 0.0))}; invoke(t122857, NM(410), SITE(83013), t122858, uint32_t(4)); }); });
return undefined;
}
}
Value a2_55831 = ({ const Value t122859 = get(s2_55824, NM(93), SITE(83014)); truthy(t122859) ? t122859 : Value(0.0); });
for (Walk t122860(listed({listed({Value((-0.24)), Value(0.4), d_55826}), listed({Value(0.17), Value(1.9), d_55826}), listed({Value((-0.19)), Value(3.5), f3_55825}), listed({Value(0.22), Value(5.0), f3_55825})})); t122860.next();) { const Value t122861 = listOf(t122860.now()); Value x_55833 = element(t122861, 0.0); Value q2_55834 = element(t122861, 1.0); Value c2_55835 = element(t122861, 2.0);
{
double S37_55836 = (std::sin(num(add(a2_55831, q2_55834))) * 0.1);
(void)({ const Value t122862 = p_55823; ({ const Value t122863[] = {listed({listed({x_55833, Value(0.28)}), listed({Value((num(add(x_55833, Value((S37_55836 * 0.4)))) - 0.02)), Value(0.14)}), listed({add(x_55833, Value(S37_55836)), Value((0.02 + (Jmax(0.0, std::cos(num(add(a2_55831, q2_55834)))) * 0.04)))})}), c2_55835, Value(0.045)}; invoke(t122862, NM(223), SITE(83015), t122863, uint32_t(3)); }); });
}
}
(void)({ const Value t122864 = p_55823; ({ const Value t122865[] = {glue({TX(6616), Value((0.46 + tail3_55830)), TX(6617), Value((0.55 + tail3_55830))}), Value(0.0), f3_55825, Value(0.035)}; invoke(t122864, NM(766), SITE(83016), t122865, uint32_t(4)); }); });
(void)({ const Value t122866 = p_55823; ({ const Value t122867[] = {TX(6618), f3_55825}; invoke(t122866, NM(766), SITE(83017), t122867, uint32_t(2)); }); });
(void)({ const Value t122868 = p_55823; ({ const Value t122869[] = {TX(6619), w_55827, Value(0.0)}; invoke(t122868, NM(766), SITE(83018), t122869, uint32_t(3)); }); });
(void)({ const Value t122870 = p_55823; ({ const Value t122871[] = {Value(0.33), Value(0.47), Value(function(w8844, "", 1, {s2_55824, f3_55825, d_55826, w_55827}, 2)), Value((truthy(get(s2_55824, NM(429), SITE(83019))) ? (-0.6) : 0.0))}; invoke(t122870, NM(410), SITE(83020), t122871, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t122872 = p_55823; ({ const Value t122873[] = {glue({TX(6620), Value((0.04 + (tail3_55830 * 0.6))), TX(6621), Value((0.1 + tail3_55830))}), Value(0.0), f3_55825, Value(0.04)}; invoke(t122872, NM(766), SITE(83021), t122873, uint32_t(4)); }); });
(void)({ const Value t122874 = p_55823; ({ const Value t122875[] = {glue({TX(6622), Value((0.2 + br_55829)), TX(1629), Value((0.24 + br_55829)), TX(6623), Value((0.25 + br_55829)), TX(6624)}), f3_55825}; invoke(t122874, NM(766), SITE(83022), t122875, uint32_t(2)); }); });
(void)({ const Value t122876 = p_55823; ({ const Value t122877[] = {glue({TX(6625)}), f3_55825}; invoke(t122876, NM(766), SITE(83023), t122877, uint32_t(2)); }); });
(void)({ const Value t122878 = p_55823; ({ const Value t122879[] = {listed({listed({Value(0.46), Value(0.035)}), listed({Value(0.66), Value(0.03)})}), w_55827, Value(0.045)}; invoke(t122878, NM(223), SITE(83024), t122879, uint32_t(3)); }); });
if (equal(get(s2_55824, NM(1678), SITE(83025)), TX(780))) {
(void)({ const Value t122880 = p_55823; ({ const Value t122881[] = {Value(0.55), Value(0.25), Value(function(w8845, "", 1, {s2_55824, f3_55825, d_55826, w_55827}, 2))}; invoke(t122880, NM(410), SITE(83026), t122881, uint32_t(3)); }); });
} else {
(void)({ const Value t122882 = p_55823; ({ const Value t122883[] = {Value(0.56), Value(0.1), Value(function(w8846, "", 1, {s2_55824, f3_55825, d_55826, w_55827}, 2)), Value((-0.12))}; invoke(t122882, NM(410), SITE(83027), t122883, uint32_t(4)); }); });
}
return undefined;
}
// function 49092
Value w8901(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_55977 = c.fn->held_()[0]; const Value t_55978 = c.fn->held_()[1]; const bool late_55969 = truthy(c.fn->held_()[2]);  Value p3_55979 = c[0]; 
(void)({ const Value t123201 = p3_55979; ({ const Value t123202[] = {listed({listed({Value((-0.36)), Value(0.0)}), listed({Value(0.36), Value(0.0)}), listed({Value(0.36), Value(0.34)}), listed({Value((-0.36)), Value(0.34)})}), f8899(c2_55977, TX(6712), late_55969), G.INK4_1400, Value(0.008)}; invoke(t123201, NM(584), SITE(83213), t123202, uint32_t(4)); }); });
(void)({ const Value t123203 = p3_55979; ({ const Value t123204[] = {listed({listed({Value((-0.44)), Value(0.34)}), listed({Value(0.44), Value(0.34)}), listed({Value(0.0), Value(0.62)})}), f8899(TX(6713), TX(6714), late_55969), G.INK4_1400, Value(0.008)}; invoke(t123203, NM(584), SITE(83214), t123204, uint32_t(4)); }); });
if (truthy(t_55978)) {
(void)({ const Value t123205 = p3_55979; ({ const Value t123206[] = {t_55978, Value(0.0), Value(0.1), Value(0.15), TX(6715)}; invoke(t123205, NM(104), SITE(83215), t123206, uint32_t(5)); }); });
}
return undefined;
}
// joshua 51709
Value w9042(const Call& c) { Globals& G = *now_; (void)c;     Value s2_56697 = c[0]; 
Value m3_56698 = Value(array());
(void)f9043(0.0, 0.0, ((num(({ const Value t124607[] = {s2_56697, Value(1.0)}; call(G.hash_29, undefined, t124607, uint32_t(2)); })) - 0.5) * 0.14), 0.4, 0.045, 2.0, m3_56698, s2_56697);
return ({ const Value t124608 = global(NM(2), SITE(84147)); ({ const Value t124609[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(481), {m3_56698})}; invoke(t124608, NM(406), SITE(84148), t124609, uint32_t(2)); }); });
}
// function 57070
Value w9173(const Call& c) { (void)c;   const Value a2_57535 = c.fn->held_()[0];  Value __57536 = c[0]; Value e_57537 = c[1]; 
return listed({listed({({ Value t126867 = add(a2_57535, Value(0.3)); add(t126867, Value((num(e_57537) * 0.27))); }), Value(0.0)}), listed({({ Value t126868 = add(a2_57535, Value(0.2)); add(t126868, Value((num(e_57537) * 0.28))); }), Value(1.72)})});
}
// open2 57206
Value w9190(const Call& c) { (void)c;     Value e_57619 = c[0]; 
return Value((less(get(e_57619, NM(307), SITE(85625)), Value(0.25), 0) && less(get(e_57619, NM(189), SITE(85626)), Value(0.6), 0)));
}
// sign2 57451
Value w9228(const Call& c) { (void)c;     Value K_57794 = c[0]; Value P14_57795 = c[1]; Value t_57796 = c[2]; Value w_57797 = c[3]; Value b_57798 = c[4]; Value t127357 = c[5]; if (t127357.undef()) t127357 = listed({Value(60.0), Value(44.0), Value(34.0)}); Value q2_57799 = t127357; 
const Value t127358 = K_57794; needObject(t127358); Value c2_57800 = get(t127358, NM(110), SITE(85785));
(void)({ const Value t127361 = ({ const Value t127359 = K_57794; ({ const Value t127360[] = {Value(Jmax(8.0, Jmin(12.5, (1.15 * num(get(P14_57795, NM(200), SITE(85786))))))), Value(700.0)}; invoke(t127359, NM(255), SITE(85787), t127360, uint32_t(2)); }); }); set(c2_57800, NM(48), t127361, SITE(85788)); t127361; });
Value W8_57801 = add(get(({ const Value t127362 = c2_57800; ({ const Value t127363[] = {t_57796}; invoke(t127362, NM(50), SITE(85789), t127363, uint32_t(1)); }); }), NM(51), SITE(85790)), Value(6.0));
if (less(W8_57801, Value((num(w_57797) * num(get(P14_57795, NM(200), SITE(85791))))), 1)) {
return undefined;
}
(void)({ const Value t127364 = P14_57795; ({ const Value t127365[] = {Value(({ double t127366 = (num(w_57797) / 2.0); (t127366 - ((num(W8_57801) / num(get(P14_57795, NM(200), SITE(85792)))) / 2.0)); })), b_57798, Value((num(W8_57801) / num(get(P14_57795, NM(200), SITE(85793))))), Value(Jmax(0.95, (9.0 / num(get(P14_57795, NM(200), SITE(85794)))))), q2_57799, Value(false)}; invoke(t127364, NM(212), SITE(85795), t127365, uint32_t(6)); }); });
(void)({ const Value t127370 = ({ const Value t127367 = K_57794; ({ const Value t127368[] = {listed({Value(240.0), Value(226.0), Value(190.0)}), Value(({ double t127369 = (0.55 + (0.4 * num(get(get(K_57794, NM(154), SITE(85796)), NM(231), SITE(85797))))); (t127369 + (0.3 * num(get(get(K_57794, NM(154), SITE(85798)), NM(189), SITE(85799))))); }))}; invoke(t127367, NM(198), SITE(85800), t127368, uint32_t(2)); }); }); set(c2_57800, NM(49), t127370, SITE(85801)); t127370; });
(void)({ const Value t127371 = TX(34); set(c2_57800, NM(52), t127371, SITE(85802)); t127371; });
(void)({ const Value t127372 = c2_57800; ({ const Value t127373[] = {t_57796, ({ const Value t127374 = P14_57795; ({ const Value t127375[] = {Value((num(w_57797) / 2.0))}; invoke(t127374, NM(90), SITE(85803), t127375, uint32_t(1)); }); }), ({ const Value t127376 = P14_57795; ({ const Value t127377[] = {add(b_57798, Value(0.16))}; invoke(t127376, NM(207), SITE(85804), t127377, uint32_t(1)); }); })}; invoke(t127372, NM(53), SITE(85805), t127373, uint32_t(3)); }); });
(void)({ const Value t127378 = TX(35); set(c2_57800, NM(52), t127378, SITE(85806)); t127378; });
return undefined;
}
// function 57471
Value w9232(const Call& c) { (void)c;   const Value w_57809 = c.fn->held_()[0]; const double H6_57810 = num(c.fn->held_()[1]);  Value __57822 = c[0]; Value e_57823 = c[1]; 
return listed({Value(((num(w_57809) * num(e_57823)) / 40.0)), Value(((H6_57810 * 0.62) + (double(i32(num(e_57823)) & i32(1.0)) * 0.35)))});
}
// species 57690
Value w9253(const Call& c) { (void)c;     Value r_57869 = c[0]; 
return (less(r_57869, Value(0.5), 0) ? listed({TX(72), Value(6.0), Value(12.0)}) : (less(r_57869, Value(0.8), 0) ? listed({TX(1755), Value(12.0), Value(22.0)}) : listed({TX(79), Value(1.2), Value(3.0)})));
}
// function 57803
Value w9260(const Call& c) { Globals& G = *now_; (void)c;     Value e_57878 = c[0]; 
return ({ const Value t127496 = ({ const Value t127495[] = {e_57878}; call(G.day2_1679, undefined, t127495, uint32_t(1)); }); !truthy(t127496) ? t127496 : Value(less(get(get(e_57878, NM(102), SITE(85906)), NM(344), SITE(85907)), Value(1700.0), 1)); });
}
// cowfight 58102
Value w9296(const Call& c) { Globals& G = *now_; (void)c;     Value K_58052 = c[0]; Value q2_58053 = c[1]; Value T4_58054 = c[2]; 
if (!truthy(({ const Value t127857[] = {K_58052}; call(G.out4_1694, undefined, t127857, uint32_t(1)); }))) {
return undefined;
}
Value P14_58055 = f92(K_58052, T4_58054, undefined); double u_58056 = (0.5 * std::sin((num(get(K_58052, NM(105), SITE(86119))) * 0.5)));
(void)({ const Value t127858 = K_58052; ({ const Value t127859[] = {TX(440), Value(((num(get(q2_58053, NM(64), SITE(86120))) - 1.2) + u_58056)), get(q2_58053, NM(88), SITE(86121)), made(SHAPE(393), {Value(1.0), Value((num(get(K_58052, NM(105), SITE(86122))) * 0.8)), TX(6888), get(K_58052, NM(105), SITE(86123))})}; invoke(t127858, NM(926), SITE(86124), t127859, uint32_t(4)); }); });
(void)({ const Value t127860 = K_58052; ({ const Value t127861[] = {TX(440), add(add(get(q2_58053, NM(64), SITE(86125)), Value(1.9)), Value(u_58056)), get(q2_58053, NM(88), SITE(86126)), made(SHAPE(393), {Value((-1.0)), Value((num(get(K_58052, NM(105), SITE(86127))) * 0.8)), TX(6889), get(K_58052, NM(105), SITE(86128))})}; invoke(t127860, NM(926), SITE(86129), t127861, uint32_t(4)); }); });
(void)({ const Value t127862 = P14_58055; ({ const Value t127863[] = {({ Arr* t127864 = array(3); t127864->push(listed({listed({Value((-11.0)), Value(0.9)}), listed({Value(11.0), Value(0.9)})})); t127864->push(listed({listed({Value((-11.0)), Value(0.45)}), listed({Value(11.0), Value(0.45)})})); spread(t127864, ({ const Value t127865 = listed({Value((-11.0)), Value((-7.0)), Value((-3.6)), Value(3.6), Value(7.0), Value(11.0)}); ({ const Value t127866[] = {Value(function(w9297, "", 1, {}, 2))}; invoke(t127865, NM(41), SITE(86130), t127866, uint32_t(1)); }); })); Value{t127864}; }), listed({Value(150.0), Value(120.0), Value(84.0)}), Value(1.1)}; invoke(t127862, NM(213), SITE(86131), t127863, uint32_t(3)); }); });
{ double e_58058 = 0.0;
for (; (e_58058 < 10.0); (e_58058 = (e_58058 + 1.0))) {
(void)({ const Value t127868[] = {K_58052, q2_58053, Value(((e_58058 < 5.0) ? ((-10.4) + (e_58058 * 1.1)) : (1.0 + (e_58058 * 1.05)))), made(SHAPE(1500), {Value(((e_58058 < 5.0) ? 1.0 : (-1.0))), Value(((Jmod(e_58058, 4.0) == 0.0) ? 2.0 : 0.0)), TX(6890)}), Value(e_58058)}; call(G.one3_1697, undefined, t127868, uint32_t(5)); });
} }
return undefined;
}
// function 58504
Value w9335(const Call& c) { (void)c;     Value e_58213 = c[0]; 
return Value(less(get(get(e_58213, NM(102), SITE(86324)), NM(344), SITE(86325)), Value(1700.0), 0));
}
// slide 58708
Value w9347(const Call& c) { (void)c;     Value d_58263 = c[0]; Value dx_58264 = c[1]; 
return ({ const Value t128360 = d_58263; ({ const Value t128361[] = {regex(TX(6915), "g"), Value(function(w9348, "", 3, {dx_58264}, 2))}; invoke(t128360, NM(1515), SITE(86428), t128361, uint32_t(2)); }); });
}
// function 59778
Value w9428(const Call& c) { (void)c;   const Value K_58703 = c.fn->held_()[0]; const Value i_58704 = c.fn->held_()[1];  Value X_58725 = c[0]; 
return ({ const Value t129634 = get(K_58703, NM(63), SITE(87143)); ({ const Value t129635[] = {X_58725, Value((num(get(i_58704, NM(88), SITE(87144))) - 9.0))}; invoke(t129634, NM(6), SITE(87145), t129635, uint32_t(2)); }); });
}
// pronghorn 60022
Value w9461(const Call& c) { (void)c;     Value K_58899 = c[0]; Value q2_58900 = c[1]; Value T4_58901 = c[2]; 
(void)({ const Value t130230 = K_58899; ({ const Value t130231[] = {q2_58900, TX(6981), made(SHAPE(1154), {Value(double(i32((3.0 + (num(({ const Value t130232 = T4_58901; ({ const Value t130233[] = {Value(1.0)}; invoke(t130232, NM(108), SITE(87578), t130233, uint32_t(1)); }); })) * 5.0))) | i32(0.0))), Value(18.0), listed({listed({TX(6982), TX(6983)}), listed({TX(6984), TX(6985)})})})}; invoke(t130230, NM(1429), SITE(87579), t130231, uint32_t(3)); }); });
return undefined;
}
// golden 60527
Value w9514(const Call& c) { (void)c;     Value a2_59177 = c[0]; Value b_59178 = c[1]; 
return Value(function(w9515, "", 1, {a2_59177, b_59178}, 2));
}
// tamarisk 60646
Value w9545(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t131154[] = {Value(6.0), G.feather_1803}; call(G.set4_1795, undefined, t131154, uint32_t(2)); });
}
// function 61079
Value w9565(const Call& c) { (void)c;   const Value t_59400 = c.fn->held_()[0]; const double room7_59402 = num(c.fn->held_()[1]); const Value busy3_59403 = c.fn->held_()[2];  const Value t131295 = listOf(c[0]); Value h4_59408 = element(t131295, 0.0); const Value t131296 = listOf(element(t131295, 1.0)); Value what_59409 = element(t131296, 0.0); Value z_59410 = element(t131296, 1.0); Value i_59411 = c[1]; 
Value s2_59412 = ({ Value t131298 = add(get(t_59400, NM(64), SITE(88206)), Value(350.0)); add(t131298, Value((room7_59402 * num(({ Value t131297 = add(i_59411, Value(0.3)); add(t131297, Value((0.4 * num(h4_59408)))); }))))); });
for (Walk t131299(busy3_59403); t131299.next();) { Value q2_59413 = t131299.now();
if ((std::fabs(({ Value t131300 = get(q2_59413, NM(64), SITE(88207)); (num(t131300) - num(s2_59412)); })) < 190.0)) {
(void)(s2_59412 = ({ Value t131302 = get(q2_59413, NM(64), SITE(88208)); add(t131302, Value((({ Value t131301 = s2_59412; less(t131301, get(q2_59413, NM(64), SITE(88209)), 0); }) ? (-190.0) : 190.0))); }));
}
}
return made(SHAPE(1537), {what_59409, z_59410, s2_59412, Value(double(i32((num(h4_59408) * 10000.0)) | i32(0.0))), TX(165)});
}
// function 61157
Value w9569(const Call& c) { (void)c;   const Value town2_59418 = c.fn->held_()[0];  Value K_59419 = c[0]; Value l_59420 = c[1]; Value T4_59421 = c[2]; 
for (Walk t131308(l_59420); t131308.next();) { Value p_59422 = t131308.now();
(void)({ const Value t131309 = K_59419; ({ const Value t131310[] = {glue({TX(7034), get(T4_59421, NM(88), SITE(88217)), TX(103), get(T4_59421, NM(201), SITE(88218)), TX(103), get(p_59422, NM(92), SITE(88219))}), get(p_59422, NM(0), SITE(88220)), get(p_59422, NM(33), SITE(88221)), get(T4_59421, NM(200), SITE(88222)), listed({Value((-3.0)), Value(16.0), Value(3.0), Value(1.0)}), Value(function(w9570, "", 2, {p_59422, T4_59421, town2_59418}, 2)), Value(function(w9572, "", 1, {p_59422, T4_59421}, 2))}; invoke(t131309, NM(619), SITE(88223), t131310, uint32_t(7)); }); });
}
return undefined;
}
// night2 62136
Value w9624(const Call& c) { (void)c;     Value e_59555 = c[0]; 
return Value(less(get(e_59555, NM(189), SITE(88353)), Value(0.75), 1));
}
// function 62440
Value w9655(const Call& c) { (void)c;   const Value R3_59698 = c.fn->held_()[0];  Value p_59702 = c[0]; 
return ({ Arr* t131743 = array(1); spread(t131743, p_59702); const Value t131743r = call(R3_59698, undefined, t131743->a, uint32_t(t131743->n)); keep(t131743); t131743r; });
}
// rockdome 62551
Value w9668(const Call& c) { Globals& G = *now_; (void)c;     Value K_59781 = c[0]; Value i_59782 = c[1]; Value T4_59783 = c[2]; 
Value P14_59784 = ({ const Value t131925[] = {K_59781, T4_59783, made(SHAPE(1195), {({ const Value t131926 = K_59781; ({ const Value t131927[] = {Value(0.62), get(T4_59783, NM(200), SITE(88587))}; invoke(t131926, NM(356), SITE(88588), t131927, uint32_t(2)); }); }), Value((less(({ const Value t131928 = T4_59783; ({ const Value t131929[] = {Value(1.0)}; invoke(t131928, NM(108), SITE(88589), t131929, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1879, undefined, t131925, uint32_t(3)); }); Value s2_59785 = get(i_59782, NM(86), SITE(88590)); Value l_59786 = listed({listed({Value((-86.0)), Value((-60.0))}), listed({Value((-78.0)), Value((-6.0))})});
{ double e_59788 = 0.0;
for (; (e_59788 <= 18.0); (e_59788 = (e_59788 + 1.0))) {
{
double u_59789 = (e_59788 / 18.0);
(void)({ const Value t131931 = l_59786; ({ const Value t131932[] = {listed({Value(((-74.0) + (150.0 * u_59789))), Value(({ double t131935 = ((52.0 * Jpow(std::sin((M_PI * ((u_59789 * 0.92) + 0.04))), 0.62)) * (0.86 + (0.2 * num(({ const Value t131933[] = {s2_59785, Value(double(i32(e_59788) >> (u32(1.0) & 31)))}; call(G.hash_29, undefined, t131933, uint32_t(2)); }))))); (t131935 + (2.0 * num(({ const Value t131934[] = {s2_59785, Value(e_59788), Value(3.0)}; call(G.hash_29, undefined, t131934, uint32_t(3)); })))); }))})}; invoke(t131931, NM(5), SITE(88591), t131932, uint32_t(1)); }); });
}
} }
(void)({ const Value t131936 = l_59786; ({ const Value t131937[] = {listed({Value(82.0), Value((-6.0))}), listed({Value(90.0), Value((-60.0))})}; invoke(t131936, NM(5), SITE(88592), t131937, uint32_t(2)); }); });
(void)({ const Value t131938 = P14_59784; ({ const Value t131939[] = {l_59786, ({ const Value t131940 = K_59781; ({ const Value t131941[] = {listed({Value(202.0), Value(168.0), Value(138.0)}), Value(0.25)}; invoke(t131940, NM(253), SITE(88593), t131941, uint32_t(2)); }); })}; invoke(t131938, NM(211), SITE(88594), t131939, uint32_t(2)); }); });
(void)({ const Value t131942[] = {K_59781, P14_59784, l_59786, listed({listed({Value(14.0), Value(70.0)}), listed({Value(90.0), Value(70.0)}), listed({Value(99.0), Value((-60.0))}), listed({Value(30.0), Value((-60.0))}), listed({Value(38.0), Value(8.0)}), listed({Value(26.0), Value(34.0)})}), Value(0.16)}; call(G.shade3_1892, undefined, t131942, uint32_t(5)); });
Value c2_59787 = Value(array());
{ double e_59790 = 0.0;
for (; (e_59790 < 7.0); (e_59790 = (e_59790 + 1.0))) {
{
double a2_59791 = ({ double t131945 = ((-56.0) + (e_59790 * 18.0)); (t131945 + (8.0 * num(({ const Value t131944[] = {s2_59785, Value(e_59790), Value(5.0)}; call(G.hash_29, undefined, t131944, uint32_t(3)); })))); }); double top2_59792 = (44.0 * std::cos((a2_59791 / 60.0)));
(void)({ const Value t131946 = c2_59787; ({ const Value t131947[] = {listed({listed({Value(a2_59791), Value(top2_59792)}), listed({Value((a2_59791 + (3.0 * (num(({ const Value t131948[] = {s2_59785, Value(e_59790), Value(6.0)}; call(G.hash_29, undefined, t131948, uint32_t(3)); })) - 0.5)))), Value((top2_59792 * 0.55))}), listed({Value((a2_59791 + (6.0 * (num(({ const Value t131949[] = {s2_59785, Value(e_59790), Value(7.0)}; call(G.hash_29, undefined, t131949, uint32_t(3)); })) - 0.5)))), Value(4.0)})})}; invoke(t131946, NM(5), SITE(88595), t131947, uint32_t(1)); }); });
}
} }
(void)({ const Value t131950 = P14_59784; ({ const Value t131951[] = {c2_59787, ({ const Value t131952 = K_59781; ({ const Value t131953[] = {get(get(K_59781, NM(154), SITE(88596)), NM(63), SITE(88597)), Value(0.36)}; invoke(t131952, NM(198), SITE(88598), t131953, uint32_t(2)); }); }), Value(1.0)}; invoke(t131950, NM(213), SITE(88599), t131951, uint32_t(3)); }); });
(void)({ const Value t131954 = P14_59784; ({ const Value t131955[] = {listed({listed({listed({Value((-70.0)), Value(18.0)}), listed({Value((-20.0)), Value(23.0)}), listed({Value(40.0), Value(19.0)}), listed({Value(70.0), Value(13.0)})})}), ({ const Value t131956 = K_59781; ({ const Value t131957[] = {get(get(K_59781, NM(154), SITE(88600)), NM(63), SITE(88601)), Value(0.22)}; invoke(t131956, NM(198), SITE(88602), t131957, uint32_t(2)); }); }), Value(0.9)}; invoke(t131954, NM(213), SITE(88603), t131955, uint32_t(3)); }); });
{ double e_59793 = 0.0;
for (; (e_59793 < 9.0); (e_59793 = (e_59793 + 1.0))) {
(void)({ const Value t131959[] = {K_59781, P14_59784, Value(({ double t131961 = ((-78.0) + (e_59793 * 19.0)); (t131961 + (6.0 * num(({ const Value t131960[] = {s2_59785, Value(e_59793), Value(9.0)}; call(G.hash_29, undefined, t131960, uint32_t(3)); })))); })), Value((-8.0)), Value((13.0 + (8.0 * num(({ const Value t131962[] = {s2_59785, Value(e_59793), Value(10.0)}; call(G.hash_29, undefined, t131962, uint32_t(3)); }))))), Value((9.0 + (7.0 * num(({ const Value t131963[] = {s2_59785, Value(e_59793), Value(11.0)}; call(G.hash_29, undefined, t131963, uint32_t(3)); }))))), add(s2_59785, Value((e_59793 * 7.0))), listed({Value(208.0), Value(174.0), Value(144.0)})}; call(G.block2_1890, undefined, t131959, uint32_t(8)); });
} }
if (truthy(({ const Value t131965 = ({ const Value t131964[] = {K_59781}; call(G.day6_1880, undefined, t131964, uint32_t(1)); }); !truthy(t131965) ? t131965 : Value(less(get(P14_59784, NM(200), SITE(88604)), Value(0.55), 1)); }))) {
{ double e_59794 = 0.0;
for (; (e_59794 < 2.0); (e_59794 = (e_59794 + 1.0))) {
{
double b_59795 = ({ double t131968 = (14.0 + (e_59794 * 13.0)); (t131968 + (3.0 * std::sin(({ double t131967 = (num(get(K_59781, NM(105), SITE(88605))) * 0.05); (t131967 + e_59794); })))); }); double a2_59796 = ((-20.0) + (e_59794 * 2.0));
(void)({ const Value t131969 = P14_59784; ({ const Value t131970[] = {listed({listed({listed({Value(a2_59796), Value(b_59795)}), listed({Value((a2_59796 + 0.3)), Value((b_59795 + 1.5))})})}), (truthy(e_59794) ? listed({Value(70.0), Value(100.0), Value(160.0)}) : listed({Value(200.0), Value(70.0), Value(50.0)})), Value(1.8)}; invoke(t131969, NM(213), SITE(88606), t131970, uint32_t(3)); }); });
(void)({ const Value t131971 = P14_59784; ({ const Value t131972[] = {listed({listed({listed({Value(a2_59796), Value((b_59795 + 1.4))}), listed({Value((a2_59796 + 1.4)), Value(44.0)})})}), listed({Value(226.0), Value(220.0), Value(200.0)}), Value(0.7)}; invoke(t131971, NM(213), SITE(88607), t131972, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// volcano 62830
Value w9693(const Call& c) { Globals& G = *now_; (void)c;     Value K_59958 = c[0]; Value i_59959 = c[1]; Value T4_59960 = c[2]; 
Value P14_59961 = ({ const Value t132443[] = {K_59958, T4_59960}; call(G.kit3_1879, undefined, t132443, uint32_t(2)); }); Value d_59962 = get(get(K_59958, NM(154), SITE(88901)), NM(189), SITE(88902)); double u_59963 = Jmod((num(get(K_59958, NM(105), SITE(88903))) / 46.0), 1.0); double fire4_59964 = ({ double t132447 = ({ Value t132446 = ({ const Value t132444[] = {Value(u_59963), Value(0.04), Value(0.12)}; call(G.ease_28, undefined, t132444, uint32_t(3)); }); (num(t132446) * (1.0 - num(({ const Value t132445[] = {Value(u_59963), Value(0.42), Value(0.52)}; call(G.ease_28, undefined, t132445, uint32_t(3)); })))); }); (t132447 * (0.35 + (0.65 * num(d_59962)))); });
(void)({ const Value t132448 = P14_59961; ({ const Value t132449[] = {listed({listed({Value((-24.0)), Value((-1.0))}), listed({Value((-15.0)), Value(4.0)}), listed({Value((-8.0)), Value(10.4)}), listed({Value((-3.6)), Value(13.6)}), listed({Value(3.4), Value(13.8)}), listed({Value(8.0), Value(10.0)}), listed({Value(16.0), Value(3.6)}), listed({Value(25.0), Value((-1.0))})}), listed({Value(122.0), Value(92.0), Value(78.0)})}; invoke(t132448, NM(211), SITE(88904), t132449, uint32_t(2)); }); });
(void)({ const Value t132450 = P14_59961; ({ const Value t132451[] = {listed({listed({Value(1.0), Value(13.7)}), listed({Value(3.4), Value(13.8)}), listed({Value(8.0), Value(10.0)}), listed({Value(16.0), Value(3.6)}), listed({Value(25.0), Value((-1.0))}), listed({Value(8.0), Value((-1.0))})}), Value(0.2)}; invoke(t132450, NM(218), SITE(88905), t132451, uint32_t(2)); }); });
for (Walk t132452(listed({listed({Value((-8.0)), Value(8.0)}), listed({Value(4.0), Value(9.0)}), listed({Value((-1.0)), Value(11.0)})})); t132452.next();) { const Value t132453 = listOf(t132452.now()); Value a2_59965 = element(t132453, 0.0); Value b_59966 = element(t132453, 1.0);
(void)({ const Value t132454 = P14_59961; ({ const Value t132455[] = {listed({listed({listed({a2_59965, b_59966}), listed({Value((num(a2_59965) - 0.6)), Value((num(b_59966) * 0.5))}), listed({Value((num(a2_59965) - 1.6)), Value(0.6)})})}), ({ const Value t132456 = K_59958; ({ const Value t132457[] = {({ const Value t132458 = K_59958; ({ const Value t132459[] = {({ const Value t132460 = K_59958; ({ const Value t132461[] = {get(get(K_59958, NM(154), SITE(88906)), NM(63), SITE(88907)), listed({Value(230.0), Value(240.0), Value(246.0)}), Value((0.4 + (0.5 * num(get(get(K_59958, NM(154), SITE(88908)), NM(231), SITE(88909))))))}; invoke(t132460, NM(199), SITE(88910), t132461, uint32_t(3)); }); }), listed({Value(255.0), Value(120.0), Value(50.0)}), Value(fire4_59964)}; invoke(t132458, NM(199), SITE(88911), t132459, uint32_t(3)); }); }), Value(0.8)}; invoke(t132456, NM(198), SITE(88912), t132457, uint32_t(2)); }); }), Value(Jmax(1.4, (0.5 * num(get(P14_59961, NM(200), SITE(88913))))))}; invoke(t132454, NM(213), SITE(88914), t132455, uint32_t(3)); }); });
}
if ((fire4_59964 > 0.02)) {
{
{ double e_59967 = 0.0;
for (; (e_59967 < 9.0); (e_59967 = (e_59967 + 1.0))) {
{
Value v_59968 = ({ Value t132463 = get(K_59958, NM(105), SITE(88915)); f47(t132463, 0.7, e_59967, Value(9.0), undefined); });
(void)({ Value t132473 = get(K_59958, NM(110), SITE(88916)); Value t132474 = ({ const Value t132464 = P14_59961; ({ const Value t132465[] = {Value(({ double t132467 = ((num(({ const Value t132466[] = {Value(e_59967), Value(3.0)}; call(G.hash_29, undefined, t132466, uint32_t(2)); })) - 0.5) * 5.0); (t132467 * num(add(Value(1.0), v_59968))); }))}; invoke(t132464, NM(90), SITE(88917), t132465, uint32_t(1)); }); }); Value t132475 = ({ const Value t132468 = P14_59961; ({ const Value t132469[] = {Value((13.6 + (num(v_59968) * 11.0)))}; invoke(t132468, NM(207), SITE(88918), t132469, uint32_t(1)); }); }); double t132476 = ({ double t132470 = (1.5 + (2.0 * num(v_59968))); (t132470 * num(get(P14_59961, NM(200), SITE(88919)))); }); Value t132477 = ({ const Value t132471 = K_59958; ({ const Value t132472[] = {listed({Value(255.0), Value(196.0), Value(90.0)}), listed({Value(226.0), Value(80.0), Value(40.0)}), v_59968}; invoke(t132471, NM(199), SITE(88920), t132472, uint32_t(3)); }); }); double t132478 = ((0.5 * fire4_59964) * (1.0 - num(v_59968))); f55(t132473, t132474, t132475, t132476, t132477, Value(t132478), Value(e_59967)); });
}
} }
(void)({ const Value t132479 = P14_59961; ({ const Value t132480[] = {Value(0.0), Value(16.0), Value(26.0), listed({Value(255.0), Value(130.0), Value(60.0)}), Value((0.5 * fire4_59964))}; invoke(t132479, NM(227), SITE(88921), t132480, uint32_t(5)); }); });
}
}
for (Walk t132481(listed({Value((-28.0)), Value((-21.0)), Value(20.0), Value(28.0)})); t132481.next();) { Value a2_59969 = t132481.now();
(void)({ const Value t132482[] = {P14_59961, a2_59969, Value((-0.5)), Value((9.0 + double(i32(num(a2_59969)) & i32(3.0)))), Value(double(i32(num(a2_59969)) & i32(15.0)))}; call(G.palm_1613, undefined, t132482, uint32_t(5)); });
}
(void)({ const Value t132483 = P14_59961; ({ const Value t132484[] = {Value((-34.0)), Value((-1.4)), Value(68.0), Value(1.8), listed({Value(198.0), Value(184.0), Value(160.0)})}; invoke(t132483, NM(212), SITE(88922), t132484, uint32_t(5)); }); });
(void)({ const Value t132485[] = {K_59958, i_59959, Value((num(get(i_59959, NM(88), SITE(88923))) - 1.0)), listed({listed({Value((-14.0)), made(SHAPE(181), {Value(1.0), TX(614)})}), listed({Value((-10.0)), made(SHAPE(1208), {Value(1.0), TX(949)})}), listed({Value(9.0), made(SHAPE(177), {Value((-1.0))})}), listed({Value(10.2), made(SHAPE(1547), {Value((-1.0)), Value(0.7)})})})}; call(G.people3_1885, undefined, t132485, uint32_t(4)); });
return undefined;
}
// streamliner 63957
Value w9811(const Call& c) { Globals& G = *now_; (void)c;     Value K_60675 = c[0]; Value q2_60676 = c[1]; Value T4_60677 = c[2]; 
Value P14_60678 = f92(K_60675, T4_60677, undefined); Value c2_60679 = ({ Value t134447 = listed({listed({Value(206.0), Value(60.0), Value(44.0)}), listed({Value(226.0), Value(180.0), Value(60.0)}), listed({Value(70.0), Value(120.0), Value(160.0)})}); element(t134447, Jmod(std::fabs(num(get(q2_60676, NM(92), SITE(90153)))), 3.0)); });
(void)({ const Value t134448 = T4_60677; ({ const Value t134449[] = {get(T4_60677, NM(0), SITE(90154)), get(T4_60677, NM(33), SITE(90155)), Value(4.0)}; invoke(t134448, NM(289), SITE(90156), t134449, uint32_t(3)); }); });
(void)({ const Value t134450 = P14_60678; ({ const Value t134451[] = {listed({listed({Value((-4.6)), Value(0.3)}), listed({Value((-4.8)), Value(0.75)}), listed({Value((-3.0)), Value(1.02)}), listed({Value((-0.8)), Value(1.3)}), listed({Value(0.4), Value(1.25)}), listed({Value(4.8), Value(0.42)}), listed({Value(4.8), Value(0.26)})}), c2_60679}; invoke(t134450, NM(211), SITE(90157), t134451, uint32_t(2)); }); });
(void)({ const Value t134452 = P14_60678; ({ const Value t134453[] = {listed({listed({Value((-1.0)), Value(1.2)}), listed({Value((-0.7)), Value(1.42)}), listed({Value(0.1), Value(1.4)}), listed({Value(0.6), Value(1.14)})}), listed({Value(76.0), Value(92.0), Value(102.0)})}; invoke(t134452, NM(211), SITE(90158), t134453, uint32_t(2)); }); });
(void)({ const Value t134454 = P14_60678; ({ const Value t134455[] = {listed({listed({Value((-4.6)), Value(0.8)}), listed({Value((-5.1)), Value(2.0)}), listed({Value((-4.1)), Value(2.0)}), listed({Value((-3.4)), Value(1.0)})}), listed({Value(230.0), Value(226.0), Value(216.0)})}; invoke(t134454, NM(211), SITE(90159), t134455, uint32_t(2)); }); });
(void)({ const Value t134456 = P14_60678; ({ const Value t134457[] = {Value(toStr(Value((17.0 + Jmod(std::fabs(num(get(q2_60676, NM(92), SITE(90160)))), 80.0))))), Value((-1.8)), Value(0.6), Value(0.5), listed({Value(240.0), Value(236.0), Value(224.0)})}; invoke(t134456, NM(60), SITE(90161), t134457, uint32_t(5)); }); });
for (Walk t134458(listed({Value((-3.2)), Value(2.6)})); t134458.next();) { Value a2_60680 = t134458.now();
(void)({ const Value t134459 = P14_60678; ({ const Value t134460[] = {a2_60680, Value(0.3), Value(0.3), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t134459, NM(215), SITE(90162), t134460, uint32_t(4)); }); });
}
if (!truthy(({ const Value t134461[] = {K_60675}; call(G.out5_1902, undefined, t134461, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t134462[] = {K_60675, q2_60676, Value((-6.0)), made(SHAPE(3), {TX(615), Value(1.0)})}; call(G.one4_1905, undefined, t134462, uint32_t(4)); });
(void)({ const Value t134463[] = {K_60675, q2_60676, Value(1.6), made(SHAPE(1545), {TX(615), Value((-1.0)), Value(1.0)}), Value(1.0)}; call(G.one4_1905, undefined, t134463, uint32_t(5)); });
(void)({ const Value t134464[] = {K_60675, q2_60676, Value(6.6), made(SHAPE(1559), {Value((-1.0)), TX(613), TX(6336)}), Value(2.0)}; call(G.one4_1905, undefined, t134464, uint32_t(5)); });
return undefined;
}
// down 65112
Value w9946(const Call& c) { Globals& G = *now_; (void)c;     Value K_61406 = c[0]; Value P14_61407 = c[1]; Value t_61408 = c[2]; Value a2_61409 = c[3]; Value top2_61410 = c[4]; Value h4_61411 = c[5]; Value col_61412 = c[6]; Value t136214 = c[7]; if (t136214.undef()) t136214 = Value(1.0); Value on13_61413 = t136214; 
{ double e_61414 = 0.0;
for (; ({ double t136216 = e_61414; less(Value(t136216), lengthOf(t_61408, SITE(91269)), 0); }); (e_61414 = (e_61414 + 1.0))) {
(void)({ const Value t136217[] = {K_61406, P14_61407, element(t_61408, e_61414), a2_61409, Value((num(top2_61410) - (((e_61414 + 1.0) * num(h4_61411)) * 1.02))), h4_61411, col_61412, on13_61413}; call(G.neonText_1733, undefined, t136217, uint32_t(8)); });
} }
return undefined;
}
// rafts 65708
Value w9993(const Call& c) { Globals& G = *now_; (void)c;     Value K_61767 = c[0]; Value q2_61768 = c[1]; Value T4_61769 = c[2]; 
Value R3_61770 = ({ const Value t137316 = get(({ Value t137314 = get(K_61767, NM(351), SITE(91921)); element(t137314, get(K_61767, NM(352), SITE(91922))); }), NM(400), SITE(91923)); truthy(t137316) ? t137316 : get(({ Value t137315 = get(K_61767, NM(351), SITE(91924)); element(t137315, get(K_61767, NM(354), SITE(91925))); }), NM(400), SITE(91926)); });
if (!truthy(R3_61770)) {
return undefined;
}
{ double b_61771 = 0.0;
for (; (b_61771 < 2.0); (b_61771 = (b_61771 + 1.0))) {
{
Value x_61772 = ({ double t137322 = ({ double t137318 = (num(get(q2_61768, NM(64), SITE(91927))) - 60.0); (t137318 + (b_61771 * 13.0)); }); add(Value(t137322), ({ const Value t137319[] = {K_61767, Value(460.0), Value(2.2), ({ const Value t137320 = T4_61769; ({ const Value t137321[] = {Value(1.0)}; invoke(t137320, NM(108), SITE(91928), t137321, uint32_t(1)); }); }), Value(1.0)}; call(G.run_281, undefined, t137319, uint32_t(5)); })); }); Value z_61773 = ({ Value t137323 = get(q2_61768, NM(88), SITE(91929)); add(t137323, Value((b_61771 * 5.0))); }); double m3_61774 = ({ Value t137324 = get(K_61767, NM(166), SITE(91930)); (num(t137324) / num(add(z_61773, get(K_61767, NM(257), SITE(91931))))); }); Value X_61775 = ({ const Value t137325 = K_61767; ({ const Value t137326[] = {x_61772, z_61773}; invoke(t137325, NM(268), SITE(91932), t137326, uint32_t(2)); }); });
if (((({ Value t137329 = ({ const Value t137327 = get(K_61767, NM(63), SITE(91933)); ({ const Value t137328[] = {x_61772, z_61773}; invoke(t137327, NM(6), SITE(91934), t137328, uint32_t(2)); }); }); less(t137329, Value((num(get(R3_61770, NM(401), SITE(91935))) - 0.5)), 1); }) || less(X_61775, Value((num(get(get(K_61767, NM(212), SITE(91936)), NM(0), SITE(91937))) - 90.0)), 0)) || less(X_61775, add(get(K_61767, NM(272), SITE(91938)), Value(90.0)), 1))) {
continue;
}
double w_61776 = ({ double t137330 = (num(get(K_61767, NM(105), SITE(91939))) * 1.5); (t137330 + (b_61771 * 2.0)); }); Value P14_61777 = ({ const Value t137331 = global(NM(2), SITE(91940)); ({ const Value t137332[] = {f92(K_61767, ({ Obj* t137333 = object(4); copyInto(t137333, T4_61769); t137333->put(NM(0), X_61775); t137333->put(NM(33), ({ const Value t137334 = K_61767; ({ const Value t137335[] = {add(get(R3_61770, NM(401), SITE(91941)), Value((0.14 * std::sin(w_61776)))), z_61773}; invoke(t137334, NM(269), SITE(91942), t137335, uint32_t(2)); }); })); t137333->put(NM(200), Value(m3_61774)); Value{t137333}; }), undefined), made(SHAPE(414), {K_61767})}; invoke(t137331, NM(406), SITE(91943), t137332, uint32_t(2)); }); }); Value c2_61778 = ({ const Value t137338 = ({ Value t137337 = listed({listed({Value(150.0), Value(156.0), Value(160.0)}), listed({Value(70.0), Value(108.0), Value(156.0)}), listed({Value(206.0), Value(168.0), Value(64.0)})}); element(t137337, double(i32(Jmod(num(({ Value t137336 = get(q2_61768, NM(92), SITE(91944)); add(t137336, Value(b_61771)); })), 3.0)) & i32(3.0))); }); truthy(t137338) ? t137338 : listed({Value(150.0), Value(156.0), Value(160.0)}); });
(void)({ const Value t137339 = P14_61777; ({ const Value t137340[] = {listed({listed({Value((-2.8)), Value(0.0)}), listed({Value((-3.1)), Value(0.8)}), listed({Value((-2.4)), Value(0.95)}), listed({Value(2.4), Value(0.95)}), listed({Value(3.1), Value(0.8)}), listed({Value(2.8), Value(0.0)})}), c2_61778}; invoke(t137339, NM(211), SITE(91945), t137340, uint32_t(2)); }); });
(void)({ const Value t137341 = P14_61777; ({ const Value t137342[] = {listed({listed({listed({Value((-0.2)), Value(1.2)}), listed({Value((-2.6)), Value(0.1)})}), listed({listed({Value(0.2), Value(1.2)}), listed({Value(2.6), Value(0.1)})})}), listed({Value(206.0), Value(178.0), Value(90.0)}), Value(1.2)}; invoke(t137341, NM(213), SITE(91946), t137342, uint32_t(3)); }); });
for (Walk t137343(listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-0.1)), Value(1.0)}), listed({Value(1.2), Value(0.0)}), listed({Value(1.9), Value(0.0)})})); t137343.next();) { const Value t137344 = listOf(t137343.now()); Value a2_61779 = element(t137344, 0.0); Value o_61780 = element(t137344, 1.0);
{
(void)({ const Value t137345 = P14_61777; ({ const Value t137346[] = {Value((num(a2_61779) - 0.22)), Value(0.9), Value(0.44), Value(0.62), (truthy(o_61780) ? listed({Value(230.0), Value(196.0), Value(70.0)}) : listed({Value(206.0), Value(62.0), Value(48.0)})), Value(false)}; invoke(t137345, NM(212), SITE(91947), t137346, uint32_t(6)); }); });
(void)({ const Value t137347 = P14_61777; ({ const Value t137348[] = {a2_61779, Value(1.72), Value(0.17), listed({Value(206.0), Value(160.0), Value(128.0)}), Value(false)}; invoke(t137347, NM(215), SITE(91948), t137348, uint32_t(5)); }); });
(void)({ const Value t137349 = P14_61777; ({ const Value t137350[] = {Value((num(a2_61779) - 0.2)), Value(1.78), Value(0.4), Value(0.12), (truthy(o_61780) ? listed({Value(214.0), Value(200.0), Value(160.0)}) : listed({Value(230.0), Value(230.0), Value(224.0)})), Value(false)}; invoke(t137349, NM(212), SITE(91949), t137350, uint32_t(6)); }); });
}
}
(void)({ const Value t137351 = P14_61777; ({ const Value t137352[] = {listed({listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-6.0)), Value((-0.1))})}), listed({listed({Value(3.2), Value(0.1)}), listed({Value(4.4), Value(0.0)})})}), ({ const Value t137353 = K_61767; ({ const Value t137354[] = {({ const Value t137355 = K_61767; ({ const Value t137356[] = {get(get(K_61767, NM(154), SITE(91950)), NM(63), SITE(91951)), G.WHITE2_274, Value((0.5 * num(get(get(K_61767, NM(154), SITE(91952)), NM(231), SITE(91953)))))}; invoke(t137355, NM(199), SITE(91954), t137356, uint32_t(3)); }); }), Value(0.5)}; invoke(t137353, NM(198), SITE(91955), t137354, uint32_t(2)); }); }), Value(1.0)}; invoke(t137351, NM(213), SITE(91956), t137352, uint32_t(3)); }); });
}
} }
return undefined;
}
// parasol 66921
Value w10104(const Call& c) { Globals& G = *now_; (void)c;     Value K_62211 = c[0]; Value P14_62212 = c[1]; Value x_62213 = c[2]; Value col_62214 = c[3]; 
(void)({ const Value t137883 = P14_62212; ({ const Value t137884[] = {listed({listed({listed({x_62213, Value(0.0)}), listed({x_62213, Value(2.2)})})}), get(K_62211, NM(205), SITE(92138)), Value(1.2)}; invoke(t137883, NM(213), SITE(92139), t137884, uint32_t(3)); }); });
(void)({ const Value t137885 = P14_62212; ({ const Value t137886[] = {listed({listed({Value((num(x_62213) - 1.2)), Value(1.9)}), listed({Value((num(x_62213) - 0.7)), Value(2.3)}), listed({x_62213, Value(2.45)}), listed({add(x_62213, Value(0.7)), Value(2.3)}), listed({add(x_62213, Value(1.2)), Value(1.9)})}), col_62214}; invoke(t137885, NM(211), SITE(92140), t137886, uint32_t(2)); }); });
(void)({ const Value t137887 = P14_62212; ({ const Value t137888[] = {listed({listed({Value((num(x_62213) - 0.4)), Value(1.92)}), listed({Value((num(x_62213) - 0.25)), Value(2.38)}), listed({x_62213, Value(2.45)}), listed({add(x_62213, Value(0.25)), Value(2.38)}), listed({add(x_62213, Value(0.4)), Value(1.92)})}), ({ const Value t137889 = K_62211; ({ const Value t137890[] = {G.WHITE10_1986, Value(0.55)}; invoke(t137889, NM(198), SITE(92141), t137890, uint32_t(2)); }); }), Value(false)}; invoke(t137887, NM(211), SITE(92142), t137888, uint32_t(3)); }); });
return undefined;
}
// function 67048
Value w10141(const Call& c) { (void)c;   const Value T4_62344 = c.fn->held_()[0];  Value o_62347 = c[0]; 
return ({ const Value t138099 = T4_62344; ({ const Value t138100[] = {o_62347}; invoke(t138099, NM(143), SITE(92270), t138100, uint32_t(1)); }); });
}
// function 69388
Value w10396(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_63544 = c.fn->held_()[0]; const Value mat5_63543 = c.fn->held_()[1]; const Value K_63539 = c.fn->held_()[2]; const Value i_63540 = c.fn->held_()[3]; const Value z_63542 = c.fn->held_()[4];   
{ double e_63547 = 0.0;
for (; (e_63547 < 4.0); (e_63547 = (e_63547 + 1.0))) {
{
double x_63548 = ((-3.6) + (e_63547 * 1.1));
(void)({ const Value t141840 = P14_63544; ({ const Value t141841[] = {listed({listed({Value((x_63548 - 0.7)), Value(0.0)}), listed({Value((x_63548 - 0.5)), Value(0.8)}), listed({Value(x_63548), Value(1.1)}), listed({Value((x_63548 + 0.5)), Value(0.8)}), listed({Value((x_63548 + 0.7)), Value(0.0)})}), ({ const Value t141842[] = {listed({Value((112.0 + (8.0 * e_63547))), Value(146.0), Value(70.0)})}; call(mat5_63543, undefined, t141842, uint32_t(1)); })}; invoke(t141840, NM(211), SITE(94701), t141841, uint32_t(2)); }); });
}
} }
{ double e_63549 = 0.0;
for (; (e_63549 < 7.0); (e_63549 = (e_63549 + 1.0))) {
{
double u_63550 = Jmod(({ double t141846 = (num(get(K_63539, NM(105), SITE(94702))) * 0.05); (t141846 + (({ double t141845 = e_63549; (t141845 + (0.7 * num(({ const Value t141844[] = {get(i_63540, NM(86), SITE(94703)), Value(e_63549), Value(41.0)}; call(G.hash_29, undefined, t141844, uint32_t(3)); })))); }) / 7.0)); }), 1.0); bool back4_63551 = (u_63550 > 0.5); double x_63552 = ((-14.0) + (15.0 * (back4_63551 ? (2.0 - (2.0 * u_63550)) : (2.0 * u_63550))));
(void)({ const Value t141847 = K_63539; ({ const Value t141848[] = {add(get(i_63540, NM(64), SITE(94704)), Value(x_63552)), Value(({ double t141849 = (num(z_63542) - 1.8); (t141849 - (0.3 * double(i32(e_63549) & i32(1.0)))); })), ({ Obj* t141850 = object(3); copyInto(t141850, ({ const Value t141851 = K_63539; ({ const Value t141852[] = {Value(double(i32(num(({ Value t141853 = get(i_63540, NM(86), SITE(94705)); add(t141853, Value(e_63549)); }))) & i32(1023.0)))}; invoke(t141851, NM(330), SITE(94706), t141852, uint32_t(1)); }); })); t141850->put(NM(96), Value((back4_63551 ? (-1.0) : 1.0))); t141850->put(NM(93), Value(({ double t141854 = (num(get(K_63539, NM(105), SITE(94707))) * 5.0); (t141854 + e_63549); }))); Value{t141850}; })}; invoke(t141847, NM(107), SITE(94708), t141848, uint32_t(3)); }); });
if (!back4_63551) {
(void)({ const Value t141855 = P14_63544; ({ const Value t141856[] = {listed({listed({Value((x_63552 - 0.36)), Value(1.7)}), listed({Value((x_63552 - 0.3)), Value(2.1)}), listed({Value((x_63552 + 0.3)), Value(2.1)}), listed({Value((x_63552 + 0.36)), Value(1.7)})}), ({ const Value t141857[] = {(truthy(double(i32(e_63549) & i32(1.0))) ? listed({Value(126.0), Value(147.0), Value(90.0)}) : listed({Value(214.0), Value(202.0), Value(172.0)}))}; call(mat5_63543, undefined, t141857, uint32_t(1)); })}; invoke(t141855, NM(211), SITE(94709), t141856, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// areca 69715
Value w10439(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t142237[] = {Value(4.0), ({ const Value t142238[] = {G.areca_2095}; call(G.mid3_2103, undefined, t142238, uint32_t(1)); })}; call(G.set6_2086, undefined, t142237, uint32_t(2)); });
}
// nets 70753
Value w10482(const Call& c) { Globals& G = *now_; (void)c;     Value K_64097 = c[0]; Value i_64098 = c[1]; Value T4_64099 = c[2]; 
const Value t143172 = T4_64099; needObject(t143172); Value r_64100 = get(t143172, NM(108), SITE(95487)); Value lev_64101 = ({ const Value t143179 = ({ Value t143174; t143174 = ({ const Value t143178 = get(({ Value t143177 = get(K_64097, NM(351), SITE(95488)); element(t143177, get(({ const Value t143175 = get(K_64097, NM(101), SITE(95489)); ({ const Value t143176[] = {get(i_64098, NM(64), SITE(95490)), Value(12.0)}; invoke(t143175, NM(6), SITE(95491), t143176, uint32_t(2)); }); }), NM(355), SITE(95492))); }), NM(400), SITE(95493)); if (t143178.none()) goto L143173; get(t143178, NM(401), SITE(95494)); }); L143173: t143174; }); !t143179.none() ? t143179 : Value(0.0); }); Value y_64102 = ({ const Value t143180 = K_64097; ({ const Value t143181[] = {lev_64101, get(i_64098, NM(88), SITE(95495))}; invoke(t143180, NM(269), SITE(95496), t143181, uint32_t(2)); }); }); const Value t143182 = K_64097; needObject(t143182); Value c2_64103 = get(t143182, NM(110), SITE(95497)); Value css11_64104 = get(t143182, NM(198), SITE(95498)); Value L2_64105 = get(t143182, NM(154), SITE(95499));
{ double j_64106 = 0.0;
for (; (j_64106 < 2.0); (j_64106 = (j_64106 + 1.0))) {
{
Value P14_64107 = ({ const Value t143184[] = {K_64097, ({ Value t143186 = get(T4_64099, NM(90), SITE(95500)); add(t143186, Value(({ double t143185 = (j_64106 * 26.0); (t143185 * num(get(T4_64099, NM(200), SITE(95501)))); }))); }), y_64102, get(T4_64099, NM(200), SITE(95502)), get(T4_64099, NM(204), SITE(95503)), Value((truthy(j_64106) ? (-1.0) : 1.0))}; call(G.pen5_2078, undefined, t143184, uint32_t(6)); }); double lift6_64108 = (0.5 + (0.5 * std::sin(({ double t143189 = ({ double t143188 = (num(get(K_64097, NM(105), SITE(95504))) * 0.13); (t143188 + (num(({ const Value t143187[] = {Value(1.0)}; call(r_64100, undefined, t143187, uint32_t(1)); })) * 6.0)); }); (t143189 + (j_64106 * 2.0)); })))); double h4_64109 = (0.4 + (5.4 * num(({ const Value t143190[] = {Value(lift6_64108), Value(0.2), Value(0.8)}; call(G.ease_28, undefined, t143190, uint32_t(3)); })))); Value wood4_64110 = ({ const Value t143191 = T4_64099; ({ const Value t143192[] = {listed({Value(120.0), Value(98.0), Value(74.0)})}; invoke(t143191, NM(206), SITE(95505), t143192, uint32_t(1)); }); });
(void)({ const double t143193 = 0.9; set(c2_64103, NM(144), Value(t143193), SITE(95506)); t143193; });
(void)({ const Value t143194 = P14_64107; ({ const Value t143195[] = {listed({listed({listed({Value((-11.0)), Value((-1.0))}), listed({Value((-9.6)), Value(6.4)})}), listed({listed({Value((-8.0)), Value((-1.0))}), listed({Value((-9.6)), Value(6.4)})}), listed({listed({Value((-9.6)), Value(6.4)}), listed({Value(0.0), Value((h4_64109 + 6.0))})}), listed({listed({Value((-9.6)), Value(6.4)}), listed({Value((-14.0)), Value(2.0)})}), listed({listed({Value((-13.0)), Value((-1.0))}), listed({Value((-13.0)), Value(1.6)})}), listed({listed({Value((-16.0)), Value((-1.0))}), listed({Value((-16.0)), Value(1.6)})})}), wood4_64110, Value(Jmax(1.1, (0.2 * num(get(T4_64099, NM(200), SITE(95507))))))}; invoke(t143194, NM(213), SITE(95508), t143195, uint32_t(3)); }); });
(void)({ const Value t143196 = P14_64107; ({ const Value t143197[] = {Value((-16.6)), Value(1.6), Value(4.4), Value(0.3), wood4_64110}; invoke(t143196, NM(212), SITE(95509), t143197, uint32_t(5)); }); });
(void)({ const Value t143198 = P14_64107; ({ const Value t143199[] = {listed({listed({Value((-16.8)), Value(3.6)}), listed({Value((-14.4)), Value(4.8)}), listed({Value((-12.0)), Value(3.6)})}), ({ const Value t143200 = T4_64099; ({ const Value t143201[] = {listed({Value(140.0), Value(122.0), Value(92.0)})}; invoke(t143200, NM(206), SITE(95510), t143201, uint32_t(1)); }); })}; invoke(t143198, NM(211), SITE(95511), t143199, uint32_t(2)); }); });
(void)({ const Value t143202 = P14_64107; ({ const Value t143203[] = {listed({listed({Value((-6.4)), Value((h4_64109 + 1.0))}), listed({Value((-4.0)), Value((h4_64109 + 5.4)), Value(0.0), Value((h4_64109 + 6.0))}), listed({Value(4.0), Value((h4_64109 + 5.4)), Value(6.4), Value((h4_64109 + 1.0))})}), null, wood4_64110}; invoke(t143202, NM(461), SITE(95512), t143203, uint32_t(3)); }); });
(void)({ const Value t143204 = P14_64107; ({ const Value t143205[] = {listed({listed({Value((-4.0)), Value((h4_64109 + 1.6))}), listed({Value((-2.0)), Value((h4_64109 + 5.0)), Value(0.0), Value((h4_64109 + 6.0))}), listed({Value(2.0), Value((h4_64109 + 5.0)), Value(4.0), Value((h4_64109 + 1.6))})}), null, wood4_64110}; invoke(t143204, NM(461), SITE(95513), t143205, uint32_t(3)); }); });
(void)({ const Value t143206 = P14_64107; ({ const Value t143207[] = {listed({listed({Value((-6.4)), Value((h4_64109 + 1.0))}), listed({Value(0.0), Value((h4_64109 - 2.4)), Value(6.4), Value((h4_64109 + 1.0))}), listed({Value(0.0), Value((h4_64109 + 0.4)), Value((-6.4)), Value((h4_64109 + 1.0))})}), ({ const Value t143208[] = {({ const Value t143209 = K_64097; ({ const Value t143210[] = {get(L2_64105, NM(246), SITE(95514)), get(L2_64105, NM(204), SITE(95515)), Value(0.3)}; invoke(t143209, NM(199), SITE(95516), t143210, uint32_t(3)); }); }), Value(0.28)}; call(css11_64104, undefined, t143208, uint32_t(2)); })}; invoke(t143206, NM(461), SITE(95517), t143207, uint32_t(2)); }); });
if (less(get(T4_64099, NM(200), SITE(95518)), Value(1.6), 1)) {
{
Value l_64111 = Value(array());
{ double e_64112 = 1.0;
for (; (e_64112 < 8.0); (e_64112 = (e_64112 + 1.0))) {
(void)({ const Value t143212 = l_64111; ({ const Value t143213[] = {listed({listed({Value(((-6.4) + (e_64112 * 1.6))), Value(((h4_64109 + 0.8) - (std::sin(((e_64112 / 8.0) * M_PI)) * 1.4)))}), listed({Value(((-6.4) + (e_64112 * 1.6))), Value(((h4_64109 + 1.0) - (std::sin(((e_64112 / 8.0) * M_PI)) * 0.3)))})})}; invoke(t143212, NM(5), SITE(95519), t143213, uint32_t(1)); }); });
} }
(void)({ const Value t143214 = P14_64107; ({ const Value t143215[] = {l_64111, ({ const Value t143216[] = {get(K_64097, NM(204), SITE(95520)), Value(0.3)}; call(css11_64104, undefined, t143216, uint32_t(2)); }), Value(0.6)}; invoke(t143214, NM(213), SITE(95521), t143215, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// underlorry 71284
Value w10521(const Call& c) { Globals& G = *now_; (void)c;     Value K_64489 = c[0]; Value q2_64490 = c[1]; Value T4_64491 = c[2]; 
const Value t144410 = T4_64491; needObject(t144410); Value r_64492 = get(t144410, NM(108), SITE(96299)); Value m3_64493 = get(t144410, NM(200), SITE(96300)); Value P14_64494 = ({ const Value t144411[] = {K_64489, get(T4_64491, NM(0), SITE(96301)), get(T4_64491, NM(33), SITE(96302)), m3_64493, get(T4_64491, NM(205), SITE(96303))}; call(G.pen5_2078, undefined, t144411, uint32_t(5)); }); Value f3_64495 = get(T4_64491, NM(143), SITE(96304)); Value H6_64496 = (less(get(q2_64490, NM(88), SITE(96307)), Value(52.0), 0) ? get(get(K_64489, NM(101), SITE(96305)), NM(344), SITE(96306)) : Value(function(w10522, "", 1, {K_64489, q2_64490}, 2)));
(void)({ const Value t144412 = K_64489; ({ const Value t144413[] = {made(SHAPE(1678), {TX(1981), get(q2_64490, NM(92), SITE(96308)), get(q2_64490, NM(64), SITE(96309)), Value(1.0), Value(0.0), Value(8.3), ({ Value t144414 = listed({TX(7559), TX(7570), TX(7571), TX(7572)}); element(t144414, double(i32(num(get(q2_64490, NM(92), SITE(96310)))) & i32(3.0))); }), TX(7573), Value(0.0), Value(1.0), Value(true)}), get(q2_64490, NM(88), SITE(96311)), H6_64496}; invoke(t144412, NM(1454), SITE(96312), t144413, uint32_t(3)); }); });
double sw_64497 = (0.05 * std::sin((num(get(K_64489, NM(105), SITE(96313))) * 0.8)));
(void)({ const Value t144415 = P14_64494; ({ const Value t144416[] = {listed({listed({Value((-1.5)), Value(0.92)}), listed({Value(((-0.2) + sw_64497)), Value(0.12), Value(2.1), Value(0.92)}), listed({Value(((-0.2) + sw_64497)), Value((-0.04)), Value((-1.5)), Value(0.92)})}), ({ const Value t144417[] = {listed({Value(206.0), Value(170.0), Value(86.0)})}; call(f3_64495, undefined, t144417, uint32_t(1)); })}; invoke(t144415, NM(461), SITE(96314), t144416, uint32_t(2)); }); });
(void)({ const Value t144418 = P14_64494; ({ const Value t144419[] = {listed({listed({Value((-0.9)), Value(0.62)}), listed({Value(sw_64497), Value(0.34), Value(1.2), Value(0.62)})}), null, ({ const Value t144420[] = {listed({Value(84.0), Value(100.0), Value(128.0)})}; call(f3_64495, undefined, t144420, uint32_t(1)); })}; invoke(t144418, NM(461), SITE(96315), t144419, uint32_t(3)); }); });
(void)({ const Value t144421 = P14_64494; ({ const Value t144422[] = {Value((-0.96)), Value(0.66), Value(0.12), ({ const Value t144423[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_64495, undefined, t144423, uint32_t(1)); })}; invoke(t144421, NM(215), SITE(96316), t144422, uint32_t(4)); }); });
(void)({ const Value t144424 = P14_64494; ({ const Value t144425[] = {listed({listed({Value(5.2), Value(0.0)}), listed({Value(5.9), Value(0.9)}), listed({Value(6.6), Value(0.0)})}), ({ const Value t144426[] = {listed({Value(192.0), Value(72.0), Value(54.0)})}; call(f3_64495, undefined, t144426, uint32_t(1)); })}; invoke(t144424, NM(211), SITE(96317), t144425, uint32_t(2)); }); });
if (less(({ const Value t144427[] = {Value(1.0)}; call(r_64492, undefined, t144427, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t144428 = K_64489; ({ const Value t144429[] = {Value((num(get(q2_64490, NM(64), SITE(96318))) - 5.6)), get(q2_64490, NM(88), SITE(96319)), ({ Obj* t144430 = object(3); copyInto(t144430, ({ const Value t144431 = K_64489; ({ const Value t144432[] = {get(q2_64490, NM(92), SITE(96320))}; invoke(t144431, NM(330), SITE(96321), t144432, uint32_t(1)); }); })); t144430->put(NM(95), TX(856)); t144430->put(NM(517), TX(1034)); Value{t144430}; })}; invoke(t144428, NM(107), SITE(96322), t144429, uint32_t(3)); }); });
}
return undefined;
}
// angler 71460
Value w10536(const Call& c) { Globals& G = *now_; (void)c;     Value K_64633 = c[0]; Value q2_64634 = c[1]; Value T4_64635 = c[2]; 
double n3_64636 = (1.0 + double(i32((num(({ const Value t144801 = T4_64635; ({ const Value t144802[] = {Value(1.0)}; invoke(t144801, NM(108), SITE(96577), t144802, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); Value z_64637 = (less(get(q2_64634, NM(88), SITE(96583)), Value(60.0), 0) ? get(q2_64634, NM(88), SITE(96578)) : (less(({ const Value t144803 = get(K_64633, NM(63), SITE(96580)); ({ const Value t144804[] = {get(q2_64634, NM(64), SITE(96581)), Value(95.0)}; invoke(t144803, NM(6), SITE(96582), t144804, uint32_t(2)); }); }), Value(3.4), 1) ? Value(103.0) : get(q2_64634, NM(88), SITE(96579)))); bool wet6_64638 = less(({ const Value t144805 = get(K_64633, NM(63), SITE(96584)); ({ const Value t144806[] = {add(get(q2_64634, NM(64), SITE(96585)), Value(5.0)), add(z_64637, Value(30.0))}; invoke(t144805, NM(6), SITE(96586), t144806, uint32_t(2)); }); }), Value(3.0), 0); const Value t144808 = listOf(({ const Value t144807[] = {K_64633, get(q2_64634, NM(64), SITE(96587)), z_64637}; call(G.foot4_2120, undefined, t144807, uint32_t(3)); })); Value x_64639 = element(t144808, 0.0); Value y_64640 = element(t144808, 1.0); Value m3_64641 = element(t144808, 2.0); Value P14_64642 = ({ const Value t144809[] = {K_64633, x_64639, y_64640, m3_64641, get(T4_64635, NM(205), SITE(96588))}; call(G.pen5_2078, undefined, t144809, uint32_t(5)); });
if (!wet6_64638) {
return undefined;
}
{ double j_64643 = 0.0;
for (; (j_64643 < n3_64636); (j_64643 = (j_64643 + 1.0))) {
{
(void)({ const Value t144811[] = {K_64633, ({ Value t144812 = get(q2_64634, NM(64), SITE(96589)); add(t144812, Value((j_64643 * 5.0))); }), z_64637, ({ Value t144813 = get(q2_64634, NM(92), SITE(96590)); add(t144813, Value(j_64643)); }), made(SHAPE(3), {TX(856), Value(1.0)})}; call(G.farmer_2121, undefined, t144811, uint32_t(5)); });
double w_64644 = (0.08 * std::sin(({ double t144814 = (num(get(K_64633, NM(105), SITE(96591))) * 0.9); (t144814 + j_64643); })));
(void)({ const Value t144815 = P14_64642; ({ const Value t144816[] = {listed({listed({Value(((j_64643 * 5.0) + 0.4)), Value(0.9)}), listed({Value(((j_64643 * 5.0) + 2.0)), Value(2.1), Value(((j_64643 * 5.0) + 3.8)), Value((2.4 + w_64644))})}), null, get(T4_64635, NM(205), SITE(96592))}; invoke(t144815, NM(461), SITE(96593), t144816, uint32_t(3)); }); });
(void)({ const Value t144817 = P14_64642; ({ const Value t144818[] = {listed({listed({listed({Value(((j_64643 * 5.0) + 3.8)), Value((2.4 + w_64644))}), listed({Value(((j_64643 * 5.0) + 4.0)), Value(0.5)})})}), ({ const Value t144819 = K_64633; ({ const Value t144820[] = {get(K_64633, NM(204), SITE(96594)), Value(0.4)}; invoke(t144819, NM(198), SITE(96595), t144820, uint32_t(2)); }); }), Value(0.6)}; invoke(t144817, NM(213), SITE(96596), t144818, uint32_t(3)); }); });
}
} }
(void)({ const Value t144821 = P14_64642; ({ const Value t144822[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.6)), Value(0.4)}), listed({Value((-1.1)), Value(0.4)}), listed({Value((-1.2)), Value(0.0)})}), ({ const Value t144823 = T4_64635; ({ const Value t144824[] = {listed({Value(80.0), Value(126.0), Value(164.0)})}; invoke(t144823, NM(143), SITE(96597), t144824, uint32_t(1)); }); })}; invoke(t144821, NM(211), SITE(96598), t144822, uint32_t(2)); }); });
return undefined;
}
// lookout 71547
Value w10543(const Call& c) { Globals& G = *now_; (void)c;     Value K_64702 = c[0]; Value q2_64703 = c[1]; Value T4_64704 = c[2]; 
Value P14_64705 = ({ const Value t144970[] = {K_64702, get(T4_64704, NM(0), SITE(96722)), get(T4_64704, NM(33), SITE(96723)), get(T4_64704, NM(200), SITE(96724)), get(T4_64704, NM(205), SITE(96725))}; call(G.pen5_2078, undefined, t144970, uint32_t(5)); }); Value f3_64706 = get(T4_64704, NM(143), SITE(96726)); const Value t144971 = T4_64704; needObject(t144971); Value r_64707 = get(t144971, NM(108), SITE(96727)); Value l_64708 = listed({listed({listed({Value((-7.0)), Value(0.9)}), listed({Value(7.0), Value(0.9)})}), listed({listed({Value((-7.0)), Value(0.5)}), listed({Value(7.0), Value(0.5)})})});
(void)({ const double t144972 = 0.9; set(get(K_64702, NM(110), SITE(96728)), NM(144), Value(t144972), SITE(96729)); t144972; });
{ double a2_64709 = (-7.0);
for (; (a2_64709 <= 7.0); (void)(a2_64709 = (a2_64709 + 2.0))) {
(void)({ const Value t144974 = l_64708; ({ const Value t144975[] = {listed({listed({Value(a2_64709), Value(0.0)}), listed({Value(a2_64709), Value(0.95)})})}; invoke(t144974, NM(5), SITE(96730), t144975, uint32_t(1)); }); });
} }
(void)({ const Value t144976 = K_64702; ({ const Value t144977[] = {Value((num(get(q2_64703, NM(64), SITE(96731))) - 5.0)), add(get(q2_64703, NM(88), SITE(96732)), Value(0.2)), ({ Obj* t144978 = object(3); copyInto(t144978, ({ const Value t144979 = K_64702; ({ const Value t144980[] = {add(get(q2_64703, NM(92), SITE(96733)), Value(1.0))}; invoke(t144979, NM(330), SITE(96734), t144980, uint32_t(1)); }); })); t144978->put(NM(95), TX(949)); t144978->put(NM(96), Value(1.0)); Value{t144978}; })}; invoke(t144976, NM(107), SITE(96735), t144977, uint32_t(3)); }); });
(void)({ const Value t144981 = K_64702; ({ const Value t144982[] = {Value((num(get(q2_64703, NM(64), SITE(96736))) - 5.8)), add(get(q2_64703, NM(88), SITE(96737)), Value(0.2)), ({ Obj* t144983 = object(3); copyInto(t144983, ({ const Value t144984 = K_64702; ({ const Value t144985[] = {add(get(q2_64703, NM(92), SITE(96738)), Value(2.0))}; invoke(t144984, NM(330), SITE(96739), t144985, uint32_t(1)); }); })); t144983->put(NM(95), TX(51)); t144983->put(NM(96), Value(1.0)); Value{t144983}; })}; invoke(t144981, NM(107), SITE(96740), t144982, uint32_t(3)); }); });
(void)({ const Value t144986 = P14_64705; ({ const Value t144987[] = {l_64708, ({ const Value t144988[] = {listed({Value(206.0), Value(204.0), Value(194.0)})}; call(f3_64706, undefined, t144988, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(get(T4_64704, NM(200), SITE(96741))))))}; invoke(t144986, NM(213), SITE(96742), t144987, uint32_t(3)); }); });
(void)({ const Value t144989 = K_64702; ({ const Value t144990[] = {Value((num(get(q2_64703, NM(64), SITE(96743))) - 3.0)), Value((num(get(q2_64703, NM(88), SITE(96744))) - 0.4)), ({ Obj* t144991 = object(3); copyInto(t144991, ({ const Value t144992 = K_64702; ({ const Value t144993[] = {get(q2_64703, NM(92), SITE(96745))}; invoke(t144992, NM(330), SITE(96746), t144993, uint32_t(1)); }); })); t144991->put(NM(10), TX(614)); t144991->put(NM(96), Value((-1.0))); Value{t144991}; })}; invoke(t144989, NM(107), SITE(96747), t144990, uint32_t(3)); }); });
{ double e_64710 = 0.0;
for (; (e_64710 < 3.0); (e_64710 = (e_64710 + 1.0))) {
(void)({ const Value t144995[] = {K_64702, ({ Value t144996 = add(get(q2_64703, NM(64), SITE(96748)), Value(1.0)); add(t144996, Value((e_64710 * 1.1))); }), Value((num(get(q2_64703, NM(88), SITE(96749))) - 0.6)), Value(({ double t144998 = double(i32((num(({ const Value t144997[] = {Value(3.0)}; call(r_64707, undefined, t144997, uint32_t(1)); })) * 7.0)) | i32(0.0)); (t144998 + e_64710); }))}; call(G.scoot_2135, undefined, t144995, uint32_t(4)); });
} }
if (less(({ const Value t144999[] = {Value(1.0)}; call(r_64707, undefined, t144999, uint32_t(1)); }), Value(0.7), 0)) {
{
(void)({ const Value t145000 = P14_64705; ({ const Value t145001[] = {Value(4.6), Value(0.0), Value(1.7), Value(1.0), ({ const Value t145002[] = {listed({Value(176.0), Value(72.0), Value(56.0)})}; call(f3_64706, undefined, t145002, uint32_t(1)); })}; invoke(t145000, NM(212), SITE(96750), t145001, uint32_t(5)); }); });
(void)({ const Value t145003 = P14_64705; ({ const Value t145004[] = {listed({listed({listed({Value(5.4), Value(1.0)}), listed({Value(5.4), Value(2.3)})})}), get(T4_64704, NM(205), SITE(96751)), Value(1.2)}; invoke(t145003, NM(213), SITE(96752), t145004, uint32_t(3)); }); });
(void)({ const Value t145005 = P14_64705; ({ const Value t145006[] = {listed({listed({Value(4.0), Value(2.2)}), listed({Value(5.4), Value(2.75)}), listed({Value(6.8), Value(2.2)})}), ({ const Value t145007[] = {listed({Value(214.0), Value(172.0), Value(84.0)})}; call(f3_64706, undefined, t145007, uint32_t(1)); })}; invoke(t145005, NM(211), SITE(96753), t145006, uint32_t(2)); }); });
(void)({ const Value t145008 = K_64702; ({ const Value t145009[] = {add(get(q2_64703, NM(64), SITE(96754)), Value(7.2)), get(q2_64703, NM(88), SITE(96755)), ({ Obj* t145010 = object(3); copyInto(t145010, ({ const Value t145011 = K_64702; ({ const Value t145012[] = {add(get(q2_64703, NM(92), SITE(96756)), Value(5.0))}; invoke(t145011, NM(330), SITE(96757), t145012, uint32_t(1)); }); })); t145010->put(NM(95), TX(51)); t145010->put(NM(96), Value((-1.0))); Value{t145010}; })}; invoke(t145008, NM(107), SITE(96758), t145009, uint32_t(3)); }); });
}
}
return undefined;
}
// longtails 72824
Value w10598(const Call& c) { Globals& G = *now_; (void)c;     Value K_65046 = c[0]; Value i_65047 = c[1]; Value T4_65048 = c[2]; 
const Value t145886 = T4_65048; needObject(t145886); Value r_65049 = get(t145886, NM(108), SITE(97315)); const Value t145887 = K_65046; needObject(t145887); Value c2_65050 = get(t145887, NM(110), SITE(97316)); double n3_65051 = (3.0 + double(i32((num(({ const Value t145888[] = {Value(1.0)}; call(r_65049, undefined, t145888, uint32_t(1)); })) * 3.0)) | i32(0.0)));
{ double j_65052 = 0.0;
for (; (j_65052 < n3_65051); (j_65052 = (j_65052 + 1.0))) {
{
Value z_65053 = ({ Value t145890 = get(i_65047, NM(88), SITE(97317)); add(t145890, Value((Jmod(j_65052, 2.0) * 9.0))); }); double m3_65054 = ({ Value t145891 = get(K_65046, NM(166), SITE(97318)); (num(t145891) / num(add(z_65053, get(K_65046, NM(257), SITE(97319))))); }); Value P14_65055 = ({ const Value t145892[] = {K_65046, ({ const Value t145893 = K_65046; ({ const Value t145894[] = {({ Value t145895 = get(i_65047, NM(64), SITE(97320)); add(t145895, Value(((j_65052 - (n3_65051 / 2.0)) * 12.5))); }), z_65053}; invoke(t145893, NM(268), SITE(97321), t145894, uint32_t(2)); }); }), ({ Value t145899 = ({ const Value t145896 = K_65046; ({ const Value t145897[] = {Value(0.0), z_65053}; invoke(t145896, NM(269), SITE(97322), t145897, uint32_t(2)); }); }); add(t145899, Value((0.5 * std::sin(({ double t145898 = (num(get(K_65046, NM(105), SITE(97323))) * 0.9); (t145898 + (j_65052 * 2.0)); }))))); }), Value(m3_65054), get(T4_65048, NM(204), SITE(97324)), Value((less(({ const Value t145900[] = {Value(9.0)}; call(r_65049, undefined, t145900, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2078, undefined, t145892, uint32_t(6)); }); Value q2_65056 = ({ const Value t145901 = T4_65048; ({ const Value t145902[] = {({ Value t145904 = listed({listed({Value(134.0), Value(92.0), Value(62.0)}), listed({Value(116.0), Value(82.0), Value(60.0)}), listed({Value(92.0), Value(122.0), Value(118.0)}), listed({Value(150.0), Value(104.0), Value(70.0)})}); element(t145904, double(i32((num(({ const Value t145903[] = {Value((10.0 + j_65052))}; call(r_65049, undefined, t145903, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t145901, NM(206), SITE(97325), t145902, uint32_t(1)); }); });
(void)({ const double t145905 = 0.9; set(c2_65050, NM(144), Value(t145905), SITE(97326)); t145905; });
(void)({ const Value t145906[] = {K_65046, ({ const Value t145907 = P14_65055; ({ const Value t145908[] = {Value(0.0)}; invoke(t145907, NM(90), SITE(97327), t145908, uint32_t(1)); }); }), ({ const Value t145909 = P14_65055; ({ const Value t145910[] = {Value(0.0)}; invoke(t145909, NM(207), SITE(97328), t145910, uint32_t(1)); }); }), Value((9.0 * m3_65054)), Value((0.7 * m3_65054))}; call(G.mirrorOf_2125, undefined, t145906, uint32_t(5)); });
(void)({ const Value t145911 = P14_65055; ({ const Value t145912[] = {listed({listed({Value((-5.4)), Value(1.0)}), listed({Value((-4.6)), Value((-0.05)), Value((-3.0)), Value((-0.1))}), listed({Value(2.6), Value((-0.1))}), listed({Value(5.2), Value(0.3), Value(6.3), Value(3.4)}), listed({Value(5.9), Value(3.4)}), listed({Value(4.8), Value(1.3), Value(2.6), Value(0.95)}), listed({Value((-5.4)), Value(1.0)})}), q2_65056}; invoke(t145911, NM(461), SITE(97329), t145912, uint32_t(2)); }); });
(void)({ const Value t145913 = P14_65055; ({ const Value t145914[] = {listed({listed({listed({Value((-5.2)), Value(0.8)}), listed({Value(2.8), Value(0.75)}), listed({Value(5.0), Value(1.6)})})}), ({ const Value t145915 = T4_65048; ({ const Value t145916[] = {({ Value t145917 = listed({listed({Value(206.0), Value(74.0), Value(60.0)}), listed({Value(70.0), Value(122.0), Value(160.0)}), listed({Value(214.0), Value(176.0), Value(84.0)})}); element(t145917, Jmod(j_65052, 3.0)); })}; invoke(t145915, NM(206), SITE(97330), t145916, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * m3_65054)))}; invoke(t145913, NM(213), SITE(97331), t145914, uint32_t(3)); }); });
(void)({ const Value t145918 = P14_65055; ({ const Value t145919[] = {({ const Value t145920 = listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-1.4)), Value(0.0)}), listed({Value(0.8), Value(0.0)})}); ({ const Value t145921[] = {Value(function(w10599, "", 1, {}, 2))}; invoke(t145920, NM(41), SITE(97332), t145921, uint32_t(1)); }); }), ({ const Value t145922 = T4_65048; ({ const Value t145923[] = {listed({Value(150.0), Value(126.0), Value(94.0)})}; invoke(t145922, NM(206), SITE(97333), t145923, uint32_t(1)); }); }), Value(Jmax(1.0, (0.07 * m3_65054)))}; invoke(t145918, NM(213), SITE(97334), t145919, uint32_t(3)); }); });
(void)({ const Value t145924 = P14_65055; ({ const Value t145925[] = {listed({listed({Value((-3.9)), Value(2.25)}), listed({Value((-1.4)), Value(2.75), Value(1.4), Value(2.25)}), listed({Value(1.4), Value(2.4)}), listed({Value((-1.4)), Value(2.95), Value((-3.9)), Value(2.4)})}), ({ const Value t145926 = T4_65048; ({ const Value t145927[] = {({ Value t145929 = listed({listed({Value(206.0), Value(198.0), Value(176.0)}), listed({Value(84.0), Value(128.0), Value(152.0)}), listed({Value(190.0), Value(96.0), Value(72.0)})}); element(t145929, double(i32((num(({ const Value t145928[] = {Value((20.0 + j_65052))}; call(r_65049, undefined, t145928, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t145926, NM(206), SITE(97335), t145927, uint32_t(1)); }); })}; invoke(t145924, NM(461), SITE(97336), t145925, uint32_t(2)); }); });
(void)({ const Value t145930 = P14_65055; ({ const Value t145931[] = {listed({listed({listed({Value((-4.8)), Value(1.2)}), listed({Value((-9.2)), Value(0.1)})})}), get(T4_65048, NM(204), SITE(97337)), Value(1.1)}; invoke(t145930, NM(213), SITE(97338), t145931, uint32_t(3)); }); });
(void)({ const Value t145932 = P14_65055; ({ const Value t145933[] = {Value((-5.1)), Value(1.0), Value(0.8), Value(0.5), ({ const Value t145934 = T4_65048; ({ const Value t145935[] = {listed({Value(88.0), Value(92.0), Value(96.0)})}; invoke(t145934, NM(206), SITE(97339), t145935, uint32_t(1)); }); })}; invoke(t145932, NM(212), SITE(97340), t145933, uint32_t(5)); }); });
{ double e_65058 = 0.0;
for (; (e_65058 < 3.0); (e_65058 = (e_65058 + 1.0))) {
(void)({ const Value t145937 = P14_65055; ({ const Value t145938[] = {listed({listed({Value((5.8 - (e_65058 * 0.16))), Value((2.9 - (e_65058 * 0.34)))}), listed({Value(5.5), Value((2.3 - (e_65058 * 0.3))), Value((5.3 + (0.12 * std::sin(({ double t145940 = ({ double t145939 = (num(get(K_65046, NM(105), SITE(97341))) * 2.2); (t145939 + e_65058); }); (t145940 + j_65052); }))))), Value((1.7 - (e_65058 * 0.2)))}), listed({Value(5.6), Value((1.8 - (e_65058 * 0.2)))}), listed({Value((6.1 - (e_65058 * 0.16))), Value((2.9 - (e_65058 * 0.34)))})}), ({ const Value t145941 = T4_65048; ({ const Value t145942[] = {({ Value t145943 = listed({listed({Value(204.0), Value(58.0), Value(60.0)}), listed({Value(226.0), Value(186.0), Value(74.0)}), listed({Value(120.0), Value(152.0), Value(102.0)})}); element(t145943, e_65058); })}; invoke(t145941, NM(206), SITE(97342), t145942, uint32_t(1)); }); }), Value(false)}; invoke(t145937, NM(461), SITE(97343), t145938, uint32_t(3)); }); });
} }
if ((less(get(get(K_65046, NM(154), SITE(97344)), NM(189), SITE(97345)), Value(0.01), 1) && (Jmod(j_65052, 2.0) == 0.0))) {
(void)({ const Value t145944[] = {K_65046, P14_65055, listed({listed({Value((-1.2)), Value(2.1)})}), G.WARM12_2145, Value(0.8), Value(1.8)}; call(G.lampRow_2128, undefined, t145944, uint32_t(6)); });
}
}
} }
return undefined;
}
// function 72876
Value w10602(const Call& c) { (void)c;   const Value a2_65086 = c.fn->held_()[0];  Value __65087 = c[0]; Value e_65088 = c[1]; 
return listed({listed({add(Value((num(a2_65086) - 4.0)), e_65088), Value(0.15)}), listed({add(Value((num(a2_65086) - 4.0)), e_65088), Value(1.0)})});
}
// flowerbeds 73095
Value w10625(const Call& c) { Globals& G = *now_; (void)c;     Value K_65250 = c[0]; Value i_65251 = c[1]; Value T4_65252 = c[2]; 
const Value t146592 = T4_65252; needObject(t146592); Value r_65253 = get(t146592, NM(108), SITE(97695)); const Value t146593 = K_65250; needObject(t146593); Value c2_65254 = get(t146593, NM(110), SITE(97696)); Value L2_65255 = get(t146593, NM(154), SITE(97697));
{ double j_65256 = 7.0;
for (; (j_65256 >= 0.0); (j_65256 = (j_65256 - 1.0))) {
{
Value z_65257 = ({ Value t146595 = get(i_65251, NM(88), SITE(97698)); add(t146595, Value((j_65256 * 3.4))); }); double m3_65258 = ({ Value t146596 = get(K_65250, NM(166), SITE(97699)); (num(t146596) / num(add(z_65257, get(K_65250, NM(257), SITE(97700))))); }); Value y_65259 = add(({ const Value t146597 = K_65250; ({ const Value t146598[] = {({ Value t146601 = ({ const Value t146599 = get(K_65250, NM(63), SITE(97701)); ({ const Value t146600[] = {get(i_65251, NM(64), SITE(97702)), get(i_65251, NM(88), SITE(97703))}; invoke(t146599, NM(6), SITE(97704), t146600, uint32_t(2)); }); }); add(t146601, Value((j_65256 * 0.8))); }), z_65257}; invoke(t146597, NM(269), SITE(97705), t146598, uint32_t(2)); }); }), Value(1.0)); Value x02_65260 = ({ const Value t146602 = K_65250; ({ const Value t146603[] = {Value(({ double t146605 = (num(get(i_65251, NM(64), SITE(97706))) - 30.0); (t146605 + (3.0 * num(({ const Value t146604[] = {Value(j_65256)}; call(r_65253, undefined, t146604, uint32_t(1)); })))); })), z_65257}; invoke(t146602, NM(268), SITE(97707), t146603, uint32_t(2)); }); }); Value x12_65261 = ({ const Value t146606 = K_65250; ({ const Value t146607[] = {Value(({ Value t146609 = add(get(i_65251, NM(64), SITE(97708)), Value(30.0)); (num(t146609) - (3.0 * num(({ const Value t146608[] = {Value((j_65256 + 9.0))}; call(r_65253, undefined, t146608, uint32_t(1)); })))); })), z_65257}; invoke(t146606, NM(268), SITE(97709), t146607, uint32_t(2)); }); }); double h4_65262 = (1.0 * m3_65258); Value q2_65263 = ({ Value t146611 = listed({listed({Value(204.0), Value(70.0), Value(92.0)}), listed({Value(232.0), Value(190.0), Value(80.0)}), listed({Value(222.0), Value(220.0), Value(210.0)}), listed({Value(150.0), Value(96.0), Value(170.0)}), listed({Value(226.0), Value(128.0), Value(76.0)})}); element(t146611, Jmod(num(({ double t146610 = j_65256; add(Value(t146610), get(i_65251, NM(86), SITE(97710))); })), 5.0)); });
(void)({ const Value t146614 = ({ const Value t146612 = T4_65252; ({ const Value t146613[] = {listed({Value(92.0), Value(111.0), Value(67.0)})}; invoke(t146612, NM(206), SITE(97711), t146613, uint32_t(1)); }); }); set(c2_65254, NM(49), t146614, SITE(97712)); t146614; });
(void)({ const Value t146615 = c2_65254; ({ const Value t146616[] = {x02_65260, Value((num(y_65259) - (h4_65262 * 0.8))), Value((num(x12_65261) - num(x02_65260))), Value((h4_65262 * 0.9))}; invoke(t146615, NM(243), SITE(97713), t146616, uint32_t(4)); }); });
(void)({ const Value t146617 = c2_65254; invoke(t146617, NM(141), SITE(97714), nullptr, uint32_t(0)); });
{ double e_65264 = 0.0;
for (; (e_65264 < 46.0); (e_65264 = (e_65264 + 1.0))) {
{
Value x_65265 = ({ const Value t146619[] = {x02_65260, x12_65261, Value((({ double t146621 = e_65264; (t146621 + (0.3 * num(({ const Value t146620[] = {Value(j_65256), Value(e_65264)}; call(G.hash_29, undefined, t146620, uint32_t(2)); })))); }) / 46.0))}; call(G.mix_26, undefined, t146619, uint32_t(3)); });
(void)({ const Value t146622 = c2_65254; ({ const Value t146623[] = {add(x_65265, Value((0.5 * m3_65258))), Value((num(y_65259) - (h4_65262 * 0.85)))}; invoke(t146622, NM(148), SITE(97715), t146623, uint32_t(2)); }); });
(void)({ const Value t146624 = c2_65254; ({ const Value t146625[] = {x_65265, Value((num(y_65259) - (h4_65262 * 0.85))), Value((0.5 * m3_65258)), Value((0.22 * m3_65258)), Value(0.0), Value(0.0), Value(G.TAU39_2143)}; invoke(t146624, NM(142), SITE(97716), t146625, uint32_t(7)); }); });
}
} }
(void)({ const Value t146632 = ({ const Value t146626 = K_65250; ({ const Value t146627[] = {({ const Value t146628 = K_65250; ({ const Value t146629[] = {({ const Value t146630 = L2_65255; ({ const Value t146631[] = {q2_65263}; invoke(t146630, NM(237), SITE(97717), t146631, uint32_t(1)); }); }), get(L2_65255, NM(63), SITE(97718)), Value((0.2 + (0.3 * (1.0 - num(get(L2_65255, NM(231), SITE(97719)))))))}; invoke(t146628, NM(199), SITE(97720), t146629, uint32_t(3)); }); })}; invoke(t146626, NM(198), SITE(97721), t146627, uint32_t(1)); }); }); set(c2_65254, NM(49), t146632, SITE(97722)); t146632; });
(void)({ const Value t146633 = c2_65254; invoke(t146633, NM(143), SITE(97723), nullptr, uint32_t(0)); });
}
} }
if (less(get(L2_65255, NM(189), SITE(97724)), Value(0.6), 0)) {
{ double e_65266 = 0.0;
for (; (e_65266 < 3.0); (e_65266 = (e_65266 + 1.0))) {
(void)({ const Value t146635[] = {K_65250, Value(({ double t146636 = (num(get(i_65251, NM(64), SITE(97725))) - 14.0); (t146636 + (e_65266 * 13.0)); })), Value((num(get(i_65251, NM(88), SITE(97726))) - 0.8)), ({ Value t146637 = get(i_65251, NM(86), SITE(97727)); add(t146637, Value(e_65266)); }), made(SHAPE(3), {((e_65266 == 1.0) ? TX(51) : TX(615)), Value((truthy(double(i32(e_65266) & i32(1.0))) ? (-1.0) : 1.0))})}; call(G.farmer_2121, undefined, t146635, uint32_t(5)); });
} }
}
return undefined;
}
// steamworks 74470
Value w10725(const Call& c) { Globals& G = *now_; (void)c;     Value K_66022 = c[0]; Value i_66023 = c[1]; Value T4_66024 = c[2]; 
Value P14_66025 = ({ const Value t148652[] = {K_66022, T4_66024, ({ const Value t148653[] = {T4_66024}; call(G.flip_2189, undefined, t148653, uint32_t(1)); })}; call(G.P02_2186, undefined, t148652, uint32_t(3)); }); const Value t148654 = K_66022; needObject(t148654); Value c2_66026 = get(t148654, NM(110), SITE(98940)); Value L2_66027 = get(t148654, NM(154), SITE(98941)); Value time_66028 = get(t148654, NM(105), SITE(98942)); Value tin_66029 = ({ const Value t148655 = T4_66024; ({ const Value t148656[] = {listed({Value(206.0), Value(208.0), Value(202.0)})}; invoke(t148655, NM(206), SITE(98943), t148656, uint32_t(1)); }); }); Value pipe6_66030 = ({ const Value t148657 = T4_66024; ({ const Value t148658[] = {listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t148657, NM(206), SITE(98944), t148658, uint32_t(1)); }); });
(void)({ const Value t148659 = P14_66025; ({ const Value t148660[] = {Value((-24.0)), Value(0.0), Value(26.0), Value(9.0), tin_66029}; invoke(t148659, NM(212), SITE(98945), t148660, uint32_t(5)); }); });
(void)({ const Value t148661 = P14_66025; ({ const Value t148662[] = {Value((-24.0)), Value(8.0), Value(26.0), Value(1.4), ({ const Value t148663 = T4_66024; ({ const Value t148664[] = {listed({Value(74.0), Value(122.0), Value(110.0)})}; invoke(t148663, NM(206), SITE(98946), t148664, uint32_t(1)); }); })}; invoke(t148661, NM(212), SITE(98947), t148662, uint32_t(5)); }); });
{ double e_66031 = 0.0;
for (; (e_66031 < 5.0); (e_66031 = (e_66031 + 1.0))) {
(void)({ const Value t148666 = P14_66025; ({ const Value t148667[] = {Value(((-22.0) + (e_66031 * 5.0))), Value(3.0), Value(3.4), Value(1.6), ({ const Value t148668[] = {K_66022, Value((0.1 + (e_66031 * 0.17)))}; call(G.pane3_2077, undefined, t148668, uint32_t(2)); })}; invoke(t148666, NM(212), SITE(98948), t148667, uint32_t(5)); }); });
} }
{ double e_66032 = 0.0;
for (; (e_66032 < 5.0); (e_66032 = (e_66032 + 1.0))) {
{
double a2_66033 = (7.0 + (e_66032 * 6.4));
(void)({ const Value t148670 = P14_66025; ({ const Value t148671[] = {listed({listed({Value(a2_66033), Value(0.0)}), listed({Value((a2_66033 + 0.7)), Value(9.0)}), listed({Value((a2_66033 + 5.0)), Value(9.0)}), listed({Value((a2_66033 + 5.7)), Value(0.0)})}), ({ const Value t148672 = T4_66024; ({ const Value t148673[] = {listed({Value(176.0), Value(180.0), Value(176.0)})}; invoke(t148672, NM(206), SITE(98949), t148673, uint32_t(1)); }); })}; invoke(t148670, NM(211), SITE(98950), t148671, uint32_t(2)); }); });
{ double q2_66034 = 0.0;
for (; (q2_66034 < 6.0); (q2_66034 = (q2_66034 + 1.0))) {
{
Value u_66035 = ({ double t148675 = q2_66034; f47(time_66028, 0.1, t148675, Value(6.0), Value((e_66032 * 0.17))); });
(void)({ Value t148685 = ({ const Value t148676 = P14_66025; ({ const Value t148677[] = {Value(((a2_66033 + 2.8) + ((12.0 * num(u_66035)) * num(u_66035))))}; invoke(t148676, NM(90), SITE(98951), t148677, uint32_t(1)); }); }); Value t148686 = ({ const Value t148678 = P14_66025; ({ const Value t148679[] = {Value((9.6 + (18.0 * num(u_66035))))}; invoke(t148678, NM(207), SITE(98952), t148679, uint32_t(1)); }); }); double t148687 = ({ double t148680 = (1.6 + (6.0 * num(u_66035))); (t148680 * num(get(T4_66024, NM(200), SITE(98953)))); }); Value t148688 = ({ const Value t148681 = K_66022; ({ const Value t148682[] = {get(L2_66027, NM(246), SITE(98954)), G.WHITE14_2181, Value((0.3 + (0.4 * num(get(L2_66027, NM(231), SITE(98955))))))}; invoke(t148681, NM(199), SITE(98956), t148682, uint32_t(3)); }); }); double t148689 = ({ double t148684 = (0.5 * (1.0 - num(u_66035))); (t148684 * num(({ const Value t148683[] = {u_66035, Value(0.0), Value(0.08)}; call(G.ease_28, undefined, t148683, uint32_t(3)); }))); }); f55(c2_66026, t148685, t148686, t148687, t148688, Value(t148689), Value(q2_66034)); });
}
} }
}
} }
(void)({ const Value t148690 = P14_66025; ({ const Value t148691[] = {listed({listed({listed({Value((-24.0)), Value(2.0)}), listed({Value((-34.0)), Value(2.0)}), listed({Value((-34.0)), Value(5.0)}), listed({Value((-42.0)), Value(5.0)}), listed({Value((-42.0)), Value(2.0)}), listed({Value((-70.0)), Value(2.0)})}), listed({listed({Value((-24.0)), Value(3.2)}), listed({Value((-33.0)), Value(3.2)}), listed({Value((-33.0)), Value(6.2)}), listed({Value((-43.4)), Value(6.2)}), listed({Value((-43.4)), Value(3.2)}), listed({Value((-70.0)), Value(3.2)})})}), pipe6_66030, Value(Jmax(1.4, (0.8 * num(get(T4_66024, NM(200), SITE(98957))))))}; invoke(t148690, NM(213), SITE(98958), t148691, uint32_t(3)); }); });
(void)({ const Value t148692 = P14_66025; ({ const Value t148693[] = {({ const Value t148694 = global(NM(136), SITE(98959)); ({ const Value t148695[] = {made(SHAPE(10), {Value(6.0)}), Value(function(w10726, "", 2, {}, 2))}; invoke(t148694, NM(80), SITE(98960), t148695, uint32_t(2)); }); }), ({ const Value t148696 = T4_66024; ({ const Value t148697[] = {listed({Value(140.0), Value(140.0), Value(136.0)})}; invoke(t148696, NM(206), SITE(98961), t148697, uint32_t(1)); }); }), Value(1.0)}; invoke(t148692, NM(213), SITE(98962), t148693, uint32_t(3)); }); });
if (less(get(L2_66027, NM(189), SITE(98963)), Value(0.01), 1)) {
(void)({ const Value t148698[] = {K_66022, P14_66025, listed({listed({Value((-22.0)), Value(9.6)}), listed({Value(2.0), Value(9.6)}), listed({Value(38.0), Value(9.4)})}), listed({Value(236.0), Value(238.0), Value(224.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_2128, undefined, t148698, uint32_t(6)); });
}
return undefined;
}
// species 75882
Value w10849(const Call& c) { (void)c;     Value r_66720 = c[0]; 
return (less(r_66720, Value(0.8), 0) ? listed({TX(1724), Value(0.4), Value(0.9)}) : listed({TX(97), Value(0.5), Value(1.6)}));
}
// roof4 76951
Value f10934(double a2_66966, double y_66967, double h4_66968, double k_66969, Value P14_66953, Value red_66957, Value rim4_66958, Value T4_66952, Value gold_66956) { 
(void)({ const Value t151233 = P14_66953; ({ const Value t151234[] = {listed({listed({Value((-a2_66966)), Value(y_66967)}), listed({Value(((-a2_66966) + (h4_66968 * k_66969))), Value((y_66967 + h4_66968))}), listed({Value((a2_66966 - (h4_66968 * k_66969))), Value((y_66967 + h4_66968))}), listed({Value(a2_66966), Value(y_66967)})}), red_66957}; invoke(t151233, NM(211), SITE(100453), t151234, uint32_t(2)); }); });
(void)({ const Value t151235 = P14_66953; ({ const Value t151236[] = {listed({listed({listed({Value(((-a2_66966) + 0.3)), Value((y_66967 + 0.35))}), listed({Value((a2_66966 - 0.3)), Value((y_66967 + 0.35))})})}), rim4_66958, Value(Jmax(1.4, (0.5 * num(get(T4_66952, NM(200), SITE(100454))))))}; invoke(t151235, NM(213), SITE(100455), t151236, uint32_t(3)); }); });
for (Walk t151237(listed({Value((-1.0)), Value(1.0)})); t151237.next();) { Value d_66970 = t151237.now();
(void)({ const Value t151238 = P14_66953; ({ const Value t151239[] = {listed({listed({Value((num(d_66970) * (a2_66966 - 0.3))), Value(y_66967)}), listed({Value((num(d_66970) * (a2_66966 + 1.2))), Value((y_66967 + 0.2)), Value((num(d_66970) * (a2_66966 + 1.7))), Value((y_66967 + 2.2))})}), null, gold_66956, Value(Jmax(1.4, (0.24 * num(get(T4_66952, NM(200), SITE(100456))))))}; invoke(t151238, NM(461), SITE(100457), t151239, uint32_t(4)); }); });
}
return undefined;
}
// function 77013
Value w10941(const Call& c) { (void)c;     Value e_67007 = c[0]; 
return Value(less(get(e_67007, NM(189), SITE(100486)), Value(0.4), 1));
}
// species 77141
Value w10964(const Call& c) { (void)c;     Value r_67090 = c[0]; 
return (less(r_67090, Value(0.34), 0) ? listed({TX(7034), Value(7.0), Value(13.0)}) : (less(r_67090, Value(0.5), 0) ? listed({TX(7671), Value(7.0), Value(12.0)}) : (less(r_67090, Value(0.72), 0) ? listed({TX(1026), Value(2.6), Value(4.6)}) : (less(r_67090, Value(0.84), 0) ? listed({TX(7672), Value(6.0), Value(11.0)}) : listed({TX(7673), Value(8.0), Value(14.0)})))));
}
// species 77561
Value w10977(const Call& c) { (void)c;     Value r_67104 = c[0]; 
return (less(r_67104, Value(0.5), 0) ? listed({TX(7034), Value(7.0), Value(12.0)}) : (less(r_67104, Value(0.7), 0) ? listed({TX(1026), Value(2.4), Value(4.0)}) : listed({TX(7673), Value(7.0), Value(12.0)})));
}
// wave 78646
double f11047(double q2_67458, Value time_67440) { 
return (0.35 * std::sin(((q2_67458 * 0.5) + (num(time_67440) * 5.0))));
}
// function 78932
Value w11073(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_67666 = c.fn->held_()[0]; const Value w_67667 = c.fn->held_()[1]; const Value h4_67668 = c.fn->held_()[2];  Value u_67669 = c[0]; 
return listed({listed({Value((num(a2_67666) - (num(w_67667) * num(({ const Value t152936[] = {Value(0.6), Value(0.16), u_67669}; call(G.mix_26, undefined, t152936, uint32_t(3)); }))))), Value((num(({ const Value t152937[] = {Value(2.6), Value(5.6), u_67669}; call(G.mix_26, undefined, t152937, uint32_t(3)); })) * num(h4_67668)))}), listed({add(a2_67666, Value((num(w_67667) * num(({ const Value t152938[] = {Value(0.6), Value(0.16), u_67669}; call(G.mix_26, undefined, t152938, uint32_t(3)); }))))), Value((num(({ const Value t152939[] = {Value(2.6), Value(5.6), u_67669}; call(G.mix_26, undefined, t152939, uint32_t(3)); })) * num(h4_67668)))})});
}
// tarpon 79598
Value w11131(const Call& c) { Globals& G = *now_; (void)c;     Value K_68133 = c[0]; Value q2_68134 = c[1]; Value T4_68135 = c[2]; 
double t_68136 = Jmod(num(({ double t154394 = (num(get(K_68133, NM(105), SITE(102312))) * 0.16); add(Value(t154394), ({ const Value t154392 = T4_68135; ({ const Value t154393[] = {Value(1.0)}; invoke(t154392, NM(108), SITE(102313), t154393, uint32_t(1)); }); })); })), 1.0); double u_68137 = (t_68136 / 0.13);
if ((u_68137 > 1.0)) {
return undefined;
}
Value z_68138 = get(q2_68134, NM(88), SITE(102314)); double m3_68139 = ({ Value t154395 = get(K_68133, NM(166), SITE(102315)); (num(t154395) / num(add(z_68138, get(K_68133, NM(257), SITE(102316))))); }); const Value t154396 = K_68133; needObject(t154396); Value c2_68140 = get(t154396, NM(110), SITE(102317)); Value x_68141 = ({ const Value t154397 = K_68133; ({ const Value t154398[] = {add(get(q2_68134, NM(64), SITE(102318)), Value((u_68137 * 2.0))), z_68138}; invoke(t154397, NM(268), SITE(102319), t154398, uint32_t(2)); }); }); Value y_68142 = ({ const Value t154399 = K_68133; ({ const Value t154400[] = {Value(0.0), z_68138}; invoke(t154399, NM(269), SITE(102320), t154400, uint32_t(2)); }); });
(void)({ const Value t154401 = c2_68140; invoke(t154401, NM(54), SITE(102321), nullptr, uint32_t(0)); });
(void)({ const Value t154402 = c2_68140; invoke(t154402, NM(141), SITE(102322), nullptr, uint32_t(0)); });
(void)({ const Value t154403 = c2_68140; ({ const Value t154404[] = {Value((num(x_68141) - 60.0)), Value((num(y_68142) - 90.0)), Value(120.0), Value(90.0)}; invoke(t154403, NM(235), SITE(102323), t154404, uint32_t(4)); }); });
(void)({ const Value t154405 = c2_68140; invoke(t154405, NM(262), SITE(102324), nullptr, uint32_t(0)); });
(void)({ const Value t154406 = c2_68140; ({ const Value t154407[] = {x_68141, Value((num(y_68142) - (((std::sin((M_PI * u_68137)) * 1.7) - 0.3) * m3_68139)))}; invoke(t154406, NM(165), SITE(102325), t154407, uint32_t(2)); }); });
(void)({ const Value t154408 = c2_68140; ({ const Value t154409[] = {Value(((-1.1) * std::cos((M_PI * u_68137))))}; invoke(t154408, NM(531), SITE(102326), t154409, uint32_t(1)); }); });
Value P14_68143 = ({ const Value t154410[] = {K_68133, Value(0.0), Value(0.0), Value(m3_68139), get(T4_68135, NM(205), SITE(102327))}; call(G.pen5_2078, undefined, t154410, uint32_t(5)); });
(void)({ const Value t154411 = P14_68143; ({ const Value t154412[] = {listed({listed({Value((-0.9)), Value(0.0)}), listed({Value((-1.25)), Value(0.34)}), listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.25)), Value((-0.34))}), listed({Value((-0.9)), Value(0.0)}), listed({Value(0.0), Value((-0.42)), Value(0.9), Value(0.0)}), listed({Value(0.0), Value(0.42), Value((-0.9)), Value(0.0)})}), ({ const Value t154413 = T4_68135; ({ const Value t154414[] = {listed({Value(206.0), Value(214.0), Value(212.0)})}; invoke(t154413, NM(143), SITE(102328), t154414, uint32_t(1)); }); })}; invoke(t154411, NM(461), SITE(102329), t154412, uint32_t(2)); }); });
(void)({ const Value t154415 = c2_68140; invoke(t154415, NM(61), SITE(102330), nullptr, uint32_t(0)); });
(void)({ Value t154419 = get(K_68133, NM(110), SITE(102334)); ({ const Value t154418 = ({ const Value t154416 = K_68133; ({ const Value t154417[] = {G.WHITE15_2304, Value((0.5 * num(get(get(K_68133, NM(154), SITE(102331)), NM(231), SITE(102332)))))}; invoke(t154416, NM(198), SITE(102333), t154417, uint32_t(2)); }); }); set(t154419, NM(49), t154418, SITE(102335)); t154418; }); });
(void)({ const Value t154420 = get(K_68133, NM(110), SITE(102336)); ({ const Value t154421[] = {Value((num(x_68141) - m3_68139)), Value((num(y_68142) - 1.0)), Value((2.0 * m3_68139)), Value(1.4)}; invoke(t154420, NM(243), SITE(102337), t154421, uint32_t(4)); }); });
return undefined;
}
// ibis 79801
Value w11157(const Call& c) { (void)c;     Value K_68296 = c[0]; Value q2_68297 = c[1]; Value T4_68298 = c[2]; 
double n3_68299 = (4.0 + double(i32((num(({ const Value t154885 = T4_68298; ({ const Value t154886[] = {Value(1.0)}; invoke(t154885, NM(108), SITE(102652), t154886, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); double dir_68300 = (less(({ const Value t154887 = T4_68298; ({ const Value t154888[] = {Value(2.0)}; invoke(t154887, NM(108), SITE(102653), t154888, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ double j_68301 = 0.0;
for (; (j_68301 < n3_68299); (j_68301 = (j_68301 + 1.0))) {
(void)({ const Value t154890 = K_68296; ({ const Value t154891[] = {TX(553), ({ Value t154897 = ({ Value t154894 = ({ Value t154892 = get(q2_68297, NM(64), SITE(102654)); add(t154892, Value(((j_68301 - (n3_68299 / 2.0)) * 0.8))); }); add(t154894, Value(((dir_68300 * 0.3) * std::sin(({ double t154893 = (num(get(K_68296, NM(105), SITE(102655))) * 0.4); (t154893 + j_68301); }))))); }); add(t154897, Value((0.4 * num(({ const Value t154895 = T4_68298; ({ const Value t154896[] = {Value((30.0 + j_68301))}; invoke(t154895, NM(108), SITE(102656), t154896, uint32_t(1)); }); }))))); }), ({ Value t154900 = get(q2_68297, NM(88), SITE(102657)); add(t154900, Value((1.6 * num(({ const Value t154898 = T4_68298; ({ const Value t154899[] = {Value((10.0 + j_68301))}; invoke(t154898, NM(108), SITE(102658), t154899, uint32_t(1)); }); }))))); }), made(SHAPE(1529), {Value(dir_68300), (less(({ const Value t154901 = T4_68298; ({ const Value t154902[] = {Value((20.0 + j_68301))}; invoke(t154901, NM(108), SITE(102659), t154902, uint32_t(1)); }); }), Value(0.8), 0) ? TX(7843) : TX(7844))})}; invoke(t154890, NM(926), SITE(102660), t154891, uint32_t(4)); }); });
} }
return undefined;
}
// roosters 79883
Value w11166(const Call& c) { Globals& G = *now_; (void)c;     Value K_68366 = c[0]; Value q2_68367 = c[1]; Value T4_68368 = c[2]; 
Value f3_68369 = get(T4_68368, NM(143), SITE(102806));
{ double j_68370 = 0.0;
for (; (j_68370 < 5.0); (j_68370 = (j_68370 + 1.0))) {
{
Value X_68371 = ({ Value t155112 = ({ Value t155110 = get(q2_68367, NM(64), SITE(102807)); add(t155110, Value(((num(({ const Value t155108 = T4_68368; ({ const Value t155109[] = {Value(j_68370)}; invoke(t155108, NM(108), SITE(102808), t155109, uint32_t(1)); }); })) - 0.5) * 7.0))); }); add(t155112, Value((0.4 * std::sin(({ double t155111 = (num(get(K_68366, NM(105), SITE(102809))) * 0.7); (t155111 + (j_68370 * 2.0)); }))))); }); const Value t155114 = listOf(({ const Value t155113[] = {K_68366, X_68371, get(q2_68367, NM(88), SITE(102810))}; call(G.foot4_2120, undefined, t155113, uint32_t(3)); })); Value x_68372 = element(t155114, 0.0); Value y_68373 = element(t155114, 1.0); Value m3_68374 = element(t155114, 2.0); Value P14_68375 = ({ const Value t155115[] = {K_68366, x_68372, y_68373, m3_68374, get(T4_68368, NM(205), SITE(102811)), Value((less(({ const Value t155116 = T4_68368; ({ const Value t155117[] = {Value((10.0 + j_68370))}; invoke(t155116, NM(108), SITE(102812), t155117, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2078, undefined, t155115, uint32_t(6)); }); double k_68376 = (truthy(j_68370) ? 0.8 : 1.15); double peck_68377 = (truthy(({ const double t155119 = j_68370; !truthy(t155119) ? Value(t155119) : Value((std::sin(({ double t155118 = (num(get(K_68366, NM(105), SITE(102813))) * 2.2); (t155118 + j_68370); })) > 0.4)); })) ? 0.16 : 0.0);

(void)({ const Value t155120 = P14_68375; ({ const Value t155121[] = {listed({f11167(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.18)})}), k_68376), f11167(listed({listed({Value(0.07), Value(0.0)}), listed({Value(0.07), Value(0.18)})}), k_68376)}), ({ const Value t155122[] = {listed({Value(214.0), Value(160.0), Value(70.0)})}; call(f3_68369, undefined, t155122, uint32_t(1)); }), Value(1.0)}; invoke(t155120, NM(213), SITE(102814), t155121, uint32_t(3)); }); });
(void)({ const Value t155123 = P14_68375; ({ const Value t155124[] = {f11167(listed({listed({Value((-0.26)), Value(0.3)}), listed({Value((-0.1)), Value(0.1), Value(0.1), Value(0.16)}), listed({Value(0.24), Value(0.26), Value(0.2), Value((0.42 - peck_68377))}), listed({Value(0.26), Value((0.54 - peck_68377))}), listed({Value(0.36), Value((0.48 - peck_68377))}), listed({Value(0.28), Value((0.6 - peck_68377))}), listed({Value(0.14), Value((0.62 - peck_68377)), Value(0.1), Value(0.42)}), listed({Value(0.0), Value(0.34), Value((-0.26)), Value(0.3)})}), k_68376), ({ const Value t155125[] = {(truthy(j_68370) ? listed({Value(176.0), Value(128.0), Value(82.0)}) : listed({Value(168.0), Value(78.0), Value(44.0)}))}; call(f3_68369, undefined, t155125, uint32_t(1)); }), Value(less(m3_68374, Value(5.0), 1))}; invoke(t155123, NM(461), SITE(102815), t155124, uint32_t(3)); }); });
if (!truthy(j_68370)) {
(void)({ const Value t155126 = P14_68375; ({ const Value t155127[] = {f11167(listed({listed({Value((-0.2)), Value(0.3)}), listed({Value((-0.5)), Value(0.4), Value((-0.44)), Value(0.7)}), listed({Value((-0.3)), Value(0.72), Value((-0.12)), Value(0.4)})}), k_68376), ({ const Value t155128[] = {listed({Value(44.0), Value(78.0), Value(74.0)})}; call(f3_68369, undefined, t155128, uint32_t(1)); })}; invoke(t155126, NM(461), SITE(102816), t155127, uint32_t(2)); }); });
}
(void)({ const Value t155129 = P14_68375; ({ const Value t155130[] = {listed({f11167(listed({listed({Value(0.2), Value((0.62 - peck_68377))}), listed({Value(0.28), Value((0.66 - peck_68377))})}), k_68376)}), ({ const Value t155131[] = {listed({Value(204.0), Value(52.0), Value(46.0)})}; call(f3_68369, undefined, t155131, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(m3_68374))))}; invoke(t155129, NM(213), SITE(102817), t155130, uint32_t(3)); }); });
}
} }
return undefined;
}
// cabin 80947
Value w11216(const Call& c) { Globals& G = *now_; (void)c;     Value K_68597 = c[0]; Value P14_68598 = c[1]; Value a2_68599 = c[2]; Value y_68600 = c[3]; Value w_68601 = c[4]; Value h4_68602 = c[5]; Value wall4_68603 = c[6]; Value roof4_68604 = c[7]; Value i_68605 = c[8]; Value t155609 = c[9]; if (t155609.undef()) t155609 = Value(object()); Value o_68606 = t155609; 
(void)({ const Value t155610 = P14_68598; ({ const Value t155611[] = {a2_68599, y_68600, w_68601, h4_68602, wall4_68603}; invoke(t155610, NM(212), SITE(103101), t155611, uint32_t(5)); }); });
if (truthy(get(o_68606, NM(523), SITE(103102)))) {
(void)({ const Value t155612 = P14_68598; ({ const Value t155613[] = {listed({listed({Value((num(a2_68599) - 0.6)), Value((num(add(y_68600, h4_68602)) - 0.1))}), listed({add(a2_68599, Value((num(w_68601) * 0.24))), ({ Value t155614 = add(y_68600, h4_68602); add(t155614, get(o_68606, NM(523), SITE(103103))); })}), listed({add(a2_68599, Value((num(w_68601) * 0.76))), ({ Value t155615 = add(y_68600, h4_68602); add(t155615, get(o_68606, NM(523), SITE(103104))); })}), listed({add(add(a2_68599, w_68601), Value(0.6)), Value((num(add(y_68600, h4_68602)) - 0.1))})}), roof4_68604}; invoke(t155612, NM(211), SITE(103105), t155613, uint32_t(2)); }); });
} else {
(void)({ const Value t155616 = P14_68598; ({ const Value t155617[] = {listed({listed({Value((num(a2_68599) - 0.6)), Value((num(add(y_68600, h4_68602)) - 0.1))}), listed({add(a2_68599, Value((num(w_68601) / 2.0))), ({ Value t155619 = add(y_68600, h4_68602); add(t155619, ({ const Value t155618 = get(o_68606, NM(616), SITE(103106)); truthy(t155618) ? t155618 : Value(2.4); })); })}), listed({add(add(a2_68599, w_68601), Value(0.6)), Value((num(add(y_68600, h4_68602)) - 0.1))})}), roof4_68604}; invoke(t155616, NM(211), SITE(103107), t155617, uint32_t(2)); }); });
}
{ double e_68607 = 0.0;
for (; ({ double t155622 = e_68607; less(Value(t155622), ({ const Value t155621 = get(o_68606, NM(97), SITE(103108)); truthy(t155621) ? t155621 : Value(2.0); }), 0); }); (e_68607 = (e_68607 + 1.0))) {
(void)({ const Value t155623 = P14_68598; ({ const Value t155624[] = {Value((num(add(a2_68599, Value(({ double t155626 = (num(w_68601) * (e_68607 + 0.5)); (t155626 / num(({ const Value t155625 = get(o_68606, NM(97), SITE(103109)); truthy(t155625) ? t155625 : Value(2.0); }))); })))) - 0.6)), add(y_68600, Value((num(h4_68602) * 0.32))), Value(1.2), Value((num(h4_68602) * 0.42)), ({ const Value t155627[] = {K_68597, ({ const Value t155628[] = {i_68605, Value(e_68607), Value(double(i32((num(a2_68599) * 3.0)) | i32(0.0)))}; call(G.hash_29, undefined, t155628, uint32_t(3)); })}; call(G.pane3_2077, undefined, t155627, uint32_t(2)); })}; invoke(t155623, NM(212), SITE(103110), t155624, uint32_t(5)); }); });
} }
return undefined;
}
// function 81135
Value w11235(const Call& c) { Globals& G = *now_; (void)c;     Value __68750 = c[0]; Value e_68751 = c[1]; 
double a2_68752 = ({ double t156105 = (num(e_68751) / 10.0); (t156105 * G.TAU42_2370); });
return listed({listed({Value(((-14.0) + (std::cos(a2_68752) * 1.3))), Value((2.0 + (std::sin(a2_68752) * 1.3)))}), listed({Value(((-14.0) + (std::cos(a2_68752) * 1.65))), Value((2.0 + (std::sin(a2_68752) * 1.65)))})});
}
// regions8 82751
Value w11399(const Call& c) { Globals& G = *now_; (void)c;     Value base9_69796 = c[0]; Value deco_69797 = c[1]; 
return made(SHAPE(1735), {({ Obj* t159382 = object(42); copyInto(t159382, base9_69796); t159382->put(NM(18), TX(7898)); t159382->put(NM(1397), listed({Value(150.0), Value(140.0), Value(126.0)})); t159382->put(NM(401), Value(5.4)); t159382->put(NM(24), Value(4000.0)); t159382->put(NM(454), Value(0.4)); t159382->put(NM(376), listed({Value(360.0), Value(480.0)})); t159382->put(NM(455), Value(0.3)); t159382->put(NM(260), Value(3.0)); t159382->put(NM(394), Value(60.0)); t159382->put(NM(395), Value(28.0)); t159382->put(NM(108), listed({Value(900.0), Value(3400.0)})); t159382->put(NM(416), Value(0.75)); t159382->put(NM(420), Value(5.0)); t159382->put(NM(245), Value(3.0)); t159382->put(NM(391), listed({TX(40)})); t159382->put(NM(79), Value(true)); t159382->put(NM(14), Value(2.2)); t159382->put(NM(460), Value(9.0)); t159382->put(NM(562), TX(144)); t159382->put(NM(444), Value(false)); t159382->put(NM(436), listed({Value(900.0), Value(1300.0)})); t159382->put(NM(439), Value(true)); t159382->put(NM(2861), Value(true)); t159382->put(NM(400), made(SHAPE(1008), {Value(0.0)})); t159382->put(NM(402), Value(4.0)); t159382->put(NM(441), Value(false)); t159382->put(NM(442), Value(true)); t159382->put(NM(1768), G.city_2435); t159382->put(NM(428), Value(array())); t159382->put(NM(1273), Value(0.0)); t159382->put(NM(2862), Value(1.0)); t159382->put(NM(434), listed({listed({TX(7899), Value(62.0), Value(62.0), Value(1.0)}), listed({TX(7900), Value(63.0), Value(63.0), Value(1.0)}), listed({TX(7901), Value(1900.0), Value(4200.0)}), listed({TX(7902), Value(330.0), Value(520.0)}), listed({TX(6776), Value(62.0), Value(62.0), Value(1.0)}), listed({TX(7903), Value(420.0), Value(800.0)}), listed({TX(7904), Value(380.0), Value(700.0)})})); t159382->put(NM(342), listed({Value(156.0), Value(150.0), Value(118.0)})); t159382->put(NM(829), listed({listed({Value(150.0), Value(148.0), Value(112.0)})})); t159382->put(NM(63), listed({Value(0.002), Value(8.0)})); t159382->put(NM(871), Value(0.0)); t159382->put(NM(62), Value(0.0)); t159382->put(NM(872), get(deco_69797, NM(872), SITE(105147))); t159382->put(NM(470), listed({listed({TX(6032), Value(5.0)}), listed({TX(7905), Value(3.0)}), listed({TX(6354), Value(0.8)}), listed({TX(6033), Value(1.0)}), listed({TX(7042), Value(0.5)})})); t159382->put(NM(1114), listed({listed({TX(7906), Value(4.0), Value(0.0), Value(0.0), Value(0.0), G.ok_2451}), listed({TX(808), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.ok_2451}), listed({TX(7907), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.ok_2451}), listed({TX(7908), Value(2.4), Value(0.0), Value(0.0), Value(0.0), Value(function(w11400, "", 1, {}, 2))}), listed({TX(7909), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day14_2450}), listed({TX(7910), Value(1.6), Value(0.0), Value(0.0), Value(0.0)}), listed({TX(7911), Value(2.0), Value(0.0), Value(0.0), Value(0.0)}), listed({TX(7912), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day14_2450}), listed({TX(7913), Value(0.8), Value(0.0), Value(0.0), Value(0.0)})})); t159382->put(NM(1413), listed({listed({TX(7914), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7915), Value(1.0), Value(0.0), Value(0.0), Value(0.0)})})); Value{t159382}; })});
}
// glass 84036
Value w11489(const Call& c) { Globals& G = *now_; (void)c;     Value c2_69989 = c[0]; const Value t159594 = c[1]; needObject(t159594); Value put5_69990 = get(t159594, NM(427), SITE(105336)); Value r_69991 = get(t159594, NM(108), SITE(105337)); Value name_69992 = get(t159594, NM(18), SITE(105338)); Value fuel2_69993 = get(t159594, NM(420), SITE(105339)); Value seed2_69994 = get(t159594, NM(86), SITE(105340)); 
double R3_69995 = ({ Value t159598 = ({ const Value t159595[] = {Value((((num(get(c2_69989, NM(154), SITE(105341))) - 1000.0) / 2.0) / 0.955)), Value(760.0), Value(1500.0)}; call(G.clamp_25, undefined, t159595, uint32_t(3)); }); (num(t159598) * num(({ const Value t159596[] = {Value(0.7), Value(1.0), ({ const Value t159597[] = {seed2_69994, Value(7010.0), get(c2_69989, NM(1), SITE(105342))}; call(G.hash_29, undefined, t159597, uint32_t(3)); })}; call(G.mix_26, undefined, t159596, uint32_t(3)); }))); }); double zc_69996 = (0.3 * R3_69995); double half5_69997 = std::sqrt(((R3_69995 * R3_69995) - Jpow((zc_69996 - 31.0), 2.0))); double cx_69998 = (num(get(c2_69989, NM(154), SITE(105343))) / 2.0);
(void)({ const Value t159599[] = {TX(40), Value(((cx_69998 - half5_69997) + 98.0)), made(SHAPE(1740), {TX(26), Value((num(add(add(get(c2_69989, NM(78), SITE(105344)), Value(cx_69998)), Value(half5_69997))) - 98.0)), Value(true)})}; call(put5_69990, undefined, t159599, uint32_t(3)); });
Value d_69999 = ({ const Value t159600[] = {TX(158), Value((cx_69998 - half5_69997)), made(SHAPE(1741), {Value((2.0 * half5_69997)), add(add(get(c2_69989, NM(78), SITE(105345)), Value(cx_69998)), Value(half5_69997)), add(get(c2_69989, NM(78), SITE(105346)), Value(cx_69998)), Value(zc_69996), Value(R3_69995), Value((0.36 * R3_69995)), Value(half5_69997), call(name_69992, undefined, nullptr, uint32_t(0)), Value(std::floor((1000000.0 * num(({ const Value t159601[] = {seed2_69994, Value(7003.0), get(c2_69989, NM(1), SITE(105347))}; call(G.hash_29, undefined, t159601, uint32_t(3)); })))))})}; call(put5_69990, undefined, t159600, uint32_t(3)); });
(void)({ Value t159605 = ({ const Value t159602 = get(c2_69989, NM(419), SITE(105349)); ({ const Value t159603[] = {Value(function(w11490, "", 1, {}, 2))}; invoke(t159602, NM(332), SITE(105350), t159603, uint32_t(1)); }); }); ({ const Value t159604 = get(d_69999, NM(18), SITE(105348)); set(t159605, NM(18), t159604, SITE(105351)); t159604; }); });
(void)({ const Value t159606 = d_69999; set(c2_69989, NM(823), t159606, SITE(105352)); t159606; });
(void)({ const Value t159607 = f2909(d_69999, TX(1400)); set(d_69999, NM(2864), t159607, SITE(105353)); t159607; });
for (Walk t159608(listed({listed({Value(0.0), Value(((cx_69998 - half5_69997) - 1250.0))}), listed({Value(1.0), Value(((cx_69998 + half5_69997) + 1250.0))})})); t159608.next();) { const Value t159609 = listOf(t159608.now()); Value i_70001 = element(t159609, 0.0); Value x_70002 = element(t159609, 1.0);
if ((less(x_70002, Value(120.0), 1) && less(x_70002, Value((num(get(c2_69989, NM(154), SITE(105354))) - 60.0)), 0))) {
{
Value what_70003 = (truthy(i_70001) ? ({ Value t159611 = listed({TX(7967), TX(7968), TX(7041)}); element(t159611, double(i32((num(({ const Value t159610[] = {seed2_69994, Value(7015.0), get(c2_69989, NM(1), SITE(105355))}; call(G.hash_29, undefined, t159610, uint32_t(3)); })) * 3.0)) | i32(0.0))); }) : TX(7969));
(void)({ const Value t159612[] = {TX(165), x_70002, made(SHAPE(47), {what_70003, Value((truthy(i_70001) ? 120.0 : (2300.0 + (900.0 * num(({ const Value t159613[] = {seed2_69994, Value(7014.0), get(c2_69989, NM(1), SITE(105356))}; call(G.hash_29, undefined, t159613, uint32_t(3)); })))))), Value(std::floor((1000000.0 * num(({ const Value t159614[] = {seed2_69994, add(Value(7016.0), i_70001), get(c2_69989, NM(1), SITE(105357))}; call(G.hash_29, undefined, t159614, uint32_t(3)); }))))), TX(26)})}; call(put5_69990, undefined, t159612, uint32_t(3)); });
}
}
}
(void)({ const Value t159615[] = {Value((cx_69998 + ({ double t159617 = ((less(call(r_69991, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0) * half5_69997); (t159617 * num(({ const Value t159616[] = {Value(0.34), Value(0.55), call(r_69991, undefined, nullptr, uint32_t(0))}; call(G.mix_26, undefined, t159616, uint32_t(3)); }))); }))), TX(1400)}; call(fuel2_69993, undefined, t159615, uint32_t(2)); });
return d_69999;
}
// football 85196
Value w11637(const Call& c) { Globals& G = *now_; (void)c;     Value E2_70736 = c[0]; 
(void)({ const Value t161174 = E2_70736; ({ const Value t161175[] = {TX(8012), Value(9.2), Value(0.0), Value(7.4), Value(2.7)}; invoke(t161174, NM(427), SITE(106145), t161175, uint32_t(5)); }); });
(void)({ Value t161179 = get(get(E2_70736, NM(968), SITE(106147)), NM(110), SITE(106148)); ({ const Value t161178 = ({ const Value t161176 = E2_70736; ({ const Value t161177[] = {listed({Value(232.0), Value(236.0), Value(224.0)})}; invoke(t161176, NM(156), SITE(106146), t161177, uint32_t(1)); }); }); set(t161179, NM(140), t161178, SITE(106149)); t161178; }); });
if (less(get(E2_70736, NM(903), SITE(106150)), Value(0.25), 0)) {
return undefined;
}
double t_70737 = (num(get(E2_70736, NM(104), SITE(106151))) * 0.5); double bx2_70738 = ((6.0 * std::sin((t_70737 * 0.9))) + (1.5 * std::sin((t_70737 * 2.3)))); Value b_70739 = ({ const Value t161180[] = {get(E2_70736, NM(104), SITE(106152)), Value(1.7)}; call(G.flight2_2561, undefined, t161180, uint32_t(2)); });
{ double k_70740 = 0.0;
for (; (k_70740 < 7.0); (k_70740 = (k_70740 + 1.0))) {
{
double T4_70741 = ((t_70737 - 0.25) - (0.13 * k_70740)); Value x_70742 = ((k_70740 == 6.0) ? Value((8.8 + (0.5 * std::sin(t_70737)))) : ({ const Value t161182[] = {Value(({ double t161183 = (((6.0 * std::sin((T4_70741 * 0.9))) + (1.5 * std::sin((T4_70741 * 2.3)))) * (0.6 + (0.1 * k_70740))); (t161183 + ((k_70740 - 3.0) * 1.7)); })), Value((-12.0)), Value(7.4)}; call(G.clamp_25, undefined, t161182, uint32_t(3)); })); double v_70743 = ((((6.0 * 0.9) * 0.5) * std::cos((T4_70741 * 0.9))) + (1.7 * std::cos((T4_70741 * 2.3)))); bool go4_70744 = ((std::fabs(v_70743) > 0.5) && (k_70740 < 6.0));
(void)({ const Value t161184 = E2_70736; ({ const Value t161185[] = {Value((1.0 + k_70740)), x_70742, made(SHAPE(1760), {Value(go4_70744), (go4_70744 ? Value(({ double t161186 = (num(get(E2_70736, NM(104), SITE(106153))) * 5.0); (t161186 + k_70740); })) : ({ 0.0; undefined; })), (go4_70744 ? ({ 0.0; undefined; }) : TX(50)), Value(((k_70740 == 6.0) ? (-1.0) : ((v_70743 > 0.0) ? 1.0 : (-1.0)))), ((k_70740 == 6.0) ? TX(8013) : (truthy(double(i32(k_70740) & i32(1.0))) ? TX(6075) : TX(2115))), (truthy(double(i32(k_70740) & i32(1.0))) ? TX(2114) : TX(7361)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.95)}), Value(0.0), Value(((Jmod(k_70740, 3.0) - 1.0) * 1.0))}; invoke(t161184, NM(889), SITE(106154), t161185, uint32_t(5)); }); });
}
} }
(void)({ const Value t161187[] = {E2_70736, Value(bx2_70738), Value((0.12 + (num(get(b_70739, NM(167), SITE(106155))) * 0.5))), G.WHITE17_2539, Value(0.12)}; call(G.ball2_2564, undefined, t161187, uint32_t(5)); });
return undefined;
}
// spanIn 87607
Value w11743(const Call& c) { Globals& G = *now_; (void)c;     Value K_71036 = c[0]; Value a2_71037 = c[1]; Value b_71038 = c[2]; 
return Value(((({ Value t161705 = ({ const Value t161703 = K_71036; ({ const Value t161704[] = {b_71038, G.Z1_2643}; invoke(t161703, NM(268), SITE(106543), t161704, uint32_t(2)); }); }); less(t161705, Value((num(get(get(K_71036, NM(212), SITE(106544)), NM(0), SITE(106545))) - 60.0)), 1); }) && ({ Value t161708 = ({ const Value t161706 = K_71036; ({ const Value t161707[] = {a2_71037, G.Z1_2643}; invoke(t161706, NM(268), SITE(106546), t161707, uint32_t(2)); }); }); less(t161708, add(get(K_71036, NM(272), SITE(106547)), Value(60.0)), 0); })) || (({ Value t161711 = ({ const Value t161709 = K_71036; ({ const Value t161710[] = {b_71038, G.Z0_2642}; invoke(t161709, NM(268), SITE(106548), t161710, uint32_t(2)); }); }); less(t161711, Value((num(get(get(K_71036, NM(212), SITE(106549)), NM(0), SITE(106550))) - 60.0)), 1); }) && ({ Value t161714 = ({ const Value t161712 = K_71036; ({ const Value t161713[] = {a2_71037, G.Z0_2642}; invoke(t161712, NM(268), SITE(106551), t161713, uint32_t(2)); }); }); less(t161714, add(get(K_71036, NM(272), SITE(106552)), Value(60.0)), 0); }))));
}
// function 89972
Value w11905(const Call& c) { Globals& G = *now_; (void)c;   const Value K_71984 = c.fn->held_()[0];  Value v_71989 = c[0]; 
return ({ const Value t164335 = ({ const Value t164334[] = {K_71984}; call(G.near6_2075, undefined, t164334, uint32_t(1)); }); ({ const Value t164336[] = {v_71989}; call(t164335, undefined, t164336, uint32_t(1)); }); });
}
// suitrack 90079
Value w11915(const Call& c) { Globals& G = *now_; (void)c;     Value K_72063 = c[0]; Value q2_72064 = c[1]; Value T4_72065 = c[2]; 
Value P14_72066 = ({ const Value t164555[] = {K_72063, T4_72065}; call(G.small7_2737, undefined, t164555, uint32_t(2)); }); Value f3_72067 = get(T4_72065, NM(143), SITE(108209));
(void)({ const Value t164556 = P14_72066; ({ const Value t164557[] = {Value((-2.6)), Value(0.0), Value(5.2), Value(2.5), ({ const Value t164558[] = {listed({Value(112.0), Value(118.0), Value(126.0)})}; call(f3_72067, undefined, t164558, uint32_t(1)); })}; invoke(t164556, NM(212), SITE(108210), t164557, uint32_t(5)); }); });
(void)({ const Value t164559 = P14_72066; ({ const Value t164560[] = {Value((-2.7)), Value(2.5), Value(5.4), Value(0.34), ({ const Value t164561[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(f3_72067, undefined, t164561, uint32_t(1)); })}; invoke(t164559, NM(212), SITE(108211), t164560, uint32_t(5)); }); });
(void)({ const Value t164562 = P14_72066; ({ const Value t164563[] = {TX(8059), Value(0.0), Value(2.58), Value(0.3), ({ const Value t164564 = K_72063; ({ const Value t164565[] = {G.WHITE22_2726, Value(0.9)}; invoke(t164564, NM(198), SITE(108212), t164565, uint32_t(2)); }); })}; invoke(t164562, NM(60), SITE(108213), t164563, uint32_t(5)); }); });
for (Walk t164566(listed({Value((-1.8)), Value((-0.6)), Value(0.6), Value(1.8)})); t164566.next();) { Value x_72068 = t164566.now();
(void)({ Value t164572 = ({ const Value t164567 = P14_72066; ({ const Value t164568[] = {x_72068}; invoke(t164567, NM(90), SITE(108214), t164568, uint32_t(1)); }); }); Value t164573 = ({ const Value t164569 = P14_72066; ({ const Value t164570[] = {Value(0.25)}; invoke(t164569, NM(207), SITE(108215), t164570, uint32_t(1)); }); }); double t164574 = (num(get(T4_72065, NM(200), SITE(108216))) * 0.95); f3232(K_72063, t164572, t164573, t164574, made(SHAPE(1803), {Value(1.0), Value(({ double t164571 = (num(get(q2_72064, NM(92), SITE(108217))) * 5.0); (t164571 + (num(x_72068) * 10.0)); })), TX(50), Value(true)})); });
}
return undefined;
}
// function 90494
Value w11943(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_72156 = c.fn->held_()[0]; const Value K_72153 = c.fn->held_()[1]; const Value P14_72159 = c.fn->held_()[2];  Value t_72160 = c[0]; Value a2_72161 = c[1]; Value b_72162 = c[2]; Value h4_72163 = c[3]; Value col_72164 = c[4]; Value t164709 = c[5]; if (t164709.undef()) t164709 = TX(34); Value al_72165 = t164709; Value t164710 = c[6]; if (t164710.undef()) t164710 = Value(700.0); Value w_72166 = t164710; 
if (((num(h4_72163) * num(m3_72156)) < 3.2)) {
return undefined;
}
const Value t164711 = K_72153; needObject(t164711); Value c2_72167 = get(t164711, NM(110), SITE(108271));
(void)({ const Value t164713 = ({ const Value t164712[] = {Value((num(h4_72163) * num(m3_72156))), w_72166}; call(G.JF_2791, undefined, t164712, uint32_t(2)); }); set(c2_72167, NM(48), t164713, SITE(108272)); t164713; });
(void)({ const Value t164714 = al_72165; set(c2_72167, NM(52), t164714, SITE(108273)); t164714; });
(void)({ const Value t164715 = col_72164; set(c2_72167, NM(49), t164715, SITE(108274)); t164715; });
(void)({ const Value t164716 = c2_72167; ({ const Value t164717[] = {t_72160, ({ const Value t164718 = P14_72159; ({ const Value t164719[] = {a2_72161}; invoke(t164718, NM(90), SITE(108275), t164719, uint32_t(1)); }); }), ({ const Value t164720 = P14_72159; ({ const Value t164721[] = {b_72162}; invoke(t164720, NM(207), SITE(108276), t164721, uint32_t(1)); }); })}; invoke(t164716, NM(53), SITE(108277), t164717, uint32_t(3)); }); });
(void)({ const Value t164722 = TX(35); set(c2_72167, NM(52), t164722, SITE(108278)); t164722; });
return undefined;
}
// function 92458
Value w12077(const Call& c) { (void)c;   const Value X_72824 = c.fn->held_()[0]; const Value q2_72825 = c.fn->held_()[1]; const Value k_72826 = c.fn->held_()[2];  Value K2_72827 = c[0]; 
return ({ const Value t165776 = ({ const Value t165775 = K2_72827; Value t165774 = get(t165775, NM(1625), SITE(108742)); if (!truthy(t165774)) { t165774 = Value(array()); set(t165775, NM(1625), t165774, SITE(108743)); } t165774; }); ({ const Value t165777[] = {listed({X_72824, q2_72825, k_72826})}; invoke(t165776, NM(5), SITE(108744), t165777, uint32_t(1)); }); });
}
// lantern 92565
Value w12081(const Call& c) { Globals& G = *now_; (void)c;     Value K_72855 = c[0]; Value P14_72856 = c[1]; Value x_72857 = c[2]; Value t165816 = c[3]; if (t165816.undef()) t165816 = Value(1.9); Value h4_72858 = t165816; Value t165817 = c[4]; if (t165817.undef()) t165817 = listed({Value(164.0), Value(162.0), Value(152.0)}); Value q2_72859 = t165817; 
Value f3_72860 = ({ const Value t165819 = ({ const Value t165818[] = {K_72855}; call(G.near6_2075, undefined, t165818, uint32_t(1)); }); ({ const Value t165820[] = {q2_72859}; call(t165819, undefined, t165820, uint32_t(1)); }); }); double k_72861 = (num(h4_72858) / 1.9); Value n3_72862 = ({ const Value t165821[] = {K_72855}; call(G.eve3_2801, undefined, t165821, uint32_t(1)); });
(void)({ const Value t165822 = P14_72856; ({ const Value t165823[] = {Value((num(x_72857) - (0.34 * k_72861))), Value(0.0), Value((0.68 * k_72861)), Value((0.2 * k_72861)), f3_72860}; invoke(t165822, NM(212), SITE(108765), t165823, uint32_t(5)); }); });
(void)({ const Value t165824 = P14_72856; ({ const Value t165825[] = {Value((num(x_72857) - (0.11 * k_72861))), Value((0.2 * k_72861)), Value((0.22 * k_72861)), Value((0.8 * k_72861)), f3_72860}; invoke(t165824, NM(212), SITE(108766), t165825, uint32_t(5)); }); });
(void)({ const Value t165826 = P14_72856; ({ const Value t165827[] = {Value((num(x_72857) - (0.28 * k_72861))), Value((1.0 * k_72861)), Value((0.56 * k_72861)), Value((0.14 * k_72861)), f3_72860}; invoke(t165826, NM(212), SITE(108767), t165827, uint32_t(5)); }); });
(void)({ const Value t165828 = P14_72856; ({ const Value t165829[] = {Value((num(x_72857) - (0.2 * k_72861))), Value((1.14 * k_72861)), Value((0.4 * k_72861)), Value((0.34 * k_72861)), ({ const Value t165830 = K_72855; ({ const Value t165831[] = {({ const Value t165832 = K_72855; ({ const Value t165833[] = {({ const Value t165834 = get(K_72855, NM(154), SITE(108768)); ({ const Value t165835[] = {listed({Value(120.0), Value(116.0), Value(104.0)})}; invoke(t165834, NM(237), SITE(108769), t165835, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(130.0)}), n3_72862}; invoke(t165832, NM(199), SITE(108770), t165833, uint32_t(3)); }); })}; invoke(t165830, NM(198), SITE(108771), t165831, uint32_t(1)); }); })}; invoke(t165828, NM(212), SITE(108772), t165829, uint32_t(5)); }); });
(void)({ const Value t165836 = P14_72856; ({ const Value t165837[] = {listed({listed({Value((num(x_72857) - (0.46 * k_72861))), Value((1.5 * k_72861))}), listed({Value((num(x_72857) - (0.34 * k_72861))), Value((1.5 * k_72861))}), listed({Value((num(x_72857) - (0.08 * k_72861))), Value((1.74 * k_72861))}), listed({x_72857, Value((1.94 * k_72861))}), listed({add(x_72857, Value((0.08 * k_72861))), Value((1.74 * k_72861))}), listed({add(x_72857, Value((0.34 * k_72861))), Value((1.5 * k_72861))}), listed({add(x_72857, Value((0.46 * k_72861))), Value((1.5 * k_72861))}), listed({add(x_72857, Value((0.42 * k_72861))), Value((1.44 * k_72861))}), listed({Value((num(x_72857) - (0.42 * k_72861))), Value((1.44 * k_72861))})}), f3_72860}; invoke(t165836, NM(211), SITE(108773), t165837, uint32_t(2)); }); });
if (less(n3_72862, Value(0.04), 1)) {
(void)({ const Value t165838[] = {K_72855, ({ const Value t165839 = P14_72856; ({ const Value t165840[] = {x_72857}; invoke(t165839, NM(90), SITE(108774), t165840, uint32_t(1)); }); }), ({ const Value t165841 = P14_72856; ({ const Value t165842[] = {Value((1.3 * k_72861))}; invoke(t165841, NM(207), SITE(108775), t165842, uint32_t(1)); }); }), Value((1.6 * num(get(P14_72856, NM(200), SITE(108776))))), G.WARM21_2782, Value((0.4 * num(n3_72862)))}; call(G.glow2_2079, undefined, t165838, uint32_t(6)); });
}
return undefined;
}
// teapickers 95601
Value w12311(const Call& c) { Globals& G = *now_; (void)c;     Value K_74454 = c[0]; Value q2_74455 = c[1]; Value T4_74456 = c[2]; 
double n3_74457 = (3.0 + double(i32((num(({ const Value t170344 = T4_74456; ({ const Value t170345[] = {Value(1.0)}; invoke(t170344, NM(108), SITE(111210), t170345, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value P14_74458 = ({ const Value t170346[] = {K_74454, T4_74456}; call(G.at7_2945, undefined, t170346, uint32_t(2)); }); Value f3_74459 = ({ const Value t170347[] = {K_74454}; call(G.near6_2075, undefined, t170347, uint32_t(1)); });
{ double j_74460 = 0.0;
for (; (j_74460 < n3_74457); (j_74460 = (j_74460 + 1.0))) {
{
double a2_74461 = ((j_74460 - (n3_74457 / 2.0)) * 1.8);
(void)({ const Value t170349 = K_74454; ({ const Value t170350[] = {add(get(q2_74455, NM(64), SITE(111211)), Value(a2_74461)), get(q2_74455, NM(88), SITE(111212)), ({ Obj* t170351 = object(8); copyInto(t170351, ({ const Value t170352 = K_74454; ({ const Value t170353[] = {({ Value t170354 = get(q2_74455, NM(92), SITE(111213)); add(t170354, Value(j_74460)); })}; invoke(t170352, NM(330), SITE(111214), t170353, uint32_t(1)); }); })); t170351->put(NM(112), TX(8157)); t170351->put(NM(113), TX(8157)); t170351->put(NM(125), Value(2.0)); t170351->put(NM(126), TX(7327)); t170351->put(NM(95), TX(615)); t170351->put(NM(105), Value(({ double t170355 = (num(get(K_74454, NM(105), SITE(111215))) * 0.5); (t170355 + j_74460); }))); t170351->put(NM(96), Value((truthy(double(i32(j_74460) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t170351}; })}; invoke(t170349, NM(107), SITE(111216), t170350, uint32_t(3)); }); });
(void)({ const Value t170356 = P14_74458; ({ const Value t170357[] = {listed({listed({listed({Value((a2_74461 - 0.16)), Value(1.3)}), listed({Value((a2_74461 + 0.16)), Value(1.0)})})}), ({ const Value t170358[] = {listed({Value(200.0), Value(50.0), Value(50.0)})}; call(f3_74459, undefined, t170358, uint32_t(1)); }), Value(1.4)}; invoke(t170356, NM(213), SITE(111217), t170357, uint32_t(3)); }); });
(void)({ const Value t170359 = P14_74458; ({ const Value t170360[] = {listed({listed({Value((a2_74461 + (truthy(double(i32(j_74460) & i32(1.0))) ? 0.16 : (-0.16)))), Value(1.22)}), listed({Value((a2_74461 + (truthy(double(i32(j_74460) & i32(1.0))) ? 0.5 : (-0.5)))), Value(1.22)}), listed({Value((a2_74461 + (truthy(double(i32(j_74460) & i32(1.0))) ? 0.44 : (-0.44)))), Value(0.78)}), listed({Value((a2_74461 + (truthy(double(i32(j_74460) & i32(1.0))) ? 0.16 : (-0.16)))), Value(0.78)})}), ({ const Value t170361[] = {listed({Value(190.0), Value(156.0), Value(106.0)})}; call(f3_74459, undefined, t170361, uint32_t(1)); })}; invoke(t170359, NM(211), SITE(111218), t170360, uint32_t(2)); }); });
}
} }
return undefined;
}
// coat2 99872
Value w12603(const Call& c) { Globals& G = *now_; (void)c;     Value w_75895 = c[0]; Value a2_75896 = c[1]; Value b_75897 = c[2]; 
if (truthy(get(w_75895, NM(71), SITE(112993)))) {
{
Value t2_75904 = ({ const Value t173263 = get(({ const Value t173262[] = {w_75895}; call(G.siteOf_3140, undefined, t173262, uint32_t(1)); }), NM(263), SITE(112994)); truthy(t173263) ? t173263 : listed({Value(102.0), Value(103.0), Value(105.0)}); });
return listed({({ Arr* t173264 = array(2); spread(t173264, t2_75904); t173264->push(Value(250.0)); const Value t173264r = call(G.four_3148, undefined, t173264->a, uint32_t(t173264->n)); keep(t173264); t173264r; }), ({ Arr* t173265 = array(2); spread(t173265, t2_75904); t173265->push(Value(100.0)); const Value t173265r = call(G.four_3148, undefined, t173265->a, uint32_t(t173265->n)); keep(t173265); t173265r; }), ({ const Value t173266[] = {Value(128.0), Value(128.0), Value(128.0), Value(0.0)}; call(G.four_3148, undefined, t173266, uint32_t(4)); })});
}
}
Value A3_75898 = ({ const Value t173267[] = {w_75895}; call(G.ageOf_1206, undefined, t173267, uint32_t(1)); }); double m3_75899 = (num(add(a2_75896, b_75897)) / 2.0); Value k_75900 = ({ const Value t173268 = A3_75898; ({ const Value t173269[] = {Value(m3_75899)}; invoke(t173268, NM(70), SITE(112995), t173269, uint32_t(1)); }); }); Value t_75901 = (less(get(({ const Value t173272 = w_75895; ({ const Value t173273[] = {Value(m3_75899)}; invoke(t173272, NM(98), SITE(112997), t173273, uint32_t(1)); }); }), NM(485), SITE(112998)), Value(0.5), 1) ? ({ const Value t173270 = A3_75898; ({ const Value t173271[] = {Value(m3_75899), Value((-1.0))}; invoke(t173270, NM(70), SITE(112996), t173271, uint32_t(2)); }); }) : k_75900); Value s2_75902 = ({ const Value t173276 = ({ const Value t173274 = A3_75898; ({ const Value t173275[] = {a2_75896, b_75897}; invoke(t173274, NM(1274), SITE(112999), t173275, uint32_t(2)); }); }); ({ const Value t173277[] = {Value(function(w12604, "", 1, {}, 2))}; invoke(t173276, NM(332), SITE(113000), t173277, uint32_t(1)); }); }); Value f3_75903 = (truthy(s2_75902) ? get(s2_75902, NM(166), SITE(113001)) : listed({Value(1.0), Value(1.0), Value(1.0)}));
return listed({({ Arr* t173278 = array(2); spread(t173278, get(k_75900, NM(263), SITE(113002))); t173278->push(Value((250.0 * num(get(k_75900, NM(237), SITE(113003)))))); const Value t173278r = call(G.four_3148, undefined, t173278->a, uint32_t(t173278->n)); keep(t173278); t173278r; }), ({ Arr* t173279 = array(2); spread(t173279, get(t_75901, NM(263), SITE(113004))); t173279->push(Value((160.0 * num(get(k_75900, NM(518), SITE(113005)))))); const Value t173279r = call(G.four_3148, undefined, t173279->a, uint32_t(t173279->n)); keep(t173279); t173279r; }), ({ const Value t173280[] = {Value((128.0 * num(element(f3_75903, 0.0)))), Value((128.0 * num(element(f3_75903, 1.0)))), Value((128.0 * num(element(f3_75903, 2.0)))), Value((truthy(s2_75902) ? 200.0 : 0.0))}; call(G.four_3148, undefined, t173280, uint32_t(4)); })});
}
// at14 100491
Value f12654(Value d_76131, double f3_76132, Value cut3_76127, Value sc_76082, Value s2_76114, Value out8_76083, Box* p_76126, Value side7_76112, Value D9_76084) { Globals& G = *now_; 
if (((!equal(cut3_76127, null) && less(d_76131, Value(0.9), 1)) && less(d_76131, add(({ const Value t173744[] = {cut3_76127}; call(G.wing_3095, undefined, t173744, uint32_t(1)); }), Value(1.2)), 0))) {
return null;
}
(void)({ Value t173745 = p_76126->v; if (!truthy(t173745)) { t173745 = ({ const Value t173746 = sc_76082; ({ const Value t173747[] = {s2_76114, out8_76083}; invoke(t173746, NM(156), SITE(113349), t173747, uint32_t(2)); }); }); p_76126->v = t173745; } t173745; });
if ((less(side7_76112, Value(0.0), 1) && less(get(p_76126->v, NM(1647), SITE(113350)), Value((9.5 + 3.0)), 1))) {
return undefined;
}
Value X_76133 = add(s2_76114, Value(f3_76132)); Value h4_76134 = f12651(p_76126->v, side7_76112, d_76131, sc_76082, D9_76084);
if ((less(side7_76112, Value(0.0), 0) && !equal(({ const Value t173748 = sc_76082; ({ const Value t173749[] = {X_76133, add(add(Value(30.0), get(p_76126->v, NM(1646), SITE(113351))), d_76131), h4_76134}; invoke(t173748, NM(1450), SITE(113352), t173749, uint32_t(3)); }); }), null))) {
return null;
}
Value o_76135 = ({ const Value t173750[] = {p_76126->v, Value((num(side7_76112) * num(add((less(side7_76112, Value(0.0), 0) ? get(p_76126->v, NM(1646), SITE(113353)) : get(p_76126->v, NM(1647), SITE(113354))), d_76131))))}; call(G.bow2_3027, undefined, t173750, uint32_t(2)); });
return listed({({ Value t173752 = ({ Value t173751 = get(p_76126->v, NM(0), SITE(113355)); add(t173751, Value((num(get(p_76126->v, NM(110), SITE(113356))) * num(o_76135)))); }); add(t173752, Value((num(get(p_76126->v, NM(97), SITE(113357))) * f3_76132))); }), Value(((num(h4_76134) - num(get(out8_76083, NM(33), SITE(113358)))) - 0.03)), Value(({ Value t173754 = ({ Value t173753 = get(p_76126->v, NM(88), SITE(113359)); add(t173753, Value((num(get(p_76126->v, NM(97), SITE(113360))) * num(o_76135)))); }); (num(t173754) - (num(get(p_76126->v, NM(110), SITE(113361))) * f3_76132)); })), d_76131});
}
// function 100785
Value w12722(const Call& c) { (void)c;   const Value fine_76387 = c.fn->held_()[0];  Value f3_76414 = c[0]; 
return f12705(f3_76414, listed({Value(84.0), Value(78.0), Value(52.0)}), fine_76387);
}
// o 101194
Value w12836(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q_77021 = c.fn->held_()[0]; const Value z_77023 = c.fn->held_()[1];  Value f3_77029 = c[0]; 
return ({ const Value t175002 = self; ({ const Value t175003[] = {get(Q_77021, NM(91), SITE(114109)), f3_77029, z_77023}; invoke(t175002, NM(373), SITE(114110), t175003, uint32_t(3)); }); });
}
// function 101551
Value w12904(const Call& c) { (void)c;     Value a2_77349 = c[0]; Value b_77350 = c[1]; 
return Value(({ const double t175476 = ({ Value t175474 = get(b_77350, NM(186), SITE(114559)); (num(t175474) - num(get(a2_77349, NM(186), SITE(114560)))); }); truthy(t175476) ? t175476 : ({ Value t175475 = get(b_77350, NM(747), SITE(114561)); (num(t175475) - num(get(a2_77349, NM(747), SITE(114562)))); }); }));
}
// ccw 102104
Value w12950(const Call& c) { Globals& G = *now_; (void)c;     Value p_77584 = c[0]; 
return (less(({ const Value t175783[] = {p_77584}; call(G.area4_3212, undefined, t175783, uint32_t(1)); }), Value(0.0), 0) ? ({ const Value t175782 = ({ const Value t175781 = p_77584; invoke(t175781, NM(197), SITE(114836), nullptr, uint32_t(0)); }); invoke(t175782, NM(187), SITE(114837), nullptr, uint32_t(0)); }) : p_77584);
}
// function 102211
Value w12961(const Call& c) { Globals& G = *now_; (void)c;     Value a2_77635 = c[0]; Value b_77636 = c[1]; 
return Value(({ Value t175892 = ({ const Value t175890[] = {a2_77635}; call(G.lum_3216, undefined, t175890, uint32_t(1)); }); (num(t175892) - num(({ const Value t175891[] = {b_77636}; call(G.lum_3216, undefined, t175891, uint32_t(1)); }))); }));
}
// spark 103313
Value w13020(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_77764 = c[0]; Value y_77765 = c[1]; Value vx_77766 = c[2]; Value vy_77767 = c[3]; Value life_77768 = c[4]; 
Value s2_77769 = get(self, NM(968), SITE(115064)); double i_77770 = (num(get(self, NM(2971), SITE(115065))) * 6.0);
(void)({ const double t176100 = ({ Value t176099 = add(get(self, NM(2971), SITE(115066)), Value(1.0)); Jmod(num(t176099), G.NK_3277); }); set(self, NM(2971), Value(t176100), SITE(115067)); t176100; });
(void)({ const Value t176101 = x_77764; put(s2_77769, Value(i_77770), t176101); t176101; });
(void)({ const Value t176102 = y_77765; put(s2_77769, Value((i_77770 + 1.0)), t176102); t176102; });
(void)({ const Value t176103 = vx_77766; put(s2_77769, Value((i_77770 + 2.0)), t176103); t176103; });
(void)({ const Value t176104 = vy_77767; put(s2_77769, Value((i_77770 + 3.0)), t176104); t176104; });
(void)({ const Value t176105 = life_77768; put(s2_77769, Value((i_77770 + 4.0)), t176105); t176105; });
(void)({ const Value t176106 = life_77768; put(s2_77769, Value((i_77770 + 5.0)), t176106); t176106; });
return undefined;
}
// rightAt 104498
Value w13076(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_77979 = c[0]; Value z_77980 = c[1]; 
return ({ Value t176687 = get(self, NM(30), SITE(115458)); Value t176688 = get(self, NM(63), SITE(115459)); f708(t176687, t176688, X_77979, z_77980, get(self, NM(299), SITE(115460))); });
}
// leafy 104613
Value w13095(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_78096 = c[0]; Value z_78097 = c[1]; Value side7_78098 = c[2]; 
if (((equal(get(get(get(self, NM(30), SITE(115590)), NM(63), SITE(115591)), NM(1), SITE(115592)), TX(643)) || equal(get(get(get(self, NM(30), SITE(115593)), NM(63), SITE(115594)), NM(1), SITE(115595)), TX(19))) && less(({ const Value t176868 = get(self, NM(30), SITE(115596)); ({ const Value t176869[] = {X_78096, Value(function(w13096, "", 1, {}, 2))}; invoke(t176868, NM(274), SITE(115597), t176869, uint32_t(2)); }); }), Value(0.05), 1))) {
return f3587(self, X_78096, z_78097, side7_78098);
}
const Value t176872 = listOf(({ const Value t176870 = get(self, NM(30), SITE(115598)); ({ const Value t176871[] = {X_78096}; invoke(t176870, NM(379), SITE(115599), t176871, uint32_t(1)); }); })); Value a2_78099 = element(t176872, 0.0); Value b_78100 = element(t176872, 1.0); Value t_78101 = element(t176872, 2.0); Value A3_78102 = get(element(get(get(self, NM(63), SITE(115600)), NM(351), SITE(115601)), a2_78099), NM(636), SITE(115602)); Value B12_78103 = get(element(get(get(self, NM(63), SITE(115603)), NM(351), SITE(115604)), b_78100), NM(636), SITE(115605)); Value F6_78104 = (less(t_78101, Value(0.5), 0) ? ({ const Value t176873 = A3_78102; truthy(t176873) ? t176873 : B12_78103; }) : ({ const Value t176874 = B12_78103; truthy(t176874) ? t176874 : A3_78102; }));
return (truthy(F6_78104) ? ({ const Value t176875 = self; ({ const Value t176876[] = {element(F6_78104, 2.0)}; invoke(t176875, NM(919), SITE(115606), t176876, uint32_t(1)); }); }) : listed({Value(62.0), Value(86.0), Value(54.0)}));
}
// function 104825
Value w13155(const Call& c) { (void)c;   const Value X2_78316 = c.fn->held_()[0]; const Value r_78317 = c.fn->held_()[1];  Value q2_78320 = c[0]; 
return Value((less(X2_78316, Value((num(get(q2_78320, NM(64), SITE(116141))) - num(r_78317))), 1) && less(X2_78316, add(get(q2_78320, NM(65), SITE(116142)), r_78317), 0)));
}
// function 104860
Value w13165(const Call& c) { (void)c;   const Value p_78347 = c.fn->held_()[0];  Value q2_78353 = c[0]; 
return Value((({ Value t177431 = get(p_78347, NM(64), SITE(116201)); less(t177431, Value((num(get(q2_78353, NM(75), SITE(116202))) - 0.1)), 1); }) && ({ Value t177432 = get(p_78347, NM(64), SITE(116203)); less(t177432, add(get(q2_78353, NM(76), SITE(116204)), Value(0.1)), 0); })));
}
// yard 104900
Value w13173(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_78375 = c[0]; Value s2_78376 = c[1]; Value e_78377 = c[2]; 
return Value(({ double t177474 = Jmax(0.0, (num(({ const Value t177472[] = {i_78375, s2_78376}; call(G.tar4_3168, undefined, t177472, uint32_t(2)); })) - num(e_78377))); (t177474 * (1.0 - num(({ const Value t177473[] = {Value(std::fabs((num(s2_78376) - num(get(i_78375, NM(64), SITE(116246)))))), add(get(G.STOP_553, NM(80), SITE(116247)), Value(26.0)), add(get(G.STOP_553, NM(80), SITE(116248)), Value(38.0))}; call(G.ease_28, undefined, t177473, uint32_t(3)); })))); }));
}
// ring5 105695
Value w13309(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  Box* n3_79318 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value most_79316 = c.fn->held_()[1];  Value map_79324 = c[0]; Value a3_79325 = c[1]; Value b_79326 = c[2]; Value make6_79327 = c[3]; Value first3_79328 = c[4]; 
if (!truthy(first3_79328)) {
{
for (Walk t179182(map_79324); t179182.next();) { const Value t179183 = listOf(t179182.now()); Value k_79329 = element(t179183, 0.0); Value q2_79330 = element(t179183, 1.0);
if ((less(k_79329, Value((num(a3_79325) - 1.0)), 0) || less(k_79329, add(b_79326, Value(1.0)), 1))) {
{
(void)({ const Value t179184 = self; ({ const Value t179185[] = {q2_79330}; invoke(t179184, NM(450), SITE(117955), t179185, uint32_t(1)); }); });
(void)({ const Value t179186 = map_79324; ({ const Value t179187[] = {k_79329}; invoke(t179186, NM(476), SITE(117956), t179187, uint32_t(1)); }); });
}
}
}
}
}
{ Value k_79331 = a3_79325;
for (; (less(k_79331, b_79326, 2) && less(n3_79318->v, most_79316, 0)); (k_79331 = Value((num(k_79331) + 1.0)))) {
{
Value q2_79332 = ({ const Value t179189 = map_79324; ({ const Value t179190[] = {k_79331}; invoke(t179189, NM(159), SITE(117957), t179190, uint32_t(1)); }); });
if ((!truthy(q2_79332) || ((std::fabs(({ Value t179191 = get(q2_79332, NM(307), SITE(117958)); (num(t179191) - num(get(self, NM(307), SITE(117959)))); })) > 0.2) && less(n3_79318->v, Value(1.0), 0)))) {
{
Value e2_79333 = ({ const Value t179192[] = {k_79331}; call(make6_79327, undefined, t179192, uint32_t(1)); });
(void)({ const Value t179193 = get(self, NM(307), SITE(117960)); set(e2_79333, NM(307), t179193, SITE(117961)); t179193; });
(void)({ const Value t179194 = k_79331; set(e2_79333, NM(117), t179194, SITE(117962)); t179194; });
if (truthy(q2_79332)) {
(void)({ const Value t179195 = self; ({ const Value t179196[] = {q2_79332}; invoke(t179195, NM(450), SITE(117963), t179196, uint32_t(1)); }); });
}
(void)({ const Value t179197 = map_79324; ({ const Value t179198[] = {k_79331, e2_79333}; invoke(t179197, NM(162), SITE(117964), t179198, uint32_t(2)); }); });
(n3_79318->v = Value((num(n3_79318->v) + 1.0)));
}
}
}
} }
return undefined;
}
// wipe2 107461
Value w13415(const Call& c) { (void)c;     Value P14_79777 = c[0]; Value y_79778 = c[1]; Value l_79779 = c[2]; Value t180309 = c[3]; if (t180309.undef()) t180309 = Value(true); Value two6_79780 = t180309; 
(void)({ const Value t180310 = P14_79777; ({ const Value t180311[] = {glue({TX(1625), Value(((-num(l_79779)) * 0.1)), TX(25), y_79778, TX(2426), Value(((-num(l_79779)) * 0.96)), TX(25), add(y_79778, Value(4.0))}), Value(1.0), TX(1414), Value(0.9)}; invoke(t180310, NM(168), SITE(118920), t180311, uint32_t(4)); }); });
if (truthy(two6_79780)) {
(void)({ const Value t180312 = P14_79777; ({ const Value t180313[] = {glue({TX(1625), Value((num(l_79779) * 0.9)), TX(25), y_79778, TX(2426), Value((num(l_79779) * 0.12)), TX(25), add(y_79778, Value(4.4))}), Value(1.0), TX(1414), Value(0.9)}; invoke(t180312, NM(168), SITE(118921), t180313, uint32_t(4)); }); });
}
return undefined;
}
// back 107972
Value w13448(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79858 = c[0]; 
(void)({ const Value t180678[] = {P14_79858, TX(8331)}; call(G.line5_3436, undefined, t180678, uint32_t(2)); });
(void)({ const Value t180679 = P14_79858; ({ const Value t180680[] = {({ const Value t180681[] = {Value(63.5), Value(31.0), Value(79.0), Value(33.0), Value(2.5)}; call(G.pan2_3415, undefined, t180681, uint32_t(5)); }), Value(0.5), TX(2429), Value(0.7)}; invoke(t180679, NM(168), SITE(119029), t180680, uint32_t(4)); }); });
(void)({ const Value t180682 = P14_79858; ({ const Value t180683[] = {({ const Value t180684[] = {Value((-24.0)), Value(79.6), Value(24.0), Value(81.8), Value(0.8)}; call(G.bx_3413, undefined, t180684, uint32_t(5)); }), TX(2434), Value(0.8)}; invoke(t180682, NM(166), SITE(119030), t180683, uint32_t(3)); }); });
(void)({ const Value t180685[] = {P14_79858, listed({listed({Value(63.0), Value(64.0)}), listed({Value(86.0), Value(65.0)}), listed({Value(84.6), Value(86.0)}), listed({Value(68.0), Value(90.0)})}), TX(8332), Value(true), Value(2.2)}; call(G.lam_6156, undefined, t180685, uint32_t(5)); });
(void)({ const Value t180686 = P14_79858; ({ const Value t180687[] = {TX(1411), ({ const Value t180688[] = {Value((-10.0)), Value(138.0), Value(10.0), Value(140.0), Value(0.8)}; call(G.bx_3413, undefined, t180688, uint32_t(5)); })}; invoke(t180686, NM(225), SITE(119031), t180687, uint32_t(2)); }); });
(void)({ const Value t180689 = P14_79858; ({ const Value t180690[] = {({ const Value t180691[] = {Value(58.0), Value(31.0), Value(70.0), Value(33.8), Value(1.0)}; call(G.bx_3413, undefined, t180691, uint32_t(5)); }), TX(8325)}; invoke(t180689, NM(76), SITE(119032), t180690, uint32_t(2)); }); });
return undefined;
}
// face 109148
Value w13534(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80069 = c[0]; 
(void)({ const Value t182041 = P14_80069; ({ const Value t182042[] = {({ const Value t182043[] = {Value((-125.0)), Value(72.0), Value(125.0), Value(106.0)}; call(G.bx_3413, undefined, t182043, uint32_t(4)); }), TX(2479)}; invoke(t182041, NM(166), SITE(119407), t182042, uint32_t(2)); }); });
(void)({ const Value t182044 = P14_80069; ({ const Value t182045[] = {({ const Value t182046[] = {Value((-125.0)), Value(110.0), Value(125.0), Value(114.0)}; call(G.bx_3413, undefined, t182046, uint32_t(4)); }), TX(2479), Value(0.8)}; invoke(t182044, NM(166), SITE(119408), t182045, uint32_t(3)); }); });
return undefined;
}
// nose 109374
Value w13557(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80100 = c[0]; 
(void)({ Value t182308 = ({ const Value t182307[] = {listed({Value(44.0), Value(68.0), Value(3.0)}), listed({Value(70.0), Value(69.0), Value(3.0)}), listed({Value(72.0), Value(86.0), Value(5.0)}), listed({Value(48.0), Value(85.0), Value(3.0)})}; call(G.pp_3412, undefined, t182307, uint32_t(4)); }); f4310(P14_80100, t182308, Value(68.0), Value(86.0), Value(58.0), Value(77.0), 6.0, listed({Value(140.0), Value(152.0), Value(158.0)})); });
(void)({ const Value t182309 = P14_80100; ({ const Value t182310[] = {TX(1838), ({ const Value t182311[] = {Value(60.0), Value(54.0), Value(71.0), Value(59.0), Value(1.4)}; call(G.bx_3413, undefined, t182311, uint32_t(5)); })}; invoke(t182309, NM(225), SITE(119479), t182310, uint32_t(2)); }); });
(void)({ const Value t182312 = P14_80100; ({ const Value t182313[] = {({ const Value t182314[] = {Value((-40.0)), Value(70.0), Value(40.0), Value(82.0), Value(3.0)}; call(G.bx_3413, undefined, t182314, uint32_t(5)); }), Value(0.6), TX(2429), Value(0.6)}; invoke(t182312, NM(168), SITE(119480), t182313, uint32_t(4)); }); });
(void)({ const Value t182315[] = {P14_80100, ({ const Value t182316[] = {Value((-34.0)), Value(50.0), Value(34.0), Value(55.0), Value(1.6)}; call(G.bx_3413, undefined, t182316, uint32_t(5)); }), Value(50.0), Value(55.0)}; call(G.hole2_3438, undefined, t182315, uint32_t(4)); });
(void)({ const Value t182317[] = {P14_80100, Value(38.0)}; call(G.keip_3484, undefined, t182317, uint32_t(2)); });
return undefined;
}
// nose 109497
Value w13565(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80111 = c[0]; 
(void)({ Value t182417 = ({ const Value t182416[] = {listed({Value(46.0), Value(70.0), Value(3.0)}), listed({Value(76.0), Value(73.0), Value(5.0)}), listed({Value(80.6), Value(88.0), Value(7.0)}), listed({Value(52.0), Value(85.0), Value(4.0)})}; call(G.pp_3412, undefined, t182416, uint32_t(4)); }); f4310(P14_80111, t182417, Value(70.0), Value(88.0), Value(62.0), Value(78.0), 5.6, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t182418 = P14_80111; ({ const Value t182419[] = {TX(1838), ({ const Value t182420[] = {listed({Value(76.0), Value(74.0), Value(2.0)}), listed({Value(83.4), Value(77.0), Value(3.0)}), listed({Value(82.0), Value(89.0), Value(4.0)}), listed({Value(78.0), Value(87.0), Value(2.0)})}; call(G.pp_3412, undefined, t182420, uint32_t(4)); })}; invoke(t182418, NM(225), SITE(119505), t182419, uint32_t(2)); }); });
Value d_80112 = ({ const Value t182421[] = {Value(62.0), Value(40.0), Value(80.0), Value(45.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3415, undefined, t182421, uint32_t(7)); });
(void)({ const Value t182422[] = {P14_80111, d_80112, Value(62.0), Value(80.0)}; call(G.hole2_3438, undefined, t182422, uint32_t(4)); });
(void)({ const Value t182423[] = {P14_80111, Value(63.0), Value(80.0), Value(4.0), Value(40.0), Value(44.0), TX(2466), Value(0.75), Value(1.4)}; call(G.slats_3437, undefined, t182423, uint32_t(9)); });
(void)({ const Value t182424 = P14_80111; ({ const Value t182425[] = {d_80112, Value(1.1), TX(1413), Value(0.8)}; invoke(t182424, NM(168), SITE(119506), t182425, uint32_t(4)); }); });
(void)({ const Value t182426[] = {P14_80111, ({ const Value t182427[] = {Value(29.0), Value(44.0), Value(37.0), Value(47.0), Value(3.0)}; call(G.pan2_3415, undefined, t182427, uint32_t(5)); }), Value(29.0), Value(37.0)}; call(G.hole2_3438, undefined, t182426, uint32_t(4)); });
(void)({ const Value t182428 = P14_80111; ({ const Value t182429[] = {({ const Value t182430[] = {Value(16.0), Value(108.0), Value(40.0), Value(116.0), Value(1.0)}; call(G.bx_3413, undefined, t182430, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t182428, NM(166), SITE(119507), t182429, uint32_t(2)); }); });
(void)({ const Value t182431 = P14_80111; ({ const Value t182432[] = {({ const Value t182433[] = {Value(18.0), Value(109.4), Value(38.0), Value(114.8), Value(0.6)}; call(G.bx_3413, undefined, t182433, uint32_t(5)); }), listed({Value(190.0), Value(70.0), Value(52.0)}), Value(0.75)}; invoke(t182431, NM(166), SITE(119508), t182432, uint32_t(3)); }); });
(void)f4332(P14_80111);
(void)({ const Value t182434[] = {P14_80111, Value(44.0), TX(2445), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate4_6160, undefined, t182434, uint32_t(5)); });
return undefined;
}
// lamps 110181
Value w13614(const Call& c) { Globals& G = *now_; (void)c;     Value P15_80239 = c[0]; 
(void)({ Value t183006 = ({ const Value t183005[] = {listed({Value(56.0), Value(78.0), Value(4.0)}), listed({Value(84.0), Value(80.0), Value(5.0)}), listed({Value(87.0), Value(106.0), Value(7.0)}), listed({Value(60.0), Value(102.0), Value(4.0)})}; call(G.pp_3412, undefined, t183005, uint32_t(4)); }); f4310(P15_80239, t183006, Value(78.0), Value(106.0), Value(70.0), Value(91.0), 7.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t183007 = P15_80239; ({ const Value t183008[] = {TX(1838), ({ const Value t183009[] = {listed({Value(82.0), Value(80.0), Value(2.0)}), listed({Value(90.0), Value(82.0), Value(3.0)}), listed({Value(89.0), Value(106.0), Value(4.0)}), listed({Value(86.0), Value(104.0), Value(2.0)})}; call(G.pp_3412, undefined, t183009, uint32_t(4)); })}; invoke(t183007, NM(225), SITE(119684), t183008, uint32_t(2)); }); });
return undefined;
}
// first 110204
Value w13615(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80240 = c[0]; Value back4_80241 = c[1]; 
if (truthy(back4_80241)) {
{
(void)({ const Value t183010 = P14_80240; ({ const Value t183011[] = {({ const Value t183012[] = {Value((-122.0)), Value(88.0), Value(122.0), Value(276.0), Value(6.0)}; call(G.bx_3413, undefined, t183012, uint32_t(5)); }), TX(2479)}; invoke(t183010, NM(166), SITE(119685), t183011, uint32_t(2)); }); });
(void)({ const Value t183013 = P14_80240; ({ const Value t183014[] = {({ const Value t183015[] = {Value((-122.0)), Value(88.0), Value(122.0), Value(276.0), Value(6.0)}; call(G.bx_3413, undefined, t183015, uint32_t(5)); }), Value(88.0), Value(276.0), listed({listed({Value(0.0), TX(1414), Value(0.6)}), listed({Value(1.0), TX(1414), Value(0.3)})})}; invoke(t183013, NM(201), SITE(119686), t183014, uint32_t(4)); }); });
}
}
(void)({ const Value t183016[] = {P14_80240, Value(92.0), Value(118.0)}; call(G.deck3_3497, undefined, t183016, uint32_t(3)); });
(void)({ const Value t183017 = P14_80240; ({ const Value t183018[] = {({ const Value t183019[] = {Value(104.0), Value(90.0), Value(122.0), Value(118.0), Value(3.0)}; call(G.bx_3413, undefined, t183019, uint32_t(5)); }), TX(2479)}; invoke(t183017, NM(76), SITE(119687), t183018, uint32_t(2)); }); });
return undefined;
}
// function 112040
Value w13753(const Call& c) { (void)c;   const Value P14_80609 = c.fn->held_()[0];   
return f4348(P14_80609, 48.0, 60.0, 82.0);
}
// m 112367
Value w13787(const Call& c) { Globals& G = *now_; (void)c;     Value t_80672 = c[0]; 
return ({ const Value t185528[] = {add(TX(1383), t_80672), Value(function(w13788, "", 0, {t_80672}, 2))}; call(G.memo_3539, undefined, t185528, uint32_t(2)); });
}
// function 112367
Value w13788(const Call& c) { Globals& G = *now_; (void)c;   const Value t_80672 = c.fn->held_()[0];   
Value p_80673 = ({ const Value t185529[] = {t_80672}; call(G.pts2_3541, undefined, t185529, uint32_t(1)); }); Value q2_80674 = ({ const Value t185533 = ({ const Value t185532 = ({ const Value t185530 = p_80673; ({ const Value t185531[] = {Value(function(w13789, "", 1, {}, 2))}; invoke(t185530, NM(4), SITE(120496), t185531, uint32_t(1)); }); }); invoke(t185532, NM(187), SITE(120497), nullptr, uint32_t(0)); }); ({ const Value t185534[] = {Value(function(w13790, "", 1, {}, 2))}; invoke(t185533, NM(41), SITE(120498), t185534, uint32_t(1)); }); });
return f4366(({ Arr* t185535 = array(2); spread(t185535, p_80673); spread(t185535, q2_80674); Value{t185535}; }), Value(true));
}
// k 113244
Value f13821(Value q2_80892, Value x_80890) { Globals& G = *now_; 
return ({ const Value t187414[] = {Value((num(x_80890) * (0.94 + ((num(q2_80892) - 21.0) * 0.0019))))}; call(G.n2_3540, undefined, t187414, uint32_t(1)); });
}
// front 113837
Value w13840(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81033 = c[0]; 
(void)({ const Value t188633 = P14_81033; ({ const Value t188634[] = {({ const Value t188635[] = {TX(9295)}; call(G.m_3543, undefined, t188635, uint32_t(1)); }), TX(1557)}; invoke(t188633, NM(166), SITE(121566), t188634, uint32_t(2)); }); });
(void)({ const Value t188636 = P14_81033; ({ const Value t188637[] = {({ const Value t188638[] = {TX(9295)}; call(G.m_3543, undefined, t188638, uint32_t(1)); }), Value(71.0), Value(85.0), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.3), TX(1414), Value(0.1)}), listed({Value(1.0), TX(1414), Value(0.05)})})}; invoke(t188636, NM(201), SITE(121567), t188637, uint32_t(4)); }); });
(void)({ const Value t188639 = P14_81033; ({ const Value t188640[] = {TX(9296), Value(0.4), TX(1414), Value(0.5)}; invoke(t188639, NM(168), SITE(121568), t188640, uint32_t(4)); }); });
(void)({ const Value t188641 = P14_81033; ({ const Value t188642[] = {({ const Value t188643[] = {TX(9297)}; call(G.s_3542, undefined, t188643, uint32_t(1)); })}; invoke(t188641, NM(76), SITE(121569), t188642, uint32_t(1)); }); });
(void)({ const Value t188644 = P14_81033; ({ const Value t188645[] = {({ const Value t188646[] = {TX(9297)}; call(G.s_3542, undefined, t188646, uint32_t(1)); }), Value(0.3), TX(2429), Value(0.6)}; invoke(t188644, NM(1753), SITE(121570), t188645, uint32_t(4)); }); });
(void)({ const Value t188647 = P14_81033; ({ const Value t188648[] = {Value(71.5), Value(33.0), Value(38.0)}; invoke(t188647, NM(518), SITE(121571), t188648, uint32_t(3)); }); });
Value B12_81034 = ({ const Value t188649[] = {G.S52_3555, TX(9274)}; call(G.hull4_3544, undefined, t188649, uint32_t(2)); });
(void)({ const Value t188650 = P14_81033; ({ const Value t188651[] = {({ const Value t188652[] = {TX(9298)}; call(G.m_3543, undefined, t188652, uint32_t(1)); }), TX(1414)}; invoke(t188650, NM(166), SITE(121572), t188651, uint32_t(2)); }); });
(void)({ const Value t188653 = P14_81033; ({ const Value t188654[] = {B12_81034}; invoke(t188653, NM(166), SITE(121573), t188654, uint32_t(1)); }); });
(void)({ const Value t188655[] = {P14_81033, B12_81034, Value(141.0), Value(96.4), Value(12.0), Value(50.0)}; call(G.round10_3547, undefined, t188655, uint32_t(6)); });
(void)({ const Value t188656 = P14_81033; ({ const Value t188657[] = {({ const Value t188658[] = {TX(9299)}; call(G.s_3542, undefined, t188658, uint32_t(1)); }), Value(46.0), Value(63.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(1.0), TX(1345), Value(0.42)})})}; invoke(t188656, NM(1754), SITE(121574), t188657, uint32_t(4)); }); });
(void)({ const Value t188659 = P14_81033; ({ const Value t188660[] = {({ const Value t188661[] = {TX(9300)}; call(G.s_3542, undefined, t188661, uint32_t(1)); })}; invoke(t188659, NM(76), SITE(121575), t188660, uint32_t(1)); }); });
(void)({ const Value t188662 = P14_81033; ({ const Value t188663[] = {({ const Value t188664[] = {TX(9300)}; call(G.s_3542, undefined, t188664, uint32_t(1)); }), Value(0.3), TX(2429), Value(0.6)}; invoke(t188662, NM(1753), SITE(121576), t188663, uint32_t(4)); }); });
(void)({ const Value t188665 = P14_81033; ({ const Value t188666[] = {({ const Value t188667[] = {TX(9301)}; call(G.s_3542, undefined, t188667, uint32_t(1)); }), TX(1406)}; invoke(t188665, NM(76), SITE(121577), t188666, uint32_t(2)); }); });
Value I2_81035 = ({ const Value t188668[] = {TX(9302)}; call(G.s_3542, undefined, t188668, uint32_t(1)); });
(void)({ const Value t188669 = P14_81033; ({ const Value t188670[] = {I2_81035, TX(1414)}; invoke(t188669, NM(76), SITE(121578), t188670, uint32_t(2)); }); });
(void)({ const Value t188671 = P14_81033; ({ const Value t188672[] = {I2_81035, Value(0.8), TX(1406), Value(0.9)}; invoke(t188671, NM(1753), SITE(121579), t188672, uint32_t(4)); }); });
(void)({ const Value t188673 = P14_81033; ({ const Value t188674[] = {I2_81035, Value(0.35), TX(2429), Value(0.7)}; invoke(t188673, NM(1753), SITE(121580), t188674, uint32_t(4)); }); });
Value W8_81036 = ({ const Value t188675[] = {TX(9303)}; call(G.s_3542, undefined, t188675, uint32_t(1)); });
(void)({ const Value t188676 = P14_81033; ({ const Value t188677[] = {W8_81036, TX(1557)}; invoke(t188676, NM(76), SITE(121581), t188677, uint32_t(2)); }); });
(void)({ const Value t188678 = P14_81033; ({ const Value t188679[] = {W8_81036, Value(10.0), Value(38.0), listed({listed({Value(0.0), TX(1414), Value(0.42)}), listed({Value(0.6), TX(1414), Value(0.16)}), listed({Value(1.0), TX(1414), Value(0.03)})})}; invoke(t188678, NM(1754), SITE(121582), t188679, uint32_t(4)); }); });
(void)({ const Value t188680 = P14_81033; ({ const Value t188681[] = {W8_81036, Value(0.35), TX(1414), Value(0.6)}; invoke(t188680, NM(1753), SITE(121583), t188681, uint32_t(4)); }); });
(void)({ const Value t188682 = P14_81033; ({ const Value t188683[] = {({ const Value t188684[] = {TX(9304)}; call(G.s_3542, undefined, t188684, uint32_t(1)); })}; invoke(t188682, NM(76), SITE(121584), t188683, uint32_t(1)); }); });
Value A3_81037 = ({ const Value t188685[] = {TX(9305)}; call(G.m_3543, undefined, t188685, uint32_t(1)); });
(void)({ const Value t188686 = P14_81033; ({ const Value t188687[] = {A3_81037, TX(1414)}; invoke(t188686, NM(166), SITE(121585), t188687, uint32_t(2)); }); });
(void)({ const Value t188688 = P14_81033; ({ const Value t188689[] = {A3_81037, Value(0.8), TX(1345), Value(0.6)}; invoke(t188688, NM(168), SITE(121586), t188689, uint32_t(4)); }); });
(void)({ const Value t188690 = P14_81033; ({ const Value t188691[] = {A3_81037, Value(0.35), TX(2429), Value(0.8)}; invoke(t188690, NM(168), SITE(121587), t188691, uint32_t(4)); }); });
(void)({ const Value t188692 = P14_81033; ({ const Value t188693[] = {({ const Value t188694[] = {TX(9306)}; call(G.s_3542, undefined, t188694, uint32_t(1)); }), Value(62.0), Value(82.0), listed({listed({Value(0.0), TX(1406), Value(0.3)}), listed({Value(1.0), TX(1345), Value(0.3)})})}; invoke(t188692, NM(1754), SITE(121588), t188693, uint32_t(4)); }); });
Value H6_81038 = ({ const Value t188695[] = {TX(9307)}; call(G.m_3543, undefined, t188695, uint32_t(1)); });
(void)({ const Value t188696 = P14_81033; ({ const Value t188697[] = {({ const Value t188698[] = {TX(9308)}; call(G.m_3543, undefined, t188698, uint32_t(1)); }), TX(1414)}; invoke(t188696, NM(166), SITE(121589), t188697, uint32_t(2)); }); });
(void)({ const Value t188699 = P14_81033; ({ const Value t188700[] = {H6_81038, listed({Value(58.0), Value(65.0), Value(72.0)})}; invoke(t188699, NM(166), SITE(121590), t188700, uint32_t(2)); }); });
(void)({ const Value t188701 = P14_81033; ({ const Value t188702[] = {H6_81038, Value(58.0), Value(85.0), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.6), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.22)})})}; invoke(t188701, NM(201), SITE(121591), t188702, uint32_t(4)); }); });
Value V3_81039 = ({ const Value t188703[] = {TX(9309)}; call(G.m_3543, undefined, t188703, uint32_t(1)); });
(void)({ const Value t188704 = P14_81033; ({ const Value t188705[] = {V3_81039, TX(1414)}; invoke(t188704, NM(166), SITE(121592), t188705, uint32_t(2)); }); });
(void)({ const Value t188706 = P14_81033; ({ const Value t188707[] = {V3_81039, Value(67.0), Value(76.4), listed({listed({Value(0.0), listed({Value(44.0), Value(52.0), Value(58.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(116.0), Value(128.0), Value(136.0)}), Value(0.4)})})}; invoke(t188706, NM(201), SITE(121593), t188707, uint32_t(4)); }); });
(void)({ const Value t188708 = P14_81033; ({ const Value t188709[] = {H6_81038, Value(0.4), TX(1414), Value(0.7)}; invoke(t188708, NM(168), SITE(121594), t188709, uint32_t(4)); }); });
(void)({ const Value t188710 = P14_81033; ({ const Value t188711[] = {({ const Value t188712[] = {Value(41.0), Value(64.4), Value(11.6), Value(5.4), Value(1.4)}; call(G.box5_3546, undefined, t188712, uint32_t(5)); })}; invoke(t188710, NM(76), SITE(121595), t188711, uint32_t(1)); }); });
(void)({ const Value t188713 = P14_81033; ({ const Value t188714[] = {({ const Value t188715[] = {Value(41.0), Value(64.4), Value(11.6), Value(5.4), Value(1.4)}; call(G.box5_3546, undefined, t188715, uint32_t(5)); }), Value(61.0), Value(67.0), listed({listed({Value(0.0), TX(1406), Value(0.4)}), listed({Value(1.0), TX(1345), Value(0.4)})})}; invoke(t188713, NM(1754), SITE(121596), t188714, uint32_t(4)); }); });
(void)({ const Value t188716 = P14_81033; ({ const Value t188717[] = {({ const Value t188718[] = {Value(41.0), Value(64.4), Value(11.6), Value(5.4), Value(1.4)}; call(G.box5_3546, undefined, t188718, uint32_t(5)); }), Value(0.35), TX(2429), Value(0.7)}; invoke(t188716, NM(1753), SITE(121597), t188717, uint32_t(4)); }); });
(void)({ const Value t188719 = P14_81033; ({ const Value t188720[] = {TX(9310), Value(1.0), TX(1406), Value(1.0)}; invoke(t188719, NM(1753), SITE(121598), t188720, uint32_t(4)); }); });
for (Walk t188721(listed({listed({Value(17.0), Value(49.0), Value(57.0), Value(45.0), Value(2.2)}), listed({Value(20.0), Value(53.0), Value(57.0), Value(44.0), Value(1.6)}), listed({Value(15.0), Value(30.0), Value(57.0), Value(23.0), Value(2.2)}), listed({Value(17.0), Value(26.0), Value(57.0), Value(22.0), Value(1.8)}), listed({Value(18.0), Value(52.0), Value(56.0), Value(27.0), Value(1.8)}), listed({Value(18.0), Value(42.0), Value(56.0), Value(40.0), Value(1.6)})})); t188721.next();) { const Value t188722 = listOf(t188721.now()); Value a2_81044 = element(t188722, 0.0); Value b_81045 = element(t188722, 1.0); Value c2_81046 = element(t188722, 2.0); Value d_81047 = element(t188722, 3.0); Value w_81048 = element(t188722, 4.0);
{
(void)({ const Value t188723 = P14_81033; ({ const Value t188724[] = {glue({TX(1625), a2_81044, TX(25), b_81045, TX(2426), c2_81046, TX(25), d_81047}), w_81048, listed({Value(24.0), Value(27.0), Value(30.0)}), Value(1.0)}; invoke(t188723, NM(1753), SITE(121599), t188724, uint32_t(4)); }); });
(void)({ const Value t188725 = P14_81033; ({ const Value t188726[] = {glue({TX(1625), a2_81044, TX(25), add(b_81045, Value((num(w_81048) * 0.25))), TX(2426), c2_81046, TX(25), add(d_81047, Value((num(w_81048) * 0.25)))}), Value((num(w_81048) * 0.25)), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.7)}; invoke(t188725, NM(1753), SITE(121600), t188726, uint32_t(4)); }); });
}
}
(void)({ const Value t188727 = P14_81033; ({ const Value t188728[] = {Value(73.4), Value(33.0), Value(35.4)}; invoke(t188727, NM(518), SITE(121601), t188728, uint32_t(3)); }); });
(void)({ const Value t188729 = P14_81033; ({ const Value t188730[] = {({ const Value t188731[] = {Value(73.4), Value(33.0), Value(35.4), Value(66.0), Value(5.0)}; call(G.box5_3546, undefined, t188731, uint32_t(5)); }), Value(0.0), Value(66.0), listed({listed({Value(0.0), TX(1414), Value(0.55)}), listed({Value(0.6), TX(1414), Value(0.0)}), listed({Value(0.85), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.45)})})}; invoke(t188729, NM(1754), SITE(121602), t188730, uint32_t(4)); }); });
(void)({ const Value t188732 = P14_81033; ({ const Value t188733[] = {({ const Value t188734[] = {Value(73.4), Value(33.0), Value(35.4), Value(66.0), Value(5.0)}; call(G.box5_3546, undefined, t188734, uint32_t(5)); }), Value(0.35), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t188732, NM(1753), SITE(121603), t188733, uint32_t(4)); }); });
Value N8_81040 = ({ const Value t188735[] = {TX(9311)}; call(G.m_3543, undefined, t188735, uint32_t(1)); });
(void)({ const Value t188736 = P14_81033; ({ const Value t188737[] = {N8_81040}; invoke(t188736, NM(166), SITE(121604), t188737, uint32_t(1)); }); });
(void)({ const Value t188738 = P14_81033; ({ const Value t188739[] = {N8_81040, Value(23.0), Value(64.0), listed({listed({Value(0.0), TX(1748), Value(0.6)}), listed({Value(0.3), TX(1406), Value(0.1)}), listed({Value(0.65), TX(1345), Value(0.05)}), listed({Value(1.0), TX(1345), Value(0.45)})})}; invoke(t188738, NM(201), SITE(121605), t188739, uint32_t(4)); }); });
(void)({ const Value t188740 = P14_81033; ({ const Value t188741[] = {N8_81040, Value((-22.6)), Value(22.6), listed({listed({Value(0.0), TX(1748), Value(0.5)}), listed({Value(0.22), TX(1748), Value(0.05)}), listed({Value(0.5), TX(1345), Value(0.2)}), listed({Value(0.78), TX(1748), Value(0.05)}), listed({Value(1.0), TX(1748), Value(0.5)})})}; invoke(t188740, NM(1752), SITE(121606), t188741, uint32_t(4)); }); });
(void)({ const Value t188742 = P14_81033; ({ const Value t188743[] = {N8_81040, Value(0.4), TX(2429), Value(0.7)}; invoke(t188742, NM(168), SITE(121607), t188743, uint32_t(4)); }); });
(void)({ const Value t188744 = P14_81033; ({ const Value t188745[] = {({ const Value t188747 = ({ const Value t188746[] = {TX(9312)}; call(G.m_3543, undefined, t188746, uint32_t(1)); }); ({ const Value t188748[] = {TX(2427), TX(26)}; invoke(t188747, NM(1515), SITE(121608), t188748, uint32_t(2)); }); }), Value(0.3), TX(1345), Value(0.3)}; invoke(t188744, NM(168), SITE(121609), t188745, uint32_t(4)); }); });
(void)({ const Value t188749 = P14_81033; ({ const Value t188750[] = {TX(9313), Value(0.5), TX(1414), Value(0.9)}; invoke(t188749, NM(168), SITE(121610), t188750, uint32_t(4)); }); });
(void)({ const Value t188751 = P14_81033; ({ const Value t188752[] = {TX(9314), Value(0.4), TX(1414), Value(0.8)}; invoke(t188751, NM(1753), SITE(121611), t188752, uint32_t(4)); }); });
(void)({ const Value t188753 = P14_81033; ({ const Value t188754[] = {({ const Value t188755[] = {TX(9315)}; call(G.s_3542, undefined, t188755, uint32_t(1)); }), TX(1406)}; invoke(t188753, NM(76), SITE(121612), t188754, uint32_t(2)); }); });
(void)({ const Value t188756 = P14_81033; ({ const Value t188757[] = {({ const Value t188758[] = {TX(9316)}; call(G.s_3542, undefined, t188758, uint32_t(1)); })}; invoke(t188756, NM(76), SITE(121613), t188757, uint32_t(1)); }); });
Value X_81041 = ({ const Value t188759[] = {TX(9317)}; call(G.m_3543, undefined, t188759, uint32_t(1)); });
Value Y_81042 = ({ const Value t188760[] = {TX(9318)}; call(G.s_3542, undefined, t188760, uint32_t(1)); });
(void)({ const Value t188761 = P14_81033; ({ const Value t188762[] = {Y_81042, TX(1557)}; invoke(t188761, NM(76), SITE(121614), t188762, uint32_t(2)); }); });
(void)({ const Value t188763 = P14_81033; ({ const Value t188764[] = {Y_81042, Value(13.0), Value(27.0), listed({listed({Value(0.0), TX(1414), Value(0.34)}), listed({Value(1.0), TX(1414), Value(0.03)})})}; invoke(t188763, NM(1754), SITE(121615), t188764, uint32_t(4)); }); });
(void)({ const Value t188765 = P14_81033; ({ const Value t188766[] = {Y_81042, Value(0.35), TX(1414), Value(0.6)}; invoke(t188765, NM(1753), SITE(121616), t188766, uint32_t(4)); }); });
(void)({ const Value t188767 = P14_81033; ({ const Value t188768[] = {({ const Value t188769[] = {TX(9319)}; call(G.s_3542, undefined, t188769, uint32_t(1)); }), Value(0.4), TX(1414), Value(0.65)}; invoke(t188767, NM(1753), SITE(121617), t188768, uint32_t(4)); }); });
(void)({ const Value t188770 = P14_81033; ({ const Value t188771[] = {X_81041, TX(1557)}; invoke(t188770, NM(166), SITE(121618), t188771, uint32_t(2)); }); });
(void)({ const Value t188772 = P14_81033; ({ const Value t188773[] = {X_81041, Value(9.4), Value(17.0), listed({listed({Value(0.0), TX(1414), Value(0.42)}), listed({Value(1.0), TX(1414), Value(0.08)})})}; invoke(t188772, NM(201), SITE(121619), t188773, uint32_t(4)); }); });
(void)({ const Value t188774 = P14_81033; ({ const Value t188775[] = {X_81041, Value(0.35), TX(1414), Value(0.6)}; invoke(t188774, NM(168), SITE(121620), t188775, uint32_t(4)); }); });
(void)({ const Value t188776 = P14_81033; ({ const Value t188777[] = {({ const Value t188778[] = {TX(9320)}; call(G.s_3542, undefined, t188778, uint32_t(1)); }), Value(0.8), TX(1436), Value(1.0)}; invoke(t188776, NM(168), SITE(121621), t188777, uint32_t(4)); }); });
Value Z6_81043 = ({ const Value t188779[] = {TX(9321)}; call(G.s_3542, undefined, t188779, uint32_t(1)); });
(void)({ const Value t188780 = P14_81033; ({ const Value t188781[] = {Z6_81043}; invoke(t188780, NM(76), SITE(121622), t188781, uint32_t(1)); }); });
(void)({ const Value t188782 = P14_81033; ({ const Value t188783[] = {Z6_81043, Value(10.0), Value(31.0), listed({listed({Value(0.0), TX(1748), Value(0.4)}), listed({Value(1.0), TX(1345), Value(0.3)})})}; invoke(t188782, NM(1754), SITE(121623), t188783, uint32_t(4)); }); });
(void)({ const Value t188784 = P14_81033; ({ const Value t188785[] = {Z6_81043, Value(0.35), TX(2429), Value(0.7)}; invoke(t188784, NM(1753), SITE(121624), t188785, uint32_t(4)); }); });
return undefined;
}
// p 117827
Value f14015(Value r_82017, double t_82018, double c2_82013, double s2_82014) { 
return glue({({ const Value t196329 = Value(((num(r_82017) * c2_82013) - (t_82018 * s2_82014))); ({ const Value t196330[] = {Value(2.0)}; invoke(t196329, NM(157), SITE(124244), t196330, uint32_t(1)); }); }), TX(25), ({ const Value t196331 = Value(((num(r_82017) * s2_82014) + (t_82018 * c2_82013))); ({ const Value t196332[] = {Value(2.0)}; invoke(t196331, NM(157), SITE(124245), t196332, uint32_t(1)); }); })});
}
// horn 120296
Value w14126(const Call& c) { (void)c;     Value P14_82669 = c[0]; Value x_82670 = c[1]; Value y02_82671 = c[2]; Value y12_82672 = c[3]; Value t200573 = c[4]; if (t200573.undef()) t200573 = Value(2.6); Value w_82673 = t200573; 
double m3_82674 = (num(add(y02_82671, y12_82672)) / 2.0); Value d_82675 = glue({TX(1625), x_82670, TX(25), y12_82672, TX(2442), add(x_82670, Value((num(w_82673) * 0.7))), TX(25), y12_82672, TX(190), add(x_82670, w_82673), TX(25), Value((m3_82674 + 4.0)), TX(190), add(x_82670, w_82673), TX(25), Value(m3_82674), TX(2442), add(x_82670, w_82673), TX(25), Value((m3_82674 - 5.0)), TX(190), add(x_82670, Value((num(w_82673) * 0.7))), TX(25), y02_82671, TX(190), x_82670, TX(25), y02_82671, TX(2442), Value((num(x_82670) - (num(w_82673) * 0.7))), TX(25), y02_82671, TX(190), Value((num(x_82670) - num(w_82673))), TX(25), Value((m3_82674 - 5.0)), TX(190), Value((num(x_82670) - num(w_82673))), TX(25), Value(m3_82674), TX(2442), Value((num(x_82670) - num(w_82673))), TX(25), Value((m3_82674 + 4.0)), TX(190), Value((num(x_82670) - (num(w_82673) * 0.7))), TX(25), y12_82672, TX(190), x_82670, TX(25), y12_82672, TX(2427)});
(void)({ const Value t200574 = P14_82669; ({ const Value t200575[] = {d_82675, TX(1413)}; invoke(t200574, NM(76), SITE(125906), t200575, uint32_t(2)); }); });
(void)({ const Value t200576 = P14_82669; ({ const Value t200577[] = {d_82675, Value(0.4), TX(2429), Value(0.75)}; invoke(t200576, NM(1753), SITE(125907), t200577, uint32_t(4)); }); });
(void)({ const Value t200578 = P14_82669; ({ const Value t200579[] = {glue({TX(1625), Value((num(x_82670) - (num(w_82673) * 0.3))), TX(25), add(y02_82671, Value(2.0)), TX(2426), Value((num(x_82670) - (num(w_82673) * 0.3))), TX(25), Value((num(y12_82672) - 2.0))}), Value(0.7), TX(1557), Value(0.75)}; invoke(t200578, NM(1753), SITE(125908), t200579, uint32_t(4)); }); });
(void)({ const Value t200580 = P14_82669; ({ const Value t200581[] = {glue({TX(1625), add(x_82670, Value((num(w_82673) * 0.5))), TX(25), add(y02_82671, Value(3.0)), TX(2426), add(x_82670, Value((num(w_82673) * 0.5))), TX(25), Value((num(y12_82672) - 3.0))}), Value(0.6), TX(2448), Value(0.7)}; invoke(t200580, NM(1753), SITE(125909), t200581, uint32_t(4)); }); });
return undefined;
}
// draw 124009
Value w14280(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83747 = c[0]; Value L2_83748 = c[1]; Value X_83749 = c[2]; 
Value q2_83750 = ({ const Value t207512[] = {Value((num(L2_83748) * 0.5))}; call(X_83749, undefined, t207512, uint32_t(1)); }); double y_83751 = (num(L2_83748) * 0.34);
(void)({ const Value t207513 = P14_83747; ({ const Value t207514[] = {({ const Value t207515[] = {Value(((-num(q2_83750)) * 0.52)), Value(y_83751), Value((num(q2_83750) * 0.52)), Value((y_83751 + (num(L2_83748) * 0.24))), Value(3.0)}; call(G.box8_3737, undefined, t207515, uint32_t(5)); }), TX(1414), Value(0.92)}; invoke(t207513, NM(166), SITE(128362), t207514, uint32_t(3)); }); });
{ double i_83752 = 0.0;
for (; (i_83752 < 6.0); (i_83752 = (i_83752 + 1.0))) {
(void)({ const Value t207517 = P14_83747; ({ const Value t207518[] = {glue({TX(1625), ({ const Value t207519[] = {Value(((-num(q2_83750)) * 0.5))}; call(G.N5_3728, undefined, t207519, uint32_t(1)); }), TX(25), ({ const Value t207520[] = {Value(((y_83751 + 3.0) + (({ double t207521 = i_83752; (t207521 * ((num(L2_83748) * 0.24) - 5.0)); }) / 5.4)))}; call(G.N5_3728, undefined, t207520, uint32_t(1)); }), TX(2426), ({ const Value t207522[] = {Value((num(q2_83750) * 0.5))}; call(G.N5_3728, undefined, t207522, uint32_t(1)); }), TX(25), ({ const Value t207523[] = {Value(((y_83751 + 3.0) + (({ double t207524 = i_83752; (t207524 * ((num(L2_83748) * 0.24) - 5.0)); }) / 5.4)))}; call(G.N5_3728, undefined, t207523, uint32_t(1)); })}), Value(1.5), TX(1436), Value(0.85)}; invoke(t207517, NM(168), SITE(128363), t207518, uint32_t(4)); }); });
} }
(void)({ const Value t207525[] = {P14_83747, Value((num(q2_83750) * 0.86)), Value((num(q2_83750) * 0.84)), Value(0.0), add(L2_83748, Value(20.0)), Value(6.0), Value(24.0), made(SHAPE(1959), {Value(3.0)})}; call(G.wing2_3730, undefined, t207525, uint32_t(8)); });
(void)({ const Value t207526[] = {P14_83747, glue({TX(1625), ({ const Value t207527[] = {Value((num(q2_83750) * 0.74))}; call(G.N5_3728, undefined, t207527, uint32_t(1)); }), TX(8304), ({ const Value t207528[] = {Value((num(q2_83750) * 0.62))}; call(G.N5_3728, undefined, t207528, uint32_t(1)); }), TX(25), ({ const Value t207529[] = {Value((num(L2_83748) - 12.0))}; call(G.N5_3728, undefined, t207529, uint32_t(1)); })}), Value(0.34), Value(1.4)}; call(G.fold_3734, undefined, t207526, uint32_t(4)); });
(void)({ const Value t207530[] = {P14_83747, Value((num(q2_83750) * 0.44)), Value((num(q2_83750) * 0.8)), Value((num(L2_83748) * 0.7)), Value((num(L2_83748) * 0.9))}; call(G.lid4_3738, undefined, t207530, uint32_t(5)); });
return undefined;
}
// box 124444
Value w14345(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_84042 = c[0]; Value x12_84043 = c[1]; Value y02_84044 = c[2]; Value y12_84045 = c[3]; Value z0_84046 = c[4]; Value z1_84047 = c[5]; Value col_84048 = c[6]; 

(void)({ const Value t208184 = self; ({ const Value t208185[] = {listed({f14346(z0_84046, x02_84042, y02_84044, x12_84043, y12_84045), f14346(z1_84047, x02_84042, y02_84044, x12_84043, y12_84045)}), col_84048}; invoke(t208184, NM(3054), SITE(128505), t208185, uint32_t(2)); }); });
return undefined;
}
// gates 125609
Value w14493(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value A3_84658 = get(self, NM(1369), SITE(129778)); Value gl_84659 = get(self, NM(286), SITE(129779)); Value s2_84660 = get(A3_84658, NM(1181), SITE(129780)); Value w_84661 = get(self, NM(30), SITE(129781)); Value l_84662 = ({ const Value t209581 = ({ const Value t209579 = ({ const Value t209578[] = {w_84661, Value((num(s2_84660) - 40.0)), add(s2_84660, Value(1500.0))}; call(G.locksNear_2485, undefined, t209578, uint32_t(3)); }); ({ const Value t209580[] = {Value(function(w14494, "", 2, {}, 2))}; invoke(t209579, NM(21), SITE(129782), t209580, uint32_t(1)); }); }); set(self, NM(73), t209581, SITE(129783)); t209581; });
if (!truthy(lengthOf(l_84662, SITE(129784)))) {
return undefined;
}
Value t_84663 = ({ const Value t209582 = self; invoke(t209582, NM(1147), SITE(129785), nullptr, uint32_t(0)); }); Value v_84664 = get(self, NM(963), SITE(129786));
Box* n3_84665 = box(Value(0.0));

double paints_84667 = 0.0;
for (Walk t209583(l_84662); t209583.next();) { Value q2_84682 = t209583.now();
{
Value S37_84683 = ({ const Value t209584[] = {w_84661, q2_84682}; call(G.lockState_2492, undefined, t209584, uint32_t(2)); }); double jr_84684 = ((30.0 - num(({ const Value t209585[] = {({ const Value t209586 = w_84661; ({ const Value t209587[] = {get(q2_84682, NM(75), SITE(129787))}; invoke(t209586, NM(98), SITE(129788), t209587, uint32_t(1)); }); })}; call(G.nearOf_42, undefined, t209585, uint32_t(1)); }))) + 0.7); double jl_84685 = (-7.7); double T4_84686 = 0.27; bool first3_84687 = equal(q2_84682, ({ const Value t209588 = l_84662; ({ const Value t209589[] = {Value((-1.0))}; invoke(t209588, NM(6), SITE(129789), t209589, uint32_t(1)); }); }));
if ((first3_84687 && ((num(get(q2_84682, NM(75), SITE(129790))) - num(s2_84660)) < 500.0))) {
{
if (({ Value t209590 = get(self, NM(274), SITE(129791)); !equal(t209590, get(q2_84682, NM(1), SITE(129792))); })) {
{
(void)({ const Value t209591 = get(q2_84682, NM(1), SITE(129793)); set(self, NM(274), t209591, SITE(129794)); t209591; });
(void)({ const Value t209592 = get(self, NM(1642), SITE(129795)); invoke(t209592, NM(161), SITE(129796), nullptr, uint32_t(0)); });
}
}
Value all6_84688 = ({ const Value t209594 = self; Value t209593 = get(t209594, NM(1418), SITE(129797)); if (!truthy(t209593)) { t209593 = construct(global(NM(375), SITE(129799)), nullptr, uint32_t(0)); set(t209594, NM(1418), t209593, SITE(129798)); } t209593; });
Value list4_84689 = ({ const Value t209595 = all6_84688; ({ const Value t209596[] = {get(q2_84682, NM(1), SITE(129800))}; invoke(t209595, NM(159), SITE(129801), t209596, uint32_t(1)); }); });
if (!truthy(list4_84689)) {
{
(void)({ const Value t209597 = all6_84688; invoke(t209597, NM(161), SITE(129802), nullptr, uint32_t(0)); });
(void)({ const Value t209598 = all6_84688; ({ const Value t209599[] = {get(q2_84682, NM(1), SITE(129803)), (list4_84689 = ({ const Value t209600 = f3208(q2_84682); ({ const Value t209601[] = {Value(function(w14496, "", 1, {}, 2))}; invoke(t209600, NM(4), SITE(129804), t209601, uint32_t(1)); }); }))}; invoke(t209598, NM(162), SITE(129805), t209599, uint32_t(2)); }); });
}
}
for (Walk t209602(list4_84689); t209602.next();) { Value e_84691 = t209602.now();
{
if (({ Value t209603 = get(e_84691, NM(90), SITE(129806)); less(t209603, Value((num(s2_84660) - 30.0)), 0); })) {
continue;
}
double col_84692 = (equal(get(e_84691, NM(117), SITE(129807)), TX(2152)) ? 0.0 : 1.0); Value box10_84693 = ({ Value t209604 = G.BOARD2_2677; element(t209604, get(e_84691, NM(117), SITE(129808))); }); double W8_84694 = 512.0; double H6_84695 = 176.0; Value word3_84696 = ({ const Value t209605[] = {q2_84682, S37_84683, get(e_84691, NM(92), SITE(129809)), get(e_84691, NM(117), SITE(129810)), get(A3_84658, NM(1252), SITE(129811))}; call(G.boardWord_2678, undefined, t209605, uint32_t(5)); }); Value id_84697 = ({ Value t209606 = get(e_84691, NM(117), SITE(129812)); add(t209606, get(e_84691, NM(92), SITE(129813))); }); double d_84698 = std::fabs((num(get(e_84691, NM(90), SITE(129814))) - num(s2_84660)));
if ((!equal(({ const Value t209607 = get(self, NM(1642), SITE(129815)); ({ const Value t209608[] = {id_84697}; invoke(t209607, NM(159), SITE(129816), t209608, uint32_t(1)); }); }), word3_84696) && (!truthy(({ const Value t209609 = get(self, NM(1642), SITE(129817)); ({ const Value t209610[] = {id_84697}; invoke(t209609, NM(10), SITE(129818), t209610, uint32_t(1)); }); })) || (((paints_84667 < 2.0) && (d_84698 < 160.0)) && ({ double t209611 = Jmod(num(get(A3_84658, NM(97), SITE(129819))), 4.0); (t209611 == double(i32(num(get(e_84691, NM(92), SITE(129820)))) & i32(3.0))); }))))) {
{
(void)({ const Value t209612 = get(self, NM(1642), SITE(129821)); ({ const Value t209613[] = {id_84697, word3_84696}; invoke(t209612, NM(162), SITE(129822), t209613, uint32_t(2)); }); });
(paints_84667 = (paints_84667 + 1.0));
Value c2_84708 = get(self, NM(110), SITE(129823));
(void)({ const double t209614 = W8_84694; set(get(c2_84708, NM(1476), SITE(129824)), NM(51), Value(t209614), SITE(129825)); t209614; });
(void)({ const double t209615 = H6_84695; set(get(c2_84708, NM(1476), SITE(129826)), NM(344), Value(t209615), SITE(129827)); t209615; });
(void)({ const Value t209616 = c2_84708; ({ const Value t209617[] = {Value((W8_84694 / ({ Value t209618 = element(box10_84693, 2.0); (num(t209618) - num(element(box10_84693, 0.0))); }))), Value(0.0), Value(0.0), Value(((-H6_84695) / ({ Value t209619 = element(box10_84693, 3.0); (num(t209619) - num(element(box10_84693, 1.0))); }))), Value(({ double t209621 = ((-num(element(box10_84693, 0.0))) * W8_84694); (t209621 / ({ Value t209620 = element(box10_84693, 2.0); (num(t209620) - num(element(box10_84693, 0.0))); })); })), Value(({ double t209623 = (num(element(box10_84693, 3.0)) * H6_84695); (t209623 / ({ Value t209622 = element(box10_84693, 3.0); (num(t209622) - num(element(box10_84693, 1.0))); })); }))}; invoke(t209616, NM(1020), SITE(129828), t209617, uint32_t(6)); }); });
(void)({ Value t209625 = ({ const Value t209624[] = {c2_84708, Value(0.0), Value((1.0 / 50.0))}; construct(G.Brush_2529, t209624, uint32_t(3)); }); Value t209626 = get(e_84691, NM(92), SITE(129829)); Value t209627 = get(e_84691, NM(117), SITE(129830)); f3215(t209625, w_84661, q2_84682, S37_84683, t209626, t209627, get(A3_84658, NM(1252), SITE(129831))); });
(void)({ const Value t209628 = gl_84659; ({ const Value t209629[] = {t_84663, get(c2_84708, NM(1476), SITE(129832)), Value((col_84692 * 512.0)), Value((num(get(e_84691, NM(92), SITE(129833))) * 184.0)), Value(false)}; invoke(t209628, NM(143), SITE(129834), t209629, uint32_t(5)); }); });
(void)({ const bool t209630 = true; set(self, NM(2260), Value(t209630), SITE(129835)); t209630; });
}
}
double u0_84699 = (((col_84692 * 512.0) + 1.0) / 1024.0); double u1_84700 = (((col_84692 * 512.0) + 511.0) / 1024.0); double v0_84701 = (((num(get(e_84691, NM(92), SITE(129836))) * 184.0) + 175.0) / 1024.0); double v1_84702 = (((num(get(e_84691, NM(92), SITE(129837))) * 184.0) + 1.0) / 1024.0); double k_84703 = (num(get(e_84691, NM(747), SITE(129838))) / 12.0); Value a2_84704 = ({ Value t209631 = get(e_84691, NM(90), SITE(129839)); add(t209631, Value((num(element(box10_84693, 0.0)) * k_84703))); }); Value b_84705 = ({ Value t209632 = get(e_84691, NM(90), SITE(129840)); add(t209632, Value((num(element(box10_84693, 2.0)) * k_84703))); });
(void)({ Value t209641 = ({ const Value t209633 = self; ({ const Value t209634[] = {a2_84704, Value((jl_84685 - 0.46)), element(box10_84693, 1.0)}; invoke(t209633, NM(6), SITE(129841), t209634, uint32_t(3)); }); }); Value t209642 = ({ const Value t209635 = self; ({ const Value t209636[] = {b_84705, Value((jl_84685 - 0.46)), element(box10_84693, 1.0)}; invoke(t209635, NM(6), SITE(129842), t209636, uint32_t(3)); }); }); Value t209643 = ({ const Value t209637 = self; ({ const Value t209638[] = {b_84705, Value((jl_84685 - 0.46)), element(box10_84693, 3.0)}; invoke(t209637, NM(6), SITE(129843), t209638, uint32_t(3)); }); }); f14495(t209641, t209642, t209643, ({ const Value t209639 = self; ({ const Value t209640[] = {a2_84704, Value((jl_84685 - 0.46)), element(box10_84693, 3.0)}; invoke(t209639, NM(6), SITE(129844), t209640, uint32_t(3)); }); }), u0_84699, v0_84701, u1_84700, v1_84702, 0.96, n3_84665, v_84664); });
double a22_84706 = ({ Value t209644 = get(e_84691, NM(90), SITE(129845)); (num(t209644) - (num(element(box10_84693, 2.0)) * k_84703)); }); double b2_84707 = ({ Value t209645 = get(e_84691, NM(90), SITE(129846)); (num(t209645) - (num(element(box10_84693, 0.0)) * k_84703)); });
(void)({ Value t209654 = ({ const Value t209646 = self; ({ const Value t209647[] = {Value(b2_84707), Value((jr_84684 + 0.46)), element(box10_84693, 1.0)}; invoke(t209646, NM(6), SITE(129847), t209647, uint32_t(3)); }); }); Value t209655 = ({ const Value t209648 = self; ({ const Value t209649[] = {Value(a22_84706), Value((jr_84684 + 0.46)), element(box10_84693, 1.0)}; invoke(t209648, NM(6), SITE(129848), t209649, uint32_t(3)); }); }); Value t209656 = ({ const Value t209650 = self; ({ const Value t209651[] = {Value(a22_84706), Value((jr_84684 + 0.46)), element(box10_84693, 3.0)}; invoke(t209650, NM(6), SITE(129849), t209651, uint32_t(3)); }); }); f14495(t209654, t209655, t209656, ({ const Value t209652 = self; ({ const Value t209653[] = {Value(b2_84707), Value((jr_84684 + 0.46)), element(box10_84693, 3.0)}; invoke(t209652, NM(6), SITE(129850), t209653, uint32_t(3)); }); }), u0_84699, v0_84701, u1_84700, v1_84702, 0.96, n3_84665, v_84664); });
}
}
}
}
{ Value k_84709 = lengthOf(get(q2_84682, NM(1564), SITE(129851)), SITE(129852));
for (; truthy(({ const double t209658 = num(k_84709); k_84709 = Value((t209658 - 1.0)); t209658; })); ) {
{
Value g_84710 = ({ Value t209659 = get(q2_84682, NM(1564), SITE(129853)); element(t209659, k_84709); }); Value o_84711 = ({ Value t209660 = get(S37_84683, NM(94), SITE(129854)); element(t209660, k_84709); }); double up6_84712 = (2.8 * num(o_84711));
if ((less(o_84711, Value(0.999), 1) || less(g_84710, Value((num(s2_84660) - 30.0)), 0))) {
continue;
}
double inner2_84713 = (truthy(({ const Value t209663 = get(q2_84682, NM(91), SITE(129855)); !truthy(t209663) ? t209663 : Value(equal(({ const Value t209661[] = {q2_84682, Value(({ double t209662 = (num(get(q2_84682, NM(1565), SITE(129856))) - 1.0); Jmin(t209662, num(k_84709)); }))}; call(G.role_2654, undefined, t209661, uint32_t(2)); }), Value(3.0))); })) ? 1.0 : 0.0); double U0_84714 = (((inner2_84713 * 512.0) + 1.0) / 1024.0); double U1_84715 = (((inner2_84713 * 512.0) + 511.0) / 1024.0);
for (Walk t209664((less(g_84710, s2_84660, 1) ? listed({Value(T4_84686), Value((-T4_84686))}) : listed({Value((-T4_84686)), Value(T4_84686)}))); t209664.next();) { Value d_84718 = t209664.now();
for (Walk t209665(listed({listed({Value(up6_84712), Value(2.8), Value((-up6_84712))}), listed({Value(2.8), Value((5.6 - up6_84712)), Value(up6_84712)})})); t209665.next();) { const Value t209666 = listOf(t209665.now()); Value y02_84719 = element(t209666, 0.0); Value y12_84720 = element(t209666, 1.0); Value dy_84721 = element(t209666, 2.0);
if (((num(y12_84720) - num(y02_84719)) > 0.01)) {
(void)({ Value t209675 = ({ const Value t209667 = self; ({ const Value t209668[] = {add(g_84710, d_84718), Value(jl_84685), add(y02_84719, dy_84721)}; invoke(t209667, NM(6), SITE(129857), t209668, uint32_t(3)); }); }); Value t209676 = ({ const Value t209669 = self; ({ const Value t209670[] = {add(g_84710, d_84718), Value(jr_84684), add(y02_84719, dy_84721)}; invoke(t209669, NM(6), SITE(129858), t209670, uint32_t(3)); }); }); Value t209677 = ({ const Value t209671 = self; ({ const Value t209672[] = {add(g_84710, d_84718), Value(jr_84684), add(y12_84720, dy_84721)}; invoke(t209671, NM(6), SITE(129859), t209672, uint32_t(3)); }); }); Value t209678 = ({ const Value t209673 = self; ({ const Value t209674[] = {add(g_84710, d_84718), Value(jl_84685), add(y12_84720, dy_84721)}; invoke(t209673, NM(6), SITE(129860), t209674, uint32_t(3)); }); }); double t209679 = f14497(y02_84719); double t209680 = f14497(y12_84720); f14495(t209675, t209676, t209677, t209678, U0_84714, t209679, U1_84715, t209680, (less(d_84718, Value(0.0), 0) ? 0.95 : 0.82), n3_84665, v_84664); });
}
}
}
for (Walk t209681(listed({Value((2.8 - up6_84712)), Value((2.8 + up6_84712))})); t209681.next();) { Value y_84722 = t209681.now();
if (less(o_84711, Value(0.004), 1)) {
(void)({ Value t209690 = ({ const Value t209682 = self; ({ const Value t209683[] = {Value((num(g_84710) - T4_84686)), Value(jl_84685), y_84722}; invoke(t209682, NM(6), SITE(129861), t209683, uint32_t(3)); }); }); Value t209691 = ({ const Value t209684 = self; ({ const Value t209685[] = {Value((num(g_84710) - T4_84686)), Value(jr_84684), y_84722}; invoke(t209684, NM(6), SITE(129862), t209685, uint32_t(3)); }); }); Value t209692 = ({ const Value t209686 = self; ({ const Value t209687[] = {add(g_84710, Value(T4_84686)), Value(jr_84684), y_84722}; invoke(t209686, NM(6), SITE(129863), t209687, uint32_t(3)); }); }); Value t209693 = ({ const Value t209688 = self; ({ const Value t209689[] = {add(g_84710, Value(T4_84686)), Value(jl_84685), y_84722}; invoke(t209688, NM(6), SITE(129864), t209689, uint32_t(3)); }); }); double t209694 = f14497(Value(2.72)); f14495(t209690, t209691, t209692, t209693, (U0_84714 + 0.01), t209694, (U0_84714 + 0.012), f14497(Value(2.7)), 0.9, n3_84665, v_84664); });
}
}
}
} }
}
}
if (truthy(({ const Value t209695 = get(self, NM(2260), SITE(129865)); !truthy(t209695) ? t209695 : Value((Jmod(num(get(A3_84658, NM(97), SITE(129866))), 4.0) == 0.0)); }))) {
{
(void)({ const Value t209696 = gl_84659; ({ const Value t209697[] = {t_84663}; invoke(t209696, NM(2913), SITE(129867), t209697, uint32_t(1)); }); });
(void)({ const bool t209698 = false; set(self, NM(2260), Value(t209698), SITE(129868)); t209698; });
}
}
if (truthy(n3_84665->v)) {
{
(void)({ const Value t209699 = gl_84659; ({ const Value t209700[] = {t_84663}; invoke(t209699, NM(899), SITE(129869), t209700, uint32_t(1)); }); });
(void)({ const Value t209701 = gl_84659; ({ const Value t209702[] = {TX(2422), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t209701, NM(162), SITE(129870), t209702, uint32_t(2)); }); });
(void)({ const Value t209703 = gl_84659; ({ const Value t209704[] = {TX(8020), v_84664, n3_84665->v}; invoke(t209703, NM(768), SITE(129871), t209704, uint32_t(3)); }); });
}
}
return undefined;
}
// function 126502
Value w14545(const Call& c) { Globals& G = *now_; (void)c;   const Value o_85110 = c.fn->held_()[0]; const Value H6_85106 = c.fn->held_()[1];   
return ({ const Value t210965[] = {o_85110, H6_85106}; call(G.stands2_3840, undefined, t210965, uint32_t(2)); });
}
// O2 127058
Value f14605(Value q2_85546, Value ex_85492, Value ey_85493, Value ez_85494) { 
return listed({Value((num(get(q2_85546, NM(0), SITE(132131))) - num(ex_85492))), Value((num(get(q2_85546, NM(33), SITE(132132))) - num(ey_85493))), Value((num(get(q2_85546, NM(88), SITE(132133))) - num(ez_85494)))});
}
Value w14605(const Call& c) { (void)c; const Value ex_85492 = c.fn->held_()[0]; const Value ey_85493 = c.fn->held_()[1]; const Value ez_85494 = c.fn->held_()[2]; return Value(f14605(c[0], ex_85492, ey_85493, ez_85494)); }
// run 127330
Value w14637(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_85639 = c[0]; Value g_85640 = c[1]; const Value t212430 = c[2]; needObject(t212430); Value v_85641 = get(t212430, NM(150), SITE(132266)); Value f3_85642 = get(t212430, NM(166), SITE(132267)); Value w_85643 = get(t212430, NM(30), SITE(132268)); Value h4_85644 = get(t212430, NM(167), SITE(132269)); Value yh_85645 = get(t212430, NM(587), SITE(132270)); Value gr_85646 = get(t212430, NM(3132), SITE(132271)); Value up6_85647 = get(t212430, NM(616), SITE(132272)); Value dir_85648 = get(t212430, NM(96), SITE(132273)); Value chase_85649 = get(t212430, NM(2559), SITE(132274)); Value hood_85650 = get(t212430, NM(1260), SITE(132275)); Value K_85651 = get(t212430, NM(968), SITE(132276)); Value L2_85652 = get(t212430, NM(154), SITE(132277)); 
double far6_85653 = ((std::fabs(num(v_85641)) * 0.024) * num(({ const Value t212431[] = {Value(std::fabs(num(v_85641))), Value(22.0), Value(72.0)}; call(G.ease_28, undefined, t212431, uint32_t(3)); })));
(void)({ const Value t212432 = g_85640; ({ const Value t212433[] = {get(g_85640, NM(3030), SITE(132278))}; invoke(t212432, NM(3029), SITE(132279), t212433, uint32_t(1)); }); });
if ((far6_85653 > 0.06)) {
{
{
(void)({ const Value t212434 = g_85640; ({ const Value t212435[] = {get(g_85640, NM(3030), SITE(132280))}; invoke(t212434, NM(1712), SITE(132281), t212435, uint32_t(1)); }); });
(void)({ const Value t212436 = g_85640; ({ const Value t212437[] = {get(g_85640, NM(3101), SITE(132282))}; invoke(t212436, NM(3102), SITE(132283), t212437, uint32_t(1)); }); });
(void)({ const Value t212438 = g_85640; ({ const Value t212439[] = {Value(false)}; invoke(t212438, NM(1713), SITE(132284), t212439, uint32_t(1)); }); });
(void)({ const Value t212440 = g_85640; ({ const Value t212441[] = {get(g_85640, NM(1711), SITE(132285))}; invoke(t212440, NM(3029), SITE(132286), t212441, uint32_t(1)); }); });
(void)({ const Value t212442 = g_85640; ({ const Value t212443[] = {Value(false), Value(false), Value(false), Value(true)}; invoke(t212442, NM(3150), SITE(132287), t212443, uint32_t(4)); }); });
(void)({ const Value t212444 = g_85640; ({ const Value t212445[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t212444, NM(3104), SITE(132288), t212445, uint32_t(4)); }); });
(void)({ const Value t212446 = g_85640; ({ const Value t212447[] = {get(g_85640, NM(3110), SITE(132289))}; invoke(t212446, NM(161), SITE(132290), t212447, uint32_t(1)); }); });
{ double n3_85656 = 1.0;
for (; (n3_85656 < 9.0); (n3_85656 = (n3_85656 + 1.0))) {
{
(void)({ const Value t212449 = gl_85639; ({ const Value t212450[] = {TX(12934), made(SHAPE(2029), {({ const Value t212451 = gl_85639; ({ const Value t212452[] = {Value((4.0 * Jpow(1.7, (n3_85656 - 1.0))))}; invoke(t212451, NM(109), SITE(132291), t212452, uint32_t(1)); }); }), Value((1.0 - (0.08 * n3_85656)))})}; invoke(t212449, NM(573), SITE(132292), t212450, uint32_t(2)); }); });
(void)({ const Value t212453 = g_85640; ({ const Value t212454[] = {get(get(gl_85639, NM(1605), SITE(132293)), NM(150), SITE(132294))}; invoke(t212453, NM(3031), SITE(132295), t212454, uint32_t(1)); }); });
(void)({ const Value t212455 = g_85640; ({ const Value t212456[] = {get(g_85640, NM(3032), SITE(132296)), Value(0.0), Value(4.0)}; invoke(t212455, NM(3033), SITE(132297), t212456, uint32_t(3)); }); });
}
} }
(void)({ const Value t212457 = g_85640; ({ const Value t212458[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t212457, NM(3150), SITE(132298), t212458, uint32_t(4)); }); });
(void)({ const Value t212459 = g_85640; ({ const Value t212460[] = {Value(true)}; invoke(t212459, NM(1713), SITE(132299), t212460, uint32_t(1)); }); });
(void)({ const Value t212461 = g_85640; ({ const Value t212462[] = {get(g_85640, NM(3030), SITE(132300))}; invoke(t212461, NM(3029), SITE(132301), t212462, uint32_t(1)); }); });
}
Value pace5_85654 = ({ const Value t212463 = get(get(self, NM(959), SITE(132302)), NM(168), SITE(132303)); ({ const Value t212464[] = {Value(function(w14638, "", 1, {v_85641}, 2))}; invoke(t212463, NM(4), SITE(132304), t212464, uint32_t(1)); }); });
if (truthy(chase_85649)) {
(void)({ const Value t212465 = pace5_85654; ({ const Value t212466[] = {chase_85649}; invoke(t212465, NM(5), SITE(132305), t212466, uint32_t(1)); }); });
}
if (truthy(lengthOf(pace5_85654, SITE(132306)))) {
{
(void)({ const Value t212467 = g_85640; ({ const Value t212468[] = {get(g_85640, NM(3030), SITE(132307))}; invoke(t212467, NM(1712), SITE(132308), t212468, uint32_t(1)); }); });
(void)({ const Value t212469 = g_85640; ({ const Value t212470[] = {Value(false)}; invoke(t212469, NM(1713), SITE(132309), t212470, uint32_t(1)); }); });
(void)({ const Value t212471 = g_85640; ({ const Value t212472[] = {get(g_85640, NM(1711), SITE(132310))}; invoke(t212471, NM(3029), SITE(132311), t212472, uint32_t(1)); }); });
(void)({ const Value t212473 = g_85640; ({ const Value t212474[] = {Value(false), Value(false), Value(false), Value(true)}; invoke(t212473, NM(3150), SITE(132312), t212474, uint32_t(4)); }); });
for (Walk t212475(pace5_85654); t212475.next();) { Value q2_85658 = t212475.now();
(void)({ const Value t212476 = self; ({ const Value t212477[] = {get(q2_85658, NM(584), SITE(132313)), listed({get(q2_85658, NM(0), SITE(132314)), get(q2_85658, NM(33), SITE(132315)), get(q2_85658, NM(88), SITE(132316))}), get(q2_85658, NM(75), SITE(132317)), get(q2_85658, NM(152), SITE(132318)), get(q2_85658, NM(521), SITE(132319)), listed({Value(0.0), Value(0.0), Value(0.0)}), K_85651, L2_85652, Value(2.0), get(q2_85658, NM(2912), SITE(132320))}; invoke(t212476, NM(32), SITE(132321), t212477, uint32_t(10)); }); });
}
(void)({ const Value t212478 = g_85640; ({ const Value t212479[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t212478, NM(3150), SITE(132322), t212479, uint32_t(4)); }); });
(void)({ const Value t212480 = g_85640; ({ const Value t212481[] = {Value(true)}; invoke(t212480, NM(1713), SITE(132323), t212481, uint32_t(1)); }); });
(void)({ const Value t212482 = g_85640; ({ const Value t212483[] = {get(g_85640, NM(3030), SITE(132324))}; invoke(t212482, NM(3029), SITE(132325), t212483, uint32_t(1)); }); });
}
}
Value t_85655 = ({ const Value t212484 = gl_85639; invoke(t212484, NM(3160), SITE(132326), nullptr, uint32_t(0)); });
(void)({ const Value t212485 = g_85640; ({ const Value t212486[] = {get(g_85640, NM(1711), SITE(132327))}; invoke(t212485, NM(3029), SITE(132328), t212486, uint32_t(1)); }); });
(void)({ const Value t212487 = gl_85639; ({ const Value t212488[] = {TX(4681), made(SHAPE(2030), {Value(0.0), listed({Value((0.5 + ((std::tan(num(({ const Value t212489[] = {dir_85648, Value((-0.6)), Value(0.6)}; call(G.clamp_25, undefined, t212489, uint32_t(3)); }))) * num(f3_85642)) / num(w_85643)))), Value((1.0 - ((num(yh_85645) - (num(gr_85646) * num(f3_85642))) / num(h4_85644))))}), listed({Value(({ double t212490 = (far6_85653 * num(h4_85644)); (t212490 / (num(up6_85647) * num(f3_85642))); })), Value(({ double t212491 = (far6_85653 * num(w_85643)); (t212491 / (8.5 * num(f3_85642))); })), Value(0.3), Value(far6_85653)})})}; invoke(t212487, NM(573), SITE(132329), t212488, uint32_t(2)); }); });
(void)({ const Value t212492 = gl_85639; ({ const Value t212493[] = {t_85655}; invoke(t212492, NM(899), SITE(132330), t212493, uint32_t(1)); }); });
(void)({ const Value t212494 = gl_85639; ({ const Value t212495[] = {({ Obj* t212496 = object(2); copyInto(t212496, get(gl_85639, NM(1605), SITE(132331))); t212496->put(NM(97), Value(0.0)); Value{t212496}; }), Value(0.0), Value(0.0)}; invoke(t212494, NM(279), SITE(132332), t212495, uint32_t(3)); }); });
(void)({ const Value t212497 = g_85640; ({ const Value t212498[] = {get(get(gl_85639, NM(1605), SITE(132333)), NM(150), SITE(132334))}; invoke(t212497, NM(3031), SITE(132335), t212498, uint32_t(1)); }); });
(void)({ const Value t212499 = g_85640; ({ const Value t212500[] = {get(g_85640, NM(3032), SITE(132336)), Value(0.0), Value(4.0)}; invoke(t212499, NM(3033), SITE(132337), t212500, uint32_t(3)); }); });
(void)({ const Value t212501 = g_85640; ({ const Value t212502[] = {get(g_85640, NM(1711), SITE(132338))}; invoke(t212501, NM(1712), SITE(132339), t212502, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t212503 = g_85640; ({ const Value t212504[] = {Value(false), Value(false), Value(false), Value(true)}; invoke(t212503, NM(3150), SITE(132340), t212504, uint32_t(4)); }); });
(void)({ const Value t212505 = g_85640; ({ const Value t212506[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t212505, NM(3104), SITE(132341), t212506, uint32_t(4)); }); });
(void)({ const Value t212507 = g_85640; ({ const Value t212508[] = {get(g_85640, NM(3110), SITE(132342))}; invoke(t212507, NM(161), SITE(132343), t212508, uint32_t(1)); }); });
(void)({ const Value t212509 = g_85640; ({ const Value t212510[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t212509, NM(3150), SITE(132344), t212510, uint32_t(4)); }); });
if (truthy(({ const Value t212511 = hood_85650; !truthy(t212511) ? t212511 : Value(double(i32(num(get(self, NM(97), SITE(132345)))) & i32(1.0))); }))) {
(void)({ const Value t212512 = gl_85639; invoke(t212512, NM(3160), SITE(132346), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t212513 = g_85640; ({ const Value t212514[] = {get(g_85640, NM(3030), SITE(132347))}; invoke(t212513, NM(1712), SITE(132348), t212514, uint32_t(1)); }); });
return undefined;
}
// function 128750
Value w14812(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_86590 = c[0]; 
return listed({Value(({ Value t214411 = element(p_86590, 0.0); (num(t214411) * num(get(self, NM(64), SITE(133980)))); })), element(p_86590, 1.0)});
}
// door 129069
Value w14833(const Call& c) { (void)c;     Value D9_86689 = c[0]; 
(void)({ const Value t214799 = D9_86689; ({ const Value t214800[] = {TX(13063), Value(0.5), TX(1414), Value(0.7)}; invoke(t214799, NM(168), SITE(134198), t214800, uint32_t(4)); }); });
(void)({ const Value t214801 = D9_86689; ({ const Value t214802[] = {TX(13064), listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t214801, NM(166), SITE(134199), t214802, uint32_t(2)); }); });
(void)({ const Value t214803 = D9_86689; ({ const Value t214804[] = {TX(13064), Value(0.4), TX(1414), Value(0.7)}; invoke(t214803, NM(313), SITE(134200), t214804, uint32_t(4)); }); });
(void)({ const Value t214805 = D9_86689; ({ const Value t214806[] = {({ const Value t214807 = D9_86689; ({ const Value t214808[] = {Value(17.0), Value(10.0), Value(31.0), Value(16.0), Value(2.4)}; invoke(t214807, NM(212), SITE(134201), t214808, uint32_t(5)); }); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t214805, NM(166), SITE(134202), t214806, uint32_t(2)); }); });
(void)({ const Value t214809 = D9_86689; ({ const Value t214810[] = {TX(13065), listed({listed({Value(0.0), listed({Value(60.0), Value(64.0), Value(67.0)})}), listed({Value(1.0), listed({Value(122.0), Value(127.0), Value(131.0)})})}), Value(1.5)}; invoke(t214809, NM(201), SITE(134203), t214810, uint32_t(3)); }); });
(void)({ const Value t214811 = D9_86689; ({ const Value t214812[] = {TX(13066), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(1.0), Value(4.0)}; invoke(t214811, NM(166), SITE(134204), t214812, uint32_t(4)); }); });
(void)({ const Value t214813 = D9_86689; ({ const Value t214814[] = {TX(13067), Value(0.5), listed({Value(118.0), Value(123.0), Value(127.0)}), Value(0.5), Value(4.0)}; invoke(t214813, NM(168), SITE(134205), t214814, uint32_t(5)); }); });
(void)({ const Value t214815 = D9_86689; ({ const Value t214816[] = {({ const Value t214817 = D9_86689; ({ const Value t214818[] = {Value(8.0), Value(34.0), Value(7.0)}; invoke(t214817, NM(40), SITE(134206), t214818, uint32_t(3)); }); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t214815, NM(166), SITE(134207), t214816, uint32_t(2)); }); });
(void)({ const Value t214819 = D9_86689; ({ const Value t214820[] = {({ const Value t214821 = D9_86689; ({ const Value t214822[] = {Value(8.0), Value(34.0), Value(7.0)}; invoke(t214821, NM(40), SITE(134208), t214822, uint32_t(3)); }); }), Value(0.4), TX(2448), Value(0.35)}; invoke(t214819, NM(313), SITE(134209), t214820, uint32_t(4)); }); });
return undefined;
}
// door 129137
Value w14838(const Call& c) { Globals& G = *now_; (void)c;     Value D9_86709 = c[0]; 
Value I2_86710 = TX(13072);
(void)({ const Value t214888 = D9_86709; ({ const Value t214889[] = {I2_86710, listed({Value(44.0), Value(68.0), Value(126.0)})}; invoke(t214888, NM(166), SITE(134239), t214889, uint32_t(2)); }); });
(void)({ const Value t214890 = D9_86709; ({ const Value t214891[] = {I2_86710, listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(1.0), TX(1414), Value(0.04)})})}; invoke(t214890, NM(201), SITE(134240), t214891, uint32_t(2)); }); });
(void)({ const Value t214892 = D9_86709; ({ const Value t214893[] = {I2_86710, Value(0.4), TX(1414), Value(0.8)}; invoke(t214892, NM(313), SITE(134241), t214893, uint32_t(4)); }); });
(void)({ const Value t214894 = D9_86709; ({ const Value t214895[] = {({ const Value t214896 = D9_86709; ({ const Value t214897[] = {Value(9.0), Value(9.0), Value(20.0), Value(14.4), Value(2.4)}; invoke(t214896, NM(212), SITE(134242), t214897, uint32_t(5)); }); }), TX(1414)}; invoke(t214894, NM(166), SITE(134243), t214895, uint32_t(2)); }); });
(void)({ const Value t214898 = D9_86709; ({ const Value t214899[] = {({ const Value t214900 = D9_86709; ({ const Value t214901[] = {Value(9.0), Value(9.0), Value(20.0), Value(14.4), Value(2.4)}; invoke(t214900, NM(212), SITE(134244), t214901, uint32_t(5)); }); }), Value(0.3), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.5)}; invoke(t214898, NM(313), SITE(134245), t214899, uint32_t(4)); }); });
(void)({ const Value t214902 = D9_86709; ({ const Value t214903[] = {({ const Value t214904 = D9_86709; ({ const Value t214905[] = {Value(11.0), Value(10.4), Value(18.6), Value(12.8), Value(1.0)}; invoke(t214904, NM(212), SITE(134246), t214905, uint32_t(5)); }); }), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(1.0), Value(1.4)}; invoke(t214902, NM(166), SITE(134247), t214903, uint32_t(4)); }); });
(void)({ const Value t214906 = D9_86709; ({ const Value t214907[] = {TX(13073), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0), Value(2.0)}; invoke(t214906, NM(166), SITE(134248), t214907, uint32_t(4)); }); });
(void)({ const Value t214908 = D9_86709; ({ const Value t214909[] = {TX(13074), Value(0.45), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.5), Value(2.0)}; invoke(t214908, NM(168), SITE(134249), t214909, uint32_t(5)); }); });
for (Walk t214910(listed({Value(14.0), Value(18.0), Value(22.0)})); t214910.next();) { Value b_86711 = t214910.now();
(void)({ const Value t214911 = D9_86709; ({ const Value t214912[] = {({ const Value t214913 = D9_86709; ({ const Value t214914[] = {b_86711, Value(17.3), add(b_86711, Value(2.8)), Value(19.0), Value(0.4)}; invoke(t214913, NM(212), SITE(134250), t214914, uint32_t(5)); }); }), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0), Value(2.4)}; invoke(t214911, NM(166), SITE(134251), t214912, uint32_t(4)); }); });
}
(void)({ const Value t214915 = D9_86709; ({ const Value t214916[] = {TX(13075), Value(0.45), TX(1414), Value(0.7)}; invoke(t214915, NM(168), SITE(134252), t214916, uint32_t(4)); }); });
(void)({ const Value t214917[] = {D9_86709, Value(10.0), Value(35.0), Value(7.4)}; call(G.speaker2_3915, undefined, t214917, uint32_t(4)); });
return undefined;
}
// state 130382
Value w14920(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// out8 130433
Value f14932(Value v_87008, Value L2_86988) { 
return ({ const Value t216501 = L2_86988; ({ const Value t216502[] = {v_87008}; invoke(t216501, NM(237), SITE(135073), t216502, uint32_t(1)); }); });
}
Value w14932(const Call& c) { (void)c; const Value L2_86988 = c.fn->held_()[0]; return Value(f14932(c[0], L2_86988)); }
// function 130687
Value w14952(const Call& c) { (void)c;   const Value lamp8_87129 = c.fn->held_()[0]; const Value q2_87122 = c.fn->held_()[1];  Value v_87133 = c[0]; Value i_87134 = c[1]; 
return Value(Jmax(num(v_87133), ({ double t216903 = ({ Value t216902 = element(lamp8_87129, i_87134); (num(t216902) * num(({ const Value t216901 = get(q2_87122, NM(189), SITE(135484)); truthy(t216901) ? t216901 : Value(0.0); }))); }); (t216903 + (num(v_87133) * 0.4)); })));
}
// pose2 131252
Value w14991(const Call& c) { Globals& G = *now_; (void)c;     Value o_87313 = c[0]; Value hip_87314 = c[1]; Value lean5_87315 = c[2]; Value nod_87316 = c[3]; Value l_87317 = c[4]; Value r_87318 = c[5]; 
(void)({ const Value t217131 = hip_87314; put(o_87313, Value(0.0), t217131); t217131; });
(void)({ const double t217132 = (num(lean5_87315) * G.D5_3978); put(o_87313, Value(1.0), Value(t217132)); t217132; });
(void)({ const double t217133 = (num(nod_87316) * G.D5_3978); put(o_87313, Value(2.0), Value(t217133)); t217133; });
(void)({ const double t217134 = 0.0; put(o_87313, Value(3.0), Value(t217134)); t217134; });
(void)({ const double t217135 = G.AN_3998; put(o_87313, Value(4.0), Value(t217135)); t217135; });
(void)({ const double t217136 = 0.0; put(o_87313, Value(5.0), Value(t217136)); t217136; });
(void)({ const double t217137 = 0.0; put(o_87313, Value(6.0), Value(t217137)); t217137; });
(void)({ const double t217138 = G.AN_3998; put(o_87313, Value(7.0), Value(t217138)); t217138; });
(void)({ const double t217139 = 0.0; put(o_87313, Value(8.0), Value(t217139)); t217139; });
(void)({ const Value t217140[] = {o_87313, Value(0.0), l_87317}; call(G.hand_4019, undefined, t217140, uint32_t(3)); });
(void)({ const Value t217141[] = {o_87313, Value(1.0), r_87318}; call(G.hand_4019, undefined, t217141, uint32_t(3)); });
return undefined;
}
// step 131504
Value w15029(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_87419 = c[0]; 
Value p_87420 = get(self, NM(584), SITE(135733));
if (!truthy(p_87420)) {
{
(void)({ const bool t217440 = true; set(self, NM(838), Value(t217440), SITE(135734)); t217440; });
return undefined;
}
}
(void)({ const Value t217441 = self; const Value t217443 = get(t217441, NM(104), SITE(135735)); const Value t217444 = add(t217443, dt_87419); set(t217441, NM(104), t217444, SITE(135736)); t217444; });
Value u_87421 = get(self, NM(104), SITE(135737)); Value n3_87422 = get(self, NM(97), SITE(135738)); Value s2_87423 = get(self, NM(64), SITE(135739));
(void)({ const double t217445 = 0.0; put(n3_87422, Value(13.0), Value(t217445)); t217445; });
if (equal(get(p_87420, NM(898), SITE(135740)), TX(725))) {
{
(void)({ const Value t217446 = p_87420; ({ const Value t217447[] = {self}; invoke(t217446, NM(166), SITE(135741), t217447, uint32_t(1)); }); });
(void)({ const Value t217448 = self; invoke(t217448, NM(474), SITE(135742), nullptr, uint32_t(0)); });
return ({ const Value t217449 = self; ({ const Value t217450[] = {Value(0.0)}; invoke(t217449, NM(376), SITE(135743), t217450, uint32_t(1)); }); });
}
}
if (equal(get(p_87420, NM(898), SITE(135744)), TX(1838))) {
{
(void)({ const Value t217454 = ({ const Value t217451[] = {get(self, NM(3226), SITE(135745)), Value(({ Value t217452 = get(p_87420, NM(484), SITE(135746)); (num(t217452) * G.D5_3978); })), ({ const Value t217453[] = {Value((num(u_87421) / num(get(p_87420, NM(766), SITE(135747)))))}; call(G.ease9_3985, undefined, t217453, uint32_t(1)); })}; call(G.mix13_3984, undefined, t217451, uint32_t(3)); }); set(self, NM(625), t217454, SITE(135748)); t217454; });
(void)({ const Value t217455 = s2_87423; ({ const Value t217456[] = {get(self, NM(94), SITE(135749))}; invoke(t217455, NM(162), SITE(135750), t217456, uint32_t(1)); }); });
(void)({ const double t217457 = 0.0; put(s2_87423, Value(13.0), Value(t217457)); t217457; });
double l_87424 = (std::sin(({ Value t217459 = ({ const Value t217458[] = {Value((num(u_87421) / num(get(p_87420, NM(766), SITE(135751)))))}; call(G.clamp18_3983, undefined, t217458, uint32_t(1)); }); (num(t217459) * G.TAU61_3977); })) * 0.05);
(void)({ const Value t217460 = add(element(get(self, NM(94), SITE(135752)), 4.0), Value(Jmax(0.0, l_87424))); put(s2_87423, Value(4.0), t217460); t217460; });
(void)({ const Value t217461 = add(element(get(self, NM(94), SITE(135753)), 7.0), Value(Jmax(0.0, (-l_87424)))); put(s2_87423, Value(7.0), t217461); t217461; });
if (less(u_87421, get(p_87420, NM(766), SITE(135754)), 3)) {
(void)({ const Value t217462 = self; invoke(t217462, NM(474), SITE(135755), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (equal(get(p_87420, NM(898), SITE(135756)), TX(13288))) {
{
(void)({ const Value t217463 = G.DO_4020; const Value t217464 = element(t217463, get(p_87420, NM(97), SITE(135757))); ({ const Value t217465[] = {n3_87422, u_87421, get(p_87420, NM(766), SITE(135758))}; call(t217464, t217463, t217465, uint32_t(3)); }); });
(void)({ const Value t217466 = self; ({ const Value t217467[] = {n3_87422, get(p_87420, NM(97), SITE(135759))}; invoke(t217466, NM(479), SITE(135760), t217467, uint32_t(2)); }); });
(void)({ const Value t217468 = self; ({ const Value t217469[] = {Value((num(u_87421) / 0.3))}; invoke(t217468, NM(379), SITE(135761), t217469, uint32_t(1)); }); });
if (less(u_87421, get(p_87420, NM(766), SITE(135762)), 3)) {
(void)({ const Value t217470 = self; invoke(t217470, NM(474), SITE(135763), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (equal(get(p_87420, NM(898), SITE(135764)), TX(52))) {
{
double want_87425 = (less(get(p_87420, NM(96), SITE(135765)), Value(0.0), 1) ? 0.0 : 180.0); Value turn4_87426 = ({ const Value t217473 = get(p_87420, NM(3227), SITE(135766)); truthy(t217473) ? t217473 : Value(({ const double t217472 = ((std::fabs(({ Value t217471 = get(self, NM(3226), SITE(135767)); (num(t217471) - (want_87425 * G.D5_3978)); })) > 1.0) ? 0.4 : 0.2); set(p_87420, NM(3227), Value(t217472), SITE(135768)); t217472; })); });
(void)({ const Value t217476 = (less(u_87421, turn4_87426, 0) ? ({ const Value t217474[] = {get(self, NM(3226), SITE(135769)), Value((want_87425 * G.D5_3978)), ({ const Value t217475[] = {Value((num(u_87421) / num(turn4_87426)))}; call(G.ease9_3985, undefined, t217475, uint32_t(1)); })}; call(G.mix13_3984, undefined, t217474, uint32_t(3)); }) : Value((want_87425 * G.D5_3978))); set(self, NM(625), t217476, SITE(135770)); t217476; });
if (less(u_87421, Value((num(turn4_87426) * 0.5)), 0)) {
{
(void)({ const Value t217477 = self; ({ const Value t217478[] = {Value(0.0)}; invoke(t217477, NM(379), SITE(135771), t217478, uint32_t(1)); }); });
return undefined;
}
}
double dp_87427 = (truthy(get(p_87420, NM(311), SITE(135775))) ? ({ double t217481 = ({ double t217479 = (num(get(p_87420, NM(150), SITE(135772))) * num(dt_87419)); (t217479 / G.RUNLONG_4006); }); (t217481 * num(({ const Value t217480[] = {Value((0.25 + ((num(u_87421) - (num(turn4_87426) * 0.5)) * 1.6)))}; call(G.clamp18_3983, undefined, t217480, uint32_t(1)); }))); }) : ({ double t217482 = (num(get(p_87420, NM(150), SITE(135773))) * num(dt_87419)); (t217482 / num(get(p_87420, NM(154), SITE(135774)))); })); double go4_87428 = (truthy(get(p_87420, NM(311), SITE(135777))) ? (G.RUNLONG_4006 * dp_87427) : (num(get(p_87420, NM(154), SITE(135776))) * dp_87427));
(void)({ const Value t217483 = p_87420; const Value t217485 = get(t217483, NM(584), SITE(135778)); const Value t217486 = add(t217485, Value(dp_87427)); set(t217483, NM(584), t217486, SITE(135779)); t217486; });
(void)({ const Value t217487 = p_87420; const Value t217489 = get(t217487, NM(908), SITE(135780)); const Value t217490 = add(t217489, Value(go4_87428)); set(t217487, NM(908), t217490, SITE(135781)); t217490; });
(void)({ const Value t217491 = self; const Value t217493 = get(t217491, NM(0), SITE(135782)); const Value t217494 = add(t217493, Value((go4_87428 * num(get(p_87420, NM(96), SITE(135783)))))); set(t217491, NM(0), t217494, SITE(135784)); t217494; });
(void)({ Value t217495 = get(p_87420, NM(584), SITE(135785)); Value t217496 = get(p_87420, NM(454), SITE(135786)); f4435(t217495, t217496, get(p_87420, NM(311), SITE(135787)), n3_87422); });
(void)({ const Value t217497 = self; ({ const Value t217498[] = {n3_87422, TX(52)}; invoke(t217497, NM(479), SITE(135788), t217498, uint32_t(2)); }); });
(void)({ const Value t217499 = self; ({ const Value t217500[] = {Value(((num(u_87421) - (num(turn4_87426) * 0.5)) / 0.28))}; invoke(t217499, NM(379), SITE(135789), t217500, uint32_t(1)); }); });
if ((truthy(get(p_87420, NM(311), SITE(135795))) ? (({ Value t217501 = get(p_87420, NM(908), SITE(135790)); less(t217501, Value((num(get(p_87420, NM(11), SITE(135791))) - 0.35)), 3); }) && (Jmod((num(get(p_87420, NM(584), SITE(135792))) * 2.0), 1.0) < 0.24)) : ({ Value t217502 = get(p_87420, NM(584), SITE(135793)); less(t217502, Value((0.13 + (num(get(p_87420, NM(602), SITE(135794))) * 0.5))), 3); }))) {
{
double c2_87429 = ({ Value t217503 = get(p_87420, NM(584), SITE(135796)); (num(t217503) - std::floor(num(get(p_87420, NM(584), SITE(135797))))); });
(void)({ const Value t217506 = made(SHAPE(2053), {TX(4627), Value(0.42), ({ Value t217505 = get(self, NM(0), SITE(135798)); add(t217505, Value(({ Value t217504 = get(p_87420, NM(96), SITE(135799)); (num(t217504) * num(element(n3_87422, ((c2_87429 < 0.5) ? 3.0 : 6.0)))); }))); })}); set(self, NM(584), t217506, SITE(135800)); t217506; });
(void)({ const Value t217507 = get(self, NM(94), SITE(135801)); ({ const Value t217508[] = {s2_87423}; invoke(t217507, NM(162), SITE(135802), t217508, uint32_t(1)); }); });
(void)({ const Value t217509 = get(self, NM(0), SITE(135803)); set(self, NM(304), t217509, SITE(135804)); t217509; });
(void)({ const double t217510 = 0.0; set(self, NM(104), Value(t217510), SITE(135805)); t217510; });
}
}
return undefined;
}
}
if (equal(get(p_87420, NM(898), SITE(135806)), TX(4627))) {
{
(void)({ const Value t217511 = G.DO_4020; ({ const Value t217512[] = {n3_87422, Value(0.0)}; invoke(t217511, NM(613), SITE(135807), t217512, uint32_t(2)); }); });
(void)({ const Value t217513 = self; ({ const Value t217514[] = {n3_87422, TX(51)}; invoke(t217513, NM(479), SITE(135808), t217514, uint32_t(2)); }); });
(void)({ const Value t217517 = ({ const Value t217515[] = {get(self, NM(304), SITE(135809)), get(p_87420, NM(0), SITE(135810)), ({ const Value t217516[] = {Value((num(u_87421) / num(get(p_87420, NM(766), SITE(135811)))))}; call(G.ease9_3985, undefined, t217516, uint32_t(1)); })}; call(G.mix13_3984, undefined, t217515, uint32_t(3)); }); set(self, NM(0), t217517, SITE(135812)); t217517; });
(void)({ const Value t217518 = self; ({ const Value t217519[] = {Value((num(u_87421) / num(get(p_87420, NM(766), SITE(135813)))))}; invoke(t217518, NM(379), SITE(135814), t217519, uint32_t(1)); }); });
(void)({ const Value t217520 = s2_87423; const Value t217521 = Value((({ Value t217524 = element(get(self, NM(94), SITE(135815)), 3.0); less(t217524, element(get(self, NM(94), SITE(135816)), 6.0), 0); }) ? 4.0 : 7.0)); const Value t217522 = element(t217520, t217521); const Value t217523 = add(t217522, Value((std::sin((num(({ const Value t217525[] = {Value((num(u_87421) / num(get(p_87420, NM(766), SITE(135817)))))}; call(G.clamp18_3983, undefined, t217525, uint32_t(1)); })) * M_PI)) * 0.045))); put(t217520, t217521, t217523); t217523; });
if (less(u_87421, get(p_87420, NM(766), SITE(135818)), 3)) {
(void)({ const Value t217526 = self; invoke(t217526, NM(474), SITE(135819), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (equal(get(p_87420, NM(898), SITE(135820)), TX(13289))) {
{
(void)({ const Value t217527 = self; ({ const Value t217528[] = {p_87420, u_87421}; invoke(t217527, NM(262), SITE(135821), t217528, uint32_t(2)); }); });
if (less(u_87421, get(p_87420, NM(65), SITE(135822)), 3)) {
(void)({ const Value t217529 = self; invoke(t217529, NM(474), SITE(135823), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 133404
Value w15143(const Call& c) { (void)c;   const Value T4_88235 = c.fn->held_()[0]; const Value B12_88236 = c.fn->held_()[1];  Value q2_88240 = c[0]; 
return listed({q2_88240, ({ const Value t220112[] = {element(B12_88236, q2_88240)}; call(T4_88235, undefined, t220112, uint32_t(1)); })});
}
// flames 133702
Value w15155(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_88350 = c[0]; Value v_88351 = c[1]; 
(void)({ Value t220504 = ({ const Value t220497 = v_88351; ({ const Value t220498[] = {({ Value t220499 = get(self, NM(304), SITE(138364)); add(t220499, get(get(self, NM(110), SITE(138365)), NM(1842), SITE(138366))); })}; invoke(t220497, NM(90), SITE(138367), t220498, uint32_t(1)); }); }); double t220505 = ({ Value t220502 = get(v_88351, NM(33), SITE(138368)); (num(t220502) - ({ double t220501 = ({ double t220500 = (truthy(get(self, NM(2039), SITE(138371))) ? (0.55 - (0.3 * num(get(get(self, NM(2039), SITE(138369)), NM(2721), SITE(138370))))) : 0.62); (t220500 * num(get(get(self, NM(2975), SITE(138372)), NM(407), SITE(138373)))); }); (t220501 * num(get(v_88351, NM(117), SITE(138374)))); })); }); Value t220506 = get(v_88351, NM(117), SITE(138375)); Value t220507 = get(self, NM(1187), SITE(138376)); Value t220508 = get(self, NM(105), SITE(138377)); double t220509 = (num(get(self, NM(245), SITE(138378))) * 0.35); f3944(x_88350, t220504, t220505, t220506, t220507, t220508, t220509, 1.0, ({ const Value t220503 = get(self, NM(150), SITE(138379)); truthy(t220503) ? t220503 : Value(0.0); })); });
return undefined;
}
// constructor 135331
Value w15322(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_89207 = c[0]; Value app_89208 = c[1]; 
(void)({ const Value t222846 = el2_89207; set(self, NM(298), t222846, SITE(140671)); t222846; });
(void)({ const Value t222847 = app_89208; set(self, NM(3339), t222847, SITE(140672)); t222847; });
(void)({ const Value t222848 = TX(13389); set(el2_89207, NM(2246), t222848, SITE(140673)); t222848; });
(void)({ const Value t222849 = get(el2_89207, NM(3354), SITE(140674)); set(self, NM(73), t222849, SITE(140675)); t222849; });
(void)({ const Value t222850 = get(el2_89207, NM(2258), SITE(140676)); set(self, NM(212), t222850, SITE(140677)); t222850; });
(void)({ Value t222852 = get(self, NM(73), SITE(140678)); ({ const Value t222851 = Value(function(w15323, "", 1, {app_89208, self}, 2)); set(t222852, NM(3355), t222851, SITE(140679)); t222851; }); });
(void)({ const Value t222853 = self; invoke(t222853, NM(3356), SITE(140680), nullptr, uint32_t(0)); });
return self;
}
// function 135490
Value w15347(const Call& c) { (void)c;     const Value t223128 = listOf(c[0]); Value n3_89286 = element(t223128, 0.0); Value k_89287 = c[1]; 
return listed({k_89287, n3_89286});
}
// walking 136267
Value w15410(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_89451 = get(get(self, NM(3012), SITE(141735)), NM(3395), SITE(141736)); Value W8_89452 = get(self, NM(1022), SITE(141737));
if (less(get(self, NM(2035), SITE(141738)), Value(0.0), 1)) {
return ({ const Value t223885 = self; invoke(t223885, NM(3414), SITE(141739), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t223886 = get(get(self, NM(919), SITE(141740)), NM(836), SITE(141741)); !truthy(t223886) ? t223886 : get(get(self, NM(919), SITE(141742)), NM(1950), SITE(141743)); }))) {
return (truthy(({ const Value t223893 = ({ const Value t223889 = get(self, NM(424), SITE(141745)); ({ const Value t223890[] = {Value(function(w15411, "", 1, {}, 2))}; invoke(t223889, NM(8), SITE(141746), t223890, uint32_t(1)); }); }); truthy(t223893) ? t223893 : ({ const Value t223891 = get(self, NM(1341), SITE(141747)); ({ const Value t223892[] = {Value(function(w15412, "", 1, {}, 2))}; invoke(t223891, NM(8), SITE(141748), t223892, uint32_t(1)); }); }); })) ? null : ({ const Value t223887 = self; ({ const Value t223888[] = {Value(0.7), Value(2.0), TX(964), made(SHAPE(2135), {Value(0.35), Value(0.5)})}; invoke(t223887, NM(3404), SITE(141744), t223888, uint32_t(4)); }); }));
}
if (truthy(({ const Value t223894 = get(get(self, NM(919), SITE(141749)), NM(1187), SITE(141750)); truthy(t223894) ? t223894 : get(get(self, NM(919), SITE(141751)), NM(933), SITE(141752)); }))) {
return ({ const Value t223895 = self; invoke(t223895, NM(3414), SITE(141753), nullptr, uint32_t(0)); });
}
(void)({ const Value t223896 = self; ({ const Value t223897[] = {Value(0.8), Value(1.0), TX(721), made(SHAPE(2135), {Value(0.4), Value(0.6)})}; invoke(t223896, NM(3404), SITE(141754), t223897, uint32_t(4)); }); });
(void)({ const Value t223898 = self; ({ const Value t223899[] = {Value(0.7), Value(1.0), ((less(e_89451, Value(1.0), 1) && less(W8_89452, Value(0.4), 1)) ? listed({TX(13531), TX(964)}) : TX(964)), made(SHAPE(2135), {Value(0.4), Value(4.0)})}; invoke(t223898, NM(3404), SITE(141755), t223899, uint32_t(4)); }); });
(void)({ const Value t223900 = self; ({ const Value t223901[] = {Value((num(W8_89452) * 0.5)), Value(1.0), listed({TX(1210), TX(13520), TX(934)}), made(SHAPE(2132), {Value((7.0 + (2.0 * num(({ const Value t223902 = self; invoke(t223902, NM(1250), SITE(141756), nullptr, uint32_t(0)); })))))})}; invoke(t223900, NM(3404), SITE(141757), t223901, uint32_t(4)); }); });
return undefined;
}
// function 136918
Value w15543(const Call& c) { Globals& G = *now_; (void)c;     Value e_89773 = c[0]; 
return Value(({ double t225341 = ({ double t225338 = ({ Value t225335 = ({ const Value t225333[] = {e_89773, TX(7231), TX(13565), TX(13562), TX(7947)}; call(G.at11_4146, undefined, t225333, uint32_t(5)); }); (num(t225335) * (truthy(({ const Value t225334 = get(e_89773, NM(1309), SITE(142952)); truthy(t225334) ? t225334 : Value(less(get(e_89773, NM(83), SITE(142953)), Value(0.1), 1)); })) ? 1.4 : 0.1)); }); (t225338 * num(({ Value t225337 = ({ Value t225336 = get(e_89773, NM(300), SITE(142954)); add(t225336, get(e_89773, NM(3473), SITE(142955))); }); add(t225337, Value((0.5 * num(get(e_89773, NM(231), SITE(142956)))))); }))); }); (t225341 * num(({ const Value t225339 = e_89773; ({ const Value t225340[] = {Value(95.0), Value(255.0)}; invoke(t225339, NM(374), SITE(142957), t225340, uint32_t(2)); }); }))); }));
}
// function 136931
Value w15556(const Call& c) { (void)c;     Value e_89786 = c[0]; 
return Value((({ double t225426 = ({ Value t225423 = ({ const Value t225419 = e_89786; ({ const Value t225420[] = {TX(192)}; invoke(t225419, NM(6), SITE(142991), t225420, uint32_t(1)); }); }); (num(t225423) * num(({ const Value t225421 = e_89786; ({ const Value t225422[] = {Value((-1.0)), Value(4.0)}; invoke(t225421, NM(357), SITE(142992), t225422, uint32_t(2)); }); }))); }); (t225426 * num(({ const Value t225424 = e_89786; ({ const Value t225425[] = {Value(100.0), Value(222.0), Value(8.0)}; invoke(t225424, NM(374), SITE(142993), t225425, uint32_t(3)); }); }))); }) * 0.7));
}
// function 136947
Value w15571(const Call& c) { Globals& G = *now_; (void)c;     Value e_89801 = c[0]; 
return Value((({ Value t225518 = ({ const Value t225515[] = {e_89801, TX(13573)}; call(G.at11_4146, undefined, t225515, uint32_t(2)); }); (num(t225518) * num(({ const Value t225516 = e_89801; ({ const Value t225517[] = {Value(0.0), Value(5.0)}; invoke(t225516, NM(357), SITE(143033), t225517, uint32_t(2)); }); }))); }) * 0.9));
}
// function 137012
Value w15630(const Call& c) { Globals& G = *now_; (void)c;     Value e_89860 = c[0]; 
return Value((({ double t225964 = ({ double t225961 = ({ Value t225958 = ({ Value t225957 = ({ const Value t225954 = e_89860; ({ const Value t225955[] = {Value(2200.0)}; invoke(t225954, NM(183), SITE(143232), t225955, uint32_t(1)); }); }); add(t225957, Value((0.3 * num(({ const Value t225956[] = {e_89860, TX(1891), TX(1892)}; call(G.at11_4146, undefined, t225956, uint32_t(3)); }))))); }); (num(t225958) * ((!equal(get(e_89860, NM(63), SITE(143233)), TX(11)) && equal(get(e_89860, NM(1826), SITE(143234)), Value(0.0))) ? 0.0 : 1.0)); }); (t225961 * num(({ const Value t225959 = e_89860; ({ const Value t225960[] = {Value(4.0), Value(10.0)}; invoke(t225959, NM(357), SITE(143235), t225960, uint32_t(2)); }); }))); }); (t225964 * num(({ const Value t225962 = e_89860; ({ const Value t225963[] = {Value(265.0), Value(112.0)}; invoke(t225962, NM(374), SITE(143236), t225963, uint32_t(2)); }); }))); }) * 0.35));
}
// function 137096
Value w15703(const Call& c) { (void)c;     Value e_89936 = c[0]; 
return ({ const Value t226344 = e_89936; ({ const Value t226345[] = {Value(285.0), Value(110.0)}; invoke(t226344, NM(374), SITE(143424), t226345, uint32_t(2)); }); });
}
// function 137164
Value w15722(const Call& c) { (void)c;     Value e_89960 = c[0]; 
return Value(({ double t226441 = ({ double t226440 = ({ double t226437 = ({ double t226434 = (truthy(({ const Value t226430 = e_89960; ({ const Value t226431[] = {TX(143)}; invoke(t226430, NM(6), SITE(143456), t226431, uint32_t(1)); }); })) ? 0.15 : 1.0); (t226434 * num(({ const Value t226432 = e_89960; ({ const Value t226433[] = {TX(198), TX(13551)}; invoke(t226432, NM(6), SITE(143457), t226433, uint32_t(2)); }); }))); }); (t226437 * num(({ const Value t226435 = e_89960; ({ const Value t226436[] = {Value((-2.0)), Value(4.0)}; invoke(t226435, NM(357), SITE(143458), t226436, uint32_t(2)); }); }))); }); (t226440 * num(({ const Value t226438 = e_89960; ({ const Value t226439[] = {Value(70.0), Value(225.0)}; invoke(t226438, NM(374), SITE(143459), t226439, uint32_t(2)); }); }))); }); (t226441 * (truthy(get(e_89960, NM(2914), SITE(143460))) ? 1.1 : 0.8)); }));
}
// function 137214
Value w15769(const Call& c) { (void)c;     Value e_90007 = c[0]; 
return Value(({ double t226790 = ({ double t226789 = ({ Value t226786 = ({ const Value t226782 = e_90007; ({ const Value t226783[] = {TX(79), TX(1887), TX(1728)}; invoke(t226782, NM(6), SITE(143645), t226783, uint32_t(3)); }); }); (num(t226786) * (truthy(({ const Value t226784 = e_90007; ({ const Value t226785[] = {TX(1725)}; invoke(t226784, NM(6), SITE(143646), t226785, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t226789 * num(({ const Value t226787 = e_90007; ({ const Value t226788[] = {Value(1.0), Value(6.0)}; invoke(t226787, NM(357), SITE(143647), t226788, uint32_t(2)); }); }))); }); (t226790 * (truthy(get(e_90007, NM(2914), SITE(143648))) ? 0.9 : 1.1)); }));
}
// function 137231
Value w15786(const Call& c) { (void)c;     Value e_90024 = c[0]; 
return Value(({ Value t226889 = ({ double t226885 = (0.25 * num(({ const Value t226881 = e_90024; ({ const Value t226882[] = {TX(175), TX(1781), TX(40)}; invoke(t226881, NM(6), SITE(143700), t226882, uint32_t(3)); }); }))); add(Value(t226885), ({ const Value t226883 = e_90024; ({ const Value t226884[] = {Value(1500.0)}; invoke(t226883, NM(183), SITE(143701), t226884, uint32_t(1)); }); })); }); (num(t226889) * ({ double t226888 = ({ double t226886 = (num(get(e_90024, NM(3472), SITE(143702))) * 1.8); (t226886 + (0.35 * num(get(e_90024, NM(231), SITE(143703))))); }); (t226888 + ({ double t226887 = (equal(get(e_90024, NM(63), SITE(143704)), TX(13589)) ? 0.4 : 0.12); (t226887 * num(get(e_90024, NM(300), SITE(143705)))); })); })); }));
}
// function 137235
Value w15789(const Call& c) { (void)c;     Value e_90027 = c[0]; 
return Value(({ Value t226907 = ({ const Value t226902 = e_90027; ({ const Value t226903[] = {TX(3111), TX(175), TX(40), TX(7673), TX(47)}; invoke(t226902, NM(6), SITE(143714), t226903, uint32_t(5)); }); }); (num(t226907) * ({ double t226906 = ({ double t226905 = ({ double t226904 = (num(get(e_90027, NM(3472), SITE(143715))) * 2.0); (t226904 + (0.5 * num(get(e_90027, NM(231), SITE(143716))))); }); (t226905 + (0.7 * num(get(e_90027, NM(3473), SITE(143717))))); }); (t226906 + (0.08 * num(get(e_90027, NM(300), SITE(143718))))); })); }));
}
// function 137273
Value w15824(const Call& c) { (void)c;     Value e_90062 = c[0]; 
return Value(({ double t227142 = ({ Value t227139 = ({ const Value t227135 = e_90062; ({ const Value t227136[] = {TX(2031), TX(40), TX(13564)}; invoke(t227135, NM(6), SITE(143844), t227136, uint32_t(3)); }); }); (num(t227139) * num(({ const Value t227137 = e_90062; ({ const Value t227138[] = {Value((-3.0)), Value(2.0)}; invoke(t227137, NM(357), SITE(143845), t227138, uint32_t(2)); }); }))); }); (t227142 * num(add(Value(0.3), ({ const Value t227140 = e_90062; ({ const Value t227141[] = {Value(35.0), Value(230.0)}; invoke(t227140, NM(374), SITE(143846), t227141, uint32_t(2)); }); })))); }));
}
// home 137399
Value w15872(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_90137 = c[0]; 
return ({ const Value t227568 = get(self, NM(62), SITE(144127)); ({ const Value t227569[] = {Value(function(w15873, "", 1, {r_90137, self}, 2))}; invoke(t227568, NM(332), SITE(144128), t227569, uint32_t(1)); }); });
}
// function 137539
Value w15887(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_90196 = c.fn->held_()[0];  Value i_90209 = c[0]; 
return Value(({ double t227881 = ({ double t227880 = ({ Value t227879 = get(i_90209, NM(64), SITE(144424)); (num(t227879) - num(get(self, NM(1716), SITE(144425)))); }); Jhypot(t227880, num(get(i_90209, NM(88), SITE(144426)))); }); (t227881 < (num(b_90196) * 1.6)); }));
}
// function 138746
Value w16023(const Call& c) { (void)c;   const Value s2_90708 = c.fn->held_()[0]; const Value f3_90709 = c.fn->held_()[1]; const Value g_90710 = c.fn->held_()[2]; Box* extra2_90713 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
for (Walk t229838(({ Arr* t229839 = array(4); t229839->push(s2_90708); t229839->push(f3_90709); t229839->push(g_90710); spread(t229839, extra2_90713->v); Value{t229839}; })); t229838.next();) { Value q2_90724 = t229838.now();
{ try {
(void)({ Value t229842; t229842 = ({ const Value t229843 = q2_90724; if (t229843.none()) goto L229841; invoke(t229843, NM(3371), SITE(146367), nullptr, uint32_t(0)); }); L229841: t229842; });
}
 catch (Thrown& t229840) { (void)t229840; 
} }
}
return undefined;
}
// part 141120
Value w16260(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_91884 = c[0]; Value finish2_91885 = c[1]; 
Value S37_91886 = get(get(self, NM(968), SITE(149208)), NM(1702), SITE(149209)); Value key7_91887 = n3_91884;
Value M7_91888 = get(self, NM(1362), SITE(149210));
if (((!truthy(M7_91888) || !equal(get(M7_91888, NM(1702), SITE(149211)), S37_91886)) || !equal(get(M7_91888, NM(1704), SITE(149212)), finish2_91885))) {
{
(void)(M7_91888 = ({ const Value t233138 = construct(global(NM(375), SITE(149213)), nullptr, uint32_t(0)); set(self, NM(1362), t233138, SITE(149214)); t233138; }));
(void)({ const Value t233139 = S37_91886; set(M7_91888, NM(1702), t233139, SITE(149215)); t233139; });
(void)({ const Value t233140 = finish2_91885; set(M7_91888, NM(1704), t233140, SITE(149216)); t233140; });
}
}
Value q2_91889 = ({ const Value t233141 = M7_91888; ({ const Value t233142[] = {key7_91887}; invoke(t233141, NM(159), SITE(149217), t233142, uint32_t(1)); }); });
if (!truthy(q2_91889)) {
{
Value k_91890 = f3703(S37_91886, n3_91884, Value((-1.0)), finish2_91885);
(void)({ const Value t233143 = get(k_91890, NM(166), SITE(149218)); ({ const Value t233144[] = {Value(function(w16261, "", 2, {}, 2))}; invoke(t233143, NM(12), SITE(149219), t233144, uint32_t(1)); }); });
(void)(q2_91889 = made(SHAPE(2251), {({ const Value t233145 = get(k_91890, NM(166), SITE(149220)); ({ const Value t233146[] = {Value(function(w16262, "", 2, {}, 2))}; invoke(t233145, NM(21), SITE(149221), t233146, uint32_t(1)); }); }), ({ const Value t233147 = get(k_91890, NM(107), SITE(149222)); ({ const Value t233148[] = {Value(function(w16263, "", 2, {}, 2))}; invoke(t233147, NM(21), SITE(149223), t233148, uint32_t(1)); }); }), get(k_91890, NM(226), SITE(149224))}));
(void)({ const Value t233149 = M7_91888; ({ const Value t233150[] = {key7_91887, q2_91889}; invoke(t233149, NM(162), SITE(149225), t233150, uint32_t(2)); }); });
if (less(get(M7_91888, NM(160), SITE(149226)), Value(60.0), 1)) {
(void)({ const Value t233151 = M7_91888; ({ const Value t233152[] = {get(({ const Value t233154 = ({ const Value t233153 = M7_91888; invoke(t233153, NM(421), SITE(149227), nullptr, uint32_t(0)); }); invoke(t233154, NM(474), SITE(149228), nullptr, uint32_t(0)); }), NM(475), SITE(149229))}; invoke(t233151, NM(476), SITE(149230), t233152, uint32_t(1)); }); });
}
}
}
return q2_91889;
}
// d 142315
Value f16384(Value m4_92434) { Globals& G = *now_; 
return (less(get(G.U_107, NM(117), SITE(151114)), Value(1.0), 0) ? (less(m4_92434, Value(800.0), 1) ? add(({ const Value t234802 = Value((num(m4_92434) / 1609.34)); ({ const Value t234803[] = {Value(1.0)}; invoke(t234802, NM(157), SITE(151112), t234803, uint32_t(1)); }); }), TX(1815)) : add(Value((Jround(((num(m4_92434) * 1.0936) / 10.0)) * 10.0)), TX(13780))) : (less(m4_92434, Value(1000.0), 3) ? add(({ const Value t234804 = Value((num(m4_92434) / 1000.0)); ({ const Value t234805[] = {Value(1.0)}; invoke(t234804, NM(157), SITE(151113), t234805, uint32_t(1)); }); }), TX(1816)) : add(Value((Jround((num(m4_92434) / 10.0)) * 10.0)), TX(1741))));
}
Value w16384(const Call& c) { (void)c;  return Value(f16384(c[0])); }
// function 142961
Value w16457(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_92718 = c[0]; Value i_92719 = c[1]; 
if (less(v_92718, Value((-0.9)), 0)) {
(void)({ const double t235666 = (-1.0); put(get(self, NM(438), SITE(151989)), i_92719, Value(t235666)); t235666; });
}
return undefined;
}
// The 143919
Value w16514(const Call& c) { Globals& G = *now_; (void)c;     Value i_92864 = c[0]; Value lent2_92865 = c[1]; 
return ({ const Value t235968 = ({ const bool t235966 = !truthy(lent2_92865); !t235966 ? Value(t235966) : ({ const Value t235965[] = {i_92864}; call(G.given_4351, undefined, t235965, uint32_t(1)); }); }); truthy(t235968) ? t235968 : add(TX(2783), ({ const Value t235967[] = {i_92864}; call(G.carName_4350, undefined, t235967, uint32_t(1)); })); });
}
// wearOf 144084
Value w16541(const Call& c) { (void)c;     Value car3_92905 = c[0]; Value part_92906 = c[1]; 
return ({ const Value t236047 = get(car3_92905, NM(1838), SITE(152276)); ({ const Value t236048[] = {Value(function(w16542, "", 2, {part_92906}, 2)), Value(1.0)}; invoke(t236047, NM(478), SITE(152277), t236048, uint32_t(2)); }); });
}
// function 144224
Value w16579(const Call& c) { (void)c;     Value x_92990 = c[0]; 
return Value(!looseEqual(x_92990, null));
}
// title 144666
Value w16653(const Call& c) { (void)c;      
return TX(13933);
}
// function 145296
Value w16776(const Call& c) { (void)c;   const Value c2_93331 = c.fn->held_()[0];  Value x_93334 = c[0]; 
return Value(!equal(x_93334, c2_93331));
}
// function 145433
Value w16783(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_93320 = c.fn->held_()[0];  Value c3_93352 = c[0]; 
return ({ const bool t237461 = (!truthy(get(c3_93352, NM(1841), SITE(153315))) && ({ Value t237458 = get(c3_93352, NM(904), SITE(153316)); less(t237458, ({ const Value t237457[] = {s2_93320}; call(G.stamp2_4429, undefined, t237457, uint32_t(1)); }), 2); })); !t237461 ? Value(t237461) : ({ const Value t237459 = get(c3_93352, NM(1838), SITE(153317)); ({ const Value t237460[] = {Value(function(w16784, "", 1, {}, 2))}; invoke(t237459, NM(8), SITE(153318), t237460, uint32_t(1)); }); }); });
}
// tyrePrice 145578
Value w16807(const Call& c) { Globals& G = *now_; (void)c;     Value i_93408 = c[0]; Value k_93409 = c[1]; Value wide4_93410 = c[2]; 
return ({ const Value t237628[] = {Value(({ double t237632 = ({ double t237631 = ({ Value t237629 = get(element(G.CARS4_4344, i_93408), NM(727), SITE(153479)); (num(t237629) * num(get(element(G.TYRES2_4358, k_93409), NM(457), SITE(153480)))); }); (t237631 / num(get(({ Value t237630 = G.TYRES2_4358; element(t237630, get(element(G.CARS4_4344, i_93408), NM(74), SITE(153481))); }), NM(457), SITE(153482)))); }); (t237632 * (truthy(wide4_93410) ? 1.2 : 1.0)); }))}; call(G.round52_4334, undefined, t237628, uint32_t(1)); });
}
// clampDial 146044
Value w16838(const Call& c) { Globals& G = *now_; (void)c;     Value e_93470 = c[0]; Value v_93471 = c[1]; 
Value c2_93472 = ({ Value t237746 = G.CLASSES_4370; element(t237746, get(e_93470, NM(1960), SITE(153594))); });
return ({ const Value t237747[] = {(truthy(({ const Value t237749 = c2_93472; !truthy(t237749) ? t237749 : Value(equal(get(e_93470, NM(1320), SITE(153597)), Value(2.0))); })) ? ({ const Value t237748[] = {v_93471, get(c2_93472, NM(1035), SITE(153595)), get(c2_93472, NM(600), SITE(153596))}; call(G.clamp29_4329, undefined, t237748, uint32_t(3)); }) : v_93471)}; call(G.r2_4330, undefined, t237747, uint32_t(1)); });
}
// week 146645
Value w16866(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93529 = c[0]; 
Value g_93530 = Value(array()); Value ev_93531 = f4751(s2_93529); Value show3_93532 = ({ const Value t237867 = ({ const Value t237865 = ev_93531; ({ const Value t237866[] = {Value(function(w16867, "", 1, {s2_93529}, 2))}; invoke(t237865, NM(41), SITE(153739), t237866, uint32_t(1)); }); }); ({ const Value t237868[] = {Value(function(w16868, "", 1, {}, 2))}; invoke(t237867, NM(4), SITE(153740), t237868, uint32_t(1)); }); }); Value refs_93533 = ({ Arr* t237869 = array(3); spread(t237869, ({ const Value t237870 = get(s2_93529, NM(1375), SITE(153741)); ({ const Value t237871[] = {Value(function(w16869, "", 1, {}, 2))}; invoke(t237870, NM(41), SITE(153742), t237871, uint32_t(1)); }); })); spread(t237869, (truthy(get(s2_93529, NM(1926), SITE(153743))) ? listed({TX(3069)}) : Value(array()))); spread(t237869, ({ const Value t237872 = get(s2_93529, NM(1932), SITE(153744)); ({ const Value t237873[] = {Value(function(w16870, "", 2, {}, 2))}; invoke(t237872, NM(41), SITE(153745), t237873, uint32_t(1)); }); })); Value{t237869}; }); Value fits3_93534 = Value(function(w16871, "fits3", 1, {refs_93533, s2_93529}, 2));
if (truthy(get(s2_93529, NM(746), SITE(153746)))) {
(void)({ const Value t237874 = g_93530; ({ const Value t237875[] = {made(SHAPE(679), {get(get(s2_93529, NM(746), SITE(153747)), NM(1865), SITE(153748)), get(get(s2_93529, NM(746), SITE(153749)), NM(60), SITE(153750)), listed({({ const Value t237876[] = {element(get(get(s2_93529, NM(746), SITE(153751)), NM(75), SITE(153752)), 0.0), listed({TX(856), Value(1.0)}), ({ Obj* t237877 = object(3); copyInto(t237877, (less(({ const Value t237880[] = {s2_93529}; call(G.sitPay_4484, undefined, t237880, uint32_t(1)); }), Value(0.0), 0) ? made(SHAPE(2326), {Value((-num(({ const Value t237878[] = {s2_93529}; call(G.sitPay_4484, undefined, t237878, uint32_t(1)); }))))}) : made(SHAPE(2320), {({ const Value t237879[] = {s2_93529}; call(G.sitPay_4484, undefined, t237879, uint32_t(1)); })}))); t237877->put(NM(456), element(get(get(s2_93529, NM(746), SITE(153753)), NM(75), SITE(153754)), 1.0)); t237877->put(NM(833), ((equal(get(get(s2_93529, NM(746), SITE(153783)), NM(117), SITE(153784)), TX(2613)) && ({ Value t237892 = get(s2_93529, NM(864), SITE(153785)); less(t237892, Value((-num(({ const Value t237891[] = {s2_93529}; call(G.sitPay_4484, undefined, t237891, uint32_t(1)); })))), 0); })) ? TX(2987) : (truthy(({ const bool t237890 = equal(get(get(s2_93529, NM(746), SITE(153780)), NM(117), SITE(153781)), TX(14078)); !t237890 ? Value(t237890) : get(s2_93529, NM(1925), SITE(153782)); })) ? TX(3073) : (truthy(({ const Value t237889 = ({ const Value t237887 = listed({TX(4373), TX(934), TX(8003), TX(14102), TX(7109), TX(936)}); ({ const Value t237888[] = {get(get(s2_93529, NM(746), SITE(153776)), NM(117), SITE(153777))}; invoke(t237887, NM(249), SITE(153778), t237888, uint32_t(1)); }); }); !truthy(t237889) ? t237889 : Value(!truthy(get(s2_93529, NM(1885), SITE(153779)))); })) ? TX(2773) : ((((((equal(get(get(s2_93529, NM(746), SITE(153761)), NM(117), SITE(153762)), TX(2837)) && less(get(s2_93529, NM(864), SITE(153763)), Value(5.0), 0)) || (equal(get(get(s2_93529, NM(746), SITE(153764)), NM(117), SITE(153765)), TX(242)) && less(get(s2_93529, NM(864), SITE(153766)), Value(120.0), 0))) || (equal(get(get(s2_93529, NM(746), SITE(153767)), NM(117), SITE(153768)), TX(502)) && less(get(s2_93529, NM(864), SITE(153769)), Value(60.0), 0))) || (equal(get(get(s2_93529, NM(746), SITE(153770)), NM(117), SITE(153771)), TX(645)) && less(get(s2_93529, NM(864), SITE(153772)), Value(90.0), 0))) || (equal(get(get(s2_93529, NM(746), SITE(153773)), NM(117), SITE(153774)), TX(2639)) && less(get(s2_93529, NM(864), SITE(153775)), Value(400.0), 0))) ? TX(2987) : (truthy(({ const Value t237886 = ({ const Value t237882 = ({ Value t237881 = G.SITS2_4486; element(t237881, get(get(s2_93529, NM(746), SITE(153755)), NM(117), SITE(153756))); }); ({ const Value t237883[] = {s2_93529}; invoke(t237882, NM(1196), SITE(153757), t237883, uint32_t(1)); }); }); truthy(t237886) ? t237886 : ({ const Value t237884 = listed({TX(610), TX(14078), TX(14079)}); ({ const Value t237885[] = {get(get(s2_93529, NM(746), SITE(153758)), NM(117), SITE(153759))}; invoke(t237884, NM(249), SITE(153760), t237885, uint32_t(1)); }); }); })) ? TX(26) : TX(14080))))))); Value{t237877}; })}; call(G.ch_4550, undefined, t237876, uint32_t(3)); }), ({ const Value t237893[] = {element(get(get(s2_93529, NM(746), SITE(153786)), NM(76), SITE(153787)), 0.0), listed({TX(856), Value(0.0)}), made(SHAPE(681), {element(get(get(s2_93529, NM(746), SITE(153788)), NM(76), SITE(153789)), 1.0)})}; call(G.ch_4550, undefined, t237893, uint32_t(3)); })})})}; invoke(t237874, NM(5), SITE(153790), t237875, uint32_t(1)); }); });
}
if (truthy(lengthOf(get(s2_93529, NM(1853), SITE(153791)), SITE(153792)))) {
(void)({ const Value t237894 = g_93530; ({ const Value t237895[] = {made(SHAPE(679), {TX(14213), TX(14214), ({ Arr* t237896 = array(2); spread(t237896, ({ const Value t237897 = get(s2_93529, NM(1853), SITE(153793)); ({ const Value t237898[] = {Value(function(w16873, "", 2, {s2_93529}, 2))}; invoke(t237897, NM(41), SITE(153794), t237898, uint32_t(1)); }); })); t237896->push(({ const Value t237899[] = {TX(14215), listed({TX(14216)})}; call(G.ch_4550, undefined, t237899, uint32_t(2)); })); Value{t237896}; })})}; invoke(t237894, NM(5), SITE(153795), t237895, uint32_t(1)); }); });
}
for (Walk t237900(listed({TX(3021), TX(3016)})); t237900.next();) { Value day17_93545 = t237900.now();
{
Value l_93546 = ({ const Value t237901 = show3_93532; ({ const Value t237902[] = {Value(function(w16874, "", 1, {day17_93545}, 2))}; invoke(t237901, NM(4), SITE(153796), t237902, uint32_t(1)); }); }); Value ok2_93547 = ({ const Value t237903 = l_93546; ({ const Value t237904[] = {fits3_93534}; invoke(t237903, NM(4), SITE(153797), t237904, uint32_t(1)); }); }); double rest5_93548 = ({ Value t237905 = lengthOf(l_93546, SITE(153798)); (num(t237905) - num(lengthOf(ok2_93547, SITE(153799)))); });
if (truthy(lengthOf(l_93546, SITE(153800)))) {
(void)({ const Value t237906 = g_93530; ({ const Value t237907[] = {made(SHAPE(679), {day17_93545, (truthy(lengthOf(ok2_93547, SITE(153802))) ? (truthy(({ const double t237908 = rest5_93548; !truthy(t237908) ? Value(t237908) : Value(equal(day17_93545, TX(3016))); })) ? glue({Value(rest5_93548), TX(14217)}) : TX(26)) : (truthy(lengthOf(refs_93533, SITE(153801))) ? TX(14218) : TX(14219))), ({ const Value t237909 = ok2_93547; ({ const Value t237910[] = {Value(function(w16875, "", 1, {s2_93529, refs_93533}, 2))}; invoke(t237909, NM(41), SITE(153803), t237910, uint32_t(1)); }); })})}; invoke(t237906, NM(5), SITE(153804), t237907, uint32_t(1)); }); });
} else {
(void)({ const Value t237911 = g_93530; ({ const Value t237912[] = {made(SHAPE(679), {day17_93545, TX(14220), Value(array())})}; invoke(t237911, NM(5), SITE(153805), t237912, uint32_t(1)); }); });
}
}
}
(void)({ const Value t237913 = g_93530; ({ const Value t237914[] = {made(SHAPE(679), {TX(2695), glue({get(s2_93529, NM(1885), SITE(153806)), TX(14141)}), ({ Arr* t237915 = array(5); t237915->push(({ const Value t237916[] = {TX(14221), listed({TX(4568)}), made(SHAPE(2327), {({ const Value t237917[] = {s2_93529}; call(G.shiftPay_4428, undefined, t237917, uint32_t(1)); }), add((truthy(get(s2_93529, NM(1925), SITE(153807))) ? TX(26) : TX(14222)), TX(14223)), Value(1.0), (less(get(s2_93529, NM(1923), SITE(153808)), Value(3.0), 3) ? TX(14224) : TX(26))})}; call(G.ch_4550, undefined, t237916, uint32_t(3)); })); spread(t237915, ({ const Value t237920 = ({ const Value t237918 = get(s2_93529, NM(1375), SITE(153809)); ({ const Value t237919[] = {Value(function(w16879, "", 1, {}, 2))}; invoke(t237918, NM(4), SITE(153810), t237919, uint32_t(1)); }); }); ({ const Value t237921[] = {Value(function(w16880, "", 1, {}, 2))}; invoke(t237920, NM(41), SITE(153811), t237921, uint32_t(1)); }); })); spread(t237915, ({ const Value t237924 = ({ const Value t237922 = get(s2_93529, NM(1375), SITE(153812)); ({ const Value t237923[] = {Value(function(w16881, "", 1, {s2_93529}, 2))}; invoke(t237922, NM(4), SITE(153813), t237923, uint32_t(1)); }); }); ({ const Value t237925[] = {Value(function(w16882, "", 1, {}, 2))}; invoke(t237924, NM(41), SITE(153814), t237925, uint32_t(1)); }); })); spread(t237915, ({ const Value t237928 = ({ const Value t237926 = get(s2_93529, NM(1375), SITE(153815)); ({ const Value t237927[] = {Value(function(w16883, "", 1, {s2_93529}, 2))}; invoke(t237926, NM(4), SITE(153816), t237927, uint32_t(1)); }); }); ({ const Value t237929[] = {Value(function(w16884, "", 1, {}, 2))}; invoke(t237928, NM(41), SITE(153817), t237929, uint32_t(1)); }); })); spread(t237915, (truthy(({ const Value t237938 = lengthOf(get(s2_93529, NM(391), SITE(153833)), SITE(153834)); truthy(t237938) ? t237938 : ({ const Value t237936 = get(s2_93529, NM(1375), SITE(153835)); ({ const Value t237937[] = {Value(function(w16885, "", 1, {}, 2))}; invoke(t237936, NM(8), SITE(153836), t237937, uint32_t(1)); }); }); })) ? listed({({ const Value t237930[] = {(truthy(lengthOf(get(s2_93529, NM(391), SITE(153819)), SITE(153820))) ? ({ const Value t237931[] = {element(get(s2_93529, NM(391), SITE(153818)), 0.0)}; call(G.jobName_4474, undefined, t237931, uint32_t(1)); }) : TX(14225)), listed({TX(2631)}), ({ Obj* t237932 = object(4); copyInto(t237932, (truthy(lengthOf(get(s2_93529, NM(391), SITE(153823)), SITE(153824))) ? made(SHAPE(2320), {get(element(get(s2_93529, NM(391), SITE(153821)), 0.0), NM(841), SITE(153822))}) : Value(object()))); t237932->put(NM(456), (less(lengthOf(get(s2_93529, NM(391), SITE(153830)), SITE(153831)), Value(1.0), 1) ? glue({TX(14226), ({ const Value t237933[] = {({ const Value t237934[] = {element(get(s2_93529, NM(391), SITE(153825)), 1.0)}; call(G.jobName_4474, undefined, t237934, uint32_t(1)); })}; call(G.low6_4398, undefined, t237933, uint32_t(1)); }), TX(2701), ({ const Value t237935[] = {get(element(get(s2_93529, NM(391), SITE(153826)), 1.0), NM(841), SITE(153827))}; call(G.money_4333, undefined, t237935, uint32_t(1)); }), TX(2645)}) : (truthy(lengthOf(get(s2_93529, NM(391), SITE(153828)), SITE(153829))) ? TX(14227) : TX(14228)))); t237932->put(NM(1885), Value(1.0)); t237932->put(NM(833), (truthy(get(s2_93529, NM(1885), SITE(153832))) ? TX(26) : TX(2773))); Value{t237932}; })}; call(G.go_4551, undefined, t237930, uint32_t(3)); })}) : Value(array()))); Value{t237915}; })})}; invoke(t237913, NM(5), SITE(153837), t237914, uint32_t(1)); }); });
for (Walk t237939(get(s2_93529, NM(1854), SITE(153838))); t237939.next();) { Value p_93561 = t237939.now();
(void)({ const Value t237940 = g_93530; ({ const Value t237941[] = {made(SHAPE(679), {({ const Value t237942[] = {get(p_93561, NM(1484), SITE(153839))}; call(G.cap2_4397, undefined, t237942, uint32_t(1)); }), glue({get(p_93561, NM(60), SITE(153840)), TX(2606), get(p_93561, NM(919), SITE(153841)), TX(2588), get(p_93561, NM(1354), SITE(153842)), TX(14229), get(p_93561, NM(850), SITE(153843)), TX(2606), ({ const Value t237943[] = {Value(({ Value t237944 = get(p_93561, NM(841), SITE(153844)); (num(t237944) - num(get(p_93561, NM(616), SITE(153845)))); }))}; call(G.money_4333, undefined, t237943, uint32_t(1)); }), TX(2645)}), Value(array())})}; invoke(t237940, NM(5), SITE(153846), t237941, uint32_t(1)); }); });
}
(void)({ const Value t237945 = g_93530; ({ const Value t237946[] = {made(SHAPE(676), {TX(26), listed({({ const Value t237947[] = {(({ Value t237948 = get(s2_93529, NM(1826), SITE(153847)); less(t237948, Value(G.WEEKS_4327), 3); }) ? TX(3374) : TX(3375)), listed({TX(2738)}), ({ Obj* t237949 = object(3); t237949->put(NM(456), ({ const Value t237954 = ({ const Value t237952 = listed({(!truthy(get(s2_93529, NM(1925), SITE(153848))) ? TX(14230) : TX(26)), ({ const Value t237950[] = {({ const Value t237951[] = {s2_93529}; call(G.weekSum_4503, undefined, t237951, uint32_t(1)); })}; call(G.movesText_4403, undefined, t237950, uint32_t(1)); })}); ({ const Value t237953[] = {global(NM(481), SITE(153849))}; invoke(t237952, NM(4), SITE(153850), t237953, uint32_t(1)); }); }); ({ const Value t237955[] = {TX(190)}; invoke(t237954, NM(42), SITE(153851), t237955, uint32_t(1)); }); })); t237949->put(NM(1889), Value(true)); copyInto(t237949, ({ const Value t237956[] = {({ const Value t237957[] = {({ const Value t237959 = ({ const Value t237958[] = {s2_93529}; call(G.weekSum_4503, undefined, t237958, uint32_t(1)); }); ({ const Value t237960[] = {Value(function(w16886, "", 1, {}, 2))}; invoke(t237959, NM(41), SITE(153852), t237960, uint32_t(1)); }); })}; call(G.sum3_4332, undefined, t237957, uint32_t(1)); })}; call(G.net3_4504, undefined, t237956, uint32_t(1)); })); Value{t237949}; })}; call(G.ch_4550, undefined, t237947, uint32_t(3)); })})})}; invoke(t237945, NM(5), SITE(153853), t237946, uint32_t(1)); }); });
return made(SHAPE(2328), {TX(2738), ({ const Value t237961[] = {get(s2_93529, NM(1949), SITE(153854))}; call(G.movesText_4403, undefined, t237961, uint32_t(1)); }), glue({TX(3349), get(s2_93529, NM(374), SITE(153855)), TX(14183), get(s2_93529, NM(1826), SITE(153856)), TX(2588), Value(G.WEEKS_4327)}), ({ const Value t237967 = ({ Value t237963; t237963 = ({ const Value t237966 = ({ const Value t237964 = get(s2_93529, NM(1936), SITE(153857)); ({ const Value t237965[] = {Value((-1.0))}; invoke(t237964, NM(6), SITE(153858), t237965, uint32_t(1)); }); }); if (t237966.none()) goto L237962; get(t237966, NM(104), SITE(153859)); }); L237962: t237963; }); truthy(t237967) ? t237967 : TX(26); }), g_93530, G.SCREENS_4553});
}
// function 146682
Value w16890(const Call& c) { (void)c;   const Value c2_93584 = c.fn->held_()[0];  Value x_93585 = c[0]; 
return Value(({ Value t238118 = get(x_93585, NM(1), SITE(154069)); equal(t238118, get(c2_93584, NM(1), SITE(154070))); }));
}
// function 146763
Value w16946(const Call& c) { (void)c;   const Value now3_93695 = c.fn->held_()[0];  Value h4_93697 = c[0]; 
return Value(!equal(h4_93697, now3_93695));
}
// function 146763
Value w16947(const Call& c) { (void)c;   const Value s2_93663 = c.fn->held_()[0];  Value x_93698 = c[0]; Value y_93699 = c[1]; 
return Value(({ const double t238768 = ({ Value t238766 = ({ const Value t238761 = ({ const Value t238760 = get(s2_93663, NM(3665), SITE(154657)); truthy(t238760) ? t238760 : Value(array()); }); ({ const Value t238762[] = {get(y_93699, NM(97), SITE(154658))}; invoke(t238761, NM(249), SITE(154659), t238762, uint32_t(1)); }); }); (num(t238766) - num(({ const Value t238764 = ({ const Value t238763 = get(s2_93663, NM(3665), SITE(154660)); truthy(t238763) ? t238763 : Value(array()); }); ({ const Value t238765[] = {get(x_93698, NM(97), SITE(154661))}; invoke(t238764, NM(249), SITE(154662), t238765, uint32_t(1)); }); }))); }); truthy(t238768) ? t238768 : ({ Value t238767 = get(x_93698, NM(457), SITE(154663)); (num(t238767) - num(get(y_93699, NM(457), SITE(154664)))); }); }));
}
// function 146809
Value w16983(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_93757 = c.fn->held_()[0];  Value c2_93758 = c[0]; 
return made(SHAPE(2383), {get(element(G.CLASSES_4370, c2_93758), NM(18), SITE(154926)), ({ const Value t238996 = ({ const Value t238994 = f4676(s2_93757, c2_93758); ({ const Value t238995[] = {Value(0.0), Value(10.0)}; invoke(t238994, NM(197), SITE(154927), t238995, uint32_t(2)); }); }); ({ const Value t238997[] = {Value(function(w16984, "", 2, {}, 2))}; invoke(t238996, NM(41), SITE(154928), t238997, uint32_t(1)); }); })});
}
// LIVE 147185
Value w17059(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE5_4585;
}
// draw 147846
Value w17121(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_94048 = c[0]; Value V3_94049 = c[1]; Value t239780 = c[2]; if (t239780.undef()) t239780 = Value(object()); Value s2_94050 = t239780; 
if (truthy(get(s2_94050, NM(2139), SITE(155946)))) {
return ({ const Value t239781 = self; ({ const Value t239782[] = {x_94048, V3_94049, s2_94050}; invoke(t239781, NM(3724), SITE(155947), t239782, uint32_t(3)); }); });
}
Value sc_94051 = get(self, NM(1127), SITE(155948)); Value v_94052 = ({ Obj* t239783 = object(2); copyInto(t239783, V3_94049); t239783->put(NM(33), Value(({ Value t239786 = get(V3_94049, NM(33), SITE(155949)); (num(t239786) - ({ Value t239785 = ({ const Value t239784 = get(s2_94050, NM(616), SITE(155950)); truthy(t239784) ? t239784 : Value(0.0); }); (num(t239785) * num(get(V3_94049, NM(117), SITE(155951)))); })); }))); Value{t239783}; }); Value k_94053 = get(V3_94049, NM(117), SITE(155952)); Value i_94054 = get(self, NM(92), SITE(155953)); Value L2_94055 = get(sc_94051, NM(830), SITE(155954));
(void)({ const Value t239787 = get(get(sc_94051, NM(2975), SITE(155955)), NM(512), SITE(155956)); set(sc_94051, NM(512), t239787, SITE(155957)); t239787; });
(void)({ const Value t239789 = ({ const Value t239788 = get(s2_94050, NM(202), SITE(155958)); truthy(t239788) ? t239788 : Value(0.0); }); set(sc_94051, NM(202), t239789, SITE(155959)); t239789; });
(void)({ const Value t239790 = null; set(sc_94051, NM(1996), t239790, SITE(155960)); t239790; });
(void)({ const Value t239792 = (truthy(get(s2_94050, NM(248), SITE(155962))) ? Value(0.0) : ({ const Value t239791 = get(s2_94050, NM(1260), SITE(155961)); truthy(t239791) ? t239791 : Value(0.0); })); set(sc_94051, NM(1260), t239792, SITE(155963)); t239792; });
(void)({ const Value t239794 = ({ const Value t239793 = get(s2_94050, NM(839), SITE(155964)); truthy(t239793) ? t239793 : Value(0.0); }); set(sc_94051, NM(3242), t239794, SITE(155965)); t239794; });
(void)({ Value t239796 = get(sc_94051, NM(2304), SITE(155967)); ({ const bool t239795 = !!truthy(get(s2_94050, NM(1084), SITE(155966))); set(t239796, NM(1084), Value(t239795), SITE(155968)); t239795; }); });
(void)({ Value t239799 = get(sc_94051, NM(2304), SITE(155970)); ({ const Value t239798 = ({ const Value t239797 = get(s2_94050, NM(152), SITE(155969)); truthy(t239797) ? t239797 : Value(0.0); }); set(t239799, NM(152), t239798, SITE(155971)); t239798; }); });
(void)({ Value t239802 = get(sc_94051, NM(2304), SITE(155973)); ({ const Value t239801 = ({ const Value t239800 = get(s2_94050, NM(3229), SITE(155972)); truthy(t239800) ? t239800 : Value(0.0); }); set(t239802, NM(3229), t239801, SITE(155974)); t239801; }); });
(void)({ Value t239805 = get(sc_94051, NM(2304), SITE(155976)); ({ const Value t239804 = ({ const Value t239803 = get(s2_94050, NM(450), SITE(155975)); truthy(t239803) ? t239803 : Value(0.0); }); set(t239805, NM(450), t239804, SITE(155977)); t239804; }); });
(void)({ Value t239808 = get(sc_94051, NM(2304), SITE(155979)); ({ const Value t239807 = ({ const Value t239806 = get(s2_94050, NM(2112), SITE(155978)); truthy(t239806) ? t239806 : Value(0.0); }); set(t239808, NM(2112), t239807, SITE(155980)); t239807; }); });
(void)({ Value t239811 = get(sc_94051, NM(2304), SITE(155982)); ({ const Value t239810 = ({ const Value t239809 = get(s2_94050, NM(521), SITE(155981)); truthy(t239809) ? t239809 : Value(0.0); }); set(t239811, NM(521), t239810, SITE(155983)); t239810; }); });
(void)({ const double t239812 = 1.0; set(sc_94051, NM(401), Value(t239812), SITE(155984)); t239812; });
(void)({ const bool t239813 = !!truthy(get(s2_94050, NM(248), SITE(155985))); set(sc_94051, NM(3298), Value(t239813), SITE(155986)); t239813; });
(void)({ const bool t239814 = !!truthy(get(s2_94050, NM(519), SITE(155987))); set(sc_94051, NM(519), Value(t239814), SITE(155988)); t239814; });
(void)({ const Value t239815 = sc_94051; ({ const Value t239816[] = {x_94048, v_94052, made(SHAPE(2404), {({ const Value t239817[] = {i_94054, get(self, NM(1002), SITE(155989))}; call(G.paintOf2_1121, undefined, t239817, uint32_t(2)); }), get(s2_94050, NM(833), SITE(155990)), get(s2_94050, NM(1097), SITE(155991)), Value(!!truthy(get(s2_94050, NM(26), SITE(155992)))), ({ const Value t239818 = get(s2_94050, NM(1108), SITE(155993)); truthy(t239818) ? t239818 : Value(0.0); }), ({ const Value t239820 = ({ const Value t239819 = get(s2_94050, NM(438), SITE(155994)); !t239819.none() ? t239819 : get(s2_94050, NM(521), SITE(155995)); }); !t239820.none() ? t239820 : Value(0.0); })})}; invoke(t239815, NM(910), SITE(155996), t239816, uint32_t(3)); }); });
(void)({ Value t239824 = get(sc_94051, NM(2192), SITE(155999)); ({ const Value t239823 = ({ Value t239822 = get(sc_94051, NM(2192), SITE(155997)); ({ const Value t239821 = ({ 0.0; undefined; }); set(t239822, NM(1097), t239821, SITE(155998)); t239821; }); }); set(t239824, NM(833), t239823, SITE(156000)); t239823; }); });
if (truthy(({ const Value t239825 = get(s2_94050, NM(248), SITE(156001)); !truthy(t239825) ? t239825 : L2_94055; }))) {
{
Value q2_94056 = (truthy(get(get(self, NM(201), SITE(156004)), NM(530), SITE(156005))) ? get(L2_94055, NM(753), SITE(156002)) : get(L2_94055, NM(1260), SITE(156003)));
if (less(({ Value t239827; t239827 = ({ const Value t239828 = q2_94056; if (t239828.none()) goto L239826; lengthOf(t239828, SITE(156006)); }); L239826: t239827; }), Value(2.0), 1)) {
{
(void)({ const Value t239829 = x_94048; invoke(t239829, NM(54), SITE(156007), nullptr, uint32_t(0)); });
(void)({ const Value t239831 = ({ const Value t239830 = TX(72); set(x_94048, NM(139), t239830, SITE(156008)); t239830; }); set(x_94048, NM(138), t239831, SITE(156009)); t239831; });
(void)({ const Value t239832 = TX(1516); set(x_94048, NM(140), t239832, SITE(156010)); t239832; });
(void)({ const double t239833 = Jmax(2.0, (0.06 * num(k_94053))); set(x_94048, NM(144), Value(t239833), SITE(156011)); t239833; });
(void)({ const Value t239834 = x_94048; invoke(t239834, NM(141), SITE(156012), nullptr, uint32_t(0)); });
(void)({ const Value t239835 = q2_94056; ({ const Value t239836[] = {Value(function(w17122, "", 2, {q2_94056, x_94048, v_94052, sc_94051, k_94053}, 2))}; invoke(t239835, NM(12), SITE(156013), t239836, uint32_t(1)); }); });
(void)({ const Value t239837 = x_94048; invoke(t239837, NM(145), SITE(156014), nullptr, uint32_t(0)); });
(void)({ const Value t239838 = x_94048; invoke(t239838, NM(61), SITE(156015), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t239839 = less(get(s2_94050, NM(288), SITE(156016)), Value(0.01), 1); t239839 ? Value(t239839) : get(s2_94050, NM(550), SITE(156017)); }))) {
(void)({ const Value t239840 = self; ({ const Value t239841[] = {x_94048, v_94052, k_94053, s2_94050}; invoke(t239840, NM(961), SITE(156018), t239841, uint32_t(4)); }); });
}
if (truthy(get(s2_94050, NM(833), SITE(156019)))) {
{
Value p_94059 = ({ const Value t239842[] = {x_94048, k_94053}; construct(G.Pen2_1335, t239842, uint32_t(2)); });
for (Walk t239843(get(s2_94050, NM(833), SITE(156020))); t239843.next();) { Value n3_94060 = t239843.now();
{
Value w_94061 = element(get(element(G.ART_1167, i_94054), NM(557), SITE(156021)), n3_94060);
(void)({ const Value t239844 = p_94059; ({ const Value t239845[] = {({ const Value t239846 = v_94052; ({ const Value t239847[] = {({ Value t239848 = get(w_94061, NM(0), SITE(156022)); add(t239848, get(sc_94051, NM(304), SITE(156023))); })}; invoke(t239846, NM(90), SITE(156024), t239847, uint32_t(1)); }); }), Value(({ Value t239849 = get(v_94052, NM(33), SITE(156025)); (num(t239849) - (num(get(w_94061, NM(33), SITE(156026))) * num(k_94053))); })), Value(function(w17123, "", 1, {w_94061, i_94054, s2_94050, n3_94060, self}, 2))}; invoke(t239844, NM(6), SITE(156027), t239845, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// S16 148433
Value w17222(const Call& c) { Globals& G = *now_; (void)c;     Value t_94273 = c[0]; Value a2_94274 = c[1]; Value b_94275 = c[2]; 
return ({ const Value t240351[] = {Value(({ double t240352 = (num(t_94273) - num(a2_94274)); (t240352 / (num(b_94275) - num(a2_94274))); }))}; call(G.ease14_4619, undefined, t240351, uint32_t(1)); });
}
// board7 148442
Value w17225(const Call& c) { (void)c;     Value x_94287 = c[0]; Value t240359 = c[1]; if (t240359.undef()) t240359 = Value(1.0); Value d_94288 = t240359; 
return Value(function(w17226, "", 1, {x_94287, d_94288}, 2));
}
// things 149640
Value w17412(const Call& c) { Globals& G = *now_; (void)c;      
return G.things18_4759;
}
// function 149664
Value w17430(const Call& c) { (void)c;   Box* s2_94721 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_94721->v = Value(Jmod((num(s2_94721->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 150096
Value w17453(const Call& c) { (void)c;     Value c2_94782 = c[0]; 
if (truthy(({ const bool t241663 = !equal(get(get(c2_94782, NM(64), SITE(157427)), NM(468), SITE(157428)), Value(1.0)); t241663 ? Value(t241663) : ({ const Value t241661 = listed({TX(1781), TX(1950), TX(3093)}); ({ const Value t241662[] = {get(get(c2_94782, NM(614), SITE(157429)), NM(909), SITE(157430))}; invoke(t241661, NM(249), SITE(157431), t241662, uint32_t(1)); }); }); }))) {
return undefined;
}
Value x_94783 = ({ const Value t241664 = c2_94782; ({ const Value t241665[] = {Value((num(element(get(get(c2_94782, NM(614), SITE(157432)), NM(423), SITE(157433)), 1.0)) - 0.1))}; invoke(t241664, NM(90), SITE(157434), t241665, uint32_t(1)); }); }); double y_94784 = ({ Value t241666 = get(get(c2_94782, NM(2101), SITE(157435)), NM(67), SITE(157436)); (num(t241666) - (0.03 * num(get(get(c2_94782, NM(2101), SITE(157437)), NM(117), SITE(157438))))); }); Value k_94785 = get(get(c2_94782, NM(2101), SITE(157439)), NM(117), SITE(157440));
{ double n3_94786 = 0.0;
for (; (n3_94786 < 5.0); (n3_94786 = (n3_94786 + 1.0))) {
{
Value u_94787 = ({ Value t241668 = get(c2_94782, NM(104), SITE(157441)); f47(t241668, 2.2, n3_94786, Value(5.0), undefined); });
(void)({ const Value t241669 = get(c2_94782, NM(584), SITE(157442)); ({ const Value t241670[] = {add(x_94783, Value(((num(u_94787) * 0.3) * num(k_94785)))), Value((y_94784 + ((num(u_94787) * 0.05) * num(k_94785)))), Value(function(w17454, "", 1, {}, 2))}; invoke(t241669, NM(6), SITE(157443), t241670, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 150136
Value w17462(const Call& c) { Globals& G = *now_; (void)c;     Value c2_94809 = c[0]; 
const Value t241726 = c2_94809; needObject(t241726); Value P14_94810 = get(t241726, NM(614), SITE(157507)); Value V3_94811 = get(t241726, NM(2101), SITE(157508)); Value s2_94812 = get(c2_94809, NM(64), SITE(157509));
if (equal(get(s2_94812, NM(1329), SITE(157510)), TX(3805))) {
{ Box* n3_94813 = box(Value(0.0));
for (bool t241727 = false;; t241727 = true) { if (t241727) { n3_94813 = box(n3_94813->v); (n3_94813->v = Value((num(n3_94813->v) + 1.0)));
 } if (!less(n3_94813->v, Value(5.0), 0)) break;
{
const Value t241729 = listOf(({ Value t241728 = get(c2_94809, NM(104), SITE(157511)); f48(t241728, Value(0.09), n3_94813->v, Value(7.0)); })); Value u_94814 = element(t241729, 0.0); Value r_94815 = element(t241729, 1.0); Value a2_94816 = ({ Value t241734 = ({ const Value t241730[] = {get(P14_94810, NM(37), SITE(157512)), get(P14_94810, NM(272), SITE(157513)), Value(({ double t241732 = (num(({ const Value t241731[] = {Value(1.0)}; call(r_94815, undefined, t241731, uint32_t(1)); })) * 0.8); (t241732 + (num(u_94814) * 0.2)); }))}; call(G.mix23_4701, undefined, t241730, uint32_t(3)); }); add(t241734, Value((0.2 * std::sin(num(({ Value t241733 = get(c2_94809, NM(104), SITE(157514)); add(t241733, n3_94813->v); })))))); }); double y_94817 = (3.4 * (1.0 - num(u_94814)));
(void)({ const Value t241735 = get(c2_94809, NM(584), SITE(157515)); ({ const Value t241736[] = {({ const Value t241737 = c2_94809; ({ const Value t241738[] = {a2_94816}; invoke(t241737, NM(90), SITE(157516), t241738, uint32_t(1)); }); }), Value(({ Value t241739 = get(V3_94811, NM(33), SITE(157517)); (num(t241739) - (y_94817 * num(get(V3_94811, NM(117), SITE(157518))))); })), Value(function(w17463, "", 1, {r_94815, c2_94809, Value(reinterpret_cast<uint64_t>(n3_94813), 0)}, 2))}; invoke(t241735, NM(6), SITE(157519), t241736, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// function 150239
Value w17482(const Call& c) { Globals& G = *now_; (void)c;   const Value t_94852 = c.fn->held_()[0]; const Value s2_94853 = c.fn->held_()[1];  Value p2_94855 = c[0]; 
(void)({ const Value t241820 = p2_94855; ({ const Value t241821[] = {Value(0.0), Value(0.02), Value(0.6), Value(0.83), ({ const Value t241822 = p2_94855; ({ const Value t241823[] = {Value(0.0), Value(0.0), Value(0.6), Value(0.0), listed({Value(0.0), TX(3447)}), listed({Value(0.3), TX(14872)}), listed({Value(1.0), TX(5107)})}; invoke(t241822, NM(201), SITE(157580), t241823, uint32_t(7)); }); }), Value(1.0), Value(0.02)}; invoke(t241820, NM(108), SITE(157581), t241821, uint32_t(7)); }); });
(void)({ const Value t241824 = p2_94855; ({ const Value t241825[] = {Value(0.02), Value(0.7), Value(0.56), Value(0.13), TX(14873), TX(14874), Value(0.01)}; invoke(t241824, NM(108), SITE(157582), t241825, uint32_t(7)); }); });
(void)({ const Value t241826 = p2_94855; ({ const Value t241827[] = {Value(0.04), Value(0.73), Value(0.16), Value(0.07), TX(14875), TX(3898), Value(0.008)}; invoke(t241826, NM(108), SITE(157583), t241827, uint32_t(7)); }); });
(void)({ const Value t241828 = p2_94855; ({ const Value t241829[] = {Value(0.49), Value(0.765), Value(0.033), TX(14875)}; invoke(t241828, NM(94), SITE(157584), t241829, uint32_t(4)); }); });
(void)({ const Value t241830 = p2_94855; ({ const Value t241831[] = {listed({listed({Value(0.49), Value(0.765)}), listed({Value((0.49 + (0.024 * std::cos((num(t_94852) * (truthy(get(s2_94853, NM(1571), SITE(157585))) ? 0.2 : 0.0)))))), Value((0.765 + (0.024 * std::sin(((num(t_94852) * (truthy(get(s2_94853, NM(1571), SITE(157586))) ? 0.2 : 0.0)) + 1.0)))))})}), G.INK13_4723, Value(0.008)}; invoke(t241830, NM(168), SITE(157587), t241831, uint32_t(3)); }); });
(void)({ const Value t241832 = p2_94855; ({ const Value t241833[] = {Value(0.4), Value(0.765), Value(0.008), (truthy(get(s2_94853, NM(1571), SITE(157588))) ? TX(6646) : TX(14876)), Value(0.0)}; invoke(t241832, NM(94), SITE(157589), t241833, uint32_t(5)); }); });
(void)({ const Value t241834 = p2_94855; ({ const Value t241835[] = {Value(0.3), Value(0.38), Value(0.22), TX(1643)}; invoke(t241834, NM(94), SITE(157590), t241835, uint32_t(4)); }); });
(void)({ const Value t241836 = p2_94855; ({ const Value t241837[] = {Value(0.3), Value(0.38), Value(0.175), TX(14877)}; invoke(t241836, NM(94), SITE(157591), t241837, uint32_t(4)); }); });
(void)({ const Value t241838 = get(p2_94855, NM(0), SITE(157592)); invoke(t241838, NM(54), SITE(157593), nullptr, uint32_t(0)); });
(void)({ const Value t241839 = get(p2_94855, NM(0), SITE(157594)); invoke(t241839, NM(141), SITE(157595), nullptr, uint32_t(0)); });
(void)({ const Value t241840 = get(p2_94855, NM(0), SITE(157596)); ({ const Value t241841[] = {Value(0.3), Value(0.38), Value(0.17), Value(0.0), G.TAU72_4719}; invoke(t241840, NM(158), SITE(157597), t241841, uint32_t(5)); }); });
(void)({ const Value t241842 = get(p2_94855, NM(0), SITE(157598)); invoke(t241842, NM(262), SITE(157599), nullptr, uint32_t(0)); });
if (truthy(get(s2_94853, NM(1571), SITE(157600)))) {
(void)({ const Value t241843 = p2_94855; ({ const Value t241844[] = {Value(0.1), Value(0.2), Value(0.4), Value((0.14 + (0.012 * std::sin((num(t_94852) * 5.0))))), TX(14878), Value(0.0)}; invoke(t241843, NM(108), SITE(157601), t241844, uint32_t(6)); }); });
}
double a2_94856 = (truthy(get(s2_94853, NM(1571), SITE(157602))) ? (num(t_94852) * 5.4) : 0.6);
for (Walk t241845(listed({listed({Value(0.0), TX(3577)}), listed({Value(1.0), TX(3966)}), listed({Value(2.0), TX(4018)}), listed({Value(3.0), TX(3964)})})); t241845.next();) { const Value t241846 = listOf(t241845.now()); Value n3_94857 = element(t241846, 0.0); Value c2_94858 = element(t241846, 1.0);
(void)({ const Value t241847 = p2_94855; ({ const Value t241848[] = {Value((0.3 + (0.1 * std::cos((a2_94856 + (num(n3_94857) * 1.6)))))), Value((0.34 + (0.08 * std::sin((a2_94856 + (num(n3_94857) * 1.6)))))), Value(0.07), Value(0.045), c2_94858, Value(0.0)}; invoke(t241847, NM(599), SITE(157603), t241848, uint32_t(6)); }); });
}
if (truthy(get(s2_94853, NM(2065), SITE(157604)))) {
(void)({ const Value t241849 = p2_94855; ({ const Value t241850[] = {Value((0.3 + (0.1 * std::cos((a2_94856 + 3.0))))), Value((0.36 + (0.1 * std::sin((a2_94856 + 3.0))))), Value(function(w17483, "", 1, {}, 2)), Value(a2_94856)}; invoke(t241849, NM(410), SITE(157605), t241850, uint32_t(4)); }); });
}
(void)({ const Value t241851 = get(p2_94855, NM(0), SITE(157606)); invoke(t241851, NM(61), SITE(157607), nullptr, uint32_t(0)); });
(void)({ const Value t241852 = p2_94855; ({ const Value t241853[] = {Value(0.3), Value(0.38), Value(0.15), Value(1.9), Value(2.7), TX(1689), Value(0.016)}; invoke(t241852, NM(158), SITE(157608), t241853, uint32_t(7)); }); });
(void)({ const Value t241854 = p2_94855; ({ const Value t241855[] = {TX(14879), Value(0.3), Value(0.06), Value(0.035), TX(3868)}; invoke(t241854, NM(104), SITE(157609), t241855, uint32_t(5)); }); });
return undefined;
}
// function 151017
Value w17563(const Call& c) { Globals& G = *now_; (void)c;   const Value t_95060 = c.fn->held_()[0]; const Value run9_95062 = c.fn->held_()[1];  Value p2_95065 = c[0]; 
(void)({ const Value t242491[] = {p2_95065, t_95060, run9_95062}; call(G.mowed_4751, undefined, t242491, uint32_t(3)); });
if (truthy(run9_95062)) {
{ double n3_95066 = 0.0;
for (; (n3_95066 < 3.0); (n3_95066 = (n3_95066 + 1.0))) {
{
Value u_95067 = f47(t_95060, 1.2, n3_95066, Value(3.0), undefined);
(void)({ const Value t242493 = p2_95065; ({ const Value t242494[] = {Value((0.2 + (num(u_95067) * 0.3))), Value((0.4 + (num(u_95067) * 0.4))), Value((0.05 + (num(u_95067) * 0.1))), listed({Value(190.0), Value(194.0), Value(196.0)}), Value((0.4 * (1.0 - num(u_95067))))}; invoke(t242493, NM(288), SITE(158046), t242494, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// function 151052
Value w17570(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95087 = c[0]; 
const Value t242559 = c2_95087; needObject(t242559); Value P14_95088 = get(t242559, NM(614), SITE(158085)); Value w_95089 = ({ const Value t242560[] = {TX(2726), get(P14_95088, NM(426), SITE(158086)), made(SHAPE(848), {made(SHAPE(470), {Value(1.0)})})}; construct(G.Way2_4614, t242560, uint32_t(3)); }); double x_95090 = (num(get(get(get(P14_95088, NM(6), SITE(158087)), NM(3749), SITE(158088)), NM(0), SITE(158089))) - 0.22);
(void)({ const Value t242563 = ({ const Value t242561 = w_95089; ({ const Value t242562[] = {Value(x_95090), Value(1.1)}; invoke(t242561, NM(898), SITE(158090), t242562, uint32_t(2)); }); }); ({ const Value t242564[] = {Value(1.0)}; invoke(t242563, NM(625), SITE(158091), t242564, uint32_t(1)); }); });
Value t0_95091 = get(w_95089, NM(104), SITE(158092));
(void)({ const Value t242573 = ({ const Value t242571 = ({ const Value t242569 = ({ const Value t242567 = ({ const Value t242565 = w_95089; ({ const Value t242566[] = {TX(173), Value(3.6)}; invoke(t242565, NM(902), SITE(158093), t242566, uint32_t(2)); }); }); ({ const Value t242568[] = {TX(752), Value(1.2)}; invoke(t242567, NM(902), SITE(158094), t242568, uint32_t(2)); }); }); ({ const Value t242570[] = {TX(664), Value(2.6), made(SHAPE(101), {TX(613), TX(14893)})}; invoke(t242569, NM(902), SITE(158095), t242570, uint32_t(3)); }); }); ({ const Value t242572[] = {get(P14_95088, NM(426), SITE(158096)), Value(1.1)}; invoke(t242571, NM(898), SITE(158097), t242572, uint32_t(2)); }); }); invoke(t242573, NM(65), SITE(158098), nullptr, uint32_t(0)); });
return made(SHAPE(2415), {get(w_95089, NM(104), SITE(158099)), Value(array()), listed({listed({add(t0_95091, Value(0.2)), TX(921), Value(2.0), Value(0.9)}), listed({add(t0_95091, Value(3.5)), TX(14819), Value(2.0), Value(0.9)})}), Value(function(w17571, "at", 1, {w_95089, t0_95091}, 2))});
}
// function 151667
Value w17678(const Call& c) { (void)c;     Value q2_95394 = c[0]; 
return ({ const Value t243491 = ({ const Value t243489 = ({ Arr* t243486 = array(1); spread(t243486, ({ const Value t243487 = Value(toStr(q2_95394)); ({ const Value t243488[] = {regex(TX(4303), "g")}; invoke(t243487, NM(2171), SITE(158641), t243488, uint32_t(1)); }); })); Value{t243486}; }); ({ const Value t243490[] = {Value(function(w17679, "", 1, {}, 2))}; invoke(t243489, NM(41), SITE(158642), t243490, uint32_t(1)); }); }); ({ const Value t243492[] = {Value(function(w17680, "", 1, {}, 2))}; invoke(t243491, NM(4), SITE(158643), t243492, uint32_t(1)); }); });
}
// backseat 151888
Value w17725(const Call& c) { (void)c;     Value p_95480 = c[0]; Value x_95481 = c[1]; Value y_95482 = c[2]; 
(void)({ const Value t243660 = p_95480; ({ const Value t243661[] = {Value((num(x_95481) - 0.9)), Value((num(y_95482) - 0.7)), Value(1.8), Value(1.4), TX(3522), Value(0.0)}; invoke(t243660, NM(108), SITE(158743), t243661, uint32_t(6)); }); });
(void)({ const Value t243662 = p_95480; ({ const Value t243663[] = {x_95481, y_95482, Value(function(w17726, "", 1, {}, 2))}; invoke(t243662, NM(410), SITE(158744), t243663, uint32_t(3)); }); });
return undefined;
}
// X 151967
Value w17730(const Call& c) { (void)c;   const Value V3_95494 = c.fn->held_()[0]; const Value dx_95498 = c.fn->held_()[1];  Value m3_95501 = c[0]; 
return ({ const Value t243686 = V3_95494; ({ const Value t243687[] = {add(m3_95501, dx_95498)}; invoke(t243686, NM(90), SITE(158753), t243687, uint32_t(1)); }); });
}
// function 153189
Value w17779(const Call& c) { (void)c;     Value q2_95638 = c[0]; 
return get(q2_95638, NM(104), SITE(158870));
}
// function 153460
Value w17864(const Call& c) { (void)c;     Value c2_95878 = c[0]; 
return get(get(c2_95878, NM(404), SITE(159373)), NM(910), SITE(159374));
}
// function 153552
Value w17902(const Call& c) { (void)c;      
return Value(1.0);
}
// function 154288
Value w17985(const Call& c) { (void)c;   const Value x_96186 = c.fn->held_()[0]; const Value f3_96187 = c.fn->held_()[1];  Value text2_96188 = c[0]; Value X_96189 = c[1]; Value Y_96190 = c[2]; Value max13_96191 = c[3]; 
Value w_96192 = ({ const Value t245401 = get(({ const Value t245399 = x_96186; ({ const Value t245400[] = {text2_96188}; invoke(t245399, NM(50), SITE(160203), t245400, uint32_t(1)); }); }), NM(51), SITE(160204)); truthy(t245401) ? t245401 : Value(0.0); }); Value a2_96193 = get(x_96186, NM(52), SITE(160205)); Value c2_96194 = add(X_96189, Value((equal(a2_96193, TX(34)) ? 0.0 : ((equal(a2_96193, TX(32)) || equal(a2_96193, TX(8235))) ? ((-num(w_96192)) / 2.0) : (num(w_96192) / 2.0)))));
(void)({ const Value t245402 = x_96186; invoke(t245402, NM(54), SITE(160206), nullptr, uint32_t(0)); });
(void)({ const Value t245403 = x_96186; ({ const Value t245404[] = {Value((2.0 * num(c2_96194))), Value(0.0)}; invoke(t245403, NM(165), SITE(160207), t245404, uint32_t(2)); }); });
(void)({ const Value t245405 = x_96186; ({ const Value t245406[] = {Value((-1.0)), Value(1.0)}; invoke(t245405, NM(137), SITE(160208), t245406, uint32_t(2)); }); });
(void)({ const Value t245407 = f3_96187; ({ const Value t245408[] = {x_96186, text2_96188, X_96189, Y_96190}; invoke(t245407, NM(280), SITE(160209), t245408, uint32_t(4)); }); });
(void)({ const Value t245409 = x_96186; invoke(t245409, NM(61), SITE(160210), nullptr, uint32_t(0)); });
return undefined;
}
// speak 154356
Value w17991(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_96204 = c[0]; Value id_96205 = c[1]; Value t245494 = c[2]; if (t245494.undef()) t245494 = Value(0.0); Value wait_96206 = t245494; 
(void)({ const Value t245503 = made(SHAPE(2494), {who4_96204, id_96205, ({ const Value t245498 = ({ Value t245496; t245496 = ({ const Value t245497 = element(G.BY_4852, id_96205); if (t245497.none()) goto L245495; element(t245497, 3.0); }); L245495: t245496; }); truthy(t245498) ? t245498 : TX(26); }), Value((-num(wait_96206))), Value((1.5 + (num(lengthOf(({ const Value t245502 = ({ Value t245500; t245500 = ({ const Value t245501 = element(G.BY_4852, id_96205); if (t245501.none()) goto L245499; element(t245501, 3.0); }); L245499: t245500; }); truthy(t245502) ? t245502 : TX(26); }), SITE(160309))) * 0.055)))}); set(self, NM(1939), t245503, SITE(160310)); t245503; });
(void)({ Value t245505; t245505 = ({ const Value t245506 = self; const Value t245507 = get(t245506, NM(3780), SITE(160311)); if (t245507.none()) goto L245504; ({ const Value t245508[] = {id_96205}; call(t245507, t245506, t245508, uint32_t(1)); }); }); L245504: t245505; });
return undefined;
}
// back 155230
Value w18155(const Call& c) { Globals& G = *now_; (void)c;     Value p_96666 = c[0]; Value P14_96667 = c[1]; 
double x_96668 = (num(get(P14_96667, NM(272), SITE(161878))) - 0.95);
(void)({ const Value t247079[] = {p_96666, Value(x_96668), Value(0.02), Value(0.5), Value(0.42), TX(15248)}; call(G.carton_4924, undefined, t247079, uint32_t(6)); });
(void)({ const Value t247080[] = {p_96666, Value((x_96668 + 0.52)), Value(0.02), Value(0.5), Value(0.42), TX(15249)}; call(G.carton_4924, undefined, t247080, uint32_t(6)); });
(void)({ const Value t247081[] = {p_96666, Value((x_96668 + 0.1)), Value(0.44), Value(0.46), Value(0.34), TX(15250)}; call(G.carton_4924, undefined, t247081, uint32_t(6)); });
(void)({ const Value t247082 = p_96666; ({ const Value t247083[] = {Value((x_96668 + 0.16)), Value(0.78), Value(function(w18156, "", 1, {}, 2))}; invoke(t247082, NM(410), SITE(161879), t247083, uint32_t(3)); }); });
return undefined;
}
// go 155676
Value w18222(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t247361 = null; set(self, NM(311), t247361, SITE(162099)); t247361; });
(void)({ const double t247362 = 1.0; set(self, NM(838), Value(t247362), SITE(162100)); t247362; });
(void)({ Value t247364; t247364 = ({ const Value t247365 = get(self, NM(3430), SITE(162101)); const Value t247366 = get(t247365, NM(838), SITE(162102)); if (t247366.none()) goto L247363; call(t247366, t247365, nullptr, uint32_t(0)); }); L247363: t247364; });
return undefined;
}
// live 156298
Value w18316(const Call& c) { (void)c;      
return undefined;
}
// function 156521
Value w18344(const Call& c) { Globals& G = *now_; (void)c;   const Value o_97326 = c.fn->held_()[0];  Value v_97328 = c[0]; Value i_97329 = c[1]; 
return Value(double(i32(num(({ const Value t248685[] = {element(listed({Value(62.0), Value(70.0), Value(78.0)}), i_97329), v_97328, o_97326}; call(G.mix34_4969, undefined, t248685, uint32_t(3)); }))) | i32(0.0)));
}
// put 157748
Value w18496(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_97965 = c[0]; 
Value say5_97966 = glue({(truthy(lengthOf(get(d_97965, NM(1949), SITE(164304)), SITE(164305))) ? add(({ const Value t250343 = ({ const Value t250341 = get(d_97965, NM(1949), SITE(164301)); ({ const Value t250342[] = {Value(function(w18497, "", 1, {d_97965}, 2))}; invoke(t250341, NM(41), SITE(164302), t250342, uint32_t(1)); }); }); ({ const Value t250344[] = {TX(2701)}; invoke(t250343, NM(42), SITE(164303), t250344, uint32_t(1)); }); }), TX(2606)) : TX(26)), TX(15632), ({ const Value t250345 = d_97965; ({ const Value t250346[] = {get(d_97965, NM(919), SITE(164306))}; invoke(t250345, NM(864), SITE(164307), t250346, uint32_t(1)); }); })});
(void)({ const Value t250347 = get(self, NM(212), SITE(164308)); ({ const Value t250348[] = {TX(4460), say5_97966}; invoke(t250347, NM(2249), SITE(164309), t250348, uint32_t(2)); }); });
if (({ Value t250352 = ({ Value t250350; t250350 = ({ const Value t250351 = get(self, NM(766), SITE(164310)); if (t250351.none()) goto L250349; get(t250351, NM(179), SITE(164311)); }); L250349: t250350; }); equal(t250352, get(d_97965, NM(179), SITE(164312))); })) {
{
(void)({ const Value t250353 = d_97965; set(self, NM(766), t250353, SITE(164313)); t250353; });
(void)({ const Value t250354 = self; invoke(t250354, NM(2180), SITE(164314), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t250355 = self; ({ const Value t250356[] = {d_97965, ({ Value t250358 = get(d_97965, NM(80), SITE(164315)); f5637(t250358, ({ const Value t250357[] = {get(d_97965, NM(1949), SITE(164316))}; call(G.slipsOf_5067, undefined, t250357, uint32_t(1)); })); }), lengthOf(get(d_97965, NM(1949), SITE(164317)), SITE(164318))}; invoke(t250355, NM(1169), SITE(164319), t250356, uint32_t(3)); }); });
return undefined;
}
// back 158541
Value w18606(const Call& c) { Globals& G = *now_; (void)c;     Value p_98476 = c[0]; Value w_98477 = c[1]; Value h4_98478 = c[2]; 
(void)({ const Value t251549[] = {p_98476, w_98477, h4_98478, TX(15770), TX(15771)}; call(G.night9_5114, undefined, t251549, uint32_t(5)); });
{ double i_98479 = 0.0;
for (; (i_98479 < 16.0); (i_98479 = (i_98479 + 1.0))) {
(void)({ const Value t251551 = p_98476; ({ const Value t251552[] = {Value((i_98479 * 0.8)), Value((0.5 + (0.4 * num(({ const Value t251553[] = {Value(1.0), Value(i_98479)}; call(G.hash_29, undefined, t251553, uint32_t(2)); }))))), Value((0.5 + (0.3 * num(({ const Value t251554[] = {Value(2.0), Value(i_98479)}; call(G.hash_29, undefined, t251554, uint32_t(2)); }))))), TX(15772), Value(0.0)}; invoke(t251551, NM(94), SITE(165028), t251552, uint32_t(5)); }); });
} }
{ double i_98480 = 0.0;
for (; (i_98480 < 9.0); (i_98480 = (i_98480 + 1.0))) {
(void)({ const Value t251556 = p_98476; ({ const Value t251557[] = {Value(({ double t251559 = (0.6 + (i_98480 * 1.2)); (t251559 + (0.5 * num(({ const Value t251558[] = {Value(3.0), Value(i_98480)}; call(G.hash_29, undefined, t251558, uint32_t(2)); })))); })), Value((0.95 + (0.3 * num(({ const Value t251560[] = {Value(4.0), Value(i_98480)}; call(G.hash_29, undefined, t251560, uint32_t(2)); }))))), Value(0.05), Value(0.05), (truthy(Jmod(i_98480, 3.0)) ? TX(3854) : TX(15773)), Value(0.0)}; invoke(t251556, NM(108), SITE(165029), t251557, uint32_t(6)); }); });
} }
(void)({ const Value t251561 = p_98476; ({ const Value t251562[] = {Value((-0.1)), Value(0.3), add(w_98477, Value(0.2)), Value(0.32), TX(15774), Value(0.0)}; invoke(t251561, NM(108), SITE(165030), t251562, uint32_t(6)); }); });
(void)({ const Value t251563[] = {p_98476, w_98477, TX(15775), Value(0.34)}; call(G.tarmac2_5116, undefined, t251563, uint32_t(4)); });
(void)({ const Value t251564 = p_98476; ({ const Value t251565[] = {Value((-0.1)), Value(0.3), add(w_98477, Value(0.2)), Value(0.025), TX(3447), Value(0.0)}; invoke(t251564, NM(108), SITE(165031), t251565, uint32_t(6)); }); });
{ double a2_98481 = 0.3;
for (; less(Value(a2_98481), w_98477, 0); (void)(a2_98481 = (a2_98481 + 1.35))) {
(void)({ const Value t251567 = p_98476; ({ const Value t251568[] = {Value(a2_98481), Value(0.34), Value(0.07), Value(0.44), TX(15776)}; invoke(t251567, NM(108), SITE(165032), t251568, uint32_t(5)); }); });
} }
(void)({ const Value t251569 = p_98476; ({ const Value t251570[] = {Value((-0.1)), Value(0.62), add(w_98477, Value(0.2)), Value(0.17), ({ const Value t251571 = p_98476; ({ const Value t251572[] = {Value(0.0), Value(0.62), Value(0.0), Value(0.79), listed({Value(0.0), TX(15776)}), listed({Value(0.5), TX(4052)}), listed({Value(1.0), TX(1607)})}; invoke(t251571, NM(201), SITE(165033), t251572, uint32_t(7)); }); })}; invoke(t251569, NM(108), SITE(165034), t251570, uint32_t(5)); }); });
(void)({ const Value t251573 = p_98476; ({ const Value t251574[] = {Value((-0.1)), Value(0.695), add(w_98477, Value(0.2)), Value(0.02), TX(1618), Value(0.0)}; invoke(t251573, NM(108), SITE(165035), t251574, uint32_t(6)); }); });
(void)({ const Value t251575 = p_98476; ({ const Value t251576[] = {Value(0.42), Value(0.3), Value(0.07), Value(1.5), TX(3908)}; invoke(t251575, NM(108), SITE(165036), t251576, uint32_t(5)); }); });
(void)({ const Value t251577 = p_98476; ({ const Value t251578[] = {Value(1.12), Value(0.3), Value(0.07), Value(1.5), TX(3908)}; invoke(t251577, NM(108), SITE(165037), t251578, uint32_t(5)); }); });
(void)({ const Value t251579 = p_98476; ({ const Value t251580[] = {Value(0.2), Value(1.35), Value(1.2), Value(0.72), TX(15777), G.INK21_5095, Value(0.04)}; invoke(t251579, NM(108), SITE(165038), t251580, uint32_t(7)); }); });
(void)({ const Value t251581 = p_98476; ({ const Value t251582[] = {Value(0.25), Value(1.4), Value(1.1), Value(0.62), Value(0.0), TX(3911), Value(0.03), Value(0.02)}; invoke(t251581, NM(108), SITE(165039), t251582, uint32_t(8)); }); });
(void)({ const Value t251583 = p_98476; ({ const Value t251584[] = {TX(15778), Value(0.8), Value(1.6), Value(0.3), TX(15779)}; invoke(t251583, NM(104), SITE(165040), t251584, uint32_t(5)); }); });
return undefined;
}
// function 158564
Value w18608(const Call& c) { Globals& G = *now_; (void)c;   const double C4_98475 = num(c.fn->held_()[0]); const Value q2_98471 = c.fn->held_()[1];  Value p2_98490 = c[0]; 
(void)({ const Value t251629 = p2_98490; ({ const Value t251630[] = {Value((-2.35)), Value(0.16), Value(4.7), Value(0.13), TX(1618)}; invoke(t251629, NM(108), SITE(165059), t251630, uint32_t(5)); }); });
{ double a2_98491 = (-2.2);
for (; (a2_98491 < 2.2); (void)(a2_98491 = (a2_98491 + 0.5))) {
(void)({ const Value t251632 = p2_98490; ({ const Value t251633[] = {Value(a2_98491), Value(0.19), Value(0.3), Value(0.04), ((a2_98491 > 1.6) ? TX(15787) : TX(480)), Value(0.0)}; invoke(t251632, NM(108), SITE(165060), t251633, uint32_t(6)); }); });
} }
(void)({ const Value t251634 = p2_98490; ({ const Value t251635[] = {listed({listed({Value(2.3), Value(0.2)}), listed({Value(3.35), Value(0.1)}), listed({Value(3.35), Value(0.17)}), listed({Value(2.3), Value(0.28)})}), TX(6491)}; invoke(t251634, NM(584), SITE(165061), t251635, uint32_t(2)); }); });
(void)({ const Value t251636 = p2_98490; ({ const Value t251637[] = {Value(3.1), Value((-0.24)), Value(0.05), Value(0.4), TX(1607)}; invoke(t251636, NM(108), SITE(165062), t251637, uint32_t(5)); }); });
if (truthy(C4_98475)) {
(void)({ const Value t251638[] = {p2_98490, get(q2_98471, NM(3059), SITE(165063)), Value((-0.15)), Value(1.0), Value(object()), Value(0.29)}; call(G.auto_5109, undefined, t251638, uint32_t(6)); });
} else {
{
for (Walk t251639(listed({Value((-2.3)), Value(2.28)})); t251639.next();) { Value a2_98492 = t251639.now();
(void)({ const Value t251640 = p2_98490; ({ const Value t251641[] = {a2_98492, Value(0.28), Value(0.05), Value(0.5), TX(1618)}; invoke(t251640, NM(108), SITE(165064), t251641, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 159384
Value w18744(const Call& c) { Globals& G = *now_; (void)c;     Value p2_98829 = c[0]; 
(void)({ const Value t252592 = p2_98829; ({ const Value t252593[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.56), TX(15514), G.INK21_5095}; invoke(t252592, NM(108), SITE(165423), t252593, uint32_t(6)); }); });
(void)({ const Value t252594 = p2_98829; ({ const Value t252595[] = {Value(0.0), Value(0.4), Value(0.42), Value(0.16), TX(3813), Value(0.0)}; invoke(t252594, NM(108), SITE(165424), t252595, uint32_t(6)); }); });
(void)({ const Value t252596[] = {p2_98829, Value(0.04), Value(0.34), Value(0.34), Value(1.0)}; call(G.lines2_5127, undefined, t252596, uint32_t(5)); });
{ double i_98830 = 0.0;
for (; (i_98830 < 12.0); (i_98830 = (i_98830 + 1.0))) {
(void)({ const Value t252598 = p2_98829; ({ const Value t252599[] = {Value((0.05 + (Jmod(i_98830, 4.0) * 0.085))), Value((0.06 + (double(i32((i_98830 / 4.0)) | i32(0.0)) * 0.085))), Value(0.055), Value(0.05), TX(15923), Value(0.0)}; invoke(t252598, NM(108), SITE(165425), t252599, uint32_t(6)); }); });
} }
return undefined;
}
// function 160217
Value w18918(const Call& c) { (void)c;     Value f3_99194 = c[0]; 
return Value(!equal(element(f3_99194, 0.0), TX(3396)));
}
// function 160307
Value w18962(const Call& c) { Globals& G = *now_; (void)c;     const Value t254207 = listOf(c[0]); Value a2_99301 = element(t254207, 0.0); Value b_99302 = element(t254207, 1.0); 
return glue({TX(16194), (equal(a2_99301, TX(14407)) ? TX(623) : TX(26)), TX(16195), ({ const Value t254208[] = {a2_99301}; call(G.h3_5140, undefined, t254208, uint32_t(1)); }), TX(16196), ({ const Value t254209[] = {b_99302}; call(G.h3_5140, undefined, t254209, uint32_t(1)); }), TX(4438)});
}
// bestKey 160443
Value w18990(const Call& c) { Globals& G = *now_; (void)c;     Value i_99342 = c[0]; Value t254418 = c[1]; if (t254418.undef()) t254418 = TX(16229); Value list4_99343 = t254418; 
Value m3_99344 = lengthOf(({ const Value t254419[] = {get(G.S36_5175, NM(401), SITE(167165)), call(G.ruled_5226, undefined, nullptr, uint32_t(0))}; call(G.changed_3785, undefined, t254419, uint32_t(2)); }), SITE(167166));
return ({ Value t254423 = ({ Value t254422 = ({ Value t254420 = add(list4_99343, i_99342); add(t254420, (equal(get(G.S36_5175, NM(1320), SITE(167168)), Value(2.0)) ? TX(26) : add(TX(2645), get(G.S36_5175, NM(1320), SITE(167167))))); }); add(t254422, ((equal(get(G.S36_5175, NM(401), SITE(167170)), Value(2.0)) && !truthy(m3_99344)) ? TX(26) : ({ Value t254421 = add(TX(16230), get(G.S36_5175, NM(401), SITE(167169))); add(t254421, (truthy(m3_99344) ? TX(1383) : TX(26))); }))); }); add(t254423, call(G.under9_5177, undefined, nullptr, uint32_t(0))); });
}
// function 161185
Value w19051(const Call& c) { (void)c;     Value r_99421 = c[0]; 
return ({ const Value t254872 = r_99421; invoke(t254872, NM(1197), SITE(167576), nullptr, uint32_t(0)); });
}
// main 161649
Value w19143(const Call& c) { Globals& G = *now_; (void)c;      
return glue({(truthy(get(G.S36_5175, NM(2191), SITE(167917))) ? TX(26) : glue({(truthy(({ const Value t255218 = ({ Value t255216; t255216 = get(({ const Value t255217 = get(G.tour_5348, NM(101), SITE(167909)); if (t255217.none()) goto L255215; get(t255217, NM(63), SITE(167910)); }), NM(827), SITE(167911)); L255215: t255216; }); !truthy(t255218) ? t255218 : Value(equal(get(G.S36_5175, NM(1000), SITE(167912)), TX(2631))); })) ? TX(16360) : TX(26)), ({ const Value t255219[] = {TX(16361), TX(16362), G.SKIES2_4286, get(get(G.tour_5348, NM(162), SITE(167913)), NM(389), SITE(167914)), TX(16363)}; call(G.ask_5314, undefined, t255219, uint32_t(5)); }), ({ const Value t255220[] = {TX(16364), TX(16365), G.HOURS2_4284, get(get(G.tour_5348, NM(162), SITE(167915)), NM(82), SITE(167916))}; call(G.ask_5314, undefined, t255220, uint32_t(4)); })})), ({ const Value t255221[] = {TX(4463), TX(14589), ({ const Value t255222 = G.LEVELS3_3784; ({ const Value t255223[] = {Value(function(w19144, "", 1, {}, 2))}; invoke(t255222, NM(41), SITE(167918), t255223, uint32_t(1)); }); }), get(G.S36_5175, NM(401), SITE(167919)), get(({ Value t255224 = G.LEVELS3_3784; element(t255224, get(G.S36_5175, NM(401), SITE(167920))); }), NM(204), SITE(167921))}; call(G.ask_5314, undefined, t255221, uint32_t(5)); }), ({ const Value t255225[] = {TX(16366), TX(16367), (equal(get(G.S36_5175, NM(1000), SITE(167922)), TX(15)) ? listed({listed({Value(1.0), TX(4482)}), listed({Value(2.0), TX(4483)})}) : listed({TX(4485), TX(4482), TX(4483)})), call(G.boxNow_5225, undefined, nullptr, uint32_t(0))}; call(G.ask_5314, undefined, t255225, uint32_t(4)); }), (truthy(call(G.boxNow_5225, undefined, nullptr, uint32_t(0))) ? TX(26) : ({ const Value t255226[] = {TX(16368), TX(16369), listed({TX(16370), TX(16371), TX(16372)}), get(get(G.S36_5175, NM(2217), SITE(167923)), NM(1355), SITE(167924))}; call(G.ask_5314, undefined, t255226, uint32_t(4)); })), ({ const Value t255227[] = {TX(984), TX(16317), ({ const Value t255228[] = {Value(1.0)}; call(G.ears3_5279, undefined, t255228, uint32_t(1)); }), get(G.S36_5175, NM(703), SITE(167925))}; call(G.ask_5314, undefined, t255227, uint32_t(4)); }), ({ const Value t255229[] = {TX(4724), TX(16373), get(G.S36_5175, NM(2222), SITE(167926)), Value(1.4)}; call(G.slide2_5317, undefined, t255229, uint32_t(4)); }), (truthy(get(G.S36_5175, NM(2191), SITE(167931))) ? TX(26) : ({ Value t255232 = ({ const Value t255230[] = {TX(16374), TX(16375), G.DENSITY_5336, get(get(G.tour_5348, NM(162), SITE(167927)), NM(560), SITE(167928))}; call(G.ask_5314, undefined, t255230, uint32_t(4)); }); add(t255232, ({ const Value t255231[] = {TX(16376), TX(16377), G.LANDS5_4281, get(get(G.tour_5348, NM(162), SITE(167929)), NM(63), SITE(167930))}; call(G.ask_5314, undefined, t255231, uint32_t(4)); })); })), ({ const Value t255233[] = {TX(2401), TX(16378), ({ const Value t255234 = G.DIST2_110; ({ const Value t255235[] = {Value(function(w19145, "", 1, {}, 2))}; invoke(t255234, NM(41), SITE(167932), t255235, uint32_t(1)); }); }), get(G.S36_5175, NM(1320), SITE(167933))}; call(G.ask_5314, undefined, t255233, uint32_t(4)); }), ({ const Value t255236[] = {TX(16379), TX(16380), listed({TX(16381), TX(16382), TX(16383)}), get(get(G.S36_5175, NM(1015), SITE(167934)), NM(843), SITE(167935))}; call(G.ask_5314, undefined, t255236, uint32_t(4)); }), call(G.onScreen_5329, undefined, nullptr, uint32_t(0))});
}
// feet2 161718
Value w19191(const Call& c) { Globals& G = *now_; (void)c;     Value t255545 = c[0]; if (t255545.undef()) t255545 = ({ const Value t255546 = G.store4_4106; ({ const Value t255547[] = {TX(84), Value(object())}; invoke(t255546, NM(159), SITE(168245), t255547, uint32_t(2)); }); }); Value c2_99574 = t255545; 
return ({ const Value t255548 = get(c2_99574, NM(2280), SITE(168246)); truthy(t255548) ? t255548 : Value((equal(call(G.boxNow_5225, undefined, nullptr, uint32_t(0)), Value(2.0)) ? 2.0 : 1.0)); });
}
// function 162311
Value w19300(const Call& c) { (void)c;     Value e_99670 = c[0]; 
return ({ const Value t256099 = get(e_99670, NM(3864), SITE(168711)); !truthy(t256099) ? t256099 : lengthOf(({ const Value t256098 = e_99670; invoke(t256098, NM(3865), SITE(168712), nullptr, uint32_t(0)); }), SITE(168713)); });
}
// wake5 163144
Value w19385(const Call& c) { Globals& G = *now_; (void)c;      
if (!G.on12_5398) {
{
(void)(G.on12_5398 = true);
(void)({ const Value t256392[] = {G.go3_5404, Value(0.0)}; call(global(NM(1011), SITE(168993)), undefined, t256392, uint32_t(2)); });
}
}
return undefined;
}
void endOf18() {}
extern const Place PLACES18[] = {{(const void*)f149, "waterface.js:36 path4"},
{(const void*)w226, "window.js:9 function"},
{(const void*)f372, "road.js:172 classOf2"},
{(const void*)w434, "roadcars.js:72 function"},
{(const void*)f471, "massif.js:7 peak"},
{(const void*)w495, "figure.js:151 function"},
{(const void*)w589, "figure.js:199 bar"},
{(const void*)f697, "roadbeasts.js:62 person"}, {(const void*)w697, "roadbeasts.js:62 person"},
{(const void*)w733, "stationroom.js:79 function"},
{(const void*)f738, "stationroom.js:83 put5"},
{(const void*)f760, "roadstop.js:22 slab2"}, {(const void*)w760, "roadstop.js:22 slab2"},
{(const void*)w819, "restplace.js:41 function"},
{(const void*)w961, "stationlocal.js:120 function"},
{(const void*)w999, "stationlocal.js:137 function"},
{(const void*)w1014, "stationlocal.js:147 function"},
{(const void*)g1022, "stationlocal.js:150 function"}, {(const void*)w1022, "stationlocal.js:150 function"},
{(const void*)g1041, "stationlocal.js:162 function"}, {(const void*)w1041, "stationlocal.js:162 function"},
{(const void*)w1083, "stationwild.js:24 function"},
{(const void*)w1189, "stationwild.js:64 function"},
{(const void*)g1374, "stationmoon.js:25 function"}, {(const void*)w1374, "stationmoon.js:25 function"},
{(const void*)w1389, "stationmoon.js:30 function"},
{(const void*)w1413, "stationmoon.js:35 function"},
{(const void*)w1687, "clouds.js:220 function"},
{(const void*)f1689, "clouds.js:233 flash"},
{(const void*)w1733, "shopwrecks.js:42 function"},
{(const void*)f1739, "roadcut.js:11 cutface"},
{(const void*)f1795, "roadpaint.js:22 kAt"},
{(const void*)f1863, "roadpaint.js:83 grass2"}, {(const void*)w1863, "roadpaint.js:83 grass2"},
{(const void*)f1941, "roadview.js:311 show3"},
{(const void*)f2055, "roadview.js:510 along3"}, {(const void*)w2055, "roadview.js:510 along3"},
{(const void*)w2224, "roadview.js:275 function"},
{(const void*)w2292, "alpsvillage.js:37 function"},
{(const void*)f2297, "alpsland.js:41 sun"},
{(const void*)f2348, "nevadaview.js:124 at14"},
{(const void*)w2403, "nevadaland.js:66 function"},
{(const void*)f2462, "nevadacanyon.js:37 paintOn"},
{(const void*)w2516, "africahouses.js:23 tinhouse"},
{(const void*)f2548, "africaview.js:87 door4"},
{(const void*)f2554, "africaview.js:97 r"}, {(const void*)w2554, "africaview.js:97 r"},
{(const void*)w2626, "asiaview.js:87 function"},
{(const void*)f2660, "asiaview.js:142 r"},
{(const void*)f2731, "asiaplaces.js:110 block3"},
{(const void*)w2744, "asiaplaces.js:135 function"},
{(const void*)w2953, "mooncity.js:28 function"},
{(const void*)w3040, "mooncity.js:128 function"},
{(const void*)f3070, "mooncity.js:172 r"},
{(const void*)w3114, "mooncity.js:212 function"},
{(const void*)f3131, "mooncity.js:234 streetPieces"},
{(const void*)w3149, "moonsky.js:16 function"},
{(const void*)f3256, "dreamview.js:86 glassdome"},
{(const void*)w3360, "japantokyo.js:118 function"},
{(const void*)f3425, "japantokyo.js:213 free4"},
{(const void*)w3443, "japantokyo.js:229 function"},
{(const void*)f3471, "japantowns.js:45 bathhouse"},
{(const void*)w3477, "japansights.js:37 function"},
{(const void*)w3560, "mould.js:16 bezierCurveTo"},
{(const void*)w3629, "gallery.js:21 function"},
{(const void*)f3676, "bridges.js:42 P14"},
{(const void*)f3700, "sites.js:142 bush2"},
{(const void*)w3717, "sites.js:163 function"},
{(const void*)w3860, "form3.js:117 function"},
{(const void*)f3864, "form3.js:150 hold2"},
{(const void*)f3866, "form3.js:151 top2"},
{(const void*)f3898, "houses.js:13 of2"},
{(const void*)f3934, "lineup.js:10 lamps"},
{(const void*)f3977, "meet.js:17 own8"},
{(const void*)f4031, "tokyo.js:35 near13"}, {(const void*)w4031, "tokyo.js:35 near13"},
{(const void*)w4044, "skyline.js:14 function"},
{(const void*)f4186, "solid.js:53 uR"},
{(const void*)w4342, "traffic.js:376 function"},
{(const void*)f4347, "traffic.js:395 stern"},
{(const void*)f4378, "fleet.js:7 build6"},
{(const void*)f4467, "order.js:10 fun"}, {(const void*)w4467, "order.js:10 fun"},
{(const void*)w4483, "garage.js:12 function"},
{(const void*)w4491, "rival.js:23 function"},
{(const void*)f4561, "builder.js:116 plan8"},
{(const void*)w4610, "builder.js:46 function"},
{(const void*)w4646, "builder.js:136 stepOf"},
{(const void*)f4712, "career.js:384 weekStart"},
{(const void*)w4745, "career.js:609 act2"},
{(const void*)w4761, "career.js:654 function"},
{(const void*)w4817, "career.js:802 function"},
{(const void*)f4843, "career.js:858 today2"},
{(const void*)w4999, "shopunder.js:33 function"},
{(const void*)w5047, "shopollie.js:70 function"},
{(const void*)w5119, "shopdrive.js:39 function"},
{(const void*)w5157, "shophome.js:55 function"},
{(const void*)w5231, "shopshed.js:123 function"},
{(const void*)w5250, "shopshed.js:143 view"},
{(const void*)w5369, "shopshed.js:280 function"},
{(const void*)w5410, "shoppaint.js:47 function"},
{(const void*)w5452, "shopacts.js:56 function"},
{(const void*)w5482, "shopacts.js:98 function"},
{(const void*)f5642, "main.js:19 byPlace"},
{(const void*)f5664, "main.js:102 newRun"},
{(const void*)w5882, "draw.js:53 chip"},
{(const void*)w5991, "dials2.js:25 max"},
{(const void*)w6039, "dials2.js:157 back"},
{(const void*)w6180, "dials.js:62 ring"},
{(const void*)w6375, "dials.js:405 live"},
{(const void*)w6426, "trains.js:8 n"},
{(const void*)w6484, "form.js:46 fillRect"},
{(const void*)f6555, "germanyview.js:91 hi"},
{(const void*)w6593, "germanchurches.js:54 function"},
{(const void*)f6646, "germanydom.js:81 dep"},
{(const void*)w6841, "germanysights.js:149 function"},
{(const void*)w6873, "germanyland.js:28 function"},
{(const void*)w6897, "germanyland.js:59 function"},
{(const void*)f7114, "roadhorn.js:36 now3"},
{(const void*)w7147, "roadfast.js:24 function"},
{(const void*)w7202, "roadclose.js:48 function"},
{(const void*)w7210, "roadclose.js:73 back"},
{(const void*)w7212, "roadclose.js:76 do"},
{(const void*)w7309, "roadhand.js:125 meets"},
{(const void*)w7459, "figure.js:108 knees"},
{(const void*)w7589, "roadside.js:87 function"},
{(const void*)w7629, "stationroom.js:20 constructor"},
{(const void*)w7662, "roadstop.js:11 function"},
{(const void*)w7664, "roadstop.js:47 tint"},
{(const void*)w7791, "stationrest.js:37 function"},
{(const void*)w7798, "stationplays.js:14 bark"},
{(const void*)g7833, "stationplays.js:92 function"}, {(const void*)w7833, "stationplays.js:92 function"},
{(const void*)w8009, "stationlife.js:174 function"},
{(const void*)w8082, "stationlife.js:250 covered"},
{(const void*)f8183, "roadherd.js:47 cost"},
{(const void*)w8239, "paint.js:91 function"},
{(const void*)w8281, "carart.js:1311 function"},
{(const void*)w8329, "shopthings.js:1 boxstand"},
{(const void*)w8363, "shopthings.js:1 plant"},
{(const void*)f8391, "roadage.js:53 by2"},
{(const void*)f8480, "cloudpaint.js:10 q2"},
{(const void*)w8675, "wild.js:134 shelter"},
{(const void*)w8714, "weatherview.js:67 fronts"},
{(const void*)w8831, "shopthings.js:116 jacket"},
{(const void*)w8842, "shopthings.js:124 dog"},
{(const void*)w8901, "shopwrecks.js:87 function"},
{(const void*)w9042, "roadview.js:112 joshua"},
{(const void*)w9173, "alpsvillage.js:57 function"},
{(const void*)w9190, "alpsvillage.js:83 open2"},
{(const void*)w9228, "alpsland.js:59 sign2"},
{(const void*)w9232, "alpsland.js:61 function"},
{(const void*)w9253, "alpsregions.js:24 species"},
{(const void*)w9260, "alpsregions.js:41 function"},
{(const void*)w9296, "alpslittles.js:49 cowfight"},
{(const void*)w9335, "alps.js:45 function"},
{(const void*)w9347, "tow.js:6 slide"},
{(const void*)w9428, "nevadaview.js:218 function"},
{(const void*)w9461, "nevadaview.js:266 pronghorn"},
{(const void*)w9514, "nevadaland.js:6 golden"},
{(const void*)w9545, "nevadaland.js:31 tamarisk"},
{(const void*)w9565, "nevadaland.js:121 function"},
{(const void*)w9569, "nevadaland.js:139 function"},
{(const void*)w9624, "nevadathird.js:4 night2"},
{(const void*)w9655, "nevadasights.js:22 function"},
{(const void*)w9668, "nevadasights.js:38 rockdome"},
{(const void*)w9693, "nevadasights.js:66 volcano"},
{(const void*)w9811, "nevadalittles.js:35 streamliner"},
{(const void*)w9946, "nevadacity.js:13 down"},
{(const void*)w9993, "nevadacity.js:121 rafts"},
{(const void*)w10104, "africalittles.js:24 parasol"},
{(const void*)w10141, "africalittles.js:48 function"},
{(const void*)w10396, "africamarket.js:84 function"},
{(const void*)w10439, "asiaview.js:53 areca"},
{(const void*)w10482, "asiaview.js:254 nets"},
{(const void*)w10521, "asiaview.js:319 underlorry"},
{(const void*)w10536, "asiaview.js:343 angler"},
{(const void*)w10543, "asiaview.js:356 lookout"},
{(const void*)w10598, "asiaplaces.js:164 longtails"},
{(const void*)w10602, "asiaplaces.js:168 function"},
{(const void*)w10625, "asiaplaces.js:191 flowerbeds"},
{(const void*)w10725, "africaplaces.js:138 steamworks"},
{(const void*)w10849, "africa.js:107 species"},
{(const void*)f10934, "asiabazaar.js:72 roof4"},
{(const void*)w10941, "asiabazaar.js:80 function"},
{(const void*)w10964, "asia.js:36 species"},
{(const void*)w10977, "asia.js:81 species"},
{(const void*)f11047, "floridaview.js:154 wave"},
{(const void*)w11073, "floridaview.js:182 function"},
{(const void*)w11131, "floridaview.js:249 tarpon"},
{(const void*)w11157, "floridaview.js:277 ibis"},
{(const void*)w11166, "floridaview.js:290 roosters"},
{(const void*)w11216, "floridaplaces.js:141 cabin"},
{(const void*)w11235, "floridaplaces.js:161 function"},
{(const void*)w11399, "floridacity.js:58 regions8"},
{(const void*)w11489, "moonplace.js:16 glass"},
{(const void*)w11637, "moontown.js:103 football"},
{(const void*)w11743, "moonlockview.js:12 spanIn"},
{(const void*)w11905, "dreamview.js:143 function"},
{(const void*)w11915, "dreamview.js:159 suitrack"},
{(const void*)w11943, "japankit.js:10 function"},
{(const void*)w12077, "japantokyo.js:221 function"},
{(const void*)w12081, "japantowns.js:8 lantern"},
{(const void*)w12311, "japanlittles.js:138 teapickers"},
{(const void*)w12603, "mend.js:8 coat2"},
{(const void*)f12654, "close.js:27 at14"},
{(const void*)w12722, "moon.js:67 function"},
{(const void*)w12836, "moon.js:146 o"},
{(const void*)w12904, "moon.js:202 function"},
{(const void*)w12950, "form3.js:82 ccw"},
{(const void*)w12961, "form3.js:94 function"},
{(const void*)w13020, "loose.js:44 spark"},
{(const void*)w13076, "scene.js:39 rightAt"},
{(const void*)w13095, "scene.js:71 leafy"},
{(const void*)w13155, "scene.js:103 function"},
{(const void*)w13165, "scene.js:108 function"},
{(const void*)w13173, "scene.js:114 yard"},
{(const void*)w13309, "scene.js:279 ring5"},
{(const void*)w13415, "traffic.js:41 wipe2"},
{(const void*)w13448, "traffic.js:130 back"},
{(const void*)w13534, "traffic.js:283 face"},
{(const void*)w13557, "traffic.js:313 nose"},
{(const void*)w13565, "traffic.js:325 nose"},
{(const void*)w13614, "traffic.js:426 lamps"},
{(const void*)w13615, "traffic.js:429 first"},
{(const void*)w13753, "traffic.js:654 function"},
{(const void*)w13787, "eight.js:13 m"},
{(const void*)w13788, "eight.js:13 function"},
{(const void*)f13821, "eight.js:343 k"},
{(const void*)w13840, "eight.js:535 front"},
{(const void*)f14015, "street.js:318 p"},
{(const void*)w14126, "cars3.js:27 horn"},
{(const void*)w14280, "hoods.js:61 draw"},
{(const void*)w14345, "out.js:26 box"},
{(const void*)w14493, "moonview.js:71 gates"},
{(const void*)w14545, "others.js:34 function"},
{(const void*)f14605, "view.js:48 O2"}, {(const void*)w14605, "view.js:48 O2"},
{(const void*)w14637, "view.js:89 run"},
{(const void*)w14812, "room.js:52 function"},
{(const void*)w14833, "young.js:63 door"},
{(const void*)w14838, "street.js:17 door"},
{(const void*)w14920, "cab.js:19 state"},
{(const void*)f14932, "cab.js:34 out8"}, {(const void*)w14932, "cab.js:34 out8"},
{(const void*)w14952, "glass.js:18 function"},
{(const void*)w14991, "scene.js:121 pose2"},
{(const void*)w15029, "scene.js:165 step"},
{(const void*)w15143, "scene.js:609 function"},
{(const void*)w15155, "scene.js:663 flames"},
{(const void*)w15322, "garage.js:18 constructor"},
{(const void*)w15347, "garage.js:57 function"},
{(const void*)w15410, "crowd.js:153 walking"},
{(const void*)w15543, "surroundlife.js:65 function"},
{(const void*)w15556, "surroundlife.js:78 function"},
{(const void*)w15571, "surroundlife.js:94 function"},
{(const void*)w15630, "surroundlife.js:157 function"},
{(const void*)w15703, "surroundlife.js:210 function"},
{(const void*)w15722, "surround.js:43 function"},
{(const void*)w15769, "surround.js:92 function"},
{(const void*)w15786, "surround.js:109 function"},
{(const void*)w15789, "surround.js:113 function"},
{(const void*)w15824, "surround.js:150 function"},
{(const void*)w15872, "surround.js:190 home"},
{(const void*)w15887, "surround.js:222 function"},
{(const void*)w16023, "station.js:188 function"},
{(const void*)w16260, "venue.js:90 part"},
{(const void*)f16384, "tour.js:119 d"}, {(const void*)w16384, "tour.js:119 d"},
{(const void*)w16457, "pad.js:41 function"},
{(const void*)w16514, "career.js:78 The"},
{(const void*)w16541, "career.js:193 wearOf"},
{(const void*)w16579, "career.js:270 function"},
{(const void*)w16653, "career.js:455 title"},
{(const void*)w16776, "career.js:564 function"},
{(const void*)w16783, "career.js:580 function"},
{(const void*)w16807, "career.js:601 tyrePrice"},
{(const void*)w16838, "career.js:732 clampDial"},
{(const void*)w16866, "career.js:890 week"},
{(const void*)w16890, "career.js:907 function"},
{(const void*)w16946, "career.js:945 function"},
{(const void*)w16947, "career.js:945 function"},
{(const void*)w16983, "career.js:968 function"},
{(const void*)w17059, "shoprudy.js:1 LIVE"},
{(const void*)w17121, "shopcar.js:8 draw"},
{(const void*)w17222, "shopunder.js:4 S16"},
{(const void*)w17225, "shopunder.js:8 board7"},
{(const void*)w17412, "shophome.js:1 things"},
{(const void*)w17430, "shopdrive.js:4 function"},
{(const void*)w17453, "shopdrive.js:62 function"},
{(const void*)w17462, "shopdrive.js:66 function"},
{(const void*)w17482, "shophome.js:25 function"},
{(const void*)w17563, "shophome.js:130 function"},
{(const void*)w17570, "shophome.js:133 function"},
{(const void*)w17678, "shopshed.js:101 function"},
{(const void*)w17725, "shopshed.js:178 backseat"},
{(const void*)w17730, "shopshed.js:204 X"},
{(const void*)w17779, "shoplife.js:16 function"},
{(const void*)w17864, "shoplife.js:43 function"},
{(const void*)w17902, "shoplife.js:57 function"},
{(const void*)w17985, "shop.js:14 function"},
{(const void*)w17991, "shop.js:25 speak"},
{(const void*)w18155, "shopdeal.js:48 back"},
{(const void*)w18222, "shopfilm.js:26 go"},
{(const void*)w18316, "firstplaces.js:118 live"},
{(const void*)w18344, "firstplaces.js:162 function"},
{(const void*)w18496, "tin.js:69 put"},
{(const void*)w18606, "weekcard.js:62 back"},
{(const void*)w18608, "weekcard.js:65 function"},
{(const void*)w18744, "weekcard.js:166 function"},
{(const void*)w18918, "careerview.js:187 function"},
{(const void*)w18962, "careerview.js:238 function"},
{(const void*)w18990, "main.js:37 bestKey"},
{(const void*)w19051, "main.js:224 function"},
{(const void*)w19143, "main.js:302 main"},
{(const void*)w19191, "main.js:339 feet2"},
{(const void*)w19300, "main.js:433 function"},
{(const void*)w19385, "makerwork.js:4 wake5"},
{(const void*)endOf18, nullptr}};
extern const size_t PLACED18 = sizeof PLACES18 / sizeof(Place);
