#include "game.hpp"
// of3 9809
Value f29(Value l_7831, double n3_7832, Value r_7819) { 
return element(l_7831, double(i32(({ Value t373 = ({ const Value t372[] = {Value(n3_7832)}; call(r_7819, undefined, t372, uint32_t(1)); }); (num(t373) * num(lengthOf(l_7831, SITE(266)))); })) | i32(0.0)));
}
// function 10705
Value w92(const Call& c) { Globals& G = *now_; (void)c;   const Value sh3_8249 = c.fn->held_()[0]; const Value all6_8253 = c.fn->held_()[1]; const Value name_8248 = c.fn->held_()[2]; const Value kind3_8251 = c.fn->held_()[3];  Value l_8269 = c[0]; 
return Value((f90(l_8269, sh3_8249, all6_8253, name_8248, kind3_8251) || less(({ const Value t1037[] = {l_8269}; call(G.round2_456, undefined, t1037, uint32_t(1)); }), Value(0.034), 0)));
}
// P16 10777
Value f100(double a2_8339, double b_8340, Value x_8327, double ax2_8332, double w_8331, Box* nx_8334, double z_8330, Value y_8328, double ay2_8333, Box* ny_8335) { 
return listed({({ Value t1071 = add(x_8327, Value(((ax2_8332 * a2_8339) * w_8331))); add(t1071, Value(((num(nx_8334->v) * b_8340) * z_8330))); }), ({ Value t1072 = add(y_8328, Value(((ay2_8333 * a2_8339) * w_8331))); add(t1072, Value(((num(ny_8335->v) * b_8340) * z_8330))); })});
}
// free4 20811
Value f385(Value x_10518, double r_10519, Value out10_10505, Value was_10513, Value what_10507) { 
return ({ const Value t5284 = ({ const bool t5281 = (less(x_10518, Value(4000.0), 1) && less(x_10518, Value((num(get(out10_10505, NM(198), SITE(3350))) - 4000.0)), 0)); !t5281 ? Value(t5281) : ({ const Value t5279 = was_10513; ({ const Value t5280[] = {Value(function(w386, "", 1, {x_10518}, 2))}; invoke(t5279, NM(336), SITE(3351), t5280, uint32_t(1)); }); }); }); !truthy(t5284) ? t5284 : Value(!truthy(({ const Value t5282 = get(out10_10505, NM(472), SITE(3352)); ({ const Value t5283[] = {Value(function(w387, "", 1, {x_10518, what_10507, Value(r_10519)}, 2))}; invoke(t5282, NM(56), SITE(3353), t5283, uint32_t(1)); }); }))); });
}
// at15 20965
Value f393(Value s2_10541, Value t_10542, Box* find2_10181, Box* sky2_10196, Box* windAt_10199, Box* land2_10142, Box* self2_10207, Box* here3_10180, Box* seed2_10140, Box* of3_10195, Box* day0_10148, Box* journeys9_10150, Box* JOURNEYS_10144, Box* N8_10158, Box* chapters_10152, Box* build9_10176, Box* blend4_10185, Box* REG_10143, Box* EDGE6_10184) { Globals& G = *now_; if (missing(t_10542)) t_10542 = Value(12.0); 
Value c2_10543 = f437(s2_10541, here3_10180, journeys9_10150, JOURNEYS_10144, seed2_10140, N8_10158, chapters_10152, build9_10176); double x_10544 = (num(s2_10541) - num(get(c2_10543, NM(137), SITE(3389)))); const Value t5316 = listOf(({ const Value t5314 = c2_10543; ({ const Value t5315[] = {Value(x_10544)}; invoke(t5314, NM(460), SITE(3390), t5315, uint32_t(1)); }); })); Value h4_10545 = element(t5316, 0.0); Value g_10546 = element(t5316, 1.0); Value bend22_10547 = element(t5316, 2.0); const Value t5319 = listOf(({ const Value t5317 = c2_10543; ({ const Value t5318[] = {Value(x_10544)}; invoke(t5317, NM(470), SITE(3391), t5318, uint32_t(1)); }); })); Value k_10548 = element(t5319, 0.0); Value psi_10549 = element(t5319, 1.0); Value w_10550 = f453(s2_10541, t_10542, seed2_10140, of3_10195, day0_10148, blend4_10185, REG_10143, find2_10181, EDGE6_10184, here3_10180, journeys9_10150, JOURNEYS_10144, N8_10158, chapters_10152, build9_10176); double T5_10551 = f457(s2_10541, h4_10545, t_10542, w_10550, day0_10148, of3_10195, land2_10142, blend4_10185, REG_10143, find2_10181, EDGE6_10184, here3_10180, journeys9_10150, JOURNEYS_10144, seed2_10140, N8_10158, chapters_10152, build9_10176); double p_10552 = f461(h4_10545); const Value t5320 = listOf(f462(s2_10541, t_10542, of3_10195, seed2_10140, blend4_10185, REG_10143, find2_10181, EDGE6_10184, here3_10180, journeys9_10150, JOURNEYS_10144, N8_10158, chapters_10152, build9_10176)); Value w10_10553 = element(t5320, 0.0); Value dir_10554 = element(t5320, 1.0); Value tun_10555 = f464(c2_10543, TX(48), s2_10541); Value top3_10556 = f438(get(c2_10543, NM(497), SITE(3392)), x_10544); bool snow2_10557 = (less(get(w_10550, NM(141), SITE(3393)), Value(0.0), 1) && (T5_10551 < 1.2));
Value o_10558 = made(SHAPE(69), {s2_10541, h4_10545, g_10546, bend22_10547, k_10548, psi_10549, get(c2_10543, NM(128), SITE(3394)), get(get(c2_10543, NM(129), SITE(3395)), NM(65), SITE(3396)), get(c2_10543, NM(445), SITE(3397)), get(f438(get(c2_10543, NM(507), SITE(3398)), x_10544), NM(194), SITE(3399)), (truthy(tun_10555) ? TX(30) : get(top3_10556, NM(65), SITE(3400))), ((!truthy(tun_10555) && equal(get(top3_10556, NM(67), SITE(3403)), TX(33))) ? Value((Jround((num(({ Value t5321 = get(c2_10543, NM(137), SITE(3401)); add(t5321, get(top3_10556, NM(7), SITE(3402))); })) / 10.0)) * 10.0)) : ({ 0.0; undefined; })), (truthy(tun_10555) ? TX(30) : ({ const Value t5322 = get(top3_10556, NM(67), SITE(3404)); truthy(t5322) ? t5322 : (equal(get(top3_10556, NM(65), SITE(3405)), TX(245)) ? TX(29) : TX(30)); })), get(top3_10556, NM(66), SITE(3406)), tun_10555, f464(c2_10543, TX(49), s2_10541), f464(c2_10543, TX(83), s2_10541), f464(c2_10543, TX(79), s2_10541), Value(T5_10551), Value(p_10552), Value((p_10552 / (287.05 * (T5_10551 + 273.15)))), (truthy(tun_10555) ? Value(0.0) : get(w_10550, NM(525), SITE(3407))), (truthy(tun_10555) ? Value(0.0) : get(w_10550, NM(141), SITE(3408))), Value(snow2_10557), get(w_10550, NM(213), SITE(3409)), get(w_10550, NM(398), SITE(3410)), Value((truthy(tun_10555) ? 0.0 : ({ double t5324 = ((-num(w10_10553)) * 0.72); (t5324 * std::cos(({ double t5323 = (num(dir_10554) - num(psi_10549)); (t5323 + G.PI2_817); }))); }))), w10_10553, (snow2_10557 ? ({ const Value t5325[] = {Value(9000.0), Value(2600.0), get(w_10550, NM(141), SITE(3411))}; call(G.mix3_257, undefined, t5325, uint32_t(3)); }) : ({ const Value t5326[] = {Value((42000.0 * std::exp(({ double t5328 = ((-2.6) * num(get(w_10550, NM(398), SITE(3412)))); (t5328 * num(({ const Value t5327 = get(land2_10142->v, NM(526), SITE(3413)); !t5327.none() ? t5327 : Value(1.0); }))); })))), Value((6500.0 - (3000.0 * num(get(w_10550, NM(398), SITE(3414)))))), get(w_10550, NM(141), SITE(3415))}; call(G.mix3_257, undefined, t5326, uint32_t(3)); }))});
if (truthy(get(self2_10207->v, NM(527), SITE(3416)))) {
{
(void)({ const Value t5329 = get(w_10550, NM(141), SITE(3417)); set(o_10558, NM(528), t5329, SITE(3418)); t5329; });
(void)({ const Value t5330 = get(w_10550, NM(525), SITE(3419)); set(o_10558, NM(529), t5330, SITE(3420)); t5330; });
(void)({ const Value t5331 = self2_10207->v; ({ const Value t5332[] = {o_10558, s2_10541, t_10542}; invoke(t5331, NM(527), SITE(3421), t5332, uint32_t(3)); }); });
}
}
(void)({ Value t5334; t5334 = ({ const Value t5335 = land2_10142->v; const Value t5336 = get(t5335, NM(530), SITE(3422)); if (t5336.none()) goto L5333; ({ const Value t5337[] = {o_10558, self2_10207->v, s2_10541, t_10542}; call(t5336, t5335, t5337, uint32_t(4)); }); }); L5333: t5334; });
return o_10558;
}
Value w393(const Call& c) { (void)c; Box* find2_10181 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* sky2_10196 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* windAt_10199 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* land2_10142 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* self2_10207 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* here3_10180 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* seed2_10140 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* of3_10195 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* day0_10148 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* journeys9_10150 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* JOURNEYS_10144 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* N8_10158 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* chapters_10152 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* build9_10176 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* blend4_10185 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* REG_10143 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* EDGE6_10184 = reinterpret_cast<Box*>(c.fn->held_()[16].b); return Value(f393(c[0], c[1], find2_10181, sky2_10196, windAt_10199, land2_10142, self2_10207, here3_10180, seed2_10140, of3_10195, day0_10148, journeys9_10150, JOURNEYS_10144, N8_10158, chapters_10152, build9_10176, blend4_10185, REG_10143, EDGE6_10184)); }
// sh3 21546
Value f507(Value d_11112, double a2_11113, double b_11114, Value P16_11100) { 
return ({ const Value t6047 = P16_11100; ({ const Value t6048[] = {d_11112, Value(a2_11113), Value(b_11114), listed({listed({Value(0.0), TX(260), Value(0.36)}), listed({Value(0.6), TX(260), Value(0.04)}), listed({Value(1.0), TX(281), Value(0.14)})})}; invoke(t6047, NM(271), SITE(3910), t6048, uint32_t(4)); }); });
}
// function 22431
Value w525(const Call& c) { (void)c;     Value p_11206 = c[0]; 
return element(p_11206, 1.0);
}
// ink2 23235
Value f547(Value v_11520) { 
return glue({TX(323), v_11520, TX(22)});
}
// by3 25915
Value f574(Value q2_11743, Value x_11744) { 
return ({ const Value t7202 = ({ const Value t7201 = q2_11743; !truthy(t7201) ? t7201 : Value(!truthy(get(q2_11743, NM(575), SITE(4590)))); }); !truthy(t7202) ? t7202 : Value((std::fabs((num(get(q2_11743, NM(7), SITE(4591))) - num(x_11744))) < 5.0)); });
}
// moto 26196
Value f600(Value st4_11936) { Globals& G = *now_; 
const Value t7538 = listOf(({ const Value t7536 = ({ const Value t7534 = ({ const Value t7532 = st4_11936; ({ const Value t7533[] = {Value(5.0)}; invoke(t7532, NM(237), SITE(4739), t7533, uint32_t(1)); }); }); ({ const Value t7535[] = {TX(351)}; invoke(t7534, NM(20), SITE(4740), t7535, uint32_t(1)); }); }); ({ const Value t7537[] = {Value(function(w601, "", 1, {}, 2))}; invoke(t7536, NM(16), SITE(4741), t7537, uint32_t(1)); }); })); Value a2_11937 = element(t7538, 0.0); Value rim4_11938 = element(t7538, 1.0); Value disc_11939 = element(t7538, 2.0); Value hub2_11940 = element(t7538, 3.0); Value laced_11941 = ({ const Value t7539 = a2_11937; ({ const Value t7540[] = {TX(362)}; invoke(t7539, NM(385), SITE(4742), t7540, uint32_t(1)); }); }); double n3_11942 = (truthy(laced_11941) ? num(element(({ const Value t7541 = a2_11937; ({ const Value t7542[] = {TX(249)}; invoke(t7541, NM(20), SITE(4743), t7542, uint32_t(1)); }); }), 1.0)) : 0.0); Value plate6_11943 = construct(global(NM(402), SITE(4744)), nullptr, uint32_t(0)); Value hole5_11944 = construct(global(NM(402), SITE(4745)), nullptr, uint32_t(0)); const Value t7546 = listOf(({ const Value t7544 = ({ const Value t7543 = hub2_11940; truthy(t7543) ? t7543 : TX(363); }); ({ const Value t7545[] = {TX(1)}; invoke(t7544, NM(20), SITE(4746), t7545, uint32_t(1)); }); })); Value hr_11945 = element(t7546, 0.0); Value t7547 = element(t7546, 1.0); if (t7547.undef()) t7547 = TX(364); Value hm_11946 = t7547; Value p_11947 = construct(global(NM(402), SITE(4747)), nullptr, uint32_t(0)); Value q2_11948 = construct(global(NM(402), SITE(4748)), nullptr, uint32_t(0));
if (truthy(laced_11941)) {
{ double i_11950 = 0.0;
for (; (i_11950 < n3_11942); (i_11950 = (i_11950 + 1.0))) {
{
double t_11951 = (({ double t7549 = i_11950; (t7549 * G.TAU12_961); }) / n3_11942); double g_11952 = ((Jmod(i_11950, 4.0) < 2.0) ? 1.0 : (-1.0)); double h4_11953 = 0.2; double b_11954 = (t_11951 + (g_11952 * 0.98));
(void)({ const Value t7550 = p_11947; ({ const Value t7551[] = {Value((h4_11953 * std::cos(b_11954))), Value((h4_11953 * std::sin(b_11954)))}; invoke(t7550, NM(193), SITE(4749), t7551, uint32_t(2)); }); });
(void)({ const Value t7552 = p_11947; ({ const Value t7553[] = {Value((0.95 * std::cos(t_11951))), Value((0.95 * std::sin(t_11951)))}; invoke(t7552, NM(192), SITE(4750), t7553, uint32_t(2)); }); });
if ((Jmod(i_11950, 4.0) == 0.0)) {
{
(void)({ const Value t7554 = q2_11948; ({ const Value t7555[] = {Value((0.1 * std::cos(t_11951))), Value((0.1 * std::sin(t_11951)))}; invoke(t7554, NM(193), SITE(4751), t7555, uint32_t(2)); }); });
(void)({ const Value t7556 = q2_11948; ({ const Value t7557[] = {Value((0.95 * std::cos(t_11951))), Value((0.95 * std::sin(t_11951)))}; invoke(t7556, NM(192), SITE(4752), t7557, uint32_t(2)); }); });
}
}
}
} }
} else {
{
(void)({ const Value t7558 = plate6_11943; ({ const Value t7559[] = {Value(1.0), Value(0.0)}; invoke(t7558, NM(193), SITE(4753), t7559, uint32_t(2)); }); });
(void)({ const Value t7560 = plate6_11943; ({ const Value t7561[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU12_961)}; invoke(t7560, NM(202), SITE(4754), t7561, uint32_t(5)); }); });
(void)({ const Value t7562 = plate6_11943; invoke(t7562, NM(191), SITE(4755), nullptr, uint32_t(0)); });
(void)f575(plate6_11943, hole5_11944, element(({ const Value t7565 = ({ const Value t7563 = a2_11937; ({ const Value t7564[] = {Value(5.0)}; invoke(t7563, NM(237), SITE(4756), t7564, uint32_t(1)); }); }); ({ const Value t7566[] = {TX(50)}; invoke(t7565, NM(20), SITE(4757), t7566, uint32_t(1)); }); }), 0.0), Value(true));
(void)f575(p_11947, q2_11948, ({ const Value t7567 = a2_11937; ({ const Value t7568[] = {Value(5.0)}; invoke(t7567, NM(237), SITE(4758), t7568, uint32_t(1)); }); }), Value(true));
}
}
return ({ const Value t7569 = global(NM(51), SITE(4759)); ({ const Value t7570[] = {listed({p_11947, q2_11948, Value(0.0)}), made(SHAPE(99), {made(SHAPE(100), {laced_11941, Value(n3_11942), plate6_11943, ({ const Value t7572 = ({ const Value t7571[] = {rim4_11938}; call(global(NM(264), SITE(4760)), undefined, t7571, uint32_t(1)); }); truthy(t7572) ? t7572 : Value(1.6); }), element(({ const Value t7574 = ({ const Value t7573 = rim4_11938; truthy(t7573) ? t7573 : TX(2); }); ({ const Value t7575[] = {TX(1)}; invoke(t7574, NM(20), SITE(4761), t7575, uint32_t(1)); }); }), 1.0), (truthy(disc_11939) ? ({ const Value t7578 = ({ const Value t7576 = disc_11939; ({ const Value t7577[] = {TX(1)}; invoke(t7576, NM(20), SITE(4762), t7577, uint32_t(1)); }); }); ({ const Value t7579[] = {global(NM(601), SITE(4763))}; invoke(t7578, NM(16), SITE(4764), t7579, uint32_t(1)); }); }) : null), Value(num(hr_11945)), hm_11946})})}; invoke(t7569, NM(459), SITE(4765), t7570, uint32_t(2)); }); });
}
// limb 26236
Value f602(Value s2_11955) { Globals& G = *now_; 
Value P16_11956 = ({ const Value t7583 = ({ const Value t7581 = s2_11955; ({ const Value t7582[] = {TX(249)}; invoke(t7581, NM(20), SITE(4767), t7582, uint32_t(1)); }); }); ({ const Value t7584[] = {G.num3_970}; invoke(t7583, NM(16), SITE(4768), t7584, uint32_t(1)); }); }); Value n3_11957 = lengthOf(P16_11956, SITE(4769)); Value q2_11958 = Value(array()); Value p_11960 = construct(global(NM(402), SITE(4770)), nullptr, uint32_t(0));
{ double i_11965 = 0.0;
for (; ({ double t7586 = i_11965; (t7586 < (num(n3_11957) - 1.0)); }); (i_11965 = (i_11965 + 1.0))) {
{ double k_11966 = 0.0;
for (; (k_11966 < 8.0); (k_11966 = (k_11966 + 1.0))) {
{
double t_11967 = (k_11966 / 8.0); Value a2_11968 = f603((i_11965 - 1.0), P16_11956, n3_11957); Value b_11969 = f603(i_11965, P16_11956, n3_11957); Value c2_11970 = f603((i_11965 + 1.0), P16_11956, n3_11957); Value d_11971 = f603((i_11965 + 2.0), P16_11956, n3_11957);
(void)({ const Value t7588 = q2_11958; ({ const Value t7589[] = {({ const Value t7590 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t7591[] = {Value(function(w604, "", 1, {b_11969, c2_11970, a2_11968, Value(t_11967), d_11971}, 2))}; invoke(t7590, NM(16), SITE(4771), t7591, uint32_t(1)); }); })}; invoke(t7588, NM(2), SITE(4772), t7589, uint32_t(1)); }); });
}
} }
} }
(void)({ const Value t7592 = q2_11958; ({ const Value t7593[] = {element(P16_11956, (num(n3_11957) - 1.0))}; invoke(t7592, NM(2), SITE(4773), t7593, uint32_t(1)); }); });
double e_11962 = (num(lengthOf(q2_11958, SITE(4774))) - 1.0); double H6_11963 = (M_PI / 2.0);
(void)({ const Value t7594 = q2_11958; ({ const Value t7595[] = {Value(function(w606, "", 2, {p_11960, Value(H6_11963), q2_11958}, 2))}; invoke(t7594, NM(21), SITE(4775), t7595, uint32_t(1)); }); });
(void)({ const Value t7596 = p_11960; ({ const Value t7597[] = {element(element(q2_11958, e_11962), 0.0), element(element(q2_11958, e_11962), 1.0), element(element(q2_11958, e_11962), 2.0), Value((f605(Value(e_11962), q2_11958) + H6_11963)), Value((f605(Value(e_11962), q2_11958) - H6_11963)), Value(true)}; invoke(t7596, NM(202), SITE(4776), t7597, uint32_t(6)); }); });
{ double i_11980 = e_11962;
for (; (i_11980 >= 0.0); (i_11980 = (i_11980 - 1.0))) {
{
const Value t7599 = listOf(element(q2_11958, i_11980)); Value x_11981 = element(t7599, 0.0); Value y_11982 = element(t7599, 1.0); Value r_11983 = element(t7599, 2.0);
(void)({ const Value t7600 = p_11960; ({ const Value t7601[] = {add(x_11981, Value((num(r_11983) * std::cos((f605(Value(i_11980), q2_11958) - H6_11963))))), add(y_11982, Value((num(r_11983) * std::sin((f605(Value(i_11980), q2_11958) - H6_11963)))))}; invoke(t7600, NM(192), SITE(4777), t7601, uint32_t(2)); }); });
}
} }
(void)({ const Value t7602 = p_11960; ({ const Value t7603[] = {element(element(q2_11958, 0.0), 0.0), element(element(q2_11958, 0.0), 1.0), element(element(q2_11958, 0.0), 2.0), Value((f605(Value(0.0), q2_11958) - H6_11963)), Value((f605(Value(0.0), q2_11958) + H6_11963)), Value(true)}; invoke(t7602, NM(202), SITE(4778), t7603, uint32_t(6)); }); });
(void)({ const Value t7604 = p_11960; invoke(t7604, NM(191), SITE(4779), nullptr, uint32_t(0)); });
return p_11960;
}
// function 26240
Value w604(const Call& c) { (void)c;   const Value b_11969 = c.fn->held_()[0]; const Value c2_11970 = c.fn->held_()[1]; const Value a2_11968 = c.fn->held_()[2]; const double t_11967 = num(c.fn->held_()[3]); const Value d_11971 = c.fn->held_()[4];  Value j_11972 = c[0]; 
return Value((0.5 * ({ double t7614 = ({ double t7610 = ({ double t7606 = (2.0 * num(element(b_11969, j_11972))); (t7606 + (({ Value t7605 = element(c2_11970, j_11972); (num(t7605) - num(element(a2_11968, j_11972))); }) * t_11967)); }); (t7610 + ((({ double t7609 = ({ double t7608 = ({ double t7607 = (2.0 * num(element(a2_11968, j_11972))); (t7607 - (5.0 * num(element(b_11969, j_11972)))); }); (t7608 + (4.0 * num(element(c2_11970, j_11972)))); }); (t7609 - num(element(d_11971, j_11972))); }) * t_11967) * t_11967)); }); (t7614 + (num(({ double t7613 = ({ double t7612 = ({ double t7611 = (3.0 * num(element(b_11969, j_11972))); (t7611 - num(element(a2_11968, j_11972))); }); (t7612 - (3.0 * num(element(c2_11970, j_11972)))); }); add(Value(t7613), element(d_11971, j_11972)); })) * Jpow(t_11967, 3.0))); })));
}
// turned3 27038
Value f663(double x2_12293, double y2_12294, double r_12295, Value L3_12296, Value ctx_12044, Value tone3_12062) { 
Value z_12297 = ({ const Value t8878 = ctx_12044; ({ const Value t8879[] = {Value(x2_12293), Value(y2_12294), Value(0.0), Value(x2_12293), Value(y2_12294), Value(r_12295)}; invoke(t8878, NM(44), SITE(5828), t8879, uint32_t(6)); }); });
(void)({ const Value t8880 = L3_12296; ({ const Value t8881[] = {Value(function(w664, "", 1, {z_12297, tone3_12062}, 2))}; invoke(t8880, NM(21), SITE(5829), t8881, uint32_t(1)); }); });
return z_12297;
}
// stonesIn 29345
Value f740(Value w_12909, Value a2_12910, Value b_12911) { 
Value l_12912 = Value(array());
if (!equal(get(get(w_12909, NM(79), SITE(7088)), NM(50), SITE(7089)), TX(97))) {
return l_12912;
}
{ double k_12913 = std::ceil((num(a2_12910) / 1000.0));
for (; less(Value((k_12913 * 1000.0)), b_12911, 0); (k_12913 = (k_12913 + 1.0))) {
{
double s2_12914 = (k_12913 * 1000.0);
if (truthy(({ const Value t10500 = get(({ Value t10495 = get(get(w_12909, NM(79), SITE(7090)), NM(424), SITE(7091)); element(t10495, get(({ const Value t10493 = w_12909; ({ const Value t10494[] = {Value(s2_12914)}; invoke(t10493, NM(126), SITE(7092), t10494, uint32_t(1)); }); }), NM(128), SITE(7093))); }), NM(138), SITE(7094)); truthy(t10500) ? t10500 : ({ const Value t10498 = ({ const Value t10496 = w_12909; ({ const Value t10497[] = {Value((s2_12914 - 110.0)), Value((s2_12914 + 110.0))}; invoke(t10496, NM(75), SITE(7095), t10497, uint32_t(2)); }); }); ({ const Value t10499[] = {Value(function(w741, "", 1, {Value(s2_12914)}, 2))}; invoke(t10498, NM(56), SITE(7096), t10499, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t10501 = l_12912; ({ const Value t10502[] = {made(SHAPE(113), {TX(663), Value(s2_12914), Value(Jmod(std::fabs(k_12913), 1000.0))})}; invoke(t10501, NM(2), SITE(7097), t10502, uint32_t(1)); }); });
}
} }
return l_12912;
}
// foil 33895
Value w804(const Call& c) { (void)c;   const Value area5_13365 = c.fn->held_()[0]; const Value x_13370 = c.fn->held_()[1]; const Value y_13371 = c.fn->held_()[2]; const Value tint4_13362 = c.fn->held_()[3]; const Value it_13372 = c.fn->held_()[4]; const Value S37_13367 = c.fn->held_()[5]; const Value c2_13359 = c.fn->held_()[6]; const Value w_13360 = c.fn->held_()[7]; const Value line9_13363 = c.fn->held_()[8];   
(void)({ const Value t11788[] = {listed({listed({Value((num(x_13370) - 0.06)), Value((num(y_13371) - 0.05))}), listed({add(x_13370, Value(0.1)), Value((num(y_13371) - 0.06))}), listed({add(x_13370, Value(0.09)), add(y_13371, Value(0.07))}), listed({Value((num(x_13370) - 0.05)), add(y_13371, Value(0.08))})}), ({ const Value t11789[] = {TX(691)}; call(tint4_13362, undefined, t11789, uint32_t(1)); })}; call(area5_13365, undefined, t11788, uint32_t(2)); });
(void)({ double t11790 = (num(x_13370) - 0.035); f796(Value(t11790), Value((num(y_13371) - 0.02)), 0.1, 0.055, it_13372, Value(false), area5_13365); });
(void)({ Value t11791 = add(x_13370, Value(0.03)); f799(t11791, add(y_13371, Value(0.07)), S37_13367, tint4_13362, c2_13359, w_13360, line9_13363); });
return undefined;
}
// function 38236
Value w1028(const Call& c) { (void)c;   const Value x_14644 = c.fn->held_()[0]; const double y02_14654 = num(c.fn->held_()[1]); const double h4_14655 = num(c.fn->held_()[2]); const bool till2_14653 = truthy(c.fn->held_()[3]); const Value w_14645 = c.fn->held_()[4];  Value e_14657 = c[0]; 
return listed({listed({x_14644, Value((y02_14654 + ((num(e_14657) * h4_14655) / (till2_14653 ? 4.0 : 5.0))))}), listed({add(x_14644, w_14645), Value((y02_14654 + ((num(e_14657) * h4_14655) / (till2_14653 ? 4.0 : 5.0))))})});
}
// function 38254
Value w1029(const Call& c) { Globals& G = *now_; (void)c;   const double f3_14661 = num(c.fn->held_()[0]);  Value v_14662 = c[0]; 
return Value((num(v_14662) * (0.7 + (0.3 * num(({ const Value t16606[] = {Value(f3_14661), Value(2.0)}; call(G.hash2_1417, undefined, t16606, uint32_t(2)); }))))));
}
// function 38995
Value w1068(const Call& c) { (void)c;   const Value f3_14911 = c.fn->held_()[0]; const Value dz_14912 = c.fn->held_()[1]; const Value PX_14909 = c.fn->held_()[2]; const Value i_14902 = c.fn->held_()[3]; const Value PY_14910 = c.fn->held_()[4]; const Value K_14901 = c.fn->held_()[5]; const Value c2_14905 = c.fn->held_()[6]; const Value css12_14907 = c.fn->held_()[7]; const Value ink2_14903 = c.fn->held_()[8]; const Value mixc17_14908 = c.fn->held_()[9]; const Value line9_14913 = c.fn->held_()[10]; const Value level2_14904 = c.fn->held_()[11]; const Value world_14906 = c.fn->held_()[12];  Value z_14916 = c[0]; 
double m3_14917 = (num(f3_14911) / num(add(z_14916, dz_14912)));
return made(SHAPE(132), {Value(m3_14917), z_14916, Value(function(w1069, "X", 1, {PX_14909, i_14902, z_14916}, 2)), Value(function(w1070, "Y", 1, {PY_14910, i_14902, z_14916, Value(m3_14917), level2_14904, world_14906}, 2)), Value(function(w1071, "see", 2, {PX_14909, i_14902, z_14916, K_14901}, 2)), Value(function(w1072, "rect", 5, {c2_14905, Value(m3_14917), css12_14907, ink2_14903}, 0)), Value(function(w1073, "poly", 2, {c2_14905, css12_14907, ink2_14903}, 0)), Value(function(w1075, "lines", 1, {c2_14905, css12_14907, mixc17_14908, line9_14913}, 0)), Value(function(w1077, "disc", 4, {c2_14905, Value(m3_14917), css12_14907}, 0)), Value(function(w1078, "text", 5, {K_14901, Value(m3_14917), c2_14905}, 0))});
}
// trace3 39720
Value f1103(Value z_15104, Value back5_15105, double n3_15087, Value XS_15086, Value c2_15074, Value PX_15079, Value PY_15080, Value world_15075) { 
{ double q2_15106 = 0.0;
for (; (q2_15106 <= n3_15087); (q2_15106 = (q2_15106 + 1.0))) {
{
Value X_15107 = element(XS_15086, (truthy(back5_15105) ? (n3_15087 - q2_15106) : q2_15106));
(void)({ const Value t17507 = c2_15074; ({ Arr* t17508 = array(1); spread(t17508, f1102(X_15107, ({ const Value t17509[] = {X_15107}; call(z_15104, undefined, t17509, uint32_t(1)); }), PX_15079, PY_15080, world_15075)); const Value t17508r = invoke(t17507, NM(192), SITE(11458), t17508->a, uint32_t(t17508->n)); keep(t17508); t17508r; }); });
}
} }
return undefined;
}
// function 39733
Value w1104(const Call& c) { (void)c;   const Value c2_15074 = c.fn->held_()[0];   
return ({ const Value t17510 = c2_15074; invoke(t17510, NM(188), SITE(11459), nullptr, uint32_t(0)); });
}
// function 40668
Value w1225(const Call& c) { (void)c;     Value a2_15507 = c[0]; 
return ({ const Value t19053 = a2_15507; ({ const Value t19054[] = {Value(1.0)}; invoke(t19053, NM(585), SITE(12343), t19054, uint32_t(1)); }); });
}
// function 40958
Value w1273(const Call& c) { (void)c;   const Value S37_15597 = c.fn->held_()[0];  Value h4_15604 = c[0]; Value i_15605 = c[1]; 
return ({ const Value t19702 = h4_15604; ({ const Value t19703[] = {({ Value t19704 = add(get(S37_15597, NM(7), SITE(12806)), Value(2.0)); add(t19704, Value((num(i_15605) * 1.3))); }), Value((num(get(S37_15597, NM(146), SITE(12807))) - 0.05)), made(SHAPE(229), {Value(2.4)})}; invoke(t19702, NM(1065), SITE(12808), t19703, uint32_t(3)); }); });
}
// function 42609
static Sleeper g1488(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_16072 = c.fn->held_()[0]; const Value S37_16071 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t23242 = b_16072; ({ const Value t23243[] = {add(element(get(S37_16071, NM(353), SITE(15232)), 1.0), Value(4.0)), get(S37_16071, NM(146), SITE(15233)), made(SHAPE(229), {Value(1.1)})}; invoke(t23242, NM(1065), SITE(15234), t23243, uint32_t(3)); }); })});
(void)({ const bool t23244 = true; set(b_16072, NM(1073), Value(t23244), SITE(15235)); t23244; });
co_return undefined;
}
Value w1488(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1488(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43008
Value w1538(const Call& c) { (void)c;   const Value p_16207 = c.fn->held_()[0];  Value a2_16208 = c[0]; Value i_16209 = c[1]; 
return ({ const Value t24022 = a2_16208; ({ const Value t24023[] = {p_16207, Value((3.6 + (num(i_16209) * 0.15))), made(SHAPE(231), {Value(1.0)})}; invoke(t24022, NM(1069), SITE(15691), t24023, uint32_t(3)); }); });
}
// function 43130
Value w1556(const Call& c) { (void)c;     Value a2_16253 = c[0]; 
return ({ const Value t24279 = a2_16253; ({ const Value t24280[] = {Value(1.0)}; invoke(t24279, NM(585), SITE(15859), t24280, uint32_t(1)); }); });
}
// function 43644
Value w1605(const Call& c) { (void)c;   const Value S37_16420 = c.fn->held_()[0];  Value a2_16427 = c[0]; Value k_16428 = c[1]; 
return ({ const Value t25375 = a2_16427; ({ const Value t25376[] = {({ const Value t25377 = S37_16420; ({ const Value t25378[] = {TX(1023), TX(817), TX(1103), TX(1275)}; invoke(t25377, NM(1066), SITE(16573), t25378, uint32_t(4)); }); }), ({ const Value t25379 = S37_16420; ({ const Value t25380[] = {Value(3.0), Value(6.0)}; invoke(t25379, NM(153), SITE(16574), t25380, uint32_t(2)); }); }), made(SHAPE(140), {(truthy(k_16428) ? ({ 0.0; undefined; }) : ({ const Value t25381 = S37_16420; ({ const Value t25382[] = {({ 0.0; undefined; }), TX(1558)}; invoke(t25381, NM(1066), SITE(16575), t25382, uint32_t(2)); }); }))})}; invoke(t25375, NM(1069), SITE(16576), t25376, uint32_t(3)); }); });
}
// function 43741
Value w1625(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_16464 = c.fn->held_()[0];  Value a2_16471 = c[0]; 
return ({ const Value t25679[] = {S37_16464, a2_16471, add(get(a2_16471, NM(7), SITE(16754)), Value(0.1)), Value(0.8)}; call(G.leap_6646, undefined, t25679, uint32_t(4)); });
}
// bought 44042
static Sleeper g1646(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16553 = c[0]; Value a2_16554 = c[1]; Value car3_16555 = c[2]; 
Value k_16556 = ({ const Value t26131 = S37_16553; ({ const Value t26132[] = {TX(966), TX(1636), TX(671), TX(1461), TX(84), TX(255), TX(966), TX(1033), TX(1637)}; invoke(t26131, NM(1066), SITE(17071), t26132, uint32_t(9)); }); });
if (equal(k_16556, TX(1636))) {
{
const Value t26134 = listOf(({ const Value t26133[] = {S37_16553}; call(G.snack_1520, undefined, t26133, uint32_t(1)); })); Value has10_16557 = element(t26134, 0.0); Value pose3_16558 = element(t26134, 1.0);
(void)({ const Value t26135 = has10_16557; set(a2_16554, NM(58), t26135, SITE(17072)); t26135; });
(void)({ const Value t26138 = ({ const Value t26136 = S37_16553; ({ const Value t26137[] = {TX(700), TX(778), TX(1193), TX(756)}; invoke(t26136, NM(1066), SITE(17073), t26137, uint32_t(4)); }); }); set(a2_16554, NM(177), t26138, SITE(17074)); t26138; });
if (truthy(({ const Value t26139 = S37_16553; ({ const Value t26140[] = {Value(0.6)}; invoke(t26139, NM(259), SITE(17075), t26140, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t26141 = a2_16554; ({ const Value t26142[] = {pose3_16558, ({ const Value t26143 = S37_16553; ({ const Value t26144[] = {Value(5.0), Value(14.0)}; invoke(t26143, NM(153), SITE(17076), t26144, uint32_t(2)); }); })}; invoke(t26141, NM(1069), SITE(17077), t26142, uint32_t(2)); }); })});
}
}
} else {
if (equal(k_16556, TX(966))) {
{
(void)({ const Value t26145 = TX(966); set(a2_16554, NM(58), t26145, SITE(17078)); t26145; });
(void)(co_await Each{({ const Value t26146 = a2_16554; ({ const Value t26147[] = {TX(1015), ({ const Value t26148 = S37_16553; ({ const Value t26149[] = {Value(4.0), Value(12.0)}; invoke(t26148, NM(153), SITE(17079), t26149, uint32_t(2)); }); })}; invoke(t26146, NM(1069), SITE(17080), t26147, uint32_t(2)); }); })});
if (truthy(({ const Value t26150 = S37_16553; ({ const Value t26151[] = {Value(0.12)}; invoke(t26150, NM(259), SITE(17081), t26151, uint32_t(1)); }); }))) {
{
(void)({ const Value t26152 = S37_16553; ({ const Value t26153[] = {TX(1335), Value((-24.0)), a2_16554}; invoke(t26152, NM(1051), SITE(17082), t26153, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26154 = a2_16554; ({ const Value t26155[] = {TX(1027), Value(2.4)}; invoke(t26154, NM(1069), SITE(17083), t26155, uint32_t(2)); }); })});
(void)({ const Value t26156 = S37_16553; ({ const Value t26157[] = {TX(1344), add(get(a2_16554, NM(7), SITE(17084)), Value(0.2)), get(a2_16554, NM(146), SITE(17085)), Value(60.0), made(SHAPE(245), {Value(0.2)})}; invoke(t26156, NM(1078), SITE(17086), t26157, uint32_t(5)); }); });
(void)({ const Value t26158 = ({ 0.0; undefined; }); set(a2_16554, NM(58), t26158, SITE(17087)); t26158; });
}
}
}
} else {
if (equal(k_16556, TX(671))) {
(void)({ const double t26159 = 1.0; set(a2_16554, NM(173), Value(t26159), SITE(17088)); t26159; });
} else {
if (equal(k_16556, TX(1461))) {
{
(void)({ const Value t26160 = TX(1461); set(a2_16554, NM(58), t26160, SITE(17089)); t26160; });
}
} else {
if (equal(k_16556, TX(84))) {
(void)({ const Value t26161 = TX(1153); set(a2_16554, NM(58), t26161, SITE(17090)); t26161; });
} else {
if (equal(k_16556, TX(1033))) {
{
(void)({ const Value t26162 = TX(1033); set(a2_16554, NM(58), t26162, SITE(17091)); t26162; });
(void)(co_await Each{({ const Value t26163 = a2_16554; ({ const Value t26164[] = {TX(1275), ({ const Value t26165 = S37_16553; ({ const Value t26166[] = {Value(3.0), Value(7.0)}; invoke(t26165, NM(153), SITE(17092), t26166, uint32_t(2)); }); })}; invoke(t26163, NM(1069), SITE(17093), t26164, uint32_t(2)); }); })});
}
} else {
if (truthy(({ const bool t26169 = equal(k_16556, TX(1637)); !t26169 ? Value(t26169) : ({ const Value t26167 = S37_16553; ({ const Value t26168[] = {Value(0.4)}; invoke(t26167, NM(259), SITE(17094), t26168, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t26170 = TX(1637); set(a2_16554, NM(58), t26170, SITE(17095)); t26170; });
}
}
}
}
}
}
}
}
(void)(co_await Each{({ const Value t26171 = a2_16554; ({ const Value t26172[] = {add(get(car3_16555, NM(7), SITE(17096)), Value(0.3)), get(car3_16555, NM(123), SITE(17097)), made(SHAPE(236), {Value(false)})}; invoke(t26171, NM(1065), SITE(17098), t26172, uint32_t(3)); }); })});
(void)({ const Value t26173 = ({ 0.0; undefined; }); set(a2_16554, NM(58), t26173, SITE(17099)); t26173; });
(void)({ const double t26174 = 0.0; set(a2_16554, NM(173), Value(t26174), SITE(17100)); t26174; });
co_return undefined;
}
Value w1646(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1646(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45311
static Sleeper g1668(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16652 = c[0]; 
const Value t26714 = listOf(({ const Value t26713[] = {S37_16652, TX(1013), Value(2.0)}; call(G.group5_1525, undefined, t26713, uint32_t(3)); })); Value a2_16653 = element(t26714, 0.0); Value b_16654 = element(t26714, 1.0); Value g_16655 = ({ const Value t26715 = S37_16652; ({ const Value t26716[] = {TX(1104), add(get(S37_16652, NM(7), SITE(17435)), Value(0.4)), get(S37_16652, NM(146), SITE(17436)), made(SHAPE(294), {Value(0.9)})}; invoke(t26715, NM(688), SITE(17437), t26716, uint32_t(4)); }); });
(void)({ const bool t26717 = true; set(g_16655, NM(1096), Value(t26717), SITE(17438)); t26717; });
(void)(co_await Each{({ const Value t26718 = S37_16652; ({ const Value t26719[] = {({ const Value t26720 = a2_16653; ({ const Value t26721[] = {add(get(S37_16652, NM(7), SITE(17439)), Value(0.2)), get(S37_16652, NM(146), SITE(17440)), G.slow3_1524}; invoke(t26720, NM(1065), SITE(17441), t26721, uint32_t(3)); }); }), ({ const Value t26722 = b_16654; ({ const Value t26723[] = {Value((num(get(S37_16652, NM(7), SITE(17442))) - 1.0)), get(S37_16652, NM(146), SITE(17443)), G.slow3_1524}; invoke(t26722, NM(1065), SITE(17444), t26723, uint32_t(3)); }); })}; invoke(t26718, NM(305), SITE(17445), t26719, uint32_t(2)); }); })});
(void)({ const bool t26724 = false; set(g_16655, NM(1096), Value(t26724), SITE(17446)); t26724; });
(void)(co_await Each{({ const Value t26725 = a2_16653; ({ const Value t26726[] = {TX(1276), Value(1.2)}; invoke(t26725, NM(1069), SITE(17447), t26726, uint32_t(2)); }); })});
(void)({ const double t26727 = 1.0; set(b_16654, NM(152), Value(t26727), SITE(17448)); t26727; });
(void)(co_await Each{({ const Value t26728 = S37_16652; ({ const Value t26729[] = {({ const Value t26730 = a2_16653; ({ const Value t26731[] = {TX(378), Value(2.0)}; invoke(t26730, NM(1069), SITE(17449), t26731, uint32_t(2)); }); }), ({ const Value t26732 = b_16654; ({ const Value t26733[] = {Value((num(get(S37_16652, NM(7), SITE(17450))) - 0.45)), get(S37_16652, NM(146), SITE(17451)), made(SHAPE(240), {Value(true)})}; invoke(t26732, NM(1065), SITE(17452), t26733, uint32_t(3)); }); })}; invoke(t26728, NM(305), SITE(17453), t26729, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26734 = S37_16652; ({ const Value t26735[] = {({ const Value t26736 = a2_16653; ({ const Value t26737[] = {TX(87), Value(6.0)}; invoke(t26736, NM(1069), SITE(17454), t26737, uint32_t(2)); }); }), ({ const Value t26738 = b_16654; ({ const Value t26739[] = {TX(1129), Value(6.0)}; invoke(t26738, NM(1069), SITE(17455), t26739, uint32_t(2)); }); })}; invoke(t26734, NM(305), SITE(17456), t26735, uint32_t(2)); }); })});
(void)({ const bool t26740 = true; set(g_16655, NM(1073), Value(t26740), SITE(17457)); t26740; });
(void)(co_await Each{({ const Value t26741 = S37_16652; ({ const Value t26742[] = {({ const Value t26743 = a2_16653; ({ const Value t26744[] = {TX(1023), Value(2.0)}; invoke(t26743, NM(1069), SITE(17458), t26744, uint32_t(2)); }); }), ({ const Value t26745 = b_16654; ({ const Value t26746[] = {TX(1103), Value(2.0)}; invoke(t26745, NM(1069), SITE(17459), t26746, uint32_t(2)); }); })}; invoke(t26741, NM(305), SITE(17460), t26742, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26747 = S37_16652; ({ const Value t26748[] = {({ const Value t26749 = a2_16653; ({ const Value t26750[] = {TX(1459), Value(2.0), made(SHAPE(231), {Value((-1.0))})}; invoke(t26749, NM(1069), SITE(17461), t26750, uint32_t(3)); }); }), ({ const Value t26751 = b_16654; ({ const Value t26752[] = {TX(1459), Value(2.0)}; invoke(t26751, NM(1069), SITE(17462), t26752, uint32_t(2)); }); })}; invoke(t26747, NM(305), SITE(17463), t26748, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26753 = S37_16652; ({ const Value t26754[] = {({ const Value t26755 = a2_16653; ({ const Value t26756[] = {G.slow3_1524}; invoke(t26755, NM(481), SITE(17464), t26756, uint32_t(1)); }); }), ({ const Value t26757 = b_16654; ({ const Value t26758[] = {G.slow3_1524}; invoke(t26757, NM(481), SITE(17465), t26758, uint32_t(1)); }); })}; invoke(t26753, NM(305), SITE(17466), t26754, uint32_t(2)); }); })});
co_return undefined;
}
Value w1668(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1668(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45383
static Sleeper g1679(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_16667 = c.fn->held_()[0]; const Value c2_16670 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t26896 = S37_16667; ({ const Value t26897[] = {Value(3.0)}; invoke(t26896, NM(1004), SITE(17565), t26897, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t26898 = c2_16670; ({ const Value t26899[] = {TX(1290), Value(3.0), made(SHAPE(231), {Value((-1.0))})}; invoke(t26898, NM(1069), SITE(17566), t26899, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t26900 = c2_16670; ({ const Value t26901[] = {TX(1309), Value(4.0)}; invoke(t26900, NM(1069), SITE(17567), t26901, uint32_t(2)); }); })});
co_return undefined;
}
Value w1679(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1679(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 48448
Value w1775(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_17009 = c.fn->held_()[0]; const Value C6_17018 = c.fn->held_()[1]; const Value q2_17015 = c.fn->held_()[2]; const Value o_17014 = c.fn->held_()[3];   
(void)({ const Value t28258 = c2_17009; invoke(t28258, NM(35), SITE(18671), nullptr, uint32_t(0)); });
(void)({ const Value t28259 = c2_17009; invoke(t28259, NM(186), SITE(18672), nullptr, uint32_t(0)); });
(void)({ const Value t28260 = get(C6_17018, NM(310), SITE(18673)); set(c2_17009, NM(185), t28260, SITE(18674)); t28260; });
double L3_17120 = ({ Value t28261 = get(q2_17015, NM(584), SITE(18675)); (num(t28261) - num(element(get(q2_17015, NM(259), SITE(18676)), 1.0))); }); Value e_17121 = ({ const bool t28262 = less(get(o_17014, NM(919), SITE(18677)), Value(0.5), 1); !t28262 ? Value(t28262) : get(q2_17015, NM(375), SITE(18678)); }); const Value t28263 = listOf((truthy(e_17121) ? listed({Value(0.32), Value(((-num(element(get(q2_17015, NM(259), SITE(18679)), 1.0))) + 0.1))}) : listed({Value((truthy(get(q2_17015, NM(375), SITE(18680))) ? 0.14 : 0.16)), Value((truthy(get(q2_17015, NM(375), SITE(18681))) ? (L3_17120 * 0.88) : (L3_17120 * 0.96)))}))); Value hx7_17122 = element(t28263, 0.0); Value hy2_17123 = element(t28263, 1.0);
(void)({ const Value t28264 = get(C6_17018, NM(310), SITE(18682)); set(c2_17009, NM(27), t28264, SITE(18683)); t28264; });
(void)({ const Value t28265 = c2_17009; ({ const Value t28266[] = {add(hx7_17122, Value(0.04)), hy2_17123, Value((truthy(get(q2_17015, NM(375), SITE(18684))) ? 0.07 : 0.1)), Value((truthy(get(q2_17015, NM(375), SITE(18685))) ? 0.045 : 0.07)), Value(0.0), Value(0.0), Value(G.TAU22_1583)}; invoke(t28265, NM(187), SITE(18686), t28266, uint32_t(7)); }); });
(void)({ const Value t28267 = c2_17009; invoke(t28267, NM(188), SITE(18687), nullptr, uint32_t(0)); });
(void)({ const Value t28268 = c2_17009; invoke(t28268, NM(186), SITE(18688), nullptr, uint32_t(0)); });
if (truthy(get(q2_17015, NM(375), SITE(18689)))) {
{
(void)({ const Value t28269 = c2_17009; ({ const Value t28270[] = {add(hx7_17122, Value(0.08)), add(hy2_17123, Value(0.03))}; invoke(t28269, NM(193), SITE(18690), t28270, uint32_t(2)); }); });
(void)({ const Value t28271 = c2_17009; ({ const Value t28272[] = {add(hx7_17122, Value(0.2)), Value((num(hy2_17123) - 0.06))}; invoke(t28271, NM(192), SITE(18691), t28272, uint32_t(2)); }); });
(void)({ const Value t28273 = c2_17009; ({ const Value t28274[] = {add(hx7_17122, Value(0.08)), Value((num(hy2_17123) - 0.04))}; invoke(t28273, NM(192), SITE(18692), t28274, uint32_t(2)); }); });
(void)({ const Value t28275 = get(C6_17018, NM(253), SITE(18693)); set(c2_17009, NM(27), t28275, SITE(18694)); t28275; });
}
} else {
{
(void)({ const Value t28276 = c2_17009; ({ const Value t28277[] = {add(hx7_17122, Value(0.1)), add(hy2_17123, Value(0.03))}; invoke(t28276, NM(193), SITE(18695), t28277, uint32_t(2)); }); });
(void)({ const Value t28278 = c2_17009; ({ const Value t28279[] = {add(hx7_17122, Value(0.27)), Value((num(hy2_17123) - 0.01))}; invoke(t28278, NM(192), SITE(18696), t28279, uint32_t(2)); }); });
(void)({ const Value t28280 = c2_17009; ({ const Value t28281[] = {add(hx7_17122, Value(0.1)), Value((num(hy2_17123) - 0.05))}; invoke(t28280, NM(192), SITE(18697), t28281, uint32_t(2)); }); });
(void)({ const Value t28282 = get(C6_17018, NM(1150), SITE(18698)); set(c2_17009, NM(27), t28282, SITE(18699)); t28282; });
}
}
(void)({ const Value t28283 = c2_17009; invoke(t28283, NM(188), SITE(18700), nullptr, uint32_t(0)); });
(void)({ const Value t28284 = c2_17009; invoke(t28284, NM(40), SITE(18701), nullptr, uint32_t(0)); });
return undefined;
}
// mass 49871
Value f1797(Value l_17424, Value r_17425, Value x_17426, Value foot8_17427, Value tall2_17428, double wa_17429, Value full_17430, Value lean5_17431, Value z_17432) { if (missing(full_17430)) full_17430 = Value(1.4); if (missing(lean5_17431)) lean5_17431 = Value(0.0); if (missing(z_17432)) z_17432 = Value(0.0); 
double y_17433 = 0.0;
{ double g_17434 = 0.0;
for (; (g_17434 < 30.0); (g_17434 = (g_17434 + 1.0))) {
{
double u_17435 = (y_17433 / num(tall2_17428)); double hw_17436 = ((wa_17429 * Jpow(Jmax(0.0, (1.0 - Jpow(u_17435, num(full_17430)))), 0.62)) * num(({ const Value t28879[] = {Value(0.86), Value(1.12)}; call(r_17425, undefined, t28879, uint32_t(2)); })));
if (((u_17435 > 0.93) || (hw_17436 < 0.012))) {
break;
}
double R02_17437 = ({ double t28882 = (num(tall2_17428) * 0.36); Jmin(Jmin((hw_17436 * 0.72), t28882), ({ double t28881 = (num(tall2_17428) * 0.1); Jmax(t28881, (hw_17436 * num(({ const Value t28880[] = {Value(0.36), Value(0.52)}; call(r_17425, undefined, t28880, uint32_t(2)); })))); })); }); double n3_17438 = Jmax(1.0, Jround((((hw_17436 - (R02_17437 * 0.6)) * 2.0) / (R02_17437 * 1.15))));
(void)({ const Value t28883 = l_17424; ({ const Value t28884[] = {listed({add(x_17426, Value((num(lean5_17431) * y_17433))), add(add(foot8_17427, Value(y_17433)), Value((R02_17437 * 0.3))), Value((num(z_17432) - (hw_17436 * 0.5))), Value(Jmin((hw_17436 * 0.86), ((num(tall2_17428) - y_17433) * 0.62)))})}; invoke(t28883, NM(2), SITE(19103), t28884, uint32_t(1)); }); });
{ double k_17439 = 0.0;
for (; (k_17439 < n3_17438); (k_17439 = (k_17439 + 1.0))) {
{
Value q2_17440 = ((n3_17438 > 1.0) ? Value((((num(({ double t28887 = k_17439; add(Value(t28887), ({ const Value t28886[] = {Value((-0.3)), Value(0.3)}; call(r_17425, undefined, t28886, uint32_t(2)); })); })) / (n3_17438 - 1.0)) * 2.0) - 1.0)) : ({ const Value t28888[] = {Value((-0.15)), Value(0.15)}; call(r_17425, undefined, t28888, uint32_t(2)); })); double R5_17441 = (R02_17437 * num(({ const Value t28889[] = {Value(0.72), Value(1.25)}; call(r_17425, undefined, t28889, uint32_t(2)); })));
(void)({ const Value t28890 = l_17424; ({ const Value t28891[] = {listed({({ Value t28892 = add(x_17426, Value((num(lean5_17431) * y_17433))); add(t28892, Value((num(q2_17440) * (hw_17436 - (R5_17441 * 0.7))))); }), ({ Value t28894 = add(foot8_17427, Value(y_17433)); add(t28894, Value((R5_17441 * num(({ const Value t28893[] = {Value(0.1), Value(0.55)}; call(r_17425, undefined, t28893, uint32_t(2)); }))))); }), Value((num(add(z_17432, Value(((0.5 * hw_17436) * std::sqrt(Jmax(0.0, (1.0 - (num(q2_17440) * num(q2_17440))))))))) - (R5_17441 * 0.4))), Value(R5_17441)})}; invoke(t28890, NM(2), SITE(19104), t28891, uint32_t(1)); }); });
}
} }
(void)(y_17433 = ({ double t28896 = y_17433; (t28896 + (R02_17437 * num(({ const Value t28895[] = {Value(0.62), Value(0.92)}; call(r_17425, undefined, t28895, uint32_t(2)); })))); }));
}
} }
return undefined;
}
// is 50700
Value f1813(Value k_17856, Value R5_17822) { 
return (truthy(get(R5_17822, NM(1224), SITE(19419))) ? ({ const Value t29765 = R5_17822; ({ const Value t29766[] = {k_17856}; invoke(t29765, NM(1224), SITE(19418), t29766, uint32_t(1)); }); }) : Value((truthy(element(R5_17822, k_17856)) ? 1.0 : 0.0)));
}
// small11 50797
double f1816(double a2_17882, double b_17883, Value seed2_17869, Value r_17870, double i_17871, Box* n3_17875) { 
return (a2_17882 / (1.0 - (f1815(0.0, 1.0, seed2_17869, r_17870, i_17871, n3_17875) * (1.0 - (a2_17882 / b_17883)))));
}
// lowFog 51376
Value f1832(Value K_18102, Value was_18103, Value z_18104) { Globals& G = *now_; 
Value H6_18105 = ({ const Value t30088 = G.heavens2_1712; ({ const Value t30089[] = {get(K_18102, NM(157), SITE(19717))}; invoke(t30088, NM(203), SITE(19718), t30089, uint32_t(1)); }); }); Value R5_18106 = ({ Value t30091; t30091 = ({ const Value t30092 = H6_18105; if (t30092.none()) goto L30090; get(t30092, NM(129), SITE(19719)); }); L30090: t30091; });
if (!truthy(R5_18106)) {
return undefined;
}
if (less(get(R5_18106, NM(338), SITE(19720)), Value(0.02), 1)) {
(void)f1834(K_18102, H6_18105, get(R5_18106, NM(338), SITE(19721)), was_18103, z_18104);
}
Value a2_18107 = get(R5_18106, NM(1187), SITE(19722));
if (((less(a2_18107, Value(0.03), 0) || less(z_18104, Value(140.0), 0)) || less(was_18103, Value(8000.0), 1))) {
return undefined;
}
const Value t30093 = K_18102; needObject(t30093); Value c2_18108 = get(t30093, NM(167), SITE(19723)); Value box10_18109 = get(t30093, NM(84), SITE(19724)); Value right_18110 = get(t30093, NM(332), SITE(19725)); Value L3_18111 = get(t30093, NM(198), SITE(19726)); Value s2_18112 = get(t30093, NM(78), SITE(19727)); Value PX_18113 = get(t30093, NM(328), SITE(19728)); Value PY_18114 = get(t30093, NM(329), SITE(19729)); Value f3_18115 = get(t30093, NM(208), SITE(19730)); Value dz_18116 = get(t30093, NM(319), SITE(19731)); Value world_18117 = get(t30093, NM(157), SITE(19732)); Value land2_18118 = get(t30093, NM(79), SITE(19733)); Value time_18119 = get(t30093, NM(161), SITE(19734)); Value here3_18120 = get(t30093, NM(158), SITE(19735)); double zz_18121 = std::sqrt((num(was_18103) * num(z_18104))); double m3_18122 = (num(f3_18115) / num(add(Value(zz_18121), dz_18116))); double G17_18123 = (190.0 + (zz_18121 * 0.55)); Value b_18124 = ({ const Value t30094[] = {s2_18112, Value(zz_18121)}; call(PX_18113, undefined, t30094, uint32_t(2)); }); double lo_18125 = (std::floor((num(add(s2_18112, Value(((num(get(box10_18109, NM(7), SITE(19736))) - num(b_18124)) / m3_18122)))) / G17_18123)) - 1.0); double hi_18126 = (std::ceil((num(add(s2_18112, Value(((num(right_18110) - num(b_18124)) / m3_18122)))) / G17_18123)) + 1.0);
{ Box* i_18127 = box(Value(lo_18125));
for (bool t30095 = false;; t30095 = true) { if (t30095) { i_18127 = box(i_18127->v); (i_18127->v = Value((num(i_18127->v) + 1.0)));
 } if (!less(i_18127->v, Value(hi_18126), 2)) break;
{
Value come_18129 = ({ const Value t30096[] = {Value((({ double t30097 = (num(a2_18107) * 1.15); (t30097 - num(f1833(0.0, H6_18105, i_18127, z_18104))); }) / 0.25))}; call(G.clamp4_256, undefined, t30096, uint32_t(1)); });
if (less(come_18129, Value(0.0), 2)) {
continue;
}
Value id_18130 = glue({z_18104, TX(147), i_18127->v});
Value q2_18131 = ({ const Value t30098 = get(H6_18105, NM(1245), SITE(19737)); ({ const Value t30099[] = {id_18130}; invoke(t30098, NM(203), SITE(19738), t30099, uint32_t(1)); }); });
if (({ Value t30100 = q2_18131; equal(t30100, ({ 0.0; undefined; })); })) {
{
double X_18139 = (num(({ Value t30101 = i_18127->v; add(t30101, f1833(1.0, H6_18105, i_18127, z_18104)); })) * G17_18123); double d_18140 = (50.0 + (zz_18121 * 0.16)); Value y2_18141 = ({ const Value t30102 = land2_18118; ({ const Value t30103[] = {Value(X_18139), Value(zz_18121)}; invoke(t30102, NM(54), SITE(19739), t30103, uint32_t(2)); }); }); double dip2_18142 = ((num(({ Value t30108 = ({ const Value t30104 = land2_18118; ({ const Value t30105[] = {Value((X_18139 - d_18140)), Value(zz_18121)}; invoke(t30104, NM(54), SITE(19740), t30105, uint32_t(2)); }); }); add(t30108, ({ const Value t30106 = land2_18118; ({ const Value t30107[] = {Value((X_18139 + d_18140)), Value(zz_18121)}; invoke(t30106, NM(54), SITE(19741), t30107, uint32_t(2)); }); })); })) / 2.0) - num(y2_18141));
(void)(q2_18131 = (less(y2_18141, Value(1.5), 0) ? listed({Value(X_18139), Value(Jmax(0.0, num(y2_18141))), Value(1.0)}) : ((dip2_18142 > (0.004 * zz_18121)) ? listed({Value(X_18139), y2_18141, ({ const Value t30109[] = {Value(dip2_18142), Value((0.004 * zz_18121)), Value((0.02 * zz_18121))}; call(G.ease_259, undefined, t30109, uint32_t(3)); })}) : (((std::fabs(dip2_18142) < (0.0025 * zz_18121)) && less(f1833(5.0, H6_18105, i_18127, z_18104), Value(0.4), 0)) ? listed({Value(X_18139), y2_18141, Value(0.8)}) : null))));
if (less(get(get(H6_18105, NM(1245), SITE(19742)), NM(204), SITE(19743)), Value(700.0), 1)) {
(void)({ const Value t30110 = get(H6_18105, NM(1245), SITE(19744)); invoke(t30110, NM(205), SITE(19745), nullptr, uint32_t(0)); });
}
(void)({ const Value t30111 = get(H6_18105, NM(1245), SITE(19746)); ({ const Value t30112[] = {id_18130, q2_18131}; invoke(t30111, NM(206), SITE(19747), t30112, uint32_t(2)); }); });
}
}
if (!truthy(q2_18131)) {
continue;
}
double W9_18132 = (((150.0 + (zz_18121 * 0.42)) * num(({ const Value t30113[] = {Value(0.7), Value(1.3), f1833(2.0, H6_18105, i_18127, z_18104)}; call(G.mix3_257, undefined, t30113, uint32_t(3)); }))) * m3_18122); double T5_18133 = (W9_18132 * num(({ const Value t30114[] = {Value(0.11), Value(0.17), f1833(3.0, H6_18105, i_18127, z_18104)}; call(G.mix3_257, undefined, t30114, uint32_t(3)); }))); Value x_18134 = ({ const Value t30115[] = {({ Value t30117 = element(q2_18131, 0.0); add(t30117, Value((std::sin(num(({ double t30116 = (num(time_18119) * 0.02); add(Value(t30116), i_18127->v); }))) * 12.0))); }), Value(zz_18121)}; call(PX_18113, undefined, t30115, uint32_t(2)); }); Value y_18135 = add(({ const Value t30118[] = {element(q2_18131, 1.0), Value(zz_18121)}; call(PY_18114, undefined, t30118, uint32_t(2)); }), Value((T5_18133 * 0.22)));
if ((({ Value t30119 = add(x_18134, Value((W9_18132 / 2.0))); less(t30119, get(box10_18109, NM(7), SITE(19748)), 0); }) || less(Value((num(x_18134) - (W9_18132 / 2.0))), right_18110, 1))) {
continue;
}
double e_18136 = (1.0 + Jmod(std::fabs(num(add(Value((num(i_18127->v) * 7.0)), z_18104))), 6.0)); Value k_18137 = ({ const Value t30120 = H6_18105; ({ const Value t30121[] = {Value((-e_18136)), TX(1695), Value(256.0), Value(48.0), Value(((e_18136 * 97.0) + 5.0)), ({ 0.0; undefined; }), Value(400.0), made(SHAPE(348), {L3_18111, K_18102, Value(0.0), Value(0.05), Value(0.0), Value(0.0), Value(0.0)}), Value(1.0)}; invoke(t30120, NM(203), SITE(19749), t30121, uint32_t(9)); }); });
if (!truthy(k_18137)) {
continue;
}
(void)({ const double t30128 = ({ double t30127 = ({ double t30124 = ({ double t30122 = (0.82 * num(come_18129)); (t30122 * num(element(q2_18131, 2.0))); }); (t30124 * num(({ const Value t30123[] = {Value((num(time_18119) - num(get(k_18137, NM(1242), SITE(19750))))), Value(0.0), Value(1.4)}; call(G.ease_259, undefined, t30123, uint32_t(3)); }))); }); (t30127 * (1.0 - num(({ const Value t30125[] = {({ const Value t30126 = get(here3_18120, NM(1187), SITE(19751)); truthy(t30126) ? t30126 : Value(0.0); }), Value(0.3), Value(0.8)}; call(G.ease_259, undefined, t30125, uint32_t(3)); })))); }); set(c2_18108, NM(30), Value(t30128), SITE(19752)); t30128; });
(void)({ const Value t30129 = c2_18108; ({ const Value t30130[] = {get(k_18137, NM(834), SITE(19753)), Value((num(x_18134) - (W9_18132 / 2.0))), Value((num(y_18135) - T5_18133)), Value(W9_18132), Value(T5_18133)}; invoke(t30129, NM(47), SITE(19754), t30130, uint32_t(5)); }); });
}
} }
(void)({ const double t30131 = 1.0; set(c2_18108, NM(30), Value(t30131), SITE(19755)); t30131; });
return undefined;
}
// dashes 56397
Value f1978(Value z_19139, Value k_19140, double a2_19141, Value on13_19142, double w_19143, double lag_19144, Value kinds4_19094, Value parts4_19090, Value smear_19071, Value v_19073, Value c2_19062, Value at15_19087, Value X02_19076, Value dX_19078, Value M7_19075, Value bare6_19088, Value world_19065, Value PX_19063, Value PY_19064, Value H6_19080, Value css12_19066, Value A_3_19089, Value Q6_19074, Value mixc17_19067, Value WHITE34_19069, Value L3_19068, Value BLACK22_19070, Value white2_19085) { Globals& G = *now_; if (missing(w_19143)) w_19143 = 1.0; if (missing(lag_19144)) lag_19144 = 0.0; 
for (Walk t32042(kinds4_19094); t32042.next();) { Value kind3_19145 = t32042.now();
for (Walk t32043(parts4_19090); t32043.next();) { Value u_19146 = t32043.now();
{
if (truthy(({ const bool t32045 = equal(get(get(u_19146, NM(87), SITE(20895)), NM(57), SITE(20896)), TX(29)); t32045 ? Value(t32045) : ({ const double t32044 = lag_19144; !truthy(t32044) ? Value(t32044) : Value(!equal(get(get(u_19146, NM(87), SITE(20897)), NM(57), SITE(20898)), TX(33))); }); }))) {
continue;
}
const Value t32046 = listOf(((w_19143 == 1.0) ? get(kind3_19145, NM(624), SITE(20899)) : get(kind3_19145, NM(553), SITE(20900)))); Value on__19147 = element(t32046, 0.0); Value off__19148 = element(t32046, 1.0); Value per_19149 = add(on__19147, off__19148); double soft9_19150 = (num(smear_19071) * 0.8); double thin2_19151 = ({ double t32048 = (num(on__19147) / num(add(on__19147, Value((soft9_19150 * 1.4))))); (t32048 * (1.0 - (0.45 * num(({ const Value t32047[] = {Value((num(v_19073) / 95.0))}; call(G.clamp11_1896, undefined, t32047, uint32_t(1)); }))))); }); Value l_19152 = ({ double t32049 = (num(get(u_19146, NM(134), SITE(20901))) - num(on__19147)); f1975(w_19143, Value(t32049), add(get(u_19146, NM(135), SITE(20902)), on__19147), smear_19071, A_3_19089); });
bool any2_19153 = false;
(void)({ const Value t32050 = c2_19062; invoke(t32050, NM(186), SITE(20903), nullptr, uint32_t(0)); });
{ double j_19154 = std::floor((num(get(u_19146, NM(134), SITE(20904))) / num(per_19149)));
for (; ({ double t32052 = (j_19154 * num(per_19149)); less(Value(t32052), get(u_19146, NM(135), SITE(20905)), 0); }); (j_19154 = (j_19154 + 1.0))) {
{
Value X_19155 = add(Value((j_19154 * num(per_19149))), (truthy(lag_19144) ? on__19147 : Value(0.0))); Value mid__19156 = add(X_19155, Value((num(on__19147) / 2.0)));
if ((less(mid__19156, get(u_19146, NM(134), SITE(20906)), 0) || less(mid__19156, get(u_19146, NM(135), SITE(20907)), 3))) {
continue;
}
Value A3_19157 = f1973(mid__19156, Q6_19074, X02_19076, dX_19078, M7_19075); Value i_19158 = ({ const Value t32053[] = {Value(Jround(((num(mid__19156) - num(X02_19076)) / num(dX_19078)))), Value(0.0), M7_19075}; call(G.clamp11_1896, undefined, t32053, uint32_t(3)); });
if (truthy(({ const Value t32056 = ({ const Value t32054 = element(bare6_19088, i_19158); truthy(t32054) ? t32054 : Value((less(lengthOf(kinds4_19094, SITE(20908)), Value(1.0), 1) && !equal(f736(world_19065, mid__19156), kind3_19145))); }); truthy(t32056) ? t32056 : Value(!truthy(({ const Value t32055[] = {A3_19157, i_19158}; call(on13_19142, undefined, t32055, uint32_t(2)); }))); }))) {
continue;
}
Value Z6_19159 = ({ const Value t32057[] = {A3_19157}; call(z_19139, undefined, t32057, uint32_t(1)); });
double from3_19160 = (num(X_19155) - soft9_19150);
for (Walk t32058(({ Arr* t32060 = array(2); spread(t32060, l_19152); t32060->push(listed({add(add(X_19155, on__19147), Value(soft9_19150)), Value(1000000000000.0)})); Value{t32060}; })); t32058.next();) { const Value t32059 = listOf(t32058.now()); Value g0_19161 = element(t32059, 0.0); Value g1_19162 = element(t32059, 1.0);
{
if ((less(g1_19162, Value(from3_19160), 2) || less(g0_19161, add(add(X_19155, on__19147), Value(soft9_19150)), 1))) {
continue;
}
if (less(g0_19161, Value((from3_19160 + 0.1)), 1)) {
{
(void)({ const Value t32061 = c2_19062; ({ const Value t32062[] = {({ const Value t32063[] = {Value(from3_19160), Z6_19159}; call(PX_19063, undefined, t32063, uint32_t(2)); }), ({ const Value t32064[] = {({ const Value t32065[] = {Value(from3_19160)}; call(H6_19080, undefined, t32065, uint32_t(1)); }), Z6_19159}; call(PY_19064, undefined, t32064, uint32_t(2)); })}; invoke(t32061, NM(193), SITE(20909), t32062, uint32_t(2)); }); });
(void)({ const Value t32066 = c2_19062; ({ const Value t32067[] = {({ const Value t32068[] = {g0_19161, Z6_19159}; call(PX_19063, undefined, t32068, uint32_t(2)); }), ({ const Value t32069[] = {({ const Value t32070[] = {g0_19161}; call(H6_19080, undefined, t32070, uint32_t(1)); }), Z6_19159}; call(PY_19064, undefined, t32069, uint32_t(2)); })}; invoke(t32066, NM(192), SITE(20910), t32067, uint32_t(2)); }); });
(void)(any2_19153 = true);
}
}
(void)(from3_19160 = Jmax(from3_19160, num(g1_19162)));
}
}
}
} }
if (!any2_19153) {
continue;
}
(void)({ const Value t32072 = ({ const Value t32071[] = {f1972(k_19140, mixc17_19067, WHITE34_19069, L3_19068, BLACK22_19070, white2_19085), Value(((a2_19141 * thin2_19151) * f1974(get(get(u_19146, NM(87), SITE(20911)), NM(302), SITE(20912)))))}; call(css12_19066, undefined, t32071, uint32_t(2)); }); set(c2_19062, NM(185), t32072, SITE(20913)); t32072; });
(void)({ const double t32073 = 1.5; set(c2_19062, NM(189), Value(t32073), SITE(20914)); t32073; });
(void)({ const Value t32074 = c2_19062; invoke(t32074, NM(190), SITE(20915), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// in2 56486
double f2014(Value q2_19229) { Globals& G = *now_; 
return (num(({ const Value t32138[] = {q2_19229}; call(G.base_271, undefined, t32138, uint32_t(1)); })) - 2.0);
}
// curb 56558
Value f2028(Value K_19262, Value R5_19263) { Globals& G = *now_; 
const Value t32166 = K_19262; needObject(t32166); Value c2_19264 = get(t32166, NM(167), SITE(20966)); Value css12_19265 = get(t32166, NM(268), SITE(20967)); Value mixc17_19266 = get(t32166, NM(269), SITE(20968)); Value L3_19267 = get(t32166, NM(198), SITE(20969)); Value WHITE34_19268 = get(t32166, NM(1165), SITE(20970)); Value on13_19269 = Value(function(w2029, "on13", 1, {R5_19263}, 2));
for (Walk t32167(listed({listed({Value(function(w2030, "", 1, {R5_19263}, 2)), Value(0.7)}), listed({Value(function(w2031, "", 1, {R5_19263}, 2)), Value(0.95)})})); t32167.next();) { const Value t32168 = listOf(t32167.now()); Value z_19273 = element(t32168, 0.0); Value a2_19274 = element(t32168, 1.0);
{
(void)({ const Value t32169 = c2_19264; invoke(t32169, NM(186), SITE(20971), nullptr, uint32_t(0)); });
(void)({ const Value t32170[] = {K_19262, R5_19263, z_19273, on13_19269, Value(0.06)}; call(G.path2_1897, undefined, t32170, uint32_t(5)); });
(void)({ const Value t32175 = ({ const Value t32171[] = {({ const Value t32172[] = {({ const Value t32173 = L3_19267; ({ const Value t32174[] = {listed({Value(164.0), Value(162.0), Value(156.0)})}; invoke(t32173, NM(302), SITE(20972), t32174, uint32_t(1)); }); }), WHITE34_19268, Value(0.1)}; call(mixc17_19266, undefined, t32172, uint32_t(3)); }), a2_19274}; call(css12_19265, undefined, t32171, uint32_t(2)); }); set(c2_19264, NM(185), t32175, SITE(20973)); t32175; });
(void)({ const double t32176 = 1.7; set(c2_19264, NM(189), Value(t32176), SITE(20974)); t32176; });
(void)({ const Value t32177 = c2_19264; invoke(t32177, NM(190), SITE(20975), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 57118
Value w2059(const Call& c) { (void)c;   const Value M1_19511 = c.fn->held_()[0]; const double grey2_19489 = num(c.fn->held_()[1]); const Value land2_19513 = c.fn->held_()[2]; const Value dusty2_19491 = c.fn->held_()[3]; const Value share__19498 = c.fn->held_()[4];  Value o_19649 = c[0]; 
return f2057(o_19649, M1_19511, grey2_19489, land2_19513, dusty2_19491, share__19498);
}
// function 57158
Value w2065(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_19441 = c.fn->held_()[0];  Value r_19687 = c[0]; 
return Value(({ Value t33055 = ({ const Value t33050 = L3_19441; ({ const Value t33051[] = {r_19687, Value((-1.2)), Value((-4.0)), Value(0.8)}; invoke(t33050, NM(81), SITE(21280), t33051, uint32_t(4)); }); }); (num(t33055) * (1.0 - ({ double t33054 = (0.75 * num(({ const Value t33052[] = {get(L3_19441, NM(140), SITE(21281)), Value((0.5 + (num(r_19687) * 0.3))), Value((0.6 + (num(r_19687) * 0.3)))}; call(G.ease_259, undefined, t33052, uint32_t(3)); }))); (t33054 * (1.0 - num(({ const Value t33053[] = {get(L3_19441, NM(140), SITE(21282)), Value(4.9), Value(5.0)}; call(G.ease_259, undefined, t33053, uint32_t(3)); })))); }))); }));
}
// hornOn 58242
Value f2079(Value w_19920, double dark5_19921) { Globals& G = *now_; if (missing(dark5_19921)) dark5_19921 = 0.0; 
Value l_19922 = ({ const Value t33379[] = {w_19920}; call(G.landOf_2027, undefined, t33379, uint32_t(1)); }); Value t_19923 = ({ const Value t33380 = get(get(l_19922, NM(751), SITE(21523)), NM(161), SITE(21524)); !t33380.none() ? t33380 : Value(0.0); });
(void)({ const Value t33381 = get(get(l_19922, NM(751), SITE(21525)), NM(1373), SITE(21526)); invoke(t33381, NM(942), SITE(21527), nullptr, uint32_t(0)); });
if (((num(t_19923) - num(({ const Value t33382 = get(l_19922, NM(1374), SITE(21528)); !t33382.none() ? t33382 : Value((-99.0)); }))) < 4.0)) {
return undefined;
}
(void)({ const Value t33383 = t_19923; set(l_19922, NM(1374), t33383, SITE(21529)); t33383; });
if ((dark5_19921 < 0.4)) {
(void)({ const Value t33384 = get(l_19922, NM(527), SITE(21530)); invoke(t33384, NM(1375), SITE(21531), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t33389 = ({ const Value t33386 = ({ const Value t33385 = get(l_19922, NM(102), SITE(21532)); truthy(t33385) ? t33385 : Value(array()); }); ({ const Value t33387[] = {Value(function(w2080, "", 1, {l_19922}, 2))}; invoke(t33386, NM(56), SITE(21533), t33387, uint32_t(1)); }); }); !truthy(t33389) ? t33389 : Value(less(({ const Value t33388[] = {get(w_19920, NM(144), SITE(21534)), Value(990.0), Value(double(i32(num(t_19923)) | i32(0.0)))}; call(G.hash_260, undefined, t33388, uint32_t(3)); }), Value(0.7), 0)); }))) {
(void)({ const Value t33390 = get(l_19922, NM(1376), SITE(21535)); ({ const Value t33391[] = {made(SHAPE(374), {TX(858), Value(60.0), Value((num(({ const Value t33392[] = {Value(double(i32(num(t_19923)) | i32(0.0)))}; call(G.hash_260, undefined, t33392, uint32_t(1)); })) - 0.5))})}; invoke(t33390, NM(2), SITE(21536), t33391, uint32_t(1)); }); });
}
return undefined;
}
// show4 59207
Value f2100(Value q2_20380, Box* f3_19956, Box* dz_19948, Box* PX_19971, Box* PY_19972, Value world_19937, Box* airy2_20033, Box* tone3_20035, Box* L3_19992, Value MATS_20022, Value line__20032, Box* win3_20014, Box* c2_19935, Box* time_19950, Box* bot_19969, Box* big4_20039, Box* here3_19963, Box* land2_19953, Box* turn6_19952, Value box10_19936, Box* right_19970, Box* hour_20010, Box* k_19955, Box* rests_19939, Box* carX_19966, Box* s2_19958, Value st4_19938, Box* yh_19968, Box* H0_19965, Box* ground5_20028, Box* gone__19951, Box* keep4_20046, Box* sunX_19977, Box* view10_19973, Box* along3_20153, Box* inTunnel_20052, Box* v_19945, Box* vel_19944, Box* X02_20070, Box* X12_20071, Box* line9_20031, Box* pale2_20030, Box* white2_19986, Box* here__19990, Box* sky2_19974, Box* lamps3_20005, Box* lampK_20002, Box* glare2_20009, Box* thick_20011, Box* dew_20038, Box* doy_19981, Box* sunEl_19975, Box* bare6_19983, Box* autumn2_19982, Box* snow2_19984, Box* ra_19987, Box* rb_19988, Box* rt_19989, Box* RG_19949, Box* now4_20017, Box* own9_19943, Box* len2_19954, Box* water5_20051, Box* seaNow_20060, Box* FARS2_20065, Box* motor_20066, Box* across3_20111, Box* frost_20025, Box* dry6_20026, Box* rock3_20029, Box* smear_20036, Box* ride6_20190, Box* veh_20192, Box* folk3_20146, Box* lives_20142, Box* herd_20150, Box* animal_20148, Box* stroll2_20147, Box* looks_20145, Box* dust2_20151, Box* blinkOn_20152, Box* headlamp_20194, Box* near13_20079, Box* clearOf_20086, Box* kit__20042, Box* SOFT9_19995, Box* LEAFS2_20020, Box* WX_19993, Box* note2_20040, Box* snowy7_20024, Box* mo_19942, Box* need3_20000, Box* facing_19979, Box* w_19940) { 
if (truthy(get(q2_20380, NM(339), SITE(22796)))) { (void)({ const Value t35201 = q2_20380; invoke(t35201, NM(339), SITE(22797), nullptr, uint32_t(0)); });
 } else { if (truthy(get(q2_20380, NM(124), SITE(22798)))) { (void)f2214(q2_20380, f3_19956, dz_19948, PX_19971, PY_19972, world_19937, airy2_20033, tone3_20035, L3_19992, MATS_20022, line__20032, win3_20014, c2_19935, time_19950, bot_19969, big4_20039, here3_19963, land2_19953, turn6_19952, box10_19936, right_19970, hour_20010, k_19955, carX_19966, s2_19958, st4_19938, yh_19968, H0_19965, ground5_20028, gone__19951, keep4_20046, sunX_19977, view10_19973, along3_20153, inTunnel_20052, v_19945, vel_19944, X02_20070, X12_20071, line9_20031, pale2_20030, white2_19986, here__19990, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, across3_20111, frost_20025, dry6_20026, rock3_20029, smear_20036, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, near13_20079, clearOf_20086, kit__20042);
 } else { (void)f2236(q2_20380, rests_19939, f3_19956, dz_19948, PX_19971, PY_19972, world_19937, land2_19953, line9_20031, airy2_20033, tone3_20035, L3_19992, c2_19935, SOFT9_19995, herd_20150, time_19950, here3_19963, dust2_20151, veh_20192, turn6_19952, white2_19986, blinkOn_20152, folk3_20146, looks_20145, RG_19949, v_19945, s2_19958, frost_20025, LEAFS2_20020, stroll2_20147, st4_19938, carX_19966, yh_19968, H0_19965, keep4_20046, big4_20039, sunX_19977, view10_19973, along3_20153, inTunnel_20052, box10_19936, right_19970, vel_19944, k_19955, bot_19969, X02_20070, X12_20071, pale2_20030, here__19990, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, across3_20111, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, lives_20142, animal_20148, headlamp_20194, near13_20079, clearOf_20086, kit__20042, WX_19993, note2_20040, gone__19951, snowy7_20024, mo_19942, need3_20000, facing_19979, w_19940);
 }
 }
return undefined;
}
// mountain 61648
Value f2295(Value t_21793, Value world_19937, Box* X02_20070, Box* X12_20071, Box* L3_19992, Box* c2_19935, Box* PX_19971, Box* bot_19969, Box* ground5_20028, Box* PY_19972, Box* s2_19958, Box* pale2_20030, Box* v_19945, Box* smear_20036, Box* k_19955, Box* carX_19966, Box* f3_19956, Box* dz_19948, Box* yh_19968, Box* H0_19965, Box* now4_20017, Box* RG_19949, Box* ra_19987, Box* rb_19988, Box* rt_19989, Box* doy_19981) { Globals& G = *now_; 
double TZ2_21794 = 29.0;
Value a2_21795 = get(t_21793, NM(78), SITE(24779)); Value b_21796 = get(t_21793, NM(76), SITE(24780)); double xa_21798 = Jmax(num(X02_20070->v), (num(a2_21795) - 8.0)); double xb_21799 = Jmin(num(X12_20071->v), num(add(b_21796, Value(8.0))));
if ((xb_21799 <= xa_21798)) {
return undefined;
}
double n3_21800 = Jmax(2.0, std::ceil(((xb_21799 - xa_21798) / 2.5)));
Value top3_21801 = f2294(t_21793, X02_20070, X12_20071, PX_19971, PY_19972, world_19937, carX_19966, s2_19958, f3_19956, dz_19948, yh_19968, H0_19965); Value stone3_21802 = ({ const Value t38801[] = {({ const Value t38802 = L3_19992->v; ({ const Value t38803[] = {f2379(TX(1862), now4_20017, RG_19949, ra_19987, rb_19988, rt_19989, doy_19981)}; invoke(t38802, NM(302), SITE(24781), t38803, uint32_t(1)); }); }), G.BLACK7_1994, Value(0.62)}; call(G.mixc2_1916, undefined, t38801, uint32_t(3)); }); Value rock4_21803 = ({ const Value t38804[] = {stone3_21802}; call(G.css2_1915, undefined, t38804, uint32_t(1)); });
(void)({ const Value t38805 = c2_19935->v; invoke(t38805, NM(186), SITE(24782), nullptr, uint32_t(0)); });
(void)({ const Value t38806 = top3_21801; ({ const Value t38807[] = {Value(function(w2297, "", 2, {Value(reinterpret_cast<uint64_t>(c2_19935), 0)}, 2))}; invoke(t38806, NM(21), SITE(24783), t38807, uint32_t(1)); }); });
(void)({ const Value t38808 = c2_19935->v; ({ const Value t38809[] = {f2365(Value(xb_21799), Value(TZ2_21794), carX_19966, s2_19958, f3_19956, dz_19948), add(bot_19969->v, Value(2.0))}; invoke(t38808, NM(192), SITE(24784), t38809, uint32_t(2)); }); });
(void)({ const Value t38810 = c2_19935->v; ({ const Value t38811[] = {f2365(Value(xa_21798), Value(TZ2_21794), carX_19966, s2_19958, f3_19956, dz_19948), add(bot_19969->v, Value(2.0))}; invoke(t38810, NM(192), SITE(24785), t38811, uint32_t(2)); }); });
(void)({ const Value t38812 = c2_19935->v; invoke(t38812, NM(191), SITE(24786), nullptr, uint32_t(0)); });
(void)({ const Value t38813 = rock4_21803; set(c2_19935->v, NM(27), t38813, SITE(24787)); t38813; });
(void)({ const Value t38814[] = {Value(function(w2298, "", 0, {Value(reinterpret_cast<uint64_t>(c2_19935), 0)}, 2))}; call(G.row_522, undefined, t38814, uint32_t(1)); });
(void)({ Value t38818 = c2_19935->v; ({ const Value t38817 = ({ const Value t38815[] = {({ const Value t38816[] = {stone3_21802, ground5_20028->v, Value(0.35)}; call(G.mixc2_1916, undefined, t38816, uint32_t(3)); }), Value(0.5)}; call(G.css2_1915, undefined, t38815, uint32_t(2)); }); set(t38818, NM(185), t38817, SITE(24788)); t38817; }); });
(void)({ const double t38819 = 1.2; set(c2_19935->v, NM(189), Value(t38819), SITE(24789)); t38819; });
(void)({ const Value t38820 = c2_19935->v; invoke(t38820, NM(186), SITE(24790), nullptr, uint32_t(0)); });
(void)({ const Value t38821 = top3_21801; ({ const Value t38822[] = {Value(function(w2299, "", 2, {Value(reinterpret_cast<uint64_t>(c2_19935), 0)}, 2))}; invoke(t38821, NM(21), SITE(24791), t38822, uint32_t(1)); }); });
(void)({ const Value t38823 = c2_19935->v; invoke(t38823, NM(190), SITE(24792), nullptr, uint32_t(0)); });
(void)({ const Value t38824 = c2_19935->v; invoke(t38824, NM(35), SITE(24793), nullptr, uint32_t(0)); });
(void)({ const Value t38825 = c2_19935->v; invoke(t38825, NM(186), SITE(24794), nullptr, uint32_t(0)); });
(void)({ const Value t38826 = top3_21801; ({ const Value t38827[] = {Value(function(w2300, "", 2, {Value(reinterpret_cast<uint64_t>(c2_19935), 0)}, 2))}; invoke(t38826, NM(21), SITE(24795), t38827, uint32_t(1)); }); });
(void)({ const Value t38828 = c2_19935->v; ({ const Value t38829[] = {f2365(Value(xb_21799), Value(TZ2_21794), carX_19966, s2_19958, f3_19956, dz_19948), add(bot_19969->v, Value(2.0))}; invoke(t38828, NM(192), SITE(24796), t38829, uint32_t(2)); }); });
(void)({ const Value t38830 = c2_19935->v; ({ const Value t38831[] = {f2365(Value(xa_21798), Value(TZ2_21794), carX_19966, s2_19958, f3_19956, dz_19948), add(bot_19969->v, Value(2.0))}; invoke(t38830, NM(192), SITE(24797), t38831, uint32_t(2)); }); });
(void)({ const Value t38832 = c2_19935->v; invoke(t38832, NM(191), SITE(24798), nullptr, uint32_t(0)); });
(void)({ const Value t38833 = c2_19935->v; invoke(t38833, NM(322), SITE(24799), nullptr, uint32_t(0)); });

double y02_21806 = (std::floor(((({ double t38834 = (num(f2296(s2_19958->v, world_19937)) - 4.0); (t38834 - f2302(s2_19958->v, world_19937, a2_21795)); }) + 7.0) / 1.15)) - 1.0);
(void)({ const Value t38835 = c2_19935->v; invoke(t38835, NM(186), SITE(24800), nullptr, uint32_t(0)); });
{ double y_21824 = (y02_21806 - 1.0);
for (; (y_21824 < (y02_21806 + 22.0)); (y_21824 = (y_21824 + 1.0))) {
{
if (less(({ const Value t38837[] = {get(world_19937, NM(144), SITE(24801)), Value(688.0), Value(y_21824)}; call(G.hash_260, undefined, t38837, uint32_t(3)); }), Value(0.4), 0)) {
continue;
}
{ double i_21825 = 0.0;
for (; (i_21825 <= n3_21800); (i_21825 = (i_21825 + 1.0))) {
{
double X_21826 = (xa_21798 + (((xb_21799 - xa_21798) * i_21825) / n3_21800));
(void)({ const Value t38839 = c2_19935->v; const Value t38840 = element(t38839, (truthy(i_21825) ? TX(134) : TX(135))); ({ const Value t38841[] = {f2365(Value(X_21826), Value(TZ2_21794), carX_19966, s2_19958, f3_19956, dz_19948), Value(f2301(y_21824, X_21826, PY_19972, world_19937, TZ2_21794, a2_21795, yh_19968, H0_19965, f3_19956, dz_19948))}; call(t38840, t38839, t38841, uint32_t(2)); }); });
}
} }
{ double i_21827 = n3_21800;
for (; (i_21827 >= 0.0); (i_21827 = (i_21827 - 1.0))) {
{
double X_21828 = (xa_21798 + (((xb_21799 - xa_21798) * i_21827) / n3_21800));
(void)({ const Value t38843 = c2_19935->v; ({ const Value t38844[] = {f2365(Value(X_21828), Value(TZ2_21794), carX_19966, s2_19958, f3_19956, dz_19948), Value(f2301(({ double t38846 = (y_21824 + 0.35); (t38846 + (0.6 * num(({ const Value t38845[] = {get(world_19937, NM(144), SITE(24802)), Value(689.0), Value(y_21824)}; call(G.hash_260, undefined, t38845, uint32_t(3)); })))); }), X_21828, PY_19972, world_19937, TZ2_21794, a2_21795, yh_19968, H0_19965, f3_19956, dz_19948))}; invoke(t38843, NM(192), SITE(24803), t38844, uint32_t(2)); }); });
}
} }
(void)({ const Value t38847 = c2_19935->v; invoke(t38847, NM(191), SITE(24804), nullptr, uint32_t(0)); });
}
} }
(void)({ Value t38851 = c2_19935->v; ({ const Value t38850 = ({ const Value t38848[] = {({ const Value t38849[] = {stone3_21802, pale2_20030->v, Value(0.17)}; call(G.mixc2_1916, undefined, t38849, uint32_t(3)); }), Value(0.8)}; call(G.css2_1915, undefined, t38848, uint32_t(2)); }); set(t38851, NM(27), t38850, SITE(24805)); t38850; }); });
(void)({ const Value t38852 = c2_19935->v; invoke(t38852, NM(188), SITE(24806), nullptr, uint32_t(0)); });
(void)({ Value t38857 = c2_19935->v; ({ const Value t38856 = ({ const Value t38853[] = {({ const Value t38854[] = {get(L3_19992->v, NM(49), SITE(24807)), listed({Value(60.0), Value(72.0), Value(80.0)}), Value(0.5)}; call(G.mixc2_1916, undefined, t38854, uint32_t(3)); }), Value((0.28 * (1.0 - (0.5 * num(({ const Value t38855[] = {Value((num(v_19945->v) / 90.0))}; call(G.clamp4_256, undefined, t38855, uint32_t(1)); }))))))}; call(G.css2_1915, undefined, t38853, uint32_t(2)); }); set(t38857, NM(185), t38856, SITE(24808)); t38856; }); });
(void)({ const double t38858 = 0.7; set(c2_19935->v, NM(189), Value(t38858), SITE(24809)); t38858; });
(void)({ const Value t38859 = c2_19935->v; invoke(t38859, NM(186), SITE(24810), nullptr, uint32_t(0)); });
{ double y_21829 = (-3.0);
for (; (y_21829 < 8.0); (y_21829 = (y_21829 + 1.0))) {
{
bool pen7_21830 = false;
{ double i_21831 = 0.0;
for (; (i_21831 <= n3_21800); (i_21831 = (i_21831 + 1.0))) {
{
double X_21832 = (xa_21798 + (((xb_21799 - xa_21798) * i_21831) / n3_21800)); Value H6_21833 = ({ Value t38865 = ({ Value t38864 = ({ Value t38862 = add(f2296(s2_19958->v, world_19937), Value(9.0)); add(t38862, Value((y_21829 * 4.6))); }); add(t38864, Value((3.4 * num(({ const Value t38863[] = {get(world_19937, NM(144), SITE(24811)), Value((680.0 + y_21829)), Value((X_21832 / 46.0))}; call(G.noise_261, undefined, t38863, uint32_t(3)); }))))); }); add(t38865, Value((0.06 * (X_21832 - num(s2_19958->v))))); });
if (less(({ const Value t38866[] = {get(world_19937, NM(144), SITE(24812)), Value((690.0 + y_21829)), Value((X_21832 / 26.0))}; call(G.noise_261, undefined, t38866, uint32_t(3)); }), Value((-0.25)), 0)) {
{
(void)(pen7_21830 = false);
continue;
}
}
Value p_21834 = listed({f2365(Value(X_21832), Value(TZ2_21794), carX_19966, s2_19958, f3_19956, dz_19948), Value(f2366(H6_21833, Value(TZ2_21794), yh_19968, H0_19965, f3_19956, dz_19948))});
if (pen7_21830) { (void)({ const Value t38867 = c2_19935->v; ({ Arr* t38868 = array(1); spread(t38868, p_21834); const Value t38868r = invoke(t38867, NM(192), SITE(24813), t38868->a, uint32_t(t38868->n)); keep(t38868); t38868r; }); });
 } else { (void)({ const Value t38869 = c2_19935->v; ({ Arr* t38870 = array(1); spread(t38870, p_21834); const Value t38870r = invoke(t38869, NM(193), SITE(24814), t38870->a, uint32_t(t38870->n)); keep(t38870); t38870r; }); });
 }
(void)(pen7_21830 = true);
}
} }
}
} }
(void)({ const Value t38871 = c2_19935->v; invoke(t38871, NM(190), SITE(24815), nullptr, uint32_t(0)); });
(void)({ const Value t38872 = c2_19935->v; invoke(t38872, NM(40), SITE(24816), nullptr, uint32_t(0)); });
double ia_21807 = Jmax(num(a2_21795), num(X02_20070->v)); double ib_21808 = Jmin(num(b_21796), num(X12_20071->v));
if ((ib_21808 <= ia_21807)) {
return undefined;
}
double q2_21809 = Jmax(2.0, std::ceil(((ib_21808 - ia_21807) / 4.0))); double roof5_21810 = 6.2;
(void)({ const Value t38873 = c2_19935->v; invoke(t38873, NM(186), SITE(24817), nullptr, uint32_t(0)); });
{ double i_21835 = 0.0;
for (; (i_21835 <= q2_21809); (i_21835 = (i_21835 + 1.0))) {
{
double X_21836 = (ia_21807 + (((ib_21808 - ia_21807) * i_21835) / q2_21809));
(void)({ const Value t38875 = c2_19935->v; ({ const Value t38876[] = {f2365(Value(X_21836), Value(TZ2_21794), carX_19966, s2_19958, f3_19956, dz_19948), Value(f2366(add(({ const Value t38877 = world_19937; ({ const Value t38878[] = {Value(X_21836)}; invoke(t38877, NM(42), SITE(24818), t38878, uint32_t(1)); }); }), Value(roof5_21810)), Value(TZ2_21794), yh_19968, H0_19965, f3_19956, dz_19948))}; invoke(t38875, NM(192), SITE(24819), t38876, uint32_t(2)); }); });
}
} }
{ double i_21837 = q2_21809;
for (; (i_21837 >= 0.0); (i_21837 = (i_21837 - 1.0))) {
{
double X_21838 = (ia_21807 + (((ib_21808 - ia_21807) * i_21837) / q2_21809));
(void)({ const Value t38880 = c2_19935->v; ({ const Value t38881[] = {f2365(Value(X_21838), Value(TZ2_21794), carX_19966, s2_19958, f3_19956, dz_19948), Value(f2366(Value((num(({ const Value t38882 = world_19937; ({ const Value t38883[] = {Value(X_21838)}; invoke(t38882, NM(42), SITE(24820), t38883, uint32_t(1)); }); })) - 0.4)), Value(TZ2_21794), yh_19968, H0_19965, f3_19956, dz_19948))}; invoke(t38880, NM(192), SITE(24821), t38881, uint32_t(2)); }); });
}
} }
(void)({ const Value t38884 = c2_19935->v; invoke(t38884, NM(191), SITE(24822), nullptr, uint32_t(0)); });
Value warm16_21811 = ((Jmod(num(get(t_21793, NM(59), SITE(24823))), 2.0) < 1.0) ? listed({Value(240.0), Value(178.0), Value(84.0)}) : listed({Value(206.0), Value(220.0), Value(224.0)}));
(void)({ Value t38888 = c2_19935->v; ({ const Value t38887 = ({ const Value t38885[] = {({ const Value t38886[] = {listed({Value(14.0), Value(17.0), Value(19.0)}), warm16_21811, Value(0.13)}; call(G.mixc2_1916, undefined, t38886, uint32_t(3)); })}; call(G.css2_1915, undefined, t38885, uint32_t(1)); }); set(t38888, NM(27), t38887, SITE(24824)); t38887; }); });
(void)({ const Value t38889 = c2_19935->v; invoke(t38889, NM(188), SITE(24825), nullptr, uint32_t(0)); });
(void)({ Value t38893 = c2_19935->v; ({ const Value t38892 = ({ const Value t38890[] = {({ const Value t38891[] = {get(L3_19992->v, NM(49), SITE(24826)), warm16_21811, Value(0.3)}; call(G.mixc2_1916, undefined, t38891, uint32_t(3)); }), Value(0.9)}; call(G.css2_1915, undefined, t38890, uint32_t(2)); }); set(t38893, NM(185), t38892, SITE(24827)); t38892; }); });
(void)({ const double t38894 = 1.0; set(c2_19935->v, NM(189), Value(t38894), SITE(24828)); t38894; });
(void)({ const Value t38895 = c2_19935->v; invoke(t38895, NM(190), SITE(24829), nullptr, uint32_t(0)); });
{
Value K_21839 = ({ const Value t38896[] = {world_19937, t_21793}; call(G.kitOf2_381, undefined, t38896, uint32_t(2)); }); double still12_21840 = (1.0 / (1.0 + Jpow((num(v_19945->v) / 22.0), 2.0)));
if (truthy(get(K_21839, NM(1163), SITE(24830)))) {
(void)f2304(0.95, 2.6, ({ const Value t38897[] = {get(K_21839, NM(1163), SITE(24831)), warm16_21811, Value(0.35)}; call(G.mixc2_1916, undefined, t38897, uint32_t(3)); }), 0.17, c2_19935, q2_21809, ia_21807, ib_21808, PX_19971, TZ2_21794, PY_19972, carX_19966, s2_19958, f3_19956, dz_19948, world_19937, yh_19968, H0_19965);
}
(void)f2304(0.0, 0.95, G.BLACK7_1994, 0.22, c2_19935, q2_21809, ia_21807, ib_21808, PX_19971, TZ2_21794, PY_19972, carX_19966, s2_19958, f3_19956, dz_19948, world_19937, yh_19968, H0_19965);
if (truthy(get(K_21839, NM(49), SITE(24832)))) {
(void)f2304(0.95, 1.12, get(K_21839, NM(49), SITE(24833)), 0.3, c2_19935, q2_21809, ia_21807, ib_21808, PX_19971, TZ2_21794, PY_19972, carX_19966, s2_19958, f3_19956, dz_19948, world_19937, yh_19968, H0_19965);
}
(void)f2304(2.58, 2.7, listed({Value(150.0), Value(154.0), Value(154.0)}), 0.16, c2_19935, q2_21809, ia_21807, ib_21808, PX_19971, TZ2_21794, PY_19972, carX_19966, s2_19958, f3_19956, dz_19948, world_19937, yh_19968, H0_19965);
{ double n4_21862 = Jmax(1.0, std::ceil(({ double t38899 = (ia_21807 - num(a2_21795)); (t38899 / num(get(K_21839, NM(325), SITE(24834)))); })));
for (; less(add(a2_21795, Value(({ double t38900 = n4_21862; (t38900 * num(get(K_21839, NM(325), SITE(24835)))); }))), Value(ib_21808), 0); (n4_21862 = (n4_21862 + 1.0))) {
{
Value X_21863 = add(a2_21795, Value(({ double t38901 = n4_21862; (t38901 * num(get(K_21839, NM(325), SITE(24836)))); })));
(void)({ Value t38902 = add(X_21863, Value(0.16)); f2305(X_21863, t38902, 0.0, Value(roof5_21810), G.BLACK7_1994, (0.55 * (0.35 + (0.65 * still12_21840))), PX_19971, TZ2_21794, smear_20036, k_19955, PY_19972, c2_19935, carX_19966, s2_19958, f3_19956, dz_19948, world_19937, yh_19968, H0_19965); });
if (truthy(double(i32(n4_21862) & i32(1.0)))) {
(void)({ double t38903 = Jmin(ib_21808, num(add(X_21863, get(K_21839, NM(325), SITE(24837))))); f2305(X_21863, Value(t38903), 0.95, Value(2.6), G.BLACK7_1994, 0.07, PX_19971, TZ2_21794, smear_20036, k_19955, PY_19972, c2_19935, carX_19966, s2_19958, f3_19956, dz_19948, world_19937, yh_19968, H0_19965); });
}
}
} }
for (Walk t38904(f30(world_19937, t_21793, (ia_21807 - 3.0), (ib_21808 + 3.0), K_21839)); t38904.next();) { Value g_21864 = t38904.now();
{
if (less(get(g_21864, NM(123), SITE(24838)), Value(0.0), 1)) {
continue;
}
Value N8_21865 = ({ const Value t38905[] = {g_21864}; call(G.niche_383, undefined, t38905, uint32_t(1)); });
if (truthy(N8_21865)) {
{
bool green4_21866 = equal(get(g_21864, NM(124), SITE(24839)), TX(76));
(void)({ double t38908 = ({ Value t38906 = get(g_21864, NM(122), SITE(24840)); (num(t38906) - num(get(N8_21865, NM(376), SITE(24841)))); }); Value t38909 = ({ Value t38907 = get(g_21864, NM(122), SITE(24842)); add(t38907, get(N8_21865, NM(376), SITE(24843))); }); Value t38910 = get(N8_21865, NM(460), SITE(24844)); f2305(Value(t38908), t38909, 0.15, t38910, (green4_21866 ? listed({Value(58.0), Value(146.0), Value(96.0)}) : listed({Value(226.0), Value(218.0), Value(194.0)})), 0.92, PX_19971, TZ2_21794, smear_20036, k_19955, PY_19972, c2_19935, carX_19966, s2_19958, f3_19956, dz_19948, world_19937, yh_19968, H0_19965); });
(void)({ double t38911 = (num(get(g_21864, NM(122), SITE(24845))) - (green4_21866 ? 0.6 : 0.9)); Value t38912 = add(get(g_21864, NM(122), SITE(24846)), Value((green4_21866 ? 0.6 : 0.0))); f2305(Value(t38911), t38912, (green4_21866 ? 0.15 : 0.9), Value((green4_21866 ? 2.15 : 1.95)), (green4_21866 ? listed({Value(30.0), Value(108.0), Value(66.0)}) : get(K_21839, NM(1491), SITE(24847))), 0.95, PX_19971, TZ2_21794, smear_20036, k_19955, PY_19972, c2_19935, carX_19966, s2_19958, f3_19956, dz_19948, world_19937, yh_19968, H0_19965); });
(void)({ double t38913 = (num(get(g_21864, NM(122), SITE(24848))) - 0.8); Value t38914 = add(get(g_21864, NM(122), SITE(24849)), Value(0.8)); f2305(Value(t38913), t38914, 2.7, Value(3.3), (green4_21866 ? listed({Value(40.0), Value(160.0), Value(94.0)}) : listed({Value(236.0), Value(122.0), Value(36.0)})), 1.0, PX_19971, TZ2_21794, smear_20036, k_19955, PY_19972, c2_19935, carX_19966, s2_19958, f3_19956, dz_19948, world_19937, yh_19968, H0_19965); });
if (((still12_21840 > 0.3) && less(k_19955->v, Value(6.0), 1))) {
{
Value G17_21867 = ({ const Value t38915[] = {(green4_21866 ? get(K_21839, NM(412), SITE(24850)) : get(K_21839, NM(1492), SITE(24851)))}; call(G.strokes_386, undefined, t38915, uint32_t(1)); }); double z_21868 = (0.38 * num(k_19955->v)); double x02_21869 = ({ Value t38916 = f2365(get(g_21864, NM(122), SITE(24852)), Value(TZ2_21794), carX_19966, s2_19958, f3_19956, dz_19948); (num(t38916) - ((num(get(G17_21867, NM(4), SITE(24853))) * z_21868) / 2.0)); }); double y03_21870 = ({ double t38917 = f2366(f2303(get(g_21864, NM(122), SITE(24854)), world_19937), Value(TZ2_21794), yh_19968, H0_19965, f3_19956, dz_19948); (t38917 - (2.81 * num(k_19955->v))); });
(void)({ Value t38920 = c2_19935->v; ({ const Value t38919 = ({ const Value t38918[] = {listed({Value(240.0), Value(246.0), Value(240.0)}), Value(((still12_21840 - 0.3) / 0.7))}; call(G.css2_1915, undefined, t38918, uint32_t(2)); }); set(t38920, NM(185), t38919, SITE(24855)); t38919; }); });
(void)({ const Value t38921 = TX(338); set(c2_19935->v, NM(184), t38921, SITE(24856)); t38921; });
for (Walk t38922(get(G17_21867, NM(210), SITE(24857))); t38922.next();) { const Value t38923 = listOf(t38922.now()); Value ax2_21871 = element(t38923, 0.0); Value ay2_21872 = element(t38923, 1.0); Value bx3_21873 = element(t38923, 2.0); Value by3_21874 = element(t38923, 3.0); Value th2_21875 = element(t38923, 4.0);
{
(void)({ Value t38925 = c2_19935->v; ({ const double t38924 = Jmax(0.6, (num(th2_21875) * z_21868)); set(t38925, NM(189), Value(t38924), SITE(24858)); t38924; }); });
(void)({ const Value t38926 = c2_19935->v; invoke(t38926, NM(186), SITE(24859), nullptr, uint32_t(0)); });
(void)({ const Value t38927 = c2_19935->v; ({ const Value t38928[] = {Value((x02_21869 + (num(ax2_21871) * z_21868))), Value((y03_21870 - (num(ay2_21872) * z_21868)))}; invoke(t38927, NM(193), SITE(24860), t38928, uint32_t(2)); }); });
(void)({ const Value t38929 = c2_19935->v; ({ const Value t38930[] = {Value((x02_21869 + (num(bx3_21873) * z_21868))), Value((y03_21870 - (num(by3_21874) * z_21868)))}; invoke(t38929, NM(192), SITE(24861), t38930, uint32_t(2)); }); });
(void)({ const Value t38931 = c2_19935->v; invoke(t38931, NM(190), SITE(24862), nullptr, uint32_t(0)); });
}
}
}
}
}
} else {
{
(void)({ double t38932 = (num(get(g_21864, NM(122), SITE(24863))) - 0.5); Value t38933 = add(get(g_21864, NM(122), SITE(24864)), Value(0.5)); f2305(Value(t38932), t38933, 0.75, Value(1.75), listed({Value(186.0), Value(46.0), Value(34.0)}), 0.95, PX_19971, TZ2_21794, smear_20036, k_19955, PY_19972, c2_19935, carX_19966, s2_19958, f3_19956, dz_19948, world_19937, yh_19968, H0_19965); });
if (truthy(get(K_21839, NM(292), SITE(24865)))) {
(void)({ double t38934 = (num(get(g_21864, NM(122), SITE(24866))) - 0.12); Value t38935 = add(get(g_21864, NM(122), SITE(24867)), Value(0.12)); f2305(Value(t38934), t38935, 1.86, Value(2.06), listed({Value(255.0), Value(84.0), Value(64.0)}), 1.0, PX_19971, TZ2_21794, smear_20036, k_19955, PY_19972, c2_19935, carX_19966, s2_19958, f3_19956, dz_19948, world_19937, yh_19968, H0_19965); });
}
}
}
}
}
if (truthy(get(K_21839, NM(1493), SITE(24868)))) {
{ double n4_21876 = Jmax(1.0, std::ceil(({ double t38937 = (ia_21807 - num(a2_21795)); (t38937 / num(get(K_21839, NM(1493), SITE(24869)))); })));
for (; less(add(a2_21795, Value(({ double t38938 = n4_21876; (t38938 * num(get(K_21839, NM(1493), SITE(24870)))); }))), Value(ib_21808), 0); (n4_21876 = (n4_21876 + 1.0))) {
(void)({ Value t38941 = add(a2_21795, Value(({ double t38939 = n4_21876; (t38939 * num(get(K_21839, NM(1493), SITE(24871)))); }))); Value t38942 = add(add(a2_21795, Value(({ double t38940 = n4_21876; (t38940 * num(get(K_21839, NM(1493), SITE(24872)))); }))), Value(0.22)); f2305(t38941, t38942, 0.16, Value(0.34), listed({Value(255.0), Value(232.0), Value(180.0)}), 0.95, PX_19971, TZ2_21794, smear_20036, k_19955, PY_19972, c2_19935, carX_19966, s2_19958, f3_19956, dz_19948, world_19937, yh_19968, H0_19965); });
} }
}
if (truthy(get(K_21839, NM(1494), SITE(24873)))) {
{ double n4_21877 = Jmax(0.0, std::ceil((({ double t38944 = (ia_21807 - num(a2_21795)); (t38944 / num(get(K_21839, NM(1494), SITE(24874)))); }) - 0.5)));
for (; less(add(add(a2_21795, Value(({ double t38945 = (n4_21877 + 0.5); (t38945 * num(get(K_21839, NM(1494), SITE(24875)))); }))), Value(4.0)), Value(ib_21808), 0); (n4_21877 = (n4_21877 + 1.0))) {
{
Value X_21878 = add(a2_21795, Value(({ double t38946 = (n4_21877 + 0.5); (t38946 * num(get(K_21839, NM(1494), SITE(24876)))); })));
if (less(add(X_21878, Value(40.0)), b_21796, 1)) {
continue;
}
(void)({ Value t38947 = add(X_21878, Value(3.8)); f2305(X_21878, t38947, 4.4, Value(5.3), listed({Value(70.0), Value(74.0), Value(74.0)}), 0.9, PX_19971, TZ2_21794, smear_20036, k_19955, PY_19972, c2_19935, carX_19966, s2_19958, f3_19956, dz_19948, world_19937, yh_19968, H0_19965); });
(void)({ Value t38948 = add(X_21878, Value(0.3)); Value t38949 = add(X_21878, Value(3.5)); f2305(t38948, t38949, 5.05, Value(5.2), listed({Value(120.0), Value(124.0), Value(124.0)}), 0.5, PX_19971, TZ2_21794, smear_20036, k_19955, PY_19972, c2_19935, carX_19966, s2_19958, f3_19956, dz_19948, world_19937, yh_19968, H0_19965); });
}
} }
}
}
double calm2_21812 = (1.0 / (1.0 + Jpow((num(v_19945->v) / 14.0), 2.0))); double gap3_21813 = 12.0;
(void)({ Value t38952 = c2_19935->v; ({ const Value t38951 = ({ const Value t38950[] = {warm16_21811, Value((0.9 - (0.35 * (1.0 - calm2_21812))))}; call(G.css2_1915, undefined, t38950, uint32_t(2)); }); set(t38952, NM(27), t38951, SITE(24877)); t38951; }); });
(void)({ Value t38955 = c2_19935->v; ({ const Value t38954 = ({ const Value t38953[] = {warm16_21811, Value(((0.16 * calm2_21812) + 0.02))}; call(G.css2_1915, undefined, t38953, uint32_t(2)); }); set(t38955, NM(185), t38954, SITE(24878)); t38954; }); });
{ double X_21879 = (std::ceil((ia_21807 / gap3_21813)) * gap3_21813);
for (; (X_21879 < ib_21808); (void)(X_21879 = (X_21879 + gap3_21813))) {
{
Value x_21880 = f2365(Value(X_21879), Value(TZ2_21794), carX_19966, s2_19958, f3_19956, dz_19948); double y_21881 = f2366(Value((num(add(({ const Value t38957 = world_19937; ({ const Value t38958[] = {Value(X_21879)}; invoke(t38957, NM(42), SITE(24879), t38958, uint32_t(1)); }); }), Value(roof5_21810))) - 0.7)), Value(TZ2_21794), yh_19968, H0_19965, f3_19956, dz_19948); double W9_21882 = ({ double t38960 = (gap3_21813 * num(k_19955->v)); Jmin(t38960, ({ double t38959 = ((2.2 * num(k_19955->v)) * 0.5); (t38959 + ((num(smear_20036->v) * num(k_19955->v)) * 2.2)); })); });
(void)({ Value t38962 = c2_19935->v; ({ const double t38961 = (1.0 / (1.0 + ((W9_21882 / ((9.0 * num(k_19955->v)) / 6.0)) * 0.35))); set(t38962, NM(30), Value(t38961), SITE(24880)); t38961; }); });
(void)({ const Value t38963 = c2_19935->v; ({ const Value t38964[] = {Value((num(x_21880) - (W9_21882 / 2.0))), Value(y_21881), Value(W9_21882), Value(1.4)}; invoke(t38963, NM(46), SITE(24881), t38964, uint32_t(4)); }); });
(void)({ const double t38965 = calm2_21812; set(c2_19935->v, NM(30), Value(t38965), SITE(24882)); t38965; });
Value g_21883 = ({ const Value t38966 = c2_19935->v; ({ const Value t38967[] = {x_21880, Value(y_21881), Value(0.0), x_21880, Value(y_21881), Value((5.6 * num(k_19955->v)))}; invoke(t38966, NM(44), SITE(24883), t38967, uint32_t(6)); }); });
(void)({ const Value t38968 = g_21883; ({ const Value t38969[] = {Value(0.0), ({ const Value t38970[] = {warm16_21811, Value(0.2)}; call(G.css2_1915, undefined, t38970, uint32_t(2)); })}; invoke(t38968, NM(45), SITE(24884), t38969, uint32_t(2)); }); });
(void)({ const Value t38971 = g_21883; ({ const Value t38972[] = {Value(1.0), ({ const Value t38973[] = {warm16_21811, Value(0.0)}; call(G.css2_1915, undefined, t38973, uint32_t(2)); })}; invoke(t38971, NM(45), SITE(24885), t38972, uint32_t(2)); }); });
Value old3_21884 = get(c2_19935->v, NM(27), SITE(24886));
(void)({ const Value t38974 = g_21883; set(c2_19935->v, NM(27), t38974, SITE(24887)); t38974; });
(void)({ const Value t38975 = c2_19935->v; ({ const Value t38976[] = {Value((num(x_21880) - (5.6 * num(k_19955->v)))), Value(y_21881), Value((11.2 * num(k_19955->v))), Value(((roof5_21810 - 0.7) * num(k_19955->v)))}; invoke(t38975, NM(46), SITE(24888), t38976, uint32_t(4)); }); });
(void)({ const Value t38977 = old3_21884; set(c2_19935->v, NM(27), t38977, SITE(24889)); t38977; });
}
} }
(void)({ const double t38978 = 1.0; set(c2_19935->v, NM(30), Value(t38978), SITE(24890)); t38978; });
for (Walk t38979(listed({listed({a2_21795, Value(1.0)}), listed({b_21796, Value((-1.0))})})); t38979.next();) { const Value t38980 = listOf(t38979.now()); Value X_21885 = element(t38980, 0.0); Value d_21886 = element(t38980, 1.0);
if ((less(X_21885, X02_20070->v, 1) && less(X_21885, X12_20071->v, 0))) {
{
Value x_21887 = f2365(X_21885, Value(TZ2_21794), carX_19966, s2_19958, f3_19956, dz_19948); double y_21888 = f2366(({ const Value t38981 = world_19937; ({ const Value t38982[] = {X_21885}; invoke(t38981, NM(42), SITE(24891), t38982, uint32_t(1)); }); }), Value(TZ2_21794), yh_19968, H0_19965, f3_19956, dz_19948);
(void)({ Value t38986 = c2_19935->v; ({ const Value t38985 = ({ const Value t38983[] = {({ const Value t38984[] = {get(L3_19992->v, NM(79), SITE(24892)), get(L3_19992->v, NM(49), SITE(24893)), Value(0.45)}; call(G.mixc2_1916, undefined, t38984, uint32_t(3)); })}; call(G.css2_1915, undefined, t38983, uint32_t(1)); }); set(t38986, NM(27), t38985, SITE(24894)); t38985; }); });
(void)({ const Value t38987 = c2_19935->v; ({ const Value t38988[] = {(less(d_21886, Value(0.0), 1) ? Value((num(x_21887) - (0.9 * num(k_19955->v)))) : x_21887), Value((y_21888 - ((roof5_21810 + 1.6) * num(k_19955->v)))), Value((0.9 * num(k_19955->v))), Value(((roof5_21810 + 1.6) * num(k_19955->v)))}; invoke(t38987, NM(46), SITE(24895), t38988, uint32_t(4)); }); });
}
}
}
return undefined;
}
// course 62566
Value f2361(double u_22326, Value col_22327, double al_22328, double w2_22329, Box* c2_19935, Value XS_22316, Value world_19937, Value q2_22152, Value A4_22303, Value B14_22304, Box* PX_19971, double z_22170, Box* PY_19972, double m3_22171, Box* carX_19966, Box* s2_19958, Box* f3_19956, Box* dz_19948, Box* yh_19968, Box* H0_19965) { Globals& G = *now_; 
(void)({ const Value t40294 = c2_19935->v; invoke(t40294, NM(186), SITE(25687), nullptr, uint32_t(0)); });
bool on13_22330 = false;
for (Walk t40295(XS_22316); t40295.next();) { Value X_22331 = t40295.now();
{
if ((f2359(X_22331, world_19937, q2_22152, A4_22303, B14_22304) > (u_22326 + 0.07))) {
{
(void)({ const Value t40296 = c2_19935->v; const Value t40297 = element(t40296, (on13_22330 ? TX(134) : TX(135))); ({ Arr* t40298 = array(1); spread(t40298, f2360(X_22331, Value(u_22326), PX_19971, z_22170, PY_19972, m3_22171, carX_19966, s2_19958, f3_19956, dz_19948, world_19937, yh_19968, H0_19965)); const Value t40298r = call(t40297, t40296, t40298->a, uint32_t(t40298->n)); keep(t40298); t40298r; }); });
(void)(on13_22330 = true);
}
} else {
(void)(on13_22330 = false);
}
}
}
(void)({ Value t40301 = c2_19935->v; ({ const Value t40300 = ({ const Value t40299[] = {col_22327, Value(al_22328)}; call(G.css2_1915, undefined, t40299, uint32_t(2)); }); set(t40301, NM(185), t40300, SITE(25688)); t40300; }); });
(void)({ const double t40302 = w2_22329; set(c2_19935->v, NM(189), Value(t40302), SITE(25689)); t40302; });
(void)({ const Value t40303 = c2_19935->v; invoke(t40303, NM(190), SITE(25690), nullptr, uint32_t(0)); });
return undefined;
}
// tone3 58362
Value f2386(Value z_22395, Value q2_22396, Box* ground5_20028, Box* L3_19992, Box* airy2_20033, Value st4_19938, Box* here3_19963) { Globals& G = *now_; if (missing(q2_22396)) q2_22396 = ground5_20028->v; 
return ({ const Value t40352[] = {q2_22396, get(L3_19992->v, NM(368), SITE(25714)), Value(f2385(z_22395, airy2_20033, L3_19992, st4_19938, here3_19963))}; call(G.mixc2_1916, undefined, t40352, uint32_t(3)); });
}
Value w2386(const Call& c) { (void)c; Box* ground5_20028 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* L3_19992 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* airy2_20033 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value st4_19938 = c.fn->held_()[3]; Box* here3_19963 = reinterpret_cast<Box*>(c.fn->held_()[4].b); return Value(f2386(c[0], c[1], ground5_20028, L3_19992, airy2_20033, st4_19938, here3_19963)); }
// blocked 58862
bool f2417(Value X_22533, Box* tunnels_20081, Box* stations_20082) { 
for (Walk t40581(tunnels_20081->v); t40581.next();) { Value i_22534 = t40581.now();
if ((less(X_22533, Value((num(get(i_22534, NM(78), SITE(25849))) - 6.0)), 1) && less(X_22533, add(get(i_22534, NM(76), SITE(25850)), Value(6.0)), 0))) {
return true;
}
}
for (Walk t40582(stations_20082->v); t40582.next();) { Value i_22535 = t40582.now();
if ((std::fabs((num(X_22533) - num(get(i_22535, NM(78), SITE(25851))))) < 40.0)) {
return true;
}
}
return false;
}
Value w2417(const Call& c) { (void)c; Box* tunnels_20081 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stations_20082 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2417(c[0], tunnels_20081, stations_20082)); }
// inCut 58870
bool f2419(double X_22539, Value cuts2_20087) { 
for (Walk t40586(cuts2_20087); t40586.next();) { Value q2_22540 = t40586.now();
if (((X_22539 > (num(get(q2_22540, NM(134), SITE(25862))) - 4.0)) && less(Value(X_22539), add(get(q2_22540, NM(135), SITE(25863)), Value(4.0)), 0))) {
return true;
}
}
return false;
}
// function 61430
Value w2461(const Call& c) { (void)c;   const double M7_20072 = num(c.fn->held_()[0]); Box* X02_20070 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_20069 = num(c.fn->held_()[2]); const Value A3_20075 = c.fn->held_()[3]; Box* PX_19971 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PY_19972 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value P16_20073 = c.fn->held_()[6]; Box* c2_19935 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* right_19970 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* bot_19969 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_19936 = c.fn->held_()[10]; Box* carX_19966 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* s2_19958 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* f3_19956 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* dz_19948 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* yh_19968 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* H0_19965 = reinterpret_cast<Box*>(c.fn->held_()[16].b);   
{ double i_22764 = 0.0;
for (; (i_22764 <= M7_20072); (i_22764 = (i_22764 + 1.0))) {
{
double X_22765 = num(add(X02_20070->v, Value((i_22764 * dX_20069)))); Value z_22766 = add(element(A3_20075, i_22764), Value(4.6)); Value x_22767 = f2365(Value(X_22765), z_22766, carX_19966, s2_19958, f3_19956, dz_19948); double y_22768 = f2366(element(P16_20073, i_22764), z_22766, yh_19968, H0_19965, f3_19956, dz_19948);
if (truthy(i_22764)) { (void)({ const Value t40722 = c2_19935->v; ({ const Value t40723[] = {x_22767, Value(y_22768)}; invoke(t40722, NM(192), SITE(25935), t40723, uint32_t(2)); }); });
 } else { (void)({ const Value t40724 = c2_19935->v; ({ const Value t40725[] = {x_22767, Value(y_22768)}; invoke(t40724, NM(193), SITE(25936), t40725, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t40726 = c2_19935->v; ({ const Value t40727[] = {add(right_19970->v, Value(20.0)), add(bot_19969->v, Value(2.0))}; invoke(t40726, NM(192), SITE(25937), t40727, uint32_t(2)); }); });
(void)({ const Value t40728 = c2_19935->v; ({ const Value t40729[] = {Value((num(get(box10_19936, NM(7), SITE(25938))) - 20.0)), add(bot_19969->v, Value(2.0))}; invoke(t40728, NM(192), SITE(25939), t40729, uint32_t(2)); }); });
(void)({ const Value t40730 = c2_19935->v; invoke(t40730, NM(191), SITE(25940), nullptr, uint32_t(0)); });
return undefined;
}
// free4 62787
Value f2497(double l2_22961, double t_22962, Value r_22963, double b2_22964, Value ax2_22918, double ay2_22919) { Globals& G = *now_; 
return ({ const Value t41161[] = {Value(((({ double t41162 = ((l2_22961 - num(ax2_22918)) - 4.0); Jmax(Jmax(Jmax(t41162, ((num(ax2_22918) - 4.0) - num(r_22963))), ((t_22962 - ay2_22919) + 1.0)), ((ay2_22919 - 8.0) - b2_22964)); }) - 0.5) / 6.0))}; call(G.clamp4_256, undefined, t41161, uint32_t(1)); });
}
// function 62822
Value w2506(const Call& c) { (void)c;   const Value x_22886 = c.fn->held_()[0]; const double a2_22891 = num(c.fn->held_()[1]); const Value b_22892 = c.fn->held_()[2]; const Value w_22888 = c.fn->held_()[3];  Value q2_22989 = c[0]; 
return ({ Value t41184 = f2488(get(q2_22989, NM(78), SITE(26348)), x_22886, a2_22891, b_22892, w_22888); add(t41184, get(q2_22989, NM(1545), SITE(26349))); });
}
// function 66216
Value w2567(const Call& c) { (void)c;     Value q2_23392 = c[0]; 
return Value((truthy(get(q2_23392, NM(369), SITE(26930))) ? 1.0 : 0.0));
}
// function 67697
Value w2606(const Call& c) { Globals& G = *now_; (void)c;   const Value w_23633 = c.fn->held_()[0]; const double bare6_23630 = num(c.fn->held_()[1]);  Value v_23634 = c[0]; Value i_23635 = c[1]; 
return ({ const Value t42601[] = {v_23634, element(w_23633, i_23635), Value(bare6_23630)}; call(G.mix3_257, undefined, t42601, uint32_t(3)); });
}
// function 68193
Value w2661(const Call& c) { Globals& G = *now_; (void)c;   const Value x_24034 = c.fn->held_()[0]; const Value y_24035 = c.fn->held_()[1]; const double m3_24025 = num(c.fn->held_()[2]); const Value z_24018 = c.fn->held_()[3]; const Value r_24030 = c.fn->held_()[4];  Value K2_24043 = c[0]; 
return f140(K2_24043, made(SHAPE(38), {x_24034, y_24035, Value(m3_24025), ({ const Value t43282[] = {K2_24043, z_24018}; call(G.near23_2115, undefined, t43282, uint32_t(2)); }), ({ const Value t43283 = K2_24043; ({ const Value t43284[] = {({ const Value t43285 = K2_24043; ({ const Value t43286[] = {get(K2_24043, NM(49), SITE(27649)), get(get(K2_24043, NM(198), SITE(27650)), NM(308), SITE(27651)), ({ const Value t43287 = K2_24043; ({ const Value t43288[] = {z_24018}; invoke(t43287, NM(324), SITE(27652), t43288, uint32_t(1)); }); })}; invoke(t43285, NM(269), SITE(27653), t43286, uint32_t(3)); }); }), Value(0.6)}; invoke(t43283, NM(268), SITE(27654), t43284, uint32_t(2)); }); }), r_24030}), undefined);
}
// stripFronts 68280
Value f2669(Value K_24078) { Globals& G = *now_; 
Value L3_24079 = get(K_24078, NM(198), SITE(27715)); Value d_24080 = get(L3_24079, NM(230), SITE(27716));
(void)({ const Value t43384[] = {K_24078, TX(39), Value(60.0), Value(24.0), Value(1860.0), Value(function(w2670, "", 7, {L3_24079, d_24080}, 2))}; call(G.cells2_2282, undefined, t43384, uint32_t(6)); });
(void)f174(K_24078, made(SHAPE(454), {Value(53.4), Value(8.5), Value(102.0), Value(6.0), Value(0.8), Value(41.0), Value(3.0), Value(true), Value(function(w2677, "has", 1, {}, 2)), ({ const Value t43385[] = {Value(true)}; call(G.palmRow_2279, undefined, t43385, uint32_t(1)); })}));
return undefined;
}
// rider5 73701
Value f2743(Value P16_24556, double roll4_24557, Value o_24558, Value tint4_24559, Value load_24560) { 

(void)f2744(M_PI, ({ const Value t44534[] = {get(o_24558, NM(107), SITE(28424))}; call(tint4_24559, undefined, t44534, uint32_t(1)); }), roll4_24557, P16_24556, tint4_24559);
(void)({ Value t44536; t44536 = ({ const Value t44537 = load_24560; if (t44537.none()) goto L44535; ({ const Value t44538[] = {P16_24556}; call(t44537, undefined, t44538, uint32_t(1)); }); }); L44535: t44536; });
(void)({ const Value t44539 = P16_24556; ({ const Value t44540[] = {listed({listed({Value((-0.34)), Value(0.96)}), listed({Value((-0.2)), Value(1.42)}), listed({Value((-0.04)), Value(1.52)}), listed({Value(0.12), Value(1.46)}), listed({Value(0.1), Value(1.3)}), listed({Value((-0.04)), Value(0.98)})}), ({ const Value t44541[] = {get(o_24558, NM(101), SITE(28425))}; call(tint4_24559, undefined, t44541, uint32_t(1)); })}; invoke(t44539, NM(280), SITE(28426), t44540, uint32_t(2)); }); });
(void)f2744(0.0, ({ const Value t44542[] = {get(o_24558, NM(107), SITE(28427))}; call(tint4_24559, undefined, t44542, uint32_t(1)); }), roll4_24557, P16_24556, tint4_24559);
(void)({ const Value t44543 = P16_24556; ({ const Value t44544[] = {listed({listed({listed({Value(0.05), Value(1.4)}), listed({Value(0.2), Value(1.14)}), listed({Value(0.45), Value(1.08)})})}), ({ const Value t44545[] = {get(o_24558, NM(101), SITE(28428))}; call(tint4_24559, undefined, t44545, uint32_t(1)); }), Value((0.09 * num(get(P16_24556, NM(270), SITE(28429)))))}; invoke(t44543, NM(281), SITE(28430), t44544, uint32_t(3)); }); });
(void)({ const Value t44546 = P16_24556; ({ const Value t44547[] = {Value(0.13), Value(1.63), Value(0.115), ({ const Value t44548[] = {get(o_24558, NM(99), SITE(28431))}; call(tint4_24559, undefined, t44548, uint32_t(1)); })}; invoke(t44546, NM(267), SITE(28432), t44547, uint32_t(4)); }); });
(void)({ const Value t44549 = P16_24556; ({ const Value t44550[] = {listed({listed({Value(0.02), Value(1.62)}), listed({Value(0.03), Value(1.74)}), listed({Value(0.13), Value(1.77)}), listed({Value(0.23), Value(1.71)}), listed({Value(0.13), Value(1.68)})}), ({ const Value t44551[] = {({ const Value t44552 = get(o_24558, NM(169), SITE(28433)); truthy(t44552) ? t44552 : TX(2063); })}; call(tint4_24559, undefined, t44551, uint32_t(1)); }), Value(false)}; invoke(t44549, NM(280), SITE(28434), t44550, uint32_t(3)); }); });
return undefined;
}
// function 76462
Value w2842(const Call& c) { (void)c;   const Value w_25265 = c.fn->held_()[0];  Value a2_25301 = c[0]; 
return listed({listed({Value((num(a2_25301) * num(w_25265))), Value(0.1)}), listed({Value((num(a2_25301) * num(w_25265))), Value(2.7)})});
}
// function 77394
Value w2903(const Call& c) { (void)c;   const Value c2_25727 = c.fn->held_()[0];  Value p_25756 = c[0]; Value i_25757 = c[1]; 
return ({ const Value t47040 = c2_25727; const Value t47041 = element(t47040, (truthy(i_25757) ? TX(134) : TX(135))); ({ const Value t47042[] = {element(p_25756, 0.0), element(p_25756, 1.0)}; call(t47041, t47040, t47042, uint32_t(2)); }); });
}
// over10 77413
Value f2906(Value K_25765, Value n3_25766, Value z_25767, Value i0_25768, Value N8_25769, Value x02_25770, Value dx_25771, Value SP_25772, Value Y_25773) { Globals& G = *now_; 
Value A3_25774 = ({ Value t47049 = get(K_25765, NM(405), SITE(29941)); element(t47049, get(K_25765, NM(406), SITE(29942))); }); Value B13_25775 = ({ Value t47050 = get(K_25765, NM(405), SITE(29943)); element(t47050, get(K_25765, NM(408), SITE(29944))); });
if (truthy(({ const Value t47052 = ({ const Value t47051 = f2907(TX(2083), A3_25774, B13_25775); !truthy(t47051) ? t47051 : element(G.PLOT_2566, z_25767); }); !truthy(t47052) ? t47052 : Value(less(z_25767, Value(900.0), 2)); }))) {
(void)f2852(K_25765, n3_25766, z_25767, i0_25768, N8_25769, x02_25770, dx_25771, SP_25772, Y_25773);
}
if (truthy(({ const Value t47053 = f2907(TX(2084), A3_25774, B13_25775); !truthy(t47053) ? t47053 : element(G.RISE_2570, z_25767); }))) {
(void)f2872(K_25765, n3_25766, z_25767, i0_25768, N8_25769, x02_25770, dx_25771, SP_25772, Y_25773);
}
if (truthy(element(G.KARST_2567, z_25767))) {
{
if (truthy(f2907(TX(2085), A3_25774, B13_25775))) {
(void)f2868(K_25765, n3_25766, z_25767, i0_25768, N8_25769, x02_25770, dx_25771, SP_25772, Y_25773, false, undefined);
}
if (truthy(({ const Value t47054 = f2907(TX(2086), A3_25774, B13_25775); !truthy(t47054) ? t47054 : Value(less(z_25767, Value(1000.0), 1)); }))) {
(void)f2868(K_25765, n3_25766, z_25767, i0_25768, N8_25769, x02_25770, dx_25771, SP_25772, Y_25773, true, undefined);
}
}
}
if (truthy(({ const Value t47055 = element(G.STACKS_2569, z_25767); !truthy(t47055) ? t47055 : f2907(TX(2087), A3_25774, B13_25775); }))) {
(void)f2868(K_25765, n3_25766, z_25767, i0_25768, N8_25769, x02_25770, dx_25771, SP_25772, Y_25773, true, Value(true));
}
if ((equal(z_25767, Value(260.0)) && (less(({ Value t47057; t47057 = ({ const Value t47058 = get(A3_25774, NM(453), SITE(29945)); if (t47058.none()) goto L47056; get(t47058, NM(454), SITE(29946)); }); L47056: t47057; }), Value(1.0), 1) || less(({ Value t47060; t47060 = ({ const Value t47061 = get(B13_25775, NM(453), SITE(29947)); if (t47061.none()) goto L47059; get(t47061, NM(454), SITE(29948)); }); L47059: t47060; }), Value(1.0), 1)))) {
(void)f2881(K_25765);
}
if (truthy(({ const bool t47062 = (equal(z_25767, Value(95.0)) || equal(z_25767, Value(68.0))); !t47062 ? Value(t47062) : f2907(TX(2086), A3_25774, B13_25775); }))) {
(void)f2899(K_25765, z_25767, i0_25768, N8_25769, x02_25770, dx_25771, SP_25772, Y_25773, undefined);
}
if (truthy(({ const bool t47063 = ((equal(z_25767, Value(150.0)) || equal(z_25767, Value(95.0))) || equal(z_25767, Value(68.0))); !t47063 ? Value(t47063) : f2907(TX(2088), A3_25774, B13_25775); }))) {
(void)f2885(K_25765, z_25767, i0_25768, N8_25769, x02_25770, dx_25771, SP_25772, Y_25773);
}
if (truthy(({ const Value t47064 = f2907(TX(2089), A3_25774, B13_25775); !truthy(t47064) ? t47064 : Value(((equal(z_25767, Value(3600.0)) || equal(z_25767, Value(1800.0))) || equal(z_25767, Value(480.0)))); }))) {
(void)f2896(K_25765, n3_25766, z_25767, i0_25768, N8_25769, x02_25770, dx_25771, SP_25772, Y_25773, less(z_25767, Value(1000.0), 1));
}
if (truthy(({ const bool t47065 = equal(z_25767, Value(260.0)); !t47065 ? Value(t47065) : f2907(TX(2090), A3_25774, B13_25775); }))) {
{
const Value t47066 = K_25765; needObject(t47066); Value c2_25778 = get(t47066, NM(167), SITE(29949)); Value css12_25779 = get(t47066, NM(268), SITE(29950)); Value L3_25780 = get(t47066, NM(198), SITE(29951)); double m3_25781 = ({ Value t47067 = get(K_25765, NM(208), SITE(29952)); (num(t47067) / num(add(z_25767, get(K_25765, NM(319), SITE(29953))))); });
(void)f2910(0.3, c2_25778, N8_25769, i0_25768, dx_25771, x02_25770, SP_25772, Y_25773, m3_25781, K_25765);
(void)({ const Value t47073 = ({ const Value t47068[] = {({ const Value t47069 = K_25765; ({ const Value t47070[] = {z_25767, ({ const Value t47071 = L3_25780; ({ const Value t47072[] = {listed({Value(150.0), Value(142.0), Value(116.0)})}; invoke(t47071, NM(302), SITE(29954), t47072, uint32_t(1)); }); })}; invoke(t47069, NM(318), SITE(29955), t47070, uint32_t(2)); }); }), Value(0.95)}; call(css12_25779, undefined, t47068, uint32_t(2)); }); set(c2_25778, NM(185), t47073, SITE(29956)); t47073; });
(void)({ const double t47074 = (1.8 * m3_25781); set(c2_25778, NM(189), Value(t47074), SITE(29957)); t47074; });
(void)({ const Value t47075 = c2_25778; invoke(t47075, NM(190), SITE(29958), nullptr, uint32_t(0)); });
(void)f2910(1.25, c2_25778, N8_25769, i0_25768, dx_25771, x02_25770, SP_25772, Y_25773, m3_25781, K_25765);
(void)({ const Value t47079 = ({ const Value t47076[] = {({ const Value t47077 = K_25765; ({ const Value t47078[] = {get(K_25765, NM(49), SITE(29959)), get(L3_25780, NM(308), SITE(29960)), Value(0.3)}; invoke(t47077, NM(269), SITE(29961), t47078, uint32_t(3)); }); }), Value(0.7)}; call(css12_25779, undefined, t47076, uint32_t(2)); }); set(c2_25778, NM(185), t47079, SITE(29962)); t47079; });
(void)({ const double t47080 = 0.8; set(c2_25778, NM(189), Value(t47080), SITE(29963)); t47080; });
(void)({ const Value t47081 = c2_25778; invoke(t47081, NM(190), SITE(29964), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2906(const Call& c) { (void)c;  return Value(f2906(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// h4 79361
Value f2944(double X_26133, Value dx_26117, Value i0_26114, Value N8_26115, Value Y_26119) { Globals& G = *now_; 
Value u_26134 = ({ const Value t47979[] = {Value(((X_26133 / num(dx_26117)) - num(i0_26114))), Value(0.0), Value((num(N8_26115) - 1.001))}; call(G.clamp4_256, undefined, t47979, uint32_t(3)); }); double j_26135 = double(i32(num(u_26134)) | i32(0.0));
return ({ const Value t47980[] = {element(Y_26119, j_26135), element(Y_26119, (j_26135 + 1.0)), Value((num(u_26134) - j_26135))}; call(G.mix3_257, undefined, t47980, uint32_t(3)); });
}
// function 87228
Value w3082(const Call& c) { (void)c;   const Value world_27405 = c.fn->held_()[0];  Value q2_27426 = c[0]; 
return ({ const Value t50515 = world_27405; ({ const Value t50516[] = {q2_27426}; invoke(t50515, NM(42), SITE(31914), t50516, uint32_t(1)); }); });
}
// function 87324
Value w3092(const Call& c) { (void)c;   const double y_27513 = num(c.fn->held_()[0]);  Value x_27514 = c[0]; 
return listed({listed({x_27514, Value(y_27513)}), listed({x_27514, Value((y_27513 + 2.9))})});
}
// function 87786
Value w3109(const Call& c) { (void)c;   const Value c2_27648 = c.fn->held_()[0];   
return ({ const Value t51098 = c2_27648; invoke(t51098, NM(188), SITE(32197), nullptr, uint32_t(0)); });
}
// function 87927
Value w3117(const Call& c) { (void)c;   const double a2_27791 = num(c.fn->held_()[0]); const double b_27792 = num(c.fn->held_()[1]);  const Value t51378 = listOf(c[0]); Value x_27797 = element(t51378, 0.0); Value y_27798 = element(t51378, 1.0); 
return listed({Value(Jmin(num(x_27797), (a2_27791 + b_27792))), y_27798});
}
// park2 89815
Value f3140(Value K_28005, Value b_28006) { Globals& G = *now_; 
Value sd_28007 = get(get(K_28005, NM(157), SITE(32573)), NM(144), SITE(32574)); double X02_28008 = (num(b_28006) * G.BLOCK_2896); Value mat5_28010 = ({ const Value t51947[] = {K_28005}; call(G.near6_2529, undefined, t51947, uint32_t(1)); });
(void)({ const Value t51948[] = {K_28005, TX(2184), Value(((X02_28008 + 40.0) + (60.0 * num(f3141(1.0, sd_28007, b_28006))))), Value(90.0), Value(double(i32(num(add(sd_28007, b_28006))) & i32(4095.0)))}; call(G.small7_2905, undefined, t51948, uint32_t(5)); });
if (truthy(({ const Value t51950 = ({ const Value t51949[] = {K_28005}; call(G.fair2_2906, undefined, t51949, uint32_t(1)); }); !truthy(t51950) ? t51950 : Value(less(get(get(K_28005, NM(158), SITE(32575)), NM(142), SITE(32576)), Value(17.0), 1)); }))) {
{
(void)({ const Value t51951[] = {K_28005, TX(2185), Value(((X02_28008 + 24.0) + (20.0 * num(f3141(2.0, sd_28007, b_28006))))), Value(96.0), Value(double(i32(num(add(sd_28007, Value((num(b_28006) * 3.0))))) & i32(4095.0)))}; call(G.small7_2905, undefined, t51951, uint32_t(5)); });
(void)({ const Value t51952[] = {K_28005, TX(2185), Value(((X02_28008 + 104.0) + (16.0 * num(f3141(3.0, sd_28007, b_28006))))), Value(98.0), Value(double(i32(num(add(sd_28007, Value((num(b_28006) * 5.0))))) & i32(4095.0)))}; call(G.small7_2905, undefined, t51952, uint32_t(5)); });
(void)({ const Value t51953[] = {K_28005, TX(2186), Value(((X02_28008 + 72.0) + (8.0 * num(f3141(4.0, sd_28007, b_28006))))), Value(84.0), Value(double(i32(num(add(sd_28007, Value((num(b_28006) * 7.0))))) & i32(4095.0)))}; call(G.small7_2905, undefined, t51953, uint32_t(5)); });
}
}
double z_28011 = 63.0; double m3_28012 = ({ Value t51954 = get(K_28005, NM(208), SITE(32577)); (num(t51954) / num(add(Value(z_28011), get(K_28005, NM(319), SITE(32578))))); }); Value P16_28013 = ({ const Value t51955[] = {K_28005, ({ const Value t51956 = K_28005; ({ const Value t51957[] = {Value(X02_28008), Value(z_28011)}; invoke(t51956, NM(328), SITE(32579), t51957, uint32_t(2)); }); }), add(({ const Value t51958 = K_28005; ({ const Value t51959[] = {({ const Value t51960 = get(K_28005, NM(157), SITE(32580)); ({ const Value t51961[] = {Value((X02_28008 + 72.0))}; invoke(t51960, NM(42), SITE(32581), t51961, uint32_t(1)); }); }), Value(z_28011)}; invoke(t51958, NM(329), SITE(32582), t51959, uint32_t(2)); }); }), Value(1.0)), Value(m3_28012), ({ const Value t51962 = K_28005; ({ const Value t51963[] = {get(K_28005, NM(49), SITE(32583)), Value(0.6)}; invoke(t51962, NM(268), SITE(32584), t51963, uint32_t(2)); }); })}; call(G.pen5_2532, undefined, t51955, uint32_t(5)); });
(void)({ const double t51964 = 0.9; set(get(K_28005, NM(167), SITE(32585)), NM(189), Value(t51964), SITE(32586)); t51964; });
double n3_28014 = 24.0; Value l_28015 = Value(array()); Value u_28016 = Value(array());
{ double e_28018 = 0.0;
for (; (e_28018 <= n3_28014); (e_28018 = (e_28018 + 1.0))) {
{
double x_28019 = (4.0 + (({ double t51966 = (G.BLOCK_2896 - 8.0); (t51966 * e_28018); }) / n3_28014));
(void)({ const Value t51967 = l_28015; ({ const Value t51968[] = {listed({Value(x_28019), Value((0.75 + (0.12 * std::sin((e_28018 * 1.7)))))})}; invoke(t51967, NM(2), SITE(32587), t51968, uint32_t(1)); }); });
(void)({ const Value t51969 = u_28016; ({ const Value t51970[] = {listed({Value(x_28019), Value(0.0)})}; invoke(t51969, NM(2), SITE(32588), t51970, uint32_t(1)); }); });
}
} }
(void)({ const Value t51971 = P16_28013; ({ const Value t51972[] = {({ Arr* t51973 = array(2); spread(t51973, l_28015); spread(t51973, ({ const Value t51974 = u_28016; invoke(t51974, NM(228), SITE(32589), nullptr, uint32_t(0)); })); Value{t51973}; }), ({ const Value t51975[] = {listed({Value(232.0), Value(214.0), Value(186.0)})}; call(mat5_28010, undefined, t51975, uint32_t(1)); })}; invoke(t51971, NM(280), SITE(32590), t51972, uint32_t(2)); }); });
(void)({ const Value t51976 = P16_28013; ({ const Value t51977[] = {listed({l_28015}), ({ const Value t51978[] = {listed({Value(242.0), Value(236.0), Value(222.0)})}; call(mat5_28010, undefined, t51978, uint32_t(1)); }), Value(1.4)}; invoke(t51976, NM(281), SITE(32591), t51977, uint32_t(3)); }); });
{ double e_28020 = 0.0;
for (; (e_28020 < 19.0); (e_28020 = (e_28020 + 1.0))) {
{
double x_28021 = (6.0 + (134.0 * num(({ const Value t51980[] = {sd_28007, b_28006, Value((e_28020 + 9.0))}; call(G.hash_260, undefined, t51980, uint32_t(3)); })))); Value k_28022 = ({ const Value t51981[] = {sd_28007, b_28006, Value((e_28020 + 30.0))}; call(G.hash_260, undefined, t51981, uint32_t(3)); });
(void)({ double t51983 = (less(k_28022, Value(0.16), 0) ? 2.6 : (8.0 + (6.0 * num(k_28022)))); double t51984 = double(i32(num(add(Value((e_28020 * 5.0)), b_28006))) & i32(1023.0)); Value t51985 = ({ const Value t51982[] = {G.LEAF3_2893}; call(mat5_28010, undefined, t51982, uint32_t(1)); }); f3062(K_28005, P16_28013, Value(x_28021), Value(t51983), Value(t51984), t51985, (less(k_28022, Value(0.16), 0) ? TX(2187) : (less(k_28022, Value(0.7), 0) ? TX(2140) : TX(2141)))); });
}
} }
if (truthy(({ const Value t51986[] = {K_28005}; call(G.fair2_2906, undefined, t51986, uint32_t(1)); }))) {
{ double e_28023 = 0.0;
for (; (e_28023 < 14.0); (e_28023 = (e_28023 + 1.0))) {
{
double a2_28024 = ((X02_28008 + 8.0) + (128.0 * num(({ const Value t51988[] = {sd_28007, b_28006, Value((e_28023 + 50.0))}; call(G.hash_260, undefined, t51988, uint32_t(3)); })))); double v_28025 = (Jmod(({ double t51991 = ({ Value t51990 = get(K_28005, NM(161), SITE(32592)); (num(t51990) * num(add(Value(1.0), ({ const Value t51989[] = {Value(e_28023), b_28006}; call(G.hash_260, undefined, t51989, uint32_t(2)); })))); }); (t51991 + (40.0 * e_28023)); }), 60.0) - 30.0); double go4_28026 = Jmod(e_28023, 3.0);
(void)({ const Value t51992 = K_28005; ({ const Value t51993[] = {Value((a2_28024 + (truthy(go4_28026) ? (v_28025 * (truthy(double(i32(e_28023) & i32(1.0))) ? 1.0 : (-1.0))) : 0.0))), Value(60.5), ({ Obj* t51994 = object(6); copyInto(t51994, ({ const Value t51995 = K_28005; ({ const Value t51996[] = {Value(double(i32(({ double t51997 = (num(b_28006) * 9.0); (t51997 + e_28023); })) & i32(4095.0)))}; invoke(t51995, NM(384), SITE(32593), t51996, uint32_t(1)); }); })); t51994->put(NM(152), Value((truthy(double(i32(e_28023) & i32(1.0))) ? 1.0 : (-1.0)))); t51994->put(NM(149), (truthy(go4_28026) ? Value(({ Value t51998 = get(K_28005, NM(161), SITE(32594)); (num(t51998) * (4.0 + Jmod(e_28023, 3.0))); })) : ({ 0.0; undefined; }))); t51994->put(NM(151), (truthy(go4_28026) ? ({ 0.0; undefined; }) : TX(1214))); t51994->put(NM(722), (truthy(go4_28026) ? ({ 0.0; undefined; }) : TX(1392))); t51994->put(NM(113), Value(((Jmod(e_28023, 4.0) == 0.0) ? 2.0 : 0.0))); Value{t51994}; })}; invoke(t51992, NM(164), SITE(32595), t51993, uint32_t(3)); }); });
}
} }
}
(void)({ const Value t51999 = P16_28013; ({ const Value t52000[] = {listed({listed({listed({Value(60.0), Value(0.0)}), listed({Value(60.0), Value(2.5)}), listed({Value(63.0), Value(2.5)}), listed({Value(63.0), Value(0.0)})}), listed({listed({Value(65.0), Value(0.0)}), listed({Value(65.0), Value(1.7)}), listed({Value(68.0), Value(1.7)}), listed({Value(68.0), Value(0.0)})})}), ({ const Value t52001[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_28010, undefined, t52001, uint32_t(1)); }), Value(1.6)}; invoke(t51999, NM(281), SITE(32596), t52000, uint32_t(3)); }); });
(void)({ const Value t52002 = P16_28013; ({ const Value t52003[] = {listed({listed({listed({Value(92.0), Value(0.0)}), listed({Value(92.0), Value(2.3)}), listed({Value(92.5), Value(2.3)})})}), ({ const Value t52004[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(mat5_28010, undefined, t52004, uint32_t(1)); }), Value(1.4)}; invoke(t52002, NM(281), SITE(32597), t52003, uint32_t(3)); }); });
(void)({ const Value t52005 = P16_28013; ({ const Value t52006[] = {Value(96.0), Value(0.9), Value(2.2), Value(1.5), ({ const Value t52007[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_28010, undefined, t52007, uint32_t(1)); })}; invoke(t52005, NM(84), SITE(32598), t52006, uint32_t(5)); }); });
(void)({ const Value t52008 = P16_28013; ({ const Value t52009[] = {listed({listed({listed({Value(97.1), Value(0.0)}), listed({Value(97.1), Value(0.9)})})}), get(P16_28013, NM(274), SITE(32599)), Value(1.2)}; invoke(t52008, NM(281), SITE(32600), t52009, uint32_t(3)); }); });
(void)({ const Value t52010 = P16_28013; ({ const Value t52011[] = {TX(2188), Value(97.1), Value(1.35), Value(0.7)}; invoke(t52010, NM(39), SITE(32601), t52011, uint32_t(4)); }); });
return undefined;
}
// function 93071
Value w3230(const Call& c) { (void)c;     Value v_28701 = c[0]; 
return Value((num(v_28701) * 0.55));
}
// function 93207
Value w3243(const Call& c) { (void)c;   const Value q2_28768 = c.fn->held_()[0];  Value e_28773 = c[0]; 
return listed({listed({e_28773, Value((num(element(q2_28768, 2.0)) - 0.13))}), listed({e_28773, add(element(q2_28768, 2.0), Value(0.65))})});
}
// table8 93348
Value f3271(Value K_28848, Value Q6_28849, double X_28850, double z_28851, bool taken_28852) { Globals& G = *now_; 
if (truthy(get(K_28848, NM(1634), SITE(33900)))) {
return undefined;
}
double m3_28853 = ({ Value t53907 = get(K_28848, NM(208), SITE(33901)); (num(t53907) / num(add(Value(z_28851), get(K_28848, NM(319), SITE(33902))))); }); Value P16_28854 = ({ const Value t53908[] = {K_28848, ({ const Value t53909 = K_28848; ({ const Value t53910[] = {Value(X_28850), Value(z_28851)}; invoke(t53909, NM(328), SITE(33903), t53910, uint32_t(2)); }); }), ({ const Value t53911 = K_28848; ({ const Value t53912[] = {add(({ const Value t53913 = Q6_28849; ({ const Value t53914[] = {Value(X_28850)}; invoke(t53913, NM(397), SITE(33904), t53914, uint32_t(1)); }); }), Value(0.3)), Value(z_28851)}; invoke(t53911, NM(329), SITE(33905), t53912, uint32_t(2)); }); }), Value(m3_28853), ({ const Value t53915 = K_28848; ({ const Value t53916[] = {get(K_28848, NM(49), SITE(33906)), Value(0.6)}; invoke(t53915, NM(268), SITE(33907), t53916, uint32_t(2)); }); })}; call(G.pen5_2532, undefined, t53908, uint32_t(5)); });
(void)({ const double t53917 = 0.8; set(get(K_28848, NM(167), SITE(33908)), NM(189), Value(t53917), SITE(33909)); t53917; });
for (Walk t53918(listed({Value((-1.0)), Value(1.0)})); t53918.next();) { Value s2_28857 = t53918.now();
(void)({ const Value t53919 = P16_28854; ({ const Value t53920[] = {listed({listed({listed({Value((num(s2_28857) * 0.75)), Value(0.0)}), listed({Value((num(s2_28857) * 0.75)), Value(0.46)}), listed({Value((num(s2_28857) * 1.02)), Value(0.46)}), listed({Value((num(s2_28857) * 1.06)), Value(0.95)})})}), f3272(listed({Value(170.0), Value(150.0), Value(120.0)}), K_28848), Value(Jmax(1.0, (0.06 * m3_28853)))}; invoke(t53919, NM(281), SITE(33910), t53920, uint32_t(3)); }); });
}
if (taken_28852) {
{
double id_28858 = std::floor((num(({ const Value t53921[] = {Value(double(i32((X_28850 * 10.0)) | i32(0.0))), Value(5.0)}; call(G.hash_260, undefined, t53921, uint32_t(2)); })) * 1000000.0));
(void)f3220(K_28848, Value((X_28850 - 0.8)), Value(z_28851), ({ Obj* t53922 = object(5); copyInto(t53922, f3217(Value(id_28858))); t53922->put(NM(151), element(listed({TX(1358), TX(1359), TX(1514)}), Jmod(id_28858, 3.0))); t53922->put(NM(152), Value(1.0)); t53922->put(NM(173), Value(0.0)); t53922->put(NM(50), Value(id_28858)); Value{t53922}; }), -0.0);
if (truthy(Jmod(id_28858, 4.0))) {
(void)f3220(K_28848, Value((X_28850 + 0.8)), Value(z_28851), ({ Obj* t53923 = object(5); copyInto(t53923, f3217(Value((id_28858 + 3.0)))); t53923->put(NM(151), element(listed({TX(1359), TX(1358)}), Jmod(id_28858, 2.0))); t53923->put(NM(152), Value((-1.0))); t53923->put(NM(173), Value(0.0)); t53923->put(NM(50), Value((id_28858 + 2.0))); Value{t53923}; }), 0.0);
}
}
}
(void)({ const Value t53924 = P16_28854; ({ const Value t53925[] = {Value((-0.42)), Value(0.7), Value(0.84), Value(0.06), f3272(listed({Value(206.0), Value(196.0), Value(176.0)}), K_28848), Value(true)}; invoke(t53924, NM(84), SITE(33911), t53925, uint32_t(6)); }); });
(void)({ const Value t53926 = P16_28854; ({ const Value t53927[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.7)})})}), f3272(listed({Value(120.0), Value(126.0), Value(130.0)}), K_28848), Value(Jmax(1.0, (0.07 * m3_28853)))}; invoke(t53926, NM(281), SITE(33912), t53927, uint32_t(3)); }); });
return undefined;
}
// fb2 94582
double f3404(double k_29701, double x_29702, double y_29703, Value sd_29694) { Globals& G = *now_; 
double v_29704 = 0.0; double a2_29705 = 0.55;
{ double o_29706 = 0.0;
for (; (o_29706 < 4.0); (o_29706 = (o_29706 + 1.0))) {
{
double q3_29707 = Jpow(2.0, o_29706); double u_29708 = ((std::cos(x_29702) * 2.1) * q3_29707); double z_29709 = ((std::sin(x_29702) * 2.1) * q3_29707);
(void)(v_29704 = ({ double t55979 = v_29704; (t55979 + (({ double t55978 = a2_29705; (t55978 * num(({ Value t55977 = ({ const Value t55975[] = {sd_29694, Value((k_29701 + o_29706)), Value(((u_29708 * 1.7) + ((y_29703 * 2.3) * q3_29707)))}; call(G.noise_261, undefined, t55975, uint32_t(3)); }); add(t55977, ({ const Value t55976[] = {sd_29694, Value(((k_29701 + o_29706) + 9.0)), Value((((z_29709 * 1.9) - ((y_29703 * 1.7) * q3_29707)) + 40.0))}; call(G.noise_261, undefined, t55976, uint32_t(3)); })); }))); }) * 0.7)); }));
(void)(a2_29705 = (a2_29705 * 0.5));
}
} }
return v_29704;
}
// guests 94677
Value f3409(Value E2_29772, double view10_29773, Value turn6_29774, double big4_29775) { Globals& G = *now_; 
const Value t56029 = E2_29772; needObject(t56029); Value w_29776 = get(t56029, NM(157), SITE(35221)); Value c2_29777 = get(t56029, NM(167), SITE(35222)); Value L3_29778 = get(t56029, NM(198), SITE(35223)); Value box10_29779 = get(t56029, NM(84), SITE(35224)); Value right_29780 = get(t56029, NM(332), SITE(35225)); Value yh_29781 = get(t56029, NM(779), SITE(35226)); Value f3_29782 = get(t56029, NM(208), SITE(35227)); Value time_29783 = get(t56029, NM(161), SITE(35228)); Value seed2_29784 = get(w_29776, NM(144), SITE(35229)); double wide4_29785 = (truthy(get(get(E2_29772, NM(159), SITE(35232)), NM(15), SITE(35233))) ? Jmin(1.0, (((num(right_29780) - num(get(box10_29779, NM(7), SITE(35230)))) / 2.0) / num(f3_29782))) : std::atan((((num(right_29780) - num(get(box10_29779, NM(7), SITE(35231)))) / 2.0) / num(f3_29782)))); double bright3_29786 = (0.75 + (0.25 * num(get(L3_29778, NM(357), SITE(35234)))));
{
Value e_29787 = f3393(seed2_29784, TX(242), time_29783);
if (truthy(e_29787)) {
{
Value v0_29788 = ({ const Value t56030[] = {w_29776, TX(242), get(e_29787, NM(153), SITE(35235)), Value(view10_29773)}; call(G.start_3101, undefined, t56030, uint32_t(4)); }); double d_29789 = (less(({ const Value t56031 = e_29787; ({ const Value t56032[] = {Value(4.0)}; invoke(t56031, NM(165), SITE(35236), t56032, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value p_29790 = ({ const Value t56033[] = {add(v0_29788, Value(((d_29789 * ((1.3 * wide4_29785) + 0.3)) * ((2.0 * num(get(e_29787, NM(573), SITE(35237)))) - 1.0)))), Value(({ double t56036 = (0.3 + (0.14 * num(({ const Value t56034 = e_29787; ({ const Value t56035[] = {Value(5.0)}; invoke(t56034, NM(165), SITE(35238), t56035, uint32_t(1)); }); })))); (t56036 - (0.1 * Jpow(((2.0 * num(get(e_29787, NM(573), SITE(35239)))) - 1.0), 2.0))); }))}; call(turn6_29774, undefined, t56033, uint32_t(2)); });
if (truthy(p_29790)) {
{
(void)({ const Value t56037[] = {c2_29777, element(p_29790, 0.0), element(p_29790, 1.0), Value(1.5), listed({Value(255.0), Value(250.0), Value(236.0)}), Value(bright3_29786)}; call(G.dot_3103, undefined, t56037, uint32_t(6)); });
(void)({ const Value t56039 = ({ const Value t56038[] = {listed({Value(190.0), Value(206.0), Value(230.0)}), Value((0.7 * bright3_29786))}; call(G.css2_1915, undefined, t56038, uint32_t(2)); }); set(c2_29777, NM(27), t56039, SITE(35240)); t56039; });
(void)({ const Value t56040 = c2_29777; ({ const Value t56041[] = {Value((num(element(p_29790, 0.0)) - 4.5)), Value((num(element(p_29790, 1.0)) - 0.5)), Value(3.0), Value(1.0)}; invoke(t56040, NM(46), SITE(35241), t56041, uint32_t(4)); }); });
(void)({ const Value t56042 = c2_29777; ({ const Value t56043[] = {add(element(p_29790, 0.0), Value(1.5)), Value((num(element(p_29790, 1.0)) - 0.5)), Value(3.0), Value(1.0)}; invoke(t56042, NM(46), SITE(35242), t56043, uint32_t(4)); }); });
if ((Jmod(num(time_29783), 2.4) < 0.16)) {
(void)({ const Value t56044[] = {c2_29777, element(p_29790, 0.0), element(p_29790, 1.0), Value(9.0), listed({Value(255.0), Value(110.0), Value(90.0)}), Value(0.8)}; call(G.lamp6_3102, undefined, t56044, uint32_t(6)); });
}
}
}
}
}
}
{
Value e_29791 = f3393(seed2_29784, TX(2254), time_29783);
if (truthy(e_29791)) {
{
Value v0_29792 = ({ const Value t56045[] = {w_29776, TX(2254), get(e_29791, NM(153), SITE(35243)), Value(view10_29773)}; call(G.start_3101, undefined, t56045, uint32_t(4)); }); Value t_29793 = get(e_29791, NM(160), SITE(35244)); double h4_29794 = ((1.9 * num(t_29793)) * num(t_29793)); double d_29795 = (less(({ const Value t56046 = e_29791; ({ const Value t56047[] = {Value(4.0)}; invoke(t56046, NM(165), SITE(35245), t56047, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double X_29796 = ((d_29795 * num(({ const Value t56048[] = {t_29793, Value(18.0), Value(95.0)}; call(G.ease_259, undefined, t56048, uint32_t(3)); }))) * 7600.0); double D10_29797 = 17000.0; Value p_29798 = ({ const Value t56049[] = {add(add(v0_29792, Value((((num(({ const Value t56050 = e_29791; ({ const Value t56051[] = {Value(5.0)}; invoke(t56050, NM(165), SITE(35246), t56051, uint32_t(1)); }); })) - 0.5) * wide4_29785) * 0.9))), Value(std::atan((X_29796 / D10_29797)))), Value(std::atan((h4_29794 / D10_29797)))}; call(turn6_29774, undefined, t56049, uint32_t(2)); });
if (truthy(({ const Value t56053 = p_29798; !truthy(t56053) ? t56053 : Value(({ Value t56052 = element(p_29798, 1.0); less(t56052, Value((num(get(box10_29779, NM(8), SITE(35247))) - 40.0)), 1); })); }))) {
{
const Value t56054 = listOf(p_29798); Value x_29799 = element(t56054, 0.0); Value y_29800 = element(t56054, 1.0); double a2_29801 = Jmin(1.0, (num(t_29793) / 2.0)); double lean5_29802 = ((d_29795 * num(({ const Value t56055[] = {t_29793, Value(14.0), Value(80.0)}; call(G.ease_259, undefined, t56055, uint32_t(3)); }))) * 1.05);
(void)({ const Value t56056 = c2_29777; invoke(t56056, NM(35), SITE(35248), nullptr, uint32_t(0)); });
(void)({ const Value t56057 = c2_29777; ({ const Value t56058[] = {x_29799, y_29800}; invoke(t56057, NM(207), SITE(35249), t56058, uint32_t(2)); }); });
(void)({ const Value t56059 = c2_29777; ({ const Value t56060[] = {Value(((-lean5_29802) * (-1.0)))}; invoke(t56059, NM(654), SITE(35250), t56060, uint32_t(1)); }); });
Value g_29803 = ({ const Value t56061 = c2_29777; ({ const Value t56062[] = {Value(0.0), Value(0.0), Value(0.0), Value(((20.0 + (0.5 * num(t_29793))) * big4_29775))}; invoke(t56061, NM(300), SITE(35251), t56062, uint32_t(4)); }); }); double W9_29804 = ((3.0 + (0.22 * num(t_29793))) * big4_29775); double l_29805 = ((20.0 + (0.5 * num(t_29793))) * big4_29775);
(void)({ const Value t56063 = g_29803; ({ const Value t56064[] = {Value(0.0), ({ const Value t56065[] = {listed({Value(210.0), Value(226.0), Value(255.0)}), Value((0.5 * a2_29801))}; call(G.css2_1915, undefined, t56065, uint32_t(2)); })}; invoke(t56063, NM(45), SITE(35252), t56064, uint32_t(2)); }); });
(void)({ const Value t56066 = g_29803; ({ const Value t56067[] = {Value(1.0), ({ const Value t56068[] = {listed({Value(150.0), Value(180.0), Value(240.0)}), Value(0.0)}; call(G.css2_1915, undefined, t56068, uint32_t(2)); })}; invoke(t56066, NM(45), SITE(35253), t56067, uint32_t(2)); }); });
(void)({ const Value t56069 = g_29803; set(c2_29777, NM(27), t56069, SITE(35254)); t56069; });
(void)({ const Value t56070 = c2_29777; invoke(t56070, NM(186), SITE(35255), nullptr, uint32_t(0)); });
(void)({ const Value t56071 = c2_29777; ({ const Value t56072[] = {Value((-1.0)), Value(0.0)}; invoke(t56071, NM(193), SITE(35256), t56072, uint32_t(2)); }); });
(void)({ const Value t56073 = c2_29777; ({ const Value t56074[] = {Value(((-W9_29804) * 0.8)), Value((l_29805 * 0.3)), Value((-W9_29804)), Value(l_29805)}; invoke(t56073, NM(248), SITE(35257), t56074, uint32_t(4)); }); });
(void)({ const Value t56075 = c2_29777; ({ const Value t56076[] = {Value(W9_29804), Value(l_29805)}; invoke(t56075, NM(192), SITE(35258), t56076, uint32_t(2)); }); });
(void)({ const Value t56077 = c2_29777; ({ const Value t56078[] = {Value((W9_29804 * 0.8)), Value((l_29805 * 0.3)), Value(1.0), Value(0.0)}; invoke(t56077, NM(248), SITE(35259), t56078, uint32_t(4)); }); });
(void)({ const Value t56079 = c2_29777; invoke(t56079, NM(188), SITE(35260), nullptr, uint32_t(0)); });
(void)({ const Value t56080 = c2_29777; invoke(t56080, NM(40), SITE(35261), nullptr, uint32_t(0)); });
(void)({ const Value t56081[] = {c2_29777, x_29799, y_29800, Value((12.0 * big4_29775)), listed({Value(226.0), Value(236.0), Value(255.0)}), Value((0.9 * a2_29801))}; call(G.lamp6_3102, undefined, t56081, uint32_t(6)); });
(void)({ const Value t56082[] = {c2_29777, x_29799, y_29800, Value(1.6), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(a2_29801)}; call(G.dot_3103, undefined, t56082, uint32_t(6)); });
if (less(t_29793, Value(26.0), 0)) {
(void)({ const Value t56083[] = {c2_29777, element(p_29798, 0.0), Value((num(yh_29781) - 2.0)), Value((60.0 * big4_29775)), listed({Value(220.0), Value(224.0), Value(236.0)}), Value((0.3 * (1.0 - (num(t_29793) / 26.0))))}; call(G.lamp6_3102, undefined, t56083, uint32_t(6)); });
}
}
}
}
}
}
{
Value e_29806 = f3393(seed2_29784, TX(1431), time_29783);
if (truthy(e_29806)) {
{
Value v0_29807 = ({ const Value t56084[] = {w_29776, TX(1431), get(e_29806, NM(153), SITE(35262)), Value(view10_29773)}; call(G.start_3101, undefined, t56084, uint32_t(4)); }); Value way3_29808 = ({ Value t56088 = G.WAYS_3091; element(t56088, std::floor(({ Value t56087 = ({ const Value t56085 = e_29806; ({ const Value t56086[] = {Value(3.0)}; invoke(t56085, NM(165), SITE(35263), t56086, uint32_t(1)); }); }); (num(t56087) * num(lengthOf(G.WAYS_3091, SITE(35264)))); }))); }); double d_29809 = (less(({ const Value t56089 = e_29806; ({ const Value t56090[] = {Value(4.0)}; invoke(t56089, NM(165), SITE(35265), t56090, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double el2_29810 = (0.2 + (0.16 * num(({ const Value t56091 = e_29806; ({ const Value t56092[] = {Value(5.0)}; invoke(t56091, NM(165), SITE(35266), t56092, uint32_t(1)); }); })))); Value u_29811 = get(e_29806, NM(573), SITE(35267));
if (equal(way3_29808, TX(307))) {
{
Value p_29815 = ({ double t56094 = ((d_29809 * (wide4_29785 + 0.06)) * ((2.0 * num(u_29811)) - 1.0)); f3410(Value(t56094), ({ double t56093 = (el2_29810 + (0.02 * std::sin((num(u_29811) * 9.0)))); (t56093 + (0.012 * std::sin((num(time_29783) * 0.7)))); }), turn6_29774, v0_29807); }); double a2_29816 = (bright3_29786 * (0.62 + (0.38 * std::sin(({ double t56095 = (num(time_29783) * 0.9); (t56095 + (2.0 * std::sin((num(time_29783) * 0.23)))); })))));
if (truthy(p_29815)) {
{
(void)({ const Value t56096[] = {c2_29777, element(p_29815, 0.0), element(p_29815, 1.0), Value((15.0 * big4_29775)), listed({Value(255.0), Value(206.0), Value(150.0)}), Value((0.75 * a2_29816))}; call(G.lamp6_3102, undefined, t56096, uint32_t(6)); });
(void)({ const Value t56097[] = {c2_29777, element(p_29815, 0.0), element(p_29815, 1.0), Value(1.9), listed({Value(255.0), Value(244.0), Value(220.0)}), Value(a2_29816)}; call(G.dot_3103, undefined, t56097, uint32_t(6)); });
}
}
}
} else {
if (equal(way3_29808, TX(2255))) {
for (Walk t56098(listed({Value(0.0), Value(1.0)})); t56098.next();) { Value k_29817 = t56098.now();
{
double q2_29818 = ({ double t56099 = (num(time_29783) * 0.5); (t56099 + (num(k_29817) * M_PI)); }); Value p_29819 = ({ double t56100 = (((d_29809 * (wide4_29785 + 0.06)) * ((2.0 * num(u_29811)) - 1.0)) + (0.022 * std::cos(q2_29818))); f3410(Value(t56100), ((el2_29810 + (0.012 * std::sin(q2_29818))) + (0.03 * num(u_29811))), turn6_29774, v0_29807); });
if (truthy(p_29819)) {
{
(void)({ const Value t56101[] = {c2_29777, element(p_29819, 0.0), element(p_29819, 1.0), Value((11.0 * big4_29775)), (truthy(k_29817) ? listed({Value(160.0), Value(220.0), Value(255.0)}) : listed({Value(190.0), Value(255.0), Value(220.0)})), Value((0.7 * bright3_29786))}; call(G.lamp6_3102, undefined, t56101, uint32_t(6)); });
(void)({ const Value t56102[] = {c2_29777, element(p_29819, 0.0), element(p_29819, 1.0), Value(1.5), listed({Value(240.0), Value(250.0), Value(255.0)}), Value(bright3_29786)}; call(G.dot_3103, undefined, t56102, uint32_t(6)); });
}
}
}
}
} else {
if (equal(way3_29808, TX(2256))) {
{
Value m3_29820 = f3410(Value(((d_29809 * (wide4_29785 + 0.2)) * ((2.0 * num(u_29811)) - 1.0))), (el2_29810 + 0.06), turn6_29774, v0_29807); double R5_29821 = (21.0 * big4_29775);
if (truthy(m3_29820)) {
{
double q2_29822 = ((-0.12) * d_29809); Value l_29823 = ({ const Value t56103 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t56104[] = {Value(function(w3411, "", 1, {Value(q2_29822), Value(d_29809), m3_29820, Value(R5_29821)}, 2))}; invoke(t56103, NM(16), SITE(35268), t56104, uint32_t(1)); }); });
(void)({ const Value t56105 = c2_29777; invoke(t56105, NM(186), SITE(35269), nullptr, uint32_t(0)); });
(void)({ const Value t56106 = l_29823; ({ const Value t56107[] = {Value(function(w3412, "", 2, {c2_29777}, 2))}; invoke(t56106, NM(21), SITE(35270), t56107, uint32_t(1)); }); });
(void)({ const Value t56108 = c2_29777; invoke(t56108, NM(191), SITE(35271), nullptr, uint32_t(0)); });
(void)({ const Value t56109 = TX(2257); set(c2_29777, NM(27), t56109, SITE(35272)); t56109; });
(void)({ const Value t56110 = c2_29777; invoke(t56110, NM(188), SITE(35273), nullptr, uint32_t(0)); });
(void)({ const Value t56112 = ({ const Value t56111[] = {listed({Value(120.0), Value(130.0), Value(146.0)}), Value(0.22)}; call(G.css2_1915, undefined, t56111, uint32_t(2)); }); set(c2_29777, NM(185), t56112, SITE(35274)); t56112; });
(void)({ const double t56113 = 0.8; set(c2_29777, NM(189), Value(t56113), SITE(35275)); t56113; });
(void)({ const Value t56114 = c2_29777; invoke(t56114, NM(190), SITE(35276), nullptr, uint32_t(0)); });
for (Walk t56115(l_29823); t56115.next();) { Value p_29828 = t56115.now();
{
(void)({ const Value t56116[] = {c2_29777, element(p_29828, 0.0), element(p_29828, 1.0), Value((8.0 * big4_29775)), listed({Value(255.0), Value(238.0), Value(214.0)}), Value((0.6 * bright3_29786))}; call(G.lamp6_3102, undefined, t56116, uint32_t(6)); });
(void)({ const Value t56117[] = {c2_29777, element(p_29828, 0.0), element(p_29828, 1.0), Value(1.7), listed({Value(255.0), Value(248.0), Value(232.0)}), Value((0.9 * bright3_29786))}; call(G.dot_3103, undefined, t56117, uint32_t(6)); });
}
}
(void)({ const Value t56118[] = {c2_29777, element(m3_29820, 0.0), element(m3_29820, 1.0), Value((10.0 * big4_29775)), listed({Value(255.0), Value(90.0), Value(76.0)}), Value((0.34 + (0.24 * std::sin((num(time_29783) * 1.1)))))}; call(G.lamp6_3102, undefined, t56118, uint32_t(6)); });
}
}
}
} else {
{
Value t_29829 = get(e_29806, NM(160), SITE(35277)); Value T5_29830 = get(e_29806, NM(1314), SITE(35278)); double off3_29831 = ({ double t56121 = (M_PI - num(v0_29807)); (t56121 - ({ double t56120 = G.TAU49_3083; (t56120 * Jround(({ double t56119 = (M_PI - num(v0_29807)); (t56119 / G.TAU49_3083); }))); })); }); double stay_29832 = ((((((off3_29831 * 0.3) - 0.1) > 0.0) ? (-1.0) : 1.0) * (0.32 + (0.34 * num(({ const Value t56122 = e_29806; ({ const Value t56123[] = {Value(6.0)}; invoke(t56122, NM(165), SITE(35279), t56123, uint32_t(1)); }); }))))) * wide4_29785); double go4_29833 = (num(T5_29830) - 1.1); double k_29834 = (less(t_29829, Value(9.0), 0) ? (1.0 - Jpow((1.0 - (num(t_29829) / 9.0)), 3.0)) : 1.0); double q2_29835 = (less(t_29829, Value(go4_29833), 1) ? Jpow(((num(t_29829) - go4_29833) / 1.1), 2.4) : 0.0); Value p_29836 = ({ Value t56125 = add(({ const Value t56124[] = {Value(((-d_29809) * (wide4_29785 + 0.1))), Value(stay_29832), Value(k_29834)}; call(G.mix3_257, undefined, t56124, uint32_t(3)); }), Value((((d_29809 * q2_29835) * 2.2) * wide4_29785))); f3410(t56125, (((el2_29810 + ((0.012 * std::sin((num(time_29783) * 0.6))) * (1.0 - q2_29835))) + (0.14 * (1.0 - k_29834))) + (0.5 * q2_29835)), turn6_29774, v0_29807); });
if (truthy(p_29836)) {
{
double r_29837 = (11.0 * big4_29775); const Value t56126 = listOf(p_29836); Value x_29838 = element(t56126, 0.0); Value y_29839 = element(t56126, 1.0);
if ((q2_29835 > 0.0)) {
{
(void)({ const Value t56128 = ({ const Value t56127[] = {listed({Value(190.0), Value(236.0), Value(255.0)}), Value(0.5)}; call(G.css2_1915, undefined, t56127, uint32_t(2)); }); set(c2_29777, NM(185), t56128, SITE(35280)); t56128; });
(void)({ const double t56129 = 2.0; set(c2_29777, NM(189), Value(t56129), SITE(35281)); t56129; });
(void)({ const Value t56130 = c2_29777; invoke(t56130, NM(186), SITE(35282), nullptr, uint32_t(0)); });
(void)({ const Value t56131 = c2_29777; ({ const Value t56132[] = {x_29838, y_29839}; invoke(t56131, NM(193), SITE(35283), t56132, uint32_t(2)); }); });
(void)({ const Value t56133 = c2_29777; ({ const Value t56134[] = {Value((num(x_29838) - (((d_29809 * 90.0) * big4_29775) * Jmin(1.0, (q2_29835 * 6.0))))), add(y_29839, Value(((22.0 * big4_29775) * Jmin(1.0, (q2_29835 * 6.0)))))}; invoke(t56133, NM(192), SITE(35284), t56134, uint32_t(2)); }); });
(void)({ const Value t56135 = c2_29777; invoke(t56135, NM(190), SITE(35285), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t56136[] = {c2_29777, x_29838, add(y_29839, Value(2.0)), Value((r_29837 * 2.4)), listed({Value(170.0), Value(226.0), Value(255.0)}), Value((0.34 + (0.14 * std::sin((num(time_29783) * 1.7)))))}; call(G.lamp6_3102, undefined, t56136, uint32_t(6)); });
(void)({ const Value t56137 = c2_29777; invoke(t56137, NM(35), SITE(35286), nullptr, uint32_t(0)); });
(void)({ const Value t56138 = c2_29777; ({ const Value t56139[] = {x_29838, y_29839}; invoke(t56138, NM(207), SITE(35287), t56139, uint32_t(2)); }); });
(void)({ const Value t56140 = c2_29777; ({ const Value t56141[] = {Value(((-0.06) * d_29809))}; invoke(t56140, NM(654), SITE(35288), t56141, uint32_t(1)); }); });
(void)({ const Value t56142 = c2_29777; invoke(t56142, NM(186), SITE(35289), nullptr, uint32_t(0)); });
(void)({ const Value t56143 = c2_29777; ({ const Value t56144[] = {Value((-r_29837)), Value(0.0)}; invoke(t56143, NM(193), SITE(35290), t56144, uint32_t(2)); }); });
(void)({ const Value t56145 = c2_29777; ({ const Value t56146[] = {Value(((-r_29837) * 0.4)), Value(((-r_29837) * 0.34)), Value(0.0), Value(((-r_29837) * 0.36))}; invoke(t56145, NM(248), SITE(35291), t56146, uint32_t(4)); }); });
(void)({ const Value t56147 = c2_29777; ({ const Value t56148[] = {Value((r_29837 * 0.4)), Value(((-r_29837) * 0.34)), Value(r_29837), Value(0.0)}; invoke(t56147, NM(248), SITE(35292), t56148, uint32_t(4)); }); });
(void)({ const Value t56149 = c2_29777; ({ const Value t56150[] = {Value((r_29837 * 0.4)), Value((r_29837 * 0.2)), Value(0.0), Value((r_29837 * 0.21))}; invoke(t56149, NM(248), SITE(35293), t56150, uint32_t(4)); }); });
(void)({ const Value t56151 = c2_29777; ({ const Value t56152[] = {Value(((-r_29837) * 0.4)), Value((r_29837 * 0.2)), Value((-r_29837)), Value(0.0)}; invoke(t56151, NM(248), SITE(35294), t56152, uint32_t(4)); }); });
(void)({ const Value t56155 = ({ const Value t56153[] = {({ const Value t56154[] = {listed({Value(64.0), Value(72.0), Value(84.0)}), listed({Value(186.0), Value(194.0), Value(200.0)}), Value((0.75 * num(get(L3_29778, NM(298), SITE(35295)))))}; call(G.mixc2_1916, undefined, t56154, uint32_t(3)); })}; call(G.css2_1915, undefined, t56153, uint32_t(1)); }); set(c2_29777, NM(27), t56155, SITE(35296)); t56155; });
(void)({ const Value t56156 = c2_29777; invoke(t56156, NM(188), SITE(35297), nullptr, uint32_t(0)); });
(void)({ const Value t56158 = ({ const Value t56157[] = {listed({Value(206.0), Value(220.0), Value(230.0)}), Value(0.8)}; call(G.css2_1915, undefined, t56157, uint32_t(2)); }); set(c2_29777, NM(185), t56158, SITE(35298)); t56158; });
(void)({ const double t56159 = 0.8; set(c2_29777, NM(189), Value(t56159), SITE(35299)); t56159; });
(void)({ const Value t56160 = c2_29777; invoke(t56160, NM(190), SITE(35300), nullptr, uint32_t(0)); });
{ double i_29840 = 0.0;
for (; (i_29840 < 5.0); (i_29840 = (i_29840 + 1.0))) {
{
double a2_29841 = (0.35 + (0.65 * Jmax(0.0, std::sin(({ double t56162 = (num(time_29783) * 2.2); (t56162 - (i_29840 * 1.1)); })))));
(void)({ const Value t56164 = ({ const Value t56163[] = {listed({Value(210.0), Value(246.0), Value(255.0)}), Value(a2_29841)}; call(G.css2_1915, undefined, t56163, uint32_t(2)); }); set(c2_29777, NM(27), t56164, SITE(35301)); t56164; });
(void)({ const Value t56165 = c2_29777; ({ const Value t56166[] = {Value(((((i_29840 - 2.0) * r_29837) * 0.34) - 0.7)), Value((r_29837 * 0.06)), Value(1.4), Value(1.4)}; invoke(t56165, NM(46), SITE(35302), t56166, uint32_t(4)); }); });
}
} }
(void)({ const Value t56167 = c2_29777; invoke(t56167, NM(40), SITE(35303), nullptr, uint32_t(0)); });
}
}
}
}
}
}
}
}
}
return undefined;
}
// flash2 94794
Value f3413(Value K_29842) { Globals& G = *now_; 
const Value t56172 = K_29842; needObject(t56172); Value w_29843 = get(t56172, NM(157), SITE(35304)); Value time_29844 = get(t56172, NM(161), SITE(35305)); Value s2_29845 = get(t56172, NM(78), SITE(35306)); Value c2_29846 = get(t56172, NM(167), SITE(35307)); Value L3_29847 = get(t56172, NM(198), SITE(35308)); Value f3_29848 = get(t56172, NM(208), SITE(35309)); Value dz_29849 = get(t56172, NM(319), SITE(35310)); Value e_29850 = f3393(get(w_29843, NM(144), SITE(35311)), TX(2258), time_29844);
if (!truthy(e_29850)) {
return undefined;
}
Value m3_29851 = ({ const Value t56173 = G.kept6_3100; ({ const Value t56174[] = {w_29843}; invoke(t56173, NM(203), SITE(35312), t56174, uint32_t(1)); }); });
if (!truthy(m3_29851)) {
(void)({ const Value t56175 = G.kept6_3100; ({ const Value t56176[] = {w_29843, (m3_29851 = Value(object()))}; invoke(t56175, NM(206), SITE(35313), t56176, uint32_t(2)); }); });
}
if (({ Value t56180 = ({ Value t56178; t56178 = ({ const Value t56179 = get(m3_29851, NM(676), SITE(35314)); if (t56179.none()) goto L56177; get(t56179, NM(153), SITE(35315)); }); L56177: t56178; }); !equal(t56180, get(e_29850, NM(153), SITE(35316))); })) {
(void)({ Value t56184 = m3_29851; ({ const Value t56183 = made(SHAPE(530), {get(e_29850, NM(153), SITE(35317)), add(s2_29845, Value(((num(({ const Value t56181 = e_29850; ({ const Value t56182[] = {Value(4.0)}; invoke(t56181, NM(165), SITE(35318), t56182, uint32_t(1)); }); })) - 0.15) * 1700.0)))}); set(t56184, NM(676), t56183, SITE(35319)); t56183; }); });
}
Value X_29852 = get(get(m3_29851, NM(676), SITE(35320)), NM(122), SITE(35321)); double z_29853 = 3300.0; Value x_29854 = ({ const Value t56185 = K_29842; ({ const Value t56186[] = {X_29852, Value(z_29853)}; invoke(t56185, NM(328), SITE(35322), t56186, uint32_t(2)); }); }); Value y_29855 = ({ const Value t56187 = K_29842; ({ const Value t56188[] = {({ const Value t56189 = get(K_29842, NM(79), SITE(35323)); ({ const Value t56190[] = {X_29852, Value(z_29853)}; invoke(t56189, NM(54), SITE(35324), t56190, uint32_t(2)); }); }), Value(z_29853)}; invoke(t56187, NM(329), SITE(35325), t56188, uint32_t(2)); }); }); double k_29856 = (num(f3_29848) / num(add(Value(z_29853), dz_29849))); Value t_29857 = get(e_29850, NM(160), SITE(35326));
if ((std::fabs((num(X_29852) - num(s2_29845))) > 5000.0)) {
return undefined;
}
if (less(t_29857, Value(0.5), 0)) {
{
double a2_29861 = (less(t_29857, Value(0.06), 0) ? (num(t_29857) / 0.06) : std::exp(((-(num(t_29857) - 0.06)) * 8.0)));
(void)({ const Value t56191[] = {c2_29846, x_29854, Value((num(y_29855) - 1.0)), Value(34.0), listed({Value(255.0), Value(246.0), Value(226.0)}), Value(a2_29861)}; call(G.lamp6_3102, undefined, t56191, uint32_t(6)); });
(void)({ const Value t56192[] = {c2_29846, x_29854, Value((num(y_29855) - 1.0)), Value(2.0), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(a2_29861)}; call(G.dot_3103, undefined, t56192, uint32_t(6)); });
}
}
Value col_29858 = ({ const Value t56193[] = {({ const Value t56194 = L3_29847; ({ const Value t56195[] = {listed({Value(196.0), Value(195.0), Value(190.0)})}; invoke(t56194, NM(302), SITE(35327), t56195, uint32_t(1)); }); }), get(L3_29847, NM(79), SITE(35328)), Value(0.1)}; call(G.mixc2_1916, undefined, t56193, uint32_t(3)); }); double V5_29859 = (34.0 + (16.0 * num(({ const Value t56196 = e_29850; ({ const Value t56197[] = {Value(5.0)}; invoke(t56196, NM(165), SITE(35329), t56197, uint32_t(1)); }); })))); double g_29860 = 1.62;
{ Box* i_29862 = box(Value(0.0));
for (bool t56198 = false;; t56198 = true) { if (t56198) { i_29862 = box(i_29862->v); (i_29862->v = Value((num(i_29862->v) + 1.0)));
 } if (!less(i_29862->v, Value(60.0), 0)) break;
{
double v_29864 = (V5_29859 * (0.35 + (0.65 * num(f3414(1.0, w_29843, e_29850, i_29862))))); double a2_29865 = (0.72 + (0.24 * (num(f3414(2.0, w_29843, e_29850, i_29862)) - 0.5))); double d_29866 = (truthy(double(i32(num(i_29862->v)) & i32(1.0))) ? 1.0 : (-1.0)); double h4_29867 = ({ double t56199 = ((v_29864 * std::sin(a2_29865)) * num(t_29857)); (t56199 - (((g_29860 / 2.0) * num(t_29857)) * num(t_29857))); });
if ((h4_29867 < 0.0)) {
continue;
}
double o_29868 = ({ double t56200 = (((v_29864 * std::cos(a2_29865)) * num(t_29857)) * d_29866); (t56200 * (0.25 + (0.75 * std::sqrt((1.0 - Jpow(num(f3414(3.0, w_29843, e_29850, i_29862)), 2.0)))))); });
(void)({ const Value t56202 = ({ const Value t56201[] = {col_29858, Value((0.5 * (1.0 - ((0.5 * num(t_29857)) / 60.0))))}; call(G.css2_1915, undefined, t56201, uint32_t(2)); }); set(c2_29846, NM(27), t56202, SITE(35330)); t56202; });
double q2_29869 = (1.1 + (num(t_29857) * 0.03));
(void)({ const Value t56203 = c2_29846; ({ const Value t56204[] = {Value((num(add(x_29854, Value((o_29868 * k_29856)))) - (q2_29869 / 2.0))), Value(((num(y_29855) - (h4_29867 * k_29856)) - (q2_29869 / 2.0))), Value(q2_29869), Value(q2_29869)}; invoke(t56203, NM(46), SITE(35331), t56204, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 95401
Value w3440(const Call& c) { (void)c;     Value v_30101 = c[0]; 
return Value((num(v_30101) * 0.7));
}
// r 95424
Value f3444(double k_30126, double sd_30122, Box* e_30123) { Globals& G = *now_; 
return ({ const Value t56869[] = {Value(sd_30122), add(Value(40.0), e_30123->v), Value(k_30126)}; call(G.hash_260, undefined, t56869, uint32_t(3)); });
}
// rocket 96800
Value f3504(Value K_30579, Value P16_30580, Value x_30581, Value h4_30582, Value mat5_30583, Value o_30584) { Globals& G = *now_; if (missing(o_30584)) o_30584 = Value(object()); 
double w_30585 = (num(h4_30582) * 0.085);
(void)({ const Value t57818 = P16_30580; ({ const Value t57819[] = {listed({listed({Value((num(x_30581) - w_30585)), Value((num(h4_30582) * 0.1))}), listed({Value((num(x_30581) - w_30585)), Value((num(h4_30582) * 0.72))}), listed({Value((num(x_30581) - w_30585)), Value((num(h4_30582) * 0.93)), x_30581, h4_30582}), listed({add(x_30581, Value(w_30585)), Value((num(h4_30582) * 0.93)), add(x_30581, Value(w_30585)), Value((num(h4_30582) * 0.72))}), listed({add(x_30581, Value(w_30585)), Value((num(h4_30582) * 0.1))})}), ({ const Value t57820[] = {({ const Value t57821 = get(o_30584, NM(6), SITE(36286)); truthy(t57821) ? t57821 : listed({Value(214.0), Value(214.0), Value(210.0)}); })}; call(mat5_30583, undefined, t57820, uint32_t(1)); })}; invoke(t57818, NM(518), SITE(36287), t57819, uint32_t(2)); }); });
for (Walk t57822(listed({Value((-1.0)), Value(1.0)})); t57822.next();) { Value s2_30586 = t57822.now();
{
(void)({ const Value t57823 = P16_30580; ({ const Value t57824[] = {listed({listed({add(x_30581, Value((num(s2_30586) * w_30585))), Value((num(h4_30582) * 0.3))}), listed({add(x_30581, Value(((num(s2_30586) * w_30585) * 2.5))), Value((num(h4_30582) * 0.04))}), listed({add(x_30581, Value(((num(s2_30586) * w_30585) * 2.5))), Value(0.0)}), listed({add(x_30581, Value(((num(s2_30586) * w_30585) * 1.9))), Value(0.0)}), listed({add(x_30581, Value((num(s2_30586) * w_30585))), Value((num(h4_30582) * 0.12))})}), ({ const Value t57825[] = {({ const Value t57826 = get(o_30584, NM(1667), SITE(36288)); truthy(t57826) ? t57826 : listed({Value(176.0), Value(84.0), Value(62.0)}); })}; call(mat5_30583, undefined, t57825, uint32_t(1)); })}; invoke(t57823, NM(280), SITE(36289), t57824, uint32_t(2)); }); });
(void)({ const Value t57827 = P16_30580; ({ const Value t57828[] = {listed({listed({add(x_30581, Value((num(s2_30586) * w_30585))), Value((num(h4_30582) * 0.8))}), listed({add(x_30581, Value(((num(s2_30586) * w_30585) * 1.7))), Value((num(h4_30582) * 0.72))}), listed({add(x_30581, Value((num(s2_30586) * w_30585))), Value((num(h4_30582) * 0.7))})}), ({ const Value t57829[] = {({ const Value t57830 = get(o_30584, NM(1667), SITE(36290)); truthy(t57830) ? t57830 : listed({Value(176.0), Value(84.0), Value(62.0)}); })}; call(mat5_30583, undefined, t57829, uint32_t(1)); })}; invoke(t57827, NM(280), SITE(36291), t57828, uint32_t(2)); }); });
}
}
(void)({ const Value t57831 = P16_30580; ({ const Value t57832[] = {Value((num(x_30581) - w_30585)), Value((num(h4_30582) * 0.46)), Value((2.0 * w_30585)), Value((num(h4_30582) * 0.04)), ({ const Value t57833[] = {({ const Value t57834 = get(o_30584, NM(1667), SITE(36292)); truthy(t57834) ? t57834 : listed({Value(176.0), Value(84.0), Value(62.0)}); })}; call(mat5_30583, undefined, t57833, uint32_t(1)); }), Value(false)}; invoke(t57831, NM(84), SITE(36293), t57832, uint32_t(6)); }); });
for (Walk t57835(listed({Value(0.56), Value(0.64)})); t57835.next();) { Value y_30587 = t57835.now();
(void)({ const Value t57836 = P16_30580; ({ const Value t57837[] = {x_30581, Value((num(h4_30582) * num(y_30587))), Value((w_30585 * 0.3)), ({ const Value t57838 = K_30579; ({ const Value t57839[] = {({ const Value t57840 = K_30579; ({ const Value t57841[] = {({ const Value t57842 = mat5_30583; ({ const Value t57843[] = {listed({Value(40.0), Value(50.0), Value(60.0)})}; invoke(t57842, NM(1666), SITE(36294), t57843, uint32_t(1)); }); }), G.WARM23_3184, Value((0.8 * num(get(get(K_30579, NM(198), SITE(36295)), NM(230), SITE(36296)))))}; invoke(t57840, NM(269), SITE(36297), t57841, uint32_t(3)); }); })}; invoke(t57838, NM(268), SITE(36298), t57839, uint32_t(1)); }); }), Value(true)}; invoke(t57836, NM(267), SITE(36299), t57837, uint32_t(5)); }); });
}
(void)({ const Value t57844 = P16_30580; ({ const Value t57845[] = {listed({listed({Value((num(x_30581) - (w_30585 * 0.6))), Value((num(h4_30582) * 0.1))}), listed({add(x_30581, Value((w_30585 * 0.6))), Value((num(h4_30582) * 0.1))}), listed({add(x_30581, Value((w_30585 * 0.8))), Value((num(h4_30582) * 0.04))}), listed({Value((num(x_30581) - (w_30585 * 0.8))), Value((num(h4_30582) * 0.04))})}), ({ const Value t57846[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(mat5_30583, undefined, t57846, uint32_t(1)); })}; invoke(t57844, NM(280), SITE(36300), t57845, uint32_t(2)); }); });
return undefined;
}
// rock 97093
Value f3505(Value K_30588, Value x_30589, double y_30590, double R5_30591, Value sd_30592, double a2_30593, Value col_30594, Value ink2_30595) { Globals& G = *now_; 
const Value t57847 = K_30588; needObject(t57847); Value c2_30596 = get(t57847, NM(167), SITE(36301)); Value css12_30597 = get(t57847, NM(268), SITE(36302)); Value mixc17_30598 = get(t57847, NM(269), SITE(36303)); Value L3_30599 = get(t57847, NM(198), SITE(36304)); Value l_30600 = ({ const Value t57848[] = {sd_30592, Value(9.0), Value(1.0)}; call(G.pts_3216, undefined, t57848, uint32_t(3)); }); double C6_30601 = std::cos(a2_30593); double S37_30602 = std::sin(a2_30593); Value q2_30603 = ({ const Value t57849 = l_30600; ({ const Value t57850[] = {Value(function(w3506, "", 1, {x_30589, Value(C6_30601), Value(S37_30602), Value(R5_30591), Value(y_30590)}, 2))}; invoke(t57849, NM(16), SITE(36305), t57850, uint32_t(1)); }); });
(void)({ const Value t57851 = c2_30596; invoke(t57851, NM(186), SITE(36306), nullptr, uint32_t(0)); });
(void)({ const Value t57852 = q2_30603; ({ const Value t57853[] = {Value(function(w3507, "", 2, {c2_30596}, 2))}; invoke(t57852, NM(21), SITE(36307), t57853, uint32_t(1)); }); });
(void)({ const Value t57854 = c2_30596; invoke(t57854, NM(191), SITE(36308), nullptr, uint32_t(0)); });
(void)({ const Value t57856 = ({ const Value t57855[] = {col_30594}; call(css12_30597, undefined, t57855, uint32_t(1)); }); set(c2_30596, NM(27), t57856, SITE(36309)); t57856; });
(void)({ const Value t57857 = c2_30596; invoke(t57857, NM(188), SITE(36310), nullptr, uint32_t(0)); });
if ((R5_30591 > 3.0)) {
{
(void)({ const Value t57858 = c2_30596; invoke(t57858, NM(35), SITE(36311), nullptr, uint32_t(0)); });
(void)({ const Value t57859 = c2_30596; invoke(t57859, NM(322), SITE(36312), nullptr, uint32_t(0)); });
Value s2_30608 = ({ const Value t57860 = get(L3_30599, NM(123), SITE(36313)); truthy(t57860) ? t57860 : Value(0.5); });
(void)({ const Value t57861 = c2_30596; invoke(t57861, NM(186), SITE(36314), nullptr, uint32_t(0)); });
(void)({ const Value t57862 = c2_30596; ({ const Value t57863[] = {Value((num(x_30589) - ((num(s2_30608) * R5_30591) * 0.9))), Value((y_30590 + (R5_30591 * 0.55))), Value((R5_30591 * 1.05)), Value((R5_30591 * 1.02)), Value(0.0), Value(0.0), Value(G.TAU52_3183)}; invoke(t57862, NM(187), SITE(36315), t57863, uint32_t(7)); }); });
(void)({ const Value t57866 = ({ const Value t57864[] = {({ const Value t57865[] = {col_30594, G.BLACK19_3186, Value(0.6)}; call(mixc17_30598, undefined, t57865, uint32_t(3)); }), Value(0.62)}; call(css12_30597, undefined, t57864, uint32_t(2)); }); set(c2_30596, NM(27), t57866, SITE(36316)); t57866; });
(void)({ const Value t57867 = c2_30596; invoke(t57867, NM(188), SITE(36317), nullptr, uint32_t(0)); });
if ((R5_30591 > 9.0)) {
{
(void)({ const Value t57870 = ({ const Value t57868[] = {({ const Value t57869[] = {col_30594, G.BLACK19_3186, Value(0.5)}; call(mixc17_30598, undefined, t57869, uint32_t(3)); }), Value(0.6)}; call(css12_30597, undefined, t57868, uint32_t(2)); }); set(c2_30596, NM(185), t57870, SITE(36318)); t57870; });
(void)({ const double t57871 = 0.8; set(c2_30596, NM(189), Value(t57871), SITE(36319)); t57871; });
{ double e_30609 = 0.0;
for (; (e_30609 < 4.0); (e_30609 = (e_30609 + 1.0))) {
{
double u_30610 = ((num(({ const Value t57873[] = {sd_30592, Value(e_30609), Value(5.0)}; call(G.hash_260, undefined, t57873, uint32_t(3)); })) - 0.5) * 1.1); double v_30611 = ((num(({ const Value t57874[] = {sd_30592, Value(e_30609), Value(6.0)}; call(G.hash_260, undefined, t57874, uint32_t(3)); })) - 0.5) * 1.1); double r_30612 = ((0.08 + (0.12 * num(({ const Value t57875[] = {sd_30592, Value(e_30609), Value(7.0)}; call(G.hash_260, undefined, t57875, uint32_t(3)); })))) * R5_30591);
(void)({ const Value t57876 = c2_30596; invoke(t57876, NM(186), SITE(36320), nullptr, uint32_t(0)); });
(void)({ const Value t57877 = c2_30596; ({ const Value t57878[] = {add(x_30589, Value((((u_30610 * C6_30601) - (v_30611 * S37_30602)) * R5_30591))), Value((y_30590 + (((u_30610 * S37_30602) + (v_30611 * C6_30601)) * R5_30591))), Value(r_30612), Value((r_30612 * 0.8)), Value(a2_30593), Value(0.0), Value(G.TAU52_3183)}; invoke(t57877, NM(187), SITE(36321), t57878, uint32_t(7)); }); });
(void)({ const Value t57879 = c2_30596; invoke(t57879, NM(190), SITE(36322), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t57880 = c2_30596; invoke(t57880, NM(40), SITE(36323), nullptr, uint32_t(0)); });
(void)({ const Value t57881 = c2_30596; invoke(t57881, NM(186), SITE(36324), nullptr, uint32_t(0)); });
(void)({ const Value t57882 = q2_30603; ({ const Value t57883[] = {Value(function(w3508, "", 2, {c2_30596}, 2))}; invoke(t57882, NM(21), SITE(36325), t57883, uint32_t(1)); }); });
(void)({ const Value t57884 = c2_30596; invoke(t57884, NM(191), SITE(36326), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t57885 = ink2_30595; set(c2_30596, NM(185), t57885, SITE(36327)); t57885; });
(void)({ const double t57886 = 0.8; set(c2_30596, NM(189), Value(t57886), SITE(36328)); t57886; });
(void)({ const Value t57887 = c2_30596; invoke(t57887, NM(190), SITE(36329), nullptr, uint32_t(0)); });
return undefined;
}
// function 97322
Value w3519(const Call& c) { (void)c;   const double x_30662 = num(c.fn->held_()[0]); const Value name_30648 = c.fn->held_()[1]; const double h4_30664 = num(c.fn->held_()[2]); const double y_30663 = num(c.fn->held_()[3]); const double post2_30665 = num(c.fn->held_()[4]);  Value d_30666 = c[0]; 
return listed({listed({Value((x_30662 + (((num(d_30666) * num(lengthOf(name_30648, SITE(36398)))) * h4_30664) * 0.24))), Value(((y_30663 - 0.35) - post2_30665))}), listed({Value((x_30662 + (((num(d_30666) * num(lengthOf(name_30648, SITE(36399)))) * h4_30664) * 0.24))), Value((y_30663 - 0.3))})});
}
// function 104816
Value w3805(const Call& c) { (void)c;     Value q2_32890 = c[0]; 
return ({ const Value t63604 = get(q2_32890, NM(1594), SITE(39200)); truthy(t63604) ? t63604 : Value(0.0); });
}
// put7 105420
Value f3903(Value X_33743, Value z_33744, Value side7_33745, Value sc_33724, Value out10_33726) { Globals& G = *now_; 
Value p_33746 = ({ const Value t64865 = sc_33724; ({ const Value t64866[] = {X_33743, out10_33726}; invoke(t64865, NM(200), SITE(39941), t64866, uint32_t(2)); }); }); Value e_33747 = (less(side7_33745, Value(0.0), 0) ? get(p_33746, NM(1700), SITE(39942)) : get(p_33746, NM(1716), SITE(39943))); double o_33748 = Jmax(num(e_33747), (less(side7_33745, Value(0.0), 0) ? (num(z_33744) - 30.0) : (num(add(e_33747, z_33744)) - 35.6))); Value l_33749 = ({ const Value t64867[] = {p_33746, Value((num(side7_33745) * o_33748))}; call(G.bow2_3494, undefined, t64867, uint32_t(2)); });
return made(SHAPE(603), {({ Value t64868 = get(p_33746, NM(7), SITE(39944)); add(t64868, Value((num(get(p_33746, NM(167), SITE(39945))) * num(l_33749)))); }), ({ Value t64869 = get(p_33746, NM(146), SITE(39946)); add(t64869, Value((num(get(p_33746, NM(153), SITE(39947))) * num(l_33749)))); }), ({ const Value t64870 = sc_33724; ({ const Value t64871[] = {p_33746, side7_33745, Value(o_33748), X_33743}; invoke(t64870, NM(1206), SITE(39948), t64871, uint32_t(4)); }); })});
}
// function 105451
Value w3908(const Call& c) { (void)c;     Value t_33775 = c[0]; 
return get(t_33775, NM(209), SITE(39954));
}
// parched 105539
double f3918(Value sc_33828, Value W9_33829, Value l_33830, double j_33831, Value p_33832, Value side7_33833, double up6_33834, double on13_33835) { Globals& G = *now_; 
Value e_33836 = element(l_33830, j_33831); Value X_33837 = get(p_33832, NM(78), SITE(39997)); Value sd_33838 = get(get(sc_33828, NM(4), SITE(39998)), NM(144), SITE(39999)); double y_33839 = ({ double t64936 = (num(get(e_33836, NM(253), SITE(40000))) * num(side7_33833)); (t64936 + (less(side7_33833, Value(0.0), 1) ? 700.0 : 0.0)); }); double far7_33840 = (1.0 + (num(get(e_33836, NM(253), SITE(40001))) / 260.0)); double D10_33841 = (9.0 + (0.12 * num(get(e_33836, NM(253), SITE(40002))))); Value k_33842 = ({ const Value t64937[] = {Value(((3.2 * ({ double t64941 = ({ double t64939 = (2.0 * num(get(e_33836, NM(209), SITE(40003)))); (t64939 - num(({ const Value t64938[] = {l_33830, Value(Jmax(0.0, (num(get(e_33836, NM(253), SITE(40004))) - D10_33841)))}; call(G.across2_3566, undefined, t64938, uint32_t(2)); }))); }); (t64941 - num(({ const Value t64940[] = {l_33830, add(get(e_33836, NM(253), SITE(40005)), Value(D10_33841))}; call(G.across2_3566, undefined, t64940, uint32_t(2)); }))); })) / D10_33841)), Value((-1.0)), Value(1.0)}; call(G.clamp4_256, undefined, t64937, uint32_t(3)); }); Value H6_33843 = get(get(sc_33828, NM(4), SITE(40006)), NM(42), SITE(40007)); Value crest2_33844 = ({ const Value t64942[] = {Value((({ double t64948 = ({ double t64945 = (2.0 * num(get(p_33832, NM(227), SITE(40008)))); (t64945 - num(({ const Value t64943 = H6_33843; ({ const Value t64944[] = {get(sc_33828, NM(4), SITE(40009)), Value((num(X_33837) - 60.0))}; invoke(t64943, NM(242), SITE(40010), t64944, uint32_t(2)); }); }))); }); (t64948 - num(({ const Value t64946 = H6_33843; ({ const Value t64947[] = {get(sc_33828, NM(4), SITE(40011)), add(X_33837, Value(60.0))}; invoke(t64946, NM(242), SITE(40012), t64947, uint32_t(2)); }); }))); }) / 9.0)), Value((-1.0)), Value(1.0)}; call(G.clamp4_256, undefined, t64942, uint32_t(3)); });
double s2_33845 = (less(({ const Value t64949 = get(get(get(sc_33828, NM(4), SITE(40013)), NM(79), SITE(40014)), NM(426), SITE(40015)); !t64949.none() ? t64949 : Value(40.0); }), Value((-8.0)), 0) ? (-1.0) : 1.0); double south_33846 = ((-s2_33845) * ({ double t64951 = ({ double t64950 = (up6_33834 * num(side7_33833)); (t64950 * num(get(p_33832, NM(153), SITE(40016)))); }); (t64951 - (on13_33835 * num(get(p_33832, NM(167), SITE(40017))))); })); Value sunny_33847 = ({ const Value t64952[] = {Value((south_33846 / 0.3)), Value((-1.0)), Value(1.0)}; call(G.clamp4_256, undefined, t64952, uint32_t(3)); }); double damp_33848 = (truthy(({ const Value t64955 = ({ const double t64953 = j_33831; !truthy(t64953) ? Value(t64953) : Value(!equal(get(element(l_33830, (j_33831 - 1.0)), NM(525), SITE(40018)), null)); }); truthy(t64955) ? t64955 : ({ const Value t64954 = element(l_33830, (j_33831 + 1.0)); !truthy(t64954) ? t64954 : Value(!equal(get(element(l_33830, (j_33831 + 1.0)), NM(525), SITE(40019)), null)); }); })) ? 1.0 : 0.0); double wave_33849 = ({ double t64960 = (1.3 * num(({ const Value t64956[] = {sd_33838, Value(83.0), Value((num(X_33837) / (47.0 * far7_33840))), Value((y_33839 / (39.0 * far7_33840)))}; call(G.noise2_262, undefined, t64956, uint32_t(4)); }))); (t64960 + ({ double t64959 = (0.6 * num(({ const Value t64957[] = {sd_33838, Value(84.0), Value((num(X_33837) / 23.0)), Value((y_33839 / 19.0))}; call(G.noise2_262, undefined, t64957, uint32_t(4)); }))); (t64959 * (1.0 - num(({ const Value t64958[] = {get(e_33836, NM(253), SITE(40020)), Value(90.0), Value(220.0)}; call(G.ease_259, undefined, t64958, uint32_t(3)); })))); })); });
return ({ Value t64966 = ({ const Value t64961[] = {Value(({ double t64964 = ({ Value t64963 = element(W9_33829, 0.0); (num(t64963) * ((({ double t64962 = (wave_33849 + (0.8 * num(k_33842))); (t64962 + (0.4 * num(crest2_33844))); }) + 0.1) - (1.6 * damp_33848))); }); (t64964 + ((num(element(W9_33829, 1.0)) * 0.5) * num(sunny_33847))); })), Value((-1.0)), Value(1.0)}; call(G.clamp4_256, undefined, t64961, uint32_t(3)); }); (num(t64966) * num(({ const Value t64965[] = {get(e_33836, NM(253), SITE(40021)), Value(1.5), Value(7.0)}; call(G.ease_259, undefined, t64965, uint32_t(3)); }))); });
}
// function 105761
Value w3962(const Call& c) { Globals& G = *now_; (void)c;   const Value own9_34050 = c.fn->held_()[0]; const Value A3_34049 = c.fn->held_()[1]; Box* near13_34046 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value l_34007 = c.fn->held_()[3];   
(void)({ const Value t65511 = A3_34049; Value t65510 = get(t65511, NM(1420), SITE(40503)); if (t65510.none()) { t65510 = ({ const Value t65512[] = {get(own9_34050, NM(146), SITE(40505))}; call(G.rowOf2_3508, undefined, t65512, uint32_t(1)); }); set(t65511, NM(1420), t65510, SITE(40504)); } t65510; });
double sg_34061 = (truthy(get(near13_34046->v, NM(317), SITE(40506))) ? (-1.0) : 1.0); Value D10_34062 = ({ const Value t65513 = l_34007; ({ const Value t65514[] = {Value(function(w3963, "", 1, {A3_34049}, 2))}; invoke(t65513, NM(16), SITE(40507), t65514, uint32_t(1)); }); }); double m3_34063 = num(({ const Value t65515 = global(NM(14), SITE(40508)); ({ Arr* t65516 = array(1); spread(t65516, ({ const Value t65517 = D10_34062; ({ const Value t65518[] = {get(global(NM(14), SITE(40509)), NM(1726), SITE(40510))}; invoke(t65517, NM(16), SITE(40511), t65518, uint32_t(1)); }); })); const Value t65516r = invoke(t65515, NM(256), SITE(40512), t65516->a, uint32_t(t65516->n)); keep(t65516); t65516r; }); }));
return ({ const Value t65519 = D10_34062; ({ const Value t65520[] = {Value(function(w3964, "", 1, {Value(sg_34061), Value(m3_34063)}, 2))}; invoke(t65519, NM(16), SITE(40513), t65520, uint32_t(1)); }); });
}
// wordMesh 106368
Value f4029(Value sc_34429, Value i_34430, Value out10_34431) { Globals& G = *now_; 
Value c2_34432 = get(i_34430, NM(1732), SITE(40946)); Value V5_34433 = Value(array()); Value k_34434 = ({ const Value t66054[] = {get(get(get(sc_34429, NM(4), SITE(40947)), NM(79), SITE(40948)), NM(50), SITE(40949)), get(i_34430, NM(148), SITE(40950))}; call(G.kindOf_660, undefined, t66054, uint32_t(2)); });
Value S37_34436 = element(G.SLABS_625, k_34434); Value own9_34437 = ({ const Value t66056 = S37_34436; !truthy(t66056) ? t66056 : ({ const Value t66055 = Value(function(w4031, "", 0, {S37_34436}, 2)); call(t66055, undefined, nullptr, uint32_t(0)); }); });
for (Walk t66057(({ const Value t66062 = ({ const Value t66061 = ({ const Value t66059 = own9_34437; truthy(t66059) ? t66059 : element(G.HANG_3607, k_34434); }); truthy(t66061) ? t66061 : ({ Value t66060 = G.HANG_3607; element(t66060, get(get(get(sc_34429, NM(4), SITE(40951)), NM(79), SITE(40952)), NM(50), SITE(40953))); }); }); truthy(t66062) ? t66062 : G.FLAT_3608; })); t66057.next();) { const Value t66058 = listOf(t66057.now()); Value road6_34446 = element(t66058, 0.0); Value x_34447 = element(t66058, 1.0); Value o_34448 = element(t66058, 2.0); Value h4_34449 = element(t66058, 3.0); Value z_34450 = element(t66058, 4.0);
{
Value p_34452 = ({ Value t66063 = get(c2_34432, NM(260), SITE(40954)); f4032(t66063, get(c2_34432, NM(262), SITE(40955)), road6_34446, i_34430, x_34447, z_34450, o_34448, h4_34449, sc_34429, out10_34431); }); Value q2_34453 = ({ Value t66064 = get(c2_34432, NM(261), SITE(40956)); f4032(t66064, get(c2_34432, NM(262), SITE(40957)), road6_34446, i_34430, x_34447, z_34450, o_34448, h4_34449, sc_34429, out10_34431); }); Value r_34454 = ({ Value t66065 = get(c2_34432, NM(261), SITE(40958)); f4032(t66065, get(c2_34432, NM(263), SITE(40959)), road6_34446, i_34430, x_34447, z_34450, o_34448, h4_34449, sc_34429, out10_34431); }); Value t_34455 = ({ Value t66066 = get(c2_34432, NM(260), SITE(40960)); f4032(t66066, get(c2_34432, NM(263), SITE(40961)), road6_34446, i_34430, x_34447, z_34450, o_34448, h4_34449, sc_34429, out10_34431); });
for (Walk t66067(listed({listed({p_34452, Value(0.0), Value(1.0)}), listed({q2_34453, Value(1.0), Value(1.0)}), listed({r_34454, Value(1.0), Value(0.0)}), listed({p_34452, Value(0.0), Value(1.0)}), listed({r_34454, Value(1.0), Value(0.0)}), listed({t_34455, Value(0.0), Value(0.0)})})); t66067.next();) { const Value t66068 = listOf(t66067.now()); Value v_34458 = element(t66068, 0.0); Value u_34459 = element(t66068, 1.0); Value w_34460 = element(t66068, 2.0);
(void)({ const Value t66069 = V5_34433; ({ Arr* t66070 = array(3); spread(t66070, v_34458); t66070->push(u_34459); t66070->push(w_34460); const Value t66070r = invoke(t66069, NM(2), SITE(40962), t66070->a, uint32_t(t66070->n)); keep(t66070); t66070r; }); });
}
}
}
return ({ const Value t66071[] = {V5_34433}; construct(global(NM(544), SITE(40963)), t66071, uint32_t(1)); });
}
// half0 107275
double f4089(Value p_34909) { 
return ((num(({ Value t67169 = get(p_34909, NM(1700), SITE(41489)); add(t67169, get(p_34909, NM(1701), SITE(41490))); })) / 2.0) + 1.0);
}
// function 110137
Value w4200(const Call& c) { Globals& G = *now_; (void)c;   const double S03_35638 = num(c.fn->held_()[0]); const Value S110_35639 = c.fn->held_()[1]; const Value P16_35636 = c.fn->held_()[2]; const double step4_35643 = num(c.fn->held_()[3]); const Value at15_35637 = c.fn->held_()[4];  Value q2_35749 = c[0]; 
return ((less(element(q2_35749, 0.0), Value((S03_35638 - 0.000001)), 3) && ({ Value t68110 = element(q2_35749, 0.0); less(t68110, add(S110_35639, Value(0.000001)), 2); })) ? ({ Value t68109 = ({ const Value t68107[] = {Value(S03_35638), ({ const Value t68108[] = {S110_35639, element(q2_35749, 0.0)}; call(G.min10_3715, undefined, t68108, uint32_t(2)); })}; call(G.max10_3716, undefined, t68107, uint32_t(2)); }); f4184(t68109, element(q2_35749, 1.0), P16_35636, S03_35638, step4_35643, at15_35637); }) : null);
}
// function 110518
Value w4242(const Call& c) { Globals& G = *now_; (void)c;     Value x_36167 = c[0]; 
return listed({x_36167, Value(G.TZ_1466)});
}
// solid3 112314
bool f4258(Value q2_36347) { 
return ((((!truthy(get(q2_36347, NM(1002), SITE(42533))) && !truthy(get(q2_36347, NM(1317), SITE(42534)))) && less(get(q2_36347, NM(4), SITE(42535)), Value(1.7), 3)) && less(get(q2_36347, NM(188), SITE(42536)), Value(0.42), 1)) && (less(get(q2_36347, NM(209), SITE(42537)), Value(1.5), 3) || ((less(get(q2_36347, NM(209), SITE(42538)), Value(0.6), 1) && less(get(q2_36347, NM(4), SITE(42539)), Value(5.0), 1)) && ({ Value t69166 = get(q2_36347, NM(13), SITE(42540)); less(t69166, Value((1.03 * num(get(q2_36347, NM(484), SITE(42541))))), 1); }))));
}
// function 112418
Value w4267(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_36369 = c.fn->held_()[0];  Value s3_36387 = c[0]; 
return Value(((((((!truthy(get(s3_36387, NM(635), SITE(42700))) && !truthy(get(s3_36387, NM(284), SITE(42701)))) && less(get(s3_36387, NM(209), SITE(42702)), Value(14.0), 1)) && ({ Value t69267 = get(q2_36369, NM(4), SITE(42703)); less(t69267, Value((0.85 * num(get(s3_36387, NM(4), SITE(42704))))), 0); })) && ({ Value t69269 = ({ const Value t69268[] = {get(q2_36369, NM(260), SITE(42705)), get(q2_36369, NM(261), SITE(42706)), get(s3_36387, NM(260), SITE(42707)), get(s3_36387, NM(261), SITE(42708))}; call(G.cross3_3815, undefined, t69268, uint32_t(4)); }); less(t69269, Value((0.95 * num(get(q2_36369, NM(4), SITE(42709))))), 1); })) && ({ Value t69270 = get(q2_36369, NM(262), SITE(42710)); less(t69270, get(s3_36387, NM(263), SITE(42711)), 1); })) && ({ Value t69271 = get(q2_36369, NM(262), SITE(42712)); less(t69271, add(get(s3_36387, NM(263), SITE(42713)), Value(6.5)), 0); })));
}
// function 112790
Value w4296(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_36511 = c.fn->held_()[0];  Value q2_36523 = c[0]; 
return Value(less(({ const Value t69636[] = {Value((num(get(q2_36523, NM(209), SITE(43118))) - num(h4_36511)))}; call(G.abs10_3806, undefined, t69636, uint32_t(1)); }), Value(0.5), 0));
}
// function 112877
Value w4325(const Call& c) { (void)c;   const Value z_36632 = c.fn->held_()[0]; const double ha_36643 = num(c.fn->held_()[1]); const double hb_36644 = num(c.fn->held_()[2]); const Value a2_36641 = c.fn->held_()[3]; const Value b_36642 = c.fn->held_()[4];  Value v_36654 = c[0]; 
return listed({element(v_36654, 0.0), element(v_36654, 1.0), Value((num(z_36632) - num(f4324(element(v_36654, 0.0), ha_36643, hb_36644, a2_36641, b_36642))))});
}
// function 113133
Value w4389(const Call& c) { (void)c;     Value q2_36967 = c[0]; 
return Value(!truthy(get(q2_36967, NM(1254), SITE(43666))));
}
// sheet 113483
Value w4429(const Call& c) { (void)c;   const Value at15_37244 = c.fn->held_()[0]; const Value ex_37242 = c.fn->held_()[1]; const Value eb_37243 = c.fn->held_()[2];  Value x_37249 = c[0]; Value b_37250 = c[1]; 
return f4427(x_37249, Value(0.0), b_37250, ex_37242, eb_37243);
}
// function 113614
Value w4453(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_37399 = c.fn->held_()[0]; const Value o_37400 = c.fn->held_()[1];  Value v_37406 = c[0]; Value k_37407 = c[1]; 
return (truthy(({ const Value t70834 = a2_37399; !truthy(t70834) ? t70834 : o_37400; })) ? Value(Jmin(255.0, (num(v_37406) * num(({ const Value t70832[] = {Value(({ Value t70833 = element(a2_37399, k_37407); (num(t70833) / Jmax(1.0, num(element(o_37400, k_37407)))); })), Value(0.5), Value(6.0)}; call(G.clamp4_256, undefined, t70832, uint32_t(3)); }))))) : v_37406);
}
// box10 114727
Value f4542(double X02_37900, Value X12_37901, double o0_37902, Value o1_37903, double y02_37904, double y12_37905, Value c2_37906, double k_37907, Value L3_37756, Value out10_37757, Value cache2_37762, Value sc_37755, Value S03_37759) { Globals& G = *now_; if (missing(k_37907)) k_37907 = 3.0; 
double s2_37908 = ({ const double t72076 = Jsign(({ double t72075 = (num(add(Value(o0_37902), o1_37903)) / 2.0); (t72075 - G.MID2_3916); })); truthy(t72076) ? t72076 : 1.0; }); double i_37909 = ((s2_37908 > 0.0) ? Jmin(o0_37902, num(o1_37903)) : Jmax(o0_37902, num(o1_37903)));
(void)f4540(Value(X02_37900), Value(X02_37900), o0_37902, o1_37903, y02_37904, Value(y12_37905), f4537(c2_37906, 0.86), k_37907, L3_37756, out10_37757, cache2_37762, sc_37755, S03_37759);
(void)f4540(Value(X02_37900), X12_37901, i_37909, Value(i_37909), y02_37904, Value(y12_37905), f4537(c2_37906, 0.76), k_37907, L3_37756, out10_37757, cache2_37762, sc_37755, S03_37759);
(void)f4541(Value(X02_37900), X12_37901, o0_37902, o1_37903, Value(y12_37905), f4537(c2_37906, 1.05), k_37907, L3_37756, out10_37757, cache2_37762, sc_37755, S03_37759);
if ((y02_37904 > 1.7)) {
(void)f4541(Value(X02_37900), X12_37901, o0_37902, o1_37903, Value(y02_37904), f4537(c2_37906, 0.5), k_37907, L3_37756, out10_37757, cache2_37762, sc_37755, S03_37759);
}
return undefined;
}
// leaf4 115570
Value f4633(double i2_38551, Value sc_38484, Value l_38503, double z_38499, Value side7_38497, Value sd_38490) { 
return ({ const Value t72997 = ({ const Value t72993 = sc_38484; ({ const Value t72994[] = {({ const Value t72995 = sc_38484; ({ const Value t72996[] = {get(element(l_38503, i2_38551), NM(78), SITE(45534)), Value(z_38499), side7_38497}; invoke(t72995, NM(1453), SITE(45535), t72996, uint32_t(3)); }); }), Value(0.5)}; invoke(t72993, NM(315), SITE(45536), t72994, uint32_t(2)); }); }); ({ const Value t72998[] = {Value(function(w4634, "", 1, {sd_38490, l_38503, Value(i2_38551), Value(z_38499)}, 2))}; invoke(t72997, NM(16), SITE(45537), t72998, uint32_t(1)); }); });
}
// function 118614
Value w4665(const Call& c) { (void)c;   const Value base10_38724 = c.fn->held_()[0];  Value __38752 = c[0]; Value i_38753 = c[1]; 
return add(base10_38724, i_38753);
}
// fill 118648
Value f4684(double z0_38831, Value z1_38832, Value y_38833, double i_38834, Value D10_38797, Value high4_38780, Value S37_38779, Value A3_38781) { Globals& G = *now_; 
if (less(element(D10_38797, (i_38834 + 3.0)), Value(200.0), 0)) {
return undefined;
}
double a2_38835 = Jround(num(f4679(Value(z0_38831), A3_38781))); double b_38836 = Jround(num(f4679(z1_38832, A3_38781))); double row7_38837 = (num(({ const Value t73455[] = {Value(Jround(f4680(y_38833, A3_38781))), Value(0.0), Value((num(high4_38780) - 1.0))}; call(G.clamp4_256, undefined, t73455, uint32_t(3)); })) * num(S37_38779));
{ double x_38838 = Jmax(0.0, a2_38835);
for (; ({ double t73457 = x_38838; (t73457 <= Jmin((num(S37_38779) - 1.0), b_38836)); }); (x_38838 = (x_38838 + 1.0))) {
{
double q2_38839 = ((row7_38837 + x_38838) * 4.0);
(void)({ const Value t73458 = element(D10_38797, i_38834); put(D10_38797, Value(q2_38839), t73458); t73458; });
(void)({ const Value t73459 = element(D10_38797, (i_38834 + 1.0)); put(D10_38797, Value((q2_38839 + 1.0)), t73459); t73459; });
(void)({ const Value t73460 = element(D10_38797, (i_38834 + 2.0)); put(D10_38797, Value((q2_38839 + 2.0)), t73460); t73460; });
(void)({ const double t73461 = 255.0; put(D10_38797, Value((q2_38839 + 3.0)), Value(t73461)); t73461; });
}
} }
return undefined;
}
// function 118759
Value w4701(const Call& c) { (void)c;     Value v_38945 = c[0]; 
return Value((-num(v_38945)));
}
// function 118854
Value w4716(const Call& c) { (void)c;   const Value n3_39029 = c.fn->held_()[0]; const Value K_39007 = c.fn->held_()[1]; const double back5_39009 = num(c.fn->held_()[2]);  Value w_39030 = c[0]; 
return made(SHAPE(681), {Value(((num(({ Value t73561 = (truthy(n3_39029) ? element(get(element(get(K_39007, NM(719), SITE(45860)), 0.0), NM(468), SITE(45861)), 0.0) : Value(0.0)); add(t73561, element(w_39030, 0.0)); })) * 100.0) - back5_39009)), Value((num(element(w_39030, 1.0)) * 100.0))});
}
// top3 119066
Value f4752(double m4_39211, Value Ol_39124, Value len2_39116) { Globals& G = *now_; 
return element(({ const Value t74599 = Ol_39124; ({ const Value t74600[] = {({ const Value t74601[] = {Value((num(len2_39116) - m4_39211)), Value(1.0), Value((num(len2_39116) - 1.0))}; call(G.clamp4_256, undefined, t74601, uint32_t(3)); })}; invoke(t74599, NM(54), SITE(46442), t74600, uint32_t(1)); }); }), 0.0);
}
// plan 119297
Value w4802(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_39104 = c.fn->held_()[0]; const Value len2_39116 = c.fn->held_()[1];  Value z_39482 = c[0]; 
return ({ const Value t74849[] = {get(E2_39104, NM(479), SITE(46548)), Value((num(z_39482) / num(len2_39116)))}; call(G.line4_4037, undefined, t74849, uint32_t(2)); });
}
// sit2 119720
Value f4890(double x02_40035, double y02_40036, double dir_40037, Value kind3_40038, Value V5_39155, Value len2_39116, Value E2_39104) { 
{ double s2_40039 = 0.0;
for (; (s2_40039 < 26.0); (s2_40039 = (s2_40039 + 1.0))) {
for (Walk t75148(listed({Value(0.0), Value(0.02), Value((-0.02))})); t75148.next();) { Value dy_40040 = t75148.now();
{
double x_40041 = Jmax(0.0, (std::fabs(x02_40035) - (s2_40039 * 0.015))); double y_40042 = (y02_40036 + (num(dy_40040) * ((s2_40039 > 3.0) ? 2.0 : 1.0)));
Value z_40043 = null;
{ double i_40044 = 0.0;
for (; ({ double t75150 = i_40044; less(Value(t75150), lengthOf(V5_39155, SITE(46680)), 0); }); (void)(i_40044 = (i_40044 + 30.0))) {
{
Value ax2_40045 = element(V5_39155, i_40044); Value ay2_40046 = element(V5_39155, (i_40044 + 1.0)); Value bx3_40047 = element(V5_39155, (i_40044 + 10.0)); Value by3_40048 = element(V5_39155, (i_40044 + 11.0)); Value cx_40049 = element(V5_39155, (i_40044 + 20.0)); Value cy_40050 = element(V5_39155, (i_40044 + 21.0));
if (((((Jmax(Jmax(num(ax2_40045), num(bx3_40047)), num(cx_40049)) < x_40041) || (Jmin(Jmin(num(ax2_40045), num(bx3_40047)), num(cx_40049)) > x_40041)) || (Jmax(Jmax(num(ay2_40046), num(by3_40048)), num(cy_40050)) < y_40042)) || (Jmin(Jmin(num(ay2_40046), num(by3_40048)), num(cy_40050)) > y_40042))) {
continue;
}
double D10_40051 = ({ double t75153 = ({ double t75151 = (num(by3_40048) - num(cy_40050)); (t75151 * (num(ax2_40045) - num(cx_40049))); }); (t75153 + ({ double t75152 = (num(cx_40049) - num(bx3_40047)); (t75152 * (num(ay2_40046) - num(cy_40050))); })); });
if ((std::fabs(D10_40051) < 1e-7)) {
continue;
}
double u_40052 = (({ double t75156 = ({ double t75154 = (num(by3_40048) - num(cy_40050)); (t75154 * (x_40041 - num(cx_40049))); }); (t75156 + ({ double t75155 = (num(cx_40049) - num(bx3_40047)); (t75155 * (y_40042 - num(cy_40050))); })); }) / D10_40051); double v_40053 = (({ double t75159 = ({ double t75157 = (num(cy_40050) - num(ay2_40046)); (t75157 * (x_40041 - num(cx_40049))); }); (t75159 + ({ double t75158 = (num(ax2_40045) - num(cx_40049)); (t75158 * (y_40042 - num(cy_40050))); })); }) / D10_40051);
if ((((u_40052 < 0.0) || (v_40053 < 0.0)) || ((u_40052 + v_40053) > 1.0))) {
continue;
}
double Z6_40054 = ({ double t75161 = ({ double t75160 = (u_40052 * num(element(V5_39155, (i_40044 + 2.0)))); (t75160 + (v_40053 * num(element(V5_39155, (i_40044 + 12.0))))); }); (t75161 + (((1.0 - u_40052) - v_40053) * num(element(V5_39155, (i_40044 + 22.0))))); });
if ((equal(z_40043, null) || (((Z6_40054 - num(z_40043)) * dir_40037) > 0.0))) {
(void)(z_40043 = Value(Z6_40054));
}
}
} }
if ((!equal(z_40043, null) && ({ double t75162 = (num(z_40043) * dir_40037); (t75162 > (equal(kind3_40038, TX(379)) ? ((-num(len2_39116)) / 200.0) : ((num(len2_39116) / 200.0) - 1.2))); }))) {
return listed({Value(x_40041), Value(y_40042), z_40043});
}
if (truthy(({ const bool t75163 = (!truthy(s2_40039) && equal(dy_40040, Value(0.0))); !t75163 ? Value(t75163) : get(E2_39104, NM(577), SITE(46681)); }))) {
return listed({Value(x_40041), Value(y_40042), Value(((dir_40037 * num(len2_39116)) / 200.0))});
}
}
}
} }
return listed({Value(std::fabs(x02_40035)), Value(y02_40036), Value(((dir_40037 * num(len2_39116)) / 200.0))});
}
// run9 124767
Value f4968(double i_40406, Value side7_40407, Value shut3_40397, Value p_40396, Value n3_40398) { 
Value a2_40408 = f4966((i_40406 - 1.0), shut3_40397, p_40396, n3_40398); Value b_40409 = f4966(i_40406, shut3_40397, p_40396, n3_40398); Value c2_40410 = f4966((i_40406 + 1.0), shut3_40397, p_40396, n3_40398);
if (truthy(({ const Value t76295 = ({ const Value t76294 = get(b_40409, NM(1347), SITE(47191)); truthy(t76294) ? t76294 : Value(!truthy(a2_40408)); }); truthy(t76295) ? t76295 : Value(!truthy(c2_40410)); }))) {
return null;
}
double u_40411 = f4967(a2_40408, b_40409); double v_40412 = f4967(b_40409, c2_40410); double x_40413 = (({ Value t76296 = get(c2_40410, NM(7), SITE(47192)); (num(t76296) - num(get(a2_40408, NM(7), SITE(47193)))); }) / (u_40411 + v_40412)); double y_40414 = (({ Value t76297 = get(c2_40410, NM(8), SITE(47194)); (num(t76297) - num(get(a2_40408, NM(8), SITE(47195)))); }) / (u_40411 + v_40412));
return listed({Value(x_40413), Value(y_40414)});
}
// function 147216
Value w5082(const Call& c) { (void)c;   const Value x_41339 = c.fn->held_()[0]; const Value P16_41354 = c.fn->held_()[1];  Value p_41375 = c[0]; Value n3_41376 = c[1]; 
return ({ const Value t78176 = x_41339; const Value t78177 = element(t78176, (truthy(n3_41376) ? TX(134) : TX(135))); ({ Arr* t78178 = array(1); spread(t78178, ({ Arr* t78179 = array(1); spread(t78179, p_41375); const Value t78179r = call(P16_41354, undefined, t78179->a, uint32_t(t78179->n)); keep(t78179); t78179r; })); const Value t78178r = call(t78177, t78176, t78178->a, uint32_t(t78178->n)); keep(t78178); t78178r; }); });
}
// function 158677
Value w5183(const Call& c) { (void)c;   const Value c2_41955 = c.fn->held_()[0];  Value g_41956 = c[0]; 
return Value(({ Value t79237 = get(g_41956, NM(1075), SITE(49268)); !equal(t79237, get(c2_41955, NM(50), SITE(49269))); }));
}
// function 158760
Value w5197(const Call& c) { (void)c;     Value f3_42006 = c[0]; 
return get(f3_42006, NM(513), SITE(49434));
}
// telling 159754
Value f5289(Value D10_42231) { 
Box* n3_42232 = box();
Box* ctx_42233 = box();
Box* waiting_42235 = box();
Box* CATCH_42236 = box();
Box* TELL2_42237 = box();
Box* SPARE_42238 = box();
Box* FIXED_42239 = box();
Box* begin4_42241 = box();
begin4_42241->v = Value(function(w5292, "begin4", 1, {Value(reinterpret_cast<uint64_t>(CATCH_42236), 0), D10_42231, Value(reinterpret_cast<uint64_t>(SPARE_42238), 0), Value(reinterpret_cast<uint64_t>(TELL2_42237), 0), Value(reinterpret_cast<uint64_t>(FIXED_42239), 0)}, 0));
Value answer3_42245 = Value(function(w5293, "answer3", 3, {Value(reinterpret_cast<uint64_t>(ctx_42233), 0), D10_42231, Value(reinterpret_cast<uint64_t>(n3_42232), 0)}, 0));
Value late3_42246 = Value(function(w5294, "late3", 1, {Value(reinterpret_cast<uint64_t>(waiting_42235), 0), Value(reinterpret_cast<uint64_t>(ctx_42233), 0), D10_42231, Value(reinterpret_cast<uint64_t>(n3_42232), 0)}, 0));
Value week2_42248 = Value(function(w5296, "week2", 1, {Value(reinterpret_cast<uint64_t>(begin4_42241), 0), Value(reinterpret_cast<uint64_t>(ctx_42233), 0), D10_42231, Value(reinterpret_cast<uint64_t>(CATCH_42236), 0), Value(reinterpret_cast<uint64_t>(SPARE_42238), 0), Value(reinterpret_cast<uint64_t>(TELL2_42237), 0), Value(reinterpret_cast<uint64_t>(FIXED_42239), 0), Value(reinterpret_cast<uint64_t>(n3_42232), 0)}, 0));
Value hear2_42249 = Value(function(w5297, "hear2", 1, {Value(reinterpret_cast<uint64_t>(ctx_42233), 0), Value(reinterpret_cast<uint64_t>(n3_42232), 0), D10_42231}, 0));
Value bark2_42251 = Value(function(w5300, "bark2", 3, {Value(reinterpret_cast<uint64_t>(ctx_42233), 0), Value(reinterpret_cast<uint64_t>(n3_42232), 0), D10_42231}, 0));
Value known5_42252 = Value(function(w5306, "known5", 1, {Value(reinterpret_cast<uint64_t>(ctx_42233), 0), Value(reinterpret_cast<uint64_t>(n3_42232), 0), D10_42231}, 0));
n3_42232->v = Value(function(w5308, "n3", 1, {D10_42231}, 2));
ctx_42233->v = Value(function(w5309, "ctx", 1, {Value(reinterpret_cast<uint64_t>(n3_42232), 0), D10_42231}, 2));
Value run9_42234 = Value(function(w5313, "run9", 1, {}, 2));
waiting_42235->v = Value(function(w5314, "waiting", 1, {Value(reinterpret_cast<uint64_t>(n3_42232), 0), Value(reinterpret_cast<uint64_t>(ctx_42233), 0), D10_42231}, 2));
CATCH_42236->v = Value(14.0); TELL2_42237->v = listed({TX(3052), TX(3053), TX(3054), TX(3055), TX(3056)}); SPARE_42238->v = listed({TX(3057), TX(232), TX(3058), TX(2835), TX(3059), TX(3060), TX(3061), TX(2574), TX(3062)}); FIXED_42239->v = made(SHAPE(778), {Value(5.0), Value(15.0)});
Value text_42242 = Value(function(w5316, "text", 2, {Value(reinterpret_cast<uint64_t>(ctx_42233), 0), run9_42234, Value(reinterpret_cast<uint64_t>(n3_42232), 0), D10_42231}, 2));
Value scene3_42243 = Value(function(w5317, "scene3", 2, {Value(reinterpret_cast<uint64_t>(ctx_42233), 0), text_42242, Value(reinterpret_cast<uint64_t>(n3_42232), 0), D10_42231, run9_42234}, 2));
Value after_42244 = Value(function(w5319, "after", 3, {Value(reinterpret_cast<uint64_t>(ctx_42233), 0), Value(reinterpret_cast<uint64_t>(n3_42232), 0), D10_42231}, 2));
Value heard_42250 = Value(function(w5320, "heard", 1, {}, 2));
Value TRIPS_42253 = listed({listed({TX(36), TX(232)}), listed({TX(35), TX(164)}), listed({TX(80), TX(43)}), listed({TX(97), TX(34)})});
Value away3_42254 = Value(function(w5322, "away3", 2, {D10_42231, TRIPS_42253}, 2));
Value x__42255 = made(SHAPE(779), {n3_42232->v, waiting_42235->v, text_42242, scene3_42243, after_42244, answer3_42245, late3_42246, week2_42248, begin4_42241->v, hear2_42249, heard_42250, bark2_42251, known5_42252, away3_42254, Value(function(w5323, "short", 1, {}, 2)), Value(function(w5324, "keeps", 2, {Value(reinterpret_cast<uint64_t>(n3_42232), 0), D10_42231}, 2)), Value(function(w5325, "level", 1, {Value(reinterpret_cast<uint64_t>(n3_42232), 0), D10_42231}, 2)), Value(function(w5326, "standing", 2, {Value(reinterpret_cast<uint64_t>(ctx_42233), 0), Value(reinterpret_cast<uint64_t>(n3_42232), 0), D10_42231}, 2)), ctx_42233->v});
return x__42255;
}
// standing 159945
Value w5326(const Call& c) { Globals& G = *now_; (void)c;   Box* ctx_42233 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_42232 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D10_42231 = c.fn->held_()[2];  Value s2_42371 = c[0]; Value o_42372 = c[1]; 
return ({ const Value t80280[] = {f5309(s2_42371, n3_42232, D10_42231), o_42372}; call(G.standing2_7371, undefined, t80280, uint32_t(2)); });
}
// function 160052
Value w5329(const Call& c) { (void)c;     Value c2_42377 = c[0]; 
return listed({get(c2_42377, NM(148), SITE(50360)), made(SHAPE(790), {get(get(c2_42377, NM(1208), SITE(50361)), NM(65), SITE(50362)), ({ const Value t80341 = get(c2_42377, NM(1377), SITE(50363)); ({ const Value t80342[] = {Value(function(w5330, "", 1, {}, 2))}; invoke(t80341, NM(16), SITE(50364), t80342, uint32_t(1)); }); }), ({ const Value t80343 = get(c2_42377, NM(1377), SITE(50365)); ({ const Value t80344[] = {Value(function(w5331, "", 1, {}, 2))}; invoke(t80343, NM(16), SITE(50366), t80344, uint32_t(1)); }); }), get(get(c2_42377, NM(1208), SITE(50367)), NM(2101), SITE(50368)), ({ const Value t80345 = get(c2_42377, NM(1377), SITE(50369)); ({ const Value t80346[] = {Value(function(w5332, "", 1, {}, 2))}; invoke(t80345, NM(16), SITE(50370), t80346, uint32_t(1)); }); }), get(c2_42377, NM(1127), SITE(50371)), get(get(c2_42377, NM(1208), SITE(50372)), NM(555), SITE(50373)), Value(!!truthy(get(get(c2_42377, NM(1208), SITE(50374)), NM(2102), SITE(50375))))})});
}
// atThePump 160540
Value f5368(Value s2_42533, Value car3_42534) { Globals& G = *now_; 
Value now4_42535 = ({ const Value t80758[] = {s2_42533}; call(G.stamp2_5192, undefined, t80758, uint32_t(1)); }); Value about2_42536 = ({ const Value t80761 = ({ const Value t80759 = global(NM(51), SITE(50668)); ({ const Value t80760[] = {G.RIVALS_5142}; invoke(t80759, NM(474), SITE(50669), t80760, uint32_t(1)); }); }); ({ const Value t80762[] = {Value(function(w5369, "", 1, {s2_42533, now4_42535}, 2))}; invoke(t80761, NM(53), SITE(50670), t80762, uint32_t(1)); }); }); Value l_42537 = Value(array());
if ((((!truthy(get(car3_42534, NM(2032), SITE(50671))) && !truthy(get(s2_42533, NM(2105), SITE(50672)))) && !truthy(get(s2_42533, NM(2106), SITE(50673)))) && less(get(s2_42533, NM(2038), SITE(50674)), Value(0.0), 1))) {
{
Value id_42541 = ({ const Value t80763[] = {s2_42533, ({ const Value t80764 = about2_42536; ({ const Value t80765[] = {Value(function(w5370, "", 1, {s2_42533, now4_42535, car3_42534}, 2))}; invoke(t80764, NM(53), SITE(50675), t80765, uint32_t(1)); }); })}; call(G.pick4_5083, undefined, t80763, uint32_t(2)); });
if (truthy(id_42541)) {
(void)({ const Value t80766 = l_42537; ({ const Value t80767[] = {made(SHAPE(808), {TX(3126), id_42541, f5409(s2_42533, id_42541, car3_42534)})}; invoke(t80766, NM(2), SITE(50676), t80767, uint32_t(1)); }); });
}
}
}
{
Value id_42544 = ({ const Value t80768[] = {s2_42533, ({ const Value t80769 = about2_42536; ({ const Value t80770[] = {Value(function(w5372, "", 1, {s2_42533}, 2))}; invoke(t80769, NM(53), SITE(50677), t80770, uint32_t(1)); }); })}; call(G.pick4_5083, undefined, t80768, uint32_t(2)); });
if (truthy(id_42544)) {
(void)({ const Value t80771 = l_42537; ({ const Value t80772[] = {made(SHAPE(809), {TX(3127), id_42544})}; invoke(t80771, NM(2), SITE(50678), t80772, uint32_t(1)); }); });
}
}
if (less(lengthOf(get(s2_42533, NM(444), SITE(50679)), SITE(50680)), Value(2.0), 0)) {
{
Value j_42546 = f5362(s2_42533, undefined);
if (truthy(j_42546)) {
(void)({ const Value t80773 = l_42537; ({ const Value t80774[] = {made(SHAPE(810), {TX(3128), j_42546})}; invoke(t80773, NM(2), SITE(50681), t80774, uint32_t(1)); }); });
}
}
}
if (less(lengthOf(get(s2_42533, NM(1795), SITE(50682)), SITE(50683)), Value(7.0), 0)) {
{
Value i_42547 = ({ const Value t80775[] = {s2_42533, ({ const Value t80780 = ({ const Value t80778 = ({ const Value t80776 = global(NM(51), SITE(50684)); ({ const Value t80777[] = {G.CARS4_5089}; invoke(t80776, NM(474), SITE(50685), t80777, uint32_t(1)); }); }); ({ const Value t80779[] = {global(NM(601), SITE(50686))}; invoke(t80778, NM(16), SITE(50687), t80779, uint32_t(1)); }); }); ({ const Value t80781[] = {Value(function(w5373, "", 1, {s2_42533}, 2))}; invoke(t80780, NM(53), SITE(50688), t80781, uint32_t(1)); }); })}; call(G.pick4_5083, undefined, t80775, uint32_t(2)); }); Value c2_42548 = f5389(s2_42533, i_42547, undefined);
(void)({ const Value t80784 = ({ const Value t80782[] = {Value(({ double t80783 = (f5343(get(c2_42548, NM(1075), SITE(50689))) * 0.97); Jmax(t80783, (num(get(c2_42548, NM(551), SITE(50690))) * 0.9)); }))}; call(G.round52_5079, undefined, t80782, uint32_t(1)); }); set(c2_42548, NM(551), t80784, SITE(50691)); t80784; });
(void)({ const Value t80785 = TX(3129); set(c2_42548, NM(2122), t80785, SITE(50692)); t80785; });
(void)({ const Value t80786 = TX(3130); set(c2_42548, NM(139), t80786, SITE(50693)); t80786; });
(void)({ const Value t80787 = add(now4_42535, Value(1.0)); set(c2_42548, NM(1016), t80787, SITE(50694)); t80787; });
(void)({ const Value t80788 = l_42537; ({ const Value t80789[] = {made(SHAPE(811), {TX(3131), c2_42548})}; invoke(t80788, NM(2), SITE(50695), t80789, uint32_t(1)); }); });
}
}
if (less(({ const Value t80790 = get(car3_42534, NM(2053), SITE(50696)); truthy(t80790) ? t80790 : Value(0.0); }), Value(45.0), 3)) {
(void)({ const Value t80791 = l_42537; ({ const Value t80792[] = {made(SHAPE(188), {TX(3132)})}; invoke(t80791, NM(2), SITE(50697), t80792, uint32_t(1)); }); });
}
if (truthy(({ const Value t80797 = ({ const Value t80795 = ({ const Value t80793[] = {car3_42534}; call(G.hornOf_5206, undefined, t80793, uint32_t(1)); }); !truthy(t80795) ? t80795 : Value(less(get(({ const Value t80794[] = {get(car3_42534, NM(942), SITE(50698))}; call(G.hornAt_5205, undefined, t80794, uint32_t(1)); }), NM(513), SITE(50699)), Value(60.0), 3)); }); !truthy(t80797) ? t80797 : Value(!truthy(({ Value t80796 = get(s2_42533, NM(2008), SITE(50700)); element(t80796, add(TX(665), get(s2_42533, NM(427), SITE(50701)))); }))); }))) {
(void)({ const Value t80798 = l_42537; ({ const Value t80799[] = {made(SHAPE(188), {TX(3133)}), made(SHAPE(188), {TX(3133)})}; invoke(t80798, NM(2), SITE(50702), t80799, uint32_t(2)); }); });
}
Value q2_42538 = ({ const Value t80800[] = {s2_42533, l_42537}; call(G.pick4_5083, undefined, t80800, uint32_t(2)); });
if (!truthy(q2_42538)) {
return undefined;
}
Value r_42539 = ({ Value t80801 = G.RIVALS_5142; element(t80801, get(q2_42538, NM(50), SITE(50703))); });
(void)({ const Value t80816 = ({ Obj* t80802 = object(6); copyInto(t80802, q2_42538); t80802->put(NM(50), ({ const Value t80803 = get(q2_42538, NM(50), SITE(50704)); truthy(t80803) ? t80803 : null; })); t80802->put(NM(91), ({ Value t80807 = made(SHAPE(812), {glue({({ Value t80805; t80805 = ({ const Value t80806 = r_42539; if (t80806.none()) goto L80804; get(t80806, NM(153), SITE(50705)); }); L80804: t80805; }), TX(3134)}), TX(3135), TX(3136), TX(3137), TX(3138), TX(3139)}); element(t80807, get(q2_42538, NM(87), SITE(50706))); })); t80802->put(NM(39), ({ const Value t80808 = made(SHAPE(812), {Value(function(w5374, "prace", 0, {r_42539, car3_42534, q2_42538}, 2)), Value(function(w5375, "ptip", 0, {r_42539}, 2)), Value(function(w5376, "pjob", 0, {q2_42538}, 2)), Value(function(w5377, "pcar", 0, {q2_42538}, 2)), Value(function(w5378, "phood", 0, {}, 2)), Value(function(w5379, "phorn", 0, {car3_42534}, 2))}); const Value t80809 = element(t80808, get(q2_42538, NM(87), SITE(50707))); call(t80809, t80808, nullptr, uint32_t(0)); })); t80802->put(NM(134), ({ Value t80814 = made(SHAPE(812), {listed({TX(3140), TX(3141)}), listed({TX(3142), glue({TX(3143), ({ const Value t80810[] = {({ Value t80812; t80812 = ({ const Value t80813 = r_42539; if (t80813.none()) goto L80811; get(t80813, NM(153), SITE(50708)); }); L80811: t80812; })}; call(G.short_5238, undefined, t80810, uint32_t(1)); }), TX(3144)})}), listed({TX(3145), TX(3146)}), listed({TX(3147), TX(3148)}), listed({TX(3149), TX(3150)}), listed({TX(3151), TX(3152)})}); element(t80814, get(q2_42538, NM(87), SITE(50709))); })); t80802->put(NM(135), ({ Value t80815 = made(SHAPE(812), {listed({TX(3153), TX(3154)}), listed({TX(3155), TX(3154)}), listed({TX(3156), TX(3154)}), listed({TX(3157), TX(3154)}), listed({TX(3157), TX(3158)}), listed({TX(3159), TX(3154)})}); element(t80815, get(q2_42538, NM(87), SITE(50710))); })); Value{t80802}; }); set(s2_42533, NM(598), t80816, SITE(50711)); t80816; });
return undefined;
}
// function 160769
Value w5402(const Call& c) { (void)c;   Box* i_42642 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value l_42644 = c[0]; 
return Value(({ Value t81233 = get(get(l_42644, NM(1075), SITE(51098)), NM(148), SITE(51099)); equal(t81233, i_42642->v); }));
}
// function 163760
Value w5590(const Call& c) { (void)c;   const Value d_43299 = c.fn->held_()[0];  Value q2_43309 = c[0]; 
return Value((num(q2_43309) * (0.2 + (0.8 * num(d_43299)))));
}
// dim15 163760
Value f5591(Value c2_43310, Value d_43299) { Globals& G = *now_; 
return ({ const Value t83801[] = {({ const Value t83802 = c2_43310; ({ const Value t83803[] = {Value(function(w5592, "", 1, {d_43299}, 2))}; invoke(t83802, NM(16), SITE(53611), t83803, uint32_t(1)); }); })}; call(G.css9_5361, undefined, t83801, uint32_t(1)); });
}
Value w5591(const Call& c) { (void)c; const Value d_43299 = c.fn->held_()[0]; return Value(f5591(c[0], d_43299)); }
// function 163760
Value w5592(const Call& c) { (void)c;   const Value d_43299 = c.fn->held_()[0];  Value q2_43311 = c[0]; 
return Value(double(i32((num(q2_43311) * (0.22 + (0.78 * num(d_43299))))) | i32(0.0)));
}
// function 164007
Value w5634(const Call& c) { Globals& G = *now_; (void)c;     Value p3_43452 = c[0]; 
return ({ const Value t84122[] = {p3_43452, Value(5.0)}; call(G.lying_1792, undefined, t84122, uint32_t(2)); });
}
// lift3 164459
Value f5659(Value p_43535, Value G17_43536, Value up6_43537, Value near13_43538) { Globals& G = *now_; 
double top3_43539 = Jmax(0.06, (num(add(up6_43537, get(G17_43536, NM(717), SITE(53923)))) - 0.13)); double a2_43540 = (truthy(near13_43538) ? 0.0 : 0.05); Value c2_43541 = (truthy(near13_43538) ? TX(3973) : TX(506)); double y_43542 = (truthy(near13_43538) ? 0.0 : 0.02);
(void)({ const Value t84309 = p_43535; ({ const Value t84310[] = {Value((num(get(G17_43536, NM(167), SITE(53924))) - 0.32)), Value((-0.012)), Value(0.64), Value(0.02), TX(1740), Value(1.0)}; invoke(t84309, NM(165), SITE(53925), t84310, uint32_t(6)); }); });
if (less(up6_43537, Value(0.02), 1)) {
(void)({ const Value t84311 = p_43535; ({ const Value t84312[] = {Value(((num(get(G17_43536, NM(167), SITE(53926))) - 0.065) + a2_43540)), Value(y_43542), Value(0.13), Value((top3_43539 - 0.05)), ({ const Value t84313 = p_43535; ({ const Value t84314[] = {Value((num(get(G17_43536, NM(167), SITE(53927))) - 0.065)), Value(0.0), add(get(G17_43536, NM(167), SITE(53928)), Value(0.065)), Value(0.0), listed({Value(0.0), (truthy(near13_43538) ? TX(3974) : TX(3975))}), listed({Value(0.35), (truthy(near13_43538) ? TX(3976) : TX(3977))}), listed({Value(1.0), (truthy(near13_43538) ? TX(3978) : TX(23))})}; invoke(t84313, NM(271), SITE(53929), t84314, uint32_t(7)); }); })}; invoke(t84311, NM(165), SITE(53930), t84312, uint32_t(5)); }); });
}
if (less(up6_43537, Value(0.3), 1)) {
(void)({ const Value t84315 = p_43535; ({ const Value t84316[] = {TX(3979), get(G17_43536, NM(167), SITE(53931)), Value((top3_43539 - 0.03)), Value(0.05), TX(3863), TX(11), Value(600.0)}; invoke(t84315, NM(160), SITE(53932), t84316, uint32_t(7)); }); });
}
const Value t84319 = listOf(listed({Value(({ Value t84317 = get(G17_43536, NM(167), SITE(53933)); (num(t84317) - Jmin(0.92, (num(get(G17_43536, NM(705), SITE(53934))) * 0.33))); })), ({ Value t84318 = get(G17_43536, NM(167), SITE(53935)); add(t84318, Value(Jmin(0.92, (num(get(G17_43536, NM(705), SITE(53936))) * 0.33)))); })})); Value s2_43543 = element(t84319, 0.0); Value e_43544 = element(t84319, 1.0);
(void)({ const Value t84320 = p_43535; ({ const Value t84321[] = {Value((num(s2_43543) - 0.05)), Value((top3_43539 - 0.075)), Value(((num(e_43544) - num(s2_43543)) + 0.1)), Value(0.085), (truthy(near13_43538) ? TX(3980) : TX(3981)), Value(1.0), Value(0.015)}; invoke(t84320, NM(165), SITE(53937), t84321, uint32_t(7)); }); });
if (less(up6_43537, Value(0.02), 1)) {
for (Walk t84322(listed({s2_43543, e_43544})); t84322.next();) { Value q2_43545 = t84322.now();
{
(void)({ const Value t84323 = p_43535; ({ const Value t84324[] = {Value((num(q2_43545) - 0.035)), Value(top3_43539), Value(0.07), Value(Jmax(0.02, ((num(add(up6_43537, get(G17_43536, NM(717), SITE(53938)))) - top3_43539) - 0.02))), TX(1740)}; invoke(t84323, NM(165), SITE(53939), t84324, uint32_t(5)); }); });
(void)({ const Value t84325 = p_43535; ({ const Value t84326[] = {Value((num(q2_43545) - 0.06)), Value((num(add(up6_43537, get(G17_43536, NM(717), SITE(53940)))) - 0.035)), Value(0.12), Value(0.035), TX(572), Value(1.0), Value(0.01)}; invoke(t84325, NM(165), SITE(53941), t84326, uint32_t(7)); }); });
}
}
}
if (truthy(({ const Value t84328 = ({ const Value t84327 = near13_43538; !truthy(t84327) ? t84327 : Value(equal(get(G17_43536, NM(57), SITE(53942)), TX(1572))); }); !truthy(t84328) ? t84328 : Value(less(up6_43537, Value(0.02), 1)); }))) {
for (Walk t84329(listed({listed({Value((num(get(get(G17_43536, NM(392), SITE(53943)), NM(7), SITE(53944))) - 0.2)), Value((num(get(G17_43536, NM(460), SITE(53945))) * 0.6)), e_43544}), listed({add(get(get(G17_43536, NM(657), SITE(53946)), NM(7), SITE(53947)), Value(0.2)), Value((num(get(G17_43536, NM(460), SITE(53948))) * 0.56)), s2_43543})})); t84329.next();) { const Value t84330 = listOf(t84329.now()); Value a3_43546 = element(t84330, 0.0); Value b_43547 = element(t84330, 1.0); Value q2_43548 = element(t84330, 2.0);
{
Value y2_43549 = add(up6_43537, b_43547); double m3_43550 = 0.42; Value X_43551 = ({ const Value t84331[] = {a3_43546, q2_43548, Value(m3_43550)}; call(G.mix18_5377, undefined, t84331, uint32_t(3)); }); Value Y_43552 = ({ const Value t84332[] = {y2_43549, Value((top3_43539 - 0.02)), Value(m3_43550)}; call(G.mix18_5377, undefined, t84332, uint32_t(3)); }); double r_43553 = ({ double t84333 = ((top3_43539 - 0.02) - num(y2_43549)); std::atan2(t84333, (num(q2_43548) - num(a3_43546))); });
(void)({ const Value t84334 = p_43535; ({ const Value t84335[] = {listed({listed({a3_43546, y2_43549}), listed({q2_43548, Value((top3_43539 - 0.02))})}), TX(3982), Value(0.036)}; invoke(t84334, NM(210), SITE(53949), t84335, uint32_t(3)); }); });
(void)({ const Value t84336 = p_43535; ({ const Value t84337[] = {listed({listed({a3_43546, y2_43549}), listed({q2_43548, Value((top3_43539 - 0.02))})}), TX(3983), Value(0.024)}; invoke(t84336, NM(210), SITE(53950), t84337, uint32_t(3)); }); });
(void)({ const Value t84338 = p_43535; ({ const Value t84339[] = {X_43551, Y_43552, Value(function(w5660, "", 1, {}, 2)), Value(r_43553)}; invoke(t84338, NM(463), SITE(53951), t84339, uint32_t(4)); }); });
(void)({ const Value t84340 = p_43535; ({ const Value t84341[] = {a3_43546, y2_43549, Value(0.014), TX(1764), Value(0.7)}; invoke(t84340, NM(150), SITE(53952), t84341, uint32_t(5)); }); });
(void)({ const Value t84342 = p_43535; ({ const Value t84343[] = {q2_43548, Value((top3_43539 - 0.02)), Value(0.014), TX(1764), Value(0.7)}; invoke(t84342, NM(150), SITE(53953), t84343, uint32_t(5)); }); });
}
}
}
return undefined;
}
// plan8 166594
Value f5838(Value i_44188, Value wide4_44189, Value G17_44190, Value q2_44191) { Globals& G = *now_; if (missing(wide4_44189)) wide4_44189 = Value(0.0); if (missing(q2_44191)) q2_44191 = Value(object()); 
if (truthy(({ const Value t86002 = G17_44190; !truthy(t86002) ? t86002 : Value(!truthy(({ const Value t86001[] = {G17_44190}; call(G.fits2_5522, undefined, t86001, uint32_t(1)); }))); }))) {
return f5794(i_44188, wide4_44189, G17_44190, made(SHAPE(922), {TX(3420)}));
}
Value H6_44192 = ({ const Value t86003 = get(q2_44191, NM(481), SITE(54827)); truthy(t86003) ? t86003 : G.NONE9_5524; }); Value A3_44193 = element(G.ART_990, i_44188); double c2_44194 = (num(({ Value t86004 = get(A3_44193, NM(669), SITE(54828)); add(t86004, get(A3_44193, NM(720), SITE(54829))); })) / 2.0); double h4_44195 = ({ double t86005 = G.HALF7_5521; Jmax(t86005, (num(lengthOf(A3_44193, SITE(54830))) / 2.0)); }); double l_44196 = ((c2_44194 - h4_44195) - 0.22); double r_44197 = ((c2_44194 + h4_44195) + 0.2); Value W9_44198 = Value(array()); Value bench2_44200 = ({ const Value t86006[] = {H6_44192, TX(1914)}; call(G.has9_5526, undefined, t86006, uint32_t(2)); });
(void)f5839(TX(1914), (l_44196 - 1.62), 0.0, TX(2499), made(SHAPE(245), {(truthy(bench2_44200) ? listed({Value(1.6), Value(0.88)}) : get(G.SIZE6_5513, NM(2296), SITE(54831)))}), W9_44198);
double top3_44201 = (truthy(bench2_44200) ? 0.88 : 0.8);
if (truthy(bench2_44200)) {
(void)f5839(TX(3865), (l_44196 - 0.5), 0.88, TX(1914), undefined, W9_44198);
}
(void)f5839(TX(3866), (l_44196 - 1.56), top3_44201, TX(1914), undefined, W9_44198);
(void)f5839(TX(4264), (l_44196 - 1.14), top3_44201, TX(1914), made(SHAPE(245), {listed({Value(0.3), Value(0.06)})}), W9_44198);
(void)f5839(TX(1429), (l_44196 - 0.74), top3_44201, TX(1914), made(SHAPE(245), {listed({Value(0.16), Value(0.09)})}), W9_44198);
(void)f5839(TX(4265), (l_44196 - 1.6), 1.24, TX(1426), made(SHAPE(245), {listed({Value(1.25), Value(0.78)})}), W9_44198);
(void)f5839(TX(3870), (c2_44194 - 2.0), 1.4, TX(1426), made(SHAPE(245), {listed({Value(0.92), Value(0.72)})}), W9_44198);
(void)f5839(TX(3871), (c2_44194 - 0.94), 1.42, TX(1426), made(SHAPE(245), {listed({Value(0.4), Value(0.59)})}), W9_44198);
(void)f5839(TX(200), (c2_44194 - 0.34), 1.9, TX(1426), made(SHAPE(245), {listed({Value(1.7), Value(0.03)})}), W9_44198);
(void)({ const Value t86009 = ({ const Value t86007 = get(H6_44192, NM(1402), SITE(54832)); ({ const Value t86008[] = {Value((-2.0))}; invoke(t86007, NM(237), SITE(54833), t86008, uint32_t(1)); }); }); ({ const Value t86010[] = {Value(function(w5840, "", 2, {Value(c2_44194), W9_44198}, 2))}; invoke(t86009, NM(21), SITE(54834), t86010, uint32_t(1)); }); });
{ double n3_44211 = 0.0;
for (; ({ double t86012 = n3_44211; (t86012 < Jmin(5.0, num(get(H6_44192, NM(2117), SITE(54835))))); }); (n3_44211 = (n3_44211 + 1.0))) {
(void)({ Value t86013 = add(TX(966), Value(n3_44211)); double t86014 = ((c2_44194 + 1.12) - (n3_44211 * 0.15)); f5839(t86013, t86014, 1.93, TX(200), made(SHAPE(245), {listed({Value(0.13), Value(0.24)})}), W9_44198); });
} }
(void)f5839(TX(3879), (c2_44194 - 0.34), 1.36, TX(1426), made(SHAPE(245), {listed({Value(1.7), Value(0.03)})}), W9_44198);
(void)f5839(TX(161), (c2_44194 - 0.3), 1.39, TX(3879), made(SHAPE(245), {listed({Value(0.62), Value(0.2)})}), W9_44198);
if (truthy(get(get(H6_44192, NM(38), SITE(54836)), NM(603), SITE(54837)))) {
(void)f5839(TX(2710), (c2_44194 + 0.42), 1.39, TX(3879), made(SHAPE(245), {listed({Value(0.3), Value(0.26)})}), W9_44198);
}
(void)f5839(TX(4029), (c2_44194 + 0.8), 1.39, TX(3879), made(SHAPE(245), {listed({Value(0.46), Value(0.15)})}), W9_44198);
(void)f5839(TX(4266), (c2_44194 + 1.52), 1.72, TX(1426), made(SHAPE(245), {listed({Value(0.42), Value(0.24)})}), W9_44198);
if (truthy(get(H6_44192, NM(1154), SITE(54838)))) {
(void)f5839(TX(2835), (c2_44194 + 1.56), 1.2, TX(1426), made(SHAPE(245), {listed({Value(0.3), Value(0.4)})}), W9_44198);
}
(void)f5839(TX(4267), (r_44197 + 0.04), 0.0, TX(2499), undefined, W9_44198);
(void)f5839(TX(4268), (r_44197 + 0.1), 0.85, TX(4267), made(SHAPE(245), {listed({Value(0.2), Value(0.26)})}), W9_44198);
(void)f5839(TX(4269), (r_44197 + 0.14), 1.42, TX(1426), undefined, W9_44198);
(void)f5839(TX(267), (r_44197 + 0.76), 0.0, TX(2499), undefined, W9_44198);
(void)f5839(TX(4270), (r_44197 + 0.92), 2.24, TX(1426), made(SHAPE(245), {listed({Value(0.14), Value(0.06)})}), W9_44198);
if (truthy(get(get(H6_44192, NM(38), SITE(54839)), NM(2297), SITE(54840)))) {
(void)f5839(TX(3115), (r_44197 + 0.8), 1.44, TX(1426), made(SHAPE(245), {listed({Value(0.42), Value(0.32)})}), W9_44198);
}
if (truthy(lengthOf(get(H6_44192, NM(2050), SITE(54841)), SITE(54842)))) {
(void)f5839(TX(40), (r_44197 + 1.38), 0.0, TX(2499), made(SHAPE(880), {TX(4271)}), W9_44198);
} else {
if (truthy(({ const Value t86015[] = {H6_44192, TX(3984)}; call(G.has9_5526, undefined, t86015, uint32_t(2)); }))) {
(void)f5839(TX(3984), (r_44197 + 1.42), 0.0, TX(2499), undefined, W9_44198);
} else {
(void)f5839(TX(261), (r_44197 + 1.42), 0.0, TX(2499), made(SHAPE(245), {listed({Value(0.5), Value(0.9)})}), W9_44198);
}
}
(void)f5839(TX(1262), (r_44197 + 1.46), 1.06, TX(1426), made(SHAPE(245), {listed({Value(0.56), Value(1.1)})}), W9_44198);
if (less(wide4_44189, Value(0.9), 1)) {
(void)f5839(TX(1473), (l_44196 - 2.12), 0.0, TX(2499), undefined, W9_44198);
}
if (truthy(({ const Value t86018 = ({ const bool t86017 = less(wide4_44189, Value(0.75), 1); !t86017 ? Value(t86017) : ({ const Value t86016[] = {H6_44192, TX(3984)}; call(G.has9_5526, undefined, t86016, uint32_t(2)); }); }); !truthy(t86018) ? t86018 : lengthOf(get(H6_44192, NM(2050), SITE(54843)), SITE(54844)); }))) {
(void)f5839(TX(3984), (r_44197 + 2.3), 0.0, TX(2499), undefined, W9_44198);
}
if (truthy(({ const Value t86019[] = {H6_44192, TX(4272)}; call(G.has9_5526, undefined, t86019, uint32_t(2)); }))) {
(void)f5839(TX(3864), (l_44196 - 1.42), 0.155, TX(1914), undefined, W9_44198);
}
return made(SHAPE(923), {W9_44198, ({ const Value t86020 = global(NM(51), SITE(54845)); ({ const Value t86021[] = {({ const Value t86022 = W9_44198; ({ const Value t86023[] = {Value(function(w5841, "", 1, {}, 2))}; invoke(t86022, NM(16), SITE(54846), t86023, uint32_t(1)); }); })}; invoke(t86020, NM(646), SITE(54847), t86021, uint32_t(1)); }); }), Value(l_44196), Value(r_44197), Value(c2_44194), Value((l_44196 - 0.62)), Value((l_44196 - 0.06)), H6_44192, Value(top3_44201), Value((c2_44194 + 0.15)), Value((r_44197 + 0.34)), Value(1.0)});
}
Value w5838(const Call& c) { (void)c;  return Value(f5838(c[0], c[1], c[2], c[3])); }
// function 166967
Value w5858(const Call& c) { Globals& G = *now_; (void)c;   const Value p_44224 = c.fn->held_()[0]; const Value X_44219 = c.fn->held_()[1]; const Value B13_44223 = c.fn->held_()[2]; const Value k_44218 = c.fn->held_()[3]; const Value P16_44215 = c.fn->held_()[4];  Value n3_44274 = c[0]; Value i_44275 = c[1]; 
return ({ Value t86298 = add(TX(4273), i_44275); f5853(t86298, (truthy(({ const Value t86296 = regex(TX(4324), ""); ({ const Value t86297[] = {n3_44274}; invoke(t86296, NM(88), SITE(55009), t86297, uint32_t(1)); }); })) ? G.shell4_5534 : (truthy(({ const Value t86294 = regex(TX(4323), "i"); ({ const Value t86295[] = {n3_44274}; invoke(t86294, NM(88), SITE(55008), t86295, uint32_t(1)); }); })) ? G.piston_5535 : (truthy(({ const Value t86292 = regex(TX(4322), "i"); ({ const Value t86293[] = {n3_44274}; invoke(t86292, NM(88), SITE(55007), t86293, uint32_t(1)); }); })) ? G.pinion_5536 : G.shaft_5537))), p_44224, X_44219, B13_44223, k_44218, P16_44215); });
}
// function 166975
Value w5862(const Call& c) { (void)c;     Value p2_44280 = c[0]; 
(void)({ const Value t86311 = p2_44280; ({ const Value t86312[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.2), TX(4328)}; invoke(t86311, NM(165), SITE(55016), t86312, uint32_t(5)); }); });
(void)({ const Value t86313 = p2_44280; ({ const Value t86314[] = {TX(4329), Value(0.15), Value(0.11), Value(0.07), TX(4298)}; invoke(t86313, NM(160), SITE(55017), t86314, uint32_t(5)); }); });
(void)({ const Value t86315 = p2_44280; ({ const Value t86316[] = {TX(4330), Value(0.15), Value(0.05), Value(0.05), TX(4298)}; invoke(t86315, NM(160), SITE(55018), t86316, uint32_t(5)); }); });
return undefined;
}
// function 168398
Value w5999(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44652 = c.fn->held_()[0];  Value q2_44659 = c[0]; 
return ({ const Value t87272[] = {t_44652, q2_44659, add(q2_44659, Value(0.35))}; call(G.on6_5563, undefined, t87272, uint32_t(3)); });
}
// function 168415
Value w6010(const Call& c) { (void)c;   const Value h4_44681 = c.fn->held_()[0];  Value p_44684 = c[0]; 
if (equal(get(h4_44681, NM(151), SITE(55576)), TX(1269))) {
(void)({ const Value t87300 = p_44684; ({ const Value t87301[] = {Value((num(get(h4_44681, NM(7), SITE(55577))) - 0.34)), Value(1.0), Value(function(w6011, "", 1, {}, 2))}; invoke(t87300, NM(463), SITE(55578), t87301, uint32_t(3)); }); });
}
return undefined;
}
// view 168557
Value w6065(const Call& c) { (void)c;   const Value P16_44836 = c.fn->held_()[0];  Value t_44845 = c[0]; 
return (less(t_44845, Value(6.8), 0) ? listed({Value((num(get(P16_44836, NM(167), SITE(55781))) - 0.25)), Value(1.15), Value(1.5)}) : listed({Value((num(get(P16_44836, NM(167), SITE(55782))) - 0.1)), Value(1.25), Value(1.42)}));
}
// at 169045
Value w6163(const Call& c) { Globals& G = *now_; (void)c;   const bool engine3_45245 = truthy(c.fn->held_()[0]); const double y02_45247 = num(c.fn->held_()[1]); const double y12_45248 = num(c.fn->held_()[2]); const Value what_45240 = c.fn->held_()[3]; const Value c2_45239 = c.fn->held_()[4]; const Value mx_45249 = c.fn->held_()[5]; const double dir_45250 = num(c.fn->held_()[6]); const double F7_45244 = num(c.fn->held_()[7]); const Value X_45246 = c.fn->held_()[8]; const double up6_45243 = num(c.fn->held_()[9]); const bool lift6_45242 = truthy(c.fn->held_()[10]); const Value G17_45241 = c.fn->held_()[11];  Value t_45252 = c[0]; 
double down5_45253 = ({ Value t88330 = ({ const Value t88326[] = {t_45252, Value(0.8), Value(1.9)}; call(G.S21_5620, undefined, t88326, uint32_t(3)); }); (num(t88330) * (1.0 - (engine3_45245 ? 0.0 : ({ double t88329 = (0.5 * num(({ const Value t88327[] = {t_45252, Value(3.34), Value(3.66)}; call(G.S21_5620, undefined, t88327, uint32_t(3)); }))); (t88329 + (0.5 * num(({ const Value t88328[] = {t_45252, Value(3.78), Value(4.12)}; call(G.S21_5620, undefined, t88328, uint32_t(3)); })))); })))); }); Value y_45254 = ({ const Value t88331[] = {Value(y02_45247), Value(y12_45248), Value(down5_45253)}; call(G.mix27_5616, undefined, t88331, uint32_t(3)); }); Value show4_45255 = ({ const bool t88333 = equal(what_45240, TX(2817)); !t88333 ? Value(t88333) : ({ const Value t88332[] = {t_45252, Value(1.95), Value(3.25)}; call(G.on8_5621, undefined, t88332, uint32_t(3)); }); }); bool fresh4_45256 = less(t_45252, Value(2.6), 1); Value m3_45257 = ({ Value t88334 = get(c2_45239, NM(700), SITE(56248)); Value t88335 = listed({listed({Value(0.0), mx_45249, TX(375), made(SHAPE(140), {TX(4016)})}), listed({Value(0.85), mx_45249, TX(4166)}), listed({Value((equal(what_45240, TX(2817)) ? 1.95 : 2.2)), mx_45249, TX(88), made(SHAPE(140), {TX(1121)})}), listed({Value(3.3), mx_45249, TX(4166)}), listed({Value(4.2), mx_45249, (engine3_45245 ? TX(1103) : TX(375)), (engine3_45245 ? Value(object()) : made(SHAPE(140), {TX(4016)}))})}); f5680(t_45252, t88334, t88335, made(SHAPE(1011), {Value(dir_45250), Value(F7_45244)})); });
if ((engine3_45245 && less(t_45252, Value(4.2), 1))) {
} else {
if ((less(t_45252, Value(0.85), 0) || less(t_45252, Value(4.2), 1))) {
{
double e_45258 = (Jmin((y02_45247 + 0.06), (F7_45244 + 1.9)) + (0.035 * num(({ const Value t88336[] = {t_45252, Value((less(t_45252, Value(1.0), 0) ? 0.02 : 4.22))}; call(G.swing2_5397, undefined, t88336, uint32_t(2)); }))));
(void)f5681(m3_45257, Value((num(X_45246) - (dir_45250 * 0.22))), Value(e_45258), undefined);
}
} else {
if (!truthy(show4_45255)) {
(void)({ double t88337 = (num(X_45246) - (dir_45250 * (engine3_45245 ? 0.42 : 0.34))); Value t88338 = add(y_45254, Value(0.14)); f5681(m3_45257, Value(t88337), t88338, made(SHAPE(899), {Value(1.0)})); });
} else {
{
(void)f5681(m3_45257, add(mx_45249, Value((dir_45250 * 0.34))), Value((F7_45244 + 1.42)), undefined);
(void)({ const Value t88339 = null; set(m3_45257, NM(58), t88339, SITE(56249)); t88339; });
}
}
}
}
return made(SHAPE(1021), {made(SHAPE(1022), {Value(up6_45243), Value(0.0)}), Value((lift6_45242 ? up6_45243 : 0.0)), Value(!lift6_45242), Value(array()), listed({m3_45257}), listed({Value(function(w6164, "", 1, {X_45246, Value(F7_45244), y_45254, Value(engine3_45245), G17_45241, Value(down5_45253), show4_45255, mx_45249, Value(dir_45250), Value(fresh4_45256)}, 2))})});
}
// function 171543
Value w6242(const Call& c) { (void)c;     Value q2_45592 = c[0]; 
return ({ const Value t88944 = ({ Arr* t88941 = array(1); spread(t88941, ({ const Value t88942 = Value(toStr(q2_45592)); ({ const Value t88943[] = {regex(TX(4637), "g")}; invoke(t88942, NM(2344), SITE(56641), t88943, uint32_t(1)); }); })); Value{t88941}; }); ({ const Value t88945[] = {Value(function(w6243, "", 1, {}, 2))}; invoke(t88944, NM(16), SITE(56642), t88945, uint32_t(1)); }); });
}
// function 171760
Value w6265(const Call& c) { (void)c;   const Value G17_45682 = c.fn->held_()[0]; const Value d_45680 = c.fn->held_()[1]; const Value t_45695 = c.fn->held_()[2];  Value p2_45704 = c[0]; 
return f6241(p2_45704, G17_45682, get(d_45680, NM(270), SITE(56795)), t_45695);
}
// function 171881
Value w6300(const Call& c) { Globals& G = *now_; (void)c;   const Value t_45815 = c.fn->held_()[0];  Value a3_45832 = c[0]; 
return ({ const Value t89339[] = {t_45815, a3_45832, add(a3_45832, Value(0.16))}; call(G.on11_5733, undefined, t89339, uint32_t(3)); });
}
// function 172222
Value w6334(const Call& c) { (void)c;   const Value f3_45936 = c.fn->held_()[0];  Value c3_45939 = c[0]; 
return Value(({ Value t89534 = get(c3_45939, NM(148), SITE(57121)); equal(t89534, get(get(f3_45936, NM(253), SITE(57122)), NM(148), SITE(57123))); }));
}
// tank 30
Value w6485(const Call& c) { Globals& G = *now_; (void)c;      
return G.tank_225;
}
// s 81
Value w6494(const Call& c) { (void)c; Value self = c.self;    Value kind3_46469 = c[0]; Value v_46470 = c[1]; Value t92000 = c[2]; if (t92000.undef()) t92000 = Value(0.0); Value d_46471 = t92000; 
return glue({({ const Value t92001 = self; ({ const Value t92002[] = {kind3_46469, v_46470, d_46471}; invoke(t92001, NM(2510), SITE(59703), t92002, uint32_t(3)); }); }), (equal(kind3_46469, TX(5050)) ? TX(2) : TX(249)), ({ const Value t92003 = self; ({ const Value t92004[] = {kind3_46469}; invoke(t92003, NM(65), SITE(59704), t92004, uint32_t(1)); }); })});
}
// slim 690
Value w6557(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t92597[] = {Value((num(global(NM(9), SITE(60317))) * 0.065)), Value(52.0), Value(62.0)}; call(G.clamp_34, undefined, t92597, uint32_t(3)); });
}
// function 2489
Value w6768(const Call& c) { (void)c;   const Value clk2_47228 = c.fn->held_()[0]; const Value clamp54_47230 = c.fn->held_()[1]; const Value p_47831 = c.fn->held_()[2]; const Value N8_47836 = c.fn->held_()[3]; const Value l_47837 = c.fn->held_()[4]; const Value q2_47839 = c.fn->held_()[5]; const Value m3_47838 = c.fn->held_()[6];  const Value t95298 = listOf(c[0]); Value f3_47846 = element(t95298, 0.0); Value s2_47847 = element(t95298, 1.0); 
Value w_47848 = ({ const Value t95299[] = {add(s2_47847, Value((76.0 * num(({ const Value t95300[] = {f3_47846, Value((-0.02)), Value(1.02)}; call(clamp54_47230, undefined, t95300, uint32_t(3)); })))))}; call(clk2_47228, undefined, t95299, uint32_t(1)); });
(void)({ const Value t95301 = p_47831; ({ const Value t95302[] = {N8_47836, Value(2.4), add(l_47837, Value(((std::cos(num(w_47848)) * num(q2_47839)) * 0.7))), add(m3_47838, Value(((std::sin(num(w_47848)) * num(q2_47839)) * 0.7))), add(l_47837, Value((std::cos(num(w_47848)) * (num(q2_47839) - 3.0)))), add(m3_47838, Value((std::sin(num(w_47848)) * (num(q2_47839) - 3.0))))}; invoke(t95301, NM(49), SITE(62256), t95302, uint32_t(6)); }); });
return undefined;
}
// back 2769
Value w6790(const Call& c) { (void)c; Value self = c.self;  const Value figured_47258 = c.fn->held_()[0]; const Value U2_47239 = c.fn->held_()[1]; const Value clk2_47228 = c.fn->held_()[2]; const Value TOP13_47250 = c.fn->held_()[3]; const Value bodyOf3_47240 = c.fn->held_()[4];  Value p_48004 = c[0]; Value S37_48005 = c[1]; Value D10_48006 = c[2]; 
Value W9_48007 = TX(5697); Value st4_48008 = made(SHAPE(1139), {Value(0.58), Value(0.13), Value(1.0)});
(void)({ const Value t95703 = p_48004; ({ const Value t95704[] = {row({-190.0, 40.0, -184.0, -24.0, -150.0, -66.0, -70.0, -90.0, 40.0, -92.0, 140.0, -78.0, 186.0, -40.0, 192.0, 20.0, 176.0, 62.0, 110.0, 86.0, -110.0, 88.0, -172.0, 72.0}), row({30.0, 40.0, 54.0, 60.0, 60.0, 54.0, 44.0, 40.0, 34.0, 40.0, 40.0, 30.0}), ({ const Value t95705 = p_48004; ({ const Value t95706[] = {Value(0.0), Value((-92.0)), Value(0.0), Value(88.0), TX(5698), TX(4221), TX(1813)}; invoke(t95705, NM(622), SITE(62488), t95706, uint32_t(7)); }); }), TX(5639), Value(1.4)}; invoke(t95703, NM(312), SITE(62489), t95704, uint32_t(5)); }); });
(void)({ const Value t95707 = p_48004; ({ const Value t95708[] = {row({-181.0, 38.0, -175.0, -20.0, -144.0, -57.0, -68.0, -80.0, 40.0, -82.0, 135.0, -69.0, 177.0, -36.0, 182.0, 18.0, 168.0, 54.0, 107.0, 77.0, -107.0, 79.0, -165.0, 64.0}), row({26.0, 36.0, 50.0, 56.0, 56.0, 50.0, 40.0, 36.0, 30.0, 36.0, 36.0, 26.0}), TX(5371), TX(5393), Value(1.0)}; invoke(t95707, NM(312), SITE(62490), t95708, uint32_t(5)); }); });
(void)({ const Value t95709[] = {p_48004, Value((-58.0)), Value(2.0), Value(55.0), f6682(D10_48006, TOP13_47250, bodyOf3_47240), made(SHAPE(1191), {Value((-132.0)), Value(132.0), Value(40.0), Value(8.8), st4_48008, listed({Value(0.14), Value(0.085)}), listed({Value(2.6), Value(1.5)}), Value(0.73), Value(0.3)})}; call(figured_47258, undefined, t95709, uint32_t(6)); });
(void)({ const Value t95710 = p_48004; ({ const Value t95711[] = {get(U2_47239, NM(153), SITE(62491)), Value((-58.0)), Value((-20.0)), Value(6.4), TX(5699)}; invoke(t95710, NM(118), SITE(62492), t95711, uint32_t(5)); }); });
(void)({ const Value t95712 = p_48004; ({ const Value t95713[] = {S37_48005, get(S37_48005, NM(24), SITE(62493)), get(S37_48005, NM(256), SITE(62494)), Value(52.6), Value(3.8), TX(5700)}; invoke(t95712, NM(1050), SITE(62495), t95713, uint32_t(6)); }); });
(void)({ const Value t95714 = p_48004; ({ const Value t95715[] = {S37_48005, Value(55.0), made(SHAPE(1192), {listed({Value(8.2), Value(5.0), Value(3.0)}), listed({Value(2.6), Value(1.5), Value(0.8)}), listed({W9_48007, W9_48007, TX(5701)}), Value(5.0), TX(5543)})}; invoke(t95714, NM(2585), SITE(62496), t95715, uint32_t(3)); }); });
(void)({ const Value t95716 = p_48004; ({ const Value t95717[] = {S37_48005, Value(40.0), Value(11.2), W9_48007, made(SHAPE(1166), {st4_48008, TX(5543)})}; invoke(t95716, NM(2586), SITE(62497), t95717, uint32_t(5)); }); });
(void)({ const Value t95718 = p_48004; ({ const Value t95719[] = {add(add(TX(5283), get(S37_48005, NM(2587), SITE(62498))), TX(5702)), Value(58.0), Value((-20.0)), Value(6.0), TX(5699), made(SHAPE(1169), {Value(44.0)})}; invoke(t95718, NM(118), SITE(62499), t95719, uint32_t(6)); }); });
{ double k_48009 = 0.0;
for (; (k_48009 <= 4.0); (k_48009 = (k_48009 + 1.0))) {
{
Value w_48010 = ({ const Value t95721[] = {Value((212.0 - (16.0 * k_48009)))}; call(clk2_47228, undefined, t95721, uint32_t(1)); }); double c2_48011 = std::cos(num(w_48010)); double s2_48012 = std::sin(num(w_48010));
(void)({ const Value t95722 = p_48004; ({ const Value t95723[] = {((k_48009 > 3.0) ? TX(5703) : W9_48007), Value((truthy(Jmod(k_48009, 2.0)) ? 1.0 : 1.8)), Value((58.0 + (c2_48011 * 55.0))), Value((2.0 + (s2_48012 * 55.0))), Value((58.0 + (c2_48011 * 50.5))), Value((2.0 + (s2_48012 * 50.5)))}; invoke(t95722, NM(49), SITE(62500), t95723, uint32_t(6)); }); });
}
} }
(void)({ const Value t95724 = p_48004; ({ const Value t95725[] = {TX(3120), Value(58.0), Value(64.0), Value(5.4), TX(5699), made(SHAPE(144), {Value(5.0)})}; invoke(t95724, NM(118), SITE(62501), t95725, uint32_t(6)); }); });
for (Walk t95726(get(self, NM(1194), SITE(62502))); t95726.next();) { const Value t95727 = listOf(t95726.now()); Value X_48013 = element(t95727, 0.0); Value y_48014 = element(t95727, 1.0);
for (Walk t95728(listed({Value((-1.0)), Value(1.0)})); t95728.next();) { Value d_48015 = t95728.now();
{
{ double k_48016 = 0.0;
for (; (k_48016 <= 4.0); (k_48016 = (k_48016 + 1.0))) {
{
Value w_48017 = ({ const Value t95730[] = {Value((num(d_48015) * (130.0 - (20.0 * k_48016))))}; call(clk2_47228, undefined, t95730, uint32_t(1)); }); double c2_48018 = std::cos(num(w_48017)); double s2_48019 = std::sin(num(w_48017)); bool hot3_48020 = (less(X_48013, Value(0.0), 0) ? (less(d_48015, Value(0.0), 0) ? (k_48016 == 4.0) : (k_48016 == 0.0)) : (k_48016 == 0.0));
(void)({ const Value t95731 = p_48004; ({ const Value t95732[] = {(hot3_48020 ? TX(5703) : W9_48007), Value((truthy(Jmod(k_48016, 2.0)) ? 1.0 : 2.0)), add(X_48013, Value((c2_48018 * 27.0))), add(y_48014, Value((s2_48019 * 27.0))), add(X_48013, Value((c2_48018 * (truthy(Jmod(k_48016, 2.0)) ? 23.4 : 21.0)))), add(y_48014, Value((s2_48019 * (truthy(Jmod(k_48016, 2.0)) ? 23.4 : 21.0))))}; invoke(t95731, NM(49), SITE(62503), t95732, uint32_t(6)); }); });
}
} }
(void)({ const Value t95733 = p_48004; ({ const Value t95734[] = {(less(X_48013, Value(0.0), 0) ? (less(d_48015, Value(0.0), 0) ? TX(5242) : TX(5239)) : (less(d_48015, Value(0.0), 0) ? TX(3921) : TX(1726))), add(X_48013, Value((num(d_48015) * 11.0))), Value((num(y_48014) - 28.0)), Value(5.2), TX(5699), made(SHAPE(1182), {Value(20.0), Value(5.0)})}; invoke(t95733, NM(118), SITE(62504), t95734, uint32_t(6)); }); });
}
}
}
return undefined;
}
// function 3122
Value w6821(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_48234 = c.fn->held_()[0]; const Value clk2_47228 = c.fn->held_()[1]; const Value clamp54_47230 = c.fn->held_()[2]; const Value N8_48239 = c.fn->held_()[3]; const Value H6_48240 = c.fn->held_()[4];  Value f3_48241 = c[0]; Value i_48242 = c[1]; 
const Value t96289 = listOf(element(get(self, NM(1194), SITE(62815)), i_48242)); Value x_48243 = element(t96289, 0.0); Value y_48244 = element(t96289, 1.0); double r_48245 = (less(i_48242, Value(3.0), 1) ? 13.4 : (truthy(i_48242) ? 9.2 : 12.6));
(void)({ const Value t96290 = p_48234; ({ const Value t96291[] = {x_48243, y_48244, ({ const Value t96292[] = {Value(((-52.0) + (104.0 * num(({ const Value t96293[] = {f3_48241, Value((-0.03)), Value(1.05)}; call(clamp54_47230, undefined, t96293, uint32_t(3)); })))))}; call(clk2_47228, undefined, t96292, uint32_t(1)); }), TX(5315), Value(r_48245), Value(1.9), N8_48239, Value(3.0), made(SHAPE(1178), {Value(1.0)})}; invoke(t96290, NM(685), SITE(62816), t96291, uint32_t(9)); }); });
(void)({ const Value t96294 = p_48234; ({ const Value t96295[] = {x_48243, y_48244, Value(2.6), H6_48240}; invoke(t96294, NM(267), SITE(62817), t96295, uint32_t(4)); }); });
return undefined;
}
// function 3169
Value w6825(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_48266 = c.fn->held_()[0]; const Value clk2_47228 = c.fn->held_()[1]; const Value clamp54_47230 = c.fn->held_()[2]; const Value N8_48271 = c.fn->held_()[3]; const Value hub2_48272 = c.fn->held_()[4];  Value f3_48273 = c[0]; Value i_48274 = c[1]; 
const Value t96357 = listOf(element(get(self, NM(1194), SITE(62856)), i_48274)); Value X_48275 = element(t96357, 0.0); Value y_48276 = element(t96357, 1.0);
(void)({ const Value t96358 = p_48266; ({ const Value t96359[] = {X_48275, y_48276, ({ const Value t96360[] = {Value(((-120.0) + (240.0 * num(({ const Value t96361[] = {f3_48273, Value((-0.02)), Value(1.02)}; call(clamp54_47230, undefined, t96361, uint32_t(3)); })))))}; call(clk2_47228, undefined, t96360, uint32_t(1)); }), TX(5286), Value(22.0), Value(2.0), N8_48271, Value(0.0), made(SHAPE(1178), {Value(1.0)})}; invoke(t96358, NM(685), SITE(62857), t96359, uint32_t(9)); }); });
(void)({ const Value t96362 = p_48266; ({ const Value t96363[] = {X_48275, y_48276, Value(5.0), hub2_48272}; invoke(t96362, NM(267), SITE(62858), t96363, uint32_t(4)); }); });
(void)({ const Value t96364 = p_48266; ({ const Value t96365[] = {X_48275, y_48276, Value(5.0), Value(0.7), TX(5705)}; invoke(t96364, NM(48), SITE(62859), t96365, uint32_t(5)); }); });
return undefined;
}
// oilt 4228
Value w6878(const Call& c) { (void)c;     Value p_48579 = c[0]; Value x_48580 = c[1]; Value y_48581 = c[2]; Value h4_48582 = c[3]; Value c2_48583 = c[4]; Value w_48584 = c[5]; 
double q2_48585 = (num(h4_48582) / 2.0); double X_48586 = (num(x_48580) - (q2_48585 * 0.5));
(void)({ const Value t97016 = p_48579; ({ const Value t97017[] = {c2_48583, w_48584, Value(X_48586), Value((num(y_48581) - q2_48585)), Value(X_48586), add(y_48581, Value((q2_48585 * 0.4)))}; invoke(t97016, NM(49), SITE(63240), t97017, uint32_t(6)); }); });
(void)({ const Value t97018 = p_48579; ({ const Value t97019[] = {c2_48583, w_48584, Value(X_48586), Value((num(y_48581) - (q2_48585 * 0.8))), Value((X_48586 + (q2_48585 * 0.45))), Value((num(y_48581) - (q2_48585 * 0.8)))}; invoke(t97018, NM(49), SITE(63241), t97019, uint32_t(6)); }); });
(void)({ const Value t97020 = p_48579; ({ const Value t97021[] = {c2_48583, w_48584, Value(X_48586), Value((num(y_48581) - (q2_48585 * 0.3))), Value((X_48586 + (q2_48585 * 0.45))), Value((num(y_48581) - (q2_48585 * 0.3)))}; invoke(t97020, NM(49), SITE(63242), t97021, uint32_t(6)); }); });
(void)({ const Value t97022 = p_48579; ({ const Value t97023[] = {Value(X_48586), add(y_48581, Value((q2_48585 * 0.62))), Value((q2_48585 * 0.34)), c2_48583}; invoke(t97022, NM(267), SITE(63243), t97023, uint32_t(4)); }); });
(void)({ const Value t97024 = p_48579; ({ const Value t97025[] = {c2_48583, w_48584, add(x_48580, Value((q2_48585 * 0.62))), Value((num(y_48581) - (q2_48585 * 0.15))), add(x_48580, Value((q2_48585 * 0.24))), add(y_48581, Value((q2_48585 * 0.5))), add(x_48580, Value((q2_48585 * 0.4))), add(y_48581, Value((q2_48585 * 0.9))), add(x_48580, Value((q2_48585 * 0.84))), add(y_48581, Value((q2_48585 * 0.9))), add(x_48580, Value(q2_48585)), add(y_48581, Value((q2_48585 * 0.5))), add(x_48580, Value((q2_48585 * 0.62))), Value((num(y_48581) - (q2_48585 * 0.15)))}; invoke(t97024, NM(49), SITE(63244), t97025, uint32_t(14)); }); });
return undefined;
}
// text 4269
Value w6884(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_48613 = c[0]; Value px3_48614 = c[1]; Value py2_48615 = c[2]; Value size2_48616 = c[3]; Value color_48617 = c[4]; Value t97050 = c[5]; if (t97050.undef()) t97050 = Value(object()); Value o_48618 = t97050; 
if (truthy(({ const Value t97051 = self; ({ const Value t97052[] = {px3_48614, py2_48615}; invoke(t97051, NM(1073), SITE(63261), t97052, uint32_t(2)); }); }))) {
return undefined;
}
if (truthy(({ const Value t97053 = get(o_48618, NM(2545), SITE(63262)); !truthy(t97053) ? t97053 : Value(less(get(self, NM(87), SITE(63263)), Value(0.68), 0)); }))) {
return undefined;
}
if (truthy(get(self, NM(551), SITE(63264)))) {
(void)({ const Value t97054 = self; ({ const Value t97055[] = {s2_48613, px3_48614, py2_48615}; invoke(t97054, NM(2049), SITE(63265), t97055, uint32_t(3)); }); });
}
Value x_48619 = get(self, NM(7), SITE(63266)); double q2_48620 = ({ Value t97057 = ({ const Value t97056 = get(o_48618, NM(257), SITE(63267)); truthy(t97056) ? t97056 : Value((truthy(get(o_48618, NM(2545), SITE(63268))) ? 8.6 : 9.6)); }); Jmax(num(t97057), (num(size2_48616) * num(get(self, NM(87), SITE(63269))))); }); double f3_48621 = (1.0 / num(get(self, NM(87), SITE(63270))));
(void)({ const Value t97058 = x_48619; invoke(t97058, NM(35), SITE(63271), nullptr, uint32_t(0)); });
(void)({ const Value t97059 = x_48619; ({ const Value t97060[] = {px3_48614, add(py2_48615, Value((truthy(get(o_48618, NM(2545), SITE(63272))) ? (0.16 * ((q2_48620 * f3_48621) - num(size2_48616))) : 0.0)))}; invoke(t97059, NM(207), SITE(63273), t97060, uint32_t(2)); }); });
if (truthy(get(o_48618, NM(799), SITE(63274)))) {
(void)({ const Value t97061 = x_48619; ({ const Value t97062[] = {get(o_48618, NM(799), SITE(63275))}; invoke(t97061, NM(654), SITE(63276), t97062, uint32_t(1)); }); });
}
(void)({ const Value t97066 = glue({(truthy(get(o_48618, NM(148), SITE(63277))) ? TX(5872) : TX(2)), ({ const Value t97063 = get(o_48618, NM(4), SITE(63278)); truthy(t97063) ? t97063 : Value(600.0); }), TX(249), Value(q2_48620), TX(5873), ({ Value t97065 = G.FN_131; element(t97065, ({ const Value t97064 = get(o_48618, NM(208), SITE(63279)); truthy(t97064) ? t97064 : TX(3120); })); })}); set(x_48619, NM(26), t97066, SITE(63280)); t97066; });
Value sx_48622 = ({ const Value t97067 = get(o_48618, NM(218), SITE(63281)); truthy(t97067) ? t97067 : Value(1.0); });
if (truthy(get(o_48618, NM(2435), SITE(63282)))) {
(void)(sx_48622 = Value(({ Value t97072 = sx_48622; (num(t97072) * Jmin(1.0, ({ Value t97071 = get(o_48618, NM(2435), SITE(63283)); (num(t97071) / ({ double t97070 = (num(get(({ const Value t97068 = x_48619; ({ const Value t97069[] = {s2_48613}; invoke(t97068, NM(28), SITE(63284), t97069, uint32_t(1)); }); }), NM(29), SITE(63285))) * f3_48621); (t97070 * num(sx_48622)); })); }))); })));
}
(void)({ const Value t97073 = x_48619; ({ const Value t97074[] = {Value((f3_48621 * num(sx_48622))), Value(f3_48621)}; invoke(t97073, NM(182), SITE(63286), t97074, uint32_t(2)); }); });
(void)({ const Value t97075 = color_48617; set(x_48619, NM(27), t97075, SITE(63287)); t97075; });
(void)({ const Value t97077 = ({ const Value t97076 = get(o_48618, NM(306), SITE(63288)); truthy(t97076) ? t97076 : TX(11); }); set(x_48619, NM(31), t97077, SITE(63289)); t97077; });
(void)({ const Value t97079 = ({ const Value t97078 = get(o_48618, NM(127), SITE(63290)); truthy(t97078) ? t97078 : TX(2518); }); set(x_48619, NM(1805), t97079, SITE(63291)); t97079; });
(void)({ const Value t97080 = x_48619; ({ const Value t97081[] = {s2_48613, Value(0.0), Value(0.0)}; invoke(t97080, NM(33), SITE(63292), t97081, uint32_t(3)); }); });
(void)({ const Value t97082 = x_48619; invoke(t97082, NM(40), SITE(63293), nullptr, uint32_t(0)); });
return undefined;
}
// figs 4305
Value w6887(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_48601 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value s2_48637 = c[0]; Value px3_48638 = c[1]; Value py2_48639 = c[2]; Box* h4_48640 = box(c[3]); Value color_48641 = c[4]; Value t97105 = c[5]; if (t97105.undef()) t97105 = Value(object()); Value st4_48642 = t97105; Value t97106 = c[6]; if (t97106.undef()) t97106 = Value(0.0); Value rot_48643 = t97106; 
if (truthy(({ const Value t97107 = self; ({ const Value t97108[] = {px3_48638, py2_48639}; invoke(t97107, NM(1073), SITE(63310), t97108, uint32_t(2)); }); }))) {
return Value(0.0);
}
if (truthy(get(self, NM(551), SITE(63311)))) {
(void)({ const Value t97109 = self; ({ const Value t97110[] = {s2_48637, px3_48638, py2_48639}; invoke(t97109, NM(2049), SITE(63312), t97110, uint32_t(3)); }); });
}
(void)(s2_48637 = Value(toStr(s2_48637)));
Value x_48644 = get(self, NM(7), SITE(63313)); const Value t97111 = st4_48642; needObject(t97111); Value t97112 = get(t97111, NM(4), SITE(63314)); if (t97112.undef()) t97112 = Value(0.6); Value w_48645 = t97112; Value t97113 = get(t97111, NM(160), SITE(63315)); if (t97113.undef()) t97113 = Value(0.14); Value t_48646 = t97113; Value t97114 = get(t97111, NM(165), SITE(63316)); if (t97114.undef()) t97114 = Value(1.0); Value r_48647 = t97114; Value t97115 = get(t97111, NM(2561), SITE(63317)); if (t97115.undef()) t97115 = Value(0.0); Value sl_48648 = t97115; Value t97116 = get(t97111, NM(335), SITE(63318)); if (t97116.undef()) t97116 = Value(0.24); Value gap3_48649 = t97116; Value t97117 = get(t97111, NM(118), SITE(63319)); if (t97117.undef()) t97117 = TX(338); Value cap4_48650 = t97117; Value t97118 = get(t97111, NM(2435), SITE(63320)); if (t97118.undef()) t97118 = Value(0.0); Value fit4_48651 = t97118; Value t97119 = get(t97111, NM(1233), SITE(63321)); if (t97119.undef()) t97119 = Value(0.0); Value jit_48652 = t97119; Value t97120 = get(t97111, NM(306), SITE(63322)); if (t97120.undef()) t97120 = Value(0.0); Value al_48653 = t97120;
(void)(h4_48640->v = Value(({ Value t97121 = h4_48640->v; Jmax(num(t97121), (7.0 / num(get(self, NM(87), SITE(63323))))); })));
double G17_48655 = (num(gap3_48649) * num(h4_48640->v));
double total2_48656 = (-G17_48655);
for (Walk t97122(s2_48637); t97122.next();) { Value c2_48664 = t97122.now();
(void)(total2_48656 = ({ double t97123 = total2_48656; (t97123 + (f6888(c2_48664, t_48646, r_48647, w_48645, h4_48640) + G17_48655)); }));
}
double outer2_48657 = ({ double t97124 = total2_48656; (t97124 + (num(t_48646) * num(h4_48640->v))); }); double sx_48658 = (truthy(fit4_48651) ? Jmin(1.0, (num(fit4_48651) / outer2_48657)) : 1.0);
(void)({ const Value t97125 = x_48644; invoke(t97125, NM(35), SITE(63324), nullptr, uint32_t(0)); });
(void)({ const Value t97126 = x_48644; ({ const Value t97127[] = {px3_48638, py2_48639}; invoke(t97126, NM(207), SITE(63325), t97127, uint32_t(2)); }); });
if (truthy(rot_48643)) {
(void)({ const Value t97128 = x_48644; ({ const Value t97129[] = {rot_48643}; invoke(t97128, NM(654), SITE(63326), t97129, uint32_t(1)); }); });
}
if (truthy(sl_48648)) {
(void)({ const Value t97130 = x_48644; ({ const Value t97131[] = {Value(1.0), Value(0.0), Value((-num(sl_48648))), Value(1.0), Value(0.0), Value(0.0)}; invoke(t97130, NM(1538), SITE(63327), t97131, uint32_t(6)); }); });
}
(void)({ const Value t97132 = x_48644; ({ const Value t97133[] = {Value(sx_48658), Value(1.0)}; invoke(t97132, NM(182), SITE(63328), t97133, uint32_t(2)); }); });
double p_48659 = (truthy(al_48653) ? (less(al_48653, Value(0.0), 1) ? ({ double t97134 = (-total2_48656); (t97134 - ((num(t_48646) * num(h4_48640->v)) / 2.0)); }) : ((num(t_48646) * num(h4_48640->v)) / 2.0)) : ((-total2_48656) / 2.0));
double p0_48660 = p_48659;
(void)({ const Value t97135 = color_48641; set(x_48644, NM(185), t97135, SITE(63329)); t97135; });
(void)({ const double t97136 = (num(t_48646) * num(h4_48640->v)); set(x_48644, NM(189), Value(t97136), SITE(63330)); t97136; });
(void)({ const Value t97137 = cap4_48650; set(x_48644, NM(184), t97137, SITE(63331)); t97137; });
(void)({ const Value t97138 = ((less(r_48647, Value(0.5), 1) || equal(cap4_48650, TX(109))) ? TX(109) : TX(1686)); set(x_48644, NM(183), t97138, SITE(63332)); t97138; });
(void)({ const double t97139 = 3.0; set(x_48644, NM(2603), Value(t97139), SITE(63333)); t97139; });
(void)({ const Value t97140 = x_48644; invoke(t97140, NM(186), SITE(63334), nullptr, uint32_t(0)); });
double ih_48661 = ({ Value t97141 = h4_48640->v; (num(t97141) * (1.0 - num(t_48646))); }); double T5_48662 = ((-ih_48661) / 2.0);
for (Walk t97142(s2_48637); t97142.next();) { Value c2_48665 = t97142.now();
{
double cw_48666 = f6888(c2_48665, t_48646, r_48647, w_48645, h4_48640); double L3_48667 = ({ double t97143 = p_48659; (t97143 + ((equal(c2_48665, TX(4681)) && less(r_48647, Value(0.5), 1)) ? ((-cw_48666) * 0.12) : 0.0)); });
for (Walk t97144(({ const Value t97146 = element(G.GL_132, c2_48665); truthy(t97146) ? t97146 : Value(array()); })); t97144.next();) { const Value t97145 = listOf(t97144.now()); Value shut3_48668 = element(t97145, 0.0); Value q2_48669 = tail(t97145, 1);
{
double n3_48670 = (num(lengthOf(q2_48669, SITE(63335))) / 2.0);
(void)({ const Value t97147 = x_48644; ({ const Value t97148[] = {Value(f6889(0.0, L3_48667, q2_48669, cw_48666, jit_48652, px3_48638, h4_48640)), Value(f6890(0.0, T5_48662, q2_48669, ih_48661, jit_48652, py2_48639, h4_48640))}; invoke(t97147, NM(193), SITE(63336), t97148, uint32_t(2)); }); });
{ double i_48675 = 1.0;
for (; (i_48675 < (n3_48670 - 1.0)); (i_48675 = (i_48675 + 1.0))) {
{
if (truthy(element(G.SHARP_133, c2_48665))) {
{
(void)({ const Value t97150 = x_48644; ({ const Value t97151[] = {Value(f6889(i_48675, L3_48667, q2_48669, cw_48666, jit_48652, px3_48638, h4_48640)), Value(f6890(i_48675, T5_48662, q2_48669, ih_48661, jit_48652, py2_48639, h4_48640))}; invoke(t97150, NM(192), SITE(63337), t97151, uint32_t(2)); }); });
continue;
}
}
double a2_48676 = ({ double t97154 = ({ double t97152 = f6889(i_48675, L3_48667, q2_48669, cw_48666, jit_48652, px3_48638, h4_48640); (t97152 - f6889((i_48675 - 1.0), L3_48667, q2_48669, cw_48666, jit_48652, px3_48638, h4_48640)); }); Jhypot(t97154, ({ double t97153 = f6890(i_48675, T5_48662, q2_48669, ih_48661, jit_48652, py2_48639, h4_48640); (t97153 - f6890((i_48675 - 1.0), T5_48662, q2_48669, ih_48661, jit_48652, py2_48639, h4_48640)); })); }); double b_48677 = ({ double t97157 = ({ double t97155 = f6889((i_48675 + 1.0), L3_48667, q2_48669, cw_48666, jit_48652, px3_48638, h4_48640); (t97155 - f6889(i_48675, L3_48667, q2_48669, cw_48666, jit_48652, px3_48638, h4_48640)); }); Jhypot(t97157, ({ double t97156 = f6890((i_48675 + 1.0), T5_48662, q2_48669, ih_48661, jit_48652, py2_48639, h4_48640); (t97156 - f6890(i_48675, T5_48662, q2_48669, ih_48661, jit_48652, py2_48639, h4_48640)); })); }); bool sharp_48678 = (((equal(c2_48665, TX(5720)) && (i_48675 > 3.0)) || ((equal(c2_48665, TX(5720)) && (i_48675 == 3.0)) && less(r_48647, Value(0.5), 0))) || (equal(c2_48665, TX(5643)) && (i_48675 < 3.0)));
(void)({ const Value t97158 = x_48644; ({ const Value t97159[] = {Value(f6889(i_48675, L3_48667, q2_48669, cw_48666, jit_48652, px3_48638, h4_48640)), Value(f6890(i_48675, T5_48662, q2_48669, ih_48661, jit_48652, py2_48639, h4_48640)), Value(f6889((i_48675 + 1.0), L3_48667, q2_48669, cw_48666, jit_48652, px3_48638, h4_48640)), Value(f6890((i_48675 + 1.0), T5_48662, q2_48669, ih_48661, jit_48652, py2_48639, h4_48640)), Value((sharp_48678 ? 0.0 : (num(r_48647) * Jmin(Jmin(Jmin((cw_48666 * 0.5), (ih_48661 * 0.27)), (a2_48676 * 0.98)), (b_48677 * 0.98)))))}; invoke(t97158, NM(2604), SITE(63338), t97159, uint32_t(5)); }); });
}
} }
(void)({ const Value t97160 = x_48644; ({ const Value t97161[] = {Value(f6889((n3_48670 - 1.0), L3_48667, q2_48669, cw_48666, jit_48652, px3_48638, h4_48640)), Value(f6890((n3_48670 - 1.0), T5_48662, q2_48669, ih_48661, jit_48652, py2_48639, h4_48640))}; invoke(t97160, NM(192), SITE(63339), t97161, uint32_t(2)); }); });
if (truthy(shut3_48668)) {
(void)({ const Value t97162 = x_48644; invoke(t97162, NM(191), SITE(63340), nullptr, uint32_t(0)); });
}
}
}
(void)(p_48659 = (p_48659 + (cw_48666 + G17_48655)));
}
}
(void)({ const Value t97163 = x_48644; invoke(t97163, NM(190), SITE(63341), nullptr, uint32_t(0)); });
(void)({ Value t97165; t97165 = ({ const Value t97166 = _Pen_48601->v; const Value t97167 = get(t97166, NM(512), SITE(63342)); if (t97167.none()) goto L97164; ({ const Value t97168[] = {x_48644, s2_48637, Value((p0_48660 - ((num(t_48646) * num(h4_48640->v)) / 2.0))), Value(((-num(h4_48640->v)) / 2.0)), Value(outer2_48657), h4_48640->v}; call(t97167, t97166, t97168, uint32_t(6)); }); }); L97164: t97165; });
(void)({ const Value t97169 = x_48644; invoke(t97169, NM(40), SITE(63343), nullptr, uint32_t(0)); });
return Value((outer2_48657 * sx_48658));
}
// ring 4468
Value w6900(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_48770 = c[0]; Value py2_48771 = c[1]; Value r_48772 = c[2]; Value w_48773 = c[3]; Value c2_48774 = c[4]; Value t97316 = c[5]; if (t97316.undef()) t97316 = Value(0.0); Value a2_48775 = t97316; Value t97317 = c[6]; if (t97317.undef()) t97317 = Value(G.TAU2_127); Value b_48776 = t97317; 
if (truthy(({ const Value t97318 = self; ({ const Value t97319[] = {px3_48770, py2_48771}; invoke(t97318, NM(1073), SITE(63440), t97319, uint32_t(2)); }); }))) {
return undefined;
}
Value x_48777 = get(self, NM(7), SITE(63441));
(void)({ const Value t97320 = c2_48774; set(x_48777, NM(185), t97320, SITE(63442)); t97320; });
(void)({ const Value t97321 = w_48773; set(x_48777, NM(189), t97321, SITE(63443)); t97321; });
(void)({ const Value t97322 = x_48777; invoke(t97322, NM(186), SITE(63444), nullptr, uint32_t(0)); });
(void)({ const Value t97323 = x_48777; ({ const Value t97324[] = {px3_48770, py2_48771, r_48772, a2_48775, b_48776, Value(less(b_48776, a2_48775, 0))}; invoke(t97323, NM(202), SITE(63445), t97324, uint32_t(6)); }); });
(void)({ const Value t97325 = x_48777; invoke(t97325, NM(190), SITE(63446), nullptr, uint32_t(0)); });
return undefined;
}
// back 5015
Value w6976(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49134 = c[0]; Value S37_49135 = c[1]; 
Value H6_49136 = row({-144.0, 22.0, -104.0, -84.0, -62.0, -100.0, 62.0, -100.0, 104.0, -84.0, 144.0, 22.0, 122.0, 100.0, -122.0, 100.0});
(void)({ const Value t98089 = p_49134; ({ const Value t98090[] = {H6_49136, Value(5.0), TX(5677), TX(5943), Value(1.6)}; invoke(t98089, NM(312), SITE(63959), t98090, uint32_t(5)); }); });
(void)({ const Value t98091 = p_49134; ({ const Value t98092[] = {({ const Value t98093 = H6_49136; ({ const Value t98094[] = {Value(function(w6977, "", 2, {}, 2))}; invoke(t98093, NM(16), SITE(63960), t98094, uint32_t(1)); }); }), Value(4.0), ({ const Value t98095 = p_49134; ({ const Value t98096[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5944), TX(3863)}; invoke(t98095, NM(622), SITE(63961), t98096, uint32_t(6)); }); })}; invoke(t98091, NM(312), SITE(63962), t98092, uint32_t(3)); }); });
(void)({ const Value t98097 = self; ({ const Value t98098[] = {p_49134, S37_49135, Value(function(w6978, "", 2, {S37_49135}, 2))}; invoke(t98097, NM(1085), SITE(63963), t98098, uint32_t(3)); }); });
(void)({ const Value t98099 = p_49134; ({ const Value t98100[] = {S37_49135, Value(91.0), Value(12.5), TX(5945), made(SHAPE(1166), {({ Obj* t98101 = object(2); copyInto(t98101, G.SQUARE_161); t98101->put(NM(2561), Value(0.16)); Value{t98101}; }), TX(5946)})}; invoke(t98099, NM(2586), SITE(63964), t98100, uint32_t(5)); }); });
(void)({ const Value t98102 = p_49134; ({ const Value t98103[] = {row({-124.0, 63.0, -44.0, 63.0, -36.0, 57.0, 36.0, 57.0, 44.0, 63.0, 124.0, 63.0, 110.0, 93.0, -110.0, 93.0}), Value(2.0), TX(5947)}; invoke(t98102, NM(312), SITE(63965), t98103, uint32_t(3)); }); });
(void)({ const Value t98104 = p_49134; ({ const Value t98105[] = {add(TX(5948), get(S37_49135, NM(2587), SITE(63966))), Value(0.0), Value(45.5), Value(7.5), TX(4246), made(SHAPE(1106), {Value(1.0)})}; invoke(t98104, NM(118), SITE(63967), t98105, uint32_t(6)); }); });
(void)({ const Value t98106 = p_49134; ({ const Value t98107[] = {TX(5357), Value((-100.0)), Value(71.0), Value(7.0), TX(5949), made(SHAPE(1211), {Value(700.0), Value(1.0), Value(4.6)})}; invoke(t98106, NM(118), SITE(63968), t98107, uint32_t(6)); }); });
return undefined;
}
// back 6243
Value w7073(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49660 = c[0]; Value S37_49661 = c[1]; 
(void)({ const Value t99921 = p_49660; ({ const Value t99922[] = {row({-150.0, -60.0, -132.0, -99.0, 132.0, -99.0, 150.0, -60.0, 150.0, 99.0, -150.0, 99.0}), Value(12.0), TX(5345), TX(5632), Value(1.4)}; invoke(t99921, NM(312), SITE(65119), t99922, uint32_t(5)); }); });
(void)({ const Value t99923 = p_49660; ({ const Value t99924[] = {Value((-140.0)), Value((-88.0)), Value(280.0), Value(178.0), Value(6.0), TX(6293), TX(6294)}; invoke(t99923, NM(84), SITE(65120), t99924, uint32_t(7)); }); });
(void)({ const Value t99925[] = {Value(46.0), Value(function(w7074, "", 2, {p_49660, S37_49661, self}, 2))}; call(G.rowOf_167, undefined, t99925, uint32_t(2)); });
Value x_49662 = get(p_49660, NM(7), SITE(65121));
(void)({ const Value t99926 = TX(5245); set(x_49662, NM(185), t99926, SITE(65122)); t99926; });
(void)({ const double t99927 = 1.8; set(x_49662, NM(189), Value(t99927), SITE(65123)); t99927; });
(void)({ const Value t99928 = x_49662; invoke(t99928, NM(186), SITE(65124), nullptr, uint32_t(0)); });
double R5_49663 = ({ Value t99929 = get(S37_49661, NM(24), SITE(65125)); (num(t99929) / num(get(S37_49661, NM(256), SITE(65126)))); });
(void)({ const Value t99930 = x_49662; ({ const Value t99931[] = {({ const Value t99932 = self; ({ const Value t99933[] = {Value(R5_49663)}; invoke(t99932, NM(122), SITE(65127), t99933, uint32_t(1)); }); }), Value(20.0)}; invoke(t99930, NM(193), SITE(65128), t99931, uint32_t(2)); }); });
{ double i_49668 = 0.0;
for (; (i_49668 <= 12.0); (i_49668 = (i_49668 + 1.0))) {
{
Value f3_49669 = ({ const Value t99935[] = {Value(R5_49663), Value(1.0), Value((i_49668 / 12.0))}; call(G.mix_130, undefined, t99935, uint32_t(3)); });
(void)({ const Value t99936 = x_49662; ({ const Value t99937[] = {({ const Value t99938 = self; ({ const Value t99939[] = {f3_49669}; invoke(t99938, NM(122), SITE(65129), t99939, uint32_t(1)); }); }), Value((num(({ const Value t99940 = self; ({ const Value t99941[] = {f3_49669}; invoke(t99940, NM(566), SITE(65130), t99941, uint32_t(1)); }); })) - 3.0))}; invoke(t99936, NM(192), SITE(65131), t99937, uint32_t(2)); }); });
}
} }
(void)({ const Value t99942 = x_49662; ({ const Value t99943[] = {({ const Value t99944 = self; ({ const Value t99945[] = {Value(1.0)}; invoke(t99944, NM(122), SITE(65132), t99945, uint32_t(1)); }); }), Value(20.0)}; invoke(t99942, NM(192), SITE(65133), t99943, uint32_t(2)); }); });
(void)({ const Value t99946 = x_49662; invoke(t99946, NM(190), SITE(65134), nullptr, uint32_t(0)); });
double n3_49664 = ({ Value t99947 = get(S37_49661, NM(256), SITE(65135)); (num(t99947) / num(get(S37_49661, NM(2607), SITE(65136)))); }); Value e_49665 = ({ const Value t99948 = p_49660; ({ const Value t99949[] = {S37_49661, Value((260.0 / n3_49664)), Value(10.5)}; invoke(t99948, NM(336), SITE(65137), t99949, uint32_t(3)); }); });
{ Value i_49670 = Value(0.0);
for (; less(i_49670, Value(n3_49664), 2); (void)(i_49670 = add(i_49670, e_49665))) {
(void)({ const Value t99951 = p_49660; ({ const Value t99952[] = {Value(({ double t99954 = ({ Value t99953 = i_49670; (num(t99953) * num(get(S37_49661, NM(2607), SITE(65138)))); }); (t99954 / num(get(S37_49661, NM(2587), SITE(65139)))); })), ({ const Value t99955[] = {({ const Value t99956 = self; ({ const Value t99957[] = {Value((num(i_49670) / n3_49664))}; invoke(t99956, NM(122), SITE(65140), t99957, uint32_t(1)); }); }), Value((-127.0)), Value(127.0)}; call(G.clamp2_128, undefined, t99955, uint32_t(3)); }), Value(31.0), Value(10.5), (({ double t99959 = ({ Value t99958 = i_49670; (num(t99958) * num(get(S37_49661, NM(2607), SITE(65141)))); }); less(Value(t99959), get(S37_49661, NM(24), SITE(65142)), 3); }) ? TX(6295) : TX(6296)), ({ Obj* t99960 = object(2); copyInto(t99960, G.SQUARE_161); t99960->put(NM(160), Value(0.12)); Value{t99960}; })}; invoke(t99951, NM(2584), SITE(65143), t99952, uint32_t(6)); }); });
} }
(void)({ const Value t99961 = p_49660; ({ const Value t99962[] = {add(add(TX(5283), get(S37_49661, NM(2587), SITE(65144))), TX(2764)), Value((-98.0)), Value((-74.0)), Value(7.6), TX(6297)}; invoke(t99961, NM(118), SITE(65145), t99962, uint32_t(5)); }); });
(void)({ const Value t99963 = p_49660; ({ const Value t99964[] = {TX(5239), Value(116.0), Value(48.0), Value(7.4), TX(6297), made(SHAPE(1177), {Value(6.0), Value(26.0)})}; invoke(t99963, NM(118), SITE(65146), t99964, uint32_t(6)); }); });
(void)({ const Value t99965 = p_49660; ({ const Value t99966[] = {Value((-20.0)), Value(44.0), Value(110.0), Value(40.0), Value(4.0), null, TX(6298), Value(1.4)}; invoke(t99965, NM(84), SITE(65147), t99966, uint32_t(8)); }); });
(void)({ const Value t99967 = p_49660; ({ const Value t99968[] = {Value((-126.0)), Value(44.0), Value(42.0), Value(40.0), Value(4.0), null, TX(6298), Value(1.4)}; invoke(t99967, NM(84), SITE(65148), t99968, uint32_t(8)); }); });
return undefined;
}
// function 7839
Value w7242(const Call& c) { (void)c;     Value c2_50454 = c[0]; 
return ({ Arr* t101803 = array(4); t101803->push(get(c2_50454, NM(7), SITE(66780))); t101803->push(get(c2_50454, NM(8), SITE(66781))); t101803->push((truthy(get(c2_50454, NM(1026), SITE(66783))) ? Value(1.4) : get(c2_50454, NM(165), SITE(66782)))); spread(t101803, (truthy(get(c2_50454, NM(1026), SITE(66785))) ? listed({Value(0.0), Value(360.0)}) : get(c2_50454, NM(134), SITE(66784)))); Value{t101803}; });
}
// function 8105
Value w7288(const Call& c) { (void)c;     Value c2_50620 = c[0]; 
return ({ Arr* t102199 = array(4); spread(t102199, ({ const Value t102200 = get(c2_50620, NM(1222), SITE(67191)); truthy(t102200) ? t102200 : Value(array()); })); t102199->push(({ const Value t102201 = get(c2_50620, NM(200), SITE(67192)); truthy(t102201) ? t102201 : TX(2); })); t102199->push(({ const Value t102205 = ({ Value t102203; t102203 = ({ const Value t102204 = get(c2_50620, NM(304), SITE(67193)); if (t102204.none()) goto L102202; get(t102204, NM(200), SITE(67194)); }); L102202: t102203; }); truthy(t102205) ? t102205 : TX(2); })); spread(t102199, ({ const Value t102209 = ({ Value t102207; t102207 = ({ const Value t102208 = get(c2_50620, NM(2636), SITE(67195)); if (t102208.none()) goto L102206; get(t102208, NM(200), SITE(67196)); }); L102206: t102207; }); truthy(t102209) ? t102209 : Value(array()); })); Value{t102199}; });
}
// function 8484
Value w7335(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t102879 = self; ({ const Value t102880[] = {(truthy(get(global(NM(5), SITE(67850)), NM(1096), SITE(67851))) ? TX(6548) : TX(6549))}; invoke(t102879, NM(2115), SITE(67852), t102880, uint32_t(1)); }); });
(void)({ const double t102881 = 0.0; set(self, NM(1314), Value(t102881), SITE(67853)); t102881; });
if (truthy(get(global(NM(5), SITE(67854)), NM(1096), SITE(67855)))) {
(void)({ const Value t102882 = self; ({ const Value t102883[] = {Value(true)}; invoke(t102882, NM(2389), SITE(67856), t102883, uint32_t(1)); }); });
}
return undefined;
}
// typeAt 9706
Value w7462(const Call& c) { (void)c;     Value w_51537 = c[0]; Value X_51538 = c[1]; 
Value c2_51539 = (truthy(get(w_51537, NM(126), SITE(68978))) ? ({ const Value t104278 = w_51537; ({ const Value t104279[] = {X_51538}; invoke(t104278, NM(126), SITE(68977), t104279, uint32_t(1)); }); }) : null);
return (truthy(c2_51539) ? get(c2_51539, NM(128), SITE(68979)) : TX(2));
}
// glowOf2 9974
Value w7500(const Call& c) { Globals& G = *now_; (void)c;     Value w_51633 = c[0]; Value s2_51634 = c[1]; 
Value c2_51635 = ({ const Value t104394 = w_51633; ({ const Value t104395[] = {s2_51634}; invoke(t104394, NM(126), SITE(69084), t104395, uint32_t(1)); }); });
return Value((!truthy(({ Value t104401; t104401 = ({ const Value t104402 = get(c2_51635, NM(129), SITE(69088)); if (t104402.none()) goto L104400; get(t104402, NM(138), SITE(69089)); }); L104400: t104401; })) ? 0.0 : (truthy(({ const Value t104398 = G.LATE3_401; ({ const Value t104399[] = {get(c2_51635, NM(128), SITE(69086))}; invoke(t104398, NM(58), SITE(69087), t104399, uint32_t(1)); }); })) ? 1.0 : (less(({ const Value t104397 = ({ Value t104396 = G.MANY2_400; element(t104396, get(c2_51635, NM(128), SITE(69085))); }); !t104397.none() ? t104397 : Value(2.8); }), Value(3.5), 1) ? 0.7 : 0.4))));
}
// function 10425
Value w7523(const Call& c) { (void)c;   const Value l_51717 = c.fn->held_()[0];  Value c2_51718 = c[0]; 
(void)({ const Value t104533 = c2_51718; invoke(t104533, NM(186), SITE(69176), nullptr, uint32_t(0)); });
for (Walk t104534(l_51717); t104534.next();) { Value p_51719 = t104534.now();
(void)({ const Value t104535 = p_51719; ({ const Value t104536[] = {Value(function(w7524, "", 2, {c2_51718}, 2))}; invoke(t104535, NM(21), SITE(69177), t104536, uint32_t(1)); }); });
}
return undefined;
}
// alpchurch 14849
Value w7878(const Call& c) { (void)c;     Value K_53413 = c[0]; Value i_53414 = c[1]; Value T5_53415 = c[2]; 
(void)({ Value t108557 = get(T5_53415, NM(122), SITE(71793)); Value t108558 = add(get(T5_53415, NM(8), SITE(71794)), Value(1.0)); Value t108559 = get(T5_53415, NM(270), SITE(71795)); f257(K_53413, t108557, t108558, t108559, made(SHAPE(1307), {get(i_53414, NM(144), SITE(71796)), get(T5_53415, NM(275), SITE(71797)), get(T5_53415, NM(49), SITE(71798))})); });
if (truthy(get(i_53414, NM(310), SITE(71799)))) {
return undefined;
}
Value P16_53416 = f140(K_53413, T5_53415, undefined); Value kind3_53417 = (less(({ const Value t108560 = T5_53415; ({ const Value t108561[] = {Value(3.0)}; invoke(t108560, NM(165), SITE(71800), t108561, uint32_t(1)); }); }), Value(0.5), 0) ? TX(109) : TX(137));
(void)({ const Value t108562 = P16_53416; ({ const Value t108563[] = {Value((-5.4)), Value(0.0), Value(13.0), kind3_53417, Value(Jmod(num(get(i_53414, NM(144), SITE(71801))), 5.0))}; invoke(t108562, NM(296), SITE(71802), t108563, uint32_t(5)); }); });
if (less(({ const Value t108564 = T5_53415; ({ const Value t108565[] = {Value(4.0)}; invoke(t108564, NM(165), SITE(71803), t108565, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t108566 = P16_53416; ({ const Value t108567[] = {Value(23.0), Value(0.0), Value(11.0), kind3_53417, Value((Jmod(num(get(i_53414, NM(144), SITE(71804))), 5.0) + 1.0))}; invoke(t108566, NM(296), SITE(71805), t108567, uint32_t(5)); }); });
}
return undefined;
}
// alphut 14871
Value w7880(const Call& c) { Globals& G = *now_; (void)c;     Value K_53424 = c[0]; Value i_53425 = c[1]; Value T5_53426 = c[2]; 
Value w_53427 = ({ const Value t108591[] = {K_53424, get(T5_53426, NM(122), SITE(71831)), add(get(T5_53426, NM(8), SITE(71832)), Value(1.0)), get(T5_53426, NM(270), SITE(71833)), get(i_53425, NM(144), SITE(71834)), get(T5_53426, NM(275), SITE(71835)), Value(less(({ const Value t108592 = T5_53426; ({ const Value t108593[] = {Value(1.0)}; invoke(t108592, NM(165), SITE(71836), t108593, uint32_t(1)); }); }), Value(0.4), 0))}; call(G.hut_707, undefined, t108591, uint32_t(7)); });
if (less(({ const Value t108594 = T5_53426; ({ const Value t108595[] = {Value(2.0)}; invoke(t108594, NM(165), SITE(71837), t108595, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t108596[] = {K_53424, ({ Value t108598 = get(T5_53426, NM(122), SITE(71838)); add(t108598, Value(({ Value t108597 = add(w_53427, Value(5.0)); (num(t108597) * num(get(T5_53426, NM(270), SITE(71839)))); }))); }), add(get(T5_53426, NM(8), SITE(71840)), Value(1.0)), Value((num(get(T5_53426, NM(270), SITE(71841))) * 0.8)), add(get(i_53425, NM(144), SITE(71842)), Value(3.0)), get(T5_53426, NM(275), SITE(71843)), Value(less(({ const Value t108599 = T5_53426; ({ const Value t108600[] = {Value(1.0)}; invoke(t108599, NM(165), SITE(71844), t108600, uint32_t(1)); }); }), Value(0.4), 0))}; call(G.hut_707, undefined, t108596, uint32_t(7)); });
}
if (less(({ const Value t108601 = T5_53426; ({ const Value t108602[] = {Value(3.0)}; invoke(t108601, NM(165), SITE(71845), t108602, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t108603[] = {K_53424, ({ Value t108605 = get(T5_53426, NM(122), SITE(71846)); add(t108605, Value(({ double t108604 = (num(w_53427) * 0.7); (t108604 * num(get(T5_53426, NM(270), SITE(71847)))); }))); }), Value(({ Value t108606 = get(T5_53426, NM(8), SITE(71848)); (num(t108606) - (4.6 * num(get(T5_53426, NM(270), SITE(71849))))); })), get(T5_53426, NM(270), SITE(71850)), ({ const Value t108607 = T5_53426; ({ const Value t108608[] = {Value(4.0)}; invoke(t108607, NM(165), SITE(71851), t108608, uint32_t(1)); }); })}; call(G.smoke_706, undefined, t108603, uint32_t(5)); });
}
if ((less(({ const Value t108609 = T5_53426; ({ const Value t108610[] = {Value(5.0)}; invoke(t108609, NM(165), SITE(71852), t108610, uint32_t(1)); }); }), Value(0.5), 0) && less(get(T5_53426, NM(270), SITE(71853)), Value(0.8), 1))) {
(void)({ double t108612 = ({ Value t108611 = get(T5_53426, NM(122), SITE(71854)); (num(t108611) - (2.5 * num(get(T5_53426, NM(270), SITE(71855))))); }); Value t108613 = get(T5_53426, NM(8), SITE(71856)); Value t108614 = get(T5_53426, NM(270), SITE(71857)); f250(K_53424, Value(t108612), t108613, t108614, 6.0, get(i_53425, NM(144), SITE(71858))); });
}
return undefined;
}
// function 17785
Value w8068(const Call& c) { Globals& G = *now_; (void)c;   const Value K_54881 = c.fn->held_()[0]; const Value T5_54883 = c.fn->held_()[1]; const Value g_54884 = c.fn->held_()[2]; const Value i_54882 = c.fn->held_()[3];   
return ({ const Value t113227[] = {f140(K_54881, T5_54883, made(SHAPE(1339), {Value((num(g_54884) * 2.0)), Value((-29.0))})), Value(Jmod(num(get(i_54882, NM(144), SITE(74945))), 4.0)), listed({Value(164.0), Value(100.0), Value(82.0)}), G.SLATE_482}; call(G.kirk_740, undefined, t113227, uint32_t(4)); });
}
// function 18191
Value w8124(const Call& c) { (void)c;     Value R5_55231 = c[0]; 
return Value((truthy(get(R5_55231, NM(407), SITE(75379))) ? 1.0 : 0.0));
}
// combine 19752
Value w8237(const Call& c) { Globals& G = *now_; (void)c;     Value K_55766 = c[0]; Value q2_55767 = c[1]; Value T5_55768 = c[2]; 
Value doy_55769 = ({ const Value t115164[] = {K_55766}; call(G.doyOf_487, undefined, t115164, uint32_t(1)); }); bool on13_55770 = (less(doy_55769, Value(186.0), 1) && less(doy_55769, Value(236.0), 0));
Value g_55771 = ({ const Value t115165[] = {K_55766, Value(70.0), Value(1.5), Value((num(({ const Value t115166 = T5_55768; ({ const Value t115167[] = {Value(1.0)}; invoke(t115166, NM(165), SITE(76172), t115167, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_486, undefined, t115165, uint32_t(4)); }); Value X_55772 = ((on13_55770 && less(get(get(K_55766, NM(158), SITE(76176)), NM(525), SITE(76177)), Value(0.3), 0)) ? ({ Value t115168 = get(q2_55767, NM(78), SITE(76173)); add(t115168, get(g_55771, NM(7), SITE(76174))); }) : get(q2_55767, NM(78), SITE(76175))); Value d_55773 = (on13_55770 ? get(g_55771, NM(152), SITE(76178)) : Value(1.0)); const Value t115171 = listOf(({ const Value t115169 = T5_55768; ({ const Value t115170[] = {X_55772}; invoke(t115169, NM(54), SITE(76179), t115170, uint32_t(1)); }); })); Value x_55774 = element(t115171, 0.0); Value y_55775 = element(t115171, 1.0); Value P16_55776 = ({ Value t115173 = ({ Obj* t115172 = object(3); copyInto(t115172, T5_55768); t115172->put(NM(7), x_55774); t115172->put(NM(8), y_55775); Value{t115172}; }); f140(K_55766, t115173, made(SHAPE(231), {d_55773})); }); Value col_55777 = ({ Value t115174 = listed({listed({Value(206.0), Value(60.0), Value(48.0)}), listed({Value(84.0), Value(140.0), Value(70.0)}), listed({Value(220.0), Value(190.0), Value(70.0)})}); element(t115174, Jmod(std::fabs(num(get(q2_55767, NM(148), SITE(76180)))), 3.0)); });
(void)({ const Value t115175 = T5_55768; ({ const Value t115176[] = {x_55774, y_55775, Value(4.0)}; invoke(t115175, NM(346), SITE(76181), t115176, uint32_t(3)); }); });
if (!on13_55770) {
{
(void)({ const Value t115177 = K_55766; ({ const Value t115178[] = {made(SHAPE(462), {TX(1898), get(q2_55767, NM(78), SITE(76182)), Value(1.0), Value(0.0), Value(4.4), TX(6766), Value(0.0), Value(1.0), Value(true)}), get(q2_55767, NM(146), SITE(76183)), get(T5_55768, NM(1476), SITE(76184))}; invoke(t115177, NM(1515), SITE(76185), t115178, uint32_t(3)); }); });
(void)({ const Value t115179 = P16_55776; ({ const Value t115180[] = {Value((-9.0)), Value(0.7), Value(6.0), Value(1.7), listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t115179, NM(84), SITE(76186), t115180, uint32_t(5)); }); });
for (Walk t115181(listed({Value((-8.0)), Value((-4.0))})); t115181.next();) { Value a2_55778 = t115181.now();
(void)({ const Value t115182 = P16_55776; ({ const Value t115183[] = {a2_55778, Value(0.5), Value(0.5), listed({Value(44.0), Value(44.0), Value(44.0)})}; invoke(t115182, NM(267), SITE(76187), t115183, uint32_t(4)); }); });
}
return undefined;
}
}
(void)({ const Value t115184 = P16_55776; ({ const Value t115185[] = {listed({listed({Value((-4.0)), Value(1.1)}), listed({Value((-4.2)), Value(3.2)}), listed({Value((-1.6)), Value(3.7)}), listed({Value(1.4), Value(3.7)}), listed({Value(1.6), Value(1.1)})}), col_55777}; invoke(t115184, NM(280), SITE(76188), t115185, uint32_t(2)); }); });
(void)({ const Value t115186 = P16_55776; ({ const Value t115187[] = {Value(1.2), Value(1.7), Value(1.5), Value(2.0), listed({Value(80.0), Value(96.0), Value(106.0)})}; invoke(t115186, NM(84), SITE(76189), t115187, uint32_t(5)); }); });
(void)({ const Value t115188 = P16_55776; ({ const Value t115189[] = {Value(1.4), Value(0.95), Value(0.95), listed({Value(40.0), Value(42.0), Value(42.0)})}; invoke(t115188, NM(267), SITE(76190), t115189, uint32_t(4)); }); });
(void)({ const Value t115190 = P16_55776; ({ const Value t115191[] = {Value(1.4), Value(0.95), Value(0.45), listed({Value(214.0), Value(190.0), Value(90.0)})}; invoke(t115190, NM(267), SITE(76191), t115191, uint32_t(4)); }); });
(void)({ const Value t115192 = P16_55776; ({ const Value t115193[] = {Value((-3.0)), Value(0.6), Value(0.6), listed({Value(40.0), Value(42.0), Value(42.0)})}; invoke(t115192, NM(267), SITE(76192), t115193, uint32_t(4)); }); });
(void)({ const Value t115194 = P16_55776; ({ const Value t115195[] = {listed({listed({Value(2.4), Value(1.0)}), listed({Value(4.4), Value(0.3)}), listed({Value(4.4), Value(1.3)}), listed({Value(2.6), Value(1.6)})}), listed({Value(196.0), Value(70.0), Value(50.0)})}; invoke(t115194, NM(280), SITE(76193), t115195, uint32_t(2)); }); });
(void)({ const Value t115196 = P16_55776; ({ const Value t115197[] = {Value(4.9), Value(1.1), Value(0.75), null}; invoke(t115196, NM(267), SITE(76194), t115197, uint32_t(4)); }); });
{ double e_55779 = 0.0;
for (; (e_55779 < 3.0); (e_55779 = (e_55779 + 1.0))) {
{
double u_55780 = ({ double t115200 = (num(get(K_55766, NM(161), SITE(76195))) * 2.0); (t115200 + (({ double t115199 = e_55779; (t115199 * G.TAU7_477); }) / 3.0)); });
(void)({ const Value t115201 = P16_55776; ({ const Value t115202[] = {listed({listed({listed({Value(4.9), Value(1.1)}), listed({Value((4.9 + (std::cos(u_55780) * 0.75))), Value((1.1 + (std::sin(u_55780) * 0.75)))})})}), get(P16_55776, NM(274), SITE(76196)), Value(1.0)}; invoke(t115201, NM(281), SITE(76197), t115202, uint32_t(3)); }); });
}
} }
{ double e_55781 = 0.0;
for (; (e_55781 < 7.0); (e_55781 = (e_55781 + 1.0))) {
{
Value u_55782 = ({ Value t115204 = get(K_55766, NM(161), SITE(76198)); f62(t115204, 0.4, e_55781, Value(7.0), undefined); });
(void)({ Value t115215 = get(K_55766, NM(167), SITE(76199)); Value t115216 = ({ const Value t115205 = P16_55776; ({ const Value t115206[] = {Value(((-4.0) - (num(u_55782) * 7.0)))}; invoke(t115205, NM(122), SITE(76200), t115206, uint32_t(1)); }); }); Value t115217 = ({ const Value t115207 = P16_55776; ({ const Value t115208[] = {Value((1.0 + (num(u_55782) * 1.6)))}; invoke(t115207, NM(276), SITE(76201), t115208, uint32_t(1)); }); }); double t115218 = ({ double t115209 = (0.3 + (1.5 * num(u_55782))); (t115209 * num(get(T5_55768, NM(270), SITE(76202)))); }); Value t115219 = ({ const Value t115210 = K_55766; ({ const Value t115211[] = {get(get(K_55766, NM(198), SITE(76203)), NM(308), SITE(76204)), ({ const Value t115212 = get(K_55766, NM(198), SITE(76205)); ({ const Value t115213[] = {listed({Value(200.0), Value(176.0), Value(120.0)})}; invoke(t115212, NM(302), SITE(76206), t115213, uint32_t(1)); }); }), Value(0.7)}; invoke(t115210, NM(269), SITE(76207), t115211, uint32_t(3)); }); }); double t115220 = ({ double t115214 = (0.3 * (1.0 - num(u_55782))); (t115214 * Jmin(1.0, (num(u_55782) * 8.0))); }); f70(t115215, t115216, t115217, t115218, t115219, Value(t115220), Value(e_55781)); });
}
} }
return undefined;
}
// function 21341
Value w8313(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_56073 = c.fn->held_()[0]; const Value brand_56074 = c.fn->held_()[1];  Value P16_56075 = c[0]; Value w_56076 = c[1]; Value h4_56077 = c[2]; 
(void)({ const Value t115796 = P16_56075; ({ const Value t115797[] = {({ const Value t115798[] = {Value((-4.0)), Value((-4.0)), add(w_56076, Value(4.0)), add(h4_56077, Value(4.0))}; call(G.bx_880, undefined, t115798, uint32_t(4)); }), q2_56073}; invoke(t115796, NM(208), SITE(76493), t115797, uint32_t(2)); }); });
(void)({ const Value t115799 = P16_56075; ({ const Value t115800[] = {({ const Value t115801[] = {Value((-4.0)), Value((-4.0)), add(w_56076, Value(4.0)), add(h4_56077, Value(4.0))}; call(G.bx_880, undefined, t115801, uint32_t(4)); }), Value(0.0), h4_56077, listed({listed({Value(0.0), TX(260), Value(0.2)}), listed({Value(0.3), TX(260), Value(0.03)}), listed({Value(1.0), TX(281), Value(0.12)})})}; invoke(t115799, NM(271), SITE(76494), t115800, uint32_t(4)); }); });
(void)({ const Value t115802 = P16_56075; ({ const Value t115803[] = {({ const Value t115804[] = {Value(0.0), Value((num(h4_56077) * 0.47)), w_56076, Value((num(h4_56077) * 0.56))}; call(G.bx_880, undefined, t115804, uint32_t(4)); }), listed({Value(206.0), Value(186.0), Value(144.0)}), Value(0.8)}; invoke(t115802, NM(208), SITE(76495), t115803, uint32_t(3)); }); });
(void)({ const Value t115805 = P16_56075; ({ const Value t115806[] = {({ const Value t115807[] = {Value(0.6), Value(0.6), Value((num(w_56076) - 0.6)), Value((num(h4_56077) - 0.6))}; call(G.bx_880, undefined, t115807, uint32_t(4)); }), Value(1.2), TX(260), Value(0.5)}; invoke(t115805, NM(210), SITE(76496), t115806, uint32_t(4)); }); });
if (truthy(brand_56074)) {
{
(void)({ const Value t115808 = P16_56075; ({ const Value t115809[] = {({ const Value t115810[] = {Value((num(w_56076) * 0.1)), Value((num(h4_56077) * 0.64)), Value((num(w_56076) * 0.44)), Value((num(h4_56077) * 0.84))}; call(G.bx_880, undefined, t115810, uint32_t(4)); }), brand_56074}; invoke(t115808, NM(208), SITE(76497), t115809, uint32_t(2)); }); });
(void)({ const Value t115811 = P16_56075; ({ const Value t115812[] = {({ const Value t115813[] = {Value((num(w_56076) * 0.56)), Value((num(h4_56077) * 0.14)), Value((num(w_56076) * 0.9)), Value((num(h4_56077) * 0.2))}; call(G.bx_880, undefined, t115813, uint32_t(4)); }), brand_56074, Value(0.8)}; invoke(t115811, NM(208), SITE(76498), t115812, uint32_t(3)); }); });
(void)({ const Value t115814 = P16_56075; ({ const Value t115815[] = {({ const Value t115816[] = {Value((num(w_56076) * 0.56)), Value((num(h4_56077) * 0.26)), Value((num(w_56076) * 0.8)), Value((num(h4_56077) * 0.32))}; call(G.bx_880, undefined, t115816, uint32_t(4)); }), brand_56074, Value(0.8)}; invoke(t115814, NM(208), SITE(76499), t115815, uint32_t(3)); }); });
}
}
for (Walk t115817(listed({Value(0.27), Value(0.73)})); t115817.next();) { Value x_56078 = t115817.now();
(void)({ const Value t115818 = P16_56075; ({ const Value t115819[] = {glue({TX(278), Value((num(w_56076) * num(x_56078))), TX(6788), Value((num(w_56076) * num(x_56078))), TX(1), add(h4_56077, Value(4.0))}), Value(1.8), listed({Value(152.0), Value(44.0), Value(52.0)}), Value(0.9)}; invoke(t115818, NM(210), SITE(76500), t115819, uint32_t(4)); }); });
}
return undefined;
}
// function 23334
Value w8399(const Call& c) { (void)c;     Value q2_56445 = c[0]; 
return ({ const Value t116476 = q2_56445; invoke(t116476, NM(615), SITE(76790), nullptr, uint32_t(0)); });
}
// function 25765
Value w8404(const Call& c) { (void)c;     Value p_56454 = c[0]; Value q2_56455 = c[1]; Value from3_56456 = c[2]; Value to2_56457 = c[3]; Value H6_56458 = c[4]; 
double n3_56459 = (num(lengthOf(q2_56455, SITE(76800))) - 1.0); Value h4_56460 = ({ const Value t116499 = H6_56458; truthy(t116499) ? t116499 : ({ const Value t116497 = ({ const Value t116495 = q2_56455; ({ const Value t116496[] = {Value(1.0)}; invoke(t116495, NM(237), SITE(76801), t116496, uint32_t(1)); }); }); ({ const Value t116498[] = {Value(function(w8405, "", 2, {q2_56455}, 2))}; invoke(t116497, NM(16), SITE(76802), t116498, uint32_t(1)); }); }); }); Value T5_56461 = Value(object());
for (Walk t116500(listed({TX(2581), TX(5875)})); t116500.next();) { Value k_56464 = t116500.now();
{
Value s2_56465 = ({ const Value t116501 = h4_56460; ({ const Value t116502[] = {Value(function(w8406, "", 2, {q2_56455, k_56464}, 2))}; invoke(t116501, NM(16), SITE(76803), t116502, uint32_t(1)); }); }); Value A3_56466 = listed({Value(0.0)}); Value B13_56467 = listed({Value(1.0)}); Value C6_56468 = listed({Value(1.0)}); Value R5_56469 = listed({Value((2.0 * num(element(s2_56465, 0.0))))});
{ double i_56473 = 1.0;
for (; (i_56473 < n3_56459); (i_56473 = (i_56473 + 1.0))) {
{
(void)({ const Value t116504 = A3_56466; ({ const Value t116505[] = {element(h4_56460, i_56473)}; invoke(t116504, NM(2), SITE(76804), t116505, uint32_t(1)); }); });
(void)({ const Value t116506 = B13_56467; ({ const Value t116507[] = {Value((2.0 * num(({ Value t116508 = element(h4_56460, (i_56473 - 1.0)); add(t116508, element(h4_56460, i_56473)); }))))}; invoke(t116506, NM(2), SITE(76805), t116507, uint32_t(1)); }); });
(void)({ const Value t116509 = C6_56468; ({ const Value t116510[] = {element(h4_56460, (i_56473 - 1.0))}; invoke(t116509, NM(2), SITE(76806), t116510, uint32_t(1)); }); });
(void)({ const Value t116511 = R5_56469; ({ const Value t116512[] = {Value((3.0 * ({ double t116515 = ({ Value t116513 = element(h4_56460, i_56473); (num(t116513) * num(element(s2_56465, (i_56473 - 1.0)))); }); (t116515 + ({ Value t116514 = element(h4_56460, (i_56473 - 1.0)); (num(t116514) * num(element(s2_56465, i_56473))); })); })))}; invoke(t116511, NM(2), SITE(76807), t116512, uint32_t(1)); }); });
}
} }
(void)({ const Value t116516 = A3_56466; ({ const Value t116517[] = {Value(1.0)}; invoke(t116516, NM(2), SITE(76808), t116517, uint32_t(1)); }); });
(void)({ const Value t116518 = B13_56467; ({ const Value t116519[] = {Value(1.0)}; invoke(t116518, NM(2), SITE(76809), t116519, uint32_t(1)); }); });
(void)({ const Value t116520 = C6_56468; ({ const Value t116521[] = {Value(0.0)}; invoke(t116520, NM(2), SITE(76810), t116521, uint32_t(1)); }); });
(void)({ const Value t116522 = R5_56469; ({ const Value t116523[] = {Value((2.0 * num(element(s2_56465, (n3_56459 - 1.0)))))}; invoke(t116522, NM(2), SITE(76811), t116523, uint32_t(1)); }); });
if ((n3_56459 == 1.0)) {
{
(void)({ const Value t116524 = listed({element(s2_56465, 0.0), element(s2_56465, 0.0)}); put(T5_56461, k_56464, t116524); t116524; });
continue;
}
}
if ((n3_56459 > 1.0)) {
{ double i_56474 = 1.0;
for (; (i_56474 <= n3_56459); (i_56474 = (i_56474 + 1.0))) {
{
double w_56475 = ({ Value t116526 = element(A3_56466, i_56474); (num(t116526) / num(element(B13_56467, (i_56474 - 1.0)))); });
(void)({ const Value t116527 = B13_56467; const Value t116528 = Value(i_56474); const Value t116529 = element(t116527, t116528); const double t116530 = (num(t116529) - (w_56475 * num(element(C6_56468, (i_56474 - 1.0))))); put(t116527, t116528, Value(t116530)); t116530; });
(void)({ const Value t116531 = R5_56469; const Value t116532 = Value(i_56474); const Value t116533 = element(t116531, t116532); const double t116534 = (num(t116533) - (w_56475 * num(element(R5_56469, (i_56474 - 1.0))))); put(t116531, t116532, Value(t116534)); t116534; });
}
} }
}
Value t_56470 = ({ const Value t116535 = Value(array()); put(T5_56461, k_56464, t116535); t116535; });
(void)({ const double t116537 = ({ Value t116536 = element(R5_56469, n3_56459); (num(t116536) / num(element(B13_56467, n3_56459))); }); put(t_56470, Value(n3_56459), Value(t116537)); t116537; });
{ double i_56476 = (n3_56459 - 1.0);
for (; (i_56476 >= 0.0); (i_56476 = (i_56476 - 1.0))) {
(void)({ double t116543 = i_56476; ({ const double t116542 = ({ double t116541 = ({ Value t116540 = element(R5_56469, i_56476); (num(t116540) - ({ Value t116539 = element(C6_56468, i_56476); (num(t116539) * num(element(t_56470, (i_56476 + 1.0)))); })); }); (t116541 / num(element(B13_56467, i_56476))); }); put(t_56470, Value(t116543), Value(t116542)); t116542; }); });
} }
}
}
{ Value i_56477 = from3_56456;
for (; less(i_56477, to2_56457, 0); (i_56477 = Value((num(i_56477) + 1.0)))) {
{
Value a2_56478 = element(q2_56455, i_56477); Value b_56479 = element(q2_56455, add(i_56477, Value(1.0))); double d_56480 = (num(element(h4_56460, i_56477)) / 3.0);
(void)({ const Value t116545 = p_56454; ({ const Value t116546[] = {({ Value t116548 = get(a2_56478, NM(7), SITE(76812)); add(t116548, Value((num(({ Value t116547 = get(T5_56461, NM(7), SITE(76813)); element(t116547, i_56477); })) * d_56480))); }), ({ Value t116550 = get(a2_56478, NM(8), SITE(76814)); add(t116550, Value((num(({ Value t116549 = get(T5_56461, NM(8), SITE(76815)); element(t116549, i_56477); })) * d_56480))); }), Value(({ Value t116552 = get(b_56479, NM(7), SITE(76816)); (num(t116552) - (num(({ Value t116551 = get(T5_56461, NM(7), SITE(76817)); element(t116551, add(i_56477, Value(1.0))); })) * d_56480)); })), Value(({ Value t116554 = get(b_56479, NM(8), SITE(76818)); (num(t116554) - (num(({ Value t116553 = get(T5_56461, NM(8), SITE(76819)); element(t116553, add(i_56477, Value(1.0))); })) * d_56480)); })), get(b_56479, NM(7), SITE(76820)), get(b_56479, NM(8), SITE(76821))}; invoke(t116545, NM(249), SITE(76822), t116546, uint32_t(6)); }); });
}
} }
return undefined;
}
// warm4 29097
Value w8539(const Call& c) { (void)c;     Value n3_56868 = c[0]; 
return Value(!truthy(get(n3_56868, NM(363), SITE(77485))));
}
// function 30102
Value w8632(const Call& c) { (void)c;   const Value o_57298 = c.fn->held_()[0]; const Value v_57293 = c.fn->held_()[1];  Value q2_57303 = c[0]; 
return Value((((((!equal(q2_57303, o_57298) && less(get(q2_57303, NM(152), SITE(78747)), Value(0.0), 1)) && !truthy(get(q2_57303, NM(557), SITE(78748)))) && ({ Value t118628 = get(q2_57303, NM(194), SITE(78749)); less(t118628, Value((num(v_57293) - 2.5)), 0); })) && (std::fabs(({ Value t118629 = get(q2_57303, NM(78), SITE(78750)); (num(t118629) - num(get(o_57298, NM(78), SITE(78751)))); })) < 14.0)) && (std::fabs(({ Value t118630 = get(q2_57303, NM(54), SITE(78752)); (num(t118630) - num(get(o_57298, NM(54), SITE(78753)))); })) > 0.6)));
}
// mine2 30294
Value w8644(const Call& c) { Globals& G = *now_; (void)c;     Value T5_57354 = c[0]; Value t118773 = c[1]; if (t118773.undef()) t118773 = get(T5_57354, NM(501), SITE(78899)); Value q2_57355 = t118773; 
return made(SHAPE(115), {get(T5_57354, NM(78), SITE(78900)), Value((-num(({ const Value t118774[] = {q2_57355, get(T5_57354, NM(585), SITE(78901))}; call(G.oursAt_273, undefined, t118774, uint32_t(2)); })))), (truthy(get(T5_57354, NM(776), SITE(78904))) ? get(get(T5_57354, NM(776), SITE(78902)), NM(770), SITE(78903)) : Value(0.0)), Value(((num(get(T5_57354, NM(59), SITE(78905))) / 2.0) - 0.1)), Value((num(({ const Value t118775[] = {T5_57354}; call(G.halfOf_1155, undefined, t118775, uint32_t(1)); })) - 0.02))});
}
// sitdrink 33171
Value w8869(const Call& c) { Globals& G = *now_; (void)c;     Value t_58645 = c[0]; 
Value u_58646 = ({ const Value t122635[] = {t_58645, Value(6.0), Value(1.4)}; call(G.tog_1222, undefined, t122635, uint32_t(3)); });
return made(SHAPE(1452), {Value(0.47), Value(0.0), ({ const Value t122636[] = {listed({Value(0.34), Value((-0.26))}), listed({Value(0.17), Value(0.1)}), u_58646}; call(G.mid2_1223, undefined, t122636, uint32_t(3)); }), listed({Value(0.24), Value((-0.36))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.38), Value(0.0)})}), Value(((-0.35) * num(u_58646)))});
}
// photo 33257
Value w8918(const Call& c) { (void)c;      
return made(SHAPE(646), {listed({Value(0.28), Value(0.1)}), listed({Value(0.26), Value(0.06)}), Value(0.03)});
}
// function 34254
Value w8969(const Call& c) { (void)c;   const Value s2_58769 = c.fn->held_()[0];  Value i_58772 = c[0]; 
return ({ const Value t122860[] = {({ const Value t122861 = s2_58769; ({ const Value t122862[] = {i_58772, add(i_58772, Value(2.0))}; invoke(t122861, NM(237), SITE(83101), t122862, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(691), SITE(83100)), undefined, t122860, uint32_t(2)); });
}
// face 37824
Value w9105(const Call& c) { Globals& G = *now_; (void)c;   const Value K_59334 = c.fn->held_()[0];  Value v_59337 = c[0]; 
return ({ const Value t123891 = K_59334; ({ const Value t123892[] = {({ const Value t123893 = K_59334; ({ const Value t123894[] = {({ const Value t123895 = K_59334; ({ const Value t123896[] = {({ const Value t123897 = get(K_59334, NM(198), SITE(83768)); ({ const Value t123898[] = {({ const Value t123899[] = {v_59337}; call(G.hx2_1404, undefined, t123899, uint32_t(1)); })}; invoke(t123897, NM(302), SITE(83769), t123898, uint32_t(1)); }); }), get(get(K_59334, NM(198), SITE(83770)), NM(79), SITE(83771)), Value(0.1)}; invoke(t123895, NM(269), SITE(83772), t123896, uint32_t(3)); }); }), ({ const Value t123900 = K_59334; ({ const Value t123901[] = {({ const Value t123902[] = {v_59337}; call(G.hx2_1404, undefined, t123902, uint32_t(1)); }), listed({Value(30.0), Value(24.0), Value(20.0)}), Value(0.2)}; invoke(t123900, NM(269), SITE(83773), t123901, uint32_t(3)); }); }), get(get(K_59334, NM(198), SITE(83774)), NM(230), SITE(83775))}; invoke(t123893, NM(269), SITE(83776), t123894, uint32_t(3)); }); })}; invoke(t123891, NM(268), SITE(83777), t123892, uint32_t(1)); }); });
}
// hash2 37835
Value w9108(const Call& c) { (void)c;     Value l_59344 = restArgs(c, 0); 
double h4_59345 = 2166136261.0;
for (Walk t123909(l_59344); t123909.next();) { Value v_59346 = t123909.now();
{
(void)(h4_59345 = ({ double t123910 = h4_59345; double(i32(t123910) ^ i32((double(i32((num(v_59346) * 7919.0)) | i32(0.0)) + 2654435769.0))); }));
(void)(h4_59345 = Jimul(({ double t123911 = h4_59345; double(i32(t123911) ^ i32(double(u32(h4_59345) >> (u32(15.0) & 31)))); }), 2246822507.0));
(void)(h4_59345 = ({ double t123912 = h4_59345; double(i32(t123912) ^ i32(double(u32(h4_59345) >> (u32(13.0) & 31)))); }));
}
}
return Value((double(u32(h4_59345) >> (u32(0.0) & 31)) / 4294967296.0));
}
// function 38485
Value w9153(const Call& c) { (void)c;     Value x_59512 = c[0]; 
return listed({listed({x_59512, Value(4.2)}), listed({x_59512, Value(6.0)})});
}
// bait 38664
Value w9167(const Call& c) { Globals& G = *now_; (void)c;     Value K_59623 = c[0]; Value i_59624 = c[1]; Value B13_59625 = c[2]; Value T5_59626 = c[3]; 
Value P16_59627 = get(T5_59626, NM(797), SITE(84405)); Value wall5_59628 = ({ Value t124880 = listed({listed({Value(132.0), Value(162.0), Value(144.0)}), listed({Value(206.0), Value(190.0), Value(150.0)}), listed({Value(150.0), Value(180.0), Value(186.0)})}); element(t124880, Jmod(num(get(i_59624, NM(144), SITE(84406))), 3.0)); }); Value tin_59629 = listed({Value(190.0), Value(196.0), Value(194.0)}); Value white2_59630 = listed({Value(240.0), Value(238.0), Value(226.0)});
(void)({ const Value t124881 = B13_59625; ({ const Value t124882[] = {Value(5.0), Value(0.0), Value(4.8), Value(2.9), ({ const Value t124883[] = {({ const Value t124884 = wall5_59628; ({ const Value t124885[] = {Value(function(w9168, "", 1, {}, 2))}; invoke(t124884, NM(16), SITE(84407), t124885, uint32_t(1)); }); })}; call(P16_59627, undefined, t124883, uint32_t(1)); })}; invoke(t124881, NM(250), SITE(84408), t124882, uint32_t(5)); }); });
(void)({ const Value t124886 = B13_59625; ({ const Value t124887[] = {listed({listed({Value(5.0), Value(3.7)}), listed({Value(5.0), Value(2.8)}), listed({Value(10.3), Value(2.4)}), listed({Value(10.3), Value(2.8)})}), ({ const Value t124888[] = {listed({Value(164.0), Value(150.0), Value(134.0)})}; call(P16_59627, undefined, t124888, uint32_t(1)); })}; invoke(t124886, NM(312), SITE(84409), t124887, uint32_t(2)); }); });
(void)({ const Value t124889 = B13_59625; ({ const Value t124890[] = {Value(6.2), Value(0.0), Value(1.4), Value(2.0), ({ const Value t124891[] = {listed({Value(112.0), Value(96.0), Value(78.0)})}; call(P16_59627, undefined, t124891, uint32_t(1)); })}; invoke(t124889, NM(250), SITE(84410), t124890, uint32_t(5)); }); });
(void)({ const Value t124892 = B13_59625; ({ const Value t124893[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(3.6), ({ const Value t124894[] = {wall5_59628}; call(P16_59627, undefined, t124894, uint32_t(1)); })}; invoke(t124892, NM(250), SITE(84411), t124893, uint32_t(5)); }); });
if (less(get(B13_59625, NM(270), SITE(84412)), Value(6.0), 1)) {
(void)({ const Value t124895 = B13_59625; ({ const Value t124896[] = {({ const Value t124897[] = {Value((-5.0)), Value(5.0), listed({Value(0.55), Value(0.9), Value(1.25), Value(1.6), Value(1.95), Value(2.3), Value(2.65)})}; call(G.rows_1427, undefined, t124897, uint32_t(3)); }), Value(0.5), Value(0.25)}; invoke(t124895, NM(281), SITE(84413), t124896, uint32_t(3)); }); });
}
(void)({ const Value t124898 = B13_59625; ({ const Value t124899[] = {listed({listed({Value((-5.7)), Value(3.3)}), listed({Value(0.0), Value(7.2)}), listed({Value(5.7), Value(3.3)})}), ({ const Value t124900[] = {wall5_59628}; call(P16_59627, undefined, t124900, uint32_t(1)); })}; invoke(t124898, NM(312), SITE(84414), t124899, uint32_t(2)); }); });
(void)({ const Value t124901 = B13_59625; ({ const Value t124902[] = {listed({listed({Value((-6.3)), Value(3.1)}), listed({Value(0.0), Value(7.6)}), listed({Value(6.3), Value(3.1)}), listed({Value(5.75), Value(3.1)}), listed({Value(0.0), Value(7.15)}), listed({Value((-5.75)), Value(3.1)})}), ({ const Value t124903[] = {tin_59629}; call(P16_59627, undefined, t124903, uint32_t(1)); })}; invoke(t124901, NM(312), SITE(84415), t124902, uint32_t(2)); }); });
(void)({ const Value t124904 = T5_59626; ({ const Value t124905[] = {B13_59625}; invoke(t124904, NM(451), SITE(84416), t124905, uint32_t(1)); }); });
(void)({ const Value t124906 = B13_59625; ({ const Value t124907[] = {listed({listed({Value((-5.7)), Value(2.7)}), listed({Value((-5.3)), Value(3.3)}), listed({Value(5.3), Value(3.3)}), listed({Value(5.7), Value(2.7)})}), ({ const Value t124908[] = {tin_59629}; call(P16_59627, undefined, t124908, uint32_t(1)); })}; invoke(t124906, NM(312), SITE(84417), t124907, uint32_t(2)); }); });
(void)({ const Value t124909 = B13_59625; ({ const Value t124910[] = {Value((-5.5)), Value(2.62), Value(11.0), Value(0.12), ({ const Value t124911[] = {listed({Value(191.0), Value(213.0), Value(211.0)})}; call(P16_59627, undefined, t124911, uint32_t(1)); }), Value(false)}; invoke(t124909, NM(250), SITE(84418), t124910, uint32_t(6)); }); });
for (Walk t124912(listed({Value((-5.2)), Value((-1.6)), Value(1.6), Value(5.05)})); t124912.next();) { Value x_59632 = t124912.now();
(void)({ const Value t124913 = B13_59625; ({ const Value t124914[] = {x_59632, Value(0.0), Value(0.16), Value(2.7), ({ const Value t124915[] = {white2_59630}; call(P16_59627, undefined, t124915, uint32_t(1)); })}; invoke(t124913, NM(250), SITE(84419), t124914, uint32_t(5)); }); });
}
(void)({ const Value t124916 = B13_59625; ({ const Value t124917[] = {Value((-5.4)), Value(0.0), Value(10.8), Value(0.26), ({ const Value t124918[] = {listed({Value(168.0), Value(148.0), Value(118.0)})}; call(P16_59627, undefined, t124918, uint32_t(1)); })}; invoke(t124916, NM(250), SITE(84420), t124917, uint32_t(5)); }); });
(void)({ const Value t124919 = B13_59625; ({ const Value t124920[] = {listed({listed({Value((-3.1)), Value(4.55)}), listed({Value((-2.2)), Value(5.15)}), listed({Value((-0.6)), Value(5.4)}), listed({Value(1.1), Value(5.2)}), listed({Value(2.1), Value(4.75)}), listed({Value(3.0), Value(5.25)}), listed({Value(3.0), Value(3.85)}), listed({Value(2.1), Value(4.35)}), listed({Value(1.1), Value(3.9)}), listed({Value((-0.6)), Value(3.7)}), listed({Value((-2.2)), Value(3.95)})}), ({ const Value t124921[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(P16_59627, undefined, t124921, uint32_t(1)); })}; invoke(t124919, NM(312), SITE(84421), t124920, uint32_t(2)); }); });
(void)({ const Value t124922 = B13_59625; ({ const Value t124923[] = {Value((-2.35)), Value(4.7), Value(0.11), ({ const Value t124924[] = {white2_59630}; call(P16_59627, undefined, t124924, uint32_t(1)); })}; invoke(t124922, NM(267), SITE(84422), t124923, uint32_t(4)); }); });
(void)({ const Value t124925[] = {K_59623, B13_59625, T5_59626, TX(6983), Value((-0.1)), Value(4.3), Value(0.66), white2_59630}; call(G.say2_1426, undefined, t124925, uint32_t(8)); });
(void)({ const Value t124926 = B13_59625; ({ const Value t124927[] = {Value((-7.1)), Value(0.0), Value(1.5), Value(1.6), ({ const Value t124928[] = {listed({Value(222.0), Value(230.0), Value(232.0)})}; call(P16_59627, undefined, t124928, uint32_t(1)); })}; invoke(t124926, NM(250), SITE(84423), t124927, uint32_t(5)); }); });
(void)({ const Value t124929 = B13_59625; ({ const Value t124930[] = {TX(6971), Value((-6.35)), Value(0.8), Value(0.55), ({ const Value t124931 = K_59623; ({ const Value t124932[] = {listed({Value(48.0), Value(100.0), Value(150.0)})}; invoke(t124931, NM(268), SITE(84424), t124932, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t124929, NM(39), SITE(84425), t124930, uint32_t(7)); }); });
{ double e_59633 = 0.0;
for (; (e_59633 < 5.0); (e_59633 = (e_59633 + 1.0))) {
{
double x_59634 = ({ double t124934 = (10.1 + (Jmod(e_59633, 3.0) * 0.92)); (t124934 + ((e_59633 > 2.0) ? 0.4 : 0.0)); }); double y_59635 = ((e_59633 > 2.0) ? 0.62 : 0.0);
(void)({ const Value t124935 = B13_59625; ({ const Value t124936[] = {Value(x_59634), Value(y_59635), Value(0.86), Value(0.6), ({ const Value t124937[] = {listed({Value(196.0), Value(160.0), Value(92.0)})}; call(P16_59627, undefined, t124937, uint32_t(1)); })}; invoke(t124935, NM(250), SITE(84426), t124936, uint32_t(5)); }); });
(void)({ const Value t124938 = B13_59625; ({ const Value t124939[] = {listed({listed({listed({Value(x_59634), Value(y_59635)}), listed({Value((x_59634 + 0.86)), Value((y_59635 + 0.6))})}), listed({listed({Value((x_59634 + 0.86)), Value(y_59635)}), listed({Value(x_59634), Value((y_59635 + 0.6))})})}), Value(0.8), Value(0.7)}; invoke(t124938, NM(281), SITE(84427), t124939, uint32_t(3)); }); });
}
} }
if (!truthy(get(T5_59626, NM(430), SITE(84428)))) {
{
for (Walk t124940(listed({listed({Value((-4.0)), Value(1.0)}), listed({Value(2.5), Value((-1.0))})})); t124940.next();) { const Value t124941 = listOf(t124940.now()); Value x_59636 = element(t124941, 0.0); Value d_59637 = element(t124941, 1.0);
{
double a2_59638 = (0.07 * std::sin(num(add(Value((num(get(K_59623, NM(161), SITE(84429))) * 1.3)), x_59636))));
(void)({ const Value t124942 = B13_59625; ({ const Value t124943[] = {listed({listed({f9169((-0.1), 0.04, x_59636, d_59637, a2_59638), f9169(0.35, 0.0, x_59636, d_59637, a2_59638), f9169(0.8, 0.06, x_59636, d_59637, a2_59638)}), listed({f9169(0.05, 0.02, x_59636, d_59637, a2_59638), f9169(0.0, 0.5, x_59636, d_59637, a2_59638), f9169((-0.22), 1.25, x_59636, d_59637, a2_59638)}), listed({f9169(0.6, 0.02, x_59636, d_59637, a2_59638), f9169(0.6, 0.46, x_59636, d_59637, a2_59638), f9169(0.0, 0.46, x_59636, d_59637, a2_59638)}), listed({f9169(0.62, 0.7, x_59636, d_59637, a2_59638), f9169((-0.05), 0.7, x_59636, d_59637, a2_59638)})}), Value(Jmax(1.2, (0.07 * num(get(B13_59625, NM(270), SITE(84430)))))), Value(1.0), white2_59630}; invoke(t124942, NM(281), SITE(84431), t124943, uint32_t(4)); }); });
}
}
(void)({ const Value t124944 = B13_59625; ({ const Value t124945[] = {listed({listed({Value((-14.6)), Value(1.25)}), listed({Value((-14.2)), Value(0.62)}), listed({Value((-9.6)), Value(0.62)}), listed({Value((-8.6)), Value(1.35)})}), ({ const Value t124946[] = {white2_59630}; call(P16_59627, undefined, t124946, uint32_t(1)); })}; invoke(t124944, NM(312), SITE(84432), t124945, uint32_t(2)); }); });
(void)({ const Value t124947 = B13_59625; ({ const Value t124948[] = {listed({listed({Value((-14.5)), Value(1.05)}), listed({Value((-14.4)), Value(0.9)}), listed({Value((-9.1)), Value(0.9)}), listed({Value((-8.85)), Value(1.1)})}), ({ const Value t124949[] = {listed({Value(206.0), Value(104.0), Value(88.0)})}; call(P16_59627, undefined, t124949, uint32_t(1)); }), Value(false)}; invoke(t124947, NM(312), SITE(84433), t124948, uint32_t(3)); }); });
(void)({ const Value t124950 = B13_59625; ({ const Value t124951[] = {Value((-12.6)), Value(1.3), Value(1.3), Value(0.62), ({ const Value t124952[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(P16_59627, undefined, t124952, uint32_t(1)); })}; invoke(t124950, NM(250), SITE(84434), t124951, uint32_t(5)); }); });
(void)({ const Value t124953 = B13_59625; ({ const Value t124954[] = {Value((-14.9)), Value(0.9), Value(0.42), Value(0.9), ({ const Value t124955[] = {listed({Value(60.0), Value(64.0), Value(68.0)})}; call(P16_59627, undefined, t124955, uint32_t(1)); })}; invoke(t124953, NM(250), SITE(84435), t124954, uint32_t(5)); }); });
(void)({ const Value t124956 = B13_59625; ({ const Value t124957[] = {Value((-11.6)), Value(0.3), Value(0.3), ({ const Value t124958[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(P16_59627, undefined, t124958, uint32_t(1)); })}; invoke(t124956, NM(267), SITE(84436), t124957, uint32_t(4)); }); });
(void)({ const Value t124959 = B13_59625; ({ const Value t124960[] = {listed({listed({listed({Value((-14.2)), Value(0.5)}), listed({Value((-8.2)), Value(0.5)}), listed({Value((-7.7)), Value(0.3)})})}), Value(1.8), Value(1.0), listed({Value(130.0), Value(134.0), Value(136.0)})}; invoke(t124959, NM(281), SITE(84437), t124960, uint32_t(4)); }); });
}
}
return undefined;
}
// function 38771
Value w9178(const Call& c) { (void)c;     Value __59690 = c[0]; Value e_59691 = c[1]; 
return listed({listed({Value((5.3 + (num(e_59691) * 0.72))), Value(0.0)}), listed({Value((4.6 + (num(e_59691) * 0.72))), Value(1.5)})});
}
// function 39347
Value w9209(const Call& c) { (void)c;     Value g_59821 = c[0]; 
return Value(!truthy(get(g_59821, NM(2907), SITE(84783))));
}
// pieces 39644
Value w9247(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59996 = c[0]; Value i_59997 = c[1]; 
return ({ const Value t126173 = get(self, NM(210), SITE(85467)); ({ const Value t126174[] = {Value(function(w9248, "", 1, {i_59997, K_59996}, 2))}; invoke(t126173, NM(16), SITE(85468), t126174, uint32_t(1)); }); });
}
// function 40225
Value w9289(const Call& c) { (void)c;   const Value S37_60119 = c.fn->held_()[0]; const Value X_60124 = c.fn->held_()[1];  Value a2_60128 = c[0]; Value i_60129 = c[1]; 
return ({ const Value t126788 = a2_60128; ({ const Value t126789[] = {({ Value t126790 = get(S37_60119, NM(7), SITE(85918)); add(t126790, element(X_60124, i_60129)); }), ({ Value t126791 = get(S37_60119, NM(146), SITE(85919)); add(t126791, Value((less(i_60129, Value(1.0), 1) ? 0.25 : 0.0))); })}; invoke(t126788, NM(1065), SITE(85920), t126789, uint32_t(2)); }); });
}
// group2 40251
Value w9296(const Call& c) { (void)c;     Value S37_60140 = c[0]; Value who3_60141 = c[1]; Value n3_60142 = c[2]; Value t126814 = c[3]; if (t126814.undef()) t126814 = TX(13); Value from3_60143 = t126814; Value t126815 = c[4]; if (t126815.undef()) t126815 = Value(0.9); Value gap3_60144 = t126815; 
return ({ const Value t126816 = global(NM(181), SITE(85937)); ({ const Value t126817[] = {made(SHAPE(12), {n3_60142}), Value(function(w9297, "", 2, {S37_60140, who3_60141, from3_60143, gap3_60144}, 2))}; invoke(t126816, NM(139), SITE(85938), t126817, uint32_t(2)); }); });
}
// function 45096
static Sleeper g9408(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60457 = c[0]; 
Value a2_60458 = ({ const Value t128855 = S37_60457; ({ const Value t128856[] = {TX(1059)}; invoke(t128855, NM(1067), SITE(87399), t128856, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t128857 = a2_60458; ({ const Value t128858[] = {get(S37_60457, NM(7), SITE(87400)), get(S37_60457, NM(146), SITE(87401))}; invoke(t128857, NM(1065), SITE(87402), t128858, uint32_t(2)); }); })});
(void)({ const Value t128859 = TX(972); set(a2_60458, NM(492), t128859, SITE(87403)); t128859; });
(void)(co_await Each{({ const Value t128860 = a2_60458; ({ const Value t128861[] = {TX(972), ({ const Value t128862 = S37_60457; ({ const Value t128863[] = {Value(20.0), Value(50.0)}; invoke(t128862, NM(153), SITE(87404), t128863, uint32_t(2)); }); }), made(SHAPE(140), {TX(86)})}; invoke(t128860, NM(1069), SITE(87405), t128861, uint32_t(3)); }); })});
(void)({ const double t128864 = 0.0; set(a2_60458, NM(492), Value(t128864), SITE(87406)); t128864; });
(void)(co_await Each{({ const Value t128865 = a2_60458; ({ const Value t128866[] = {TX(1027), Value(1.4)}; invoke(t128865, NM(1069), SITE(87407), t128866, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128867 = a2_60458; invoke(t128867, NM(585), SITE(87408), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9408(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9408(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// quiet 46640
Value w9521(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((({ Value t130216 = ({ const Value t130215 = self; invoke(t130215, NM(2338), SITE(88602), nullptr, uint32_t(0)); }); less(t130216, get(self, NM(118), SITE(88603)), 0); }) && less(({ const Value t130217 = self; invoke(t130217, NM(1320), SITE(88604), nullptr, uint32_t(0)); }), Value(5.0), 0)));
}
// packets 47071
Value w9608(const Call& c) { Globals& G = *now_; (void)c;     Value K_61131 = c[0]; Value a2_61132 = c[1]; Value x_61133 = c[2]; Value y_61134 = c[3]; Value m3_61135 = c[4]; Value t_61136 = c[5]; Value line9_61137 = c[6]; 
Value P16_61138 = ({ const Value t130915[] = {K_61131, a2_61132, x_61133, y_61134, m3_61135, line9_61137}; call(G.pen2_1573, undefined, t130915, uint32_t(6)); });
(void)({ const Value t130916 = P16_61138; ({ const Value t130917[] = {Value((-0.2)), Value(0.0), Value(0.4), Value(0.025), ({ const Value t130918[] = {TX(108)}; call(t_61136, undefined, t130918, uint32_t(1)); })}; invoke(t130916, NM(84), SITE(89206), t130917, uint32_t(5)); }); });
for (Walk t130919(listed({listed({Value((-0.16)), TX(1593), Value(0.12)}), listed({Value((-0.03)), TX(1619), Value(0.16)}), listed({Value(0.09), TX(7045), Value(0.1)})})); t130919.next();) { const Value t130920 = listOf(t130919.now()); Value u_61139 = element(t130920, 0.0); Value q2_61140 = element(t130920, 1.0); Value h4_61141 = element(t130920, 2.0);
{
(void)({ const Value t130921 = P16_61138; ({ const Value t130922[] = {listed({listed({u_61139, Value(0.025)}), listed({add(u_61139, Value(0.1)), Value(0.025)}), listed({add(u_61139, Value(0.09)), h4_61141}), listed({add(u_61139, Value(0.01)), h4_61141})}), ({ const Value t130923[] = {q2_61140}; call(t_61136, undefined, t130923, uint32_t(1)); })}; invoke(t130921, NM(312), SITE(89207), t130922, uint32_t(2)); }); });
(void)({ const Value t130924 = P16_61138; ({ const Value t130925[] = {listed({listed({add(u_61139, Value(0.05)), h4_61141}), listed({add(u_61139, Value(0.06)), add(h4_61141, Value(0.07))})}), ({ const Value t130926[] = {TX(689)}; call(t_61136, undefined, t130926, uint32_t(1)); }), Value(0.012)}; invoke(t130924, NM(49), SITE(89208), t130925, uint32_t(3)); }); });
}
}
return undefined;
}
// herdsman 48826
Value w9724(const Call& c) { (void)c;     Value m3_61924 = c[0]; Value K_61925 = c[1]; 
return ({ Obj* t132563 = object(6); copyInto(t132563, ({ const Value t132564 = K_61925; ({ const Value t132565[] = {get(m3_61924, NM(130), SITE(90390))}; invoke(t132564, NM(384), SITE(90391), t132565, uint32_t(1)); }); })); t132563->put(NM(58), TX(1283)); t132563->put(NM(113), Value(2.0)); t132563->put(NM(114), TX(2073)); t132563->put(NM(152), Value(1.0)); t132563->put(NM(149), (truthy(get(m3_61924, NM(81), SITE(90393))) ? Value(((num(get(m3_61924, NM(270), SITE(90392))) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); Value{t132563}; });
}
// function 49515
Value w9881(const Call& c) { (void)c;   const Value b_62332 = c.fn->held_()[0]; const Value c2_62324 = c.fn->held_()[1]; Box* i_62330 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double n3_62326 = num(c.fn->held_()[3]);  Value v_62334 = c[0]; Value k_62335 = c[1]; 
return Value(({ double t133304 = (num(add(v_62334, element(b_62332, k_62335))) / 2.0); (t133304 + (0.055 * ({ double t133303 = ({ Value t133302 = add(v_62334, element(b_62332, k_62335)); (num(t133302) - num(element(element(c2_62324, Jmod((num(add(i_62330->v, Value(n3_62326))) - 1.0), n3_62326)), k_62335))); }); (t133303 - num(element(element(c2_62324, Jmod(num(add(i_62330->v, Value(2.0))), n3_62326)), k_62335))); }))); }));
}
// function 49598
Value w9900(const Call& c) { Globals& G = *now_; (void)c;   const Value b_62425 = c.fn->held_()[0]; const Value a2_62424 = c.fn->held_()[1];  Value i_62427 = c[0]; 
return Value((less(b_62425, Value((({ Value t133480 = get(i_62427, NM(78), SITE(90766)); (num(t133480) - num(get(G.STOP_832, NM(139), SITE(90767)))); }) - 28.0)), 1) && less(a2_62424, add(({ Value t133481 = get(i_62427, NM(78), SITE(90768)); add(t133481, get(G.STOP_832, NM(139), SITE(90769))); }), Value(28.0)), 0)));
}
// draw 52660
Value w10102(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_63693 = c.fn->held_()[0]; const Value e_63696 = c.fn->held_()[1];   
return ({ const Value t136487 = self; ({ const Value t136488[] = {K_63693, e_63696}; invoke(t136487, NM(1084), SITE(92833), t136488, uint32_t(2)); }); });
}
// function 52985
Value w10126(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_63791 = c.fn->held_()[0]; const Value o_63798 = c.fn->held_()[1]; const Value z_63799 = c.fn->held_()[2];   
return ({ const Value t136963 = self; ({ const Value t136964[] = {K_63791, o_63798, z_63799}; invoke(t136963, NM(293), SITE(93162), t136964, uint32_t(3)); }); });
}
// held 53431
Value w10165(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_64074 = c[0]; Value x_64075 = c[1]; Value y_64076 = c[2]; Value m3_64077 = c[3]; Value o_64078 = c[4]; 
(void)({ const Value t137581 = get(self, NM(599), SITE(93727)); ({ const Value t137582[] = {K_64074, x_64075, y_64076, m3_64077, o_64078}; invoke(t137581, NM(82), SITE(93728), t137582, uint32_t(5)); }); });
return undefined;
}
// function 54291
Value w10229(const Call& c) { (void)c;   const Value x_64903 = c.fn->held_()[0];  Value p_64904 = c[0]; Value i_64905 = c[1]; 
return (truthy(i_64905) ? ({ const Value t138976 = x_64903; ({ const Value t138977[] = {element(p_64904, 0.0), element(p_64904, 1.0)}; invoke(t138976, NM(192), SITE(94894), t138977, uint32_t(2)); }); }) : ({ const Value t138978 = x_64903; ({ const Value t138979[] = {element(p_64904, 0.0), element(p_64904, 1.0)}; invoke(t138978, NM(193), SITE(94895), t138979, uint32_t(2)); }); }));
}
// function 54884
Value w10291(const Call& c) { (void)c;   const Value p_65152 = c.fn->held_()[0]; const Value l_65155 = c.fn->held_()[1];  Value q2_65156 = c[0]; Value n3_65157 = c[1]; 
return ({ const Value t139706 = p_65152; ({ const Value t139707[] = {q2_65156, Value(0.21), Value(({ double t139708 = (less(lengthOf(l_65155, SITE(95301)), Value(1.0), 1) ? 0.135 : 0.09); (t139708 - (num(n3_65157) * 0.085)); })), Value(((less(lengthOf(l_65155, SITE(95302)), Value(1.0), 1) || less(lengthOf(q2_65156, SITE(95303)), Value(5.0), 1)) ? 0.075 : 0.1)), TX(4084)}; invoke(t139706, NM(160), SITE(95304), t139707, uint32_t(5)); }); });
}
// near4 56761
Value w10430(const Call& c) { Globals& G = *now_; (void)c;     Value X_65699 = c[0]; Value x_65700 = c[1]; Value w_65701 = c[2]; 
Value n3_65702 = lengthOf(X_65699, SITE(95995));
(void)(x_65700 = ({ const Value t140759[] = {x_65700, element(X_65699, 0.0), element(X_65699, (num(n3_65702) - 1.0))}; call(G.clamp4_256, undefined, t140759, uint32_t(3)); }));
double i_65703 = 0.0;
while ((({ double t140760 = i_65703; (t140760 < (num(n3_65702) - 2.0)); }) && ({ Value t140761 = x_65700; less(t140761, element(X_65699, (i_65703 + 1.0)), 1); }))) {
(i_65703 = (i_65703 + 1.0));
}
double h4_65704 = ({ Value t140762 = element(X_65699, (i_65703 + 1.0)); (num(t140762) - num(element(X_65699, i_65703))); }); double t_65705 = (({ Value t140763 = x_65700; (num(t140763) - num(element(X_65699, i_65703))); }) / h4_65704); double t2_65706 = (t_65705 * t_65705); double t3_65707 = (t2_65706 * t_65705); double a2_65708 = (((2.0 * t3_65707) - (3.0 * t2_65706)) + 1.0); double b_65709 = ((t3_65707 - (2.0 * t2_65706)) + t_65705); double c2_65710 = (((-2.0) * t3_65707) + (3.0 * t2_65706)); double d_65711 = (t3_65707 - t2_65706);
(void)({ const double t140765 = ({ const double t140764 = 0.0; put(w_65701, Value(3.0), Value(t140764)); t140764; }); put(w_65701, Value(0.0), Value(t140765)); t140765; });
(void)({ const double t140766 = a2_65708; put(w_65701, Value(1.0), Value(t140766)); t140766; });
(void)({ const double t140767 = c2_65710; put(w_65701, Value(2.0), Value(t140767)); t140767; });
double p_65712 = ((i_65703 > 0.0) ? (h4_65704 / ({ Value t140768 = element(X_65699, (i_65703 + 1.0)); (num(t140768) - num(element(X_65699, (i_65703 - 1.0)))); })) : 0.0); double q2_65713 = (({ double t140770 = i_65703; (t140770 < (num(n3_65702) - 2.0)); }) ? (h4_65704 / ({ Value t140769 = element(X_65699, (i_65703 + 2.0)); (num(t140769) - num(element(X_65699, i_65703))); })) : 0.0);
if (truthy(p_65712)) {
{
(void)({ const Value t140771 = w_65701; const Value t140772 = Value(0.0); const Value t140773 = element(t140771, t140772); const double t140774 = (num(t140773) - (b_65709 * p_65712)); put(t140771, t140772, Value(t140774)); t140774; });
(void)({ const Value t140775 = w_65701; const Value t140776 = Value(2.0); const Value t140777 = element(t140775, t140776); const Value t140778 = add(t140777, Value((b_65709 * p_65712))); put(t140775, t140776, t140778); t140778; });
}
} else {
{
(void)({ const Value t140779 = w_65701; const Value t140780 = Value(1.0); const Value t140781 = element(t140779, t140780); const double t140782 = (num(t140781) - b_65709); put(t140779, t140780, Value(t140782)); t140782; });
(void)({ const Value t140783 = w_65701; const Value t140784 = Value(2.0); const Value t140785 = element(t140783, t140784); const Value t140786 = add(t140785, Value(b_65709)); put(t140783, t140784, t140786); t140786; });
}
}
if (truthy(q2_65713)) {
{
(void)({ const Value t140787 = w_65701; const Value t140788 = Value(1.0); const Value t140789 = element(t140787, t140788); const double t140790 = (num(t140789) - (d_65711 * q2_65713)); put(t140787, t140788, Value(t140790)); t140790; });
(void)({ const Value t140791 = w_65701; const Value t140792 = Value(3.0); const Value t140793 = element(t140791, t140792); const Value t140794 = add(t140793, Value((d_65711 * q2_65713))); put(t140791, t140792, t140794); t140794; });
}
} else {
{
(void)({ const Value t140795 = w_65701; const Value t140796 = Value(1.0); const Value t140797 = element(t140795, t140796); const double t140798 = (num(t140797) - d_65711); put(t140795, t140796, Value(t140798)); t140798; });
(void)({ const Value t140799 = w_65701; const Value t140800 = Value(2.0); const Value t140801 = element(t140799, t140800); const Value t140802 = add(t140801, Value(d_65711)); put(t140799, t140800, t140802); t140802; });
}
}
return Value(i_65703);
}
// open 57828
Value w10489(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_65994 = c[0]; Value z_65995 = c[1]; 
Value seen2_65996 = ({ const Value t141423 = get(self, NM(365), SITE(96370)); ({ const Value t141424[] = {X_65994, z_65995}; invoke(t141423, NM(353), SITE(96371), t141424, uint32_t(2)); }); });
if (less(seen2_65996, Value(1.0), 0)) {
return seen2_65996;
}
(void)({ const Value t141425 = self; ({ const Value t141426[] = {X_65994, Value(1000000000.0), Value(0.0)}; invoke(t141425, NM(373), SITE(96372), t141426, uint32_t(3)); }); });
for (Walk t141427(get(self, NM(205), SITE(96373))); t141427.next();) { Value i_65997 = t141427.now();
if ((less(z_65995, ({ Value t141428 = get(i_65997, NM(146), SITE(96374)); add(t141428, Value((truthy(get(i_65997, NM(224), SITE(96375))) ? 25.0 : 0.0))); }), 0) && ({ double t141430 = std::fabs((num(X_65994) - num(get(i_65997, NM(78), SITE(96376))))); (t141430 < ({ double t141429 = (equal(get(i_65997, NM(124), SITE(96377)), TX(231)) ? 230.0 : 45.0); (t141429 + (num(z_65995) * 0.42)); })); }))) {
return Value((((equal(get(i_65997, NM(124), SITE(96379)), TX(231)) || equal(get(i_65997, NM(124), SITE(96380)), TX(7409))) || equal(get(i_65997, NM(124), SITE(96381)), TX(7410))) ? 0.12 : (truthy(get(i_65997, NM(224), SITE(96378))) ? 0.0 : 0.3)));
}
}
return Value(1.0);
}
// LANDS 62939
Value w10546(const Call& c) { Globals& G = *now_; (void)c;      
return G.LANDS2_3484;
}
// vineyards 64199
Value w10670(const Call& c) { Globals& G = *now_; (void)c;     Value sd_67145 = c[0]; Value X_67146 = c[1]; 
return Value((116.0 + (16.0 * num(({ const Value t144337[] = {sd_67145, Value(1424.0), Value((num(X_67146) / 1500.0))}; call(G.noise_261, undefined, t144337, uint32_t(3)); })))));
}
// function 64455
Value w10711(const Call& c) { (void)c;     Value v_67355 = c[0]; 
return Value((num(v_67355) * 0.62));
}
// bath 64586
Value w10727(const Call& c) { Globals& G = *now_; (void)c;     Value e_67398 = c[0]; 
return ({ const bool t144774 = (less(get(e_67398, NM(364), SITE(98409)), Value(160.0), 1) && less(get(e_67398, NM(364), SITE(98410)), Value(250.0), 0)); !t144774 ? Value(t144774) : ({ const Value t144773[] = {e_67398}; call(G.day2_2133, undefined, t144773, uint32_t(1)); }); });
}
// icerink 65253
Value w10794(const Call& c) { Globals& G = *now_; (void)c;     Value K_67687 = c[0]; Value q2_67688 = c[1]; Value T5_67689 = c[2]; 
if (!truthy(({ const Value t145325[] = {K_67687}; call(G.snowy3_2150, undefined, t145325, uint32_t(1)); }))) {
return undefined;
}
Value P16_67690 = f140(K_67687, T5_67689, undefined); const Value t145326 = K_67687; needObject(t145326); Value c2_67691 = get(t145326, NM(167), SITE(98763)); Value css12_67692 = get(t145326, NM(268), SITE(98764));
(void)({ const Value t145327 = P16_67690; ({ const Value t145328[] = {Value((-11.0)), Value((-0.08)), Value(22.0), Value(0.3), ({ const Value t145329[] = {({ const Value t145330 = K_67687; ({ const Value t145331[] = {get(get(K_67687, NM(198), SITE(98765)), NM(308), SITE(98766)), listed({Value(214.0), Value(230.0), Value(240.0)}), Value((0.3 + (0.5 * num(get(get(K_67687, NM(198), SITE(98767)), NM(298), SITE(98768))))))}; invoke(t145330, NM(269), SITE(98769), t145331, uint32_t(3)); }); })}; call(css12_67692, undefined, t145329, uint32_t(1)); })}; invoke(t145327, NM(84), SITE(98770), t145328, uint32_t(5)); }); });
(void)({ const Value t145332 = P16_67690; ({ const Value t145333[] = {listed({listed({listed({Value((-11.0)), Value(0.2)}), listed({Value((-11.0)), Value(1.0)}), listed({Value(11.0), Value(1.0)}), listed({Value(11.0), Value(0.2)})})}), listed({Value(150.0), Value(90.0), Value(70.0)}), Value(1.2)}; invoke(t145332, NM(281), SITE(98771), t145333, uint32_t(3)); }); });
{ double e_67693 = 0.0;
for (; (e_67693 < 6.0); (e_67693 = (e_67693 + 1.0))) {
{
Value g_67694 = ({ const Value t145335[] = {K_67687, Value(9.4), add(Value(2.2), ({ const Value t145336 = T5_67689; ({ const Value t145337[] = {Value(e_67693)}; invoke(t145336, NM(165), SITE(98772), t145337, uint32_t(1)); }); })), Value((num(({ const Value t145338 = T5_67689; ({ const Value t145339[] = {Value((e_67693 + 9.0))}; invoke(t145338, NM(165), SITE(98773), t145339, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_486, undefined, t145335, uint32_t(4)); });
(void)({ const Value t145340 = K_67687; ({ const Value t145341[] = {({ Value t145342 = get(q2_67688, NM(78), SITE(98774)); add(t145342, get(g_67694, NM(7), SITE(98775))); }), get(q2_67688, NM(146), SITE(98776)), ({ Obj* t145343 = object(6); copyInto(t145343, ({ const Value t145344 = K_67687; ({ const Value t145345[] = {({ Value t145346 = get(q2_67688, NM(148), SITE(98777)); add(t145346, Value(e_67693)); })}; invoke(t145344, NM(384), SITE(98778), t145345, uint32_t(1)); }); })); t145343->put(NM(149), Value((std::sin(({ double t145347 = (num(get(K_67687, NM(161), SITE(98779))) * 2.0); (t145347 + e_67693); })) * 0.8))); t145343->put(NM(152), get(g_67694, NM(152), SITE(98780))); t145343->put(NM(113), Value(3.0)); t145343->put(NM(114), ({ Value t145348 = listed({TX(6731), TX(7542), TX(6771)}); element(t145348, Jmod(e_67693, 3.0)); })); t145343->put(NM(87), Value(((Jmod(e_67693, 3.0) == 2.0) ? 0.66 : 1.0))); Value{t145343}; })}; invoke(t145340, NM(164), SITE(98781), t145341, uint32_t(3)); }); });
}
} }
{ double e_67695 = 0.0;
for (; (e_67695 <= 22.0); (e_67695 = (e_67695 + 1.0))) {
(void)({ const Value t145350 = P16_67690; ({ const Value t145351[] = {Value(((-11.0) + e_67695)), Value((3.6 - (0.4 * Jpow(std::sin((((e_67695 / 22.0) * M_PI) * 4.0)), 2.0)))), Value(1.8), (truthy(Jmod(e_67695, 3.0)) ? listed({Value(255.0), Value(214.0), Value(130.0)}) : listed({Value(255.0), Value(150.0), Value(110.0)})), Value(0.95), Value(0.5)}; invoke(t145350, NM(292), SITE(98782), t145351, uint32_t(6)); }); });
} }
(void)({ c2_67691; undefined; });
return undefined;
}
// yucca 65968
Value w10875(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t145974[] = {Value(5.0), G.yucca_2198}; call(G.set4_2189, undefined, t145974, uint32_t(2)); });
}
// function 69525
Value w11145(const Call& c) { (void)c;   const Value R5_69285 = c.fn->held_()[0];  Value p_69292 = c[0]; 
return ({ Arr* t149152 = array(1); spread(t149152, p_69292); const Value t149152r = call(R5_69285, undefined, t149152->a, uint32_t(t149152->n)); keep(t149152); t149152r; });
}
// crowd 71313
Value w11329(const Call& c) { Globals& G = *now_; (void)c;     Value K_70430 = c[0]; Value q2_70431 = c[1]; Value T5_70432 = c[2]; 
double n3_70433 = (less(get(get(K_70430, NM(198), SITE(102980)), NM(230), SITE(102981)), Value(0.3), 1) ? 5.0 : 4.0);
if (less(get(get(K_70430, NM(158), SITE(102982)), NM(141), SITE(102983)), Value(0.5), 1)) {
return ({ const Value t152235[] = {K_70430, q2_70431, Value(1.0), Value(6.0)}; call(G.walkers_2376, undefined, t152235, uint32_t(4)); });
}
(void)({ const Value t152236[] = {K_70430, q2_70431, Value(n3_70433), Value(5.0)}; call(G.walkers_2376, undefined, t152236, uint32_t(4)); });
return undefined;
}
// newlyweds 71345
Value w11333(const Call& c) { Globals& G = *now_; (void)c;     Value K_70448 = c[0]; Value q2_70449 = c[1]; Value T5_70450 = c[2]; 
if (less(get(get(K_70448, NM(158), SITE(103015)), NM(141), SITE(103016)), Value(0.4), 1)) {
return undefined;
}
Value P16_70451 = f140(K_70448, T5_70450, undefined);
(void)({ const Value t152269[] = {K_70448, q2_70449, Value((-0.5)), made(SHAPE(1732), {Value(1.0), TX(7679), TX(7679)})}; call(G.one4_2362, undefined, t152269, uint32_t(4)); });
(void)({ const Value t152270[] = {K_70448, q2_70449, Value(0.5), made(SHAPE(1733), {Value((-1.0)), TX(7981), TX(7981), TX(731)}), Value(1.0)}; call(G.one4_2362, undefined, t152270, uint32_t(5)); });
(void)({ const Value t152271 = P16_70451; ({ const Value t152272[] = {listed({listed({Value(0.24), Value(0.0)}), listed({Value(0.36), Value(1.0)}), listed({Value(0.66), Value(1.0)}), listed({Value(1.05), Value(0.0)})}), listed({Value(240.0), Value(238.0), Value(232.0)})}; invoke(t152271, NM(280), SITE(103017), t152272, uint32_t(2)); }); });
(void)({ const Value t152273 = P16_70451; ({ const Value t152274[] = {listed({listed({Value(0.42), Value(1.76)}), listed({Value(0.62), Value(1.74)}), listed({Value(1.0), Value(0.7)}), listed({Value(0.7), Value(0.8)})}), ({ const Value t152275 = K_70448; ({ const Value t152276[] = {({ const Value t152277 = get(K_70448, NM(198), SITE(103018)); ({ const Value t152278[] = {listed({Value(246.0), Value(244.0), Value(240.0)})}; invoke(t152277, NM(302), SITE(103019), t152278, uint32_t(1)); }); }), Value(0.6)}; invoke(t152275, NM(268), SITE(103020), t152276, uint32_t(2)); }); }), Value(false)}; invoke(t152273, NM(280), SITE(103021), t152274, uint32_t(3)); }); });
(void)({ const Value t152279[] = {K_70448, q2_70449, Value(2.0), made(SHAPE(1734), {Value((-1.0)), TX(707), TX(707), TX(7982), TX(968)}), Value(2.0)}; call(G.one4_2362, undefined, t152279, uint32_t(5)); });
{ double e_70452 = 0.0;
for (; (e_70452 < 3.0); (e_70452 = (e_70452 + 1.0))) {
(void)({ const Value t152281[] = {K_70448, q2_70449, Value(((-2.4) - (e_70452 * 0.9))), made(SHAPE(1670), {Value(1.0), (truthy(e_70452) ? TX(1308) : TX(88)), (truthy(e_70452) ? ({ 0.0; undefined; }) : TX(967))}), Value((3.0 + e_70452))}; call(G.one4_2362, undefined, t152281, uint32_t(5)); });
} }
if (truthy(({ const Value t152282[] = {K_70448}; call(G.day7_2361, undefined, t152282, uint32_t(1)); }))) {
{ double e_70453 = 0.0;
for (; (e_70453 < 12.0); (e_70453 = (e_70453 + 1.0))) {
{
Value u_70454 = ({ Value t152284 = get(K_70448, NM(161), SITE(103022)); f62(t152284, 0.4, e_70453, Value(12.0), undefined); });
(void)({ const Value t152285 = P16_70451; ({ const Value t152286[] = {Value(((-1.4) + (2.8 * num(({ const Value t152287[] = {Value(e_70453), Value(5.0)}; call(G.hash_260, undefined, t152287, uint32_t(2)); }))))), Value((2.4 - (2.2 * num(u_70454)))), Value(0.04), ({ Value t152288 = listed({listed({Value(230.0), Value(120.0), Value(140.0)}), listed({Value(240.0), Value(236.0), Value(226.0)})}); element(t152288, double(i32(e_70453) & i32(1.0))); }), Value(false)}; invoke(t152285, NM(267), SITE(103023), t152286, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// logpile 71660
Value w11366(const Call& c) { Globals& G = *now_; (void)c;     Value K_70631 = c[0]; Value q2_70632 = c[1]; Value T5_70633 = c[2]; 
Value P16_70634 = f140(K_70631, T5_70633, undefined);
{ double r_70635 = 0.0;
for (; (r_70635 < 3.0); (r_70635 = (r_70635 + 1.0))) {
{ double e_70636 = 0.0;
for (; ({ double t152770 = e_70636; (t152770 < (8.0 - r_70635)); }); (e_70636 = (e_70636 + 1.0))) {
{
(void)({ const Value t152771 = P16_70634; ({ const Value t152772[] = {Value(({ double t152773 = ((-2.4) + (e_70636 * 0.7)); (t152773 + (r_70635 * 0.35)); })), Value((0.34 + (r_70635 * 0.6))), Value(0.34), listed({Value(196.0), Value(156.0), Value(108.0)})}; invoke(t152771, NM(267), SITE(103316), t152772, uint32_t(4)); }); });
(void)({ const Value t152774 = P16_70634; ({ const Value t152775[] = {Value(({ double t152776 = ((-2.4) + (e_70636 * 0.7)); (t152776 + (r_70635 * 0.35)); })), Value((0.34 + (r_70635 * 0.6))), Value(0.13), listed({Value(160.0), Value(118.0), Value(78.0)}), Value(false)}; invoke(t152774, NM(267), SITE(103317), t152775, uint32_t(5)); }); });
}
} }
} }
if (truthy(({ const Value t152777[] = {K_70631}; call(G.snowy6_2360, undefined, t152777, uint32_t(1)); }))) {
return undefined;
}
if (truthy(({ const bool t152781 = less(({ const Value t152778 = T5_70633; ({ const Value t152779[] = {Value(1.0)}; invoke(t152778, NM(165), SITE(103318), t152779, uint32_t(1)); }); }), Value(0.5), 0); !t152781 ? Value(t152781) : ({ const Value t152780[] = {K_70631}; call(G.out5_2359, undefined, t152780, uint32_t(1)); }); }))) {
(void)({ const Value t152782[] = {K_70631, q2_70632, Value(4.2), made(SHAPE(1350), {TX(968), Value((-1.0)), Value(4.0), TX(8006)})}; call(G.one4_2362, undefined, t152782, uint32_t(4)); });
}
return undefined;
}
// kayaks 71676
Value w11368(const Call& c) { Globals& G = *now_; (void)c;     Value K_70643 = c[0]; Value q2_70644 = c[1]; Value T5_70645 = c[2]; 
if (!truthy(({ const Value t152802[] = {K_70643, q2_70644}; call(G.byWater_2357, undefined, t152802, uint32_t(2)); }))) {
return undefined;
}
Value P16_70646 = f140(K_70643, T5_70645, undefined);
{ double e_70647 = 0.0;
for (; (e_70647 < 4.0); (e_70647 = (e_70647 + 1.0))) {
(void)({ const Value t152804 = P16_70646; ({ const Value t152805[] = {listed({listed({Value(((-4.0) + (e_70647 * 0.2))), Value((0.1 + (e_70647 * 0.3)))}), listed({Value(((-3.4) + (e_70647 * 0.2))), Value((0.36 + (e_70647 * 0.3)))}), listed({Value((1.0 + (e_70647 * 0.2))), Value((0.36 + (e_70647 * 0.3)))}), listed({Value((1.8 + (e_70647 * 0.2))), Value((0.12 + (e_70647 * 0.3)))}), listed({Value(((-1.0) + (e_70647 * 0.2))), Value((0.02 + (e_70647 * 0.3)))})}), ({ Value t152806 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(80.0), Value(150.0), Value(180.0)}), listed({Value(220.0), Value(200.0), Value(80.0)}), listed({Value(190.0), Value(70.0), Value(80.0)})}); element(t152806, e_70647); })}; invoke(t152804, NM(280), SITE(103334), t152805, uint32_t(2)); }); });
} }
(void)({ const Value t152807[] = {P16_70646, TX(8010), Value(4.0), Value(1.3), Value(0.45), listed({Value(60.0), Value(100.0), Value(120.0)}), Value(0.0)}; call(G.board4_2368, undefined, t152807, uint32_t(7)); });
if (truthy(({ const Value t152808[] = {K_70643}; call(G.out5_2359, undefined, t152808, uint32_t(1)); }))) {
{
(void)({ const Value t152809[] = {K_70643, q2_70644, Value(2.6), made(SHAPE(1347), {Value(1.0), TX(968)})}; call(G.one4_2362, undefined, t152809, uint32_t(4)); });
(void)({ const Value t152810[] = {K_70643, q2_70644, Value(6.4), made(SHAPE(231), {Value((-1.0))}), Value(1.0)}; call(G.one4_2362, undefined, t152810, uint32_t(5)); });
}
}
return undefined;
}
// function 71706
Value w11372(const Call& c) { (void)c;     Value a2_70663 = c[0]; 
return listed({listed({a2_70663, Value(0.0)}), listed({a2_70663, Value(0.96)})});
}
// oldadit 71872
Value w11392(const Call& c) { Globals& G = *now_; (void)c;     Value K_70756 = c[0]; Value q2_70757 = c[1]; Value T5_70758 = c[2]; 
Value P16_70759 = f140(K_70756, T5_70758, undefined);
(void)({ const Value t153068 = P16_70759; ({ const Value t153069[] = {listed({listed({Value((-5.0)), Value((-0.3))}), listed({Value((-3.6)), Value(2.4)}), listed({Value((-1.4)), Value(4.0)}), listed({Value(1.6), Value(3.9)}), listed({Value(3.8), Value(2.2)}), listed({Value(5.2), Value((-0.3))})}), ({ const Value t153070 = K_70756; ({ const Value t153071[] = {({ const Value t153072 = get(K_70756, NM(198), SITE(103482)); ({ const Value t153073[] = {({ const Value t153078 = ({ Value t153075; t153075 = ({ const Value t153077 = ({ Value t153076 = get(K_70756, NM(405), SITE(103483)); element(t153076, get(get(K_70756, NM(158), SITE(103484)), NM(409), SITE(103485))); }); if (t153077.none()) goto L153074; get(t153077, NM(370), SITE(103486)); }); L153074: t153075; }); truthy(t153078) ? t153078 : listed({Value(176.0), Value(132.0), Value(104.0)}); })}; invoke(t153072, NM(302), SITE(103487), t153073, uint32_t(1)); }); }), Value(0.3)}; invoke(t153070, NM(315), SITE(103488), t153071, uint32_t(2)); }); })}; invoke(t153068, NM(280), SITE(103489), t153069, uint32_t(2)); }); });
(void)({ const Value t153079 = P16_70759; ({ const Value t153080[] = {listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.1)), Value(2.3)}), listed({Value(1.1), Value(2.3)}), listed({Value(1.4), Value(0.0)})}), listed({Value(34.0), Value(30.0), Value(30.0)})}; invoke(t153079, NM(280), SITE(103490), t153080, uint32_t(2)); }); });
(void)({ const Value t153081 = P16_70759; ({ const Value t153082[] = {listed({listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.1)), Value(2.4)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.1), Value(2.4)})}), listed({listed({Value((-1.6)), Value(2.4)}), listed({Value(1.6), Value(2.4)})})}), listed({Value(140.0), Value(106.0), Value(76.0)}), Value(Jmax(2.0, (0.24 * num(get(T5_70758, NM(270), SITE(103491))))))}; invoke(t153081, NM(281), SITE(103492), t153082, uint32_t(3)); }); });
(void)({ const Value t153083 = P16_70759; ({ const Value t153084[] = {listed({listed({listed({Value((-1.2)), Value(0.4)}), listed({Value(1.2), Value(1.5)})}), listed({listed({Value((-1.2)), Value(1.5)}), listed({Value(1.2), Value(0.4)})})}), listed({Value(150.0), Value(118.0), Value(88.0)}), Value(Jmax(1.6, (0.18 * num(get(T5_70758, NM(270), SITE(103493))))))}; invoke(t153083, NM(281), SITE(103494), t153084, uint32_t(3)); }); });
(void)({ const Value t153085[] = {P16_70759, TX(8034), Value(0.0), Value(2.55), Value(0.32), listed({Value(150.0), Value(46.0), Value(40.0)})}; call(G.board4_2368, undefined, t153085, uint32_t(6)); });
(void)({ const Value t153086 = P16_70759; ({ const Value t153087[] = {listed({listed({Value(2.0), Value((-0.1))}), listed({Value(3.4), Value(0.9)}), listed({Value(4.8), Value((-0.1))})}), listed({Value(170.0), Value(146.0), Value(120.0)})}; invoke(t153086, NM(280), SITE(103495), t153087, uint32_t(2)); }); });
if (((less(({ const Value t153088 = T5_70758; ({ const Value t153089[] = {Value(3.0)}; invoke(t153088, NM(165), SITE(103496), t153089, uint32_t(1)); }); }), Value(0.4), 0) && less(get(get(K_70756, NM(198), SITE(103497)), NM(383), SITE(103498)), Value(2.0), 0)) && less(get(get(K_70756, NM(198), SITE(103499)), NM(383), SITE(103500)), Value((-7.0)), 1))) {
{ double e_70760 = 0.0;
for (; (e_70760 < 5.0); (e_70760 = (e_70760 + 1.0))) {
{
double t_70761 = ({ double t153091 = (num(get(K_70756, NM(161), SITE(103501))) * 1.4); (t153091 + (e_70760 * 1.3)); }); double a2_70762 = (2.6 * std::sin(((t_70761 * 0.7) + e_70760))); double b_70763 = ((3.0 + (1.6 * std::sin(t_70761))) + (e_70760 * 0.5)); double f3_70764 = (0.2 * std::sin(({ double t153092 = (num(get(K_70756, NM(161), SITE(103502))) * 16.0); (t153092 + e_70760); })));
(void)({ const Value t153093 = P16_70759; ({ const Value t153094[] = {listed({listed({Value((a2_70762 - 0.32)), Value((b_70763 + f3_70764))}), listed({Value(a2_70762), Value(b_70763)}), listed({Value((a2_70762 + 0.32)), Value((b_70763 + f3_70764))}), listed({Value(a2_70762), Value((b_70763 - 0.14))})}), listed({Value(44.0), Value(40.0), Value(44.0)}), Value(false)}; invoke(t153093, NM(280), SITE(103503), t153094, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// outlets 72634
Value w11467(const Call& c) { Globals& G = *now_; (void)c;     Value K_71255 = c[0]; Value i_71256 = c[1]; Value T5_71257 = c[2]; 
Value P16_71258 = ({ const Value t154427[] = {K_71255, T5_71257}; call(G.kit4_2378, undefined, t154427, uint32_t(2)); }); Value q2_71259 = listed({listed({Value(226.0), Value(204.0), Value(170.0)}), listed({Value(206.0), Value(172.0), Value(136.0)}), listed({Value(214.0), Value(190.0), Value(158.0)})});
{ double e_71260 = 0.0;
for (; (e_71260 < 6.0); (e_71260 = (e_71260 + 1.0))) {
{
double a2_71261 = ((-48.0) + (e_71260 * 16.0)); double h4_71262 = (6.0 + (2.0 * num(({ const Value t154429[] = {get(i_71256, NM(144), SITE(104317)), Value(e_71260)}; call(G.hash_260, undefined, t154429, uint32_t(2)); }))));
(void)({ const Value t154430 = P16_71258; ({ const Value t154431[] = {Value(a2_71261), Value((-3.0)), Value(16.0), Value((h4_71262 + 3.0)), element(q2_71259, Jmod(e_71260, 3.0))}; invoke(t154430, NM(84), SITE(104318), t154431, uint32_t(5)); }); });
(void)({ const Value t154432 = P16_71258; ({ const Value t154433[] = {Value((a2_71261 - 0.3)), Value(h4_71262), Value(16.6), Value(0.8), listed({Value(176.0), Value(132.0), Value(100.0)})}; invoke(t154432, NM(84), SITE(104319), t154433, uint32_t(5)); }); });
(void)({ const Value t154434 = P16_71258; ({ const Value t154435[] = {Value((a2_71261 + 1.4)), Value(0.8), Value(3.0), Value(1.0), Value(4.6), Value(0.0), Value(3.6), Value(2.6), ({ Value t154436 = get(i_71256, NM(144), SITE(104320)); add(t154436, Value(e_71260)); }), made(SHAPE(452), {Value(1.0), Value(0.8)})}; invoke(t154434, NM(289), SITE(104321), t154435, uint32_t(10)); }); });
(void)({ const Value t154437 = P16_71258; ({ const Value t154438[] = {({ Value t154440 = listed({TX(8068), TX(8069), TX(8070), TX(2172), TX(8071), TX(8072)}); element(t154440, Jmod(num(({ double t154439 = e_71260; add(Value(t154439), get(i_71256, NM(144), SITE(104322))); })), 6.0)); }), Value((a2_71261 + 8.0)), Value((h4_71262 - 1.7)), Value(1.3), listed({Value(120.0), Value(60.0), Value(50.0)})}; invoke(t154437, NM(39), SITE(104323), t154438, uint32_t(5)); }); });
}
} }
(void)({ const Value t154441 = P16_71258; ({ const Value t154442[] = {Value((-6.0)), Value((-3.0)), Value(9.0), Value(15.0), listed({Value(214.0), Value(176.0), Value(136.0)})}; invoke(t154441, NM(84), SITE(104324), t154442, uint32_t(5)); }); });
(void)({ const Value t154443 = P16_71258; ({ const Value t154444[] = {listed({listed({Value((-7.0)), Value(12.0)}), listed({Value((-1.5)), Value(15.6)}), listed({Value(4.0), Value(12.0)})}), ({ const Value t154445 = P16_71258; ({ const Value t154446[] = {listed({Value(172.0), Value(104.0), Value(80.0)})}; invoke(t154445, NM(284), SITE(104325), t154446, uint32_t(1)); }); })}; invoke(t154443, NM(280), SITE(104326), t154444, uint32_t(2)); }); });
for (Walk t154447(listed({listed({Value((-34.0)), TX(2148), TX(2059)}), listed({Value((-27.0)), TX(2055), TX(708), Value((-1.0))}), listed({Value((-14.0)), TX(1631), TX(7586)}), listed({Value(8.0), TX(1295), TX(711)}), listed({Value(16.0), TX(2148), TX(2056), Value((-1.0))}), listed({Value(30.0), TX(2055), TX(6710)})})); t154447.next();) { const Value t154448 = listOf(t154447.now()); Value d_71263 = element(t154448, 0.0); Value k_71264 = element(t154448, 1.0); Value paint4_71265 = element(t154448, 2.0); Value dir_71266 = element(t154448, 3.0);
(void)({ const Value t154449 = K_71255; ({ const Value t154450[] = {made(SHAPE(462), {k_71264, add(get(i_71256, NM(78), SITE(104327)), d_71263), ({ const Value t154451 = dir_71266; truthy(t154451) ? t154451 : Value(1.0); }), Value(0.0), Value(4.7), paint4_71265, Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_71256, NM(146), SITE(104328))) - 1.0)), Value(function(w11468, "", 1, {K_71255, i_71256}, 2))}; invoke(t154449, NM(1515), SITE(104329), t154450, uint32_t(3)); }); });
}
for (Walk t154452(listed({Value((-44.0)), Value((-20.0)), Value(22.0), Value(44.0)})); t154452.next();) { Value a2_71268 = t154452.now();
(void)({ const Value t154453[] = {P16_71258, a2_71268, Value((-2.7)), Value(9.0), Value(double(i32(num(a2_71268)) & i32(15.0)))}; call(G.palm2_2062, undefined, t154453, uint32_t(5)); });
}
return undefined;
}
// windpump 74858
Value w11727(const Call& c) { Globals& G = *now_; (void)c;     Value K_72453 = c[0]; Value i_72454 = c[1]; Value T5_72455 = c[2]; 
if (!truthy(({ const Value t157056[] = {K_72453, i_72454, Value((-16.0)), Value(16.0)}; call(G.wide2_2476, undefined, t157056, uint32_t(4)); }))) {
return undefined;
}
Value P16_72456 = ({ const Value t157057[] = {K_72453, i_72454, T5_72455}; call(G.at6_2475, undefined, t157057, uint32_t(3)); });
(void)({ const Value t157058[] = {K_72453, P16_72456, get(T5_72455, NM(275), SITE(105864)), Value(0.0), Value((8.0 + (2.0 * num(({ const Value t157059 = T5_72455; ({ const Value t157060[] = {Value(1.0)}; invoke(t157059, NM(165), SITE(105865), t157060, uint32_t(1)); }); })))))}; call(G.pumpWheel_2478, undefined, t157058, uint32_t(5)); });
(void)({ const Value t157061[] = {K_72453, P16_72456, get(T5_72455, NM(275), SITE(105866)), Value(2.4), Value(7.0)}; call(G.dam_2479, undefined, t157061, uint32_t(5)); });
(void)({ const Value t157062 = P16_72456; ({ const Value t157063[] = {listed({listed({listed({Value(0.2), Value(0.6)}), listed({Value(2.6), Value(0.9)})})}), get(T5_72455, NM(49), SITE(105867)), Value(1.4)}; invoke(t157062, NM(281), SITE(105868), t157063, uint32_t(3)); }); });
(void)({ const Value t157064 = P16_72456; ({ const Value t157065[] = {Value((-6.0)), Value(0.0), Value(3.6), Value(0.55), ({ const Value t157066 = T5_72455; ({ const Value t157067[] = {listed({Value(166.0), Value(156.0), Value(142.0)})}; invoke(t157066, NM(275), SITE(105869), t157067, uint32_t(1)); }); })}; invoke(t157064, NM(84), SITE(105870), t157065, uint32_t(5)); }); });
Value k_72457 = (equal(get(get(K_72453, NM(158), SITE(105871)), NM(409), SITE(105872)), TX(8162)) ? TX(1581) : TX(1505));
(void)({ const Value t157068[] = {K_72453, ({ const Value t157069[] = {K_72453, get(i_72454, NM(144), SITE(105873)), Value((-2.0))}; call(G.day10_2438, undefined, t157069, uint32_t(3)); }), Value(function(w11728, "", 0, {K_72453, k_72457, i_72454}, 2))}; call(G.show_2440, undefined, t157068, uint32_t(3)); });
(void)({ Value t157070 = add(get(i_72454, NM(78), SITE(105874)), Value(12.0)); Value t157071 = get(i_72454, NM(146), SITE(105875)); Value t157072 = get(i_72454, NM(144), SITE(105876)); f2758(K_72453, TX(2129), t157070, t157071, Value(5.0), t157072, get(T5_72455, NM(275), SITE(105877)), undefined, undefined); });
return undefined;
}
// function 74950
Value w11737(const Call& c) { (void)c;   const Value K_72501 = c.fn->held_()[0]; const Value i_72502 = c.fn->held_()[1];   
{ double j_72509 = 0.0;
for (; (j_72509 < 5.0); (j_72509 = (j_72509 + 1.0))) {
(void)({ const Value t157279 = K_72501; ({ const Value t157280[] = {({ Value t157281 = add(get(i_72502, NM(78), SITE(106007)), Value(10.0)); add(t157281, Value((j_72509 * 1.3))); }), Value((num(get(i_72502, NM(146), SITE(106008))) - 1.0)), ({ Obj* t157282 = object(4); copyInto(t157282, ({ const Value t157283 = K_72501; ({ const Value t157284[] = {Value(Jmod(num(({ Value t157285 = get(i_72502, NM(144), SITE(106009)); add(t157285, Value(j_72509)); })), 67.0))}; invoke(t157283, NM(384), SITE(106010), t157284, uint32_t(1)); }); })); t157282->put(NM(101), ({ Value t157286 = listed({TX(8012), TX(8169), TX(8012), TX(8170), TX(1054)}); element(t157286, j_72509); })); t157282->put(NM(87), Value(((j_72509 == 2.0) ? 0.7 : 1.0))); t157282->put(NM(152), Value((truthy(double(i32(j_72509) & i32(1.0))) ? (-1.0) : 1.0))); Value{t157282}; })}; invoke(t157279, NM(164), SITE(106011), t157280, uint32_t(3)); }); });
} }
return undefined;
}
// function 76406
Value w11876(const Call& c) { (void)c;   const Value K_73123 = c.fn->held_()[0]; const Value S37_73120 = c.fn->held_()[1];   
(void)({ const Value t159225 = K_73123; ({ const Value t159226[] = {made(SHAPE(462), {TX(2065), add(get(S37_73120, NM(122), SITE(107257)), Value(0.3)), Value(1.0), Value(0.0), Value(1.8), TX(2066), Value(0.0), Value(1.0), Value(true)}), get(S37_73120, NM(146), SITE(107258)), get(get(K_73123, NM(157), SITE(107259)), NM(42), SITE(107260))}; invoke(t159225, NM(1515), SITE(107261), t159226, uint32_t(3)); }); });
(void)({ const Value t159227 = S37_73120; ({ const Value t159228[] = {Value(1.6), made(SHAPE(1829), {Value(0.2), TX(968), Value((-1.0))})}; invoke(t159227, NM(164), SITE(107262), t159228, uint32_t(2)); }); });
return undefined;
}
// goatmarket 76486
Value w11882(const Call& c) { Globals& G = *now_; (void)c;     Value K_73135 = c[0]; Value i_73136 = c[1]; Value T5_73137 = c[2]; 
Value r_73138 = get(T5_73137, NM(165), SITE(107272)); Value z_73139 = get(i_73136, NM(146), SITE(107273)); Value mat5_73140 = get(T5_73137, NM(275), SITE(107274)); Value P16_73141 = ({ const Value t159247[] = {K_73135, ({ const Value t159248 = K_73135; ({ const Value t159249[] = {get(i_73136, NM(78), SITE(107275)), z_73139}; invoke(t159248, NM(328), SITE(107276), t159249, uint32_t(2)); }); }), add(({ const Value t159250 = K_73135; ({ const Value t159251[] = {({ const Value t159252 = get(K_73135, NM(79), SITE(107277)); ({ const Value t159253[] = {get(i_73136, NM(78), SITE(107278)), z_73139}; invoke(t159252, NM(54), SITE(107279), t159253, uint32_t(2)); }); }), z_73139}; invoke(t159250, NM(329), SITE(107280), t159251, uint32_t(2)); }); }), Value(1.0)), get(T5_73137, NM(270), SITE(107281)), get(T5_73137, NM(49), SITE(107282))}; call(G.pen4_2184, undefined, t159247, uint32_t(5)); }); Value wood4_73142 = ({ const Value t159254[] = {listed({Value(132.0), Value(106.0), Value(84.0)})}; call(mat5_73140, undefined, t159254, uint32_t(1)); });
if ((({ Value t159257 = ({ const Value t159255 = P16_73141; ({ const Value t159256[] = {Value((-34.0))}; invoke(t159255, NM(122), SITE(107283), t159256, uint32_t(1)); }); }); less(t159257, get(K_73135, NM(332), SITE(107284)), 1); }) || ({ Value t159260 = ({ const Value t159258 = P16_73141; ({ const Value t159259[] = {Value(34.0)}; invoke(t159258, NM(122), SITE(107285), t159259, uint32_t(1)); }); }); less(t159260, get(get(K_73135, NM(84), SITE(107286)), NM(7), SITE(107287)), 0); }))) {
return undefined;
}
for (Walk t159261(listed({Value((-21.0)), Value(2.0), Value(23.0)})); t159261.next();) { Value a2_73145 = t159261.now();
(void)({ Value t159263 = add(get(i_73136, NM(78), SITE(107288)), a2_73145); Value t159264 = add(z_73139, Value(2.5)); Value t159265 = add(Value(6.0), ({ const Value t159262[] = {Value(1.0)}; call(r_73138, undefined, t159262, uint32_t(1)); })); f2758(K_73135, TX(2129), t159263, t159264, t159265, Value(double(i32(num(add(get(i_73136, NM(144), SITE(107289)), a2_73145))) & i32(15.0))), mat5_73140, undefined, undefined); });
}
Value back5_73143 = Value(array()); Value front6_73144 = Value(array());
{ double e_73146 = 0.0;
for (; (e_73146 <= 12.0); (e_73146 = (e_73146 + 1.0))) {
(void)({ const Value t159267 = back5_73143; ({ const Value t159268[] = {listed({listed({Value(((-24.0) + (e_73146 * 4.0))), Value(0.0)}), listed({Value(((-24.0) + (e_73146 * 4.0))), Value(1.5)})})}; invoke(t159267, NM(2), SITE(107290), t159268, uint32_t(1)); }); });
} }
(void)({ const Value t159269 = back5_73143; ({ const Value t159270[] = {listed({listed({Value((-24.0)), Value(0.7)}), listed({Value(24.0), Value(0.7)})}), listed({listed({Value((-24.0)), Value(1.35)}), listed({Value(24.0), Value(1.35)})})}; invoke(t159269, NM(2), SITE(107291), t159270, uint32_t(2)); }); });
(void)({ const Value t159271 = P16_73141; ({ const Value t159272[] = {back5_73143, wood4_73142, Value(1.2)}; invoke(t159271, NM(281), SITE(107292), t159272, uint32_t(3)); }); });
(void)({ const Value t159273[] = {K_73135, ({ const Value t159274[] = {K_73135, get(i_73136, NM(144), SITE(107293)), Value((-1.0))}; call(G.day10_2438, undefined, t159274, uint32_t(3)); }), Value(function(w11883, "", 0, {K_73135, i_73136, z_73139, P16_73141, mat5_73140}, 2))}; call(G.show_2440, undefined, t159273, uint32_t(3)); });
(void)({ const Value t159275 = K_73135; ({ const Value t159276[] = {made(SHAPE(1814), {TX(1634), add(get(i_73136, NM(78), SITE(107294)), Value(28.0)), Value((-1.0)), Value(0.0), Value(5.0), TX(8143), Value(0.0), Value(1.0), Value(true), TX(7525)}), Value((num(z_73139) - 1.4)), Value(function(w11885, "", 1, {K_73135, z_73139}, 2))}; invoke(t159275, NM(1515), SITE(107295), t159276, uint32_t(3)); }); });
(void)({ front6_73144; undefined; });
return undefined;
}
// banj 76885
Value w11935(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73445 = c[0]; 
Value m3_73446 = listed({listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.03)), Value(0.2)}), listed({Value(0.03), Value(0.2)}), listed({Value(0.05), Value(0.0)})})});
{ double i_73448 = 0.0;
for (; (i_73448 < 9.0); (i_73448 = (i_73448 + 1.0))) {
{
double u_73449 = ((i_73448 < 5.0) ? (((i_73448 / 4.0) * 2.0) - 1.0) : ((((i_73448 - 5.0) / 3.0) * 1.3) - 0.65)); double y_73450 = ((i_73448 < 5.0) ? (0.3 + (0.09 * num(({ const Value t159803[] = {s2_73445, Value(i_73448)}; call(G.hash_260, undefined, t159803, uint32_t(2)); })))) : ((0.6 + (0.12 * num(({ const Value t159804[] = {s2_73445, Value(i_73448)}; call(G.hash_260, undefined, t159804, uint32_t(2)); })))) - ((0.1 * u_73449) * u_73449)));
(void)({ const Value t159805 = m3_73446; ({ const Value t159806[] = {({ const Value t159807[] = {Value(({ double t159808 = (num(s2_73445) * 5.0); (t159808 + i_73448); })), Value((u_73449 * 0.33)), Value(y_73450), Value((0.17 + (0.04 * num(({ const Value t159809[] = {s2_73445, Value(i_73448), Value(2.0)}; call(G.hash_260, undefined, t159809, uint32_t(3)); }))))), Value(0.165), Value(12.0), Value(0.2)}; call(G.blob2_2546, undefined, t159807, uint32_t(7)); })}; invoke(t159805, NM(2), SITE(107536), t159806, uint32_t(1)); }); });
}
} }
(void)({ const Value t159810 = m3_73446; ({ const Value t159811[] = {({ const Value t159812[] = {s2_73445, Value((0.1 * (num(({ const Value t159813[] = {s2_73445, Value(9.0)}; call(G.hash_260, undefined, t159813, uint32_t(2)); })) - 0.5))), Value(0.8), Value(0.2), Value(0.16), Value(12.0), Value(0.2)}; call(G.blob2_2546, undefined, t159812, uint32_t(7)); })}; invoke(t159810, NM(2), SITE(107537), t159811, uint32_t(1)); }); });
Value g_73447 = ({ const Value t159814[] = {m3_73446}; call(G.many3_2542, undefined, t159814, uint32_t(1)); });
(void)({ const double t159815 = 13.0; set(g_73447, NM(1462), Value(t159815), SITE(107538)); t159815; });
(void)({ const Value t159816 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.05)), Value(0.13)}), listed({Value((-0.42)), Value(0.2)}), listed({Value((-0.48)), Value(0.42)}), listed({Value((-0.36)), Value(0.68)}), listed({Value((-0.12)), Value(0.93)}), listed({Value(0.12), Value(0.95)}), listed({Value(0.36), Value(0.7)}), listed({Value(0.48), Value(0.4)}), listed({Value(0.4), Value(0.18)}), listed({Value(0.05), Value(0.13)}), listed({Value(0.05), Value(0.0)})}); set(g_73447, NM(368), t159816, SITE(107539)); t159816; });
return g_73447;
}
// street2 77581
Value w11972(const Call& c) { Globals& G = *now_; (void)c;     Value K_73552 = c[0]; Value i_73553 = c[1]; Value T5_73554 = c[2]; Value w_73555 = c[3]; Value t160022 = c[4]; if (t160022.undef()) t160022 = Value(1.0); Value dir_73556 = t160022; 
Value y_73557 = (truthy(({ const Value t160030 = get(({ const Value t160028 = get(K_73552, NM(157), SITE(107684)); ({ const Value t160029[] = {get(i_73553, NM(78), SITE(107685)), Value(12.0)}; invoke(t160028, NM(54), SITE(107686), t160029, uint32_t(2)); }); }), NM(138), SITE(107687)); !truthy(t160030) ? t160030 : Value(less(get(i_73553, NM(146), SITE(107688)), Value(90.0), 0)); })) ? Value(({ Value t160027 = get(T5_73554, NM(8), SITE(107677)); Jmin(num(t160027), num(({ const Value t160023 = K_73552; ({ const Value t160024[] = {({ const Value t160025 = get(K_73552, NM(157), SITE(107678)); ({ const Value t160026[] = {get(i_73553, NM(78), SITE(107679))}; invoke(t160025, NM(42), SITE(107680), t160026, uint32_t(1)); }); }), get(i_73553, NM(146), SITE(107681))}; invoke(t160023, NM(329), SITE(107682), t160024, uint32_t(2)); }); }))); })) : get(T5_73554, NM(8), SITE(107683))); Value P16_73558 = ({ const Value t160031[] = {K_73552, get(T5_73554, NM(122), SITE(107689)), add(y_73557, Value(1.0)), get(T5_73554, NM(270), SITE(107690)), get(T5_73554, NM(49), SITE(107691)), dir_73556}; call(G.pen5_2532, undefined, t160031, uint32_t(6)); });
if (less(y_73557, Value((num(get(T5_73554, NM(8), SITE(107692))) - 1.0)), 0)) {
(void)({ const Value t160032 = P16_73558; ({ const Value t160033[] = {Value((-num(w_73555))), Value((-7.0)), Value((num(w_73555) * 2.0)), Value(7.05), ({ const Value t160035 = ({ const Value t160034[] = {K_73552}; call(G.near6_2529, undefined, t160034, uint32_t(1)); }); ({ const Value t160036[] = {listed({Value(142.0), Value(134.0), Value(122.0)})}; call(t160035, undefined, t160036, uint32_t(1)); }); }), Value(false)}; invoke(t160032, NM(84), SITE(107693), t160033, uint32_t(6)); }); });
}
return P16_73558;
}
// shade5 79204
Value w12080(const Call& c) { Globals& G = *now_; (void)c;     Value K_74548 = c[0]; Value a2_74549 = c[1]; 
return ({ const Value t163055 = K_74548; ({ const Value t163056[] = {G.BLACK12_2606, a2_74549}; invoke(t163055, NM(268), SITE(109743), t163056, uint32_t(2)); }); });
}
// coneAt 79254
Value w12092(const Call& c) { (void)c;     Value d_74585 = c[0]; Value h4_74586 = c[1]; Value n3_74587 = c[2]; 
return Value(({ double t163116 = (num(h4_74586) * (less(d_74585, Value(300.0), 0) ? (0.95 - (0.00025 * (300.0 - num(d_74585)))) : ({ double t163115 = std::exp(((-(num(d_74585) - 300.0)) / 1750.0)); (t163115 * (1.0 - (0.05 * num(n3_74587)))); }))); (t163116 - (num(h4_74586) * 0.05)); }));
}
// woolmules 82396
Value w12313(const Call& c) { Globals& G = *now_; (void)c;     Value K_76248 = c[0]; Value q2_76249 = c[1]; Value T5_76250 = c[2]; 
double dir_76251 = (less(({ const Value t167941 = T5_76250; ({ const Value t167942[] = {Value(1.0)}; invoke(t167941, NM(165), SITE(112650), t167942, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t167944 = listOf(({ const Value t167943[] = {K_76248, T5_76250, Value(0.9), Value(36.0)}; call(G.pace2_2674, undefined, t167943, uint32_t(4)); })); Value u_76252 = element(t167944, 0.0); Value a2_76253 = element(t167944, 1.0); Value f3_76254 = get(T5_76250, NM(188), SITE(112651));
(void)({ const Value t167945[] = {K_76248, a2_76253, Value(function(w12314, "", 0, {K_76248, q2_76249, Value(dir_76251), u_76252, T5_76250, f3_76254}, 2))}; call(G.faded_2675, undefined, t167945, uint32_t(3)); });
return undefined;
}
// function 84067
Value w12432(const Call& c) { (void)c;     Value e_76594 = c[0]; 
return Value(!equal(e_76594, TX(8305)));
}
// float 85127
Value w12515(const Call& c) { Globals& G = *now_; (void)c;     Value K_76845 = c[0]; Value i_76846 = c[1]; Value T5_76847 = c[2]; Value t169111 = c[3]; if (t169111.undef()) t169111 = get(i_76846, NM(146), SITE(113266)); Value z_76848 = t169111; Value t169112 = c[4]; if (t169112.undef()) t169112 = get(T5_76847, NM(122), SITE(113267)); Value x_76849 = t169112; 
(void)({ const double t169113 = 0.9; set(get(K_76845, NM(167), SITE(113268)), NM(189), Value(t169113), SITE(113269)); t169113; });
return ({ const Value t169114[] = {K_76845, x_76849, ({ const Value t169115 = K_76845; ({ const Value t169116[] = {Value(0.0), z_76848}; invoke(t169115, NM(329), SITE(113270), t169116, uint32_t(2)); }); }), Value(({ Value t169117 = get(K_76845, NM(208), SITE(113271)); (num(t169117) / num(add(z_76848, get(K_76845, NM(319), SITE(113272))))); })), get(T5_76847, NM(49), SITE(113273))}; call(G.pen5_2532, undefined, t169114, uint32_t(5)); });
}
// launch 85901
Value w12570(const Call& c) { Globals& G = *now_; (void)c;     Value K_77186 = c[0]; Value i_77187 = c[1]; Value T5_77188 = c[2]; 
const Value t169870 = K_77186; needObject(t169870); Value c2_77189 = get(t169870, NM(167), SITE(113689)); Value css12_77190 = get(t169870, NM(268), SITE(113690)); Value L3_77191 = get(t169870, NM(198), SITE(113691)); Value time_77192 = get(t169870, NM(161), SITE(113692)); Value z_77193 = get(i_77187, NM(146), SITE(113693)); double m3_77194 = (({ Value t169871 = get(K_77186, NM(208), SITE(113694)); (num(t169871) / num(add(z_77193, get(K_77186, NM(319), SITE(113695))))); }) * 1.9); Value P16_77195 = ({ const Value t169872[] = {K_77186, get(T5_77188, NM(122), SITE(113696)), ({ const Value t169873 = K_77186; ({ const Value t169874[] = {Value(3.0), z_77193}; invoke(t169873, NM(329), SITE(113697), t169874, uint32_t(2)); }); }), Value(m3_77194), get(T5_77188, NM(49), SITE(113698))}; call(G.pen5_2532, undefined, t169872, uint32_t(5)); }); double cyc2_77196 = Jmod(num(add(time_77192, Value(Jmod(num(get(i_77187, NM(144), SITE(113699))), 240.0)))), 240.0); double t_77197 = (cyc2_77196 - 96.0); Value grey2_77198 = ({ const Value t169875 = T5_77188; ({ const Value t169876[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t169875, NM(275), SITE(113700), t169876, uint32_t(1)); }); });
if ((({ Value t169877 = get(T5_77188, NM(122), SITE(113701)); less(t169877, Value((num(get(get(K_77186, NM(84), SITE(113702)), NM(7), SITE(113703))) - 300.0)), 0); }) || ({ Value t169878 = get(T5_77188, NM(122), SITE(113704)); less(t169878, add(get(K_77186, NM(332), SITE(113705)), Value(300.0)), 1); }))) {
return undefined;
}
(void)({ const double t169879 = 0.8; set(c2_77189, NM(189), Value(t169879), SITE(113706)); t169879; });
(void)({ const Value t169880 = P16_77195; ({ const Value t169881[] = {listed({listed({Value((-150.0)), Value((-1.0))}), listed({Value((-120.0)), Value(1.4)}), listed({Value(160.0), Value(1.4)}), listed({Value(190.0), Value((-1.0))})}), ({ const Value t169882 = T5_77188; ({ const Value t169883[] = {listed({Value(98.0), Value(114.0), Value(78.0)})}; invoke(t169882, NM(275), SITE(113707), t169883, uint32_t(1)); }); })}; invoke(t169880, NM(280), SITE(113708), t169881, uint32_t(2)); }); });
(void)({ const Value t169884 = P16_77195; ({ const Value t169885[] = {Value((-60.0)), Value(0.0), Value(150.0), Value(1.6), grey2_77198}; invoke(t169884, NM(84), SITE(113709), t169885, uint32_t(5)); }); });
(void)({ const Value t169886 = P16_77195; ({ const Value t169887[] = {Value(30.0), Value(0.0), Value(34.0), Value(36.0), ({ const Value t169888 = T5_77188; ({ const Value t169889[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; invoke(t169888, NM(275), SITE(113710), t169889, uint32_t(1)); }); })}; invoke(t169886, NM(84), SITE(113711), t169887, uint32_t(5)); }); });
(void)({ const Value t169890 = P16_77195; ({ const Value t169891[] = {({ Arr* t169892 = array(4); t169892->push(listed({listed({Value((-13.0)), Value(0.0)}), listed({Value((-13.0)), Value(40.0)})})); t169892->push(listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-17.0)), Value(40.0)})})); spread(t169892, ({ const Value t169893 = listed({Value(6.0), Value(12.0), Value(18.0), Value(24.0), Value(30.0), Value(36.0)}); ({ const Value t169894[] = {Value(function(w12571, "", 1, {}, 2))}; invoke(t169893, NM(16), SITE(113712), t169894, uint32_t(1)); }); })); t169892->push(listed({listed({Value((-13.0)), Value(34.0)}), listed({Value((-6.0)), Value(34.0)})})); Value{t169892}; }), ({ const Value t169895[] = {get(K_77186, NM(49), SITE(113713)), Value(0.7)}; call(css12_77190, undefined, t169895, uint32_t(2)); })}; invoke(t169890, NM(281), SITE(113714), t169891, uint32_t(2)); }); });

if ((t_77197 < 0.0)) {
{
(void)f12572(1.0, ({ const Value t169896[] = {Value(cyc2_77196), Value(0.0), Value(6.0)}; call(G.ease_259, undefined, t169896, uint32_t(3)); }), MISSING, c2_77189, P16_77195, T5_77188);
if ((t_77197 > (-40.0))) {
{ double e_77210 = 0.0;
for (; (e_77210 < 4.0); (e_77210 = (e_77210 + 1.0))) {
{
Value u_77211 = f62(time_77192, 0.16, e_77210, Value(4.0), undefined);
(void)({ const Value t169898 = P16_77195; ({ const Value t169899[] = {Value(((-3.0) - (num(u_77211) * 14.0))), Value((7.0 + (num(u_77211) * 4.0))), Value((1.5 + (4.0 * num(u_77211)))), ({ const Value t169900[] = {({ const Value t169901 = K_77186; ({ const Value t169902[] = {get(L3_77191, NM(308), SITE(113715)), G.WHITE16_2766, Value((0.4 * num(get(L3_77191, NM(298), SITE(113716)))))}; invoke(t169901, NM(269), SITE(113717), t169902, uint32_t(3)); }); }), Value(({ double t169904 = (0.3 * (1.0 - num(u_77211))); (t169904 * num(({ const Value t169903[] = {Value(t_77197), Value((-40.0)), Value((-20.0))}; call(G.ease_259, undefined, t169903, uint32_t(3)); }))); }))}; call(css12_77190, undefined, t169900, uint32_t(2)); }), Value(false)}; invoke(t169898, NM(267), SITE(113718), t169899, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t169905[] = {K_77186, P16_77195, listed({listed({Value((-15.0)), Value(41.0)}), listed({Value((-6.0)), Value(2.0)}), listed({Value(6.0), Value(2.0)}), listed({Value(47.0), Value(37.0)})}), G.WHITE16_2766}; call(G.lampRow_2588, undefined, t169905, uint32_t(4)); });
return undefined;
}
}
double h4_77200 = ((2.2 * t_77197) * t_77197); double X_77201 = (((-t_77197) * t_77197) * 0.16); double live3_77202 = (1.0 - num(({ const Value t169906[] = {Value(t_77197), Value(16.0), Value(26.0)}; call(G.ease_259, undefined, t169906, uint32_t(3)); }))); double glow__77203 = Jmax(num(get(L3_77191, NM(230), SITE(113719))), 0.25); Value smoke6_77204 = ({ const Value t169907 = K_77186; ({ const Value t169908[] = {get(L3_77191, NM(308), SITE(113720)), G.WHITE16_2766, Value((0.5 * num(get(L3_77191, NM(298), SITE(113721)))))}; invoke(t169907, NM(269), SITE(113722), t169908, uint32_t(3)); }); }); Value hot3_77205 = listed({Value(255.0), Value(196.0), Value(130.0)});
{ double y_77212 = 2.0; double e_77213 = 0.0;
for (; ((y_77212 < Jmin(h4_77200, 540.0)) && (e_77213 < 70.0)); (e_77213 = (e_77213 + 1.0))) {
{
double q2_77214 = std::sqrt((y_77212 / 2.2)); double age2_77215 = (t_77197 - q2_77214); double wide4_77216 = ({ double t169911 = ((2.6 + (1.9 * std::sqrt(Jmax(0.0, age2_77215)))) * (1.0 + (y_77212 / 330.0))); (t169911 * (0.84 + (0.32 * num(({ const Value t169910[] = {get(i_77187, NM(144), SITE(113723)), Value(5.0), Value(e_77213)}; call(G.hash_260, undefined, t169910, uint32_t(3)); }))))); }); double wind_77217 = (0.55 + ({ double t169914 = (1.1 * std::sin(({ double t169912 = (y_77212 / 95.0); (t169912 + Jmod(num(get(i_77187, NM(144), SITE(113724))), 7.0)); }))); (t169914 * num(({ const Value t169913[] = {Value(y_77212), Value(20.0), Value(160.0)}; call(G.ease_259, undefined, t169913, uint32_t(3)); }))); })); double a2_77218 = ({ double t169920 = ({ double t169918 = (0.62 * (1.0 - num(({ const Value t169915[] = {Value(age2_77215), Value((24.0 + (40.0 * num(({ const Value t169916[] = {get(i_77187, NM(144), SITE(113725)), Value(7.0), Value(double(i32(e_77213) >> (u32(1.0) & 31)))}; call(G.hash_260, undefined, t169916, uint32_t(3)); }))))), Value(128.0)}; call(G.ease_259, undefined, t169915, uint32_t(3)); })))); (t169918 * (1.0 - num(({ const Value t169917[] = {Value(y_77212), Value(250.0), Value(540.0)}; call(G.ease_259, undefined, t169917, uint32_t(3)); })))); }); (t169920 * (1.0 - (0.45 * num(({ const Value t169919[] = {Value(wide4_77216), Value(8.0), Value(40.0)}; call(G.ease_259, undefined, t169919, uint32_t(3)); }))))); });
if ((a2_77218 > 0.01)) {
(void)({ Value t169929 = ({ const Value t169921 = P16_77195; ({ const Value t169922[] = {Value((((((-q2_77214) * q2_77214) * 0.16) + ((age2_77215 * wind_77217) * 0.8)) + ((wide4_77216 * 0.35) * (num(({ const Value t169923[] = {get(i_77187, NM(144), SITE(113726)), Value(6.0), Value(e_77213)}; call(G.hash_260, undefined, t169923, uint32_t(3)); })) - 0.5))))}; invoke(t169921, NM(122), SITE(113727), t169922, uint32_t(1)); }); }); Value t169930 = ({ const Value t169924 = P16_77195; ({ const Value t169925[] = {Value(y_77212)}; invoke(t169924, NM(276), SITE(113728), t169925, uint32_t(1)); }); }); double t169931 = (wide4_77216 * num(get(P16_77195, NM(270), SITE(113729)))); Value t169932 = ({ const Value t169926 = K_77186; ({ const Value t169927[] = {smoke6_77204, hot3_77205, Value(((0.6 * live3_77202) * num(({ const Value t169928[] = {Value(y_77212), Value((h4_77200 - 90.0)), Value(h4_77200)}; call(G.ease_259, undefined, t169928, uint32_t(3)); }))))}; invoke(t169926, NM(269), SITE(113730), t169927, uint32_t(3)); }); }); f70(c2_77189, t169929, t169930, t169931, t169932, Value(a2_77218), Value(Jmod(e_77213, 3.0))); });
}
(void)(y_77212 = (y_77212 + (wide4_77216 * 0.62)));
}
} }
{
double old3_77219 = (1.0 - num(({ const Value t169933[] = {Value(t_77197), Value(40.0), Value(120.0)}; call(G.ease_259, undefined, t169933, uint32_t(3)); })));
{ double e_77220 = 0.0;
for (; (e_77220 < 9.0); (e_77220 = (e_77220 + 1.0))) {
(void)({ Value t169946 = ({ const Value t169935 = P16_77195; ({ const Value t169936[] = {Value((({ double t169938 = (e_77220 - 4.0); (t169938 * (4.0 + (6.0 * num(({ const Value t169937[] = {Value(t_77197), Value(0.0), Value(12.0)}; call(G.ease_259, undefined, t169937, uint32_t(3)); }))))); }) + (0.5 * t_77197)))}; invoke(t169935, NM(122), SITE(113731), t169936, uint32_t(1)); }); }); Value t169947 = ({ const Value t169939 = P16_77195; ({ const Value t169940[] = {Value(((3.0 + (4.0 * num(({ const Value t169941[] = {Value(e_77220), Value(3.0)}; call(G.hash_260, undefined, t169941, uint32_t(2)); })))) + (0.06 * t_77197)))}; invoke(t169939, NM(276), SITE(113732), t169940, uint32_t(1)); }); }); double t169948 = ({ double t169945 = ({ double t169944 = (6.0 + (10.0 * num(({ const Value t169942[] = {Value(t_77197), Value(0.0), Value(14.0)}; call(G.ease_259, undefined, t169942, uint32_t(3)); })))); (t169944 * (0.7 + (0.5 * num(({ const Value t169943[] = {Value(e_77220), Value(4.0)}; call(G.hash_260, undefined, t169943, uint32_t(2)); }))))); }); (t169945 * num(get(P16_77195, NM(270), SITE(113733)))); }); f70(c2_77189, t169946, t169947, t169948, smoke6_77204, Value((0.5 * old3_77219)), Value(Jmod(e_77220, 3.0))); });
} }
}
if ((live3_77202 > 0.01)) {
{
(void)f12572(h4_77200, Value(live3_77202), X_77201, c2_77189, P16_77195, T5_77188);
(void)({ const Value t169949 = c2_77189; invoke(t169949, NM(35), SITE(113734), nullptr, uint32_t(0)); });
(void)({ const double t169950 = live3_77202; set(c2_77189, NM(30), Value(t169950), SITE(113735)); t169950; });
(void)({ const Value t169951 = P16_77195; ({ const Value t169952[] = {listed({listed({Value((X_77201 - 2.0)), Value(h4_77200)}), listed({Value((X_77201 - 1.4)), Value(((h4_77200 - 16.0) - (6.0 * num(({ const Value t169953[] = {Value(double(i32((num(time_77192) * 20.0)) | i32(0.0))), Value(1.0)}; call(G.hash_260, undefined, t169953, uint32_t(2)); })))))}), listed({Value(X_77201), Value(((h4_77200 - 26.0) - (8.0 * num(({ const Value t169954[] = {Value(double(i32((num(time_77192) * 20.0)) | i32(0.0))), Value(2.0)}; call(G.hash_260, undefined, t169954, uint32_t(2)); })))))}), listed({Value((X_77201 + 1.4)), Value((h4_77200 - 16.0))}), listed({Value((X_77201 + 2.0)), Value(h4_77200)})}), ({ const Value t169955[] = {listed({Value(255.0), Value(236.0), Value(186.0)})}; call(css12_77190, undefined, t169955, uint32_t(1)); }), Value(false)}; invoke(t169951, NM(280), SITE(113736), t169952, uint32_t(3)); }); });
(void)({ const Value t169956 = c2_77189; invoke(t169956, NM(40), SITE(113737), nullptr, uint32_t(0)); });
(void)({ const Value t169957[] = {K_77186, ({ const Value t169958 = P16_77195; ({ const Value t169959[] = {Value(X_77201)}; invoke(t169958, NM(122), SITE(113738), t169959, uint32_t(1)); }); }), ({ const Value t169960 = P16_77195; ({ const Value t169961[] = {Value((h4_77200 - 6.0))}; invoke(t169960, NM(276), SITE(113739), t169961, uint32_t(1)); }); }), Value((70.0 + (60.0 * glow__77203))), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(((0.9 * live3_77202) * glow__77203))}; call(G.glow3_2533, undefined, t169957, uint32_t(6)); });
}
}
return undefined;
}
// guardtower 86567
Value w12624(const Call& c) { Globals& G = *now_; (void)c;     Value K_77622 = c[0]; Value q2_77623 = c[1]; Value T5_77624 = c[2]; 
const Value t171472 = T5_77624; needObject(t171472); Value r_77625 = get(t171472, NM(165), SITE(114614)); Value m3_77626 = get(t171472, NM(270), SITE(114615)); Value P16_77627 = ({ const Value t171473[] = {K_77622, T5_77624}; call(G.small6_2778, undefined, t171473, uint32_t(2)); }); Value f3_77628 = get(T5_77624, NM(188), SITE(114616)); Value a2_77629 = ({ Value t171475 = G.SHADE_2773; element(t171475, double(i32((num(({ const Value t171474[] = {Value(1.0)}; call(r_77625, undefined, t171474, uint32_t(1)); })) * 6.0)) | i32(0.0))); }); Value b_77630 = ({ Value t171477 = G.PASTEL_2770; element(t171477, double(i32((num(({ const Value t171476[] = {Value(2.0)}; call(r_77625, undefined, t171476, uint32_t(1)); })) * 8.0)) | i32(0.0))); }); bool day_2_77631 = (less(get(get(K_77622, NM(198), SITE(114617)), NM(230), SITE(114618)), Value(0.4), 0) && less(get(get(K_77622, NM(158), SITE(114619)), NM(141), SITE(114620)), Value(0.4), 0));
(void)({ const Value t171478 = T5_77624; ({ const Value t171479[] = {get(T5_77624, NM(7), SITE(114621)), get(T5_77624, NM(8), SITE(114622)), Value(2.4)}; invoke(t171478, NM(346), SITE(114623), t171479, uint32_t(3)); }); });
(void)({ const Value t171480 = P16_77627; ({ const Value t171481[] = {listed({listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.3)), Value(1.7)})}), listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.3), Value(1.7)})}), listed({listed({Value((-1.5)), Value(0.1)}), listed({Value(1.3), Value(1.6)})}), listed({listed({Value(1.5), Value(0.1)}), listed({Value((-1.3)), Value(1.6)})}), listed({listed({Value(1.6), Value(1.7)}), listed({Value(3.4), Value(0.0)})}), listed({listed({Value(2.0), Value(1.7)}), listed({Value(3.8), Value(0.0)})})}), ({ const Value t171482[] = {listed({Value(226.0), Value(220.0), Value(204.0)})}; call(f3_77628, undefined, t171482, uint32_t(1)); }), Value(Jmax(1.1, (0.13 * num(m3_77626))))}; invoke(t171480, NM(281), SITE(114624), t171481, uint32_t(3)); }); });
(void)({ const Value t171483 = P16_77627; ({ const Value t171484[] = {Value((-2.0)), Value(1.6), Value(4.1), Value(0.2), ({ const Value t171485[] = {listed({Value(238.0), Value(232.0), Value(216.0)})}; call(f3_77628, undefined, t171485, uint32_t(1)); })}; invoke(t171483, NM(84), SITE(114625), t171484, uint32_t(5)); }); });
(void)({ const Value t171486 = P16_77627; ({ const Value t171487[] = {Value((-1.3)), Value(1.8), Value(2.6), Value(2.1), ({ const Value t171488[] = {b_77630}; call(f3_77628, undefined, t171488, uint32_t(1)); })}; invoke(t171486, NM(84), SITE(114626), t171487, uint32_t(5)); }); });
{ double e_77632 = 0.0;
for (; (e_77632 < 3.0); (e_77632 = (e_77632 + 1.0))) {
(void)({ const Value t171490 = P16_77627; ({ const Value t171491[] = {Value(((-1.3) + (e_77632 * 0.96))), Value(1.8), Value(0.42), Value(2.1), ({ const Value t171492[] = {a2_77629}; call(f3_77628, undefined, t171492, uint32_t(1)); }), Value(false)}; invoke(t171490, NM(84), SITE(114627), t171491, uint32_t(6)); }); });
} }
(void)({ const Value t171493 = P16_77627; ({ const Value t171494[] = {Value((-0.8)), Value(2.6), Value(1.6), Value(0.85), ({ const Value t171495 = K_77622; ({ const Value t171496[] = {({ const Value t171497 = K_77622; ({ const Value t171498[] = {({ const Value t171499 = get(K_77622, NM(198), SITE(114628)); ({ const Value t171500[] = {listed({Value(64.0), Value(84.0), Value(92.0)})}; invoke(t171499, NM(302), SITE(114629), t171500, uint32_t(1)); }); }), get(get(K_77622, NM(198), SITE(114630)), NM(79), SITE(114631)), Value(0.3)}; invoke(t171497, NM(269), SITE(114632), t171498, uint32_t(3)); }); })}; invoke(t171495, NM(268), SITE(114633), t171496, uint32_t(1)); }); }), Value(true)}; invoke(t171493, NM(84), SITE(114634), t171494, uint32_t(6)); }); });
if (less(({ const Value t171501[] = {Value(3.0)}; call(r_77625, undefined, t171501, uint32_t(1)); }), Value(0.5), 0)) { (void)({ const Value t171502 = P16_77627; ({ const Value t171503[] = {listed({listed({Value((-1.9)), Value(3.7)}), listed({Value((-1.7)), Value(4.3)}), listed({Value(2.0), Value(4.6)}), listed({Value(2.2), Value(4.0)})}), ({ const Value t171504[] = {a2_77629}; call(f3_77628, undefined, t171504, uint32_t(1)); })}; invoke(t171502, NM(280), SITE(114635), t171503, uint32_t(2)); }); });
 } else { (void)({ const Value t171505 = P16_77627; ({ const Value t171506[] = {listed({listed({Value((-1.9)), Value(3.8)}), listed({Value(0.0), Value(4.9)}), listed({Value(1.9), Value(3.8)})}), ({ const Value t171507[] = {a2_77629}; call(f3_77628, undefined, t171507, uint32_t(1)); })}; invoke(t171505, NM(280), SITE(114636), t171506, uint32_t(2)); }); });
 }
(void)({ const Value t171508 = P16_77627; ({ const Value t171509[] = {listed({listed({listed({Value((-2.0)), Value(2.6)}), listed({Value((-1.3)), Value(2.6)})}), listed({listed({Value(1.3), Value(2.6)}), listed({Value(2.1), Value(2.6)})}), listed({listed({Value(2.1), Value(1.8)}), listed({Value(2.1), Value(2.6)})}), listed({listed({Value(1.6), Value(4.3)}), listed({Value(1.6), Value(6.0)})})}), get(T5_77624, NM(274), SITE(114637))}; invoke(t171508, NM(281), SITE(114638), t171509, uint32_t(2)); }); });
(void)({ const Value t171510 = P16_77627; ({ const Value t171511[] = {listed({listed({Value(1.6), Value(6.0)}), listed({Value((2.6 + (0.1 * std::sin((num(get(K_77622, NM(161), SITE(114639))) * 5.0))))), Value(5.75)}), listed({Value(1.6), Value(5.4)})}), ({ const Value t171512[] = {(less(({ const Value t171513[] = {Value(4.0)}; call(r_77625, undefined, t171513, uint32_t(1)); }), Value(0.7), 0) ? listed({Value(117.0), Value(144.0), Value(95.0)}) : listed({Value(220.0), Value(186.0), Value(80.0)}))}; call(f3_77628, undefined, t171512, uint32_t(1)); }), Value(false)}; invoke(t171510, NM(280), SITE(114640), t171511, uint32_t(3)); }); });
if (day_2_77631) {
{
const Value t171518 = listOf(listed({({ const Value t171514 = P16_77627; ({ const Value t171515[] = {Value(1.7)}; invoke(t171514, NM(122), SITE(114641), t171515, uint32_t(1)); }); }), ({ const Value t171516 = P16_77627; ({ const Value t171517[] = {Value(1.8)}; invoke(t171516, NM(276), SITE(114642), t171517, uint32_t(1)); }); })})); Value x_77633 = element(t171518, 0.0); Value y_77634 = element(t171518, 1.0);
(void)({ x_77633; undefined; });
(void)({ y_77634; undefined; });
(void)({ const Value t171519 = P16_77627; ({ const Value t171520[] = {Value(1.5), Value(1.8), Value(0.3), Value(0.7), ({ const Value t171521[] = {listed({Value(200.0), Value(60.0), Value(52.0)})}; call(f3_77628, undefined, t171521, uint32_t(1)); }), Value(false)}; invoke(t171519, NM(84), SITE(114643), t171520, uint32_t(6)); }); });
(void)({ const Value t171522 = P16_77627; ({ const Value t171523[] = {Value(1.65), Value(2.66), Value(0.15), ({ const Value t171524[] = {listed({Value(186.0), Value(140.0), Value(108.0)})}; call(f3_77628, undefined, t171524, uint32_t(1)); }), Value(false)}; invoke(t171522, NM(267), SITE(114644), t171523, uint32_t(5)); }); });
}
}
(void)({ const Value t171525 = P16_77627; ({ const Value t171526[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.5)), Value(1.9)}), listed({Value((-2.2)), Value(2.1)}), listed({Value((-1.95)), Value(1.9)}), listed({Value((-2.0)), Value(0.0)})}), ({ const Value t171527[] = {listed({Value(232.0), Value(204.0), Value(96.0)})}; call(f3_77628, undefined, t171527, uint32_t(1)); })}; invoke(t171525, NM(280), SITE(114645), t171526, uint32_t(2)); }); });
return undefined;
}
// cropduster 87055
Value w12683(const Call& c) { Globals& G = *now_; (void)c;     Value K_78037 = c[0]; Value q2_78038 = c[1]; Value T5_78039 = c[2]; 
const Value t172627 = K_78037; needObject(t172627); Value c2_78040 = get(t172627, NM(167), SITE(115392)); Value D10_78041 = ({ const Value t172628[] = {({ Value t172631 = get(K_78037, NM(161), SITE(115393)); add(t172631, Value((num(({ const Value t172629 = T5_78039; ({ const Value t172630[] = {Value(1.0)}; invoke(t172629, NM(165), SITE(115394), t172630, uint32_t(1)); }); })) * 60.0))); })}; call(G.duster_2333, undefined, t172628, uint32_t(1)); }); Value z_78042 = ({ Value t172632 = get(q2_78038, NM(146), SITE(115395)); add(t172632, get(D10_78041, NM(710), SITE(115396))); }); double m3_78043 = ({ Value t172633 = get(K_78037, NM(208), SITE(115397)); (num(t172633) / num(add(z_78042, get(K_78037, NM(319), SITE(115398))))); }); Value x_78044 = ({ const Value t172634 = K_78037; ({ const Value t172635[] = {({ Value t172636 = get(q2_78038, NM(78), SITE(115399)); add(t172636, get(D10_78041, NM(7), SITE(115400))); }), z_78042}; invoke(t172634, NM(328), SITE(115401), t172635, uint32_t(2)); }); }); Value y_78045 = ({ const Value t172637 = K_78037; ({ const Value t172638[] = {({ Value t172640 = ({ const Value t172639[] = {K_78037, get(q2_78038, NM(78), SITE(115402)), z_78042}; call(G.floorOf_2334, undefined, t172639, uint32_t(3)); }); add(t172640, get(D10_78041, NM(668), SITE(115403))); }), z_78042}; invoke(t172637, NM(329), SITE(115404), t172638, uint32_t(2)); }); }); Value k_78046 = ({ const Value t172641[] = {get(D10_78041, NM(209), SITE(115405)), Value(0.3)}; call(G.broad_2332, undefined, t172641, uint32_t(2)); }); Value g0_78047 = get(c2_78040, NM(30), SITE(115406));
if ((less(x_78044, Value((num(get(get(K_78037, NM(84), SITE(115407)), NM(7), SITE(115408))) - (60.0 * m3_78043))), 0) || less(x_78044, add(get(K_78037, NM(332), SITE(115409)), Value((60.0 * m3_78043))), 1))) {
return undefined;
}
if (less(get(D10_78041, NM(1228), SITE(115410)), Value(0.02), 1)) {
{
Value P17_78049 = ({ const Value t172642[] = {K_78037, x_78044, y_78045, Value((m3_78043 * 1.3)), get(T5_78039, NM(274), SITE(115411)), k_78046}; call(G.pen5_2532, undefined, t172642, uint32_t(6)); }); Value g_78050 = ({ const Value t172643 = c2_78040; ({ const Value t172644[] = {x_78044, Value(0.0), ({ const Value t172645 = P17_78049; ({ const Value t172646[] = {Value((-46.0))}; invoke(t172645, NM(122), SITE(115412), t172646, uint32_t(1)); }); }), Value(0.0)}; invoke(t172643, NM(300), SITE(115413), t172644, uint32_t(4)); }); });
(void)({ const Value t172647 = g_78050; ({ const Value t172648[] = {Value(0.0), ({ const Value t172649 = K_78037; ({ const Value t172650[] = {({ const Value t172651 = K_78037; ({ const Value t172652[] = {get(get(K_78037, NM(198), SITE(115414)), NM(308), SITE(115415)), G.WHITE16_2766, Value((0.5 * num(get(get(K_78037, NM(198), SITE(115416)), NM(298), SITE(115417)))))}; invoke(t172651, NM(269), SITE(115418), t172652, uint32_t(3)); }); }), Value((0.5 * num(get(D10_78041, NM(1228), SITE(115419)))))}; invoke(t172649, NM(268), SITE(115420), t172650, uint32_t(2)); }); })}; invoke(t172647, NM(45), SITE(115421), t172648, uint32_t(2)); }); });
(void)({ const Value t172653 = g_78050; ({ const Value t172654[] = {Value(1.0), ({ const Value t172655 = K_78037; ({ const Value t172656[] = {get(get(K_78037, NM(198), SITE(115422)), NM(308), SITE(115423)), Value(0.0)}; invoke(t172655, NM(268), SITE(115424), t172656, uint32_t(2)); }); })}; invoke(t172653, NM(45), SITE(115425), t172654, uint32_t(2)); }); });
(void)({ const Value t172657 = g_78050; set(c2_78040, NM(27), t172657, SITE(115426)); t172657; });
(void)({ const Value t172658 = c2_78040; invoke(t172658, NM(186), SITE(115427), nullptr, uint32_t(0)); });
(void)({ const Value t172659 = c2_78040; ({ const Value t172660[] = {({ const Value t172661 = P17_78049; ({ const Value t172662[] = {Value((-3.0))}; invoke(t172661, NM(122), SITE(115428), t172662, uint32_t(1)); }); }), ({ const Value t172663 = P17_78049; ({ const Value t172664[] = {Value(0.0)}; invoke(t172663, NM(276), SITE(115429), t172664, uint32_t(1)); }); })}; invoke(t172659, NM(193), SITE(115430), t172660, uint32_t(2)); }); });
(void)({ const Value t172665 = c2_78040; ({ const Value t172666[] = {({ const Value t172667 = P17_78049; ({ const Value t172668[] = {Value((-46.0))}; invoke(t172667, NM(122), SITE(115431), t172668, uint32_t(1)); }); }), ({ const Value t172669 = P17_78049; ({ const Value t172670[] = {Value((-1.0))}; invoke(t172669, NM(276), SITE(115432), t172670, uint32_t(1)); }); })}; invoke(t172665, NM(192), SITE(115433), t172666, uint32_t(2)); }); });
(void)({ const Value t172671 = c2_78040; ({ const Value t172672[] = {({ const Value t172673 = P17_78049; ({ const Value t172674[] = {Value((-46.0))}; invoke(t172673, NM(122), SITE(115434), t172674, uint32_t(1)); }); }), ({ const Value t172675 = P17_78049; ({ const Value t172676[] = {Value((-4.0))}; invoke(t172675, NM(276), SITE(115435), t172676, uint32_t(1)); }); })}; invoke(t172671, NM(192), SITE(115436), t172672, uint32_t(2)); }); });
(void)({ const Value t172677 = c2_78040; invoke(t172677, NM(191), SITE(115437), nullptr, uint32_t(0)); });
(void)({ const Value t172678 = c2_78040; invoke(t172678, NM(188), SITE(115438), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t172679 = c2_78040; invoke(t172679, NM(35), SITE(115439), nullptr, uint32_t(0)); });
(void)({ const Value t172680 = c2_78040; ({ const Value t172681[] = {x_78044, y_78045}; invoke(t172680, NM(207), SITE(115440), t172681, uint32_t(2)); }); });
(void)({ const Value t172682 = c2_78040; ({ const Value t172683[] = {Value(({ double t172684 = (less(k_78046, Value(0.0), 0) ? 1.0 : (-1.0)); (t172684 * num(get(D10_78041, NM(1168), SITE(115441)))); }))}; invoke(t172682, NM(654), SITE(115442), t172683, uint32_t(1)); }); });
Value P16_78048 = ({ const Value t172685[] = {K_78037, Value(0.0), Value(0.0), Value((m3_78043 * 1.3)), get(T5_78039, NM(274), SITE(115443)), k_78046}; call(G.pen5_2532, undefined, t172685, uint32_t(6)); });
(void)({ const double t172686 = 0.9; set(c2_78040, NM(189), Value(t172686), SITE(115444)); t172686; });
(void)({ const Value t172687 = P16_78048; ({ const Value t172688[] = {listed({listed({Value((-4.0)), Value(0.5)}), listed({Value((-4.4)), Value(1.6)}), listed({Value((-3.7)), Value(1.6)}), listed({Value((-3.0)), Value(0.8)}), listed({Value(0.4), Value(1.2)}), listed({Value(1.8), Value(1.0), Value(2.3), Value(0.3)}), listed({Value(1.0), Value((-0.3)), Value((-4.0)), Value(0.5)})}), ({ const Value t172689 = T5_78039; ({ const Value t172690[] = {listed({Value(226.0), Value(182.0), Value(66.0)})}; invoke(t172689, NM(188), SITE(115445), t172690, uint32_t(1)); }); })}; invoke(t172687, NM(518), SITE(115446), t172688, uint32_t(2)); }); });
(void)({ const Value t172691 = P16_78048; ({ const Value t172692[] = {listed({listed({listed({Value((-0.9)), Value(2.0)}), listed({Value(1.4), Value(2.1)})}), listed({listed({Value((-1.2)), Value(0.1)}), listed({Value(1.1), Value(0.2)})})}), ({ const Value t172693 = T5_78039; ({ const Value t172694[] = {listed({Value(226.0), Value(182.0), Value(66.0)})}; invoke(t172693, NM(188), SITE(115447), t172694, uint32_t(1)); }); }), Value(Jmax(1.6, (0.26 * m3_78043)))}; invoke(t172691, NM(281), SITE(115448), t172692, uint32_t(3)); }); });
(void)({ const Value t172695 = P16_78048; ({ const Value t172696[] = {listed({listed({listed({Value((-0.6)), Value(0.1)}), listed({Value((-0.4)), Value(2.0)})}), listed({listed({Value(0.8), Value(0.2)}), listed({Value(1.0), Value(2.0)})}), listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.8), Value((-0.7))})}), listed({listed({Value(2.4), Value((-0.6))}), listed({Value(2.4), Value(1.2)})})}), get(T5_78039, NM(274), SITE(115449))}; invoke(t172695, NM(281), SITE(115450), t172696, uint32_t(2)); }); });
(void)({ const Value t172697 = c2_78040; invoke(t172697, NM(40), SITE(115451), nullptr, uint32_t(0)); });
return undefined;
}
// P04 87508
Value w12705(const Call& c) { Globals& G = *now_; (void)c;     Value K_78148 = c[0]; Value T5_78149 = c[1]; Value t173006 = c[2]; if (t173006.undef()) t173006 = Value(1.0); Value dir_78150 = t173006; 
(void)({ const double t173007 = 0.9; set(get(K_78148, NM(167), SITE(115662)), NM(189), Value(t173007), SITE(115663)); t173007; });
return ({ const Value t173008[] = {K_78148, get(T5_78149, NM(122), SITE(115664)), add(get(T5_78149, NM(8), SITE(115665)), Value(1.0)), get(T5_78149, NM(270), SITE(115666)), get(T5_78149, NM(49), SITE(115667)), dir_78150}; call(G.pen5_2532, undefined, t173008, uint32_t(6)); });
}
// r 89811
Value w12900(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_79425 = c.fn->held_()[0];  Value n3_79430 = c[0]; 
return ({ const Value t176791[] = {seed2_79425, n3_79430}; call(G.hash_260, undefined, t176791, uint32_t(2)); });
}
// species 90263
Value w12944(const Call& c) { (void)c;     Value r_79557 = c[0]; 
return (less(r_79557, Value(0.4), 0) ? listed({TX(2142), Value(9.0), Value(15.0)}) : (less(r_79557, Value(0.62), 0) ? listed({TX(8606), Value(13.0), Value(22.0)}) : (less(r_79557, Value(0.9), 0) ? listed({TX(2151), Value(6.0), Value(11.0)}) : listed({TX(8602), Value(1.0), Value(2.0)}))));
}
// man4 92027
Value f13103(Value x_80240, Value y_80241, double a2_80242, Value B13_80228, Value F7_80238) { if (missing(a2_80242)) a2_80242 = 0.0; 
(void)({ const Value t178286 = B13_80228; ({ const Value t178287[] = {x_80240, add(y_80241, Value(1.5)), Value(0.14), F7_80238}; invoke(t178286, NM(267), SITE(118513), t178287, uint32_t(4)); }); });
(void)({ const Value t178288 = B13_80228; ({ const Value t178289[] = {listed({listed({x_80240, add(y_80241, Value(1.35))}), listed({add(x_80240, Value((a2_80242 * 0.2))), add(y_80241, Value(0.7))})}), F7_80238, Value(0.26)}; invoke(t178288, NM(49), SITE(118514), t178289, uint32_t(3)); }); });
(void)({ const Value t178290 = B13_80228; ({ const Value t178291[] = {listed({listed({add(x_80240, Value((a2_80242 * 0.2))), add(y_80241, Value(0.7))}), listed({Value((num(x_80240) - 0.2)), y_80241})}), F7_80238, Value(0.13)}; invoke(t178290, NM(49), SITE(118515), t178291, uint32_t(3)); }); });
(void)({ const Value t178292 = B13_80228; ({ const Value t178293[] = {listed({listed({add(x_80240, Value((a2_80242 * 0.2))), add(y_80241, Value(0.7))}), listed({add(x_80240, Value(0.25)), add(y_80241, Value(0.05))})}), F7_80238, Value(0.13)}; invoke(t178292, NM(49), SITE(118516), t178293, uint32_t(3)); }); });
(void)({ const Value t178294 = B13_80228; ({ const Value t178295[] = {listed({listed({x_80240, add(y_80241, Value(1.25))}), listed({add(x_80240, Value(0.45)), add(add(y_80241, Value(1.5)), Value((a2_80242 * 0.2)))})}), F7_80238, Value(0.1)}; invoke(t178294, NM(49), SITE(118517), t178295, uint32_t(3)); }); });
return undefined;
}
// tower 92223
Value w13130(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80329 = c[0]; 
for (Walk t178513(listed({Value((-0.7)), Value(0.7)})); t178513.next();) { Value x_80330 = t178513.now();
(void)({ const Value t178514 = B13_80329; ({ const Value t178515[] = {listed({listed({x_80330, Value(0.0)}), listed({Value((num(x_80330) * 0.8)), Value(7.4)})}), G.WHITE18_3001, Value(0.14)}; invoke(t178514, NM(49), SITE(118603), t178515, uint32_t(3)); }); });
}
{ double y_80331 = 0.4;
for (; (y_80331 < 7.2); (void)(y_80331 = (y_80331 + 0.4))) {
(void)({ const Value t178517 = B13_80329; ({ const Value t178518[] = {listed({listed({Value((-0.7)), Value(y_80331)}), listed({Value(0.7), Value(y_80331)})}), listed({Value(190.0), Value(196.0), Value(198.0)}), Value(0.06)}; invoke(t178517, NM(49), SITE(118604), t178518, uint32_t(3)); }); });
} }
(void)({ const Value t178519 = B13_80329; ({ const Value t178520[] = {Value((-1.0)), Value(7.4), Value(3.4), Value(0.16), listed({Value(92.0), Value(164.0), Value(190.0)})}; invoke(t178519, NM(84), SITE(118605), t178520, uint32_t(5)); }); });
(void)({ const Value t178521 = B13_80329; ({ const Value t178522[] = {listed({listed({Value((-1.0)), Value(8.4)}), listed({Value(1.0), Value(8.4)})}), G.WHITE18_3001, Value(0.06)}; invoke(t178521, NM(49), SITE(118606), t178522, uint32_t(3)); }); });
(void)({ const Value t178523 = B13_80329; ({ const Value t178524[] = {listed({listed({Value((-1.0)), Value(7.4)}), listed({Value((-1.0)), Value(8.4)})}), G.WHITE18_3001, Value(0.06)}; invoke(t178523, NM(49), SITE(118607), t178524, uint32_t(3)); }); });
return undefined;
}
// height 93421
Value w13226(const Call& c) { (void)c;      
return Value(0.0);
}
// seen 94832
Value w13264(const Call& c) { Globals& G = *now_; (void)c;     Value K_80739 = c[0]; 
return ({ const Value t179343 = ({ const Value t179342[] = {get(K_80739, NM(157), SITE(119222)), Value((num(get(K_80739, NM(155), SITE(119223))) - 30.0)), add(get(K_80739, NM(156), SITE(119224)), Value(30.0))}; call(G.locksNear_2947, undefined, t179342, uint32_t(3)); }); ({ const Value t179344[] = {Value(function(w13265, "", 1, {K_80739}, 2))}; invoke(t179343, NM(53), SITE(119225), t179344, uint32_t(1)); }); });
}
// function 95772
Value w13324(const Call& c) { (void)c;   const Value K_81032 = c.fn->held_()[0]; const Value i_81033 = c.fn->held_()[1];  Value q2_81060 = c[0]; 
return ({ const Value t180266 = get(K_81032, NM(79), SITE(119720)); ({ const Value t180267[] = {q2_81060, Value((num(get(i_81033, NM(146), SITE(119721))) - 6.0))}; invoke(t180266, NM(54), SITE(119722), t180267, uint32_t(2)); }); });
}
// tone_ 96455
Value w13377(const Call& c) { (void)c;     Value K_81386 = c[0]; 
return Value(function(w13378, "", 1, {K_81386}, 2));
}
// function 96887
Value w13402(const Call& c) { (void)c;     Value __81488 = c[0]; Value e_81489 = c[1]; 
return Value((Jmod(num(e_81489), 2.0) == 0.0));
}
// q2 96998
Value f13409(double p_81561, double w_81562, double u_81558, double v_81559) { 
return listed({Value(((3.6 + (p_81561 * u_81558)) - (w_81562 * v_81559))), Value(((14.0 + (p_81561 * v_81559)) + (w_81562 * u_81558)))});
}
// crop2 97730
Value w13484(const Call& c) { (void)c;     Value d_81896 = c[0]; 
(void)(d_81896 = Value(Jmod((Jmod(num(d_81896), 365.0) + 365.0), 365.0)));
for (Walk t182372(listed({listed({Value(108.0), Value(128.0), TX(84)}), listed({Value(128.0), Value(156.0), TX(37)}), listed({Value(156.0), Value(230.0), TX(44)}), listed({Value(230.0), Value(268.0), TX(2081)})})); t182372.next();) { const Value t182373 = listOf(t182372.now()); Value a2_81897 = element(t182373, 0.0); Value b_81898 = element(t182373, 1.0); Value k_81899 = element(t182373, 2.0);
if ((less(d_81896, a2_81897, 3) && less(d_81896, b_81898, 0))) {
return listed({k_81899, Value(({ double t182374 = (num(d_81896) - num(a2_81897)); (t182374 / (num(b_81898) - num(a2_81897))); }))});
}
}
return listed({TX(2082), Value((less(d_81896, Value(268.0), 1) ? ((num(d_81896) - 268.0) / 205.0) : (num(add(d_81896, Value(97.0))) / 205.0)))});
}
// mirror6 98960
Value w13575(const Call& c) { (void)c;     Value K_82471 = c[0]; Value x_82472 = c[1]; Value y_82473 = c[2]; Value w_82474 = c[3]; Value h4_82475 = c[4]; Value q2_82476 = c[5]; Value a2_82477 = c[6]; 
if (less(a2_82477, Value(0.02), 0)) {
return undefined;
}
const Value t183365 = K_82471; needObject(t183365); Value c2_82478 = get(t183365, NM(167), SITE(121427)); Value g_82479 = ({ const Value t183366 = c2_82478; ({ const Value t183367[] = {Value(0.0), y_82473, Value(0.0), add(y_82473, h4_82475)}; invoke(t183366, NM(300), SITE(121428), t183367, uint32_t(4)); }); });
(void)({ const Value t183368 = g_82479; ({ const Value t183369[] = {Value(0.0), ({ const Value t183370 = K_82471; ({ const Value t183371[] = {q2_82476, a2_82477}; invoke(t183370, NM(268), SITE(121429), t183371, uint32_t(2)); }); })}; invoke(t183368, NM(45), SITE(121430), t183369, uint32_t(2)); }); });
(void)({ const Value t183372 = g_82479; ({ const Value t183373[] = {Value(1.0), ({ const Value t183374 = K_82471; ({ const Value t183375[] = {q2_82476, Value(0.0)}; invoke(t183374, NM(268), SITE(121431), t183375, uint32_t(2)); }); })}; invoke(t183372, NM(45), SITE(121432), t183373, uint32_t(2)); }); });
(void)({ const Value t183376 = g_82479; set(c2_82478, NM(27), t183376, SITE(121433)); t183376; });
(void)({ const Value t183377 = c2_82478; ({ const Value t183378[] = {Value((num(x_82472) - (num(w_82474) / 2.0))), y_82473, w_82474, h4_82475}; invoke(t183377, NM(46), SITE(121434), t183378, uint32_t(4)); }); });
return undefined;
}
// suburb 99287
Value w13594(const Call& c) { Globals& G = *now_; (void)c;     Value K_82523 = c[0]; Value P16_82524 = c[1]; Value r_82525 = c[2]; Value i_82526 = c[3]; Value G17_82527 = c[4]; Value X_82528 = c[5]; 
Value u_82529 = ({ const Value t183422[] = {Value(1.0)}; call(r_82525, undefined, t183422, uint32_t(1)); }); double n3_82530 = ((std::fabs(num(i_82526)) * 4.0) + 7.0);
if (less(u_82529, Value(0.14), 0)) {
(void)({ const Value t183423[] = {K_82523, P16_82524, Value(0.5), Value((num(G17_82527) - 2.0)), Value(n3_82530), X_82528, Value((3.0 + double(i32((num(({ const Value t183424[] = {Value(2.0)}; call(r_82525, undefined, t183424, uint32_t(1)); })) * 3.0)) | i32(0.0))))}; call(G.flats2_3340, undefined, t183423, uint32_t(7)); });
} else {
if (less(u_82529, Value(0.24), 0)) {
{
(void)f3639(K_82523, P16_82524, 0.4, (num(G17_82527) - 0.8), n3_82530, X_82528);
}
} else {
if (less(u_82529, Value(0.3), 0)) {
{
(void)({ const Value t183425[] = {K_82523, P16_82524, Value(0.0), Value((num(G17_82527) * 0.6)), Value(n3_82530), X_82528}; call(G.oldshop_3342, undefined, t183425, uint32_t(6)); });
(void)f3601(K_82523, P16_82524, Value((num(G17_82527) * 0.68)), Value(n3_82530), MISSING);
}
} else {
{
(void)({ const Value t183426[] = {K_82523, P16_82524, Value(0.4), Value((num(G17_82527) - 0.8)), Value(n3_82530), X_82528}; call(G.villa_3347, undefined, t183426, uint32_t(6)); });
}
}
}
}
return undefined;
}
// function 99461
Value w13599(const Call& c) { (void)c;   const Value i_82540 = c.fn->held_()[0];  Value q2_82541 = c[0]; 
return Value((equal(get(q2_82541, NM(57), SITE(121437)), TX(248)) && (std::fabs(({ Value t183432 = get(q2_82541, NM(78), SITE(121438)); (num(t183432) - (num(i_82540) * 9.0)); })) < 7.0)));
}
// function 99705
Value w13603(const Call& c) { (void)c;   const Value X_82548 = c.fn->held_()[0]; const Value q2_82549 = c.fn->held_()[1]; const Value k_82550 = c.fn->held_()[2];  Value K2_82551 = c[0]; 
return ({ const Value t183443 = ({ const Value t183442 = K2_82551; Value t183441 = get(t183442, NM(1681), SITE(121444)); if (!truthy(t183441)) { t183441 = Value(array()); set(t183442, NM(1681), t183441, SITE(121445)); } t183441; }); ({ const Value t183444[] = {listed({X_82548, q2_82549, k_82550})}; invoke(t183443, NM(2), SITE(121446), t183444, uint32_t(1)); }); });
}
// at15 100096
Value f13618(double e_82647, Value z_82648, Value i_82638, Value x02_82639, Value x12_82640, double n3_82645, Value K_82637) { Globals& G = *now_; 
Value X_82649 = ({ Value t183623 = get(i_82638, NM(78), SITE(121525)); add(t183623, ({ const Value t183622[] = {x02_82639, x12_82640, Value((e_82647 / n3_82645))}; call(G.mix3_257, undefined, t183622, uint32_t(3)); })); });
return listed({({ const Value t183624 = K_82637; ({ const Value t183625[] = {X_82649, z_82648}; invoke(t183624, NM(328), SITE(121526), t183625, uint32_t(2)); }); }), add(({ const Value t183626 = K_82637; ({ const Value t183627[] = {(less(z_82648, Value(52.0), 0) ? ({ const Value t183628 = get(K_82637, NM(157), SITE(121527)); ({ const Value t183629[] = {X_82649}; invoke(t183628, NM(42), SITE(121528), t183629, uint32_t(1)); }); }) : ({ const Value t183630 = get(K_82637, NM(79), SITE(121529)); ({ const Value t183631[] = {X_82649, z_82648}; invoke(t183630, NM(54), SITE(121530), t183631, uint32_t(2)); }); })), z_82648}; invoke(t183626, NM(329), SITE(121531), t183627, uint32_t(2)); }); }), Value(1.0))});
}
// seatorii 101297
Value w13676(const Call& c) { Globals& G = *now_; (void)c;     Value K_83121 = c[0]; Value i_83122 = c[1]; Value T5_83123 = c[2]; 
Value P16_83124 = ({ const Value t184922[] = {K_83121, get(T5_83123, NM(122), SITE(122192)), ({ const Value t184923 = K_83121; ({ const Value t184924[] = {Value(0.0), get(i_83122, NM(146), SITE(122193))}; invoke(t184923, NM(329), SITE(122194), t184924, uint32_t(2)); }); }), get(T5_83123, NM(270), SITE(122195)), get(T5_83123, NM(49), SITE(122196))}; call(G.pen6_3252, undefined, t184922, uint32_t(5)); });
for (Walk t184925(listed({Value((-1.0)), Value(1.0)})); t184925.next();) { Value d_83125 = t184925.now();
(void)({ const Value t184926 = P16_83124; ({ const Value t184927[] = {listed({listed({listed({Value((num(d_83125) * 7.0)), Value(0.0)}), listed({Value((num(d_83125) * 6.1)), Value(6.0)})})}), ({ const Value t184928 = T5_83123; ({ const Value t184929[] = {listed({Value(176.0), Value(60.0), Value(40.0)})}; invoke(t184928, NM(275), SITE(122197), t184929, uint32_t(1)); }); }), Value(Jmax(1.6, (0.7 * num(get(P16_83124, NM(270), SITE(122198))))))}; invoke(t184926, NM(281), SITE(122199), t184927, uint32_t(3)); }); });
}
(void)({ const Value t184930[] = {K_83121, P16_83124, Value(0.0), Value(16.0), G.VERM_3246, made(SHAPE(1976), {null, Value(1.0)})}; call(G.torii_3272, undefined, t184930, uint32_t(6)); });
(void)({ const Value t184931[] = {K_83121, P16_83124, listed({listed({Value((-5.6)), Value(1.2), Value(13.0)}), listed({Value(5.6), Value(1.2), Value(13.0)}), listed({Value(0.0), Value(9.0), Value(3.0)})}), listed({Value(190.0), Value(60.0), Value(40.0)})}; call(G.reflect_3390, undefined, t184931, uint32_t(4)); });
if (less(({ const Value t184932[] = {K_83121}; call(G.eve3_3261, undefined, t184932, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t184933[] = {K_83121, P16_83124, Value((-9.0)), Value(0.0), Value(18.0), Value(17.0), listed({Value(255.0), Value(190.0), Value(110.0)}), Value(0.5)}; call(G.halo4_3266, undefined, t184933, uint32_t(8)); });
}
return undefined;
}
// ama 102702
Value w13819(const Call& c) { Globals& G = *now_; (void)c;     Value K_84065 = c[0]; Value q2_84066 = c[1]; Value T5_84067 = c[2]; 
Value P16_84068 = ({ const Value t187704[] = {K_84065, T5_84067}; call(G.at8_3407, undefined, t187704, uint32_t(2)); }); Value f3_84069 = ({ const Value t187705[] = {K_84065}; call(G.near6_2529, undefined, t187705, uint32_t(1)); });
(void)({ const Value t187706 = T5_84067; ({ const Value t187707[] = {get(T5_84067, NM(7), SITE(123780)), get(T5_84067, NM(8), SITE(123781)), Value(2.0)}; invoke(t187706, NM(346), SITE(123782), t187707, uint32_t(3)); }); });
(void)({ const Value t187708[] = {K_84065, P16_84068, Value(0.0), get(q2_84066, NM(148), SITE(123783))}; call(G.fire3_3393, undefined, t187708, uint32_t(4)); });
for (Walk t187709(listed({listed({Value((-1.3)), Value(1.0)}), listed({Value(1.2), Value((-1.0))}), listed({Value(2.1), Value((-1.0))})})); t187709.next();) { const Value t187710 = listOf(t187709.now()); Value a2_84070 = element(t187710, 0.0); Value d_84071 = element(t187710, 1.0);
(void)({ const Value t187711 = K_84065; ({ const Value t187712[] = {add(get(q2_84066, NM(78), SITE(123784)), a2_84070), get(q2_84066, NM(146), SITE(123785)), ({ Obj* t187713 = object(7); copyInto(t187713, ({ const Value t187714 = K_84065; ({ const Value t187715[] = {Value(double(i32(num(({ Value t187716 = get(q2_84066, NM(148), SITE(123786)); add(t187716, Value((num(a2_84070) * 10.0))); }))) | i32(0.0)))}; invoke(t187714, NM(384), SITE(123787), t187715, uint32_t(1)); }); })); t187713->put(NM(101), TX(8049)); t187713->put(NM(107), TX(8049)); t187713->put(NM(169), TX(8049)); t187713->put(NM(151), TX(1214)); t187713->put(NM(722), TX(1278)); t187713->put(NM(152), d_84071); Value{t187713}; })}; invoke(t187711, NM(164), SITE(123788), t187712, uint32_t(3)); }); });
}
(void)({ const Value t187717 = P16_84068; ({ const Value t187718[] = {Value((-2.6)), Value(0.0), Value(0.7), Value(0.4), ({ const Value t187719[] = {listed({Value(190.0), Value(156.0), Value(110.0)})}; call(f3_84069, undefined, t187719, uint32_t(1)); })}; invoke(t187717, NM(84), SITE(123789), t187718, uint32_t(5)); }); });
(void)({ const Value t187720 = P16_84068; ({ const Value t187721[] = {Value((-3.4)), Value(0.22), Value(0.22), ({ const Value t187722[] = {listed({Value(230.0), Value(120.0), Value(50.0)})}; call(f3_84069, undefined, t187722, uint32_t(1)); })}; invoke(t187720, NM(267), SITE(123790), t187721, uint32_t(4)); }); });
(void)({ const Value t187723[] = {K_84065, P16_84068, Value(0.0), Value(0.8), Value(0.5), Value(2.4), Value(0.6), get(q2_84066, NM(148), SITE(123791)), listed({Value(150.0), Value(146.0), Value(142.0)})}; call(G.steam_3310, undefined, t187723, uint32_t(9)); });
return undefined;
}
// eve4 103396
Value w13883(const Call& c) { (void)c;     Value e_84399 = c[0]; 
return Value(less(get(e_84399, NM(230), SITE(124218)), Value(0.3), 1));
}
// function 104639
Value w13994(const Call& c) { (void)c;   const Value S37_84841 = c.fn->held_()[0]; const Value W9_84842 = c.fn->held_()[1];  Value o_84852 = c[0]; 
return f13990(({ const Value t189314[] = {o_84852}; call(S37_84841, undefined, t189314, uint32_t(1)); }), W9_84842);
}
// E_ 105665
Value w14041(const Call& c) { Globals& G = *now_; (void)c;     Value sc_84993 = c[0]; Value K_84994 = c[1]; 
return ({ const Value t189487 = K_84994; Value t189486 = get(t189487, NM(458), SITE(124906)); if (t189486.none()) { t189486 = (less(get(K_84994, NM(165), SITE(124909)), Value(0.02), 1) ? ({ const Value t189488[] = {({ const Value t189489[] = {sc_84993, K_84994}; call(G.S_2_3575, undefined, t189489, uint32_t(2)); }), ({ const Value t189490[] = {sc_84993, K_84994}; call(G.R__3573, undefined, t189490, uint32_t(2)); }), get(K_84994, NM(165), SITE(124908))}; call(G.mixc6_3554, undefined, t189488, uint32_t(3)); }) : ({ const Value t189491[] = {sc_84993, K_84994}; call(G.S_2_3575, undefined, t189491, uint32_t(2)); })); set(t189487, NM(458), t189486, SITE(124907)); } t189486; });
}
// function 106076
Value w14072(const Call& c) { (void)c;   const Value W9_85220 = c.fn->held_()[0];  Value x_85228 = c[0]; Value o_85229 = c[1]; 
return ({ const Value t189831 = W9_85220; ({ const Value t189832[] = {o_85229}; invoke(t189831, NM(209), SITE(125060), t189832, uint32_t(1)); }); });
}
// stream 106277
Value w14100(const Call& c) { Globals& G = *now_; (void)c;     Value l_85402 = c[0]; 
double s2_85403 = (-12.2); double t_85404 = (-5.8); Value cream_85405 = listed({Value(238.0), Value(224.0), Value(192.0)});
(void)({ const Value t190097[] = {l_85402, Value(s2_85403), Value(27.4), Value(0.0), Value(7.0), Value(3.2), cream_85405}; call(G.onEnd_3596, undefined, t190097, uint32_t(7)); });
(void)({ const Value t190098[] = {l_85402, Value(s2_85403), Value(27.4), Value(0.0), Value(7.0), Value(0.42), listed({Value(125.0), Value(181.0), Value(174.0)}), Value(0.07)}; call(G.onEnd_3596, undefined, t190098, uint32_t(8)); });
(void)({ const Value t190099[] = {l_85402, Value(t_85404), Value(27.4), Value(3.2), Value(8.4), Value(0.9), cream_85405}; call(G.onEnd_3596, undefined, t190099, uint32_t(7)); });
for (Walk t190100(listed({listed({Value(s2_85403), Value(2.45), Value(7.0), listed({Value(217.0), Value(137.0), Value(114.0)})}), listed({Value(s2_85403), Value(2.72), Value(7.0), listed({Value(125.0), Value(181.0), Value(174.0)})}), listed({Value(t_85404), Value(3.4), Value(8.4), listed({Value(217.0), Value(137.0), Value(114.0)})}), listed({Value(t_85404), Value(3.68), Value(8.4), listed({Value(125.0), Value(181.0), Value(174.0)})})})); t190100.next();) { const Value t190101 = listOf(t190100.now()); Value o_85406 = element(t190101, 0.0); Value y_85407 = element(t190101, 1.0); Value w_85408 = element(t190101, 2.0); Value c2_85409 = element(t190101, 3.0);
(void)({ const Value t190102[] = {l_85402, o_85406, Value(27.4), y_85407, w_85408, Value(0.13), c2_85409, Value(0.07)}; call(G.onEnd_3596, undefined, t190102, uint32_t(8)); });
}
return undefined;
}
// function 108709
Value w14283(const Call& c) { Globals& G = *now_; (void)c;   const Value K_86486 = c.fn->held_()[0]; const Value bam_86491 = c.fn->held_()[1];  Value X_86571 = c[0]; Value i_86572 = c[1]; Value h4_86573 = c[2]; 
(void)({ double t192039 = (1.15 + (0.35 * num(call(h4_86573, undefined, nullptr, uint32_t(0))))); f14272(X_86571, 0.2, t192039, (0.1 * (num(({ const Value t192038[] = {Value(1.0)}; call(h4_86573, undefined, t192038, uint32_t(1)); })) - 0.5)), K_86486, bam_86491); });
Value E2_86574 = add(X_86571, Value(2.3));
for (Walk t192040(listed({Value(0.42), Value(0.86)})); t192040.next();) { Value y_86575 = t192040.now();
{
(void)({ const Value t192041 = K_86486; ({ const Value t192042[] = {Value((num(X_86571) - 0.15)), add(y_86575, Value((0.08 * (num(({ const Value t192043[] = {Value(2.0), y_86575}; call(h4_86573, undefined, t192043, uint32_t(2)); })) - 0.5)))), Value(0.15), add(E2_86574, Value(0.12)), add(y_86575, Value((0.1 * (num(({ const Value t192044[] = {Value(3.0), y_86575}; call(h4_86573, undefined, t192044, uint32_t(2)); })) - 0.5)))), Value(0.15), Value(0.07), ({ const Value t192045[] = {bam_86491, Value((0.84 + (0.2 * num(({ const Value t192046[] = {Value(4.0), y_86575}; call(h4_86573, undefined, t192046, uint32_t(2)); })))))}; call(G.dim8_3688, undefined, t192045, uint32_t(2)); })}; invoke(t192041, NM(85), SITE(126216), t192042, uint32_t(8)); }); });
}
}
if (less(({ const Value t192047[] = {Value(5.0)}; call(h4_86573, undefined, t192047, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t192048 = K_86486; ({ const Value t192049[] = {X_86571, Value(0.1), Value(0.13), E2_86574, Value(0.82), Value(0.13), Value(0.05), ({ const Value t192050[] = {bam_86491, Value(0.8)}; call(G.dim8_3688, undefined, t192050, uint32_t(2)); })}; invoke(t192048, NM(85), SITE(126217), t192049, uint32_t(8)); }); });
}
for (Walk t192051(listed({Value(0.42), Value(0.86)})); t192051.next();) { Value y_86576 = t192051.now();
(void)({ const Value t192052 = K_86486; ({ const Value t192053[] = {Value((num(X_86571) - 0.06)), add(X_86571, Value(0.07)), Value((num(y_86576) - 0.04)), add(y_86576, Value(0.13)), Value(0.12), listed({Value(120.0), Value(98.0), Value(66.0)})}; invoke(t192052, NM(372), SITE(126218), t192053, uint32_t(6)); }); });
}
if (less(({ const Value t192054[] = {Value(6.0)}; call(h4_86573, undefined, t192054, uint32_t(1)); }), Value(0.2), 0)) {
(void)({ const Value t192055 = K_86486; ({ const Value t192056[] = {listed({listed({add(X_86571, Value(0.7)), Value(0.28), Value(0.1)}), listed({add(X_86571, Value(1.7)), Value(0.24), Value(0.1)}), listed({add(X_86571, Value(1.66)), Value(0.93), Value(0.1)}), listed({add(X_86571, Value(0.7)), Value(0.95), Value(0.1)})}), ({ Value t192057 = listed({listed({Value(156.0), Value(72.0), Value(56.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(190.0), Value(150.0), Value(66.0)})}); element(t192057, Jmod(num(i_86572), 3.0)); })}; invoke(t192055, NM(804), SITE(126219), t192056, uint32_t(2)); }); });
}
return undefined;
}
// B9 110034
Value w14350(const Call& c) { Globals& G = *now_; (void)c;     Value v_86944 = c[0]; 
return ({ const Value t193444[] = {Value(0.0), ({ const Value t193445[] = {Value(255.0), Value(Jround(num(v_86944)))}; call(G.min10_3715, undefined, t193445, uint32_t(2)); })}; call(G.max10_3716, undefined, t193444, uint32_t(2)); });
}
// o 111425
Value w14509(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value side7_87698 = c.fn->held_()[0]; const Value z_87699 = c.fn->held_()[1];  Value q2_87719 = c[0]; 
return ({ const Value t194743 = self; ({ const Value t194744[] = {side7_87698, q2_87719, z_87699}; invoke(t194743, NM(426), SITE(127792), t194744, uint32_t(3)); }); });
}
// o 111626
Value f14558(Value z0_88006, Value clip2_87995, Value side7_87999, Value k_87988) { 
return Value(function(w14559, "", 1, {clip2_87995, side7_87999, z0_88006, k_87988}, 2));
}
Value w14558(const Call& c) { (void)c; const Value clip2_87995 = c.fn->held_()[0]; const Value side7_87999 = c.fn->held_()[1]; const Value k_87988 = c.fn->held_()[2]; return Value(f14558(c[0], clip2_87995, side7_87999, k_87988)); }
// molten 111739
Value w14599(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_88169 = c[0]; Value h4_88170 = c[1]; Value Q6_88171 = c[2]; Value l_88172 = c[3]; const Value t195320 = c[4]; needObject(t195320); Value z_88173 = get(t195320, NM(146), SITE(128144)); 
const Value t195321 = k_88169; needObject(t195321); Value F7_88174 = get(t195321, NM(317), SITE(128145)); Value pt_88175 = get(t195321, NM(3217), SITE(128146)); Value band7_88176 = get(t195321, NM(694), SITE(128147)); Value o_88177 = Value(function(w14600, "o", 1, {Q6_88171, z_88173, self}, 2)); Value m3_88178 = ({ const Value t195322 = l_88172; ({ const Value t195323[] = {Value(function(w14601, "", 1, {h4_88170}, 2))}; invoke(t195322, NM(53), SITE(128148), t195323, uint32_t(1)); }); });
if (less(lengthOf(m3_88178, SITE(128149)), Value(2.0), 0)) {
return undefined;
}
(void)({ const Value t195324[] = {m3_88178, Value(function(w14602, "", 1, {o_88177}, 2)), Value(0.1), Value(function(w14603, "", 1, {o_88177}, 2)), Value(0.1), listed({Value(255.0), Value(176.0), Value(84.0)}), Value(2.0)}; call(band7_88176, undefined, t195324, uint32_t(7)); });
(void)({ const Value t195325[] = {m3_88178, Value(function(w14604, "", 1, {o_88177}, 2)), Value(0.16), Value(function(w14605, "", 1, {o_88177}, 2)), Value(0.16), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(2.0)}; call(band7_88176, undefined, t195325, uint32_t(7)); });
for (Walk t195326(listed({Value((-3.6)), Value(3.6)})); t195326.next();) { Value e_88185 = t195326.now();
{
(void)({ const Value t195327[] = {m3_88178, Value(function(w14606, "", 1, {o_88177, e_88185}, 2)), Value((-0.3)), Value(function(w14607, "", 1, {o_88177, e_88185}, 2)), Value(0.9), listed({Value(120.0), Value(84.0), Value(60.0)}), get(self, NM(3223), SITE(128150))}; call(band7_88176, undefined, t195327, uint32_t(7)); });
(void)({ const Value t195328[] = {m3_88178, Value(function(w14608, "", 1, {o_88177, e_88185}, 2)), Value(0.9), Value(function(w14609, "", 1, {o_88177, e_88185}, 2)), Value(0.9), listed({Value(96.0), Value(82.0), Value(74.0)}), get(self, NM(3223), SITE(128151))}; call(band7_88176, undefined, t195328, uint32_t(7)); });
}
}
if (truthy(get(self, NM(576), SITE(128152)))) {
{ double i_88190 = 0.0;
for (; ({ double t195330 = (i_88190 + 1.0); less(Value(t195330), lengthOf(m3_88178, SITE(128153)), 0); }); (i_88190 = (i_88190 + 1.0))) {
{
Value f3_88191 = ({ const Value t195331[] = {element(m3_88178, i_88190)}; call(F7_88174, undefined, t195331, uint32_t(1)); }); Value g_88192 = ({ const Value t195332[] = {element(m3_88178, (i_88190 + 1.0))}; call(F7_88174, undefined, t195332, uint32_t(1)); });
(void)({ const Value t195333 = self; ({ const Value t195334[] = {({ const Value t195335[] = {f3_88191, ({ const Value t195336[] = {f3_88191}; call(o_88177, undefined, t195336, uint32_t(1)); }), Value(0.0)}; call(pt_88175, undefined, t195335, uint32_t(3)); }), ({ const Value t195337[] = {g_88192, ({ const Value t195338[] = {g_88192}; call(o_88177, undefined, t195338, uint32_t(1)); }), Value(0.0)}; call(pt_88175, undefined, t195337, uint32_t(3)); }), ({ const Value t195339[] = {g_88192, ({ const Value t195340[] = {g_88192}; call(o_88177, undefined, t195340, uint32_t(1)); }), Value(26.0)}; call(pt_88175, undefined, t195339, uint32_t(3)); }), ({ const Value t195341[] = {f3_88191, ({ const Value t195342[] = {f3_88191}; call(o_88177, undefined, t195342, uint32_t(1)); }), Value(26.0)}; call(pt_88175, undefined, t195341, uint32_t(3)); }), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.42), Value(0.42), Value(0.0), Value(0.0)}; invoke(t195333, NM(987), SITE(128154), t195334, uint32_t(9)); }); });
}
} }
}
return undefined;
}
// lit32 112483
Value w14709(const Call& c) { (void)c;     Value L3_88712 = c[0]; Value r_88713 = c[1]; 
double n3_88714 = 0.0;
for (Walk t196070(L3_88712); t196070.next();) { Value q2_88715 = t196070.now();
if (((((((((!equal(q2_88715, r_88713) && ({ Value t196071 = get(q2_88715, NM(260), SITE(128823)); less(t196071, get(r_88713, NM(260), SITE(128824)), 1); })) && ({ Value t196072 = get(q2_88715, NM(261), SITE(128825)); less(t196072, get(r_88713, NM(261), SITE(128826)), 0); })) && ({ Value t196073 = get(q2_88715, NM(262), SITE(128827)); less(t196073, add(get(r_88713, NM(262), SITE(128828)), Value(0.3)), 1); })) && ({ Value t196074 = get(q2_88715, NM(263), SITE(128829)); less(t196074, get(r_88713, NM(263), SITE(128830)), 0); })) && less(get(q2_88715, NM(4), SITE(128831)), Value(0.5), 1)) && less(get(q2_88715, NM(4), SITE(128832)), Value(3.0), 0)) && less(get(q2_88715, NM(209), SITE(128833)), Value(0.7), 1)) && less(get(q2_88715, NM(209), SITE(128834)), Value(3.0), 0))) {
(n3_88714 = (n3_88714 + 1.0));
}
}
return Value(n3_88714);
}
// wall 113693
Value w14768(const Call& c) { Globals& G = *now_; (void)c;      
return G.wall3_7247;
}
// mix8 113698
Value w14770(const Call& c) { (void)c;     Value a2_88851 = c[0]; Value b_88852 = c[1]; Value t_88853 = c[2]; 
return add(a2_88851, Value(((num(b_88852) - num(a2_88851)) * num(t_88853))));
}
// drop 115827
Value w14862(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t197207(listed({get(self, NM(224), SITE(129658)), get(self, NM(331), SITE(129659)), get(self, NM(788), SITE(129660))})); t197207.next();) { Value m3_89188 = t197207.now();
{
for (Walk t197208(({ const Value t197209 = m3_89188; invoke(t197209, NM(1336), SITE(129661), nullptr, uint32_t(0)); })); t197208.next();) { Value q2_89189 = t197208.now();
(void)({ const Value t197210 = self; ({ const Value t197211[] = {q2_89189}; invoke(t197210, NM(504), SITE(129662), t197211, uint32_t(1)); }); });
}
(void)({ const Value t197212 = m3_89188; invoke(t197212, NM(205), SITE(129663), nullptr, uint32_t(0)); });
}
}
if (truthy(get(self, NM(82), SITE(129664)))) {
{
(void)({ const Value t197213 = self; ({ const Value t197214[] = {get(get(self, NM(82), SITE(129665)), NM(730), SITE(129666))}; invoke(t197213, NM(504), SITE(129667), t197214, uint32_t(1)); }); });
(void)({ const Value t197215 = null; set(self, NM(82), t197215, SITE(129668)); t197215; });
}
}
for (Walk t197216(({ const Value t197217 = get(self, NM(489), SITE(129669)); invoke(t197217, NM(1336), SITE(129670), nullptr, uint32_t(0)); })); t197216.next();) { Value q2_89190 = t197216.now();
{
(void)({ Value t197219; t197219 = ({ const Value t197220 = get(q2_89190, NM(1732), SITE(129671)); if (t197220.none()) goto L197218; invoke(t197220, NM(504), SITE(129672), nullptr, uint32_t(0)); }); L197218: t197219; });
(void)({ const Value t197221 = get(self, NM(344), SITE(129673)); ({ const Value t197222[] = {get(q2_89190, NM(478), SITE(129674))}; invoke(t197221, NM(504), SITE(129675), t197222, uint32_t(1)); }); });
(void)({ const Value t197223 = get(self, NM(344), SITE(129676)); ({ const Value t197224[] = {get(q2_89190, NM(270), SITE(129677))}; invoke(t197223, NM(504), SITE(129678), t197224, uint32_t(1)); }); });
}
}
(void)({ const Value t197225 = get(self, NM(489), SITE(129679)); invoke(t197225, NM(205), SITE(129680), nullptr, uint32_t(0)); });
return undefined;
}
// laid 115967
Value w14884(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_89265 = c[0]; Value side7_89266 = c[1]; Value o_89267 = c[2]; Value z_89268 = c[3]; 
Value w_89269 = get(self, NM(4), SITE(129837)); double u_89270 = (truthy(({ const Value t197421 = ({ const Value t197420 = ({ const Value t197419 = ({ const bool t197418 = !truthy(get(get(w_89269, NM(79), SITE(129840)), NM(777), SITE(129841))); t197418 ? Value(t197418) : get(self, NM(356), SITE(129842)); }); truthy(t197419) ? t197419 : get(w_89269, NM(131), SITE(129843)); }); truthy(t197420) ? t197420 : Value(less(o_89267, Value(500.0), 0)); }); truthy(t197421) ? t197421 : Value(less(o_89267, Value(3000.0), 1)); })) ? 0.0 : ({ double t197417 = ({ Value t197414 = ({ const Value t197412[] = {o_89267, Value(500.0), Value(800.0)}; call(G.ease_259, undefined, t197412, uint32_t(3)); }); (num(t197414) * (1.0 - num(({ const Value t197413[] = {o_89267, Value(2600.0), Value(3000.0)}; call(G.ease_259, undefined, t197413, uint32_t(3)); })))); }); (t197417 * num(({ const Value t197415 = self; ({ const Value t197416[] = {get(p_89265, NM(78), SITE(129838))}; invoke(t197415, NM(3259), SITE(129839), t197416, uint32_t(1)); }); }))); }));
if ((u_89270 <= 0.0)) {
return ({ const Value t197422 = self; ({ const Value t197423[] = {p_89265, side7_89266, o_89267, z_89268}; invoke(t197422, NM(1388), SITE(129844), t197423, uint32_t(4)); }); });
}
double v_89271 = (num(get(p_89265, NM(78), SITE(129845))) / 40.0); double j_89272 = std::floor(v_89271); Value A3_89273 = ({ const Value t197424 = self; ({ const Value t197425[] = {Value(j_89272), side7_89266, o_89267}; invoke(t197424, NM(2147), SITE(129846), t197425, uint32_t(3)); }); }); Value B13_89274 = ((v_89271 == j_89272) ? A3_89273 : ({ const Value t197426 = self; ({ const Value t197427[] = {Value((j_89272 + 1.0)), side7_89266, o_89267}; invoke(t197426, NM(2147), SITE(129847), t197427, uint32_t(3)); }); })); Value h4_89275 = ({ const Value t197428[] = {({ const Value t197429 = self; ({ const Value t197430[] = {Value(j_89272), side7_89266, o_89267}; invoke(t197429, NM(62), SITE(129848), t197430, uint32_t(3)); }); }), ((v_89271 == j_89272) ? Value(0.0) : ({ const Value t197431 = self; ({ const Value t197432[] = {Value((j_89272 + 1.0)), side7_89266, o_89267}; invoke(t197431, NM(62), SITE(129849), t197432, uint32_t(3)); }); })), Value((v_89271 - j_89272))}; call(G.mix3_257, undefined, t197428, uint32_t(3)); }); Value x_89276 = ({ const Value t197433[] = {element(A3_89273, 1.0), element(B13_89274, 1.0), Value((v_89271 - j_89272))}; call(G.mix3_257, undefined, t197433, uint32_t(3)); }); Value y_89277 = ({ const Value t197434[] = {element(A3_89273, 2.0), element(B13_89274, 2.0), Value((v_89271 - j_89272))}; call(G.mix3_257, undefined, t197434, uint32_t(3)); });
Value lo_89278 = h4_89275; Value hi_89279 = h4_89275;
{ double i_89280 = std::ceil(((num(get(p_89265, NM(78), SITE(129850))) - 480.0) / 40.0)); double e_89281 = std::floor((num(add(get(p_89265, NM(78), SITE(129851)), Value(480.0))) / 40.0));
for (; (i_89280 <= e_89281); (i_89280 = (i_89280 + 1.0))) {
{
Value q2_89282 = ({ const Value t197436 = self; ({ const Value t197437[] = {Value(i_89280), side7_89266, o_89267}; invoke(t197436, NM(2147), SITE(129852), t197437, uint32_t(3)); }); }); double d_89283 = ({ double t197441 = G.LAID_3977; (t197441 * ({ double t197440 = ({ double t197438 = (num(element(q2_89282, 1.0)) - num(x_89276)); Jhypot(t197438, (num(element(q2_89282, 2.0)) - num(y_89277))); }); Jmin(t197440, std::fabs(({ double t197439 = (i_89280 * 40.0); (t197439 - num(get(p_89265, NM(78), SITE(129853)))); }))); })); }); Value g_89284 = ({ const Value t197442 = self; ({ const Value t197443[] = {Value(i_89280), side7_89266, o_89267}; invoke(t197442, NM(62), SITE(129854), t197443, uint32_t(3)); }); });
if (({ Value t197444 = add(g_89284, Value(d_89283)); less(t197444, lo_89278, 0); })) {
(void)(lo_89278 = add(g_89284, Value(d_89283)));
}
if (({ double t197445 = (num(g_89284) - d_89283); less(Value(t197445), hi_89279, 1); })) {
(void)(hi_89279 = Value((num(g_89284) - d_89283)));
}
}
} }
return ((u_89270 < 1.0) ? ({ const Value t197446[] = {({ const Value t197447 = self; ({ const Value t197448[] = {p_89265, side7_89266, o_89267, z_89268}; invoke(t197447, NM(1388), SITE(129855), t197448, uint32_t(4)); }); }), Value((num(({ Value t197449 = lo_89278; add(t197449, hi_89279); })) / 2.0)), Value(u_89270)}; call(G.mix3_257, undefined, t197446, uint32_t(3)); }) : Value((num(({ Value t197450 = lo_89278; add(t197450, hi_89279); })) / 2.0)));
}
// both 116314
Value w14922(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value a2_89576 = c.fn->held_()[0]; const Value t_89578 = c.fn->held_()[1]; const Value b_89577 = c.fn->held_()[2];  Value k_89587 = c[0]; 
Value p_89588 = ({ const Value t198045 = self; ({ const Value t198046[] = {element(element(get(get(self, NM(79), SITE(130307)), NM(405), SITE(130308)), a2_89576), k_89587)}; invoke(t198045, NM(581), SITE(130309), t198046, uint32_t(1)); }); }); Value q2_89589 = ((less(t_89578, Value(0.002), 1) && !equal(a2_89576, b_89577)) ? ({ const Value t198047 = self; ({ const Value t198048[] = {element(element(get(get(self, NM(79), SITE(130310)), NM(405), SITE(130311)), b_89577), k_89587)}; invoke(t198047, NM(581), SITE(130312), t198048, uint32_t(1)); }); }) : p_89588);
return (truthy(({ const Value t198051 = p_89588; !truthy(t198051) ? t198051 : q2_89589; })) ? ({ const Value t198049[] = {p_89588, q2_89589, t_89578}; call(G.mixc11_3988, undefined, t198049, uint32_t(3)); }) : ({ const Value t198050 = p_89588; truthy(t198050) ? t198050 : q2_89589; }));
}
// function 116691
Value w14993(const Call& c) { (void)c;   const Value X2_89957 = c.fn->held_()[0]; const Value r_89958 = c.fn->held_()[1];  Value q2_89959 = c[0]; 
return Value((less(X2_89957, Value((num(get(q2_89959, NM(78), SITE(131045))) - num(r_89958))), 1) && less(X2_89957, add(get(q2_89959, NM(76), SITE(131046)), r_89958), 0)));
}
// sow 116773
Value w15013(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_90011 = c[0]; Value S37_90012 = c[1]; 
Value list5_90013 = get(out10_90011, NM(75), SITE(131134));
(void)({ const Value t198885 = self; ({ const Value t198886[] = {out10_90011, S37_90012, made(SHAPE(2077), {({ const Value t198887 = list5_90013; ({ const Value t198888[] = {Value(function(w15014, "", 1, {}, 2))}; invoke(t198887, NM(53), SITE(131135), t198888, uint32_t(1)); }); }), ({ const Value t198889 = list5_90013; ({ const Value t198890[] = {Value(function(w15015, "", 1, {}, 2))}; invoke(t198889, NM(53), SITE(131136), t198890, uint32_t(1)); }); }), ({ const Value t198891 = list5_90013; ({ const Value t198892[] = {Value(function(w15016, "", 1, {}, 2))}; invoke(t198891, NM(53), SITE(131137), t198892, uint32_t(1)); }); }), ({ const Value t198893 = list5_90013; ({ const Value t198894[] = {Value(function(w15017, "", 1, {}, 2))}; invoke(t198893, NM(53), SITE(131138), t198894, uint32_t(1)); }); })})}; invoke(t198885, NM(3209), SITE(131139), t198886, uint32_t(3)); }); });
return undefined;
}
// function 116985
Value w15047(const Call& c) { (void)c;   const Value X_90209 = c.fn->held_()[0];  Value t_90212 = c[0]; 
return Value((less(X_90209, get(t_90212, NM(78), SITE(131435)), 1) && less(X_90209, get(t_90212, NM(76), SITE(131436)), 0)));
}
// function 117174
Value w15092(const Call& c) { (void)c;     Value q2_90440 = c[0]; 
return ({ const Value t199689 = get(q2_90440, NM(1047), SITE(131766)); truthy(t199689) ? t199689 : Value(0.0); });
}
// sg 117251
Value w15106(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value a2_90564 = c.fn->held_()[0]; const Value b_90565 = c.fn->held_()[1]; const Value i_90578 = c.fn->held_()[2]; const Value out10_90555 = c.fn->held_()[3];  Value X_90580 = c[0]; 
if (((less(X_90580, a2_90564, 3) && less(X_90580, b_90565, 0)) && !truthy(({ const Value t200031 = get(self, NM(356), SITE(132069)); !truthy(t200031) ? t200031 : ({ const Value t200029 = get(self, NM(356), SITE(132070)); ({ const Value t200030[] = {X_90580}; invoke(t200029, NM(3292), SITE(132071), t200030, uint32_t(1)); }); }); })))) {
(void)f15102(made(SHAPE(630), {TX(1575), i_90578, X_90580, Value(1.0)}), out10_90555);
}
return undefined;
}
// function 117460
Value w15135(const Call& c) { (void)c;   const Value face5_90716 = c.fn->held_()[0]; const Value st4_90669 = c.fn->held_()[1];  Value K_90720 = c[0]; 
(void)({ const Value t200537 = ({ const Value t200536 = ({ const Value t200535 = ({ Value t200533; t200533 = ({ const Value t200534 = face5_90716; if (t200534.none()) goto L200532; get(t200534, NM(339), SITE(132751)); }); L200532: t200533; }); truthy(t200535) ? t200535 : get(get(get(st4_90669, NM(4), SITE(132752)), NM(79), SITE(132753)), NM(1408), SITE(132754)); }); truthy(t200536) ? t200536 : get(K_90720, NM(1408), SITE(132755)); }); ({ const Value t200538[] = {({ Obj* t200539 = object(2); copyInto(t200539, K_90720); t200539->put(NM(420), Value(true)); Value{t200539}; })}; call(t200537, undefined, t200538, uint32_t(1)); }); });
return undefined;
}
// at15 117657
Value w15147(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double n3_90798 = num(c.fn->held_()[0]); const Value i_90795 = c.fn->held_()[1]; const Value c2_90797 = c.fn->held_()[2]; const Value out10_90796 = c.fn->held_()[3]; const bool wet7_90800 = truthy(c.fn->held_()[4]);  Value e_90805 = c[0]; 
double u_90806 = (num(e_90805) / n3_90798); double X_90807 = ({ Value t200621 = get(i_90795, NM(122), SITE(132898)); (num(t200621) - ({ Value t200620 = get(i_90795, NM(123), SITE(132899)); (num(t200620) * num(({ const Value t200619[] = {get(c2_90797, NM(260), SITE(132900)), get(c2_90797, NM(261), SITE(132901)), Value(u_90806)}; call(G.mix3_257, undefined, t200619, uint32_t(3)); }))); })); }); Value p_90808 = ({ const Value t200622 = self; ({ const Value t200623[] = {Value(X_90807), out10_90796}; invoke(t200622, NM(200), SITE(132902), t200623, uint32_t(2)); }); }); Value edge5_90809 = (less(get(i_90795, NM(123), SITE(132905)), Value(0.0), 0) ? get(p_90808, NM(1700), SITE(132903)) : get(p_90808, NM(1701), SITE(132904))); double lat2_90810 = ({ Value t200625 = get(i_90795, NM(123), SITE(132906)); (num(t200625) * ({ double t200624 = std::fabs(num(get(i_90795, NM(426), SITE(132907)))); Jmax(t200624, num(add(edge5_90809, Value(12.0)))); })); }); Value o_90811 = ({ const Value t200626[] = {p_90808, Value(lat2_90810)}; call(G.bow2_3494, undefined, t200626, uint32_t(2)); }); Value h4_90812 = (wet7_90800 ? Value(1000000000.0) : ({ const Value t200627 = self; ({ const Value t200628[] = {p_90808, get(i_90795, NM(123), SITE(132908)), Value(std::fabs(lat2_90810)), Value(X_90807)}; invoke(t200627, NM(1206), SITE(132909), t200628, uint32_t(4)); }); }));
return made(SHAPE(2106), {({ Value t200629 = get(p_90808, NM(7), SITE(132910)); add(t200629, Value((num(get(p_90808, NM(167), SITE(132911))) * num(o_90811)))); }), ({ Value t200630 = get(p_90808, NM(146), SITE(132912)); add(t200630, Value((num(get(p_90808, NM(153), SITE(132913))) * num(o_90811)))); }), Value(u_90806), Value(Jmax((-40.0), Jmin(0.0, ({ double t200632 = ({ double t200631 = (num(h4_90812) - 0.6); (t200631 - num(get(i_90795, NM(215), SITE(132914)))); }); (t200632 - num(get(c2_90797, NM(262), SITE(132915)))); }))))});
}
// run9 117726
double f15156(double d_90932) { 
return (1.0 + (d_90932 * 1.5));
}
// one9 118060
Value w15202(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  Box* kind3_91242 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value stay_91238 = c.fn->held_()[1]; const Value c2_91232 = c.fn->held_()[2]; const Value W9_91234 = c.fn->held_()[3]; const Value H6_91235 = c.fn->held_()[4]; const Value q2_91231 = c.fn->held_()[5]; const Value F7_91236 = c.fn->held_()[6]; const Value a2_91233 = c.fn->held_()[7]; const double low9_91239 = num(c.fn->held_()[8]); Box* r_91240 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value dry6_91252 = c[0]; 
Value was_91253 = get(kind3_91242->v, NM(1093), SITE(133761));
(void)({ const bool t201449 = true; set(kind3_91242->v, NM(1093), Value(t201449), SITE(133762)); t201449; });
(void)({ const double t201450 = 0.0; set(get(stay_91238, NM(75), SITE(133763)), NM(55), Value(t201450), SITE(133764)); t201450; });
(void)({ const Value t201451 = c2_91232; invoke(t201451, NM(35), SITE(133765), nullptr, uint32_t(0)); });
{ Finally fin_201452([&] {
(void)({ const Value t201453 = c2_91232; invoke(t201453, NM(40), SITE(133766), nullptr, uint32_t(0)); });
(void)({ const Value t201454 = was_91253; set(kind3_91242->v, NM(1093), t201454, SITE(133767)); t201454; });
});
{
(void)({ const Value t201455 = c2_91232; ({ const Value t201456[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t201455, NM(572), SITE(133768), t201456, uint32_t(6)); }); });
if (truthy(dry6_91252)) {
{
(void)({ const Value t201457 = c2_91232; invoke(t201457, NM(186), SITE(133769), nullptr, uint32_t(0)); });
(void)({ const Value t201458 = c2_91232; ({ const Value t201459[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t201458, NM(250), SITE(133770), t201459, uint32_t(4)); }); });
(void)({ const Value t201460 = c2_91232; invoke(t201460, NM(322), SITE(133771), nullptr, uint32_t(0)); });
}
}
(void)(r_91240->v = ({ Value t201466 = made(SHAPE(1991), {Value(0.0), Value(0.0), W9_91234, H6_91235}); Value t201467 = get(self, NM(4), SITE(133772)); f2083(c2_91232, t201466, t201467, ({ Obj* t201461 = object(14); copyInto(t201461, get(q2_91231, NM(159), SITE(133773))); t201461->put(NM(161), ({ const Value t201462 = self; const Value t201464 = get(t201462, NM(2079), SITE(133774)); const Value t201465 = add(t201464, Value(0.2)); set(t201462, NM(2079), t201465, SITE(133775)); t201465; })); t201461->put(NM(1379), null); t201461->put(NM(54), Value(0.5)); t201461->put(NM(182), Value((num(F7_91236) / 30.0))); t201461->put(NM(1380), Value(1.0)); t201461->put(NM(224), Value(0.0)); t201461->put(NM(130), Value(0.0)); t201461->put(NM(710), Value(0.0)); t201461->put(NM(353), a2_91233); t201461->put(NM(327), TX(1614)); t201461->put(NM(484), Value(low9_91239)); t201461->put(NM(15), Value(true)); t201461->put(NM(1061), stay_91238); Value{t201461}; })); }));
}
}
return undefined;
}
// back 120981
Value w15376(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91865 = c[0]; 
(void)({ const Value t203364 = P16_91865; ({ const Value t203365[] = {({ const Value t203366[] = {Value((-73.0)), Value(176.0), Value(73.0), Value(180.0)}; call(G.bx2_4044, undefined, t203366, uint32_t(4)); }), TX(260), Value(0.35)}; invoke(t203364, NM(208), SITE(134759), t203365, uint32_t(3)); }); });
(void)({ const Value t203367[] = {P16_91865, ({ const Value t203368[] = {Value(119.0), Value(58.0), Value(164.0), Value(54.0), Value(6.0)}; call(G.pan2_4046, undefined, t203368, uint32_t(5)); }), Value(119.0), Value(164.0), Value(1.6)}; call(G.one6_4087, undefined, t203367, uint32_t(5)); });
(void)({ const Value t203369 = P16_91865; ({ const Value t203370[] = {({ const Value t203371[] = {Value(148.0), Value(55.4), Value(164.0), Value(54.0), Value(5.0)}; call(G.pan2_4046, undefined, t203371, uint32_t(5)); }), listed({Value(196.0), Value(190.0), Value(170.0)}), Value(0.3)}; invoke(t203369, NM(208), SITE(134760), t203370, uint32_t(3)); }); });
(void)({ const Value t203372[] = {P16_91865, ({ const Value t203373[] = {Value((-34.0)), Value(186.0), Value(34.0), Value(197.0), Value(4.0)}; call(G.bx2_4044, undefined, t203373, uint32_t(5)); }), Value(186.0), Value(197.0), Value(1.0)}; call(G.one6_4087, undefined, t203372, uint32_t(5)); });
(void)({ const Value t203374[] = {P16_91865, ({ const Value t203375[] = {Value((-34.0)), Value(213.0), Value(34.0), Value(230.0), Value(4.0)}; call(G.bx2_4044, undefined, t203375, uint32_t(5)); }), Value(213.0), Value(230.0), Value(1.4)}; call(G.one6_4087, undefined, t203374, uint32_t(5)); });
(void)({ const Value t203376 = P16_91865; ({ const Value t203377[] = {({ const Value t203378[] = {Value((-64.0)), Value(47.0), Value(64.0), Value(172.0), Value(5.0)}; call(G.bx2_4044, undefined, t203378, uint32_t(5)); }), Value(0.6), TX(2593), Value(0.6)}; invoke(t203376, NM(210), SITE(134761), t203377, uint32_t(4)); }); });
(void)({ const Value t203379 = P16_91865; ({ const Value t203380[] = {({ const Value t203381[] = {Value((-8.0)), Value(96.0), Value(8.0), Value(99.4), Value(1.0)}; call(G.bx2_4044, undefined, t203381, uint32_t(5)); }), TX(2598)}; invoke(t203379, NM(208), SITE(134762), t203380, uint32_t(2)); }); });
(void)({ const Value t203382[] = {P16_91865, listed({listed({Value(60.0), Value(60.0)}), listed({Value(71.5), Value(60.0)}), listed({Value(71.5), Value(86.0)}), listed({Value(60.0), Value(86.0)})}), TX(9111), Value(true), Value(1.4)}; call(G.lam_7275, undefined, t203382, uint32_t(5)); });
(void)({ const Value t203383[] = {P16_91865, Value(34.0), Value(47.0), TX(2620), Value(73.0), Value(64.0)}; call(G.bump2_7278, undefined, t203383, uint32_t(6)); });
(void)({ const Value t203384 = P16_91865; ({ const Value t203385[] = {Value(0.0), Value(74.0), Value(33.0), Value(16.5)}; invoke(t203384, NM(635), SITE(134763), t203385, uint32_t(4)); }); });
(void)({ const Value t203386 = P16_91865; ({ const Value t203387[] = {({ const Value t203388[] = {Value((-15.8)), Value(66.4), Value(15.8), Value(81.6), Value(1.0)}; call(G.bx2_4044, undefined, t203388, uint32_t(5)); }), G.KEI_4063}; invoke(t203386, NM(208), SITE(134764), t203387, uint32_t(2)); }); });
(void)({ const Value t203389 = P16_91865; ({ const Value t203390[] = {TX(379), ({ const Value t203391[] = {Value((-8.0)), Value(237.0), Value(8.0), Value(239.4), Value(1.0)}; call(G.bx2_4044, undefined, t203391, uint32_t(5)); })}; invoke(t203389, NM(292), SITE(134765), t203390, uint32_t(2)); }); });
return undefined;
}
// nose 123323
Value w15553(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92272 = c[0]; 
(void)({ const Value t205885 = P16_92272; ({ const Value t205886[] = {({ const Value t205887[] = {Value((-119.0)), Value(175.0), Value(119.0), Value(182.0), Value(2.0)}; call(G.bx2_4044, undefined, t205887, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t205885, NM(208), SITE(135511), t205886, uint32_t(2)); }); });
(void)({ const Value t205888 = P16_92272; ({ const Value t205889[] = {({ const Value t205890[] = {listed({Value((-3.0)), Value(50.0)}), listed({Value(3.0), Value(50.0)}), listed({Value(2.0), Value(178.0)}), listed({Value((-2.0)), Value(178.0)})}; call(G.pp_4043, undefined, t205890, uint32_t(4)); }), TX(307), Value(0.9)}; invoke(t205888, NM(208), SITE(135512), t205889, uint32_t(3)); }); });
(void)({ const Value t205891 = P16_92272; ({ const Value t205892[] = {({ const Value t205893[] = {listed({Value(2.0), Value(52.0)}), listed({Value(60.0), Value(84.0)}), listed({Value(116.0), Value(140.0)}), listed({Value(118.0), Value(174.0)}), listed({Value(2.0), Value(176.0)})}; call(G.pp_4043, undefined, t205893, uint32_t(5)); }), Value(52.0), Value(176.0), listed({listed({Value(0.0), TX(260), Value(0.3)}), listed({Value(0.6), TX(260), Value(0.06)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t205891, NM(1871), SITE(135513), t205892, uint32_t(4)); }); });
(void)({ const Value t205894 = P16_92272; ({ const Value t205895[] = {({ const Value t205896[] = {Value((-5.0)), Value(38.0), Value(5.0), Value(128.0), Value(2.0)}; call(G.bx2_4044, undefined, t205896, uint32_t(5)); }), TX(2636)}; invoke(t205894, NM(208), SITE(135514), t205895, uint32_t(2)); }); });
(void)({ const Value t205897 = P16_92272; ({ const Value t205898[] = {({ const Value t205899[] = {Value((-8.0)), Value(118.0), Value(8.0), Value(130.0), Value(3.0)}; call(G.bx2_4044, undefined, t205899, uint32_t(5)); }), TX(2598)}; invoke(t205897, NM(208), SITE(135515), t205898, uint32_t(2)); }); });
(void)({ const Value t205900 = P16_92272; ({ const Value t205901[] = {TX(9254), Value(2.2), TX(2636), Value(1.0)}; invoke(t205900, NM(210), SITE(135516), t205901, uint32_t(4)); }); });
(void)({ const Value t205902 = P16_92272; ({ const Value t205903[] = {({ const Value t205904[] = {Value(100.0), Value(82.0), Value(108.0), Value(85.0), Value(1.0)}; call(G.bx2_4044, undefined, t205904, uint32_t(5)); }), TX(382)}; invoke(t205902, NM(135), SITE(135517), t205903, uint32_t(2)); }); });
(void)({ const Value t205905[] = {P16_92272, Value(46.0), Value(40.0)}; call(G.drawbar_4140, undefined, t205905, uint32_t(3)); });
return undefined;
}
// rear 126669
Value w15730(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93041 = c[0]; 
Value B13_93042 = ({ const Value t211435[] = {G.S42_4192, TX(10150)}; call(G.hull4_4177, undefined, t211435, uint32_t(2)); });
(void)({ const Value t211436 = P16_93041; ({ const Value t211437[] = {Value(81.6), Value(37.6), Value(31.5)}; invoke(t211436, NM(723), SITE(137454), t211437, uint32_t(3)); }); });
(void)({ const Value t211438 = P16_93041; ({ const Value t211439[] = {({ const Value t211440[] = {TX(10151)}; call(G.m_4176, undefined, t211440, uint32_t(1)); }), TX(260)}; invoke(t211438, NM(208), SITE(137455), t211439, uint32_t(2)); }); });
(void)({ const Value t211441 = P16_93041; ({ const Value t211442[] = {B13_93042}; invoke(t211441, NM(208), SITE(137456), t211442, uint32_t(1)); }); });
(void)({ const Value t211443[] = {P16_93041, B13_93042, Value(197.0), Value(127.6), Value(30.0), Value(66.0)}; call(G.round12_4180, undefined, t211443, uint32_t(6)); });
(void)({ const Value t211444 = P16_93041; ({ const Value t211445[] = {({ const Value t211446[] = {TX(10152)}; call(G.s_4175, undefined, t211446, uint32_t(1)); }), Value(97.0), Value(124.0), listed({listed({Value(0.0), TX(307), Value(0.02)}), listed({Value(0.6), TX(307), Value(0.22)}), listed({Value(1.0), TX(307), Value(0.42)})})}; invoke(t211444, NM(1871), SITE(137457), t211445, uint32_t(4)); }); });
Value G17_93043 = ({ const Value t211447[] = {TX(10153)}; call(G.m_4176, undefined, t211447, uint32_t(1)); });
(void)({ const Value t211448 = P16_93041; ({ const Value t211449[] = {G17_93043, TX(260)}; invoke(t211448, NM(208), SITE(137458), t211449, uint32_t(2)); }); });
(void)({ const Value t211450 = P16_93041; ({ const Value t211451[] = {({ const Value t211452[] = {TX(10154)}; call(G.m_4176, undefined, t211452, uint32_t(1)); }), Value(99.0), Value(123.0), listed({listed({Value(0.0), TX(366)}), listed({Value(1.0), listed({Value(60.0), Value(74.0), Value(82.0)})})})}; invoke(t211450, NM(271), SITE(137459), t211451, uint32_t(4)); }); });
(void)({ const Value t211453 = P16_93041; ({ const Value t211454[] = {TX(379), ({ const Value t211455[] = {TX(10155)}; call(G.m_4176, undefined, t211455, uint32_t(1)); }), TX(9022)}; invoke(t211453, NM(292), SITE(137460), t211454, uint32_t(3)); }); });
(void)({ const Value t211456 = P16_93041; ({ const Value t211457[] = {({ const Value t211458[] = {TX(10156)}; call(G.s_4175, undefined, t211458, uint32_t(1)); }), Value(68.0), Value(97.0), listed({listed({Value(0.0), TX(307), Value(0.0)}), listed({Value(0.6), TX(307), Value(0.18)}), listed({Value(1.0), TX(307), Value(0.4)})})}; invoke(t211456, NM(1871), SITE(137461), t211457, uint32_t(4)); }); });
Value H6_93044 = ({ const Value t211459[] = {TX(10157)}; call(G.s_4175, undefined, t211459, uint32_t(1)); });
(void)({ const Value t211460 = P16_93041; ({ const Value t211461[] = {H6_93044}; invoke(t211460, NM(135), SITE(137462), t211461, uint32_t(1)); }); });
(void)({ const Value t211462 = P16_93041; ({ const Value t211463[] = {H6_93044, Value(73.0), Value(92.0), listed({listed({Value(0.0), TX(373), Value(0.1)}), listed({Value(0.4), TX(373), Value(0.5)}), listed({Value(1.0), TX(1867), Value(0.95)})})}; invoke(t211462, NM(1871), SITE(137463), t211463, uint32_t(4)); }); });
(void)({ const Value t211464 = P16_93041; ({ const Value t211465[] = {H6_93044, Value(0.35), TX(2593), Value(0.4)}; invoke(t211464, NM(574), SITE(137464), t211465, uint32_t(4)); }); });
Value L3_93045 = ({ const Value t211466[] = {TX(10158)}; call(G.m_4176, undefined, t211466, uint32_t(1)); });
(void)({ const Value t211467 = P16_93041; ({ const Value t211468[] = {L3_93045}; invoke(t211467, NM(208), SITE(137465), t211468, uint32_t(1)); }); });
(void)({ const Value t211469 = P16_93041; ({ const Value t211470[] = {L3_93045, Value(84.0), Value(98.8), listed({listed({Value(0.0), TX(1867), Value(0.85)}), listed({Value(0.45), TX(373), Value(0.55)}), listed({Value(0.72), TX(373), Value(0.05)}), listed({Value(1.0), TX(307), Value(0.5)})})}; invoke(t211469, NM(271), SITE(137466), t211470, uint32_t(4)); }); });
(void)({ const Value t211471 = P16_93041; ({ const Value t211472[] = {({ const Value t211473[] = {TX(10159)}; call(G.s_4175, undefined, t211473, uint32_t(1)); }), Value(0.35), TX(2593), Value(0.5)}; invoke(t211471, NM(210), SITE(137467), t211472, uint32_t(4)); }); });
(void)({ const Value t211474 = P16_93041; ({ const Value t211475[] = {TX(10160), Value(0.4), TX(2593), Value(0.8)}; invoke(t211474, NM(574), SITE(137468), t211475, uint32_t(4)); }); });
(void)({ const Value t211476 = P16_93041; ({ const Value t211477[] = {({ const Value t211478[] = {TX(10161)}; call(G.s_4175, undefined, t211478, uint32_t(1)); }), Value(0.5), TX(2593), Value(0.8)}; invoke(t211476, NM(210), SITE(137469), t211477, uint32_t(4)); }); });
for (Walk t211479(listed({listed({Value(73.6), Value(80.6), TX(1954)}), listed({Value(58.4), Value(81.8), TX(2612)})})); t211479.next();) { const Value t211480 = listOf(t211479.now()); Value x_93052 = element(t211480, 0.0); Value y_93053 = element(t211480, 1.0); Value k_93054 = element(t211480, 2.0);
{
(void)({ const Value t211481 = P16_93041; ({ const Value t211482[] = {({ const Value t211483[] = {x_93052, y_93053, Value(7.0)}; call(G.ring4_4178, undefined, t211483, uint32_t(3)); }), TX(260)}; invoke(t211481, NM(135), SITE(137470), t211482, uint32_t(2)); }); });
(void)({ const Value t211484 = P16_93041; ({ const Value t211485[] = {TX(47), ({ const Value t211486[] = {x_93052, y_93053, Value(6.3)}; call(G.ring4_4178, undefined, t211486, uint32_t(3)); }), listed({Value(112.0), Value(18.0), Value(20.0)})}; invoke(t211484, NM(292), SITE(137471), t211485, uint32_t(3)); }); });
(void)({ const Value t211487 = P16_93041; ({ const Value t211488[] = {({ const Value t211489[] = {x_93052, y_93053, Value(3.7)}; call(G.ring4_4178, undefined, t211489, uint32_t(3)); }), listed({Value(24.0), Value(27.0), Value(30.0)})}; invoke(t211487, NM(135), SITE(137472), t211488, uint32_t(2)); }); });
(void)({ const Value t211490 = P16_93041; ({ const Value t211491[] = {k_93054, ({ const Value t211492[] = {x_93052, y_93053, Value(2.6)}; call(G.ring4_4178, undefined, t211492, uint32_t(3)); }), listed({Value(98.0), Value(106.0), Value(112.0)})}; invoke(t211490, NM(292), SITE(137473), t211491, uint32_t(3)); }); });
(void)({ const Value t211493 = P16_93041; ({ const Value t211494[] = {({ const Value t211495[] = {x_93052, y_93053, Value(3.5)}; call(G.ring4_4178, undefined, t211495, uint32_t(3)); }), Value((num(y_93053) - 3.5)), add(y_93053, Value(3.5)), listed({listed({Value(0.0), TX(281), Value(0.02)}), listed({Value(1.0), TX(281), Value(0.16)})})}; invoke(t211493, NM(1871), SITE(137474), t211494, uint32_t(4)); }); });
(void)({ const Value t211496 = P16_93041; ({ const Value t211497[] = {({ const Value t211498[] = {x_93052, y_93053, Value(2.6)}; call(G.ring4_4178, undefined, t211498, uint32_t(3)); }), Value(0.35), listed({Value(128.0), Value(136.0), Value(141.0)}), Value(0.8)}; invoke(t211496, NM(574), SITE(137475), t211497, uint32_t(4)); }); });
}
}
(void)({ const Value t211499 = P16_93041; ({ const Value t211500[] = {({ const Value t211501[] = {TX(10162)}; call(G.m_4176, undefined, t211501, uint32_t(1)); }), Value(73.0), Value(88.6), listed({listed({Value(0.0), TX(307), Value(0.16)}), listed({Value(0.45), TX(373), Value(0.02)}), listed({Value(1.0), TX(1867), Value(0.5)})})}; invoke(t211499, NM(271), SITE(137476), t211500, uint32_t(4)); }); });
Value U2_93046 = ({ const Value t211502[] = {TX(10163)}; call(G.m_4176, undefined, t211502, uint32_t(1)); });
(void)({ const Value t211503 = P16_93041; ({ const Value t211504[] = {U2_93046, Value(45.0), Value(73.2), listed({listed({Value(0.0), TX(373), Value(0.35)}), listed({Value(0.55), TX(373), Value(0.16)}), listed({Value(0.86), TX(373), Value(0.02)}), listed({Value(1.0), TX(307), Value(0.34)})})}; invoke(t211503, NM(271), SITE(137477), t211504, uint32_t(4)); }); });
(void)({ const Value t211505 = P16_93041; ({ const Value t211506[] = {({ const Value t211507[] = {TX(10164)}; call(G.s_4175, undefined, t211507, uint32_t(1)); }), Value(0.35), TX(2593), Value(0.4)}; invoke(t211505, NM(574), SITE(137478), t211506, uint32_t(4)); }); });
(void)({ const Value t211508 = P16_93041; ({ const Value t211509[] = {({ const Value t211510[] = {TX(10165)}; call(G.s_4175, undefined, t211510, uint32_t(1)); }), Value(0.45), TX(2593), Value(0.75)}; invoke(t211508, NM(574), SITE(137479), t211509, uint32_t(4)); }); });
Value K_93047 = ({ const Value t211511[] = {TX(10166)}; call(G.s_4175, undefined, t211511, uint32_t(1)); });
(void)({ const Value t211512 = P16_93041; ({ const Value t211513[] = {K_93047, Value(53.0), Value(71.0), listed({listed({Value(0.0), TX(373), Value(0.1)}), listed({Value(0.7), TX(373), Value(0.34)}), listed({Value(1.0), TX(1867), Value(0.7)})})}; invoke(t211512, NM(1871), SITE(137480), t211513, uint32_t(4)); }); });
(void)({ const Value t211514 = P16_93041; ({ const Value t211515[] = {({ const Value t211516[] = {TX(10167)}; call(G.s_4175, undefined, t211516, uint32_t(1)); }), Value(0.3), TX(2593), Value(0.4)}; invoke(t211514, NM(210), SITE(137481), t211515, uint32_t(4)); }); });
(void)({ const Value t211517 = P16_93041; ({ const Value t211518[] = {({ const Value t211519[] = {TX(10168)}; call(G.s_4175, undefined, t211519, uint32_t(1)); }), Value(0.3), TX(2593), Value(0.3)}; invoke(t211517, NM(574), SITE(137482), t211518, uint32_t(4)); }); });
(void)({ const Value t211520 = P16_93041; ({ const Value t211521[] = {({ const Value t211522[] = {Value(13.0), Value(70.0), Value(2.4), Value(0.8), Value(0.2)}; call(G.box5_4179, undefined, t211522, uint32_t(5)); }), TX(1698), Value(0.7)}; invoke(t211520, NM(135), SITE(137483), t211521, uint32_t(3)); }); });
(void)({ const Value t211523 = P16_93041; ({ const Value t211524[] = {({ const Value t211525[] = {Value(0.0), Value(70.0), Value(1.6)}; call(G.ring4_4178, undefined, t211525, uint32_t(3)); }), TX(260)}; invoke(t211523, NM(208), SITE(137484), t211524, uint32_t(2)); }); });
(void)({ const Value t211526 = P16_93041; ({ const Value t211527[] = {Value(0.0), Value(61.6), Value(52.0), Value(11.0)}; invoke(t211526, NM(635), SITE(137485), t211527, uint32_t(4)); }); });
for (Walk t211528(listed({Value(43.0), Value(70.0)})); t211528.next();) { Value x_93055 = t211528.now();
(void)({ const Value t211529 = P16_93041; ({ const Value t211530[] = {({ const Value t211531[] = {x_93055, Value((less(x_93055, Value(50.0), 0) ? 60.0 : 57.6)), Value(0.9)}; call(G.ring4_4178, undefined, t211531, uint32_t(3)); }), Value(0.25), TX(2593), Value(0.7)}; invoke(t211529, NM(574), SITE(137486), t211530, uint32_t(4)); }); });
}
(void)({ const Value t211532 = P16_93041; ({ const Value t211533[] = {({ const Value t211534[] = {TX(10169)}; call(G.m_4176, undefined, t211534, uint32_t(1)); }), TX(260)}; invoke(t211532, NM(208), SITE(137487), t211533, uint32_t(2)); }); });
Value D10_93048 = ({ const Value t211535[] = {TX(10170)}; call(G.m_4176, undefined, t211535, uint32_t(1)); });
(void)({ const Value t211536 = P16_93041; ({ const Value t211537[] = {D10_93048, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t211536, NM(208), SITE(137488), t211537, uint32_t(2)); }); });
(void)({ const Value t211538 = P16_93041; ({ const Value t211539[] = {D10_93048, Value(20.0), Value(44.0), listed({listed({Value(0.0), TX(260), Value(0.7)}), listed({Value(0.8), TX(260), Value(0.25)}), listed({Value(1.0), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.45)})})}; invoke(t211538, NM(271), SITE(137489), t211539, uint32_t(4)); }); });
Value J4_93049 = ({ const Value t211540[] = {TX(10171)}; call(G.m_4176, undefined, t211540, uint32_t(1)); });
(void)({ const Value t211541 = P16_93041; ({ const Value t211542[] = {J4_93049}; invoke(t211541, NM(208), SITE(137490), t211542, uint32_t(1)); }); });
(void)({ const Value t211543 = P16_93041; ({ const Value t211544[] = {J4_93049, Value(33.0), Value(43.6), listed({listed({Value(0.0), TX(1867), Value(0.8)}), listed({Value(0.7), TX(373), Value(0.5)}), listed({Value(1.0), TX(307), Value(0.15)})})}; invoke(t211543, NM(271), SITE(137491), t211544, uint32_t(4)); }); });
(void)({ const Value t211545 = P16_93041; ({ const Value t211546[] = {J4_93049, Value(0.3), TX(2593), Value(0.6)}; invoke(t211545, NM(210), SITE(137492), t211546, uint32_t(4)); }); });
(void)({ const Value t211547 = P16_93041; ({ const Value t211548[] = {({ const Value t211549[] = {TX(10172)}; call(G.s_4175, undefined, t211549, uint32_t(1)); })}; invoke(t211547, NM(135), SITE(137493), t211548, uint32_t(1)); }); });
(void)({ const Value t211550 = P16_93041; ({ const Value t211551[] = {({ const Value t211552[] = {TX(10172)}; call(G.s_4175, undefined, t211552, uint32_t(1)); }), Value(21.0), Value(41.0), listed({listed({Value(0.0), TX(1867), Value(0.8)}), listed({Value(1.0), TX(373), Value(0.35)})})}; invoke(t211550, NM(1871), SITE(137494), t211551, uint32_t(4)); }); });
(void)({ const Value t211553 = P16_93041; ({ const Value t211554[] = {({ const Value t211555[] = {TX(10172)}; call(G.s_4175, undefined, t211555, uint32_t(1)); }), Value(0.25), TX(2593), Value(0.6)}; invoke(t211553, NM(574), SITE(137495), t211554, uint32_t(4)); }); });
(void)({ const Value t211556 = P16_93041; ({ const Value t211557[] = {({ const Value t211558[] = {TX(10173)}; call(G.s_4175, undefined, t211558, uint32_t(1)); }), listed({Value(58.0), Value(63.0), Value(67.0)})}; invoke(t211556, NM(135), SITE(137496), t211557, uint32_t(2)); }); });
Value E2_93050 = ({ const Value t211559[] = {TX(10174)}; call(G.s_4175, undefined, t211559, uint32_t(1)); });
(void)({ const Value t211560 = P16_93041; ({ const Value t211561[] = {E2_93050, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t211560, NM(135), SITE(137497), t211561, uint32_t(2)); }); });
(void)({ const Value t211562 = P16_93041; ({ const Value t211563[] = {E2_93050, Value(21.0), Value(51.0), listed({listed({Value(0.0), TX(260), Value(0.7)}), listed({Value(0.4), TX(260), Value(0.1)}), listed({Value(0.86), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.06)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.3)})})}; invoke(t211562, NM(1871), SITE(137498), t211563, uint32_t(4)); }); });
(void)({ const Value t211564 = P16_93041; ({ const Value t211565[] = {E2_93050, Value(0.4), TX(260), Value(0.7)}; invoke(t211564, NM(574), SITE(137499), t211565, uint32_t(4)); }); });
(void)({ const Value t211566 = P16_93041; ({ const Value t211567[] = {({ const Value t211568[] = {TX(10175)}; call(G.s_4175, undefined, t211568, uint32_t(1)); }), listed({Value(142.0), Value(24.0), Value(26.0)})}; invoke(t211566, NM(135), SITE(137500), t211567, uint32_t(2)); }); });
Value O2_93051 = ({ const Value t211569[] = {TX(10176)}; call(G.s_4175, undefined, t211569, uint32_t(1)); });
(void)({ const Value t211570 = P16_93041; ({ const Value t211571[] = {O2_93051, TX(260)}; invoke(t211570, NM(135), SITE(137501), t211571, uint32_t(2)); }); });
{ double y_93056 = 29.2; double q2_93057 = 0.0;
for (; (y_93056 < 41.6); (void)(y_93056 = (y_93056 + 0.95)), (q2_93057 = (q2_93057 + 1.0))) {
{ double x_93058 = (54.6 + (Jmod(q2_93057, 2.0) * 0.6));
for (; (x_93058 < 80.0); (void)(x_93058 = (x_93058 + 1.2))) {
if ((({ double t211574 = x_93058; (t211574 > (54.0 + (Jmax(0.0, (35.0 - y_93056)) * 0.85))); }) && ({ double t211575 = x_93058; (t211575 < (79.6 - (Jmax(0.0, (34.0 - y_93056)) * 1.1))); }))) {
(void)({ const Value t211576 = P16_93041; ({ const Value t211577[] = {({ const Value t211578[] = {Value(x_93058), Value(y_93056), Value(0.3)}; call(G.ring4_4178, undefined, t211578, uint32_t(3)); }), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.8)}; invoke(t211576, NM(135), SITE(137502), t211577, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t211579 = P16_93041; ({ const Value t211580[] = {O2_93051, Value(0.35), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.6)}; invoke(t211579, NM(574), SITE(137503), t211580, uint32_t(4)); }); });
for (Walk t211581(listed({Value(73.8), Value(61.8)})); t211581.next();) { Value x_93059 = t211581.now();
{
(void)({ const Value t211582 = P16_93041; ({ const Value t211583[] = {x_93059, Value(35.4), Value(5.3)}; invoke(t211582, NM(901), SITE(137504), t211583, uint32_t(3)); }); });
(void)({ const Value t211584 = P16_93041; ({ const Value t211585[] = {({ const Value t211586[] = {x_93059, Value(35.4), Value(5.0)}; call(G.ring4_4178, undefined, t211586, uint32_t(3)); }), Value(0.4), TX(380), Value(0.9)}; invoke(t211584, NM(574), SITE(137505), t211585, uint32_t(4)); }); });
(void)({ const Value t211587 = P16_93041; ({ const Value t211588[] = {({ const Value t211589[] = {x_93059, Value(35.4), Value(4.2)}; call(G.ring4_4178, undefined, t211589, uint32_t(3)); }), Value(31.0), Value(39.6), listed({listed({Value(0.0), listed({Value(92.0), Value(90.0), Value(86.0)}), Value(0.7)}), listed({Value(0.5), TX(260), Value(0.2)}), listed({Value(1.0), TX(260), Value(0.0)})})}; invoke(t211587, NM(1871), SITE(137506), t211588, uint32_t(4)); }); });
}
}
(void)({ const Value t211590 = P16_93041; ({ const Value t211591[] = {({ const Value t211592[] = {TX(10177)}; call(G.s_4175, undefined, t211592, uint32_t(1)); }), Value(0.35), TX(2593), Value(0.4)}; invoke(t211590, NM(574), SITE(137507), t211591, uint32_t(4)); }); });
return undefined;
}
// rear 130043
Value w15886(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93868 = c[0]; 
Value D10_93869 = ({ const Value t217920[] = {G.B24_4269}; call(G.sym_4251, undefined, t217920, uint32_t(1)); });
(void)({ const Value t217921 = P16_93868; ({ const Value t217922[] = {Value(74.0), Value(32.4), Value(18.8)}; invoke(t217921, NM(723), SITE(139692), t217922, uint32_t(3)); }); });
(void)({ const Value t217923[] = {P16_93868, Value(124.0), Value(14.0), Value(35.0)}; call(G.under9_4257, undefined, t217923, uint32_t(4)); });
(void)({ const Value t217924 = P16_93868; ({ const Value t217925[] = {({ const Value t217926[] = {Value(38.0), Value(29.0), Value(7.0), Value(6.0), Value(1.0)}; call(G.box7_4254, undefined, t217926, uint32_t(5)); }), TX(260)}; invoke(t217924, NM(135), SITE(139693), t217925, uint32_t(2)); }); });
(void)({ const Value t217927 = P16_93868; ({ const Value t217928[] = {({ const Value t217929[] = {Value(38.0), Value(28.6), Value(3.4)}; call(G.ell_4253, undefined, t217929, uint32_t(3)); }), TX(380)}; invoke(t217927, NM(135), SITE(139694), t217928, uint32_t(2)); }); });
(void)({ const Value t217930 = P16_93868; ({ const Value t217931[] = {({ const Value t217932[] = {Value(38.0), Value(28.6), Value(2.6)}; call(G.ell_4253, undefined, t217932, uint32_t(3)); }), TX(260)}; invoke(t217930, NM(135), SITE(139695), t217931, uint32_t(2)); }); });
(void)({ const Value t217933 = P16_93868; ({ const Value t217934[] = {({ const Value t217935[] = {Value(38.0), Value(28.6), Value(3.4)}; call(G.ell_4253, undefined, t217935, uint32_t(3)); }), Value(0.3), TX(2593), Value(0.7)}; invoke(t217933, NM(574), SITE(139696), t217934, uint32_t(4)); }); });
(void)({ const Value t217936 = P16_93868; ({ const Value t217937[] = {D10_93869}; invoke(t217936, NM(208), SITE(139697), t217937, uint32_t(1)); }); });
(void)({ const Value t217938[] = {P16_93868, D10_93869, Value(90.0), Value(33.0), Value(131.4)}; call(G.round13_4255, undefined, t217938, uint32_t(5)); });
Value W9_93870 = TX(11390);
(void)({ const Value t217939[] = {P16_93868, W9_93870, TX(11391), Value(102.0), Value(126.0)}; call(G.pane7_4258, undefined, t217939, uint32_t(5)); });
(void)({ const Value t217940 = P16_93868; ({ const Value t217941[] = {W9_93870, Value(1.0), TX(2636), Value(0.95)}; invoke(t217940, NM(210), SITE(139698), t217941, uint32_t(4)); }); });
(void)({ const Value t217942 = P16_93868; ({ const Value t217943[] = {W9_93870, Value(0.3), TX(2593), Value(0.4)}; invoke(t217942, NM(210), SITE(139699), t217943, uint32_t(4)); }); });
(void)({ const Value t217944 = P16_93868; ({ const Value t217945[] = {TX(11392), Value(0.5), TX(373), Value(0.5)}; invoke(t217944, NM(574), SITE(139700), t217945, uint32_t(4)); }); });
(void)({ const Value t217946 = P16_93868; ({ const Value t217947[] = {TX(11393), Value(95.0), Value(128.0), listed({listed({Value(0.0), TX(373), Value(0.35)}), listed({Value(1.0), TX(307), Value(0.25)})})}; invoke(t217946, NM(1871), SITE(139701), t217947, uint32_t(4)); }); });
Value L3_93871 = TX(11394);
(void)({ const Value t217948 = P16_93868; ({ const Value t217949[] = {L3_93871, Value(85.0), Value(100.0), listed({listed({Value(0.0), TX(307), Value(0.5)}), listed({Value(0.35), TX(307), Value(0.3)}), listed({Value(1.0), TX(373), Value(0.15)})})}; invoke(t217948, NM(271), SITE(139702), t217949, uint32_t(4)); }); });
(void)({ const Value t217950 = P16_93868; ({ const Value t217951[] = {TX(11395), Value(0.5), TX(2593), Value(0.85)}; invoke(t217950, NM(574), SITE(139703), t217951, uint32_t(4)); }); });
(void)({ const Value t217952 = P16_93868; ({ const Value t217953[] = {TX(11396), Value(0.5), TX(373), Value(0.3)}; invoke(t217952, NM(574), SITE(139704), t217953, uint32_t(4)); }); });
Value T5_93872 = ({ const Value t217954[] = {TX(11397)}; call(G.sym_4251, undefined, t217954, uint32_t(1)); });
(void)({ const Value t217955 = P16_93868; ({ const Value t217956[] = {T5_93872, TX(373), Value(0.5)}; invoke(t217955, NM(208), SITE(139705), t217956, uint32_t(3)); }); });
(void)({ const Value t217957 = P16_93868; ({ const Value t217958[] = {T5_93872, Value(59.0), Value(89.0), listed({listed({Value(0.0), TX(373), Value(0.1)}), listed({Value(0.3), TX(373), Value(0.1)}), listed({Value(0.42), TX(307), Value(0.3)}), listed({Value(0.47), TX(373), Value(0.5)}), listed({Value(0.75), TX(373), Value(0.25)}), listed({Value(1.0), TX(260), Value(0.6)})})}; invoke(t217957, NM(271), SITE(139706), t217958, uint32_t(4)); }); });
(void)({ const Value t217959 = P16_93868; ({ const Value t217960[] = {TX(11398), Value(62.0), Value(80.0), listed({listed({Value(0.0), TX(260), Value(0.2)}), listed({Value(1.0), TX(260), Value(0.4)})})}; invoke(t217959, NM(1871), SITE(139707), t217960, uint32_t(4)); }); });
(void)({ const Value t217961 = P16_93868; ({ const Value t217962[] = {TX(11399), Value(1.5), TX(380), Value(1.0)}; invoke(t217961, NM(574), SITE(139708), t217962, uint32_t(4)); }); });
(void)({ const Value t217963 = P16_93868; ({ const Value t217964[] = {TX(11400), Value(0.3), TX(2593), Value(0.5)}; invoke(t217963, NM(574), SITE(139709), t217964, uint32_t(4)); }); });
for (Walk t217965(listed({Value(53.2), Value(62.4), Value(71.6)})); t217965.next();) { Value x_93874 = t217965.now();
{

(void)({ const Value t217966 = P16_93868; ({ const Value t217967[] = {f15887(0.5, x_93874), TX(380)}; invoke(t217966, NM(135), SITE(139710), t217967, uint32_t(2)); }); });
(void)({ const Value t217968 = P16_93868; ({ const Value t217969[] = {f15887(0.6, x_93874), Value(0.3), TX(2593), Value(0.7)}; invoke(t217968, NM(574), SITE(139711), t217969, uint32_t(4)); }); });
(void)({ const Value t217970 = P16_93868; ({ const Value t217971[] = {f15887((-0.7), x_93874), TX(260)}; invoke(t217970, NM(135), SITE(139712), t217971, uint32_t(2)); }); });
(void)({ const Value t217972 = P16_93868; ({ const Value t217973[] = {TX(47), f15887((-1.0), x_93874), listed({Value(146.0), Value(22.0), Value(26.0)})}; invoke(t217972, NM(292), SITE(139713), t217973, uint32_t(3)); }); });
(void)({ const Value t217974 = P16_93868; ({ const Value t217975[] = {glue({TX(278), add(x_93874, Value(1.0)), TX(11401), add(x_93874, Value(6.2)), TX(11402)}), Value(0.3), TX(9022), Value(0.7)}; invoke(t217974, NM(574), SITE(139714), t217975, uint32_t(4)); }); });
}
}
(void)({ const Value t217976 = P16_93868; ({ const Value t217977[] = {({ const Value t217978[] = {Value(0.0), Value(80.4), Value(3.0)}; call(G.ell_4253, undefined, t217978, uint32_t(3)); }), TX(260), Value(0.6)}; invoke(t217976, NM(208), SITE(139715), t217977, uint32_t(3)); }); });
(void)({ const Value t217979 = P16_93868; ({ const Value t217980[] = {({ const Value t217981[] = {Value(0.0), Value(80.4), Value(1.8)}; call(G.ell_4253, undefined, t217981, uint32_t(3)); }), TX(2636)}; invoke(t217979, NM(208), SITE(139716), t217980, uint32_t(2)); }); });
(void)({ const Value t217982 = P16_93868; ({ const Value t217983[] = {({ const Value t217984[] = {Value(0.0), Value(80.4), Value(0.8)}; call(G.ell_4253, undefined, t217984, uint32_t(3)); }), TX(260), Value(0.6)}; invoke(t217982, NM(208), SITE(139717), t217983, uint32_t(3)); }); });
(void)({ const Value t217985 = P16_93868; ({ const Value t217986[] = {({ const Value t217987[] = {Value(0.0), Value(70.6), Value(8.2), Value(7.8)}; call(G.ell_4253, undefined, t217987, uint32_t(4)); }), TX(260), Value(0.55)}; invoke(t217985, NM(208), SITE(139718), t217986, uint32_t(3)); }); });
(void)({ const Value t217988 = P16_93868; ({ const Value t217989[] = {({ const Value t217990[] = {Value(0.0), Value(70.8), Value(6.6)}; call(G.ell_4253, undefined, t217990, uint32_t(3)); }), TX(380)}; invoke(t217988, NM(208), SITE(139719), t217989, uint32_t(2)); }); });
(void)({ const Value t217991 = P16_93868; ({ const Value t217992[] = {({ const Value t217993[] = {Value(0.0), Value(70.8), Value(6.6)}; call(G.ell_4253, undefined, t217993, uint32_t(3)); }), Value(0.4), TX(2593), Value(0.7)}; invoke(t217991, NM(210), SITE(139720), t217992, uint32_t(4)); }); });
(void)({ const Value t217994 = P16_93868; ({ const Value t217995[] = {({ const Value t217996[] = {Value(0.0), Value(70.8), Value(5.2)}; call(G.ell_4253, undefined, t217996, uint32_t(3)); }), TX(2620)}; invoke(t217994, NM(208), SITE(139721), t217995, uint32_t(2)); }); });
(void)({ const Value t217997 = P16_93868; ({ const Value t217998[] = {({ const Value t217999[] = {Value(0.0), Value(70.8), Value(5.0)}; call(G.ell_4253, undefined, t217999, uint32_t(3)); }), Value(0.5), TX(2636), Value(0.9)}; invoke(t217997, NM(210), SITE(139722), t217998, uint32_t(4)); }); });
(void)({ const Value t218000 = P16_93868; ({ const Value t218001[] = {({ const Value t218002[] = {Value(0.0), Value(70.8), Value(3.4)}; call(G.ell_4253, undefined, t218002, uint32_t(3)); }), TX(2598)}; invoke(t218000, NM(208), SITE(139723), t218001, uint32_t(2)); }); });
(void)({ const Value t218003 = P16_93868; ({ const Value t218004[] = {({ const Value t218005[] = {Value(0.0), Value(70.8), Value(3.4)}; call(G.ell_4253, undefined, t218005, uint32_t(3)); }), Value(0.5), TX(2636), Value(0.8)}; invoke(t218003, NM(210), SITE(139724), t218004, uint32_t(4)); }); });
(void)({ const Value t218006 = P16_93868; ({ const Value t218007[] = {({ const Value t218008[] = {TX(11403)}; call(G.sym_4251, undefined, t218008, uint32_t(1)); }), TX(373), Value(0.35)}; invoke(t218006, NM(208), SITE(139725), t218007, uint32_t(3)); }); });
(void)({ const Value t218009 = P16_93868; ({ const Value t218010[] = {({ const Value t218011[] = {TX(11403)}; call(G.sym_4251, undefined, t218011, uint32_t(1)); }), Value(33.0), Value(50.0), listed({listed({Value(0.0), TX(260), Value(0.3)}), listed({Value(0.7), TX(260), Value(0.1)}), listed({Value(1.0), TX(260), Value(0.7)})})}; invoke(t218009, NM(271), SITE(139726), t218010, uint32_t(4)); }); });
(void)({ const Value t218012 = P16_93868; ({ const Value t218013[] = {TX(11404), TX(2598)}; invoke(t218012, NM(135), SITE(139727), t218013, uint32_t(2)); }); });
(void)({ const Value t218014 = P16_93868; ({ const Value t218015[] = {TX(11405), Value(0.5), TX(2620), Value(0.7)}; invoke(t218014, NM(574), SITE(139728), t218015, uint32_t(4)); }); });
(void)({ const Value t218016 = P16_93868; ({ const Value t218017[] = {({ const Value t218018[] = {Value(0.0), Value(41.4), Value(32.0), Value(16.4), Value(0.8)}; call(G.box7_4254, undefined, t218018, uint32_t(5)); }), TX(260)}; invoke(t218016, NM(208), SITE(139729), t218017, uint32_t(2)); }); });
(void)({ const Value t218019 = P16_93868; ({ const Value t218020[] = {Value(0.0), Value(41.4), Value(30.0), Value(14.6)}; invoke(t218019, NM(635), SITE(139730), t218020, uint32_t(4)); }); });
(void)({ const Value t218021 = P16_93868; ({ const Value t218022[] = {({ const Value t218023[] = {Value(61.0), Value(41.4), Value(4.9)}; call(G.ell_4253, undefined, t218023, uint32_t(3)); }), TX(380)}; invoke(t218021, NM(135), SITE(139731), t218022, uint32_t(2)); }); });
(void)({ const Value t218024 = P16_93868; ({ const Value t218025[] = {({ const Value t218026[] = {Value(61.0), Value(41.4), Value(4.9)}; call(G.ell_4253, undefined, t218026, uint32_t(3)); }), Value(0.3), TX(2593), Value(0.6)}; invoke(t218024, NM(574), SITE(139732), t218025, uint32_t(4)); }); });
(void)({ const Value t218027 = P16_93868; ({ const Value t218028[] = {TX(2612), ({ const Value t218029[] = {Value(61.0), Value(41.4), Value(3.8)}; call(G.ell_4253, undefined, t218029, uint32_t(3)); }), listed({Value(206.0), Value(208.0), Value(202.0)})}; invoke(t218027, NM(292), SITE(139733), t218028, uint32_t(3)); }); });
Value M7_93873 = ({ const Value t218030[] = {TX(11406)}; call(G.sym_4251, undefined, t218030, uint32_t(1)); });
(void)({ const Value t218031 = P16_93868; ({ const Value t218032[] = {M7_93873, TX(380)}; invoke(t218031, NM(208), SITE(139734), t218032, uint32_t(2)); }); });
(void)({ const Value t218033 = P16_93868; ({ const Value t218034[] = {M7_93873, Value(47.0), Value(66.0), listed({listed({Value(0.0), TX(2593), Value(0.75)}), listed({Value(0.16), TX(2620), Value(0.7)}), listed({Value(0.3), TX(281), Value(0.5)}), listed({Value(0.42), TX(2593), Value(0.5)}), listed({Value(0.5), TX(281), Value(0.7)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t218033, NM(271), SITE(139735), t218034, uint32_t(4)); }); });
(void)({ const Value t218035 = P16_93868; ({ const Value t218036[] = {M7_93873, Value(0.4), TX(2593), Value(0.8)}; invoke(t218035, NM(210), SITE(139736), t218036, uint32_t(4)); }); });
(void)({ const Value t218037 = P16_93868; ({ const Value t218038[] = {({ const Value t218039[] = {Value(57.0), Value(52.0), Value(0.9)}; call(G.ell_4253, undefined, t218039, uint32_t(3)); }), TX(2620)}; invoke(t218037, NM(135), SITE(139737), t218038, uint32_t(2)); }); });
return undefined;
}
// dim15 130671
Value f15911(Value d_94003, double y02_94004, double y12_94005, Value s2_94006, Value P16_93997) { 
return ({ const Value t219105 = P16_93997; ({ const Value t219106[] = {d_94003, Value(y02_94004), Value(y12_94005), ({ const Value t219107 = s2_94006; ({ const Value t219108[] = {Value(function(w15912, "", 1, {}, 2))}; invoke(t219107, NM(16), SITE(140173), t219108, uint32_t(1)); }); })}; invoke(t219105, NM(271), SITE(140174), t219106, uint32_t(4)); }); });
}
// rear 133170
Value w16030(const Call& c) { Globals& G = *now_; (void)c;     Value P16_94707 = c[0]; 
Value D10_94708 = ({ const Value t223279[] = {G.B38_4330}; call(G.sym_4251, undefined, t223279, uint32_t(1)); });
(void)({ const Value t223280 = P16_94707; ({ const Value t223281[] = {Value(64.0), Value(34.0), Value(16.4)}; invoke(t223280, NM(723), SITE(141792), t223281, uint32_t(3)); }); });
(void)({ const Value t223282[] = {P16_94707, Value(106.0), Value(14.0), Value(40.0)}; call(G.under9_4257, undefined, t223282, uint32_t(4)); });
for (Walk t223283(listed({Value((-11.0)), Value(11.0)})); t223283.next();) { Value x_94715 = t223283.now();
{
(void)({ const Value t223284 = P16_94707; ({ const Value t223285[] = {({ const Value t223286[] = {x_94715, Value(25.0), Value(7.0), Value(15.0), Value(3.0)}; call(G.box7_4254, undefined, t223286, uint32_t(5)); }), Value(17.0), Value(33.0), listed({listed({Value(0.0), listed({Value(52.0), Value(55.0), Value(57.0)})}), listed({Value(0.6), listed({Value(112.0), Value(116.0), Value(118.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(76.0)})})})}; invoke(t223284, NM(271), SITE(141793), t223285, uint32_t(4)); }); });
}
}
(void)({ const Value t223287 = P16_94707; ({ const Value t223288[] = {D10_94708}; invoke(t223287, NM(208), SITE(141794), t223288, uint32_t(1)); }); });
(void)({ const Value t223289[] = {P16_94707, D10_94708, Value(82.8), Value(30.0), Value(122.2)}; call(G.round13_4255, undefined, t223289, uint32_t(5)); });
(void)({ const Value t223290[] = {P16_94707, D10_94708, Value(62.0), Value(74.0), Value(84.0), TX(307), Value(0.34)}; call(G.band6_4256, undefined, t223290, uint32_t(7)); });
(void)({ const Value t223291 = P16_94707; ({ const Value t223292[] = {TX(12468), Value(84.0), Value(110.0), listed({listed({Value(0.0), TX(373), Value(0.5)}), listed({Value(0.6), TX(373), Value(0.34)}), listed({Value(1.0), TX(373), Value(0.1)})})}; invoke(t223291, NM(1871), SITE(141795), t223292, uint32_t(4)); }); });
(void)({ const Value t223293 = P16_94707; ({ const Value t223294[] = {TX(12469), Value(0.5), TX(373), Value(0.5)}; invoke(t223293, NM(574), SITE(141796), t223294, uint32_t(4)); }); });
(void)({ const Value t223295 = P16_94707; ({ const Value t223296[] = {TX(12470), listed({Value(34.0), Value(42.0), Value(47.0)})}; invoke(t223295, NM(135), SITE(141797), t223296, uint32_t(2)); }); });
(void)({ const Value t223297 = P16_94707; ({ const Value t223298[] = {TX(12471), Value(0.7), TX(380), Value(0.95)}; invoke(t223297, NM(574), SITE(141798), t223298, uint32_t(4)); }); });
Value K_94709 = TX(12472);
(void)({ const Value t223299 = P16_94707; ({ const Value t223300[] = {({ const Value t223301[] = {K_94709}; call(G.sym_4251, undefined, t223301, uint32_t(1)); }), Value(66.0), Value(109.0), listed({listed({Value(0.0), TX(307), Value(0.34)}), listed({Value(0.4), TX(307), Value(0.1)}), listed({Value(1.0), TX(307), Value(0.3)})})}; invoke(t223299, NM(271), SITE(141799), t223300, uint32_t(4)); }); });
(void)({ const Value t223302 = P16_94707; ({ const Value t223303[] = {({ const Value t223304[] = {K_94709}; call(G.sym_4251, undefined, t223304, uint32_t(1)); }), Value(0.5), TX(2593), Value(0.8)}; invoke(t223302, NM(210), SITE(141800), t223303, uint32_t(4)); }); });
Value W9_94710 = ({ const Value t223305[] = {TX(12473)}; call(G.sym_4251, undefined, t223305, uint32_t(1)); }); Value V5_94711 = ({ const Value t223306[] = {TX(12474)}; call(G.sym_4251, undefined, t223306, uint32_t(1)); });
(void)({ const Value t223307[] = {P16_94707, W9_94710, V5_94711, Value(88.0), Value(107.0)}; call(G.pane7_4258, undefined, t223307, uint32_t(5)); });
(void)({ const Value t223308 = P16_94707; ({ const Value t223309[] = {W9_94710, Value(0.9), TX(380), Value(0.95)}; invoke(t223308, NM(210), SITE(141801), t223309, uint32_t(4)); }); });
(void)({ const Value t223310 = P16_94707; ({ const Value t223311[] = {W9_94710, Value(0.25), TX(2593), Value(0.5)}; invoke(t223310, NM(210), SITE(141802), t223311, uint32_t(4)); }); });
for (Walk t223312(listed({Value((-10.0)), Value(10.0)})); t223312.next();) { Value x_94716 = t223312.now();
(void)({ const Value t223313 = P16_94707; ({ const Value t223314[] = {({ const Value t223315[] = {x_94716, Value(72.6), Value(14.0), Value(1.0), Value(0.3)}; call(G.box7_4254, undefined, t223315, uint32_t(5)); }), TX(380), Value((less(x_94716, Value(0.0), 0) ? 0.9 : 0.0))}; invoke(t223313, NM(208), SITE(141803), t223314, uint32_t(3)); }); });
}
Value R5_94712 = TX(12475);
(void)({ const Value t223316 = P16_94707; ({ const Value t223317[] = {R5_94712, TX(260)}; invoke(t223316, NM(208), SITE(141804), t223317, uint32_t(2)); }); });
(void)({ const Value t223318 = P16_94707; ({ const Value t223319[] = {R5_94712, Value(45.0), Value(58.0), listed({listed({Value(0.0), TX(404), Value(0.55)}), listed({Value(0.6), TX(260), Value(0.3)}), listed({Value(1.0), TX(260), Value(0.8)})})}; invoke(t223318, NM(271), SITE(141805), t223319, uint32_t(4)); }); });
(void)({ const Value t223320 = P16_94707; ({ const Value t223321[] = {R5_94712, Value(0.4), TX(2593), Value(0.7)}; invoke(t223320, NM(210), SITE(141806), t223321, uint32_t(4)); }); });
(void)({ const Value t223322 = P16_94707; ({ const Value t223323[] = {Value(0.0), Value(51.2), Value(45.0), Value(10.0)}; invoke(t223322, NM(635), SITE(141807), t223323, uint32_t(4)); }); });
(void)({ const Value t223324 = P16_94707; ({ const Value t223325[] = {({ const Value t223326[] = {Value(0.0), Value(43.0), Value(7.0), Value(3.0), Value(1.2)}; call(G.box7_4254, undefined, t223326, uint32_t(5)); }), TX(380)}; invoke(t223324, NM(208), SITE(141808), t223325, uint32_t(2)); }); });
(void)({ const Value t223327 = P16_94707; ({ const Value t223328[] = {TX(2612), ({ const Value t223329[] = {Value(0.0), Value(43.0), Value(5.6), Value(2.0), Value(0.8)}; call(G.box7_4254, undefined, t223329, uint32_t(5)); })}; invoke(t223327, NM(292), SITE(141809), t223328, uint32_t(2)); }); });
Value L3_94713 = TX(12476);
(void)({ const Value t223330 = P16_94707; ({ const Value t223331[] = {L3_94713, TX(380)}; invoke(t223330, NM(135), SITE(141810), t223331, uint32_t(2)); }); });
(void)({ const Value t223332 = P16_94707; ({ const Value t223333[] = {L3_94713, Value(0.4), TX(2593), Value(0.75)}; invoke(t223332, NM(574), SITE(141811), t223333, uint32_t(4)); }); });
(void)({ const Value t223334 = P16_94707; ({ const Value t223335[] = {TX(47), TX(12477), listed({Value(164.0), Value(24.0), Value(24.0)})}; invoke(t223334, NM(292), SITE(141812), t223335, uint32_t(3)); }); });
(void)({ const Value t223336 = P16_94707; ({ const Value t223337[] = {TX(1954), TX(12478), listed({Value(226.0), Value(122.0), Value(40.0)})}; invoke(t223336, NM(292), SITE(141813), t223337, uint32_t(3)); }); });
(void)({ const Value t223338 = P16_94707; ({ const Value t223339[] = {({ const Value t223340[] = {Value(37.6), Value(57.8), Value(3.0)}; call(G.ell_4253, undefined, t223340, uint32_t(3)); }), listed({Value(150.0), Value(22.0), Value(22.0)})}; invoke(t223338, NM(135), SITE(141814), t223339, uint32_t(2)); }); });
(void)({ const Value t223341 = P16_94707; ({ const Value t223342[] = {({ const Value t223343[] = {Value(37.6), Value(57.8), Value(3.0)}; call(G.ell_4253, undefined, t223343, uint32_t(3)); }), Value(0.3), TX(2620), Value(0.8)}; invoke(t223341, NM(574), SITE(141815), t223342, uint32_t(4)); }); });
(void)({ const Value t223344 = P16_94707; ({ const Value t223345[] = {({ const Value t223346[] = {Value(36.8), Value(58.8), Value(1.0), Value(0.7)}; call(G.ell_4253, undefined, t223346, uint32_t(4)); }), TX(281), Value(0.4)}; invoke(t223344, NM(135), SITE(141816), t223345, uint32_t(3)); }); });
{ double x_94717 = 44.0;
for (; (x_94717 < 63.0); (void)(x_94717 = (x_94717 + 1.5))) {
(void)({ const Value t223348 = P16_94707; ({ const Value t223349[] = {glue({TX(278), Value(x_94717), TX(12479), Value(x_94717), TX(12241)}), Value(0.18), TX(260), Value(0.3)}; invoke(t223348, NM(574), SITE(141817), t223349, uint32_t(4)); }); });
} }
Value U2_94714 = TX(12480);
(void)({ const Value t223350 = P16_94707; ({ const Value t223351[] = {U2_94714, TX(380)}; invoke(t223350, NM(135), SITE(141818), t223351, uint32_t(2)); }); });
(void)({ const Value t223352 = P16_94707; ({ const Value t223353[] = {U2_94714, Value(49.0), Value(56.0), listed({listed({Value(0.0), TX(2593), Value(0.7)}), listed({Value(0.3), TX(2620), Value(0.5)}), listed({Value(0.6), TX(281), Value(0.8)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t223352, NM(1871), SITE(141819), t223353, uint32_t(4)); }); });
(void)({ const Value t223354 = P16_94707; ({ const Value t223355[] = {U2_94714, Value(0.4), TX(2593), Value(0.7)}; invoke(t223354, NM(574), SITE(141820), t223355, uint32_t(4)); }); });
(void)({ const Value t223356[] = {P16_94707, Value(27.6), Value(45.6), Value(60.0)}; call(G.horn_4332, undefined, t223356, uint32_t(4)); });
(void)({ const Value t223357 = P16_94707; ({ const Value t223358[] = {TX(12481), Value(28.0), Value(49.0), listed({listed({Value(0.0), TX(1867), Value(0.4)}), listed({Value(1.0), TX(373), Value(0.0)})})}; invoke(t223357, NM(1871), SITE(141821), t223358, uint32_t(4)); }); });
for (Walk t223359(listed({Value((-11.0)), Value(11.0)})); t223359.next();) { Value x_94718 = t223359.now();
(void)({ const Value t223360 = P16_94707; ({ const Value t223361[] = {x_94718, Value(35.4), Value(4.4), Value(4.4), Value(true)}; invoke(t223360, NM(901), SITE(141822), t223361, uint32_t(5)); }); });
}
return undefined;
}
// rear 135009
Value w16091(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95144 = c[0]; 
(void)({ const Value t226646 = P16_95144; ({ const Value t226647[] = {({ const Value t226648[] = {Value((-66.0)), Value(17.0), Value(132.0), Value(24.0)}; call(G.box6_4205, undefined, t226648, uint32_t(4)); }), TX(260)}; invoke(t226646, NM(208), SITE(143045), t226647, uint32_t(2)); }); });
(void)({ const Value t226649 = P16_95144; ({ const Value t226650[] = {Value(80.0), Value(33.3), Value(33.0)}; invoke(t226649, NM(723), SITE(143046), t226650, uint32_t(3)); }); });
(void)({ const Value t226651[] = {P16_95144, ({ const Value t226652[] = {G.E51r_4352}; call(G.half2_4200, undefined, t226652, uint32_t(1)); }), Value(197.0), Value(24.0), Value(112.4), Value(84.0)}; call(G.paint2_4207, undefined, t226651, uint32_t(6)); });
Value T5_95145 = ({ const Value t226653[] = {TX(13126)}; call(G.half2_4200, undefined, t226653, uint32_t(1)); });
(void)({ const Value t226654 = P16_95144; ({ const Value t226655[] = {T5_95145, listed({Value(38.0), Value(44.0), Value(48.0)})}; invoke(t226654, NM(208), SITE(143047), t226655, uint32_t(2)); }); });
(void)({ const Value t226656 = P16_95144; ({ const Value t226657[] = {T5_95145, Value(86.0), Value(111.0), listed({listed({Value(0.0), listed({Value(96.0), Value(106.0), Value(113.0)})}), listed({Value(0.35), listed({Value(126.0), Value(138.0), Value(146.0)})}), listed({Value(0.7), listed({Value(150.0), Value(162.0), Value(169.0)})}), listed({Value(1.0), listed({Value(188.0), Value(198.0), Value(203.0)})})})}; invoke(t226656, NM(271), SITE(143048), t226657, uint32_t(4)); }); });
(void)({ const Value t226658 = P16_95144; ({ const Value t226659[] = {({ const Value t226660[] = {TX(13127)}; call(G.half2_4200, undefined, t226660, uint32_t(1)); }), listed({Value(52.0), Value(58.0), Value(62.0)}), Value(0.35)}; invoke(t226658, NM(208), SITE(143049), t226659, uint32_t(3)); }); });
(void)({ const Value t226661 = P16_95144; ({ const Value t226662[] = {T5_95145, Value(0.7), TX(260), Value(0.75)}; invoke(t226661, NM(210), SITE(143050), t226662, uint32_t(4)); }); });
for (Walk t226663(listed({listed({Value(90.6), Value(42.0), Value(5.6)}), listed({Value(94.6), Value(41.0), Value(5.4)}), listed({Value(98.4), Value(39.6), Value(5.2)}), listed({Value(102.0), Value(37.6), Value(5.0)}), listed({Value(105.4), Value(34.6), Value(5.0)})})); t226663.next();) { const Value t226664 = listOf(t226663.now()); Value y_95147 = element(t226664, 0.0); Value a2_95148 = element(t226664, 1.0); Value b_95149 = element(t226664, 2.0);
{
Value d_95150 = ({ const Value t226665[] = {glue({b_95149, TX(1), Value((num(y_95147) - 1.1)), TX(9411), a2_95148, TX(1), Value((num(y_95147) - 1.1)), TX(9411), Value((num(a2_95148) - 1.4)), TX(1), add(y_95147, Value(1.0)), TX(9411), b_95149, TX(1), add(y_95147, Value(1.0)), TX(350)})}; call(G.shut_4202, undefined, t226665, uint32_t(1)); });
(void)({ const Value t226666 = P16_95144; ({ const Value t226667[] = {d_95150, listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t226666, NM(135), SITE(143051), t226667, uint32_t(2)); }); });
(void)({ const Value t226668 = P16_95144; ({ const Value t226669[] = {d_95150, Value(0.3), TX(281), Value(0.4)}; invoke(t226668, NM(574), SITE(143052), t226669, uint32_t(4)); }); });
}
}
(void)({ const Value t226670 = P16_95144; ({ const Value t226671[] = {({ const Value t226672[] = {TX(13128)}; call(G.half2_4200, undefined, t226672, uint32_t(1)); }), Value(84.0), Value(88.6), listed({listed({Value(0.0), TX(373), Value(0.3)}), listed({Value(0.4), TX(307), Value(0.1)}), listed({Value(1.0), TX(307), Value(0.45)})})}; invoke(t226670, NM(271), SITE(143053), t226671, uint32_t(4)); }); });
for (Walk t226673(listed({Value(85.2), Value(86.1)})); t226673.next();) { Value y_95151 = t226673.now();
(void)({ const Value t226674 = P16_95144; ({ const Value t226675[] = {glue({TX(13046), y_95151, TX(13129)}), Value(0.45), TX(260), Value(0.75)}; invoke(t226674, NM(574), SITE(143054), t226675, uint32_t(4)); }); });
}
Value M7_95146 = ({ const Value t226676[] = {TX(13130)}; call(G.half2_4200, undefined, t226676, uint32_t(1)); });
(void)({ const Value t226677 = P16_95144; ({ const Value t226678[] = {M7_95146, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t226677, NM(208), SITE(143055), t226678, uint32_t(2)); }); });
(void)({ const Value t226679 = P16_95144; ({ const Value t226680[] = {({ const Value t226681[] = {Value((-46.0)), Value(70.0), Value(20.0), Value(7.4), Value(1.0)}; call(G.box6_4205, undefined, t226681, uint32_t(5)); }), listed({Value(92.0), Value(96.0), Value(98.0)}), Value(0.35)}; invoke(t226679, NM(208), SITE(143056), t226680, uint32_t(3)); }); });
(void)({ const Value t226682 = P16_95144; ({ const Value t226683[] = {({ const Value t226684[] = {Value(20.0), Value(70.0), Value(26.0), Value(7.4), Value(1.0)}; call(G.box6_4205, undefined, t226684, uint32_t(5)); }), listed({Value(92.0), Value(96.0), Value(98.0)}), Value(0.35)}; invoke(t226682, NM(208), SITE(143057), t226683, uint32_t(3)); }); });
(void)({ const Value t226685 = P16_95144; ({ const Value t226686[] = {({ const Value t226687[] = {Value((-34.0)), Value(54.0), Value(68.0), Value(5.0), Value(1.0)}; call(G.box6_4205, undefined, t226687, uint32_t(5)); }), listed({Value(66.0), Value(70.0), Value(72.0)}), Value(0.4)}; invoke(t226685, NM(208), SITE(143058), t226686, uint32_t(3)); }); });
{ double y_95152 = 54.0; double q2_95153 = 0.0;
for (; (y_95152 < 78.0); (void)(y_95152 = (y_95152 + 1.5)), (q2_95153 = (q2_95153 + 1.0))) {
{ double x_95154 = (1.0 + (Jmod(q2_95153, 2.0) * 1.1));
for (; (x_95154 < 86.0); (void)(x_95154 = (x_95154 + 2.2))) {
(void)({ const Value t226690 = P16_95144; ({ const Value t226691[] = {({ const Value t226692[] = {Value(x_95154), Value(y_95152), Value(0.55), Value(0.4)}; call(G.ov3_4204, undefined, t226692, uint32_t(4)); }), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.55)}; invoke(t226690, NM(135), SITE(143059), t226691, uint32_t(3)); }); });
} }
} }
(void)({ const Value t226693 = P16_95144; ({ const Value t226694[] = {M7_95146, Value(0.7), TX(2593), Value(0.8)}; invoke(t226693, NM(210), SITE(143060), t226694, uint32_t(4)); }); });
for (Walk t226695(listed({Value(58.8), Value(77.2)})); t226695.next();) { Value x_95155 = t226695.now();
{
(void)({ const Value t226696 = P16_95144; ({ const Value t226697[] = {({ const Value t226698[] = {x_95155, Value(65.6), Value(9.3)}; call(G.ov3_4204, undefined, t226698, uint32_t(3)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t226696, NM(135), SITE(143061), t226697, uint32_t(2)); }); });
(void)({ const Value t226699 = P16_95144; ({ const Value t226700[] = {({ const Value t226701[] = {x_95155, Value(65.6), Value(9.0)}; call(G.ov3_4204, undefined, t226701, uint32_t(3)); }), Value(0.5), listed({Value(84.0), Value(88.0), Value(91.0)}), Value(0.6)}; invoke(t226699, NM(574), SITE(143062), t226700, uint32_t(4)); }); });
}
}
(void)({ const Value t226702 = P16_95144; ({ const Value t226703[] = {TX(1954), ({ const Value t226704[] = {Value(77.2), Value(65.6), Value(7.7)}; call(G.ov3_4204, undefined, t226704, uint32_t(3)); }), listed({Value(206.0), Value(104.0), Value(24.0)})}; invoke(t226702, NM(292), SITE(143063), t226703, uint32_t(3)); }); });
(void)({ const Value t226705 = P16_95144; ({ const Value t226706[] = {({ const Value t226707[] = {Value(77.2), Value(65.6), Value(5.6)}; call(G.ov3_4204, undefined, t226707, uint32_t(3)); }), Value(0.3), TX(260), Value(0.25)}; invoke(t226705, NM(574), SITE(143064), t226706, uint32_t(4)); }); });
(void)({ const Value t226708 = P16_95144; ({ const Value t226709[] = {TX(2612), ({ const Value t226710[] = {Value(77.2), Value(65.6), Value(3.4)}; call(G.ov3_4204, undefined, t226710, uint32_t(3)); }), listed({Value(206.0), Value(210.0), Value(208.0)})}; invoke(t226708, NM(292), SITE(143065), t226709, uint32_t(3)); }); });
(void)({ const Value t226711 = P16_95144; ({ const Value t226712[] = {TX(47), ({ const Value t226713[] = {Value(58.8), Value(65.6), Value(7.7)}; call(G.ov3_4204, undefined, t226713, uint32_t(3)); }), listed({Value(168.0), Value(24.0), Value(22.0)})}; invoke(t226711, NM(292), SITE(143066), t226712, uint32_t(3)); }); });
(void)({ const Value t226714 = P16_95144; ({ const Value t226715[] = {({ const Value t226716[] = {Value(58.8), Value(65.6), Value(5.6)}; call(G.ov3_4204, undefined, t226716, uint32_t(3)); }), Value(0.3), TX(260), Value(0.25)}; invoke(t226714, NM(574), SITE(143067), t226715, uint32_t(4)); }); });
(void)({ const Value t226717 = P16_95144; ({ const Value t226718[] = {({ const Value t226719[] = {Value(58.8), Value(65.6), Value(3.2)}; call(G.ov3_4204, undefined, t226719, uint32_t(3)); }), listed({Value(120.0), Value(14.0), Value(16.0)}), Value(0.7)}; invoke(t226717, NM(135), SITE(143068), t226718, uint32_t(3)); }); });
for (Walk t226720(listed({Value(58.8), Value(77.2)})); t226720.next();) { Value x_95156 = t226720.now();
(void)({ const Value t226721 = P16_95144; ({ const Value t226722[] = {({ const Value t226723[] = {x_95156, Value(65.6), Value(7.7)}; call(G.ov3_4204, undefined, t226723, uint32_t(3)); }), Value(58.0), Value(73.4), listed({listed({Value(0.0), TX(260), Value(0.3)}), listed({Value(0.5), TX(260), Value(0.0)}), listed({Value(0.8), TX(281), Value(0.2)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t226721, NM(1871), SITE(143069), t226722, uint32_t(4)); }); });
}
(void)({ const Value t226724 = P16_95144; ({ const Value t226725[] = {Value(0.0), Value(65.4), Value(52.0), Value(11.0)}; invoke(t226724, NM(635), SITE(143070), t226725, uint32_t(4)); }); });
(void)({ const Value t226726 = P16_95144; ({ const Value t226727[] = {({ const Value t226728[] = {TX(13131)}; call(G.half2_4200, undefined, t226728, uint32_t(1)); }), Value(48.0), Value(52.4), listed({listed({Value(0.0), TX(373), Value(0.2)}), listed({Value(1.0), TX(307), Value(0.3)})})}; invoke(t226726, NM(271), SITE(143071), t226727, uint32_t(4)); }); });
(void)({ const Value t226729 = P16_95144; ({ const Value t226730[] = {({ const Value t226731[] = {TX(13132)}; call(G.half2_4200, undefined, t226731, uint32_t(1)); }), TX(260)}; invoke(t226729, NM(208), SITE(143072), t226730, uint32_t(2)); }); });
(void)({ const Value t226732 = P16_95144; ({ const Value t226733[] = {({ const Value t226734[] = {Value(91.4), Value(47.0), Value(2.6), Value(12.0), Value(0.5)}; call(G.box6_4205, undefined, t226734, uint32_t(5)); }), TX(260), Value(0.95)}; invoke(t226732, NM(135), SITE(143073), t226733, uint32_t(3)); }); });
(void)({ const Value t226735 = P16_95144; ({ const Value t226736[] = {({ const Value t226737[] = {Value(92.7), Value(53.6), Value(0.8)}; call(G.ov3_4204, undefined, t226737, uint32_t(3)); }), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t226735, NM(135), SITE(143074), t226736, uint32_t(2)); }); });
(void)({ const Value t226738 = P16_95144; ({ const Value t226739[] = {({ const Value t226740[] = {TX(13133)}; call(G.half2_4200, undefined, t226740, uint32_t(1)); }), Value(36.0), Value(45.8), listed({listed({Value(0.0), TX(307), Value(0.0)}), listed({Value(1.0), TX(307), Value(0.3)})})}; invoke(t226738, NM(271), SITE(143075), t226739, uint32_t(4)); }); });
(void)({ const Value t226741 = P16_95144; ({ const Value t226742[] = {({ const Value t226743[] = {Value(67.0), Value(31.2), Value(16.0), Value(7.4), Value(0.5)}; call(G.box6_4205, undefined, t226743, uint32_t(5)); }), TX(260)}; invoke(t226741, NM(135), SITE(143076), t226742, uint32_t(2)); }); });
(void)({ const Value t226744 = P16_95144; ({ const Value t226745[] = {({ const Value t226746[] = {Value(68.0), Value(32.2), Value(14.0), Value(5.4), Value(0.4)}; call(G.box6_4205, undefined, t226746, uint32_t(5)); }), listed({Value(150.0), Value(22.0), Value(24.0)})}; invoke(t226744, NM(135), SITE(143077), t226745, uint32_t(2)); }); });
(void)({ const Value t226747 = P16_95144; ({ const Value t226748[] = {({ const Value t226749[] = {Value(68.0), Value(32.2), Value(14.0), Value(5.4), Value(0.4)}; call(G.box6_4205, undefined, t226749, uint32_t(5)); }), Value(32.0), Value(37.6), listed({listed({Value(0.0), TX(260), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.25)})})}; invoke(t226747, NM(1871), SITE(143078), t226748, uint32_t(4)); }); });
(void)({ const Value t226750 = P16_95144; ({ const Value t226751[] = {({ const Value t226752[] = {TX(13134)}; call(G.half2_4200, undefined, t226752, uint32_t(1)); }), TX(260)}; invoke(t226750, NM(208), SITE(143079), t226751, uint32_t(2)); }); });
(void)({ const Value t226753 = P16_95144; ({ const Value t226754[] = {({ const Value t226755[] = {TX(13135)}; call(G.shut_4202, undefined, t226755, uint32_t(1)); }), Value(24.0), Value(32.4), listed({listed({Value(0.0), TX(1867), Value(0.4)}), listed({Value(1.0), TX(1867), Value(0.8)})})}; invoke(t226753, NM(1871), SITE(143080), t226754, uint32_t(4)); }); });
(void)({ const Value t226756 = P16_95144; ({ const Value t226757[] = {({ const Value t226758[] = {Value((-16.0)), Value(25.4), Value(32.0), Value(11.4), Value(5.4)}; call(G.box6_4205, undefined, t226758, uint32_t(5)); }), listed({Value(15.0), Value(16.0), Value(17.0)})}; invoke(t226756, NM(208), SITE(143081), t226757, uint32_t(2)); }); });
(void)({ const Value t226759 = P16_95144; ({ const Value t226760[] = {({ const Value t226761[] = {Value((-16.0)), Value(25.4), Value(32.0), Value(11.4), Value(5.4)}; call(G.box6_4205, undefined, t226761, uint32_t(5)); }), Value(0.5), TX(2593), Value(0.8)}; invoke(t226759, NM(210), SITE(143082), t226760, uint32_t(4)); }); });
(void)({ const Value t226762 = P16_95144; ({ const Value t226763[] = {Value(9.4), Value(31.1), Value(5.4), Value(3.3)}; invoke(t226762, NM(901), SITE(143083), t226763, uint32_t(4)); }); });
(void)({ const Value t226764 = P16_95144; ({ const Value t226765[] = {Value(0.0), Value(31.1), Value(3.1), Value(3.1), Value(false)}; invoke(t226764, NM(901), SITE(143084), t226765, uint32_t(5)); }); });
return undefined;
}
// T44 135564
Value w16112(const Call& c) { (void)c;     Value P16_95283 = c[0]; 
return ({ const Value t227766 = get(get(P16_95283, NM(150), SITE(143418)), NM(694), SITE(143419)); truthy(t227766) ? t227766 : (truthy(get(get(P16_95283, NM(150), SITE(143420)), NM(615), SITE(143421))) ? TX(2649) : listed({Value(232.0), Value(196.0), Value(28.0)})); });
}
// function 135572
Value w16117(const Call& c) { (void)c;     Value v_95293 = c[0]; 
return ({ const Value t227786 = ({ const Value t227784 = Value(Jround(num(v_95293))); ({ const Value t227785[] = {Value(16.0)}; invoke(t227784, NM(1131), SITE(143435), t227785, uint32_t(1)); }); }); ({ const Value t227787[] = {Value(2.0), TX(10)}; invoke(t227786, NM(1132), SITE(143436), t227787, uint32_t(2)); }); });
}
// dim13 136191
Value w16136(const Call& c) { (void)c;     Value P16_95462 = c[0]; Value d_95463 = c[1]; Value w_95464 = c[2]; Value a2_95465 = c[3]; 
if (!truthy(get(get(P16_95462, NM(150), SITE(143830)), NM(414), SITE(143831)))) {
(void)({ const Value t228878 = P16_95462; ({ const Value t228879[] = {d_95463, w_95464, TX(260), a2_95465}; invoke(t228878, NM(574), SITE(143832), t228879, uint32_t(4)); }); });
}
return undefined;
}
// draw 136695
Value w16210(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95867 = c[0]; Value L3_95868 = c[1]; Value X_95869 = c[2]; 
const Value t229790 = listOf(({ const Value t229789[] = {P16_95867, L3_95868, X_95869, made(SHAPE(2155), {Value(0.88), Value(0.88), Value(6.0), Value(5.0), Value(3.0)})}; call(G.gap2_4374, undefined, t229789, uint32_t(4)); })); Value x_95870 = element(t229790, 0.0); Value y_95871 = element(t229790, 1.0);
(void)({ const Value t229791[] = {P16_95867, ({ const Value t229792[] = {Value((num(x_95870) * 0.56)), Value(0.0), Value((num(x_95870) * 0.5)), Value((num(y_95871) - 3.0))}; call(G.between4_4385, undefined, t229792, uint32_t(4)); }), Value(0.0), y_95871, Value(0.08)}; call(G.raise_4377, undefined, t229791, uint32_t(5)); });
(void)({ const Value t229793[] = {P16_95867, ({ const Value t229794[] = {Value((num(x_95870) * 0.56)), Value(0.0), Value((num(x_95870) * 0.5)), Value((num(y_95871) - 3.0))}; call(G.two7_4383, undefined, t229794, uint32_t(4)); }), Value(0.34)}; call(G.fold_4376, undefined, t229793, uint32_t(3)); });
(void)({ const Value t229795[] = {P16_95867, Value((num(x_95870) * 0.34)), Value(14.0)}; call(G.jets_4382, undefined, t229795, uint32_t(3)); });
return undefined;
}
// function 136867
Value w16245(const Call& c) { Globals& G = *now_; (void)c;   Box* u_95983 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value d_95987 = c.fn->held_()[1];  Value v_95990 = c[0]; 
return Value((num(v_95990) * num(({ const Value t230012[] = {u_95983->v, d_95987}; call(G.dot2_4395, undefined, t230012, uint32_t(2)); }))));
}
// function 137249
Value w16301(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  Box* e_96205 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value map_96201 = c.fn->held_()[1]; const Value k_96202 = c.fn->held_()[2];  Value i_96208 = c[0]; Value n3_96209 = c[1]; 
Value mine5_96210 = ({ const Value t230428 = ({ const Value t230427 = get(i_96208, NM(478), SITE(144492)); truthy(t230427) ? t230427 : get(i_96208, NM(270), SITE(144493)); }); truthy(t230428) ? t230428 : Value(0.0); });
if (truthy(({ const Value t230431 = get(i_96208, NM(1007), SITE(144494)); !truthy(t230431) ? t230431 : Value(!equal(({ const Value t230429 = get(e_96205->v, NM(472), SITE(144495)); ({ const Value t230430[] = {n3_96209}; invoke(t230429, NM(203), SITE(144496), t230430, uint32_t(1)); }); }), mine5_96210)); }))) {
{
(void)({ const Value t230432 = get(e_96205->v, NM(472), SITE(144497)); ({ const Value t230433[] = {n3_96209, mine5_96210}; invoke(t230432, NM(206), SITE(144498), t230433, uint32_t(2)); }); });
(void)({ const Value t230434 = self; ({ const Value t230435[] = {TX(13539), get(self, NM(1891), SITE(144499)), map_96201, k_96202, n3_96209, (truthy(({ const Value t230446 = get(i_96208, NM(270), SITE(144523)); truthy(t230446) ? t230446 : get(i_96208, NM(478), SITE(144524)); })) ? made(SHAPE(2191), {f16298(get(i_96208, NM(270), SITE(144500))), f16298(get(i_96208, NM(590), SITE(144501))), f16298(({ Value t230437; t230437 = ({ const Value t230438 = get(i_96208, NM(1732), SITE(144502)); if (t230438.none()) goto L230436; get(t230438, NM(160), SITE(144503)); }); L230436: t230437; })), Value((truthy(get(i_96208, NM(1732), SITE(144512))) ? ({ const double t230442 = ({ double t230441 = ({ Value t230439 = get(get(i_96208, NM(1732), SITE(144504)), NM(263), SITE(144505)); (num(t230439) - num(get(get(i_96208, NM(1732), SITE(144506)), NM(262), SITE(144507)))); }); Jmax(t230441, (({ Value t230440 = get(get(i_96208, NM(1732), SITE(144508)), NM(261), SITE(144509)); (num(t230440) - num(get(get(i_96208, NM(1732), SITE(144510)), NM(260), SITE(144511)))); }) / 2.0)); }); truthy(t230442) ? t230442 : 0.0; }) : 0.0)), f16298(get(i_96208, NM(478), SITE(144513))), f16298(get(i_96208, NM(288), SITE(144514))), get(i_96208, NM(3303), SITE(144515)), get(i_96208, NM(122), SITE(144516)), ({ Value t230444; t230444 = ({ const Value t230445 = get(i_96208, NM(1732), SITE(144517)); if (t230445.none()) goto L230443; get(t230445, NM(231), SITE(144518)); }); L230443: t230444; }), get(i_96208, NM(1734), SITE(144519))}) : (truthy(get(i_96208, NM(945), SITE(144522))) ? made(SHAPE(2192), {get(i_96208, NM(945), SITE(144520)), get(i_96208, NM(122), SITE(144521))}) : null))}; invoke(t230434, NM(1111), SITE(144525), t230435, uint32_t(6)); }); });
}
}
return undefined;
}
// spotOf 138448
Value w16427(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_96883 = c[0]; 
bool far7_96884 = less(get(a2_96883, NM(146), SITE(145905)), Value(22.7), 1);
if (equal(get(get(self, NM(54), SITE(145906)), NM(57), SITE(145907)), TX(42))) {
return (far7_96884 ? listed({get(a2_96883, NM(7), SITE(145908)), ((({ Value t232113 = get(a2_96883, NM(7), SITE(145912)); less(t232113, Value((num(get(G.WC_1467, NM(134), SITE(145913))) - 0.1)), 1); }) && ({ Value t232114 = get(a2_96883, NM(7), SITE(145914)); less(t232114, add(get(G.WC_1467, NM(135), SITE(145915)), Value(0.1)), 0); })) ? ({ const Value t232112[] = {get(a2_96883, NM(146), SITE(145909)), Value((num(get(G.WC_1467, NM(146), SITE(145910))) - 0.35))}; call(G.min11_4461, undefined, t232112, uint32_t(2)); }) : get(a2_96883, NM(146), SITE(145911)))}) : listed({get(a2_96883, NM(7), SITE(145916)), Value((30.0 - num(get(a2_96883, NM(146), SITE(145917)))))}));
}
return (far7_96884 ? listed({Value((-num(get(a2_96883, NM(7), SITE(145918))))), ({ const Value t232115[] = {Value((G.SHOP2_3758 - 0.35)), add(get(a2_96883, NM(146), SITE(145919)), Value(2.9))}; call(G.min11_4461, undefined, t232115, uint32_t(2)); })}) : listed({get(a2_96883, NM(7), SITE(145920)), ({ const Value t232116[] = {Value((G.SHOP2_3758 - 0.35)), Value(({ double t232124 = (30.0 - num(get(a2_96883, NM(146), SITE(145921)))); (t232124 + ({ Value t232123 = ({ const Value t232117 = self; ({ const Value t232118[] = {get(a2_96883, NM(7), SITE(145922))}; invoke(t232117, NM(1471), SITE(145923), t232118, uint32_t(1)); }); }); (num(t232123) * num(({ const Value t232119[] = {Value(1.0), ({ const Value t232120[] = {Value(0.0), Value((({ Value t232122 = add(({ const Value t232121[] = {get(a2_96883, NM(7), SITE(145924))}; call(G.verge_1375, undefined, t232121, uint32_t(1)); }), Value(1.6)); (num(t232122) - num(get(a2_96883, NM(146), SITE(145925)))); }) / 1.6))}; call(G.max11_4462, undefined, t232120, uint32_t(2)); })}; call(G.min11_4461, undefined, t232119, uint32_t(2)); }))); })); }))}; call(G.min11_4461, undefined, t232116, uint32_t(2)); })}));
}
// sc0 140196
Value w16534(const Call& c) { (void)c;     Value A3_97543 = c[0]; 
return ({ const Value t233826 = get(get(A3_97543, NM(1733), SITE(147439)), NM(331), SITE(147440)); invoke(t233826, NM(1336), SITE(147441), nullptr, uint32_t(0)); });
}
// function 140983
Value w16619(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* i_98001 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t235402 = listOf(c[0]); Value x_98012 = element(t235402, 0.0); Value o_98013 = element(t235402, 1.0); 
return ({ const Value t235403 = get(self, NM(1474), SITE(148879)); ({ const Value t235404[] = {add(get(i_98001->v, NM(78), SITE(148880)), x_98012), o_98013}; invoke(t235403, NM(978), SITE(148881), t235404, uint32_t(2)); }); });
}
// S37 141437
Value w16690(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value a2_98462 = c.fn->held_()[0]; const Value u_98455 = c.fn->held_()[1]; const Value v_98456 = c.fn->held_()[2];  Value m3_98472 = c[0]; 
return ({ const Value t236320 = self; ({ const Value t236321[] = {({ const Value t236322 = f5039(a2_98462, m3_98472); ({ const Value t236323[] = {Value(function(w16691, "", 1, {u_98455, v_98456}, 2))}; invoke(t236322, NM(16), SITE(149470), t236323, uint32_t(1)); }); })}; invoke(t236320, NM(259), SITE(149471), t236321, uint32_t(1)); }); });
}
// door 142298
Value w16748(const Call& c) { (void)c;     Value D10_98660 = c[0]; 
(void)({ const Value t237347 = D10_98660; ({ const Value t237348[] = {TX(13752), Value(0.45), TX(260), Value(0.75)}; invoke(t237347, NM(210), SITE(149955), t237348, uint32_t(4)); }); });
for (Walk t237349(listed({Value(9.0), Value(11.4), Value(13.8), Value(16.2)})); t237349.next();) { Value h4_98661 = t237349.now();
{
(void)({ const Value t237350 = D10_98660; ({ const Value t237351[] = {listed({listed({Value(8.0), h4_98661}), listed({Value(60.0), h4_98661})}), Value(0.4), TX(260), Value(0.6)}; invoke(t237350, NM(210), SITE(149956), t237351, uint32_t(4)); }); });
(void)({ const Value t237352 = D10_98660; ({ const Value t237353[] = {listed({listed({Value(8.0), add(h4_98661, Value(0.5))}), listed({Value(60.0), add(h4_98661, Value(0.5))})}), Value(0.25), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.35)}; invoke(t237352, NM(210), SITE(149957), t237353, uint32_t(4)); }); });
}
}
(void)({ const Value t237354 = D10_98660; ({ const Value t237355[] = {({ const Value t237356 = D10_98660; ({ const Value t237357[] = {Value(20.0), Value(9.4), Value(31.0), Value(14.6), Value(1.6)}; invoke(t237356, NM(84), SITE(149958), t237357, uint32_t(5)); }); }), TX(260)}; invoke(t237354, NM(208), SITE(149959), t237355, uint32_t(2)); }); });
(void)({ const Value t237358 = D10_98660; ({ const Value t237359[] = {({ const Value t237360 = D10_98660; ({ const Value t237361[] = {Value(21.4), Value(10.4), Value(29.6), Value(12.8), Value(0.8)}; invoke(t237360, NM(84), SITE(149960), t237361, uint32_t(5)); }); }), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(1.0), Value(1.4)}; invoke(t237358, NM(208), SITE(149961), t237359, uint32_t(4)); }); });
(void)({ const Value t237362 = D10_98660; ({ const Value t237363[] = {TX(13753), listed({Value(27.0), Value(29.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t237362, NM(208), SITE(149962), t237363, uint32_t(4)); }); });
(void)({ const Value t237364 = D10_98660; ({ const Value t237365[] = {TX(13754), Value(0.6), listed({Value(106.0), Value(111.0), Value(116.0)}), Value(0.55), Value(5.0)}; invoke(t237364, NM(210), SITE(149963), t237365, uint32_t(5)); }); });
(void)({ const Value t237366 = D10_98660; ({ const Value t237367[] = {TX(13755), listed({Value(20.0), Value(22.0), Value(24.0)}), Value(1.0), Value(2.0)}; invoke(t237366, NM(208), SITE(149964), t237367, uint32_t(4)); }); });
(void)({ const Value t237368 = D10_98660; ({ const Value t237369[] = {TX(13756), Value(0.5), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.5), Value(2.0)}; invoke(t237368, NM(210), SITE(149965), t237369, uint32_t(5)); }); });
return undefined;
}
// function 145175
Value w16972(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t240482 = get(self, NM(2478), SITE(152153)); const Value t240484 = get(t240482, NM(3548), SITE(152154)); const double t240485 = (num(t240484) - 0.35); set(t240482, NM(3548), Value(t240485), SITE(152155)); t240485; });
(void)({ const Value t240486 = get(self, NM(2478), SITE(152156)); const Value t240488 = get(t240486, NM(3549), SITE(152157)); const double t240489 = (num(t240488) - 0.3); set(t240486, NM(3549), Value(t240489), SITE(152158)); t240489; });
return undefined;
}
// hear 148185
Value w17185(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_101215 = c[0]; Value bulb2_101216 = c[1]; 
Value Z6_101217 = (truthy(get(f3_101215, NM(331), SITE(156627))) ? null : get(self, NM(2372), SITE(156626))); Value cab3_101218 = ({ const Value t245200 = get(get(global(NM(5), SITE(156628)), NM(6), SITE(156629)), NM(18), SITE(156630)); ({ const Value t245201[] = {TX(4899)}; invoke(t245200, NM(2416), SITE(156631), t245201, uint32_t(1)); }); }); double y_101219 = (truthy(Z6_101217) ? Jround(num(({ Value t245205 = ({ Value t245202 = get(f3_101215, NM(8), SITE(156632)); add(t245202, element(Z6_101217, 1.0)); }); add(t245205, Value((truthy(cab3_101218) ? (-49.0) : (truthy(({ const Value t245204 = get(f3_101215, NM(2052), SITE(156633)); !truthy(t245204) ? t245204 : ({ const Value t245203 = get(self, NM(1762), SITE(156634)); truthy(t245203) ? t245203 : Value(!truthy(get(f3_101215, NM(516), SITE(156635)))); }); })) ? 104.0 : 46.0)))); }))) : 0.0); double r_101220 = (truthy(Z6_101217) ? Jround((num(({ Value t245206 = get(f3_101215, NM(7), SITE(156636)); add(t245206, element(Z6_101217, 0.0)); })) - 12.0)) : 0.0); Value at15_101221 = add(add(add(Value(y_101219), TX(50)), Value(r_101220)), cab3_101218);
if ((!equal(get(self, NM(3644), SITE(156637)), at15_101221) || !truthy(call(G.speaks_4761, undefined, nullptr, uint32_t(0))))) {
(void)({ const double t245207 = 0.0; set(self, NM(1022), Value(t245207), SITE(156638)); t245207; });
}
(void)({ const Value t245208 = at15_101221; set(self, NM(3644), t245208, SITE(156639)); t245208; });
double low9_101222 = 0.0;
if (truthy(({ const Value t245210 = ({ const Value t245209 = Z6_101217; !truthy(t245209) ? t245209 : bulb2_101216; }); !truthy(t245210) ? t245210 : call(G.speaks_4761, undefined, nullptr, uint32_t(0)); }))) {
{
double H6_101227 = 50.0; Value t_101228 = ({ const Value t245211 = get(self, NM(1022), SITE(156640)); truthy(t245211) ? t245211 : Value(y_101219); }); Value end_101229 = (truthy(cab3_101218) ? ({ const Value t245212 = get(self, NM(1514), SITE(156641)); ({ const Value t245213[] = {Value(0.0), Value(r_101220)}; invoke(t245212, NM(2360), SITE(156642), t245213, uint32_t(2)); }); }) : (truthy(get(f3_101215, NM(516), SITE(156645))) ? ({ Value t245214 = get(f3_101215, NM(8), SITE(156643)); add(t245214, get(f3_101215, NM(516), SITE(156644))); }) : Value(1000000000.0)));
if ((less(t_101228, add(({ Value t245215 = get(f3_101215, NM(8), SITE(156646)); add(t245215, element(bulb2_101216, 1.0)); }), Value(3.0)), 0) && ({ Value t245217 = add(t_101228, Value(H6_101227)); less(t245217, Value((num(({ Value t245216 = get(f3_101215, NM(8), SITE(156647)); add(t245216, element(bulb2_101216, 0.0)); })) - 3.0)), 1); }))) {
(void)(low9_101222 = ({ double t245221 = Jround(num(add(({ Value t245218 = get(f3_101215, NM(8), SITE(156648)); add(t245218, element(bulb2_101216, 1.0)); }), Value(6.0)))); Jmax(t245221, (truthy(cab3_101218) ? Jround(num(({ Value t245220 = ({ Value t245219 = get(f3_101215, NM(8), SITE(156649)); add(t245219, element(Z6_101217, 1.0)); }); add(t245220, Value((truthy(get(f3_101215, NM(2052), SITE(156650))) ? 104.0 : 46.0))); }))) : 0.0)); }));
}
if (truthy(({ const double t245223 = low9_101222; !truthy(t245223) ? Value(t245223) : Value(({ double t245222 = (low9_101222 + H6_101227); (t245222 > (num(end_101229) - 4.0)); })); }))) {
(void)(low9_101222 = 0.0);
}
}
}
if (truthy(low9_101222)) {
(void)({ const double t245224 = low9_101222; set(self, NM(1022), Value(t245224), SITE(156651)); t245224; });
}
Value high4_101223 = ({ const Value t245230 = ({ const Value t245226 = ({ const Value t245225 = Z6_101217; !truthy(t245225) ? t245225 : Value(!truthy(cab3_101218)); }); !truthy(t245226) ? t245226 : Value(!truthy(get(G.HUD_66, NM(254), SITE(156652)))); }); !truthy(t245230) ? t245230 : Value(({ Value t245229 = add(({ const Value t245227 = get(self, NM(1022), SITE(156653)); truthy(t245227) ? t245227 : Value(y_101219); }), Value(50.0)); less(t245229, Value((num(({ Value t245228 = get(f3_101215, NM(8), SITE(156654)); add(t245228, get(get(self, NM(78), SITE(156655)), NM(209), SITE(156656))); })) - 38.0)), 1); })); }); Value now4_101224 = add(({ Value t245232 = add(at15_101221, TX(50)); add(t245232, ({ const Value t245231 = get(self, NM(1022), SITE(156657)); truthy(t245231) ? t245231 : Value(0.0); })); }), high4_101223);
if (equal(get(self, NM(3645), SITE(156658)), now4_101224)) {
return undefined;
}
(void)({ const Value t245233 = now4_101224; set(self, NM(3645), t245233, SITE(156659)); t245233; });
Value s2_101225 = get(({ const Value t245234 = global(NM(5), SITE(156660)); ({ const Value t245235[] = {TX(13936)}; invoke(t245234, NM(2439), SITE(156661), t245235, uint32_t(1)); }); }), NM(22), SITE(156662)); Value whole3_101226 = ({ const Value t245237 = high4_101223; truthy(t245237) ? t245237 : ({ const Value t245236 = cab3_101218; !truthy(t245236) ? t245236 : Value(!truthy(get(self, NM(1022), SITE(156663)))); }); });
(void)({ const Value t245241 = (truthy(high4_101223) ? add(Value(Jround((({ Value t245239 = ({ Value t245238 = get(f3_101215, NM(8), SITE(156664)); add(t245238, get(f3_101215, NM(13), SITE(156665))); }); (num(t245239) - num(get(f3_101215, NM(1420), SITE(156666)))); }) - 1.0))), TX(8)) : (truthy(Z6_101217) ? add(({ const Value t245240 = get(self, NM(1022), SITE(156667)); truthy(t245240) ? t245240 : Value(y_101219); }), TX(8)) : TX(2))); set(s2_101225, NM(13), t245241, SITE(156668)); t245241; });
(void)({ const Value t245243 = (truthy(({ const Value t245242 = Z6_101217; !truthy(t245242) ? t245242 : Value(!truthy(whole3_101226)); })) ? add(Value(Jround(((r_101220 + 12.0) / 2.0))), TX(8)) : TX(2)); set(s2_101225, NM(12), t245243, SITE(156669)); t245243; });
(void)({ const Value t245244 = (truthy(Z6_101217) ? (truthy(whole3_101226) ? TX(13968) : add(Value((r_101220 - 12.0)), TX(8))) : TX(2)); set(s2_101225, NM(3646), t245244, SITE(156670)); t245244; });
(void)({ const Value t245246 = (truthy(({ const Value t245245 = Z6_101217; !truthy(t245245) ? t245245 : whole3_101226; })) ? TX(13969) : TX(2)); set(s2_101225, NM(3647), t245246, SITE(156671)); t245246; });
return undefined;
}
// set 149193
Value w17309(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t246091 = c[0]; if (t246091.undef()) t246091 = Value(object()); const Value t246092 = t246091; needObject(t246092); Value volume_101508 = get(t246092, NM(2400), SITE(157537)); Value level2_101509 = get(t246092, NM(454), SITE(157538)); Value t246093 = get(t246092, NM(3689), SITE(157539)); if (t246093.undef()) t246093 = ({ Value t246095; t246095 = ({ const Value t246096 = element(G.LEVEL8_4844, level2_101509); if (t246096.none()) goto L246094; get(t246096, NM(3689), SITE(157540)); }); L246094: t246095; }); Value involved_101510 = t246093; Value t246097 = get(t246092, NM(599), SITE(157541)); if (t246097.undef()) t246097 = ({ Value t246099; t246099 = ({ const Value t246100 = element(G.LEVEL8_4844, level2_101509); if (t246100.none()) goto L246098; get(t246100, NM(599), SITE(157542)); }); L246098: t246099; }); Value wild3_101511 = t246097; Value mic_101512 = get(t246092, NM(884), SITE(157543)); 
if (!looseEqual(volume_101508, null)) {
(void)({ const Value t246102 = ({ const Value t246101[] = {Value(num(volume_101508)), Value(0.0), Value(1.5)}; call(G.lim2_4841, undefined, t246101, uint32_t(3)); }); set(self, NM(2400), t246102, SITE(157544)); t246102; });
}
if (!looseEqual(involved_101510, null)) {
(void)({ const Value t246104 = ({ const Value t246103[] = {Value(num(involved_101510))}; call(G.lim2_4841, undefined, t246103, uint32_t(1)); }); set(self, NM(3689), t246104, SITE(157545)); t246104; });
}
if (!looseEqual(wild3_101511, null)) {
(void)({ const Value t246106 = ({ const Value t246105[] = {Value(num(wild3_101511))}; call(G.lim2_4841, undefined, t246105, uint32_t(1)); }); set(self, NM(599), t246106, SITE(157546)); t246106; });
}
if (!looseEqual(mic_101512, null)) {
(void)({ const double t246107 = double(i32(num(mic_101512)) | i32(0.0)); set(self, NM(884), Value(t246107), SITE(157547)); t246107; });
}
if (!truthy(({ const Value t246108 = self; invoke(t246108, NM(3703), SITE(157548), nullptr, uint32_t(0)); }))) {
(void)({ const Value t246109 = self; invoke(t246109, NM(2448), SITE(157549), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 149799
Value w17356(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value s2_101652 = c.fn->held_()[0];  Value t_101654 = c[0]; 
return Value(less(Value((num(get(self, NM(160), SITE(158277))) - num(t_101654))), s2_101652, 0));
}
// mix 150111
Value w17405(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_101802 = c[0]; Value dt_101803 = c[1]; 
if ((!truthy(({ const Value t247461 = self; invoke(t247461, NM(3740), SITE(158843), nullptr, uint32_t(0)); })) || !equal(get(get(get(self, NM(209), SITE(158844)), NM(2072), SITE(158845)), NM(554), SITE(158846)), TX(14161)))) {
return undefined;
}
(void)({ const Value t247462 = self; invoke(t247462, NM(3556), SITE(158847), nullptr, uint32_t(0)); });
Value here3_101804 = ({ const Value t247463 = self; invoke(t247463, NM(158), SITE(158848), nullptr, uint32_t(0)); }); Value S37_101805 = get(self, NM(3690), SITE(158849)); Value c2_101806 = get(self, NM(2072), SITE(158850)); Value a2_101807 = get(c2_101806, NM(3736), SITE(158851));
double x_101808 = (Jmax(0.0, (std::fabs((num(({ const Value t247464 = get(t_101802, NM(1821), SITE(158852)); truthy(t247464) ? t247464 : Value(0.0); })) - 90.0)) - 150.0)) / 170.0); double near13_101809 = Jmax(0.42, (1.0 / (1.0 + (x_101808 * x_101808)))); double loud_101810 = (truthy(get(t_101802, NM(2393), SITE(158856))) ? ({ Value t247471 = ({ const Value t247465[] = {Value(({ Value t247468 = ({ const Value t247466 = get(t_101802, NM(0), SITE(158853)); truthy(t247466) ? t247466 : Value(0.0); }); (num(t247468) / num(({ const Value t247467 = get(t_101802, NM(1924), SITE(158854)); truthy(t247467) ? t247467 : Value(7000.0); }))); }))}; call(G.lim2_4841, undefined, t247465, uint32_t(1)); }); (num(t247471) * (0.3 + (0.7 * num(({ const Value t247469[] = {({ const Value t247470 = get(t_101802, NM(2716), SITE(158855)); truthy(t247470) ? t247470 : Value(0.0); })}; call(G.lim2_4841, undefined, t247469, uint32_t(1)); }))))); }) : 0.0); bool talk3_101811 = less(({ const Value t247472 = get(t_101802, NM(2359), SITE(158857)); truthy(t247472) ? t247472 : Value(0.0); }), Value(0.0), 1); double open11_101812 = (equal(get(self, NM(884), SITE(158858)), Value(2.0)) ? 0.5 : 1.0);
if (less(({ const Value t247474 = add(({ const Value t247473 = get(self, NM(411), SITE(158859)); truthy(t247473) ? t247473 : Value(0.0); }), dt_101803); set(self, NM(411), t247474, SITE(158860)); t247474; }), Value(0.05), 0)) {
return undefined;
}
(void)({ const double t247475 = 0.0; set(self, NM(411), Value(t247475), SITE(158861)); t247475; });
(void)({ const double t247477 = (num(({ const Value t247476 = get(self, NM(441), SITE(158862)); !t247476.none() ? t247476 : Value(0.0); })) - 0.05); set(self, NM(441), Value(t247477), SITE(158863)); t247477; });
if (less(get(self, NM(441), SITE(158864)), Value(0.0), 2)) {
{
(void)({ const double t247478 = (1.5 + (3.0 * chance())); set(self, NM(441), Value(t247478), SITE(158865)); t247478; });
(void)({ const double t247479 = ((chance() * 2.0) - 1.0); set(self, NM(3772), Value(t247479), SITE(158866)); t247479; });
}
}
(void)({ const Value t247485 = ({ Value t247484 = ({ const Value t247480 = get(self, NM(1295), SITE(158867)); truthy(t247480) ? t247480 : Value(0.0); }); add(t247484, Value((({ Value t247483 = ({ const Value t247481 = get(self, NM(3772), SITE(158868)); truthy(t247481) ? t247481 : Value(0.0); }); (num(t247483) - num(({ const Value t247482 = get(self, NM(1295), SITE(158869)); truthy(t247482) ? t247482 : Value(0.0); }))); }) * 0.035))); }); set(self, NM(1295), t247485, SITE(158870)); t247485; });
Value w_101813 = get(self, NM(1295), SITE(158871));
(void)({ const Value t247486 = get(get(self, NM(585), SITE(158872)), NM(793), SITE(158873)); ({ const Value t247487[] = {Value(({ double t247489 = (((((num(get(self, NM(2400), SITE(158874))) * open11_101812) * (0.35 + (0.65 * near13_101809))) * (talk3_101811 ? 0.62 : 1.0)) * (1.0 - (0.65 * loud_101810))) * 1.4); (t247489 * num(({ const Value t247488[] = {Value((2.6 * num(w_101813)))}; call(G.db_4842, undefined, t247488, uint32_t(1)); }))); })), a2_101807, Value(0.12)}; invoke(t247486, NM(3738), SITE(158875), t247487, uint32_t(3)); }); });
(void)({ const Value t247490 = get(get(self, NM(318), SITE(158876)), NM(3756), SITE(158877)); ({ const Value t247491[] = {Value(({ double t247492 = ((equal(get(self, NM(884), SITE(158878)), Value(2.0)) ? 1100.0 : 6800.0) * (0.3 + (0.7 * near13_101809))); (t247492 * (1.0 + (0.3 * num(w_101813)))); })), a2_101807, Value(0.15)}; invoke(t247490, NM(3738), SITE(158879), t247491, uint32_t(3)); }); });
Value kind3_101814 = (truthy(here3_101804) ? element(listed({TX(2), TX(1362), TX(14162), TX(99)}), S37_101805) : TX(2));
if (truthy(({ const bool t247500 = !equal(({ const Value t247496 = ({ Value t247494; t247494 = ({ const Value t247495 = get(self, NM(743), SITE(158880)); if (t247495.none()) goto L247493; get(t247495, NM(57), SITE(158881)); }); L247493: t247494; }); truthy(t247496) ? t247496 : TX(2); }), kind3_101814); t247500 ? Value(t247500) : ({ Value t247498; t247498 = ({ const Value t247499 = get(self, NM(743), SITE(158882)); if (t247499.none()) goto L247497; get(t247499, NM(2212), SITE(158883)); }); L247497: t247498; }); }))) {
{
if (truthy(get(self, NM(743), SITE(158884)))) {
{
(void)({ const Value t247501 = self; ({ const Value t247502[] = {get(self, NM(743), SITE(158885)), Value(0.0), Value(2.0), Value(true)}; invoke(t247501, NM(1129), SITE(158886), t247502, uint32_t(4)); }); });
if (truthy(get(get(self, NM(743), SITE(158887)), NM(2212), SITE(158888)))) {
(void)({ const Value t247503 = add(get(self, NM(160), SITE(158889)), Value(20.0)); set(self, NM(3773), t247503, SITE(158890)); t247503; });
}
(void)({ const Value t247504 = null; set(self, NM(743), t247504, SITE(158891)); t247504; });
}
}
if (truthy(({ const Value t247508 = ({ const Value t247505 = kind3_101814; !truthy(t247505) ? t247505 : Value(!truthy(get(self, NM(3308), SITE(158892)))); }); !truthy(t247508) ? t247508 : Value(({ Value t247507 = get(self, NM(160), SITE(158893)); less(t247507, ({ const Value t247506 = get(self, NM(3773), SITE(158894)); truthy(t247506) ? t247506 : Value(0.0); }), 1); })); }))) {
{
(void)({ const bool t247509 = true; set(self, NM(3308), Value(t247509), SITE(158895)); t247509; });
(void)({ const Value t247512 = ({ const Value t247510 = self; ({ const Value t247511[] = {kind3_101814}; invoke(t247510, NM(1082), SITE(158896), t247511, uint32_t(1)); }); }); ({ const Value t247513[] = {Value(function(w17406, "", 1, {self}, 2))}; invoke(t247512, NM(1258), SITE(158897), t247513, uint32_t(1)); }); });
}
}
}
}
Value want_101815 = ({ const Value t247514 = self; invoke(t247514, NM(321), SITE(158898), nullptr, uint32_t(0)); });
if (truthy(({ Value t247516; t247516 = ({ const Value t247517 = get(self, NM(743), SITE(158899)); if (t247517.none()) goto L247515; get(t247517, NM(793), SITE(158900)); }); L247515: t247516; }))) {
(void)({ const Value t247518 = get(get(get(self, NM(743), SITE(158901)), NM(793), SITE(158902)), NM(793), SITE(158903)); ({ const Value t247519[] = {get(want_101815, NM(743), SITE(158904)), a2_101807, Value((less(get(self, NM(2218), SITE(158906)), Value(0.9), 1) ? 0.12 : (truthy(get(self, NM(3694), SITE(158905))) ? 0.5 : 0.6)))}; invoke(t247518, NM(3738), SITE(158907), t247519, uint32_t(3)); }); });
}
for (Keys t247520(G.LAYER_4843); t247520.next();) { Value k_101817 = t247520.now();
{
Value L3_101818 = ({ const Value t247522 = get(self, NM(527), SITE(158908)); const Value t247523 = k_101817; Value t247521 = element(t247522, t247523); if (!truthy(t247521)) { t247521 = made(SHAPE(2361), {null, Value(0.0), Value((-99.0))}); put(t247522, t247523, t247521); } t247521; }); Value up6_101819 = element(want_101815, k_101817); Value soon2_101820 = ({ const bool t247528 = less(up6_101819, Value(0.003), 1); t247528 ? Value(t247528) : ({ const Value t247527 = here3_101804; !truthy(t247527) ? t247527 : ({ const Value t247524 = G.LAYER_4843; const Value t247525 = element(t247524, k_101817); ({ const Value t247526[] = {self}; call(t247525, t247524, t247526, uint32_t(1)); }); }); }); });
if (truthy(({ Value t247530; t247530 = ({ const Value t247531 = get(L3_101818, NM(135), SITE(158909)); if (t247531.none()) goto L247529; get(t247531, NM(2212), SITE(158910)); }); L247529: t247530; }))) {
{
(void)({ const Value t247532 = null; set(L3_101818, NM(135), t247532, SITE(158911)); t247532; });
(void)({ const Value t247533 = add(get(self, NM(160), SITE(158912)), Value(20.0)); set(L3_101818, NM(1597), t247533, SITE(158913)); t247533; });
}
}
if (truthy(({ const Value t247537 = ({ const Value t247535 = ({ const Value t247534 = soon2_101820; !truthy(t247534) ? t247534 : Value(!truthy(get(L3_101818, NM(135), SITE(158914)))); }); !truthy(t247535) ? t247535 : Value(!truthy(get(L3_101818, NM(1070), SITE(158915)))); }); !truthy(t247537) ? t247537 : Value(({ Value t247536 = get(self, NM(160), SITE(158916)); less(t247536, get(L3_101818, NM(1597), SITE(158917)), 1); })); }))) {
{
(void)({ const bool t247538 = true; set(L3_101818, NM(1070), Value(t247538), SITE(158918)); t247538; });
(void)({ const Value t247541 = ({ const Value t247539 = self; ({ const Value t247540[] = {k_101817}; invoke(t247539, NM(1082), SITE(158919), t247540, uint32_t(1)); }); }); ({ const Value t247542[] = {Value(function(w17407, "", 1, {L3_101818, self}, 2))}; invoke(t247541, NM(1258), SITE(158920), t247542, uint32_t(1)); }); });
}
}
if (truthy(({ Value t247544; t247544 = ({ const Value t247545 = get(L3_101818, NM(135), SITE(158921)); if (t247545.none()) goto L247543; get(t247545, NM(793), SITE(158922)); }); L247543: t247544; }))) {
{
(void)({ const Value t247546 = get(get(get(L3_101818, NM(135), SITE(158923)), NM(793), SITE(158924)), NM(793), SITE(158925)); ({ const Value t247547[] = {up6_101819, a2_101807, Value(0.5)}; invoke(t247546, NM(3738), SITE(158926), t247547, uint32_t(3)); }); });
if (truthy(soon2_101820)) {
(void)({ const Value t247548 = get(self, NM(160), SITE(158927)); set(L3_101818, NM(54), t247548, SITE(158928)); t247548; });
} else {
if ((({ Value t247549 = get(self, NM(160), SITE(158929)); (num(t247549) - num(get(L3_101818, NM(54), SITE(158930)))); }) > 25.0)) {
{
(void)({ const Value t247550 = self; ({ const Value t247551[] = {get(L3_101818, NM(135), SITE(158931)), Value(0.0), Value(0.5), Value(true)}; invoke(t247550, NM(1129), SITE(158932), t247551, uint32_t(4)); }); });
(void)({ const Value t247552 = null; set(L3_101818, NM(135), t247552, SITE(158933)); t247552; });
}
}
}
}
}
}
}
return undefined;
}
// function 150224
Value w17453(const Call& c) { Globals& G = *now_; (void)c;     Value e_101878 = c[0]; 
return Value(({ double t247902 = ({ Value t247899 = ({ const Value t247896[] = {e_101878, TX(2003), TX(2004), TX(6965)}; call(G.at13_4849, undefined, t247896, uint32_t(4)); }); (num(t247899) * num(({ const Value t247897 = e_101878; ({ const Value t247898[] = {Value((-1.0)), Value(4.0)}; invoke(t247897, NM(410), SITE(159109), t247898, uint32_t(2)); }); }))); }); (t247902 * (0.5 + (0.5 * num(({ const Value t247900 = e_101878; ({ const Value t247901[] = {Value(20.0), Value(190.0)}; invoke(t247900, NM(427), SITE(159110), t247901, uint32_t(2)); }); }))))); }));
}
// function 150325
Value w17546(const Call& c) { Globals& G = *now_; (void)c;     Value e_101971 = c[0]; 
return Value(({ double t248547 = (({ double t248546 = ({ double t248545 = ({ Value t248543 = get(e_101971, NM(998), SITE(159410)); (num(t248543) * (truthy(({ const Value t248542 = ({ const Value t248539 = e_101971; ({ const Value t248540[] = {TX(1951)}; invoke(t248539, NM(54), SITE(159411), t248540, uint32_t(1)); }); }); truthy(t248542) ? t248542 : ({ const Value t248541[] = {e_101971, TX(2003), TX(2004), TX(2443)}; call(G.at13_4849, undefined, t248541, uint32_t(4)); }); })) ? 1.0 : 0.0)); }); (t248545 * num(({ const Value t248544[] = {get(e_101971, NM(142), SITE(159412)), Value((-9.0)), Value((-2.0))}; call(G.up3_4847, undefined, t248544, uint32_t(3)); }))); }); (t248546 * (0.4 + (0.8 * num(get(e_101971, NM(298), SITE(159413)))))); }) * 0.7); (t248547 * double(less(get(e_101971, NM(209), SITE(159414)), Value(2100.0), 0))); }));
}
// function 150329
Value w17549(const Call& c) { Globals& G = *now_; (void)c;     Value e_101974 = c[0]; 
return Value((({ double t248571 = ({ Value t248569 = ({ Value t248567 = ({ const Value t248563 = e_101974; ({ const Value t248564[] = {Value(1800.0)}; invoke(t248563, NM(224), SITE(159424), t248564, uint32_t(1)); }); }); add(t248567, Value((0.5 * num(({ const Value t248565 = e_101974; ({ const Value t248566[] = {TX(79)}; invoke(t248565, NM(54), SITE(159425), t248566, uint32_t(1)); }); }))))); }); (num(t248569) * num(({ const Value t248568[] = {e_101974}; call(G.work_4852, undefined, t248568, uint32_t(1)); }))); }); (t248571 * num(({ const Value t248570[] = {get(e_101974, NM(142), SITE(159426)), Value((-4.0)), Value(3.0)}; call(G.up3_4847, undefined, t248570, uint32_t(3)); }))); }) * 0.3));
}
// function 150344
Value w17564(const Call& c) { Globals& G = *now_; (void)c;     Value e_101989 = c[0]; 
return Value((({ double t248728 = ({ Value t248726 = ({ const Value t248724[] = {e_101989, TX(206), TX(150), TX(14208), TX(14179), TX(14207), TX(2007)}; call(G.at13_4849, undefined, t248724, uint32_t(7)); }); (num(t248726) * num(({ const Value t248725[] = {e_101989, Value(20.0), Value(24.0), Value(0.5)}; call(G.hours_4850, undefined, t248725, uint32_t(4)); }))); }); (t248728 * num(({ const Value t248727[] = {e_101989}; call(G.mild_4853, undefined, t248727, uint32_t(1)); }))); }) * 0.4));
}
// open7 150387
Value w17605(const Call& c) { (void)c;     Value a2_102030 = c[0]; Value b_102031 = c[1]; Value t248985 = c[2]; if (t248985.undef()) t248985 = Value(8.0); Value t_102032 = t248985; 
return Value(function(w17606, "", 1, {a2_102030, b_102031, t_102032}, 2));
}
// function 150429
Value w17634(const Call& c) { Globals& G = *now_; (void)c;     Value e_102062 = c[0]; 
return ({ const Value t249026 = ({ const Value t249025[] = {Value(18.0), Value(21.5)}; call(G.run6_4866, undefined, t249025, uint32_t(2)); }); ({ const Value t249027[] = {e_102062}; call(t249026, undefined, t249027, uint32_t(1)); }); });
}
// scare 150973
Value w17828(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_102382 = c[0]; Value b_102383 = c[1]; Value t250755 = c[2]; if (t250755.undef()) t250755 = Value(1.0); Value k_102384 = t250755; 
(void)({ const Value t250757 = ({ Value t250756 = get(self, NM(160), SITE(160842)); add(t250756, Value((num(a2_102382) * num(k_102384)))); }); set(self, NM(2902), t250757, SITE(160843)); t250757; });
for (Walk t250758(get(self, NM(945), SITE(160844))); t250758.next();) { Value r_102385 = t250758.now();
{
double s2_102386 = (num(({ const Value t250759 = get(element(get(r_102385, NM(565), SITE(160845)), 7.0), NM(3797), SITE(160846)); truthy(t250759) ? t250759 : Value(0.0); })) * num(k_102384));
if (!truthy(s2_102386)) {
continue;
}
double d_102387 = ({ double t250761 = ({ Value t250760 = get(r_102385, NM(7), SITE(160847)); (num(t250760) - num(get(self, NM(1821), SITE(160848)))); }); Jhypot(t250761, num(get(r_102385, NM(146), SITE(160849)))); }); Value near13_102388 = ({ const Value t250762[] = {Value((1.25 - (d_102387 / 520.0)))}; call(G.lim4_4868, undefined, t250762, uint32_t(1)); });
if (less(near13_102388, Value(0.0), 2)) {
continue;
}
if (truthy(({ const Value t250764 = get(r_102385, NM(1398), SITE(160850)); !truthy(t250764) ? t250764 : Value(({ Value t250763 = get(get(r_102385, NM(1398), SITE(160851)), NM(80), SITE(160852)); less(t250763, get(self, NM(160), SITE(160853)), 1); })); }))) {
(void)({ const Value t250765 = get(self, NM(150), SITE(160854)); ({ const Value t250766[] = {get(r_102385, NM(1398), SITE(160855)), Value((0.25 + (0.5 * num(({ const Value t250767 = self; invoke(t250767, NM(1308), SITE(160856), nullptr, uint32_t(0)); })))))}; invoke(t250765, NM(1088), SITE(160857), t250766, uint32_t(2)); }); });
}
(void)({ const double t250768 = 0.0; set(r_102385, NM(153), Value(t250768), SITE(160858)); t250768; });
(void)({ const double t250774 = ({ Value t250773 = get(r_102385, NM(531), SITE(160859)); Jmax(num(t250773), num(add(({ Value t250772 = get(self, NM(160), SITE(160860)); add(t250772, Value(({ double t250771 = (num(near13_102388) * s2_102386); (t250771 * num(add(a2_102382, Value(({ double t250770 = (num(b_102383) - num(a2_102382)); (t250770 * num(({ const Value t250769 = self; invoke(t250769, NM(1308), SITE(160861), nullptr, uint32_t(0)); }))); }))))); }))); }), Value(3.0)))); }); set(r_102385, NM(531), Value(t250774), SITE(160862)); t250774; });
}
}
return undefined;
}
// cue 151765
Value w17917(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_102730 = c[0]; Value wait_102731 = c[1]; Value dB_102732 = c[2]; Value t252032 = c[3]; if (t252032.undef()) t252032 = Value(object()); const Value t252033 = t252032; needObject(t252033); Value t252034 = get(t252033, NM(899), SITE(162048)); if (t252034.undef()) t252034 = Value(0.0); Value pan3_102733 = t252034; Value t252035 = get(t252033, NM(368), SITE(162049)); if (t252035.undef()) t252035 = Value(0.0); Value far7_102734 = t252035; Value t252036 = get(t252033, NM(1629), SITE(162050)); if (t252036.undef()) t252036 = null; Value rate_102735 = t252036; Value t252037 = get(t252033, NM(2173), SITE(162051)); if (t252037.undef()) t252037 = TX(2); Value group8_102736 = t252037; Value t252038 = get(t252033, NM(3720), SITE(162052)); if (t252038.undef()) t252038 = Value(1.0); Value pri_102737 = t252038; Value t252039 = get(t252033, NM(253), SITE(162053)); if (t252039.undef()) t252039 = Value(0.0); Value d_102738 = t252039; Value t252040 = get(t252033, NM(470), SITE(162054)); if (t252040.undef()) t252040 = Value(0.0); Value bend3_102739 = t252040; Value t252041 = get(t252033, NM(2403), SITE(162055)); if (t252041.undef()) t252041 = Value(false); Value radio3_102740 = t252041; 
if ((!truthy(element(get(self, NM(3688), SITE(162056)), k_102730)) || less(get(self, NM(157), SITE(162057)), Value(0.004), 0))) {
return undefined;
}
(void)({ const Value t252042 = get(self, NM(479), SITE(162058)); ({ const Value t252043[] = {made(SHAPE(2411), {k_102730, add(get(self, NM(160), SITE(162059)), wait_102731), dB_102732, ({ const Value t252044[] = {pan3_102733, Value((-1.0)), Value(1.0)}; call(G.lim5_4881, undefined, t252044, uint32_t(3)); }), far7_102734, ({ const Value t252046 = rate_102735; !t252046.none() ? t252046 : Value((0.985 + (0.03 * num(({ const Value t252045 = self; invoke(t252045, NM(1308), SITE(162060), nullptr, uint32_t(0)); }))))); }), group8_102736, pri_102737, d_102738, bend3_102739, radio3_102740})}; invoke(t252042, NM(2), SITE(162061), t252043, uint32_t(1)); }); });
if (truthy(({ const Value t252048 = ({ const Value t252047 = self; invoke(t252047, NM(3740), SITE(162062), nullptr, uint32_t(0)); }); !truthy(t252048) ? t252048 : Value(equal(get(get(get(self, NM(209), SITE(162063)), NM(2072), SITE(162064)), NM(554), SITE(162065)), TX(14161))); }))) {
(void)({ const Value t252049 = self; ({ const Value t252050[] = {k_102730}; invoke(t252049, NM(1247), SITE(162066), t252050, uint32_t(1)); }); });
}
return undefined;
}
// function 152492
Value w17991(const Call& c) { (void)c;   const double t_103055 = num(c.fn->held_()[0]);  Value q3_103057 = c[0]; 
return Value(less(get(q3_103057, NM(54), SITE(163104)), Value(t_103055), 2));
}
// function 152939
Value w18085(const Call& c) { (void)c;     Value c2_103331 = c[0]; 
return get(c2_103331, NM(50), SITE(163754));
}
// function 152943
Value w18087(const Call& c) { (void)c;     Value c2_103334 = c[0]; 
return (equal(Value(kindOf(c2_103334)), TX(1856)) ? c2_103334 : get(c2_103334, NM(50), SITE(163756)));
}
// function 154522
Value w18230(const Call& c) { (void)c;   const Value q2_104030 = c.fn->held_()[0]; const double e_104034 = num(c.fn->held_()[1]);  Value v_104038 = c[0]; Value i_104039 = c[1]; 
return Value(Jmin(255.0, num(add(v_104038, Value(({ double t256152 = (({ Value t256151 = element(q2_104030, i_104039); (num(t256151) * num(element(listed({Value(1.0), Value(0.93), Value(0.8)}), i_104039))); }) * e_104034); (t256152 * (1.0 - ((num(v_104038) / 255.0) * 0.75))); }))))));
}
// skin 154907
Value w18280(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y02_104390 = c[0]; Value y12_104391 = c[1]; 
Value K_104392 = get(self, NM(1133), SITE(166208)); const Value t256837 = K_104392; needObject(t256837); Value c2_104393 = get(t256837, NM(167), SITE(166209)); Value box10_104394 = get(t256837, NM(84), SITE(166210)); Value right_104395 = get(t256837, NM(332), SITE(166211)); Value s2_104396 = get(t256837, NM(78), SITE(166212)); Value k_104397 = get(t256837, NM(87), SITE(166213)); Value S37_104398 = get(t256837, NM(1812), SITE(166214)); Value here3_104399 = get(t256837, NM(158), SITE(166215));
if ((!truthy(get(S37_104398, NM(520), SITE(166216))) || less(get(here3_104399, NM(1310), SITE(166217)), Value(0.5), 1))) {
return undefined;
}
Value at15_104400 = listed({({ const Value t256838 = get(self, NM(368), SITE(166218)); !t256838.none() ? t256838 : add(y02_104390, Value(14.0)); }), ({ const Value t256839 = get(self, NM(224), SITE(166219)); !t256839.none() ? t256839 : add(y02_104390, Value(60.0)); })}); double a2_104403 = (num(s2_104396) - (({ Value t256840 = get(box10_104394, NM(4), SITE(166220)); (num(t256840) * num(get(K_104392, NM(54), SITE(166221)))); }) / num(k_104397))); double b_104404 = (a2_104403 + (num(get(box10_104394, NM(4), SITE(166222))) / num(k_104397))); double n0_104405 = std::floor((a2_104403 / 50.0)); double n12_104406 = std::floor((b_104404 / 50.0)); bool old3_104407 = equal(get(S37_104398, NM(520), SITE(166223)), TX(805)); double thin2_104408 = (1.0 - (num(({ const Value t256841[] = {get(K_104392, NM(194), SITE(166224)), Value(25.0), Value(70.0)}; call(G.ease_259, undefined, t256841, uint32_t(3)); })) * (old3_104407 ? 0.3 : 0.6))); Value by3_104409 = construct(global(NM(428), SITE(166225)), nullptr, uint32_t(0));
if (old3_104407) {
{
(void)({ const Value t256846 = ({ const Value t256842[] = {({ const Value t256843[] = {get(self, NM(1345), SITE(166226)), ({ const Value t256844 = self; ({ const Value t256845[] = {get(S37_104398, NM(814), SITE(166227))}; invoke(t256844, NM(3887), SITE(166228), t256845, uint32_t(1)); }); }), Value(0.92)}; call(G.mixc2_1916, undefined, t256843, uint32_t(3)); })}; call(G.css2_1915, undefined, t256842, uint32_t(1)); }); set(c2_104393, NM(27), t256846, SITE(166229)); t256846; });
(void)({ const Value t256847 = c2_104393; ({ const Value t256848[] = {get(box10_104394, NM(7), SITE(166230)), f18282(Value(3.25), at15_104400, y02_104390, y12_104391), get(box10_104394, NM(4), SITE(166231)), Value((num(y12_104391) - num(f18282(Value(3.25), at15_104400, y02_104390, y12_104391))))}; invoke(t256847, NM(46), SITE(166232), t256848, uint32_t(4)); }); });
}
}
{ double n3_104412 = n0_104405;
for (; (n3_104412 <= n12_104406); (n3_104412 = (n3_104412 + 1.0))) {
for (Walk t256850(({ const Value t256851 = self; ({ const Value t256852[] = {Value(n3_104412), S37_104398}; invoke(t256851, NM(222), SITE(166233), t256852, uint32_t(2)); }); })); t256850.next();) { Value q2_104413 = t256850.now();
{
if (truthy(({ const Value t256859 = ({ const Value t256856 = ({ const Value t256855 = ({ const Value t256854 = ({ const Value t256853 = get(q2_104413, NM(167), SITE(166234)); !truthy(t256853) ? t256853 : Value(less(element(element(get(q2_104413, NM(259), SITE(166235)), 0.0), 1.0), Value(0.0), 1)); }); !truthy(t256854) ? t256854 : Value(!old3_104407); }); !truthy(t256855) ? t256855 : Value(!truthy(get(S37_104398, NM(284), SITE(166236)))); }); truthy(t256856) ? t256856 : get(q2_104413, NM(1762), SITE(166237)); }); truthy(t256859) ? t256859 : ({ const Value t256858 = ({ const Value t256857 = get(q2_104413, NM(210), SITE(166238)); !truthy(t256857) ? t256857 : Value(old3_104407); }); !truthy(t256858) ? t256858 : Value(((num(get(q2_104413, NM(4), SITE(166239))) * num(k_104397)) < 0.9)); }); }))) {
continue;
}
if (truthy(({ const Value t256862 = ({ const Value t256861 = ({ const bool t256860 = old3_104407; !t256860 ? Value(t256860) : get(q2_104413, NM(259), SITE(166240)); }); !truthy(t256861) ? t256861 : get(q2_104413, NM(208), SITE(166241)); }); !truthy(t256862) ? t256862 : Value(!truthy(get(q2_104413, NM(576), SITE(166242)))); }))) {
{
(void)({ const double t256863 = 1.0; set(q2_104413, NM(576), Value(t256863), SITE(166243)); t256863; });
(void)({ const Value t256866 = ({ const Value t256864 = get(q2_104413, NM(208), SITE(166244)); ({ const Value t256865[] = {Value(function(w18283, "", 1, {}, 2))}; invoke(t256864, NM(16), SITE(166245), t256865, uint32_t(1)); }); }); set(q2_104413, NM(208), t256866, SITE(166246)); t256866; });
}
}
Value id_104414 = ({ const Value t256868 = q2_104413; Value t256867 = get(t256868, NM(50), SITE(166247)); if (!truthy(t256867)) { t256867 = ({ Value t256877 = ({ Value t256875 = ({ const Value t256874 = ({ const Value t256872 = ({ const Value t256871 = get(q2_104413, NM(167), SITE(166249)); truthy(t256871) ? t256871 : ({ const Value t256869 = get(q2_104413, NM(208), SITE(166250)); ({ const Value t256870[] = {Value(function(w18284, "", 1, {}, 2))}; invoke(t256869, NM(16), SITE(166251), t256870, uint32_t(1)); }); }); }); ({ const Value t256873[] = {get(global(NM(14), SITE(166252)), NM(15), SITE(166253))}; invoke(t256872, NM(16), SITE(166254), t256873, uint32_t(1)); }); }); invoke(t256874, NM(17), SITE(166255), nullptr, uint32_t(0)); }); add(t256875, Value(!!truthy(get(q2_104413, NM(167), SITE(166256))))); }); add(t256877, ({ const Value t256876 = get(q2_104413, NM(146), SITE(166257)); truthy(t256876) ? t256876 : TX(2); })); }); set(t256868, NM(50), t256867, SITE(166248)); } t256867; });
Value l_104415 = ({ const Value t256878 = by3_104409; ({ const Value t256879[] = {id_104414}; invoke(t256878, NM(203), SITE(166258), t256879, uint32_t(1)); }); });
if (!truthy(l_104415)) {
(void)({ const Value t256880 = by3_104409; ({ const Value t256881[] = {id_104414, (l_104415 = made(SHAPE(2470), {get(q2_104413, NM(208), SITE(166259)), get(q2_104413, NM(167), SITE(166260)), Value(array()), ({ const Value t256882 = get(q2_104413, NM(146), SITE(166261)); truthy(t256882) ? t256882 : Value(0.0); })}))}; invoke(t256880, NM(206), SITE(166262), t256881, uint32_t(2)); }); });
}
(void)({ const Value t256883 = get(l_104415, NM(210), SITE(166263)); ({ const Value t256884[] = {q2_104413}; invoke(t256883, NM(2), SITE(166264), t256884, uint32_t(1)); }); });
}
}
} }
for (Walk t256885((old3_104407 ? ({ const Value t256889 = ({ Arr* t256887 = array(1); spread(t256887, ({ const Value t256888 = by3_104409; invoke(t256888, NM(1336), SITE(166268), nullptr, uint32_t(0)); })); Value{t256887}; }); ({ const Value t256890[] = {Value(function(w18285, "", 2, {}, 2))}; invoke(t256889, NM(68), SITE(166269), t256890, uint32_t(1)); }); }) : ({ const Value t256891 = by3_104409; invoke(t256891, NM(1336), SITE(166270), nullptr, uint32_t(0)); }))); t256885.next();) { const Value t256886 = t256885.now(); needObject(t256886); Value f3_104420 = get(t256886, NM(208), SITE(166265)); Value l_104421 = get(t256886, NM(210), SITE(166266)); Value own9_104422 = get(t256886, NM(167), SITE(166267));
{
(void)({ const Value t256902 = (truthy(own9_104422) ? ({ const Value t256892[] = {({ const Value t256893[] = {get(self, NM(1345), SITE(166271)), ({ const Value t256894[] = {({ const Value t256895 = get(K_104392, NM(198), SITE(166272)); ({ const Value t256896[] = {own9_104422}; invoke(t256895, NM(302), SITE(166273), t256896, uint32_t(1)); }); }), own9_104422, Value((0.2 * num(get(K_104392, NM(231), SITE(166274)))))}; call(G.mixc2_1916, undefined, t256894, uint32_t(3)); }), Value(((old3_104407 ? 0.94 : 0.8) * thin2_104408))}; call(G.mixc2_1916, undefined, t256893, uint32_t(3)); })}; call(G.css2_1915, undefined, t256892, uint32_t(1)); }) : ({ const Value t256897[] = {({ const Value t256898[] = {get(self, NM(1345), SITE(166275)), ({ const Value t256899 = get(self, NM(1345), SITE(166276)); ({ const Value t256900[] = {Value(function(w18286, "", 2, {f3_104420}, 2))}; invoke(t256899, NM(16), SITE(166277), t256900, uint32_t(1)); }); }), Value((thin2_104408 * (truthy(({ const Value t256901 = get(element(l_104421, 0.0), NM(259), SITE(166278)); !truthy(t256901) ? t256901 : Value(!old3_104407); })) ? 0.7 : 1.0)))}; call(G.mixc2_1916, undefined, t256898, uint32_t(3)); })}; call(G.css2_1915, undefined, t256897, uint32_t(1)); })); set(c2_104393, NM(27), t256902, SITE(166279)); t256902; });
(void)({ const Value t256903 = c2_104393; invoke(t256903, NM(186), SITE(166280), nullptr, uint32_t(0)); });
for (Walk t256904(l_104421); t256904.next();) { Value q2_104425 = t256904.now();
{
if (truthy(get(q2_104425, NM(259), SITE(166281)))) {
{
if ((less(f18281(element(element(get(q2_104425, NM(259), SITE(166282)), 0.0), 0.0), box10_104394, K_104392, s2_104396, k_104397), right_104395, 1) || ({ Value t256905 = f18281(element(element(get(q2_104425, NM(259), SITE(166283)), 2.0), 0.0), box10_104394, K_104392, s2_104396, k_104397); less(t256905, get(box10_104394, NM(7), SITE(166284)), 0); }))) {
continue;
}
if (equal(lengthOf(get(q2_104425, NM(259), SITE(166285)), SITE(166286)), Value(4.0))) {
{
const Value t256906 = listOf(get(q2_104425, NM(259), SITE(166287))); Value e_104426 = element(t256906, 0.0); Value g_104427 = element(t256906, 1.0); Value h4_104428 = element(t256906, 2.0); Value u_104429 = element(t256906, 3.0);
(void)({ const Value t256907[] = {c2_104393, f18281(element(e_104426, 0.0), box10_104394, K_104392, s2_104396, k_104397), f18282(element(e_104426, 1.0), at15_104400, y02_104390, y12_104391), f18281(element(g_104427, 0.0), box10_104394, K_104392, s2_104396, k_104397), f18282(element(g_104427, 1.0), at15_104400, y02_104390, y12_104391), f18281(element(h4_104428, 0.0), box10_104394, K_104392, s2_104396, k_104397), f18282(element(h4_104428, 1.0), at15_104400, y02_104390, y12_104391), f18281(element(u_104429, 0.0), box10_104394, K_104392, s2_104396, k_104397), f18282(element(u_104429, 1.0), at15_104400, y02_104390, y12_104391)}; call(G.four2_4949, undefined, t256907, uint32_t(9)); });
continue;
}
}
(void)({ const Value t256908 = get(q2_104425, NM(259), SITE(166288)); ({ const Value t256909[] = {Value(function(w18287, "", 2, {c2_104393, box10_104394, K_104392, s2_104396, k_104397, at15_104400, y02_104390, y12_104391}, 2))}; invoke(t256908, NM(21), SITE(166289), t256909, uint32_t(1)); }); });
(void)({ const Value t256910 = c2_104393; invoke(t256910, NM(191), SITE(166290), nullptr, uint32_t(0)); });
}
} else {
{ double i_104432 = 1.0;
for (; ({ double t256912 = i_104432; less(Value(t256912), lengthOf(get(q2_104425, NM(210), SITE(166291)), SITE(166292)), 0); }); (i_104432 = (i_104432 + 1.0))) {
{
Value u_104433 = ({ Value t256913 = get(q2_104425, NM(210), SITE(166293)); element(t256913, (i_104432 - 1.0)); }); Value v_104434 = ({ Value t256914 = get(q2_104425, NM(210), SITE(166294)); element(t256914, i_104432); }); Value x02_104435 = f18281(element(u_104433, 0.0), box10_104394, K_104392, s2_104396, k_104397); Value x12_104436 = f18281(element(v_104434, 0.0), box10_104394, K_104392, s2_104396, k_104397);
if ((less(Value(Jmin(num(x02_104435), num(x12_104436))), right_104395, 1) || less(Value(Jmax(num(x02_104435), num(x12_104436))), get(box10_104394, NM(7), SITE(166295)), 0))) {
continue;
}
bool up6_104437 = ({ double t256917 = std::fabs(({ Value t256915 = element(v_104434, 1.0); (num(t256915) - num(element(u_104433, 1.0))); })); (t256917 > std::fabs(({ Value t256916 = element(v_104434, 0.0); (num(t256916) - num(element(u_104433, 0.0))); }))); }); double w_104438 = (up6_104437 ? (Jmax(1.0, (num(get(q2_104425, NM(4), SITE(166296))) * num(k_104397))) / 2.0) : (Jmax(1.0, ((num(get(q2_104425, NM(4), SITE(166297))) * num(k_104397)) * 0.5)) / 2.0)); Value y2_104439 = (less(element(u_104433, 1.0), Value((-6.9)), 2) ? y02_104390 : f18282(element(u_104433, 1.0), at15_104400, y02_104390, y12_104391)); Value y3_104440 = ((less(element(v_104434, 1.0), Value(3.2), 3) && !old3_104407) ? y12_104391 : f18282(element(v_104434, 1.0), at15_104400, y02_104390, y12_104391));
if (up6_104437) {
(void)({ const Value t256918[] = {c2_104393, Value((num(x02_104435) - w_104438)), y2_104439, add(x02_104435, Value(w_104438)), y2_104439, add(x12_104436, Value(w_104438)), y3_104440, Value((num(x12_104436) - w_104438)), y3_104440}; call(G.four2_4949, undefined, t256918, uint32_t(9)); });
} else {
(void)({ const Value t256919[] = {c2_104393, x02_104435, Value((num(y2_104439) - w_104438)), x12_104436, Value((num(y3_104440) - w_104438)), x12_104436, add(y3_104440, Value(w_104438)), x02_104435, add(y2_104439, Value(w_104438))}; call(G.four2_4949, undefined, t256919, uint32_t(9)); });
}
}
} }
}
}
}
(void)({ const Value t256920 = c2_104393; invoke(t256920, NM(188), SITE(166298), nullptr, uint32_t(0)); });
}
}
if (truthy(get(S37_104398, NM(284), SITE(166299)))) {
{
Value y_104441 = f18282(Value(3.25), at15_104400, y02_104390, y12_104391); double t_104442 = Jmax(2.0, (0.09 * num(k_104397))); Value q2_104443 = listed({Value(186.0), Value(150.0), Value(54.0)});
(void)({ const Value t256924 = ({ const Value t256921[] = {({ const Value t256922 = get(K_104392, NM(198), SITE(166300)); ({ const Value t256923[] = {listed({Value(70.0), Value(72.0), Value(72.0)})}; invoke(t256922, NM(302), SITE(166301), t256923, uint32_t(1)); }); })}; call(G.css2_1915, undefined, t256921, uint32_t(1)); }); set(c2_104393, NM(27), t256924, SITE(166302)); t256924; });
(void)({ const Value t256925 = c2_104393; ({ const Value t256926[] = {get(box10_104394, NM(7), SITE(166303)), y_104441, get(box10_104394, NM(4), SITE(166304)), Value((num(y12_104391) - num(y_104441)))}; invoke(t256925, NM(46), SITE(166305), t256926, uint32_t(4)); }); });
(void)({ const Value t256931 = ({ const Value t256927[] = {({ const Value t256928[] = {({ const Value t256929 = get(K_104392, NM(198), SITE(166306)); ({ const Value t256930[] = {q2_104443}; invoke(t256929, NM(302), SITE(166307), t256930, uint32_t(1)); }); }), q2_104443, Value((0.2 * num(get(K_104392, NM(231), SITE(166308)))))}; call(G.mixc2_1916, undefined, t256928, uint32_t(3)); })}; call(G.css2_1915, undefined, t256927, uint32_t(1)); }); set(c2_104393, NM(27), t256931, SITE(166309)); t256931; });
(void)({ const Value t256932 = c2_104393; ({ const Value t256933[] = {get(box10_104394, NM(7), SITE(166310)), y_104441, get(box10_104394, NM(4), SITE(166311)), Value(t_104442)}; invoke(t256932, NM(46), SITE(166312), t256933, uint32_t(4)); }); });
(void)({ const Value t256938 = ({ const Value t256934[] = {({ const Value t256935 = get(K_104392, NM(198), SITE(166313)); ({ const Value t256936[] = {({ const Value t256937[] = {q2_104443, Value(0.55)}; call(G.dim14_4947, undefined, t256937, uint32_t(2)); })}; invoke(t256935, NM(302), SITE(166314), t256936, uint32_t(1)); }); })}; call(G.css2_1915, undefined, t256934, uint32_t(1)); }); set(c2_104393, NM(27), t256938, SITE(166315)); t256938; });
(void)({ const Value t256939 = c2_104393; ({ const Value t256940[] = {get(box10_104394, NM(7), SITE(166316)), add(y_104441, Value(t_104442)), get(box10_104394, NM(4), SITE(166317)), Value((t_104442 * 0.7))}; invoke(t256939, NM(46), SITE(166318), t256940, uint32_t(4)); }); });
}
}
return undefined;
}
// lies 154959
Value w18288(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_104444 = c[0]; Value S37_104445 = c[1]; 
Value M7_104446 = get(self, NM(3895), SITE(166326));
if (((!truthy(M7_104446) || !equal(get(M7_104446, NM(1812), SITE(166327)), S37_104445)) || ({ Value t256955 = get(M7_104446, NM(1667), SITE(166328)); !equal(t256955, get(self, NM(1667), SITE(166329))); }))) {
{
(void)(M7_104446 = ({ const Value t256956 = construct(global(NM(428), SITE(166330)), nullptr, uint32_t(0)); set(self, NM(3895), t256956, SITE(166331)); t256956; }));
(void)({ const Value t256957 = S37_104445; set(M7_104446, NM(1812), t256957, SITE(166332)); t256957; });
(void)({ Value t256959 = M7_104446; ({ const Value t256958 = get(self, NM(1667), SITE(166333)); set(t256959, NM(1667), t256958, SITE(166334)); t256958; }); });
}
}
Value l_104447 = ({ const Value t256960 = M7_104446; ({ const Value t256961[] = {n3_104444}; invoke(t256960, NM(203), SITE(166335), t256961, uint32_t(1)); }); });
if (!truthy(l_104447)) {
{
if (less(get(M7_104446, NM(204), SITE(166336)), Value(40.0), 1)) {
(void)({ const Value t256962 = M7_104446; invoke(t256962, NM(205), SITE(166337), nullptr, uint32_t(0)); });
}
(void)({ const Value t256963 = M7_104446; ({ const Value t256964[] = {n3_104444, (l_104447 = ({ const Value t256967 = ({ double t256965 = (num(n3_104444) * 50.0); double t256966 = ((num(n3_104444) * 50.0) + 50.0); f4137(S37_104445, Value(t256965), Value(t256966), get(self, NM(1667), SITE(166338))); }); ({ const Value t256968[] = {Value(function(w18289, "", 1, {n3_104444}, 2))}; invoke(t256967, NM(53), SITE(166339), t256968, uint32_t(1)); }); }))}; invoke(t256963, NM(206), SITE(166340), t256964, uint32_t(2)); }); });
}
}
return l_104447;
}
// function 155023
Value w18300(const Call& c) { (void)c;   const Value c2_104454 = c.fn->held_()[0]; const Value finish2_104451 = c.fn->held_()[1]; const double m3_104471 = num(c.fn->held_()[2]); const double foot8_104470 = num(c.fn->held_()[3]); const Value box10_104455 = c.fn->held_()[4]; const Value K_104453 = c.fn->held_()[5]; const Value s2_104457 = c.fn->held_()[6]; const Value k_104452 = c.fn->held_()[7];  const Value t257069 = listOf(c[0]); Value a2_104498 = element(t257069, 0.0); Value b_104499 = element(t257069, 1.0); Value i_104500 = c[1]; 
return (truthy(i_104500) ? ({ const Value t257070 = c2_104454; ({ Arr* t257071 = array(1); spread(t257071, f18298(a2_104498, b_104499, finish2_104451, m3_104471, foot8_104470, box10_104455, K_104453, s2_104457, k_104452)); const Value t257071r = invoke(t257070, NM(192), SITE(166420), t257071->a, uint32_t(t257071->n)); keep(t257071); t257071r; }); }) : ({ const Value t257072 = c2_104454; ({ Arr* t257073 = array(1); spread(t257073, f18298(a2_104498, b_104499, finish2_104451, m3_104471, foot8_104470, box10_104455, K_104453, s2_104457, k_104452)); const Value t257073r = invoke(t257072, NM(193), SITE(166421), t257073->a, uint32_t(t257073->n)); keep(t257073); t257073r; }); }));
}
// say6 155690
Value w18351(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value send2_104778 = c.fn->held_()[0];  Value k_104790 = c[0]; Value x_104791 = c[1]; Value t257949 = c[2]; if (t257949.undef()) t257949 = Value(0.0); Value near13_104792 = t257949; 
Value w_104793 = element(get(self, NM(2119), SITE(167274)), k_104790);
if (((equal(w_104793, ({ 0.0; undefined; })) || less(Value(std::fabs((num(w_104793) - num(x_104791)))), near13_104792, 1)) || (equal(x_104791, Value(0.0)) && !equal(w_104793, Value(0.0))))) {
{
(void)({ const Value t257950 = x_104791; put(get(self, NM(2119), SITE(167275)), k_104790, t257950); t257950; });
(void)({ const Value t257951[] = {k_104790, x_104791}; call(send2_104778, undefined, t257951, uint32_t(2)); });
}
}
return undefined;
}
// outside 156069
Value w18390(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T5_104870 = ({ const Value t258308 = get(self, NM(157), SITE(167751)); !truthy(t258308) ? t258308 : get(({ const Value t258307[] = {get(self, NM(157), SITE(167752))}; call(G.liveOf_2029, undefined, t258307, uint32_t(1)); }), NM(751), SITE(167753)); });
return ({ const bool t258311 = !!truthy(T5_104870); !t258311 ? Value(t258311) : ({ const Value t258310 = ({ const Value t258309 = get(T5_104870, NM(12), SITE(167754)); truthy(t258309) ? t258309 : Value(less(get(T5_104870, NM(1065), SITE(167755)), Value(0.0), 1)); }); truthy(t258310) ? t258310 : get(T5_104870, NM(1801), SITE(167756)); }); });
}
// function 157296
Value w18512(const Call& c) { (void)c;   const Value n3_105487 = c.fn->held_()[0];  Value k_105488 = c[0]; 
return glue({TX(4961), Value(((num(k_105488) * 6.0) + 1.0)), TX(4962), Value((15.0 - (3.4 * num(k_105488)))), TX(14472), Value((6.0 + (3.4 * num(k_105488)))), TX(14473), (less(k_105488, n3_105487, 2) ? TX(5897) : TX(14474)), TX(4965)});
}
// name 157891
Value w18578(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value code_105742 = c[0]; 
if (!truthy(code_105742)) {
return TX(2);
}
if (truthy(({ const Value t260898 = code_105742; ({ const Value t260899[] = {TX(1)}; invoke(t260898, NM(311), SITE(170556), t260899, uint32_t(1)); }); }))) {
return ({ const Value t260903 = ({ const Value t260901 = ({ const Value t260900[] = {code_105742}; call(G.codes_5025, undefined, t260900, uint32_t(1)); }); ({ const Value t260902[] = {Value(function(w18579, "", 1, {self}, 2))}; invoke(t260901, NM(16), SITE(170557), t260902, uint32_t(1)); }); }); ({ const Value t260904[] = {TX(14584)}; invoke(t260903, NM(17), SITE(170558), t260904, uint32_t(1)); }); });
}
if (equal(element(code_105742, 0.0), TX(264))) {
return ({ const Value t260911 = ({ Value t260908 = ({ const Value t260905 = self; invoke(t260905, NM(3972), SITE(170559), nullptr, uint32_t(0)); }); element(t260908, num(({ const Value t260906 = code_105742; ({ const Value t260907[] = {Value(1.0)}; invoke(t260906, NM(237), SITE(170560), t260907, uint32_t(1)); }); }))); }); truthy(t260911) ? t260911 : glue({TX(14585), Value((num(({ const Value t260909 = code_105742; ({ const Value t260910[] = {Value(1.0)}; invoke(t260909, NM(237), SITE(170561), t260910, uint32_t(1)); }); })) + 1.0))}); });
}
double n3_105743 = num(element(code_105742, 1.0)); Value d_105744 = element(code_105742, 2.0);
return (truthy(element(listed({TX(14590), TX(14590), TX(14591), TX(14591)}), n3_105743)) ? glue({((n3_105743 < 2.0) ? TX(14586) : TX(14587)), TX(14588), (truthy(Jmod(n3_105743, 2.0)) ? (equal(d_105744, TX(324)) ? TX(378) : TX(2813)) : (equal(d_105744, TX(324)) ? TX(13) : TX(9)))}) : glue({TX(14589), Value((n3_105743 + 1.0)), d_105744}));
}
// lines 159047
Value w18692(const Call& c) { (void)c;     Value x_105935 = c[0]; 
return ({ Arr* t261358 = array(9); t261358->push(listed({TX(2), glue({TX(14824), (truthy(get(get(x_105935, NM(208), SITE(170986)), NM(768), SITE(170987))) ? TX(14825) : TX(14826))})})); spread(t261358, (truthy(get(get(x_105935, NM(208), SITE(170988)), NM(768), SITE(170989))) ? listed({listed({TX(345), TX(310)}), listed({TX(2), TX(14827)}), listed({TX(2545), TX(14828), TX(230)}), listed({TX(2), TX(14829)}), listed({TX(2545), TX(14830), TX(230)}), listed({TX(2), TX(14831)}), listed({TX(345), TX(241)})}) : Value(array()))); t261358->push(listed({TX(3059), TX(14832), TX(14833)})); t261358->push(listed({TX(3059), (truthy(({ const Value t261359 = get(get(get(x_105935, NM(78), SITE(170990)), NM(2008), SITE(170991)), NM(2011), SITE(170992)); truthy(t261359) ? t261359 : get(get(get(x_105935, NM(78), SITE(170993)), NM(2008), SITE(170994)), NM(2013), SITE(170995)); })) ? TX(14834) : TX(14835)), TX(14836)})); t261358->push(listed({TX(2863), TX(14837), TX(14836)})); t261358->push(listed({TX(2), TX(14838), TX(14839)})); t261358->push(listed({TX(2863), TX(14840), TX(14836)})); t261358->push(listed({TX(345), TX(14841)})); t261358->push(listed({TX(2), TX(14842)})); Value{t261358}; });
}
// then 159179
Value w18729(const Call& c) { (void)c;     Value x_105970 = c[0]; Value k_105971 = c[1]; 
return (equal(k_105971, TX(2545)) ? listed({listed({TX(2), TX(15027)})}) : (equal(k_105971, TX(2543)) ? listed({listed({TX(2), TX(15028)})}) : (equal(k_105971, TX(3251)) ? listed({listed({TX(2), TX(15029)})}) : listed({listed({TX(2), TX(15030)})}))));
}
// lines 159321
Value w18781(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(15170)}), listed({TX(3059), TX(15171), TX(15172)}), listed({TX(345), TX(15173)}), listed({TX(3059), TX(15174), TX(6511)}), listed({TX(3059), TX(15175), TX(6511)}), listed({TX(3059), TX(15176), TX(15177)})});
}
// log 159581
Value w18842(const Call& c) { (void)c;     Value x_106088 = c[0]; Value k_106089 = c[1]; 
return glue({TX(15462), (equal(k_106089, TX(14614)) ? TX(15463) : TX(15464)), TX(15465)});
}
// bell4 159972
Value w18920(const Call& c) { (void)c;     Value s2_106163 = c[0]; 
return Value(({ double t261556 = std::sqrt(((-2.0) * std::log((1.0 - f5327(s2_106163))))); (t261556 * std::cos(((2.0 * M_PI) * f5327(s2_106163)))); }));
}
// foreign 160075
Value w18933(const Call& c) { (void)c;     Value e_106202 = c[0]; Value car3_106203 = c[1]; 
return Value(!!truthy(({ const Value t261591 = ({ const Value t261590 = get(car3_106203, NM(2032), SITE(171333)); truthy(t261590) ? t261590 : ({ Value t261588; t261588 = ({ const Value t261589 = e_106202; if (t261589.none()) goto L261587; get(t261589, NM(61), SITE(171334)); }); L261587: t261588; }); }); truthy(t261591) ? t261591 : Value(!less(get(car3_106203, NM(50), SITE(171335)), Value(0.0), 3)); })));
}
// plus 160227
Value w18962(const Call& c) { Globals& G = *now_; (void)c;     Value v_106247 = c[0]; 
return ({ Value t261676 = (less(v_106247, Value(0.0), 1) ? TX(4876) : TX(2)); add(t261676, ({ const Value t261675[] = {v_106247}; call(G.money_5078, undefined, t261675, uint32_t(1)); })); });
}
// hornsFor 160456
Value w19025(const Call& c) { Globals& G = *now_; (void)c;     Value i_106381 = c[0]; 
return (truthy(({ const Value t261903[] = {i_106381}; call(G.roadable_5165, undefined, t261903, uint32_t(1)); })) ? ({ const Value t261901 = G.HORNS2_5202; ({ const Value t261902[] = {Value(function(w19026, "", 1, {i_106381}, 2))}; invoke(t261901, NM(53), SITE(171545), t261902, uint32_t(1)); }); }) : Value(array()));
}
// builtHorn 160457
Value w19027(const Call& c) { Globals& G = *now_; (void)c;     Value i_106383 = c[0]; 
return made(SHAPE(743), {(truthy(({ Value t261915; t261915 = ({ const Value t261916 = element(G.BUILT_5203, i_106383); if (t261916.none()) goto L261914; get(t261916, NM(153), SITE(171553)); }); L261914: t261915; })) ? ({ const Value t261913 = ({ Value t261910; t261910 = ({ const Value t261912 = ({ const Value t261911[] = {get(element(G.BUILT_5203, i_106383), NM(153), SITE(171551))}; call(G.hornAt_5205, undefined, t261911, uint32_t(1)); }); if (t261912.none()) goto L261909; get(t261912, NM(65), SITE(171552)); }); L261909: t261910; }); truthy(t261913) ? t261913 : TX(15599); }) : (truthy(element(G.BUILT_5203, i_106383)) ? TX(255) : TX(15599))), ({ const Value t261920 = ({ Value t261918; t261918 = ({ const Value t261919 = element(G.BUILT_5203, i_106383); if (t261919.none()) goto L261917; get(t261919, NM(39), SITE(171554)); }); L261917: t261918; }); truthy(t261920) ? t261920 : TX(15600); })});
}
// q4 160723
Value w19054(const Call& c) { (void)c;     Value q2_106425 = c[0]; 
return Value(equal(get(q2_106425, NM(87), SITE(171623)), TX(2613)));
}
// title 160915
Value w19147(const Call& c) { (void)c;      
return TX(15659);
}
// gear 161335
Value w19218(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106674 = c[0]; Value k_106675 = c[1]; Value id_106676 = c[2]; 
(void)({ const Value t262732[] = {s2_106674}; call(G.free2_5266, undefined, t262732, uint32_t(1)); });
Value g_106677 = element(G.GEAR_5194, k_106675);
(void)({ const Value t262733[] = {s2_106674, get(g_106677, NM(513), SITE(172176))}; call(G.cash_5268, undefined, t262733, uint32_t(2)); });
if (equal(get(g_106677, NM(700), SITE(172177)), TX(2967))) {
{
(void)({ const Value t262734[] = {Value(!truthy(element(get(s2_106674, NM(38), SITE(172178)), k_106675))), TX(15746)}; call(G.need2_5265, undefined, t262734, uint32_t(2)); });
if (truthy(get(g_106677, NM(2038), SITE(172179)))) {
(void)({ const Value t262735[] = {s2_106674, get(g_106677, NM(2038), SITE(172180))}; call(G.evening_5267, undefined, t262735, uint32_t(2)); });
}
(void)({ const bool t262736 = true; put(get(s2_106674, NM(38), SITE(172181)), k_106675, Value(t262736)); t262736; });
}
} else {
{
Value c2_106678 = ({ const Value t262737[] = {s2_106674, id_106676}; call(G.own8_5193, undefined, t262737, uint32_t(2)); });
(void)({ const Value t262738[] = {({ const Value t262739 = c2_106678; !truthy(t262739) ? t262739 : Value(!truthy(element(get(c2_106678, NM(2128), SITE(172182)), k_106675))); }), TX(15747)}; call(G.need2_5265, undefined, t262738, uint32_t(2)); });
(void)({ const double t262740 = 1.0; put(get(c2_106678, NM(2128), SITE(172183)), k_106675, Value(t262740)); t262740; });
}
}
(void)f5339(s2_106674, Value((-num(get(g_106677, NM(513), SITE(172184))))), TX(15748));
if (equal(k_106675, TX(3115))) {
(void)({ const Value t262741[] = {s2_106674, TX(15749), TX(2873)}; call(G.note_5155, undefined, t262741, uint32_t(3)); });
}
return undefined;
}
// on 161815
Value w19265(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106815 = c[0]; 
(void)({ const Value t263389[] = {({ const Value t263390 = get(s2_106815, NM(2074), SITE(172680)); truthy(t263390) ? t263390 : get(s2_106815, NM(516), SITE(172681)); }), TX(15877)}; call(G.need2_5265, undefined, t263389, uint32_t(2)); });
if (truthy(({ const Value t263391 = get(s2_106815, NM(516), SITE(172682)); !truthy(t263391) ? t263391 : Value(!truthy(get(s2_106815, NM(2074), SITE(172683)))); }))) {
{
(void)({ const Value t263392[] = {Value(false), TX(15878)}; call(G.need2_5265, undefined, t263392, uint32_t(2)); });
}
}
(void)({ const Value t263393 = null; set(s2_106815, NM(2074), t263393, SITE(172684)); t263393; });
return undefined;
}
// f3 162518
Value f19319(Value v_106922, Value s2_106918, Value e_106919) { Globals& G = *now_; 
return ({ const Value t263583[] = {Value(Jround(({ double t263588 = ({ Value t263587 = ({ const Value t263584[] = {s2_106918, ({ const Value t263585 = v_106922; truthy(t263585) ? t263585 : Value(0.0); })}; call(G.pays_5325, undefined, t263584, uint32_t(2)); }); (num(t263587) * num(({ const Value t263586 = get(e_106919, NM(61), SITE(172847)); truthy(t263586) ? t263586 : Value(1.0); }))); }); (t263588 * (truthy(get(e_106919, NM(2001), SITE(172848))) ? G.CLUTCHPAY_5131 : 1.0)); })))}; call(G.money_5078, undefined, t263583, uint32_t(1)); });
}
// function 163116
Value w19446(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107124 = c.fn->held_()[0];  Value x_107174 = c[0]; 
return ({ const Value t264761[] = {get(element(G.GEAR_5194, x_107174), NM(65), SITE(174053)), listed({TX(2720), x_107174, get(c2_107124, NM(50), SITE(174054))}), made(SHAPE(2614), {get(element(G.GEAR_5194, x_107174), NM(513), SITE(174055)), glue({TX(16023), get(element(G.GEAR_5194, x_107174), NM(2135), SITE(174056)), TX(2888)})})}; call(G.ch_5335, undefined, t264761, uint32_t(3)); });
}
// function 163547
Value w19558(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value host4_107447 = c.fn->held_()[0];   
return ({ const Value t265627 = get(self, NM(220), SITE(175106)); !truthy(t265627) ? t265627 : ({ const Value t265625 = host4_107447; ({ const Value t265626[] = {TX(1492), made(SHAPE(67), {Value(true)})}; invoke(t265625, NM(2389), SITE(175107), t265626, uint32_t(2)); }); }); });
}
// function 164108
Value w19589(const Call& c) { (void)c;   const Value on13_107472 = c.fn->held_()[0]; const Value n3_107475 = c.fn->held_()[1];  Value p_107476 = c[0]; 
Value u_107477 = element(on13_107472, n3_107475);
for (Walk t265687(listed({Value((-0.5)), Value(0.5)})); t265687.next();) { Value a2_107478 = t265687.now();
(void)({ const Value t265688 = p_107476; ({ const Value t265689[] = {listed({listed({a2_107478, Value(0.09)}), listed({a2_107478, Value(0.5)})}), TX(1740), Value(0.012)}; invoke(t265688, NM(210), SITE(175176), t265689, uint32_t(3)); }); });
}
(void)({ const Value t265690 = p_107476; ({ const Value t265691[] = {Value((-0.63)), Value(0.03), Value(1.26), Value(0.06), TX(16436), Value(1.0)}; invoke(t265690, NM(165), SITE(175177), t265691, uint32_t(6)); }); });
(void)({ const Value t265692 = p_107476; ({ const Value t265693[] = {Value((-0.6)), Value((-0.01)), Value(1.2), Value(0.038), (less(u_107477, Value(0.5), 1) ? TX(16437) : TX(16438))}; invoke(t265692, NM(165), SITE(175178), t265693, uint32_t(5)); }); });
if (less(u_107477, Value(0.06), 1)) {
{
(void)({ const Value t265694 = p_107476; ({ const Value t265695[] = {Value(0.0), Value((-0.05)), Value(1.5), listed({Value(244.0), Value(246.0), Value(224.0)}), Value((0.34 * num(u_107477))), Value(0.55)}; invoke(t265694, NM(245), SITE(175179), t265695, uint32_t(6)); }); });
(void)({ const Value t265696 = p_107476; ({ const Value t265697[] = {Value(0.0), Value((-1.1)), Value(1.7), listed({Value(240.0), Value(240.0), Value(214.0)}), Value((0.13 * num(u_107477))), Value(1.5)}; invoke(t265696, NM(245), SITE(175180), t265697, uint32_t(6)); }); });
}
}
return undefined;
}
// draw 164242
Value w19628(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107548 = c[0]; Value V5_107549 = c[1]; Value t265853 = c[2]; if (t265853.undef()) t265853 = Value(object()); Value s2_107550 = t265853; 
if (truthy(get(s2_107550, NM(1727), SITE(175374)))) {
return ({ const Value t265854 = self; ({ const Value t265855[] = {x_107548, V5_107549, s2_107550}; invoke(t265854, NM(3625), SITE(175375), t265855, uint32_t(3)); }); });
}
Value sc_107551 = get(self, NM(1186), SITE(175376)); Value v_107552 = ({ Obj* t265856 = object(2); copyInto(t265856, V5_107549); t265856->put(NM(8), Value(({ Value t265859 = get(V5_107549, NM(8), SITE(175377)); (num(t265859) - ({ Value t265858 = ({ const Value t265857 = get(s2_107550, NM(668), SITE(175378)); truthy(t265857) ? t265857 : Value(0.0); }); (num(t265858) * num(get(V5_107549, NM(87), SITE(175379)))); })); }))); Value{t265856}; }); Value k_107553 = get(V5_107549, NM(87), SITE(175380)); Value i_107554 = get(self, NM(148), SITE(175381)); Value L3_107555 = get(sc_107551, NM(1002), SITE(175382));
(void)({ const Value t265860 = get(get(sc_107551, NM(3238), SITE(175383)), NM(720), SITE(175384)); set(sc_107551, NM(720), t265860, SITE(175385)); t265860; });
(void)({ const Value t265862 = ({ const Value t265861 = get(s2_107550, NM(272), SITE(175386)); truthy(t265861) ? t265861 : Value(0.0); }); set(sc_107551, NM(272), t265862, SITE(175387)); t265862; });
(void)({ const Value t265863 = null; set(sc_107551, NM(2175), t265863, SITE(175388)); t265863; });
(void)({ const Value t265865 = (truthy(get(s2_107550, NM(310), SITE(175390))) ? Value(0.0) : ({ const Value t265864 = get(s2_107550, NM(1321), SITE(175389)); truthy(t265864) ? t265864 : Value(0.0); })); set(sc_107551, NM(1321), t265865, SITE(175391)); t265865; });
(void)({ const Value t265867 = ({ const Value t265866 = get(s2_107550, NM(1008), SITE(175392)); truthy(t265866) ? t265866 : Value(0.0); }); set(sc_107551, NM(3535), t265867, SITE(175393)); t265867; });
(void)({ Value t265869 = get(sc_107551, NM(2478), SITE(175395)); ({ const bool t265868 = !!truthy(get(s2_107550, NM(680), SITE(175394))); set(t265869, NM(680), Value(t265868), SITE(175396)); t265868; }); });
(void)({ const bool t265870 = equal(get(s2_107550, NM(680), SITE(175397)), Value(2.0)); set(sc_107551, NM(728), Value(t265870), SITE(175398)); t265870; });
(void)({ Value t265873 = get(sc_107551, NM(2478), SITE(175400)); ({ const Value t265872 = ({ const Value t265871 = get(s2_107550, NM(196), SITE(175399)); truthy(t265871) ? t265871 : Value(0.0); }); set(t265873, NM(196), t265872, SITE(175401)); t265872; }); });
(void)({ Value t265876 = get(sc_107551, NM(2478), SITE(175403)); ({ const Value t265875 = ({ const Value t265874 = get(s2_107550, NM(3523), SITE(175402)); truthy(t265874) ? t265874 : Value(0.0); }); set(t265876, NM(3523), t265875, SITE(175404)); t265875; }); });
(void)({ Value t265879 = get(sc_107551, NM(2478), SITE(175406)); ({ const Value t265878 = ({ const Value t265877 = get(s2_107550, NM(504), SITE(175405)); truthy(t265877) ? t265877 : Value(0.0); }); set(t265879, NM(504), t265878, SITE(175407)); t265878; }); });
(void)({ Value t265882 = get(sc_107551, NM(2478), SITE(175409)); ({ const Value t265881 = ({ const Value t265880 = get(s2_107550, NM(2293), SITE(175408)); truthy(t265880) ? t265880 : Value(0.0); }); set(t265882, NM(2293), t265881, SITE(175410)); t265881; }); });
(void)({ Value t265885 = get(sc_107551, NM(2478), SITE(175412)); ({ const Value t265884 = ({ const Value t265883 = get(s2_107550, NM(569), SITE(175411)); truthy(t265883) ? t265883 : Value(0.0); }); set(t265885, NM(569), t265884, SITE(175413)); t265884; }); });
(void)({ const double t265886 = 1.0; set(sc_107551, NM(454), Value(t265886), SITE(175414)); t265886; });
(void)({ const bool t265887 = !!truthy(get(s2_107550, NM(310), SITE(175415))); set(sc_107551, NM(3594), Value(t265887), SITE(175416)); t265887; });
(void)({ const bool t265888 = !!truthy(get(s2_107550, NM(724), SITE(175417))); set(sc_107551, NM(724), Value(t265888), SITE(175418)); t265888; });
(void)({ const Value t265889 = sc_107551; ({ const Value t265890[] = {x_107548, v_107552, made(SHAPE(2649), {({ const Value t265891[] = {i_107554, get(self, NM(1163), SITE(175419))}; call(G.paintOf_938, undefined, t265891, uint32_t(2)); }), get(s2_107550, NM(710), SITE(175420)), get(s2_107550, NM(703), SITE(175421)), Value(!!truthy(get(s2_107550, NM(73), SITE(175422)))), ({ const Value t265892 = get(s2_107550, NM(715), SITE(175423)); truthy(t265892) ? t265892 : Value(0.0); }), ({ const Value t265894 = ({ const Value t265893 = get(s2_107550, NM(492), SITE(175424)); !t265893.none() ? t265893 : get(s2_107550, NM(569), SITE(175425)); }); !t265894.none() ? t265894 : Value(0.0); })})}; invoke(t265889, NM(1075), SITE(175426), t265890, uint32_t(3)); }); });
(void)({ Value t265898 = get(sc_107551, NM(2378), SITE(175429)); ({ const Value t265897 = ({ Value t265896 = get(sc_107551, NM(2378), SITE(175427)); ({ const Value t265895 = ({ 0.0; undefined; }); set(t265896, NM(703), t265895, SITE(175428)); t265895; }); }); set(t265898, NM(710), t265897, SITE(175430)); t265897; }); });
if (truthy(({ const Value t265899 = get(s2_107550, NM(310), SITE(175431)); !truthy(t265899) ? t265899 : L3_107555; }))) {
{
Value q2_107556 = (truthy(get(get(self, NM(271), SITE(175434)), NM(731), SITE(175435))) ? get(L3_107555, NM(681), SITE(175432)) : get(L3_107555, NM(1321), SITE(175433)));
if (less(({ Value t265901; t265901 = ({ const Value t265902 = q2_107556; if (t265902.none()) goto L265900; lengthOf(t265902, SITE(175436)); }); L265900: t265901; }), Value(2.0), 1)) {
{
(void)({ const Value t265903 = x_107548; invoke(t265903, NM(35), SITE(175437), nullptr, uint32_t(0)); });
(void)({ const Value t265905 = ({ const Value t265904 = TX(109); set(x_107548, NM(184), t265904, SITE(175438)); t265904; }); set(x_107548, NM(183), t265905, SITE(175439)); t265905; });
(void)({ const Value t265906 = TX(489); set(x_107548, NM(185), t265906, SITE(175440)); t265906; });
(void)({ const double t265907 = Jmax(2.0, (0.06 * num(k_107553))); set(x_107548, NM(189), Value(t265907), SITE(175441)); t265907; });
(void)({ const Value t265908 = x_107548; invoke(t265908, NM(186), SITE(175442), nullptr, uint32_t(0)); });
(void)({ const Value t265909 = q2_107556; ({ const Value t265910[] = {Value(function(w19629, "", 2, {q2_107556, x_107548, v_107552, sc_107551, k_107553}, 2))}; invoke(t265909, NM(21), SITE(175443), t265910, uint32_t(1)); }); });
(void)({ const Value t265911 = x_107548; invoke(t265911, NM(190), SITE(175444), nullptr, uint32_t(0)); });
(void)({ const Value t265912 = x_107548; invoke(t265912, NM(40), SITE(175445), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t265913 = less(get(s2_107550, NM(245), SITE(175446)), Value(0.01), 1); t265913 ? Value(t265913) : get(s2_107550, NM(85), SITE(175447)); }))) {
(void)({ const Value t265914 = self; ({ const Value t265915[] = {x_107548, v_107552, k_107553, s2_107550}; invoke(t265914, NM(1126), SITE(175448), t265915, uint32_t(4)); }); });
}
if (truthy(get(s2_107550, NM(710), SITE(175449)))) {
{
Value p_107559 = ({ const Value t265916[] = {x_107548, k_107553}; construct(G.Pen2_1783, t265916, uint32_t(2)); });
for (Walk t265917(get(s2_107550, NM(710), SITE(175450))); t265917.next();) { Value n3_107560 = t265917.now();
{
Value w_107561 = element(get(element(G.ART_990, i_107554), NM(592), SITE(175451)), n3_107560);
(void)({ const Value t265918 = p_107559; ({ const Value t265919[] = {({ const Value t265920 = v_107552; ({ const Value t265921[] = {({ Value t265922 = get(w_107561, NM(7), SITE(175452)); add(t265922, get(sc_107551, NM(260), SITE(175453))); })}; invoke(t265920, NM(122), SITE(175454), t265921, uint32_t(1)); }); }), Value(({ Value t265923 = get(v_107552, NM(8), SITE(175455)); (num(t265923) - (num(get(w_107561, NM(8), SITE(175456))) * num(k_107553))); })), Value(function(w19630, "", 1, {w_107561, i_107554, s2_107550, n3_107560, self}, 2))}; invoke(t265918, NM(54), SITE(175457), t265919, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// end 164777
Value w19692(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gone2_107768 = c[0]; 
(void)({ const Value t266414 = get(self, NM(87), SITE(175904)); ({ const Value t266415[] = {listed({get(self, NM(160), SITE(175905)), get(self, NM(7), SITE(175906)), TX(88), made(SHAPE(2655), {get(self, NM(152), SITE(175907)), gone2_107768})})}; invoke(t266414, NM(2), SITE(175908), t266415, uint32_t(1)); }); });
return self;
}
// act 164804
Value w19707(const Call& c) { Globals& G = *now_; (void)c;      
return G.act3_7474;
}
// function 165580
Value w19793(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107972 = c.fn->held_()[0];  Value m3_107973 = c[0]; Value n3_107974 = c[1]; 
Value o_107975 = ({ const Value t266965 = ({ Value t266964 = get(c2_107972, NM(78), SITE(176229)); element(t266964, add(TX(1679), n3_107974)); }); !t266965.none() ? t266965 : Value(1.0); }); double a2_107976 = ({ double t266970 = (0.012 * std::sin(({ double t266966 = (num(get(c2_107972, NM(160), SITE(176230))) * 0.9); (t266966 + (num(n3_107974) * 2.0)); }))); (t266970 + (({ Value t266969 = ({ const Value t266968 = ({ Value t266967 = get(c2_107972, NM(78), SITE(176231)); element(t266967, add(TX(3112), n3_107974)); }); truthy(t266968) ? t266968 : Value(0.0); }); (num(t266969) * std::sin((num(get(c2_107972, NM(160), SITE(176232))) * 5.0))); }) * 0.3)); });
(void)({ const Value t266971 = get(c2_107972, NM(259), SITE(176233)); ({ const Value t266972[] = {({ const Value t266973 = c2_107972; ({ const Value t266974[] = {m3_107973}; invoke(t266973, NM(122), SITE(176234), t266974, uint32_t(1)); }); }), Value(({ Value t266976 = get(get(c2_107972, NM(565), SITE(176235)), NM(127), SITE(176236)); (num(t266976) - ({ double t266975 = (G.HIGH6_5428 - 0.1); (t266975 * num(get(get(c2_107972, NM(565), SITE(176237)), NM(87), SITE(176238)))); })); })), Value(function(w19794, "", 1, {o_107975, Value(a2_107976)}, 2))}; invoke(t266971, NM(54), SITE(176239), t266972, uint32_t(3)); }); });
return undefined;
}
// function 165592
Value w19796(const Call& c) { (void)c;     Value c2_107979 = c[0]; 
return ({ const Value t266989 = c2_107979; ({ const Value t266990[] = {TX(4031), Value(function(w19797, "", 1, {c2_107979}, 2))}; invoke(t266989, NM(2288), SITE(176246), t266990, uint32_t(2)); }); });
}
// function 165927
Value w19865(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108162 = c[0]; 
const Value t267383 = c2_108162; needObject(t267383); Value P16_108163 = get(t267383, NM(797), SITE(176576)); double x_108164 = (num(get(P16_108163, NM(1722), SITE(176577))) - 0.5); Value w_108165 = ({ const Value t267384[] = {TX(2972), get(P16_108163, NM(481), SITE(176578))}; construct(G.Way2_5403, t267384, uint32_t(2)); });
(void)({ const Value t267387 = ({ const Value t267385 = w_108165; ({ const Value t267386[] = {Value(x_108164), Value(1.05)}; invoke(t267385, NM(1065), SITE(176579), t267386, uint32_t(2)); }); }); ({ const Value t267388[] = {Value(1.0)}; invoke(t267387, NM(804), SITE(176580), t267388, uint32_t(1)); }); });
Value t0_108166 = get(w_108165, NM(160), SITE(176581));
(void)({ const Value t267399 = ({ const Value t267397 = ({ const Value t267395 = ({ const Value t267393 = ({ const Value t267391 = ({ const Value t267389 = w_108165; ({ const Value t267390[] = {TX(378), Value(1.6), made(SHAPE(927), {made(SHAPE(2663), {listed({Value(0.16), Value(0.5)}), Value((-0.5))})})}; invoke(t267389, NM(1069), SITE(176582), t267390, uint32_t(3)); }); }); ({ const Value t267392[] = {TX(1495), Value(0.5)}; invoke(t267391, NM(1069), SITE(176583), t267392, uint32_t(2)); }); }); ({ const Value t267394[] = {TX(365), Value(1.6)}; invoke(t267393, NM(1069), SITE(176584), t267394, uint32_t(2)); }); }); ({ const Value t267396[] = {TX(1103), Value(1.8), made(SHAPE(927), {made(SHAPE(951), {Value((-0.4))})})}; invoke(t267395, NM(1069), SITE(176585), t267396, uint32_t(3)); }); }); ({ const Value t267398[] = {get(P16_108163, NM(481), SITE(176586)), Value(1.05)}; invoke(t267397, NM(1065), SITE(176587), t267398, uint32_t(2)); }); }); invoke(t267399, NM(76), SITE(176588), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {get(w_108165, NM(160), SITE(176589)), listed({listed({add(t0_108166, Value(1.1)), TX(2972), TX(16615)})}), listed({listed({add(t0_108166, Value(1.6)), TX(4485), Value(0.0), Value(0.8), add(t0_108166, Value(3.2))})}), Value(function(w19866, "at", 1, {w_108165, t0_108166, Value(x_108164)}, 2))});
}
// function 165984
Value w19883(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108208 = c[0]; 
const Value t267547 = c2_108208; needObject(t267547); Value P16_108209 = get(t267547, NM(797), SITE(176684)); Value w_108210 = ({ const Value t267548[] = {TX(2972), get(P16_108209, NM(481), SITE(176685))}; construct(G.Way2_5403, t267548, uint32_t(2)); });
(void)({ const Value t267559 = ({ const Value t267557 = ({ const Value t267555 = ({ const Value t267553 = ({ const Value t267551 = ({ const Value t267549 = w_108210; ({ const Value t267550[] = {Value(1.0)}; invoke(t267549, NM(804), SITE(176686), t267550, uint32_t(1)); }); }); ({ const Value t267552[] = {TX(1275), Value(4.2), made(SHAPE(140), {TX(1033)})}; invoke(t267551, NM(1069), SITE(176687), t267552, uint32_t(3)); }); }); ({ const Value t267554[] = {TX(1337), Value(2.0)}; invoke(t267553, NM(1069), SITE(176688), t267554, uint32_t(2)); }); }); ({ const Value t267556[] = {TX(1270), Value(2.4), made(SHAPE(143), {TX(4396), TX(4152)})}; invoke(t267555, NM(1069), SITE(176689), t267556, uint32_t(3)); }); }); ({ const Value t267558[] = {TX(1155), Value(1.4)}; invoke(t267557, NM(1069), SITE(176690), t267558, uint32_t(2)); }); }); invoke(t267559, NM(76), SITE(176691), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {get(w_108210, NM(160), SITE(176692)), listed({listed({Value(5.6), TX(2972), TX(16625)})}), Value(array()), Value(function(w19884, "at", 1, {w_108210}, 2))});
}
// things 166037
Value w19919(const Call& c) { Globals& G = *now_; (void)c;      
return G.things19_5548;
}
// function 167434
Value w20073(const Call& c) { (void)c;   const Value m3_108577 = c.fn->held_()[0];  Value p_108578 = c[0]; 
return ({ const Value t268605 = p_108578; ({ const Value t268606[] = {get(m3_108577, NM(7), SITE(177498)), Value(1.42), Value(function(w20074, "", 1, {}, 2)), Value((-0.05))}; invoke(t268605, NM(463), SITE(177499), t268606, uint32_t(4)); }); });
}
// function 167475
Value w20087(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108610 = c[0]; 
const Value t268702 = c2_108610; needObject(t268702); Value P16_108611 = get(t268702, NM(797), SITE(177566)); Value w_108612 = ({ const Value t268703[] = {TX(2967), get(P16_108611, NM(481), SITE(177567))}; construct(G.Way2_5403, t268703, uint32_t(2)); }); double x_108613 = (num(get(P16_108611, NM(167), SITE(177568))) - 0.7);
(void)({ const Value t268706 = ({ const Value t268704 = w_108612; ({ const Value t268705[] = {add(get(P16_108611, NM(210), SITE(177569)), Value(0.1)), Value(1.1)}; invoke(t268704, NM(1065), SITE(177570), t268705, uint32_t(2)); }); }); ({ const Value t268707[] = {Value(1.0)}; invoke(t268706, NM(804), SITE(177571), t268707, uint32_t(1)); }); });
Value t0_108614 = get(w_108612, NM(160), SITE(177572));
(void)({ const Value t268724 = ({ const Value t268722 = ({ const Value t268720 = ({ const Value t268718 = ({ const Value t268716 = ({ const Value t268714 = ({ const Value t268712 = ({ const Value t268710 = ({ const Value t268708 = w_108612; ({ const Value t268709[] = {TX(1276), Value(1.1)}; invoke(t268708, NM(1069), SITE(177573), t268709, uint32_t(2)); }); }); ({ const Value t268711[] = {Value(x_108613), Value(1.2)}; invoke(t268710, NM(1065), SITE(177574), t268711, uint32_t(2)); }); }); ({ const Value t268713[] = {Value(1.0)}; invoke(t268712, NM(804), SITE(177575), t268713, uint32_t(1)); }); }); ({ const Value t268715[] = {TX(1463), Value(1.2)}; invoke(t268714, NM(1069), SITE(177576), t268715, uint32_t(2)); }); }); ({ const Value t268717[] = {TX(1407), Value(3.8), made(SHAPE(927), {made(SHAPE(976), {listed({Value(0.42), Value((-0.24))})})})}; invoke(t268716, NM(1069), SITE(177577), t268717, uint32_t(3)); }); }); ({ const Value t268719[] = {TX(1103), Value(1.4)}; invoke(t268718, NM(1069), SITE(177578), t268719, uint32_t(2)); }); }); ({ const Value t268721[] = {TX(1131), Value(2.0)}; invoke(t268720, NM(1069), SITE(177579), t268721, uint32_t(2)); }); }); ({ const Value t268723[] = {get(P16_108611, NM(481), SITE(177580)), Value(1.1)}; invoke(t268722, NM(1065), SITE(177581), t268723, uint32_t(2)); }); }); invoke(t268724, NM(76), SITE(177582), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {get(w_108612, NM(160), SITE(177583)), Value(array()), listed({listed({add(t0_108614, Value((M_PI / 9.0))), TX(16776), Value((-5.0)), Value(0.45)})}), Value(function(w20088, "at", 1, {t0_108614, w_108612, P16_108611}, 2))});
}
// function 167539
Value w20113(const Call& c) { (void)c;      
return Value(1.0);
}
// function 167685
Value w20130(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_108698 = c.fn->held_()[0]; const double L3_108697 = num(c.fn->held_()[1]); const Value R5_108695 = c.fn->held_()[2]; const bool truck3_108700 = truthy(c.fn->held_()[3]); const Value day17_108699 = c.fn->held_()[4]; const Value shop2_108688 = c.fn->held_()[5];  Value p2_108703 = c[0]; 
double W9_108704 = (num(E2_108698) - L3_108697);
{ double a2_108705 = 0.0; double n3_108706 = 0.0;
for (; (a2_108705 < W9_108704); (n3_108706 = (n3_108706 + 1.0))) {
{
double b_108707 = (0.15 + (num(call(R5_108695, undefined, nullptr, uint32_t(0))) * 0.05));
if (!((truck3_108700 && (a2_108705 > 0.3)) && (a2_108705 < 1.95))) {
(void)({ const Value t268971 = p2_108703; ({ const Value t268972[] = {Value(a2_108705), Value(0.0), Value(Jmin((b_108707 - 0.008), (W9_108704 - a2_108705))), Value(2.72), glue({TX(2494), Value(double(i32((62.0 + (num(call(R5_108695, undefined, nullptr, uint32_t(0))) * 22.0))) | i32(0.0))), TX(1), Value(double(i32((48.0 + (num(call(R5_108695, undefined, nullptr, uint32_t(0))) * 16.0))) | i32(0.0))), TX(1), Value(double(i32((34.0 + (num(call(R5_108695, undefined, nullptr, uint32_t(0))) * 12.0))) | i32(0.0))), TX(22)}), Value(0.0)}; invoke(t268971, NM(165), SITE(177733), t268972, uint32_t(6)); }); });
} else {
if ((a2_108705 < 1.95)) {
(void)({ const Value t268973 = p2_108703; ({ const Value t268974[] = {Value(a2_108705), Value(2.32), Value(Jmin(b_108707, (1.95 - a2_108705))), Value(0.4), TX(7197), Value(0.0)}; invoke(t268973, NM(165), SITE(177734), t268974, uint32_t(6)); }); });
}
}
{ double e_108708 = 0.0;
for (; (e_108708 < 3.0); (e_108708 = (e_108708 + 1.0))) {
if (!((truck3_108700 && (a2_108705 > 0.3)) && (a2_108705 < 1.95))) {
(void)({ const Value t268976 = p2_108703; ({ const Value t268977[] = {listed({listed({Value(({ double t268978 = a2_108705; (t268978 + (b_108707 * num(call(R5_108695, undefined, nullptr, uint32_t(0))))); })), Value((0.2 + (num(call(R5_108695, undefined, nullptr, uint32_t(0))) * 2.2)))}), listed({Value(({ double t268979 = a2_108705; (t268979 + (b_108707 * num(call(R5_108695, undefined, nullptr, uint32_t(0))))); })), Value((0.4 + (num(call(R5_108695, undefined, nullptr, uint32_t(0))) * 2.2)))})}), TX(16793), Value(0.006)}; invoke(t268976, NM(210), SITE(177735), t268977, uint32_t(3)); }); });
}
} }
(void)(a2_108705 = (a2_108705 + b_108707));
}
} }
for (Walk t268980(listed({Value(0.55), Value(1.95)})); t268980.next();) { Value y_108709 = t268980.now();
(void)({ const Value t268981 = p2_108703; ({ const Value t268982[] = {Value((truck3_108700 ? 1.95 : 0.0)), y_108709, Value((truck3_108700 ? (W9_108704 - 1.95) : W9_108704)), Value(0.07), TX(16794), Value(0.0)}; invoke(t268981, NM(165), SITE(177736), t268982, uint32_t(6)); }); });
}
(void)({ const Value t268983 = p2_108703; ({ const Value t268984[] = {listed({listed({Value((-0.35)), Value(2.6)}), listed({Value((W9_108704 + 0.35)), Value(2.6)}), listed({Value((W9_108704 + 0.1)), Value(3.5)}), listed({Value(0.1), Value(3.5)})}), TX(16795), Value(0.0)}; invoke(t268983, NM(259), SITE(177737), t268984, uint32_t(3)); }); });
{ double a2_108710 = (-0.3);
for (; (a2_108710 < (W9_108704 + 0.3)); (void)(a2_108710 = (a2_108710 + 0.09))) {
(void)({ const Value t268986 = p2_108703; ({ const Value t268987[] = {listed({listed({Value(a2_108710), Value(2.6)}), listed({({ const Value t268988[] = {Value(a2_108710), Value((W9_108704 / 2.0)), Value(0.06)}; call(G.mix25_5557, undefined, t268988, uint32_t(3)); }), Value(3.5)})}), ((Jmod(a2_108710, 0.18) < 0.09) ? TX(16796) : TX(3852)), Value(0.02)}; invoke(t268986, NM(210), SITE(177738), t268987, uint32_t(3)); }); });
} }
(void)({ const Value t268989 = p2_108703; ({ const Value t268990[] = {Value((-0.35)), Value(2.55), Value((W9_108704 + 0.7)), Value(0.1), TX(7197)}; invoke(t268989, NM(165), SITE(177739), t268990, uint32_t(5)); }); });
(void)({ const Value t268991 = p2_108703; ({ const Value t268992[] = {Value(0.0), Value(3.5), Value(W9_108704), Value(3.0), TX(16786), Value(0.0)}; invoke(t268991, NM(165), SITE(177740), t268992, uint32_t(6)); }); });
if (truck3_108700) {
{
(void)({ const Value t268993 = p2_108703; ({ const Value t268994[] = {Value(0.2), Value(0.0), Value(0.1), Value(2.36), TX(7197)}; invoke(t268993, NM(165), SITE(177741), t268994, uint32_t(5)); }); });
(void)({ const Value t268995 = p2_108703; ({ const Value t268996[] = {Value(1.92), Value(0.0), Value(0.1), Value(2.36), TX(7197)}; invoke(t268995, NM(165), SITE(177742), t268996, uint32_t(5)); }); });
(void)({ const Value t268997 = p2_108703; ({ const Value t268998[] = {Value(0.3), Value(0.0), Value(1.62), Value(0.5), (less(day17_108699, Value(0.5), 1) ? TX(16797) : TX(16798)), Value(0.0)}; invoke(t268997, NM(165), SITE(177743), t268998, uint32_t(6)); }); });
{ double n3_108711 = 0.0;
for (; (n3_108711 < 40.0); (n3_108711 = (n3_108711 + 1.0))) {
{
double a2_108712 = (0.3 + (num(call(R5_108695, undefined, nullptr, uint32_t(0))) * 1.6));
(void)({ const Value t269000 = p2_108703; ({ const Value t269001[] = {listed({listed({Value(a2_108712), Value(0.4)}), listed({Value((a2_108712 + (0.05 * (num(call(R5_108695, undefined, nullptr, uint32_t(0))) - 0.5)))), Value((0.5 + (num(call(R5_108695, undefined, nullptr, uint32_t(0))) * 0.1)))})}), (less(day17_108699, Value(0.5), 1) ? TX(16799) : TX(16800)), Value(0.012)}; invoke(t269000, NM(210), SITE(177744), t269001, uint32_t(3)); }); });
}
} }
(void)({ const Value t269002 = p2_108703; ({ const Value t269003[] = {Value(1.2), Value(0.5), Value(function(w20131, "", 1, {day17_108699}, 2))}; invoke(t269002, NM(463), SITE(177745), t269003, uint32_t(3)); }); });
for (Walk t269004(listed({Value(0.62), Value(1.5)})); t269004.next();) { Value y_108714 = t269004.now();
for (Walk t269005(listed({Value(0.24)})); t269005.next();) { Value a2_108715 = t269005.now();
(void)({ const Value t269006 = p2_108703; ({ const Value t269007[] = {Value((num(a2_108715) - 0.02)), y_108714, Value(0.05), Value(0.12), TX(1729), Value(0.0)}; invoke(t269006, NM(165), SITE(177746), t269007, uint32_t(6)); }); });
}
}
}
} else {
{
(void)({ const Value t269008 = p2_108703; ({ const Value t269009[] = {Value(0.22), Value(0.0), Value(1.5), Value(2.2), TX(4069), G.INK14_5561, Value(0.02)}; invoke(t269008, NM(165), SITE(177747), t269009, uint32_t(7)); }); });
{ double a2_108716 = 0.24;
for (; (a2_108716 < 1.7); (void)(a2_108716 = (a2_108716 + 0.24))) {
(void)({ const Value t269011 = p2_108703; ({ const Value t269012[] = {Value(a2_108716), Value(0.02), Value(0.22), Value(2.16), glue({TX(2494), Value(double(i32((78.0 + (num(call(R5_108695, undefined, nullptr, uint32_t(0))) * 14.0))) | i32(0.0))), TX(1), Value(double(i32((60.0 + (num(call(R5_108695, undefined, nullptr, uint32_t(0))) * 10.0))) | i32(0.0))), TX(1), Value(double(i32((42.0 + (num(call(R5_108695, undefined, nullptr, uint32_t(0))) * 8.0))) | i32(0.0))), TX(22)}), Value(0.0)}; invoke(t269011, NM(165), SITE(177748), t269012, uint32_t(6)); }); });
} }
(void)({ const Value t269013 = p2_108703; ({ const Value t269014[] = {listed({listed({Value(0.3), Value(0.3)}), listed({Value(1.64), Value(1.9)})}), TX(3904), Value(0.1)}; invoke(t269013, NM(210), SITE(177749), t269014, uint32_t(3)); }); });
for (Walk t269015(listed({Value(0.35), Value(1.85)})); t269015.next();) { Value y_108717 = t269015.now();
(void)({ const Value t269016 = p2_108703; ({ const Value t269017[] = {Value(0.24), y_108717, Value(1.46), Value(0.1), TX(3904), Value(0.0)}; invoke(t269016, NM(165), SITE(177750), t269017, uint32_t(6)); }); });
}
(void)({ const Value t269018 = p2_108703; ({ const Value t269019[] = {Value(1.56), Value(1.02), Value(0.08), Value(0.16), TX(1729)}; invoke(t269018, NM(165), SITE(177751), t269019, uint32_t(5)); }); });
}
}
(void)({ const Value t269020 = p2_108703; ({ const Value t269021[] = {Value(2.25), Value(1.62), Value(1.75), Value(0.035), TX(7198)}; invoke(t269020, NM(165), SITE(177752), t269021, uint32_t(5)); }); });
{ Box* n3_108718 = box(Value(0.0));
for (bool t269022 = false;; t269022 = true) { if (t269022) { n3_108718 = box(n3_108718->v); (n3_108718->v = Value((num(n3_108718->v) + 1.0)));
 } if (!less(n3_108718->v, Value(7.0), 0)) break;
(void)({ const Value t269023 = p2_108703; ({ const Value t269024[] = {Value((2.36 + (num(n3_108718->v) * 0.235))), Value(1.66), Value(function(w20132, "", 1, {Value(reinterpret_cast<uint64_t>(n3_108718), 0)}, 2))}; invoke(t269023, NM(463), SITE(177753), t269024, uint32_t(3)); }); });
} }
{ Box* n3_108720 = box(Value(0.0));
for (bool t269025 = false;; t269025 = true) { if (t269025) { n3_108720 = box(n3_108720->v); (n3_108720->v = Value((num(n3_108720->v) + 1.0)));
 } if (!less(n3_108720->v, Value(5.0), 0)) break;
(void)({ const Value t269026 = p2_108703; ({ const Value t269027[] = {Value((2.34 + (num(n3_108720->v) * 0.24))), Value(1.28), Value(function(w20133, "", 1, {Value(reinterpret_cast<uint64_t>(n3_108720), 0)}, 2))}; invoke(t269026, NM(463), SITE(177754), t269027, uint32_t(3)); }); });
} }
(void)({ const Value t269028 = p2_108703; ({ const Value t269029[] = {Value(2.25), Value(1.25), Value(1.4), Value(0.03), TX(7198)}; invoke(t269028, NM(165), SITE(177755), t269029, uint32_t(5)); }); });
if ((({ Value t269030 = get(p2_108703, NM(87), SITE(177756)); (num(t269030) * num(get(G.Pen2_1783, NM(146), SITE(177757)))); }) > 90.0)) {
(void)({ const Value t269031 = p2_108703; ({ const Value t269032[] = {TX(16801), Value(2.95), Value(1.19), Value(0.05), TX(4442)}; invoke(t269031, NM(160), SITE(177758), t269032, uint32_t(5)); }); });
}
(void)({ const Value t269033 = p2_108703; ({ const Value t269034[] = {Value(4.35), Value(2.08), Value(function(w20134, "", 1, {shop2_108688, Value(truck3_108700)}, 2))}; invoke(t269033, NM(463), SITE(177759), t269034, uint32_t(3)); }); });
(void)({ const Value t269035 = p2_108703; ({ const Value t269036[] = {Value(4.2), Value(0.3), Value(function(w20135, "", 1, {}, 2))}; invoke(t269035, NM(463), SITE(177760), t269036, uint32_t(3)); }); });
return undefined;
}
// function 167963
Value w20171(const Call& c) { (void)c;   const double L3_108826 = num(c.fn->held_()[0]); const Value R5_108824 = c.fn->held_()[1];  Value p2_108830 = c[0]; 
{ double a2_108831 = (-0.3);
for (; (a2_108831 < L3_108826); (void)(a2_108831 = (a2_108831 + 0.7))) {
(void)({ const Value t269382 = p2_108830; ({ const Value t269383[] = {Value(a2_108831), Value((0.25 + (num(call(R5_108824, undefined, nullptr, uint32_t(0))) * 0.3))), Value(0.6), TX(16862), Value(0.0)}; invoke(t269382, NM(150), SITE(177983), t269383, uint32_t(5)); }); });
} }
(void)({ const Value t269384 = p2_108830; ({ const Value t269385[] = {Value(0.0), Value(0.0), Value(L3_108826), Value(0.45), TX(16863), Value(0.0)}; invoke(t269384, NM(165), SITE(177984), t269385, uint32_t(6)); }); });
{ double a2_108832 = 0.2;
for (; (a2_108832 < L3_108826); (void)(a2_108832 = (a2_108832 + 1.3))) {
(void)({ const Value t269387 = p2_108830; ({ const Value t269388[] = {Value(a2_108832), Value(0.3), Value(0.07), Value(0.62), TX(16864), Value(0.0)}; invoke(t269387, NM(165), SITE(177985), t269388, uint32_t(6)); }); });
} }
for (Walk t269389(listed({Value(0.5), Value(0.74)})); t269389.next();) { Value y_108833 = t269389.now();
(void)({ const Value t269390 = p2_108830; ({ const Value t269391[] = {listed({listed({Value(0.0), y_108833}), listed({Value(L3_108826), y_108833})}), TX(16816), Value(0.008)}; invoke(t269390, NM(210), SITE(177986), t269391, uint32_t(3)); }); });
}
(void)({ const Value t269392 = p2_108830; ({ const Value t269393[] = {Value((L3_108826 - 0.95)), Value(0.42), Value(function(w20172, "", 1, {}, 2))}; invoke(t269392, NM(463), SITE(177987), t269393, uint32_t(3)); }); });
return undefined;
}
// at 169679
Value w20318(const Call& c) { (void)c;   const Value w_109217 = c.fn->held_()[0]; const Value c2_109216 = c.fn->held_()[1];  Value t_109218 = c[0]; 
Value m3_109219 = ({ const Value t270127 = w_109217; ({ const Value t270128[] = {t_109218}; invoke(t270127, NM(54), SITE(178451), t270128, uint32_t(1)); }); });
if (less(t_109218, Value(7.0), 0)) {
(void)({ Value t270130 = get(m3_109219, NM(797), SITE(178452)); ({ const double t270129 = (0.55 + (0.2 * std::sin((num(t_109218) * 1.6)))); set(t270130, NM(772), Value(t270129), SITE(178453)); t270129; }); });
}
return made(SHAPE(2712), {m3_109219, made(SHAPE(2713), {Value(less(t_109218, Value(6.6), 1))}), (less(t_109218, Value(6.6), 0) ? listed({add(get(get(c2_109216, NM(797), SITE(178454)), NM(481), SITE(178455)), Value(0.2)), Value(1.75)}) : null)});
}
// function 169795
Value w20351(const Call& c) { (void)c;     Value c2_109321 = c[0]; 
return get(get(c2_109321, NM(457), SITE(178668)), NM(1075), SITE(178669));
}
// at 169918
Value w20387(const Call& c) { (void)c;   const Value w_109427 = c.fn->held_()[0]; const double b_109424 = num(c.fn->held_()[1]); const double UP3_109425 = num(c.fn->held_()[2]); const Value t3_109428 = c.fn->held_()[3]; const double DOWN4_109429 = num(c.fn->held_()[4]);  Value t_109432 = c[0]; 
return made(SHAPE(2728), {({ const Value t270670 = w_109427; ({ const Value t270671[] = {t_109432}; invoke(t270670, NM(54), SITE(178894), t270671, uint32_t(1)); }); }), made(SHAPE(294), {Value(f20386(t_109432, b_109424, UP3_109425, t3_109428, DOWN4_109429))}), Value(f20386(t_109432, b_109424, UP3_109425, t3_109428, DOWN4_109429))});
}
// get 170416
static Sleeper g20456(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value u_109579 = c[0]; Value how_109580 = c[1]; 
Value r_109581 = (co_await Wait{({ const Value t271120[] = {({ const Value t271121[] = {u_109579, TX(13541)}; construct(global(NM(3355), SITE(179308)), t271121, uint32_t(2)); })}; call(global(NM(1247), SITE(179307)), undefined, t271120, uint32_t(1)); })});
if (!truthy(get(r_109581, NM(1254), SITE(179309)))) {
throw Thrown{({ const Value t271122[] = {u_109579}; construct(global(NM(1530), SITE(179310)), t271122, uint32_t(1)); })};
}
co_return ({ const Value t271123 = r_109581; const Value t271124 = element(t271123, how_109580); call(t271124, t271123, nullptr, uint32_t(0)); });
}
Value w20456(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g20456(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// about 170469
Value w20471(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_109616 = c[0]; 
Value q2_109617 = ({ Value t271188; t271188 = ({ const Value t271189 = get(self, NM(4086), SITE(179350)); if (t271189.none()) goto L271187; element(t271189, n3_109616); }); L271187: t271188; }); Value s2_109618 = ({ Value t271191; t271191 = ({ const Value t271192 = get(get(self, NM(159), SITE(179351)), NM(3688), SITE(179352)); if (t271192.none()) goto L271190; element(t271192, n3_109616); }); L271190: t271191; });
Value o_109619 = ({ const Value t271202 = q2_109617; truthy(t271202) ? t271202 : ({ const Value t271201 = s2_109618; !truthy(t271201) ? t271201 : made(SHAPE(2733), {get(s2_109618, NM(78), SITE(179353)), ({ const Value t271196 = ({ Value t271194; t271194 = ({ const Value t271195 = element(G.KNOWN3_5681, n3_109616); if (t271195.none()) goto L271193; element(t271195, 0.0); }); L271193: t271194; }); !t271196.none() ? t271196 : Value((-20.0)); }), ({ const Value t271200 = ({ Value t271198; t271198 = ({ const Value t271199 = element(G.KNOWN3_5681, n3_109616); if (t271199.none()) goto L271197; element(t271199, 1.0); }); L271197: t271198; }); !t271200.none() ? t271200 : Value(0.0); })}); }); });
return (truthy(({ const Value t271209 = o_109619; !truthy(t271209) ? t271209 : get(self, NM(1072), SITE(179358)); })) ? ({ Obj* t271203 = object(3); copyInto(t271203, o_109619); t271203->put(NM(209), ({ Value t271204 = get(o_109619, NM(209), SITE(179354)); add(t271204, get(self, NM(1072), SITE(179355))); })); t271203->put(NM(1082), ({ Value t271206; t271206 = ({ const Value t271207 = get(o_109619, NM(1082), SITE(179356)); if (t271207.none()) goto L271205; ({ const Value t271208[] = {Value(function(w20472, "", 1, {self}, 2))}; invoke(t271207, NM(16), SITE(179357), t271208, uint32_t(1)); }); }); L271205: t271206; })); Value{t271203}; }) : o_109619);
}
// box 172328
Value w20777(const Call& c) { (void)c;     Value v_110474 = c[0]; 
return listed({Value((((-num(v_110474)) / 2.0) - 0.4)), Value(((num(v_110474) / 2.0) + 0.4))});
}
// function 173635
Value w20921(const Call& c) { Globals& G = *now_; (void)c;   const Value T5_111162 = c.fn->held_()[0];  Value p2_111166 = c[0]; 
(void)({ const Value t275783 = p2_111166; ({ const Value t275784[] = {Value(0.0), Value(0.0), Value(1.0), TX(17325)}; invoke(t275783, NM(150), SITE(183334), t275784, uint32_t(4)); }); });
(void)({ const Value t275785 = p2_111166; ({ const Value t275786[] = {Value(0.0), Value(0.0), Value(0.86), TX(4123), G.INK18_5814, Value(0.02)}; invoke(t275785, NM(150), SITE(183335), t275786, uint32_t(6)); }); });
{ double n3_111171 = 0.0;
for (; (n3_111171 < 12.0); (n3_111171 = (n3_111171 + 1.0))) {
{
double a2_111172 = (({ double t275788 = n3_111171; (t275788 * num(G.TAU82_5813)); }) / 12.0); double l_111173 = (truthy(Jmod(n3_111171, 3.0)) ? 0.1 : 0.18);
(void)({ const Value t275789 = p2_111166; ({ const Value t275790[] = {listed({listed({Value((std::sin(a2_111172) * 0.8)), Value((std::cos(a2_111172) * 0.8))}), listed({Value((std::sin(a2_111172) * (0.8 - l_111173))), Value((std::cos(a2_111172) * (0.8 - l_111173)))})}), TX(17326), Value((truthy(Jmod(n3_111171, 3.0)) ? 0.04 : 0.07))}; invoke(t275789, NM(210), SITE(183336), t275790, uint32_t(3)); }); });
}
} }
double sec7_111167 = std::floor(num(T5_111162)); double f3_111168 = (num(T5_111162) - sec7_111167); double m3_111169 = (47.0 + (sec7_111167 / 60.0));
(void)f20922(((9.0 + (m3_111169 / 60.0)) / 12.0), 0.46, 0.1, TX(17327), MISSING, p2_111166);
(void)f20922((m3_111169 / 60.0), 0.7, 0.07, TX(17327), MISSING, p2_111166);
(void)f20922(((sec7_111167 + ((f3_111168 < 0.12) ? ((f3_111168 / 0.12) + (0.25 * std::sin(((f3_111168 / 0.12) * M_PI)))) : 1.0)) / 60.0), 0.74, 0.025, TX(4223), 0.16, p2_111166);
(void)({ const Value t275791 = p2_111166; ({ const Value t275792[] = {Value(0.0), Value(0.0), Value(0.055), TX(17327), Value(0.0)}; invoke(t275791, NM(150), SITE(183337), t275792, uint32_t(5)); }); });
return undefined;
}
// put 174457
Value w21046(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_111612 = c[0]; 
(void)({ const Value t276861 = get(self, NM(84), SITE(184088)); ({ const Value t276862[] = {TX(69), get(d_111612, NM(39), SITE(184089))}; invoke(t276861, NM(90), SITE(184090), t276862, uint32_t(2)); }); });
if (({ Value t276866 = ({ Value t276864; t276864 = ({ const Value t276865 = get(self, NM(253), SITE(184091)); if (t276865.none()) goto L276863; get(t276865, NM(220), SITE(184092)); }); L276863: t276864; }); equal(t276866, get(d_111612, NM(220), SITE(184093))); })) {
{
(void)({ const Value t276867 = d_111612; set(self, NM(253), t276867, SITE(184094)); t276867; });
return undefined;
}
}
(void)({ const Value t276868 = self; ({ const Value t276869[] = {d_111612, ({ Value t276870 = lengthOf(get(d_111612, NM(2350), SITE(184095)), SITE(184096)); f6340(t276870, get(d_111612, NM(3237), SITE(184097))); }), Value(true)}; invoke(t276868, NM(1227), SITE(184098), t276869, uint32_t(3)); }); });
return undefined;
}
// over 175698
Value w21235(const Call& c) { (void)c;     Value p_112294 = c[0]; 
(void)({ const Value t278548 = p_112294; ({ const Value t278549[] = {Value(0.62), Value(1.04), Value(0.8), listed({Value(255.0), Value(228.0), Value(170.0)}), Value(0.55)}; invoke(t278548, NM(245), SITE(184873), t278549, uint32_t(5)); }); });
(void)({ const Value t278550 = p_112294; ({ const Value t278551[] = {Value(0.68), Value(1.04), Value(0.05), TX(17662), Value(0.0)}; invoke(t278550, NM(150), SITE(184874), t278551, uint32_t(5)); }); });
return undefined;
}
// van 175796
Value w21249(const Call& c) { (void)c;     Value q2_112343 = c[0]; 
return made(SHAPE(2811), {Value(9.4), Value(8.6), listed({TX(1899), Value(3.9), Value(17.8)}), listed({Value(244.0), Value(224.0), Value(204.0)}), listed({listed({Value(1.2), TX(1326), Value((-13.0)), Value(0.8)}), listed({Value(4.4), TX(1380), Value((-16.0)), Value(0.5), Value(0.3)}), listed({Value(6.2), TX(4497), Value((-11.0)), Value(0.3)})}), Value(function(w21250, "live", 2, {}, 2))});
}
// function 175864
Value w21263(const Call& c) { Globals& G = *now_; (void)c;   const Value t_112365 = c.fn->held_()[0];  Value p2_112374 = c[0]; 
(void)({ const Value t278807 = p2_112374; ({ const Value t278808[] = {Value((-0.09)), Value(0.018), Value(0.18), Value(0.075), TX(1841), G.INK21_5887, Value(0.012)}; invoke(t278807, NM(165), SITE(184954), t278808, uint32_t(7)); }); });
(void)({ const Value t278809 = p2_112374; ({ const Value t278810[] = {Value((less(t_112365, Value(4.7), 0) ? (-0.085) : 0.035)), Value(0.05), Value(0.05), Value(0.032), TX(16631), Value(0.0)}; invoke(t278809, NM(165), SITE(184955), t278810, uint32_t(6)); }); });
for (Walk t278811(listed({Value((-0.055)), Value(0.055)})); t278811.next();) { Value a2_112375 = t278811.now();
(void)({ const Value t278812 = p2_112374; ({ const Value t278813[] = {a2_112375, Value(0.018), Value(0.018), TX(1813)}; invoke(t278812, NM(150), SITE(184956), t278813, uint32_t(4)); }); });
}
return undefined;
}
// patch5 176358
Value w21319(const Call& c) { Globals& G = *now_; (void)c;     Value p_112532 = c[0]; Value a2_112533 = c[1]; Value b_112534 = c[2]; Value r_112535 = c[3]; Value c2_112536 = c[4]; Value old3_112537 = c[5]; 
(void)({ const Value t279199 = p_112532; ({ const Value t279200[] = {a2_112533, b_112534, r_112535, (truthy(old3_112537) ? TX(17770) : TX(7376)), (truthy(old3_112537) ? TX(17771) : G.INK4_1779), Value(0.003)}; invoke(t279199, NM(150), SITE(185215), t279200, uint32_t(6)); }); });
(void)({ const Value t279201 = p_112532; ({ const Value t279202[] = {a2_112533, b_112534, Value((num(r_112535) * 0.74)), c2_112536, Value(0.0)}; invoke(t279201, NM(150), SITE(185216), t279202, uint32_t(5)); }); });
(void)({ const Value t279203 = p_112532; ({ const Value t279204[] = {Value((num(a2_112533) - (num(r_112535) * 0.3))), Value((num(b_112534) - (num(r_112535) * 0.42))), Value((num(r_112535) * 0.2)), Value((num(r_112535) * 0.86)), (truthy(old3_112537) ? TX(17772) : TX(17773)), Value(0.0)}; invoke(t279203, NM(165), SITE(185217), t279204, uint32_t(6)); }); });
(void)({ const Value t279205 = p_112532; ({ const Value t279206[] = {Value((num(a2_112533) - (num(r_112535) * 0.06))), add(b_112534, Value((num(r_112535) * 0.16))), Value((num(r_112535) * 0.24)), Value((-1.6)), Value(1.6), (truthy(old3_112537) ? TX(17772) : TX(17773)), Value((num(r_112535) * 0.17))}; invoke(t279205, NM(202), SITE(185218), t279206, uint32_t(7)); }); });
if (truthy(old3_112537)) {
{
(void)({ const Value t279207 = p_112532; ({ const Value t279208[] = {listed({listed({Value((num(a2_112533) - (num(r_112535) * 0.6))), Value((num(b_112534) - (num(r_112535) * 0.3)))}), listed({add(a2_112533, Value((num(r_112535) * 0.1))), Value((num(b_112534) - (num(r_112535) * 0.62)))})}), TX(17774), Value(0.004)}; invoke(t279207, NM(210), SITE(185219), t279208, uint32_t(3)); }); });
(void)({ const Value t279209 = p_112532; ({ const Value t279210[] = {listed({listed({add(a2_112533, Value((num(r_112535) * 0.3))), add(b_112534, Value((num(r_112535) * 0.55)))}), listed({add(a2_112533, Value((num(r_112535) * 0.6))), add(b_112534, Value((num(r_112535) * 0.2)))})}), TX(17775), Value(0.004)}; invoke(t279209, NM(210), SITE(185220), t279210, uint32_t(3)); }); });
}
}
return undefined;
}
// function 176669
Value w21364(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112750 = c[0]; 
return ({ const Value t279644[] = {p2_112750}; call(G.pegboard_1818, undefined, t279644, uint32_t(1)); });
}
// SHED 176677
Value w21367(const Call& c) { (void)c;     Value wet7_112753 = c[0]; 
return made(SHAPE(2849), {listed({Value(3.3), Value(2.46), Value(0.26), Value(2.0)}), Value(6.1), Value(0.5), (truthy(wet7_112753) ? listed({Value(142.0), Value(140.0), Value(146.0)}) : listed({Value(176.0), Value(166.0), Value(152.0)})), listed({listed({Value(3.3), Value(1.7), Value(2.9), Value(2.1), listed({Value(255.0), Value(228.0), Value(176.0)}), Value(0.55)}), listed({Value(0.95), Value(1.1), Value(1.2), Value(1.4), (truthy(wet7_112753) ? listed({Value(160.0), Value(180.0), Value(200.0)}) : listed({Value(255.0), Value(236.0), Value(190.0)})), Value(0.3)})}), (truthy(wet7_112753) ? listed({listed({Value(0.0), TX(7133), Value((-12.0)), Value(0.2), Value(0.6)}), listed({Value(5.0), TX(1861), Value((-18.0)), Value(0.2), Value(0.9)})}) : listed({listed({Value(0.8), TX(4484), Value((-10.0)), Value(0.6)}), listed({Value(3.0), TX(17848), Value((-18.0)), Value(0.1), Value(0.8)})})), Value(function(w21368, "back", 3, {wet7_112753}, 2)), Value(function(w21369, "live", 3, {wet7_112753}, 2)), Value(function(w21371, "over", 1, {}, 2))});
}
// function 176749
Value w21380(const Call& c) { (void)c;   const Value s2_112789 = c.fn->held_()[0];  Value p2_112791 = c[0]; 
(void)({ const Value t279735 = p2_112791; ({ const Value t279736[] = {s2_112789, Value(0.25), Value(0.02), Value(0.2), TX(17855), TX(11), Value(500.0)}; invoke(t279735, NM(160), SITE(185466), t279736, uint32_t(7)); }); });
return undefined;
}
// over 178514
Value w21708(const Call& c) { (void)c;     Value p_113712 = c[0]; 
return ({ const Value t282271 = p_113712; ({ const Value t282272[] = {Value(0.8), Value(0.6), Value(1.0), listed({Value(255.0), Value(230.0), Value(170.0)}), Value(0.25)}; invoke(t282271, NM(245), SITE(186612), t282272, uint32_t(5)); }); });
}
// since 178641
Value w21735(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_113783 = c[0]; 
return Value((truthy(element(get(self, NM(4139), SITE(186747)), who3_113783)) ? (truthy(get(self, NM(557), SITE(186746))) ? 99.0 : ({ Value t282468 = get(self, NM(160), SITE(186744)); (num(t282468) - num(element(get(self, NM(491), SITE(186745)), who3_113783))); })) : (-1.0)));
}
// function 179331
Value w21835(const Call& c) { (void)c;   const Value c2_113976 = c.fn->held_()[0];  Value x_113981 = c[0]; 
return Value(({ Value t283417 = get(x_113981, NM(50), SITE(187752)); equal(t283417, get(c2_113976, NM(1997), SITE(187753))); }));
}
// reveal 179476
Value w21869(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_114052 = c[0]; 
Value b_114053 = ({ const Value t283705 = ({ Arr* t283702 = array(1); spread(t283702, ({ const Value t283703 = get(self, NM(355), SITE(188114)); ({ const Value t283704[] = {TX(18414)}; invoke(t283703, NM(2443), SITE(188115), t283704, uint32_t(1)); }); })); Value{t283702}; }); ({ const Value t283706[] = {Value(function(w21870, "", 1, {id_114052}, 2))}; invoke(t283705, NM(386), SITE(188116), t283706, uint32_t(1)); }); }); Value p_114054 = ({ const Value t283707 = get(self, NM(355), SITE(188117)); ({ const Value t283708[] = {TX(18362)}; invoke(t283707, NM(2439), SITE(188118), t283708, uint32_t(1)); }); });
if ((!truthy(b_114053) || !truthy(p_114054))) {
return undefined;
}
Value a2_114055 = ({ const Value t283709 = b_114053; invoke(t283709, NM(11), SITE(188119), nullptr, uint32_t(0)); }); Value e_114056 = ({ const Value t283711 = ({ const Value t283710 = get(b_114053, NM(4159), SITE(188120)); truthy(t283710) ? t283710 : b_114053; }); invoke(t283711, NM(11), SITE(188121), nullptr, uint32_t(0)); }); Value q2_114057 = ({ const Value t283712 = p_114054; invoke(t283712, NM(11), SITE(188122), nullptr, uint32_t(0)); }); double by3_114058 = ({ double t283715 = (({ Value t283713 = get(e_114056, NM(1951), SITE(188123)); (num(t283713) - num(get(q2_114057, NM(1951), SITE(188124)))); }) + 12.0); Jmin(t283715, (({ Value t283714 = get(a2_114055, NM(13), SITE(188125)); (num(t283714) - num(get(q2_114057, NM(13), SITE(188126)))); }) - 8.0)); });
if ((by3_114058 > 0.0)) {
(void)({ const Value t283716 = p_114054; ({ const Value t283717[] = {made(SHAPE(2959), {Value(by3_114058), (truthy(({ Value t283719; t283719 = ({ const Value t283720 = get(self, NM(3637), SITE(188127)); const Value t283721 = get(t283720, NM(2437), SITE(188128)); if (t283721.none()) goto L283718; call(t283721, t283720, nullptr, uint32_t(0)); }); L283718: t283719; })) ? TX(14099) : TX(398))})}; invoke(t283716, NM(4160), SITE(188129), t283717, uint32_t(1)); }); });
}
return undefined;
}
// function 179873
Value w22010(const Call& c) { (void)c;     const Value t284686 = listOf(c[0]); Value l_114362 = element(t284686, 0.0); Value s2_114363 = element(t284686, 1.0); 
return listed({s2_114363, l_114362});
}
// track2 179894
Value w22012(const Call& c) { Globals& G = *now_; (void)c;     Value i_114364 = c[0]; 
Value c2_114365 = element(G.cars5_6036, i_114364); Value d_114366 = ({ Value t284691 = get(c2_114365, NM(1377), SITE(189059)); element(t284691, get(G.S36_6058, NM(1377), SITE(189060))); });
Value finish2_114367 = ({ const Value t284697 = ({ Value t284693; t284693 = ({ const Value t284695 = ({ const Value t284694 = get(G.S36_6058, NM(1849), SITE(189061)); if (t284694.none()) goto L284692; get(t284694, NM(367), SITE(189062)); }); if (t284695.none()) goto L284692; get(t284695, NM(1765), SITE(189063)); }); L284692: t284693; }); !t284697.none() ? t284697 : get(({ Value t284696 = G.DIST2_24; element(t284696, get(G.S36_6058, NM(1377), SITE(189064))); }), NM(270), SITE(189065)); });
return made(SHAPE(2972), {finish2_114367, Value((num(({ double t284717 = ({ double t284715 = ({ Value t284712 = ({ const Value t284698 = global(NM(14), SITE(189066)); ({ Arr* t284699 = array(2); t284699->push(get(d_114366, NM(1942), SITE(189067))); spread(t284699, (truthy(({ const Value t284706 = ({ Value t284703; t284703 = ({ const Value t284705 = ({ const Value t284704 = get(G.S36_6058, NM(1849), SITE(189076)); if (t284704.none()) goto L284702; get(t284704, NM(367), SITE(189077)); }); if (t284705.none()) goto L284702; get(t284705, NM(2063), SITE(189078)); }); L284702: t284703; }); !truthy(t284706) ? t284706 : get(get(G.S36_6058, NM(1849), SITE(189079)), NM(1075), SITE(189080)); })) ? ({ const Value t284700 = listed({get(get(get(G.S36_6058, NM(1849), SITE(189068)), NM(1075), SITE(189069)), NM(148), SITE(189070)), get(get(get(get(G.S36_6058, NM(1849), SITE(189071)), NM(367), SITE(189072)), NM(2063), SITE(189073)), NM(148), SITE(189074))}); ({ const Value t284701[] = {Value(function(w22013, "", 1, {}, 2))}; invoke(t284700, NM(16), SITE(189075), t284701, uint32_t(1)); }); }) : Value(array()))); const Value t284699r = invoke(t284698, NM(256), SITE(189081), t284699->a, uint32_t(t284699->n)); keep(t284699); t284699r; }); }); (num(t284712) * num(({ const Value t284711 = ({ const bool t284710 = equal(get(G.S36_6058, NM(1161), SITE(189082)), TX(39)); !t284710 ? Value(t284710) : ({ Value t284708; t284708 = get(({ const Value t284709 = G.place8_6061; if (t284709.none()) goto L284707; get(t284709, NM(397), SITE(189083)); }), NM(451), SITE(189084)); L284707: t284708; }); }); truthy(t284711) ? t284711 : Value(1.0); }))); }); (t284715 * num(({ const Value t284714 = ({ const bool t284713 = equal(get(G.S36_6058, NM(1161), SITE(189085)), TX(39)); !t284713 ? Value(t284713) : get(G.S36_6058, NM(451), SITE(189086)); }); truthy(t284714) ? t284714 : Value(1.0); }))); }); add(Value(t284717), get(({ Value t284716 = G.DIST2_24; element(t284716, get(G.S36_6058, NM(1377), SITE(189087))); }), NM(270), SITE(189088))); })) - num(finish2_114367))), get(d_114366, NM(1940), SITE(189089)), get(d_114366, NM(1941), SITE(189090)), get(d_114366, NM(1358), SITE(189091)), get(c2_114365, NM(2461), SITE(189092)), get(c2_114365, NM(4166), SITE(189093)), get(c2_114365, NM(2470), SITE(189094))});
}
// function 180078
Value w22035(const Call& c) { (void)c;   const Value e_114393 = c.fn->held_()[0];   
(void)({ const bool t284819 = true; set(e_114393, NM(1096), Value(t284819), SITE(189220)); t284819; });
return undefined;
}
// function 180239
Value w22050(const Call& c) { Globals& G = *now_; (void)c;     Value e_114411 = c[0]; Value a2_114412 = c[1]; Value b_114413 = c[2]; 
if (equal(get(G.S36_6058, NM(1161), SITE(189266)), TX(2874))) {
(void)({ const Value t284867 = G.tour_6350; ({ const Value t284868[] = {e_114411, a2_114412, b_114413}; invoke(t284867, NM(2115), SITE(189267), t284868, uint32_t(3)); }); });
} else {
if (equal(get(G.S36_6058, NM(1161), SITE(189268)), TX(2290))) {
(void)({ const Value t284869 = G.stage_6051; ({ const Value t284870[] = {e_114411, a2_114412, b_114413}; invoke(t284869, NM(2115), SITE(189269), t284870, uint32_t(3)); }); });
} else {
(void)({ const Value t284871 = G.strip4_6050; ({ const Value t284872[] = {e_114411, a2_114412, b_114413}; invoke(t284871, NM(2115), SITE(189270), t284872, uint32_t(3)); }); });
}
}
(void)({ const Value t284873 = G.stand7_6041; ({ const Value t284874[] = {e_114411, made(SHAPE(1421), {a2_114412, b_114413})}; invoke(t284873, NM(81), SITE(189271), t284874, uint32_t(2)); }); });
Value r_114414 = get(G.S36_6058, NM(367), SITE(189272));
{ const Value t284875 = e_114411; int t284876 = -1; if (t284876 < 0 && equal(t284875, Value(1.0))) t284876 = 0; if (t284876 < 0 && equal(t284875, Value(2.0))) t284876 = 1; if (t284876 < 0 && equal(t284875, Value(3.0))) t284876 = 2; if (t284876 < 0 && equal(t284875, Value(4.0))) t284876 = 3; if (t284876 < 0 && equal(t284875, Value(5.0))) t284876 = 4; if (t284876 < 0 && equal(t284875, Value(6.0))) t284876 = 5; if (t284876 < 0 && equal(t284875, Value(7.0))) t284876 = 6; if (t284876 < 0 && equal(t284875, Value(9.0))) t284876 = 7; if (t284876 < 0 && equal(t284875, Value(10.0))) t284876 = 8; if (t284876 < 0 && equal(t284875, Value(11.0))) t284876 = 9; if (t284876 < 0 && equal(t284875, Value(12.0))) t284876 = 10; if (t284876 < 0 && equal(t284875, Value(13.0))) t284876 = 11; if (t284876 < 0 && equal(t284875, Value(14.0))) t284876 = 12; if (t284876 < 0 && equal(t284875, Value(15.0))) t284876 = 13; if (t284876 < 0 && equal(t284875, Value(16.0))) t284876 = 14; if (t284876 < 0 && equal(t284875, Value(17.0))) t284876 = 15; if (t284876 < 0 && equal(t284875, Value(18.0))) t284876 = 16; if (t284876 < 0 && equal(t284875, Value(19.0))) t284876 = 17; if (t284876 < 0 && equal(t284875, Value(21.0))) t284876 = 18; if (t284876 < 0 && equal(t284875, Value(22.0))) t284876 = 19; if (t284876 < 0 && equal(t284875, Value(23.0))) t284876 = 20; if (t284876 < 0 && equal(t284875, Value(24.0))) t284876 = 21; if (t284876 < 0 && equal(t284875, Value(25.0))) t284876 = 22; if (t284876 < 0 && equal(t284875, Value(26.0))) t284876 = 23; if (t284876 < 0 && equal(t284875, Value(28.0))) t284876 = 24; if (t284876 < 0 && equal(t284875, Value(29.0))) t284876 = 25; if (t284876 < 0 && equal(t284875, Value(30.0))) t284876 = 26; if (t284876 < 0 && equal(t284875, Value(31.0))) t284876 = 27; if (t284876 < 0 && equal(t284875, Value(20.0))) t284876 = 28; switch (t284876) {
case 0: {
if (((less(get(get(G.host3_6039, NM(581), SITE(189273)), NM(38), SITE(189274)), Value(0.0), 0) || less(a2_114412, Value(3.0), 1)) || !less(get(get(G.host3_6039, NM(581), SITE(189275)), NM(2393), SITE(189276)), Value(0.0), 1))) {
{
(void)({ const Value t284877[] = {Value(10.0)}; call(G.buzz_6096, undefined, t284877, uint32_t(1)); });
break;
}
}
(void)({ const Value t284878 = get(r_114414, NM(2104), SITE(189277)); ({ const Value t284879[] = {listed({a2_114412, b_114413})}; invoke(t284878, NM(2), SITE(189278), t284879, uint32_t(1)); }); });
if (truthy(({ const bool t284884 = less(lengthOf(get(r_114414, NM(2104), SITE(189279)), SITE(189280)), Value(2.0), 1); !t284884 ? Value(t284884) : ({ const Value t284882 = ({ const Value t284880 = get(r_114414, NM(2104), SITE(189281)); ({ const Value t284881[] = {Value((-3.0))}; invoke(t284880, NM(237), SITE(189282), t284881, uint32_t(1)); }); }); ({ const Value t284883[] = {Value(function(w22051, "", 1, {}, 2))}; invoke(t284882, NM(336), SITE(189283), t284883, uint32_t(1)); }); }); }))) {
(void)({ const Value t284885 = G.pa_6040; ({ const Value t284886[] = {Value(0.0), TX(3416)}; invoke(t284885, NM(1111), SITE(189284), t284886, uint32_t(2)); }); });
}
if (truthy(({ const Value t284887 = get(get(G.S36_6058, NM(2398), SITE(189285)), NM(247), SITE(189286)); truthy(t284887) ? t284887 : get(get(G.S36_6058, NM(2398), SITE(189287)), NM(606), SITE(189288)); }))) {
(void)({ const Value t284888[] = {element(listed({glue({TX(18642), Value(double(i32(num(b_114413)) | i32(0.0)))}), glue({TX(18643), Value(double(i32(num(b_114413)) | i32(0.0)))}), glue({TX(18644), Value(double(i32(num(b_114413)) | i32(0.0)))}), glue({TX(18645), Value(double(i32(num(b_114413)) | i32(0.0)))})}), a2_114412), (equal(a2_114412, Value(3.0)) ? TX(2873) : (equal(a2_114412, Value(2.0)) ? TX(2) : TX(5052))), Value(900.0)}; call(G.say4_7585, undefined, t284888, uint32_t(3)); });
}
(void)({ const Value t284889[] = {Value((equal(a2_114412, Value(3.0)) ? 25.0 : 10.0))}; call(G.buzz_6096, undefined, t284889, uint32_t(1)); });
break;
}
case 1: {
if (truthy(get(G.S36_6058, NM(1849), SITE(189289)))) {
({ const Value t284890 = get(G.S36_6058, NM(1849), SITE(189290)); const Value t284892 = get(t284890, NM(4026), SITE(189291)); const double t284893 = (num(t284892) + 1.0); set(t284890, NM(4026), Value(t284893), SITE(189292)); t284893; });
}
(void)({ const Value t284894 = get(r_114414, NM(1793), SITE(189293)); ({ const Value t284895[] = {TX(18646)}; invoke(t284894, NM(2), SITE(189294), t284895, uint32_t(1)); }); });
(void)({ const Value t284896 = G.pa_6040; ({ const Value t284897[] = {Value(1.0), TX(14381)}; invoke(t284896, NM(1111), SITE(189295), t284897, uint32_t(2)); }); });
(void)({ const Value t284898[] = {TX(18647), TX(2841), Value(1400.0)}; call(G.say4_7585, undefined, t284898, uint32_t(3)); });
(void)({ const Value t284899[] = {listed({Value(40.0), Value(30.0), Value(40.0)})}; call(G.buzz_6096, undefined, t284899, uint32_t(1)); });
break;
}
case 2: {
(void)({ const Value t284900 = get(r_114414, NM(1793), SITE(189296)); ({ const Value t284901[] = {TX(18648)}; invoke(t284900, NM(2), SITE(189297), t284901, uint32_t(1)); }); });
(void)({ const Value t284902 = G.pa_6040; ({ const Value t284903[] = {Value(0.0), TX(4605)}; invoke(t284902, NM(1111), SITE(189298), t284903, uint32_t(2)); }); });
(void)({ const Value t284904[] = {TX(18649), TX(2841), Value(1400.0)}; call(G.say4_7585, undefined, t284904, uint32_t(3)); });
(void)({ const Value t284905[] = {Value(80.0)}; call(G.buzz_6096, undefined, t284905, uint32_t(1)); });
break;
}
case 3: {
(void)({ const Value t284907 = add(({ const Value t284906 = get(r_114414, NM(1764), SITE(189299)); truthy(t284906) ? t284906 : Value(0.0); }), Value(1.0)); set(r_114414, NM(1764), t284907, SITE(189300)); t284907; });
if (equal(get(r_114414, NM(1764), SITE(189301)), Value(3.0))) {
(void)({ const Value t284908 = G.pa_6040; ({ const Value t284909[] = {Value(0.0), TX(3112)}; invoke(t284908, NM(1111), SITE(189302), t284909, uint32_t(2)); }); });
}
(void)({ const Value t284910[] = {TX(18650), TX(5052), Value(700.0)}; call(G.say4_7585, undefined, t284910, uint32_t(3)); });
break;
}
case 4: {
{
Value w_114416 = ({ const Value t284911 = element(listed({TX(2), TX(18651), TX(18652), TX(18653), TX(2), TX(18654)}), b_114413); truthy(t284911) ? t284911 : TX(18655); });
(void)({ const Value t284912 = get(r_114414, NM(1793), SITE(189303)); ({ const Value t284913[] = {glue({TX(18656), w_114416, TX(2795), Value(double(i32(num(a2_114412)) | i32(0.0))), TX(2764)})}; invoke(t284912, NM(2), SITE(189304), t284913, uint32_t(1)); }); });
(void)({ const Value t284914[] = {glue({TX(18656), w_114416}), TX(2841), Value(4000.0)}; call(G.say4_7585, undefined, t284914, uint32_t(3)); });
(void)({ const Value t284915[] = {Value(24.0), Value(1.0)}; call(G.crowd3_6099, undefined, t284915, uint32_t(2)); });
(void)({ const Value t284916 = G.pa_6040; ({ const Value t284917[] = {Value(2.0), Value(0.5), (equal(b_114413, Value(2.0)) ? TX(1492) : (equal(b_114413, Value(3.0)) ? TX(4592) : TX(272)))}; invoke(t284916, NM(1111), SITE(189305), t284917, uint32_t(3)); }); });
(void)({ const Value t284918[] = {Value(400.0)}; call(G.buzz_6096, undefined, t284918, uint32_t(1)); });
(void)({ const double t284919 = 1.0; set(G.strip4_6050, NM(2293), Value(t284919), SITE(189306)); t284919; });
if (equal(get(G.S36_6058, NM(1161), SITE(189307)), TX(39))) {
(void)({ const Value t284920[] = {Value(function(w22052, "", 0, {}, 2)), Value(9000.0)}; call(global(NM(583), SITE(189308)), undefined, t284920, uint32_t(2)); });
}
break;
}
}
case 5: {
{
Value w_114417 = ({ const Value t284921 = element(listed({TX(2), TX(18657), TX(18658), TX(18659)}), b_114413); truthy(t284921) ? t284921 : TX(18660); });
(void)({ const Value t284922 = get(r_114414, NM(1793), SITE(189309)); ({ const Value t284923[] = {w_114417}; invoke(t284922, NM(2), SITE(189310), t284923, uint32_t(1)); }); });
(void)({ const Value t284924[] = {w_114417, TX(2841), Value(4000.0)}; call(G.say4_7585, undefined, t284924, uint32_t(3)); });
(void)({ const Value t284925[] = {Value(24.0), Value(0.7)}; call(G.crowd3_6099, undefined, t284925, uint32_t(2)); });
(void)({ const Value t284926 = G.pa_6040; ({ const Value t284927[] = {Value(2.0), Value(0.4), (equal(b_114413, Value(2.0)) ? TX(13922) : (equal(b_114413, Value(3.0)) ? TX(2817) : TX(78)))}; invoke(t284926, NM(1111), SITE(189311), t284927, uint32_t(3)); }); });
(void)({ const Value t284928[] = {Value(300.0)}; call(G.buzz_6096, undefined, t284928, uint32_t(1)); });
break;
}
}
case 6: {
(void)({ const Value t284929 = G.pa_6040; ({ const Value t284930[] = {Value(2.0), (truthy(get(G.S36_6058, NM(2413), SITE(189312))) ? TX(14127) : TX(18661))}; invoke(t284929, NM(1111), SITE(189313), t284930, uint32_t(2)); }); });
break;
}
case 7: {
(void)({ const Value t284931[] = {TX(16083), TX(2873), Value(700.0)}; call(G.say4_7585, undefined, t284931, uint32_t(3)); });
(void)({ const Value t284932[] = {Value(23.0), Value(0.55)}; call(G.crowd3_6099, undefined, t284932, uint32_t(2)); });
break;
}
case 8: {
(void)({ const Value t284933[] = {TX(18662), TX(2841), Value(2500.0)}; call(G.say4_7585, undefined, t284933, uint32_t(3)); });
(void)({ const Value t284934[] = {Value(24.0), Value(0.6)}; call(G.crowd3_6099, undefined, t284934, uint32_t(2)); });
(void)({ const Value t284935 = G.pa_6040; ({ const Value t284936[] = {Value(2.0), TX(3263)}; invoke(t284935, NM(1111), SITE(189314), t284936, uint32_t(2)); }); });
(void)({ const Value t284937[] = {Value(200.0)}; call(G.buzz_6096, undefined, t284937, uint32_t(1)); });
break;
}
case 9: {
(void)({ Value t284939 = get(r_114414, NM(2410), SITE(189315)); double t284940 = std::floor((num(a2_114412) / 1000.0)); ({ const Value t284938 = listed({b_114413, Value(Jmod(num(a2_114412), 1000.0))}); put(t284939, Value(t284940), t284938); t284938; }); });
{
double k_114418 = std::floor((num(a2_114412) / 1000.0)); Value o_114419 = ({ Value t284942; t284942 = ({ const Value t284945 = ({ const Value t284944 = ({ const Value t284943[] = {get(G.S36_6058, NM(148), SITE(189316))}; call(G.best_6088, undefined, t284943, uint32_t(1)); }); if (t284944.none()) goto L284941; get(t284944, NM(2410), SITE(189317)); }); if (t284945.none()) goto L284941; element(t284945, k_114418); }); L284941: t284942; });
if (truthy(({ const bool t284946 = (k_114418 == 1.0); !t284946 ? Value(t284946) : o_114419; }))) {
(void)({ const Value t284947 = G.pa_6040; ({ const Value t284948[] = {Value(0.0), Value(0.1), (less(b_114413, element(o_114419, 0.0), 0) ? TX(18663) : (less(b_114413, add(element(o_114419, 0.0), Value(0.12)), 1) ? TX(18664) : TX(5079)))}; invoke(t284947, NM(1111), SITE(189318), t284948, uint32_t(3)); }); });
}
}
if (({ Value t284950 = element(({ Value t284949 = G.SPLITS_26; element(t284949, std::floor((num(a2_114412) / 1000.0))); }), 1.0); less(t284950, Value((num(get(get(get(G.S36_6058, NM(1075), SITE(189319)), NM(1474), SITE(189320)), NM(1765), SITE(189321))) - 1.0)), 0); })) {
(void)({ const Value t284951[] = {glue({element(({ Value t284952 = G.SPLITS_26; element(t284952, std::floor((num(a2_114412) / 1000.0))); }), 0.0), TX(18665), ({ const Value t284953[] = {b_114413}; call(G.f2_6097, undefined, t284953, uint32_t(1)); })}), TX(2), Value(900.0)}; call(G.say4_7585, undefined, t284951, uint32_t(3)); });
}
if ((less(a2_114412, Value(1000.0), 0) && !truthy(get(get(G.host3_6039, NM(581), SITE(189322)), NM(1820), SITE(189323))))) {
{
Value rt_114420 = get(get(G.host3_6039, NM(581), SITE(189324)), NM(1510), SITE(189325));
(void)({ const Value t284954 = G.pa_6040; ({ const Value t284955[] = {Value(1.0), (less(rt_114420, Value(0.12), 0) ? TX(18666) : (less(rt_114420, Value(0.6), 1) ? TX(3316) : TX(14140)))}; invoke(t284954, NM(1111), SITE(189326), t284955, uint32_t(2)); }); });
}
}
break;
}
case 10: {
(void)({ const Value t284956 = a2_114412; set(r_114414, NM(2132), t284956, SITE(189327)); t284956; });
(void)({ const Value t284957 = b_114413; set(r_114414, NM(1941), t284957, SITE(189328)); t284957; });
(void)({ const Value t284958[] = {glue({({ const Value t284959[] = {a2_114412}; call(G.f2_6097, undefined, t284959, uint32_t(1)); }), TX(14052), ({ const Value t284960 = G.U_21; ({ const Value t284961[] = {b_114413, Value(1.0)}; invoke(t284960, NM(194), SITE(189329), t284961, uint32_t(2)); }); }), TX(249), get(G.U_21, NM(153), SITE(189330)), (truthy(get(get(G.S36_6058, NM(2398), SITE(189331)), NM(606), SITE(189332))) ? TX(18667) : TX(2))}), TX(2873), Value(1800.0)}; call(G.say4_7585, undefined, t284958, uint32_t(3)); });
(void)f6395(a2_114412, b_114413);
break;
}
case 11: {
(void)({ const Value t284962[] = {TX(18668), TX(2873), Value(1400.0)}; call(G.say4_7585, undefined, t284962, uint32_t(3)); });
(void)({ const Value t284963 = G.pa_6040; ({ const Value t284964[] = {Value(0.0), TX(3121)}; invoke(t284963, NM(1111), SITE(189333), t284964, uint32_t(2)); }); });
break;
}
case 12: {
(void)({ const Value t284965 = get(r_114414, NM(1793), SITE(189334)); ({ const Value t284966[] = {glue({TX(18669), ({ const Value t284967 = G.U_21; ({ const Value t284968[] = {a2_114412}; invoke(t284967, NM(194), SITE(189335), t284968, uint32_t(1)); }); }), TX(249), get(G.U_21, NM(153), SITE(189336))})}; invoke(t284965, NM(2), SITE(189337), t284966, uint32_t(1)); }); });
(void)({ const Value t284969[] = {TX(18670), TX(2841), Value(2500.0)}; call(G.say4_7585, undefined, t284969, uint32_t(3)); });
(void)({ const Value t284970 = G.pa_6040; ({ const Value t284971[] = {Value(2.0), TX(14132)}; invoke(t284970, NM(1111), SITE(189338), t284971, uint32_t(2)); }); });
(void)({ const Value t284972[] = {Value(200.0)}; call(G.buzz_6096, undefined, t284972, uint32_t(1)); });
break;
}
case 13: {
(void)({ const Value t284973 = a2_114412; set(r_114414, NM(2062), t284973, SITE(189339)); t284973; });
(void)({ Value t284975 = G.strip4_6050; ({ const double t284974 = Jmin(1.6, (num(a2_114412) / 60.0)); set(t284975, NM(2293), Value(t284974), SITE(189340)); t284974; }); });
(void)({ const Value t284976[] = {Value(500.0)}; call(G.buzz_6096, undefined, t284976, uint32_t(1)); });
(void)({ const Value t284977[] = {glue({TX(3443), ({ const Value t284978 = G.U_21; ({ const Value t284979[] = {a2_114412}; invoke(t284978, NM(194), SITE(189341), t284979, uint32_t(1)); }); }), TX(249), get(G.U_21, NM(153), SITE(189342))}), TX(2841), Value(4000.0)}; call(G.say4_7585, undefined, t284977, uint32_t(3)); });
(void)({ const Value t284980[] = {Value(24.0), Value(1.0)}; call(G.crowd3_6099, undefined, t284980, uint32_t(2)); });
if (less(a2_114412, Value(25.0), 1)) {
(void)({ const Value t284981 = G.pa_6040; ({ const Value t284982[] = {Value(2.0), Value(0.7), TX(8656)}; invoke(t284981, NM(1111), SITE(189343), t284982, uint32_t(3)); }); });
} else {
(void)({ const Value t284983 = G.pa_6040; ({ const Value t284984[] = {Value(1.0), Value(0.4), TX(6806)}; invoke(t284983, NM(1111), SITE(189344), t284984, uint32_t(3)); }); });
}
break;
}
case 14: {
(void)({ const Value t284985 = b_114413; set(r_114414, NM(12), t284985, SITE(189345)); t284985; });
if (!looseEqual(get(r_114414, NM(2132), SITE(189346)), null)) {
{
if (less(b_114413, Value(8.0), 0)) {
(void)({ const Value t284986 = G.pa_6040; ({ const Value t284987[] = {Value(1.0), TX(1019)}; invoke(t284986, NM(1111), SITE(189347), t284987, uint32_t(2)); }); });
} else {
(void)({ const Value t284988 = G.pa_6040; ({ const Value t284989[] = {Value(0.0), TX(3428)}; invoke(t284988, NM(1111), SITE(189348), t284989, uint32_t(2)); }); });
}
(void)({ const Value t284990[] = {Value(23.0), Value(0.3)}; call(G.crowd3_6099, undefined, t284990, uint32_t(2)); });
}
}
break;
}
case 15: {
(void)({ const Value t284991 = G.pa_6040; ({ const Value t284992[] = {Value(0.0), TX(14129)}; invoke(t284991, NM(1111), SITE(189349), t284992, uint32_t(2)); }); });
(void)({ const Value t284993[] = {glue({TX(18671), Value(double(i32(num(a2_114412)) | i32(0.0)))}), TX(2841), Value(2000.0)}; call(G.say4_7585, undefined, t284993, uint32_t(3)); });
(void)({ const Value t284994[] = {Value(150.0)}; call(G.buzz_6096, undefined, t284994, uint32_t(1)); });
break;
}
case 16: {
(void)({ const Value t284995[] = {({ const Value t284997 = ({ Value t284996 = listed({TX(18672), (equal(get(G.S36_6058, NM(148), SITE(189350)), Value(0.0)) ? TX(18673) : TX(18674)), TX(18675), TX(18676)}); element(t284996, double(i32(num(a2_114412)) | i32(0.0))); }); truthy(t284997) ? t284997 : TX(18672); }), TX(5052), Value((less(a2_114412, Value(0.0), 1) ? 2000.0 : 900.0))}; call(G.say4_7585, undefined, t284995, uint32_t(3)); });
break;
}
case 17: {
(void)({ const Value t284998 = G.pa_6040; ({ const Value t284999[] = {Value(0.0), TX(4597)}; invoke(t284998, NM(1111), SITE(189351), t284999, uint32_t(2)); }); });
break;
}
case 18: {
(void)({ const Value t285000[] = {Value(30.0)}; call(G.buzz_6096, undefined, t285000, uint32_t(1)); });
if (equal(get(G.S36_6058, NM(1161), SITE(189352)), TX(39))) {
(void)({ const Value t285001 = G.pa_6040; ({ const Value t285002[] = {Value(0.0), Value(0.6), (truthy(({ Value t285004; t285004 = ({ const Value t285005 = get(G.S36_6058, NM(2411), SITE(189353)); if (t285005.none()) goto L285003; get(t285005, NM(1752), SITE(189354)); }); L285003: t285004; })) ? TX(18677) : TX(2837))}; invoke(t285001, NM(1111), SITE(189355), t285002, uint32_t(3)); }); });
}
break;
}
case 19: {
if ((less(get(get(G.host3_6039, NM(581), SITE(189356)), NM(2449), SITE(189357)), Value(0.02), 0) && equal(get(G.S36_6058, NM(1161), SITE(189358)), TX(2874)))) {
{
(void)({ const Value t285006[] = {G.DRY4_6399, TX(2841), Value(3500.0)}; call(G.say4_7585, undefined, t285006, uint32_t(3)); });
(void)({ const Value t285007[] = {Value(60.0)}; call(G.buzz_6096, undefined, t285007, uint32_t(1)); });
break;
}
}
{
Value g_114421 = get(get(G.host3_6039, NM(581), SITE(189359)), NM(38), SITE(189360)); Value how_114422 = ({ const Value t285009 = ({ const Value t285008[] = {g_114421}; call(G.stuckIn_6398, undefined, t285008, uint32_t(1)); }); truthy(t285009) ? t285009 : TX(18678); });
(void)({ const Value t285010[] = {(less(g_114421, Value(0.0), 0) ? glue({TX(18679), how_114422}) : (less(g_114421, Value(1.0), 1) ? glue({TX(18680), g_114421, ({ const Value t285011 = element(listed({TX(2), TX(1009), TX(15912), TX(15913)}), g_114421); truthy(t285011) ? t285011 : TX(1168); }), TX(2849), how_114422}) : glue({TX(18681), how_114422}))), TX(2841), Value(3200.0)}; call(G.say4_7585, undefined, t285010, uint32_t(3)); });
(void)({ const Value t285012[] = {Value(60.0)}; call(G.buzz_6096, undefined, t285012, uint32_t(1)); });
}
(void)({ const double t285015 = 1.0; set(({ const Value t285014 = G.S36_6058; Value t285013 = get(t285014, NM(2411), SITE(189361)); if (!truthy(t285013)) { t285013 = Value(object()); set(t285014, NM(2411), t285013, SITE(189362)); } t285013; }), NM(1752), Value(t285015), SITE(189363)); t285015; });
if (equal(get(G.S36_6058, NM(1161), SITE(189364)), TX(39))) {
(void)({ const Value t285016 = G.pa_6040; ({ const Value t285017[] = {Value(1.0), TX(7746)}; invoke(t285016, NM(1111), SITE(189365), t285017, uint32_t(2)); }); });
}
break;
}
case 20: {
(void)({ const Value t285018 = get(r_114414, NM(1793), SITE(189366)); ({ const Value t285019[] = {TX(5047)}; invoke(t285018, NM(2), SITE(189367), t285019, uint32_t(1)); }); });
(void)({ const Value t285020[] = {(equal(get(G.S36_6058, NM(1161), SITE(189368)), TX(2874)) ? G.DRY4_6399 : TX(5047)), TX(2841), Value(3500.0)}; call(G.say4_7585, undefined, t285020, uint32_t(3)); });
if (equal(get(G.S36_6058, NM(1161), SITE(189369)), TX(39))) {
(void)({ const Value t285021 = G.pa_6040; ({ const Value t285022[] = {Value(1.0), TX(14134)}; invoke(t285021, NM(1111), SITE(189370), t285022, uint32_t(2)); }); });
}
break;
}
case 21: {
(void)({ const Value t285023 = get(r_114414, NM(1793), SITE(189371)); ({ const Value t285024[] = {glue({TX(18682), ({ const Value t285025 = G.U_21; ({ const Value t285026[] = {a2_114412}; invoke(t285025, NM(194), SITE(189372), t285026, uint32_t(1)); }); }), TX(249), get(G.U_21, NM(153), SITE(189373))})}; invoke(t285023, NM(2), SITE(189374), t285024, uint32_t(1)); }); });
(void)({ const Value t285027[] = {(truthy(get(get(G.S36_6058, NM(2398), SITE(189375)), NM(606), SITE(189376))) ? TX(18683) : TX(18684)), TX(2841), Value(3500.0)}; call(G.say4_7585, undefined, t285027, uint32_t(3)); });
(void)({ const Value t285028[] = {listed({Value(200.0), Value(60.0), Value(100.0), Value(60.0), Value(100.0)})}; call(G.buzz_6096, undefined, t285028, uint32_t(1)); });
(void)({ const double t285029 = 0.8; set(G.strip4_6050, NM(2293), Value(t285029), SITE(189377)); t285029; });
(void)({ const Value t285030[] = {Value(24.0), Value(0.8)}; call(G.crowd3_6099, undefined, t285030, uint32_t(2)); });
(void)({ const Value t285031 = G.pa_6040; ({ const Value t285032[] = {Value(2.0), Value(0.4), TX(14133)}; invoke(t285031, NM(1111), SITE(189378), t285032, uint32_t(3)); }); });
break;
}
case 22: {
(void)({ const Value t285033 = get(r_114414, NM(1793), SITE(189379)); ({ const Value t285034[] = {TX(18685)}; invoke(t285033, NM(2), SITE(189380), t285034, uint32_t(1)); }); });
(void)({ const Value t285035[] = {TX(18686), TX(2841), Value(3500.0)}; call(G.say4_7585, undefined, t285035, uint32_t(3)); });
(void)({ const Value t285036[] = {Value(250.0)}; call(G.buzz_6096, undefined, t285036, uint32_t(1)); });
(void)({ const Value t285037[] = {Value(24.0), Value(0.6)}; call(G.crowd3_6099, undefined, t285037, uint32_t(2)); });
(void)({ const Value t285038 = G.pa_6040; ({ const Value t285039[] = {Value(2.0), Value(0.5), TX(2815)}; invoke(t285038, NM(1111), SITE(189381), t285039, uint32_t(3)); }); });
break;
}
case 23: {
(void)({ const Value t285040 = get(r_114414, NM(1793), SITE(189382)); ({ const Value t285041[] = {TX(18687)}; invoke(t285040, NM(2), SITE(189383), t285041, uint32_t(1)); }); });
(void)({ const Value t285042[] = {TX(18688), TX(2841), Value(3000.0)}; call(G.say4_7585, undefined, t285042, uint32_t(3)); });
(void)({ const Value t285043[] = {Value(24.0), Value(0.6)}; call(G.crowd3_6099, undefined, t285043, uint32_t(2)); });
(void)({ const Value t285044 = G.pa_6040; ({ const Value t285045[] = {Value(1.0), Value(0.4), TX(13924)}; invoke(t285044, NM(1111), SITE(189384), t285045, uint32_t(3)); }); });
break;
}
case 24: {
if ((equal(get(G.S36_6058, NM(1161), SITE(189385)), TX(39)) || (equal(get(G.S36_6058, NM(1161), SITE(189386)), TX(2874)) && less(get(get(G.host3_6039, NM(581), SITE(189387)), NM(2459), SITE(189388)), Value(35.0), 1)))) {
break;
}
(void)({ const Value t285046[] = {glue({TX(18689), ({ const Value t285047 = G.U_21; ({ const Value t285048[] = {TX(5075), get(get(G.host3_6039, NM(581), SITE(189389)), NM(2449), SITE(189390)), Value(1.0)}; invoke(t285047, NM(78), SITE(189391), t285048, uint32_t(3)); }); })}), TX(5052), Value(3000.0)}; call(G.say4_7585, undefined, t285046, uint32_t(3)); });
break;
}
case 25: {
(void)({ const Value t285049[] = {(less(b_114413, Value(1.0), 1) ? TX(5083) : (truthy(({ const Value t285050 = G.BIKE_6147; ({ const Value t285051[] = {get(G.S36_6058, NM(148), SITE(189392))}; invoke(t285050, NM(311), SITE(189393), t285051, uint32_t(1)); }); })) ? TX(18690) : (less(b_114413, Value(0.0), 1) ? TX(18691) : TX(18692)))), TX(5052), Value(1500.0)}; call(G.say4_7585, undefined, t285049, uint32_t(3)); });
(void)({ const Value t285052[] = {listed({Value(20.0), Value(30.0), Value(20.0)})}; call(G.buzz_6096, undefined, t285052, uint32_t(1)); });
break;
}
case 26: {
(void)({ const Value t285053[] = {TX(18693), TX(5052), Value(1800.0)}; call(G.say4_7585, undefined, t285053, uint32_t(3)); });
(void)({ const Value t285054[] = {Value(60.0)}; call(G.buzz_6096, undefined, t285054, uint32_t(1)); });
break;
}
case 27: {
(void)({ const Value t285055[] = {TX(18694), TX(2873), Value(1200.0)}; call(G.say4_7585, undefined, t285055, uint32_t(3)); });
break;
}
case 28: {
(void)({ const Value t285056 = get(r_114414, NM(1793), SITE(189394)); ({ const Value t285057[] = {TX(18695)}; invoke(t285056, NM(2), SITE(189395), t285057, uint32_t(1)); }); });
(void)({ const Value t285058[] = {TX(18696), TX(2841), Value(1800.0)}; call(G.say4_7585, undefined, t285058, uint32_t(3)); });
(void)({ const double t285059 = 0.4; set(G.strip4_6050, NM(2293), Value(t285059), SITE(189396)); t285059; });
(void)({ const Value t285060 = G.pa_6040; ({ const Value t285061[] = {Value(1.0), TX(14131)}; invoke(t285060, NM(1111), SITE(189397), t285061, uint32_t(2)); }); });
break;
}
} }
return undefined;
}
// reach7 181155
Value w22146(const Call& c) { Globals& G = *now_; (void)c;     Value t_114526 = c[0]; 
double v_114527 = (num(get(t_114526, NM(1909), SITE(189937))) / 3.6);
if (truthy(({ const Value t285603 = ({ const Value t285602 = ({ const Value t285601 = G.back4_6205; !truthy(t285601) ? t285601 : Value(equal(get(G.S36_6058, NM(1161), SITE(189938)), TX(39))); }); !truthy(t285602) ? t285602 : Value(equal(get(t_114526, NM(1822), SITE(189939)), Value(0.0))); }); !truthy(t285603) ? t285603 : Value(((num(get(t_114526, NM(2466), SITE(189940))) - ((v_114527 * v_114527) / 2.2)) < 0.07)); }))) {
{
(void)({ const Value t285604[] = {G.backT_6207}; call(global(NM(1253), SITE(189941)), undefined, t285604, uint32_t(1)); });
(void)({ const Value t285605[] = {Value(false)}; call(G.walks_6209, undefined, t285605, uint32_t(1)); });
}
}
return undefined;
}
// hit2 181588
Value w22220(const Call& c) { Globals& G = *now_; (void)c;     Value p_114588 = c[0]; Value v_114589 = c[1]; Value text_114590 = c[2]; Value label2_114591 = c[3]; 
return glue({TX(18759), p_114588, TX(18760), v_114589, TX(14086), label2_114591, (truthy(text_114590) ? add(TX(2852), text_114590) : TX(2)), TX(18306), text_114590, TX(57), G.CHEV_6271, TX(4922)});
}
// level 181672
Value w22267(const Call& c) { Globals& G = *now_; (void)c;      
return glue({TX(18863), ({ const Value t286136 = ({ const Value t286134 = G.LEVELS3_4430; ({ const Value t286135[] = {Value(function(w22268, "", 2, {}, 2))}; invoke(t286134, NM(16), SITE(190435), t286135, uint32_t(1)); }); }); ({ const Value t286137[] = {TX(2)}; invoke(t286136, NM(17), SITE(190436), t286137, uint32_t(1)); }); }), TX(2783), (truthy(lengthOf(({ const Value t286139[] = {get(G.S36_6058, NM(454), SITE(190440)), call(G.ruled2_6135, undefined, nullptr, uint32_t(0))}; call(G.changed_4431, undefined, t286139, uint32_t(2)); }), SITE(190441))) ? glue({TX(18864), get(G.S36_6058, NM(454), SITE(190437)), TX(18865), get(({ Value t286138 = G.LEVELS3_4430; element(t286138, get(G.S36_6058, NM(454), SITE(190438))); }), NM(65), SITE(190439)), TX(18839)}) : TX(2)), TX(18866)});
}
// race 181686
Value w22275(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(get(G.S36_6058, NM(1849), SITE(190466)))) {
return glue({TX(18876), ({ const Value t286176 = G.U_21; ({ const Value t286177[] = {TX(2532), get(({ const Value t286178[] = {get(G.S36_6058, NM(148), SITE(190467))}; call(G.track2_6063, undefined, t286178, uint32_t(1)); }), NM(1942), SITE(190468))}; invoke(t286176, NM(78), SITE(190469), t286177, uint32_t(2)); }); }), TX(14020)});
}
Value tr_114697 = ({ const Value t286179[] = {get(G.S36_6058, NM(148), SITE(190470))}; call(G.track2_6063, undefined, t286179, uint32_t(1)); }); Value b_114698 = ({ const Value t286180[] = {get(G.S36_6058, NM(148), SITE(190471))}; call(G.best_6088, undefined, t286180, uint32_t(1)); }); Value bk_114699 = ({ Value t286181 = G.SKILL_6091; element(t286181, get(G.S36_6058, NM(2414), SITE(190472))); });

return glue({({ const Value t286182[] = {({ const Value t286183[] = {TX(18877), ({ const Value t286184[] = {TX(4820), TX(18878), ({ Arr* t286185 = array(2); t286185->push(listed({TX(2), TX(18879)})); spread(t286185, ({ const Value t286186 = G.WHERES_6059; ({ const Value t286187[] = {Value(function(w22278, "", 1, {}, 2))}; invoke(t286186, NM(16), SITE(190473), t286187, uint32_t(1)); }); })); Value{t286185}; }), get(G.S36_6058, NM(1812), SITE(190474)), add(({ const Value t286190 = ({ const Value t286188 = G.WHERES_6059; ({ const Value t286189[] = {Value(function(w22279, "", 1, {}, 2))}; invoke(t286188, NM(16), SITE(190475), t286189, uint32_t(1)); }); }); ({ const Value t286191[] = {TX(2849)}; invoke(t286190, NM(17), SITE(190476), t286191, uint32_t(1)); }); }), TX(18880))}; call(G.ask_6283, undefined, t286184, uint32_t(5)); }), ({ const Value t286192[] = {TX(18881)}; call(G.distance_6294, undefined, t286192, uint32_t(1)); }), ({ const Value t286193[] = {TX(2889), TX(18882), ({ Arr* t286194 = array(3); spread(t286194, (truthy(b_114698) ? listed({listed({TX(4831), TX(4832)})}) : Value(array()))); t286194->push(listed({TX(18883), TX(4833)})); t286194->push(listed({TX(3320), TX(18884)})); Value{t286194}; }), ((equal(get(G.S36_6058, NM(1823), SITE(190478)), TX(4831)) && !truthy(b_114698)) ? TX(18883) : get(G.S36_6058, NM(1823), SITE(190477)))}; call(G.ask_6283, undefined, t286193, uint32_t(4)); }), ((equal(get(G.S36_6058, NM(1823), SITE(190480)), TX(18883)) || (equal(get(G.S36_6058, NM(1823), SITE(190481)), TX(4831)) && !truthy(b_114698))) ? ({ const Value t286195[] = {TX(18748), TX(18885), listed({TX(18886), TX(18887), TX(18888)}), get(G.S36_6058, NM(2414), SITE(190479))}; call(G.ask_6283, undefined, t286195, uint32_t(4)); }) : TX(2))}; call(G.group7_6286, undefined, t286183, uint32_t(5)); }), ({ const Value t286196[] = {TX(18889), ({ const Value t286197[] = {TX(3421), TX(18890), listed({TX(18891), TX(18892)}), get(G.S36_6058, NM(1804), SITE(190482)), (truthy(get(G.S36_6058, NM(1804), SITE(190483))) ? TX(18893) : TX(18894))}; call(G.ask_6283, undefined, t286197, uint32_t(5)); }), ({ const Value t286198[] = {TX(18895), TX(18896), element(f22276(TX(857)), 2.0), get(get(G.S36_6058, NM(2398), SITE(190484)), NM(49), SITE(190485)), element(f22276(TX(857)), 4.0)}; call(G.ask_6283, undefined, t286198, uint32_t(5)); }), ({ const Value t286199[] = {TX(18897), TX(18898), element(f22276(TX(15111)), 2.0), get(get(G.S36_6058, NM(2398), SITE(190486)), NM(1492), SITE(190487)), TX(18899)}; call(G.ask_6283, undefined, t286199, uint32_t(5)); })}; call(G.group7_6286, undefined, t286196, uint32_t(4)); })}; call(G.cols2_6287, undefined, t286182, uint32_t(2)); }), TX(18900), (truthy(get(get(G.S36_6058, NM(2398), SITE(190497)), NM(473), SITE(190498))) ? ({ const Value t286200[] = {TX(41), TX(14032), get(get(get(G.S36_6058, NM(1075), SITE(190488)), NM(2197), SITE(190489)), NM(473), SITE(190490)), get(get(get(G.S36_6058, NM(1075), SITE(190491)), NM(552), SITE(190492)), NM(256), SITE(190493)), glue({TX(18901), ({ const Value t286201 = G.U_21; ({ const Value t286202[] = {TX(5075), get(tr_114697, NM(1358), SITE(190494)), Value((less(get(tr_114697, NM(1358), SITE(190495)), Value(1.0), 0) ? 2.0 : 1.0))}; invoke(t286201, NM(78), SITE(190496), t286202, uint32_t(3)); }); }), TX(18902)})}; call(G.slide3_6297, undefined, t286200, uint32_t(5)); }) : TX(2)), TX(18903), ({ const Value t286203 = Value((num(get(tr_114697, NM(1940), SITE(190499))) / num(bk_114699))); ({ const Value t286204[] = {Value(2.0)}; invoke(t286203, NM(201), SITE(190500), t286204, uint32_t(1)); }); }), TX(14052), ({ const Value t286205 = G.U_21; ({ const Value t286206[] = {Value((num(get(tr_114697, NM(1941), SITE(190501))) * num(bk_114699)))}; invoke(t286205, NM(194), SITE(190502), t286206, uint32_t(1)); }); }), TX(249), get(G.U_21, NM(153), SITE(190503)), TX(2791), (truthy(({ const Value t286210[] = {get(G.S36_6058, NM(148), SITE(190507))}; call(G.oldBest_6089, undefined, t286210, uint32_t(1)); })) ? glue({TX(18904), ({ const Value t286208 = get(({ const Value t286207[] = {get(G.S36_6058, NM(148), SITE(190504))}; call(G.oldBest_6089, undefined, t286207, uint32_t(1)); }), NM(2132), SITE(190505)); ({ const Value t286209[] = {Value(2.0)}; invoke(t286208, NM(201), SITE(190506), t286209, uint32_t(1)); }); }), TX(18905)}) : TX(2)), TX(18906), ({ const Value t286211[] = {get(G.S36_6058, NM(454), SITE(190508)), call(G.ruled2_6135, undefined, nullptr, uint32_t(0))}; call(G.levelName_4432, undefined, t286211, uint32_t(2)); }), TX(2790), (truthy(b_114698) ? glue({({ const Value t286212 = get(b_114698, NM(2132), SITE(190509)); ({ const Value t286213[] = {Value(2.0)}; invoke(t286212, NM(201), SITE(190510), t286213, uint32_t(1)); }); }), TX(14052), ({ const Value t286214 = G.U_21; ({ const Value t286215[] = {get(b_114698, NM(1941), SITE(190511))}; invoke(t286214, NM(194), SITE(190512), t286215, uint32_t(1)); }); }), TX(249), get(G.U_21, NM(153), SITE(190513))}) : TX(14019)), TX(14054), ({ const Value t286216 = G.U_21; ({ const Value t286217[] = {TX(2532), get(tr_114697, NM(1942), SITE(190514))}; invoke(t286216, NM(78), SITE(190515), t286217, uint32_t(2)); }); }), TX(14020)});
}
// function 181705
Value w22287(const Call& c) { (void)c;     Value e_114714 = c[0]; 
return glue({get(e_114714, NM(65), SITE(190594)), TX(64), get(e_114714, NM(505), SITE(190595)), TX(249), get(e_114714, NM(427), SITE(190596))});
}
// function 181705
Value w22288(const Call& c) { Globals& G = *now_; (void)c;     Value k_114715 = c[0]; 
return ({ const Value t286310 = G.U_21; ({ const Value t286311[] = {k_114715}; invoke(t286310, NM(65), SITE(190597), t286311, uint32_t(1)); }); });
}
// function 181812
Value w22329(const Call& c) { (void)c;   const Value o_114779 = c.fn->held_()[0];  Value k_114781 = c[0]; 
return listed({k_114781, element(o_114779, k_114781)});
}
void endOf57() {}
extern const Place PLACES57[] = {{(const void*)f29, "peoples.js:71 of3"},
{(const void*)w92, "leafwork.js:17 function"},
{(const void*)f100, "leafwork.js:28 P16"},
{(const void*)f385, "road.js:166 free4"},
{(const void*)f393, "road.js:207 at15"}, {(const void*)w393, "road.js:207 at15"},
{(const void*)f507, "loads.js:58 sh3"},
{(const void*)w525, "carforms.js:384 function"},
{(const void*)f547, "carvents.js:45 ink2"},
{(const void*)f574, "carart.js:1208 by3"},
{(const void*)f600, "carart.js:1275 moto"},
{(const void*)f602, "carart.js:1286 limb"},
{(const void*)w604, "carart.js:1288 function"},
{(const void*)f663, "carart.js:1424 turned3"},
{(const void*)f740, "roadkit.js:74 stonesIn"},
{(const void*)w804, "figure.js:205 foil"},
{(const void*)w1028, "stationroom.js:89 function"},
{(const void*)w1029, "stationroom.js:92 function"},
{(const void*)w1068, "roadstop.js:34 function"},
{(const void*)f1103, "restplace.js:23 trace3"},
{(const void*)w1104, "restplace.js:24 function"},
{(const void*)w1225, "stationlocal.js:92 function"},
{(const void*)w1273, "stationlocal.js:124 function"},
{(const void*)g1488, "stationwild.js:63 function"}, {(const void*)w1488, "stationwild.js:63 function"},
{(const void*)w1538, "stationrest.js:58 function"},
{(const void*)w1556, "stationrest.js:63 function"},
{(const void*)w1605, "stationmoonrest.js:32 function"},
{(const void*)w1625, "stationmoonrest.js:41 function"},
{(const void*)g1646, "stationplays.js:46 bought"}, {(const void*)w1646, "stationplays.js:46 bought"},
{(const void*)g1668, "stationmoon.js:18 function"}, {(const void*)w1668, "stationmoon.js:18 function"},
{(const void*)g1679, "stationmoon.js:21 function"}, {(const void*)w1679, "stationmoon.js:21 function"},
{(const void*)w1775, "africabeasts.js:108 function"},
{(const void*)f1797, "cloudpaint.js:73 mass"},
{(const void*)f1813, "clouds.js:54 is"},
{(const void*)f1816, "clouds.js:100 small11"},
{(const void*)f1832, "clouds.js:244 lowFog"},
{(const void*)f1978, "roadpaint.js:65 dashes"},
{(const void*)f2014, "roadpaint.js:86 in2"},
{(const void*)f2028, "roadpaint.js:95 curb"},
{(const void*)w2059, "light.js:127 function"},
{(const void*)w2065, "light.js:140 function"},
{(const void*)f2079, "roadview.js:166 hornOn"},
{(const void*)f2100, "roadview.js:353 show4"},
{(const void*)f2295, "roadview.js:692 mountain"},
{(const void*)f2361, "roadview.js:825 course"},
{(const void*)f2386, "roadview.js:205 tone3"}, {(const void*)w2386, "roadview.js:205 tone3"},
{(const void*)f2417, "roadview.js:296 blocked"}, {(const void*)w2417, "roadview.js:296 blocked"},
{(const void*)f2419, "roadview.js:297 inCut"},
{(const void*)w2461, "roadview.js:657 function"},
{(const void*)f2497, "roadview.js:878 free4"},
{(const void*)w2506, "roadview.js:886 function"},
{(const void*)w2567, "nevadaview.js:113 function"},
{(const void*)w2606, "nevadaland.js:35 function"},
{(const void*)w2661, "nevadaland.js:131 function"},
{(const void*)f2669, "nevadaland.js:156 stripFronts"},
{(const void*)f2743, "rider.js:3 rider5"},
{(const void*)w2842, "africamarket.js:66 function"},
{(const void*)w2903, "asiaview.js:163 function"},
{(const void*)f2906, "asiaview.js:165 over10"}, {(const void*)w2906, "asiaview.js:165 over10"},
{(const void*)f2944, "asiaplaces.js:58 h4"},
{(const void*)w3082, "floridaview.js:323 function"},
{(const void*)w3092, "floridaview.js:346 function"},
{(const void*)w3109, "floridaplaces.js:73 function"},
{(const void*)w3117, "floridaplaces.js:96 function"},
{(const void*)f3140, "floridacity.js:27 park2"},
{(const void*)w3230, "mooncity.js:82 function"},
{(const void*)w3243, "mooncity.js:100 function"},
{(const void*)f3271, "mooncity.js:116 table8"},
{(const void*)f3404, "moonsky.js:56 fb2"},
{(const void*)f3409, "moonsky.js:71 guests"},
{(const void*)f3413, "moonsky.js:85 flash2"},
{(const void*)w3440, "moonlockview.js:101 function"},
{(const void*)f3444, "moonlockview.js:107 r"},
{(const void*)f3504, "dreamview.js:100 rocket"},
{(const void*)f3505, "dreamview.js:131 rock"},
{(const void*)w3519, "dreamview.js:174 function"},
{(const void*)w3805, "coarse.js:23 function"},
{(const void*)f3903, "bridges.js:44 put7"},
{(const void*)w3908, "bridges.js:48 function"},
{(const void*)f3918, "earth.js:26 parched"},
{(const void*)w3962, "earth.js:82 function"},
{(const void*)f4029, "roofs.js:146 wordMesh"},
{(const void*)f4089, "borewall.js:27 half0"},
{(const void*)w4200, "mend.js:23 function"},
{(const void*)w4242, "stop.js:38 function"},
{(const void*)f4258, "form3.js:19 solid3"},
{(const void*)w4267, "form3.js:35 function"},
{(const void*)w4296, "form3.js:102 function"},
{(const void*)w4325, "form3.js:153 function"},
{(const void*)w4389, "form3.js:178 function"},
{(const void*)w4429, "houses.js:28 sheet"},
{(const void*)w4453, "houses.js:52 function"},
{(const void*)f4542, "meet.js:19 box10"},
{(const void*)f4633, "cliffs.js:17 leaf4"},
{(const void*)w4665, "skin.js:11 function"},
{(const void*)f4684, "skin.js:21 fill"},
{(const void*)w4701, "skin.js:32 function"},
{(const void*)w4716, "solid.js:10 function"},
{(const void*)f4752, "solid.js:42 top3"},
{(const void*)w4802, "solid.js:73 plan"},
{(const void*)f4890, "solid.js:149 sit2"},
{(const void*)f4968, "eight.js:7 run9"},
{(const void*)w5082, "crash.js:132 function"},
{(const void*)w5183, "builder.js:76 function"},
{(const void*)w5197, "builder.js:111 function"},
{(const void*)f5289, "story.js:529 telling"},
{(const void*)w5326, "story.js:588 standing"},
{(const void*)w5329, "career.js:73 function"},
{(const void*)f5368, "career.js:357 atThePump"},
{(const void*)w5402, "career.js:422 function"},
{(const void*)w5590, "shopyard.js:7 function"},
{(const void*)f5591, "shopyard.js:7 dim15"}, {(const void*)w5591, "shopyard.js:7 dim15"},
{(const void*)w5592, "shopyard.js:7 function"},
{(const void*)w5634, "shoprudy.js:39 function"},
{(const void*)f5659, "shopcar.js:53 lift3"},
{(const void*)f5838, "shophome.js:13 plan8"}, {(const void*)w5838, "shophome.js:13 plan8"},
{(const void*)w5858, "shophome.js:56 function"},
{(const void*)w5862, "shophome.js:56 function"},
{(const void*)w5999, "shopshed.js:219 function"},
{(const void*)w6010, "shopshed.js:226 function"},
{(const void*)w6065, "shopshed.js:277 view"},
{(const void*)w6163, "shopacts.js:73 at"},
{(const void*)w6242, "shopdeal.js:26 function"},
{(const void*)w6265, "shopdeal.js:91 function"},
{(const void*)w6300, "shopbig.js:33 function"},
{(const void*)w6334, "shopfilm.js:52 function"},
{(const void*)w6485, "clocks.js:1 tank"},
{(const void*)w6494, "units.js:23 s"},
{(const void*)w6557, "draw.js:175 slim"},
{(const void*)w6768, "dials2.js:221 function"},
{(const void*)w6790, "dials2.js:281 back"},
{(const void*)w6821, "dials2.js:353 function"},
{(const void*)w6825, "dials2.js:364 function"},
{(const void*)w6878, "dials.js:29 oilt"},
{(const void*)w6884, "dials.js:39 text"},
{(const void*)w6887, "dials.js:45 figs"},
{(const void*)w6900, "dials.js:78 ring"},
{(const void*)w6976, "dials.js:189 back"},
{(const void*)w7073, "dials.js:404 back"},
{(const void*)w7242, "clocks.js:206 function"},
{(const void*)w7288, "clocks.js:269 function"},
{(const void*)w7335, "report.js:18 function"},
{(const void*)w7462, "peoples.js:14 typeAt"},
{(const void*)w7500, "townfolk.js:14 glowOf2"},
{(const void*)w7523, "sightnames.js:48 function"},
{(const void*)w7878, "alpsview.js:38 alpchurch"},
{(const void*)w7880, "alpsview.js:40 alphut"},
{(const void*)w8068, "germanysights.js:177 function"},
{(const void*)w8124, "germanyland.js:70 function"},
{(const void*)w8237, "germanylittles.js:99 combine"},
{(const void*)w8313, "loads.js:22 function"},
{(const void*)w8399, "carpipes.js:18 function"},
{(const void*)w8404, "carart.js:1164 function"},
{(const void*)w8539, "roaddrivers.js:17 warm4"},
{(const void*)w8632, "roadclose.js:85 function"},
{(const void*)w8644, "roadsolid.js:24 mine2"},
{(const void*)w8869, "figure.js:41 sitdrink"},
{(const void*)w8918, "figure.js:91 photo"},
{(const void*)w8969, "fauna.js:10 function"},
{(const void*)w9105, "moonsuit.js:20 face"},
{(const void*)w9108, "stationroom.js:7 hash2"},
{(const void*)w9153, "stationkinds.js:47 function"},
{(const void*)w9167, "stationkinds.js:97 bait"},
{(const void*)w9178, "stationkinds.js:129 function"},
{(const void*)w9209, "roadstop.js:116 function"},
{(const void*)w9247, "roadstop.js:185 pieces"},
{(const void*)w9289, "stationlocal.js:36 function"},
{(const void*)w9296, "stationlocal.js:40 group2"},
{(const void*)g9408, "stationplays.js:125 function"}, {(const void*)w9408, "stationplays.js:125 function"},
{(const void*)w9521, "stationlife.js:152 quiet"},
{(const void*)w9608, "stationlife.js:253 packets"},
{(const void*)w9724, "roadherd.js:69 herdsman"},
{(const void*)w9881, "roadage.js:144 function"},
{(const void*)w9900, "roadage.js:166 function"},
{(const void*)w10102, "wild.js:79 draw"},
{(const void*)w10126, "wild.js:120 function"},
{(const void*)w10165, "weatherview.js:63 held"},
{(const void*)w10229, "shopthings.js:28 function"},
{(const void*)w10291, "shopthings.js:118 function"},
{(const void*)w10430, "light.js:25 near4"},
{(const void*)w10489, "roadview.js:82 open"},
{(const void*)w10546, "index.js:1 LANDS"},
{(const void*)w10670, "alpsland.js:5 vineyards"},
{(const void*)w10711, "alpsland.js:70 function"},
{(const void*)w10727, "alpsregions.js:5 bath"},
{(const void*)w10794, "alpslittles.js:75 icerink"},
{(const void*)w10875, "nevadaview.js:42 yucca"},
{(const void*)w11145, "nevadasights.js:22 function"},
{(const void*)w11329, "nevadalittles.js:77 crowd"},
{(const void*)w11333, "nevadalittles.js:82 newlyweds"},
{(const void*)w11366, "nevadalittles.js:121 logpile"},
{(const void*)w11368, "nevadalittles.js:124 kayaks"},
{(const void*)w11372, "nevadalittles.js:127 function"},
{(const void*)w11392, "nevadalittles.js:148 oldadit"},
{(const void*)w11467, "nevadacity.js:84 outlets"},
{(const void*)w11727, "africaview.js:39 windpump"},
{(const void*)w11737, "africaview.js:48 function"},
{(const void*)w11876, "africamarket.js:47 function"},
{(const void*)w11882, "africamarket.js:75 goatmarket"},
{(const void*)w11935, "asiaview.js:59 banj"},
{(const void*)w11972, "asiaview.js:206 street2"},
{(const void*)w12080, "asiaplaces.js:7 shade5"},
{(const void*)w12092, "asiaplaces.js:24 coneAt"},
{(const void*)w12313, "africaplaces.js:233 woolmules"},
{(const void*)w12432, "asiabazaar.js:53 function"},
{(const void*)w12515, "floridaview.js:12 float"},
{(const void*)w12570, "floridaview.js:157 launch"},
{(const void*)w12624, "floridaview.js:227 guardtower"},
{(const void*)w12683, "floridaview.js:287 cropduster"},
{(const void*)w12705, "floridaplaces.js:7 P04"},
{(const void*)w12900, "floridacity.js:25 r"},
{(const void*)w12944, "florida.js:50 species"},
{(const void*)f13103, "moontown.js:43 man4"},
{(const void*)w13130, "moontown.js:68 tower"},
{(const void*)w13226, "mooncity.js:127 height"},
{(const void*)w13264, "moonlockview.js:13 seen"},
{(const void*)w13324, "moonsights.js:34 function"},
{(const void*)w13377, "dreamview.js:15 tone_"},
{(const void*)w13402, "dreamview.js:111 function"},
{(const void*)f13409, "dreamview.js:119 q2"},
{(const void*)w13484, "japankit.js:19 crop2"},
{(const void*)w13575, "japantokyo.js:87 mirror6"},
{(const void*)w13594, "japantokyo.js:157 suburb"},
{(const void*)w13599, "japantokyo.js:190 function"},
{(const void*)w13603, "japantokyo.js:224 function"},
{(const void*)f13618, "japansights.js:7 at15"},
{(const void*)w13676, "japanplaces.js:59 seatorii"},
{(const void*)w13819, "japanlittles.js:119 ama"},
{(const void*)w13883, "japan.js:4 eve4"},
{(const void*)w13994, "stamps.js:57 function"},
{(const void*)w14041, "earth.js:51 E_"},
{(const void*)w14072, "roofs.js:53 function"},
{(const void*)w14100, "roofs.js:113 stream"},
{(const void*)w14283, "sites.js:144 function"},
{(const void*)w14350, "mend.js:5 B9"},
{(const void*)w14509, "moon.js:101 o"},
{(const void*)f14558, "moon.js:139 o"}, {(const void*)w14558, "moon.js:139 o"},
{(const void*)w14599, "moon.js:158 molten"},
{(const void*)w14709, "form3.js:44 lit32"},
{(const void*)w14768, "meet.js:1 wall"},
{(const void*)w14770, "lineup.js:5 mix8"},
{(const void*)w14862, "scene.js:40 drop"},
{(const void*)w14884, "scene.js:72 laid"},
{(const void*)w14922, "scene.js:150 both"},
{(const void*)w14993, "scene.js:213 function"},
{(const void*)w15013, "scene.js:230 sow"},
{(const void*)w15047, "scene.js:271 function"},
{(const void*)w15092, "scene.js:307 function"},
{(const void*)w15106, "scene.js:332 sg"},
{(const void*)w15135, "scene.js:364 function"},
{(const void*)w15147, "scene.js:382 at15"},
{(const void*)f15156, "scene.js:406 run9"},
{(const void*)w15202, "sky.js:16 one9"},
{(const void*)w15376, "traffic.js:221 back"},
{(const void*)w15553, "traffic.js:516 nose"},
{(const void*)w15730, "v12.js:15 rear"},
{(const void*)w15886, "street.js:266 rear"},
{(const void*)f15911, "street.js:485 dim15"},
{(const void*)w16030, "cars3.js:168 rear"},
{(const void*)w16091, "cars2.js:270 rear"},
{(const void*)w16112, "groupc.js:9 T44"},
{(const void*)w16117, "groupc.js:13 function"},
{(const void*)w16136, "hoods.js:7 dim13"},
{(const void*)w16210, "hoods.js:108 draw"},
{(const void*)w16245, "out.js:29 function"},
{(const void*)w16301, "maker.js:33 function"},
{(const void*)w16427, "yard.js:16 spotOf"},
{(const void*)w16534, "view.js:5 sc0"},
{(const void*)w16619, "view.js:135 function"},
{(const void*)w16690, "room.js:65 S37"},
{(const void*)w16748, "icons.js:16 door"},
{(const void*)w16972, "scene.js:396 function"},
{(const void*)w17185, "strip.js:109 hear"},
{(const void*)w17309, "crowd.js:44 set"},
{(const void*)w17356, "crowd.js:227 function"},
{(const void*)w17405, "crowd.js:302 mix"},
{(const void*)w17453, "surroundlife.js:50 function"},
{(const void*)w17546, "surroundlife.js:148 function"},
{(const void*)w17549, "surroundlife.js:152 function"},
{(const void*)w17564, "surroundlife.js:167 function"},
{(const void*)w17605, "surroundlife.js:206 open7"},
{(const void*)w17634, "surroundlife.js:212 function"},
{(const void*)w17828, "surround.js:245 scare"},
{(const void*)w17917, "station.js:138 cue"},
{(const void*)w17991, "radio.js:38 function"},
{(const void*)w18085, "announcer.js:103 function"},
{(const void*)w18087, "announcer.js:104 function"},
{(const void*)w18230, "venue.js:89 function"},
{(const void*)w18280, "venue.js:155 skin"},
{(const void*)w18288, "venue.js:161 lies"},
{(const void*)w18300, "venue.js:168 function"},
{(const void*)w18351, "roadfeel.js:11 say6"},
{(const void*)w18390, "tour.js:68 outside"},
{(const void*)w18512, "hello.js:19 function"},
{(const void*)w18578, "pad.js:31 name"},
{(const void*)w18692, "story.js:141 lines"},
{(const void*)w18729, "story.js:221 then"},
{(const void*)w18781, "story.js:301 lines"},
{(const void*)w18842, "story.js:404 log"},
{(const void*)w18920, "career.js:21 bell4"},
{(const void*)w18933, "career.js:79 foreign"},
{(const void*)w18962, "career.js:189 plus"},
{(const void*)w19025, "career.js:300 hornsFor"},
{(const void*)w19027, "career.js:301 builtHorn"},
{(const void*)w19054, "career.js:404 q4"},
{(const void*)w19147, "career.js:500 title"},
{(const void*)w19218, "career.js:578 gear"},
{(const void*)w19265, "career.js:634 on"},
{(const void*)f19319, "career.js:824 f3"},
{(const void*)w19446, "career.js:1023 function"},
{(const void*)w19558, "careerrun.js:114 function"},
{(const void*)w19589, "shoprudy.js:63 function"},
{(const void*)w19628, "shopcar.js:8 draw"},
{(const void*)w19692, "shopway.js:25 end"},
{(const void*)w19707, "shopollie.js:1 act"},
{(const void*)w19793, "shopollie.js:103 function"},
{(const void*)w19796, "shopollie.js:104 function"},
{(const void*)w19865, "shopollie.js:182 function"},
{(const void*)w19883, "shopollie.js:187 function"},
{(const void*)w19919, "shophome.js:1 things"},
{(const void*)w20073, "shophome.js:131 function"},
{(const void*)w20087, "shophome.js:136 function"},
{(const void*)w20113, "shophome.js:146 function"},
{(const void*)w20130, "shopshed.js:43 function"},
{(const void*)w20171, "shopshed.js:83 function"},
{(const void*)w20318, "shoplife.js:27 at"},
{(const void*)w20351, "shoplife.js:36 function"},
{(const void*)w20387, "shoplife.js:48 at"},
{(const void*)g20456, "shopsound.js:30 get"}, {(const void*)w20456, "shopsound.js:30 get"},
{(const void*)w20471, "shopsound.js:37 about"},
{(const void*)w20777, "firstplaces.js:29 box"},
{(const void*)w20921, "firstevening.js:145 function"},
{(const void*)w21046, "lastweek.js:25 put"},
{(const void*)w21235, "weekcard.js:153 over"},
{(const void*)w21249, "weekcard.js:169 van"},
{(const void*)w21263, "weekcard.js:175 function"},
{(const void*)w21319, "storynear.js:85 patch5"},
{(const void*)w21364, "storyart.js:60 function"},
{(const void*)w21367, "storyart.js:62 SHED"},
{(const void*)w21380, "storyart.js:70 function"},
{(const void*)w21708, "storyart.js:227 over"},
{(const void*)w21735, "storyart.js:249 since"},
{(const void*)w21835, "careerview.js:119 function"},
{(const void*)w21869, "careerview.js:162 reveal"},
{(const void*)w22010, "main.js:35 function"},
{(const void*)w22012, "main.js:39 track2"},
{(const void*)w22035, "main.js:90 function"},
{(const void*)w22050, "main.js:126 function"},
{(const void*)w22146, "main.js:290 reach7"},
{(const void*)w22220, "main.js:363 hit2"},
{(const void*)w22267, "main.js:401 level"},
{(const void*)w22275, "main.js:403 race"},
{(const void*)w22287, "main.js:409 function"},
{(const void*)w22288, "main.js:409 function"},
{(const void*)w22329, "main.js:444 function"},
{(const void*)endOf57, nullptr}};
extern const size_t PLACED57 = sizeof PLACES57 / sizeof(Place);
