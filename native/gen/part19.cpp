#include "game.hpp"
// function 522
Value w4(const Call& c) { Globals& G = *now_; (void)c;   const bool all6_6485 = truthy(c.fn->held_()[0]); const Value b_6484 = c.fn->held_()[1]; const Value a2_6483 = c.fn->held_()[2];  Value i_6486 = c[0]; 
return ({ const Value t45 = ({ const Value t37 = G.HARD_55; ({ const Value t38[] = {get(i_6486, NM(9), SITE(14))}; invoke(t37, NM(10), SITE(15), t38, uint32_t(1)); }); }); !truthy(t45) ? t45 : (all6_6485 ? Value((({ Value t39 = get(i_6486, NM(0), SITE(16)); less(t39, add(b_6484, Value(260.0)), 0); }) && ({ Value t42 = ({ Value t41 = get(i_6486, NM(0), SITE(17)); add(t41, ({ const Value t40 = get(i_6486, NM(11), SITE(18)); truthy(t40) ? t40 : Value(0.0); })); }); less(t42, Value((num(a2_6483) - 260.0)), 1); }))) : ({ const Value t43 = listed({a2_6483, b_6484}); ({ const Value t44[] = {Value(function(w5, "", 1, {i_6486}, 2))}; invoke(t43, NM(8), SITE(19), t44, uint32_t(1)); }); })); });
}
// put5 7483
Value f30(double X2_6681, Value m4_6682, Value more7_6683, Value out8_6652, Value side7_6647, double n3_6662, double id_6661, Value w_6643, bool front6_6660, Value q2_6651) { 
double k2_6684 = f29(X2_6681, m4_6682, w_6643, side7_6647, front6_6660, q2_6651);
(void)({ const Value t293 = out8_6652; ({ const Value t294[] = {({ Obj* t295 = object(8); t295->put(NM(90), Value(X2_6681)); t295->put(NM(91), side7_6647); t295->put(NM(88), Value((30.0 + k2_6684))); t295->put(NM(94), Value((num(side7_6647) * k2_6684))); t295->put(NM(97), Value(n3_6662)); t295->put(NM(92), Value(id_6661)); t295->put(NM(96), Value(1.0)); copyInto(t295, more7_6683); Value{t295}; })}; invoke(t293, NM(5), SITE(241), t294, uint32_t(1)); }); });
return undefined;
}
// function 7503
Value w32(const Call& c) { (void)c;   const Value K_6688 = c.fn->held_()[0]; const Value w_6691 = c.fn->held_()[1]; const Value q2_6693 = c.fn->held_()[2];  Value p_6694 = c[0]; 
return listed({get(p_6694, NM(88), SITE(254)), Value(function(w33, "", 0, {K_6688, p_6694, w_6691, q2_6693}, 2))});
}
// function 17225
Value w311(const Call& c) { (void)c;   const double y_8975 = num(c.fn->held_()[0]);  Value t_8978 = c[0]; 
return Value((less(Value((y_8975 + 300.0)), element(t_8978, 0.0), 1) && less(Value((y_8975 - 300.0)), element(t_8978, 1.0), 0)));
}
// blend3 17312
Value f371(Value s2_9145, Box* find2_8698, Box* EDGE6_8701, Box* here3_8697, Box* journeys9_8668, Box* JOURNEYS_8662, Box* seed2_8658, Box* N8_8676, Box* chapters_8670, Box* build8_8694) { Globals& G = *now_; 
Value c2_9146 = f368(s2_9145, here3_8697, journeys9_8668, JOURNEYS_8662, seed2_8658, N8_8676, chapters_8670, build8_8694); double a2_9147 = (num(s2_9145) - num(get(c2_9146, NM(78), SITE(3101)))); double b_9148 = (num(get(c2_9146, NM(65), SITE(3102))) - num(s2_9145));
if (less(Value(a2_9147), EDGE6_8701->v, 0)) {
return listed({get(c2_9146, NM(68), SITE(3103)), get(f339(c2_9146, journeys9_8668, JOURNEYS_8662, seed2_8658), NM(68), SITE(3104)), Value((0.5 - (0.5 * num(({ const Value t4873[] = {Value((a2_9147 / num(EDGE6_8701->v)))}; call(G.S_27, undefined, t4873, uint32_t(1)); })))))});
}
if (less(Value(b_9148), EDGE6_8701->v, 0)) {
return listed({get(c2_9146, NM(68), SITE(3105)), get(f338(c2_9146, journeys9_8668, JOURNEYS_8662, seed2_8658), NM(68), SITE(3106)), Value((0.5 - (0.5 * num(({ const Value t4874[] = {Value((b_9148 / num(EDGE6_8701->v)))}; call(G.S_27, undefined, t4874, uint32_t(1)); })))))});
}
return listed({get(c2_9146, NM(68), SITE(3107)), get(c2_9146, NM(68), SITE(3108)), Value(0.0)});
}
Value w371(const Call& c) { (void)c; Box* find2_8698 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* EDGE6_8701 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_8697 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_8668 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_8662 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_8658 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_8676 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_8670 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build8_8694 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f371(c[0], find2_8698, EDGE6_8701, here3_8697, journeys9_8668, JOURNEYS_8662, seed2_8658, N8_8676, chapters_8670, build8_8694)); }
// kindOf2 18038
Value f433(Value k_9508, Value rear2_9509) { Globals& G = *now_; if (missing(rear2_9509)) rear2_9509 = TX(26); 
Value id_9510 = add(k_9508, rear2_9509);
Value q2_9511 = ({ const Value t5504 = G.kinds_605; ({ const Value t5505[] = {id_9510}; invoke(t5504, NM(159), SITE(3562), t5505, uint32_t(1)); }); });
if (!truthy(q2_9511)) {
{
Value p_9512 = (truthy(element(G.JOINT_603, k_9508)) ? ({ const Value t5506 = G.JOINT_603; const Value t5507 = element(t5506, k_9508); ({ const Value t5508[] = {({ const Value t5509 = rear2_9509; truthy(t5509) ? t5509 : TX(242); })}; call(t5507, t5506, t5508, uint32_t(1)); }); }) : listed({element(G.CARS_600, k_9508)})); Value nose_9513 = get(element(p_9512, 0.0), NM(512), SITE(3563)); Value back4_9514 = (truthy(element(p_9512, 1.0)) ? ({ Value t5510 = element(get(element(p_9512, 0.0), NM(415), SITE(3564)), 0.0); add(t5510, get(element(p_9512, 1.0), NM(513), SITE(3565))); }) : get(element(p_9512, 0.0), NM(513), SITE(3566)));
(void)({ const Value t5511 = G.kinds_605; ({ const Value t5512[] = {id_9510, (q2_9511 = made(SHAPE(70), {p_9512, Value((num(nose_9513) - num(back4_9514))), Value((num(add(nose_9513, back4_9514)) / 2.0)), ({ const Value t5513 = global(NM(39), SITE(3567)); ({ Arr* t5514 = array(1); spread(t5514, ({ const Value t5515 = p_9512; ({ const Value t5516[] = {Value(function(w434, "", 1, {}, 2))}; invoke(t5515, NM(41), SITE(3568), t5516, uint32_t(1)); }); })); const Value t5514r = invoke(t5513, NM(260), SITE(3569), t5514->a, uint32_t(t5514->n)); keep(t5514); t5514r; }); }), element(p_9512, 0.0)}))}; invoke(t5511, NM(162), SITE(3570), t5512, uint32_t(2)); }); });
}
}
return q2_9511;
}
// foot7 22448
Value f488(Value b_10100, double run9_10098) { Globals& G = *now_; 
Value S38_10101 = ({ const Value t6956[] = {b_10100}; call(G.sin2_708, undefined, t6956, uint32_t(1)); }); Value C4_10102 = ({ const Value t6957[] = {Value(0.0), ({ const Value t6958[] = {b_10100}; call(G.cos2_709, undefined, t6958, uint32_t(1)); })}; call(G.max2_711, undefined, t6957, uint32_t(2)); });
return listed({Value((num(S38_10101) * (truthy(run9_10098) ? 0.5 : 0.33))), Value((num(C4_10102) * (truthy(run9_10098) ? 0.3 : 0.09)))});
}
// hose 22966
Value w546(const Call& c) { Globals& G = *now_; (void)c;   const Value x_10205 = c.fn->held_()[0]; const Value y_10206 = c.fn->held_()[1]; const Value tint4_10197 = c.fn->held_()[2]; const Value c2_10194 = c.fn->held_()[3]; const Value w_10195 = c.fn->held_()[4]; const Value time_10204 = c.fn->held_()[5]; const Value line8_10198 = c.fn->held_()[6];   
(void)({ Value t7448 = listed({listed({Value((num(x_10205) - 0.4)), Value(0.02)}), listed({Value((num(x_10205) - 0.2)), Value((num(y_10206) - 0.4))}), listed({x_10205, y_10206}), listed({add(x_10205, Value(0.1)), add(y_10206, Value(0.04))})}); f516(t7448, 0.035, ({ const Value t7447[] = {TX(362)}; call(tint4_10197, undefined, t7447, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
(void)({ const Value t7450 = ({ const Value t7449[] = {TX(336)}; call(tint4_10197, undefined, t7449, uint32_t(1)); }); set(c2_10194, NM(140), t7450, SITE(5032)); t7450; });
(void)({ const Value t7452 = ({ const Value t7451[] = {Value(0.02), Value((0.9 * num(w_10195)))}; call(G.max2_711, undefined, t7451, uint32_t(2)); }); set(c2_10194, NM(144), t7452, SITE(5033)); t7452; });
(void)({ const Value t7453 = c2_10194; invoke(t7453, NM(141), SITE(5034), nullptr, uint32_t(0)); });
{ double i_10233 = 0.0;
for (; (i_10233 < 6.0); (i_10233 = (i_10233 + 1.0))) {
{
Value u_10234 = f47(time_10204, 2.2, i_10233, Value(6.0), undefined); Value X_10235 = ({ Value t7455 = add(x_10205, Value(0.12)); add(t7455, Value((num(u_10234) * 1.3))); }); double Y_10236 = ({ Value t7457 = ({ Value t7456 = add(y_10206, Value(0.05)); add(t7456, Value((num(u_10234) * 0.25))); }); (num(t7457) - ((num(u_10234) * num(u_10234)) * 0.8)); });
(void)({ const Value t7458 = c2_10194; ({ const Value t7459[] = {X_10235, Value(Y_10236)}; invoke(t7458, NM(148), SITE(5035), t7459, uint32_t(2)); }); });
(void)({ const Value t7460 = c2_10194; ({ const Value t7461[] = {add(X_10235, Value(0.1)), Value((Y_10236 - 0.02))}; invoke(t7460, NM(147), SITE(5036), t7461, uint32_t(2)); }); });
}
} }
(void)({ const Value t7462 = c2_10194; invoke(t7462, NM(145), SITE(5037), nullptr, uint32_t(0)); });
return undefined;
}
// paper 22983
Value w550(const Call& c) { (void)c;   const Value x_10205 = c.fn->held_()[0]; const Value y_10206 = c.fn->held_()[1]; const Value tint4_10197 = c.fn->held_()[2]; const Value area5_10200 = c.fn->held_()[3];   
return ({ double t7470 = (num(x_10205) - 0.02); double t7471 = (num(y_10206) - 0.04); f515(Value(t7470), Value(t7471), 0.2, 0.26, ({ const Value t7469[] = {TX(364)}; call(tint4_10197, undefined, t7469, uint32_t(1)); }), undefined, area5_10200); });
}
// at14 23632
Value f620(double t_10449, Value l_10442) { 
double u_10450 = (1.0 - t_10449);
if (equal(lengthOf(l_10442, SITE(5388)), Value(3.0))) {
return listed({Value(({ double t8336 = ({ double t8335 = ((u_10450 * u_10450) * num(element(element(l_10442, 0.0), 0.0))); (t8335 + (((2.0 * u_10450) * t_10449) * num(element(element(l_10442, 1.0), 0.0)))); }); (t8336 + ((t_10449 * t_10449) * num(element(element(l_10442, 2.0), 0.0)))); })), Value(({ double t8338 = ({ double t8337 = ((u_10450 * u_10450) * num(element(element(l_10442, 0.0), 1.0))); (t8337 + (((2.0 * u_10450) * t_10449) * num(element(element(l_10442, 1.0), 1.0)))); }); (t8338 + ((t_10449 * t_10449) * num(element(element(l_10442, 2.0), 1.0)))); }))});
}
return listed({Value(({ double t8341 = ({ double t8340 = ({ double t8339 = (((u_10450 * u_10450) * u_10450) * num(element(element(l_10442, 0.0), 0.0))); (t8339 + ((((3.0 * u_10450) * u_10450) * t_10449) * num(element(element(l_10442, 1.0), 0.0)))); }); (t8340 + ((((3.0 * u_10450) * t_10449) * t_10449) * num(element(element(l_10442, 2.0), 0.0)))); }); (t8341 + (((t_10449 * t_10449) * t_10449) * num(element(element(l_10442, 3.0), 0.0)))); })), Value(({ double t8344 = ({ double t8343 = ({ double t8342 = (((u_10450 * u_10450) * u_10450) * num(element(element(l_10442, 0.0), 1.0))); (t8342 + ((((3.0 * u_10450) * u_10450) * t_10449) * num(element(element(l_10442, 1.0), 1.0)))); }); (t8343 + ((((3.0 * u_10450) * t_10449) * t_10449) * num(element(element(l_10442, 2.0), 1.0)))); }); (t8344 + (((t_10449 * t_10449) * t_10449) * num(element(element(l_10442, 3.0), 1.0)))); }))});
}
// function 26267
Value w701(const Call& c) { (void)c;   Box* day17_11208 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* was_11209 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_11206 = c.fn->held_()[2]; const bool dry6_11207 = truthy(c.fn->held_()[3]);  Value d_11210 = c[0]; 
if ((!equal(d_11210, day17_11208->v) || !truthy(was_11209->v))) {
{
(void)(day17_11208->v = d_11210);
(void)(was_11209->v = f699(({ const Value t11335[] = {d_11210}; call(q2_11206, undefined, t11335, uint32_t(1)); }), Value(dry6_11207)));
}
}
return was_11209->v;
}
// function 27114
Value w734(const Call& c) { (void)c;     Value v_11434 = c[0]; 
return Value((num(v_11434) * 0.8));
}
// stay 28172
Value f809(Value key7_11851, Value z_11852, double x02_11853, Value x12_11854, double up6_11855, Value draw4_11856, double side7_11857, Value box10_11835, Value out8_11836, Value c2_11827, Value K_11825, Value i_11826, Value ink_11834) { if (missing(side7_11857)) side7_11857 = 0.5; 
Value B12_11858 = ({ const Value t12821[] = {z_11852}; call(box10_11835, undefined, t12821, uint32_t(1)); }); double x_11859 = (num(add(Value(x02_11853), x12_11854)) / 2.0); double w_11860 = (((num(x12_11854) - x02_11853) / 2.0) + side7_11857);
if (truthy(({ const Value t12822 = B12_11858; ({ const Value t12823[] = {Value((x02_11853 - side7_11857)), add(x12_11854, Value(side7_11857))}; invoke(t12822, NM(855), SITE(8248), t12823, uint32_t(2)); }); }))) {
(void)({ const Value t12824 = out8_11836; ({ const Value t12825[] = {listed({z_11852, Value(function(w810, "", 0, {c2_11827, K_11825, i_11826, key7_11851, B12_11858, Value(x_11859), Value(w_11860), Value(up6_11855), draw4_11856, ink_11834, z_11852}, 2))})}; invoke(t12824, NM(5), SITE(8249), t12825, uint32_t(1)); }); });
}
return undefined;
}
// function 29147
Value w937(const Call& c) { (void)c;     Value S37_12222 = c[0]; 
return ({ Obj* t14527 = object(5); copyInto(t14527, ({ const Value t14528 = S37_12222; ({ const Value t14529[] = {TX(708)}; invoke(t14528, NM(889), SITE(9237), t14529, uint32_t(1)); }); })); t14527->put(NM(123), Value(1.0)); t14527->put(NM(122), Value(1.0)); t14527->put(NM(133), Value((truthy(({ const Value t14530 = S37_12222; ({ const Value t14531[] = {Value(0.5)}; invoke(t14530, NM(584), SITE(9238), t14531, uint32_t(1)); }); })) ? 1.0 : 0.0))); t14527->put(NM(114), TX(992)); Value{t14527}; });
}
// function 29314
static Sleeper g963(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12278 = c[0]; 
Value a2_12279 = ({ const Value t14862 = S37_12278; ({ const Value t14863[] = {TX(662), TX(35)}; invoke(t14862, NM(900), SITE(9482), t14863, uint32_t(2)); }); }); Value T4_12280 = ({ const Value t14864 = S37_12278; ({ const Value t14865[] = {listed({TX(1018)}), listed({TX(1019)}), listed({TX(1020)})}; invoke(t14864, NM(899), SITE(9483), t14865, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14866 = a2_12279; ({ const Value t14867[] = {get(S37_12278, NM(0), SITE(9484)), get(S37_12278, NM(88), SITE(9485))}; invoke(t14866, NM(898), SITE(9486), t14867, uint32_t(2)); }); })});
Value c2_12281 = ({ const Value t14868 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t14869[] = {Value(function(w964, "", 1, {S37_12278}, 2))}; invoke(t14868, NM(41), SITE(9487), t14869, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14870 = a2_12279; ({ const Value t14871[] = {TX(173), Value(3.0), made(SHAPE(177), {Value(1.0)})}; invoke(t14870, NM(902), SITE(9488), t14871, uint32_t(3)); }); })});
(void)({ const Value t14872 = S37_12278; ({ const Value t14873[] = {TX(1021), Value((-14.0)), element(c2_12281, 1.0)}; invoke(t14872, NM(882), SITE(9489), t14873, uint32_t(3)); }); });
Value l_12282 = ({ const Value t14874 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t14875[] = {Value(function(w965, "", 1, {S37_12278, T4_12280}, 2))}; invoke(t14874, NM(41), SITE(9490), t14875, uint32_t(1)); }); });
(void)({ const double t14876 = 1.0; set(element(c2_12281, 2.0), NM(925), Value(t14876), SITE(9491)); t14876; });
(void)({ const double t14877 = 0.0; set(element(c2_12281, 2.0), NM(616), Value(t14877), SITE(9492)); t14877; });
(void)({ const Value t14878 = element(c2_12281, 2.0); const Value t14880 = get(t14878, NM(0), SITE(9493)); const Value t14881 = add(t14880, Value(0.9)); set(t14878, NM(0), t14881, SITE(9494)); t14881; });
(void)(co_await Each{({ const Value t14882 = S37_12278; ({ Arr* t14883 = array(2); t14883->push(({ const Value t14884 = a2_12279; ({ const Value t14885[] = {TX(916), Value(1.4)}; invoke(t14884, NM(902), SITE(9495), t14885, uint32_t(2)); }); })); spread(t14883, ({ const Value t14886 = l_12282; ({ const Value t14887[] = {Value(function(w966, "", 2, {S37_12278}, 2))}; invoke(t14886, NM(41), SITE(9496), t14887, uint32_t(1)); }); })); const Value t14883r = invoke(t14882, NM(240), SITE(9497), t14883->a, uint32_t(t14883->n)); keep(t14883); t14883r; }); })});
for (Walk t14888(l_12282); t14888.next();) { Value h4_12287 = t14888.now();
{
(void)(co_await Each{({ const Value t14889 = a2_12279; ({ const Value t14890[] = {Value((num(get(h4_12287, NM(0), SITE(9498))) - 0.4)), get(S37_12278, NM(88), SITE(9499)), made(SHAPE(185), {Value(true)})}; invoke(t14889, NM(898), SITE(9500), t14890, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14891 = a2_12279; ({ const Value t14892[] = {TX(173), Value(0.8)}; invoke(t14891, NM(902), SITE(9501), t14892, uint32_t(2)); }); })});
if (truthy(({ const Value t14893 = S37_12278; ({ const Value t14894[] = {Value(0.6)}; invoke(t14893, NM(584), SITE(9502), t14894, uint32_t(1)); }); }))) {
{
(void)({ const Value t14895 = S37_12278; ({ const Value t14896[] = {TX(1021), Value((-16.0)), h4_12287}; invoke(t14895, NM(882), SITE(9503), t14896, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14897 = h4_12287; ({ const Value t14898[] = {({ Value t14901 = get(h4_12287, NM(0), SITE(9504)); add(t14901, ({ const Value t14899 = S37_12278; ({ const Value t14900[] = {Value((-2.0)), Value(2.0)}; invoke(t14899, NM(97), SITE(9505), t14900, uint32_t(2)); }); })); }), get(h4_12287, NM(88), SITE(9506)), made(SHAPE(175), {Value(3.0)})}; invoke(t14897, NM(898), SITE(9507), t14898, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14902 = a2_12279; ({ const Value t14903[] = {get(h4_12287, NM(0), SITE(9508)), get(S37_12278, NM(88), SITE(9509)), made(SHAPE(185), {Value(true)})}; invoke(t14902, NM(898), SITE(9510), t14903, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14904 = a2_12279; ({ const Value t14905[] = {TX(1022), Value(0.8)}; invoke(t14904, NM(902), SITE(9511), t14905, uint32_t(2)); }); })});
}
}
(void)({ const bool t14906 = true; set(h4_12287, NM(908), Value(t14906), SITE(9512)); t14906; });
}
}
(void)(co_await Each{({ const Value t14907 = a2_12279; ({ const Value t14908[] = {get(S37_12278, NM(0), SITE(9513)), get(S37_12278, NM(88), SITE(9514))}; invoke(t14907, NM(898), SITE(9515), t14908, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14909 = a2_12279; ({ const Value t14910[] = {TX(672), Value(3.0)}; invoke(t14909, NM(902), SITE(9516), t14910, uint32_t(2)); }); })});
(void)({ const Value t14911 = c2_12281; ({ const Value t14912[] = {Value(function(w967, "", 1, {}, 2))}; invoke(t14911, NM(12), SITE(9517), t14912, uint32_t(1)); }); });
(void)({ const Value t14913 = TX(918); set(a2_12279, NM(10), t14913, SITE(9518)); t14913; });
(void)({ const Value t14915 = ({ const Value t14914 = TX(919); set(a2_12279, NM(438), t14914, SITE(9519)); t14914; }); set(a2_12279, NM(95), t14915, SITE(9520)); t14915; });
(void)(co_await Each{({ const Value t14916 = a2_12279; ({ const Value t14917[] = {Value((-1.0)), made(SHAPE(198), {Value(true)})}; invoke(t14916, NM(904), SITE(9521), t14917, uint32_t(2)); }); })});
co_return undefined;
}
Value w963(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g963(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29354
Value w971(const Call& c) { (void)c;     Value a2_12296 = c[0]; 
return ({ const Value t14964 = a2_12296; ({ const Value t14965[] = {TX(781), Value(2.0)}; invoke(t14964, NM(902), SITE(9552), t14965, uint32_t(2)); }); });
}
// function 31192
static Sleeper g1206(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value k_12812 = c.fn->held_()[0]; const Value q2_12815 = c.fn->held_()[1]; const Value i_12816 = c.fn->held_()[2]; const Value S37_12809 = c.fn->held_()[3]; const Value T4_12811 = c.fn->held_()[4];  
bool flies_12817 = (equal(k_12812, TX(987)) || equal(k_12812, TX(553))); Value X_12818 = get(q2_12815, NM(0), SITE(12168));
if (flies_12817) {
{
(void)({ const Value t18842 = add(add(X_12818, Value(11.0)), i_12816); set(q2_12815, NM(0), t18842, SITE(12169)); t18842; });
(void)({ const double t18843 = 5.0; set(q2_12815, NM(616), Value(t18843), SITE(12170)); t18843; });
(void)({ const double t18844 = (-1.0); set(q2_12815, NM(96), Value(t18844), SITE(12171)); t18844; });
(void)(co_await Each{({ const Value t18845 = q2_12815; ({ const Value t18846[] = {X_12818, Value(0.0), made(SHAPE(249), {Value(true)})}; invoke(t18845, NM(920), SITE(12172), t18846, uint32_t(3)); }); })});
}
} else {
{
(void)({ const Value t18848 = ({ Value t18847 = add(element(get(S37_12809, NM(296), SITE(12173)), 1.0), Value(1.0)); add(t18847, Value((num(i_12816) * 0.7))); }); set(q2_12815, NM(0), t18848, SITE(12174)); t18848; });
(void)(co_await Each{({ const Value t18849 = q2_12815; ({ const Value t18850[] = {X_12818, get(q2_12815, NM(88), SITE(12175)), made(SHAPE(175), {Value(1.0)})}; invoke(t18849, NM(898), SITE(12176), t18850, uint32_t(3)); }); })});
}
}
{ double n3_12819 = 0.0;
for (; (n3_12819 < 5.0); (n3_12819 = (n3_12819 + 1.0))) {
{
(void)(co_await Each{({ const Value t18852 = q2_12815; ({ const Value t18853[] = {({ Value t18856 = add(get(T4_12811, NM(0), SITE(12177)), Value(1.4)); add(t18856, ({ const Value t18854 = S37_12809; ({ const Value t18855[] = {Value(0.0), Value(1.4)}; invoke(t18854, NM(97), SITE(12178), t18855, uint32_t(2)); }); })); }), Value(({ double t18857 = (G.TZ_943 - 0.5); (t18857 + (num(i_12816) * 0.14)); })), made(SHAPE(175), {Value(0.6)})}; invoke(t18852, NM(898), SITE(12179), t18853, uint32_t(3)); }); })});
(void)({ const double t18858 = 1.0; set(q2_12815, NM(738), Value(t18858), SITE(12180)); t18858; });
(void)(co_await Each{({ const Value t18859 = S37_12809; ({ const Value t18860[] = {({ const Value t18861 = S37_12809; ({ const Value t18862[] = {Value(1.0), Value(2.5)}; invoke(t18861, NM(97), SITE(12181), t18862, uint32_t(2)); }); })}; invoke(t18859, NM(835), SITE(12182), t18860, uint32_t(1)); }); })});
(void)({ const double t18863 = 0.0; set(q2_12815, NM(738), Value(t18863), SITE(12183)); t18863; });
}
} }
if (flies_12817) {
{
(void)(co_await Each{({ const Value t18864 = q2_12815; ({ const Value t18865[] = {add(get(q2_12815, NM(0), SITE(12184)), Value(13.0)), Value(7.0), made(SHAPE(250), {Value(false)})}; invoke(t18864, NM(920), SITE(12185), t18865, uint32_t(3)); }); })});
(void)({ const bool t18866 = true; set(q2_12815, NM(908), Value(t18866), SITE(12186)); t18866; });
}
} else {
(void)(co_await Each{({ const Value t18867 = q2_12815; ({ const Value t18868[] = {Value(1.0), made(SHAPE(175), {Value(1.6)})}; invoke(t18867, NM(904), SITE(12187), t18868, uint32_t(2)); }); })});
}
co_return undefined;
}
Value w1206(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1206(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31233
static Sleeper g1209(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12827 = c[0]; 
Value g_12828 = ({ const Value t18908[] = {S37_12827}; call(G.truck_978, undefined, t18908, uint32_t(1)); }); Value a2_12829 = ({ const Value t18909 = S37_12827; ({ const Value t18910[] = {TX(679), TX(32)}; invoke(t18909, NM(900), SITE(12213), t18910, uint32_t(2)); }); });
if (!truthy(g_12828)) {
{
(void)(co_await Each{({ const Value t18911 = a2_12829; ({ const Value t18912[] = {get(S37_12827, NM(0), SITE(12214)), get(G.Z_986, NM(93), SITE(12215))}; invoke(t18911, NM(898), SITE(12216), t18912, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18913[] = {S37_12827, a2_12829, Value(14.0)}; call(G.idle_5578, undefined, t18913, uint32_t(3)); })});
(void)(co_await Each{({ const Value t18914 = a2_12829; ({ const Value t18915[] = {Value(1.0)}; invoke(t18914, NM(904), SITE(12217), t18915, uint32_t(1)); }); })});
co_return undefined;
}
}
const Value t18917 = listOf(({ const Value t18916[] = {S37_12827, g_12828}; call(G.ends_979, undefined, t18916, uint32_t(2)); })); Value b_12830 = element(t18917, 0.0); Value f3_12831 = element(t18917, 1.0);
for (Walk t18918(listed({Value(0.82), Value(0.4), Value(0.18)})); t18918.next();) { Value u_12832 = t18918.now();
{
(void)(co_await Each{({ const Value t18919 = a2_12829; ({ const Value t18920[] = {add(b_12830, Value(((num(f3_12831) - num(b_12830)) * num(u_12832)))), Value(21.0)}; invoke(t18919, NM(898), SITE(12218), t18920, uint32_t(2)); }); })});
(void)({ const double t18923 = (truthy(({ const Value t18921 = S37_12827; ({ const Value t18922[] = {Value(0.5)}; invoke(t18921, NM(584), SITE(12219), t18922, uint32_t(1)); }); })) ? 1.0 : (-1.0)); set(a2_12829, NM(96), Value(t18923), SITE(12220)); t18923; });
(void)(co_await Each{({ const Value t18924 = a2_12829; ({ const Value t18925[] = {TX(755), Value(1.6)}; invoke(t18924, NM(902), SITE(12221), t18925, uint32_t(2)); }); })});
(void)({ const Value t18926 = S37_12827; ({ const Value t18927[] = {TX(974), Value((-24.0)), a2_12829, Value(0.1)}; invoke(t18926, NM(882), SITE(12222), t18927, uint32_t(4)); }); });
if (truthy(({ const Value t18928 = S37_12827; ({ const Value t18929[] = {Value(0.5)}; invoke(t18928, NM(584), SITE(12223), t18929, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t18930 = a2_12829; ({ const Value t18931[] = {TX(779), Value(2.4)}; invoke(t18930, NM(902), SITE(12224), t18931, uint32_t(2)); }); })});
}
}
}
(void)(co_await Each{({ const Value t18932 = a2_12829; ({ const Value t18933[] = {TX(752), Value(2.0)}; invoke(t18932, NM(902), SITE(12225), t18933, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18934 = a2_12829; ({ const Value t18935[] = {Value(1.0)}; invoke(t18934, NM(904), SITE(12226), t18935, uint32_t(1)); }); })});
co_return undefined;
}
Value w1209(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1209(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32345
Value w1334(const Call& c) { (void)c;   const Value S37_13205 = c.fn->held_()[0]; const Value t0_13217 = c.fn->held_()[1]; const Value T4_13216 = c.fn->held_()[2];   
return Value(less(Value((num(get(S37_13205, NM(104), SITE(13781))) - num(t0_13217))), T4_13216, 1));
}
// function 33770
static Sleeper g1381(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13359 = c[0]; 
Value a2_13360 = ({ const Value t22214 = S37_13359; ({ const Value t22215[] = {TX(897), TX(35)}; invoke(t22214, NM(900), SITE(14333), t22215, uint32_t(2)); }); }); Value b_13361 = ({ const Value t22216 = S37_13359; ({ const Value t22217[] = {TX(1103), add(get(S37_13359, NM(0), SITE(14334)), Value(0.5)), get(S37_13359, NM(88), SITE(14335)), made(SHAPE(183), {({ const Value t22218 = S37_13359; ({ const Value t22219[] = {TX(1315), TX(827), TX(1316)}; invoke(t22218, NM(899), SITE(14336), t22219, uint32_t(3)); }); })})}; invoke(t22216, NM(907), SITE(14337), t22217, uint32_t(4)); }); }); Value k_13362 = ({ const Value t22220 = S37_13359; ({ const Value t22221[] = {TX(972), Value((num(get(S37_13359, NM(0), SITE(14338))) - 0.5)), add(get(S37_13359, NM(88), SITE(14339)), Value(0.03))}; invoke(t22220, NM(907), SITE(14340), t22221, uint32_t(3)); }); });
(void)({ const Value t22222 = TX(1317); set(a2_13360, NM(635), t22222, SITE(14341)); t22222; });
(void)(co_await Each{({ const Value t22223 = a2_13360; ({ const Value t22224[] = {get(S37_13359, NM(0), SITE(14342)), get(S37_13359, NM(88), SITE(14343))}; invoke(t22223, NM(898), SITE(14344), t22224, uint32_t(2)); }); })});
(void)({ const double t22225 = 1.0; set(a2_13360, NM(96), Value(t22225), SITE(14345)); t22225; });
(void)(co_await Each{({ const Value t22226 = a2_13360; ({ const Value t22227[] = {TX(335), ({ const Value t22228 = S37_13359; ({ const Value t22229[] = {Value(4.0), Value(7.0)}; invoke(t22228, NM(97), SITE(14346), t22229, uint32_t(2)); }); })}; invoke(t22226, NM(902), SITE(14347), t22227, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22230 = a2_13360; ({ const Value t22231[] = {TX(779), ({ const Value t22232 = S37_13359; ({ const Value t22233[] = {Value(5.0), Value(9.0)}; invoke(t22232, NM(97), SITE(14348), t22233, uint32_t(2)); }); })}; invoke(t22230, NM(902), SITE(14349), t22231, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22234 = a2_13360; ({ const Value t22235[] = {TX(173), ({ const Value t22236 = S37_13359; ({ const Value t22237[] = {Value(3.0), Value(6.0)}; invoke(t22236, NM(97), SITE(14350), t22237, uint32_t(2)); }); })}; invoke(t22234, NM(902), SITE(14351), t22235, uint32_t(2)); }); })});
if (truthy(({ const Value t22238 = S37_13359; ({ const Value t22239[] = {Value(0.6)}; invoke(t22238, NM(584), SITE(14352), t22239, uint32_t(1)); }); }))) {
{
Value c2_13363 = ({ const Value t22240 = S37_13359; ({ const Value t22241[] = {TX(934), TX(32)}; invoke(t22240, NM(900), SITE(14353), t22241, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22242 = c2_13363; ({ const Value t22243[] = {add(get(S37_13359, NM(0), SITE(14354)), Value(1.3)), get(S37_13359, NM(88), SITE(14355))}; invoke(t22242, NM(898), SITE(14356), t22243, uint32_t(2)); }); })});
(void)({ const double t22244 = (-1.0); set(c2_13363, NM(96), Value(t22244), SITE(14357)); t22244; });
(void)(co_await Each{({ const Value t22245 = S37_13359; ({ const Value t22246[] = {({ const Value t22247 = c2_13363; ({ const Value t22248[] = {TX(459), Value(2.0)}; invoke(t22247, NM(902), SITE(14358), t22248, uint32_t(2)); }); }), ({ const Value t22249 = a2_13360; ({ const Value t22250[] = {TX(48), Value(3.0)}; invoke(t22249, NM(902), SITE(14359), t22250, uint32_t(2)); }); })}; invoke(t22245, NM(240), SITE(14360), t22246, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22251 = S37_13359; ({ const Value t22252[] = {({ const Value t22253 = c2_13363; ({ const Value t22254[] = {TX(173), Value(4.0)}; invoke(t22253, NM(902), SITE(14361), t22254, uint32_t(2)); }); }), ({ const Value t22255 = a2_13360; ({ const Value t22256[] = {TX(752), Value(4.0)}; invoke(t22255, NM(902), SITE(14362), t22256, uint32_t(2)); }); })}; invoke(t22251, NM(240), SITE(14363), t22252, uint32_t(2)); }); })});
(void)({ const Value t22257 = S37_13359; ({ const Value t22258[] = {({ const Value t22259 = c2_13363; ({ const Value t22260[] = {Value(1.0)}; invoke(t22259, NM(904), SITE(14364), t22260, uint32_t(1)); }); })}; invoke(t22257, NM(291), SITE(14365), t22258, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t22261 = a2_13360; ({ const Value t22262[] = {TX(672), Value(2.0)}; invoke(t22261, NM(902), SITE(14366), t22262, uint32_t(2)); }); })});
(void)({ const bool t22263 = true; set(k_13362, NM(908), Value(t22263), SITE(14367)); t22263; });
(void)({ const double t22264 = 1.0; set(b_13361, NM(915), Value(t22264), SITE(14368)); t22264; });
(void)({ const bool t22265 = true; set(b_13361, NM(908), Value(t22265), SITE(14369)); t22265; });
(void)(co_await Each{({ const Value t22266 = a2_13360; ({ const Value t22267[] = {Value((-1.0))}; invoke(t22266, NM(904), SITE(14370), t22267, uint32_t(1)); }); })});
co_return undefined;
}
Value w1381(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1381(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// beside2 34109
Value f1430(Value L2_13520, Value a2_13521, Value x_13522, Value z_13523, Value sit2_13524) { Globals& G = *now_; if (missing(sit2_13524)) sit2_13524 = Value(false); 
const Value t22814 = listOf(({ const Value t22813 = f1416(a2_13521); truthy(t22813) ? t22813 : listed({Value(0.2), Value(0.15)}); })); Value w_13525 = element(t22814, 0.0); Value d_13526 = element(t22814, 1.0);
Value first3_13528 = f1431(x_13522, z_13523, L2_13520, a2_13521, sit2_13524, w_13525, d_13526);
if (!truthy(first3_13528)) {
return listed({x_13522, z_13523});
}
if ((equal(get(first3_13528, NM(18), SITE(14751)), TX(1322)) && !truthy(get(a2_13521, NM(926), SITE(14752))))) {
return listed({x_13522, z_13523});
}
Value P14_13529 = get(L2_13520, NM(909), SITE(14753)); double top2_13530 = (equal(get(P14_13529, NM(9), SITE(14754)), TX(18)) ? 27.8 : 24.2); double away3_13531 = ({ const double t22815 = Jsign((num(get(a2_13521, NM(0), SITE(14755))) - num(x_13522))); truthy(t22815) ? t22815 : 1.0; });
if (equal(get(first3_13528, NM(18), SITE(14756)), TX(650))) {
return f1430(L2_13520, a2_13521, x_13522, Value(24.45), sit2_13524);
}
for (Walk t22816(listed({Value(0.3), Value(0.5), Value(0.7), Value(0.95), Value(1.2), Value(1.5), Value(1.9), Value(2.4)})); t22816.next();) { Value r_13535 = t22816.now();
for (Walk t22817(listed({listed({Value(away3_13531), Value(0.0)}), listed({Value((-away3_13531)), Value(0.0)}), listed({Value((away3_13531 * 0.7)), Value((-0.45))}), listed({Value(((-away3_13531) * 0.7)), Value((-0.45))}), listed({Value((away3_13531 * 0.7)), Value(0.4)}), listed({Value(((-away3_13531) * 0.7)), Value(0.4)}), listed({Value(0.0), Value((-0.6))}), listed({Value(0.0), Value(0.5)})})); t22817.next();) { const Value t22818 = listOf(t22817.now()); Value u_13536 = element(t22818, 0.0); Value v_13537 = element(t22818, 1.0);
{
Value X_13538 = add(x_13522, Value((num(u_13536) * num(r_13535)))); Value Z6_13539 = add(z_13523, Value((num(v_13537) * num(r_13535))));
if ((less(Z6_13539, ({ const Value t22819[] = {Value(top2_13530), z_13523}; call(G.max7_1005, undefined, t22819, uint32_t(2)); }), 1) || less(Z6_13539, Value(9.7), 0))) {
continue;
}
if ((((!truthy(f1431(X_13538, Z6_13539, L2_13520, a2_13521, sit2_13524, w_13525, d_13526)) && !truthy(({ const Value t22820 = L2_13520; ({ const Value t22821[] = {X_13538, Z6_13539, X_13538, add(Z6_13539, Value(9.0))}; invoke(t22820, NM(921), SITE(14757), t22821, uint32_t(4)); }); }))) && !truthy(({ const Value t22822 = L2_13520; ({ const Value t22823[] = {X_13538, Z6_13539}; invoke(t22822, NM(961), SITE(14758), t22823, uint32_t(2)); }); }))) && !truthy(({ const Value t22824[] = {L2_13520, X_13538, Z6_13539}; call(G.ours_1018, undefined, t22824, uint32_t(3)); })))) {
return listed({X_13538, Z6_13539});
}
}
}
}
return listed({x_13522, z_13523});
}
// function 37290
Value w1474(const Call& c) { (void)c;     Value f3_13847 = c[0]; 
return ({ const Value t23781 = get(f3_13847, NM(213), SITE(15683)); ({ const Value t23782[] = {Value(function(w1475, "", 1, {f3_13847}, 2))}; invoke(t23781, NM(41), SITE(15684), t23782, uint32_t(1)); }); });
}
// make6 38128
Value f1491(Value at14_14012, Value d_14003, Value p_14004, Value foot7_14005, double s2_14006, Value gloss_14008, Value key7_14009) { Globals& G = *now_; 
Value q2_14013 = null;
{ try {
(void)(q2_14013 = f1494(d_14003, p_14004, foot7_14005, s2_14006, gloss_14008));
}
 catch (Thrown& t23951) { (void)t23951; 
(void)(q2_14013 = null);
} }
if (truthy(q2_14013)) {
{
(void)({ Value t23954 = q2_14013; ({ const Value t23953 = (truthy(at14_14012) ? ({ const Value t23952 = global(NM(1009), SITE(15785)); invoke(t23952, NM(919), SITE(15786), nullptr, uint32_t(0)); }) : Value(0.0)); set(t23954, NM(6), t23953, SITE(15787)); t23953; }); });
(void)({ Value t23956 = q2_14013; ({ const double t23955 = (truthy(at14_14012) ? 0.0 : 1.0); set(t23956, NM(81), Value(t23955), SITE(15788)); t23955; }); });
}
}
(void)({ const Value t23957 = G.kept3_1100; ({ const Value t23958[] = {key7_14009, q2_14013}; invoke(t23957, NM(162), SITE(15789), t23958, uint32_t(2)); }); });
(void)call(G.room_1103, undefined, nullptr, uint32_t(0));
return q2_14013;
}
Value w1491(const Call& c) { (void)c; const Value d_14003 = c.fn->held_()[0]; const Value p_14004 = c.fn->held_()[1]; const Value foot7_14005 = c.fn->held_()[2]; const double s2_14006 = num(c.fn->held_()[3]); const Value gloss_14008 = c.fn->held_()[4]; const Value key7_14009 = c.fn->held_()[5]; return Value(f1491(c[0], d_14003, p_14004, foot7_14005, s2_14006, gloss_14008, key7_14009)); }
// Y 38169
double f1496(double r_14068, Value high4_14022, double cm_14025) { 
return (num(high4_14022) - (r_14068 * cm_14025));
}
// function 38239
Value w1500(const Call& c) { (void)c;   const double x02_14021 = num(c.fn->held_()[0]); const double cm_14025 = num(c.fn->held_()[1]); const double W8_14023 = num(c.fn->held_()[2]);  const Value t24213 = listOf(c[0]); Value wx_14096 = element(t24213, 0.0); Value r_14097 = element(t24213, 2.0); 
return listed({Value(Jmax(0.0, std::floor(((((num(wx_14096) - num(r_14097)) - 45.0) - x02_14021) / cm_14025)))), Value(Jmin(W8_14023, std::ceil(((num(add(add(wx_14096, r_14097), Value(45.0))) - x02_14021) / cm_14025))))});
}
// cyl2 48938
Value f1728(double a2_16229, Value p_16225, Value hot3_16227, Value s2_16226) { Globals& G = *now_; 
double c2_16230 = std::cos(a2_16229); double z_16231 = std::fabs(std::sin(a2_16229)); double y02_16232 = (0.2 * c2_16230); double y12_16233 = (0.62 * c2_16230); double w_16234 = 0.13; double lo_16235 = (Jmin(y02_16232, y12_16233) - ((w_16234 * z_16231) * 0.8)); double hi_16236 = (Jmax(y02_16232, y12_16233) + ((w_16234 * z_16231) * 0.8)); Value G15_16237 = ({ const Value t28890 = p_16225; ({ const Value t28891[] = {Value((-0.15)), Value(0.0), Value(0.15), Value(0.0), listed({Value(0.0), TX(1640)}), listed({Value(0.45), TX(1662)}), listed({Value(1.0), TX(1661)})}; invoke(t28890, NM(201), SITE(18831), t28891, uint32_t(7)); }); });
(void)({ const Value t28892 = p_16225; ({ const Value t28893[] = {Value((-0.13)), Value(lo_16235), Value(0.26), Value((hi_16236 - lo_16235)), G15_16237, G.INK4_1400, Value(0.02)}; invoke(t28892, NM(108), SITE(18832), t28893, uint32_t(7)); }); });
{ double y_16238 = (lo_16235 + 0.02);
for (; (y_16238 < hi_16236); (void)(y_16238 = (y_16238 + 0.026))) {
(void)({ const Value t28895 = p_16225; ({ const Value t28896[] = {listed({listed({Value((-0.135)), Value(y_16238)}), listed({Value(0.135), Value(y_16238)})}), TX(1654), Value(0.007)}; invoke(t28895, NM(168), SITE(18833), t28896, uint32_t(3)); }); });
} }
if (less(hot3_16227, Value(0.02), 1)) {
(void)({ const Value t28897 = p_16225; ({ const Value t28898[] = {Value((num(hot3_16227) * 0.55)), Value(function(w1729, "", 1, {Value(lo_16235), Value(hi_16236)}, 2))}; invoke(t28897, NM(964), SITE(18834), t28898, uint32_t(2)); }); });
}
if ((z_16231 > 0.7)) {
{
(void)({ const Value t28899 = p_16225; ({ const Value t28900[] = {Value(0.0), Value(((lo_16235 + hi_16236) / 2.0)), Value(0.085), TX(1663)}; invoke(t28899, NM(94), SITE(18835), t28900, uint32_t(4)); }); });
for (Walk t28901(listed({Value((-1.0)), Value(1.0)})); t28901.next();) { Value d_16240 = t28901.now();
(void)({ const Value t28902 = p_16225; ({ const Value t28903[] = {Value(((num(d_16240) * 0.075) - 0.04)), Value((((lo_16235 + hi_16236) / 2.0) - 0.045)), Value(0.08), Value(0.09), TX(1638), G.INK4_1400, Value(0.02)}; invoke(t28902, NM(108), SITE(18836), t28903, uint32_t(7)); }); });
}
}
} else {
{
double q2_16241 = ((c2_16230 > 0.0) ? hi_16236 : lo_16235);
(void)({ const Value t28904 = p_16225; ({ const Value t28905[] = {Value((-0.11)), Value((q2_16241 - ((c2_16230 > 0.0) ? 0.02 : 0.06))), Value(0.1), Value(0.08), TX(1638), G.INK4_1400, Value(0.015)}; invoke(t28904, NM(108), SITE(18837), t28905, uint32_t(7)); }); });
(void)({ const Value t28906 = p_16225; ({ const Value t28907[] = {Value(0.01), Value((q2_16241 - ((c2_16230 > 0.0) ? 0.02 : 0.06))), Value(0.1), Value(0.08), TX(1638), G.INK4_1400, Value(0.015)}; invoke(t28906, NM(108), SITE(18838), t28907, uint32_t(7)); }); });
(void)({ const Value t28908 = p_16225; ({ const Value t28909[] = {listed({listed({Value(0.12), Value(((c2_16230 > 0.0) ? lo_16235 : hi_16236))}), listed({Value(0.1), Value(q2_16241)})}), TX(1655), Value(0.014)}; invoke(t28908, NM(168), SITE(18839), t28909, uint32_t(3)); }); });
}
}
if (((c2_16230 < 0.0) && !equal(get(s2_16226, NM(1255), SITE(18840)), Value(0.0)))) {
{
(void)({ const Value t28910 = p_16225; ({ const Value t28911[] = {Value((-0.12)), Value((lo_16235 + 0.01)), Value(0.24), Value(0.028), G.EARTH_1403, Value(0.0)}; invoke(t28910, NM(108), SITE(18841), t28911, uint32_t(6)); }); });
(void)({ const Value t28912 = p_16225; ({ const Value t28913[] = {Value((-0.04)), Value((lo_16235 + 0.06)), Value(0.12), Value(0.022), G.CLOD_1404, Value(0.0)}; invoke(t28912, NM(108), SITE(18842), t28913, uint32_t(6)); }); });
(void)({ const Value t28914 = p_16225; ({ const Value t28915[] = {Value((-0.13)), Value((lo_16235 + 0.11)), Value(0.1), Value(0.02), G.EARTH_1403, Value(0.0)}; invoke(t28914, NM(108), SITE(18843), t28915, uint32_t(6)); }); });
}
}
return undefined;
}
// function 49447
Value w1762(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_16312 = c.fn->held_()[0]; const Value S37_16440 = c.fn->held_()[1];  Value X_16449 = c[0]; Value t_16450 = c[1]; Value i_16451 = c[2]; 
double r_16452 = (0.06 + (0.32 * Jpow(num(({ const Value t29436[] = {sd_16312, Value(1042.0), i_16451}; call(G.hash_29, undefined, t29436, uint32_t(3)); })), 3.0)));
(void)({ const Value t29437 = S37_16440; ({ const Value t29438[] = {listed({X_16449, Value((0.3 + ({ double t29440 = (num(t_16450) - 1.0); (t29440 * num(({ const Value t29439[] = {sd_16312, Value(1043.0), i_16451}; call(G.hash_29, undefined, t29439, uint32_t(3)); }))); }))), Value(r_16452), add(i_16451, Value(7000000.0))})}; invoke(t29437, NM(5), SITE(19070), t29438, uint32_t(1)); }); });
return undefined;
}
// function 50166
Value w1834(const Call& c) { Globals& G = *now_; (void)c;   const Value Q_16889 = c.fn->held_()[0];  Value i_16981 = c[0]; 
return Value((({ Value t30242 = ({ const Value t30241[] = {element(Q_16889, i_16981)}; call(G.farOf_43, undefined, t30241, uint32_t(1)); }); (num(t30242) - num(get(element(Q_16889, i_16981), NM(312), SITE(19642)))); }) - 0.35));
}
// function 50176
Value w1848(const Call& c) { (void)c;   const Value blind_16916 = c.fn->held_()[0]; const Value K0_16996 = c.fn->held_()[1]; const Value S37_16896 = c.fn->held_()[2];  Value q2_17000 = c[0]; Value i_17001 = c[1]; 
return Value(((f1847(q2_17000, K0_16996, S37_16896) && !f1845(q2_17000)) && !truthy(element(blind_16916, i_17001))));
}
// body3 53305
Value f1985(double q2_18527, Value all6_18528, Box* c2_17714, Value l_18511, double tk_18524, Box* WX_17772, Value name_18512, double blur3_18459, Box* sunX_17756, Box* w_17719) { Globals& G = *now_; if (missing(all6_18528)) all6_18528 = Value(true); 
(void)({ const Value t34291 = c2_17714->v; invoke(t34291, NM(141), SITE(22087), nullptr, uint32_t(0)); });
{ double i_18529 = 0.0;
for (; ({ double t34293 = i_18529; less(Value(t34293), lengthOf(l_18511, SITE(22088)), 0); }); (void)(i_18529 = (i_18529 + 5.0))) {
{
Value T5_18530 = element(l_18511, (i_18529 + 3.0)); double e_18531 = (truthy(q2_18527) ? (tk_18524 * Jmin(2.4, (0.7 + (num(T5_18530) * 0.016)))) : 0.0); Value X_18532 = element(l_18511, (i_18529 + 1.0));
if (truthy(WX_17772->v)) {
(void)(G.BEND_1581 = ({ const Value t34294 = WX_17772->v; ({ const Value t34295[] = {X_18532, element(l_18511, (i_18529 + 4.0)), name_18512}; invoke(t34294, NM(417), SITE(22089), t34295, uint32_t(3)); }); }));
}
if (((q2_18527 == 2.0) && less(T5_18530, Value(11.0), 1))) {
{
(void)({ const Value t34296 = c2_17714->v; invoke(t34296, NM(141), SITE(22090), nullptr, uint32_t(0)); });
(void)({ const Value t34297[] = {c2_17714->v, element(l_18511, i_18529), Value((num(X_18532) - ({ double t34298 = (tk_18524 * Jmin(2.4, (0.7 + (num(T5_18530) * 0.016)))); (t34298 * num(f2157(X_18532, sunX_17756, w_17719))); }))), ({ Value t34299 = element(l_18511, (i_18529 + 2.0)); add(t34299, Value(((tk_18524 * Jmin(2.4, (0.7 + (num(T5_18530) * 0.016)))) * 0.45))); }), T5_18530, Value((1.0 + (blur3_18459 / ((num(T5_18530) * 0.5) + 4.0))))}; call(G.poly_1582, undefined, t34297, uint32_t(6)); });
(void)({ const Value t34300 = c2_17714->v; invoke(t34300, NM(143), SITE(22091), nullptr, uint32_t(0)); });
}
} else {
if (truthy(({ const bool t34302 = (q2_18527 < 2.0); !t34302 ? Value(t34302) : ({ const Value t34301 = all6_18528; truthy(t34301) ? t34301 : Value(less(T5_18530, Value(11.0), 2)); }); }))) {
(void)({ const Value t34303[] = {c2_17714->v, element(l_18511, i_18529), (truthy(e_18531) ? Value((num(X_18532) - (e_18531 * num(f2157(X_18532, sunX_17756, w_17719))))) : X_18532), (truthy(e_18531) ? add(element(l_18511, (i_18529 + 2.0)), Value((e_18531 * 0.45))) : element(l_18511, (i_18529 + 2.0))), T5_18530, Value((1.0 + (blur3_18459 / ((num(T5_18530) * 0.5) + 4.0))))}; call(G.poly_1582, undefined, t34303, uint32_t(6)); });
}
}
}
} }
return undefined;
}
// see3 53404
Value f1996(Value T5_18576) { Globals& G = *now_; 
return ({ const Value t34391[] = {Value(((num(T5_18576) - 28.0) / 22.0))}; call(G.clamp_25, undefined, t34391, uint32_t(1)); });
}
// function 53435
Value w2000(const Call& c) { (void)c;     Value w2_18594 = c[0]; 
return get(w2_18594, NM(192), SITE(22152));
}
// function 53462
Value w2004(const Call& c) { (void)c;   const double k2_18563 = num(c.fn->held_()[0]);  Value w2_18616 = c[0]; 
return element(get(w2_18616, NM(190), SITE(22156)), k2_18563);
}
// box_ 53548
Value f2018(Value x_18704, Value yy_18705, Value ww_18706, Value hh_18707, Box* c2_17714, Box* X_18682, double m3_18681, Box* y_18683) { 
return ({ const Value t35175 = c2_17714->v; ({ const Value t35176[] = {({ Value t35177 = X_18682->v; add(t35177, Value((num(x_18704) * m3_18681))); }), Value(({ Value t35178 = y_18683->v; (num(t35178) - (num(add(yy_18705, hh_18707)) * m3_18681)); })), Value((num(ww_18706) * m3_18681)), Value((num(hh_18707) * m3_18681))}; invoke(t35175, NM(235), SITE(22595), t35176, uint32_t(4)); }); });
}
Value w2018(const Call& c) { (void)c; Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X_18682 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double m3_18681 = num(c.fn->held_()[2]); Box* y_18683 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2018(c[0], c[1], c[2], c[3], c2_17714, X_18682, m3_18681, y_18683)); }
// at14 54097
Value f2036(Value X2_18896, Box* PX_17750, Value z_18882, Box* PY_17751, Value world_17716, Box* land_17732, Box* carX_17745, Box* s2_17737, Box* f3_17735, Box* dz_17727, Box* yh_17747, Box* H0_17744) { 
return listed({f2154(X2_18896, z_18882, carX_17745, s2_17737, f3_17735, dz_17727), Value((less(z_18882, Value(52.0), 0) ? f2155(({ const Value t35563 = world_17716; ({ const Value t35564[] = {X2_18896}; invoke(t35563, NM(344), SITE(22806), t35564, uint32_t(1)); }); }), z_18882, yh_17747, H0_17744, f3_17735, dz_17727) : (f2155(({ const Value t35565 = land_17732->v; ({ const Value t35566[] = {X2_18896, z_18882}; invoke(t35565, NM(6), SITE(22807), t35566, uint32_t(2)); }); }), z_18882, yh_17747, H0_17744, f3_17735, dz_17727) + 1.0)))});
}
Value w2036(const Call& c) { (void)c; Box* PX_17750 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_18882 = c.fn->held_()[1]; Box* PY_17751 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_17716 = c.fn->held_()[3]; Box* land_17732 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* carX_17745 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_17737 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_17727 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_17747 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_17744 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f2036(c[0], PX_17750, z_18882, PY_17751, world_17716, land_17732, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744)); }
// herd 54299
Value f2051(Value q2_19005, Value name_19006, Value more7_19007, Box* L2_17771, Box* c2_17714, Box* WX_17772, Box* here3_17742, Box* time_17729, Box* s2_17737, Box* v_17724, Box* land_17732, Box* animal_17915, Box* lampK_17781, Box* glare_17786, Box* PX_17750, Box* PY_17751, Box* f3_17735, Box* dz_17727, Box* note2_17816, Value box10_17715, Box* right_17749, Value world_17716, Box* tone3_17811, Box* airy2_17809, Box* line8_17807, Box* carX_17745, Box* yh_17747, Box* H0_17744, Value st4_17717, Box* keep4_17822, Box* big3_17815, Box* turn4_17731, Box* sunX_17756, Box* view10_17752, Box* along3_17920, Box* inTunnel_17828, Box* vel_17723, Box* k_17734, Box* bot_17748, Box* X02_17846, Box* X12_17847, Box* pale2_17806, Box* white2_17765, Box* here__17769, Box* sky2_17753, Box* lamps3_17784, Box* thick_17788, Box* win3_17791, Box* hour_17787, Box* dew_17814, Box* doy_17760, Box* sunEl_17754, Box* bare6_17762, Box* autumn2_17761, Box* snow2_17763, Box* ra_17766, Box* rb_17767, Box* rt_17768, Box* RG_17728, Box* now3_17793, Box* own8_17722, Box* len_17733, Box* water5_17827, Box* seaNow_17836, Box* FARS2_17841, Box* motor_17842, Box* across2_17881, Box* frost_17801, Box* dry6_17802, Box* ground4_17804, Box* rock3_17805, Box* smear_17812, Box* ride4_17957, Box* veh_17959, Box* folk3_17913, Box* lives_17909, Box* herd_17917, Box* stroll2_17914, Box* looks_17912, Box* dust2_17918, Box* blinkOn_17919, Box* headlamp_17961, Box* near13_17854, Box* clearOf_17861, Box* kit__17818) { Globals& G = *now_; if (missing(more7_19007)) more7_19007 = Value(object()); 
const Value t35730 = q2_19005; needObject(t35730); Value r_19008 = get(t35730, NM(108), SITE(22924)); Value z_19009 = get(t35730, NM(88), SITE(22925)); double up__19010 = ((equal(name_19006, TX(1802)) || equal(name_19006, TX(1803))) ? 1.0 : (1.0 - num(({ const Value t35731[] = {get(L2_17771->v, NM(328), SITE(22926)), ({ const Value t35732[] = {Value(12.0)}; call(r_19008, undefined, t35732, uint32_t(1)); }), Value((-1.5)), Value((-5.5)), Value(1.3)}; call(G.lampAt_1503, undefined, t35731, uint32_t(5)); }))));
if ((up__19010 <= 0.0)) {
return undefined;
}
(void)({ const double t35733 = up__19010; set(c2_17714->v, NM(163), Value(t35733), SITE(22927)); t35733; });
Value k2_19011 = ({ const Value t35734 = element(G.HERD_1583, name_19006); truthy(t35734) ? t35734 : name_19006; }); bool few_19012 = (((equal(name_19006, TX(1802)) || equal(name_19006, TX(1804))) || equal(name_19006, TX(468))) || equal(name_19006, TX(1803))); Value n3_19013 = ({ const Value t35739 = get(more7_19007, NM(97), SITE(22928)); truthy(t35739) ? t35739 : Value((few_19012 ? double(i32((2.0 + (num(({ const Value t35735[] = {Value(1.0)}; call(r_19008, undefined, t35735, uint32_t(1)); })) * 4.0))) | i32(0.0)) : (equal(name_19006, TX(967)) ? double(i32((1.0 + (num(({ const Value t35736[] = {Value(1.0)}; call(r_19008, undefined, t35736, uint32_t(1)); })) * 3.0))) | i32(0.0)) : (equal(name_19006, TX(1805)) ? double(i32((5.0 + (num(({ const Value t35737[] = {Value(1.0)}; call(r_19008, undefined, t35737, uint32_t(1)); })) * 6.0))) | i32(0.0)) : double(i32((4.0 + (num(({ const Value t35738[] = {Value(1.0)}; call(r_19008, undefined, t35738, uint32_t(1)); })) * 7.0))) | i32(0.0)))))); }); Value hide_19014 = ({ const Value t35741 = ({ const Value t35740 = get(more7_19007, NM(1427), SITE(22929)); truthy(t35740) ? t35740 : element(G.HIDE_1584, name_19006); }); truthy(t35741) ? t35741 : get(G.HIDE_1584, NM(1428), SITE(22930)); }); Value wide4_19015 = ({ const Value t35742 = get(more7_19007, NM(271), SITE(22931)); truthy(t35742) ? t35742 : Value((few_19012 ? 14.0 : (equal(name_19006, TX(1805)) ? 5.0 : ((equal(name_19006, TX(1806)) || equal(name_19006, TX(1807))) ? 9.0 : 24.0)))); }); Value one7_19016 = element(hide_19014, double(i32(({ Value t35744 = ({ const Value t35743[] = {Value(2.0)}; call(r_19008, undefined, t35743, uint32_t(1)); }); (num(t35744) * num(lengthOf(hide_19014, SITE(22932)))); })) | i32(0.0))); Value base9_19017 = get(element(G.BEASTS_812, k2_19011), NM(407), SITE(22933)); Value HD_19018 = ({ const Value t35747 = WX_17772->v; !truthy(t35747) ? t35747 : ({ const Value t35745 = WX_17772->v; ({ const Value t35746[] = {here3_17742->v}; invoke(t35745, NM(1429), SITE(22934), t35746, uint32_t(1)); }); }); });
{ Box* j_19019 = box(Value(0.0));
for (bool t35748 = false;; t35748 = true) { if (t35748) { j_19019 = box(j_19019->v); (j_19019->v = Value((num(j_19019->v) + 1.0)));
 } if (!less(j_19019->v, n3_19013, 0)) break;
{
double T5_19021 = (26.0 + (30.0 * num(f2052(4.0, j_19019, q2_19005)))); double u_19022 = Jmod(({ double t35749 = (num(time_17729->v) / T5_19021); (t35749 + (num(f2052(5.0, j_19019, q2_19005)) * 2.0)); }), 2.0); double half5_19023 = Jmod(u_19022, 1.0); Value step4_19024 = ({ const Value t35750[] = {Value(half5_19023), Value(0.78), Value(0.97)}; call(G.ease_28, undefined, t35750, uint32_t(3)); }); double D__19025 = (1.1 * Jmax(0.5, num(base9_19017))); double to_19026 = ((u_19022 < 1.0) ? 1.0 : (-1.0)); double X13_19027 = (num(({ Value t35753 = ({ Value t35752 = get(q2_19005, NM(64), SITE(22935)); add(t35752, Value(({ double t35751 = (((num(f2052(0.0, j_19019, q2_19005)) - 0.5) * 2.0) * num(wide4_19015)); (t35751 * (truthy(HD_19018) ? (1.0 - (0.74 * num(get(HD_19018, NM(129), SITE(22936))))) : 1.0)); }))); }); add(t35753, Value(((num(((u_19022 < 1.0) ? step4_19024 : Value((1.0 - num(step4_19024))))) * D__19025) * 2.0))); })) - D__19025); bool walk4_19028 = ((half5_19023 > 0.78) && (half5_19023 < 0.97)); bool wary_19029 = (((few_19012 && (std::fabs((X13_19027 - num(s2_17737->v))) < 90.0)) && less(v_17724->v, Value(8.0), 1)) || ((({ double t35755 = (num(time_17729->v) - num(({ const Value t35754 = get(land_17732->v, NM(1317), SITE(22937)); !t35754.none() ? t35754 : Value((-99.0)); }))); (t35755 > (0.3 * num(f2052(0.0, j_19019, q2_19005)))); }) && ({ double t35757 = (num(time_17729->v) - num(({ const Value t35756 = get(land_17732->v, NM(1317), SITE(22938)); !t35756.none() ? t35756 : Value((-99.0)); }))); (t35757 < (4.0 + (4.0 * num(f2052(3.0, j_19019, q2_19005))))); })) && (std::fabs((X13_19027 - num(s2_17737->v))) < 130.0))); Value col_19030 = (less(f2052(6.0, j_19019, q2_19005), Value(0.65), 0) ? one7_19016 : element(hide_19014, double(i32(({ Value t35758 = f2052(7.0, j_19019, q2_19005); (num(t35758) * num(lengthOf(hide_19014, SITE(22939)))); })) | i32(0.0))));
(void)({ Value t35772 = (truthy(({ const Value t35761 = ({ const Value t35760 = j_19019->v; !truthy(t35760) ? t35760 : Value(equal(k2_19011, TX(440))); }); !truthy(t35761) ? t35761 : Value(less(f2052(8.0, j_19019, q2_19005), Value(0.16), 0)); })) ? TX(1808) : (truthy(({ const bool t35759 = equal(k2_19011, TX(1810)); !t35759 ? Value(t35759) : j_19019->v; })) ? TX(1809) : k2_19011)); f2047(t35772, Value(X13_19027), z_19009, made(SHAPE(394), {(truthy(({ const Value t35764 = ({ const Value t35763 = HD_19018; !truthy(t35763) ? t35763 : Value(({ Value t35762 = get(HD_19018, NM(129), SITE(22941)); less(t35762, Value((0.35 + (0.3 * num(f2052(12.0, j_19019, q2_19005))))), 1); })); }); !truthy(t35764) ? t35764 : Value(!walk4_19028); })) ? get(HD_19018, NM(1430), SITE(22940)) : Value((to_19026 * ((less(f2052(1.0, j_19019, q2_19005), Value(0.5), 0) && !walk4_19028) ? (-1.0) : 1.0)))), (walk4_19028 ? Value((({ double t35765 = ((num(step4_19024) * D__19025) * 2.0); (t35765 / (num(base9_19017) * 0.8)); }) * M_PI)) : ({ 0.0; undefined; })), Value(((walk4_19028 || wary_19029) ? 0.0 : ({ double t35769 = (truthy(HD_19018) ? (0.42 * num(get(HD_19018, NM(129), SITE(22942)))) : 0.0); Jmax(t35769, ({ double t35768 = (truthy(HD_19018) ? (1.0 - num(get(HD_19018, NM(129), SITE(22943)))) : 1.0); (t35768 * num(({ const Value t35766[] = {Value(std::sin(({ double t35767 = (num(time_17729->v) * (0.1 + (0.08 * num(f2052(9.0, j_19019, q2_19005))))); (t35767 + (num(f2052(3.0, j_19019, q2_19005)) * 6.0)); }))), Value((-0.35)), Value(0.1)}; call(G.ease_28, undefined, t35766, uint32_t(3)); }))); })); }))), element(col_19030, 0.0), element(col_19030, 1.0), ({ double t35770 = (num(time_17729->v) * num(add(Value(1.0), f2052(2.0, j_19019, q2_19005)))); add(Value(t35770), j_19019->v); }), ({ const Value t35771 = get(more7_19007, NM(762), SITE(22944)); !truthy(t35771) ? t35771 : Value(less(f2052(10.0, j_19019, q2_19005), Value(0.6), 0)); })}), note2_17816, c2_17714, PX_17750, box10_17715, right_17749, f3_17735, dz_17727, PY_17751, world_17716, land_17732, tone3_17811, L2_17771, airy2_17809, time_17729, line8_17807, WX_17772, here3_17742, carX_17745, s2_17737, yh_17747, H0_17744, st4_17717, keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, v_17724, vel_17723, k_17734, bot_17748, X02_17846, X12_17847, pale2_17806, white2_17765, here__17769, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, across2_17881, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818); });
if ((equal(name_19006, TX(1802)) && ((num(lampK_17781->v) * num(glare_17786->v)) > 0.02))) {
{
const Value t35775 = listOf(listed({f2154(Value(X13_19027), z_19009, carX_17745, s2_17737, f3_17735, dz_17727), Value(f2155(({ const Value t35773 = land_17732->v; ({ const Value t35774[] = {Value(X13_19027), z_19009}; invoke(t35773, NM(6), SITE(22945), t35774, uint32_t(2)); }); }), z_19009, yh_17747, H0_17744, f3_17735, dz_17727))})); Value x12_19032 = element(t35775, 0.0); Value y12_19033 = element(t35775, 1.0); double m3_19034 = (num(f3_17735->v) / num(add(z_19009, dz_17727->v)));
(void)({ Value t35778 = c2_17714->v; ({ const Value t35777 = ({ const Value t35776[] = {listed({Value(190.0), Value(230.0), Value(170.0)}), Value(((0.9 * num(lampK_17781->v)) * num(glare_17786->v)))}; call(G.css_1467, undefined, t35776, uint32_t(2)); }); set(t35778, NM(49), t35777, SITE(22946)); t35777; }); });
(void)({ const Value t35779 = c2_17714->v; ({ const Value t35780[] = {add(x12_19032, Value((0.8 * m3_19034))), Value((num(y12_19033) - (1.5 * m3_19034))), Value(1.3), Value(1.3)}; invoke(t35779, NM(243), SITE(22947), t35780, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
Value w2051(const Call& c) { (void)c; Box* L2_17771 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* WX_17772 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* here3_17742 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* time_17729 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* s2_17737 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* v_17724 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* land_17732 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* animal_17915 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* lampK_17781 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* glare_17786 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PX_17750 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* PY_17751 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* dz_17727 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* note2_17816 = reinterpret_cast<Box*>(c.fn->held_()[15].b); const Value box10_17715 = c.fn->held_()[16]; Box* right_17749 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value world_17716 = c.fn->held_()[18]; Box* tone3_17811 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* airy2_17809 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* line8_17807 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* carX_17745 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_17747 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* H0_17744 = reinterpret_cast<Box*>(c.fn->held_()[24].b); const Value st4_17717 = c.fn->held_()[25]; Box* keep4_17822 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* big3_17815 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* turn4_17731 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* sunX_17756 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* view10_17752 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* along3_17920 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* inTunnel_17828 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* vel_17723 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* k_17734 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* bot_17748 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* X02_17846 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* X12_17847 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* pale2_17806 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* white2_17765 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* here__17769 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* sky2_17753 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* lamps3_17784 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* thick_17788 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* win3_17791 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* hour_17787 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* dew_17814 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* doy_17760 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* sunEl_17754 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* bare6_17762 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* autumn2_17761 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* snow2_17763 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* ra_17766 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* rb_17767 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* rt_17768 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* RG_17728 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* now3_17793 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* own8_17722 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* len_17733 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* water5_17827 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* seaNow_17836 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* FARS2_17841 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* motor_17842 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* across2_17881 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* frost_17801 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* dry6_17802 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ground4_17804 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* rock3_17805 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* smear_17812 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* ride4_17957 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* veh_17959 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* folk3_17913 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* lives_17909 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* herd_17917 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_17914 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_17912 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_17918 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_17919 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_17961 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* near13_17854 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* clearOf_17861 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* kit__17818 = reinterpret_cast<Box*>(c.fn->held_()[81].b); return Value(f2051(c[0], c[1], c[2], L2_17771, c2_17714, WX_17772, here3_17742, time_17729, s2_17737, v_17724, land_17732, animal_17915, lampK_17781, glare_17786, PX_17750, PY_17751, f3_17735, dz_17727, note2_17816, box10_17715, right_17749, world_17716, tone3_17811, airy2_17809, line8_17807, carX_17745, yh_17747, H0_17744, st4_17717, keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, vel_17723, k_17734, bot_17748, X02_17846, X12_17847, pale2_17806, white2_17765, here__17769, sky2_17753, lamps3_17784, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, across2_17881, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818)); }
// laneTxt 55017
Value f2106(Value t_19348, Value x_19349, Value y_19350, Value col_19351, Value size2_19352, Value w2_19353, Box* c2_17714) { Globals& G = *now_; 
(void)({ Value t36635 = c2_17714->v; ({ const Value t36634 = ({ const Value t36633[] = {size2_19352, w2_19353}; call(G.F_114, undefined, t36633, uint32_t(2)); }); set(t36635, NM(48), t36634, SITE(23398)); t36634; }); });
(void)({ const Value t36636 = TX(34); set(c2_17714->v, NM(52), t36636, SITE(23399)); t36636; });
(void)({ const Value t36637 = col_19351; set(c2_17714->v, NM(49), t36637, SITE(23400)); t36637; });
(void)({ const Value t36638 = c2_17714->v; ({ const Value t36639[] = {t_19348, x_19349, y_19350}; invoke(t36638, NM(53), SITE(23401), t36639, uint32_t(3)); }); });
(void)({ const Value t36640 = TX(35); set(c2_17714->v, NM(52), t36640, SITE(23402)); t36640; });
return undefined;
}
Value w2106(const Call& c) { (void)c; Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2106(c[0], c[1], c[2], c[3], c[4], c[5], c2_17714)); }
// function 52444
Value w2203(const Call& c) { (void)c;   Box* X12_17847 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_17846 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_19912 = c[0]; 
return Value((less(Value((num(get(i_19912, NM(64), SITE(24208))) - 420.0)), X12_17847->v, 0) && less(add(get(i_19912, NM(64), SITE(24209)), Value(420.0)), X02_17846->v, 1)));
}
// land_2 54452
bool f2234(double i_20046, Value P14_17849, Value V3_17850) { 
return ((({ Value t38054 = element(P14_17849, i_20046); (num(t38054) - num(element(V3_17850, i_20046))); }) > (-0.3)) || less(element(V3_17850, i_20046), Value(1.0), 2));
}
// end 55812
Value f2268(Value s2_20273, double D9_20236, Value H6_20241, double i0_20238, double R3_20237) { 
double q2_20274 = std::floor((num(s2_20273) / D9_20236)); double f3_20275 = ((num(s2_20273) / D9_20236) - q2_20274);
return ({ Value t38453 = f2267(q2_20274, H6_20241, i0_20238, R3_20237); add(t38453, Value((({ Value t38452 = f2267((q2_20274 + 1.0), H6_20241, i0_20238, R3_20237); (num(t38452) - num(f2267(q2_20274, H6_20241, i0_20238, R3_20237))); }) * f3_20275))); });
}
// function 56971
Value w2287(const Call& c) { (void)c;   const Value K_20332 = c.fn->held_()[0]; const Value R3_20338 = c.fn->held_()[1]; const double d_20349 = num(c.fn->held_()[2]);  Value z_20350 = c[0]; 
return listed({({ const Value t38671 = K_20332; ({ const Value t38672[] = {({ Value t38677 = ({ const Value t38673 = R3_20338; ({ const Value t38674[] = {z_20350}; invoke(t38673, NM(90), SITE(24789), t38674, uint32_t(1)); }); }); add(t38677, Value(((d_20349 * num(({ const Value t38675 = R3_20338; ({ const Value t38676[] = {z_20350}; invoke(t38675, NM(30), SITE(24790), t38676, uint32_t(1)); }); }))) / 2.0))); }), z_20350}; invoke(t38671, NM(268), SITE(24791), t38672, uint32_t(2)); }); }), ({ const Value t38678 = K_20332; ({ const Value t38679[] = {({ const Value t38680 = get(K_20332, NM(63), SITE(24792)); ({ const Value t38681[] = {({ Value t38686 = ({ const Value t38682 = R3_20338; ({ const Value t38683[] = {z_20350}; invoke(t38682, NM(90), SITE(24793), t38683, uint32_t(1)); }); }); add(t38686, Value(((d_20349 * num(({ const Value t38684 = R3_20338; ({ const Value t38685[] = {z_20350}; invoke(t38684, NM(30), SITE(24794), t38685, uint32_t(1)); }); }))) / 2.0))); }), z_20350}; invoke(t38680, NM(6), SITE(24795), t38681, uint32_t(2)); }); }), z_20350}; invoke(t38678, NM(269), SITE(24796), t38679, uint32_t(2)); }); })});
}
// joint2 58720
Value f2316(Value name_20500, Value front6_20501, Value tow_20502, Value can5_20503) { Globals& G = *now_; 
const Value t38908 = listOf(get(front6_20501, NM(415), SITE(24946))); Value x_20504 = element(t38908, 0.0); Value t_20505 = ({ Obj* t38909 = object(5); copyInto(t38909, tow_20502); t38909->put(NM(512), Value((num(get(tow_20502, NM(512), SITE(24947))) - num(x_20504)))); t38909->put(NM(513), Value((num(get(tow_20502, NM(513), SITE(24948))) - num(x_20504)))); t38909->put(NM(30), ({ const Value t38910 = get(tow_20502, NM(30), SITE(24949)); ({ const Value t38911[] = {Value(function(w2317, "", 1, {x_20504}, 2))}; invoke(t38910, NM(41), SITE(24950), t38911, uint32_t(1)); }); })); t38909->put(NM(514), listed({Value((num(element(get(tow_20502, NM(514), SITE(24951)), 0.0)) - num(x_20504))), element(get(tow_20502, NM(514), SITE(24952)), 1.0)})); Value{t38909}; });
for (Walk t38912(G.KEYS2_1719); t38912.next();) { Value k_20508 = t38912.now();
if (equal(Value(kindOf(element(t_20505, k_20508))), TX(88))) {
(void)({ const Value t38914 = ({ const Value t38913[] = {element(t_20505, k_20508), Value((-num(x_20504)))}; call(G.slide_1718, undefined, t38913, uint32_t(2)); }); put(t_20505, k_20508, t38914); t38914; });
}
}
(void)({ const Value t38915[] = {front6_20501}; call(G.ready5_1720, undefined, t38915, uint32_t(1)); });
(void)({ const Value t38916[] = {t_20505}; call(G.ready5_1720, undefined, t38916, uint32_t(1)); });
(void)({ const Value t38918 = G.JOINT_603; const Value t38919 = name_20500; Value t38917 = element(t38918, t38919); if (!truthy(t38917)) { t38917 = Value(function(w2318, "", 0, {front6_20501, t_20505}, 2)); put(t38918, t38919, t38917); } t38917; });
if (truthy(can5_20503)) {
(void)({ const Value t38921 = G.CAN_632; const Value t38922 = name_20500; Value t38920 = element(t38921, t38922); if (!truthy(t38920)) { t38920 = can5_20503; put(t38921, t38922, t38920); } t38920; });
}
return undefined;
}
// footAt 59121
Value f2336(Value i_20648, Value i0_20623, Value feet3_20639, Value Rw_20638, Value K_20620, Value n3_20621, Value z_20622) { Globals& G = *now_; 
double u_20649 = (num(add(i0_20623, i_20648)) / 32.0); double b_20650 = std::floor(u_20649);
return ({ const Value t39276[] = {f2335(b_20650, feet3_20639, Rw_20638, K_20620, n3_20621, z_20622), f2335((b_20650 + 1.0), feet3_20639, Rw_20638, K_20620, n3_20621, z_20622), Value((u_20649 - b_20650))}; call(G.mix_26, undefined, t39276, uint32_t(3)); });
}
// h4 60303
Value f2363(double n3_20836, Value sd_20830, double b_20831) { Globals& G = *now_; 
return ({ const Value t39578[] = {sd_20830, Value(1902.0), Value(((b_20831 * 40.0) + n3_20836))}; call(G.hash_29, undefined, t39578, uint32_t(3)); });
}
// coralhouse 74116
Value f2772(Value K_24062, Value P14_24063, Value r_24064, Value mat5_24065, Value i_24066, Value W8_24067, Value X_24068) { Globals& G = *now_; 
const Value t46385 = K_24062; needObject(t46385); Value L2_24069 = get(t46385, NM(154), SITE(29413)); Value w_24070 = add(W8_24067, Value(0.03)); double fl_24071 = (less(({ const Value t46386[] = {Value(1.0)}; call(r_24064, undefined, t46386, uint32_t(1)); }), Value(0.35), 0) ? 2.0 : 3.0); double h4_24072 = (3.6 * fl_24071); Value wall4_24074 = ({ const Value t46387[] = {({ Value t46389 = listed({listed({Value(226.0), Value(220.0), Value(202.0)}), listed({Value(206.0), Value(192.0), Value(164.0)}), listed({Value(218.0), Value(208.0), Value(190.0)}), listed({Value(200.0), Value(188.0), Value(168.0)})}); element(t46389, f2773(({ const Value t46388[] = {Value(2.0)}; call(r_24064, undefined, t46388, uint32_t(1)); }), i_24066)); })}; call(mat5_24065, undefined, t46387, uint32_t(1)); }); Value wood4_24075 = ({ const Value t46390[] = {listed({Value(92.0), Value(64.0), Value(48.0)})}; call(mat5_24065, undefined, t46390, uint32_t(1)); }); Value roof4_24076 = ({ const Value t46391[] = {({ Value t46393 = listed({listed({Value(148.0), Value(92.0), Value(72.0)}), listed({Value(140.0), Value(136.0), Value(128.0)})}); element(t46393, double(i32((num(({ const Value t46392[] = {Value(3.0)}; call(r_24064, undefined, t46392, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; call(mat5_24065, undefined, t46391, uint32_t(1)); }); Value sh3_24077 = ({ const Value t46394[] = {({ Value t46396 = listed({listed({Value(84.0), Value(118.0), Value(112.0)}), listed({Value(112.0), Value(82.0), Value(60.0)}), listed({Value(76.0), Value(100.0), Value(130.0)}), listed({Value(156.0), Value(146.0), Value(122.0)})}); element(t46396, f2773(({ const Value t46395[] = {Value(4.0)}; call(r_24064, undefined, t46395, uint32_t(1)); }), i_24066)); })}; call(mat5_24065, undefined, t46394, uint32_t(1)); }); bool big3_24078 = less(get(P14_24063, NM(200), SITE(29414)), Value(4.0), 1);
(void)({ const Value t46397 = P14_24063; ({ const Value t46398[] = {Value(0.0), Value(0.0), w_24070, Value(h4_24072), wall4_24074}; invoke(t46397, NM(212), SITE(29415), t46398, uint32_t(5)); }); });
if (big3_24078) {
{ double e_24081 = 0.0;
for (; (e_24081 < 4.0); (e_24081 = (e_24081 + 1.0))) {
(void)({ const Value t46400 = P14_24063; ({ const Value t46401[] = {({ const Value t46402[] = {Value(double(i32(({ double t46403 = (num(i_24066) * 3.0); (t46403 + e_24081); })) & i32(1023.0))), Value((num(w_24070) * num(({ const Value t46404[] = {Value((50.0 + e_24081))}; call(r_24064, undefined, t46404, uint32_t(1)); })))), Value((h4_24072 * num(({ const Value t46405[] = {Value((55.0 + e_24081))}; call(r_24064, undefined, t46405, uint32_t(1)); })))), Value(0.9), Value(0.5), Value(9.0), Value(0.4)}; call(G.blob2_2092, undefined, t46402, uint32_t(7)); }), ({ const Value t46406[] = {K_24062, Value(0.07)}; call(G.shade6_2188, undefined, t46406, uint32_t(2)); }), Value(false)}; invoke(t46400, NM(211), SITE(29416), t46401, uint32_t(3)); }); });
} }
}
(void)({ const Value t46407 = P14_24063; ({ const Value t46408[] = {listed({listed({Value((-0.4)), Value(h4_24072)}), listed({Value((num(w_24070) * 0.15)), Value((h4_24072 + 1.8))}), listed({Value((num(w_24070) * 0.85)), Value((h4_24072 + 1.8))}), listed({add(w_24070, Value(0.4)), Value(h4_24072)})}), roof4_24076}; invoke(t46407, NM(211), SITE(29417), t46408, uint32_t(2)); }); });
double x_24079 = (num(w_24070) * (0.26 + (0.4 * num(({ const Value t46409[] = {Value(5.0)}; call(r_24064, undefined, t46409, uint32_t(1)); })))));
(void)({ const Value t46410 = P14_24063; ({ const Value t46411[] = {Value((x_24079 - 0.95)), Value(0.0), Value(1.9), Value(3.0), wood4_24075}; invoke(t46410, NM(212), SITE(29418), t46411, uint32_t(5)); }); });
(void)({ const Value t46412 = P14_24063; ({ const Value t46413[] = {Value((x_24079 - 0.65)), Value(0.0), Value(0.62), Value(2.4), ({ const Value t46414[] = {listed({Value(120.0), Value(84.0), Value(60.0)})}; call(mat5_24065, undefined, t46414, uint32_t(1)); })}; invoke(t46412, NM(212), SITE(29419), t46413, uint32_t(5)); }); });
(void)({ const Value t46415 = P14_24063; ({ const Value t46416[] = {Value((x_24079 + 0.03)), Value(0.0), Value(0.62), Value(2.4), ({ const Value t46417[] = {listed({Value(120.0), Value(84.0), Value(60.0)})}; call(mat5_24065, undefined, t46417, uint32_t(1)); })}; invoke(t46415, NM(212), SITE(29420), t46416, uint32_t(5)); }); });
if (big3_24078) {
{ double e_24082 = 0.0;
for (; (e_24082 < 8.0); (e_24082 = (e_24082 + 1.0))) {
(void)({ const Value t46419 = P14_24063; ({ const Value t46420[] = {Value(((x_24079 - 0.34) + (double(i32(e_24082) & i32(1.0)) * 0.66))), Value((0.5 + (double(i32(e_24082) >> (u32(1.0) & 31)) * 0.5))), Value(0.06), ({ const Value t46421[] = {listed({Value(222.0), Value(182.0), Value(96.0)})}; call(mat5_24065, undefined, t46421, uint32_t(1)); }), Value(false)}; invoke(t46419, NM(215), SITE(29421), t46420, uint32_t(5)); }); });
} }
}
if (less(({ const Value t46422[] = {Value(6.0)}; call(r_24064, undefined, t46422, uint32_t(1)); }), Value(0.55), 0)) {
{
double a2_24083 = ((x_24079 < (num(w_24070) / 2.0)) ? (num(w_24070) * 0.6) : 0.4); double b_24084 = (num(w_24070) * 0.32);
(void)({ const Value t46423 = P14_24063; ({ const Value t46424[] = {Value(a2_24083), Value(0.2), Value(b_24084), Value(2.2), ({ const Value t46425 = K_24062; ({ const Value t46426[] = {({ const Value t46427 = K_24062; ({ const Value t46428[] = {({ const Value t46429 = L2_24069; ({ const Value t46430[] = {listed({Value(58.0), Value(50.0), Value(46.0)})}; invoke(t46429, NM(237), SITE(29422), t46430, uint32_t(1)); }); }), G.OIL_2185, Value((0.75 * num(get(L2_24069, NM(189), SITE(29423)))))}; invoke(t46427, NM(199), SITE(29424), t46428, uint32_t(3)); }); })}; invoke(t46425, NM(198), SITE(29425), t46426, uint32_t(1)); }); })}; invoke(t46423, NM(212), SITE(29426), t46424, uint32_t(5)); }); });
{ double e_24085 = 0.0;
for (; (e_24085 < 4.0); (e_24085 = (e_24085 + 1.0))) {
(void)({ const Value t46432 = P14_24063; ({ const Value t46433[] = {Value(((a2_24083 + 0.1) + ((e_24085 * b_24084) / 4.2))), Value(0.2), Value((b_24084 / 6.0)), Value((0.5 + (1.2 * num(({ const Value t46434[] = {i_24066, Value(e_24085)}; call(G.hash_29, undefined, t46434, uint32_t(2)); }))))), ({ const Value t46435[] = {({ Value t46436 = G.STRONG_1989; element(t46436, Jmod(double(i32(num(add(Value(e_24085), i_24066))) & i32(255.0)), 9.0)); })}; call(mat5_24065, undefined, t46435, uint32_t(1)); }), Value(false)}; invoke(t46432, NM(212), SITE(29427), t46433, uint32_t(6)); }); });
} }
}
}
{ double f3_24086 = 1.0;
for (; (f3_24086 < fl_24071); (f3_24086 = (f3_24086 + 1.0))) {
(void)({ const Value t46438[] = {K_24062, P14_24063, Value(0.3), Value((num(w_24070) - 0.6)), Value(((3.6 * f3_24086) + 0.7)), Value(3.0), Value(1.7), r_24064, Value((20.0 + (f3_24086 * 4.0))), sh3_24077, Value(less(({ const Value t46439[] = {Value(7.0)}; call(r_24064, undefined, t46439, uint32_t(1)); }), Value(0.4), 0))}; call(G.wins_2205, undefined, t46438, uint32_t(11)); });
} }
if (less(({ const Value t46440[] = {Value(8.0)}; call(r_24064, undefined, t46440, uint32_t(1)); }), Value(0.65), 0)) {
{
(void)({ const Value t46441 = P14_24063; ({ const Value t46442[] = {Value(0.2), Value(3.5), Value((num(w_24070) - 0.4)), Value(0.2), wood4_24075}; invoke(t46441, NM(212), SITE(29428), t46442, uint32_t(5)); }); });
(void)({ const Value t46443 = P14_24063; ({ const Value t46444[] = {({ Arr* t46445 = array(2); t46445->push(listed({listed({Value(0.2), Value(4.6)}), listed({Value((num(w_24070) - 0.2)), Value(4.6)})})); spread(t46445, ({ const Value t46446 = global(NM(136), SITE(29429)); ({ const Value t46447[] = {made(SHAPE(10), {Value(12.0)}), Value(function(w2774, "", 2, {w_24070}, 2))}; invoke(t46446, NM(80), SITE(29430), t46447, uint32_t(2)); }); })); Value{t46445}; }), wood4_24075, Value(1.0)}; invoke(t46443, NM(213), SITE(29431), t46444, uint32_t(3)); }); });
if ((fl_24071 > 2.0)) {
(void)({ const Value t46448 = P14_24063; ({ const Value t46449[] = {listed({listed({listed({Value(0.3), Value(4.6)}), listed({Value(0.3), Value(7.0)})}), listed({listed({Value((num(w_24070) - 0.3)), Value(4.6)}), listed({Value((num(w_24070) - 0.3)), Value(7.0)})}), listed({listed({Value(0.1), Value(7.0)}), listed({Value((num(w_24070) - 0.1)), Value(7.0)})})}), wood4_24075, Value(1.4)}; invoke(t46448, NM(213), SITE(29432), t46449, uint32_t(3)); }); });
}
}
}
if ((less(({ const Value t46450[] = {Value(9.0)}; call(r_24064, undefined, t46450, uint32_t(1)); }), Value(0.35), 0) && less(({ const Value t46451[] = {K_24062, i_24066}; call(G.day10_1981, undefined, t46451, uint32_t(2)); }), Value(0.5), 1))) {
(void)({ const Value t46452 = K_24062; ({ const Value t46453[] = {add(add(X_24068, Value(x_24079)), Value(1.6)), Value(60.0), ({ Obj* t46454 = object(3); copyInto(t46454, ({ const Value t46455 = K_24062; ({ const Value t46456[] = {i_24066}; invoke(t46455, NM(330), SITE(29433), t46456, uint32_t(1)); }); })); t46454->put(NM(95), TX(856)); t46454->put(NM(517), TX(918)); Value{t46454}; })}; invoke(t46452, NM(107), SITE(29434), t46453, uint32_t(3)); }); });
}
if (less(get(L2_24069, NM(189), SITE(29435)), Value(0.01), 1)) {
(void)({ const Value t46457[] = {K_24062, P14_24063, listed({listed({Value(x_24079), Value(3.1)})}), G.WARM13_2182, Value(1.0), Value(2.0)}; call(G.lampRow_2128, undefined, t46457, uint32_t(6)); });
}
return undefined;
}
Value w2772(const Call& c) { (void)c;  return Value(f2772(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 74245
Value w2789(const Call& c) { (void)c;   const Value r_24182 = c.fn->held_()[0];  Value a2_24192 = c[0]; 
return (equal(a2_24192, Value(1.0)) ? Value(0.5) : ({ const Value t46740[] = {a2_24192}; call(r_24182, undefined, t46740, uint32_t(1)); }));
}
// at14 78401
Value f2821(double e_24584, Value x_24579, Value g_24582, double R3_24581, Value y_24580) { 
return listed({add(x_24579, Value((num(element(element(g_24582, e_24584), 0.0)) * R3_24581))), Value((num(y_24580) - (num(element(element(g_24582, e_24584), 1.0)) * R3_24581)))});
}
// deco 79992
bool f2836(double X_24681, Value world_24663) { 
return equal(get(({ const Value t47655 = world_24663; ({ const Value t47656[] = {Value(X_24681), Value(12.0)}; invoke(t47655, NM(6), SITE(30189), t47656, uint32_t(2)); }); }), NM(355), SITE(30190)), TX(2039));
}
// function 80576
Value w2870(const Call& c) { (void)c;   const Value c2_24937 = c.fn->held_()[0];   
return ({ const Value t48279 = c2_24937; invoke(t48279, NM(143), SITE(30499), nullptr, uint32_t(0)); });
}
// function 80717
Value w2878(const Call& c) { (void)c;   const double a2_25080 = num(c.fn->held_()[0]); const double b_25081 = num(c.fn->held_()[1]);  const Value t48559 = listOf(c[0]); Value x_25086 = element(t48559, 0.0); Value y_25087 = element(t48559, 1.0); 
return listed({Value(Jmin(num(x_25086), (a2_25080 + b_25081))), y_25087});
}
// r 82538
Value f2900(double n3_25279, double i_25263) { Globals& G = *now_; 
return ({ const Value t49127[] = {Value(i_25263), Value(n3_25279), Value(91.0)}; call(G.hash_29, undefined, t49127, uint32_t(3)); });
}
// park2 82605
Value f2901(Value K_25294, Value b_25295) { Globals& G = *now_; 
Value sd_25296 = get(get(K_25294, NM(101), SITE(30875)), NM(86), SITE(30876)); double X02_25297 = (num(b_25295) * G.BLOCK_2434); Value mat5_25299 = ({ const Value t49128[] = {K_25294}; call(G.near6_2075, undefined, t49128, uint32_t(1)); });
(void)({ const Value t49129[] = {K_25294, TX(2076), Value(((X02_25297 + 40.0) + (60.0 * num(f2902(1.0, sd_25296, b_25295))))), Value(90.0), Value(double(i32(num(add(sd_25296, b_25295))) & i32(4095.0)))}; call(G.small6_2443, undefined, t49129, uint32_t(5)); });
if (truthy(({ const Value t49131 = ({ const Value t49130[] = {K_25294}; call(G.fair2_2444, undefined, t49130, uint32_t(1)); }); !truthy(t49131) ? t49131 : Value(less(get(get(K_25294, NM(102), SITE(30877)), NM(84), SITE(30878)), Value(17.0), 1)); }))) {
{
(void)({ const Value t49132[] = {K_25294, TX(2077), Value(((X02_25297 + 24.0) + (20.0 * num(f2902(2.0, sd_25296, b_25295))))), Value(96.0), Value(double(i32(num(add(sd_25296, Value((num(b_25295) * 3.0))))) & i32(4095.0)))}; call(G.small6_2443, undefined, t49132, uint32_t(5)); });
(void)({ const Value t49133[] = {K_25294, TX(2077), Value(((X02_25297 + 104.0) + (16.0 * num(f2902(3.0, sd_25296, b_25295))))), Value(98.0), Value(double(i32(num(add(sd_25296, Value((num(b_25295) * 5.0))))) & i32(4095.0)))}; call(G.small6_2443, undefined, t49133, uint32_t(5)); });
(void)({ const Value t49134[] = {K_25294, TX(2078), Value(((X02_25297 + 72.0) + (8.0 * num(f2902(4.0, sd_25296, b_25295))))), Value(84.0), Value(double(i32(num(add(sd_25296, Value((num(b_25295) * 7.0))))) & i32(4095.0)))}; call(G.small6_2443, undefined, t49134, uint32_t(5)); });
}
}
double z_25300 = 63.0; double m3_25301 = ({ Value t49135 = get(K_25294, NM(166), SITE(30879)); (num(t49135) / num(add(Value(z_25300), get(K_25294, NM(257), SITE(30880))))); }); Value P14_25302 = ({ const Value t49136[] = {K_25294, ({ const Value t49137 = K_25294; ({ const Value t49138[] = {Value(X02_25297), Value(z_25300)}; invoke(t49137, NM(268), SITE(30881), t49138, uint32_t(2)); }); }), add(({ const Value t49139 = K_25294; ({ const Value t49140[] = {({ const Value t49141 = get(K_25294, NM(101), SITE(30882)); ({ const Value t49142[] = {Value((X02_25297 + 72.0))}; invoke(t49141, NM(344), SITE(30883), t49142, uint32_t(1)); }); }), Value(z_25300)}; invoke(t49139, NM(269), SITE(30884), t49140, uint32_t(2)); }); }), Value(1.0)), Value(m3_25301), ({ const Value t49143 = K_25294; ({ const Value t49144[] = {get(K_25294, NM(204), SITE(30885)), Value(0.6)}; invoke(t49143, NM(198), SITE(30886), t49144, uint32_t(2)); }); })}; call(G.pen5_2078, undefined, t49136, uint32_t(5)); });
(void)({ const double t49145 = 0.9; set(get(K_25294, NM(110), SITE(30887)), NM(144), Value(t49145), SITE(30888)); t49145; });
double n3_25303 = 24.0; Value l_25304 = Value(array()); Value u_25305 = Value(array());
{ double e_25307 = 0.0;
for (; (e_25307 <= n3_25303); (e_25307 = (e_25307 + 1.0))) {
{
double x_25308 = (4.0 + (({ double t49147 = (G.BLOCK_2434 - 8.0); (t49147 * e_25307); }) / n3_25303));
(void)({ const Value t49148 = l_25304; ({ const Value t49149[] = {listed({Value(x_25308), Value((0.75 + (0.12 * std::sin((e_25307 * 1.7)))))})}; invoke(t49148, NM(5), SITE(30889), t49149, uint32_t(1)); }); });
(void)({ const Value t49150 = u_25305; ({ const Value t49151[] = {listed({Value(x_25308), Value(0.0)})}; invoke(t49150, NM(5), SITE(30890), t49151, uint32_t(1)); }); });
}
} }
(void)({ const Value t49152 = P14_25302; ({ const Value t49153[] = {({ Arr* t49154 = array(2); spread(t49154, l_25304); spread(t49154, ({ const Value t49155 = u_25305; invoke(t49155, NM(187), SITE(30891), nullptr, uint32_t(0)); })); Value{t49154}; }), ({ const Value t49156[] = {listed({Value(232.0), Value(214.0), Value(186.0)})}; call(mat5_25299, undefined, t49156, uint32_t(1)); })}; invoke(t49152, NM(211), SITE(30892), t49153, uint32_t(2)); }); });
(void)({ const Value t49157 = P14_25302; ({ const Value t49158[] = {listed({l_25304}), ({ const Value t49159[] = {listed({Value(242.0), Value(236.0), Value(222.0)})}; call(mat5_25299, undefined, t49159, uint32_t(1)); }), Value(1.4)}; invoke(t49157, NM(213), SITE(30893), t49158, uint32_t(3)); }); });
{ double e_25309 = 0.0;
for (; (e_25309 < 19.0); (e_25309 = (e_25309 + 1.0))) {
{
double x_25310 = (6.0 + (134.0 * num(({ const Value t49161[] = {sd_25296, b_25295, Value((e_25309 + 9.0))}; call(G.hash_29, undefined, t49161, uint32_t(3)); })))); Value k_25311 = ({ const Value t49162[] = {sd_25296, b_25295, Value((e_25309 + 30.0))}; call(G.hash_29, undefined, t49162, uint32_t(3)); });
(void)({ double t49164 = (less(k_25311, Value(0.16), 0) ? 2.6 : (8.0 + (6.0 * num(k_25311)))); double t49165 = double(i32(num(add(Value((e_25309 * 5.0)), b_25295))) & i32(1023.0)); Value t49166 = ({ const Value t49163[] = {G.LEAF3_2431}; call(mat5_25299, undefined, t49163, uint32_t(1)); }); f2823(K_25294, P14_25302, Value(x_25310), Value(t49164), Value(t49165), t49166, (less(k_25311, Value(0.16), 0) ? TX(2079) : (less(k_25311, Value(0.7), 0) ? TX(2032) : TX(2033)))); });
}
} }
if (truthy(({ const Value t49167[] = {K_25294}; call(G.fair2_2444, undefined, t49167, uint32_t(1)); }))) {
{ double e_25312 = 0.0;
for (; (e_25312 < 14.0); (e_25312 = (e_25312 + 1.0))) {
{
double a2_25313 = ((X02_25297 + 8.0) + (128.0 * num(({ const Value t49169[] = {sd_25296, b_25295, Value((e_25312 + 50.0))}; call(G.hash_29, undefined, t49169, uint32_t(3)); })))); double v_25314 = (Jmod(({ double t49172 = ({ Value t49171 = get(K_25294, NM(105), SITE(30894)); (num(t49171) * num(add(Value(1.0), ({ const Value t49170[] = {Value(e_25312), b_25295}; call(G.hash_29, undefined, t49170, uint32_t(2)); })))); }); (t49172 + (40.0 * e_25312)); }), 60.0) - 30.0); double go4_25315 = Jmod(e_25312, 3.0);
(void)({ const Value t49173 = K_25294; ({ const Value t49174[] = {Value((a2_25313 + (truthy(go4_25315) ? (v_25314 * (truthy(double(i32(e_25312) & i32(1.0))) ? 1.0 : (-1.0))) : 0.0))), Value(60.5), ({ Obj* t49175 = object(6); copyInto(t49175, ({ const Value t49176 = K_25294; ({ const Value t49177[] = {Value(double(i32(({ double t49178 = (num(b_25295) * 9.0); (t49178 + e_25312); })) & i32(4095.0)))}; invoke(t49176, NM(330), SITE(30895), t49177, uint32_t(1)); }); })); t49175->put(NM(96), Value((truthy(double(i32(e_25312) & i32(1.0))) ? 1.0 : (-1.0)))); t49175->put(NM(93), (truthy(go4_25315) ? Value(({ Value t49179 = get(K_25294, NM(105), SITE(30896)); (num(t49179) * (4.0 + Jmod(e_25312, 3.0))); })) : ({ 0.0; undefined; }))); t49175->put(NM(95), (truthy(go4_25315) ? ({ 0.0; undefined; }) : TX(856))); t49175->put(NM(517), (truthy(go4_25315) ? ({ 0.0; undefined; }) : TX(1034))); t49175->put(NM(125), Value(((Jmod(e_25312, 4.0) == 0.0) ? 2.0 : 0.0))); Value{t49175}; })}; invoke(t49173, NM(107), SITE(30897), t49174, uint32_t(3)); }); });
}
} }
}
(void)({ const Value t49180 = P14_25302; ({ const Value t49181[] = {listed({listed({listed({Value(60.0), Value(0.0)}), listed({Value(60.0), Value(2.5)}), listed({Value(63.0), Value(2.5)}), listed({Value(63.0), Value(0.0)})}), listed({listed({Value(65.0), Value(0.0)}), listed({Value(65.0), Value(1.7)}), listed({Value(68.0), Value(1.7)}), listed({Value(68.0), Value(0.0)})})}), ({ const Value t49182[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_25299, undefined, t49182, uint32_t(1)); }), Value(1.6)}; invoke(t49180, NM(213), SITE(30898), t49181, uint32_t(3)); }); });
(void)({ const Value t49183 = P14_25302; ({ const Value t49184[] = {listed({listed({listed({Value(92.0), Value(0.0)}), listed({Value(92.0), Value(2.3)}), listed({Value(92.5), Value(2.3)})})}), ({ const Value t49185[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(mat5_25299, undefined, t49185, uint32_t(1)); }), Value(1.4)}; invoke(t49183, NM(213), SITE(30899), t49184, uint32_t(3)); }); });
(void)({ const Value t49186 = P14_25302; ({ const Value t49187[] = {Value(96.0), Value(0.9), Value(2.2), Value(1.5), ({ const Value t49188[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_25299, undefined, t49188, uint32_t(1)); })}; invoke(t49186, NM(212), SITE(30900), t49187, uint32_t(5)); }); });
(void)({ const Value t49189 = P14_25302; ({ const Value t49190[] = {listed({listed({listed({Value(97.1), Value(0.0)}), listed({Value(97.1), Value(0.9)})})}), get(P14_25302, NM(205), SITE(30901)), Value(1.2)}; invoke(t49189, NM(213), SITE(30902), t49190, uint32_t(3)); }); });
(void)({ const Value t49191 = P14_25302; ({ const Value t49192[] = {TX(2080), Value(97.1), Value(1.35), Value(0.7)}; invoke(t49191, NM(60), SITE(30903), t49192, uint32_t(4)); }); });
return undefined;
}
// function 83877
Value w2921(const Call& c) { (void)c;   const Value W8_25411 = c.fn->held_()[0]; const Value now3_25412 = c.fn->held_()[1];  Value a2_25457 = c[0]; Value b_25458 = c[1]; 
return Value(({ const double t49715 = ({ double t49713 = f2920(element(b_25458, 2.0), W8_25411, now3_25412); (t49713 - f2920(element(a2_25457, 2.0), W8_25411, now3_25412)); }); truthy(t49715) ? t49715 : ({ Value t49714 = element(a2_25457, 0.0); (num(t49714) - num(element(b_25458, 0.0))); }); }));
}
// function 88083
Value w3189(const Call& c) { (void)c;   const Value K_27310 = c.fn->held_()[0]; const Value q2_27314 = c.fn->held_()[1]; const Value S37_27315 = c.fn->held_()[2]; Box* k_27316 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
return f3198(K_27310, q2_27314, S37_27315, num(k_27316->v));
}
// dishOn 89575
Value f3260(Value K_27827, Value P14_27828, double x_27829, Value y_27830, Value R3_27831, Value a2_27832, Value fill_27833, Value foot7_27834) { 
double u_27835 = std::cos(num(a2_27832)); double v_27836 = std::sin(num(a2_27832));
if (truthy(foot7_27834)) {
(void)({ const Value t54992 = P14_27828; ({ const Value t54993[] = {listed({listed({Value((x_27829 - (num(R3_27831) * 0.32))), Value(0.0)}), listed({Value((x_27829 - (num(R3_27831) * 0.1))), y_27830}), listed({Value((x_27829 + (num(R3_27831) * 0.1))), y_27830}), listed({Value((x_27829 + (num(R3_27831) * 0.32))), Value(0.0)})}), foot7_27834}; invoke(t54992, NM(211), SITE(34595), t54993, uint32_t(2)); }); });
}
Value l_27838 = Value(array());
{ double i_27841 = 0.0;
for (; (i_27841 <= 14.0); (i_27841 = (i_27841 + 1.0))) {
{
double e_27842 = ((i_27841 / 7.0) - 1.0);
(void)({ const Value t54995 = l_27838; ({ const Value t54996[] = {({ double t54997 = (((num(R3_27831) * 0.34) * e_27842) * e_27842); f3261(t54997, Value((e_27842 * num(R3_27831))), x_27829, u_27835, v_27836, y_27830); })}; invoke(t54995, NM(5), SITE(34596), t54996, uint32_t(1)); }); });
}
} }
(void)({ const Value t54998 = P14_27828; ({ const Value t54999[] = {l_27838, fill_27833}; invoke(t54998, NM(211), SITE(34597), t54999, uint32_t(2)); }); });
(void)({ const Value t55000 = P14_27828; ({ const Value t55001[] = {listed({listed({({ double t55002 = (num(R3_27831) * 0.34); f3261(t55002, Value((-num(R3_27831))), x_27829, u_27835, v_27836, y_27830); }), f3261((num(R3_27831) * 0.8), Value(0.0), x_27829, u_27835, v_27836, y_27830), f3261((num(R3_27831) * 0.34), R3_27831, x_27829, u_27835, v_27836, y_27830)}), listed({f3261(0.0, Value(0.0), x_27829, u_27835, v_27836, y_27830), f3261((num(R3_27831) * 0.8), Value(0.0), x_27829, u_27835, v_27836, y_27830)})}), null, Value(0.8)}; invoke(t55000, NM(213), SITE(34598), t55001, uint32_t(3)); }); });
(void)({ const Value t55003 = P14_27828; ({ Arr* t55004 = array(4); spread(t55004, f3261((num(R3_27831) * 0.8), Value(0.0), x_27829, u_27835, v_27836, y_27830)); t55004->push(Value((num(R3_27831) * 0.06))); t55004->push(fill_27833); t55004->push(Value(false)); const Value t55004r = invoke(t55003, NM(215), SITE(34599), t55004->a, uint32_t(t55004->n)); keep(t55004); t55004r; }); });
return undefined;
}
// paint4 90968
Value f3288(Value c2_27968, double al_27987, Value x_27979, double u_27980, Value base9_27983, Value css11_27970, Value rock3_27989, Value mixc14_27971, Value L2_27969, Value d_27982, Value snow2_27990, Value far6_27975, double sun_27985) { Globals& G = *now_; 
(void)({ const Value t55317 = c2_27968; invoke(t55317, NM(54), SITE(34810), nullptr, uint32_t(0)); });
(void)({ const Value t55318 = c2_27968; const Value t55320 = get(t55318, NM(163), SITE(34811)); const double t55321 = (num(t55320) * al_27987); set(t55318, NM(163), Value(t55321), SITE(34812)); t55321; });
double R3_28003 = 24.0; double n3_28004 = 90.0;
(void)({ const Value t55322 = c2_27968; invoke(t55322, NM(141), SITE(34813), nullptr, uint32_t(0)); });
{ double i_28010 = 0.0;
for (; (i_28010 <= n3_28004); (i_28010 = (i_28010 + 1.0))) {
(void)({ const Value t55324 = c2_27968; const Value t55325 = element(t55324, (truthy(i_28010) ? TX(89) : TX(90))); ({ const Value t55326[] = {add(x_27979, Value((f3289(i_28010, n3_28004, R3_28003) * u_27980))), Value(f3286((f3287(Value(f3289(i_28010, n3_28004, R3_28003)), far6_27975) - 380.0), base9_27983, u_27980))}; call(t55325, t55324, t55326, uint32_t(2)); }); });
} }
(void)({ const Value t55327 = c2_27968; ({ const Value t55328[] = {add(x_27979, Value((R3_28003 * u_27980))), add(base9_27983, Value(40.0))}; invoke(t55327, NM(147), SITE(34814), t55328, uint32_t(2)); }); });
(void)({ const Value t55329 = c2_27968; ({ const Value t55330[] = {Value((num(x_27979) - (R3_28003 * u_27980))), add(base9_27983, Value(40.0))}; invoke(t55329, NM(147), SITE(34815), t55330, uint32_t(2)); }); });
(void)({ const Value t55331 = c2_27968; invoke(t55331, NM(146), SITE(34816), nullptr, uint32_t(0)); });
Value g_28006 = ({ const Value t55332 = c2_27968; ({ const Value t55333[] = {Value(0.0), Value(f3286(3400.0, base9_27983, u_27980)), Value(0.0), add(base9_27983, Value(6.0))}; invoke(t55332, NM(233), SITE(34817), t55333, uint32_t(4)); }); });
(void)({ const Value t55334 = g_28006; ({ const Value t55335[] = {Value(0.0), ({ const Value t55336[] = {rock3_27989}; call(css11_27970, undefined, t55336, uint32_t(1)); })}; invoke(t55334, NM(234), SITE(34818), t55335, uint32_t(2)); }); });
(void)({ const Value t55337 = g_28006; ({ const Value t55338[] = {Value(0.6), ({ const Value t55339[] = {({ const Value t55340[] = {rock3_27989, get(L2_27969, NM(246), SITE(34819)), Value(0.12)}; call(mixc14_27971, undefined, t55340, uint32_t(3)); })}; call(css11_27970, undefined, t55339, uint32_t(1)); })}; invoke(t55337, NM(234), SITE(34820), t55338, uint32_t(2)); }); });
(void)({ const Value t55341 = g_28006; ({ const Value t55342[] = {Value(1.0), ({ const Value t55343[] = {({ const Value t55344[] = {rock3_27989, get(L2_27969, NM(246), SITE(34821)), Value(0.55)}; call(mixc14_27971, undefined, t55344, uint32_t(3)); })}; call(css11_27970, undefined, t55343, uint32_t(1)); })}; invoke(t55341, NM(234), SITE(34822), t55342, uint32_t(2)); }); });
(void)({ const Value t55345 = g_28006; set(c2_27968, NM(49), t55345, SITE(34823)); t55345; });
(void)({ const Value t55346 = c2_27968; invoke(t55346, NM(143), SITE(34824), nullptr, uint32_t(0)); });
Value line8_28007 = ({ const Value t55347[] = {d_27982}; call(G.snowOn2_2845, undefined, t55347, uint32_t(1)); });
if (less(line8_28007, Value(3780.0), 0)) {
{
(void)({ const Value t55348 = c2_27968; invoke(t55348, NM(141), SITE(34825), nullptr, uint32_t(0)); });
Value l_28011 = Value(array());
{ double i_28012 = 0.0;
for (; (i_28012 <= n3_28004); (i_28012 = (i_28012 + 1.0))) {
{
double r_28013 = f3289(i_28012, n3_28004, R3_28003);
if (({ double t55350 = f3287(Value(r_28013), far6_27975); (t55350 > (num(line8_28007) - 260.0)); })) {
(void)({ const Value t55351 = l_28011; ({ const Value t55352[] = {Value(r_28013)}; invoke(t55351, NM(5), SITE(34826), t55352, uint32_t(1)); }); });
}
}
} }
if (less(lengthOf(l_28011, SITE(34827)), Value(2.0), 1)) {
{
(void)({ const Value t55353 = l_28011; ({ const Value t55354[] = {Value(function(w3290, "", 2, {c2_27968, x_27979, Value(u_27980), far6_27975, base9_27983}, 2))}; invoke(t55353, NM(12), SITE(34828), t55354, uint32_t(1)); }); });
Value a2_28014 = element(l_28011, 0.0); Value b_28015 = ({ const Value t55355 = l_28011; ({ const Value t55356[] = {Value((-1.0))}; invoke(t55355, NM(6), SITE(34829), t55356, uint32_t(1)); }); }); double k_28016 = 46.0;
{ double i_28019 = k_28016;
for (; (i_28019 >= 0.0); (i_28019 = (i_28019 - 1.0))) {
{
Value r_28020 = ({ const Value t55358[] = {a2_28014, b_28015, Value((i_28019 / k_28016))}; call(G.mix_26, undefined, t55358, uint32_t(3)); }); double t_28021 = (truthy(double(i32(i_28019) & i32(1.0))) ? 1.0 : 0.0); double h4_28022 = ({ double t55362 = f3287(r_28020, far6_27975); Jmin(t55362, num(({ Value t55361 = add(line8_28007, Value(((truthy(t_28021) ? (-240.0) : 210.0) * (0.5 + (0.9 * num(({ const Value t55359[] = {Value(9.0), Value(i_28019)}; call(G.hash_29, undefined, t55359, uint32_t(2)); }))))))); add(t55361, Value((160.0 * num(({ const Value t55360[] = {Value(3.0), Value(8.0), Value((num(r_28020) * 2.0))}; call(G.noise_30, undefined, t55360, uint32_t(3)); }))))); }))); });
(void)({ const Value t55363 = c2_27968; ({ const Value t55364[] = {add(x_27979, Value(({ double t55366 = (num(r_28020) * u_27980); (t55366 * num(({ const Value t55365[] = {Value(0.9), Value(1.0), Value(t_28021)}; call(G.mix_26, undefined, t55365, uint32_t(3)); }))); }))), Value(f3286((h4_28022 - 380.0), base9_27983, u_27980))}; invoke(t55363, NM(147), SITE(34830), t55364, uint32_t(2)); }); });
}
} }
(void)({ const Value t55367 = c2_27968; invoke(t55367, NM(146), SITE(34831), nullptr, uint32_t(0)); });
(void)({ const Value t55369 = ({ const Value t55368[] = {snow2_27990}; call(css11_27970, undefined, t55368, uint32_t(1)); }); set(c2_27968, NM(49), t55369, SITE(34832)); t55369; });
(void)({ const Value t55370 = c2_27968; invoke(t55370, NM(143), SITE(34833), nullptr, uint32_t(0)); });
}
}
}
}
if (!truthy(far6_27975)) {
{
(void)({ const Value t55371 = c2_27968; invoke(t55371, NM(141), SITE(34834), nullptr, uint32_t(0)); });
{ double i_28023 = 0.0;
for (; (i_28023 <= 30.0); (i_28023 = (i_28023 + 1.0))) {
{
double r_28024 = ((i_28023 / 30.0) * 9.0);
(void)({ const Value t55373 = c2_27968; const Value t55374 = element(t55373, (truthy(i_28023) ? TX(89) : TX(90))); ({ const Value t55375[] = {Value((num(x_27979) - ((sun_27985 * r_28024) * u_27980))), Value(f3286((f3287(Value(((-sun_27985) * r_28024)), far6_27975) - 380.0), base9_27983, u_27980))}; call(t55374, t55373, t55375, uint32_t(2)); }); });
}
} }
(void)({ const Value t55376 = c2_27968; ({ const Value t55377[] = {Value((num(x_27979) - ((sun_27985 * 3.2) * u_27980))), base9_27983}; invoke(t55376, NM(147), SITE(34835), t55377, uint32_t(2)); }); });
(void)({ const Value t55378 = c2_27968; ({ const Value t55379[] = {add(x_27979, Value(((sun_27985 * 0.5) * u_27980))), base9_27983}; invoke(t55378, NM(147), SITE(34836), t55379, uint32_t(2)); }); });
(void)({ const Value t55380 = c2_27968; ({ const Value t55381[] = {Value((num(x_27979) - ((sun_27985 * 0.5) * u_27980))), Value(f3286(1700.0, base9_27983, u_27980))}; invoke(t55380, NM(147), SITE(34837), t55381, uint32_t(2)); }); });
(void)({ const Value t55382 = c2_27968; ({ const Value t55383[] = {add(x_27979, Value(((sun_27985 * 0.12) * u_27980))), Value(f3286(2700.0, base9_27983, u_27980))}; invoke(t55382, NM(147), SITE(34838), t55383, uint32_t(2)); }); });
(void)({ const Value t55384 = c2_27968; invoke(t55384, NM(146), SITE(34839), nullptr, uint32_t(0)); });
(void)({ const Value t55388 = ({ const Value t55385[] = {({ const Value t55386[] = {rock3_27989, ({ const Value t55387[] = {get(L2_27969, NM(38), SITE(34840)), get(L2_27969, NM(63), SITE(34841)), Value(0.4)}; call(mixc14_27971, undefined, t55387, uint32_t(3)); }), Value(0.5)}; call(mixc14_27971, undefined, t55386, uint32_t(3)); }), Value(((0.3 * num(get(L2_27969, NM(230), SITE(34842)))) + 0.1))}; call(css11_27970, undefined, t55385, uint32_t(2)); }); set(c2_27968, NM(49), t55388, SITE(34843)); t55388; });
(void)({ const Value t55389 = c2_27968; invoke(t55389, NM(143), SITE(34844), nullptr, uint32_t(0)); });
(void)({ const Value t55390 = c2_27968; invoke(t55390, NM(141), SITE(34845), nullptr, uint32_t(0)); });
{ double i_28025 = 0.0;
for (; (i_28025 < 13.0); (i_28025 = (i_28025 + 1.0))) {
{
double q2_28026 = (((i_28025 / 12.0) * 2.0) - 1.0); double r0_28027 = (q2_28026 * 0.9); double r12_28028 = (q2_28026 * (2.4 + (1.4 * num(({ const Value t55392[] = {Value(4.0), Value(i_28025)}; call(G.hash_29, undefined, t55392, uint32_t(2)); }))))); double h0_28029 = ({ double t55394 = ((f3287(Value(r0_28027), far6_27975) - 380.0) - 250.0); (t55394 - (300.0 * num(({ const Value t55393[] = {Value(5.0), Value(i_28025)}; call(G.hash_29, undefined, t55393, uint32_t(2)); })))); });
(void)({ const Value t55395 = c2_27968; ({ const Value t55396[] = {add(x_27979, Value((r0_28027 * u_27980))), Value(f3286(Jmin(h0_28029, (f3287(Value(r0_28027), far6_27975) - 420.0)), base9_27983, u_27980))}; invoke(t55395, NM(148), SITE(34846), t55396, uint32_t(2)); }); });
(void)({ const Value t55397 = c2_27968; ({ const Value t55398[] = {add(x_27979, Value((r12_28028 * u_27980))), Value(f3286(({ double t55400 = (f3287(Value(r12_28028), far6_27975) - 520.0); Jmin(t55400, ((h0_28029 - 700.0) - (500.0 * num(({ const Value t55399[] = {Value(6.0), Value(i_28025)}; call(G.hash_29, undefined, t55399, uint32_t(2)); }))))); }), base9_27983, u_27980))}; invoke(t55397, NM(147), SITE(34847), t55398, uint32_t(2)); }); });
}
} }
(void)({ const Value t55403 = ({ const Value t55401[] = {({ const Value t55402[] = {rock3_27989, get(L2_27969, NM(38), SITE(34848)), Value(0.5)}; call(mixc14_27971, undefined, t55402, uint32_t(3)); }), Value(0.22)}; call(css11_27970, undefined, t55401, uint32_t(2)); }); set(c2_27968, NM(140), t55403, SITE(34849)); t55403; });
(void)({ const double t55404 = 0.9; set(c2_27968, NM(144), Value(t55404), SITE(34850)); t55404; });
(void)({ const Value t55405 = c2_27968; invoke(t55405, NM(145), SITE(34851), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t55406 = c2_27968; invoke(t55406, NM(61), SITE(34852), nullptr, uint32_t(0)); });
return undefined;
}
// function 91840
Value w3361(const Call& c) { (void)c;     Value v_28660 = c[0]; 
return Value((num(v_28660) * 0.55));
}
// gate2 92655
Value f3453(Value K_29223, Value P14_29224, double x_29225, double w_29226, Value o_29227) { Globals& G = *now_; if (missing(o_29227)) o_29227 = Value(object()); 
Value f3_29228 = ({ const Value t58180[] = {K_29223}; call(G.near6_2075, undefined, t58180, uint32_t(1)); }); Value red_29229 = get(o_29227, NM(1079), SITE(36310)); double h4_29230 = (w_29226 * 0.34); Value s2_29231 = ({ const Value t58181 = get(o_29227, NM(64), SITE(36311)); truthy(t58181) ? t58181 : Value(2.0); }); Value wood4_29232 = ({ const Value t58182[] = {(truthy(red_29229) ? G.VERM_2786 : element(G.WOOD4_2895, 1.0))}; call(f3_29228, undefined, t58182, uint32_t(1)); }); Value tile_29233 = ({ const Value t58183[] = {({ const Value t58186 = get(o_29227, NM(1631), SITE(36312)); truthy(t58186) ? t58186 : ({ Value t58185 = G.TILE5_2894; element(t58185, ({ const Value t58184[] = {s2_29231, Value(3.0)}; call(G.mod2_2855, undefined, t58184, uint32_t(2)); })); }); })}; call(f3_29228, undefined, t58183, uint32_t(1)); });
(void)({ const Value t58187 = P14_29224; ({ const Value t58188[] = {Value(((x_29225 - (w_29226 / 2.0)) - 0.8)), Value(0.0), Value((w_29226 + 1.6)), Value(0.4), ({ const Value t58189[] = {listed({Value(176.0), Value(172.0), Value(160.0)})}; call(f3_29228, undefined, t58189, uint32_t(1)); })}; invoke(t58187, NM(212), SITE(36313), t58188, uint32_t(5)); }); });
for (Walk t58190(listed({Value((-1.0)), Value(1.0)})); t58190.next();) { Value d_29235 = t58190.now();
{
(void)({ const Value t58191 = P14_29224; ({ const Value t58192[] = {Value(((x_29225 + ((num(d_29235) * w_29226) * 0.34)) - (w_29226 * 0.15))), Value(0.4), Value((w_29226 * 0.3)), Value(h4_29230), ({ const Value t58193[] = {listed({Value(132.0), Value(106.0), Value(82.0)})}; call(f3_29228, undefined, t58193, uint32_t(1)); })}; invoke(t58191, NM(212), SITE(36314), t58192, uint32_t(5)); }); });
if (less(get(P14_29224, NM(200), SITE(36315)), Value(4.0), 1)) {
{
(void)({ const Value t58194 = P14_29224; ({ const Value t58195[] = {listed({listed({Value(((x_29225 + ((num(d_29235) * w_29226) * 0.34)) - 0.9)), Value(0.6)}), listed({Value(((x_29225 + ((num(d_29235) * w_29226) * 0.34)) - 1.0)), Value((h4_29230 * 0.6))}), listed({Value(((x_29225 + ((num(d_29235) * w_29226) * 0.34)) - 0.3)), Value((h4_29230 * 0.86))}), listed({Value(((x_29225 + ((num(d_29235) * w_29226) * 0.34)) + 0.5)), Value((h4_29230 * 0.8))}), listed({Value(((x_29225 + ((num(d_29235) * w_29226) * 0.34)) + 1.0)), Value((h4_29230 * 0.5))}), listed({Value(((x_29225 + ((num(d_29235) * w_29226) * 0.34)) + 0.8)), Value(0.6)})}), ({ const Value t58196[] = {listed({Value(150.0), Value(62.0), Value(48.0)})}; call(f3_29228, undefined, t58196, uint32_t(1)); }), Value(false)}; invoke(t58194, NM(211), SITE(36316), t58195, uint32_t(3)); }); });
(void)({ const Value t58197 = P14_29224; ({ const Value t58198[] = {({ const Value t58199 = global(NM(136), SITE(36317)); ({ const Value t58200[] = {made(SHAPE(10), {Value(7.0)}), Value(function(w3454, "", 2, {Value(x_29225), d_29235, Value(w_29226), Value(h4_29230)}, 2))}; invoke(t58199, NM(80), SITE(36318), t58200, uint32_t(2)); }); }), wood4_29232, Value(1.0)}; invoke(t58197, NM(213), SITE(36319), t58198, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t58201 = P14_29224; ({ const Value t58202[] = {({ const Value t58203 = listed({Value((-0.5)), Value((-0.18)), Value(0.18), Value(0.5)}); ({ const Value t58204[] = {Value(function(w3455, "", 1, {Value(x_29225), Value(w_29226), Value(h4_29230)}, 2))}; invoke(t58203, NM(41), SITE(36320), t58204, uint32_t(1)); }); }), wood4_29232, Value(Jmax(1.6, (0.55 * num(get(P14_29224, NM(200), SITE(36321))))))}; invoke(t58201, NM(213), SITE(36322), t58202, uint32_t(3)); }); });
(void)({ const Value t58205 = P14_29224; ({ const Value t58206[] = {Value(((x_29225 - (w_29226 / 2.0)) - 0.3)), Value((h4_29230 * 0.92)), Value((w_29226 + 0.6)), Value(0.5), wood4_29232}; invoke(t58205, NM(212), SITE(36323), t58206, uint32_t(5)); }); });
(void)({ const Value t58207[] = {K_29223, P14_29224, Value(x_29225), Value((w_29226 * 0.98)), Value((h4_29230 + 0.4)), Value(0.6), red_29229}; call(G.brackets_2903, undefined, t58207, uint32_t(7)); });
(void)({ const Value t58208[] = {K_29223, P14_29224, Value(x_29225), Value(w_29226), Value((h4_29230 + 0.95)), Value((w_29226 * 0.1)), tile_29233, made(SHAPE(541), {TX(151), Value((w_29226 * 0.1)), Value((w_29226 * 0.02))})}; call(G.roof2_2810, undefined, t58208, uint32_t(8)); });
double y_29234 = ((h4_29230 + 0.95) + (w_29226 * 0.09));
(void)({ const Value t58209 = P14_29224; ({ const Value t58210[] = {Value((x_29225 - (w_29226 * 0.43))), Value(y_29234), Value((w_29226 * 0.86)), Value((w_29226 * 0.13)), ({ const Value t58211[] = {G.PLASTER3_2896}; call(f3_29228, undefined, t58211, uint32_t(1)); })}; invoke(t58209, NM(212), SITE(36324), t58210, uint32_t(5)); }); });
(void)({ const Value t58212 = P14_29224; ({ const Value t58213[] = {({ const Value t58214 = global(NM(136), SITE(36325)); ({ const Value t58215[] = {made(SHAPE(10), {Value(6.0)}), Value(function(w3456, "", 2, {Value(x_29225), Value(w_29226), Value(y_29234)}, 2))}; invoke(t58214, NM(80), SITE(36326), t58215, uint32_t(2)); }); }), wood4_29232, Value(Jmax(1.2, (0.34 * num(get(P14_29224, NM(200), SITE(36327))))))}; invoke(t58212, NM(213), SITE(36328), t58213, uint32_t(3)); }); });
(void)({ const Value t58216 = P14_29224; ({ const Value t58217[] = {Value((x_29225 - (w_29226 * 0.5))), Value((y_29234 - 0.1)), Value(w_29226), Value(0.3), wood4_29232, Value(false)}; invoke(t58216, NM(212), SITE(36329), t58217, uint32_t(6)); }); });
(void)({ const Value t58218 = P14_29224; ({ const Value t58219[] = {listed({listed({listed({Value((x_29225 - (w_29226 * 0.5))), Value((y_29234 + 0.9))}), listed({Value((x_29225 + (w_29226 * 0.5))), Value((y_29234 + 0.9))})})}), wood4_29232, Value(1.0)}; invoke(t58218, NM(213), SITE(36330), t58219, uint32_t(3)); }); });
if (truthy(get(o_29227, NM(18), SITE(36331)))) {
{
(void)({ const Value t58220 = P14_29224; ({ const Value t58221[] = {Value((x_29225 - 1.3)), Value((y_29234 + 0.4)), Value(2.6), Value(1.1), ({ const Value t58222[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_29228, undefined, t58222, uint32_t(1)); })}; invoke(t58220, NM(212), SITE(36332), t58221, uint32_t(5)); }); });
(void)({ const Value t58223 = P14_29224; ({ const Value t58224[] = {get(o_29227, NM(18), SITE(36333)), Value(x_29225), Value((y_29234 + 0.66)), Value((less(lengthOf(get(o_29227, NM(18), SITE(36334)), SITE(36335)), Value(3.0), 1) ? 0.54 : 0.7)), ({ const Value t58225 = K_29223; ({ const Value t58226[] = {({ const Value t58227 = get(K_29223, NM(154), SITE(36336)); ({ const Value t58228[] = {listed({Value(228.0), Value(188.0), Value(96.0)})}; invoke(t58227, NM(237), SITE(36337), t58228, uint32_t(1)); }); })}; invoke(t58225, NM(198), SITE(36338), t58226, uint32_t(1)); }); })}; invoke(t58223, NM(60), SITE(36339), t58224, uint32_t(5)); }); });
}
}
(void)({ const Value t58229[] = {K_29223, P14_29224, Value(x_29225), Value((w_29226 * 0.86)), Value(((y_29234 + (w_29226 * 0.13)) - 0.1)), Value(0.7), red_29229}; call(G.brackets_2903, undefined, t58229, uint32_t(7)); });
(void)({ const Value t58230[] = {K_29223, P14_29224, Value(x_29225), Value((w_29226 * 0.86)), Value(((y_29234 + (w_29226 * 0.13)) + 0.5)), Value((w_29226 * 0.26)), tile_29233, made(SHAPE(542), {Value((w_29226 * 0.13)), Value((w_29226 * 0.035))})}; call(G.roof2_2810, undefined, t58230, uint32_t(8)); });
if (truthy(get(o_29227, NM(1633), SITE(36340)))) {
(void)({ const Value t58231[] = {K_29223, P14_29224, Value(x_29225), Value((h4_29230 * 0.62)), Value((w_29226 * 0.29)), Value((w_29226 * 0.34)), get(o_29227, NM(1633), SITE(36341)), listed({Value(204.0), Value(44.0), Value(36.0)}), listed({Value(24.0), Value(18.0), Value(18.0)})}; call(G.chochin_2814, undefined, t58231, uint32_t(9)); });
}
return undefined;
}
// function 97624
Value w3595(const Call& c) { (void)c;   const double M7_30338 = num(c.fn->held_()[0]); const double wide4_30330 = num(c.fn->held_()[1]); const double h4_30329 = num(c.fn->held_()[2]); const Value put5_30333 = c.fn->held_()[3]; const Value q2_30334 = c.fn->held_()[4]; const Value side7_30328 = c.fn->held_()[5]; const double d0_30335 = num(c.fn->held_()[6]); const Value y02_30336 = c.fn->held_()[7]; const double lean5_30339 = num(c.fn->held_()[8]); const Value seed2_30331 = c.fn->held_()[9];  const Value t60978 = listOf(c[0]); Value u_30347 = element(t60978, 0.0); Value k_30348 = element(t60978, 1.0); Value e_30349 = c[1]; 
return ({ const Value t60979 = global(NM(136), SITE(37617)); ({ const Value t60980[] = {made(SHAPE(10), {Value(M7_30338)}), Value(function(w3596, "", 2, {Value(M7_30338), Value(wide4_30330), k_30348, e_30349, Value(h4_30329), u_30347, put5_30333, q2_30334, side7_30328, Value(d0_30335), y02_30336, Value(lean5_30339), seed2_30331}, 2))}; invoke(t60979, NM(80), SITE(37618), t60980, uint32_t(2)); }); });
}
// back4 98430
Value f3643(double k_30692, double m4_30683, double am_30650, double side__30652, double SPRING_30651, Value B12_30633) { 
double u_30693 = (-std::cos(((M_PI * k_30692) / m4_30683)));
return listed({Value((am_30650 + (side__30652 * u_30693))), Value((SPRING_30651 + ((2.95 + (num(get(B12_30633, NM(1651), SITE(37909))) * 0.5)) * std::sqrt(Jmax(0.0, (1.0 - (u_30693 * u_30693)))))))});
}
// function 101879
Value w3773(const Call& c) { (void)c;     Value s2_31645 = c[0]; 
return get(s2_31645, NM(1271), SITE(38922));
}
// clip2 102223
Value f3797(Value p_31766, Value cut3_31758, Value c0_31759, Value c1_31760) { Globals& G = *now_; 
if (!truthy(cut3_31758)) {
return p_31766;
}
double x02_31767 = num(({ const Value t63643 = global(NM(39), SITE(39425)); ({ Arr* t63644 = array(1); spread(t63644, ({ const Value t63645 = p_31766; ({ const Value t63646[] = {Value(function(w3798, "", 1, {}, 2))}; invoke(t63645, NM(41), SITE(39426), t63646, uint32_t(1)); }); })); const Value t63644r = invoke(t63643, NM(259), SITE(39427), t63644->a, uint32_t(t63644->n)); keep(t63644); t63644r; }); })); double x12_31768 = num(({ const Value t63647 = global(NM(39), SITE(39428)); ({ Arr* t63648 = array(1); spread(t63648, ({ const Value t63649 = p_31766; ({ const Value t63650[] = {Value(function(w3799, "", 1, {}, 2))}; invoke(t63649, NM(41), SITE(39429), t63650, uint32_t(1)); }); })); const Value t63648r = invoke(t63647, NM(260), SITE(39430), t63648->a, uint32_t(t63648->n)); keep(t63648); t63648r; }); }));
if ((less(Value(x02_31767), c0_31759, 3) && less(Value(x12_31768), c1_31760, 2))) {
return p_31766;
}
if ((less(Value(x02_31767), c1_31760, 3) || less(Value(x12_31768), c0_31759, 2))) {
return null;
}
(void)(p_31766 = ({ const Value t63651[] = {({ const Value t63652[] = {p_31766}; call(G.ccw_3226, undefined, t63652, uint32_t(1)); }), listed({c0_31759, Value(0.0)}), listed({c0_31759, Value(1.0)}), Value((-1.0))}; call(G.half_3228, undefined, t63651, uint32_t(4)); }));
return ({ const Value t63654 = p_31766; !truthy(t63654) ? t63654 : ({ const Value t63653[] = {p_31766, listed({c1_31760, Value(0.0)}), listed({c1_31760, Value(1.0)}), Value(1.0)}; call(G.half_3228, undefined, t63653, uint32_t(4)); }); });
}
// function 102276
Value w3817(const Call& c) { (void)c;   const Value z_31849 = c.fn->held_()[0]; const double ha_31860 = num(c.fn->held_()[1]); const double hb_31861 = num(c.fn->held_()[2]); const Value a2_31858 = c.fn->held_()[3]; const Value b_31859 = c.fn->held_()[4];  Value v_31872 = c[0]; 
return listed({element(v_31872, 0.0), element(v_31872, 1.0), add(z_31849, f3815(element(v_31872, 0.0), ha_31860, hb_31861, a2_31858, b_31859))});
}
// box10 102469
Value f3867(Value l_32110) { 
return ({ const Value t64029 = l_32110; ({ const Value t64030[] = {Value(function(w3868, "", 2, {}, 2)), listed({Value(1000000000.0), Value(1000000000.0), Value((-1000000000.0)), Value((-1000000000.0))})}; invoke(t64029, NM(478), SITE(39696), t64030, uint32_t(2)); }); });
}
// function 102485
Value w3879(const Call& c) { (void)c;   const Value p_32134 = c.fn->held_()[0];  Value e_32136 = c[0]; 
return Value(equal(element(e_32136, 0.0), p_32134));
}
// gap 102992
Value f3937(Value x_32535, Value X_32536, Value Y_32537, double W8_32538, Value pos_32539) { Globals& G = *now_; 
double a2_32541 = f3938(Value(0.0), X_32536, W8_32538); double b_32542 = f3938(Value(G.WIDE8_3255), X_32536, W8_32538); double p_32543 = f3938(pos_32539, X_32536, W8_32538); bool in__32544 = (less(pos_32539, Value((-G.EARLY_3256)), 3) && less(pos_32539, Value(G.WIDE8_3255), 0)); Value c2_32545 = (in__32544 ? TX(2387) : (less(pos_32539, Value(G.WIDE8_3255), 3) ? get(G.C_113, NM(1079), SITE(40203)) : get(G.C_113, NM(60), SITE(40204))));
(void)({ const Value t64601 = TX(2397); set(x_32535, NM(49), t64601, SITE(40205)); t64601; });
(void)({ const Value t64602 = x_32535; invoke(t64602, NM(141), SITE(40206), nullptr, uint32_t(0)); });
(void)({ const Value t64603 = x_32535; ({ const Value t64604[] = {Value(((num(X_32536) - W8_32538) - 8.0)), Value((num(Y_32537) - 25.0)), Value((W8_32538 + 16.0)), Value(41.0), Value(6.0)}; invoke(t64603, NM(1486), SITE(40207), t64604, uint32_t(5)); }); });
(void)({ const Value t64605 = x_32535; invoke(t64605, NM(143), SITE(40208), nullptr, uint32_t(0)); });
(void)({ const Value t64606 = TX(2385); set(x_32535, NM(49), t64606, SITE(40209)); t64606; });
(void)({ const Value t64607 = x_32535; ({ const Value t64608[] = {Value((num(X_32536) - W8_32538)), Y_32537, Value(W8_32538), Value(3.0)}; invoke(t64607, NM(243), SITE(40210), t64608, uint32_t(4)); }); });
(void)({ const Value t64609 = c2_32545; set(x_32535, NM(49), t64609, SITE(40211)); t64609; });
(void)({ const Value t64610 = x_32535; ({ const Value t64611[] = {Value((num(X_32536) - W8_32538)), Y_32537, Value(Jmax(0.0, ((p_32543 - num(X_32536)) + W8_32538))), Value(3.0)}; invoke(t64610, NM(243), SITE(40212), t64611, uint32_t(4)); }); });
(void)({ const Value t64612 = (in__32544 ? TX(2387) : TX(2398)); set(x_32535, NM(49), t64612, SITE(40213)); t64612; });
(void)({ const Value t64613 = x_32535; ({ const Value t64614[] = {Value(a2_32541), Value((num(Y_32537) - 4.0)), Value((b_32542 - a2_32541)), Value(11.0)}; invoke(t64613, NM(243), SITE(40214), t64614, uint32_t(4)); }); });
(void)({ const Value t64615 = x_32535; invoke(t64615, NM(141), SITE(40215), nullptr, uint32_t(0)); });
(void)({ const Value t64616 = x_32535; ({ const Value t64617[] = {Value((p_32543 + 5.0)), add(Y_32537, Value(1.5))}; invoke(t64616, NM(148), SITE(40216), t64617, uint32_t(2)); }); });
(void)({ const Value t64618 = x_32535; ({ const Value t64619[] = {Value((p_32543 - 6.0)), Value((num(Y_32537) - 5.0))}; invoke(t64618, NM(147), SITE(40217), t64619, uint32_t(2)); }); });
(void)({ const Value t64620 = x_32535; ({ const Value t64621[] = {Value((p_32543 - 6.0)), add(Y_32537, Value(8.0))}; invoke(t64620, NM(147), SITE(40218), t64621, uint32_t(2)); }); });
(void)({ const Value t64622 = x_32535; invoke(t64622, NM(146), SITE(40219), nullptr, uint32_t(0)); });
(void)({ const Value t64623 = TX(1347); set(x_32535, NM(49), t64623, SITE(40220)); t64623; });
(void)({ const Value t64624 = x_32535; invoke(t64624, NM(143), SITE(40221), nullptr, uint32_t(0)); });
(void)({ const Value t64625 = TX(2399); set(x_32535, NM(140), t64625, SITE(40222)); t64625; });
(void)({ const double t64626 = 1.0; set(x_32535, NM(144), Value(t64626), SITE(40223)); t64626; });
(void)({ const Value t64627 = x_32535; invoke(t64627, NM(145), SITE(40224), nullptr, uint32_t(0)); });
(void)({ const Value t64629 = ({ const Value t64628[] = {Value(14.0), Value(600.0)}; call(G.F_114, undefined, t64628, uint32_t(2)); }); set(x_32535, NM(48), t64629, SITE(40225)); t64629; });
(void)({ const Value t64630 = c2_32545; set(x_32535, NM(49), t64630, SITE(40226)); t64630; });
(void)({ const Value t64631 = x_32535; ({ const Value t64632[] = {(in__32544 ? TX(2400) : (less(pos_32539, Value(0.0), 1) ? glue({({ const Value t64633 = G.U_107; ({ const Value t64634[] = {TX(2401), pos_32539, Value(1.0)}; invoke(t64633, NM(64), SITE(40227), t64634, uint32_t(3)); }); }), TX(2402)}) : glue({({ const Value t64635 = G.U_107; ({ const Value t64636[] = {TX(2401), Value((-num(pos_32539))), Value(1.0)}; invoke(t64635, NM(64), SITE(40228), t64636, uint32_t(3)); }); }), TX(2403)}))), Value((num(X_32536) - W8_32538)), Value((num(Y_32537) - 9.0))}; invoke(t64631, NM(53), SITE(40229), t64632, uint32_t(3)); }); });
return undefined;
}
// function 106412
Value w4108(const Call& c) { Globals& G = *now_; (void)c;   const Value l_33570 = c.fn->held_()[0]; const Value have2_33572 = c.fn->held_()[1]; const double r_33571 = num(c.fn->held_()[2]);  Value e_33576 = c[0]; 
Box* h4_33577 = box(Value(0.0));
return ({ const Value t66303[] = {({ const Value t66304 = l_33570; ({ const Value t66305[] = {Value(function(w4109, "", 2, {Value(reinterpret_cast<uint64_t>(h4_33577), 0), have2_33572, l_33570, e_33576}, 2))}; invoke(t66304, NM(41), SITE(41205), t66305, uint32_t(1)); }); }), Value(r_33571)}; call(G.blur2_3401, undefined, t66303, uint32_t(2)); });
}
// function 106506
Value w4121(const Call& c) { (void)c;   const Value y_33676 = c.fn->held_()[0]; const Value trim__33524 = c.fn->held_()[1]; const Value two6_33510 = c.fn->held_()[2]; const Value body__33523 = c.fn->held_()[3];  Value v_33680 = c[0]; Value e_33681 = c[1]; 
return Value((num(element(f4101(add(y_33676, Value(2.0)), trim__33524, two6_33510, body__33523), e_33681)) - num(v_33680)));
}
// f3 106946
Value w4208(const Call& c) { (void)c;   const double kS_33831 = num(c.fn->held_()[0]); const double S37_33823 = num(c.fn->held_()[1]); const double sideY_33832 = num(c.fn->held_()[2]); const double TT_33825 = num(c.fn->held_()[3]);  Value p_34147 = c[0]; 
return ({ Value t67403 = element(p_34147, 2.0); f4185(t67403, element(p_34147, 1.0), kS_33831, S37_33823, sideY_33832, TT_33825); });
}
// taxi 109512
Value f4332(Value P14_34738) { Globals& G = *now_; 
Value d_34739 = ({ const Value t68121[] = {Value(177.0), Value(26.0), Value(194.0), Value(18.0), Value(6.0), Value(0.0), Value(1.0)}; call(G.pan2_3415, undefined, t68121, uint32_t(7)); });
(void)({ const Value t68122 = P14_34738; ({ const Value t68123[] = {({ const Value t68124[] = {Value((-24.0)), Value(172.0), Value(24.0), Value(178.0), Value(1.5)}; call(G.bx_3413, undefined, t68124, uint32_t(5)); }), TX(2434)}; invoke(t68122, NM(166), SITE(42129), t68123, uint32_t(2)); }); });
(void)({ const Value t68125 = P14_34738; ({ const Value t68126[] = {d_34739, listed({Value(226.0), Value(224.0), Value(208.0)})}; invoke(t68125, NM(166), SITE(42130), t68126, uint32_t(2)); }); });
(void)({ const Value t68127 = P14_34738; ({ const Value t68128[] = {d_34739, Value(177.0), Value(195.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t68127, NM(201), SITE(42131), t68128, uint32_t(4)); }); });
(void)({ const Value t68129 = P14_34738; ({ const Value t68130[] = {({ const Value t68131[] = {Value((-19.0)), Value(182.0), Value(19.0), Value(185.0), Value(1.0)}; call(G.bx_3413, undefined, t68131, uint32_t(5)); }), listed({Value(44.0), Value(74.0), Value(130.0)})}; invoke(t68129, NM(166), SITE(42132), t68130, uint32_t(2)); }); });
(void)({ const Value t68132 = P14_34738; ({ const Value t68133[] = {d_34739, Value(0.5), TX(1414), Value(0.6)}; invoke(t68132, NM(168), SITE(42133), t68133, uint32_t(4)); }); });
return undefined;
}
// doors2 109520
Value f4333(Value P14_34740, double x_34741, double y02_34742, double y12_34743, Value o_34744) { Globals& G = *now_; if (missing(o_34744)) o_34744 = Value(object()); 
(void)({ const Value t68134 = P14_34740; ({ const Value t68135[] = {({ const Value t68136[] = {Value((-x_34741)), Value(y02_34742), Value(x_34741), Value(y12_34743), Value(1.5)}; call(G.bx_3413, undefined, t68136, uint32_t(5)); }), Value(1.2), TX(2434), Value(0.8)}; invoke(t68134, NM(168), SITE(42134), t68135, uint32_t(4)); }); });
(void)({ const Value t68137 = P14_34740; ({ const Value t68138[] = {glue({TX(2443), Value(y02_34742), TX(2446), Value(y12_34743)}), Value(1.6), TX(1414), Value(0.85)}; invoke(t68137, NM(168), SITE(42135), t68138, uint32_t(4)); }); });
Value n3_34745 = ({ const Value t68139 = get(o_34744, NM(1765), SITE(42136)); !t68139.none() ? t68139 : Value(4.0); });
{ double i_34746 = 0.0;
for (; less(Value(i_34746), n3_34745, 0); (i_34746 = (i_34746 + 1.0))) {
{
Value y_34747 = ({ const Value t68141[] = {Value((y02_34742 + 14.0)), Value((y12_34743 - 20.0)), Value(({ double t68142 = i_34746; (t68142 / (num(n3_34745) - 1.0)); }))}; call(G.I_3411, undefined, t68141, uint32_t(3)); });
(void)({ const Value t68143 = P14_34740; ({ const Value t68144[] = {({ const Value t68145[] = {Value((x_34741 - 15.0)), y_34747, Value((x_34741 + 2.0)), add(y_34747, Value(5.4)), Value(1.0)}; call(G.bx_3413, undefined, t68145, uint32_t(5)); }), TX(2447)}; invoke(t68143, NM(76), SITE(42137), t68144, uint32_t(2)); }); });
(void)({ const Value t68146 = P14_34740; ({ const Value t68147[] = {glue({TX(1625), Value((x_34741 - 15.0)), TX(25), ({ const Value t68148[] = {y_34747}; call(G.N4_3410, undefined, t68148, uint32_t(1)); }), TX(2426), Value((x_34741 + 1.0)), TX(25), ({ const Value t68149[] = {y_34747}; call(G.N4_3410, undefined, t68149, uint32_t(1)); })}), Value(0.7), TX(1414), Value(0.6)}; invoke(t68146, NM(1753), SITE(42138), t68147, uint32_t(4)); }); });
}
} }
for (Walk t68150(({ const Value t68151 = get(o_34744, NM(1766), SITE(42139)); truthy(t68151) ? t68151 : listed({Value(26.0), Value(66.0)}); })); t68150.next();) { Value r_34748 = t68150.now();
{
double X_34749 = ((x_34741 * num(r_34748)) / 100.0);
(void)({ const Value t68152 = P14_34740; ({ const Value t68153[] = {glue({TX(1625), ({ const Value t68154[] = {Value(X_34749)}; call(G.N4_3410, undefined, t68154, uint32_t(1)); }), TX(25), Value((y02_34742 + 2.0)), TX(2426), ({ const Value t68155[] = {Value(X_34749)}; call(G.N4_3410, undefined, t68155, uint32_t(1)); }), TX(25), Value((y12_34743 - 2.0))}), Value(2.6), TX(2447), Value(1.0)}; invoke(t68152, NM(1753), SITE(42140), t68153, uint32_t(4)); }); });
(void)({ const Value t68156 = P14_34740; ({ const Value t68157[] = {glue({TX(1625), ({ const Value t68158[] = {Value((X_34749 - 0.7))}; call(G.N4_3410, undefined, t68158, uint32_t(1)); }), TX(25), Value((y02_34742 + 2.0)), TX(2426), ({ const Value t68159[] = {Value((X_34749 - 0.7))}; call(G.N4_3410, undefined, t68159, uint32_t(1)); }), TX(25), Value((y12_34743 - 2.0))}), Value(0.7), TX(1557), Value(0.4)}; invoke(t68156, NM(1753), SITE(42141), t68157, uint32_t(4)); }); });
(void)({ const Value t68160 = P14_34740; ({ const Value t68161[] = {glue({TX(1625), ({ const Value t68162[] = {Value((X_34749 + 1.4))}; call(G.N4_3410, undefined, t68162, uint32_t(1)); }), TX(25), Value((y02_34742 + 2.0)), TX(2426), ({ const Value t68163[] = {Value((X_34749 + 1.4))}; call(G.N4_3410, undefined, t68163, uint32_t(1)); }), TX(25), Value((y12_34743 - 2.0))}), Value(0.5), TX(1414), Value(0.5)}; invoke(t68160, NM(1753), SITE(42142), t68161, uint32_t(4)); }); });
for (Walk t68164(listed({Value(0.03), Value(0.33), Value(0.66), Value(0.97)})); t68164.next();) { Value t_34751 = t68164.now();
(void)({ const Value t68165 = P14_34740; ({ const Value t68166[] = {({ const Value t68167[] = {Value((X_34749 - 3.6)), Value((num(({ const Value t68168[] = {Value(y02_34742), Value(y12_34743), t_34751}; call(G.I_3411, undefined, t68168, uint32_t(3)); })) - 2.6)), Value((X_34749 + 3.6)), add(({ const Value t68169[] = {Value(y02_34742), Value(y12_34743), t_34751}; call(G.I_3411, undefined, t68169, uint32_t(3)); }), Value(2.6)), Value(1.0)}; call(G.bx_3413, undefined, t68167, uint32_t(5)); }), TX(2447)}; invoke(t68165, NM(76), SITE(42143), t68166, uint32_t(2)); }); });
}
Value h4_34750 = add(Value(y02_34742), ({ const Value t68170 = get(o_34744, NM(623), SITE(42144)); !t68170.none() ? t68170 : Value(34.0); }));
(void)({ const Value t68171 = P14_34740; ({ const Value t68172[] = {glue({TX(1625), ({ const Value t68173[] = {Value(X_34749)}; call(G.N4_3410, undefined, t68173, uint32_t(1)); }), TX(25), h4_34750, TX(2426), ({ const Value t68174[] = {Value((X_34749 - (x_34741 * 0.24)))}; call(G.N4_3410, undefined, t68174, uint32_t(1)); }), TX(25), Value((num(h4_34750) - 2.0))}), Value(3.0), TX(2447), Value(1.0)}; invoke(t68171, NM(1753), SITE(42145), t68172, uint32_t(4)); }); });
(void)({ const Value t68175 = P14_34740; ({ const Value t68176[] = {glue({TX(1625), ({ const Value t68177[] = {Value(X_34749)}; call(G.N4_3410, undefined, t68177, uint32_t(1)); }), TX(25), Value((num(h4_34750) - 1.4)), TX(2426), ({ const Value t68178[] = {Value((X_34749 - (x_34741 * 0.24)))}; call(G.N4_3410, undefined, t68178, uint32_t(1)); }), TX(25), Value((num(h4_34750) - 3.4))}), Value(0.7), TX(1414), Value(0.5)}; invoke(t68175, NM(1753), SITE(42146), t68176, uint32_t(4)); }); });
}
}
return undefined;
}
// up6 135141
Value f4470(Value k_35646) { 
return Value(function(w4471, "", 2, {k_35646}, 2));
}
// function 143494
Value w4611(const Call& c) { (void)c;     Value x_36257 = c[0]; 
return get(x_36257, NM(1), SITE(44237));
}
// function 143794
Value w4643(const Call& c) { Globals& G = *now_; (void)c;   Box* ch2_35949 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* cap3_35960 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* cond2_35951 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* round53_35963 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value e2_36333 = c[0]; 
return ({ const Value t71513[] = {glue({TX(2801), get(({ Value t71514 = G.KITS_163; element(t71514, get(e2_36333, NM(117), SITE(44443))); }), NM(122), SITE(44444))}), listed({TX(2802), get(e2_36333, NM(1), SITE(44445))}), made(SHAPE(705), {f4592(e2_36333, round53_35963), glue({(truthy(get(e2_36333, NM(382), SITE(44447))) ? TX(2803) : ({ const Value t71515[] = {({ const Value t71516[] = {get(e2_36333, NM(1843), SITE(44446))}; call(cond2_35951->v, undefined, t71516, uint32_t(1)); })}; call(cap3_35960->v, undefined, t71515, uint32_t(1)); })), TX(2804)})})}; call(ch2_35949->v, undefined, t71513, uint32_t(3)); });
}
// makeCar 144067
Value f4662(Value s2_36387, Value i_36388, Value wear3_36389) { Globals& G = *now_; if (missing(wear3_36389)) wear3_36389 = Value(0.5); 
Value c2_36390 = element(G.CARS4_4344, i_36388); Value car3_36392 = made(SHAPE(717), {Value(({ const Value t71685 = s2_36387; const double t71687 = num(get(t71685, NM(1), SITE(44594))); const double t71688 = (t71687 + 1.0); set(t71685, NM(1), Value(t71688), SITE(44595)); t71687; })), i_36388, f4663(wear3_36389, s2_36387), f4663(wear3_36389, s2_36387), f4663(wear3_36389, s2_36387), (truthy(get(c2_36390, NM(1844), SITE(44596))) ? f4663(wear3_36389, s2_36387) : Value(100.0)), ({ const Value t71689[] = {Value((100.0 - (num(wear3_36389) * num(({ const Value t71690[] = {s2_36387, Value(20.0), Value(60.0)}; call(G.between5_4339, undefined, t71690, uint32_t(3)); }))))), Value(30.0), Value(98.0)}; call(G.clamp29_4329, undefined, t71689, uint32_t(3)); }), made(SHAPE(714), {get(c2_36390, NM(74), SITE(44597)), ({ const Value t71691[] = {Value((100.0 - (70.0 * f4648(s2_36387)))), Value(8.0), Value(95.0)}; call(G.clamp29_4329, undefined, t71691, uint32_t(3)); })}), Value(array()), Value(array()), Value(9999.0), Value(object()), Value(1.0), Value(object()), Value(0.0), null, Value(array()), Value(0.0)});
if (equal(get(c2_36390, NM(9), SITE(44598)), TX(2819))) {
(void)({ const Value t71692 = made(SHAPE(718), {Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)}); set(car3_36392, NM(1950), t71692, SITE(44599)); t71692; });
}
(void)({ const double t71699 = ({ const double t71698 = (Jround((({ double t71697 = ({ Value t71695 = ({ const Value t71694 = element(G.ODO_4408, i_36388); !t71694.none() ? t71694 : Value((9000.0 * num(({ const Value t71693[] = {Value((2026.0 - num(get(c2_36390, NM(374), SITE(44600))))), Value(2.0), Value(18.0)}; call(G.clamp29_4329, undefined, t71693, uint32_t(3)); })))); }); (num(t71695) * (0.65 + (0.7 * num(wear3_36389)))); }); (t71697 * num(({ const Value t71696[] = {s2_36387, Value(0.85), Value(1.15)}; call(G.between5_4339, undefined, t71696, uint32_t(3)); }))); }) / 100.0)) * 100.0); set(car3_36392, NM(1181), Value(t71698), SITE(44601)); t71698; }); set(car3_36392, NM(1859), Value(t71699), SITE(44602)); t71699; });
(void)({ const double t71700 = 0.0; set(car3_36392, NM(1900), Value(t71700), SITE(44603)); t71700; });
for (Walk t71701(({ const Value t71702[] = {s2_36387, ({ const Value t71703[] = {i_36388}; call(G.canHave_4365, undefined, t71703, uint32_t(1)); })}; call(G.shuffle_4341, undefined, t71702, uint32_t(2)); })); t71701.next();) { Value f3_36393 = t71701.now();
if (truthy(({ const bool t71705 = less(lengthOf(get(car3_36392, NM(1838), SITE(44604)), SITE(44605)), Value(3.0), 0); !t71705 ? Value(t71705) : ({ const Value t71704[] = {s2_36387, Value((0.1 + (0.16 * num(wear3_36389))))}; call(G.hit_4340, undefined, t71704, uint32_t(2)); }); }))) {
{
(void)({ const Value t71706 = get(car3_36392, NM(1838), SITE(44606)); ({ const Value t71707[] = {made(SHAPE(667), {f3_36393, Value(false)})}; invoke(t71706, NM(5), SITE(44607), t71707, uint32_t(1)); }); });
if (equal(f3_36393, TX(2592))) {
(void)({ const double t71708 = Jmin(num(get(car3_36392, NM(1845), SITE(44608))), 18.0); set(car3_36392, NM(1845), Value(t71708), SITE(44609)); t71708; });
}
if (equal(f3_36393, TX(1210))) {
(void)({ const double t71709 = Jmin(num(get(car3_36392, NM(1847), SITE(44610))), 24.0); set(car3_36392, NM(1847), Value(t71709), SITE(44611)); t71709; });
}
if (equal(f3_36393, TX(2820))) {
(void)({ const double t71710 = Jmin(num(get(car3_36392, NM(1817), SITE(44612))), 40.0); set(car3_36392, NM(1817), Value(t71710), SITE(44613)); t71710; });
}
}
}
}
for (Walk t71711(listed({TX(1100), TX(2571), TX(2572), TX(2570), TX(1436)})); t71711.next();) { Value k_36394 = t71711.now();
(void)({ const double t71712 = Jround(num(element(car3_36392, k_36394))); put(car3_36392, k_36394, Value(t71712)); t71712; });
}
(void)({ Value t71714 = get(car3_36392, NM(1664), SITE(44616)); ({ const double t71713 = Jround(num(get(get(car3_36392, NM(1664), SITE(44614)), NM(37), SITE(44615)))); set(t71714, NM(37), Value(t71713), SITE(44617)); t71713; }); });
(void)({ const Value t71717 = ({ const Value t71715[] = {({ const Value t71716 = get(s2_36387, NM(86), SITE(44618)); truthy(t71716) ? t71716 : Value(1.0); }), i_36388, get(car3_36392, NM(1), SITE(44619))}; call(G.coatFor_4412, undefined, t71715, uint32_t(3)); }); set(car3_36392, NM(1002), t71717, SITE(44620)); t71717; });
return car3_36392;
}
Value w4662(const Call& c) { (void)c;  return Value(f4662(c[0], c[1], c[2])); }
// entrants 144215
Value f4673(Value s2_36457, Value cls_36458) { Globals& G = *now_; 
Value n3_36459 = ({ const Value t71877 = ({ const Value t71875 = global(NM(2), SITE(44749)); ({ const Value t71876[] = {G.RIVALS_4387}; invoke(t71875, NM(421), SITE(44750), t71876, uint32_t(1)); }); }); ({ const Value t71878[] = {Value(function(w4674, "", 1, {cls_36458, s2_36457}, 2))}; invoke(t71877, NM(4), SITE(44751), t71878, uint32_t(1)); }); });
return ({ const Value t71883 = ({ Arr* t71879 = array(2); spread(t71879, n3_36459); spread(t71879, ({ const Value t71881 = ({ const Value t71880[] = {s2_36457, element(get(s2_36457, NM(1871), SITE(44752)), cls_36458)}; call(G.shuffle_4341, undefined, t71880, uint32_t(2)); }); ({ const Value t71882[] = {Value(function(w4675, "", 1, {}, 2))}; invoke(t71881, NM(41), SITE(44753), t71882, uint32_t(1)); }); })); Value{t71879}; }); ({ const Value t71884[] = {Value(0.0), Value(16.0)}; invoke(t71883, NM(197), SITE(44754), t71884, uint32_t(2)); }); });
}
// function 144343
Value w4691(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_36498 = c.fn->held_()[0]; const Value now3_36500 = c.fn->held_()[1]; const Value car3_36499 = c.fn->held_()[2];  Value id2_36507 = c[0]; 
return Value((((!truthy(({ const Value t72058 = get(s2_36498, NM(1861), SITE(44865)); ({ const Value t72059[] = {Value(function(w4692, "", 1, {id2_36507}, 2))}; invoke(t72058, NM(8), SITE(44866), t72059, uint32_t(1)); }); })) && less(get(element(get(s2_36498, NM(1877), SITE(44867)), id2_36507), NM(1946), SITE(44868)), now3_36500, 2)) && less(get(element(get(s2_36498, NM(1877), SITE(44869)), id2_36507), NM(1918), SITE(44870)), Value(50.0), 3)) && (std::fabs(({ double t72062 = ({ Value t72061 = element(get(({ Value t72060 = G.T3_4349; element(t72060, get(element(G.RIVALS_4387, id2_36507), NM(92), SITE(44871))); }), NM(1811), SITE(44872)), 0.0); (num(t72061) * num(get(element(G.RIVALS_4387, id2_36507), NM(833), SITE(44873)))); }); (t72062 - f4665(car3_36499, Value(0.0), undefined)); })) < 1.6)));
}
// clear2 144734
Value f4741(Value p_36694, Value car3_36682) { 
return ({ const Value t72691 = ({ const Value t72689 = get(car3_36682, NM(1838), SITE(45448)); ({ const Value t72690[] = {Value(function(w4742, "", 1, {p_36694}, 2))}; invoke(t72689, NM(4), SITE(45449), t72690, uint32_t(1)); }); }); set(car3_36682, NM(1838), t72691, SITE(45450)); t72691; });
}
// seasonEnd 146410
Value f4821(Value s2_37000) { Globals& G = *now_; 
Value o_37001 = made(SHAPE(775), {get(s2_37000, NM(374), SITE(46894)), Value(array()), get(s2_37000, NM(1875), SITE(46895)), Value(array())});
for (Walk t74058(({ const Value t74059 = global(NM(2), SITE(46896)); ({ const Value t74060[] = {G.CLASSES_4370}; invoke(t74059, NM(421), SITE(46897), t74060, uint32_t(1)); }); })); t74058.next();) { Value c2_37003 = t74058.now();
{
Value l_37004 = f4676(s2_37000, c2_37003); Value k_37005 = ({ const Value t74061 = l_37004; ({ const Value t74062[] = {Value(function(w4822, "", 1, {}, 2))}; invoke(t74061, NM(480), SITE(46898), t74062, uint32_t(1)); }); });
if ((less(k_37005, Value(0.0), 3) && less(get(element(l_37004, k_37005), NM(1930), SITE(46899)), Value(16.0), 1))) {
{
(void)({ const Value t74063 = get(o_37001, NM(2048), SITE(46900)); ({ const Value t74064[] = {made(SHAPE(776), {c2_37003, lengthOf(({ const Value t74068 = ({ const Value t74065 = global(NM(2), SITE(46901)); ({ const Value t74066[] = {({ const Value t74067 = get(element(get(s2_37000, NM(1930), SITE(46902)), c2_37003), NM(1961), SITE(46903)); truthy(t74067) ? t74067 : Value(object()); })}; invoke(t74065, NM(1277), SITE(46904), t74066, uint32_t(1)); }); }); ({ const Value t74069[] = {global(NM(481), SITE(46905))}; invoke(t74068, NM(4), SITE(46906), t74069, uint32_t(1)); }); }), SITE(46907)), add(k_37005, Value(1.0)), get(element(l_37004, k_37005), NM(1930), SITE(46908)), get(element(l_37004, 0.0), NM(18), SITE(46909))})}; invoke(t74063, NM(5), SITE(46910), t74064, uint32_t(1)); }); });
if (equal(k_37005, Value(0.0))) {
{
(void)({ const Value t74070 = get(o_37001, NM(1865), SITE(46911)); ({ const Value t74071[] = {c2_37003}; invoke(t74070, NM(5), SITE(46912), t74071, uint32_t(1)); }); });
(void)({ const Value t74072 = get(s2_37000, NM(1937), SITE(46913)); ({ const Value t74073[] = {made(SHAPE(777), {get(s2_37000, NM(374), SITE(46914)), c2_37003})}; invoke(t74072, NM(5), SITE(46915), t74073, uint32_t(1)); }); });
if (!equal(c2_37003, TX(3331))) {
(void)({ Value t74077 = ({ const Value t74075 = get(s2_37000, NM(1852), SITE(46919)); Value t74074 = get(t74075, NM(616), SITE(46917)); if (!truthy(t74074)) { t74074 = Value(object()); set(t74075, NM(616), t74074, SITE(46918)); } t74074; }); ({ const Value t74076 = get(s2_37000, NM(374), SITE(46916)); put(t74077, c2_37003, t74076); t74076; }); });
}
(void)({ const Value t74078[] = {s2_37000, Value(10.0)}; call(G.known2_4404, undefined, t74078, uint32_t(2)); });
}
}
if (truthy(element(G.FUND_4371, k_37005))) {
(void)({ const Value t74082 = ({ Value t74081 = ({ const Value t74079 = get(o_37001, NM(2050), SITE(46920)); truthy(t74079) ? t74079 : Value(0.0); }); add(t74081, f4661(s2_37000, Value(({ Value t74080 = get(element(G.CLASSES_4370, c2_37003), NM(1865), SITE(46921)); (num(t74080) * num(element(G.FUND_4371, k_37005))); })), TX(2816), Value(false))); }); set(o_37001, NM(2050), t74082, SITE(46922)); t74082; });
}
}
}
}
}
(void)({ const Value t74086 = ({ const Value t74085 = ({ const Value t74083 = get(o_37001, NM(1865), SITE(46923)); ({ const Value t74084[] = {TX(3331)}; invoke(t74083, NM(249), SITE(46924), t74084, uint32_t(1)); }); }); !truthy(t74085) ? t74085 : Value(!truthy(get(get(s2_37000, NM(1852), SITE(46925)), NM(1750), SITE(46926)))); }); set(o_37001, NM(2051), t74086, SITE(46927)); t74086; });
if (truthy(get(o_37001, NM(2051), SITE(46928)))) {
(void)({ Value t74088 = get(s2_37000, NM(1852), SITE(46930)); ({ const Value t74087 = get(s2_37000, NM(374), SITE(46929)); set(t74088, NM(1750), t74087, SITE(46931)); t74087; }); });
}
(void)({ const Value t74091 = (truthy(lengthOf(get(o_37001, NM(2048), SITE(46934)), SITE(46935))) ? ({ const Value t74089 = get(o_37001, NM(2048), SITE(46932)); ({ const Value t74090[] = {Value(function(w4823, "", 1, {}, 2))}; invoke(t74089, NM(41), SITE(46933), t74090, uint32_t(1)); }); }) : listed({TX(3332)})); set(o_37001, NM(213), t74091, SITE(46936)); t74091; });
Value main_37002 = ({ const Value t74092 = get(o_37001, NM(2048), SITE(46937)); ({ const Value t74093[] = {Value(function(w4824, "", 1, {}, 2))}; invoke(t74092, NM(4), SITE(46938), t74093, uint32_t(1)); }); });
for (Walk t74094((truthy(lengthOf(main_37002, SITE(46941))) ? main_37002 : ({ const Value t74095 = get(o_37001, NM(2048), SITE(46939)); ({ const Value t74096[] = {Value(0.0), Value(1.0)}; invoke(t74095, NM(197), SITE(46940), t74096, uint32_t(2)); }); }))); t74094.next();) { Value p_37009 = t74094.now();
(void)({ const Value t74097[] = {s2_37000, glue({TX(3333), (equal(get(p_37009, NM(909), SITE(46948)), Value(1.0)) ? glue({get(({ Value t74098 = G.CLASSES_4370; element(t74098, get(p_37009, NM(1960), SITE(46942))); }), NM(18), SITE(46943)), TX(3334)}) : glue({({ const Value t74099[] = {({ const Value t74100[] = {get(p_37009, NM(909), SITE(46944))}; call(G.nth_4531, undefined, t74100, uint32_t(1)); })}; call(G.cap2_4397, undefined, t74099, uint32_t(1)); }), TX(3237), get(({ Value t74101 = G.CLASSES_4370; element(t74101, get(p_37009, NM(1960), SITE(46945))); }), NM(18), SITE(46946)), TX(2606), get(p_37009, NM(436), SITE(46947)), TX(3335)}))}), (equal(get(p_37009, NM(909), SITE(46949)), Value(1.0)) ? TX(2630) : TX(26))}; call(G.note_4400, undefined, t74097, uint32_t(3)); });
}
if (!truthy(lengthOf(get(o_37001, NM(2048), SITE(46950)), SITE(46951)))) {
(void)({ const Value t74102[] = {s2_37000, TX(3336)}; call(G.note_4400, undefined, t74102, uint32_t(2)); });
}
if (truthy(get(o_37001, NM(2051), SITE(46952)))) {
(void)({ const Value t74103[] = {s2_37000, TX(3337), TX(2630)}; call(G.note_4400, undefined, t74103, uint32_t(3)); });
}
if (f4825(s2_37000, o_37001)) {
(void)({ const Value t74104 = get(o_37001, NM(213), SITE(46953)); ({ const Value t74105[] = {glue({TX(3338), ({ const Value t74106[] = {Value(33.0)}; call(G.carName_4350, undefined, t74106, uint32_t(1)); }), TX(3339)})}; invoke(t74104, NM(5), SITE(46954), t74105, uint32_t(1)); }); });
}
(void)({ const Value t74107 = o_37001; set(s2_37000, NM(459), t74107, SITE(46955)); t74107; });
return undefined;
}
// function 146578
Value w4846(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_37047 = c.fn->held_()[0];  Value c2_37064 = c[0]; 
return ({ const Value t74388[] = {s2_37047, c2_37064}; call(G.ready6_4427, undefined, t74388, uint32_t(2)); });
}
// function 146589
Value w4863(const Call& c) { (void)c;     Value x_37091 = c[0]; 
return element(x_37091, 1.0);
}
// function 147558
Value w4914(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_37276 = c.fn->held_()[0];  Value p2_37322 = c[0]; 
(void)({ const Value t74982[] = {p2_37322, listed({listed({TX(3568), Value(0.295), Value(0.052), TX(3569)}), listed({TX(3570), Value(0.242), Value(0.052), TX(3569)}), listed({Value(toStr(({ const Value t74983 = get(s2_37276, NM(1950), SITE(47608)); !t74983.none() ? t74983 : Value(3.0); }))), Value(0.045), Value(0.17), TX(3429)})}), made(SHAPE(797), {Value(0.62), Value(0.36), TX(3571), TX(3572)})}; call(G.plate2_1380, undefined, t74982, uint32_t(3)); });
(void)({ const Value t74984 = p2_37322; ({ const Value t74985[] = {listed({listed({Value(0.24), Value(0.025)}), listed({Value(0.38), Value(0.025)}), listed({Value(0.38), Value(0.2)}), listed({Value(0.24), Value(0.2)})}), Value(0.0), TX(3573)}; invoke(t74984, NM(584), SITE(47609), t74985, uint32_t(3)); }); });
return undefined;
}
// onStand 148172
Value f4977(Value p_37501, Value u_37502) { 
(void)({ const Value t75377 = p_37501; ({ const Value t75378[] = {Value(0.48), Value(0.55), Value(0.5)}; invoke(t75377, NM(289), SITE(47885), t75378, uint32_t(3)); }); });
(void)({ const Value t75379 = p_37501; ({ const Value t75380[] = {listed({listed({Value(0.02), Value(0.06)}), listed({Value(0.94), Value(0.06)})}), TX(1618), Value(0.05)}; invoke(t75379, NM(223), SITE(47886), t75380, uint32_t(3)); }); });
(void)({ const Value t75381 = p_37501; ({ const Value t75382[] = {listed({listed({Value(0.86), Value(0.06)}), listed({Value(0.86), Value(0.86)}), listed({Value(0.74), Value(0.86)})}), TX(1618), Value(0.055)}; invoke(t75381, NM(223), SITE(47887), t75382, uint32_t(3)); }); });
for (Walk t75383(listed({Value(0.02), Value(0.94)})); t75383.next();) { Value q2_37503 = t75383.now();
(void)({ const Value t75384 = p_37501; ({ const Value t75385[] = {q2_37503, Value(0.035), Value(0.035), TX(226)}; invoke(t75384, NM(94), SITE(47888), t75385, uint32_t(4)); }); });
}
(void)({ const Value t75386 = p_37501; ({ const Value t75387[] = {Value(0.42), Value(0.62), Value(function(w4978, "", 1, {u_37502}, 2))}; invoke(t75386, NM(410), SITE(47889), t75387, uint32_t(3)); }); });
return undefined;
}
// function 148820
Value w5024(const Call& c) { (void)c;   const Value w_37680 = c.fn->held_()[0]; const Value k_37677 = c.fn->held_()[1]; const Value X_37678 = c.fn->held_()[2]; const Value P14_37675 = c.fn->held_()[3];  Value p2_37704 = c[0]; 
double L2_37705 = (num(w_37680) / num(k_37677));
(void)({ const Value t75792 = p2_37704; ({ const Value t75793[] = {Value(0.0), Value(0.0), Value(L2_37705), Value(0.2), TX(3721)}; invoke(t75792, NM(108), SITE(48116), t75793, uint32_t(5)); }); });
(void)({ const Value t75794 = p2_37704; ({ const Value t75795[] = {listed({listed({Value(0.0), Value(0.02)}), listed({Value(L2_37705), Value(0.02)})}), TX(3722), Value(0.012)}; invoke(t75794, NM(168), SITE(48117), t75795, uint32_t(3)); }); });
{ double a2_37706 = (Jmod((num(({ const Value t75797[] = {get(P14_37675, NM(110), SITE(48118))}; call(X_37678, undefined, t75797, uint32_t(1)); })) / num(k_37677)), 1.5) - 1.5);
for (; (a2_37706 < L2_37705); (void)(a2_37706 = (a2_37706 + 1.5))) {
{
(void)({ const Value t75798 = p2_37704; ({ const Value t75799[] = {Value((a2_37706 + 0.02)), Value((-0.42)), Value(0.14), Value(0.5), TX(3723)}; invoke(t75798, NM(108), SITE(48119), t75799, uint32_t(5)); }); });
(void)({ const Value t75800 = p2_37704; ({ const Value t75801[] = {listed({listed({Value((a2_37706 + 0.16)), Value((-0.4))}), listed({Value((a2_37706 + 0.52)), Value(0.02)})}), TX(3723), Value(0.07)}; invoke(t75800, NM(168), SITE(48120), t75801, uint32_t(3)); }); });
(void)({ const Value t75802 = p2_37704; ({ const Value t75803[] = {listed({listed({Value((a2_37706 + 0.02)), Value((-0.4))}), listed({Value((a2_37706 - 0.34)), Value(0.02)})}), TX(3723), Value(0.07)}; invoke(t75802, NM(168), SITE(48121), t75803, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 150592
Value w5167(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_38122 = c.fn->held_()[0];  Value p2_38183 = c[0]; 
(void)({ const Value t77261 = p2_38183; ({ const Value t77262[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.24), TX(4003)}; invoke(t77261, NM(108), SITE(48873), t77262, uint32_t(5)); }); });
(void)({ const Value t77263 = p2_38183; ({ const Value t77264[] = {TX(4004), Value(0.21), Value(0.185), Value(0.036), TX(3787)}; invoke(t77263, NM(104), SITE(48874), t77264, uint32_t(5)); }); });
{ double n3_38184 = 0.0;
for (; (n3_38184 < 6.0); (n3_38184 = (n3_38184 + 1.0))) {
{
double a2_38185 = (0.05 + (n3_38184 * 0.064));
(void)({ const Value t77266 = p2_38183; ({ const Value t77267[] = {Value(a2_38185), Value(0.15), Value(0.012), Value(M_PI), G.TAU72_4719, TX(3596), Value(0.006)}; invoke(t77266, NM(158), SITE(48875), t77267, uint32_t(7)); }); });
if (({ double t77268 = n3_38184; (t77268 < Jmin(6.0, num(get(H6_38122, NM(1375), SITE(48876))))); })) {
{
(void)({ const Value t77269 = p2_38183; ({ const Value t77270[] = {Value(a2_38185), Value(0.115), Value(0.018), Value(0.0), TX(1643), Value(0.006)}; invoke(t77269, NM(94), SITE(48877), t77270, uint32_t(6)); }); });
(void)({ const Value t77271 = p2_38183; ({ const Value t77272[] = {Value((a2_38185 - 0.008)), Value(0.045), Value(0.016), Value(0.055), TX(1679)}; invoke(t77271, NM(108), SITE(48878), t77272, uint32_t(5)); }); });
(void)({ const Value t77273 = p2_38183; ({ const Value t77274[] = {Value((a2_38185 - 0.02)), Value(0.02), Value(0.032), Value(0.03), ({ Value t77275 = listed({TX(3641), TX(1717), TX(3981), TX(4005), TX(4006), TX(2406)}); element(t77275, n3_38184); }), Value(1.0), Value(0.005)}; invoke(t77273, NM(108), SITE(48879), t77274, uint32_t(7)); }); });
}
}
}
} }
return undefined;
}
// function 151243
Value w5223(const Call& c) { Globals& G = *now_; (void)c;   const Value u_38323 = c.fn->held_()[0]; const Value n3_38328 = c.fn->held_()[1]; const double x_38324 = num(c.fn->held_()[2]); const Value t_38326 = c.fn->held_()[3]; const double y_38325 = num(c.fn->held_()[4]);  const Value t77700 = listOf(c[0]); Value a2_38330 = element(t77700, 0.0); Value b_38331 = element(t77700, 1.0); Value i_38332 = c[1]; 
Value e_38333 = ({ const Value t77701[] = {Value(({ double t77702 = (num(u_38323) * 1.6); (t77702 - ((1.0 - (less(i_38332, Value(9.0), 0) ? (num(i_38332) / 8.0) : ((num(n3_38328) - num(i_38332)) / 5.0))) * 0.6)); }))}; call(G.clamp38_4769, undefined, t77701, uint32_t(1)); }); double g_38334 = ((num(i_38332) * num(G.TAU73_4771)) / num(n3_38328)); Value f3_38335 = ({ const Value t77703[] = {e_38333}; call(G.ease17_4770, undefined, t77703, uint32_t(1)); });
return listed({({ Value t77706 = ({ const Value t77704[] = {a2_38330, Value((x_38324 + (0.17 * std::cos(g_38334)))), f3_38335}; call(G.mix25_4768, undefined, t77704, uint32_t(3)); }); add(t77706, Value((({ double t77705 = ((0.02 * std::sin(num(add(Value((num(t_38326) * 7.0)), i_38332)))) * num(u_38323)); (t77705 * (1.0 - num(u_38323))); }) * 4.0))); }), ({ Value t77708 = ({ const Value t77707[] = {b_38331, Value(((y_38325 - 0.16) + ((0.3 * std::sin(g_38334)) * 0.8))), f3_38335}; call(G.mix25_4768, undefined, t77707, uint32_t(3)); }); add(t77708, Value((0.34 * std::sin((M_PI * num(f3_38335)))))); })});
}
// shedTruck 151724
Value w5233(const Call& c) { Globals& G = *now_; (void)c;     const Value t77782 = c[0]; needObject(t77782); Value P14_38357 = get(t77782, NM(614), SITE(49140)); 
Value X_38358 = add(get(P14_38357, NM(110), SITE(49141)), Value(0.1)); Value r_38359 = ({ const Value t77783[] = {TX(2620), add(X_38358, Value(1.3))}; construct(G.Way2_4614, t77783, uint32_t(2)); }); Value y_38360 = ({ const Value t77784[] = {TX(2726), Value((num(X_38358) - 2.3))}; construct(G.Way2_4614, t77784, uint32_t(2)); });
(void)({ const Value t77795 = ({ const Value t77793 = ({ const Value t77791 = ({ const Value t77789 = ({ const Value t77787 = ({ const Value t77785 = r_38359; ({ const Value t77786[] = {Value((-1.0))}; invoke(t77785, NM(625), SITE(49142), t77786, uint32_t(1)); }); }); ({ const Value t77788[] = {TX(752), Value(3.0)}; invoke(t77787, NM(902), SITE(49143), t77788, uint32_t(2)); }); }); ({ const Value t77790[] = {TX(3679), Value(1.3), made(SHAPE(840), {made(SHAPE(841), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t77789, NM(902), SITE(49144), t77790, uint32_t(3)); }); }); ({ const Value t77792[] = {TX(909), Value(9.0)}; invoke(t77791, NM(902), SITE(49145), t77792, uint32_t(2)); }); }); ({ const Value t77794[] = {TX(782), Value(40.0)}; invoke(t77793, NM(902), SITE(49146), t77794, uint32_t(2)); }); }); invoke(t77795, NM(65), SITE(49147), nullptr, uint32_t(0)); });
(void)({ const Value t77806 = ({ const Value t77804 = ({ const Value t77802 = ({ const Value t77800 = ({ const Value t77798 = ({ const Value t77796 = y_38360; ({ const Value t77797[] = {Value((num(X_38358) - 1.42)), Value(0.9)}; invoke(t77796, NM(898), SITE(49148), t77797, uint32_t(2)); }); }); ({ const Value t77799[] = {Value(1.0)}; invoke(t77798, NM(625), SITE(49149), t77799, uint32_t(1)); }); }); ({ const Value t77801[] = {TX(51), Value(4.0)}; invoke(t77800, NM(902), SITE(49150), t77801, uint32_t(2)); }); }); ({ const Value t77803[] = {TX(780), Value(1.2), made(SHAPE(840), {made(SHAPE(597), {listed({Value(0.2), Value(0.1)}), listed({Value(0.1), Value(0.1)}), Value((-0.1))})})}; invoke(t77802, NM(902), SITE(49151), t77803, uint32_t(3)); }); }); ({ const Value t77805[] = {TX(4109), Value(40.0)}; invoke(t77804, NM(902), SITE(49152), t77805, uint32_t(2)); }); }); invoke(t77806, NM(65), SITE(49153), nullptr, uint32_t(0)); });
return made(SHAPE(842), {Value(16.2), listed({Value(7.2), Value(10.6)}), Value(function(w5234, "view", 1, {X_38358}, 2)), listed({listed({Value(0.3), TX(2620), TX(4115)}), listed({Value(7.7), TX(2620), TX(4116)}), listed({Value(12.2), TX(2620), TX(4117)})}), listed({listed({Value(3.02), TX(616), Value(5.0)}), listed({Value(11.73), TX(1006), Value(0.0), Value(0.3)}), listed({Value(5.4), TX(440), Value(0.0), Value(0.1)})}), Value(function(w5235, "at", 1, {r_38359, y_38360, X_38358}, 0))});
}
// function 151950
Value w5288(const Call& c) { (void)c;   const bool v_38502 = truthy(c.fn->held_()[0]); const Value t_38511 = c.fn->held_()[1]; const double dead2_38504 = num(c.fn->held_()[2]); const Value G15_38501 = c.fn->held_()[3]; const double dx_38512 = num(c.fn->held_()[4]);  Value p_38515 = c[0]; 
if ((v_38502 && less(t_38511, Value(dead2_38504), 1))) {
{
Value a2_38516 = ({ double t78145 = f5284(Value(dead2_38504)); add(Value(t78145), get(G15_38501, NM(1842), SITE(49363))); });
(void)({ const Value t78146 = p_38515; ({ const Value t78147[] = {listed({listed({a2_38516, Value(0.02)}), listed({add(Value(dx_38512), get(G15_38501, NM(1842), SITE(49364))), Value(0.02)})}), TX(4145), Value(0.02)}; invoke(t78146, NM(168), SITE(49365), t78147, uint32_t(3)); }); });
}
}
return undefined;
}
// fx 152085
Value w5337(const Call& c) { (void)c;   const double hit2_38643 = num(c.fn->held_()[0]); const Value t_38651 = c.fn->held_()[1]; const Value G15_38642 = c.fn->held_()[2]; const Value P14_38641 = c.fn->held_()[3];  Value x__38663 = c[0]; Value V3_38664 = c[1]; 
{ double n3_38665 = 0.0;
for (; (n3_38665 < 9.0); (n3_38665 = (n3_38665 + 1.0))) {
{
double s2_38666 = ((n3_38665 / 9.0) * hit2_38643); double u_38667 = ((num(t_38651) - s2_38666) / 1.8);
if (((u_38667 > 0.0) && (u_38667 < 1.0))) {
(void)({ Value t78380 = ({ const Value t78376 = V3_38664; ({ const Value t78377[] = {add(({ Value t78378 = get(G15_38642, NM(110), SITE(49540)); add(t78378, f5329(Value(s2_38666), hit2_38643)); }), Value(0.5))}; invoke(t78376, NM(90), SITE(49541), t78377, uint32_t(1)); }); }); double t78381 = ({ Value t78379 = get(V3_38664, NM(33), SITE(49542)); (num(t78379) - ((0.15 + (u_38667 * 0.7)) * num(get(V3_38664, NM(117), SITE(49543))))); }); double t78382 = ((0.2 + (u_38667 * 0.6)) * num(get(V3_38664, NM(117), SITE(49544)))); Value t78383 = listed({Value(196.0), Value(186.0), Value(164.0)}); f55(x__38663, t78380, Value(t78381), t78382, t78383, Value((0.55 * (1.0 - u_38667))), Value(n3_38665)); });
}
}
} }
if (less(t_38651, Value(hit2_38643), 1)) {
{ double n3_38668 = 0.0;
for (; (n3_38668 < 14.0); (n3_38668 = (n3_38668 + 1.0))) {
{
double u_38669 = ({ double t78385 = ((num(t_38651) - hit2_38643) * 1.4); (t78385 - (n3_38668 * 0.02)); });
if (((u_38669 < 0.0) || (u_38669 > 1.0))) {
continue;
}
(void)({ const Value t78386 = TX(4165); set(x__38663, NM(49), t78386, SITE(49545)); t78386; });
(void)({ const Value t78387 = x__38663; ({ const Value t78388[] = {({ const Value t78389 = V3_38664; ({ const Value t78390[] = {({ Value t78391 = add(get(P14_38641, NM(317), SITE(49546)), Value(0.6)); add(t78391, Value((((Jmod(n3_38668, 7.0) - 3.0) * 0.22) * u_38669))); })}; invoke(t78389, NM(90), SITE(49547), t78390, uint32_t(1)); }); }), Value(({ Value t78393 = get(V3_38664, NM(33), SITE(49548)); (num(t78393) - ({ double t78392 = ((((1.5 * u_38669) - ((1.6 * u_38669) * u_38669)) + 0.1) * (0.6 + (Jmod(n3_38668, 4.0) * 0.3))); (t78392 * num(get(V3_38664, NM(117), SITE(49549)))); })); })), Value(3.0), Value(3.0)}; invoke(t78387, NM(243), SITE(49550), t78388, uint32_t(4)); }); });
}
} }
}
return undefined;
}
// function 152140
Value w5360(const Call& c) { Globals& G = *now_; (void)c;     Value p2_38723 = c[0]; 
return ({ const Value t78478[] = {p2_38723, Value(0.36)}; call(G.packed_1421, undefined, t78478, uint32_t(2)); });
}
// function 152489
Value w5419(const Call& c) { Globals& G = *now_; (void)c;     Value n4_38993 = c[0]; 
return listed({Value((0.02 + (num(n4_38993) * G.NUT_4833))), TX(4243)});
}
// function 152576
Value w5446(const Call& c) { (void)c;   const Value c2_39054 = c.fn->held_()[0];  Value p2_39081 = c[0]; 
(void)({ const Value t79160 = p2_39081; ({ const Value t79161[] = {listed({listed({Value((-0.07)), Value((-0.2))}), listed({Value(0.08), Value((-0.2))}), listed({Value(0.08), Value(0.04)}), listed({Value(0.02), Value(0.1)}), listed({Value((-0.07)), Value(0.1)})}), (equal(get(c2_39054, NM(889), SITE(50035)), TX(2732)) ? TX(1643) : TX(3582))}; invoke(t79160, NM(584), SITE(50036), t79161, uint32_t(2)); }); });
(void)({ const Value t79162 = p2_39081; ({ const Value t79163[] = {Value((-0.045)), Value(0.1), Value(0.05), Value(0.035), TX(4256)}; invoke(t79162, NM(108), SITE(50037), t79163, uint32_t(5)); }); });
(void)({ const Value t79164 = p2_39081; ({ const Value t79165[] = {Value((-0.045)), Value((-0.14)), Value(0.1), Value(0.1), TX(3600), Value(0.0)}; invoke(t79164, NM(108), SITE(50038), t79165, uint32_t(6)); }); });
(void)({ const Value t79166 = p2_39081; ({ const Value t79167[] = {TX(3581), Value(0.005), Value((-0.115)), Value(0.055), TX(3745)}; invoke(t79166, NM(104), SITE(50039), t79167, uint32_t(5)); }); });
return undefined;
}
// small8 152589
Value f5447(Value c2_39084, Value what_39085) { Globals& G = *now_; 
const Value t79168 = c2_39084; needObject(t79168); Value G15_39086 = get(t79168, NM(404), SITE(50040)); Value ex_39087 = get(G15_39086, NM(1842), SITE(50041)); double y_39088 = 0.42; Value mx_39089 = add(ex_39087, Value(0.62)); bool big3_39090 = equal(what_39085, TX(1100)); Value part_39091 = element(made(SHAPE(928), {Value(1.0), Value(1.0), Value(1.0), Value(0.0)}), what_39085);
return made(SHAPE(805), {what_39085, listed({add(ex_39087, Value(0.35)), Value(0.8), Value(2.1)}), Value(4.6), listed({Value(0.9), Value(3.5)}), listed({listed({Value(1.0), get(c2_39084, NM(889), SITE(50042)), ((big3_39090 && equal(get(c2_39084, NM(889), SITE(50043)), TX(2730))) ? TX(4257) : what_39085)})}), ({ Arr* t79169 = array(3); spread(t79169, ({ const Value t79170[] = {({ const Value t79171[] = {Value(0.02), Value(0.9)}; call(G.backs2_4609, undefined, t79171, uint32_t(2)); }), TX(3677)}; call(G.cue_4613, undefined, t79170, uint32_t(2)); })); spread(t79169, (equal(what_39085, TX(3675)) ? listed({listed({Value(1.0), TX(4251), Value(0.0), Value(0.5), Value(3.4)})}) : Value(array()))); spread(t79169, (big3_39090 ? listed({listed({Value(2.13), TX(3684), Value((-5.0)), Value(0.5), Value(3.87)})}) : ({ const Value t79172[] = {({ const Value t79173[] = {Value(3.62), Value(4.6)}; call(G.backs2_4609, undefined, t79173, uint32_t(2)); }), TX(3677)}; call(G.cue_4613, undefined, t79172, uint32_t(2)); }))); Value{t79169}; }), Value(function(w5448, "at", 1, {Value(big3_39090), c2_39084, mx_39089, ex_39087, Value(y_39088), what_39085, G15_39086}, 0))});
}
// function 153583
Value w5526(const Call& c) { Globals& G = *now_; (void)c;   const Value room7_39363 = c.fn->held_()[0];  Value k_39376 = c[0]; 
return Value(equal(element(element(G.RARE4_4864, k_39376), 0.0), room7_39363));
}
// at 155295
Value w5552(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_39531 = c.fn->held_()[0]; const Value y_39524 = c.fn->held_()[1]; const Value back4_39527 = c.fn->held_()[2]; const Value a2_39521 = c.fn->held_()[3]; const Value q2_39520 = c.fn->held_()[4]; const Value kick_39526 = c.fn->held_()[5]; const Value c2_39516 = c.fn->held_()[6]; const Value G15_39519 = c.fn->held_()[7]; const Value d_39517 = c.fn->held_()[8]; const Value A3_39528 = c.fn->held_()[9]; const Value B12_39529 = c.fn->held_()[10]; const Value f3_39522 = c.fn->held_()[11];  Value t_39535 = c[0]; 
Value m3_39536 = (less(t_39535, D9_39531, 0) ? ({ const Value t79946 = y_39524; ({ const Value t79947[] = {Value(Jmin(num(t_39535), num(back4_39527)))}; invoke(t79946, NM(6), SITE(50539), t79947, uint32_t(1)); }); }) : made(SHAPE(878), {TX(2726), a2_39521, Value(1.0), (less(t_39535, add(D9_39531, Value(1.7)), 0) ? TX(931) : TX(978)), Value((num(t_39535) - num(D9_39531)))})); Value s2_39537 = ({ Obj* t79948 = object(7); t79948->put(NM(889), get(q2_39520, NM(889), SITE(50540))); t79948->put(NM(0), add(a2_39521, Value(1.0))); t79948->put(NM(96), Value((-1.0))); t79948->put(NM(95), (truthy(({ const Value t79949[] = {t_39535, add(kick_39526, Value(0.2)), add(kick_39526, Value(2.6))}; call(G.on10_4918, undefined, t79949, uint32_t(3)); })) ? get(q2_39520, NM(2173), SITE(50541)) : get(q2_39520, NM(438), SITE(50542)))); t79948->put(NM(104), t_39535); copyInto(t79948, (truthy(get(q2_39520, NM(479), SITE(50545))) ? made(SHAPE(101), {get(q2_39520, NM(479), SITE(50543)), get(q2_39520, NM(131), SITE(50544))}) : Value(0.0))); copyInto(t79948, (truthy(get(q2_39520, NM(642), SITE(50546))) ? made(SHAPE(253), {Value(1.0)}) : Value(0.0))); Value{t79948}; }); Value o_39538 = ({ const Value t79950[] = {q2_39520, c2_39516, t_39535, kick_39526}; call(G.props_4926, undefined, t79950, uint32_t(4)); }); Value z_39539 = ({ const Value t79951[] = {G15_39519, get(d_39517, NM(200), SITE(50547)), t_39535}; call(G.see2_4931, undefined, t79951, uint32_t(3)); });
if (truthy(({ const Value t79953 = ({ const Value t79952[] = {t_39535, A3_39528, D9_39531}; call(G.on10_4918, undefined, t79952, uint32_t(3)); }); !truthy(t79953) ? t79953 : m3_39536; }))) {
(void)({ const double t79954 = 1.0; set(m3_39536, NM(908), Value(t79954), SITE(50548)); t79954; });
}
return made(SHAPE(960), {made(SHAPE(961), {Value(Jmax(0.0, (0.02 - (std::fabs((num(t_39535) - num(kick_39526))) * 0.06))))}), ({ Arr* t79955 = array(3); spread(t79955, get(o_39538, NM(2084), SITE(50549))); t79955->push(s2_39537); spread(t79955, (truthy(({ const Value t79956 = m3_39536; !truthy(t79956) ? t79956 : Value(!truthy(get(m3_39536, NM(908), SITE(50550)))); })) ? listed({m3_39536}) : Value(array()))); Value{t79955}; }), get(o_39538, NM(513), SITE(50551)), get(z_39539, NM(429), SITE(50552)), ({ Arr* t79957 = array(3); spread(t79957, get(z_39539, NM(459), SITE(50553))); spread(t79957, (truthy(({ const Value t79958[] = {t_39535, A3_39528, B12_39529}; call(G.on10_4918, undefined, t79958, uint32_t(3)); })) ? listed({Value(function(w5553, "", 1, {f3_39522, d_39517}, 2))}) : Value(array()))); spread(t79957, get(o_39538, NM(336), SITE(50554))); Value{t79957}; })});
}
// function 155395
Value w5573(const Call& c) { Globals& G = *now_; (void)c;   const Value y_39624 = c.fn->held_()[0];  Value p_39632 = c[0]; 
return ({ const Value t80130[] = {p_39632, Value((num(get(y_39624, NM(0), SITE(50697))) - 0.36)), Value(1.72), TX(4321)}; call(G.over20_4935, undefined, t80130, uint32_t(4)); });
}
// function 155408
Value w5577(const Call& c) { (void)c;   const Value s2_39634 = c.fn->held_()[0];  Value q3_39645 = c[0]; 
return ({ const Value t80186 = get(q3_39645, NM(1987), SITE(50731)); !truthy(t80186) ? t80186 : Value(!truthy(({ Value t80182; t80182 = ({ const Value t80185 = ({ const Value t80183 = get(s2_39634, NM(1691), SITE(50732)); ({ const Value t80184[] = {Value(function(w5578, "", 1, {q3_39645}, 2))}; invoke(t80183, NM(332), SITE(50733), t80184, uint32_t(1)); }); }); if (t80185.none()) goto L80181; get(t80185, NM(1987), SITE(50734)); }); L80181: t80182; }))); });
}
// function 155485
Value w5600(const Call& c) { Globals& G = *now_; (void)c;   const Value t_39712 = c.fn->held_()[0];  Value a3_39729 = c[0]; 
return ({ const Value t80266[] = {t_39712, a3_39729, add(a3_39729, Value(0.16))}; call(G.on11_4944, undefined, t80266, uint32_t(3)); });
}
// function 95
Value w5752(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t82297 = self; invoke(t82297, NM(204), SITE(52997), nullptr, uint32_t(0)); });
(void)({ const Value t82298 = self; ({ const Value t82299[] = {Value(true)}; invoke(t82298, NM(2207), SITE(52998), t82299, uint32_t(1)); }); });
return undefined;
}
// turn 111
Value w5756(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_40188 = c[0]; 
(void)({ const bool t82303 = (!!truthy(on13_40188) && !!truthy(get(self, NM(1180), SITE(53001)))); set(self, NM(81), Value(t82303), SITE(53002)); t82303; });
{ try {
(void)({ Value t82306; t82306 = ({ const Value t82307 = get(self, NM(1888), SITE(53003)); if (t82307.none()) goto L82305; ({ const Value t82308[] = {made(SHAPE(524), {Value(!!truthy(on13_40188))})}; invoke(t82307, NM(2335), SITE(53004), t82308, uint32_t(1)); }); }); L82305: t82306; });
}
 catch (Thrown& t82304) { (void)t82304; 
} }
if (!truthy(get(self, NM(81), SITE(53005)))) {
{
(void)({ const double t82309 = 0.0; set(get(self, NM(586), SITE(53006)), NM(7), Value(t82309), SITE(53007)); t82309; });
(void)({ const Value t82310 = self; invoke(t82310, NM(161), SITE(53008), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 246
Value w5772(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t82520 = listOf(c[0]); Value k_40244 = element(t82520, 0.0); Value v_40245 = element(t82520, 1.0); 
return listed({k_40244, listed({({ const Value t82521[] = {Value(({ Value t82522 = element(v_40245, 0.0); (num(t82522) / Jmax(1.0, num(lengthOf(get(self, NM(74), SITE(53224)), SITE(53225))))); }))}; call(G.r1_9, undefined, t82521, uint32_t(1)); }), Value(Jround(num(element(v_40245, 1.0))))})});
}
// constructor 283
Value w5780(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t82565 = null; set(self, NM(104), t82565, SITE(53266)); t82565; });
(void)({ const double t82566 = 0.0; set(self, NM(2309), Value(t82566), SITE(53267)); t82566; });
(void)({ const double t82567 = 0.0; set(self, NM(1252), Value(t82567), SITE(53268)); t82567; });
(void)({ const double t82568 = 0.0; set(self, NM(614), Value(t82568), SITE(53269)); t82568; });
(void)({ const Value t82569 = Value(array()); set(self, NM(436), t82569, SITE(53270)); t82569; });
(void)({ const double t82570 = 0.0; set(self, NM(875), Value(t82570), SITE(53271)); t82570; });
return self;
}
// F 1222
Value w5869(const Call& c) { (void)c;     Value px3_40801 = c[0]; Value t83603 = c[1]; if (t83603.undef()) t83603 = Value(500.0); Value w_40802 = t83603; 
return glue({w_40802, TX(190), px3_40801, TX(4690)});
}
// clear 1511
Value w5889(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t83913 = Value(object()); set(self, NM(200), t83913, SITE(54443)); t83913; });
return undefined;
}
// max 2236
Value w5998(const Call& c) { (void)c;     Value r_41384 = c[0]; 
return Value(((std::ceil(((num(r_41384) * 1.15) / 1000.0)) * 1000.0) + 1000.0));
}
// live 3063
Value w6059(const Call& c) { (void)c; Value self = c.self;  const Value water5_41247 = c.fn->held_()[0]; const Value fuel2_41248 = c.fn->held_()[1]; const Value oilP2_41245 = c.fn->held_()[2]; const Value clk2_41242 = c.fn->held_()[3]; const Value clamp51_41244 = c.fn->held_()[4]; const Value SANS3_41255 = c.fn->held_()[5]; const Value SOFT7_41259 = c.fn->held_()[6]; const Value U2_41253 = c.fn->held_()[7];  Value p_41810 = c[0]; Value S37_41811 = c[1]; Value D9_41812 = c[2]; Value v_41813 = c[3]; 
Value t_41814 = get(v_41813, NM(104), SITE(55970)); Value N8_41815 = TX(5173); const Value t86149 = listOf(get(self, NM(154), SITE(55971))); Value l_41816 = element(t86149, 0.0); Value m3_41817 = element(t86149, 1.0); Value q2_41818 = element(t86149, 2.0); const Value t86150 = listOf(get(self, NM(69), SITE(55972))); Value a2_41819 = element(t86150, 0.0); Value b_41820 = element(t86150, 1.0); Value r_41821 = element(t86150, 2.0);
(void)({ const Value t86156 = listed({listed({TX(5132), ({ const Value t86151 = get(v_41813, NM(81), SITE(55973)); !truthy(t86151) ? t86151 : Value(!truthy(get(t_41814, NM(2211), SITE(55974)))); })}), listed({TX(5132), ({ const Value t86154 = ({ const Value t86152 = get(v_41813, NM(81), SITE(55975)); !truthy(t86152) ? t86152 : get(t_41814, NM(2211), SITE(55976)); }); !truthy(t86154) ? t86154 : Value(less(({ const Value t86153 = get(t_41814, NM(2453), SITE(55977)); truthy(t86153) ? t86153 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(4858), ({ const Value t86155 = get(v_41813, NM(81), SITE(55978)); !truthy(t86155) ? t86155 : Value(!!truthy(get(t_41814, NM(2478), SITE(55979)))); })}), listed({TX(5132), Value(!!truthy(get(t_41814, NM(527), SITE(55980))))})}); ({ const Value t86157[] = {Value(function(w6060, "", 2, {p_41810}, 2))}; invoke(t86156, NM(12), SITE(55981), t86157, uint32_t(1)); }); });
(void)({ const Value t86161 = listed({listed({({ const Value t86158[] = {t_41814}; call(water5_41247, undefined, t86158, uint32_t(1)); }), Value((-148.0))}), listed({({ const Value t86159[] = {t_41814, D9_41812}; call(fuel2_41248, undefined, t86159, uint32_t(2)); }), Value((-38.0))}), listed({({ const Value t86160[] = {t_41814}; call(oilP2_41245, undefined, t86160, uint32_t(1)); }), Value(72.0)})}); ({ const Value t86162[] = {Value(function(w6061, "", 1, {clk2_41242, clamp51_41244, p_41810, N8_41815, l_41816, q2_41818, m3_41817}, 2))}; invoke(t86161, NM(12), SITE(55982), t86162, uint32_t(1)); }); });
(void)({ Value t86163 = get(v_41813, NM(879), SITE(55983)); f5979(p_41810, t86163, a2_41819, add(b_41820, Value(20.0)), 11.0, 3.0, undefined, undefined, SOFT7_41259); });
(void)({ const Value t86164 = p_41810; ({ const Value t86165[] = {get(v_41813, NM(57), SITE(55984)), Value(0.0), Value(36.0), Value(15.0), ({ const Value t86166 = v_41813; ({ const Value t86167[] = {TX(5163), TX(5174)}; invoke(t86166, NM(205), SITE(55985), t86167, uint32_t(2)); }); }), ({ Obj* t86168 = object(2); copyInto(t86168, SANS3_41255); t86168->put(NM(2435), Value(18.0)); Value{t86168}; })}; invoke(t86164, NM(2464), SITE(55986), t86165, uint32_t(6)); }); });
for (Walk t86169(listed({listed({a2_41819, b_41820, ({ const Value t86171[] = {Value(((-132.0) + (264.0 * num(f5984(v_41813, 400.0, clamp51_41244, U2_41253)))))}; call(clk2_41242, undefined, t86171, uint32_t(1)); }), Value((num(r_41821) - 5.0)), Value(6.0)}), listed({Value(0.0), Value((-8.0)), ({ const Value t86172 = p_41810; ({ const Value t86173[] = {S37_41811, get(v_41813, NM(28), SITE(55987))}; invoke(t86172, NM(1369), SITE(55988), t86173, uint32_t(2)); }); }), Value(60.0), Value(9.0)})})); t86169.next();) { const Value t86170 = listOf(t86169.now()); Value X_41828 = element(t86170, 0.0); Value y_41829 = element(t86170, 1.0); Value w_41830 = element(t86170, 2.0); Value n3_41831 = element(t86170, 3.0); Value h4_41832 = element(t86170, 4.0);
{
(void)({ const Value t86174 = p_41810; ({ const Value t86175[] = {X_41828, y_41829, w_41830, TX(4837), n3_41831, Value(3.6), N8_41815, Value(10.0)}; invoke(t86174, NM(527), SITE(55989), t86175, uint32_t(8)); }); });
(void)({ const Value t86176 = p_41810; ({ const Value t86177[] = {X_41828, y_41829, h4_41832, TX(238)}; invoke(t86176, NM(215), SITE(55990), t86177, uint32_t(4)); }); });
(void)({ const Value t86178 = p_41810; ({ const Value t86179[] = {X_41828, y_41829, h4_41832, Value(1.0), TX(3852)}; invoke(t86178, NM(313), SITE(55991), t86179, uint32_t(5)); }); });
}
}
return undefined;
}
// function 3320
Value w6081(const Call& c) { (void)c;   const Value p_41963 = c.fn->held_()[0]; const Value l_41969 = c.fn->held_()[1]; const Value m3_41970 = c.fn->held_()[2];  const Value t86578 = listOf(c[0]); Value c2_41975 = element(t86578, 0.0); Value on13_41976 = element(t86578, 1.0); Value i_41977 = c[1]; 
return ({ const Value t86579 = p_41963; ({ const Value t86580[] = {Value(({ double t86581 = (num(l_41969) - 15.0); (t86581 + (num(i_41977) * 15.0)); })), Value((num(m3_41970) - 28.0)), Value(4.8), (truthy(on13_41976) ? c2_41975 : TX(204))}; invoke(t86579, NM(215), SITE(56217), t86580, uint32_t(4)); }); });
}
// live 3433
Value w6090(const Call& c) { (void)c; Value self = c.self;  const Value water5_41247 = c.fn->held_()[0]; const Value clamp51_41244 = c.fn->held_()[1]; const Value clk2_41242 = c.fn->held_()[2];  Value p_42050 = c[0]; Value S37_42051 = c[1]; Value D9_42052 = c[2]; Value v_42053 = c[3]; 
Value t_42054 = get(v_42053, NM(104), SITE(56294)); Value N8_42055 = TX(5277); Value R02_42056 = TX(5278); Value off3_42057 = TX(5279); Value on13_42058 = listed({Value(!!truthy(get(t_42054, NM(2478), SITE(56295)))), ({ const Value t86730 = get(v_42053, NM(81), SITE(56296)); !truthy(t86730) ? t86730 : Value(less(({ const Value t86729 = get(t_42054, NM(2471), SITE(56297)); !t86729.none() ? t86729 : Value(20.0); }), Value(112.0), 1)); }), ({ const Value t86732 = get(v_42053, NM(81), SITE(56298)); !truthy(t86732) ? t86732 : Value(less(({ const Value t86731 = get(t_42054, NM(2453), SITE(56299)); truthy(t86731) ? t86731 : Value(0.0); }), Value(0.6), 0)); })});
(void)({ const Value t86733 = get(self, NM(154), SITE(56300)); ({ const Value t86734[] = {Value(function(w6091, "", 2, {p_42050, v_42053, on13_42058}, 2))}; invoke(t86733, NM(12), SITE(56301), t86734, uint32_t(1)); }); });
(void)({ const Value t86735 = p_42050; ({ const Value t86736[] = {get(v_42053, NM(879), SITE(56302)), Value(110.0), Value(39.0), Value(21.0), R02_42056, off3_42057, made(SHAPE(1100), {Value(3.0), Value(50.0), Value(0.08)})}; invoke(t86735, NM(2472), SITE(56303), t86736, uint32_t(7)); }); });
(void)({ const Value t86737 = p_42050; ({ const Value t86738[] = {(truthy(get(v_42053, NM(81), SITE(56305))) ? Value(Jround(num(({ const Value t86739 = get(t_42054, NM(2275), SITE(56304)); !t86739.none() ? t86739 : Value(0.0); })))) : TX(26)), Value((-44.0)), Value((-62.0)), Value(15.0), R02_42056, off3_42057, made(SHAPE(1100), {Value(3.0), Value(32.0), Value(0.08)})}; invoke(t86737, NM(2472), SITE(56306), t86738, uint32_t(7)); }); });
(void)({ const Value t86740 = p_42050; ({ const Value t86741[] = {get(v_42053, NM(57), SITE(56307)), Value((-44.0)), Value(82.0), Value(17.0), ({ const Value t86742 = v_42053; ({ const Value t86743[] = {R02_42056, TX(5280)}; invoke(t86742, NM(205), SITE(56308), t86743, uint32_t(2)); }); }), off3_42057, made(SHAPE(1101), {Value(20.0), Value(0.08)})}; invoke(t86740, NM(2472), SITE(56309), t86741, uint32_t(7)); }); });
(void)({ const Value t86744 = p_42050; ({ const Value t86745[] = {Value((-150.0)), Value(62.0), Value(24.6), Value((-120.0)), Value(120.0), ({ const Value t86746[] = {t_42054}; call(water5_41247, undefined, t86746, uint32_t(1)); }), TX(5281)}; invoke(t86744, NM(2470), SITE(56310), t86745, uint32_t(7)); }); });
(void)({ const Value t86747 = p_42050; ({ const Value t86748[] = {Value((-92.0)), Value(62.0), Value(24.6), Value((-120.0)), Value(120.0), ({ const Value t86749[] = {Value((num(({ const Value t86750 = get(t_42054, NM(2453), SITE(56311)); truthy(t86750) ? t86750 : Value(0.0); })) / 10.0)), Value(0.0), Value(1.02)}; call(clamp51_41244, undefined, t86749, uint32_t(3)); }), TX(5281)}; invoke(t86747, NM(2470), SITE(56312), t86748, uint32_t(7)); }); });
(void)({ const Value t86751 = p_42050; ({ const Value t86752[] = {Value((-120.0)), Value((-30.0)), ({ const Value t86753[] = {Value(((-60.0) + (240.0 * num(({ const Value t86754[] = {Value((num((truthy(get(v_42053, NM(81), SITE(56314))) ? ({ const Value t86755 = get(t_42054, NM(1840), SITE(56313)); truthy(t86755) ? t86755 : Value(0.0); }) : Value(0.0))) / 2.0)), Value((-0.03)), Value(1.03)}; call(clamp51_41244, undefined, t86754, uint32_t(3)); })))))}; call(clk2_41242, undefined, t86753, uint32_t(1)); }), TX(4837), Value(44.0), Value(4.0), N8_42055, Value(9.0)}; invoke(t86751, NM(527), SITE(56315), t86752, uint32_t(8)); }); });
(void)({ const Value t86756 = p_42050; ({ const Value t86757[] = {Value((-120.0)), Value((-30.0)), Value(9.0), TX(5282)}; invoke(t86756, NM(215), SITE(56316), t86757, uint32_t(4)); }); });
(void)({ const Value t86758 = p_42050; ({ const Value t86759[] = {Value((-120.0)), Value((-30.0)), Value(9.0), Value(0.9), TX(4895)}; invoke(t86758, NM(313), SITE(56317), t86759, uint32_t(5)); }); });
(void)({ const Value t86760 = p_42050; ({ const Value t86761[] = {Value(76.0), Value(2.0), ({ const Value t86762 = p_42050; ({ const Value t86763[] = {S37_42051, get(v_42053, NM(28), SITE(56318))}; invoke(t86762, NM(1369), SITE(56319), t86763, uint32_t(2)); }); }), TX(4837), Value(76.0), Value(6.0), N8_42055, Value(15.0)}; invoke(t86760, NM(527), SITE(56320), t86761, uint32_t(8)); }); });
(void)({ const Value t86764 = p_42050; ({ const Value t86765[] = {Value(76.0), Value(2.0), Value(14.0), TX(5282)}; invoke(t86764, NM(215), SITE(56321), t86765, uint32_t(4)); }); });
(void)({ const Value t86766 = p_42050; ({ const Value t86767[] = {Value(76.0), Value(2.0), Value(14.0), Value(1.0), TX(4895)}; invoke(t86766, NM(313), SITE(56322), t86767, uint32_t(5)); }); });
return undefined;
}
// wood 5031
Value w6194(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_42753 = c[0]; Value t_42754 = c[1]; Value w_42755 = c[2]; Value h4_42756 = c[3]; Value r_42757 = c[4]; Value dark4_42758 = c[5]; Value light4_42759 = c[6]; Value t88171 = c[7]; if (t88171.undef()) t88171 = Value(5.0); Value seed2_42760 = t88171; 
Value x_42761 = get(self, NM(0), SITE(57158));
(void)({ const Value t88172 = self; ({ const Value t88173[] = {l_42753, t_42754, w_42755, h4_42756, r_42757, ({ const Value t88174 = self; ({ const Value t88175[] = {l_42753, t_42754, add(l_42753, Value((num(w_42755) * 0.3))), add(t_42754, h4_42756), light4_42759, dark4_42758, light4_42759, dark4_42758}; invoke(t88174, NM(1043), SITE(57159), t88175, uint32_t(8)); }); })}; invoke(t88172, NM(212), SITE(57160), t88173, uint32_t(6)); }); });
(void)({ const Value t88176 = x_42761; invoke(t88176, NM(54), SITE(57161), nullptr, uint32_t(0)); });
(void)({ const Value t88177 = x_42761; invoke(t88177, NM(262), SITE(57162), nullptr, uint32_t(0)); });
Box* s2_42762 = box(seed2_42760);

{ double i_42764 = 0.0;
for (; (i_42764 < 46.0); (i_42764 = (i_42764 + 1.0))) {
{
Value y_42765 = add(t_42754, Value(((num(h4_42756) * i_42764) / 45.0))); double a2_42766 = (2.0 + (f6195(s2_42762) * 5.0)); double f3_42767 = (0.02 + (f6195(s2_42762) * 0.03)); double p_42768 = (f6195(s2_42762) * 9.0);
(void)({ const Value t88179 = (truthy(double(i32(i_42764) & i32(1.0))) ? TX(5430) : TX(5431)); set(x_42761, NM(140), t88179, SITE(57163)); t88179; });
(void)({ const double t88180 = (0.5 + (f6195(s2_42762) * 1.6)); set(x_42761, NM(144), Value(t88180), SITE(57164)); t88180; });
(void)({ const Value t88181 = x_42761; invoke(t88181, NM(141), SITE(57165), nullptr, uint32_t(0)); });
{ Value q2_42769 = l_42753;
for (; ({ Value t88183 = q2_42769; less(t88183, add(l_42753, w_42755), 2); }); (void)(q2_42769 = add(q2_42769, Value(5.0)))) {
(void)({ const Value t88184 = x_42761; ({ const Value t88185[] = {q2_42769, ({ Value t88186 = add(y_42765, Value((std::sin(((num(q2_42769) * f3_42767) + p_42768)) * a2_42766))); add(t88186, Value(((std::sin((((num(q2_42769) * f3_42767) * 2.7) + (p_42768 * 2.0))) * a2_42766) * 0.4))); })}; invoke(t88184, NM(147), SITE(57166), t88185, uint32_t(2)); }); });
} }
(void)({ const Value t88187 = x_42761; invoke(t88187, NM(145), SITE(57167), nullptr, uint32_t(0)); });
}
} }
{ double i_42770 = 0.0;
for (; (i_42770 < 9.0); (i_42770 = (i_42770 + 1.0))) {
{
Value px3_42771 = add(l_42753, Value((f6195(s2_42762) * num(w_42755)))); Value py2_42772 = add(t_42754, Value((f6195(s2_42762) * num(h4_42756)))); double q2_42773 = (2.0 + (f6195(s2_42762) * 4.0));
{ double j_42774 = 3.0;
for (; (j_42774 > 0.0); (j_42774 = (j_42774 - 1.0))) {
(void)({ const Value t88190 = self; ({ const Value t88191[] = {px3_42771, py2_42772, Value(((q2_42773 * j_42774) * 0.7)), Value(0.8), glue({TX(5432), Value((0.5 - (j_42774 * 0.1))), TX(76)})}; invoke(t88190, NM(313), SITE(57168), t88191, uint32_t(5)); }); });
} }
}
} }
(void)({ const Value t88192 = x_42761; invoke(t88192, NM(61), SITE(57169), nullptr, uint32_t(0)); });
return undefined;
}
// shape11 5072
Value f6200(Value x_42801, Value kind3_42795, Value T4_42802, double h4_42803, Value L2_42796, Value w_42797, Value o_42800) { 
(void)({ const Value t88236 = x_42801; invoke(t88236, NM(141), SITE(57205), nullptr, uint32_t(0)); });
if (equal(kind3_42795, TX(4837))) {
{
(void)({ const Value t88237 = x_42801; ({ const Value t88238[] = {Value((-num(T4_42802))), Value(((-h4_42803) * 1.15))}; invoke(t88237, NM(148), SITE(57206), t88238, uint32_t(2)); }); });
(void)({ const Value t88239 = x_42801; ({ const Value t88240[] = {L2_42796, Value((-0.5))}; invoke(t88239, NM(147), SITE(57207), t88240, uint32_t(2)); }); });
(void)({ const Value t88241 = x_42801; ({ const Value t88242[] = {L2_42796, Value(0.5)}; invoke(t88241, NM(147), SITE(57208), t88242, uint32_t(2)); }); });
(void)({ const Value t88243 = x_42801; ({ const Value t88244[] = {Value((-num(T4_42802))), Value((h4_42803 * 1.15))}; invoke(t88243, NM(147), SITE(57209), t88244, uint32_t(2)); }); });
}
} else {
if (equal(kind3_42795, TX(4866))) {
{
(void)({ const Value t88245 = x_42801; ({ const Value t88246[] = {Value((-num(T4_42802))), Value((-h4_42803))}; invoke(t88245, NM(148), SITE(57210), t88246, uint32_t(2)); }); });
(void)({ const Value t88247 = x_42801; ({ const Value t88248[] = {Value((num(L2_42796) - num(w_42797))), Value((-h4_42803))}; invoke(t88247, NM(147), SITE(57211), t88248, uint32_t(2)); }); });
(void)({ const Value t88249 = x_42801; ({ const Value t88250[] = {L2_42796, Value(0.0)}; invoke(t88249, NM(147), SITE(57212), t88250, uint32_t(2)); }); });
(void)({ const Value t88251 = x_42801; ({ const Value t88252[] = {Value((num(L2_42796) - num(w_42797))), Value(h4_42803)}; invoke(t88251, NM(147), SITE(57213), t88252, uint32_t(2)); }); });
(void)({ const Value t88253 = x_42801; ({ const Value t88254[] = {Value((-num(T4_42802))), Value(h4_42803)}; invoke(t88253, NM(147), SITE(57214), t88254, uint32_t(2)); }); });
}
} else {
if (equal(kind3_42795, TX(924))) {
{
(void)({ const Value t88255 = x_42801; ({ const Value t88256[] = {Value((-num(T4_42802))), Value((-h4_42803)), add(L2_42796, T4_42802), w_42797}; invoke(t88255, NM(235), SITE(57215), t88256, uint32_t(4)); }); });
}
} else {
if (equal(kind3_42795, TX(4913))) {
{
(void)({ const Value t88257 = x_42801; ({ const Value t88258[] = {Value((-num(T4_42802))), Value((-h4_42803))}; invoke(t88257, NM(148), SITE(57216), t88258, uint32_t(2)); }); });
(void)({ const Value t88259 = x_42801; ({ const Value t88260[] = {Value(((-num(T4_42802)) * 0.5)), Value(((-h4_42803) * 0.4))}; invoke(t88259, NM(147), SITE(57217), t88260, uint32_t(2)); }); });
(void)({ const Value t88261 = x_42801; ({ const Value t88262[] = {Value((num(L2_42796) * 0.56)), Value(((-h4_42803) * 0.4))}; invoke(t88261, NM(147), SITE(57218), t88262, uint32_t(2)); }); });
(void)({ const Value t88263 = x_42801; ({ const Value t88264[] = {Value((num(L2_42796) * 0.66)), Value((-h4_42803))}; invoke(t88263, NM(147), SITE(57219), t88264, uint32_t(2)); }); });
(void)({ const Value t88265 = x_42801; ({ const Value t88266[] = {L2_42796, Value(0.0)}; invoke(t88265, NM(147), SITE(57220), t88266, uint32_t(2)); }); });
(void)({ const Value t88267 = x_42801; ({ const Value t88268[] = {Value((num(L2_42796) * 0.66)), Value(h4_42803)}; invoke(t88267, NM(147), SITE(57221), t88268, uint32_t(2)); }); });
(void)({ const Value t88269 = x_42801; ({ const Value t88270[] = {Value((num(L2_42796) * 0.56)), Value((h4_42803 * 0.4))}; invoke(t88269, NM(147), SITE(57222), t88270, uint32_t(2)); }); });
(void)({ const Value t88271 = x_42801; ({ const Value t88272[] = {Value(((-num(T4_42802)) * 0.5)), Value((h4_42803 * 0.4))}; invoke(t88271, NM(147), SITE(57223), t88272, uint32_t(2)); }); });
(void)({ const Value t88273 = x_42801; ({ const Value t88274[] = {Value((-num(T4_42802))), Value(h4_42803)}; invoke(t88273, NM(147), SITE(57224), t88274, uint32_t(2)); }); });
}
} else {
if (equal(kind3_42795, TX(5434))) {
{
(void)({ const Value t88275 = x_42801; ({ const Value t88276[] = {Value((-num(T4_42802))), Value(0.0)}; invoke(t88275, NM(148), SITE(57225), t88276, uint32_t(2)); }); });
(void)({ const Value t88277 = x_42801; ({ const Value t88278[] = {Value(0.0), Value(((-h4_42803) * 0.5))}; invoke(t88277, NM(147), SITE(57226), t88278, uint32_t(2)); }); });
(void)({ const Value t88279 = x_42801; ({ const Value t88280[] = {Value((num(L2_42796) * 0.62)), Value(((-h4_42803) * 0.35))}; invoke(t88279, NM(147), SITE(57227), t88280, uint32_t(2)); }); });
(void)({ const Value t88281 = x_42801; ({ const Value t88282[] = {Value((num(L2_42796) * 0.74)), Value(((-h4_42803) * 1.7)), L2_42796, Value(0.0)}; invoke(t88281, NM(329), SITE(57228), t88282, uint32_t(4)); }); });
(void)({ const Value t88283 = x_42801; ({ const Value t88284[] = {Value((num(L2_42796) * 0.74)), Value((h4_42803 * 1.7)), Value((num(L2_42796) * 0.62)), Value((h4_42803 * 0.35))}; invoke(t88283, NM(329), SITE(57229), t88284, uint32_t(4)); }); });
(void)({ const Value t88285 = x_42801; ({ const Value t88286[] = {Value(0.0), Value((h4_42803 * 0.5))}; invoke(t88285, NM(147), SITE(57230), t88286, uint32_t(2)); }); });
}
} else {
if (equal(kind3_42795, TX(4373))) {
{
Value q2_42805 = ({ const Value t88287 = get(o_42800, NM(80), SITE(57231)); !t88287.none() ? t88287 : Value((num(L2_42796) * 0.6)); });
(void)({ const Value t88288 = x_42801; ({ const Value t88289[] = {q2_42805, Value((-h4_42803))}; invoke(t88288, NM(148), SITE(57232), t88289, uint32_t(2)); }); });
(void)({ const Value t88290 = x_42801; ({ const Value t88291[] = {L2_42796, Value((-0.7))}; invoke(t88290, NM(147), SITE(57233), t88291, uint32_t(2)); }); });
(void)({ const Value t88292 = x_42801; ({ const Value t88293[] = {L2_42796, Value(0.7)}; invoke(t88292, NM(147), SITE(57234), t88293, uint32_t(2)); }); });
(void)({ const Value t88294 = x_42801; ({ const Value t88295[] = {q2_42805, Value(h4_42803)}; invoke(t88294, NM(147), SITE(57235), t88295, uint32_t(2)); }); });
}
}
}
}
}
}
}
return undefined;
}
// up 5899
Value w6264(const Call& c) { (void)c;     Value f3_43167 = c[0]; 
return Value((22.0 * (1.0 - Jmin(1.0, (num(f3_43167) * 1.5)))));
}
// function 6522
Value w6319(const Call& c) { Globals& G = *now_; (void)c;   const Value p_43441 = c.fn->held_()[0];  Value f3_43446 = c[0]; Value i_43447 = c[1]; 
Value a2_43448 = ({ const Value t90398[] = {Value(((-76.0) + (num(i_43447) * 38.0)))}; call(G.clk_170, undefined, t90398, uint32_t(1)); });
(void)({ const Value t90399 = p_43441; ({ const Value t90400[] = {Value((std::cos(num(a2_43448)) * 68.0)), Value((4.0 + (std::sin(num(a2_43448)) * 68.0))), Value(11.6), Value((-120.0)), Value(120.0), f3_43446, TX(4862), Value(0.12)}; invoke(t90399, NM(2470), SITE(58562), t90400, uint32_t(8)); }); });
return undefined;
}
// inside 8081
Value w6446(const Call& c) { (void)c;     Value l_43988 = c[0]; Value x_43989 = c[1]; Value y_43990 = c[2]; 
bool q2_43991 = false;
{ double i_43992 = 0.0; double j_43993 = (num(lengthOf(l_43988, SITE(59638))) - 1.0);
for (; ({ double t91770 = i_43992; less(Value(t91770), lengthOf(l_43988, SITE(59639)), 0); }); (void)(j_43993 = ({ const double t91768 = i_43992; i_43992 = (t91768 + 1.0); t91768; }))) {
if ((({ bool t91771 = less(element(element(l_43988, i_43992), 1.0), y_43990, 1); !(t91771 == less(element(element(l_43988, j_43993), 1.0), y_43990, 1)); }) && less(x_43989, ({ double t91776 = ({ double t91775 = ({ double t91773 = ({ Value t91772 = element(element(l_43988, j_43993), 0.0); (num(t91772) - num(element(element(l_43988, i_43992), 0.0))); }); (t91773 * (num(y_43990) - num(element(element(l_43988, i_43992), 1.0)))); }); (t91775 / ({ Value t91774 = element(element(l_43988, j_43993), 1.0); (num(t91774) - num(element(element(l_43988, i_43992), 1.0))); })); }); add(Value(t91776), element(element(l_43988, i_43992), 0.0)); }), 0))) {
(void)(q2_43991 = !q2_43991);
}
} }
return Value(q2_43991);
}
// rotate 8928
Value w6477(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_44110 = c[0]; 
if (G.held2_303) {
(void)call(G.flush_314, undefined, nullptr, uint32_t(0));
}
(void)(G.has_302 = false);
(void)({ const Value t91929 = get(G.P_287, NM(531), SITE(59738)); ({ const Value t91930[] = {self, a2_44110}; invoke(t91929, NM(280), SITE(59739), t91930, uint32_t(2)); }); });
return undefined;
}
// land_ 11877
Value w6716(const Call& c) { (void)c;     Value K_45539 = c[0]; Value z_45540 = c[1]; Value q2_45541 = c[2]; Value t95474 = c[3]; if (t95474.undef()) t95474 = Value(1.0); Value a2_45542 = t95474; 
return ({ const Value t95475 = K_45539; ({ const Value t95476[] = {({ const Value t95477 = K_45539; ({ const Value t95478[] = {z_45540, ({ const Value t95479 = K_45539; ({ const Value t95480[] = {({ const Value t95481 = get(K_45539, NM(154), SITE(62146)); ({ const Value t95482[] = {q2_45541}; invoke(t95481, NM(237), SITE(62147), t95482, uint32_t(1)); }); }), a2_45542}; invoke(t95479, NM(253), SITE(62148), t95480, uint32_t(2)); }); })}; invoke(t95477, NM(256), SITE(62149), t95478, uint32_t(2)); }); })}; invoke(t95475, NM(198), SITE(62150), t95476, uint32_t(1)); }); });
}
// function 16850
Value w7056(const Call& c) { (void)c;   const Value r_47717 = c.fn->held_()[0]; const Value a2_47713 = c.fn->held_()[1]; const Value b_47714 = c.fn->held_()[2]; const Value c2_47715 = c.fn->held_()[3]; Box* n3_47716 = reinterpret_cast<Box*>(c.fn->held_()[4].b);   
return Value((less(f7052(a2_47713, b_47714, c2_47715, n3_47716), Value(0.5), 0) ? (-1.0) : 1.0));
}
// aisle 19785
Value w7213(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_48354 = c[0]; Value v_48355 = c[1]; Value N8_48356 = c[2]; 
Value T4_48357 = get(self, NM(809), SITE(67760));
if (truthy(get(T4_48357, NM(2593), SITE(67761)))) {
return null;
}
bool need3_48358 = false;
double reach6_48359 = ((num(v_48355) * 5.5) + 30.0);
for (Walk t103261(get(T4_48357, NM(168), SITE(67762))); t103261.next();) { Value o_48360 = t103261.now();
{
if (truthy(({ const Value t103262 = get(o_48360, NM(502), SITE(67763)); truthy(t103262) ? t103262 : Value(less(get(o_48360, NM(96), SITE(67764)), Value(0.0), 0)); }))) {
continue;
}
double d_48361 = (num(get(o_48360, NM(64), SITE(67765))) - num(s2_48354));
if (((d_48361 < (((-num(({ Value t103263 = get(o_48360, NM(11), SITE(67766)); add(t103263, get(T4_48357, NM(11), SITE(67767))); }))) / 2.0) - 1.0)) || (d_48361 > reach6_48359))) {
continue;
}
double slow4_48362 = (num(v_48355) - num(get(o_48360, NM(150), SITE(67768))));
if (((slow4_48362 < 2.5) || !truthy(({ const Value t103271 = ({ const Value t103267 = ({ const bool t103264 = less(get(o_48360, NM(150), SITE(67769)), Value(2.5), 0); t103264 ? Value(t103264) : get(o_48360, NM(1429), SITE(67770)); }); truthy(t103267) ? t103267 : ({ const bool t103266 = ({ Value t103265 = get(o_48360, NM(1935), SITE(67771)); !equal(t103265, ({ 0.0; undefined; })); }); !t103266 ? Value(t103266) : get(o_48360, NM(45), SITE(67772)); }); }); truthy(t103271) ? t103271 : ({ const bool t103270 = less(get(o_48360, NM(150), SITE(67773)), Value(9.0), 0); !t103270 ? Value(t103270) : ({ const Value t103268 = get(T4_48357, NM(168), SITE(67774)); ({ const Value t103269[] = {Value(function(w7214, "", 1, {o_48360}, 2))}; invoke(t103268, NM(8), SITE(67775), t103269, uint32_t(1)); }); }); }); })))) {
continue;
}
double t_48363 = ((d_48361 - (num(({ Value t103272 = get(o_48360, NM(11), SITE(67776)); add(t103272, get(T4_48357, NM(11), SITE(67777))); })) / 2.0)) / slow4_48362);
if ((t_48363 > 5.5)) {
continue;
}
if (((less(N8_48356, Value(1.0), 1) && !truthy(({ const Value t103273 = get(T4_48357, NM(168), SITE(67778)); ({ const Value t103274[] = {Value(function(w7215, "", 1, {o_48360, v_48355}, 2))}; invoke(t103273, NM(8), SITE(67779), t103274, uint32_t(1)); }); }))) && less(get(o_48360, NM(6), SITE(67780)), Value(0.6), 0))) {
continue;
}
(void)({ const bool t103275 = true; set(o_48360, NM(45), Value(t103275), SITE(67781)); t103275; });
(void)({ const Value t103277 = (truthy(({ const bool t103276 = less(get(o_48360, NM(6), SITE(67783)), Value(0.55), 1); t103276 ? Value(t103276) : get(o_48360, NM(498), SITE(67784)); })) ? add(get(o_48360, NM(498), SITE(67782)), Value(0.3)) : Value((less(N8_48356, Value(1.0), 1) ? (-0.42) : (-0.45)))); set(o_48360, NM(1935), t103277, SITE(67785)); t103277; });
(void)({ const double t103278 = 1.2; set(o_48360, NM(2575), Value(t103278), SITE(67786)); t103278; });
if ((t_48363 < 3.0)) {
(void)(need3_48358 = true);
}
}
}
if (!need3_48358) {
return null;
}
({ const Value t103279 = get(self, NM(2180), SITE(67787)); const Value t103281 = get(t103279, NM(935), SITE(67788)); const double t103282 = (num(t103281) + 1.0); set(t103279, NM(935), Value(t103282), SITE(67789)); t103282; });
for (Walk t103283(get(T4_48357, NM(168), SITE(67790))); t103283.next();) { Value o_48366 = t103283.now();
if (((((less(get(o_48366, NM(96), SITE(67791)), Value(0.0), 0) && !truthy(get(o_48366, NM(502), SITE(67792)))) && ({ Value t103284 = get(o_48366, NM(64), SITE(67793)); less(t103284, Value((num(s2_48354) - 4.0)), 1); })) && ((num(get(o_48366, NM(64), SITE(67794))) - num(s2_48354)) < reach6_48359)) && equal(N8_48356, Value(1.0)))) {
{
(void)({ const double t103286 = Jmin(num(({ const Value t103285 = get(o_48366, NM(1935), SITE(67795)); !t103285.none() ? t103285 : Value(9.0); })), (-0.35)); set(o_48366, NM(1935), Value(t103286), SITE(67796)); t103286; });
(void)({ const double t103287 = 0.8; set(o_48366, NM(2575), Value(t103287), SITE(67797)); t103287; });
}
}
}
return Value((less(N8_48356, Value(1.0), 1) ? 0.5 : 0.47));
}
// slip 20173
Value w7245(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_48515 = c[0]; Value z_48516 = c[1]; 
return Value((less(get(o_48515, NM(96), SITE(68197)), Value(0.0), 1) ? ({ double t103662 = (num(z_48516) - G.OURS_33); (t103662 / G.LANE_32); }) : ({ double t103665 = (num(get(get(o_48515, NM(529), SITE(68194)), NM(200), SITE(68195))) - 1.0); (t103665 - ({ double t103664 = (num(z_48516) - num(({ const Value t103663[] = {get(o_48515, NM(529), SITE(68196))}; call(G.base_39, undefined, t103663, uint32_t(1)); }))); (t103664 / G.LANE_32); })); })));
}
// flute 22319
Value w7413(const Call& c) { Globals& G = *now_; (void)c;     Value t_49423 = c[0]; 
return made(SHAPE(1282), {listed({Value(0.26), Value((0.12 + (0.01 * num(({ const Value t106331[] = {Value((num(t_49423) * 9.0))}; call(G.sin2_708, undefined, t106331, uint32_t(1)); })))))}), listed({Value(0.16), Value(0.1)}), Value((0.05 * num(({ const Value t106332[] = {Value((num(t_49423) * 2.0))}; call(G.sin2_708, undefined, t106332, uint32_t(1)); }))))});
}
// smooth 23241
Value w7494(const Call& c) { (void)c;     Value l_49531 = c[0]; Value t106514 = c[1]; if (t106514.undef()) t106514 = Value(0.5); Value k_49532 = t106514; 
Value s2_49533 = glue({TX(1625), element(element(l_49531, 0.0), 0.0), TX(190), element(element(l_49531, 0.0), 1.0)});
Value n3_49534 = lengthOf(l_49531, SITE(71142));
{ double i_49537 = 0.0;
for (; less(Value(i_49537), n3_49534, 0); (i_49537 = (i_49537 + 1.0))) {
{
Value p_49538 = element(l_49531, Jmod((num(add(Value(i_49537), n3_49534)) - 1.0), num(n3_49534))); Value a2_49539 = element(l_49531, i_49537); Value b_49540 = element(l_49531, Jmod((i_49537 + 1.0), num(n3_49534))); Value q2_49541 = element(l_49531, Jmod((i_49537 + 2.0), num(n3_49534))); double t_49542 = (num(k_49532) / 3.0);
(void)(s2_49533 = ({ Value t106524 = s2_49533; add(t106524, glue({TX(922), Value(f7495(({ Value t106517 = element(a2_49539, 0.0); add(t106517, Value((({ Value t106516 = element(b_49540, 0.0); (num(t106516) - num(element(p_49538, 0.0))); }) * t_49542))); }))), TX(190), Value(f7495(({ Value t106519 = element(a2_49539, 1.0); add(t106519, Value((({ Value t106518 = element(b_49540, 1.0); (num(t106518) - num(element(p_49538, 1.0))); }) * t_49542))); }))), TX(190), Value(f7495(Value(({ Value t106521 = element(b_49540, 0.0); (num(t106521) - (({ Value t106520 = element(q2_49541, 0.0); (num(t106520) - num(element(a2_49539, 0.0))); }) * t_49542)); })))), TX(190), Value(f7495(Value(({ Value t106523 = element(b_49540, 1.0); (num(t106523) - (({ Value t106522 = element(q2_49541, 1.0); (num(t106522) - num(element(a2_49539, 1.0))); }) * t_49542)); })))), TX(190), Value(f7495(element(b_49540, 0.0))), TX(190), Value(f7495(element(b_49540, 1.0)))})); }));
}
} }
return add(s2_49533, TX(3439));
}
// monkeyWalk 25891
Value w7528(const Call& c) { Globals& G = *now_; (void)c;     Value c2_49717 = c[0]; Value x_49718 = c[1]; Value y_49719 = c[2]; Value m3_49720 = c[3]; Value o_49721 = c[4]; 
return f670(c2_49717, x_49718, y_49719, m3_49720, o_49721, get(G.KINDS3_798, NM(2640), SITE(71276)), 1.0);
}
// function 26412
Value w7569(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value side7_49850 = c.fn->held_()[0]; const Value n3_49849 = c.fn->held_()[1]; const double m3_49851 = num(c.fn->held_()[2]);  Value q2_49866 = c[0]; Value i_49867 = c[1]; 
return ({ const Value t107062 = q2_49866; !truthy(t107062) ? t107062 : Value(!truthy(({ const Value t107060 = self; ({ const Value t107061[] = {Value(f7565(i_49867, n3_49849, m3_49851)), side7_49850}; invoke(t107060, NM(362), SITE(71461), t107061, uint32_t(2)); }); }))); });
}
// tracks 26486
Value w7581(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_49937 = c[0]; 
Value R3_49938 = get(({ const Value t107218 = get(self, NM(30), SITE(71575)); ({ const Value t107219[] = {X_49937}; invoke(t107218, NM(66), SITE(71576), t107219, uint32_t(1)); }); }), NM(69), SITE(71577));
return Value(!!truthy(({ Value t107221; t107221 = ({ const Value t107222 = get(R3_49938, NM(1114), SITE(71578)); if (t107222.none()) goto L107220; ({ const Value t107223[] = {Value(function(w7582, "", 1, {self}, 2))}; invoke(t107222, NM(8), SITE(71579), t107223, uint32_t(1)); }); }); L107220: t107221; })));
}
// q 26749
Value w7619(const Call& c) { Globals& G = *now_; (void)c;     Value l_50066 = c[0]; Value a2_50067 = restArgs(c, 1); 
return element(l_50066, std::floor(({ Value t107490 = ({ Arr* t107489 = array(1); spread(t107489, a2_50067); const Value t107489r = call(G.hash_29, undefined, t107489->a, uint32_t(t107489->n)); keep(t107489); t107489r; }); (num(t107490) * num(lengthOf(l_50066, SITE(71768)))); })));
}
// outfit 26779
Value w7624(const Call& c) { Globals& G = *now_; (void)c;     Value K_50072 = c[0]; Value a2_50073 = c[1]; Value t107505 = c[2]; if (t107505.undef()) t107505 = (equal(get(a2_50073, NM(9), SITE(71777)), TX(623)) ? Value(7.0) : get(a2_50073, NM(1), SITE(71776))); Value id_50074 = t107505; 
return ({ Obj* t107506 = object(5); copyInto(t107506, f717(id_50074, a2_50073)); t107506->put(NM(288), get(get(K_50072, NM(154), SITE(71778)), NM(189), SITE(71779))); t107506->put(NM(625), Value(function(w7625, "face", 1, {K_50072}, 2))); copyInto(t107506, (truthy(get(a2_50073, NM(950), SITE(71780))) ? made(SHAPE(1332), {made(SHAPE(1333), {TX(6240), Value(1.0)}), TX(6241), TX(6241), Value(0.0), Value(0.0), Value(0.0)}) : Value(0.0))); copyInto(t107506, (truthy(get(a2_50073, NM(10), SITE(71785))) ? made(SHAPE(98), {(truthy(({ const Value t107509 = G.NOTOUT_901; ({ const Value t107510[] = {get(a2_50073, NM(10), SITE(71783))}; invoke(t107509, NM(10), SITE(71784), t107510, uint32_t(1)); }); })) ? ({ 0.0; undefined; }) : ({ const Value t107508 = ({ Value t107507 = G.PACKET_896; element(t107507, get(a2_50073, NM(10), SITE(71781))); }); truthy(t107508) ? t107508 : get(a2_50073, NM(10), SITE(71782)); }))}) : Value(0.0))); Value{t107506}; });
}
// path 26839
Value w7630(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_50088 = c[0]; Value z0_50089 = c[1]; Value x12_50090 = c[2]; Value z1_50091 = c[3]; 
Value G15_50092 = get(get(self, NM(584), SITE(71798)), NM(404), SITE(71799)); Value m3_50093 = get(G.IN_911, NM(849), SITE(71800)); Value out8_50094 = Value(array());
if (truthy(({ const Value t107537 = G15_50092; !truthy(t107537) ? t107537 : Value(((({ double t107535 = (num(z0_50089) - num(m3_50093)); (t107535 * (num(z1_50091) - num(m3_50093))); }) < 0.0) || less(({ const Value t107536[] = {Value((num(z0_50089) - num(m3_50093)))}; call(G.abs5_904, undefined, t107536, uint32_t(1)); }), Value(0.3), 0))); }))) {
{
Value c2_50095 = ({ const Value t107542 = element(({ const Value t107540 = ({ const Value t107538 = listed({x02_50088, x12_50090, get(get(self, NM(584), SITE(71801)), NM(840), SITE(71802)), Value((num(element(G15_50092, 0.0)) - 0.4)), add(element(G15_50092, 1.0), Value(0.4))}); ({ const Value t107539[] = {Value(function(w7631, "", 1, {G15_50092, self}, 2))}; invoke(t107538, NM(4), SITE(71803), t107539, uint32_t(1)); }); }); ({ const Value t107541[] = {Value(function(w7632, "", 2, {x02_50088, x12_50090}, 2))}; invoke(t107540, NM(21), SITE(71804), t107541, uint32_t(1)); }); }), 0.0); !t107542.none() ? t107542 : get(get(self, NM(584), SITE(71805)), NM(840), SITE(71806)); });
(void)({ const Value t107543 = out8_50094; ({ const Value t107544[] = {listed({c2_50095, z0_50089}), listed({c2_50095, z1_50091})}; invoke(t107543, NM(5), SITE(71807), t107544, uint32_t(2)); }); });
}
}
(void)({ const Value t107545 = out8_50094; ({ const Value t107546[] = {listed({x12_50090, z1_50091})}; invoke(t107545, NM(5), SITE(71808), t107546, uint32_t(1)); }); });
return ({ const Value t107547 = out8_50094; ({ const Value t107548[] = {Value(function(w7633, "", 1, {}, 2))}; invoke(t107547, NM(41), SITE(71809), t107548, uint32_t(1)); }); });
}
// shop 27659
Value w7678(const Call& c) { Globals& G = *now_; (void)c;     Value K_50243 = c[0]; Value i_50244 = c[1]; Value B12_50245 = c[2]; Value T4_50246 = c[3]; 
(void)({ const Value t108179 = B12_50245; ({ const Value t108180[] = {Value((-6.0)), Value(0.0), Value(9.0), Value(3.6), ({ const Value t108181 = T4_50246; ({ const Value t108182[] = {listed({Value(196.0), Value(188.0), Value(170.0)})}; invoke(t108181, NM(614), SITE(72289), t108182, uint32_t(1)); }); })}; invoke(t108179, NM(235), SITE(72290), t108180, uint32_t(5)); }); });
(void)({ const Value t108183 = B12_50245; ({ const Value t108184[] = {listed({listed({Value((-6.4)), Value(3.5)}), listed({Value((-1.5)), Value(6.0)}), listed({Value(3.4), Value(3.5)})}), ({ const Value t108185 = T4_50246; ({ const Value t108186[] = {listed({Value(134.0), Value(78.0), Value(62.0)})}; invoke(t108185, NM(614), SITE(72291), t108186, uint32_t(1)); }); })}; invoke(t108183, NM(250), SITE(72292), t108184, uint32_t(2)); }); });
(void)({ const Value t108187 = B12_50245; ({ const Value t108188[] = {Value((-5.2)), Value(0.0), Value(3.4), Value(2.7), ({ const Value t108189 = T4_50246; ({ const Value t108190[] = {listed({Value(92.0), Value(104.0), Value(112.0)})}; invoke(t108189, NM(614), SITE(72293), t108190, uint32_t(1)); }); })}; invoke(t108187, NM(235), SITE(72294), t108188, uint32_t(5)); }); });
(void)({ const Value t108191 = B12_50245; ({ const Value t108192[] = {({ const Value t108193 = listed({Value(0.55), Value(1.1), Value(1.65), Value(2.2)}); ({ const Value t108194[] = {Value(function(w7679, "", 1, {}, 2))}; invoke(t108193, NM(41), SITE(72295), t108194, uint32_t(1)); }); })}; invoke(t108191, NM(213), SITE(72296), t108192, uint32_t(1)); }); });
(void)({ const Value t108195 = B12_50245; ({ const Value t108196[] = {Value(3.0), Value(0.0), Value(8.0), Value(2.9), ({ const Value t108197 = T4_50246; ({ const Value t108198[] = {listed({Value(160.0), Value(150.0), Value(134.0)})}; invoke(t108197, NM(614), SITE(72297), t108198, uint32_t(1)); }); })}; invoke(t108195, NM(235), SITE(72298), t108196, uint32_t(5)); }); });
(void)({ const Value t108199 = B12_50245; ({ const Value t108200[] = {Value(2.8), Value(2.9), Value(8.4), Value(0.35), ({ const Value t108201 = T4_50246; ({ const Value t108202[] = {listed({Value(84.0), Value(86.0), Value(88.0)})}; invoke(t108201, NM(614), SITE(72299), t108202, uint32_t(1)); }); })}; invoke(t108199, NM(235), SITE(72300), t108200, uint32_t(5)); }); });
(void)({ const Value t108203 = T4_50246; ({ const Value t108204[] = {B12_50245}; invoke(t108203, NM(398), SITE(72301), t108204, uint32_t(1)); }); });
(void)({ const Value t108205 = B12_50245; ({ const Value t108206[] = {TX(6251), Value((-4.9)), Value(2.95), Value(0.55), ({ const Value t108207 = K_50243; ({ const Value t108208[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.9)}; invoke(t108207, NM(198), SITE(72302), t108208, uint32_t(2)); }); })}; invoke(t108205, NM(60), SITE(72303), t108206, uint32_t(5)); }); });
{ double q2_50248 = 0.0;
for (; (q2_50248 < 4.0); (q2_50248 = (q2_50248 + 1.0))) {
(void)({ const Value t108210 = B12_50245; ({ const Value t108211[] = {Value(11.6), Value((q2_50248 * 0.24)), Value(0.8), Value(0.24), ({ const Value t108212 = T4_50246; ({ const Value t108213[] = {listed({Value(36.0), Value(38.0), Value(40.0)})}; invoke(t108212, NM(614), SITE(72304), t108213, uint32_t(1)); }); })}; invoke(t108210, NM(235), SITE(72305), t108211, uint32_t(5)); }); });
} }
(void)({ const Value t108214[] = {B12_50245, T4_50246, listed({listed({TX(6248), Value((-7.4))}), listed({TX(6247), Value(2.3)}), listed({TX(920), Value(5.0)})})}; call(G.front_923, undefined, t108214, uint32_t(3)); });
return undefined;
}
// function 32595
static Sleeper g7805(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_50670 = c[0]; 
Value a2_50671 = ({ const Value t109887 = S37_50670; ({ const Value t109888[] = {TX(897), TX(677)}; invoke(t109887, NM(900), SITE(73794), t109888, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t109889 = a2_50671; ({ const Value t109890[] = {get(S37_50670, NM(0), SITE(73795)), get(S37_50670, NM(88), SITE(73796))}; invoke(t109889, NM(898), SITE(73797), t109890, uint32_t(2)); }); })});
Value b_50672 = ({ const Value t109891 = S37_50670; ({ const Value t109892[] = {TX(920), add(get(S37_50670, NM(0), SITE(73798)), Value(0.7)), Value((num(get(S37_50670, NM(88), SITE(73799))) - 0.05))}; invoke(t109891, NM(907), SITE(73800), t109892, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t109893 = a2_50671; ({ const Value t109894[] = {TX(173), Value(3.0)}; invoke(t109893, NM(902), SITE(73801), t109894, uint32_t(2)); }); })});
(void)({ const double t109895 = 1.0; set(a2_50671, NM(127), Value(t109895), SITE(73802)); t109895; });
(void)({ const Value t109896 = TX(65); set(a2_50671, NM(128), t109896, SITE(73803)); t109896; });
(void)(co_await Each{({ const Value t109897 = a2_50671; ({ const Value t109898[] = {TX(50), Value(1.2)}; invoke(t109897, NM(902), SITE(73804), t109898, uint32_t(2)); }); })});
if (truthy(({ const Value t109899 = S37_50670; ({ const Value t109900[] = {Value(0.25)}; invoke(t109899, NM(584), SITE(73805), t109900, uint32_t(1)); }); }))) {
{
(void)({ const Value t109901 = S37_50670; ({ const Value t109902[] = {TX(957), Value((-14.0)), b_50672}; invoke(t109901, NM(882), SITE(73806), t109902, uint32_t(3)); }); });
(void)({ const double t109903 = 1.0; set(b_50672, NM(925), Value(t109903), SITE(73807)); t109903; });
(void)(co_await Each{({ const Value t109904 = a2_50671; ({ const Value t109905[] = {TX(916), Value(2.0)}; invoke(t109904, NM(902), SITE(73808), t109905, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t109906 = a2_50671; ({ const Value t109907[] = {TX(778), Value(3.0)}; invoke(t109906, NM(902), SITE(73809), t109907, uint32_t(2)); }); })});
(void)({ const double t109908 = 0.0; set(b_50672, NM(925), Value(t109908), SITE(73810)); t109908; });
}
}
(void)(co_await Each{({ const Value t109909 = a2_50671; invoke(t109909, NM(904), SITE(73811), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7805(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7805(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// stop 33113
Value w7843(const Call& c) { (void)c;      
return Value(false);
}
// function 33475
Value w7886(const Call& c) { (void)c;   const Value S37_50901 = c.fn->held_()[0];  Value a2_50909 = c[0]; 
return ({ const Value t111691 = a2_50909; ({ const Value t111692[] = {({ const Value t111693 = S37_50901; ({ const Value t111694[] = {TX(51), TX(949), TX(752), TX(806)}; invoke(t111693, NM(899), SITE(75072), t111694, uint32_t(4)); }); }), Value(5.0)}; invoke(t111691, NM(902), SITE(75073), t111692, uint32_t(2)); }); });
}
// function 34222
Value w7903(const Call& c) { (void)c;   const Value s2_50964 = c.fn->held_()[0];  Value i_50965 = c[0]; 
return ({ const Value t111865[] = {({ const Value t111866 = s2_50964; ({ const Value t111867[] = {i_50965, add(i_50965, Value(2.0))}; invoke(t111866, NM(197), SITE(75205), t111867, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1087), SITE(75204)), undefined, t111865, uint32_t(2)); });
}
// prop 34623
Value w7939(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_51113 = c[0]; Value t112409 = c[1]; if (t112409.undef()) t112409 = get(self, NM(0), SITE(75665)); Value x_51114 = t112409; Value t112410 = c[2]; if (t112410.undef()) t112410 = get(self, NM(88), SITE(75666)); Value z_51115 = t112410; Value t112411 = c[3]; if (t112411.undef()) t112411 = Value(object()); Value o_51116 = t112411; 
return ({ const Value t112412 = self; ({ const Value t112413[] = {({ Obj* t112414 = object(2); t112414->put(NM(916), kind3_51113); copyInto(t112414, o_51116); Value{t112414}; }), x_51114, z_51115}; invoke(t112412, NM(427), SITE(75667), t112413, uint32_t(3)); }); });
}
// pace 34970
Value w7995(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value N8_51253 = get(self, NM(919), SITE(76163)); Value H6_51254 = listed({listed({Value(0.0), Value(0.16)}), listed({Value(4.0), Value(0.1)}), listed({Value(6.0), Value(0.36)}), listed({Value(8.0), Value(0.72)}), listed({Value(10.0), Value(0.78)}), listed({Value(12.5), Value(1.0)}), listed({Value(14.5), Value(0.82)}), listed({Value(17.5), Value(0.86)}), listed({Value(20.0), Value(0.55)}), listed({Value(22.0), Value(0.3)}), listed({Value(24.0), Value(0.16)})}); double h4_51255 = Jmod(num(({ const Value t112907 = get(N8_51253, NM(82), SITE(76164)); !t112907.none() ? t112907 : Value(13.0); })), 24.0); Value i_51256 = ({ const Value t112908 = H6_51254; ({ const Value t112909[] = {Value(function(w7996, "", 1, {Value(h4_51255)}, 2))}; invoke(t112908, NM(480), SITE(76165), t112909, uint32_t(1)); }); }); const Value t112910 = listOf(element(H6_51254, (num(i_51256) - 1.0))); Value a2_51257 = element(t112910, 0.0); Value p_51258 = element(t112910, 1.0); const Value t112911 = listOf(element(H6_51254, i_51256)); Value b_51259 = element(t112911, 0.0); Value q2_51260 = element(t112911, 1.0); double c2_51261 = (Jmod((num(({ const Value t112915 = ({ Value t112913; t112913 = ({ const Value t112914 = get(self, NM(909), SITE(76166)); if (t112914.none()) goto L112912; get(t112914, NM(86), SITE(76167)); }); L112912: t112913; }); truthy(t112915) ? t112915 : Value(1.0); })) * 7919.0), 101.0) / 100.0);
return ({ const Value t112916[] = {Value(({ double t112923 = (({ Value t112921 = add(p_51258, Value(({ double t112918 = ({ double t112917 = (num(q2_51260) - num(p_51258)); (t112917 * (h4_51255 - num(a2_51257))); }); (t112918 / (num(b_51259) - num(a2_51257))); }))); (num(t112921) * num(({ const Value t112920 = ({ Value t112919 = made(SHAPE(1381), {Value(0.8), Value(0.85), Value(0.85), Value(1.05), Value(1.05)}); element(t112919, get(N8_51253, NM(63), SITE(76168))); }); truthy(t112920) ? t112920 : Value(1.0); }))); }) * (0.78 + (0.44 * c2_51261))); (t112923 * (truthy(({ const bool t112922 = less(get(N8_51253, NM(83), SITE(76169)), Value(0.3), 1); t112922 ? Value(t112922) : get(N8_51253, NM(209), SITE(76170)); })) ? 0.75 : 1.0)); })), Value(0.08), Value(1.15)}; call(G.clamp5_1027, undefined, t112916, uint32_t(3)); });
}
// function 35124
Value w8033(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_51388 = c.fn->held_()[0]; const Value P14_51380 = c.fn->held_()[1]; const Value b_51389 = c.fn->held_()[2];  const Value t113227 = c[0]; needObject(t113227); Value e_51390 = get(t113227, NM(212), SITE(76478)); 
double X_51391 = ({ Value t113228 = add(a2_51388, P14_51380); (num(t113228) - num(get(e_51390, NM(0), SITE(76479)))); }); double Y_51392 = ({ double t113229 = (30.0 - num(b_51389)); (t113229 - num(get(e_51390, NM(33), SITE(76480)))); });
return Value((({ Value t113232 = ({ const Value t113230[] = {Value(({ double t113231 = (X_51391 * num(get(e_51390, NM(110), SITE(76481)))); (t113231 + (Y_51392 * num(get(e_51390, NM(64), SITE(76482))))); }))}; call(G.abs7_1023, undefined, t113230, uint32_t(1)); }); less(t113232, add(get(e_51390, NM(75), SITE(76483)), Value(0.25)), 0); }) && ({ Value t113235 = ({ const Value t113233[] = {Value(({ double t113234 = (Y_51392 * num(get(e_51390, NM(110), SITE(76484)))); (t113234 - (X_51391 * num(get(e_51390, NM(64), SITE(76485))))); }))}; call(G.abs7_1023, undefined, t113233, uint32_t(1)); }); less(t113235, add(get(e_51390, NM(76), SITE(76486)), Value(0.25)), 0); })));
}
// function 35241
Value w8060(const Call& c) { Globals& G = *now_; (void)c;   const Value K_51477 = c.fn->held_()[0]; const Value k_51478 = c.fn->held_()[1];  Value q2_51480 = c[0]; 
Value o_51481 = ({ const Value t113456[] = {q2_51480}; call(G.hx4_1028, undefined, t113456, uint32_t(1)); }); Value d_51482 = ({ const Value t113457 = K_51477; ({ const Value t113458[] = {({ const Value t113459 = get(K_51477, NM(154), SITE(76654)); ({ const Value t113460[] = {o_51481}; invoke(t113459, NM(237), SITE(76655), t113460, uint32_t(1)); }); }), get(get(K_51477, NM(154), SITE(76656)), NM(63), SITE(76657)), Value((0.25 * num(get(get(K_51477, NM(154), SITE(76658)), NM(189), SITE(76659)))))}; invoke(t113457, NM(199), SITE(76660), t113458, uint32_t(3)); }); });
return ({ const Value t113461 = K_51477; ({ const Value t113462[] = {(truthy(k_51478) ? ({ const Value t113463 = K_51477; ({ const Value t113464[] = {d_51482, listed({Value((num(element(o_51481, 0.0)) * 0.7)), Value((num(element(o_51481, 1.0)) * 0.63)), Value((num(element(o_51481, 2.0)) * 0.52))}), Value(({ double t113465 = (0.8 * num(k_51478)); (t113465 * num(get(get(K_51477, NM(154), SITE(76661)), NM(189), SITE(76662)))); }))}; invoke(t113463, NM(199), SITE(76663), t113464, uint32_t(3)); }); }) : d_51482)}; invoke(t113461, NM(198), SITE(76664), t113462, uint32_t(1)); }); });
}
// table 35439
Value w8088(const Call& c) { Globals& G = *now_; (void)c;     Value K_51638 = c[0]; Value a2_51639 = c[1]; Value x_51640 = c[2]; Value y_51641 = c[3]; Value m3_51642 = c[4]; Value t_51643 = c[5]; Value line8_51644 = c[6]; 
Value P14_51645 = ({ const Value t113686[] = {K_51638, a2_51639, x_51640, y_51641, m3_51642, line8_51644}; call(G.pen2_1045, undefined, t113686, uint32_t(6)); }); Value w_51646 = ({ const Value t113687[] = {({ const Value t113688 = get(a2_51639, NM(131), SITE(76776)); truthy(t113688) ? t113688 : TX(6333); })}; call(t_51643, undefined, t113687, uint32_t(1)); });
(void)({ const Value t113689 = P14_51645; ({ const Value t113690[] = {Value((-0.9)), Value(0.7), Value(1.8), Value(0.06), w_51646}; invoke(t113689, NM(212), SITE(76777), t113690, uint32_t(5)); }); });
(void)({ const Value t113691 = P14_51645; ({ const Value t113692[] = {listed({listed({Value((-0.55)), Value(0.7)}), listed({Value((-0.8)), Value(0.0)})}), w_51646, Value(0.07)}; invoke(t113691, NM(204), SITE(76778), t113692, uint32_t(3)); }); });
(void)({ const Value t113693 = P14_51645; ({ const Value t113694[] = {listed({listed({Value(0.55), Value(0.7)}), listed({Value(0.8), Value(0.0)})}), w_51646, Value(0.07)}; invoke(t113693, NM(204), SITE(76779), t113694, uint32_t(3)); }); });
(void)({ const Value t113695 = P14_51645; ({ const Value t113696[] = {Value((-0.85)), Value(0.42), Value(1.7), Value(0.05), w_51646}; invoke(t113695, NM(212), SITE(76780), t113696, uint32_t(5)); }); });
if (truthy(get(a2_51639, NM(943), SITE(76781)))) {
for (Walk t113697(({ const Value t113699 = listed({listed({Value((-0.5)), TX(6334), Value(0.07)}), listed({Value((-0.2)), TX(70), Value(0.14)}), listed({Value(0.05), TX(419), Value(0.09)}), listed({Value(0.3), TX(6335), Value(0.06)}), listed({Value(0.55), TX(6097), Value(0.18)})}); ({ const Value t113700[] = {Value(0.0), get(a2_51639, NM(943), SITE(76782))}; invoke(t113699, NM(197), SITE(76783), t113700, uint32_t(2)); }); })); t113697.next();) { const Value t113698 = listOf(t113697.now()); Value u_51647 = element(t113698, 0.0); Value q2_51648 = element(t113698, 1.0); Value h4_51649 = element(t113698, 2.0);
(void)({ const Value t113701 = P14_51645; ({ const Value t113702[] = {u_51647, Value(0.76), Value(0.14), h4_51649, ({ const Value t113703[] = {q2_51648}; call(t_51643, undefined, t113703, uint32_t(1)); })}; invoke(t113701, NM(212), SITE(76784), t113702, uint32_t(5)); }); });
}
}
return undefined;
}
// pieces 35846
Value w8146(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52087 = c[0]; 
return ({ const Value t114425 = get(self, NM(168), SITE(77254)); ({ const Value t114426[] = {Value(function(w8147, "", 1, {K_52087}, 2))}; invoke(t114425, NM(41), SITE(77255), t114426, uint32_t(1)); }); });
}
// closePath 41707
Value w8268(const Call& c) { (void)c;   const Value p_52658 = c.fn->held_()[0];   
(void)({ const Value t115853 = p_52658; invoke(t115853, NM(146), SITE(78212), nullptr, uint32_t(0)); });
return undefined;
}
// panes2 41898
Value w8283(const Call& c) { Globals& G = *now_; (void)c;     Value i_52727 = c[0]; 
return (truthy(get(element(G.D3_1146, i_52727), NM(236), SITE(78282))) ? made(SHAPE(1415), {get(f1567(i_52727), NM(236), SITE(78278)), ({ const Value t115937 = ({ const Value t115935 = Value(array()); ({ const Value t115936[] = {get(element(G.D3_1146, i_52727), NM(236), SITE(78279))}; invoke(t115935, NM(366), SITE(78280), t115936, uint32_t(1)); }); }); ({ const Value t115938[] = {Value(function(w8284, "", 1, {}, 2))}; invoke(t115937, NM(41), SITE(78281), t115938, uint32_t(1)); }); })}) : null);
}
// function 41925
Value w8297(const Call& c) { (void)c;     Value t_52759 = c[0]; 
return ({ const Value t116024 = regex(TX(1573), ""); ({ const Value t116025[] = {t_52759}; invoke(t116024, NM(196), SITE(78333), t116025, uint32_t(1)); }); });
}
// hubclock 43255
Value w8351(const Call& c) { Globals& G = *now_; (void)c;      
return G.hubclock_1383;
}
// radio 43269
Value w8365(const Call& c) { Globals& G = *now_; (void)c;      
return G.radio_1376;
}
// function 43371
Value w8396(const Call& c) { (void)c;     Value i_52814 = c[0]; 
return Value(equal(get(i_52814, NM(9), SITE(78408)), TX(189)));
}
// function 43445
Value w8417(const Call& c) { (void)c;   const Value o_52895 = c.fn->held_()[0]; const Value u_52902 = c.fn->held_()[1];   
return add(add(o_52895, u_52902), Value(0.2));
}
// as 44322
Value w8525(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53693 = c[0]; Value ph_53694 = c[1]; Value r_53695 = c[2]; 
Value a2_53696 = ({ const Value t117533[] = {Value((-0.5)), Value(0.5)}; call(r_53695, undefined, t117533, uint32_t(2)); }); double ca_53697 = std::cos(num(a2_53696)); double sa_53698 = std::sin(num(a2_53696)); Value s0_53699 = ({ const Value t117534[] = {s2_53693, Value(7.0)}; call(G.hash_29, undefined, t117534, uint32_t(2)); }); Value s1_53700 = ({ const Value t117535[] = {s2_53693, Value(8.0)}; call(G.hash_29, undefined, t117535, uint32_t(2)); });
return Value(function(w8526, "", 3, {Value(ca_53697), Value(sa_53698), s0_53699, s1_53700, ph_53694}, 2));
}
// seeing 45595
Value w8576(const Call& c) { Globals& G = *now_; (void)c;     Value base9_54009 = c[0]; Value rain2_54010 = c[1]; Value snowy7_54011 = c[2]; Value fog_54012 = c[3]; Value sand3_54013 = c[4]; 
Value i_54014 = ({ const Value t118214[] = {rain2_54010}; call(G.mmh_1298, undefined, t118214, uint32_t(1)); });
double k_54015 = ({ double t118216 = ({ double t118215 = (3.912 / num(base9_54009)); (t118215 + (((1.0 - num(snowy7_54011)) * 0.00036) * Jpow(num(i_54014), 0.63))); }); (t118216 + ((num(snowy7_54011) * 0.009) * Jpow(num(rain2_54010), 1.5))); });
if (less(fog_54012, Value(0.0), 1)) {
(void)(k_54015 = ({ double t118220 = k_54015; (t118220 + ({ double t118219 = (num(({ const Value t118217[] = {fog_54012, Value(0.0), Value(0.12)}; call(G.ease_28, undefined, t118217, uint32_t(3)); })) * 3.912); (t118219 / std::exp(num(({ const Value t118218[] = {Value(std::log(30000.0)), Value(std::log(62.0)), Value(Jpow(num(fog_54012), 0.55))}; call(G.mix_26, undefined, t118218, uint32_t(3)); })))); })); }));
}
if (less(sand3_54013, Value(0.0), 1)) {
(void)(k_54015 = ({ double t118224 = k_54015; (t118224 + ({ double t118223 = (num(({ const Value t118221[] = {sand3_54013, Value(0.0), Value(0.12)}; call(G.ease_28, undefined, t118221, uint32_t(3)); })) * 3.912); (t118223 / std::exp(num(({ const Value t118222[] = {Value(std::log(20000.0)), Value(std::log(110.0)), Value(Jpow(num(sand3_54013), 0.6))}; call(G.mix_26, undefined, t118222, uint32_t(3)); })))); })); }));
}
return Value((3.912 / k_54015));
}
// function 46552
Value w8653(const Call& c) { (void)c;   const Value P14_54377 = c.fn->held_()[0]; const bool west_54381 = truthy(c.fn->held_()[1]); const Value h4_54379 = c.fn->held_()[2]; const Value c2_54372 = c.fn->held_()[3]; const bool white2_54387 = truthy(c.fn->held_()[4]); const Value snow2_54388 = c.fn->held_()[5]; const Value L2_54374 = c.fn->held_()[6]; const Value K_54368 = c.fn->held_()[7];   
Value wall4_54400 = ({ const Value t119648[] = {(west_54381 ? listed({Value(176.0), Value(180.0), Value(182.0)}) : ({ Value t119650 = listed({listed({Value(132.0), Value(96.0), Value(66.0)}), listed({Value(96.0), Value(116.0), Value(92.0)}), listed({Value(148.0), Value(74.0), Value(58.0)})}); element(t119650, double(i32((num(({ const Value t119649[] = {Value(1.0)}; call(h4_54379, undefined, t119649, uint32_t(1)); })) * 3.0)) | i32(0.0))); }))}; call(P14_54377, undefined, t119648, uint32_t(1)); });
(void)({ const Value t119651 = wall4_54400; set(c2_54372, NM(49), t119651, SITE(80579)); t119651; });
if (west_54381) {
{
(void)({ const Value t119652 = c2_54372; invoke(t119652, NM(141), SITE(80580), nullptr, uint32_t(0)); });
(void)({ const Value t119653 = c2_54372; ({ const Value t119654[] = {Value((-3.4)), Value(0.5)}; invoke(t119653, NM(148), SITE(80581), t119654, uint32_t(2)); }); });
(void)({ const Value t119655 = c2_54372; ({ const Value t119656[] = {Value((-3.4)), Value(2.3)}; invoke(t119655, NM(147), SITE(80582), t119656, uint32_t(2)); }); });
(void)({ const Value t119657 = c2_54372; ({ const Value t119658[] = {Value((-3.3)), Value(2.8), Value((-2.7)), Value(2.8)}; invoke(t119657, NM(329), SITE(80583), t119658, uint32_t(4)); }); });
(void)({ const Value t119659 = c2_54372; ({ const Value t119660[] = {Value(2.7), Value(2.8)}; invoke(t119659, NM(147), SITE(80584), t119660, uint32_t(2)); }); });
(void)({ const Value t119661 = c2_54372; ({ const Value t119662[] = {Value(3.4), Value(2.7), Value(3.4), Value(1.7)}; invoke(t119661, NM(329), SITE(80585), t119662, uint32_t(4)); }); });
(void)({ const Value t119663 = c2_54372; ({ const Value t119664[] = {Value(3.4), Value(0.5)}; invoke(t119663, NM(147), SITE(80586), t119664, uint32_t(2)); }); });
(void)({ const Value t119665 = c2_54372; invoke(t119665, NM(146), SITE(80587), nullptr, uint32_t(0)); });
(void)({ const Value t119666 = c2_54372; invoke(t119666, NM(143), SITE(80588), nullptr, uint32_t(0)); });
(void)({ const Value t119667 = c2_54372; invoke(t119667, NM(145), SITE(80589), nullptr, uint32_t(0)); });
(void)({ const Value t119669 = ({ const Value t119668[] = {listed({Value(60.0), Value(74.0), Value(84.0)})}; call(P14_54377, undefined, t119668, uint32_t(1)); }); set(c2_54372, NM(49), t119669, SITE(80590)); t119669; });
(void)({ const Value t119670 = c2_54372; ({ const Value t119671[] = {Value((-2.6)), Value(1.5), Value(1.2), Value(0.7)}; invoke(t119670, NM(243), SITE(80591), t119671, uint32_t(4)); }); });
(void)({ const Value t119672 = c2_54372; ({ const Value t119673[] = {Value(1.0), Value(1.5), Value(1.2), Value(0.7)}; invoke(t119672, NM(243), SITE(80592), t119673, uint32_t(4)); }); });
(void)({ const Value t119674 = c2_54372; ({ const Value t119675[] = {Value((-0.6)), Value(0.5), Value(0.9), Value(1.9)}; invoke(t119674, NM(338), SITE(80593), t119675, uint32_t(4)); }); });
if (white2_54387) {
{
(void)({ const Value t119676 = snow2_54388; set(c2_54372, NM(49), t119676, SITE(80594)); t119676; });
(void)({ const Value t119677 = c2_54372; ({ const Value t119678[] = {Value((-3.0)), Value(2.76), Value(5.8), Value(0.16)}; invoke(t119677, NM(243), SITE(80595), t119678, uint32_t(4)); }); });
}
}
}
} else {
{
(void)({ const Value t119679 = c2_54372; invoke(t119679, NM(141), SITE(80596), nullptr, uint32_t(0)); });
(void)({ const Value t119680 = c2_54372; ({ const Value t119681[] = {Value((-1.7)), Value(0.0), Value(3.4), Value(2.1)}; invoke(t119680, NM(235), SITE(80597), t119681, uint32_t(4)); }); });
(void)({ const Value t119682 = c2_54372; invoke(t119682, NM(143), SITE(80598), nullptr, uint32_t(0)); });
(void)({ const Value t119683 = c2_54372; invoke(t119683, NM(145), SITE(80599), nullptr, uint32_t(0)); });
(void)({ const Value t119685 = ({ const Value t119684[] = {listed({Value(92.0), Value(70.0), Value(62.0)})}; call(P14_54377, undefined, t119684, uint32_t(1)); }); set(c2_54372, NM(49), t119685, SITE(80600)); t119685; });
(void)({ const Value t119686 = c2_54372; invoke(t119686, NM(141), SITE(80601), nullptr, uint32_t(0)); });
(void)({ const Value t119687 = c2_54372; ({ const Value t119688[] = {Value((-2.0)), Value(2.05)}; invoke(t119687, NM(148), SITE(80602), t119688, uint32_t(2)); }); });
(void)({ const Value t119689 = c2_54372; ({ const Value t119690[] = {Value(0.0), Value(3.1)}; invoke(t119689, NM(147), SITE(80603), t119690, uint32_t(2)); }); });
(void)({ const Value t119691 = c2_54372; ({ const Value t119692[] = {Value(2.0), Value(2.05)}; invoke(t119691, NM(147), SITE(80604), t119692, uint32_t(2)); }); });
(void)({ const Value t119693 = c2_54372; invoke(t119693, NM(146), SITE(80605), nullptr, uint32_t(0)); });
(void)({ const Value t119694 = c2_54372; invoke(t119694, NM(143), SITE(80606), nullptr, uint32_t(0)); });
(void)({ const Value t119695 = snow2_54388; set(c2_54372, NM(49), t119695, SITE(80607)); t119695; });
(void)({ const Value t119696 = c2_54372; invoke(t119696, NM(143), SITE(80608), nullptr, uint32_t(0)); });
(void)({ const Value t119697 = c2_54372; invoke(t119697, NM(145), SITE(80609), nullptr, uint32_t(0)); });
(void)({ const Value t119702 = ((less(get(L2_54374, NM(189), SITE(80612)), Value(0.4), 1) && less(({ const Value t119701[] = {Value(2.0)}; call(h4_54379, undefined, t119701, uint32_t(1)); }), Value(0.5), 0)) ? ({ const Value t119698 = K_54368; ({ const Value t119699[] = {get(K_54368, NM(597), SITE(80610)), Value(0.9)}; invoke(t119698, NM(198), SITE(80611), t119699, uint32_t(2)); }); }) : ({ const Value t119700[] = {listed({Value(56.0), Value(66.0), Value(72.0)})}; call(P14_54377, undefined, t119700, uint32_t(1)); })); set(c2_54372, NM(49), t119702, SITE(80613)); t119702; });
(void)({ const Value t119703 = c2_54372; ({ const Value t119704[] = {Value(0.4), Value(1.0), Value(0.8), Value(0.7)}; invoke(t119703, NM(243), SITE(80614), t119704, uint32_t(4)); }); });
(void)({ const Value t119705 = c2_54372; ({ const Value t119706[] = {Value(0.4), Value(1.0), Value(0.8), Value(0.7)}; invoke(t119705, NM(338), SITE(80615), t119706, uint32_t(4)); }); });
(void)({ const Value t119707 = c2_54372; ({ const Value t119708[] = {Value((-1.2)), Value(0.0), Value(0.85), Value(1.8)}; invoke(t119707, NM(338), SITE(80616), t119708, uint32_t(4)); }); });
}
}
return undefined;
}
// rainAt 47217
Value w8702(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_54673 = c[0]; Value t_54674 = c[1]; 
Value W8_54675 = get(self, NM(747), SITE(81299)); double n3_54676 = Jround((num(X_54673) / 400.0)); Value m3_54677 = ({ const Value t120572 = self; Value t120571 = get(t120572, NM(312), SITE(81300)); if (!truthy(t120571)) { t120571 = construct(global(NM(375), SITE(81302)), nullptr, uint32_t(0)); set(t120572, NM(312), t120571, SITE(81301)); } t120571; }); Value v_54678 = ({ const Value t120573 = m3_54677; ({ const Value t120574[] = {Value(n3_54676)}; invoke(t120573, NM(159), SITE(81303), t120574, uint32_t(1)); }); });
if (truthy(({ const Value t120576 = v_54678; !truthy(t120576) ? t120576 : Value((({ Value t120575 = get(self, NM(105), SITE(81304)); (num(t120575) - num(element(v_54678, 2.0))); }) < 3.0)); }))) {
return v_54678;
}
Value o_54679 = ({ const Value t120577 = get(self, NM(30), SITE(81305)); ({ const Value t120578[] = {Value((n3_54676 * 400.0)), t_54674}; invoke(t120577, NM(6), SITE(81306), t120578, uint32_t(2)); }); });
if (less(get(m3_54677, NM(160), SITE(81307)), Value(160.0), 1)) {
(void)({ const Value t120579 = m3_54677; invoke(t120579, NM(161), SITE(81308), nullptr, uint32_t(0)); });
}
Value r_54680 = listed({(((({ Value t120580 = get(o_54679, NM(471), SITE(81311)); !equal(t120580, ({ 0.0; undefined; })); }) && equal(get(W8_54675, NM(919), SITE(81312)), TX(3007))) && less(get(W8_54675, NM(832), SITE(81313)), Value(1.0), 3)) ? get(o_54679, NM(471), SITE(81309)) : get(o_54679, NM(83), SITE(81310))), get(o_54679, NM(171), SITE(81314)), get(self, NM(105), SITE(81315))});
(void)({ const Value t120581 = m3_54677; ({ const Value t120582[] = {Value(n3_54676), r_54680}; invoke(t120581, NM(162), SITE(81316), t120582, uint32_t(2)); }); });
return r_54680;
}
// P22 48040
Value w8761(const Call& c) { Globals& G = *now_; (void)c;     Value d_55501 = c[0]; 
Value q2_55502 = ({ const Value t121961 = G.paths_1333; ({ const Value t121962[] = {d_55501}; invoke(t121961, NM(159), SITE(82491), t121962, uint32_t(1)); }); });
if (!truthy(q2_55502)) {
(void)({ const Value t121963 = G.paths_1333; ({ const Value t121964[] = {d_55501, (q2_55502 = ({ const Value t121965[] = {d_55501}; construct(global(NM(348), SITE(82492)), t121965, uint32_t(1)); }))}; invoke(t121963, NM(162), SITE(82493), t121964, uint32_t(2)); }); });
}
return q2_55502;
}
// tintOf 50466
Value w8962(const Call& c) { (void)c;     Value a2_56277 = c[0]; Value b_56278 = c[1]; Value k_56279 = c[2]; 
double l_56280 = Jpow(({ double t123739 = (0.75 + (0.3963377774 * num(a2_56277))); (t123739 + (0.2158037573 * num(b_56278))); }), 3.0); double m3_56281 = Jpow(({ double t123740 = (0.75 - (0.1055613458 * num(a2_56277))); (t123740 - (0.0638541728 * num(b_56278))); }), 3.0); double s2_56282 = Jpow(({ double t123741 = (0.75 - (0.0894841775 * num(a2_56277))); (t123741 - (1.291485548 * num(b_56278))); }), 3.0); double r_56283 = Jmax(0.02, (((4.0767416621 * l_56280) - (3.3077115913 * m3_56281)) + (0.2309699292 * s2_56282))); double g_56284 = Jmax(0.02, ((((-1.2684380046) * l_56280) + (2.6097574011 * m3_56281)) - (0.3413193965 * s2_56282))); double c2_56285 = Jmax(0.02, ((((-0.0041960863) * l_56280) - (0.7034186147 * m3_56281)) + (1.707614701 * s2_56282))); double y_56286 = (((0.2126 * r_56283) + (0.7152 * g_56284)) + (0.0722 * c2_56285));
return listed({Value(Jpow((r_56283 / y_56286), num(k_56279))), Value(Jpow((g_56284 / y_56286), num(k_56279))), Value(Jpow((c2_56285 / y_56286), num(k_56279)))});
}
// old 51063
Value w9001(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_56415 = c[0]; 
Value a2_56416 = get(e_56415, NM(2779), SITE(83733)); Value b_56417 = get(self, NM(2779), SITE(83734));
{ double i_56418 = 0.0;
for (; ({ double t124043 = i_56418; less(Value(t124043), lengthOf(b_56417, SITE(83735)), 0); }); (i_56418 = (i_56418 + 1.0))) {
if (((({ Value t124044 = element(a2_56416, i_56418); (num(t124044) - num(element(b_56417, i_56418))); }) > 1.2) || (({ Value t124045 = element(b_56417, i_56418); (num(t124045) - num(element(a2_56416, i_56418))); }) > 1.2))) {
return Value(true);
}
} }
return Value((std::fabs((({ Value t124046 = get(e_56415, NM(200), SITE(83736)); (num(t124046) / num(get(e_56415, NM(2780), SITE(83737)))); }) - 1.0)) > 0.012));
}
// species 57758
Value w9255(const Call& c) { (void)c;     Value r_57871 = c[0]; 
return (less(r_57871, Value(0.16), 0) ? listed({TX(1756), Value(4.0), Value(9.0)}) : (less(r_57871, Value(0.4), 0) ? listed({TX(6871), Value(0.8), Value(1.8)}) : listed({TX(97), Value(0.7), Value(3.4)})));
}
// netboats 57870
Value w9276(const Call& c) { Globals& G = *now_; (void)c;     Value K_57924 = c[0]; Value q2_57925 = c[1]; Value T4_57926 = c[2]; 
Value P14_57927 = f92(K_57924, T4_57926, undefined);
{ double e_57929 = 0.0;
for (; (e_57929 < 2.0); (e_57929 = (e_57929 + 1.0))) {
{
double a2_57930 = ((-5.0) + (e_57929 * 5.4)); Value c2_57931 = ({ Value t127547 = listed({listed({Value(60.0), Value(104.0), Value(140.0)}), listed({Value(178.0), Value(66.0), Value(52.0)}), listed({Value(88.0), Value(128.0), Value(92.0)})}); element(t127547, Jmod(double(i32(num(({ double t127546 = e_57929; add(Value(t127546), get(q2_57925, NM(92), SITE(85950))); }))) & i32(3.0)), 3.0)); });
(void)({ const Value t127548 = P14_57927; ({ const Value t127549[] = {listed({listed({Value((a2_57930 - 2.2)), Value(0.95)}), listed({Value((a2_57930 - 1.6)), Value(0.0)}), listed({Value((a2_57930 + 1.5)), Value(0.0)}), listed({Value((a2_57930 + 2.4)), Value(1.1)}), listed({Value((a2_57930 + 0.4)), Value(0.78)})}), c2_57931}; invoke(t127548, NM(211), SITE(85951), t127549, uint32_t(2)); }); });
(void)({ const Value t127550 = P14_57927; ({ const Value t127551[] = {listed({listed({listed({Value((a2_57930 - 2.1)), Value(0.82)}), listed({Value((a2_57930 + 2.2)), Value(0.95)})})}), listed({Value(232.0), Value(226.0), Value(210.0)}), Value(1.2)}; invoke(t127550, NM(213), SITE(85952), t127551, uint32_t(3)); }); });
}
} }
(void)({ const Value t127552 = P14_57927; ({ const Value t127553[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(2.0)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(2.0)})}), listed({listed({Value(4.0), Value(1.9)}), listed({Value(9.0), Value(1.9)})})}), listed({Value(110.0), Value(88.0), Value(66.0)}), Value(1.3)}; invoke(t127552, NM(213), SITE(85953), t127553, uint32_t(3)); }); });
Value l_57928 = Value(array());
{ double e_57932 = 0.0;
for (; (e_57932 <= 12.0); (e_57932 = (e_57932 + 1.0))) {
(void)({ const Value t127555 = l_57928; ({ const Value t127556[] = {listed({listed({Value((4.0 + (e_57932 * 0.417))), Value(1.9)}), listed({Value((4.1 + (e_57932 * 0.4))), Value((0.55 + (0.2 * std::sin(e_57932))))})})}; invoke(t127555, NM(5), SITE(85954), t127556, uint32_t(1)); }); });
} }
(void)({ const Value t127557 = P14_57927; ({ const Value t127558[] = {l_57928, ({ const Value t127559 = K_57924; ({ const Value t127560[] = {({ const Value t127561 = get(K_57924, NM(154), SITE(85955)); ({ const Value t127562[] = {listed({Value(110.0), Value(140.0), Value(128.0)})}; invoke(t127561, NM(237), SITE(85956), t127562, uint32_t(1)); }); }), Value(0.8)}; invoke(t127559, NM(198), SITE(85957), t127560, uint32_t(2)); }); }), Value(0.8)}; invoke(t127557, NM(213), SITE(85958), t127558, uint32_t(3)); }); });
if (truthy(({ const Value t127563[] = {K_57924}; call(G.out4_1694, undefined, t127563, uint32_t(1)); }))) {
{
(void)({ const Value t127564[] = {K_57924, q2_57925, Value(7.0), made(SHAPE(1211), {TX(615), Value((-1.0)), Value(2.0), TX(370)})}; call(G.one3_1697, undefined, t127564, uint32_t(4)); });
(void)({ const Value t127565 = K_57924; ({ const Value t127566[] = {add(get(q2_57925, NM(64), SITE(85959)), Value(8.4)), get(q2_57925, NM(88), SITE(85960)), ({ const Value t127567[] = {K_57924, get(q2_57925, NM(92), SITE(85961)), made(SHAPE(177), {Value((-1.0))})}; call(G.kids_284, undefined, t127567, uint32_t(3)); })}; invoke(t127565, NM(107), SITE(85962), t127566, uint32_t(3)); }); });
}
}
return undefined;
}
// boccia 57927
Value w9280(const Call& c) { Globals& G = *now_; (void)c;     Value K_57951 = c[0]; Value q2_57952 = c[1]; Value T4_57953 = c[2]; 
Value P14_57954 = f92(K_57951, T4_57953, undefined);
(void)({ const Value t127610 = P14_57954; ({ const Value t127611[] = {Value((-9.0)), Value((-0.05)), Value(18.0), Value(0.22), listed({Value(196.0), Value(178.0), Value(140.0)})}; invoke(t127610, NM(212), SITE(85978), t127611, uint32_t(5)); }); });
(void)({ const Value t127612 = P14_57954; ({ const Value t127613[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(0.3)}), listed({Value(9.0), Value(0.3)}), listed({Value(9.0), Value(0.0)})})}), listed({Value(120.0), Value(94.0), Value(70.0)}), Value(1.2)}; invoke(t127612, NM(213), SITE(85979), t127613, uint32_t(3)); }); });
for (Walk t127614(listed({listed({Value(4.0), listed({Value(150.0), Value(50.0), Value(44.0)})}), listed({Value(4.8), listed({Value(150.0), Value(50.0), Value(44.0)})}), listed({Value(5.4), listed({Value(50.0), Value(80.0), Value(120.0)})}), listed({Value(3.4), listed({Value(50.0), Value(80.0), Value(120.0)})})})); t127614.next();) { const Value t127615 = listOf(t127614.now()); Value a2_57956 = element(t127615, 0.0); Value c2_57957 = element(t127615, 1.0);
(void)({ const Value t127616 = P14_57954; ({ const Value t127617[] = {a2_57956, Value(0.22), Value(0.11), c2_57957}; invoke(t127616, NM(215), SITE(85980), t127617, uint32_t(4)); }); });
}
(void)({ const Value t127618 = P14_57954; ({ const Value t127619[] = {Value(4.6), Value(0.16), Value(0.05), G.WHITE2_274}; invoke(t127618, NM(215), SITE(85981), t127619, uint32_t(4)); }); });
if (!truthy(({ const Value t127620[] = {K_57951}; call(G.out4_1694, undefined, t127620, uint32_t(1)); }))) {
return undefined;
}
double u_57955 = Jmod(num(get(K_57951, NM(105), SITE(85982))), 7.0);
(void)({ const Value t127621[] = {K_57951, q2_57952, Value((-7.4)), made(SHAPE(1211), {((u_57955 < 1.2) ? TX(949) : TX(51)), Value(1.0), Value(2.0), TX(6874)})}; call(G.one3_1697, undefined, t127621, uint32_t(4)); });
if (((u_57955 > 0.9) && (u_57955 < 3.0))) {
(void)({ const Value t127622 = P14_57954; ({ const Value t127623[] = {Value(((-6.6) + (9.6 * num(({ const Value t127624[] = {Value(u_57955), Value(0.9), Value(3.0)}; call(G.ease_28, undefined, t127624, uint32_t(3)); }))))), Value(0.22), Value(0.11), listed({Value(50.0), Value(80.0), Value(120.0)})}; invoke(t127622, NM(215), SITE(85983), t127623, uint32_t(4)); }); });
}
{ double e_57958 = 0.0;
for (; (e_57958 < 3.0); (e_57958 = (e_57958 + 1.0))) {
(void)({ const Value t127626[] = {K_57951, q2_57952, Value((6.4 + (e_57958 * 1.1))), made(SHAPE(1502), {Value((-1.0)), Value((truthy(double(i32(e_57958) & i32(1.0))) ? 2.0 : 0.0)), TX(6875), ((e_57958 == 2.0) ? TX(924) : ({ 0.0; undefined; }))}), Value((e_57958 + 1.0))}; call(G.one3_1697, undefined, t127626, uint32_t(5)); });
} }
return undefined;
}
// skischool 58270
Value w9315(const Call& c) { Globals& G = *now_; (void)c;     Value K_58152 = c[0]; Value q2_58153 = c[1]; Value T4_58154 = c[2]; 
if ((!truthy(({ const Value t128069[] = {K_58152}; call(G.snowy3_1696, undefined, t128069, uint32_t(1)); })) || !truthy(({ const Value t128070[] = {K_58152}; call(G.out4_1694, undefined, t128070, uint32_t(1)); })))) {
return undefined;
}
Value g_58155 = ({ const Value t128071[] = {K_58152, Value(16.0), Value(0.7), Value((num(({ const Value t128072 = T4_58154; ({ const Value t128073[] = {Value(1.0)}; invoke(t128072, NM(108), SITE(86255), t128073, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_282, undefined, t128071, uint32_t(4)); });
{ double e_58156 = 0.0;
for (; (e_58156 < 7.0); (e_58156 = (e_58156 + 1.0))) {
{
double X_58157 = ({ Value t128077 = ({ Value t128075 = get(q2_58153, NM(64), SITE(86256)); add(t128075, get(g_58155, NM(0), SITE(86257))); }); (num(t128077) - (({ Value t128076 = get(g_58155, NM(96), SITE(86258)); (num(t128076) * e_58156); }) * 1.5)); }); const Value t128080 = listOf(({ const Value t128078 = T4_58154; ({ const Value t128079[] = {Value(X_58157)}; invoke(t128078, NM(6), SITE(86259), t128079, uint32_t(1)); }); })); Value x_58158 = element(t128080, 0.0); Value y_58159 = element(t128080, 1.0); const Value t128081 = K_58152; needObject(t128081); Value c2_58160 = get(t128081, NM(110), SITE(86260));
(void)({ const Value t128082 = c2_58160; invoke(t128082, NM(141), SITE(86261), nullptr, uint32_t(0)); });
(void)({ const Value t128083 = c2_58160; ({ const Value t128084[] = {Value((num(x_58158) - (0.6 * num(get(T4_58154, NM(200), SITE(86262)))))), y_58159}; invoke(t128083, NM(148), SITE(86263), t128084, uint32_t(2)); }); });
(void)({ const Value t128085 = c2_58160; ({ const Value t128086[] = {add(x_58158, Value((0.65 * num(get(T4_58154, NM(200), SITE(86264)))))), y_58159}; invoke(t128085, NM(147), SITE(86265), t128086, uint32_t(2)); }); });
(void)({ const Value t128089 = ({ const Value t128087 = T4_58154; ({ const Value t128088[] = {listed({Value(200.0), Value(60.0), Value(60.0)})}; invoke(t128087, NM(143), SITE(86266), t128088, uint32_t(1)); }); }); set(c2_58160, NM(140), t128089, SITE(86267)); t128089; });
(void)({ const double t128090 = 1.4; set(c2_58160, NM(144), Value(t128090), SITE(86268)); t128090; });
(void)({ const Value t128091 = c2_58160; invoke(t128091, NM(145), SITE(86269), nullptr, uint32_t(0)); });
(void)({ const Value t128092 = K_58152; ({ const Value t128093[] = {Value(X_58157), get(q2_58153, NM(88), SITE(86270)), (truthy(e_58156) ? ({ Obj* t128094 = object(7); copyInto(t128094, ({ const Value t128095 = K_58152; ({ const Value t128096[] = {({ Value t128097 = get(q2_58153, NM(92), SITE(86271)); add(t128097, Value(e_58156)); })}; invoke(t128095, NM(330), SITE(86272), t128096, uint32_t(1)); }); })); t128094->put(NM(117), Value(0.6)); t128094->put(NM(125), Value(1.0)); t128094->put(NM(126), ({ Value t128098 = listed({TX(6896), TX(6897), TX(6906)}); element(t128098, Jmod(e_58156, 3.0)); })); t128094->put(NM(112), TX(6907)); t128094->put(NM(96), get(g_58155, NM(96), SITE(86273))); t128094->put(NM(95), TX(949)); Value{t128094}; }) : ({ Obj* t128099 = object(5); copyInto(t128099, ({ const Value t128100 = K_58152; ({ const Value t128101[] = {get(q2_58153, NM(92), SITE(86274))}; invoke(t128100, NM(330), SITE(86275), t128101, uint32_t(1)); }); })); t128099->put(NM(112), TX(6908)); t128099->put(NM(96), get(g_58155, NM(96), SITE(86276))); t128099->put(NM(125), Value(3.0)); t128099->put(NM(126), TX(6908)); Value{t128099}; }))}; invoke(t128092, NM(107), SITE(86277), t128093, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 58504
Value w9333(const Call& c) { Globals& G = *now_; (void)c;     Value e_58211 = c[0]; 
return ({ const Value t128187 = ({ const Value t128186[] = {e_58211}; call(G.day3_1707, undefined, t128186, uint32_t(1)); }); !truthy(t128187) ? t128187 : Value(less(get(get(e_58211, NM(102), SITE(86320)), NM(344), SITE(86321)), Value(1300.0), 1)); });
}
// sage 58952
Value w9385(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t128647[] = {Value(6.0), G.sagebush_1746}; call(G.set3_1735, undefined, t128647, uint32_t(2)); });
}
// function 59901
Value w9442(const Call& c) { (void)c;   const Value K_58786 = c.fn->held_()[0]; const Value i_58787 = c.fn->held_()[1];  Value X_58795 = c[0]; 
return ({ const Value t129950 = get(K_58786, NM(63), SITE(87358)); ({ const Value t129951[] = {X_58795, Value((num(get(i_58787, NM(88), SITE(87359))) - 2.0))}; invoke(t129950, NM(6), SITE(87360), t129951, uint32_t(2)); }); });
}
// straight 59946
Value w9446(const Call& c) { Globals& G = *now_; (void)c;     Value K_58828 = c[0]; Value q2_58829 = c[1]; Value T4_58830 = c[2]; 
return ({ const Value t130044[] = {K_58828, get(T4_58830, NM(0), SITE(87434)), get(T4_58830, NM(33), SITE(87435)), get(T4_58830, NM(200), SITE(87436)), get(T4_58830, NM(205), SITE(87437))}; call(G.pen4_1730, undefined, t130044, uint32_t(5)); });
}
// r 60478
Value f9506(double n3_59154, Value i_59144) { Globals& G = *now_; 
return ({ const Value t130927[] = {get(i_59144, NM(86), SITE(88059)), Value(n3_59154)}; call(G.hash_29, undefined, t130927, uint32_t(2)); });
}
// function 62441
Value w9656(const Call& c) { (void)c;   const Value R3_59698 = c.fn->held_()[0];  Value p_59703 = c[0]; 
return ({ Arr* t131744 = array(1); spread(t131744, p_59703); const Value t131744r = call(R3_59698, undefined, t131744->a, uint32_t(t131744->n)); keep(t131744); t131744r; });
}
// function 62986
Value w9706(const Call& c) { (void)c;     Value a2_60041 = c[0]; 
return listed({listed({a2_60041, Value(0.0)}), listed({a2_60041, Value(12.0)})});
}
// blimphall 63456
Value w9745(const Call& c) { Globals& G = *now_; (void)c;     Value K_60300 = c[0]; Value i_60301 = c[1]; Value T4_60302 = c[2]; 
Value P14_60303 = ({ const Value t133512[] = {K_60300, T4_60302, made(SHAPE(1195), {({ const Value t133513 = K_60300; ({ const Value t133514[] = {Value(0.5), get(T4_60302, NM(200), SITE(89570))}; invoke(t133513, NM(356), SITE(89571), t133514, uint32_t(2)); }); }), Value((less(({ const Value t133515 = T4_60302; ({ const Value t133516[] = {Value(1.0)}; invoke(t133515, NM(108), SITE(89572), t133516, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1879, undefined, t133512, uint32_t(3)); }); Value l_60304 = listed({listed({Value((-96.0)), Value((-8.0))})});
{ double e_60307 = 0.0;
for (; (e_60307 <= 16.0); (e_60307 = (e_60307 + 1.0))) {
{
double a2_60308 = (M_PI * (1.0 - (e_60307 / 16.0)));
(void)({ const Value t133518 = l_60304; ({ const Value t133519[] = {listed({Value(((-52.0) + (44.0 * std::cos(a2_60308)))), Value((56.0 * Jpow(std::sin(a2_60308), 0.8)))})}; invoke(t133518, NM(5), SITE(89573), t133519, uint32_t(1)); }); });
}
} }
(void)({ const Value t133520 = l_60304; ({ const Value t133521[] = {listed({Value((-8.0)), Value((-8.0))})}; invoke(t133520, NM(5), SITE(89574), t133521, uint32_t(1)); }); });
(void)({ const Value t133522 = P14_60303; ({ const Value t133523[] = {l_60304, listed({Value(176.0), Value(168.0), Value(154.0)})}; invoke(t133522, NM(211), SITE(89575), t133523, uint32_t(2)); }); });
(void)({ const Value t133524 = P14_60303; ({ const Value t133525[] = {listed({listed({listed({Value((-52.0)), Value(0.0)}), listed({Value((-52.0)), Value(56.0)})}), listed({listed({Value((-72.0)), Value(0.0)}), listed({Value((-60.0)), Value(54.0)})}), listed({listed({Value((-32.0)), Value(0.0)}), listed({Value((-44.0)), Value(54.0)})}), listed({listed({Value((-88.0)), Value(0.0)}), listed({Value((-72.0)), Value(46.0)})}), listed({listed({Value((-16.0)), Value(0.0)}), listed({Value((-32.0)), Value(46.0)})})}), listed({Value(138.0), Value(130.0), Value(118.0)}), Value(0.9)}; invoke(t133524, NM(213), SITE(89576), t133525, uint32_t(3)); }); });
(void)({ const Value t133526 = P14_60303; ({ const Value t133527[] = {listed({listed({Value((-8.0)), Value((-8.0))}), listed({Value((-8.0)), Value(0.0)}), listed({Value((-14.0)), Value(30.0)}), listed({Value((-24.0)), Value(46.0)}), listed({Value((-38.0)), Value(54.0)}), listed({Value(0.0), Value(54.0)}), listed({Value(40.0), Value(44.0)}), listed({Value(60.0), Value(24.0)}), listed({Value(62.0), Value((-8.0))})}), listed({Value(158.0), Value(150.0), Value(138.0)})}; invoke(t133526, NM(211), SITE(89577), t133527, uint32_t(2)); }); });
(void)({ const Value t133528 = P14_60303; ({ const Value t133529[] = {({ const Value t133530 = listed({Value(10.0), Value(26.0), Value(42.0)}); ({ const Value t133531[] = {Value(function(w9746, "", 1, {}, 2))}; invoke(t133530, NM(41), SITE(89578), t133531, uint32_t(1)); }); }), listed({Value(130.0), Value(122.0), Value(112.0)}), Value(0.8)}; invoke(t133528, NM(213), SITE(89579), t133529, uint32_t(3)); }); });
double b_60305 = (20.0 + (1.2 * std::sin((num(get(K_60300, NM(105), SITE(89580))) * 0.3)))); double a0_60306 = 112.0;
(void)({ const Value t133532 = P14_60303; ({ const Value t133533[] = {Value(a0_60306), Value(b_60305), Value(30.0), Value(8.4), listed({Value(222.0), Value(222.0), Value(216.0)})}; invoke(t133532, NM(216), SITE(89581), t133533, uint32_t(5)); }); });
(void)({ const Value t133534 = P14_60303; ({ const Value t133535[] = {listed({listed({Value((a0_60306 - 28.0)), Value((b_60305 - 2.0))}), listed({Value(a0_60306), Value((b_60305 - 8.2))}), listed({Value((a0_60306 + 28.0)), Value((b_60305 - 2.0))}), listed({Value((a0_60306 + 20.0)), Value((b_60305 - 5.6))}), listed({Value(a0_60306), Value((b_60305 - 8.4))}), listed({Value((a0_60306 - 20.0)), Value((b_60305 - 5.6))})}), Value(0.2)}; invoke(t133534, NM(218), SITE(89582), t133535, uint32_t(2)); }); });
(void)({ const Value t133536 = P14_60303; ({ const Value t133537[] = {Value((a0_60306 - 5.0)), Value((b_60305 - 11.0)), Value(10.0), Value(2.8), listed({Value(90.0), Value(100.0), Value(112.0)})}; invoke(t133536, NM(212), SITE(89583), t133537, uint32_t(5)); }); });
(void)({ const Value t133538 = P14_60303; ({ const Value t133539[] = {listed({listed({Value((a0_60306 + 22.0)), Value((b_60305 + 4.0))}), listed({Value((a0_60306 + 29.0)), Value((b_60305 + 10.0))}), listed({Value((a0_60306 + 34.0)), Value((b_60305 + 10.0))}), listed({Value((a0_60306 + 30.0)), Value((b_60305 + 1.0))})}), listed({Value(196.0), Value(76.0), Value(56.0)})}; invoke(t133538, NM(211), SITE(89584), t133539, uint32_t(2)); }); });
(void)({ const Value t133540 = P14_60303; ({ const Value t133541[] = {listed({listed({listed({Value((a0_60306 - 34.0)), Value((-6.0))}), listed({Value((a0_60306 - 34.0)), Value((b_60305 + 1.0))}), listed({Value((a0_60306 - 29.0)), Value(b_60305)})})}), get(P14_60303, NM(205), SITE(89585)), Value(1.2)}; invoke(t133540, NM(213), SITE(89586), t133541, uint32_t(3)); }); });
(void)({ const Value t133542 = P14_60303; ({ const Value t133543[] = {Value((a0_60306 - 34.0)), Value((b_60305 + 1.6)), Value(2.0), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t133542, NM(225), SITE(89587), t133543, uint32_t(4)); }); });
return undefined;
}
// flock 63898
Value w9802(const Call& c) { Globals& G = *now_; (void)c;     Value K_60622 = c[0]; Value q2_60623 = c[1]; Value k_60624 = c[2]; Value n3_60625 = c[3]; Value wide4_60626 = c[4]; Value t134326 = c[5]; if (t134326.undef()) t134326 = Value(object()); Value o_60627 = t134326; 
{ Box* e_60628 = box(Value(0.0));
for (bool t134327 = false;; t134327 = true) { if (t134327) { e_60628 = box(e_60628->v); (e_60628->v = Value((num(e_60628->v) + 1.0)));
 } if (!less(e_60628->v, n3_60625, 0)) break;
{
double t_60630 = ({ double t134329 = ({ Value t134328 = get(K_60622, NM(105), SITE(90073)); (num(t134328) * (0.1 + (0.06 * num(f9803(1.0, q2_60623, e_60628))))); }); (t134329 + (num(f9803(2.0, q2_60623, e_60628)) * 9.0)); });
(void)({ const Value t134330 = K_60622; ({ const Value t134331[] = {(truthy(({ const Value t134332 = get(o_60627, NM(436), SITE(90075)); !truthy(t134332) ? t134332 : e_60628->v; })) ? get(o_60627, NM(436), SITE(90074)) : k_60624), ({ Value t134334 = get(q2_60623, NM(64), SITE(90076)); add(t134334, Value(((((num(({ Value t134333 = add(e_60628->v, Value(0.5)); add(t134333, Value((0.6 * (num(f9803(3.0, q2_60623, e_60628)) - 0.5)))); })) / num(n3_60625)) - 0.5) * 2.0) * num(wide4_60626)))); }), get(q2_60623, NM(88), SITE(90077)), made(SHAPE(1558), {Value((less(f9803(4.0, q2_60623, e_60628), Value(0.5), 0) ? 1.0 : (-1.0))), (truthy(get(o_60627, NM(502), SITE(90078))) ? Value(0.0) : ({ const Value t134335[] = {Value(std::sin(t_60630)), Value((-0.3)), Value(0.1)}; call(G.ease_28, undefined, t134335, uint32_t(3)); })), ({ double t134337 = ({ Value t134336 = get(K_60622, NM(105), SITE(90079)); (num(t134336) * num(add(Value(1.0), f9803(5.0, q2_60623, e_60628)))); }); add(Value(t134337), e_60628->v); }), ({ Value t134341 = ({ const Value t134338 = get(o_60627, NM(791), SITE(90080)); truthy(t134338) ? t134338 : listed({TX(371)}); }); element(t134341, double(i32(({ Value t134340 = f9803(6.0, q2_60623, e_60628); (num(t134340) * num(lengthOf(({ const Value t134339 = get(o_60627, NM(791), SITE(90081)); truthy(t134339) ? t134339 : listed({Value(1.0)}); }), SITE(90082)))); })) | i32(0.0))); }), get(o_60627, NM(734), SITE(90083)), Value(({ Value t134343 = ({ const Value t134342 = get(o_60627, NM(117), SITE(90084)); truthy(t134342) ? t134342 : Value(1.0); }); (num(t134343) * (0.88 + (0.2 * num(f9803(7.0, q2_60623, e_60628))))); })), TX(7308), get(o_60627, NM(819), SITE(90085))})}; invoke(t134330, NM(926), SITE(90086), t134331, uint32_t(4)); }); });
}
} }
return undefined;
}
// minerstatue 64741
Value w9898(const Call& c) { Globals& G = *now_; (void)c;     Value K_61138 = c[0]; Value q2_61139 = c[1]; Value T4_61140 = c[2]; 
Value P14_61141 = f92(K_61138, T4_61140, undefined); Value c2_61142 = listed({Value(120.0), Value(134.0), Value(110.0)});
(void)({ const Value t135580 = P14_61141; ({ const Value t135581[] = {Value((-1.4)), Value(0.0), Value(2.8), Value(1.4), listed({Value(176.0), Value(164.0), Value(146.0)})}; invoke(t135580, NM(212), SITE(90853), t135581, uint32_t(5)); }); });
(void)({ const Value t135582 = P14_61141; ({ const Value t135583[] = {Value((-1.1)), Value(0.5), Value(2.2), Value(0.5), listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t135582, NM(212), SITE(90854), t135583, uint32_t(5)); }); });
{
Value b_61143 = TX(7381);
(void)({ const Value t135584[] = {K_61138, get(q2_61139, NM(88), SITE(90855)), ({ const Value t135585 = P14_61141; ({ const Value t135586[] = {Value((-0.2))}; invoke(t135585, NM(90), SITE(90856), t135586, uint32_t(1)); }); }), ({ const Value t135587 = P14_61141; ({ const Value t135588[] = {Value(1.4)}; invoke(t135587, NM(207), SITE(90857), t135588, uint32_t(1)); }); }), Value(1.0), made(SHAPE(1600), {Value(1.4), Value(1.0), Value(0.0), Value(0.0), b_61143, b_61143, b_61143, b_61143, Value(4.0), b_61143, made(SHAPE(1286), {listed({Value(0.34), Value((-0.3))}), listed({Value(0.24), Value((-0.14))}), listed({listed({Value(0.2), Value(0.0)}), listed({Value((-0.18)), Value(0.0)})}), Value(0.04)})})}; call(G.manAt_1906, undefined, t135584, uint32_t(6)); });
}
(void)({ const Value t135589 = P14_61141; ({ const Value t135590[] = {listed({listed({listed({Value((-0.1)), Value(3.7)}), listed({Value(1.0), Value(2.6)})})}), c2_61142, Value(Jmax(1.6, (0.11 * num(get(T4_61140, NM(200), SITE(90858))))))}; invoke(t135589, NM(213), SITE(90859), t135590, uint32_t(3)); }); });
(void)({ const Value t135591 = P14_61141; ({ const Value t135592[] = {listed({listed({listed({Value((-0.5)), Value(3.36)}), listed({Value((-0.1)), Value(3.7)}), listed({Value(0.34), Value(3.94)})})}), c2_61142, Value(Jmax(1.8, (0.13 * num(get(T4_61140, NM(200), SITE(90860))))))}; invoke(t135591, NM(213), SITE(90861), t135592, uint32_t(3)); }); });
return undefined;
}
// ditchkids 64930
Value w9920(const Call& c) { Globals& G = *now_; (void)c;     Value K_61271 = c[0]; Value q2_61272 = c[1]; Value T4_61273 = c[2]; 
if (!truthy(({ const Value t135898[] = {K_61271}; call(G.out5_1902, undefined, t135898, uint32_t(1)); }))) {
return undefined;
}
Value P14_61274 = f92(K_61271, T4_61273, undefined);
(void)({ const Value t135899 = P14_61274; ({ const Value t135900[] = {listed({listed({Value((-5.6)), Value(0.02)}), listed({Value((-3.9)), Value(0.2)}), listed({Value((-1.0)), Value(0.26)}), listed({Value(2.2), Value(0.2)}), listed({Value(4.1), Value(0.1)}), listed({Value(3.2), Value((-0.12))}), listed({Value(0.4), Value((-0.2))}), listed({Value((-2.6)), Value((-0.14))})}), ({ const Value t135901 = K_61271; ({ const Value t135902[] = {({ const Value t135903 = K_61271; ({ const Value t135904[] = {get(get(K_61271, NM(154), SITE(91043)), NM(246), SITE(91044)), get(get(K_61271, NM(154), SITE(91045)), NM(63), SITE(91046)), Value(0.4)}; invoke(t135903, NM(199), SITE(91047), t135904, uint32_t(3)); }); })}; invoke(t135901, NM(198), SITE(91048), t135902, uint32_t(1)); }); }), Value(false)}; invoke(t135899, NM(211), SITE(91049), t135900, uint32_t(3)); }); });
{ double e_61275 = 0.0;
for (; (e_61275 < 2.0); (e_61275 = (e_61275 + 1.0))) {
{
double a2_61276 = ({ double t135907 = ((-1.6) + (e_61275 * 2.6)); (t135907 + (0.5 * std::sin(({ double t135906 = (num(get(K_61271, NM(105), SITE(91050))) * 0.3); (t135906 + e_61275); })))); });
(void)({ const Value t135908 = P14_61274; ({ const Value t135909[] = {Value(a2_61276), Value(0.28), Value(0.62), Value(0.2), listed({Value(48.0), Value(48.0), Value(50.0)})}; invoke(t135908, NM(216), SITE(91051), t135909, uint32_t(5)); }); });
(void)({ const Value t135910 = K_61271; ({ const Value t135911[] = {add(get(q2_61272, NM(64), SITE(91052)), Value(a2_61276)), get(q2_61272, NM(88), SITE(91053)), ({ const Value t135912[] = {K_61271, ({ Value t135913 = get(q2_61272, NM(92), SITE(91054)); add(t135913, Value(e_61275)); }), made(SHAPE(1227), {TX(856), Value((truthy(e_61275) ? (-1.0) : 1.0)), TX(7343)})}; call(G.kids_284, undefined, t135912, uint32_t(3)); })}; invoke(t135910, NM(107), SITE(91055), t135911, uint32_t(3)); }); });
}
} }
(void)({ const Value t135914 = K_61271; ({ const Value t135915[] = {add(get(q2_61272, NM(64), SITE(91056)), Value(4.6)), get(q2_61272, NM(88), SITE(91057)), ({ const Value t135916[] = {K_61271, add(get(q2_61272, NM(92), SITE(91058)), Value(4.0)), made(SHAPE(3), {TX(949), Value((-1.0))})}; call(G.kids_284, undefined, t135916, uint32_t(3)); })}; invoke(t135914, NM(107), SITE(91059), t135915, uint32_t(3)); }); });
return undefined;
}
// lobe 66387
Value w10022(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61854 = c[0]; Value x_61855 = c[1]; Value y_61856 = c[2]; Value rx_61857 = c[3]; Value ry_61858 = c[4]; Value t137409 = c[5]; if (t137409.undef()) t137409 = Value(14.0); Value n3_61859 = t137409; Value t137410 = c[6]; if (t137410.undef()) t137410 = Value(0.16); Value rough_61860 = t137410; 
Value l_61861 = Value(array());
{ double e_61862 = 0.0;
for (; less(Value(e_61862), n3_61859, 0); (e_61862 = (e_61862 + 1.0))) {
{
double a2_61863 = ({ double t137412 = (e_61862 / num(n3_61859)); (t137412 * G.TAU35_1953); }); double k_61864 = ({ double t137416 = (1.0 - num(rough_61860)); (t137416 + ({ double t137415 = ({ double t137414 = (2.0 * num(rough_61860)); (t137414 * num(({ const Value t137413[] = {s2_61854, Value(e_61862), n3_61859}; call(G.hash_29, undefined, t137413, uint32_t(3)); }))); }); (t137415 * (truthy(double(i32(e_61862) & i32(1.0))) ? 0.7 : 1.0)); })); });
(void)({ const Value t137417 = l_61861; ({ const Value t137418[] = {listed({add(x_61855, Value(((std::cos(a2_61863) * num(rx_61857)) * k_61864))), Value(Jmax(0.01, num(add(y_61856, Value(((std::sin(a2_61863) * num(ry_61858)) * k_61864))))))})}; invoke(t137417, NM(5), SITE(91990), t137418, uint32_t(1)); }); });
}
} }
return l_61861;
}
// plantain 66594
Value w10070(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137695[] = {Value(5.0), G.banana_1969}; call(G.set5_1954, undefined, t137695, uint32_t(2)); });
}
// shirtOf 66884
Value w10097(const Call& c) { Globals& G = *now_; (void)c;     Value K_62179 = c[0]; Value i_62180 = c[1]; 
return ({ Value t137856 = G.CLOTH3_2000; element(t137856, double(i32((num(({ const Value t137855[] = {i_62180, Value(501.0)}; call(G.hash_29, undefined, t137855, uint32_t(2)); })) * 8.0)) | i32(0.0))); });
}
// function 66971
Value w10122(const Call& c) { (void)c;   const Value q2_62268 = c.fn->held_()[0]; const Value K_62267 = c.fn->held_()[1];  Value X12_62272 = c[0]; 
return (less(get(q2_62268, NM(88), SITE(92183)), Value(52.0), 0) ? ({ const Value t137956 = get(K_62267, NM(101), SITE(92178)); ({ const Value t137957[] = {X12_62272}; invoke(t137956, NM(344), SITE(92179), t137957, uint32_t(1)); }); }) : ({ const Value t137958 = get(K_62267, NM(63), SITE(92180)); ({ const Value t137959[] = {X12_62272, get(q2_62268, NM(88), SITE(92181))}; invoke(t137958, NM(6), SITE(92182), t137959, uint32_t(2)); }); }));
}
// function 67128
Value w10155(const Call& c) { (void)c;     Value y_62426 = c[0]; 
return listed({listed({Value((-1.5)), y_62426}), listed({Value(0.1), add(y_62426, Value(0.03))})});
}
// function 67168
Value w10160(const Call& c) { (void)c;   const Value T4_62450 = c.fn->held_()[0];  Value o_62455 = c[0]; 
return ({ const Value t138381 = T4_62450; ({ const Value t138382[] = {o_62455}; invoke(t138381, NM(143), SITE(92441), t138382, uint32_t(1)); }); });
}
// ferry 67888
Value w10249(const Call& c) { Globals& G = *now_; (void)c;     Value K_62934 = c[0]; Value i_62935 = c[1]; Value T4_62936 = c[2]; 
if (!truthy(({ const Value t139936[] = {K_62934, i_62935, Value((-230.0)), Value(230.0)}; call(G.wide2_2019, undefined, t139936, uint32_t(4)); }))) {
return undefined;
}
double t_62937 = Jmod(num(({ double t139939 = (num(get(K_62934, NM(105), SITE(93487))) / 130.0); add(Value(t139939), ({ const Value t139937 = T4_62936; ({ const Value t139938[] = {Value(1.0)}; invoke(t139937, NM(108), SITE(93488), t139938, uint32_t(1)); }); })); })), 2.0); Value u_62938 = ({ const Value t139940[] = {Value(((t_62937 < 1.0) ? t_62937 : (2.0 - t_62937))), Value(0.06), Value(0.94)}; call(G.ease_28, undefined, t139940, uint32_t(3)); }); double a2_62939 = ((num(u_62938) - 0.5) * 380.0); Value y_62940 = ({ const Value t139941 = K_62934; ({ const Value t139942[] = {Value(G.RIVER2_2027), get(i_62935, NM(88), SITE(93489))}; invoke(t139941, NM(269), SITE(93490), t139942, uint32_t(2)); }); }); Value P14_62941 = ({ const Value t139943[] = {K_62934, ({ const Value t139944 = K_62934; ({ const Value t139945[] = {add(get(i_62935, NM(64), SITE(93491)), Value(a2_62939)), get(i_62935, NM(88), SITE(93492))}; invoke(t139944, NM(268), SITE(93493), t139945, uint32_t(2)); }); }), y_62940, get(T4_62936, NM(200), SITE(93494)), get(T4_62936, NM(204), SITE(93495))}; call(G.pen4_1730, undefined, t139943, uint32_t(5)); });
(void)({ const Value t139946[] = {K_62934, ({ const Value t139947 = P14_62941; ({ const Value t139948[] = {Value(0.0)}; invoke(t139947, NM(90), SITE(93496), t139948, uint32_t(1)); }); }), add(y_62940, Value(2.0)), Value((10.0 * num(get(T4_62936, NM(200), SITE(93497))))), Value(3.0)}; call(G.ripple_2025, undefined, t139946, uint32_t(5)); });
(void)({ const Value t139949 = P14_62941; ({ const Value t139950[] = {listed({listed({Value((-10.0)), Value(0.9)}), listed({Value((-12.4)), Value(1.8)}), listed({Value(12.4), Value(1.8)}), listed({Value(10.0), Value(0.9)}), listed({Value(9.4), Value((-0.1))}), listed({Value((-9.4)), Value((-0.1))})}), ({ const Value t139951 = T4_62936; ({ const Value t139952[] = {listed({Value(78.0), Value(104.0), Value(122.0)})}; invoke(t139951, NM(206), SITE(93498), t139952, uint32_t(1)); }); })}; invoke(t139949, NM(211), SITE(93499), t139950, uint32_t(2)); }); });
for (Walk t139953(listed({listed({TX(1041), Value((-4.6)), TX(7264)}), listed({TX(1277), Value(2.2), TX(7494)})})); t139953.next();) { const Value t139954 = listOf(t139953.now()); Value k_62942 = element(t139954, 0.0); Value x_62943 = element(t139954, 1.0); Value c2_62944 = element(t139954, 2.0);
(void)({ const Value t139955 = K_62934; ({ const Value t139956[] = {made(SHAPE(1655), {k_62942, add(add(get(i_62935, NM(64), SITE(93500)), Value(a2_62939)), x_62943), Value(1.0), Value(0.0), Value(5.0), c2_62944, Value(0.0), Value(1.0), Value(true), (equal(k_62942, TX(1041)) ? TX(7498) : TX(7495))}), get(i_62935, NM(88), SITE(93501)), Value(function(w10250, "", 0, {}, 2))}; invoke(t139955, NM(1454), SITE(93502), t139956, uint32_t(3)); }); });
}
(void)({ const Value t139957 = P14_62941; ({ const Value t139958[] = {Value(6.4), Value(0.9), Value(2.6), Value(4.4), ({ const Value t139959 = T4_62936; ({ const Value t139960[] = {listed({Value(232.0), Value(228.0), Value(214.0)})}; invoke(t139959, NM(206), SITE(93503), t139960, uint32_t(1)); }); })}; invoke(t139957, NM(212), SITE(93504), t139958, uint32_t(5)); }); });
(void)({ const Value t139961 = P14_62941; ({ const Value t139962[] = {Value(6.7), Value(3.5), Value(2.0), Value(1.1), ({ const Value t139963 = T4_62936; ({ const Value t139964[] = {listed({Value(70.0), Value(92.0), Value(104.0)})}; invoke(t139963, NM(206), SITE(93505), t139964, uint32_t(1)); }); })}; invoke(t139961, NM(212), SITE(93506), t139962, uint32_t(5)); }); });
(void)({ const Value t139965 = P14_62941; ({ const Value t139966[] = {Value(6.7), Value(3.5), Value(2.0), Value(1.1), ({ const Value t139967 = K_62934; ({ const Value t139968[] = {G.WARM9_1987, Value((0.85 * num(({ const Value t139969[] = {K_62934, get(i_62935, NM(86), SITE(93507))}; call(G.lamp4_1982, undefined, t139969, uint32_t(2)); }))))}; invoke(t139967, NM(198), SITE(93508), t139968, uint32_t(2)); }); }), Value(false)}; invoke(t139965, NM(212), SITE(93509), t139966, uint32_t(6)); }); });
(void)({ const Value t139970 = P14_62941; ({ const Value t139971[] = {listed({listed({listed({Value((-10.0)), Value(1.9)}), listed({Value(6.4), Value(1.9)})}), listed({listed({Value((-10.0)), Value(0.9)}), listed({Value((-10.0)), Value(1.9)})}), listed({listed({Value((-2.0)), Value(0.9)}), listed({Value((-2.0)), Value(1.9)})})}), get(T4_62936, NM(204), SITE(93510)), Value(0.9)}; invoke(t139970, NM(213), SITE(93511), t139971, uint32_t(3)); }); });
return undefined;
}
// market 67929
Value w10255(const Call& c) { Globals& G = *now_; (void)c;     Value K_62959 = c[0]; Value i_62960 = c[1]; Value T4_62961 = c[2]; 
if (!truthy(({ const Value t140026[] = {K_62959, i_62960, Value((-26.0)), Value(26.0)}; call(G.wide2_2019, undefined, t140026, uint32_t(4)); }))) {
return undefined;
}
Value wood4_62962 = ({ const Value t140027 = T4_62961; ({ const Value t140028[] = {listed({Value(138.0), Value(104.0), Value(78.0)})}; invoke(t140027, NM(206), SITE(93568), t140028, uint32_t(1)); }); }); Value on13_62963 = ({ const Value t140029[] = {K_62959, get(i_62960, NM(86), SITE(93569)), Value((-2.0))}; call(G.day10_1981, undefined, t140029, uint32_t(3)); }); Value nite_62964 = ({ const Value t140030[] = {K_62959, get(i_62960, NM(86), SITE(93570))}; call(G.lamp4_1982, undefined, t140030, uint32_t(2)); });
for (Walk t140031(listed({Value((-23.0)), Value(24.0)})); t140031.next();) { Value a2_62965 = t140031.now();
(void)({ Value t140032 = add(get(i_62960, NM(64), SITE(93571)), a2_62965); Value t140033 = add(get(i_62960, NM(88), SITE(93572)), Value(1.0)); Value t140034 = add(get(i_62960, NM(86), SITE(93573)), a2_62965); f2526(K_62959, TX(1963), t140032, t140033, Value(8.0), t140034, get(T4_62961, NM(206), SITE(93574)), undefined, undefined); });
}
{ Box* e_62966 = box(Value(0.0));
for (bool t140035 = false;; t140035 = true) { if (t140035) { e_62966 = box(e_62966->v); (e_62966->v = Value((num(e_62966->v) + 1.0)));
 } if (!less(e_62966->v, Value(7.0), 0)) break;
{
Value P14_62967 = ({ const Value t140036[] = {K_62959, i_62960, T4_62961, Value(((-18.0) + (num(e_62966->v) * 5.6)))}; call(G.at5_2018, undefined, t140036, uint32_t(4)); }); double h4_62968 = (2.0 + (0.5 * num(({ const Value t140037 = T4_62961; ({ const Value t140038[] = {e_62966->v}; invoke(t140037, NM(108), SITE(93575), t140038, uint32_t(1)); }); })))); Value cl_62969 = ({ Value t140040 = G.STRONG_1989; element(t140040, Jmod(num(({ Value t140039 = get(i_62960, NM(86), SITE(93576)); add(t140039, Value((num(e_62966->v) * 4.0))); })), 9.0)); });
(void)({ const Value t140041 = P14_62967; ({ const Value t140042[] = {listed({listed({listed({Value((-2.1)), Value(0.0)}), listed({Value((-2.1)), Value(h4_62968)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.1), Value((h4_62968 + 0.2))})})}), wood4_62962, Value(Jmax(1.1, (0.08 * num(get(P14_62967, NM(200), SITE(93577))))))}; invoke(t140041, NM(213), SITE(93578), t140042, uint32_t(3)); }); });
if (truthy(double(i32(num(e_62966->v)) & i32(1.0)))) {
{
Value l_62970 = listed({listed({Value((-2.6)), Value((h4_62968 - 0.1))}), listed({Value(0.0), Value((h4_62968 + 0.9))}), listed({Value(2.7), Value((h4_62968 + 0.1))})});
{ double q2_62971 = 6.0;
for (; (q2_62971 >= 0.0); (q2_62971 = (q2_62971 - 1.0))) {
(void)({ const Value t140044 = l_62970; ({ const Value t140045[] = {listed({Value(((-2.6) + (q2_62971 * 0.88))), Value(((h4_62968 - 0.3) + (truthy(double(i32(q2_62971) & i32(1.0))) ? 0.15 : 0.0)))})}; invoke(t140044, NM(5), SITE(93579), t140045, uint32_t(1)); }); });
} }
(void)({ const Value t140046 = P14_62967; ({ const Value t140047[] = {l_62970, ({ const Value t140048 = T4_62961; ({ const Value t140049[] = {cl_62969}; invoke(t140048, NM(206), SITE(93580), t140049, uint32_t(1)); }); })}; invoke(t140046, NM(211), SITE(93581), t140047, uint32_t(2)); }); });
}
} else {
(void)({ const Value t140050 = P14_62967; ({ const Value t140051[] = {listed({listed({Value((-2.5)), Value((h4_62968 - 0.15))}), listed({Value((-2.3)), Value((h4_62968 + 0.15))}), listed({Value(2.4), Value((h4_62968 + 0.35))}), listed({Value(2.6), Value(h4_62968)})}), ({ const Value t140052 = T4_62961; ({ const Value t140053[] = {cl_62969}; invoke(t140052, NM(206), SITE(93582), t140053, uint32_t(1)); }); })}; invoke(t140050, NM(211), SITE(93583), t140051, uint32_t(2)); }); });
}
(void)({ const Value t140054[] = {K_62959, on13_62963, Value(function(w10256, "", 0, {P14_62967, wood4_62962, T4_62961, Value(reinterpret_cast<uint64_t>(e_62966), 0)}, 2))}; call(G.show_1983, undefined, t140054, uint32_t(3)); });
if (less(nite_62964, Value(0.01), 1)) {
{
(void)({ const Value t140055 = P14_62967; ({ const Value t140056[] = {Value(0.0), Value((h4_62968 - 0.3)), Value(0.09), ({ const Value t140057 = K_62959; ({ const Value t140058[] = {G.WARM9_1987, Value((0.95 * num(nite_62964)))}; invoke(t140057, NM(198), SITE(93584), t140058, uint32_t(2)); }); })}; invoke(t140055, NM(215), SITE(93585), t140056, uint32_t(4)); }); });
(void)({ const Value t140059[] = {K_62959, ({ const Value t140060 = P14_62967; ({ const Value t140061[] = {Value(0.0)}; invoke(t140060, NM(90), SITE(93586), t140061, uint32_t(1)); }); }), ({ const Value t140062 = P14_62967; ({ const Value t140063[] = {Value((h4_62968 - 0.4))}; invoke(t140062, NM(207), SITE(93587), t140063, uint32_t(1)); }); }), Value((2.4 * num(get(P14_62967, NM(200), SITE(93588))))), G.WARM9_1987, Value((0.4 * num(nite_62964)))}; call(G.glow_1731, undefined, t140059, uint32_t(6)); });
}
}
}
} }
(void)({ const Value t140064[] = {K_62959, on13_62963, Value(function(w10257, "", 0, {K_62959, i_62960}, 2))}; call(G.show_1983, undefined, t140064, uint32_t(3)); });
return undefined;
}
// goats 69050
Value w10353(const Call& c) { Globals& G = *now_; (void)c;     Value S37_63411 = c[0]; 
const Value t141347 = S37_63411; needObject(t141347); Value P14_63412 = get(t141347, NM(614), SITE(94404)); Value mat5_63413 = get(t141347, NM(206), SITE(94405)); Value K_63414 = get(t141347, NM(968), SITE(94406));
if (less(({ const Value t141348 = S37_63411; ({ const Value t141349[] = {Value(1.0)}; invoke(t141348, NM(108), SITE(94407), t141349, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ double t141350 = (num(get(S37_63411, NM(90), SITE(94408))) - 0.4); Value t141351 = add(get(S37_63411, NM(88), SITE(94409)), Value(1.6)); f2526(K_63414, TX(2021), Value(t141350), t141351, Value(4.6), Value(double(i32(num(get(S37_63411, NM(92), SITE(94410)))) & i32(15.0))), mat5_63413, undefined, undefined); });
} else {
(void)({ const Value t141352[] = {S37_63411, Value(0.0), Value(4.6), Value(2.3), listed({Value(198.0), Value(172.0), Value(118.0)})}; call(G.tarp_5762, undefined, t141352, uint32_t(5)); });
}
(void)({ const Value t141353 = S37_63411; ({ const Value t141354[] = {Value(function(w10354, "", 0, {K_63414, S37_63411, P14_63412, mat5_63413}, 2))}; invoke(t141353, NM(1015), SITE(94411), t141354, uint32_t(1)); }); });
(void)({ const Value t141355[] = {S37_63411, listed({Value((-2.8))})}; call(G.buyers_2056, undefined, t141355, uint32_t(2)); });
return undefined;
}
// pot 69123
Value f10365(double x_63445, double y_63446, double w_63447, Value q2_63448, Value P14_63441, Value mat5_63442) { 
return ({ const Value t141511 = P14_63441; ({ const Value t141512[] = {listed({listed({Value((x_63445 - (w_63447 * 0.24))), Value(y_63446)}), listed({Value((x_63445 - (w_63447 * 0.5))), Value((y_63446 + (w_63447 * 0.36)))}), listed({Value((x_63445 - (w_63447 * 0.36))), Value((y_63446 + (w_63447 * 0.74)))}), listed({Value((x_63445 - (w_63447 * 0.2))), Value((y_63446 + (w_63447 * 0.84)))}), listed({Value((x_63445 - (w_63447 * 0.27))), Value((y_63446 + (w_63447 * 0.95)))}), listed({Value((x_63445 + (w_63447 * 0.27))), Value((y_63446 + (w_63447 * 0.95)))}), listed({Value((x_63445 + (w_63447 * 0.2))), Value((y_63446 + (w_63447 * 0.84)))}), listed({Value((x_63445 + (w_63447 * 0.36))), Value((y_63446 + (w_63447 * 0.74)))}), listed({Value((x_63445 + (w_63447 * 0.5))), Value((y_63446 + (w_63447 * 0.36)))}), listed({Value((x_63445 + (w_63447 * 0.24))), Value(y_63446)})}), ({ const Value t141513[] = {q2_63448}; call(mat5_63442, undefined, t141513, uint32_t(1)); })}; invoke(t141511, NM(211), SITE(94514), t141512, uint32_t(2)); }); });
}
// function 73857
Value w10695(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_65808 = c.fn->held_()[0];  Value j_65812 = c[0]; 
return Value(less(({ const Value t148112[] = {sd_65808, Value(2510.0), j_65812}; call(G.hash_29, undefined, t148112, uint32_t(3)); }), Value(0.9), 0));
}
// function 74932
Value w10770(const Call& c) { (void)c;   const Value K_66353 = c.fn->held_()[0]; const Value i_66354 = c.fn->held_()[1]; const Value P14_66356 = c.fn->held_()[2];   
(void)({ const Value t149826 = K_66353; ({ const Value t149827[] = {TX(967), ({ Value t149828 = get(i_66354, NM(64), SITE(99604)); add(t149828, Value((num(get(P14_66356, NM(96), SITE(99605))) * 13.0))); }), Value((num(get(i_66354, NM(88), SITE(99606))) - 0.5)), made(SHAPE(1700), {Value(1.0), get(K_66353, NM(105), SITE(99607)), TX(7612), Value(0.86)})}; invoke(t149826, NM(926), SITE(99608), t149827, uint32_t(4)); }); });
(void)({ const Value t149829 = K_66353; ({ const Value t149830[] = {TX(967), ({ Value t149831 = get(i_66354, NM(64), SITE(99609)); add(t149831, Value((num(get(P14_66356, NM(96), SITE(99610))) * 16.6))); }), Value((num(get(i_66354, NM(88), SITE(99611))) - 0.5)), made(SHAPE(1701), {Value((-1.0)), add(get(K_66353, NM(105), SITE(99612)), Value(2.0)), TX(6150), Value(0.86), Value(0.7)})}; invoke(t149829, NM(926), SITE(99613), t149830, uint32_t(4)); }); });
(void)({ double t149833 = ({ Value t149832 = get(i_66354, NM(64), SITE(99614)); (num(t149832) - (num(get(P14_66356, NM(96), SITE(99615))) * 4.0)); }); double t149834 = (num(get(i_66354, NM(88), SITE(99616))) - 1.0); Value t149835 = get(i_66354, NM(86), SITE(99617)); f2795(K_66353, Value(t149833), Value(t149834), t149835, get(P14_66356, NM(96), SITE(99618)), undefined); });
(void)({ double t149837 = ({ Value t149836 = get(i_66354, NM(64), SITE(99619)); (num(t149836) - (num(get(P14_66356, NM(96), SITE(99620))) * 5.4)); }); double t149838 = (num(get(i_66354, NM(88), SITE(99621))) - 1.0); Value t149839 = add(get(i_66354, NM(86), SITE(99622)), Value(1.0)); f2795(K_66353, Value(t149837), Value(t149838), t149839, Value((-num(get(P14_66356, NM(96), SITE(99623))))), undefined); });
return undefined;
}
// day11 75227
Value w10808(const Call& c) { (void)c;     Value e_66591 = c[0]; 
return Value(less(get(e_66591, NM(189), SITE(100010)), Value(0.6), 0));
}
// species 75745
Value w10846(const Call& c) { (void)c;     Value r_66717 = c[0]; 
return (less(r_66717, Value(0.4), 0) ? listed({TX(2021), Value(4.0), Value(7.0)}) : (less(r_66717, Value(0.64), 0) ? listed({TX(1963), Value(5.0), Value(9.0)}) : (less(r_66717, Value(0.84), 0) ? listed({TX(7622), Value(7.0), Value(12.0)}) : listed({TX(1792), Value(0.8), Value(1.8)}))));
}
// function 77016
Value w10942(const Call& c) { (void)c;     Value e_67008 = c[0]; 
return Value(less(get(e_67008, NM(189), SITE(100487)), Value(0.4), 0));
}
// species 77659
Value w10979(const Call& c) { (void)c;     Value r_67106 = c[0]; 
return (less(r_67106, Value(0.5), 0) ? listed({TX(93), Value(10.0), Value(20.0)}) : (less(r_67106, Value(0.72), 0) ? listed({TX(7676), Value(2.6), Value(5.0)}) : listed({TX(7673), Value(8.0), Value(14.0)})));
}
// park 77917
Value w10998(const Call& c) { (void)c;     Value K_67157 = c[0]; Value o_67158 = c[1]; Value z_67159 = c[2]; Value H6_67160 = c[3]; 
return ({ const Value t151487 = K_67157; ({ const Value t151488[] = {({ Obj* t151489 = object(2); copyInto(t151489, o_67158); t151489->put(NM(1377), Value(equal(Value(kindOf(get(o_67158, NM(117), SITE(100595)))), TX(1736)))); Value{t151489}; }), z_67159, H6_67160}; invoke(t151487, NM(1454), SITE(100596), t151488, uint32_t(3)); }); });
}
// reeflight 78825
Value w11063(const Call& c) { Globals& G = *now_; (void)c;     Value K_67597 = c[0]; Value i_67598 = c[1]; Value T4_67599 = c[2]; 
Value P14_67600 = ({ const Value t152591[] = {K_67597, i_67598, T4_67599}; call(G.float_2317, undefined, t152591, uint32_t(3)); }); Value q2_67601 = ({ const Value t152592 = T4_67599; ({ const Value t152593[] = {listed({Value(164.0), Value(96.0), Value(80.0)})}; invoke(t152592, NM(206), SITE(101203), t152593, uint32_t(1)); }); }); const Value t152594 = K_67597; needObject(t152594); Value L2_67602 = get(t152594, NM(154), SITE(101204)); Value time_67603 = get(t152594, NM(105), SITE(101205));
(void)({ const Value t152595 = P14_67600; ({ const Value t152596[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-2.0)), Value(28.0)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(2.0), Value(28.0)})}), listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-1.0)), Value(28.0)})}), listed({listed({Value(4.0), Value(0.0)}), listed({Value(1.0), Value(28.0)})}), listed({listed({Value((-8.0)), Value(5.0)}), listed({Value(8.0), Value(5.0)})}), listed({listed({Value((-6.4)), Value(11.0)}), listed({Value(6.4), Value(11.0)})}), listed({listed({Value((-4.6)), Value(18.0)}), listed({Value(4.6), Value(18.0)})}), listed({listed({Value((-8.0)), Value(5.0)}), listed({Value(6.4), Value(11.0)})}), listed({listed({Value(8.0), Value(5.0)}), listed({Value((-6.4)), Value(11.0)})}), listed({listed({Value((-6.4)), Value(11.0)}), listed({Value(4.6), Value(18.0)})}), listed({listed({Value(6.4), Value(11.0)}), listed({Value((-4.6)), Value(18.0)})})}), q2_67601, Value(1.1)}; invoke(t152595, NM(213), SITE(101206), t152596, uint32_t(3)); }); });
(void)({ const Value t152597 = P14_67600; ({ const Value t152598[] = {Value((-5.0)), Value(11.0), Value(10.0), Value(4.0), ({ const Value t152599 = T4_67599; ({ const Value t152600[] = {listed({Value(222.0), Value(214.0), Value(200.0)})}; invoke(t152599, NM(206), SITE(101207), t152600, uint32_t(1)); }); })}; invoke(t152597, NM(212), SITE(101208), t152598, uint32_t(5)); }); });
(void)({ const Value t152601 = P14_67600; ({ const Value t152602[] = {Value((-2.4)), Value(28.0), Value(4.8), Value(3.4), ({ const Value t152603 = K_67597; ({ const Value t152604[] = {({ const Value t152605 = K_67597; ({ const Value t152606[] = {({ const Value t152607 = L2_67602; ({ const Value t152608[] = {listed({Value(170.0), Value(180.0), Value(176.0)})}; invoke(t152607, NM(237), SITE(101209), t152608, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.9 * num(get(L2_67602, NM(189), SITE(101210)))))}; invoke(t152605, NM(199), SITE(101211), t152606, uint32_t(3)); }); })}; invoke(t152603, NM(198), SITE(101212), t152604, uint32_t(1)); }); })}; invoke(t152601, NM(212), SITE(101213), t152602, uint32_t(5)); }); });
(void)({ const Value t152609 = P14_67600; ({ const Value t152610[] = {listed({listed({Value((-3.0)), Value(31.4)}), listed({Value(0.0), Value(34.0)}), listed({Value(3.0), Value(31.4)})}), q2_67601}; invoke(t152609, NM(211), SITE(101214), t152610, uint32_t(2)); }); });
double a2_67604 = Jpow(Jmax(0.0, std::sin(num(({ double t152611 = (num(time_67603) * 0.9); add(Value(t152611), get(i_67598, NM(86), SITE(101215))); })))), 10.0);
(void)({ const Value t152612[] = {K_67597, ({ const Value t152613 = P14_67600; ({ const Value t152614[] = {Value(0.0)}; invoke(t152613, NM(90), SITE(101216), t152614, uint32_t(1)); }); }), ({ const Value t152615 = P14_67600; ({ const Value t152616[] = {Value(30.0)}; invoke(t152615, NM(207), SITE(101217), t152616, uint32_t(1)); }); }), Value((12.0 + (20.0 * a2_67604))), listed({Value(255.0), Value(238.0), Value(196.0)}), Value(((0.2 + (0.75 * a2_67604)) * num(get(L2_67602, NM(189), SITE(101218)))))}; call(G.glow2_2079, undefined, t152612, uint32_t(6)); });
return undefined;
}
// chickees 78926
Value w11072(const Call& c) { Globals& G = *now_; (void)c;     Value K_67658 = c[0]; Value i_67659 = c[1]; Value T4_67660 = c[2]; 
const Value t152880 = T4_67660; needObject(t152880); Value r_67661 = get(t152880, NM(108), SITE(101366)); Value P14_67662 = ({ const Value t152881[] = {K_67658, i_67659, T4_67660}; call(G.begin_2315, undefined, t152881, uint32_t(3)); }); Value straw_67663 = ({ const Value t152882 = T4_67660; ({ const Value t152883[] = {listed({Value(158.0), Value(138.0), Value(100.0)})}; invoke(t152882, NM(206), SITE(101367), t152883, uint32_t(1)); }); }); Value dk_67664 = ({ const Value t152884 = T4_67660; ({ const Value t152885[] = {listed({Value(128.0), Value(110.0), Value(80.0)})}; invoke(t152884, NM(206), SITE(101368), t152885, uint32_t(1)); }); }); Value wood4_67665 = ({ const Value t152886 = T4_67660; ({ const Value t152887[] = {listed({Value(140.0), Value(118.0), Value(92.0)})}; invoke(t152886, NM(206), SITE(101369), t152887, uint32_t(1)); }); });
for (Walk t152888(listed({listed({Value((-13.0)), Value(8.0), Value(1.0)}), listed({Value((-1.6)), Value(10.0), Value(1.15)}), listed({Value(11.0), Value(7.0), Value(0.9)})})); t152888.next();) { const Value t152889 = listOf(t152888.now()); Value a2_67666 = element(t152889, 0.0); Value w_67667 = element(t152889, 1.0); Value h4_67668 = element(t152889, 2.0);
{
(void)({ const Value t152890 = P14_67662; ({ const Value t152891[] = {listed({listed({listed({Value((num(a2_67666) - (num(w_67667) * 0.4))), Value(0.0)}), listed({Value((num(a2_67666) - (num(w_67667) * 0.4))), Value(3.0)})}), listed({listed({add(a2_67666, Value((num(w_67667) * 0.4))), Value(0.0)}), listed({add(a2_67666, Value((num(w_67667) * 0.4))), Value(3.0)})}), listed({listed({Value((num(a2_67666) - (num(w_67667) * 0.12))), Value(0.0)}), listed({Value((num(a2_67666) - (num(w_67667) * 0.12))), Value(3.0)})}), listed({listed({add(a2_67666, Value((num(w_67667) * 0.16))), Value(0.0)}), listed({add(a2_67666, Value((num(w_67667) * 0.16))), Value(3.0)})})}), wood4_67665, Value(Jmax(1.2, (0.2 * num(get(P14_67662, NM(200), SITE(101370))))))}; invoke(t152890, NM(213), SITE(101371), t152891, uint32_t(3)); }); });
(void)({ const Value t152892 = P14_67662; ({ const Value t152893[] = {Value((num(a2_67666) - (num(w_67667) * 0.42))), Value(0.7), Value((num(w_67667) * 0.84)), Value(0.2), wood4_67665}; invoke(t152892, NM(212), SITE(101372), t152893, uint32_t(5)); }); });
(void)({ const Value t152894 = P14_67662; ({ const Value t152895[] = {listed({listed({Value((num(a2_67666) - (num(w_67667) * 0.62))), Value((2.4 * num(h4_67668)))}), listed({Value((num(a2_67666) - (num(w_67667) * 0.3))), Value((4.6 * num(h4_67668)))}), listed({Value((num(a2_67666) - (num(w_67667) * 0.12))), Value((5.7 * num(h4_67668)))}), listed({add(a2_67666, Value((num(w_67667) * 0.12))), Value((5.7 * num(h4_67668)))}), listed({add(a2_67666, Value((num(w_67667) * 0.3))), Value((4.6 * num(h4_67668)))}), listed({add(a2_67666, Value((num(w_67667) * 0.62))), Value((2.4 * num(h4_67668)))})}), straw_67663}; invoke(t152894, NM(211), SITE(101373), t152895, uint32_t(2)); }); });
if (less(get(P14_67662, NM(200), SITE(101374)), Value(2.0), 1)) {
(void)({ const Value t152896 = P14_67662; ({ const Value t152897[] = {({ const Value t152900 = ({ const Value t152898 = listed({Value(0.2), Value(0.45), Value(0.7)}); ({ const Value t152899[] = {Value(function(w11073, "", 1, {a2_67666, w_67667, h4_67668}, 2))}; invoke(t152898, NM(41), SITE(101375), t152899, uint32_t(1)); }); }); ({ const Value t152901[] = {({ const Value t152902 = global(NM(136), SITE(101376)); ({ const Value t152903[] = {made(SHAPE(10), {Value(7.0)}), Value(function(w11074, "", 2, {a2_67666, w_67667, h4_67668}, 2))}; invoke(t152902, NM(80), SITE(101377), t152903, uint32_t(2)); }); })}; invoke(t152900, NM(366), SITE(101378), t152901, uint32_t(1)); }); }), dk_67664, Value(0.7)}; invoke(t152896, NM(213), SITE(101379), t152897, uint32_t(3)); }); });
}
}
}
if (less(({ const Value t152904[] = {Value(1.0)}; call(r_67661, undefined, t152904, uint32_t(1)); }), Value(0.75), 0)) {
{
(void)({ const Value t152905 = K_67658; ({ const Value t152906[] = {Value((num(get(i_67659, NM(64), SITE(101380))) - 2.0)), Value((num(get(i_67659, NM(88), SITE(101381))) - 1.0)), ({ Obj* t152907 = object(2); copyInto(t152907, ({ const Value t152908 = K_67658; ({ const Value t152909[] = {get(i_67659, NM(86), SITE(101382))}; invoke(t152908, NM(330), SITE(101383), t152909, uint32_t(1)); }); })); t152907->put(NM(95), TX(856)); Value{t152907}; })}; invoke(t152905, NM(107), SITE(101384), t152906, uint32_t(3)); }); });
(void)({ const Value t152910 = K_67658; ({ const Value t152911[] = {add(get(i_67659, NM(64), SITE(101385)), Value(5.0)), Value((num(get(i_67659, NM(88), SITE(101386))) - 1.0)), ({ Obj* t152912 = object(2); copyInto(t152912, ({ const Value t152913 = K_67658; ({ const Value t152914[] = {add(get(i_67659, NM(86), SITE(101387)), Value(1.0))}; invoke(t152913, NM(330), SITE(101388), t152914, uint32_t(1)); }); })); t152912->put(NM(95), TX(615)); Value{t152912}; })}; invoke(t152910, NM(107), SITE(101389), t152911, uint32_t(3)); }); });
}
}
{ double e_67672 = 0.0;
for (; (e_67672 < 3.0); (e_67672 = (e_67672 + 1.0))) {
{
Value u_67673 = ({ Value t152916 = get(K_67658, NM(105), SITE(101390)); f47(t152916, 0.1, e_67672, Value(3.0), undefined); });
(void)({ Value t152924 = get(K_67658, NM(110), SITE(101391)); Value t152925 = ({ const Value t152917 = P14_67662; ({ const Value t152918[] = {Value((4.6 + (num(u_67673) * 3.0)))}; invoke(t152917, NM(90), SITE(101392), t152918, uint32_t(1)); }); }); Value t152926 = ({ const Value t152919 = P14_67662; ({ const Value t152920[] = {Value((0.8 + (num(u_67673) * 5.0)))}; invoke(t152919, NM(207), SITE(101393), t152920, uint32_t(1)); }); }); double t152927 = ({ double t152921 = (0.25 + (0.8 * num(u_67673))); (t152921 * num(get(P14_67662, NM(200), SITE(101394)))); }); Value t152928 = ({ const Value t152922 = K_67658; ({ const Value t152923[] = {get(get(K_67658, NM(154), SITE(101395)), NM(246), SITE(101396)), G.WHITE15_2304, Value(0.25)}; invoke(t152922, NM(199), SITE(101397), t152923, uint32_t(3)); }); }); double t152929 = (0.4 * (1.0 - num(u_67673))); f55(t152924, t152925, t152926, t152927, t152928, Value(t152929), Value(e_67672)); });
}
} }
if (less(get(get(K_67658, NM(154), SITE(101398)), NM(189), SITE(101399)), Value(0.02), 1)) {
(void)({ const Value t152930[] = {K_67658, ({ const Value t152931 = P14_67662; ({ const Value t152932[] = {Value(4.6)}; invoke(t152931, NM(90), SITE(101400), t152932, uint32_t(1)); }); }), ({ const Value t152933 = P14_67662; ({ const Value t152934[] = {Value(0.4)}; invoke(t152933, NM(207), SITE(101401), t152934, uint32_t(1)); }); }), Value((4.6 * num(get(P14_67662, NM(200), SITE(101402))))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.6 * num(get(get(K_67658, NM(154), SITE(101403)), NM(189), SITE(101404)))))}; call(G.glow2_2079, undefined, t152930, uint32_t(6)); });
}
(void)({ const Value t152935[] = {K_67658, P14_67662, Value(19.0), Value(6.0), wood4_67665, made(SHAPE(485), {Value(0.5)})}; call(G.boat2_2302, undefined, t152935, uint32_t(6)); });
return undefined;
}
// balloons 79076
Value w11084(const Call& c) { Globals& G = *now_; (void)c;     Value K_67742 = c[0]; Value i_67743 = c[1]; Value T4_67744 = c[2]; 
const Value t153279 = K_67742; needObject(t153279); Value c2_67745 = get(t153279, NM(110), SITE(101615)); Value time_67746 = get(t153279, NM(105), SITE(101616)); Value L2_67747 = get(t153279, NM(154), SITE(101617)); double a2_67748 = ({ double t153283 = ({ Value t153282 = ({ const Value t153280[] = {Value(Jmod(num(get(get(K_67742, NM(103), SITE(101618)), NM(104), SITE(101619))), 24.0)), Value(5.6), Value(6.6)}; call(G.ease_28, undefined, t153280, uint32_t(3)); }); (num(t153282) * (1.0 - num(({ const Value t153281[] = {Value(Jmod(num(get(get(K_67742, NM(103), SITE(101620)), NM(104), SITE(101621))), 24.0)), Value(9.6), Value(11.0)}; call(G.ease_28, undefined, t153281, uint32_t(3)); })))); }); (t153283 * ((less(get(get(K_67742, NM(102), SITE(101622)), NM(293), SITE(101623)), Value(7.0), 0) && less(get(get(K_67742, NM(102), SITE(101624)), NM(83), SITE(101625)), Value(0.1), 0)) ? 1.0 : 0.0)); });
if ((a2_67748 < 0.02)) {
return undefined;
}
(void)({ const Value t153284 = c2_67745; invoke(t153284, NM(54), SITE(101626), nullptr, uint32_t(0)); });
(void)({ const double t153285 = a2_67748; set(c2_67745, NM(163), Value(t153285), SITE(101627)); t153285; });
{ Box* j_67749 = box(Value(0.0));
for (bool t153286 = false;; t153286 = true) { if (t153286) { j_67749 = box(j_67749->v); (j_67749->v = Value((num(j_67749->v) + 1.0)));
 } if (!less(j_67749->v, Value(4.0), 0)) break;
{
double z_67751 = ({ Value t153287 = get(i_67743, NM(88), SITE(101628)); (num(t153287) * (0.8 + (0.6 * num(f11085(1.0, i_67743, j_67749))))); }); double m3_67752 = ({ Value t153288 = get(K_67742, NM(166), SITE(101629)); (num(t153288) / num(add(Value(z_67751), get(K_67742, NM(257), SITE(101630))))); }); Value P14_67753 = ({ const Value t153289[] = {K_67742, ({ const Value t153290 = K_67742; ({ const Value t153291[] = {({ Value t153293 = ({ Value t153292 = get(i_67743, NM(64), SITE(101631)); add(t153292, Value(((num(j_67749->v) - 1.5) * 90.0))); }); add(t153293, Value((40.0 * num(f11085(2.0, i_67743, j_67749))))); }), Value(z_67751)}; invoke(t153290, NM(268), SITE(101632), t153291, uint32_t(2)); }); }), Value(({ Value t153301 = add(get(get(K_67742, NM(212), SITE(101633)), NM(33), SITE(101634)), Value(116.0)); Jmax(num(t153301), ({ Value t153300 = ({ const Value t153294 = K_67742; ({ const Value t153295[] = {({ const Value t153296 = get(K_67742, NM(101), SITE(101635)); ({ const Value t153297[] = {get(i_67743, NM(64), SITE(101636))}; invoke(t153296, NM(344), SITE(101637), t153297, uint32_t(1)); }); }), Value(z_67751)}; invoke(t153294, NM(269), SITE(101638), t153295, uint32_t(2)); }); }); (num(t153300) - (({ double t153299 = (20.0 + (60.0 * num(f11085(3.0, i_67743, j_67749)))); (t153299 + (4.0 * std::sin(num(({ double t153298 = (num(time_67746) * 0.05); add(Value(t153298), j_67749->v); }))))); }) * m3_67752)); })); })), Value((Jmax(m3_67752, 0.5) * 1.2)), get(T4_67744, NM(204), SITE(101639))}; call(G.pen5_2078, undefined, t153289, uint32_t(5)); }); Value cols_67754 = listed({({ Value t153303 = G.SHADE_2311; element(t153303, Jmod(num(({ Value t153302 = j_67749->v; add(t153302, get(i_67743, NM(86), SITE(101640))); })), 6.0)); }), ({ Value t153305 = G.SHADE_2311; element(t153305, Jmod(num(({ double t153304 = ((num(j_67749->v) * 2.0) + 3.0); add(Value(t153304), get(i_67743, NM(86), SITE(101641))); })), 6.0)); })});
(void)({ const double t153306 = 0.8; set(c2_67745, NM(144), Value(t153306), SITE(101642)); t153306; });
{ double e_67757 = 0.0;
for (; (e_67757 < 6.0); (e_67757 = (e_67757 + 1.0))) {
{

(void)({ const Value t153308 = P14_67753; ({ const Value t153309[] = {listed({listed({Value((f11086(e_67757) * 0.16)), Value(0.0)}), listed({Value(f11086(e_67757)), Value(6.0), Value(f11086(e_67757)), Value(12.0)}), listed({Value(f11086(e_67757)), Value(20.0), Value(0.0), Value(21.0)}), listed({Value(f11086((e_67757 + 1.0))), Value(20.0), Value(f11086((e_67757 + 1.0))), Value(12.0)}), listed({Value(f11086((e_67757 + 1.0))), Value(6.0), Value((f11086((e_67757 + 1.0)) * 0.16)), Value(0.0)})}), ({ const Value t153310 = T4_67744; ({ const Value t153311[] = {element(cols_67754, double(i32(e_67757) & i32(1.0)))}; invoke(t153310, NM(206), SITE(101643), t153311, uint32_t(1)); }); }), Value(false)}; invoke(t153308, NM(461), SITE(101644), t153309, uint32_t(3)); }); });
}
} }
(void)({ const Value t153312 = P14_67753; ({ const Value t153313[] = {listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-9.0)), Value(6.0), Value((-9.0)), Value(12.0)}), listed({Value((-9.0)), Value(20.6), Value(0.0), Value(21.0)}), listed({Value(9.0), Value(20.6), Value(9.0), Value(12.0)}), listed({Value(9.0), Value(6.0), Value(1.4), Value(0.0)})}), null}; invoke(t153312, NM(461), SITE(101645), t153313, uint32_t(2)); }); });
(void)({ const Value t153314 = P14_67753; ({ const Value t153315[] = {Value((-1.1)), Value((-4.0)), Value(2.2), Value(1.6), ({ const Value t153316 = T4_67744; ({ const Value t153317[] = {listed({Value(140.0), Value(104.0), Value(72.0)})}; invoke(t153316, NM(206), SITE(101646), t153317, uint32_t(1)); }); })}; invoke(t153314, NM(212), SITE(101647), t153315, uint32_t(5)); }); });
(void)({ const Value t153318 = P14_67753; ({ const Value t153319[] = {listed({listed({listed({Value((-1.1)), Value((-2.4))}), listed({Value((-1.4)), Value(0.0)})}), listed({listed({Value(1.1), Value((-2.4))}), listed({Value(1.4), Value(0.0)})})})}; invoke(t153318, NM(213), SITE(101648), t153319, uint32_t(1)); }); });
double fire4_67755 = ((std::sin(({ double t153320 = (num(time_67746) * 0.7); (t153320 + (num(j_67749->v) * 2.0)); })) > 0.8) ? 1.0 : 0.0);
if (truthy(fire4_67755)) {
(void)({ const Value t153321[] = {K_67742, ({ const Value t153322 = P14_67753; ({ const Value t153323[] = {Value(0.0)}; invoke(t153322, NM(90), SITE(101649), t153323, uint32_t(1)); }); }), ({ const Value t153324 = P14_67753; ({ const Value t153325[] = {Value(3.0)}; invoke(t153324, NM(207), SITE(101650), t153325, uint32_t(1)); }); }), Value((12.0 * num(get(P14_67753, NM(200), SITE(101651))))), listed({Value(255.0), Value(190.0), Value(100.0)}), Value((0.3 + (0.4 * num(get(L2_67747, NM(189), SITE(101652))))))}; call(G.glow2_2079, undefined, t153321, uint32_t(6)); });
}
}
} }
(void)({ const Value t153326 = c2_67745; invoke(t153326, NM(61), SITE(101653), nullptr, uint32_t(0)); });
return undefined;
}
// panthersign 79764
Value w11151(const Call& c) { Globals& G = *now_; (void)c;     Value K_68265 = c[0]; Value q2_68266 = c[1]; Value T4_68267 = c[2]; 
Value P14_68268 = ({ const Value t154783[] = {K_68265, T4_68267}; call(G.small5_2316, undefined, t154783, uint32_t(2)); });
(void)({ const Value t154784 = P14_68268; ({ const Value t154785[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.6)})})}), ({ const Value t154786 = T4_68267; ({ const Value t154787[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; invoke(t154786, NM(143), SITE(102581), t154787, uint32_t(1)); }); }), Value(1.7)}; invoke(t154784, NM(213), SITE(102582), t154785, uint32_t(3)); }); });
(void)({ const Value t154788 = P14_68268; ({ const Value t154789[] = {listed({listed({Value((-1.0)), Value(2.6)}), listed({Value(0.0), Value(3.6)}), listed({Value(1.0), Value(2.6)}), listed({Value(0.0), Value(1.6)})}), ({ const Value t154790 = T4_68267; ({ const Value t154791[] = {listed({Value(228.0), Value(186.0), Value(62.0)})}; invoke(t154790, NM(143), SITE(102583), t154791, uint32_t(1)); }); })}; invoke(t154788, NM(211), SITE(102584), t154789, uint32_t(2)); }); });
(void)({ const Value t154792 = P14_68268; ({ const Value t154793[] = {listed({listed({Value((-0.5)), Value(2.4)}), listed({Value((-0.52)), Value(2.7), Value((-0.3)), Value(2.72)}), listed({Value(0.2), Value(2.74)}), listed({Value(0.3), Value(2.86), Value(0.48), Value(2.8)}), listed({Value(0.5), Value(2.64)}), listed({Value(0.3), Value(2.56)}), listed({Value(0.3), Value(2.28)}), listed({Value(0.2), Value(2.28)}), listed({Value(0.14), Value(2.5)}), listed({Value((-0.2)), Value(2.5)}), listed({Value((-0.34)), Value(2.28)}), listed({Value((-0.42)), Value(2.28)})}), ({ const Value t154794 = K_68265; ({ const Value t154795[] = {G.BLACK14_2306, Value(0.9)}; invoke(t154794, NM(198), SITE(102585), t154795, uint32_t(2)); }); }), Value(false)}; invoke(t154792, NM(461), SITE(102586), t154793, uint32_t(3)); }); });
(void)({ const Value t154796 = P14_68268; ({ const Value t154797[] = {Value((-0.7)), Value(1.0), Value(1.4), Value(0.5), ({ const Value t154798 = T4_68267; ({ const Value t154799[] = {listed({Value(228.0), Value(186.0), Value(62.0)})}; invoke(t154798, NM(143), SITE(102587), t154799, uint32_t(1)); }); })}; invoke(t154796, NM(212), SITE(102588), t154797, uint32_t(5)); }); });
(void)({ const Value t154800 = P14_68268; ({ const Value t154801[] = {TX(7833), Value(0.0), Value(1.14), Value(0.24), ({ const Value t154802 = K_68265; ({ const Value t154803[] = {G.BLACK14_2306}; invoke(t154802, NM(198), SITE(102589), t154803, uint32_t(1)); }); })}; invoke(t154800, NM(60), SITE(102590), t154801, uint32_t(5)); }); });
return undefined;
}
// tippedhouse 81994
Value w11317(const Call& c) { Globals& G = *now_; (void)c;     Value K_69347 = c[0]; Value i_69348 = c[1]; Value T4_69349 = c[2]; 
Value P14_69350 = ({ const Value t158088[] = {K_69347, T4_69349}; call(G.P04_2379, undefined, t158088, uint32_t(2)); }); const Value t158089 = T4_69349; needObject(t158089); Value mat5_69351 = get(t158089, NM(206), SITE(104412)); Value r_69352 = get(t158089, NM(108), SITE(104413)); Value w_69353 = ({ const Value t158090[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; call(mat5_69351, undefined, t158090, uint32_t(1)); }); Value g_69354 = ({ const Value t158091[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; call(mat5_69351, undefined, t158091, uint32_t(1)); }); Value br_69355 = ({ const Value t158092[] = {listed({Value(150.0), Value(92.0), Value(76.0)})}; call(mat5_69351, undefined, t158092, uint32_t(1)); });
(void)({ const Value t158093 = P14_69350; ({ const Value t158094[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-15.0)), Value(3.2)}), listed({Value(15.6), Value(4.6)}), listed({Value(18.0), Value(0.0)})}), br_69355}; invoke(t158093, NM(211), SITE(104414), t158094, uint32_t(2)); }); });

(void)({ const Value t158095 = P14_69350; ({ const Value t158096[] = {f11319(listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(13.0)}), listed({Value(15.0), Value(13.0)}), listed({Value(15.0), Value(0.0)})})), w_69353}; invoke(t158095, NM(211), SITE(104415), t158096, uint32_t(2)); }); });
(void)({ const Value t158097 = P14_69350; ({ const Value t158098[] = {f11319(listed({listed({Value((-6.0)), Value((-3.6))}), listed({Value(6.0), Value((-3.6))}), listed({Value(9.0), Value(0.4)}), listed({Value((-9.0)), Value(0.4)})})), w_69353}; invoke(t158097, NM(211), SITE(104416), t158098, uint32_t(2)); }); });
(void)({ const Value t158099 = P14_69350; ({ const Value t158100[] = {({ const Value t158101 = listed({Value((-7.0)), Value((-2.4)), Value(2.4), Value(7.0)}); ({ const Value t158102[] = {Value(function(w11321, "", 1, {}, 2))}; invoke(t158101, NM(41), SITE(104417), t158102, uint32_t(1)); }); }), w_69353, Value(Jmax(2.0, (0.9 * num(get(P14_69350, NM(200), SITE(104418))))))}; invoke(t158099, NM(213), SITE(104419), t158100, uint32_t(3)); }); });
(void)({ const Value t158103 = P14_69350; ({ const Value t158104[] = {({ const Value t158105 = listed({Value((-7.0)), Value((-2.4)), Value(2.4), Value(7.0)}); ({ const Value t158106[] = {Value(function(w11322, "", 1, {}, 2))}; invoke(t158105, NM(41), SITE(104420), t158106, uint32_t(1)); }); }), g_69354, Value(1.0)}; invoke(t158103, NM(213), SITE(104421), t158104, uint32_t(3)); }); });
{ double f3_69365 = 0.0;
for (; (f3_69365 < 3.0); (f3_69365 = (f3_69365 + 1.0))) {
for (Walk t158108(listed({Value((-12.6)), Value((-5.0)), Value(0.0), Value(5.0), Value(11.0)})); t158108.next();) { Value x_69366 = t158108.now();
(void)({ const Value t158109 = P14_69350; ({ const Value t158110[] = {f11319(listed({listed({Value((num(x_69366) - 0.9)), Value((1.6 + (f3_69365 * 4.0)))}), listed({add(x_69366, Value(0.9)), Value((1.6 + (f3_69365 * 4.0)))}), listed({add(x_69366, Value(0.9)), Value((4.0 + (f3_69365 * 4.0)))}), listed({Value((num(x_69366) - 0.9)), Value((4.0 + (f3_69365 * 4.0)))})})), ({ const Value t158111[] = {K_69347, ({ const Value t158112[] = {get(i_69348, NM(86), SITE(104422)), Value(f3_69365), x_69366}; call(G.hash_29, undefined, t158112, uint32_t(3)); })}; call(G.pane3_2077, undefined, t158111, uint32_t(2)); })}; invoke(t158109, NM(211), SITE(104423), t158110, uint32_t(2)); }); });
}
} }
(void)({ const Value t158113 = P14_69350; ({ const Value t158114[] = {f11319(listed({listed({Value((-15.8)), Value(13.0)}), listed({Value((-15.8)), Value(14.4)}), listed({Value(15.8), Value(14.4)}), listed({Value(15.8), Value(13.0)})})), g_69354}; invoke(t158113, NM(211), SITE(104424), t158114, uint32_t(2)); }); });
(void)({ const Value t158115 = P14_69350; ({ const Value t158116[] = {f11319(listed({listed({Value((-13.0)), Value(14.4)}), listed({Value((-12.0)), Value(15.6)}), listed({Value(12.0), Value(15.6)}), listed({Value(13.0), Value(14.4)})})), ({ const Value t158117[] = {listed({Value(126.0), Value(141.0), Value(94.0)})}; call(mat5_69351, undefined, t158117, uint32_t(1)); })}; invoke(t158115, NM(211), SITE(104425), t158116, uint32_t(2)); }); });
(void)({ const Value t158118 = P14_69350; ({ const Value t158119[] = {listed({f11319(listed({listed({Value((-8.0)), Value(14.4)}), listed({Value((-9.4)), Value(12.2)})})), f11319(listed({listed({Value(8.6), Value(14.4)}), listed({Value(10.0), Value(12.4)})}))}), ({ const Value t158120[] = {listed({Value(120.0), Value(96.0), Value(78.0)})}; call(mat5_69351, undefined, t158120, uint32_t(1)); }), Value(1.4)}; invoke(t158118, NM(213), SITE(104426), t158119, uint32_t(3)); }); });
(void)({ const Value t158121 = P14_69350; ({ const Value t158122[] = {Value((-29.0)), Value(0.0), Value(9.0), Value(4.0), ({ const Value t158123[] = {listed({Value(112.0), Value(70.0), Value(130.0)})}; call(mat5_69351, undefined, t158123, uint32_t(1)); })}; invoke(t158121, NM(212), SITE(104427), t158122, uint32_t(5)); }); });
(void)({ const Value t158124 = P14_69350; ({ const Value t158125[] = {({ Value t158126 = listed({TX(7881), TX(7882)}); element(t158126, double(i32(num(get(i_69348, NM(86), SITE(104428)))) & i32(1.0))); }), Value((-24.5)), Value(4.8), Value(1.9), ({ const Value t158127[] = {listed({Value(112.0), Value(70.0), Value(130.0)})}; call(mat5_69351, undefined, t158127, uint32_t(1)); })}; invoke(t158124, NM(60), SITE(104429), t158125, uint32_t(5)); }); });
(void)({ const Value t158128[] = {K_69347, P14_69350, ({ Value t158129 = listed({TX(7881), TX(7882)}); element(t158129, double(i32(num(get(i_69348, NM(86), SITE(104430)))) & i32(1.0))); }), Value((-24.5)), Value(4.8), Value(1.9), get(G.NEON3_2073, NM(876), SITE(104431)), Value((less(get(get(K_69347, NM(154), SITE(104432)), NM(189), SITE(104433)), Value(0.02), 1) ? 1.0 : 0.0))}; call(G.neonText2_2081, undefined, t158128, uint32_t(8)); });
if (less(get(get(K_69347, NM(154), SITE(104434)), NM(189), SITE(104435)), Value(0.01), 1)) {
(void)({ const Value t158130[] = {K_69347, ({ const Value t158131 = P14_69350; ({ const Value t158132[] = {Value(0.0)}; invoke(t158131, NM(90), SITE(104436), t158132, uint32_t(1)); }); }), ({ const Value t158133 = P14_69350; ({ const Value t158134[] = {Value(9.0)}; invoke(t158133, NM(207), SITE(104437), t158134, uint32_t(1)); }); }), Value((22.0 * num(get(P14_69350, NM(200), SITE(104438))))), listed({Value(180.0), Value(120.0), Value(240.0)}), Value((0.35 * num(get(get(K_69347, NM(154), SITE(104439)), NM(189), SITE(104440)))))}; call(G.glow2_2079, undefined, t158130, uint32_t(6)); });
}
{ double e_69367 = 0.0;
for (; (e_69367 < 4.0); (e_69367 = (e_69367 + 1.0))) {
(void)({ const Value t158136 = K_69347; ({ const Value t158137[] = {Value(({ double t158138 = (num(get(i_69348, NM(64), SITE(104441))) - 20.0); (t158138 + (e_69367 * 2.2)); })), Value((num(get(i_69348, NM(88), SITE(104442))) - 2.0)), ({ Obj* t158139 = object(5); copyInto(t158139, ({ const Value t158140 = K_69347; ({ const Value t158141[] = {({ Value t158142 = get(i_69348, NM(86), SITE(104443)); add(t158142, Value(e_69367)); })}; invoke(t158140, NM(330), SITE(104444), t158141, uint32_t(1)); }); })); t158139->put(NM(117), Value((truthy(double(i32(e_69367) & i32(1.0))) ? 0.7 : 1.0))); t158139->put(NM(95), ((e_69367 == 2.0) ? TX(949) : TX(51))); t158139->put(NM(96), Value(1.0)); t158139->put(NM(10), ((e_69367 == 0.0) ? TX(614) : ({ 0.0; undefined; }))); Value{t158139}; })}; invoke(t158136, NM(107), SITE(104445), t158137, uint32_t(3)); }); });
} }
for (Walk t158143(listed({Value(22.0), Value(28.0)})); t158143.next();) { Value x_69368 = t158143.now();
(void)({ double t158146 = (9.0 + (3.0 * num(({ const Value t158144[] = {x_69368}; call(r_69352, undefined, t158144, uint32_t(1)); })))); double t158147 = double(i32(num(add(get(i_69348, NM(86), SITE(104446)), x_69368))) & i32(1023.0)); f2823(K_69347, P14_69350, x_69368, Value(t158146), Value(t158147), ({ const Value t158145[] = {G.LEAF2_2375}; call(mat5_69351, undefined, t158145, uint32_t(1)); }), undefined); });
}
return undefined;
}
// may 87116
Value w11722(const Call& c) { (void)c;   const Value h4_70989 = c.fn->held_()[0]; const Value w_70978 = c.fn->held_()[1];  Value X_70993 = c[0]; Value z_70994 = c[1]; 
return Value((f2932(h4_70989, X_70993, z_70994, get(w_70978, NM(86), SITE(106504))) - 10.0));
}
// start 87387
Value w11735(const Call& c) { Globals& G = *now_; (void)c;     Value w_71006 = c[0]; Value kind3_71007 = c[1]; Value n3_71008 = c[2]; Value view10_71009 = c[3]; 
Value m3_71010 = ({ const Value t161661 = G.kept6_2638; ({ const Value t161662[] = {w_71006}; invoke(t161661, NM(159), SITE(106521), t161662, uint32_t(1)); }); });
if (!truthy(m3_71010)) {
(void)({ const Value t161663 = G.kept6_2638; ({ const Value t161664[] = {w_71006, (m3_71010 = Value(object()))}; invoke(t161663, NM(162), SITE(106522), t161664, uint32_t(2)); }); });
}
Value q2_71011 = element(m3_71010, kind3_71007);
if ((!truthy(q2_71011) || !equal(get(q2_71011, NM(97), SITE(106523)), n3_71008))) {
(void)({ Value t161666 = m3_71010; ({ const Value t161665 = made(SHAPE(374), {n3_71008, view10_71009}); put(t161666, kind3_71007, t161665); t161665; }); });
}
return get(element(m3_71010, kind3_71007), NM(296), SITE(106524));
}
// base5 87615
Value w11747(const Call& c) { Globals& G = *now_; (void)c;     Value B12_71045 = c[0]; Value col_71046 = c[1]; Value low9_71047 = c[2]; 
(void)({ const Value t161726 = B12_71045; ({ const Value t161727[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(1.2), low9_71047, Value(0.3)}; invoke(t161726, NM(212), SITE(106561), t161727, uint32_t(6)); }); });
(void)({ const Value t161728 = B12_71045; ({ const Value t161729[] = {Value((-6.0)), Value(1.2), Value(12.0), Value((G.H3_2644 - 1.2)), col_71046, Value(0.0)}; invoke(t161728, NM(212), SITE(106562), t161729, uint32_t(6)); }); });
for (Walk t161730(listed({Value(2.9), Value(4.7)})); t161730.next();) { Value y_71048 = t161730.now();
(void)({ const Value t161731 = B12_71045; ({ const Value t161732[] = {listed({listed({Value((-6.0)), y_71048}), listed({Value(6.0), y_71048})}), null, Value(0.0), Value(0.22)}; invoke(t161731, NM(204), SITE(106563), t161732, uint32_t(4)); }); });
}
(void)({ const Value t161733 = B12_71045; ({ const Value t161734[] = {Value((-6.0)), Value(1.14), Value(12.0), Value(0.1), listed({Value(58.0), Value(62.0), Value(68.0)}), Value(0.0)}; invoke(t161733, NM(212), SITE(106564), t161734, uint32_t(6)); }); });
return undefined;
}
// pair 91986
Value w12056(const Call& c) { (void)c;     Value K_72763 = c[0]; Value X_72764 = c[1]; Value G15_72765 = c[2]; Value p_72766 = c[3]; Value q2_72767 = c[4]; 
if (({ Value t165719 = add(X_72764, Value((num(G15_72765) / 2.0))); less(t165719, get(K_72763, NM(64), SITE(108736)), 0); })) {
{
(void)call(p_72766, undefined, nullptr, uint32_t(0));
(void)call(q2_72767, undefined, nullptr, uint32_t(0));
}
} else {
{
(void)call(q2_72767, undefined, nullptr, uint32_t(0));
(void)call(p_72766, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// rail 92013
Value w12061(const Call& c) { Globals& G = *now_; (void)c;     Value K_72779 = c[0]; Value P14_72780 = c[1]; Value r_72781 = c[2]; Value i_72782 = c[3]; Value G15_72783 = c[4]; Value X_72784 = c[5]; 
double n3_72785 = ((std::fabs(num(i_72782)) * 4.0) + 9.0);
if (less(({ const Value t165730[] = {Value(1.0)}; call(r_72781, undefined, t165730, uint32_t(1)); }), Value(0.3), 0)) {
(void)({ const Value t165731[] = {K_72779, P14_72780, Value(0.0), G15_72783, Value(n3_72785), X_72784, Value((7.0 + double(i32((num(({ const Value t165732[] = {Value(2.0)}; call(r_72781, undefined, t165732, uint32_t(1)); })) * 5.0)) | i32(0.0)))), Value(62.0)}; call(G.office_2880, undefined, t165731, uint32_t(8)); });
} else {
(void)({ const Value t165733[] = {K_72779, X_72784, G15_72783, Value(function(w12062, "", 0, {K_72779, P14_72780, G15_72783, Value(n3_72785), X_72784, r_72781}, 2)), Value(function(w12063, "", 0, {K_72779, P14_72780, G15_72783, Value(n3_72785), X_72784, r_72781}, 2))}; call(G.pair_2882, undefined, t165733, uint32_t(5)); });
}
return undefined;
}
// monkeybath 94332
Value w12178(const Call& c) { Globals& G = *now_; (void)c;     Value K_73595 = c[0]; Value i_73596 = c[1]; Value T4_73597 = c[2]; 
Value P14_73598 = ({ const Value t167904[] = {K_73595, T4_73597}; call(G.at6_2906, undefined, t167904, uint32_t(2)); }); Value f3_73599 = ({ const Value t167905[] = {K_73595}; call(G.near6_2075, undefined, t167905, uint32_t(1)); }); Value s2_73600 = get(i_73596, NM(86), SITE(109846));
{ double e_73601 = 0.0;
for (; (e_73601 < 9.0); (e_73601 = (e_73601 + 1.0))) {
(void)({ const Value t167907 = P14_73598; ({ const Value t167908[] = {({ const Value t167909[] = {add(s2_73600, Value(e_73601)), Value(((-6.0) + (e_73601 * 1.5))), Value((0.3 + (0.3 * Jpow(std::sin((e_73601 * 1.4)), 2.0)))), Value(1.0), Value(0.7), Value(8.0), Value(0.3)}; call(G.blob2_2092, undefined, t167909, uint32_t(7)); }), ({ const Value t167910[] = {(truthy(({ const bool t167911 = less(get(K_73595, NM(307), SITE(109847)), Value(0.4), 1); !t167911 ? Value(t167911) : Value(double(i32(e_73601) & i32(1.0))); })) ? listed({Value(222.0), Value(228.0), Value(234.0)}) : listed({Value(120.0), Value(118.0), Value(112.0)}))}; call(f3_73599, undefined, t167910, uint32_t(1)); })}; invoke(t167907, NM(211), SITE(109848), t167908, uint32_t(2)); }); });
} }
(void)({ const Value t167912 = P14_73598; ({ const Value t167913[] = {listed({listed({Value((-5.0)), Value((-0.1))}), listed({Value((-4.0)), Value(0.4)}), listed({Value(5.0), Value(0.4)}), listed({Value(6.0), Value((-0.1))}), listed({Value(5.0), Value((-0.7))}), listed({Value((-4.0)), Value((-0.7))})}), ({ const Value t167914 = K_73595; ({ const Value t167915[] = {({ const Value t167916 = K_73595; ({ const Value t167917[] = {get(get(K_73595, NM(154), SITE(109849)), NM(246), SITE(109850)), ({ const Value t167918 = get(K_73595, NM(154), SITE(109851)); ({ const Value t167919[] = {listed({Value(130.0), Value(160.0), Value(158.0)})}; invoke(t167918, NM(237), SITE(109852), t167919, uint32_t(1)); }); }), Value(0.5)}; invoke(t167916, NM(199), SITE(109853), t167917, uint32_t(3)); }); })}; invoke(t167914, NM(198), SITE(109854), t167915, uint32_t(1)); }); }), Value(false)}; invoke(t167912, NM(211), SITE(109855), t167913, uint32_t(3)); }); });
{ double e_73602 = 0.0;
for (; (e_73602 < 6.0); (e_73602 = (e_73602 + 1.0))) {
{
double a2_73603 = ((-4.0) + (e_73602 * 1.7));
if ((Jmod(e_73602, 3.0) < 2.0)) {
{
(void)({ const Value t167921 = P14_73598; ({ const Value t167922[] = {Value(a2_73603), Value(0.5), Value(0.26), ({ const Value t167923[] = {listed({Value(134.0), Value(116.0), Value(98.0)})}; call(f3_73599, undefined, t167923, uint32_t(1)); })}; invoke(t167921, NM(215), SITE(109856), t167922, uint32_t(4)); }); });
(void)({ const Value t167924 = P14_73598; ({ const Value t167925[] = {Value((a2_73603 + 0.06)), Value(0.5), Value(0.15), ({ const Value t167926[] = {listed({Value(206.0), Value(120.0), Value(104.0)})}; call(f3_73599, undefined, t167926, uint32_t(1)); }), Value(false)}; invoke(t167924, NM(215), SITE(109857), t167925, uint32_t(5)); }); });
}
} else {
(void)({ const Value t167927 = K_73595; ({ const Value t167928[] = {TX(570), add(get(i_73596, NM(64), SITE(109858)), Value(a2_73603)), get(i_73596, NM(88), SITE(109859)), made(SHAPE(1822), {Value((truthy(double(i32(e_73602) & i32(1.0))) ? 1.0 : (-1.0))), TX(8131), TX(8132)})}; invoke(t167927, NM(926), SITE(109860), t167928, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t167929[] = {K_73595, P14_73598, Value((-5.2)), Value(6.2), Value((-0.62)), s2_73600, Value(9.0)}; call(G.rim_2929, undefined, t167929, uint32_t(7)); });
{ double e_73604 = 0.0;
for (; (e_73604 < 3.0); (e_73604 = (e_73604 + 1.0))) {
(void)({ const Value t167931[] = {K_73595, P14_73598, Value(((-3.0) + (e_73604 * 3.4))), Value(0.3), Value(1.5), Value(6.0), Value(0.9), add(s2_73600, Value(e_73604))}; call(G.steam_2850, undefined, t167931, uint32_t(8)); });
} }
(void)({ const Value t167932[] = {K_73595, P14_73598, listed({listed({Value((-9.0)), Value(9.0), TX(2277)}), listed({Value(9.0), Value(13.0), TX(2314)}), listed({Value(12.0), Value(11.0), TX(2314)})}), s2_73600}; call(G.trees_2911, undefined, t167932, uint32_t(4)); });
return undefined;
}
// surf 94447
Value w12187(const Call& c) { Globals& G = *now_; (void)c;     Value K_73679 = c[0]; Value P14_73680 = c[1]; Value a2_73681 = c[2]; Value b_73682 = c[3]; 
Value col_73683 = ({ const Value t168139 = K_73679; ({ const Value t168140[] = {({ const Value t168141 = K_73679; ({ const Value t168142[] = {get(get(K_73679, NM(154), SITE(109947)), NM(246), SITE(109948)), G.WHITE23_2781, Value(0.6)}; invoke(t168141, NM(199), SITE(109949), t168142, uint32_t(3)); }); }), Value(0.6)}; invoke(t168139, NM(198), SITE(109950), t168140, uint32_t(2)); }); }); double n3_73684 = 7.0;
{ double e_73685 = 0.0;
for (; (e_73685 < n3_73684); (e_73685 = (e_73685 + 1.0))) {
{
double u_73686 = (0.5 + (0.5 * std::sin(({ double t168144 = (num(get(K_73679, NM(105), SITE(109951))) * 0.7); (t168144 + (e_73685 * 1.7)); })))); Value x02_73687 = ({ const Value t168145[] = {a2_73681, b_73682, Value((({ double t168147 = e_73685; (t168147 + (0.3 * num(({ const Value t168146[] = {Value(e_73685), Value(3.0)}; call(G.hash_29, undefined, t168146, uint32_t(2)); })))); }) / n3_73684))}; call(G.mix_26, undefined, t168145, uint32_t(3)); }); Value x12_73688 = add(x02_73687, Value(({ double t168149 = ((num(b_73682) - num(a2_73681)) / n3_73684); (t168149 * (0.5 + (0.4 * num(({ const Value t168148[] = {Value(e_73685), Value(5.0)}; call(G.hash_29, undefined, t168148, uint32_t(2)); }))))); })));
(void)({ const Value t168150 = P14_73680; ({ const Value t168151[] = {listed({listed({x02_73687, Value((-0.5))}), listed({({ const Value t168152[] = {x02_73687, x12_73688, Value(0.5)}; call(G.mix_26, undefined, t168152, uint32_t(3)); }), Value((0.05 + ((0.7 * u_73686) * num(({ const Value t168153[] = {Value(e_73685), Value(7.0)}; call(G.hash_29, undefined, t168153, uint32_t(2)); }))))), x12_73688, Value((-0.5))}), listed({({ const Value t168154[] = {x02_73687, x12_73688, Value(0.5)}; call(G.mix_26, undefined, t168154, uint32_t(3)); }), Value((-0.3)), x02_73687, Value((-0.5))})}), col_73683, Value(false)}; invoke(t168150, NM(461), SITE(109952), t168151, uint32_t(3)); }); });
}
} }
return undefined;
}
// bulbs 98928
Value w12544(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_75540 = c[0]; Value X12_75541 = c[1]; Value d_75542 = c[2]; Value y_75543 = c[3]; Value n3_75544 = c[4]; Value t172134 = c[5]; if (t172134.undef()) t172134 = Value(0.4); Value sag_75545 = t172134; Value t172135 = c[6]; if (t172135.undef()) t172135 = get(G.C2_3128, NM(225), SITE(112389)); Value c2_75546 = t172135; 
{ double i_75547 = 0.0;
for (; less(Value(i_75547), n3_75544, 0); (i_75547 = (i_75547 + 1.0))) {
{
double u_75548 = ((i_75547 + 0.5) / num(n3_75544)); Value X_75549 = add(X02_75540, Value(((num(X12_75541) - num(X02_75540)) * u_75548))); double Y_75550 = (num(y_75543) - (((num(sag_75545) * 4.0) * u_75548) * (1.0 - u_75548)));
(void)({ const Value t172137 = self; ({ const Value t172138[] = {Value((num(X_75549) - 0.07)), add(X_75549, Value(0.07)), Value((Y_75550 - 0.09)), Value((Y_75550 + 0.07)), d_75542, c2_75546, Value(2.0)}; invoke(t172137, NM(317), SITE(112390), t172138, uint32_t(7)); }); });
}
} }
(void)({ const Value t172139 = get(self, NM(226), SITE(112391)); ({ const Value t172140[] = {made(SHAPE(1846), {Value((num(add(X02_75540, X12_75541)) / 2.0)), d_75542, Value((num(y_75543) - num(sag_75545))), Value(3.2), listed({Value(1.0), Value(0.84), Value(0.56)}), Value(0.22), Value(1.0)})}; invoke(t172139, NM(5), SITE(112392), t172140, uint32_t(1)); }); });
return undefined;
}
// tyres 99075
Value w12561(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_75651 = c[0]; Value d_75652 = c[1]; Value t172379 = c[2]; if (t172379.undef()) t172379 = Value(4.0); Value n3_75653 = t172379; 
(void)({ const Value t172380 = self; ({ const Value t172381[] = {X_75651, d_75652}; invoke(t172380, NM(6), SITE(112523), t172381, uint32_t(2)); }); });
{ double i_75654 = 0.0;
for (; less(Value(i_75654), n3_75653, 0); (i_75654 = (i_75654 + 1.0))) {
(void)({ const Value t172383 = self; ({ const Value t172384[] = {X_75651, add(X_75651, Value(0.62)), d_75652, add(d_75652, Value(0.62)), Value((i_75654 * 0.21)), Value(((i_75654 * 0.21) + 0.19)), ({ const Value t172385[] = {get(G.C2_3128, NM(727), SITE(112524)), Value((1.0 + (0.25 * double(i32(i_75654) & i32(1.0)))))}; call(G.dim5_3127, undefined, t172385, uint32_t(2)); })}; invoke(t172383, NM(212), SITE(112525), t172384, uint32_t(7)); }); });
} }
return undefined;
}
// build 99401
Value w12589(const Call& c) { Globals& G = *now_; (void)c;     Value K_75822 = c[0]; Value X_75823 = c[1]; Value near13_75824 = c[2]; Value s2_75825 = c[3]; 
Value n3_75826 = get(K_75822, NM(97), SITE(112793));
(void)({ const Value t172878 = K_75822; ({ const Value t172879[] = {add(X_75823, Value(12.0)), Value(3.0)}; invoke(t172878, NM(6), SITE(112794), t172879, uint32_t(2)); }); });
if (less(near13_75824, Value(0.05), 1)) {
(void)({ const Value t172880[] = {K_75822, Value((num(X_75823) - 4.0)), add(X_75823, Value(30.0)), Value(3.0)}; call(G.reeds_3135, undefined, t172880, uint32_t(4)); });
}
(void)({ const Value t172881 = near13_75824; set(K_75822, NM(1656), t172881, SITE(112795)); t172881; });
(void)({ const Value t172882 = K_75822; ({ const Value t172883[] = {Value((num(X_75823) - 3.0)), add(X_75823, Value(28.0)), Value(3.2), Value(0.8)}; invoke(t172882, NM(1657), SITE(112796), t172883, uint32_t(4)); }); });
(void)({ const Value t172884 = K_75822; ({ const Value t172885[] = {Value((num(X_75823) - 3.0)), add(X_75823, Value(28.0)), Value(3.9), Value(1.1), Value(0.46)}; invoke(t172884, NM(1657), SITE(112797), t172885, uint32_t(5)); }); });
(void)({ const double t172886 = 1.0; set(K_75822, NM(1656), Value(t172886), SITE(112798)); t172886; });
Value x_75827 = X_75823;
if (equal(n3_75826, Value((less(s2_75825, Value(0.0), 0) ? 0.0 : 1.0)))) {
{
(void)({ const Value t172887 = K_75822; ({ const Value t172888[] = {add(x_75827, Value(6.0)), Value(8.0)}; invoke(t172887, NM(6), SITE(112799), t172888, uint32_t(2)); }); });
for (Walk t172889(listed({Value(0.6), Value(6.0), Value(11.4)})); t172889.next();) { Value a2_75828 = t172889.now();
for (Walk t172890(listed({Value(8.0), Value(13.0)})); t172890.next();) { Value d_75829 = t172890.now();
(void)({ const Value t172891 = K_75822; ({ const Value t172892[] = {add(x_75827, a2_75828), d_75829, Value(0.0), Value(2.6), Value(0.2), get(G.C2_3128, NM(195), SITE(112800))}; invoke(t172891, NM(440), SITE(112801), t172892, uint32_t(6)); }); });
}
}
(void)({ const Value t172893 = K_75822; ({ const Value t172894[] = {Value((num(x_75827) - 0.6)), add(x_75827, Value(12.6)), Value(7.0), Value(10.5), Value(2.0), Value(4.7), listed({Value(150.0), Value(128.0), Value(86.0)})}; invoke(t172893, NM(397), SITE(112802), t172894, uint32_t(7)); }); });
(void)({ const Value t172895 = K_75822; ({ const Value t172896[] = {Value((num(x_75827) - 0.6)), add(x_75827, Value(12.6)), Value(14.0), Value(10.5), Value(2.0), Value(4.7), ({ const Value t172897[] = {listed({Value(150.0), Value(128.0), Value(86.0)}), Value(0.8)}; call(G.dim5_3127, undefined, t172897, uint32_t(2)); })}; invoke(t172895, NM(397), SITE(112803), t172896, uint32_t(7)); }); });
{ double i_75830 = 0.0;
for (; (i_75830 < 12.0); (i_75830 = (i_75830 + 1.0))) {
(void)({ const Value t172899 = K_75822; ({ const Value t172900[] = {Value(({ double t172901 = (num(x_75827) - 0.6); (t172901 + (i_75830 * 1.1)); })), Value(({ double t172902 = (num(x_75827) - 0.1); (t172902 + (i_75830 * 1.1)); })), Value(1.8), Value(2.05), Value(6.98), ({ const Value t172903[] = {listed({Value(150.0), Value(128.0), Value(86.0)}), Value(0.8)}; call(G.dim5_3127, undefined, t172903, uint32_t(2)); })}; invoke(t172899, NM(317), SITE(112804), t172900, uint32_t(6)); }); });
} }
(void)({ const Value t172904 = K_75822; ({ const Value t172905[] = {add(x_75827, Value(1.0)), add(x_75827, Value(11.0)), Value(8.6), Value(9.4), Value(0.0), Value(1.0), ({ const Value t172906[] = {get(G.C2_3128, NM(596), SITE(112805)), Value(0.9)}; call(G.dim5_3127, undefined, t172906, uint32_t(2)); })}; invoke(t172904, NM(212), SITE(112806), t172905, uint32_t(7)); }); });
{ double i_75831 = 0.0;
for (; (i_75831 < 5.0); (i_75831 = (i_75831 + 1.0))) {
(void)({ const Value t172908 = K_75822; ({ const Value t172909[] = {({ Value t172910 = add(x_75827, Value(1.6)); add(t172910, Value((i_75831 * 2.1))); }), Value(9.8), Value(0.4)}; invoke(t172908, NM(1638), SITE(112807), t172909, uint32_t(3)); }); });
} }
(void)({ const Value t172911 = get(K_75822, NM(226), SITE(112808)); ({ const Value t172912[] = {made(SHAPE(1847), {add(x_75827, Value(6.0)), Value(8.0), Value(2.3), Value(3.0), listed({Value(1.0), Value(0.82), Value(0.54)}), Value(0.42), Value(1.4), Value(1.0)})}; invoke(t172911, NM(5), SITE(112809), t172912, uint32_t(1)); }); });
(void)({ const Value t172913 = K_75822; ({ const Value t172914[] = {add(x_75827, Value(1.0)), add(x_75827, Value(11.0)), Value(2.2), Value(2.25), Value(8.2), get(G.C2_3128, NM(225), SITE(112810)), Value(2.0)}; invoke(t172913, NM(317), SITE(112811), t172914, uint32_t(7)); }); });
(void)(x_75827 = add(x_75827, Value(14.0)));
}
}
if (equal(n3_75826, Value((less(s2_75825, Value(0.0), 0) ? 2.0 : 4.0)))) {
{
(void)({ const Value t172915 = K_75822; ({ const Value t172916[] = {add(X_75823, Value(10.0)), Value(13.0)}; invoke(t172915, NM(6), SITE(112812), t172916, uint32_t(2)); }); });
(void)f3700(K_75822, add(X_75823, Value(5.0)), 13.0);
(void)(x_75827 = add(x_75827, Value(14.0)));
}
}
if (equal(n3_75826, Value((less(s2_75825, Value(0.0), 0) ? (-1.0) : 3.0)))) {
{
(void)({ const Value t172917 = K_75822; ({ const Value t172918[] = {add(X_75823, Value(4.0)), Value(9.0)}; invoke(t172917, NM(6), SITE(112813), t172918, uint32_t(2)); }); });
for (Walk t172919(listed({Value(0.0), Value(2.4)})); t172919.next();) { Value a2_75832 = t172919.now();
for (Walk t172920(listed({Value(9.0), Value(11.4)})); t172920.next();) { Value d_75833 = t172920.now();
(void)({ const Value t172921 = K_75822; ({ const Value t172922[] = {add(add(X_75823, Value(2.0)), a2_75832), d_75833, Value(0.0), Value(5.4), Value(0.16), get(G.C2_3128, NM(2158), SITE(112814))}; invoke(t172921, NM(440), SITE(112815), t172922, uint32_t(6)); }); });
}
}
(void)({ const Value t172923 = K_75822; ({ const Value t172924[] = {add(X_75823, Value(1.7)), add(X_75823, Value(4.7)), Value(8.8), Value(11.6), Value(5.4), Value(7.4), listed({Value(96.0), Value(104.0), Value(100.0)})}; invoke(t172923, NM(212), SITE(112816), t172924, uint32_t(7)); }); });
(void)(x_75827 = add(x_75827, Value(7.0)));
}
}
while (({ Value t172925 = x_75827; less(t172925, add(X_75823, Value(23.0)), 0); })) {
{
Value q2_75834 = ({ const Value t172926 = K_75822; invoke(t172926, NM(108), SITE(112817), nullptr, uint32_t(0)); });
if (({ Value t172928 = ({ const Value t172927 = K_75822; invoke(t172927, NM(108), SITE(112818), nullptr, uint32_t(0)); }); less(t172928, Value((0.3 + (0.7 * num(near13_75824)))), 1); })) {
{
(void)(x_75827 = add(x_75827, Value(7.0)));
continue;
}
}
if (less(q2_75834, Value(0.4), 0)) {
{
(void)({ const Value t172929 = K_75822; ({ const Value t172930[] = {x_75827, Value(6.4)}; invoke(t172929, NM(6), SITE(112819), t172930, uint32_t(2)); }); });
(void)({ const Value t172931 = K_75822; ({ const Value t172932[] = {x_75827, Value(6.4), ({ const Value t172933 = K_75822; ({ const Value t172934[] = {G.CARS2_3131}; invoke(t172933, NM(899), SITE(112820), t172934, uint32_t(1)); }); }), Value(3.0)}; invoke(t172931, NM(1666), SITE(112821), t172932, uint32_t(4)); }); });
(void)({ const Value t172935 = K_75822; ({ const Value t172936[] = {add(x_75827, Value(2.8)), Value(7.2), Value(1.84), Value(1.0)}; invoke(t172935, NM(1638), SITE(112822), t172936, uint32_t(4)); }); });
(void)(x_75827 = add(x_75827, Value(6.4)));
}
} else {
if (less(q2_75834, Value(0.62), 0)) {
{
(void)({ const Value t172937 = K_75822; ({ const Value t172938[] = {x_75827, Value(6.0), Value(3.0), ({ const Value t172939 = K_75822; ({ const Value t172940[] = {listed({get(G.C2_3128, NM(1660), SITE(112823)), get(G.C2_3128, NM(25), SITE(112824)), listed({Value(142.0), Value(74.0), Value(52.0)})})}; invoke(t172939, NM(899), SITE(112825), t172940, uint32_t(1)); }); }), made(SHAPE(575), {listed({listed({Value(142.0), Value(86.0), Value(44.0)}), listed({Value(176.0), Value(140.0), Value(62.0)}), listed({Value(96.0), Value(108.0), Value(54.0)}), listed({Value(120.0), Value(56.0), Value(40.0)})})})}; invoke(t172937, NM(1659), SITE(112826), t172938, uint32_t(5)); }); });
(void)(x_75827 = add(x_75827, Value(4.0)));
}
} else {
if (less(q2_75834, Value(0.8), 0)) {
{
(void)({ const Value t172941 = K_75822; ({ const Value t172942[] = {x_75827, Value(8.0), ({ const Value t172943 = K_75822; ({ const Value t172944[] = {listed({listed({Value(178.0), Value(172.0), Value(156.0)}), listed({Value(150.0), Value(120.0), Value(74.0)}), listed({Value(96.0), Value(112.0), Value(112.0)})})}; invoke(t172943, NM(899), SITE(112827), t172944, uint32_t(1)); }); }), Value(4.8), Value(2.2)}; invoke(t172941, NM(1662), SITE(112828), t172942, uint32_t(5)); }); });
{ double i_75835 = 0.0;
for (; (i_75835 < 4.0); (i_75835 = (i_75835 + 1.0))) {
(void)({ const Value t172946 = K_75822; ({ const Value t172947[] = {({ Value t172948 = add(x_75827, Value(0.5)); add(t172948, Value((i_75835 * 0.75))); }), Value(8.8), Value(2.24), Value(1.0)}; invoke(t172946, NM(1638), SITE(112829), t172947, uint32_t(4)); }); });
} }
(void)(x_75827 = add(x_75827, Value(6.0)));
}
} else {
{
(void)({ const Value t172949 = K_75822; ({ const Value t172950[] = {x_75827, Value(6.0)}; invoke(t172949, NM(6), SITE(112830), t172950, uint32_t(2)); }); });
(void)({ const Value t172951 = K_75822; ({ const Value t172952[] = {add(x_75827, Value(1.4)), Value(6.0), ({ const Value t172953 = K_75822; ({ const Value t172954[] = {listed({get(G.C2_3128, NM(1079), SITE(112831)), get(G.C2_3128, NM(1660), SITE(112832)), get(G.C2_3128, NM(1517), SITE(112833))})}; invoke(t172953, NM(899), SITE(112834), t172954, uint32_t(1)); }); })}; invoke(t172951, NM(1661), SITE(112835), t172952, uint32_t(3)); }); });
(void)({ const Value t172955 = K_75822; ({ const Value t172956[] = {add(x_75827, Value(0.8)), add(x_75827, Value(2.2)), Value(6.0), Value(6.6), Value(0.0), Value(0.7), listed({Value(92.0), Value(74.0), Value(58.0)})}; invoke(t172955, NM(212), SITE(112836), t172956, uint32_t(7)); }); });
(void)({ const Value t172957 = K_75822; ({ const Value t172958[] = {add(x_75827, Value(1.4)), Value(6.9), Value(0.4)}; invoke(t172957, NM(1638), SITE(112837), t172958, uint32_t(3)); }); });
(void)(x_75827 = add(x_75827, Value(4.0)));
}
}
}
}
}
}
if (((Jmod(num(n3_75826), 3.0) == 0.0) && less(X_75823, Value(420.0), 0))) {
(void)({ const Value t172959 = K_75822; ({ const Value t172960[] = {Value((num(X_75823) - 2.4)), Value(2.6)}; invoke(t172959, NM(2928), SITE(112838), t172960, uint32_t(2)); }); });
}
if ((Jmod(num(n3_75826), 3.0) == 1.0)) {
(void)({ const Value t172961 = K_75822; ({ const Value t172962[] = {Value((num(X_75823) - 2.5)), Value(3.2), Value(4.6), ({ const Value t172963 = K_75822; ({ const Value t172964[] = {listed({get(G.C2_3128, NM(1660), SITE(112839)), get(G.C2_3128, NM(25), SITE(112840)), get(G.C2_3128, NM(1079), SITE(112841))})}; invoke(t172963, NM(899), SITE(112842), t172964, uint32_t(1)); }); })}; invoke(t172961, NM(2929), SITE(112843), t172962, uint32_t(4)); }); });
}
return undefined;
}
// function 100526
Value w12656(const Call& c) { (void)c;     Value a2_76167 = c[0]; Value b_76168 = c[1]; 
return Value(({ const double t173761 = ({ Value t173759 = element(b_76168, 0.0); (num(t173759) - num(element(a2_76167, 0.0))); }); truthy(t173761) ? t173761 : ({ Value t173760 = element(b_76168, 1.0); (num(t173760) - num(element(a2_76167, 1.0))); }); }));
}
// MOUTH 100773
Value w12703(const Call& c) { (void)c;     Value f3_76377 = c[0]; 
return listed({listed({Value((-8.3)), Value((-0.02))}), listed({Value((-8.3)), Value(4.7)}), listed({Value((-7.1)), Value(6.1)}), listed({add(get(f3_76377, NM(1650), SITE(113637)), Value(0.2)), Value(6.1)}), listed({add(get(f3_76377, NM(1650), SITE(113638)), Value(1.4)), Value(4.7)}), listed({add(get(f3_76377, NM(1650), SITE(113639)), Value(1.4)), Value((-0.02))})});
}
// function 100786
Value w12725(const Call& c) { (void)c;   const Value fine_76387 = c.fn->held_()[0];  Value f3_76417 = c[0]; 
return f12705(f3_76417, listed({Value(66.0), Value(66.0), Value(66.0)}), fine_76387);
}
// o 101237
Value w12861(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q_77089 = c.fn->held_()[0]; const Value z_77091 = c.fn->held_()[1];  Value f3_77097 = c[0]; 
return ({ const Value t175062 = self; ({ const Value t175063[] = {get(Q_77089, NM(91), SITE(114154)), f3_77097, z_77091}; invoke(t175062, NM(373), SITE(114155), t175063, uint32_t(3)); }); });
}
// function 103045
Value w13003(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_77703 = c.fn->held_()[0]; const Value Q_77702 = c.fn->held_()[1]; const Value dt_77697 = c.fn->held_()[2];  Value i_77710 = c[0]; 
return ({ const Value t176019[] = {element(get(P14_77703, NM(599), SITE(115001)), i_77710), element(get(Q_77702, NM(599), SITE(115002)), i_77710), Value(f13002(11.0, dt_77697))}; call(G.mix7_3251, undefined, t176019, uint32_t(3)); });
}
// cuts 104028
Value w13038(const Call& c) { (void)c;     Value sc_77873 = c[0]; Value out8_77874 = c[1]; Value a2_77875 = c[2]; Value b_77876 = c[3]; 
Value l_77877 = listed({a2_77875});
{ double X_77878 = ((std::floor(((num(a2_77875) / 10.0) + 0.000001)) * 10.0) + 10.0);
for (; ({ double t176415 = X_77878; (t176415 < (num(b_77876) - 0.01)); }); (void)(X_77878 = (X_77878 + 10.0))) {
(void)({ const Value t176416 = l_77877; ({ const Value t176417[] = {Value(X_77878)}; invoke(t176416, NM(5), SITE(115208), t176417, uint32_t(1)); }); });
} }
(void)({ const Value t176418 = l_77877; ({ const Value t176419[] = {b_77876}; invoke(t176418, NM(5), SITE(115209), t176419, uint32_t(1)); }); });
return ({ const Value t176420 = l_77877; ({ const Value t176421[] = {Value(function(w13039, "", 1, {sc_77873, out8_77874}, 2))}; invoke(t176420, NM(41), SITE(115210), t176421, uint32_t(1)); }); });
}
// at14 104640
Value f13112(Value p_78169, Value o_78170, Value h4_78171, Value oy_78118) { Globals& G = *now_; 
(void)(o_78170 = ({ const Value t177263[] = {p_78169, o_78170}; call(G.bow2_3027, undefined, t177263, uint32_t(2)); }));
return listed({({ Value t177265 = get(p_78169, NM(0), SITE(115983)); add(t177265, Value(({ Value t177264 = get(p_78169, NM(110), SITE(115984)); (num(t177264) * num(o_78170)); }))); }), Value((num(h4_78171) - num(oy_78118))), ({ Value t177267 = get(p_78169, NM(88), SITE(115985)); add(t177267, Value(({ Value t177266 = get(p_78169, NM(97), SITE(115986)); (num(t177266) * num(o_78170)); }))); })});
}
Value w13112(const Call& c) { (void)c; const Value oy_78118 = c.fn->held_()[0]; return Value(f13112(c[0], c[1], c[2], oy_78118)); }
// function 104650
Value w13117(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[8];  const Value M7_78124 = c.fn->held_()[0]; const Value w_78113 = c.fn->held_()[1]; const Value D9_78111 = c.fn->held_()[2]; const Value side7_78179 = c.fn->held_()[3]; const Value lines3_78139 = c.fn->held_()[4]; const Value at14_78138 = c.fn->held_()[5]; const Value seen2_78140 = c.fn->held_()[6]; const Value oy_78118 = c.fn->held_()[7];  Value p_78181 = c[0]; 
Value l_78182 = Value(array()); Value cut3_78183 = (truthy(M7_78124) ? null : ({ const Value t177277[] = {w_78113, get(p_78181, NM(64), SITE(115995))}; call(G.front4_3096, undefined, t177277, uint32_t(2)); })); Value dale_78184 = ({ const Value t177278[] = {w_78113, get(p_78181, NM(64), SITE(115996))}; call(G.at8_3113, undefined, t177278, uint32_t(2)); });
for (Walk t177279(D9_78111); t177279.next();) { Value d0_78185 = t177279.now();
{
Value d_78186 = ((equal(d0_78185, Value(1.7)) && !equal(cut3_78183, null)) ? ({ const Value t177280[] = {cut3_78183}; call(G.wing_3095, undefined, t177280, uint32_t(1)); }) : d0_78185);
Value e_78187 = (less(side7_78179, Value(0.0), 0) ? get(p_78181, NM(1646), SITE(115997)) : get(p_78181, NM(1647), SITE(115998))); Value z_78188 = ({ const Value t177281 = self; ({ const Value t177282[] = {p_78181, Value((num(side7_78179) * num(add(e_78187, d_78186))))}; invoke(t177281, NM(2920), SITE(115999), t177282, uint32_t(2)); }); });
Value h4_78189 = ({ const Value t177283 = self; ({ const Value t177284[] = {p_78181, side7_78179, add(e_78187, d_78186), z_78188}; invoke(t177283, NM(737), SITE(116000), t177284, uint32_t(4)); }); }); Value wet6_78190 = null;
if (truthy(({ const bool t177286 = (less(d_78186, Value(0.6), 0) && !truthy(dale_78184)); !t177286 ? Value(t177286) : ({ const Value t177285 = M7_78124; truthy(t177285) ? t177285 : Value(!truthy(get(p_78181, NM(1733), SITE(116001)))); }); }))) {
(void)(h4_78189 = Value((num(get(p_78181, NM(186), SITE(116002))) - 0.02)));
}
if (({ Value t177287 = h4_78189; less(t177287, Value((num(get(p_78181, NM(186), SITE(116003))) - 890.0)), 0); })) {
(void)(h4_78189 = Value((num(get(p_78181, NM(186), SITE(116004))) - 890.0)));
}
if (less(side7_78179, Value(0.0), 0)) {
{
(void)(wet6_78190 = ({ const Value t177288 = self; ({ const Value t177289[] = {get(p_78181, NM(64), SITE(116005)), z_78188, h4_78189}; invoke(t177288, NM(1450), SITE(116006), t177289, uint32_t(3)); }); }));
if (truthy(({ const bool t177291 = (!equal(wet6_78190, null) && less(z_78188, Value(90.0), 0)); !t177291 ? Value(t177291) : ({ const Value t177290[] = {w_78113, get(p_78181, NM(64), SITE(116007))}; call(G.ditch_3350, undefined, t177290, uint32_t(2)); }); }))) {
(void)(wet6_78190 = null);
}
if (!equal(wet6_78190, null)) {
(void)(h4_78189 = wet6_78190);
}
}
} else {
if ((!truthy(M7_78124) && less(({ const Value t177292 = get(self, NM(63), SITE(116008)); ({ const Value t177293[] = {get(p_78181, NM(64), SITE(116009)), z_78188, Value(1.0)}; invoke(t177292, NM(278), SITE(116010), t177293, uint32_t(3)); }); }), Value(1.0), 1))) {
{
(void)(wet6_78190 = ({ const Value t177294 = self; ({ const Value t177295[] = {get(p_78181, NM(64), SITE(116011)), z_78188, h4_78189}; invoke(t177294, NM(1450), SITE(116012), t177295, uint32_t(3)); }); }));
if (!equal(wet6_78190, null)) {
(void)(h4_78189 = wet6_78190);
}
}
}
}
if (truthy(({ const Value t177296 = get(p_78181, NM(1733), SITE(116013)); !truthy(t177296) ? t177296 : M7_78124; }))) {
{
(void)(h4_78189 = ({ const Value t177297 = get(self, NM(299), SITE(116014)); ({ const Value t177298[] = {M7_78124, p_78181, z_78188, d_78186, h4_78189}; invoke(t177297, NM(1330), SITE(116015), t177298, uint32_t(5)); }); }));
(void)(wet6_78190 = null);
}
} else {
if (truthy(({ const Value t177299 = get(p_78181, NM(1733), SITE(116016)); !truthy(t177299) ? t177299 : Value(less(d_78186, Value(60.0), 0)); }))) {
(void)(wet6_78190 = null);
} else {
if (truthy(({ const Value t177300 = M7_78124; !truthy(t177300) ? t177300 : Value(less(d_78186, Value(0.4), 1)); }))) {
{
for (Walk t177301(get(M7_78124, NM(2946), SITE(116017))); t177301.next();) { Value q2_78192 = t177301.now();
if (({ double t177305 = ({ double t177304 = ({ Value t177302 = get(p_78181, NM(64), SITE(116018)); (num(t177302) - num(get(q2_78192, NM(1039), SITE(116019)))); }); Jhypot(t177304, ({ Value t177303 = (less(side7_78179, Value(0.0), 0) ? z_78188 : Value((63.7 - num(z_78188)))); (num(t177303) - num(get(q2_78192, NM(1601), SITE(116020)))); })); }); (t177305 < (num(get(q2_78192, NM(69), SITE(116021))) - 5.0)); })) {
(void)(h4_78189 = Value((({ Value t177306 = h4_78189; Jmin(num(t177306), num(get(p_78181, NM(186), SITE(116022)))); }) - 1.7)));
}
}
}
}
}
}
double wo2_78191 = ((((equal(wet6_78190, null) && !truthy(get(w_78113, NM(71), SITE(116030)))) && less(z_78188, Value(78.0), 1)) && !(less(side7_78179, Value(0.0), 0) && !equal(({ const Value t177313 = self; ({ const Value t177314[] = {get(p_78181, NM(64), SITE(116031)), z_78188, h4_78189}; invoke(t177313, NM(1450), SITE(116032), t177314, uint32_t(3)); }); }), null))) ? ({ Value t177312 = ({ const Value t177307 = self; ({ const Value t177308[] = {get(p_78181, NM(64), SITE(116023)), z_78188, h4_78189, side7_78179}; invoke(t177307, NM(878), SITE(116024), t177308, uint32_t(4)); }); }); (num(t177312) * (less(side7_78179, Value(0.0), 0) ? ({ double t177311 = f13116(get(p_78181, NM(64), SITE(116025)), z_78188, seen2_78140); (t177311 * num((truthy(lengthOf(lines3_78139, SITE(116029))) ? ({ const Value t177309 = get(self, NM(1049), SITE(116026)); ({ const Value t177310[] = {lines3_78139, get(p_78181, NM(64), SITE(116027)), z_78188}; invoke(t177309, NM(248), SITE(116028), t177310, uint32_t(3)); }); }) : Value(1.0)))); }) : 1.0)); }) : 0.0);
if ((wo2_78191 > 0.0)) {
(void)(h4_78189 = ({ Value t177316 = h4_78189; add(t177316, Value((wo2_78191 * (6.5 + (7.0 * num(({ const Value t177315[] = {get(w_78113, NM(86), SITE(116033)), Value(78.0), Value(Jround(num(get(p_78181, NM(64), SITE(116034))))), Value(double(i32(num(z_78188)) | i32(0.0)))}; call(G.hash_29, undefined, t177315, uint32_t(4)); }))))))); }));
}
(void)({ const Value t177317 = l_78182; ({ const Value t177318[] = {made(SHAPE(1887), {({ double t177319 = (num(side7_78179) * num(add(e_78187, d_78186))); f13112(p_78181, Value(t177319), h4_78189, oy_78118); }), h4_78189, wet6_78190, z_78188, d_78186, get(p_78181, NM(64), SITE(116035)), Value(wo2_78191)})}; invoke(t177317, NM(5), SITE(116036), t177318, uint32_t(1)); }); });
if ((equal(d0_78185, Value(1.7)) && !equal(cut3_78183, null))) {
{
Value q2_78193 = element(l_78182, (num(lengthOf(l_78182, SITE(116037))) - 1.0));
(void)({ const Value t177322 = ({ Obj* t177320 = object(3); copyInto(t177320, q2_78193); t177320->put(NM(167), Value((num(get(p_78181, NM(186), SITE(116038))) - 0.04))); t177320->put(NM(584), ({ double t177321 = (num(side7_78179) * num(add(e_78187, d_78186))); f13112(p_78181, Value(t177321), Value((num(get(p_78181, NM(186), SITE(116039))) - 0.04)), oy_78118); })); Value{t177320}; }); set(q2_78193, NM(429), t177322, SITE(116040)); t177322; });
}
}
}
}
(void)({ Value t177324 = (less(side7_78179, Value(0.0), 0) ? TX(6229) : TX(8291)); ({ const Value t177323 = get(element(l_78182, 0.0), NM(167), SITE(116041)); put(p_78181, t177324, t177323); t177323; }); });
(void)({ Value t177326 = (less(side7_78179, Value(0.0), 0) ? TX(8292) : TX(8293)); ({ const bool t177325 = !equal(get(element(l_78182, 0.0), NM(468), SITE(116042)), null); put(p_78181, t177326, Value(t177325)); t177325; }); });
return l_78182;
}
// function 104776
Value w13132(const Call& c) { (void)c;   const double s0_78221 = num(c.fn->held_()[0]); const double S03_78115 = num(c.fn->held_()[1]); const Value C4_78216 = c.fn->held_()[2];  Value e_78267 = c[0]; 
return listed({get(e_78267, NM(88), SITE(116088)), Value(({ double t177356 = (num(add(Value(s0_78221), get(e_78267, NM(64), SITE(116089)))) - S03_78115); (t177356 / num(get(C4_78216, NM(586), SITE(116090)))); }))});
}
// function 105000
Value w13190(const Call& c) { (void)c;   Box* X_78507 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value t_78509 = c[0]; 
return Value((({ Value t177775 = X_78507->v; less(t177775, get(t_78509, NM(64), SITE(116418)), 1); }) && ({ Value t177776 = X_78507->v; less(t177776, get(t_78509, NM(65), SITE(116419)), 0); })));
}
// function 105061
Value w13206(const Call& c) { (void)c;   const Value d_78564 = c.fn->held_()[0]; const Value s2_78563 = c.fn->held_()[1];  Value g_78566 = c[0]; 
return Value((less(d_78564, Value(0.0), 0) ? (({ Value t177937 = get(g_78566, NM(76), SITE(116554)); less(t177937, Value((num(s2_78563) - 32.0)), 1); }) && less(get(g_78566, NM(75), SITE(116555)), s2_78563, 0)) : (({ Value t177938 = get(g_78566, NM(75), SITE(116556)); less(t177938, add(s2_78563, Value(32.0)), 0); }) && less(get(g_78566, NM(76), SITE(116557)), s2_78563, 1))));
}
// stamp 105332
Value w13253(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_78906 = c[0]; Value out8_78907 = c[1]; Value t178433 = c[2]; if (t178433.undef()) t178433 = Value(2.0); Value level2_78908 = t178433; 
Value f3_78909 = element(element(G.LEVELS2_3358, level2_78908), 1.0); Value old3_78911 = get(i_78906, NM(1690), SITE(117057)); Value opt_78912 = made(SHAPE(1903), {get(self, NM(307), SITE(117058)), get(i_78906, NM(212), SITE(117059)), Value((!!truthy(get(i_78906, NM(361), SITE(117060))) && !truthy(get(i_78906, NM(365), SITE(117061))))), ({ const bool t178440 = !truthy(get(i_78906, NM(361), SITE(117062))); !t178440 ? Value(t178440) : ((equal(get(i_78906, NM(9), SITE(117073)), TX(652)) || equal(get(i_78906, NM(9), SITE(117074)), TX(1950))) ? ({ const Value t178434[] = {get(i_78906, NM(9), SITE(117063))}; call(G.read3_3247, undefined, t178434, uint32_t(1)); }) : (equal(get(i_78906, NM(9), SITE(117072)), TX(3937)) ? ({ const Value t178435[] = {get(get(i_78906, NM(529), SITE(117064)), NM(149), SITE(117065))}; call(G.read3_3247, undefined, t178435, uint32_t(1)); }) : (truthy(({ const bool t178439 = equal(get(i_78906, NM(9), SITE(117068)), TX(8294)); !t178439 ? Value(t178439) : ({ const Value t178437 = G.HUTS_3055; ({ const Value t178438[] = {get(get(i_78906, NM(529), SITE(117069)), NM(18), SITE(117070))}; invoke(t178437, NM(10), SITE(117071), t178438, uint32_t(1)); }); }); })) ? ({ const Value t178436[] = {get(get(i_78906, NM(529), SITE(117066)), NM(18), SITE(117067))}; call(G.read3_3247, undefined, t178436, uint32_t(1)); }) : null))); })});
(void)({ const bool t178441 = true; set(i_78906, NM(838), Value(t178441), SITE(117075)); t178441; });
(void)({ const Value t178442 = level2_78908; set(i_78906, NM(401), t178442, SITE(117076)); t178442; });
(void)({ const bool t178443 = false; set(i_78906, NM(365), Value(t178443), SITE(117077)); t178443; });
Value w_78913 = get(self, NM(30), SITE(117078)); Value st4_78914 = get(self, NM(103), SITE(117079)); Value paint4_78915 = Value(function(w13255, "paint4", 2, {st4_78914, opt_78912, f3_78909, i_78906, old3_78911}, 2));
Value m0_78916 = get(i_78906, NM(200), SITE(117080)); Value g0_78917 = get(i_78906, NM(221), SITE(117081)); Value c0_78918 = get(i_78906, NM(1016), SITE(117082)); Value h0_78919 = get(i_78906, NM(423), SITE(117083));
(void)({ const Value t178447 = ({ const Value t178446 = ({ const Value t178445 = ({ const Value t178444 = null; set(i_78906, NM(423), t178444, SITE(117084)); t178444; }); set(i_78906, NM(1016), t178445, SITE(117085)); t178445; }); set(i_78906, NM(221), t178446, SITE(117086)); t178446; }); set(i_78906, NM(200), t178447, SITE(117087)); t178447; });
{ Finally fin_178448([&] {
(void)({ const Value t178449 = get(self, NM(286), SITE(117088)); ({ const Value t178450[] = {m0_78916}; invoke(t178449, NM(450), SITE(117089), t178450, uint32_t(1)); }); });
(void)({ const Value t178451 = get(self, NM(286), SITE(117090)); ({ const Value t178452[] = {g0_78917}; invoke(t178451, NM(450), SITE(117091), t178452, uint32_t(1)); }); });
(void)({ const Value t178453 = get(self, NM(286), SITE(117092)); ({ const Value t178454[] = {c0_78918}; invoke(t178453, NM(450), SITE(117093), t178454, uint32_t(1)); }); });
(void)({ const Value t178455 = get(self, NM(286), SITE(117094)); ({ const Value t178456[] = {h0_78919}; invoke(t178455, NM(450), SITE(117095), t178456, uint32_t(1)); }); });
});
try {
if (equal(get(i_78906, NM(9), SITE(117096)), TX(651))) {
{
Value c3_78933 = ({ Value t178458 = get(i_78906, NM(60), SITE(117097)); f3984(t178458, get(i_78906, NM(58), SITE(117098))); }); Value t_78934 = ({ const Value t178459 = get(self, NM(286), SITE(117099)); ({ const Value t178460[] = {Value(256.0), Value(128.0)}; invoke(t178459, NM(1302), SITE(117100), t178460, uint32_t(2)); }); });
(void)({ const Value t178461 = get(self, NM(286), SITE(117101)); ({ const Value t178462[] = {t_78934, c3_78933}; invoke(t178461, NM(143), SITE(117102), t178462, uint32_t(2)); }); });
(void)({ const Value t178463 = made(SHAPE(1904), {t_78934, listed({Value(1.0), Value(1.0), Value(1.0)}), Value((-0.8)), Value(0.8), Value(1.05), Value(1.85), Value(1.0), Value(function(w13256, "free", 0, {t_78934, self}, 2))}); set(i_78906, NM(1690), t178463, SITE(117103)); t178463; });
Value p2_78935 = ({ const Value t178464 = self; ({ const Value t178465[] = {get(i_78906, NM(90), SITE(117104)), out8_78907}; invoke(t178464, NM(156), SITE(117105), t178465, uint32_t(2)); }); });
(void)({ const Value t178466 = self; ({ const Value t178467[] = {i_78906, out8_78907, p2_78935, (less(get(i_78906, NM(91), SITE(117108)), Value(0.0), 0) ? Value(((-num(get(p2_78935, NM(1646), SITE(117106)))) - 1.3)) : add(get(p2_78935, NM(1647), SITE(117107)), Value(1.3))), get(p2_78935, NM(186), SITE(117109))}; invoke(t178466, NM(613), SITE(117110), t178467, uint32_t(5)); }); });
return undefined;
}
}
if (equal(get(i_78906, NM(9), SITE(117111)), TX(1219))) {
{
Value Q_78936 = ({ const Value t178468 = w_78913; ({ const Value t178469[] = {get(i_78906, NM(90), SITE(117112))}; invoke(t178468, NM(98), SITE(117113), t178469, uint32_t(1)); }); }); Value z_78937 = ({ Value t178474 = ({ const Value t178470[] = {Q_78936}; call(G.farOf_43, undefined, t178470, uint32_t(1)); }); add(t178474, ({ const Value t178471[] = {Q_78936, Value((-1.0)), ({ const Value t178472 = get(self, NM(91), SITE(117114)); ({ const Value t178473[] = {get(i_78906, NM(90), SITE(117115)), Value((-1.0))}; invoke(t178472, NM(485), SITE(117116), t178473, uint32_t(2)); }); })}; call(G.signOff_845, undefined, t178471, uint32_t(3)); })); }); Value H7_78938 = ({ const Value t178475 = w_78913; ({ const Value t178476[] = {get(i_78906, NM(90), SITE(117117))}; invoke(t178475, NM(344), SITE(117118), t178476, uint32_t(1)); }); });
(void)({ const Value t178478 = ({ Value t178477 = made(SHAPE(1905), {get(i_78906, NM(90), SITE(117119)), z_78937, H7_78938, Value(15.0), Value(5.0), Value(256.0)}); f13255(t178477, Value(function(w13257, "", 1, {i_78906}, 2)), st4_78914, opt_78912, f3_78909, i_78906, old3_78911); }); set(i_78906, NM(1690), t178478, SITE(117120)); t178478; });
if (!truthy(get(i_78906, NM(1690), SITE(117121)))) {
return undefined;
}
Value p2_78939 = ({ const Value t178479 = self; ({ const Value t178480[] = {get(i_78906, NM(90), SITE(117122)), out8_78907}; invoke(t178479, NM(156), SITE(117123), t178480, uint32_t(2)); }); }); double o_78940 = (less(get(p2_78939, NM(1647), SITE(117132)), Value(8.0), 1) ? (5.1 + Jmax(0.0, ((-num(get(get(i_78906, NM(1690), SITE(117124)), NM(304), SITE(117125)))) - 0.8))) : ({ Value t178485 = ({ Value t178484 = get(p2_78939, NM(1647), SITE(117126)); add(t178484, ({ const Value t178481[] = {Q_78936, Value(1.0), ({ const Value t178482 = get(self, NM(91), SITE(117127)); ({ const Value t178483[] = {get(i_78906, NM(90), SITE(117128)), Value(1.0)}; invoke(t178482, NM(485), SITE(117129), t178483, uint32_t(2)); }); })}; call(G.signOff_845, undefined, t178481, uint32_t(3)); })); }); (num(t178485) - num(get(get(i_78906, NM(1690), SITE(117130)), NM(304), SITE(117131)))); }));
(void)({ const Value t178486 = self; ({ const Value t178487[] = {i_78906, out8_78907, p2_78939, Value(o_78940), get(p2_78939, NM(186), SITE(117133))}; invoke(t178486, NM(613), SITE(117134), t178487, uint32_t(5)); }); });
return undefined;
}
}
if ((equal(get(i_78906, NM(9), SITE(117135)), TX(1126)) || equal(get(i_78906, NM(9), SITE(117136)), TX(2373)))) {
{
bool shop2_78942 = equal(get(i_78906, NM(9), SITE(117137)), TX(1126)); Value X_78943 = (shop2_78942 ? get(get(i_78906, NM(92), SITE(117138)), NM(64), SITE(117139)) : Value((num(get(get(i_78906, NM(92), SITE(117140)), NM(64), SITE(117141))) - 58.0))); double z_78944 = (shop2_78942 ? 25.0 : 26.3);
(void)({ const Value t178491 = ({ Value t178490 = made(SHAPE(1906), {X_78943, Value(z_78944), ({ const Value t178488 = w_78913; ({ const Value t178489[] = {X_78943}; invoke(t178488, NM(344), SITE(117142), t178489, uint32_t(1)); }); }), Value(26.0), Value(3.0), Value(1024.0), Value(512.0)}); f13255(t178490, Value(function(w13259, "", 1, {i_78906, Value(shop2_78942)}, 2)), st4_78914, opt_78912, f3_78909, i_78906, old3_78911); }); set(i_78906, NM(1690), t178491, SITE(117143)); t178491; });
if (!truthy(get(i_78906, NM(1690), SITE(117144)))) {
return undefined;
}
Value p2_78945 = ({ const Value t178492 = self; ({ const Value t178493[] = {get(i_78906, NM(90), SITE(117145)), out8_78907}; invoke(t178492, NM(156), SITE(117146), t178493, uint32_t(2)); }); });
if (!shop2_78942) {
{
(void)({ const Value t178494 = self; ({ const Value t178495[] = {i_78906, out8_78907, p2_78945, Value(({ Value t178496 = add(get(p2_78945, NM(1647), SITE(117147)), Value(1.4)); (num(t178496) - num(get(get(i_78906, NM(1690), SITE(117148)), NM(304), SITE(117149)))); })), get(p2_78945, NM(186), SITE(117150))}; invoke(t178494, NM(613), SITE(117151), t178495, uint32_t(5)); }); });
return undefined;
}
}
Value c3_78946 = get(i_78906, NM(1690), SITE(117152)); Value S37_78947 = Value(function(w13260, "S37", 1, {i_78906, out8_78907, self}, 2)); Value V3_78949 = Value(array()); double n3_78950 = 4.0;
{ double e_78957 = 0.0;
for (; (e_78957 < n3_78950); (e_78957 = (e_78957 + 1.0))) {
{
double u0_78958 = (e_78957 / n3_78950); double u1_78959 = ((e_78957 + 1.0) / n3_78950); Value x02_78960 = ({ const Value t178498[] = {get(c3_78946, NM(304), SITE(117153)), get(c3_78946, NM(610), SITE(117154)), Value(u0_78958)}; call(G.mix_26, undefined, t178498, uint32_t(3)); }); Value x12_78961 = ({ const Value t178499[] = {get(c3_78946, NM(304), SITE(117155)), get(c3_78946, NM(610), SITE(117156)), Value(u1_78959)}; call(G.mix_26, undefined, t178499, uint32_t(3)); });
(void)({ const Value t178500 = V3_78949; ({ Arr* t178501 = array(18); spread(t178501, f13261(x02_78960, get(c3_78946, NM(611), SITE(117157)), S37_78947, out8_78907)); t178501->push(Value(u0_78958)); t178501->push(Value(1.0)); spread(t178501, f13261(x12_78961, get(c3_78946, NM(611), SITE(117158)), S37_78947, out8_78907)); t178501->push(Value(u1_78959)); t178501->push(Value(1.0)); spread(t178501, f13261(x12_78961, get(c3_78946, NM(612), SITE(117159)), S37_78947, out8_78907)); t178501->push(Value(u1_78959)); t178501->push(Value(0.0)); spread(t178501, f13261(x02_78960, get(c3_78946, NM(611), SITE(117160)), S37_78947, out8_78907)); t178501->push(Value(u0_78958)); t178501->push(Value(1.0)); spread(t178501, f13261(x12_78961, get(c3_78946, NM(612), SITE(117161)), S37_78947, out8_78907)); t178501->push(Value(u1_78959)); t178501->push(Value(0.0)); spread(t178501, f13261(x02_78960, get(c3_78946, NM(612), SITE(117162)), S37_78947, out8_78907)); t178501->push(Value(u0_78958)); t178501->push(Value(0.0)); const Value t178501r = invoke(t178500, NM(5), SITE(117163), t178501->a, uint32_t(t178501->n)); keep(t178501); t178501r; }); });
}
} }
(void)({ const Value t178505 = ({ const Value t178502 = get(self, NM(286), SITE(117164)); ({ const Value t178503[] = {TX(2382), ({ const Value t178504[] = {V3_78949}; construct(global(NM(490), SITE(117165)), t178504, uint32_t(1)); })}; invoke(t178502, NM(1694), SITE(117166), t178503, uint32_t(2)); }); }); set(i_78906, NM(200), t178505, SITE(117167)); t178505; });
return undefined;
}
}
if (equal(get(i_78906, NM(9), SITE(117168)), TX(652))) {
{
Value H7_78962 = ({ const Value t178506 = get(self, NM(2917), SITE(117169)); ({ const Value t178507[] = {get(i_78906, NM(1729), SITE(117170)), get(i_78906, NM(88), SITE(117171))}; invoke(t178506, NM(6), SITE(117172), t178507, uint32_t(2)); }); });
(void)({ const Value t178509 = ({ Value t178508 = made(SHAPE(1907), {get(i_78906, NM(1729), SITE(117173)), get(i_78906, NM(88), SITE(117174)), H7_78962, Value(2.2), Value((less(get(i_78906, NM(88), SITE(117175)), Value(240.0), 0) ? 1024.0 : 1536.0)), Value((less(get(i_78906, NM(88), SITE(117176)), Value(240.0), 0) ? 512.0 : 900.0)), Value(true), listed({add(get(i_78906, NM(747), SITE(117177)), Value(0.5)), get(i_78906, NM(407), SITE(117178)), Value((less(get(i_78906, NM(88), SITE(117181)), Value(200.0), 0) ? 4.0 : (less(get(i_78906, NM(88), SITE(117180)), Value(300.0), 0) ? 2.4 : (less(get(i_78906, NM(88), SITE(117179)), Value(600.0), 0) ? 1.7 : 1.0))))}), Value(less(get(i_78906, NM(88), SITE(117182)), Value(600.0), 0))}); f13255(t178508, Value(function(w13262, "", 1, {i_78906}, 2)), st4_78914, opt_78912, f3_78909, i_78906, old3_78911); }); set(i_78906, NM(1690), t178509, SITE(117183)); t178509; });
if (!truthy(get(i_78906, NM(1690), SITE(117184)))) {
return undefined;
}
Value solid3_78963 = ({ const bool t178510 = less(get(i_78906, NM(88), SITE(117185)), Value(600.0), 0); !t178510 ? Value(t178510) : f3894(i_78906, TX(652)); });
(void)({ const Value t178511 = self; ({ const Value t178512[] = {i_78906, out8_78907, H7_78962, solid3_78963}; invoke(t178511, NM(3003), SITE(117186), t178512, uint32_t(4)); }); });
if (truthy(solid3_78963)) {
(void)f3927(self, i_78906, out8_78907, ({ const Value t178514 = i_78906; Value t178513 = get(t178514, NM(909), SITE(117187)); if (!truthy(t178513)) { t178513 = ({ Value t178515 = get(i_78906, NM(747), SITE(117189)); Value t178516 = Value(function(w13263, "", 0, {i_78906}, 2)); Value t178517 = Value(function(w13264, "", 3, {i_78906, self}, 2)); f3914(self, i_78906, out8_78907, t178515, t178516, t178517, Value(function(w13265, "", 1, {i_78906, H7_78962, self}, 2))); }); set(t178514, NM(909), t178513, SITE(117188)); } t178513; }));
}
return undefined;
}
}
if (equal(get(i_78906, NM(9), SITE(117190)), TX(654))) {
{
(void)({ const Value t178518 = get(self, NM(299), SITE(117191)); ({ const Value t178519[] = {self, i_78906, out8_78907, paint4_78915}; invoke(t178518, NM(336), SITE(117192), t178519, uint32_t(4)); }); });
return undefined;
}
}
if (equal(get(i_78906, NM(9), SITE(117193)), TX(1950))) {
{
Value X2_78969 = add(get(i_78906, NM(1729), SITE(117194)), Value(25.0)); Value face4_78970 = ({ const Value t178520 = get(i_78906, NM(625), SITE(117195)); truthy(t178520) ? t178520 : get(get(get(st4_78914, NM(30), SITE(117196)), NM(63), SITE(117197)), NM(3004), SITE(117198)); }); Value z_78971 = (truthy(get(i_78906, NM(625), SITE(117206))) ? get(get(i_78906, NM(625), SITE(117199)), NM(88), SITE(117200)) : (truthy(face4_78970) ? ({ const Value t178521 = face4_78970; ({ const Value t178522[] = {({ const Value t178523 = w_78913; ({ const Value t178524[] = {add(X2_78969, Value((truthy(get(i_78906, NM(77), SITE(117203))) ? (num(({ Value t178525 = element(get(i_78906, NM(77), SITE(117201)), 0.0); add(t178525, element(get(i_78906, NM(77), SITE(117202)), 1.0)); })) / 2.0) : 0.0)))}; invoke(t178523, NM(66), SITE(117204), t178524, uint32_t(1)); }); })}; invoke(t178521, NM(88), SITE(117205), t178522, uint32_t(1)); }); }) : Value(60.0))); Value H7_78972 = ({ const Value t178526 = w_78913; ({ const Value t178527[] = {X2_78969}; invoke(t178526, NM(344), SITE(117207), t178527, uint32_t(1)); }); });
(void)({ const Value t178529 = ({ Value t178528 = made(SHAPE(1908), {X2_78969, z_78971, H7_78972, Value(8.5), Value(2.2), Value(1024.0), Value(512.0), Value(!truthy(get(i_78906, NM(2505), SITE(117208)))), Value(25.2), Value(!truthy(get(i_78906, NM(625), SITE(117209))))}); f13255(t178528, Value(function(w13266, "", 1, {face4_78970, st4_78914}, 2)), st4_78914, opt_78912, f3_78909, i_78906, old3_78911); }); set(i_78906, NM(1690), t178529, SITE(117210)); t178529; });
if (!truthy(get(i_78906, NM(1690), SITE(117211)))) {
return undefined;
}
if (truthy(get(get(i_78906, NM(1690), SITE(117212)), NM(317), SITE(117213)))) {
(void)({ const Value t178530 = get(get(i_78906, NM(1690), SITE(117214)), NM(317), SITE(117215)); set(i_78906, NM(2505), t178530, SITE(117216)); t178530; });
}
(void)({ Value t178532 = get(i_78906, NM(1690), SITE(117218)); ({ const Value t178531 = get(i_78906, NM(2505), SITE(117217)); set(t178532, NM(317), t178531, SITE(117219)); t178531; }); });
Value solid3_78973 = ({ const bool t178533 = !truthy(get(i_78906, NM(625), SITE(117220))); !t178533 ? Value(t178533) : f3894(i_78906, TX(1950)); });
(void)({ const Value t178534 = self; ({ const Value t178535[] = {i_78906, out8_78907, solid3_78973}; invoke(t178534, NM(1363), SITE(117221), t178535, uint32_t(3)); }); });
if (truthy(solid3_78973)) {
{
(void)({ const Value t178537 = i_78906; Value t178536 = get(t178537, NM(909), SITE(117222)); if (!truthy(t178536)) { t178536 = ({ Value t178538 = Value(function(w13267, "", 1, {i_78906}, 2)); Value t178539 = Value(function(w13268, "", 1, {}, 2)); f3914(self, i_78906, out8_78907, Value(50.0), t178538, t178539, Value(function(w13269, "", 1, {w_78913, X2_78969, H7_78972}, 2))); }); set(t178537, NM(909), t178536, SITE(117223)); } t178536; });
if (truthy(get(i_78906, NM(77), SITE(117224)))) {
(void)({ Value t178541 = get(i_78906, NM(909), SITE(117226)); ({ const Value t178540 = get(i_78906, NM(77), SITE(117225)); set(t178541, NM(77), t178540, SITE(117227)); t178540; }); });
}
(void)f3927(self, i_78906, out8_78907, get(i_78906, NM(909), SITE(117228)));
}
}
return undefined;
}
}
if (equal(get(i_78906, NM(9), SITE(117229)), TX(3379))) {
{
Value X2_78978 = add(get(i_78906, NM(1729), SITE(117230)), Value(25.0)); Value G15_78979 = get(i_78906, NM(404), SITE(117231));
(void)({ const Value t178545 = ({ Value t178544 = made(SHAPE(1909), {X2_78978, Value(47.0), ({ const Value t178542 = w_78913; ({ const Value t178543[] = {X2_78978}; invoke(t178542, NM(344), SITE(117232), t178543, uint32_t(1)); }); }), Value(2.0), Value(2048.0), Value(256.0), listed({Value((52.0 + (num(G15_78979) * 1.2))), Value(4.7), Value(17.0)})}); f13255(t178544, Value(function(w13270, "", 1, {st4_78914}, 2)), st4_78914, opt_78912, f3_78909, i_78906, old3_78911); }); set(i_78906, NM(1690), t178545, SITE(117233)); t178545; });
if (truthy(get(i_78906, NM(1690), SITE(117234)))) {
(void)({ const Value t178546 = self; ({ const Value t178547[] = {i_78906, out8_78907}; invoke(t178546, NM(3005), SITE(117235), t178547, uint32_t(2)); }); });
}
return undefined;
}
}
if (truthy(({ const bool t178551 = (equal(get(i_78906, NM(9), SITE(117236)), TX(8294)) && !truthy(get(i_78906, NM(3002), SITE(117237)))); !t178551 ? Value(t178551) : ({ const Value t178550 = get(get(i_78906, NM(529), SITE(117238)), NM(1368), SITE(117239)); truthy(t178550) ? t178550 : ({ const Value t178548 = G.LIVE3_3151; ({ const Value t178549[] = {get(get(i_78906, NM(529), SITE(117240)), NM(18), SITE(117241))}; invoke(t178548, NM(10), SITE(117242), t178549, uint32_t(1)); }); }); }); }))) {
{
Value q3_78981 = get(i_78906, NM(529), SITE(117243)); Value p2_78982 = ({ const Value t178552 = self; ({ const Value t178553[] = {get(i_78906, NM(90), SITE(117244)), out8_78907}; invoke(t178552, NM(156), SITE(117245), t178553, uint32_t(2)); }); }); Value edge5_78983 = (less(get(i_78906, NM(91), SITE(117248)), Value(0.0), 0) ? get(p2_78982, NM(1646), SITE(117246)) : get(p2_78982, NM(1647), SITE(117247))); Value z0_78984 = (less(get(i_78906, NM(91), SITE(117250)), Value(0.0), 0) ? add(Value(30.0), get(p2_78982, NM(1646), SITE(117249))) : Value(35.6)); double lat2_78985 = ({ Value t178557 = get(i_78906, NM(91), SITE(117251)); (num(t178557) * num(add(edge5_78983, (truthy(get(q3_78981, NM(1368), SITE(117258))) ? get(q3_78981, NM(833), SITE(117252)) : Value(({ double t178556 = (truthy(({ const Value t178554 = get(self, NM(91), SITE(117253)); ({ const Value t178555[] = {get(i_78906, NM(90), SITE(117254)), get(i_78906, NM(91), SITE(117255))}; invoke(t178554, NM(485), SITE(117256), t178555, uint32_t(2)); }); })) ? 4.4 : 3.5); Jmax(t178556, (num(get(q3_78981, NM(88), SITE(117257))) - num(z0_78984))); })))))); }); Value z_78986 = ({ const Value t178558 = self; ({ const Value t178559[] = {p2_78982, Value(lat2_78985)}; invoke(t178558, NM(2920), SITE(117259), t178559, uint32_t(2)); }); }); Value feet3_78987 = Value(array()); Value at14_78988 = Value(function(w13271, "at14", 1, {i_78906, z_78986, self}, 2)); Value h4_78989 = ({ const Value t178560[] = {get(i_78906, NM(90), SITE(117260))}; call(at14_78988, undefined, t178560, uint32_t(1)); });
if ((less(h4_78989, Value((num(get(p2_78982, NM(186), SITE(117261))) - 200.0)), 0) || (less(get(i_78906, NM(91), SITE(117262)), Value(0.0), 0) && !equal(({ const Value t178561 = self; ({ const Value t178562[] = {get(i_78906, NM(90), SITE(117263)), z_78986, h4_78989}; invoke(t178561, NM(1450), SITE(117264), t178562, uint32_t(3)); }); }), null)))) {
{
(void)({ const bool t178563 = true; set(i_78906, NM(1695), Value(t178563), SITE(117265)); t178563; });
return undefined;
}
}
{ double k_78991 = (-G.FEET_3152);
for (; ({ double t178565 = k_78991; (t178565 <= G.FEET_3152); }); (k_78991 = (k_78991 + 1.0))) {
(void)({ const Value t178566 = feet3_78987; ({ const Value t178567[] = {({ const Value t178568[] = {({ Value t178570 = get(i_78906, NM(90), SITE(117266)); add(t178570, Value(({ double t178569 = k_78991; (t178569 * G.STEP10_3153); }))); })}; call(at14_78988, undefined, t178568, uint32_t(1)); })}; invoke(t178566, NM(5), SITE(117267), t178567, uint32_t(1)); }); });
} }
(void)({ const Value t178571 = made(SHAPE(1910), {get(q3_78981, NM(64), SITE(117268)), get(q3_78981, NM(88), SITE(117269)), get(q3_78981, NM(92), SITE(117270)), get(q3_78981, NM(18), SITE(117271)), get(i_78906, NM(91), SITE(117272)), Value(lat2_78985), feet3_78987, get(q3_78981, NM(1368), SITE(117273))}); set(i_78906, NM(768), t178571, SITE(117274)); t178571; });
return undefined;
}
}
Value q2_78924 = get(i_78906, NM(529), SITE(117275)); Value hut8_78925 = ({ const Value t178578 = ({ const bool t178574 = (equal(get(i_78906, NM(9), SITE(117276)), TX(8294)) && !truthy(get(i_78906, NM(3002), SITE(117277)))); !t178574 ? Value(t178574) : ({ const Value t178572 = G.HUTS_3055; ({ const Value t178573[] = {get(q2_78924, NM(18), SITE(117278))}; invoke(t178572, NM(10), SITE(117279), t178573, uint32_t(1)); }); }); }); !truthy(t178578) ? t178578 : Value(!truthy(({ const bool t178577 = less(get(q2_78924, NM(88), SITE(117280)), Value(60.0), 0); !t178577 ? Value(t178577) : ({ const Value t178575 = get(out8_78907, NM(73), SITE(117281)); ({ const Value t178576[] = {Value(function(w13272, "", 1, {i_78906}, 2))}; invoke(t178575, NM(8), SITE(117282), t178576, uint32_t(1)); }); }); }))); }); Value H6_78926 = ({ const Value t178579 = get(self, NM(2917), SITE(117283)); ({ const Value t178580[] = {get(q2_78924, NM(64), SITE(117284)), get(q2_78924, NM(88), SITE(117285))}; invoke(t178579, NM(6), SITE(117286), t178580, uint32_t(2)); }); }); Value ground4_78927 = (less(get(q2_78924, NM(88), SITE(117289)), Value(53.0), 0) ? ({ const Value t178581 = w_78913; ({ const Value t178582[] = {get(q2_78924, NM(64), SITE(117287))}; invoke(t178581, NM(344), SITE(117288), t178582, uint32_t(1)); }); }) : H6_78926); bool sight_78928 = equal(get(i_78906, NM(9), SITE(117290)), TX(3937)); double m3_78929 = Jmax((sight_78928 ? 2.4 : 5.0), (((17.0 * 30.0) / num(get(q2_78924, NM(88), SITE(117291)))) * 1.25));
(void)({ const Value t178596 = ({ Value t178595 = made(SHAPE(1911), {get(q2_78924, NM(64), SITE(117292)), get(q2_78924, NM(88), SITE(117293)), (truthy(({ Value t178586; t178586 = ({ const Value t178587 = get(get(get(get(self, NM(103), SITE(117296)), NM(30), SITE(117297)), NM(63), SITE(117298)), NM(1407), SITE(117299)); if (t178587.none()) goto L178585; ({ const Value t178588[] = {get(q2_78924, NM(149), SITE(117300))}; invoke(t178587, NM(10), SITE(117301), t178588, uint32_t(1)); }); }); L178585: t178586; })) ? ({ const Value t178583 = w_78913; ({ const Value t178584[] = {get(q2_78924, NM(64), SITE(117294))}; invoke(t178583, NM(344), SITE(117295), t178584, uint32_t(1)); }); }) : ground4_78927), Value(m3_78929), Value(3.0), Value((truthy(({ const Value t178589 = G.ALONG_3371; ({ const Value t178590[] = {get(q2_78924, NM(149), SITE(117302))}; invoke(t178589, NM(10), SITE(117303), t178590, uint32_t(1)); }); })) ? 1536.0 : 512.0)), ({ const Value t178594 = hut8_78925; truthy(t178594) ? t178594 : Value(((sight_78928 && !truthy(({ const Value t178591 = G.ALONG_3371; ({ const Value t178592[] = {get(q2_78924, NM(149), SITE(117304))}; invoke(t178591, NM(10), SITE(117305), t178592, uint32_t(1)); }); }))) && !truthy(get(({ const Value t178593[] = {get(q2_78924, NM(149), SITE(117306))}; call(G.hintOf_3248, undefined, t178593, uint32_t(1)); }), NM(618), SITE(117307))))); })}); f13255(t178595, Value(function(w13273, "", 1, {Value(sight_78928), q2_78924, i_78906}, 2)), st4_78914, opt_78912, f3_78909, i_78906, old3_78911); }); set(i_78906, NM(1690), t178596, SITE(117308)); t178596; });
if (!truthy(get(i_78906, NM(1690), SITE(117309)))) {
return undefined;
}
if (truthy(({ const Value t178600 = ({ const Value t178599 = ({ const bool t178597 = sight_78928; t178597 ? Value(t178597) : hut8_78925; }); !truthy(t178599) ? t178599 : ({ const Value t178598 = get(get(i_78906, NM(1690), SITE(117310)), NM(1983), SITE(117311)); truthy(t178598) ? t178598 : get(i_78906, NM(361), SITE(117312)); }); }); !truthy(t178600) ? t178600 : f3894(i_78906, (truthy(hut8_78925) ? get(q2_78924, NM(18), SITE(117313)) : get(q2_78924, NM(149), SITE(117314)))); }))) {
{
Value lake4_78994 = (less(get(q2_78924, NM(88), SITE(117318)), Value(53.0), 3) ? ({ const Value t178601 = self; ({ const Value t178602[] = {get(q2_78924, NM(64), SITE(117315)), get(q2_78924, NM(88), SITE(117316)), H6_78926}; invoke(t178601, NM(1450), SITE(117317), t178602, uint32_t(3)); }); }) : null); bool wet6_78995 = !equal(lake4_78994, null); Value isle_78996 = ({ const bool t178604 = (wet6_78995 && sight_78928); !t178604 ? Value(t178604) : get(({ const Value t178603[] = {get(q2_78924, NM(149), SITE(117319))}; call(G.hintOf_3248, undefined, t178603, uint32_t(1)); }), NM(1693), SITE(117320)); });
if ((wet6_78995 && less(get(i_78906, NM(91), SITE(117321)), Value(0.0), 1))) {
{
(void)({ const Value t178605 = get(i_78906, NM(1690), SITE(117322)); invoke(t178605, NM(450), SITE(117323), nullptr, uint32_t(0)); });
(void)({ const Value t178606 = null; set(i_78906, NM(1690), t178606, SITE(117324)); t178606; });
(void)({ const bool t178607 = true; set(i_78906, NM(1695), Value(t178607), SITE(117325)); t178607; });
return undefined;
}
}
(void)({ const Value t178609 = i_78906; Value t178608 = get(t178609, NM(909), SITE(117326)); if (!truthy(t178608)) { t178608 = ({ Value t178612 = ({ const Value t178610 = self; ({ const Value t178611[] = {get(i_78906, NM(90), SITE(117328)), out8_78907}; invoke(t178610, NM(156), SITE(117329), t178611, uint32_t(2)); }); }); Value t178613 = (truthy(hut8_78925) ? get(q2_78924, NM(18), SITE(117330)) : get(q2_78924, NM(149), SITE(117331))); f3899(self, i_78906, out8_78907, t178612, t178613, (truthy(isle_78996) ? add(lake4_78994, Value(0.7)) : (wet6_78995 ? H6_78926 : ({ 0.0; undefined; })))); }); set(t178609, NM(909), t178608, SITE(117327)); } t178608; });
(void)({ const Value t178614 = isle_78996; set(get(i_78906, NM(909), SITE(117332)), NM(1693), t178614, SITE(117333)); t178614; });
(void)f3927(self, i_78906, out8_78907, get(i_78906, NM(909), SITE(117334)));
return undefined;
}
}
Value c2_78930 = get(i_78906, NM(1690), SITE(117335)); Value p_78931 = ({ const Value t178615 = self; ({ const Value t178616[] = {get(i_78906, NM(90), SITE(117336)), out8_78907}; invoke(t178615, NM(156), SITE(117337), t178616, uint32_t(2)); }); }); double half5_78932 = ({ double t178617 = (-num(get(c2_78930, NM(304), SITE(117338)))); Jmax(t178617, num(get(c2_78930, NM(610), SITE(117339)))); });
if (({ Value t178618 = get(i_78906, NM(373), SITE(117340)); equal(t178618, ({ 0.0; undefined; })); })) {
{
Value street9_78997 = ({ const bool t178621 = less(get(q2_78924, NM(88), SITE(117341)), Value(60.0), 0); !t178621 ? Value(t178621) : ({ const Value t178619 = get(out8_78907, NM(73), SITE(117342)); ({ const Value t178620[] = {Value(function(w13274, "", 1, {i_78906}, 2))}; invoke(t178619, NM(8), SITE(117343), t178620, uint32_t(1)); }); }); }); Value z0_78998 = (less(get(i_78906, NM(91), SITE(117345)), Value(0.0), 0) ? add(Value(30.0), get(p_78931, NM(1646), SITE(117344))) : Value(35.6)); double off3_78999 = ({ double t178622 = Jmax(2.0, (num(get(q2_78924, NM(88), SITE(117346))) - num(z0_78998))); (t178622 * (truthy(street9_78997) ? 0.42 : 1.0)); });
Value lat2_79000 = (less(get(i_78906, NM(91), SITE(117349)), Value(0.0), 0) ? Value(((-num(get(p_78931, NM(1646), SITE(117347)))) - off3_78999)) : add(get(p_78931, NM(1647), SITE(117348)), Value(off3_78999)));
Value edge5_79001 = (less(get(i_78906, NM(91), SITE(117352)), Value(0.0), 0) ? get(p_78931, NM(1646), SITE(117350)) : get(p_78931, NM(1647), SITE(117351))); bool wet6_79002 = (!equal(({ const Value t178623 = self; ({ const Value t178624[] = {get(q2_78924, NM(64), SITE(117353)), get(q2_78924, NM(88), SITE(117354)), H6_78926}; invoke(t178623, NM(1450), SITE(117355), t178624, uint32_t(3)); }); }), null) && less(get(q2_78924, NM(88), SITE(117356)), Value(53.0), 3)); Value need3_79003 = ({ Value t178628 = add(edge5_79001, (truthy(get(i_78906, NM(3002), SITE(117362))) ? add(get(G.BAY_832, NM(271), SITE(117357)), Value(0.7)) : Value((truthy(({ const bool t178627 = !sight_78928; !t178627 ? Value(t178627) : ({ const Value t178625 = get(self, NM(91), SITE(117358)); ({ const Value t178626[] = {get(i_78906, NM(90), SITE(117359)), get(i_78906, NM(91), SITE(117360))}; invoke(t178625, NM(485), SITE(117361), t178626, uint32_t(2)); }); }); })) ? 4.0 : 2.6)))); add(t178628, Value(Jmin(Jmax(num((less(get(i_78906, NM(91), SITE(117365)), Value(0.0), 0) ? get(c2_78930, NM(610), SITE(117363)) : Value((-num(get(c2_78930, NM(304), SITE(117364))))))), Jmin(half5_78932, 60.0)), 150.0))); });
if (less(Value(std::fabs(num(lat2_79000))), need3_79003, 0)) {
(void)(lat2_79000 = Value((num(get(i_78906, NM(91), SITE(117366))) * num(need3_79003))));
}
if ((wet6_79002 && less(get(i_78906, NM(91), SITE(117367)), Value(0.0), 1))) {
{
(void)({ const Value t178629 = get(i_78906, NM(1690), SITE(117368)); invoke(t178629, NM(450), SITE(117369), nullptr, uint32_t(0)); });
(void)({ const Value t178630 = null; set(i_78906, NM(1690), t178630, SITE(117370)); t178630; });
(void)({ const bool t178631 = true; set(i_78906, NM(1695), Value(t178631), SITE(117371)); t178631; });
return undefined;
}
}
Value z_79004 = ({ const Value t178632 = self; ({ const Value t178633[] = {p_78931, lat2_79000}; invoke(t178632, NM(2920), SITE(117372), t178633, uint32_t(2)); }); }); Value h4_79005 = (less(get(i_78906, NM(91), SITE(117377)), Value(0.0), 0) ? ({ const Value t178634 = self; ({ const Value t178635[] = {get(i_78906, NM(90), SITE(117373)), z_79004}; invoke(t178634, NM(37), SITE(117374), t178635, uint32_t(2)); }); }) : ({ const Value t178636 = self; ({ const Value t178637[] = {get(i_78906, NM(90), SITE(117375)), z_79004}; invoke(t178636, NM(272), SITE(117376), t178637, uint32_t(2)); }); }));
if ((less(get(i_78906, NM(91), SITE(117378)), Value(0.0), 0) && less(h4_79005, Value((num(get(p_78931, NM(186), SITE(117379))) - 200.0)), 0))) {
{
(void)({ const Value t178638 = get(i_78906, NM(1690), SITE(117380)); invoke(t178638, NM(450), SITE(117381), nullptr, uint32_t(0)); });
(void)({ const Value t178639 = null; set(i_78906, NM(1690), t178639, SITE(117382)); t178639; });
(void)({ const bool t178640 = true; set(i_78906, NM(1695), Value(t178640), SITE(117383)); t178640; });
return undefined;
}
}
(void)({ const Value t178641 = lat2_79000; set(i_78906, NM(373), t178641, SITE(117384)); t178641; });
Value W8_79006 = (less(get(i_78906, NM(91), SITE(117387)), Value(0.0), 0) ? ({ const Value t178642 = self; ({ const Value t178643[] = {get(i_78906, NM(90), SITE(117385)), z_79004, h4_79005}; invoke(t178642, NM(1450), SITE(117386), t178643, uint32_t(3)); }); }) : null);
(void)({ const Value t178645 = (wet6_79002 ? H6_78926 : Value(Jmax(num(h4_79005), num(({ const Value t178644 = W8_79006; !t178644.none() ? t178644 : Value((-1000000000.0)); }))))); set(i_78906, NM(173), t178645, SITE(117388)); t178645; });
if (((!wet6_79002 && equal(W8_79006, null)) && (({ Value t178646 = get(c2_78930, NM(610), SITE(117389)); (num(t178646) - num(get(c2_78930, NM(304), SITE(117390)))); }) > 6.0))) {
{
Value low9_79008 = get(i_78906, NM(173), SITE(117391)); Value high4_79009 = get(i_78906, NM(173), SITE(117392));
for (Walk t178647(listed({Value((num(get(c2_78930, NM(304), SITE(117393))) * 0.9)), Value((num(get(c2_78930, NM(304), SITE(117394))) * 0.5)), Value((num(get(c2_78930, NM(610), SITE(117395))) * 0.5)), Value((num(get(c2_78930, NM(610), SITE(117396))) * 0.9))})); t178647.next();) { Value u_79010 = t178647.now();
{
Value o_79011 = add(lat2_79000, u_79010);
if (({ double t178648 = (num(o_79011) * num(get(i_78906, NM(91), SITE(117397)))); less(Value(t178648), add(edge5_79001, Value(1.0)), 0); })) {
continue;
}
Value zu_79012 = ({ const Value t178649 = self; ({ const Value t178650[] = {p_78931, o_79011}; invoke(t178649, NM(2920), SITE(117398), t178650, uint32_t(2)); }); });
Value h5_79013 = ({ const Value t178651 = self; ({ const Value t178652[] = {p_78931, get(i_78906, NM(91), SITE(117399)), Value(std::fabs(num(o_79011))), zu_79012}; invoke(t178651, NM(737), SITE(117400), t178652, uint32_t(4)); }); });
(void)(low9_79008 = Value(Jmin(num(low9_79008), num(h5_79013))));
(void)(high4_79009 = Value(Jmax(num(high4_79009), num(h5_79013))));
}
}
if ((((sight_78928 && (half5_78932 < 45.0)) && (({ Value t178653 = high4_79009; (num(t178653) - num(low9_79008)); }) > 0.7)) && (({ Value t178654 = high4_79009; (num(t178654) - num(low9_79008)); }) < 7.0))) {
{
(void)({ const double t178655 = (num(high4_79009) - 0.1); set(i_78906, NM(173), Value(t178655), SITE(117401)); t178655; });
(void)({ const Value t178656 = low9_79008; set(i_78906, NM(716), t178656, SITE(117402)); t178656; });
}
} else {
(void)({ const double t178659 = ({ Value t178658 = low9_79008; Jmax(num(t178658), ({ Value t178657 = get(i_78906, NM(173), SITE(117403)); (num(t178657) - Jmax(1.5, (num(get(c2_78930, NM(612), SITE(117404))) * 0.5))); })); }); set(i_78906, NM(173), Value(t178659), SITE(117405)); t178659; });
}
}
}
}
}
if (truthy(({ const Value t178665 = ({ const Value t178660 = G.ALONG_3371; ({ const Value t178661[] = {get(q2_78924, NM(149), SITE(117406))}; invoke(t178660, NM(10), SITE(117407), t178661, uint32_t(1)); }); }); truthy(t178665) ? t178665 : Value((sight_78928 && ({ Value t178664 = (less(get(i_78906, NM(91), SITE(117411)), Value(0.0), 0) ? get(c2_78930, NM(610), SITE(117408)) : Value(({ double t178662 = (-num(get(c2_78930, NM(304), SITE(117409)))); Jmax(t178662, num(get(c2_78930, NM(610), SITE(117410)))); }))); less(t178664, Value((({ double t178663 = std::fabs(num(get(i_78906, NM(373), SITE(117412)))); (t178663 - num((less(get(i_78906, NM(91), SITE(117415)), Value(0.0), 0) ? get(p_78931, NM(1646), SITE(117413)) : get(p_78931, NM(1647), SITE(117414))))); }) - 1.0)), 1); }))); }))) {
{
(void)({ const Value t178666 = self; ({ const Value t178667[] = {i_78906, out8_78907}; invoke(t178666, NM(345), SITE(117416), t178667, uint32_t(2)); }); });
(void)({ const Value t178668 = ({ 0.0; undefined; }); set(i_78906, NM(716), t178668, SITE(117417)); t178668; });
}
} else {
(void)({ const Value t178669 = self; ({ const Value t178670[] = {i_78906, out8_78907, p_78931, get(i_78906, NM(373), SITE(117418)), get(i_78906, NM(173), SITE(117419)), Value((less(get(i_78906, NM(91), SITE(117420)), Value(0.0), 1) && !truthy(get(get(i_78906, NM(1690), SITE(117421)), NM(60), SITE(117422)))))}; invoke(t178669, NM(613), SITE(117423), t178670, uint32_t(6)); }); });
}
if (({ Value t178671 = get(i_78906, NM(716), SITE(117424)); !equal(t178671, ({ 0.0; undefined; })); })) {
(void)({ const Value t178672 = self; ({ const Value t178673[] = {i_78906, out8_78907}; invoke(t178672, NM(3006), SITE(117425), t178673, uint32_t(2)); }); });
}
if (!sight_78928) {
(void)({ const bool t178674 = true; set(i_78906, NM(2004), Value(t178674), SITE(117426)); t178674; });
}
}
 catch (Thrown& t178457) { (void)t178457; Value e_79014 = t178457.v;
(void)({ const bool t178675 = !truthy(get(i_78906, NM(200), SITE(117427))); set(i_78906, NM(1695), Value(t178675), SITE(117428)); t178675; });
if (!truthy(get(self, NM(2234), SITE(117429)))) {
(void)({ const Value t178676 = construct(global(NM(433), SITE(117430)), nullptr, uint32_t(0)); set(self, NM(2234), t178676, SITE(117431)); t178676; });
}
Value n3_79015 = ({ const Value t178684 = ({ const Value t178683 = ({ Value t178678; t178678 = ({ const Value t178679 = get(i_78906, NM(529), SITE(117432)); if (t178679.none()) goto L178677; get(t178679, NM(149), SITE(117433)); }); L178677: t178678; }); truthy(t178683) ? t178683 : ({ Value t178681; t178681 = ({ const Value t178682 = get(i_78906, NM(529), SITE(117434)); if (t178682.none()) goto L178680; get(t178682, NM(18), SITE(117435)); }); L178680: t178681; }); }); truthy(t178684) ? t178684 : get(i_78906, NM(9), SITE(117436)); });
if (!truthy(({ const Value t178685 = get(self, NM(2234), SITE(117437)); ({ const Value t178686[] = {n3_79015}; invoke(t178685, NM(10), SITE(117438), t178686, uint32_t(1)); }); }))) {
{
(void)({ const Value t178687 = get(self, NM(2234), SITE(117439)); ({ const Value t178688[] = {n3_79015}; invoke(t178687, NM(437), SITE(117440), t178688, uint32_t(1)); }); });
(void)({ const Value t178689 = global(NM(2184), SITE(117441)); ({ const Value t178690[] = {TX(8296), n3_79015, get(e_79014, NM(2347), SITE(117442))}; invoke(t178689, NM(58), SITE(117443), t178690, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 105411
Value w13268(const Call& c) { (void)c;     Value p2_78976 = c[0]; 
return get(p2_78976, NM(186), SITE(117492));
}
// function 105433
Value w13272(const Call& c) { (void)c;   const Value i_78906 = c.fn->held_()[0];  Value t_78992 = c[0]; 
return Value((((equal(get(t_78992, NM(9), SITE(117500)), TX(40)) && !truthy(get(t_78992, NM(74), SITE(117501)))) && ({ Value t178739 = get(i_78906, NM(90), SITE(117502)); less(t178739, add(get(t_78992, NM(64), SITE(117503)), Value(70.0)), 1); })) && ({ Value t178740 = get(i_78906, NM(90), SITE(117504)); less(t178740, Value((num(get(t_78992, NM(65), SITE(117505))) - 120.0)), 0); })));
}
// stand 105523
Value w13277(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_79036 = c[0]; Value out8_79037 = c[1]; Value p_79038 = c[2]; Value o_79039 = c[3]; Value H6_79040 = c[4]; Value flip4_79041 = c[5]; 
Value far0_79042 = o_79039;
(void)(o_79039 = ({ const Value t178788[] = {p_79038, o_79039}; call(G.bow2_3027, undefined, t178788, uint32_t(2)); }));
Value c2_79043 = get(i_79036, NM(1690), SITE(117598)); Value y02_79044 = ({ double t178789 = (num(H6_79040) - num(get(out8_79037, NM(33), SITE(117599)))); add(Value(t178789), get(c2_79043, NM(611), SITE(117600))); }); Value y12_79045 = ({ double t178790 = (num(H6_79040) - num(get(out8_79037, NM(33), SITE(117601)))); add(Value(t178790), get(c2_79043, NM(612), SITE(117602))); }); Value a2_79046 = listed({({ Value t178793 = get(p_79038, NM(0), SITE(117603)); add(t178793, Value(({ Value t178792 = get(p_79038, NM(110), SITE(117604)); (num(t178792) * num(({ Value t178791 = o_79039; add(t178791, get(c2_79043, NM(304), SITE(117605))); }))); }))); }), ({ Value t178796 = get(p_79038, NM(88), SITE(117606)); add(t178796, Value(({ Value t178795 = get(p_79038, NM(97), SITE(117607)); (num(t178795) * num(({ Value t178794 = o_79039; add(t178794, get(c2_79043, NM(304), SITE(117608))); }))); }))); })}); Value b_79047 = listed({({ Value t178799 = get(p_79038, NM(0), SITE(117609)); add(t178799, Value(({ Value t178798 = get(p_79038, NM(110), SITE(117610)); (num(t178798) * num(({ Value t178797 = o_79039; add(t178797, get(c2_79043, NM(610), SITE(117611))); }))); }))); }), ({ Value t178802 = get(p_79038, NM(88), SITE(117612)); add(t178802, Value(({ Value t178801 = get(p_79038, NM(97), SITE(117613)); (num(t178801) * num(({ Value t178800 = o_79039; add(t178800, get(c2_79043, NM(610), SITE(117614))); }))); }))); })}); double u0_79048 = (truthy(flip4_79041) ? 1.0 : 0.0); double u1_79049 = (1.0 - u0_79048);
(void)({ const Value t178803 = self; ({ const Value t178804[] = {i_79036, out8_79037, p_79038, far0_79042, H6_79040, a2_79046, b_79047, y02_79044, Value(u0_79048), Value(u1_79049)}; invoke(t178803, NM(3007), SITE(117615), t178804, uint32_t(10)); }); });
(void)({ const Value t178808 = ({ const Value t178805 = get(self, NM(286), SITE(117616)); ({ const Value t178806[] = {TX(2382), ({ const Value t178807[] = {listed({element(a2_79046, 0.0), y02_79044, element(a2_79046, 1.0), Value(u0_79048), Value(1.0), element(b_79047, 0.0), y02_79044, element(b_79047, 1.0), Value(u1_79049), Value(1.0), element(b_79047, 0.0), y12_79045, element(b_79047, 1.0), Value(u1_79049), Value(0.0), element(a2_79046, 0.0), y02_79044, element(a2_79046, 1.0), Value(u0_79048), Value(1.0), element(b_79047, 0.0), y12_79045, element(b_79047, 1.0), Value(u1_79049), Value(0.0), element(a2_79046, 0.0), y12_79045, element(a2_79046, 1.0), Value(u0_79048), Value(0.0)})}; construct(global(NM(490), SITE(117617)), t178807, uint32_t(1)); })}; invoke(t178805, NM(1694), SITE(117618), t178806, uint32_t(2)); }); }); set(i_79036, NM(200), t178808, SITE(117619)); t178808; });
return undefined;
}
// wall4 105623
Value f13295(Value a3_79205, Value b_79206, Value ha_79207, Value hb_79208, Value V3_79184, Value lean5_79179) { 
for (Walk t179040(listed({listed({a3_79205, Value(0.0)}), listed({b_79206, Value(0.0)}), listed({b_79206, hb_79208}), listed({a3_79205, Value(0.0)}), listed({b_79206, hb_79208}), listed({a3_79205, ha_79207})})); t179040.next();) { const Value t179041 = listOf(t179040.now()); Value q2_79209 = element(t179041, 0.0); Value y_79210 = element(t179041, 1.0);
(void)({ const Value t179042 = V3_79184; ({ Arr* t179043 = array(6); spread(t179043, q2_79209); t179043->push(Value((-1.0))); t179043->push(Value((-1.0))); t179043->push(Value(0.0)); t179043->push(y_79210); spread(t179043, lean5_79179); const Value t179043r = invoke(t179042, NM(5), SITE(117803), t179043->a, uint32_t(t179043->n)); keep(t179043); t179043r; }); });
}
return undefined;
}
// over 107752
Value w13431(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79819 = c[0]; 
(void)({ const Value t180476 = P14_79819; ({ const Value t180477[] = {({ const Value t180478[] = {Value(56.5), Value(166.0), Value(60.5), Value(172.0), Value(1.2)}; call(G.bx_3413, undefined, t180478, uint32_t(5)); }), TX(2434)}; invoke(t180476, NM(76), SITE(118968), t180477, uint32_t(2)); }); });
return undefined;
}
// back 107807
Value w13435(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79824 = c[0]; 
(void)({ const Value t180517 = P14_79824; ({ const Value t180518[] = {TX(8333), Value(0.5), TX(2429), Value(0.7)}; invoke(t180517, NM(168), SITE(118979), t180518, uint32_t(4)); }); });
(void)({ const Value t180519[] = {P14_79824, TX(8334)}; call(G.line5_3436, undefined, t180519, uint32_t(2)); });
(void)({ const Value t180520 = P14_79824; ({ const Value t180521[] = {({ const Value t180522[] = {Value(66.0), Value(29.5), Value(80.0), Value(31.0), Value(2.5)}; call(G.pan2_3415, undefined, t180522, uint32_t(5)); }), TX(1406), Value(0.8)}; invoke(t180520, NM(166), SITE(118980), t180521, uint32_t(3)); }); });
(void)({ const Value t180523 = P14_79824; ({ const Value t180524[] = {({ const Value t180525[] = {Value((-87.0)), Value(42.0), Value(87.0), Value(44.4)}; call(G.bx_3413, undefined, t180525, uint32_t(4)); }), TX(2434), Value(0.6)}; invoke(t180523, NM(166), SITE(118981), t180524, uint32_t(3)); }); });
(void)({ const Value t180526[] = {P14_79824, listed({listed({Value(43.0), Value(71.0)}), listed({Value(86.6), Value(71.0)}), listed({Value(85.0), Value(87.0)}), listed({Value(46.0), Value(88.0)})}), TX(8335), Value(false), Value(2.4)}; call(G.lam_6156, undefined, t180526, uint32_t(5)); });
(void)({ const Value t180527 = P14_79824; ({ const Value t180528[] = {TX(1411), ({ const Value t180529[] = {Value((-9.0)), Value(100.6), Value(9.0), Value(102.6), Value(0.8)}; call(G.bx_3413, undefined, t180529, uint32_t(5)); })}; invoke(t180527, NM(225), SITE(118982), t180528, uint32_t(2)); }); });
(void)({ const Value t180530 = P14_79824; ({ const Value t180531[] = {({ const Value t180532[] = {Value(58.0), Value(32.0), Value(70.0), Value(34.6), Value(1.0)}; call(G.bx_3413, undefined, t180532, uint32_t(5)); }), TX(8325)}; invoke(t180530, NM(76), SITE(118983), t180531, uint32_t(2)); }); });
return undefined;
}
// function 108827
Value w13509(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_80007 = c.fn->held_()[0];   
for (Walk t181633(listed({Value((-40.0)), Value((-6.0)), Value(18.0), Value(52.0)})); t181633.next();) { Value x_80008 = t181633.now();
(void)({ const Value t181634 = P14_80007; ({ const Value t181635[] = {({ const Value t181636[] = {Value((num(x_80008) - 12.0)), Value(138.0), add(x_80008, Value(12.0)), Value(162.0), Value(5.0)}; call(G.bx_3413, undefined, t181636, uint32_t(5)); }), listed({Value(15.0), Value(19.0), Value(22.0)}), Value(0.6)}; invoke(t181634, NM(166), SITE(119288), t181635, uint32_t(3)); }); });
}
return undefined;
}
// first 109244
Value w13545(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80082 = c[0]; 
(void)({ const Value t182169 = P14_80082; ({ const Value t182170[] = {({ const Value t182171[] = {Value(294.0), Value(62.0), Value(313.0), Value(58.0), Value(4.0), Value(0.0), Value(1.5)}; call(G.pan2_3415, undefined, t182171, uint32_t(7)); }), listed({Value(54.0), Value(78.0), Value(66.0)})}; invoke(t182169, NM(166), SITE(119442), t182170, uint32_t(2)); }); });
(void)({ const Value t182172 = P14_80082; ({ const Value t182173[] = {({ const Value t182174[] = {Value(294.0), Value(62.0), Value(313.0), Value(58.0), Value(4.0), Value(0.0), Value(1.5)}; call(G.pan2_3415, undefined, t182174, uint32_t(7)); }), Value(294.0), Value(316.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t182172, NM(201), SITE(119443), t182173, uint32_t(4)); }); });
for (Walk t182175(listed({Value((-42.0)), Value((-14.0)), Value(14.0), Value(42.0)})); t182175.next();) { Value x_80083 = t182175.now();
{
(void)({ const Value t182176 = P14_80082; ({ const Value t182177[] = {({ const Value t182178[] = {Value((num(x_80083) - 11.0)), Value(301.0), add(x_80083, Value(11.0)), Value(309.0), Value(2.0)}; call(G.bx_3413, undefined, t182178, uint32_t(5)); }), listed({Value(40.0), Value(50.0), Value(54.0)})}; invoke(t182176, NM(166), SITE(119444), t182177, uint32_t(2)); }); });
(void)({ const Value t182179 = P14_80082; ({ const Value t182180[] = {({ const Value t182181[] = {Value((num(x_80083) - 11.0)), Value(301.0), add(x_80083, Value(11.0)), Value(309.0), Value(2.0)}; call(G.bx_3413, undefined, t182181, uint32_t(5)); }), Value(0.8), TX(2479), Value(0.8)}; invoke(t182179, NM(168), SITE(119445), t182180, uint32_t(4)); }); });
}
}
return undefined;
}
// face 109925
Value w13594(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80185 = c[0]; 
(void)({ const Value t182693 = P14_80185; ({ const Value t182694[] = {({ const Value t182695[] = {Value((-130.0)), Value(300.0), Value(130.0), Value(309.0)}; call(G.bx_3413, undefined, t182695, uint32_t(4)); }), TX(1414), Value(0.12)}; invoke(t182693, NM(166), SITE(119583), t182694, uint32_t(3)); }); });
return undefined;
}
// back 110219
Value w13617(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80245 = c[0]; 
(void)({ const Value t183026 = P14_80245; ({ const Value t183027[] = {({ const Value t183028[] = {Value(0.0), Value(236.0), Value(46.0), Value(52.0)}; call(G.ov_3414, undefined, t183028, uint32_t(4)); }), Value(1.0), TX(2429), Value(0.5)}; invoke(t183026, NM(168), SITE(119690), t183027, uint32_t(4)); }); });
(void)({ const Value t183029 = P14_80245; ({ const Value t183030[] = {({ const Value t183031[] = {Value(0.0), Value(236.0), Value(38.0), Value(44.0)}; call(G.ov_3414, undefined, t183031, uint32_t(4)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t183029, NM(166), SITE(119691), t183030, uint32_t(2)); }); });
Value f3_80246 = ({ const Value t183032[] = {listed({Value((-36.0)), Value(262.0), Value(3.0)}), listed({Value(36.0), Value(262.0), Value(3.0)}), listed({Value(56.0), Value(340.0), Value(4.0)}), listed({Value((-56.0)), Value(340.0), Value(4.0)})}; call(G.pp_3412, undefined, t183032, uint32_t(4)); });
(void)({ const Value t183033 = P14_80245; ({ const Value t183034[] = {f3_80246, TX(2448)}; invoke(t183033, NM(166), SITE(119692), t183034, uint32_t(2)); }); });
(void)({ const Value t183035 = P14_80245; ({ const Value t183036[] = {f3_80246, Value(262.0), Value(340.0), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(1.0), TX(1557), Value(0.16)})})}; invoke(t183035, NM(201), SITE(119693), t183036, uint32_t(4)); }); });
(void)({ const Value t183037 = P14_80245; ({ const Value t183038[] = {f3_80246, Value(0.8), TX(1414), Value(0.7)}; invoke(t183037, NM(168), SITE(119694), t183038, uint32_t(4)); }); });
(void)({ const Value t183039 = P14_80245; ({ const Value t183040[] = {({ const Value t183041[] = {Value((-58.0)), Value(336.0), Value(58.0), Value(344.0), Value(2.0)}; call(G.bx_3413, undefined, t183041, uint32_t(5)); }), TX(2447)}; invoke(t183039, NM(166), SITE(119695), t183040, uint32_t(2)); }); });
(void)({ const Value t183042 = P14_80245; ({ const Value t183043[] = {TX(8492), Value(6.0), TX(2479), Value(1.0)}; invoke(t183042, NM(1753), SITE(119696), t183043, uint32_t(4)); }); });
(void)({ const Value t183044 = P14_80245; ({ const Value t183045[] = {TX(8492), Value(0.8), TX(1414), Value(0.5)}; invoke(t183044, NM(1753), SITE(119697), t183045, uint32_t(4)); }); });
(void)({ const Value t183046 = P14_80245; ({ const Value t183047[] = {TX(8493), Value(4.0), TX(2479), Value(1.0)}; invoke(t183046, NM(1753), SITE(119698), t183047, uint32_t(4)); }); });
Value g_80247 = ({ const Value t183048[] = {listed({Value((-24.0)), Value(150.0), Value(2.0)}), listed({Value(24.0), Value(150.0), Value(2.0)}), listed({Value(40.0), Value(222.0), Value(3.0)}), listed({Value((-40.0)), Value(222.0), Value(3.0)})}; call(G.pp_3412, undefined, t183048, uint32_t(4)); });
(void)({ const Value t183049 = P14_80245; ({ const Value t183050[] = {g_80247, TX(2447)}; invoke(t183049, NM(166), SITE(119699), t183050, uint32_t(2)); }); });
(void)({ const Value t183051 = P14_80245; ({ const Value t183052[] = {g_80247, Value(150.0), Value(222.0), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(1.0), TX(1414), Value(0.05)})})}; invoke(t183051, NM(201), SITE(119700), t183052, uint32_t(4)); }); });
(void)({ const Value t183053 = P14_80245; ({ const Value t183054[] = {g_80247, Value(0.8), TX(1414), Value(0.7)}; invoke(t183053, NM(168), SITE(119701), t183054, uint32_t(4)); }); });
Value h4_80248 = ({ const Value t183055[] = {listed({Value((-16.0)), Value(92.0), Value(6.0)}), listed({Value(16.0), Value(92.0), Value(6.0)}), listed({Value(22.0), Value(156.0), Value(3.0)}), listed({Value((-22.0)), Value(156.0), Value(3.0)})}; call(G.pp_3412, undefined, t183055, uint32_t(4)); });
(void)({ const Value t183056 = P14_80245; ({ const Value t183057[] = {h4_80248, TX(2448)}; invoke(t183056, NM(166), SITE(119702), t183057, uint32_t(2)); }); });
(void)({ const Value t183058 = P14_80245; ({ const Value t183059[] = {h4_80248, Value(92.0), Value(156.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), TX(1557), Value(0.14)})})}; invoke(t183058, NM(201), SITE(119703), t183059, uint32_t(4)); }); });
(void)({ const Value t183060 = P14_80245; ({ const Value t183061[] = {h4_80248, Value(0.8), TX(1414), Value(0.7)}; invoke(t183060, NM(168), SITE(119704), t183061, uint32_t(4)); }); });
(void)({ const Value t183062[] = {P14_80245, Value(88.0), Value(110.0), Value(112.0), Value(256.0), Value(7.0), TX(2447)}; call(G.rungs_3457, undefined, t183062, uint32_t(7)); });
(void)f4347(P14_80245, 98.0, made(SHAPE(1944), {TX(2445), Value((-40.0)), listed({Value(54.0), Value(96.0), Value(74.0)})}));
return undefined;
}
// lid 110552
Value w13645(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80319 = c[0]; 
(void)({ const Value t183357 = P14_80319; ({ const Value t183358[] = {({ const Value t183359[] = {Value((-122.0)), Value(130.0), Value(122.0), Value(397.0)}; call(G.bx_3413, undefined, t183359, uint32_t(4)); }), listed({Value(168.0), Value(174.0), Value(176.0)})}; invoke(t183357, NM(166), SITE(119796), t183358, uint32_t(2)); }); });
return undefined;
}
// function 113351
Value w13827(const Call& c) { (void)c;   const Value k_80926 = c.fn->held_()[0];  Value p_80929 = c[0]; 
if (equal(p_80929, TX(1381))) {
return p_80929;
}
Value h4_80930 = ({ const Value t187663 = p_80929; ({ const Value t187664[] = {TX(1386)}; invoke(t187663, NM(1040), SITE(121220), t187664, uint32_t(1)); }); }); const Value t187671 = listOf(({ const Value t187669 = ({ const Value t187667 = ({ const Value t187665 = p_80929; ({ const Value t187666[] = {TX(1386), TX(26)}; invoke(t187665, NM(1515), SITE(121221), t187666, uint32_t(2)); }); }); ({ const Value t187668[] = {TX(25)}; invoke(t187667, NM(45), SITE(121222), t187668, uint32_t(1)); }); }); ({ const Value t187670[] = {global(NM(1024), SITE(121223))}; invoke(t187669, NM(41), SITE(121224), t187670, uint32_t(1)); }); })); Value a2_80931 = element(t187671, 0.0); Value b_80932 = element(t187671, 1.0);
return glue({Value((num(a2_80931) * num(k_80926))), TX(25), b_80932, (truthy(h4_80930) ? TX(1386) : TX(26))});
}
// rear 113380
Value w13828(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80933 = c[0]; 
(void)({ const Value t187672 = P14_80933; ({ const Value t187673[] = {Value(75.4), Value(31.8), Value(25.5)}; invoke(t187672, NM(518), SITE(121225), t187673, uint32_t(3)); }); });
(void)({ const Value t187674 = P14_80933; ({ const Value t187675[] = {({ const Value t187676[] = {TX(9130)}; call(G.m_3543, undefined, t187676, uint32_t(1)); }), TX(1414)}; invoke(t187674, NM(166), SITE(121226), t187675, uint32_t(2)); }); });
Value Q_80934 = ({ const Value t187677[] = {G.S72_3553, TX(9131)}; call(G.hull4_3544, undefined, t187677, uint32_t(2)); });
(void)({ const Value t187678 = P14_80933; ({ const Value t187679[] = {Q_80934}; invoke(t187678, NM(166), SITE(121227), t187679, uint32_t(1)); }); });
(void)({ const Value t187680[] = {P14_80933, Q_80934, Value(181.0), Value(127.8), Value(26.0), Value(72.0)}; call(G.round10_3547, undefined, t187680, uint32_t(6)); });
(void)({ const Value t187681 = P14_80933; ({ const Value t187682[] = {({ const Value t187683[] = {TX(9132)}; call(G.m_3543, undefined, t187683, uint32_t(1)); }), TX(1414)}; invoke(t187681, NM(166), SITE(121228), t187682, uint32_t(2)); }); });
(void)({ const Value t187684 = P14_80933; ({ const Value t187685[] = {({ const Value t187686[] = {TX(9133)}; call(G.m_3543, undefined, t187686, uint32_t(1)); }), Value(99.0), Value(122.0), listed({listed({Value(0.0), TX(1400)}), listed({Value(1.0), listed({Value(66.0), Value(80.0), Value(88.0)})})})}; invoke(t187684, NM(201), SITE(121229), t187685, uint32_t(4)); }); });
{ double y_80937 = 102.4;
for (; (y_80937 < 120.0); (void)(y_80937 = (y_80937 + 1.6))) {
(void)({ const Value t187688 = P14_80933; ({ const Value t187689[] = {glue({TX(1625), Value((-(50.0 - ((y_80937 - 101.0) * 0.5)))), TX(25), Value(y_80937), TX(8728), Value((50.0 - ((y_80937 - 101.0) * 0.5)))}), Value(0.16), listed({Value(92.0), Value(78.0), Value(66.0)}), Value(0.5)}; invoke(t187688, NM(168), SITE(121230), t187689, uint32_t(4)); }); });
} }
(void)({ const Value t187690 = P14_80933; ({ const Value t187691[] = {({ const Value t187692[] = {TX(9134)}; call(G.s_3542, undefined, t187692, uint32_t(1)); }), Value(95.0), Value(125.0), listed({listed({Value(0.0), TX(1406), Value(0.3)}), listed({Value(0.5), TX(1406), Value(0.02)}), listed({Value(1.0), TX(1345), Value(0.28)})})}; invoke(t187690, NM(1754), SITE(121231), t187691, uint32_t(4)); }); });
(void)({ const Value t187693 = P14_80933; ({ const Value t187694[] = {({ const Value t187695[] = {TX(9135)}; call(G.s_3542, undefined, t187695, uint32_t(1)); }), Value(72.0), Value(92.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(0.6), TX(1345), Value(0.16)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t187693, NM(1754), SITE(121232), t187694, uint32_t(4)); }); });
(void)({ const Value t187696 = P14_80933; ({ const Value t187697[] = {TX(9136), Value(1.5), TX(1414)}; invoke(t187696, NM(168), SITE(121233), t187697, uint32_t(3)); }); });
(void)({ const Value t187698 = P14_80933; ({ const Value t187699[] = {TX(9137), Value(0.8), TX(1414)}; invoke(t187698, NM(168), SITE(121234), t187699, uint32_t(3)); }); });
(void)({ const Value t187700 = P14_80933; ({ const Value t187701[] = {TX(9138), Value(0.5), listed({Value(40.0), Value(45.0), Value(49.0)})}; invoke(t187700, NM(168), SITE(121235), t187701, uint32_t(3)); }); });
Value K_80935 = ({ const Value t187702[] = {TX(9139)}; call(G.m_3543, undefined, t187702, uint32_t(1)); });
(void)({ const Value t187703 = P14_80933; ({ const Value t187704[] = {K_80935, Value(82.0), Value(100.0), listed({listed({Value(0.0), TX(1406), Value(0.16)}), listed({Value(0.5), TX(1345), Value(0.04)}), listed({Value(1.0), TX(1345), Value(0.46)})})}; invoke(t187703, NM(201), SITE(121236), t187704, uint32_t(4)); }); });
(void)({ const Value t187705 = P14_80933; ({ const Value t187706[] = {({ const Value t187707[] = {TX(9140)}; call(G.s_3542, undefined, t187707, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.8)}; invoke(t187705, NM(1753), SITE(121237), t187706, uint32_t(4)); }); });
(void)({ const Value t187708 = P14_80933; ({ const Value t187709[] = {TX(9141), Value(0.5), TX(2429), Value(0.85)}; invoke(t187708, NM(168), SITE(121238), t187709, uint32_t(4)); }); });
(void)({ const Value t187710 = P14_80933; ({ const Value t187711[] = {({ const Value t187712[] = {Value(0.0), Value(95.2), Value(40.4), Value(3.2), Value(1.5)}; call(G.box5_3546, undefined, t187712, uint32_t(5)); }), listed({Value(92.0), Value(98.0), Value(103.0)})}; invoke(t187710, NM(166), SITE(121239), t187711, uint32_t(2)); }); });
(void)({ const Value t187713 = P14_80933; ({ const Value t187714[] = {TX(1411), ({ const Value t187715[] = {Value(0.0), Value(95.2), Value(38.8), Value(2.2), Value(1.0)}; call(G.box5_3546, undefined, t187715, uint32_t(5)); }), listed({Value(178.0), Value(174.0), Value(172.0)})}; invoke(t187713, NM(225), SITE(121240), t187714, uint32_t(3)); }); });
{ double x_80938 = (-18.0);
for (; (x_80938 < 19.0); (void)(x_80938 = (x_80938 + 1.8))) {
(void)({ const Value t187717 = P14_80933; ({ const Value t187718[] = {glue({TX(1625), Value(x_80938), TX(9142)}), Value(0.18), TX(1414), Value(0.3)}; invoke(t187717, NM(168), SITE(121241), t187718, uint32_t(4)); }); });
} }
Value L2_80936 = ({ const Value t187719[] = {TX(9143)}; call(G.s_3542, undefined, t187719, uint32_t(1)); });
(void)({ const Value t187720 = P14_80933; ({ const Value t187721[] = {L2_80936, TX(1414)}; invoke(t187720, NM(76), SITE(121242), t187721, uint32_t(2)); }); });
(void)({ const Value t187722 = P14_80933; ({ const Value t187723[] = {L2_80936, Value(75.0), Value(88.0), listed({listed({Value(0.0), listed({Value(78.0), Value(84.0), Value(89.0)}), Value(0.5)}), listed({Value(0.5), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.6)})})}; invoke(t187722, NM(1754), SITE(121243), t187723, uint32_t(4)); }); });
(void)({ const Value t187724 = P14_80933; ({ const Value t187725[] = {L2_80936, Value(0.7), TX(1414), Value(0.95)}; invoke(t187724, NM(1753), SITE(121244), t187725, uint32_t(4)); }); });
(void)({ const Value t187726 = P14_80933; ({ const Value t187727[] = {TX(1838), ({ const Value t187728[] = {Value(57.2), Value(81.0), Value(4.5)}; call(G.ring3_3545, undefined, t187728, uint32_t(3)); })}; invoke(t187726, NM(225), SITE(121245), t187727, uint32_t(2)); }); });
(void)({ const Value t187729 = P14_80933; ({ const Value t187730[] = {TX(23), ({ const Value t187731[] = {Value(47.0), Value(81.2), Value(5.0)}; call(G.ring3_3545, undefined, t187731, uint32_t(3)); })}; invoke(t187729, NM(225), SITE(121246), t187730, uint32_t(2)); }); });
(void)({ const Value t187732 = P14_80933; ({ const Value t187733[] = {TX(23), ({ const Value t187734[] = {Value(36.4), Value(81.3), Value(5.0)}; call(G.ring3_3545, undefined, t187734, uint32_t(3)); }), listed({Value(128.0), Value(20.0), Value(22.0)})}; invoke(t187732, NM(225), SITE(121247), t187733, uint32_t(3)); }); });
(void)({ const Value t187735 = P14_80933; ({ const Value t187736[] = {TX(2459), ({ const Value t187737[] = {Value(25.8), Value(81.2), Value(4.8)}; call(G.ring3_3545, undefined, t187737, uint32_t(3)); }), listed({Value(160.0), Value(167.0), Value(172.0)})}; invoke(t187735, NM(225), SITE(121248), t187736, uint32_t(3)); }); });
(void)({ const Value t187738 = P14_80933; ({ const Value t187739[] = {({ const Value t187740[] = {Value(47.0), Value(81.2), Value(3.7)}; call(G.ring3_3545, undefined, t187740, uint32_t(3)); }), Value(0.8), TX(8325), Value(0.8)}; invoke(t187738, NM(1753), SITE(121249), t187739, uint32_t(4)); }); });
for (Walk t187741(listed({Value(57.2), Value(36.4), Value(25.8)})); t187741.next();) { Value x_80939 = t187741.now();
{ double i_80940 = (-3.0);
for (; (i_80940 < 4.0); (i_80940 = (i_80940 + 1.0))) {
{
double h4_80941 = std::sqrt((20.0 - (({ double t187743 = i_80940; (t187743 * i_80940); }) * 1.44)));
(void)({ const Value t187744 = P14_80933; ({ const Value t187745[] = {glue({TX(1625), add(x_80939, Value((i_80940 * 1.2))), TX(25), Value((81.2 - (h4_80941 * 0.8))), TX(9068), Value((81.2 + (h4_80941 * 0.8)))}), Value(0.2), TX(1414), Value(0.3)}; invoke(t187744, NM(1753), SITE(121250), t187745, uint32_t(4)); }); });
}
} }
}
for (Walk t187746(listed({Value(57.2), Value(47.0), Value(36.4), Value(25.8)})); t187746.next();) { Value x_80942 = t187746.now();
(void)({ const Value t187747 = P14_80933; ({ const Value t187748[] = {({ const Value t187749[] = {x_80942, Value(81.2), Value(4.6)}; call(G.ring3_3545, undefined, t187749, uint32_t(3)); }), Value(0.3), TX(1557), Value(0.16)}; invoke(t187747, NM(1753), SITE(121251), t187748, uint32_t(4)); }); });
}
(void)({ const Value t187750 = P14_80933; ({ const Value t187751[] = {({ const Value t187752[] = {TX(9144)}; call(G.s_3542, undefined, t187752, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.7)}; invoke(t187750, NM(1753), SITE(121252), t187751, uint32_t(4)); }); });
(void)({ const Value t187753 = P14_80933; ({ const Value t187754[] = {({ const Value t187755[] = {TX(9145)}; call(G.s_3542, undefined, t187755, uint32_t(1)); }), Value(31.0), Value(80.0), listed({listed({Value(0.0), TX(1406), Value(0.5)}), listed({Value(0.6), TX(1406), Value(0.34)}), listed({Value(1.0), TX(1406), Value(0.0)})})}; invoke(t187753, NM(1754), SITE(121253), t187754, uint32_t(4)); }); });
(void)({ const Value t187756 = P14_80933; ({ const Value t187757[] = {({ const Value t187758[] = {TX(9146)}; call(G.s_3542, undefined, t187758, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.45)}; invoke(t187756, NM(1753), SITE(121254), t187757, uint32_t(4)); }); });
(void)({ const Value t187759[] = {P14_80933, Q_80934, Value(66.0), Value(74.6), TX(1345), Value(0.42)}; call(G.band3_3548, undefined, t187759, uint32_t(6)); });
(void)({ const Value t187760 = P14_80933; ({ const Value t187761[] = {({ const Value t187762[] = {TX(9147)}; call(G.m_3543, undefined, t187762, uint32_t(1)); }), Value(60.0), Value(67.0), listed({listed({Value(0.0), TX(1406), Value(0.0)}), listed({Value(1.0), TX(1748), Value(0.45)})})}; invoke(t187760, NM(201), SITE(121255), t187761, uint32_t(4)); }); });
(void)({ const Value t187763 = P14_80933; ({ const Value t187764[] = {({ const Value t187765[] = {TX(9148)}; call(G.s_3542, undefined, t187765, uint32_t(1)); }), Value(47.0), Value(66.6), listed({listed({Value(0.0), TX(1406), Value(0.06)}), listed({Value(0.6), TX(1406), Value(0.3)}), listed({Value(1.0), TX(1748), Value(0.4)})})}; invoke(t187763, NM(1754), SITE(121256), t187764, uint32_t(4)); }); });
(void)({ const Value t187766 = P14_80933; ({ const Value t187767[] = {({ const Value t187768[] = {TX(9149)}; call(G.m_3543, undefined, t187768, uint32_t(1)); }), Value(45.6), Value(49.0), listed({listed({Value(0.0), TX(1345), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t187766, NM(201), SITE(121257), t187767, uint32_t(4)); }); });
(void)({ const Value t187769 = P14_80933; ({ const Value t187770[] = {({ const Value t187771[] = {TX(9150)}; call(G.s_3542, undefined, t187771, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.5)}; invoke(t187769, NM(168), SITE(121258), t187770, uint32_t(4)); }); });
(void)({ const Value t187772 = P14_80933; ({ const Value t187773[] = {Value(0.0), Value(57.6), Value(33.0), Value(16.5)}; invoke(t187772, NM(547), SITE(121259), t187773, uint32_t(4)); }); });
(void)({ const Value t187774[] = {P14_80933, Q_80934, Value(34.0), Value(42.0), TX(1345), Value(0.3)}; call(G.band3_3548, undefined, t187774, uint32_t(6)); });
(void)({ const Value t187775 = P14_80933; ({ const Value t187776[] = {({ const Value t187777[] = {TX(9151)}; call(G.s_3542, undefined, t187777, uint32_t(1)); }), TX(1414)}; invoke(t187775, NM(166), SITE(121260), t187776, uint32_t(2)); }); });
(void)({ const Value t187778 = P14_80933; ({ const Value t187779[] = {Value((-53.0)), Value(28.6), Value(5.4), Value(3.9), Value(false)}; invoke(t187778, NM(720), SITE(121261), t187779, uint32_t(5)); }); });
(void)({ const Value t187780 = P14_80933; ({ const Value t187781[] = {({ const Value t187782[] = {Value((-53.0)), Value(28.6), Value(5.0), Value(3.5)}; call(G.ring3_3545, undefined, t187782, uint32_t(4)); }), Value(0.5), TX(1413), Value(0.9)}; invoke(t187780, NM(168), SITE(121262), t187781, uint32_t(4)); }); });
if (!truthy(get(get(P14_80933, NM(94), SITE(121263)), NM(958), SITE(121264)))) {
{
Value W8_80943 = ({ const Value t187783[] = {TX(9152)}; call(G.m_3543, undefined, t187783, uint32_t(1)); });
(void)({ const Value t187784 = P14_80933; ({ const Value t187785[] = {W8_80943}; invoke(t187784, NM(166), SITE(121265), t187785, uint32_t(1)); }); });
(void)({ const Value t187786 = P14_80933; ({ const Value t187787[] = {W8_80943, Value(92.0), Value(123.0), listed({listed({Value(0.0), TX(1406), Value(0.1)}), listed({Value(0.7), TX(1406), Value(0.24)}), listed({Value(0.86), TX(1406), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.55)})})}; invoke(t187786, NM(201), SITE(121266), t187787, uint32_t(4)); }); });
(void)({ const Value t187788 = P14_80933; ({ const Value t187789[] = {W8_80943, Value(0.4), TX(2429), Value(0.75)}; invoke(t187788, NM(168), SITE(121267), t187789, uint32_t(4)); }); });
(void)({ const Value t187790 = P14_80933; ({ const Value t187791[] = {({ const Value t187792[] = {TX(9153)}; call(G.s_3542, undefined, t187792, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.4)}; invoke(t187790, NM(1753), SITE(121268), t187791, uint32_t(4)); }); });
(void)({ const Value t187793 = P14_80933; ({ const Value t187794[] = {TX(9154), Value(0.3), TX(2429), Value(0.5)}; invoke(t187793, NM(1753), SITE(121269), t187794, uint32_t(4)); }); });
}
}
return undefined;
}
// under4 114709
Value w13900(const Call& c) { (void)c;     Value P14_81412 = c[0]; 
const Value t190294 = listOf(get(get(P14_81412, NM(117), SITE(122144)), NM(32), SITE(122145))); Value r_81413 = element(t190294, 0.0); Value g_81414 = element(t190294, 1.0); Value b_81415 = element(t190294, 2.0);
return (less(b_81415, add(r_81413, Value(50.0)), 1) ? listed({Value(166.0), Value(173.0), Value(177.0)}) : (less(r_81413, add(g_81414, Value(80.0)), 1) ? listed({Value(214.0), Value(217.0), Value(218.0)}) : get(get(P14_81412, NM(117), SITE(122146)), NM(32), SITE(122147))));
}
// draw 116054
Value w13943(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81621 = c[0]; 
Value c2_81622 = listed({Value(36.0), Value(39.0), Value(41.0)});
(void)({ const Value t193221[] = {P14_81621, Value(7.0), Value(26.0)}; call(G.stalks_3581, undefined, t193221, uint32_t(3)); });
(void)({ const Value t193222 = P14_81621; ({ const Value t193223[] = {({ const Value t193224[] = {TX(10156)}; call(G.half2_3567, undefined, t193224, uint32_t(1)); }), Value((-7.0)), Value(5.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(66.0), Value(70.0), Value(74.0)})})})}; invoke(t193222, NM(201), SITE(123107), t193223, uint32_t(4)); }); });
(void)({ const Value t193225 = P14_81621; ({ const Value t193226[] = {({ const Value t193227[] = {TX(10157)}; call(G.arch2_3568, undefined, t193227, uint32_t(1)); }), Value(0.35), TX(1414), Value(0.6)}; invoke(t193225, NM(168), SITE(123108), t193226, uint32_t(4)); }); });
(void)({ const Value t193228 = P14_81621; ({ const Value t193229[] = {({ const Value t193230[] = {TX(10158)}; call(G.arch2_3568, undefined, t193230, uint32_t(1)); }), Value(0.35), TX(1414), Value(0.6)}; invoke(t193228, NM(168), SITE(123109), t193229, uint32_t(4)); }); });
for (Walk t193231(listed({Value((-1.0)), Value(1.0)})); t193231.next();) { Value k_81623 = t193231.now();
{
Value d_81624 = ({ const Value t193232[] = {glue({Value((3.0 * num(k_81623))), TX(10159), Value((9.0 * num(k_81623))), TX(10159), Value((15.4 * num(k_81623))), TX(10160), Value((12.6 * num(k_81623))), TX(10161), Value((7.0 * num(k_81623))), TX(10162)})}; call(G.shut_3569, undefined, t193232, uint32_t(1)); });
(void)({ const Value t193233 = P14_81621; ({ const Value t193234[] = {d_81624, c2_81622}; invoke(t193233, NM(166), SITE(123110), t193234, uint32_t(2)); }); });
(void)({ const Value t193235 = P14_81621; ({ const Value t193236[] = {d_81624, Value((-15.0)), Value((-6.0)), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1557), Value(0.06)})})}; invoke(t193235, NM(201), SITE(123111), t193236, uint32_t(4)); }); });
(void)({ const Value t193237 = P14_81621; ({ const Value t193238[] = {d_81624, Value(0.3), TX(1414), Value(0.5)}; invoke(t193237, NM(168), SITE(123112), t193238, uint32_t(4)); }); });
}
}
(void)({ const Value t193239[] = {P14_81621, Value(19.4), Value(2.3), c2_81622}; call(G.rim2_3578, undefined, t193239, uint32_t(4)); });
(void)({ const Value t193240 = P14_81621; ({ const Value t193241[] = {({ const Value t193242[] = {Value(0.0), Value((-0.8)), Value(3.2)}; call(G.ov2_3571, undefined, t193242, uint32_t(3)); }), Value(0.4), TX(1414), Value(0.6)}; invoke(t193240, NM(168), SITE(123113), t193241, uint32_t(4)); }); });
return undefined;
}
// cut2 116917
Value w13972(const Call& c) { (void)c;     Value d_81777 = c[0]; 
Value t_81778 = ({ const Value t194842 = d_81777; ({ const Value t194843[] = {regex(TX(10433), "g")}; invoke(t194842, NM(1026), SITE(123649), t194843, uint32_t(1)); }); }); Value out8_81779 = Value(array());
Value c2_81780 = TX(1625); Value p_81781 = Value(array());
for (Walk t194844(t_81778); t194844.next();) { Value q2_81782 = t194844.now();
{
if (truthy(({ const Value t194845 = regex(TX(10434), ""); ({ const Value t194846[] = {q2_81782}; invoke(t194845, NM(196), SITE(123650), t194846, uint32_t(1)); }); }))) {
{
(void)(c2_81780 = q2_81782);
continue;
}
}
(void)({ const Value t194847 = p_81781; ({ const Value t194848[] = {Value(num(q2_81782))}; invoke(t194847, NM(5), SITE(123651), t194848, uint32_t(1)); }); });
if (({ Value t194850 = lengthOf(p_81781, SITE(123652)); equal(t194850, ({ Value t194849 = made(SHAPE(1954), {Value(2.0), Value(2.0), Value(4.0), Value(6.0)}); element(t194849, c2_81780); })); })) {
{
(void)({ const Value t194851 = out8_81779; ({ const Value t194852[] = {listed({c2_81780, p_81781})}; invoke(t194851, NM(5), SITE(123653), t194852, uint32_t(1)); }); });
(void)(p_81781 = Value(array()));
if (equal(c2_81780, TX(1625))) {
(void)(c2_81780 = TX(1878));
}
}
}
}
}
return out8_81779;
}
// rear 117670
Value w14008(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81982 = c[0]; 
Value D9_81983 = ({ const Value t196010[] = {G.B24_3636}; call(G.sym_3618, undefined, t196010, uint32_t(1)); });
(void)({ const Value t196011 = P14_81982; ({ const Value t196012[] = {Value(74.0), Value(32.4), Value(18.8)}; invoke(t196011, NM(518), SITE(124121), t196012, uint32_t(3)); }); });
(void)({ const Value t196013[] = {P14_81982, Value(124.0), Value(14.0), Value(35.0)}; call(G.under5_3624, undefined, t196013, uint32_t(4)); });
(void)({ const Value t196014 = P14_81982; ({ const Value t196015[] = {({ const Value t196016[] = {Value(38.0), Value(29.0), Value(7.0), Value(6.0), Value(1.0)}; call(G.box7_3621, undefined, t196016, uint32_t(5)); }), TX(1414)}; invoke(t196014, NM(76), SITE(124122), t196015, uint32_t(2)); }); });
(void)({ const Value t196017 = P14_81982; ({ const Value t196018[] = {({ const Value t196019[] = {Value(38.0), Value(28.6), Value(3.4)}; call(G.ell_3620, undefined, t196019, uint32_t(3)); }), TX(1413)}; invoke(t196017, NM(76), SITE(124123), t196018, uint32_t(2)); }); });
(void)({ const Value t196020 = P14_81982; ({ const Value t196021[] = {({ const Value t196022[] = {Value(38.0), Value(28.6), Value(2.6)}; call(G.ell_3620, undefined, t196022, uint32_t(3)); }), TX(1414)}; invoke(t196020, NM(76), SITE(124124), t196021, uint32_t(2)); }); });
(void)({ const Value t196023 = P14_81982; ({ const Value t196024[] = {({ const Value t196025[] = {Value(38.0), Value(28.6), Value(3.4)}; call(G.ell_3620, undefined, t196025, uint32_t(3)); }), Value(0.3), TX(2429), Value(0.7)}; invoke(t196023, NM(1753), SITE(124125), t196024, uint32_t(4)); }); });
(void)({ const Value t196026 = P14_81982; ({ const Value t196027[] = {D9_81983}; invoke(t196026, NM(166), SITE(124126), t196027, uint32_t(1)); }); });
(void)({ const Value t196028[] = {P14_81982, D9_81983, Value(90.0), Value(33.0), Value(131.4)}; call(G.round11_3622, undefined, t196028, uint32_t(5)); });
Value W8_81984 = TX(10699);
(void)({ const Value t196029[] = {P14_81982, W8_81984, TX(10700), Value(102.0), Value(126.0), listed({listed({Value(32.0), Value(107.0), Value(24.0), Value(9.0)})})}; call(G.pane6_3625, undefined, t196029, uint32_t(6)); });
(void)({ const Value t196030 = P14_81982; ({ const Value t196031[] = {W8_81984, Value(1.0), TX(2466), Value(0.95)}; invoke(t196030, NM(168), SITE(124127), t196031, uint32_t(4)); }); });
(void)({ const Value t196032 = P14_81982; ({ const Value t196033[] = {W8_81984, Value(0.3), TX(2429), Value(0.4)}; invoke(t196032, NM(168), SITE(124128), t196033, uint32_t(4)); }); });
(void)({ const Value t196034 = P14_81982; ({ const Value t196035[] = {TX(10701), Value(0.5), TX(1406), Value(0.5)}; invoke(t196034, NM(1753), SITE(124129), t196035, uint32_t(4)); }); });
(void)({ const Value t196036 = P14_81982; ({ const Value t196037[] = {TX(10702), Value(95.0), Value(128.0), listed({listed({Value(0.0), TX(1406), Value(0.35)}), listed({Value(1.0), TX(1345), Value(0.25)})})}; invoke(t196036, NM(1754), SITE(124130), t196037, uint32_t(4)); }); });
Value L2_81985 = TX(10703);
(void)({ const Value t196038 = P14_81982; ({ const Value t196039[] = {L2_81985, Value(85.0), Value(100.0), listed({listed({Value(0.0), TX(1345), Value(0.5)}), listed({Value(0.35), TX(1345), Value(0.3)}), listed({Value(1.0), TX(1406), Value(0.15)})})}; invoke(t196038, NM(201), SITE(124131), t196039, uint32_t(4)); }); });
(void)({ const Value t196040 = P14_81982; ({ const Value t196041[] = {TX(10704), Value(0.5), TX(2429), Value(0.85)}; invoke(t196040, NM(1753), SITE(124132), t196041, uint32_t(4)); }); });
(void)({ const Value t196042 = P14_81982; ({ const Value t196043[] = {TX(10705), Value(0.5), TX(1406), Value(0.3)}; invoke(t196042, NM(1753), SITE(124133), t196043, uint32_t(4)); }); });
Value T4_81986 = ({ const Value t196044[] = {TX(10706)}; call(G.sym_3618, undefined, t196044, uint32_t(1)); });
(void)({ const Value t196045 = P14_81982; ({ const Value t196046[] = {T4_81986, TX(1406), Value(0.5)}; invoke(t196045, NM(166), SITE(124134), t196046, uint32_t(3)); }); });
(void)({ const Value t196047 = P14_81982; ({ const Value t196048[] = {T4_81986, Value(59.0), Value(89.0), listed({listed({Value(0.0), TX(1406), Value(0.1)}), listed({Value(0.3), TX(1406), Value(0.1)}), listed({Value(0.42), TX(1345), Value(0.3)}), listed({Value(0.47), TX(1406), Value(0.5)}), listed({Value(0.75), TX(1406), Value(0.25)}), listed({Value(1.0), TX(1414), Value(0.6)})})}; invoke(t196047, NM(201), SITE(124135), t196048, uint32_t(4)); }); });
(void)({ const Value t196049 = P14_81982; ({ const Value t196050[] = {TX(10707), Value(62.0), Value(80.0), listed({listed({Value(0.0), TX(1414), Value(0.2)}), listed({Value(1.0), TX(1414), Value(0.4)})})}; invoke(t196049, NM(1754), SITE(124136), t196050, uint32_t(4)); }); });
(void)({ const Value t196051 = P14_81982; ({ const Value t196052[] = {TX(10708), Value(1.5), TX(1413), Value(1.0)}; invoke(t196051, NM(1753), SITE(124137), t196052, uint32_t(4)); }); });
(void)({ const Value t196053 = P14_81982; ({ const Value t196054[] = {TX(10709), Value(0.3), TX(2429), Value(0.5)}; invoke(t196053, NM(1753), SITE(124138), t196054, uint32_t(4)); }); });
for (Walk t196055(listed({Value(53.2), Value(62.4), Value(71.6)})); t196055.next();) { Value x_81988 = t196055.now();
{

(void)({ const Value t196056 = P14_81982; ({ const Value t196057[] = {f14009(0.5, x_81988), TX(1413)}; invoke(t196056, NM(76), SITE(124139), t196057, uint32_t(2)); }); });
(void)({ const Value t196058 = P14_81982; ({ const Value t196059[] = {f14009(0.6, x_81988), Value(0.3), TX(2429), Value(0.7)}; invoke(t196058, NM(1753), SITE(124140), t196059, uint32_t(4)); }); });
(void)({ const Value t196060 = P14_81982; ({ const Value t196061[] = {f14009((-0.7), x_81988), TX(1414)}; invoke(t196060, NM(76), SITE(124141), t196061, uint32_t(2)); }); });
(void)({ const Value t196062 = P14_81982; ({ const Value t196063[] = {TX(23), f14009((-1.0), x_81988), listed({Value(146.0), Value(22.0), Value(26.0)})}; invoke(t196062, NM(225), SITE(124142), t196063, uint32_t(3)); }); });
(void)({ const Value t196064 = P14_81982; ({ const Value t196065[] = {glue({TX(1625), add(x_81988, Value(1.0)), TX(10710), add(x_81988, Value(6.2)), TX(10711)}), Value(0.3), TX(8325), Value(0.7)}; invoke(t196064, NM(1753), SITE(124143), t196065, uint32_t(4)); }); });
}
}
(void)({ const Value t196066 = P14_81982; ({ const Value t196067[] = {({ const Value t196068[] = {Value(0.0), Value(80.4), Value(3.0)}; call(G.ell_3620, undefined, t196068, uint32_t(3)); }), TX(1414), Value(0.6)}; invoke(t196066, NM(166), SITE(124144), t196067, uint32_t(3)); }); });
(void)({ const Value t196069 = P14_81982; ({ const Value t196070[] = {({ const Value t196071[] = {Value(0.0), Value(80.4), Value(1.8)}; call(G.ell_3620, undefined, t196071, uint32_t(3)); }), TX(2466)}; invoke(t196069, NM(166), SITE(124145), t196070, uint32_t(2)); }); });
(void)({ const Value t196072 = P14_81982; ({ const Value t196073[] = {({ const Value t196074[] = {Value(0.0), Value(80.4), Value(0.8)}; call(G.ell_3620, undefined, t196074, uint32_t(3)); }), TX(1414), Value(0.6)}; invoke(t196072, NM(166), SITE(124146), t196073, uint32_t(3)); }); });
(void)({ const Value t196075 = P14_81982; ({ const Value t196076[] = {({ const Value t196077[] = {Value(0.0), Value(70.6), Value(8.2), Value(7.8)}; call(G.ell_3620, undefined, t196077, uint32_t(4)); }), TX(1414), Value(0.55)}; invoke(t196075, NM(166), SITE(124147), t196076, uint32_t(3)); }); });
(void)({ const Value t196078 = P14_81982; ({ const Value t196079[] = {({ const Value t196080[] = {Value(0.0), Value(70.8), Value(6.6)}; call(G.ell_3620, undefined, t196080, uint32_t(3)); }), TX(1413)}; invoke(t196078, NM(166), SITE(124148), t196079, uint32_t(2)); }); });
(void)({ const Value t196081 = P14_81982; ({ const Value t196082[] = {({ const Value t196083[] = {Value(0.0), Value(70.8), Value(6.6)}; call(G.ell_3620, undefined, t196083, uint32_t(3)); }), Value(0.4), TX(2429), Value(0.7)}; invoke(t196081, NM(168), SITE(124149), t196082, uint32_t(4)); }); });
(void)({ const Value t196084 = P14_81982; ({ const Value t196085[] = {({ const Value t196086[] = {Value(0.0), Value(70.8), Value(5.2)}; call(G.ell_3620, undefined, t196086, uint32_t(3)); }), TX(2448)}; invoke(t196084, NM(166), SITE(124150), t196085, uint32_t(2)); }); });
(void)({ const Value t196087 = P14_81982; ({ const Value t196088[] = {({ const Value t196089[] = {Value(0.0), Value(70.8), Value(5.0)}; call(G.ell_3620, undefined, t196089, uint32_t(3)); }), Value(0.5), TX(2466), Value(0.9)}; invoke(t196087, NM(168), SITE(124151), t196088, uint32_t(4)); }); });
(void)({ const Value t196090 = P14_81982; ({ const Value t196091[] = {({ const Value t196092[] = {Value(0.0), Value(70.8), Value(3.4)}; call(G.ell_3620, undefined, t196092, uint32_t(3)); }), TX(2434)}; invoke(t196090, NM(166), SITE(124152), t196091, uint32_t(2)); }); });
(void)({ const Value t196093 = P14_81982; ({ const Value t196094[] = {({ const Value t196095[] = {Value(0.0), Value(70.8), Value(3.4)}; call(G.ell_3620, undefined, t196095, uint32_t(3)); }), Value(0.5), TX(2466), Value(0.8)}; invoke(t196093, NM(168), SITE(124153), t196094, uint32_t(4)); }); });
(void)({ const Value t196096 = P14_81982; ({ const Value t196097[] = {({ const Value t196098[] = {TX(10712)}; call(G.sym_3618, undefined, t196098, uint32_t(1)); }), TX(1406), Value(0.35)}; invoke(t196096, NM(166), SITE(124154), t196097, uint32_t(3)); }); });
(void)({ const Value t196099 = P14_81982; ({ const Value t196100[] = {({ const Value t196101[] = {TX(10712)}; call(G.sym_3618, undefined, t196101, uint32_t(1)); }), Value(33.0), Value(50.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(0.7), TX(1414), Value(0.1)}), listed({Value(1.0), TX(1414), Value(0.7)})})}; invoke(t196099, NM(201), SITE(124155), t196100, uint32_t(4)); }); });
(void)({ const Value t196102 = P14_81982; ({ const Value t196103[] = {TX(10713), TX(2434)}; invoke(t196102, NM(76), SITE(124156), t196103, uint32_t(2)); }); });
(void)({ const Value t196104 = P14_81982; ({ const Value t196105[] = {TX(10714), Value(0.5), TX(2448), Value(0.7)}; invoke(t196104, NM(1753), SITE(124157), t196105, uint32_t(4)); }); });
(void)({ const Value t196106 = P14_81982; ({ const Value t196107[] = {({ const Value t196108[] = {Value(0.0), Value(41.4), Value(32.0), Value(16.4), Value(0.8)}; call(G.box7_3621, undefined, t196108, uint32_t(5)); }), TX(1414)}; invoke(t196106, NM(166), SITE(124158), t196107, uint32_t(2)); }); });
(void)({ const Value t196109 = P14_81982; ({ const Value t196110[] = {Value(0.0), Value(41.4), Value(30.0), Value(14.6)}; invoke(t196109, NM(547), SITE(124159), t196110, uint32_t(4)); }); });
(void)({ const Value t196111 = P14_81982; ({ const Value t196112[] = {({ const Value t196113[] = {Value(61.0), Value(41.4), Value(4.9)}; call(G.ell_3620, undefined, t196113, uint32_t(3)); }), TX(1413)}; invoke(t196111, NM(76), SITE(124160), t196112, uint32_t(2)); }); });
(void)({ const Value t196114 = P14_81982; ({ const Value t196115[] = {({ const Value t196116[] = {Value(61.0), Value(41.4), Value(4.9)}; call(G.ell_3620, undefined, t196116, uint32_t(3)); }), Value(0.3), TX(2429), Value(0.6)}; invoke(t196114, NM(1753), SITE(124161), t196115, uint32_t(4)); }); });
(void)({ const Value t196117 = P14_81982; ({ const Value t196118[] = {TX(2459), ({ const Value t196119[] = {Value(61.0), Value(41.4), Value(3.8)}; call(G.ell_3620, undefined, t196119, uint32_t(3)); }), listed({Value(206.0), Value(208.0), Value(202.0)})}; invoke(t196117, NM(225), SITE(124162), t196118, uint32_t(3)); }); });
Value M7_81987 = ({ const Value t196120[] = {TX(10715)}; call(G.sym_3618, undefined, t196120, uint32_t(1)); });
(void)({ const Value t196121 = P14_81982; ({ const Value t196122[] = {M7_81987, TX(1413)}; invoke(t196121, NM(166), SITE(124163), t196122, uint32_t(2)); }); });
(void)({ const Value t196123 = P14_81982; ({ const Value t196124[] = {M7_81987, Value(47.0), Value(66.0), listed({listed({Value(0.0), TX(2429), Value(0.75)}), listed({Value(0.16), TX(2448), Value(0.7)}), listed({Value(0.3), TX(1557), Value(0.5)}), listed({Value(0.42), TX(2429), Value(0.5)}), listed({Value(0.5), TX(1557), Value(0.7)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t196123, NM(201), SITE(124164), t196124, uint32_t(4)); }); });
(void)({ const Value t196125 = P14_81982; ({ const Value t196126[] = {M7_81987, Value(0.4), TX(2429), Value(0.8)}; invoke(t196125, NM(168), SITE(124165), t196126, uint32_t(4)); }); });
(void)({ const Value t196127 = P14_81982; ({ const Value t196128[] = {({ const Value t196129[] = {Value(57.0), Value(52.0), Value(0.9)}; call(G.ell_3620, undefined, t196129, uint32_t(3)); }), TX(2448)}; invoke(t196127, NM(76), SITE(124166), t196128, uint32_t(2)); }); });
return undefined;
}
// draw 119023
Value w14078(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82356 = c[0]; 
(void)({ const Value t198407[] = {P14_82356, Value(19.0), Value(3.2), listed({Value(34.0), Value(35.0), Value(37.0)}), listed({Value(104.0), Value(106.0), Value(108.0)})}; call(G.rim3_3663, undefined, t198407, uint32_t(5)); });
(void)({ const Value t198408 = P14_82356; ({ const Value t198409[] = {TX(11191), Value(0.22), listed({Value(150.0), Value(40.0), Value(36.0)}), Value(0.9)}; invoke(t198408, NM(1753), SITE(125068), t198409, uint32_t(4)); }); });
(void)({ const Value t198410 = P14_82356; ({ const Value t198411[] = {TX(11192), Value(0.22), listed({Value(150.0), Value(40.0), Value(36.0)}), Value(0.9)}; invoke(t198410, NM(1753), SITE(125069), t198411, uint32_t(4)); }); });
(void)({ const Value t198412 = P14_82356; ({ const Value t198413[] = {TX(11193), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t198412, NM(76), SITE(125070), t198413, uint32_t(2)); }); });
(void)({ const Value t198414 = P14_82356; ({ const Value t198415[] = {TX(11194), Value(0.45), listed({Value(92.0), Value(96.0), Value(100.0)}), Value(0.8)}; invoke(t198414, NM(1753), SITE(125071), t198415, uint32_t(4)); }); });
(void)({ const Value t198416 = P14_82356; ({ const Value t198417[] = {TX(11195), Value(0.4), TX(1414), Value(0.9)}; invoke(t198416, NM(1753), SITE(125072), t198417, uint32_t(4)); }); });
(void)({ const Value t198418 = P14_82356; ({ const Value t198419[] = {TX(11196), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t198418, NM(166), SITE(125073), t198419, uint32_t(2)); }); });
Value h4_82357 = TX(11197);
(void)({ const Value t198420 = P14_82356; ({ const Value t198421[] = {h4_82357, Value((-13.4)), Value(6.8), listed({listed({Value(0.0), listed({Value(27.0), Value(30.0), Value(33.0)})}), listed({Value(1.0), listed({Value(60.0), Value(64.0), Value(68.0)})})})}; invoke(t198420, NM(201), SITE(125074), t198421, uint32_t(4)); }); });
(void)({ const Value t198422 = P14_82356; ({ const Value t198423[] = {h4_82357, Value(0.4), TX(1414), Value(0.9)}; invoke(t198422, NM(168), SITE(125075), t198423, uint32_t(4)); }); });
(void)({ const Value t198424 = P14_82356; ({ const Value t198425[] = {({ const Value t198426[] = {Value(0.0), Value(1.2), Value(4.8)}; call(G.el_3653, undefined, t198426, uint32_t(3)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t198424, NM(166), SITE(125076), t198425, uint32_t(2)); }); });
(void)({ const Value t198427 = P14_82356; ({ const Value t198428[] = {({ const Value t198429[] = {Value(0.0), Value(1.2), Value(3.4)}; call(G.el_3653, undefined, t198429, uint32_t(3)); }), TX(2447)}; invoke(t198427, NM(166), SITE(125077), t198428, uint32_t(2)); }); });
(void)({ const Value t198430 = P14_82356; ({ const Value t198431[] = {({ const Value t198432[] = {Value(0.0), Value(1.2), Value(2.7)}; call(G.el_3653, undefined, t198432, uint32_t(3)); }), TX(1414)}; invoke(t198430, NM(166), SITE(125078), t198431, uint32_t(2)); }); });
return undefined;
}
// dash 122033
Value w14182(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83154 = c[0]; 
(void)({ const Value t203639 = P14_83154; ({ const Value t203640[] = {({ const Value t203641[] = {Value(25.0), Value(24.4), Value(22.0), Value(6.8), Value(2.6)}; call(G.box6_3572, undefined, t203641, uint32_t(5)); }), TX(1414)}; invoke(t203639, NM(166), SITE(127097), t203640, uint32_t(2)); }); });
(void)({ const Value t203642 = P14_83154; ({ const Value t203643[] = {({ const Value t203644[] = {Value(26.2), Value(25.6), Value(19.6), Value(4.4), Value(1.6)}; call(G.box6_3572, undefined, t203644, uint32_t(5)); }), Value(25.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t203642, NM(201), SITE(127098), t203643, uint32_t(4)); }); });
(void)({ const Value t203645 = P14_83154; ({ const Value t203646[] = {({ const Value t203647[] = {Value(35.0), Value(31.0), Value(2.4), Value(18.0)}; call(G.box6_3572, undefined, t203647, uint32_t(4)); }), TX(1414)}; invoke(t203645, NM(166), SITE(127099), t203646, uint32_t(2)); }); });
(void)({ const Value t203648 = P14_83154; ({ const Value t203649[] = {({ const Value t203650[] = {TX(12218)}; call(G.run4_3570, undefined, t203650, uint32_t(1)); }), Value(0.8), TX(1414), Value(0.9)}; invoke(t203648, NM(168), SITE(127100), t203649, uint32_t(4)); }); });
Value d_83155 = ({ const Value t203651[] = {TX(12219)}; call(G.shut_3569, undefined, t203651, uint32_t(1)); });
(void)({ const Value t203652 = P14_83154; ({ const Value t203653[] = {d_83155, listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t203652, NM(166), SITE(127101), t203653, uint32_t(2)); }); });
(void)({ const Value t203654 = P14_83154; ({ const Value t203655[] = {d_83155, Value((-37.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(0.7), listed({Value(70.0), Value(74.0), Value(78.0)})}), listed({Value(1.0), listed({Value(116.0), Value(121.0), Value(125.0)})})})}; invoke(t203654, NM(201), SITE(127102), t203655, uint32_t(4)); }); });
for (Walk t203656(listed({Value(46.0), Value(86.0)})); t203656.next();) { Value x_83157 = t203656.now();
{
(void)({ const Value t203657 = P14_83154; ({ const Value t203658[] = {({ const Value t203659[] = {x_83157, Value((-23.8)), Value(4.6), Value(0.9)}; call(G.ov2_3571, undefined, t203659, uint32_t(4)); }), Value(0.4), TX(1414), Value(0.7)}; invoke(t203657, NM(168), SITE(127103), t203658, uint32_t(4)); }); });
(void)({ const Value t203660 = P14_83154; ({ const Value t203661[] = {({ const Value t203662[] = {x_83157, Value((-23.8)), Value(3.4), Value(0.5)}; call(G.ov2_3571, undefined, t203662, uint32_t(4)); }), TX(1414), Value(0.4)}; invoke(t203660, NM(166), SITE(127104), t203661, uint32_t(3)); }); });
}
}
(void)({ const Value t203663 = P14_83154; ({ const Value t203664[] = {({ const Value t203665[] = {TX(12220)}; call(G.shut_3569, undefined, t203665, uint32_t(1)); }), TX(1414)}; invoke(t203663, NM(166), SITE(127105), t203664, uint32_t(2)); }); });
(void)({ const Value t203666 = P14_83154; ({ const Value t203667[] = {({ const Value t203668[] = {TX(12221)}; call(G.shut_3569, undefined, t203668, uint32_t(1)); }), Value((-49.0)), Value((-36.0)), listed({listed({Value(0.0), listed({Value(96.0), Value(102.0), Value(106.0)})}), listed({Value(0.16), listed({Value(150.0), Value(157.0), Value(161.0)})}), listed({Value(0.24), listed({Value(104.0), Value(110.0), Value(114.0)})}), listed({Value(0.8), listed({Value(132.0), Value(139.0), Value(143.0)})}), listed({Value(1.0), listed({Value(176.0), Value(182.0), Value(186.0)})})})}; invoke(t203666, NM(201), SITE(127106), t203667, uint32_t(4)); }); });
(void)({ const Value t203669 = P14_83154; ({ const Value t203670[] = {TX(12222), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t203669, NM(168), SITE(127107), t203670, uint32_t(4)); }); });
(void)({ const Value t203671 = P14_83154; ({ const Value t203672[] = {TX(12223), Value(0.6), TX(1414), Value(0.7)}; invoke(t203671, NM(168), SITE(127108), t203672, uint32_t(4)); }); });
(void)({ const Value t203673 = P14_83154; ({ const Value t203674[] = {({ const Value t203675[] = {TX(12224)}; call(G.shut_3569, undefined, t203675, uint32_t(1)); }), Value((-70.0)), Value((-50.0)), listed({listed({Value(0.0), listed({Value(86.0), Value(92.0), Value(96.0)})}), listed({Value(1.0), listed({Value(128.0), Value(135.0), Value(139.0)})})})}; invoke(t203673, NM(201), SITE(127109), t203674, uint32_t(4)); }); });
(void)({ const Value t203676 = P14_83154; ({ const Value t203677[] = {({ const Value t203678[] = {Value(38.0), Value((-44.6)), Value(19.0), Value(6.0), Value(0.7)}; call(G.box6_3572, undefined, t203678, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t203676, NM(166), SITE(127110), t203677, uint32_t(2)); }); });
(void)({ const Value t203679 = P14_83154; ({ const Value t203680[] = {({ const Value t203681[] = {Value(38.0), Value((-44.6)), Value(19.0), Value(6.0), Value(0.7)}; call(G.box6_3572, undefined, t203681, uint32_t(5)); }), Value(0.4), TX(2448), Value(0.8)}; invoke(t203679, NM(168), SITE(127111), t203680, uint32_t(4)); }); });
(void)({ const Value t203682 = P14_83154; ({ const Value t203683[] = {({ const Value t203684[] = {Value(43.0), Value((-42.8)), Value(9.4), Value(2.6), Value(0.3)}; call(G.box6_3572, undefined, t203684, uint32_t(5)); }), listed({Value(62.0), Value(86.0), Value(88.0)})}; invoke(t203682, NM(166), SITE(127112), t203683, uint32_t(2)); }); });
for (Walk t203685(listed({Value(40.4), Value(54.8)})); t203685.next();) { Value x_83158 = t203685.now();
(void)({ const Value t203686 = P14_83154; ({ const Value t203687[] = {({ const Value t203688[] = {x_83158, Value((-41.6)), Value(1.3)}; call(G.ov2_3571, undefined, t203688, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t203686, NM(166), SITE(127113), t203687, uint32_t(2)); }); });
}
(void)({ const Value t203689 = P14_83154; ({ const Value t203690[] = {({ const Value t203691[] = {Value(62.0), Value((-44.0)), Value(13.0), Value(5.0), Value(0.8)}; call(G.box6_3572, undefined, t203691, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t203689, NM(166), SITE(127114), t203690, uint32_t(2)); }); });
for (Walk t203692(listed({listed({Value((-40.8)), Value(66.0)}), listed({Value((-42.4)), Value(71.0)})})); t203692.next();) { const Value t203693 = listOf(t203692.now()); Value y_83159 = element(t203693, 0.0); Value x_83160 = element(t203693, 1.0);
{
(void)({ const Value t203694 = P14_83154; ({ const Value t203695[] = {glue({TX(12225), y_83159, TX(12226)}), Value(0.4), listed({Value(96.0), Value(101.0), Value(105.0)})}; invoke(t203694, NM(168), SITE(127115), t203695, uint32_t(3)); }); });
(void)({ const Value t203696 = P14_83154; ({ const Value t203697[] = {({ const Value t203698[] = {x_83160, Value((num(y_83159) - 0.7)), Value(2.0), Value(1.4), Value(0.3)}; call(G.box6_3572, undefined, t203698, uint32_t(5)); }), TX(2466)}; invoke(t203696, NM(166), SITE(127116), t203697, uint32_t(2)); }); });
}
}
for (Walk t203699(listed({Value((-48.0)), Value((-42.4)), Value((-36.8))})); t203699.next();) { Value x_83161 = t203699.now();
{
(void)({ const Value t203700 = P14_83154; ({ const Value t203701[] = {({ const Value t203702[] = {x_83161, Value((-41.4)), Value(2.1)}; call(G.ov2_3571, undefined, t203702, uint32_t(3)); }), TX(1414)}; invoke(t203700, NM(166), SITE(127117), t203701, uint32_t(2)); }); });
(void)({ const Value t203703 = P14_83154; ({ const Value t203704[] = {({ const Value t203705[] = {x_83161, Value((-41.4)), Value(1.9)}; call(G.ov2_3571, undefined, t203705, uint32_t(3)); }), Value(0.4), listed({Value(90.0), Value(95.0), Value(99.0)})}; invoke(t203703, NM(168), SITE(127118), t203704, uint32_t(3)); }); });
(void)({ const Value t203706 = P14_83154; ({ const Value t203707[] = {({ const Value t203708[] = {x_83161, Value((-41.4)), Value(0.7)}; call(G.ov2_3571, undefined, t203708, uint32_t(3)); }), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.7)}; invoke(t203706, NM(166), SITE(127119), t203707, uint32_t(3)); }); });
}
}
(void)({ const Value t203709[] = {P14_83154, Value(84.0), Value((-43.6)), Value(15.0), Value(4.6), Value(2.0), Value(3.0)}; call(G.vent2_3580, undefined, t203709, uint32_t(7)); });
(void)({ const Value t203710[] = {P14_83154, Value((-70.0)), Value((-43.6)), Value(13.0), Value(4.6), Value(2.0), Value(3.0)}; call(G.vent2_3580, undefined, t203710, uint32_t(7)); });
Value h4_83156 = ({ const Value t203711[] = {TX(12227)}; call(G.shut_3569, undefined, t203711, uint32_t(1)); });
(void)({ const Value t203712 = P14_83154; ({ const Value t203713[] = {h4_83156, listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t203712, NM(166), SITE(127120), t203713, uint32_t(2)); }); });
(void)({ const Value t203714 = P14_83154; ({ const Value t203715[] = {h4_83156, Value((-30.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)})}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(65.0)})}), listed({Value(1.0), listed({Value(110.0), Value(115.0), Value(119.0)})})})}; invoke(t203714, NM(201), SITE(127121), t203715, uint32_t(4)); }); });
(void)({ const Value t203716 = P14_83154; ({ const Value t203717[] = {({ const Value t203718[] = {TX(12228)}; call(G.shut_3569, undefined, t203718, uint32_t(1)); }), Value((-45.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(74.0)})}), listed({Value(0.7), listed({Value(70.0), Value(79.0), Value(88.0)})}), listed({Value(1.0), listed({Value(34.0), Value(38.0), Value(42.0)})})})}; invoke(t203716, NM(201), SITE(127122), t203717, uint32_t(4)); }); });
(void)({ const Value t203719 = P14_83154; ({ const Value t203720[] = {({ const Value t203721[] = {TX(12229)}; call(G.run4_3570, undefined, t203721, uint32_t(1)); }), Value(0.7), TX(1414), Value(0.8)}; invoke(t203719, NM(168), SITE(127123), t203720, uint32_t(4)); }); });
(void)({ const Value t203722 = P14_83154; ({ const Value t203723[] = {({ const Value t203724[] = {TX(12230)}; call(G.shut_3569, undefined, t203724, uint32_t(1)); }), Value((-70.0)), Value((-57.0)), listed({listed({Value(0.0), listed({Value(38.0), Value(41.0), Value(43.0)})}), listed({Value(1.0), listed({Value(66.0), Value(70.0), Value(74.0)})})})}; invoke(t203722, NM(201), SITE(127124), t203723, uint32_t(4)); }); });
(void)({ const Value t203725 = P14_83154; ({ const Value t203726[] = {({ const Value t203727[] = {TX(12231)}; call(G.run4_3570, undefined, t203727, uint32_t(1)); }), Value(1.3), TX(2447), Value(1.0)}; invoke(t203725, NM(168), SITE(127125), t203726, uint32_t(4)); }); });
(void)({ const Value t203728 = P14_83154; ({ const Value t203729[] = {({ const Value t203730[] = {Value(43.7), Value((-48.0)), Value(2.9)}; call(G.ov2_3571, undefined, t203730, uint32_t(3)); }), Value((-51.0)), Value((-45.0)), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)})}), listed({Value(0.45), listed({Value(150.0), Value(158.0), Value(162.0)})}), listed({Value(1.0), listed({Value(226.0), Value(232.0), Value(235.0)})})})}; invoke(t203728, NM(201), SITE(127126), t203729, uint32_t(4)); }); });
(void)({ const Value t203731 = P14_83154; ({ const Value t203732[] = {({ const Value t203733[] = {Value(42.9), Value((-46.9)), Value(0.9), Value(0.7)}; call(G.ov2_3571, undefined, t203733, uint32_t(4)); }), TX(1557), Value(0.7)}; invoke(t203731, NM(166), SITE(127127), t203732, uint32_t(3)); }); });
return undefined;
}
// pair 126633
Value w14562(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_85233 = c[0]; Value P14_85234 = c[1]; Value l_85235 = c[2]; Value z_85236 = c[3]; Value r_85237 = c[4]; Value c2_85238 = c[5]; Value a2_85239 = c[6]; Value run9_85240 = c[7]; 
for (Walk t211174(((std::fabs(num(get(l_85235, NM(0), SITE(131184)))) < 0.04) ? listed({Value(0.0)}) : listed({get(l_85235, NM(0), SITE(131182)), Value((-num(get(l_85235, NM(0), SITE(131183)))))}))); t211174.next();) { Value x_85241 = t211174.now();
{
Value p_85242 = ({ const Value t211175[] = {x_85241, get(l_85235, NM(33), SITE(131185)), z_85236}; call(P14_85234, undefined, t211175, uint32_t(3)); });
(void)({ const Value t211176 = A3_85233; ({ const Value t211177[] = {p_85242, r_85237, c2_85238, a2_85239}; invoke(t211176, NM(805), SITE(131186), t211177, uint32_t(4)); }); });
if (truthy(run9_85240)) {
(void)({ const Value t211178 = A3_85233; ({ const Value t211179[] = {p_85242, Value(Jmin(0.16, (num(r_85237) * 0.26))), c2_85238, Value((num(a2_85239) * 0.8)), run9_85240}; invoke(t211178, NM(1436), SITE(131187), t211179, uint32_t(5)); }); });
}
}
}
return undefined;
}
// ball 126739
Value w14574(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_85310 = c[0]; Value y_85311 = c[1]; Value z_85312 = c[2]; Value r_85313 = c[3]; Value c2_85314 = c[4]; Value a2_85315 = c[5]; 
Value A3_85316 = get(self, NM(1369), SITE(131296)); Value e_85317 = get(A3_85316, NM(783), SITE(131297)); Value l_85318 = get(self, NM(75), SITE(131298));
if ((less(a2_85315, Value(0.012), 0) || ({ Value t211325 = add(get(self, NM(97), SITE(131299)), Value(54.0)); less(t211325, lengthOf(l_85318, SITE(131300)), 1); }))) {
return undefined;
}
(void)(x_85310 = Value(({ Value t211326 = x_85310; (num(t211326) - num(element(e_85317, 0.0))); })));
(void)(y_85311 = Value(({ Value t211327 = y_85311; (num(t211327) - num(element(e_85317, 1.0))); })));
(void)(z_85312 = Value(({ Value t211328 = z_85312; (num(t211328) - num(element(e_85317, 2.0))); })));
double deep4_85319 = ({ double t211331 = ({ Value t211329 = x_85310; (num(t211329) * num(element(get(A3_85316, NM(2259), SITE(131301)), 0.0))); }); (t211331 + ({ Value t211330 = z_85312; (num(t211330) * num(element(get(A3_85316, NM(2259), SITE(131302)), 2.0))); })); });
if ((deep4_85319 < 0.4)) {
return undefined;
}
(void)(a2_85315 = Value(({ Value t211333 = a2_85315; (num(t211333) * num(({ const Value t211332[] = {Value(((deep4_85319 - 0.6) / 2.4))}; call(G.clamp_25, undefined, t211332, uint32_t(1)); }))); })));
Value X_85320 = get(A3_85316, NM(1449), SITE(131303));
Value j_85321 = get(self, NM(97), SITE(131304));
for (Walk t211334(G.CORN_3851); t211334.next();) { const Value t211335 = listOf(t211334.now()); Value u_85322 = element(t211335, 0.0); Value v_85323 = element(t211335, 1.0);
{
(void)({ double t211339 = ({ const double t211337 = num(j_85321); j_85321 = Value((t211337 + 1.0)); t211337; }); ({ const Value t211338 = ({ Value t211336 = x_85310; add(t211336, Value(((num(element(X_85320, 0.0)) * num(u_85322)) * num(r_85313)))); }); put(l_85318, Value(t211339), t211338); t211338; }); });
(void)({ double t211343 = ({ const double t211341 = num(j_85321); j_85321 = Value((t211341 + 1.0)); t211341; }); ({ const Value t211342 = ({ Value t211340 = y_85311; add(t211340, Value((num(v_85323) * num(r_85313)))); }); put(l_85318, Value(t211343), t211342); t211342; }); });
(void)({ double t211347 = ({ const double t211345 = num(j_85321); j_85321 = Value((t211345 + 1.0)); t211345; }); ({ const Value t211346 = ({ Value t211344 = z_85312; add(t211344, Value(((num(element(X_85320, 2.0)) * num(u_85322)) * num(r_85313)))); }); put(l_85318, Value(t211347), t211346); t211346; }); });
(void)({ const Value t211349 = u_85322; put(l_85318, Value(({ const double t211348 = num(j_85321); j_85321 = Value((t211348 + 1.0)); t211348; })), t211349); t211349; });
(void)({ const Value t211351 = v_85323; put(l_85318, Value(({ const double t211350 = num(j_85321); j_85321 = Value((t211350 + 1.0)); t211350; })), t211351); t211351; });
(void)({ double t211354 = ({ const double t211352 = num(j_85321); j_85321 = Value((t211352 + 1.0)); t211352; }); ({ const double t211353 = (num(element(c2_85314, 0.0)) / 255.0); put(l_85318, Value(t211354), Value(t211353)); t211353; }); });
(void)({ double t211357 = ({ const double t211355 = num(j_85321); j_85321 = Value((t211355 + 1.0)); t211355; }); ({ const double t211356 = (num(element(c2_85314, 1.0)) / 255.0); put(l_85318, Value(t211357), Value(t211356)); t211356; }); });
(void)({ double t211360 = ({ const double t211358 = num(j_85321); j_85321 = Value((t211358 + 1.0)); t211358; }); ({ const double t211359 = (num(element(c2_85314, 2.0)) / 255.0); put(l_85318, Value(t211360), Value(t211359)); t211359; }); });
(void)({ double t211363 = ({ const double t211361 = num(j_85321); j_85321 = Value((t211361 + 1.0)); t211361; }); ({ const Value t211362 = a2_85315; put(l_85318, Value(t211363), t211362); t211362; }); });
}
}
(void)({ const Value t211364 = j_85321; set(self, NM(97), t211364, SITE(131305)); t211364; });
return undefined;
}
// on 127910
Value w14702(const Call& c) { (void)c;     Value p_86007 = c[0]; Value v_86008 = c[1]; Value t_86009 = c[2]; 
(void)({ const Value t213177 = listed({listed({TX(4805), Value((num(add(get(v_86008, NM(1840), SITE(132946)), Value(1.0))) / 2.6))}), listed({TX(3581), Value(((num(get(v_86008, NM(2212), SITE(132947))) - 40.0) / 110.0))}), listed({TX(4795), Value(((num(get(v_86008, NM(1450), SITE(132948))) - 40.0) / 90.0))})}); ({ const Value t213178[] = {Value(function(w14703, "", 2, {p_86007}, 2))}; invoke(t213177, NM(12), SITE(132949), t213178, uint32_t(1)); }); });
return undefined;
}
// door 129890
Value w14886(const Call& c) { (void)c;     Value D9_86857 = c[0]; 
(void)({ const Value t215826 = D9_86857; ({ const Value t215827[] = {TX(13028), Value(0.4), TX(1414), Value(0.7)}; invoke(t215826, NM(168), SITE(134681), t215827, uint32_t(4)); }); });
Value I2_86858 = TX(13207);
(void)({ const Value t215828 = D9_86857; ({ const Value t215829[] = {I2_86858, listed({Value(70.0), Value(73.0), Value(74.0)})}; invoke(t215828, NM(166), SITE(134682), t215829, uint32_t(2)); }); });
(void)({ const Value t215830 = D9_86857; ({ const Value t215831[] = {I2_86858, listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1414), Value(0.05)})})}; invoke(t215830, NM(201), SITE(134683), t215831, uint32_t(2)); }); });
(void)({ const Value t215832 = D9_86857; ({ const Value t215833[] = {I2_86858, Value(0.35), TX(1414), Value(0.6)}; invoke(t215832, NM(313), SITE(134684), t215833, uint32_t(4)); }); });
(void)({ const Value t215834 = D9_86857; ({ const Value t215835[] = {({ const Value t215836 = D9_86857; ({ const Value t215837[] = {Value(13.0), Value(10.4), Value(21.6), Value(14.0), Value(0.8)}; invoke(t215836, NM(212), SITE(134685), t215837, uint32_t(5)); }); }), TX(1414)}; invoke(t215834, NM(166), SITE(134686), t215835, uint32_t(2)); }); });
(void)({ const Value t215838 = D9_86857; ({ const Value t215839[] = {({ const Value t215840 = D9_86857; ({ const Value t215841[] = {Value(14.4), Value(11.4), Value(20.4), Value(13.0), Value(0.5)}; invoke(t215840, NM(212), SITE(134687), t215841, uint32_t(5)); }); }), TX(2466), Value(1.0), Value(1.2)}; invoke(t215838, NM(166), SITE(134688), t215839, uint32_t(4)); }); });
(void)({ const Value t215842 = D9_86857; ({ const Value t215843[] = {TX(13208), listed({Value(24.0), Value(26.0), Value(27.0)}), Value(1.0), Value(5.4)}; invoke(t215842, NM(166), SITE(134689), t215843, uint32_t(4)); }); });
(void)({ const Value t215844 = D9_86857; ({ const Value t215845[] = {TX(13209), Value(0.55), listed({Value(112.0), Value(117.0), Value(120.0)}), Value(0.6), Value(5.4)}; invoke(t215844, NM(168), SITE(134690), t215845, uint32_t(5)); }); });
(void)({ const Value t215846 = D9_86857; ({ const Value t215847[] = {TX(13210), TX(1414), Value(0.9), Value(5.6)}; invoke(t215846, NM(166), SITE(134691), t215847, uint32_t(4)); }); });
(void)({ const Value t215848 = D9_86857; ({ const Value t215849[] = {({ const Value t215850 = D9_86857; ({ const Value t215851[] = {Value(6.0), Value(33.0), Value(5.4)}; invoke(t215850, NM(40), SITE(134692), t215851, uint32_t(3)); }); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t215848, NM(166), SITE(134693), t215849, uint32_t(2)); }); });
(void)({ const Value t215852 = D9_86857; ({ const Value t215853[] = {({ const Value t215854 = D9_86857; ({ const Value t215855[] = {Value(6.0), Value(33.0), Value(5.4)}; invoke(t215854, NM(40), SITE(134694), t215855, uint32_t(3)); }); }), Value(0.4), TX(2448), Value(0.4)}; invoke(t215852, NM(313), SITE(134695), t215853, uint32_t(4)); }); });
{ double k_86859 = (-3.0);
for (; (k_86859 < 4.0); (k_86859 = (k_86859 + 1.0))) {
(void)({ const Value t215857 = D9_86857; ({ const Value t215858[] = {listed({listed({Value((6.0 - 4.4)), Value((33.0 + (k_86859 * 1.3)))}), listed({Value((6.0 + 4.4)), Value((33.0 + (k_86859 * 1.3)))})}), Value(0.3), TX(2448), Value(0.35)}; invoke(t215857, NM(168), SITE(134696), t215858, uint32_t(4)); }); });
} }
return undefined;
}
// function 132370
Value w15085(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const double t218448 = 0.0; set(self, NM(3240), Value(t218448), SITE(136516)); t218448; });
(void)({ const double t218449 = Jmin(num(get(self, NM(1260), SITE(136517))), 0.45); set(self, NM(1260), Value(t218449), SITE(136518)); t218449; });
return undefined;
}
// camera 132736
Value w15105(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_87870 = c[0]; Value dt_87871 = c[1]; 
Value c2_87872 = get(self, NM(1326), SITE(137192)); Value g_87873 = get(self, NM(2975), SITE(137193)); Value k_87874 = get(self, NM(9), SITE(137194)); bool big3_87875 = (equal(k_87874, TX(1275)) || equal(k_87874, TX(8280))); bool small9_87876 = (equal(k_87874, TX(1216)) || equal(k_87874, TX(3632))); Value d_87877 = get(self, NM(202), SITE(137195)); Value v_87878 = get(self, NM(150), SITE(137196)); Value ph_87879 = ({ const Value t219212 = get(t_87870, NM(1717), SITE(137197)); truthy(t219212) ? t219212 : Value(0.0); }); double m3_87880 = (truthy(({ const Value t219214 = get(self, NM(1638), SITE(137201)); !truthy(t219214) ? t219214 : Value(!truthy(get(get(self, NM(1638), SITE(137202)), NM(838), SITE(137203)))); })) ? ({ Value t219213 = get(get(self, NM(1638), SITE(137198)), NM(0), SITE(137199)); (num(t219213) - num(get(self, NM(512), SITE(137200)))); }) : 0.0);
Value zoom_87881 = Value(1.0); Value off3_87882 = Value(0.0); Value at14_87883 = Value(0.36); double fast_87884 = 2.6;
if (less(get(self, NM(401), SITE(137204)), Value(1.0), 1)) {
{
if (truthy(({ const Value t219216 = ({ const Value t219215 = get(self, NM(65), SITE(137205)); !truthy(t219215) ? t219215 : Value(less(ph_87879, Value(2.0), 0)); }); !truthy(t219216) ? t219216 : Value(less(get(self, NM(512), SITE(137206)), Value(3.0), 0)); }))) {
{
(void)(zoom_87881 = Value((big3_87875 ? 1.0 : (small9_87876 ? 1.8 : 1.35))));
(void)(at14_87883 = Value(0.6));
}
} else {
if ((equal(ph_87879, Value(2.0)) && less(get(self, NM(512), SITE(137207)), Value(14.0), 0))) {
{
Value f4_87886 = ({ const Value t219217[] = {Value((num(get(self, NM(512), SITE(137208))) / 14.0))}; call(G.clamp18_3983, undefined, t219217, uint32_t(1)); });
(void)(zoom_87881 = ({ const Value t219218[] = {Value((small9_87876 ? 1.8 : 1.35)), Value(1.0), f4_87886}; call(G.mix13_3984, undefined, t219218, uint32_t(3)); }));
(void)(at14_87883 = ({ const Value t219219[] = {Value(0.5), Value(0.36), f4_87886}; call(G.mix13_3984, undefined, t219219, uint32_t(3)); }));
(void)(fast_87884 = 4.0);
}
} else {
if (truthy(({ const Value t219221 = ({ const Value t219220 = get(self, NM(1725), SITE(137209)); !truthy(t219220) ? t219220 : Value(!truthy(get(get(self, NM(1725), SITE(137210)), NM(2692), SITE(137211)))); }); !truthy(t219221) ? t219221 : Value(less(v_87878, Value(3.0), 1)); }))) {
(void)(at14_87883 = Value(0.52));
} else {
if (truthy(({ const Value t219223 = get(self, NM(2039), SITE(137212)); !truthy(t219223) ? t219223 : ({ const double t219222 = m3_87880; truthy(t219222) ? Value(t219222) : Value(less(get(get(self, NM(2039), SITE(137213)), NM(104), SITE(137214)), Value(9.0), 0)); }); }))) {
{
(void)(zoom_87881 = Value((big3_87875 ? 1.4 : 1.75)));
(void)(at14_87883 = Value(0.56));
(void)(off3_87882 = (truthy(m3_87880) ? ({ const Value t219224[] = {({ const Value t219225[] = {Value((num(d_87877) - 1.2)), Value(m3_87880), Value(0.55)}; call(G.mix13_3984, undefined, t219225, uint32_t(3)); }), Value((num(d_87877) - 14.0)), d_87877}; call(G.clamp18_3983, undefined, t219224, uint32_t(3)); }) : Value((num(d_87877) - 0.6))));
(void)(fast_87884 = (less(get(get(self, NM(2039), SITE(137215)), NM(104), SITE(137216)), Value(1.0), 0) ? 7.0 : 2.2));
if ((m3_87880 < (num(d_87877) - 14.0))) {
(void)(zoom_87881 = Value(1.0));
}
if ((equal(k_87874, TX(1216)) && less(get(get(self, NM(2039), SITE(137217)), NM(104), SITE(137218)), Value(4.0), 0))) {
(void)(off3_87882 = Value((num(d_87877) - 0.3)));
}
}
} else {
if (truthy(m3_87880)) {
{
(void)(zoom_87881 = Value(((m3_87880 < (-14.0)) ? 1.0 : (big3_87875 ? 1.4 : 1.75))));
(void)(off3_87882 = ({ const Value t219226[] = {({ const Value t219227[] = {Value((({ Value t219228 = get(g_87873, NM(514), SITE(137219)); (num(t219228) - num(get(g_87873, NM(512), SITE(137220)))); }) / 2.0)), Value(m3_87880), Value(0.55)}; call(G.mix13_3984, undefined, t219227, uint32_t(3)); }), Value((-12.0)), Value(0.0)}; call(G.clamp18_3983, undefined, t219226, uint32_t(3)); }));
(void)(at14_87883 = Value(0.5));
}
} else {
if (truthy(get(self, NM(3235), SITE(137221)))) {
{
(void)(zoom_87881 = Value((big3_87875 ? 1.4 : 1.7)));
(void)(off3_87882 = Value((({ Value t219229 = get(g_87873, NM(514), SITE(137222)); (num(t219229) - num(get(g_87873, NM(512), SITE(137223)))); }) / 2.0)));
(void)(at14_87883 = Value(0.5));
}
} else {
if (truthy(({ const Value t219230 = get(self, NM(1996), SITE(137224)); !truthy(t219230) ? t219230 : Value(less(get(get(self, NM(1996), SITE(137225)), NM(104), SITE(137226)), Value(40.0), 0)); }))) {
{
(void)(zoom_87881 = Value(1.0));
(void)(off3_87882 = ({ double t219232 = ({ Value t219231 = get(g_87873, NM(514), SITE(137227)); (num(t219231) - num(get(g_87873, NM(512), SITE(137228)))); }); add(Value(t219232), get(get(self, NM(1996), SITE(137229)), NM(1430), SITE(137230))); }));
(void)(at14_87883 = Value(0.5));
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
double f3_87885 = (1.0 - std::exp(({ double t219233 = (-num(dt_87871)); (t219233 * fast_87884); })));
(void)({ const Value t219235 = ({ const Value t219234[] = {get(c2_87872, NM(1323), SITE(137231)), zoom_87881, Value(f3_87885)}; call(G.mix13_3984, undefined, t219234, uint32_t(3)); }); set(c2_87872, NM(1323), t219235, SITE(137232)); t219235; });
(void)({ const Value t219237 = ({ const Value t219236[] = {get(c2_87872, NM(6), SITE(137233)), at14_87883, Value(f3_87885)}; call(G.mix13_3984, undefined, t219236, uint32_t(3)); }); set(c2_87872, NM(6), t219237, SITE(137234)); t219237; });
(void)({ const Value t219239 = ({ const Value t219238[] = {get(c2_87872, NM(833), SITE(137235)), off3_87882, Value(f3_87885)}; call(G.mix13_3984, undefined, t219238, uint32_t(3)); }); set(c2_87872, NM(833), t219239, SITE(137236)); t219239; });
(void)({ const Value t219241 = ({ Value t219240 = get(self, NM(512), SITE(137237)); add(t219240, get(c2_87872, NM(833), SITE(137238))); }); set(c2_87872, NM(3228), t219241, SITE(137239)); t219241; });
(void)({ const double t219242 = Jmax(num(add(get(g_87873, NM(407), SITE(137240)), Value(0.5))), 2.2); set(c2_87872, NM(981), Value(t219242), SITE(137241)); t219242; });
return undefined;
}
// paint 134625
Value w15234(const Call& c) { (void)c;     Value v_88909 = c[0]; 
return ({ const Value t221931 = v_88909; ({ const Value t221932[] = {Value(function(w15235, "", 2, {}, 2))}; invoke(t221931, NM(41), SITE(139753), t221932, uint32_t(1)); }); });
}
// map 135070
Value w15270(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_89106 = c[0]; Value w_89107 = c[1]; Value H6_89108 = c[2]; Value end_89109 = c[3]; Value FIN_89110 = c[4]; Value t_89111 = c[5]; Value rival_89112 = c[6]; Value air_89113 = c[7]; 
double P14_89114 = 6.0; double W8_89115 = ((num(w_89107) - (P14_89114 * 2.0)) - 4.0); Value ys_89117 = (truthy(air_89113) ? listed({Value(18.0), Value(27.0)}) : listed({Value((num(H6_89108) * 0.42)), Value(({ double t222579 = (num(H6_89108) * 0.72); Jmin(t222579, (num(H6_89108) - 17.0)); }))}));
if (truthy(air_89113)) {
{
(void)({ const Value t222580 = TX(1853); set(x_89106, NM(55), t222580, SITE(140450)); t222580; });
(void)({ const double t222581 = 5.0; set(x_89106, NM(56), Value(t222581), SITE(140451)); t222581; });
}
}
(void)({ const Value t222583 = ({ const Value t222582[] = {Value(11.0)}; call(G.F_114, undefined, t222582, uint32_t(1)); }); set(x_89106, NM(48), t222583, SITE(140452)); t222583; });
double free4_89118 = 1000000000.0;
(void)({ const Value t222584 = TX(34); set(x_89106, NM(52), t222584, SITE(140453)); t222584; });
for (Walk t222585(({ const Value t222590 = ({ const Value t222588 = ({ Arr* t222587 = array(2); t222587->push(listed({TX(26), Value(0.0)})); spread(t222587, G.SPLITS_111); Value{t222587}; }); ({ const Value t222589[] = {Value(function(w15272, "", 1, {FIN_89110}, 2))}; invoke(t222588, NM(4), SITE(140454), t222589, uint32_t(1)); }); }); invoke(t222590, NM(187), SITE(140455), nullptr, uint32_t(0)); })); t222585.next();) { const Value t222586 = listOf(t222585.now()); Value n3_89123 = element(t222586, 0.0); Value m3_89124 = element(t222586, 1.0);
{
bool last3_89125 = (std::fabs((num(m3_89124) - num(FIN_89110))) < 0.1);
(void)({ const Value t222591 = (last3_89125 ? get(G.C_113, NM(60), SITE(140456)) : (truthy(air_89113) ? TX(13365) : get(G.C_113, NM(1480), SITE(140457)))); set(x_89106, NM(49), t222591, SITE(140458)); t222591; });
(void)({ const Value t222592 = x_89106; ({ const Value t222593[] = {Value(f15271(m3_89124, P14_89114, FIN_89110, end_89109, W8_89115)), Value(({ Value t222594 = element(ys_89117, 0.0); (num(t222594) - (truthy(air_89113) ? 4.0 : 7.0)); })), Value((last3_89125 ? 2.0 : 1.0)), Value(({ double t222596 = ({ Value t222595 = element(ys_89117, 1.0); (num(t222595) - num(element(ys_89117, 0.0))); }); (t222596 + (truthy(air_89113) ? 8.0 : 14.0)); }))}; invoke(t222592, NM(243), SITE(140459), t222593, uint32_t(4)); }); });
if (truthy(({ const bool t222598 = (({ double t222597 = f15271(m3_89124, P14_89114, FIN_89110, end_89109, W8_89115); (t222597 < free4_89118); }) && (f15271(m3_89124, P14_89114, FIN_89110, end_89109, W8_89115) > 22.0)); !t222598 ? Value(t222598) : n3_89123; }))) {
{
(void)({ const Value t222599 = (truthy(air_89113) ? get(G.C_113, NM(59), SITE(140460)) : get(G.C_113, NM(218), SITE(140461))); set(x_89106, NM(49), t222599, SITE(140462)); t222599; });
(void)({ const Value t222600 = x_89106; ({ const Value t222601[] = {n3_89123, Value(f15271(m3_89124, P14_89114, FIN_89110, end_89109, W8_89115)), Value((truthy(air_89113) ? 10.0 : 11.0))}; invoke(t222600, NM(53), SITE(140463), t222601, uint32_t(3)); }); });
(void)(free4_89118 = (f15271(m3_89124, P14_89114, FIN_89110, end_89109, W8_89115) - 58.0));
}
}
}
}
(void)({ const Value t222602 = TX(35); set(x_89106, NM(52), t222602, SITE(140464)); t222602; });
(void)({ const Value t222603 = ys_89117; ({ const Value t222604[] = {Value(function(w15273, "", 2, {air_89113, x_89106, FIN_89110, end_89109, Value(P14_89114), Value(W8_89115)}, 2))}; invoke(t222603, NM(12), SITE(140465), t222604, uint32_t(1)); }); });
(void)({ const Value t222605 = get(G.C_113, NM(1079), SITE(140466)); set(x_89106, NM(49), t222605, SITE(140467)); t222605; });
(void)({ const Value t222606 = x_89106; ({ const Value t222607[] = {Value(f15271(end_89109, P14_89114, FIN_89110, end_89109, W8_89115)), Value(({ Value t222608 = element(ys_89117, 0.0); (num(t222608) - (truthy(air_89113) ? 4.0 : 7.0)); })), Value(3.0), Value(({ double t222610 = ({ Value t222609 = element(ys_89117, 1.0); (num(t222609) - num(element(ys_89117, 0.0))); }); (t222610 + (truthy(air_89113) ? 8.0 : 14.0)); }))}; invoke(t222606, NM(243), SITE(140468), t222607, uint32_t(4)); }); });

if (truthy(rival_89112)) {
(void)({ Value t222611 = get(rival_89112, NM(1716), SITE(140469)); Value t222612 = element(ys_89117, 0.0); f15274(t222611, t222612, (truthy(air_89113) ? TX(13366) : TX(13367)), undefined, x_89106, P14_89114, FIN_89110, end_89109, W8_89115); });
}
(void)({ Value t222614 = ({ const Value t222613 = get(t_89111, NM(1716), SITE(140470)); truthy(t222613) ? t222613 : Value(0.0); }); Value t222615 = element(ys_89117, 1.0); f15274(t222614, t222615, get(G.C_113, NM(60), SITE(140471)), Value(true), x_89106, P14_89114, FIN_89110, end_89109, W8_89115); });
double left_89120 = (equal(get(t_89111, NM(1717), SITE(140474)), Value(3.0)) ? (num(end_89109) - num(get(t_89111, NM(1716), SITE(140472)))) : (num(FIN_89110) - num(get(t_89111, NM(1716), SITE(140473)))));
if ((equal(get(t_89111, NM(1717), SITE(140475)), Value(2.0)) || equal(get(t_89111, NM(1717), SITE(140476)), Value(3.0)))) {
{
(void)({ const Value t222617 = ({ const Value t222616[] = {Value((truthy(air_89113) ? 13.0 : 12.0)), Value((truthy(air_89113) ? 600.0 : 500.0))}; call(G.F_114, undefined, t222616, uint32_t(2)); }); set(x_89106, NM(48), t222617, SITE(140477)); t222617; });
(void)({ const Value t222618 = ((equal(get(t_89111, NM(1717), SITE(140481)), Value(3.0)) && (left_89120 < 80.0)) ? get(G.C_113, NM(1079), SITE(140478)) : (truthy(air_89113) ? get(G.C_113, NM(60), SITE(140479)) : get(G.C_113, NM(218), SITE(140480)))); set(x_89106, NM(49), t222618, SITE(140482)); t222618; });
(void)({ const Value t222619 = TX(32); set(x_89106, NM(52), t222619, SITE(140483)); t222619; });
(void)({ const Value t222620 = x_89106; ({ const Value t222621[] = {glue({({ const Value t222622 = Value(Jmax(0.0, left_89120)); ({ const Value t222623[] = {Value(0.0)}; invoke(t222622, NM(157), SITE(140484), t222623, uint32_t(1)); }); }), TX(13368), (equal(get(t_89111, NM(1717), SITE(140485)), Value(3.0)) ? TX(13369) : TX(13370))}), Value(({ double t222624 = f15271((equal(get(t_89111, NM(1717), SITE(140486)), Value(3.0)) ? end_89109 : FIN_89110), P14_89114, FIN_89110, end_89109, W8_89115); (t222624 - (equal(get(t_89111, NM(1717), SITE(140487)), Value(3.0)) ? 0.0 : 6.0)); })), Value((truthy(air_89113) ? 43.0 : (num(H6_89108) - 1.0)))}; invoke(t222620, NM(53), SITE(140488), t222621, uint32_t(3)); }); });
(void)({ const Value t222625 = TX(35); set(x_89106, NM(52), t222625, SITE(140489)); t222625; });
}
}
(void)({ const Value t222626 = TX(2363); set(x_89106, NM(55), t222626, SITE(140490)); t222626; });
(void)({ const double t222627 = 0.0; set(x_89106, NM(56), Value(t222627), SITE(140491)); t222627; });
return undefined;
}
// mine3 135175
Value w15295(const Call& c) { Globals& G = *now_; (void)c;     Value id_89170 = c[0]; Value k_89171 = c[1]; 
return ({ const Value t222715 = ({ const Value t222711 = ({ const Value t222710 = ({ const Value t222707 = k_89171; ({ const Value t222708[] = {({ const Value t222709[] = {id_89170}; call(G.pre_4101, undefined, t222709, uint32_t(1)); })}; invoke(t222707, NM(331), SITE(140557), t222708, uint32_t(1)); }); }); !truthy(t222710) ? t222710 : Value(!equal(k_89171, G.G14_4096)); }); !truthy(t222711) ? t222711 : Value(!equal(k_89171, G.HI_4097)); }); !truthy(t222715) ? t222715 : ({ const Value t222714 = id_89170; truthy(t222714) ? t222714 : Value(!truthy(({ const Value t222712 = regex(TX(13375), ""); ({ const Value t222713[] = {k_89171}; invoke(t222712, NM(196), SITE(140558), t222713, uint32_t(1)); }); }))); }); });
}
// function 135923
Value w15392(const Call& c) { (void)c;     Value v_89409 = c[0]; 
return ({ Value t223617; t223617 = get(({ const Value t223618 = get(v_89409, NM(584), SITE(141484)); if (t223618.none()) goto L223616; get(t223618, NM(110), SITE(141485)); }), NM(889), SITE(141486)); L223616: t223617; });
}
// function 136514
Value w15445(const Call& c) { (void)c;   const Value out8_89569 = c.fn->held_()[0];  Value v3_89581 = c[0]; 
return Value(!truthy(({ const Value t224417 = out8_89569; ({ const Value t224418[] = {Value(function(w15446, "", 1, {v3_89581}, 2))}; invoke(t224417, NM(8), SITE(142254), t224418, uint32_t(1)); }); })));
}
// function 137047
Value w15663(const Call& c) { (void)c;     Value e_89893 = c[0]; 
return Value((equal(get(e_89893, NM(398), SITE(143352)), TX(1766)) ? 0.8 : (equal(get(e_89893, NM(398), SITE(143351)), TX(2091)) ? 0.2 : 0.0)));
}
// dry5 137066
Value w15683(const Call& c) { Globals& G = *now_; (void)c;     Value e_89915 = c[0]; 
return Value((1.0 - num(({ const Value t226316[] = {Value((num(get(e_89915, NM(83), SITE(143410))) * 4.0))}; call(G.lim3_4143, undefined, t226316, uint32_t(1)); }))));
}
// function 137168
Value w15726(const Call& c) { (void)c;     Value e_89964 = c[0]; 
return Value((({ double t226473 = ({ Value t226470 = ({ const Value t226466 = e_89964; ({ const Value t226467[] = {TX(198), TX(1781), TX(1835)}; invoke(t226466, NM(6), SITE(143472), t226467, uint32_t(3)); }); }); (num(t226470) * num(({ const Value t226468 = e_89964; ({ const Value t226469[] = {Value(8.0), Value(18.0)}; invoke(t226468, NM(357), SITE(143473), t226469, uint32_t(2)); }); }))); }); (t226473 * num(({ const Value t226471 = e_89964; ({ const Value t226472[] = {Value(50.0), Value(270.0)}; invoke(t226471, NM(374), SITE(143474), t226472, uint32_t(2)); }); }))); }) * 0.45));
}
// function 137271
Value w15822(const Call& c) { (void)c;     Value e_90060 = c[0]; 
return Value((({ Value t227126 = ({ const Value t227122 = e_90060; ({ const Value t227123[] = {TX(192), TX(13564), TX(40)}; invoke(t227122, NM(6), SITE(143839), t227123, uint32_t(3)); }); }); (num(t227126) * num(({ const Value t227124 = e_90060; ({ const Value t227125[] = {Value(0.0), Value(5.0)}; invoke(t227124, NM(357), SITE(143840), t227125, uint32_t(2)); }); }))); }) * 0.7));
}
// function 137575
Value w15893(const Call& c) { (void)c;   const Value r_90214 = c.fn->held_()[0];  Value k2_90229 = c[0]; 
return Value((!truthy(get(r_90214, NM(889), SITE(144566))) || ({ Value t228010 = ({ const Value t228008 = k2_90229; ({ const Value t228009[] = {regex(TX(13613), ""), TX(26)}; invoke(t228008, NM(1515), SITE(144567), t228009, uint32_t(2)); }); }); equal(t228010, get(r_90214, NM(889), SITE(144568))); })));
}
// function 137617
Value w15900(const Call& c) { (void)c;   const Value r_90214 = c.fn->held_()[0];  Value q2_90239 = c[0]; 
return Value(({ Value t228022 = get(q2_90239, NM(150), SITE(144581)); equal(t228022, get(r_90214, NM(150), SITE(144582))); }));
}
// scene 138068
Value w15955(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t228711 = c[0]; if (t228711.undef()) t228711 = Value(object()); const Value t228712 = t228711; needObject(t228712); Value land_90452 = get(t228712, NM(63), SITE(145242)); Value t228713 = get(t228712, NM(183), SITE(145243)); if (t228713.undef()) t228713 = Value(0.0); Value near13_90453 = t228713; Value t228714 = get(t228712, NM(499), SITE(145244)); if (t228714.undef()) t228714 = TX(196); Value state4_90454 = t228714; Value t228715 = get(t228712, NM(3523), SITE(145245)); if (t228715.undef()) t228715 = Value(false); Value filling_90455 = t228715; Value t228716 = get(t228712, NM(500), SITE(145246)); if (t228716.undef()) t228716 = Value(0.0); Value litres_90456 = t228716; Value t228717 = get(t228712, NM(1777), SITE(145247)); if (t228717.undef()) t228717 = Value(0.0); Value kmh_90457 = t228717; Value t228718 = get(t228712, NM(83), SITE(145248)); if (t228718.undef()) t228718 = null; Value rain2_90458 = t228718; Value t228719 = get(t228712, NM(189), SITE(145249)); if (t228719.undef()) t228719 = Value(0.0); Value dark4_90459 = t228719; Value t228720 = get(t228712, NM(84), SITE(145250)); if (t228720.undef()) t228720 = Value(15.0); Value temp_90460 = t228720; Value t228721 = get(t228712, NM(439), SITE(145251)); if (t228721.undef()) t228721 = Value(false); Value sea_90461 = t228721; Value t228722 = get(t228712, NM(1382), SITE(145252)); if (t228722.undef()) t228722 = null; Value guests2_90462 = t228722; Value t228723 = get(t228712, NM(432), SITE(145253)); if (t228723.undef()) t228723 = Value(false); Value tunnel_90463 = t228723; Value t228724 = get(t228712, NM(833), SITE(145254)); if (t228724.undef()) t228724 = Value(false); Value off3_90464 = t228724; Value t228725 = get(t228712, NM(101), SITE(145255)); if (t228725.undef()) t228725 = null; Value world_90465 = t228725; Value t228726 = get(t228712, NM(1716), SITE(145256)); if (t228726.undef()) t228726 = null; Value pos_90466 = t228726; Value t228727 = get(t228712, NM(82), SITE(145257)); if (t228727.undef()) t228727 = null; Value hour_90467 = t228727; Value t228728 = get(t228712, NM(231), SITE(145258)); if (t228728.undef()) t228728 = null; Value day17_90468 = t228728; Value t228729 = get(t228712, NM(470), SITE(145259)); if (t228729.undef()) t228729 = null; Value air_90469 = t228729; Value t228730 = get(t228712, NM(105), SITE(145260)); if (t228730.undef()) t228730 = null; Value time_90470 = t228730; Value t228731 = get(t228712, NM(764), SITE(145261)); if (t228731.undef()) t228731 = Value(false); Value horn3_90471 = t228731; Value t228732 = get(t228712, NM(2303), SITE(145262)); if (t228732.undef()) t228732 = null; Value vehicles_90472 = t228732; Value t228733 = c[1]; if (t228733.undef()) t228733 = null; Value dt_90473 = t228733; 
if (truthy(off3_90464)) {
{
if (!truthy(get(self, NM(833), SITE(145263)))) {
{
(void)({ const Value t228734 = self; invoke(t228734, NM(2274), SITE(145264), nullptr, uint32_t(0)); });
(void)({ const double t228735 = 0.0; set(self, NM(183), Value(t228735), SITE(145265)); t228735; });
}
}
(void)({ const bool t228736 = true; set(self, NM(833), Value(t228736), SITE(145266)); t228736; });
return undefined;
}
}
(void)({ const bool t228737 = false; set(self, NM(833), Value(t228737), SITE(145267)); t228737; });
double wall4_90474 = (!equal(Value(kindOf(globalOr(NM(1009)))), TX(24)) ? (num(({ const Value t228738 = global(NM(1009), SITE(145268)); invoke(t228738, NM(919), SITE(145269), nullptr, uint32_t(0)); })) / 1000.0) : 0.0);
if (equal(dt_90473, null)) {
{
(void)(dt_90473 = Value((equal(get(self, NM(1252), SITE(145271)), null) ? 0.0 : (wall4_90474 - num(get(self, NM(1252), SITE(145270)))))));
(void)({ const double t228739 = wall4_90474; set(self, NM(1252), Value(t228739), SITE(145272)); t228739; });
}
}
if (less(dt_90473, Value(1.5), 1)) {
(void)({ const Value t228740 = self; invoke(t228740, NM(2274), SITE(145273), nullptr, uint32_t(0)); });
}
(void)(dt_90473 = ({ const Value t228741[] = {dt_90473, Value(0.0), Value(0.25)}; call(G.lim5_4178, undefined, t228741, uint32_t(3)); }));
(void)({ const Value t228742 = self; const Value t228744 = get(t228742, NM(104), SITE(145274)); const Value t228745 = add(t228744, dt_90473); set(t228742, NM(104), t228745, SITE(145275)); t228745; });
if (((!truthy(get(self, NM(63), SITE(145276))) || (!looseEqual(land_90452, null) && ({ Value t228747 = ({ const Value t228746[] = {land_90452}; call(G.landOf2_4185, undefined, t228746, uint32_t(1)); }); !equal(t228747, get(self, NM(63), SITE(145277))); }))) || (!truthy(get(self, NM(1802), SITE(145278))) && !truthy(get(self, NM(1891), SITE(145279)))))) {
(void)({ const Value t228748 = self; ({ const Value t228749[] = {({ const Value t228750 = land_90452; !t228750.none() ? t228750 : get(self, NM(63), SITE(145280)); })}; invoke(t228748, NM(544), SITE(145281), t228749, uint32_t(1)); }); });
}
if (!truthy(get(self, NM(1802), SITE(145282)))) {
return undefined;
}
(void)({ const double t228752 = std::fabs(num(({ const Value t228751 = kmh_90457; truthy(t228751) ? t228751 : Value(0.0); }))); set(self, NM(1777), Value(t228752), SITE(145283)); t228752; });
(void)({ const Value t228755 = ({ const Value t228753[] = {Value(({ const double t228754 = num(near13_90453); truthy(t228754) ? t228754 : 0.0; }))}; call(G.lim5_4178, undefined, t228753, uint32_t(1)); }); set(self, NM(183), t228755, SITE(145284)); t228755; });
if (!looseEqual(rain2_90458, null)) {
{
(void)({ const Value t228757 = ({ const Value t228756[] = {Value(num(rain2_90458))}; call(G.lim5_4178, undefined, t228756, uint32_t(1)); }); set(self, NM(83), t228757, SITE(145285)); t228757; });
(void)({ const Value t228758 = get(self, NM(104), SITE(145286)); set(self, NM(2757), t228758, SITE(145287)); t228758; });
}
} else {
if ((({ Value t228759 = get(self, NM(104), SITE(145288)); (num(t228759) - num(get(self, NM(2757), SITE(145289)))); }) > 2.0)) {
(void)({ const double t228760 = 0.0; set(self, NM(83), Value(t228760), SITE(145290)); t228760; });
}
}
(void)({ const bool t228765 = !!truthy(({ Value t228762; t228762 = ({ const Value t228764 = ({ const Value t228763 = world_90465; if (t228763.none()) goto L228761; get(t228763, NM(389), SITE(145291)); }); if (t228764.none()) goto L228761; get(t228764, NM(2724), SITE(145292)); }); L228761: t228762; })); set(self, NM(1697), Value(t228765), SITE(145293)); t228765; });
{ Value i_90479 = lengthOf(get(self, NM(1341), SITE(145294)), SITE(145295));
for (; truthy(({ const double t228767 = num(i_90479); i_90479 = Value((t228767 - 1.0)); t228767; })); ) {
if (({ Value t228769 = get(({ Value t228768 = get(self, NM(1341), SITE(145296)); element(t228768, i_90479); }), NM(484), SITE(145297)); less(t228769, get(self, NM(104), SITE(145298)), 2); })) {
(void)({ const Value t228770 = get(self, NM(1341), SITE(145299)); ({ const Value t228771[] = {i_90479, Value(1.0)}; invoke(t228770, NM(292), SITE(145300), t228771, uint32_t(2)); }); });
}
} }
Value room7_90475 = (equal(get(self, NM(63), SITE(145303)), TX(1559)) ? ({ const Value t228779 = ({ Value t228773; t228773 = ({ const Value t228775 = ({ const Value t228774 = world_90465; if (t228774.none()) goto L228772; get(t228774, NM(63), SITE(145301)); }); if (t228775.none()) goto L228772; const Value t228776 = get(t228775, NM(1790), SITE(145302)); if (t228776.none()) goto L228772; ({ const Value t228777[] = {world_90465, ({ const Value t228778 = pos_90466; !t228778.none() ? t228778 : Value(0.0); })}; call(t228776, t228775, t228777, uint32_t(2)); }); }); L228772: t228773; }); truthy(t228779) ? t228779 : TX(26); }) : null);
(void)({ const bool t228780 = equal(room7_90475, TX(26)); set(self, NM(897), Value(t228780), SITE(145304)); t228780; });
(void)({ const Value t228785 = (equal(room7_90475, TX(26)) ? Value(0.0) : (equal(room7_90475, TX(645)) ? ({ const Value t228781[] = {({ const Value t228782 = get(world_90465, NM(63), SITE(145305)); ({ const Value t228783[] = {world_90465, ({ const Value t228784 = pos_90466; !t228784.none() ? t228784 : Value(0.0); })}; invoke(t228782, NM(1792), SITE(145306), t228783, uint32_t(2)); }); })}; call(G.lim5_4178, undefined, t228781, uint32_t(1)); }) : Value(1.0))); set(self, NM(320), t228785, SITE(145307)); t228785; });
if (equal(room7_90475, TX(645))) {
for (Walk t228786(({ const Value t228787 = get(world_90465, NM(63), SITE(145308)); ({ const Value t228788[] = {world_90465, ({ const Value t228789 = pos_90466; !t228789.none() ? t228789 : Value(0.0); })}; invoke(t228787, NM(3524), SITE(145309), t228788, uint32_t(2)); }); })); t228786.next();) { Value l_90480 = t228786.now();
{
Value all6_90481 = ({ const Value t228790 = self; ({ const Value t228791[] = {get(l_90480, NM(117), SITE(145310))}; invoke(t228790, NM(884), SITE(145311), t228791, uint32_t(1)); }); });
if (truthy(lengthOf(all6_90481, SITE(145312)))) {
(void)({ const Value t228792 = self; ({ const Value t228793[] = {element(all6_90481, double(i32(({ Value t228795 = ({ const Value t228794 = self; invoke(t228794, NM(1250), SITE(145313), nullptr, uint32_t(0)); }); (num(t228795) * num(lengthOf(all6_90481, SITE(145314)))); })) | i32(0.0))), ({ const Value t228796 = get(l_90480, NM(835), SITE(145315)); truthy(t228796) ? t228796 : Value(0.0); }), get(l_90480, NM(883), SITE(145316)), made(SHAPE(2185), {get(l_90480, NM(718), SITE(145317)), get(l_90480, NM(1569), SITE(145318)), Value(0.2), Value(2.0)})}; invoke(t228792, NM(3430), SITE(145319), t228793, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t228797 = room7_90475; !truthy(t228797) ? t228797 : Value(!equal(room7_90475, TX(645))); }))) {
(void)(tunnel_90463 = Value(false));
}
(void)({ const Value t228798 = self; ({ const Value t228799[] = {state4_90454, filling_90455, Value(({ const double t228800 = num(litres_90456); truthy(t228800) ? t228800 : 0.0; }))}; invoke(t228798, NM(859), SITE(145320), t228799, uint32_t(3)); }); });
(void)({ const Value t228801 = self; ({ const Value t228802[] = {guests2_90462, state4_90454}; invoke(t228801, NM(1382), SITE(145321), t228802, uint32_t(2)); }); });
(void)({ const Value t228803 = self; ({ const Value t228804[] = {state4_90454}; invoke(t228803, NM(2018), SITE(145322), t228804, uint32_t(1)); }); });
Value q2_90476 = ({ const Value t228808 = ({ Value t228806; t228806 = ({ const Value t228807 = get(self, NM(167), SITE(145323)); if (t228807.none()) goto L228805; get(t228807, NM(919), SITE(145324)); }); L228805: t228806; }); truthy(t228808) ? t228808 : Value(object()); }); bool run9_90477 = (less(get(q2_90476, NM(2211), SITE(145325)), Value(0.0), 1) || equal(get(q2_90476, NM(2211), SITE(145326)), Value(true))); double loud_90478 = (run9_90477 ? ({ Value t228815 = ({ const Value t228809[] = {Value(((({ Value t228812 = ({ const Value t228810 = get(q2_90476, NM(28), SITE(145327)); truthy(t228810) ? t228810 : Value(0.0); }); (num(t228812) / num(({ const Value t228811 = get(q2_90476, NM(1783), SITE(145328)); truthy(t228811) ? t228811 : Value(7000.0); }))); }) * 1.15) - 0.1))}; call(G.lim5_4178, undefined, t228809, uint32_t(1)); }); (num(t228815) * (0.35 + (0.65 * num(({ const Value t228813[] = {({ const Value t228814 = get(q2_90476, NM(2397), SITE(145329)); truthy(t228814) ? t228814 : Value(0.0); })}; call(G.lim5_4178, undefined, t228813, uint32_t(1)); }))))); }) : 0.0);
(void)({ const double t228821 = ({ double t228820 = ({ double t228817 = Jpow(num(({ const Value t228816[] = {Value((1.0 - (num(get(self, NM(1777), SITE(145330))) / 62.0)))}; call(G.lim5_4178, undefined, t228816, uint32_t(1)); })), 1.25); (t228817 * (truthy(tunnel_90463) ? 0.0 : 1.0)); }); (t228820 * (1.0 - ({ double t228819 = (0.55 * num(({ const Value t228818[] = {Value((num(get(self, NM(183), SITE(145331))) * 1.2))}; call(G.lim5_4178, undefined, t228818, uint32_t(1)); }))); (t228819 * (truthy(get(self, NM(919), SITE(145332))) ? 1.0 : 0.3)); }))); }); set(self, NM(826), Value(t228821), SITE(145333)); t228821; });
(void)({ const Value t228822 = get(self, NM(3521), SITE(145334)); ({ const Value t228823[] = {made(SHAPE(2186), {get(self, NM(63), SITE(145335)), world_90465, ({ const Value t228824 = pos_90466; !t228824.none() ? t228824 : ({ 0.0; undefined; }); }), ({ const Value t228825 = hour_90467; !t228825.none() ? t228825 : Value((less(dark4_90459, Value(0.55), 1) ? 23.2 : 10.7)); }), ({ const Value t228830 = ({ const Value t228829 = day17_90468; !t228829.none() ? t228829 : ({ Value t228827; t228827 = ({ const Value t228828 = world_90465; if (t228828.none()) goto L228826; get(t228828, NM(327), SITE(145336)); }); L228826: t228827; }); }); !t228830.none() ? t228830 : Value(150.0); }), ({ Value t228832; t228832 = ({ const Value t228833 = world_90465; if (t228833.none()) goto L228831; get(t228833, NM(374), SITE(145337)); }); L228831: t228832; }), dark4_90459, temp_90460, get(self, NM(83), SITE(145338)), ({ const Value t228835 = air_90469; truthy(t228835) ? t228835 : made(SHAPE(2187), {temp_90460, get(self, NM(83), SITE(145339)), tunnel_90463, (truthy(sea_90461) ? ({ Value t228834 = made(SHAPE(2188), {TX(143), TX(2008), TX(143), TX(143), TX(143)}); element(t228834, get(self, NM(63), SITE(145340))); }) : ({ 0.0; undefined; }))}); }), time_90470, get(self, NM(1777), SITE(145341)), Value(loud_90478), Value(run9_90477), horn3_90471, get(self, NM(183), SITE(145342)), Value(!!truthy(({ Value t228837; t228837 = ({ const Value t228838 = vehicles_90472; if (t228838.none()) goto L228836; ({ const Value t228839[] = {Value(function(w15956, "", 1, {}, 2))}; invoke(t228838, NM(8), SITE(145343), t228839, uint32_t(1)); }); }); L228836: t228837; })))}), dt_90473}; invoke(t228822, NM(376), SITE(145344), t228823, uint32_t(2)); }); });
{ Value i_90483 = lengthOf(get(self, NM(424), SITE(145345)), SITE(145346));
for (; truthy(({ const double t228841 = num(i_90483); i_90483 = Value((t228841 - 1.0)); t228841; })); ) {
if (({ Value t228843 = get(({ Value t228842 = get(self, NM(424), SITE(145347)); element(t228842, i_90483); }), NM(2555), SITE(145348)); less(t228843, get(self, NM(104), SITE(145349)), 2); })) {
(void)({ const Value t228844 = self; ({ const Value t228845[] = {element(({ const Value t228846 = get(self, NM(424), SITE(145350)); ({ const Value t228847[] = {i_90483, Value(1.0)}; invoke(t228846, NM(292), SITE(145351), t228847, uint32_t(2)); }); }), 0.0)}; invoke(t228844, NM(912), SITE(145352), t228845, uint32_t(1)); }); });
}
} }
(void)({ const Value t228848 = self; ({ const Value t228849[] = {dt_90473}; invoke(t228848, NM(562), SITE(145353), t228849, uint32_t(1)); }); });
return undefined;
}
// sing 138407
static Sleeper g15990(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value m3_90603 = c[0]; 
if (!truthy(({ const Value t229316 = self; invoke(t229316, NM(768), SITE(145782), nullptr, uint32_t(0)); }))) {
co_return undefined;
}
(void)({ const Value t229317 = self; invoke(t229317, NM(3263), SITE(145783), nullptr, uint32_t(0)); });
Value c2_90604 = get(self, NM(3433), SITE(145784)); Value t0_90605 = get(self, NM(104), SITE(145785)); Value buf2_90606 = (co_await Wait{({ const Value t229318 = self; ({ const Value t229319[] = {add(TX(13663), get(m3_90603, NM(117), SITE(145786)))}; invoke(t229318, NM(3456), SITE(145787), t229319, uint32_t(1)); }); })});
if (truthy(({ const Value t229320 = get(m3_90603, NM(2029), SITE(145788)); truthy(t229320) ? t229320 : Value(!equal(get(self, NM(919), SITE(145789)), m3_90603)); }))) {
co_return undefined;
}
if ((!truthy(buf2_90606) || !equal(c2_90604, get(self, NM(3433), SITE(145790))))) {
{
(void)({ const Value t229321 = null; set(self, NM(919), t229321, SITE(145791)); t229321; });
(void)({ const Value t229322 = add(get(self, NM(104), SITE(145792)), Value(15.0)); set(self, NM(3532), t229322, SITE(145793)); t229322; });
co_return undefined;
}
}
Value s2_90607 = ({ const Value t229323 = c2_90604; invoke(t229323, NM(3457), SITE(145794), nullptr, uint32_t(0)); }); Value g_90608 = ({ const Value t229324 = c2_90604; invoke(t229324, NM(3452), SITE(145795), nullptr, uint32_t(0)); }); Value a2_90609 = add(get(c2_90604, NM(3434), SITE(145796)), Value(0.02));
(void)({ const double t229327 = ({ double t229326 = (num(({ Value t229325 = get(m3_90603, NM(6), SITE(145797)); add(t229325, get(self, NM(104), SITE(145798))); })) - num(t0_90605)); Jmin(t229326, (num(get(buf2_90606, NM(3461), SITE(145799))) - 5.0)); }); set(m3_90603, NM(6), Value(t229327), SITE(145800)); t229327; });
(void)({ const double t229330 = ({ Value t229329 = ({ Value t229328 = get(self, NM(104), SITE(145801)); add(t229328, get(buf2_90606, NM(3461), SITE(145802))); }); (num(t229329) - num(get(m3_90603, NM(6), SITE(145803)))); }); set(m3_90603, NM(484), Value(t229330), SITE(145804)); t229330; });
(void)({ const Value t229331 = buf2_90606; set(s2_90607, NM(1643), t229331, SITE(145805)); t229331; });
(void)({ const Value t229332 = get(g_90608, NM(603), SITE(145806)); ({ const Value t229333[] = {Value(0.0), a2_90609}; invoke(t229332, NM(3459), SITE(145807), t229333, uint32_t(2)); }); });
(void)({ const Value t229334 = get(g_90608, NM(603), SITE(145808)); ({ const Value t229335[] = {Value(1.0), add(a2_90609, Value(0.25))}; invoke(t229334, NM(3460), SITE(145809), t229335, uint32_t(2)); }); });
(void)({ const Value t229336 = get(get(self, NM(1037), SITE(145810)), NM(603), SITE(145811)); ({ const Value t229337[] = {({ const Value t229338[] = {({ const Value t229340 = get(({ Value t229339 = get(self, NM(3517), SITE(145812)); element(t229339, get(m3_90603, NM(117), SITE(145813))); }), NM(883), SITE(145814)); truthy(t229340) ? t229340 : Value(0.0); })}; call(G.db2_4179, undefined, t229338, uint32_t(1)); }), a2_90609}; invoke(t229336, NM(3459), SITE(145815), t229337, uint32_t(2)); }); });
(void)({ const Value t229341 = s2_90607; ({ const Value t229342[] = {g_90608}; invoke(t229341, NM(3444), SITE(145816), t229342, uint32_t(1)); }); });
(void)({ const Value t229343 = g_90608; ({ const Value t229344[] = {get(self, NM(764), SITE(145817))}; invoke(t229343, NM(3444), SITE(145818), t229344, uint32_t(1)); }); });
(void)({ const Value t229345 = Value(function(w15991, "", 0, {g_90608, s2_90607}, 2)); set(s2_90607, NM(3464), t229345, SITE(145819)); t229345; });
(void)({ const Value t229346 = s2_90607; ({ const Value t229347[] = {a2_90609, get(m3_90603, NM(6), SITE(145820))}; invoke(t229346, NM(912), SITE(145821), t229347, uint32_t(2)); }); });
(void)({ const Value t229348 = get(self, NM(104), SITE(145822)); set(m3_90603, NM(3534), t229348, SITE(145823)); t229348; });
(void)({ const Value t229349 = s2_90607; set(m3_90603, NM(824), t229349, SITE(145824)); t229349; });
(void)({ const Value t229350 = g_90608; set(m3_90603, NM(603), t229350, SITE(145825)); t229350; });
co_return undefined;
}
Value w15990(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g15990(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 138426
Value w15991(const Call& c) { (void)c;   const Value g_90608 = c.fn->held_()[0]; const Value s2_90607 = c.fn->held_()[1];   
{ try {
(void)({ const Value t229352 = g_90608; invoke(t229352, NM(3371), SITE(145826), nullptr, uint32_t(0)); });
(void)({ const Value t229353 = s2_90607; invoke(t229353, NM(3371), SITE(145827), nullptr, uint32_t(0)); });
}
 catch (Thrown& t229351) { (void)t229351; 
} }
return undefined;
}
// function 138491
Value w16000(const Call& c) { (void)c;   const Value p_90635 = c.fn->held_()[0];  Value v2_90640 = c[0]; 
return ({ const bool t229446 = !equal(get(get(v2_90640, NM(584), SITE(145926)), NM(1995), SITE(145927)), TX(197)); !t229446 ? Value(t229446) : ({ const Value t229445 = f15999(p_90635); truthy(t229445) ? t229445 : Value(!truthy(f15999(get(v2_90640, NM(584), SITE(145928))))); }); });
}
// paved2 140729
Value w16209(const Call& c) { (void)c;     Value t232521 = c[0]; if (t232521.undef()) t232521 = Value(object()); Value o_91633 = t232521; 
return ({ Obj* t232522 = object(9); t232522->put(NM(1271), Value(0.0)); t232522->put(NM(265), Value(0.0)); t232522->put(NM(3581), Value((-1.0))); t232522->put(NM(1789), Value(1000000000.0)); t232522->put(NM(623), Value(1.0)); t232522->put(NM(1788), Value(0.0)); t232522->put(NM(398), Value(1.0)); t232522->put(NM(179), TX(26)); copyInto(t232522, o_91633); Value{t232522}; });
}
// lay 140913
Value w16237(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value send2_91696 = c[0]; 
Value G15_91697 = get(self, NM(342), SITE(148847)); Value S37_91698 = ({ const Value t232735 = self; Value t232734 = get(t232735, NM(1939), SITE(148848)); if (!truthy(t232734)) { t232734 = Value(object()); set(t232735, NM(1939), t232734, SITE(148849)); } t232734; });
for (Walk t232736(listed({listed({Value(110.0), get(G15_91697, NM(1271), SITE(148850))}), listed({Value(111.0), get(G15_91697, NM(265), SITE(148851))}), listed({Value(118.0), get(G15_91697, NM(623), SITE(148852))}), listed({Value(119.0), get(G15_91697, NM(1789), SITE(148853))}), listed({Value(120.0), get(G15_91697, NM(1788), SITE(148854))}), listed({Value(121.0), get(G15_91697, NM(3581), SITE(148855))})})); t232736.next();) { const Value t232737 = listOf(t232736.now()); Value k_91699 = element(t232737, 0.0); Value v_91700 = element(t232737, 1.0);
if (!equal(element(S37_91698, k_91699), v_91700)) {
{
(void)({ const Value t232738 = v_91700; put(S37_91698, k_91699, t232738); t232738; });
(void)({ const Value t232739[] = {k_91699, v_91700}; call(send2_91696, undefined, t232739, uint32_t(2)); });
}
}
}
if (truthy(({ const Value t232741 = get(G15_91697, NM(265), SITE(148856)); !truthy(t232741) ? t232741 : Value((std::fabs(num(({ const Value t232740 = get(self, NM(879), SITE(148857)); truthy(t232740) ? t232740 : Value(0.0); }))) > 2.0)); }))) {
{
double x_91701 = (num(({ const Value t232742 = get(self, NM(6), SITE(148858)); truthy(t232742) ? t232742 : Value(0.0); })) - 0.9);
(void)({ const Value t232743[] = {Value(112.0), Value(({ Value t232746 = get(G15_91697, NM(265), SITE(148859)); (num(t232746) - ({ Value t232745 = ({ double t232744 = Jmod(x_91701, num(get(G15_91697, NM(265), SITE(148860)))); add(Value(t232744), get(G15_91697, NM(265), SITE(148861))); }); Jmod(num(t232745), num(get(G15_91697, NM(265), SITE(148862)))); })); }))}; call(send2_91696, undefined, t232743, uint32_t(2)); });
}
}
return undefined;
}
// back 140952
Value w16244(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_91711 = c[0]; Value b_91712 = c[1]; const Value t232773 = c[2]; needObject(t232773); Value ground4_91713 = get(t232773, NM(342), SITE(148894)); Box* yh_91714 = box(get(t232773, NM(587), SITE(148895))); Value k_91715 = get(t232773, NM(117), SITE(148896)); Value eye3_91716 = get(t232773, NM(783), SITE(148897)); Value t232774 = get(t232773, NM(6), SITE(148898)); if (t232774.undef()) t232774 = Value(0.36); Value at14_91717 = t232774; Value t232775 = get(t232773, NM(67), SITE(148899)); if (t232775.undef()) t232775 = k_91715; Value base9_91718 = t232775; 
Value h4_91719 = get(self, NM(102), SITE(148900)); Value w_91720 = get(self, NM(101), SITE(148901));
if (!truthy(h4_91719)) {
return Value(false);
}
Value S37_91721 = ({ const Value t232776[] = {w_91720}; call(G.siteOf_3140, undefined, t232776, uint32_t(1)); }); bool strip4_91722 = !equal(get(self, NM(1150), SITE(148902)), Value(false)); Value foot7_91723 = ({ Value t232777 = yh_91714->v; add(t232777, Value((0.25 * num(k_91715)))); });
if (strip4_91722) {
(void)(yh_91714->v = Value(({ Value t232779 = ({ Value t232778 = get(b_91712, NM(33), SITE(148903)); add(t232778, Value(((num(foot7_91723) - num(get(b_91712, NM(33), SITE(148904)))) * 0.55))); }); Jmax(num(t232779), (num(foot7_91723) - ((equal(S37_91721, get(G.SITES_3136, NM(426), SITE(148905))) ? 0.9 : 1.2) * num(k_91715)))); })));
}
Value t_91724 = get(get(self, NM(3332), SITE(148906)), NM(82), SITE(148907)); Value sky2_91725 = ({ const Value t232780 = w_91720; ({ const Value t232781[] = {t_91724}; invoke(t232780, NM(295), SITE(148908), t232781, uint32_t(1)); }); }); double f3_91726 = (num(base9_91718) * G.D8_4247); double dz_91727 = Jmax((-8.0), ({ double t232782 = (f3_91726 / num(k_91715)); (t232782 - G.D8_4247); })); Value right_91728 = ({ Value t232783 = get(b_91712, NM(0), SITE(148909)); add(t232783, get(b_91712, NM(30), SITE(148910))); }); Value own8_91729 = add(eye3_91716, Value(((num(get(b_91712, NM(30), SITE(148911))) * num(at14_91717)) / num(k_91715)))); double up6_91730 = ((num(ground4_91713) - num(yh_91714->v)) / num(k_91715)); double wide4_91731 = ((num(get(b_91712, NM(30), SITE(148912))) / 2.0) / f3_91726); double lift6_91732 = (({ Value t232784 = yh_91714->v; (num(t232784) - num(get(b_91712, NM(33), SITE(148913)))); }) / f3_91726); double az_91733 = ({ Value t232787 = get(get(sky2_91725, NM(230), SITE(148914)), NM(301), SITE(148915)); (num(t232787) - (num(({ const Value t232785 = w_91720; ({ const Value t232786[] = {get(self, NM(64), SITE(148916))}; invoke(t232785, NM(390), SITE(148917), t232786, uint32_t(1)); }); })) - (M_PI / 2.0))); });
Value L2_91734 = ({ const Value t232788 = get(self, NM(225), SITE(148918)); ({ const Value t232789[] = {made(SHAPE(2245), {Value(({ Value t232790 = get(get(sky2_91725, NM(230), SITE(148919)), NM(298), SITE(148920)); (num(t232790) / G.RAD10_4242); })), Value((az_91733 - ({ double t232791 = G.TAU65_4243; (t232791 * Jround((az_91733 / G.TAU65_4243))); }))), Value((-std::sin(num(get(get(sky2_91725, NM(230), SITE(148921)), NM(301), SITE(148922)))))), Value((less(get(get(sky2_91725, NM(299), SITE(148927)), NM(298), SITE(148928)), Value(0.0), 1) ? ({ Value t232793 = get(get(sky2_91725, NM(299), SITE(148923)), NM(190), SITE(148924)); (num(t232793) * num(({ const Value t232792[] = {get(get(sky2_91725, NM(299), SITE(148925)), NM(298), SITE(148926)), Value(0.0), Value(0.3)}; call(G.ease_28, undefined, t232792, uint32_t(3)); }))); }) : 0.0)), t_91724, get(w_91720, NM(86), SITE(148929)), get(h4_91719, NM(171), SITE(148930)), get(h4_91719, NM(343), SITE(148931)), get(h4_91719, NM(83), SITE(148932)), get(h4_91719, NM(175), SITE(148933)), get(h4_91719, NM(468), SITE(148934)), get(h4_91719, NM(169), SITE(148935)), get(h4_91719, NM(170), SITE(148936)), get(h4_91719, NM(275), SITE(148937)), ({ const Value t232794[] = {h4_91719}; call(G.heavyOf_1325, undefined, t232794, uint32_t(1)); }), get(h4_91719, NM(868), SITE(148938)), ({ const Value t232795 = get(h4_91719, NM(826), SITE(148939)); truthy(t232795) ? t232795 : Value(0.0); }), Value(wide4_91731), Value(lift6_91732), get(get(w_91720, NM(63), SITE(148940)), NM(241), SITE(148941))})}; invoke(t232788, NM(159), SITE(148942), t232789, uint32_t(1)); }); });
(void)({ const Value t232798 = ({ const Value t232797 = self; Value t232796 = get(t232797, NM(908), SITE(148943)); if (!truthy(t232796)) { t232796 = construct(G.Gone_234, nullptr, uint32_t(0)); set(t232797, NM(908), t232796, SITE(148944)); } t232796; }); ({ const Value t232799[] = {get(self, NM(105), SITE(148945))}; invoke(t232798, NM(484), SITE(148946), t232799, uint32_t(1)); }); });
Value V3_91735 = get(self, NM(296), SITE(148947));
(void)({ const Value t232800 = V3_91735; ({ const Value t232801[] = {h4_91719, L2_91734, get(self, NM(105), SITE(148948)), own8_91729}; invoke(t232800, NM(1169), SITE(148949), t232801, uint32_t(4)); }); });
Value PX_91736 = Value(function(w16245, "PX", 2, {b_91712, at14_91717, own8_91729, Value(f3_91726), Value(dz_91727)}, 2)); Value PY_91737 = Value(function(w16246, "PY", 2, {Value(reinterpret_cast<uint64_t>(yh_91714), 0), Value(up6_91730), Value(f3_91726), Value(dz_91727)}, 2)); Value cover3_91738 = ({ const Value t232802[] = {({ const Value t232803 = get(h4_91719, NM(826), SITE(148950)); truthy(t232803) ? t232803 : Value(0.0); })}; call(G.clamp_25, undefined, t232802, uint32_t(1)); }); Value snow2_91739 = ({ const Value t232804[] = {get(L2_91734, NM(63), SITE(148951)), listed({Value(218.0), Value(226.0), Value(234.0)}), Value(({ double t232805 = (0.22 + (0.16 * num(get(L2_91734, NM(299), SITE(148952))))); (t232805 + (0.62 * num(get(L2_91734, NM(231), SITE(148953))))); }))}; call(G.mixc_1468, undefined, t232804, uint32_t(3)); }); Value day17_91741 = get(L2_91734, NM(231), SITE(148954)); double lit6_91742 = ({ Value t232810 = ({ const Value t232806[] = {get(L2_91734, NM(328), SITE(148955)), Value(0.3), Value(3.6), Value((-2.6)), Value(0.3)}; call(G.lampAt_1503, undefined, t232806, uint32_t(5)); }); Jmax(num(t232810), (truthy(({ const bool t232809 = strip4_91722; !t232809 ? Value(t232809) : get(S37_91721, NM(300), SITE(148958)); })) ? ({ Value t232808 = ({ const Value t232807[] = {Value((9.0 - num(get(L2_91734, NM(328), SITE(148956))))), Value(0.0), Value(8.0)}; call(G.ease_28, undefined, t232807, uint32_t(3)); }); (num(t232808) * (1.0 - (0.5 * num(get(L2_91734, NM(231), SITE(148957)))))); }) : 0.0)); }); double need3_91743 = ({ double t232813 = (num(({ const Value t232811[] = {get(h4_91719, NM(83), SITE(148959)), Value(0.3), Value(0.6)}; call(G.ease_28, undefined, t232811, uint32_t(3)); })) * 0.5); Jmax(Jmax(lit6_91742, t232813), (num(({ const Value t232812[] = {get(h4_91719, NM(1128), SITE(148960)), Value(0.3), Value(0.7)}; call(G.ease_28, undefined, t232812, uint32_t(3)); })) * 0.6)); });
Value R3_91744 = ({ const Value t232817 = ({ Value t232815; t232815 = ({ const Value t232816 = get(get(w_91720, NM(63), SITE(148961)), NM(371), SITE(148962)); if (t232816.none()) goto L232814; element(t232816, get(h4_91719, NM(355), SITE(148963))); }); L232814: t232815; }); truthy(t232817) ? t232817 : Value(object()); }); Value g0_91745 = (equal(Value(kindOf(get(R3_91744, NM(342), SITE(148967)))), TX(98)) ? ({ const Value t232818 = R3_91744; ({ const Value t232819[] = {Value(Jmod(num(({ Value t232820 = get(w_91720, NM(327), SITE(148964)); add(t232820, Value((num(t_91724) / 24.0))); })), 365.0))}; invoke(t232818, NM(342), SITE(148965), t232819, uint32_t(1)); }); }) : get(R3_91744, NM(342), SITE(148966))); Value soil_91746 = f16247(({ const Value t232821 = L2_91734; ({ const Value t232822[] = {(truthy(({ const Value t232823 = global(NM(136), SITE(148968)); ({ const Value t232824[] = {g0_91745}; invoke(t232823, NM(1445), SITE(148969), t232824, uint32_t(1)); }); })) ? g0_91745 : listed({Value(78.0), Value(88.0), Value(58.0)}))}; invoke(t232821, NM(237), SITE(148970), t232822, uint32_t(1)); }); }), cover3_91738, snow2_91739); Value pale2_91747 = ({ const Value t232825[] = {get(L2_91734, NM(204), SITE(148971)), G.WHITE28_4244, Value((0.12 * num(day17_91741)))}; call(G.mixc_1468, undefined, t232825, uint32_t(3)); }); Value line8_91748 = ({ const Value t232826[] = {({ const Value t232827[] = {soil_91746, ({ const Value t232828 = L2_91734; ({ const Value t232829[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; invoke(t232828, NM(237), SITE(148972), t232829, uint32_t(1)); }); }), Value(0.5)}; call(G.mixc_1468, undefined, t232827, uint32_t(3)); }), listed({Value(12.0), Value(14.0), Value(16.0)}), Value(0.5)}; call(G.mixc_1468, undefined, t232826, uint32_t(3)); }); Value K_91749 = ({ const Value t232836 = made(SHAPE(2246), {c2_91711, b_91712, right_91728, ({ Value t232830 = get(b_91712, NM(33), SITE(148973)); add(t232830, get(b_91712, NM(167), SITE(148974))); }), get(self, NM(618), SITE(148975)), get(w_91720, NM(63), SITE(148976)), made(SHAPE(2247), {({ const Value t232831 = get(self, NM(150), SITE(148977)); truthy(t232831) ? t232831 : Value(0.0); }), t_91724, own8_91729}), own8_91729, Value(std::fabs(num(({ const Value t232832 = get(self, NM(150), SITE(148978)); truthy(t232832) ? t232832 : Value(0.0); })))), ({ const Value t232833 = get(self, NM(150), SITE(148979)); truthy(t232833) ? t232833 : Value(0.0); }), Value(f3_91726), k_91715, Value(dz_91727), PX_91736, PY_91737, Value(up6_91730), yh_91714->v, Value((num(own8_91729) - ((num(get(b_91712, NM(30), SITE(148980))) * num(at14_91717)) / num(k_91715)))), add(own8_91729, Value((({ Value t232834 = get(b_91712, NM(30), SITE(148981)); (num(t232834) * (1.0 - num(at14_91717))); }) / num(k_91715)))), L2_91734, line8_91748, pale2_91747, cover3_91738, h4_91719, get(self, NM(105), SITE(148982)), G.css_1467, G.mixc_1468, G.WHITE28_4244, G.LAMP5_4245, listed({Value(214.0), Value(60.0), Value(44.0)}), listed({Value(12.0), Value(14.0), Value(16.0)}), Value((std::fabs(num(({ const Value t232835 = get(self, NM(150), SITE(148983)); truthy(t232835) ? t232835 : Value(0.0); }))) * 0.03)), own8_91729, get(get(w_91720, NM(63), SITE(148984)), NM(371), SITE(148985)), Value(0.0), Value((1.0 - std::exp((((-3.912) / Jmax(40.0, num(get(h4_91719, NM(169), SITE(148986))))) * 55.0)))), Value(need3_91743), Value(need3_91743)}); set(self, NM(968), t232836, SITE(148987)); t232836; });
(void)({ const Value t232837 = global(NM(2), SITE(148988)); ({ const Value t232838[] = {K_91749, made(SHAPE(2248), {at14_91717, foot7_91723, S37_91721, snow2_91739})}; invoke(t232837, NM(406), SITE(148989), t232838, uint32_t(2)); }); });
if (strip4_91722) {
{
Value e_91757 = ({ const Value t232842 = ({ Value t232840; t232840 = ({ const Value t232841 = get(get(w_91720, NM(63), SITE(148990)), NM(1326), SITE(148991)); if (t232841.none()) goto L232839; get(t232841, NM(783), SITE(148992)); }); L232839: t232840; }); truthy(t232842) ? t232842 : Value(1.9); });
(void)({ Value t232844 = get(self, NM(618), SITE(148994)); ({ const Value t232843 = get(self, NM(105), SITE(148993)); set(t232844, NM(105), t232843, SITE(148995)); t232843; }); });
Value B12_91758 = ({ Obj* t232845 = object(2); copyInto(t232845, b_91712); t232845->put(NM(167), Value(((num(foot7_91723) - num(get(b_91712, NM(33), SITE(148996)))) + 3.0))); Value{t232845}; });
(void)({ Value t232850 = get(self, NM(618), SITE(148997)); f1924(c2_91711, B12_91758, t232850, made(SHAPE(2249), {add(get(self, NM(64), SITE(148998)), own8_91729), ({ const Value t232846 = get(self, NM(150), SITE(148999)); truthy(t232846) ? t232846 : Value(0.0); }), t_91724, get(self, NM(105), SITE(149000)), at14_91717, base9_91718, Value((-dz_91727)), Value(({ double t232849 = ({ Value t232848 = ({ Value t232847 = yh_91714->v; add(t232847, Value((num(base9_91718) * num(e_91757)))); }); (num(t232848) - num(get(b_91712, NM(33), SITE(149001)))); }); (t232849 / num(get(B12_91758, NM(167), SITE(149002)))); })), TX(1745), Value(0.0)})); });
(void)({ const Value t232851 = V3_91735; ({ const Value t232852[] = {K_91749}; invoke(t232851, NM(295), SITE(149003), t232852, uint32_t(1)); }); });
Value as_91759 = ({ const Value t232853 = L2_91734; ({ const Value t232854[] = {({ const Value t232855 = get(S37_91721, NM(1415), SITE(149004)); truthy(t232855) ? t232855 : listed({Value(58.0), Value(61.0), Value(65.0)}); })}; invoke(t232853, NM(237), SITE(149005), t232854, uint32_t(1)); }); });
(void)({ const Value t232856 = self; ({ const Value t232857[] = {K_91749, as_91759, Value(need3_91743), snow2_91739, soil_91746}; invoke(t232856, NM(1371), SITE(149006), t232857, uint32_t(5)); }); });
return K_91749;
}
}
(void)({ const Value t232859 = ({ const Value t232858[] = {get(L2_91734, NM(246), SITE(149007))}; call(G.css_1467, undefined, t232858, uint32_t(1)); }); set(c2_91711, NM(49), t232859, SITE(149008)); t232859; });
(void)({ const Value t232860 = c2_91711; ({ const Value t232861[] = {get(b_91712, NM(0), SITE(149009)), Value((num(yh_91714->v) - 1.0)), get(b_91712, NM(30), SITE(149010)), Value((({ Value t232863 = ({ Value t232862 = get(b_91712, NM(33), SITE(149011)); add(t232862, get(b_91712, NM(167), SITE(149012))); }); (num(t232863) - num(yh_91714->v)); }) + 1.0))}; invoke(t232860, NM(243), SITE(149013), t232861, uint32_t(4)); }); });
(void)({ Value t232865 = get(b_91712, NM(0), SITE(149014)); Value t232866 = get(b_91712, NM(33), SITE(149015)); Value t232867 = get(b_91712, NM(30), SITE(149016)); f1908(c2_91711, L2_91734, t232865, t232866, t232867, (({ Value t232864 = yh_91714->v; (num(t232864) - num(get(b_91712, NM(33), SITE(149017)))); }) + 1.0), undefined); });
(void)({ const Value t232868 = self; ({ const Value t232869[] = {K_91749}; invoke(t232868, NM(2702), SITE(149018), t232869, uint32_t(1)); }); });
(void)({ const Value t232870 = V3_91735; ({ const Value t232871[] = {K_91749}; invoke(t232870, NM(295), SITE(149019), t232871, uint32_t(1)); }); });
Value tall_91750 = ({ const Value t232873 = ({ Value t232872 = made(SHAPE(2250), {Value(3.4), Value(1.6)}); element(t232872, get(get(w_91720, NM(63), SITE(149020)), NM(1), SITE(149021))); }); truthy(t232873) ? t232873 : Value(1.0); }); double H6_91751 = ({ Value t232874 = yh_91714->v; (num(t232874) - num(get(b_91712, NM(33), SITE(149022)))); });
for (Walk t232875(listed({listed({Value(0.0), Value(0.16), Value(0.01), Value(0.82)}), listed({Value(1.0), Value(0.09), Value(0.03), Value(0.6)})})); t232875.next();) { const Value t232876 = listOf(t232875.now()); Value e_91760 = element(t232876, 0.0); Value a2_91761 = element(t232876, 1.0); Value sp_91762 = element(t232876, 2.0); Value far6_91763 = element(t232876, 3.0);
{
double veil4_91764 = (1.0 - std::exp(({ double t232877 = ((-3.912) * (truthy(e_91760) ? 1500.0 : 9000.0)); (t232877 / num(get(h4_91719, NM(169), SITE(149023)))); }))); Value col_91765 = ({ const Value t232878[] = {soil_91746, get(L2_91734, NM(246), SITE(149024)), Value(Jmax(num(far6_91763), veil4_91764))}; call(G.mixc_1468, undefined, t232878, uint32_t(3)); }); double seen2_91766 = (1.0 - num(({ const Value t232879[] = {Value(veil4_91764), Value(0.75), Value(1.0)}; call(G.ease_28, undefined, t232879, uint32_t(3)); })));
if ((seen2_91766 < 0.02)) {
continue;
}
(void)({ const Value t232881 = ({ const Value t232880[] = {col_91765, Value(seen2_91766)}; call(G.css_1467, undefined, t232880, uint32_t(2)); }); set(c2_91711, NM(49), t232881, SITE(149025)); t232881; });
(void)({ const Value t232882 = c2_91711; invoke(t232882, NM(141), SITE(149026), nullptr, uint32_t(0)); });
(void)({ const Value t232883 = c2_91711; ({ const Value t232884[] = {get(b_91712, NM(0), SITE(149027)), add(yh_91714->v, Value(1.0))}; invoke(t232883, NM(148), SITE(149028), t232884, uint32_t(2)); }); });
double sc_91767 = (60.0 * (truthy(e_91760) ? 0.8 : 1.0)); double off3_91768 = ((num(own8_91729) * num(sp_91762)) * sc_91767);
{ double x_91769 = ({ double t232886 = (num(get(b_91712, NM(0), SITE(149029))) - 8.0); (t232886 - Jmod((Jmod(num(add(get(b_91712, NM(0), SITE(149030)), Value(off3_91768))), 8.0) + 8.0), 8.0)); });
for (; ({ double t232887 = x_91769; less(Value(t232887), add(right_91728, Value(8.0)), 2); }); (void)(x_91769 = (x_91769 + 8.0))) {
{
double u_91770 = ((x_91769 + off3_91768) / sc_91767);
(void)({ const Value t232888 = c2_91711; ({ const Value t232889[] = {Value(x_91769), Value(({ Value t232895 = yh_91714->v; (num(t232895) - Jmin((H6_91751 * 0.7), ({ double t232894 = ({ double t232890 = (H6_91751 * num(a2_91761)); (t232890 * num((truthy(e_91760) ? Value(1.0) : tall_91750))); }); (t232894 * ({ double t232893 = (0.75 + (0.5 * num(({ const Value t232891[] = {get(w_91720, NM(86), SITE(149031)), add(Value(1501.0), e_91760), Value((u_91770 * 0.5))}; call(G.noise_30, undefined, t232891, uint32_t(3)); })))); (t232893 + (0.25 * num(({ const Value t232892[] = {get(w_91720, NM(86), SITE(149032)), add(Value(1503.0), e_91760), Value((u_91770 * 1.7))}; call(G.noise_30, undefined, t232892, uint32_t(3)); })))); })); }))); }))}; invoke(t232888, NM(147), SITE(149033), t232889, uint32_t(2)); }); });
}
} }
(void)({ const Value t232896 = c2_91711; ({ const Value t232897[] = {right_91728, add(yh_91714->v, Value(1.0))}; invoke(t232896, NM(147), SITE(149034), t232897, uint32_t(2)); }); });
(void)({ const Value t232898 = c2_91711; invoke(t232898, NM(143), SITE(149035), nullptr, uint32_t(0)); });
}
}
{
Value q2_91771 = ({ const Value t232899 = c2_91711; ({ const Value t232900[] = {Value(0.0), yh_91714->v, Value(0.0), ground4_91713}; invoke(t232899, NM(233), SITE(149036), t232900, uint32_t(4)); }); });
(void)({ const Value t232901 = q2_91771; ({ const Value t232902[] = {Value(0.0), ({ const Value t232903[] = {({ const Value t232904[] = {soil_91746, get(L2_91734, NM(246), SITE(149037)), Value((0.5 + (0.4 * (1.0 - std::exp(((-600.0) / num(get(h4_91719, NM(169), SITE(149038)))))))))}; call(G.mixc_1468, undefined, t232904, uint32_t(3)); })}; call(G.css_1467, undefined, t232903, uint32_t(1)); })}; invoke(t232901, NM(234), SITE(149039), t232902, uint32_t(2)); }); });
(void)({ const Value t232905 = q2_91771; ({ const Value t232906[] = {Value(1.0), ({ const Value t232907[] = {soil_91746}; call(G.css_1467, undefined, t232907, uint32_t(1)); })}; invoke(t232905, NM(234), SITE(149040), t232906, uint32_t(2)); }); });
(void)({ const Value t232908 = q2_91771; set(c2_91711, NM(49), t232908, SITE(149041)); t232908; });
(void)({ const Value t232909 = c2_91711; ({ const Value t232910[] = {get(b_91712, NM(0), SITE(149042)), yh_91714->v, get(b_91712, NM(30), SITE(149043)), Value(({ Value t232912 = ({ Value t232911 = get(b_91712, NM(33), SITE(149044)); add(t232911, get(b_91712, NM(167), SITE(149045))); }); (num(t232912) - num(yh_91714->v)); }))}; invoke(t232909, NM(243), SITE(149046), t232910, uint32_t(4)); }); });
}
(void)({ const Value t232913 = self; ({ const Value t232914[] = {K_91749, ({ const Value t232915 = L2_91734; ({ const Value t232916[] = {listed({Value(58.0), Value(61.0), Value(65.0)})}; invoke(t232915, NM(237), SITE(149047), t232916, uint32_t(1)); }); }), Value(need3_91743), snow2_91739, soil_91746}; invoke(t232913, NM(1371), SITE(149048), t232914, uint32_t(5)); }); });
return K_91749;
}
// tone3 141047
Value f16254(Value q2_91838, double a2_91839, Value L2_91815, Value lit6_91819, double hazy2_91823) { Globals& G = *now_; if (missing(a2_91839)) a2_91839 = 0.0; 
return ({ const Value t233119[] = {({ const Value t233120[] = {({ const Value t233121[] = {({ const Value t233122 = L2_91815; ({ const Value t233123[] = {q2_91838}; invoke(t233122, NM(237), SITE(149200), t233123, uint32_t(1)); }); }), q2_91838, Value((0.3 * num(lit6_91819)))}; call(G.mixc_1468, undefined, t233121, uint32_t(3)); }), get(L2_91815, NM(246), SITE(149201)), ({ const Value t233124[] = {Value((hazy2_91823 + a2_91839))}; call(G.clamp_25, undefined, t233124, uint32_t(1)); })}; call(G.mixc_1468, undefined, t233120, uint32_t(3)); })}; call(G.css_1467, undefined, t233119, uint32_t(1)); });
}
// q8 141140
double f16269(Value v_91942) { 
return Jround((num(v_91942) / 6.0));
}
Value w16269(const Call& c) { (void)c;  return Value(f16269(c[0])); }
// constructor 141811
Value w16331(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_92271 = c[0]; Value app_92272 = c[1]; 
(void)({ const Value t234006 = self; ({ const Value t234007[] = {el2_92271}; invoke(t234006, NM(3273), SITE(150073), t234007, uint32_t(1)); }); });
(void)({ const Value t234009 = ({ const Value t234008[] = {el2_92271}; construct(G.Surface_130, t234008, uint32_t(1)); }); set(self, NM(64), t234009, SITE(150074)); t234009; });
(void)({ Value t234012 = get(self, NM(64), SITE(150075)); ({ const Value t234011 = ({ const Value t234010[] = {Value(3.0), Value(1.4), Value(2.2)}; construct(G.Pace_121, t234010, uint32_t(3)); }); set(t234012, NM(460), t234011, SITE(150076)); t234011; }); });
(void)({ const Value t234013 = app_92272; set(self, NM(3339), t234013, SITE(150077)); t234013; });
(void)({ const Value t234016 = ({ const Value t234014 = get(app_92272, NM(1497), SITE(150078)); ({ const Value t234015[] = {TX(13750), Value(object())}; invoke(t234014, NM(159), SITE(150079), t234015, uint32_t(2)); }); }); set(self, NM(1362), t234016, SITE(150080)); t234016; });
{
Value o_92273 = ({ Obj* t234017 = object(1); copyInto(t234017, ({ const Value t234018 = get(app_92272, NM(1497), SITE(150081)); ({ const Value t234019[] = {TX(13751), Value(object())}; invoke(t234018, NM(159), SITE(150082), t234019, uint32_t(2)); }); })); Value{t234017}; });
if ((({ Value t234020 = get(o_92273, NM(150), SITE(150083)); equal(t234020, ({ 0.0; undefined; })); }) && ({ Value t234021 = get(o_92273, NM(82), SITE(150084)); !equal(t234021, ({ 0.0; undefined; })); }))) {
(void)({ const Value t234024 = ({ const Value t234023 = ({ Value t234022 = listed({Value(0.0), Value(1.0), Value(3.0), Value(5.0), Value(6.0)}); element(t234022, get(o_92273, NM(82), SITE(150085))); }); !t234023.none() ? t234023 : Value(0.0); }); set(o_92273, NM(82), t234024, SITE(150086)); t234024; });
}
if (!equal(get(o_92273, NM(150), SITE(150087)), Value(3.0))) {
{
for (Walk t234025(listed({listed({TX(13752), Value(0.0)}), listed({TX(13753), Value(1.0)}), listed({TX(13754), Value(0.0)}), listed({TX(13755), Value(0.0)})})); t234025.next();) { const Value t234026 = listOf(t234025.now()); Value k_92274 = element(t234026, 0.0); Value was_92275 = element(t234026, 1.0);
if (equal(element(o_92273, k_92274), was_92275)) {
(void)eraseAt(o_92273, k_92274);
}
}
(void)({ const double t234027 = 3.0; set(o_92273, NM(150), Value(t234027), SITE(150088)); t234027; });
}
}
(void)({ const Value t234029 = ({ Obj* t234028 = object(2); copyInto(t234028, G.TOUR_4279); copyInto(t234028, o_92273); Value{t234028}; }); set(self, NM(162), t234029, SITE(150089)); t234029; });
}
{
Value b_92276 = ({ const Value t234030 = get(app_92272, NM(1497), SITE(150090)); ({ const Value t234031[] = {TX(13756), null}; invoke(t234030, NM(159), SITE(150091), t234031, uint32_t(2)); }); });
(void)({ const Value t234035 = (truthy(({ const Value t234034 = b_92276; !truthy(t234034) ? t234034 : Value((std::fabs(({ Value t234033 = ({ const Value t234032 = global(NM(491), SITE(150092)); invoke(t234032, NM(919), SITE(150093), nullptr, uint32_t(0)); }); (num(t234033) - num(get(b_92276, NM(6), SITE(150094)))); })) < 600000.0)); })) ? b_92276 : null); set(self, NM(513), t234035, SITE(150095)); t234035; });
}
if (!truthy(({ Value t234036 = G.LANDS_3021; element(t234036, get(get(self, NM(162), SITE(150096)), NM(63), SITE(150097))); }))) {
(void)({ const double t234037 = 0.0; set(get(self, NM(162), SITE(150098)), NM(63), Value(t234037), SITE(150099)); t234037; });
}
(void)({ const Value t234040 = ({ const Value t234039 = ({ Value t234038 = get(self, NM(1362), SITE(150100)); element(t234038, get(self, NM(1), SITE(150101))); }); truthy(t234039) ? t234039 : (truthy(get(get(self, NM(162), SITE(150103)), NM(63), SITE(150104))) ? Value(object()) : get(self, NM(1362), SITE(150102))); }); set(self, NM(619), t234040, SITE(150105)); t234040; });
(void)({ const Value t234041 = Value(array()); set(self, NM(1319), t234041, SITE(150106)); t234041; });
(void)({ const double t234042 = 0.34; set(self, NM(6), Value(t234042), SITE(150107)); t234042; });
(void)({ const double t234043 = 0.0; set(self, NM(105), Value(t234043), SITE(150108)); t234043; });
(void)({ const double t234044 = 0.0; set(self, NM(518), Value(t234044), SITE(150109)); t234044; });
(void)({ const Value t234045 = construct(G.Scene3_4058, nullptr, uint32_t(0)); set(self, NM(2141), t234045, SITE(150110)); t234045; });
(void)({ const bool t234046 = true; set(get(self, NM(2141), SITE(150111)), NM(3289), Value(t234046), SITE(150112)); t234046; });
(void)({ const Value t234047 = construct(G.Motion_88, nullptr, uint32_t(0)); set(self, NM(1322), t234047, SITE(150113)); t234047; });
(void)({ const bool t234048 = false; set(self, NM(497), Value(t234048), SITE(150114)); t234048; });
(void)({ const Value t234049 = made(SHAPE(2260), {TX(196), Value(0.0)}); set(self, NM(420), t234049, SITE(150115)); t234049; });
(void)({ const double t234050 = 0.0; set(self, NM(2005), Value(t234050), SITE(150116)); t234050; });
(void)({ const double t234051 = 0.0; set(self, NM(97), Value(t234051), SITE(150117)); t234051; });
(void)({ const Value t234053 = ({ const Value t234052 = get(get(self, NM(619), SITE(150118)), NM(64), SITE(150119)); !t234052.none() ? t234052 : Value(1200.0); }); set(self, NM(1716), t234053, SITE(150120)); t234053; });
(void)({ const Value t234055 = ({ const Value t234054 = get(get(self, NM(619), SITE(150121)), NM(3194), SITE(150122)); !t234054.none() ? t234054 : Value(0.0); }); set(self, NM(3194), t234055, SITE(150123)); t234055; });
(void)({ const Value t234056 = null; set(self, NM(101), t234056, SITE(150124)); t234056; });
return self;
}
// function 142556
Value w16417(const Call& c) { (void)c;   const Value x_92473 = c.fn->held_()[0];  Value s2_92599 = c[0]; Value q2_92600 = c[1]; 
return add(s2_92599, f16413(q2_92600, x_92473));
}
// function 142722
Value w16432(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value el2_92626 = c.fn->held_()[0]; const Value done2_92628 = c.fn->held_()[1];   
(void)({ const bool t235300 = true; set(self, NM(459), Value(t235300), SITE(151703)); t235300; });
(void)({ const bool t235301 = true; set(el2_92626, NM(931), Value(t235301), SITE(151704)); t235301; });
(void)({ const Value t235302 = TX(26); set(el2_92626, NM(2246), t235302, SITE(151705)); t235302; });
(void)({ Value t235304; t235304 = ({ const Value t235305 = done2_92628; if (t235305.none()) goto L235303; call(t235305, undefined, nullptr, uint32_t(0)); }); L235303: t235304; });
return undefined;
}
// side7 142968
bool f16459(Value c2_92721, Value p_92713) { 
return (!equal(element(c2_92721, 0.0), TX(1423)) || ({ double t235675 = std::fabs(num(({ const Value t235670 = ({ Value t235669 = get(p_92713, NM(3645), SITE(151991)); element(t235669, num(({ const Value t235667 = c2_92721; ({ const Value t235668[] = {Value(1.0), Value((-1.0))}; invoke(t235667, NM(197), SITE(151992), t235668, uint32_t(2)); }); }))); }); !t235670.none() ? t235670 : Value(0.0); }))); (t235675 >= std::fabs(num(({ const Value t235674 = ({ Value t235673 = get(p_92713, NM(3645), SITE(151993)); element(t235673, double(i32(num(({ const Value t235671 = c2_92721; ({ const Value t235672[] = {Value(1.0), Value((-1.0))}; invoke(t235671, NM(197), SITE(151994), t235672, uint32_t(2)); }); }))) ^ i32(1.0))); }); !t235674.none() ? t235674 : Value(0.0); })))); }));
}
Value w16459(const Call& c) { (void)c; const Value p_92713 = c.fn->held_()[0]; return Value(f16459(c[0], p_92713)); }
// beat 144602
Value w16624(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93064 = c[0]; 
Value cls_93065 = ({ const Value t236360[] = {s2_93064}; call(G.classFor_4482, undefined, t236360, uint32_t(1)); }); Value l_93066 = ({ const Value t236363 = ({ const Value t236361 = global(NM(2), SITE(152506)); ({ const Value t236362[] = {G.RIVALS_4387}; invoke(t236361, NM(421), SITE(152507), t236362, uint32_t(1)); }); }); ({ const Value t236364[] = {Value(function(w16625, "", 1, {cls_93065}, 2))}; invoke(t236363, NM(4), SITE(152508), t236364, uint32_t(1)); }); }); Value id_93067 = ({ const Value t236365[] = {s2_93064, l_93066}; call(G.pick4_4338, undefined, t236365, uint32_t(2)); });
return made(SHAPE(2311), {TX(2962), id_93067, Value(2.0), glue({TX(3264), get(element(G.RIVALS_4387, id_93067), NM(97), SITE(152509)), TX(13915)})});
}
// ok 144686
Value w16705(const Call& c) { (void)c;      
return Value(true);
}
// net3 145586
Value w16813(const Call& c) { (void)c;     Value v_93420 = c[0]; 
return (less(v_93420, Value(0.0), 0) ? made(SHAPE(2319), {Value((-num(v_93420))), Value(true)}) : made(SHAPE(2320), {v_93420}));
}
// kms 146622
Value w16858(const Call& c) { (void)c;     Value v_93514 = c[0]; 
return glue({({ const Value t237839 = Value((less(v_93514, Value(20.0), 0) ? (Jround((num(v_93514) * 10.0)) / 10.0) : Jround(num(v_93514)))); ({ const Value t237840[] = {TX(1820)}; invoke(t237839, NM(1433), SITE(153711), t237840, uint32_t(1)); }); }), TX(1816)});
}
// function 146728
Value w16909(const Call& c) { (void)c;   const Value c2_93611 = c.fn->held_()[0];  Value x_93632 = c[0]; 
return Value(!equal(x_93632, c2_93611));
}
// function 146757
Value w16940(const Call& c) { (void)c;     Value x_93686 = c[0]; 
return Value(!truthy(({ const Value t238752 = regex(TX(14480), ""); ({ const Value t238753[] = {get(get(x_93686, NM(529), SITE(154627)), NM(833), SITE(154628))}; invoke(t238752, NM(196), SITE(154629), t238753, uint32_t(1)); }); })));
}
// function 146758
Value w16943(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_93666 = c.fn->held_()[0]; const Value j_93683 = c.fn->held_()[1];  const Value t238754 = c[0]; needObject(t238754); Value h4_93689 = get(t238754, NM(167), SITE(154634)); Value q2_93690 = get(t238754, NM(529), SITE(154635)); 
return ({ const Value t238755[] = {get(element(G.HANDS_4368, h4_93689), NM(18), SITE(154636)), listed({TX(615), get(c2_93666, NM(1), SITE(154637)), j_93683, h4_93689}), made(SHAPE(688), {get(q2_93690, NM(505), SITE(154638)), get(q2_93690, NM(1885), SITE(154639)), Value(1.0), get(q2_93690, NM(833), SITE(154640)), (equal(h4_93689, TX(2726)) ? glue({get(q2_93690, NM(1885), SITE(154641)), TX(2796), (less(get(q2_93690, NM(1885), SITE(154642)), Value(1.0), 1) ? TX(483) : TX(26)), TX(14481), Value(Jround((num(get(q2_93690, NM(896), SITE(154643))) * 100.0))), TX(14482)}) : glue({get(element(G.HANDS_4368, h4_93689), NM(204), SITE(154644)), (less(get(q2_93690, NM(1890), SITE(154645)), Value(1.0), 1) ? TX(14483) : TX(26))}))})}; call(G.ch_4550, undefined, t238755, uint32_t(3)); });
}
// drive 146911
Value w17017(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_93820 = c[0]; const Value t239172 = c[1]; needObject(t239172); Value done2_93821 = get(t239172, NM(838), SITE(155126)); Value home2_93822 = get(t239172, NM(426), SITE(155127)); Value t239173 = get(t239172, NM(1594), SITE(155128)); if (t239173.undef()) t239173 = Value(object()); Value more7_93823 = t239173; 
const Value t239174 = get(self, NM(3339), SITE(155129)); needObject(t239174); Value S37_93824 = get(t239174, NM(575), SITE(155130)); Value go4_93825 = get(t239174, NM(898), SITE(155131));
(void)({ const Value t239175 = self; ({ const Value t239176[] = {made(SHAPE(2390), {Value(true), car3_93820, done2_93821, home2_93822, more7_93823, construct(global(NM(433), SITE(155132)), nullptr, uint32_t(0)), Value(object()), Value(0.0)})}; invoke(t239175, NM(350), SITE(155133), t239176, uint32_t(1)); }); });
(void)({ const Value t239178 = ({ Obj* t239177 = object(3); copyInto(t239177, get(S37_93824, NM(2217), SITE(155134))); t239177->put(NM(2218), Value(2.0)); t239177->put(NM(420), Value(1.0)); Value{t239177}; }); set(S37_93824, NM(2217), t239178, SITE(155135)); t239178; });
(void)({ const Value t239179 = TX(26); set(S37_93824, NM(1000), t239179, SITE(155136)); t239179; });
Value t_93826 = ({ const Value t239180 = get(self, NM(3339), SITE(155137)); invoke(t239180, NM(3332), SITE(155138), nullptr, uint32_t(0)); });
(void)({ Value t239182 = get(self, NM(1362), SITE(155142)); ({ const Value t239181 = made(SHAPE(2391), {get(t_93826, NM(1716), SITE(155139)), get(t_93826, NM(3194), SITE(155140)), get(t_93826, NM(82), SITE(155141))}); set(t239182, NM(391), t239181, SITE(155143)); t239181; }); });
if (truthy(({ const Value t239185 = ({ const Value t239183 = get(more7_93823, NM(63), SITE(155144)); !truthy(t239183) ? t239183 : Value(less(lengthOf(G.LANDS6_4559, SITE(155145)), Value(1.0), 1)); }); !truthy(t239185) ? t239185 : Value(({ Value t239184 = get(self, NM(63), SITE(155146)); !equal(t239184, get(more7_93823, NM(63), SITE(155147))); })); }))) {
{
Value k_93827 = ({ const Value t239186 = G.LANDS6_4559; ({ const Value t239187[] = {Value(function(w17018, "", 1, {more7_93823}, 2))}; invoke(t239186, NM(480), SITE(155148), t239187, uint32_t(1)); }); }); Value was_93828 = get(get(t_93826, NM(162), SITE(155149)), NM(63), SITE(155150));
if (less(k_93827, Value(0.0), 3)) {
{
(void)({ Value t239189 = get(self, NM(1362), SITE(155151)); ({ const Value t239188 = made(SHAPE(58), {was_93828}); set(t239189, NM(63), t239188, SITE(155152)); t239188; }); });
(void)({ const Value t239190 = self; ({ const Value t239191[] = {(equal(Value(kindOf(was_93828)), TX(1736)) ? k_93827 : get(element(G.LANDS6_4559, k_93827), NM(1), SITE(155153)))}; invoke(t239190, NM(3705), SITE(155154), t239191, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t239192[] = {TX(2631)}; call(go4_93825, undefined, t239192, uint32_t(1)); });
(void)({ const Value t239193 = global(NM(2), SITE(155155)); ({ const Value t239194[] = {get(S37_93824, NM(2191), SITE(155156)), made(SHAPE(2392), {get(t_93826, NM(3194), SITE(155157)), Value(true)})}; invoke(t239193, NM(406), SITE(155158), t239194, uint32_t(2)); }); });
return undefined;
}
// won 147119
Value w17046(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value res_93924 = c[0]; 
Value run9_93925 = get(self, NM(311), SITE(155583));
return (truthy(({ Value t239465; t239465 = ({ const Value t239466 = run9_93925; if (t239466.none()) goto L239464; get(t239466, NM(2003), SITE(155591)); }); L239464: t239465; })) ? ({ const Value t239463[] = {made(SHAPE(720), {get(res_93924, NM(1449), SITE(155584)), get(res_93924, NM(1954), SITE(155585)), get(run9_93925, NM(1956), SITE(155586))}), get(run9_93925, NM(2003), SITE(155587)), made(SHAPE(767), {get(run9_93925, NM(1955), SITE(155588)), get(run9_93925, NM(906), SITE(155589)), get(run9_93925, NM(59), SITE(155590))})}; call(G.decide_6247, undefined, t239463, uint32_t(3)); }) : null);
}
// plan 147188
Value w17062(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan3_6305;
}
// line8 148033
Value f17138(Value P14_94151, Value u2_94152, Value dk_94144, Value x_94133) { Globals& G = *now_; 
if (less(u2_94152, Value(0.0), 2)) {
return undefined;
}
for (Walk t240109(listed({listed({({ const Value t240111 = dk_94144; truthy(t240111) ? t240111 : TX(203); }), Value(6.4)}), listed({({ const Value t240112 = dk_94144; truthy(t240112) ? t240112 : TX(14684); }), Value(4.0)})})); t240109.next();) { const Value t240110 = listOf(t240109.now()); Value c2_94153 = element(t240110, 0.0); Value w_94154 = element(t240110, 1.0);
{
(void)({ const Value t240113 = c2_94153; set(x_94133, NM(140), t240113, SITE(156228)); t240113; });
(void)({ const Value t240114 = w_94154; set(x_94133, NM(144), t240114, SITE(156229)); t240114; });
(void)({ const Value t240115 = x_94133; invoke(t240115, NM(141), SITE(156230), nullptr, uint32_t(0)); });
(void)({ const Value t240116 = x_94133; ({ Arr* t240117 = array(1); spread(t240117, element(P14_94151, 0.0)); const Value t240117r = invoke(t240116, NM(148), SITE(156231), t240117->a, uint32_t(t240117->n)); keep(t240117); t240117r; }); });
(void)({ const Value t240118 = x_94133; ({ const Value t240119[] = {({ const Value t240120[] = {element(element(P14_94151, 0.0), 0.0), element(element(P14_94151, 1.0), 0.0), u2_94152}; call(G.mix18_4588, undefined, t240120, uint32_t(3)); }), ({ const Value t240121[] = {element(element(P14_94151, 0.0), 1.0), element(element(P14_94151, 1.0), 1.0), u2_94152}; call(G.mix18_4588, undefined, t240121, uint32_t(3)); })}; invoke(t240118, NM(147), SITE(156232), t240119, uint32_t(2)); }); });
(void)({ const Value t240122 = x_94133; invoke(t240122, NM(145), SITE(156233), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 148252
Value w17157(const Call& c) { (void)c;     Value c2_94200 = c[0]; 
return ({ const Value t240223 = c2_94200; ({ const Value t240224[] = {TX(3650), Value(function(w17158, "", 1, {c2_94200}, 2))}; invoke(t240223, NM(2107), SITE(156354), t240224, uint32_t(2)); }); });
}
// constructor 148350
Value w17180(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_94257 = c[0]; Value x_94258 = c[1]; Value t240309 = c[2]; if (t240309.undef()) t240309 = Value(object()); Value o_94259 = t240309; 
(void)({ const Value t240310 = who4_94257; set(self, NM(889), t240310, SITE(156438)); t240310; });
(void)({ const Value t240311 = x_94258; set(self, NM(0), t240311, SITE(156439)); t240311; });
(void)({ const Value t240313 = ({ const Value t240312 = get(o_94259, NM(6), SITE(156440)); truthy(t240312) ? t240312 : Value(0.0); }); set(self, NM(104), t240313, SITE(156441)); t240313; });
(void)({ const Value t240314 = o_94259; set(self, NM(94), t240314, SITE(156442)); t240314; });
(void)({ const Value t240316 = (truthy(({ const bool t240315 = less(get(self, NM(104), SITE(156443)), Value(0.0), 1); !t240315 ? Value(t240315) : get(o_94259, NM(931), SITE(156444)); })) ? listed({listed({Value(0.0), x_94258, TX(51), made(SHAPE(860), {Value(1.0)})})}) : Value(array())); set(self, NM(117), t240316, SITE(156445)); t240316; });
if ((less(get(self, NM(104), SITE(156446)), Value(0.0), 1) && !truthy(get(o_94259, NM(931), SITE(156447))))) {
(void)({ const Value t240317 = get(self, NM(117), SITE(156448)); ({ const Value t240318[] = {listed({Value(0.0), x_94258, TX(51)})}; invoke(t240317, NM(5), SITE(156449), t240318, uint32_t(1)); }); });
}
return self;
}
// S17 148565
Value w17235(const Call& c) { Globals& G = *now_; (void)c;     Value t_94309 = c[0]; Value a2_94310 = c[1]; Value b_94311 = c[2]; 
return ({ const Value t240384[] = {Value(({ double t240385 = (num(t_94309) - num(a2_94310)); (t240385 / (num(b_94311) - num(a2_94310))); }))}; call(G.ease15_4633, undefined, t240384, uint32_t(1)); });
}
// function 149066
Value w17268(const Call& c) { (void)c;   const Value c2_94423 = c.fn->held_()[0]; const Value near13_94419 = c.fn->held_()[1]; const Value R3_94424 = c.fn->held_()[2]; const double deck4_94422 = num(c.fn->held_()[3]);  Value p_94425 = c[0]; 
return ({ const Value t240760 = p_94425; ({ const Value t240761[] = {c2_94423, Value(0.0), Value(function(w17269, "", 1, {near13_94419, R3_94424, Value(deck4_94422)}, 2))}; invoke(t240760, NM(410), SITE(156705), t240761, uint32_t(3)); }); });
}
// at 149518
Value w17353(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_94654 = c.fn->held_()[0]; const Value w_94653 = c.fn->held_()[1]; const Value P14_94651 = c.fn->held_()[2];  Value t_94655 = c[0]; 
double u_94656 = ({ Value t241293 = ({ const Value t241291[] = {t_94655, add(t0_94654, Value(0.2)), add(t0_94654, Value(0.9))}; call(G.S17_4636, undefined, t241291, uint32_t(3)); }); (num(t241293) * (1.0 - num(({ const Value t241292[] = {t_94655, add(t0_94654, Value(2.4)), add(t0_94654, Value(3.0))}; call(G.S17_4636, undefined, t241292, uint32_t(3)); })))); });
return made(SHAPE(2419), {({ const Value t241294 = w_94653; ({ const Value t241295[] = {t_94655}; invoke(t241294, NM(6), SITE(157135), t241295, uint32_t(1)); }); }), ((u_94656 > 0.02) ? listed({Value(function(w17354, "", 1, {P14_94651, Value(u_94656)}, 2))}) : Value(array()))});
}
// function 149522
Value w17356(const Call& c) { (void)c;   const double u_94656 = num(c.fn->held_()[0]);  Value p3_94659 = c[0]; 
(void)({ const Value t241304 = p3_94659; ({ const Value t241305[] = {Value((-0.05)), Value(0.0), Value(0.1), Value((0.1 * u_94656)), TX(14727)}; invoke(t241304, NM(108), SITE(157143), t241305, uint32_t(5)); }); });
{ double n3_94660 = 0.0;
for (; (n3_94660 < 4.0); (n3_94660 = (n3_94660 + 1.0))) {
(void)({ const Value t241307 = p3_94659; ({ const Value t241308[] = {listed({listed({Value((-0.055)), Value((0.015 + ((n3_94660 * 0.022) * u_94656)))}), listed({Value(0.055), Value((0.015 + ((n3_94660 * 0.022) * u_94656)))})}), TX(1643), Value(0.006)}; invoke(t241307, NM(168), SITE(157144), t241308, uint32_t(3)); }); });
} }
return undefined;
}
// things 149661
Value w17428(const Call& c) { Globals& G = *now_; (void)c;      
return G.things17_4717;
}
// function 150185
Value w17473(const Call& c) { (void)c;   Box* s2_94842 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_94842->v = Value(Jmod((num(s2_94842->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 150193
Value w17478(const Call& c) { (void)c;     Value c2_94847 = c[0]; 
return Value(!truthy(get(c2_94847, NM(1878), SITE(157573))));
}
// outside4 150730
Value w17507(const Call& c) { Globals& G = *now_; (void)c;     Value p_94925 = c[0]; Value w_94926 = c[1]; Value h4_94927 = c[2]; Value s2_94928 = c[3]; Value t_94929 = c[4]; 
Value d_94930 = ({ const Value t242136[] = {({ const Value t242137 = get(s2_94928, NM(82), SITE(157752)); !t242137.none() ? t242137 : Value(14.0); })}; call(G.dayOf4_4573, undefined, t242136, uint32_t(1)); }); Value wet6_94931 = ({ const Value t242138 = get(s2_94928, NM(468), SITE(157753)); truthy(t242138) ? t242138 : Value(0.0); }); Value up6_94933 = ({ const Value t242139[] = {({ const Value t242140[] = {listed({Value(12.0), Value(17.0), Value(30.0)}), listed({Value(130.0), Value(172.0), Value(204.0)}), d_94930}; call(G.mixc13_4708, undefined, t242140, uint32_t(3)); }), ({ const Value t242141 = listed({Value(140.0), Value(148.0), Value(152.0)}); ({ const Value t242142[] = {Value(function(w17510, "", 1, {d_94930}, 2))}; invoke(t242141, NM(41), SITE(157754), t242142, uint32_t(1)); }); }), Value((truthy(wet6_94931) ? 0.7 : 0.0))}; call(G.mixc13_4708, undefined, t242139, uint32_t(3)); });
(void)({ const Value t242143 = p_94925; ({ const Value t242144[] = {Value(0.0), Value(0.0), w_94926, h4_94927, Value(function(w17511, "", 1, {w_94926, h4_94927, up6_94933, d_94930, wet6_94931, s2_94928, t_94929}, 2))}; invoke(t242143, NM(262), SITE(157755), t242144, uint32_t(5)); }); });
(void)({ const Value t242145 = p_94925; ({ const Value t242146[] = {Value(((num(w_94926) / 2.0) - 0.014)), Value(0.0), Value(0.028), h4_94927, TX(3985), Value(0.0)}; invoke(t242145, NM(108), SITE(157756), t242146, uint32_t(6)); }); });
(void)({ const Value t242147 = p_94925; ({ const Value t242148[] = {listed({listed({Value(0.05), Value((num(h4_94927) * 0.92))}), listed({Value(0.2), Value((num(h4_94927) * 0.5))})}), TX(5064), Value(0.03)}; invoke(t242147, NM(168), SITE(157757), t242148, uint32_t(3)); }); });
(void)({ const Value t242149 = p_94925; ({ const Value t242150[] = {glue({TX(3803), h4_94927, TX(1604), Value((num(h4_94927) * 0.5)), TX(14944), Value((num(h4_94927) * 0.7)), TX(14945), h4_94927, TX(3439)}), TX(14946), Value(0.0)}; invoke(t242149, NM(766), SITE(157758), t242150, uint32_t(3)); }); });
return undefined;
}
// function 150834
Value w17537(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_94997 = c.fn->held_()[0];  Value p_94998 = c[0]; 
(void)({ const Value t242307[] = {p_94998, made(SHAPE(568), {TX(14963)})}; call(G.radio_1376, undefined, t242307, uint32_t(2)); });
if (truthy(get(get(c2_94997, NM(64), SITE(157879)), NM(2224), SITE(157880)))) {
{ double n3_94999 = 0.0;
for (; (n3_94999 < 3.0); (n3_94999 = (n3_94999 + 1.0))) {
{
const Value t242310 = listOf(({ Value t242309 = get(c2_94997, NM(104), SITE(157881)); f48(t242309, Value(0.4), Value(n3_94999), Value(9.0)); })); Value f3_95000 = element(t242310, 0.0); Value r_95001 = element(t242310, 1.0);
(void)({ const Value t242311 = p_94998; ({ const Value t242312[] = {(less(({ const Value t242313[] = {Value(1.0)}; call(r_95001, undefined, t242313, uint32_t(1)); }), Value(0.5), 0) ? TX(14964) : TX(14965)), Value(({ double t242316 = (0.08 + (num(({ const Value t242314[] = {Value(2.0)}; call(r_95001, undefined, t242314, uint32_t(1)); })) * 0.16)); (t242316 + (0.05 * std::sin(({ double t242315 = (num(get(c2_94997, NM(104), SITE(157882))) * 2.0); (t242315 + n3_94999); })))); })), Value((0.24 + (num(f3_95000) * 0.4))), Value(0.11), glue({TX(14966), Value((0.8 * std::sin((num(f3_95000) * M_PI)))), TX(76)})}; invoke(t242311, NM(104), SITE(157883), t242312, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// at 150986
Value w17556(const Call& c) { (void)c;   const Value a2_95041 = c.fn->held_()[0];  Value t_95045 = c[0]; 
Value q2_95046 = ({ const Value t242437 = a2_95041; ({ const Value t242438[] = {t_95045}; invoke(t242437, NM(6), SITE(158011), t242438, uint32_t(1)); }); });
for (Walk t242439(({ const Value t242440 = get(q2_95046, NM(2084), SITE(158012)); truthy(t242440) ? t242440 : Value(array()); })); t242439.next();) { Value m3_95047 = t242439.now();
{
if ((equal(get(m3_95047, NM(889), SITE(158013)), TX(3092)) || equal(get(m3_95047, NM(889), SITE(158014)), TX(934)))) {
(void)({ const Value t242441 = TX(4084); set(m3_95047, NM(889), t242441, SITE(158015)); t242441; });
}
}
}
return q2_95046;
}
// hose 152317
Value w17745(const Call& c) { (void)c;     Value m3_95550 = c[0]; Value to_95551 = c[1]; Value y_95552 = c[2]; Value col_95553 = c[3]; 
return Value(function(w17746, "", 1, {m3_95550, col_95553, to_95551, y_95552}, 2));
}
// function 153420
Value w17854(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95843 = c[0]; 
const Value t244358 = c2_95843; needObject(t244358); Value P14_95844 = get(t244358, NM(614), SITE(159273)); Value k_95845 = ({ const Value t244359[] = {TX(934), Value((num(get(P14_95844, NM(37), SITE(159274))) - 0.5))}; construct(G.Way2_4614, t244359, uint32_t(2)); }); Value h4_95846 = ({ const Value t244360[] = {TX(2732), get(P14_95844, NM(426), SITE(159275))}; construct(G.Way2_4614, t244360, uint32_t(2)); }); double a2_95847 = (num(get(P14_95844, NM(426), SITE(159276))) - 1.1);
(void)({ const Value t244363 = ({ const Value t244361 = k_95845; ({ const Value t244362[] = {Value(Jmin(a2_95847, num(get(P14_95844, NM(3760), SITE(159277))))), Value(1.25), made(SHAPE(2440), {TX(242), TX(15150), made(SHAPE(79), {listed({Value(0.34), Value((-0.06))}), listed({Value(0.36), Value((-0.2))})})})}; invoke(t244361, NM(898), SITE(159278), t244362, uint32_t(3)); }); }); ({ const Value t244364[] = {Value(1.0)}; invoke(t244363, NM(625), SITE(159279), t244364, uint32_t(1)); }); });
Value t0_95848 = get(k_95845, NM(104), SITE(159280));
(void)({ const Value t244369 = ({ const Value t244367 = ({ const Value t244365 = k_95845; ({ const Value t244366[] = {TX(909), Value(5.0), made(SHAPE(101), {TX(242), TX(15150)})}; invoke(t244365, NM(902), SITE(159281), t244366, uint32_t(3)); }); }); ({ const Value t244368[] = {Value((num(get(P14_95844, NM(37), SITE(159282))) - 0.5)), Value(1.3), made(SHAPE(2440), {TX(242), TX(15150), made(SHAPE(79), {listed({Value(0.34), Value((-0.06))}), listed({Value(0.36), Value((-0.2))})})})}; invoke(t244367, NM(898), SITE(159283), t244368, uint32_t(3)); }); }); ({ const Value t244370[] = {Value(1.0)}; invoke(t244369, NM(65), SITE(159284), t244370, uint32_t(1)); }); });
(void)({ const Value t244377 = ({ const Value t244375 = ({ const Value t244373 = ({ const Value t244371 = h4_95846; ({ const Value t244372[] = {Value((num(t0_95848) - 0.3))}; invoke(t244371, NM(915), SITE(159285), t244372, uint32_t(1)); }); }); ({ const Value t244374[] = {Value((-1.0))}; invoke(t244373, NM(625), SITE(159286), t244374, uint32_t(1)); }); }); ({ const Value t244376[] = {TX(931), Value(5.2)}; invoke(t244375, NM(902), SITE(159287), t244376, uint32_t(2)); }); }); invoke(t244377, NM(65), SITE(159288), nullptr, uint32_t(0)); });
return made(SHAPE(2443), {get(k_95845, NM(104), SITE(159289)), listed({listed({add(t0_95848, Value(0.1)), TX(934), TX(15151)}), listed({add(t0_95848, Value(3.0)), TX(2732), TX(15152)})}), Value(array()), TX(15153), Value(function(w17855, "at", 1, {h4_95846, k_95845}, 2))});
}
// at 153495
Value w17873(const Call& c) { Globals& G = *now_; (void)c;   const Value w_95907 = c.fn->held_()[0]; const Value t0_95908 = c.fn->held_()[1]; const Value x_95906 = c.fn->held_()[2];  Value t_95909 = c[0]; 
Value m3_95910 = ({ const Value t244547 = w_95907; ({ const Value t244548[] = {t_95909}; invoke(t244547, NM(6), SITE(159431), t244548, uint32_t(1)); }); });
return made(SHAPE(2419), {m3_95910, (truthy(({ const Value t244549[] = {t_95909, t0_95908, add(t0_95908, Value(3.2))}; call(G.on9_4859, undefined, t244549, uint32_t(3)); })) ? listed({Value(function(w17874, "", 1, {x_95906, t_95909}, 2))}) : Value(array()))});
}
// function 153543
Value w17893(const Call& c) { (void)c;      
return Value(1.0);
}
// function 154907
Value w18089(const Call& c) { (void)c;     Value p2_96517 = c[0]; 
(void)({ const Value t246632 = p2_96517; ({ const Value t246633[] = {TX(15211), Value(0.0), TX(15212), Value(0.01)}; invoke(t246632, NM(766), SITE(161458), t246633, uint32_t(4)); }); });
(void)({ const Value t246634 = p2_96517; ({ const Value t246635[] = {TX(15213), Value(0.0), Value((-0.015)), Value(0.06), TX(15214)}; invoke(t246634, NM(104), SITE(161459), t246635, uint32_t(5)); }); });
return undefined;
}
// spot4 155279
Value w18168(const Call& c) { (void)c;     Value P14_96703 = c[0]; 
return Value(({ Value t247147 = add(get(P14_96703, NM(108), SITE(161929)), Value(0.3)); Jmin(num(t247147), (num(get(P14_96703, NM(272), SITE(161930))) - 1.6)); }));
}
// truck2 156366
Value w18328(const Call& c) { Globals& G = *now_; (void)c;     Value p_97251 = c[0]; Value o_97252 = c[1]; 
const Value t248396 = o_97252; needObject(t248396); Value lift6_97253 = get(t248396, NM(626), SITE(162692)); Value roll4_97254 = get(t248396, NM(521), SITE(162693)); Value Y_97255 = TX(15423);
(void)({ const Value t248397 = p_97251; ({ const Value t248398[] = {Value(3.1), Value(3.4), Value(0.55), Value(0.1)}; invoke(t248397, NM(289), SITE(162694), t248398, uint32_t(4)); }); });
(void)({ const Value t248399 = p_97251; ({ const Value t248400[] = {Value(0.2), Value(0.56), Value(5.2), Value(0.16), TX(15424)}; invoke(t248399, NM(108), SITE(162695), t248400, uint32_t(5)); }); });
(void)({ const Value t248401 = p_97251; ({ const Value t248402[] = {listed({listed({Value(0.35), Value(0.55)}), listed({Value((-0.15)), add(lift6_97253, Value(0.04))}), listed({Value(((-num(get(G.TRUCK2_5015, NM(979), SITE(162696)))) + 0.32)), Value((num(lift6_97253) - 0.02))})}), TX(1618), Value(0.1)}; invoke(t248401, NM(223), SITE(162697), t248402, uint32_t(3)); }); });
(void)({ const Value t248403 = p_97251; ({ const Value t248404[] = {Value(((-num(get(G.TRUCK2_5015, NM(979), SITE(162698)))) - 0.36)), Value((num(lift6_97253) - 0.07)), Value(0.7), Value(0.07), TX(15425)}; invoke(t248403, NM(108), SITE(162699), t248404, uint32_t(5)); }); });
(void)({ const Value t248405 = p_97251; ({ const Value t248406[] = {listed({listed({Value(((-num(get(G.TRUCK2_5015, NM(979), SITE(162700)))) + 0.28)), lift6_97253}), listed({Value(((-num(get(G.TRUCK2_5015, NM(979), SITE(162701)))) + 0.36)), add(lift6_97253, Value(0.2))}), listed({Value(((-num(get(G.TRUCK2_5015, NM(979), SITE(162702)))) + 0.42)), add(lift6_97253, Value(0.18))}), listed({Value(((-num(get(G.TRUCK2_5015, NM(979), SITE(162703)))) + 0.36)), Value((num(lift6_97253) - 0.05))})}), TX(15425)}; invoke(t248405, NM(584), SITE(162704), t248406, uint32_t(2)); }); });
(void)({ const Value t248407 = p_97251; ({ const Value t248408[] = {listed({listed({Value(((-num(get(G.TRUCK2_5015, NM(979), SITE(162705)))) - 0.28)), lift6_97253}), listed({Value(((-num(get(G.TRUCK2_5015, NM(979), SITE(162706)))) - 0.37)), add(lift6_97253, Value(0.16))}), listed({Value(((-num(get(G.TRUCK2_5015, NM(979), SITE(162707)))) - 0.42)), add(lift6_97253, Value(0.14))}), listed({Value(((-num(get(G.TRUCK2_5015, NM(979), SITE(162708)))) - 0.36)), Value((num(lift6_97253) - 0.05))})}), TX(15425)}; invoke(t248407, NM(584), SITE(162709), t248408, uint32_t(2)); }); });
(void)({ const Value t248409 = p_97251; ({ const Value t248410[] = {TX(15426), Y_97255}; invoke(t248409, NM(766), SITE(162710), t248410, uint32_t(2)); }); });
(void)({ const Value t248411 = p_97251; ({ const Value t248412[] = {listed({listed({Value(0.06), Value(0.86)}), listed({Value(3.4), Value(0.86)})}), TX(15427), Value(0.02)}; invoke(t248411, NM(168), SITE(162711), t248412, uint32_t(3)); }); });
for (Walk t248413(listed({listed({Value(0.5), Value(0.72)}), listed({Value(2.02), Value(0.62)}), listed({Value(2.7), Value(0.62)})})); t248413.next();) { const Value t248414 = listOf(t248413.now()); Value a2_97261 = element(t248414, 0.0); Value w_97262 = element(t248414, 1.0);
{
(void)({ const Value t248415 = p_97251; ({ const Value t248416[] = {a2_97261, Value(0.92), w_97262, Value(0.38), TX(15428), TX(15429), Value(0.02), Value(0.012)}; invoke(t248415, NM(108), SITE(162712), t248416, uint32_t(8)); }); });
(void)({ const Value t248417 = p_97251; ({ const Value t248418[] = {Value((num(add(a2_97261, Value((num(w_97262) / 2.0)))) - 0.06)), Value(1.18), Value(0.12), Value(0.03), TX(15430), Value(0.0)}; invoke(t248417, NM(108), SITE(162713), t248418, uint32_t(6)); }); });
}
}
(void)({ const Value t248419 = p_97251; ({ const Value t248420[] = {TX(15431), TX(15432), Value(0.0)}; invoke(t248419, NM(766), SITE(162714), t248420, uint32_t(3)); }); });
(void)({ const Value t248421 = p_97251; ({ const Value t248422[] = {listed({listed({Value(2.75), Value(1.36)}), listed({Value(2.75), Value(1.85)})}), TX(1618), Value(0.14)}; invoke(t248421, NM(223), SITE(162715), t248422, uint32_t(3)); }); });
(void)({ const Value t248423 = p_97251; ({ const Value t248424[] = {listed({listed({Value(2.85), Value(1.42)}), listed({Value(0.15), Value(2.42)})}), TX(5654), Value(0.17)}; invoke(t248423, NM(223), SITE(162716), t248424, uint32_t(3)); }); });
(void)({ const Value t248425 = p_97251; ({ const Value t248426[] = {listed({listed({Value(1.5), Value(1.9)}), listed({Value(2.35), Value(1.4)})}), TX(5183), Value(0.09)}; invoke(t248425, NM(223), SITE(162717), t248426, uint32_t(3)); }); });
(void)({ const Value t248427 = p_97251; ({ const Value t248428[] = {Value(0.15), Value(2.42), Value(0.1), TX(1618)}; invoke(t248427, NM(94), SITE(162718), t248428, uint32_t(4)); }); });
(void)({ const Value t248429 = p_97251; ({ const Value t248430[] = {listed({listed({Value(0.1), Value(2.4)}), listed({Value(0.1), Value(1.72)})}), TX(4085), Value(0.022)}; invoke(t248429, NM(168), SITE(162719), t248430, uint32_t(3)); }); });
(void)({ const Value t248431 = p_97251; ({ const Value t248432[] = {Value(0.12), Value(1.64), Value(0.07), Value((-2.6)), Value(1.2), TX(5654), Value(0.035)}; invoke(t248431, NM(158), SITE(162720), t248432, uint32_t(7)); }); });
(void)({ const Value t248433 = p_97251; ({ const Value t248434[] = {Value(2.98), Value(1.36), Value(0.4), Value(0.28), TX(5183), Value(1.0), Value(0.04)}; invoke(t248433, NM(108), SITE(162721), t248434, uint32_t(7)); }); });
(void)({ const Value t248435 = p_97251; ({ const Value t248436[] = {TX(15433), Y_97255}; invoke(t248435, NM(766), SITE(162722), t248436, uint32_t(2)); }); });
(void)({ const Value t248437 = p_97251; ({ const Value t248438[] = {TX(15434), TX(15435)}; invoke(t248437, NM(766), SITE(162723), t248438, uint32_t(2)); }); });
if (truthy(get(o_97252, NM(1084), SITE(162724)))) {
{
(void)({ const Value t248439 = p_97251; ({ const Value t248440[] = {TX(15436), TX(15407), Value(0.0)}; invoke(t248439, NM(766), SITE(162725), t248440, uint32_t(3)); }); });
(void)({ const Value t248441 = p_97251; ({ const Value t248442[] = {Value(4.24), Value(1.93), Value(0.115), TX(3578), Value(0.0)}; invoke(t248441, NM(94), SITE(162726), t248442, uint32_t(5)); }); });
(void)({ const Value t248443 = p_97251; ({ const Value t248444[] = {TX(15437), TX(15282), Value(0.0)}; invoke(t248443, NM(766), SITE(162727), t248444, uint32_t(3)); }); });
}
}
(void)({ const Value t248445 = p_97251; ({ const Value t248446[] = {listed({listed({Value(3.68), Value(0.7)}), listed({Value(3.68), Value(1.46)}), listed({Value(4.98), Value(1.46)}), listed({Value(4.98), Value(0.74)})}), TX(15438), Value(0.018)}; invoke(t248445, NM(168), SITE(162728), t248446, uint32_t(3)); }); });
(void)({ const Value t248447 = p_97251; ({ const Value t248448[] = {Value(3.78), Value(1.26), Value(0.16), Value(0.04), TX(4056), Value(0.0)}; invoke(t248447, NM(108), SITE(162729), t248448, uint32_t(6)); }); });
(void)({ const Value t248449 = p_97251; ({ const Value t248450[] = {TX(15439), Value(4.4), Value(1.2), Value(0.19), TX(15440)}; invoke(t248449, NM(104), SITE(162730), t248450, uint32_t(5)); }); });
(void)({ const Value t248451 = p_97251; ({ const Value t248452[] = {TX(15441), Value(4.4), Value(1.03), Value(0.11), TX(15440), TX(34), Value(600.0)}; invoke(t248451, NM(104), SITE(162731), t248452, uint32_t(7)); }); });
(void)({ const Value t248453 = p_97251; ({ const Value t248454[] = {TX(15442), TX(15432), Value(0.0)}; invoke(t248453, NM(766), SITE(162732), t248454, uint32_t(3)); }); });
(void)({ const Value t248455 = p_97251; ({ const Value t248456[] = {Value(5.95), Value(0.5), Value(0.46), Value(0.2), TX(5654), Value(1.0), Value(0.03)}; invoke(t248455, NM(108), SITE(162733), t248456, uint32_t(7)); }); });
(void)({ const Value t248457 = p_97251; ({ const Value t248458[] = {Value(6.16), Value(0.86), Value(0.13), Value(0.2), (truthy(get(o_97252, NM(26), SITE(162734))) ? TX(15443) : TX(4223)), Value(1.0), Value(0.03)}; invoke(t248457, NM(108), SITE(162735), t248458, uint32_t(7)); }); });
(void)({ const Value t248459 = p_97251; ({ const Value t248460[] = {Value(5.72), Value(1.22), Value(0.34), Value(0.05), TX(15444), Value(0.0)}; invoke(t248459, NM(108), SITE(162736), t248460, uint32_t(6)); }); });
(void)({ const Value t248461 = p_97251; ({ const Value t248462[] = {Value(3.52), Value(2.38), Value(1.1), Value(0.05), TX(5183)}; invoke(t248461, NM(108), SITE(162737), t248462, uint32_t(5)); }); });
(void)({ const Value t248463 = p_97251; ({ const Value t248464[] = {TX(15445), TX(15446)}; invoke(t248463, NM(766), SITE(162738), t248464, uint32_t(2)); }); });
(void)({ const Value t248465 = p_97251; ({ const Value t248466[] = {Value(0.0), Value(0.76), Value(0.06), Value(0.22), (truthy(get(o_97252, NM(26), SITE(162739))) ? TX(5386) : TX(3567)), Value(0.0)}; invoke(t248465, NM(108), SITE(162740), t248466, uint32_t(6)); }); });
(void)f18329(get(G.TRUCK2_5015, NM(530), SITE(162741)), Value(1.0), p_97251, roll4_97254);
(void)f18329(get(G.TRUCK2_5015, NM(336), SITE(162742)), undefined, p_97251, roll4_97254);
return undefined;
}
// face4 157397
Value w18440(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const double w_97771 = num(c.fn->held_()[0]); const double h4_97772 = num(c.fn->held_()[1]); const double rot_97773 = num(c.fn->held_()[2]);  Value z_97795 = c[0]; Value col_97796 = c[1]; Value t249990 = c[2]; if (t249990.undef()) t249990 = Value(1.0); Value line8_97797 = t249990; 
return ({ const Value t249991 = self; ({ const Value t249992[] = {Value(1.0), z_97795, Value(function(w18441, "", 1, {Value(w_97771), Value(h4_97772), col_97796, line8_97797, Value(rot_97773)}, 2))}; invoke(t249991, NM(1174), SITE(164042), t249992, uint32_t(3)); }); });
}
// function 157902
Value w18525(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double W8_98058 = num(c.fn->held_()[0]); const double H6_98059 = num(c.fn->held_()[1]); const double r_98060 = num(c.fn->held_()[2]); const Value q2_98050 = c.fn->held_()[3]; const Value tip2_98057 = c.fn->held_()[4]; const Value arm3_98051 = c.fn->held_()[5];  Value p4_98065 = c[0]; 
return ({ const Value t250640 = p4_98065; ({ const Value t250641[] = {Value((-W8_98058)), Value(0.0), Value(function(w18526, "", 1, {Value(H6_98059), Value(W8_98058), Value(r_98060), q2_98050, tip2_98057, arm3_98051, self}, 2))}; invoke(t250640, NM(410), SITE(164510), t250641, uint32_t(3)); }); });
}
// oil 159060
Value w18688(const Call& c) { (void)c;     Value q2_98686 = c[0]; 
return made(SHAPE(2568), {Value(10.2), Value(8.6), listed({TX(3112), Value(6.6), Value(14.5)}), listed({Value(242.0), Value(238.0), Value(228.0)}), listed({listed({Value(0.1), TX(4122), Value((-4.0)), Value(0.1)}), listed({Value(3.2), TX(974), Value((-3.0)), Value(0.3)}), listed({Value(4.6), TX(4267), Value((-2.0)), Value(0.3), Value(0.0), Value(5.6)}), listed({Value(0.0), TX(4144), Value((-14.0)), Value(0.8), Value(0.8)})}), Value(function(w18689, "live", 2, {q2_98686}, 2))});
}
// doomoffer 159421
Value w18751(const Call& c) { (void)c;     Value q2_98845 = c[0]; 
return made(SHAPE(2575), {Value(7.4), Value(0.24), Value(8.4), listed({Value(150.0), Value(146.0), Value(150.0)}), listed({listed({Value(2.4), Value(1.2), Value(1.9), Value(1.9), listed({Value(255.0), Value(220.0), Value(170.0)}), Value(0.75)}), listed({Value(6.2), Value(1.8), Value(2.4), Value(1.6), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.35)})}), listed({listed({Value(0.5), TX(4149), Value((-5.0)), Value(0.3)}), listed({Value(2.2), TX(4161), Value((-10.0)), Value(0.3)}), listed({Value(5.4), TX(6356), Value((-16.0)), Value(0.2), Value(0.8)})}), Value(function(w18752, "back", 3, {}, 2)), Value(function(w18755, "live", 2, {q2_98845}, 2))});
}
// live 159554
Value w18772(const Call& c) { Globals& G = *now_; (void)c;     Value p_98892 = c[0]; Value t_98893 = c[1]; 
double X_98894 = 0.74; double Y_98895 = 0.022; double W8_98896 = 0.52; double H6_98897 = 0.375; Value u_98898 = ({ const Value t252804[] = {t_98893, Value(1.1), Value(2.3)}; call(G.st3_5052, undefined, t252804, uint32_t(3)); }); double c2_98899 = std::cos((M_PI * num(u_98898)));
(void)({ const Value t252805 = p_98892; ({ const Value t252806[] = {listed({listed({Value(((X_98894 - W8_98896) + 0.01)), Value((Y_98895 - 0.008))}), listed({Value(((X_98894 + W8_98896) + 0.01)), Value((Y_98895 - 0.008))}), listed({Value(((X_98894 + W8_98896) + 0.01)), Value(((Y_98895 + H6_98897) - 0.01))}), listed({Value(((X_98894 - W8_98896) + 0.01)), Value(((Y_98895 + H6_98897) - 0.01))})}), TX(15830), Value(0.0)}; invoke(t252805, NM(584), SITE(165499), t252806, uint32_t(3)); }); });
Value left_98900 = Value(function(w18773, "left", 1, {Value(W8_98896), Value(H6_98897)}, 2)); Value eleven_98901 = Value(function(w18775, "eleven", 1, {Value(W8_98896), Value(H6_98897)}, 2));
Value front6_98902 = Value(function(w18778, "front6", 1, {Value(W8_98896), Value(H6_98897)}, 2));

if (less(u_98898, Value(1.0), 3)) {
(void)({ const Value t252807 = p_98892; ({ const Value t252808[] = {Value((X_98894 - W8_98896)), Value(Y_98895), left_98900}; invoke(t252807, NM(410), SITE(165500), t252808, uint32_t(3)); }); });
} else {
(void)({ const Value t252809 = p_98892; ({ const Value t252810[] = {Value((X_98894 - W8_98896)), Value(Y_98895), Value(function(w18781, "", 1, {Value(W8_98896), Value(H6_98897), Value(Y_98895)}, 2))}; invoke(t252809, NM(410), SITE(165501), t252810, uint32_t(3)); }); });
}
(void)f18780(1.0, eleven_98901, p_98892, X_98894, Y_98895);
if (less(u_98898, Value(1.0), 0)) {
{
if ((c2_98899 > 0.0)) {
(void)f18780(Jmax(0.01, c2_98899), front6_98902, p_98892, X_98894, Y_98895);
} else {
(void)({ const Value t252811 = p_98892; ({ const Value t252812[] = {Value((X_98894 + (c2_98899 * W8_98896))), Value(Y_98895), left_98900, Value(0.0), Value(Jmax(0.01, (-c2_98899))), Value(1.0)}; invoke(t252811, NM(410), SITE(165502), t252812, uint32_t(6)); }); });
}
(void)({ const Value t252813 = p_98892; ({ const Value t252814[] = {Value(Jmin(X_98894, (X_98894 + (c2_98899 * W8_98896)))), Value(Y_98895), Value((std::fabs(c2_98899) * W8_98896)), Value(H6_98897), glue({TX(15944), Value((0.28 * (1.0 - std::fabs(c2_98899)))), TX(76)}), Value(0.0)}; invoke(t252813, NM(108), SITE(165503), t252814, uint32_t(6)); }); });
}
}
Value n3_98904 = ({ const Value t252815[] = {Value(((num(t_98893) - 4.1) / 1.1))}; call(G.clamp50_5096, undefined, t252815, uint32_t(1)); });
if (less(n3_98904, Value(0.0), 1)) {
{
Value P14_98919 = Value(array());
{ double i_98920 = 0.0;
for (; ({ double t252817 = i_98920; (t252817 <= (40.0 * num(n3_98904))); }); (i_98920 = (i_98920 + 1.0))) {
{
double a2_98921 = (0.75 - ((i_98920 / 40.0) * 6.7));
(void)({ const Value t252818 = P14_98919; ({ const Value t252819[] = {listed({Value((((X_98894 + 0.285) + (0.136 * std::cos(a2_98921))) + (0.003 * num(({ const Value t252820[] = {Value(i_98920)}; call(G.sin9_5100, undefined, t252820, uint32_t(1)); }))))), Value((((Y_98895 + 0.199) + (0.113 * std::sin(a2_98921))) + ((0.004 * i_98920) / 40.0)))})}; invoke(t252818, NM(5), SITE(165504), t252819, uint32_t(1)); }); });
}
} }
(void)({ const Value t252821 = p_98892; ({ const Value t252822[] = {P14_98919, TX(15308), Value(0.006)}; invoke(t252821, NM(168), SITE(165505), t252822, uint32_t(3)); }); });
}
}
return undefined;
}
// function 160187
Value w18898(const Call& c) { (void)c;   const Value car3_99150 = c.fn->held_()[0];  Value c2_99155 = c[0]; 
return Value(!equal(c2_99155, car3_99150));
}
// function 160278
Value w18943(const Call& c) { (void)c;     Value q2_99262 = c[0]; 
return glue({TX(16165), get(q2_99262, NM(6), SITE(166832)), TX(16166)});
}
// function 160292
Value w18951(const Call& c) { Globals& G = *now_; (void)c;     const Value t254157 = listOf(c[0]); Value n3_99277 = element(t254157, 0.0); Value y_99278 = element(t254157, 1.0); 
return glue({TX(16175), (truthy(y_99278) ? TX(2376) : TX(26)), TX(4440), ({ const Value t254158[] = {n3_99277}; call(G.h3_5140, undefined, t254158, uint32_t(1)); }), TX(4443)});
}
// function 160326
Value w18973(const Call& c) { (void)c;     Value f3_99318 = c[0]; 
return Value(!equal(element(f3_99318, 0.0), TX(3396)));
}
// togThree 161480
Value w19114(const Call& c) { Globals& G = *now_; (void)c;      
if ((!equal(get(G.S36_5175, NM(296), SITE(167812)), TX(2631)) && !equal(get(G.S36_5175, NM(296), SITE(167813)), TX(15)))) {
return undefined;
}
(void)({ const Value t255121 = G.tour_5348; ({ const Value t255122[] = {Value(!truthy(get(get(G.tour_5348, NM(162), SITE(167814)), NM(2268), SITE(167815))))}; invoke(t255121, NM(855), SITE(167816), t255122, uint32_t(1)); }); });
(void)f5693();
return undefined;
}
// flip3 161485
Value w19115(const Call& c) { Globals& G = *now_; (void)c;     Value k_99464 = c[0]; Value t255123 = c[1]; if (t255123.undef()) t255123 = Value(2.0); Value n3_99465 = t255123; 
return f5686(k_99464, Value(Jmod(num(add(element(get(G.S36_5175, NM(2217), SITE(167817)), k_99464), Value(1.0))), num(n3_99465))));
}
// function 161657
Value w19151(const Call& c) { (void)c;   const Value fr_99505 = c.fn->held_()[0]; const Value m3_99504 = c.fn->held_()[1];  const Value t255272 = listOf(c[0]); Value g_99506 = element(t255272, 0.0); Value ks_99507 = element(t255272, 1.0); 
Value q2_99508 = ({ const Value t255275 = ({ const Value t255273 = ks_99507; ({ const Value t255274[] = {Value(function(w19152, "", 1, {fr_99505, m3_99504}, 2))}; invoke(t255273, NM(41), SITE(167981), t255274, uint32_t(1)); }); }); ({ const Value t255276[] = {TX(26)}; invoke(t255275, NM(42), SITE(167982), t255276, uint32_t(1)); }); });
return ({ const Value t255277 = q2_99508; !truthy(t255277) ? t255277 : glue({TX(4415), g_99506, TX(14631), q2_99508}); });
}
// controls 161684
Value w19169(const Call& c) { Globals& G = *now_; (void)c;      
return glue({(truthy(get(G.pad_5371, NM(81), SITE(168139))) ? add(({ Value t255410 = ({ const Value t255409[] = {TX(16366), TX(16367), (equal(get(G.S36_5175, NM(1000), SITE(168138)), TX(15)) ? listed({listed({Value(1.0), TX(4482)}), listed({Value(2.0), TX(4483)})}) : listed({TX(4485), TX(4482), TX(4483)})), call(G.boxNow_5225, undefined, nullptr, uint32_t(0))}; call(G.ask_5314, undefined, t255409, uint32_t(4)); }); add(t255410, call(G.padPage_5330, undefined, nullptr, uint32_t(0))); }), TX(16538)) : TX(26)), ({ const Value t255411[] = {TX(16539), TX(16540), listed({listed({Value(1.0), TX(16541)}), listed({Value(0.0), TX(16542)})}), get(get(G.S36_5175, NM(2254), SITE(168140)), NM(1427), SITE(168141)), TX(16543)}; call(G.ask_5314, undefined, t255411, uint32_t(5)); }), ({ const Value t255412[] = {TX(16328), TX(16544), listed({TX(16444), TX(16492)}), get(get(G.S36_5175, NM(2254), SITE(168142)), NM(2835), SITE(168143)), ({ const Value t255414 = ({ Value t255413 = G.TILTED_5302; element(t255413, get(G.tilt_5303, NM(499), SITE(168144))); }); truthy(t255414) ? t255414 : TX(16545); })}; call(G.ask_5314, undefined, t255412, uint32_t(5)); }), ({ const Value t255415[] = {TX(16546), TX(16547), listed({listed({Value(1.0), TX(13870)}), listed({Value(0.0), TX(13871)})}), get(get(G.S36_5175, NM(2254), SITE(168145)), NM(37), SITE(168146))}; call(G.ask_5314, undefined, t255415, uint32_t(4)); }), ({ const Value t255416[] = {TX(16548), TX(16549), listed({TX(16550), TX(16371), TX(16551)}), get(get(G.S36_5175, NM(2254), SITE(168147)), NM(407), SITE(168148)), TX(16552)}; call(G.ask_5314, undefined, t255416, uint32_t(5)); }), ({ const Value t255417[] = {TX(16553), TX(16554), listed({TX(4766), TX(16555)}), get(get(G.S36_5175, NM(2254), SITE(168149)), NM(183), SITE(168150))}; call(G.ask_5314, undefined, t255417, uint32_t(4)); }), (truthy(get(G.pad_5371, NM(81), SITE(168151))) ? TX(26) : call(G.rumbleAsk_5328, undefined, nullptr, uint32_t(0))), (truthy(get(G.pad_5371, NM(81), SITE(168152))) ? TX(26) : call(G.padPage_5330, undefined, nullptr, uint32_t(0)))});
}
// function 163098
Value w19379(const Call& c) { (void)c;     Value e_99742 = c[0]; 
return ({ const Value t256368 = e_99742; invoke(t256368, NM(2251), SITE(168976), nullptr, uint32_t(0)); });
}
// take2 163159
static Sleeper g19388(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value q2_99749 = c[0]; 
{ bool t256399 = false; Value t256398; try {
if (truthy(get(q2_99749, NM(438), SITE(169000)))) {
{
(void)(G.m2_5396 = null);
(void)(G.open9_5397 = Value(0.0));
(void)(G.buf_5399 = Value(array()));
(void)(G.move2_5400 = Value(array()));
co_return undefined;
}
}
if (truthy(get(q2_99749, NM(350), SITE(169001)))) {
{
(void)(G.m2_5396 = null);
(void)(G.open9_5397 = Value(0.0));
(void)(G.buf_5399 = listed({listed({TX(198), get(get(q2_99749, NM(350), SITE(169002)), NM(97), SITE(169003))})}));
(void)(G.move2_5400 = Value(array()));
if (truthy(get(get(q2_99749, NM(350), SITE(169004)), NM(295), SITE(169005)))) {
(void)({ const Value t256400[] = {Value(1000000000.0)}; call(G.from2_3764, undefined, t256400, uint32_t(1)); });
}
{ bool t256403 = false; Value t256402; try {
if (truthy(({ const Value t256404 = get(global(NM(3870), SITE(169006)), NM(3871), SITE(169007)); !truthy(t256404) ? t256404 : get(global(NM(3870), SITE(169008)), NM(3800), SITE(169009)); }))) {
(void)(co_await Wait{({ const Value t256405 = global(NM(2773), SITE(169010)); ({ const Value t256406[] = {({ const Value t256407 = listed({Value(400.0), Value(500.0), Value(600.0), Value(700.0)}); ({ const Value t256408[] = {Value(function(w19389, "", 1, {}, 2))}; invoke(t256407, NM(41), SITE(169011), t256408, uint32_t(1)); }); })}; invoke(t256405, NM(240), SITE(169012), t256406, uint32_t(1)); }); })});
}
}
 catch (Thrown& t256401) { t256403 = true; t256402 = t256401.v; } if (t256403) { 
} }
(void)(G.m2_5396 = ({ const Value t256409[] = {get(q2_99749, NM(350), SITE(169013)), G.say4_5402}; construct(G.Maker_3766, t256409, uint32_t(2)); }));
(void)call(G.send_5403, undefined, nullptr, uint32_t(0));
}
}
if (truthy(({ const Value t256410 = get(q2_99749, NM(6), SITE(169014)); !truthy(t256410) ? t256410 : G.m2_5396; }))) {
(void)({ const Value t256411 = G.m2_5396; ({ const Value t256412[] = {get(q2_99749, NM(6), SITE(169015))}; invoke(t256411, NM(6), SITE(169016), t256412, uint32_t(1)); }); });
}
if (truthy(({ const Value t256413 = get(q2_99749, NM(910), SITE(169017)); !truthy(t256413) ? t256413 : G.m2_5396; }))) {
(void)({ const Value t256414 = G.m2_5396; ({ const Value t256415[] = {get(q2_99749, NM(910), SITE(169018))}; invoke(t256414, NM(910), SITE(169019), t256415, uint32_t(1)); }); });
}
if (truthy(({ const Value t256416 = get(q2_99749, NM(295), SITE(169020)); !truthy(t256416) ? t256416 : G.m2_5396; }))) {
{
(void)({ const Value t256417 = G.m2_5396; ({ const Value t256418[] = {get(get(q2_99749, NM(295), SITE(169021)), NM(103), SITE(169022))}; invoke(t256417, NM(470), SITE(169023), t256418, uint32_t(1)); }); });
(void)({ const Value t256419 = G.m2_5396; ({ const Value t256420[] = {get(q2_99749, NM(295), SITE(169024))}; invoke(t256419, NM(3872), SITE(169025), t256420, uint32_t(1)); }); });
}
}
(void)call(G.wake5_5405, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t256397) { t256399 = true; t256398 = t256397.v; } if (t256399) { Value e_99752 = t256398;
(void)({ const Value t256421[] = {listed({listed({TX(12873), ({ Value t256425 = add(get(e_99752, NM(2347), SITE(169027)), TX(190)); add(t256425, ({ const Value t256423 = ({ const Value t256422 = get(e_99752, NM(1470), SITE(169028)); truthy(t256422) ? t256422 : TX(26); }); ({ const Value t256424[] = {Value(0.0), Value(500.0)}; invoke(t256423, NM(197), SITE(169029), t256424, uint32_t(2)); }); })); })})})}; call(global(NM(2335), SITE(169026)), undefined, t256421, uint32_t(1)); });
} }
co_return undefined;
}
Value w19388(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19388(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
void endOf19() {}
extern const Place PLACES19[] = {{(const void*)w4, "roadshape.js:52 function"},
{(const void*)f30, "townfolk.js:34 put5"},
{(const void*)w32, "townfolk.js:43 function"},
{(const void*)w311, "road.js:139 function"},
{(const void*)f371, "road.js:170 blend3"}, {(const void*)w371, "road.js:170 blend3"},
{(const void*)f433, "roadcars.js:72 kindOf2"},
{(const void*)f488, "figure.js:143 foot7"},
{(const void*)w546, "figure.js:195 hose"},
{(const void*)w550, "figure.js:196 paper"},
{(const void*)f620, "fauna.js:159 at14"},
{(const void*)w701, "nature.js:18 function"},
{(const void*)w734, "stationroom.js:79 function"},
{(const void*)f809, "restplace.js:38 stay"},
{(const void*)w937, "stationlocal.js:107 function"},
{(const void*)g963, "stationlocal.js:121 function"}, {(const void*)w963, "stationlocal.js:121 function"},
{(const void*)w971, "stationlocal.js:122 function"},
{(const void*)g1206, "stationrest.js:45 function"}, {(const void*)w1206, "stationrest.js:45 function"},
{(const void*)g1209, "stationrest.js:48 function"}, {(const void*)w1209, "stationrest.js:48 function"},
{(const void*)w1334, "stationplays.js:33 function"},
{(const void*)g1381, "stationmoon.js:26 function"}, {(const void*)w1381, "stationmoon.js:26 function"},
{(const void*)f1430, "stationway.js:42 beside2"},
{(const void*)w1474, "carlines.js:78 function"},
{(const void*)f1491, "bodylight.js:18 make6"}, {(const void*)w1491, "bodylight.js:18 make6"},
{(const void*)f1496, "bodylight.js:24 Y"},
{(const void*)w1500, "bodylight.js:36 function"},
{(const void*)f1728, "shopwrecks.js:35 cyl2"},
{(const void*)w1762, "roadcut.js:39 function"},
{(const void*)w1834, "roadpaint.js:66 function"},
{(const void*)w1848, "roadpaint.js:73 function"},
{(const void*)f1985, "roadview.js:397 body3"},
{(const void*)f1996, "roadview.js:412 see3"},
{(const void*)w2000, "roadview.js:414 function"},
{(const void*)w2004, "roadview.js:414 function"},
{(const void*)f2018, "roadview.js:430 box_"}, {(const void*)w2018, "roadview.js:430 box_"},
{(const void*)f2036, "roadview.js:475 at14"}, {(const void*)w2036, "roadview.js:475 at14"},
{(const void*)f2051, "roadview.js:500 herd"}, {(const void*)w2051, "roadview.js:500 herd"},
{(const void*)f2106, "roadview.js:621 laneTxt"}, {(const void*)w2106, "roadview.js:621 laneTxt"},
{(const void*)w2203, "roadview.js:259 function"},
{(const void*)f2234, "roadview.js:534 land_2"},
{(const void*)f2268, "roadview.js:756 end"},
{(const void*)w2287, "alpsvillage.js:34 function"},
{(const void*)f2316, "tow.js:8 joint2"},
{(const void*)f2336, "nevadaview.js:102 footAt"},
{(const void*)f2363, "nevadaview.js:308 h4"},
{(const void*)f2772, "africaplaces.js:85 coralhouse"}, {(const void*)w2772, "africaplaces.js:85 coralhouse"},
{(const void*)w2789, "africaplaces.js:109 function"},
{(const void*)f2821, "floridaview.js:117 at14"},
{(const void*)f2836, "floridaview.js:313 deco"},
{(const void*)w2870, "floridaplaces.js:73 function"},
{(const void*)w2878, "floridaplaces.js:96 function"},
{(const void*)f2900, "floridacity.js:13 r"},
{(const void*)f2901, "floridacity.js:27 park2"},
{(const void*)w2921, "moonlock.js:51 function"},
{(const void*)w3189, "moonlockview.js:89 function"},
{(const void*)f3260, "dreamview.js:95 dishOn"},
{(const void*)f3288, "japankit.js:128 paint4"},
{(const void*)w3361, "japantokyo.js:123 function"},
{(const void*)f3453, "japantowns.js:22 gate2"},
{(const void*)w3595, "coarse.js:46 function"},
{(const void*)f3643, "portal.js:40 back4"},
{(const void*)w3773, "form3.js:36 function"},
{(const void*)f3797, "form3.js:100 clip2"},
{(const void*)w3817, "form3.js:132 function"},
{(const void*)f3867, "form3.js:151 box10"},
{(const void*)w3879, "form3.js:157 function"},
{(const void*)f3937, "lineup.js:19 gap"},
{(const void*)w4108, "skin.js:22 function"},
{(const void*)w4121, "skin.js:32 function"},
{(const void*)w4208, "solid.js:64 f3"},
{(const void*)f4332, "traffic.js:327 taxi"},
{(const void*)f4333, "traffic.js:331 doors2"},
{(const void*)f4470, "order.js:10 up6"},
{(const void*)w4611, "builder.js:46 function"},
{(const void*)w4643, "builder.js:135 function"},
{(const void*)f4662, "career.js:186 makeCar"}, {(const void*)w4662, "career.js:186 makeCar"},
{(const void*)f4673, "career.js:266 entrants"},
{(const void*)w4691, "career.js:339 function"},
{(const void*)f4741, "career.js:498 clear2"},
{(const void*)f4821, "career.js:819 seasonEnd"},
{(const void*)w4846, "career.js:859 function"},
{(const void*)w4863, "career.js:863 function"},
{(const void*)w4914, "shoprudy.js:32 function"},
{(const void*)f4977, "shopmarta.js:26 onStand"},
{(const void*)w5024, "shopollie.js:56 function"},
{(const void*)w5167, "shophome.js:58 function"},
{(const void*)w5223, "shopshed.js:30 function"},
{(const void*)w5233, "shopshed.js:126 shedTruck"},
{(const void*)w5288, "shopshed.js:201 function"},
{(const void*)w5337, "shopshed.js:254 fx"},
{(const void*)w5360, "shopshed.js:272 function"},
{(const void*)w5419, "shopacts.js:18 function"},
{(const void*)w5446, "shopacts.js:48 function"},
{(const void*)f5447, "shopacts.js:52 small8"},
{(const void*)w5526, "shoplife.js:73 function"},
{(const void*)w5552, "shopdeal.js:66 at"},
{(const void*)w5573, "shopdeal.js:100 function"},
{(const void*)w5577, "shopdeal.js:113 function"},
{(const void*)w5600, "shopbig.js:33 function"},
{(const void*)w5752, "report.js:18 function"},
{(const void*)w5756, "report.js:22 turn"},
{(const void*)w5772, "report.js:42 function"},
{(const void*)w5780, "beat.js:9 constructor"},
{(const void*)w5869, "draw.js:6 F"},
{(const void*)w5889, "draw.js:82 clear"},
{(const void*)w5998, "dials2.js:45 max"},
{(const void*)w6059, "dials2.js:213 live"},
{(const void*)w6081, "dials2.js:269 function"},
{(const void*)w6090, "dials2.js:296 live"},
{(const void*)w6194, "dials.js:73 wood"},
{(const void*)f6200, "dials.js:82 shape11"},
{(const void*)w6264, "dials.js:247 up"},
{(const void*)w6319, "dials.js:349 function"},
{(const void*)w6446, "leafwork.js:11 inside"},
{(const void*)w6477, "form.js:43 rotate"},
{(const void*)w6716, "alpsview.js:100 land_"},
{(const void*)w7056, "road.js:7 function"},
{(const void*)w7213, "roadclose.js:80 aisle"},
{(const void*)w7245, "roadroom.js:16 slip"},
{(const void*)w7413, "figure.js:62 flute"},
{(const void*)w7494, "fauna.js:13 smooth"},
{(const void*)w7528, "wildkin.js:137 monkeyWalk"},
{(const void*)w7569, "roadside.js:49 function"},
{(const void*)w7581, "roadside.js:78 tracks"},
{(const void*)w7619, "moonsuit.js:6 q"},
{(const void*)w7624, "moonsuit.js:20 outfit"},
{(const void*)w7630, "stationroom.js:22 path"},
{(const void*)w7678, "roadstop.js:97 shop"},
{(const void*)g7805, "stationplays.js:73 function"}, {(const void*)w7805, "stationplays.js:73 function"},
{(const void*)w7843, "stationplays.js:98 stop"},
{(const void*)w7886, "stationplays.js:121 function"},
{(const void*)w7903, "stationlife.js:17 function"},
{(const void*)w7939, "stationlife.js:92 prop"},
{(const void*)w7995, "stationlife.js:153 pace"},
{(const void*)w8033, "stationlife.js:194 function"},
{(const void*)w8060, "stationlife.js:222 function"},
{(const void*)w8088, "stationlife.js:254 table"},
{(const void*)w8146, "roadsky.js:51 pieces"},
{(const void*)w8268, "carart.js:1267 closePath"},
{(const void*)w8283, "carart.js:1319 panes2"},
{(const void*)w8297, "carart.js:1331 function"},
{(const void*)w8351, "shopthings.js:1 hubclock"},
{(const void*)w8365, "shopthings.js:1 radio"},
{(const void*)w8396, "roadage.js:53 function"},
{(const void*)w8417, "roadage.js:81 function"},
{(const void*)w8525, "cloudpaint.js:167 as"},
{(const void*)w8576, "weather.js:35 seeing"},
{(const void*)w8653, "wild.js:85 function"},
{(const void*)w8702, "weatherview.js:42 rainAt"},
{(const void*)w8761, "shopthings.js:16 P22"},
{(const void*)w8962, "light.js:21 tintOf"},
{(const void*)w9001, "stills.js:23 old"},
{(const void*)w9255, "alpsregions.js:32 species"},
{(const void*)w9276, "alpslittles.js:15 netboats"},
{(const void*)w9280, "alpslittles.js:23 boccia"},
{(const void*)w9315, "alpslittles.js:79 skischool"},
{(const void*)w9333, "alps.js:45 function"},
{(const void*)w9385, "nevadaview.js:41 sage"},
{(const void*)w9442, "nevadaview.js:235 function"},
{(const void*)w9446, "nevadaview.js:248 straight"},
{(const void*)f9506, "nevadaview.js:341 r"},
{(const void*)w9656, "nevadasights.js:22 function"},
{(const void*)w9706, "nevadasights.js:81 function"},
{(const void*)w9745, "nevadasights.js:130 blimphall"},
{(const void*)w9802, "nevadalittles.js:23 flock"},
{(const void*)w9898, "nevadalittles.js:144 minerstatue"},
{(const void*)w9920, "nevadalittles.js:172 ditchkids"},
{(const void*)w10022, "africaplants.js:5 lobe"},
{(const void*)w10070, "africaplants.js:32 plantain"},
{(const void*)w10097, "africalittles.js:15 shirtOf"},
{(const void*)w10122, "africalittles.js:38 function"},
{(const void*)w10155, "africalittles.js:60 function"},
{(const void*)w10160, "africalittles.js:65 function"},
{(const void*)w10249, "africaview.js:53 ferry"},
{(const void*)w10255, "africaview.js:57 market"},
{(const void*)w10353, "africamarket.js:25 goats"},
{(const void*)f10365, "africamarket.js:33 pot"},
{(const void*)w10695, "africaplaces.js:24 function"},
{(const void*)w10770, "africaplaces.js:186 function"},
{(const void*)w10808, "africa.js:9 day11"},
{(const void*)w10846, "africa.js:92 species"},
{(const void*)w10942, "asiabazaar.js:81 function"},
{(const void*)w10979, "asia.js:91 species"},
{(const void*)w10998, "floridaview.js:14 park"},
{(const void*)w11063, "floridaview.js:171 reeflight"},
{(const void*)w11072, "floridaview.js:182 chickees"},
{(const void*)w11084, "floridaview.js:196 balloons"},
{(const void*)w11151, "floridaview.js:270 panthersign"},
{(const void*)w11317, "floridaplaces.js:240 tippedhouse"},
{(const void*)w11722, "mooncity.js:241 may"},
{(const void*)w11735, "moonsky.js:61 start"},
{(const void*)w11747, "moonlockview.js:16 base5"},
{(const void*)w12056, "japantokyo.js:150 pair"},
{(const void*)w12061, "japantokyo.js:153 rail"},
{(const void*)w12178, "japanplaces.js:83 monkeybath"},
{(const void*)w12187, "japanplaces.js:98 surf"},
{(const void*)w12544, "sites.js:30 bulbs"},
{(const void*)w12561, "sites.js:52 tyres"},
{(const void*)w12589, "sites.js:106 build"},
{(const void*)w12656, "close.js:38 function"},
{(const void*)w12703, "moon.js:62 MOUTH"},
{(const void*)w12725, "moon.js:67 function"},
{(const void*)w12861, "moon.js:150 o"},
{(const void*)w13003, "lineup.js:35 function"},
{(const void*)w13038, "tokyo.js:14 cuts"},
{(const void*)f13112, "scene.js:81 at14"}, {(const void*)w13112, "scene.js:81 at14"},
{(const void*)w13117, "scene.js:84 function"},
{(const void*)w13132, "scene.js:91 function"},
{(const void*)w13190, "scene.js:136 function"},
{(const void*)w13206, "scene.js:149 function"},
{(const void*)w13253, "scene.js:210 stamp"},
{(const void*)w13268, "scene.js:217 function"},
{(const void*)w13272, "scene.js:223 function"},
{(const void*)w13277, "scene.js:235 stand"},
{(const void*)f13295, "scene.js:260 wall4"},
{(const void*)w13431, "traffic.js:93 over"},
{(const void*)w13435, "traffic.js:101 back"},
{(const void*)w13509, "traffic.js:253 function"},
{(const void*)w13545, "traffic.js:293 first"},
{(const void*)w13594, "traffic.js:400 face"},
{(const void*)w13617, "traffic.js:430 back"},
{(const void*)w13645, "traffic.js:474 lid"},
{(const void*)w13827, "eight.js:378 function"},
{(const void*)w13828, "eight.js:387 rear"},
{(const void*)w13900, "young.js:50 under4"},
{(const void*)w13943, "young.js:533 draw"},
{(const void*)w13972, "street.js:3 cut2"},
{(const void*)w14008, "street.js:266 rear"},
{(const void*)w14078, "icons.js:239 draw"},
{(const void*)w14182, "cars2.js:61 dash"},
{(const void*)w14562, "others.js:61 pair"},
{(const void*)w14574, "fall.js:33 ball"},
{(const void*)w14702, "clocks.js:123 on"},
{(const void*)w14886, "cars3.js:14 door"},
{(const void*)w15085, "scene.js:395 function"},
{(const void*)w15105, "scene.js:497 camera"},
{(const void*)w15234, "ride.js:61 paint"},
{(const void*)w15270, "strip.js:78 map"},
{(const void*)w15295, "profile.js:4 mine3"},
{(const void*)w15392, "crowd.js:67 function"},
{(const void*)w15445, "crowd.js:244 function"},
{(const void*)w15663, "surroundlife.js:192 function"},
{(const void*)w15683, "surroundlife.js:206 dry5"},
{(const void*)w15726, "surround.js:47 function"},
{(const void*)w15822, "surround.js:148 function"},
{(const void*)w15893, "surround.js:228 function"},
{(const void*)w15900, "surround.js:235 function"},
{(const void*)w15955, "station.js:53 scene"},
{(const void*)g15990, "station.js:131 sing"}, {(const void*)w15990, "station.js:131 sing"},
{(const void*)w15991, "station.js:133 function"},
{(const void*)w16000, "station.js:145 function"},
{(const void*)w16209, "ground.js:6 paved2"},
{(const void*)w16237, "venue.js:42 lay"},
{(const void*)w16244, "venue.js:54 back"},
{(const void*)f16254, "venue.js:79 tone3"},
{(const void*)f16269, "venue.js:94 q8"}, {(const void*)w16269, "venue.js:94 q8"},
{(const void*)w16331, "tour.js:21 constructor"},
{(const void*)w16417, "tour.js:195 function"},
{(const void*)w16432, "hello.js:19 function"},
{(const void*)f16459, "pad.js:43 side7"}, {(const void*)w16459, "pad.js:43 side7"},
{(const void*)w16624, "career.js:427 beat"},
{(const void*)w16705, "career.js:468 ok"},
{(const void*)w16813, "career.js:606 net3"},
{(const void*)w16858, "career.js:881 kms"},
{(const void*)w16909, "career.js:930 function"},
{(const void*)w16940, "career.js:943 function"},
{(const void*)w16943, "career.js:943 function"},
{(const void*)w17017, "careerrun.js:41 drive"},
{(const void*)w17046, "careerrun.js:97 won"},
{(const void*)w17062, "shoprudy.js:1 plan"},
{(const void*)f17138, "shopcar.js:41 line8"},
{(const void*)w17157, "shopmarta.js:40 function"},
{(const void*)w17180, "shopway.js:21 constructor"},
{(const void*)w17235, "shopollie.js:5 S17"},
{(const void*)w17268, "shopollie.js:84 function"},
{(const void*)w17353, "shopollie.js:181 at"},
{(const void*)w17356, "shopollie.js:181 function"},
{(const void*)w17428, "shopdrive.js:1 things"},
{(const void*)w17473, "shophome.js:5 function"},
{(const void*)w17478, "shophome.js:8 function"},
{(const void*)w17507, "shophome.js:76 outside4"},
{(const void*)w17537, "shophome.js:95 function"},
{(const void*)w17556, "shophome.js:122 at"},
{(const void*)w17745, "shoppaint.js:23 hose"},
{(const void*)w17854, "shoplife.js:39 function"},
{(const void*)w17873, "shoplife.js:46 at"},
{(const void*)w17893, "shoplife.js:55 function"},
{(const void*)w18089, "shop.js:116 function"},
{(const void*)w18168, "shopdeal.js:58 spot4"},
{(const void*)w18328, "firstplaces.js:134 truck2"},
{(const void*)w18440, "firstevening.js:176 face4"},
{(const void*)w18525, "tin.js:109 function"},
{(const void*)w18688, "weekcard.js:127 oil"},
{(const void*)w18751, "weekcard.js:170 doomoffer"},
{(const void*)w18772, "weekcard.js:183 live"},
{(const void*)w18898, "careerview.js:172 function"},
{(const void*)w18943, "careerview.js:222 function"},
{(const void*)w18951, "careerview.js:229 function"},
{(const void*)w18973, "careerview.js:244 function"},
{(const void*)w19114, "main.js:266 togThree"},
{(const void*)w19115, "main.js:267 flip3"},
{(const void*)w19151, "main.js:308 function"},
{(const void*)w19169, "main.js:318 controls"},
{(const void*)w19379, "main.js:588 function"},
{(const void*)g19388, "makerwork.js:6 take2"}, {(const void*)w19388, "makerwork.js:6 take2"},
{(const void*)endOf19, nullptr}};
extern const size_t PLACED19 = sizeof PLACES19 / sizeof(Place);
