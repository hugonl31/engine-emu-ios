#include "game.hpp"
// ringed 7384
Value f8(Value p_7074, double x_7075, double y_7076, double r_7077, double f3_7078, Value c2_7079, Value hot3_7080) { Globals& G = *now_; 
Value a2_7081 = ({ const Value t105[] = {Value((-130.0))}; call(G.rad_150, undefined, t105, uint32_t(1)); }); Value b_7082 = ({ const Value t106[] = {Value(130.0)}; call(G.rad_150, undefined, t106, uint32_t(1)); }); Value q2_7083 = ({ const Value t107[] = {({ const Value t108[] = {Value((-130.0)), Value(130.0), ({ const Value t109[] = {Value(f3_7078)}; call(G.clamp3_148, undefined, t109, uint32_t(1)); })}; call(G.mix2_149, undefined, t108, uint32_t(3)); })}; call(G.rad_150, undefined, t107, uint32_t(1)); });
(void)({ const Value t110 = p_7074; ({ const Value t111[] = {Value(x_7075), Value(y_7076), Value((r_7077 - 0.35)), Value(0.55), TX(22), a2_7081, b_7082}; invoke(t110, NM(47), SITE(78), t111, uint32_t(7)); }); });
if ((f3_7078 > 0.003)) {
(void)({ const Value t112 = p_7074; ({ const Value t113[] = {Value(x_7075), Value(y_7076), Value((r_7077 - 0.35)), Value(0.55), c2_7079, a2_7081, q2_7083}; invoke(t112, NM(47), SITE(79), t113, uint32_t(7)); }); });
}
double C5_7084 = std::cos(num(q2_7083)); double s2_7085 = std::sin(num(q2_7083));
(void)({ const Value t114 = p_7074; ({ const Value t115[] = {hot3_7080, Value(0.5), Value((x_7075 + (C5_7084 * (r_7077 - 1.7)))), Value((y_7076 + (s2_7085 * (r_7077 - 1.7)))), Value((x_7075 + (C5_7084 * r_7077))), Value((y_7076 + (s2_7085 * r_7077)))}; invoke(t114, NM(48), SITE(80), t115, uint32_t(6)); }); });
return undefined;
}
// function 9353
Value w46(const Call& c) { (void)c;   const double X_7311 = num(c.fn->held_()[0]);  Value q2_7321 = c[0]; 
return Value((std::fabs((num(get(q2_7321, NM(77), SITE(334))) - X_7311)) < 200.0));
}
// lane 11368
Value f172(Value K_8276) { Globals& G = *now_; 
if (truthy(get(K_8276, NM(320), SITE(1213)))) {
return get(K_8276, NM(320), SITE(1214));
}
const Value t1876 = K_8276; needObject(t1876); Value sky2_8277 = get(t1876, NM(321), SITE(1215)); Value here3_8278 = get(t1876, NM(120), SITE(1216)); Value L3_8279 = get(t1876, NM(171), SITE(1217)); Value box10_8280 = get(t1876, NM(82), SITE(1218)); Value right_8281 = get(t1876, NM(300), SITE(1219)); Value f3_8282 = get(t1876, NM(181), SITE(1220)); Value view10_8283 = get(t1876, NM(322), SITE(1221)); Value sunEl_8284 = get(t1876, NM(323), SITE(1222)); double w_8285 = (num(right_8281) - num(get(box10_8280, NM(7), SITE(1223)))); Value s2_8287 = ({ Value t1879 = get(sky2_8277, NM(262), SITE(1224)); f173(t1879, (0.8 * num(({ const Value t1877[] = {Value(({ Value t1878 = get(get(sky2_8277, NM(262), SITE(1225)), NM(324), SITE(1226)); (num(t1878) / G.RAD_451); })), Value((-0.6)), Value(1.0)}; call(G.ease_223, undefined, t1877, uint32_t(3)); }))), view10_8283, box10_8280, w_8285, f3_8282, K_8276, here3_8278); }); Value m3_8288 = ({ Value t1883 = get(sky2_8277, NM(325), SITE(1227)); f173(t1883, ({ double t1882 = ({ Value t1880 = get(get(sky2_8277, NM(325), SITE(1228)), NM(204), SITE(1229)); (num(t1880) * num(get(L3_8279, NM(326), SITE(1230)))); }); (t1882 * num(({ const Value t1881[] = {get(get(sky2_8277, NM(325), SITE(1231)), NM(324), SITE(1232)), Value(0.0), Value(0.06)}; call(G.ease_223, undefined, t1881, uint32_t(3)); }))); }), view10_8283, box10_8280, w_8285, f3_8282, K_8276, here3_8278); });
return ({ const Value t1884 = made(SHAPE(25), {s2_8287, m3_8288}); set(K_8276, NM(320), t1884, SITE(1233)); t1884; });
}
// put6 11413
Value f176(Value l_8355, Value col_8356, double al_8357, Value c2_8302, Value css12_8303) { 
if ((!truthy(lengthOf(l_8355, SITE(1294))) || (al_8357 < 0.01))) {
return undefined;
}
(void)({ const Value t1982 = c2_8302; invoke(t1982, NM(159), SITE(1295), nullptr, uint32_t(0)); });
for (Walk t1983(l_8355); t1983.next();) { const Value t1984 = listOf(t1983.now()); Value x_8358 = element(t1984, 0.0); Value y_8359 = element(t1984, 1.0); Value w_8360 = element(t1984, 2.0); Value h4_8361 = element(t1984, 3.0);
{
(void)({ const Value t1985 = c2_8302; ({ const Value t1986[] = {x_8358, y_8359}; invoke(t1985, NM(166), SITE(1296), t1986, uint32_t(2)); }); });
(void)({ const Value t1987 = c2_8302; ({ const Value t1988[] = {add(x_8358, Value((num(w_8360) * 0.3))), Value((num(y_8359) - (num(h4_8361) * 0.5)))}; invoke(t1987, NM(165), SITE(1297), t1988, uint32_t(2)); }); });
(void)({ const Value t1989 = c2_8302; ({ const Value t1990[] = {add(x_8358, Value((num(w_8360) * 0.72))), Value((num(y_8359) - (num(h4_8361) * 0.4)))}; invoke(t1989, NM(165), SITE(1298), t1990, uint32_t(2)); }); });
(void)({ const Value t1991 = c2_8302; ({ const Value t1992[] = {add(x_8358, w_8360), y_8359}; invoke(t1991, NM(165), SITE(1299), t1992, uint32_t(2)); }); });
(void)({ const Value t1993 = c2_8302; ({ const Value t1994[] = {add(x_8358, Value((num(w_8360) * 0.5))), add(y_8359, Value((num(h4_8361) * 0.5)))}; invoke(t1993, NM(165), SITE(1300), t1994, uint32_t(2)); }); });
}
}
(void)({ const Value t1996 = ({ const Value t1995[] = {col_8356, Value(al_8357)}; call(css12_8303, undefined, t1995, uint32_t(2)); }); set(c2_8302, NM(25), t1996, SITE(1301)); t1996; });
(void)({ const Value t1997 = c2_8302; invoke(t1997, NM(161), SITE(1302), nullptr, uint32_t(0)); });
return undefined;
}
// r 15044
Value f257(double n3_9111, double k_9112, Value seed2_9096) { Globals& G = *now_; if (missing(k_9112)) k_9112 = 0.0; 
return ({ const Value t3674[] = {seed2_9096, Value(n3_9111), Value(k_9112)}; call(G.hash_224, undefined, t3674, uint32_t(3)); });
}
// area5 16859
Value f277(Value l_9224, Value q2_9225, Value c2_9198, Value X_9208, Value Yb_9209, Value x_9194, Value m3_9196, Value y_9195) { 
(void)({ const Value t3867 = c2_9198; invoke(t3867, NM(159), SITE(2444), nullptr, uint32_t(0)); });
{ double i_9226 = 0.0;
for (; ({ double t3869 = i_9226; less(Value(t3869), lengthOf(l_9224, SITE(2445)), 0); }); (i_9226 = (i_9226 + 1.0))) {
(void)({ const Value t3870 = c2_9198; const Value t3871 = element(t3870, (truthy(i_9226) ? TX(102) : TX(103))); ({ const Value t3872[] = {f275(element(element(l_9224, i_9226), 0.0), x_9194, m3_9196), Value(f276(element(element(l_9224, i_9226), 1.0), y_9195, m3_9196))}; call(t3871, t3870, t3872, uint32_t(2)); }); });
} }
(void)({ const Value t3873 = c2_9198; invoke(t3873, NM(164), SITE(2446), nullptr, uint32_t(0)); });
(void)({ const Value t3874 = q2_9225; set(c2_9198, NM(25), t3874, SITE(2447)); t3874; });
(void)({ const Value t3875 = c2_9198; invoke(t3875, NM(161), SITE(2448), nullptr, uint32_t(0)); });
(void)({ const Value t3876 = c2_9198; invoke(t3876, NM(163), SITE(2449), nullptr, uint32_t(0)); });
return undefined;
}
// function 16968
Value w282(const Call& c) { (void)c;     Value v_9282 = c[0]; 
return Value(Jmin(240.0, num(add(v_9282, Value(26.0)))));
}
// function 16970
Value w283(const Call& c) { (void)c;     Value v_9283 = c[0]; 
return Value((num(v_9283) * 0.78));
}
// function 18973
Value w302(const Call& c) { (void)c;     Value q2_9419 = c[0]; 
return Value((((equal(get(q2_9419, NM(56), SITE(2697)), TX(47)) || equal(get(q2_9419, NM(56), SITE(2698)), TX(56))) || equal(get(q2_9419, NM(56), SITE(2699)), TX(48))) || equal(get(q2_9419, NM(56), SITE(2700)), TX(173))));
}
// function 19089
Value w313(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_9492 = c.fn->held_()[0]; const Value floor9_9504 = c.fn->held_()[1]; Box* trend_9503 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value R3_9489 = c.fn->held_()[3]; Box* seed2_9420 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value id_9487 = c.fn->held_()[5];  Value x2_9573 = c[0]; Value i_9574 = c[1]; 
double w_9575 = ({ double t4779 = ({ Value t4778 = ({ const Value t4776[] = {x2_9573, Value(0.0), Value(2500.0)}; call(G.ease_223, undefined, t4776, uint32_t(3)); }); (num(t4778) * num(({ const Value t4777[] = {Value((num(L3_9492) - num(x2_9573))), Value(0.0), Value(2500.0)}; call(G.ease_223, undefined, t4777, uint32_t(3)); }))); }); (t4779 * num(f311(x2_9573, seed2_9420, id_9487))); });
return Value(Jmax(num(floor9_9504), num(({ Value t4786 = ({ const Value t4780[] = {x2_9573}; call(trend_9503->v, undefined, t4780, uint32_t(1)); }); add(t4786, Value((w_9575 * ({ double t4785 = ({ Value t4782 = get(R3_9489, NM(474), SITE(2999)); (num(t4782) * num(({ const Value t4781[] = {seed2_9420->v, add(Value(300.0), id_9487), Value(((num(x2_9573) / num(get(R3_9489, NM(70), SITE(3000)))) * 2.0))}; call(G.noise_225, undefined, t4781, uint32_t(3)); }))); }); (t4785 + ({ Value t4784 = get(R3_9489, NM(475), SITE(3001)); (num(t4784) * ((num(({ const Value t4783[] = {seed2_9420->v, Value(52.0), id_9487, i_9574}; call(G.hash_224, undefined, t4783, uint32_t(4)); })) * 2.0) - 1.0)); })); })))); }))));
}
// function 19363
Value w349(const Call& c) { Globals& G = *now_; (void)c;   const Value r_9490 = c.fn->held_()[0]; const Value R3_9489 = c.fn->held_()[1];  Value q2_9746 = c[0]; Value i_9747 = c[1]; 
if (truthy(({ const Value t4937 = i_9747; !truthy(t4937) ? t4937 : ({ const Value t4935 = r_9490; ({ const Value t4936[] = {Value((num(get(R3_9489, NM(466), SITE(3080))) * 0.5))}; invoke(t4935, NM(430), SITE(3081), t4936, uint32_t(1)); }); }); }))) {
(void)({ const Value t4938 = global(NM(50), SITE(3082)); ({ const Value t4939[] = {q2_9746, G.GRAVEL_667}; invoke(t4938, NM(427), SITE(3083), t4939, uint32_t(2)); }); });
}
return undefined;
}
// function 25130
Value w532(const Call& c) { (void)c;   const Value q2_10885 = c.fn->held_()[0];  Value e_10886 = c[0]; 
return Value(equal(element(e_10886, 2.0), q2_10885));
}
// mic 25820
Value w619(const Call& c) { (void)c;   const Value x_10984 = c.fn->held_()[0]; const Value y_10985 = c.fn->held_()[1]; const Value tint4_10976 = c.fn->held_()[2]; const Value disc_10980 = c.fn->held_()[3]; const Value line8_10977 = c.fn->held_()[4]; const Value c2_10973 = c.fn->held_()[5]; const Value w_10974 = c.fn->held_()[6];   
(void)({ Value t8018 = listed({listed({x_10984, Value((num(y_10985) - 0.06))}), listed({add(x_10984, Value(0.02)), add(y_10985, Value(0.05))})}); f556(t8018, 0.03, ({ const Value t8017[] = {TX(75)}; call(tint4_10976, undefined, t8017, uint32_t(1)); }), line8_10977, c2_10973, w_10974); });
(void)({ const Value t8019[] = {add(x_10984, Value(0.02)), add(y_10985, Value(0.08)), Value(0.035), ({ const Value t8020[] = {TX(81)}; call(tint4_10976, undefined, t8020, uint32_t(1)); })}; call(disc_10980, undefined, t8019, uint32_t(4)); });
return undefined;
}
// gun 25859
Value w629(const Call& c) { (void)c;   const Value x_10984 = c.fn->held_()[0]; const Value y_10985 = c.fn->held_()[1]; const Value tint4_10976 = c.fn->held_()[2]; const Value it_10986 = c.fn->held_()[3]; const Value line8_10977 = c.fn->held_()[4]; const Value c2_10973 = c.fn->held_()[5]; const Value w_10974 = c.fn->held_()[6]; const Value area5_10979 = c.fn->held_()[7];   
(void)({ Value t8080 = listed({listed({Value((num(x_10984) - 0.01)), Value((num(y_10985) - 0.1))}), listed({add(x_10984, Value(0.02)), add(y_10985, Value(0.01))})}); f556(t8080, 0.045, ({ const Value t8079[] = {TX(75)}; call(tint4_10976, undefined, t8079, uint32_t(1)); }), line8_10977, c2_10973, w_10974); });
(void)f555(Value((num(x_10984) - 0.04)), y_10985, 0.17, 0.085, it_10986, undefined, area5_10979);
(void)({ Value t8082 = listed({listed({add(x_10984, Value(0.13)), add(y_10985, Value(0.042))}), listed({add(x_10984, Value(0.2)), add(y_10985, Value(0.042))})}); f556(t8082, 0.03, ({ const Value t8081[] = {TX(394)}; call(tint4_10976, undefined, t8081, uint32_t(1)); }), line8_10977, c2_10973, w_10974); });
return undefined;
}
// function 27393
Value w697(const Call& c) { (void)c;     Value p_11519 = c[0]; 
return Value((less(p_11519, Value(0.5), 0) ? (1.0 - (num(p_11519) * 4.0)) : ((-3.0) + (num(p_11519) * 4.0))));
}
// monkey 27983
Value f713(Value c2_11635_p, Value x_11636, Value y_11637, Value m0_11638, Value o_11639, Value q2_11640, double walks2_11641) { Globals& G = *now_; Box* c2_11635 = box(c2_11635_p); 
Value K_11642 = f705(c2_11635->v, x_11636, y_11637, m0_11638, o_11639); const Value t10592 = K_11642; needObject(t10592); Value id_11643 = get(t10592, NM(49), SITE(6824)); Value T4_11644 = get(t10592, NM(828), SITE(6825)); Value base10_11645 = get(t10592, NM(88), SITE(6826)); Value far7_11646 = get(t10592, NM(337), SITE(6827)); Value near13_11647 = get(t10592, NM(197), SITE(6828)); Value fine_11648 = get(t10592, NM(830), SITE(6829)); Value close3_11649 = get(t10592, NM(831), SITE(6830)); Value al_11650 = get(t10592, NM(272), SITE(6831)); Value eat_11651 = get(t10592, NM(758), SITE(6832)); Value red_11652 = ({ const Value t10593 = K_11642; ({ const Value t10594[] = {get(q2_11640, NM(133), SITE(6833))}; invoke(t10593, NM(267), SITE(6834), t10594, uint32_t(1)); }); }); Value skin3_11653 = (truthy(get(q2_11640, NM(778), SITE(6835))) ? red_11652 : ({ const Value t10595[] = {red_11652, base10_11645, Value(0.12)}; call(G.blend3_880, undefined, t10595, uint32_t(3)); })); Value hand7_11654 = (truthy(get(q2_11640, NM(778), SITE(6836))) ? ({ const Value t10596[] = {({ const Value t10597[] = {base10_11645, TX(570), Value(0.45)}; call(G.blend3_880, undefined, t10597, uint32_t(3)); }), red_11652, Value(0.3)}; call(G.blend3_880, undefined, t10596, uint32_t(3)); }) : ({ const Value t10598[] = {red_11652, TX(571), Value(0.35)}; call(G.blend3_880, undefined, t10598, uint32_t(3)); })); Value B12_11655 = get(q2_11640, NM(835), SITE(6837));
(void)({ const Value t10599[] = {q2_11640}; call(G.ready_937, undefined, t10599, uint32_t(1)); });
Value look7_11656 = (truthy(({ const Value t10602 = get(K_11642, NM(757), SITE(6839)); truthy(t10602) ? t10602 : Value((less(eat_11651, Value(0.2), 1) && !truthy(get(o_11639, NM(91), SITE(6840))))); })) ? Value(0.0) : ({ const Value t10601 = get(o_11639, NM(91), SITE(6838)); !t10601.none() ? t10601 : ({ const Value t10600[] = {T4_11644, id_11643, Value(8.3), Value(0.5), Value(0.2), Value(0.66), Value(0.035), Value(1.0)}; call(G.spell_905, undefined, t10600, uint32_t(8)); }); })); Value itch_11657 = (truthy(({ const Value t10604 = get(K_11642, NM(757), SITE(6841)); truthy(t10604) ? t10604 : eat_11651; })) ? Value(0.0) : ({ const Value t10603[] = {T4_11644, id_11643, Value(19.0), Value(0.5), Value(0.35), Value(0.6), Value(0.02), Value(2.0)}; call(G.spell_905, undefined, t10603, uint32_t(8)); }));
double ph_11658 = (truthy(walks2_11641) ? ({ Value t10606 = ({ const Value t10605 = get(o_11639, NM(111), SITE(6842)); truthy(t10605) ? t10605 : Value(0.0); }); (num(t10606) / G.TAU17_917); }) : 0.0); Value going2_11659 = ({ const double t10608 = walks2_11641; !truthy(t10608) ? Value(t10608) : Value(({ Value t10607 = get(o_11639, NM(111), SITE(6843)); !equal(t10607, ({ 0.0; undefined; })); })); }); double bob_11660 = (truthy(going2_11659) ? (0.009 * num(({ const Value t10609[] = {Value(((ph_11658 * G.TAU17_917) * 2.0))}; call(G.sin4_918, undefined, t10609, uint32_t(1)); }))) : 0.0); Value legs_11661 = Value(array()); Value arms_11662 = Value(array()); Value paws_11663 = Value(array());
Box* N8_11664 = box(undefined); Value turn5_11665 = undefined;
if (truthy(walks2_11641)) {
{
Value e_11675 = eat_11651;
(void)(N8_11664->v = listed({({ const Value t10610[] = {Value(0.258), Value(0.3), e_11675}; call(G.mix3_221, undefined, t10610, uint32_t(3)); }), add(({ const Value t10611[] = {Value(0.4), Value(0.235), e_11675}; call(G.mix3_221, undefined, t10611, uint32_t(3)); }), Value((bob_11660 * 0.6)))}));
(void)(turn5_11665 = Value(((-0.1) - (0.75 * num(e_11675)))));
for (Walk t10612(listed({Value(1.0), Value(0.0)})); t10612.next();) { Value f3_11676 = t10612.now();
{

Value h4_11678 = f714((truthy(f3_11676) ? 0.5 : 0.0), 0.125, 0.055, going2_11659, f3_11676, ph_11658); Value a2_11679 = f714((truthy(f3_11676) ? 0.75 : 0.25), 0.125, 0.05, going2_11659, f3_11676, ph_11658); Value H6_11680 = listed({Value(((-0.215) + (truthy(f3_11676) ? 0.025 : 0.0))), Value((0.355 + bob_11660))}); Value A4_11681 = listed({Value((0.195 + (truthy(f3_11676) ? 0.025 : 0.0))), Value(((0.37 + bob_11660) - (num(e_11675) * 0.05)))}); Value F6_11682 = listed({Value((num(({ Value t10613 = element(H6_11680, 0.0); add(t10613, element(h4_11678, 0.0)); })) - 0.01)), add(Value(0.042), element(h4_11678, 1.0))}); Value W8_11683 = listed({add(({ Value t10614 = element(A4_11681, 0.0); add(t10614, element(a2_11679, 0.0)); }), Value(0.005)), add(Value(0.034), element(a2_11679, 1.0))}); Value kn_11684 = ({ const Value t10615[] = {element(H6_11680, 0.0), element(H6_11680, 1.0), element(F6_11682, 0.0), element(F6_11682, 1.0), Value(0.172), Value(0.168), Value(1.0)}; call(G.bend_898, undefined, t10615, uint32_t(7)); }); Value el2_11685 = ({ const Value t10616[] = {element(A4_11681, 0.0), element(A4_11681, 1.0), element(W8_11683, 0.0), element(W8_11683, 1.0), Value(0.172), Value(0.17), Value((-1.0))}; call(G.bend_898, undefined, t10616, uint32_t(7)); }); double lift6_11686 = (num(element(h4_11678, 1.0)) * 1.6); double l2_11687 = (num(element(a2_11679, 1.0)) * 1.4);
(void)({ const Value t10621 = listed({listed({listed({H6_11680, listed({({ const Value t10617[] = {element(H6_11680, 0.0), element(kn_11684, 0.0), Value(0.55)}; call(G.mix3_221, undefined, t10617, uint32_t(3)); }), ({ const Value t10618[] = {element(H6_11680, 1.0), element(kn_11684, 1.0), Value(0.55)}; call(G.mix3_221, undefined, t10618, uint32_t(3)); })}), kn_11684, listed({({ const Value t10619[] = {element(kn_11684, 0.0), element(F6_11682, 0.0), Value(0.45)}; call(G.mix3_221, undefined, t10619, uint32_t(3)); }), ({ const Value t10620[] = {element(kn_11684, 1.0), element(F6_11682, 1.0), Value(0.45)}; call(G.mix3_221, undefined, t10620, uint32_t(3)); })}), F6_11682}), listed({Value((0.076 * num(B12_11655))), Value((0.062 * num(B12_11655))), Value((0.044 * num(B12_11655))), Value((0.032 * num(B12_11655))), Value((0.019 * num(B12_11655)))})})}); put(legs_11661, f3_11676, t10621); t10621; });
(void)({ const Value t10626 = listed({listed({listed({listed({Value((num(element(A4_11681, 0.0)) - 0.01)), add(element(A4_11681, 1.0), Value(0.02))}), listed({({ const Value t10622[] = {element(A4_11681, 0.0), element(el2_11685, 0.0), Value(0.5)}; call(G.mix3_221, undefined, t10622, uint32_t(3)); }), ({ const Value t10623[] = {element(A4_11681, 1.0), element(el2_11685, 1.0), Value(0.5)}; call(G.mix3_221, undefined, t10623, uint32_t(3)); })}), el2_11685, listed({({ const Value t10624[] = {element(el2_11685, 0.0), element(W8_11683, 0.0), Value(0.5)}; call(G.mix3_221, undefined, t10624, uint32_t(3)); }), ({ const Value t10625[] = {element(el2_11685, 1.0), element(W8_11683, 1.0), Value(0.5)}; call(G.mix3_221, undefined, t10625, uint32_t(3)); })}), W8_11683}), listed({Value((0.06 * num(B12_11655))), Value((0.046 * num(B12_11655))), Value((0.036 * num(B12_11655))), Value((0.029 * num(B12_11655))), Value((0.017 * num(B12_11655)))})})}); put(arms_11662, f3_11676, t10626); t10626; });
(void)({ const Value t10630 = listed({listed({listed({Value((num(element(F6_11682, 0.0)) - 0.024)), Value((num(element(F6_11682, 1.0)) - 0.024))}), listed({add(element(F6_11682, 0.0), Value(0.02)), Value(((num(element(F6_11682, 1.0)) - 0.024) - (lift6_11686 * 0.2)))}), listed({add(element(F6_11682, 0.0), Value(0.072)), ({ const Value t10627[] = {Value(0.011), Value(((num(element(F6_11682, 1.0)) - 0.031) - lift6_11686))}; call(G.max4_920, undefined, t10627, uint32_t(2)); })})}), listed({listed({Value((num(element(W8_11683, 0.0)) - 0.008)), Value((num(element(W8_11683, 1.0)) - 0.012))}), listed({add(element(W8_11683, 0.0), Value(0.024)), ({ const Value t10628[] = {Value(0.012), Value((num(element(W8_11683, 1.0)) - 0.02))}; call(G.max4_920, undefined, t10628, uint32_t(2)); })}), listed({add(element(W8_11683, 0.0), Value(0.056)), ({ const Value t10629[] = {Value(0.01), Value(((num(element(W8_11683, 1.0)) - 0.025) - l2_11687))}; call(G.max4_920, undefined, t10629, uint32_t(2)); })})})}); put(paws_11663, f3_11676, t10630); t10630; });
}
}
}
} else {
{
(void)(N8_11664->v = listed({Value(0.03), Value((0.438 + (truthy(near13_11647) ? (0.004 * num(({ const Value t10631[] = {add(Value((num(T4_11644) * 1.7)), id_11643)}; call(G.sin4_918, undefined, t10631, uint32_t(1)); }))) : 0.0)))}));
(void)(turn5_11665 = Value(((-0.12) * num(eat_11651))));
double s2_11695 = (truthy(eat_11651) ? (num(eat_11651) * num(({ const Value t10632[] = {({ const Value t10633[] = {add(Value((num(T4_11644) * 1.25)), id_11643)}; call(G.sin4_918, undefined, t10633, uint32_t(1)); }), Value((-0.35)), Value(0.1)}; call(G.ease_223, undefined, t10632, uint32_t(3)); }))) : 0.0);
for (Walk t10634(listed({Value(1.0), Value(0.0)})); t10634.next();) { Value f3_11696 = t10634.now();
{
double d_11697 = (truthy(f3_11696) ? 0.045 : 0.0); Value H6_11698 = listed({Value(((-0.09) + d_11697)), Value(0.105)}); Value kn_11699 = listed({Value((0.13 + d_11697)), Value((0.262 + (truthy(f3_11696) ? 0.012 : 0.0)))}); Value F6_11700 = listed({Value((0.088 + d_11697)), Value(0.045)}); Value A4_11701 = listed({Value((0.022 + (d_11697 * 0.6))), Value(0.375)});
Value W8_11702 = listed({Value((0.165 + d_11697)), Value((0.292 + (truthy(f3_11696) ? 0.012 : 0.0)))}); Value tip2_11703 = listed({Value((0.206 + d_11697)), Value(0.246)});
if (!truthy(f3_11696)) {
{
Value to_11705 = (truthy(eat_11651) ? listed({Value(0.115), Value(0.435)}) : listed({Value(0.0), Value(0.5)})); Value k_11706 = (truthy(eat_11651) ? Value(s2_11695) : itch_11657);
(void)(W8_11702 = listed({({ const Value t10635[] = {element(W8_11702, 0.0), element(to_11705, 0.0), k_11706}; call(G.mix3_221, undefined, t10635, uint32_t(3)); }), ({ Value t10638 = ({ const Value t10636[] = {element(W8_11702, 1.0), element(to_11705, 1.0), k_11706}; call(G.mix3_221, undefined, t10636, uint32_t(3)); }); add(t10638, Value((truthy(itch_11657) ? ((0.014 * num(({ const Value t10637[] = {Value((num(T4_11644) * 34.0))}; call(G.sin4_918, undefined, t10637, uint32_t(1)); }))) * num(itch_11657)) : 0.0))); })}));
(void)(tip2_11703 = listed({({ const Value t10639[] = {element(tip2_11703, 0.0), ({ Value t10640 = element(to_11705, 0.0); add(t10640, Value((truthy(eat_11651) ? 0.042 : 0.012))); }), k_11706}; call(G.mix3_221, undefined, t10639, uint32_t(3)); }), ({ Value t10644 = ({ const Value t10641[] = {element(tip2_11703, 1.0), ({ Value t10642 = element(to_11705, 1.0); add(t10642, Value((truthy(eat_11651) ? 0.016 : 0.04))); }), k_11706}; call(G.mix3_221, undefined, t10641, uint32_t(3)); }); add(t10644, Value((truthy(itch_11657) ? ((0.018 * num(({ const Value t10643[] = {Value((num(T4_11644) * 34.0))}; call(G.sin4_918, undefined, t10643, uint32_t(1)); }))) * num(itch_11657)) : 0.0))); })}));
}
}
Value el2_11704 = ({ const Value t10645[] = {element(A4_11701, 0.0), element(A4_11701, 1.0), element(W8_11702, 0.0), element(W8_11702, 1.0), Value(0.15), Value(0.145), Value((-1.0))}; call(G.bend_898, undefined, t10645, uint32_t(7)); });
(void)({ const Value t10650 = listed({listed({listed({H6_11698, listed({({ const Value t10646[] = {element(H6_11698, 0.0), element(kn_11699, 0.0), Value(0.55)}; call(G.mix3_221, undefined, t10646, uint32_t(3)); }), ({ const Value t10647[] = {element(H6_11698, 1.0), element(kn_11699, 1.0), Value(0.62)}; call(G.mix3_221, undefined, t10647, uint32_t(3)); })}), kn_11699}), listed({Value((0.085 * num(B12_11655))), Value((0.07 * num(B12_11655))), Value((0.044 * num(B12_11655)))})}), listed({listed({listed({Value((num(element(kn_11699, 0.0)) - 0.02)), add(element(kn_11699, 1.0), Value(0.008))}), listed({add(element(kn_11699, 0.0), Value(0.004)), Value((num(element(kn_11699, 1.0)) - 0.03))}), listed({add(({ const Value t10648[] = {element(kn_11699, 0.0), element(F6_11700, 0.0), Value(0.5)}; call(G.mix3_221, undefined, t10648, uint32_t(3)); }), Value(0.006)), ({ const Value t10649[] = {element(kn_11699, 1.0), element(F6_11700, 1.0), Value(0.5)}; call(G.mix3_221, undefined, t10649, uint32_t(3)); })}), F6_11700}), listed({Value((0.03 * num(B12_11655))), Value((0.042 * num(B12_11655))), Value((0.034 * num(B12_11655))), Value((0.02 * num(B12_11655)))})})}); put(legs_11661, f3_11696, t10650); t10650; });
(void)({ const Value t10655 = listed({listed({listed({A4_11701, listed({({ const Value t10651[] = {element(A4_11701, 0.0), element(el2_11704, 0.0), Value(0.5)}; call(G.mix3_221, undefined, t10651, uint32_t(3)); }), ({ const Value t10652[] = {element(A4_11701, 1.0), element(el2_11704, 1.0), Value(0.5)}; call(G.mix3_221, undefined, t10652, uint32_t(3)); })}), el2_11704, listed({({ const Value t10653[] = {element(el2_11704, 0.0), element(W8_11702, 0.0), Value(0.5)}; call(G.mix3_221, undefined, t10653, uint32_t(3)); }), ({ const Value t10654[] = {element(el2_11704, 1.0), element(W8_11702, 1.0), Value(0.5)}; call(G.mix3_221, undefined, t10654, uint32_t(3)); })}), W8_11702}), listed({Value((0.054 * num(B12_11655))), Value((0.046 * num(B12_11655))), Value((0.038 * num(B12_11655))), Value((0.031 * num(B12_11655))), Value((0.017 * num(B12_11655)))})})}); put(arms_11662, f3_11696, t10655); t10655; });
(void)({ const Value t10658 = listed({listed({listed({Value((num(element(F6_11700, 0.0)) - 0.026)), Value(0.02)}), listed({add(element(F6_11700, 0.0), Value(0.035)), Value(0.021)}), listed({add(element(F6_11700, 0.0), Value(0.1)), Value(0.013)})}), listed({W8_11702, listed({({ const Value t10656[] = {element(W8_11702, 0.0), element(tip2_11703, 0.0), Value(0.5)}; call(G.mix3_221, undefined, t10656, uint32_t(3)); }), add(({ const Value t10657[] = {element(W8_11702, 1.0), element(tip2_11703, 1.0), Value(0.5)}; call(G.mix3_221, undefined, t10657, uint32_t(3)); }), Value(0.006))}), tip2_11703})}); put(paws_11663, f3_11696, t10658); t10658; });
}
}
}
}

if (truthy(({ const Value t10659 = fine_11648; truthy(t10659) ? t10659 : get(q2_11640, NM(534), SITE(6844)); }))) {
{
(void)({ const Value t10660 = c2_11635->v; invoke(t10660, NM(159), SITE(6845), nullptr, uint32_t(0)); });
double s2_11711 = (0.05 * num(({ const Value t10661[] = {add(Value((num(({ const Value t10662 = get(o_11639, NM(751), SITE(6846)); truthy(t10662) ? t10662 : T4_11644; })) * 1.1)), id_11643)}; call(G.sin4_918, undefined, t10661, uint32_t(1)); })));
if (!truthy(get(q2_11640, NM(534), SITE(6847)))) {
{
if (truthy(walks2_11641)) {
(void)({ Value t10663 = c2_11635->v; Value t10664 = listed({listed({Value((-0.29)), Value(0.43)}), listed({Value((-0.335)), Value(0.462)}), listed({Value((-0.372)), Value((0.458 + (s2_11711 * 0.3)))})}); f652(t10663, t10664, listed({Value(0.03), Value(0.03), Value(0.014)})); });
} else {
(void)({ Value t10665 = c2_11635->v; Value t10666 = listed({listed({Value((-0.21)), Value(0.05)}), listed({Value((-0.262)), Value(0.06)}), listed({Value((-0.292)), Value(0.09)})}); f652(t10665, t10666, listed({Value(0.026), Value(0.028), Value(0.014)})); });
}
}
} else {
if (truthy(walks2_11641)) {
(void)({ Value t10667 = c2_11635->v; Value t10668 = listed({listed({Value((-0.28)), Value(0.42)}), listed({Value((-0.38)), Value(0.455)}), listed({Value((-0.475)), Value(0.56)}), listed({Value(((-0.5) + s2_11711)), Value(0.69)}), listed({Value(((-0.44) + (s2_11711 * 1.6))), Value(0.765)})}); f652(t10667, t10668, listed({Value(0.026), Value(0.02), Value(0.016), Value(0.014), Value(0.008)})); });
} else {
(void)({ Value t10669 = c2_11635->v; Value t10670 = listed({listed({Value((-0.19)), Value(0.035)}), listed({Value((-0.32)), Value(0.02)}), listed({Value((-0.44)), Value(0.024)}), listed({Value((-0.54)), Value((0.062 + (s2_11711 * 0.4)))}), listed({Value((-0.565)), Value((0.13 + s2_11711))})}); f652(t10669, t10670, listed({Value(0.024), Value(0.018), Value(0.015), Value(0.013), Value(0.008)})); });
}
}
(void)({ const Value t10671 = K_11642; invoke(t10671, NM(47), SITE(6848), nullptr, uint32_t(0)); });
(void)({ const Value t10672 = K_11642; ({ const Value t10673[] = {(truthy(get(q2_11640, NM(778), SITE(6849))) ? base10_11645 : ({ const Value t10674[] = {base10_11645, TX(456), Value(0.12)}; call(G.blend3_880, undefined, t10674, uint32_t(3)); }))}; invoke(t10672, NM(161), SITE(6850), t10673, uint32_t(1)); }); });
}
}
(void)({ const Value t10675 = c2_11635->v; invoke(t10675, NM(159), SITE(6851), nullptr, uint32_t(0)); });
(void)f715(element(legs_11661, 1.0), c2_11635);
(void)f715(element(arms_11662, 1.0), c2_11635);
(void)({ const Value t10676 = K_11642; invoke(t10676, NM(47), SITE(6852), nullptr, uint32_t(0)); });
(void)({ const Value t10677 = K_11642; ({ const Value t10678[] = {far7_11646}; invoke(t10677, NM(161), SITE(6853), t10678, uint32_t(1)); }); });
if (truthy(fine_11648)) {
(void)f716(1.0, c2_11635, paws_11663, K_11642, hand7_11654);
}

Value body3_11669 = (truthy(walks2_11641) ? get(q2_11640, NM(767), SITE(6854)) : get(q2_11640, NM(598), SITE(6855)));
if (truthy(fine_11648)) {
{
(void)({ Value t10680 = c2_11635->v; ({ const double t10679 = (num(al_11650) * num(get(K_11642, NM(187), SITE(6856)))); set(t10680, NM(45), Value(t10679), SITE(6857)); t10679; }); });
(void)({ Value t10682 = c2_11635->v; ({ const Value t10681 = get(K_11642, NM(48), SITE(6858)); set(t10682, NM(158), t10681, SITE(6859)); t10681; }); });
(void)({ Value t10684 = c2_11635->v; ({ const double t10683 = (num(get(K_11642, NM(829), SITE(6860))) * 2.0); set(t10684, NM(162), Value(t10683), SITE(6861)); t10683; }); });
if (truthy(bob_11660)) {
(void)({ const Value t10685 = c2_11635->v; ({ const Value t10686[] = {Value(0.0), Value(bob_11660)}; invoke(t10685, NM(180), SITE(6862), t10686, uint32_t(2)); }); });
}
(void)({ const Value t10687 = c2_11635->v; ({ const Value t10688[] = {body3_11669}; invoke(t10687, NM(163), SITE(6863), t10688, uint32_t(1)); }); });
if (truthy(bob_11660)) {
(void)({ const Value t10689 = c2_11635->v; ({ const Value t10690[] = {Value(0.0), Value((-bob_11660))}; invoke(t10689, NM(180), SITE(6864), t10690, uint32_t(2)); }); });
}
(void)({ const Value t10691 = al_11650; set(c2_11635->v, NM(45), t10691, SITE(6865)); t10691; });
(void)({ const Value t10692 = c2_11635->v; invoke(t10692, NM(159), SITE(6866), nullptr, uint32_t(0)); });
(void)f715(element(legs_11661, 0.0), c2_11635);
if (truthy(walks2_11641)) {
(void)f715(element(arms_11662, 0.0), c2_11635);
}
(void)({ const Value t10693 = K_11642; invoke(t10693, NM(47), SITE(6867), nullptr, uint32_t(0)); });
(void)f717(c2_11635, walks2_11641, bob_11660, eat_11651, N8_11664, B12_11655);
(void)({ const Value t10694 = K_11642; invoke(t10694, NM(47), SITE(6868), nullptr, uint32_t(0)); });
}
}
Box* A3_11670 = box(al_11650);

if (truthy(bob_11660)) {
(void)({ const Value t10695 = c2_11635->v; ({ const Value t10696[] = {Value(0.0), Value(bob_11660)}; invoke(t10695, NM(180), SITE(6869), t10696, uint32_t(2)); }); });
}
(void)({ Value t10697 = add(TX(572), Value(walks2_11641)); Value t10698 = listed({Value((-0.4)), Value((-0.02)), Value(0.34), Value(0.56)}); f718(t10697, t10698, Value(function(w720, "", 0, {base10_11645, Value(reinterpret_cast<uint64_t>(c2_11635), 0), body3_11669, fine_11648, Value(walks2_11641)}, 2)), c2_11635, q2_11640, base10_11645, fine_11648, near13_11647, close3_11649, al_11650, A3_11670, K_11642); });
if (truthy(bob_11660)) {
(void)({ const Value t10699 = c2_11635->v; ({ const Value t10700[] = {Value(0.0), Value((-bob_11660))}; invoke(t10699, NM(180), SITE(6870), t10700, uint32_t(2)); }); });
}
if (truthy(({ const Value t10702 = ({ const Value t10701 = get(q2_11640, NM(778), SITE(6871)); !truthy(t10701) ? t10701 : fine_11648; }); !truthy(t10702) ? t10702 : Value(walks2_11641); }))) {
{
(void)({ const Value t10703 = c2_11635->v; invoke(t10703, NM(159), SITE(6872), nullptr, uint32_t(0)); });
(void)({ const Value t10704 = c2_11635->v; ({ const Value t10705[] = {Value((-0.318)), Value((0.372 + bob_11660)), Value(0.017), Value(0.03), Value(0.25), Value(0.0), Value(G.TAU17_917)}; invoke(t10704, NM(160), SITE(6873), t10705, uint32_t(7)); }); });
(void)({ const Value t10706 = K_11642; ({ const Value t10707[] = {({ const Value t10708[] = {red_11652, base10_11645, Value(0.25)}; call(G.blend3_880, undefined, t10708, uint32_t(3)); })}; invoke(t10706, NM(161), SITE(6874), t10707, uint32_t(1)); }); });
}
}
(void)({ const Value t10709 = c2_11635->v; invoke(t10709, NM(159), SITE(6875), nullptr, uint32_t(0)); });
(void)f715(element(legs_11661, 0.0), c2_11635);
if (truthy(walks2_11641)) {
(void)f715(element(arms_11662, 0.0), c2_11635);
}
(void)({ const Value t10710 = K_11642; ({ const Value t10711[] = {base10_11645}; invoke(t10710, NM(161), SITE(6876), t10711, uint32_t(1)); }); });
if (truthy(fine_11648)) {
(void)({ const Value t10712 = K_11642; ({ const Value t10713[] = {Value((truthy(walks2_11641) ? 0.42 : 0.34)), Value(0.3)}; invoke(t10712, NM(834), SITE(6877), t10713, uint32_t(2)); }); });
}
if (truthy(close3_11649)) {
{
(void)({ const Value t10714 = c2_11635->v; invoke(t10714, NM(159), SITE(6878), nullptr, uint32_t(0)); });
if (truthy(walks2_11641)) {
{
(void)({ const Value t10715 = c2_11635->v; ({ const Value t10716[] = {Value((-0.13)), Value((0.3 + bob_11660))}; invoke(t10715, NM(166), SITE(6879), t10716, uint32_t(2)); }); });
(void)({ const Value t10717 = c2_11635->v; ({ const Value t10718[] = {Value((-0.115)), Value((0.38 + bob_11660)), Value((-0.17)), Value((0.42 + bob_11660))}; invoke(t10717, NM(212), SITE(6880), t10718, uint32_t(4)); }); });
(void)({ const Value t10719 = c2_11635->v; ({ const Value t10720[] = {Value(0.125), Value((0.3 + bob_11660))}; invoke(t10719, NM(166), SITE(6881), t10720, uint32_t(2)); }); });
(void)({ const Value t10721 = c2_11635->v; ({ const Value t10722[] = {Value(0.115), Value((0.38 + bob_11660)), Value(0.16), Value((0.43 + bob_11660))}; invoke(t10721, NM(212), SITE(6882), t10722, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t10723 = c2_11635->v; ({ const Value t10724[] = {Value((-0.165)), Value(0.17)}; invoke(t10723, NM(166), SITE(6883), t10724, uint32_t(2)); }); });
(void)({ const Value t10725 = c2_11635->v; ({ const Value t10726[] = {Value((-0.09)), Value(0.235), Value(0.06), Value(0.262)}; invoke(t10725, NM(212), SITE(6884), t10726, uint32_t(4)); }); });
(void)({ const Value t10727 = c2_11635->v; ({ const Value t10728[] = {Value(0.02), Value(0.1)}; invoke(t10727, NM(166), SITE(6885), t10728, uint32_t(2)); }); });
(void)({ const Value t10729 = c2_11635->v; ({ const Value t10730[] = {Value(0.045), Value(0.15), Value(0.092), Value(0.18)}; invoke(t10729, NM(212), SITE(6886), t10730, uint32_t(4)); }); });
}
}
(void)({ const Value t10731 = K_11642; ({ const Value t10732[] = {TX(573), Value(0.006)}; invoke(t10731, NM(307), SITE(6887), t10732, uint32_t(2)); }); });
}
}
(void)f717(c2_11635, walks2_11641, bob_11660, eat_11651, N8_11664, B12_11655);
(void)({ const Value t10733 = K_11642; ({ const Value t10734[] = {base10_11645}; invoke(t10733, NM(161), SITE(6888), t10734, uint32_t(1)); }); });
if (truthy(fine_11648)) {
(void)f716(0.0, c2_11635, paws_11663, K_11642, hand7_11654);
}
bool front6_11672 = less(look7_11656, Value(0.5), 1); double sq_11673 = (less(look7_11656, Value(0.0), 1) ? (front6_11672 ? (0.55 + ((0.45 * (num(look7_11656) - 0.5)) * 2.0)) : (1.0 - (num(look7_11656) * 0.8))) : 1.0); double hs_11674 = ({ double t10735 = (truthy(get(K_11642, NM(832), SITE(6889))) ? 1.24 : 1.0); (t10735 * (truthy(get(q2_11640, NM(778), SITE(6890))) ? 1.06 : 1.04)); });
(void)({ const Value t10736 = c2_11635->v; invoke(t10736, NM(31), SITE(6891), nullptr, uint32_t(0)); });
(void)({ const Value t10737 = c2_11635->v; ({ const Value t10738[] = {element(N8_11664->v, 0.0), element(N8_11664->v, 1.0)}; invoke(t10737, NM(180), SITE(6892), t10738, uint32_t(2)); }); });
if (front6_11672) {
(void)({ const Value t10739 = c2_11635->v; ({ const Value t10740[] = {Value(0.022), Value(0.0)}; invoke(t10739, NM(180), SITE(6893), t10740, uint32_t(2)); }); });
} else {
(void)({ const Value t10741 = c2_11635->v; ({ const Value t10742[] = {turn5_11665}; invoke(t10741, NM(553), SITE(6894), t10742, uint32_t(1)); }); });
}
(void)({ const Value t10743 = c2_11635->v; ({ const Value t10744[] = {Value((hs_11674 * sq_11673)), Value(hs_11674)}; invoke(t10743, NM(155), SITE(6895), t10744, uint32_t(2)); }); });
if (front6_11672) {
(void)f722(c2_11635->v, K_11642, q2_11640, skin3_11653, base10_11645);
} else {
{
(void)({ Value t10746 = ({ Value t10745 = add(TX(522), skin3_11653); add(t10745, get(K_11642, NM(48), SITE(6896))); }); Value t10747 = listed({Value((-0.14)), Value((-0.1)), Value(0.17), Value(0.22)}); f718(t10746, t10747, Value(function(w721, "", 0, {q2_11640, Value(reinterpret_cast<uint64_t>(A3_11670), 0), K_11642, Value(reinterpret_cast<uint64_t>(c2_11635), 0), fine_11648, base10_11645, m0_11638, skin3_11653, near13_11647}, 2)), c2_11635, q2_11640, base10_11645, fine_11648, near13_11647, close3_11649, al_11650, A3_11670, K_11642); });
(void)({ const Value t10748 = K_11642; ({ const Value t10749[] = {Value(0.074), Value(0.1), Value(0.0098), TX(574)}; invoke(t10748, NM(802), SITE(6897), t10749, uint32_t(4)); }); });
if (truthy(near13_11647)) {
{
(void)({ const Value t10750 = c2_11635->v; invoke(t10750, NM(159), SITE(6898), nullptr, uint32_t(0)); });
(void)({ const Value t10751 = c2_11635->v; ({ const Value t10752[] = {Value(0.121), Value(0.056)}; invoke(t10751, NM(166), SITE(6899), t10752, uint32_t(2)); }); });
(void)({ const Value t10753 = c2_11635->v; ({ const Value t10754[] = {Value(0.114), Value(0.05)}; invoke(t10753, NM(165), SITE(6900), t10754, uint32_t(2)); }); });
(void)({ const Value t10755 = K_11642; ({ const Value t10756[] = {TX(575), Value(0.006)}; invoke(t10755, NM(307), SITE(6901), t10756, uint32_t(2)); }); });
double op_11721 = (truthy(eat_11651) ? (0.006 * num(add(Value(1.0), ({ const Value t10757[] = {Value((num(T4_11644) * 9.0))}; call(G.sin4_918, undefined, t10757, uint32_t(1)); })))) : 0.0);
(void)({ const Value t10758 = c2_11635->v; invoke(t10758, NM(159), SITE(6902), nullptr, uint32_t(0)); });
(void)({ const Value t10759 = c2_11635->v; ({ const Value t10760[] = {Value((truthy(get(q2_11640, NM(778), SITE(6903))) ? 0.127 : 0.135)), Value(0.026)}; invoke(t10759, NM(166), SITE(6904), t10760, uint32_t(2)); }); });
(void)({ const Value t10761 = c2_11635->v; ({ const Value t10762[] = {Value(0.108), Value((0.013 - op_11721)), Value(0.088), Value(0.023)}; invoke(t10761, NM(212), SITE(6905), t10762, uint32_t(4)); }); });
(void)({ const Value t10763 = K_11642; ({ const Value t10764[] = {TX(576), Value(0.0055)}; invoke(t10763, NM(307), SITE(6906), t10764, uint32_t(2)); }); });
(void)({ const Value t10765 = c2_11635->v; invoke(t10765, NM(159), SITE(6907), nullptr, uint32_t(0)); });
(void)({ const Value t10766 = c2_11635->v; ({ const Value t10767[] = {Value(0.087), Value(0.088)}; invoke(t10766, NM(166), SITE(6908), t10767, uint32_t(2)); }); });
(void)({ const Value t10768 = c2_11635->v; ({ const Value t10769[] = {Value(0.08), Value(0.076), Value(0.067), Value(0.077)}; invoke(t10768, NM(212), SITE(6909), t10769, uint32_t(4)); }); });
(void)({ const Value t10770 = K_11642; ({ const Value t10771[] = {TX(577), Value(0.005)}; invoke(t10770, NM(307), SITE(6910), t10771, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t10772 = c2_11635->v; invoke(t10772, NM(38), SITE(6911), nullptr, uint32_t(0)); });
if (!truthy(walks2_11641)) {
{
(void)({ const Value t10773 = c2_11635->v; invoke(t10773, NM(159), SITE(6912), nullptr, uint32_t(0)); });
(void)f715(element(arms_11662, 0.0), c2_11635);
(void)({ const Value t10774 = K_11642; invoke(t10774, NM(47), SITE(6913), nullptr, uint32_t(0)); });
(void)({ const Value t10775 = K_11642; ({ const Value t10776[] = {base10_11645}; invoke(t10775, NM(161), SITE(6914), t10776, uint32_t(1)); }); });
(void)({ const Value t10777 = K_11642; ({ const Value t10778[] = {Value(0.4), Value(0.22)}; invoke(t10777, NM(834), SITE(6915), t10778, uint32_t(2)); }); });
if (truthy(fine_11648)) {
{
(void)({ const Value t10779 = c2_11635->v; invoke(t10779, NM(159), SITE(6916), nullptr, uint32_t(0)); });
(void)({ Value t10780 = c2_11635->v; Value t10781 = element(element(paws_11663, 0.0), 1.0); f652(t10780, t10781, listed({Value(0.016), Value(0.018), Value(0.009)})); });
(void)({ const Value t10782 = K_11642; ({ const Value t10783[] = {hand7_11654}; invoke(t10782, NM(161), SITE(6917), t10783, uint32_t(1)); }); });
if (truthy(({ const bool t10784 = less(eat_11651, Value(0.3), 1); !t10784 ? Value(t10784) : near13_11647; }))) {
{
Value t_11722 = element(element(element(paws_11663, 0.0), 1.0), 2.0);
(void)({ const Value t10785 = c2_11635->v; invoke(t10785, NM(159), SITE(6918), nullptr, uint32_t(0)); });
(void)({ const Value t10786 = c2_11635->v; ({ const Value t10787[] = {add(element(t_11722, 0.0), Value(0.004)), add(element(t_11722, 1.0), Value(0.004)), Value(0.017), Value(0.0), Value(G.TAU17_917)}; invoke(t10786, NM(175), SITE(6919), t10787, uint32_t(5)); }); });
(void)({ const Value t10788 = K_11642; ({ const Value t10789[] = {({ const Value t10790 = K_11642; ({ const Value t10791[] = {TX(578)}; invoke(t10790, NM(267), SITE(6920), t10791, uint32_t(1)); }); })}; invoke(t10788, NM(161), SITE(6921), t10789, uint32_t(1)); }); });
}
}
}
}
}
}
if (truthy(close3_11649)) {
for (Walk t10792(({ const Value t10793 = element(paws_11663, 0.0); ({ const Value t10794[] = {Value(0.0), Value((truthy(walks2_11641) ? 2.0 : 1.0))}; invoke(t10793, NM(211), SITE(6922), t10794, uint32_t(2)); }); })); t10792.next();) { Value p_11723 = t10792.now();
{
(void)({ const Value t10795 = c2_11635->v; invoke(t10795, NM(159), SITE(6923), nullptr, uint32_t(0)); });
for (Walk t10796(listed({Value(0.0), Value(0.014)})); t10796.next();) { Value e_11724 = t10796.now();
{
(void)({ const Value t10797 = c2_11635->v; ({ const Value t10798[] = {Value(((num(element(element(p_11723, 2.0), 0.0)) - num(e_11724)) - 0.022)), add(element(element(p_11723, 2.0), 1.0), Value(0.009))}; invoke(t10797, NM(166), SITE(6924), t10798, uint32_t(2)); }); });
(void)({ const Value t10799 = c2_11635->v; ({ const Value t10800[] = {Value(((num(element(element(p_11723, 2.0), 0.0)) - num(e_11724)) - 0.006)), Value((num(element(element(p_11723, 2.0), 1.0)) - 0.004))}; invoke(t10799, NM(165), SITE(6925), t10800, uint32_t(2)); }); });
}
}
(void)({ const Value t10801 = K_11642; ({ const Value t10802[] = {TX(579), Value(0.004)}; invoke(t10801, NM(307), SITE(6926), t10802, uint32_t(2)); }); });
}
}
}
(void)({ const Value t10803 = c2_11635->v; invoke(t10803, NM(38), SITE(6927), nullptr, uint32_t(0)); });
return undefined;
}
// function 31037
Value w881(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_12721 = c.fn->held_()[0]; const Value X_12729 = c.fn->held_()[1]; const double T4_12726 = num(c.fn->held_()[2]); const Value Y_12730 = c.fn->held_()[3];  const Value t13516 = listOf(c[0]); Value a2_12754 = element(t13516, 0.0); Value b_12755 = element(t13516, 1.0); Value e_12756 = element(t13516, 2.0); Value f3_12757 = element(t13516, 3.0); Value deep4_12758 = element(t13516, 4.0); Value j_12759 = c[1]; 
if (less(deep4_12758, Value(2.0), 1)) {
return undefined;
}
{ double v_12760 = 0.0;
for (; (v_12760 < 5.0); (v_12760 = (v_12760 + 1.0))) {
{
double u_12761 = (0.25 + (0.75 * num(({ const Value t13518[] = {j_12759, Value(v_12760), Value(5.0)}; call(G.hash_224, undefined, t13518, uint32_t(3)); })))); double A3_12762 = ({ double t13522 = ({ double t13519 = (num(f3_12757) - num(b_12755)); std::atan2(t13519, (num(e_12756) - num(a2_12754))); }); (t13522 + ({ double t13521 = (truthy(double(i32(v_12760) & i32(1.0))) ? 1.0 : (-1.0)); (t13521 * (0.35 + (0.5 * num(({ const Value t13520[] = {j_12759, Value(v_12760), Value(6.0)}; call(G.hash_224, undefined, t13520, uint32_t(3)); }))))); })); }); double R3_12763 = (0.035 + (0.045 * num(({ const Value t13523[] = {j_12759, Value(v_12760), Value(7.0)}; call(G.hash_224, undefined, t13523, uint32_t(3)); })))); Value p_12764 = add(a2_12754, Value(((num(e_12756) - num(a2_12754)) * u_12761))); Value w2_12765 = add(b_12755, Value(((num(f3_12757) - num(b_12755)) * u_12761)));
(void)({ const Value t13524 = c2_12721; ({ const Value t13525[] = {add(X_12729, Value((num(p_12764) * T4_12726))), Value((num(Y_12730) - (num(w2_12765) * T4_12726)))}; invoke(t13524, NM(166), SITE(8693), t13525, uint32_t(2)); }); });
(void)({ const Value t13526 = c2_12721; ({ const Value t13527[] = {add(X_12729, Value((num(add(p_12764, Value((std::cos(A3_12762) * R3_12763)))) * T4_12726))), Value((num(Y_12730) - (num(add(w2_12765, Value((std::sin(A3_12762) * R3_12763)))) * T4_12726)))}; invoke(t13526, NM(165), SITE(8694), t13527, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 31653
Value w935(const Call& c) { (void)c;     Value a2_12939 = c[0]; 
return ({ const Value t14440 = a2_12939; ({ const Value t14441[] = {TX(959), Value(2.0)}; invoke(t14440, NM(920), SITE(9173), t14441, uint32_t(2)); }); });
}
// when 31795
Value w961(const Call& c) { (void)c;     Value N8_12990 = c[0]; 
return Value(less(get(N8_12990, NM(273), SITE(9361)), Value(8.0), 1));
}
// function 33119
static Sleeper g1168(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_13402 = c.fn->held_()[0]; Box* c2_13406 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D9_13404 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t17736 = S37_13402; ({ const Value t17737[] = {Value(0.4)}; invoke(t17736, NM(854), SITE(11401), t17737, uint32_t(1)); }); })});
(void)({ const bool t17738 = false; set(c2_13406->v, NM(950), Value(t17738), SITE(11402)); t17738; });
if (truthy(get(c2_13406->v, NM(431), SITE(11403)))) {
(void)(co_await Each{({ const Value t17739 = c2_13406->v; ({ const Value t17740[] = {D9_13404, get(G.Z_1125, NM(111), SITE(11404)), made(SHAPE(191), {Value(true)})}; invoke(t17739, NM(916), SITE(11405), t17740, uint32_t(3)); }); })});
}
(void)({ const Value t17741 = D9_13404; set(c2_13406->v, NM(7), t17741, SITE(11406)); t17741; });
(void)({ Value t17743 = c2_13406->v; ({ const Value t17742 = get(G.Z_1125, NM(111), SITE(11407)); set(t17743, NM(108), t17742, SITE(11408)); t17742; }); });
(void)({ const double t17744 = (-1.0); set(c2_13406->v, NM(114), Value(t17744), SITE(11409)); t17744; });
co_return undefined;
}
Value w1168(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1168(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33740
Value w1226(const Call& c) { (void)c;   const Value l_13555 = c.fn->held_()[0];   
return ({ const Value t18942 = l_13555; ({ const Value t18943[] = {Value(function(w1227, "", 1, {}, 2))}; invoke(t18942, NM(304), SITE(12266), t18943, uint32_t(1)); }); });
}
// function 33813
Value w1240(const Call& c) { (void)c;     Value a2_13585 = c[0]; 
return ({ const Value t19124 = TX(790); set(a2_13585, NM(113), t19124, SITE(12385)); t19124; });
}
// function 36427
Value w1406(const Call& c) { Globals& G = *now_; (void)c;     Value a2_14130 = c[0]; 
return ({ const Value t22431 = a2_14130; ({ const Value t22432[] = {Value(1.0), G.slow3_1135}; invoke(t22431, NM(922), SITE(14477), t22432, uint32_t(2)); }); });
}
// function 36477
static Sleeper g1416(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14146 = c[0]; 
const Value t22551 = listOf(({ const Value t22550[] = {S37_14146, TX(679), Value(2.0), TX(12), Value(1.7)}; call(G.group4_1136, undefined, t22550, uint32_t(5)); })); Value a2_14147 = element(t22551, 0.0); Value b_14148 = element(t22551, 1.0); Value c2_14149 = ({ const Value t22552 = S37_14146; ({ const Value t22553[] = {TX(672), TX(12)}; invoke(t22552, NM(918), SITE(14554), t22553, uint32_t(2)); }); }); Value g_14150 = ({ const Value t22554 = S37_14146; ({ const Value t22555[] = {TX(1324), Value((num(get(a2_14147, NM(7), SITE(14555))) - 0.85)), get(S37_14146, NM(108), SITE(14556)), made(SHAPE(247), {Value(0.5)})}; invoke(t22554, NM(925), SITE(14557), t22555, uint32_t(4)); }); });
(void)({ const Value t22559 = ({ const Value t22558 = ({ const Value t22557 = ({ const Value t22556 = TX(919); set(b_14148, NM(113), t22556, SITE(14558)); t22556; }); set(a2_14147, NM(113), t22557, SITE(14559)); t22557; }); set(b_14148, NM(458), t22558, SITE(14560)); t22558; }); set(a2_14147, NM(458), t22559, SITE(14561)); t22559; });
(void)({ const Value t22560 = c2_14149; const Value t22562 = get(t22560, NM(7), SITE(14562)); const double t22563 = (num(t22562) - 5.0); set(t22560, NM(7), Value(t22563), SITE(14563)); t22563; });
Value tie_14151 = ({ const Value t22564 = S37_14146; ({ const Value t22565[] = {({ const Value t22566 = Value(function(w1417, "", 0, {g_14150, a2_14147, b_14148}, 0)); call(t22566, undefined, nullptr, uint32_t(0)); })}; invoke(t22564, NM(317), SITE(14564), t22565, uint32_t(1)); }); });
(void)({ tie_14151; undefined; });
(void)(co_await Each{({ const Value t22567 = S37_14146; ({ const Value t22568[] = {({ const Value t22569 = a2_14147; ({ const Value t22570[] = {add(get(S37_14146, NM(7), SITE(14565)), Value(0.85)), get(S37_14146, NM(108), SITE(14566)), made(SHAPE(202), {Value(0.6), Value(true)})}; invoke(t22569, NM(916), SITE(14567), t22570, uint32_t(3)); }); }), ({ const Value t22571 = b_14148; ({ const Value t22572[] = {Value((num(get(S37_14146, NM(7), SITE(14568))) - 0.85)), get(S37_14146, NM(108), SITE(14569)), made(SHAPE(202), {Value(0.6), Value(true)})}; invoke(t22571, NM(916), SITE(14570), t22572, uint32_t(3)); }); })}; invoke(t22567, NM(270), SITE(14571), t22568, uint32_t(2)); }); })});
(void)({ const double t22573 = 0.02; set(g_14150, NM(632), Value(t22573), SITE(14572)); t22573; });
(void)({ const double t22575 = ({ const double t22574 = 0.0; set(b_14148, NM(458), Value(t22574), SITE(14573)); t22574; }); set(a2_14147, NM(458), Value(t22575), SITE(14574)); t22575; });
(void)(co_await Each{({ const Value t22576 = S37_14146; ({ const Value t22577[] = {({ const Value t22578 = a2_14147; ({ const Value t22579[] = {TX(1054), Value(3.0)}; invoke(t22578, NM(920), SITE(14575), t22579, uint32_t(2)); }); }), ({ const Value t22580 = b_14148; ({ const Value t22581[] = {TX(682), Value(3.0)}; invoke(t22580, NM(920), SITE(14576), t22581, uint32_t(2)); }); })}; invoke(t22576, NM(270), SITE(14577), t22577, uint32_t(2)); }); })});
(void)({ const Value t22582 = S37_14146; ({ const Value t22583[] = {({ const Value t22584 = c2_14149; ({ const Value t22585[] = {Value((num(get(S37_14146, NM(7), SITE(14578))) - 2.4)), get(S37_14146, NM(108), SITE(14579)), G.slow3_1135}; invoke(t22584, NM(916), SITE(14580), t22585, uint32_t(3)); }); })}; invoke(t22582, NM(317), SITE(14581), t22583, uint32_t(1)); }); });
(void)({ const double t22586 = 1.0; set(g_14150, NM(204), Value(t22586), SITE(14582)); t22586; });
(void)({ const Value t22587 = S37_14146; ({ const Value t22588[] = {TX(1130), Value((-20.0)), g_14150}; invoke(t22587, NM(900), SITE(14583), t22588, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22589 = S37_14146; ({ const Value t22590[] = {({ const Value t22591 = a2_14147; ({ const Value t22592[] = {TX(790), Value(1.6)}; invoke(t22591, NM(920), SITE(14584), t22592, uint32_t(2)); }); }), ({ const Value t22593 = b_14148; ({ const Value t22594[] = {TX(790), Value(1.6)}; invoke(t22593, NM(920), SITE(14585), t22594, uint32_t(2)); }); })}; invoke(t22589, NM(270), SITE(14586), t22590, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22595 = c2_14149; ({ const Value t22596[] = {TX(470), Value(2.0), made(SHAPE(183), {Value(1.0)})}; invoke(t22595, NM(920), SITE(14587), t22596, uint32_t(3)); }); })});
(void)({ const double t22597 = 0.0; set(g_14150, NM(204), Value(t22597), SITE(14588)); t22597; });
(void)({ const double t22598 = 0.5; set(g_14150, NM(632), Value(t22598), SITE(14589)); t22598; });
(void)({ const Value t22600 = ({ const Value t22599 = TX(919); set(b_14148, NM(458), t22599, SITE(14590)); t22599; }); set(a2_14147, NM(458), t22600, SITE(14591)); t22600; });
(void)(co_await Each{({ const Value t22601 = S37_14146; ({ const Value t22602[] = {({ const Value t22603 = a2_14147; ({ const Value t22604[] = {add(element(get(S37_14146, NM(322), SITE(14592)), 1.0), Value(4.0)), get(S37_14146, NM(108), SITE(14593)), made(SHAPE(202), {Value(1.0), Value(true)})}; invoke(t22603, NM(916), SITE(14594), t22604, uint32_t(3)); }); }), ({ const Value t22605 = b_14148; ({ const Value t22606[] = {add(element(get(S37_14146, NM(322), SITE(14595)), 1.0), Value(2.3)), get(S37_14146, NM(108), SITE(14596)), made(SHAPE(202), {Value(1.0), Value(true)})}; invoke(t22605, NM(916), SITE(14597), t22606, uint32_t(3)); }); }), ({ const Value t22607 = Value(function(w1418, "", 0, {S37_14146, c2_14149}, 0)); call(t22607, undefined, nullptr, uint32_t(0)); })}; invoke(t22601, NM(270), SITE(14598), t22602, uint32_t(3)); }); })});
(void)({ const bool t22610 = ({ const bool t22609 = ({ const bool t22608 = true; set(b_14148, NM(926), Value(t22608), SITE(14599)); t22608; }); set(a2_14147, NM(926), Value(t22609), SITE(14600)); t22609; }); set(g_14150, NM(926), Value(t22610), SITE(14601)); t22610; });
(void)(co_await Each{({ const Value t22611 = c2_14149; ({ const Value t22612[] = {Value(1.0), G.slow3_1135}; invoke(t22611, NM(922), SITE(14602), t22612, uint32_t(2)); }); })});
co_return undefined;
}
Value w1416(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1416(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 48341
Value w1736(const Call& c) { (void)c;   const Value z_16721 = c.fn->held_()[0]; const Value f3_16614 = c.fn->held_()[1]; const Value dz_16615 = c.fn->held_()[2]; const Value r_16716 = c.fn->held_()[3]; const double id_16740 = num(c.fn->held_()[4]); const double seed2_16741 = num(c.fn->held_()[5]); const Value stay_16628 = c.fn->held_()[6]; const Value X_16738 = c.fn->held_()[7]; const double m3_16722 = num(c.fn->held_()[8]); const Value carX_16621 = c.fn->held_()[9]; const double at14_16735 = num(c.fn->held_()[10]); const double dr_16726 = num(c.fn->held_()[11]); const Value s2_16616 = c.fn->held_()[12]; const double come_16739 = num(c.fn->held_()[13]); const Value yh_16613 = c.fn->held_()[14]; const Value box10_16610 = c.fn->held_()[15]; const double soon2_16633 = num(c.fn->held_()[16]); const Value right_16611 = c.fn->held_()[17]; const Value here3_16619 = c.fn->held_()[18]; const double clear2_16626 = num(c.fn->held_()[19]); const Value L3_16609 = c.fn->held_()[20]; const Value H6_16622 = c.fn->held_()[21]; const Value K_16607 = c.fn->held_()[22]; const Value cx_16624 = c.fn->held_()[23]; const Value rain2_16627 = c.fn->held_()[24]; Box* SPOT2_16642 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* drawn2_16637 = reinterpret_cast<Box*>(c.fn->held_()[26].b); const Value time_16618 = c.fn->held_()[27]; const Value c2_16608 = c.fn->held_()[28];  Value q2_16758 = c[0]; Value n3_16759 = c[1]; 
if (less(element(q2_16758, 2.0), Value(0.0), 1)) {
(void)f1735(q2_16758, n3_16759, z_16721, f3_16614, dz_16615, r_16716, id_16740, seed2_16741, stay_16628, X_16738, m3_16722, carX_16621, at14_16735, dr_16726, s2_16616, come_16739, yh_16613, box10_16610, soon2_16633, right_16611, here3_16619, clear2_16626, L3_16609, H6_16622, K_16607, cx_16624, rain2_16627, SPOT2_16642, drawn2_16637, time_16618, c2_16608);
}
return undefined;
}
// function 52532
Value w1818(const Call& c) { (void)c;   const Value c2_17125 = c.fn->held_()[0];  const Value t30040 = listOf(c[0]); Value x_17338 = element(t30040, 0.0); Value y_17339 = element(t30040, 1.0); Value t_17340 = element(t30040, 2.0); Value i_17341 = c[1]; 
return ({ const Value t30041 = c2_17125; const Value t30042 = element(t30041, (truthy(i_17341) ? TX(102) : TX(103))); ({ const Value t30043[] = {x_17338, Value((num(y_17339) - num(t_17340)))}; call(t30042, t30041, t30043, uint32_t(2)); }); });
}
// bare6 52621
Value f1826(Value p_17443, Value x_17444, Value y_17445, Value k_17446, double d_17447, double g_17448, Value c2_17356) { 
double w_17449 = (((0.8 + (1.7 * num(get(p_17443, NM(356), SITE(19558))))) * num(k_17446)) * g_17448); double h4_17450 = (w_17449 * 0.2);
(void)({ const Value t30175 = c2_17356; ({ const Value t30176[] = {Value((num(x_17444) - w_17449)), add(y_17445, Value(d_17447))}; invoke(t30175, NM(166), SITE(19559), t30176, uint32_t(2)); }); });
(void)({ const Value t30177 = c2_17356; ({ const Value t30178[] = {Value((num(x_17444) - (w_17449 * 0.5))), Value((num(add(y_17445, Value(d_17447))) - h4_17450))}; invoke(t30177, NM(165), SITE(19560), t30178, uint32_t(2)); }); });
(void)({ const Value t30179 = c2_17356; ({ const Value t30180[] = {add(x_17444, Value((w_17449 * 0.2))), Value((num(add(y_17445, Value(d_17447))) - (h4_17450 * 0.8)))}; invoke(t30179, NM(165), SITE(19561), t30180, uint32_t(2)); }); });
(void)({ const Value t30181 = c2_17356; ({ const Value t30182[] = {add(x_17444, Value((w_17449 * 0.95))), Value((num(add(y_17445, Value(d_17447))) - (h4_17450 * 0.1)))}; invoke(t30181, NM(165), SITE(19562), t30182, uint32_t(2)); }); });
(void)({ const Value t30183 = c2_17356; ({ const Value t30184[] = {add(x_17444, Value((w_17449 * 0.5))), add(add(y_17445, Value(d_17447)), Value((h4_17450 * 0.8)))}; invoke(t30183, NM(165), SITE(19563), t30184, uint32_t(2)); }); });
(void)({ const Value t30185 = c2_17356; ({ const Value t30186[] = {Value((num(x_17444) - (w_17449 * 0.35))), add(add(y_17445, Value(d_17447)), Value(h4_17450))}; invoke(t30185, NM(165), SITE(19564), t30186, uint32_t(2)); }); });
(void)({ const Value t30187 = c2_17356; invoke(t30187, NM(164), SITE(19565), nullptr, uint32_t(0)); });
return undefined;
}
// function 53048
Value w1857(const Call& c) { (void)c;   const Value z_17621 = c.fn->held_()[0]; const Value e_17620 = c.fn->held_()[1];  Value X_17623 = c[0]; 
return add(add(({ const Value t30458[] = {X_17623}; call(z_17621, undefined, t30458, uint32_t(1)); }), e_17620), Value(0.3));
}
// wide4 53217
bool f1895(Value q2_17830) { 
return less(({ Value t30806 = get(q2_17830, NM(115), SITE(20029)); add(t30806, get(q2_17830, NM(235), SITE(20030))); }), Value(2.1), 1);
}
// r 55326
Value f1982(double q2_18907, Value world_18568, Box* i_18897, Box* j_18898) { Globals& G = *now_; 
return ({ const Value t33593[] = {get(world_18568, NM(106), SITE(21711)), Value((921.0 + q2_18907)), i_18897->v, j_18898->v}; call(G.hash_224, undefined, t33593, uint32_t(4)); });
}
// tarOf 55913
Value f1998(Box* frost_18655, Box* L3_18623, Box* snowy7_18654, Box* white2_18617) { Globals& G = *now_; 
return ({ const Value t33944[] = {f2232(({ const Value t33945 = L3_18623->v; ({ const Value t33946[] = {listed({Value(92.0), Value(95.0), Value(98.0)})}; invoke(t33945, NM(267), SITE(21936), t33946, uint32_t(1)); }); }), Value(0.3), snowy7_18654, white2_18617), get(L3_18623->v, NM(48), SITE(21937)), Value((0.1 + (0.06 * (1.0 - num(get(L3_18623->v, NM(326), SITE(21938)))))))}; call(G.mixc2_1626, undefined, t33944, uint32_t(3)); });
}
// function 56128
Value w2019(const Call& c) { (void)c;   Box* c2_18566 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_19213 = c[0]; Value q2_19214 = c[1]; 
return ({ const Value t34323 = c2_18566->v; const Value t34324 = element(t34323, (truthy(q2_19214) ? TX(102) : TX(103))); ({ const Value t34325[] = {Value(({ Value t34326 = element(p_19213, 0.0); (num(t34326) - (num(element(p_19213, 2.0)) / 2.0)); })), element(p_19213, 1.0)}; call(t34324, t34323, t34325, uint32_t(2)); }); });
}
// function 58577
Value w2196(const Call& c) { (void)c;   const Value st4_18569 = c.fn->held_()[0]; Box* c2_18566 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* myX_18822 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* carY_18821 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* me_18810 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pitch_18823 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* mine5_18826 = reinterpret_cast<Box*>(c.fn->held_()[6].b);   
return ({ const Value t37988 = st4_18569; ({ const Value t37989[] = {c2_18566->v, myX_18822->v, carY_18821->v, me_18810->v, pitch_18823->v, mine5_18826->v}; invoke(t37988, NM(928), SITE(24289), t37989, uint32_t(6)); }); });
}
// function 55538
Value w2272(const Call& c) { (void)c;   Box* RG_18580 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_20892 = c[0]; 
return ({ const Value t38785 = get(element(RG_18580->v, q2_20892), NM(459), SITE(24740)); !truthy(t38785) ? t38785 : get(element(RG_18580->v, q2_20892), NM(421), SITE(24741)); });
}
// sun 60661
Value f2371(Value q2_21441, Value K_21416, Value dim12_21428, Value css12_21422, Value mixc16_21423, Value o_21420, Value L3_21424) { 
return (less(get(K_21416, NM(332), SITE(25369)), Value(0.3), 1) ? f2370(listed({Value(222.0), Value(229.0), Value(236.0)}), css12_21422, mixc16_21423, K_21416, o_21420, L3_21424) : ({ const Value t39629[] = {({ const Value t39630[] = {({ const Value t39631 = K_21416; ({ const Value t39632[] = {get(o_21420, NM(108), SITE(25364)), ({ const Value t39633 = L3_21424; ({ const Value t39634[] = {q2_21441}; invoke(t39633, NM(377), SITE(25365), t39634, uint32_t(1)); }); })}; invoke(t39631, NM(284), SITE(25366), t39632, uint32_t(2)); }); }), get(L3_21424, NM(78), SITE(25367)), Value((0.2 + (0.5 * (1.0 - num(get(L3_21424, NM(263), SITE(25368)))))))}; call(mixc16_21423, undefined, t39630, uint32_t(3)); })}; call(css12_21422, undefined, t39629, uint32_t(1)); }));
}
// function 60801
Value w2385(const Call& c) { Globals& G = *now_; (void)c;   const double X_21498 = num(c.fn->held_()[0]);  Value q2_21499 = c[0]; 
return ({ const Value t39768 = ({ const bool t39765 = equal(get(q2_21499, NM(56), SITE(25469)), TX(172)); !t39765 ? Value(t39765) : ({ Value t39764 = G.ROOM3_1792; element(t39764, get(q2_21499, NM(85), SITE(25470))); }); }); !truthy(t39768) ? t39768 : Value(({ double t39767 = std::fabs((X_21498 - num(get(q2_21499, NM(77), SITE(25471))))); less(Value(t39767), add(({ Value t39766 = G.ROOM3_1792; element(t39766, get(q2_21499, NM(85), SITE(25472))); }), Value(8.0)), 0); })); });
}
// function 64010
Value w2461(const Call& c) { (void)c;   const Value c2_22005 = c.fn->held_()[0];  const Value t40884 = listOf(c[0]); Value x_22021 = element(t40884, 0.0); Value y_22022 = element(t40884, 1.0); Value e_22023 = c[1]; 
return ({ const Value t40885 = c2_22005; const Value t40886 = element(t40885, (truthy(e_22023) ? TX(102) : TX(103))); ({ const Value t40887[] = {x_22021, y_22022}; call(t40886, t40885, t40887, uint32_t(2)); }); });
}
// function 65352
Value w2544(const Call& c) { (void)c;     Value q2_22584 = c[0]; Value e_22585 = c[1]; 
return e_22585;
}
// function 69257
Value w2576(const Call& c) { Globals& G = *now_; (void)c;   const Value r_22821 = c.fn->held_()[0]; const double H6_22825 = num(c.fn->held_()[1]); const double W8_22823 = num(c.fn->held_()[2]); const Value L3_22802 = c.fn->held_()[3]; Box* g_22820 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double m3_22809 = num(c.fn->held_()[5]); const Value sd_22801 = c.fn->held_()[6]; const Value zr_22798 = c.fn->held_()[7];  Value K2_22833 = c[0]; Value P14_22834 = c[1]; 
Value q2_22835 = ({ Value t42593 = listed({listed({Value(206.0), Value(184.0), Value(148.0)}), listed({Value(150.0), Value(116.0), Value(82.0)}), listed({Value(186.0), Value(192.0), Value(198.0)}), listed({Value(92.0), Value(112.0), Value(128.0)}), listed({Value(172.0), Value(128.0), Value(108.0)})}); element(t42593, double(i32((num(f2573(Value(5.0), sd_22801, zr_22798, g_22820)) * 5.0)) | i32(0.0))); }); double k_22836 = double(i32((num(f2573(Value(4.0), sd_22801, zr_22798, g_22820)) * 5.0)) | i32(0.0));
(void)({ const Value t42594 = P14_22834; ({ const Value t42595[] = {((k_22836 == 0.0) ? listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value((H6_22825 * 0.9))}), listed({Value((W8_22823 * 0.3)), Value(H6_22825)}), listed({Value((W8_22823 * 0.7)), Value(H6_22825)}), listed({Value(W8_22823), Value((H6_22825 * 0.9))}), listed({Value(W8_22823), Value((-9.0))})}) : ((k_22836 == 1.0) ? listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value((H6_22825 * 0.7))}), listed({Value((W8_22823 * 0.4)), Value((H6_22825 * 0.7))}), listed({Value((W8_22823 * 0.4)), Value(H6_22825)}), listed({Value((W8_22823 * 0.8)), Value(H6_22825)}), listed({Value((W8_22823 * 0.8)), Value((H6_22825 * 0.82))}), listed({Value(W8_22823), Value((H6_22825 * 0.82))}), listed({Value(W8_22823), Value((-9.0))})}) : ((k_22836 == 2.0) ? listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value((H6_22825 * 0.8))}), listed({Value((W8_22823 * 0.5)), Value(H6_22825)}), listed({Value(W8_22823), Value((H6_22825 * 0.86))}), listed({Value(W8_22823), Value((-9.0))})}) : listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value(H6_22825)}), listed({Value(W8_22823), Value(H6_22825)}), listed({Value(W8_22823), Value((-9.0))})})))), q2_22835}; invoke(t42594, NM(245), SITE(27188), t42595, uint32_t(2)); }); });
if (less(get(L3_22802, NM(203), SITE(27189)), Value(0.02), 0)) {
return undefined;
}
Value l_22837 = get(get(K2_22833, NM(171), SITE(27190)), NM(203), SITE(27191));
if (less(f2573(Value(6.0), sd_22801, zr_22798, g_22820), Value(0.5), 0)) {
(void)f2577(K2_22833, P14_22834, listed({Value(255.0), Value(206.0), Value(140.0)}), H6_22825, W8_22823);
} else {
(void)({ const Value t42596[] = {K2_22833, P14_22834, Value(function(w2578, "", 2, {Value(reinterpret_cast<uint64_t>(g_22820), 0), Value(H6_22825), Value(W8_22823)}, 2))}; call(G.alive_1679, undefined, t42596, uint32_t(3)); });
}
{ double e_22844 = 0.0;
for (; (e_22844 < 7.0); (e_22844 = (e_22844 + 1.0))) {
(void)({ const Value t42598 = P14_22834; ({ const Value t42599[] = {Value((W8_22823 * (0.1 + (0.8 * num(({ const Value t42600[] = {g_22820->v, Value(e_22844), Value(1.0)}; call(G.hash_224, undefined, t42600, uint32_t(3)); })))))), Value(((H6_22825 * 0.72) * num(({ const Value t42601[] = {g_22820->v, Value(e_22844), Value(2.0)}; call(G.hash_224, undefined, t42601, uint32_t(3)); })))), ({ const Value t42602[] = {Value(((2.4 * m3_22809) * 2.0)), Value(1.0), Value(1.8)}; call(G.clamp4_220, undefined, t42602, uint32_t(3)); }), G.WARM4_392, Value(0.75), ({ const Value t42603[] = {g_22820->v, Value(e_22844), Value(3.0)}; call(G.hash_224, undefined, t42603, uint32_t(3)); })}; invoke(t42598, NM(257), SITE(27192), t42599, uint32_t(6)); }); });
} }
(void)({ const Value t42604[] = {K2_22833, P14_22834, Value(function(w2579, "", 2, {Value(H6_22825), Value(W8_22823), Value(reinterpret_cast<uint64_t>(g_22820), 0), l_22837}, 2))}; call(G.alive_1679, undefined, t42604, uint32_t(3)); });
(void)({ const Value t42605 = P14_22834; ({ const Value t42606[] = {Value((W8_22823 / 2.0)), Value(H6_22825), Value(1.6), listed({Value(255.0), Value(70.0), Value(60.0)}), Value(0.8)}; invoke(t42605, NM(257), SITE(27193), t42606, uint32_t(5)); }); });
return undefined;
}
// function 73555
Value w2750(const Call& c) { (void)c;   const Value c2_24094 = c.fn->held_()[0];  Value p_24119 = c[0]; Value i_24120 = c[1]; 
return ({ const Value t45231 = c2_24094; const Value t45232 = element(t45231, (truthy(i_24120) ? TX(102) : TX(103))); ({ const Value t45233[] = {element(p_24119, 0.0), element(p_24119, 1.0)}; call(t45232, t45231, t45233, uint32_t(2)); }); });
}
// path4 73597
Value f2759(double up6_24153, Value c2_24145, Value N8_24136, Value i0_24135, Value dx_24138, Value x02_24137, Value SP_24139, Value Y_24140, double m3_24148, Value K_24132) { 
bool p_24154 = false;
(void)({ const Value t45282 = c2_24145; invoke(t45282, NM(159), SITE(28862), nullptr, uint32_t(0)); });
{ double i_24155 = 0.0;
for (; less(Value(i_24155), N8_24136, 0); (i_24155 = (i_24155 + 1.0))) {
{
if (!f2757((num(add(i0_24135, Value(i_24155))) * num(dx_24138)), K_24132)) {
{
(void)(p_24154 = false);
continue;
}
}
(void)({ const Value t45284 = c2_24145; const Value t45285 = element(t45284, (p_24154 ? TX(102) : TX(103))); ({ const Value t45286[] = {add(x02_24137, Value((i_24155 * num(SP_24139)))), Value((num(element(Y_24140, i_24155)) - (up6_24153 * m3_24148)))}; call(t45285, t45284, t45286, uint32_t(2)); }); });
(void)(p_24154 = true);
}
} }
return undefined;
}
// function 75485
Value w2781(const Call& c) { (void)c;     Value q2_24422 = c[0]; 
return ({ const Value t45981 = get(q2_24422, NM(1562), SITE(29246)); truthy(t45981) ? t45981 : Value(0.0); });
}
// citystreet 76051
Value f2829(Value K_24883) { Globals& G = *now_; 
const Value t46985 = K_24883; needObject(t46985); Value world_24884 = get(t46985, NM(119), SITE(29760)); Value right_24885 = get(t46985, NM(300), SITE(29761)); Value box10_24886 = get(t46985, NM(82), SITE(29762)); Value PX_24887 = get(t46985, NM(296), SITE(29763)); Value PY_24888 = get(t46985, NM(297), SITE(29764)); Value f3_24889 = get(t46985, NM(181), SITE(29765)); Value dz_24890 = get(t46985, NM(285), SITE(29766)); Value s2_24891 = get(t46985, NM(77), SITE(29767)); Value around_24892 = get(t46985, NM(197), SITE(29768)); Value clearOf_24893 = get(t46985, NM(305), SITE(29769)); Value c2_24894 = get(t46985, NM(128), SITE(29770)); double z_24895 = 62.0; double m3_24896 = (num(f3_24889) / num(add(Value(z_24895), dz_24890))); double G16_24897 = 24.0; double a2_24898 = (std::floor(((num(s2_24891) - ((({ Value t46987 = ({ const Value t46986[] = {s2_24891, Value(z_24895)}; call(PX_24887, undefined, t46986, uint32_t(2)); }); (num(t46987) - num(get(box10_24886, NM(7), SITE(29771)))); }) + 40.0) / m3_24896)) / G16_24897)) - 1.0); double b_24899 = std::ceil((num(add(s2_24891, Value((((num(right_24885) - num(({ const Value t46988[] = {s2_24891, Value(z_24895)}; call(PX_24887, undefined, t46988, uint32_t(2)); }))) + 40.0) / m3_24896)))) / G16_24897)); Value mat5_24900 = ({ const Value t46989[] = {K_24883}; call(G.near6_2235, undefined, t46989, uint32_t(1)); }); Value ink_24901 = ({ const Value t46990 = K_24883; ({ const Value t46991[] = {get(K_24883, NM(48), SITE(29772)), Value(0.6)}; invoke(t46990, NM(233), SITE(29773), t46991, uint32_t(2)); }); }); Value wide4_24902 = made(SHAPE(447), {Value(26.0), Value(21.0), Value(25.0), Value(18.0), Value(9.0)});
(void)({ const double t46992 = 0.9; set(c2_24894, NM(162), Value(t46992), SITE(29774)); t46992; });
{ Box* i_24904 = box(Value(a2_24898));
for (bool t46993 = false;; t46993 = true) { if (t46993) { i_24904 = box(i_24904->v); (i_24904->v = Value((num(i_24904->v) + 1.0)));
 } if (!less(i_24904->v, Value(b_24899), 2)) break;
{
double X_24905 = (num(i_24904->v) * G16_24897); Value r_24906 = Value(function(w2830, "r", 1, {world_24884, Value(reinterpret_cast<uint64_t>(i_24904), 0)}, 2)); Value t2_24907 = ({ const Value t46994[] = {K_24883, Value(X_24905), Value((X_24905 + 18.0))}; call(G.homeAt_308, undefined, t46994, uint32_t(3)); });
if (truthy(({ const bool t46998 = ((!truthy(t2_24907) || less(f2830(Value(0.0), world_24884, i_24904), Value(0.97), 1)) || !truthy(({ const Value t46995[] = {Value((X_24905 + 11.0)), Value(27.0)}; call(clearOf_24893, undefined, t46995, uint32_t(2)); }))); t46998 ? Value(t46998) : ({ const Value t46996 = around_24892; ({ const Value t46997[] = {Value(function(w2831, "", 1, {Value(X_24905), wide4_24902}, 2))}; invoke(t46996, NM(55), SITE(29775), t46997, uint32_t(1)); }); }); }))) {
continue;
}
Value x_24908 = ({ const Value t46999[] = {Value(X_24905), Value(z_24895)}; call(PX_24887, undefined, t46999, uint32_t(2)); }); Value y_24909 = add(({ const Value t47000[] = {({ const Value t47001 = world_24884; ({ const Value t47002[] = {Value((X_24905 + 11.0))}; invoke(t47001, NM(40), SITE(29776), t47002, uint32_t(1)); }); }), Value(z_24895)}; call(PY_24888, undefined, t47000, uint32_t(2)); }), Value(2.0));
(void)({ const Value t47003[] = {K_24883, glue({TX(2020), i_24904->v}), x_24908, y_24909, Value(m3_24896), listed({Value((-6.0)), Value(130.0), Value((G16_24897 + 22.0)), Value(2.0)}), Value(function(w2832, "", 2, {r_24906, Value(reinterpret_cast<uint64_t>(i_24904), 0), Value(G16_24897), Value(X_24905)}, 2)), Value(function(w2833, "", 1, {x_24908, y_24909, Value(m3_24896), ink_24901}, 2))}; call(G.kept4_1681, undefined, t47003, uint32_t(8)); });
}
} }
Value t_24903 = ({ const Value t47004 = around_24892; ({ const Value t47005[] = {Value(function(w2834, "", 1, {s2_24891}, 2))}; invoke(t47004, NM(355), SITE(29777), t47005, uint32_t(1)); }); });
if (truthy(t_24903)) {
(void)f2823(K_24883, t_24903);
}
return undefined;
}
// function 84146
Value w2967(const Call& c) { (void)c;     Value __26200 = c[0]; Value e_26201 = c[1]; 
return listed({Value((3.0 + (num(e_26201) * 1.4))), Value((4.4 - (0.5 * std::sin((num(e_26201) * 1.6)))))});
}
// function 84243
Value w2974(const Call& c) { (void)c;   const Value w_26246 = c.fn->held_()[0];  Value __26272 = c[0]; Value e_26273 = c[1]; 
return listed({listed({Value((0.6 + ((num(e_26273) * (num(w_26246) - 1.0)) / 9.0))), Value(2.9)}), listed({Value((0.5 + ((num(e_26273) * (num(w_26246) - 0.8)) / 9.0))), Value(2.35)})});
}
// function 87219
Value w3000(const Call& c) { (void)c;   const Value id_26492 = c.fn->held_()[0];  Value q2_26493 = c[0]; 
return Value(equal(get(q2_26493, NM(49), SITE(31896)), id_26492));
}
// function 88927
Value w3042(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_26780 = c.fn->held_()[0];  Value B12_26788 = c[0]; 
return ({ const Value t51135 = G.TOWER2_2697; const Value t51136 = element(t51135, get(D9_26780, NM(56), SITE(32172))); ({ const Value t51137[] = {B12_26788, get(D9_26780, NM(4), SITE(32173)), get(D9_26780, NM(182), SITE(32174)), get(D9_26780, NM(1596), SITE(32175))}; call(t51136, t51135, t51137, uint32_t(4)); }); });
}
// function 89471
Value w3098(const Call& c) { Globals& G = *now_; (void)c;   const Value st4_27105 = c.fn->held_()[0]; const Value thing2_27115 = c.fn->held_()[1]; const double X_27191 = num(c.fn->held_()[2]); const double z_27193 = num(c.fn->held_()[3]); const double sd_27194 = num(c.fn->held_()[4]); const Value seen2_27113 = c.fn->held_()[5]; const Value K_27103 = c.fn->held_()[6]; const Value Q2_27104 = c.fn->held_()[7];   
const Value t52074 = listOf(({ const Value t52073 = get(st4_27105, NM(261), SITE(32787)); truthy(t52073) ? t52073 : listed({Value(4.0), Value(7.0)}); })); Value a2_27199 = element(t52074, 0.0); Value b_27200 = element(t52074, 1.0);
(void)({ Value t52075 = add(a2_27199, Value(Jmod(sd_27194, ((num(b_27200) - num(a2_27199)) + 1.0)))); Value t52076 = add(add(a2_27199, Value(2.0)), Value(Jmod(sd_27194, 5.0))); f3086(TX(256), Value(X_27191), Value(z_27193), t52075, t52076, Value(sd_27194), get(G.TOWER2_2697, NM(261), SITE(32788)), seen2_27113, K_27103, Q2_27104); });
return undefined;
}
// table8 89539
Value f3119(Value K_27238, Value Q2_27239, double X_27240, double z_27241, bool taken_27242) { Globals& G = *now_; 
if (truthy(get(K_27238, NM(1592), SITE(32827)))) {
return undefined;
}
double m3_27243 = ({ Value t52161 = get(K_27238, NM(181), SITE(32828)); (num(t52161) / num(add(Value(z_27241), get(K_27238, NM(285), SITE(32829))))); }); Value P14_27244 = ({ const Value t52162[] = {K_27238, ({ const Value t52163 = K_27238; ({ const Value t52164[] = {Value(X_27240), Value(z_27241)}; invoke(t52163, NM(296), SITE(32830), t52164, uint32_t(2)); }); }), ({ const Value t52165 = K_27238; ({ const Value t52166[] = {add(({ const Value t52167 = Q2_27239; ({ const Value t52168[] = {Value(X_27240)}; invoke(t52167, NM(364), SITE(32831), t52168, uint32_t(1)); }); }), Value(0.3)), Value(z_27241)}; invoke(t52165, NM(297), SITE(32832), t52166, uint32_t(2)); }); }), Value(m3_27243), ({ const Value t52169 = K_27238; ({ const Value t52170[] = {get(K_27238, NM(48), SITE(32833)), Value(0.6)}; invoke(t52169, NM(233), SITE(32834), t52170, uint32_t(2)); }); })}; call(G.pen5_2238, undefined, t52162, uint32_t(5)); });
(void)({ const double t52171 = 0.8; set(get(K_27238, NM(128), SITE(32835)), NM(162), Value(t52171), SITE(32836)); t52171; });
for (Walk t52172(listed({Value((-1.0)), Value(1.0)})); t52172.next();) { Value s2_27247 = t52172.now();
(void)({ const Value t52173 = P14_27244; ({ const Value t52174[] = {listed({listed({listed({Value((num(s2_27247) * 0.75)), Value(0.0)}), listed({Value((num(s2_27247) * 0.75)), Value(0.46)}), listed({Value((num(s2_27247) * 1.02)), Value(0.46)}), listed({Value((num(s2_27247) * 1.06)), Value(0.95)})})}), f3120(listed({Value(170.0), Value(150.0), Value(120.0)}), K_27238), Value(Jmax(1.0, (0.06 * m3_27243)))}; invoke(t52173, NM(246), SITE(32837), t52174, uint32_t(3)); }); });
}
if (taken_27242) {
{
double id_27248 = std::floor((num(({ const Value t52175[] = {Value(double(i32((X_27240 * 10.0)) | i32(0.0))), Value(5.0)}; call(G.hash_224, undefined, t52175, uint32_t(2)); })) * 1000000.0));
(void)f3068(K_27238, Value((X_27240 - 0.8)), Value(z_27241), ({ Obj* t52176 = object(5); copyInto(t52176, f3065(Value(id_27248))); t52176->put(NM(113), element(listed({TX(1009), TX(1010), TX(1166)}), Jmod(id_27248, 3.0))); t52176->put(NM(114), Value(1.0)); t52176->put(NM(145), Value(0.0)); t52176->put(NM(49), Value(id_27248)); Value{t52176}; }), -0.0);
if (truthy(Jmod(id_27248, 4.0))) {
(void)f3068(K_27238, Value((X_27240 + 0.8)), Value(z_27241), ({ Obj* t52177 = object(5); copyInto(t52177, f3065(Value((id_27248 + 3.0)))); t52177->put(NM(113), element(listed({TX(1010), TX(1009)}), Jmod(id_27248, 2.0))); t52177->put(NM(114), Value((-1.0))); t52177->put(NM(145), Value(0.0)); t52177->put(NM(49), Value((id_27248 + 2.0))); Value{t52177}; }), 0.0);
}
}
}
(void)({ const Value t52178 = P14_27244; ({ const Value t52179[] = {Value((-0.42)), Value(0.7), Value(0.84), Value(0.06), f3120(listed({Value(206.0), Value(196.0), Value(176.0)}), K_27238), Value(true)}; invoke(t52178, NM(82), SITE(32838), t52179, uint32_t(6)); }); });
(void)({ const Value t52180 = P14_27244; ({ const Value t52181[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.7)})})}), f3120(listed({Value(120.0), Value(126.0), Value(130.0)}), K_27238), Value(Jmax(1.0, (0.07 * m3_27243)))}; invoke(t52180, NM(246), SITE(32839), t52181, uint32_t(3)); }); });
return undefined;
}
// roof 91375
Value f3269(Value K_28346, Value q2_28347, double a2_28348, double b_28349) { Globals& G = *now_; 
const Value t54695 = K_28346; needObject(t54695); Value c2_28350 = get(t54695, NM(128), SITE(34378)); Value f3_28351 = get(t54695, NM(181), SITE(34379)); Value dz_28352 = get(t54695, NM(285), SITE(34380)); Value PX_28353 = get(t54695, NM(296), SITE(34381)); Value PY_28354 = get(t54695, NM(297), SITE(34382)); double m3_28355 = (num(f3_28351) / num(add(G.Z0_2803, dz_28352)));
{ Box* i_28360 = box(Value(std::floor((a2_28348 / G.P12_2811))));
for (bool t54696 = false;; t54696 = true) { if (t54696) { i_28360 = box(i_28360->v); (i_28360->v = Value((num(i_28360->v) + 1.0)));
 } if (!({ Value t54697 = i_28360->v; less(t54697, Value(std::ceil((b_28349 / G.P12_2811))), 2); })) break;
{
double X2_28361 = ({ Value t54698 = add(i_28360->v, Value(0.5)); (num(t54698) * G.P12_2811); });
if ((((X2_28361 - 6.0) < (num(get(q2_28347, NM(95), SITE(34383))) - 1.0)) || less(Value((X2_28361 + 6.0)), add(get(q2_28347, NM(96), SITE(34384)), Value(1.0)), 1))) {
continue;
}
(void)({ const Value t54699[] = {K_28346, glue({TX(2189), Value(Jmod((Jmod(num(i_28360->v), 6.0) + 6.0), 6.0))}), Value(12.1), Value(0.0), Value(3.2), ({ const Value t54700[] = {Value(X2_28361), G.Z0_2803}; call(PX_28353, undefined, t54700, uint32_t(2)); }), ({ const Value t54701[] = {Value((num(({ Value t54702 = f3270(Value(X2_28361), K_28346); add(t54702, Value(G.H3_2805)); })) - 0.04)), G.Z0_2803}; call(PY_28354, undefined, t54701, uint32_t(2)); }), Value(m3_28355), Value(function(w3271, "", 1, {Value(reinterpret_cast<uint64_t>(i_28360), 0)}, 2))}; call(G.lay_6355, undefined, t54699, uint32_t(9)); });
}
} }
Value X_28357 = ({ Value t54705 = add(get(q2_28347, NM(95), SITE(34385)), Value(52.0)); add(t54705, Value((30.0 * num(({ const Value t54703[] = {({ const Value t54704[] = {q2_28347}; call(G.sum2_2827, undefined, t54704, uint32_t(1)); }), Value(4.0)}; call(G.hash_224, undefined, t54703, uint32_t(2)); }))))); }); Value x_28358 = ({ const Value t54706[] = {X_28357, G.Z0_2803}; call(PX_28353, undefined, t54706, uint32_t(2)); });
if (((less(({ const Value t54707[] = {({ const Value t54708[] = {q2_28347}; call(G.sum2_2827, undefined, t54708, uint32_t(1)); }), Value(5.0)}; call(G.hash_224, undefined, t54707, uint32_t(2)); }), Value(0.7), 0) && less(x_28358, Value((num(get(get(K_28346, NM(82), SITE(34386)), NM(7), SITE(34387))) - 30.0)), 1)) && less(x_28358, add(get(K_28346, NM(300), SITE(34388)), Value(30.0)), 0))) {
{
(void)({ Value t54714 = ({ const Value t54709[] = {add(({ Value t54710 = f3270(X_28357, K_28346); add(t54710, Value(G.H3_2805)); }), Value(1.48)), G.Z0_2803}; call(PY_28354, undefined, t54709, uint32_t(2)); }); f3321(K_28346, x_28358, t54714, m3_28355, made(SHAPE(504), {({ const Value t54711 = K_28346; ({ const Value t54712[] = {G.BLACK17_2808, Value(0.6)}; invoke(t54711, NM(233), SITE(34389), t54712, uint32_t(2)); }); }), add(({ const Value t54713[] = {q2_28347}; call(G.sum2_2827, undefined, t54713, uint32_t(1)); }), Value(3.0)), TX(789), Value(1.0)})); });
double t_28363 = Jmod((num(get(K_28346, NM(123), SITE(34390))) * 1.7), 5.0);
if ((t_28363 < 1.6)) {
{
double s2_28364 = (0.4 + (0.6 * num(({ const Value t54715[] = {Value(std::floor((num(get(K_28346, NM(123), SITE(34391))) * 24.0))), Value(3.0)}; call(G.hash_224, undefined, t54715, uint32_t(2)); }))));
(void)({ const Value t54716[] = {K_28346, add(x_28358, Value((0.5 * m3_28355))), ({ const Value t54717[] = {add(({ Value t54718 = f3270(X_28357, K_28346); add(t54718, Value(G.H3_2805)); }), Value(1.8)), G.Z0_2803}; call(PY_28354, undefined, t54717, uint32_t(2)); }), Value((1.6 * m3_28355)), listed({Value(190.0), Value(220.0), Value(255.0)}), Value((0.7 * s2_28364))}; call(G.glow2_2239, undefined, t54716, uint32_t(6)); });
}
}
}
}
return undefined;
}
// at14 91528
Value f3286(double z0_28459, double h0_28460, Value z1_28461, double h1_28462, Value col_28463, Value c2_28447, Value PX_28448, double a2_28453, Value PY_28449, double b_28454, Value K_28445) { 
(void)({ const Value t55006 = c2_28447; invoke(t55006, NM(159), SITE(34532), nullptr, uint32_t(0)); });
(void)({ const Value t55007 = c2_28447; ({ const Value t55008[] = {({ const Value t55009[] = {Value(a2_28453), Value(z0_28459)}; call(PX_28448, undefined, t55009, uint32_t(2)); }), ({ const Value t55010[] = {add(f3285(a2_28453, K_28445), Value(h0_28460)), Value(z0_28459)}; call(PY_28449, undefined, t55010, uint32_t(2)); })}; invoke(t55007, NM(166), SITE(34533), t55008, uint32_t(2)); }); });
(void)({ const Value t55011 = c2_28447; ({ const Value t55012[] = {({ const Value t55013[] = {Value(b_28454), Value(z0_28459)}; call(PX_28448, undefined, t55013, uint32_t(2)); }), ({ const Value t55014[] = {add(f3285(b_28454, K_28445), Value(h0_28460)), Value(z0_28459)}; call(PY_28449, undefined, t55014, uint32_t(2)); })}; invoke(t55011, NM(165), SITE(34534), t55012, uint32_t(2)); }); });
(void)({ const Value t55015 = c2_28447; ({ const Value t55016[] = {({ const Value t55017[] = {Value(b_28454), z1_28461}; call(PX_28448, undefined, t55017, uint32_t(2)); }), ({ const Value t55018[] = {add(f3285(b_28454, K_28445), Value(h1_28462)), z1_28461}; call(PY_28449, undefined, t55018, uint32_t(2)); })}; invoke(t55015, NM(165), SITE(34535), t55016, uint32_t(2)); }); });
(void)({ const Value t55019 = c2_28447; ({ const Value t55020[] = {({ const Value t55021[] = {Value(a2_28453), z1_28461}; call(PX_28448, undefined, t55021, uint32_t(2)); }), ({ const Value t55022[] = {add(f3285(a2_28453, K_28445), Value(h1_28462)), z1_28461}; call(PY_28449, undefined, t55022, uint32_t(2)); })}; invoke(t55019, NM(165), SITE(34536), t55020, uint32_t(2)); }); });
(void)({ const Value t55023 = c2_28447; invoke(t55023, NM(164), SITE(34537), nullptr, uint32_t(0)); });
(void)({ const Value t55024 = col_28463; set(c2_28447, NM(25), t55024, SITE(34538)); t55024; });
(void)({ const Value t55025 = c2_28447; invoke(t55025, NM(161), SITE(34539), nullptr, uint32_t(0)); });
return undefined;
}
// run9 94563
Value f3391(Value f3_29262, Value N8_29228, Value ok2_29246) { 
Value l_29263 = Value(array());
{ double i_29264 = 0.0;
for (; less(Value(i_29264), N8_29228, 2); (i_29264 = (i_29264 + 1.0))) {
{
if ((less(Value(i_29264), N8_29228, 0) && less(element(ok2_29246, i_29264), Value(0.5), 1))) {
(void)({ const Value t56730 = l_29263; ({ const Value t56731[] = {Value(i_29264)}; invoke(t56730, NM(2), SITE(35624), t56731, uint32_t(1)); }); });
} else {
{
if (less(lengthOf(l_29263, SITE(35625)), Value(2.0), 1)) {
(void)({ const Value t56732[] = {l_29263}; call(f3_29262, undefined, t56732, uint32_t(1)); });
}
(void)(l_29263 = Value(array()));
}
}
}
} }
return undefined;
}
// till2 94573
Value f3392(Value i_29265, Value j_29266, double g_29267, Value here3_29247, Value H22_29245, Value Y_29232, Value x02_29229, Value SP_29231) { Globals& G = *now_; 
if (!less(element(here3_29247, j_29266), Value(0.5), 1)) {
return null;
}
double a2_29268 = ({ Value t56733 = element(H22_29245, i_29265); (num(t56733) - num(element(Y_29232, i_29265))); }); double b_29269 = ({ Value t56734 = element(H22_29245, j_29266); (num(t56734) - num(element(Y_29232, j_29266))); }); Value t_29270 = ({ const Value t56735[] = {Value(((a2_29268 - g_29267) / ({ const double t56736 = (a2_29268 - b_29269); truthy(t56736) ? t56736 : 1.0; })))}; call(G.clamp4_220, undefined, t56735, uint32_t(1)); });
return listed({add(x02_29229, Value((num(({ const Value t56737[] = {i_29265, j_29266, t_29270}; call(G.mix3_221, undefined, t56737, uint32_t(3)); })) * num(SP_29231)))), ({ const Value t56738[] = {element(Y_29232, i_29265), element(Y_29232, j_29266), t_29270}; call(G.mix3_221, undefined, t56738, uint32_t(3)); }), ({ const Value t56739[] = {element(H22_29245, i_29265), element(H22_29245, j_29266), t_29270}; call(G.mix3_221, undefined, t56739, uint32_t(3)); })});
}
// leg3 95078
Value f3438(double a2_29637, double b_29638, Value col_29639, double q2_29640, double lw_29633, Value P14_29628) { if (missing(q2_29640)) q2_29640 = lw_29633; 
Value l_29641 = listed({Value(array()), Value(array())});
{ double h4_29642 = a2_29637;
for (; (h4_29642 <= b_29638); (void)(h4_29642 = (h4_29642 + ((b_29638 - a2_29637) / 8.0)))) {
{
(void)({ const Value t57449 = element(l_29641, 0.0); ({ const Value t57450[] = {listed({Value((-num(f3437(h4_29642)))), Value(h4_29642)})}; invoke(t57449, NM(2), SITE(36085), t57450, uint32_t(1)); }); });
(void)({ const Value t57451 = element(l_29641, 1.0); ({ const Value t57452[] = {listed({f3437(h4_29642), Value(h4_29642)})}; invoke(t57451, NM(2), SITE(36086), t57452, uint32_t(1)); }); });
}
} }
(void)({ const Value t57453 = P14_29628; ({ const Value t57454[] = {l_29641, col_29639, Value(q2_29640)}; invoke(t57453, NM(246), SITE(36087), t57454, uint32_t(3)); }); });
return undefined;
}
// ok2 95683
bool f3507(Value X_30100, Value K_30077) { Globals& G = *now_; 
return equal(({ Value t58807; t58807 = ({ const Value t58809 = ({ const Value t58808[] = {K_30077, X_30100}; call(G.lookAt2_3019, undefined, t58808, uint32_t(2)); }); if (t58809.none()) goto L58806; get(t58809, NM(91), SITE(36640)); }); L58806: t58807; }), TX(2207));
}
// traincar 95766
Value f3512(Value K_30133, Value x_30134, Value y_30135, double m3_30136, Value q2_30137, Value dir_30138, double end_30139, double e_30140, Value o_30141) { Globals& G = *now_; if (missing(o_30141)) o_30141 = Value(object()); 
const Value t58815 = K_30133; needObject(t58815); Value c2_30142 = get(t58815, NM(128), SITE(36642)); Value L3_30143 = get(t58815, NM(171), SITE(36643)); Value css12_30144 = get(t58815, NM(233), SITE(36644)); Value P14_30145 = ({ const Value t58816[] = {K_30133, x_30134, y_30135, Value(m3_30136), ({ const Value t58817[] = {get(K_30133, NM(48), SITE(36645)), Value(0.55)}; call(css12_30144, undefined, t58817, uint32_t(2)); })}; call(G.pen6_2953, undefined, t58816, uint32_t(5)); }); Value f3_30146 = ({ const Value t58818[] = {K_30133}; call(G.near6_2235, undefined, t58818, uint32_t(1)); }); double h4_30147 = 3.62; double w_30148 = 9.85;
(void)({ const Value t58819 = P14_30145; ({ const Value t58820[] = {Value((-w_30148)), Value(0.55), Value((2.0 * w_30148)), Value((h4_30147 - 0.75)), ({ const Value t58821[] = {({ const Value t58822 = get(o_30141, NM(6), SITE(36646)); truthy(t58822) ? t58822 : listed({Value(206.0), Value(210.0), Value(212.0)}); })}; call(f3_30146, undefined, t58821, uint32_t(1)); })}; invoke(t58819, NM(82), SITE(36647), t58820, uint32_t(5)); }); });
(void)({ const Value t58823 = P14_30145; ({ const Value t58824[] = {Value((-w_30148)), Value(((h4_30147 - 0.75) + 0.5)), Value((2.0 * w_30148)), Value(0.28), ({ const Value t58825[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(f3_30146, undefined, t58825, uint32_t(1)); }), Value(false)}; invoke(t58823, NM(82), SITE(36648), t58824, uint32_t(6)); }); });
if (!equal(get(o_30141, NM(565), SITE(36649)), Value(false))) {
(void)({ const Value t58826 = P14_30145; ({ const Value t58827[] = {Value((-w_30148)), Value(2.95), Value((2.0 * w_30148)), Value(0.34), ({ const Value t58828[] = {q2_30137}; call(f3_30146, undefined, t58828, uint32_t(1)); }), Value(false)}; invoke(t58826, NM(82), SITE(36650), t58827, uint32_t(6)); }); });
}
(void)({ const Value t58829 = P14_30145; ({ const Value t58830[] = {Value(((-w_30148) + 0.5)), Value(0.1), Value(((2.0 * w_30148) - 1.0)), Value(0.5), ({ const Value t58831[] = {listed({Value(66.0), Value(70.0), Value(74.0)})}; call(f3_30146, undefined, t58831, uint32_t(1)); }), Value(false)}; invoke(t58829, NM(82), SITE(36651), t58830, uint32_t(6)); }); });
Value g_30149 = ({ const Value t58832[] = {({ const Value t58833 = K_30133; ({ const Value t58834[] = {({ const Value t58835 = L3_30143; ({ const Value t58836[] = {listed({Value(58.0), Value(70.0), Value(80.0)})}; invoke(t58835, NM(267), SITE(36652), t58836, uint32_t(1)); }); }), listed({Value(246.0), Value(250.0), Value(255.0)}), Value((0.94 * num(({ const Value t58837[] = {K_30133}; call(G.eve3_2962, undefined, t58837, uint32_t(1)); }))))}; invoke(t58833, NM(234), SITE(36653), t58834, uint32_t(3)); }); })}; call(css12_30144, undefined, t58832, uint32_t(1)); });
(void)({ const Value t58838 = c2_30142; invoke(t58838, NM(159), SITE(36654), nullptr, uint32_t(0)); });
{ double j_30150 = 0.0;
for (; (j_30150 < 4.0); (j_30150 = (j_30150 + 1.0))) {
{
double a2_30151 = (((-w_30148) + 1.6) + (j_30150 * 4.95));
(void)({ const Value t58840 = c2_30142; ({ const Value t58841[] = {({ const Value t58842 = P14_30145; ({ const Value t58843[] = {Value((a2_30151 + 1.9))}; invoke(t58842, NM(83), SITE(36655), t58843, uint32_t(1)); }); }), ({ const Value t58844 = P14_30145; ({ const Value t58845[] = {Value(2.72)}; invoke(t58844, NM(241), SITE(36656), t58845, uint32_t(1)); }); }), Value((2.0 * m3_30136)), Value((1.05 * m3_30136))}; invoke(t58840, NM(214), SITE(36657), t58841, uint32_t(4)); }); });
}
} }
(void)({ const Value t58846 = g_30149; set(c2_30142, NM(25), t58846, SITE(36658)); t58846; });
(void)({ const Value t58847 = c2_30142; invoke(t58847, NM(161), SITE(36659), nullptr, uint32_t(0)); });
(void)({ const Value t58848 = c2_30142; invoke(t58848, NM(159), SITE(36660), nullptr, uint32_t(0)); });
{ double j_30152 = 0.0;
for (; (j_30152 < 4.0); (j_30152 = (j_30152 + 1.0))) {
{
double a2_30153 = (((-w_30148) + 1.5) + (j_30152 * 4.95));
(void)({ const Value t58850 = c2_30142; ({ const Value t58851[] = {({ const Value t58852 = P14_30145; ({ const Value t58853[] = {Value(a2_30153)}; invoke(t58852, NM(83), SITE(36661), t58853, uint32_t(1)); }); }), ({ const Value t58854 = P14_30145; ({ const Value t58855[] = {Value(2.75)}; invoke(t58854, NM(241), SITE(36662), t58855, uint32_t(1)); }); }), Value((0.62 * m3_30136)), Value((1.1 * m3_30136))}; invoke(t58850, NM(214), SITE(36663), t58851, uint32_t(4)); }); });
(void)({ const Value t58856 = c2_30142; ({ const Value t58857[] = {({ const Value t58858 = P14_30145; ({ const Value t58859[] = {Value((a2_30153 + 0.7))}; invoke(t58858, NM(83), SITE(36664), t58859, uint32_t(1)); }); }), ({ const Value t58860 = P14_30145; ({ const Value t58861[] = {Value(2.75)}; invoke(t58860, NM(241), SITE(36665), t58861, uint32_t(1)); }); }), Value((0.62 * m3_30136)), Value((1.1 * m3_30136))}; invoke(t58856, NM(214), SITE(36666), t58857, uint32_t(4)); }); });
}
} }
(void)({ const Value t58862 = c2_30142; invoke(t58862, NM(161), SITE(36667), nullptr, uint32_t(0)); });
if ((m3_30136 > 4.0)) {
{
Value l_30154 = Value(array());
{ double j_30155 = 0.0;
for (; (j_30155 < 4.0); (j_30155 = (j_30155 + 1.0))) {
{
double a2_30156 = (((-w_30148) + 1.42) + (j_30155 * 4.95));
(void)({ const Value t58864 = P14_30145; ({ const Value t58865[] = {Value(a2_30156), Value(0.7), Value(1.48), Value(2.2), (equal(get(o_30141, NM(565), SITE(36668)), Value(false)) ? ({ const Value t58866[] = {q2_30137}; call(f3_30146, undefined, t58866, uint32_t(1)); }) : TX(1443))}; invoke(t58864, NM(82), SITE(36669), t58865, uint32_t(5)); }); });
if (!equal(get(o_30141, NM(565), SITE(36670)), Value(false))) {
(void)({ const Value t58867 = P14_30145; ({ const Value t58868[] = {Value(a2_30156), Value(0.7), Value(1.48), Value(0.85), ({ const Value t58869[] = {q2_30137}; call(f3_30146, undefined, t58869, uint32_t(1)); }), Value(false)}; invoke(t58867, NM(82), SITE(36671), t58868, uint32_t(6)); }); });
}
(void)({ const Value t58870 = l_30154; ({ const Value t58871[] = {listed({listed({Value((a2_30156 + 0.74)), Value(0.7)}), listed({Value((a2_30156 + 0.74)), Value(2.9)})})}; invoke(t58870, NM(2), SITE(36672), t58871, uint32_t(1)); }); });
}
} }
(void)({ const Value t58872 = P14_30145; ({ const Value t58873[] = {l_30154, ({ const Value t58874[] = {get(K_30133, NM(48), SITE(36673)), Value(0.4)}; call(css12_30144, undefined, t58874, uint32_t(2)); }), Value(0.7)}; invoke(t58872, NM(246), SITE(36674), t58873, uint32_t(3)); }); });
}
}
if (truthy(end_30139)) {
{
double d_30157 = (end_30139 * num(dir_30138));
(void)({ const Value t58875 = P14_30145; ({ const Value t58876[] = {listed({listed({Value((d_30157 * w_30148)), Value(0.5)}), listed({Value((d_30157 * (w_30148 + 0.1))), Value((h4_30147 - 0.3))}), listed({Value((d_30157 * (w_30148 - 1.0))), Value((h4_30147 - 0.3))}), listed({Value((d_30157 * (w_30148 - 1.0))), Value(0.5)})}), ({ const Value t58877[] = {q2_30137}; call(f3_30146, undefined, t58877, uint32_t(1)); })}; invoke(t58875, NM(245), SITE(36675), t58876, uint32_t(2)); }); });
(void)({ const Value t58878 = P14_30145; ({ const Value t58879[] = {listed({listed({Value((d_30157 * (w_30148 + 0.08))), Value(1.6)}), listed({Value((d_30157 * (w_30148 + 0.08))), Value(3.0)}), listed({Value((d_30157 * (w_30148 - 0.8))), Value(3.0)}), listed({Value((d_30157 * (w_30148 - 0.8))), Value(1.6)})}), ({ const Value t58880[] = {listed({Value(34.0), Value(38.0), Value(44.0)})}; call(f3_30146, undefined, t58880, uint32_t(1)); })}; invoke(t58878, NM(245), SITE(36676), t58879, uint32_t(2)); }); });
if (less(({ const Value t58881[] = {K_30133}; call(G.eve3_2962, undefined, t58881, uint32_t(1)); }), Value(0.03), 1)) {
(void)({ const Value t58882[] = {K_30133, ({ const Value t58883 = P14_30145; ({ const Value t58884[] = {Value((d_30157 * w_30148))}; invoke(t58883, NM(83), SITE(36677), t58884, uint32_t(1)); }); }), ({ const Value t58885 = P14_30145; ({ const Value t58886[] = {Value(1.2)}; invoke(t58885, NM(241), SITE(36678), t58886, uint32_t(1)); }); }), Value((((end_30139 > 0.0) ? 5.0 : 2.0) * m3_30136)), ((end_30139 > 0.0) ? listed({Value(255.0), Value(244.0), Value(214.0)}) : G.RED15_2946), Value((0.7 * num(({ const Value t58887[] = {K_30133}; call(G.eve3_2962, undefined, t58887, uint32_t(1)); }))))}; call(G.glow2_2239, undefined, t58882, uint32_t(6)); });
}
}
}
if ((Jmod(e_30140, 3.0) == 1.0)) {
(void)({ const Value t58888 = P14_30145; ({ const Value t58889[] = {listed({listed({listed({Value((-1.4)), Value(h4_30147)}), listed({Value(0.0), Value((h4_30147 + 1.3))}), listed({Value(1.4), Value(h4_30147)})}), listed({listed({Value((-0.9)), Value((h4_30147 + 1.3))}), listed({Value(0.9), Value((h4_30147 + 1.3))})})}), ({ const Value t58890[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; call(f3_30146, undefined, t58890, uint32_t(1)); }), Value(1.2)}; invoke(t58888, NM(246), SITE(36679), t58889, uint32_t(3)); }); });
}
return undefined;
}
// ryokan 96218
Value f3559(Value K_30444, Value P14_30445, double a2_30446, double w_30447, double s2_30448, Value X_30449) { Globals& G = *now_; 
Value f3_30450 = ({ const Value t59571[] = {K_30444}; call(G.near6_2235, undefined, t59571, uint32_t(1)); }); double fl_30452 = (3.0 + (less(f3560(1.0, s2_30448), Value(0.5), 0) ? 1.0 : 0.0)); double h4_30453 = 3.0; Value wood4_30454 = ({ const Value t59572[] = {({ Value t59573 = G.WOOD4_3058; element(t59573, double(i32((num(f3560(2.0, s2_30448)) * 3.0)) | i32(0.0))); })}; call(f3_30450, undefined, t59572, uint32_t(1)); }); Value tile_30455 = ({ const Value t59574[] = {({ Value t59575 = G.TILE5_3057; element(t59575, double(i32((num(f3560(3.0, s2_30448)) * 3.0)) | i32(0.0))); })}; call(f3_30450, undefined, t59574, uint32_t(1)); }); Value wall4_30456 = ({ const Value t59576[] = {({ Value t59577 = listed({listed({Value(226.0), Value(214.0), Value(188.0)}), listed({Value(206.0), Value(190.0), Value(160.0)}), listed({Value(236.0), Value(230.0), Value(216.0)})}); element(t59577, double(i32((num(f3560(4.0, s2_30448)) * 3.0)) | i32(0.0))); })}; call(f3_30450, undefined, t59576, uint32_t(1)); });
(void)({ const Value t59578[] = {K_30444, P14_30445, X_30449, Value((a2_30446 + 0.3)), Value((w_30447 - 0.6)), Value((fl_30452 * h4_30453)), Value(G.FZ_3015), Value(9.0), ({ const Value t59579[] = {listed({Value(140.0), Value(122.0), Value(100.0)})}; call(f3_30450, undefined, t59579, uint32_t(1)); })}; call(G.flank2_3023, undefined, t59578, uint32_t(9)); });
(void)({ const Value t59580 = P14_30445; ({ const Value t59581[] = {Value((a2_30446 + 0.3)), Value(0.0), Value((w_30447 - 0.6)), Value((fl_30452 * h4_30453)), wall4_30456}; invoke(t59580, NM(82), SITE(37072), t59581, uint32_t(5)); }); });
{ double e_30458 = 1.0;
for (; (e_30458 < fl_30452); (e_30458 = (e_30458 + 1.0))) {
{
double y_30459 = (e_30458 * h4_30453); double n3_30460 = Jround((w_30447 / 2.4));
{ double k_30463 = 0.0;
for (; (k_30463 < n3_30460); (k_30463 = (k_30463 + 1.0))) {
(void)({ const Value t59584[] = {K_30444, P14_30445, Value(((a2_30446 + 0.7) + ((k_30463 * (w_30447 - 1.4)) / n3_30460))), Value((y_30459 + 0.5)), Value((((w_30447 - 1.4) / n3_30460) - 0.22)), Value(1.7), Value(3.0), Value(({ double t59585 = ((s2_30448 * 9.0) + (e_30458 * 5.0)); (t59585 + k_30463); })), wood4_30454}; call(G.shoji_3061, undefined, t59584, uint32_t(9)); });
} }
(void)({ const Value t59586 = P14_30445; ({ const Value t59587[] = {Value((a2_30446 - 0.1)), Value((y_30459 + 0.1)), Value((w_30447 + 0.2)), Value(0.16), wood4_30454, Value(false)}; invoke(t59586, NM(82), SITE(37073), t59587, uint32_t(6)); }); });
Value l_30461 = listed({listed({listed({Value((a2_30446 - 0.1)), Value((y_30459 + 0.95))}), listed({Value(((a2_30446 + w_30447) + 0.1)), Value((y_30459 + 0.95))})})});
double q2_30462 = Jround((w_30447 / 0.5));
{ double k_30464 = 0.0;
for (; (k_30464 <= q2_30462); (k_30464 = (k_30464 + 1.0))) {
(void)({ const Value t59589 = l_30461; ({ const Value t59590[] = {listed({listed({Value(((a2_30446 - 0.1) + ((k_30464 * (w_30447 + 0.2)) / q2_30462))), Value((y_30459 + 0.1))}), listed({Value(((a2_30446 - 0.1) + ((k_30464 * (w_30447 + 0.2)) / q2_30462))), Value((y_30459 + 0.95))})})}; invoke(t59589, NM(2), SITE(37074), t59590, uint32_t(1)); }); });
} }
if (less(get(P14_30445, NM(235), SITE(37075)), Value(4.0), 1)) {
(void)({ const Value t59591 = P14_30445; ({ const Value t59592[] = {l_30461, wood4_30454, Value(0.9)}; invoke(t59591, NM(246), SITE(37076), t59592, uint32_t(3)); }); });
}
if ((e_30458 > 1.0)) {
(void)({ const Value t59593 = P14_30445; ({ const Value t59594[] = {listed({listed({Value((a2_30446 - 0.4)), Value((y_30459 - 0.1))}), listed({Value(a2_30446), Value((y_30459 + 0.3))}), listed({Value((a2_30446 + w_30447)), Value((y_30459 + 0.3))}), listed({Value(((a2_30446 + w_30447) + 0.4)), Value((y_30459 - 0.1))})}), tile_30455}; invoke(t59593, NM(245), SITE(37077), t59594, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t59595 = P14_30445; ({ const Value t59596[] = {listed({listed({Value((a2_30446 - 0.6)), Value((h4_30453 - 0.2))}), listed({Value(a2_30446), Value((h4_30453 + 0.4))}), listed({Value((a2_30446 + w_30447)), Value((h4_30453 + 0.4))}), listed({Value(((a2_30446 + w_30447) + 0.6)), Value((h4_30453 - 0.2))})}), tile_30455}; invoke(t59595, NM(245), SITE(37078), t59596, uint32_t(2)); }); });
(void)({ const Value t59597[] = {K_30444, P14_30445, Value((a2_30446 + 0.7)), Value(0.5), Value((w_30447 * 0.32)), Value(1.8), Value(4.0), Value(s2_30448), wood4_30454}; call(G.shoji_3061, undefined, t59597, uint32_t(9)); });
(void)({ const Value t59598[] = {K_30444, P14_30445, Value((a2_30446 + (w_30447 * 0.64))), Value(0.5), Value((w_30447 * 0.3)), Value(1.8), Value(4.0), Value((s2_30448 + 1.0)), wood4_30454}; call(G.shoji_3061, undefined, t59598, uint32_t(9)); });
(void)({ const Value t59599 = P14_30445; ({ const Value t59600[] = {Value((a2_30446 + (w_30447 * 0.4))), Value(0.0), Value((w_30447 * 0.2)), Value(2.4), ({ const Value t59601 = K_30444; ({ const Value t59602[] = {({ const Value t59603 = K_30444; ({ const Value t59604[] = {({ const Value t59605 = get(K_30444, NM(171), SITE(37079)); ({ const Value t59606[] = {listed({Value(104.0), Value(76.0), Value(56.0)})}; invoke(t59605, NM(267), SITE(37080), t59606, uint32_t(1)); }); }), G.WARM22_2943, Value(((0.9 * num(({ const Value t59607[] = {K_30444}; call(G.eve3_2962, undefined, t59607, uint32_t(1)); }))) + 0.05))}; invoke(t59603, NM(234), SITE(37081), t59604, uint32_t(3)); }); })}; invoke(t59601, NM(233), SITE(37082), t59602, uint32_t(1)); }); })}; invoke(t59599, NM(82), SITE(37083), t59600, uint32_t(5)); }); });
(void)({ const Value t59608[] = {K_30444, P14_30445, Value((a2_30446 + (w_30447 * 0.38))), Value(2.5), Value((w_30447 * 0.24)), Value(0.8), ({ Value t59609 = listed({listed({Value(40.0), Value(56.0), Value(100.0)}), listed({Value(130.0), Value(40.0), Value(44.0)}), listed({Value(54.0), Value(84.0), Value(64.0)})}); element(t59609, double(i32((num(f3560(5.0, s2_30448)) * 3.0)) | i32(0.0))); }), TX(2282)}; call(G.noren_2976, undefined, t59608, uint32_t(8)); });
for (Walk t59610(listed({Value(0.36), Value(0.64)})); t59610.next();) { Value d_30465 = t59610.now();
(void)({ const Value t59611[] = {K_30444, P14_30445, Value((a2_30446 + (w_30447 * num(d_30465)))), Value(2.0), Value(0.5), Value(0.8), ({ const Value t59612[] = {listed({TX(2283), TX(2275), TX(2284)}), f3560(6.0, s2_30448)}; call(G.pickOf2_3017, undefined, t59612, uint32_t(2)); }), listed({Value(240.0), Value(232.0), Value(210.0)}), listed({Value(60.0), Value(36.0), Value(30.0)})}; call(G.chochin_2975, undefined, t59611, uint32_t(9)); });
}
(void)({ const Value t59613[] = {K_30444, P14_30445, Value((a2_30446 + (w_30447 * 0.3))), Value((h4_30453 + 0.5)), Value((w_30447 * 0.4)), Value(0.62), ({ const Value t59614[] = {listed({TX(2285), TX(2286), TX(2287), TX(2288), TX(2289), TX(2290)}), Value(s2_30448)}; call(G.turnOf_3014, undefined, t59614, uint32_t(2)); }), listed({Value(70.0), Value(50.0), Value(40.0)}), made(SHAPE(529), {Value(0.5), listed({Value(244.0), Value(226.0), Value(176.0)})})}; call(G.plate3_2968, undefined, t59613, uint32_t(9)); });
(void)({ const Value t59615[] = {K_30444, P14_30445, Value((a2_30446 + (w_30447 / 2.0))), Value((w_30447 - 0.6)), Value((fl_30452 * h4_30453)), Value(2.6), tile_30455, made(SHAPE(550), {Value(1.0), (less(f3560(8.0, s2_30448), Value(0.5), 0) ? TX(2291) : TX(158)), Value(0.7)})}; call(G.roof2_2971, undefined, t59615, uint32_t(8)); });
if (less(({ const Value t59616[] = {K_30444}; call(G.eve3_2962, undefined, t59616, uint32_t(1)); }), Value(0.04), 1)) {
(void)({ const Value t59617[] = {K_30444, P14_30445, Value(a2_30446), Value(0.0), Value(w_30447), Value((fl_30452 * h4_30453)), listed({Value(255.0), Value(184.0), Value(100.0)}), Value(0.3)}; call(G.halo4_2967, undefined, t59617, uint32_t(8)); });
}
if (less(f3560(9.0, s2_30448), Value(0.6), 0)) {
(void)({ const Value t59618[] = {K_30444, P14_30445, Value((a2_30446 + (w_30447 * 0.84))), Value(((fl_30452 * h4_30453) + 1.0)), Value(1.6), Value(9.0), Value(0.8), Value(s2_30448)}; call(G.steam_3011, undefined, t59618, uint32_t(8)); });
}
return undefined;
}
// tunnelmouth 96545
Value f3578(Value K_30600, Value i_30601, Value T4_30602) { Globals& G = *now_; 
Value P14_30603 = ({ const Value t60080[] = {K_30600, T4_30602}; call(G.at6_3069, undefined, t60080, uint32_t(2)); }); Value f3_30604 = ({ const Value t60081[] = {K_30600}; call(G.near6_2235, undefined, t60081, uint32_t(1)); }); const Value t60082 = K_30600; needObject(t60082); Value L3_30605 = get(t60082, NM(171), SITE(37275)); Value n3_30606 = ({ const Value t60083[] = {K_30600}; call(G.eve3_2962, undefined, t60083, uint32_t(1)); });
(void)({ const Value t60084 = P14_30603; ({ const Value t60085[] = {Value((-4.0)), Value(0.0), Value(8.0), Value(3.4), ({ const Value t60086 = K_30600; ({ const Value t60087[] = {({ const Value t60088 = K_30600; ({ const Value t60089[] = {({ const Value t60090 = K_30600; ({ const Value t60091[] = {({ const Value t60092 = L3_30605; ({ const Value t60093[] = {listed({Value(150.0), Value(168.0), Value(176.0)})}; invoke(t60092, NM(267), SITE(37276), t60093, uint32_t(1)); }); }), get(L3_30605, NM(274), SITE(37277)), Value(0.3)}; invoke(t60090, NM(234), SITE(37278), t60091, uint32_t(3)); }); }), listed({Value(250.0), Value(250.0), Value(240.0)}), Value((0.5 * num(n3_30606)))}; invoke(t60088, NM(234), SITE(37279), t60089, uint32_t(3)); }); }), Value(0.9)}; invoke(t60086, NM(233), SITE(37280), t60087, uint32_t(2)); }); })}; invoke(t60084, NM(82), SITE(37281), t60085, uint32_t(5)); }); });
(void)({ const Value t60094 = P14_30603; ({ const Value t60095[] = {Value((-3.6)), Value(0.0), Value(3.4), Value(2.7), ({ const Value t60096 = K_30600; ({ const Value t60097[] = {({ const Value t60098 = K_30600; ({ const Value t60099[] = {({ const Value t60100 = L3_30605; ({ const Value t60101[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; invoke(t60100, NM(267), SITE(37282), t60101, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(226.0)}), Value((0.3 + (0.5 * num(n3_30606))))}; invoke(t60098, NM(234), SITE(37283), t60099, uint32_t(3)); }); })}; invoke(t60096, NM(233), SITE(37284), t60097, uint32_t(1)); }); })}; invoke(t60094, NM(82), SITE(37285), t60095, uint32_t(5)); }); });
(void)({ const Value t60102 = P14_30603; ({ const Value t60103[] = {({ const Value t60104 = listed({Value(0.5), Value(1.0), Value(1.5), Value(2.0), Value(2.4)}); ({ const Value t60105[] = {Value(function(w3579, "", 1, {}, 2))}; invoke(t60104, NM(16), SITE(37286), t60105, uint32_t(1)); }); }), ({ const Value t60106[] = {listed({Value(130.0), Value(130.0), Value(128.0)})}; call(f3_30604, undefined, t60106, uint32_t(1)); }), Value(1.0)}; invoke(t60102, NM(246), SITE(37287), t60103, uint32_t(3)); }); });
(void)({ const Value t60107 = P14_30603; ({ const Value t60108[] = {Value((-4.3)), Value(3.3), Value(8.6), Value(0.3), ({ const Value t60109[] = {listed({Value(210.0), Value(212.0), Value(210.0)})}; call(f3_30604, undefined, t60109, uint32_t(1)); })}; invoke(t60107, NM(82), SITE(37288), t60108, uint32_t(5)); }); });
(void)({ const Value t60110[] = {K_30600, P14_30603, Value(0.2), Value(2.3), Value(3.6), Value(0.9), TX(2304), listed({Value(30.0), Value(92.0), Value(178.0)}), Value(object())}; call(G.plate3_2968, undefined, t60110, uint32_t(9)); });
(void)({ const Value t60111[] = {K_30600, P14_30603, Value(5.2), Value(3.0), Value(1.3), Value(1.3), TX(2305), listed({Value(30.0), Value(92.0), Value(178.0)})}; call(G.pole_3075, undefined, t60111, uint32_t(8)); });
Value t_30607 = ({ const Value t60112[] = {K_30600}; call(G.hourOf_2951, undefined, t60112, uint32_t(1)); });
if ((less(t_30607, Value(5.5), 1) || less(t_30607, Value(0.5), 0))) {
{ double e_30609 = 0.0;
for (; (e_30609 < 3.0); (e_30609 = (e_30609 + 1.0))) {
(void)({ const Value t60114[] = {K_30600, add(get(i_30601, NM(77), SITE(37289)), Value(3.0)), Value((num(get(i_30601, NM(108), SITE(37290))) - 0.5)), Value(({ double t60115 = (num(get(i_30601, NM(106), SITE(37291))) * 5.0); (t60115 + e_30609); })), Value(26.0), Value(1.2)}; call(G.goes_3073, undefined, t60114, uint32_t(6)); });
} }
}
(void)({ const Value t60116[] = {K_30600, P14_30603, Value((-8.0)), Value(6.5), TX(2246), ({ const Value t60117[] = {get(i_30601, NM(106), SITE(37292)), Value(6.0)}; call(G.mod2_3016, undefined, t60117, uint32_t(2)); })}; call(G.grow2_3003, undefined, t60116, uint32_t(6)); });
return undefined;
}
Value w3578(const Call& c) { (void)c;  return Value(f3578(c[0], c[1], c[2])); }
// dress5 99236
Value f3638(Value K_31132, Value o_31133, Value z_31134, Value H6_31135) { Globals& G = *now_; 
if (!truthy(({ const Value t61616 = G.DRESSED3_3134; ({ const Value t61617[] = {get(o_31133, NM(135), SITE(38029))}; invoke(t61616, NM(57), SITE(38030), t61617, uint32_t(1)); }); }))) {
return undefined;
}
Value x_31136 = ({ const Value t61618 = K_31132; ({ const Value t61619[] = {get(o_31133, NM(77), SITE(38031)), z_31134}; invoke(t61618, NM(296), SITE(38032), t61619, uint32_t(2)); }); }); double m3_31137 = ({ Value t61620 = get(K_31132, NM(181), SITE(38033)); (num(t61620) / num(add(z_31134, get(K_31132, NM(285), SITE(38034))))); }); Value y_31138 = ({ const Value t61621 = K_31132; ({ const Value t61622[] = {({ const Value t61623[] = {get(o_31133, NM(77), SITE(38035))}; call(H6_31135, undefined, t61623, uint32_t(1)); }), z_31134}; invoke(t61621, NM(297), SITE(38036), t61622, uint32_t(2)); }); }); const Value t61624 = K_31132; needObject(t61624); Value c2_31139 = get(t61624, NM(128), SITE(38037)); Value L3_31140 = get(t61624, NM(171), SITE(38038)); Value time_31141 = get(t61624, NM(123), SITE(38039));
if (((less(x_31136, Value((num(get(get(K_31132, NM(82), SITE(38040)), NM(7), SITE(38041))) - (9.0 * m3_31137))), 0) || less(x_31136, add(get(K_31132, NM(300), SITE(38042)), Value((9.0 * m3_31137))), 1)) || (m3_31137 < 4.0))) {
return undefined;
}
double id_31142 = double(i32(std::fabs(num(({ const Value t61625 = get(o_31133, NM(49), SITE(38043)); !t61625.none() ? t61625 : Value(Jround(num(get(o_31133, NM(77), SITE(38044))))); })))) | i32(0.0));
(void)({ const Value t61626 = c2_31139; invoke(t61626, NM(31), SITE(38045), nullptr, uint32_t(0)); });
(void)({ const Value t61627 = c2_31139; ({ const Value t61628[] = {x_31136, y_31138}; invoke(t61627, NM(180), SITE(38046), t61628, uint32_t(2)); }); });
(void)({ const Value t61629 = c2_31139; ({ const Value t61630[] = {Value((-std::atan((({ Value t61633 = ({ const Value t61631[] = {add(get(o_31133, NM(77), SITE(38047)), Value(1.0))}; call(H6_31135, undefined, t61631, uint32_t(1)); }); (num(t61633) - num(({ const Value t61632[] = {Value((num(get(o_31133, NM(77), SITE(38048))) - 1.0))}; call(H6_31135, undefined, t61632, uint32_t(1)); }))); }) / 2.0))))}; invoke(t61629, NM(553), SITE(38049), t61630, uint32_t(1)); }); });
Value P14_31144 = ({ const Value t61634[] = {K_31132, Value(0.0), Value(0.0), Value(m3_31137), ({ const Value t61635 = K_31132; ({ const Value t61636[] = {get(K_31132, NM(48), SITE(38050)), Value(0.7)}; invoke(t61635, NM(233), SITE(38051), t61636, uint32_t(2)); }); }), get(o_31133, NM(114), SITE(38052))}; call(G.pen6_2953, undefined, t61634, uint32_t(6)); }); Value on13_31146 = (truthy(get(o_31133, NM(852), SITE(38053))) ? Value(0.0) : ({ const Value t61637[] = {K_31132}; call(G.eve3_2962, undefined, t61637, uint32_t(1)); }));
(void)({ const double t61638 = 0.8; set(c2_31139, NM(162), Value(t61638), SITE(38054)); t61638; });
if (equal(get(o_31133, NM(135), SITE(38055)), TX(2309))) {
{
(void)({ const Value t61639 = P14_31144; ({ const Value t61640[] = {Value((-0.28)), Value(1.76), Value(0.56), Value(0.2), (less(on13_31146, Value(0.05), 1) ? ({ const Value t61641 = K_31132; ({ const Value t61642[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.5 + (0.5 * num(on13_31146))))}; invoke(t61641, NM(233), SITE(38056), t61642, uint32_t(2)); }); }) : f3640(listed({Value(238.0), Value(236.0), Value(224.0)}), 0.1, K_31132))}; invoke(t61639, NM(82), SITE(38057), t61640, uint32_t(5)); }); });
if (less(on13_31146, Value(0.1), 1)) {
(void)({ const Value t61643[] = {K_31132, ({ const Value t61644 = P14_31144; ({ const Value t61645[] = {Value(0.0)}; invoke(t61644, NM(83), SITE(38058), t61645, uint32_t(1)); }); }), ({ const Value t61646 = P14_31144; ({ const Value t61647[] = {Value(1.86)}; invoke(t61646, NM(241), SITE(38059), t61647, uint32_t(1)); }); }), Value((1.1 * m3_31137)), listed({Value(255.0), Value(226.0), Value(160.0)}), Value((0.5 * num(on13_31146)))}; call(G.glow2_2239, undefined, t61643, uint32_t(6)); });
}
(void)({ const Value t61648 = P14_31144; ({ const Value t61649[] = {Value(1.02), Value(1.12), Value(0.16), Value(0.12), ({ const Value t61650 = K_31132; ({ const Value t61651[] = {(less(f3639(1.0, id_31142), Value(0.5), 0) ? listed({Value(255.0), Value(96.0), Value(70.0)}) : listed({Value(110.0), Value(255.0), Value(150.0)})), Value((0.4 + (0.6 * num(on13_31146))))}; invoke(t61650, NM(233), SITE(38060), t61651, uint32_t(2)); }); }), Value(false)}; invoke(t61648, NM(82), SITE(38061), t61649, uint32_t(6)); }); });
}
} else {
if (equal(get(o_31133, NM(135), SITE(38062)), TX(2361))) {
{
Value q2_31150 = element(G.LINER_3133, Jmod(id_31142, 4.0));
(void)({ const Value t61652 = P14_31144; ({ const Value t61653[] = {Value((-5.14)), Value(0.96), Value(4.8), Value(0.3), f3640(q2_31150, MISSING, K_31132), Value(false)}; invoke(t61652, NM(82), SITE(38063), t61653, uint32_t(6)); }); });
(void)({ const Value t61654 = P14_31144; ({ const Value t61655[] = {Value(1.0), Value(0.96), Value(2.7), Value(0.3), f3640(q2_31150, MISSING, K_31132), Value(false)}; invoke(t61654, NM(82), SITE(38064), t61655, uint32_t(6)); }); });
(void)({ const Value t61656 = P14_31144; ({ const Value t61657[] = {Value(1.3), Value(2.5), Value(2.3), Value(0.34), f3640(listed({Value(24.0), Value(26.0), Value(28.0)}), 0.1, K_31132)}; invoke(t61656, NM(82), SITE(38065), t61657, uint32_t(5)); }); });
(void)({ const Value t61658 = P14_31144; ({ const Value t61659[] = {add(element(listed({TX(2362), TX(2363), TX(2364), TX(2365), TX(2366)}), Jmod(id_31142, 5.0)), TX(2367)), Value((less(get(o_31133, NM(114), SITE(38066)), Value(0.0), 1) ? 2.45 : 2.45)), Value(2.56), Value(0.26), ({ const Value t61660 = K_31132; ({ const Value t61661[] = {listed({Value(255.0), Value(170.0), Value(60.0)}), Value((0.7 + (0.3 * num(on13_31146))))}; invoke(t61660, NM(233), SITE(38067), t61661, uint32_t(2)); }); })}; invoke(t61658, NM(37), SITE(38068), t61659, uint32_t(5)); }); });
if (less(on13_31146, Value(0.05), 1)) {
{
Value lit6_31151 = ({ const Value t61662 = K_31132; ({ const Value t61663[] = {listed({Value(244.0), Value(232.0), Value(204.0)}), Value((0.62 * num(on13_31146)))}; invoke(t61662, NM(233), SITE(38069), t61663, uint32_t(2)); }); });
for (Walk t61664(listed({listed({Value((-4.9)), Value((-3.5))}), listed({Value((-3.36)), Value((-1.96))}), listed({Value((-1.82)), Value((-0.42))}), listed({Value(1.1), Value(2.5)}), listed({Value(2.64), Value(3.6)})})); t61664.next();) { const Value t61665 = listOf(t61664.now()); Value a2_31152 = element(t61665, 0.0); Value b_31153 = element(t61665, 1.0);
(void)({ const Value t61666 = P14_31144; ({ const Value t61667[] = {a2_31152, Value(1.36), Value((num(b_31153) - num(a2_31152))), Value(1.04), lit6_31151, Value(false)}; invoke(t61666, NM(82), SITE(38070), t61667, uint32_t(6)); }); });
}
for (Walk t61668(listed({Value((-0.28)), Value(0.37)})); t61668.next();) { Value a2_31154 = t61668.now();
(void)({ const Value t61669 = P14_31144; ({ const Value t61670[] = {a2_31154, Value(0.56), Value(0.57), Value(1.94), lit6_31151, Value(false)}; invoke(t61669, NM(82), SITE(38071), t61670, uint32_t(6)); }); });
}
{ double e_31155 = 0.0;
for (; (e_31155 < 6.0); (e_31155 = (e_31155 + 1.0))) {
if (less(f3639((10.0 + e_31155), id_31142), Value(0.7), 0)) {
{
Value x2_31156 = ({ Value t61672 = listed({Value((-4.5)), Value((-3.9)), Value((-2.9)), Value((-1.3)), Value(1.6), Value(3.1)}); element(t61672, e_31155); }); Value q3_31157 = ({ const Value t61673 = K_31132; ({ const Value t61674[] = {listed({Value(44.0), Value(38.0), Value(40.0)}), Value((0.9 * num(on13_31146)))}; invoke(t61673, NM(233), SITE(38072), t61674, uint32_t(2)); }); });
(void)({ const Value t61675 = P14_31144; ({ const Value t61676[] = {x2_31156, Value(1.84), Value(0.13), q3_31157, Value(false)}; invoke(t61675, NM(231), SITE(38073), t61676, uint32_t(5)); }); });
(void)({ const Value t61677 = P14_31144; ({ const Value t61678[] = {listed({listed({Value((num(x2_31156) - 0.24)), Value(1.36)}), listed({Value((num(x2_31156) - 0.17)), Value(1.68)}), listed({add(x2_31156, Value(0.17)), Value(1.68)}), listed({add(x2_31156, Value(0.24)), Value(1.36)})}), q3_31157, Value(false)}; invoke(t61677, NM(245), SITE(38074), t61678, uint32_t(3)); }); });
}
}
} }
}
}
}
} else {
if (equal(get(o_31133, NM(135), SITE(38075)), TX(2368))) {
{
Value q2_31158 = element(G.LINER_3133, Jmod(id_31142, 5.0));
(void)({ const Value t61679 = P14_31144; ({ const Value t61680[] = {Value((-3.04)), Value(1.62), Value(3.96), Value(0.56), f3640(q2_31158, MISSING, K_31132), Value(false)}; invoke(t61679, NM(82), SITE(38076), t61680, uint32_t(6)); }); });
(void)({ const Value t61681 = P14_31144; ({ const Value t61682[] = {element(listed({TX(2369), TX(2370), TX(2371), TX(2372), TX(2373)}), Jmod(id_31142, 5.0)), Value((-1.05)), Value(1.74), Value(0.36), f3640(G.WHITE23_2942, 0.05, K_31132)}; invoke(t61681, NM(37), SITE(38077), t61682, uint32_t(5)); }); });
}
} else {
if (((equal(get(o_31133, NM(135), SITE(38078)), TX(2252)) || equal(get(o_31133, NM(135), SITE(38079)), TX(2256))) || equal(get(o_31133, NM(135), SITE(38080)), TX(2346)))) {
{
if ((m3_31137 > 7.0)) {
(void)({ const Value t61683 = P14_31144; ({ const Value t61684[] = {Value((-1.72)), Value(0.5), Value(0.06), Value(0.17), f3640(listed({Value(236.0), Value(196.0), Value(60.0)}), 0.1, K_31132), Value(false)}; invoke(t61683, NM(82), SITE(38081), t61684, uint32_t(6)); }); });
}
if (((equal(get(o_31133, NM(135), SITE(38082)), TX(2346)) && !truthy(get(o_31133, NM(540), SITE(38083)))) && less(f3639(1.0, id_31142), Value(0.62), 0))) {
{
Value u_31159 = f3639(2.0, id_31142);
if (less(u_31159, Value(0.3), 0)) {
{
{ double e_31160 = 0.0;
for (; (e_31160 < 4.0); (e_31160 = (e_31160 + 1.0))) {
(void)({ const Value t61686 = P14_31144; ({ const Value t61687[] = {Value(((-1.6) + (e_31160 * 0.48))), Value(0.98), Value(0.44), Value((0.34 + (0.2 * num(({ const Value t61688[] = {Value(id_31142), Value(e_31160)}; call(G.hash_224, undefined, t61688, uint32_t(2)); }))))), f3640(({ Value t61689 = listed({listed({Value(214.0), Value(188.0), Value(120.0)}), listed({Value(92.0), Value(132.0), Value(180.0)}), listed({Value(206.0), Value(84.0), Value(60.0)})}); element(t61689, Jmod(e_31160, 3.0)); }), MISSING, K_31132)}; invoke(t61686, NM(82), SITE(38084), t61687, uint32_t(5)); }); });
} }
}
} else {
if (less(u_31159, Value(0.55), 0)) {
{
(void)({ const Value t61690 = P14_31144; ({ const Value t61691[] = {listed({listed({Value((-1.64)), Value(0.98)}), listed({Value((-1.5)), Value(1.42)}), listed({Value((-1.0)), Value(1.6)}), listed({Value((-0.2)), Value(1.5)}), listed({Value(0.2), Value(0.98)})}), f3640(listed({Value(118.0), Value(138.0), Value(87.0)}), MISSING, K_31132)}; invoke(t61690, NM(245), SITE(38085), t61691, uint32_t(2)); }); });
}
} else {
if (less(u_31159, Value(0.8), 0)) {
{
(void)({ const Value t61692 = P14_31144; ({ const Value t61693[] = {listed({listed({listed({Value((-1.6)), Value(1.0)}), listed({Value(0.5), Value(1.96)})}), listed({listed({Value((-1.6)), Value(1.12)}), listed({Value(0.5), Value(2.06)})})}), f3640(listed({Value(196.0), Value(200.0), Value(202.0)}), MISSING, K_31132), Value(1.3)}; invoke(t61692, NM(246), SITE(38086), t61693, uint32_t(3)); }); });
(void)({ const Value t61694 = P14_31144; ({ const Value t61695[] = {Value((-1.5)), Value(0.98), Value(1.2), Value(0.3), f3640(listed({Value(222.0), Value(152.0), Value(60.0)}), MISSING, K_31132)}; invoke(t61694, NM(82), SITE(38087), t61695, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t61696 = P14_31144; ({ const Value t61697[] = {Value((-1.62)), Value(0.98), Value(1.86), Value(0.8), f3640(listed({Value(70.0), Value(112.0), Value(150.0)}), MISSING, K_31132)}; invoke(t61696, NM(82), SITE(38088), t61697, uint32_t(5)); }); });
(void)({ const Value t61698 = P14_31144; ({ const Value t61699[] = {listed({listed({listed({Value((-1.62)), Value(1.38)}), listed({Value(0.24), Value(1.38)})})}), ({ const Value t61700 = K_31132; ({ const Value t61701[] = {G.BLACK20_2945, Value(0.3)}; invoke(t61700, NM(233), SITE(38089), t61701, uint32_t(2)); }); }), Value(0.7)}; invoke(t61698, NM(246), SITE(38090), t61699, uint32_t(3)); }); });
}
}
}
}
}
}
}
} else {
if (equal(get(o_31133, NM(135), SITE(38091)), TX(2374))) {
{
Value a2_31161 = ({ const Value t61702 = K_31132; ({ const Value t61703[] = {add(TX(2375), Value(Jmod(id_31142, 40.0))), Value(1.4)}; invoke(t61702, NM(363), SITE(38092), t61703, uint32_t(2)); }); });
(void)({ const Value t61704 = c2_31139; invoke(t61704, NM(159), SITE(38093), nullptr, uint32_t(0)); });
{ double e_31162 = 0.0;
for (; (e_31162 < 4.0); (e_31162 = (e_31162 + 1.0))) {
{
double u_31163 = Jmod((Jmod(num(add(a2_31161, Value((e_31162 * 0.25)))), 1.0) + 1.0), 1.0);
(void)({ const Value t61706 = c2_31139; ({ const Value t61707[] = {({ const Value t61708 = P14_31144; ({ const Value t61709[] = {Value((((-3.4) + (u_31163 * 1.2)) + e_31162))}; invoke(t61708, NM(83), SITE(38094), t61709, uint32_t(1)); }); }), ({ const Value t61710 = P14_31144; ({ const Value t61711[] = {Value(1.6)}; invoke(t61710, NM(241), SITE(38095), t61711, uint32_t(1)); }); })}; invoke(t61706, NM(166), SITE(38096), t61707, uint32_t(2)); }); });
(void)({ const Value t61712 = c2_31139; ({ const Value t61713[] = {({ const Value t61714 = P14_31144; ({ const Value t61715[] = {Value((((-2.4) + u_31163) + e_31162))}; invoke(t61714, NM(83), SITE(38097), t61715, uint32_t(1)); }); }), ({ const Value t61716 = P14_31144; ({ const Value t61717[] = {Value(2.4)}; invoke(t61716, NM(241), SITE(38098), t61717, uint32_t(1)); }); }), ({ const Value t61718 = P14_31144; ({ const Value t61719[] = {Value((((-2.2) + (u_31163 * 1.2)) + e_31162))}; invoke(t61718, NM(83), SITE(38099), t61719, uint32_t(1)); }); }), ({ const Value t61720 = P14_31144; ({ const Value t61721[] = {Value(3.3)}; invoke(t61720, NM(241), SITE(38100), t61721, uint32_t(1)); }); })}; invoke(t61712, NM(212), SITE(38101), t61713, uint32_t(4)); }); });
}
} }
(void)({ const Value t61722 = f3640(listed({Value(226.0), Value(222.0), Value(210.0)}), 0.2, K_31132); set(c2_31139, NM(158), t61722, SITE(38102)); t61722; });
(void)({ const double t61723 = 1.4; set(c2_31139, NM(162), Value(t61723), SITE(38103)); t61723; });
(void)({ const Value t61724 = c2_31139; invoke(t61724, NM(163), SITE(38104), nullptr, uint32_t(0)); });
}
} else {
{
Value pic2_31164 = element(G.BAND_2949, Jmod(id_31142, 7.0));
(void)({ const Value t61725 = P14_31144; ({ const Value t61726[] = {Value((-5.7)), Value(1.56), Value(8.9), Value(1.68), f3640(({ const Value t61727 = K_31132; ({ const Value t61728[] = {listed({Value(30.0), Value(50.0), Value(110.0)}), pic2_31164, Value(0.3)}; invoke(t61727, NM(234), SITE(38105), t61728, uint32_t(3)); }); }), 0.1, K_31132)}; invoke(t61725, NM(82), SITE(38106), t61726, uint32_t(5)); }); });
(void)({ const Value t61729 = P14_31144; ({ const Value t61730[] = {listed({listed({Value((-5.2)), Value(1.7)}), listed({Value((-3.8)), Value(3.2), Value((-2.6)), Value(2.1)}), listed({Value((-1.4)), Value(3.3), Value((-0.4)), Value(1.9)}), listed({Value(0.4), Value(1.5), Value((-0.4)), Value(1.58)})}), f3640(listed({Value(236.0), Value(240.0), Value(244.0)}), 0.1, K_31132), Value(false)}; invoke(t61729, NM(481), SITE(38107), t61730, uint32_t(3)); }); });
(void)({ const Value t61731 = P14_31144; ({ const Value t61732[] = {Value(1.7), Value(2.5), Value(0.56), f3640(listed({Value(226.0), Value(70.0), Value(52.0)}), 0.1, K_31132), Value(false)}; invoke(t61731, NM(231), SITE(38108), t61732, uint32_t(5)); }); });
(void)({ const Value t61733 = P14_31144; ({ const Value t61734[] = {listed({listed({Value((-3.4)), Value(1.6)}), listed({Value((-2.6)), Value(2.8)}), listed({Value((-1.8)), Value(1.6)})}), f3640(listed({Value(240.0), Value(240.0), Value(240.0)}), 0.1, K_31132), Value(false)}; invoke(t61733, NM(245), SITE(38109), t61734, uint32_t(3)); }); });
if (less(on13_31146, Value(0.05), 1)) {
{
Value cols_31165 = listed({listed({Value(255.0), Value(180.0), Value(70.0)}), listed({Value(90.0), Value(220.0), Value(255.0)}), listed({Value(255.0), Value(90.0), Value(170.0)}), listed({Value(120.0), Value(255.0), Value(150.0)})}); double k_31166 = std::floor((num(time_31141) * 1.6));
for (Walk t61735(listed({listed({Value(3.74), Value((-5.8)), Value(3.3), Value(16.0), Value(0.0)}), listed({Value(1.2), Value((-5.8)), Value(3.3), Value(16.0), Value(1.0)}), listed({Value(0.72), Value((-5.6)), Value(3.2), Value(14.0), Value(2.0)}), listed({Value(3.94), Value(3.6), Value(6.0), Value(8.0), Value(3.0)})})); t61735.next();) { const Value t61736 = listOf(t61735.now()); Value yy_31167 = element(t61736, 0.0); Value a2_31168 = element(t61736, 1.0); Value b_31169 = element(t61736, 2.0); Value n3_31170 = element(t61736, 3.0); Value s2_31171 = element(t61736, 4.0);
(void)({ const Value t61737[] = {K_31132, P14_31144, ({ const Value t61738 = global(NM(154), SITE(38110)); ({ const Value t61739[] = {made(SHAPE(11), {n3_31170}), Value(function(w3641, "", 2, {a2_31168, b_31169, n3_31170, yy_31167}, 2))}; invoke(t61738, NM(100), SITE(38111), t61739, uint32_t(2)); }); }), element(cols_31165, Jmod(num(add(s2_31171, Value(k_31166))), 4.0)), on13_31146, Value(1.3)}; call(G.lampRow_2289, undefined, t61737, uint32_t(6)); });
}
(void)({ const Value t61740 = c2_31139; invoke(t61740, NM(31), SITE(38112), nullptr, uint32_t(0)); });
(void)({ const Value t61741 = c2_31139; ({ const Value t61742[] = {Value(1.0), Value(0.22)}; invoke(t61741, NM(155), SITE(38113), t61742, uint32_t(2)); }); });
(void)({ const Value t61743[] = {K_31132, Value(0.0), Value(0.0), Value((7.0 * m3_31137)), element(cols_31165, Jmod(k_31166, 4.0)), Value((0.5 * num(on13_31146)))}; call(G.glow2_2239, undefined, t61743, uint32_t(6)); });
(void)({ const Value t61744 = c2_31139; invoke(t61744, NM(38), SITE(38114), nullptr, uint32_t(0)); });
(void)({ const Value t61745[] = {K_31132, P14_31144, listed({listed({listed({Value((-5.7)), Value(1.56)}), listed({Value((-5.7)), Value(3.24)}), listed({Value(3.2), Value(3.24)}), listed({Value(3.2), Value(1.56)}), listed({Value((-5.7)), Value(1.56)})})}), element(cols_31165, Jmod((k_31166 + 2.0), 4.0)), Value(1.3), on13_31146}; call(G.tube4_2240, undefined, t61745, uint32_t(6)); });
}
}
}
}
}
}
}
}
(void)({ const Value t61746 = c2_31139; invoke(t61746, NM(38), SITE(38115), nullptr, uint32_t(0)); });
return undefined;
}
Value w3638(const Call& c) { (void)c;  return Value(f3638(c[0], c[1], c[2], c[3])); }
// at14 101336
Value f3696(Value p_31646, Value o_31647, double h4_31648, Value out10_31625) { 
return listed({({ Value t62438 = get(p_31646, NM(7), SITE(38436)); add(t62438, Value((num(get(p_31646, NM(128), SITE(38437))) * num(o_31647)))); }), Value(({ Value t62439 = add(get(p_31646, NM(200), SITE(38438)), Value(h4_31648)); (num(t62439) - num(get(out10_31625, NM(8), SITE(38439)))); })), ({ Value t62440 = get(p_31646, NM(108), SITE(38440)); add(t62440, Value((num(get(p_31646, NM(115), SITE(38441))) * num(o_31647)))); })});
}
// function 101343
Value w3703(const Call& c) { (void)c;   const Value ro_31639 = c.fn->held_()[0];  Value p2_31664 = c[0]; 
return add(f3698(p2_31664), Value(0.4));
}
// frameOf 102714
double f3815(Value time_32587, Value die2_32588, Value cheer_32589) { 
double t_32590 = ({ double t63751 = (num(time_32587) * (0.45 + (0.5 * num(die2_32588)))); (t63751 + (num(die2_32588) * 37.0)); }); double k_32591 = std::floor(t_32590); double r_32592 = Jmod(std::fabs((std::sin(((k_32591 * 12.9898) + (num(die2_32588) * 78.233))) * 43758.5453)), 1.0);
if ((r_32592 > (0.1 + (0.86 * num(cheer_32589))))) {
return 0.0;
}
double q2_32593 = Jmod((r_32592 * 7.3), 1.0);
return ((q2_32593 < 0.3) ? 3.0 : (1.0 + Jmod(std::floor(({ double t63752 = (num(time_32587) * (3.2 + (2.2 * num(die2_32588)))); (t63752 + (num(die2_32588) * 9.0)); })), 2.0)));
}
// look 104966
Value w3869(const Call& c) { Globals& G = *now_; (void)c;   const Value w_32925 = c.fn->held_()[0];   
return made(SHAPE(589), {({ const Value t64371 = get(({ const Value t64370[] = {w_32925}; call(G.siteOf_3328, undefined, t64370, uint32_t(1)); }), NM(291), SITE(39342)); truthy(t64371) ? t64371 : listed({Value(102.0), Value(103.0), Value(105.0)}); })});
}
// slope2 108142
Value f4075(double dx_34236, double dz_34237, Value swim2_34172, Value sc_34167, Value out10_34169, Value X_34192, Value ex_34198, Value eb_34199, Value Z6_34193, Value i_34168, Value sg_34175, double cs2_34184, double sn_34185) { Globals& G = *now_; 
return ({ const Value t66689[] = {Value((({ Value t66690 = f4073(Value(dx_34236), Value(dz_34237), swim2_34172, sc_34167, out10_34169, X_34192, ex_34198, eb_34199, Z6_34193, i_34168, sg_34175, cs2_34184, sn_34185); (num(t66690) - num(f4073(Value((-dx_34236)), Value((-dz_34237)), swim2_34172, sc_34167, out10_34169, X_34192, ex_34198, eb_34199, Z6_34193, i_34168, sg_34175, cs2_34184, sn_34185))); }) / 8.0)), Value((-0.3)), Value(0.3)}; call(G.clamp4_220, undefined, t66689, uint32_t(3)); });
}
// function 108273
Value w4102(const Call& c) { (void)c;   const Value t_34382 = c.fn->held_()[0];  Value v_34394 = c[0]; Value k_34395 = c[1]; 
return Value(({ double t66842 = (num(v_34394) * 0.55); (t66842 + (num(element(get(t_34382, NM(889), SITE(41373)), k_34395)) * 0.25)); }));
}
// function 109070
Value w4146(const Call& c) { (void)c;   const Value c2_34650 = c.fn->held_()[0]; const Value V3_34651 = c.fn->held_()[1]; const Value q2_34664 = c.fn->held_()[2];  Value v_34681 = c[0]; Value i_34682 = c[1]; 
return ({ const Value t67469 = c2_34650; const Value t67470 = element(t67469, (truthy(i_34682) ? TX(102) : TX(103))); ({ const Value t67471[] = {({ Value t67472 = element(v_34681, 0.0); f4145(t67472, element(v_34681, 2.0), V3_34651, q2_34664); }), Value(({ Value t67473 = element(v_34681, 1.0); f4144(t67473, element(v_34681, 2.0), V3_34651); }))}; call(t67470, t67469, t67471, uint32_t(2)); }); });
}
// roam2 109726
Value f4207(Value A3_35075, Value st4_35076, Value K_35077, Value L3_35078) { 
Value c2_35079 = ({ Value t68238; t68238 = ({ const Value t68239 = get(st4_35076, NM(92), SITE(42213)); if (t68239.none()) goto L68237; get(t68239, NM(1033), SITE(42214)); }); L68237: t68238; }); Value m3_35080 = get(get(A3_35075, NM(4), SITE(42215)), NM(92), SITE(42216));
if (!truthy(({ Value t68241; t68241 = ({ const Value t68242 = c2_35079; if (t68242.none()) goto L68240; get(t68242, NM(1755), SITE(42217)); }); L68240: t68241; }))) {
return undefined;
}
Value line8_35081 = ({ const Value t68243 = K_35077; ({ const Value t68244[] = {get(K_35077, NM(48), SITE(42218)), Value(0.7)}; invoke(t68243, NM(233), SITE(42219), t68244, uint32_t(2)); }); }); Value tone3_35082 = Value(function(w4208, "tone3", 1, {K_35077, L3_35078}, 2));
(void)({ const Value t68245 = get(A3_35075, NM(1444), SITE(42220)); ({ const Value t68246[] = {A3_35075, K_35077, get(st4_35076, NM(77), SITE(42221)), ({ const Value t68248 = ({ const Value t68247 = c2_35079; invoke(t68247, NM(74), SITE(42222), nullptr, uint32_t(0)); }); ({ const Value t68249[] = {Value(function(w4209, "", 1, {m3_35080, A3_35075, K_35077, tone3_35082, line8_35081, st4_35076}, 2))}; invoke(t68248, NM(16), SITE(42223), t68249, uint32_t(1)); }); })}; invoke(t68245, NM(307), SITE(42224), t68246, uint32_t(4)); }); });
return undefined;
}
Value w4207(const Call& c) { (void)c;  return Value(f4207(c[0], c[1], c[2], c[3])); }
// lines 109965
Value f4243(Value sc_35263, Value L3_35264, Value at14_35265, Value out10_35266) { Globals& G = *now_; 
Value w_35267 = get(sc_35263, NM(4), SITE(42511)); Value land_35268 = get(sc_35263, NM(78), SITE(42512)); Value V3_35269 = Value(array()); Value S03_35270 = get(out10_35266, NM(77), SITE(42513)); Value S110_35271 = add(S03_35270, get(out10_35266, NM(58), SITE(42514)));
if (truthy(({ const Value t68628 = get(land_35268, NM(846), SITE(42515)); truthy(t68628) ? t68628 : get(get(w_35267, NM(78), SITE(42516)), NM(846), SITE(42517)); }))) {
return undefined;
}
for (Walk t68629(listed({Value(true), Value(false)})); t68629.next();) { Value pole2_35272 = t68629.now();
{
double gap3_35273 = (truthy(pole2_35272) ? 46.0 : 300.0); double z_35274 = (truthy(pole2_35272) ? 59.0 : 150.0);
{ double i_35283 = (std::floor((num(S03_35270) / gap3_35273)) - 1.0);
for (; less(Value((i_35283 * gap3_35273)), S110_35271, 0); (i_35283 = (i_35283 + 1.0))) {
{
Value a2_35284 = f4244(i_35283, w_35267, gap3_35273, pole2_35272, sc_35263, land_35268, z_35274, out10_35266);
if (((!truthy(a2_35284) || less(get(a2_35284, NM(83), SITE(42518)), S03_35270, 0)) || less(get(a2_35284, NM(83), SITE(42519)), S110_35271, 3))) {
continue;
}
Value b_35285 = f4244((i_35283 + 1.0), w_35267, gap3_35273, pole2_35272, sc_35263, land_35268, z_35274, out10_35266);
if ((!truthy(b_35285) && !truthy(f4244((i_35283 - 1.0), w_35267, gap3_35273, pole2_35272, sc_35263, land_35268, z_35274, out10_35266)))) {
continue;
}
Value P14_35286 = ({ Obj* t68631 = object(2); copyInto(t68631, get(a2_35284, NM(221), SITE(42520))); t68631->put(NM(200), get(a2_35284, NM(182), SITE(42521))); Value{t68631}; });
if (truthy(pole2_35272)) {
{
Value col_35287 = ({ const Value t68632 = sc_35263; ({ const Value t68633[] = {G.WOOD5_3530, Value(0.3)}; invoke(t68632, NM(281), SITE(42522), t68633, uint32_t(2)); }); }); double T4_35288 = 8.5;
(void)({ const Value t68634 = sc_35263; ({ const Value t68635[] = {L3_35264, P14_35286, at14_35265, get(a2_35284, NM(112), SITE(42523)), Value(0.26), Value(T4_35288), Value(0.26), col_35287}; invoke(t68634, NM(880), SITE(42524), t68635, uint32_t(8)); }); });
(void)({ const Value t68636 = sc_35263; ({ const Value t68637[] = {L3_35264, P14_35286, at14_35265, get(a2_35284, NM(112), SITE(42525)), Value(1.9), Value(0.12), Value(0.12), col_35287, Value((T4_35288 * 0.93))}; invoke(t68636, NM(880), SITE(42526), t68637, uint32_t(9)); }); });
if (truthy(b_35285)) {
for (Walk t68638(listed({listed({Value((-0.85)), Value(0.945)}), listed({Value(0.85), Value(0.945)}), listed({Value(0.0), Value(0.88)})})); t68638.next();) { const Value t68639 = listOf(t68638.now()); Value v_35289 = element(t68639, 0.0); Value y_35290 = element(t68639, 1.0);
(void)({ Value t68644 = ({ const Value t68640[] = {sc_35263, out10_35266, get(a2_35284, NM(83), SITE(42527)), add(get(a2_35284, NM(112), SITE(42528)), v_35289), ({ Value t68641 = get(a2_35284, NM(182), SITE(42529)); add(t68641, Value((T4_35288 * num(y_35290)))); })}; call(G.place5_3537, undefined, t68640, uint32_t(5)); }); f4240(V3_35269, t68644, ({ const Value t68642[] = {sc_35263, out10_35266, get(b_35285, NM(83), SITE(42530)), add(get(b_35285, NM(112), SITE(42531)), v_35289), ({ Value t68643 = get(b_35285, NM(182), SITE(42532)); add(t68643, Value((T4_35288 * num(y_35290)))); })}; call(G.place5_3537, undefined, t68642, uint32_t(5)); }), Value(0.5), 5.0); });
}
}
}
} else {
{
double f3_35291 = (num(get(a2_35284, NM(182), SITE(42533))) - 1.0); Value e_35292 = listed({({ Value t68647 = get(P14_35286, NM(7), SITE(42534)); add(t68647, Value(({ Value t68646 = get(P14_35286, NM(128), SITE(42535)); (num(t68646) * num(({ const Value t68645[] = {get(a2_35284, NM(221), SITE(42536)), get(a2_35284, NM(112), SITE(42537))}; call(G.bow2_3190, undefined, t68645, uint32_t(2)); }))); }))); }), Value((f3_35291 - num(get(out10_35266, NM(8), SITE(42538))))), ({ Value t68650 = get(P14_35286, NM(108), SITE(42539)); add(t68650, Value(({ Value t68649 = get(P14_35286, NM(115), SITE(42540)); (num(t68649) * num(({ const Value t68648[] = {get(a2_35284, NM(221), SITE(42541)), get(a2_35284, NM(112), SITE(42542))}; call(G.bow2_3190, undefined, t68648, uint32_t(2)); }))); }))); })}); double T4_35293 = 46.0;
for (Walk t68651(listed({listed({get(P14_35286, NM(128), SITE(42543)), get(P14_35286, NM(115), SITE(42544))}), listed({get(P14_35286, NM(115), SITE(42545)), Value((-num(get(P14_35286, NM(128), SITE(42546)))))})})); t68651.next();) { const Value t68652 = listOf(t68651.now()); Value dx_35294 = element(t68652, 0.0); Value dz_35295 = element(t68652, 1.0);
{
double r_35296 = 8.6;
(void)({ const Value t68653[] = {V3_35269, f4245((-1.0), 0.0, e_35292, dx_35294, r_35296, dz_35295), f4245(1.0, 0.0, e_35292, dx_35294, r_35296, dz_35295), f4245(1.0, T4_35293, e_35292, dx_35294, r_35296, dz_35295), f4245((-1.0), T4_35293, e_35292, dx_35294, r_35296, dz_35295), element(G.PYLON_3534, 0.0), Value(0.0), element(G.PYLON_3534, 1.0), Value(1.0)}; call(G.quad_3536, undefined, t68653, uint32_t(9)); });
}
}
if (truthy(b_35285)) {
for (Walk t68654(listed({listed({Value((-6.0)), Value(27.0)}), listed({Value(6.0), Value(27.0)}), listed({Value((-8.0)), Value(33.0)}), listed({Value(8.0), Value(33.0)}), listed({Value((-5.0)), Value(39.0)}), listed({Value(5.0), Value(39.0)}), listed({Value(0.0), Value(44.0)})})); t68654.next();) { const Value t68655 = listOf(t68654.now()); Value v_35300 = element(t68655, 0.0); Value y_35301 = element(t68655, 1.0);
(void)({ Value t68658 = ({ const Value t68656[] = {sc_35263, out10_35266, get(a2_35284, NM(83), SITE(42547)), add(get(a2_35284, NM(112), SITE(42548)), v_35300), add(get(a2_35284, NM(182), SITE(42549)), y_35301)}; call(G.place5_3537, undefined, t68656, uint32_t(5)); }); f4240(V3_35269, t68658, ({ const Value t68657[] = {sc_35263, out10_35266, get(b_35285, NM(83), SITE(42550)), add(get(b_35285, NM(112), SITE(42551)), v_35300), add(get(b_35285, NM(182), SITE(42552)), y_35301)}; call(G.place5_3537, undefined, t68657, uint32_t(5)); }), Value(7.5), 10.0); });
}
}
}
}
}
} }
}
}
(void)({ const Value t68659[] = {sc_35263, out10_35266, V3_35269}; call(G.hang_3535, undefined, t68659, uint32_t(3)); });
return undefined;
}
// function 110249
Value w4294(const Call& c) { (void)c;   const Value k_35605 = c.fn->held_()[0];  Value q2_35606 = c[0]; 
return Value((truthy(element(q2_35606, k_35605)) ? 1.0 : 0.0));
}
// P14 112748
Value f4331(Value y_35803, Value trim__35789, Value two7_35774, Value body__35788) { 
return (truthy(({ const Value t69441 = trim__35789; !truthy(t69441) ? t69441 : Value(less(y_35803, two7_35774, 1)); })) ? trim__35789 : body__35788);
}
// function 131803
Value w4645(const Call& c) { (void)c;      
return Value(1.0);
}
// arch4 133744
Value f4673(double d_37696, Value c2_37697, Value x_37673, Value X_37675, Value T4_37679, double m3_37683, double r_37684, Value Y_37676, double F6_37677) { Globals& G = *now_; 
(void)({ const Value t72809 = ({ const Value t72808[] = {c2_37697}; call(G.css6_4101, undefined, t72808, uint32_t(1)); }); set(x_37673, NM(25), t72809, SITE(44772)); t72809; });
(void)({ const Value t72810 = x_37673; invoke(t72810, NM(159), SITE(44773), nullptr, uint32_t(0)); });
(void)({ const Value t72811 = x_37673; ({ const Value t72812[] = {({ const Value t72813[] = {get(T4_37679, NM(183), SITE(44774)), Value(d_37696)}; call(X_37675, undefined, t72813, uint32_t(2)); }), f4671(d_37696, 0.0, Y_37676, F6_37677)}; invoke(t72811, NM(166), SITE(44775), t72812, uint32_t(2)); }); });
{ double i_37698 = 0.0;
for (; (i_37698 <= 12.0); (i_37698 = (i_37698 + 1.0))) {
{
double a2_37699 = ((M_PI * i_37698) / 12.0);
(void)({ const Value t72815 = x_37673; ({ const Value t72816[] = {({ const Value t72817[] = {Value((m3_37683 + (((({ Value t72818 = get(T4_37679, NM(183), SITE(44776)); less(t72818, get(T4_37679, NM(126), SITE(44777)), 0); }) ? (-1.0) : 1.0) * r_37684) * std::cos(a2_37699)))), Value(d_37696)}; call(X_37675, undefined, t72817, uint32_t(2)); }), f4671(d_37696, (2.75 + (2.95 * std::sin(a2_37699))), Y_37676, F6_37677)}; invoke(t72815, NM(165), SITE(44778), t72816, uint32_t(2)); }); });
}
} }
(void)({ const Value t72819 = x_37673; ({ const Value t72820[] = {({ const Value t72821[] = {get(T4_37679, NM(126), SITE(44779)), Value(d_37696)}; call(X_37675, undefined, t72821, uint32_t(2)); }), f4671(d_37696, 0.0, Y_37676, F6_37677)}; invoke(t72819, NM(165), SITE(44780), t72820, uint32_t(2)); }); });
(void)({ const Value t72822 = x_37673; invoke(t72822, NM(164), SITE(44781), nullptr, uint32_t(0)); });
(void)({ const Value t72823 = x_37673; invoke(t72823, NM(161), SITE(44782), nullptr, uint32_t(0)); });
return undefined;
}
// function 140755
Value w4720(const Call& c) { Globals& G = *now_; (void)c;   const Value mid5_38109 = c.fn->held_()[0]; const Value s2_38112 = c.fn->held_()[1]; const double y02_38114 = num(c.fn->held_()[2]);  const Value t73719 = listOf(c[0]); Value X_38128 = element(t73719, 0.0); Value Y_38129 = element(t73719, 1.0); Value i_38130 = c[1]; 
return listed({Value(({ double t73723 = ({ double t73720 = (num(X_38128) * 0.98); (t73720 + (num(mid5_38109) * 0.02)); }); (t73723 + ((num(({ const Value t73721[] = {Value(({ double t73722 = (num(i_38130) * 3.0); (t73722 + (num(element(s2_38112, 4.0)) * 40.0)); }))}; call(G.rand_4285, undefined, t73721, uint32_t(1)); })) - 0.5) * 9.0)); })), ({ const Value t73724[] = {Value(y02_38114), Y_38129, Value((0.45 + (0.22 * num(({ const Value t73725[] = {Value(({ double t73726 = (num(i_38130) * 5.0); (t73726 + (num(element(s2_38112, 3.0)) * 30.0)); }))}; call(G.rand_4285, undefined, t73725, uint32_t(1)); })))))}; call(G.mix14_4280, undefined, t73724, uint32_t(3)); })});
}
// function 148834
Value w4798(const Call& c) { (void)c;   const Value s2_38513 = c.fn->held_()[0];  Value h5_38518 = c[0]; 
return Value((less(s2_38513, get(h5_38518, NM(95), SITE(45864)), 3) && less(s2_38513, get(h5_38518, NM(96), SITE(45865)), 2)));
}
// function 151346
Value w4834(const Call& c) { Globals& G = *now_; (void)c;     Value k2_38732 = c[0]; 
return get(element(G.KITS_90, k2_38732), NM(64), SITE(46284));
}
// knows 150957
Value f4855(Value s2_38802, Value k_38803, double v_38804) { if (missing(v_38804)) v_38804 = 1.0; 
(void)({ const double t75069 = v_38804; put(({ const Value t75068 = get(s2_38802, NM(1920), SITE(46516)); Value t75067 = get(t75068, NM(1871), SITE(46514)); if (!truthy(t75067)) { t75067 = Value(object()); set(t75068, NM(1871), t75067, SITE(46515)); } t75067; }), k_38803, Value(t75069)); t75069; });
return undefined;
}
// function 151101
Value w4891(const Call& c) { (void)c;     Value x_38882 = c[0]; 
return Value(!equal(x_38882, TX(2743)));
}
// function 154662
Value w5096(const Call& c) { (void)c;     Value x_39577 = c[0]; 
return get(x_39577, NM(115), SITE(48648));
}
// function 154670
Value w5099(const Call& c) { (void)c;   const Value q2_39556 = c.fn->held_()[0];  Value i_39583 = c[0]; 
return Value((!equal(get(q2_39556, NM(2088), SITE(48655)), TX(3314)) || !equal(i_39583, Value(19.0))));
}
// function 156587
Value w5266(const Call& c) { (void)c;     Value p2_40185 = c[0]; 
(void)({ const Value t79620 = p2_40185; ({ const Value t79621[] = {Value((-0.05)), Value(0.0), Value(1.02), Value(2.12), TX(3811)}; invoke(t79620, NM(126), SITE(50687), t79621, uint32_t(5)); }); });
(void)({ const Value t79622 = p2_40185; ({ const Value t79623[] = {Value(0.0), Value(0.0), Value(0.92), Value(2.05), TX(3840)}; invoke(t79622, NM(126), SITE(50688), t79623, uint32_t(5)); }); });
(void)({ const Value t79624 = p2_40185; ({ const Value t79625[] = {Value(0.12), Value(1.2), Value(0.68), Value(0.62), TX(3841)}; invoke(t79624, NM(126), SITE(50689), t79625, uint32_t(5)); }); });
(void)({ const Value t79626 = p2_40185; ({ const Value t79627[] = {TX(3842), Value(0.46), Value(1.45), Value(0.12), TX(3843)}; invoke(t79626, NM(122), SITE(50690), t79627, uint32_t(5)); }); });
(void)({ const Value t79628 = p2_40185; ({ const Value t79629[] = {TX(3844), Value(0.46), Value(1.32), Value(0.055), TX(3843), TX(11), Value(500.0)}; invoke(t79628, NM(122), SITE(50691), t79629, uint32_t(7)); }); });
(void)({ const Value t79630 = p2_40185; ({ const Value t79631[] = {Value(0.83), Value(1.0), Value(0.028), TX(3845)}; invoke(t79630, NM(112), SITE(50692), t79631, uint32_t(4)); }); });
return undefined;
}
// function 156646
Value w5288(const Call& c) { (void)c;     Value p2_40230 = c[0]; 
(void)({ const Value t79729 = p2_40230; ({ const Value t79730[] = {TX(3864), TX(3865)}; invoke(t79729, NM(217), SITE(50742), t79730, uint32_t(2)); }); });
return undefined;
}
// onStand 157170
Value f5317(Value p_40346, Value u_40347) { 
(void)({ const Value t79969 = p_40346; ({ const Value t79970[] = {Value(0.48), Value(0.55), Value(0.5)}; invoke(t79969, NM(315), SITE(50940), t79970, uint32_t(3)); }); });
(void)({ const Value t79971 = p_40346; ({ const Value t79972[] = {listed({listed({Value(0.02), Value(0.06)}), listed({Value(0.94), Value(0.06)})}), TX(1636), Value(0.05)}; invoke(t79971, NM(255), SITE(50941), t79972, uint32_t(3)); }); });
(void)({ const Value t79973 = p_40346; ({ const Value t79974[] = {listed({listed({Value(0.86), Value(0.06)}), listed({Value(0.86), Value(0.86)}), listed({Value(0.74), Value(0.86)})}), TX(1636), Value(0.055)}; invoke(t79973, NM(255), SITE(50942), t79974, uint32_t(3)); }); });
for (Walk t79975(listed({Value(0.02), Value(0.94)})); t79975.next();) { Value q2_40348 = t79975.now();
(void)({ const Value t79976 = p_40346; ({ const Value t79977[] = {q2_40348, Value(0.035), Value(0.035), TX(232)}; invoke(t79976, NM(112), SITE(50943), t79977, uint32_t(4)); }); });
}
(void)({ const Value t79978 = p_40346; ({ const Value t79979[] = {Value(0.42), Value(0.62), Value(function(w5318, "", 1, {u_40347}, 2))}; invoke(t79978, NM(431), SITE(50944), t79979, uint32_t(3)); }); });
return undefined;
}
// function 157513
Value w5339(const Call& c) { Globals& G = *now_; (void)c;   const Value ex_40430 = c.fn->held_()[0]; const Value t_40437 = c.fn->held_()[1]; const double run9_40438 = num(c.fn->held_()[2]); const Value y02_40433 = c.fn->held_()[3];  Value p_40442 = c[0]; 
(void)({ const Value t80141 = p_40442; ({ const Value t80142[] = {Value((num(ex_40430) - 0.23)), Value(0.0), Value(function(w5340, "", 1, {t_40437}, 2))}; invoke(t80141, NM(431), SITE(51043), t80142, uint32_t(3)); }); });
if ((run9_40438 > 0.03)) {
(void)({ const Value t80143 = p_40442; ({ const Value t80144[] = {listed({listed({ex_40430, y02_40433}), listed({add(ex_40430, Value((0.005 * std::sin((num(t_40437) * 23.0))))), ({ const Value t80145[] = {y02_40433, Value(0.1), ({ const Value t80146[] = {t_40437, Value(0.6), Value(0.8)}; call(G.S16_4930, undefined, t80146, uint32_t(3)); })}; call(G.mix21_4927, undefined, t80145, uint32_t(3)); })})}), TX(3928), Value((0.008 + (0.016 * run9_40438)))}; invoke(t80143, NM(183), SITE(51044), t80144, uint32_t(3)); }); });
}
return undefined;
}
// function 158396
Value w5424(const Call& c) { Globals& G = *now_; (void)c;   const Value y_40715 = c.fn->held_()[0];  Value p2_40723 = c[0]; 
return ({ const Value t80815[] = {p2_40723, y_40715}; call(G.boxjack_1521, undefined, t80815, uint32_t(2)); });
}
// function 159232
Value w5481(const Call& c) { (void)c;     Value q3_40953 = c[0]; 
return listed({get(q3_40953, NM(49), SITE(51756)), q3_40953});
}
// function 159583
Value w5504(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41023 = c[0]; 
return ({ const Value t81841[] = {p2_41023}; call(G.helmet_5059, undefined, t81841, uint32_t(1)); });
}
// function 161029
Value w5656(const Call& c) { Globals& G = *now_; (void)c;   const bool run9_41440 = truthy(c.fn->held_()[0]); const Value t_41439 = c.fn->held_()[1];  Value p2_41449 = c[0]; 
return ({ const Value t82848[] = {p2_41449, made(SHAPE(909), {Value(run9_41440), t_41439, Value(1.0)})}; call(G.hung_1569, undefined, t82848, uint32_t(2)); });
}
// function 161047
Value w5664(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41466 = c.fn->held_()[0];  Value p2_41472 = c[0]; 
return ({ const Value t82882[] = {p2_41472, made(SHAPE(909), {Value(1.0), t_41466, Value(1.0)})}; call(G.hung_1569, undefined, t82882, uint32_t(2)); });
}
// wheels 161484
Value f5758(Value c2_41821) { 
const Value t83569 = c2_41821; needObject(t83569); Value G16_41822 = get(t83569, NM(425), SITE(53002)); Value n3_41823 = get(G16_41822, NM(539), SITE(53003)); Value w_41824 = get(G16_41822, NM(359), SITE(53004)); Value up6_41825 = ({ const Value t83570 = get(c2_41821, NM(632), SITE(53005)); !t83570.none() ? t83570 : Value((equal(get(c2_41821, NM(907), SITE(53006)), TX(2879)) ? 0.5 : 0.2)); }); Value hx7_41826 = get(w_41824, NM(7), SITE(53007)); Value hy2_41827 = add(up6_41825, get(w_41824, NM(126), SITE(53008))); Value r_41828 = get(w_41824, NM(126), SITE(53009)); Value mx_41829 = ({ Value t83571 = add(hx7_41826, r_41828); add(t83571, Value((equal(get(c2_41821, NM(907), SITE(53010)), TX(2879)) ? 0.3 : 0.22))); }); Value pose3_41830 = (equal(get(c2_41821, NM(907), SITE(53011)), TX(2879)) ? TX(180) : TX(4490)); double wait_41831 = ((num(hx7_41826) - (num(r_41828) * 2.0)) - 0.32);
bool one8_41832 = equal(get(G16_41822, NM(56), SITE(53012)), TX(1226)); bool marta_41833 = equal(get(c2_41821, NM(907), SITE(53013)), TX(2879)); double from3_41834 = 3.02; Value light4_41835 = (truthy(get(G16_41822, NM(1131), SITE(53014))) ? TX(4410) : TX(4398)); Value gun_41836 = made(SHAPE(107), {TX(4490), TX(4065)}); double CLICK_41837 = 4.62;
return made(SHAPE(844), {TX(3087), listed({add(hx7_41826, Value(0.1)), Value((0.95 + (num(up6_41825) * 0.3))), Value(1.75)}), Value(5.0), listed({Value(2.12), Value(5.0)}), listed({listed({Value(2.6), get(c2_41821, NM(907), SITE(53015)), TX(3087)})}), ({ Arr* t83572 = array(5); spread(t83572, (one8_41832 ? listed({listed({Value(0.03), TX(4491)})}) : ({ const Value t83573 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t83574[] = {Value(function(w5759, "", 1, {}, 2))}; invoke(t83573, NM(16), SITE(53016), t83574, uint32_t(1)); }); }))); t83572->push(listed({Value(1.3), light4_41835, Value((-2.0))})); t83572->push(listed({Value(1.4), TX(4370), Value((-2.0)), Value(0.4), Value((marta_41833 ? 2.18 : 2.97))})); t83572->push(listed({Value(2.95), TX(4410), Value((-7.0))})); spread(t83572, (marta_41833 ? listed({listed({Value(4.05), TX(2665)}), listed({Value(CLICK_41837), TX(4401)})}) : (one8_41832 ? listed({listed({Value((from3_41834 + 0.02)), TX(4491)})}) : ({ const Value t83575 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t83576[] = {Value(function(w5760, "", 1, {Value(from3_41834)}, 2))}; invoke(t83575, NM(16), SITE(53017), t83576, uint32_t(1)); }); })))); Value{t83572}; }), Value(function(w5761, "at", 1, {hx7_41826, Value(marta_41833), mx_41829, hy2_41827, r_41828, Value(wait_41831), Value(from3_41834), Value(one8_41832), c2_41821, pose3_41830, gun_41836, Value(CLICK_41837), up6_41825, n3_41823, G16_41822}, 0))});
}
Value w5758(const Call& c) { (void)c;  return Value(f5758(c[0])); }
// function 161513
Value w5767(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_41822 = c.fn->held_()[0]; const Value n3_41823 = c.fn->held_()[1]; const Value nx_41848 = c.fn->held_()[2]; const double wait_41831 = num(c.fn->held_()[3]); const Value r_41828 = c.fn->held_()[4]; const Value c2_41821 = c.fn->held_()[5];  Value p2_41861 = c[0]; 
return ({ const Value t83631[] = {p2_41861, get(G16_41822, NM(110), SITE(53028)), n3_41823, Value(((-(num(nx_41848) - wait_41831)) / num(r_41828))), get(c2_41821, NM(1019), SITE(53029))}; call(G.wheel3_1501, undefined, t83631, uint32_t(5)); });
}
// at14 164146
Value f5886(Value l_42343, Value y_42344) { Globals& G = *now_; 
Value s2_42345 = ({ const Value t84472 = ({ Arr* t84471 = array(1); spread(t84471, l_42343); Value{t84471}; }); ({ const Value t84473[] = {Value(function(w5887, "", 2, {}, 2))}; invoke(t84472, NM(67), SITE(53550), t84473, uint32_t(1)); }); });
{ double n3_42348 = 1.0;
for (; ({ double t84475 = n3_42348; less(Value(t84475), lengthOf(s2_42345, SITE(53551)), 0); }); (n3_42348 = (n3_42348 + 1.0))) {
if (less(element(element(s2_42345, n3_42348), 1.0), y_42344, 3)) {
return ({ const Value t84476[] = {element(element(s2_42345, (n3_42348 - 1.0)), 0.0), element(element(s2_42345, n3_42348), 0.0), Value(({ double t84479 = (num(y_42344) - num(element(element(s2_42345, (n3_42348 - 1.0)), 1.0))); (t84479 / ({ const double t84478 = ({ Value t84477 = element(element(s2_42345, n3_42348), 1.0); (num(t84477) - num(element(element(s2_42345, (n3_42348 - 1.0)), 1.0))); }); truthy(t84478) ? t84478 : 1.0; })); }))}; call(G.mix30_5224, undefined, t84476, uint32_t(3)); });
}
} }
return element(({ const Value t84480 = s2_42345; ({ const Value t84481[] = {Value((-1.0))}; invoke(t84480, NM(53), SITE(53552), t84481, uint32_t(1)); }); }), 0.0);
}
// drums 1070
Value f6254(Value p_43714, Value s2_43715, Value x_43716, Value y_43717, double h4_43718, double n3_43719, Value ink_43720, Value bed3_43721, Value SOFT8_43700) { if (missing(ink_43720)) ink_43720 = TX(5149); if (missing(bed3_43721)) bed3_43721 = TX(5150); 
if (truthy(get(p_43714, NM(2098), SITE(57636)))) {
return undefined;
}
if (truthy(get(p_43714, NM(517), SITE(57637)))) {
(void)({ const Value t88594 = p_43714; ({ const Value t88595[] = {s2_43715, x_43716, y_43717}; invoke(t88594, NM(1963), SITE(57638), t88595, uint32_t(3)); }); });
}
(void)(s2_43715 = ({ const Value t88596 = Value(toStr(s2_43715)); ({ const Value t88597[] = {Value(n3_43719), TX(197)}; invoke(t88596, NM(985), SITE(57639), t88597, uint32_t(2)); }); }));
double w_43722 = (h4_43718 * 0.82); double W8_43723 = (n3_43719 * w_43722);
(void)({ const Value t88598 = p_43714; ({ const Value t88599[] = {Value(((num(x_43716) - (W8_43723 / 2.0)) - 2.0)), Value((num(y_43717) - (h4_43718 * 0.68))), Value((W8_43723 + 4.0)), Value((h4_43718 * 1.36)), Value(2.0), TX(5151), TX(5152)}; invoke(t88598, NM(82), SITE(57640), t88599, uint32_t(7)); }); });
{ double i_43724 = 0.0;
for (; (i_43724 < n3_43719); (i_43724 = (i_43724 + 1.0))) {
{
double l_43725 = ({ double t88601 = (num(x_43716) - (W8_43723 / 2.0)); (t88601 + (i_43724 * w_43722)); });
(void)({ const Value t88602 = p_43714; ({ const Value t88603[] = {Value((l_43725 + 0.6)), Value((num(y_43717) - (h4_43718 * 0.62))), Value((w_43722 - 1.2)), Value((h4_43718 * 1.24)), bed3_43721}; invoke(t88602, NM(214), SITE(57641), t88603, uint32_t(5)); }); });
(void)({ const Value t88604 = p_43714; ({ const Value t88605[] = {Value((l_43725 + 0.6)), Value((num(y_43717) - (h4_43718 * 0.62))), Value((w_43722 - 1.2)), Value((h4_43718 * 0.22)), TX(1483)}; invoke(t88604, NM(214), SITE(57642), t88605, uint32_t(5)); }); });
(void)({ const Value t88606 = p_43714; ({ const Value t88607[] = {Value((l_43725 + 0.6)), add(y_43717, Value((h4_43718 * 0.4))), Value((w_43722 - 1.2)), Value((h4_43718 * 0.22)), TX(1483)}; invoke(t88606, NM(214), SITE(57643), t88607, uint32_t(5)); }); });
if (equal(({ Value t88608 = s2_43715; element(t88608, i_43724); }), TX(197))) {
(void)({ const Value t88609 = p_43714; ({ const Value t88610[] = {Value((l_43725 + 0.6)), Value((num(y_43717) - (h4_43718 * 0.62))), Value((w_43722 - 1.2)), Value((h4_43718 * 1.24)), TX(5153)}; invoke(t88609, NM(214), SITE(57644), t88610, uint32_t(5)); }); });
} else {
(void)({ const Value t88611 = p_43714; ({ const Value t88612[] = {({ Value t88613 = s2_43715; element(t88613, i_43724); }), Value((l_43725 + (w_43722 / 2.0))), y_43717, Value((h4_43718 * 0.8)), ink_43720, SOFT8_43700}; invoke(t88611, NM(2503), SITE(57645), t88612, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// mph 1091
bool f6257(Value U2_43693) { 
return equal(get(U2_43693, NM(115), SITE(57652)), TX(659));
}
// live 2213
Value w6348(const Call& c) { (void)c;   const Value SANS3_43696 = c.fn->held_()[0]; const Value clk2_43682 = c.fn->held_()[1]; const Value clamp52_43684 = c.fn->held_()[2];  Value p_44342 = c[0]; Value S37_44343 = c[1]; Value D9_44344 = c[2]; Value v_44345 = c[3]; 
Value t_44346 = get(v_44345, NM(122), SITE(58598)); Value I2_44347 = TX(5533);
(void)({ const Value t90242 = p_44342; ({ const Value t90243[] = {Value(toStr(get(v_44345, NM(897), SITE(58599)))), Value((-45.5)), Value(60.0), Value(11.5), I2_44347, ({ Obj* t90244 = object(2); copyInto(t90244, SANS3_43696); t90244->put(NM(2458), Value(25.0)); Value{t90244}; })}; invoke(t90242, NM(2503), SITE(58600), t90243, uint32_t(6)); }); });
(void)({ const Value t90245 = p_44342; ({ const Value t90246[] = {get(v_44345, NM(35), SITE(58601)), Value((-70.4)), Value(60.0), Value(11.5), ({ const Value t90247 = v_44345; ({ const Value t90248[] = {I2_44347, TX(5534)}; invoke(t90247, NM(239), SITE(58602), t90248, uint32_t(2)); }); }), ({ Obj* t90249 = object(2); copyInto(t90249, SANS3_43696); t90249->put(NM(2458), Value(9.0)); Value{t90249}; })}; invoke(t90245, NM(2503), SITE(58603), t90246, uint32_t(6)); }); });
(void)({ const Value t90250 = p_44342; ({ const Value t90251[] = {Value(106.0), Value((-49.0)), ({ const Value t90252[] = {Value(((-120.0) + (240.0 * num(({ const Value t90253[] = {Value((num((truthy(get(v_44345, NM(101), SITE(58605))) ? ({ const Value t90254 = get(t_44346, NM(2476), SITE(58604)); truthy(t90254) ? t90254 : Value(0.0); }) : Value(0.0))) / 10.0)), Value((-0.02)), Value(1.02)}; call(clamp52_43684, undefined, t90253, uint32_t(3)); })))))}; call(clk2_43682, undefined, t90252, uint32_t(1)); }), TX(5171), Value(33.0), Value(2.6), TX(5518), Value(8.0)}; invoke(t90250, NM(549), SITE(58606), t90251, uint32_t(8)); }); });
(void)({ const Value t90255 = p_44342; ({ const Value t90256[] = {Value(106.0), Value((-49.0)), Value(5.0), TX(5535)}; invoke(t90255, NM(231), SITE(58607), t90256, uint32_t(4)); }); });
(void)({ const Value t90257 = p_44342; ({ const Value t90258[] = {Value(106.0), Value(47.0), ({ const Value t90259[] = {Value(((-120.0) + (240.0 * num(({ const Value t90260[] = {Value(((num(({ const Value t90261 = get(t_44346, NM(2510), SITE(58608)); !t90261.none() ? t90261 : Value(20.0); })) - 30.0) / 90.0)), Value((-0.02)), Value(1.02)}; call(clamp52_43684, undefined, t90260, uint32_t(3)); })))))}; call(clk2_43682, undefined, t90259, uint32_t(1)); }), TX(5171), Value(33.0), Value(2.6), TX(5518), Value(8.0)}; invoke(t90257, NM(549), SITE(58609), t90258, uint32_t(8)); }); });
(void)({ const Value t90262 = p_44342; ({ const Value t90263[] = {Value(106.0), Value(47.0), Value(5.0), TX(5535)}; invoke(t90262, NM(231), SITE(58610), t90263, uint32_t(4)); }); });
(void)({ const Value t90264 = p_44342; ({ const Value t90265[] = {Value((-48.0)), Value(0.0), ({ const Value t90266 = p_44342; ({ const Value t90267[] = {S37_44343, get(v_44345, NM(0), SITE(58611))}; invoke(t90266, NM(1383), SITE(58612), t90267, uint32_t(2)); }); }), TX(5171), Value(78.0), Value(4.0), TX(5518), Value(16.0)}; invoke(t90264, NM(549), SITE(58613), t90265, uint32_t(8)); }); });
(void)({ const Value t90268 = p_44342; ({ const Value t90269[] = {Value((-48.0)), Value(0.0), Value(9.0), ({ const Value t90270 = p_44342; ({ const Value t90271[] = {Value(0.0), Value((-9.0)), Value(0.0), Value(9.0), TX(5536), TX(1710)}; invoke(t90270, NM(1060), SITE(58614), t90271, uint32_t(6)); }); })}; invoke(t90268, NM(231), SITE(58615), t90269, uint32_t(4)); }); });
return undefined;
}
// function 3076
Value w6427(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value clk2_43682 = c.fn->held_()[0]; const Value clamp52_43684 = c.fn->held_()[1]; const Value p_44904 = c.fn->held_()[2]; const Value N8_44909 = c.fn->held_()[3];  Value f3_44912 = c[0]; Value i_44913 = c[1]; 
const Value t91611 = listOf(element(get(self, NM(1152), SITE(59384)), i_44913)); Value X_44914 = element(t91611, 0.0); Value y_44915 = element(t91611, 1.0); Value d_44916 = element(t91611, 2.0); Value w_44917 = ({ const Value t91612[] = {Value((num(d_44916) * (134.0 - (88.0 * num(({ const Value t91613[] = {f3_44912, Value((-0.02)), Value(1.02)}; call(clamp52_43684, undefined, t91613, uint32_t(3)); }))))))}; call(clk2_43682, undefined, t91612, uint32_t(1)); }); double c2_44918 = std::cos(num(w_44917)); double s2_44919 = std::sin(num(w_44917));
(void)({ const Value t91614 = p_44904; ({ const Value t91615[] = {N8_44909, Value(1.9), add(X_44914, Value((c2_44918 * 17.0))), add(y_44915, Value((s2_44919 * 17.0))), add(X_44914, Value((c2_44918 * 31.5))), add(y_44915, Value((s2_44919 * 31.5)))}; invoke(t91614, NM(48), SITE(59385), t91615, uint32_t(6)); }); });
return undefined;
}
// wood 4474
Value w6528(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_45525 = c[0]; Value t_45526 = c[1]; Value w_45527 = c[2]; Value h4_45528 = c[3]; 
(void)({ const Value t92679 = get(self, NM(7), SITE(60084)); invoke(t92679, NM(159), SITE(60085), nullptr, uint32_t(0)); });
(void)({ const Value t92680 = get(self, NM(7), SITE(60086)); ({ const Value t92681[] = {l_45525, t_45526, w_45527, h4_45528}; invoke(t92680, NM(214), SITE(60087), t92681, uint32_t(4)); }); });
return undefined;
}
// back 4684
Value w6555(const Call& c) { Globals& G = *now_; (void)c;     Value p_45610 = c[0]; Value S37_45611 = c[1]; 
for (Walk t92973(listed({Value((-1.0)), Value(1.0)})); t92973.next();) { Value m3_45612 = t92973.now();
{
(void)({ const Value t92974 = p_45610; ({ const Value t92975[] = {listed({Value((num(m3_45612) * 40.0)), Value((-52.0)), Value((num(m3_45612) * 134.0)), Value((-58.0)), Value((num(m3_45612) * 144.0)), Value((-46.0)), Value((num(m3_45612) * 138.0)), Value(64.0), Value((num(m3_45612) * 126.0)), Value(74.0), Value((num(m3_45612) * 40.0)), Value(80.0)}), Value(7.0), TX(5719), TX(5843), Value(1.2)}; invoke(t92974, NM(278), SITE(60277), t92975, uint32_t(5)); }); });
(void)({ const Value t92976 = p_45610; ({ const Value t92977[] = {listed({Value((num(m3_45612) * 48.0)), Value((-45.0)), Value((num(m3_45612) * 130.0)), Value((-51.0)), Value((num(m3_45612) * 137.0)), Value((-42.0)), Value((num(m3_45612) * 131.0)), Value(60.0), Value((num(m3_45612) * 121.0)), Value(67.0), Value((num(m3_45612) * 48.0)), Value(72.0)}), Value(5.0), ({ const Value t92978 = p_45610; ({ const Value t92979[] = {Value(0.0), Value((-50.0)), Value(0.0), Value(70.0), TX(5844), TX(5845)}; invoke(t92978, NM(1060), SITE(60278), t92979, uint32_t(6)); }); })}; invoke(t92976, NM(278), SITE(60279), t92977, uint32_t(3)); }); });
}
}
(void)({ const Value t92980 = p_45610; ({ const Value t92981[] = {Value(0.0), Value(0.0), Value(100.0), ({ const Value t92982 = p_45610; ({ const Value t92983[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5289), TX(5173), TX(5286)}; invoke(t92982, NM(1060), SITE(60280), t92983, uint32_t(7)); }); })}; invoke(t92980, NM(231), SITE(60281), t92981, uint32_t(4)); }); });
(void)({ const Value t92984 = p_45610; ({ const Value t92985[] = {Value(0.0), Value(0.0), Value(96.5), TX(4541)}; invoke(t92984, NM(231), SITE(60282), t92985, uint32_t(4)); }); });
(void)({ const Value t92986 = p_45610; ({ const Value t92987[] = {Value(0.0), Value(0.0), Value(87.0), TX(5846), TX(5847)}; invoke(t92986, NM(680), SITE(60283), t92987, uint32_t(5)); }); });
(void)({ const Value t92988 = p_45610; ({ const Value t92989[] = {S37_45611, get(S37_45611, NM(1095), SITE(60284)), get(S37_45611, NM(288), SITE(60285)), Value(83.0), Value(8.0), TX(5848)}; invoke(t92988, NM(899), SITE(60286), t92989, uint32_t(6)); }); });
(void)({ const Value t92990 = p_45610; ({ const Value t92991[] = {S37_45611, Value(86.0), made(SHAPE(1107), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({TX(1357), TX(1357), TX(5849)}), TX(5850)})}; invoke(t92990, NM(2504), SITE(60287), t92991, uint32_t(3)); }); });
(void)({ const Value t92992 = p_45610; ({ const Value t92993[] = {S37_45611, Value(64.0), Value(12.0), TX(265), made(SHAPE(1108), {G.WIDE_128, TX(5850)})}; invoke(t92992, NM(2505), SITE(60288), t92993, uint32_t(5)); }); });
(void)({ const Value t92994 = p_45610; ({ const Value t92995[] = {Value(0.0), Value(0.0), Value(45.0), Value(1.6), TX(265), ({ const Value t92996[] = {Value(190.0)}; call(G.clk_97, undefined, t92996, uint32_t(1)); }), ({ const Value t92997[] = {Value(440.0)}; call(G.clk_97, undefined, t92997, uint32_t(1)); })}; invoke(t92994, NM(47), SITE(60289), t92995, uint32_t(7)); }); });
(void)({ const Value t92998 = p_45610; ({ const Value t92999[] = {TX(5166), Value(28.0), Value((-14.0)), Value(8.0), TX(265), made(SHAPE(1150), {TX(5611), Value(700.0)})}; invoke(t92998, NM(593), SITE(60290), t92999, uint32_t(6)); }); });
(void)({ const Value t93000 = p_45610; ({ const Value t93001[] = {add(TX(5168), get(S37_45611, NM(2506), SITE(60291))), Value(29.0), Value((-4.5)), Value(7.0), TX(265), made(SHAPE(1151), {TX(5611), Value(700.0), Value(27.0)})}; invoke(t93000, NM(593), SITE(60292), t93001, uint32_t(6)); }); });
(void)({ const Value t93002 = p_45610; ({ const Value t93003[] = {row({13.0, 15.0, 54.0, 15.0, 54.0, 38.0, 38.0, 54.0, 13.0, 54.0}), Value(3.0), TX(5851), TX(265), Value(1.2)}; invoke(t93002, NM(278), SITE(60293), t93003, uint32_t(5)); }); });
(void)({ const Value t93004 = p_45610; ({ const Value t93005[] = {TX(3830), Value((-120.0)), Value((-30.0)), Value(7.6), TX(5852)}; invoke(t93004, NM(593), SITE(60294), t93005, uint32_t(5)); }); });
(void)({ const Value t93006 = p_45610; ({ const Value t93007[] = {TX(5128), Value((-118.0)), Value(14.0), Value(7.6), TX(5852)}; invoke(t93006, NM(593), SITE(60295), t93007, uint32_t(5)); }); });
return undefined;
}
// live 5122
Value w6582(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_45777 = c[0]; Value S37_45778 = c[1]; Value D9_45779 = c[2]; Value v_45780 = c[3]; 
Value f3_45781 = ({ const Value t93674[] = {Value(({ Value t93675 = get(v_45780, NM(0), SITE(60702)); (num(t93675) / num(get(S37_45778, NM(288), SITE(60703)))); }))}; call(G.clamp2_96, undefined, t93674, uint32_t(1)); }); double R3_45782 = ({ Value t93676 = get(S37_45778, NM(1095), SITE(60704)); (num(t93676) / num(get(S37_45778, NM(288), SITE(60705)))); }); Value t_45783 = get(v_45780, NM(122), SITE(60706));
(void)({ const Value t93677 = self; ({ const Value t93678[] = {p_45777, Value(0.0), Value(Jmin(num(f3_45781), R3_45782)), (truthy(get(v_45780, NM(1273), SITE(60707))) ? TX(5983) : TX(265))}; invoke(t93677, NM(565), SITE(60708), t93678, uint32_t(4)); }); });
if (less(f3_45781, Value(R3_45782), 1)) {
(void)({ const Value t93679 = self; ({ const Value t93680[] = {p_45777, Value(R3_45782), f3_45781, TX(5984)}; invoke(t93679, NM(565), SITE(60709), t93680, uint32_t(4)); }); });
}
(void)({ const Value t93681[] = {p_45777, get(v_45780, NM(897), SITE(60710)), Value(17.0), Value(14.0), Value(50.0), TX(265), Value(74.0), made(SHAPE(1165), {TX(9), Value(700.0), Value(1.0)})}; call(G.num2_133, undefined, t93681, uint32_t(8)); });
(void)({ const Value t93682 = p_45777; ({ const Value t93683[] = {get(v_45780, NM(2512), SITE(60711)), Value(27.0), Value(28.0), Value(9.5), TX(5980), made(SHAPE(1166), {TX(12), Value(1.0), Value(27.0)})}; invoke(t93682, NM(37), SITE(60712), t93683, uint32_t(6)); }); });
(void)({ const Value t93684 = p_45777; ({ const Value t93685[] = {Value(58.0), Value((-11.0)), Value(44.0), Value(47.0), Value(4.0), ({ const Value t93686 = v_45780; ({ const Value t93687[] = {TX(5985), TX(5986)}; invoke(t93686, NM(239), SITE(60713), t93687, uint32_t(2)); }); })}; invoke(t93684, NM(82), SITE(60714), t93685, uint32_t(6)); }); });
(void)({ const Value t93688 = p_45777; ({ const Value t93689[] = {get(v_45780, NM(35), SITE(60715)), Value(80.0), Value(13.5), Value(42.0), TX(265), made(SHAPE(1167), {Value(700.0), Value(1.0), Value(38.0)})}; invoke(t93688, NM(37), SITE(60716), t93689, uint32_t(6)); }); });
Value s2_45784 = ({ const Value t93690[] = {Value((std::fabs(num(({ const Value t93691 = get(t_45783, NM(1988), SITE(60717)); truthy(t93691) ? t93691 : Value(0.0); }))) / 0.3))}; call(G.clamp2_96, undefined, t93690, uint32_t(1)); });
(void)({ const Value t93692 = p_45777; ({ const Value t93693[] = {Value((-74.0)), Value(49.0), Value((68.0 * (1.0 - num(s2_45784)))), Value(7.0), (less(s2_45784, Value(0.66), 1) ? TX(5984) : (less(s2_45784, Value(0.4), 1) ? TX(5987) : TX(5988)))}; invoke(t93692, NM(214), SITE(60718), t93693, uint32_t(5)); }); });
(void)({ const Value t93694 = p_45777; ({ const Value t93695[] = {Value(32.0), Value(49.0), Value((72.0 * num(({ const Value t93696[] = {({ const Value t93697 = get(t_45783, NM(544), SITE(60719)); truthy(t93697) ? t93697 : Value(0.0); })}; call(G.clamp2_96, undefined, t93696, uint32_t(1)); })))), Value(7.0), TX(5989)}; invoke(t93694, NM(214), SITE(60720), t93695, uint32_t(5)); }); });
(void)({ const Value t93698 = p_45777; ({ const Value t93699[] = {Value(0.0), Value((-77.5)), Value(4.6), TX(265), get(v_45780, NM(242), SITE(60721)), TX(5834)}; invoke(t93698, NM(257), SITE(60722), t93699, uint32_t(6)); }); });
for (Walk t93700(listed({listed({Value((-129.0)), Value((-34.0)), TX(5975), Value(equal(get(v_45780, NM(35), SITE(60723)), TX(17)))}), listed({Value((-129.0)), Value((-8.0)), TX(5987), get(t_45783, NM(2536), SITE(60724))}), listed({Value((-129.0)), Value(18.0), TX(5987), get(t_45783, NM(2395), SITE(60725))}), listed({Value(129.0), Value((-34.0)), TX(5974), Value(less(get(t_45783, NM(2476), SITE(60726)), Value(0.7), 0))}), listed({Value(129.0), Value((-8.0)), TX(5974), Value(less(get(t_45783, NM(2510), SITE(60727)), Value(108.0), 1))}), listed({Value(129.0), Value(18.0), TX(5987), Value(less(get(t_45783, NM(2375), SITE(60728)), Value(1.5), 0))})})); t93700.next();) { const Value t93701 = listOf(t93700.now()); Value px3_45785 = element(t93701, 0.0); Value py2_45786 = element(t93701, 1.0); Value c2_45787 = element(t93701, 2.0); Value on13_45788 = element(t93701, 3.0);
(void)({ const Value t93702 = p_45777; ({ const Value t93703[] = {px3_45785, py2_45786, Value(5.0), (truthy(({ const Value t93705 = get(v_45780, NM(101), SITE(60729)); !truthy(t93705) ? t93705 : ({ const Value t93704 = on13_45788; truthy(t93704) ? t93704 : get(v_45780, NM(210), SITE(60730)); }); })) ? c2_45787 : TX(5990))}; invoke(t93702, NM(231), SITE(60731), t93703, uint32_t(4)); }); });
}
return undefined;
}
// function 6741
Value w6739(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value x_46545 = c.fn->held_()[0]; const Value at14_46551 = c.fn->held_()[1]; const double y_46549 = num(c.fn->held_()[2]); const double w_46547 = num(c.fn->held_()[3]);  const Value t95990 = listOf(c[0]); Value name_46552 = element(t95990, 0.0); Value v_46553 = element(t95990, 1.0); Value i_46554 = c[1]; 
if (less(v_46553, Value(99.5), 0)) {
(void)({ const Value t95991 = self; ({ const Value t95992[] = {x_46545, name_46552, element(at14_46551, i_46554), Value(y_46549), Value(w_46547), v_46553}; invoke(t95991, NM(2012), SITE(62435), t95992, uint32_t(6)); }); });
}
return undefined;
}
// paint 7540
Value w6843(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_46956 = c[0]; const Value t96721 = c[1]; needObject(t96721); Value tone3_46957 = get(t96721, NM(284), SITE(63128)); Value t96722 = get(t96721, NM(314), SITE(63129)); if (t96722.undef()) t96722 = Value(0.0); Value glow3_46958 = t96722; Value t96723 = get(t96721, NM(101), SITE(63130)); if (t96723.undef()) t96723 = Value(1.0); Value on13_46959 = t96723; Value kc_46960 = get(t96721, NM(2547), SITE(63131)); Value k_46961 = get(t96721, NM(135), SITE(63132)); Value hid_46962 = get(t96721, NM(1717), SITE(63133)); 
Value p_46963 = get(self, NM(221), SITE(63134));
(void)({ const Value t96724 = x_46956; set(p_46963, NM(7), t96724, SITE(63135)); t96724; });
(void)({ const Value t96725 = k_46961; set(p_46963, NM(135), t96725, SITE(63136)); t96725; });
(void)({ const Value t96726 = kc_46960; set(p_46963, NM(2547), t96726, SITE(63137)); t96726; });
(void)({ const Value t96727 = self; invoke(t96727, NM(863), SITE(63138), nullptr, uint32_t(0)); });
Value ink_46965 = Value(function(w6846, "ink", 3, {tone3_46957, glow3_46958}, 2));
(void)({ const Value t96728 = Value(array()); set(self, NM(1197), t96728, SITE(63139)); t96728; });
for (Walk t96729(get(self, NM(171), SITE(63140))); t96729.next();) { Value c2_46975 = t96729.now();
{
if (truthy(({ Value t96731; t96731 = ({ const Value t96732 = hid_46962; if (t96732.none()) goto L96730; ({ const Value t96733[] = {c2_46975}; call(t96732, undefined, t96733, uint32_t(1)); }); }); L96730: t96731; }))) {
continue;
}
if (truthy(get(c2_46975, NM(539), SITE(63141)))) {
{
(void)({ const Value t96737 = listed({f6846(({ const Value t96734 = get(c2_46975, NM(852), SITE(63142)); truthy(t96734) ? t96734 : TX(209); }), undefined, undefined, tone3_46957, glow3_46958), ({ Value t96736 = ({ const Value t96735 = get(c2_46975, NM(1504), SITE(63143)); truthy(t96735) ? t96735 : TX(209); }); f6846(t96736, get(c2_46975, NM(1504), SITE(63144)), undefined, tone3_46957, glow3_46958); })}); set(c2_46975, NM(1181), t96737, SITE(63145)); t96737; });
continue;
}
}
const Value t96738 = c2_46975; needObject(t96738); Value X_46976 = get(t96738, NM(7), SITE(63146)); Value Y_46977 = get(t96738, NM(241), SITE(63147)); Value r_46978 = get(t96738, NM(126), SITE(63148)); Value I2_46979 = ({ const Value t96740 = ({ Value t96739 = get(c2_46975, NM(239), SITE(63149)); f6846(t96739, get(c2_46975, NM(115), SITE(63150)), undefined, tone3_46957, glow3_46958); }); set(c2_46975, NM(2502), t96740, SITE(63151)); t96740; }); Value N8_46980 = ({ const Value t96741 = get(c2_46975, NM(115), SITE(63152)); truthy(t96741) ? t96741 : (truthy(get(c2_46975, NM(2553), SITE(63154))) ? null : get(c2_46975, NM(239), SITE(63153))); }); Value F6_46981 = get(c2_46975, NM(2553), SITE(63155));
(void)({ const Value t96745 = listed({({ Value t96743 = get(c2_46975, NM(2554), SITE(63156)); f6846(t96743, (truthy(glow3_46958) ? ({ const Value t96742 = get(c2_46975, NM(2555), SITE(63157)); truthy(t96742) ? t96742 : get(c2_46975, NM(2554), SITE(63158)); }) : null), undefined, tone3_46957, glow3_46958); }), f6846((truthy(({ const Value t96744 = get(c2_46975, NM(2553), SITE(63159)); truthy(t96744) ? t96744 : Value(equal(get(c2_46975, NM(2554), SITE(63160)), TX(5406))); })) ? TX(245) : TX(4114)), undefined, undefined, tone3_46957, glow3_46958), I2_46979}); set(c2_46975, NM(1181), t96745, SITE(63161)); t96745; });
Value face4_46982 = Value(function(w6847, "face4", 2, {x_46956, X_46976, Y_46977, r_46978, ink_46965, F6_46981, tone3_46957, glow3_46958}, 2));
if (equal(get(c2_46975, NM(135), SITE(63162)), TX(6381))) {
{
if (truthy(get(c2_46975, NM(266), SITE(63163)))) {
(void)({ const Value t96747 = (less(glow3_46958, Value(0.02), 1) ? ({ Value t96746 = element(get(c2_46975, NM(266), SITE(63164)), 0.0); f6846(t96746, element(get(c2_46975, NM(266), SITE(63165)), 1.0), undefined, tone3_46957, glow3_46958); }) : Value(0.0)); set(c2_46975, NM(533), t96747, SITE(63166)); t96747; });
}
if (!equal(get(c2_46975, NM(1504), SITE(63167)), Value(0.0))) {
{
(void)({ const Value t96748 = p_46963; ({ const Value t96749[] = {Value((num(X_46976) - (num(get(c2_46975, NM(4), SITE(63168))) / 2.0))), Value((num(Y_46977) - (num(get(c2_46975, NM(182), SITE(63169))) / 2.0))), get(c2_46975, NM(4), SITE(63170)), get(c2_46975, NM(182), SITE(63171)), Value(0.5), (truthy(get(c2_46975, NM(1504), SITE(63176))) ? (truthy(on13_46959) ? ({ Value t96751 = get(c2_46975, NM(1504), SITE(63172)); f6846(t96751, ({ const Value t96750 = get(c2_46975, NM(2556), SITE(63173)); truthy(t96750) ? t96750 : get(c2_46975, NM(1504), SITE(63174)); }), undefined, tone3_46957, glow3_46958); }) : f6846(get(c2_46975, NM(852), SITE(63175)), undefined, undefined, tone3_46957, glow3_46958)) : f6846(TX(5844), undefined, undefined, tone3_46957, glow3_46958))}; invoke(t96748, NM(82), SITE(63177), t96749, uint32_t(6)); }); });
(void)({ Value t96753 = get(p_46963, NM(7), SITE(63178)); ({ const Value t96752 = f6846(TX(6383), undefined, undefined, tone3_46957, glow3_46958); set(t96753, NM(158), t96752, SITE(63179)); t96752; }); });
(void)({ const double t96754 = 0.15; set(get(p_46963, NM(7), SITE(63180)), NM(162), Value(t96754), SITE(63181)); t96754; });
(void)({ const Value t96755 = get(p_46963, NM(7), SITE(63182)); invoke(t96755, NM(163), SITE(63183), nullptr, uint32_t(0)); });
}
}
continue;
}
}
if (equal(get(c2_46975, NM(135), SITE(63184)), TX(6382))) {
{
(void)({ const Value t96756 = self; ({ const Value t96757[] = {p_46963, c2_46975, ink_46965, on13_46959}; invoke(t96756, NM(2532), SITE(63185), t96757, uint32_t(4)); }); });
continue;
}
}
if (truthy(get(c2_46975, NM(82), SITE(63186)))) {
{
(void)({ const Value t96758 = p_46963; ({ const Value t96759[] = {Value((num(X_46976) - (num(element(get(c2_46975, NM(82), SITE(63187)), 0.0)) / 2.0))), Value((num(Y_46977) - (num(element(get(c2_46975, NM(82), SITE(63188)), 1.0)) / 2.0))), element(get(c2_46975, NM(82), SITE(63189)), 0.0), element(get(c2_46975, NM(82), SITE(63190)), 1.0), Value(0.5), ({ Value t96763 = element(get(c2_46975, NM(128), SITE(63191)), 1.0); f6846(t96763, ({ Value t96761; t96761 = ({ const Value t96762 = F6_46981; if (t96762.none()) goto L96760; element(t96762, 1.0); }); L96760: t96761; }), undefined, tone3_46957, glow3_46958); })}; invoke(t96758, NM(82), SITE(63192), t96759, uint32_t(6)); }); });
(void)({ const Value t96764 = f6846(TX(5548), undefined, undefined, tone3_46957, glow3_46958); set(x_46956, NM(158), t96764, SITE(63193)); t96764; });
(void)({ const double t96765 = 0.15; set(x_46956, NM(162), Value(t96765), SITE(63194)); t96765; });
(void)({ const Value t96766 = x_46956; invoke(t96766, NM(163), SITE(63195), nullptr, uint32_t(0)); });
(void)({ const Value t96767 = x_46956; invoke(t96767, NM(31), SITE(63196), nullptr, uint32_t(0)); });
(void)({ const Value t96768 = p_46963; ({ const Value t96769[] = {listed({Value((num(X_46976) - (num(element(get(c2_46975, NM(82), SITE(63197)), 0.0)) / 2.0))), Value((num(Y_46977) - (num(element(get(c2_46975, NM(82), SITE(63198)), 1.0)) / 2.0))), add(X_46976, Value((num(element(get(c2_46975, NM(82), SITE(63199)), 0.0)) / 2.0))), Value((num(Y_46977) - (num(element(get(c2_46975, NM(82), SITE(63200)), 1.0)) / 2.0))), add(X_46976, Value((num(element(get(c2_46975, NM(82), SITE(63201)), 0.0)) / 2.0))), add(Y_46977, Value((num(element(get(c2_46975, NM(82), SITE(63202)), 1.0)) / 2.0))), Value((num(X_46976) - (num(element(get(c2_46975, NM(82), SITE(63203)), 0.0)) / 2.0))), add(Y_46977, Value((num(element(get(c2_46975, NM(82), SITE(63204)), 1.0)) / 2.0)))})}; invoke(t96768, NM(244), SITE(63205), t96769, uint32_t(1)); }); });
(void)({ const Value t96770 = x_46956; invoke(t96770, NM(290), SITE(63206), nullptr, uint32_t(0)); });
(void)({ const Value t96771 = self; ({ const Value t96772[] = {p_46963, c2_46975, ink_46965}; invoke(t96771, NM(155), SITE(63207), t96772, uint32_t(3)); }); });
(void)({ const Value t96773 = x_46956; invoke(t96773, NM(38), SITE(63208), nullptr, uint32_t(0)); });
if (((num(kc_46960) * num(element(get(c2_46975, NM(82), SITE(63209)), 1.0))) > 15.0)) {
(void)({ const Value t96774 = self; ({ const Value t96775[] = {p_46963, c2_46975, ink_46965}; invoke(t96774, NM(2557), SITE(63210), t96775, uint32_t(3)); }); });
}
continue;
}
}
if ((!truthy(get(c2_46975, NM(276), SITE(63211))) && !truthy(get(c2_46975, NM(1164), SITE(63212))))) {
{
if (equal(get(c2_46975, NM(206), SITE(63213)), TX(1423))) {
{
Value g_46986 = ({ const Value t96776 = x_46956; ({ const Value t96777[] = {Value((num(X_46976) - (num(r_46978) * 0.6))), Value((num(Y_46977) - num(r_46978))), add(X_46976, Value((num(r_46978) * 0.6))), add(Y_46977, r_46978)}; invoke(t96776, NM(265), SITE(63214), t96777, uint32_t(4)); }); });
(void)({ const Value t96778 = listed({listed({Value(0.0), TX(6384)}), listed({Value(0.24), TX(5491)}), listed({Value(0.45), TX(5557)}), listed({Value(0.6), TX(5967)}), listed({Value(0.8), TX(6385)}), listed({Value(1.0), TX(6386)})}); ({ const Value t96779[] = {Value(function(w6848, "", 1, {g_46986, ink_46965, tone3_46957, glow3_46958}, 2))}; invoke(t96778, NM(21), SITE(63215), t96779, uint32_t(1)); }); });
(void)({ const Value t96780 = p_46963; ({ const Value t96781[] = {X_46976, Y_46977, Value((num(r_46978) * 1.12)), g_46986}; invoke(t96780, NM(231), SITE(63216), t96781, uint32_t(4)); }); });
(void)({ const Value t96782 = p_46963; ({ const Value t96783[] = {X_46976, Y_46977, Value((num(r_46978) * 1.02)), f6846(TX(5178), undefined, undefined, tone3_46957, glow3_46958)}; invoke(t96782, NM(231), SITE(63217), t96783, uint32_t(4)); }); });
}
} else {
if ((equal(get(c2_46975, NM(206), SITE(63218)), TX(2524)) || equal(get(c2_46975, NM(206), SITE(63219)), TX(6387)))) {
{
Value g_46989 = ({ const Value t96784 = x_46956; ({ const Value t96785[] = {X_46976, Value((num(Y_46977) - num(r_46978))), X_46976, add(Y_46977, r_46978)}; invoke(t96784, NM(265), SITE(63220), t96785, uint32_t(4)); }); });
(void)({ const Value t96786 = listed({listed({Value(0.0), TX(6388)}), listed({Value(0.5), TX(5158)}), listed({Value(1.0), TX(6389)})}); ({ const Value t96787[] = {Value(function(w6849, "", 1, {g_46989, ink_46965, tone3_46957, glow3_46958}, 2))}; invoke(t96786, NM(21), SITE(63221), t96787, uint32_t(1)); }); });
(void)({ const Value t96788 = p_46963; ({ const Value t96789[] = {X_46976, Y_46977, Value((num(r_46978) * (equal(get(c2_46975, NM(206), SITE(63222)), TX(6387)) ? 1.045 : 1.07))), g_46989}; invoke(t96788, NM(231), SITE(63223), t96789, uint32_t(4)); }); });
(void)({ const Value t96790 = p_46963; ({ const Value t96791[] = {X_46976, Y_46977, Value((num(r_46978) * 0.995)), f6846(TX(5161), undefined, undefined, tone3_46957, glow3_46958)}; invoke(t96790, NM(231), SITE(63224), t96791, uint32_t(4)); }); });
}
} else {
if (equal(get(c2_46975, NM(206), SITE(63225)), TX(1424))) {
{
(void)({ const Value t96792 = p_46963; ({ const Value t96793[] = {X_46976, Y_46977, Value((num(r_46978) * 1.06)), f6846(TX(5161), undefined, undefined, tone3_46957, glow3_46958)}; invoke(t96792, NM(231), SITE(63226), t96793, uint32_t(4)); }); });
(void)({ const Value t96794 = p_46963; ({ const Value t96795[] = {X_46976, Y_46977, Value((num(r_46978) * 1.045)), Value((num(r_46978) * 0.025)), f6846(TX(5354), undefined, undefined, tone3_46957, glow3_46958)}; invoke(t96794, NM(47), SITE(63227), t96795, uint32_t(5)); }); });
}
} else {
if (equal(get(c2_46975, NM(206), SITE(63228)), TX(6390))) {
{
(void)({ const Value t96796 = p_46963; ({ const Value t96797[] = {X_46976, Y_46977, Value((num(r_46978) * 1.05)), f6846(TX(5161), undefined, undefined, tone3_46957, glow3_46958)}; invoke(t96796, NM(231), SITE(63229), t96797, uint32_t(4)); }); });
(void)({ const Value t96798 = p_46963; ({ const Value t96799[] = {X_46976, Y_46977, Value((num(r_46978) * 1.03)), Value(({ double t96800 = (num(r_46978) * 0.03); Jmax(t96800, (0.8 / num(kc_46960))); })), f6846(TX(6391), undefined, undefined, tone3_46957, glow3_46958)}; invoke(t96798, NM(47), SITE(63230), t96799, uint32_t(5)); }); });
}
}
}
}
}
(void)({ const Value t96801 = p_46963; ({ const Value t96802[] = {X_46976, Y_46977, r_46978, ({ Arr* t96803 = array(1); spread(t96803, get(c2_46975, NM(128), SITE(63231))); const Value t96803r = call(face4_46982, undefined, t96803->a, uint32_t(t96803->n)); keep(t96803); t96803r; })}; invoke(t96801, NM(231), SITE(63232), t96802, uint32_t(4)); }); });
if (equal(get(c2_46975, NM(206), SITE(63233)), TX(512))) {
(void)({ const Value t96804 = p_46963; ({ const Value t96805[] = {X_46976, Y_46977, r_46978, Value(Jmax(0.14, (0.7 / num(kc_46960)))), f6846(TX(6392), undefined, undefined, tone3_46957, glow3_46958)}; invoke(t96804, NM(47), SITE(63234), t96805, uint32_t(5)); }); });
}
if (truthy(get(c2_46975, NM(345), SITE(63235)))) {
{
(void)({ const Value t96806 = x_46956; invoke(t96806, NM(31), SITE(63236), nullptr, uint32_t(0)); });
(void)({ const Value t96807 = x_46956; invoke(t96807, NM(159), SITE(63237), nullptr, uint32_t(0)); });
(void)({ const Value t96808 = x_46956; ({ const Value t96809[] = {X_46976, Y_46977, Value((num(r_46978) * 0.97)), Value(0.0), Value(G.TAU3_147)}; invoke(t96808, NM(175), SITE(63238), t96809, uint32_t(5)); }); });
(void)({ const Value t96810 = x_46956; invoke(t96810, NM(290), SITE(63239), nullptr, uint32_t(0)); });
(void)({ const Value t96811 = p_46963; ({ const Value t96812[] = {Value((num(X_46976) - num(r_46978))), add(Y_46977, Value((num(r_46978) * 0.25))), Value((2.0 * num(r_46978))), r_46978, f6846(get(c2_46975, NM(345), SITE(63240)), undefined, undefined, tone3_46957, glow3_46958)}; invoke(t96811, NM(214), SITE(63241), t96812, uint32_t(5)); }); });
(void)({ const Value t96813 = x_46956; invoke(t96813, NM(38), SITE(63242), nullptr, uint32_t(0)); });
}
}
}
}
if (equal(get(c2_46975, NM(135), SITE(63243)), TX(6345))) {
{
{ double i_46993 = 0.0;
for (; (i_46993 < 12.0); (i_46993 = (i_46993 + 1.0))) {
{
double a2_46994 = (({ double t96815 = i_46993; (t96815 * G.TAU3_147); }) / 12.0); double C5_46995 = std::cos(a2_46994); double s2_46996 = std::sin(a2_46994); double w_46997 = ({ double t96816 = (num(r_46978) * (truthy(Jmod(i_46993, 3.0)) ? 0.035 : 0.06)); Jmax(t96816, (0.7 / num(kc_46960))); });
(void)({ const Value t96817 = p_46963; ({ const Value t96818[] = {I2_46979, Value(w_46997), add(X_46976, Value(((C5_46995 * num(r_46978)) * 0.92))), add(Y_46977, Value(((s2_46996 * num(r_46978)) * 0.92))), add(X_46976, Value(({ double t96819 = (C5_46995 * num(r_46978)); (t96819 * (truthy(Jmod(i_46993, 3.0)) ? 0.8 : 0.72)); }))), add(Y_46977, Value(({ double t96820 = (s2_46996 * num(r_46978)); (t96820 * (truthy(Jmod(i_46993, 3.0)) ? 0.8 : 0.72)); })))}; invoke(t96817, NM(48), SITE(63244), t96818, uint32_t(6)); }); });
}
} }
double h4_46992 = (5.2 / num(kc_46960));
if ((h4_46992 < (num(r_46978) * 0.34))) {
for (Walk t96821(listed({listed({TX(6393), Value((-90.0))}), listed({TX(6394), Value(0.0)}), listed({TX(5144), Value(90.0)}), listed({TX(13), Value(180.0)})})); t96821.next();) { const Value t96822 = listOf(t96821.now()); Value s2_46998 = element(t96822, 0.0); Value a2_46999 = element(t96822, 1.0);
(void)({ const Value t96823 = self; ({ const Value t96824[] = {p_46963, s2_46998, add(X_46976, Value(({ double t96825 = std::cos(((num(a2_46999) * M_PI) / 180.0)); (t96825 * ((num(r_46978) * 0.7) - (h4_46992 * 0.55))); }))), add(Y_46977, Value(({ double t96826 = std::sin(((num(a2_46999) * M_PI) / 180.0)); (t96826 * ((num(r_46978) * 0.7) - (h4_46992 * 0.55))); }))), Value(h4_46992), I2_46979, get(c2_46975, NM(121), SITE(63245))}; invoke(t96823, NM(1741), SITE(63246), t96824, uint32_t(7)); }); });
}
}
(void)({ const Value t96827 = self; ({ const Value t96828[] = {x_46956, c2_46975}; invoke(t96827, NM(451), SITE(63247), t96828, uint32_t(2)); }); });
continue;
}
}
if (equal(get(c2_46975, NM(135), SITE(63248)), TX(809))) {
continue;
}
if (truthy(get(c2_46975, NM(1956), SITE(63249)))) {
(void)({ const Value t96829 = self; ({ const Value t96830[] = {p_46963, c2_46975, ink_46965, on13_46959}; invoke(t96829, NM(2049), SITE(63250), t96830, uint32_t(4)); }); });
} else {
{
(void)({ const Value t96831 = self; ({ const Value t96832[] = {p_46963, c2_46975, ink_46965}; invoke(t96831, NM(155), SITE(63251), t96832, uint32_t(3)); }); });
(void)({ const Value t96833 = self; ({ const Value t96834[] = {p_46963, c2_46975, ink_46965}; invoke(t96833, NM(2557), SITE(63252), t96834, uint32_t(3)); }); });
}
}
if (((!truthy(get(c2_46975, NM(276), SITE(63253))) && !truthy(get(c2_46975, NM(1164), SITE(63254)))) && !equal(get(c2_46975, NM(206), SITE(63255)), TX(512)))) {
(void)({ const Value t96835 = self; ({ const Value t96836[] = {x_46956, c2_46975}; invoke(t96835, NM(451), SITE(63256), t96836, uint32_t(2)); }); });
}
}
}
return undefined;
}
// draw 8383
Value w6951(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_47402 = c[0]; Value b_47403 = c[1]; Value L3_47404 = c[2]; Value ground5_47405 = c[3]; Value hor_47406 = c[4]; 
if (less(get(self, NM(135), SITE(64365)), Value(0.0), 2)) {
return undefined;
}
double a2_47407 = ({ double t98010 = ({ Value t98009 = get(self, NM(135), SITE(64366)); (num(t98009) * num(get(self, NM(135), SITE(64367)))); }); (t98010 * (3.0 - (2.0 * num(get(self, NM(135), SITE(64368)))))); }); Value top2_47408 = ({ const Value t98011[] = {({ const Value t98015 = ({ Value t98013; t98013 = ({ const Value t98014 = L3_47404; if (t98014.none()) goto L98012; get(t98014, NM(13), SITE(64369)); }); L98012: t98013; }); truthy(t98015) ? t98015 : listed({Value(40.0), Value(48.0), Value(58.0)}); }), G.NIGHT_218, Value(0.35)}; call(G.mixc_216, undefined, t98011, uint32_t(3)); }); Value low9_47409 = ({ const Value t98016[] = {({ const Value t98020 = ({ Value t98018; t98018 = ({ const Value t98019 = L3_47404; if (t98019.none()) goto L98017; get(t98019, NM(274), SITE(64370)); }); L98017: t98018; }); truthy(t98020) ? t98020 : listed({Value(62.0), Value(70.0), Value(78.0)}); }), G.NIGHT_218, Value(0.35)}; call(G.mixc_216, undefined, t98016, uint32_t(3)); }); Value g_47410 = ({ const Value t98021[] = {({ const Value t98022 = ground5_47405; truthy(t98022) ? t98022 : listed({Value(50.0), Value(54.0), Value(58.0)}); }), G.NIGHT_218, Value(0.3)}; call(G.mixc_216, undefined, t98021, uint32_t(3)); }); Value y_47411 = ({ Value t98023 = get(b_47403, NM(8), SITE(64371)); add(t98023, Value((num(get(b_47403, NM(182), SITE(64372))) * num(hor_47406)))); }); Value m3_47412 = ({ Value t98024 = get(b_47403, NM(7), SITE(64373)); add(t98024, Value((num(get(b_47403, NM(4), SITE(64374))) / 2.0))); }); double H6_47413 = (num(({ Value t98025 = get(b_47403, NM(8), SITE(64375)); add(t98025, get(b_47403, NM(182), SITE(64376))); })) - num(y_47411));
(void)({ const Value t98026 = x_47402; invoke(t98026, NM(31), SITE(64377), nullptr, uint32_t(0)); });
(void)({ const Value t98027 = x_47402; invoke(t98027, NM(159), SITE(64378), nullptr, uint32_t(0)); });
(void)({ const Value t98028 = x_47402; ({ const Value t98029[] = {get(b_47403, NM(7), SITE(64379)), get(b_47403, NM(8), SITE(64380)), get(b_47403, NM(4), SITE(64381)), get(b_47403, NM(182), SITE(64382))}; invoke(t98028, NM(214), SITE(64383), t98029, uint32_t(4)); }); });
(void)({ const Value t98030 = x_47402; invoke(t98030, NM(290), SITE(64384), nullptr, uint32_t(0)); });
Value q2_47414 = ({ const Value t98031 = x_47402; ({ const Value t98032[] = {Value(0.0), get(b_47403, NM(8), SITE(64385)), Value(0.0), y_47411}; invoke(t98031, NM(265), SITE(64386), t98032, uint32_t(4)); }); });
(void)({ const Value t98033 = q2_47414; ({ const Value t98034[] = {Value(0.0), ({ const Value t98035[] = {top2_47408, Value(a2_47407)}; call(G.rgb2_217, undefined, t98035, uint32_t(2)); })}; invoke(t98033, NM(43), SITE(64387), t98034, uint32_t(2)); }); });
(void)({ const Value t98036 = q2_47414; ({ const Value t98037[] = {Value(1.0), ({ const Value t98038[] = {low9_47409, Value(a2_47407)}; call(G.rgb2_217, undefined, t98038, uint32_t(2)); })}; invoke(t98036, NM(43), SITE(64388), t98037, uint32_t(2)); }); });
(void)({ const Value t98039 = q2_47414; set(x_47402, NM(25), t98039, SITE(64389)); t98039; });
(void)({ const Value t98040 = x_47402; ({ const Value t98041[] = {get(b_47403, NM(7), SITE(64390)), get(b_47403, NM(8), SITE(64391)), get(b_47403, NM(4), SITE(64392)), Value((num(y_47411) - num(get(b_47403, NM(8), SITE(64393)))))}; invoke(t98040, NM(44), SITE(64394), t98041, uint32_t(4)); }); });
(void)(q2_47414 = ({ const Value t98042 = x_47402; ({ const Value t98043[] = {Value(0.0), y_47411, Value(0.0), ({ Value t98044 = get(b_47403, NM(8), SITE(64395)); add(t98044, get(b_47403, NM(182), SITE(64396))); })}; invoke(t98042, NM(265), SITE(64397), t98043, uint32_t(4)); }); }));
(void)({ const Value t98045 = q2_47414; ({ const Value t98046[] = {Value(0.0), ({ const Value t98047[] = {({ const Value t98048[] = {g_47410, low9_47409, Value(0.6)}; call(G.mixc_216, undefined, t98048, uint32_t(3)); }), Value(a2_47407)}; call(G.rgb2_217, undefined, t98047, uint32_t(2)); })}; invoke(t98045, NM(43), SITE(64398), t98046, uint32_t(2)); }); });
(void)({ const Value t98049 = q2_47414; ({ const Value t98050[] = {Value(0.3), ({ const Value t98051[] = {g_47410, Value(a2_47407)}; call(G.rgb2_217, undefined, t98051, uint32_t(2)); })}; invoke(t98049, NM(43), SITE(64399), t98050, uint32_t(2)); }); });
(void)({ const Value t98052 = q2_47414; ({ const Value t98053[] = {Value(1.0), ({ const Value t98054[] = {({ const Value t98055[] = {g_47410, G.NIGHT_218, Value(0.4)}; call(G.mixc_216, undefined, t98055, uint32_t(3)); }), Value(a2_47407)}; call(G.rgb2_217, undefined, t98054, uint32_t(2)); })}; invoke(t98052, NM(43), SITE(64400), t98053, uint32_t(2)); }); });
(void)({ const Value t98056 = q2_47414; set(x_47402, NM(25), t98056, SITE(64401)); t98056; });
(void)({ const Value t98057 = x_47402; ({ const Value t98058[] = {get(b_47403, NM(7), SITE(64402)), y_47411, get(b_47403, NM(4), SITE(64403)), Value(H6_47413)}; invoke(t98057, NM(44), SITE(64404), t98058, uint32_t(4)); }); });
(void)({ const Value t98061 = ({ const Value t98059[] = {({ const Value t98060[] = {g_47410, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.3)}; call(G.mixc_216, undefined, t98060, uint32_t(3)); }), Value((0.5 * a2_47407))}; call(G.rgb2_217, undefined, t98059, uint32_t(2)); }); set(x_47402, NM(25), t98061, SITE(64405)); t98061; });
for (Walk t98062(listed({Value((-1.0)), Value(1.0)})); t98062.next();) { Value e_47415 = t98062.now();
{
(void)({ const Value t98063 = x_47402; invoke(t98063, NM(159), SITE(64406), nullptr, uint32_t(0)); });
(void)({ const Value t98064 = x_47402; ({ const Value t98065[] = {m3_47412, y_47411}; invoke(t98064, NM(166), SITE(64407), t98065, uint32_t(2)); }); });
(void)({ const Value t98066 = x_47402; ({ const Value t98067[] = {add(m3_47412, Value(((num(e_47415) * H6_47413) * 1.3))), add(y_47411, Value(H6_47413))}; invoke(t98066, NM(165), SITE(64408), t98067, uint32_t(2)); }); });
(void)({ const Value t98068 = x_47402; ({ const Value t98069[] = {add(m3_47412, Value(((num(e_47415) * H6_47413) * 1.24))), add(y_47411, Value(H6_47413))}; invoke(t98068, NM(165), SITE(64409), t98069, uint32_t(2)); }); });
(void)({ const Value t98070 = x_47402; invoke(t98070, NM(161), SITE(64410), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t98071 = x_47402; invoke(t98071, NM(38), SITE(64411), nullptr, uint32_t(0)); });
return undefined;
}
// ease 8417
Value w6955(const Call& c) { Globals& G = *now_; (void)c;     Value x_47423 = c[0]; Value a2_47424 = c[1]; Value b_47425 = c[2]; 
return ({ const Value t98075[] = {({ const Value t98076[] = {Value(({ double t98077 = (num(x_47423) - num(a2_47424)); (t98077 / (num(b_47425) - num(a2_47424))); }))}; call(G.clamp4_220, undefined, t98076, uint32_t(1)); })}; call(G.S2_222, undefined, t98075, uint32_t(1)); });
}
// BOX 9711
Value w7054(const Call& c) { (void)c;     Value a2_48022 = c[0]; Value b_48023 = c[1]; Value d_48024 = c[2]; Value e_48025 = c[3]; 
return listed({listed({a2_48022, b_48023}), listed({a2_48022, e_48025}), listed({d_48024, e_48025}), listed({d_48024, b_48023}), listed({a2_48022, b_48023})});
}
// lineTo 10933
Value w7090(const Call& c) { Globals& G = *now_; (void)c;     Value x_48159 = c[0]; Value y_48160 = c[1]; 
(void)({ const Value t99317[] = {x_48159, y_48160}; call(G.see_417, undefined, t99317, uint32_t(2)); });
(void)f165(x_48159, y_48160);
return undefined;
}
// age2 12502
Value f7224(Value k2_48893, Value used_48880) { 
return ({ const Value t101040 = used_48880; ({ const Value t101041[] = {k2_48893}; invoke(t101040, NM(1029), SITE(66524), t101041, uint32_t(1)); }); });
}
// stadium 13040
Value w7275(const Call& c) { Globals& G = *now_; (void)c;     Value K_49209 = c[0]; Value i_49210 = c[1]; Value T4_49211 = c[2]; 
Value P14_49212 = f126(K_49209, T4_49211, made(SHAPE(1236), {Value(1.0)})); double W8_49213 = 104.0; bool day62_49214 = (Jmod(num(({ Value t101808 = get(get(K_49209, NM(119), SITE(67007)), NM(351), SITE(67008)); add(t101808, Value(double(i32((num(get(get(K_49209, NM(121), SITE(67009)), NM(122), SITE(67010))) / 24.0)) | i32(0.0)))); })), 7.0) == 5.0); bool game_49215 = (((day62_49214 && less(get(K_49209, NM(102), SITE(67011)), Value(13.0), 1)) && less(get(K_49209, NM(102), SITE(67012)), Value(19.0), 0)) || (((Jmod(double(i32(num(get(get(K_49209, NM(119), SITE(67013)), NM(351), SITE(67014)))) | i32(0.0)), 7.0) == 2.0) && less(get(K_49209, NM(102), SITE(67015)), Value(18.0), 1)) && less(get(K_49209, NM(102), SITE(67016)), Value(23.0), 0))); double on13_49216 = ({ double t101811 = (0.5 * num(get(get(K_49209, NM(171), SITE(67017)), NM(203), SITE(67018)))); Jmax(t101811, num((game_49215 ? ({ const Value t101809 = get(K_49209, NM(171), SITE(67019)); ({ const Value t101810[] = {Value(0.2), Value(3.0), Value((-2.0)), Value(0.4)}; invoke(t101809, NM(101), SITE(67020), t101810, uint32_t(4)); }); }) : Value(0.0)))); });
for (Walk t101812(listed({Value(((-W8_49213) + 14.0)), Value((W8_49213 - 14.0))})); t101812.next();) { Value a2_49218 = t101812.now();
(void)f229(K_49209, P14_49212, a2_49218, 66.0, (on13_49216 * 0.9));
}
(void)({ const Value t101813 = P14_49212; ({ const Value t101814[] = {Value((-W8_49213)), Value((-2.0)), Value((2.0 * W8_49213)), Value(14.0), listed({Value(158.0), Value(156.0), Value(150.0)})}; invoke(t101813, NM(82), SITE(67021), t101814, uint32_t(5)); }); });
(void)({ const Value t101815 = P14_49212; ({ const Value t101816[] = {listed({listed({Value((-W8_49213)), Value(12.0)}), listed({Value(((-W8_49213) - 3.0)), Value(27.0)}), listed({Value((W8_49213 + 3.0)), Value(27.0)}), listed({Value(W8_49213), Value(12.0)})}), listed({Value(176.0), Value(60.0), Value(52.0)})}; invoke(t101815, NM(245), SITE(67022), t101816, uint32_t(2)); }); });
(void)({ const Value t101817 = P14_49212; ({ const Value t101818[] = {listed({listed({Value((-W8_49213)), Value(12.0)}), listed({Value(((-W8_49213) - 3.0)), Value(27.0)}), listed({Value((W8_49213 + 3.0)), Value(27.0)}), listed({Value(W8_49213), Value(12.0)})}), Value(0.5), Value(0.3)}; invoke(t101817, NM(252), SITE(67023), t101818, uint32_t(3)); }); });
Value l_49217 = Value(array());
{ double e_49219 = 1.0;
for (; (e_49219 < 26.0); (e_49219 = (e_49219 + 1.0))) {
(void)({ const Value t101820 = l_49217; ({ const Value t101821[] = {listed({listed({Value(((-W8_49213) + (e_49219 * 8.0))), Value(0.0)}), listed({({ Value t101823 = ({ const Value t101822[] = {Value((-W8_49213)), Value(((-W8_49213) - 3.0)), Value(0.9)}; call(G.mix3_221, undefined, t101822, uint32_t(3)); }); add(t101823, Value((e_49219 * 8.24))); }), Value(26.0)})})}; invoke(t101820, NM(2), SITE(67024), t101821, uint32_t(1)); }); });
} }
(void)({ const Value t101824 = P14_49212; ({ const Value t101825[] = {l_49217, listed({Value(206.0), Value(204.0), Value(196.0)}), Value(Jmax(1.0, (0.5 * num(get(T4_49211, NM(235), SITE(67025))))))}; invoke(t101824, NM(246), SITE(67026), t101825, uint32_t(3)); }); });
(void)({ const Value t101826 = P14_49212; ({ const Value t101827[] = {Value(((-W8_49213) + 5.0)), Value(2.0), Value(24.0), Value(2.0), Value(8.0), Value(5.0), Value(4.6), Value(3.4), get(i_49210, NM(106), SITE(67027)), made(SHAPE(424), {Value(1.0), Value(0.7)})}; invoke(t101826, NM(254), SITE(67028), t101827, uint32_t(10)); }); });
(void)({ const Value t101828 = P14_49212; ({ const Value t101829[] = {listed({listed({Value(((-W8_49213) - 9.0)), Value(27.0)}), listed({Value(((-W8_49213) - 7.0)), Value(30.6)}), listed({Value((W8_49213 + 7.0)), Value(30.6)}), listed({Value((W8_49213 + 9.0)), Value(27.0)})}), ({ const Value t101830 = P14_49212; ({ const Value t101831[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t101830, NM(249), SITE(67029), t101831, uint32_t(1)); }); })}; invoke(t101828, NM(245), SITE(67030), t101829, uint32_t(2)); }); });
(void)({ const Value t101832 = P14_49212; ({ const Value t101833[] = {Value(((-W8_49213) - 9.0)), Value(26.2), Value(((2.0 * W8_49213) + 18.0)), Value(1.2), listed({Value(226.0), Value(228.0), Value(226.0)}), Value(false)}; invoke(t101832, NM(82), SITE(67031), t101833, uint32_t(6)); }); });
for (Walk t101834(listed({Value(((-W8_49213) - 4.0)), Value((W8_49213 + 4.0))})); t101834.next();) { Value a2_49220 = t101834.now();
(void)f229(K_49209, P14_49212, a2_49220, 72.0, on13_49216);
}
if ((on13_49216 > 0.02)) {
(void)({ const Value t101835 = P14_49212; ({ const Value t101836[] = {Value(0.0), Value(30.0), Value(90.0), listed({Value(226.0), Value(236.0), Value(255.0)}), Value((0.34 * on13_49216))}; invoke(t101835, NM(259), SITE(67032), t101836, uint32_t(5)); }); });
}
{ double e_49221 = 0.0;
for (; (e_49221 < 7.0); (e_49221 = (e_49221 + 1.0))) {
{
double a2_49222 = ((-84.0) + (e_49221 * 28.0)); double u_49223 = std::sin(({ double t101838 = (num(get(K_49209, NM(123), SITE(67033))) * 2.4); (t101838 + e_49221); }));
(void)({ const Value t101839 = P14_49212; ({ const Value t101840[] = {listed({listed({listed({Value(a2_49222), Value(30.6)}), listed({Value(a2_49222), Value(39.0)})})}), get(P14_49212, NM(239), SITE(67034)), Value(0.9)}; invoke(t101839, NM(246), SITE(67035), t101840, uint32_t(3)); }); });
(void)({ const Value t101841 = P14_49212; ({ const Value t101842[] = {listed({listed({Value(a2_49222), Value(38.8)}), listed({Value((a2_49222 + 2.6)), Value((38.6 + (0.3 * u_49223)))}), listed({Value((a2_49222 + 5.0)), Value((38.8 - (0.3 * u_49223)))}), listed({Value((a2_49222 + 5.0)), Value((35.8 - (0.3 * u_49223)))}), listed({Value((a2_49222 + 2.6)), Value((35.6 + (0.3 * u_49223)))}), listed({Value(a2_49222), Value(35.8)})}), (truthy(double(i32(e_49221) & i32(1.0))) ? listed({Value(230.0), Value(230.0), Value(224.0)}) : listed({Value(186.0), Value(50.0), Value(46.0)}))}; invoke(t101841, NM(245), SITE(67036), t101842, uint32_t(2)); }); });
}
} }
(void)({ const Value t101843 = P14_49212; ({ const Value t101844[] = {TX(6474), Value(0.0), Value(15.4), Value(5.2), listed({Value(240.0), Value(238.0), Value(230.0)})}; invoke(t101843, NM(37), SITE(67037), t101844, uint32_t(5)); }); });
if ((game_49215 || day62_49214)) {
{ double e_49224 = 0.0;
for (; (e_49224 < 30.0); (e_49224 = (e_49224 + 1.0))) {
(void)({ const Value t101846 = K_49209; ({ const Value t101847[] = {Value(({ double t101849 = ({ double t101848 = (num(get(i_49210, NM(77), SITE(67038))) - 80.0); (t101848 + (e_49224 * 5.4)); }); (t101849 + (3.0 * std::sin((e_49224 * 7.0)))); })), Value(({ double t101850 = (num(get(i_49210, NM(108), SITE(67039))) - 5.0); (t101850 - (Jmod(e_49224, 4.0) * 2.0)); })), ({ Obj* t101851 = object(4); copyInto(t101851, ({ const Value t101852 = K_49209; ({ const Value t101853[] = {Value(double(i32(num(({ Value t101854 = get(i_49210, NM(106), SITE(67040)); add(t101854, Value(e_49224)); }))) & i32(4095.0)))}; invoke(t101852, NM(353), SITE(67041), t101853, uint32_t(1)); }); })); t101851->put(NM(130), (truthy(Jmod(e_49224, 3.0)) ? TX(6475) : TX(2097))); t101851->put(NM(114), Value((truthy(double(i32(e_49224) & i32(1.0))) ? 1.0 : (-1.0)))); t101851->put(NM(111), Value(({ double t101855 = (num(get(K_49209, NM(123), SITE(67042))) * 4.6); (t101855 + e_49224); }))); Value{t101851}; })}; invoke(t101846, NM(125), SITE(67043), t101847, uint32_t(3)); }); });
} }
}
for (Walk t101856(listed({Value(((-W8_49213) - 22.0)), Value(((-W8_49213) - 32.0)), Value((W8_49213 + 24.0)), Value((W8_49213 + 34.0))})); t101856.next();) { Value a2_49225 = t101856.now();
(void)({ const Value t101857 = P14_49212; ({ const Value t101858[] = {a2_49225, Value(0.0), Value((13.0 + double(i32(num(a2_49225)) & i32(3.0)))), TX(82), Value(double(i32(num(a2_49225)) & i32(7.0)))}; invoke(t101857, NM(261), SITE(67044), t101858, uint32_t(5)); }); });
}
return undefined;
}
// day 13119
Value w7277(const Call& c) { (void)c;     Value e_49243 = c[0]; 
return Value(less(get(e_49243, NM(323), SITE(67113)), Value((-4.0)), 1));
}
// p 13590
Value f7309(Value X_49400, Value h4_49401, Value K_49381, Value z_49389) { 
return listed({({ const Value t102367 = K_49381; ({ const Value t102368[] = {X_49400, z_49389}; invoke(t102367, NM(296), SITE(67436), t102368, uint32_t(2)); }); }), ({ const Value t102369 = K_49381; ({ const Value t102370[] = {h4_49401, z_49389}; invoke(t102369, NM(297), SITE(67437), t102370, uint32_t(2)); }); })});
}
// photo 14788
Value w7385(const Call& c) { Globals& G = *now_; (void)c;     Value K_49959 = c[0]; Value q2_49960 = c[1]; 
(void)({ const Value t104121 = K_49959; ({ const Value t104122[] = {get(q2_49960, NM(77), SITE(68738)), get(q2_49960, NM(108), SITE(68739)), ({ Obj* t104123 = object(4); copyInto(t104123, ({ const Value t104124 = K_49959; ({ const Value t104125[] = {get(q2_49960, NM(110), SITE(68740))}; invoke(t104124, NM(353), SITE(68741), t104125, uint32_t(1)); }); })); t104123->put(NM(57), TX(624)); t104123->put(NM(114), Value(1.0)); t104123->put(NM(143), Value(1.0)); Value{t104123}; })}; invoke(t104121, NM(125), SITE(68742), t104122, uint32_t(3)); }); });
(void)({ const Value t104126 = K_49959; ({ const Value t104127[] = {add(get(q2_49960, NM(77), SITE(68743)), Value(3.2)), get(q2_49960, NM(108), SITE(68744)), ({ Obj* t104128 = object(3); copyInto(t104128, ({ const Value t104129 = K_49959; ({ const Value t104130[] = {add(get(q2_49960, NM(110), SITE(68745)), Value(1.0))}; invoke(t104129, NM(353), SITE(68746), t104130, uint32_t(1)); }); })); t104128->put(NM(113), TX(959)); t104128->put(NM(114), Value((-1.0))); Value{t104128}; })}; invoke(t104126, NM(125), SITE(68747), t104127, uint32_t(3)); }); });
(void)({ const Value t104131 = K_49959; ({ const Value t104132[] = {add(get(q2_49960, NM(77), SITE(68748)), Value(4.0)), get(q2_49960, NM(108), SITE(68749)), ({ const Value t104133[] = {K_49959, add(get(q2_49960, NM(110), SITE(68750)), Value(2.0)), made(SHAPE(183), {Value((-1.0))})}; call(G.kid_555, undefined, t104133, uint32_t(3)); })}; invoke(t104131, NM(125), SITE(68751), t104132, uint32_t(3)); }); });
(void)({ const Value t104134 = K_49959; ({ const Value t104135[] = {made(SHAPE(434), {({ Value t104136 = listed({TX(312), TX(2058), TX(1289), TX(6545)}); element(t104136, Jmod(std::fabs(num(get(q2_49960, NM(110), SITE(68752)))), 4.0)); }), Value((num(get(q2_49960, NM(77), SITE(68753))) - 5.4)), Value(1.0), Value(0.0), Value(4.6), TX(6561), Value(0.0), Value(1.0), Value(true)}), get(q2_49960, NM(108), SITE(68754)), get(get(K_49959, NM(119), SITE(68755)), NM(40), SITE(68756))}; invoke(t104134, NM(1473), SITE(68757), t104135, uint32_t(3)); }); });
return undefined;
}
// sandstone 16458
Value w7492(const Call& c) { Globals& G = *now_; (void)c;     Value X_50827 = c[0]; Value z_50828 = c[1]; Value base10_50829 = c[2]; Value k_50830 = c[3]; Value sd_50831 = c[4]; Value w_50832 = c[5]; 
Value V3_50833 = get(G.LEVEL2_584, NM(2662), SITE(70356)); Value B12_50834 = ({ const Value t106781[] = {w_50832, X_50827}; call(G.far2_475, undefined, t106781, uint32_t(2)); }); Value R3_50835 = ({ const Value t106782[] = {sd_50831, add(Value(1430.0), k_50830), Value((num(X_50827) / ((num(z_50828) * 0.9) + 300.0)))}; call(G.noise_225, undefined, t106782, uint32_t(3)); }); Value q2_50836 = ({ const Value t106783[] = {sd_50831, add(Value(1440.0), k_50830), Value((num(X_50827) / ((num(z_50828) * 0.16) + 60.0)))}; call(G.noise_225, undefined, t106783, uint32_t(3)); });
if (less(z_50828, Value(62.0), 0)) {
return Value(({ double t106785 = ({ Value t106784 = add(V3_50833, Value(2.0)); Jmax(num(t106784), (num(base10_50829) - 5.0)); }); (t106785 + (0.4 * num(q2_50836))); }));
}
if (less(z_50828, Value(80.0), 0)) {
return Value(({ double t106787 = ({ Value t106786 = add(V3_50833, Value(1.6)); Jmax(num(t106786), (num(base10_50829) - 7.0)); }); (t106787 + (0.4 * num(q2_50836))); }));
}
if ((less(z_50828, Value(262.0), 0) && less(z_50828, B12_50834, 0))) {
return Value((num(V3_50833) - 4.0));
}
if (less(z_50828, Value(400.0), 0)) {
return ({ Value t106788 = add(V3_50833, Value(4.0)); add(t106788, Value((2.0 * num(q2_50836)))); });
}
if (less(z_50828, Value(700.0), 0)) {
return ({ Value t106790 = ({ Value t106789 = add(V3_50833, Value(15.0)); add(t106789, Value((9.0 * num(add(R3_50835, Value(0.5)))))); }); add(t106790, Value((3.0 * num(q2_50836)))); });
}
Value M7_50837 = ({ const Value t106791[] = {sd_50831, X_50827, z_50828}; call(G.mesa_587, undefined, t106791, uint32_t(3)); });
if (less(z_50828, Value(1200.0), 0)) {
return ({ Value t106794 = ({ Value t106793 = ({ Value t106792 = add(V3_50833, Value(44.0)); add(t106792, Value((18.0 * num(R3_50835)))); }); add(t106793, Value((116.0 * num(M7_50837)))); }); add(t106794, Value((7.0 * num(q2_50836)))); });
}
if (less(z_50828, Value(2400.0), 0)) {
return ({ Value t106797 = ({ Value t106796 = ({ Value t106795 = add(V3_50833, Value(105.0)); add(t106795, Value((26.0 * num(R3_50835)))); }); add(t106796, Value((100.0 * num(M7_50837)))); }); add(t106797, Value((6.0 * num(q2_50836)))); });
}
return ({ Value t106800 = ({ Value t106799 = ({ Value t106798 = add(V3_50833, Value(190.0)); add(t106798, Value((30.0 * num(R3_50835)))); }); add(t106799, Value((((less(z_50828, Value(5000.0), 0) ? 130.0 : 170.0) * num(M7_50837)) * num(M7_50837)))); }); add(t106800, Value((7.0 * num(q2_50836)))); });
}
// function 16497
Value w7496(const Call& c) { (void)c;     Value __50870 = c[0]; Value s2_50871 = c[1]; 
return ({ const Value t106832 = global(NM(154), SITE(70358)); ({ const Value t106833[] = {made(SHAPE(11), {Value(30.0)}), Value(function(w7497, "", 2, {s2_50871}, 2))}; invoke(t106832, NM(100), SITE(70359), t106833, uint32_t(2)); }); });
}
// function 16787
Value w7524(const Call& c) { (void)c;   const Value l_51071 = c.fn->held_()[0]; const Value T4_51072 = c.fn->held_()[1];  Value p_51076 = c[0]; 
return listed({listed({Value(({ double t107325 = ({ Value t107324 = get(p_51076, NM(7), SITE(70702)); (num(t107324) - num(get(element(l_51071, 0.0), NM(7), SITE(70703)))); }); (t107325 / num(get(T4_51072, NM(235), SITE(70704)))); })), Value((-0.2))}), listed({Value(({ double t107327 = ({ Value t107326 = get(p_51076, NM(7), SITE(70705)); (num(t107326) - num(get(element(l_51071, 0.0), NM(7), SITE(70706)))); }); (t107327 / num(get(T4_51072, NM(235), SITE(70707)))); })), Value(1.0)})});
}
// bikes 17931
Value w7608(const Call& c) { Globals& G = *now_; (void)c;     Value K_51393 = c[0]; Value q2_51394 = c[1]; Value T4_51395 = c[2]; 
Value P14_51396 = f126(K_51393, T4_51395, undefined);
(void)({ const Value t107940 = P14_51396; ({ const Value t107941[] = {listed({listed({listed({Value((-4.0)), Value(0.7)}), listed({Value(4.0), Value(0.7)})})}), get(P14_51396, NM(239), SITE(71111)), Value(1.2)}; invoke(t107940, NM(246), SITE(71112), t107941, uint32_t(3)); }); });
{ double e_51397 = 0.0;
for (; (e_51397 < 7.0); (e_51397 = (e_51397 + 1.0))) {
{
double a2_51398 = ((-3.6) + (e_51397 * 1.2));
(void)({ const Value t107943 = P14_51396; ({ const Value t107944[] = {Value((a2_51398 - 0.3)), Value(0.34), Value(0.33), null}; invoke(t107943, NM(231), SITE(71113), t107944, uint32_t(4)); }); });
(void)({ const Value t107945 = P14_51396; ({ const Value t107946[] = {Value((a2_51398 + 0.55)), Value(0.34), Value(0.33), null}; invoke(t107945, NM(231), SITE(71114), t107946, uint32_t(4)); }); });
(void)({ const Value t107947 = P14_51396; ({ const Value t107948[] = {listed({listed({listed({Value((a2_51398 - 0.3)), Value(0.34)}), listed({Value(a2_51398), Value(0.8)}), listed({Value((a2_51398 + 0.45)), Value(0.8)}), listed({Value((a2_51398 + 0.55)), Value(0.34)})}), listed({listed({Value(a2_51398), Value(0.8)}), listed({Value((a2_51398 + 0.2)), Value(0.34)}), listed({Value((a2_51398 + 0.45)), Value(0.8)})})}), ({ Value t107949 = listed({listed({Value(180.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(100.0), Value(150.0)}), listed({Value(200.0), Value(170.0), Value(70.0)})}); element(t107949, Jmod(e_51397, 3.0)); }), Value(1.2)}; invoke(t107947, NM(246), SITE(71115), t107948, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t107952 = ({ const Value t107950[] = {K_51393}; call(G.out_640, undefined, t107950, uint32_t(1)); }); !truthy(t107952) ? t107952 : ({ const Value t107951[] = {K_51393}; call(G.warm3_641, undefined, t107951, uint32_t(1)); }); }))) {
{
Value g_51399 = ({ const Value t107953[] = {K_51393, Value(60.0), Value(4.2), Value((num(({ const Value t107954 = T4_51395; ({ const Value t107955[] = {Value(1.0)}; invoke(t107954, NM(126), SITE(71116), t107955, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_399, undefined, t107953, uint32_t(4)); });
(void)({ const Value t107956[] = {K_51393, q2_51394, ({ Value t107957 = get(q2_51394, NM(77), SITE(71117)); add(t107957, get(g_51399, NM(7), SITE(71118))); }), get(g_51399, NM(114), SITE(71119)), get(g_51399, NM(80), SITE(71120)), Value(1.0)}; call(G.cyc_643, undefined, t107956, uint32_t(6)); });
(void)({ const Value t107958[] = {K_51393, q2_51394, Value(({ Value t107960 = ({ Value t107959 = get(q2_51394, NM(77), SITE(71121)); add(t107959, get(g_51399, NM(7), SITE(71122))); }); (num(t107960) - (num(get(g_51399, NM(114), SITE(71123))) * 3.0)); })), get(g_51399, NM(114), SITE(71124)), get(g_51399, NM(80), SITE(71125)), Value(2.0)}; call(G.cyc_643, undefined, t107958, uint32_t(6)); });
}
}
return undefined;
}
// altaz 19651
Value w7688(const Call& c) { Globals& G = *now_; (void)c;     Value ha_51829 = c[0]; Value dec_51830 = c[1]; Value lat2_51831 = c[2]; 
double s2_51832 = ((std::sin(num(lat2_51831)) * std::sin(num(dec_51830))) + ((std::cos(num(lat2_51831)) * std::cos(num(dec_51830))) * std::cos(num(ha_51829)))); double el2_51833 = std::asin(num(({ const Value t109092[] = {Value(s2_51832), Value((-1.0)), Value(1.0)}; call(G.clamp4_220, undefined, t109092, uint32_t(3)); })));
return made(SHAPE(1306), {Value(el2_51833), Value(std::atan2(((-std::cos(num(dec_51830))) * std::sin(num(ha_51829))), ((std::sin(num(dec_51830)) * std::cos(num(lat2_51831))) - ((std::cos(num(dec_51830)) * std::sin(num(lat2_51831))) * std::cos(num(ha_51829))))))});
}
// horn 21923
Value w7846(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_52458 = c[0]; Value E2_52459 = c[1]; Value tm_52460 = c[2]; Value st4_52461 = c[3]; 
Value T4_52462 = get(self, NM(828), SITE(73445));
if (truthy(({ const bool t110739 = (equal(E2_52459, T4_52462) || !equal(M7_52458, T4_52462)); t110739 ? Value(t110739) : get(st4_52461, NM(852), SITE(73446)); }))) {
return undefined;
}
Value e_52463 = ({ const Value t110740 = get(self, NM(2337), SITE(73447)); ({ const Value t110741[] = {E2_52459}; invoke(t110740, NM(176), SITE(73448), t110741, uint32_t(1)); }); });
if (!truthy(e_52463)) {
(void)({ const Value t110742 = get(self, NM(2337), SITE(73449)); ({ const Value t110743[] = {E2_52459, (e_52463 = made(SHAPE(1328), {get(T4_52462, NM(123), SITE(73450)), Value(0.0)}))}; invoke(t110742, NM(179), SITE(73451), t110743, uint32_t(2)); }); });
}
if (((less(tm_52460, Value(1.55), 0) && !truthy(get(e_52463, NM(2034), SITE(73452)))) && less(get(T4_52462, NM(922), SITE(73453)), Value(0.3), 1))) {
{
(void)({ const double t110744 = 1.0; set(e_52463, NM(2034), Value(t110744), SITE(73454)); t110744; });
bool sc_52464 = equal(({ Value t110746; t110746 = ({ const Value t110747 = get(self, NM(1144), SITE(73455)); if (t110747.none()) goto L110745; get(t110747, NM(112), SITE(73456)); }); L110745: t110746; }), E2_52459);
if (((sc_52464 || less(({ const Value t110748 = self; invoke(t110748, NM(1267), SITE(73457), nullptr, uint32_t(0)); }), Value(0.75), 0)) && ({ Value t110750 = get(T4_52462, NM(123), SITE(73458)); less(t110750, ({ const Value t110749 = get(self, NM(2374), SITE(73459)); truthy(t110749) ? t110749 : Value(0.0); }), 1); }))) {
{
(void)({ const Value t110751 = get(T4_52462, NM(1331), SITE(73460)); ({ const Value t110752[] = {E2_52459, ({ const Value t110753 = get(T4_52462, NM(1331), SITE(73461)); ({ const Value t110754[] = {Value((sc_52464 ? 2.0 : 1.0))}; invoke(t110753, NM(1322), SITE(73462), t110754, uint32_t(1)); }); }), TX(4985)}; invoke(t110751, NM(2679), SITE(73463), t110752, uint32_t(3)); }); });
(void)({ const Value t110755 = add(get(T4_52462, NM(123), SITE(73464)), Value(2.0)); set(self, NM(2374), t110755, SITE(73465)); t110755; });
if (less(({ const Value t110756 = self; invoke(t110756, NM(1267), SITE(73466), nullptr, uint32_t(0)); }), Value(0.34), 0)) {
(void)({ const Value t110757 = get(get(T4_52462, NM(1331), SITE(73467)), NM(1941), SITE(73468)); ({ const Value t110758[] = {made(SHAPE(1309), {E2_52459, Value((Jmax(0.2, num(tm_52460)) + 0.45)), Value(function(w7847, "do", 1, {T4_52462}, 2))})}; invoke(t110757, NM(2), SITE(73469), t110758, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
// rate 22332
Value w7880(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52625 = c[0]; 
return Value(({ double t111164 = ({ double t111162 = (1.25 * num(get(self, NM(639), SITE(73914)))); (t111162 * (truthy(get(o_52625, NM(590), SITE(73915))) ? 0.78 : 1.0)); }); Jmin(t111164, num(({ const Value t111163[] = {o_52625}; call(G.slide_804, undefined, t111163, uint32_t(1)); }))); }));
}
// pocket 24824
Value w8039(const Call& c) { Globals& G = *now_; (void)c;     Value t_53699 = c[0]; 
Value u_53700 = ({ const Value t114482[] = {t_53699, Value(13.0), Value(5.0), Value(1.0)}; call(G.tog_855, undefined, t114482, uint32_t(4)); });
return made(SHAPE(1361), {({ const Value t114483[] = {Value(0.05), Value((-0.03)), u_53700}; call(G.mix4_853, undefined, t114483, uint32_t(3)); }), Value(0.885), ({ Value t114486 = ({ const Value t114484[] = {Value((-0.07)), Value(0.0), u_53700}; call(G.mix4_853, undefined, t114484, uint32_t(3)); }); add(t114486, Value((0.008 * num(({ const Value t114485[] = {Value((num(t_53699) * 0.8))}; call(G.sin2_844, undefined, t114485, uint32_t(1)); }))))); }), listed({Value(0.035), Value((-0.4))}), listed({Value(0.07), Value((-0.42))}), Value(1.0), listed({listed({({ const Value t114487[] = {Value(0.17), Value(0.1), u_53700}; call(G.mix4_853, undefined, t114487, uint32_t(3)); }), Value(0.0)}), listed({({ const Value t114488[] = {Value((-0.03)), Value((-0.09)), u_53700}; call(G.mix4_853, undefined, t114488, uint32_t(3)); }), Value(0.0)})}), Value((0.05 * num(({ const Value t114489[] = {Value((num(t_53699) * 0.3))}; call(G.sin2_844, undefined, t114489, uint32_t(1)); }))))});
}
// hips 24828
Value w8040(const Call& c) { Globals& G = *now_; (void)c;     Value t_53701 = c[0]; 
return made(SHAPE(1362), {Value((-0.04)), listed({Value(0.02), Value((-0.4))}), listed({Value((-0.02)), Value((-0.4))}), Value(1.0), Value((0.05 * num(({ const Value t114490[] = {t_53701}; call(G.sin2_844, undefined, t114490, uint32_t(1)); }))))});
}
// sit 24879
Value w8064(const Call& c) { Globals& G = *now_; (void)c;     Value t_53735 = c[0]; 
return made(SHAPE(1370), {Value(0.47), Value((-0.03)), listed({Value(0.3), Value((-0.36))}), listed({Value(0.24), Value((-0.38))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value((0.05 * num(({ const Value t114551[] = {Value((num(t_53735) * 0.5))}; call(G.sin2_844, undefined, t114551, uint32_t(1)); }))))});
}
// tug 24959
Value w8104(const Call& c) { Globals& G = *now_; (void)c;     Value t_53788 = c[0]; 
return made(SHAPE(1385), {listed({Value(0.5), Value((-0.24))}), listed({Value(0.44), Value((-0.26))}), Value(((-0.34) + (0.06 * num(({ const Value t114647[] = {Value((num(t_53788) * 6.0))}; call(G.sin2_844, undefined, t114647, uint32_t(1)); }))))), Value(0.8), listed({listed({Value(0.3), Value(0.0)}), listed({Value(0.12), Value(0.0)})})});
}
// dustoff 25011
Value w8141(const Call& c) { Globals& G = *now_; (void)c;     Value t_53825 = c[0]; 
return made(SHAPE(1374), {listed({Value(0.1), Value(((-0.36) + (0.1 * num(({ const Value t114708[] = {Value((num(t_53825) * 12.0))}; call(G.sin2_844, undefined, t114708, uint32_t(1)); })))))}), listed({Value(0.06), Value(((-0.3) + (0.1 * num(({ const Value t114709[] = {Value(((num(t_53825) * 12.0) + 2.0))}; call(G.sin2_844, undefined, t114709, uint32_t(1)); })))))}), Value(0.14), Value(0.3)});
}
// P7 28643
Value w8210(const Call& c) { Globals& G = *now_; (void)c;     Value t_54079 = c[0]; 
return (truthy(({ const Value t115111 = t_54079; !truthy(t115111) ? t115111 : Value(G.DOM5_948); })) ? ({ const Value t115110[] = {t_54079}; construct(global(NM(369), SITE(77803)), t115110, uint32_t(1)); }) : t_54079);
}
// eye 28725
Value w8219(const Call& c) { Globals& G = *now_; (void)c;     Value c2_54113 = c[0]; Value e_54114 = c[1]; Value m3_54115 = c[2]; Value o_54116 = c[3]; 
const Value t115185 = listOf(e_54114); Value X_54117 = element(t115185, 0.0); Value Y_54118 = element(t115185, 1.0); Value r_54119 = element(t115185, 2.0); Value T4_54120 = ({ Value t115188 = ({ const Value t115186 = get(o_54116, NM(123), SITE(77857)); truthy(t115186) ? t115186 : Value(0.0); }); add(t115188, Value((num(({ const Value t115187 = get(o_54116, NM(49), SITE(77858)); truthy(t115187) ? t115187 : Value(0.0); })) * 1.7))); }); double R3_54121 = Jmax(num(r_54119), (0.55 / num(m3_54115)));
(void)({ const Value t115189 = c2_54113; invoke(t115189, NM(159), SITE(77859), nullptr, uint32_t(0)); });
if ((Jmod(num(T4_54120), 4.3) < 0.13)) {
{
(void)({ const Value t115190 = c2_54113; ({ const Value t115191[] = {Value((num(X_54117) - R3_54121)), Y_54118}; invoke(t115190, NM(166), SITE(77860), t115191, uint32_t(2)); }); });
(void)({ const Value t115192 = c2_54113; ({ const Value t115193[] = {add(X_54117, Value(R3_54121)), Y_54118}; invoke(t115192, NM(165), SITE(77861), t115193, uint32_t(2)); }); });
(void)({ const Value t115194 = TX(6699); set(c2_54113, NM(158), t115194, SITE(77862)); t115194; });
(void)({ const double t115195 = (R3_54121 * 0.6); set(c2_54113, NM(162), Value(t115195), SITE(77863)); t115195; });
(void)({ const Value t115196 = c2_54113; invoke(t115196, NM(163), SITE(77864), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t115197 = c2_54113; ({ const Value t115198[] = {X_54117, Y_54118, Value(R3_54121), Value(0.0), Value(G.TAU18_947)}; invoke(t115197, NM(175), SITE(77865), t115198, uint32_t(5)); }); });
(void)({ const Value t115199 = TX(6699); set(c2_54113, NM(25), t115199, SITE(77866)); t115199; });
(void)({ const Value t115200 = c2_54113; invoke(t115200, NM(161), SITE(77867), nullptr, uint32_t(0)); });
if (((num(r_54119) * num(m3_54115)) > 1.1)) {
{
(void)({ const Value t115201 = c2_54113; invoke(t115201, NM(159), SITE(77868), nullptr, uint32_t(0)); });
(void)({ const Value t115202 = c2_54113; ({ const Value t115203[] = {add(X_54117, Value((num(r_54119) * 0.3))), add(Y_54118, Value((num(r_54119) * 0.35))), Value((num(r_54119) * 0.3)), Value(0.0), Value(G.TAU18_947)}; invoke(t115202, NM(175), SITE(77869), t115203, uint32_t(5)); }); });
(void)({ const Value t115204 = TX(527); set(c2_54113, NM(25), t115204, SITE(77870)); t115204; });
(void)({ const Value t115205 = c2_54113; invoke(t115205, NM(161), SITE(77871), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// tight 29352
Value w8282(const Call& c) { Globals& G = *now_; (void)c;     Value len2_54366 = c[0]; 
return ({ const Value t115682[] = {Value(1.9), Value((0.92 * num(len2_54366)))}; call(G.max5_996, undefined, t115682, uint32_t(2)); });
}
// doorOf 30404
Value w8352(const Call& c) { Globals& G = *now_; (void)c;     Value world_54587 = c[0]; Value i_54588 = c[1]; 
Value R3_54589 = ({ const Value t116438[] = {world_54587, i_54588}; call(G.roomOf_1064, undefined, t116438, uint32_t(2)); });
return (truthy(R3_54589) ? ({ Value t116439 = element(get(R3_54589, NM(859), SITE(78803)), 0.0); add(t116439, Value((num(element(get(R3_54589, NM(859), SITE(78804)), 1.0)) / 2.0))); }) : ({ const Value t116443 = ({ Value t116441; t116441 = ({ const Value t116442 = get(get(world_54587, NM(78), SITE(78805)), NM(522), SITE(78806)); if (t116442.none()) goto L116440; get(t116442, NM(859), SITE(78807)); }); L116440: t116441; }); !t116443.none() ? t116443 : Value(3.2); }));
}
// capOf 30809
Value w8405(const Call& c) { (void)c;     Value len2_54802 = c[0]; 
return (less(len2_54802, Value(2.7), 0) ? listed({Value(0.12), Value(0.55)}) : listed({Value(((-num(len2_54802)) * 0.3)), Value(0.0)}));
}
// lid 31079
Value w8414(const Call& c) { Globals& G = *now_; (void)c;     Value B12_54825 = c[0]; Value look7_54826 = c[1]; Value P14_54827 = c[2]; Value a2_54828 = c[3]; Value b_54829 = c[4]; Value y_54830 = c[5]; Value h4_54831 = c[6]; 
Value col_54832 = ({ const Value t117306[] = {get(look7_54826, NM(249), SITE(79689))}; call(P14_54827, undefined, t117306, uint32_t(1)); });
if (equal(get(look7_54826, NM(56), SITE(79690)), TX(162))) {
{
(void)({ const Value t117307 = B12_54825; ({ const Value t117308[] = {Value((num(a2_54828) - 0.4)), y_54830, Value(((num(b_54829) - num(a2_54828)) + 0.8)), Value(0.34), col_54832}; invoke(t117307, NM(214), SITE(79691), t117308, uint32_t(5)); }); });
return undefined;
}
}
if (equal(get(look7_54826, NM(56), SITE(79692)), TX(667))) {
{
(void)({ const Value t117309 = B12_54825; ({ const Value t117310[] = {listed({listed({Value((num(a2_54828) - 0.6)), Value((num(y_54830) - 0.18))}), listed({add(a2_54828, Value(0.5)), add(y_54830, Value((num(h4_54831) * 0.9)))}), listed({Value((num(add(a2_54828, b_54829)) / 2.0)), add(y_54830, Value((num(h4_54831) * 1.15)))}), listed({Value((num(b_54829) - 0.5)), add(y_54830, Value((num(h4_54831) * 0.9)))}), listed({add(b_54829, Value(0.6)), Value((num(y_54830) - 0.18))})}), col_54832}; invoke(t117309, NM(278), SITE(79693), t117310, uint32_t(2)); }); });
Value l2_54834 = Value(array());
{ double q2_54835 = 0.0;
for (; (q2_54835 < 11.0); (q2_54835 = (q2_54835 + 1.0))) {
{
double u_54836 = (q2_54835 / 10.0);
(void)({ const Value t117312 = l2_54834; ({ const Value t117313[] = {listed({listed({Value(({ double t117314 = (num(a2_54828) - 0.4); (t117314 + (((num(b_54829) - num(a2_54828)) + 0.8) * u_54836)); })), Value((num(y_54830) - 0.12))}), listed({({ const Value t117315[] = {add(a2_54828, Value(0.7)), Value((num(b_54829) - 0.7)), Value(u_54836)}; call(G.mix3_221, undefined, t117315, uint32_t(3)); }), add(y_54830, Value((num(h4_54831) * 0.85)))})})}; invoke(t117312, NM(2), SITE(79694), t117313, uint32_t(1)); }); });
}
} }
(void)({ const Value t117316 = B12_54825; ({ const Value t117317[] = {l2_54834, Value(0.7), Value(0.35)}; invoke(t117316, NM(246), SITE(79695), t117317, uint32_t(3)); }); });
return undefined;
}
}
if (equal(get(look7_54826, NM(56), SITE(79696)), TX(627))) {
{
(void)({ const Value t117318 = B12_54825; ({ const Value t117319[] = {listed({listed({Value((num(a2_54828) - 0.8)), add(y_54830, Value(0.16))}), listed({Value((num(a2_54828) - 0.3)), y_54830}), listed({add(b_54829, Value(0.3)), y_54830}), listed({add(b_54829, Value(0.8)), add(y_54830, Value(0.16))}), listed({Value((num(b_54829) - 0.5)), add(y_54830, h4_54831)}), listed({add(a2_54828, Value(0.5)), add(y_54830, h4_54831)})}), col_54832}; invoke(t117318, NM(278), SITE(79697), t117319, uint32_t(2)); }); });
(void)({ const Value t117320 = B12_54825; ({ const Value t117321[] = {add(a2_54828, Value(0.4)), Value((num(add(y_54830, h4_54831)) - 0.06)), Value(((num(b_54829) - num(a2_54828)) - 0.8)), Value(0.14), ({ const Value t117322[] = {listed({Value(120.0), Value(56.0), Value(40.0)})}; call(P14_54827, undefined, t117322, uint32_t(1)); })}; invoke(t117320, NM(214), SITE(79698), t117321, uint32_t(5)); }); });
}
} else {
(void)({ const Value t117323 = B12_54825; ({ const Value t117324[] = {listed({listed({Value((num(a2_54828) - 0.5)), y_54830}), listed({add(a2_54828, Value(0.2)), add(y_54830, h4_54831)}), listed({Value((num(b_54829) - 0.2)), add(y_54830, h4_54831)}), listed({add(b_54829, Value(0.5)), y_54830})}), col_54832}; invoke(t117323, NM(278), SITE(79699), t117324, uint32_t(2)); }); });
}
Value l_54833 = Value(array());
{ double q2_54837 = 1.0;
for (; (q2_54837 < 4.0); (q2_54837 = (q2_54837 + 1.0))) {
(void)({ const Value t117326 = l_54833; ({ const Value t117327[] = {listed({listed({Value((num(a2_54828) - 0.3)), add(y_54830, Value(((num(h4_54831) * q2_54837) / 4.0)))}), listed({add(b_54829, Value(0.3)), add(y_54830, Value(((num(h4_54831) * q2_54837) / 4.0)))})})}; invoke(t117326, NM(2), SITE(79700), t117327, uint32_t(1)); }); });
} }
(void)({ const Value t117328 = B12_54825; ({ const Value t117329[] = {l_54833, Value(0.7), Value(0.3)}; invoke(t117328, NM(246), SITE(79701), t117329, uint32_t(3)); }); });
if ((less(get(look7_54826, NM(243), SITE(79702)), Value(0.25), 1) && equal(get(look7_54826, NM(56), SITE(79703)), TX(158)))) {
{
double s2_54838 = (0.3 * num(get(look7_54826, NM(243), SITE(79704))));
(void)({ const Value t117330 = B12_54825; ({ const Value t117331[] = {listed({listed({Value((num(a2_54828) - 0.42)), add(y_54830, Value(0.16))}), listed({add(a2_54828, Value(0.16)), add(y_54830, h4_54831)}), listed({add(a2_54828, Value(0.3)), add(add(y_54830, h4_54831), Value(s2_54838))}), listed({Value((num(b_54829) - 0.3)), add(add(y_54830, h4_54831), Value(s2_54838))}), listed({Value((num(b_54829) - 0.16)), add(y_54830, h4_54831)}), listed({add(b_54829, Value(0.42)), add(y_54830, Value(0.16))}), listed({add(b_54829, Value(0.1)), add(y_54830, Value(0.3))}), listed({({ const Value t117332[] = {a2_54828, b_54829, Value(0.7)}; call(G.mix3_221, undefined, t117332, uint32_t(3)); }), add(y_54830, Value(0.2))}), listed({({ const Value t117333[] = {a2_54828, b_54829, Value(0.45)}; call(G.mix3_221, undefined, t117333, uint32_t(3)); }), add(y_54830, Value(0.36))}), listed({({ const Value t117334[] = {a2_54828, b_54829, Value(0.2)}; call(G.mix3_221, undefined, t117334, uint32_t(3)); }), add(y_54830, Value(0.22))})}), get(look7_54826, NM(887), SITE(79705))}; invoke(t117330, NM(278), SITE(79706), t117331, uint32_t(2)); }); });
}
}
return undefined;
}
// function 33891
static Sleeper g8461(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_54975 = c.fn->held_()[0]; const Value Q2_54967 = c.fn->held_()[1]; const Value i_54976 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t118016 = a2_54975; ({ const Value t118017[] = {element(element(Q2_54967, i_54976), 0.0), element(element(Q2_54967, i_54976), 1.0)}; invoke(t118016, NM(916), SITE(80203), t118017, uint32_t(2)); }); })});
(void)({ const Value t118018 = element(element(Q2_54967, i_54976), 2.0); set(a2_54975, NM(114), t118018, SITE(80204)); t118018; });
(void)({ const Value t118020 = ({ const Value t118019 = TX(866); set(a2_54975, NM(113), t118019, SITE(80205)); t118019; }); set(a2_54975, NM(458), t118020, SITE(80206)); t118020; });
co_return undefined;
}
Value w8461(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8461(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33945
Value w8469(const Call& c) { (void)c;   const Value S37_54987 = c.fn->held_()[0];  Value g_54988 = c[0]; 
return ({ const Value t118042 = get(g_54988, NM(2819), SITE(80224)); !truthy(t118042) ? t118042 : Value(({ Value t118041 = get(g_54988, NM(77), SITE(80225)); less(t118041, get(get(S37_54987, NM(927), SITE(80226)), NM(77), SITE(80227)), 1); })); });
}
// function 35384
static Sleeper g8484(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55029 = c[0]; 
Value a2_55030 = ({ const Value t118209 = S37_55029; ({ const Value t118210[] = {TX(907), TX(687)}; invoke(t118209, NM(918), SITE(80347), t118210, uint32_t(2)); }); }); Value b_55031 = ({ const Value t118211 = S37_55029; ({ const Value t118212[] = {TX(982), Value((num(get(S37_55029, NM(7), SITE(80348))) - 0.8)), get(S37_55029, NM(108), SITE(80349))}; invoke(t118211, NM(925), SITE(80350), t118212, uint32_t(3)); }); });
(void)({ const Value t118213 = get(S37_55029, NM(108), SITE(80351)); set(a2_55030, NM(108), t118213, SITE(80352)); t118213; });
{ double i_55032 = 0.0;
for (; (i_55032 < 5.0); (i_55032 = (i_55032 + 1.0))) {
{
(void)(co_await Each{({ const Value t118215 = a2_55030; ({ const Value t118216[] = {Value((num(({ Value t118217 = get(S37_55029, NM(7), SITE(80353)); add(t118217, Value((i_55032 * 0.5))); })) - 1.0)), get(S37_55029, NM(108), SITE(80354)), made(SHAPE(181), {Value(0.6)})}; invoke(t118215, NM(916), SITE(80355), t118216, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t118218 = a2_55030; ({ const Value t118219[] = {TX(692), ({ const Value t118220 = S37_55029; ({ const Value t118221[] = {Value(3.0), Value(6.0)}; invoke(t118220, NM(115), SITE(80356), t118221, uint32_t(2)); }); }), made(SHAPE(210), {TX(707), Value(1.0)})}; invoke(t118218, NM(920), SITE(80357), t118219, uint32_t(3)); }); })});
if (truthy(({ const Value t118222 = S37_55029; ({ const Value t118223[] = {Value(0.4)}; invoke(t118222, NM(221), SITE(80358), t118223, uint32_t(1)); }); }))) {
(void)({ const Value t118224 = S37_55029; ({ const Value t118225[] = {TX(707), Value((-24.0)), a2_55030}; invoke(t118224, NM(900), SITE(80359), t118225, uint32_t(3)); }); });
}
}
} }
(void)(co_await Each{({ const Value t118226 = a2_55030; ({ const Value t118227[] = {TX(762), Value(2.5)}; invoke(t118226, NM(920), SITE(80360), t118227, uint32_t(2)); }); })});
(void)({ const bool t118228 = true; set(b_55031, NM(926), Value(t118228), SITE(80361)); t118228; });
(void)(co_await Each{({ const Value t118229 = a2_55030; invoke(t118229, NM(447), SITE(80362), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8484(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8484(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// constructor 37274
Value w8600(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value life_55425 = c[0]; Value play_55426 = c[1]; Value spot6_55427 = c[2]; 
(void)({ const Value t120500 = life_55425; set(self, NM(871), t120500, SITE(82039)); t120500; });
(void)({ const Value t120501 = play_55426; set(self, NM(888), t120501, SITE(82040)); t120501; });
(void)({ const Value t120502 = spot6_55427; set(self, NM(824), t120502, SITE(82041)); t120502; });
(void)({ const Value t120507 = ({ const Value t120506 = ({ Value t120504; t120504 = ({ const Value t120505 = spot6_55427; if (t120505.none()) goto L120503; get(t120505, NM(7), SITE(82042)); }); L120503: t120504; }); !t120506.none() ? t120506 : Value(0.0); }); set(self, NM(7), t120507, SITE(82043)); t120507; });
(void)({ const Value t120512 = ({ const Value t120511 = ({ Value t120509; t120509 = ({ const Value t120510 = spot6_55427; if (t120510.none()) goto L120508; get(t120510, NM(108), SITE(82044)); }); L120508: t120509; }); !t120511.none() ? t120511 : get(G.Z2_1168, NM(111), SITE(82045)); }); set(self, NM(108), t120512, SITE(82046)); t120512; });
(void)({ const Value t120513 = Value(array()); set(self, NM(183), t120513, SITE(82047)); t120513; });
(void)({ const Value t120514 = Value(array()); set(self, NM(1492), t120514, SITE(82048)); t120514; });
(void)({ const double t120515 = 0.0; set(self, NM(122), Value(t120515), SITE(82049)); t120515; });
(void)({ const Value t120516 = Value(array()); set(self, NM(1389), t120516, SITE(82050)); t120516; });
return self;
}
// all 37431
static Sleeper g8623(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value gens_55491 = restArgs(c, 0); 
Value l_55492 = ({ const Value t120744 = gens_55491; ({ const Value t120745[] = {Value(function(w8624, "", 1, {self}, 2))}; invoke(t120744, NM(16), SITE(82233), t120745, uint32_t(1)); }); });
while (truthy(({ const Value t120746 = l_55492; ({ const Value t120747[] = {Value(function(w8625, "", 1, {}, 2))}; invoke(t120746, NM(55), SITE(82234), t120747, uint32_t(1)); }); }))) {
(void)(co_await Rest{undefined});
}
co_return undefined;
}
Value w8623(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8623(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// follow 37526
Value w8646(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_55522 = c[0]; Value dt_55523 = c[1]; 
Value o_55524 = get(a2_55522, NM(955), SITE(82356)); Value L3_55525 = get(self, NM(871), SITE(82357));
if (truthy(get(o_55524, NM(926), SITE(82358)))) {
{
(void)({ const bool t120886 = true; set(a2_55522, NM(926), Value(t120886), SITE(82359)); t120886; });
return undefined;
}
}
(void)({ const Value t120887 = get(o_55524, NM(950), SITE(82360)); set(a2_55522, NM(950), t120887, SITE(82361)); t120887; });
(void)({ const Value t120888 = get(o_55524, NM(431), SITE(82362)); set(a2_55522, NM(431), t120888, SITE(82363)); t120888; });
if (truthy(get(o_55524, NM(950), SITE(82364)))) {
{
(void)({ const Value t120889 = get(o_55524, NM(7), SITE(82365)); set(a2_55522, NM(7), t120889, SITE(82366)); t120889; });
(void)({ const Value t120890 = get(o_55524, NM(108), SITE(82367)); set(a2_55522, NM(108), t120890, SITE(82368)); t120890; });
return undefined;
}
}
if (truthy(get(a2_55522, NM(921), SITE(82369)))) {
return undefined;
}
if (less(get(a2_55522, NM(2696), SITE(82370)), Value(0.0), 1)) {
{
(void)({ const Value t120891 = a2_55522; const Value t120893 = get(t120891, NM(2696), SITE(82371)); const double t120894 = (num(t120893) - num(dt_55523)); set(t120891, NM(2696), Value(t120894), SITE(82372)); t120894; });
return undefined;
}
}
const Value t120896 = listOf(({ const Value t120895 = f1462(a2_55522); truthy(t120895) ? t120895 : listed({Value(0.3), Value(0.1)}); })); Value w_55526 = element(t120896, 0.0); Value h4_55527 = element(t120896, 1.0); double far7_55528 = ({ double t120901 = Jsign(num(({ const Value t120897 = get(a2_55522, NM(936), SITE(82373)); truthy(t120897) ? t120897 : Value(1.0); }))); (t120901 * num(({ const Value t120898[] = {({ const Value t120899[] = {({ const Value t120900 = get(a2_55522, NM(936), SITE(82374)); truthy(t120900) ? t120900 : Value(1.0); })}; call(G.abs7_1162, undefined, t120899, uint32_t(1)); }), add(w_55526, Value(0.32))}; call(G.max8_1161, undefined, t120898, uint32_t(2)); }))); });
Value X_55529 = ({ Value t120902 = get(o_55524, NM(7), SITE(82375)); add(t120902, Value((num((truthy(get(a2_55522, NM(956), SITE(82378))) ? Value((-num(get(o_55524, NM(114), SITE(82376))))) : get(o_55524, NM(114), SITE(82377)))) * far7_55528))); }); Value Z6_55530 = ({ const Value t120903[] = {({ const Value t120904[] = {Value(9.9), get(o_55524, NM(108), SITE(82379))}; call(G.min8_1160, undefined, t120904, uint32_t(2)); }), Value(((num(get(o_55524, NM(108), SITE(82380))) - 0.24) - num(h4_55527)))}; call(G.max8_1161, undefined, t120903, uint32_t(2)); });

if (truthy(({ const bool t120906 = (!truthy(get(L3_55525, NM(403), SITE(82381))) && !truthy(get(o_55524, NM(431), SITE(82382)))); !t120906 ? Value(t120906) : ({ Value t120905 = X_55529; f8647(t120905, Z6_55530, L3_55525, a2_55522, w_55526, h4_55527); }); }))) {
{
for (Walk t120907(listed({listed({Value(0.0), Value((-0.4))}), listed({Value(0.0), Value((-0.75))}), listed({Value(((-2.0) * ({ Value t120909 = X_55529; (num(t120909) - num(get(o_55524, NM(7), SITE(82383)))); }))), Value((-0.1))}), listed({Value(((-2.0) * ({ Value t120910 = X_55529; (num(t120910) - num(get(o_55524, NM(7), SITE(82384)))); }))), Value((-0.5))}), listed({Value(0.0), Value(0.5)})})); t120907.next();) { const Value t120908 = listOf(t120907.now()); Value u_55538 = element(t120908, 0.0); Value v_55539 = element(t120908, 1.0);
if ((less(add(Z6_55530, v_55539), Value(9.7), 1) && !truthy(({ Value t120911 = add(X_55529, u_55538); f8647(t120911, add(Z6_55530, v_55539), L3_55525, a2_55522, w_55526, h4_55527); })))) {
{
(void)(X_55529 = add(X_55529, u_55538));
(void)(Z6_55530 = add(Z6_55530, v_55539));
break;
}
}
}
}
}
double d_55532 = ({ Value t120912 = X_55529; (num(t120912) - num(get(a2_55522, NM(7), SITE(82385)))); }); double dz_55533 = ({ Value t120913 = Z6_55530; (num(t120913) - num(get(a2_55522, NM(108), SITE(82386)))); }); Value D9_55534 = ({ const Value t120914[] = {Value(d_55532), Value(dz_55533)}; call(G.hypot5_1163, undefined, t120914, uint32_t(2)); });
Value D02_55535 = D9_55534;
if (((less(D9_55534, Value(1.3), 1) && !truthy(get(o_55524, NM(431), SITE(82387)))) && !truthy(get(L3_55525, NM(403), SITE(82388))))) {
{
Value W8_55540 = ({ const Value t120915 = L3_55525; ({ const Value t120916[] = {get(a2_55522, NM(7), SITE(82389)), get(a2_55522, NM(108), SITE(82390)), X_55529, Z6_55530, a2_55522}; invoke(t120915, NM(80), SITE(82391), t120916, uint32_t(5)); }); }); Value q2_55541 = ({ const Value t120921 = ({ const bool t120920 = less(({ const Value t120917[] = {Value(({ Value t120918 = element(element(W8_55540, 0.0), 0.0); (num(t120918) - num(get(a2_55522, NM(7), SITE(82392)))); })), Value(({ Value t120919 = element(element(W8_55540, 0.0), 1.0); (num(t120919) - num(get(a2_55522, NM(108), SITE(82393)))); }))}; call(G.hypot5_1163, undefined, t120917, uint32_t(2)); }), Value(0.15), 0); !t120920 ? Value(t120920) : element(W8_55540, 1.0); }); truthy(t120921) ? t120921 : element(W8_55540, 0.0); });
(void)(d_55532 = ({ Value t120922 = element(q2_55541, 0.0); (num(t120922) - num(get(a2_55522, NM(7), SITE(82394)))); }));
(void)(dz_55533 = ({ Value t120923 = element(q2_55541, 1.0); (num(t120923) - num(get(a2_55522, NM(108), SITE(82395)))); }));
(void)(D9_55534 = ({ const Value t120925 = ({ const Value t120924[] = {Value(d_55532), Value(dz_55533)}; call(G.hypot5_1163, undefined, t120924, uint32_t(2)); }); truthy(t120925) ? t120925 : Value(0.01); }));
}
}
if ((less(D9_55534, Value(0.12), 1) || (({ Value t120926 = get(o_55524, NM(111), SITE(82396)); !equal(t120926, ({ 0.0; undefined; })); }) && less(D9_55534, Value(0.02), 1)))) {
{
Value v_55542 = ({ const Value t120927[] = {Value((num(D02_55535) * 2.2)), Value(0.5), Value((truthy(get(o_55524, NM(336), SITE(82397))) ? 4.4 : 2.0))}; call(G.clamp6_1166, undefined, t120927, uint32_t(3)); }); Value q2_55543 = ({ const Value t120928[] = {D9_55534, Value((num(v_55542) * num(dt_55523)))}; call(G.min8_1160, undefined, t120928, uint32_t(2)); }); Value to_55544 = (truthy(({ const Value t120938 = ({ const Value t120937 = get(L3_55525, NM(403), SITE(82402)); truthy(t120937) ? t120937 : get(o_55524, NM(431), SITE(82403)); }); truthy(t120938) ? t120938 : Value(less(D02_55535, Value(9.0), 1)); })) ? listed({Value(({ double t120929 = d_55532; (t120929 / num(D9_55534)); })), Value(({ double t120930 = dz_55533; (t120930 / num(D9_55534)); }))}) : ({ const Value t120936 = ({ const Value t120931[] = {L3_55525, a2_55522, ({ Value t120932 = get(a2_55522, NM(7), SITE(82398)); add(t120932, Value(d_55532)); }), ({ Value t120933 = get(a2_55522, NM(108), SITE(82399)); add(t120933, Value(dz_55533)); }), made(SHAPE(61), {v_55542}), made(SHAPE(1437), {Value((less(get(a2_55522, NM(382), SITE(82400)), Value(6.0), 1) ? 0.5 : 1.0))})}; call(G.ahead_6088, undefined, t120931, uint32_t(6)); }); truthy(t120936) ? t120936 : ((less(D02_55535, Value(2.6), 1) && less(get(a2_55522, NM(382), SITE(82401)), Value(9.0), 1)) ? listed({Value(({ double t120934 = d_55532; (t120934 / num(D9_55534)); })), Value(({ double t120935 = dz_55533; (t120935 / num(D9_55534)); }))}) : null); }));
(void)({ const Value t120943 = (truthy(to_55544) ? ({ const Value t120939[] = {Value(0.0), Value(({ Value t120941 = ({ const Value t120940 = get(a2_55522, NM(382), SITE(82404)); truthy(t120940) ? t120940 : Value(0.0); }); (num(t120941) - (num(dt_55523) * 0.5)); }))}; call(G.max8_1161, undefined, t120939, uint32_t(2)); }) : add(({ const Value t120942 = get(a2_55522, NM(382), SITE(82405)); truthy(t120942) ? t120942 : Value(0.0); }), dt_55523)); set(a2_55522, NM(382), t120943, SITE(82406)); t120943; });
Value x12_55545 = (truthy(to_55544) ? ({ Value t120945 = get(a2_55522, NM(7), SITE(82407)); add(t120945, Value(({ Value t120944 = element(to_55544, 0.0); (num(t120944) * num(add(q2_55543, Value(0.1)))); }))); }) : Value(0.0)); Value z1_55546 = (truthy(to_55544) ? ({ Value t120947 = get(a2_55522, NM(108), SITE(82408)); add(t120947, Value(({ Value t120946 = element(to_55544, 1.0); (num(t120946) * num(add(q2_55543, Value(0.1)))); }))); }) : Value(0.0));
if (truthy(({ const Value t120963 = ({ const bool t120955 = !truthy(to_55544); t120955 ? Value(t120955) : ({ const Value t120954 = ({ const Value t120951 = ({ const Value t120948 = get(L3_55525, NM(543), SITE(82409)); !truthy(t120948) ? t120948 : Value(!truthy(get(a2_55522, NM(431), SITE(82410)))); }); !truthy(t120951) ? t120951 : ({ const Value t120949 = L3_55525; ({ const Value t120950[] = {x12_55545, z1_55546}; invoke(t120949, NM(2843), SITE(82411), t120950, uint32_t(2)); }); }); }); !truthy(t120954) ? t120954 : Value(!truthy(({ const Value t120952 = L3_55525; ({ const Value t120953[] = {get(a2_55522, NM(7), SITE(82412)), get(a2_55522, NM(108), SITE(82413))}; invoke(t120952, NM(2843), SITE(82414), t120953, uint32_t(2)); }); }))); }); }); truthy(t120963) ? t120963 : ({ const bool t120962 = (!truthy(get(a2_55522, NM(431), SITE(82415))) && less(D02_55535, Value(5.0), 0)); !t120962 ? Value(t120962) : ({ const Value t120956 = L3_55525; ({ const Value t120957[] = {({ Value t120959 = get(a2_55522, NM(7), SITE(82416)); add(t120959, Value(({ Value t120958 = element(to_55544, 0.0); (num(t120958) * num(add(q2_55543, Value(0.1)))); }))); }), ({ Value t120961 = get(a2_55522, NM(108), SITE(82417)); add(t120961, Value(({ Value t120960 = element(to_55544, 1.0); (num(t120960) * num(add(q2_55543, Value(0.1)))); }))); }), get(a2_55522, NM(7), SITE(82418)), get(a2_55522, NM(108), SITE(82419))}; invoke(t120956, NM(939), SITE(82420), t120957, uint32_t(4)); }); }); }); }))) {
{
(void)({ const Value t120964 = a2_55522; invoke(t120964, NM(523), SITE(82421), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t120965 = a2_55522; const Value t120967 = get(t120965, NM(7), SITE(82422)); const Value t120968 = add(t120967, Value((num(element(to_55544, 0.0)) * num(q2_55543)))); set(t120965, NM(7), t120968, SITE(82423)); t120968; });
(void)({ const Value t120969 = a2_55522; const Value t120971 = get(t120969, NM(108), SITE(82424)); const Value t120972 = add(t120971, Value((num(element(to_55544, 1.0)) * num(q2_55543)))); set(t120969, NM(108), t120972, SITE(82425)); t120972; });
if ((less(({ const Value t120973[] = {Value(d_55532)}; call(G.abs7_1162, undefined, t120973, uint32_t(1)); }), Value(0.06), 1) && less(({ const Value t120974[] = {element(to_55544, 0.0)}; call(G.abs7_1162, undefined, t120974, uint32_t(1)); }), Value(0.3), 1))) {
(void)({ const double t120975 = (less(element(to_55544, 0.0), Value(0.0), 0) ? (-1.0) : 1.0); set(a2_55522, NM(114), Value(t120975), SITE(82426)); t120975; });
}
(void)({ const Value t120976 = listed({Value((num(element(to_55544, 0.0)) * num(v_55542))), Value((num(element(to_55544, 1.0)) * num(v_55542)))}); set(a2_55522, NM(981), t120976, SITE(82427)); t120976; });
(void)({ const Value t120977 = a2_55522; ({ const Value t120978[] = {q2_55543, v_55542}; invoke(t120977, NM(1719), SITE(82428), t120978, uint32_t(2)); }); });
(void)({ const double t120979 = 0.0; set(a2_55522, NM(758), Value(t120979), SITE(82429)); t120979; });
}
} else {
{
(void)({ const Value t120980 = a2_55522; invoke(t120980, NM(523), SITE(82430), nullptr, uint32_t(0)); });
if (({ Value t120981 = get(o_55524, NM(111), SITE(82431)); !equal(t120981, ({ 0.0; undefined; })); })) {
(void)({ const Value t120982 = get(o_55524, NM(114), SITE(82432)); set(a2_55522, NM(114), t120982, SITE(82433)); t120982; });
}
}
}
return undefined;
}
// draw 41447
Value w8915(const Call& c) { (void)c;     Value x_56920 = c[0]; Value w_56921 = c[1]; Value h4_56922 = c[2]; 
double s2_56923 = (num(h4_56922) * 0.075);
{ double j_56924 = (std::ceil(((num(h4_56922) / s2_56923) / 0.55)) + 1.0);
for (; (j_56924 >= (-1.0)); (j_56924 = (j_56924 - 1.0))) {
{ double i_56925 = (-1.0);
for (; ({ double t123942 = i_56925; (t123942 < ((num(w_56921) / s2_56923) + 1.0)); }); (i_56925 = (i_56925 + 1.0))) {
{
double X_56926 = ({ double t123943 = (i_56925 * s2_56923); (t123943 + (truthy(Jmod(j_56924, 2.0)) ? (s2_56923 / 2.0) : 0.0)); }); double Y_56927 = ((j_56924 * s2_56923) * 0.55); double t_56928 = (X_56926 / num(w_56921)); Value g_56929 = ({ const Value t123944 = x_56920; ({ const Value t123945[] = {Value((X_56926 - (s2_56923 / 2.0))), Value(0.0), Value((X_56926 + (s2_56923 / 2.0))), Value(0.0)}; invoke(t123944, NM(265), SITE(84690), t123945, uint32_t(4)); }); });
(void)({ const Value t123946 = g_56929; ({ const Value t123947[] = {Value(0.0), glue({TX(6896), Value((165.0 - (60.0 * t_56928))), TX(6897)})}; invoke(t123946, NM(43), SITE(84691), t123947, uint32_t(2)); }); });
(void)({ const Value t123948 = g_56929; ({ const Value t123949[] = {Value(0.6), glue({TX(6896), Value((155.0 - (60.0 * t_56928))), TX(6898)})}; invoke(t123948, NM(43), SITE(84692), t123949, uint32_t(2)); }); });
(void)({ const Value t123950 = g_56929; ({ const Value t123951[] = {Value(1.0), glue({TX(6896), Value((150.0 - (60.0 * t_56928))), TX(6899)})}; invoke(t123950, NM(43), SITE(84693), t123951, uint32_t(2)); }); });
(void)({ const Value t123952 = g_56929; set(x_56920, NM(25), t123952, SITE(84694)); t123952; });
(void)({ const Value t123953 = x_56920; invoke(t123953, NM(159), SITE(84695), nullptr, uint32_t(0)); });
(void)({ const Value t123954 = x_56920; ({ const Value t123955[] = {Value(X_56926), Value(Y_56927), Value((s2_56923 * 0.56)), Value(0.0), Value(7.0)}; invoke(t123954, NM(175), SITE(84696), t123955, uint32_t(5)); }); });
(void)({ const Value t123956 = x_56920; invoke(t123956, NM(161), SITE(84697), nullptr, uint32_t(0)); });
(void)({ const Value t123957 = TX(6900); set(x_56920, NM(158), t123957, SITE(84698)); t123957; });
(void)({ const double t123958 = 1.0; set(x_56920, NM(162), Value(t123958), SITE(84699)); t123958; });
(void)({ const Value t123959 = x_56920; invoke(t123959, NM(163), SITE(84700), nullptr, uint32_t(0)); });
}
} }
} }
return undefined;
}
// boxstand 46133
Value w9038(const Call& c) { Globals& G = *now_; (void)c;      
return G.boxstand_1504;
}
// tins 46175
Value w9080(const Call& c) { Globals& G = *now_; (void)c;      
return G.tins_1540;
}
// near13 46386
double f9135(Value X_57400, Value w_57357) { Globals& G = *now_; 
return ({ Value t124957 = ({ const Value t124954[] = {({ const Value t124955 = w_57357; ({ const Value t124956[] = {X_57400}; invoke(t124955, NM(116), SITE(85269), t124956, uint32_t(1)); }); })}; call(G.nearOf_237, undefined, t124954, uint32_t(1)); }); (num(t124957) - G.OURS_228); });
}
Value w9135(const Call& c) { (void)c; const Value w_57357 = c.fn->held_()[0]; return Value(f9135(c[0], w_57357)); }
// function 46490
Value w9153(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_57359 = num(c.fn->held_()[0]); const Value someLane_57373 = c.fn->held_()[1]; const Value on13_57382 = c.fn->held_()[2]; const Value j_57355 = c.fn->held_()[3]; const Value line8_57366 = c.fn->held_()[4]; const double wide4_57449 = num(c.fn->held_()[5]); const Value w_57357 = c.fn->held_()[6]; const Value free4_57367 = c.fn->held_()[7]; const Value N8_57360 = c.fn->held_()[8]; const Value out10_57356 = c.fn->held_()[9];  Value h4_57504 = c[0]; 
double X02_57505 = (S03_57359 + ({ Value t125136 = ({ const Value t125135[] = {Value(0.0)}; call(h4_57504, undefined, t125135, uint32_t(1)); }); (num(t125136) * G.CELL7_1338); })); double l_57506 = (9.0 + (30.0 * Jpow(num(({ const Value t125137[] = {Value(1.0)}; call(h4_57504, undefined, t125137, uint32_t(1)); })), 1.3))); double c2_57507 = f9142(Value(X02_57505), ({ const Value t125138[] = {Value(2.0)}; call(h4_57504, undefined, t125138, uint32_t(1)); }), w_57357); double o0_57508 = (c2_57507 + (less(({ const Value t125142[] = {Value(3.0)}; call(h4_57504, undefined, t125142, uint32_t(1)); }), Value(0.5), 0) ? 1.78 : ({ double t125141 = (less(({ const Value t125139[] = {Value(4.0)}; call(h4_57504, undefined, t125139, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t125141 * (1.0 + (0.25 * num(({ const Value t125140[] = {Value(5.0)}; call(h4_57504, undefined, t125140, uint32_t(1)); }))))); })));
if (!truthy(f9144(Value(X02_57505), Value((X02_57505 + l_57506)), free4_57367, N8_57360))) {
return undefined;
}
Value p_57509 = Value(array());
double o_57510 = o0_57508;
{ double s2_57511 = 0.0;
for (; (s2_57511 <= l_57506); (void)(s2_57511 = ({ double t125148 = s2_57511; (t125148 + (1.6 + (1.4 * num(({ const Value t125143 = self; ({ const Value t125144[] = {Value(202.0), ({ double t125145 = (num(j_57355) * 8.0); add(Value(t125145), lengthOf(p_57509, SITE(85303))); }), ({ const Value t125146[] = {Value((num(({ const Value t125147[] = {Value(6.0)}; call(h4_57504, undefined, t125147, uint32_t(1)); })) * 999.0))}; call(G.floor4_1342, undefined, t125146, uint32_t(1)); })}; invoke(t125143, NM(182), SITE(85304), t125144, uint32_t(3)); }); }))))); }))) {
{
(void)({ const Value t125150 = p_57509; ({ const Value t125151[] = {listed({Value((X02_57505 + s2_57511)), Value(o_57510)})}; invoke(t125150, NM(2), SITE(85305), t125151, uint32_t(1)); }); });
(void)(o_57510 = (o0_57508 + ({ double t125158 = (num(({ const Value t125152 = self; ({ const Value t125153[] = {Value(203.0), ({ double t125154 = (num(j_57355) * 8.0); add(Value(t125154), lengthOf(p_57509, SITE(85306))); }), ({ const Value t125155[] = {Value((num(({ const Value t125156[] = {Value(6.0)}; call(h4_57504, undefined, t125156, uint32_t(1)); })) * 999.0))}; call(G.floor4_1342, undefined, t125155, uint32_t(1)); })}; invoke(t125152, NM(182), SITE(85307), t125153, uint32_t(3)); }); })) - 0.5); (t125158 * (less(({ const Value t125157[] = {Value(3.0)}; call(h4_57504, undefined, t125157, uint32_t(1)); }), Value(0.5), 0) ? 0.1 : 0.34)); })));
}
} }
(void)f9133(p_57509, Value(wide4_57449), Value(0.5), undefined, out10_57356);
return undefined;
}
// place2 47450
Value w9255(const Call& c) { Globals& G = *now_; (void)c;     Value K_58293 = c[0]; 
double d_58294 = ({ Value t126232 = get(get(get(K_58293, NM(321), SITE(85450)), NM(262), SITE(85451)), NM(327), SITE(85452)); (num(t126232) - num(get(K_58293, NM(322), SITE(85453)))); });
(void)(d_58294 = ({ double t126235 = d_58294; (t126235 - ({ double t126234 = G.TAU24_1401; (t126234 * Jround(({ double t126233 = d_58294; (t126233 / G.TAU24_1401); }))); })); }));
Value q2_58295 = ({ const Value t126236[] = {Value(d_58294), Value((-1.25)), Value(1.25)}; call(G.clamp4_220, undefined, t126236, uint32_t(3)); }); Value round13_58296 = get(get(K_58293, NM(121), SITE(85454)), NM(15), SITE(85455));
return made(SHAPE(1526), {Value(d_58294), ({ Value t126240 = ({ Value t126238 = get(get(K_58293, NM(82), SITE(85456)), NM(7), SITE(85457)); add(t126238, Value((({ Value t126237 = get(K_58293, NM(300), SITE(85458)); (num(t126237) - num(get(get(K_58293, NM(82), SITE(85459)), NM(7), SITE(85460)))); }) / 2.0))); }); add(t126240, Value(({ Value t126239 = get(K_58293, NM(181), SITE(85461)); (num(t126239) * (truthy(round13_58296) ? d_58294 : std::tan(num(q2_58295)))); }))); }), Value(({ Value t126244 = get(K_58293, NM(609), SITE(85462)); (num(t126244) - ({ double t126243 = ({ Value t126242 = get(K_58293, NM(181), SITE(85463)); (num(t126242) * std::tan(num(({ const Value t126241[] = {get(get(get(K_58293, NM(321), SITE(85464)), NM(262), SITE(85465)), NM(324), SITE(85466)), Value((-0.1)), Value(1.3)}; call(G.clamp4_220, undefined, t126241, uint32_t(3)); })))); }); (t126243 / (truthy(round13_58296) ? 1.0 : std::cos(num(q2_58295)))); })); })), Value((1.0 - num(({ const Value t126245[] = {Value(std::fabs(d_58294)), Value(0.8), Value(1.35)}; call(G.ease_223, undefined, t126245, uint32_t(3)); }))))});
}
// shape11 50080
Value f9414(double a2_59116, double b_59117, double al_59118, Value col_59119, Value c2_59050, double N8_59070, Value hs_59071, double m3_59058, Value K_59048, Value q2_59049, Value time_59055, Value z_59057, double slim4_59064, double H6_59060, double tip2_59063, Value G16_59059) { 
Value l_59120 = f9410((-1.0), a2_59116, hs_59071, m3_59058, K_59048, q2_59049, time_59055, z_59057, slim4_59064, H6_59060, tip2_59063, G16_59059); Value r_59121 = f9410(1.0, b_59117, hs_59071, m3_59058, K_59048, q2_59049, time_59055, z_59057, slim4_59064, H6_59060, tip2_59063, G16_59059);
(void)({ const Value t129129 = c2_59050; invoke(t129129, NM(159), SITE(87999), nullptr, uint32_t(0)); });
(void)({ const Value t129130 = l_59120; ({ const Value t129131[] = {Value(function(w9415, "", 2, {c2_59050}, 2))}; invoke(t129130, NM(21), SITE(88000), t129131, uint32_t(1)); }); });
{ double i_59124 = N8_59070;
for (; (i_59124 >= 0.0); (i_59124 = (i_59124 - 1.0))) {
(void)({ const Value t129133 = c2_59050; ({ const Value t129134[] = {element(element(r_59121, i_59124), 0.0), element(element(r_59121, i_59124), 1.0)}; invoke(t129133, NM(165), SITE(88001), t129134, uint32_t(2)); }); });
} }
(void)({ const Value t129135 = c2_59050; invoke(t129135, NM(164), SITE(88002), nullptr, uint32_t(0)); });
(void)({ const double t129136 = al_59118; set(c2_59050, NM(45), Value(t129136), SITE(88003)); t129136; });
(void)({ const Value t129137 = col_59119; set(c2_59050, NM(25), t129137, SITE(88004)); t129137; });
(void)({ const Value t129138 = c2_59050; invoke(t129138, NM(161), SITE(88005), nullptr, uint32_t(0)); });
return undefined;
}
// turbo 51442
Value w9524(const Call& c) { Globals& G = *now_; (void)c;     Value p_60171 = c[0]; Value t130953 = c[1]; if (t130953.undef()) t130953 = Value(object()); Value s2_60172 = t130953; 
Value C5_60173 = (truthy(get(s2_60172, NM(1271), SITE(89497))) ? TX(1631) : TX(6992)); Value H6_60174 = (truthy(get(s2_60172, NM(1271), SITE(89498))) ? TX(6993) : G.RUST_1495);
(void)({ const Value t130954 = p_60171; ({ const Value t130955[] = {TX(6994), H6_60174}; invoke(t130954, NM(217), SITE(89499), t130955, uint32_t(2)); }); });
(void)({ const Value t130956 = p_60171; ({ const Value t130957[] = {Value((-0.115)), Value(0.1), Value(0.035), TX(6995)}; invoke(t130956, NM(112), SITE(89500), t130957, uint32_t(4)); }); });
(void)({ const Value t130958 = p_60171; ({ const Value t130959[] = {Value((-0.05)), Value(0.06), Value(0.07), Value(0.08), TX(1636)}; invoke(t130958, NM(126), SITE(89501), t130959, uint32_t(5)); }); });
(void)({ const Value t130960 = p_60171; ({ const Value t130961[] = {Value(0.085), Value(0.1), Value(0.085), C5_60173}; invoke(t130960, NM(112), SITE(89502), t130961, uint32_t(4)); }); });
(void)({ const Value t130962 = p_60171; ({ const Value t130963[] = {Value(0.085), Value(0.1), Value(0.045), TX(1629)}; invoke(t130962, NM(112), SITE(89503), t130963, uint32_t(4)); }); });
(void)({ const Value t130964 = p_60171; ({ const Value t130965[] = {Value(0.085), Value(0.1), Value(function(w9525, "", 1, {}, 2)), ({ const Value t130966 = get(s2_60172, NM(530), SITE(89504)); truthy(t130966) ? t130966 : Value(0.0); })}; invoke(t130964, NM(431), SITE(89505), t130965, uint32_t(4)); }); });
(void)({ const Value t130967 = p_60171; ({ const Value t130968[] = {listed({listed({Value(0.13), Value(0.17)}), listed({Value(0.2), Value(0.15)}), listed({Value(0.2), Value(0.22)}), listed({Value(0.15), Value(0.23)})}), C5_60173}; invoke(t130967, NM(221), SITE(89506), t130968, uint32_t(2)); }); });
return undefined;
}
// function 52938
Value w9679(const Call& c) { (void)c;     Value p_60768 = c[0]; Value q3_60769 = c[1]; 
return (({ double t132402 = ({ Value t132400 = get(q3_60769, NM(96), SITE(90398)); (num(t132400) - num(get(q3_60769, NM(95), SITE(90399)))); }); (t132402 > ({ Value t132401 = get(p_60768, NM(96), SITE(90400)); (num(t132401) - num(get(p_60768, NM(95), SITE(90401)))); })); }) ? q3_60769 : p_60768);
}
// function 53553
Value w9694(const Call& c) { Globals& G = *now_; (void)c;     Value r_60841 = c[0]; 
return ({ Arr* t132501 = array(2); spread(t132501, ({ const Value t132502[] = {({ const Value t132503[] = {element(r_60841, 1.0)}; call(G.hex3_1624, undefined, t132503, uint32_t(1)); })}; call(G.lab_1636, undefined, t132502, uint32_t(1)); })); spread(t132501, ({ const Value t132504[] = {({ const Value t132505[] = {element(r_60841, 2.0)}; call(G.hex3_1624, undefined, t132505, uint32_t(1)); })}; call(G.lab_1636, undefined, t132504, uint32_t(1)); })); Value{t132501}; });
}
// row 54564
Value w9747(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_61072 = c[0]; Value f3_61073 = c[1]; Value i_61074 = c[2]; 
Value r_61075 = element(get(self, NM(608), SITE(90815)), n3_61072); double q2_61076 = double(i32(num(i_61074)) & i32(1023.0));
if (!equal(element(get(r_61075, NM(110), SITE(90816)), q2_61076), i_61074)) {
{
const Value t133080 = listOf(({ const Value t133077 = self; ({ const Value t133078[] = {Value((({ double t133079 = (num(i_61074) * G.STEP7_1694); (t133079 * num(element(G.Z3_1693, n3_61072))); }) / num(f3_61073))), element(G.Z3_1693, n3_61072), add(Value(700.0), n3_61072)}; invoke(t133077, NM(40), SITE(90817), t133078, uint32_t(3)); }); })); Value h4_61077 = element(t133080, 0.0); Value s2_61078 = element(t133080, 1.0);
(void)({ const Value t133081 = i_61074; put(get(r_61075, NM(110), SITE(90818)), Value(q2_61076), t133081); t133081; });
(void)({ const Value t133082 = h4_61077; put(get(r_61075, NM(182), SITE(90819)), Value(q2_61076), t133082); t133082; });
(void)({ const Value t133083 = s2_61078; put(get(r_61075, NM(459), SITE(90820)), Value(q2_61076), t133083); t133083; });
}
}
return Value(q2_61076);
}
// borgo 59407
Value w9815(const Call& c) { Globals& G = *now_; (void)c;     Value K_61502 = c[0]; Value i_61503 = c[1]; Value T4_61504 = c[2]; 
Value A3_61505 = (truthy(({ const Value t133877[] = {K_61502}; call(G.river3_1760, undefined, t133877, uint32_t(1)); })) ? ({ const Value t133876[] = {K_61502, i_61503, T4_61504, Value(12.0)}; call(G.across_1766, undefined, t133876, uint32_t(4)); }) : made(SHAPE(1577), {T4_61504}));
if (!truthy(A3_61505)) {
return undefined;
}
Value P14_61506 = ({ const Value t133878[] = {K_61502, get(A3_61505, NM(828), SITE(91252)), made(SHAPE(183), {Value((less(({ const Value t133879 = T4_61504; ({ const Value t133880[] = {Value(1.0)}; invoke(t133879, NM(126), SITE(91253), t133880, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_1771, undefined, t133878, uint32_t(3)); }); double n3_61507 = (11.0 + double(i32((num(({ const Value t133881 = T4_61504; ({ const Value t133882[] = {Value(2.0)}; invoke(t133881, NM(126), SITE(91254), t133882, uint32_t(1)); }); })) * 5.0)) | i32(0.0)));
{ double q2_61508 = 3.0;
for (; (q2_61508 >= 0.0); (q2_61508 = (q2_61508 - 1.0))) {
{
double k_61509 = (n3_61507 - (q2_61508 * 2.0));
{ double e_61510 = 0.0;
for (; (e_61510 < k_61509); (e_61510 = (e_61510 + 1.0))) {
{
double a2_61511 = ({ double t133888 = ((e_61510 - (k_61509 / 2.0)) * 11.4); (t133888 + (5.0 * num(({ const Value t133885 = T4_61504; ({ const Value t133886[] = {Value(({ double t133887 = (q2_61508 * 20.0); (t133887 + e_61510); }))}; invoke(t133885, NM(126), SITE(91255), t133886, uint32_t(1)); }); })))); }); double b_61512 = ({ double t133891 = (q2_61508 * 8.5); (t133891 + (2.5 * num(({ const Value t133889 = T4_61504; ({ const Value t133890[] = {Value((40.0 + e_61510)), Value(q2_61508)}; invoke(t133889, NM(126), SITE(91256), t133890, uint32_t(2)); }); })))); });
if (less(({ const Value t133892 = T4_61504; ({ const Value t133893[] = {Value((60.0 + e_61510)), Value(q2_61508)}; invoke(t133892, NM(126), SITE(91257), t133893, uint32_t(2)); }); }), Value(0.1), 0)) {
{
(void)({ const Value t133894[] = {P14_61506, Value((a2_61511 + 4.0)), Value(b_61512), Value(13.0), Value(double(i32(e_61510) & i32(3.0)))}; call(G.cypress_1769, undefined, t133894, uint32_t(5)); });
continue;
}
}
(void)({ const Value t133895[] = {P14_61506, Value(a2_61511), Value((b_61512 - (5.0 * double((q2_61508 > 0.0))))), Value((8.0 + (4.0 * num(({ const Value t133896 = T4_61504; ({ const Value t133897[] = {Value((80.0 + e_61510)), Value(q2_61508)}; invoke(t133896, NM(126), SITE(91258), t133897, uint32_t(2)); }); }))))), Value(({ double t133900 = (2.0 + double(i32((num(({ const Value t133898 = T4_61504; ({ const Value t133899[] = {Value((90.0 + e_61510)), Value(q2_61508)}; invoke(t133898, NM(126), SITE(91259), t133899, uint32_t(2)); }); })) * 2.6)) | i32(0.0))); (t133900 + ((q2_61508 > 0.0) ? 1.0 : 0.0)); })), ({ Value t133902 = ({ Value t133901 = get(i_61503, NM(106), SITE(91260)); add(t133901, Value((e_61510 * 7.0))); }); add(t133902, Value((q2_61508 * 41.0))); }), made(SHAPE(1578), {Value(((q2_61508 == 0.0) && less(get(T4_61504, NM(235), SITE(91261)), Value(0.8), 1)))})}; call(G.casa_1772, undefined, t133895, uint32_t(7)); });
}
} }
if ((q2_61508 == 2.0)) {
(void)({ const Value t133903[] = {P14_61506, Value((6.0 + (20.0 * (num(({ const Value t133904 = T4_61504; ({ const Value t133905[] = {Value(4.0)}; invoke(t133904, NM(126), SITE(91262), t133905, uint32_t(1)); }); })) - 0.5)))), Value(9.0), Value(36.0), Value(6.0), get(i_61503, NM(106), SITE(91263)), Value(double(i32((num(({ const Value t133906 = T4_61504; ({ const Value t133907[] = {Value(5.0)}; invoke(t133906, NM(126), SITE(91264), t133907, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))}; call(G.bell3_1773, undefined, t133903, uint32_t(7)); });
}
}
} }
(void)({ const Value t133908 = P14_61506; ({ const Value t133909[] = {Value(((-n3_61507) * 6.0)), Value((-1.6)), Value((n3_61507 * 12.4)), Value(2.0), G.STONE2_1763}; invoke(t133908, NM(82), SITE(91265), t133909, uint32_t(5)); }); });
{ double e_61513 = 0.0;
for (; truthy(({ const bool t133911 = (e_61513 < 7.0); !t133911 ? Value(t133911) : get(A3_61505, NM(90), SITE(91266)); })); (e_61513 = (e_61513 + 1.0))) {
{
double a2_61514 = (((-n3_61507) * 5.6) + ((e_61513 * n3_61507) * 1.8));
(void)({ const Value t133912 = P14_61506; ({ const Value t133913[] = {listed({listed({Value(a2_61514), Value((-1.5))}), listed({Value((a2_61514 + 0.6)), Value((-2.6))}), listed({Value((a2_61514 + 5.0)), Value((-2.6))}), listed({Value((a2_61514 + 6.0)), Value((-1.4))})}), ({ Value t133914 = listed({listed({Value(196.0), Value(190.0), Value(178.0)}), listed({Value(70.0), Value(110.0), Value(140.0)}), listed({Value(168.0), Value(66.0), Value(54.0)})}); element(t133914, Jmod(e_61513, 3.0)); }), Value(false)}; invoke(t133912, NM(245), SITE(91267), t133913, uint32_t(3)); }); });
}
} }
if (truthy(get(A3_61505, NM(90), SITE(91268)))) {
(void)({ const Value t133915[] = {K_61502, P14_61506, Value(((-n3_61507) * 6.0)), Value((n3_61507 * 6.0)), Value(12.0), Value((-2.6))}; call(G.mirror_403, undefined, t133915, uint32_t(6)); });
}
return undefined;
}
// oldfort 59691
Value w9835(const Call& c) { Globals& G = *now_; (void)c;     Value K_61661 = c[0]; Value i_61662 = c[1]; Value T4_61663 = c[2]; 
Value P14_61664 = f126(K_61661, T4_61663, made(SHAPE(1270), {({ const Value t134382 = K_61661; ({ const Value t134383[] = {Value(0.7), get(T4_61663, NM(235), SITE(91560))}; invoke(t134382, NM(30), SITE(91561), t134383, uint32_t(2)); }); }), Value((less(({ const Value t134384 = T4_61663; ({ const Value t134385[] = {Value(1.0)}; invoke(t134384, NM(126), SITE(91562), t134385, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value s2_61665 = listed({Value(150.0), Value(146.0), Value(136.0)});
(void)({ const Value t134386 = P14_61664; ({ const Value t134387[] = {listed({listed({Value((-46.0)), Value((-6.0))}), listed({Value((-44.0)), Value(9.0)}), listed({Value((-30.0)), Value(12.0)}), listed({Value((-22.0)), Value(9.0)}), listed({Value((-14.0)), Value(13.0)}), listed({Value(2.0), Value(12.0)}), listed({Value(8.0), Value(8.0)}), listed({Value(20.0), Value(11.0)}), listed({Value(38.0), Value(9.0)}), listed({Value(44.0), Value(3.0)}), listed({Value(50.0), Value((-6.0))})}), s2_61665}; invoke(t134386, NM(245), SITE(91563), t134387, uint32_t(2)); }); });
if (less(get(K_61661, NM(332), SITE(91564)), Value(0.3), 1)) {
(void)({ const Value t134388[] = {K_61661, P14_61664, listed({listed({Value((-46.0)), Value(4.0)}), listed({Value((-44.0)), Value(9.0)}), listed({Value((-30.0)), Value(12.0)}), listed({Value((-22.0)), Value(9.0)}), listed({Value((-14.0)), Value(13.0)}), listed({Value(2.0), Value(12.0)}), listed({Value(8.0), Value(8.0)}), listed({Value(20.0), Value(11.0)}), listed({Value(38.0), Value(9.0)}), listed({Value(44.0), Value(3.0)})}), Value(function(w9836, "", 1, {T4_61663}, 2))}; call(G.cap_552, undefined, t134388, uint32_t(4)); });
}
(void)({ const Value t134389 = P14_61664; ({ const Value t134390[] = {Value((-38.0)), Value(3.0), Value(9.0), Value(1.0), Value(8.0), Value(0.0), Value(3.0), Value(2.0), get(i_61662, NM(106), SITE(91565)), made(SHAPE(1275), {Value(1.0), Value(0.0), listed({Value(46.0), Value(44.0), Value(42.0)})})}; invoke(t134389, NM(254), SITE(91566), t134390, uint32_t(10)); }); });
for (Walk t134391(listed({Value((-34.0)), Value((-8.0)), Value(26.0)})); t134391.next();) { Value a2_61667 = t134391.now();
(void)({ const Value t134392 = P14_61664; ({ const Value t134393[] = {listed({listed({Value((num(a2_61667) - 4.0)), Value(11.0)}), listed({Value((num(a2_61667) - 3.0)), Value(14.0)}), listed({a2_61667, Value(15.0)}), listed({add(a2_61667, Value(3.0)), Value(14.0)}), listed({add(a2_61667, Value(4.0)), Value(11.0)})}), listed({Value(120.0), Value(88.0), Value(72.0)})}; invoke(t134392, NM(245), SITE(91567), t134393, uint32_t(2)); }); });
}
(void)({ const Value t134394 = P14_61664; ({ const Value t134395[] = {listed({listed({listed({Value((-44.0)), Value(5.0)}), listed({Value((-20.0)), Value(6.0)})}), listed({listed({Value((-10.0)), Value(5.0)}), listed({Value(30.0), Value(6.0)})}), listed({listed({Value(6.0), Value(8.0)}), listed({Value(10.0), Value((-2.0))})})}), get(P14_61664, NM(239), SITE(91568)), Value(0.8)}; invoke(t134394, NM(246), SITE(91569), t134395, uint32_t(3)); }); });
(void)({ const Value t134396 = P14_61664; ({ const Value t134397[] = {listed({listed({listed({Value(12.0), Value(9.0)}), listed({Value(12.0), Value(17.0)})}), listed({listed({Value(10.2), Value(14.8)}), listed({Value(13.8), Value(14.8)})})}), listed({Value(110.0), Value(90.0), Value(72.0)}), Value(1.4)}; invoke(t134396, NM(246), SITE(91570), t134397, uint32_t(3)); }); });
return undefined;
}
// liftstation 59932
Value w9852(const Call& c) { Globals& G = *now_; (void)c;     Value K_61822 = c[0]; Value i_61823 = c[1]; Value T4_61824 = c[2]; 
double dir_61825 = (less(({ const Value t134866 = T4_61824; ({ const Value t134867[] = {Value(1.0)}; invoke(t134866, NM(126), SITE(91830), t134867, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P14_61826 = f126(K_61822, T4_61824, made(SHAPE(1266), {Value(1.0), Value(dir_61825)})); const Value t134868 = K_61822; needObject(t134868); Value c2_61827 = get(t134868, NM(128), SITE(91831)); Value css12_61828 = get(t134868, NM(233), SITE(91832));
Value s0_61829 = ({ Value t134873 = get(i_61823, NM(77), SITE(91833)); add(t134873, Value(({ double t134872 = ({ Value t134871 = get(T4_61824, NM(83), SITE(91834)); (num(t134871) - num(({ const Value t134869 = K_61822; ({ const Value t134870[] = {get(i_61823, NM(77), SITE(91835)), get(i_61823, NM(108), SITE(91836))}; invoke(t134869, NM(296), SITE(91837), t134870, uint32_t(2)); }); }))); }); (t134872 / num(get(T4_61824, NM(235), SITE(91838)))); }))); }); double z1_61830 = Jmax(1200.0, (num(get(i_61823, NM(108), SITE(91839))) * 5.0)); double N8_61832 = 8.0; Value M7_61833 = ({ const Value t134874 = global(NM(154), SITE(91840)); ({ const Value t134875[] = {made(SHAPE(11), {Value((N8_61832 + 1.0))}), Value(function(w9854, "", 2, {Value(N8_61832), i_61823, Value(z1_61830), K_61822, s0_61829, Value(dir_61825)}, 2))}; invoke(t134874, NM(100), SITE(91841), t134875, uint32_t(2)); }); });
double top2_61834 = 1000000000.0;
for (Walk t134876(M7_61833); t134876.next();) { Value q2_61843 = t134876.now();
{
(void)(top2_61834 = ({ double t134877 = top2_61834; Jmin(t134877, num(get(q2_61843, NM(8), SITE(91842)))); }));
(void)({ const double t134878 = top2_61834; set(q2_61843, NM(188), Value(t134878), SITE(91843)); t134878; });
(void)({ const double t134879 = (equal(q2_61843, element(M7_61833, 0.0)) ? 9.8 : 13.0); set(q2_61843, NM(182), Value(t134879), SITE(91844)); t134879; });
(void)({ const double t134880 = (equal(q2_61843, element(M7_61833, 0.0)) ? 1.4 : 2.6); set(q2_61843, NM(4), Value(t134880), SITE(91845)); t134880; });
}
}

{
Value q2_61851 = element(M7_61833, N8_61832); double w_61852 = (9.0 * num(get(q2_61851, NM(235), SITE(91846)))); double h4_61853 = (5.0 * num(get(q2_61851, NM(235), SITE(91847))));
(void)({ const Value t134883 = ({ const Value t134881 = T4_61824; ({ const Value t134882[] = {listed({Value(176.0), Value(168.0), Value(154.0)})}; invoke(t134881, NM(240), SITE(91848), t134882, uint32_t(1)); }); }); set(c2_61827, NM(25), t134883, SITE(91849)); t134883; });
(void)({ const Value t134884 = c2_61827; ({ const Value t134885[] = {Value((num(get(q2_61851, NM(7), SITE(91850))) - w_61852)), Value((num(get(q2_61851, NM(188), SITE(91851))) - h4_61853)), Value((2.0 * w_61852)), Value(h4_61853)}; invoke(t134884, NM(44), SITE(91852), t134885, uint32_t(4)); }); });
(void)({ const Value t134888 = ({ const Value t134886 = T4_61824; ({ const Value t134887[] = {listed({Value(120.0), Value(84.0), Value(70.0)})}; invoke(t134886, NM(240), SITE(91853), t134887, uint32_t(1)); }); }); set(c2_61827, NM(25), t134888, SITE(91854)); t134888; });
(void)({ const Value t134889 = c2_61827; ({ const Value t134890[] = {Value((num(get(q2_61851, NM(7), SITE(91855))) - (w_61852 * 1.1))), Value((num(get(q2_61851, NM(188), SITE(91856))) - (h4_61853 * 1.5))), Value((2.2 * w_61852)), Value((h4_61853 * 0.55))}; invoke(t134889, NM(44), SITE(91857), t134890, uint32_t(4)); }); });
}
{ double e_61854 = (N8_61832 - 1.0);
for (; (e_61854 >= 0.0); (e_61854 = (e_61854 - 1.0))) {
{
Value q2_61855 = element(M7_61833, (e_61854 + 1.0));
if (((e_61854 + 1.0) < N8_61832)) {
{
(void)({ const Value t134892 = f9855(q2_61855, css12_61828, K_61822); set(c2_61827, NM(158), t134892, SITE(91858)); t134892; });
(void)({ const double t134893 = Jmax(0.8, (0.55 * num(get(q2_61855, NM(235), SITE(91859))))); set(c2_61827, NM(162), Value(t134893), SITE(91860)); t134893; });
(void)({ const Value t134894 = c2_61827; invoke(t134894, NM(159), SITE(91861), nullptr, uint32_t(0)); });
(void)({ const Value t134895 = c2_61827; ({ const Value t134896[] = {get(q2_61855, NM(7), SITE(91862)), get(q2_61855, NM(188), SITE(91863))}; invoke(t134895, NM(166), SITE(91864), t134896, uint32_t(2)); }); });
(void)({ const Value t134897 = c2_61827; ({ const Value t134898[] = {get(q2_61855, NM(7), SITE(91865)), Value(({ Value t134900 = get(q2_61855, NM(8), SITE(91866)); (num(t134900) - ({ Value t134899 = get(q2_61855, NM(182), SITE(91867)); (num(t134899) * num(get(q2_61855, NM(235), SITE(91868)))); })); }))}; invoke(t134897, NM(165), SITE(91869), t134898, uint32_t(2)); }); });
(void)({ const Value t134901 = c2_61827; ({ const Value t134902[] = {Value(({ Value t134904 = get(q2_61855, NM(7), SITE(91870)); (num(t134904) - ({ Value t134903 = get(q2_61855, NM(4), SITE(91871)); (num(t134903) * num(get(q2_61855, NM(235), SITE(91872)))); })); })), Value(({ Value t134906 = get(q2_61855, NM(8), SITE(91873)); (num(t134906) - ({ Value t134905 = get(q2_61855, NM(182), SITE(91874)); (num(t134905) * num(get(q2_61855, NM(235), SITE(91875)))); })); }))}; invoke(t134901, NM(166), SITE(91876), t134902, uint32_t(2)); }); });
(void)({ const Value t134907 = c2_61827; ({ const Value t134908[] = {({ Value t134910 = get(q2_61855, NM(7), SITE(91877)); add(t134910, Value(({ Value t134909 = get(q2_61855, NM(4), SITE(91878)); (num(t134909) * num(get(q2_61855, NM(235), SITE(91879)))); }))); }), Value(({ Value t134912 = get(q2_61855, NM(8), SITE(91880)); (num(t134912) - ({ Value t134911 = get(q2_61855, NM(182), SITE(91881)); (num(t134911) * num(get(q2_61855, NM(235), SITE(91882)))); })); }))}; invoke(t134907, NM(165), SITE(91883), t134908, uint32_t(2)); }); });
(void)({ const Value t134913 = c2_61827; invoke(t134913, NM(163), SITE(91884), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t134914 = f9855(element(M7_61833, e_61854), css12_61828, K_61822); set(c2_61827, NM(158), t134914, SITE(91885)); t134914; });
(void)({ const double t134915 = Jmax(0.6, (0.1 * num(get(element(M7_61833, e_61854), NM(235), SITE(91886))))); set(c2_61827, NM(162), Value(t134915), SITE(91887)); t134915; });
(void)({ const Value t134916 = c2_61827; invoke(t134916, NM(159), SITE(91888), nullptr, uint32_t(0)); });
for (Walk t134917(listed({Value((-1.0)), Value(1.0)})); t134917.next();) { Value o_61856 = t134917.now();
{ double g_61857 = 0.0;
for (; (g_61857 <= 8.0); (g_61857 = (g_61857 + 1.0))) {
(void)({ const Value t134919 = c2_61827; const Value t134920 = element(t134919, (truthy(g_61857) ? TX(102) : TX(103))); ({ Arr* t134921 = array(1); spread(t134921, ({ double t134922 = e_61854; f9856(t134922, (g_61857 / 8.0), o_61856, M7_61833); })); const Value t134921r = call(t134920, t134919, t134921->a, uint32_t(t134921->n)); keep(t134921); t134921r; }); });
} }
}
(void)({ const Value t134923 = c2_61827; invoke(t134923, NM(163), SITE(91889), nullptr, uint32_t(0)); });
if ((less(get(K_61822, NM(102), SITE(91890)), Value(8.0), 1) && less(get(K_61822, NM(102), SITE(91891)), Value(22.0), 0))) {
for (Walk t134924(listed({Value((-1.0)), Value(1.0)})); t134924.next();) { Value o_61858 = t134924.now();
{ double j_61859 = 1.0;
for (; (j_61859 >= 0.0); (j_61859 = (j_61859 - 1.0))) {
{
double v_61860 = Jmod((Jmod(({ double t134926 = ((num(o_61858) * num(get(K_61822, NM(123), SITE(91892)))) / 14.0); (t134926 + (j_61859 / 2.0)); }), 1.0) + 1.0), 1.0); const Value t134927 = listOf(f9856(e_61854, v_61860, o_61858, M7_61833)); Value x_61861 = element(t134927, 0.0); Value y_61862 = element(t134927, 1.0); Value m3_61863 = ({ const Value t134928[] = {get(element(M7_61833, e_61854), NM(235), SITE(91893)), get(element(M7_61833, (e_61854 + 1.0)), NM(235), SITE(91894)), Value(v_61860)}; call(G.mix3_221, undefined, t134928, uint32_t(3)); });
if (less(m3_61863, Value(0.12), 0)) {
continue;
}
(void)({ const Value t134929 = get(P14_61826, NM(239), SITE(91895)); set(c2_61827, NM(158), t134929, SITE(91896)); t134929; });
(void)({ const double t134930 = Jmax(0.6, (0.1 * num(m3_61863))); set(c2_61827, NM(162), Value(t134930), SITE(91897)); t134930; });
(void)({ const Value t134931 = c2_61827; invoke(t134931, NM(159), SITE(91898), nullptr, uint32_t(0)); });
(void)({ const Value t134932 = c2_61827; ({ const Value t134933[] = {x_61861, y_61862}; invoke(t134932, NM(166), SITE(91899), t134933, uint32_t(2)); }); });
(void)({ const Value t134934 = c2_61827; ({ const Value t134935[] = {x_61861, add(y_61862, Value((1.5 * num(m3_61863))))}; invoke(t134934, NM(165), SITE(91900), t134935, uint32_t(2)); }); });
(void)({ const Value t134936 = c2_61827; invoke(t134936, NM(163), SITE(91901), nullptr, uint32_t(0)); });
(void)({ const Value t134939 = ({ const Value t134937 = T4_61824; ({ const Value t134938[] = {listed({Value(186.0), Value(54.0), Value(46.0)})}; invoke(t134937, NM(240), SITE(91902), t134938, uint32_t(1)); }); }); set(c2_61827, NM(25), t134939, SITE(91903)); t134939; });
(void)({ const Value t134940 = c2_61827; ({ const Value t134941[] = {Value((num(x_61861) - (1.1 * num(m3_61863)))), add(y_61862, Value((1.5 * num(m3_61863)))), Value((2.2 * num(m3_61863))), Value((2.3 * num(m3_61863)))}; invoke(t134940, NM(44), SITE(91904), t134941, uint32_t(4)); }); });
(void)({ const Value t134949 = ({ const Value t134942[] = {({ const Value t134943 = K_61822; ({ const Value t134944[] = {({ const Value t134945 = get(K_61822, NM(171), SITE(91905)); ({ const Value t134946[] = {listed({Value(84.0), Value(98.0), Value(108.0)})}; invoke(t134945, NM(267), SITE(91906), t134946, uint32_t(1)); }); }), G.WARM4_392, Value((0.8 * num(({ const Value t134947 = get(K_61822, NM(171), SITE(91907)); ({ const Value t134948[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t134947, NM(101), SITE(91908), t134948, uint32_t(4)); }); }))))}; invoke(t134943, NM(234), SITE(91909), t134944, uint32_t(3)); }); })}; call(css12_61828, undefined, t134942, uint32_t(1)); }); set(c2_61827, NM(25), t134949, SITE(91910)); t134949; });
(void)({ const Value t134950 = c2_61827; ({ const Value t134951[] = {Value((num(x_61861) - (0.9 * num(m3_61863)))), add(y_61862, Value((1.8 * num(m3_61863)))), Value((1.8 * num(m3_61863))), Value((0.9 * num(m3_61863)))}; invoke(t134950, NM(44), SITE(91911), t134951, uint32_t(4)); }); });
if (less(m3_61863, Value(1.2), 1)) {
{
(void)({ const Value t134952 = get(T4_61824, NM(48), SITE(91912)); set(c2_61827, NM(158), t134952, SITE(91913)); t134952; });
(void)({ const double t134953 = 0.7; set(c2_61827, NM(162), Value(t134953), SITE(91914)); t134953; });
(void)({ const Value t134954 = c2_61827; ({ const Value t134955[] = {Value((num(x_61861) - (1.1 * num(m3_61863)))), add(y_61862, Value((1.5 * num(m3_61863)))), Value((2.2 * num(m3_61863))), Value((2.3 * num(m3_61863)))}; invoke(t134954, NM(361), SITE(91915), t134955, uint32_t(4)); }); });
}
}
}
} }
}
}
}
} }
(void)({ const Value t134956 = P14_61826; ({ const Value t134957[] = {listed({listed({Value((-16.0)), Value((-0.4))}), listed({Value((-16.0)), Value(9.0)}), listed({Value(8.0), Value(13.0)}), listed({Value(16.0), Value(12.0)}), listed({Value(16.0), Value((-0.4))})}), listed({Value(196.0), Value(198.0), Value(196.0)})}; invoke(t134956, NM(245), SITE(91916), t134957, uint32_t(2)); }); });
(void)({ const Value t134958 = P14_61826; ({ const Value t134959[] = {listed({listed({Value(8.0), Value(13.0)}), listed({Value(16.0), Value(12.0)}), listed({Value(16.0), Value(4.0)}), listed({Value(8.0), Value(4.4)})}), ({ const Value t134960 = K_61822; ({ const Value t134961[] = {({ const Value t134962 = K_61822; ({ const Value t134963[] = {({ const Value t134964 = get(K_61822, NM(171), SITE(91917)); ({ const Value t134965[] = {listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t134964, NM(267), SITE(91918), t134965, uint32_t(1)); }); }), G.WARM4_392, Value((0.5 * num(({ const Value t134966 = get(K_61822, NM(171), SITE(91919)); ({ const Value t134967[] = {Value(0.4), Value(1.0), Value((-2.0)), Value(0.6)}; invoke(t134966, NM(101), SITE(91920), t134967, uint32_t(4)); }); }))))}; invoke(t134962, NM(234), SITE(91921), t134963, uint32_t(3)); }); })}; invoke(t134960, NM(233), SITE(91922), t134961, uint32_t(1)); }); })}; invoke(t134958, NM(245), SITE(91923), t134959, uint32_t(2)); }); });
(void)({ const Value t134968 = P14_61826; ({ const Value t134969[] = {Value((-14.0)), Value(1.0), Value(5.0), Value(1.0), Value(4.4), Value(0.0), Value(3.4), Value(5.0), get(i_61823, NM(106), SITE(91924)), made(SHAPE(424), {Value(1.0), Value(0.9)})}; invoke(t134968, NM(254), SITE(91925), t134969, uint32_t(10)); }); });
(void)({ const Value t134970 = P14_61826; ({ const Value t134971[] = {TX(7226), Value((-5.0)), Value(8.0), Value(1.6), listed({Value(180.0), Value(50.0), Value(44.0)})}; invoke(t134970, NM(37), SITE(91926), t134971, uint32_t(5)); }); });
return undefined;
}
// wood4 62772
Value f10146(Value q2_63121, Value T4_63114) { 
return ({ const Value t137763 = T4_63114; ({ const Value t137764[] = {({ Value t137765 = listed({listed({Value(150.0), Value(132.0), Value(112.0)}), listed({Value(128.0), Value(112.0), Value(98.0)}), listed({Value(166.0), Value(146.0), Value(120.0)}), listed({Value(140.0), Value(104.0), Value(82.0)})}); element(t137765, double(i32((num(q2_63121) * 4.0)) | i32(0.0))); })}; invoke(t137763, NM(240), SITE(93620), t137764, uint32_t(1)); }); });
}
// q2 62930
Value f10152(double a2_63217, double b_63218, double big3_63215) { 
return listed({Value((a2_63217 * big3_63215)), Value((b_63218 * big3_63215))});
}
// cowboy 63246
Value w10180(const Call& c) { Globals& G = *now_; (void)c;     Value K_63395 = c[0]; Value s2_63396 = c[1]; 
return ({ Obj* t138803 = object(3); copyInto(t138803, ({ const Value t138804 = K_63395; ({ const Value t138805[] = {s2_63396}; invoke(t138804, NM(353), SITE(94290), t138805, uint32_t(1)); }); })); t138803->put(NM(143), Value(2.0)); t138803->put(NM(144), ({ Value t138806 = G.HATS2_1927; element(t138806, Jmod(num(s2_63396), 4.0)); })); Value{t138803}; });
}
// devil 63482
Value w10221(const Call& c) { Globals& G = *now_; (void)c;     Value K_63601 = c[0]; Value q2_63602 = c[1]; Value T4_63603 = c[2]; 
const Value t139367 = K_63601; needObject(t139367); Value c2_63604 = get(t139367, NM(128), SITE(94697)); double u_63605 = Jmod(num(({ double t139370 = (num(get(K_63601, NM(123), SITE(94698))) * 0.035); add(Value(t139370), ({ const Value t139368 = T4_63603; ({ const Value t139369[] = {Value(1.0)}; invoke(t139368, NM(126), SITE(94699), t139369, uint32_t(1)); }); })); })), 1.0); Value X_63606 = add(get(q2_63602, NM(77), SITE(94700)), Value(((u_63605 - 0.5) * 260.0))); const Value t139373 = listOf(({ const Value t139371 = T4_63603; ({ const Value t139372[] = {X_63606}; invoke(t139371, NM(53), SITE(94701), t139372, uint32_t(1)); }); })); Value x_63607 = element(t139373, 0.0); Value y_63608 = element(t139373, 1.0); double life_63609 = ({ Value t139376 = ({ const Value t139374[] = {Value(u_63605), Value(0.0), Value(0.15)}; call(G.ease_223, undefined, t139374, uint32_t(3)); }); (num(t139376) * (1.0 - num(({ const Value t139375[] = {Value(u_63605), Value(0.8), Value(1.0)}; call(G.ease_223, undefined, t139375, uint32_t(3)); })))); }); double H6_63610 = ({ double t139379 = (26.0 + (40.0 * num(({ const Value t139377 = T4_63603; ({ const Value t139378[] = {Value(2.0)}; invoke(t139377, NM(126), SITE(94702), t139378, uint32_t(1)); }); })))); (t139379 * num(get(T4_63603, NM(235), SITE(94703)))); }); Value dust2_63611 = ({ const Value t139380 = K_63601; ({ const Value t139381[] = {({ const Value t139382 = K_63601; ({ const Value t139383[] = {get(q2_63602, NM(108), SITE(94704)), ({ const Value t139384 = get(K_63601, NM(171), SITE(94705)); ({ const Value t139385[] = {listed({Value(206.0), Value(172.0), Value(130.0)})}; invoke(t139384, NM(267), SITE(94706), t139385, uint32_t(1)); }); })}; invoke(t139382, NM(284), SITE(94707), t139383, uint32_t(2)); }); }), get(get(K_63601, NM(171), SITE(94708)), NM(274), SITE(94709)), Value(0.22)}; invoke(t139380, NM(234), SITE(94710), t139381, uint32_t(3)); }); }); double n3_63612 = 26.0;
{ double j_63613 = 0.0;
for (; (j_63613 < n3_63612); (j_63613 = (j_63613 + 1.0))) {
{
double v_63614 = (j_63613 / n3_63612); double w_63615 = ({ double t139388 = ((1.6 + ((9.0 * v_63614) * v_63614)) + (1.2 * std::sin(({ double t139387 = (j_63613 * 1.7); (t139387 + (num(get(K_63601, NM(123), SITE(94711))) * 3.0)); })))); (t139388 * num(get(T4_63603, NM(235), SITE(94712)))); }); double sway2_63616 = ({ double t139390 = (({ double t139389 = (std::sin(((num(get(K_63601, NM(123), SITE(94713))) * 0.7) + (v_63614 * 3.2))) * 5.0); (t139389 * num(get(T4_63603, NM(235), SITE(94714)))); }) * v_63614); (t139390 + (((v_63614 * v_63614) * 9.0) * num(get(T4_63603, NM(235), SITE(94715))))); }); double a2_63617 = ({ double t139391 = (num(get(K_63601, NM(123), SITE(94716))) * 6.0); (t139391 - (j_63613 * 0.8)); });
(void)({ const Value t139394 = ({ const Value t139392 = K_63601; ({ const Value t139393[] = {dust2_63611, Value(((0.3 * life_63609) * (1.0 - (v_63614 * 0.72))))}; invoke(t139392, NM(233), SITE(94717), t139393, uint32_t(2)); }); }); set(c2_63604, NM(25), t139394, SITE(94718)); t139394; });
(void)({ const Value t139395 = c2_63604; invoke(t139395, NM(159), SITE(94719), nullptr, uint32_t(0)); });
(void)({ const Value t139396 = c2_63604; ({ const Value t139397[] = {add(add(x_63607, Value(sway2_63616)), Value(((std::cos(a2_63617) * w_63615) * 0.28))), Value((num(y_63608) - (v_63614 * H6_63610))), Value(w_63615), Value(Jmax(1.4, ((H6_63610 / n3_63612) * 1.2))), Value((0.1 * std::sin(a2_63617))), Value(0.0), Value(G.TAU34_1881)}; invoke(t139396, NM(160), SITE(94720), t139397, uint32_t(7)); }); });
(void)({ const Value t139398 = c2_63604; invoke(t139398, NM(161), SITE(94721), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t139401 = ({ const Value t139399 = K_63601; ({ const Value t139400[] = {dust2_63611, Value((0.3 * life_63609))}; invoke(t139399, NM(233), SITE(94722), t139400, uint32_t(2)); }); }); set(c2_63604, NM(25), t139401, SITE(94723)); t139401; });
(void)({ const Value t139402 = c2_63604; invoke(t139402, NM(159), SITE(94724), nullptr, uint32_t(0)); });
(void)({ const Value t139403 = c2_63604; ({ const Value t139404[] = {x_63607, y_63608, Value((7.0 * num(get(T4_63603, NM(235), SITE(94725))))), Value((1.7 * num(get(T4_63603, NM(235), SITE(94726))))), Value(0.0), Value(0.0), Value(G.TAU34_1881)}; invoke(t139403, NM(160), SITE(94727), t139404, uint32_t(7)); }); });
(void)({ const Value t139405 = c2_63604; invoke(t139405, NM(161), SITE(94728), nullptr, uint32_t(0)); });
return undefined;
}
// has4 63882
Value w10261(const Call& c) { (void)c;     Value K_63828 = c[0]; Value k_63829 = c[1]; 
return ({ const Value t139842 = element(({ Value t139840 = get(K_63828, NM(372), SITE(94964)); element(t139840, get(K_63828, NM(373), SITE(94965))); }), k_63829); truthy(t139842) ? t139842 : element(({ Value t139841 = get(K_63828, NM(372), SITE(94966)); element(t139841, get(K_63828, NM(375), SITE(94967))); }), k_63829); });
}
// cells2 64513
Value w10307(const Call& c) { Globals& G = *now_; (void)c;     Value K_64002 = c[0]; Value type_64003 = c[1]; Value z_64004 = c[2]; Value G16_64005 = c[3]; Value key7_64006 = c[4]; Value f3_64007 = c[5]; 
double m3_64008 = ({ Value t140112 = get(K_64002, NM(181), SITE(95111)); (num(t140112) / num(add(z_64004, get(K_64002, NM(285), SITE(95112))))); }); Value sd_64009 = get(get(K_64002, NM(119), SITE(95113)), NM(106), SITE(95114)); Value xl_64010 = ({ const Value t140113 = K_64002; ({ const Value t140114[] = {get(K_64002, NM(77), SITE(95115)), z_64004}; invoke(t140113, NM(296), SITE(95116), t140114, uint32_t(2)); }); }); double a2_64011 = (std::floor((({ Value t140115 = get(K_64002, NM(77), SITE(95117)); (num(t140115) - ((num(xl_64010) - num(get(get(K_64002, NM(82), SITE(95118)), NM(7), SITE(95119)))) / m3_64008)); }) / num(G16_64005))) - 1.0); double b_64012 = std::ceil((num(({ Value t140116 = get(K_64002, NM(77), SITE(95120)); add(t140116, Value(((num(get(K_64002, NM(300), SITE(95121))) - num(xl_64010)) / m3_64008))); })) / num(G16_64005))); Value ink_64013 = ({ const Value t140117 = K_64002; ({ const Value t140118[] = {get(K_64002, NM(48), SITE(95122)), Value(0.75)}; invoke(t140117, NM(233), SITE(95123), t140118, uint32_t(2)); }); });
{ Box* i_64014 = box(Value(a2_64011));
for (bool t140119 = false;; t140119 = true) { if (t140119) { i_64014 = box(i_64014->v); (i_64014->v = Value((num(i_64014->v) + 1.0)));
 } if (!less(i_64014->v, Value(b_64012), 2)) break;
{
double X_64015 = (num(i_64014->v) * num(G16_64005)); Value t_64016 = ({ const Value t140120[] = {K_64002, Value(X_64015), add(Value(X_64015), G16_64005)}; call(G.homeAt_308, undefined, t140120, uint32_t(3)); });
if (truthy(({ const bool t140126 = ((!truthy(t_64016) || !equal(({ const Value t140121[] = {K_64002, t_64016}; call(G.typeOf_1983, undefined, t140121, uint32_t(2)); }), type_64003)) || !truthy(({ const Value t140122 = K_64002; ({ const Value t140123[] = {Value((X_64015 + (num(G16_64005) / 2.0))), Value(((num(G16_64005) / 2.0) + 18.0))}; invoke(t140122, NM(305), SITE(95124), t140123, uint32_t(2)); }); }))); t140126 ? Value(t140126) : ({ const Value t140124 = get(K_64002, NM(197), SITE(95125)); ({ const Value t140125[] = {Value(function(w10308, "", 1, {Value(X_64015), G16_64005}, 2))}; invoke(t140124, NM(55), SITE(95126), t140125, uint32_t(1)); }); }); }))) {
continue;
}
Value r_64017 = Value(function(w10309, "r", 1, {sd_64009, key7_64006, Value(reinterpret_cast<uint64_t>(i_64014), 0)}, 2)); Value x_64018 = ({ const Value t140127 = K_64002; ({ const Value t140128[] = {Value(X_64015), z_64004}; invoke(t140127, NM(296), SITE(95127), t140128, uint32_t(2)); }); }); Value y_64019 = add(({ const Value t140129 = K_64002; ({ const Value t140130[] = {({ const Value t140131 = get(K_64002, NM(119), SITE(95128)); ({ const Value t140132[] = {Value((X_64015 + (num(G16_64005) / 2.0)))}; invoke(t140131, NM(40), SITE(95129), t140132, uint32_t(1)); }); }), z_64004}; invoke(t140129, NM(297), SITE(95130), t140130, uint32_t(2)); }); }), Value(2.0));
Value on13_64020 = ({ const Value t140133[] = {K_64002, i_64014->v}; call(G.flick_1893, undefined, t140133, uint32_t(2)); });
(void)({ const Value t140134 = K_64002; ({ const Value t140135[] = {glue({type_64003, on13_64020, TX(115), i_64014->v}), x_64018, y_64019, Value(m3_64008), listed({Value((-4.0)), Value(26.0), add(G16_64005, Value(5.0)), Value(2.5)}), Value(function(w10310, "", 2, {f3_64007, r_64017, Value(reinterpret_cast<uint64_t>(i_64014), 0), Value(X_64015), on13_64020}, 2)), Value(function(w10311, "", 1, {x_64018, y_64019, Value(m3_64008), ink_64013, r_64017}, 2))}; invoke(t140134, NM(635), SITE(95131), t140135, uint32_t(7)); }); });
}
} }
return undefined;
}
// function 64520
Value w10310(const Call& c) { (void)c;   const Value f3_64007 = c.fn->held_()[0]; const Value r_64017 = c.fn->held_()[1]; Box* i_64014 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double X_64015 = num(c.fn->held_()[3]); const Value on13_64020 = c.fn->held_()[4];  Value K2_64023 = c[0]; Value P14_64024 = c[1]; 
return ({ const Value t140138[] = {P14_64024, r_64017, i_64014->v, Value(X_64015), get(P14_64024, NM(1152), SITE(95136)), K2_64023, on13_64020}; call(f3_64007, undefined, t140138, uint32_t(7)); });
}
// species 64896
Value w10334(const Call& c) { (void)c;     Value r_64065 = c[0]; 
return (less(r_64065, Value(0.4), 0) ? listed({TX(7712), Value(7.0), Value(13.0)}) : (less(r_64065, Value(0.7), 0) ? listed({TX(7713), Value(4.0), Value(7.0)}) : (less(r_64065, Value(0.9), 0) ? listed({TX(7711), Value(5.0), Value(9.0)}) : listed({TX(7533), Value(0.8), Value(1.5)}))));
}
// hangars 66712
Value w10473(const Call& c) { Globals& G = *now_; (void)c;     Value K_64833 = c[0]; Value i_64834 = c[1]; Value T4_64835 = c[2]; 
Value P14_64836 = ({ const Value t142156[] = {K_64833, T4_64835, made(SHAPE(1270), {({ const Value t142157 = K_64833; ({ const Value t142158[] = {Value(0.9), get(T4_64835, NM(235), SITE(96355))}; invoke(t142157, NM(30), SITE(96356), t142158, uint32_t(2)); }); }), Value((less(({ const Value t142159 = T4_64835; ({ const Value t142160[] = {Value(1.0)}; invoke(t142159, NM(126), SITE(96357), t142160, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2039, undefined, t142156, uint32_t(3)); });
{ double e_64837 = 0.0;
for (; (e_64837 < 3.0); (e_64837 = (e_64837 + 1.0))) {
{
double a2_64838 = ((-78.0) + (e_64837 * 50.0)); Value q2_64839 = ({ Value t142162 = listed({listed({Value(186.0), Value(182.0), Value(170.0)}), listed({Value(170.0), Value(174.0), Value(172.0)}), listed({Value(196.0), Value(184.0), Value(160.0)})}); element(t142162, e_64837); }); Value l_64840 = listed({listed({Value(a2_64838), Value((-3.0))}), listed({Value(a2_64838), Value(7.0)})});
{ double k_64841 = 0.0;
for (; (k_64841 <= 10.0); (k_64841 = (k_64841 + 1.0))) {
(void)({ const Value t142164 = l_64840; ({ const Value t142165[] = {listed({Value((a2_64838 + ((44.0 * k_64841) / 10.0))), Value((7.0 + (11.0 * std::sin(((M_PI * k_64841) / 10.0)))))})}; invoke(t142164, NM(2), SITE(96358), t142165, uint32_t(1)); }); });
} }
(void)({ const Value t142166 = l_64840; ({ const Value t142167[] = {listed({Value((a2_64838 + 44.0)), Value((-3.0))})}; invoke(t142166, NM(2), SITE(96359), t142167, uint32_t(1)); }); });
(void)({ const Value t142168 = P14_64836; ({ const Value t142169[] = {l_64840, q2_64839}; invoke(t142168, NM(245), SITE(96360), t142169, uint32_t(2)); }); });
(void)({ const Value t142170 = P14_64836; ({ const Value t142171[] = {Value((a2_64838 + 4.0)), Value(0.0), Value(36.0), Value(10.0), (({ double t142172 = e_64837; (t142172 == Jmod(num(get(i_64834, NM(106), SITE(96361))), 3.0)); }) ? listed({Value(56.0), Value(58.0), Value(62.0)}) : listed({Value(146.0), Value(148.0), Value(146.0)}))}; invoke(t142170, NM(82), SITE(96362), t142171, uint32_t(5)); }); });
if (({ double t142173 = e_64837; !(t142173 == Jmod(num(get(i_64834, NM(106), SITE(96363))), 3.0)); })) {
(void)({ const Value t142174 = P14_64836; ({ const Value t142175[] = {({ const Value t142176 = global(NM(154), SITE(96364)); ({ const Value t142177[] = {made(SHAPE(11), {Value(5.0)}), Value(function(w10474, "", 2, {Value(a2_64838)}, 2))}; invoke(t142176, NM(100), SITE(96365), t142177, uint32_t(2)); }); }), listed({Value(120.0), Value(122.0), Value(122.0)}), Value(0.8)}; invoke(t142174, NM(246), SITE(96366), t142175, uint32_t(3)); }); });
} else {
{
(void)({ const Value t142178[] = {P14_64836, Value((a2_64838 + 24.0)), Value(0.2), Value(1.3)}; call(G.fighter_2054, undefined, t142178, uint32_t(4)); });
(void)({ const Value t142179 = P14_64836; ({ const Value t142180[] = {Value((a2_64838 + 22.0)), Value(5.0), Value(16.0), listed({Value(240.0), Value(240.0), Value(220.0)}), Value(0.3)}; invoke(t142179, NM(259), SITE(96367), t142180, uint32_t(5)); }); });
}
}
(void)({ const Value t142181 = P14_64836; ({ const Value t142182[] = {({ Value t142183 = listed({TX(4593), TX(5604), TX(6394)}); element(t142183, e_64837); }), Value((a2_64838 + 22.0)), Value(11.6), Value(3.4), listed({Value(92.0), Value(92.0), Value(92.0)})}; invoke(t142181, NM(37), SITE(96368), t142182, uint32_t(5)); }); });
(void)({ const Value t142184 = P14_64836; ({ const Value t142185[] = {Value((a2_64838 + 22.0)), Value(11.0), Value(2.4), listed({Value(250.0), Value(246.0), Value(224.0)})}; invoke(t142184, NM(257), SITE(96369), t142185, uint32_t(4)); }); });
}
} }
(void)({ const Value t142186 = P14_64836; ({ const Value t142187[] = {Value(76.0), Value((-1.0)), Value(9.0), Value(4.0), listed({Value(200.0), Value(190.0), Value(170.0)})}; invoke(t142186, NM(82), SITE(96370), t142187, uint32_t(5)); }); });
(void)({ const Value t142188 = P14_64836; ({ const Value t142189[] = {Value(77.0), Value(0.6), Value(3.0), Value(1.0), Value(2.6), Value(0.0), Value(1.6), Value(1.5), get(i_64834, NM(106), SITE(96371))}; invoke(t142188, NM(254), SITE(96372), t142189, uint32_t(9)); }); });
return undefined;
}
// function 66858
Value w10488(const Call& c) { (void)c;     Value v_64927 = c[0]; 
return Value((num(v_64927) * 0.86));
}
// day7 67189
Value w10524(const Call& c) { (void)c;     Value K_65130 = c[0]; 
return Value(less(get(get(K_65130, NM(171), SITE(96853)), NM(352), SITE(96854)), Value((-2.0)), 1));
}
// roping 68232
Value w10650(const Call& c) { Globals& G = *now_; (void)c;     Value K_65820 = c[0]; Value q2_65821 = c[1]; Value T4_65822 = c[2]; 
Value g_65823 = ({ const Value t144628[] = {K_65820, Value(60.0), Value(5.4), Value((num(({ const Value t144629 = T4_65822; ({ const Value t144630[] = {Value(1.0)}; invoke(t144629, NM(126), SITE(97871), t144630, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_399, undefined, t144628, uint32_t(4)); }); Value d_65824 = ({ const Value t144631 = get(g_65823, NM(114), SITE(97872)); truthy(t144631) ? t144631 : Value(1.0); });
(void)({ const Value t144632 = K_65820; ({ const Value t144633[] = {TX(1826), ({ Value t144635 = ({ Value t144634 = get(q2_65821, NM(77), SITE(97873)); add(t144634, get(g_65823, NM(7), SITE(97874))); }); add(t144635, Value((num(d_65824) * 6.0))); }), get(q2_65821, NM(108), SITE(97875)), made(SHAPE(428), {d_65824, Value((num(get(K_65820, NM(123), SITE(97876))) * 9.0)), TX(7775), TX(7439)})}; invoke(t144632, NM(944), SITE(97877), t144633, uint32_t(4)); }); });
{ double e_65828 = 0.0;
for (; (e_65828 < 2.0); (e_65828 = (e_65828 + 1.0))) {
(void)({ double t144638 = ({ Value t144637 = get(g_65823, NM(7), SITE(97878)); (num(t144637) - ((num(d_65824) * e_65828) * 4.0)); }); f2555(K_65820, q2_65821, t144638, d_65824, 5.4, T4_65822, e_65828); });
} }
Value P14_65825 = f126(K_65820, T4_65822, made(SHAPE(183), {Value(1.0)})); Value a2_65826 = ({ Value t144639 = get(g_65823, NM(7), SITE(97879)); add(t144639, Value((0.42 * num(d_65824)))); }); double w_65827 = (num(get(K_65820, NM(123), SITE(97880))) * 7.0);
(void)({ const Value t144640 = P14_65825; ({ const Value t144641[] = {listed({listed({listed({({ Value t144642 = get(g_65823, NM(7), SITE(97881)); add(t144642, Value((0.02 * num(d_65824)))); }), Value(2.1)}), listed({({ Value t144643 = get(g_65823, NM(7), SITE(97882)); add(t144643, Value((0.3 * num(d_65824)))); }), Value(2.24)}), listed({a2_65826, Value(2.62)})})}), get(P14_65825, NM(239), SITE(97883)), Value(Jmax(2.0, (0.15 * num(get(T4_65822, NM(235), SITE(97884))))))}; invoke(t144640, NM(246), SITE(97885), t144641, uint32_t(3)); }); });
(void)({ const Value t144644 = P14_65825; ({ const Value t144645[] = {listed({listed({listed({({ Value t144646 = get(g_65823, NM(7), SITE(97886)); add(t144646, Value((0.02 * num(d_65824)))); }), Value(2.1)}), listed({({ Value t144647 = get(g_65823, NM(7), SITE(97887)); add(t144647, Value((0.3 * num(d_65824)))); }), Value(2.24)}), listed({a2_65826, Value(2.62)})})}), listed({Value(150.0), Value(74.0), Value(58.0)}), Value(Jmax(1.2, (0.1 * num(get(T4_65822, NM(235), SITE(97888))))))}; invoke(t144644, NM(246), SITE(97889), t144645, uint32_t(3)); }); });
(void)({ const Value t144648 = P14_65825; ({ const Value t144649[] = {listed({listed({listed({a2_65826, Value(2.62)}), listed({add(a2_65826, Value((0.4 * num(d_65824)))), Value(3.0)})}), ({ const Value t144650 = global(NM(154), SITE(97890)); ({ const Value t144651[] = {made(SHAPE(11), {Value(11.0)}), Value(function(w10651, "", 2, {a2_65826, d_65824, Value(w_65827)}, 2))}; invoke(t144650, NM(100), SITE(97891), t144651, uint32_t(2)); }); })}), listed({Value(226.0), Value(210.0), Value(170.0)}), Value(0.9)}; invoke(t144648, NM(246), SITE(97892), t144649, uint32_t(3)); }); });
return undefined;
}
// function 68239
Value w10651(const Call& c) { (void)c;   const Value a2_65826 = c.fn->held_()[0]; const Value d_65824 = c.fn->held_()[1]; const double w_65827 = num(c.fn->held_()[2]);  Value __65829 = c[0]; Value e_65830 = c[1]; 
return listed({({ Value t144652 = add(a2_65826, Value((0.4 * num(d_65824)))); add(t144652, Value((1.1 * std::cos(((num(e_65830) * 0.628) + w_65827))))); }), Value((3.1 + (0.3 * std::sin(((num(e_65830) * 0.628) + w_65827)))))});
}
// function 69478
Value w10745(const Call& c) { (void)c;     Value q2_66407 = c[0]; 
return Value(!truthy(({ const Value t146190 = listed({TX(7595), TX(7704), TX(1812)}); ({ const Value t146191[] = {element(q2_66407, 0.0)}; invoke(t146190, NM(277), SITE(98850), t146191, uint32_t(1)); }); })));
}
// can2 70240
Value w10834(const Call& c) { (void)c;     Value P14_66763 = c[0]; Value col_66764 = c[1]; Value up6_66765 = c[2]; 
return ({ const Value t146654 = P14_66763; ({ const Value t146655[] = {listed({listed({Value((-0.15)), up6_66765}), listed({Value((-0.15)), add(up6_66765, Value(0.36))}), listed({Value((-0.05)), add(up6_66765, Value(0.42))}), listed({Value(0.13), add(up6_66765, Value(0.42))}), listed({Value(0.16), add(up6_66765, Value(0.34))}), listed({Value(0.16), up6_66765})}), col_66764}; invoke(t146654, NM(245), SITE(98987), t146655, uint32_t(2)); }); });
}
// each 70356
Value w10864(const Call& c) { (void)c;   const Value K_66888 = c.fn->held_()[0];  Value j_66891 = c[0]; 
return made(SHAPE(1723), {Value(((std::sin(({ double t146844 = (num(get(K_66888, NM(123), SITE(99102))) * 1.4); (t146844 + (num(j_66891) * 2.1)); })) > 0.3) ? 0.8 : 0.0))});
}
// bigfive 70715
Value w10922(const Call& c) { (void)c;     Value K_67170 = c[0]; Value q2_67171 = c[1]; Value T4_67172 = c[2]; 
Value l_67173 = ({ Value t147731 = listed({listed({TX(1041), Value(1.0)}), listed({TX(1344), Value(1.0)}), listed({TX(1345), Value(3.0)}), listed({TX(875), Value(2.0)}), listed({TX(7941), Value(2.0)})}); element(t147731, double(i32((num(({ const Value t147729 = T4_67172; ({ const Value t147730[] = {Value(1.0)}; invoke(t147729, NM(126), SITE(99661), t147730, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); });
(void)({ Value t147733 = ({ Obj* t147732 = object(2); copyInto(t147732, q2_67171); t147732->put(NM(108), Value(Jmax(num(get(q2_67171, NM(108), SITE(99662))), 41.0))); Value{t147732}; }); Value t147734 = element(l_67173, 0.0); Value t147735 = element(l_67173, 1.0); f2607(K_67170, t147733, T4_67172, t147734, t147735, 9.0, made(SHAPE(1741), {Value(0.0), Value(1.0)})); });
return undefined;
}
// angler 70727
Value w10925(const Call& c) { Globals& G = *now_; (void)c;     Value K_67181 = c[0]; Value q2_67182 = c[1]; Value T4_67183 = c[2]; 
Value P14_67184 = ({ const Value t147759[] = {K_67181, q2_67182, T4_67183}; call(G.straight2_2158, undefined, t147759, uint32_t(3)); });
(void)({ const Value t147760[] = {K_67181, q2_67182, made(SHAPE(1734), {TX(1284), Value((num(get(q2_67182, NM(77), SITE(99676))) - 5.0)), Value(5.4), TX(7770)})}; call(G.van_2172, undefined, t147760, uint32_t(3)); });
{ double j_67185 = 0.0;
for (; (j_67185 < 2.0); (j_67185 = (j_67185 + 1.0))) {
{
(void)({ const Value t147762 = K_67181; ({ const Value t147763[] = {({ Value t147764 = get(q2_67182, NM(77), SITE(99677)); add(t147764, Value((j_67185 * 2.4))); }), get(q2_67182, NM(108), SITE(99678)), ({ Obj* t147765 = object(3); copyInto(t147765, ({ const Value t147766 = K_67181; ({ const Value t147767[] = {({ Value t147768 = get(q2_67182, NM(110), SITE(99679)); add(t147768, Value(j_67185)); })}; invoke(t147766, NM(353), SITE(99680), t147767, uint32_t(1)); }); })); t147765->put(NM(143), Value(1.0)); t147765->put(NM(113), TX(657)); Value{t147765}; })}; invoke(t147762, NM(125), SITE(99681), t147763, uint32_t(3)); }); });
(void)({ const Value t147769 = P14_67184; ({ const Value t147770[] = {listed({listed({listed({Value(((j_67185 * 2.4) + 0.34)), Value(0.8)}), listed({Value(((j_67185 * 2.4) + 0.5)), Value((2.6 + (0.2 * j_67185)))}), listed({Value(((j_67185 * 2.4) + 0.72)), Value((4.1 + (0.2 * j_67185)))})})}), get(T4_67183, NM(239), SITE(99682)), Value(1.0)}; invoke(t147769, NM(246), SITE(99683), t147770, uint32_t(3)); }); });
}
} }
(void)({ const Value t147771 = P14_67184; ({ const Value t147772[] = {Value((-1.4)), Value(0.0), Value(0.7), Value(0.4), ({ const Value t147773 = T4_67183; ({ const Value t147774[] = {listed({Value(70.0), Value(120.0), Value(160.0)})}; invoke(t147773, NM(161), SITE(99684), t147774, uint32_t(1)); }); })}; invoke(t147771, NM(82), SITE(99685), t147772, uint32_t(5)); }); });
return undefined;
}
// farm 71124
Value w10974(const Call& c) { Globals& G = *now_; (void)c;     Value K_67441 = c[0]; Value i_67442 = c[1]; Value T4_67443 = c[2]; 
if (!truthy(({ const Value t148476[] = {K_67441, i_67442, Value((-50.0)), Value(50.0)}; call(G.wide2_2179, undefined, t148476, uint32_t(4)); }))) {
return undefined;
}
Value white2_67444 = ({ const Value t148477 = T4_67443; ({ const Value t148478[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t148477, NM(240), SITE(100176), t148478, uint32_t(1)); }); }); Value th2_67445 = ({ const Value t148479 = T4_67443; ({ const Value t148480[] = {listed({Value(112.0), Value(96.0), Value(84.0)})}; invoke(t148479, NM(240), SITE(100177), t148480, uint32_t(1)); }); }); Value lit6_67446 = ({ const Value t148481[] = {K_67441, get(i_67442, NM(106), SITE(100178))}; call(G.inside6_2177, undefined, t148481, uint32_t(2)); }); Value P14_67447 = ({ const Value t148482[] = {K_67441, i_67442, T4_67443}; call(G.at5_2178, undefined, t148482, uint32_t(3)); });
for (Walk t148483(listed({listed({Value((-26.0)), Value(15.0)}), listed({Value((-20.0)), Value(17.0)}), listed({Value(22.0), Value(16.0)}), listed({Value(28.0), Value(14.0)}), listed({Value(34.0), Value(15.0)})})); t148483.next();) { const Value t148484 = listOf(t148483.now()); Value a2_67449 = element(t148484, 0.0); Value h4_67450 = element(t148484, 1.0);
(void)({ Value t148485 = add(get(i_67442, NM(77), SITE(100179)), a2_67449); Value t148486 = add(get(i_67442, NM(108), SITE(100180)), Value(3.0)); Value t148487 = add(get(i_67442, NM(106), SITE(100181)), a2_67449); f2606(K_67441, TX(7990), t148485, t148486, h4_67450, t148487, get(T4_67443, NM(240), SITE(100182)), undefined, undefined); });
}
(void)({ const Value t148488 = P14_67447; ({ const Value t148489[] = {listed({listed({Value((-14.0)), Value(3.2)}), listed({Value((-12.4)), Value(6.4)}), listed({Value(12.4), Value(6.4)}), listed({Value(14.0), Value(3.2)})}), th2_67445}; invoke(t148488, NM(245), SITE(100183), t148489, uint32_t(2)); }); });
(void)({ const Value t148490 = P14_67447; ({ const Value t148491[] = {Value((-13.4)), Value(0.0), Value(26.8), Value(3.3), white2_67444}; invoke(t148490, NM(82), SITE(100184), t148491, uint32_t(5)); }); });
for (Walk t148492(listed({Value((-9.6)), Value(0.0), Value(9.6)})); t148492.next();) { Value x_67451 = t148492.now();
{
double c2_67452 = (truthy(x_67451) ? 0.8 : 1.15);
(void)({ const Value t148493 = P14_67447; ({ const Value t148494[] = {listed({listed({Value((num(x_67451) - (2.6 * c2_67452))), Value(3.0)}), listed({Value((num(x_67451) - (2.5 * c2_67452))), Value(4.0)}), listed({Value((num(x_67451) - (1.9 * c2_67452))), Value(4.3)}), listed({Value((num(x_67451) - (1.8 * c2_67452))), Value(5.4)}), listed({Value((num(x_67451) - (1.1 * c2_67452))), Value(5.7)}), listed({Value((num(x_67451) - (0.8 * c2_67452))), Value(6.8)}), listed({x_67451, Value(7.3)}), listed({add(x_67451, Value((0.8 * c2_67452))), Value(6.8)}), listed({add(x_67451, Value((1.1 * c2_67452))), Value(5.7)}), listed({add(x_67451, Value((1.8 * c2_67452))), Value(5.4)}), listed({add(x_67451, Value((1.9 * c2_67452))), Value(4.3)}), listed({add(x_67451, Value((2.5 * c2_67452))), Value(4.0)}), listed({add(x_67451, Value((2.6 * c2_67452))), Value(3.0)})}), white2_67444}; invoke(t148493, NM(245), SITE(100185), t148494, uint32_t(2)); }); });
(void)({ const Value t148495 = P14_67447; ({ const Value t148496[] = {Value((num(x_67451) - 0.4)), Value(4.3), Value(0.8), Value(0.8), ({ const Value t148497 = K_67441; ({ const Value t148498[] = {({ const Value t148499 = K_67441; ({ const Value t148500[] = {({ const Value t148501 = get(K_67441, NM(171), SITE(100186)); ({ const Value t148502[] = {listed({Value(64.0), Value(70.0), Value(74.0)})}; invoke(t148501, NM(267), SITE(100187), t148502, uint32_t(1)); }); }), G.WARM10_2147, lit6_67446}; invoke(t148499, NM(234), SITE(100188), t148500, uint32_t(3)); }); })}; invoke(t148497, NM(233), SITE(100189), t148498, uint32_t(1)); }); })}; invoke(t148495, NM(82), SITE(100190), t148496, uint32_t(5)); }); });
}
}
for (Walk t148503(listed({Value((-11.6)), Value((-7.4)), Value((-4.0)), Value(2.9), Value(6.4), Value(10.6)})); t148503.next();) { Value x_67453 = t148503.now();
(void)({ const Value t148504 = P14_67447; ({ const Value t148505[] = {x_67453, Value(0.9), Value(1.1), Value(1.6), ({ const Value t148506 = K_67441; ({ const Value t148507[] = {({ const Value t148508 = K_67441; ({ const Value t148509[] = {({ const Value t148510 = get(K_67441, NM(171), SITE(100191)); ({ const Value t148511[] = {listed({Value(64.0), Value(74.0), Value(72.0)})}; invoke(t148510, NM(267), SITE(100192), t148511, uint32_t(1)); }); }), G.WARM10_2147, Value((less(({ const Value t148512 = T4_67443; ({ const Value t148513[] = {add(x_67453, Value(40.0))}; invoke(t148512, NM(126), SITE(100193), t148513, uint32_t(1)); }); }), Value(0.7), 0) ? (0.9 * num(lit6_67446)) : 0.0))}; invoke(t148508, NM(234), SITE(100194), t148509, uint32_t(3)); }); })}; invoke(t148506, NM(233), SITE(100195), t148507, uint32_t(1)); }); })}; invoke(t148504, NM(82), SITE(100196), t148505, uint32_t(5)); }); });
}
(void)({ const Value t148514 = P14_67447; ({ const Value t148515[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(2.4), ({ const Value t148516 = T4_67443; ({ const Value t148517[] = {listed({Value(74.0), Value(104.0), Value(90.0)})}; invoke(t148516, NM(240), SITE(100197), t148517, uint32_t(1)); }); })}; invoke(t148514, NM(82), SITE(100198), t148515, uint32_t(5)); }); });
(void)({ const Value t148518 = P14_67447; ({ const Value t148519[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(0.35), ({ const Value t148520 = T4_67443; ({ const Value t148521[] = {listed({Value(170.0), Value(140.0), Value(116.0)})}; invoke(t148520, NM(240), SITE(100199), t148521, uint32_t(1)); }); })}; invoke(t148518, NM(82), SITE(100200), t148519, uint32_t(5)); }); });
Value Q2_67448 = ({ const Value t148522[] = {K_67441, i_67442, T4_67443, Value(42.0)}; call(G.at5_2178, undefined, t148522, uint32_t(4)); });
(void)({ const Value t148523[] = {K_67441, Q2_67448, get(T4_67443, NM(240), SITE(100201)), Value(0.0), Value(9.0)}; call(G.pumpWheel_2181, undefined, t148523, uint32_t(5)); });
(void)({ const Value t148524[] = {K_67441, Q2_67448, get(T4_67443, NM(240), SITE(100202)), Value(2.6), Value(7.0)}; call(G.dam_2182, undefined, t148524, uint32_t(5)); });
{ double j_67454 = 0.0;
for (; (j_67454 < 6.0); (j_67454 = (j_67454 + 1.0))) {
(void)({ const Value t148526 = K_67441; ({ const Value t148527[] = {TX(1235), Value(({ double t148528 = (num(get(i_67442, NM(77), SITE(100203))) - 44.0); (t148528 + (j_67454 * 2.4)); })), Value((num(get(i_67442, NM(108), SITE(100204))) - 2.0)), made(SHAPE(1749), {Value((truthy(double(i32(j_67454) & i32(1.0))) ? 1.0 : (-1.0))), Value(1.0), TX(7986), TX(7986)})}; invoke(t148526, NM(944), SITE(100205), t148527, uint32_t(4)); }); });
} }
(void)({ const Value t148529 = K_67441; ({ const Value t148530[] = {made(SHAPE(434), {TX(1284), add(get(i_67442, NM(77), SITE(100206)), Value(17.0)), Value((-1.0)), Value(0.0), Value(5.4), TX(7770), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_67442, NM(108), SITE(100207))) - 2.0)), get(get(K_67441, NM(119), SITE(100208)), NM(40), SITE(100209))}; invoke(t148529, NM(1473), SITE(100210), t148530, uint32_t(3)); }); });
return undefined;
}
// turned 72905
Value w11155(const Call& c) { (void)c;     Value l_68224 = c[0]; 
double a2_68225 = 0.0;
{ double i_68226 = 0.0;
for (; ({ double t150827 = i_68226; less(Value(t150827), lengthOf(l_68224, SITE(101698)), 0); }); (i_68226 = (i_68226 + 1.0))) {
{
Value p_68227 = element(l_68224, i_68226); Value q2_68228 = element(l_68224, ({ double t150828 = (i_68226 + 1.0); Jmod(t150828, num(lengthOf(l_68224, SITE(101699)))); }));
(void)(a2_68225 = ({ double t150832 = a2_68225; (t150832 + ({ double t150831 = ({ Value t150829 = element(p_68227, 0.0); (num(t150829) * num(element(q2_68228, 1.0))); }); (t150831 - ({ Value t150830 = element(q2_68228, 0.0); (num(t150830) * num(element(p_68227, 1.0))); })); })); }));
}
} }
return ((a2_68225 < 0.0) ? ({ const Value t150834 = ({ const Value t150833 = l_68224; invoke(t150833, NM(211), SITE(101700), nullptr, uint32_t(0)); }); invoke(t150834, NM(201), SITE(101701), nullptr, uint32_t(0)); }) : l_68224);
}
// fumaroles 76356
Value w11350(const Call& c) { Globals& G = *now_; (void)c;     Value K_69746 = c[0]; Value i_69747 = c[1]; Value T4_69748 = c[2]; 
Value P14_69749 = ({ const Value t155115[] = {K_69746, T4_69748, Value(1.0), Value(2.0)}; call(G.P0_2309, undefined, t155115, uint32_t(4)); }); const Value t155116 = T4_69748; needObject(t155116); Value r_69750 = get(t155116, NM(126), SITE(104431)); const Value t155117 = K_69746; needObject(t155117); Value c2_69751 = get(t155117, NM(128), SITE(104432)); Value L3_69752 = get(t155117, NM(171), SITE(104433)); Value time_69753 = get(t155117, NM(123), SITE(104434));
(void)({ const Value t155118 = P14_69749; ({ const Value t155119[] = {listed({listed({Value((-30.0)), Value(0.0)}), listed({Value((-26.0)), Value(2.4)}), listed({Value((-17.0)), Value(3.4)}), listed({Value((-9.0)), Value(2.4)}), listed({Value((-2.0)), Value(4.6)}), listed({Value(8.0), Value(5.4)}), listed({Value(15.0), Value(3.4)}), listed({Value(24.0), Value(3.6)}), listed({Value(31.0), Value(0.0)})}), ({ const Value t155120 = T4_69748; ({ const Value t155121[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; invoke(t155120, NM(240), SITE(104435), t155121, uint32_t(1)); }); })}; invoke(t155118, NM(245), SITE(104436), t155119, uint32_t(2)); }); });
{ double e_69754 = 0.0;
for (; (e_69754 < 7.0); (e_69754 = (e_69754 + 1.0))) {
(void)({ const Value t155123 = P14_69749; ({ const Value t155124[] = {({ const Value t155125[] = {({ Value t155126 = get(i_69747, NM(106), SITE(104437)); add(t155126, Value(e_69754)); }), Value(({ double t155128 = ((-21.0) + (e_69754 * 7.0)); (t155128 + (2.0 * num(({ const Value t155127[] = {Value(e_69754)}; call(r_69750, undefined, t155127, uint32_t(1)); })))); })), Value((1.4 + (1.8 * num(({ const Value t155129[] = {Value((10.0 + e_69754))}; call(r_69750, undefined, t155129, uint32_t(1)); }))))), Value(2.6), Value(0.8), Value(11.0), Value(0.4)}; call(G.blob2_2252, undefined, t155125, uint32_t(7)); }), ({ const Value t155130 = T4_69748; ({ const Value t155131[] = {(truthy(double(i32(e_69754) & i32(1.0))) ? listed({Value(206.0), Value(190.0), Value(92.0)}) : listed({Value(222.0), Value(212.0), Value(138.0)}))}; invoke(t155130, NM(240), SITE(104438), t155131, uint32_t(1)); }); }), Value(false)}; invoke(t155123, NM(245), SITE(104439), t155124, uint32_t(3)); }); });
} }
{ double e_69755 = 0.0;
for (; (e_69755 < 14.0); (e_69755 = (e_69755 + 1.0))) {
{
double a2_69756 = ({ double t155134 = ((-30.0) + (e_69755 * 4.6)); (t155134 + (2.0 * num(({ const Value t155133[] = {Value((20.0 + e_69755))}; call(r_69750, undefined, t155133, uint32_t(1)); })))); }); double s2_69757 = (0.7 + (1.5 * num(({ const Value t155135[] = {Value((40.0 + e_69755))}; call(r_69750, undefined, t155135, uint32_t(1)); }))));
(void)({ const Value t155136 = P14_69749; ({ const Value t155137[] = {listed({listed({Value((a2_69756 - (s2_69757 * 1.3))), Value((-0.2))}), listed({Value((a2_69756 - (s2_69757 * 0.9))), Value((s2_69757 * 0.5))}), listed({Value((a2_69756 - (s2_69757 * 0.3))), Value((s2_69757 * (0.7 + (0.5 * num(({ const Value t155138[] = {Value((60.0 + e_69755))}; call(r_69750, undefined, t155138, uint32_t(1)); }))))))}), listed({Value((a2_69756 + (s2_69757 * 0.4))), Value((s2_69757 * 0.8))}), listed({Value((a2_69756 + (s2_69757 * 0.9))), Value((s2_69757 * 0.3))}), listed({Value((a2_69756 + (s2_69757 * 1.4))), Value((-0.2))})}), ({ const Value t155139 = T4_69748; ({ const Value t155140[] = {(truthy(double(i32(e_69755) & i32(1.0))) ? listed({Value(78.0), Value(74.0), Value(74.0)}) : listed({Value(96.0), Value(90.0), Value(86.0)}))}; invoke(t155139, NM(240), SITE(104440), t155140, uint32_t(1)); }); }), Value(false)}; invoke(t155136, NM(245), SITE(104441), t155137, uint32_t(3)); }); });
}
} }
{ double j_69758 = 0.0;
for (; (j_69758 < 4.0); (j_69758 = (j_69758 + 1.0))) {
{ double e_69759 = 0.0;
for (; (e_69759 < 7.0); (e_69759 = (e_69759 + 1.0))) {
{
Value u_69760 = ({ double t155143 = e_69759; f58(time_69753, 0.1, t155143, Value(7.0), Value((j_69758 * 0.13))); });
(void)({ Value t155156 = ({ const Value t155144 = P14_69749; ({ const Value t155145[] = {Value(({ double t155148 = ({ double t155146 = ((-20.0) + (j_69758 * 13.0)); (t155146 + ((9.0 * num(u_69760)) * num(u_69760))); }); (t155148 + (std::sin(({ double t155147 = (num(u_69760) * 6.0); (t155147 + j_69758); })) * 0.8)); }))}; invoke(t155144, NM(83), SITE(104442), t155145, uint32_t(1)); }); }); Value t155157 = ({ const Value t155149 = P14_69749; ({ const Value t155150[] = {Value((3.0 + (14.0 * num(u_69760))))}; invoke(t155149, NM(241), SITE(104443), t155150, uint32_t(1)); }); }); double t155158 = ({ double t155151 = (1.0 + (4.4 * num(u_69760))); (t155151 * num(get(T4_69748, NM(235), SITE(104444)))); }); Value t155159 = ({ const Value t155152 = K_69746; ({ const Value t155153[] = {get(L3_69752, NM(274), SITE(104445)), G.WHITE13_2305, Value((0.3 + (0.4 * num(get(L3_69752, NM(263), SITE(104446))))))}; invoke(t155152, NM(234), SITE(104447), t155153, uint32_t(3)); }); }); double t155160 = ({ double t155155 = (0.55 * (1.0 - num(u_69760))); (t155155 * num(({ const Value t155154[] = {u_69760, Value(0.0), Value(0.08)}; call(G.ease_223, undefined, t155154, uint32_t(3)); }))); }); f66(c2_69751, t155156, t155157, t155158, t155159, Value(t155160), Value(e_69759)); });
}
} }
} }
return undefined;
}
// function 77852
Value w11457(const Call& c) { (void)c;     Value __70580 = c[0]; Value e_70581 = c[1]; 
return listed({listed({Value(0.0), Value((44.0 - (num(e_70581) * 2.0)))}), listed({Value(((-134.0) + (num(e_70581) * 13.0))), Value(15.0)})});
}
// function 78116
Value w11485(const Call& c) { (void)c;   const Value K_70779 = c.fn->held_()[0]; const Value i_70780 = c.fn->held_()[1];   
{ double e_70792 = 0.0;
for (; (e_70792 < 3.0); (e_70792 = (e_70792 + 1.0))) {
(void)({ const Value t158062 = K_70779; ({ const Value t158063[] = {Value(({ double t158064 = (num(get(i_70780, NM(77), SITE(106128))) - 8.0); (t158064 + (e_70792 * 1.6)); })), Value((num(get(i_70780, NM(108), SITE(106129))) - 1.6)), ({ Obj* t158065 = object(3); copyInto(t158065, ({ const Value t158066 = K_70779; ({ const Value t158067[] = {({ Value t158068 = get(i_70780, NM(106), SITE(106130)); add(t158068, Value(e_70792)); })}; invoke(t158066, NM(353), SITE(106131), t158067, uint32_t(1)); }); })); t158065->put(NM(113), ((e_70792 == 1.0) ? TX(625) : TX(61))); t158065->put(NM(114), Value((truthy(double(i32(e_70792) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t158065}; })}; invoke(t158062, NM(125), SITE(106132), t158063, uint32_t(3)); }); });
} }
return undefined;
}
// nightfood 78260
Value w11500(const Call& c) { Globals& G = *now_; (void)c;     Value K_70892 = c[0]; Value i_70893 = c[1]; Value T4_70894 = c[2]; 
Value P14_70895 = ({ const Value t158409[] = {K_70892, i_70893, T4_70894}; call(G.PT2_2348, undefined, t158409, uint32_t(3)); }); const Value t158410 = K_70892; needObject(t158410); Value L3_70896 = get(t158410, NM(171), SITE(106361)); Value c2_70897 = get(t158410, NM(128), SITE(106362)); Value time_70898 = get(t158410, NM(123), SITE(106363)); double t_70900 = Jmod((Jmod(num(get(get(K_70892, NM(121), SITE(106364)), NM(122), SITE(106365))), 24.0) + 24.0), 24.0); Value eve6_70901 = ({ Value t158413 = ({ const Value t158411[] = {Value(t_70900), Value(16.8), Value(18.6)}; call(G.ease_223, undefined, t158411, uint32_t(3)); }); add(t158413, Value(((t_70900 < 6.0) ? (1.0 - num(({ const Value t158412[] = {Value(t_70900), Value(0.0), Value(1.4)}; call(G.ease_223, undefined, t158412, uint32_t(3)); }))) : 0.0))); });
{ double e_70905 = 0.0;
for (; (e_70905 < 9.0); (e_70905 = (e_70905 + 1.0))) {
{
double a2_70906 = ((-22.0) + (e_70905 * 5.0));
(void)({ const Value t158415 = P14_70895; ({ const Value t158416[] = {listed({listed({listed({Value((a2_70906 + 1.9)), Value(0.8)}), listed({Value((a2_70906 + 1.9)), Value(2.7)})})}), ({ const Value t158417 = T4_70894; ({ const Value t158418[] = {listed({Value(150.0), Value(140.0), Value(126.0)})}; invoke(t158417, NM(240), SITE(106366), t158418, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T4_70894, NM(235), SITE(106367))))))}; invoke(t158415, NM(246), SITE(106368), t158416, uint32_t(3)); }); });
(void)({ const Value t158419 = P14_70895; ({ const Value t158420[] = {listed({listed({Value((a2_70906 - 0.1)), Value(2.3)}), listed({Value((a2_70906 + 0.5)), Value(2.75)}), listed({Value((a2_70906 + 1.9)), Value(2.95)}), listed({Value((a2_70906 + 3.3)), Value(2.75)}), listed({Value((a2_70906 + 3.9)), Value(2.3)})}), ({ const Value t158421 = T4_70894; ({ const Value t158422[] = {({ Value t158423 = listed({listed({Value(230.0), Value(224.0), Value(206.0)}), listed({Value(196.0), Value(86.0), Value(66.0)}), listed({Value(230.0), Value(224.0), Value(206.0)}), listed({Value(90.0), Value(134.0), Value(128.0)})}); element(t158423, Jmod(e_70905, 4.0)); })}; invoke(t158421, NM(240), SITE(106369), t158422, uint32_t(1)); }); })}; invoke(t158419, NM(245), SITE(106370), t158420, uint32_t(2)); }); });
(void)({ const Value t158424 = P14_70895; ({ const Value t158425[] = {Value(a2_70906), Value(0.0), Value(3.8), Value(0.85), ({ const Value t158426 = T4_70894; ({ const Value t158427[] = {({ Value t158428 = listed({listed({Value(84.0), Value(128.0), Value(150.0)}), listed({Value(206.0), Value(96.0), Value(72.0)}), listed({Value(214.0), Value(176.0), Value(84.0)})}); element(t158428, Jmod(e_70905, 3.0)); })}; invoke(t158426, NM(240), SITE(106371), t158427, uint32_t(1)); }); })}; invoke(t158424, NM(82), SITE(106372), t158425, uint32_t(5)); }); });
if (less(eve6_70901, Value(0.3), 1)) {
{ double k_70907 = 0.0;
for (; (k_70907 < 8.0); (k_70907 = (k_70907 + 1.0))) {
(void)({ const Value t158430 = P14_70895; ({ const Value t158431[] = {Value(((a2_70906 + 0.3) + (k_70907 * 0.45))), Value(1.0), Value(0.16), ({ const Value t158432 = T4_70894; ({ const Value t158433[] = {({ Value t158435 = listed({listed({Value(214.0), Value(112.0), Value(62.0)}), listed({Value(196.0), Value(70.0), Value(52.0)}), listed({Value(226.0), Value(178.0), Value(84.0)})}); element(t158435, Jmod(({ double t158434 = e_70905; (t158434 + k_70907); }), 3.0)); })}; invoke(t158432, NM(240), SITE(106373), t158433, uint32_t(1)); }); }), Value(false)}; invoke(t158430, NM(231), SITE(106374), t158431, uint32_t(5)); }); });
} }
}
if (less(eve6_70901, Value(0.05), 1)) {
{
(void)({ const Value t158436 = P14_70895; ({ const Value t158437[] = {listed({listed({listed({Value((a2_70906 + 0.2)), Value(0.85)}), listed({Value((a2_70906 + 0.2)), Value(2.0)})})}), get(T4_70894, NM(48), SITE(106375)), Value(0.9)}; invoke(t158436, NM(246), SITE(106376), t158437, uint32_t(3)); }); });
(void)({ Value t158442 = add(add(get(i_70893, NM(77), SITE(106377)), Value(a2_70906)), Value(2.0)); Value t158443 = add(get(i_70893, NM(108), SITE(106378)), Value(0.5)); f11501(t158442, t158443, ({ Obj* t158438 = object(3); copyInto(t158438, ({ const Value t158439 = K_70892; ({ const Value t158440[] = {({ Value t158441 = get(i_70893, NM(106), SITE(106379)); add(t158441, Value(e_70905)); })}; invoke(t158439, NM(353), SITE(106380), t158440, uint32_t(1)); }); })); t158438->put(NM(114), Value((truthy(double(i32(e_70905) & i32(1.0))) ? 1.0 : (-1.0)))); t158438->put(NM(130), TX(7834)); Value{t158438}; }), c2_70897, P14_70895, K_70892); });
{ double q2_70908 = 0.0;
for (; (q2_70908 < 4.0); (q2_70908 = (q2_70908 + 1.0))) {
{
Value u_70909 = ({ double t158445 = q2_70908; f58(time_70898, 0.2, t158445, Value(4.0), Value((e_70905 * 0.13))); });
if ((Jmod(e_70905, 2.0) == 0.0)) {
(void)({ Value t158454 = ({ const Value t158446 = P14_70895; ({ const Value t158447[] = {add(Value((a2_70906 + 1.5)), u_70909)}; invoke(t158446, NM(83), SITE(106381), t158447, uint32_t(1)); }); }); Value t158455 = ({ const Value t158448 = P14_70895; ({ const Value t158449[] = {Value((1.2 + (4.6 * num(u_70909))))}; invoke(t158448, NM(241), SITE(106382), t158449, uint32_t(1)); }); }); double t158456 = ({ double t158450 = (0.3 + (1.3 * num(u_70909))); (t158450 * num(get(T4_70894, NM(235), SITE(106383)))); }); Value t158457 = ({ const Value t158451 = K_70892; ({ const Value t158452[] = {get(L3_70896, NM(274), SITE(106384)), G.WARM14_2343, Value((0.4 * num(get(L3_70896, NM(203), SITE(106385)))))}; invoke(t158451, NM(234), SITE(106386), t158452, uint32_t(3)); }); }); double t158458 = ({ double t158453 = (0.36 * num(eve6_70901)); (t158453 * (1.0 - num(u_70909))); }); f66(c2_70897, t158454, t158455, t158456, t158457, Value(t158458), Value(q2_70908)); });
}
}
} }
}
}
}
} }
{ double e_70910 = 0.0;
for (; (e_70910 < 8.0); (e_70910 = (e_70910 + 1.0))) {
if ((less(eve6_70901, Value(0.3), 1) || (e_70910 < 2.0))) {
(void)({ double t158469 = ({ double t158462 = ({ double t158460 = (num(get(i_70893, NM(77), SITE(106387))) - 20.0); (t158460 + (e_70910 * 5.6)); }); (t158462 + (1.6 * std::sin(({ double t158461 = (num(time_70898) * 0.15); (t158461 + (e_70910 * 2.0)); })))); }); double t158470 = (num(get(i_70893, NM(108), SITE(106388))) - 1.8); f11501(Value(t158469), Value(t158470), ({ Obj* t158463 = object(3); copyInto(t158463, ({ const Value t158464 = K_70892; ({ const Value t158465[] = {Value(({ double t158466 = Jmod(num(get(i_70893, NM(106), SITE(106389))), 50.0); (t158466 + e_70910); }))}; invoke(t158464, NM(353), SITE(106390), t158465, uint32_t(1)); }); })); t158463->put(NM(114), Value(((std::cos(({ double t158467 = (num(time_70898) * 0.15); (t158467 + (e_70910 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)))); t158463->put(NM(111), (truthy(Jmod(e_70910, 3.0)) ? Value(({ double t158468 = (num(time_70898) * 2.4); (t158468 + e_70910); })) : ({ 0.0; undefined; }))); Value{t158463}; }), c2_70897, P14_70895, K_70892); });
}
} }
for (Walk t158471(listed({Value((-26.0)), Value(25.0)})); t158471.next();) { Value a2_70911 = t158471.now();
(void)({ Value t158474 = add(get(i_70893, NM(77), SITE(106391)), a2_70911); Value t158475 = get(i_70893, NM(108), SITE(106392)); double t158476 = double(i32(num(a2_70911)) & i32(7.0)); Value t158477 = get(T4_70894, NM(240), SITE(106393)); Value t158478 = ({ 0.0; undefined; }); f2606(K_70892, TX(2048), t158474, t158475, Value(10.0), Value(t158476), t158477, t158478, ({ const Value t158472 = P14_70895; ({ const Value t158473[] = {Value(0.0)}; invoke(t158472, NM(241), SITE(106394), t158473, uint32_t(1)); }); })); });
}
if (less(get(L3_70896, NM(203), SITE(106395)), Value(0.01), 1)) {
{
(void)({ const Value t158479[] = {K_70892, P14_70895, ({ const Value t158480 = global(NM(154), SITE(106396)); ({ const Value t158481[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w11502, "", 2, {}, 2))}; invoke(t158480, NM(100), SITE(106397), t158481, uint32_t(2)); }); }), G.OIL_2346, eve6_70901, Value(2.4)}; call(G.lampRow_2289, undefined, t158479, uint32_t(6)); });
(void)({ const Value t158482[] = {K_70892, ({ const Value t158483 = P14_70895; ({ const Value t158484[] = {Value(0.0)}; invoke(t158483, NM(83), SITE(106398), t158484, uint32_t(1)); }); }), ({ const Value t158485 = P14_70895; ({ const Value t158486[] = {Value(2.0)}; invoke(t158485, NM(241), SITE(106399), t158486, uint32_t(1)); }); }), Value((25.0 * num(get(T4_70894, NM(235), SITE(106400))))), G.OIL_2346, Value(({ double t158487 = (0.3 * num(eve6_70901)); (t158487 * num(get(L3_70896, NM(203), SITE(106401)))); }))}; call(G.glow2_2239, undefined, t158482, uint32_t(6)); });
}
}
return undefined;
}
// function 78827
Value w11571(const Call& c) { (void)c;     Value q2_71289 = c[0]; 
return Value(!equal(element(q2_71289, 0.0), TX(8116)));
}
// snowline 79574
Value w11596(const Call& c) { Globals& G = *now_; (void)c;     Value d_71316 = c[0]; 
return Value((2600.0 + (1550.0 * num(({ const Value t159327[] = {Value(std::fabs((Jmod(num(add(d_71316, Value(145.0))), 365.0) - 182.5))), Value(20.0), Value(140.0)}; call(G.ease_223, undefined, t159327, uint32_t(3)); })))));
}
// r 80247
Value f11653(double n3_71472, Value K_71460, Value i_71462) { Globals& G = *now_; 
return ({ const Value t159808[] = {get(get(K_71460, NM(119), SITE(107203)), NM(106), SITE(107204)), Value((3400.0 + n3_71472)), i_71462}; call(G.hash_224, undefined, t159808, uint32_t(3)); });
}
// early 80438
Value w11684(const Call& c) { (void)c;     Value e_71597 = c[0]; 
return Value((less(get(e_71597, NM(203), SITE(107372)), Value(0.75), 0) && less(get(e_71597, NM(323), SITE(107373)), Value(24.0), 0)));
}
// function 82383
Value w11814(const Call& c) { (void)c;     Value x_72273 = c[0]; 
return listed({listed({x_72273, Value(19.6)}), listed({x_72273, Value(22.0)})});
}
// swimmer 82749
Value w11840(const Call& c) { Globals& G = *now_; (void)c;     Value K_72497 = c[0]; Value X_72498 = c[1]; Value z_72499 = c[2]; Value seed2_72500 = c[3]; 
double m3_72501 = ({ Value t162620 = get(K_72497, NM(181), SITE(108784)); (num(t162620) / num(add(z_72499, get(K_72497, NM(285), SITE(108785))))); }); Value x_72502 = ({ const Value t162621 = K_72497; ({ const Value t162622[] = {X_72498, z_72499}; invoke(t162621, NM(296), SITE(108786), t162622, uint32_t(2)); }); }); Value y_72503 = ({ const Value t162623 = K_72497; ({ const Value t162624[] = {Value(0.0), z_72499}; invoke(t162623, NM(297), SITE(108787), t162624, uint32_t(2)); }); });
(void)({ Value t162632 = get(K_72497, NM(128), SITE(108794)); ({ const Value t162631 = ({ const Value t162625 = K_72497; ({ const Value t162626[] = {({ const Value t162627 = K_72497; ({ const Value t162628[] = {({ const Value t162629 = get(K_72497, NM(171), SITE(108788)); ({ const Value t162630[] = {listed({Value(176.0), Value(130.0), Value(100.0)})}; invoke(t162629, NM(267), SITE(108789), t162630, uint32_t(1)); }); }), get(get(K_72497, NM(171), SITE(108790)), NM(78), SITE(108791)), Value(0.25)}; invoke(t162627, NM(234), SITE(108792), t162628, uint32_t(3)); }); })}; invoke(t162625, NM(233), SITE(108793), t162626, uint32_t(1)); }); }); set(t162632, NM(25), t162631, SITE(108795)); t162631; }); });
(void)({ const Value t162633 = get(K_72497, NM(128), SITE(108796)); invoke(t162633, NM(159), SITE(108797), nullptr, uint32_t(0)); });
(void)({ const Value t162634 = get(K_72497, NM(128), SITE(108798)); ({ const Value t162635[] = {x_72502, Value((num(y_72503) - (0.2 * m3_72501))), Value(Jmax(1.0, (0.17 * m3_72501))), Value(0.0), Value(G.TAU42_2464)}; invoke(t162634, NM(175), SITE(108799), t162635, uint32_t(5)); }); });
(void)({ const Value t162636 = get(K_72497, NM(128), SITE(108800)); invoke(t162636, NM(161), SITE(108801), nullptr, uint32_t(0)); });
(void)({ Value t162640 = get(K_72497, NM(128), SITE(108805)); ({ const Value t162639 = ({ const Value t162637 = K_72497; ({ const Value t162638[] = {G.WHITE15_2465, Value((0.3 + (0.3 * num(get(get(K_72497, NM(171), SITE(108802)), NM(263), SITE(108803))))))}; invoke(t162637, NM(233), SITE(108804), t162638, uint32_t(2)); }); }); set(t162640, NM(25), t162639, SITE(108806)); t162639; }); });
(void)({ const Value t162641 = get(K_72497, NM(128), SITE(108807)); ({ const Value t162642[] = {Value((num(x_72502) - (0.5 * m3_72501))), y_72503, Value(m3_72501), Value(1.0)}; invoke(t162641, NM(44), SITE(108808), t162642, uint32_t(4)); }); });
(void)({ seed2_72500; undefined; });
return undefined;
}
// strollers 82820
Value w11847(const Call& c) { Globals& G = *now_; (void)c;     Value K_72555 = c[0]; Value q2_72556 = c[1]; Value T4_72557 = c[2]; 
const Value t162788 = T4_72557; needObject(t162788); Value r_72558 = get(t162788, NM(126), SITE(108880)); const Value t162792 = listOf(({ const Value t162789[] = {({ Value t162791 = get(K_72555, NM(123), SITE(108881)); add(t162791, Value((num(({ const Value t162790[] = {Value(2.0)}; call(r_72558, undefined, t162790, uint32_t(1)); })) * 120.0))); }), Value(1.1), Value(34.0)}; call(G.turn_2509, undefined, t162789, uint32_t(3)); })); Value at14_72559 = element(t162792, 0.0); Value dir_72560 = element(t162792, 1.0); double u_72561 = (num(at14_72559) * num(dir_72560)); double k_72562 = double(i32(num(get(q2_72556, NM(110), SITE(108882)))) & i32(63.0)); bool onsand_72563 = less(get(q2_72556, NM(108), SITE(108883)), Value(60.0), 1);
if (onsand_72563) {
{
(void)({ const Value t162793[] = {K_72555, ({ Value t162794 = get(q2_72556, NM(77), SITE(108884)); add(t162794, Value((num(dir_72560) * u_72561))); }), get(q2_72556, NM(108), SITE(108885)), Value(k_72562), made(SHAPE(1237), {dir_72560, Value((((num(get(K_72555, NM(123), SITE(108886))) * 1.15) + k_72562) * 4.6))})}; call(G.swim_2483, undefined, t162793, uint32_t(5)); });
(void)({ const Value t162795[] = {K_72555, ({ Value t162796 = add(get(q2_72556, NM(77), SITE(108887)), Value(0.8)); add(t162796, Value((num(dir_72560) * u_72561))); }), Value((num(get(q2_72556, NM(108), SITE(108888))) - 0.2)), Value((k_72562 + 5.0)), made(SHAPE(1807), {dir_72560, Value(0.97), Value(((((num(get(K_72555, NM(123), SITE(108889))) * 1.15) + k_72562) + 5.0) * 4.6))})}; call(G.swim_2483, undefined, t162795, uint32_t(5)); });
}
} else {
{
(void)({ const Value t162797[] = {K_72555, get(q2_72556, NM(77), SITE(108890)), get(q2_72556, NM(108), SITE(108891)), Value(k_72562), dir_72560, Value(u_72561)}; call(G.walk_2482, undefined, t162797, uint32_t(6)); });
(void)({ const Value t162798[] = {K_72555, add(get(q2_72556, NM(77), SITE(108892)), Value(0.8)), Value((num(get(q2_72556, NM(108), SITE(108893))) - 0.2)), Value((k_72562 + 5.0)), dir_72560, Value(u_72561), made(SHAPE(1808), {Value(2.0), TX(8109)})}; call(G.walk_2482, undefined, t162798, uint32_t(7)); });
}
}
if (less(({ const Value t162799[] = {Value(3.0)}; call(r_72558, undefined, t162799, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t162800 = K_72555; ({ const Value t162801[] = {TX(513), ({ Value t162802 = get(q2_72556, NM(77), SITE(108894)); add(t162802, Value((num(dir_72560) * (u_72561 + 1.8)))); }), Value((num(get(q2_72556, NM(108), SITE(108895))) - 0.3)), made(SHAPE(1604), {dir_72560, Value((num(get(K_72555, NM(123), SITE(108896))) * 8.0)), element(listed({TX(1977), TX(8273), TX(7741)}), Jmod(k_72562, 3.0))})}; invoke(t162800, NM(944), SITE(108897), t162801, uint32_t(4)); }); });
}
return undefined;
}
// whale 82941
Value w11859(const Call& c) { Globals& G = *now_; (void)c;     Value K_72666 = c[0]; Value q2_72667 = c[1]; Value T4_72668 = c[2]; 
double m3_72669 = ({ Value t163044 = get(K_72666, NM(181), SITE(109066)); (num(t163044) / num(({ Value t163043 = get(q2_72667, NM(108), SITE(109067)); add(t163043, get(K_72666, NM(285), SITE(109068))); }))); }); Value P14_72670 = ({ const Value t163045[] = {K_72666, ({ const Value t163046 = K_72666; ({ const Value t163047[] = {get(q2_72667, NM(77), SITE(109069)), get(q2_72667, NM(108), SITE(109070))}; invoke(t163046, NM(296), SITE(109071), t163047, uint32_t(2)); }); }), ({ const Value t163048 = K_72666; ({ const Value t163049[] = {Value(0.0), get(q2_72667, NM(108), SITE(109072))}; invoke(t163048, NM(297), SITE(109073), t163049, uint32_t(2)); }); }), Value(m3_72669), get(T4_72668, NM(239), SITE(109074))}; call(G.pen5_2238, undefined, t163045, uint32_t(5)); }); double t_72671 = Jmod(num(get(K_72666, NM(123), SITE(109075))), 16.0); double a2_72672 = std::sin((M_PI * num(({ const Value t163050[] = {Value((t_72671 / 5.0))}; call(G.clamp4_220, undefined, t163050, uint32_t(1)); })))); double b_72673 = std::sin((M_PI * num(({ const Value t163051[] = {Value(((t_72671 - 7.0) / 4.0))}; call(G.clamp4_220, undefined, t163051, uint32_t(1)); }))));
if ((a2_72672 > 0.02)) {
{
(void)({ const Value t163052 = P14_72670; ({ const Value t163053[] = {listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-3.0)), Value((1.9 * a2_72672)), Value(1.0), Value((1.6 * a2_72672))}), listed({Value(5.0), Value((1.4 * a2_72672)), Value(7.0), Value(0.0)})}), ({ const Value t163054 = T4_72668; ({ const Value t163055[] = {listed({Value(74.0), Value(86.0), Value(96.0)})}; invoke(t163054, NM(161), SITE(109076), t163055, uint32_t(1)); }); })}; invoke(t163052, NM(481), SITE(109077), t163053, uint32_t(2)); }); });
{ double e_72674 = 0.0;
for (; (e_72674 < 6.0); (e_72674 = (e_72674 + 1.0))) {
{
const Value t163059 = listOf(({ Value t163057 = get(K_72666, NM(123), SITE(109078)); double t163058 = e_72674; f59(t163057, Value(2.0), Value(t163058), get(q2_72667, NM(110), SITE(109079))); })); Value w_72675 = element(t163059, 0.0);
(void)({ Value t163067 = get(K_72666, NM(128), SITE(109080)); Value t163068 = ({ const Value t163060 = P14_72670; ({ const Value t163061[] = {Value(({ double t163062 = (4.0 + ((0.5 * std::sin((e_72674 * 2.4))) * num(w_72675))); (t163062 - (num(w_72675) * 0.8)); }))}; invoke(t163060, NM(83), SITE(109081), t163061, uint32_t(1)); }); }); Value t163069 = ({ const Value t163063 = P14_72670; ({ const Value t163064[] = {Value(((1.2 * a2_72672) + ((4.0 * a2_72672) * std::sin((num(w_72675) * 2.0)))))}; invoke(t163063, NM(241), SITE(109082), t163064, uint32_t(1)); }); }); double t163070 = ((0.3 + (0.9 * num(w_72675))) * m3_72669); Value t163071 = ({ const Value t163065 = K_72666; ({ const Value t163066[] = {get(get(K_72666, NM(171), SITE(109083)), NM(274), SITE(109084)), G.WHITE15_2465, Value((0.5 * num(get(get(K_72666, NM(171), SITE(109085)), NM(263), SITE(109086)))))}; invoke(t163065, NM(234), SITE(109087), t163066, uint32_t(3)); }); }); double t163072 = ((0.42 * a2_72672) * (1.0 - num(w_72675))); f66(t163067, t163068, t163069, t163070, t163071, Value(t163072), Value(e_72674)); });
}
} }
}
}
if ((b_72673 > 0.02)) {
(void)({ const Value t163073 = P14_72670; ({ const Value t163074[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value((-0.6)), Value((2.0 * b_72673))}), listed({Value((-3.4)), Value((3.4 * b_72673)), Value((-3.8)), Value((3.9 * b_72673))}), listed({Value((-1.6)), Value((4.1 * b_72673)), Value(0.0), Value((3.2 * b_72673))}), listed({Value(1.6), Value((4.1 * b_72673)), Value(3.8), Value((3.9 * b_72673))}), listed({Value(3.4), Value((3.2 * b_72673)), Value(0.6), Value((2.0 * b_72673))}), listed({Value(0.5), Value(0.0)})}), ({ const Value t163075 = T4_72668; ({ const Value t163076[] = {listed({Value(74.0), Value(86.0), Value(96.0)})}; invoke(t163075, NM(161), SITE(109088), t163076, uint32_t(1)); }); })}; invoke(t163073, NM(481), SITE(109089), t163074, uint32_t(2)); }); });
}
return undefined;
}
// gatoreyes 83145
Value w11885(const Call& c) { Globals& G = *now_; (void)c;     Value K_72824 = c[0]; Value q2_72825 = c[1]; Value T4_72826 = c[2]; 
const Value t163529 = K_72824; needObject(t163529); Value c2_72827 = get(t163529, NM(128), SITE(109407)); Value css12_72828 = get(t163529, NM(233), SITE(109408)); Value L3_72829 = get(t163529, NM(171), SITE(109409)); Value lev_72830 = ({ const Value t163530[] = {K_72824, get(q2_72825, NM(77), SITE(109410))}; call(G.lev__2516, undefined, t163530, uint32_t(2)); }); double a2_72831 = ({ Value t163533 = ({ const Value t163531[] = {get(L3_72829, NM(203), SITE(109411)), Value(0.5), Value(0.9)}; call(G.ease_223, undefined, t163531, uint32_t(3)); }); (num(t163533) * ((std::fabs(({ Value t163532 = get(K_72824, NM(77), SITE(109412)); (num(t163532) - num(get(q2_72825, NM(77), SITE(109413)))); })) < 60.0) ? 1.0 : 0.5)); });
if ((a2_72831 < 0.02)) {
return undefined;
}
{ double j_72832 = 0.0;
for (; (j_72832 < 5.0); (j_72832 = (j_72832 + 1.0))) {
{
double z_72833 = (num(({ Value t163535 = get(q2_72825, NM(108), SITE(109414)); add(t163535, Value((2.0 * j_72832))); })) - 4.0); double X_72834 = ({ double t163538 = (num(get(q2_72825, NM(77), SITE(109415))) - 10.0); (t163538 + (22.0 * num(({ const Value t163536 = T4_72826; ({ const Value t163537[] = {Value(j_72832)}; invoke(t163536, NM(126), SITE(109416), t163537, uint32_t(1)); }); })))); }); double m3_72835 = ({ Value t163539 = get(K_72824, NM(181), SITE(109417)); (num(t163539) / num(add(Value(z_72833), get(K_72824, NM(285), SITE(109418))))); }); Value x_72836 = ({ const Value t163540 = K_72824; ({ const Value t163541[] = {Value(X_72834), Value(z_72833)}; invoke(t163540, NM(296), SITE(109419), t163541, uint32_t(2)); }); }); double y_72837 = (num(({ const Value t163542 = K_72824; ({ const Value t163543[] = {lev_72830, Value(z_72833)}; invoke(t163542, NM(297), SITE(109420), t163543, uint32_t(2)); }); })) - (0.14 * m3_72835)); double dim12_72838 = (0.5 + (0.5 * Jmin(1.0, (std::fabs(std::sin(({ double t163544 = (num(get(K_72824, NM(123), SITE(109421))) * 0.23); (t163544 + (j_72832 * 1.9)); }))) * 6.0))));
for (Walk t163545(listed({Value((-0.13)), Value(0.13)})); t163545.next();) { Value d_72839 = t163545.now();
{
(void)({ const Value t163547 = ({ const Value t163546[] = {listed({Value(255.0), Value(96.0), Value(56.0)}), Value((a2_72831 * dim12_72838))}; call(css12_72828, undefined, t163546, uint32_t(2)); }); set(c2_72827, NM(25), t163547, SITE(109422)); t163547; });
(void)({ const Value t163548 = c2_72827; invoke(t163548, NM(159), SITE(109423), nullptr, uint32_t(0)); });
(void)({ const Value t163549 = c2_72827; ({ const Value t163550[] = {add(x_72836, Value(((num(d_72839) * m3_72835) * 1.4))), Value(y_72837), Value(Jmax(1.0, (0.06 * m3_72835))), Value(0.0), Value(G.TAU42_2464)}; invoke(t163549, NM(175), SITE(109424), t163550, uint32_t(5)); }); });
(void)({ const Value t163551 = c2_72827; invoke(t163551, NM(161), SITE(109425), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// roosters 83287
Value w11902(const Call& c) { Globals& G = *now_; (void)c;     Value K_72947 = c[0]; Value q2_72948 = c[1]; Value T4_72949 = c[2]; 
Value f3_72950 = get(T4_72949, NM(161), SITE(109668));
{ double j_72951 = 0.0;
for (; (j_72951 < 5.0); (j_72951 = (j_72951 + 1.0))) {
{
Value X_72952 = ({ Value t163904 = ({ Value t163902 = get(q2_72948, NM(77), SITE(109669)); add(t163902, Value(((num(({ const Value t163900 = T4_72949; ({ const Value t163901[] = {Value(j_72951)}; invoke(t163900, NM(126), SITE(109670), t163901, uint32_t(1)); }); })) - 0.5) * 7.0))); }); add(t163904, Value((0.4 * std::sin(({ double t163903 = (num(get(K_72947, NM(123), SITE(109671))) * 0.7); (t163903 + (j_72951 * 2.0)); }))))); }); const Value t163906 = listOf(({ const Value t163905[] = {K_72947, X_72952, get(q2_72948, NM(108), SITE(109672))}; call(G.foot4_2280, undefined, t163905, uint32_t(3)); })); Value x_72953 = element(t163906, 0.0); Value y_72954 = element(t163906, 1.0); Value m3_72955 = element(t163906, 2.0); Value P14_72956 = ({ const Value t163907[] = {K_72947, x_72953, y_72954, m3_72955, get(T4_72949, NM(239), SITE(109673)), Value((less(({ const Value t163908 = T4_72949; ({ const Value t163909[] = {Value((10.0 + j_72951))}; invoke(t163908, NM(126), SITE(109674), t163909, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2238, undefined, t163907, uint32_t(6)); }); double k_72957 = (truthy(j_72951) ? 0.8 : 1.15); double peck_72958 = (truthy(({ const double t163911 = j_72951; !truthy(t163911) ? Value(t163911) : Value((std::sin(({ double t163910 = (num(get(K_72947, NM(123), SITE(109675))) * 2.2); (t163910 + j_72951); })) > 0.4)); })) ? 0.16 : 0.0);

(void)({ const Value t163912 = P14_72956; ({ const Value t163913[] = {listed({f11903(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.18)})}), k_72957), f11903(listed({listed({Value(0.07), Value(0.0)}), listed({Value(0.07), Value(0.18)})}), k_72957)}), ({ const Value t163914[] = {listed({Value(214.0), Value(160.0), Value(70.0)})}; call(f3_72950, undefined, t163914, uint32_t(1)); }), Value(1.0)}; invoke(t163912, NM(246), SITE(109676), t163913, uint32_t(3)); }); });
(void)({ const Value t163915 = P14_72956; ({ const Value t163916[] = {f11903(listed({listed({Value((-0.26)), Value(0.3)}), listed({Value((-0.1)), Value(0.1), Value(0.1), Value(0.16)}), listed({Value(0.24), Value(0.26), Value(0.2), Value((0.42 - peck_72958))}), listed({Value(0.26), Value((0.54 - peck_72958))}), listed({Value(0.36), Value((0.48 - peck_72958))}), listed({Value(0.28), Value((0.6 - peck_72958))}), listed({Value(0.14), Value((0.62 - peck_72958)), Value(0.1), Value(0.42)}), listed({Value(0.0), Value(0.34), Value((-0.26)), Value(0.3)})}), k_72957), ({ const Value t163917[] = {(truthy(j_72951) ? listed({Value(176.0), Value(128.0), Value(82.0)}) : listed({Value(168.0), Value(78.0), Value(44.0)}))}; call(f3_72950, undefined, t163917, uint32_t(1)); }), Value(less(m3_72955, Value(5.0), 1))}; invoke(t163915, NM(481), SITE(109677), t163916, uint32_t(3)); }); });
if (!truthy(j_72951)) {
(void)({ const Value t163918 = P14_72956; ({ const Value t163919[] = {f11903(listed({listed({Value((-0.2)), Value(0.3)}), listed({Value((-0.5)), Value(0.4), Value((-0.44)), Value(0.7)}), listed({Value((-0.3)), Value(0.72), Value((-0.12)), Value(0.4)})}), k_72957), ({ const Value t163920[] = {listed({Value(44.0), Value(78.0), Value(74.0)})}; call(f3_72950, undefined, t163920, uint32_t(1)); })}; invoke(t163918, NM(481), SITE(109678), t163919, uint32_t(2)); }); });
}
(void)({ const Value t163921 = P14_72956; ({ const Value t163922[] = {listed({f11903(listed({listed({Value(0.2), Value((0.62 - peck_72958))}), listed({Value(0.28), Value((0.66 - peck_72958))})}), k_72957)}), ({ const Value t163923[] = {listed({Value(204.0), Value(52.0), Value(46.0)})}; call(f3_72950, undefined, t163923, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(m3_72955))))}; invoke(t163921, NM(246), SITE(109679), t163922, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 83718
Value w11929(const Call& c) { (void)c;   const Value K_73043 = c.fn->held_()[0]; const Value i_73045 = c.fn->held_()[1];  Value u_73050 = c[0]; 
return ({ const Value t164207 = get(K_73043, NM(78), SITE(109890)); ({ const Value t164208[] = {add(get(i_73045, NM(77), SITE(109891)), u_73050), get(i_73045, NM(108), SITE(109892))}; invoke(t164207, NM(53), SITE(109893), t164208, uint32_t(2)); }); });
}
// towngate 84667
Value w11982(const Call& c) { Globals& G = *now_; (void)c;     Value K_73404 = c[0]; Value i_73405 = c[1]; Value T4_73406 = c[2]; 
Value P14_73407 = ({ const Value t165143[] = {K_73404, i_73405, T4_73406}; call(G.PT3_2541, undefined, t165143, uint32_t(3)); }); Value mat5_73408 = ({ const Value t165144[] = {K_73404}; call(G.near6_2235, undefined, t165144, uint32_t(1)); }); Value st4_73409 = ({ const Value t165145[] = {listed({Value(206.0), Value(194.0), Value(166.0)})}; call(mat5_73408, undefined, t165145, uint32_t(1)); });
for (Walk t165146(listed({Value((-1.0)), Value(1.0)})); t165146.next();) { Value d_73410 = t165146.now();
{
(void)({ const Value t165147 = P14_73407; ({ const Value t165148[] = {Value((less(d_73410, Value(0.0), 1) ? 4.6 : (-11.0))), Value(0.0), Value(6.4), Value(1.7), st4_73409}; invoke(t165147, NM(82), SITE(110367), t165148, uint32_t(5)); }); });
double x_73411 = (num(d_73410) * 3.4);
(void)({ const Value t165149 = P14_73407; ({ const Value t165150[] = {Value((x_73411 - 1.3)), Value(0.0), Value(2.6), Value(6.4), st4_73409}; invoke(t165149, NM(82), SITE(110368), t165150, uint32_t(5)); }); });
(void)({ const Value t165151 = P14_73407; ({ const Value t165152[] = {Value((x_73411 - 1.6)), Value(1.1), Value(3.2), Value(0.35), st4_73409}; invoke(t165151, NM(82), SITE(110369), t165152, uint32_t(5)); }); });
(void)({ const Value t165153 = P14_73407; ({ const Value t165154[] = {Value((x_73411 - 1.6)), Value(5.8), Value(3.2), Value(0.5), st4_73409}; invoke(t165153, NM(82), SITE(110370), t165154, uint32_t(5)); }); });
(void)({ const Value t165155 = P14_73407; ({ const Value t165156[] = {listed({listed({Value((x_73411 - 1.4)), Value(6.3)}), listed({Value(x_73411), Value(8.2)}), listed({Value((x_73411 + 1.4)), Value(6.3)})}), st4_73409}; invoke(t165155, NM(245), SITE(110371), t165156, uint32_t(2)); }); });
(void)({ const Value t165157 = P14_73407; ({ const Value t165158[] = {Value(x_73411), Value(8.7), Value(0.55), st4_73409}; invoke(t165157, NM(231), SITE(110372), t165158, uint32_t(4)); }); });
(void)({ const Value t165159 = P14_73407; ({ const Value t165160[] = {listed({listed({Value((x_73411 - 0.3)), Value(9.1)}), listed({Value((x_73411 - 0.2)), Value(9.6)}), listed({Value(x_73411), Value(9.3)}), listed({Value((x_73411 + 0.2)), Value(9.6)}), listed({Value((x_73411 + 0.3)), Value(9.1)})}), st4_73409}; invoke(t165159, NM(245), SITE(110373), t165160, uint32_t(2)); }); });
(void)({ const Value t165161 = P14_73407; ({ const Value t165162[] = {Value((less(d_73410, Value(0.0), 1) ? (x_73411 + 0.5) : (x_73411 + 0.5))), Value(0.0), Value(0.8), Value(5.8), ({ const Value t165163[] = {K_73404, Value(0.1)}; call(G.dark2_2542, undefined, t165163, uint32_t(2)); }), Value(false)}; invoke(t165161, NM(82), SITE(110374), t165162, uint32_t(6)); }); });
}
}
for (Walk t165164(listed({Value((-14.0)), Value(13.6)})); t165164.next();) { Value x_73412 = t165164.now();
(void)({ double t165166 = double(i32(num(add(get(i_73405, NM(106), SITE(110375)), x_73412))) & i32(1023.0)); f2910(K_73404, P14_73407, x_73412, Value(8.0), Value(t165166), ({ const Value t165165[] = {G.LEAF2_2536}; call(mat5_73408, undefined, t165165, uint32_t(1)); }), TX(2059)); });
}
(void)({ Value t165168 = get(i_73405, NM(106), SITE(110376)); f2910(K_73404, P14_73407, Value(19.0), Value(10.0), t165168, ({ const Value t165167[] = {G.OAK_2537}; call(mat5_73408, undefined, t165167, uint32_t(1)); }), TX(2050)); });
(void)({ const Value t165169[] = {K_73404, P14_73407, listed({listed({Value((-3.4)), Value(5.2)}), listed({Value(3.4), Value(5.2)})}), G.WARM16_2533, Value(1.0), Value(3.0)}; call(G.lampRow_2289, undefined, t165169, uint32_t(6)); });
return undefined;
}
// function 84919
Value w12001(const Call& c) { (void)c;   const Value K_73552 = c.fn->held_()[0]; const Value i_73553 = c.fn->held_()[1];  Value X_73565 = c[0]; 
return ({ const Value t165701 = get(K_73552, NM(78), SITE(110654)); ({ const Value t165702[] = {X_73565, Value((num(get(i_73553, NM(108), SITE(110655))) - 2.0))}; invoke(t165701, NM(53), SITE(110656), t165702, uint32_t(2)); }); });
}
// function 84993
Value w12007(const Call& c) { (void)c;     Value __73631 = c[0]; Value k_73632 = c[1]; 
return listed({Value(((-7.6) + (num(k_73632) * 0.66))), Value((truthy(double(i32(num(k_73632)) & i32(1.0))) ? 2.66 : 2.9))});
}
// S0 85504
Value w12063(const Call& c) { Globals& G = *now_; (void)c;     Value K_73993 = c[0]; Value T4_73994 = c[1]; Value t167151 = c[2]; if (t167151.undef()) t167151 = Value(1.0); Value dir_73995 = t167151; 
(void)({ const double t167152 = 0.9; set(get(K_73993, NM(128), SITE(111419)), NM(162), Value(t167152), SITE(111420)); t167152; });
return ({ const Value t167153[] = {K_73993, get(T4_73994, NM(7), SITE(111421)), get(T4_73994, NM(8), SITE(111422)), get(T4_73994, NM(235), SITE(111423)), get(T4_73994, NM(239), SITE(111424)), dir_73995}; call(G.pen5_2238, undefined, t167153, uint32_t(6)); });
}
// city 85924
Value w12104(const Call& c) { Globals& G = *now_; (void)c;     Value X_74263 = c[0]; Value z_74264 = c[1]; Value base10_74265 = c[2]; Value k_74266 = c[3]; Value sd_74267 = c[4]; 
Value shore5_74268 = add(({ const Value t167887[] = {sd_74267, X_74263}; call(G.SHORE_2243, undefined, t167887, uint32_t(2)); }), Value(10.0)); Value n3_74269 = ({ const Value t167888[] = {sd_74267, k_74266, Value((num(X_74263) / 60.0))}; call(G.noise_225, undefined, t167888, uint32_t(3)); });
if (less(z_74264, shore5_74268, 0)) {
return ({ Value t167893 = ({ const Value t167889[] = {Value((num(base10_74265) - 0.06)), ({ const Value t167890[] = {Value(Jmax(2.0, (num(base10_74265) - 2.6))), Value(0.9), ({ const Value t167891[] = {z_74264, Value(80.0), shore5_74268}; call(G.ease_223, undefined, t167891, uint32_t(3)); })}; call(G.mix3_221, undefined, t167890, uint32_t(3)); }), ({ const Value t167892[] = {z_74264, Value(66.0), Value(76.0)}; call(G.ease_223, undefined, t167892, uint32_t(3)); })}; call(G.mix3_221, undefined, t167889, uint32_t(3)); }); add(t167893, Value((less(z_74264, Value(76.0), 1) ? (0.2 * num(n3_74269)) : 0.0))); });
}
return Value((-8.0));
}
// function 87012
Value w12194(const Call& c) { (void)c;     Value k_74472 = c[0]; 
return listed({k_74472, listed({(equal(k_74472, TX(8420)) ? listed({TX(8394), TX(3214), TX(8395), TX(8396), TX(8397), TX(8398), TX(7918), TX(8399), TX(8400)}) : (equal(k_74472, TX(8419)) ? listed({TX(8401), TX(8402), TX(8403), TX(8404), TX(8405), TX(8406), TX(7905)}) : listed({TX(8407), TX(8408), TX(8409), TX(8410), TX(8411), TX(8412), TX(8413), TX(8414), TX(8415), TX(8416), TX(8417), TX(8418)}))), (equal(k_74472, TX(4177)) ? listed({TX(8421), TX(8422), TX(8423), TX(8424), TX(8421)}) : (equal(k_74472, TX(8419)) ? listed({TX(8425), TX(8426), TX(8427), TX(8428), TX(8429)}) : (equal(k_74472, TX(8420)) ? listed({TX(8430), TX(8431), TX(8396), TX(7926), TX(8395), TX(8432)}) : listed({TX(8433), TX(8434), TX(8435), TX(8436), TX(8437), TX(7926), TX(8438), TX(8439)}))))})});
}
// constructor 87556
Value w12246(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_74658 = c[0]; Value n3_74659 = c[1]; Value px3_74660 = c[2]; 
(void)({ const Value t168522 = c2_74658; set(self, NM(128), t168522, SITE(112300)); t168522; });
(void)({ const Value t168523 = n3_74659; set(self, NM(115), t168523, SITE(112301)); t168523; });
(void)({ const Value t168524 = px3_74660; set(self, NM(1813), t168524, SITE(112302)); t168524; });
(void)({ const Value t168525 = TX(82); set(c2_74658, NM(156), t168525, SITE(112303)); t168525; });
(void)({ const double t168526 = (0.8 * num(px3_74660)); set(c2_74658, NM(162), Value(t168526), SITE(112304)); t168526; });
return self;
}
// win2 88040
Value w12303(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74984 = c[0]; Value x_74985 = c[1]; Value y_74986 = c[2]; Value w_74987 = c[3]; Value h4_74988 = c[4]; Value t169119 = c[5]; if (t169119.undef()) t169119 = G.WARM18_2680; Value tint4_74989 = t169119; Value t169120 = c[6]; if (t169120.undef()) t169120 = Value(1.0); Value on13_74990 = t169120; Value t169121 = c[7]; if (t169121.undef()) t169121 = Value(1.0); Value bars5_74991 = t169121; 
(void)({ const Value t169122 = B12_74984; ({ const Value t169123[] = {Value((num(x_74985) - 0.08)), Value((num(y_74986) - 0.08)), add(w_74987, Value(0.16)), add(h4_74988, Value(0.16)), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.3)}; invoke(t169122, NM(82), SITE(112577), t169123, uint32_t(6)); }); });
(void)({ const Value t169124 = B12_74984; ({ const Value t169125[] = {x_74985, y_74986, w_74987, h4_74988, (truthy(on13_74990) ? ({ const Value t169126 = B12_74984; ({ const Value t169127[] = {tint4_74989, Value(0.95), Value(0.34)}; invoke(t169126, NM(101), SITE(112578), t169127, uint32_t(3)); }); }) : ({ const Value t169128[] = {B12_74984, listed({Value(66.0), Value(82.0), Value(94.0)}), Value(0.3)}; call(G.dim_2706, undefined, t169128, uint32_t(3)); })), Value(0.4)}; invoke(t169124, NM(82), SITE(112579), t169125, uint32_t(6)); }); });
if (truthy(bars5_74991)) {
{
(void)({ const Value t169129 = B12_74984; ({ const Value t169130[] = {listed({listed({add(x_74985, Value((num(w_74987) / 2.0))), y_74986}), listed({add(x_74985, Value((num(w_74987) / 2.0))), add(y_74986, h4_74988)})}), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.06)}; invoke(t169129, NM(48), SITE(112580), t169130, uint32_t(3)); }); });
(void)({ const Value t169131 = B12_74984; ({ const Value t169132[] = {listed({listed({x_74985, add(y_74986, Value((num(h4_74988) * 0.6)))}), listed({add(x_74985, w_74987), add(y_74986, Value((num(h4_74988) * 0.6)))})}), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.05)}; invoke(t169131, NM(48), SITE(112581), t169132, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t169133 = get(B12_74984, NM(115), SITE(112582)); !truthy(t169133) ? t169133 : on13_74990; }))) {
(void)({ const Value t169134 = B12_74984; ({ const Value t169135[] = {add(x_74985, Value((num(w_74987) / 2.0))), add(y_74986, Value((num(h4_74988) / 2.0))), Value((num(w_74987) * 1.3)), tint4_74989, Value(0.18)}; invoke(t169134, NM(314), SITE(112583), t169135, uint32_t(5)); }); });
}
return undefined;
}
// pong 88629
Value w12375(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75334 = c[0]; 
(void)({ const Value t169997 = E2_75334; ({ const Value t169998[] = {TX(8490), Value(0.0), Value(0.0), Value(3.4), Value(1.2)}; invoke(t169997, NM(448), SITE(113026), t169998, uint32_t(5)); }); });
if (less(get(E2_75334, NM(921), SITE(113027)), Value(0.25), 0)) {
return undefined;
}
double T4_75335 = 1.1; Value b_75336 = ({ const Value t169999[] = {get(E2_75334, NM(122), SITE(113028)), Value(T4_75335)}; call(G.flight2_2722, undefined, t169999, uint32_t(2)); }); double l_75337 = double(i32(num(get(b_75336, NM(115), SITE(113029)))) & i32(1.0)); Value u_75338 = (truthy(l_75337) ? Value((1.0 - num(get(b_75336, NM(851), SITE(113030))))) : get(b_75336, NM(851), SITE(113031)));
(void)({ const Value t170000 = E2_75334; ({ const Value t170001[] = {Value(1.0), Value((-1.9)), made(SHAPE(1853), {TX(3927), Value(1.0), Value(0.0), Value(0.0)})}; invoke(t170000, NM(907), SITE(113032), t170001, uint32_t(3)); }); });
(void)({ const Value t170002 = E2_75334; ({ const Value t170003[] = {Value(2.0), Value(1.9), made(SHAPE(1853), {TX(3927), Value((-1.0)), Value(0.0), Value(0.0)})}; invoke(t170002, NM(907), SITE(113033), t170003, uint32_t(3)); }); });
(void)({ const Value t170004[] = {E2_75334, ({ const Value t170005[] = {Value((-1.5)), Value(1.5), u_75338}; call(G.mix3_221, undefined, t170005, uint32_t(3)); }), add(Value(0.95), get(b_75336, NM(182), SITE(113034))), G.WHITE17_2700, Value(0.045)}; call(G.ball3_2725, undefined, t170004, uint32_t(5)); });
return undefined;
}
// pickItem 88756
Value w12389(const Call& c) { (void)c;     Value sq_75384 = c[0]; Value r_75385 = c[1]; 
Value l_75386 = ({ const Value t170139 = get(sq_75384, NM(440), SITE(113135)); ({ const Value t170140[] = {Value(function(w12390, "", 1, {}, 2))}; invoke(t170139, NM(52), SITE(113136), t170140, uint32_t(1)); }); });
double q2_75387 = (num(r_75385) * num(({ const Value t170141 = l_75386; ({ const Value t170142[] = {Value(function(w12391, "", 2, {}, 2)), Value(0.0)}; invoke(t170141, NM(498), SITE(113137), t170142, uint32_t(2)); }); })));
for (Walk t170143(l_75386); t170143.next();) { Value e_75391 = t170143.now();
if (((q2_75387 = ({ double t170144 = q2_75387; (t170144 - num(element(e_75391, 1.0))); })) < 0.0)) {
return element(e_75391, 0.0);
}
}
return element(element(l_75386, 0.0), 0.0);
}
// P14 89609
Value f12437(Value q2_75529, Value B12_75525) { 
return (truthy(get(B12_75525, NM(115), SITE(113311))) ? listed({Value(((num(element(q2_75529, 0.0)) * 0.34) + 8.0)), Value(((num(element(q2_75529, 1.0)) * 0.33) + 9.0)), Value(((num(element(q2_75529, 2.0)) * 0.34) + 14.0))}) : q2_75529);
}
Value w12437(const Call& c) { (void)c; const Value B12_75525 = c.fn->held_()[0]; return Value(f12437(c[0], B12_75525)); }
// a 90530
Value w12460(const Call& c) { (void)c;   const Value q2_75560 = c.fn->held_()[0];  Value z_75577 = c[0]; 
return Value((({ Value t170439 = get(q2_75560, NM(1056), SITE(113370)); (num(t170439) - f12459(z_75577, q2_75560)); }) + 14.0));
}
// lit4 91019
Value w12475(const Call& c) { Globals& G = *now_; (void)c;     Value K_75607 = c[0]; Value q2_75608 = c[1]; Value t170479 = c[2]; if (t170479.undef()) t170479 = Value(0.8); Value k_75609 = t170479; Value t170480 = c[3]; if (t170480.undef()) t170480 = null; Value tint4_75610 = t170480; Value t170481 = c[4]; if (t170481.undef()) t170481 = Value(1.0); Value a2_75611 = t170481; 
return ({ const Value t170482 = K_75607; ({ const Value t170483[] = {({ const Value t170484 = K_75607; ({ const Value t170485[] = {G.BLACK17_2808, (truthy(tint4_75610) ? ({ const Value t170486 = q2_75608; ({ const Value t170487[] = {Value(function(w12476, "", 2, {tint4_75610}, 2))}; invoke(t170486, NM(16), SITE(113399), t170487, uint32_t(1)); }); }) : q2_75608), k_75609}; invoke(t170484, NM(234), SITE(113400), t170485, uint32_t(3)); }); }), a2_75611}; invoke(t170482, NM(233), SITE(113401), t170483, uint32_t(2)); }); });
}
// gauge 91074
Value w12488(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75649 = c[0]; 
(void)({ const Value t170569[] = {B12_75649, G.HULL2_2820, G.DADO_2821}; call(G.base5_2819, undefined, t170569, uint32_t(3)); });
(void)({ const Value t170570 = B12_75649; ({ const Value t170571[] = {Value((-1.6)), Value(3.2), Value(1.62), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.5)}; invoke(t170570, NM(231), SITE(113442), t170571, uint32_t(5)); }); });
(void)({ const Value t170572 = B12_75649; ({ const Value t170573[] = {Value((-1.6)), Value(3.2), Value(1.45), listed({Value(238.0), Value(238.0), Value(230.0)})}; invoke(t170572, NM(231), SITE(113443), t170573, uint32_t(4)); }); });
Value c2_75650 = get(B12_75649, NM(128), SITE(113444));
{ double i_75651 = 0.0;
for (; (i_75651 <= 40.0); (i_75651 = (i_75651 + 1.0))) {
{
double a2_75652 = (M_PI * (1.25 - ((1.5 * i_75651) / 40.0))); double r_75653 = (truthy(Jmod(i_75651, 5.0)) ? 1.24 : 1.12);
(void)({ const Value t170575 = B12_75649; ({ const Value t170576[] = {listed({listed({Value(((-1.6) + (std::cos(a2_75652) * r_75653))), Value((3.2 + (std::sin(a2_75652) * r_75653)))}), listed({Value(((-1.6) + (std::cos(a2_75652) * 1.36))), Value((3.2 + (std::sin(a2_75652) * 1.36)))})}), listed({Value(40.0), Value(42.0), Value(46.0)}), Value((truthy(Jmod(i_75651, 5.0)) ? 0.03 : 0.06))}; invoke(t170575, NM(48), SITE(113445), t170576, uint32_t(3)); }); });
}
} }
(void)({ const Value t170577 = c2_75650; invoke(t170577, NM(159), SITE(113446), nullptr, uint32_t(0)); });
(void)({ const Value t170578 = c2_75650; ({ const Value t170579[] = {Value((-1.6)), Value(3.2), Value(1.3), Value((M_PI * (-0.25))), Value((M_PI * 0.12))}; invoke(t170578, NM(175), SITE(113447), t170579, uint32_t(5)); }); });
(void)({ const Value t170582 = ({ const Value t170580 = B12_75649; ({ const Value t170581[] = {listed({Value(84.0), Value(178.0), Value(108.0)})}; invoke(t170580, NM(551), SITE(113448), t170581, uint32_t(1)); }); }); set(c2_75650, NM(158), t170582, SITE(113449)); t170582; });
(void)({ const double t170583 = 0.12; set(c2_75650, NM(162), Value(t170583), SITE(113450)); t170583; });
(void)({ const Value t170584 = c2_75650; invoke(t170584, NM(163), SITE(113451), nullptr, uint32_t(0)); });
(void)({ const Value t170585 = B12_75649; ({ const Value t170586[] = {TX(8501), Value((-1.6)), Value(2.4), Value(0.36), listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t170585, NM(37), SITE(113452), t170586, uint32_t(5)); }); });
for (Walk t170587(listed({listed({Value(0.0), TX(10)}), listed({Value(10.0), TX(8502)}), listed({Value(20.0), TX(8503)}), listed({Value(30.0), TX(8504)}), listed({Value(40.0), TX(8505)})})); t170587.next();) { const Value t170588 = listOf(t170587.now()); Value i_75654 = element(t170588, 0.0); Value t_75655 = element(t170588, 1.0);
{
double a2_75656 = (M_PI * (1.25 - ((1.5 * num(i_75654)) / 40.0)));
(void)({ const Value t170589 = B12_75649; ({ const Value t170590[] = {t_75655, Value(((-1.6) + (std::cos(a2_75656) * 0.9))), Value((3.12 + (std::sin(a2_75656) * 0.9))), Value(0.24), listed({Value(40.0), Value(42.0), Value(46.0)}), Value(600.0)}; invoke(t170589, NM(37), SITE(113453), t170590, uint32_t(6)); }); });
}
}
(void)({ const Value t170591 = B12_75649; ({ const Value t170592[] = {listed({listed({Value((-1.6)), Value(1.6)}), listed({Value((-1.6)), Value(0.0)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.16)}; invoke(t170591, NM(48), SITE(113454), t170592, uint32_t(3)); }); });
(void)({ const Value t170593 = B12_75649; ({ const Value t170594[] = {Value(1.6), Value(1.5), Value(3.2), Value(3.2), listed({Value(96.0), Value(104.0), Value(112.0)}), Value(0.5)}; invoke(t170593, NM(82), SITE(113455), t170594, uint32_t(6)); }); });
for (Walk t170595(listed({listed({Value(2.2), Value(3.9)}), listed({Value(3.2), Value(3.9)}), listed({Value(4.2), Value(3.9)})})); t170595.next();) { const Value t170596 = listOf(t170595.now()); Value x_75657 = element(t170596, 0.0); Value y_75658 = element(t170596, 1.0);
(void)({ const Value t170597 = B12_75649; ({ const Value t170598[] = {x_75657, y_75658, Value(0.3), listed({Value(210.0), Value(212.0), Value(206.0)}), Value(0.4)}; invoke(t170597, NM(231), SITE(113456), t170598, uint32_t(5)); }); });
}
{ double e_75659 = 0.0;
for (; (e_75659 < 5.0); (e_75659 = (e_75659 + 1.0))) {
(void)({ const Value t170600 = B12_75649; ({ const Value t170601[] = {Value((1.95 + (e_75659 * 0.56))), Value(2.7), Value(0.3), Value(0.5), ({ Value t170602 = listed({listed({Value(196.0), Value(72.0), Value(58.0)}), listed({Value(214.0), Value(164.0), Value(72.0)}), listed({Value(96.0), Value(150.0), Value(104.0)})}); element(t170602, Jmod(e_75659, 3.0)); })}; invoke(t170600, NM(82), SITE(113457), t170601, uint32_t(5)); }); });
} }
(void)({ const Value t170603 = B12_75649; ({ const Value t170604[] = {Value(1.95), Value(1.8), Value(2.5), Value(0.5), listed({Value(52.0), Value(58.0), Value(64.0)})}; invoke(t170603, NM(82), SITE(113458), t170604, uint32_t(5)); }); });
(void)({ const Value t170605[] = {B12_75649, Value(5.5), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.26)}; call(G.pipe_2822, undefined, t170605, uint32_t(4)); });
(void)({ const Value t170606[] = {B12_75649, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_2818, undefined, t170606, uint32_t(2)); });
return undefined;
}
// quad 91416
Value w12507(const Call& c) { Globals& G = *now_; (void)c;   const Value K_75749 = c.fn->held_()[0]; const Value p_75752 = c.fn->held_()[1]; const Value X_75750 = c.fn->held_()[2]; const Value G16_75751 = c.fn->held_()[3];  Value a2_75756 = c[0]; Value b_75757 = c[1]; Value h0_75758 = c[2]; Value h1_75759 = c[3]; Value col_75760 = c[4]; Value t170866 = c[5]; if (t170866.undef()) t170866 = Value(0.0); Value d0_75761 = t170866; Value t170867 = c[6]; if (t170867.undef()) t170867 = d0_75761; Value d1_75762 = t170867; Value t170868 = c[7]; if (t170868.undef()) t170868 = Value(0.5); Value ink_75763 = t170868; 
const Value t170869 = K_75749; needObject(t170869); Value c2_75764 = get(t170869, NM(128), SITE(113569));
(void)({ const Value t170870 = c2_75764; invoke(t170870, NM(159), SITE(113570), nullptr, uint32_t(0)); });
(void)({ const Value t170871 = c2_75764; ({ Arr* t170872 = array(1); spread(t170872, f12506(a2_75756, h0_75758, d0_75761, K_75749, X_75750, G16_75751)); const Value t170872r = invoke(t170871, NM(166), SITE(113571), t170872->a, uint32_t(t170872->n)); keep(t170872); t170872r; }); });
(void)({ const Value t170873 = c2_75764; ({ Arr* t170874 = array(1); spread(t170874, f12506(b_75757, h0_75758, d1_75762, K_75749, X_75750, G16_75751)); const Value t170874r = invoke(t170873, NM(165), SITE(113572), t170874->a, uint32_t(t170874->n)); keep(t170874); t170874r; }); });
(void)({ const Value t170875 = c2_75764; ({ Arr* t170876 = array(1); spread(t170876, f12506(b_75757, h1_75759, d1_75762, K_75749, X_75750, G16_75751)); const Value t170876r = invoke(t170875, NM(165), SITE(113573), t170876->a, uint32_t(t170876->n)); keep(t170876); t170876r; }); });
(void)({ const Value t170877 = c2_75764; ({ Arr* t170878 = array(1); spread(t170878, f12506(a2_75756, h1_75759, d0_75761, K_75749, X_75750, G16_75751)); const Value t170878r = invoke(t170877, NM(165), SITE(113574), t170878->a, uint32_t(t170878->n)); keep(t170878); t170878r; }); });
(void)({ const Value t170879 = c2_75764; invoke(t170879, NM(164), SITE(113575), nullptr, uint32_t(0)); });
(void)({ const Value t170880 = col_75760; set(c2_75764, NM(25), t170880, SITE(113576)); t170880; });
(void)({ const Value t170881 = c2_75764; invoke(t170881, NM(161), SITE(113577), nullptr, uint32_t(0)); });
if (truthy(ink_75763)) {
{
(void)({ const Value t170884 = ({ const Value t170882 = K_75749; ({ const Value t170883[] = {G.BLACK17_2808, ink_75763}; invoke(t170882, NM(233), SITE(113578), t170883, uint32_t(2)); }); }); set(c2_75764, NM(158), t170884, SITE(113579)); t170884; });
(void)({ const double t170885 = 0.8; set(c2_75764, NM(162), Value(t170885), SITE(113580)); t170885; });
(void)({ const Value t170886 = c2_75764; invoke(t170886, NM(163), SITE(113581), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 95475
Value w12797(const Call& c) { Globals& G = *now_; (void)c;   const Value K_77352 = c.fn->held_()[0]; const Value P14_77353 = c.fn->held_()[1]; const Value G16_77356 = c.fn->held_()[2]; const double w_77362 = num(c.fn->held_()[3]); const double n3_77359 = num(c.fn->held_()[4]); const Value X_77357 = c.fn->held_()[5];   
return ({ const Value t174544[] = {K_77352, P14_77353, Value((num(G16_77356) * w_77362)), Value((num(G16_77356) * (1.0 - w_77362))), Value((n3_77359 + 2.0)), X_77357, f12795(2.0, n3_77359)}; call(G.pencil_3040, undefined, t174544, uint32_t(7)); });
}
// sobaya 97159
Value w12856(const Call& c) { Globals& G = *now_; (void)c;     Value K_77712 = c[0]; Value i_77713 = c[1]; Value T4_77714 = c[2]; 
Value P14_77715 = ({ const Value t175251[] = {K_77712, T4_77714}; call(G.at6_3069, undefined, t175251, uint32_t(2)); }); Value f3_77716 = ({ const Value t175252[] = {K_77712}; call(G.near6_2235, undefined, t175252, uint32_t(1)); }); Value s2_77717 = get(i_77713, NM(106), SITE(115988)); Value wood4_77718 = ({ const Value t175253[] = {({ Value t175255 = G.WOOD4_3058; element(t175255, ({ const Value t175254[] = {s2_77717, Value(3.0)}; call(G.mod2_3016, undefined, t175254, uint32_t(2)); })); })}; call(f3_77716, undefined, t175253, uint32_t(1)); }); Value t_77719 = ({ const Value t175256[] = {K_77712}; call(G.hourOf_2951, undefined, t175256, uint32_t(1)); }); bool open11_77720 = (less(t_77719, Value(10.5), 1) && less(t_77719, Value(20.5), 0));
(void)({ const Value t175257 = P14_77715; ({ const Value t175258[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(3.3), ({ const Value t175259[] = {listed({Value(206.0), Value(190.0), Value(158.0)})}; call(f3_77716, undefined, t175259, uint32_t(1)); })}; invoke(t175257, NM(82), SITE(115989), t175258, uint32_t(5)); }); });
(void)({ const Value t175260[] = {K_77712, P14_77715, Value((-6.4)), Value(0.6), Value(5.6), Value(1.9), wood4_77718, s2_77717}; call(G.lattice2_3062, undefined, t175260, uint32_t(8)); });
(void)({ const Value t175261[] = {K_77712, P14_77715, Value(3.0), Value(0.6), Value(3.6), Value(1.9), wood4_77718, add(s2_77717, Value(1.0))}; call(G.lattice2_3062, undefined, t175261, uint32_t(8)); });
(void)({ const Value t175262 = P14_77715; ({ const Value t175263[] = {Value((-0.2)), Value(0.0), Value(2.6), Value(2.4), ({ const Value t175264 = K_77712; ({ const Value t175265[] = {({ const Value t175266 = K_77712; ({ const Value t175267[] = {({ const Value t175268 = get(K_77712, NM(171), SITE(115990)); ({ const Value t175269[] = {listed({Value(96.0), Value(74.0), Value(58.0)})}; invoke(t175268, NM(267), SITE(115991), t175269, uint32_t(1)); }); }), G.WARM22_2943, Value((open11_77720 ? ((0.85 * num(({ const Value t175270[] = {K_77712}; call(G.eve3_2962, undefined, t175270, uint32_t(1)); }))) + 0.05) : 0.0))}; invoke(t175266, NM(234), SITE(115992), t175267, uint32_t(3)); }); })}; invoke(t175264, NM(233), SITE(115993), t175265, uint32_t(1)); }); })}; invoke(t175262, NM(82), SITE(115994), t175263, uint32_t(5)); }); });
if (open11_77720) {
(void)({ const Value t175271[] = {K_77712, P14_77715, Value((-0.4)), Value(2.6), Value(3.0), Value(0.9), listed({Value(40.0), Value(56.0), Value(104.0)}), TX(2218)}; call(G.noren_2976, undefined, t175271, uint32_t(8)); });
}
(void)({ const Value t175272[] = {K_77712, P14_77715, Value(0.0), Value(14.0), Value(3.2), Value(3.0), ({ const Value t175273[] = {(less(({ const Value t175276 = T4_77714; ({ const Value t175277[] = {Value(1.0)}; invoke(t175276, NM(126), SITE(115995), t175277, uint32_t(1)); }); }), Value(0.4), 0) ? G.THATCH2_3084 : ({ Value t175275 = G.TILE5_3057; element(t175275, ({ const Value t175274[] = {s2_77717, Value(3.0)}; call(G.mod2_3016, undefined, t175274, uint32_t(2)); })); }))}; call(f3_77716, undefined, t175273, uint32_t(1)); }), made(SHAPE(1903), {Value(1.2), Value(less(({ const Value t175278 = T4_77714; ({ const Value t175279[] = {Value(1.0)}; invoke(t175278, NM(126), SITE(115996), t175279, uint32_t(1)); }); }), Value(0.4), 0))})}; call(G.roof2_2971, undefined, t175272, uint32_t(8)); });
(void)({ const Value t175280[] = {K_77712, P14_77715, Value((-3.4)), Value(3.5), Value(6.8), Value(1.0), TX(2237), listed({Value(92.0), Value(64.0), Value(44.0)}), made(SHAPE(529), {Value((open11_77720 ? 0.6 : 0.0)), listed({Value(246.0), Value(232.0), Value(196.0)})})}; call(G.plate3_2968, undefined, t175280, uint32_t(9)); });
(void)({ const Value t175281[] = {K_77712, P14_77715, Value(11.0), Value(4.4), Value(2.6), Value(3.4), TX(2218), listed({Value(250.0), Value(246.0), Value(234.0)}), made(SHAPE(540), {Value(1.0), listed({Value(180.0), Value(40.0), Value(40.0)}), Value((open11_77720 ? 1.0 : 0.1))})}; call(G.pole_3075, undefined, t175281, uint32_t(9)); });
{ double e_77721 = 0.0;
for (; (e_77721 < 3.0); (e_77721 = (e_77721 + 1.0))) {
(void)({ double t175285 = ((-9.0) - (e_77721 * 1.3)); Value t175286 = ({ Value t175283 = listed({listed({Value(196.0), Value(50.0), Value(50.0)}), listed({Value(44.0), Value(84.0), Value(150.0)}), listed({Value(250.0), Value(246.0), Value(236.0)})}); element(t175283, e_77721); }); f3593(K_77712, P14_77715, t175285, 2.9, t175286, ({ Value t175284 = listed({TX(2218), TX(8569), TX(8570)}); element(t175284, e_77721); }), undefined); });
} }
(void)f3452(K_77712, P14_77715, Value(7.6), s2_77717, MISSING);
(void)({ const Value t175287[] = {K_77712, P14_77715, Value(3.0), Value(2.7), Value(0.6), Value(0.9), TX(8571), ({ 0.0; undefined; }), ({ 0.0; undefined; }), Value((open11_77720 ? 1.0 : 0.0))}; call(G.chochin_2975, undefined, t175287, uint32_t(10)); });
if (open11_77720) {
{
{ double e_77722 = 0.0;
for (; (e_77722 < 3.0); (e_77722 = (e_77722 + 1.0))) {
if (less(({ const Value t175289 = T4_77714; ({ const Value t175290[] = {Value((10.0 + e_77722))}; invoke(t175289, NM(126), SITE(115997), t175290, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t175291[] = {K_77712, Value(({ double t175292 = (num(get(i_77713, NM(77), SITE(115998))) - 8.0); (t175292 + (e_77722 * 6.0)); })), Value((num(get(i_77713, NM(108), SITE(115999))) - 3.4)), ({ Value t175294 = listed({TX(2252), TX(2253), TX(2346), TX(2255)}); element(t175294, ({ const Value t175293[] = {add(s2_77717, Value(e_77722)), Value(4.0)}; call(G.mod2_3016, undefined, t175293, uint32_t(2)); })); }), Value((truthy(double(i32(e_77722) & i32(1.0))) ? 1.0 : (-1.0))), add(s2_77717, Value(e_77722))}; call(G.park3_3072, undefined, t175291, uint32_t(6)); });
}
} }
}
}
return undefined;
}
// function 98913
Value w13031(const Call& c) { Globals& G = *now_; (void)c;   const Value K_78921 = c.fn->held_()[0]; const Value q2_78922 = c.fn->held_()[1]; const Value T4_78923 = c.fn->held_()[2];  Value X_78924 = c[0]; Value d_78925 = c[1]; Value u_78926 = c[2]; 
(void)({ const Value t178828 = K_78921; ({ const Value t178829[] = {X_78924, get(q2_78922, NM(108), SITE(117952)), ({ Obj* t178830 = object(5); copyInto(t178830, ({ const Value t178831 = K_78921; ({ const Value t178832[] = {get(q2_78922, NM(110), SITE(117953))}; invoke(t178831, NM(353), SITE(117954), t178832, uint32_t(1)); }); })); t178830->put(NM(130), TX(8672)); t178830->put(NM(131), TX(8672)); t178830->put(NM(114), d_78925); t178830->put(NM(111), ({ const Value t178833[] = {u_78926}; call(G.step3_3113, undefined, t178833, uint32_t(1)); })); Value{t178830}; })}; invoke(t178828, NM(125), SITE(117955), t178829, uint32_t(3)); }); });
Value P14_78927 = ({ const Value t178834[] = {K_78921, ({ const Value t178835 = K_78921; ({ const Value t178836[] = {X_78924, get(q2_78922, NM(108), SITE(117956))}; invoke(t178835, NM(296), SITE(117957), t178836, uint32_t(2)); }); }), ({ const Value t178837 = K_78921; ({ const Value t178838[] = {({ const Value t178839 = get(K_78921, NM(119), SITE(117958)); ({ const Value t178840[] = {X_78924}; invoke(t178839, NM(40), SITE(117959), t178840, uint32_t(1)); }); }), get(q2_78922, NM(108), SITE(117960))}; invoke(t178837, NM(297), SITE(117961), t178838, uint32_t(2)); }); }), get(T4_78923, NM(235), SITE(117962)), get(T4_78923, NM(239), SITE(117963)), d_78925}; call(G.pen6_2953, undefined, t178834, uint32_t(6)); });
(void)({ const Value t178841 = P14_78927; ({ const Value t178842[] = {listed({listed({Value((-0.98)), Value(1.02)}), listed({Value((-0.7)), Value(1.2), Value(0.0), Value(1.24)}), listed({Value(0.8), Value(1.24), Value(1.24), Value(1.1)}), listed({Value(0.9), Value(0.9), Value(0.1), Value(0.86)}), listed({Value((-0.7)), Value(0.86), Value((-0.98)), Value(1.02)})}), ({ const Value t178844 = ({ const Value t178843[] = {K_78921}; call(G.near6_2235, undefined, t178843, uint32_t(1)); }); ({ const Value t178845[] = {({ Value t178847 = listed({listed({Value(240.0), Value(236.0), Value(220.0)}), listed({Value(236.0), Value(160.0), Value(60.0)}), listed({Value(120.0), Value(190.0), Value(210.0)})}); element(t178847, ({ const Value t178846[] = {get(q2_78922, NM(110), SITE(117964)), Value(3.0)}; call(G.mod2_3016, undefined, t178846, uint32_t(2)); })); })}; call(t178844, undefined, t178845, uint32_t(1)); }); })}; invoke(t178841, NM(481), SITE(117965), t178842, uint32_t(2)); }); });
(void)({ const Value t178848 = P14_78927; ({ const Value t178849[] = {listed({listed({Value((-0.94)), Value(1.03)}), listed({Value(0.0), Value(1.06), Value(1.18), Value(1.09)})}), null, get(T4_78923, NM(239), SITE(117966))}; invoke(t178848, NM(481), SITE(117967), t178849, uint32_t(3)); }); });
(void)({ const Value t178850 = P14_78927; ({ const Value t178851[] = {listed({listed({Value((-0.9)), Value(0.96)}), listed({Value((-0.98)), Value(0.74)}), listed({Value((-0.7)), Value(0.92)})}), ({ const Value t178853 = ({ const Value t178852[] = {K_78921}; call(G.near6_2235, undefined, t178852, uint32_t(1)); }); ({ const Value t178854[] = {listed({Value(60.0), Value(64.0), Value(70.0)})}; call(t178853, undefined, t178854, uint32_t(1)); }); })}; invoke(t178850, NM(245), SITE(117968), t178851, uint32_t(2)); }); });
return undefined;
}
// function 100565
Value w13171(const Call& c) { (void)c;   const Value k2_79558 = c.fn->held_()[0]; const Value ox2_79556 = c.fn->held_()[1]; const Value m4_79555 = c.fn->held_()[2];  Value X_79567 = c[0]; 
return Value((((num(X_79567) / num(k2_79558)) - num(ox2_79556)) / num(m4_79555)));
}
// function 100764
Value w13192(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_79642 = c.fn->held_()[0]; const double n3_79644 = num(c.fn->held_()[1]); const double z_79643 = num(c.fn->held_()[2]); const Value q2_79641 = c.fn->held_()[3]; const double high4_79646 = num(c.fn->held_()[4]); const double k_79647 = num(c.fn->held_()[5]);  Value K_79650 = c[0]; 
(void)eraseName(c2_79642, NM(290));
Value land_79651 = get(K_79650, NM(78), SITE(118838)); Value keep4_79652 = get(land_79651, NM(896), SITE(118839)); Value slot_79653 = element(get(K_79650, NM(1366), SITE(118840)), n3_79644); double i0_79654 = Jround((num(get(K_79650, NM(77), SITE(118841))) / num(slot_79653))); Value id_79655 = ({ const Value t180304[] = {Value(512.0)}; construct(global(NM(1284), SITE(118842)), t180304, uint32_t(1)); }); Value v_79656 = ({ const Value t180306 = ({ const Value t180305[] = {Value(512.0)}; construct(global(NM(154), SITE(118843)), t180305, uint32_t(1)); }); ({ const Value t180307[] = {null}; invoke(t180306, NM(161), SITE(118844), t180307, uint32_t(1)); }); });
{ double i_79660 = (i0_79654 - 256.0);
for (; (i_79660 < (i0_79654 + 256.0)); (i_79660 = (i_79660 + 1.0))) {
(void)({ double t180310 = double(i32(i_79660) & i32(511.0)); ({ const double t180309 = i_79660; put(id_79655, Value(t180310), Value(t180309)); t180309; }); });
} }
Value H6_79657 = ({ const Value t180311 = land_79651; ({ const Value t180312[] = {get(K_79650, NM(77), SITE(118845)), Value(z_79643)}; invoke(t180311, NM(53), SITE(118846), t180312, uint32_t(2)); }); });
(void)({ const Value t180313 = made(SHAPE(1932), {get(K_79650, NM(77), SITE(118847)), H6_79657, get(q2_79641, NM(64), SITE(118848)), Value(high4_79646), Value((num(add(get(q2_79641, NM(917), SITE(118849)), Value(0.5))) / 4.0)), get(q2_79641, NM(356), SITE(118850))}); put(v_79656, Value(double(i32(i0_79654) & i32(511.0))), t180313); t180313; });
(void)({ const Value t180316 = ({ const Value t180314 = get(K_79650, NM(620), SITE(118851)); ({ const Value t180315[] = {Value(function(w13193, "", 0, {id_79655, v_79656}, 2))}; invoke(t180314, NM(16), SITE(118852), t180315, uint32_t(1)); }); }); set(land_79651, NM(896), t180316, SITE(118853)); t180316; });
Value x_79658 = ({ const Value t180317 = K_79650; ({ const Value t180318[] = {get(K_79650, NM(77), SITE(118854)), Value(z_79643)}; invoke(t180317, NM(296), SITE(118855), t180318, uint32_t(2)); }); }); Value y_79659 = add(({ const Value t180319 = K_79650; ({ const Value t180320[] = {H6_79657, Value(z_79643)}; invoke(t180319, NM(297), SITE(118856), t180320, uint32_t(2)); }); }), Value(1.5));
(void)({ const Value t180321 = c2_79642; ({ const Value t180322[] = {Value(k_79647), Value(0.0), Value(0.0), Value(k_79647), Value(({ double t180323 = (G.TREE_3193 / 2.0); (t180323 - (num(x_79658) * k_79647)); })), Value(({ double t180324 = (G.TREE_3193 * 0.97); (t180324 - (num(y_79659) * k_79647)); }))}; invoke(t180321, NM(1037), SITE(118857), t180322, uint32_t(6)); }); });
{ Finally fin_180325([&] {
(void)({ const Value t180326 = keep4_79652; set(land_79651, NM(896), t180326, SITE(118858)); t180326; });
});
{
(void)({ const Value t180327 = K_79650; ({ const Value t180328[] = {Value(n3_79644), Value(z_79643)}; invoke(t180327, NM(219), SITE(118859), t180328, uint32_t(2)); }); });
}
}
return Value(1.0);
}
// function 101240
Value w13208(const Call& c) { (void)c;     Value p_79697 = c[0]; Value q2_79698 = c[1]; 
return Value(({ double t180381 = ({ Value t180379 = element(q2_79698, 5.0); (num(t180379) * num(element(q2_79698, 7.0))); }); (t180381 - ({ Value t180380 = element(p_79697, 5.0); (num(t180380) * num(element(p_79697, 7.0))); })); }));
}
// bricks 103639
Value w13387(const Call& c) { (void)c;   const Value K_80748 = c.fn->held_()[0]; const Value a2_80749 = c.fn->held_()[1]; const Value b_80750 = c.fn->held_()[2]; const Value g_80751 = c.fn->held_()[3]; const Value S37_80754 = c.fn->held_()[4];  Value A3_80848 = c[0]; Value B12_80849 = c[1]; 
return f13370(A3_80848, B12_80849, 1.5, Value(function(w13388, "", 3, {K_80748}, 2)), a2_80749, b_80750, g_80751, S37_80754);
}
// function 104205
Value w13421(const Call& c) { (void)c;   const Value K_81039 = c.fn->held_()[0]; const Value SHEET3_81047 = c.fn->held_()[1];  Value q2_81083 = c[0]; 
return ({ const Value t183297 = K_81039; ({ const Value t183298[] = {q2_81083, Value(3.2), element(SHEET3_81047, 2.0)}; invoke(t183297, NM(1552), SITE(120405), t183298, uint32_t(3)); }); });
}
// at14 105661
Value f13505(Value d_81447, double f3_81448, Value bay4_81443, Value cut3_81442, Value side7_81427, Value sc_81402, Value s2_81429, Value out10_81403, Box* p_81441) { Globals& G = *now_; 
if ((less(bay4_81443, Value(0.0), 1) && less(d_81447, add(bay4_81443, Value(0.25)), 0))) {
return null;
}
if (((!equal(cut3_81442, null) && less(d_81447, Value(0.9), 1)) && less(d_81447, add(({ const Value t184184[] = {cut3_81442}; call(G.wing_3256, undefined, t184184, uint32_t(1)); }), Value(1.2)), 0))) {
return null;
}
if ((((less(side7_81427, Value(0.0), 0) && less(d_81447, Value(1.4), 1)) && less(d_81447, Value(4.5), 0)) && less(({ const Value t184185 = sc_81402; ({ const Value t184186[] = {s2_81429}; invoke(t184185, NM(341), SITE(120988), t184186, uint32_t(1)); }); }), Value(0.8), 1))) {
return null;
}
(void)({ Value t184187 = p_81441->v; if (!truthy(t184187)) { t184187 = ({ const Value t184188 = sc_81402; ({ const Value t184189[] = {s2_81429, out10_81403}; invoke(t184188, NM(173), SITE(120989), t184189, uint32_t(2)); }); }); p_81441->v = t184187; } t184187; });
if ((less(side7_81427, Value(0.0), 1) && less(get(p_81441->v, NM(1663), SITE(120990)), Value((9.5 + 3.0)), 1))) {
return undefined;
}
Value X_81449 = add(s2_81429, Value(f3_81448)); Value h4_81450 = f13503(p_81441->v, side7_81427, d_81447, sc_81402);
if ((less(side7_81427, Value(0.0), 0) && !equal(({ const Value t184190 = sc_81402; ({ const Value t184191[] = {X_81449, add(add(Value(30.0), get(p_81441->v, NM(1662), SITE(120991))), d_81447), h4_81450}; invoke(t184190, NM(1469), SITE(120992), t184191, uint32_t(3)); }); }), null))) {
return null;
}
Value o_81451 = ({ const Value t184192[] = {p_81441->v, Value((num(side7_81427) * num(add((less(side7_81427, Value(0.0), 0) ? get(p_81441->v, NM(1662), SITE(120993)) : get(p_81441->v, NM(1663), SITE(120994))), d_81447))))}; call(G.bow2_3190, undefined, t184192, uint32_t(2)); });
return listed({({ Value t184194 = ({ Value t184193 = get(p_81441->v, NM(7), SITE(120995)); add(t184193, Value((num(get(p_81441->v, NM(128), SITE(120996))) * num(o_81451)))); }); add(t184194, Value((num(get(p_81441->v, NM(115), SITE(120997))) * f3_81448))); }), Value(((num(h4_81450) - num(get(out10_81403, NM(8), SITE(120998)))) - 0.03)), Value(({ Value t184196 = ({ Value t184195 = get(p_81441->v, NM(108), SITE(120999)); add(t184195, Value((num(get(p_81441->v, NM(115), SITE(121000))) * num(o_81451)))); }); (num(t184196) - (num(get(p_81441->v, NM(128), SITE(121001))) * f3_81448)); })), d_81447});
}
// build 105876
Value w13537(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_81599 = c[0]; Value L3_81600 = c[1]; Value out10_81601 = c[2]; Value M7_81602 = c[3]; Value len2_81603 = c[4]; Value step4_81604 = c[5]; Value fine_81605 = c[6]; 
Box* kit5_81617 = box();
Value S03_81606 = get(out10_81601, NM(77), SITE(121183)); Value S110_81607 = add(S03_81606, len2_81603); Value cache2_81608 = construct(global(NM(396), SITE(121184)), nullptr, uint32_t(0)); Value F6_81609 = Value(function(w13538, "F6", 1, {cache2_81608, sc_81599, out10_81601}, 2)); Value sheets2_81610 = construct(global(NM(454), SITE(121185)), nullptr, uint32_t(0));
(void)({ const Value t184394 = out10_81601; set(self, NM(922), t184394, SITE(121186)); t184394; });
Value pt_81611 = Value(function(w13539, "pt", 3, {out10_81601}, 2)); Value W8_81612 = Value(function(w13540, "W8", 2, {S03_81606}, 2));
Value band5_81613 = Value(function(w13541, "band5", 7, {F6_81609, L3_81600, pt_81611, W8_81612, cache2_81608, sc_81599, out10_81601, S03_81606}, 2));
Value across2_81614 = Value(function(w13543, "across2", 7, {F6_81609, L3_81600, pt_81611, cache2_81608, sc_81599, out10_81601}, 2));
Value line8_81615 = Value(function(w13544, "line8", 3, {}, 2));
Value bore2_81616 = Value(function(w13547, "bore2", 2, {M7_81602, Value(reinterpret_cast<uint64_t>(kit5_81617), 0), self}, 2)); kit5_81617->v = made(SHAPE(1968), {sc_81599, L3_81600, out10_81601, M7_81602, F6_81609, pt_81611, band5_81613, across2_81614, line8_81615, fine_81605, step4_81604, S03_81606, S110_81607, W8_81612});
(void)({ const Value t184395 = Value(array()); set(self, NM(855), t184395, SITE(121187)); t184395; });
if (truthy(get(M7_81602, NM(122), SITE(121188)))) {
{
Value t_81671 = get(M7_81602, NM(122), SITE(121189));
double x_81672 = Jmax(num(get(t_81671, NM(77), SITE(121190))), num(S03_81606));
for (Walk t184396(({ const Value t184398 = ({ Arr* t184397 = array(1); spread(t184397, get(M7_81602, NM(76), SITE(121191))); Value{t184397}; }); ({ const Value t184399[] = {Value(function(w13549, "", 2, {}, 2))}; invoke(t184398, NM(67), SITE(121192), t184399, uint32_t(1)); }); })); t184396.next();) { Value h4_81675 = t184396.now();
{
double a2_81676 = Jmax(num(get(h4_81675, NM(95), SITE(121193))), num(S03_81606)); double b_81677 = Jmin(num(get(h4_81675, NM(96), SITE(121194))), num(S110_81607));
if (({ Value t184400 = get(h4_81675, NM(95), SITE(121195)); less(t184400, Value(x_81672), 1); })) {
(void)({ const Value t184401[] = {Value(x_81672), Value(Jmin(num(get(h4_81675, NM(95), SITE(121196))), num(S110_81607)))}; call(bore2_81616, undefined, t184401, uint32_t(2)); });
}
if ((b_81677 > a2_81676)) {
(void)({ const Value t184402 = self; ({ const Value t184403[] = {kit5_81617->v, t_81671, h4_81675, Value(a2_81676), Value(b_81677)}; invoke(t184402, NM(1581), SITE(121197), t184403, uint32_t(5)); }); });
}
(void)(x_81672 = ({ double t184404 = x_81672; Jmax(t184404, num(get(h4_81675, NM(96), SITE(121198)))); }));
}
}
if (({ double t184405 = x_81672; (t184405 < Jmin(num(get(t_81671, NM(75), SITE(121199))), num(S110_81607))); })) {
(void)({ const Value t184406[] = {Value(x_81672), Value(Jmin(num(get(t_81671, NM(75), SITE(121200))), num(S110_81607)))}; call(bore2_81616, undefined, t184406, uint32_t(2)); });
}
}
}
for (Walk t184407(get(M7_81602, NM(3035), SITE(121201))); t184407.next();) { Value q2_81678 = t184407.now();
if ((less(get(q2_81678, NM(96), SITE(121202)), S03_81606, 1) && less(get(q2_81678, NM(95), SITE(121203)), S110_81607, 0))) {
(void)({ const Value t184408 = self; ({ const Value t184409[] = {kit5_81617->v, q2_81678}; invoke(t184408, NM(975), SITE(121204), t184409, uint32_t(2)); }); });
}
}
for (Walk t184410(get(M7_81602, NM(3128), SITE(121205))); t184410.next();) { Value d_81679 = t184410.now();
(void)({ const Value t184411 = self; ({ const Value t184412[] = {kit5_81617->v, d_81679}; invoke(t184411, NM(842), SITE(121206), t184412, uint32_t(2)); }); });
}
Value add10_81618 = Value(function(w13550, "add10", 3, {sheets2_81610, S03_81606, S110_81607, out10_81601, self}, 2));
for (Walk t184413(get(M7_81602, NM(76), SITE(121207))); t184413.next();) { Value h4_81686 = t184413.now();
if ((less(get(h4_81686, NM(96), SITE(121208)), S03_81606, 1) && less(get(h4_81686, NM(95), SITE(121209)), S110_81607, 0))) {
(void)({ const Value t184414[] = {h4_81686, get(h4_81686, NM(95), SITE(121210)), get(h4_81686, NM(96), SITE(121211))}; call(add10_81618, undefined, t184414, uint32_t(3)); });
}
}
for (Walk t184415(get(M7_81602, NM(3128), SITE(121212))); t184415.next();) { Value d_81687 = t184415.now();
if ((less(({ Value t184416 = get(d_81687, NM(1056), SITE(121213)); add(t184416, get(d_81687, NM(90), SITE(121214))); }), S03_81606, 1) && less(Value(({ Value t184417 = get(d_81687, NM(1056), SITE(121215)); (num(t184417) - num(get(d_81687, NM(90), SITE(121216)))); })), S110_81607, 0))) {
(void)({ const Value t184418[] = {d_81687, Value(({ Value t184419 = get(d_81687, NM(1056), SITE(121217)); (num(t184419) - num(get(d_81687, NM(90), SITE(121218)))); })), ({ Value t184420 = get(d_81687, NM(1056), SITE(121219)); add(t184420, get(d_81687, NM(90), SITE(121220))); })}; call(add10_81618, undefined, t184418, uint32_t(3)); });
}
}
for (Walk t184421(get(M7_81602, NM(3035), SITE(121221))); t184421.next();) { Value q2_81688 = t184421.now();
if ((less(get(q2_81688, NM(96), SITE(121222)), S03_81606, 1) && less(get(q2_81688, NM(95), SITE(121223)), S110_81607, 0))) {
(void)({ const Value t184422[] = {q2_81688, get(q2_81688, NM(95), SITE(121224)), get(q2_81688, NM(96), SITE(121225))}; call(add10_81618, undefined, t184422, uint32_t(3)); });
}
}
(void)({ const Value t184424 = ({ Arr* t184423 = array(1); spread(t184423, sheets2_81610); Value{t184423}; }); set(out10_81601, NM(2572), t184424, SITE(121226)); t184424; });
if (truthy(lengthOf(get(self, NM(855), SITE(121227)), SITE(121228)))) {
(void)({ const Value t184425 = get(out10_81601, NM(440), SITE(121229)); ({ const Value t184426[] = {made(SHAPE(1969), {TX(8765), Value(true), Value(true), add(S03_81606, Value((num(len2_81603) / 2.0))), ({ const Value t184427 = get(self, NM(312), SITE(121230)); ({ const Value t184428[] = {TX(2379), ({ const Value t184429[] = {get(self, NM(855), SITE(121231))}; construct(global(NM(510), SITE(121232)), t184429, uint32_t(1)); })}; invoke(t184427, NM(1730), SITE(121233), t184428, uint32_t(2)); }); })})}; invoke(t184425, NM(2), SITE(121234), t184426, uint32_t(1)); }); });
}
(void)({ const Value t184430 = null; set(self, NM(855), t184430, SITE(121235)); t184430; });
return undefined;
}
// g 105889
Value f13542(Value v_81641, Value f3_81642) { 
return (equal(Value(kindOf(v_81641)), TX(111)) ? ({ const Value t184453[] = {f3_81642}; call(v_81641, undefined, t184453, uint32_t(1)); }) : v_81641);
}
// function 106172
Value w13608(const Call& c) { (void)c;     Value f3_82006 = c[0]; 
return get(f3_82006, NM(1675), SITE(121499));
}
// function 106940
Value w13785(const Call& c) { (void)c;   const Value put6_82845 = c.fn->held_()[0]; const Value q2_82839 = c.fn->held_()[1]; const Value sc_82835 = c.fn->held_()[2]; const Value out10_82836 = c.fn->held_()[3]; const double a2_82840 = num(c.fn->held_()[4]); const double b_82841 = num(c.fn->held_()[5]);  Value s2_82887 = c[0]; Value n3_82888 = c[1]; 
Value f3_82889 = f13778(Value((num(s2_82887) - 0.66)), sc_82835, out10_82836);
if (f13782(s2_82887, a2_82840, b_82841)) {
{
(void)f13786(add(TX(8777), n3_82888), (-5.9), 1.5, 5.64, 0.52, put6_82845, f3_82889, out10_82836);
if (equal(n3_82888, Value(0.0))) {
(void)f13786(TX(8774), (-3.1), 3.6, 5.64, 0.52, put6_82845, f3_82889, out10_82836);
}
if (((equal(n3_82888, Value(0.0)) && equal(get(q2_82839, NM(56), SITE(122463)), TX(1410))) && less(get(q2_82839, NM(84), SITE(122464)), Value(0.0), 1))) {
{
Value g_82896 = f13778(Value((num(s2_82887) - 1.56)), sc_82835, out10_82836);
(void)({ const Value t186228[] = {TX(8773), f13779(g_82896, Value((-5.8)), Value(10.2), out10_82836), f13779(g_82896, Value(0.6), Value(10.2), out10_82836), f13779(g_82896, Value(0.6), Value(11.25), out10_82836), f13779(g_82896, Value((-5.8)), Value(11.25), out10_82836)}; call(put6_82845, undefined, t186228, uint32_t(5)); });
}
}
}
}
return undefined;
}
// hull3 107462
Value w13811(const Call& c) { Globals& G = *now_; (void)c;     Value q2_83005 = c[0]; 
Value p_83006 = ({ const Value t186386[] = {get(q2_83005, NM(221), SITE(122566))}; call(G.ccw_3417, undefined, t186386, uint32_t(1)); });
return (truthy(({ const Value t186387[] = {p_83006}; call(G.convex_3418, undefined, t186387, uint32_t(1)); })) ? p_83006 : listed({listed({get(q2_83005, NM(222), SITE(122567)), get(q2_83005, NM(224), SITE(122568))}), listed({get(q2_83005, NM(223), SITE(122569)), get(q2_83005, NM(224), SITE(122570))}), listed({get(q2_83005, NM(223), SITE(122571)), get(q2_83005, NM(225), SITE(122572))}), listed({get(q2_83005, NM(222), SITE(122573)), get(q2_83005, NM(225), SITE(122574))})}));
}
// free 109950
Value w13908(const Call& c) { (void)c;      
return undefined;
}
// calm_ 110561
Value w13958(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_83453 = c[0]; Value side7_83454 = c[1]; Value o_83455 = c[2]; Value z_83456 = c[3]; 
Value f0_83457 = Value(function(w13959, "f0", 1, {side7_83454, z_83456, self}, 2)); Value k_83458 = (less(side7_83454, Value(0.0), 0) ? get(p_83453, NM(3078), SITE(123414)) : get(p_83453, NM(1409), SITE(123415)));
if ((!less(k_83458, Value(0.00002), 1) || less(o_83455, Value(80.0), 0))) {
return ({ const Value t187514[] = {get(p_83453, NM(77), SITE(123416))}; call(f0_83457, undefined, t187514, uint32_t(1)); });
}
double b0_83459 = std::fabs(num(({ const Value t187515[] = {p_83453, Value((num(side7_83454) * num(o_83455)))}; call(G.bow2_3190, undefined, t187515, uint32_t(2)); }))); double r0_83460 = ((b0_83459 * num(k_83458)) / 0.9); double out10_83461 = (truthy(get(self, NM(325), SITE(123417))) ? 0.0 : ({ Value t187518 = ({ const Value t187516[] = {Value(r0_83460), Value(0.5), Value(0.85)}; call(G.ease_223, undefined, t187516, uint32_t(3)); }); Jmax(num(t187518), num(({ const Value t187517[] = {Value((num(o_83455) - b0_83459)), Value(120.0), Value(480.0)}; call(G.ease_223, undefined, t187517, uint32_t(3)); }))); })); Value H8_83462 = ((out10_83461 > 0.0) ? ({ const Value t187519[] = {Value((num(({ const Value t187520 = get(self, NM(4), SITE(123418)); ({ const Value t187521[] = {get(p_83453, NM(77), SITE(123419))}; invoke(t187520, NM(40), SITE(123420), t187521, uint32_t(1)); }); })) - 8.0)), ({ const Value t187522 = self; ({ const Value t187523[] = {get(p_83453, NM(77), SITE(123421))}; invoke(t187522, NM(3174), SITE(123422), t187523, uint32_t(1)); }); }), Value(({ Value t187526 = ({ const Value t187524[] = {Value(r0_83460), Value(0.55), Value(0.98)}; call(G.ease_223, undefined, t187524, uint32_t(3)); }); Jmax(num(t187526), num(({ const Value t187525[] = {Value((num(o_83455) - b0_83459)), Value(200.0), Value(800.0)}; call(G.ease_223, undefined, t187525, uint32_t(3)); }))); }))}; call(G.mix3_221, undefined, t187519, uint32_t(3)); }) : Value(0.0));
Value u_83464 = ({ const Value t187527[] = {Value((num(k_83458) * std::fabs(num(({ const Value t187528[] = {p_83453, o_83455}; call(G.bow2_3190, undefined, t187528, uint32_t(2)); }))))), Value(0.35), Value(0.86)}; call(G.ease_223, undefined, t187527, uint32_t(3)); });
if (less(u_83464, Value(0.02), 0)) {
return f13960(get(p_83453, NM(77), SITE(123423)), f0_83457, out10_83461, H8_83462);
}
double W8_83465 = (num(u_83464) * Jmin(620.0, (0.8 / num(k_83458))));
double a2_83466 = 0.0; double n3_83467 = 0.0;
{ double e_83471 = (-3.0);
for (; (e_83471 <= 3.0); (e_83471 = (e_83471 + 1.0))) {
{
double g_83472 = (1.0 - (std::fabs(e_83471) / 4.5));
(void)(a2_83466 = ({ double t187531 = a2_83466; (t187531 + (g_83472 * num(f13960(({ Value t187530 = get(p_83453, NM(77), SITE(123424)); add(t187530, Value(((e_83471 * W8_83465) / 3.0))); }), f0_83457, out10_83461, H8_83462)))); }));
(void)(n3_83467 = (n3_83467 + g_83472));
}
} }
return Value(({ double t187532 = a2_83466; (t187532 / n3_83467); }));
}
// leafy 110691
Value w13978(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_83605 = c[0]; Value z_83606 = c[1]; Value side7_83607 = c[2]; 
if (((equal(get(get(get(self, NM(4), SITE(123604)), NM(78), SITE(123605)), NM(49), SITE(123606)), TX(653)) || equal(get(get(get(self, NM(4), SITE(123607)), NM(78), SITE(123608)), NM(49), SITE(123609)), TX(42))) && less(({ const Value t187750 = get(self, NM(4), SITE(123610)); ({ const Value t187751[] = {X_83605, Value(function(w13979, "", 1, {}, 2))}; invoke(t187750, NM(302), SITE(123611), t187751, uint32_t(2)); }); }), Value(0.05), 1))) {
return f3660(self, X_83605, z_83606, side7_83607);
}
const Value t187754 = listOf(({ const Value t187752 = get(self, NM(4), SITE(123612)); ({ const Value t187753[] = {X_83605}; invoke(t187752, NM(400), SITE(123613), t187753, uint32_t(1)); }); })); Value a2_83608 = element(t187754, 0.0); Value b_83609 = element(t187754, 1.0); Value t_83610 = element(t187754, 2.0); Value A3_83611 = get(element(get(get(self, NM(78), SITE(123614)), NM(372), SITE(123615)), a2_83608), NM(652), SITE(123616)); Value B12_83612 = get(element(get(get(self, NM(78), SITE(123617)), NM(372), SITE(123618)), b_83609), NM(652), SITE(123619)); Value F6_83613 = (less(t_83610, Value(0.5), 0) ? ({ const Value t187755 = A3_83611; truthy(t187755) ? t187755 : B12_83612; }) : ({ const Value t187756 = B12_83612; truthy(t187756) ? t187756 : A3_83611; }));
return (truthy(F6_83613) ? ({ const Value t187757 = self; ({ const Value t187758[] = {element(F6_83613, 2.0)}; invoke(t187757, NM(937), SITE(123620), t187758, uint32_t(1)); }); }) : listed({Value(62.0), Value(86.0), Value(54.0)}));
}
// function 111316
Value w14119(const Call& c) { (void)c;   const Value X_84262 = c.fn->held_()[0]; const Value z_84252 = c.fn->held_()[1];  Value q3_84287 = c[0]; 
return Value(((less(X_84262, Value((num(get(q3_84287, NM(77), SITE(124850))) - 6.0)), 1) && less(X_84262, add(get(q3_84287, NM(75), SITE(124851)), Value(6.0)), 0)) && less(z_84252, Value(300.0), 0)));
}
// u 111883
double f14194(Value m3_84816, Value c2_84796) { 
return ({ double t190254 = (num(m3_84816) - num(get(c2_84796, NM(222), SITE(126195)))); (t190254 / ({ Value t190253 = get(c2_84796, NM(223), SITE(126196)); (num(t190253) - num(get(c2_84796, NM(222), SITE(126197)))); })); });
}
Value w14194(const Call& c) { (void)c; const Value c2_84796 = c.fn->held_()[0]; return Value(f14194(c[0], c2_84796)); }
// function 112038
Value w14217(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value k_85016 = c[0]; 
return ({ const Value t190525 = self; ({ const Value t190526[] = {k_85016, Value(G.PIECE_3560), Value(10.0), G.NEARD_3570, Value(true)}; invoke(t190525, NM(3201), SITE(126438), t190526, uint32_t(5)); }); });
}
// back 115578
Value w14438(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85764 = c[0]; 
Value top2_85765 = ({ const Value t193287[] = {Value(286.0), Value(74.0), Value(302.0), Value(66.0), Value(6.0), Value(0.0), Value(1.0)}; call(G.pan2_3627, undefined, t193287, uint32_t(7)); });
(void)({ const Value t193288 = P14_85764; ({ const Value t193289[] = {top2_85765, Value(0.5), TX(2498), Value(0.4)}; invoke(t193288, NM(183), SITE(127928), t193289, uint32_t(4)); }); });
(void)({ const Value t193290 = P14_85764; ({ const Value t193291[] = {({ const Value t193292[] = {Value((-46.0)), Value(288.0), Value(46.0), Value(299.0), Value(2.0)}; call(G.bx_3625, undefined, t193292, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t193290, NM(181), SITE(127929), t193291, uint32_t(2)); }); });
(void)({ const Value t193293 = P14_85764; ({ const Value t193294[] = {({ const Value t193295[] = {Value((-40.0)), Value(290.4), Value(40.0), Value(296.8), Value(1.0)}; call(G.bx_3625, undefined, t193295, uint32_t(5)); }), Value(290.0), Value(297.0), listed({listed({Value(0.0), TX(1446), Value(0.35)}), listed({Value(1.0), TX(1446), Value(0.35)})})}; invoke(t193293, NM(236), SITE(127930), t193294, uint32_t(4)); }); });
for (Walk t193296(listed({listed({TX(160), Value(88.0)}), listed({TX(1857), Value(64.0)})})); t193296.next();) { const Value t193297 = listOf(t193296.now()); Value k_85766 = element(t193297, 0.0); Value x_85767 = element(t193297, 1.0);
{
(void)({ const Value t193298 = P14_85764; ({ const Value t193299[] = {({ const Value t193300[] = {x_85767, Value(279.0), Value(11.6)}; call(G.ov_3626, undefined, t193300, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t193298, NM(96), SITE(127931), t193299, uint32_t(2)); }); });
(void)({ const Value t193301 = P14_85764; ({ const Value t193302[] = {({ const Value t193303[] = {x_85767, Value(279.0), Value(9.0)}; call(G.ov_3626, undefined, t193303, uint32_t(3)); }), (equal(k_85766, TX(160)) ? TX(45) : TX(1426))}; invoke(t193301, NM(96), SITE(127932), t193302, uint32_t(2)); }); });
(void)({ const Value t193304 = P14_85764; ({ const Value t193305[] = {({ const Value t193306[] = {x_85767, Value(279.0), Value(9.0)}; call(G.ov_3626, undefined, t193306, uint32_t(3)); }), Value(270.0), Value(288.0), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t193304, NM(1800), SITE(127933), t193305, uint32_t(4)); }); });
}
}
(void)({ const Value t193307 = P14_85764; ({ const Value t193308[] = {({ const Value t193309[] = {Value((-31.0)), Value(80.0), Value(31.0), Value(268.0), Value(5.0)}; call(G.bx_3625, undefined, t193309, uint32_t(5)); }), Value(1.0), TX(2498), Value(0.9)}; invoke(t193307, NM(183), SITE(127934), t193308, uint32_t(4)); }); });
(void)({ const Value t193310[] = {P14_85764, ({ const Value t193311[] = {Value((-24.0)), Value(194.0), Value(24.0), Value(256.0), Value(5.0)}; call(G.bx_3625, undefined, t193311, uint32_t(5)); }), Value(194.0), Value(256.0), Value(2.4)}; call(G.one6_3668, undefined, t193310, uint32_t(5)); });
(void)({ const Value t193312[] = {P14_85764, ({ const Value t193313[] = {Value((-24.0)), Value(108.0), Value(24.0), Value(150.0), Value(5.0)}; call(G.bx_3625, undefined, t193313, uint32_t(5)); }), Value(108.0), Value(150.0), Value(2.4)}; call(G.one6_3668, undefined, t193312, uint32_t(5)); });
(void)({ const Value t193314 = P14_85764; ({ const Value t193315[] = {({ const Value t193316[] = {Value((-30.0)), Value(158.0), Value(30.0), Value(163.0)}; call(G.bx_3625, undefined, t193316, uint32_t(4)); }), TX(1446)}; invoke(t193314, NM(181), SITE(127935), t193315, uint32_t(2)); }); });
(void)({ const Value t193317 = P14_85764; ({ const Value t193318[] = {({ const Value t193319[] = {Value(18.0), Value(166.0), Value(28.0), Value(186.0), Value(2.0)}; call(G.bx_3625, undefined, t193319, uint32_t(5)); }), TX(2503)}; invoke(t193317, NM(181), SITE(127936), t193318, uint32_t(2)); }); });
(void)({ const Value t193320[] = {P14_85764, ({ const Value t193321[] = {Value(42.0), Value(196.0), Value(88.0), Value(250.0), Value(6.0)}; call(G.bx_3625, undefined, t193321, uint32_t(5)); }), Value(196.0), Value(250.0), Value(2.2)}; call(G.pane4_3667, undefined, t193320, uint32_t(5)); });
for (Walk t193322(listed({listed({TX(46), Value(104.0), Value(178.0), Value(9.0)}), listed({TX(1857), Value(104.0), Value(146.0), Value(9.0)}), listed({TX(2517), Value(82.0), Value(146.0), Value(6.4)})})); t193322.next();) { const Value t193323 = listOf(t193322.now()); Value k_85768 = element(t193323, 0.0); Value x_85769 = element(t193323, 1.0); Value y_85770 = element(t193323, 2.0); Value r_85771 = element(t193323, 3.0);
{
(void)({ const Value t193324 = P14_85764; ({ const Value t193325[] = {({ const Value t193326[] = {x_85769, y_85770, add(r_85771, Value(1.4))}; call(G.ov_3626, undefined, t193326, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t193324, NM(96), SITE(127937), t193325, uint32_t(2)); }); });
(void)({ const Value t193327 = P14_85764; ({ const Value t193328[] = {k_85768, ({ const Value t193329[] = {x_85769, y_85770, r_85771}; call(G.ov_3626, undefined, t193329, uint32_t(3)); })}; invoke(t193327, NM(257), SITE(127938), t193328, uint32_t(2)); }); });
if (truthy(({ const Value t193330[] = {P14_85764}; call(G.dim9_3634, undefined, t193330, uint32_t(1)); }))) {
(void)({ const Value t193331 = P14_85764; ({ const Value t193332[] = {({ const Value t193333[] = {x_85769, y_85770, r_85771}; call(G.ov_3626, undefined, t193333, uint32_t(3)); }), Value((num(y_85770) - num(r_85771))), add(y_85770, r_85771), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t193331, NM(1800), SITE(127939), t193332, uint32_t(4)); }); });
}
}
}
(void)({ const Value t193334 = P14_85764; ({ const Value t193335[] = {({ const Value t193336[] = {Value(82.0), Value(178.0), Value(6.4)}; call(G.ov_3626, undefined, t193336, uint32_t(3)); }), TX(45)}; invoke(t193334, NM(96), SITE(127940), t193335, uint32_t(2)); }); });
(void)({ const Value t193337 = P14_85764; ({ const Value t193338[] = {({ const Value t193339[] = {Value((-119.0)), Value(62.0), Value(119.0), Value(82.0), Value(3.0)}; call(G.bx_3625, undefined, t193339, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t193337, NM(181), SITE(127941), t193338, uint32_t(2)); }); });
(void)({ const Value t193340 = P14_85764; ({ const Value t193341[] = {({ const Value t193342[] = {Value((-119.0)), Value(62.0), Value(119.0), Value(82.0), Value(3.0)}; call(G.bx_3625, undefined, t193342, uint32_t(5)); }), Value(62.0), Value(82.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.8), TX(1575), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t193340, NM(236), SITE(127942), t193341, uint32_t(4)); }); });
(void)({ const Value t193343 = P14_85764; ({ const Value t193344[] = {Value((-64.0)), Value(91.0), Value(30.5), Value(13.0)}; invoke(t193343, NM(570), SITE(127943), t193344, uint32_t(4)); }); });
(void)({ const Value t193345 = P14_85764; ({ const Value t193346[] = {({ const Value t193347[] = {Value((-10.0)), Value(304.0), Value(10.0), Value(306.0), Value(1.0)}; call(G.bx_3625, undefined, t193347, uint32_t(5)); }), TX(45)}; invoke(t193345, NM(181), SITE(127944), t193346, uint32_t(2)); }); });
(void)({ const Value t193348[] = {P14_85764, Value(66.0), Value(58.0), Value(4.0)}; call(G.pipe2_3640, undefined, t193348, uint32_t(4)); });
return undefined;
}
// nose 115888
Value w14467(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85816 = c[0]; 
(void)f4563(P14_85816, TX(8948), Value(65.0), Value(87.0), Value(60.0), Value(76.0), 6.4, listed({Value(130.0), Value(142.0), Value(148.0)}));
(void)({ const Value t193715 = P14_85816; ({ const Value t193716[] = {TX(1857), TX(8949)}; invoke(t193715, NM(257), SITE(128048), t193716, uint32_t(2)); }); });
(void)({ const Value t193717[] = {P14_85816, ({ const Value t193718[] = {Value(66.0), Value(32.0), Value(74.0), Value(35.0), Value(2.5)}; call(G.pan2_3627, undefined, t193718, uint32_t(5)); }), Value(66.0), Value(74.0)}; call(G.hole2_3650, undefined, t193717, uint32_t(4)); });
(void)({ const Value t193719[] = {P14_85816, ({ const Value t193720[] = {Value(29.0), Value(36.0), Value(37.0), Value(39.0), Value(3.0)}; call(G.pan2_3627, undefined, t193720, uint32_t(5)); }), Value(29.0), Value(37.0)}; call(G.hole2_3650, undefined, t193719, uint32_t(4)); });
(void)({ const Value t193721[] = {P14_85816, Value(51.0)}; call(G.keip_3696, undefined, t193721, uint32_t(2)); });
(void)({ const Value t193722 = P14_85816; ({ const Value t193723[] = {({ const Value t193724[] = {Value(57.0), Value(37.0), Value(4.6), Value(3.8)}; call(G.ov_3626, undefined, t193724, uint32_t(4)); }), TX(1424)}; invoke(t193722, NM(96), SITE(128049), t193723, uint32_t(2)); }); });
(void)f4575(P14_85816, 57.0, 37.0, 2.8);
return undefined;
}
// nose 116855
Value w14534(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85984 = c[0]; 
(void)f4599(P14_85984, made(SHAPE(2065), {Value(122.0), Value(50.0), Value(312.0), TX(9), listed({Value(190.0), Value(110.0), Value(280.0), Value(104.0), Value(9.0), Value((-1.4)), Value(1.4)}), Value(232.0), listed({Value(124.0), Value(162.0), Value(66.0), Value(72.0), Value(4.0)}), TX(1423), listed({Value(92.0), Value(118.0), TX(1423)}), Value(function(w14535, "lamps", 1, {}, 0)), Value(0.0)}));
Value b_85985 = ({ const Value t194564[] = {listed({Value((-122.0)), Value(26.0), Value(4.0)}), listed({Value(122.0), Value(26.0), Value(4.0)}), listed({Value(136.0), Value(58.0), Value(5.0)}), listed({Value(136.0), Value(86.0), Value(5.0)}), listed({Value(122.0), Value(92.0), Value(4.0)}), listed({Value((-122.0)), Value(92.0), Value(4.0)}), listed({Value((-136.0)), Value(86.0), Value(5.0)}), listed({Value((-136.0)), Value(58.0), Value(5.0)})}; call(G.pp_3624, undefined, t194564, uint32_t(8)); });
(void)({ const Value t194565 = P14_85984; ({ const Value t194566[] = {b_85985, TX(1423)}; invoke(t194565, NM(181), SITE(128303), t194566, uint32_t(2)); }); });
(void)({ const Value t194567 = P14_85984; ({ const Value t194568[] = {b_85985, Value(26.0), Value(92.0), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.25), TX(1575), Value(0.35)}), listed({Value(0.42), TX(1424), Value(0.3)}), listed({Value(0.7), TX(1575), Value(0.45)}), listed({Value(0.85), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.5)})})}; invoke(t194567, NM(236), SITE(128304), t194568, uint32_t(4)); }); });
(void)({ const Value t194569 = P14_85984; ({ const Value t194570[] = {b_85985, Value(0.9), TX(1424), Value(0.6)}; invoke(t194569, NM(183), SITE(128305), t194570, uint32_t(4)); }); });
for (Walk t194571(listed({Value(44.0), Value(70.0)})); t194571.next();) { Value y_85988 = t194571.now();
(void)({ const Value t194572 = P14_85984; ({ const Value t194573[] = {glue({TX(9005), y_85988, TX(9006), y_85988}), Value(0.9), TX(1424), Value(0.4)}; invoke(t194572, NM(183), SITE(128306), t194573, uint32_t(4)); }); });
}
{ double x_85989 = 12.0;
for (; (x_85989 < 130.0); (void)(x_85989 = (x_85989 + 20.0))) {
(void)({ const Value t194575 = P14_85984; ({ const Value t194576[] = {({ const Value t194577[] = {Value(x_85989), Value(80.0), Value(3.6)}; call(G.ov_3626, undefined, t194577, uint32_t(3)); }), TX(1426)}; invoke(t194575, NM(96), SITE(128307), t194576, uint32_t(2)); }); });
} }
(void)({ const Value t194578 = P14_85984; ({ const Value t194579[] = {Value(0.0), Value(58.0), Value(33.0), Value(16.5)}; invoke(t194578, NM(570), SITE(128308), t194579, uint32_t(4)); }); });
(void)({ const Value t194580 = P14_85984; ({ const Value t194581[] = {({ const Value t194582[] = {Value((-15.6)), Value(50.4), Value(15.6), Value(65.6), Value(1.0)}; call(G.bx_3625, undefined, t194582, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t194580, NM(181), SITE(128309), t194581, uint32_t(2)); }); });
{ double x_85990 = 9.0;
for (; (x_85990 < 120.0); (void)(x_85990 = (x_85990 + 18.0))) {
(void)({ const Value t194584 = P14_85984; ({ const Value t194585[] = {({ const Value t194586[] = {Value(x_85990), Value(312.0), Value(3.0)}; call(G.ov_3626, undefined, t194586, uint32_t(3)); }), TX(1426)}; invoke(t194584, NM(96), SITE(128310), t194585, uint32_t(2)); }); });
} }
(void)({ const Value t194587 = P14_85984; ({ const Value t194588[] = {({ const Value t194589[] = {Value((-70.0)), Value(326.0), Value(70.0), Value(372.0), Value(6.0)}; call(G.bx_3625, undefined, t194589, uint32_t(5)); }), listed({Value(24.0), Value(30.0), Value(66.0)})}; invoke(t194587, NM(181), SITE(128311), t194588, uint32_t(2)); }); });
(void)({ const Value t194590 = P14_85984; ({ const Value t194591[] = {({ const Value t194592[] = {Value((-70.0)), Value(326.0), Value(70.0), Value(372.0), Value(6.0)}; call(G.bx_3625, undefined, t194592, uint32_t(5)); }), Value(2.0), TX(1423), Value(0.9)}; invoke(t194590, NM(183), SITE(128312), t194591, uint32_t(4)); }); });
(void)({ const Value t194593 = P14_85984; ({ const Value t194594[] = {({ const Value t194595[] = {Value(0.0), Value(349.0), Value(17.0)}; call(G.ov_3626, undefined, t194595, uint32_t(3)); }), listed({Value(226.0), Value(70.0), Value(52.0)})}; invoke(t194593, NM(181), SITE(128313), t194594, uint32_t(2)); }); });
for (Walk t194596(listed({listed({Value((-40.0)), Value(340.0)}), listed({Value(40.0), Value(340.0)}), listed({Value((-54.0)), Value(356.0)}), listed({Value(54.0), Value(356.0)})})); t194596.next();) { const Value t194597 = listOf(t194596.now()); Value x_85991 = element(t194597, 0.0); Value y_85992 = element(t194597, 1.0);
(void)({ const Value t194598 = P14_85984; ({ const Value t194599[] = {glue({TX(1643), Value((num(x_85991) - 14.0)), TX(1), y_85992, TX(2519), Value((num(x_85991) - 7.0)), TX(1), add(y_85992, Value(10.0)), TX(197), x_85991, TX(1), add(y_85992, Value(2.0)), TX(197), add(x_85991, Value(14.0)), TX(1), add(y_85992, Value(6.0))}), Value(2.4), TX(1575), Value(0.8)}; invoke(t194598, NM(183), SITE(128314), t194599, uint32_t(4)); }); });
}
for (Walk t194600(listed({Value(92.0), Value(114.0)})); t194600.next();) { Value x_85993 = t194600.now();
{
(void)({ const Value t194601 = P14_85984; ({ const Value t194602[] = {({ const Value t194603[] = {x_85993, Value(348.0), Value(9.4)}; call(G.ov_3626, undefined, t194603, uint32_t(3)); }), TX(1423)}; invoke(t194601, NM(96), SITE(128315), t194602, uint32_t(2)); }); });
(void)({ const Value t194604 = P14_85984; ({ const Value t194605[] = {({ const Value t194606[] = {x_85993, Value(348.0), Value(7.0)}; call(G.ov_3626, undefined, t194606, uint32_t(3)); }), TX(1426)}; invoke(t194604, NM(96), SITE(128316), t194605, uint32_t(2)); }); });
}
}
(void)({ const Value t194607 = P14_85984; ({ const Value t194608[] = {TX(9007), Value(5.0), TX(1423), Value(1.0)}; invoke(t194607, NM(1799), SITE(128317), t194608, uint32_t(4)); }); });
return undefined;
}
// first 116999
Value w14541(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86010 = c[0]; 
(void)({ const Value t194662[] = {P14_86010, Value(116.0), Value(120.0), Value(420.0)}; call(G.stacks_3716, undefined, t194662, uint32_t(4)); });
return undefined;
}
// function 118380
Value w14646(const Call& c) { Globals& G = *now_; (void)c;   const Value w_86288 = c.fn->held_()[0]; const Value y_86289 = c.fn->held_()[1]; const Value h4_86290 = c.fn->held_()[2]; const Value P14_86287 = c.fn->held_()[3];   
{ double i_86292 = 0.0;
for (; (i_86292 < 60.0); (i_86292 = (i_86292 + 1.0))) {
{
double x_86293 = (((Jmod((i_86292 * 73.0), 199.0) / 100.0) - 1.0) * num(w_86288)); Value q2_86294 = add(y_86289, Value(((Jmod((i_86292 * 47.0), 97.0) / 97.0) * num(h4_86290)))); double e_86295 = (4.0 + (Jmod(i_86292, 5.0) * 2.2));
(void)({ const Value t196409 = P14_86287; ({ const Value t196410[] = {({ const Value t196411[] = {listed({Value((x_86293 - e_86295)), Value((num(q2_86294) - (e_86295 * 0.5))), Value(1.0)}), listed({Value((x_86293 + (e_86295 * 0.8))), Value((num(q2_86294) - (e_86295 * 0.6))), Value(1.0)}), listed({Value((x_86293 + e_86295)), add(q2_86294, Value((e_86295 * 0.3))), Value(2.0)}), listed({Value(x_86293), add(q2_86294, Value((e_86295 * 0.7))), Value(2.0)}), listed({Value((x_86293 - (e_86295 * 0.9))), add(q2_86294, Value((e_86295 * 0.2))), Value(1.0)})}; call(G.pp_3624, undefined, t196411, uint32_t(5)); }), (truthy(Jmod(i_86292, 3.0)) ? listed({Value(150.0), Value(148.0), Value(141.0)}) : listed({Value(96.0), Value(95.0), Value(92.0)})), Value(0.7)}; invoke(t196409, NM(181), SITE(128909), t196410, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 118919
Value w14701(const Call& c) { (void)c;     Value v_86393 = c[0]; 
return Value((std::fabs(num(get(v_86393, NM(7), SITE(129072)))) > 0.01));
}
// k 119795
Value f14733(Value q2_86610, Value x_86608) { Globals& G = *now_; 
return ({ const Value t198841[] = {Value((num(x_86608) * (0.94 + ((num(q2_86610) - 21.0) * 0.0019))))}; call(G.n2_3752, undefined, t198841, uint32_t(1)); });
}
// function 121111
Value w14783(const Call& c) { Globals& G = *now_; (void)c;     Value s2_86976 = c[0]; 
return ({ const Value t201462[] = {({ const Value t201463[] = {s2_86976}; call(G.list2_3776, undefined, t201463, uint32_t(1)); }), Value(true)}; call(G.curve2_3777, undefined, t201462, uint32_t(2)); });
}
// front 122087
Value w14834(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87263 = c[0]; 
(void)({ const Value t203504 = P14_87263; ({ const Value t203505[] = {({ const Value t203506[] = {TX(10429)}; call(G.half2_3779, undefined, t203506, uint32_t(1)); }), Value(15.0), Value(23.0), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), TX(2503)})})}; invoke(t203504, NM(236), SITE(131313), t203505, uint32_t(4)); }); });
(void)({ const Value t203507 = P14_87263; ({ const Value t203508[] = {({ const Value t203509[] = {Value((-58.0)), Value(18.0), Value(116.0), Value(12.0)}; call(G.box6_3784, undefined, t203509, uint32_t(4)); }), TX(1424)}; invoke(t203507, NM(181), SITE(131314), t203508, uint32_t(2)); }); });
(void)({ const Value t203510 = P14_87263; ({ const Value t203511[] = {Value(67.4), Value(29.2), Value(18.6)}; invoke(t203510, NM(539), SITE(131315), t203511, uint32_t(3)); }); });
(void)({ const Value t203512[] = {P14_87263, ({ const Value t203513[] = {G.E58f_3817}; call(G.half2_3779, undefined, t203513, uint32_t(1)); }), Value(157.2), Value(22.0), Value(135.0), Value(87.0)}; call(G.paint2_3786, undefined, t203512, uint32_t(6)); });
(void)({ const Value t203514[] = {P14_87263, ({ const Value t203515[] = {TX(10430)}; call(G.half2_3779, undefined, t203515, uint32_t(1)); }), ({ const Value t203516[] = {TX(10431)}; call(G.half2_3779, undefined, t203516, uint32_t(1)); }), Value(89.0), Value(129.0)}; call(G.pane5_3788, undefined, t203514, uint32_t(5)); });
(void)({ const Value t203517 = P14_87263; ({ const Value t203518[] = {({ const Value t203519[] = {TX(10432)}; call(G.shut_3781, undefined, t203519, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t203517, NM(96), SITE(131316), t203518, uint32_t(3)); }); });
(void)({ const Value t203520 = P14_87263; ({ const Value t203521[] = {({ const Value t203522[] = {Value((-10.4)), Value(117.0), Value(20.8), Value(6.4), Value(2.0)}; call(G.box6_3784, undefined, t203522, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t203520, NM(181), SITE(131317), t203521, uint32_t(3)); }); });
(void)({ const Value t203523 = P14_87263; ({ const Value t203524[] = {({ const Value t203525[] = {TX(10433)}; call(G.run4_3782, undefined, t203525, uint32_t(1)); }), Value(1.0), TX(1424), Value(0.9)}; invoke(t203523, NM(183), SITE(131318), t203524, uint32_t(4)); }); });
(void)({ const Value t203526 = P14_87263; ({ const Value t203527[] = {({ const Value t203528[] = {TX(10434)}; call(G.run4_3782, undefined, t203528, uint32_t(1)); }), Value(1.0), TX(1424), Value(0.9)}; invoke(t203526, NM(183), SITE(131319), t203527, uint32_t(4)); }); });
(void)({ const Value t203529 = P14_87263; ({ const Value t203530[] = {({ const Value t203531[] = {TX(10435)}; call(G.half2_3779, undefined, t203531, uint32_t(1)); }), Value(68.0), Value(89.0), listed({listed({Value(0.0), TX(1355), Value(0.3)}), listed({Value(0.6), TX(1355), Value(0.16)}), listed({Value(1.0), TX(1416), Value(0.1)})})}; invoke(t203529, NM(236), SITE(131320), t203530, uint32_t(4)); }); });
(void)({ const Value t203532 = P14_87263; ({ const Value t203533[] = {({ const Value t203534[] = {TX(10436)}; call(G.run4_3782, undefined, t203534, uint32_t(1)); }), Value(0.5), TX(2498), Value(0.8)}; invoke(t203532, NM(1799), SITE(131321), t203533, uint32_t(4)); }); });
(void)({ const Value t203535 = P14_87263; ({ const Value t203536[] = {({ const Value t203537[] = {TX(10437)}; call(G.shut_3781, undefined, t203537, uint32_t(1)); }), Value(68.0), Value(87.0), listed({listed({Value(0.0), TX(1355), Value(0.02)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t203535, NM(1800), SITE(131322), t203536, uint32_t(4)); }); });
(void)({ const Value t203538 = P14_87263; ({ const Value t203539[] = {({ const Value t203540[] = {TX(10438)}; call(G.arch2_3780, undefined, t203540, uint32_t(1)); }), Value(0.45), TX(2498), Value(0.7)}; invoke(t203538, NM(183), SITE(131323), t203539, uint32_t(4)); }); });
(void)({ const Value t203541 = P14_87263; ({ const Value t203542[] = {({ const Value t203543[] = {TX(10439)}; call(G.half2_3779, undefined, t203543, uint32_t(1)); }), TX(1424)}; invoke(t203541, NM(181), SITE(131324), t203542, uint32_t(2)); }); });
for (Walk t203544(listed({Value(56.0), Value(58.8), Value(61.6), Value(64.4)})); t203544.next();) { Value y_87264 = t203544.now();
(void)({ const Value t203545 = P14_87263; ({ const Value t203546[] = {({ const Value t203547[] = {glue({TX(9419), y_87264, TX(9198), Value((36.0 + ((num(y_87264) - 56.0) * 0.2))), TX(1), y_87264, TX(9198), Value((36.2 + ((num(y_87264) - 56.0) * 0.2))), TX(1), add(y_87264, Value(1.7)), TX(9420), add(y_87264, Value(1.7)), TX(1396)})}; call(G.half2_3779, undefined, t203547, uint32_t(1)); }), y_87264, add(y_87264, Value(1.7)), listed({listed({Value(0.0), listed({Value(48.0), Value(52.0), Value(55.0)})}), listed({Value(1.0), listed({Value(112.0), Value(117.0), Value(121.0)})})})}; invoke(t203545, NM(236), SITE(131325), t203546, uint32_t(4)); }); });
}
(void)({ const Value t203548 = P14_87263; ({ const Value t203549[] = {({ const Value t203550[] = {TX(10440)}; call(G.shut_3781, undefined, t203550, uint32_t(1)); }), TX(1424), Value(0.9)}; invoke(t203548, NM(96), SITE(131326), t203549, uint32_t(3)); }); });
(void)({ const Value t203551 = P14_87263; ({ const Value t203552[] = {TX(180), ({ const Value t203553[] = {TX(10441)}; call(G.shut_3781, undefined, t203553, uint32_t(1)); }), listed({Value(138.0), Value(146.0), Value(150.0)})}; invoke(t203551, NM(257), SITE(131327), t203552, uint32_t(3)); }); });
(void)({ const Value t203554 = P14_87263; ({ const Value t203555[] = {({ const Value t203556[] = {TX(10441)}; call(G.shut_3781, undefined, t203556, uint32_t(1)); }), Value(54.0), Value(70.0), listed({listed({Value(0.0), TX(1424), Value(0.28)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.24)})})}; invoke(t203554, NM(1800), SITE(131328), t203555, uint32_t(4)); }); });
for (Walk t203557(listed({Value(44.0), Value(47.0), Value(50.0), Value(53.0), Value(56.0), Value(59.0)})); t203557.next();) { Value x_87265 = t203557.now();
(void)({ const Value t203558 = P14_87263; ({ const Value t203559[] = {glue({TX(1643), x_87265, TX(10442)}), Value(0.25), TX(2503), Value(0.45)}; invoke(t203558, NM(1799), SITE(131329), t203559, uint32_t(4)); }); });
}
(void)({ const Value t203560 = P14_87263; ({ const Value t203561[] = {({ const Value t203562[] = {Value(52.0), Value(62.0), Value(5.4)}; call(G.ov2_3783, undefined, t203562, uint32_t(3)); }), Value(0.35), TX(2503), Value(0.4)}; invoke(t203560, NM(1799), SITE(131330), t203561, uint32_t(4)); }); });
(void)({ const Value t203563 = P14_87263; ({ const Value t203564[] = {TX(1857), ({ const Value t203565[] = {TX(10443)}; call(G.shut_3781, undefined, t203565, uint32_t(1)); }), listed({Value(186.0), Value(96.0), Value(36.0)})}; invoke(t203563, NM(257), SITE(131331), t203564, uint32_t(3)); }); });
(void)({ const Value t203566 = P14_87263; ({ const Value t203567[] = {({ const Value t203568[] = {TX(10444)}; call(G.shut_3781, undefined, t203568, uint32_t(1)); }), listed({Value(46.0), Value(51.0), Value(55.0)})}; invoke(t203566, NM(96), SITE(131332), t203567, uint32_t(2)); }); });
(void)({ const Value t203569 = P14_87263; ({ const Value t203570[] = {({ const Value t203571[] = {TX(10445)}; call(G.half2_3779, undefined, t203571, uint32_t(1)); }), Value(42.0), Value(54.0), listed({listed({Value(0.0), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(0.62), listed({Value(54.0), Value(59.0), Value(63.0)})}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)})})})}; invoke(t203569, NM(236), SITE(131333), t203570, uint32_t(4)); }); });
(void)({ const Value t203572 = P14_87263; ({ const Value t203573[] = {({ const Value t203574[] = {TX(10446)}; call(G.arch2_3780, undefined, t203574, uint32_t(1)); }), Value(1.1), listed({Value(192.0), Value(30.0), Value(28.0)}), Value(0.95)}; invoke(t203572, NM(183), SITE(131334), t203573, uint32_t(4)); }); });
(void)({ const Value t203575 = P14_87263; ({ const Value t203576[] = {({ const Value t203577[] = {TX(10447)}; call(G.arch2_3780, undefined, t203577, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t203575, NM(183), SITE(131335), t203576, uint32_t(4)); }); });
(void)({ const Value t203578 = P14_87263; ({ const Value t203579[] = {({ const Value t203580[] = {TX(10448)}; call(G.half2_3779, undefined, t203580, uint32_t(1)); }), TX(1424)}; invoke(t203578, NM(181), SITE(131336), t203579, uint32_t(2)); }); });
for (Walk t203581(listed({Value(37.0), Value(39.6)})); t203581.next();) { Value y_87266 = t203581.now();
(void)({ const Value t203582 = P14_87263; ({ const Value t203583[] = {glue({TX(10449), y_87266, TX(10450)}), Value(0.6), listed({Value(48.0), Value(52.0), Value(55.0)}), Value(0.9)}; invoke(t203582, NM(183), SITE(131337), t203583, uint32_t(4)); }); });
}
(void)({ const Value t203584 = P14_87263; ({ const Value t203585[] = {Value(0.0), Value(41.6), Value(52.0), Value(11.0)}; invoke(t203584, NM(570), SITE(131338), t203585, uint32_t(4)); }); });
(void)({ const Value t203586 = P14_87263; ({ const Value t203587[] = {({ const Value t203588[] = {TX(10451)}; call(G.half2_3779, undefined, t203588, uint32_t(1)); }), Value(27.0), Value(33.0), listed({listed({Value(0.0), TX(1355), Value(0.16)}), listed({Value(0.5), TX(1766), Value(0.1)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; invoke(t203586, NM(236), SITE(131339), t203587, uint32_t(4)); }); });
(void)({ const Value t203589 = P14_87263; ({ const Value t203590[] = {({ const Value t203591[] = {Value(47.4), Value(27.8), Value(17.2), Value(11.0), Value(2.6)}; call(G.box6_3784, undefined, t203591, uint32_t(5)); }), TX(1424)}; invoke(t203589, NM(96), SITE(131340), t203590, uint32_t(2)); }); });
(void)({ const Value t203592 = P14_87263; ({ const Value t203593[] = {({ const Value t203594[] = {Value(48.6), Value(29.0), Value(14.8), Value(8.6), Value(1.8)}; call(G.box6_3784, undefined, t203594, uint32_t(5)); }), listed({Value(176.0), Value(180.0), Value(170.0)})}; invoke(t203592, NM(96), SITE(131341), t203593, uint32_t(2)); }); });
(void)({ const Value t203595 = P14_87263; ({ const Value t203596[] = {({ const Value t203597[] = {Value(48.6), Value(29.0), Value(14.8), Value(8.6), Value(1.8)}; call(G.box6_3784, undefined, t203597, uint32_t(5)); }), Value(29.0), Value(38.0), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t203595, NM(1800), SITE(131342), t203596, uint32_t(4)); }); });
for (Walk t203598(listed({Value(52.0), Value(56.0), Value(60.0)})); t203598.next();) { Value x_87267 = t203598.now();
(void)({ const Value t203599 = P14_87263; ({ const Value t203600[] = {glue({TX(1643), x_87267, TX(10452)}), Value(0.25), TX(2503), Value(0.5)}; invoke(t203599, NM(1799), SITE(131343), t203600, uint32_t(4)); }); });
}
(void)({ const Value t203601 = P14_87263; ({ const Value t203602[] = {({ const Value t203603[] = {TX(10453)}; call(G.run4_3782, undefined, t203603, uint32_t(1)); }), Value(0.55), TX(2498), Value(0.7)}; invoke(t203601, NM(1799), SITE(131344), t203602, uint32_t(4)); }); });
return undefined;
}
// bonnet 122564
Value w14853(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87329 = c[0]; 
Value b_87330 = ({ const Value t204546[] = {TX(10649)}; call(G.shut_3781, undefined, t204546, uint32_t(1)); });
(void)({ const Value t204547 = P14_87329; ({ const Value t204548[] = {b_87330, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t204547, NM(236), SITE(131650), t204548, uint32_t(4)); }); });
(void)({ const Value t204549 = P14_87329; ({ const Value t204550[] = {({ const Value t204551[] = {TX(10650)}; call(G.run4_3782, undefined, t204551, uint32_t(1)); }), Value(0.5), TX(2498), Value(0.7)}; invoke(t204549, NM(183), SITE(131651), t204550, uint32_t(4)); }); });
(void)({ const Value t204552 = P14_87329; ({ const Value t204553[] = {({ const Value t204554[] = {TX(10651)}; call(G.run4_3782, undefined, t204554, uint32_t(1)); }), Value(0.4), TX(2498), Value(0.5)}; invoke(t204552, NM(183), SITE(131652), t204553, uint32_t(4)); }); });
(void)({ const Value t204555 = P14_87329; ({ const Value t204556[] = {({ const Value t204557[] = {TX(10652)}; call(G.run4_3782, undefined, t204557, uint32_t(1)); }), Value(0.4), TX(2498), Value(0.5)}; invoke(t204555, NM(183), SITE(131653), t204556, uint32_t(4)); }); });
return undefined;
}
// glassRound 125085
Value w14969(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87966 = c[0]; Value x_87967 = c[1]; Value y_87968 = c[2]; Value r_87969 = c[3]; Value kind3_87970 = c[4]; Value t208938 = c[5]; if (t208938.undef()) t208938 = TX(1423); Value ring6_87971 = t208938; 
(void)({ const Value t208939 = P14_87966; ({ const Value t208940[] = {({ const Value t208941[] = {x_87967, y_87968, Value((num(r_87969) * 1.2))}; call(G.el_3865, undefined, t208941, uint32_t(3)); }), TX(1424)}; invoke(t208939, NM(96), SITE(133305), t208940, uint32_t(2)); }); });
(void)({ const Value t208942 = P14_87966; ({ const Value t208943[] = {({ const Value t208944[] = {x_87967, y_87968, Value((num(r_87969) * 1.12))}; call(G.el_3865, undefined, t208944, uint32_t(3)); }), ring6_87971}; invoke(t208942, NM(96), SITE(133306), t208943, uint32_t(2)); }); });
(void)({ const Value t208945 = P14_87966; ({ const Value t208946[] = {({ const Value t208947[] = {x_87967, y_87968, Value((num(r_87969) * 1.12))}; call(G.el_3865, undefined, t208947, uint32_t(3)); }), Value((num(y_87968) - num(r_87969))), add(y_87968, r_87969), listed({listed({Value(0.0), TX(2524), Value(0.7)}), listed({Value(0.6), ring6_87971, Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.5)})})}; invoke(t208945, NM(1800), SITE(133307), t208946, uint32_t(4)); }); });
if (truthy(kind3_87970)) {
(void)({ const Value t208948 = P14_87966; ({ const Value t208949[] = {kind3_87970, ({ const Value t208950[] = {x_87967, y_87968, r_87969}; call(G.el_3865, undefined, t208950, uint32_t(3)); }), listed({Value(150.0), Value(160.0), Value(165.0)})}; invoke(t208948, NM(257), SITE(133308), t208949, uint32_t(3)); }); });
} else {
(void)({ const Value t208951 = P14_87966; ({ const Value t208952[] = {({ const Value t208953[] = {x_87967, y_87968, r_87969}; call(G.el_3865, undefined, t208953, uint32_t(3)); }), listed({Value(150.0), Value(160.0), Value(165.0)})}; invoke(t208951, NM(96), SITE(133309), t208952, uint32_t(2)); }); });
}
if (truthy(({ const Value t208955 = kind3_87970; !truthy(t208955) ? t208955 : ({ const Value t208954[] = {P14_87966, kind3_87970}; call(G.on2_3868, undefined, t208954, uint32_t(2)); }); }))) {
return undefined;
}
(void)({ const Value t208956 = P14_87966; ({ const Value t208957[] = {({ const Value t208958[] = {x_87967, y_87968, r_87969}; call(G.el_3865, undefined, t208958, uint32_t(3)); }), Value((num(y_87968) - num(r_87969))), add(y_87968, r_87969), listed({listed({Value(0.0), listed({Value(214.0), Value(221.0), Value(224.0)}), Value(0.9)}), listed({Value(0.3), listed({Value(150.0), Value(160.0), Value(166.0)}), Value(0.9)}), listed({Value(0.55), listed({Value(116.0), Value(126.0), Value(132.0)}), Value(0.95)}), listed({Value(0.75), listed({Value(156.0), Value(165.0), Value(170.0)}), Value(0.9)}), listed({Value(1.0), listed({Value(198.0), Value(206.0), Value(210.0)}), Value(0.9)})})}; invoke(t208956, NM(1800), SITE(133310), t208957, uint32_t(4)); }); });
(void)({ const Value t208959 = P14_87966; ({ const Value t208960[] = {({ const Value t208961[] = {x_87967, Value((num(y_87968) - (num(r_87969) * 0.06))), Value((num(r_87969) * 0.42))}; call(G.el_3865, undefined, t208961, uint32_t(3)); }), listed({Value(62.0), Value(70.0), Value(76.0)}), Value(0.55)}; invoke(t208959, NM(96), SITE(133311), t208960, uint32_t(3)); }); });
(void)({ const Value t208962 = P14_87966; ({ const Value t208963[] = {({ const Value t208964[] = {x_87967, y_87968, Value((num(r_87969) * 0.17))}; call(G.el_3865, undefined, t208964, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(162.0)}), Value(0.8)}; invoke(t208962, NM(96), SITE(133312), t208963, uint32_t(3)); }); });
{ double i_87972 = (-3.0);
for (; (i_87972 < 4.0); (i_87972 = (i_87972 + 1.0))) {
{
double h4_87973 = ((num(r_87969) * std::sqrt((1.0 - Jpow((i_87972 / 4.0), 2.0)))) * 0.94);
(void)({ const Value t208966 = P14_87966; ({ const Value t208967[] = {glue({TX(1643), add(x_87967, Value(((i_87972 * num(r_87969)) / 4.0))), TX(1), Value((num(y_87968) - h4_87973)), TX(2495), add(x_87967, Value(((i_87972 * num(r_87969)) / 4.0))), TX(1), add(y_87968, Value(h4_87973))}), Value((num(r_87969) * 0.035)), listed({Value(235.0), Value(240.0), Value(242.0)}), Value(0.3)}; invoke(t208966, NM(1799), SITE(133313), t208967, uint32_t(4)); }); });
}
} }
(void)({ const Value t208968 = P14_87966; ({ const Value t208969[] = {glue({TX(1643), Value((num(x_87967) - (num(r_87969) * 0.72))), TX(1), add(y_87968, Value((num(r_87969) * 0.2))), TX(8810), Value((num(x_87967) - (num(r_87969) * 0.5))), TX(1), add(y_87968, Value((num(r_87969) * 0.74))), TX(197), add(x_87967, Value((num(r_87969) * 0.1))), TX(1), add(y_87968, Value((num(r_87969) * 0.82))), TX(8810), Value((num(x_87967) - (num(r_87969) * 0.3))), TX(1), add(y_87968, Value((num(r_87969) * 0.5))), TX(197), Value((num(x_87967) - (num(r_87969) * 0.72))), TX(1), add(y_87968, Value((num(r_87969) * 0.2))), TX(2496)}), TX(1575), Value(0.5)}; invoke(t208968, NM(96), SITE(133314), t208969, uint32_t(3)); }); });
return undefined;
}
// rear 126071
Value w15010(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88181 = c[0]; 
Value roof4_88182 = listed({Value(38.0), Value(40.0), Value(43.0)});
(void)({ const Value t210677 = P14_88181; ({ const Value t210678[] = {Value(62.6), Value(30.5), Value(13.0)}; invoke(t210677, NM(539), SITE(133962), t210678, uint32_t(3)); }); });
(void)({ const Value t210679 = P14_88181; ({ const Value t210680[] = {TX(11851), TX(1424)}; invoke(t210679, NM(181), SITE(133963), t210680, uint32_t(2)); }); });
(void)({ const Value t210681[] = {P14_88181, ({ const Value t210682[] = {listed({listed({Value(56.0), Value(46.0), Value(1.0)}), listed({Value(56.0), Value(66.0)}), listed({Value(55.2), Value(84.0)}), listed({Value(53.2), Value(105.0)}), listed({Value(50.6), Value(124.0)}), listed({Value(47.0), Value(141.0)}), listed({Value(43.6), Value(150.0)}), listed({Value(38.0), Value(155.4)}), listed({Value(28.0), Value(158.4)}), listed({Value(0.0), Value(160.0)})})}; call(G.hull5_3862, undefined, t210682, uint32_t(1)); }), Value(56.0), Value(160.0), made(SHAPE(2075), {Value(0.5), Value(0.3)})}; call(G.shell3_3866, undefined, t210681, uint32_t(5)); });
Value w_88183 = TX(11852);
(void)({ const Value t210683 = P14_88181; ({ const Value t210684[] = {w_88183, TX(1446)}; invoke(t210683, NM(96), SITE(133964), t210684, uint32_t(2)); }); });
(void)({ const Value t210685[] = {P14_88181, w_88183, Value(55.0), Value(74.0), listed({listed({Value(0.0), TX(1766), Value(0.75)}), listed({Value(0.2), TX(1416), Value(0.2)}), listed({Value(0.45), TX(1355), Value(0.4)}), listed({Value(0.7), TX(1416), Value(0.15)}), listed({Value(1.0), TX(1766), Value(0.7)})})}; call(G.side4_3870, undefined, t210685, uint32_t(5)); });
(void)({ const Value t210686 = P14_88181; ({ const Value t210687[] = {w_88183, Value(45.0), Value(94.0), listed({listed({Value(0.0), TX(1766), Value(0.6)}), listed({Value(0.4), TX(1766), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t210686, NM(1800), SITE(133965), t210687, uint32_t(4)); }); });
(void)({ const Value t210688 = P14_88181; ({ const Value t210689[] = {w_88183, Value(0.5), TX(2498), Value(0.7)}; invoke(t210688, NM(1799), SITE(133966), t210689, uint32_t(4)); }); });
(void)({ const Value t210690 = P14_88181; ({ const Value t210691[] = {TX(11853), Value(0.4), TX(1355), Value(0.5)}; invoke(t210690, NM(1799), SITE(133967), t210691, uint32_t(4)); }); });
(void)({ const Value t210692 = P14_88181; ({ const Value t210693[] = {({ const Value t210694[] = {Value(63.4), Value(77.4), Value(3.4), Value(2.4)}; call(G.el_3865, undefined, t210694, uint32_t(4)); }), TX(1424), Value(0.6)}; invoke(t210692, NM(181), SITE(133968), t210693, uint32_t(3)); }); });
(void)({ const Value t210695 = P14_88181; ({ const Value t210696[] = {({ const Value t210697[] = {Value(64.0), Value(78.0), Value(2.7), Value(2.0)}; call(G.el_3865, undefined, t210697, uint32_t(4)); }), TX(1423)}; invoke(t210695, NM(181), SITE(133969), t210696, uint32_t(2)); }); });
(void)({ const Value t210698 = P14_88181; ({ const Value t210699[] = {({ const Value t210700[] = {Value(64.0), Value(78.0), Value(2.7), Value(2.0)}; call(G.el_3865, undefined, t210700, uint32_t(4)); }), Value(76.0), Value(80.0), listed({listed({Value(0.0), TX(2524)}), listed({Value(1.0), TX(1575), Value(0.5)})})}; invoke(t210698, NM(236), SITE(133970), t210699, uint32_t(4)); }); });
Value c2_88184 = ({ const Value t210701[] = {listed({listed({Value(0.0), Value(111.4)}), listed({Value(47.4), Value(111.4), Value(1.0)}), listed({Value(47.0), Value(124.0)}), listed({Value(44.6), Value(138.0)}), listed({Value(41.4), Value(148.0)}), listed({Value(36.0), Value(154.0)}), listed({Value(27.0), Value(157.4)}), listed({Value(0.0), Value(159.2)})})}; call(G.hull5_3862, undefined, t210701, uint32_t(1)); });
(void)({ const Value t210702 = P14_88181; ({ const Value t210703[] = {c2_88184, roof4_88182}; invoke(t210702, NM(181), SITE(133971), t210703, uint32_t(2)); }); });
(void)({ const Value t210704 = P14_88181; ({ const Value t210705[] = {c2_88184, Value((-48.0)), Value(48.0), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(0.14), TX(1424), Value(0.0)}), listed({Value(0.86), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.6)})})}; invoke(t210704, NM(1798), SITE(133972), t210705, uint32_t(4)); }); });
(void)({ const Value t210706 = P14_88181; ({ const Value t210707[] = {c2_88184, Value(111.0), Value(160.0), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(0.5), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.6)})})}; invoke(t210706, NM(236), SITE(133973), t210707, uint32_t(4)); }); });
(void)({ const Value t210708 = P14_88181; ({ const Value t210709[] = {c2_88184, Value(0.5), TX(1424), Value(0.8)}; invoke(t210708, NM(183), SITE(133974), t210709, uint32_t(4)); }); });
(void)({ const Value t210710 = P14_88181; ({ const Value t210711[] = {TX(11854), Value(0.4), TX(1424), Value(0.5)}; invoke(t210710, NM(183), SITE(133975), t210711, uint32_t(4)); }); });
(void)({ const Value t210712 = P14_88181; ({ const Value t210713[] = {({ const Value t210714[] = {Value(45.4), Value(134.6), Value(0.8)}; call(G.el_3865, undefined, t210714, uint32_t(3)); }), TX(2542)}; invoke(t210712, NM(96), SITE(133976), t210713, uint32_t(2)); }); });
(void)({ const Value t210715 = P14_88181; ({ const Value t210716[] = {({ const Value t210717[] = {Value(43.0), Value(145.0), Value(0.7)}; call(G.el_3865, undefined, t210717, uint32_t(3)); }), TX(2542)}; invoke(t210715, NM(96), SITE(133977), t210716, uint32_t(2)); }); });
Value g_88185 = ({ const Value t210718[] = {listed({listed({Value(0.0), Value(114.6)}), listed({Value(36.6), Value(114.6)}), listed({Value(42.0), Value(116.6)}), listed({Value(44.0), Value(121.0)}), listed({Value(43.4), Value(128.4)}), listed({Value(41.0), Value(132.8)}), listed({Value(36.0), Value(134.8)}), listed({Value(0.0), Value(135.4)})})}; call(G.hull5_3862, undefined, t210718, uint32_t(1)); });
(void)({ const Value t210719 = P14_88181; ({ const Value t210720[] = {g_88185, TX(1424)}; invoke(t210719, NM(181), SITE(133978), t210720, uint32_t(2)); }); });
(void)({ const Value t210721 = P14_88181; ({ const Value t210722[] = {g_88185, Value(115.0), Value(135.0), listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(40.0), Value(52.0), Value(59.0)})}), listed({Value(1.0), listed({Value(74.0), Value(90.0), Value(99.0)})})})}; invoke(t210721, NM(236), SITE(133979), t210722, uint32_t(4)); }); });
(void)({ const Value t210723 = P14_88181; ({ const Value t210724[] = {({ const Value t210725[] = {Value(8.0), Value(115.0), Value(30.0), Value(5.4), Value(2.4)}; call(G.rr_3864, undefined, t210725, uint32_t(5)); }), listed({Value(17.0), Value(21.0), Value(24.0)}), Value(0.6)}; invoke(t210723, NM(96), SITE(133980), t210724, uint32_t(3)); }); });
(void)({ const Value t210726 = P14_88181; ({ const Value t210727[] = {g_88185, Value(1.5), TX(1424), Value(1.0)}; invoke(t210726, NM(183), SITE(133981), t210727, uint32_t(4)); }); });
(void)({ const Value t210728 = P14_88181; ({ const Value t210729[] = {g_88185, Value(0.7), listed({Value(176.0), Value(164.0), Value(138.0)}), Value(0.9)}; invoke(t210728, NM(183), SITE(133982), t210729, uint32_t(4)); }); });
Value l_88186 = TX(11855);
(void)({ const Value t210730 = P14_88181; ({ const Value t210731[] = {l_88186, Value(63.0), Value(109.0), listed({listed({Value(0.0), TX(1416), Value(0.25)}), listed({Value(0.5), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t210730, NM(236), SITE(133983), t210731, uint32_t(4)); }); });
(void)({ const Value t210732 = P14_88181; ({ const Value t210733[] = {l_88186, Value(0.55), TX(2498), Value(0.8)}; invoke(t210732, NM(183), SITE(133984), t210733, uint32_t(4)); }); });
(void)({ const Value t210734 = P14_88181; ({ const Value t210735[] = {TX(11856), TX(1423)}; invoke(t210734, NM(181), SITE(133985), t210735, uint32_t(2)); }); });
(void)({ const Value t210736 = P14_88181; ({ const Value t210737[] = {TX(11856), Value(109.4), Value(111.4), listed({listed({Value(0.0), TX(2524), Value(0.8)}), listed({Value(1.0), TX(1575), Value(0.4)})})}; invoke(t210736, NM(236), SITE(133986), t210737, uint32_t(4)); }); });
(void)({ const Value t210738 = P14_88181; ({ const Value t210739[] = {TX(11857), Value(0.4), TX(1424), Value(0.8)}; invoke(t210738, NM(183), SITE(133987), t210739, uint32_t(4)); }); });
for (Walk t210740(listed({Value((-6.4)), Value(0.0), Value(6.4)})); t210740.next();) { Value x_88189 = t210740.now();
{
(void)({ const Value t210741 = P14_88181; ({ const Value t210742[] = {glue({TX(1643), Value((num(x_88189) - 0.8)), TX(11858), Value((num(x_88189) - 0.8)), TX(1), Value((truthy(x_88189) ? 65.0 : 74.0))}), Value(0.5), TX(1355), Value(0.6)}; invoke(t210741, NM(183), SITE(133988), t210742, uint32_t(4)); }); });
(void)({ const Value t210743 = P14_88181; ({ const Value t210744[] = {glue({TX(1643), add(x_88189, Value(0.8)), TX(11858), add(x_88189, Value(0.8)), TX(1), Value((truthy(x_88189) ? 65.0 : 74.0))}), Value(0.5), TX(1766), Value(0.6)}; invoke(t210743, NM(183), SITE(133989), t210744, uint32_t(4)); }); });
}
}
(void)({ const Value t210745 = P14_88181; ({ const Value t210746[] = {({ const Value t210747[] = {Value(0.0), Value(69.6), Value(1.9)}; call(G.el_3865, undefined, t210747, uint32_t(3)); }), TX(2524)}; invoke(t210745, NM(181), SITE(133990), t210746, uint32_t(2)); }); });
(void)({ const Value t210748 = P14_88181; ({ const Value t210749[] = {TX(11859), TX(1423)}; invoke(t210748, NM(181), SITE(133991), t210749, uint32_t(2)); }); });
(void)({ const Value t210750 = P14_88181; ({ const Value t210751[] = {TX(11859), Value(0.3), TX(1424), Value(0.5)}; invoke(t210750, NM(183), SITE(133992), t210751, uint32_t(4)); }); });
(void)({ const Value t210752 = P14_88181; ({ const Value t210753[] = {TX(11860), Value(0.4), TX(2498), Value(0.4)}; invoke(t210752, NM(183), SITE(133993), t210753, uint32_t(4)); }); });
(void)({ const Value t210754 = P14_88181; ({ const Value t210755[] = {Value(0.0), Value(56.4), Value(44.0), Value(10.0)}; invoke(t210754, NM(570), SITE(133994), t210755, uint32_t(4)); }); });
Value t_88187 = TX(11861);
(void)({ const Value t210756 = P14_88181; ({ const Value t210757[] = {t_88187, TX(1424)}; invoke(t210756, NM(96), SITE(133995), t210757, uint32_t(2)); }); });
(void)({ const Value t210758 = P14_88181; ({ const Value t210759[] = {TX(160), TX(11862)}; invoke(t210758, NM(257), SITE(133996), t210759, uint32_t(2)); }); });
(void)({ const Value t210760 = P14_88181; ({ const Value t210761[] = {TX(4885), TX(11863)}; invoke(t210760, NM(257), SITE(133997), t210761, uint32_t(2)); }); });
(void)({ const Value t210762 = P14_88181; ({ const Value t210763[] = {TX(1857), TX(11864)}; invoke(t210762, NM(257), SITE(133998), t210763, uint32_t(2)); }); });
{ double x_88190 = 34.6;
for (; (x_88190 < 47.6); (void)(x_88190 = (x_88190 + 1.4))) {
(void)({ const Value t210765 = P14_88181; ({ const Value t210766[] = {glue({TX(1643), Value(x_88190), TX(11865), Value(x_88190), TX(11866)}), Value(0.22), TX(1424), Value(0.35)}; invoke(t210765, NM(1799), SITE(133999), t210766, uint32_t(4)); }); });
} }
for (Walk t210767(listed({Value(53.0), Value(54.8)})); t210767.next();) { Value y_88191 = t210767.now();
(void)({ const Value t210768 = P14_88181; ({ const Value t210769[] = {glue({TX(11387), y_88191, TX(11867), y_88191}), Value(0.22), TX(1424), Value(0.3)}; invoke(t210768, NM(1799), SITE(134000), t210769, uint32_t(4)); }); });
}
(void)({ const Value t210770 = P14_88181; ({ const Value t210771[] = {t_88187, Value(0.4), TX(1424), Value(0.8)}; invoke(t210770, NM(1799), SITE(134001), t210771, uint32_t(4)); }); });
Value b_88188 = TX(11868);
(void)({ const Value t210772 = P14_88181; ({ const Value t210773[] = {b_88188, listed({Value(158.0), Value(162.0), Value(164.0)})}; invoke(t210772, NM(181), SITE(134002), t210773, uint32_t(2)); }); });
(void)({ const Value t210774 = P14_88181; ({ const Value t210775[] = {b_88188, Value(41.6), Value(49.8), listed({listed({Value(0.0), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}), listed({Value(0.3), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(0.5)}), listed({Value(0.62), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)}), listed({Value(0.75), listed({Value(222.0), Value(225.0), Value(226.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(150.0), Value(154.0), Value(157.0)}), Value(0.5)})})}; invoke(t210774, NM(236), SITE(134003), t210775, uint32_t(4)); }); });
(void)({ const Value t210776 = P14_88181; ({ const Value t210777[] = {b_88188, Value(0.45), TX(1424), Value(0.7)}; invoke(t210776, NM(183), SITE(134004), t210777, uint32_t(4)); }); });
for (Walk t210778(listed({Value(22.6), Value(29.6)})); t210778.next();) { Value x_88192 = t210778.now();
{
(void)({ const Value t210779 = P14_88181; ({ const Value t210780[] = {({ const Value t210781[] = {x_88192, Value(45.0), Value(0.9)}; call(G.el_3865, undefined, t210781, uint32_t(3)); }), TX(2524)}; invoke(t210779, NM(96), SITE(134005), t210780, uint32_t(2)); }); });
(void)({ const Value t210782 = P14_88181; ({ const Value t210783[] = {({ const Value t210784[] = {x_88192, Value(45.0), Value(0.9)}; call(G.el_3865, undefined, t210784, uint32_t(3)); }), Value(0.25), TX(1424), Value(0.7)}; invoke(t210782, NM(1799), SITE(134006), t210783, uint32_t(4)); }); });
}
}
return undefined;
}
// front 126691
Value w15029(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88325 = c[0]; 
(void)({ const Value t211747 = P14_88325; ({ const Value t211748[] = {Value(76.8), Value(33.0), Value(24.0)}; invoke(t211747, NM(539), SITE(134386), t211748, uint32_t(3)); }); });
(void)({ const Value t211749 = P14_88325; ({ const Value t211750[] = {TX(12059), TX(1424)}; invoke(t211749, NM(181), SITE(134387), t211750, uint32_t(2)); }); });
Value O2_88326 = ({ const Value t211751[] = {listed({listed({Value(0.0), Value(16.2)}), listed({Value(34.0), Value(17.0)}), listed({Value(60.0), Value(19.4), Value(1.0)}), listed({Value(74.0), Value(20.6)}), listed({Value(81.0), Value(22.8)}), listed({Value(86.4), Value(27.4)}), listed({Value(89.4), Value(38.0)}), listed({Value(90.4), Value(49.0)}), listed({Value(90.75), Value(57.0)}), listed({Value(89.8), Value(69.0)}), listed({Value(86.6), Value(77.4)}), listed({Value(80.6), Value(83.2)}), listed({Value(74.6), Value(87.6)}), listed({Value(69.4), Value(96.0), Value(1.0)}), listed({Value(65.0), Value(105.0)}), listed({Value(59.4), Value(115.0)}), listed({Value(54.0), Value(122.4)}), listed({Value(48.6), Value(127.4)}), listed({Value(40.0), Value(130.0)}), listed({Value(0.0), Value(131.5)})})}; call(G.hull5_3862, undefined, t211751, uint32_t(1)); });
(void)({ const Value t211752[] = {P14_88325, O2_88326, Value(90.75), Value(131.5), made(SHAPE(2075), {Value(0.45), Value(0.3)})}; call(G.shell3_3866, undefined, t211752, uint32_t(5)); });
(void)({ const Value t211753[] = {P14_88325, ({ const Value t211754[] = {listed({listed({Value(0.0), Value(94.6)}), listed({Value(58.0), Value(94.2)}), listed({Value(67.0), Value(95.4), Value(1.0)}), listed({Value(61.6), Value(106.4)}), listed({Value(55.8), Value(116.6)}), listed({Value(50.8), Value(123.0)}), listed({Value(46.0), Value(125.0)}), listed({Value(24.0), Value(126.4)}), listed({Value(0.0), Value(127.0)})})}; call(G.hull5_3862, undefined, t211754, uint32_t(1)); }), ({ const Value t211755[] = {listed({listed({Value(0.0), Value(97.0)}), listed({Value(56.0), Value(96.6)}), listed({Value(63.6), Value(97.4), Value(1.0)}), listed({Value(59.0), Value(106.4)}), listed({Value(53.4), Value(116.0)}), listed({Value(48.8), Value(121.6)}), listed({Value(44.6), Value(123.4)}), listed({Value(24.0), Value(124.8)}), listed({Value(0.0), Value(125.4)})})}; call(G.hull5_3862, undefined, t211755, uint32_t(1)); }), Value(97.0), Value(125.0), listed({listed({Value(16.0), Value(97.0), Value(22.0), Value(15.0)})})}; call(G.pane7_3867, undefined, t211753, uint32_t(6)); });
(void)({ const Value t211756 = P14_88325; ({ const Value t211757[] = {TX(12060), Value(1.0), TX(1424)}; invoke(t211756, NM(183), SITE(134388), t211757, uint32_t(3)); }); });
(void)({ const Value t211758 = P14_88325; ({ const Value t211759[] = {TX(12061), Value(1.0), TX(1424)}; invoke(t211758, NM(183), SITE(134389), t211759, uint32_t(3)); }); });
(void)({ const Value t211760 = P14_88325; ({ const Value t211761[] = {({ const Value t211762[] = {listed({listed({Value(0.0), Value(65.0)}), listed({Value(30.0), Value(65.2)}), listed({Value(52.0), Value(67.4), Value(1.0)}), listed({Value(58.0), Value(81.0), Value(1.0)}), listed({Value(64.0), Value(83.0)}), listed({Value(66.4), Value(92.4), Value(1.0)}), listed({Value(57.0), Value(95.0)}), listed({Value(0.0), Value(95.6)})})}; call(G.hull5_3862, undefined, t211762, uint32_t(1)); }), Value(65.0), Value(95.6), listed({listed({Value(0.0), TX(1355), Value(0.75)}), listed({Value(0.45), TX(1355), Value(0.35)}), listed({Value(1.0), TX(1416), Value(0.15)})})}; invoke(t211760, NM(236), SITE(134390), t211761, uint32_t(4)); }); });
(void)({ const Value t211763[] = {P14_88325, TX(12062), Value((-24.0)), Value((-15.6)), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.6), TX(1355), Value(0.6)}), listed({Value(1.0), TX(1416), Value(0.35)})})}; call(G.side4_3870, undefined, t211763, uint32_t(5)); });
for (Walk t211764(listed({Value(1.0)})); t211764.next();) { Value x_88332 = t211764.now();
(void)({ const Value t211765 = P14_88325; ({ const Value t211766[] = {TX(12063), Value(0.5), TX(1416), Value(0.7)}; invoke(t211765, NM(1799), SITE(134391), t211766, uint32_t(4)); }); });
}
(void)({ const Value t211767 = P14_88325; ({ const Value t211768[] = {TX(12064), Value(0.95), TX(1424), Value(0.85)}; invoke(t211767, NM(183), SITE(134392), t211768, uint32_t(4)); }); });
(void)({ const Value t211769 = P14_88325; ({ const Value t211770[] = {TX(12065), Value(0.6), TX(1424), Value(0.75)}; invoke(t211769, NM(1799), SITE(134393), t211770, uint32_t(4)); }); });
(void)({ const Value t211771 = P14_88325; ({ const Value t211772[] = {TX(12066), Value(0.4), TX(2498), Value(0.55)}; invoke(t211771, NM(1799), SITE(134394), t211772, uint32_t(4)); }); });
(void)({ const Value t211773[] = {P14_88325, TX(12067), Value(66.0), Value(90.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.35), TX(1355), Value(0.5)}), listed({Value(0.7), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1766), Value(0.4)})})}; call(G.side4_3870, undefined, t211773, uint32_t(5)); });
Value L3_88327 = TX(12068);
(void)({ const Value t211774 = P14_88325; ({ const Value t211775[] = {TX(12069), TX(1355), Value(0.45)}; invoke(t211774, NM(96), SITE(134395), t211775, uint32_t(3)); }); });
(void)({ const Value t211776 = P14_88325; ({ const Value t211777[] = {TX(12070), Value(0.4), TX(1416), Value(0.5)}; invoke(t211776, NM(1799), SITE(134396), t211777, uint32_t(4)); }); });
(void)({ const Value t211778 = P14_88325; ({ const Value t211779[] = {L3_88327, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t211778, NM(96), SITE(134397), t211779, uint32_t(2)); }); });
Value i_88328 = TX(12071);
(void)({ const Value t211780 = P14_88325; ({ const Value t211781[] = {i_88328, listed({Value(118.0), Value(124.0), Value(128.0)})}; invoke(t211780, NM(96), SITE(134398), t211781, uint32_t(2)); }); });
(void)({ const Value t211782 = P14_88325; ({ const Value t211783[] = {i_88328, Value(59.0), Value(81.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.7)}), listed({Value(0.4), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.4)}), listed({Value(0.7), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(190.0), Value(194.0), Value(196.0)}), Value(0.6)})})}; invoke(t211782, NM(1800), SITE(134399), t211783, uint32_t(4)); }); });
(void)({ const Value t211784 = P14_88325; ({ const Value t211785[] = {TX(12072), listed({Value(52.0), Value(57.0), Value(61.0)})}; invoke(t211784, NM(96), SITE(134400), t211785, uint32_t(2)); }); });
(void)({ const Value t211786 = P14_88325; ({ const Value t211787[] = {({ const Value t211788[] = {Value(59.0), Value(67.6), Value(9.6), Value(8.6), Value(3.6)}; call(G.rr_3864, undefined, t211788, uint32_t(5)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t211786, NM(96), SITE(134401), t211787, uint32_t(2)); }); });
(void)({ const Value t211789 = P14_88325; ({ const Value t211790[] = {({ const Value t211791[] = {Value(59.0), Value(67.6), Value(9.6), Value(8.6), Value(3.6)}; call(G.rr_3864, undefined, t211791, uint32_t(5)); }), Value(0.35), TX(1424), Value(0.6)}; invoke(t211789, NM(1799), SITE(134402), t211790, uint32_t(4)); }); });
(void)({ const Value t211792 = P14_88325; ({ const Value t211793[] = {({ const Value t211794[] = {Value(63.8), Value(71.6), Value(3.6)}; call(G.el_3865, undefined, t211794, uint32_t(3)); }), TX(1424)}; invoke(t211792, NM(96), SITE(134403), t211793, uint32_t(2)); }); });
(void)({ const Value t211795 = P14_88325; ({ const Value t211796[] = {TX(180), ({ const Value t211797[] = {Value(63.8), Value(71.6), Value(3.1)}; call(G.el_3865, undefined, t211797, uint32_t(3)); }), listed({Value(138.0), Value(150.0), Value(158.0)})}; invoke(t211795, NM(257), SITE(134404), t211796, uint32_t(3)); }); });
if (!truthy(({ const Value t211798[] = {P14_88325, TX(180)}; call(G.on2_3868, undefined, t211798, uint32_t(2)); }))) {
(void)({ const Value t211799 = P14_88325; ({ const Value t211800[] = {({ const Value t211801[] = {Value(63.0), Value(72.6), Value(1.0)}; call(G.el_3865, undefined, t211801, uint32_t(3)); }), TX(1575), Value(0.7)}; invoke(t211799, NM(96), SITE(134405), t211800, uint32_t(3)); }); });
}
(void)({ const Value t211802 = P14_88325; ({ const Value t211803[] = {TX(8808), ({ const Value t211804[] = {Value(63.6), Value(64.4), Value(1.9)}; call(G.el_3865, undefined, t211804, uint32_t(3)); }), listed({Value(196.0), Value(202.0), Value(204.0)})}; invoke(t211802, NM(257), SITE(134406), t211803, uint32_t(3)); }); });
(void)({ const Value t211805 = P14_88325; ({ const Value t211806[] = {({ const Value t211807[] = {Value(63.6), Value(64.4), Value(0.8)}; call(G.el_3865, undefined, t211807, uint32_t(3)); }), TX(1424), Value(0.5)}; invoke(t211805, NM(96), SITE(134407), t211806, uint32_t(3)); }); });
(void)({ const Value t211808 = P14_88325; ({ const Value t211809[] = {TX(1857), TX(12073), listed({Value(168.0), Value(152.0), Value(128.0)})}; invoke(t211808, NM(257), SITE(134408), t211809, uint32_t(3)); }); });
for (Walk t211810(listed({Value(55.4), Value(57.2), Value(59.0), Value(60.8)})); t211810.next();) { Value x_88333 = t211810.now();
(void)({ const Value t211811 = P14_88325; ({ const Value t211812[] = {glue({TX(1643), x_88333, TX(10971), add(x_88333, Value(0.6)), TX(12074)}), Value(0.25), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.6)}; invoke(t211811, NM(1799), SITE(134409), t211812, uint32_t(4)); }); });
}
(void)({ const Value t211813 = P14_88325; ({ const Value t211814[] = {TX(12075), Value(0.9), listed({Value(206.0), Value(112.0), Value(40.0)}), Value(0.9)}; invoke(t211813, NM(1799), SITE(134410), t211814, uint32_t(4)); }); });
(void)({ const Value t211815 = P14_88325; ({ const Value t211816[] = {TX(12076), TX(1575), Value(0.22)}; invoke(t211815, NM(96), SITE(134411), t211816, uint32_t(3)); }); });
(void)({ const Value t211817 = P14_88325; ({ const Value t211818[] = {L3_88327, Value(0.5), TX(1424), Value(0.85)}; invoke(t211817, NM(1799), SITE(134412), t211818, uint32_t(4)); }); });
(void)({ const Value t211819 = P14_88325; ({ const Value t211820[] = {({ const Value t211821[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(89.0), Value(40.0), Value(1.0)}), listed({Value(90.6), Value(57.0), Value(1.0)}), listed({Value(76.0), Value(60.0), Value(1.0)}), listed({Value(51.0), Value(57.0), Value(1.0)}), listed({Value(51.0), Value(65.0), Value(1.0)}), listed({Value(0.0), Value(65.0)})})}; call(G.hull5_3862, undefined, t211821, uint32_t(1)); }), Value(40.0), Value(65.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.45), TX(1355), Value(0.25)}), listed({Value(0.8), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.0)})})}; invoke(t211819, NM(236), SITE(134413), t211820, uint32_t(4)); }); });
(void)({ const Value t211822 = P14_88325; ({ const Value t211823[] = {TX(12077), TX(1416), Value(0.55)}; invoke(t211822, NM(96), SITE(134414), t211823, uint32_t(3)); }); });
(void)({ const Value t211824 = P14_88325; ({ const Value t211825[] = {TX(12077), Value(28.0), Value(50.0), listed({listed({Value(0.0), TX(1355), Value(0.5)}), listed({Value(1.0), TX(1766), Value(0.3)})})}; invoke(t211824, NM(1800), SITE(134415), t211825, uint32_t(4)); }); });
(void)({ const Value t211826 = P14_88325; ({ const Value t211827[] = {TX(12078), Value(0.7), listed({Value(196.0), Value(112.0), Value(60.0)}), Value(0.95)}; invoke(t211826, NM(1799), SITE(134416), t211827, uint32_t(4)); }); });
Value e_88329 = TX(12079);
(void)({ const Value t211828 = P14_88325; ({ const Value t211829[] = {e_88329, Value(20.0), Value(41.0), listed({listed({Value(0.0), TX(1416), Value(0.05)}), listed({Value(0.8), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1766), Value(0.7)})})}; invoke(t211828, NM(236), SITE(134417), t211829, uint32_t(4)); }); });
(void)({ const Value t211830 = P14_88325; ({ const Value t211831[] = {TX(12080), Value(0.4), TX(2498), Value(0.5)}; invoke(t211830, NM(1799), SITE(134418), t211831, uint32_t(4)); }); });
Value m3_88330 = TX(12081);
(void)({ const Value t211832 = P14_88325; ({ const Value t211833[] = {m3_88330, TX(1424)}; invoke(t211832, NM(181), SITE(134419), t211833, uint32_t(2)); }); });
for (Walk t211834(listed({listed({Value(28.4), Value(46.4)}), listed({Value(31.2), Value(47.0)}), listed({Value(34.0), Value(47.4)}), listed({Value(36.6), Value(47.6)})})); t211834.next();) { const Value t211835 = listOf(t211834.now()); Value y_88334 = element(t211835, 0.0); Value x_88335 = element(t211835, 1.0);
(void)({ const Value t211836 = P14_88325; ({ const Value t211837[] = {glue({TX(1643), Value((-num(x_88335))), TX(1), add(y_88334, Value(0.4)), TX(12082), Value((num(y_88334) - 0.4)), TX(8996), Value((num(y_88334) - 0.4)), TX(197), x_88335, TX(1), add(y_88334, Value(0.4))}), Value(0.75), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.9)}; invoke(t211836, NM(183), SITE(134420), t211837, uint32_t(4)); }); });
}
(void)({ const Value t211838 = P14_88325; ({ const Value t211839[] = {TX(12083), Value(0.6), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t211838, NM(1799), SITE(134421), t211839, uint32_t(4)); }); });
(void)({ const Value t211840 = P14_88325; ({ const Value t211841[] = {TX(12084), Value(0.6), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t211840, NM(1799), SITE(134422), t211841, uint32_t(4)); }); });
(void)({ const Value t211842 = P14_88325; ({ const Value t211843[] = {m3_88330, Value(0.5), TX(1424), Value(0.8)}; invoke(t211842, NM(183), SITE(134423), t211843, uint32_t(4)); }); });
Value b_88331 = TX(12085);
(void)({ const Value t211844 = P14_88325; ({ const Value t211845[] = {b_88331, Value(17.4), Value(25.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.6), TX(1355), Value(0.6)}), listed({Value(1.0), TX(1416), Value(0.3)})})}; invoke(t211844, NM(236), SITE(134424), t211845, uint32_t(4)); }); });
(void)({ const Value t211846 = P14_88325; ({ const Value t211847[] = {TX(12086), Value(0.35), TX(2498), Value(0.4)}; invoke(t211846, NM(183), SITE(134425), t211847, uint32_t(4)); }); });
(void)({ const Value t211848 = P14_88325; ({ const Value t211849[] = {Value(0.0), Value(47.6), Value(33.0), Value(16.4)}; invoke(t211848, NM(570), SITE(134426), t211849, uint32_t(4)); }); });
return undefined;
}
// dim10 130403
Value w15170(const Call& c) { (void)c;     Value P14_89302 = c[0]; Value d_89303 = c[1]; Value w_89304 = c[2]; Value a2_89305 = c[3]; 
if (!truthy(get(get(P14_89302, NM(112), SITE(136868)), NM(381), SITE(136869)))) {
(void)({ const Value t218503 = P14_89302; ({ const Value t218504[] = {d_89303, w_89304, TX(1424), a2_89305}; invoke(t218503, NM(1799), SITE(136870), t218504, uint32_t(4)); }); });
}
return undefined;
}
// D9 130638
Value f15207(double m3_89510, double w_89511, Value L3_89505) { Globals& G = *now_; 
return glue({TX(1643), ({ const Value t218973[] = {Value((m3_89510 - w_89511))}; call(G.N5_3949, undefined, t218973, uint32_t(1)); }), TX(1), ({ const Value t218974[] = {Value((num(L3_89505) - 31.0))}; call(G.N5_3949, undefined, t218974, uint32_t(1)); }), TX(2495), ({ const Value t218975[] = {Value((m3_89510 + w_89511))}; call(G.N5_3949, undefined, t218975, uint32_t(1)); }), TX(1), ({ const Value t218976[] = {Value((num(L3_89505) - 31.0))}; call(G.N5_3949, undefined, t218976, uint32_t(1)); }), TX(8810), ({ const Value t218977[] = {Value((m3_89510 + w_89511))}; call(G.N5_3949, undefined, t218977, uint32_t(1)); }), TX(1), ({ const Value t218978[] = {Value((num(L3_89505) - 20.0))}; call(G.N5_3949, undefined, t218978, uint32_t(1)); }), TX(197), ({ const Value t218979[] = {Value(m3_89510)}; call(G.N5_3949, undefined, t218979, uint32_t(1)); }), TX(1), ({ const Value t218980[] = {Value((num(L3_89505) - 19.0))}; call(G.N5_3949, undefined, t218980, uint32_t(1)); }), TX(8810), ({ const Value t218981[] = {Value((m3_89510 - w_89511))}; call(G.N5_3949, undefined, t218981, uint32_t(1)); }), TX(1), ({ const Value t218982[] = {Value((num(L3_89505) - 20.0))}; call(G.N5_3949, undefined, t218982, uint32_t(1)); }), TX(197), ({ const Value t218983[] = {Value((m3_89510 - w_89511))}; call(G.N5_3949, undefined, t218983, uint32_t(1)); }), TX(1), ({ const Value t218984[] = {Value((num(L3_89505) - 31.0))}; call(G.N5_3949, undefined, t218984, uint32_t(1)); }), TX(2496)});
}
// hump 131101
Value w15286(const Call& c) { (void)c;     Value s2_89854 = c[0]; const Value t219645 = c[1]; needObject(t219645); Value top2_89855 = get(t219645, NM(13), SITE(137157)); Value tail3_89856 = c[2]; 
Value Z6_89857 = ({ const Value t219646 = listed({Value(1.84), Value(1.9), Value(1.98), Value(2.17), Value(2.25), Value(2.33)}); ({ const Value t219647[] = {Value(function(w15287, "", 1, {tail3_89856}, 2))}; invoke(t219646, NM(16), SITE(137158), t219647, uint32_t(1)); }); }); Value H6_89858 = listed({Value(1.0), Value(8.5), Value(9.6), Value(10.4), Value(9.6), Value(1.0)}); Value W8_89859 = listed({Value(31.0), Value(30.5), Value(30.0), Value(28.5), Value(27.5), Value(27.0)});
(void)({ const Value t219648 = s2_89854; ({ const Value t219649[] = {({ const Value t219650 = Z6_89857; ({ const Value t219651[] = {Value(function(w15288, "", 2, {W8_89859, top2_89855, H6_89858}, 2))}; invoke(t219650, NM(16), SITE(137159), t219651, uint32_t(1)); }); }), TX(13368)}; invoke(t219648, NM(3244), SITE(137160), t219649, uint32_t(2)); }); });
for (Walk t219652(listed({Value((-15.0)), Value(0.0), Value(15.0)})); t219652.next();) { Value x_89863 = t219652.now();
(void)({ const Value t219653 = s2_89854; ({ const Value t219654[] = {Value((num(x_89863) - 5.0)), add(x_89863, Value(5.0)), add(({ const Value t219655[] = {element(Z6_89857, 3.0)}; call(top2_89855, undefined, t219655, uint32_t(1)); }), Value(9.0)), add(({ const Value t219656[] = {element(Z6_89857, 3.0)}; call(top2_89855, undefined, t219656, uint32_t(1)); }), Value(11.2)), add(element(Z6_89857, 2.0), Value(2.0)), Value((num(element(Z6_89857, 3.0)) - 1.0)), TX(1424)}; invoke(t219653, NM(82), SITE(137161), t219654, uint32_t(7)); }); });
}
return undefined;
}
// bx2 131159
Value f15301(double x02_89934, double x12_89935, double y02_89936, double y12_89937, double u0_89938, double u1_89939, Value col_89940, Value s2_89923, double y_89926) { 
return ({ const Value t219773 = s2_89923; ({ const Value t219774[] = {Value(x02_89934), Value(x12_89935), Value((y_89926 + y02_89936)), Value((y_89926 + y12_89937)), Value(f15300(Value(u1_89939))), Value(f15300(Value(u0_89938))), col_89940}; invoke(t219773, NM(82), SITE(137199), t219774, uint32_t(7)); }); });
}
// tell 131440
Value w15328(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_90032 = c[0]; 
Value T4_90033 = ({ const Value t219965 = self; Value t219964 = get(t219965, NM(2079), SITE(137425)); if (!truthy(t219964)) { t219964 = construct(global(NM(396), SITE(137427)), nullptr, uint32_t(0)); set(t219965, NM(2079), t219964, SITE(137426)); } t219964; }); Value seen2_90034 = construct(global(NM(454), SITE(137428)), nullptr, uint32_t(0));
for (Walk t219966(listed({TX(678), TX(4524), TX(1854)})); t219966.next();) { Value map_90037 = t219966.now();
for (Walk t219967(element(sc_90032, map_90037)); t219967.next();) { const Value t219968 = listOf(t219967.now()); Value k_90038 = element(t219968, 0.0); Value q2_90039 = element(t219968, 1.0);
{
Value key7_90040 = add(map_90037, k_90038);
(void)({ const Value t219969 = seen2_90034; ({ const Value t219970[] = {key7_90040}; invoke(t219969, NM(232), SITE(137429), t219970, uint32_t(1)); }); });
Box* e_90041 = box(({ const Value t219971 = T4_90033; ({ const Value t219972[] = {key7_90040}; invoke(t219971, NM(176), SITE(137430), t219972, uint32_t(1)); }); }));
if ((!truthy(e_90041->v) || !equal(get(e_90041->v, NM(551), SITE(137431)), q2_90039))) {
{
(void)({ const Value t219973 = T4_90033; ({ const Value t219974[] = {key7_90040, (e_90041->v = made(SHAPE(2114), {q2_90039, map_90037, k_90038, construct(global(NM(396), SITE(137432)), nullptr, uint32_t(0))}))}; invoke(t219973, NM(179), SITE(137433), t219974, uint32_t(2)); }); });
(void)({ const Value t219975 = self; ({ const Value t219976[] = {TX(13379), get(self, NM(2612), SITE(137434)), map_90037, k_90038, made(SHAPE(2115), {get(q2_90039, NM(77), SITE(137435)), get(q2_90039, NM(58), SITE(137436)), get(q2_90039, NM(7), SITE(137437)), get(q2_90039, NM(8), SITE(137438)), get(q2_90039, NM(108), SITE(137439)), f15329(get(q2_90039, NM(78), SITE(137440))), f15329(get(q2_90039, NM(412), SITE(137441))), f15329(get(q2_90039, NM(2391), SITE(137442))), f15329(get(q2_90039, NM(219), SITE(137443))), f15329(get(q2_90039, NM(3167), SITE(137444))), lengthOf(({ const Value t219977 = get(q2_90039, NM(440), SITE(137445)); ({ const Value t219978[] = {Value(function(w15330, "", 1, {self}, 2))}; invoke(t219977, NM(52), SITE(137446), t219978, uint32_t(1)); }); }), SITE(137447)), ({ const Value t219979 = get(q2_90039, NM(258), SITE(137448)); truthy(t219979) ? t219979 : Value(array()); }), ({ const Value t219980 = get(q2_90039, NM(879), SITE(137449)); truthy(t219980) ? t219980 : Value(array()); }), ({ const Value t219982 = ({ const Value t219981 = get(q2_90039, NM(3184), SITE(137450)); truthy(t219981) ? t219981 : Value(array()); }); ({ const Value t219983[] = {Value(function(w15331, "", 1, {}, 2))}; invoke(t219982, NM(16), SITE(137451), t219983, uint32_t(1)); }); })})}; invoke(t219975, NM(965), SITE(137452), t219976, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t219984 = get(q2_90039, NM(831), SITE(137453)); !truthy(t219984) ? t219984 : Value(!truthy(get(e_90041->v, NM(831), SITE(137454)))); }))) {
{
(void)({ const bool t219985 = true; set(e_90041->v, NM(831), Value(t219985), SITE(137455)); t219985; });
(void)({ const Value t219986 = self; ({ const Value t219987[] = {TX(4985), get(self, NM(2612), SITE(137456)), k_90038, f15329(get(q2_90039, NM(831), SITE(137457))), f15329(get(get(sc_90032, NM(831), SITE(137458)), NM(1319), SITE(137459)))}; invoke(t219986, NM(965), SITE(137460), t219987, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t219988 = get(q2_90039, NM(1451), SITE(137461)); !truthy(t219988) ? t219988 : Value(!truthy(get(e_90041->v, NM(1451), SITE(137462)))); }))) {
{
(void)({ const bool t219989 = true; set(e_90041->v, NM(1451), Value(t219989), SITE(137463)); t219989; });
(void)({ const Value t219990 = self; ({ const Value t219991[] = {TX(2483), get(self, NM(2612), SITE(137464)), k_90038, f15329(get(q2_90039, NM(1451), SITE(137465))), f15329(get(sc_90032, NM(3165), SITE(137466)))}; invoke(t219990, NM(965), SITE(137467), t219991, uint32_t(5)); }); });
}
}
(void)({ const Value t219992 = get(q2_90039, NM(440), SITE(137468)); ({ const Value t219993[] = {Value(function(w15332, "", 2, {Value(reinterpret_cast<uint64_t>(e_90041), 0), map_90037, k_90038, self}, 2))}; invoke(t219992, NM(21), SITE(137469), t219993, uint32_t(1)); }); });
}
}
}
for (Walk t219994(get(sc_90032, NM(455), SITE(137470))); t219994.next();) { const Value t219995 = listOf(t219994.now()); Value k_90047 = element(t219995, 0.0); Value q2_90048 = element(t219995, 1.0);
{
Value key7_90049 = add(TX(2492), k_90047); Value c2_90050 = get(q2_90048, NM(1726), SITE(137471));
if (!truthy(c2_90050)) {
continue;
}
(void)({ const Value t219996 = seen2_90034; ({ const Value t219997[] = {key7_90049}; invoke(t219996, NM(232), SITE(137472), t219997, uint32_t(1)); }); });
if (!equal(({ Value t219999; t219999 = ({ const Value t220002 = ({ const Value t220000 = T4_90033; ({ const Value t220001[] = {key7_90049}; invoke(t220000, NM(176), SITE(137473), t220001, uint32_t(1)); }); }); if (t220002.none()) goto L219998; get(t220002, NM(128), SITE(137474)); }); L219998: t219999; }), c2_90050)) {
{
(void)({ const Value t220003 = T4_90033; ({ const Value t220004[] = {key7_90049, made(SHAPE(2116), {c2_90050, TX(2492), k_90047})}; invoke(t220003, NM(179), SITE(137475), t220004, uint32_t(2)); }); });
(void)({ const Value t220005 = self; ({ const Value t220006[] = {TX(13380), get(self, NM(2612), SITE(137476)), k_90047, made(SHAPE(2117), {get(q2_90048, NM(83), SITE(137477)), get(q2_90048, NM(108), SITE(137478)), get(q2_90048, NM(200), SITE(137479)), get(q2_90048, NM(634), SITE(137480)), get(c2_90050, NM(222), SITE(137481)), get(c2_90050, NM(223), SITE(137482)), get(c2_90050, NM(224), SITE(137483)), get(c2_90050, NM(225), SITE(137484)), get(get(c2_90050, NM(122), SITE(137485)), NM(49), SITE(137486)), get(c2_90050, NM(204), SITE(137487)), get(q2_90048, NM(976), SITE(137488)), f15329(get(q2_90048, NM(444), SITE(137489))), f15329(get(q2_90048, NM(235), SITE(137490)))})}; invoke(t220005, NM(965), SITE(137491), t220006, uint32_t(4)); }); });
}
}
}
}
for (Walk t220007(T4_90033); t220007.next();) { const Value t220008 = listOf(t220007.now()); Value key7_90051 = element(t220008, 0.0); Value e_90052 = element(t220008, 1.0);
if (!truthy(({ const Value t220009 = seen2_90034; ({ const Value t220010[] = {key7_90051}; invoke(t220009, NM(57), SITE(137492), t220010, uint32_t(1)); }); }))) {
{
(void)({ const Value t220011 = T4_90033; ({ const Value t220012[] = {key7_90051}; invoke(t220011, NM(496), SITE(137493), t220012, uint32_t(1)); }); });
(void)({ const Value t220013 = self; ({ const Value t220014[] = {TX(13381), get(self, NM(2612), SITE(137494)), get(e_90052, NM(16), SITE(137495)), get(e_90052, NM(135), SITE(137496))}; invoke(t220013, NM(965), SITE(137497), t220014, uint32_t(4)); }); });
}
}
}
(void)({ const Value t220015 = get(self, NM(312), SITE(137498)); invoke(t220015, NM(540), SITE(137499), nullptr, uint32_t(0)); });
return undefined;
}
// function 131549
Value w15343(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_90068 = c[0]; 
(void)({ const Value t220110 = global(NM(2276), SITE(137611)); ({ const Value t220111[] = {TX(13386), get(e_90068, NM(2593), SITE(137612))}; invoke(t220110, NM(36), SITE(137613), t220111, uint32_t(2)); }); });
(void)({ const Value t220112 = self; invoke(t220112, NM(447), SITE(137614), nullptr, uint32_t(0)); });
return undefined;
}
// drop 132464
Value w15447(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(122), SITE(138630)))) {
(void)({ const Value t221364 = get(self, NM(312), SITE(138631)); ({ const Value t221365[] = {get(self, NM(122), SITE(138632))}; invoke(t221364, NM(926), SITE(138633), t221365, uint32_t(1)); }); });
}
(void)({ const Value t221366 = null; set(self, NM(122), t221366, SITE(138634)); t221366; });
(void)({ const Value t221367 = TX(2); set(self, NM(193), t221367, SITE(138635)); t221367; });
(void)({ const Value t221368 = null; set(self, NM(128), t221368, SITE(138636)); t221368; });
return undefined;
}
// sh3 134981
Value w15684(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value a2_92080 = c[0]; Value b_92081 = c[1]; 
return ({ const Value t225302[] = {({ Arr* t225303 = array(2); spread(t225303, ({ const Value t225304 = a2_92080; ({ const Value t225305[] = {Value(function(w15685, "", 2, {a2_92080, self}, 2))}; invoke(t225304, NM(16), SITE(142026), t225305, uint32_t(1)); }); })); spread(t225303, ({ const Value t225308 = ({ const Value t225307 = ({ Arr* t225306 = array(1); spread(t225306, b_92081); Value{t225306}; }); invoke(t225307, NM(201), SITE(142027), nullptr, uint32_t(0)); }); ({ const Value t225309[] = {Value(function(w15686, "", 2, {b_92081, self}, 2))}; invoke(t225308, NM(16), SITE(142028), t225309, uint32_t(1)); }); })); Value{t225303}; }), Value(true)}; call(G.curve3_4124, undefined, t225302, uint32_t(2)); });
}
// sink 135032
Value w15697(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value u2_92156 = c[0]; 
return Value(({ Value t225461 = ({ const Value t225459 = self; ({ const Value t225460[] = {u2_92156}; invoke(t225459, NM(13), SITE(142139), t225460, uint32_t(1)); }); }); (num(t225461) - (less(u2_92156, get(self, NM(3370), SITE(142140)), 0) ? 0.0 : 1.6)); }));
}
// step 137002
Value w15842(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_92678 = c[0]; 
const Value t227920 = self; needObject(t227920); Value D9_92679 = get(t227920, NM(860), SITE(143676)); double dt_92680 = Jmin(0.1, num(get(q2_92678, NM(2410), SITE(143677)))); double v_92681 = std::fabs(num(({ const Value t227921 = get(q2_92678, NM(167), SITE(143678)); truthy(t227921) ? t227921 : Value(0.0); }))); Value fall3_92682 = ({ const Value t227922[] = {({ Value t227925 = ({ const Value t227923 = get(q2_92678, NM(103), SITE(143679)); truthy(t227923) ? t227923 : Value(0.0); }); add(t227925, Value((0.55 * num(({ const Value t227924 = get(q2_92678, NM(243), SITE(143680)); truthy(t227924) ? t227924 : Value(0.0); }))))); })}; call(G.clamp15_4170, undefined, t227922, uint32_t(1)); }); double much2_92683 = (num(fall3_92682) * (0.45 + (v_92681 / 24.0)));
(void)({ const Value t227926 = self; const Value t227928 = get(t227926, NM(488), SITE(143681)); const Value t227929 = add(t227928, Value(({ double t227930 = (num(fall3_92682) - num(get(self, NM(488), SITE(143682)))); (t227930 * (1.0 - std::exp(((-dt_92680) / (less(fall3_92682, get(self, NM(488), SITE(143683)), 1) ? 0.8 : 2.5))))); }))); set(t227926, NM(488), t227929, SITE(143684)); t227929; });
(void)({ const Value t227931 = self; const Value t227933 = get(t227931, NM(2706), SITE(143685)); const Value t227934 = add(t227933, Value(((dt_92680 * much2_92683) * 420.0))); set(t227931, NM(2706), t227934, SITE(143686)); t227934; });
while (less(get(self, NM(2706), SITE(143687)), Value(1.0), 3)) {
{
({ const Value t227935 = self; const Value t227937 = get(t227935, NM(2706), SITE(143688)); const double t227938 = (num(t227937) - 1.0); set(t227935, NM(2706), Value(t227938), SITE(143689)); t227938; });
double i_92686 = (num(get(self, NM(115), SITE(143690))) * 6.0);
(void)({ const double t227940 = ({ Value t227939 = add(get(self, NM(115), SITE(143691)), Value(1.0)); Jmod(num(t227939), G.N6_4172); }); set(self, NM(115), Value(t227940), SITE(143692)); t227940; });
double r_92687 = chance();
(void)({ const double t227944 = ({ double t227943 = G.X0_4173; (t227943 + ({ double t227942 = chance(); (t227942 * ({ double t227941 = G.X1_4174; (t227941 - G.X0_4173); })); })); }); put(D9_92679, Value(i_92686), Value(t227944)); t227944; });
(void)({ const double t227948 = ({ double t227947 = G.Y0_4175; (t227947 + ({ double t227946 = chance(); (t227946 * ({ double t227945 = G.Y1_4176; (t227945 - G.Y0_4175); })); })); }); put(D9_92679, Value((i_92686 + 1.0)), Value(t227948)); t227948; });
(void)({ const double t227949 = ((0.19 + ((((0.4 * r_92687) * r_92687) * r_92687) * r_92687)) + (0.15 * chance())); put(D9_92679, Value((i_92686 + 2.0)), Value(t227949)); t227949; });
(void)({ const double t227950 = chance(); put(D9_92679, Value((i_92686 + 3.0)), Value(t227950)); t227950; });
(void)({ const double t227951 = 0.001; put(D9_92679, Value((i_92686 + 4.0)), Value(t227951)); t227951; });
(void)({ const double t227952 = 0.0; put(D9_92679, Value((i_92686 + 5.0)), Value(t227952)); t227952; });
}
}
if (less(get(self, NM(2706), SITE(143693)), Value(40.0), 1)) {
(void)({ const double t227953 = 0.0; set(self, NM(2706), Value(t227953), SITE(143694)); t227953; });
}
double up6_92684 = ((30.0 * Jpow((v_92681 / 25.0), 2.0)) - 9.0);
{ double i_92688 = 0.0;
for (; ({ double t227955 = i_92688; (t227955 < (G.N6_4172 * 6.0)); }); (void)(i_92688 = (i_92688 + 6.0))) {
if (less(element(D9_92679, (i_92688 + 2.0)), Value(0.0), 1)) {
{
(void)({ const Value t227956 = D9_92679; const Value t227957 = Value((i_92688 + 4.0)); const Value t227958 = element(t227956, t227957); const Value t227959 = add(t227958, Value(dt_92680)); put(t227956, t227957, t227959); t227959; });
Value r_92689 = element(D9_92679, (i_92688 + 2.0)); Value loose3_92690 = ({ const Value t227960[] = {Value((num(r_92689) * (1.0 + (std::fabs(up6_92684) / 34.0)))), Value(0.34), Value(0.75)}; call(G.ease7_4171, undefined, t227960, uint32_t(3)); });
if (less(loose3_92690, Value(0.0), 1)) {
{
double w_92691 = ({ double t227962 = (({ double t227961 = (up6_92684 * num(loose3_92690)); (t227961 * (1.0 + (0.7 * num(element(D9_92679, (i_92688 + 3.0)))))); }) * dt_92680); (t227962 * (1.0 + (2.2 * num(r_92689)))); });
(void)({ const Value t227963 = D9_92679; const Value t227964 = Value((i_92688 + 1.0)); const Value t227965 = element(t227963, t227964); const Value t227966 = add(t227965, Value(w_92691)); put(t227963, t227964, t227966); t227966; });
(void)({ const Value t227967 = D9_92679; const Value t227968 = Value(i_92688); const Value t227969 = element(t227967, t227968); const Value t227970 = add(t227969, Value(({ double t227972 = ((std::sin(({ double t227971 = (num(element(D9_92679, (i_92688 + 1.0))) * 1.3); (t227971 + (num(element(D9_92679, (i_92688 + 3.0))) * 40.0)); })) * std::fabs(w_92691)) * 0.22); (t227972 + ((num(element(D9_92679, i_92688)) * 0.006) * Jmax(0.0, w_92691))); }))); put(t227967, t227968, t227970); t227970; });
(void)({ double t227975 = (i_92688 + 5.0); ({ const Value t227974 = ({ const Value t227973[] = {Value(((w_92691 / Jmax(dt_92680, 0.001)) * 0.03)), Value((-1.5)), Value(1.5)}; call(G.clamp15_4170, undefined, t227973, uint32_t(3)); }); put(D9_92679, Value(t227975), t227974); t227974; }); });
(void)({ const Value t227976 = D9_92679; const Value t227977 = Value((i_92688 + 2.0)); const Value t227978 = element(t227976, t227977); const double t227979 = (num(t227978) - (std::fabs(w_92691) * 0.0035)); put(t227976, t227977, Value(t227979)); t227979; });
}
} else {
(void)({ const double t227980 = 0.0; put(D9_92679, Value((i_92688 + 5.0)), Value(t227980)); t227980; });
}
if ((((({ Value t227981 = element(D9_92679, (i_92688 + 1.0)); less(t227981, Value((G.Y1_4176 + 2.0)), 1); }) || ({ Value t227982 = element(D9_92679, (i_92688 + 1.0)); less(t227982, Value((G.Y0_4175 - 3.0)), 0); })) || less(element(D9_92679, (i_92688 + 4.0)), Value(26.0), 1)) || (less(element(D9_92679, (i_92688 + 2.0)), Value(0.1), 0) && less(element(D9_92679, (i_92688 + 4.0)), Value(8.0), 1)))) {
(void)({ const double t227983 = 0.0; put(D9_92679, Value((i_92688 + 2.0)), Value(t227983)); t227983; });
}
}
}
} }
if (!truthy(get(self, NM(916), SITE(143695)))) {
{
(void)({ const Value t227984 = self; const Value t227986 = get(t227984, NM(458), SITE(143696)); const double t227987 = (num(t227986) - dt_92680); set(t227984, NM(458), Value(t227987), SITE(143697)); t227987; });
if ((less(get(self, NM(488), SITE(143698)), Value(0.03), 1) && less(get(self, NM(458), SITE(143699)), Value(0.0), 2))) {
(void)({ const double t227988 = 1.0; set(self, NM(916), Value(t227988), SITE(143700)); t227988; });
}
}
}
Value was_92685 = get(self, NM(53), SITE(143701));
if (truthy(get(self, NM(916), SITE(143702)))) {
{
double T4_92692 = (less(get(self, NM(488), SITE(143703)), Value(0.5), 1) ? 0.95 : 1.35);
(void)({ const Value t227990 = add(({ const Value t227989 = get(self, NM(122), SITE(143704)); truthy(t227989) ? t227989 : Value(0.0); }), Value((dt_92680 / T4_92692))); set(self, NM(122), t227990, SITE(143705)); t227990; });
if (less(get(self, NM(122), SITE(143706)), Value(1.0), 3)) {
{
(void)({ const double t227991 = 0.0; set(self, NM(122), Value(t227991), SITE(143707)); t227991; });
(void)({ const double t227992 = 0.0; set(self, NM(53), Value(t227992), SITE(143708)); t227992; });
(void)({ const double t227993 = 0.0; set(self, NM(916), Value(t227993), SITE(143709)); t227993; });
(void)({ const double t227994 = (less(get(self, NM(488), SITE(143711)), Value(0.22), 1) ? 0.0 : (1.2 + (14.0 * (0.22 - num(get(self, NM(488), SITE(143710))))))); set(self, NM(458), Value(t227994), SITE(143712)); t227994; });
}
} else {
(void)({ const double t227996 = (0.5 - (0.5 * std::cos(({ Value t227995 = get(self, NM(122), SITE(143713)); (num(t227995) * G.TAU60_4177); })))); set(self, NM(53), Value(t227996), SITE(143714)); t227996; });
}
}
}
if (!equal(get(self, NM(53), SITE(143715)), was_92685)) {
{
double a2_92693 = (Jmin(num(get(self, NM(53), SITE(143716))), num(was_92685)) - 0.004); double b_92694 = (Jmax(num(get(self, NM(53), SITE(143717))), num(was_92685)) + 0.004);
for (Walk t227997(({ const Value t227999 = self; ({ const Value t228000[] = {get(q2_92678, NM(84), SITE(143718))}; invoke(t227999, NM(1103), SITE(143719), t228000, uint32_t(1)); }); })); t227997.next();) { const Value t227998 = listOf(t227997.now()); Value fx2_92695 = element(t227998, 0.0); Value fy2_92696 = element(t227998, 1.0); Value r0_92697 = element(t227998, 2.0); Value r12_92698 = element(t227998, 3.0); Value dir_92699 = element(t227998, 4.0); Value u0_92700 = element(t227998, 5.0); Value u1_92701 = element(t227998, 6.0);
{
double lo_92702 = ({ Value t228001 = add(u0_92700, Value(((num(u1_92701) - num(u0_92700)) * a2_92693))); (num(t228001) * G.RAD9_4178); }); double hi_92703 = ({ Value t228002 = add(u0_92700, Value(((num(u1_92701) - num(u0_92700)) * b_92694))); (num(t228002) * G.RAD9_4178); });
{ double i_92704 = 0.0;
for (; ({ double t228004 = i_92704; (t228004 < (G.N6_4172 * 6.0)); }); (void)(i_92704 = (i_92704 + 6.0))) {
if (less(element(D9_92679, (i_92704 + 2.0)), Value(0.0), 1)) {
{
double x_92705 = ((num(element(D9_92679, i_92704)) - num(fx2_92695)) * num(dir_92699)); double y_92706 = (num(element(D9_92679, (i_92704 + 1.0))) - num(fy2_92696)); double d_92707 = Jhypot(x_92705, y_92706);
if ((less(Value(d_92707), r0_92697, 0) || less(Value(d_92707), r12_92698, 1))) {
continue;
}
double w_92708 = std::atan2(y_92706, x_92705);
if (((w_92708 >= lo_92702) && (w_92708 <= hi_92703))) {
(void)({ const double t228005 = 0.0; put(D9_92679, Value((i_92704 + 2.0)), Value(t228005)); t228005; });
}
}
}
} }
}
}
}
}
return undefined;
}
// clamp16 137126
Value w15852(const Call& c) { (void)c;     Value x_92752 = c[0]; Value t228095 = c[1]; if (t228095.undef()) t228095 = Value(0.0); Value a2_92753 = t228095; Value t228096 = c[2]; if (t228096.undef()) t228096 = Value(1.0); Value b_92754 = t228096; 
return (less(x_92752, a2_92753, 0) ? a2_92753 : (less(x_92752, b_92754, 1) ? b_92754 : x_92752));
}
// bow 137704
Value w15902(const Call& c) { Globals& G = *now_; (void)c;     Value o_92950 = c[0]; Value u_92951 = c[1]; Value d_92952 = c[2]; 
double s2_92953 = ({ Value t228428 = ({ const Value t228426[] = {Value((num(u_92951) * 2.2))}; call(G.ease9_4205, undefined, t228426, uint32_t(1)); }); (num(t228428) * (1.0 - num(({ const Value t228427[] = {Value((((num(u_92951) - num(d_92952)) + 0.6) * 2.0))}; call(G.ease9_4205, undefined, t228427, uint32_t(1)); })))); });
(void)({ const Value t228429[] = {o_92950, Value((G.STAND2_4225 - (0.02 * s2_92953))), Value((58.0 * s2_92953)), Value((14.0 * s2_92953)), TX(2111), TX(2111)}; call(G.pose2_4241, undefined, t228429, uint32_t(6)); });
(void)({ const Value t228431 = ({ const Value t228430[] = {element(o_92950, 9.0), Value((-0.2)), Value(s2_92953)}; call(G.mix13_4204, undefined, t228430, uint32_t(3)); }); put(o_92950, Value(9.0), t228431); t228431; });
(void)({ const Value t228433 = ({ const Value t228432[] = {element(o_92950, 11.0), Value(0.28), Value(s2_92953)}; call(G.mix13_4204, undefined, t228432, uint32_t(3)); }); put(o_92950, Value(11.0), t228433); t228433; });
(void)({ const Value t228435 = ({ const Value t228434[] = {element(o_92950, 12.0), Value((-0.28)), Value(s2_92953)}; call(G.mix13_4204, undefined, t228434, uint32_t(3)); }); put(o_92950, Value(12.0), t228435); t228435; });
return undefined;
}
// step 137883
Value w15925(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_93015 = c[0]; 
Value p_93016 = get(self, NM(221), SITE(144036));
if (!truthy(p_93016)) {
{
(void)({ const bool t228635 = true; set(self, NM(858), Value(t228635), SITE(144037)); t228635; });
return undefined;
}
}
(void)({ const Value t228636 = self; const Value t228638 = get(t228636, NM(122), SITE(144038)); const Value t228639 = add(t228638, dt_93015); set(t228636, NM(122), t228639, SITE(144039)); t228639; });
Value u_93017 = get(self, NM(122), SITE(144040)); Value n3_93018 = get(self, NM(115), SITE(144041)); Value s2_93019 = get(self, NM(77), SITE(144042));
(void)({ const double t228640 = 0.0; put(n3_93018, Value(13.0), Value(t228640)); t228640; });
if (equal(get(p_93016, NM(916), SITE(144043)), TX(735))) {
{
(void)({ const Value t228641 = p_93016; ({ const Value t228642[] = {self}; invoke(t228641, NM(181), SITE(144044), t228642, uint32_t(1)); }); });
(void)({ const Value t228643 = self; invoke(t228643, NM(494), SITE(144045), nullptr, uint32_t(0)); });
return ({ const Value t228644 = self; ({ const Value t228645[] = {Value(0.0)}; invoke(t228644, NM(397), SITE(144046), t228645, uint32_t(1)); }); });
}
}
if (equal(get(p_93016, NM(916), SITE(144047)), TX(1857))) {
{
(void)({ const Value t228649 = ({ const Value t228646[] = {get(self, NM(3407), SITE(144048)), Value(({ Value t228647 = get(p_93016, NM(504), SITE(144049)); (num(t228647) * G.D5_4199); })), ({ const Value t228648[] = {Value((num(u_93017) / num(get(p_93016, NM(217), SITE(144050)))))}; call(G.ease9_4205, undefined, t228648, uint32_t(1)); })}; call(G.mix13_4204, undefined, t228646, uint32_t(3)); }); set(self, NM(641), t228649, SITE(144051)); t228649; });
(void)({ const Value t228650 = s2_93019; ({ const Value t228651[] = {get(self, NM(112), SITE(144052))}; invoke(t228650, NM(179), SITE(144053), t228651, uint32_t(1)); }); });
(void)({ const double t228652 = 0.0; put(s2_93019, Value(13.0), Value(t228652)); t228652; });
double l_93020 = (std::sin(({ Value t228654 = ({ const Value t228653[] = {Value((num(u_93017) / num(get(p_93016, NM(217), SITE(144054)))))}; call(G.clamp18_4203, undefined, t228653, uint32_t(1)); }); (num(t228654) * G.TAU62_4198); })) * 0.05);
(void)({ const Value t228655 = add(element(get(self, NM(112), SITE(144055)), 4.0), Value(Jmax(0.0, l_93020))); put(s2_93019, Value(4.0), t228655); t228655; });
(void)({ const Value t228656 = add(element(get(self, NM(112), SITE(144056)), 7.0), Value(Jmax(0.0, (-l_93020)))); put(s2_93019, Value(7.0), t228656); t228656; });
if (less(u_93017, get(p_93016, NM(217), SITE(144057)), 3)) {
(void)({ const Value t228657 = self; invoke(t228657, NM(494), SITE(144058), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (equal(get(p_93016, NM(916), SITE(144059)), TX(13715))) {
{
(void)({ const Value t228658 = G.DO_4243; const Value t228659 = element(t228658, get(p_93016, NM(115), SITE(144060))); ({ const Value t228660[] = {n3_93018, u_93017, get(p_93016, NM(217), SITE(144061))}; call(t228659, t228658, t228660, uint32_t(3)); }); });
(void)({ const Value t228661 = self; ({ const Value t228662[] = {n3_93018, get(p_93016, NM(115), SITE(144062))}; invoke(t228661, NM(499), SITE(144063), t228662, uint32_t(2)); }); });
(void)({ const Value t228663 = self; ({ const Value t228664[] = {Value((num(u_93017) / 0.3))}; invoke(t228663, NM(400), SITE(144064), t228664, uint32_t(1)); }); });
if (less(u_93017, get(p_93016, NM(217), SITE(144065)), 3)) {
(void)({ const Value t228665 = self; invoke(t228665, NM(494), SITE(144066), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (equal(get(p_93016, NM(916), SITE(144067)), TX(62))) {
{
double want_93021 = (less(get(p_93016, NM(114), SITE(144068)), Value(0.0), 1) ? 0.0 : 180.0); Value turn5_93022 = ({ const Value t228668 = get(p_93016, NM(3408), SITE(144069)); truthy(t228668) ? t228668 : Value(({ const double t228667 = ((std::fabs(({ Value t228666 = get(self, NM(3407), SITE(144070)); (num(t228666) - (want_93021 * G.D5_4199)); })) > 1.0) ? 0.4 : 0.2); set(p_93016, NM(3408), Value(t228667), SITE(144071)); t228667; })); });
(void)({ const Value t228671 = (less(u_93017, turn5_93022, 0) ? ({ const Value t228669[] = {get(self, NM(3407), SITE(144072)), Value((want_93021 * G.D5_4199)), ({ const Value t228670[] = {Value((num(u_93017) / num(turn5_93022)))}; call(G.ease9_4205, undefined, t228670, uint32_t(1)); })}; call(G.mix13_4204, undefined, t228669, uint32_t(3)); }) : Value((want_93021 * G.D5_4199))); set(self, NM(641), t228671, SITE(144073)); t228671; });
if (less(u_93017, Value((num(turn5_93022) * 0.5)), 0)) {
{
(void)({ const Value t228672 = self; ({ const Value t228673[] = {Value(0.0)}; invoke(t228672, NM(400), SITE(144074), t228673, uint32_t(1)); }); });
return undefined;
}
}
double dp_93023 = (truthy(get(p_93016, NM(336), SITE(144078))) ? ({ double t228676 = ({ double t228674 = (num(get(p_93016, NM(167), SITE(144075))) * num(dt_93015)); (t228674 / G.RUNLONG_4229); }); (t228676 * num(({ const Value t228675[] = {Value((0.25 + ((num(u_93017) - (num(turn5_93022) * 0.5)) * 1.6)))}; call(G.clamp18_4203, undefined, t228675, uint32_t(1)); }))); }) : ({ double t228677 = (num(get(p_93016, NM(167), SITE(144076))) * num(dt_93015)); (t228677 / num(get(p_93016, NM(171), SITE(144077)))); })); double go4_93024 = (truthy(get(p_93016, NM(336), SITE(144080))) ? (G.RUNLONG_4229 * dp_93023) : (num(get(p_93016, NM(171), SITE(144079))) * dp_93023));
(void)({ const Value t228678 = p_93016; const Value t228680 = get(t228678, NM(221), SITE(144081)); const Value t228681 = add(t228680, Value(dp_93023)); set(t228678, NM(221), t228681, SITE(144082)); t228681; });
(void)({ const Value t228682 = p_93016; const Value t228684 = get(t228682, NM(926), SITE(144083)); const Value t228685 = add(t228684, Value(go4_93024)); set(t228682, NM(926), t228685, SITE(144084)); t228685; });
(void)({ const Value t228686 = self; const Value t228688 = get(t228686, NM(7), SITE(144085)); const Value t228689 = add(t228688, Value((go4_93024 * num(get(p_93016, NM(114), SITE(144086)))))); set(t228686, NM(7), t228689, SITE(144087)); t228689; });
(void)({ Value t228690 = get(p_93016, NM(221), SITE(144088)); Value t228691 = get(p_93016, NM(474), SITE(144089)); f4705(t228690, t228691, get(p_93016, NM(336), SITE(144090)), n3_93018); });
(void)({ const Value t228692 = self; ({ const Value t228693[] = {n3_93018, TX(62)}; invoke(t228692, NM(499), SITE(144091), t228693, uint32_t(2)); }); });
(void)({ const Value t228694 = self; ({ const Value t228695[] = {Value(((num(u_93017) - (num(turn5_93022) * 0.5)) / 0.28))}; invoke(t228694, NM(400), SITE(144092), t228695, uint32_t(1)); }); });
if ((truthy(get(p_93016, NM(336), SITE(144098))) ? (({ Value t228696 = get(p_93016, NM(926), SITE(144093)); less(t228696, Value((num(get(p_93016, NM(58), SITE(144094))) - 0.35)), 3); }) && (Jmod((num(get(p_93016, NM(221), SITE(144095))) * 2.0), 1.0) < 0.24)) : ({ Value t228697 = get(p_93016, NM(221), SITE(144096)); less(t228697, Value((0.13 + (num(get(p_93016, NM(623), SITE(144097))) * 0.5))), 3); }))) {
{
double c2_93025 = ({ Value t228698 = get(p_93016, NM(221), SITE(144099)); (num(t228698) - std::floor(num(get(p_93016, NM(221), SITE(144100))))); });
(void)({ const Value t228701 = made(SHAPE(2181), {TX(4985), Value(0.42), ({ Value t228700 = get(self, NM(7), SITE(144101)); add(t228700, Value(({ Value t228699 = get(p_93016, NM(114), SITE(144102)); (num(t228699) * num(element(n3_93018, ((c2_93025 < 0.5) ? 3.0 : 6.0)))); }))); })}); set(self, NM(221), t228701, SITE(144103)); t228701; });
(void)({ const Value t228702 = get(self, NM(112), SITE(144104)); ({ const Value t228703[] = {s2_93019}; invoke(t228702, NM(179), SITE(144105), t228703, uint32_t(1)); }); });
(void)({ const Value t228704 = get(self, NM(7), SITE(144106)); set(self, NM(222), t228704, SITE(144107)); t228704; });
(void)({ const double t228705 = 0.0; set(self, NM(122), Value(t228705), SITE(144108)); t228705; });
}
}
return undefined;
}
}
if (equal(get(p_93016, NM(916), SITE(144109)), TX(4985))) {
{
(void)({ const Value t228706 = G.DO_4243; ({ const Value t228707[] = {n3_93018, Value(0.0)}; invoke(t228706, NM(629), SITE(144110), t228707, uint32_t(2)); }); });
(void)({ const Value t228708 = self; ({ const Value t228709[] = {n3_93018, TX(61)}; invoke(t228708, NM(499), SITE(144111), t228709, uint32_t(2)); }); });
(void)({ const Value t228712 = ({ const Value t228710[] = {get(self, NM(222), SITE(144112)), get(p_93016, NM(7), SITE(144113)), ({ const Value t228711[] = {Value((num(u_93017) / num(get(p_93016, NM(217), SITE(144114)))))}; call(G.ease9_4205, undefined, t228711, uint32_t(1)); })}; call(G.mix13_4204, undefined, t228710, uint32_t(3)); }); set(self, NM(7), t228712, SITE(144115)); t228712; });
(void)({ const Value t228713 = self; ({ const Value t228714[] = {Value((num(u_93017) / num(get(p_93016, NM(217), SITE(144116)))))}; invoke(t228713, NM(400), SITE(144117), t228714, uint32_t(1)); }); });
(void)({ const Value t228715 = s2_93019; const Value t228716 = Value((({ Value t228719 = element(get(self, NM(112), SITE(144118)), 3.0); less(t228719, element(get(self, NM(112), SITE(144119)), 6.0), 0); }) ? 4.0 : 7.0)); const Value t228717 = element(t228715, t228716); const Value t228718 = add(t228717, Value((std::sin((num(({ const Value t228720[] = {Value((num(u_93017) / num(get(p_93016, NM(217), SITE(144120)))))}; call(G.clamp18_4203, undefined, t228720, uint32_t(1)); })) * M_PI)) * 0.045))); put(t228715, t228716, t228718); t228718; });
if (less(u_93017, get(p_93016, NM(217), SITE(144121)), 3)) {
(void)({ const Value t228721 = self; invoke(t228721, NM(494), SITE(144122), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (equal(get(p_93016, NM(916), SITE(144123)), TX(13716))) {
{
(void)({ const Value t228722 = self; ({ const Value t228723[] = {p_93016, u_93017}; invoke(t228722, NM(290), SITE(144124), t228723, uint32_t(2)); }); });
if (less(u_93017, get(p_93016, NM(75), SITE(144125)), 3)) {
(void)({ const Value t228724 = self; invoke(t228724, NM(494), SITE(144126), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// canopy 139066
Value w15998(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_93448 = c[0]; Value dt_93449 = c[1]; Value v_93450 = c[2]; 
Value c2_93451 = get(self, NM(1770), SITE(145393));
if (!truthy(c2_93451)) {
return undefined;
}
(void)({ const Value t230311 = c2_93451; const Value t230313 = get(t230311, NM(122), SITE(145394)); const Value t230314 = add(t230313, dt_93449); set(t230311, NM(122), t230314, SITE(145395)); t230314; });
if (truthy(get(c2_93451, NM(2084), SITE(145396)))) {
{
(void)({ const Value t230315 = c2_93451; const Value t230317 = get(t230315, NM(2644), SITE(145397)); const double t230318 = (num(t230317) - ({ Value t230319 = get(c2_93451, NM(2644), SITE(145398)); (num(t230319) * Jmin(1.0, (num(dt_93449) * 1.6))); })); set(t230315, NM(2644), Value(t230318), SITE(145399)); t230318; });
(void)({ const Value t230320 = c2_93451; const Value t230322 = get(t230320, NM(602), SITE(145400)); const Value t230323 = add(t230322, Value((({ double t230324 = ((-G.G13_4200) * 0.22); (t230324 - (num(get(c2_93451, NM(602), SITE(145401))) * 0.9)); }) * num(dt_93449)))); set(t230320, NM(602), t230323, SITE(145402)); t230323; });
(void)({ const Value t230325 = c2_93451; const Value t230327 = get(t230325, NM(7), SITE(145403)); const Value t230328 = add(t230327, Value((num(({ Value t230329 = get(c2_93451, NM(2644), SITE(145404)); add(t230329, Value((num(get(self, NM(273), SITE(145405))) * 0.6))); })) * num(dt_93449)))); set(t230325, NM(7), t230328, SITE(145406)); t230328; });
(void)({ const double t230331 = Jmax(0.12, num(({ Value t230330 = get(c2_93451, NM(8), SITE(145407)); add(t230330, Value((num(get(c2_93451, NM(602), SITE(145408))) * num(dt_93449)))); }))); set(c2_93451, NM(8), Value(t230331), SITE(145409)); t230331; });
(void)({ const Value t230332 = c2_93451; const Value t230334 = get(t230332, NM(95), SITE(145410)); const Value t230335 = add(t230334, Value((num(dt_93449) * (less(get(c2_93451, NM(8), SITE(145411)), Value(0.2), 1) ? 1.4 : 0.0)))); set(t230332, NM(95), t230335, SITE(145412)); t230335; });
return undefined;
}
}
double want_93452 = (truthy(get(self, NM(1976), SITE(145414))) ? 0.0 : ({ Value t230338 = ({ const Value t230336[] = {Value((num(get(c2_93451, NM(122), SITE(145413))) / 0.55))}; call(G.ease9_4205, undefined, t230336, uint32_t(1)); }); (num(t230338) * num(({ const Value t230337[] = {Value(((num(v_93450) - 4.0) / 7.0))}; call(G.clamp18_4203, undefined, t230337, uint32_t(1)); }))); })); double W8_93453 = 2.3; double size2_93454 = Jmin(2.7, (1.0 + (std::sqrt((num(({ const Value t230339 = get(get(self, NM(3414), SITE(145415)), NM(2437), SITE(145416)); truthy(t230339) ? t230339 : Value(900.0); })) / 900.0)) * 0.9))); Value y02_93455 = add(get(get(get(self, NM(3154), SITE(145417)), NM(1770), SITE(145418)), NM(8), SITE(145419)), Value(0.1));
(void)({ const Value t230340 = c2_93451; const Value t230342 = get(t230340, NM(524), SITE(145420)); const Value t230343 = add(t230342, Value(({ double t230344 = (want_93452 - num(get(c2_93451, NM(524), SITE(145421)))); (t230344 * Jmin(1.0, (num(dt_93449) * (less(Value(want_93452), get(c2_93451, NM(524), SITE(145422)), 1) ? 14.0 : 2.2)))); }))); set(t230340, NM(524), t230343, SITE(145423)); t230343; });
(void)({ const Value t230345 = c2_93451; const Value t230347 = get(t230345, NM(3439), SITE(145424)); const Value t230348 = add(t230347, Value((({ double t230353 = ({ double t230349 = (((-num(get(c2_93451, NM(95), SITE(145425)))) * W8_93453) * W8_93453); (t230349 - (num(get(c2_93451, NM(3439), SITE(145426))) * 0.35)); }); (t230353 + ({ double t230352 = ({ double t230351 = (num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 7.0); (t230351 * num(({ const Value t230350[] = {Value((num(v_93450) / 30.0))}; call(G.clamp18_4203, undefined, t230350, uint32_t(1)); }))); }); (t230352 * num(get(c2_93451, NM(524), SITE(145427)))); })); }) * num(dt_93449)))); set(t230345, NM(3439), t230348, SITE(145428)); t230348; });
(void)({ const Value t230356 = ({ const Value t230354[] = {({ Value t230355 = get(c2_93451, NM(95), SITE(145429)); add(t230355, Value((num(get(c2_93451, NM(3439), SITE(145430))) * num(dt_93449)))); }), Value((-0.17)), Value(0.17)}; call(G.clamp18_4203, undefined, t230354, uint32_t(3)); }); set(c2_93451, NM(95), t230356, SITE(145431)); t230356; });
(void)({ const double t230357 = (size2_93454 / 2.0); set(c2_93451, NM(126), Value(t230357), SITE(145432)); t230357; });
bool down5_93456 = (less(get(c2_93451, NM(524), SITE(145433)), Value(0.35), 0) && less(get(c2_93451, NM(122), SITE(145434)), Value(0.6), 1));
(void)({ const double t230359 = Jmin((3.2 + (size2_93454 * 2.2)), (0.5 + ({ Value t230358 = get(c2_93451, NM(122), SITE(145435)); (num(t230358) * Jmax(8.0, (num(v_93450) * 0.7))); }))); set(c2_93451, NM(217), Value(t230359), SITE(145436)); t230359; });
(void)({ const double t230366 = (down5_93456 ? Jmax(0.1, ({ Value t230360 = get(c2_93451, NM(182), SITE(145437)); (num(t230360) - (num(dt_93449) * 1.1)); })) : ({ double t230365 = ((({ Value t230361 = get(c2_93451, NM(126), SITE(145438)); (num(t230361) * num(get(c2_93451, NM(524), SITE(145439)))); }) * 0.9) + 0.05); Jmax(t230365, num(({ const Value t230362[] = {get(c2_93451, NM(182), SITE(145440)), ({ Value t230364 = add(y02_93455, Value(0.25)); add(t230364, Value(({ double t230363 = std::sin(num(get(c2_93451, NM(95), SITE(145441)))); (t230363 * num(get(c2_93451, NM(217), SITE(145442)))); }))); }), Value(Jmin(1.0, (num(dt_93449) * 9.0)))}; call(G.mix13_4204, undefined, t230362, uint32_t(3)); }))); })); set(c2_93451, NM(182), Value(t230366), SITE(145443)); t230366; });
return undefined;
}
// speed 140314
Value w16076(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value m3_94032 = get(self, NM(235), SITE(146977));
return Value((truthy(m3_94032) ? ({ Value t231987 = get(m3_94032, NM(2644), SITE(146978)); Jhypot(num(t231987), num(get(m3_94032, NM(3486), SITE(146979)))); }) : 0.0));
}
// flat10 141354
Value w16172(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[27];  const Value x_94646 = c.fn->held_()[0]; const Value dt_94645 = c.fn->held_()[1]; const Value mo_94672 = c.fn->held_()[2]; const double k_94677 = num(c.fn->held_()[3]); const double high4_94664 = num(c.fn->held_()[4]); const Value w_94647 = c.fn->held_()[5]; const Value h4_94648 = c.fn->held_()[6]; const Value lane3_94681 = c.fn->held_()[7]; const Value ve_94683 = c.fn->held_()[8]; const Value t_94643 = c.fn->held_()[9]; const Value top2_94663 = c.fn->held_()[10]; const double eye4_94678 = num(c.fn->held_()[11]); const bool on13_94670 = truthy(c.fn->held_()[12]); const Value cam_94671 = c.fn->held_()[13]; const double k0_94668 = num(c.fn->held_()[14]); const Value FIN_94649 = c.fn->held_()[15]; const Value X_94679 = c.fn->held_()[16]; const Value end_94650 = c.fn->held_()[17]; const Value sky2_94667 = c.fn->held_()[18]; const Value wide4_94653 = c.fn->held_()[19]; const Value f3_94652 = c.fn->held_()[20]; const double H6_94665 = num(c.fn->held_()[21]); const Value rival_94644 = c.fn->held_()[22]; const Value pos_94651 = c.fn->held_()[23]; const Value sc_94669 = c.fn->held_()[24]; const bool help_94682 = truthy(c.fn->held_()[25]); const Value a2_94673 = c.fn->held_()[26];   
if (less(get(self, NM(2212), SITE(148760)), Value(0.01), 1)) {
{
(void)({ const Value t233808 = x_94646; invoke(t233808, NM(31), SITE(148761), nullptr, uint32_t(0)); });
(void)({ const Value t233809 = x_94646; ({ const Value t233810[] = {Value((({ double t233812 = std::sin((num(({ const Value t233811 = G.TICK_204; invoke(t233811, NM(937), SITE(148762), nullptr, uint32_t(0)); })) * 0.09)); (t233812 * num(get(self, NM(2212), SITE(148763)))); }) * 7.0)), Value((({ double t233814 = std::cos((num(({ const Value t233813 = G.TICK_204; invoke(t233813, NM(937), SITE(148764), nullptr, uint32_t(0)); })) * 0.13)); (t233814 * num(get(self, NM(2212), SITE(148765)))); }) * 5.0))}; invoke(t233809, NM(180), SITE(148766), t233810, uint32_t(2)); }); });
(void)({ const Value t233815 = self; const Value t233817 = get(t233815, NM(2212), SITE(148767)); const double t233818 = (num(t233817) * (1.0 - (num(dt_94645) * 3.0))); set(t233815, NM(2212), Value(t233818), SITE(148768)); t233818; });
}
} else {
{
(void)({ const Value t233819 = x_94646; invoke(t233819, NM(31), SITE(148769), nullptr, uint32_t(0)); });
if (truthy(get(mo_94672, NM(101), SITE(148770)))) {
(void)({ const Value t233820 = x_94646; ({ const Value t233821[] = {get(mo_94672, NM(237), SITE(148771)), get(mo_94672, NM(238), SITE(148772))}; invoke(t233820, NM(180), SITE(148773), t233821, uint32_t(2)); }); });
}
}
}
Value smear_94706 = ({ const Value t233822 = mo_94672; ({ const Value t233823[] = {Value(k_94677)}; invoke(t233822, NM(370), SITE(148774), t233823, uint32_t(1)); }); }); double thin2_94707 = (1.0 / (1.0 + (num(smear_94706) / 9.0)));
(void)({ const Value t233824 = x_94646; invoke(t233824, NM(159), SITE(148775), nullptr, uint32_t(0)); });
(void)({ const Value t233825 = x_94646; ({ const Value t233826[] = {Value(0.0), Value(high4_94664), w_94647, Value((num(h4_94648) - high4_94664))}; invoke(t233825, NM(214), SITE(148776), t233826, uint32_t(4)); }); });
(void)({ const Value t233827 = x_94646; invoke(t233827, NM(290), SITE(148777), nullptr, uint32_t(0)); });
double foot8_94708 = (num(element(lane3_94681, 0.0)) - (0.85 * k_94677));
if (truthy(ve_94683)) {
{
(void)({ const Value t233829 = ({ const Value t233828 = get(t_94643, NM(1400), SITE(148778)); !t233828.none() ? t233828 : Value((num(get(t_94643, NM(1824), SITE(148779))) / 3.6)); }); set(ve_94683, NM(167), t233829, SITE(148780)); t233829; });
Value b_94713 = made(SHAPE(1923), {Value(0.0), Value(high4_94664), w_94647, Value((num(h4_94648) - high4_94664))}); double ms_94714 = Jmin(1.0, ((0.5 * (foot8_94708 - num(top2_94663))) / (1.92 * k_94677)));
(void)({ const Value t233830 = ve_94683; ({ const Value t233831[] = {x_94646, b_94713, made(SHAPE(2243), {element(lane3_94681, 1.0), Value((foot8_94708 - (0.25 * k_94677))), Value(k_94677), Value(eye4_94678), (on13_94670 ? get(cam_94671, NM(53), SITE(148781)) : Value(0.36)), Value(k0_94668)})}; invoke(t233830, NM(533), SITE(148782), t233831, uint32_t(3)); }); });
(void)({ const Value t233832 = ve_94683; ({ const Value t233833[] = {Value(foot8_94708), FIN_94649, Value((k_94677 * ms_94714))}; invoke(t233832, NM(1699), SITE(148783), t233833, uint32_t(3)); }); });
(void)({ const Value t233834 = ve_94683; ({ const Value t233835[] = {Value(foot8_94708), h4_94648}; invoke(t233834, NM(423), SITE(148784), t233835, uint32_t(2)); }); });
(void)({ const Value t233836 = ve_94683; ({ const Value t233837[] = {FIN_94649, Value(k_94677)}; invoke(t233836, NM(1010), SITE(148785), t233837, uint32_t(2)); }); });
(void)({ const Value t233838 = ve_94683; ({ const Value t233839[] = {listed({listed({element(lane3_94681, 0.0), Value(5.0)}), listed({element(lane3_94681, 1.0), Value(6.0)})}), Value(k_94677)}; invoke(t233838, NM(2646), SITE(148786), t233839, uint32_t(2)); }); });
(void)({ const Value t233840 = ve_94683; ({ const Value t233841[] = {x_94646, Value(0.0), Value(k_94677), Value(foot8_94708)}; invoke(t233840, NM(1491), SITE(148787), t233841, uint32_t(4)); }); });
}
}
double m0_94709 = (std::floor((eye4_94678 / 5.0)) * 5.0);
if (truthy(get(mo_94672, NM(101), SITE(148788)))) {
{
(void)({ const Value t233842 = mo_94672; ({ const Value t233843[] = {x_94646, X_94679, Value(eye4_94678), Value(k_94677), w_94647, add(element(lane3_94681, 0.0), Value(9.0)), Value((num(element(lane3_94681, 1.0)) - 9.0)), (truthy(ve_94683) ? get(ve_94683, NM(953), SITE(148789)) : TX(13781)), Value(7.0)}; invoke(t233842, NM(364), SITE(148790), t233843, uint32_t(9)); }); });
(void)({ const Value t233844 = mo_94672; ({ const Value t233845[] = {x_94646, X_94679, Value(eye4_94678), Value(k_94677), w_94647, add(element(lane3_94681, 1.0), Value(9.0)), add(h4_94648, Value(4.0)), (truthy(ve_94683) ? get(ve_94683, NM(953), SITE(148791)) : TX(13781)), Value(3.0)}; invoke(t233844, NM(364), SITE(148792), t233845, uint32_t(9)); }); });
}
}
Value plain11_94710 = ({ const Value t233850 = ({ Value t233847; t233847 = ({ const Value t233849 = get(({ const Value t233848 = ve_94683; if (t233848.none()) goto L233846; get(t233848, NM(986), SITE(148793)); }), NM(1743), SITE(148794)); if (t233849.none()) goto L233846; get(t233849, NM(549), SITE(148795)); }); L233846: t233847; }); !truthy(t233850) ? t233850 : get(get(ve_94683, NM(986), SITE(148796)), NM(1743), SITE(148797)); });
(void)({ const Value t233851 = lane3_94681; ({ const Value t233852[] = {Value(function(w16173, "", 2, {ve_94683, x_94646, plain11_94710, X_94679, w_94647, end_94650, Value(k_94677), Value(m0_94709), Value(eye4_94678), Value(thin2_94707), smear_94706, FIN_94649}, 2))}; invoke(t233851, NM(21), SITE(148798), t233852, uint32_t(1)); }); });

(void)({ Value t233853 = get(G.C_30, NM(250), SITE(148799)); f16174(Value(0.0), t233853, TX(13782), listed({Value(2.0), Value(3.0)}), X_94679, w_94647, x_94646, sky2_94667, ve_94683, foot8_94708, wide4_94653, h4_94648, lane3_94681, f3_94652, t_94643, eye4_94678, k_94677); });
(void)({ Value t233854 = get(G.C_30, NM(37), SITE(148800)); f16174(FIN_94649, t233854, TX(13783), listed({Value(5.0), Value(4.0)}), X_94679, w_94647, x_94646, sky2_94667, ve_94683, foot8_94708, wide4_94653, h4_94648, lane3_94681, f3_94652, t_94643, eye4_94678, k_94677); });
(void)({ Value t233855 = add(FIN_94649, Value((num(get(get(self, NM(1430), SITE(148801)), NM(1857), SITE(148802))) * 0.6))); Value t233856 = get(G.C_30, NM(36), SITE(148803)); f16174(t233855, t233856, TX(13784), listed({Value(2.0), Value(5.0)}), X_94679, w_94647, x_94646, sky2_94667, ve_94683, foot8_94708, wide4_94653, h4_94648, lane3_94681, f3_94652, t_94643, eye4_94678, k_94677); });
if (({ double t233857 = f16171(end_94650, eye4_94678, k_94677); less(Value(t233857), add(w_94647, Value(40.0)), 0); })) {
{
double p_94725 = f16171(end_94650, eye4_94678, k_94677); Value low9_94726 = (on13_94670 ? add(element(lane3_94681, 0.0), Value(1.0)) : h4_94648); Value under12_94727 = ({ const Value t233858 = wide4_94653; !truthy(t233858) ? t233858 : Value(((p_94725 + 14.0) > (num(w_94647) - num(get(f3_94652, NM(3524), SITE(148804)))))); });
if (!truthy(ve_94683)) {
{
(void)({ const Value t233859 = get(G.C_30, NM(1504), SITE(148805)); set(x_94646, NM(25), t233859, SITE(148806)); t233859; });
(void)({ const Value t233860 = x_94646; ({ const Value t233861[] = {Value(p_94725), Value((num(top2_94663) - 4.0)), w_94647, Value((H6_94665 + 8.0))}; invoke(t233860, NM(44), SITE(148807), t233861, uint32_t(4)); }); });
}
}
if (on13_94670) {
{
(void)({ const Value t233862 = TX(333); set(x_94646, NM(25), t233862, SITE(148808)); t233862; });
(void)({ const Value t233863 = x_94646; ({ const Value t233864[] = {Value(p_94725), element(lane3_94681, 1.0), w_94647, Value(1.0)}; invoke(t233863, NM(44), SITE(148809), t233864, uint32_t(4)); }); });
}
}
(void)({ const Value t233865 = get(G.C_30, NM(1095), SITE(148810)); set(x_94646, NM(158), t233865, SITE(148811)); t233865; });
(void)({ const double t233866 = 2.0; set(x_94646, NM(162), Value(t233866), SITE(148812)); t233866; });
if (truthy(under12_94727)) {
(void)({ const double t233867 = 0.25; set(x_94646, NM(45), Value(t233867), SITE(148813)); t233867; });
}
(void)({ const Value t233868 = x_94646; invoke(t233868, NM(159), SITE(148814), nullptr, uint32_t(0)); });
(void)({ const Value t233869 = x_94646; ({ const Value t233870[] = {Value(p_94725), sky2_94667}; invoke(t233869, NM(166), SITE(148815), t233870, uint32_t(2)); }); });
(void)({ const Value t233871 = x_94646; ({ const Value t233872[] = {Value(p_94725), low9_94726}; invoke(t233871, NM(165), SITE(148816), t233872, uint32_t(2)); }); });
{ Value y_94729 = sky2_94667;
for (; ({ Value t233874 = y_94729; less(t233874, Value((num(low9_94726) - 8.0)), 0); }); (void)(y_94729 = add(y_94729, Value(9.0)))) {
{
(void)({ const Value t233875 = x_94646; ({ const Value t233876[] = {Value(p_94725), add(y_94729, Value(9.0))}; invoke(t233875, NM(166), SITE(148817), t233876, uint32_t(2)); }); });
(void)({ const Value t233877 = x_94646; ({ const Value t233878[] = {Value((p_94725 + 9.0)), y_94729}; invoke(t233877, NM(165), SITE(148818), t233878, uint32_t(2)); }); });
}
} }
(void)({ const Value t233879 = x_94646; invoke(t233879, NM(163), SITE(148819), nullptr, uint32_t(0)); });
(void)({ const double t233880 = 1.0; set(x_94646, NM(45), Value(t233880), SITE(148820)); t233880; });
(void)({ const Value t233882 = ({ const Value t233881[] = {Value(12.0), Value(600.0)}; call(G.F_31, undefined, t233881, uint32_t(2)); }); set(x_94646, NM(24), t233882, SITE(148821)); t233882; });
(void)({ const Value t233883 = get(G.C_30, NM(1095), SITE(148822)); set(x_94646, NM(25), t233883, SITE(148823)); t233883; });
bool late3_94728 = ((p_94725 + 62.0) > (num(w_94647) - num(get(f3_94652, NM(126), SITE(148824)))));
if (late3_94728) {
(void)({ const Value t233884 = TX(9); set(x_94646, NM(28), t233884, SITE(148825)); t233884; });
}
if (truthy(under12_94727)) { (void)0.0;
 } else { if (truthy(ve_94683)) { (void)({ const Value t233885 = ve_94683; ({ const Value t233886[] = {x_94646, TX(13785), Value((late3_94728 ? (p_94725 - 6.0) : (p_94725 + 14.0))), add(sky2_94667, Value(12.0)), get(G.C_30, NM(1095), SITE(148826))}; invoke(t233885, NM(37), SITE(148827), t233886, uint32_t(5)); }); });
 } else { (void)({ const Value t233887 = x_94646; ({ const Value t233888[] = {TX(13785), Value((late3_94728 ? (p_94725 - 6.0) : (p_94725 + 14.0))), add(sky2_94667, Value(12.0))}; invoke(t233887, NM(29), SITE(148828), t233888, uint32_t(3)); }); });
 }
 }
(void)({ const Value t233889 = TX(12); set(x_94646, NM(28), t233889, SITE(148829)); t233889; });
}
}
if ((f16171(Value((-G.BACK4_4305)), eye4_94678, k_94677) > (-40.0))) {
{
double p_94730 = f16171(Value((-G.BACK4_4305)), eye4_94678, k_94677); Value low9_94731 = (on13_94670 ? element(lane3_94681, 1.0) : h4_94648);
if (!truthy(ve_94683)) {
{
(void)({ const Value t233890 = get(G.C_30, NM(1504), SITE(148830)); set(x_94646, NM(25), t233890, SITE(148831)); t233890; });
(void)({ const Value t233891 = x_94646; ({ const Value t233892[] = {Value(0.0), Value((num(top2_94663) - 4.0)), Value(Jmax(0.0, p_94730)), Value((H6_94665 + 8.0))}; invoke(t233891, NM(44), SITE(148832), t233892, uint32_t(4)); }); });
}
}
(void)({ const Value t233893 = get(G.C_30, NM(1095), SITE(148833)); set(x_94646, NM(158), t233893, SITE(148834)); t233893; });
(void)({ const double t233894 = 2.0; set(x_94646, NM(162), Value(t233894), SITE(148835)); t233894; });
(void)({ const Value t233895 = x_94646; invoke(t233895, NM(159), SITE(148836), nullptr, uint32_t(0)); });
(void)({ const Value t233896 = x_94646; ({ const Value t233897[] = {Value(p_94730), sky2_94667}; invoke(t233896, NM(166), SITE(148837), t233897, uint32_t(2)); }); });
(void)({ const Value t233898 = x_94646; ({ const Value t233899[] = {Value(p_94730), low9_94731}; invoke(t233898, NM(165), SITE(148838), t233899, uint32_t(2)); }); });
{ Value y_94732 = sky2_94667;
for (; ({ Value t233901 = y_94732; less(t233901, Value((num(low9_94731) - 8.0)), 0); }); (void)(y_94732 = add(y_94732, Value(9.0)))) {
{
(void)({ const Value t233902 = x_94646; ({ const Value t233903[] = {Value(p_94730), y_94732}; invoke(t233902, NM(166), SITE(148839), t233903, uint32_t(2)); }); });
(void)({ const Value t233904 = x_94646; ({ const Value t233905[] = {Value((p_94730 - 9.0)), add(y_94732, Value(9.0))}; invoke(t233904, NM(165), SITE(148840), t233905, uint32_t(2)); }); });
}
} }
(void)({ const Value t233906 = x_94646; invoke(t233906, NM(163), SITE(148841), nullptr, uint32_t(0)); });
(void)({ const Value t233908 = ({ const Value t233907[] = {Value(12.0), Value(600.0)}; call(G.F_31, undefined, t233907, uint32_t(2)); }); set(x_94646, NM(24), t233908, SITE(148842)); t233908; });
(void)({ const Value t233909 = get(G.C_30, NM(1095), SITE(148843)); set(x_94646, NM(25), t233909, SITE(148844)); t233909; });
if (truthy(ve_94683)) { (void)({ const Value t233910 = ve_94683; ({ const Value t233911[] = {x_94646, TX(13786), Value((p_94730 + 6.0)), add(sky2_94667, Value(12.0)), get(G.C_30, NM(1095), SITE(148845))}; invoke(t233910, NM(37), SITE(148846), t233911, uint32_t(5)); }); });
 } else { (void)({ const Value t233912 = x_94646; ({ const Value t233913[] = {TX(13786), Value((p_94730 + 6.0)), add(sky2_94667, Value(12.0))}; invoke(t233912, NM(29), SITE(148847), t233913, uint32_t(3)); }); });
 }
}
}
if (truthy(rival_94644)) {
{
(void)({ Value t233930 = get(rival_94644, NM(56), SITE(148848)); double t233931 = f16171(get(rival_94644, NM(1752), SITE(148849)), eye4_94678, k_94677); Value t233932 = element(lane3_94681, 0.0); Value t233933 = get(rival_94644, NM(1752), SITE(148850)); f4735(x_94646, t233930, t233931, t233932, k_94677, t233933, made(SHAPE(2244), {Value(true), ({ const Value t233915 = rival_94644; Value t233914 = get(t233915, NM(3475), SITE(148851)); if (!truthy(t233914)) { t233914 = ({ const Value t233916[] = {get(rival_94644, NM(56), SITE(148853)), get(({ const Value t233918 = rival_94644; Value t233917 = get(t233918, NM(1019), SITE(148854)); if (!truthy(t233917)) { t233917 = ({ const Value t233919[] = {get(rival_94644, NM(56), SITE(148856)), ({ const Value t233920[] = {get(rival_94644, NM(64), SITE(148857))}; call(G.idOf_1267, undefined, t233920, uint32_t(1)); })}; call(G.other_1270, undefined, t233919, uint32_t(2)); }); set(t233918, NM(1019), t233917, SITE(148855)); } t233917; }), NM(128), SITE(148858))}; call(G.racer_1334, undefined, t233916, uint32_t(2)); }); set(t233915, NM(3475), t233914, SITE(148852)); } t233914; }), (truthy(ve_94683) ? ({ 0.0; undefined; }) : TX(13787)), ({ const Value t233922 = rival_94644; Value t233921 = get(t233922, NM(1019), SITE(148859)); if (!truthy(t233921)) { t233921 = ({ const Value t233923[] = {get(rival_94644, NM(56), SITE(148861)), ({ const Value t233924[] = {get(rival_94644, NM(64), SITE(148862))}; call(G.idOf_1267, undefined, t233924, uint32_t(1)); })}; call(G.other_1270, undefined, t233923, uint32_t(2)); }); set(t233922, NM(1019), t233921, SITE(148860)); } t233921; }), (truthy(get(mo_94672, NM(101), SITE(148869))) ? ({ const Value t233925 = mo_94672; ({ const Value t233926[] = {({ const Value t233927 = mo_94672; ({ const Value t233928[] = {get(rival_94644, NM(1752), SITE(148863)), dt_94645}; invoke(t233927, NM(480), SITE(148864), t233928, uint32_t(2)); }); }), get(element(get(({ Value t233929 = G.ART_1313; element(t233929, get(rival_94644, NM(56), SITE(148865))); }), NM(580), SITE(148866)), 0.0), NM(126), SITE(148867))}; invoke(t233925, NM(1456), SITE(148868), t233926, uint32_t(2)); }); }) : Value(0.0))})); });
(void)({ const Value t233935 = ({ const Value t233934[] = {Value(12.0)}; call(G.F_31, undefined, t233934, uint32_t(1)); }); set(x_94646, NM(24), t233935, SITE(148870)); t233935; });
(void)({ const Value t233936 = get(G.C_30, NM(250), SITE(148871)); set(x_94646, NM(25), t233936, SITE(148872)); t233936; });
double rx_94733 = f16171(get(rival_94644, NM(1752), SITE(148873)), eye4_94678, k_94677);
if ((((rx_94733 < 0.0) || less(Value(rx_94733), add(w_94647, Value(60.0)), 1)) && less(get(t_94643, NM(1753), SITE(148874)), Value(3.0), 0))) {
{
(void)({ const Value t233937 = ((rx_94733 < 0.0) ? TX(12) : TX(9)); set(x_94646, NM(28), t233937, SITE(148875)); t233937; });
if (truthy(ve_94683)) {
(void)({ const Value t233938 = ve_94683; ({ const Value t233939[] = {x_94646, glue({get(rival_94644, NM(64), SITE(148876)), TX(197), ({ const Value t233940 = Value(std::fabs((num(get(rival_94644, NM(1752), SITE(148877))) - num(pos_94651)))); ({ const Value t233941[] = {Value(0.0)}; invoke(t233940, NM(174), SITE(148878), t233941, uint32_t(1)); }); }), TX(13776), ((rx_94733 < 0.0) ? TX(4916) : TX(4852))}), Value(({ Value t233943 = ((rx_94733 < 0.0) ? get(f3_94652, NM(3523), SITE(148879)) : Value(({ double t233942 = (num(w_94647) - ((less(get(t_94643, NM(1753), SITE(148880)), Value(2.0), 2) && less(pos_94651, Value(40.0), 0)) ? (truthy(wide4_94653) ? 70.0 : 90.0) : 0.0)); (t233942 - num(get(f3_94652, NM(3524), SITE(148881)))); }))); (num(t233943) - num((truthy(get(mo_94672, NM(101), SITE(148883))) ? get(mo_94672, NM(237), SITE(148882)) : Value(0.0)))); })), Value(({ double t233944 = (num(element(lane3_94681, 0.0)) - 8.0); (t233944 - num((truthy(get(mo_94672, NM(101), SITE(148885))) ? get(mo_94672, NM(238), SITE(148884)) : Value(0.0)))); })), get(G.C_30, NM(37), SITE(148886))}; invoke(t233938, NM(37), SITE(148887), t233939, uint32_t(5)); }); });
} else {
(void)({ const Value t233945 = x_94646; ({ const Value t233946[] = {glue({get(rival_94644, NM(64), SITE(148888)), TX(197), ({ const Value t233947 = Value(std::fabs((num(get(rival_94644, NM(1752), SITE(148889))) - num(pos_94651)))); ({ const Value t233948[] = {Value(0.0)}; invoke(t233947, NM(174), SITE(148890), t233948, uint32_t(1)); }); }), TX(13776), ((rx_94733 < 0.0) ? TX(4916) : TX(4852))}), Value(({ Value t233950 = ((rx_94733 < 0.0) ? get(f3_94652, NM(3523), SITE(148891)) : Value(({ double t233949 = (num(w_94647) - ((less(get(t_94643, NM(1753), SITE(148892)), Value(2.0), 2) && less(pos_94651, Value(40.0), 0)) ? (truthy(wide4_94653) ? 70.0 : 90.0) : 0.0)); (t233949 - num(get(f3_94652, NM(3524), SITE(148893)))); }))); (num(t233950) - num((truthy(get(mo_94672, NM(101), SITE(148895))) ? get(mo_94672, NM(237), SITE(148894)) : Value(0.0)))); })), Value(({ double t233951 = (num(element(lane3_94681, 0.0)) - 8.0); (t233951 - num((truthy(get(mo_94672, NM(101), SITE(148897))) ? get(mo_94672, NM(238), SITE(148896)) : Value(0.0)))); }))}; invoke(t233945, NM(29), SITE(148898), t233946, uint32_t(3)); }); });
}
(void)({ const Value t233952 = TX(12); set(x_94646, NM(28), t233952, SITE(148899)); t233952; });
}
}
}
}
Value v_94712 = get(self, NM(322), SITE(148900));
(void)({ const double t233953 = eye4_94678; set(self, NM(802), Value(t233953), SITE(148901)); t233953; });
(void)({ const double t233954 = k_94677; set(v_94712, NM(135), Value(t233954), SITE(148902)); t233954; });
(void)({ const Value t233955 = element(lane3_94681, 1.0); set(v_94712, NM(8), t233955, SITE(148903)); t233955; });
(void)({ const Value t233956 = w_94647; set(v_94712, NM(4), t233956, SITE(148904)); t233956; });
(void)({ const Value t233957 = h4_94648; set(v_94712, NM(182), t233957, SITE(148905)); t233957; });
(void)({ const Value t233958 = sc_94669; ({ const Value t233959[] = {x_94646, v_94712}; invoke(t233958, NM(542), SITE(148906), t233959, uint32_t(2)); }); });
(void)({ const Value t233960 = sc_94669; ({ const Value t233961[] = {x_94646, v_94712, made(SHAPE(2245), {get(mo_94672, NM(1125), SITE(148907)), get(mo_94672, NM(458), SITE(148908))})}; invoke(t233960, NM(928), SITE(148909), t233961, uint32_t(3)); }); });
(void)({ const Value t233962 = sc_94669; ({ const Value t233963[] = {x_94646, v_94712}; invoke(t233962, NM(359), SITE(148910), t233963, uint32_t(2)); }); });
if (help_94682) {
{
(void)({ const Value t233964 = x_94646; invoke(t233964, NM(31), SITE(148911), nullptr, uint32_t(0)); });
(void)({ double t233966 = f16171(get(get(self, NM(1764), SITE(148912)), NM(77), SITE(148913)), eye4_94678, k_94677); Value t233967 = ({ Value t233965 = element(lane3_94681, 1.0); add(t233965, Value((truthy(wide4_94653) ? 15.0 : 9.0))); }); f4123(x_94646, t233966, t233967, (k_94677 * 1.1), get(self, NM(1764), SITE(148914)), undefined); });
(void)({ const Value t233968 = x_94646; invoke(t233968, NM(38), SITE(148915), nullptr, uint32_t(0)); });
}
}
if (truthy(ve_94683)) {
(void)({ const Value t233969 = ve_94683; ({ const Value t233970[] = {Value(({ double t233971 = f16171(pos_94651, eye4_94678, k_94677); (t233971 - ((num(lengthOf(a2_94673, SITE(148916))) / 2.0) * k_94677)); })), element(lane3_94681, 1.0), Value(k_94677), lengthOf(a2_94673, SITE(148917)), Value((less(get(get(ve_94683, NM(986), SITE(148918)), NM(204), SITE(148919)), Value(0.5), 1) ? 1.0 : 0.0))}; invoke(t233969, NM(359), SITE(148920), t233970, uint32_t(5)); }); });
}
(void)({ const Value t233972 = x_94646; invoke(t233972, NM(38), SITE(148921), nullptr, uint32_t(0)); });
return Value(true);
}
// end 142130
Value w16251(const Call& c) { (void)c; const Value self = c.fn->held_()[11];  Box* id_94927 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* on13_94933 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* way3_94935 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dx_94930 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* W8_94934 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* vx_94931 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value beside5_94939 = c.fn->held_()[6]; const Value settle3_94943 = c.fn->held_()[7]; Box* land_94936 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value at14_94937 = c.fn->held_()[9]; const Value side7_94938 = c.fn->held_()[10];  Value keep4_94957 = c[0]; 
(void)(id_94927->v = null);
if (!truthy(on13_94933->v)) {
return undefined;
}
(void)(on13_94933->v = Value(false));
double d_94958 = num((truthy(({ const Value t234543 = ({ const Value t234540 = keep4_94957; !truthy(t234540) ? t234540 : way3_94935->v; }); !truthy(t234543) ? t234543 : Value((({ double t234541 = std::fabs(num(dx_94930->v)); (t234541 > (num(W8_94934->v) * 0.28)); }) || ((std::fabs(num(vx_94931->v)) > 0.35) && (({ Value t234542 = vx_94931->v; (num(t234542) * num(dx_94930->v)); }) > 0.0)))); })) ? way3_94935->v : Value(0.0))); Value to_94959 = (truthy(d_94958) ? ({ const Value t234544[] = {Value(d_94958)}; call(beside5_94939, undefined, t234544, uint32_t(1)); }) : Value((-1.0))); double ms_94960 = (equal(({ Value t234546; t234546 = ({ const Value t234547 = get(self, NM(3520), SITE(149449)); const Value t234548 = get(t234547, NM(2364), SITE(149450)); if (t234548.none()) goto L234545; call(t234548, t234547, nullptr, uint32_t(0)); }); L234545: t234546; }), Value(false)) ? 0.0 : 200.0);
(void)f16248((((-d_94958) * num(W8_94934->v)) * 1.08), ms_94960, at14_94937);
Value f3_94961 = Value(function(w16252, "f3", 0, {Value(d_94958), to_94959, side7_94938, at14_94937, self}, 2));
(void)(land_94936->v = made(SHAPE(2254), {f3_94961, ({ const Value t234549[] = {settle3_94943, Value(ms_94960)}; call(global(NM(1028), SITE(149451)), undefined, t234549, uint32_t(2)); })}));
return undefined;
}
// function 142205
Value w16265(const Call& c) { (void)c;     const Value t234733 = listOf(c[0]); Value n3_94994 = element(t234733, 0.0); Value k_94995 = c[1]; 
return listed({k_94995, n3_94994});
}
// function 143303
Value w16367(const Call& c) { (void)c;   const Value many4_95290 = c.fn->held_()[0];  Value v2_95298 = c[0]; 
return Value(equal(get(v2_95298, NM(208), SITE(150922)), many4_95290));
}
// function 143333
Value w16373(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value v_95308 = c.fn->held_()[0];  Value o_95312 = c[0]; 
return Value((!equal(o_95312, v_95308) && ({ Value t236085 = get(o_95312, NM(504), SITE(150951)); less(t236085, get(self, NM(122), SITE(150952)), 1); })));
}
// function 143369
Value w16379(const Call& c) { (void)c;     const Value t236132 = listOf(c[0]); Value id_95325 = element(t236132, 0.0); Value group6_95326 = element(t236132, 1.0); Value size2_95327 = element(t236132, 2.0); Value wild3_95328 = element(t236132, 3.0); Value len2_95329 = element(t236132, 4.0); Value kB_95330 = element(t236132, 5.0); Value loop2_95331 = element(t236132, 6.0); Value who4_95332 = element(t236132, 7.0); Value say5_95333 = element(t236132, 8.0); 
return made(SHAPE(2278), {id_95325, group6_95326, size2_95327, wild3_95328, len2_95329, kB_95330, loop2_95331, who4_95332, say5_95333});
}
// function 143663
Value w16420(const Call& c) { (void)c;     Value e_95448 = c[0]; 
return Value(({ double t236590 = (({ double t236589 = ({ Value t236586 = ({ const Value t236582 = e_95448; ({ const Value t236583[] = {TX(1854), TX(1799)}; invoke(t236582, NM(53), SITE(151430), t236583, uint32_t(2)); }); }); (num(t236586) * num(({ const Value t236584 = e_95448; ({ const Value t236585[] = {Value((-2.0)), Value(4.0)}; invoke(t236584, NM(377), SITE(151431), t236585, uint32_t(2)); }); }))); }); (t236589 * num(({ const Value t236587 = e_95448; ({ const Value t236588[] = {Value(18.0), Value(128.0)}; invoke(t236587, NM(395), SITE(151432), t236588, uint32_t(2)); }); }))); }) * 0.9); (t236590 * double(less(get(e_95448, NM(182), SITE(151433)), Value(1700.0), 0))); }));
}
// function 143894
Value w16629(const Call& c) { (void)c;     Value e_95660 = c[0]; 
return Value(1.0);
}
// function 144077
Value w16757(const Call& c) { Globals& G = *now_; (void)c;     Value e_95793 = c[0]; 
return Value(({ double t238859 = ({ double t238857 = ({ double t238854 = ({ Value t238852 = ({ const Value t238848 = e_95793; ({ const Value t238849[] = {Value(196.0), Value(280.0)}; invoke(t238848, NM(395), SITE(152559), t238849, uint32_t(2)); }); }); (num(t238852) * (0.5 + (0.5 * num(({ const Value t238850 = e_95793; ({ const Value t238851[] = {Value(51.0)}; invoke(t238850, NM(70), SITE(152560), t238851, uint32_t(1)); }); }))))); }); (t238854 * num(({ Value t238853 = get(e_95793, NM(3658), SITE(152561)); add(t238853, get(e_95793, NM(326), SITE(152562))); }))); }); (t238857 * num(({ const Value t238855 = e_95793; ({ const Value t238856[] = {TX(205), TX(1799), TX(13993), TX(13997), TX(52)}; invoke(t238855, NM(53), SITE(152563), t238856, uint32_t(5)); }); }))); }); (t238859 * num(({ const Value t238858[] = {get(e_95793, NM(104), SITE(152564)), Value(9.0), Value(14.0)}; call(G.up4_4408, undefined, t238858, uint32_t(3)); }))); }));
}
// whereabouts 145469
Value w16945(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_96418 = c[0]; 
Value p_96419 = get(v_96418, NM(221), SITE(154866)); Value e_96420 = ({ const Value t241317 = get(get(self, NM(3705), SITE(154867)), NM(216), SITE(154868)); truthy(t241317) ? t241317 : made(SHAPE(2335), {Value(15.0), TX(35), TX(205)}); }); double dx_96421 = ({ Value t241318 = get(get(p_96419, NM(53), SITE(154869)), NM(7), SITE(154870)); (num(t241318) - num(get(get(self, NM(3705), SITE(154871)), NM(1752), SITE(154872)))); }); double d_96422 = Jmax(5.0, ({ Value t241319 = get(get(p_96419, NM(53), SITE(154873)), NM(108), SITE(154874)); Jhypot({dx_96421, num(t241319), num(get(get(p_96419, NM(53), SITE(154875)), NM(182), SITE(154876)))}); })); Value t_96423 = get(self, NM(122), SITE(154877)); double sway2_96424 = (Jmin(3.2, (d_96422 / 260.0)) * ({ double t241324 = ({ double t241322 = (std::sin(num(({ double t241320 = (num(t_96423) * 0.83); add(Value(t241320), get(p_96419, NM(106), SITE(154878))); }))) * 0.5); (t241322 + (std::sin(({ double t241321 = (num(t_96423) * 2.1); (t241321 + (num(get(p_96419, NM(106), SITE(154879))) * 3.0)); })) * 0.3)); }); (t241324 + (std::sin(({ double t241323 = (num(t_96423) * 0.31); (t241323 + (num(get(p_96419, NM(106), SITE(154880))) * 7.0)); })) * 0.5)); }));
return made(SHAPE(2336), {Value(d_96422), ({ const Value t241325[] = {Value(({ double t241331 = (num(({ const Value t241326 = self; ({ const Value t241327[] = {Value(dx_96421), get(get(p_96419, NM(53), SITE(154881)), NM(108), SITE(154882)), get(p_96419, NM(100), SITE(154883))}; invoke(t241326, NM(3733), SITE(154884), t241327, uint32_t(3)); }); })) * 0.85); (t241331 * (1.0 - ({ Value t241330 = ({ const Value t241328 = get(p_96419, NM(299), SITE(154885)); truthy(t241328) ? t241328 : Value(0.0); }); (num(t241330) / num(add(add(Value(d_96422), ({ const Value t241329 = get(p_96419, NM(299), SITE(154886)); truthy(t241329) ? t241329 : Value(0.0); })), Value(1.0)))); }))); })), Value((-1.0)), Value(1.0)}; call(G.lim5_4420, undefined, t241325, uint32_t(3)); }), Value(({ double t241333 = (({ Value t241332 = get(p_96419, NM(901), SITE(154887)); (num(t241332) - (14.0 * std::log10((d_96422 / num(get(p_96419, NM(311), SITE(154888))))))); }) + (sway2_96424 * 0.8)); (t241333 + (8.0 * num(get(get(self, NM(3705), SITE(154889)), NM(794), SITE(154890))))); })), Value(({ double t241340 = ({ Value t241337 = get(e_96420, NM(104), SITE(154891)); f4781(Value(d_96422), t241337, ({ Value t241336 = ({ Value t241334 = G.HUMID_4431; element(t241334, get(self, NM(78), SITE(154892))); }); add(t241336, Value((20.0 * num(({ const Value t241335[] = {Value((num(get(self, NM(103), SITE(154893))) * 2.0))}; call(G.lim5_4420, undefined, t241335, uint32_t(1)); }))))); })); }); (t241340 * num(({ const Value t241338 = self; ({ const Value t241339[] = {Value(d_96422), get(p_96419, NM(106), SITE(154894))}; invoke(t241338, NM(3734), SITE(154895), t241339, uint32_t(2)); }); }))); })), ({ const Value t241341 = self; ({ const Value t241342[] = {Value(d_96422), get(get(p_96419, NM(53), SITE(154896)), NM(182), SITE(154897))}; invoke(t241341, NM(364), SITE(154898), t241342, uint32_t(2)); }); }), Value(({ Value t241344 = add(get(({ Value t241343 = G.ECHO_4412; element(t241343, get(e_96420, NM(3672), SITE(154899))); }), NM(488), SITE(154900)), Value((7.0 * std::log10((d_96422 / 300.0))))); (num(t241344) - (truthy(get(e_96420, NM(3671), SITE(154901))) ? 9.0 : 0.0)); })), (truthy(get(p_96419, NM(2644), SITE(154905))) ? Value(({ double t241347 = ({ Value t241345 = get(p_96419, NM(1587), SITE(154902)); (num(t241345) * G.SOUND_4423); }); (t241347 / ({ double t241346 = G.SOUND_4423; (t241346 + ((dx_96421 * num(get(p_96419, NM(2644), SITE(154903)))) / d_96422)); })); })) : get(p_96419, NM(1587), SITE(154904)))});
}
// function 145951
Value w16988(const Call& c) { (void)c;   const Value r_96646 = c.fn->held_()[0];  Value k_96653 = c[0]; 
return element(r_96646, k_96653);
}
// function 146384
Value w17074(const Call& c) { (void)c;   const Value N8_96899 = c.fn->held_()[0]; Box* who4_96897 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value c2_96910 = c[0]; 
return Value(!truthy(element(element(N8_96899, who4_96897->v), c2_96910)));
}
// function 146384
Value w17076(const Call& c) { (void)c;   const Value N8_96899 = c.fn->held_()[0]; const Value q2_96911 = c.fn->held_()[1];  Value c2_96912 = c[0]; 
return element(element(N8_96899, q2_96911), c2_96912);
}
// function 146491
Value w17111(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value who4_96998 = c.fn->held_()[0];  Value x_97002 = c[0]; 
return (equal(Value(kindOf(x_97002)), TX(1754)) ? x_97002 : ({ Value t243055; t243055 = ({ const Value t243057 = ({ const Value t243056 = element(get(self, NM(937), SITE(156333)), who4_96998); if (t243056.none()) goto L243054; element(t243056, x_97002); }); if (t243057.none()) goto L243054; element(t243057, 0.0); }); L243054: t243055; }));
}
// floor 146779
Value w17132(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_97076 = c[0]; 
const Value t243346 = get(self, NM(167), SITE(156692)); needObject(t243346); Value k_97077 = get(t243346, NM(135), SITE(156693)); Value X_97078 = get(t243346, NM(83), SITE(156694)); Value g_97079 = get(get(self, NM(167), SITE(156695)), NM(8), SITE(156696));
if (less(get(self, NM(1674), SITE(156697)), Value(0.02), 1)) {
{
Value a2_97080 = ({ const Value t243347[] = {get(self, NM(3761), SITE(156698))}; call(X_97078, undefined, t243347, uint32_t(1)); }); double r_97081 = ((0.14 + (0.64 * num(get(self, NM(1674), SITE(156699))))) * num(k_97077)); double b_97082 = Jmax(1.6, ({ double t243348 = (0.055 * num(k_97077)); (t243348 * (0.5 + (0.5 * num(get(self, NM(1674), SITE(156700)))))); })); double y_97083 = (num(g_97079) - (0.055 * num(k_97077)));
(void)({ const Value t243349 = TX(14130); set(x_97076, NM(25), t243349, SITE(156701)); t243349; });
(void)({ const Value t243350 = x_97076; invoke(t243350, NM(159), SITE(156702), nullptr, uint32_t(0)); });
(void)({ const Value t243351 = x_97076; ({ const Value t243352[] = {a2_97080, Value(y_97083), Value(r_97081), Value(b_97082), Value(0.0), Value(0.0), Value(G.TAU65_4464)}; invoke(t243351, NM(160), SITE(156703), t243352, uint32_t(7)); }); });
(void)({ const Value t243353 = x_97076; ({ const Value t243354[] = {add(a2_97080, Value((r_97081 * 0.7))), Value((y_97083 + (b_97082 * 0.3))), Value((r_97081 * 0.5)), Value((b_97082 * 0.7)), Value(0.0), Value(0.0), Value(G.TAU65_4464)}; invoke(t243353, NM(160), SITE(156704), t243354, uint32_t(7)); }); });
(void)({ const Value t243355 = x_97076; invoke(t243355, NM(161), SITE(156705), nullptr, uint32_t(0)); });
(void)({ const Value t243356 = TX(14131); set(x_97076, NM(158), t243356, SITE(156706)); t243356; });
(void)({ const double t243357 = 0.8; set(x_97076, NM(162), Value(t243357), SITE(156707)); t243357; });
(void)({ const Value t243358 = x_97076; invoke(t243358, NM(159), SITE(156708), nullptr, uint32_t(0)); });
(void)({ const Value t243359 = x_97076; ({ const Value t243360[] = {Value((num(a2_97080) - (r_97081 * 0.1))), Value((y_97083 - (b_97082 * 0.1))), Value((r_97081 * 0.6)), Value((b_97082 * 0.5)), Value(0.0), Value((M_PI * 1.1)), Value((M_PI * 1.7))}; invoke(t243359, NM(160), SITE(156709), t243360, uint32_t(7)); }); });
(void)({ const Value t243361 = x_97076; invoke(t243361, NM(163), SITE(156710), nullptr, uint32_t(0)); });
}
}
if (truthy(get(self, NM(623), SITE(156711)))) {
for (Walk t243362(get(self, NM(623), SITE(156712))); t243362.next();) { const Value t243363 = listOf(t243362.now()); Value m3_97084 = element(t243363, 0.0); Value d_97085 = element(t243363, 1.0); Value side7_97086 = element(t243363, 2.0); Value wet7_97087 = element(t243363, 3.0);
(void)({ Value t243365 = ({ const Value t243364[] = {m3_97084}; call(X_97078, undefined, t243364, uint32_t(1)); }); f4796(x_97076, t243365, (num(g_97079) - ((truthy(side7_97086) ? 0.045 : 0.13) * num(k_97077))), k_97077, d_97085, wet7_97087, undefined); });
}
}
return undefined;
}
// dry 147905
Value w17218(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_97563 = get(self, NM(120), SITE(157916));
return ({ const Value t244914 = ({ const Value t244913 = get(self, NM(1159), SITE(157917)); truthy(t244913) ? t244913 : Value(!truthy(h4_97563)); }); truthy(t244914) ? t244914 : Value(!((((((less(get(h4_97563, NM(103), SITE(157918)), Value(0.02), 1) || less(get(h4_97563, NM(488), SITE(157919)), Value(0.13), 1)) || less(get(h4_97563, NM(2902), SITE(157920)), Value(0.02), 1)) || less(get(h4_97563, NM(2875), SITE(157921)), Value(0.02), 1)) || less(get(h4_97563, NM(1253), SITE(157922)), Value(0.02), 1)) || less(get(h4_97563, NM(1179), SITE(157923)), Value(0.1), 1)) || less(get(h4_97563, NM(273), SITE(157924)), Value((-4.0)), 0))); });
}
// put 149292
Value w17362(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_98416 = c[0]; Value v_98417 = c[1]; 
if (truthy(({ const bool t246975 = equal(k_98416, TX(14217)); !t246975 ? Value(t246975) : get(self, NM(119), SITE(159794)); }))) {
{
Value a2_98418 = ({ const Value t246977 = ({ Value t246976 = G.SHARE3_4521; element(t246976, get(get(self, NM(179), SITE(159795)), NM(583), SITE(159796))); }); !t246977.none() ? t246977 : Value(0.85); }); Value b_98419 = ({ const Value t246978 = element(G.SHARE3_4521, v_98417); !t246978.none() ? t246978 : Value(0.85); });
if (less(b_98419, a2_98418, 0)) {
(void)({ const Value t246980 = get(({ const Value t246979[] = {get(self, NM(119), SITE(159797))}; call(G.liveOf_1737, undefined, t246979, uint32_t(1)); }), NM(583), SITE(159798)); ({ const Value t246981[] = {Value((num(b_98419) / num(a2_98418)))}; invoke(t246980, NM(344), SITE(159799), t246981, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t246982 = (equal(k_98416, TX(1763)) && !equal(v_98417, get(get(self, NM(179), SITE(159800)), NM(78), SITE(159801)))); !t246982 ? Value(t246982) : get(self, NM(119), SITE(159802)); }))) {
(void)({ const Value t246983 = self; ({ const Value t246984[] = {Value(true)}; invoke(t246983, NM(31), SITE(159803), t246984, uint32_t(1)); }); });
}
(void)({ const Value t246985 = v_98417; put(get(self, NM(179), SITE(159804)), k_98416, t246985); t246985; });
if (truthy(({ const Value t246988 = get(self, NM(447), SITE(159805)); !truthy(t246988) ? t246988 : Value(!truthy(({ const Value t246986 = listed({TX(1763), TX(14212), TX(14214), TX(14215)}); ({ const Value t246987[] = {k_98416}; invoke(t246986, NM(277), SITE(159806), t246987, uint32_t(1)); }); }))); }))) {
(void)({ const Value t246989 = v_98417; put(get(get(self, NM(447), SITE(159807)), NM(179), SITE(159808)), k_98416, t246989); t246989; });
}
(void)({ const Value t246990 = get(get(self, NM(3520), SITE(159809)), NM(1516), SITE(159810)); ({ const Value t246991[] = {TX(14211), get(self, NM(179), SITE(159811))}; invoke(t246990, NM(179), SITE(159812), t246991, uint32_t(2)); }); });
if (isIn(k_98416, G.TOUR_4520)) {
(void)({ const Value t246992 = null; set(self, NM(533), t246992, SITE(159813)); t246992; });
}
if (equal(k_98416, TX(14212))) {
(void)({ const Value t246993 = null; set(self, NM(102), t246993, SITE(159814)); t246993; });
}
if (equal(k_98416, TX(14214))) {
{
(void)({ Value t246995; t246995 = ({ const Value t246996 = get(self, NM(2237), SITE(159815)); if (t246996.none()) goto L246994; ({ const Value t246997[] = {v_98417}; invoke(t246996, NM(448), SITE(159816), t246997, uint32_t(1)); }); }); L246994: t246995; });
(void)({ const Value t246998 = self; invoke(t246998, NM(1216), SITE(159817), nullptr, uint32_t(0)); });
if ((equal(v_98417, Value(G.LIVE2_1441)) && !truthy(get(get(self, NM(179), SITE(159818)), NM(102), SITE(159819))))) {
(void)({ const Value t246999 = null; set(self, NM(102), t246999, SITE(159820)); t246999; });
}
}
}
if (isIn(k_98416, G.OWN4_1444)) {
(void)({ Value t247001; t247001 = ({ const Value t247002 = get(self, NM(2237), SITE(159821)); if (t247002.none()) goto L247000; ({ const Value t247003[] = {get(self, NM(179), SITE(159822))}; invoke(t247002, NM(1732), SITE(159823), t247003, uint32_t(1)); }); }); L247000: t247001; });
}
if (equal(k_98416, TX(14215))) {
{
(void)({ const Value t247004 = ({ 0.0; undefined; }); set(self, NM(902), t247004, SITE(159824)); t247004; });
(void)({ const Value t247005 = null; set(self, NM(119), t247005, SITE(159825)); t247005; });
}
}
if (equal(k_98416, TX(1763))) {
{
if (!truthy(element(G.LANDS_3184, v_98417))) {
(void)({ const double t247006 = 0.0; set(get(self, NM(179), SITE(159826)), NM(78), Value(t247006), SITE(159827)); t247006; });
}
(void)({ const Value t247009 = ({ const Value t247008 = ({ Value t247007 = get(self, NM(1377), SITE(159828)); element(t247007, get(self, NM(49), SITE(159829))); }); truthy(t247008) ? t247008 : Value(object()); }); set(self, NM(635), t247009, SITE(159830)); t247009; });
(void)({ const Value t247011 = ({ const Value t247010 = get(get(self, NM(635), SITE(159831)), NM(77), SITE(159832)); !t247010.none() ? t247010 : Value(1200.0); }); set(self, NM(1752), t247011, SITE(159833)); t247011; });
(void)({ const Value t247013 = ({ const Value t247012 = get(get(self, NM(635), SITE(159834)), NM(2569), SITE(159835)); !t247012.none() ? t247012 : Value(0.0); }); set(self, NM(2569), t247013, SITE(159836)); t247013; });
(void)({ const Value t247014 = null; set(self, NM(119), t247014, SITE(159837)); t247014; });
(void)({ const Value t247015 = null; set(self, NM(102), t247015, SITE(159838)); t247015; });
(void)({ const Value t247016 = self; ({ const Value t247017[] = {Value(true)}; invoke(t247016, NM(31), SITE(159839), t247017, uint32_t(1)); }); });
}
}
return undefined;
}
// shine 149854
Value w17417(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(258), SITE(160931))) ? (less(get(get(self, NM(258), SITE(160926)), NM(450), SITE(160927)), Value(0.3), 1) || less(get(get(self, NM(258), SITE(160928)), NM(428), SITE(160929)), Value(0.05), 1)) : !!truthy(get(self, NM(203), SITE(160930)))));
}
// put6 150127
Value f17454(double y2_98791, Value L3_98792, Value L0__98793, Value L0_98672, double e_98653, Value x_98628, Value at14_98789, Value soft9_98651, Value range3_98679, Box* pour_98667, Box* fuel2_98668, Box* level2_98670) { if (missing(L0__98793)) L0__98793 = L0_98672; 
double W0_98794 = (e_98653 - num(L0__98793)); double air_98796 = (truthy(at14_98789) ? 8.0 : 11.0);
while ((less(lengthOf(L3_98792, SITE(161637)), Value(1.0), 1) && less(f17456(L3_98792, air_98796, x_98628), Value(W0_98794), 1))) {
{
Box* k_98804 = box(Value(0.0));
(void)({ const Value t248403 = L3_98792; ({ const Value t248404[] = {Value(function(w17458, "", 2, {L3_98792, Value(reinterpret_cast<uint64_t>(k_98804), 0)}, 2))}; invoke(t248403, NM(21), SITE(161638), t248404, uint32_t(1)); }); });
(void)({ const Value t248405 = L3_98792; ({ const Value t248406[] = {k_98804->v, Value(1.0)}; invoke(t248405, NM(318), SITE(161639), t248406, uint32_t(2)); }); });
}
}
double n3_98798 = (num(lengthOf(L3_98792, SITE(161640))) - 1.0); double gap3_98799 = (truthy(n3_98798) ? ((W0_98794 - num(({ const Value t248407 = L3_98792; ({ const Value t248408[] = {Value(function(w17459, "", 2, {x_98628}, 2)), Value(0.0)}; invoke(t248407, NM(498), SITE(161641), t248408, uint32_t(2)); }); }))) / n3_98798) : 0.0);
Box* X_98800 = box(L0__98793);
(void)({ const Value t248409 = L3_98792; ({ const Value t248410[] = {Value(function(w17460, "", 2, {soft9_98651, x_98628, Value(n3_98798), range3_98679, Value(e_98653), Value(y2_98791), Value(reinterpret_cast<uint64_t>(X_98800), 0), Value(reinterpret_cast<uint64_t>(pour_98667), 0), Value(reinterpret_cast<uint64_t>(fuel2_98668), 0), Value(reinterpret_cast<uint64_t>(level2_98670), 0), L3_98792, Value(gap3_98799)}, 2))}; invoke(t248409, NM(21), SITE(161642), t248410, uint32_t(1)); }); });
return undefined;
}
// function 150594
Value w17509(const Call& c) { Globals& G = *now_; (void)c;     Value b_98946 = c[0]; 
return ({ const Value t248921 = get(b_98946, NM(3811), SITE(162056)); truthy(t248921) ? t248921 : Value(({ Value t248920 = get(b_98946, NM(495), SITE(162057)); less(t248920, Value(G.ON_4554), 1); })); });
}
// lines 151507
Value w17560(const Call& c) { Globals& G = *now_; (void)c;     Value x_99052 = c[0]; 
return ({ Arr* t249170 = array(6); t249170->push(listed({TX(2), TX(14405)})); t249170->push(listed({TX(2), TX(14406)})); t249170->push(listed({TX(1392), TX(14407)})); t249170->push(listed({TX(2453), TX(14408), TX(162)})); spread(t249170, (truthy(get(x_99052, NM(2001), SITE(162285))) ? listed({listed({TX(2), glue({TX(14409), ({ const Value t249171[] = {get(x_99052, NM(2001), SITE(162283))}; call(G.sec4_4572, undefined, t249171, uint32_t(1)); }), TX(2794)})}), listed({TX(2453), TX(14410), TX(162)}), listed({TX(2), glue({({ const Value t249172[] = {add(get(x_99052, NM(2001), SITE(162284)), Value(0.04))}; call(G.sec4_4572, undefined, t249172, uint32_t(1)); }), TX(14411)})})}) : listed({listed({TX(2), TX(14412)}), listed({TX(2453), TX(14413), TX(162)}), listed({TX(2), TX(14414)})}))); t249170->push(listed({TX(2453), TX(14415), TX(162)})); Value{t249170}; });
}
// tease 151674
Value w17611(const Call& c) { (void)c;      
return TX(14612);
}
// then 152042
Value w17721(const Call& c) { (void)c;     Value x_99196 = c[0]; Value k_99197 = c[1]; 
return ({ Arr* t249262 = array(3); spread(t249262, (equal(get(get(x_99196, NM(217), SITE(162427)), NM(85), SITE(162428)), TX(2482)) ? listed({listed({TX(14375), TX(15060), TX(14680)})}) : (equal(k_99197, TX(15055)) ? listed({listed({TX(14375), TX(15061), TX(14680)})}) : listed({listed({TX(14375), TX(15062), TX(14680)})})))); t249262->push(listed({TX(1392), TX(15063)})); t249262->push(listed({TX(2), TX(15064)})); Value{t249262}; });
}
// log 152048
Value w17723(const Call& c) { (void)c;      
return TX(15065);
}
// open8 152326
Value w17806(const Call& c) { (void)c;     Value x_99283 = c[0]; 
return ({ const Value t249330 = listed({TX(2956), TX(2397)}); ({ const Value t249331[] = {({ Value t249333; t249333 = ({ const Value t249334 = get(get(x_99283, NM(77), SITE(162613)), NM(1978), SITE(162614)); if (t249334.none()) goto L249332; get(t249334, NM(75), SITE(162615)); }); L249332: t249333; })}; invoke(t249330, NM(277), SITE(162616), t249331, uint32_t(1)); }); });
}
// The 152675
Value w17845(const Call& c) { Globals& G = *now_; (void)c;     Value i_99355 = c[0]; Value lent2_99356 = c[1]; 
return ({ const Value t249410 = ({ const bool t249408 = !truthy(lent2_99356); !t249408 ? Value(t249408) : ({ const Value t249407[] = {i_99355}; call(G.given_4617, undefined, t249407, uint32_t(1)); }); }); truthy(t249410) ? t249410 : add(TX(2928), ({ const Value t249409[] = {i_99355}; call(G.carName_4616, undefined, t249409, uint32_t(1)); })); });
}
// added 152827
Value w17872(const Call& c) { (void)c;     Value l_99397 = c[0]; 
return ({ const Value t249494 = ({ const Value t249489 = global(NM(50), SITE(162703)); ({ const Value t249490[] = {({ const Value t249492 = ({ const Value t249491 = l_99397; truthy(t249491) ? t249491 : Value(array()); }); ({ const Value t249493[] = {Value(function(w17873, "", 2, {}, 2)), Value(object())}; invoke(t249492, NM(498), SITE(162704), t249493, uint32_t(2)); }); })}; invoke(t249489, NM(51), SITE(162705), t249490, uint32_t(1)); }); }); ({ const Value t249495[] = {Value(function(w17874, "", 1, {}, 2))}; invoke(t249494, NM(52), SITE(162706), t249495, uint32_t(1)); }); });
}
// function 154122
Value w18154(const Call& c) { (void)c;     Value l_99900 = c[0]; 
return get(l_99900, NM(2047), SITE(163836));
}
// weekText 154450
Value w18195(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99999 = c[0]; 
return ({ const Value t251261 = ({ const Value t251260[] = {s2_99999}; call(G.weekSum_4798, undefined, t251260, uint32_t(1)); }); ({ const Value t251262[] = {Value(function(w18196, "", 1, {s2_99999}, 2))}; invoke(t251261, NM(16), SITE(164046), t251262, uint32_t(1)); }); });
}
// function 155659
Value w18297(const Call& c) { Globals& G = *now_; (void)c;     Value c3_100231 = c[0]; 
return ({ const Value t252114[] = {get(c3_100231, NM(110), SITE(164920))}; call(G.roadable_4686, undefined, t252114, uint32_t(1)); });
}
// function 155679
Value w18322(const Call& c) { (void)c;     Value x_100269 = c[0]; 
return element(x_100269, 1.0);
}
// function 156077
Value w18458(const Call& c) { (void)c;   const Value S37_100537 = c.fn->held_()[0]; const Value host4_100536 = c.fn->held_()[1];   
return f18456(76.0, ({ const Value t253306 = ({ Value t253303; t253303 = ({ const Value t253305 = ({ const Value t253304 = get(S37_100537, NM(1781), SITE(166215)); if (t253304.none()) goto L253302; get(t253304, NM(928), SITE(166216)); }); if (t253305.none()) goto L253302; get(t253305, NM(784), SITE(166217)); }); L253302: t253303; }); truthy(t253306) ? t253306 : Value(0.0); }), host4_100536);
}
// function 157248
Value w18576(const Call& c) { (void)c;   const Value c2_100853 = c.fn->held_()[0];  Value p_100854 = c[0]; 
return ({ Value t254120 = get(c2_100853, NM(122), SITE(167104)); f5319(p_100854, t254120, get(c2_100853, NM(77), SITE(167105))); });
}
// HIGH 157399
Value w18614(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH6_4949);
}
// function 158168
Value w18701(const Call& c) { (void)c;     Value c2_101116 = c[0]; 
return ({ const Value t254755 = c2_101116; ({ const Value t254756[] = {TX(3936), Value(function(w18702, "", 1, {c2_101116}, 2))}; invoke(t254755, NM(2207), SITE(167527), t254756, uint32_t(2)); }); });
}
// rest 158635
Value w18829(const Call& c) { Globals& G = *now_; (void)c;      
return G.rest4_5071;
}
// function 159075
Value w18870(const Call& c) { (void)c;     Value c2_101422 = c[0]; 
if (!equal(get(get(c2_101422, NM(630), SITE(168157)), NM(927), SITE(168158)), TX(3309))) {
return undefined;
}
const Value t255536 = get(c2_101422, NM(2201), SITE(168159)); needObject(t255536); Value k_101423 = get(t255536, NM(135), SITE(168160)); Value B12_101424 = get(t255536, NM(88), SITE(168161)); Value w_101425 = get(t255536, NM(4), SITE(168162)); double L3_101426 = (num(w_101425) / num(k_101423)); double S03_101427 = (L3_101426 * 0.1); double T03_101428 = (L3_101426 * 0.56); Value u_101429 = ({ const Value t255537 = get(get(c2_101422, NM(77), SITE(168163)), NM(1102), SITE(168164)); truthy(t255537) ? t255537 : Value(0.0); });
if (truthy(u_101429)) {
(void)({ const Value t255538 = get(c2_101422, NM(221), SITE(168165)); ({ const Value t255539[] = {Value(0.0), B12_101424, Value(function(w18871, "", 1, {Value(S03_101427), u_101429, c2_101422}, 2))}; invoke(t255538, NM(53), SITE(168166), t255539, uint32_t(3)); }); });
}
if (({ Value t255540 = get(get(c2_101422, NM(77), SITE(168167)), NM(1709), SITE(168168)); !equal(t255540, ({ 0.0; undefined; })); })) {
(void)({ const Value t255541 = get(c2_101422, NM(221), SITE(168169)); ({ const Value t255542[] = {Value(((T03_101428 + 0.1) * num(k_101423))), Value((num(B12_101424) - (2.4 * num(k_101423)))), Value(function(w18872, "", 1, {c2_101422}, 2))}; invoke(t255541, NM(53), SITE(168170), t255542, uint32_t(3)); }); });
}
return undefined;
}
// function 159870
Value w18967(const Call& c) { (void)c;   const Value c2_101673 = c.fn->held_()[0];  Value p_101675 = c[0]; 
{ double n3_101678 = 1.0;
for (; (n3_101678 < 5.0); (n3_101678 = (n3_101678 + 1.0))) {
(void)({ const Value t256269 = p_101675; ({ const Value t256270[] = {listed({listed({Value(((-n3_101678) * 0.055)), Value(0.0)}), listed({Value(0.0), Value(((-n3_101678) * 0.055))})}), TX(16514), Value(0.003)}; invoke(t256269, NM(183), SITE(168709), t256270, uint32_t(3)); }); });
} }
double u_101676 = (0.5 + (0.5 * std::sin((num(get(c2_101673, NM(122), SITE(168710))) * 0.31)))); double y_101677 = ((-0.06) - (0.24 * u_101676));
(void)({ const Value t256271 = p_101675; ({ const Value t256272[] = {listed({listed({Value((-0.02)), Value((-0.02))}), listed({Value((-0.02)), Value(y_101677)})}), TX(16515), Value(0.003)}; invoke(t256271, NM(183), SITE(168711), t256272, uint32_t(3)); }); });
(void)({ const Value t256273 = p_101675; ({ const Value t256274[] = {Value((-0.02)), Value(y_101677), Value(0.011), TX(16516), Value(0.0)}; invoke(t256273, NM(112), SITE(168712), t256274, uint32_t(5)); }); });
for (Walk t256275(listed({Value((-1.0)), Value(1.0)})); t256275.next();) { Value d_101679 = t256275.now();
{ double n3_101680 = 0.0;
for (; (n3_101680 < 3.0); (n3_101680 = (n3_101680 + 1.0))) {
(void)({ const Value t256277 = p_101675; ({ const Value t256278[] = {listed({listed({Value((-0.02)), Value(y_101677)}), listed({Value(((-0.02) + (num(d_101679) * 0.018))), Value(((y_101677 + 0.01) - (n3_101680 * 0.009)))})}), TX(16516), Value(0.003)}; invoke(t256277, NM(183), SITE(168713), t256278, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 160135
Value w19021(const Call& c) { (void)c;     Value c2_101817 = c[0]; 
return Value((less(get(c2_101817, NM(102), SITE(169007)), Value(21.0), 1) || less(get(c2_101817, NM(102), SITE(169008)), Value(5.0), 0)));
}
// function 160154
Value w19033(const Call& c) { (void)c;   Box* s2_101827 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_101827->v = Value(Jmod((num(s2_101827->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// standing3 160788
Value w19136(const Call& c) { Globals& G = *now_; (void)c;     Value k_102111 = c[0]; Value G16_102112 = c[1]; Value dead2_102113 = c[2]; 
Value d_102114 = made(SHAPE(149), {k_102111}); Value at14_102115 = (truthy(dead2_102113) ? ({ const Value t257495[] = {d_102114, G16_102112}; call(G.wrecked_5118, undefined, t257495, uint32_t(2)); }) : ({ const Value t257496[] = {d_102114}; call(G.low7_5105, undefined, t257496, uint32_t(1)); })); const Value t257497 = at14_102115; needObject(t257497); Value hood_102116 = get(t257497, NM(1277), SITE(169466)); Value car3_102117 = restOf(t257497, {NM(1277)});
return made(SHAPE(2610), {car3_102117, listed({({ const Value t257498[] = {d_102114, G16_102112, ({ const Value t257499 = get(at14_102115, NM(169), SITE(169467)); truthy(t257499) ? t257499 : Value(0.0); }), Value(0.0), Value(0.0), made(SHAPE(2611), {dead2_102113, Value((truthy(dead2_102113) ? 0.25 : 0.0))})}; call(G.ghost_5108, undefined, t257498, uint32_t(6)); })})});
}
// function 160891
Value w19147(const Call& c) { Globals& G = *now_; (void)c;     Value p3_102141 = c[0]; 
(void)({ const Value t257573 = p3_102141; ({ const Value t257574[] = {TX(16653), TX(16654), G.INK13_5082, Value(0.012)}; invoke(t257573, NM(217), SITE(169503), t257574, uint32_t(4)); }); });
{ double n3_102142 = 0.0;
for (; (n3_102142 < 9.0); (n3_102142 = (n3_102142 + 1.0))) {
(void)({ const Value t257576 = p3_102141; ({ const Value t257577[] = {listed({listed({Value(((-0.5) + (n3_102142 * 0.115))), Value((-0.13))}), listed({Value(((-0.46) + (n3_102142 * 0.112))), Value(0.14)})}), TX(16655), Value(0.012)}; invoke(t257576, NM(183), SITE(169504), t257577, uint32_t(3)); }); });
} }
return undefined;
}
// function 162311
Value w19241(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102401 = c[0]; 
const Value t258003 = c2_102401; needObject(t258003); Value P14_102402 = get(t258003, NM(630), SITE(169830)); Value G16_102403 = get(t258003, NM(425), SITE(169831)); double d_102404 = (truthy(get(G16_102403, NM(552), SITE(169832))) ? (-1.0) : 1.0); double x_102405 = (truthy(get(G16_102403, NM(552), SITE(169837))) ? ({ double t258004 = (num(get(G16_102403, NM(1910), SITE(169833))) - 0.55); Jmax(t258004, num(get(P14_102402, NM(447), SITE(169834)))); }) : ({ double t258005 = (num(get(G16_102403, NM(532), SITE(169835))) - 0.15); Jmin(t258005, num(add(get(G16_102403, NM(1910), SITE(169836)), Value(0.62)))); })); Value w_102406 = ({ const Value t258006[] = {TX(2877), get(P14_102402, NM(447), SITE(169838))}; construct(G.Way2_4924, t258006, uint32_t(2)); });
(void)({ const Value t258009 = ({ const Value t258007 = w_102406; ({ const Value t258008[] = {Value(x_102405)}; invoke(t258007, NM(916), SITE(169839), t258008, uint32_t(1)); }); }); ({ const Value t258010[] = {Value((-d_102404))}; invoke(t258009, NM(641), SITE(169840), t258010, uint32_t(1)); }); });
Value t0_102407 = get(w_102406, NM(122), SITE(169841));
(void)({ const Value t258019 = ({ const Value t258017 = ({ const Value t258015 = ({ const Value t258013 = ({ const Value t258011 = w_102406; ({ const Value t258012[] = {TX(1110), Value(2.6), made(SHAPE(879), {made(SHAPE(975), {Value(0.62)})})}; invoke(t258011, NM(920), SITE(169842), t258012, uint32_t(3)); }); }); ({ const Value t258014[] = {TX(926), Value(1.8), made(SHAPE(879), {made(SHAPE(975), {Value(0.1)})})}; invoke(t258013, NM(920), SITE(169843), t258014, uint32_t(3)); }); }); ({ const Value t258016[] = {TX(988), Value(1.8)}; invoke(t258015, NM(920), SITE(169844), t258016, uint32_t(2)); }); }); ({ const Value t258018[] = {get(P14_102402, NM(447), SITE(169845))}; invoke(t258017, NM(916), SITE(169846), t258018, uint32_t(1)); }); }); invoke(t258019, NM(75), SITE(169847), nullptr, uint32_t(0)); });
return made(SHAPE(2574), {get(w_102406, NM(122), SITE(169848)), listed({listed({add(t0_102407, Value(2.9)), TX(2877), TX(16676)})}), listed({listed({add(t0_102407, Value(2.7)), TX(3930), Value(0.0), Value(0.6)})}), Value(function(w19242, "at", 1, {w_102406, t0_102407}, 2))});
}
// function 162369
Value w19257(const Call& c) { (void)c;   const Value P14_102442 = c.fn->held_()[0];  Value __102454 = c[0]; Value i_102455 = c[1]; 
return listed({({ Value t258142 = add(get(P14_102442, NM(12), SITE(169946)), Value(0.1)); add(t258142, Value((num(i_102455) * 0.42))); }), Value(1.0), Value(double(i32(num(i_102455)) & i32(1.0))), Value((0.95 * Jpow(0.9, num(i_102455))))});
}
// function 162403
Value w19268(const Call& c) { Globals& G = *now_; (void)c;   const Value t_102480 = c.fn->held_()[0];  Value p2_102485 = c[0]; 
return ({ const Value t258224[] = {p2_102485, made(SHAPE(2566), {t_102480, Value((less(t_102480, Value(5.0), 0) ? (-1.0) : 1.0))})}; call(G.robot_1547, undefined, t258224, uint32_t(2)); });
}
// function 162448
Value w19282(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102525 = c[0]; 
const Value t258363 = c2_102525; needObject(t258363); Value P14_102526 = get(t258363, NM(630), SITE(170105)); Value G16_102527 = get(t258363, NM(425), SITE(170106)); double d_102528 = (truthy(get(G16_102527, NM(552), SITE(170107))) ? (-1.0) : 1.0); double x_102529 = (truthy(get(G16_102527, NM(552), SITE(170111))) ? (num(get(G16_102527, NM(1910), SITE(170108))) - 0.55) : ({ double t258364 = (num(get(G16_102527, NM(532), SITE(170109))) - 0.15); Jmin(t258364, num(add(get(G16_102527, NM(1910), SITE(170110)), Value(0.62)))); })); Value w_102530 = ({ const Value t258365[] = {TX(2879), get(P14_102526, NM(447), SITE(170112))}; construct(G.Way2_4924, t258365, uint32_t(2)); });
(void)({ const Value t258368 = ({ const Value t258366 = w_102530; ({ const Value t258367[] = {Value(x_102529)}; invoke(t258366, NM(916), SITE(170113), t258367, uint32_t(1)); }); }); ({ const Value t258369[] = {Value((-d_102528))}; invoke(t258368, NM(641), SITE(170114), t258369, uint32_t(1)); }); });
Value t0_102531 = get(w_102530, NM(122), SITE(170115));
(void)({ const Value t258376 = ({ const Value t258374 = ({ const Value t258372 = ({ const Value t258370 = w_102530; ({ const Value t258371[] = {TX(4357), Value(4.0), made(SHAPE(107), {TX(4523), TX(4065)})}; invoke(t258370, NM(920), SITE(170116), t258371, uint32_t(3)); }); }); ({ const Value t258373[] = {TX(61), Value(1.6)}; invoke(t258372, NM(920), SITE(170117), t258373, uint32_t(2)); }); }); ({ const Value t258375[] = {get(P14_102526, NM(447), SITE(170118))}; invoke(t258374, NM(916), SITE(170119), t258375, uint32_t(1)); }); }); invoke(t258376, NM(75), SITE(170120), nullptr, uint32_t(0)); });
return made(SHAPE(2574), {get(w_102530, NM(122), SITE(170121)), listed({listed({add(t0_102531, Value(3.0)), TX(2879), TX(16698)})}), Value(array()), Value(function(w19283, "at", 1, {w_102530, Value(x_102529), Value(d_102528), G16_102527, t0_102531}, 2))});
}
// at 162481
Value w19289(const Call& c) { (void)c;   const Value w_102552 = c.fn->held_()[0]; const Value SHUT2_102554 = c.fn->held_()[1]; const Value t0_102553 = c.fn->held_()[2]; const Value x_102551 = c.fn->held_()[3];  Value t_102555 = c[0]; 
Value m3_102556 = ({ const Value t258430 = w_102552; ({ const Value t258431[] = {t_102555}; invoke(t258430, NM(53), SITE(170168), t258431, uint32_t(1)); }); }); bool shut3_102557 = less(t_102555, SHUT2_102554, 3);
if ((equal(get(m3_102556, NM(113), SITE(170169)), TX(788)) && less(t_102555, add(t0_102553, Value(1.0)), 0))) {
(void)({ const Value t258432 = TX(3028); set(m3_102556, NM(57), t258432, SITE(170170)); t258432; });
}
return made(SHAPE(2640), {m3_102556, Value(shut3_102557), listed({Value(function(w19290, "", 1, {x_102551, t_102555, t0_102553, Value(shut3_102557)}, 2))})});
}
// function 162710
Value w19342(const Call& c) { (void)c;   const Value file2_102643 = c.fn->held_()[0];  Value r_102647 = c[0]; 
if (!truthy(get(r_102647, NM(1213), SITE(170354)))) {
throw Thrown{({ Value t258634 = add(file2_102643, TX(197)); add(t258634, get(r_102647, NM(2631), SITE(170355))); })};
}
return ({ const Value t258635 = r_102647; invoke(t258635, NM(3624), SITE(170356), nullptr, uint32_t(0)); });
}
// speak 163352
Value w19410(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_102859 = c[0]; Value id_102860 = c[1]; Value t259395 = c[2]; if (t259395.undef()) t259395 = Value(0.0); Value wait_102861 = t259395; 
(void)({ const Value t259404 = made(SHAPE(2653), {who4_102859, id_102860, ({ const Value t259399 = ({ Value t259397; t259397 = ({ const Value t259398 = element(G.BY_5162, id_102860); if (t259398.none()) goto L259396; element(t259398, 3.0); }); L259396: t259397; }); truthy(t259399) ? t259399 : TX(2); }), Value((-num(wait_102861))), Value((1.5 + (num(lengthOf(({ const Value t259403 = ({ Value t259401; t259401 = ({ const Value t259402 = element(G.BY_5162, id_102860); if (t259402.none()) goto L259400; element(t259402, 3.0); }); L259400: t259401; }); truthy(t259403) ? t259403 : TX(2); }), SITE(171066))) * 0.055)))}); set(self, NM(2034), t259404, SITE(171067)); t259404; });
(void)({ Value t259406; t259406 = ({ const Value t259407 = self; const Value t259408 = get(t259407, NM(2545), SITE(171068)); if (t259408.none()) goto L259405; ({ const Value t259409[] = {id_102860}; call(t259408, t259407, t259409, uint32_t(1)); }); }); L259405: t259406; });
return undefined;
}
// function 163552
Value w19446(const Call& c) { (void)c;   Box* X_102934 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Y_102935 = c.fn->held_()[1];  Value q2_102938 = c[0]; 
double dx_102939 = ({ double t259818 = ({ Value t259815 = get(q2_102938, NM(7), SITE(171497)); (num(t259815) - num(X_102934->v)); }); Jmax(Jmax(t259818, 0.0), ({ double t259817 = ({ Value t259816 = X_102934->v; (num(t259816) - num(get(q2_102938, NM(7), SITE(171498)))); }); (t259817 - num(get(q2_102938, NM(4), SITE(171499)))); })); }); double dy_102940 = ({ double t259820 = (num(get(q2_102938, NM(8), SITE(171500))) - num(Y_102935)); Jmax(Jmax(t259820, 0.0), ({ double t259819 = (num(Y_102935) - num(get(q2_102938, NM(8), SITE(171501)))); (t259819 - num(get(q2_102938, NM(182), SITE(171502)))); })); });
return listed({Value(((Jhypot(dx_102939, dy_102940) * 40.0) + std::sqrt(({ Value t259821 = get(q2_102938, NM(4), SITE(171503)); (num(t259821) * num(get(q2_102938, NM(182), SITE(171504)))); })))), q2_102938, Value(Jhypot(dx_102939, dy_102940))});
}
// function 163990
Value w19531(const Call& c) { (void)c;   const Value room8_103204 = c.fn->held_()[0];  Value b_103205 = c[0]; 
return ({ const Value t260692 = b_103205; ({ const Value t260693[] = {TX(4847), Value(equal(get(get(b_103205, NM(2359), SITE(172365)), NM(419), SITE(172366)), room8_103204))}; invoke(t260692, NM(2353), SITE(172367), t260693, uint32_t(2)); }); });
}
// sold 164399
Value w19607(const Call& c) { (void)c;     Value d_103397 = c[0]; 
return made(SHAPE(2606), {(equal(get(d_103397, NM(907), SITE(172723)), TX(4568)) ? TX(16804) : TX(16805)), listed({made(SHAPE(2683), {TX(2201), TX(3328), get(d_103397, NM(110), SITE(172724)), get(d_103397, NM(1019), SITE(172725)), get(d_103397, NM(1895), SITE(172726)), get(d_103397, NM(1340), SITE(172727)), Value(14.5), Value(0.0), Value(function(w19608, "play", 1, {d_103397}, 2))})})});
}
// planks2 164864
Value w19681(const Call& c) { (void)c;     Value p_103573 = c[0]; Value a2_103574 = c[1]; Value b_103575 = c[2]; Value w_103576 = c[3]; Value h4_103577 = c[4]; Value step4_103578 = c[5]; Value col_103579 = c[6]; Value R3_103580 = c[7]; Value t261561 = c[8]; if (t261561.undef()) t261561 = Value(0.22); Value dark5_103581 = t261561; 
(void)({ const Value t261562 = p_103573; ({ const Value t261563[] = {a2_103574, b_103575, w_103576, h4_103577, col_103579, Value(0.0)}; invoke(t261562, NM(126), SITE(173104), t261563, uint32_t(6)); }); });
{ Value q2_103582 = a2_103574;
for (; ({ Value t261565 = q2_103582; less(t261565, Value((num(add(a2_103574, w_103576)) - 0.01)), 0); }); (void)(q2_103582 = add(q2_103582, step4_103578))) {
{
double e_103583 = Jmin(num(step4_103578), ({ Value t261566 = add(a2_103574, w_103576); (num(t261566) - num(q2_103582)); }));
(void)({ const Value t261567 = p_103573; ({ const Value t261568[] = {q2_103582, b_103575, Value(e_103583), h4_103577, glue({TX(16837), ({ const Value t261569 = Value((num(call(R3_103580, undefined, nullptr, uint32_t(0))) * num(dark5_103581))); ({ const Value t261570[] = {Value(3.0)}; invoke(t261569, NM(174), SITE(173105), t261570, uint32_t(1)); }); }), TX(21)}), Value(0.0)}; invoke(t261567, NM(126), SITE(173106), t261568, uint32_t(6)); }); });
(void)({ const Value t261571 = p_103573; ({ const Value t261572[] = {listed({listed({q2_103582, b_103575}), listed({q2_103582, add(b_103575, h4_103577)})}), TX(16838), Value(0.014)}; invoke(t261571, NM(183), SITE(173107), t261572, uint32_t(3)); }); });
if (less(call(R3_103580, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) {
(void)({ const Value t261573 = p_103573; ({ const Value t261574[] = {listed({listed({add(q2_103582, Value((e_103583 * 0.5))), add(b_103575, Value((num(h4_103577) * num(call(R3_103580, undefined, nullptr, uint32_t(0))))))}), listed({({ Value t261575 = q2_103582; add(t261575, Value((e_103583 * (0.45 + (0.1 * num(call(R3_103580, undefined, nullptr, uint32_t(0)))))))); }), add(b_103575, Value((num(h4_103577) * num(call(R3_103580, undefined, nullptr, uint32_t(0))))))})}), TX(16839), Value(0.01)}; invoke(t261573, NM(183), SITE(173108), t261574, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 165289
Value w19731(const Call& c) { (void)c;   const Value p_103847 = c.fn->held_()[0];  Value q2_103865 = c[0]; Value n3_103866 = c[1]; 
(void)({ const Value t262195 = p_103847; ({ const Value t262196[] = {get(q2_103865, NM(235), SITE(173394)), Value((num(lengthOf(get(q2_103865, NM(1383), SITE(173395)), SITE(173396))) * 0.54)), Value(0.6), Value(0.09)}; invoke(t262195, NM(315), SITE(173397), t262196, uint32_t(4)); }); });
(void)({ const Value t262197 = p_103847; ({ const Value t262198[] = {get(q2_103865, NM(110), SITE(173398)), get(q2_103865, NM(7), SITE(173399)), Value(0.0), Value(1.0), made(SHAPE(825), {get(q2_103865, NM(1019), SITE(173400)), Value(2.0)})}; invoke(t262197, NM(928), SITE(173401), t262198, uint32_t(5)); }); });
return undefined;
}
// function 165542
Value w19768(const Call& c) { (void)c;     Value p2_104001 = c[0]; 
(void)({ const Value t262619 = p2_104001; ({ const Value t262620[] = {Value(6.24), Value(0.96), Value(0.5), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.75)}; invoke(t262619, NM(314), SITE(173670), t262620, uint32_t(5)); }); });
(void)({ const Value t262621 = p2_104001; ({ const Value t262622[] = {Value(7.2), Value(0.8), Value(1.3), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.2), Value(0.5)}; invoke(t262621, NM(314), SITE(173671), t262622, uint32_t(6)); }); });
(void)({ const Value t262623 = p2_104001; ({ const Value t262624[] = {Value(0.03), Value(0.87), Value(0.28), listed({Value(255.0), Value(70.0), Value(50.0)}), Value(0.55)}; invoke(t262623, NM(314), SITE(173672), t262624, uint32_t(5)); }); });
return undefined;
}
// function 165649
Value w19784(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_104045 = c[0]; 
(void)({ const Value t262726 = e_104045; invoke(t262726, NM(3566), SITE(173739), nullptr, uint32_t(0)); });
Value q2_104046 = ({ const Value t262727 = get(e_104045, NM(3542), SITE(173740)); ({ const Value t262728[] = {TX(13830)}; invoke(t262727, NM(3543), SITE(173741), t262728, uint32_t(1)); }); });
if (truthy(q2_104046)) {
(void)({ const Value t262729 = self; ({ const Value t262730[] = {get(get(q2_104046, NM(2359), SITE(173742)), NM(1186), SITE(173743))}; invoke(t262729, NM(3987), SITE(173744), t262730, uint32_t(1)); }); });
} else {
(void)({ const Value t262731 = self; invoke(t262731, NM(1635), SITE(173745), nullptr, uint32_t(0)); });
}
return undefined;
}
// sheet10 166462
Value w19878(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double w_104499 = num(c.fn->held_()[0]); const double h4_104500 = num(c.fn->held_()[1]);  Value r_104528 = c[0]; Value col_104529 = c[1]; Value z_104530 = c[2]; Value more7_104531 = c[3]; 
return ({ const Value t264011 = self; ({ const Value t264012[] = {Value(2.0), z_104530, Value(function(w19879, "", 1, {Value(w_104499), Value(h4_104500), col_104529, more7_104531, r_104528}, 2))}; invoke(t264011, NM(1191), SITE(174886), t264012, uint32_t(3)); }); });
}
// function 166479
Value w19884(const Call& c) { Globals& G = *now_; (void)c;   const Value b2_104538 = c.fn->held_()[0]; const Value up6_104510 = c.fn->held_()[1];  Value v_104539 = c[0]; Value i_104540 = c[1]; 
return ({ const Value t264043[] = {v_104539, element(b2_104538, i_104540), up6_104510}; call(G.mix35_5337, undefined, t264043, uint32_t(3)); });
}
// burst 167255
Value w19984(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104909 = c[0]; Value u_104910 = c[1]; const Value t265043 = listOf(c[2]); Value at14_104911 = element(t265043, 0.0); Value a2_104912 = element(t265043, 1.0); Value b_104913 = element(t265043, 2.0); Value r_104914 = element(t265043, 3.0); Value col_104915 = element(t265043, 4.0); 
double n3_104916 = 38.0; Value c2_104917 = glue({TX(2404), col_104915, TX(21)});
if (less(u_104910, Value(0.5), 0)) {
(void)({ const Value t265044 = p_104909; ({ const Value t265045[] = {a2_104912, b_104913, Value(({ double t265046 = (num(r_104914) * 0.7); (t265046 * num(add(Value(0.4), u_104910))); })), col_104915, Value((0.5 * (1.0 - (num(u_104910) / 0.5))))}; invoke(t265044, NM(314), SITE(175609), t265045, uint32_t(5)); }); });
}
{ double i_104918 = 0.0;
for (; (i_104918 < n3_104916); (i_104918 = (i_104918 + 1.0))) {
{
double e_104919 = ({ double t265050 = ({ double t265048 = (i_104918 / n3_104916); (t265048 * num(G.TAU84_5385)); }); (t265050 + (num(({ const Value t265049[] = {Value(double(i32((num(at14_104911) * 10.0)) | i32(0.0))), Value(i_104918)}; call(G.hash_224, undefined, t265049, uint32_t(2)); })) * 0.2)); }); double v_104920 = (num(r_104914) * (0.62 + (0.42 * num(({ const Value t265051[] = {Value(51.0), Value(i_104918), Value(double(i32((num(at14_104911) * 10.0)) | i32(0.0)))}; call(G.hash_224, undefined, t265051, uint32_t(3)); }))))); double life_104921 = (1.35 + (0.7 * num(({ const Value t265052[] = {Value(52.0), Value(i_104918)}; call(G.hash_224, undefined, t265052, uint32_t(2)); })))); double q2_104922 = (num(u_104910) / life_104921);
if ((q2_104922 >= 1.0)) {
continue;
}

(void)({ const Value t265053 = p_104909; ({ const Value t265054[] = {Value(Jpow((1.0 - q2_104922), 0.8)), Value(function(w19986, "", 1, {u_104910, c2_104917, a2_104912, Value(e_104919), Value(v_104920), b_104913}, 2))}; invoke(t265053, NM(982), SITE(175610), t265054, uint32_t(2)); }); });
}
} }
return undefined;
}
// live 167672
Value w20038(const Call& c) { Globals& G = *now_; (void)c;     Value p_105183 = c[0]; Value t_105184 = c[1]; 
Value x_105185 = ({ const Value t265653[] = {Value(4.6), Value(6.7), ({ const Value t265654[] = {t_105184, Value(0.9), Value(4.4)}; call(G.st3_5365, undefined, t265654, uint32_t(3)); })}; call(G.mix38_5410, undefined, t265653, uint32_t(3)); });
(void)({ const Value t265655[] = {p_105183, made(SHAPE(1039), {Value(0.0), Value(2.0)}), x_105185, Value(1.0), made(SHAPE(1041), {Value((num(x_105185) * 3.0)), Value(1.0)})}; call(G.auto_5422, undefined, t265655, uint32_t(5)); });
(void)({ const Value t265656[] = {p_105183, Value(9.15), TX(2614), ({ Obj* t265657 = object(4); t265657->put(NM(122), t_105184); t265657->put(NM(114), Value((-1.0))); t265657->put(NM(113), (less(t_105184, Value(4.5), 0) ? TX(959) : TX(790))); copyInto(t265657, (less(t_105184, Value(4.5), 0) ? made(SHAPE(879), {made(SHAPE(85), {listed({Value(0.3), Value((0.1 + (0.16 * num(({ const Value t265658[] = {Value((num(t_105184) * 5.0))}; call(G.sin9_5413, undefined, t265658, uint32_t(1)); })))))}), listed({Value(0.26), Value((0.06 + (0.16 * num(({ const Value t265659[] = {Value(((num(t_105184) * 5.0) + 0.4))}; call(G.sin9_5413, undefined, t265659, uint32_t(1)); })))))})})}) : Value(0.0))); Value{t265657}; })}; call(G.man2_5418, undefined, t265656, uint32_t(4)); });
(void)({ const Value t265660[] = {p_105183, t_105184, TX(4412), listed({listed({Value(0.0), Value(1.2)}), listed({Value(2.2), Value(1.2)}), listed({Value(2.9), Value(1.75)}), listed({Value(4.5), Value(1.75)}), listed({Value(5.2), Value(2.3)}), listed({Value(9.0), Value(2.3)})}), made(SHAPE(2722), {TX(626), TX(627)})}; call(G.walk3_5419, undefined, t265660, uint32_t(5)); });
(void)({ const Value t265661 = p_105183; ({ const Value t265662[] = {Value(1.6), Value(0.1), Value(0.22), Value(0.15), TX(16534), G.INK20_5408}; invoke(t265661, NM(216), SITE(175896), t265662, uint32_t(6)); }); });
return undefined;
}
// live 167831
Value w20066(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105230 = c.fn->held_()[0];  Value p_105238 = c[0]; Value t_105239 = c[1]; 
(void)({ const Value t265812 = p_105238; ({ const Value t265813[] = {Value(0.5), Value(0.02), Value(function(w20067, "", 1, {q2_105230}, 2))}; invoke(t265812, NM(431), SITE(175960), t265813, uint32_t(3)); }); });
(void)({ const Value t265814[] = {p_105238, Value(2.55), TX(2879), made(SHAPE(2733), {t_105239, (less(t_105239, Value(3.4), 0) ? TX(625) : TX(58)), Value((less(t_105239, Value(3.4), 0) ? (-1.0) : 1.0))})}; call(G.man2_5418, undefined, t265814, uint32_t(4)); });
(void)({ const Value t265815[] = {p_105238, Value(3.75), TX(2873), made(SHAPE(2734), {add(t_105239, Value(1.0)), Value((-1.0)), TX(60)})}; call(G.man2_5418, undefined, t265815, uint32_t(4)); });
return undefined;
}
// function 168066
Value w20105(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105347 = c[0]; 
(void)({ const Value t266065 = p2_105347; ({ const Value t266066[] = {Value((-0.1)), Value(0.0), Value(0.2), Value(0.16), TX(17270), G.INK20_5408, Value(0.01)}; invoke(t266065, NM(126), SITE(176082), t266066, uint32_t(7)); }); });
{ double i_105348 = 0.0;
for (; (i_105348 < 5.0); (i_105348 = (i_105348 + 1.0))) {
{
(void)({ const Value t266068 = p2_105347; ({ const Value t266069[] = {listed({listed({Value(((-0.07) + (i_105348 * 0.035))), Value(0.14)}), listed({Value(((-0.08) + (i_105348 * 0.04))), Value(0.27)})}), TX(17263), Value(0.008)}; invoke(t266068, NM(183), SITE(176083), t266069, uint32_t(3)); }); });
(void)({ const Value t266070 = p2_105347; ({ const Value t266071[] = {Value(((-0.08) + (i_105348 * 0.04))), Value(0.28), Value(0.022), ({ Value t266072 = listed({TX(16534), TX(16847), TX(17272), TX(17379), TX(17271)}); element(t266072, i_105348); }), G.INK20_5408, Value(0.003)}; invoke(t266070, NM(112), SITE(176084), t266071, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 168157
Value w20122(const Call& c) { Globals& G = *now_; (void)c;   const Value t_105379 = c.fn->held_()[0]; const bool up6_105381 = truthy(c.fn->held_()[1]);  Value p2_105384 = c[0]; 
(void)({ const Value t266166 = p2_105384; ({ const Value t266167[] = {Value(0.3), Value(0.42), Value(0.5), Value(0.05)}; invoke(t266166, NM(315), SITE(176118), t266167, uint32_t(4)); }); });
bool sits_105385 = (less(t_105379, Value(4.3), 1) && less(t_105379, Value(7.0), 0));
if (sits_105385) {
(void)({ const Value t266168 = p2_105384; ({ const Value t266169[] = {Value(0.62), Value(0.03), Value(function(w20123, "", 1, {t_105379}, 2)), Value(0.0), Value(1.05), Value((1.05 * num(({ const Value t266170[] = {Value(0.62), Value(1.0), Value(({ Value t266173 = ({ const Value t266171[] = {t_105379, Value(4.3), Value(4.6)}; call(G.st3_5365, undefined, t266171, uint32_t(3)); }); (num(t266173) * (1.0 - num(({ const Value t266172[] = {t_105379, Value(6.75), Value(7.0)}; call(G.st3_5365, undefined, t266172, uint32_t(3)); })))); }))}; call(G.mix38_5410, undefined, t266170, uint32_t(3)); }))))}; invoke(t266168, NM(431), SITE(176119), t266169, uint32_t(6)); }); });
} else {
(void)({ const Value t266174[] = {p2_105384, made(SHAPE(2747), {t_105379, (up6_105381 ? TX(790) : Value(0.0)), Value((up6_105381 ? 1.0 : 0.0)), Value(((up6_105381 || (less(t_105379, Value(7.4), 1) && less(t_105379, Value(8.2), 0))) ? 1.0 : 0.0)), Value((up6_105381 ? 1.0 : 0.0)), Value((less(t_105379, Value(2.6), 0) ? (0.5 * Jmax(0.0, num(({ const Value t266175[] = {Value((num(t_105379) * 2.4))}; call(G.sin9_5413, undefined, t266175, uint32_t(1)); })))) : (up6_105381 ? 0.0 : (0.35 * (1.0 - num(({ const Value t266176[] = {t_105379, Value(8.4), Value(9.2)}; call(G.st3_5365, undefined, t266176, uint32_t(3)); })))))))})}; call(G.dog_1543, undefined, t266174, uint32_t(2)); });
}
return undefined;
}
// over 168570
Value w20191(const Call& c) { (void)c;     Value p_105566 = c[0]; 
(void)({ const Value t266760 = p_105566; ({ const Value t266761[] = {listed({listed({Value(3.3), Value(3.0)}), listed({Value(3.3), Value(2.02)})}), TX(1710), Value(0.015)}; invoke(t266760, NM(183), SITE(176315), t266761, uint32_t(3)); }); });
(void)({ const Value t266762 = p_105566; ({ const Value t266763[] = {Value(3.3), Value(1.93), Value(0.7), listed({Value(255.0), Value(226.0), Value(160.0)}), Value(0.6)}; invoke(t266762, NM(314), SITE(176316), t266763, uint32_t(5)); }); });
(void)({ const Value t266764 = p_105566; ({ const Value t266765[] = {Value(3.3), Value(1.94), Value(0.055), TX(17477), Value(0.0)}; invoke(t266764, NM(112), SITE(176317), t266765, uint32_t(5)); }); });
return undefined;
}
// back 169325
Value w20287(const Call& c) { Globals& G = *now_; (void)c;     Value p_105918 = c[0]; Value w_105919 = c[1]; Value h4_105920 = c[2]; Value q2_105921 = c[3]; 
(void)({ const Value t267514[] = {p_105918, Value((-0.1)), add(w_105919, Value(0.2)), add(h4_105920, Value(0.2)), TX(17605)}; call(G.block6_5430, undefined, t267514, uint32_t(5)); });
for (Walk t267515(listed({Value(1.2), Value(3.4), Value(5.6)})); t267515.next();) { Value a2_105922 = t267515.now();
(void)({ const Value t267516 = p_105918; ({ const Value t267517[] = {a2_105922, Value(2.5), Value(1.2), Value(0.8), TX(17606), G.INK21_5463, Value(0.02)}; invoke(t267516, NM(126), SITE(176749), t267517, uint32_t(7)); }); });
}
(void)({ const Value t267518 = p_105918; ({ const Value t267519[] = {Value((-0.1)), Value((-2.0)), add(w_105919, Value(0.2)), Value(2.72), ({ const Value t267520 = p_105918; ({ const Value t267521[] = {Value(0.0), Value(0.72), Value(0.0), Value((-0.6)), listed({Value(0.0), TX(17607)}), listed({Value(1.0), TX(17608)})}; invoke(t267520, NM(236), SITE(176750), t267521, uint32_t(6)); }); }), Value(0.0)}; invoke(t267518, NM(126), SITE(176751), t267519, uint32_t(6)); }); });
for (Walk t267522(G.UNDERSHEETS_5496); t267522.next();) { const Value t267523 = listOf(t267522.now()); Value i_105923 = element(t267523, 0.0); Value a2_105924 = element(t267523, 1.0); Value y_105925 = element(t267523, 2.0); Value s2_105926 = element(t267523, 3.0); Value al_105927 = element(t267523, 4.0);
(void)({ const Value t267524 = p_105918; ({ const Value t267525[] = {al_105927, Value(function(w20288, "", 0, {p_105918, a2_105924, y_105925, q2_105921, i_105923, s2_105926}, 2))}; invoke(t267524, NM(982), SITE(176752), t267525, uint32_t(2)); }); });
}
(void)({ const Value t267526 = p_105918; ({ const Value t267527[] = {Value(6.55), Value(0.0), Value(0.5), Value(0.62), TX(17268)}; invoke(t267526, NM(126), SITE(176753), t267527, uint32_t(5)); }); });
{ double i_105929 = 0.0;
for (; (i_105929 < 6.0); (i_105929 = (i_105929 + 1.0))) {
(void)({ const Value t267529 = p_105918; ({ const Value t267530[] = {Value((6.6 + (i_105929 * 0.07))), Value(0.1), Value(0.035), Value(0.42), TX(4521), Value(0.0)}; invoke(t267529, NM(126), SITE(176754), t267530, uint32_t(6)); }); });
} }
return undefined;
}
// back 169795
Value w20371(const Call& c) { Globals& G = *now_; (void)c;     Value p_106109 = c[0]; Value w_106110 = c[1]; Value h4_106111 = c[2]; 
(void)({ const Value t268171 = p_106109; ({ const Value t268172[] = {Value((-0.1)), Value(0.0), add(w_106110, Value(0.2)), add(h4_106111, Value(0.2)), TX(17731), Value(0.0)}; invoke(t268171, NM(126), SITE(177045), t268172, uint32_t(6)); }); });
(void)({ const Value t268173 = p_106109; ({ const Value t268174[] = {Value((-0.1)), Value(2.62), add(w_106110, Value(0.2)), Value(4.0), TX(17732), Value(0.0)}; invoke(t268173, NM(126), SITE(177046), t268174, uint32_t(6)); }); });
(void)({ const Value t268175 = p_106109; ({ const Value t268176[] = {Value((-0.1)), Value(2.6), add(w_106110, Value(0.2)), Value(0.14), TX(17733)}; invoke(t268175, NM(126), SITE(177047), t268176, uint32_t(5)); }); });
(void)({ const Value t268177 = p_106109; ({ const Value t268178[] = {Value((-0.1)), Value(0.0), add(w_106110, Value(0.2)), Value(0.9), TX(17734), Value(0.0)}; invoke(t268177, NM(126), SITE(177048), t268178, uint32_t(6)); }); });
(void)({ const Value t268179 = p_106109; ({ const Value t268180[] = {Value((-0.1)), Value(0.84), add(w_106110, Value(0.2)), Value(0.1), TX(4229), Value(0.0)}; invoke(t268179, NM(126), SITE(177049), t268180, uint32_t(6)); }); });
(void)({ const Value t268181 = p_106109; ({ const Value t268182[] = {TX(17735), Value(2.8), Value(1.32), Value(0.8), TX(4229)}; invoke(t268181, NM(122), SITE(177050), t268182, uint32_t(5)); }); });
for (Walk t268183(listed({Value(0.4), Value(5.55)})); t268183.next();) { Value a2_106112 = t268183.now();
(void)({ const Value t268184 = p_106109; ({ const Value t268185[] = {Value((less(a2_106112, Value(1.0), 0) ? 10.0 : 9.0)), a2_106112, Value(0.1), Value(0.86), made(SHAPE(825), {Value((less(a2_106112, Value(1.0), 0) ? 1.0 : 2.0)), Value(1.0)})}; invoke(t268184, NM(928), SITE(177051), t268185, uint32_t(5)); }); });
}
(void)({ const Value t268186 = p_106109; ({ const Value t268187[] = {Value((-0.1)), Value((-2.0)), add(w_106110, Value(0.2)), Value(2.08), ({ const Value t268188 = p_106109; ({ const Value t268189[] = {Value(0.0), Value(0.08), Value(0.0), Value((-0.7)), listed({Value(0.0), TX(17736)}), listed({Value(1.0), TX(17737)})}; invoke(t268188, NM(236), SITE(177052), t268189, uint32_t(6)); }); }), Value(0.0)}; invoke(t268186, NM(126), SITE(177053), t268187, uint32_t(6)); }); });
{ double a2_106113 = 0.1;
for (; less(Value(a2_106113), w_106110, 0); (void)(a2_106113 = (a2_106113 + 2.4))) {
(void)({ const Value t268191 = p_106109; ({ const Value t268192[] = {listed({listed({Value(a2_106113), Value(0.08)}), listed({Value((a2_106113 - 0.3)), Value((-0.12))})}), TX(17738), Value(0.04)}; invoke(t268191, NM(183), SITE(177054), t268192, uint32_t(3)); }); });
} }
for (Walk t268193(listed({Value(2.15), Value(5.0)})); t268193.next();) { Value a2_106114 = t268193.now();
{
(void)({ const Value t268194 = p_106109; ({ const Value t268195[] = {a2_106114, Value(0.0), Value(0.5), Value(2.7), ({ const Value t268196 = p_106109; ({ const Value t268197[] = {a2_106114, Value(0.0), add(a2_106114, Value(0.5)), Value(0.0), listed({Value(0.0), TX(17739)}), listed({Value(0.5), TX(17740)}), listed({Value(1.0), TX(17741)})}; invoke(t268196, NM(236), SITE(177055), t268197, uint32_t(7)); }); }), G.INK21_5463}; invoke(t268194, NM(126), SITE(177056), t268195, uint32_t(6)); }); });
{ double i_106115 = 0.0;
for (; (i_106115 < 4.0); (i_106115 = (i_106115 + 1.0))) {
(void)({ const Value t268199 = p_106109; ({ const Value t268200[] = {listed({listed({a2_106114, Value((0.1 + (i_106115 * 0.3)))}), listed({add(a2_106114, Value(0.5)), Value((0.25 + (i_106115 * 0.3)))}), listed({add(a2_106114, Value(0.5)), Value((0.4 + (i_106115 * 0.3)))}), listed({a2_106114, Value((0.25 + (i_106115 * 0.3)))})}), (truthy(Jmod(i_106115, 2.0)) ? TX(4473) : TX(4229)), Value(0.0)}; invoke(t268199, NM(221), SITE(177057), t268200, uint32_t(3)); }); });
} }
}
}
for (Walk t268201(listed({Value(0.8), Value(3.6), Value(6.4)})); t268201.next();) { Value a2_106116 = t268201.now();
{
(void)({ const Value t268202 = p_106109; ({ const Value t268203[] = {a2_106116, Value(2.5), Value(1.2), Value(0.1), TX(17742)}; invoke(t268202, NM(126), SITE(177058), t268203, uint32_t(5)); }); });
(void)({ const Value t268204 = p_106109; ({ const Value t268205[] = {add(a2_106116, Value(0.04)), Value(2.47), Value(1.12), Value(0.035), TX(17743), Value(0.0)}; invoke(t268204, NM(126), SITE(177059), t268205, uint32_t(6)); }); });
}
}
(void)({ const Value t268206 = p_106109; ({ const Value t268207[] = {listed({listed({Value(3.05), Value((-0.08))}), listed({Value(4.6), Value((-0.08))}), listed({Value(4.45), Value((-0.02))}), listed({Value(3.2), Value((-0.02))})}), TX(17559), Value(0.0)}; invoke(t268206, NM(221), SITE(177060), t268207, uint32_t(3)); }); });
return undefined;
}
// wetpits 169864
Value w20381(const Call& c) { (void)c;      
return made(SHAPE(1032), {Value(5.4), Value(0.5), listed({Value(92.0), Value(100.0), Value(128.0)}), listed({listed({Value(1.4), Value(1.9), Value(2.2), Value(2.2), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.6)}), listed({Value(4.6), Value(1.0), Value(2.0), Value(1.4), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.22)})}), listed({listed({Value(0.0), TX(6947), Value((-9.0)), Value(0.5), Value(0.3)}), listed({Value(4.0), TX(1760), Value((-15.0)), Value(0.8), Value(0.9)})}), Value(function(w20382, "back", 3, {}, 2)), Value(function(w20383, "live", 3, {}, 2)), Value(function(w20384, "over", 1, {}, 2))});
}
// function 169982
Value w20405(const Call& c) { (void)c;     Value p2_106195 = c[0]; 
(void)({ const Value t268435 = p2_106195; ({ const Value t268436[] = {Value(0.0), Value(0.0), Value(0.22), Value(0.015), TX(16854)}; invoke(t268435, NM(126), SITE(177150), t268436, uint32_t(5)); }); });
(void)({ const Value t268437 = p2_106195; ({ const Value t268438[] = {Value(0.05), Value(0.015), Value(0.22), Value(0.012), TX(16854)}; invoke(t268437, NM(126), SITE(177151), t268438, uint32_t(5)); }); });
return undefined;
}
// glass 170553
Value w20502(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106488 = c[0]; 
return ({ const Value t269188[] = {Value(0.98), Value(0.0), Value(function(w20503, "", 4, {}, 2)), made(SHAPE(2819), {(less(({ Value t269190; t269190 = ({ const Value t269191 = get(q2_106488, NM(302), SITE(177499)); if (t269191.none()) goto L269189; get(t269191, NM(115), SITE(177500)); }); L269189: t269190; }), Value(20.0), 1) ? listed({Value(238.0), Value(230.0), Value(214.0)}) : listed({Value(150.0), Value(146.0), Value(144.0)})), (less(({ Value t269193; t269193 = ({ const Value t269194 = get(q2_106488, NM(302), SITE(177501)); if (t269194.none()) goto L269192; get(t269194, NM(115), SITE(177502)); }); L269192: t269193; }), Value(20.0), 1) ? Value(array()) : listed({listed({Value(0.6), Value(0.4), Value(0.6), Value(0.45), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.55)})})), listed({listed({Value(0.8), TX(4401), Value((-18.0)), Value(0.5)})}), Value(function(w20504, "live", 3, {}, 2))})}; call(G.FLAT2_5506, undefined, t269188, uint32_t(4)); });
}
// live 170779
Value w20552(const Call& c) { Globals& G = *now_; (void)c;     Value p_106644 = c[0]; Value t_106645 = c[1]; Value q3_106646 = c[2]; 
(void)({ double t269579 = (num(({ const Value t269578[] = {q3_106646, Value(1.2)}; call(G.pit2_5510, undefined, t269578, uint32_t(2)); })) - 0.02); f5983(p_106644, TX(17963), 0.44, Value(t269579), 1.2, made(SHAPE(2839), {t_106645, TX(2111), TX(2717), Value(0.16), TX(4645), Value(1.0), Value(1.0)})); });
(void)({ Value t269581 = ({ const Value t269580[] = {q3_106646, Value(1.2)}; call(G.pit2_5510, undefined, t269580, uint32_t(2)); }); f5983(p_106644, TX(36), 1.56, t269581, 1.2, made(SHAPE(2840), {t_106645, TX(4686), Value((-1.0)), TX(4524), Value(0.6), Value(0.6)})); });
for (Walk t269582(listed({Value(0.05), Value(0.15), Value(0.25)})); t269582.next();) { Value b_106647 = t269582.now();
(void)({ const Value t269583 = p_106644; ({ const Value t269584[] = {listed({listed({Value((-0.1)), Value((num(get(q3_106646, NM(200), SITE(177680))) * num(b_106647)))}), listed({Value(2.2), Value((num(get(q3_106646, NM(200), SITE(177681))) * num(b_106647)))})}), TX(4037), Value(0.022)}; invoke(t269583, NM(255), SITE(177682), t269584, uint32_t(3)); }); });
}
(void)({ const Value t269585 = p_106644; ({ const Value t269586[] = {listed({listed({Value(0.06), Value((num(get(q3_106646, NM(200), SITE(177683))) * 0.05))}), listed({Value(1.94), Value((num(get(q3_106646, NM(200), SITE(177684))) * 0.25))})}), TX(1697), Value(0.018)}; invoke(t269585, NM(255), SITE(177685), t269586, uint32_t(3)); }); });
for (Walk t269587(listed({Value(0.04), Value(1.96)})); t269587.next();) { Value a2_106648 = t269587.now();
(void)({ const Value t269588 = p_106644; ({ const Value t269589[] = {listed({listed({a2_106648, Value((-0.1))}), listed({a2_106648, Value((num(get(q3_106646, NM(200), SITE(177686))) * 0.3))})}), TX(4156), Value(0.036)}; invoke(t269588, NM(255), SITE(177687), t269589, uint32_t(3)); }); });
}
(void)({ const Value t269590 = TX(17964); set(get(p_106644, NM(7), SITE(177688)), NM(25), t269590, SITE(177689)); t269590; });
(void)({ const Value t269591 = get(p_106644, NM(7), SITE(177690)); ({ const Value t269592[] = {Value((-0.1)), Value((-0.1)), Value(2.3), add(get(q3_106646, NM(200), SITE(177691)), Value(0.3))}; invoke(t269591, NM(44), SITE(177692), t269592, uint32_t(4)); }); });
return undefined;
}
// function 170804
Value w20559(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106665 = c[0]; 
(void)({ const Value t269632 = p2_106665; ({ const Value t269633[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.19), TX(4065), G.INK21_5463, Value(0.012), Value(0.003)}; invoke(t269632, NM(126), SITE(177709), t269633, uint32_t(8)); }); });
(void)({ const Value t269634 = p2_106665; ({ const Value t269635[] = {Value((-0.05)), Value(0.19), Value(0.1), Value(0.02), TX(6192), G.INK21_5463, Value(0.004), Value(0.002)}; invoke(t269634, NM(126), SITE(177710), t269635, uint32_t(8)); }); });
(void)({ const Value t269636 = p2_106665; ({ const Value t269637[] = {TX(17627), Value(0.0), Value(0.06), Value(0.09), TX(17628)}; invoke(t269636, NM(122), SITE(177711), t269637, uint32_t(5)); }); });
return undefined;
}
// counter 171082
Value w20615(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106836 = c[0]; 
return ({ const Value t270047[] = {Value(0.72), Value(0.0), Value(function(w20616, "", 3, {}, 2)), made(SHAPE(2820), {listed({Value(226.0), Value(226.0), Value(222.0)}), listed({listed({Value(0.2), TX(4401), Value((-5.0)), Value(0.5)}), listed({Value(0.7), TX(4401), Value((-5.0)), Value(0.5)}), listed({Value(1.2), TX(4401), Value((-5.0)), Value(0.5)}), listed({Value(1.7), TX(4401), Value((-5.0)), Value(0.5)}), listed({Value(2.2), TX(4401), Value((-5.0)), Value(0.5)}), listed({Value(2.8), TX(4401), Value((-5.0)), Value(0.5)}), listed({Value(3.6), TX(4401), Value((-4.0)), Value(0.5)})}), Value(function(w20617, "live", 3, {}, 2))})}; call(G.FLAT2_5506, undefined, t270047, uint32_t(4)); });
}
// function 171157
Value w20636(const Call& c) { Globals& G = *now_; (void)c;     Value p3_106902 = c[0]; 
(void)({ const Value t270167 = p3_106902; ({ const Value t270168[] = {Value(0.0), Value((-0.022)), Value(0.024), TX(16807), G.INK21_5463, Value(0.002)}; invoke(t270167, NM(112), SITE(177964), t270168, uint32_t(6)); }); });
(void)({ const Value t270169 = p3_106902; ({ const Value t270170[] = {Value(0.0), Value((-0.016)), Value(0.007), TX(18044), G.INK21_5463, Value(0.001)}; invoke(t270169, NM(112), SITE(177965), t270170, uint32_t(6)); }); });
(void)({ const Value t270171 = p3_106902; ({ const Value t270172[] = {listed({listed({Value((-0.008)), Value((-0.044))}), listed({Value(0.008), Value((-0.044))}), listed({Value(0.008), Value((-0.118))}), listed({Value(0.0), Value((-0.126))}), listed({Value((-0.008)), Value((-0.118))})}), TX(16807), G.INK21_5463, Value(0.0018)}; invoke(t270171, NM(221), SITE(177966), t270172, uint32_t(4)); }); });
for (Walk t270173(listed({Value((-0.075)), Value((-0.092)), Value((-0.106))})); t270173.next();) { Value b_106903 = t270173.now();
(void)({ const Value t270174 = p3_106902; ({ const Value t270175[] = {listed({listed({Value(0.008), b_106903}), listed({Value(0.016), Value((num(b_106903) - 0.004))}), listed({Value(0.008), Value((num(b_106903) - 0.009))})}), TX(16807), G.INK21_5463, Value(0.0014)}; invoke(t270174, NM(221), SITE(177967), t270175, uint32_t(4)); }); });
}
return undefined;
}
// ricknear 171169
Value w20637(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106904 = c[0]; 
return ({ const Value t270176[] = {Value(1.7), Value(0.0), Value(function(w20638, "", 4, {}, 2)), made(SHAPE(2819), {listed({Value(238.0), Value(230.0), Value(212.0)}), listed({listed({Value(0.8), Value(0.8), Value(0.9), Value(0.8), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.3)})}), listed({listed({Value(1.2), TX(17603), Value((-16.0)), Value(0.2), Value(0.6)})}), Value(function(w20639, "live", 3, {}, 2))})}; call(G.FLAT2_5506, undefined, t270176, uint32_t(4)); });
}
// choose 171253
Value w20650(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_106934 = c[0]; 
(void)({ const Value t270292 = k_106934; set(self, NM(917), t270292, SITE(178061)); t270292; });
(void)({ const Value t270293 = get(self, NM(122), SITE(178062)); set(self, NM(4013), t270293, SITE(178063)); t270293; });
(void)({ const Value t270294 = null; set(self, NM(88), t270294, SITE(178064)); t270294; });
(void)({ const bool t270295 = true; set(self, NM(1271), Value(t270295), SITE(178065)); t270295; });
return undefined;
}
// function 172105
Value w20791(const Call& c) { (void)c;     Value q2_107232 = c[0]; 
return Value(equal(get(get(q2_107232, NM(928), SITE(179474)), NM(110), SITE(179475)), Value(9.0)));
}
// function 172112
Value w20798(const Call& c) { Globals& G = *now_; (void)c;   const Value now4_107238 = c.fn->held_()[0];  Value g_107248 = c[0]; 
return glue({TX(18209), get(get(now4_107238, NM(2153), SITE(179631)), NM(49), SITE(179632)), TX(18061), ({ const Value t271726[] = {get(g_107248, NM(1933), SITE(179633))}; call(G.h3_5539, undefined, t271726, uint32_t(1)); }), TX(18210)});
}
// function 172274
Value w20886(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_107440 = c[0]; 
return ({ const Value t272252 = self; ({ const Value t272253[] = {c2_107440}; invoke(t272252, NM(1378), SITE(180150), t272253, uint32_t(1)); }); });
}
// function 172361
Value w20906(const Call& c) { (void)c;     const Value t272448 = listOf(c[0]); Value w_107481 = element(t272448, 0.0); 
return w_107481;
}
// function 172805
Value w20957(const Call& c) { Globals& G = *now_; (void)c;   Box* at14_107546 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_107547 = c[0]; Value i_107548 = c[1]; 
if ((Jmod(num(i_107548), 2.0) == 0.0)) {
(void)({ const Value t272674 = G.rum_5847; ({ const Value t272675[] = {Value(Jmax(50.0, num(q2_107547))), Value(0.75), Value(0.6), at14_107546->v}; invoke(t272674, NM(856), SITE(180577), t272675, uint32_t(4)); }); });
}
(void)(at14_107546->v = add(at14_107546->v, q2_107547));
return undefined;
}
// pedals 173129
Value w20970(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.heldAt_5624 = ({ const Value t272921 = global(NM(1026), SITE(180765)); invoke(t272921, NM(937), SITE(180766), nullptr, uint32_t(0)); }));
(void)({ const Value t272922 = G.host3_5560; ({ const Value t272923[] = {TX(4741), made(SHAPE(1054), {(truthy(G.reined_5625) ? Value(0.0) : (truthy(({ Value t272925; t272925 = ({ const Value t272926 = G.aided_5623; if (t272926.none()) goto L272924; get(t272926, NM(97), SITE(180769)); }); L272924: t272925; })) ? get(G.aided_5623, NM(1860), SITE(180767)) : get(G.S36_5579, NM(1860), SITE(180768)))), Value(({ Value t272931 = get(G.S36_5579, NM(535), SITE(180770)); Value t272932 = ({ const Value t272930 = ({ Value t272928; t272928 = ({ const Value t272929 = G.aided_5623; if (t272929.none()) goto L272927; get(t272929, NM(535), SITE(180771)); }); L272927: t272928; }); truthy(t272930) ? t272930 : Value(0.0); }); Jmax(Jmax(num(t272931), num(t272932)), num(G.reined_5625)); })), get(G.S36_5579, NM(1913), SITE(180772))})}; invoke(t272922, NM(2313), SITE(180773), t272923, uint32_t(2)); }); });
return undefined;
}
// function 173778
Value w21068(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_107667 = c.fn->held_()[0];   
(void)call(G.togThree_5758, undefined, nullptr, uint32_t(0));
if (!equal(q2_107667, TX(4855))) {
(void)call(G.peek_5744, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// function 173974
Value w21104(const Call& c) { Globals& G = *now_; (void)c;     Value e_107703 = c[0]; 
if (!equal(get(G.S36_5579, NM(322), SITE(181465)), TX(2780))) {
(void)f21101(e_107703);
}
return undefined;
}
// raceLine 174091
Value w21114(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(get(get(G.S36_5579, NM(1781), SITE(181497)), NM(412), SITE(181498))) ? TX(18502) : glue({get(({ Value t273641 = G.DIST2_24; element(t273641, get(G.S36_5579, NM(1335), SITE(181495))); }), NM(64), SITE(181496)), TX(18503)}));
}
// function 174106
Value w21130(const Call& c) { Globals& G = *now_; (void)c;     Value d_107734 = c[0]; 
return glue({TX(18567), get(d_107734, NM(49), SITE(181575)), TX(4833), (truthy(get(d_107734, NM(937), SITE(181576))) ? TX(2415) : TX(2)), TX(18061), ({ const Value t273711[] = {get(d_107734, NM(64), SITE(181577))}; call(G.esc2_5789, undefined, t273711, uint32_t(1)); }), TX(14307), (truthy(get(d_107734, NM(3537), SITE(181585))) ? ({ const Value t273712[] = {({ const Value t273717 = ({ Value t273714; t273714 = ({ const Value t273716 = ({ const Value t273715[] = {get(d_107734, NM(3537), SITE(181578))}; call(G.summary2_5534, undefined, t273715, uint32_t(1)); }); if (t273716.none()) goto L273713; get(t273716, NM(48), SITE(181579)); }); L273713: t273714; }); truthy(t273717) ? t273717 : TX(2); })}; call(G.esc2_5789, undefined, t273712, uint32_t(1)); }) : (truthy(get(d_107734, NM(937), SITE(181584))) ? TX(18568) : add(TX(18569), (truthy(get(d_107734, NM(53), SITE(181583))) ? ({ const Value t273719 = ({ const Value t273718[] = {get(d_107734, NM(53), SITE(181580))}; construct(global(NM(511), SITE(181581)), t273718, uint32_t(1)); }); ({ const Value t273720[] = {TX(1615), made(SHAPE(2895), {TX(18570), TX(18571)})}; invoke(t273719, NM(4050), SITE(181582), t273720, uint32_t(2)); }); }) : TX(15576))))), TX(18195)});
}
// rules 174246
Value w21195(const Call& c) { Globals& G = *now_; (void)c;      
Value l_107828 = get(({ Value t274115 = G.LEVELS3_4006; element(t274115, get(G.S36_5579, NM(422), SITE(181927))); }), NM(179), SITE(181928));
return ({ const Value t274118 = ({ const Value t274116 = global(NM(50), SITE(181929)); ({ const Value t274117[] = {l_107828}; invoke(t274116, NM(442), SITE(181930), t274117, uint32_t(1)); }); }); ({ const Value t274119[] = {Value(function(w21196, "", 1, {l_107828}, 2))}; invoke(t274118, NM(304), SITE(181931), t274119, uint32_t(1)); }); });
}
// paint 174695
Value w21252(const Call& c) { Globals& G = *now_; (void)c;     Value i_107881 = c[0]; Value v_107882 = c[1]; 
Value p_107883 = ({ const Value t274466 = G.store4_4336; ({ const Value t274467[] = {TX(4176), Value(object())}; invoke(t274466, NM(176), SITE(182249), t274467, uint32_t(2)); }); });
(void)({ const Value t274468 = v_107882; put(p_107883, i_107881, t274468); t274468; });
(void)({ const Value t274469 = G.store4_4336; ({ const Value t274470[] = {TX(4176), p_107883}; invoke(t274469, NM(179), SITE(182250), t274470, uint32_t(2)); }); });
(void)call(G.dress7_5595, undefined, nullptr, uint32_t(0));
return undefined;
}
// newDriver 174726
Value w21280(const Call& c) { Globals& G = *now_; (void)c;      
(void)f6021();
(void)({ const Value t274525 = G.drivers_4338; ({ const Value t274526[] = {TX(2)}; invoke(t274525, NM(232), SITE(182315), t274526, uint32_t(1)); }); });
(void)({ const Value t274527 = G.store4_4336; ({ const Value t274528[] = {TX(18895), Value(1.0)}; invoke(t274527, NM(179), SITE(182316), t274528, uint32_t(2)); }); });
(void)({ const Value t274529 = global(NM(2577), SITE(182317)); invoke(t274529, NM(4041), SITE(182318), nullptr, uint32_t(0)); });
return undefined;
}
// function 174872
Value w21321(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.cycBox_5760, undefined, nullptr, uint32_t(0));
}
// hint2 174941
Value w21345(const Call& c) { Globals& G = *now_; (void)c;     Value e_107933 = c[0]; Value a2_107934 = c[1]; 
Value n3_107935 = (truthy(a2_107934) ? ({ const Value t274725 = G.pad2_5848; ({ const Value t274726[] = {element(get(G.pad2_5848, NM(16), SITE(182452)), a2_107934)}; invoke(t274725, NM(64), SITE(182453), t274726, uint32_t(1)); }); }) : TX(2));
if (!equal(get(get(e_107933, NM(2359), SITE(182454)), NM(736), SITE(182455)), n3_107935)) {
(void)({ const Value t274727 = n3_107935; set(get(e_107933, NM(2359), SITE(182456)), NM(736), t274727, SITE(182457)); t274727; });
}
return undefined;
}
void endOf39() {}
extern const Place PLACES39[] = {{(const void*)f8, "clocks.js:199 ringed"},
{(const void*)w46, "townfolk.js:50 function"},
{(const void*)f172, "waterface.js:8 lane"},
{(const void*)f176, "waterface.js:21 put6"},
{(const void*)f257, "window.js:8 r"},
{(const void*)f277, "germanyland.js:84 area5"},
{(const void*)w282, "germanyland.js:114 function"},
{(const void*)w283, "germanyland.js:115 function"},
{(const void*)w302, "road.js:10 function"},
{(const void*)w313, "road.js:72 function"},
{(const void*)w349, "road.js:146 function"},
{(const void*)w532, "figure.js:156 function"},
{(const void*)w619, "figure.js:212 mic"},
{(const void*)w629, "figure.js:214 gun"},
{(const void*)w697, "fauna.js:278 function"},
{(const void*)f713, "wildkin.js:31 monkey"},
{(const void*)w881, "restplace.js:63 function"},
{(const void*)w935, "stationlocal.js:69 function"},
{(const void*)w961, "stationlocal.js:89 when"},
{(const void*)g1168, "stationwild.js:42 function"}, {(const void*)w1168, "stationwild.js:42 function"},
{(const void*)w1226, "stationwild.js:62 function"},
{(const void*)w1240, "stationwild.js:65 function"},
{(const void*)w1406, "stationmoon.js:17 function"},
{(const void*)g1416, "stationmoon.js:21 function"}, {(const void*)w1416, "stationmoon.js:21 function"},
{(const void*)w1736, "clouds.js:220 function"},
{(const void*)w1818, "roadcut.js:48 function"},
{(const void*)f1826, "groundwork.js:18 bare6"},
{(const void*)w1857, "roadpaint.js:36 function"},
{(const void*)f1895, "roadpaint.js:71 wide4"},
{(const void*)f1982, "roadview.js:227 r"},
{(const void*)f1998, "roadview.js:332 tarOf"},
{(const void*)w2019, "roadview.js:363 function"},
{(const void*)w2196, "roadview.js:706 function"},
{(const void*)w2272, "roadview.js:271 function"},
{(const void*)f2371, "alpsland.js:45 sun"},
{(const void*)w2385, "alpsland.js:76 function"},
{(const void*)w2461, "nevadaland.js:46 function"},
{(const void*)w2544, "nevadacanyon.js:42 function"},
{(const void*)w2576, "nevadacity.js:155 function"},
{(const void*)w2750, "asiaview.js:155 function"},
{(const void*)f2759, "asiaview.js:162 path4"},
{(const void*)w2781, "asiaplaces.js:33 function"},
{(const void*)f2829, "asiaplaces.js:137 citystreet"},
{(const void*)w2967, "floridaplaces.js:98 function"},
{(const void*)w2974, "floridaplaces.js:116 function"},
{(const void*)w3000, "moonlock.js:40 function"},
{(const void*)w3042, "mooncity.js:28 function"},
{(const void*)w3098, "mooncity.js:108 function"},
{(const void*)f3119, "mooncity.js:116 table8"},
{(const void*)f3269, "moonlockview.js:66 roof"},
{(const void*)f3286, "moonlockview.js:95 at14"},
{(const void*)f3391, "japankit.js:155 run9"},
{(const void*)f3392, "japankit.js:156 till2"},
{(const void*)f3438, "japantokyo.js:73 leg3"},
{(const void*)f3507, "japantokyo.js:192 ok2"},
{(const void*)f3512, "japantokyo.js:201 traincar"},
{(const void*)f3559, "japantowns.js:34 ryokan"},
{(const void*)f3578, "japansights.js:44 tunnelmouth"}, {(const void*)w3578, "japansights.js:44 tunnelmouth"},
{(const void*)f3638, "japancars.js:21 dress5"}, {(const void*)w3638, "japancars.js:21 dress5"},
{(const void*)f3696, "gallery.js:15 at14"},
{(const void*)w3703, "gallery.js:17 function"},
{(const void*)f3815, "fans.js:65 frameOf"},
{(const void*)w3869, "mend.js:12 look"},
{(const void*)f4075, "houses.js:22 slope2"},
{(const void*)w4102, "houses.js:47 function"},
{(const void*)w4146, "storypeople.js:37 function"},
{(const void*)f4207, "meet.js:97 roam2"}, {(const void*)w4207, "meet.js:97 roam2"},
{(const void*)f4243, "lines.js:20 lines"},
{(const void*)w4294, "wetland.js:10 function"},
{(const void*)f4331, "skin.js:18 P14"},
{(const void*)w4645, "rows.js:12 function"},
{(const void*)f4673, "rear.js:51 arch4"},
{(const void*)w4720, "crash.js:130 function"},
{(const void*)w4798, "echo.js:11 function"},
{(const void*)w4834, "builder.js:105 function"},
{(const void*)f4855, "builder.js:14 knows"},
{(const void*)w4891, "builder.js:46 function"},
{(const void*)w5096, "career.js:717 function"},
{(const void*)w5099, "career.js:718 function"},
{(const void*)w5266, "shoprudy.js:37 function"},
{(const void*)w5288, "shoprudy.js:49 function"},
{(const void*)f5317, "shopmarta.js:26 onStand"},
{(const void*)w5339, "shopunder.js:33 function"},
{(const void*)w5424, "shopollie.js:144 function"},
{(const void*)w5481, "shophome.js:22 function"},
{(const void*)w5504, "shophome.js:57 function"},
{(const void*)w5656, "shopshed.js:233 function"},
{(const void*)w5664, "shopshed.js:240 function"},
{(const void*)f5758, "shopacts.js:14 wheels"}, {(const void*)w5758, "shopacts.js:14 wheels"},
{(const void*)w5767, "shopacts.js:23 function"},
{(const void*)f5886, "shopdeal.js:27 at14"},
{(const void*)f6254, "dials2.js:6 drums"},
{(const void*)f6257, "dials2.js:12 mph"},
{(const void*)w6348, "dials2.js:240 live"},
{(const void*)w6427, "dials2.js:426 function"},
{(const void*)w6528, "dials.js:148 wood"},
{(const void*)w6555, "dials.js:196 back"},
{(const void*)w6582, "dials.js:278 live"},
{(const void*)w6739, "dials.js:565 function"},
{(const void*)w6843, "clocks.js:240 paint"},
{(const void*)w6951, "ready.js:34 draw"},
{(const void*)w6955, "noise.js:2 ease"},
{(const void*)w7054, "sightnames.js:50 BOX"},
{(const void*)w7090, "form.js:38 lineTo"},
{(const void*)f7224, "germanchurches.js:62 age2"},
{(const void*)w7275, "germanydom.js:90 stadium"},
{(const void*)w7277, "germanydom.js:101 day"},
{(const void*)f7309, "alpsview.js:51 p"},
{(const void*)w7385, "alpsview.js:158 photo"},
{(const void*)w7492, "germanyland.js:17 sandstone"},
{(const void*)w7496, "germanyland.js:25 function"},
{(const void*)w7524, "germanyland.js:59 function"},
{(const void*)w7608, "germanylittles.js:36 bikes"},
{(const void*)w7688, "road.js:233 altaz"},
{(const void*)w7846, "roadclose.js:79 horn"},
{(const void*)w7880, "roadroom.js:16 rate"},
{(const void*)w8039, "figure.js:14 pocket"},
{(const void*)w8040, "figure.js:15 hips"},
{(const void*)w8064, "figure.js:39 sit"},
{(const void*)w8104, "figure.js:80 tug"},
{(const void*)w8141, "figure.js:117 dustoff"},
{(const void*)w8210, "roadbeasts.js:5 P7"},
{(const void*)w8219, "roadbeasts.js:41 eye"},
{(const void*)w8282, "roadyard.js:31 tight"},
{(const void*)w8352, "roadstop.js:94 doorOf"},
{(const void*)w8405, "roadstop.js:190 capOf"},
{(const void*)w8414, "restplace.js:70 lid"},
{(const void*)g8461, "stationrest.js:30 function"}, {(const void*)w8461, "stationrest.js:30 function"},
{(const void*)w8469, "stationrest.js:37 function"},
{(const void*)g8484, "stationplays.js:74 function"}, {(const void*)w8484, "stationplays.js:74 function"},
{(const void*)w8600, "stationlife.js:71 constructor"},
{(const void*)g8623, "stationlife.js:101 all"}, {(const void*)w8623, "stationlife.js:101 all"},
{(const void*)w8646, "stationlife.js:113 follow"},
{(const void*)w8915, "paint.js:85 draw"},
{(const void*)w9038, "shopthings.js:1 boxstand"},
{(const void*)w9080, "shopthings.js:1 tins"},
{(const void*)f9135, "roadage.js:90 near13"}, {(const void*)w9135, "roadage.js:90 near13"},
{(const void*)w9153, "roadage.js:117 function"},
{(const void*)w9255, "skylight.js:7 place2"},
{(const void*)f9414, "wild.js:152 shape11"},
{(const void*)w9524, "shopthings.js:86 turbo"},
{(const void*)w9679, "roadpaint.js:14 function"},
{(const void*)w9694, "light.js:29 function"},
{(const void*)w9747, "roadview.js:81 row"},
{(const void*)w9815, "alpssights.js:31 borgo"},
{(const void*)w9835, "alpssights.js:59 oldfort"},
{(const void*)w9852, "alpssights.js:89 liftstation"},
{(const void*)f10146, "nevadaview.js:176 wood4"},
{(const void*)f10152, "nevadaview.js:200 q2"},
{(const void*)w10180, "nevadaview.js:249 cowboy"},
{(const void*)w10221, "nevadaview.js:289 devil"},
{(const void*)w10261, "nevadaland.js:23 has4"},
{(const void*)w10307, "nevadaland.js:148 cells2"},
{(const void*)w10310, "nevadaland.js:148 function"},
{(const void*)w10334, "nevadaregions.js:31 species"},
{(const void*)w10473, "nevadasights.js:123 hangars"},
{(const void*)w10488, "nevadasights.js:135 function"},
{(const void*)w10524, "nevadalittles.js:12 day7"},
{(const void*)w10650, "nevadalittles.js:166 roping"},
{(const void*)w10651, "nevadalittles.js:166 function"},
{(const void*)w10745, "nevada.js:38 function"},
{(const void*)w10834, "africalittles.js:18 can2"},
{(const void*)w10864, "africalittles.js:43 each"},
{(const void*)w10922, "africalittles.js:89 bigfive"},
{(const void*)w10925, "africalittles.js:93 angler"},
{(const void*)w10974, "africaview.js:42 farm"},
{(const void*)w11155, "asiaview.js:33 turned"},
{(const void*)w11350, "asiaplaces.js:179 fumaroles"},
{(const void*)w11457, "africaplaces.js:138 function"},
{(const void*)w11485, "africaplaces.js:166 function"},
{(const void*)w11500, "africaplaces.js:184 nightfood"},
{(const void*)w11571, "africa.js:56 function"},
{(const void*)w11596, "africa.js:139 snowline"},
{(const void*)f11653, "asiabazaar.js:52 r"},
{(const void*)w11684, "asia.js:5 early"},
{(const void*)w11814, "floridaview.js:189 function"},
{(const void*)w11840, "floridaview.js:224 swimmer"},
{(const void*)w11847, "floridaview.js:231 strollers"},
{(const void*)w11859, "floridaview.js:244 whale"},
{(const void*)w11885, "floridaview.js:271 gatoreyes"},
{(const void*)w11902, "floridaview.js:293 roosters"},
{(const void*)w11929, "floridaplaces.js:11 function"},
{(const void*)w11982, "floridaplaces.js:172 towngate"},
{(const void*)w12001, "floridaplaces.js:194 function"},
{(const void*)w12007, "floridaplaces.js:202 function"},
{(const void*)w12063, "floridaplaces.js:251 S0"},
{(const void*)w12104, "floridacity.js:5 city"},
{(const void*)w12194, "florida.js:121 function"},
{(const void*)w12246, "moonstamp.js:10 constructor"},
{(const void*)w12303, "moontown.js:14 win2"},
{(const void*)w12375, "moontown.js:105 pong"},
{(const void*)w12389, "moontown.js:134 pickItem"},
{(const void*)f12437, "mooncity.js:127 P14"}, {(const void*)w12437, "mooncity.js:127 P14"},
{(const void*)w12460, "mooncity.js:242 a"},
{(const void*)w12475, "moonlockview.js:9 lit4"},
{(const void*)w12488, "moonlockview.js:22 gauge"},
{(const void*)w12507, "moonlockview.js:73 quad"},
{(const void*)w12797, "japantokyo.js:153 function"},
{(const void*)w12856, "japanplaces.js:30 sobaya"},
{(const void*)w13031, "japanlittles.js:117 function"},
{(const void*)w13171, "stamps.js:24 function"},
{(const void*)w13192, "stamps.js:56 function"},
{(const void*)w13208, "steam.js:4 function"},
{(const void*)w13387, "sites.js:146 bricks"},
{(const void*)w13421, "sites.js:225 function"},
{(const void*)f13505, "close.js:27 at14"},
{(const void*)w13537, "moon.js:44 build"},
{(const void*)f13542, "moon.js:48 g"},
{(const void*)w13608, "moon.js:112 function"},
{(const void*)w13785, "moon.js:242 function"},
{(const void*)w13811, "form3.js:93 hull3"},
{(const void*)w13908, "lines.js:14 free"},
{(const void*)w13958, "scene.js:54 calm_"},
{(const void*)w13978, "scene.js:94 leafy"},
{(const void*)w14119, "scene.js:197 function"},
{(const void*)f14194, "scene.js:303 u"}, {(const void*)w14194, "scene.js:303 u"},
{(const void*)w14217, "scene.js:337 function"},
{(const void*)w14438, "traffic.js:274 back"},
{(const void*)w14467, "traffic.js:309 nose"},
{(const void*)w14534, "traffic.js:436 nose"},
{(const void*)w14541, "traffic.js:463 first"},
{(const void*)w14646, "traffic.js:632 function"},
{(const void*)w14701, "eight.js:13 function"},
{(const void*)f14733, "eight.js:343 k"},
{(const void*)w14783, "young.js:13 function"},
{(const void*)w14834, "young.js:347 front"},
{(const void*)w14853, "young.js:524 bonnet"},
{(const void*)w14969, "icons.js:19 glassRound"},
{(const void*)w15010, "icons.js:452 rear"},
{(const void*)w15029, "icons.js:686 front"},
{(const void*)w15170, "hoods.js:7 dim10"},
{(const void*)f15207, "hoods.js:64 D9"},
{(const void*)w15286, "out.js:40 hump"},
{(const void*)f15301, "out.js:60 bx2"},
{(const void*)w15328, "maker.js:30 tell"},
{(const void*)w15343, "mirror.js:12 function"},
{(const void*)w15447, "folk.js:7 drop"},
{(const void*)w15684, "room.js:52 sh3"},
{(const void*)w15697, "room.js:69 sink"},
{(const void*)w15842, "glass.js:8 step"},
{(const void*)w15852, "fork.js:3 clamp16"},
{(const void*)w15902, "scene.js:137 bow"},
{(const void*)w15925, "scene.js:167 step"},
{(const void*)w15998, "scene.js:484 canopy"},
{(const void*)w16076, "crash.js:43 speed"},
{(const void*)w16172, "strip.js:46 flat10"},
{(const void*)w16251, "garage.js:36 end"},
{(const void*)w16265, "garage.js:57 function"},
{(const void*)w16367, "crowd.js:241 function"},
{(const void*)w16373, "crowd.js:249 function"},
{(const void*)w16379, "crowd.js:256 function"},
{(const void*)w16420, "surroundlife.js:16 function"},
{(const void*)w16629, "surroundlife.js:211 function"},
{(const void*)w16757, "surround.js:160 function"},
{(const void*)w16945, "station.js:178 whereabouts"},
{(const void*)w16988, "radio.js:35 function"},
{(const void*)w17074, "announcer.js:95 function"},
{(const void*)w17076, "announcer.js:95 function"},
{(const void*)w17111, "announcer.js:128 function"},
{(const void*)w17132, "stage.js:63 floor"},
{(const void*)w17218, "venue.js:64 dry"},
{(const void*)w17362, "tour.js:30 put"},
{(const void*)w17417, "tour.js:155 shine"},
{(const void*)f17454, "tour.js:230 put6"},
{(const void*)w17509, "pad.js:49 function"},
{(const void*)w17560, "story.js:62 lines"},
{(const void*)w17611, "story.js:155 tease"},
{(const void*)w17721, "story.js:347 then"},
{(const void*)w17723, "story.js:349 log"},
{(const void*)w17806, "story.js:505 open8"},
{(const void*)w17845, "career.js:79 The"},
{(const void*)w17872, "career.js:189 added"},
{(const void*)w18154, "career.js:599 function"},
{(const void*)w18195, "career.js:647 weekText"},
{(const void*)w18297, "career.js:999 function"},
{(const void*)w18322, "career.js:1007 function"},
{(const void*)w18458, "careerrun.js:85 function"},
{(const void*)w18576, "shopmarta.js:39 function"},
{(const void*)w18614, "shopollie.js:1 HIGH"},
{(const void*)w18701, "shopollie.js:102 function"},
{(const void*)w18829, "shophome.js:1 rest"},
{(const void*)w18870, "shopdrive.js:62 function"},
{(const void*)w18967, "shophome.js:100 function"},
{(const void*)w19021, "shophome.js:146 function"},
{(const void*)w19033, "shopshed.js:5 function"},
{(const void*)w19136, "shopshed.js:158 standing3"},
{(const void*)w19147, "shopshed.js:178 function"},
{(const void*)w19241, "shoplife.js:30 function"},
{(const void*)w19257, "shoplife.js:35 function"},
{(const void*)w19268, "shoplife.js:37 function"},
{(const void*)w19282, "shoplife.js:43 function"},
{(const void*)w19289, "shoplife.js:45 at"},
{(const void*)w19342, "shopvoice.js:46 function"},
{(const void*)w19410, "shop.js:25 speak"},
{(const void*)w19446, "shop.js:59 function"},
{(const void*)w19531, "shopview.js:30 function"},
{(const void*)w19607, "shopdeal.js:107 sold"},
{(const void*)w19681, "firstplaces.js:14 planks2"},
{(const void*)w19731, "firstplaces.js:113 function"},
{(const void*)w19768, "firstplaces.js:163 function"},
{(const void*)w19784, "firstevening.js:40 function"},
{(const void*)w19878, "firstevening.js:186 sheet10"},
{(const void*)w19884, "firstevening.js:189 function"},
{(const void*)w19984, "lastweek.js:77 burst"},
{(const void*)w20038, "weekcard.js:78 live"},
{(const void*)w20066, "weekcard.js:102 live"},
{(const void*)w20105, "weekcard.js:127 function"},
{(const void*)w20122, "weekcard.js:138 function"},
{(const void*)w20191, "weekcard.js:184 over"},
{(const void*)w20287, "storyart.js:68 back"},
{(const void*)w20371, "storyart.js:118 back"},
{(const void*)w20381, "storyart.js:121 wetpits"},
{(const void*)w20405, "storyart.js:131 function"},
{(const void*)w20502, "storyart.js:187 glass"},
{(const void*)w20552, "storyart.js:202 live"},
{(const void*)w20559, "storyart.js:204 function"},
{(const void*)w20615, "storyart.js:225 counter"},
{(const void*)w20636, "storyart.js:230 function"},
{(const void*)w20637, "storyart.js:231 ricknear"},
{(const void*)w20650, "storyart.js:252 choose"},
{(const void*)w20791, "careerview.js:170 function"},
{(const void*)w20798, "careerview.js:178 function"},
{(const void*)w20886, "careerview.js:259 function"},
{(const void*)w20906, "storyvoice.js:24 function"},
{(const void*)w20957, "main.js:122 function"},
{(const void*)w20970, "main.js:199 pedals"},
{(const void*)w21068, "main.js:299 function"},
{(const void*)w21104, "main.js:325 function"},
{(const void*)w21114, "main.js:350 raceLine"},
{(const void*)w21130, "main.js:360 function"},
{(const void*)w21195, "main.js:411 rules"},
{(const void*)w21252, "main.js:473 paint"},
{(const void*)w21280, "main.js:478 newDriver"},
{(const void*)w21321, "main.js:500 function"},
{(const void*)w21345, "main.js:509 hint2"},
{(const void*)endOf39, nullptr}};
extern const size_t PLACED39 = sizeof PLACES39 / sizeof(Place);
