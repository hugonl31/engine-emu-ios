#include "game.hpp"
// keep4 10200
Value f94(Value cx_8024, Value cy_8025, Value l_8026, Box* y02_8009, Value leafy_8005) { 
return ({ const Value t1000 = l_8026; ({ const Value t1001[] = {Value(function(w95, "", 1, {cx_8024, cy_8025, Value(reinterpret_cast<uint64_t>(y02_8009), 0), leafy_8005}, 2))}; invoke(t1000, NM(16), SITE(731), t1001, uint32_t(1)); }); });
}
// lamps 10760
Value w152(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_8321 = c.fn->held_()[0]; const Value X_8329 = c.fn->held_()[1]; const Value Y_8330 = c.fn->held_()[2]; const Value c2_8318 = c.fn->held_()[3]; const Value css12_8319 = c.fn->held_()[4]; const Value x_8325 = c.fn->held_()[5]; Box* ox_8335 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double m3_8323 = num(c.fn->held_()[7]); const Value dir_8324 = c.fn->held_()[8]; const double y_8326 = num(c.fn->held_()[9]);  Value n3_8465 = c[0]; Value at15_8466 = c[1]; Value t1453 = c[2]; if (t1453.undef()) t1453 = Value(1.5); Value r_8467 = t1453; Value t1454 = c[3]; if (t1454.undef()) t1454 = G.WARM4_422; Value q2_8468 = t1454; Value t1455 = c[4]; if (t1455.undef()) t1455 = Value(0.4); Value p_8469 = t1455; 
Value v_8470 = ({ const Value t1456 = L3_8321; ({ const Value t1457[] = {p_8469, Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t1456, NM(126), SITE(957), t1457, uint32_t(4)); }); }); Value l_8471 = Value(array());
{ double k_8472 = 0.0;
for (; less(Value(k_8472), n3_8465, 0); (k_8472 = (k_8472 + 1.0))) {
{
const Value t1460 = listOf(({ const Value t1459[] = {Value(k_8472)}; call(at15_8466, undefined, t1459, uint32_t(1)); })); Value a2_8473 = element(t1460, 0.0); Value b_8474 = element(t1460, 1.0); Value al_8475 = element(t1460, 2.0); double e_8476 = Jround((num(({ const Value t1461[] = {Value((num(v_8470) * num(al_8475)))}; call(G.clamp4_224, undefined, t1461, uint32_t(1)); })) * 20.0));
if (truthy(e_8476)) {
(void)({ const Value t1465 = ({ const Value t1463 = l_8471; const Value t1464 = Value(e_8476); Value t1462 = element(t1463, t1464); if (!truthy(t1462)) { t1462 = Value(array()); put(t1463, t1464, t1462); } t1462; }); ({ const Value t1466[] = {Value(({ Value t1467 = f129(a2_8473, x_8325, ox_8335, m3_8323, dir_8324); (num(t1467) - (num(r_8467) / 2.0)); })), Value(({ double t1468 = f130(b_8474, y_8326, m3_8323); (t1468 - (num(r_8467) / 2.0)); }))}; invoke(t1465, NM(2), SITE(958), t1466, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t1469 = l_8471; ({ const Value t1470[] = {Value(function(w153, "", 2, {c2_8318, r_8467, css12_8319, q2_8468}, 2))}; invoke(t1469, NM(21), SITE(959), t1470, uint32_t(1)); }); });
return undefined;
}
// off3 11678
double f184(double i_8852, Value T5_8848, Value PX_8809, Value box10_8811, double pad3_8828, Value right_8812) { 
const Value t2311 = listOf(element(T5_8848, i_8852)); Value X_8853 = element(t2311, 0.0); Value n3_8854 = element(t2311, 1.0); Value q2_8855 = element(t2311, 2.0); Value a2_8856 = ({ const Value t2312[] = {X_8853, n3_8854}; call(PX_8809, undefined, t2312, uint32_t(2)); }); Value e_8857 = ({ const Value t2313[] = {X_8853, q2_8855}; call(PX_8809, undefined, t2313, uint32_t(2)); });
return ((Jmax(num(a2_8856), num(e_8857)) < (num(get(box10_8811, NM(7), SITE(1564))) - pad3_8828)) ? (-1.0) : (less(Value(Jmin(num(a2_8856), num(e_8857))), add(right_8812, Value(pad3_8828)), 1) ? 1.0 : 0.0));
}
// flag 14013
Value f238(Value K_9251, Value x_9252, Value y_9253, Value m3_9254, double h4_9255, Value seed2_9256) { Globals& G = *now_; 
const Value t3074 = K_9251; needObject(t3074); Value c2_9257 = get(t3074, NM(154), SITE(2001)); Value css12_9258 = get(t3074, NM(248), SITE(2002)); Value L3_9259 = get(t3074, NM(186), SITE(2003)); Value mixc17_9260 = get(t3074, NM(249), SITE(2004)); Value red_9261 = ({ const Value t3076 = ({ const Value t3075[] = {K_9251}; call(G.near2_644, undefined, t3075, uint32_t(1)); }); ({ const Value t3077[] = {listed({Value(190.0), Value(48.0), Value(42.0)})}; call(t3076, undefined, t3077, uint32_t(1)); }); }); Value wh_9262 = ({ const Value t3079 = ({ const Value t3078[] = {K_9251}; call(G.near2_644, undefined, t3078, uint32_t(1)); }); ({ const Value t3080[] = {listed({Value(224.0), Value(224.0), Value(220.0)})}; call(t3079, undefined, t3080, uint32_t(1)); }); }); double w_9263 = (1.5 * num(m3_9254)); Value t_9264 = add(Value((num(get(K_9251, NM(148), SITE(2005))) * 3.0)), seed2_9256);
(void)({ const Value t3081 = get(K_9251, NM(254), SITE(2006)); set(c2_9257, NM(173), t3081, SITE(2007)); t3081; });
(void)({ const double t3082 = Jmax(0.8, (0.07 * num(m3_9254))); set(c2_9257, NM(177), Value(t3082), SITE(2008)); t3082; });
(void)({ const Value t3083 = c2_9257; invoke(t3083, NM(174), SITE(2009), nullptr, uint32_t(0)); });
(void)({ const Value t3084 = c2_9257; ({ const Value t3085[] = {x_9252, y_9253}; invoke(t3084, NM(181), SITE(2010), t3085, uint32_t(2)); }); });
(void)({ const Value t3086 = c2_9257; ({ const Value t3087[] = {x_9252, Value((num(y_9253) - (h4_9255 * num(m3_9254))))}; invoke(t3086, NM(180), SITE(2011), t3087, uint32_t(2)); }); });
(void)({ const Value t3088 = c2_9257; invoke(t3088, NM(178), SITE(2012), nullptr, uint32_t(0)); });
double d_9265 = (-Jsign(num(({ const Value t3089 = get(get(K_9251, NM(145), SITE(2013)), NM(288), SITE(2014)); truthy(t3089) ? t3089 : Value(1.0); }))));
for (Walk t3090((equal(get(get(get(K_9251, NM(144), SITE(2015)), NM(78), SITE(2016)), NM(49), SITE(2017)), TX(35)) ? (truthy(Jmod(num(seed2_9256), 3.0)) ? listed({listed({Value(0.0), Value(0.5), wh_9262}), listed({Value(0.5), Value(1.0), ({ const Value t3093 = ({ const Value t3092[] = {K_9251}; call(G.near2_644, undefined, t3092, uint32_t(1)); }); ({ const Value t3094[] = {listed({Value(70.0), Value(120.0), Value(172.0)})}; call(t3093, undefined, t3094, uint32_t(1)); }); })})}) : listed({listed({Value(0.0), Value(0.33), ({ const Value t3096 = ({ const Value t3095[] = {K_9251}; call(G.near2_644, undefined, t3095, uint32_t(1)); }); ({ const Value t3097[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(t3096, undefined, t3097, uint32_t(1)); }); })}), listed({Value(0.33), Value(0.67), red_9261}), listed({Value(0.67), Value(1.0), ({ const Value t3099 = ({ const Value t3098[] = {K_9251}; call(G.near2_644, undefined, t3098, uint32_t(1)); }); ({ const Value t3100[] = {listed({Value(214.0), Value(172.0), Value(60.0)})}; call(t3099, undefined, t3100, uint32_t(1)); }); })})})) : (truthy(Jmod(num(seed2_9256), 3.0)) ? listed({listed({Value(0.0), Value(0.5), red_9261}), listed({Value(0.5), Value(1.0), wh_9262})}) : listed({listed({Value(0.0), Value(0.33), red_9261}), listed({Value(0.33), Value(0.67), wh_9262}), listed({Value(0.67), Value(1.0), red_9261})})))); t3090.next();) { const Value t3091 = listOf(t3090.now()); Value a2_9266 = element(t3091, 0.0); Value b_9267 = element(t3091, 1.0); Value col_9268 = element(t3091, 2.0);
{
(void)({ const Value t3101 = col_9268; set(c2_9257, NM(25), t3101, SITE(2018)); t3101; });
(void)({ const Value t3102 = c2_9257; invoke(t3102, NM(174), SITE(2019), nullptr, uint32_t(0)); });
double H6_9269 = (1.1 * num(m3_9254));
{ double e_9270 = 0.0;
for (; (e_9270 <= 6.0); (e_9270 = (e_9270 + 1.0))) {
(void)({ const Value t3104 = c2_9257; ({ const Value t3105[] = {add(x_9252, Value((((d_9265 * e_9270) / 6.0) * w_9263))), Value(({ double t3109 = ({ double t3108 = ({ double t3106 = (num(y_9253) - (h4_9255 * num(m3_9254))); (t3106 + (num(a2_9266) * H6_9269)); }); (t3108 + (({ double t3107 = ((std::sin((num(t_9264) - e_9270)) * 0.07) * num(m3_9254)); (t3107 * e_9270); }) / 3.0)); }); (t3109 + ((e_9270 * 0.04) * num(m3_9254))); }))}; invoke(t3104, NM(180), SITE(2020), t3105, uint32_t(2)); }); });
} }
{ double e_9271 = 6.0;
for (; (e_9271 >= 0.0); (e_9271 = (e_9271 - 1.0))) {
(void)({ const Value t3111 = c2_9257; ({ const Value t3112[] = {add(x_9252, Value((((d_9265 * e_9271) / 6.0) * w_9263))), Value(({ double t3116 = ({ double t3115 = ({ double t3113 = (num(y_9253) - (h4_9255 * num(m3_9254))); (t3113 + (num(b_9267) * H6_9269)); }); (t3115 + (({ double t3114 = ((std::sin((num(t_9264) - e_9271)) * 0.07) * num(m3_9254)); (t3114 * e_9271); }) / 3.0)); }); (t3116 + ((e_9271 * 0.04) * num(m3_9254))); }))}; invoke(t3111, NM(180), SITE(2021), t3112, uint32_t(2)); }); });
} }
(void)({ const Value t3117 = c2_9257; invoke(t3117, NM(176), SITE(2022), nullptr, uint32_t(0)); });
}
}
(void)({ mixc17_9260; undefined; });
(void)({ css12_9258; undefined; });
(void)({ L3_9259; undefined; });
return undefined;
}
// function 20121
Value w354(const Call& c) { (void)c;   const Value seen2_9973 = c.fn->held_()[0];  Value q2_10167 = c[0]; 
return ({ const Value t5142 = seen2_9973; ({ const Value t5143[] = {element(q2_10167, 0.0)}; invoke(t5142, NM(57), SITE(3248), t5143, uint32_t(1)); }); });
}
// function 20346
Value w435(const Call& c) { (void)c;     Value R4_10422 = c[0]; 
return ({ const Value t5485 = get(R4_10422, NM(524), SITE(3551)); truthy(t5485) ? t5485 : Value(0.0); });
}
// function 20421
Value w449(const Call& c) { (void)c;     Value p_10464 = c[0]; Value q2_10465 = c[1]; 
return Value(({ Value t5521 = get(p_10464, NM(77), SITE(3581)); (num(t5521) - num(get(q2_10465, NM(77), SITE(3582)))); }));
}
// ink 21330
Value f498(Value p_10866, Value f3_10867, double W9_10868, double A3_10869, Value c2_10840, Value al_10857, double w_10855) { if (missing(W9_10868)) W9_10868 = 1.0; if (missing(A3_10869)) A3_10869 = 1.0; 
if (!truthy(p_10866)) {
return undefined;
}
if (truthy(f3_10867)) {
{
(void)({ const Value t6472 = f3_10867; set(c2_10840, NM(25), t6472, SITE(4337)); t6472; });
(void)({ const Value t6473 = c2_10840; ({ const Value t6474[] = {p_10866}; invoke(t6473, NM(176), SITE(4338), t6474, uint32_t(1)); }); });
}
}
if (truthy(W9_10868)) {
{
(void)({ const double t6475 = (num(al_10857) * A3_10869); set(c2_10840, NM(45), Value(t6475), SITE(4339)); t6475; });
(void)({ const double t6476 = (w_10855 * W9_10868); set(c2_10840, NM(177), Value(t6476), SITE(4340)); t6476; });
(void)({ const Value t6477 = c2_10840; ({ const Value t6478[] = {p_10866}; invoke(t6477, NM(178), SITE(4341), t6478, uint32_t(1)); }); });
(void)({ const Value t6479 = al_10857; set(c2_10840, NM(45), t6479, SITE(4342)); t6479; });
}
}
return undefined;
}
// thing 26790
Value f578(Value K_11534, Value name_11535, Value R4_11536, bool far7_11537, Value L3_11538) { 
const Value t8173 = K_11534; needObject(t8173); Value c2_11539 = get(t8173, NM(154), SITE(5661)); Value w_11540 = get(t8173, NM(4), SITE(5662)); Value t_11541 = get(t8173, NM(147), SITE(5663)); Value tint4_11542 = get(t8173, NM(306), SITE(5664)); Value line8_11543 = get(t8173, NM(48), SITE(5665)); Value bone2_11544 = get(t8173, NM(676), SITE(5666)); Value area5_11545 = get(t8173, NM(260), SITE(5667)); Value disc_11546 = get(t8173, NM(246), SITE(5668)); Value S37_11547 = get(t8173, NM(631), SITE(5669)); Value o_11548 = get(t8173, NM(137), SITE(5670)); Value time_11549 = get(t8173, NM(148), SITE(5671)); const Value t8174 = listOf(R4_11536); Value x_11550 = element(t8174, 0.0); Value y_11551 = element(t8174, 1.0); Value it_11552 = ({ const Value t8175[] = {({ const Value t8176 = get(o_11548, NM(165), SITE(5672)); truthy(t8176) ? t8176 : TX(381); })}; call(tint4_11542, undefined, t8175, uint32_t(1)); });

Value T5_11556 = element(({ Obj* t8177 = object(92); t8177->put(NM(700), Value(function(w583, "lid", 0, {x_11550, y_11551, c2_11539, tint4_11542, o_11548, w_11540, line8_11543, area5_11545}, 2))); t8177->put(NM(701), Value(function(w585, "carton", 0, {x_11550, y_11551, it_11552, tint4_11542, area5_11545, S37_11547, c2_11539, w_11540, line8_11543}, 2))); t8177->put(NM(702), Value(function(w586, "pouch", 0, {area5_11545, x_11550, y_11551, it_11552, S37_11547, tint4_11542, c2_11539, w_11540, line8_11543}, 2))); t8177->put(NM(703), Value(function(w587, "foil", 0, {area5_11545, x_11550, y_11551, tint4_11542, it_11552, S37_11547, c2_11539, w_11540, line8_11543}, 2))); t8177->put(NM(704), Value(function(w588, "cup", 0, {x_11550, y_11551, tint4_11542, o_11548, area5_11545}, 2))); t8177->put(NM(705), Value(function(w589, "can", 0, {x_11550, y_11551, it_11552, area5_11545}, 2))); t8177->put(NM(706), Value(function(w590, "bottle", 0, {x_11550, y_11551, tint4_11542, o_11548, t_11541, c2_11539, w_11540, time_11549, S37_11547, area5_11545}, 2))); t8177->put(NM(707), Value(function(w591, "beer", 0, {x_11550, y_11551, tint4_11542, area5_11545}, 2))); t8177->put(NM(101), Value(function(w592, "cone", 0, {area5_11545, x_11550, y_11551, tint4_11542, disc_11546, o_11548}, 2))); t8177->put(NM(708), Value(function(w593, "bread", 0, {x_11550, y_11551, tint4_11542, area5_11545}, 2))); t8177->put(NM(709), Value(function(w594, "pretzel", 0, {tint4_11542, c2_11539, x_11550, y_11551}, 2))); t8177->put(NM(710), Value(function(w595, "banana", 0, {tint4_11542, c2_11539, x_11550, y_11551}, 2))); t8177->put(NM(711), Value(function(w596, "melon", 0, {area5_11545, x_11550, y_11551, tint4_11542}, 2))); t8177->put(NM(712), Value(function(w597, "bowl", 0, {area5_11545, x_11550, y_11551, tint4_11542}, 2))); t8177->put(NM(713), Value(function(w598, "corn", 0, {x_11550, y_11551, tint4_11542, area5_11545}, 2))); t8177->put(NM(714), Value(function(w599, "cig", 0, {x_11550, y_11551, tint4_11542, c2_11539, time_11549, disc_11546, line8_11543, w_11540}, 2))); t8177->put(NM(715), Value(function(w600, "phone", 0, {x_11550, y_11551, tint4_11542, area5_11545}, 2))); t8177->put(NM(716), Value(function(w601, "camera", 0, {x_11550, y_11551, tint4_11542, area5_11545}, 2))); t8177->put(NM(717), Value(function(w602, "binoc", 0, {x_11550, y_11551, tint4_11542, area5_11545}, 2))); t8177->put(NM(161), Value(function(w603, "bag", 0, {x_11550, y_11551, tint4_11542, o_11548, area5_11545, line8_11543, c2_11539, w_11540}, 2))); t8177->put(NM(718), Value(function(w604, "case", 0, {x_11550, y_11551, tint4_11542, o_11548, area5_11545, line8_11543, c2_11539, w_11540}, 2))); t8177->put(NM(719), Value(function(w605, "gascan", 0, {x_11550, y_11551, tint4_11542, area5_11545, line8_11543, c2_11539, w_11540}, 2))); t8177->put(NM(720), Value(function(w606, "bucket", 0, {area5_11545, x_11550, y_11551, tint4_11542, o_11548, line8_11543, c2_11539, w_11540}, 2))); t8177->put(NM(721), Value(function(w607, "ext", 0, {x_11550, y_11551, area5_11545, line8_11543, c2_11539, w_11540}, 2))); t8177->put(NM(722), Value(function(w608, "broom", 0, {x_11550, y_11551, tint4_11542, area5_11545, line8_11543, c2_11539, w_11540}, 2))); t8177->put(NM(723), Value(function(w609, "shovel", 0, {x_11550, y_11551, tint4_11542, area5_11545, line8_11543, c2_11539, w_11540}, 2))); t8177->put(NM(724), Value(function(w610, "rake", 0, {x_11550, y_11551, tint4_11542, line8_11543, c2_11539, w_11540}, 2))); t8177->put(NM(725), Value(function(w611, "squeegee", 0, {x_11550, y_11551, tint4_11542, line8_11543, c2_11539, w_11540}, 2))); t8177->put(NM(726), Value(function(w612, "rag", 0, {area5_11545, x_11550, y_11551, tint4_11542, o_11548}, 2))); t8177->put(NM(727), Value(function(w613, "hose", 0, {x_11550, y_11551, tint4_11542, c2_11539, w_11540, time_11549, line8_11543}, 2))); t8177->put(NM(728), Value(function(w614, "nozzle", 0, {x_11550, y_11551, tint4_11542, line8_11543, c2_11539, w_11540}, 2))); t8177->put(NM(164), Value(function(w615, "umbrella", 0, {x_11550, y_11551, S37_11547, tint4_11542, line8_11543, c2_11539, w_11540}, 2))); t8177->put(NM(16), Value(function(w616, "map", 0, {area5_11545, x_11550, y_11551, tint4_11542}, 2))); t8177->put(NM(729), Value(function(w617, "paper", 0, {x_11550, y_11551, tint4_11542, area5_11545}, 2))); t8177->put(NM(730), Value(function(w618, "book", 0, {x_11550, y_11551, it_11552, area5_11545}, 2))); t8177->put(NM(731), Value(function(w619, "pistol", 0, {x_11550, y_11551, tint4_11542, line8_11543, c2_11539, w_11540}, 2))); t8177->put(NM(732), Value(function(w620, "loot", 0, {disc_11546, x_11550, y_11551, tint4_11542, line8_11543, c2_11539, w_11540}, 2))); t8177->put(NM(733), Value(function(w621, "cash", 0, {x_11550, y_11551, tint4_11542, area5_11545}, 2))); t8177->put(NM(734), Value(function(w622, "sticks", 0, {L3_11538, x_11550, y_11551, tint4_11542, line8_11543, c2_11539, w_11540}, 2))); t8177->put(NM(735), Value(function(w623, "skis", 0, {S37_11547, tint4_11542, line8_11543, c2_11539, w_11540}, 2))); t8177->put(NM(736), Value(function(w624, "stick", 0, {x_11550, y_11551, tint4_11542, line8_11543, c2_11539, w_11540}, 2))); t8177->put(NM(737), Value(function(w625, "cane", 0, {x_11550, y_11551, tint4_11542, line8_11543, c2_11539, w_11540}, 2))); t8177->put(NM(738), Value(function(w626, "ball", 0, {disc_11546, x_11550, y_11551, tint4_11542, o_11548}, 2))); t8177->put(NM(739), Value(function(w627, "bigball", 0, {disc_11546, x_11550, y_11551, it_11552}, 2))); t8177->put(NM(740), Value(function(w628, "club", 0, {K_11534, x_11550, y_11551, tint4_11542, line8_11543, c2_11539, w_11540}, 2))); t8177->put(NM(741), Value(function(w629, "balloon", 0, {time_11549, x_11550, y_11551, c2_11539, it_11552, tint4_11542, line8_11543, w_11540}, 2))); t8177->put(NM(742), Value(function(w630, "flowers", 0, {x_11550, y_11551, tint4_11542, disc_11546, line8_11543, c2_11539, w_11540}, 2))); t8177->put(NM(743), Value(function(w631, "fish", 0, {c2_11539, x_11550, y_11551, tint4_11542, area5_11545}, 2))); t8177->put(NM(744), Value(function(w632, "rod", 0, {x_11550, y_11551, tint4_11542, line8_11543, c2_11539, w_11540}, 2))); t8177->put(NM(745), Value(function(w633, "handfan", 0, {area5_11545, x_11550, y_11551, it_11552}, 2))); t8177->put(NM(746), Value(function(w634, "hammer", 0, {x_11550, y_11551, tint4_11542, line8_11543, c2_11539, w_11540}, 2))); t8177->put(NM(747), Value(function(w635, "wrench", 0, {x_11550, y_11551, tint4_11542, line8_11543, c2_11539, w_11540}, 2))); t8177->put(NM(748), Value(function(w636, "ratchet", 0, {x_11550, y_11551, tint4_11542, disc_11546, line8_11543, c2_11539, w_11540}, 2))); t8177->put(NM(749), Value(function(w637, "grinder", 0, {bone2_11544, x_11550, y_11551, tint4_11542, disc_11546, line8_11543, c2_11539, w_11540}, 2))); t8177->put(NM(750), Value(function(w638, "torch", 0, {x_11550, y_11551, tint4_11542, c2_11539, area5_11545, line8_11543, w_11540}, 2))); t8177->put(NM(751), Value(function(w639, "jack", 0, {x_11550, y_11551, tint4_11542, line8_11543, c2_11539, w_11540}, 2))); t8177->put(NM(752), Value(function(w640, "knife", 0, {x_11550, y_11551, tint4_11542, line8_11543, c2_11539, w_11540}, 2))); t8177->put(NM(753), Value(function(w641, "cuffs", 0, {disc_11546, x_11550, y_11551, tint4_11542}, 2))); t8177->put(NM(754), Value(function(w642, "ticket", 0, {x_11550, y_11551, tint4_11542, area5_11545}, 2))); t8177->put(NM(755), Value(function(w643, "mic", 0, {x_11550, y_11551, tint4_11542, disc_11546, line8_11543, c2_11539, w_11540}, 2))); t8177->put(NM(98), Value(function(w644, "hat", 0, {area5_11545, x_11550, y_11551, tint4_11542, o_11548}, 2))); t8177->put(NM(756), Value(function(w645, "tray", 0, {x_11550, y_11551, tint4_11542, area5_11545}, 2))); t8177->put(NM(757), Value(function(w646, "basket", 0, {area5_11545, x_11550, y_11551, tint4_11542, disc_11546}, 2))); t8177->put(NM(758), Value(function(w647, "guitar", 0, {S37_11547, L3_11538, tint4_11542, disc_11546, o_11548, line8_11543, c2_11539, w_11540}, 2))); t8177->put(NM(759), Value(function(w648, "accordion", 0, {S37_11547, L3_11538, tint4_11542, area5_11545}, 2))); t8177->put(NM(760), Value(function(w649, "fiddle", 0, {S37_11547, L3_11538, tint4_11542, disc_11546, x_11550, y_11551, line8_11543, c2_11539, w_11540}, 2))); t8177->put(NM(761), Value(function(w650, "trumpet", 0, {S37_11547, tint4_11542, area5_11545, line8_11543, c2_11539, w_11540}, 2))); t8177->put(NM(762), Value(function(w651, "flute", 0, {S37_11547, tint4_11542, line8_11543, c2_11539, w_11540}, 2))); t8177->put(NM(763), Value(function(w652, "harp", 0, {S37_11547, tint4_11542, area5_11545}, 2))); t8177->put(NM(764), Value(function(w653, "gun", 0, {x_11550, y_11551, tint4_11542, it_11552, line8_11543, c2_11539, w_11540, area5_11545}, 2))); t8177->put(NM(765), Value(function(w654, "spraygun", 0, {x_11550, y_11551, tint4_11542, area5_11545, it_11552, line8_11543, c2_11539, w_11540}, 2))); t8177->put(NM(766), Value(function(w655, "stinger", 0, {x_11550, y_11551, tint4_11542, line8_11543, c2_11539, w_11540}, 2))); t8177->put(NM(603), Value(function(w656, "bar", 0, {x_11550, y_11551, tint4_11542, line8_11543, c2_11539, w_11540}, 2))); t8177->put(NM(767), Value(function(w657, "probe", 0, {x_11550, y_11551, tint4_11542, disc_11546, it_11552, line8_11543, c2_11539, w_11540}, 2))); t8177->put(NM(768), Value(function(w658, "pad", 0, {x_11550, y_11551, tint4_11542, area5_11545}, 2))); t8177->put(NM(769), Value(function(w659, "plug", 0, {x_11550, y_11551, tint4_11542, line8_11543, c2_11539, w_11540}, 2))); t8177->put(NM(770), Value(function(w660, "pan", 0, {tint4_11542, area5_11545, line8_11543, c2_11539, w_11540}, 2))); t8177->put(NM(771), Value(function(w661, "gongs", 0, {tint4_11542, disc_11546, line8_11543, c2_11539, w_11540, area5_11545}, 2))); t8177->put(NM(772), Value(function(w662, "pipe", 0, {x_11550, y_11551, tint4_11542, line8_11543, c2_11539, w_11540}, 2))); t8177->put(NM(763), Value(function(w663, "harp", 0, {x_11550, y_11551, tint4_11542, area5_11545}, 2))); t8177->put(NM(773), Value(function(w664, "drum", 0, {area5_11545, tint4_11542}, 2))); t8177->put(NM(107), Value(function(w665, "box", 0, {S37_11547, y_11551, tint4_11542, o_11548, area5_11545}, 2))); t8177->put(NM(774), Value(function(w666, "crate", 0, {S37_11547, y_11551, tint4_11542, disc_11546, o_11548, area5_11545}, 2))); t8177->put(NM(775), Value(function(w667, "baby", 0, {bone2_11544, x_11550, y_11551, tint4_11542, o_11548, disc_11546}, 2))); t8177->put(NM(776), Value(function(w668, "case2", 0, {S37_11547, y_11551, tint4_11542, area5_11545}, 2))); t8177->put(NM(777), Value(function(w669, "sack", 0, {c2_11539, S37_11547, tint4_11542, w_11540, line8_11543}, 2))); t8177->put(NM(735), Value(function(w670, "skis", 0, {x_11550, y_11551, it_11552, tint4_11542, line8_11543, c2_11539, w_11540}, 2))); t8177->put(NM(778), Value(function(w671, "surf", 0, {c2_11539, x_11550, y_11551, it_11552, line8_11543, w_11540}, 2))); t8177->put(NM(779), Value(function(w672, "tyre", 0, {disc_11546, x_11550, y_11551, tint4_11542}, 2))); t8177->put(NM(780), Value(function(w673, "headload", 0, {area5_11545, S37_11547, tint4_11542, disc_11546}, 2))); t8177->put(NM(781), Value(function(w674, "jerry", 0, {S37_11547, tint4_11542, area5_11545}, 2))); t8177->put(NM(782), Value(function(w675, "balls", 0, {time_11549, disc_11546, S37_11547, tint4_11542}, 2))); Value{t8177}; }), name_11535);
(void)({ Value t8179; t8179 = ({ const Value t8180 = T5_11556; if (t8180.none()) goto L8178; call(t8180, undefined, nullptr, uint32_t(0)); }); L8178: t8179; });
return undefined;
}
// shovel 26932
Value w609(const Call& c) { (void)c;   const Value x_11550 = c.fn->held_()[0]; const Value y_11551 = c.fn->held_()[1]; const Value tint4_11542 = c.fn->held_()[2]; const Value area5_11545 = c.fn->held_()[3]; const Value line8_11543 = c.fn->held_()[4]; const Value c2_11539 = c.fn->held_()[5]; const Value w_11540 = c.fn->held_()[6];   
(void)({ Value t8345 = listed({listed({Value((num(x_11550) - 0.06)), add(y_11551, Value(0.5))}), listed({add(x_11550, Value(0.18)), Value(0.22)})}); f580(t8345, 0.032, ({ const Value t8344[] = {TX(411)}; call(tint4_11542, undefined, t8344, uint32_t(1)); }), line8_11543, c2_11539, w_11540); });
(void)({ const Value t8346[] = {listed({listed({add(x_11550, Value(0.1)), Value(0.24)}), listed({add(x_11550, Value(0.25)), Value(0.26)}), listed({add(x_11550, Value(0.29)), Value(0.06)}), listed({add(x_11550, Value(0.2)), Value(0.0)}), listed({add(x_11550, Value(0.11)), Value(0.05)})}), ({ const Value t8347[] = {TX(85)}; call(tint4_11542, undefined, t8347, uint32_t(1)); })}; call(area5_11545, undefined, t8346, uint32_t(2)); });
return undefined;
}
// leg3 29995
Value f763(double i_12469, bool far7_12470, Value q2_12458, Value o_12457, Value c2_12452, Box* m3_12456, bool step4_12460, bool big3_12461) { 
const Value t12119 = listOf(element(get(q2_12458, NM(92), SITE(7861)), i_12469)); Value X_12471 = element(t12119, 0.0); Value H6_12472 = element(t12119, 1.0); Value T5_12473 = element(t12119, 2.0);
if (truthy(get(o_12457, NM(793), SITE(7862)))) {
return undefined;
}
if (truthy(({ const Value t12120 = get(o_12457, NM(791), SITE(7863)); !truthy(t12120) ? t12120 : Value((i_12469 < 2.0)); }))) {
{
(void)(H6_12472 = Value(({ Value t12121 = H6_12472; (num(t12121) * (1.0 - (0.42 * num(get(o_12457, NM(791), SITE(7864)))))); })));
(void)(X_12471 = add(X_12471, Value(0.05)));
}
}
if (truthy(({ const Value t12122 = get(o_12457, NM(675), SITE(7865)); !truthy(t12122) ? t12122 : Value((i_12469 == 1.0)); }))) {
{
(void)({ const Value t12123 = c2_12452; invoke(t12123, NM(174), SITE(7866), nullptr, uint32_t(0)); });
(void)({ const Value t12124 = c2_12452; ({ const Value t12125[] = {X_12471, H6_12472}; invoke(t12124, NM(181), SITE(7867), t12125, uint32_t(2)); }); });
(void)({ const Value t12126 = c2_12452; ({ const Value t12127[] = {Value(({ Value t12128 = X_12471; (num(t12128) - (0.3 * num(H6_12472))); })), Value((num(H6_12472) * 1.08))}; invoke(t12126, NM(180), SITE(7868), t12127, uint32_t(2)); }); });
(void)({ const Value t12129 = c2_12452; ({ const Value t12130[] = {Value(({ Value t12131 = X_12471; (num(t12131) - (0.72 * num(H6_12472))); })), Value((num(H6_12472) * 0.72))}; invoke(t12129, NM(180), SITE(7869), t12130, uint32_t(2)); }); });
(void)({ const Value t12132 = get(o_12457, NM(176), SITE(7870)); set(c2_12452, NM(173), t12132, SITE(7871)); t12132; });
(void)({ const double t12133 = Jmax(num(T5_12473), (1.1 / num(m3_12456->v))); set(c2_12452, NM(177), Value(t12133), SITE(7872)); t12133; });
(void)({ const Value t12134 = c2_12452; invoke(t12134, NM(178), SITE(7873), nullptr, uint32_t(0)); });
return undefined;
}
}
Value a2_12474 = (step4_12460 ? ({ Value t12135 = get(o_12457, NM(136), SITE(7874)); add(t12135, element(listed({Value(0.0), Value(M_PI), Value((M_PI * 0.5)), Value((M_PI * 1.5))}), double(i32(i_12469) & i32(3.0)))); }) : Value(0.0)); double sw_12475 = (step4_12460 ? ((std::sin(num(a2_12474)) * num(H6_12472)) * 0.3) : 0.0); double up6_12476 = (step4_12460 ? ((Jmax(0.0, std::cos(num(a2_12474))) * num(H6_12472)) * 0.12) : 0.0); Value kx2_12477 = ({ Value t12137 = add(X_12471, Value((sw_12475 * 0.45))); add(t12137, Value(({ double t12136 = (((i_12469 < 2.0) && less(lengthOf(get(q2_12458, NM(92), SITE(7875)), SITE(7876)), Value(2.0), 1)) ? (-0.05) : 0.02); (t12136 * num(H6_12472)); }))); });
(void)({ const Value t12138 = c2_12452; invoke(t12138, NM(174), SITE(7877), nullptr, uint32_t(0)); });
(void)({ const Value t12139 = c2_12452; ({ const Value t12140[] = {X_12471, H6_12472}; invoke(t12139, NM(181), SITE(7878), t12140, uint32_t(2)); }); });
(void)({ const Value t12141 = c2_12452; ({ const Value t12142[] = {kx2_12477, Value(((num(H6_12472) * 0.5) + up6_12476))}; invoke(t12141, NM(180), SITE(7879), t12142, uint32_t(2)); }); });
(void)({ const Value t12143 = c2_12452; ({ const Value t12144[] = {add(X_12471, Value(sw_12475)), Value((up6_12476 + 0.01))}; invoke(t12143, NM(180), SITE(7880), t12144, uint32_t(2)); }); });
(void)({ const Value t12146 = (far7_12470 ? ({ const Value t12145 = get(o_12457, NM(330), SITE(7881)); truthy(t12145) ? t12145 : get(o_12457, NM(176), SITE(7882)); }) : get(o_12457, NM(176), SITE(7883))); set(c2_12452, NM(173), t12146, SITE(7884)); t12146; });
(void)({ const double t12147 = Jmax(num(T5_12473), (1.1 / num(m3_12456->v))); set(c2_12452, NM(177), Value(t12147), SITE(7885)); t12147; });
(void)({ const Value t12148 = c2_12452; invoke(t12148, NM(178), SITE(7886), nullptr, uint32_t(0)); });
if (truthy(({ const Value t12149 = get(o_12457, NM(671), SITE(7887)); !truthy(t12149) ? t12149 : Value(big3_12461); }))) {
{
(void)({ const Value t12150 = c2_12452; invoke(t12150, NM(174), SITE(7888), nullptr, uint32_t(0)); });
(void)({ const Value t12151 = c2_12452; ({ const Value t12152[] = {add(X_12471, Value(sw_12475)), Value((up6_12476 + 0.012))}; invoke(t12151, NM(181), SITE(7889), t12152, uint32_t(2)); }); });
(void)({ const Value t12153 = c2_12452; ({ const Value t12154[] = {add(X_12471, Value(sw_12475)), Value((up6_12476 + (0.16 * num(H6_12472))))}; invoke(t12153, NM(180), SITE(7890), t12154, uint32_t(2)); }); });
(void)({ const Value t12155 = get(get(o_12457, NM(671), SITE(7891)), NM(804), SITE(7892)); set(c2_12452, NM(173), t12155, SITE(7893)); t12155; });
(void)({ const double t12156 = (Jmax(num(T5_12473), (1.1 / num(m3_12456->v))) * 1.25); set(c2_12452, NM(177), Value(t12156), SITE(7894)); t12156; });
(void)({ const Value t12157 = c2_12452; invoke(t12157, NM(178), SITE(7895), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 30819
Value w791(const Call& c) { (void)c;     Value u2_12713 = c[0]; 
return Value(equal(get(u2_12713, NM(158), SITE(8171)), TX(172)));
}
// function 31852
Value w838(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_13002 = c.fn->held_()[0]; const Value filling_13001 = c.fn->held_()[1]; const Value K_12996 = c.fn->held_()[2]; const double n3_13000 = num(c.fn->held_()[3]); const Value B13_12997 = c.fn->held_()[4]; const double x_12999 = num(c.fn->held_()[5]);  Value u_13003 = c[0]; Value e_13004 = c[1]; 
Value c2_13005 = ({ const Value t13330[] = {element(G.DRUMS_570, e_13004)}; call(P15_13002, undefined, t13330, uint32_t(1)); }); double lv_13006 = (truthy(filling_13001) ? (0.5 + (0.45 * std::sin(({ double t13331 = (num(get(K_12996, NM(148), SITE(8644))) * 0.8); (t13331 + (num(e_13004) * 2.0)); })))) : (0.35 + (0.5 * num(({ const Value t13332[] = {Value(n3_13000), e_13004, Value(7.0)}; call(G.hash_228, undefined, t13332, uint32_t(3)); })))));
(void)({ const Value t13333 = B13_12997; ({ const Value t13334[] = {Value((num(add(Value(x_12999), u_13003)) - 0.32)), Value(0.14), Value(0.64), Value(0.92), c2_13005}; invoke(t13333, NM(229), SITE(8645), t13334, uint32_t(5)); }); });
(void)({ const Value t13335 = B13_12997; ({ const Value t13336[] = {({ const Value t13337[] = {Value((num(add(Value(x_12999), u_13003)) - 0.32)), add(add(Value(x_12999), u_13003), Value(0.32)), listed({Value(0.44), Value(0.74)})}; call(G.rows_1220, undefined, t13337, uint32_t(3)); }), Value(0.9), Value(0.7)}; invoke(t13335, NM(261), SITE(8646), t13336, uint32_t(3)); }); });
(void)({ const Value t13338 = B13_12997; ({ const Value t13339[] = {Value((num(add(Value(x_12999), u_13003)) - 0.15)), Value(1.06), Value(0.3), Value(1.15), ({ const Value t13340 = K_12996; ({ const Value t13341[] = {({ const Value t13342[] = {listed({Value(206.0), Value(216.0), Value(210.0)})}; call(P15_13002, undefined, t13342, uint32_t(1)); }), Value(0.8)}; invoke(t13340, NM(248), SITE(8647), t13341, uint32_t(2)); }); })}; invoke(t13338, NM(229), SITE(8648), t13339, uint32_t(5)); }); });
(void)({ const Value t13343 = B13_12997; ({ const Value t13344[] = {Value((num(add(Value(x_12999), u_13003)) - 0.13)), Value(1.1), Value(0.26), Value((1.05 * Jmax(0.0, lv_13006))), ({ const Value t13345 = K_12996; ({ const Value t13346[] = {({ const Value t13347 = K_12996; ({ const Value t13348[] = {({ const Value t13349[] = {(truthy(e_13004) ? listed({Value(214.0), Value(200.0), Value(120.0)}) : listed({Value(214.0), Value(120.0), Value(84.0)}))}; call(P15_13002, undefined, t13349, uint32_t(1)); }), listed({Value(255.0), Value(210.0), Value(130.0)}), Value((0.4 * num(get(get(K_12996, NM(186), SITE(8649)), NM(218), SITE(8650)))))}; invoke(t13347, NM(249), SITE(8651), t13348, uint32_t(3)); }); })}; invoke(t13345, NM(248), SITE(8652), t13346, uint32_t(1)); }); }), Value(false)}; invoke(t13343, NM(229), SITE(8653), t13344, uint32_t(6)); }); });
(void)({ const Value t13350 = B13_12997; ({ const Value t13351[] = {Value((num(add(Value(x_12999), u_13003)) - 0.19)), Value(2.2), Value(0.38), Value(0.08), ({ const Value t13352[] = {listed({Value(96.0), Value(90.0), Value(84.0)})}; call(P15_13002, undefined, t13352, uint32_t(1)); })}; invoke(t13350, NM(229), SITE(8654), t13351, uint32_t(5)); }); });
return undefined;
}
// function 32752
Value w906(const Call& c) { (void)c;   const Value look7_13322 = c.fn->held_()[0]; const Value P15_13323 = c.fn->held_()[1]; const Value x_13352 = c.fn->held_()[2];  Value K2_13358 = c[0]; Value B13_13359 = c[1]; 
return (truthy(get(look7_13322, NM(922), SITE(9161))) ? ({ const Value t14062 = look7_13322; ({ const Value t14063[] = {K2_13358, B13_13359, look7_13322, P15_13323, x_13352, Value(1.0)}; invoke(t14062, NM(922), SITE(9160), t14063, uint32_t(6)); }); }) : f932(B13_13359, look7_13322, P15_13323, x_13352, 1.0));
}
// function 32939
Value w931(const Call& c) { (void)c;     Value v_13488 = c[0]; 
return Value((num(v_13488) * 0.7));
}
// function 33513
Value w993(const Call& c) { (void)c;   const Value S37_13650 = c.fn->held_()[0];  Value a2_13658 = c[0]; Value i_13659 = c[1]; 
return ({ const Value t15327 = a2_13658; ({ const Value t15328[] = {add(Value((num(get(S37_13650, NM(7), SITE(9857))) - 1.0)), i_13659), get(S37_13650, NM(133), SITE(9858))}; invoke(t15327, NM(945), SITE(9859), t15328, uint32_t(2)); }); });
}
// function 33639
Value w1018(const Call& c) { (void)c;   const Value S37_13698 = c.fn->held_()[0];  Value b_13704 = c[0]; 
return ({ const Value t15595 = b_13704; ({ const Value t15596[] = {({ const Value t15597 = S37_13698; ({ const Value t15598[] = {TX(836), TX(1030), TX(661)}; invoke(t15597, NM(946), SITE(10034), t15598, uint32_t(3)); }); }), Value(7.0), made(SHAPE(118), {({ 0.0; undefined; })})}; invoke(t15595, NM(949), SITE(10035), t15596, uint32_t(3)); }); });
}
// roll4 33732
static Sleeper g1029(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_13724 = c.fn->held_()[0]; const double d_13726 = num(c.fn->held_()[1]); const Value S37_13722 = c.fn->held_()[2]; const Value b_13725 = c.fn->held_()[3]; Value x_13730 = c[0]; Value t15810 = c[1]; if (t15810.undef()) t15810 = Value(3.0); Value v_13731 = t15810; 
while ((((num(x_13730) - num(get(a2_13724, NM(7), SITE(10189)))) * d_13726) > 0.0)) {
{
Value dt_13732 = (co_await Rest{undefined});
if (truthy(({ const Value t15811 = get(S37_13722, NM(896), SITE(10190)); ({ const Value t15812[] = {add(get(a2_13724, NM(7), SITE(10191)), Value((d_13726 * 1.1))), get(a2_13724, NM(133), SITE(10192)), get(a2_13724, NM(7), SITE(10193)), get(a2_13724, NM(133), SITE(10194))}; invoke(t15811, NM(968), SITE(10195), t15812, uint32_t(4)); }); }))) {
continue;
}
(void)({ const Value t15813 = a2_13724; const Value t15815 = get(t15813, NM(7), SITE(10196)); const Value t15816 = add(t15815, Value(((d_13726 * num(v_13731)) * num(dt_13732)))); set(t15813, NM(7), t15816, SITE(10197)); t15816; });
(void)({ const Value t15817 = get(a2_13724, NM(7), SITE(10198)); set(b_13725, NM(7), t15817, SITE(10199)); t15817; });
}
}
co_return undefined;
}
Value w1029(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1029(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// h4 33775
Value f1033(Value S37_13733) { 
return ({ const Value t15856 = S37_13733; ({ const Value t15857[] = {listed({TX(921)}), listed({TX(1065), TX(664)}), listed({TX(1066)}), listed({TX(1067)}), listed({TX(921), TX(1068)})}; invoke(t15856, NM(946), SITE(10227), t15857, uint32_t(5)); }); });
}
// function 33939
Value w1065(const Call& c) { (void)c;     Value a2_13801 = c[0]; 
return ({ const Value t16214 = ({ 0.0; undefined; }); set(a2_13801, NM(57), t16214, SITE(10479)); t16214; });
}
// function 34047
static Sleeper g1085(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value d_13841 = c.fn->held_()[0]; const Value S37_13834 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t16439 = d_13841; ({ const Value t16440[] = {add(element(get(S37_13834, NM(337), SITE(10645)), 1.0), Value(7.0)), get(d_13841, NM(133), SITE(10646)), made(SHAPE(207), {Value(0.9)})}; invoke(t16439, NM(945), SITE(10647), t16440, uint32_t(3)); }); })});
(void)({ const bool t16441 = true; set(d_13841, NM(955), Value(t16441), SITE(10648)); t16441; });
co_return undefined;
}
Value w1085(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1085(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35100
static Sleeper g1223(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_14153 = c.fn->held_()[0]; const Value b_14156 = c.fn->held_()[1]; const Value x_14158 = c.fn->held_()[2]; Box* i_14157 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  
(void)(co_await Each{({ const Value t18742 = S37_14153; ({ const Value t18743[] = {Value(0.3)}; invoke(t18742, NM(881), SITE(12185), t18743, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t18744 = b_14156; ({ const Value t18745[] = {add(x_14158, Value((truthy(double(i32(num(i_14157->v)) & i32(1.0))) ? 1.6 : (-1.6)))), get(G.Z_1305, NM(136), SITE(12186)), made(SHAPE(218), {Value(true)})}; invoke(t18744, NM(945), SITE(12187), t18745, uint32_t(3)); }); })});
co_return undefined;
}
Value w1223(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1223(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35252
static Sleeper g1232(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value g_14180 = c.fn->held_()[0]; const Value s2_14177 = c.fn->held_()[1]; const Value S37_14176 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t19095 = g_14180; ({ const Value t19096[] = {(less(s2_14177, Value(0.0), 1) ? Value((num(element(get(S37_14176, NM(337), SITE(12423)), 0.0)) - 4.0)) : add(element(get(S37_14176, NM(337), SITE(12424)), 1.0), Value(4.0))), get(g_14180, NM(133), SITE(12425)), made(SHAPE(207), {Value(4.4)})}; invoke(t19095, NM(945), SITE(12426), t19096, uint32_t(3)); }); })});
(void)({ const bool t19097 = true; set(g_14180, NM(955), Value(t19097), SITE(12427)); t19097; });
co_return undefined;
}
Value w1232(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1232(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35471
static Sleeper g1260(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14233 = c[0]; 
Value c2_14234 = ({ const Value t19531 = S37_14233; ({ const Value t19532[] = {TX(1215), add(get(S37_14233, NM(7), SITE(12759)), Value(0.6)), add(get(S37_14233, NM(133), SITE(12760)), Value(0.06)), made(SHAPE(269), {TX(883), Value(2.0), listed({TX(884), TX(885), TX(886)})})}; invoke(t19531, NM(954), SITE(12761), t19532, uint32_t(4)); }); }); Value a2_14235 = ({ const Value t19533 = S37_14233; ({ const Value t19534[] = {TX(714), TX(12)}; invoke(t19533, NM(947), SITE(12762), t19534, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19535 = a2_14235; ({ const Value t19536[] = {Value((num(get(S37_14233, NM(7), SITE(12763))) - 0.8)), get(S37_14233, NM(133), SITE(12764))}; invoke(t19535, NM(945), SITE(12765), t19536, uint32_t(2)); }); })});
(void)({ const double t19537 = 1.0; set(a2_14235, NM(139), Value(t19537), SITE(12766)); t19537; });
(void)(co_await Each{({ const Value t19538 = a2_14235; ({ const Value t19539[] = {TX(202), Value(4.0)}; invoke(t19538, NM(949), SITE(12767), t19539, uint32_t(2)); }); })});
Value l_14236 = Value(array());
{ double i_14237 = 0.0;
for (; (i_14237 < 6.0); (i_14237 = (i_14237 + 1.0))) {
(void)({ const Value t19541 = l_14236; ({ const Value t19542[] = {({ const Value t19543 = S37_14233; ({ const Value t19544[] = {TX(1093), null, made(SHAPE(211), {({ Value t19545 = add(element(get(S37_14233, NM(337), SITE(12768)), 1.0), Value(1.0)); add(t19545, Value((i_14237 * 0.9))); }), Value(({ double t19546 = (num(get(S37_14233, NM(133), SITE(12769))) - 0.2); (t19546 + (i_14237 * 0.06)); })), ({ const Value t19547 = S37_14233; ({ const Value t19548[] = {Value(0.8), Value(1.15)}; invoke(t19547, NM(140), SITE(12770), t19548, uint32_t(2)); }); })})}; invoke(t19543, NM(948), SITE(12771), t19544, uint32_t(3)); }); })}; invoke(t19541, NM(2), SITE(12772), t19542, uint32_t(1)); }); });
} }
(void)({ const Value t19549 = S37_14233; ({ const Value t19550[] = {TX(621), Value((-6.0)), element(l_14236, 0.0)}; invoke(t19549, NM(930), SITE(12773), t19550, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19551 = S37_14233; ({ Arr* t19552 = array(1); spread(t19552, ({ const Value t19553 = l_14236; ({ const Value t19554[] = {Value(function(w1261, "", 2, {S37_14233}, 2))}; invoke(t19553, NM(16), SITE(12774), t19554, uint32_t(1)); }); })); const Value t19552r = invoke(t19551, NM(285), SITE(12775), t19552->a, uint32_t(t19552->n)); keep(t19552); t19552r; }); })});
(void)({ const Value t19555 = l_14236; ({ const Value t19556[] = {Value(function(w1262, "", 2, {S37_14233}, 2))}; invoke(t19555, NM(21), SITE(12776), t19556, uint32_t(1)); }); });
(void)({ const Value t19557 = S37_14233; ({ const Value t19558[] = {TX(1042), Value((-10.0)), a2_14235}; invoke(t19557, NM(930), SITE(12777), t19558, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19559 = a2_14235; ({ const Value t19560[] = {TX(983), Value(1.5)}; invoke(t19559, NM(949), SITE(12778), t19560, uint32_t(2)); }); })});
(void)({ const Value t19561 = TX(667); set(a2_14235, NM(57), t19561, SITE(12779)); t19561; });
{ double i_14242 = 0.0;
for (; (i_14242 < 3.0); (i_14242 = (i_14242 + 1.0))) {
{
(void)(co_await Each{({ const Value t19563 = a2_14235; ({ const Value t19564[] = {Value(({ double t19565 = (num(get(S37_14233, NM(7), SITE(12780))) - 0.8); (t19565 + (i_14242 * 0.9)); })), get(S37_14233, NM(133), SITE(12781)), made(SHAPE(218), {Value(true)})}; invoke(t19563, NM(945), SITE(12782), t19564, uint32_t(3)); }); })});
(void)({ const Value t19566 = S37_14233; ({ const Value t19567[] = {TX(621), Value((-8.0)), element(l_14236, i_14242)}; invoke(t19566, NM(930), SITE(12783), t19567, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19568 = a2_14235; ({ const Value t19569[] = {TX(668), Value(1.6)}; invoke(t19568, NM(949), SITE(12784), t19569, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19570 = S37_14233; ({ const Value t19571[] = {Value(1.0)}; invoke(t19570, NM(881), SITE(12785), t19571, uint32_t(1)); }); })});
}
} }
(void)({ const Value t19572 = l_14236; ({ const Value t19573[] = {Value(function(w1263, "", 1, {}, 2))}; invoke(t19572, NM(21), SITE(12786), t19573, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19574 = S37_14233; ({ Arr* t19575 = array(1); spread(t19575, ({ const Value t19576 = l_14236; ({ const Value t19577[] = {Value(function(w1264, "", 2, {S37_14233}, 2))}; invoke(t19576, NM(16), SITE(12787), t19577, uint32_t(1)); }); })); const Value t19575r = invoke(t19574, NM(285), SITE(12788), t19575->a, uint32_t(t19575->n)); keep(t19575); t19575r; }); })});
(void)({ const Value t19578 = ({ 0.0; undefined; }); set(a2_14235, NM(57), t19578, SITE(12789)); t19578; });
(void)(co_await Each{({ const Value t19579 = a2_14235; ({ const Value t19580[] = {TX(807), Value(3.0)}; invoke(t19579, NM(949), SITE(12790), t19580, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19581 = a2_14235; ({ const Value t19582[] = {TX(776), Value(2.0)}; invoke(t19581, NM(949), SITE(12791), t19582, uint32_t(2)); }); })});
(void)({ const bool t19583 = true; set(c2_14234, NM(955), Value(t19583), SITE(12792)); t19583; });
(void)(co_await Each{({ const Value t19584 = a2_14235; ({ const Value t19585[] = {Value((-1.0))}; invoke(t19584, NM(951), SITE(12793), t19585, uint32_t(1)); }); })});
co_return undefined;
}
Value w1260(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1260(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36076
Value w1340(const Call& c) { (void)c;     Value a2_14435 = c[0]; 
return ({ const Value t20729 = a2_14435; ({ const Value t20730[] = {Value(1.0)}; invoke(t20729, NM(951), SITE(13498), t20730, uint32_t(1)); }); });
}
// function 38238
Value w1444(const Call& c) { (void)c;   const Value S37_14810 = c.fn->held_()[0];  Value a2_14817 = c[0]; 
return ({ const Value t23110 = a2_14817; ({ const Value t23111[] = {({ const Value t23112 = S37_14810; ({ const Value t23113[] = {TX(1015), TX(861), TX(807), TX(835)}; invoke(t23112, NM(946), SITE(15046), t23113, uint32_t(4)); }); }), Value(2.6)}; invoke(t23110, NM(949), SITE(15047), t23111, uint32_t(2)); }); });
}
// function 38297
Value w1457(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_14842 = c.fn->held_()[0];  Value a2_14844 = c[0]; Value i_14845 = c[1]; 
return ({ const Value t23271 = a2_14844; ({ const Value t23272[] = {Value(({ double t23273 = (num(get(S37_14842, NM(7), SITE(15144))) - 1.4); (t23273 + (num(i_14845) * 1.4)); })), get(S37_14842, NM(133), SITE(15145)), G.slow3_1317}; invoke(t23271, NM(945), SITE(15146), t23272, uint32_t(3)); }); });
}
// function 38303
Value w1460(const Call& c) { Globals& G = *now_; (void)c;     Value a2_14848 = c[0]; 
return ({ const Value t23278 = a2_14848; ({ const Value t23279[] = {Value(0.0), G.slow3_1317}; invoke(t23278, NM(951), SITE(15149), t23279, uint32_t(2)); }); });
}
// function 38466
Value w1481(const Call& c) { (void)c;     Value a2_14902 = c[0]; 
return ({ const Value t23649 = a2_14902; ({ const Value t23650[] = {TX(776), Value(2.0)}; invoke(t23649, NM(949), SITE(15413), t23650, uint32_t(2)); }); });
}
// function 46599
Value w1668(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_16283 = c.fn->held_()[0];  Value l_16294 = c[0]; 
return ({ const Value t26726 = ({ const Value t26725[] = {l_16294}; call(G.split_1459, undefined, t26725, uint32_t(1)); }); ({ const Value t26727[] = {Value(function(w1669, "", 1, {ax2_16283}, 2))}; invoke(t26726, NM(16), SITE(17615), t26727, uint32_t(1)); }); });
}
// of3 46635
Value f1678(Value k_16324, Value F6_16322) { 
return ({ const Value t26778 = ({ const Value t26776 = F6_16322; ({ const Value t26777[] = {Value(function(w1679, "", 1, {k_16324}, 2))}; invoke(t26776, NM(52), SITE(17662), t26777, uint32_t(1)); }); }); ({ const Value t26779[] = {Value(function(w1680, "", 1, {}, 2))}; invoke(t26778, NM(16), SITE(17663), t26779, uint32_t(1)); }); });
}
// function 46799
Value w1695(const Call& c) { (void)c;   const Value ctx_16340 = c.fn->held_()[0]; const Value tone3_16358 = c.fn->held_()[1];  Value r_16433 = c[0]; 
Value g_16434 = ({ const Value t27102 = ctx_16340; ({ const Value t27103[] = {Value(0.0), r_16433, Value(0.0), Value((-num(r_16433)))}; invoke(t27102, NM(280), SITE(17977), t27103, uint32_t(4)); }); });
(void)({ const Value t27104 = g_16434; ({ const Value t27105[] = {Value(0.0), ({ const Value t27106[] = {TX(1541)}; call(tone3_16358, undefined, t27106, uint32_t(1)); })}; invoke(t27104, NM(43), SITE(17978), t27105, uint32_t(2)); }); });
(void)({ const Value t27107 = g_16434; ({ const Value t27108[] = {Value(0.35), ({ const Value t27109[] = {TX(1542)}; call(tone3_16358, undefined, t27109, uint32_t(1)); })}; invoke(t27107, NM(43), SITE(17979), t27108, uint32_t(2)); }); });
(void)({ const Value t27110 = g_16434; ({ const Value t27111[] = {Value(1.0), ({ const Value t27112[] = {TX(1543)}; call(tone3_16358, undefined, t27112, uint32_t(1)); })}; invoke(t27110, NM(43), SITE(17980), t27111, uint32_t(2)); }); });
return g_16434;
}
// function 48672
Value w1751(const Call& c) { Globals& G = *now_; (void)c;     Value p_16776 = c[0]; 
return ({ const Value t28450[] = {p_16776, Value(71.0)}; call(G.perlin_1554, undefined, t28450, uint32_t(2)); });
}
// fetchLive 51093
static Sleeper g1799(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value place9_17701 = c[0]; Value t29956 = c[1]; if (t29956.undef()) t29956 = get(global(NM(1140), SITE(19707)), NM(1234), SITE(19708)); Value get_17702 = t29956; 
{ bool t29959 = false; Value t29958; try {
Value u_17703 = glue({TX(1661), get(place9_17701, NM(410), SITE(19709)), TX(1662), get(place9_17701, NM(1235), SITE(19710)), TX(1663)}); Value stop2_17704 = construct(global(NM(1236), SITE(19711)), nullptr, uint32_t(0)); Value k_17705 = ({ const Value t29960[] = {Value(function(w1800, "", 0, {stop2_17704}, 2)), Value(8000.0)}; call(global(NM(1060), SITE(19712)), undefined, t29960, uint32_t(2)); }); Value r_17706 = (co_await Wait{({ const Value t29961[] = {u_17703, made(SHAPE(351), {get(stop2_17704, NM(1237), SITE(19713)), TX(1664), TX(1665)})}; call(get_17702, undefined, t29961, uint32_t(2)); })});
(void)({ const Value t29962[] = {k_17705}; call(global(NM(1240), SITE(19714)), undefined, t29962, uint32_t(1)); });
if (!truthy(get(r_17706, NM(1241), SITE(19715)))) {
co_return null;
}
Value d_17707 = (co_await Wait{({ const Value t29963 = r_17706; invoke(t29963, NM(1242), SITE(19716), nullptr, uint32_t(0)); })});
co_return f1802(d_17707);
}
 catch (Thrown& t29957) { t29959 = true; t29958 = t29957.v; } if (t29959) { 
co_return null;
} }
}
Value w1799(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g1799(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// lay3 54554
Value f1870(Value run10_18132, Value c2_17920) { 
if (less(lengthOf(run10_18132, SITE(20180)), Value(2.0), 0)) {
return undefined;
}
(void)({ const Value t30946 = run10_18132; ({ const Value t30947[] = {Value(function(w1871, "", 2, {c2_17920}, 2))}; invoke(t30946, NM(21), SITE(20181), t30947, uint32_t(1)); }); });
{ Value i_18137 = lengthOf(run10_18132, SITE(20182));
for (; truthy(({ const double t30949 = num(i_18137); i_18137 = Value((t30949 - 1.0)); t30949; })); ) {
(void)({ const Value t30950 = c2_17920; ({ const Value t30951[] = {element(element(run10_18132, i_18137), 0.0), ({ Value t30952 = element(element(run10_18132, i_18137), 1.0); add(t30952, Value((0.25 * num(element(element(run10_18132, i_18137), 2.0))))); })}; invoke(t30950, NM(180), SITE(20183), t30951, uint32_t(2)); }); });
} }
(void)({ const Value t30953 = c2_17920; invoke(t30953, NM(179), SITE(20184), nullptr, uint32_t(0)); });
return undefined;
}
// function 55295
Value w1968(const Call& c) { (void)c;   const Value Q4_18521 = c.fn->held_()[0];  Value i_18677 = c[0]; 
return Value(f1966(element(Q4_18521, i_18677)));
}
// function 55368
Value w1983(const Call& c) { Globals& G = *now_; (void)c;   const Value R4_18710 = c.fn->held_()[0];  Value i_18718 = c[0]; 
return ({ const Value t31805[] = {element(get(R4_18710, NM(1182), SITE(20798)), i_18718)}; call(G.farOf_243, undefined, t31805, uint32_t(1)); });
}
// col 55832
Value f2000(Value x_19032, Value out10_19033, double o_19034, Value SL__19035, Value az_18856, Value angle_18850, double D10_18849) { Globals& G = *now_; if (missing(SL__19035)) SL__19035 = G.SL_1846; 
double da_19036 = ({ double t32561 = std::fabs((num(az_18856) - num(({ const Value t32560[] = {x_19032}; call(angle_18850, undefined, t32560, uint32_t(1)); })))); Jmod(t32561, G.TAU32_1815); });
if ((da_19036 > M_PI)) {
(void)(da_19036 = ({ double t32562 = G.TAU32_1815; (t32562 - da_19036); }));
}
Value i_19037 = ({ const Value t32563[] = {G.VA_1807, Value((da_19036 / D10_18849)), G.W4_1828}; call(G.near4_1827, undefined, t32563, uint32_t(3)); });
{ double v_19038 = 0.0;
for (; ({ double t32565 = v_19038; less(Value(t32565), G.NV_1818, 0); }); (v_19038 = (v_19038 + 1.0))) {
{
double l_19039 = 0.0; double a2_19040 = 0.0; double b_19041 = 0.0;
{ double k_19042 = 0.0;
for (; (k_19042 < 4.0); (k_19042 = (k_19042 + 1.0))) {
{
Value w_19043 = ({ Value t32567 = G.W4_1828; element(t32567, k_19042); });
if (!truthy(w_19043)) {
continue;
}
double j_19044 = (({ double t32569 = (num(add(Value(({ double t32568 = v_19038; (t32568 * num(G.NA_1819)); })), i_19037)) - 1.0); (t32569 + k_19042); }) * 3.0);
(void)(l_19039 = ({ double t32570 = l_19039; (t32570 + (num(w_19043) * num(element(SL__19035, j_19044)))); }));
(void)(a2_19040 = ({ double t32571 = a2_19040; (t32571 + (num(w_19043) * num(element(SL__19035, (j_19044 + 1.0))))); }));
(void)(b_19041 = ({ double t32572 = b_19041; (t32572 + (num(w_19043) * num(element(SL__19035, (j_19044 + 2.0))))); }));
}
} }
(void)({ double t32574 = (o_19034 + (v_19038 * 3.0)); ({ const double t32573 = l_19039; put(out10_19033, Value(t32574), Value(t32573)); t32573; }); });
(void)({ double t32576 = ((o_19034 + (v_19038 * 3.0)) + 1.0); ({ const double t32575 = a2_19040; put(out10_19033, Value(t32576), Value(t32575)); t32575; }); });
(void)({ double t32578 = ((o_19034 + (v_19038 * 3.0)) + 2.0); ({ const double t32577 = b_19041; put(out10_19033, Value(t32578), Value(t32577)); t32577; }); });
}
} }
return undefined;
}
// mouth2 58319
Value f2088(Value X_20095, Value za_20096, Value zb_20097, Value Ha_20098, Value Hb_20099, Box* PX_19418, Box* PY_19419, Box* carX_19413, Box* s2_19405, Box* f3_19403, Box* dz_19395, Box* yh_19415, Box* H0_19412) { 

return listed({f2089((-3.4), za_20096, ({ const Value t35298[] = {Value((num(X_20095) - 3.4))}; call(Ha_20098, undefined, t35298, uint32_t(1)); }), PX_19418, X_20095, PY_19419, carX_19413, s2_19405, f3_19403, dz_19395, yh_19415, H0_19412), f2089(3.4, za_20096, ({ const Value t35299[] = {add(X_20095, Value(3.4))}; call(Ha_20098, undefined, t35299, uint32_t(1)); }), PX_19418, X_20095, PY_19419, carX_19413, s2_19405, f3_19403, dz_19395, yh_19415, H0_19412), f2089(3.4, zb_20097, ({ const Value t35300[] = {add(X_20095, Value(3.4))}; call(Hb_20099, undefined, t35300, uint32_t(1)); }), PX_19418, X_20095, PY_19419, carX_19413, s2_19405, f3_19403, dz_19395, yh_19415, H0_19412), f2089((-3.4), zb_20097, ({ const Value t35301[] = {Value((num(X_20095) - 3.4))}; call(Hb_20099, undefined, t35301, uint32_t(1)); }), PX_19418, X_20095, PY_19419, carX_19413, s2_19405, f3_19403, dz_19395, yh_19415, H0_19412)});
}
// forest 58392
Value w2096(const Call& c) { Globals& G = *now_; (void)c;   const Value world_19384 = c.fn->held_()[0]; Box* PY_19419 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* Y_19542 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* B13_19543 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_19403 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* c2_19382 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* SP_19484 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* tone3_19482 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* frost_19472 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* L3_19439 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* yh_19415 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* H0_19412 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* dz_19395 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* snowy7_19471 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* white2_19433 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* ground5_19475 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* airy2_19480 = reinterpret_cast<Box*>(c.fn->held_()[16].b); const Value st4_19385 = c.fn->held_()[17]; Box* here3_19410 = reinterpret_cast<Box*>(c.fn->held_()[18].b);  Value n3_20144 = c[0]; Value z_20145 = c[1]; Value i0_20146 = c[2]; Value N8_20147 = c[3]; Value x02_20148 = c[4]; const Value t35430 = listOf(c[5]); Value lo_20149 = element(t35430, 0.0); Value hi_20150 = element(t35430, 1.0); Value col_20151 = element(t35430, 2.0); 
bool any2_20152 = false;
Value T6_20153 = Value(array()); Value U2_20154 = Value(array());
{ double i_20155 = 0.0;
for (; less(Value(i_20155), N8_20147, 0); (i_20155 = (i_20155 + 1.0))) {
{
Value j_20156 = add(i0_20146, Value(i_20155)); Value q2_20157 = ({ const Value t35432[] = {get(world_19384, NM(131), SITE(22907)), add(Value(760.0), n3_20144), Value((num(j_20156) / 9.0))}; call(G.noise_229, undefined, t35432, uint32_t(3)); }); Value g_20158 = ({ const Value t35433[] = {get(world_19384, NM(131), SITE(22908)), add(Value(770.0), n3_20144), Value((num(j_20156) / 23.0))}; call(G.noise_229, undefined, t35433, uint32_t(3)); }); double top3_20159 = f2319(({ Value t35435 = add(hi_20150, Value((110.0 * num(q2_20157)))); add(t35435, Value((34.0 * (num(({ const Value t35434[] = {get(world_19384, NM(131), SITE(22909)), Value(772.0), j_20156, n3_20144}; call(G.hash_228, undefined, t35434, uint32_t(4)); })) - 0.5)))); }), z_20145, yh_19415, H0_19412, f3_19403, dz_19395);
(void)({ double t35438 = i_20155; ({ const double t35437 = ({ Value t35436 = element(Y_19542->v, i_20155); Jmax(num(t35436), Jmin(top3_20159, num(element(B13_19543->v, i_20155)))); }); put(T6_20153, Value(t35438), Value(t35437)); t35437; }); });
(void)({ double t35451 = i_20155; ({ const double t35450 = ({ Value t35449 = element(T6_20153, i_20155); Jmax(num(t35449), num(({ Value t35448 = element(T6_20153, i_20155); add(t35448, Value(({ double t35447 = ({ double t35445 = ({ double t35444 = f2319(Value(({ Value t35443 = ({ Value t35441 = add(lo_20149, Value((46.0 * num(({ const Value t35439[] = {get(world_19384, NM(131), SITE(22910)), add(Value(774.0), n3_20144), Value((num(j_20156) / 5.3))}; call(G.noise_229, undefined, t35439, uint32_t(3)); }))))); add(t35441, Value((22.0 * (num(({ const Value t35440[] = {get(world_19384, NM(131), SITE(22911)), Value(775.0), j_20156, n3_20144}; call(G.hash_228, undefined, t35440, uint32_t(4)); })) - 0.5)))); }); Jmax(num(t35443), num(({ Value t35442 = add(f2097((((num(j_20156) * G.STEP7_1883) * num(z_20145)) / num(f3_19403->v)), world_19384), Value(14.0)); add(t35442, Value((60.0 * num(g_20158)))); }))); })), z_20145, yh_19415, H0_19412, f3_19403, dz_19395); Jmin(t35444, num(element(B13_19543->v, i_20155))); }); (t35445 - num(element(T6_20153, i_20155))); }); (t35447 * (1.0 - num(({ const Value t35446[] = {g_20158, Value(0.1), Value(0.55)}; call(G.ease_227, undefined, t35446, uint32_t(3)); })))); }))); }))); }); put(U2_20154, Value(t35451), Value(t35450)); t35450; }); });
if (({ Value t35452 = element(U2_20154, i_20155); less(t35452, add(element(T6_20153, i_20155), Value(1.0)), 1); })) {
(void)(any2_20152 = true);
}
}
} }
if (!any2_20152) {
return undefined;
}
(void)({ const Value t35453 = c2_19382->v; invoke(t35453, NM(174), SITE(22912), nullptr, uint32_t(0)); });
{ double i_20160 = 0.0;
for (; less(Value(i_20160), N8_20147, 0); (i_20160 = (i_20160 + 1.0))) {
{
Value x_20161 = add(x02_20148, Value(({ double t35455 = i_20160; (t35455 * num(SP_19484->v)); }))); bool on13_20162 = ({ Value t35456 = element(U2_20154, i_20160); less(t35456, add(element(T6_20153, i_20160), Value(1.5)), 1); }); Value j_20163 = add(i0_20146, Value(i_20160));
if (!truthy(i_20160)) {
{
(void)({ const Value t35457 = c2_19382->v; ({ const Value t35458[] = {x_20161, element(T6_20153, i_20160)}; invoke(t35457, NM(181), SITE(22913), t35458, uint32_t(2)); }); });
continue;
}
}
if ((on13_20162 && ({ Value t35459 = element(U2_20154, (i_20160 - 1.0)); less(t35459, add(element(T6_20153, (i_20160 - 1.0)), Value(1.5)), 1); }))) {
(void)({ const Value t35460 = c2_19382->v; ({ const Value t35461[] = {Value((num(x_20161) - ({ Value t35463 = SP_19484->v; (num(t35463) * (0.3 + (0.4 * num(({ const Value t35462[] = {get(world_19384, NM(131), SITE(22914)), Value(777.0), j_20163, n3_20144}; call(G.hash_228, undefined, t35462, uint32_t(4)); }))))); }))), Value(({ double t35466 = ((num(({ Value t35464 = element(T6_20153, i_20160); add(t35464, element(T6_20153, (i_20160 - 1.0))); })) / 2.0) - 0.7); (t35466 - (2.1 * num(({ const Value t35465[] = {get(world_19384, NM(131), SITE(22915)), Value(776.0), j_20163, n3_20144}; call(G.hash_228, undefined, t35465, uint32_t(4)); })))); }))}; invoke(t35460, NM(180), SITE(22916), t35461, uint32_t(2)); }); });
}
(void)({ const Value t35467 = c2_19382->v; ({ const Value t35468[] = {x_20161, Value(({ Value t35470 = element(T6_20153, i_20160); (num(t35470) - (on13_20162 ? (0.7 * num(({ const Value t35469[] = {get(world_19384, NM(131), SITE(22917)), Value(778.0), j_20163, n3_20144}; call(G.hash_228, undefined, t35469, uint32_t(4)); }))) : 0.0)); }))}; invoke(t35467, NM(180), SITE(22918), t35468, uint32_t(2)); }); });
}
} }
{ double i_20164 = (num(N8_20147) - 1.0);
for (; (i_20164 >= 0.0); (i_20164 = (i_20164 - 1.0))) {
(void)({ const Value t35472 = c2_19382->v; ({ const Value t35473[] = {add(x02_20148, Value(({ double t35474 = i_20164; (t35474 * num(SP_19484->v)); }))), element(U2_20154, i_20164)}; invoke(t35472, NM(180), SITE(22919), t35473, uint32_t(2)); }); });
} }
(void)({ const Value t35475 = c2_19382->v; invoke(t35475, NM(179), SITE(22920), nullptr, uint32_t(0)); });
(void)({ Value t35480 = c2_19382->v; ({ const Value t35479 = ({ const Value t35476[] = {f2339(z_20145, f2335(({ const Value t35477 = L3_19439->v; ({ const Value t35478[] = {col_20151}; invoke(t35477, NM(282), SITE(22921), t35478, uint32_t(1)); }); }), Value(0.5), snowy7_19471, white2_19433), ground5_19475, L3_19439, airy2_19480, st4_19385, here3_19410), Value(0.9)}; call(G.css2_1813, undefined, t35476, uint32_t(2)); }); set(t35480, NM(25), t35479, SITE(22922)); t35479; }); });
(void)({ const Value t35481 = c2_19382->v; invoke(t35481, NM(176), SITE(22923), nullptr, uint32_t(0)); });
return undefined;
}
// end 58528
Value f2109(Value q2_20266, double mid5_20241, Box* land2_19400, Value b_20239, Box* PX_19418, Box* PY_19419, Value world_19384, Value FRONT3_19525, Box* carX_19413, Box* s2_19405, Box* f3_19403, Box* dz_19395, Box* yh_19415, Box* H0_19412) { Globals& G = *now_; 
Value z_20267 = f2106(q2_20266, FRONT3_19525); Value lz_20268 = (less(q2_20266, lengthOf(G.Z3_1882, SITE(23024)), 0) ? z_20267 : Value(30.0)); Value X_20269 = add(Value(mid5_20241), ({ const Value t35729 = land2_19400->v; ({ const Value t35730[] = {b_20239, lz_20268, Value(0.0)}; invoke(t35729, NM(669), SITE(23025), t35730, uint32_t(3)); }); }));
return (({ Value t35740 = ({ const Value t35738 = land2_19400->v; ({ const Value t35739[] = {X_20269, lz_20268}; invoke(t35738, NM(321), SITE(23029), t35739, uint32_t(2)); }); }); less(t35740, Value((num(get(b_20239, NM(469), SITE(23030))) * 0.45)), 0); }) ? null : listed({f2318(X_20269, z_20267, carX_19413, s2_19405, f3_19403, dz_19395), Value(f2319(add((equal(lz_20268, z_20267) ? element(({ const Value t35731 = land2_19400->v; ({ const Value t35732[] = {X_20269, z_20267, add(Value(700.0), q2_20266)}; invoke(t35731, NM(40), SITE(23026), t35732, uint32_t(3)); }); }), 0.0) : Value(({ Value t35737 = ({ const Value t35733 = world_19384; ({ const Value t35734[] = {X_20269}; invoke(t35733, NM(40), SITE(23027), t35734, uint32_t(1)); }); }); (num(t35737) - num(({ const Value t35735 = land2_19400->v; ({ const Value t35736[] = {X_20269, Value(30.0)}; invoke(t35735, NM(321), SITE(23028), t35736, uint32_t(2)); }); }))); }))), Value(0.5)), z_20267, yh_19415, H0_19412, f3_19403, dz_19395))}));
}
// ln 58537
Value f2112(Value v2_20279, Box* land2_19400, Value b_20239) { 
return ({ const Value t35751 = land2_19400->v; ({ const Value t35752[] = {b_20239, (less(v2_20279, Value(50.0), 0) ? Value(30.0) : v2_20279), Value(0.0)}; invoke(t35751, NM(669), SITE(23032), t35752, uint32_t(3)); }); });
}
// footOf2 58687
Value f2126(double n3_20356, double dx_20357, double X_20358, double a2_20359, double b_20360, Box* land2_19400, Box* f3_19403, Value rill_19463) { 
Value R4_20361 = element(get(land2_19400->v, NM(641), SITE(23122)), n3_20356);
double low9_20362 = 1000000000.0;
{ double i_20363 = std::floor(((X_20358 + a2_20359) / dx_20357)); double e_20364 = std::ceil(((X_20358 + b_20360) / dx_20357)); double q2_20365 = Jmax(1.0, std::floor(((e_20364 - i_20363) / 8.0)));
for (; ; (void)(i_20363 = Jmin(e_20364, (i_20363 + q2_20365)))) {
{
Value k2_20366 = ({ const Value t35907 = land2_19400->v; ({ const Value t35908[] = {Value(n3_20356), f3_19403->v, Value(i_20363)}; invoke(t35907, NM(1404), SITE(23123), t35908, uint32_t(3)); }); });
(void)(low9_20362 = ({ double t35911 = low9_20362; Jmin(t35911, num((truthy(element(get(R4_20361, NM(477), SITE(23126)), k2_20366)) ? Value(({ Value t35910 = element(get(R4_20361, NM(197), SITE(23124)), k2_20366); Jmax(num(t35910), num(add(({ const Value t35909 = rill_19463; truthy(t35909) ? t35909 : Value(0.0); }), Value(0.3)))); })) : element(get(R4_20361, NM(197), SITE(23125)), k2_20366)))); }));
if ((i_20363 >= e_20364)) {
return Value(low9_20362);
}
}
} }
return undefined;
}
// fronts14 58738
Value f2130(Box* f3_19403, Box* dz_19395, Box* s2_19405, Box* carX_19413, Value box10_19383, Box* right_19417, Box* smear_19483, Value world_19384, Box* near13_19526, Box* clearOf_19533, Box* PX_19418, Box* PY_19419, Box* line8_19478, Box* c2_19382, Box* L3_19439, Box* hour_19457, Box* win3_19461, Box* yh_19415, Box* H0_19412, Value st4_19385, Box* keep4_19493, Box* big3_19486, Box* turn5_19399, Box* sunX_19424, Box* view10_19420, Box* along3_19600, Box* inTunnel_19499, Box* land2_19400, Box* v_19392, Box* vel_19391, Box* k_19402, Box* bot_19416, Box* X02_19517, Box* X12_19518, Box* pale2_19477, Box* white2_19433, Box* here3_19410, Box* here__19437, Box* time_19397, Box* sky2_19421, Box* lamps3_19452, Box* lampK_19449, Box* glare_19456, Box* thick_19458, Box* dew_19485, Box* doy_19428, Box* sunEl_19422, Box* bare6_19430, Box* autumn2_19429, Box* snow2_19431, Box* ra_19434, Box* rb_19435, Box* rt_19436, Box* RG_19396, Box* now4_19464, Box* own9_19390, Box* len2_19401, Box* water5_19498, Box* seaNow_19507, Box* FARS2_19512, Box* motor_19513, Box* tone3_19482, Box* across3_19558, Box* airy2_19480, Box* frost_19472, Box* dry6_19473, Box* ground5_19475, Box* rock3_19476, Box* ride6_19637, Box* veh_19639, Box* folk3_19593, Box* lives_19589, Box* herd_19597, Box* animal_19595, Box* stroll2_19594, Box* looks_19592, Box* dust2_19598, Box* blinkOn_19599, Box* headlamp_19641, Box* kit__19489) { Globals& G = *now_; 
double z_20387 = 60.0; double m3_20388 = (num(f3_19403->v) / num(add(Value(z_20387), dz_19395->v))); double G17_20389 = 17.0; double a2_20390 = std::floor((((num(s2_19405->v) - ((num(carX_19413->v) - num(get(box10_19383, NM(7), SITE(23169)))) / m3_20388)) - 30.0) / G17_20389)); double b_20391 = std::ceil((num(add(add(s2_19405->v, Value(((num(right_19417->v) - num(carX_19413->v)) / m3_20388))), Value(12.0))) / G17_20389)); double blur3_20392 = (num(smear_19483->v) * m3_20388);
{ Box* i_20393 = box(Value(a2_20390));
for (bool t35980 = false;; t35980 = true) { if (t35980) { i_20393 = box(i_20393->v); (i_20393->v = Value((num(i_20393->v) + 1.0)));
 } if (!less(i_20393->v, Value(b_20391), 2)) break;
{
double X_20394 = (num(i_20393->v) * G17_20389); Value t_20396 = ({ const Value t35981[] = {made(SHAPE(412), {world_19384, near13_19526->v}), Value(X_20394)}; call(G.homeAt_338, undefined, t35981, uint32_t(2)); });
if (((!truthy(t_20396) || less(f2131(0.0, world_19384, i_20393), Value(0.66), 1)) || !f2371(Value((X_20394 + 8.0)), Value(24.0), near13_19526))) {
continue;
}
double W9_20397 = ((10.0 + (6.0 * num(f2131(1.0, world_19384, i_20393)))) * m3_20388); double fl_20398 = (1.0 + double(i32((num(f2131(2.0, world_19384, i_20393)) * 3.0)) | i32(0.0))); double H6_20399 = (((fl_20398 * 2.9) + 0.8) * m3_20388); Value x_20400 = f2318(Value(X_20394), Value(z_20387), carX_19413, s2_19405, f3_19403, dz_19395); double y_20401 = (f2319(({ const Value t35982 = world_19384; ({ const Value t35983[] = {Value((X_20394 + 7.0))}; invoke(t35982, NM(40), SITE(23170), t35983, uint32_t(1)); }); }), Value(z_20387), yh_19415, H0_19412, f3_19403, dz_19395) + 2.0); Value gable_20402 = f2131(3.0, world_19384, i_20393); double roof5_20403 = (less(gable_20402, Value(0.75), 0) ? ((2.2 + (2.4 * num(f2131(4.0, world_19384, i_20393)))) * m3_20388) : (0.5 * m3_20388)); Value wall5_20404 = ({ Value t35984 = listed({listed({Value(158.0), Value(146.0), Value(124.0)}), listed({Value(140.0), Value(132.0), Value(122.0)}), listed({Value(150.0), Value(116.0), Value(96.0)}), listed({Value(170.0), Value(166.0), Value(152.0)}), listed({Value(126.0), Value(132.0), Value(134.0)})}); element(t35984, double(i32((num(f2131(5.0, world_19384, i_20393)) * 5.0)) | i32(0.0))); }); Value ink_20405 = ({ const Value t35985[] = {line8_19478->v, Value(0.55)}; call(G.css2_1813, undefined, t35985, uint32_t(2)); });
(void)({ const Value t35986 = ink_20405; set(c2_19382->v, NM(173), t35986, SITE(23171)); t35986; });
(void)({ const double t35987 = 1.0; set(c2_19382->v, NM(177), Value(t35987), SITE(23172)); t35987; });
if (truthy(({ const Value t35988 = get(get(world_19384, NM(78), SITE(23173)), NM(401), SITE(23174)); !truthy(t35988) ? t35988 : Value(less(f2131(9.0, world_19384, i_20393), Value(0.42), 0)); }))) {
{
(void)({ const Value t35989 = get(world_19384, NM(78), SITE(23175)); ({ const Value t35990[] = {f2341(st4_19385, keep4_19493, big3_19486, turn5_19399, sunX_19424, view10_19420, along3_19600, inTunnel_19499, c2_19382, box10_19383, right_19417, world_19384, land2_19400, s2_19405, v_19392, vel_19391, f3_19403, k_19402, dz_19395, PX_19418, PY_19419, H0_19412, yh_19415, bot_19416, X02_19517, X12_19518, L3_19439, line8_19478, pale2_19477, white2_19433, here3_19410, here__19437, time_19397, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, tone3_19482, across3_19558, airy2_19480, frost_19472, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, near13_19526, clearOf_19533, kit__19489), x_20400, Value(y_20401), Value(m3_20388), made(SHAPE(413), {Value((7.4 + (2.0 * num(f2131(1.0, world_19384, i_20393))))), Value(2.0), ({ Value t35991 = get(world_19384, NM(131), SITE(23176)); add(t35991, Value((num(i_20393->v) * 7.0))); })})}; invoke(t35989, NM(401), SITE(23177), t35990, uint32_t(5)); }); });
continue;
}
}
(void)({ const Value t35992 = c2_19382->v; invoke(t35992, NM(174), SITE(23178), nullptr, uint32_t(0)); });
(void)({ const Value t35993 = c2_19382->v; ({ const Value t35994[] = {x_20400, Value((y_20401 - H6_20399)), Value(W9_20397), Value(H6_20399)}; invoke(t35993, NM(229), SITE(23179), t35994, uint32_t(4)); }); });
(void)({ Value t36000 = c2_19382->v; ({ const Value t35999 = ({ const Value t35995[] = {({ const Value t35996[] = {({ const Value t35997 = L3_19439->v; ({ const Value t35998[] = {wall5_20404}; invoke(t35997, NM(282), SITE(23180), t35998, uint32_t(1)); }); }), get(L3_19439->v, NM(78), SITE(23181)), Value(0.2)}; call(G.mixc2_1814, undefined, t35996, uint32_t(3)); })}; call(G.css2_1813, undefined, t35995, uint32_t(1)); }); set(t36000, NM(25), t35999, SITE(23182)); t35999; }); });
(void)({ const Value t36001 = c2_19382->v; invoke(t36001, NM(176), SITE(23183), nullptr, uint32_t(0)); });
(void)({ const Value t36002 = c2_19382->v; invoke(t36002, NM(178), SITE(23184), nullptr, uint32_t(0)); });
(void)({ const Value t36003 = c2_19382->v; invoke(t36003, NM(174), SITE(23185), nullptr, uint32_t(0)); });
if (less(gable_20402, Value(0.3), 0)) {
{
(void)({ const Value t36004 = c2_19382->v; ({ const Value t36005[] = {Value((num(x_20400) - (0.4 * m3_20388))), Value((y_20401 - H6_20399))}; invoke(t36004, NM(181), SITE(23186), t36005, uint32_t(2)); }); });
(void)({ const Value t36006 = c2_19382->v; ({ const Value t36007[] = {add(x_20400, Value((W9_20397 / 2.0))), Value(((y_20401 - H6_20399) - (roof5_20403 * 1.3)))}; invoke(t36006, NM(180), SITE(23187), t36007, uint32_t(2)); }); });
(void)({ const Value t36008 = c2_19382->v; ({ const Value t36009[] = {add(add(x_20400, Value(W9_20397)), Value((0.4 * m3_20388))), Value((y_20401 - H6_20399))}; invoke(t36008, NM(180), SITE(23188), t36009, uint32_t(2)); }); });
}
} else {
if (less(gable_20402, Value(0.75), 0)) {
{
(void)({ const Value t36010 = c2_19382->v; ({ const Value t36011[] = {Value((num(x_20400) - (0.4 * m3_20388))), Value((y_20401 - H6_20399))}; invoke(t36010, NM(181), SITE(23189), t36011, uint32_t(2)); }); });
(void)({ const Value t36012 = c2_19382->v; ({ const Value t36013[] = {add(x_20400, Value((0.9 * m3_20388))), Value(((y_20401 - H6_20399) - roof5_20403))}; invoke(t36012, NM(180), SITE(23190), t36013, uint32_t(2)); }); });
(void)({ const Value t36014 = c2_19382->v; ({ const Value t36015[] = {Value((num(add(x_20400, Value(W9_20397))) - (0.9 * m3_20388))), Value(((y_20401 - H6_20399) - roof5_20403))}; invoke(t36014, NM(180), SITE(23191), t36015, uint32_t(2)); }); });
(void)({ const Value t36016 = c2_19382->v; ({ const Value t36017[] = {add(add(x_20400, Value(W9_20397)), Value((0.4 * m3_20388))), Value((y_20401 - H6_20399))}; invoke(t36016, NM(180), SITE(23192), t36017, uint32_t(2)); }); });
Value q2_20410 = add(x_20400, Value((W9_20397 * 0.72)));
(void)({ const Value t36018 = c2_19382->v; ({ const Value t36019[] = {q2_20410, Value(((y_20401 - H6_20399) - (roof5_20403 * 0.8)))}; invoke(t36018, NM(181), SITE(23193), t36019, uint32_t(2)); }); });
(void)({ const Value t36020 = c2_19382->v; ({ const Value t36021[] = {q2_20410, Value((((y_20401 - H6_20399) - roof5_20403) - (1.0 * m3_20388)))}; invoke(t36020, NM(180), SITE(23194), t36021, uint32_t(2)); }); });
(void)({ const Value t36022 = c2_19382->v; ({ const Value t36023[] = {add(q2_20410, Value((0.8 * m3_20388))), Value((((y_20401 - H6_20399) - roof5_20403) - (1.0 * m3_20388)))}; invoke(t36022, NM(180), SITE(23195), t36023, uint32_t(2)); }); });
(void)({ const Value t36024 = c2_19382->v; ({ const Value t36025[] = {add(q2_20410, Value((0.8 * m3_20388))), Value(((y_20401 - H6_20399) - (roof5_20403 * 0.8)))}; invoke(t36024, NM(180), SITE(23196), t36025, uint32_t(2)); }); });
}
} else {
(void)({ const Value t36026 = c2_19382->v; ({ const Value t36027[] = {Value((num(x_20400) - (0.2 * m3_20388))), Value(((y_20401 - H6_20399) - roof5_20403)), Value((W9_20397 + (0.4 * m3_20388))), Value(roof5_20403)}; invoke(t36026, NM(229), SITE(23197), t36027, uint32_t(4)); }); });
}
}
(void)({ const Value t36028 = c2_19382->v; invoke(t36028, NM(179), SITE(23198), nullptr, uint32_t(0)); });
(void)({ Value t36034 = c2_19382->v; ({ const Value t36033 = ({ const Value t36029[] = {({ const Value t36030[] = {({ const Value t36031 = L3_19439->v; ({ const Value t36032[] = {(less(gable_20402, Value(0.75), 0) ? listed({Value(128.0), Value(78.0), Value(62.0)}) : listed({Value(104.0), Value(106.0), Value(108.0)}))}; invoke(t36031, NM(394), SITE(23199), t36032, uint32_t(1)); }); }), get(L3_19439->v, NM(78), SITE(23200)), Value(0.2)}; call(G.mixc2_1814, undefined, t36030, uint32_t(3)); })}; call(G.css2_1813, undefined, t36029, uint32_t(1)); }); set(t36034, NM(25), t36033, SITE(23201)); t36033; }); });
(void)({ const Value t36035 = c2_19382->v; invoke(t36035, NM(176), SITE(23202), nullptr, uint32_t(0)); });
(void)({ const Value t36036 = c2_19382->v; invoke(t36036, NM(178), SITE(23203), nullptr, uint32_t(0)); });
double nw_20406 = Jmax(2.0, Jround(((W9_20397 / m3_20388) / 3.0))); bool shopF_20407 = less(f2131(6.0, world_19384, i_20393), Value(0.4), 0); double open__20408 = ({ double t36040 = ({ Value t36039 = ({ const Value t36037[] = {get(L3_19439->v, NM(367), SITE(23204)), f2131(8.0, world_19384, i_20393), Value(3.0), Value((-2.0)), Value(0.5)}; call(G.lampAt_1849, undefined, t36037, uint32_t(5)); }); (num(t36039) * (1.0 - (0.8 * num(({ const Value t36038[] = {hour_19457->v, add(Value(22.0), f2131(9.0, world_19384, i_20393)), add(Value(22.1), f2131(9.0, world_19384, i_20393))}; call(G.ease_227, undefined, t36038, uint32_t(3)); }))))); }); (t36040 * (less(hour_19457->v, add(Value(5.0), f2131(9.0, world_19384, i_20393)), 0) ? 0.2 : 1.0)); });
{ double u_20411 = 0.0;
for (; (u_20411 < fl_20398); (u_20411 = (u_20411 + 1.0))) {
{ double j_20412 = 0.0;
for (; (j_20412 < nw_20406); (j_20412 = (j_20412 + 1.0))) {
{
double wx_20413 = (num(add(x_20400, Value(((W9_20397 * (j_20412 + 0.5)) / nw_20406)))) - (0.55 * m3_20388)); double wy_20414 = (y_20401 - (((u_20411 * 2.9) + 2.3) * m3_20388)); Value on13_20415 = ({ const Value t36043[] = {({ const Value t36044[] = {i_20393->v, Value(j_20412), Value((u_20411 + 7.0))}; call(G.hash_228, undefined, t36044, uint32_t(3)); }), ({ const Value t36045[] = {i_20393->v, Value(j_20412), Value((u_20411 + 8.0))}; call(G.hash_228, undefined, t36045, uint32_t(3)); })}; call(win3_19461->v, undefined, t36043, uint32_t(2)); });
if ((!truthy(u_20411) && shopF_20407)) {
continue;
}
(void)({ Value t36052 = c2_19382->v; ({ const Value t36051 = ({ const Value t36046[] = {({ const Value t36047[] = {({ const Value t36048[] = {({ const Value t36049 = L3_19439->v; ({ const Value t36050[] = {listed({Value(70.0), Value(84.0), Value(94.0)})}; invoke(t36049, NM(282), SITE(23205), t36050, uint32_t(1)); }); }), get(L3_19439->v, NM(78), SITE(23206)), Value(0.3)}; call(G.mixc2_1814, undefined, t36048, uint32_t(3)); }), G.WARM10_1888, Value((0.85 * num(on13_20415)))}; call(G.mixc2_1814, undefined, t36047, uint32_t(3)); })}; call(G.css2_1813, undefined, t36046, uint32_t(1)); }); set(t36052, NM(25), t36051, SITE(23207)); t36051; }); });
(void)({ const Value t36053 = c2_19382->v; ({ const Value t36054[] = {Value(wx_20413), Value(wy_20414), Value((1.1 * m3_20388)), Value((1.35 * m3_20388))}; invoke(t36053, NM(44), SITE(23208), t36054, uint32_t(4)); }); });
if (truthy(({ const bool t36055 = (blur3_20392 < 9.0); !t36055 ? Value(t36055) : Value(u_20411); }))) {
(void)({ const Value t36056 = c2_19382->v; ({ const Value t36057[] = {Value(wx_20413), Value(wy_20414), Value((1.1 * m3_20388)), Value((1.35 * m3_20388))}; invoke(t36056, NM(378), SITE(23209), t36057, uint32_t(4)); }); });
}
}
} }
} }
if (shopF_20407) {
{
(void)({ Value t36063 = c2_19382->v; ({ const Value t36062 = ({ const Value t36058[] = {({ const Value t36059[] = {({ const Value t36060 = L3_19439->v; ({ const Value t36061[] = {listed({Value(84.0), Value(98.0), Value(106.0)})}; invoke(t36060, NM(282), SITE(23210), t36061, uint32_t(1)); }); }), G.WARM10_1888, Value((0.55 * open__20408))}; call(G.mixc2_1814, undefined, t36059, uint32_t(3)); })}; call(G.css2_1813, undefined, t36058, uint32_t(1)); }); set(t36063, NM(25), t36062, SITE(23211)); t36062; }); });
(void)({ const Value t36064 = c2_19382->v; ({ const Value t36065[] = {add(x_20400, Value((0.6 * m3_20388))), Value((y_20401 - (2.4 * m3_20388))), Value((W9_20397 - (1.2 * m3_20388))), Value((2.0 * m3_20388))}; invoke(t36064, NM(44), SITE(23212), t36065, uint32_t(4)); }); });
(void)({ Value t36071 = c2_19382->v; ({ const Value t36070 = ({ const Value t36066[] = {({ const Value t36067 = L3_19439->v; ({ const Value t36068[] = {({ Value t36069 = listed({listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(104.0), Value(84.0)}), listed({Value(60.0), Value(84.0), Value(130.0)})}); element(t36069, double(i32((num(f2131(7.0, world_19384, i_20393)) * 3.0)) | i32(0.0))); })}; invoke(t36067, NM(282), SITE(23213), t36068, uint32_t(1)); }); })}; call(G.css2_1813, undefined, t36066, uint32_t(1)); }); set(t36071, NM(25), t36070, SITE(23214)); t36070; }); });
(void)({ const Value t36072 = c2_19382->v; invoke(t36072, NM(174), SITE(23215), nullptr, uint32_t(0)); });
(void)({ const Value t36073 = c2_19382->v; ({ const Value t36074[] = {add(x_20400, Value((0.4 * m3_20388))), Value((y_20401 - (2.9 * m3_20388)))}; invoke(t36073, NM(181), SITE(23216), t36074, uint32_t(2)); }); });
(void)({ const Value t36075 = c2_19382->v; ({ const Value t36076[] = {Value((num(add(x_20400, Value(W9_20397))) - (0.4 * m3_20388))), Value((y_20401 - (2.9 * m3_20388)))}; invoke(t36075, NM(180), SITE(23217), t36076, uint32_t(2)); }); });
(void)({ const Value t36077 = c2_19382->v; ({ const Value t36078[] = {add(x_20400, Value(W9_20397)), Value((y_20401 - (2.3 * m3_20388)))}; invoke(t36077, NM(180), SITE(23218), t36078, uint32_t(2)); }); });
(void)({ const Value t36079 = c2_19382->v; ({ const Value t36080[] = {x_20400, Value((y_20401 - (2.3 * m3_20388)))}; invoke(t36079, NM(180), SITE(23219), t36080, uint32_t(2)); }); });
(void)({ const Value t36081 = c2_19382->v; invoke(t36081, NM(176), SITE(23220), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
Value w2130(const Call& c) { (void)c; Box* f3_19403 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_19395 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* s2_19405 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* carX_19413 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box10_19383 = c.fn->held_()[4]; Box* right_19417 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* smear_19483 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value world_19384 = c.fn->held_()[7]; Box* near13_19526 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* clearOf_19533 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* PX_19418 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PY_19419 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* line8_19478 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* c2_19382 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* L3_19439 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* hour_19457 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* win3_19461 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* yh_19415 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* H0_19412 = reinterpret_cast<Box*>(c.fn->held_()[18].b); const Value st4_19385 = c.fn->held_()[19]; Box* keep4_19493 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* big3_19486 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* turn5_19399 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* sunX_19424 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* view10_19420 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* along3_19600 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* inTunnel_19499 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* land2_19400 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* v_19392 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* vel_19391 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* k_19402 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* bot_19416 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* X02_19517 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X12_19518 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* pale2_19477 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* white2_19433 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* here3_19410 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* here__19437 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* time_19397 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* sky2_19421 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* lamps3_19452 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* lampK_19449 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* glare_19456 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* thick_19458 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* dew_19485 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* doy_19428 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* sunEl_19422 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* bare6_19430 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* autumn2_19429 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* snow2_19431 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* ra_19434 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* rb_19435 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* rt_19436 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* RG_19396 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* now4_19464 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* own9_19390 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* len2_19401 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* water5_19498 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* seaNow_19507 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* FARS2_19512 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* motor_19513 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* tone3_19482 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* across3_19558 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* airy2_19480 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* frost_19472 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* dry6_19473 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ground5_19475 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* rock3_19476 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* ride6_19637 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* veh_19639 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* folk3_19593 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* lives_19589 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* herd_19597 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* animal_19595 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_19594 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_19592 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_19598 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_19599 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_19641 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__19489 = reinterpret_cast<Box*>(c.fn->held_()[79].b); return Value(f2130(f3_19403, dz_19395, s2_19405, carX_19413, box10_19383, right_19417, smear_19483, world_19384, near13_19526, clearOf_19533, PX_19418, PY_19419, line8_19478, c2_19382, L3_19439, hour_19457, win3_19461, yh_19415, H0_19412, st4_19385, keep4_19493, big3_19486, turn5_19399, sunX_19424, view10_19420, along3_19600, inTunnel_19499, land2_19400, v_19392, vel_19391, k_19402, bot_19416, X02_19517, X12_19518, pale2_19477, white2_19433, here3_19410, here__19437, time_19397, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, tone3_19482, across3_19558, airy2_19480, frost_19472, dry6_19473, ground5_19475, rock3_19476, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, kit__19489)); }
// on13 59088
Value f2163(double X_20635, Value world_19384, bool pole2_20622, Value st4_19385) { 
Value q2_20636 = ({ const Value t36614 = world_19384; ({ const Value t36615[] = {Value(X_20635)}; invoke(t36614, NM(424), SITE(23551), t36615, uint32_t(1)); }); });
return ({ const Value t36619 = ({ const Value t36616 = q2_20636; !truthy(t36616) ? t36616 : Value(equal(get(q2_20636, NM(478), SITE(23552)), Value(pole2_20622))); }); !truthy(t36619) ? t36619 : Value(!truthy(get(({ const Value t36617 = world_19384; ({ const Value t36618[] = {Value(X_20635), get(st4_19385, NM(147), SITE(23553))}; invoke(t36617, NM(53), SITE(23554), t36618, uint32_t(2)); }); }), NM(471), SITE(23555)))); });
}
// slab3 60544
Value f2258(Value X0__21300, Value X1__21301, double h0_21302, Value h1_21303, Value col_21304, double al_21305, Box* PX_19418, double TZ2_21241, Box* smear_19483, Box* k_19402, Box* PY_19419, Box* c2_19382, Box* carX_19413, Box* s2_19405, Box* f3_19403, Box* dz_19395, Value world_19384, Box* yh_19415, Box* H0_19412) { Globals& G = *now_; 
double x02_21306 = ({ Value t38645 = f2318(X0__21300, Value(TZ2_21241), carX_19413, s2_19405, f3_19403, dz_19395); (num(t38645) - ((num(smear_19483->v) * num(k_19402->v)) * 0.35)); }); Value x12_21307 = ({ Value t38646 = f2318(X1__21301, Value(TZ2_21241), carX_19413, s2_19405, f3_19403, dz_19395); add(t38646, Value(((num(smear_19483->v) * num(k_19402->v)) * 0.35))); }); double y_21308 = f2319(f2256(Value((num(add(X0__21300, X1__21301)) / 2.0)), world_19384), Value(TZ2_21241), yh_19415, H0_19412, f3_19403, dz_19395);
(void)({ Value t38651 = c2_19382->v; ({ const Value t38650 = ({ const Value t38647[] = {col_21304, Value(({ double t38649 = (al_21305 * ({ Value t38648 = f2318(X1__21301, Value(TZ2_21241), carX_19413, s2_19405, f3_19403, dz_19395); (num(t38648) - num(f2318(X0__21300, Value(TZ2_21241), carX_19413, s2_19405, f3_19403, dz_19395))); })); (t38649 / Jpow(Jmax(0.01, (num(x12_21307) - x02_21306)), 1.0)); }))}; call(G.css2_1813, undefined, t38647, uint32_t(2)); }); set(t38651, NM(25), t38650, SITE(24722)); t38650; }); });
(void)({ const Value t38652 = c2_19382->v; ({ const Value t38653[] = {Value(x02_21306), Value((y_21308 - (num(h1_21303) * num(k_19402->v)))), Value((num(x12_21307) - x02_21306)), Value(((num(h1_21303) - h0_21302) * num(k_19402->v)))}; invoke(t38652, NM(44), SITE(24723), t38653, uint32_t(4)); }); });
return undefined;
}
// thing 57747
Value w2385(const Call& c) { (void)c;   Box* f3_19403 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_19395 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_19418 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PY_19419 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_19384 = c.fn->held_()[4]; Box* airy2_19480 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* tone3_19482 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* L3_19439 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value MATS_19469 = c.fn->held_()[8]; const Value line__19479 = c.fn->held_()[9]; Box* win3_19461 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* c2_19382 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* time_19397 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* bot_19416 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* big3_19486 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* here3_19410 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* land2_19400 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* turn5_19399 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value box10_19383 = c.fn->held_()[18]; Box* right_19417 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* hour_19457 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* k_19402 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* carX_19413 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* s2_19405 = reinterpret_cast<Box*>(c.fn->held_()[23].b); const Value st4_19385 = c.fn->held_()[24]; Box* yh_19415 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* H0_19412 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* ground5_19475 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* gone__19398 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* keep4_19493 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* sunX_19424 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* view10_19420 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* along3_19600 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* inTunnel_19499 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* v_19392 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* vel_19391 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* X02_19517 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* X12_19518 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* line8_19478 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* pale2_19477 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* white2_19433 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* here__19437 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sky2_19421 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* lamps3_19452 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* lampK_19449 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* glare_19456 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* thick_19458 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* dew_19485 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* doy_19428 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* sunEl_19422 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* bare6_19430 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* autumn2_19429 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* snow2_19431 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* ra_19434 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* rb_19435 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* rt_19436 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* RG_19396 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* now4_19464 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* own9_19390 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* len2_19401 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* water5_19498 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* seaNow_19507 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* FARS2_19512 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* motor_19513 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* across3_19558 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* frost_19472 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* dry6_19473 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* rock3_19476 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* smear_19483 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* ride6_19637 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* veh_19639 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* folk3_19593 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* lives_19589 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* herd_19597 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* animal_19595 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* stroll2_19594 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* looks_19592 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* dust2_19598 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* blinkOn_19599 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* headlamp_19641 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* near13_19526 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* clearOf_19533 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* kit__19489 = reinterpret_cast<Box*>(c.fn->held_()[82].b);  Value q2_22028 = c[0]; 
return f2167(q2_22028, f3_19403, dz_19395, PX_19418, PY_19419, world_19384, airy2_19480, tone3_19482, L3_19439, MATS_19469, line__19479, win3_19461, c2_19382, time_19397, bot_19416, big3_19486, here3_19410, land2_19400, turn5_19399, box10_19383, right_19417, hour_19457, k_19402, carX_19413, s2_19405, st4_19385, yh_19415, H0_19412, ground5_19475, gone__19398, keep4_19493, sunX_19424, view10_19420, along3_19600, inTunnel_19499, v_19392, vel_19391, X02_19517, X12_19518, line8_19478, pale2_19477, white2_19433, here__19437, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, across3_19558, frost_19472, dry6_19473, rock3_19476, smear_19483, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, near13_19526, clearOf_19533, kit__19489);
}
// function 60108
Value w2409(const Call& c) { (void)c;   Box* PX_19418 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_19517 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_19516 = num(c.fn->held_()[2]); const Value N__19523 = c.fn->held_()[3]; Box* PY_19419 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value P15_19520 = c.fn->held_()[5]; const Value V4_19521 = c.fn->held_()[6]; Box* c2_19382 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* carX_19413 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* s2_19405 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* f3_19403 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* dz_19395 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* yh_19415 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* H0_19412 = reinterpret_cast<Box*>(c.fn->held_()[13].b);  Value i_22167 = c[0]; Value k2_22168 = c[1]; 
Value x_22169 = ({ Value t40335 = add(X02_19517->v, Value((num(i_22167) * dX_19516))); f2318(t40335, element(N__19523, i_22167), carX_19413, s2_19405, f3_19403, dz_19395); }); double y_22170 = ({ double t40338 = ({ double t40337 = ({ Value t40336 = element(P15_19520, i_22167); (num(t40336) - num(element(V4_19521, i_22167))); }); (t40337 + (less(element(V4_19521, i_22167), Value(1.0), 1) ? 0.0 : 0.02)); }); f2319(Value(t40338), element(N__19523, i_22167), yh_19415, H0_19412, f3_19403, dz_19395); });
if (truthy(k2_22168)) { (void)({ const Value t40339 = c2_19382->v; ({ const Value t40340[] = {x_22169, Value(y_22170)}; invoke(t40339, NM(180), SITE(25743), t40340, uint32_t(2)); }); });
 } else { (void)({ const Value t40341 = c2_19382->v; ({ const Value t40342[] = {x_22169, Value(y_22170)}; invoke(t40341, NM(181), SITE(25744), t40342, uint32_t(2)); }); });
 }
return undefined;
}
// function 60996
Value w2422(const Call& c) { (void)c;   Box* ride6_19637 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_22230 = c.fn->held_()[1]; const Value laneZ3_19634 = c.fn->held_()[2]; const Value world_19384 = c.fn->held_()[3]; Box* f3_19403 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_19395 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* PX_19418 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value box10_19383 = c.fn->held_()[7]; Box* right_19417 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* PY_19419 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* vel_19391 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* headlamp_19641 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* glare_19456 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* thick_19458 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* c2_19382 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* L3_19439 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* time_19397 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* own9_19390 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* mo_19389 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* veh_19639 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* carX_19413 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* s2_19405 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* yh_19415 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* H0_19412 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* need3_19447 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* bore2_19446 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* SOFT9_19442 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* onGround_19445 = reinterpret_cast<Box*>(c.fn->held_()[27].b); const Value st4_19385 = c.fn->held_()[28]; Box* keep4_19493 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* big3_19486 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* turn5_19399 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* sunX_19424 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* view10_19420 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* along3_19600 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* inTunnel_19499 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* land2_19400 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* v_19392 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* k_19402 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* bot_19416 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X02_19517 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* X12_19518 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* line8_19478 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* pale2_19477 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* white2_19433 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* here3_19410 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* here__19437 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* sky2_19421 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* lamps3_19452 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* lampK_19449 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* win3_19461 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* hour_19457 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* dew_19485 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* doy_19428 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* sunEl_19422 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* bare6_19430 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* autumn2_19429 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* snow2_19431 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* ra_19434 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* rb_19435 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* rt_19436 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* RG_19396 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* now4_19464 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* len2_19401 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* water5_19498 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* seaNow_19507 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* FARS2_19512 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* motor_19513 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* tone3_19482 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* across3_19558 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* airy2_19480 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* frost_19472 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* dry6_19473 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ground5_19475 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* rock3_19476 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* smear_19483 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* folk3_19593 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* lives_19589 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* herd_19597 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* animal_19595 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* stroll2_19594 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* looks_19592 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* dust2_19598 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* blinkOn_19599 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* near13_19526 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* clearOf_19533 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* kit__19489 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* eye4_19411 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* note2_19487 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* rests_19386 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* facing_19426 = reinterpret_cast<Box*>(c.fn->held_()[90].b); Box* w_19387 = reinterpret_cast<Box*>(c.fn->held_()[91].b);   
return f2278(o_22230, f2420(o_22230, world_19384), undefined, world_19384, f3_19403, dz_19395, PX_19418, box10_19383, right_19417, PY_19419, vel_19391, headlamp_19641, glare_19456, thick_19458, c2_19382, L3_19439, time_19397, own9_19390, mo_19389, veh_19639, carX_19413, s2_19405, yh_19415, H0_19412, need3_19447, bore2_19446, SOFT9_19442, onGround_19445, st4_19385, keep4_19493, big3_19486, turn5_19399, sunX_19424, view10_19420, along3_19600, inTunnel_19499, land2_19400, v_19392, k_19402, bot_19416, X02_19517, X12_19518, line8_19478, pale2_19477, white2_19433, here3_19410, here__19437, sky2_19421, lamps3_19452, lampK_19449, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, tone3_19482, across3_19558, airy2_19480, frost_19472, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, near13_19526, clearOf_19533, kit__19489, eye4_19411, note2_19487, rests_19386, facing_19426, w_19387);
}
// function 64491
Value w2496(const Call& c) { (void)c;   const Value x_22633 = c.fn->held_()[0];  const Value t41224 = listOf(c[0]); Value a2_22635 = element(t41224, 0.0); Value r_22636 = element(t41224, 1.0); 
return listed({Value((num(a2_22635) - num(x_22633))), r_22636});
}
// function 64955
Value w2517(const Call& c) { (void)c;     Value q2_22826 = c[0]; 
return Value((truthy(get(q2_22826, NM(1402), SITE(26726))) ? 1.0 : 0.0));
}
// function 66500
Value w2565(const Call& c) { (void)c;   const Value c2_23115 = c.fn->held_()[0];  const Value t42316 = listOf(c[0]); Value x_23126 = element(t42316, 0.0); Value y_23127 = element(t42316, 1.0); Value e_23128 = c[1]; 
return ({ const Value t42317 = c2_23115; const Value t42318 = element(t42317, (truthy(e_23128) ? TX(106) : TX(107))); ({ const Value t42319[] = {x_23126, y_23127}; call(t42318, t42317, t42319, uint32_t(2)); }); });
}
// fronts5 67002
Value f2619(Value K_23520) { Globals& G = *now_; 
Value kinds4_23521 = ({ const Value t42970[] = {({ const Value t42973 = ({ const Value t42971 = get(K_23520, NM(212), SITE(27502)); ({ const Value t42972[] = {Value(function(w2620, "", 1, {}, 2))}; invoke(t42971, NM(52), SITE(27503), t42972, uint32_t(1)); }); }); ({ const Value t42974[] = {Value(function(w2621, "", 1, {K_23520}, 2))}; invoke(t42973, NM(16), SITE(27504), t42974, uint32_t(1)); }); })}; construct(global(NM(472), SITE(27505)), t42970, uint32_t(1)); });
if (truthy(({ const Value t42975 = kinds4_23521; ({ const Value t42976[] = {TX(38)}; invoke(t42975, NM(57), SITE(27506), t42976, uint32_t(1)); }); }))) {
(void)f2622(K_23520);
}
if (truthy(({ const Value t42977 = kinds4_23521; ({ const Value t42978[] = {TX(1969)}; invoke(t42977, NM(57), SITE(27507), t42978, uint32_t(1)); }); }))) {
(void)({ const Value t42979 = get(get(K_23520, NM(144), SITE(27508)), NM(78), SITE(27509)); ({ const Value t42980[] = {K_23520, G.cells2_2177}; invoke(t42979, NM(1559), SITE(27510), t42980, uint32_t(2)); }); });
}
if (truthy(({ const Value t42981 = kinds4_23521; ({ const Value t42982[] = {TX(1953)}; invoke(t42981, NM(57), SITE(27511), t42982, uint32_t(1)); }); }))) {
(void)f2637(K_23520);
}
if (truthy(({ const Value t42983 = kinds4_23521; ({ const Value t42984[] = {TX(56)}; invoke(t42983, NM(57), SITE(27512), t42984, uint32_t(1)); }); }))) {
(void)({ const Value t42985 = G.view3_2133; ({ const Value t42986[] = {K_23520}; invoke(t42985, NM(1391), SITE(27513), t42986, uint32_t(1)); }); });
}
return undefined;
}
Value w2619(const Call& c) { (void)c;  return Value(f2619(c[0])); }
// q2 72487
Value f2699(double n3_24032, Value s2_24018) { Globals& G = *now_; 
return ({ const Value t44230[] = {s2_24018, Value(n3_24032)}; call(G.hash_228, undefined, t44230, uint32_t(2)); });
}
// weaver 73310
Value f2721(Value K_24203, Value P15_24204, Value mat5_24205, double x_24206, double y_24207, double w_24208, double h4_24209, Value s2_24210) { Globals& G = *now_; 
Value l_24211 = Value(array());
{ double i_24212 = 0.0;
for (; (i_24212 <= 14.0); (i_24212 = (i_24212 + 1.0))) {
{
double a2_24213 = (M_PI * (1.0 - (i_24212 / 14.0)));
(void)({ const Value t44568 = l_24211; ({ const Value t44569[] = {listed({Value((x_24206 + ((std::cos(a2_24213) * w_24208) * (0.9 + (0.16 * num(({ const Value t44570[] = {s2_24210, Value(i_24212)}; call(G.hash_228, undefined, t44570, uint32_t(2)); }))))))), Value((y_24207 + ((std::sin(a2_24213) * h4_24209) * (0.88 + (0.2 * num(({ const Value t44571[] = {s2_24210, Value(i_24212), Value(2.0)}; call(G.hash_228, undefined, t44571, uint32_t(3)); })))))))})}; invoke(t44568, NM(2), SITE(28460), t44569, uint32_t(1)); }); });
}
} }
{ double i_24214 = 7.0;
for (; (i_24214 >= 0.0); (i_24214 = (i_24214 - 1.0))) {
(void)({ const Value t44573 = l_24211; ({ const Value t44574[] = {listed({Value(((x_24206 - (w_24208 * 0.9)) + (((1.8 * w_24208) * i_24214) / 7.0))), Value((y_24207 - ((truthy(double(i32(i_24214) & i32(1.0))) ? 0.3 : 0.06) * h4_24209)))})}; invoke(t44573, NM(2), SITE(28461), t44574, uint32_t(1)); }); });
} }
(void)({ const Value t44575 = P15_24204; ({ const Value t44576[] = {l_24211, ({ const Value t44577[] = {listed({Value(188.0), Value(150.0), Value(94.0)})}; call(mat5_24205, undefined, t44577, uint32_t(1)); })}; invoke(t44575, NM(260), SITE(28462), t44576, uint32_t(2)); }); });
if (less(get(P15_24204, NM(250), SITE(28463)), Value(4.0), 1)) {
{
(void)({ const Value t44578 = P15_24204; ({ const Value t44579[] = {({ const Value t44580 = listed({Value((-0.6)), Value((-0.2)), Value(0.25), Value(0.6)}); ({ const Value t44581[] = {Value(function(w2722, "", 1, {Value(x_24206), Value(w_24208), Value(y_24207), Value(h4_24209)}, 2))}; invoke(t44580, NM(16), SITE(28464), t44581, uint32_t(1)); }); }), ({ const Value t44582 = K_24203; ({ const Value t44583[] = {G.BLACK9_2340, Value(0.2)}; invoke(t44582, NM(248), SITE(28465), t44583, uint32_t(2)); }); }), Value(0.8)}; invoke(t44578, NM(261), SITE(28466), t44579, uint32_t(3)); }); });
{ double e_24216 = 0.0;
for (; (e_24216 < 5.0); (e_24216 = (e_24216 + 1.0))) {
(void)({ const Value t44585 = P15_24204; ({ const Value t44586[] = {Value(((x_24206 - (w_24208 * 0.66)) + ((e_24216 * w_24208) * 0.33))), Value((y_24207 - (0.06 * h4_24209))), Value(0.07), ({ const Value t44587 = K_24203; ({ const Value t44588[] = {G.BLACK9_2340, Value(0.6)}; invoke(t44587, NM(248), SITE(28467), t44588, uint32_t(2)); }); })}; invoke(t44585, NM(246), SITE(28468), t44586, uint32_t(4)); }); });
} }
}
}
if (less(get(get(K_24203, NM(186), SITE(28469)), NM(278), SITE(28470)), Value(0.3), 1)) {
{ double j_24217 = 0.0;
for (; (j_24217 < 5.0); (j_24217 = (j_24217 + 1.0))) {
{
double t_24218 = ({ double t44592 = ({ Value t44591 = get(K_24203, NM(148), SITE(28471)); (num(t44591) * (0.5 + (0.2 * num(({ const Value t44590[] = {s2_24210, Value(j_24217), Value(7.0)}; call(G.hash_228, undefined, t44590, uint32_t(3)); }))))); }); (t44592 + (j_24217 * 3.0)); });
(void)({ Value t44596 = get(K_24203, NM(154), SITE(28473)); ({ const Value t44595 = ({ const Value t44593 = K_24203; ({ const Value t44594[] = {G.BLACK9_2340, Value(0.7)}; invoke(t44593, NM(248), SITE(28472), t44594, uint32_t(2)); }); }); set(t44596, NM(25), t44595, SITE(28474)); t44595; }); });
(void)({ const Value t44597 = get(K_24203, NM(154), SITE(28475)); invoke(t44597, NM(174), SITE(28476), nullptr, uint32_t(0)); });
(void)({ const Value t44598 = get(K_24203, NM(154), SITE(28477)); ({ const Value t44599[] = {({ const Value t44600 = P15_24204; ({ const Value t44601[] = {Value((x_24206 + (std::cos(t_24218) * ((w_24208 + 0.8) + (j_24217 * 0.3)))))}; invoke(t44600, NM(108), SITE(28478), t44601, uint32_t(1)); }); }), ({ const Value t44602 = P15_24204; ({ const Value t44603[] = {Value(((y_24207 + (0.4 * h4_24209)) + ((std::sin((t_24218 * 1.7)) * h4_24209) * 0.8)))}; invoke(t44602, NM(256), SITE(28479), t44603, uint32_t(1)); }); }), Value(Jmax(0.8, (0.06 * num(get(P15_24204, NM(250), SITE(28480)))))), Value(0.0), Value(G.TAU38_2337)}; invoke(t44598, NM(190), SITE(28481), t44599, uint32_t(5)); }); });
(void)({ const Value t44604 = get(K_24203, NM(154), SITE(28482)); invoke(t44604, NM(176), SITE(28483), nullptr, uint32_t(0)); });
}
} }
}
return undefined;
}
// r 74167
Value f2739(Value n3_24294, Value world_24272, Box* i_24289) { Globals& G = *now_; 
return ({ const Value t44806[] = {get(world_24272, NM(131), SITE(28583)), add(Value(2200.0), n3_24294), i_24289->v}; call(G.hash_228, undefined, t44806, uint32_t(3)); });
}
Value w2739(const Call& c) { (void)c; const Value world_24272 = c.fn->held_()[0]; Box* i_24289 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2739(c[0], world_24272, i_24289)); }
// windows3 78471
Value f2921(double a2_25855, double b_25856, double w_25857, double h4_25858, double cols2_25859, double rows4_25860, Value dark5_25861, double k0_25862, double i_25846, Value c2_25850, Value P15_25843, Value K_25842, Value L3_25849) { Globals& G = *now_; 
Value q2_25863 = Value(object());
{ double e_25866 = 0.0;
for (; (e_25866 < rows4_25860); (e_25866 = (e_25866 + 1.0))) {
{ double k_25867 = 0.0;
for (; (k_25867 < cols2_25859); (k_25867 = (k_25867 + 1.0))) {
{
Value v_25868 = ({ const Value t48185[] = {Value(i_25846), Value(((e_25866 * 17.0) + k0_25862)), Value(k_25867)}; call(G.hash_228, undefined, t48185, uint32_t(3)); }); double key7_25869 = std::floor((num(v_25868) * 6.0));
(void)({ const Value t48189 = ({ const Value t48187 = q2_25863; const Value t48188 = Value(key7_25869); Value t48186 = element(t48187, t48188); if (!truthy(t48186)) { t48186 = Value(array()); put(t48187, t48188, t48186); } t48186; }); ({ const Value t48190[] = {listed({Value((a2_25855 + (((k_25867 + 0.16) * w_25857) / cols2_25859))), Value((b_25856 + (((e_25866 + 0.24) * h4_25858) / rows4_25860)))})}; invoke(t48189, NM(2), SITE(30566), t48190, uint32_t(1)); }); });
}
} }
} }
double ww_25864 = ((w_25857 / cols2_25859) * 0.68); double hh_25865 = ((h4_25858 / rows4_25860) * 0.56);
for (Keys t48191(q2_25863); t48191.next();) { Value key7_25870 = t48191.now();
{
(void)({ const Value t48192 = c2_25850; invoke(t48192, NM(174), SITE(30567), nullptr, uint32_t(0)); });
for (Walk t48193(element(q2_25863, key7_25870)); t48193.next();) { const Value t48194 = listOf(t48193.now()); Value x_25871 = element(t48194, 0.0); Value y_25872 = element(t48194, 1.0);
(void)({ const Value t48195 = c2_25850; ({ const Value t48196[] = {({ const Value t48197 = P15_25843; ({ const Value t48198[] = {x_25871}; invoke(t48197, NM(108), SITE(30568), t48198, uint32_t(1)); }); }), ({ const Value t48199 = P15_25843; ({ const Value t48200[] = {add(y_25872, Value(hh_25865))}; invoke(t48199, NM(256), SITE(30569), t48200, uint32_t(1)); }); }), Value((ww_25864 * num(get(P15_25843, NM(250), SITE(30570))))), Value((hh_25865 * num(get(P15_25843, NM(250), SITE(30571)))))}; invoke(t48195, NM(229), SITE(30572), t48196, uint32_t(4)); }); });
}
(void)({ const Value t48211 = ({ const Value t48201 = K_25842; ({ const Value t48202[] = {({ const Value t48203 = K_25842; ({ const Value t48204[] = {({ const Value t48205 = K_25842; ({ const Value t48206[] = {({ const Value t48207 = L3_25849; ({ const Value t48208[] = {dark5_25861}; invoke(t48207, NM(282), SITE(30573), t48208, uint32_t(1)); }); }), get(L3_25849, NM(289), SITE(30574)), Value((0.18 + (0.05 * num(key7_25870))))}; invoke(t48205, NM(249), SITE(30575), t48206, uint32_t(3)); }); }), ((Jmod(num(key7_25870), 3.0) == 2.0) ? listed({Value(206.0), Value(226.0), Value(255.0)}) : G.WARM15_2499), Value((0.9 * num(({ const Value t48209 = L3_25849; ({ const Value t48210[] = {Value(((num(key7_25870) + 0.5) / 6.0)), Value((0.37 + (0.1 * num(key7_25870))))}; invoke(t48209, NM(284), SITE(30576), t48210, uint32_t(2)); }); }))))}; invoke(t48203, NM(249), SITE(30577), t48204, uint32_t(3)); }); })}; invoke(t48201, NM(248), SITE(30578), t48202, uint32_t(1)); }); }); set(c2_25850, NM(25), t48211, SITE(30579)); t48211; });
(void)({ const Value t48212 = c2_25850; invoke(t48212, NM(176), SITE(30580), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// r 82791
Value f2990(double n3_26462, Value sd_26443, Value i_26440) { Globals& G = *now_; 
return ({ const Value t49450[] = {sd_26443, Value((3320.0 + n3_26462)), i_26440}; call(G.hash_228, undefined, t49450, uint32_t(3)); });
}
// shoals 84137
Value f2992(Value K_26473) { Globals& G = *now_; 
const Value t49451 = K_26473; needObject(t49451); Value c2_26474 = get(t49451, NM(154), SITE(31228)); Value css12_26475 = get(t49451, NM(248), SITE(31229)); Value mixc17_26476 = get(t49451, NM(249), SITE(31230)); Value L3_26477 = get(t49451, NM(186), SITE(31231)); Value PX_26478 = get(t49451, NM(311), SITE(31232)); Value PY_26479 = get(t49451, NM(312), SITE(31233)); Value f3_26480 = get(t49451, NM(196), SITE(31234)); Value dz_26481 = get(t49451, NM(300), SITE(31235)); Value box10_26482 = get(t49451, NM(107), SITE(31236)); Value right_26483 = get(t49451, NM(315), SITE(31237)); Value sd_26484 = get(get(K_26473, NM(144), SITE(31238)), NM(131), SITE(31239));
if (less(get(L3_26477, NM(278), SITE(31240)), Value(0.02), 0)) {
return undefined;
}
Value pale2_26485 = ({ const Value t49452[] = {({ const Value t49453 = L3_26477; ({ const Value t49454[] = {listed({Value(150.0), Value(214.0), Value(196.0)})}; invoke(t49453, NM(282), SITE(31241), t49454, uint32_t(1)); }); }), get(L3_26477, NM(289), SITE(31242)), Value(0.25)}; call(mixc17_26476, undefined, t49452, uint32_t(3)); }); Value dark5_26486 = ({ const Value t49455[] = {({ const Value t49456 = L3_26477; ({ const Value t49457[] = {listed({Value(22.0), Value(82.0), Value(92.0)})}; invoke(t49456, NM(282), SITE(31243), t49457, uint32_t(1)); }); }), get(L3_26477, NM(78), SITE(31244)), Value(0.2)}; call(mixc17_26476, undefined, t49455, uint32_t(3)); });
{ Box* e_26487 = box(Value(0.0));
for (bool t49458 = false;; t49458 = true) { if (t49458) { e_26487 = box(e_26487->v); (e_26487->v = Value((num(e_26487->v) + 1.0)));
 } if (!less(e_26487->v, Value(7.0), 0)) break;
{
double z_26488 = (150.0 * Jpow(1.42, num(e_26487->v))); double G17_26489 = (z_26488 * 0.95); double m3_26490 = (num(f3_26480) / num(add(Value(z_26488), dz_26481))); Value y_26491 = ({ const Value t49459[] = {Value(0.0), Value(z_26488)}; call(PY_26479, undefined, t49459, uint32_t(2)); });
if ((less(y_26491, get(K_26473, NM(309), SITE(31245)), 1) || less(y_26491, add(get(K_26473, NM(642), SITE(31246)), Value(2.0)), 0))) {
continue;
}
{ Box* i_26492 = box(Value(std::floor((((({ Value t49462 = get(box10_26482, NM(7), SITE(31247)); (num(t49462) - num(({ const Value t49461[] = {Value(0.0), Value(z_26488)}; call(PX_26478, undefined, t49461, uint32_t(2)); }))); }) / m3_26490) - G17_26489) / G17_26489))));
for (bool t49460 = false;; t49460 = true) { if (t49460) { i_26492 = box(i_26492->v); (i_26492->v = Value((num(i_26492->v) + 1.0)));
 } if (!({ Value t49464 = i_26492->v; less(t49464, Value(((((num(right_26483) - num(({ const Value t49463[] = {Value(0.0), Value(z_26488)}; call(PX_26478, undefined, t49463, uint32_t(2)); }))) / m3_26490) + G17_26489) / G17_26489)), 2); })) break;
{

if (less(f2993(0.0, sd_26484, e_26487, i_26492), Value(0.62), 1)) {
continue;
}
double X_26494 = (num(({ Value t49465 = i_26492->v; add(t49465, f2993(1.0, sd_26484, e_26487, i_26492)); })) * G17_26489); double a2_26495 = ({ double t49469 = ({ double t49468 = ({ Value t49466 = get(L3_26477, NM(278), SITE(31248)); (num(t49466) * (less(f2993(2.0, sd_26484, e_26487, i_26492), Value(0.55), 0) ? 0.3 : 0.26)); }); (t49468 * num(({ const Value t49467[] = {K_26473, Value(X_26494), TX(222)}; call(G.share4_2696, undefined, t49467, uint32_t(3)); }))); }); (t49469 * (1.0 - (0.5 * num(get(get(K_26473, NM(145), SITE(31249)), NM(201), SITE(31250)))))); });
if ((a2_26495 < 0.02)) {
continue;
}
Value x_26496 = ({ const Value t49470[] = {Value(X_26494), Value(z_26488)}; call(PX_26478, undefined, t49470, uint32_t(2)); }); double w_26497 = ((G17_26489 * m3_26490) * (0.3 + (0.4 * num(f2993(3.0, sd_26484, e_26487, i_26492))))); double h4_26498 = Jmax(1.0, ({ double t49472 = (num(({ const Value t49471[] = {Value(0.0), Value((z_26488 * 0.86))}; call(PY_26479, undefined, t49471, uint32_t(2)); })) - num(y_26491)); (t49472 * (0.5 + (0.7 * num(f2993(4.0, sd_26484, e_26487, i_26492))))); }));
(void)({ const Value t49474 = ({ const Value t49473[] = {(less(f2993(2.0, sd_26484, e_26487, i_26492), Value(0.55), 0) ? pale2_26485 : dark5_26486), Value(a2_26495)}; call(css12_26475, undefined, t49473, uint32_t(2)); }); set(c2_26474, NM(25), t49474, SITE(31251)); t49474; });
(void)({ const Value t49475 = c2_26474; invoke(t49475, NM(174), SITE(31252), nullptr, uint32_t(0)); });
(void)({ const Value t49476 = c2_26474; ({ const Value t49477[] = {x_26496, y_26491, Value(w_26497), Value(h4_26498), Value(0.0), Value(0.0), Value(G.TAU43_2659)}; invoke(t49476, NM(175), SITE(31253), t49477, uint32_t(7)); }); });
(void)({ const Value t49478 = c2_26474; ({ const Value t49479[] = {add(x_26496, Value((w_26497 * (0.5 - num(f2993(5.0, sd_26484, e_26487, i_26492)))))), add(y_26491, Value((h4_26498 * 0.5))), Value((w_26497 * 0.7)), Value((h4_26498 * 0.7)), Value(0.0), Value(0.0), Value(G.TAU43_2659)}; invoke(t49478, NM(175), SITE(31254), t49479, uint32_t(7)); }); });
(void)({ const Value t49480 = c2_26474; invoke(t49480, NM(176), SITE(31255), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// r 84326
Value f3008(double e_26691, Value world_26677, Value n3_26664, Box* i_26684) { Globals& G = *now_; 
return ({ const Value t49836[] = {get(world_26677, NM(131), SITE(31511)), Value(((1700.0 + e_26691) + (num(n3_26664) * 11.0))), i_26684->v}; call(G.hash_228, undefined, t49836, uint32_t(3)); });
}
// function 86731
Value w3070(const Call& c) { (void)c;   const double a2_27293 = num(c.fn->held_()[0]); const double b_27294 = num(c.fn->held_()[1]);  const Value t51081 = listOf(c[0]); Value x_27299 = element(t51081, 0.0); Value y_27300 = element(t51081, 1.0); 
return listed({Value(Jmin(num(x_27299), (a2_27293 + b_27294))), y_27300});
}
// col 91378
Value f3132(Value q2_27807, Value K_27792) { 
double n3_27808 = (0.5 * num(get(get(K_27792, NM(186), SITE(32980)), NM(218), SITE(32981))));
return ({ const Value t52390 = K_27792; ({ const Value t52391[] = {({ const Value t52392 = K_27792; ({ const Value t52393[] = {({ const Value t52394 = get(K_27792, NM(186), SITE(32982)); ({ const Value t52395[] = {q2_27807}; invoke(t52394, NM(282), SITE(32983), t52395, uint32_t(1)); }); }), ({ const Value t52396 = q2_27807; ({ const Value t52397[] = {Value(function(w3133, "", 1, {}, 2))}; invoke(t52396, NM(16), SITE(32984), t52397, uint32_t(1)); }); }), Value(n3_27808)}; invoke(t52392, NM(249), SITE(32985), t52393, uint32_t(3)); }); })}; invoke(t52390, NM(248), SITE(32986), t52391, uint32_t(1)); }); });
}
Value w3132(const Call& c) { (void)c; const Value K_27792 = c.fn->held_()[0]; return Value(f3132(c[0], K_27792)); }
// function 92435
Value w3259(const Call& c) { (void)c;   const double T5_28563 = num(c.fn->held_()[0]); const Value h4_28536 = c.fn->held_()[1]; const double v_28568 = num(c.fn->held_()[2]);  Value B13_28570 = c[0]; 
return ({ Value t54254 = get(h4_28536, NM(56), SITE(34108)); f3285(B13_28570, T5_28563, t54254, add(get(h4_28536, NM(131), SITE(34109)), Value(v_28568))); });
}
// lockWalls 93858
Value f3368(Value K_29373) { Globals& G = *now_; 
for (Walk t55910(({ const Value t55911[] = {K_29373}; call(G.seen_3012, undefined, t55911, uint32_t(1)); })); t55910.next();) { Value q2_29374 = t55910.now();
{
Value S37_29375 = ({ const Value t55912[] = {get(K_29373, NM(144), SITE(35208)), q2_29374}; call(G.lockState_2848, undefined, t55912, uint32_t(2)); }); const Value t55913 = K_29373; needObject(t55913); Value c2_29376 = get(t55913, NM(154), SITE(35209)); Value f3_29377 = get(t55913, NM(196), SITE(35210)); Value dz_29378 = get(t55913, NM(300), SITE(35211)); Value PX_29379 = get(t55913, NM(311), SITE(35212)); Value PY_29380 = get(t55913, NM(312), SITE(35213)); Value world_29381 = get(t55913, NM(144), SITE(35214)); double m1_29382 = (num(f3_29377) / num(add(G.Z1_2999, dz_29378))); double m0_29383 = (num(f3_29377) / num(add(G.Z0_2998, dz_29378))); double a2_29385 = ({ Value t55914 = get(q2_29374, NM(120), SITE(35215)); Jmax(num(t55914), (num(get(K_29373, NM(142), SITE(35216))) - 14.0)); }); double b_29386 = ({ Value t55915 = get(q2_29374, NM(121), SITE(35217)); Jmin(num(t55915), num(add(get(K_29373, NM(143), SITE(35218)), Value(14.0)))); }); bool stone3_29387 = !equal(get(q2_29374, NM(56), SITE(35219)), TX(1464)); Value cold3_29388 = ({ const Value t55916[] = {Value(0.0)}; call(G.tone_3009, undefined, t55916, uint32_t(1)); });
if (!stone3_29387) {
(void)f3374(K_29373, q2_29374, a2_29385, b_29386);
} else {
(void)f3377(K_29373, q2_29374, a2_29385, b_29386);
}
{ double i_29390 = 0.0;
for (; ({ double t55918 = i_29390; less(Value(t55918), get(q2_29374, NM(1610), SITE(35220)), 0); }); (i_29390 = (i_29390 + 1.0))) {
{
Value x02_29391 = ({ Value t55919 = get(q2_29374, NM(1609), SITE(35221)); element(t55919, i_29390); }); Value x12_29392 = ({ Value t55920 = get(q2_29374, NM(1609), SITE(35222)); element(t55920, (i_29390 + 1.0)); });
if ((less(x12_29392, Value(a2_29385), 0) || less(x02_29391, Value(b_29386), 1))) {
continue;
}
Value p_29393 = ({ Value t55921 = get(S37_29375, NM(236), SITE(35223)); element(t55921, i_29390); }); Value T5_29394 = (truthy(get(q2_29374, NM(109), SITE(35224))) ? ({ const Value t55922[] = {p_29393}; call(G.tone_3009, undefined, t55922, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)})); double n3_29395 = Jround(({ double t55923 = (num(x12_29392) - num(x02_29391)); (t55923 / G.P12_3006); })); double W9_29396 = ((num(x12_29392) - num(x02_29391)) / n3_29395); Value u_29397 = ({ const Value t55924[] = {q2_29374, Value(i_29390)}; call(G.role_3010, undefined, t55924, uint32_t(2)); });
{ double j_29404 = 0.0;
for (; (j_29404 < n3_29395); (j_29404 = (j_29404 + 1.0))) {
{
Value X_29405 = add(x02_29391, Value(((j_29404 + 0.5) * W9_29396))); Value k_29406 = ({ const Value t55926[] = {q2_29374, Value(i_29390), Value(j_29404)}; call(G.panelAt_3021, undefined, t55926, uint32_t(3)); }); double sd_29407 = (equal(k_29406, TX(2210)) ? i_29390 : ({ double t55933 = Jmod(num(({ Value t55929 = ({ Value t55928 = ({ const Value t55927[] = {q2_29374}; call(G.sum2_3022, undefined, t55927, uint32_t(1)); }); add(t55928, Value((i_29390 * 5.0))); }); add(t55929, Value(j_29404)); })), 8.0); (t55933 + (!equal(k_29406, TX(2209)) ? 0.0 : (equal(({ Value t55931; t55931 = ({ const Value t55932 = get(q2_29374, NM(1608), SITE(35226)); if (t55932.none()) goto L55930; get(t55932, NM(56), SITE(35227)); }); L55930: t55931; }), TX(1834)) ? 8.0 : (less(get(q2_29374, NM(109), SITE(35225)), Value(0.0), 0) ? 16.0 : 0.0)))); }));
if ((less(add(X_29405, Value(7.0)), Value(a2_29385), 0) || ((num(X_29405) - 7.0) > b_29386))) {
continue;
}
Value x_29408 = ({ const Value t55934[] = {X_29405, G.Z1_2999}; call(PX_29379, undefined, t55934, uint32_t(2)); }); Value y_29409 = ({ const Value t55935[] = {f3369(X_29405, world_29381), G.Z1_2999}; call(PY_29380, undefined, t55935, uint32_t(2)); });
(void)({ const Value t55936[] = {K_29373, glue({TX(2211), k_29406, TX(529), Value(sd_29407)}), Value(12.02), Value(0.0), Value(G.H3_3000), x_29408, y_29409, Value(((m1_29382 * W9_29396) / 12.0)), Value(function(w3370, "", 1, {k_29406, Value(sd_29407)}, 2)), Value(0.3)}; call(G.lay_6701, undefined, t55936, uint32_t(10)); });
(void)f3371(K_29373, q2_29374, S37_29375, Value(i_29390), k_29406, X_29405, x_29408, y_29409, ((m1_29382 * W9_29396) / 12.0), p_29393, T5_29394);
}
} }
double l_29398 = Jmax(num(x02_29391), a2_29385); double r_29399 = Jmin(num(x12_29392), b_29386); double beat3_29400 = ((std::fabs(num(({ Value t55937 = get(S37_29375, NM(232), SITE(35229)); element(t55937, i_29390); }))) > 0.012) ? (0.5 + (0.5 * std::sin((num(get(K_29373, NM(148), SITE(35228))) * 7.0)))) : 0.0);
(void)({ const Value t55938 = c2_29376; invoke(t55938, NM(174), SITE(35230), nullptr, uint32_t(0)); });
(void)({ const Value t55939 = c2_29376; ({ const Value t55940[] = {({ const Value t55941[] = {Value(l_29398), G.Z1_2999}; call(PX_29379, undefined, t55941, uint32_t(2)); }), ({ const Value t55942[] = {({ Value t55943 = f3369(Value(l_29398), world_29381); add(t55943, Value(G.H3_3000)); }), G.Z1_2999}; call(PY_29380, undefined, t55942, uint32_t(2)); })}; invoke(t55939, NM(181), SITE(35231), t55940, uint32_t(2)); }); });
(void)({ const Value t55944 = c2_29376; ({ const Value t55945[] = {({ const Value t55946[] = {Value(r_29399), G.Z1_2999}; call(PX_29379, undefined, t55946, uint32_t(2)); }), ({ const Value t55947[] = {({ Value t55948 = f3369(Value(r_29399), world_29381); add(t55948, Value(G.H3_3000)); }), G.Z1_2999}; call(PY_29380, undefined, t55947, uint32_t(2)); })}; invoke(t55944, NM(180), SITE(35232), t55945, uint32_t(2)); }); });
(void)({ const Value t55949 = c2_29376; ({ const Value t55950[] = {({ const Value t55951[] = {Value(r_29399), G.Z1_2999}; call(PX_29379, undefined, t55951, uint32_t(2)); }), ({ const Value t55952[] = {f3369(Value(r_29399), world_29381), G.Z1_2999}; call(PY_29380, undefined, t55952, uint32_t(2)); })}; invoke(t55949, NM(180), SITE(35233), t55950, uint32_t(2)); }); });
(void)({ const Value t55953 = c2_29376; ({ const Value t55954[] = {({ const Value t55955[] = {Value(l_29398), G.Z1_2999}; call(PX_29379, undefined, t55955, uint32_t(2)); }), ({ const Value t55956[] = {f3369(Value(l_29398), world_29381), G.Z1_2999}; call(PY_29380, undefined, t55956, uint32_t(2)); })}; invoke(t55953, NM(180), SITE(35234), t55954, uint32_t(2)); }); });
(void)({ const Value t55957 = c2_29376; invoke(t55957, NM(179), SITE(35235), nullptr, uint32_t(0)); });
{ double j_29411 = 0.0;
for (; (j_29411 < n3_29395); (j_29411 = (j_29411 + 1.0))) {
if (equal(({ const Value t55959[] = {q2_29374, Value(i_29390), Value(j_29411)}; call(G.panelAt_3021, undefined, t55959, uint32_t(3)); }), TX(188))) {
for (Walk t55960(listed({Value((-5.1)), Value(0.5)})); t55960.next();) { Value e_29412 = t55960.now();
{
Value X_29413 = add(add(x02_29391, Value(((j_29411 + 0.5) * W9_29396))), e_29412);
if ((less(add(X_29413, Value(5.0)), Value(l_29398), 0) || less(X_29413, Value(r_29399), 1))) {
continue;
}
Value y_29414 = ({ const Value t55961[] = {add(f3369(X_29413, world_29381), Value(4.75)), G.Z1_2999}; call(PY_29380, undefined, t55961, uint32_t(2)); }); double h4_29415 = (3.0 * m1_29382);
(void)({ const Value t55962 = c2_29376; ({ const Value t55963[] = {({ const Value t55964[] = {X_29413, G.Z1_2999}; call(PX_29379, undefined, t55964, uint32_t(2)); }), y_29414}; invoke(t55962, NM(181), SITE(35236), t55963, uint32_t(2)); }); });
(void)({ const Value t55965 = c2_29376; ({ const Value t55966[] = {({ const Value t55967[] = {X_29413, G.Z1_2999}; call(PX_29379, undefined, t55967, uint32_t(2)); }), add(y_29414, Value(h4_29415))}; invoke(t55965, NM(180), SITE(35237), t55966, uint32_t(2)); }); });
(void)({ const Value t55968 = c2_29376; ({ const Value t55969[] = {({ const Value t55970[] = {add(X_29413, Value(4.6)), G.Z1_2999}; call(PX_29379, undefined, t55970, uint32_t(2)); }), add(y_29414, Value(h4_29415))}; invoke(t55968, NM(180), SITE(35238), t55969, uint32_t(2)); }); });
(void)({ const Value t55971 = c2_29376; ({ const Value t55972[] = {({ const Value t55973[] = {add(X_29413, Value(4.6)), G.Z1_2999}; call(PX_29379, undefined, t55973, uint32_t(2)); }), y_29414}; invoke(t55971, NM(180), SITE(35239), t55972, uint32_t(2)); }); });
(void)({ const Value t55974 = c2_29376; invoke(t55974, NM(179), SITE(35240), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t55977 = ({ const Value t55975 = K_29373; ({ const Value t55976[] = {T5_29394, Value(((0.06 + (0.2 * (1.0 - num(p_29393)))) + (0.08 * beat3_29400)))}; invoke(t55975, NM(248), SITE(35241), t55976, uint32_t(2)); }); }); set(c2_29376, NM(25), t55977, SITE(35242)); t55977; });
(void)({ const Value t55978 = c2_29376; ({ const Value t55979[] = {TX(230)}; invoke(t55978, NM(176), SITE(35243), t55979, uint32_t(1)); }); });
(void)({ const Value t55980 = c2_29376; invoke(t55980, NM(174), SITE(35244), nullptr, uint32_t(0)); });
(void)({ const Value t55981 = c2_29376; ({ const Value t55982[] = {({ const Value t55983[] = {Value(l_29398), G.Z0_2998}; call(PX_29379, undefined, t55983, uint32_t(2)); }), ({ const Value t55984[] = {({ Value t55985 = f3369(Value(l_29398), world_29381); add(t55985, Value(G.H3_3000)); }), G.Z0_2998}; call(PY_29380, undefined, t55984, uint32_t(2)); })}; invoke(t55981, NM(181), SITE(35245), t55982, uint32_t(2)); }); });
(void)({ const Value t55986 = c2_29376; ({ const Value t55987[] = {({ const Value t55988[] = {Value(r_29399), G.Z0_2998}; call(PX_29379, undefined, t55988, uint32_t(2)); }), ({ const Value t55989[] = {({ Value t55990 = f3369(Value(r_29399), world_29381); add(t55990, Value(G.H3_3000)); }), G.Z0_2998}; call(PY_29380, undefined, t55989, uint32_t(2)); })}; invoke(t55986, NM(180), SITE(35246), t55987, uint32_t(2)); }); });
(void)({ const Value t55991 = c2_29376; ({ const Value t55992[] = {({ const Value t55993[] = {Value(r_29399), G.Z1_2999}; call(PX_29379, undefined, t55993, uint32_t(2)); }), ({ const Value t55994[] = {({ Value t55995 = f3369(Value(r_29399), world_29381); add(t55995, Value(G.H3_3000)); }), G.Z1_2999}; call(PY_29380, undefined, t55994, uint32_t(2)); })}; invoke(t55991, NM(180), SITE(35247), t55992, uint32_t(2)); }); });
(void)({ const Value t55996 = c2_29376; ({ const Value t55997[] = {({ const Value t55998[] = {Value(l_29398), G.Z1_2999}; call(PX_29379, undefined, t55998, uint32_t(2)); }), ({ const Value t55999[] = {({ Value t56000 = f3369(Value(l_29398), world_29381); add(t56000, Value(G.H3_3000)); }), G.Z1_2999}; call(PY_29380, undefined, t55999, uint32_t(2)); })}; invoke(t55996, NM(180), SITE(35248), t55997, uint32_t(2)); }); });
(void)({ const Value t56001 = c2_29376; invoke(t56001, NM(179), SITE(35249), nullptr, uint32_t(0)); });
(void)({ const Value t56003 = ({ const Value t56002[] = {K_29373, listed({Value(120.0), Value(126.0), Value(132.0)}), Value(0.62), T5_29394}; call(G.lit5_3008, undefined, t56002, uint32_t(4)); }); set(c2_29376, NM(25), t56003, SITE(35250)); t56003; });
(void)({ const Value t56004 = c2_29376; invoke(t56004, NM(176), SITE(35251), nullptr, uint32_t(0)); });
double zl_29401 = 33.0; Value y02_29402 = ({ const Value t56005[] = {Value((num(({ Value t56006 = f3369(Value(l_29398), world_29381); add(t56006, Value(G.H3_3000)); })) - 0.06)), Value(zl_29401)}; call(PY_29380, undefined, t56005, uint32_t(2)); }); Value y12_29403 = ({ const Value t56007[] = {Value((num(({ Value t56008 = f3369(Value(r_29399), world_29381); add(t56008, Value(G.H3_3000)); })) - 0.06)), Value(zl_29401)}; call(PY_29380, undefined, t56007, uint32_t(2)); });
(void)({ const Value t56009 = c2_29376; invoke(t56009, NM(174), SITE(35252), nullptr, uint32_t(0)); });
{ double X_29416 = (std::ceil((l_29398 / 6.0)) * 6.0);
for (; (X_29416 < r_29399); (void)(X_29416 = (X_29416 + 6.0))) {
{
if ((({ double t56011 = (X_29416 - 1.9); less(Value(t56011), add(x02_29391, Value(1.0)), 0); }) || ({ double t56012 = (X_29416 + 1.9); (t56012 > (num(x12_29392) - 1.0)); }))) {
continue;
}
(void)({ const Value t56013 = c2_29376; ({ const Value t56014[] = {({ const Value t56015[] = {Value((X_29416 - 1.9)), Value(zl_29401)}; call(PX_29379, undefined, t56015, uint32_t(2)); }), ({ const Value t56016[] = {Value((num(({ Value t56017 = f3369(Value(X_29416), world_29381); add(t56017, Value(G.H3_3000)); })) - 0.06)), Value(zl_29401)}; call(PY_29380, undefined, t56016, uint32_t(2)); })}; invoke(t56013, NM(181), SITE(35253), t56014, uint32_t(2)); }); });
(void)({ const Value t56018 = c2_29376; ({ const Value t56019[] = {({ const Value t56020[] = {Value((X_29416 + 1.9)), Value(zl_29401)}; call(PX_29379, undefined, t56020, uint32_t(2)); }), ({ const Value t56021[] = {Value((num(({ Value t56022 = f3369(Value(X_29416), world_29381); add(t56022, Value(G.H3_3000)); })) - 0.06)), Value(zl_29401)}; call(PY_29380, undefined, t56021, uint32_t(2)); })}; invoke(t56018, NM(180), SITE(35254), t56019, uint32_t(2)); }); });
}
} }
(void)({ const Value t56027 = ({ const Value t56023 = K_29373; ({ const Value t56024[] = {({ const Value t56025 = K_29373; ({ const Value t56026[] = {T5_29394, G.WHITE20_3002, Value(0.45)}; invoke(t56025, NM(249), SITE(35255), t56026, uint32_t(3)); }); }), Value(0.95)}; invoke(t56023, NM(248), SITE(35256), t56024, uint32_t(2)); }); }); set(c2_29376, NM(173), t56027, SITE(35257)); t56027; });
(void)({ const double t56028 = Jmax(1.4, (0.14 * m0_29383)); set(c2_29376, NM(177), Value(t56028), SITE(35258)); t56028; });
(void)({ const Value t56029 = c2_29376; invoke(t56029, NM(178), SITE(35259), nullptr, uint32_t(0)); });
(void)({ const Value t56032 = ({ const Value t56030 = K_29373; ({ const Value t56031[] = {T5_29394, Value(0.22)}; invoke(t56030, NM(248), SITE(35260), t56031, uint32_t(2)); }); }); set(c2_29376, NM(173), t56032, SITE(35261)); t56032; });
(void)({ const double t56033 = Jmax(5.0, (0.7 * m0_29383)); set(c2_29376, NM(177), Value(t56033), SITE(35262)); t56033; });
(void)({ const Value t56034 = c2_29376; invoke(t56034, NM(178), SITE(35263), nullptr, uint32_t(0)); });
(void)({ y02_29402; undefined; });
(void)({ y12_29403; undefined; });
(void)({ u_29397; undefined; });
}
} }
for (Walk t56035(get(q2_29374, NM(1609), SITE(35264))); t56035.next();) { Value x_29417 = t56035.now();
if ((less(x_29417, Value((a2_29385 - 4.0)), 1) && less(x_29417, Value((b_29386 + 4.0)), 0))) {
(void)f3379(K_29373, q2_29374, S37_29375, x_29417);
}
}
(void)({ cold3_29388; undefined; });
}
}
return undefined;
}
// r 94777
Value f3415(double n3_29729, Value o_29705, Box* i_29723) { Globals& G = *now_; 
return ({ const Value t56795[] = {Value(Jmod(std::fabs(num(({ const Value t56796 = get(o_29705, NM(49), SITE(35701)); truthy(t56796) ? t56796 : Value(0.0); }))), 991.0)), Value((8100.0 + n3_29729)), i_29723->v}; call(G.hash_228, undefined, t56795, uint32_t(3)); });
}
// screen2 98039
Value f3583(Value K_31022, Value P15_31023, double a2_31024, double b_31025, double w_31026, double h4_31027, Value s2_31028) { Globals& G = *now_; 
const Value t59647 = K_31022; needObject(t59647); Value c2_31029 = get(t59647, NM(154), SITE(37322)); Value L3_31030 = get(t59647, NM(186), SITE(37323)); Value time_31031 = get(t59647, NM(148), SITE(37324)); double T5_31032 = ({ double t59649 = (num(time_31031) / 7.0); (t59649 + (num(({ const Value t59648[] = {s2_31028, Value(1.0)}; call(G.hash_228, undefined, t59648, uint32_t(2)); })) * 9.0)); }); double n3_31033 = std::floor(T5_31032); double v_31034 = (T5_31032 - n3_31033); Value k_31035 = ({ const Value t59650[] = {add(Value(n3_31033), s2_31028), Value(5.0)}; call(G.mod2_3211, undefined, t59650, uint32_t(2)); }); double on13_31036 = (0.5 + (0.5 * num(({ const Value t59651[] = {K_31022}; call(G.eve3_3157, undefined, t59651, uint32_t(1)); })))); Value q2_31037 = ({ Value t59653 = G.BAND_3144; element(t59653, ({ const Value t59652[] = {add(Value((n3_31033 * 3.0)), s2_31028), Value(8.0)}; call(G.mod2_3211, undefined, t59652, uint32_t(2)); })); }); Value q22_31038 = ({ Value t59655 = G.BAND_3144; element(t59655, ({ const Value t59654[] = {add(add(Value((n3_31033 * 5.0)), s2_31028), Value(2.0)), Value(8.0)}; call(G.mod2_3211, undefined, t59654, uint32_t(2)); })); });
(void)({ const Value t59656 = P15_31023; ({ const Value t59657[] = {Value((a2_31024 - 0.25)), Value((b_31025 - 0.25)), Value((w_31026 + 0.5)), Value((h4_31027 + 0.5)), ({ const Value t59659 = ({ const Value t59658[] = {K_31022}; call(G.near6_2424, undefined, t59658, uint32_t(1)); }); ({ const Value t59660[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(t59659, undefined, t59660, uint32_t(1)); }); })}; invoke(t59656, NM(107), SITE(37325), t59657, uint32_t(5)); }); });
(void)({ const Value t59661 = c2_31029; invoke(t59661, NM(31), SITE(37326), nullptr, uint32_t(0)); });
(void)({ const Value t59662 = c2_31029; invoke(t59662, NM(174), SITE(37327), nullptr, uint32_t(0)); });
(void)({ const Value t59663 = c2_31029; ({ const Value t59664[] = {({ const Value t59665 = P15_31023; ({ const Value t59666[] = {Value(a2_31024)}; invoke(t59665, NM(108), SITE(37328), t59666, uint32_t(1)); }); }), ({ const Value t59667 = P15_31023; ({ const Value t59668[] = {Value((b_31025 + h4_31027))}; invoke(t59667, NM(256), SITE(37329), t59668, uint32_t(1)); }); }), Value((w_31026 * num(get(P15_31023, NM(250), SITE(37330))))), Value((h4_31027 * num(get(P15_31023, NM(250), SITE(37331)))))}; invoke(t59663, NM(229), SITE(37332), t59664, uint32_t(4)); }); });
(void)({ const Value t59669 = c2_31029; invoke(t59669, NM(305), SITE(37333), nullptr, uint32_t(0)); });
(void)({ const Value t59670 = P15_31023; ({ const Value t59671[] = {Value(a2_31024), Value(b_31025), Value(w_31026), Value(h4_31027), ({ const Value t59672 = K_31022; ({ const Value t59673[] = {({ const Value t59674 = K_31022; ({ const Value t59675[] = {G.BLACK20_3140, q2_31037, Value(((0.55 * on13_31036) + 0.2))}; invoke(t59674, NM(249), SITE(37334), t59675, uint32_t(3)); }); })}; invoke(t59672, NM(248), SITE(37335), t59673, uint32_t(1)); }); }), Value(false)}; invoke(t59670, NM(107), SITE(37336), t59671, uint32_t(6)); }); });
if (equal(k_31035, Value(0.0))) {
{
{ double e_31039 = 0.0;
for (; (e_31039 < 9.0); (e_31039 = (e_31039 + 1.0))) {
(void)({ const Value t59677 = P15_31023; ({ const Value t59678[] = {Value((a2_31024 + (w_31026 * num(({ const Value t59679[] = {s2_31028, Value(e_31039), Value(n3_31033)}; call(G.hash_228, undefined, t59679, uint32_t(3)); }))))), Value(((b_31025 + (h4_31027 * num(({ const Value t59680[] = {({ double t59683 = (v_31034 * num(add(Value(0.6), ({ const Value t59681[] = {s2_31028, Value(e_31039)}; call(G.hash_228, undefined, t59681, uint32_t(2)); })))); add(Value(t59683), ({ const Value t59682[] = {s2_31028, Value(e_31039), Value(5.0)}; call(G.hash_228, undefined, t59682, uint32_t(3)); })); }), Value(1.2)}; call(G.mod2_3211, undefined, t59680, uint32_t(2)); })))) - (h4_31027 * 0.1))), Value((w_31026 * (0.04 + (0.06 * num(({ const Value t59684[] = {s2_31028, Value(e_31039), Value(7.0)}; call(G.hash_228, undefined, t59684, uint32_t(3)); })))))), ({ const Value t59685 = K_31022; ({ const Value t59686[] = {(truthy(double(i32(e_31039) & i32(1.0))) ? q22_31038 : G.WHITE24_3137), Value(0.7)}; invoke(t59685, NM(248), SITE(37337), t59686, uint32_t(2)); }); }), Value(false)}; invoke(t59677, NM(246), SITE(37338), t59678, uint32_t(5)); }); });
} }
(void)({ const Value t59687 = P15_31023; ({ const Value t59688[] = {TX(2290), Value((a2_31024 + (w_31026 / 2.0))), Value((b_31025 + (h4_31027 * 0.28))), Value((h4_31027 * 0.5)), ({ const Value t59689 = K_31022; ({ const Value t59690[] = {G.WHITE24_3137, Value(0.95)}; invoke(t59689, NM(248), SITE(37339), t59690, uint32_t(2)); }); })}; invoke(t59687, NM(37), SITE(37340), t59688, uint32_t(5)); }); });
}
} else {
if (equal(k_31035, Value(1.0))) {
{
(void)({ const Value t59691 = P15_31023; ({ const Value t59692[] = {listed({listed({Value(a2_31024), Value(b_31025)}), listed({Value(a2_31024), Value((b_31025 + (h4_31027 * 0.42)))}), listed({Value((a2_31024 + (w_31026 * 0.3))), Value((b_31025 + (h4_31027 * 0.62)))}), listed({Value((a2_31024 + (w_31026 * 0.46))), Value((b_31025 + (h4_31027 * 0.8)))}), listed({Value((a2_31024 + (w_31026 * 0.54))), Value((b_31025 + (h4_31027 * 0.8)))}), listed({Value((a2_31024 + (w_31026 * 0.7))), Value((b_31025 + (h4_31027 * 0.6)))}), listed({Value((a2_31024 + w_31026)), Value((b_31025 + (h4_31027 * 0.4)))}), listed({Value((a2_31024 + w_31026)), Value(b_31025)})}), ({ const Value t59693 = K_31022; ({ const Value t59694[] = {listed({Value(60.0), Value(90.0), Value(150.0)}), Value(0.9)}; invoke(t59693, NM(248), SITE(37341), t59694, uint32_t(2)); }); }), Value(false)}; invoke(t59691, NM(260), SITE(37342), t59692, uint32_t(3)); }); });
(void)({ const Value t59695 = P15_31023; ({ const Value t59696[] = {listed({listed({Value((a2_31024 + (w_31026 * 0.38))), Value((b_31025 + (h4_31027 * 0.7)))}), listed({Value((a2_31024 + (w_31026 * 0.46))), Value((b_31025 + (h4_31027 * 0.8)))}), listed({Value((a2_31024 + (w_31026 * 0.54))), Value((b_31025 + (h4_31027 * 0.8)))}), listed({Value((a2_31024 + (w_31026 * 0.62))), Value((b_31025 + (h4_31027 * 0.7)))}), listed({Value((a2_31024 + (w_31026 * 0.5))), Value((b_31025 + (h4_31027 * 0.73)))})}), ({ const Value t59697 = K_31022; ({ const Value t59698[] = {G.WHITE24_3137, Value(0.95)}; invoke(t59697, NM(248), SITE(37343), t59698, uint32_t(2)); }); }), Value(false)}; invoke(t59695, NM(260), SITE(37344), t59696, uint32_t(3)); }); });
(void)({ const Value t59699 = P15_31023; ({ const Value t59700[] = {Value((a2_31024 + (w_31026 * (0.15 + (0.6 * v_31034))))), Value((b_31025 + (h4_31027 * 0.8))), Value((h4_31027 * 0.09)), ({ const Value t59701 = K_31022; ({ const Value t59702[] = {listed({Value(255.0), Value(120.0), Value(80.0)})}; invoke(t59701, NM(248), SITE(37345), t59702, uint32_t(1)); }); }), Value(false)}; invoke(t59699, NM(246), SITE(37346), t59700, uint32_t(5)); }); });
}
} else {
if (equal(k_31035, Value(2.0))) {
{ double e_31040 = (-1.0);
for (; (e_31040 < 7.0); (e_31040 = (e_31040 + 1.0))) {
{
double x_31041 = (a2_31024 + (w_31026 * (((e_31040 * 0.2) + (v_31034 * 0.4)) - 0.2)));
(void)({ const Value t59704 = P15_31023; ({ const Value t59705[] = {listed({listed({Value(x_31041), Value(b_31025)}), listed({Value((x_31041 + (w_31026 * 0.1))), Value(b_31025)}), listed({Value((x_31041 + (w_31026 * 0.3))), Value((b_31025 + h4_31027))}), listed({Value((x_31041 + (w_31026 * 0.2))), Value((b_31025 + h4_31027))})}), ({ const Value t59706 = K_31022; ({ const Value t59707[] = {(truthy(double(i32(e_31040) & i32(1.0))) ? q22_31038 : G.WHITE24_3137), Value(0.55)}; invoke(t59706, NM(248), SITE(37347), t59707, uint32_t(2)); }); }), Value(false)}; invoke(t59704, NM(260), SITE(37348), t59705, uint32_t(3)); }); });
}
} }
} else {
if (equal(k_31035, Value(3.0))) {
{
(void)({ const Value t59708 = P15_31023; ({ const Value t59709[] = {TX(2256), Value((a2_31024 + (w_31026 * 0.5))), Value((b_31025 + (h4_31027 * 0.55))), Value((h4_31027 * 0.26)), ({ const Value t59710 = K_31022; ({ const Value t59711[] = {G.WHITE24_3137, Value(0.95)}; invoke(t59710, NM(248), SITE(37349), t59711, uint32_t(2)); }); })}; invoke(t59708, NM(37), SITE(37350), t59709, uint32_t(5)); }); });
(void)({ const Value t59712 = P15_31023; ({ const Value t59713[] = {Value((a2_31024 + (w_31026 * 0.4))), Value((b_31025 + (h4_31027 * 0.08))), Value((w_31026 * 0.2)), Value((h4_31027 * 0.38)), ({ const Value t59714 = K_31022; ({ const Value t59715[] = {listed({Value(250.0), Value(190.0), Value(60.0)})}; invoke(t59714, NM(248), SITE(37351), t59715, uint32_t(1)); }); }), Value(false)}; invoke(t59712, NM(107), SITE(37352), t59713, uint32_t(6)); }); });
(void)({ const Value t59716 = P15_31023; ({ const Value t59717[] = {Value((a2_31024 + (w_31026 * 0.38))), Value((b_31025 + (h4_31027 * 0.42))), Value((w_31026 * 0.24)), Value((h4_31027 * 0.1)), ({ const Value t59718 = K_31022; ({ const Value t59719[] = {G.WHITE24_3137}; invoke(t59718, NM(248), SITE(37353), t59719, uint32_t(1)); }); }), Value(false)}; invoke(t59716, NM(107), SITE(37354), t59717, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t59720 = P15_31023; ({ const Value t59721[] = {Value((a2_31024 + (w_31026 / 2.0))), Value((b_31025 + (h4_31027 / 2.0))), Value((h4_31027 * (0.12 + (0.4 * v_31034)))), null, ({ const Value t59722 = K_31022; ({ const Value t59723[] = {G.WHITE24_3137, Value((1.0 - v_31034))}; invoke(t59722, NM(248), SITE(37355), t59723, uint32_t(2)); }); })}; invoke(t59720, NM(246), SITE(37356), t59721, uint32_t(5)); }); });
(void)({ const Value t59724 = P15_31023; ({ const Value t59725[] = {({ Value t59727 = listed({TX(2291), TX(2292), TX(2293)}); element(t59727, ({ const Value t59726[] = {Value(n3_31033), Value(3.0)}; call(G.mod2_3211, undefined, t59726, uint32_t(2)); })); }), Value((a2_31024 + (w_31026 / 2.0))), Value((b_31025 + (h4_31027 * 0.4))), Value((h4_31027 * 0.26)), ({ const Value t59728 = K_31022; ({ const Value t59729[] = {G.WHITE24_3137, Value(0.96)}; invoke(t59728, NM(248), SITE(37357), t59729, uint32_t(2)); }); })}; invoke(t59724, NM(37), SITE(37358), t59725, uint32_t(5)); }); });
}
}
}
}
}
if (((w_31026 * num(get(P15_31023, NM(250), SITE(37359)))) > 60.0)) {
{
(void)({ const Value t59732 = ({ const Value t59730 = K_31022; ({ const Value t59731[] = {G.BLACK20_3140, Value(0.12)}; invoke(t59730, NM(248), SITE(37360), t59731, uint32_t(2)); }); }); set(c2_31029, NM(25), t59732, SITE(37361)); t59732; });
{ Value y_31042 = ({ const Value t59734 = P15_31023; ({ const Value t59735[] = {Value((b_31025 + h4_31027))}; invoke(t59734, NM(256), SITE(37362), t59735, uint32_t(1)); }); });
for (; ({ Value t59738 = y_31042; less(t59738, ({ const Value t59736 = P15_31023; ({ const Value t59737[] = {Value(b_31025)}; invoke(t59736, NM(256), SITE(37363), t59737, uint32_t(1)); }); }), 0); }); (void)(y_31042 = add(y_31042, Value(3.0)))) {
(void)({ const Value t59739 = c2_31029; ({ const Value t59740[] = {({ const Value t59741 = P15_31023; ({ const Value t59742[] = {Value(a2_31024)}; invoke(t59741, NM(108), SITE(37364), t59742, uint32_t(1)); }); }), y_31042, Value((w_31026 * num(get(P15_31023, NM(250), SITE(37365))))), Value(0.8)}; invoke(t59739, NM(44), SITE(37366), t59740, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t59743 = c2_31029; invoke(t59743, NM(38), SITE(37367), nullptr, uint32_t(0)); });
(void)({ const Value t59744[] = {K_31022, P15_31023, Value(a2_31024), Value(b_31025), Value(w_31026), Value(h4_31027), q2_31037, Value(0.5)}; call(G.halo4_3162, undefined, t59744, uint32_t(8)); });
return undefined;
}
// function 98155
Value w3588(const Call& c) { (void)c;     Value v_31061 = c[0]; 
return Value((num(v_31061) * 0.94));
}
// up6 98231
Value f3606(double d_31154, double H6_31099, Value a0_31122, Value b0_31123) { 
return Value(function(w3607, "", 1, {Value(d_31154), Value(H6_31099), a0_31122, b0_31123}, 2));
}
// overCity 98611
Value f3645(Value K_31427, Value n3_31428, Value z_31429, Value i0_31430, Value N8_31431, Value x02_31432, Value dx_31433, Value SP_31434, Value Y_31435) { 
Value A3_31436 = ({ Value t60670 = get(K_31427, NM(389), SITE(37836)); element(t60670, get(K_31427, NM(390), SITE(37837))); }); Value B13_31437 = ({ Value t60671 = get(K_31427, NM(389), SITE(37838)); element(t60671, get(K_31427, NM(392), SITE(37839))); });
if (truthy(({ const bool t60675 = !truthy(get(K_31427, NM(404), SITE(37840))); !t60675 ? Value(t60675) : ({ const Value t60674 = ({ const bool t60672 = equal(z_31429, Value(900.0)); !t60672 ? Value(t60672) : f3646(TX(2310), A3_31436, B13_31437); }); truthy(t60674) ? t60674 : ({ const bool t60673 = equal(z_31429, Value(1800.0)); !t60673 ? Value(t60673) : f3646(TX(2311), A3_31436, B13_31437); }); }); }))) {
for (Walk t60676(listed({Value((num(get(K_31427, NM(77), SITE(37841))) - 2000.0)), get(K_31427, NM(77), SITE(37842)), add(get(K_31427, NM(77), SITE(37843)), Value(2000.0))})); t60676.next();) { Value X_31440 = t60676.now();
{
Value q2_31441 = ({ const Value t60677 = get(K_31427, NM(144), SITE(37844)); ({ const Value t60678[] = {X_31440}; invoke(t60677, NM(112), SITE(37845), t60678, uint32_t(1)); }); });
if ((!equal(X_31440, get(K_31427, NM(77), SITE(37846))) && equal(q2_31441, ({ const Value t60679 = get(K_31427, NM(144), SITE(37847)); ({ const Value t60680[] = {get(K_31427, NM(77), SITE(37848))}; invoke(t60679, NM(112), SITE(37849), t60680, uint32_t(1)); }); })))) {
continue;
}
if (truthy(({ const Value t60681 = get(get(q2_31441, NM(115), SITE(37850)), NM(1663), SITE(37851)); !truthy(t60681) ? t60681 : Value(equal(z_31429, Value(900.0))); }))) {
(void)f3541(K_31427, (num(({ Value t60682 = get(q2_31441, NM(123), SITE(37852)); add(t60682, get(q2_31441, NM(75), SITE(37853))); })) / 2.0), 800.0);
}
if (truthy(({ const Value t60683 = get(get(q2_31441, NM(115), SITE(37854)), NM(1673), SITE(37855)); !truthy(t60683) ? t60683 : Value(equal(z_31429, Value(1800.0))); }))) {
(void)f3544(K_31427, (num(({ Value t60684 = get(q2_31441, NM(123), SITE(37856)); add(t60684, get(q2_31441, NM(75), SITE(37857))); })) / 2.0), 1700.0);
}
}
}
}
if (truthy(({ const bool t60686 = (!truthy(get(K_31427, NM(404), SITE(37858))) && equal(z_31429, Value(1800.0))); !t60686 ? Value(t60686) : ({ const Value t60685 = f3646(TX(1833), A3_31436, B13_31437); truthy(t60685) ? t60685 : f3646(TX(2248), A3_31436, B13_31437); }); }))) {
(void)f3631(K_31427, ({ const Value t60687 = get(K_31427, NM(144), SITE(37859)); ({ const Value t60688[] = {get(K_31427, NM(77), SITE(37860)), Value(function(w3647, "", 1, {}, 2))}; invoke(t60687, NM(317), SITE(37861), t60688, uint32_t(2)); }); }));
}
if (truthy(({ const Value t60690 = ({ const Value t60689 = f3646(TX(1833), A3_31436, B13_31437); !truthy(t60689) ? t60689 : Value(less(z_31429, Value(900.0), 2)); }); !truthy(t60690) ? t60690 : Value(less(z_31429, Value(150.0), 3)); }))) {
(void)f3533(K_31427, z_31429, i0_31430, N8_31431, x02_31432, dx_31433, SP_31434, Y_31435, undefined);
}
if (truthy(({ const Value t60692 = ({ const Value t60691 = f3646(TX(2248), A3_31436, B13_31437); !truthy(t60691) ? t60691 : Value(less(z_31429, Value(900.0), 3)); }); !truthy(t60692) ? t60692 : Value(less(z_31429, Value(3600.0), 2)); }))) {
{
(void)f3533(K_31427, z_31429, i0_31430, N8_31431, x02_31432, dx_31433, SP_31434, Y_31435, TX(2248));
if ((equal(z_31429, Value(900.0)) && !truthy(get(K_31427, NM(404), SITE(37862))))) {
for (Walk t60693(listed({Value((num(get(K_31427, NM(77), SITE(37863))) - 1200.0)), get(K_31427, NM(77), SITE(37864)), add(get(K_31427, NM(77), SITE(37865)), Value(1200.0))})); t60693.next();) { Value X_31443 = t60693.now();
{
Value q2_31444 = ({ const Value t60694 = get(K_31427, NM(144), SITE(37866)); ({ const Value t60695[] = {X_31443}; invoke(t60694, NM(112), SITE(37867), t60695, uint32_t(1)); }); });
if ((!equal(X_31443, get(K_31427, NM(77), SITE(37868))) && equal(q2_31444, ({ const Value t60696 = get(K_31427, NM(144), SITE(37869)); ({ const Value t60697[] = {get(K_31427, NM(77), SITE(37870))}; invoke(t60696, NM(112), SITE(37871), t60697, uint32_t(1)); }); })))) {
continue;
}
if (truthy(get(get(q2_31444, NM(115), SITE(37872)), NM(1674), SITE(37873)))) {
(void)f3546(K_31427, ({ Value t60699 = get(q2_31444, NM(123), SITE(37874)); add(t60699, Value((({ Value t60698 = get(q2_31444, NM(75), SITE(37875)); (num(t60698) - num(get(q2_31444, NM(123), SITE(37876)))); }) * 0.46))); }), 880.0);
}
}
}
}
}
}
return undefined;
}
Value w3645(const Call& c) { (void)c;  return Value(f3645(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// plot2 103572
Value f3756(Value sc_32369, Value X_32370, Value n3_32371, Value side7_32372) { Globals& G = *now_; 
Value w_32373 = get(sc_32369, NM(4), SITE(39099)); Value id_32374 = get(get(w_32373, NM(78), SITE(39100)), NM(49), SITE(39101)); Value T5_32375 = element(G.PLOTS_3399, id_32374); Value W9_32376 = ({ Value t63317; t63317 = ({ const Value t63318 = T5_32375; if (t63318.none()) goto L63316; element(t63318, element(G.Z4_3396, n3_32371)); }); L63316: t63317; });
if (((!truthy(W9_32376) || less(element(G.Z4_3396, n3_32371), Value(900.0), 1)) || less(({ const Value t63319 = w_32373; ({ const Value t63320[] = {X_32370, Value(function(w3757, "", 1, {}, 2))}; invoke(t63319, NM(317), SITE(39102), t63320, uint32_t(2)); }); }), Value(0.75), 0))) {
return null;
}
bool asia2_32377 = equal(id_32374, TX(74)); double k_32378 = (less(side7_32372, Value(0.0), 1) ? G.OTHER_3397 : 0.0); Value sd_32379 = get(w_32373, NM(131), SITE(39103));
Box* i_32380 = box(Value(std::floor((num(X_32370) / num(W9_32376)))));
if (less(({ const Value t63321[] = {w_32373, i_32380->v, W9_32376, n3_32371, Value(asia2_32377), Value(k_32378)}; call(G.cross2_3403, undefined, t63321, uint32_t(6)); }), X_32370, 1)) {
(i_32380->v = Value((num(i_32380->v) - 1.0)));
}

Value a2_32382 = ({ const Value t63322[] = {w_32373, i_32380->v, W9_32376, n3_32371, Value(asia2_32377), Value(k_32378)}; call(G.cross2_3403, undefined, t63322, uint32_t(6)); }); Value b_32383 = ({ const Value t63323[] = {w_32373, add(i_32380->v, Value(1.0)), W9_32376, n3_32371, Value(asia2_32377), Value(k_32378)}; call(G.cross2_3403, undefined, t63323, uint32_t(6)); });
if ((less(f3758(0.0, sd_32379, asia2_32377, i_32380, k_32378, n3_32371), Value((asia2_32377 ? 0.93 : 0.9)), 1) || less(({ const Value t63324 = get(sc_32369, NM(78), SITE(39104)); ({ const Value t63325[] = {X_32370, element(G.Z4_3396, n3_32371)}; invoke(t63324, NM(321), SITE(39105), t63325, uint32_t(2)); }); }), Value(0.5), 1))) {
return null;
}
const Value t63329 = listOf(({ const Value t63326 = (asia2_32377 ? G.crop_6613 : G.crop2_3151); ({ const Value t63327[] = {({ Value t63328 = get(sc_32369, NM(348), SITE(39106)); add(t63328, Value(((num(f3758(1.0, sd_32379, asia2_32377, i_32380, k_32378, n3_32371)) - 0.5) * (asia2_32377 ? 34.0 : 16.0)))); })}; call(t63326, undefined, t63327, uint32_t(1)); }); })); Value c2_32384 = element(t63329, 0.0); Value u_32385 = element(t63329, 1.0);
if ((!asia2_32377 && less(f3758(7.0, sd_32379, asia2_32377, i_32380, k_32378, n3_32371), Value(0.1), 0))) {
(void)(c2_32384 = TX(2245));
}
Value q2_32386 = (equal(c2_32384, TX(2245)) ? listed({Value(104.0), Value(126.0), Value(70.0)}) : (equal(c2_32384, TX(61)) ? listed({Value(122.0), Value(122.0), Value(104.0)}) : (equal(c2_32384, TX(36)) ? ({ const Value t63330[] = {listed({Value(150.0), Value(164.0), Value(150.0)}), listed({Value(108.0), Value(150.0), Value(60.0)}), Value((0.3 + (0.5 * num(u_32385))))}; call(G.mixc5_3398, undefined, t63330, uint32_t(3)); }) : (equal(c2_32384, TX(43)) ? (asia2_32377 ? ({ const Value t63331[] = {({ const Value t63332[] = {listed({Value(134.0), Value(162.0), Value(66.0)}), listed({Value(84.0), Value(132.0), Value(52.0)}), u_32385}; call(G.mixc5_3398, undefined, t63332, uint32_t(3)); }), listed({Value(120.0), Value(150.0), Value(60.0)}), Value((num(f3758(3.0, sd_32379, asia2_32377, i_32380, k_32378, n3_32371)) * 0.5))}; call(G.mixc5_3398, undefined, t63331, uint32_t(3)); }) : ({ const Value t63333[] = {({ const Value t63334[] = {listed({Value(124.0), Value(164.0), Value(66.0)}), listed({Value(78.0), Value(128.0), Value(50.0)}), ({ const Value t63335[] = {u_32385, Value(0.0), Value(0.5)}; call(G.ease_227, undefined, t63335, uint32_t(3)); })}; call(G.mixc5_3398, undefined, t63334, uint32_t(3)); }), listed({Value(142.0), Value(156.0), Value(66.0)}), Value(({ double t63337 = (num(({ const Value t63336[] = {u_32385, Value(0.7), Value(1.0)}; call(G.ease_227, undefined, t63336, uint32_t(3)); })) * 0.7); (t63337 + (num(f3758(3.0, sd_32379, asia2_32377, i_32380, k_32378, n3_32371)) * 0.12)); }))}; call(G.mixc5_3398, undefined, t63333, uint32_t(3)); })) : (equal(c2_32384, TX(2032)) ? (asia2_32377 ? ({ const Value t63338[] = {listed({Value(150.0), Value(156.0), Value(66.0)}), listed({Value(204.0), Value(168.0), Value(78.0)}), ({ const Value t63339[] = {add(u_32385, Value((0.3 * (num(f3758(3.0, sd_32379, asia2_32377, i_32380, k_32378, n3_32371)) - 0.5)))), Value(0.05), Value(0.6)}; call(G.ease_227, undefined, t63339, uint32_t(3)); })}; call(G.mixc5_3398, undefined, t63338, uint32_t(3)); }) : ({ const Value t63340[] = {listed({Value(158.0), Value(162.0), Value(70.0)}), listed({Value(212.0), Value(172.0), Value(78.0)}), ({ const Value t63341[] = {add(u_32385, Value((0.3 * (num(f3758(3.0, sd_32379, asia2_32377, i_32380, k_32378, n3_32371)) - 0.5)))), Value(0.1), Value(0.6)}; call(G.ease_227, undefined, t63341, uint32_t(3)); })}; call(G.mixc5_3398, undefined, t63340, uint32_t(3)); })) : (asia2_32377 ? listed({Value(156.0), Value(142.0), Value(100.0)}) : ({ const Value t63342[] = {listed({Value(156.0), Value(142.0), Value(98.0)}), listed({Value(128.0), Value(118.0), Value(88.0)}), f3758(4.0, sd_32379, asia2_32377, i_32380, k_32378, n3_32371)}; call(G.mixc5_3398, undefined, t63342, uint32_t(3)); })))))));
return listed({(asia2_32377 ? ({ const Value t63343 = sc_32369; ({ const Value t63344[] = {f766(q2_32386, undefined)}; invoke(t63343, NM(365), SITE(39107), t63344, uint32_t(1)); }); }) : f766(q2_32386, undefined)), Value((equal(c2_32384, TX(61)) && less(get(sc_32369, NM(347), SITE(39108)), Value(0.35), 0))), a2_32382, b_32383});
}
// lump 103857
Value f3797(Value sc_32703, Value out10_32704, Value p_32705, Value side7_32706, Value o_32707, double X_32708, double z_32709, Value h4_32710, Value hx7_32711, Value hd_32712, double high4_32713, Value leaf4_32714, Value r_32715, double m3_32716) { Globals& G = *now_; 
double flat11_32717 = (1.0 / Jmax(1.0, (Jhypot(num(hx7_32711), num(hd_32712)) / 0.7))); Value L3_32718 = get(out10_32704, NM(1692), SITE(39325)); Value C6_32719 = ({ const Value t63742 = sc_32703; ({ const Value t63743[] = {Value(X_32708), Value(z_32709), h4_32710, side7_32706}; invoke(t63742, NM(1693), SITE(39326), t63743, uint32_t(4)); }); }); bool sage2_32720 = (equal(leaf4_32714, TX(1879)) || equal(leaf4_32714, TX(1860))); double R4_32721 = (high4_32713 * (sage2_32720 ? (0.62 + (0.3 * num(({ const Value t63744[] = {Value(10.0)}; call(r_32715, undefined, t63744, uint32_t(1)); })))) : (truthy(leaf4_32714) ? (0.74 + (0.34 * num(({ const Value t63745[] = {Value(10.0)}; call(r_32715, undefined, t63745, uint32_t(1)); })))) : (0.75 + (0.5 * num(({ const Value t63746[] = {Value(10.0)}; call(r_32715, undefined, t63746, uint32_t(1)); }))))))); Value lit7_32722 = ({ const Value t63747[] = {side7_32706, hd_32712, hx7_32711, get(C6_32719, NM(499), SITE(39327))}; call(G.light3_3450, undefined, t63747, uint32_t(4)); }); double a0_32723 = (6.28 * num(({ const Value t63748[] = {Value(11.0)}; call(r_32715, undefined, t63748, uint32_t(1)); }))); double top3_32724 = (less(get(sc_32703, NM(347), SITE(39328)), Value(0.01), 1) ? 1.0 : 0.3); Value wet7_32725 = ({ const Value t63750 = leaf4_32714; !truthy(t63750) ? t63750 : ({ Value t63749 = G.WET2_3415; element(t63749, get(get(get(sc_32703, NM(4), SITE(39329)), NM(78), SITE(39330)), NM(49), SITE(39331))); }); }); Value base10_32726 = (truthy(wet7_32725) ? ({ const Value t63753 = ({ const Value t63751 = sc_32703; ({ const Value t63752[] = {wet7_32725}; invoke(t63751, NM(966), SITE(39332), t63752, uint32_t(1)); }); }); ({ const Value t63754[] = {Value(function(w3798, "", 2, {sc_32703, Value(X_32708), Value(z_32709), side7_32706}, 2))}; invoke(t63753, NM(16), SITE(39333), t63754, uint32_t(1)); }); }) : (truthy(leaf4_32714) ? ({ const Value t63755 = Value(function(w3799, "", 1, {C6_32719}, 2)); ({ const Value t63756[] = {({ const Value t63764 = ({ const Value t63757 = sc_32703; ({ const Value t63758[] = {({ Value t63760; t63760 = ({ const Value t63761 = get(get(get(sc_32703, NM(4), SITE(39334)), NM(78), SITE(39335)), NM(877), SITE(39336)); if (t63761.none()) goto L63759; element(t63761, leaf4_32714); }); L63759: t63760; })}; invoke(t63757, NM(966), SITE(39337), t63758, uint32_t(1)); }); }); truthy(t63764) ? t63764 : ({ const Value t63762 = sc_32703; ({ const Value t63763[] = {Value(X_32708), Value(z_32709), side7_32706}; invoke(t63762, NM(1437), SITE(39338), t63763, uint32_t(3)); }); }); })}; call(t63755, undefined, t63756, uint32_t(1)); }); }) : (truthy(get(sc_32703, NM(340), SITE(39340))) ? ({ const Value t63765 = get(C6_32719, NM(354), SITE(39339)); truthy(t63765) ? t63765 : G.STONE4_3417; }) : ({ const Value t63766[] = {({ const Value t63767[] = {sc_32703, C6_32719}; call(G.bedOf_3452, undefined, t63767, uint32_t(2)); })}; call(G.warm12_3451, undefined, t63766, uint32_t(1)); })))); double sunk_32727 = (((!truthy(leaf4_32714) && equal(get(get(get(sc_32703, NM(4), SITE(39341)), NM(78), SITE(39342)), NM(49), SITE(39343)), TX(34))) && !truthy(get(sc_32703, NM(340), SITE(39344)))) ? (0.34 * high4_32713) : 0.0); double k_32728 = (0.86 + (0.24 * num(({ const Value t63768[] = {Value(12.0)}; call(r_32715, undefined, t63768, uint32_t(1)); })))); Value V4_32729 = Value(array());
double mx_32730 = (truthy(m3_32716) ? ({ double t63772 = ({ Value t63771 = add(Value(1.1), ({ const Value t63769[] = {Value(33.0)}; call(r_32715, undefined, t63769, uint32_t(1)); })); (num(t63771) * std::cos((6.28 * num(({ const Value t63770[] = {Value(34.0)}; call(r_32715, undefined, t63770, uint32_t(1)); }))))); }); (t63772 * (truthy(leaf4_32714) ? 1.3 : 1.6)); }) : 0.0); double mn_32731 = (truthy(m3_32716) ? ({ double t63776 = ({ Value t63775 = add(Value(1.1), ({ const Value t63773[] = {Value(33.0)}; call(r_32715, undefined, t63773, uint32_t(1)); })); (num(t63775) * std::sin((6.28 * num(({ const Value t63774[] = {Value(34.0)}; call(r_32715, undefined, t63774, uint32_t(1)); }))))); }); (t63776 * (truthy(leaf4_32714) ? 1.3 : 1.6)); }) : 0.0);
for (Walk t63777(listed({Value(0.0), Value(1.0)})); t63777.next();) { Value ring7_32752 = t63777.now();
{ double i_32753 = 0.0;
for (; (i_32753 < 5.0); (i_32753 = (i_32753 + 1.0))) {
{
double a2_32754 = (a0_32723 + ({ double t63780 = ({ double t63779 = i_32753; (t63779 + (num(ring7_32752) * 0.5)); }); (t63780 * G.TURN_3416); })); double q2_32755 = ({ double t63784 = (R4_32721 * (0.78 + (0.44 * num(({ const Value t63781[] = {Value(({ double t63782 = (13.0 + (num(ring7_32752) * 5.0)); (t63782 + i_32753); }))}; call(r_32715, undefined, t63781, uint32_t(1)); }))))); (t63784 * (truthy(ring7_32752) ? (truthy(leaf4_32714) ? (0.8 + (0.34 * num(({ const Value t63783[] = {Value((60.0 + i_32753))}; call(r_32715, undefined, t63783, uint32_t(1)); })))) : 0.74) : 1.0)); }); double dx_32756 = (std::cos(a2_32754) * q2_32755); double dn_32757 = (std::sin(a2_32754) * q2_32755);
(void)({ const Value t63785 = V4_32729; ({ const Value t63786[] = {listed({f3801(dx_32756, dn_32757, (truthy(ring7_32752) ? ({ double t63789 = (high4_32713 * (sage2_32720 ? 0.62 : (truthy(leaf4_32714) ? 0.54 : 0.48))); (t63789 * (truthy(leaf4_32714) ? (0.66 + (0.6 * num(({ const Value t63787[] = {Value((23.0 + i_32753))}; call(r_32715, undefined, t63787, uint32_t(1)); })))) : (0.8 + (0.4 * num(({ const Value t63788[] = {Value((23.0 + i_32753))}; call(r_32715, undefined, t63788, uint32_t(1)); })))))); }) : ((-0.18) * high4_32713)), mx_32730, mn_32731, p_32705, side7_32706, o_32707, h4_32710, out10_32704, hx7_32711, hd_32712, flat11_32717, sunk_32727), ({ double t63791 = (truthy(ring7_32752) ? 0.62 : 0.05); f3802(t63791, std::sin(a2_32754), ({ double t63790 = (num(ring7_32752) * 5.0); (t63790 + i_32753); }), k_32728, lit7_32722, leaf4_32714, r_32715, sc_32703, base10_32726, top3_32724); })})}; invoke(t63785, NM(2), SITE(39345), t63786, uint32_t(1)); }); });
}
} }
}
Value T5_32734 = listed({({ double t63794 = ((R4_32721 * 0.25) * (num(({ const Value t63792[] = {Value(28.0)}; call(r_32715, undefined, t63792, uint32_t(1)); })) - 0.5)); double t63795 = ((R4_32721 * 0.25) * (num(({ const Value t63793[] = {Value(29.0)}; call(r_32715, undefined, t63793, uint32_t(1)); })) - 0.5)); f3801(t63794, t63795, (high4_32713 * (sage2_32720 ? 1.02 : (truthy(leaf4_32714) ? 0.92 : 0.72))), mx_32730, mn_32731, p_32705, side7_32706, o_32707, h4_32710, out10_32704, hx7_32711, hd_32712, flat11_32717, sunk_32727); }), f3802(1.0, 0.0, 10.0, k_32728, lit7_32722, leaf4_32714, r_32715, sc_32703, base10_32726, top3_32724)}); Value w_32735 = listed({listed({Value(Jmod(X_32708, 4000.0)), Value(z_32709)}), listed({Value((Jmod(X_32708, 4000.0) + high4_32713)), Value(z_32709)}), listed({Value(Jmod(X_32708, 4000.0)), Value((z_32709 + high4_32713))})}); Value tri2_32736 = Value(function(w3803, "tri2", 0, {L3_32718, w_32735}, 2));
{ double i_32761 = 0.0;
for (; (i_32761 < 5.0); (i_32761 = (i_32761 + 1.0))) {
{
double n3_32762 = Jmod((i_32761 + 1.0), 5.0);
(void)({ const Value t63797[] = {element(V4_32729, i_32761), element(V4_32729, n3_32762), element(V4_32729, (5.0 + i_32761))}; call(tri2_32736, undefined, t63797, uint32_t(3)); });
(void)({ const Value t63798[] = {element(V4_32729, n3_32762), element(V4_32729, (5.0 + n3_32762)), element(V4_32729, (5.0 + i_32761))}; call(tri2_32736, undefined, t63798, uint32_t(3)); });
(void)({ const Value t63799[] = {element(V4_32729, (5.0 + i_32761)), element(V4_32729, (5.0 + n3_32762)), T5_32734}; call(tri2_32736, undefined, t63799, uint32_t(3)); });
}
} }
return undefined;
}
// rows4 104608
double f3952(double H6_33693) { 
return ((H6_33693 < 1.2) ? 3.0 : Jmin(11.0, (4.0 + Jround((H6_33693 * 0.8)))));
}
// fr 104922
Value f3964(Value c2_33791, Value sc_33777) { 
return ({ const Value t65566 = sc_33777; ({ const Value t65567[] = {c2_33791}; invoke(t65566, NM(296), SITE(40713), t65567, uint32_t(1)); }); });
}
// wordMesh 105076
Value f3978(Value sc_33917, Value i_33918, Value out10_33919) { Globals& G = *now_; 
Value c2_33920 = get(i_33918, NM(1717), SITE(40763)); Value V4_33921 = Value(array()); Value k_33922 = ({ const Value t65717[] = {get(get(get(sc_33917, NM(4), SITE(40764)), NM(78), SITE(40765)), NM(49), SITE(40766)), get(i_33918, NM(135), SITE(40767))}; call(G.kindOf_603, undefined, t65717, uint32_t(2)); });
Value S37_33924 = element(G.SLABS_568, k_33922); Value own9_33925 = ({ const Value t65719 = S37_33924; !truthy(t65719) ? t65719 : ({ const Value t65718 = Value(function(w3980, "", 0, {S37_33924}, 2)); call(t65718, undefined, nullptr, uint32_t(0)); }); });
for (Walk t65720(({ const Value t65725 = ({ const Value t65724 = ({ const Value t65722 = own9_33925; truthy(t65722) ? t65722 : element(G.HANG_3487, k_33922); }); truthy(t65724) ? t65724 : ({ Value t65723 = G.HANG_3487; element(t65723, get(get(get(sc_33917, NM(4), SITE(40768)), NM(78), SITE(40769)), NM(49), SITE(40770))); }); }); truthy(t65725) ? t65725 : G.FLAT_3488; })); t65720.next();) { const Value t65721 = listOf(t65720.now()); Value road6_33934 = element(t65721, 0.0); Value x_33935 = element(t65721, 1.0); Value o_33936 = element(t65721, 2.0); Value h4_33937 = element(t65721, 3.0); Value z_33938 = element(t65721, 4.0);
{
Value p_33940 = ({ Value t65726 = get(c2_33920, NM(237), SITE(40771)); f3981(t65726, get(c2_33920, NM(239), SITE(40772)), road6_33934, i_33918, x_33935, z_33938, o_33936, h4_33937, sc_33917, out10_33919); }); Value q2_33941 = ({ Value t65727 = get(c2_33920, NM(238), SITE(40773)); f3981(t65727, get(c2_33920, NM(239), SITE(40774)), road6_33934, i_33918, x_33935, z_33938, o_33936, h4_33937, sc_33917, out10_33919); }); Value r_33942 = ({ Value t65728 = get(c2_33920, NM(238), SITE(40775)); f3981(t65728, get(c2_33920, NM(240), SITE(40776)), road6_33934, i_33918, x_33935, z_33938, o_33936, h4_33937, sc_33917, out10_33919); }); Value t_33943 = ({ Value t65729 = get(c2_33920, NM(237), SITE(40777)); f3981(t65729, get(c2_33920, NM(240), SITE(40778)), road6_33934, i_33918, x_33935, z_33938, o_33936, h4_33937, sc_33917, out10_33919); });
for (Walk t65730(listed({listed({p_33940, Value(0.0), Value(1.0)}), listed({q2_33941, Value(1.0), Value(1.0)}), listed({r_33942, Value(1.0), Value(0.0)}), listed({p_33940, Value(0.0), Value(1.0)}), listed({r_33942, Value(1.0), Value(0.0)}), listed({t_33943, Value(0.0), Value(0.0)})})); t65730.next();) { const Value t65731 = listOf(t65730.now()); Value v_33946 = element(t65731, 0.0); Value u_33947 = element(t65731, 1.0); Value w_33948 = element(t65731, 2.0);
(void)({ const Value t65732 = V4_33921; ({ Arr* t65733 = array(3); spread(t65733, v_33946); t65733->push(u_33947); t65733->push(w_33948); const Value t65733r = invoke(t65732, NM(2), SITE(40779), t65733->a, uint32_t(t65733->n)); keep(t65733); t65733r; }); });
}
}
}
return ({ const Value t65734[] = {V4_33921}; construct(global(NM(528), SITE(40780)), t65734, uint32_t(1)); });
}
// function 105320
Value w4000(const Call& c) { (void)c;   const Value lo_34052 = c.fn->held_()[0];  Value p2_34081 = c[0]; 
return Value((f3991(p2_34081) + 0.45));
}
// lit7 105935
Value f4028(Value c2_34340, Value tint4_34303) { 
return listed({Value(({ Value t66805 = element(c2_34340, 0.0); (num(t66805) * num(element(tint4_34303, 0.0))); })), Value(({ Value t66806 = element(c2_34340, 1.0); (num(t66806) * num(element(tint4_34303, 1.0))); })), Value(({ Value t66807 = element(c2_34340, 2.0); (num(t66807) * num(element(tint4_34303, 2.0))); }))});
}
// lines5 108768
Value f4137(double s2_35155, Value w_35123) { 
Value q2_35156 = ({ const Value t67662 = w_35123; ({ const Value t67663[] = {Value(s2_35155)}; invoke(t67662, NM(141), SITE(41641), t67663, uint32_t(1)); }); });
return listed({Value((-1.78)), add(({ double t67666 = (3.7 * (num(({ Value t67664 = get(q2_35156, NM(140), SITE(41642)); add(t67664, get(q2_35156, NM(250), SITE(41643))); })) - 1.0)); add(Value(t67666), ({ const Value t67665 = get(q2_35156, NM(1331), SITE(41644)); truthy(t67665) ? t67665 : Value(0.0); })); }), Value(1.78))});
}
// function 108892
Value w4155(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_35280 = c.fn->held_()[0];   
return ({ const Value t67788[] = {element(get(m3_35280, NM(196), SITE(41681)), 0.0)}; call(G.seamOn_3602, undefined, t67788, uint32_t(1)); });
}
// function 111484
Value w4261(const Call& c) { (void)c;   const double g_36041 = num(c.fn->held_()[0]);  Value q2_36042 = c[0]; 
return Value((num(q2_36042) / g_36041));
}
// function 111538
Value w4269(const Call& c) { (void)c;   Box* B13_35879 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D10_35880 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_36104 = c[0]; 
return listed({element(q2_36104, 0.0), element(q2_36104, 1.0), add(B13_35879->v, D10_35880->v)});
}
// function 111786
Value w4323(const Call& c) { (void)c;   const Value card4_36330 = c.fn->held_()[0]; const double k_36336 = num(c.fn->held_()[1]); const double q2_36342 = num(c.fn->held_()[2]); const double ny_36344 = num(c.fn->held_()[3]); const double nx_36343 = num(c.fn->held_()[4]); const Value on13_36345 = c.fn->held_()[5]; const Value tr_36346 = c.fn->held_()[6];  const Value t69924 = listOf(c[0]); Value a2_36360 = element(t69924, 0.0); Value b_36361 = element(t69924, 1.0); Value u_36362 = element(t69924, 2.0); Value v_36363 = element(t69924, 3.0); Value i_36364 = c[1]; 
if (less(i_36364, Value(250.0), 1)) {
return undefined;
}

{ double y_36369 = Jmax(0.0, (f4325(v_36363, card4_36330, k_36336, q2_36342) - 1.0));
for (; ({ double t69926 = y_36369; (t69926 < Jmin(ny_36344, (f4325(u_36362, card4_36330, k_36336, q2_36342) + 1.0))); }); (y_36369 = (y_36369 + 1.0))) {
{ double x_36370 = Jmax(0.0, f4324(a2_36360, card4_36330, k_36336, q2_36342));
for (; ({ double t69928 = x_36370; (t69928 < Jmin(nx_36343, (f4324(b_36361, card4_36330, k_36336, q2_36342) + 1.0))); }); (x_36370 = (x_36370 + 1.0))) {
if (truthy(element(on13_36345, ({ double t69929 = (y_36369 * nx_36343); (t69929 + x_36370); })))) {
(void)({ double t69932 = ({ double t69930 = (y_36369 * nx_36343); (t69930 + x_36370); }); ({ const Value t69931 = add(i_36364, Value(1.0)); put(tr_36346, Value(t69932), t69931); t69931; }); });
}
} }
} }
return undefined;
}
// roam2 113598
Value f4478(Value A3_37365, Value st4_37366, Value K_37367, Value L3_37368) { 
Value c2_37369 = ({ Value t71642; t71642 = ({ const Value t71643 = get(st4_37366, NM(117), SITE(44583)); if (t71643.none()) goto L71641; get(t71643, NM(1065), SITE(44584)); }); L71641: t71642; }); Value m3_37370 = get(get(A3_37365, NM(4), SITE(44585)), NM(117), SITE(44586));
if (!truthy(({ Value t71645; t71645 = ({ const Value t71646 = c2_37369; if (t71646.none()) goto L71644; get(t71646, NM(1801), SITE(44587)); }); L71644: t71645; }))) {
return undefined;
}
Value line8_37371 = ({ const Value t71647 = K_37367; ({ const Value t71648[] = {get(K_37367, NM(48), SITE(44588)), Value(0.7)}; invoke(t71647, NM(248), SITE(44589), t71648, uint32_t(2)); }); }); Value tone3_37372 = Value(function(w4479, "tone3", 1, {K_37367, L3_37368}, 2));
(void)({ const Value t71649 = get(A3_37365, NM(1473), SITE(44590)); ({ const Value t71650[] = {A3_37365, K_37367, get(st4_37366, NM(77), SITE(44591)), ({ const Value t71652 = ({ const Value t71651 = c2_37369; invoke(t71651, NM(74), SITE(44592), nullptr, uint32_t(0)); }); ({ const Value t71653[] = {Value(function(w4480, "", 1, {m3_37370, A3_37365, K_37367, tone3_37372, line8_37371, st4_37366}, 2))}; invoke(t71652, NM(16), SITE(44593), t71653, uint32_t(1)); }); })}; invoke(t71649, NM(322), SITE(44594), t71650, uint32_t(4)); }); });
return undefined;
}
Value w4478(const Call& c) { (void)c;  return Value(f4478(c[0], c[1], c[2], c[3])); }
// slim4 117477
Value f4701(double x_38687, Value y_38688, Value z_38689, Value E2_38391) { Globals& G = *now_; 
Value g_38690 = get(E2_38391, NM(1824), SITE(46074));
if ((!truthy(g_38690) || less(z_38689, element(({ const Value t74068 = get(g_38690, NM(53), SITE(46075)); ({ const Value t74069[] = {Value((-1.0))}; invoke(t74068, NM(53), SITE(46076), t74069, uint32_t(1)); }); }), 0.0), 1))) {
return Value(x_38687);
}
double f3_38691 = ({ Value t74074 = ({ const Value t74070[] = {g_38690, y_38688}; call(G.round8_3889, undefined, t74070, uint32_t(2)); }); (num(t74074) * num(({ const Value t74071[] = {Value(((num(element(({ const Value t74072 = get(g_38690, NM(53), SITE(46077)); ({ const Value t74073[] = {Value((-1.0))}; invoke(t74072, NM(53), SITE(46078), t74073, uint32_t(1)); }); }), 0.0)) - num(z_38689)) / 14.0))}; call(G.clamp4_224, undefined, t74071, uint32_t(1)); }))); });
return (truthy(f3_38691) ? ({ const Value t74075[] = {Value(x_38687), Value(Jmin(x_38687, num(({ const Value t74076[] = {get(g_38690, NM(53), SITE(46079)), z_38689}; call(G.line4_3893, undefined, t74076, uint32_t(2)); })))), Value(f3_38691)}; call(G.mix3_225, undefined, t74075, uint32_t(3)); }) : Value(x_38687));
}
// function 117932
Value w4803(const Call& c) { (void)c;   const Value s2_39259 = c.fn->held_()[0]; const Value M_2_39243 = c.fn->held_()[1]; const double S37_38397 = num(c.fn->held_()[2]); const double TT_38399 = num(c.fn->held_()[3]);  Value p_39278 = c[0]; 
return listed({Value(((6.0 + (({ double t74515 = ({ double t74514 = (num(element(p_39278, 0.0)) * num(s2_39259)); (t74514 - num(get(M_2_39243, NM(7), SITE(46261)))); }); (t74515 / num(get(M_2_39243, NM(4), SITE(46262)))); }) * 6.0)) / S37_38397)), Value((((S37_38397 - 6.0) - (({ double t74517 = ({ Value t74516 = element(p_39278, 1.0); (num(t74516) - num(get(M_2_39243, NM(8), SITE(46263)))); }); (t74517 / num(get(M_2_39243, NM(197), SITE(46264)))); }) * 6.0)) / TT_38399))});
}
// up6 146488
Value f5026(Value k_40733) { 
return Value(function(w5027, "", 2, {k_40733}, 2));
}
// function 153466
Value w5078(const Call& c) { (void)c;   const Value s2_40984 = c.fn->held_()[0];  Value h5_40989 = c[0]; 
return Value((less(s2_40984, get(h5_40989, NM(120), SITE(48459)), 3) && less(s2_40984, get(h5_40989, NM(121), SITE(48460)), 2)));
}
// did 156292
Value f5090(Value s2_41145, Value c2_41146, Value step4_41147, Value bad_41148, Value who4_41149, Box* FAULTS2_41051, Box* cap4_41079, Box* the2_41073, Box* canHave2_41089, Box* bodily_41109, Box* known4_41059, Box* stamp3_41061, Box* sponsorOffers2_41091, Box* OWNED2_41108) { Globals& G = *now_; 
Value b_41150 = get(c2_41146, NM(467), SITE(48583)); Value kit5_41151 = ({ Value t78381 = G.KITS_94; element(t78381, get(b_41150, NM(158), SITE(48584))); }); Value x_41152 = ({ const Value t78382 = get(kit5_41151, NM(656), SITE(48585)); ({ const Value t78383[] = {Value(function(w5091, "", 1, {step4_41147}, 2))}; invoke(t78382, NM(370), SITE(48586), t78383, uint32_t(1)); }); });
if (equal(step4_41147, TX(702))) {
{
Value e2_41158 = get(b_41150, NM(1972), SITE(48587)); Value done2_41159 = ({ const Value t78384 = get(b_41150, NM(885), SITE(48588)); ({ const Value t78385[] = {Value(function(w5092, "", 1, {}, 2))}; invoke(t78384, NM(52), SITE(48589), t78385, uint32_t(1)); }); }); bool all6_41160 = !truthy(f5139(c2_41146)); Value kept16_41161 = get(b_41150, NM(668), SITE(48590));
if (all6_41160) {
(void)({ const Value t78386 = global(NM(50), SITE(48591)); ({ const Value t78387[] = {e2_41158, made(SHAPE(729), {Value(Jround(num(get(c2_41146, NM(1893), SITE(48592))))), Value(Jround(num(get(c2_41146, NM(1977), SITE(48593))))), get(c2_41146, NM(1526), SITE(48594)), ({ const Value t78388 = get(c2_41146, NM(1968), SITE(48595)); ({ const Value t78389[] = {Value(function(w5093, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_41051), 0)}, 2))}; invoke(t78388, NM(52), SITE(48596), t78389, uint32_t(1)); }); }), Value(Jround(num(get(c2_41146, NM(1975), SITE(48597))))), Value(Jround(num(get(c2_41146, NM(1900), SITE(48598))))), get(c2_41146, NM(419), SITE(48599)), get(c2_41146, NM(1976), SITE(48600))})}; invoke(t78386, NM(443), SITE(48601), t78387, uint32_t(2)); }); });
}
(void)({ const Value t78390 = made(SHAPE(730), {done2_41159, Value(all6_41160), kept16_41161}); set(e2_41158, NM(1124), t78390, SITE(48602)); t78390; });
(void)f5086(c2_41146, ({ const Value t78394 = ({ const Value t78391 = kept16_41161; !truthy(t78391) ? t78391 : Value(!truthy(f5144(b_41150))); }); truthy(t78394) ? t78394 : Value(!truthy(({ const Value t78392 = get(b_41150, NM(885), SITE(48603)); ({ const Value t78393[] = {TX(55)}; invoke(t78392, NM(292), SITE(48604), t78393, uint32_t(1)); }); }))); }), FAULTS2_41051, OWNED2_41108, bodily_41109);
(void)f5136(s2_41145, TX(2784), e2_41158);
return glue({({ const Value t78395[] = {get(kit5_41151, NM(1226), SITE(48605))}; call(cap4_41079->v, undefined, t78395, uint32_t(1)); }), TX(2785), ({ const Value t78396[] = {get(kit5_41151, NM(95), SITE(48606))}; call(cap4_41079->v, undefined, t78396, uint32_t(1)); }), TX(2786)});
}
}
(void)({ const Value t78397 = get(b_41150, NM(885), SITE(48607)); ({ const Value t78398[] = {step4_41147}; invoke(t78397, NM(2), SITE(48608), t78398, uint32_t(1)); }); });
if (truthy(({ const Value t78403 = ({ const Value t78402 = ({ const Value t78399 = bad_41148; !truthy(t78399) ? t78399 : get(x_41152, NM(1583), SITE(48609)); }); !truthy(t78402) ? t78402 : Value(!truthy(({ const Value t78400 = get(b_41150, NM(1583), SITE(48610)); ({ const Value t78401[] = {get(x_41152, NM(1583), SITE(48611))}; invoke(t78400, NM(292), SITE(48612), t78401, uint32_t(1)); }); }))); }); !truthy(t78403) ? t78403 : Value(less(lengthOf(get(b_41150, NM(1583), SITE(48613)), SITE(48614)), Value(2.0), 0)); }))) {
(void)({ const Value t78404 = get(b_41150, NM(1583), SITE(48615)); ({ const Value t78405[] = {get(x_41152, NM(1583), SITE(48616))}; invoke(t78404, NM(2), SITE(48617), t78405, uint32_t(1)); }); });
}
(void)({ const Value t78406 = made(SHAPE(731), {TX(2787), Value(0.0), Value(0.0)}); set(c2_41146, NM(1971), t78406, SITE(48618)); t78406; });
if (equal(step4_41147, TX(2788))) {
return glue({({ const Value t78407[] = {get(kit5_41151, NM(1226), SITE(48619))}; call(cap4_41079->v, undefined, t78407, uint32_t(1)); }), TX(2789), ({ const Value t78408[] = {get(c2_41146, NM(135), SITE(48620))}; call(the2_41073->v, undefined, t78408, uint32_t(1)); }), TX(2790)});
}
if (truthy(f5139(c2_41146))) {
return glue({(truthy(({ const Value t78409 = get(b_41150, NM(668), SITE(48624)); !truthy(t78409) ? t78409 : get(x_41152, NM(668), SITE(48625)); })) ? get(get(x_41152, NM(668), SITE(48621)), NM(64), SITE(48622)) : get(x_41152, NM(64), SITE(48623))), TX(2791), get(f5139(c2_41146), NM(64), SITE(48626)), TX(2792)});
}
Value e_41153 = get(b_41150, NM(1972), SITE(48627)); Value place9_41154 = ({ Value t78410 = get(b_41150, NM(158), SITE(48628)); f5143(t78410, get(b_41150, NM(668), SITE(48629))); }); Value o_41155 = get(c2_41146, NM(81), SITE(48630));
(void)({ const Value t78411 = place9_41154; set(c2_41146, NM(135), t78411, SITE(48631)); t78411; });
(void)({ const Value t78412 = null; set(c2_41146, NM(1971), t78412, SITE(48632)); t78412; });
(void)({ const Value t78413 = global(NM(50), SITE(48633)); ({ const Value t78414[] = {c2_41146, made(SHAPE(732), {get(e_41153, NM(1973), SITE(48634)), get(e_41153, NM(1974), SITE(48635)), ({ const Value t78415 = get(e_41153, NM(1975), SITE(48636)); !t78415.none() ? t78415 : Value(97.0); }), get(e_41153, NM(1526), SITE(48637)), null, Value(0.0), Value(1.0), Value(array()), ({ const Value t78416 = get(e_41153, NM(1976), SITE(48638)); truthy(t78416) ? t78416 : Value(1.0); }), Value(0.0)})}; invoke(t78413, NM(443), SITE(48639), t78414, uint32_t(2)); }); });
if (truthy(({ const bool t78417 = !truthy(get(b_41150, NM(668), SITE(48640))); t78417 ? Value(t78417) : f5144(b_41150); }))) {
(void)({ const Value t78419 = ({ const Value t78418 = get(e_41153, NM(1900), SITE(48641)); !t78418.none() ? t78418 : Value((truthy(get(b_41150, NM(668), SITE(48642))) ? 80.0 : 95.0)); }); set(c2_41146, NM(1900), t78419, SITE(48643)); t78419; });
}
if (truthy(get(e_41153, NM(419), SITE(48644)))) {
(void)({ const double t78420 = 1.0; set(c2_41146, NM(419), Value(t78420), SITE(48645)); t78420; });
} else {
(void)eraseName(c2_41146, NM(419));
}
(void)eraseName(c2_41146, NM(194));
(void)eraseName(get(c2_41146, NM(560), SITE(48646)), NM(1970));
(void)eraseName(c2_41146, NM(1979));
(void)eraseName(c2_41146, NM(1980));
(void)({ const Value t78428 = ({ Arr* t78421 = array(3); spread(t78421, ({ const Value t78422 = get(c2_41146, NM(1968), SITE(48647)); ({ const Value t78423[] = {Value(function(w5095, "", 1, {Value(reinterpret_cast<uint64_t>(bodily_41109), 0), b_41150, Value(reinterpret_cast<uint64_t>(FAULTS2_41051), 0)}, 2))}; invoke(t78422, NM(52), SITE(48648), t78423, uint32_t(1)); }); })); spread(t78421, get(e_41153, NM(1968), SITE(48649))); spread(t78421, ({ const Value t78426 = ({ const Value t78424 = get(b_41150, NM(1583), SITE(48650)); ({ const Value t78425[] = {Value(function(w5096, "", 1, {c2_41146, Value(reinterpret_cast<uint64_t>(FAULTS2_41051), 0), b_41150, Value(reinterpret_cast<uint64_t>(canHave2_41089), 0), place9_41154}, 2))}; invoke(t78424, NM(52), SITE(48651), t78425, uint32_t(1)); }); }); ({ const Value t78427[] = {Value(function(w5098, "", 1, {}, 2))}; invoke(t78426, NM(16), SITE(48652), t78427, uint32_t(1)); }); })); Value{t78421}; }); set(c2_41146, NM(1968), t78428, SITE(48653)); t78428; });
if (truthy(({ const Value t78429 = get(b_41150, NM(1583), SITE(48654)); ({ const Value t78430[] = {TX(2793)}; invoke(t78429, NM(292), SITE(48655), t78430, uint32_t(1)); }); }))) {
(void)({ const double t78431 = Jmin(num(get(c2_41146, NM(1975), SITE(48656))), 34.0); set(c2_41146, NM(1975), Value(t78431), SITE(48657)); t78431; });
}
if (!truthy(({ Value t78432 = f5141(s2_41145); element(t78432, add(TX(2794), get(b_41150, NM(158), SITE(48658)))); }))) {
{
(void)f5137(s2_41145, add(TX(2794), get(b_41150, NM(158), SITE(48659))), MISSING);
(void)({ const Value t78433[] = {s2_41145, get(kit5_41151, NM(1981), SITE(48660))}; call(known4_41059->v, undefined, t78433, uint32_t(2)); });
(void)({ Value t78436 = get(s2_41145, NM(1982), SITE(48661)); ({ const Value t78435 = ({ const Value t78434[] = {s2_41145}; call(stamp3_41061->v, undefined, t78434, uint32_t(1)); }); set(t78436, NM(1154), t78435, SITE(48662)); t78435; }); });
if ((!truthy(lengthOf(get(s2_41145, NM(1983), SITE(48663)), SITE(48664))) && less(lengthOf(get(s2_41145, NM(1984), SITE(48665)), SITE(48666)), Value(2.0), 0))) {
(void)({ const Value t78438 = ({ const Value t78437[] = {s2_41145}; call(sponsorOffers2_41091->v, undefined, t78437, uint32_t(1)); }); set(s2_41145, NM(1983), t78438, SITE(48667)); t78438; });
}
}
}
return get(kit5_41151, NM(885), SITE(48668));
}
Value w5090(const Call& c) { (void)c; Box* FAULTS2_41051 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* cap4_41079 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* the2_41073 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* canHave2_41089 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* bodily_41109 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* known4_41059 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* stamp3_41061 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* sponsorOffers2_41091 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* OWNED2_41108 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f5090(c[0], c[1], c[2], c[3], c[4], FAULTS2_41051, cap4_41079, the2_41073, canHave2_41089, bodily_41109, known4_41059, stamp3_41061, sponsorOffers2_41091, OWNED2_41108)); }
// late3 156625
Value f5194(Value s2_41432, Value answer3_41122, Box* stamp3_41061, Box* note2_41054, Box* a2_41075, Box* own9_41062, Box* cash3_41056, Box* pay2_41055, Box* worth3_41088, Box* bodily_41109, Box* show4_41090, Box* money2_41081, Box* between6_41065, Box* known4_41059, Box* OWNED2_41108, Box* makeCar2_41076, Box* pick7_41066, Box* carName2_41071, Box* low9_41080, Box* FAULTS2_41051) { 
Value q2_41433 = get(s2_41432, NM(798), SITE(49460));
if (truthy(({ const Value t79244 = q2_41433; !truthy(t79244) ? t79244 : ({ const Value t79242 = get(q2_41433, NM(158), SITE(49461)); ({ const Value t79243[] = {TX(2991)}; invoke(t79242, NM(369), SITE(49462), t79243, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t79245 = null; set(s2_41432, NM(798), t79245, SITE(49463)); t79245; });
(void)f5104(s2_41432, q2_41433, Value((equal(get(q2_41433, NM(158), SITE(49464)), TX(2827)) ? 1.0 : 0.0)), stamp3_41061, note2_41054, a2_41075, own9_41062, cash3_41056, pay2_41055, worth3_41088, bodily_41109, show4_41090, money2_41081, between6_41065, known4_41059, OWNED2_41108, makeCar2_41076, pick7_41066, carName2_41071, low9_41080, FAULTS2_41051);
}
}
return undefined;
}
Value w5194(const Call& c) { (void)c; const Value answer3_41122 = c.fn->held_()[0]; Box* stamp3_41061 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* note2_41054 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* a2_41075 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* own9_41062 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* cash3_41056 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* pay2_41055 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* worth3_41088 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* bodily_41109 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* show4_41090 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* money2_41081 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* between6_41065 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* known4_41059 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* OWNED2_41108 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* makeCar2_41076 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* pick7_41066 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* carName2_41071 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* low9_41080 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* FAULTS2_41051 = reinterpret_cast<Box*>(c.fn->held_()[18].b); return Value(f5194(c[0], answer3_41122, stamp3_41061, note2_41054, a2_41075, own9_41062, cash3_41056, pay2_41055, worth3_41088, bodily_41109, show4_41090, money2_41081, between6_41065, known4_41059, OWNED2_41108, makeCar2_41076, pick7_41066, carName2_41071, low9_41080, FAULTS2_41051)); }
// function 158327
Value w5279(const Call& c) { (void)c;     Value x_41738 = c[0]; Value y_41739 = c[1]; 
return Value(({ const double t79967 = ({ Value t79965 = get(y_41739, NM(2086), SITE(50129)); (num(t79965) - num(get(x_41738, NM(2086), SITE(50130)))); }); truthy(t79967) ? t79967 : ({ Value t79966 = get(y_41739, NM(2114), SITE(50131)); (num(t79966) - num(get(x_41738, NM(2114), SITE(50132)))); }); }));
}
// function 160713
Value w5447(const Call& c) { (void)c;   const Value s2_42331 = c.fn->held_()[0];  Value c2_42346 = c[0]; 
return ({ Value t82490 = get(s2_42331, NM(2086), SITE(52624)); ({ const Value t82489 = Value(object()); put(t82490, c2_42346, t82489); t82489; }); });
}
// function 161877
Value w5542(const Call& c) { Globals& G = *now_; (void)c;     Value p2_42674 = c[0]; 
return ({ const Value t83383[] = {p2_42674, listed({listed({Value(0.0), Value(0.1), Value(0.15), TX(1679), TX(3880)}), listed({Value(0.12), Value(0.09), Value(0.12), TX(1681), TX(2)}), listed({Value(0.23), Value(0.15), Value(0.11), TX(3881), TX(3882)}), listed({Value(0.4), Value(0.09), Value(0.17), TX(3883), TX(2)}), listed({Value(0.51), Value(0.1), Value(0.13), TX(1682), TX(3884)})})}; call(G.tins_1729, undefined, t83383, uint32_t(2)); });
}
// function 161903
Value w5552(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_42616 = c.fn->held_()[0];  Value p2_42684 = c[0]; 
return ({ const Value t83418[] = {p2_42684, made(SHAPE(879), {get(s2_42616, NM(2231), SITE(53304))})}; call(G.drum_1721, undefined, t83418, uint32_t(2)); });
}
// bury 161943
Value f5567(Value m3_42716, double y_42717, Value f3_42718, double rot_42719, double sc_42720, Value p_42702, Value X_42705, Value g_42706, Value k_42704) { if (missing(rot_42719)) rot_42719 = 0.0; if (missing(sc_42720)) sc_42720 = 1.0; 
return ({ const Value t83501 = p_42702; ({ const Value t83502[] = {({ const Value t83503[] = {m3_42716}; call(X_42705, undefined, t83503, uint32_t(1)); }), add(g_42706, Value((y_42717 * num(k_42704)))), Value(function(w5568, "", 1, {f3_42718, Value(rot_42719), Value(sc_42720)}, 2))}; invoke(t83501, NM(53), SITE(53347), t83502, uint32_t(3)); }); });
}
// man 162607
Value f5602(Value t_42856, Value who4_42857, Value keys4_42858, Value base10_42859) { Globals& G = *now_; if (missing(base10_42859)) base10_42859 = Value(object()); 
double n3_42860 = 0.0;
while ((({ double t83807 = (n3_42860 + 1.0); less(Value(t83807), lengthOf(keys4_42858, SITE(53575)), 0); }) && less(element(element(keys4_42858, (n3_42860 + 1.0)), 0.0), t_42856, 2))) {
(n3_42860 = (n3_42860 + 1.0));
}
const Value t83808 = listOf(element(keys4_42858, n3_42860)); Value t0_42861 = element(t83808, 0.0); Value x02_42862 = element(t83808, 1.0); Value pose3_42863 = element(t83808, 2.0); Value t83809 = element(t83808, 3.0); if (t83809.undef()) t83809 = Value(object()); Value o_42864 = t83809; Value nx_42865 = element(keys4_42858, (n3_42860 + 1.0)); Value m3_42866 = ({ Obj* t83810 = object(7); t83810->put(NM(936), who4_42857); t83810->put(NM(7), x02_42862); t83810->put(NM(138), pose3_42863); t83810->put(NM(147), Value((num(t_42856) - num(t0_42861)))); t83810->put(NM(139), Value(1.0)); copyInto(t83810, base10_42859); copyInto(t83810, o_42864); Value{t83810}; });
if (truthy(({ const Value t83811 = nx_42865; !truthy(t83811) ? t83811 : Value((std::fabs((num(element(nx_42865, 1.0)) - num(x02_42862))) > 0.02)); }))) {
{
Value u_42867 = (truthy(get(o_42864, NM(996), SITE(53576))) ? ({ const Value t83812[] = {t_42856, t0_42861, element(nx_42865, 0.0)}; call(G.S15_5234, undefined, t83812, uint32_t(3)); }) : ({ const Value t83813[] = {Value(({ double t83814 = (num(t_42856) - num(t0_42861)); (t83814 / (num(element(nx_42865, 0.0)) - num(t0_42861))); }))}; call(G.clamp35_5232, undefined, t83813, uint32_t(1)); }));
(void)({ const Value t83816 = ({ const Value t83815[] = {x02_42862, element(nx_42865, 1.0), u_42867}; call(G.mix20_5231, undefined, t83815, uint32_t(3)); }); set(m3_42866, NM(7), t83816, SITE(53577)); t83816; });
if (!truthy(get(o_42864, NM(996), SITE(53578)))) {
{
(void)({ const double t83818 = ({ double t83817 = ((num(get(m3_42866, NM(7), SITE(53579))) - num(x02_42862)) / 0.42); (t83817 * Jsign((num(element(nx_42865, 1.0)) - num(x02_42862)))); }); set(m3_42866, NM(136), Value(t83818), SITE(53580)); t83818; });
(void)({ const double t83819 = Jsign((num(element(nx_42865, 1.0)) - num(x02_42862))); set(m3_42866, NM(139), Value(t83819), SITE(53581)); t83819; });
if (truthy(get(o_42864, NM(562), SITE(53582)))) {
{
(void)({ const double t83820 = (-num(get(m3_42866, NM(139), SITE(53583)))); set(m3_42866, NM(139), Value(t83820), SITE(53584)); t83820; });
(void)({ const double t83821 = (-num(get(m3_42866, NM(136), SITE(53585)))); set(m3_42866, NM(136), Value(t83821), SITE(53586)); t83821; });
}
}
}
}
}
}
return m3_42866;
}
Value w5602(const Call& c) { (void)c;  return Value(f5602(c[0], c[1], c[2], c[3])); }
// view 162806
Value w5618(const Call& c) { (void)c;   const double cut3_42924 = num(c.fn->held_()[0]); const Value ex_42925 = c.fn->held_()[1]; const double d_42926 = num(c.fn->held_()[2]); const Value a2_42921 = c.fn->held_()[3];  Value t_42929 = c[0]; 
return (less(t_42929, Value(cut3_42924), 0) ? listed({add(ex_42925, Value((d_42926 * 0.2))), Value(0.72), Value(1.9)}) : ({ const Value t83908 = a2_42921; ({ const Value t83909[] = {t_42929}; invoke(t83908, NM(337), SITE(53644), t83909, uint32_t(1)); }); }));
}
// function 162851
Value w5634(const Call& c) { (void)c;   const bool old3_42977 = truthy(c.fn->held_()[0]); const Value i1_42963 = c.fn->held_()[1]; const Value i2_42964 = c.fn->held_()[2];  Value p2_42986 = c[0]; 
return f1820(p2_42986, (old3_42977 ? i1_42963 : i2_42964), made(SHAPE(872), {Value(0.0)}));
}
// put7 162898
Value f5640(Value id_43005, double x_43006, double y_43007, Value on13_43008, Value more7_43009, Value W9_43002) { Globals& G = *now_; 
const Value t84038 = listOf(({ const Value t84037 = ({ const Value t84036 = ({ Value t84029; t84029 = ({ const Value t84030 = more7_43009; if (t84030.none()) goto L84028; get(t84030, NM(192), SITE(53707)); }); L84028: t84029; }); truthy(t84036) ? t84036 : ({ Value t84035 = G.SIZE5_5263; element(t84035, ({ const Value t84034 = ({ Value t84032; t84032 = ({ const Value t84033 = more7_43009; if (t84033.none()) goto L84031; get(t84033, NM(2222), SITE(53708)); }); L84031: t84032; }); truthy(t84034) ? t84034 : id_43005; })); }); }); truthy(t84037) ? t84037 : listed({Value(0.3), Value(0.3)}); })); Value w_43010 = element(t84038, 0.0); Value h5_43011 = element(t84038, 1.0);
(void)({ const Value t84039 = W9_43002; ({ const Value t84040[] = {({ Obj* t84041 = object(7); t84041->put(NM(49), id_43005); t84041->put(NM(7), Value(x_43006)); t84041->put(NM(8), Value(y_43007)); t84041->put(NM(4), w_43010); t84041->put(NM(197), h5_43011); t84041->put(NM(126), on13_43008); copyInto(t84041, more7_43009); Value{t84041}; })}; invoke(t84039, NM(2), SITE(53709), t84040, uint32_t(1)); }); });
return undefined;
}
// engine2 163719
Value f5709(Value c2_43222) { Globals& G = *now_; 
const Value t84602 = c2_43222; needObject(t84602); Value G17_43223 = get(t84602, NM(441), SITE(54002)); Value d_43224 = ({ const Value t84603[] = {G17_43223}; call(G.side5_5315, undefined, t84603, uint32_t(1)); }); double y02_43225 = (0.24 + G.DECK3_5271); Value clear2_43226 = add(({ Value t84604 = get(G17_43223, NM(2235), SITE(54003)); add(t84604, Value(G.DECK3_5271)); }), Value(0.12)); double far7_43227 = (Jmax((less(d_43224, Value(0.0), 1) ? ({ Value t84605 = get(G17_43223, NM(561), SITE(54004)); (num(t84605) - num(get(G17_43223, NM(1972), SITE(54005)))); }) : ({ Value t84606 = get(G17_43223, NM(1972), SITE(54006)); (num(t84606) - num(get(G17_43223, NM(563), SITE(54007)))); })), 0.5) + 0.62); Value mx_43228 = ({ Value t84607 = get(G17_43223, NM(1972), SITE(54008)); add(t84607, Value((num(d_43224) * far7_43227))); });
return made(SHAPE(885), {TX(1165), listed({({ Value t84608 = get(G17_43223, NM(1972), SITE(54009)); add(t84608, Value((num(d_43224) * 0.75))); }), Value(1.45), Value(1.2)}), Value(5.0), listed({Value(1.4), Value(4.0)}), listed({listed({Value(1.0), TX(2930), TX(1165)})}), ({ Arr* t84609 = array(3); spread(t84609, ({ const Value t84610[] = {Value(0.25), Value(2.7)}; call(G.hauled_5318, undefined, t84610, uint32_t(2)); })); t84609->push(listed({Value(3.07), TX(3984), Value((-2.0))})); t84609->push(listed({Value(3.1), TX(3982), Value((-5.0)), Value(0.5), Value(4.3)})); Value{t84609}; }), Value(function(w5710, "at", 1, {Value(y02_43225), clear2_43226, G17_43223, d_43224, mx_43228}, 0))});
}
Value w5709(const Call& c) { (void)c;  return Value(f5709(c[0])); }
// function 164884
Value w5785(const Call& c) { Globals& G = *now_; (void)c;     Value p2_43517 = c[0]; 
return ({ const Value t85623[] = {p2_43517, listed({listed({Value(0.0), Value(0.15), Value(0.19), TX(4260), TX(3897)}), listed({Value(0.17), Value(0.13), Value(0.16), TX(4266), TX(4291)}), listed({Value(0.32), Value(0.15), Value(0.19), TX(4292), TX(4050)}), listed({Value(0.49), Value(0.12), Value(0.14), TX(4215), TX(4293)})})}; call(G.tins_1729, undefined, t85623, uint32_t(2)); });
}
// function 164946
Value w5799(const Call& c) { (void)c;   const double L3_43538 = num(c.fn->held_()[0]);  Value p3_43541 = c[0]; 
return ({ const Value t85732 = p3_43541; ({ const Value t85733[] = {Value(0.16), Value(function(w5800, "", 0, {p3_43541, Value(L3_43538)}, 2))}; invoke(t85732, NM(1012), SITE(54585), t85733, uint32_t(2)); }); });
}
// function 166240
Value w5904(const Call& c) { (void)c;   const double j_43832 = num(c.fn->held_()[0]);  Value p2_43836 = c[0]; 
{ double n3_43837 = 0.0;
for (; (n3_43837 < 3.0); (n3_43837 = (n3_43837 + 1.0))) {
(void)({ const Value t86505 = p2_43836; ({ const Value t86506[] = {Value(0.0), Value(((0.1 + (n3_43837 * 0.08)) + j_43832)), Value(0.1), Value(0.6), Value(2.5), glue({TX(4447), Value((0.3 - (n3_43837 * 0.08))), TX(21)}), Value(0.012)}; invoke(t86505, NM(190), SITE(55008), t86506, uint32_t(7)); }); });
} }
return undefined;
}
// function 166810
Value w6047(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_44317 = c.fn->held_()[0]; const Value n3_44318 = c.fn->held_()[1]; const Value ox_44339 = c.fn->held_()[2]; const Value hx7_44321 = c.fn->held_()[3]; const Value r_44323 = c.fn->held_()[4]; const Value c2_44316 = c.fn->held_()[5];  Value p2_44354 = c[0]; 
return ({ const Value t87410[] = {p2_44354, get(G17_44317, NM(135), SITE(55634)), n3_44318, Value(((-(num(ox_44339) - num(hx7_44321))) / num(r_44323))), get(c2_44316, NM(1049), SITE(55635))}; call(G.wheel4_1690, undefined, t87410, uint32_t(5)); });
}
// at 166822
Value w6051(const Call& c) { Globals& G = *now_; (void)c;   const Value cx_44359 = c.fn->held_()[0]; const Value cy_44360 = c.fn->held_()[1]; const Value c2_44357 = c.fn->held_()[2]; const Value mx_44361 = c.fn->held_()[3];  Value t_44362 = c[0]; 
double u_44363 = ({ Value t87424 = ({ const Value t87422[] = {t_44362, Value(0.7), Value(1.2)}; call(G.S21_5459, undefined, t87422, uint32_t(3)); }); (num(t87424) * (1.0 - num(({ const Value t87423[] = {t_44362, Value(2.6), Value(3.1)}; call(G.S21_5459, undefined, t87423, uint32_t(3)); })))); }); Value x_44364 = add(cx_44359, Value((0.13 * u_44363))); Value y_44365 = add(cy_44360, Value((0.05 * u_44363))); Value f3_44366 = ({ const Value t87425[] = {Value(((num(t_44362) - 1.4) / 0.32))}; call(G.clamp42_5456, undefined, t87425, uint32_t(1)); }); Value m3_44367 = ({ Value t87426 = get(c2_44357, NM(936), SITE(55649)); Value t87427 = listed({listed({Value(0.0), mx_44361, TX(4538), made(SHAPE(118), {TX(3975)})}), listed({Value(0.7), mx_44361, TX(3977)}), listed({Value(3.1), mx_44361, TX(4538), made(SHAPE(118), {TX(3975)})}), listed({Value(3.9), mx_44361, TX(3977)})}); f5602(t_44362, t87426, t87427, made(SHAPE(209), {Value((-1.0))})); });
(void)({ Value t87431 = add(x_44364, Value(0.05)); Value t87432 = add(y_44365, Value((less(t_44362, Value(0.7), 0) ? (0.03 * num(({ const Value t87428[] = {t_44362, Value(0.02)}; call(G.swing2_5236, undefined, t87428, uint32_t(2)); }))) : (truthy(({ const Value t87430[] = {t_44362, Value(3.1), Value(3.9)}; call(G.on8_5460, undefined, t87430, uint32_t(3)); })) ? (0.03 * num(({ const Value t87429[] = {t_44362, Value(3.12)}; call(G.swing2_5236, undefined, t87429, uint32_t(2)); }))) : 0.0)))); f5603(m3_44367, t87431, t87432, made(SHAPE(893), {Value(1.0)})); });
return made(SHAPE(894), {listed({m3_44367}), listed({Value(function(w6052, "", 1, {x_44364, y_44365, Value(u_44363), t_44362, f3_44366}, 2))})});
}
// draw 166917
Value w6078(const Call& c) { (void)c;   const Value X_44454 = c.fn->held_()[0]; const double arm3_44452 = num(c.fn->held_()[1]); const double L3_44453 = num(c.fn->held_()[2]); const double pump_44447 = num(c.fn->held_()[3]); const Value y_44445 = c.fn->held_()[4]; const Value G17_44444 = c.fn->held_()[5]; const Value d_44448 = c.fn->held_()[6]; const Value out10_44450 = c.fn->held_()[7];  Value p_44455 = c[0]; Value i_44456 = c[1]; Value t87584 = c[2]; if (t87584.undef()) t87584 = Value(object()); Value s2_44457 = t87584; 
(void)({ const Value t87585 = p_44455; ({ const Value t87586[] = {X_44454, Value(0.0), Value(function(w6079, "", 1, {Value(arm3_44452), Value(L3_44453), Value(pump_44447), i_44456, y_44445, s2_44457, G17_44444}, 2)), Value(0.0), d_44448, Value(1.0)}; invoke(t87585, NM(447), SITE(55722), t87586, uint32_t(6)); }); });
if (!equal(i_44456, ({ 0.0; undefined; }))) {
(void)({ const Value t87587 = p_44455; ({ const Value t87588[] = {Value((num(X_44454) - (num(d_44448) * num(out10_44450)))), y_44445, Value(function(w6080, "", 1, {i_44456, s2_44457}, 2)), ({ const Value t87589 = get(s2_44457, NM(2268), SITE(55723)); truthy(t87589) ? t87589 : Value(0.0); })}; invoke(t87587, NM(447), SITE(55724), t87588, uint32_t(4)); }); });
}
return undefined;
}
// impulse 167914
Value f6150(Value kind3_44729, Value rate_44730, Value rnd5_44731) { Globals& G = *now_; if (missing(rnd5_44731)) rnd5_44731 = f6154(7.0); 
Value R4_44732 = element(G.ROOMS4_5503, kind3_44729); const Value t88074 = listOf(get(R4_44732, NM(192), SITE(55996))); Value L3_44733 = element(t88074, 0.0); Value W9_44734 = element(t88074, 1.0); Value H6_44735 = element(t88074, 2.0); bool open11_44736 = !truthy(H6_44735); double c2_44737 = 343.0; double d0_44738 = num(({ const Value t88075 = global(NM(14), SITE(55997)); ({ Arr* t88076 = array(1); spread(t88076, ({ const Value t88077 = get(R4_44732, NM(125), SITE(55998)); ({ const Value t88078[] = {Value(function(w6151, "", 2, {R4_44732}, 2))}; invoke(t88077, NM(16), SITE(55999), t88078, uint32_t(1)); }); })); const Value t88076r = invoke(t88075, NM(1770), SITE(56000), t88076->a, uint32_t(t88076->n)); keep(t88076); t88076r; }); })); double n3_44739 = std::ceil((num(rate_44730) * Jmax(0.12, (num(get(R4_44732, NM(1496), SITE(56001))) * 0.9)))); Value out10_44740 = listed({({ const Value t88079[] = {Value(n3_44739)}; construct(global(NM(528), SITE(56002)), t88079, uint32_t(1)); }), ({ const Value t88080[] = {Value(n3_44739)}; construct(global(NM(528), SITE(56003)), t88080, uint32_t(1)); })});
{ double x_44743 = (-2.0);
for (; (x_44743 <= 2.0); (x_44743 = (x_44743 + 1.0))) {
{ double y_44744 = (-2.0);
for (; (y_44744 <= 2.0); (y_44744 = (y_44744 + 1.0))) {
{ double z_44745 = (-2.0);
for (; (z_44745 <= 2.0); (z_44745 = (z_44745 + 1.0))) {
{
double b_44746 = ({ double t88085 = ({ double t88084 = std::fabs(x_44743); (t88084 + std::fabs(y_44744)); }); (t88085 + std::fabs(z_44745)); });
if (truthy(({ const bool t88091 = (!truthy(b_44746) || (b_44746 > 2.0)); t88091 ? Value(t88091) : ({ const bool t88090 = open11_44736; !t88090 ? Value(t88090) : ({ const Value t88089 = ({ const Value t88088 = ({ const Value t88087 = ({ const double t88086 = x_44743; truthy(t88086) ? Value(t88086) : Value((y_44744 > 0.0)); }); truthy(t88087) ? t88087 : Value((z_44745 > 0.0)); }); truthy(t88088) ? t88088 : Value((z_44745 < (-1.0))); }); truthy(t88089) ? t88089 : Value((y_44744 < (-1.0))); }); }); }))) {
continue;
}

Value p_44748 = listed({({ double t88092 = x_44743; f6152(t88092, element(get(R4_44732, NM(125), SITE(56004)), 0.0), L3_44733); }), ({ double t88093 = y_44744; f6152(t88093, element(get(R4_44732, NM(125), SITE(56005)), 1.0), W9_44734); }), (open11_44736 ? (truthy(z_44745) ? Value((-num(element(get(R4_44732, NM(125), SITE(56006)), 2.0)))) : element(get(R4_44732, NM(125), SITE(56007)), 2.0)) : ({ double t88094 = z_44745; f6152(t88094, element(get(R4_44732, NM(125), SITE(56008)), 2.0), H6_44735); }))}); Value d_44749 = ({ const Value t88095 = p_44748; ({ const Value t88096[] = {Value(function(w6153, "", 2, {R4_44732}, 2))}; invoke(t88095, NM(16), SITE(56009), t88096, uint32_t(1)); }); }); double far7_44750 = num(({ const Value t88097 = global(NM(14), SITE(56010)); ({ Arr* t88098 = array(1); spread(t88098, d_44749); const Value t88098r = invoke(t88097, NM(1770), SITE(56011), t88098->a, uint32_t(t88098->n)); keep(t88098); t88098r; }); })); double t_44751 = ((far7_44750 - d0_44738) / c2_44737); double g_44752 = ((({ Value t88099 = get(R4_44732, NM(2317), SITE(56012)); (num(t88099) * Jpow(num(get(R4_44732, NM(356), SITE(56013))), b_44746)); }) * d0_44738) / far7_44750); double side7_44753 = (num(element(d_44749, 0.0)) / far7_44750);
for (Walk t88100(listed({Value(0.0), Value(1.0)})); t88100.next();) { Value e_44759 = t88100.now();
{
double i_44760 = (((t_44751 + ((truthy(e_44759) ? (-side7_44753) : side7_44753) * 0.00025)) + 0.00025) * num(rate_44730)); double k_44761 = std::floor(i_44760); double f3_44762 = (i_44760 - k_44761);
double a2_44763 = (g_44752 * (1.0 + ((truthy(e_44759) ? side7_44753 : (-side7_44753)) * 0.35)));
for (Walk t88101(listed({listed({Value(k_44761), Value(((1.0 - f3_44762) * 0.6))}), listed({Value((k_44761 + 1.0)), Value(((0.4 * (1.0 - f3_44762)) + (0.6 * f3_44762)))}), listed({Value((k_44761 + 2.0)), Value((0.4 * f3_44762))})})); t88101.next();) { const Value t88102 = listOf(t88101.now()); Value j_44764 = element(t88102, 0.0); Value w_44765 = element(t88102, 1.0);
if (less(j_44764, Value(n3_44739), 0)) {
(void)({ const Value t88103 = element(out10_44740, e_44759); const Value t88104 = j_44764; const Value t88105 = element(t88103, t88104); const Value t88106 = add(t88105, Value((a2_44763 * num(w_44765)))); put(t88103, t88104, t88106); t88106; });
}
}
}
}
}
} }
} }
} }
if (truthy(get(R4_44732, NM(508), SITE(56014)))) {
for (Walk t88107(out10_44740); t88107.next();) { Value o_44766 = t88107.now();
{
double start3_44767 = ((2.2 * Jcbrt(((num(L3_44733) * num(W9_44734)) * num(H6_44735)))) / c2_44737);
double low9_44768 = 0.0; double sum5_44769 = 0.0;
Value tail3_44770 = ({ const Value t88108[] = {Value(n3_44739)}; construct(global(NM(528), SITE(56015)), t88108, uint32_t(1)); });
{ double i_44772 = std::floor((start3_44767 * num(rate_44730)));
for (; (i_44772 < n3_44739); (i_44772 = (i_44772 + 1.0))) {
{
double t_44773 = (i_44772 / num(rate_44730)); double a2_44774 = Jpow(10.0, (((-3.0) * t_44773) / num(get(R4_44732, NM(1496), SITE(56016))))); Value k_44775 = ({ const Value t88110[] = {Value((0.75 * Jpow(10.0, ((((-3.0) * t_44773) * ({ double t88111 = (1.0 / num(get(R4_44732, NM(1529), SITE(56017)))); (t88111 - (1.0 / num(get(R4_44732, NM(1496), SITE(56018))))); })) / 3.0)))), Value(0.12), Value(1.0)}; call(G.lim7_5499, undefined, t88110, uint32_t(3)); });
(void)(low9_44768 = ({ double t88113 = low9_44768; (t88113 + (({ double t88112 = ((num(call(rnd5_44731, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0); (t88112 - low9_44768); }) * num(k_44775))); }));
double v_44776 = ((({ double t88114 = low9_44768; (t88114 / std::sqrt((num(k_44775) / (2.0 - num(k_44775))))); }) * a2_44774) * Jmin(1.0, ((t_44773 - start3_44767) / 0.012)));
(void)({ const double t88115 = v_44776; put(tail3_44770, Value(i_44772), Value(t88115)); t88115; });
(void)(sum5_44769 = (sum5_44769 + (v_44776 * v_44776)));
}
} }
double g_44771 = ({ Value t88116 = get(R4_44732, NM(508), SITE(56019)); (num(t88116) / std::sqrt(sum5_44769)); });
{ double i_44777 = 0.0;
for (; (i_44777 < n3_44739); (i_44777 = (i_44777 + 1.0))) {
(void)({ const Value t88118 = o_44766; const Value t88119 = Value(i_44777); const Value t88120 = element(t88118, t88119); const Value t88121 = add(t88120, Value((num(element(tail3_44770, i_44777)) * g_44771))); put(t88118, t88119, t88121); t88121; });
} }
}
}
}
return out10_44740;
}
// at15 167919
Value f6152(double k_44754, Value v_44755, Value s2_44756) { 
return (truthy(Jmod(k_44754, 2.0)) ? Value((((k_44754 + 1.0) * num(s2_44756)) - num(v_44755))) : add(Value((k_44754 * num(s2_44756))), v_44755));
}
// function 170118
Value w6252(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_45164 = c.fn->held_()[0]; const Value s2_45165 = c.fn->held_()[1]; const Value n3_45166 = c.fn->held_()[2]; const Value show4_45167 = c.fn->held_()[3];   
return ({ Value t88837 = G.coatOf_5007; Value t88838 = G.CLASSES_4964; f6246(a2_45164, s2_45165, n3_45166, t88837, t88838, show4_45167, G.homeOf_5362); });
}
// nail 174277
Value f6275(Value x_45308, Value y_45309, Value p_45293) { 
return ({ const Value t89173 = p_45293; ({ const Value t89174[] = {x_45308, y_45309, Value(0.0062), Value(0.005), TX(4751), Value(0.0)}; invoke(t89173, NM(231), SITE(56905), t89174, uint32_t(6)); }); });
}
// at15 178495
Value f6328(Value e_45490, Value el2_45483, Value key7_45484, Box* box10_45486, Value set8_45487) { Globals& G = *now_; 
Value r_45491 = ({ const Value t89819 = el2_45483; invoke(t89819, NM(11), SITE(57571), nullptr, uint32_t(0)); }); Value low9_45492 = ({ const Value t89820 = get(G.body2_5871, NM(18), SITE(57572)); ({ const Value t89821[] = {TX(1794)}; invoke(t89820, NM(2393), SITE(57573), t89821, uint32_t(1)); }); }); Value y12_45493 = (truthy(low9_45492) ? Value(({ Value t89822 = global(NM(10), SITE(57574)); (num(t89822) - G.LOW16_5949); })) : get(r_45491, NM(1925), SITE(57575))); Value h4_45494 = (truthy(low9_45492) ? Value(({ Value t89823 = call(G.far6_5951, undefined, nullptr, uint32_t(0)); (num(t89823) - G.LOW16_5949); })) : get(r_45491, NM(40), SITE(57576)));
if (equal(key7_45484, TX(4858))) {
(void)f6332(Value(({ Value t89825 = get(e_45490, NM(2401), SITE(57577)); less(t89825, Value(((truthy(box10_45486->v) ? ({ Value t89824 = get(r_45491, NM(13), SITE(57578)); Jmin(num(t89824), (num(y12_45493) - num(h4_45494))); }) : (num(y12_45493) - num(h4_45494))) - 14.0)), 0); })));
}
(void)f6327(Value(Jmax(0.06, Jmin(1.0, ({ double t89826 = (num(y12_45493) - num(get(e_45490, NM(2401), SITE(57579)))); (t89826 / (num(h4_45494) - G.TOP12_5948)); })))), key7_45484, el2_45483);
return undefined;
}
// function 179862
Value w6346(const Call& c) { Globals& G = *now_; (void)c;     Value b_45530 = c[0]; 
return ({ const bool t90138 = !equal(b_45530, G.body2_5871); !t90138 ? Value(t90138) : ({ const Value t90135 = get(b_45530, NM(18), SITE(57903)); ({ const Value t90136[] = {TX(2461), Value(({ Value t90137 = get(get(b_45530, NM(2410), SITE(57904)), NM(2419), SITE(57905)); equal(t90137, get(G.S36_5897, NM(2419), SITE(57906))); }))}; invoke(t90135, NM(19), SITE(57907), t90136, uint32_t(2)); }); }); });
}
// back 2365
Value w6651(const Call& c) { (void)c; Value self = c.self;  const Value SANS3_46211 = c.fn->held_()[0]; const Value figured_46227 = c.fn->held_()[1]; const Value U2_46208 = c.fn->held_()[2]; const Value clk2_46197 = c.fn->held_()[3];  Value p_46931 = c[0]; Value S37_46932 = c[1]; Value D10_46933 = c[2]; 
Value W9_46934 = TX(5214); Value G17_46935 = TX(5622); Value x_46936 = get(p_46931, NM(7), SITE(61416));
(void)({ const Value t94306 = p_46931; ({ const Value t94307[] = {Value((-180.0)), Value((-20.0)), Value(360.0), Value(122.0), Value(8.0), ({ const Value t94308 = p_46931; ({ const Value t94309[] = {Value(0.0), Value((-20.0)), Value(0.0), Value(102.0), TX(5508), TX(5475)}; invoke(t94308, NM(1092), SITE(61417), t94309, uint32_t(6)); }); })}; invoke(t94306, NM(107), SITE(61418), t94307, uint32_t(6)); }); });
(void)({ const Value t94310 = x_46936; invoke(t94310, NM(31), SITE(61419), nullptr, uint32_t(0)); });
(void)({ const Value t94311 = x_46936; invoke(t94311, NM(174), SITE(61420), nullptr, uint32_t(0)); });
(void)({ const Value t94312 = x_46936; ({ const Value t94313[] = {Value((-176.0)), Value(72.0), Value(352.0), Value(24.0)}; invoke(t94312, NM(229), SITE(61421), t94313, uint32_t(4)); }); });
(void)({ const Value t94314 = x_46936; invoke(t94314, NM(305), SITE(61422), nullptr, uint32_t(0)); });
{ double i_46943 = 0.0;
for (; (i_46943 < 62.0); (i_46943 = (i_46943 + 1.0))) {
(void)({ const Value t94316 = p_46931; ({ const Value t94317[] = {(truthy(Jmod(i_46943, 2.0)) ? TX(2470) : TX(1536)), Value(1.6), Value(((-178.0) + (i_46943 * 5.8))), Value(70.0), Value((((-178.0) + (i_46943 * 5.8)) + 13.0)), Value(98.0)}; invoke(t94316, NM(48), SITE(61423), t94317, uint32_t(6)); }); });
} }
{ double i_46944 = 0.0;
for (; (i_46944 < 62.0); (i_46944 = (i_46944 + 1.0))) {
(void)({ const Value t94319 = p_46931; ({ const Value t94320[] = {TX(4154), Value(1.2), Value(((-165.0) + (i_46944 * 5.8))), Value(70.0), Value(((-178.0) + (i_46944 * 5.8))), Value(98.0)}; invoke(t94319, NM(48), SITE(61424), t94320, uint32_t(6)); }); });
} }
(void)({ const Value t94321 = x_46936; invoke(t94321, NM(38), SITE(61425), nullptr, uint32_t(0)); });
(void)({ const Value t94322 = p_46931; ({ const Value t94323[] = {Value((-178.0)), Value(97.0), Value(356.0), Value(2.6), TX(5623)}; invoke(t94322, NM(229), SITE(61426), t94323, uint32_t(5)); }); });
(void)({ const Value t94324 = p_46931; ({ const Value t94325[] = {row({-178.0, 74.0, -176.0, -6.0, -150.0, -50.0, -92.0, -78.0, -52.0, -96.0, 52.0, -96.0, 96.0, -78.0, 152.0, -52.0, 176.0, -10.0, 178.0, 74.0}), row({6.0, 40.0, 46.0, 40.0, 40.0, 40.0, 40.0, 46.0, 40.0, 6.0}), ({ const Value t94326 = p_46931; ({ const Value t94327[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(74.0), TX(5624), TX(5409), TX(1591)}; invoke(t94326, NM(1092), SITE(61427), t94327, uint32_t(7)); }); }), TX(5213), Value(1.4)}; invoke(t94324, NM(293), SITE(61428), t94325, uint32_t(5)); }); });
(void)({ const Value t94328 = p_46931; ({ const Value t94329[] = {row({-170.0, 72.0, -168.0, -4.0, -144.0, -44.0, -90.0, -70.0, -50.0, -88.0, 50.0, -88.0, 94.0, -70.0, 146.0, -46.0, 168.0, -8.0, 170.0, 72.0}), row({4.0, 34.0, 40.0, 36.0, 36.0, 36.0, 36.0, 40.0, 34.0, 4.0}), TX(5208), TX(5203), Value(1.2)}; invoke(t94328, NM(293), SITE(61429), t94329, uint32_t(5)); }); });
for (Walk t94330(listed({get(self, NM(186), SITE(61430)), listed({Value(0.0), Value((-4.0)), Value(74.0)}), get(self, NM(115), SITE(61431))})); t94330.next();) { const Value t94331 = listOf(t94330.now()); Value X_46945 = element(t94331, 0.0); Value y_46946 = element(t94331, 1.0); Value r4_46947 = element(t94331, 2.0);
{
(void)({ const Value t94332 = p_46931; ({ const Value t94333[] = {X_46945, y_46946, add(r4_46947, Value(7.0)), TX(5203)}; invoke(t94332, NM(246), SITE(61432), t94333, uint32_t(4)); }); });
(void)({ const Value t94334 = p_46931; ({ const Value t94335[] = {X_46945, y_46946, add(r4_46947, Value(6.0)), Value(1.2), TX(5375)}; invoke(t94334, NM(47), SITE(61433), t94335, uint32_t(5)); }); });
(void)({ const Value t94336 = p_46931; ({ const Value t94337[] = {X_46945, y_46946, add(r4_46947, Value(2.0)), TX(5330), TX(5532)}; invoke(t94336, NM(712), SITE(61434), t94337, uint32_t(5)); }); });
}
}
(void)({ const Value t94338 = p_46931; ({ const Value t94339[] = {S37_46932, Value(72.0), made(SHAPE(1152), {listed({Value(11.0), Value(7.0), Value(4.0)}), listed({Value(3.0), Value(1.6), Value(1.0)}), listed({W9_46934, W9_46934, G17_46935}), TX(5524)})}; invoke(t94338, NM(2558), SITE(61435), t94339, uint32_t(3)); }); });
(void)({ const Value t94340 = p_46931; ({ const Value t94341[] = {S37_46932, get(S37_46932, NM(1126), SITE(61436)), get(S37_46932, NM(303), SITE(61437)), Value(72.5), Value(4.6), TX(5625)}; invoke(t94340, NM(929), SITE(61438), t94341, uint32_t(6)); }); });
(void)({ const Value t94342 = p_46931; ({ const Value t94343[] = {S37_46932, Value(51.0), Value(13.0), W9_46934, made(SHAPE(1153), {SANS3_46211, TX(5556)})}; invoke(t94342, NM(2559), SITE(61439), t94343, uint32_t(5)); }); });
(void)({ const Value t94344 = p_46931; ({ const Value t94345[] = {TX(5626), Value(0.0), Value(36.0), Value(7.4), W9_46934, made(SHAPE(1156), {Value(40.0)})}; invoke(t94344, NM(103), SITE(61440), t94345, uint32_t(6)); }); });
(void)({ const Value t94346 = p_46931; ({ const Value t94347[] = {add(TX(5220), get(S37_46932, NM(2560), SITE(61441))), Value(0.0), Value(45.0), Value(6.8), W9_46934, made(SHAPE(1156), {Value(40.0)})}; invoke(t94346, NM(103), SITE(61442), t94347, uint32_t(6)); }); });
const Value t94348 = listOf(get(self, NM(115), SITE(61443))); Value a2_46937 = element(t94348, 0.0); Value b_46938 = element(t94348, 1.0); Value r_46939 = element(t94348, 2.0);
(void)({ const Value t94349[] = {p_46931, a2_46937, b_46938, add(r_46939, Value(1.0)), Value(200.0), made(SHAPE(1182), {Value((-162.0)), Value(128.0), Value(40.0), Value(8.6), SANS3_46211, listed({Value(0.15), Value(0.09)}), listed({Value(2.6), Value(1.4)}), Value(0.68)})}; call(figured_46227, undefined, t94349, uint32_t(6)); });
(void)({ const Value t94350 = p_46931; ({ const Value t94351[] = {get(U2_46208, NM(140), SITE(61444)), a2_46937, Value((num(b_46938) - 16.0)), Value(6.8), W9_46934, made(SHAPE(1156), {Value(34.0)})}; invoke(t94350, NM(103), SITE(61445), t94351, uint32_t(6)); }); });
const Value t94352 = listOf(get(self, NM(186), SITE(61446))); Value l_46940 = element(t94352, 0.0); Value m3_46941 = element(t94352, 1.0); Value q2_46942 = element(t94352, 2.0);
{ double k_46948 = 0.0;
for (; (k_46948 <= 8.0); (k_46948 = (k_46948 + 1.0))) {
{
Value w_46949 = ({ const Value t94354[] = {Value((218.0 - (9.5 * k_46948)))}; call(clk2_46197, undefined, t94354, uint32_t(1)); }); double c2_46950 = std::cos(num(w_46949)); double s2_46951 = std::sin(num(w_46949)); bool e_46952 = (Jmod(k_46948, 4.0) == 0.0);
(void)({ const Value t94355 = p_46931; ({ const Value t94356[] = {((k_46948 < 1.0) ? TX(5524) : W9_46934), Value((e_46952 ? 2.6 : 1.3)), add(l_46940, Value((c2_46950 * num(q2_46942)))), add(m3_46941, Value((s2_46951 * num(q2_46942)))), add(l_46940, Value((c2_46950 * (num(q2_46942) - (e_46952 ? 9.0 : 6.0))))), add(m3_46941, Value((s2_46951 * (num(q2_46942) - (e_46952 ? 9.0 : 6.0)))))}; invoke(t94355, NM(48), SITE(61447), t94356, uint32_t(6)); }); });
if ((k_46948 == 0.0)) {
(void)({ const Value t94357 = p_46931; ({ const Value t94358[] = {TX(16), add(l_46940, Value((c2_46950 * (num(q2_46942) - 16.0)))), add(m3_46941, Value((s2_46951 * (num(q2_46942) - 16.0)))), Value(7.6), TX(5556), SANS3_46211}; invoke(t94357, NM(2557), SITE(61448), t94358, uint32_t(6)); }); });
}
if ((k_46948 == 8.0)) {
(void)({ const Value t94359 = p_46931; ({ const Value t94360[] = {TX(5627), add(l_46940, Value((c2_46950 * (num(q2_46942) - 17.0)))), add(m3_46941, Value((s2_46951 * (num(q2_46942) - 17.0)))), Value(7.2), W9_46934}; invoke(t94359, NM(103), SITE(61449), t94360, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t94361 = p_46931; ({ const Value t94362[] = {TX(5628), l_46940, add(m3_46941, Value(17.0)), Value(6.8), W9_46934, made(SHAPE(1156), {Value(34.0)})}; invoke(t94361, NM(103), SITE(61450), t94362, uint32_t(6)); }); });
(void)({ const Value t94363 = p_46931; ({ const Value t94364[] = {Value((num(l_46940) - 25.0)), Value((num(m3_46941) - 36.0)), Value(50.0), Value(16.0), Value(7.0), TX(5230), TX(5371), Value(1.0)}; invoke(t94363, NM(107), SITE(61451), t94364, uint32_t(8)); }); });
return undefined;
}
// live 3154
Value w6724(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_46203 = c.fn->held_()[0]; const Value water5_46202 = c.fn->held_()[1]; const Value clk2_46197 = c.fn->held_()[2]; const Value clamp54_46199 = c.fn->held_()[3]; const Value SANS3_46211 = c.fn->held_()[4]; const Value SOFT9_46215 = c.fn->held_()[5]; const Value U2_46208 = c.fn->held_()[6];  Value p_47468 = c[0]; Value S37_47469 = c[1]; Value D10_47470 = c[2]; Value v_47471 = c[3]; 
Value t_47472 = get(v_47471, NM(147), SITE(62115)); Value N8_47473 = TX(5790); Value hub2_47474 = TX(1761);
(void)({ const Value t95532 = listed({({ const Value t95530[] = {t_47472, D10_47470}; call(fuel2_46203, undefined, t95530, uint32_t(2)); }), ({ const Value t95531[] = {t_47472}; call(water5_46202, undefined, t95531, uint32_t(1)); })}); ({ const Value t95533[] = {Value(function(w6725, "", 2, {p_47468, clk2_46197, clamp54_46199, N8_47473, hub2_47474, self}, 2))}; invoke(t95532, NM(21), SITE(62116), t95533, uint32_t(1)); }); });
(void)({ const Value t95539 = listed({listed({TX(5518), ({ const Value t95534 = get(v_47471, NM(126), SITE(62117)); !truthy(t95534) ? t95534 : Value(!truthy(get(t_47472, NM(2370), SITE(62118)))); })}), listed({TX(5518), ({ const Value t95537 = ({ const Value t95535 = get(v_47471, NM(126), SITE(62119)); !truthy(t95535) ? t95535 : get(t_47472, NM(2370), SITE(62120)); }); !truthy(t95537) ? t95537 : Value(less(({ const Value t95536 = get(t_47472, NM(2530), SITE(62121)); truthy(t95536) ? t95536 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5243), ({ const Value t95538 = get(v_47471, NM(126), SITE(62122)); !truthy(t95538) ? t95538 : Value(!!truthy(get(t_47472, NM(2571), SITE(62123)))); })}), listed({TX(5518), Value(!!truthy(get(t_47472, NM(579), SITE(62124))))})}); ({ const Value t95540[] = {Value(function(w6726, "", 2, {p_47468}, 2))}; invoke(t95539, NM(21), SITE(62125), t95540, uint32_t(1)); }); });
(void)f6546(p_47468, get(v_47471, NM(927), SITE(62126)), Value((-62.0)), Value(40.0), 11.0, 3.0, undefined, undefined, SOFT9_46215);
(void)({ const Value t95541 = p_47468; ({ const Value t95542[] = {get(v_47471, NM(35), SITE(62127)), Value(62.0), Value(42.0), Value(13.0), ({ const Value t95543 = v_47471; ({ const Value t95544[] = {TX(5786), TX(5529)}; invoke(t95543, NM(254), SITE(62128), t95544, uint32_t(2)); }); }), ({ Obj* t95545 = object(2); copyInto(t95545, SANS3_46211); t95545->put(NM(2510), Value(14.0)); Value{t95545}; })}; invoke(t95541, NM(2557), SITE(62129), t95542, uint32_t(6)); }); });
for (Walk t95546(listed({listed({Value((-62.0)), ({ const Value t95548[] = {Value(((-110.0) + (220.0 * num(f6551(v_47471, Value(240.0), clamp54_46199, U2_46208)))))}; call(clk2_46197, undefined, t95548, uint32_t(1)); })}), listed({Value(62.0), ({ const Value t95549 = p_47468; ({ const Value t95550[] = {S37_47469, get(v_47471, NM(0), SITE(62130))}; invoke(t95549, NM(1411), SITE(62131), t95550, uint32_t(2)); }); })})})); t95546.next();) { const Value t95547 = listOf(t95546.now()); Value X_47483 = element(t95547, 0.0); Value w_47484 = element(t95547, 1.0);
{
(void)({ const Value t95551 = p_47468; ({ const Value t95552[] = {X_47483, Value(14.0), w_47484, TX(5252), Value(52.0), Value(2.6), N8_47473, Value(0.0)}; invoke(t95551, NM(579), SITE(62132), t95552, uint32_t(8)); }); });
(void)({ const Value t95553 = p_47468; ({ const Value t95554[] = {X_47483, Value(14.0), Value(10.5), hub2_47474}; invoke(t95553, NM(246), SITE(62133), t95554, uint32_t(4)); }); });
(void)({ const Value t95555 = p_47468; ({ const Value t95556[] = {X_47483, Value(14.0), Value(10.5), Value(0.8), TX(5405)}; invoke(t95555, NM(47), SITE(62134), t95556, uint32_t(5)); }); });
}
}
return undefined;
}
// star 4048
Value w6758(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_47570 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Box* s2_47683 = box(c[0]); Value px3_47684 = c[1]; Value py2_47685 = c[2]; Value h4_47686 = c[3]; Value on13_47687 = c[4]; Value ghost2_47688 = c[5]; Value t95930 = c[6]; if (t95930.undef()) t95930 = Value(object()); Value o_47689 = t95930; 
if (truthy(({ const Value t95932 = get(self, NM(119), SITE(62369)); !truthy(t95932) ? t95932 : ({ const Value t95931[] = {on13_47687}; call(G.bright_114, undefined, t95931, uint32_t(1)); }); }))) {
(void)({ const Value t95933 = get(self, NM(119), SITE(62370)); ({ const Value t95934[] = {Value(function(w6759, "", 0, {Value(reinterpret_cast<uint64_t>(s2_47683), 0), px3_47684, py2_47685, h4_47686, on13_47687, o_47689, self}, 2))}; invoke(t95933, NM(2), SITE(62371), t95934, uint32_t(1)); }); });
}
Value x_47690 = get(self, NM(7), SITE(62372)); Value n3_47691 = ({ const Value t95935 = get(o_47689, NM(1635), SITE(62373)); truthy(t95935) ? t95935 : Value(0.0); });
(void)(s2_47683->v = Value(toStr(s2_47683->v)));
if (truthy(n3_47691)) {
(void)(s2_47683->v = ({ const Value t95936 = s2_47683->v; ({ const Value t95937[] = {n3_47691, TX(220)}; invoke(t95936, NM(1015), SITE(62374), t95937, uint32_t(2)); }); }));
}
double w_47692 = (num(h4_47686) * 0.58); double g_47693 = (num(h4_47686) * 0.24); double th2_47694 = (num(h4_47686) * 0.095); double W9_47695 = ((num(lengthOf(s2_47683->v, SITE(62375))) * (w_47692 + g_47693)) - g_47693); double sl_47696 = 0.12;
(void)({ const Value t95938 = x_47690; invoke(t95938, NM(31), SITE(62376), nullptr, uint32_t(0)); });
(void)({ const Value t95939 = x_47690; ({ const Value t95940[] = {px3_47684, py2_47685}; invoke(t95939, NM(195), SITE(62377), t95940, uint32_t(2)); }); });
if (truthy(get(o_47689, NM(2510), SITE(62378)))) {
(void)({ const Value t95941 = x_47690; ({ const Value t95942[] = {Value(Jmin(1.0, ({ Value t95943 = get(o_47689, NM(2510), SITE(62379)); (num(t95943) / (W9_47695 + (num(h4_47686) * sl_47696))); }))), Value(1.0)}; invoke(t95941, NM(170), SITE(62380), t95942, uint32_t(2)); }); });
}
(void)({ const Value t95944 = x_47690; ({ const Value t95945[] = {Value(1.0), Value(0.0), Value((-sl_47696)), Value(1.0), Value(0.0), Value(0.0)}; invoke(t95944, NM(1524), SITE(62381), t95945, uint32_t(6)); }); });
(void)({ const double t95946 = th2_47694; set(x_47690, NM(177), Value(t95946), SITE(62382)); t95946; });
(void)({ const Value t95947 = TX(706); set(x_47690, NM(172), t95947, SITE(62383)); t95947; });
for (Walk t95948(listed({Value(0.0), Value(1.0)})); t95948.next();) { Value lit7_47697 = t95948.now();
{
Value col_47698 = (truthy(lit7_47697) ? on13_47687 : ghost2_47688);
if (!truthy(col_47698)) {
continue;
}
(void)({ const Value t95949 = col_47698; set(x_47690, NM(173), t95949, SITE(62384)); t95949; });
(void)({ const Value t95950 = x_47690; invoke(t95950, NM(174), SITE(62385), nullptr, uint32_t(0)); });
double p_47699 = ((-W9_47695) / 2.0);
for (Walk t95951(s2_47683->v); t95951.next();) { Value ch2_47700 = t95951.now();
{
double l_47701 = (p_47699 + (th2_47694 / 2.0)); double r_47702 = ((p_47699 + w_47692) - (th2_47694 / 2.0)); double m3_47703 = ((l_47701 + r_47702) / 2.0); double t_47704 = (((-num(h4_47686)) / 2.0) + (th2_47694 / 2.0)); double b_47705 = ((num(h4_47686) / 2.0) - (th2_47694 / 2.0)); double e_47706 = (th2_47694 * 0.7);
(void)f6761(TX(1486), (l_47701 + e_47706), t_47704, (r_47702 - e_47706), t_47704, lit7_47697, x_47690, ch2_47700);
(void)f6761(TX(613), r_47702, (t_47704 + e_47706), r_47702, (-e_47706), lit7_47697, x_47690, ch2_47700);
(void)f6761(TX(1649), r_47702, e_47706, r_47702, (b_47705 - e_47706), lit7_47697, x_47690, ch2_47700);
(void)f6761(TX(5810), (l_47701 + e_47706), b_47705, (r_47702 - e_47706), b_47705, lit7_47697, x_47690, ch2_47700);
(void)f6761(TX(5811), l_47701, e_47706, l_47701, (b_47705 - e_47706), lit7_47697, x_47690, ch2_47700);
(void)f6761(TX(1400), l_47701, (t_47704 + e_47706), l_47701, (-e_47706), lit7_47697, x_47690, ch2_47700);
(void)f6761(TX(1410), (l_47701 + e_47706), 0.0, (m3_47703 - (e_47706 * 0.5)), 0.0, lit7_47697, x_47690, ch2_47700);
(void)f6761(TX(1410), (m3_47703 + (e_47706 * 0.5)), 0.0, (r_47702 - e_47706), 0.0, lit7_47697, x_47690, ch2_47700);
(void)f6761(TX(2535), (l_47701 + e_47706), (t_47704 + (e_47706 * 1.4)), (m3_47703 - (e_47706 * 0.6)), (-e_47706), lit7_47697, x_47690, ch2_47700);
(void)f6761(TX(5812), (m3_47703 + (e_47706 * 0.6)), e_47706, (r_47702 - e_47706), (b_47705 - (e_47706 * 1.4)), lit7_47697, x_47690, ch2_47700);
(void)f6761(TX(1445), (r_47702 - e_47706), (t_47704 + (e_47706 * 1.4)), (m3_47703 + (e_47706 * 0.6)), (-e_47706), lit7_47697, x_47690, ch2_47700);
(void)f6761(TX(1445), (m3_47703 - (e_47706 * 0.6)), e_47706, (l_47701 + e_47706), (b_47705 - (e_47706 * 1.4)), lit7_47697, x_47690, ch2_47700);
(void)f6761(TX(1445), m3_47703, (t_47704 + e_47706), m3_47703, (-e_47706), lit7_47697, x_47690, ch2_47700);
(void)f6761(TX(1445), m3_47703, e_47706, m3_47703, (b_47705 - e_47706), lit7_47697, x_47690, ch2_47700);
(void)(p_47699 = (p_47699 + (w_47692 + g_47693)));
}
}
(void)({ const Value t95952 = x_47690; invoke(t95952, NM(178), SITE(62386), nullptr, uint32_t(0)); });
}
}
(void)({ Value t95954; t95954 = ({ const Value t95955 = _Pen_47570->v; const Value t95956 = get(t95955, NM(495), SITE(62387)); if (t95956.none()) goto L95953; ({ const Value t95957[] = {x_47690, ({ const Value t95958 = s2_47683->v; invoke(t95958, NM(1086), SITE(62388), nullptr, uint32_t(0)); }), Value(((W9_47695 / 2.0) - ((num(lengthOf(({ const Value t95959 = s2_47683->v; invoke(t95959, NM(1086), SITE(62389), nullptr, uint32_t(0)); }), SITE(62390))) * (w_47692 + g_47693)) - g_47693))), Value(((-num(h4_47686)) / 2.0)), Value(((num(lengthOf(({ const Value t95960 = s2_47683->v; invoke(t95960, NM(1086), SITE(62391), nullptr, uint32_t(0)); }), SITE(62392))) * (w_47692 + g_47693)) - g_47693)), h4_47686}; call(t95956, t95955, t95957, uint32_t(6)); }); }); L95953: t95954; });
(void)({ const Value t95961 = x_47690; invoke(t95961, NM(38), SITE(62393), nullptr, uint32_t(0)); });
return undefined;
}
// ticks 4341
Value w6789(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_47871 = c[0]; Value r_47872 = c[1]; Value t96268 = c[2]; if (t96268.undef()) t96268 = Value(object()); const Value t96269 = t96268; needObject(t96269); Value t96270 = get(t96269, NM(2568), SITE(62597)); if (t96270.undef()) t96270 = Value(10.0); Value div_47873 = t96270; Value t96271 = get(t96269, NM(580), SITE(62598)); if (t96271.undef()) t96271 = Value(5.0); Value mid5_47874 = t96271; Value t96272 = get(t96269, NM(186), SITE(62599)); if (t96272.undef()) t96272 = listed({Value(12.0), Value(8.0), Value(5.0)}); Value L3_47875 = t96272; Value t96273 = get(t96269, NM(799), SITE(62600)); if (t96273.undef()) t96273 = listed({Value(2.6), Value(1.6), Value(1.0)}); Value W9_47876 = t96273; Value t96274 = get(t96269, NM(154), SITE(62601)); if (t96274.undef()) t96274 = listed({TX(1411), TX(1411), TX(5822)}); Value c2_47877 = t96274; Value red_47878 = get(t96269, NM(1126), SITE(62602)); Value dots3_47879 = get(t96269, NM(850), SITE(62603)); Value t96275 = get(t96269, NM(125), SITE(62604)); if (t96275.undef()) t96275 = Value(0.0); Value from3_47880 = t96275; 
if (truthy(({ const Value t96276 = self; ({ const Value t96277[] = {get(S37_47871, NM(7), SITE(62605)), get(S37_47871, NM(8), SITE(62606))}; invoke(t96276, NM(955), SITE(62607), t96277, uint32_t(2)); }); }))) {
return undefined;
}
Value x_47881 = get(self, NM(7), SITE(62608)); double st4_47882 = (num(get(S37_47871, NM(2583), SITE(62609))) / num(div_47873));
{ double i_47883 = 0.0;
for (; ({ double t96279 = (i_47883 * st4_47882); less(Value(t96279), add(get(S37_47871, NM(303), SITE(62610)), Value(1.0)), 2); }); (i_47883 = (i_47883 + 1.0))) {
{
double v_47884 = (i_47883 * st4_47882); double b_47885 = ((Jmod(i_47883, num(div_47873)) == 0.0) ? 0.0 : ((Jmod(i_47883, num(mid5_47874)) == 0.0) ? 1.0 : 2.0));
if ((!truthy(element(L3_47875, b_47885)) || less(Value(v_47884), from3_47880, 0))) {
continue;
}
Value a2_47886 = ({ const Value t96280 = self; ({ const Value t96281[] = {S37_47871, Value(v_47884)}; invoke(t96280, NM(1411), SITE(62611), t96281, uint32_t(2)); }); }); double C1_47887 = std::cos(num(a2_47886)); double S110_47888 = std::sin(num(a2_47886)); Value col_47889 = (truthy(({ const Value t96282 = red_47878; !truthy(t96282) ? t96282 : Value((v_47884 >= (num(get(S37_47871, NM(1126), SITE(62612))) - 1.0))); })) ? red_47878 : element(c2_47877, b_47885));
if (truthy(({ const Value t96283 = dots3_47879; !truthy(t96283) ? t96283 : Value(b_47885); }))) {
(void)({ const Value t96284 = self; ({ const Value t96285[] = {({ Value t96286 = get(S37_47871, NM(7), SITE(62613)); add(t96286, Value((C1_47887 * num(r_47872)))); }), ({ Value t96287 = get(S37_47871, NM(8), SITE(62614)); add(t96287, Value((S110_47888 * num(r_47872)))); }), element(W9_47876, b_47885), col_47889}; invoke(t96284, NM(246), SITE(62615), t96285, uint32_t(4)); }); });
} else {
{
(void)({ const Value t96288 = col_47889; set(x_47881, NM(173), t96288, SITE(62616)); t96288; });
(void)({ const Value t96289 = element(W9_47876, b_47885); set(x_47881, NM(177), t96289, SITE(62617)); t96289; });
(void)({ const Value t96290 = x_47881; invoke(t96290, NM(174), SITE(62618), nullptr, uint32_t(0)); });
(void)({ const Value t96291 = x_47881; ({ const Value t96292[] = {({ Value t96293 = get(S37_47871, NM(7), SITE(62619)); add(t96293, Value((C1_47887 * (num(r_47872) - num(element(L3_47875, b_47885)))))); }), ({ Value t96294 = get(S37_47871, NM(8), SITE(62620)); add(t96294, Value((S110_47888 * (num(r_47872) - num(element(L3_47875, b_47885)))))); })}; invoke(t96291, NM(181), SITE(62621), t96292, uint32_t(2)); }); });
(void)({ const Value t96295 = x_47881; ({ const Value t96296[] = {({ Value t96297 = get(S37_47871, NM(7), SITE(62622)); add(t96297, Value((C1_47887 * num(r_47872)))); }), ({ Value t96298 = get(S37_47871, NM(8), SITE(62623)); add(t96298, Value((S110_47888 * num(r_47872)))); })}; invoke(t96295, NM(180), SITE(62624), t96296, uint32_t(2)); }); });
(void)({ const Value t96299 = x_47881; invoke(t96299, NM(178), SITE(62625), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// function 4559
Value w6834(const Call& c) { (void)c;     Value q2_48070 = c[0]; Value i_48071 = c[1]; 
return Value((truthy(double(i32(num(i_48071)) & i32(1.0))) ? (num(q2_48070) * 0.945) : ((-40.0) + (num(add(q2_48070, Value(40.0))) * 0.945))));
}
// back 4851
Value w6857(const Call& c) { Globals& G = *now_; (void)c;     Value p_48185 = c[0]; Value S37_48186 = c[1]; Value D10_48187 = c[2]; 
(void)({ const Value t97064 = p_48185; ({ const Value t97065[] = {row({-143.0, 0.0, -128.0, -86.0, -44.0, -102.0, 56.0, -91.0, 142.0, -78.0, 142.0, 78.0, 56.0, 91.0, -44.0, 102.0, -128.0, 86.0}), row({60.0, 60.0, 60.0, 40.0, 22.0, 22.0, 40.0, 60.0, 60.0}), TX(5254), TX(5939), Value(1.4)}; invoke(t97064, NM(293), SITE(63123), t97065, uint32_t(5)); }); });
for (Walk t97066(listed({listed({Value((-44.0)), Value(0.0), Value(97.0)}), listed({Value(94.0), Value((-55.0)), Value(27.5)}), listed({Value(94.0), Value(55.0), Value(27.5)}), listed({Value(109.0), Value(0.0), Value(27.5)})})); t97066.next();) { const Value t97067 = listOf(t97066.now()); Value px3_48188 = element(t97067, 0.0); Value py2_48189 = element(t97067, 1.0); Value r_48190 = element(t97067, 2.0);
(void)({ const Value t97068 = p_48185; ({ const Value t97069[] = {px3_48188, py2_48189, r_48190, TX(4589)}; invoke(t97068, NM(246), SITE(63124), t97069, uint32_t(4)); }); });
}
(void)({ const Value t97070 = p_48185; ({ const Value t97071[] = {Value((-44.0)), Value(0.0), Value(96.0), Value(1.4), TX(5940)}; invoke(t97070, NM(47), SITE(63125), t97071, uint32_t(5)); }); });
(void)({ const Value t97072 = p_48185; ({ const Value t97073[] = {Value((-44.0)), Value(0.0), Value(94.0), TX(268), TX(5384)}; invoke(t97072, NM(712), SITE(63126), t97073, uint32_t(5)); }); });
(void)({ const Value t97074 = p_48185; ({ const Value t97075[] = {S37_48186, get(S37_48186, NM(1126), SITE(63127)), get(S37_48186, NM(303), SITE(63128)), Value(88.0), Value(7.0), TX(5941)}; invoke(t97074, NM(929), SITE(63129), t97075, uint32_t(6)); }); });
(void)({ const Value t97076 = p_48185; ({ const Value t97077[] = {S37_48186, Value(92.0), made(SHAPE(1155), {listed({Value(13.0), Value(9.0), Value(5.0)}), listed({Value(3.0), Value(1.8), Value(1.0)}), listed({TX(5942), TX(5942), TX(5943)})})}; invoke(t97076, NM(2558), SITE(63130), t97077, uint32_t(3)); }); });
(void)({ const Value t97078 = p_48185; ({ const Value t97079[] = {S37_48186, Value(65.0), Value(15.0), TX(5942), made(SHAPE(1153), {({ Obj* t97080 = object(2); copyInto(t97080, G.SANS_130); t97080->put(NM(2534), Value(0.14)); Value{t97080}; }), TX(5860)})}; invoke(t97078, NM(2559), SITE(63131), t97079, uint32_t(5)); }); });
(void)({ const Value t97081 = p_48185; ({ const Value t97082[] = {add(add(TX(5944), get(S37_48186, NM(2560), SITE(63132))), TX(5129)), Value((-44.0)), Value(28.0), Value(8.5), TX(5945), made(SHAPE(1100), {Value(1.0)})}; invoke(t97081, NM(103), SITE(63133), t97082, uint32_t(6)); }); });
(void)({ const Value t97083 = p_48185; ({ const Value t97084[] = {Value((-76.0)), Value(50.0), Value(64.0), Value(28.0), Value(3.0), TX(5237), TX(5238)}; invoke(t97083, NM(284), SITE(63134), t97084, uint32_t(7)); }); });
for (Walk t97085(listed({listed({Value(94.0), Value((-55.0)), ({ const Value t97087[] = {D10_48187}; call(G.two_124, undefined, t97087, uint32_t(1)); })}), listed({Value(109.0), Value(0.0), TX(5180)}), listed({Value(94.0), Value(55.0), TX(3880)})})); t97085.next();) { const Value t97086 = listOf(t97085.now()); Value x_48191 = element(t97086, 0.0); Value y_48192 = element(t97086, 1.0); Value n3_48193 = element(t97086, 2.0);
(void)({ const Value t97088 = p_48185; ({ const Value t97089[] = {x_48191, y_48192, Value(26.0), Value((-120.0)), Value(120.0), made(SHAPE(1202), {Value(4.0), n3_48193, (equal(n3_48193, TX(3880)) ? null : TX(5946)), TX(5939), Value(8.0), Value(0.56)})}; invoke(t97088, NM(87), SITE(63135), t97089, uint32_t(6)); }); });
}
return undefined;
}
// up 5201
Value w6877(const Call& c) { (void)c;     Value f3_48318 = c[0]; 
return Value((22.0 * (1.0 - Jmin(1.0, (num(f3_48318) * 1.5)))));
}
// Y 5731
Value w6921(const Call& c) { (void)c;     Value f3_48558 = c[0]; 
return Value((60.0 - (104.0 * num(f3_48558))));
}
// X 6030
Value w6958(const Call& c) { (void)c;     Value f3_48708 = c[0]; 
return Value(((-96.0) + (192.0 * num(f3_48708))));
}
// function 6454
Value w7005(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_48893 = c[0]; 
return Value(({ Value t99429 = get(e_48893, NM(49), SITE(64643)); equal(t99429, get(self, NM(592), SITE(64644))); }));
}
// function 6662
Value w7024(const Call& c) { Globals& G = *now_; (void)c;   const Value last4_48973 = c.fn->held_()[0]; const Value x_48954 = c.fn->held_()[1]; const Value lit7_48987 = c.fn->held_()[2];  Value k_49015 = c[0]; Value i_49016 = c[1]; 
(void)({ const double t99748 = (0.62 * num(({ const Value t99747[] = {Value(((1.0 - num(last4_48973)) * 1.6))}; call(G.clamp2_100, undefined, t99747, uint32_t(1)); }))); set(x_48954, NM(45), Value(t99748), SITE(65021)); t99748; });
for (Walk t99749(({ const Value t99750 = element(lit7_48987, i_49016); truthy(t99750) ? t99750 : Value(array()); })); t99749.next();) { Value f3_49017 = t99749.now();
(void)call(f3_49017, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// function 7426
Value w7099(const Call& c) { (void)c;     Value c2_49366 = c[0]; 
return ({ const Value t100384 = ({ const Value t100383 = get(c2_49366, NM(2017), SITE(65598)); truthy(t100383) ? t100383 : get(c2_49366, NM(905), SITE(65599)); }); !truthy(t100384) ? t100384 : Value(!truthy(get(c2_49366, NM(568), SITE(65600)))); });
}
// small 7438
Value w7113(const Call& c) { Globals& G = *now_; (void)c;     Value i_49388 = c[0]; Value C6_49389 = c[1]; 
Value q2_49390 = ({ const Value t100421 = G.minor_190; ({ const Value t100422[] = {i_49388}; invoke(t100421, NM(191), SITE(65642), t100422, uint32_t(1)); }); });
if (!truthy(q2_49390)) {
{
Value D10_49391 = ({ const Value t100423[] = {i_49388, C6_49389}; call(G.chief_196, undefined, t100423, uint32_t(2)); });
(void)({ const Value t100424 = G.minor_190; ({ const Value t100425[] = {i_49388, (q2_49390 = ({ const Value t100429 = ({ const Value t100427 = ({ const Value t100426[] = {i_49388}; call(G.norm_185, undefined, t100426, uint32_t(1)); }); ({ const Value t100428[] = {Value(function(w7114, "", 2, {D10_49391}, 2))}; invoke(t100427, NM(52), SITE(65643), t100428, uint32_t(1)); }); }); ({ const Value t100430[] = {Value(function(w7115, "", 1, {}, 2))}; invoke(t100429, NM(16), SITE(65644), t100430, uint32_t(1)); }); }))}; invoke(t100424, NM(194), SITE(65645), t100425, uint32_t(2)); }); });
}
}
return q2_49390;
}
// step 8400
Value w7242(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value want_49915 = c[0]; Value ride6_49916 = c[1]; Value v_49917 = c[2]; Value dt_49918 = c[3]; 
double u_49919 = std::fabs(num(v_49917));
if (!truthy(({ Value t101869; t101869 = ({ const Value t101870 = ride6_49916; if (t101870.none()) goto L101868; get(t101870, NM(2130), SITE(67067)); }); L101868: t101869; }))) {
(void)({ const double t101871 = 0.0; set(self, NM(665), Value(t101871), SITE(67068)); t101871; });
}
if (!truthy(want_49915)) {
(void)({ const double t101872 = 0.0; set(self, NM(158), Value(t101872), SITE(67069)); t101872; });
} else {
if (truthy(({ Value t101874; t101874 = ({ const Value t101875 = ride6_49916; if (t101875.none()) goto L101873; get(t101875, NM(2130), SITE(67070)); }); L101873: t101874; }))) {
{
if ((({ const Value t101876 = self; const double t101878 = num(get(t101876, NM(665), SITE(67071))); const double t101879 = (t101878 + 1.0); set(t101876, NM(665), Value(t101879), SITE(67072)); t101878; }) > 1.0)) {
(void)({ const double t101880 = Jmax(0.0, (num(get(self, NM(158), SITE(67073))) - (Jmin(num(dt_49918), 0.05) / 0.35))); set(self, NM(158), Value(t101880), SITE(67074)); t101880; });
}
}
} else {
(void)({ const double t101881 = (((u_49919 < 2.0) || (less(get(self, NM(158), SITE(67075)), Value(0.0), 1) && (u_49919 < 8.0))) ? 1.0 : 0.0); set(self, NM(158), Value(t101881), SITE(67076)); t101881; });
}
}
return get(self, NM(158), SITE(67077));
}
// make 9784
Value w7368(const Call& c) { Globals& G = *now_; (void)c;     Value r_50559 = c[0]; Value g_50560 = c[1]; Value b_50561 = c[2]; Value n3_50562 = c[3]; 
Value cv_50563 = ({ const Value t103025 = global(NM(5), SITE(67951)); ({ const Value t103026[] = {TX(18)}; invoke(t103025, NM(39), SITE(67952), t103026, uint32_t(1)); }); });
(void)({ const double t103028 = ({ const double t103027 = G.S3_369; set(cv_50563, NM(40), Value(t103027), SITE(67953)); t103027; }); set(cv_50563, NM(27), Value(t103028), SITE(67954)); t103028; });
Value c2_50564 = ({ const Value t103029 = cv_50563; ({ const Value t103030[] = {TX(19)}; invoke(t103029, NM(41), SITE(67955), t103030, uint32_t(1)); }); });
if (!truthy(({ Value t103032; t103032 = ({ const Value t103033 = c2_50564; if (t103033.none()) goto L103031; get(t103033, NM(42), SITE(67956)); }); L103031: t103032; }))) {
return null;
}
double turn5_50565 = (num(n3_50562) * 2.1); double q2_50566 = (1.0 + (0.12 * (num(n3_50562) - 1.0)));
for (Walk t103034(({ const Value t103037 = G.LOBES_370; invoke(t103037, NM(51), SITE(67957), nullptr, uint32_t(0)); })); t103034.next();) { const Value t103035 = listOf(t103034.now()); Value i_50567 = element(t103035, 0.0); const Value t103036 = listOf(element(t103035, 1.0)); Value x_50568 = element(t103036, 0.0); Value y_50569 = element(t103036, 1.0); Value w_50570 = element(t103036, 2.0);
{
double X_50571 = ({ double t103040 = (G.S3_369 / 2.0); (t103040 + ((({ double t103039 = ({ double t103038 = (num(x_50568) * std::cos(turn5_50565)); (t103038 - (num(y_50569) * std::sin(turn5_50565))); }); (t103039 * G.S3_369); }) / 2.0) * q2_50566)); }); double Y_50572 = ({ double t103043 = (G.S3_369 / 2.0); (t103043 + (({ double t103042 = ({ double t103041 = (num(x_50568) * std::sin(turn5_50565)); (t103041 + (num(y_50569) * std::cos(turn5_50565))); }); (t103042 * G.S3_369); }) / 2.0)); }); double R4_50573 = ({ double t103045 = ((num(w_50570) * G.S3_369) / 2.0); (t103045 * (1.0 + (0.1 * (Jmod(({ double t103044 = (num(i_50567) * 7.0); (t103044 + (num(n3_50562) * 3.0)); }), 3.0) - 1.0)))); }); Value t_50574 = ({ const Value t103046 = c2_50564; ({ const Value t103047[] = {Value(X_50571), Value(Y_50572), Value(0.0), Value(X_50571), Value(Y_50572), Value(R4_50573)}; invoke(t103046, NM(42), SITE(67958), t103047, uint32_t(6)); }); });
(void)({ const Value t103048 = t_50574; ({ const Value t103049[] = {Value(0.0), glue({TX(89), r_50559, TX(1), g_50560, TX(1), b_50561, TX(6507)})}; invoke(t103048, NM(43), SITE(67959), t103049, uint32_t(2)); }); });
(void)({ const Value t103050 = t_50574; ({ const Value t103051[] = {Value(0.55), glue({TX(89), r_50559, TX(1), g_50560, TX(1), b_50561, TX(1418)})}; invoke(t103050, NM(43), SITE(67960), t103051, uint32_t(2)); }); });
(void)({ const Value t103052 = t_50574; ({ const Value t103053[] = {Value(1.0), glue({TX(89), r_50559, TX(1), g_50560, TX(1), b_50561, TX(277)})}; invoke(t103052, NM(43), SITE(67961), t103053, uint32_t(2)); }); });
(void)({ const Value t103054 = t_50574; set(c2_50564, NM(25), t103054, SITE(67962)); t103054; });
(void)({ const Value t103055 = c2_50564; ({ const Value t103056[] = {Value(0.0), Value(0.0), Value(G.S3_369), Value(G.S3_369)}; invoke(t103055, NM(44), SITE(67963), t103056, uint32_t(4)); }); });
}
}
return cv_50563;
}
// flush 11032
Value w7406(const Call& c) { Globals& G = *now_; (void)c;      
if (G.held_450) {
{
(void)(G.held_450 = false);
(void)({ const Value t103274 = get(G.P2_434, NM(180), SITE(68090)); ({ const Value t103275[] = {G.c_436, G.px_453, G.py_454}; invoke(t103274, NM(241), SITE(68091), t103275, uint32_t(3)); }); });
(void)(G.ax_451 = G.px_453);
(void)(G.ay_452 = G.py_454);
}
}
return undefined;
}
// function 11829
Value w7471(const Call& c) { (void)c;   const Value c2_50965 = c.fn->held_()[0]; const Value X_50966 = c.fn->held_()[1]; const Value Y_50967 = c.fn->held_()[2]; const Value x_50960 = c.fn->held_()[3]; const Value m3_50962 = c.fn->held_()[4]; const Value dir_50964 = c.fn->held_()[5]; const Value y_50961 = c.fn->held_()[6];  const Value t103672 = listOf(c[0]); Value a2_50981 = element(t103672, 0.0); Value b_50982 = element(t103672, 1.0); Value i_50983 = c[1]; 
return ({ const Value t103673 = c2_50965; const Value t103674 = element(t103673, (truthy(i_50983) ? TX(106) : TX(107))); ({ const Value t103675[] = {f7466(a2_50981, x_50960, m3_50962, dir_50964), Value(f7467(b_50982, y_50961, m3_50962))}; call(t103674, t103673, t103675, uint32_t(2)); }); });
}
// ground2 12145
Value w7496(const Call& c) { (void)c;     Value K_51205 = c[0]; Value X_51206 = c[1]; 
Value h4_51207 = Value(array());
{ double e_51208 = 0.0;
for (; (e_51208 < 7.0); (e_51208 = (e_51208 + 1.0))) {
(void)({ const Value t104324 = h4_51207; ({ const Value t104325[] = {({ const Value t104326 = get(K_51205, NM(78), SITE(68867)); ({ const Value t104327[] = {Value(({ double t104328 = (num(X_51206) - 27.0); (t104328 + (e_51208 * 9.0)); })), Value(53.0)}; invoke(t104326, NM(53), SITE(68868), t104327, uint32_t(2)); }); })}; invoke(t104324, NM(2), SITE(68869), t104325, uint32_t(1)); }); });
} }
return Value(function(w7497, "", 1, {X_51206, K_51205, h4_51207}, 2));
}
// function 12163
Value w7501(const Call& c) { (void)c;   const double X_51250 = num(c.fn->held_()[0]);  Value q2_51252 = c[0]; 
return Value(((equal(get(q2_51252, NM(56), SITE(69000)), TX(56)) && (X_51250 > (num(get(q2_51252, NM(77), SITE(69001))) - 40.0))) && less(Value(X_51250), add(get(q2_51252, NM(75), SITE(69002)), Value(40.0)), 0)));
}
// h4 12175
Value f7506(double q3_51287, Value world_51225, Box* i_51268, Value n3_51214) { Globals& G = *now_; 
return ({ const Value t104522[] = {get(world_51225, NM(131), SITE(69016)), Value((1400.0 + q3_51287)), i_51268->v, n3_51214}; call(G.hash_228, undefined, t104522, uint32_t(4)); });
}
// function 12186
Value w7509(const Call& c) { (void)c;   const Value c2_51223 = c.fn->held_()[0];   
return ({ const Value t104529 = c2_51223; invoke(t104529, NM(176), SITE(69018), nullptr, uint32_t(0)); });
}
// on13 12835
Value f7558(double y_51552, double u_51553, Value hue3_51554, Box* g_51548, Value css12_51539, Value mixc17_51540, Value b_51550, double k_51549, Value v_51541) { 
return ({ const Value t105181 = g_51548->v; ({ const Value t105182[] = {Value(y_51552), ({ const Value t105183[] = {({ const Value t105184[] = {b_51550, ({ const Value t105185 = hue3_51554; ({ const Value t105186[] = {Value(function(w7559, "", 1, {Value(k_51549)}, 2))}; invoke(t105185, NM(16), SITE(69373), t105186, uint32_t(1)); }); }), Value((u_51553 * num(v_51541)))}; call(mixc17_51540, undefined, t105184, uint32_t(3)); })}; call(css12_51539, undefined, t105183, uint32_t(1)); })}; invoke(t105181, NM(43), SITE(69374), t105182, uint32_t(2)); }); });
}
// cab 13028
Value w7579(const Call& c) { (void)c;     Value K_51635 = c[0]; Value X_51636 = c[1]; Value z_51637 = c[2]; Value t105349 = c[3]; if (t105349.undef()) t105349 = TX(2100); Value k_51638 = t105349; Value t105350 = c[4]; if (t105350.undef()) t105350 = TX(6523); Value paint4_51639 = t105350; 
return ({ const Value t105351 = K_51635; ({ const Value t105352[] = {made(SHAPE(460), {k_51638, X_51636, Value(1.0), Value(0.0), Value(4.6), paint4_51639, Value(0.0), Value(1.0), Value(true)}), z_51637, Value(function(w7580, "", 1, {K_51635, z_51637}, 2))}; invoke(t105351, NM(1501), SITE(69499), t105352, uint32_t(3)); }); });
}
// squares 13029
Value w7581(const Call& c) { Globals& G = *now_; (void)c;     Value K_51641 = c[0]; 
for (Walk t105355(get(K_51641, NM(212), SITE(69502))); t105355.next();) { Value i_51642 = t105355.now();
if (equal(get(i_51642, NM(56), SITE(69503)), TX(194))) {
{
if (equal(get(i_51642, NM(110), SITE(69504)), TX(120))) {
(void)({ const Value t105356[] = {K_51641, i_51642, Value(63.0), Value(150.0)}; call(G.before_556, undefined, t105356, uint32_t(4)); });
} else {
if (equal(get(i_51642, NM(110), SITE(69505)), TX(6524))) {
(void)({ const Value t105357[] = {K_51641, i_51642, Value(63.0), Value(142.0), Value(function(w7582, "", 1, {K_51641, i_51642}, 2))}; call(G.before_556, undefined, t105357, uint32_t(5)); });
} else {
if (equal(get(i_51642, NM(110), SITE(69506)), TX(6525))) {
(void)({ const Value t105358[] = {K_51641, i_51642, Value(63.0), Value(118.0), Value(function(w7584, "", 1, {i_51642, K_51641}, 2))}; call(G.before_556, undefined, t105358, uint32_t(5)); });
}
}
}
}
}
}
return undefined;
}
// shop 13658
Value w7668(const Call& c) { Globals& G = *now_; (void)c;     Value K_52029 = c[0]; Value i_52030 = c[1]; Value B13_52031 = c[2]; Value T5_52032 = c[3]; 
Value P15_52033 = get(T5_52032, NM(663), SITE(70179)); Value c2_52034 = get(T5_52032, NM(892), SITE(70180)); Value tile_52035 = (truthy(double(i32(num(get(i_52030, NM(131), SITE(70181)))) & i32(1.0))) ? listed({Value(122.0), Value(63.0), Value(50.0)}) : listed({Value(214.0), Value(212.0), Value(202.0)}));
(void)({ const Value t106354 = B13_52031; ({ const Value t106355[] = {Value((-4.8)), Value(0.0), Value(9.6), Value(4.2), ({ const Value t106356[] = {G.CREAM2_583}; call(P15_52033, undefined, t106356, uint32_t(1)); })}; invoke(t106354, NM(229), SITE(70182), t106355, uint32_t(5)); }); });
(void)({ const Value t106357 = B13_52031; ({ const Value t106358[] = {Value((-4.8)), Value(0.0), Value(9.6), Value(0.42), ({ const Value t106359[] = {tile_52035}; call(P15_52033, undefined, t106359, uint32_t(1)); }), Value(false)}; invoke(t106357, NM(229), SITE(70183), t106358, uint32_t(6)); }); });
if (less(get(B13_52031, NM(250), SITE(70184)), Value(6.0), 1)) {
(void)({ const Value t106360 = B13_52031; ({ const Value t106361[] = {({ const Value t106364 = ({ const Value t106362 = global(NM(169), SITE(70185)); ({ const Value t106363[] = {made(SHAPE(12), {Value(23.0)}), Value(function(w7669, "", 2, {}, 2))}; invoke(t106362, NM(125), SITE(70186), t106363, uint32_t(2)); }); }); ({ const Value t106365[] = {listed({listed({listed({Value((-4.8)), Value(0.21)}), listed({Value(4.8), Value(0.21)})})})}; invoke(t106364, NM(402), SITE(70187), t106365, uint32_t(1)); }); }), Value(0.5), Value(0.35)}; invoke(t106360, NM(261), SITE(70188), t106361, uint32_t(3)); }); });
}
(void)({ const Value t106366 = T5_52032; ({ const Value t106367[] = {B13_52031}; invoke(t106366, NM(435), SITE(70189), t106367, uint32_t(1)); }); });
(void)({ const Value t106368 = B13_52031; ({ const Value t106369[] = {Value((-5.7)), Value(4.15), Value(11.1), Value(0.3), ({ const Value t106370[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(P15_52033, undefined, t106370, uint32_t(1)); })}; invoke(t106368, NM(229), SITE(70190), t106369, uint32_t(5)); }); });
(void)({ const Value t106371 = B13_52031; ({ const Value t106372[] = {Value((-5.7)), Value(4.25), Value(11.1), Value(0.1), ({ const Value t106373[] = {K_52029, T5_52032, c2_52034, Value(0.95)}; call(G.glow_630, undefined, t106373, uint32_t(4)); }), Value(false)}; invoke(t106371, NM(229), SITE(70191), t106372, uint32_t(6)); }); });
(void)({ const Value t106374 = B13_52031; ({ const Value t106375[] = {Value((-4.8)), Value(2.78), Value(9.6), Value(0.12), ({ const Value t106376[] = {c2_52034}; call(P15_52033, undefined, t106376, uint32_t(1)); }), Value(false)}; invoke(t106374, NM(229), SITE(70192), t106375, uint32_t(6)); }); });
(void)({ const Value t106377 = B13_52031; ({ const Value t106378[] = {Value(4.8), Value(0.0), Value(8.4), Value(3.5), ({ const Value t106379[] = {G.CREAM2_583}; call(P15_52033, undefined, t106379, uint32_t(1)); })}; invoke(t106377, NM(229), SITE(70193), t106378, uint32_t(5)); }); });
(void)({ const Value t106380 = B13_52031; ({ const Value t106381[] = {Value(4.6), Value(3.5), Value(8.8), Value(0.24), ({ const Value t106382[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(P15_52033, undefined, t106382, uint32_t(1)); })}; invoke(t106380, NM(229), SITE(70194), t106381, uint32_t(5)); }); });
(void)({ const Value t106383 = B13_52031; ({ const Value t106384[] = {Value(4.8), Value(0.0), Value(8.4), Value(0.5), ({ const Value t106385[] = {tile_52035}; call(P15_52033, undefined, t106385, uint32_t(1)); }), Value(false)}; invoke(t106383, NM(229), SITE(70195), t106384, uint32_t(6)); }); });
for (Walk t106386(listed({Value(5.4), Value(9.3)})); t106386.next();) { Value x_52038 = t106386.now();
{
(void)({ const Value t106387 = B13_52031; ({ const Value t106388[] = {x_52038, Value(0.0), Value(3.3), Value(2.95), ({ const Value t106389[] = {(less(x_52038, Value(9.0), 1) ? c2_52034 : listed({Value(54.0), Value(58.0), Value(60.0)}))}; call(P15_52033, undefined, t106389, uint32_t(1)); })}; invoke(t106387, NM(229), SITE(70196), t106388, uint32_t(5)); }); });
if (less(x_52038, Value(9.0), 1)) {
{
{ double u_52039 = 0.0;
for (; (u_52039 < 4.0); (u_52039 = (u_52039 + 1.0))) {
{ double v_52040 = 0.0;
for (; (v_52040 < 2.0); (v_52040 = (v_52040 + 1.0))) {
(void)({ const Value t106392 = B13_52031; ({ const Value t106393[] = {({ Value t106394 = add(x_52038, Value(0.14)); add(t106394, Value((u_52039 * 0.79))); }), Value((1.55 + (v_52040 * 0.66))), Value(0.64), Value(0.54), ({ const Value t106395 = K_52029; ({ const Value t106396[] = {({ const Value t106397 = K_52029; ({ const Value t106398[] = {({ const Value t106399[] = {G.GLASS_626}; call(P15_52033, undefined, t106399, uint32_t(1)); }), G.WARM6_627, Value((0.5 * num(get(get(K_52029, NM(186), SITE(70197)), NM(218), SITE(70198)))))}; invoke(t106397, NM(249), SITE(70199), t106398, uint32_t(3)); }); })}; invoke(t106395, NM(248), SITE(70200), t106396, uint32_t(1)); }); }), Value(false)}; invoke(t106392, NM(229), SITE(70201), t106393, uint32_t(6)); }); });
} }
} }
(void)({ const Value t106400 = B13_52031; ({ const Value t106401[] = {listed({listed({listed({add(x_52038, Value(1.65)), Value(0.0)}), listed({add(x_52038, Value(1.65)), Value(2.95)})})}), Value(0.9)}; invoke(t106400, NM(261), SITE(70202), t106401, uint32_t(2)); }); });
}
}
}
}
if (!truthy(get(T5_52032, NM(414), SITE(70203)))) {
{
Value q2_52041 = ({ const Value t106402[] = {({ Value t106403 = listed({listed({Value(126.0), Value(150.0), Value(146.0)}), listed({Value(168.0), Value(74.0), Value(58.0)}), listed({Value(206.0), Value(196.0), Value(170.0)})}); element(t106403, Jmod(num(get(i_52030, NM(131), SITE(70204))), 3.0)); })}; call(P15_52033, undefined, t106402, uint32_t(1)); });
(void)({ const Value t106404 = B13_52031; ({ const Value t106405[] = {listed({listed({Value(6.0), Value(0.34)}), listed({Value(5.92), Value(0.8)}), listed({Value(6.15), Value(1.05)}), listed({Value(6.4), Value(1.5)}), listed({Value(6.8), Value(1.62)}), listed({Value(7.4), Value(1.62)}), listed({Value(7.8), Value(1.5)}), listed({Value(8.05), Value(1.05)}), listed({Value(8.28), Value(0.8)}), listed({Value(8.2), Value(0.34)})}), q2_52041}; invoke(t106404, NM(293), SITE(70205), t106405, uint32_t(2)); }); });
(void)({ const Value t106406 = B13_52031; ({ const Value t106407[] = {listed({listed({Value(6.5), Value(1.1)}), listed({Value(6.65), Value(1.45)}), listed({Value(7.55), Value(1.45)}), listed({Value(7.7), Value(1.1)})}), ({ const Value t106408[] = {listed({Value(70.0), Value(82.0), Value(88.0)})}; call(P15_52033, undefined, t106408, uint32_t(1)); })}; invoke(t106406, NM(293), SITE(70206), t106407, uint32_t(2)); }); });
for (Walk t106409(listed({Value(6.12), Value(7.82)})); t106409.next();) { Value x_52042 = t106409.now();
{
(void)({ const Value t106410 = B13_52031; ({ const Value t106411[] = {x_52042, Value(0.1), Value(0.3), Value(0.3), ({ const Value t106412[] = {listed({Value(34.0), Value(36.0), Value(38.0)})}; call(P15_52033, undefined, t106412, uint32_t(1)); }), Value(false)}; invoke(t106410, NM(229), SITE(70207), t106411, uint32_t(6)); }); });
(void)({ const Value t106413 = B13_52031; ({ const Value t106414[] = {add(x_52042, Value(0.02)), Value(0.78), Value(0.2), Value(0.13), ({ const Value t106415[] = {listed({Value(176.0), Value(50.0), Value(42.0)})}; call(P15_52033, undefined, t106415, uint32_t(1)); }), Value(false)}; invoke(t106413, NM(229), SITE(70208), t106414, uint32_t(6)); }); });
}
}
(void)({ const Value t106416 = B13_52031; ({ const Value t106417[] = {Value(6.75), Value(0.5), Value(0.7), Value(0.16), ({ const Value t106418[] = {listed({Value(222.0), Value(222.0), Value(214.0)})}; call(P15_52033, undefined, t106418, uint32_t(1)); }), Value(false)}; invoke(t106416, NM(229), SITE(70209), t106417, uint32_t(6)); }); });
}
}
(void)({ const Value t106419[] = {K_52029, B13_52031, T5_52032, TX(6583), Value(9.0), Value(3.02), Value(0.36), listed({Value(90.0), Value(84.0), Value(74.0)})}; call(G.word_629, undefined, t106419, uint32_t(8)); });
(void)({ const Value t106420 = B13_52031; ({ const Value t106421[] = {Value((-6.9)), Value(0.0), Value(1.3), Value(0.55), ({ const Value t106422[] = {listed({Value(168.0), Value(166.0), Value(158.0)})}; call(P15_52033, undefined, t106422, uint32_t(1)); })}; invoke(t106420, NM(229), SITE(70210), t106421, uint32_t(5)); }); });
{ double e_52043 = 0.0;
for (; (e_52043 < 6.0); (e_52043 = (e_52043 + 1.0))) {
(void)({ const Value t106424 = B13_52031; ({ const Value t106425[] = {Value(((-6.75) + (e_52043 * 0.2))), Value((0.68 + (0.08 * double(i32(e_52043) & i32(1.0))))), Value(0.13), ({ const Value t106426[] = {(truthy(Jmod(e_52043, 3.0)) ? listed({Value(94.0), Value(122.0), Value(72.0)}) : listed({Value(196.0), Value(70.0), Value(62.0)}))}; call(P15_52033, undefined, t106426, uint32_t(1)); })}; invoke(t106424, NM(246), SITE(70211), t106425, uint32_t(4)); }); });
} }
(void)({ const Value t106427 = B13_52031; ({ const Value t106428[] = {Value((-8.1)), Value(0.0), Value(0.42), Value(1.25), ({ const Value t106429[] = {c2_52034}; call(P15_52033, undefined, t106429, uint32_t(1)); })}; invoke(t106427, NM(229), SITE(70212), t106428, uint32_t(5)); }); });
(void)({ const Value t106430 = B13_52031; ({ const Value t106431[] = {Value((-7.89)), Value(1.42), Value(0.24), ({ const Value t106432[] = {listed({Value(232.0), Value(230.0), Value(220.0)})}; call(P15_52033, undefined, t106432, uint32_t(1)); })}; invoke(t106430, NM(246), SITE(70213), t106431, uint32_t(4)); }); });
(void)({ const Value t106433 = B13_52031; ({ const Value t106434[] = {listed({listed({listed({Value((-7.7)), Value(0.9)}), listed({Value((-7.45)), Value(0.4)}), listed({Value((-7.7)), Value(0.25)})})}), Value(1.2), Value(0.8)}; invoke(t106433, NM(261), SITE(70214), t106434, uint32_t(3)); }); });
return undefined;
}
// alphorn 15256
Value w7795(const Call& c) { (void)c;     Value K_52795 = c[0]; Value q2_52796 = c[1]; Value T5_52797 = c[2]; 
const Value t108615 = K_52795; needObject(t108615); Value c2_52798 = get(t108615, NM(154), SITE(71727)); const Value t108616 = T5_52797; needObject(t108616); Value m3_52799 = get(t108616, NM(250), SITE(71728));
{ double j_52800 = 0.0;
for (; (j_52800 < 3.0); (j_52800 = (j_52800 + 1.0))) {
{
double X_52801 = (num(({ Value t108618 = get(q2_52796, NM(77), SITE(71729)); add(t108618, Value((j_52800 * 4.6))); })) - 4.0); const Value t108621 = listOf(({ const Value t108619 = T5_52797; ({ const Value t108620[] = {Value(X_52801)}; invoke(t108619, NM(53), SITE(71730), t108620, uint32_t(1)); }); })); Value x_52802 = element(t108621, 0.0); Value y_52803 = element(t108621, 1.0);
(void)({ const Value t108622 = K_52795; ({ const Value t108623[] = {Value(X_52801), get(q2_52796, NM(133), SITE(71731)), made(SHAPE(1301), {TX(6610), TX(1027), Value(2.0), TX(1027), TX(664), Value(1.0)})}; invoke(t108622, NM(151), SITE(71732), t108623, uint32_t(3)); }); });
(void)({ const Value t108626 = ({ const Value t108624 = T5_52797; ({ const Value t108625[] = {listed({Value(190.0), Value(150.0), Value(96.0)})}; invoke(t108624, NM(176), SITE(71733), t108625, uint32_t(1)); }); }); set(c2_52798, NM(173), t108626, SITE(71734)); t108626; });
(void)({ const Value t108627 = TX(86); set(c2_52798, NM(172), t108627, SITE(71735)); t108627; });
(void)({ const double t108628 = Jmax(1.2, (0.09 * num(m3_52799))); set(c2_52798, NM(177), Value(t108628), SITE(71736)); t108628; });
(void)({ const Value t108629 = c2_52798; invoke(t108629, NM(174), SITE(71737), nullptr, uint32_t(0)); });
(void)({ const Value t108630 = c2_52798; ({ const Value t108631[] = {add(x_52802, Value((0.2 * num(m3_52799)))), Value((num(y_52803) - (1.48 * num(m3_52799))))}; invoke(t108630, NM(181), SITE(71738), t108631, uint32_t(2)); }); });
(void)({ const Value t108632 = c2_52798; ({ const Value t108633[] = {add(x_52802, Value((2.9 * num(m3_52799)))), Value((num(y_52803) - (0.2 * num(m3_52799))))}; invoke(t108632, NM(180), SITE(71739), t108633, uint32_t(2)); }); });
(void)({ const Value t108634 = c2_52798; invoke(t108634, NM(178), SITE(71740), nullptr, uint32_t(0)); });
(void)({ const double t108635 = Jmax(1.8, (0.2 * num(m3_52799))); set(c2_52798, NM(177), Value(t108635), SITE(71741)); t108635; });
(void)({ const Value t108636 = c2_52798; invoke(t108636, NM(174), SITE(71742), nullptr, uint32_t(0)); });
(void)({ const Value t108637 = c2_52798; ({ const Value t108638[] = {add(x_52802, Value((2.5 * num(m3_52799)))), Value((num(y_52803) - (0.32 * num(m3_52799))))}; invoke(t108637, NM(181), SITE(71743), t108638, uint32_t(2)); }); });
(void)({ const Value t108639 = c2_52798; ({ const Value t108640[] = {add(x_52802, Value((3.1 * num(m3_52799)))), y_52803, add(x_52802, Value((3.4 * num(m3_52799)))), Value((num(y_52803) - (0.42 * num(m3_52799))))}; invoke(t108639, NM(227), SITE(71744), t108640, uint32_t(4)); }); });
(void)({ const Value t108641 = c2_52798; invoke(t108641, NM(178), SITE(71745), nullptr, uint32_t(0)); });
(void)({ const Value t108642 = TX(706); set(c2_52798, NM(172), t108642, SITE(71746)); t108642; });
}
} }
(void)({ double t108644 = ({ Value t108643 = get(T5_52797, NM(7), SITE(71747)); (num(t108643) - (7.0 * num(m3_52799))); }); Value t108645 = get(T5_52797, NM(8), SITE(71748)); f238(K_52795, Value(t108644), t108645, m3_52799, 5.0, get(q2_52796, NM(135), SITE(71749))); });
return undefined;
}
// fruitstall 18790
Value w8045(const Call& c) { Globals& G = *now_; (void)c;     Value K_54418 = c[0]; Value q2_54419 = c[1]; Value T5_54420 = c[2]; 
Value P15_54421 = f128(K_54418, T5_54420, undefined); Value doy_54422 = ({ const Value t113099[] = {K_54418}; call(G.doyOf_430, undefined, t113099, uint32_t(1)); }); Value what_54423 = ((less(doy_54422, Value(140.0), 1) && less(doy_54422, Value(176.0), 0)) ? listed({TX(6668), listed({Value(200.0), Value(40.0), Value(44.0)})}) : ((less(doy_54422, Value(215.0), 0) && less(doy_54422, Value(140.0), 1)) ? listed({TX(6669), listed({Value(130.0), Value(24.0), Value(40.0)})}) : ((less(doy_54422, Value(245.0), 0) && less(doy_54422, Value(140.0), 1)) ? listed({TX(6670), listed({Value(84.0), Value(60.0), Value(110.0)})}) : ((less(doy_54422, Value(90.0), 1) && less(doy_54422, Value(141.0), 0)) ? listed({TX(6671), listed({Value(226.0), Value(220.0), Value(196.0)})}) : listed({TX(6672), listed({Value(196.0), Value(66.0), Value(50.0)})})))));
(void)({ const Value t113100 = T5_54420; ({ const Value t113101[] = {get(T5_54420, NM(7), SITE(74604)), get(T5_54420, NM(8), SITE(74605)), Value(2.0)}; invoke(t113100, NM(330), SITE(74606), t113101, uint32_t(3)); }); });
(void)({ const Value t113102 = P15_54421; ({ const Value t113103[] = {Value((-1.8)), Value(0.0), Value(3.6), Value(0.85), listed({Value(150.0), Value(112.0), Value(76.0)})}; invoke(t113102, NM(107), SITE(74607), t113103, uint32_t(5)); }); });
{ double e_54424 = 0.0;
for (; (e_54424 < 6.0); (e_54424 = (e_54424 + 1.0))) {
{
(void)({ const Value t113105 = P15_54421; ({ const Value t113106[] = {Value(((-1.7) + (e_54424 * 0.58))), Value(0.85), Value(0.5), Value(0.2), listed({Value(186.0), Value(156.0), Value(110.0)}), Value(false)}; invoke(t113105, NM(107), SITE(74608), t113106, uint32_t(6)); }); });
(void)({ const Value t113107 = P15_54421; ({ const Value t113108[] = {Value(((-1.45) + (e_54424 * 0.58))), Value(1.06), Value(0.23), Value(0.13), element(what_54423, 1.0), Value(false)}; invoke(t113107, NM(263), SITE(74609), t113108, uint32_t(6)); }); });
}
} }
(void)({ const Value t113109 = P15_54421; ({ const Value t113110[] = {listed({listed({listed({Value((-1.8)), Value(0.8)}), listed({Value((-1.8)), Value(2.3)})}), listed({listed({Value(1.8), Value(0.8)}), listed({Value(1.8), Value(2.3)})})}), get(P15_54421, NM(254), SITE(74610)), Value(1.2)}; invoke(t113109, NM(261), SITE(74611), t113110, uint32_t(3)); }); });
(void)({ const Value t113111[] = {P15_54421, Value((-1.8)), Value(2.1), Value(3.6), Value(0.3), Value(0.6), Value(8.0), listed({Value(70.0), Value(128.0), Value(84.0)}), listed({Value(232.0), Value(230.0), Value(220.0)})}; call(G.stripes_746, undefined, t113111, uint32_t(9)); });
(void)({ const Value t113112 = P15_54421; ({ const Value t113113[] = {listed({listed({listed({Value(2.8), Value(0.0)}), listed({Value(2.8), Value(0.5)})}), listed({listed({Value(4.3), Value(0.0)}), listed({Value(4.3), Value(0.5)})})}), listed({Value(112.0), Value(90.0), Value(66.0)}), Value(Jmax(1.0, (0.08 * num(get(P15_54421, NM(250), SITE(74612))))))}; invoke(t113112, NM(261), SITE(74613), t113113, uint32_t(3)); }); });
(void)({ const Value t113114 = P15_54421; ({ const Value t113115[] = {Value(2.5), Value(0.5), Value(2.1), Value(1.1), listed({Value(58.0), Value(70.0), Value(62.0)})}; invoke(t113114, NM(107), SITE(74614), t113115, uint32_t(5)); }); });
(void)({ const Value t113116 = P15_54421; ({ const Value t113117[] = {element(what_54423, 0.0), Value(3.55), Value(0.88), Value(0.4)}; invoke(t113116, NM(37), SITE(74615), t113117, uint32_t(4)); }); });
if (truthy(({ const bool t113121 = less(({ const Value t113118 = T5_54420; ({ const Value t113119[] = {Value(3.0)}; invoke(t113118, NM(152), SITE(74616), t113119, uint32_t(1)); }); }), Value(0.6), 0); !t113121 ? Value(t113121) : ({ const Value t113120[] = {K_54418}; call(G.out_742, undefined, t113120, uint32_t(1)); }); }))) {
{
(void)({ const Value t113122[] = {K_54418, q2_54419, Value((-2.6)), made(SHAPE(209), {Value(1.0)})}; call(G.one2_744, undefined, t113122, uint32_t(4)); });
if (less(({ const Value t113123 = T5_54420; ({ const Value t113124[] = {Value(4.0)}; invoke(t113123, NM(152), SITE(74617), t113124, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t113125 = K_54418; ({ const Value t113126[] = {Value((num(get(q2_54419, NM(77), SITE(74618))) - 3.5)), get(q2_54419, NM(133), SITE(74619)), ({ const Value t113127[] = {K_54418, add(get(q2_54419, NM(135), SITE(74620)), Value(3.0)), made(SHAPE(209), {Value(1.0)})}; call(G.kids_431, undefined, t113127, uint32_t(3)); })}; invoke(t113125, NM(151), SITE(74621), t113126, uint32_t(3)); }); });
}
}
}
return undefined;
}
// snackstand 19011
Value w8063(const Call& c) { Globals& G = *now_; (void)c;     Value K_54551 = c[0]; Value q2_54552 = c[1]; Value T5_54553 = c[2]; 
Value P15_54554 = f128(K_54551, T5_54553, undefined);
(void)({ const Value t113436 = T5_54553; ({ const Value t113437[] = {get(T5_54553, NM(7), SITE(74796)), get(T5_54553, NM(8), SITE(74797)), Value(2.6)}; invoke(t113436, NM(330), SITE(74798), t113437, uint32_t(3)); }); });
(void)({ const Value t113438 = P15_54554; ({ const Value t113439[] = {Value((-2.2)), Value(0.3), Value(4.4), Value(2.2), ({ Value t113442 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(226.0), Value(196.0), Value(80.0)}), listed({Value(70.0), Value(110.0), Value(130.0)})}); element(t113442, double(i32((num(({ const Value t113440 = T5_54553; ({ const Value t113441[] = {Value(1.0)}; invoke(t113440, NM(152), SITE(74799), t113441, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })}; invoke(t113438, NM(107), SITE(74800), t113439, uint32_t(5)); }); });
(void)({ const Value t113443 = P15_54554; ({ const Value t113444[] = {Value((-1.8)), Value(1.05), Value(3.6), Value(1.1), ({ const Value t113445 = K_54551; ({ const Value t113446[] = {({ const Value t113447 = K_54551; ({ const Value t113448[] = {({ const Value t113449 = get(K_54551, NM(186), SITE(74801)); ({ const Value t113450[] = {listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t113449, NM(282), SITE(74802), t113450, uint32_t(1)); }); }), G.WARM4_422, Value((0.85 * num(({ const Value t113451 = get(K_54551, NM(186), SITE(74803)); ({ const Value t113452[] = {({ const Value t113453 = T5_54553; ({ const Value t113454[] = {Value(2.0)}; invoke(t113453, NM(152), SITE(74804), t113454, uint32_t(1)); }); }), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t113451, NM(126), SITE(74805), t113452, uint32_t(4)); }); }))))}; invoke(t113447, NM(249), SITE(74806), t113448, uint32_t(3)); }); })}; invoke(t113445, NM(248), SITE(74807), t113446, uint32_t(1)); }); })}; invoke(t113443, NM(107), SITE(74808), t113444, uint32_t(5)); }); });
(void)({ const Value t113455[] = {P15_54554, K_54551, Value((-1.8)), Value(1.05), Value(3.6), Value(1.05), get(q2_54552, NM(135), SITE(74809))}; call(G.inside3_750, undefined, t113455, uint32_t(7)); });
(void)({ const Value t113456 = P15_54554; ({ const Value t113457[] = {Value((-2.6)), Value(2.5), Value(5.2), Value(0.24), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t113456, NM(107), SITE(74810), t113457, uint32_t(5)); }); });
(void)({ const Value t113458 = P15_54554; ({ const Value t113459[] = {Value((-2.0)), Value(2.74), Value(4.0), Value(0.8), listed({Value(120.0), Value(44.0), Value(38.0)})}; invoke(t113458, NM(107), SITE(74811), t113459, uint32_t(5)); }); });
(void)({ const Value t113460 = P15_54554; ({ const Value t113461[] = {TX(6682), Value(0.0), Value(2.94), Value(0.56), listed({Value(246.0), Value(240.0), Value(220.0)})}; invoke(t113460, NM(37), SITE(74812), t113461, uint32_t(5)); }); });
(void)({ const Value t113462 = P15_54554; ({ const Value t113463[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.9)), Value(0.3)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.9), Value(0.3)})})}), get(P15_54554, NM(254), SITE(74813)), Value(1.4)}; invoke(t113462, NM(261), SITE(74814), t113463, uint32_t(3)); }); });
(void)({ const Value t113464 = P15_54554; ({ const Value t113465[] = {Value(1.5), Value(2.8), Value(0.12), Value(0.8), Value(3.0), Value(0.35), Value(6.0)}; invoke(t113464, NM(275), SITE(74815), t113465, uint32_t(7)); }); });
for (Walk t113466(listed({Value(3.4), Value(5.0)})); t113466.next();) { Value a2_54555 = t113466.now();
{
(void)({ const Value t113467 = P15_54554; ({ const Value t113468[] = {listed({listed({listed({a2_54555, Value(0.0)}), listed({a2_54555, Value(1.05)})})}), get(P15_54554, NM(254), SITE(74816)), Value(1.1)}; invoke(t113467, NM(261), SITE(74817), t113468, uint32_t(3)); }); });
(void)({ const Value t113469 = P15_54554; ({ const Value t113470[] = {a2_54555, Value(1.08), Value(0.5), Value(0.07), listed({Value(214.0), Value(212.0), Value(204.0)})}; invoke(t113469, NM(263), SITE(74818), t113470, uint32_t(5)); }); });
}
}
if ((less(get(get(K_54551, NM(186), SITE(74819)), NM(367), SITE(74820)), Value((-12.0)), 1) && less(get(get(K_54551, NM(145), SITE(74821)), NM(128), SITE(74822)), Value(0.4), 0))) {
{ double e_54556 = 0.0;
for (; (e_54556 < 5.0); (e_54556 = (e_54556 + 1.0))) {
(void)({ const Value t113472[] = {K_54551, q2_54552, ({ Value t113473 = listed({Value(2.9), Value(4.0), Value(5.6), Value((-2.9)), Value((-3.7))}); element(t113473, e_54556); }), made(SHAPE(213), {Value((((e_54556 == 0.0) || (e_54556 > 2.0)) ? 1.0 : (-1.0))), ((e_54556 < 3.0) ? TX(664) : ({ 0.0; undefined; }))}), Value(e_54556)}; call(G.one2_744, undefined, t113472, uint32_t(5)); });
} }
}
return undefined;
}
// species 19604
Value w8108(const Call& c) { (void)c;     Value r_54808 = c[0]; 
return (less(r_54808, Value(0.4), 0) ? listed({TX(86), Value(6.0), Value(11.0)}) : listed({TX(92), Value(1.0), Value(3.0)}));
}
// function 20984
Value w8149(const Call& c) { (void)c;   const Value a2_54935 = c.fn->held_()[0]; const Value b_54936 = c.fn->held_()[1]; const Value n3_54937 = c.fn->held_()[2]; const Value y_54938 = c.fn->held_()[3];  Value __54939 = c[0]; Value i_54940 = c[1]; 
return listed({add(a2_54935, Value(({ double t114336 = ((num(b_54936) - num(a2_54935)) * num(i_54940)); (t114336 / (num(n3_54937) - 1.0)); }))), y_54938});
}
// where 23384
Value w8321(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_55633 = c[0]; Value b_55634 = c[1]; Value n3_55635 = c[2]; Value t_55636 = c[3]; Value rear2_55637 = c[4]; 
Value T5_55638 = get(self, NM(550), SITE(77196)); double cab3_55639 = (-(num(({ const Value t116193 = get(T5_55638, NM(4), SITE(77197)); ({ const Value t116194[] = {get(o_55633, NM(77), SITE(77198)), get(o_55633, NM(53), SITE(77199)), get(o_55633, NM(139), SITE(77200))}; invoke(t116193, NM(133), SITE(77201), t116194, uint32_t(3)); }); })) - 30.0)); double to_55640 = (({ Value t116197 = get(o_55633, NM(522), SITE(77207)); equal(t116197, ({ 0.0; undefined; })); }) ? cab3_55639 : (-(num(({ const Value t116195 = get(T5_55638, NM(4), SITE(77202)); ({ const Value t116196[] = {get(o_55633, NM(77), SITE(77203)), get(o_55633, NM(522), SITE(77204)), get(o_55633, NM(139), SITE(77205))}; invoke(t116195, NM(133), SITE(77206), t116196, uint32_t(3)); }); })) - 30.0))); double rate_55641 = ({ double t116203 = G.LANE3_949; (t116203 * ((({ Value t116201 = get(o_55633, NM(2049), SITE(77212)); !equal(t116201, ({ 0.0; undefined; })); }) || ({ Value t116202 = get(o_55633, NM(2782), SITE(77213)); !equal(t116202, ({ 0.0; undefined; })); })) ? Jmax(0.3, num(({ const Value t116198 = get(get(T5_55638, NM(579), SITE(77208)), NM(631), SITE(77209)); ({ const Value t116199[] = {o_55633}; invoke(t116198, NM(1614), SITE(77210), t116199, uint32_t(1)); }); }))) : Jmax(0.2, std::fabs(num(({ const Value t116200 = get(o_55633, NM(545), SITE(77211)); truthy(t116200) ? t116200 : Value(0.0); })))))); }); double way3_55642 = (truthy(n3_55635) ? (num(get(b_55634, NM(197), SITE(77214))) * 1.5) : (num(get(b_55634, NM(197), SITE(77215))) * 0.8)); double off3_55643 = ({ double t116206 = (num(get(b_55634, NM(8), SITE(77216))) - cab3_55639); (t116206 - (truthy(rear2_55637) ? ({ double t116205 = ({ double t116204 = std::tan(num(get(b_55634, NM(120), SITE(77217)))); (t116204 * num(get(b_55634, NM(197), SITE(77218)))); }); (t116205 * num(get(o_55633, NM(139), SITE(77219)))); }) : 0.0)); });
return ({ Value t116208 = add(Value(cab3_55639), ({ const Value t116207[] = {Value((to_55640 - cab3_55639)), Value(((-rate_55641) * num(t_55636))), Value((rate_55641 * num(t_55636)))}; call(G.clamp4_224, undefined, t116207, uint32_t(3)); })); add(t116208, Value((off3_55643 * std::exp((((-num(get(o_55633, NM(182), SITE(77220)))) * num(t_55636)) / Jmax(1.0, way3_55642)))))); });
}
// nose 23530
Value w8335(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_55720 = c[0]; Value dz_55721 = c[1]; 
double d_55722 = (std::fabs(num(dz_55721)) / G.LANE_232); double a2_55723 = ({ double t116391 = ({ Value t116389 = ({ const Value t116388[] = {o_55720, Value(2.0)}; call(G.sway_962, undefined, t116388, uint32_t(2)); }); (num(t116389) * num(get(self, NM(672), SITE(77401)))); }); (t116391 * num(({ const Value t116390 = self; invoke(t116390, NM(2807), SITE(77402), nullptr, uint32_t(0)); }))); }); Value r_55724 = ({ const Value t116392 = self; ({ const Value t116393[] = {o_55720}; invoke(t116392, NM(1614), SITE(77403), t116393, uint32_t(1)); }); }); double k_55725 = 0.98;
if (truthy(({ const Value t116397 = ({ const Value t116394[] = {o_55720}; call(G.two2_806, undefined, t116394, uint32_t(1)); }); !truthy(t116397) ? t116397 : Value(({ Value t116396 = get(o_55720, NM(182), SITE(77404)); less(t116396, ({ const Value t116395[] = {o_55720}; call(G.walk_812, undefined, t116395, uint32_t(1)); }), 3); })); }))) {
return ({ const Value t116398 = self; ({ const Value t116399[] = {o_55720, Value((std::fabs(num(dz_55721)) * 0.97)), dz_55721, Value(a2_55723)}; invoke(t116398, NM(2808), SITE(77405), t116399, uint32_t(4)); }); });
}
return add(({ Value t116403 = ({ const Value t116400 = self; ({ const Value t116401[] = {o_55720, dz_55721, Value(a2_55723)}; invoke(t116400, NM(985), SITE(77406), t116401, uint32_t(3)); }); }); add(t116403, Value(((d_55722 < (((k_55725 * num(r_55724)) * num(r_55724)) / a2_55723)) ? (2.0 * std::sqrt(((d_55722 * k_55725) / a2_55723))) : ({ double t116402 = (d_55722 / num(r_55724)); (t116402 + ((k_55725 * num(r_55724)) / a2_55723)); })))); }), Value(0.04));
}
// kick 26103
Value w8520(const Call& c) { Globals& G = *now_; (void)c;     Value t_56851 = c[0]; 
Value u_56852 = ({ const Value t119858[] = {t_56851, Value(1.6), Value(0.06), Value(0.1)}; call(G.tog_1015, undefined, t119858, uint32_t(4)); });
return made(SHAPE(1416), {listed({Value(0.1), Value((-0.4))}), listed({Value((-0.1)), Value((-0.35))}), listed({listed({Value((0.12 + (0.42 * num(u_56852)))), Value((0.04 + (0.14 * num(u_56852))))}), listed({Value((-0.06)), Value(0.0)})}), Value(((-0.12) * num(u_56852)))});
}
// drive 26130
Value w8531(const Call& c) { Globals& G = *now_; (void)c;     Value t_56867 = c[0]; 
return made(SHAPE(1419), {Value(0.47), Value((-0.06)), listed({Value(0.42), Value(((-0.2) + (0.01 * num(({ const Value t119877[] = {Value((num(t_56867) * 5.0))}; call(G.sin2_1004, undefined, t119877, uint32_t(1)); })))))}), listed({Value(0.4), Value((-0.22))}), listed({listed({Value(0.62), Value(0.08)}), listed({Value(0.56), Value(0.1)})}), Value((0.04 * num(({ const Value t119878[] = {Value((num(t_56867) * 0.8))}; call(G.sin2_1004, undefined, t119878, uint32_t(1)); }))))});
}
// itch 26237
Value w8599(const Call& c) { Globals& G = *now_; (void)c;     Value t_56943 = c[0]; 
return made(SHAPE(1444), {listed({Value((-0.14)), Value(((-0.44) + (0.03 * num(({ const Value t120010[] = {Value((num(t_56943) * 12.0))}; call(G.sin2_1004, undefined, t120010, uint32_t(1)); })))))}), G.E_1018, Value(1.0)});
}
// shiver 26243
Value w8602(const Call& c) { Globals& G = *now_; (void)c;     Value t_56947 = c[0]; 
return made(SHAPE(1445), {listed({Value((0.18 + (0.012 * num(({ const Value t120019[] = {Value((num(t_56947) * 40.0))}; call(G.sin2_1004, undefined, t120019, uint32_t(1)); }))))), Value((-0.18))}), listed({Value((0.2 + (0.012 * num(({ const Value t120020[] = {Value((num(t_56947) * 37.0))}; call(G.sin2_1004, undefined, t120020, uint32_t(1)); }))))), Value((-0.24))}), Value((0.01 * num(({ const Value t120021[] = {Value((num(t_56947) * 43.0))}; call(G.sin2_1004, undefined, t120021, uint32_t(1)); })))), Value((0.025 * num(({ const Value t120022[] = {({ const Value t120023[] = {Value((num(t_56947) * 5.0))}; call(G.sin2_1004, undefined, t120023, uint32_t(1)); })}; call(G.abs_1006, undefined, t120022, uint32_t(1)); })))), Value(0.14)});
}
// function 30956
Value w8793(const Call& c) { (void)c;   const Value k_57624 = c.fn->held_()[0];  Value a2_57629 = c[0]; 
return Value((!equal(a2_57629, k_57624) && !truthy(get(a2_57629, NM(955), SITE(82156)))));
}
// beastBy 32996
Value w8923(const Call& c) { (void)c;     Value kind3_58270 = c[0]; Value t123543 = c[1]; if (t123543.undef()) t123543 = Value(object()); Value o_58271 = t123543; 
return Value(function(w8924, "", 1, {o_58271, kind3_58270}, 0));
}
// life 38834
Value w9091(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(631), SITE(85725)), NM(896), SITE(85726));
}
// all 39573
Value w9174(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_59036 = Value(array());
for (Walk t127436(get(self, NM(2901), SITE(86706))); t127436.next();) { Value S37_59037 = t127436.now();
(void)({ const Value t127437 = l_59036; ({ Arr* t127438 = array(1); spread(t127438, get(S37_59037, NM(198), SITE(86707))); const Value t127438r = invoke(t127437, NM(2), SITE(86708), t127438->a, uint32_t(t127438->n)); keep(t127438); t127438r; }); });
}
if (truthy(get(self, NM(2904), SITE(86709)))) {
(void)({ const Value t127439 = l_59036; ({ Arr* t127440 = array(1); spread(t127440, get(get(self, NM(2904), SITE(86710)), NM(198), SITE(86711))); const Value t127440r = invoke(t127439, NM(2), SITE(86712), t127440->a, uint32_t(t127440->n)); keep(t127440); t127440r; }); });
}
return l_59036;
}
// function 39599
Value w9183(const Call& c) { (void)c;   const double h4_59044 = num(c.fn->held_()[0]);  Value q3_59051 = c[0]; 
return Value(less(element(q3_59051, 0.0), Value(h4_59044), 1));
}
// function 39682
Value w9203(const Call& c) { (void)c;     Value q2_59104 = c[0]; 
return element(get(q2_59104, NM(197), SITE(86922)), 1.0);
}
// solids 39786
Value w9224(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value P15_59197 = get(self, NM(956), SITE(87098));
if (!truthy(P15_59197)) {
return Value(array());
}
if (({ Value t127827 = ({ Value t127825; t127825 = ({ const Value t127826 = get(self, NM(1006), SITE(87099)); if (t127826.none()) goto L127824; get(t127826, NM(663), SITE(87100)); }); L127824: t127825; }); !equal(t127827, get(P15_59197, NM(77), SITE(87101))); })) {
(void)({ const Value t127828 = made(SHAPE(1520), {get(P15_59197, NM(77), SITE(87102)), f1508(P15_59197, get(get(self, NM(4), SITE(87103)), NM(78), SITE(87104)))}); set(self, NM(1006), t127828, SITE(87105)); t127828; });
}
return get(get(self, NM(1006), SITE(87106)), NM(198), SITE(87107));
}
// pieces 39866
Value w9243(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59260 = c[0]; 
Value out10_59261 = Value(array()); Value P15_59262 = get(self, NM(956), SITE(87217));
if (!truthy(P15_59262)) {
return out10_59261;
}
Value at15_59263 = Value(function(w9244, "at15", 1, {P15_59262, K_59260, out10_59261, self}, 2));
for (Walk t127991(get(self, NM(12), SITE(87218))); t127991.next();) { Value a2_59269 = t127991.now();
(void)({ const Value t127992[] = {a2_59269}; call(at15_59263, undefined, t127992, uint32_t(1)); });
}
for (Walk t127993(({ const Value t127994 = self; invoke(t127994, NM(285), SITE(87219), nullptr, uint32_t(0)); })); t127993.next();) { Value a2_59270 = t127993.now();
(void)({ const Value t127995[] = {a2_59270}; call(at15_59263, undefined, t127995, uint32_t(1)); });
}
for (Walk t127996(({ const Value t127997 = self; invoke(t127997, NM(285), SITE(87220), nullptr, uint32_t(0)); })); t127996.next();) { Value a2_59271 = t127996.now();
if (truthy(({ const Value t128002 = ({ const Value t128001 = ({ const Value t128000 = ({ const Value t127999 = ({ const Value t127998 = get(a2_59271, NM(953), SITE(87221)); !truthy(t127998) ? t127998 : get(a2_59271, NM(984), SITE(87222)); }); !truthy(t127999) ? t127999 : Value(!truthy(get(a2_59271, NM(979), SITE(87223)))); }); !truthy(t128000) ? t128000 : Value(!truthy(get(a2_59271, NM(955), SITE(87224)))); }); !truthy(t128001) ? t128001 : Value(!truthy(get(a2_59271, NM(488), SITE(87225)))); }); !truthy(t128002) ? t128002 : Value(!truthy(get(a2_59271, NM(447), SITE(87226)))); }))) {
(void)({ const Value t128003 = out10_59261; ({ const Value t128004[] = {listed({add(get(a2_59271, NM(133), SITE(87227)), Value(0.01)), Value(function(w9246, "", 0, {K_59260, P15_59262, a2_59271}, 2))})}; invoke(t128003, NM(2), SITE(87228), t128004, uint32_t(1)); }); });
}
}
return out10_59261;
}
// foldtable 40087
Value w9278(const Call& c) { Globals& G = *now_; (void)c;     Value K_59445 = c[0]; Value a2_59446 = c[1]; Value x_59447 = c[2]; Value y_59448 = c[3]; Value m3_59449 = c[4]; Value t_59450 = c[5]; Value line8_59451 = c[6]; 
Value P15_59452 = ({ const Value t128283[] = {K_59445, a2_59446, x_59447, y_59448, m3_59449, line8_59451}; call(G.pen2_1366, undefined, t128283, uint32_t(6)); });
(void)({ const Value t128284 = P15_59452; ({ const Value t128285[] = {Value((-0.45)), Value(0.66), Value(0.9), Value(0.04), ({ const Value t128286[] = {TX(6890)}; call(t_59450, undefined, t128286, uint32_t(1)); })}; invoke(t128284, NM(107), SITE(87388), t128285, uint32_t(5)); }); });
(void)({ const Value t128287 = P15_59452; ({ const Value t128288[] = {listed({listed({Value((-0.35)), Value(0.66)}), listed({Value(0.35), Value(0.0)})}), ({ const Value t128289[] = {TX(436)}; call(t_59450, undefined, t128289, uint32_t(1)); })}; invoke(t128287, NM(48), SITE(87389), t128288, uint32_t(2)); }); });
(void)({ const Value t128290 = P15_59452; ({ const Value t128291[] = {listed({listed({Value(0.35), Value(0.66)}), listed({Value((-0.35)), Value(0.0)})}), ({ const Value t128292[] = {TX(436)}; call(t_59450, undefined, t128292, uint32_t(1)); })}; invoke(t128290, NM(48), SITE(87390), t128291, uint32_t(2)); }); });
for (Walk t128293(listed({listed({Value((-0.3)), TX(6888), Value(0.07)}), listed({Value((-0.08)), TX(472), Value(0.12)}), listed({Value(0.16), TX(84), Value(0.16)})})); t128293.next();) { const Value t128294 = listOf(t128293.now()); Value u_59453 = element(t128294, 0.0); Value q2_59454 = element(t128294, 1.0); Value h4_59455 = element(t128294, 2.0);
(void)({ const Value t128295 = P15_59452; ({ const Value t128296[] = {u_59453, Value(0.7), Value(0.11), h4_59455, ({ const Value t128297[] = {q2_59454}; call(t_59450, undefined, t128297, uint32_t(1)); })}; invoke(t128295, NM(107), SITE(87391), t128296, uint32_t(5)); }); });
}
return undefined;
}
// blanket 40116
Value w9283(const Call& c) { Globals& G = *now_; (void)c;     Value K_59491 = c[0]; Value a2_59492 = c[1]; Value x_59493 = c[2]; Value y_59494 = c[3]; Value m3_59495 = c[4]; Value t_59496 = c[5]; 
Value P15_59497 = ({ const Value t128331[] = {K_59491, a2_59492, x_59493, y_59494, m3_59495}; call(G.pen2_1366, undefined, t128331, uint32_t(5)); });
(void)({ const Value t128332 = P15_59497; ({ const Value t128333[] = {Value(0.0), Value(0.01), ({ const Value t128334 = get(a2_59492, NM(192), SITE(87405)); truthy(t128334) ? t128334 : Value(1.1); }), Value(0.055), ({ const Value t128335[] = {({ const Value t128336 = get(a2_59492, NM(165), SITE(87406)); truthy(t128336) ? t128336 : TX(1267); })}; call(t_59496, undefined, t128335, uint32_t(1)); })}; invoke(t128332, NM(263), SITE(87407), t128333, uint32_t(5)); }); });
return undefined;
}
// function 41595
Value w9366(const Call& c) { (void)c;   const Value e_60025 = c.fn->held_()[0];  Value q2_60037 = c[0]; 
return ({ const bool t129577 = !truthy(element(q2_60037, 2.0)); t129577 ? Value(t129577) : ({ const Value t129574 = q2_60037; const Value t129575 = element(t129574, Value(2.0)); ({ const Value t129576[] = {e_60025}; call(t129575, t129574, t129576, uint32_t(1)); }); }); });
}
// function 46083
Value w9449(const Call& c) { (void)c;     Value p_60428 = c[0]; Value q2_60429 = c[1]; Value from3_60430 = c[2]; Value to_60431 = c[3]; Value H6_60432 = c[4]; 
double n3_60433 = (num(lengthOf(q2_60429, SITE(88768))) - 1.0); Value h4_60434 = ({ const Value t130331 = H6_60432; truthy(t130331) ? t130331 : ({ const Value t130329 = ({ const Value t130327 = q2_60429; ({ const Value t130328[] = {Value(1.0)}; invoke(t130327, NM(226), SITE(88769), t130328, uint32_t(1)); }); }); ({ const Value t130330[] = {Value(function(w9450, "", 2, {q2_60429}, 2))}; invoke(t130329, NM(16), SITE(88770), t130330, uint32_t(1)); }); }); }); Value T5_60435 = Value(object());
for (Walk t130332(listed({TX(2535), TX(5812)})); t130332.next();) { Value k_60438 = t130332.now();
{
Value s2_60439 = ({ const Value t130333 = h4_60434; ({ const Value t130334[] = {Value(function(w9451, "", 2, {q2_60429, k_60438}, 2))}; invoke(t130333, NM(16), SITE(88771), t130334, uint32_t(1)); }); }); Value A3_60440 = listed({Value(0.0)}); Value B13_60441 = listed({Value(1.0)}); Value C6_60442 = listed({Value(1.0)}); Value R4_60443 = listed({Value((2.0 * num(element(s2_60439, 0.0))))});
{ double i_60447 = 1.0;
for (; (i_60447 < n3_60433); (i_60447 = (i_60447 + 1.0))) {
{
(void)({ const Value t130336 = A3_60440; ({ const Value t130337[] = {element(h4_60434, i_60447)}; invoke(t130336, NM(2), SITE(88772), t130337, uint32_t(1)); }); });
(void)({ const Value t130338 = B13_60441; ({ const Value t130339[] = {Value((2.0 * num(({ Value t130340 = element(h4_60434, (i_60447 - 1.0)); add(t130340, element(h4_60434, i_60447)); }))))}; invoke(t130338, NM(2), SITE(88773), t130339, uint32_t(1)); }); });
(void)({ const Value t130341 = C6_60442; ({ const Value t130342[] = {element(h4_60434, (i_60447 - 1.0))}; invoke(t130341, NM(2), SITE(88774), t130342, uint32_t(1)); }); });
(void)({ const Value t130343 = R4_60443; ({ const Value t130344[] = {Value((3.0 * ({ double t130347 = ({ Value t130345 = element(h4_60434, i_60447); (num(t130345) * num(element(s2_60439, (i_60447 - 1.0)))); }); (t130347 + ({ Value t130346 = element(h4_60434, (i_60447 - 1.0)); (num(t130346) * num(element(s2_60439, i_60447))); })); })))}; invoke(t130343, NM(2), SITE(88775), t130344, uint32_t(1)); }); });
}
} }
(void)({ const Value t130348 = A3_60440; ({ const Value t130349[] = {Value(1.0)}; invoke(t130348, NM(2), SITE(88776), t130349, uint32_t(1)); }); });
(void)({ const Value t130350 = B13_60441; ({ const Value t130351[] = {Value(1.0)}; invoke(t130350, NM(2), SITE(88777), t130351, uint32_t(1)); }); });
(void)({ const Value t130352 = C6_60442; ({ const Value t130353[] = {Value(0.0)}; invoke(t130352, NM(2), SITE(88778), t130353, uint32_t(1)); }); });
(void)({ const Value t130354 = R4_60443; ({ const Value t130355[] = {Value((2.0 * num(element(s2_60439, (n3_60433 - 1.0)))))}; invoke(t130354, NM(2), SITE(88779), t130355, uint32_t(1)); }); });
if ((n3_60433 == 1.0)) {
{
(void)({ const Value t130356 = listed({element(s2_60439, 0.0), element(s2_60439, 0.0)}); put(T5_60435, k_60438, t130356); t130356; });
continue;
}
}
if ((n3_60433 > 1.0)) {
{ double i_60448 = 1.0;
for (; (i_60448 <= n3_60433); (i_60448 = (i_60448 + 1.0))) {
{
double w_60449 = ({ Value t130358 = element(A3_60440, i_60448); (num(t130358) / num(element(B13_60441, (i_60448 - 1.0)))); });
(void)({ const Value t130359 = B13_60441; const Value t130360 = Value(i_60448); const Value t130361 = element(t130359, t130360); const double t130362 = (num(t130361) - (w_60449 * num(element(C6_60442, (i_60448 - 1.0))))); put(t130359, t130360, Value(t130362)); t130362; });
(void)({ const Value t130363 = R4_60443; const Value t130364 = Value(i_60448); const Value t130365 = element(t130363, t130364); const double t130366 = (num(t130365) - (w_60449 * num(element(R4_60443, (i_60448 - 1.0))))); put(t130363, t130364, Value(t130366)); t130366; });
}
} }
}
Value t_60444 = ({ const Value t130367 = Value(array()); put(T5_60435, k_60438, t130367); t130367; });
(void)({ const double t130369 = ({ Value t130368 = element(R4_60443, n3_60433); (num(t130368) / num(element(B13_60441, n3_60433))); }); put(t_60444, Value(n3_60433), Value(t130369)); t130369; });
{ double i_60450 = (n3_60433 - 1.0);
for (; (i_60450 >= 0.0); (i_60450 = (i_60450 - 1.0))) {
(void)({ double t130375 = i_60450; ({ const double t130374 = ({ double t130373 = ({ Value t130372 = element(R4_60443, i_60450); (num(t130372) - ({ Value t130371 = element(C6_60442, i_60450); (num(t130371) * num(element(t_60444, (i_60450 + 1.0)))); })); }); (t130373 / num(element(B13_60441, i_60450))); }); put(t_60444, Value(t130375), Value(t130374)); t130374; }); });
} }
}
}
{ Value i_60451 = from3_60430;
for (; less(i_60451, to_60431, 0); (i_60451 = Value((num(i_60451) + 1.0)))) {
{
Value a2_60452 = element(q2_60429, i_60451); Value b_60453 = element(q2_60429, add(i_60451, Value(1.0))); double d_60454 = (num(element(h4_60434, i_60451)) / 3.0);
(void)({ const Value t130377 = p_60428; ({ const Value t130378[] = {({ Value t130380 = get(a2_60452, NM(7), SITE(88780)); add(t130380, Value((num(({ Value t130379 = get(T5_60435, NM(7), SITE(88781)); element(t130379, i_60451); })) * d_60454))); }), ({ Value t130382 = get(a2_60452, NM(8), SITE(88782)); add(t130382, Value((num(({ Value t130381 = get(T5_60435, NM(8), SITE(88783)); element(t130381, i_60451); })) * d_60454))); }), Value(({ Value t130384 = get(b_60453, NM(7), SITE(88784)); (num(t130384) - (num(({ Value t130383 = get(T5_60435, NM(7), SITE(88785)); element(t130383, add(i_60451, Value(1.0))); })) * d_60454)); })), Value(({ Value t130386 = get(b_60453, NM(8), SITE(88786)); (num(t130386) - (num(({ Value t130385 = get(T5_60435, NM(8), SITE(88787)); element(t130385, add(i_60451, Value(1.0))); })) * d_60454)); })), get(b_60453, NM(7), SITE(88788)), get(b_60453, NM(8), SITE(88789))}; invoke(t130377, NM(228), SITE(88790), t130378, uint32_t(6)); }); });
}
} }
return undefined;
}
// tins 48143
Value w9589(const Call& c) { Globals& G = *now_; (void)c;      
return G.tins_1729;
}
// lights3 48354
Value f9646(Value a2_60827, Value b_60828, double m3_60829, Value N8_60785) { 
return ({ const Value t131173 = get(N8_60785, NM(72), SITE(89277)); ({ const Value t131174[] = {Value(function(w9647, "", 1, {a2_60827, Value(m3_60829), b_60828}, 2))}; invoke(t131173, NM(55), SITE(89278), t131174, uint32_t(1)); }); });
}
// drop 49996
Value w9791(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_61826 = c[0]; Value q2_61827 = c[1]; 
(void)({ const Value t132732 = get(self, NM(456), SITE(89755)); ({ const Value t132733[] = {key7_61826}; invoke(t132732, NM(516), SITE(89756), t132733, uint32_t(1)); }); });
if (truthy(get(q2_61827, NM(514), SITE(89757)))) {
{
(void)({ const Value t132734 = get(self, NM(456), SITE(89758)); ({ const Value t132735[] = {get(get(q2_61827, NM(514), SITE(89759)), NM(208), SITE(89760))}; invoke(t132734, NM(516), SITE(89761), t132735, uint32_t(1)); }); });
(void)({ const Value t132736 = self; ({ const Value t132737[] = {get(q2_61827, NM(514), SITE(89762))}; invoke(t132736, NM(488), SITE(89763), t132737, uint32_t(1)); }); });
(void)({ const Value t132738 = null; set(q2_61827, NM(514), t132738, SITE(89764)); t132738; });
}
}
(void)({ const Value t132739 = self; ({ const Value t132740[] = {q2_61827}; invoke(t132739, NM(488), SITE(89765), t132740, uint32_t(1)); }); });
return undefined;
}
// yAt 52052
Value f9923(Value h4_62549, Value K_62516, Value G17_62527, Value z_62525) { 
return ({ const Value t135380 = K_62516; ({ const Value t135381[] = {add(G17_62527, h4_62549), z_62525}; invoke(t135380, NM(312), SITE(92019), t135381, uint32_t(2)); }); });
}
// constructor 52196
Value w9936(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_62615 = c[0]; 
(void)({ const Value t135467 = world_62615; set(self, NM(4), t135467, SITE(92068)); t135467; });
(void)({ const Value t135468 = null; set(self, NM(148), t135468, SITE(92069)); t135468; });
(void)({ const double t135469 = 0.0; set(self, NM(1219), Value(t135469), SITE(92070)); t135469; });
(void)({ const double t135470 = 0.0; set(self, NM(1710), Value(t135470), SITE(92071)); t135470; });
(void)({ const double t135471 = 0.0; set(self, NM(2982), Value(t135471), SITE(92072)); t135471; });
(void)({ const double t135472 = 0.0; set(self, NM(543), Value(t135472), SITE(92073)); t135472; });
(void)({ const double t135473 = 1.0; set(self, NM(923), Value(t135473), SITE(92074)); t135473; });
(void)({ const Value t135475 = ({ const Value t135474[] = {self}; construct(G.Wild_1662, t135474, uint32_t(1)); }); set(self, NM(1071), t135475, SITE(92075)); t135475; });
(void)({ const Value t135476 = G.soft3_6493; set(self, NM(882), t135476, SITE(92076)); t135476; });
return self;
}
// band6 52415
Value f9957(Value a2_62792, Value b_62793, Value c2_62768, Value R4_62767) { 
(void)({ const Value t135888 = c2_62768; invoke(t135888, NM(174), SITE(92478), nullptr, uint32_t(0)); });
(void)({ const Value t135889 = R4_62767; ({ const Value t135890[] = {a2_62792}; invoke(t135889, NM(202), SITE(92479), t135890, uint32_t(1)); }); });
(void)({ const Value t135891 = R4_62767; ({ const Value t135892[] = {b_62793}; invoke(t135891, NM(562), SITE(92480), t135892, uint32_t(1)); }); });
(void)({ const Value t135893 = c2_62768; invoke(t135893, NM(179), SITE(92481), nullptr, uint32_t(0)); });
return undefined;
}
// shade 53221
Value w10018(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_63560 = c[0]; Value l_63561 = c[1]; Value t137065 = c[2]; if (t137065.undef()) t137065 = Value(0.45); Value al_63562 = t137065; Value t137066 = c[3]; if (t137066.undef()) t137066 = Value(0.035); Value b_63563 = t137066; 
(void)({ Value t137067 = get(self, NM(7), SITE(93438)); double t137068 = Jmax(num(b_63563), (2.0 / num(get(self, NM(158), SITE(93439))))); f1813(t137067, a2_63560, Value(0.0), l_63561, Value(t137068), listed({Value(5.0), Value(7.0), Value(9.0)}), al_63562); });
return undefined;
}
// bottles 53555
Value w10050(const Call& c) { Globals& G = *now_; (void)c;     Value p_63681 = c[0]; 
(void)({ const Value t137418 = p_63681; ({ const Value t137419[] = {Value(0.0), Value(0.32), Value(0.45)}; invoke(t137418, NM(330), SITE(93633), t137419, uint32_t(3)); }); });
for (Walk t137420(listed({listed({Value((-0.13)), Value(1.3), TX(1681)}), listed({Value(0.12), Value(1.12), TX(3866)})})); t137420.next();) { const Value t137421 = listOf(t137420.now()); Value a2_63682 = element(t137421, 0.0); Value h4_63683 = element(t137421, 1.0); Value c2_63684 = element(t137421, 2.0);
{
(void)({ const Value t137422 = p_63681; ({ const Value t137423[] = {Value((num(a2_63682) - 0.105)), Value(0.1), Value(0.21), Value((num(h4_63683) - 0.25)), ({ const Value t137424 = p_63681; ({ const Value t137425[] = {Value((num(a2_63682) - 0.1)), Value(0.0), add(a2_63682, Value(0.1)), Value(0.0), listed({Value(0.0), TX(7100)}), listed({Value(0.35), c2_63684}), listed({Value(1.0), TX(7101)})}; invoke(t137424, NM(251), SITE(93634), t137425, uint32_t(7)); }); }), Value(1.0), Value(0.06)}; invoke(t137422, NM(152), SITE(93635), t137423, uint32_t(7)); }); });
(void)({ const Value t137426 = p_63681; ({ const Value t137427[] = {Value((num(a2_63682) - 0.03)), Value((num(h4_63683) - 0.15)), Value(0.06), Value(0.1), TX(3881)}; invoke(t137426, NM(152), SITE(93636), t137427, uint32_t(5)); }); });
(void)({ const Value t137428 = p_63681; ({ const Value t137429[] = {add(a2_63682, Value(0.05)), Value((num(h4_63683) - 0.08)), Value(0.035), TX(378)}; invoke(t137428, NM(137), SITE(93637), t137429, uint32_t(4)); }); });
}
}
(void)({ const Value t137430 = p_63681; ({ const Value t137431[] = {listed({listed({Value((-0.27)), Value(0.08)}), listed({Value(0.27), Value(0.08)})}), TX(5617), Value(0.04)}; invoke(t137430, NM(270), SITE(93638), t137431, uint32_t(3)); }); });
(void)({ const Value t137432 = p_63681; ({ const Value t137433[] = {Value(0.24), Value(0.1), Value(0.1), TX(233)}; invoke(t137432, NM(137), SITE(93639), t137433, uint32_t(4)); }); });
(void)({ const Value t137434 = p_63681; ({ const Value t137435[] = {listed({listed({Value((-0.26)), Value(0.75)}), listed({Value(0.26), Value(0.75)})}), TX(1682), Value(0.02)}; invoke(t137434, NM(198), SITE(93640), t137435, uint32_t(3)); }); });
(void)({ const Value t137436 = p_63681; ({ const Value t137437[] = {TX(7102), Value(0.0), G.RED7_1689, Value(0.018)}; invoke(t137436, NM(232), SITE(93641), t137437, uint32_t(4)); }); });
(void)({ const Value t137438 = p_63681; ({ const Value t137439[] = {TX(7103), Value(0.0), TX(4018), Value(0.018)}; invoke(t137438, NM(232), SITE(93642), t137439, uint32_t(4)); }); });
return undefined;
}
// warbird 54074
Value w10122(const Call& c) { (void)c;     Value p_63884 = c[0]; Value G17_63885 = c[1]; Value t138040 = c[2]; if (t138040.undef()) t138040 = Value(0.0); Value pitch_63886 = t138040; Value t138041 = c[3]; if (t138041.undef()) t138041 = Value(0.0); Value j_63887 = t138041; Value t138042 = c[4]; if (t138042.undef()) t138042 = Value(object()); Value o_63888 = t138042; 
return ({ const Value t138043 = p_63884; ({ const Value t138044[] = {Value(0.0), get(G17_63885, NM(152), SITE(93971)), Value(function(w10123, "", 1, {G17_63885, j_63887, o_63888}, 2)), pitch_63886}; invoke(t138043, NM(447), SITE(93972), t138044, uint32_t(4)); }); });
}
// near4 55569
Value w10206(const Call& c) { Globals& G = *now_; (void)c;     Value X_64286 = c[0]; Value x_64287 = c[1]; Value w_64288 = c[2]; 
Value n3_64289 = lengthOf(X_64286, SITE(94474));
(void)(x_64287 = ({ const Value t138761[] = {x_64287, element(X_64286, 0.0), element(X_64286, (num(n3_64289) - 1.0))}; call(G.clamp4_224, undefined, t138761, uint32_t(3)); }));
double i_64290 = 0.0;
while ((({ double t138762 = i_64290; (t138762 < (num(n3_64289) - 2.0)); }) && ({ Value t138763 = x_64287; less(t138763, element(X_64286, (i_64290 + 1.0)), 1); }))) {
(i_64290 = (i_64290 + 1.0));
}
double h4_64291 = ({ Value t138764 = element(X_64286, (i_64290 + 1.0)); (num(t138764) - num(element(X_64286, i_64290))); }); double t_64292 = (({ Value t138765 = x_64287; (num(t138765) - num(element(X_64286, i_64290))); }) / h4_64291); double t2_64293 = (t_64292 * t_64292); double t3_64294 = (t2_64293 * t_64292); double a2_64295 = (((2.0 * t3_64294) - (3.0 * t2_64293)) + 1.0); double b_64296 = ((t3_64294 - (2.0 * t2_64293)) + t_64292); double c2_64297 = (((-2.0) * t3_64294) + (3.0 * t2_64293)); double d_64298 = (t3_64294 - t2_64293);
(void)({ const double t138767 = ({ const double t138766 = 0.0; put(w_64288, Value(3.0), Value(t138766)); t138766; }); put(w_64288, Value(0.0), Value(t138767)); t138767; });
(void)({ const double t138768 = a2_64295; put(w_64288, Value(1.0), Value(t138768)); t138768; });
(void)({ const double t138769 = c2_64297; put(w_64288, Value(2.0), Value(t138769)); t138769; });
double p_64299 = ((i_64290 > 0.0) ? (h4_64291 / ({ Value t138770 = element(X_64286, (i_64290 + 1.0)); (num(t138770) - num(element(X_64286, (i_64290 - 1.0)))); })) : 0.0); double q2_64300 = (({ double t138772 = i_64290; (t138772 < (num(n3_64289) - 2.0)); }) ? (h4_64291 / ({ Value t138771 = element(X_64286, (i_64290 + 2.0)); (num(t138771) - num(element(X_64286, i_64290))); })) : 0.0);
if (truthy(p_64299)) {
{
(void)({ const Value t138773 = w_64288; const Value t138774 = Value(0.0); const Value t138775 = element(t138773, t138774); const double t138776 = (num(t138775) - (b_64296 * p_64299)); put(t138773, t138774, Value(t138776)); t138776; });
(void)({ const Value t138777 = w_64288; const Value t138778 = Value(2.0); const Value t138779 = element(t138777, t138778); const Value t138780 = add(t138779, Value((b_64296 * p_64299))); put(t138777, t138778, t138780); t138780; });
}
} else {
{
(void)({ const Value t138781 = w_64288; const Value t138782 = Value(1.0); const Value t138783 = element(t138781, t138782); const double t138784 = (num(t138783) - b_64296); put(t138781, t138782, Value(t138784)); t138784; });
(void)({ const Value t138785 = w_64288; const Value t138786 = Value(2.0); const Value t138787 = element(t138785, t138786); const Value t138788 = add(t138787, Value(b_64296)); put(t138785, t138786, t138788); t138788; });
}
}
if (truthy(q2_64300)) {
{
(void)({ const Value t138789 = w_64288; const Value t138790 = Value(1.0); const Value t138791 = element(t138789, t138790); const double t138792 = (num(t138791) - (d_64298 * q2_64300)); put(t138789, t138790, Value(t138792)); t138792; });
(void)({ const Value t138793 = w_64288; const Value t138794 = Value(3.0); const Value t138795 = element(t138793, t138794); const Value t138796 = add(t138795, Value((d_64298 * q2_64300))); put(t138793, t138794, t138796); t138796; });
}
} else {
{
(void)({ const Value t138797 = w_64288; const Value t138798 = Value(1.0); const Value t138799 = element(t138797, t138798); const double t138800 = (num(t138799) - d_64298); put(t138797, t138798, Value(t138800)); t138800; });
(void)({ const Value t138801 = w_64288; const Value t138802 = Value(2.0); const Value t138803 = element(t138801, t138802); const Value t138804 = add(t138803, Value(d_64298)); put(t138801, t138802, t138804); t138804; });
}
}
return Value(i_64290);
}
// scree 61842
Value w10337(const Call& c) { Globals& G = *now_; (void)c;     Value K_65052 = c[0]; Value P15_65053 = c[1]; Value w_65054 = c[2]; Value h4_65055 = c[3]; Value s2_65056 = c[4]; Value t140348 = c[5]; if (t140348.undef()) t140348 = listed({Value(172.0), Value(164.0), Value(150.0)}); Value col_65057 = t140348; 
Value l_65058 = listed({listed({Value((((-num(w_65054)) * 1.25) - 260.0)), Value((-190.0))}), listed({Value(((-num(w_65054)) - 30.0)), Value((-20.0))}), listed({Value((-num(w_65054))), Value((-8.0))})});
{ double e_65059 = 0.0;
for (; (e_65059 <= 16.0); (e_65059 = (e_65059 + 1.0))) {
{
double u_65060 = (e_65059 / 16.0);
(void)({ const Value t140350 = l_65058; ({ const Value t140351[] = {listed({Value(({ double t140352 = (-num(w_65054)); (t140352 + ((2.0 * num(w_65054)) * u_65060)); })), Value(({ double t140354 = (num(h4_65055) * Jpow(std::sin((M_PI * u_65060)), 0.7)); (t140354 * (0.7 + (0.5 * num(({ const Value t140353[] = {s2_65056, Value((70.0 + e_65059))}; call(G.hash_228, undefined, t140353, uint32_t(2)); }))))); }))})}; invoke(t140350, NM(2), SITE(95384), t140351, uint32_t(1)); }); });
}
} }
(void)({ const Value t140355 = l_65058; ({ const Value t140356[] = {listed({w_65054, Value((-8.0))}), listed({add(w_65054, Value(30.0)), Value((-20.0))}), listed({Value(((num(w_65054) * 1.25) + 260.0)), Value((-190.0))})}; invoke(t140355, NM(2), SITE(95385), t140356, uint32_t(3)); }); });
(void)({ const Value t140357 = P15_65053; ({ const Value t140358[] = {l_65058, ({ const Value t140359 = K_65052; ({ const Value t140360[] = {col_65057, Value(0.7)}; invoke(t140359, NM(296), SITE(95386), t140360, uint32_t(2)); }); }), Value(false)}; invoke(t140357, NM(260), SITE(95387), t140358, uint32_t(3)); }); });
return undefined;
}
// function 63049
Value w10464(const Call& c) { Globals& G = *now_; (void)c;   const Value first3_65822 = c.fn->held_()[0];  Value K_65823 = c[0]; Value n3_65824 = c[1]; Value z_65825 = c[2]; Value i0_65826 = c[3]; Value N8_65827 = c[4]; Value x02_65828 = c[5]; Value dx_65829 = c[6]; Value SP_65830 = c[7]; Value Y_65831 = c[8]; 
(void)({ const Value t142459[] = {K_65823, n3_65824, z_65825, i0_65826, N8_65827, x02_65828, dx_65829, SP_65830, Y_65831}; call(first3_65822, undefined, t142459, uint32_t(9)); });
Value sd_65832 = get(get(K_65823, NM(144), SITE(96702)), NM(131), SITE(96703)); const Value t142460 = K_65823; needObject(t142460); Value c2_65833 = get(t142460, NM(154), SITE(96704)); Value css12_65834 = get(t142460, NM(248), SITE(96705)); double m3_65835 = ({ Value t142461 = get(K_65823, NM(196), SITE(96706)); (num(t142461) / num(add(z_65825, get(K_65823, NM(300), SITE(96707))))); });
if (truthy(({ const Value t142463 = ({ const Value t142462[] = {K_65823, TX(1647)}; call(G.has3_2009, undefined, t142462, uint32_t(2)); }); !truthy(t142463) ? t142463 : Value((equal(z_65825, Value(900.0)) || equal(z_65825, Value(1800.0)))); }))) {
(void)f159(K_65823, n3_65824, z_65825, i0_65826, N8_65827, x02_65828, dx_65829, SP_65830, Y_65831, made(SHAPE(1327), {Value(function(w10465, "share", 2, {K_65823, sd_65832, n3_65824}, 2)), Value((equal(z_65825, Value(900.0)) ? 62.0 : 138.0)), listed({Value(204.0), Value(190.0), Value(170.0)}), Value(5.0), Value((equal(z_65825, Value(900.0)) ? 12.0 : 26.0)), Value(3.0)}));
}
if (truthy(({ const Value t142465 = ({ const Value t142464[] = {K_65823, TX(1659)}; call(G.has3_2009, undefined, t142464, uint32_t(2)); }); !truthy(t142465) ? t142465 : Value(equal(z_65825, Value(1800.0))); }))) {
(void)f159(K_65823, n3_65824, z_65825, i0_65826, N8_65827, x02_65828, dx_65829, SP_65830, Y_65831, made(SHAPE(1327), {Value(function(w10467, "share", 1, {sd_65832, K_65823}, 2)), Value(78.0), listed({Value(128.0), Value(126.0), Value(122.0)}), Value(4.0), Value(64.0), Value(6.0)}));
}
if (truthy(({ const Value t142468 = ({ const Value t142467 = ({ const Value t142466[] = {K_65823, TX(1659)}; call(G.has3_2009, undefined, t142466, uint32_t(2)); }); !truthy(t142467) ? t142467 : Value(less(get(K_65823, NM(347), SITE(96708)), Value(0.5), 0)); }); !truthy(t142468) ? t142468 : Value((((equal(z_65825, Value(260.0)) || equal(z_65825, Value(480.0))) || equal(z_65825, Value(900.0))) || equal(z_65825, Value(1800.0)))); }))) {
{
double G17_65842 = (num(z_65825) * 0.2); double a2_65843 = (std::floor(((num(i0_65826) * num(dx_65829)) / G17_65842)) - 1.0); double b_65844 = (std::ceil(((num(add(i0_65826, N8_65827)) * num(dx_65829)) / G17_65842)) + 1.0); Value y02_65845 = ({ Value t142469 = get(get(K_65823, NM(107), SITE(96709)), NM(8), SITE(96710)); add(t142469, get(get(K_65823, NM(107), SITE(96711)), NM(197), SITE(96712))); });
(void)({ const Value t142470 = c2_65833; invoke(t142470, NM(174), SITE(96713), nullptr, uint32_t(0)); });
double any2_65846 = 0.0;
{ Box* g_65847 = box(Value(a2_65843));
for (bool t142471 = false;; t142471 = true) { if (t142471) { g_65847 = box(g_65847->v); (g_65847->v = Value((num(g_65847->v) + 1.0)));
 } if (!less(g_65847->v, Value(b_65844), 2)) break;
{
double X_65849 = (num(({ Value t142472 = g_65847->v; add(t142472, f10469(1.0, sd_65832, g_65847, n3_65824)); })) * G17_65842);
if ((less(f10469(0.0, sd_65832, g_65847, n3_65824), Value(0.5), 1) || less(({ const Value t142473 = get(K_65823, NM(144), SITE(96714)); ({ const Value t142474[] = {Value(X_65849), Value(function(w10470, "", 1, {}, 2))}; invoke(t142473, NM(317), SITE(96715), t142474, uint32_t(2)); }); }), Value(0.9), 0))) {
continue;
}
Value x_65850 = ({ const Value t142475 = K_65823; ({ const Value t142476[] = {Value(X_65849), z_65825}; invoke(t142475, NM(311), SITE(96716), t142476, uint32_t(2)); }); }); Value y_65851 = ({ Value t142481 = ({ const Value t142477 = K_65823; ({ const Value t142478[] = {({ const Value t142479 = get(K_65823, NM(78), SITE(96717)); ({ const Value t142480[] = {Value(X_65849), z_65825}; invoke(t142479, NM(53), SITE(96718), t142480, uint32_t(2)); }); }), z_65825}; invoke(t142477, NM(312), SITE(96719), t142478, uint32_t(2)); }); }); add(t142481, Value(((num(z_65825) * (0.02 + (0.045 * num(f10469(2.0, sd_65832, g_65847, n3_65824))))) * m3_65835))); }); double w_65852 = ((num(z_65825) * (0.03 + (0.05 * num(f10469(3.0, sd_65832, g_65847, n3_65824))))) * m3_65835); double h4_65853 = (w_65852 * (0.1 + (0.1 * num(f10469(4.0, sd_65832, g_65847, n3_65824)))));
if ((less(y_65851, y02_65845, 1) || (h4_65853 < 0.8))) {
continue;
}
(void)(any2_65846 = 1.0);
{ double e_65856 = 0.0;
for (; (e_65856 <= 9.0); (e_65856 = (e_65856 + 1.0))) {
{
double t_65857 = ({ double t142483 = (e_65856 / 9.0); (t142483 * G.TAU7_420); }); double k_65858 = (0.8 + (0.35 * num(({ const Value t142484[] = {sd_65832, g_65847->v, Value(Jmod(e_65856, 9.0))}; call(G.hash_228, undefined, t142484, uint32_t(3)); }))));
(void)({ const Value t142485 = c2_65833; const Value t142486 = element(t142485, (truthy(e_65856) ? TX(106) : TX(107))); ({ const Value t142487[] = {add(add(x_65850, Value(((std::cos(t_65857) * w_65852) * k_65858))), Value((h4_65853 * std::sin(t_65857)))), add(y_65851, Value(((std::sin(t_65857) * h4_65853) * k_65858)))}; call(t142486, t142485, t142487, uint32_t(2)); }); });
}
} }
(void)({ const Value t142488 = c2_65833; invoke(t142488, NM(179), SITE(96720), nullptr, uint32_t(0)); });
}
} }
if (truthy(any2_65846)) {
{
(void)({ const Value t142494 = ({ const Value t142489[] = {({ const Value t142490 = K_65823; ({ const Value t142491[] = {z_65825, ({ const Value t142492 = get(K_65823, NM(186), SITE(96721)); ({ const Value t142493[] = {listed({Value(220.0), Value(226.0), Value(230.0)})}; invoke(t142492, NM(282), SITE(96722), t142493, uint32_t(1)); }); })}; invoke(t142490, NM(299), SITE(96723), t142491, uint32_t(2)); }); }), Value(0.85)}; call(css12_65834, undefined, t142489, uint32_t(2)); }); set(c2_65833, NM(25), t142494, SITE(96724)); t142494; });
(void)({ const Value t142495 = c2_65833; invoke(t142495, NM(176), SITE(96725), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t142497 = ({ const Value t142496[] = {K_65823, TX(7342)}; call(G.has3_2009, undefined, t142496, uint32_t(2)); }); !truthy(t142497) ? t142497 : Value((((equal(z_65825, Value(260.0)) || equal(z_65825, Value(480.0))) || equal(z_65825, Value(900.0))) || equal(z_65825, Value(1800.0)))); }))) {
{
Value l_65859 = Value(array()); double gap3_65860 = (num(element(made(SHAPE(1634), {Value(4.4), Value(7.0), Value(11.0), Value(24.0)}), z_65825)) * m3_65835); double rows4_65861 = (equal(z_65825, Value(260.0)) ? 5.0 : 7.0);
{ double q2_65862 = 0.0;
for (; (q2_65862 < rows4_65861); (q2_65862 = (q2_65862 + 1.0))) {
{
double G17_65863 = 14.0;
bool on13_65864 = false;
{ double i_65865 = 0.0;
for (; less(Value(i_65865), N8_65827, 0); (i_65865 = (i_65865 + 1.0))) {
{
double X_65866 = (num(add(i0_65826, Value(i_65865))) * num(dx_65829)); double g_65867 = std::floor((num(add(i0_65826, Value(i_65865))) / G17_65863)); bool yes_65868 = (less(({ const Value t142500[] = {sd_65832, Value((1680.0 + q2_65862)), Value(g_65867), n3_65824}; call(G.hash_228, undefined, t142500, uint32_t(4)); }), Value(0.78), 0) && less(({ const Value t142501 = get(K_65823, NM(144), SITE(96726)); ({ const Value t142502[] = {Value(X_65866), Value(function(w10471, "", 1, {}, 2))}; invoke(t142501, NM(317), SITE(96727), t142502, uint32_t(2)); }); }), Value(0.6), 1));
if (!yes_65868) {
{
(void)(on13_65864 = false);
continue;
}
}
Value x_65869 = add(x02_65828, Value((i_65865 * num(SP_65830)))); Value y_65870 = ({ Value t142507 = ({ Value t142505 = element(Y_65831, i_65865); add(t142505, Value((gap3_65860 * ({ double t142504 = (q2_65862 + 0.6); (t142504 + (0.3 * num(({ const Value t142503[] = {sd_65832, Value(1685.0), Value(g_65867), Value(q2_65862)}; call(G.hash_228, undefined, t142503, uint32_t(4)); })))); })))); }); add(t142507, Value((1.6 * num(({ const Value t142506[] = {sd_65832, Value((1690.0 + q2_65862)), Value((X_65866 / (num(z_65825) * 0.1)))}; call(G.noise_229, undefined, t142506, uint32_t(3)); }))))); });
(void)({ const Value t142508 = l_65859; ({ const Value t142509[] = {listed({x_65869, y_65870, Value(on13_65864)})}; invoke(t142508, NM(2), SITE(96728), t142509, uint32_t(1)); }); });
(void)(on13_65864 = true);
}
} }
}
} }
(void)({ const Value t142510 = c2_65833; invoke(t142510, NM(174), SITE(96729), nullptr, uint32_t(0)); });
for (Walk t142511(l_65859); t142511.next();) { const Value t142512 = listOf(t142511.now()); Value x_65872 = element(t142512, 0.0); Value y_65873 = element(t142512, 1.0); Value on13_65874 = element(t142512, 2.0);
(void)({ const Value t142513 = c2_65833; const Value t142514 = element(t142513, (truthy(on13_65874) ? TX(106) : TX(107))); ({ const Value t142515[] = {x_65872, y_65873}; call(t142514, t142513, t142515, uint32_t(2)); }); });
}
(void)({ const Value t142523 = ({ const Value t142516[] = {({ const Value t142517 = K_65823; ({ const Value t142518[] = {z_65825, ({ const Value t142519 = K_65823; ({ const Value t142520[] = {({ const Value t142521 = get(K_65823, NM(186), SITE(96730)); ({ const Value t142522[] = {listed({Value(150.0), Value(142.0), Value(122.0)})}; invoke(t142521, NM(282), SITE(96731), t142522, uint32_t(1)); }); }), Value(0.5)}; invoke(t142519, NM(296), SITE(96732), t142520, uint32_t(2)); }); })}; invoke(t142517, NM(299), SITE(96733), t142518, uint32_t(2)); }); }), Value(0.62)}; call(css12_65834, undefined, t142516, uint32_t(2)); }); set(c2_65833, NM(173), t142523, SITE(96734)); t142523; });
(void)({ const double t142524 = Jmax(0.7, (1.1 * m3_65835)); set(c2_65833, NM(177), Value(t142524), SITE(96735)); t142524; });
(void)({ const Value t142525 = c2_65833; invoke(t142525, NM(178), SITE(96736), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t142527 = ({ const Value t142526[] = {K_65823, TX(7342)}; call(G.has3_2009, undefined, t142526, uint32_t(2)); }); !truthy(t142527) ? t142527 : Value((equal(z_65825, Value(260.0)) || equal(z_65825, Value(150.0)))); }))) {
for (Walk t142528(({ const Value t142530 = (equal(z_65825, Value(260.0)) ? listed({Value(240.0), Value(224.0), Value(209.0), Value(195.0), Value(182.0), Value(170.0), Value(159.0)}) : listed({Value(147.0), Value(138.0), Value(130.0), Value(123.0)})); invoke(t142530, NM(51), SITE(96737), nullptr, uint32_t(0)); })); t142528.next();) { const Value t142529 = listOf(t142528.now()); Value e_65875 = element(t142529, 0.0); Value zz_65876 = element(t142529, 1.0);
(void)f162(K_65823, made(SHAPE(1326), {zz_65876, Value(6.0), Value(84.0), Value(6.0), Value(0.74), Value((20.0 + double(i32((num(zz_65876) / 46.0)) | i32(0.0)))), Value(function(w10472, "has", 1, {}, 2)), G.strip_2013}));
}
}
if (truthy(({ const Value t142532 = ({ const Value t142531[] = {K_65823, TX(7342)}; call(G.has3_2009, undefined, t142531, uint32_t(2)); }); !truthy(t142532) ? t142532 : Value((equal(z_65825, Value(95.0)) || equal(z_65825, Value(68.0)))); }))) {
for (Walk t142533((equal(z_65825, Value(95.0)) ? listed({Value(114.0), Value(106.0), Value(99.0)}) : listed({Value(90.0), Value(84.0), Value(78.0)}))); t142533.next();) { Value zz_65878 = t142533.now();
(void)f162(K_65823, made(SHAPE(1326), {zz_65878, Value(5.0), Value(110.0), Value(8.0), Value(0.52), Value((26.0 + (equal(z_65825, Value(68.0)) ? 1.0 : 0.0))), Value(function(w10473, "has", 1, {}, 2)), G.strip_2013}));
}
}
if (truthy(({ const Value t142535 = ({ const Value t142534[] = {K_65823, TX(2420)}; call(G.has3_2009, undefined, t142534, uint32_t(2)); }); !truthy(t142535) ? t142535 : Value(((equal(z_65825, Value(480.0)) || equal(z_65825, Value(900.0))) || equal(z_65825, Value(1800.0)))); }))) {
{
Value d_65881 = Value(array()); Value D10_65882 = Value(array());
{ double i_65888 = 0.0;
for (; less(Value(i_65888), N8_65827, 0); (i_65888 = (i_65888 + 1.0))) {
{
double X_65889 = (num(add(i0_65826, Value(i_65888))) * num(dx_65829)); Value w_65890 = f10474(X_65889, K_65823); double v_65891 = (truthy(w_65890) ? Jmax(0.0, (num(add(({ Value t142539 = ({ const Value t142537[] = {sd_65832, add(Value(1700.0), n3_65824), Value((X_65889 / (num(z_65825) * 0.34)))}; call(G.noise_229, undefined, t142537, uint32_t(3)); }); add(t142539, Value((0.5 * num(({ const Value t142538[] = {sd_65832, add(Value(1705.0), n3_65824), Value((X_65889 / (num(z_65825) * 0.1)))}; call(G.noise_229, undefined, t142538, uint32_t(3)); }))))); }), w_65890)) - 0.42)) : 0.0);
(void)({ const Value t142540 = d_65881; ({ const Value t142541[] = {Value(v_65891)}; invoke(t142540, NM(2), SITE(96738), t142541, uint32_t(1)); }); });
(void)({ const Value t142542 = D10_65882; ({ const Value t142543[] = {Value(((((Jmin(1.0, (v_65891 * 1.7)) * (0.72 + (0.5 * num(({ const Value t142544[] = {sd_65832, add(Value(1707.0), n3_65824), Value((X_65889 / (num(z_65825) * 0.07)))}; call(G.noise_229, undefined, t142544, uint32_t(3)); }))))) * num(z_65825)) * 0.07) * m3_65835))}; invoke(t142542, NM(2), SITE(96739), t142543, uint32_t(1)); }); });
}
} }
Value base10_65883 = ({ const Value t142545 = K_65823; ({ const Value t142546[] = {({ const Value t142547 = get(K_65823, NM(186), SITE(96740)); ({ const Value t142548[] = {(truthy(({ const Value t142553[] = {K_65823, TX(7343)}; call(G.has3_2009, undefined, t142553, uint32_t(2)); })) ? ({ const Value t142549 = K_65823; ({ const Value t142550[] = {listed({Value(76.0), Value(90.0), Value(58.0)}), listed({Value(122.0), Value(104.0), Value(56.0)}), Value((num(get(K_65823, NM(295), SITE(96741))) * 0.7))}; invoke(t142549, NM(249), SITE(96742), t142550, uint32_t(3)); }); }) : ({ const Value t142551 = K_65823; ({ const Value t142552[] = {listed({Value(59.0), Value(72.0), Value(49.0)}), listed({Value(92.0), Value(88.0), Value(54.0)}), Value((num(get(K_65823, NM(295), SITE(96743))) * 0.35))}; invoke(t142551, NM(249), SITE(96744), t142552, uint32_t(3)); }); }))}; invoke(t142547, NM(282), SITE(96745), t142548, uint32_t(1)); }); }), Value(0.45)}; invoke(t142545, NM(296), SITE(96746), t142546, uint32_t(2)); }); }); double R4_65884 = (equal(z_65825, Value(480.0)) ? 5.0 : (equal(z_65825, Value(900.0)) ? 4.0 : 3.0));
{ Box* e_65894 = box(Value(0.0));
for (bool t142554 = false;; t142554 = true) { if (t142554) { e_65894 = box(e_65894->v); (e_65894->v = Value((num(e_65894->v) + 1.0)));
 } if (!less(e_65894->v, Value(R4_65884), 0)) break;
{
double a2_65895 = (-1.0);

(void)({ const Value t142555 = c2_65833; invoke(t142555, NM(174), SITE(96747), nullptr, uint32_t(0)); });
{ double i_65900 = 0.0;
for (; less(Value(i_65900), N8_65827, 2); (i_65900 = (i_65900 + 1.0))) {
{
if ((f10477(i_65900, N8_65827, d_65881, e_65894) && (a2_65895 < 0.0))) {
(void)(a2_65895 = i_65900);
}
if ((f10477(i_65900, N8_65827, d_65881, e_65894) || (a2_65895 < 0.0))) {
continue;
}
if ((({ double t142557 = i_65900; (t142557 - a2_65895); }) > 2.0)) {
{
(void)({ const Value t142558 = c2_65833; ({ const Value t142559[] = {add(x02_65828, Value((a2_65895 * num(SP_65830)))), f10478(a2_65895, Y_65831, D10_65882, e_65894, R4_65884)}; invoke(t142558, NM(181), SITE(96748), t142559, uint32_t(2)); }); });
{ double q2_65901 = (a2_65895 + 1.0);
for (; ({ double t142561 = q2_65901; (t142561 < i_65900); }); (q2_65901 = (q2_65901 + 1.0))) {
(void)({ const Value t142562 = c2_65833; ({ const Value t142563[] = {add(x02_65828, Value(((q2_65901 - 0.5) * num(SP_65830)))), Value(({ double t142566 = (num(({ Value t142564 = f10478(q2_65901, Y_65831, D10_65882, e_65894, R4_65884); add(t142564, f10478((q2_65901 - 1.0), Y_65831, D10_65882, e_65894, R4_65884)); })) / 2.0); (t142566 - (1.6 * ({ double t142565 = q2_65901; f10476(t142565, num(e_65894->v), d_65881, sd_65832, i0_65826, m3_65835); }))); })), add(x02_65828, Value((q2_65901 * num(SP_65830)))), Value(({ Value t142568 = f10478(q2_65901, Y_65831, D10_65882, e_65894, R4_65884); (num(t142568) - (0.2 * ({ double t142567 = q2_65901; f10476(t142567, num(e_65894->v), d_65881, sd_65832, i0_65826, m3_65835); }))); }))}; invoke(t142562, NM(227), SITE(96749), t142563, uint32_t(4)); }); });
} }
{ double q2_65902 = (i_65900 - 1.0);
for (; ({ double t142570 = q2_65902; (t142570 >= a2_65895); }); (q2_65902 = (q2_65902 - 1.0))) {
(void)({ const Value t142571 = c2_65833; ({ const Value t142572[] = {add(x02_65828, Value((q2_65902 * num(SP_65830)))), ({ Value t142575 = ({ Value t142573 = f10478(q2_65902, Y_65831, D10_65882, e_65894, R4_65884); add(t142573, Value((num(element(D10_65882, q2_65902)) / R4_65884))); }); add(t142575, Value(((0.5 + (2.4 * num(({ const Value t142574[] = {sd_65832, Value(1708.0), add(i0_65826, Value(q2_65902)), e_65894->v}; call(G.hash_228, undefined, t142574, uint32_t(4)); })))) * m3_65835))); })}; invoke(t142571, NM(180), SITE(96750), t142572, uint32_t(2)); }); });
} }
(void)({ const Value t142576 = c2_65833; invoke(t142576, NM(179), SITE(96751), nullptr, uint32_t(0)); });
}
}
(void)(a2_65895 = (-1.0));
}
} }
(void)({ const Value t142583 = ({ const Value t142577[] = {({ const Value t142578 = K_65823; ({ const Value t142579[] = {z_65825, ({ const Value t142580 = K_65823; ({ const Value t142581[] = {base10_65883, (truthy(double(i32(num(e_65894->v)) & i32(1.0))) ? G.BLACK2_423 : G.WHITE2_421), Value((truthy(double(i32(num(e_65894->v)) & i32(1.0))) ? 0.1 : ({ double t142582 = (0.035 * (R4_65884 - num(e_65894->v))); (t142582 * num(get(get(K_65823, NM(186), SITE(96752)), NM(278), SITE(96753)))); })))}; invoke(t142580, NM(249), SITE(96754), t142581, uint32_t(3)); }); })}; invoke(t142578, NM(299), SITE(96755), t142579, uint32_t(2)); }); })}; call(css12_65834, undefined, t142577, uint32_t(1)); }); set(c2_65833, NM(25), t142583, SITE(96756)); t142583; });
(void)({ const Value t142584[] = {Value(function(w10479, "", 0, {c2_65833}, 2))}; call(G.plain_468, undefined, t142584, uint32_t(1)); });
}
} }
}
}
if (truthy(({ const Value t142586 = ({ const Value t142585[] = {K_65823, TX(7343)}; call(G.has3_2009, undefined, t142585, uint32_t(2)); }); !truthy(t142586) ? t142586 : Value(equal(z_65825, Value(53.0))); }))) {
(void)f162(K_65823, made(SHAPE(1280), {Value(54.0), Value(9.5), Value(114.0), Value(6.0), Value(0.46), Value(7.0), Value(3.0), Value(function(w10480, "has", 1, {}, 2)), G.shore_2012}));
}
return undefined;
}
// r 63062
Value f10469(double q2_65854, Value sd_65832, Box* g_65847, Value n3_65824) { Globals& G = *now_; 
return ({ const Value t142602[] = {sd_65832, Value((1710.0 + q2_65854)), g_65847->v, n3_65824}; call(G.hash_228, undefined, t142602, uint32_t(4)); });
}
// function 63569
Value w10515(const Call& c) { Globals& G = *now_; (void)c;     Value e_66008 = c[0]; 
return ({ const Value t142779 = ({ const Value t142778[] = {e_66008}; call(G.open3_2029, undefined, t142778, uint32_t(1)); }); !truthy(t142779) ? t142779 : Value(less(get(get(e_66008, NM(145), SITE(96917)), NM(40), SITE(96918)), Value(1450.0), 1)); });
}
// function 63569
Value w10516(const Call& c) { Globals& G = *now_; (void)c;     Value e_66009 = c[0]; 
return ({ const Value t142781 = ({ const Value t142780[] = {e_66009}; call(G.day2_2028, undefined, t142780, uint32_t(1)); }); !truthy(t142781) ? t142781 : Value(less(get(get(e_66009, NM(145), SITE(96919)), NM(40), SITE(96920)), Value(1700.0), 1)); });
}
// function 65421
Value w10678(const Call& c) { (void)c;     Value a2_66801 = c[0]; 
return listed({listed({a2_66801, Value(0.0)}), listed({a2_66801, Value(2.6)})});
}
// function 65800
Value w10721(const Call& c) { Globals& G = *now_; (void)c;   const Value K_67040 = c.fn->held_()[0]; const Value q2_67041 = c.fn->held_()[1]; const Value T5_67042 = c.fn->held_()[2];   
return ({ const Value t145548 = G.littles3_2124; ({ const Value t145549[] = {K_67040, q2_67041, T5_67042}; invoke(t145548, NM(3044), SITE(98607), t145549, uint32_t(3)); }); });
}
// hitch 65926
Value w10741(const Call& c) { (void)c;      
return undefined;
}
// highland 66363
Value w10785(const Call& c) { Globals& G = *now_; (void)c;     Value X_67391 = c[0]; Value z_67392 = c[1]; Value base10_67393 = c[2]; Value k_67394 = c[3]; Value sd_67395 = c[4]; 
double off3_67396 = Jmax(0.0, (num(z_67392) - 36.0)); Value R4_67397 = ({ const Value t146420[] = {sd_67395, add(Value(1430.0), k_67394), Value((num(X_67391) / ((num(z_67392) * 0.9) + 320.0)))}; call(G.noise_229, undefined, t146420, uint32_t(3)); }); Value q2_67398 = ({ const Value t146421[] = {sd_67395, add(Value(1440.0), k_67394), Value((num(X_67391) / ((num(z_67392) * 0.2) + 60.0)))}; call(G.noise_229, undefined, t146421, uint32_t(3)); });
if (less(z_67392, Value(1200.0), 0)) {
return Value(({ Value t146424 = ({ Value t146422 = add(base10_67393, Value((off3_67396 * (0.03 + (0.06 * num(R4_67397)))))); add(t146422, Value(((1.0 + (off3_67396 * 0.01)) * num(q2_67398)))); }); (num(t146424) - (2.0 * num(({ const Value t146423[] = {Value(off3_67396), Value(0.0), Value(30.0)}; call(G.ease_227, undefined, t146423, uint32_t(3)); })))); }));
}
return ({ Value t146425 = add(base10_67393, Value((less(z_67392, Value(2500.0), 0) ? (120.0 + (90.0 * num(R4_67397))) : (less(z_67392, Value(5000.0), 0) ? (270.0 + (170.0 * num(R4_67397))) : (420.0 + (330.0 * num(R4_67397))))))); add(t146425, Value((16.0 * num(q2_67398)))); });
}
// species 68125
Value w10889(const Call& c) { (void)c;     Value r_67724 = c[0]; 
return (less(r_67724, Value(0.5), 0) ? listed({TX(7619), Value(0.8), Value(2.0)}) : (less(r_67724, Value(0.72), 0) ? listed({TX(7825), Value(2.0), Value(4.6)}) : (less(r_67724, Value(0.86), 0) ? listed({TX(7621), Value(0.6), Value(1.4)}) : listed({TX(114), Value(0.7), Value(2.8)}))));
}
// shed 68283
Value w10918(const Call& c) { (void)c;     Value P15_67867 = c[0]; Value a2_67868 = c[1]; Value b_67869 = c[2]; Value w_67870 = c[3]; Value h4_67871 = c[4]; Value q2_67872 = c[5]; Value roof5_67873 = c[6]; Value t147120 = c[7]; if (t147120.undef()) t147120 = Value(false); Value open11_67874 = t147120; 
(void)({ const Value t147121 = P15_67867; ({ const Value t147122[] = {a2_67868, b_67869, w_67870, h4_67871, q2_67872}; invoke(t147121, NM(107), SITE(99560), t147122, uint32_t(5)); }); });
(void)({ const Value t147123 = P15_67867; ({ const Value t147124[] = {listed({listed({Value((num(a2_67868) - 0.8)), Value((num(add(b_67869, h4_67871)) - 0.1))}), listed({add(a2_67868, Value((num(w_67870) / 2.0))), ({ Value t147125 = add(b_67869, h4_67871); add(t147125, Value((num(w_67870) * 0.16))); })}), listed({add(add(a2_67868, w_67870), Value(0.8)), Value((num(add(b_67869, h4_67871)) - 0.1))})}), ({ const Value t147126 = P15_67867; ({ const Value t147127[] = {roof5_67873}; invoke(t147126, NM(264), SITE(99561), t147127, uint32_t(1)); }); })}; invoke(t147123, NM(260), SITE(99562), t147124, uint32_t(2)); }); });
if (truthy(open11_67874)) {
(void)({ const Value t147128 = P15_67867; ({ const Value t147129[] = {add(a2_67868, Value((num(w_67870) * 0.12))), b_67869, Value((num(w_67870) * 0.76)), Value((num(h4_67871) * 0.8)), listed({Value(52.0), Value(46.0), Value(42.0)})}; invoke(t147128, NM(107), SITE(99563), t147129, uint32_t(5)); }); });
}
return undefined;
}
// hillletter 69408
Value w11017(const Call& c) { Globals& G = *now_; (void)c;     Value K_68539 = c[0]; Value i_68540 = c[1]; Value T5_68541 = c[2]; 
Value P15_68542 = ({ const Value t149099[] = {K_68539, T5_68541, made(SHAPE(844), {({ const Value t149100 = K_68539; ({ const Value t149101[] = {Value(0.5), get(T5_68541, NM(250), SITE(100730))}; invoke(t149100, NM(30), SITE(100731), t149101, uint32_t(2)); }); })})}; call(G.kit3_2231, undefined, t149099, uint32_t(3)); }); Value l_68543 = listed({listed({Value((-300.0)), Value((-150.0))})});
{ double e_68547 = 0.0;
for (; (e_68547 <= 24.0); (e_68547 = (e_68547 + 1.0))) {
{
double a2_68548 = ((-264.0) + (e_68547 * 22.0));
(void)({ const Value t149103 = l_68543; ({ const Value t149104[] = {listed({Value(a2_68548), Value(((((100.0 * std::exp((-Jpow(((a2_68548 + 4.0) / 104.0), 2.0)))) + (30.0 * std::exp((-Jpow(((a2_68548 - 170.0) / 70.0), 2.0))))) - 12.0) + (5.0 * num(({ const Value t149105[] = {get(i_68540, NM(131), SITE(100732)), Value(e_68547)}; call(G.hash_228, undefined, t149105, uint32_t(2)); })))))})}; invoke(t149103, NM(2), SITE(100733), t149104, uint32_t(1)); }); });
}
} }
(void)({ const Value t149106 = l_68543; ({ const Value t149107[] = {listed({Value(300.0), Value((-150.0))})}; invoke(t149106, NM(2), SITE(100734), t149107, uint32_t(1)); }); });
(void)({ const Value t149108 = P15_68542; ({ const Value t149109[] = {l_68543, ({ const Value t149110 = K_68539; ({ const Value t149111[] = {listed({Value(158.0), Value(118.0), Value(94.0)}), Value(0.7)}; invoke(t149110, NM(296), SITE(100735), t149111, uint32_t(2)); }); })}; invoke(t149108, NM(260), SITE(100736), t149109, uint32_t(2)); }); });
(void)({ const Value t149112[] = {K_68539, P15_68542, l_68543, listed({listed({Value(14.0), Value(130.0)}), listed({Value(300.0), Value(130.0)}), listed({Value(300.0), Value((-150.0))}), listed({Value(70.0), Value((-150.0))}), listed({Value(54.0), Value(10.0)})}), Value(0.13)}; call(G.shade3_2244, undefined, t149112, uint32_t(5)); });
Value q2_68544 = listed({Value(226.0), Value(220.0), Value(206.0)}); double t_68545 = Jmod(num(get(i_68540, NM(131), SITE(100737))), 4.0); Value S37_68546 = element(listed({listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value(9.0), Value(56.0)}), listed({Value(9.0), Value(50.0)}), listed({Value(3.0), Value(50.0)}), listed({Value(3.0), Value(26.0)}), listed({Value((-3.0)), Value(26.0)}), listed({Value((-3.0)), Value(50.0)}), listed({Value((-9.0)), Value(50.0)})})}), listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value((-3.0)), Value(56.0)}), listed({Value((-3.0)), Value(26.0)}), listed({Value((-9.0)), Value(26.0)})}), listed({listed({Value(3.0), Value(56.0)}), listed({Value(9.0), Value(56.0)}), listed({Value(9.0), Value(26.0)}), listed({Value(3.0), Value(26.0)})}), listed({listed({Value((-3.0)), Value(44.0)}), listed({Value(3.0), Value(44.0)}), listed({Value(3.0), Value(38.0)}), listed({Value((-3.0)), Value(38.0)})})}), listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value((-3.0)), Value(56.0)}), listed({Value((-3.0)), Value(32.0)}), listed({Value(9.0), Value(32.0)}), listed({Value(9.0), Value(26.0)}), listed({Value((-9.0)), Value(26.0)})})}), listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value(9.0), Value(56.0)}), listed({Value(9.0), Value(50.0)}), listed({Value((-3.0)), Value(50.0)}), listed({Value((-3.0)), Value(44.0)}), listed({Value(6.0), Value(44.0)}), listed({Value(6.0), Value(38.0)}), listed({Value((-3.0)), Value(38.0)}), listed({Value((-3.0)), Value(32.0)}), listed({Value(9.0), Value(32.0)}), listed({Value(9.0), Value(26.0)}), listed({Value((-9.0)), Value(26.0)})})})}), t_68545);
for (Walk t149113(S37_68546); t149113.next();) { Value p_68549 = t149113.now();
(void)({ const Value t149114 = P15_68542; ({ const Value t149115[] = {p_68549, q2_68544, Value(false)}; invoke(t149114, NM(260), SITE(100738), t149115, uint32_t(3)); }); });
}
return undefined;
}
// petrilogs 70654
Value w11164(const Call& c) { (void)c;     Value K_69344 = c[0]; Value q2_69345 = c[1]; Value T5_69346 = c[2]; 
Value P15_69347 = f128(K_69344, T5_69346, undefined); double n3_69348 = (3.0 + double(i32((num(({ const Value t151080 = T5_69346; ({ const Value t151081[] = {Value(1.0)}; invoke(t151080, NM(152), SITE(101988), t151081, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t151082 = T5_69346; ({ const Value t151083[] = {get(T5_69346, NM(7), SITE(101989)), get(T5_69346, NM(8), SITE(101990)), Value(3.4)}; invoke(t151082, NM(330), SITE(101991), t151083, uint32_t(3)); }); });
{ double e_69349 = 0.0;
for (; (e_69349 < n3_69348); (e_69349 = (e_69349 + 1.0))) {
{
Value a2_69350 = ({ double t151087 = ((-4.0) + (e_69349 * 2.2)); add(Value(t151087), ({ const Value t151085 = T5_69346; ({ const Value t151086[] = {Value((e_69349 + 4.0))}; invoke(t151085, NM(152), SITE(101992), t151086, uint32_t(1)); }); })); }); double t_69351 = (0.5 + (0.5 * num(({ const Value t151088 = T5_69346; ({ const Value t151089[] = {Value((e_69349 + 8.0))}; invoke(t151088, NM(152), SITE(101993), t151089, uint32_t(1)); }); })))); double w_69352 = (1.2 + (1.6 * num(({ const Value t151090 = T5_69346; ({ const Value t151091[] = {Value((e_69349 + 12.0))}; invoke(t151090, NM(152), SITE(101994), t151091, uint32_t(1)); }); }))));
(void)({ const Value t151092 = P15_69347; ({ const Value t151093[] = {a2_69350, Value(0.0), Value(w_69352), Value(t_69351), ({ Value t151094 = listed({listed({Value(170.0), Value(116.0), Value(94.0)}), listed({Value(150.0), Value(98.0), Value(86.0)}), listed({Value(188.0), Value(142.0), Value(108.0)})}); element(t151094, Jmod(e_69349, 3.0)); })}; invoke(t151092, NM(107), SITE(101995), t151093, uint32_t(5)); }); });
(void)({ const Value t151095 = P15_69347; ({ const Value t151096[] = {listed({listed({listed({add(a2_69350, Value((w_69352 * 0.5))), Value(0.02)}), listed({add(a2_69350, Value((w_69352 * 0.5))), Value(t_69351)})})}), listed({Value(110.0), Value(72.0), Value(62.0)}), Value(0.8)}; invoke(t151095, NM(261), SITE(101996), t151096, uint32_t(3)); }); });
(void)({ const Value t151097 = P15_69347; ({ const Value t151098[] = {a2_69350, Value((t_69351 / 2.0)), Value((t_69351 * 0.36)), Value((t_69351 / 2.0)), listed({Value(220.0), Value(172.0), Value(116.0)})}; invoke(t151097, NM(263), SITE(101997), t151098, uint32_t(5)); }); });
(void)({ const Value t151099 = P15_69347; ({ const Value t151100[] = {a2_69350, Value((t_69351 / 2.0)), Value((t_69351 * 0.22)), Value((t_69351 * 0.3)), listed({Value(186.0), Value(78.0), Value(62.0)}), Value(false)}; invoke(t151099, NM(263), SITE(101998), t151100, uint32_t(6)); }); });
(void)({ const Value t151101 = P15_69347; ({ const Value t151102[] = {a2_69350, Value((t_69351 / 2.0)), Value((t_69351 * 0.08)), Value((t_69351 * 0.12)), listed({Value(226.0), Value(196.0), Value(110.0)}), Value(false)}; invoke(t151101, NM(263), SITE(101999), t151102, uint32_t(6)); }); });
}
} }
return undefined;
}
// thorn 72303
Value w11290(const Call& c) { Globals& G = *now_; (void)c;     Value s2_70101 = c[0]; 
Value L3_70103 = Value(array()); Value W9_70104 = Value(array()); double n3_70105 = (3.0 + double(i32((num(f11291(1.0, s2_70101)) * 2.0)) | i32(0.0)));
{ double i_70107 = 0.0;
for (; (i_70107 < n3_70105); (i_70107 = (i_70107 + 1.0))) {
{
double a2_70108 = ({ double t152898 = ((i_70107 - ((n3_70105 - 1.0) / 2.0)) * 0.5); (t152898 + (0.3 * (num(f11291((2.0 + i_70107), s2_70101)) - 0.5))); }); double l_70109 = (0.62 + (0.22 * num(f11291((8.0 + i_70107), s2_70101)))); double x_70110 = ((std::sin(a2_70108) * l_70109) * 0.8); double y_70111 = (std::cos(a2_70108) * l_70109);
(void)({ const Value t152899 = W9_70104; ({ const Value t152900[] = {({ const Value t152901[] = {Value(0.0), Value(0.0), Value((x_70110 * 0.5)), Value((y_70111 * 0.62)), Value(0.024), Value(0.015)}; call(G.stick2_2308, undefined, t152901, uint32_t(6)); }), ({ const Value t152902[] = {Value((x_70110 * 0.5)), Value((y_70111 * 0.62)), Value(x_70110), Value(y_70111), Value(0.015), Value(0.006)}; call(G.stick2_2308, undefined, t152902, uint32_t(6)); })}; invoke(t152899, NM(2), SITE(103077), t152900, uint32_t(2)); }); });
{ double e_70112 = 0.0;
for (; (e_70112 < 2.0); (e_70112 = (e_70112 + 1.0))) {
(void)({ const Value t152904 = L3_70103; ({ const Value t152905[] = {({ const Value t152906[] = {Value(({ double t152908 = ({ double t152907 = (num(s2_70101) * 5.0); (t152907 + (i_70107 * 3.0)); }); (t152908 + e_70112); })), Value((x_70110 + (0.16 * (num(f11291(({ double t152909 = (20.0 + (i_70107 * 2.0)); (t152909 + e_70112); }), s2_70101)) - 0.5)))), Value(((y_70111 + 0.06) + (0.12 * (num(f11291(({ double t152910 = (40.0 + (i_70107 * 2.0)); (t152910 + e_70112); }), s2_70101)) - 0.3)))), Value((0.2 + (0.07 * num(f11291((60.0 + i_70107), s2_70101))))), Value((0.1 + (0.05 * num(f11291((70.0 + i_70107), s2_70101))))), Value(11.0), Value(0.22)}; call(G.lobe_2309, undefined, t152906, uint32_t(7)); })}; invoke(t152904, NM(2), SITE(103078), t152905, uint32_t(1)); }); });
} }
}
} }
return ({ const Value t152911[] = {({ const Value t152912[] = {L3_70103, W9_70104}; call(G.many2_2307, undefined, t152912, uint32_t(2)); }), G.ball2_2313}; call(G.far3_2311, undefined, t152911, uint32_t(2)); });
}
// each 72797
Value w11371(const Call& c) { (void)c;   const Value K_70403 = c.fn->held_()[0]; const Value l_70407 = c.fn->held_()[1]; const Value T5_70405 = c.fn->held_()[2];  Value j_70410 = c[0]; 
return made(SHAPE(1761), {Value((0.3 + (0.3 * std::sin(num(add(Value((num(get(K_70403, NM(148), SITE(103221))) * 0.7)), j_70410)))))), Value((equal(element(l_70407, j_70410), TX(1206)) ? (0.86 + (0.22 * num(({ const Value t153312 = T5_70405; ({ const Value t153313[] = {add(Value(20.0), j_70410)}; invoke(t153312, NM(152), SITE(103222), t153313, uint32_t(1)); }); })))) : (0.8 + (0.3 * num(({ const Value t153314 = T5_70405; ({ const Value t153315[] = {add(Value(20.0), j_70410)}; invoke(t153314, NM(152), SITE(103223), t153315, uint32_t(1)); }); }))))))});
}
// each 72876
Value w11393(const Call& c) { (void)c;     Value j_70490 = c[0]; 
return made(SHAPE(1768), {Value(!(Jmod(num(j_70490), 3.0) == 0.0))});
}
// function 72973
Value w11414(const Call& c) { Globals& G = *now_; (void)c;   const Value k_70589 = c.fn->held_()[0]; const Value T5_70583 = c.fn->held_()[1];  Value P15_70590 = c[0]; 
if (less(k_70589, Value(0.3), 0)) {
{
(void)({ const Value t153641[] = {P15_70590, ({ const Value t153642 = T5_70583; ({ const Value t153643[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t153642, NM(176), SITE(103427), t153643, uint32_t(1)); }); }), Value(0.86)}; call(G.can2_2356, undefined, t153641, uint32_t(3)); });
(void)({ const Value t153644 = P15_70590; ({ const Value t153645[] = {Value((-0.95)), Value(0.83), Value(0.3), Value(0.36), ({ const Value t153646 = T5_70583; ({ const Value t153647[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t153646, NM(176), SITE(103428), t153647, uint32_t(1)); }); })}; invoke(t153644, NM(107), SITE(103429), t153645, uint32_t(5)); }); });
}
} else {
if (less(k_70589, Value(0.55), 0)) {
{
{ double e_70591 = 0.0;
for (; (e_70591 < 3.0); (e_70591 = (e_70591 + 1.0))) {
(void)({ const Value t153649 = P15_70590; ({ const Value t153650[] = {listed({listed({Value((-1.05)), Value((0.84 + (e_70591 * 0.2)))}), listed({Value((-1.1)), Value((0.94 + (e_70591 * 0.2)))}), listed({Value((-1.0)), Value((1.03 + (e_70591 * 0.2)))}), listed({Value((-0.4)), Value((1.03 + (e_70591 * 0.2)))}), listed({Value((-0.34)), Value((0.94 + (e_70591 * 0.2)))}), listed({Value((-0.42)), Value((0.84 + (e_70591 * 0.2)))})}), ({ const Value t153651 = T5_70583; ({ const Value t153652[] = {listed({Value(222.0), Value(214.0), Value(192.0)})}; invoke(t153651, NM(176), SITE(103430), t153652, uint32_t(1)); }); })}; invoke(t153649, NM(260), SITE(103431), t153650, uint32_t(2)); }); });
} }
}
} else {
if (less(k_70589, Value(0.75), 0)) {
(void)({ const Value t153653 = P15_70590; ({ const Value t153654[] = {({ const Value t153655 = listed({Value(0.84), Value(0.92), Value(1.0)}); ({ const Value t153656[] = {Value(function(w11415, "", 1, {}, 2))}; invoke(t153655, NM(16), SITE(103432), t153656, uint32_t(1)); }); }), ({ const Value t153657 = T5_70583; ({ const Value t153658[] = {listed({Value(126.0), Value(98.0), Value(76.0)})}; invoke(t153657, NM(176), SITE(103433), t153658, uint32_t(1)); }); }), Value(Jmax(1.4, (0.07 * num(get(P15_70590, NM(250), SITE(103434))))))}; invoke(t153653, NM(261), SITE(103435), t153654, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 73519
Value w11485(const Call& c) { (void)c;   const Value T5_70956 = c.fn->held_()[0]; const Value K_70954 = c.fn->held_()[1]; const Value i_70955 = c.fn->held_()[2];   
return f11482(listed({listed({TX(1206), Value((-27.0)), Value(1.0)}), listed({TX(1207), Value((-22.0)), Value(1.0)}), listed({TX(1399), Value(22.0), Value((-1.0))}), listed({TX(1399), Value(25.0), Value((-1.0))}), listed({TX(1399), Value(29.0), Value((-1.0))}), listed({TX(8033), Value(12.0), Value((-1.0))}), listed({TX(8033), Value(14.5), Value((-1.0))}), listed({TX(1398), Value(36.0), Value((-1.0))}), listed({TX(8032), Value((-13.0)), Value(1.0)}), listed({TX(8032), Value((-10.0)), Value(1.0)}), listed({TX(930), Value(3.0), Value(1.0)}), listed({TX(932), Value((-38.0)), Value(1.0)})}), T5_70956, K_70954, i_70955);
}
// reed2 75601
Value w11697(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71960 = c[0]; 
Value m3_71961 = Value(array());
{ double i_71962 = 0.0;
for (; (i_71962 < 11.0); (i_71962 = (i_71962 + 1.0))) {
{
double a2_71963 = ({ double t157685 = ((-0.62) + ((1.24 * i_71962) / 10.0)); (t157685 + (0.12 * (num(({ const Value t157684[] = {s2_71960, Value(i_71962)}; call(G.hash_228, undefined, t157684, uint32_t(2)); })) - 0.5))); }); double L3_71964 = (0.62 + (0.3 * num(({ const Value t157686[] = {s2_71960, Value(i_71962), Value(2.0)}; call(G.hash_228, undefined, t157686, uint32_t(3)); })))); double x_71965 = (std::sin(a2_71963) * L3_71964); double y_71966 = (std::cos(a2_71963) * L3_71964);
(void)({ const Value t157687 = m3_71961; ({ const Value t157688[] = {listed({listed({Value(((a2_71963 * 0.1) - 0.012)), Value(0.0)}), listed({Value(((x_71965 * 0.55) - 0.008)), Value((y_71966 * 0.62))}), listed({Value((x_71965 * 1.12)), Value(y_71966)}), listed({Value(((x_71965 * 0.55) + 0.014)), Value((y_71966 * 0.6))}), listed({Value(((a2_71963 * 0.1) + 0.014)), Value(0.0)})})}; invoke(t157687, NM(2), SITE(105981), t157688, uint32_t(1)); }); });
if ((Jmod(i_71962, 3.0) == 1.0)) {
(void)({ const Value t157689 = m3_71961; ({ const Value t157690[] = {({ const Value t157691[] = {add(s2_71960, Value(i_71962)), Value((x_71965 * 0.8)), Value(Jmin(0.97, (y_71966 + 0.12))), Value(0.022), Value(0.075), Value(7.0), Value(0.2)}; call(G.blob2_2441, undefined, t157691, uint32_t(7)); }), ({ const Value t157692[] = {Value((a2_71963 * 0.08)), Value(0.0), Value((x_71965 * 0.8)), Value((y_71966 + 0.06)), Value(0.005)}; call(G.stick3_2438, undefined, t157692, uint32_t(5)); })}; invoke(t157689, NM(2), SITE(105982), t157690, uint32_t(2)); }); });
}
}
} }
return ({ const Value t157693[] = {m3_71961}; call(G.many3_2437, undefined, t157693, uint32_t(1)); });
}
// chir 75669
Value w11715(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t157783[] = {Value(6.0), ({ const Value t157784[] = {G.chir_2452}; call(G.mid3_2456, undefined, t157784, uint32_t(1)); })}; call(G.set7_2435, undefined, t157783, uint32_t(2)); });
}
// function 75669
Value w11722(const Call& c) { Globals& G = *now_; (void)c;     Value s2_72016 = c[0]; 
return ({ const Value t157794[] = {add(s2_72016, Value(9.0))}; call(G.thicket_2453, undefined, t157794, uint32_t(1)); });
}
// egrets 77318
Value w11806(const Call& c) { (void)c;     Value K_72801 = c[0]; Value q2_72802 = c[1]; Value T5_72803 = c[2]; 
double n3_72804 = (4.0 + double(i32((num(({ const Value t160138 = T5_72803; ({ const Value t160139[] = {Value(1.0)}; invoke(t160138, NM(152), SITE(107557), t160139, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double j_72805 = 0.0;
for (; (j_72805 < n3_72804); (j_72805 = (j_72805 + 1.0))) {
(void)({ const Value t160141 = K_72801; ({ const Value t160142[] = {TX(8134), ({ Value t160145 = get(q2_72802, NM(77), SITE(107558)); add(t160145, Value(((num(({ const Value t160143 = T5_72803; ({ const Value t160144[] = {Value((3.0 + j_72805))}; invoke(t160143, NM(152), SITE(107559), t160144, uint32_t(1)); }); })) - 0.5) * 26.0))); }), Value(({ Value t160148 = get(q2_72802, NM(133), SITE(107560)); (num(t160148) - (2.0 * num(({ const Value t160146 = T5_72803; ({ const Value t160147[] = {Value((14.0 + j_72805))}; invoke(t160146, NM(152), SITE(107561), t160147, uint32_t(1)); }); })))); })), made(SHAPE(1297), {Value((less(({ const Value t160149 = T5_72803; ({ const Value t160150[] = {Value((20.0 + j_72805))}; invoke(t160149, NM(152), SITE(107562), t160150, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(8140), ((std::sin(({ double t160151 = (num(get(K_72801, NM(148), SITE(107564))) * 0.3); (t160151 + (j_72805 * 2.0)); })) > 0.7) ? Value((num(get(K_72801, NM(148), SITE(107563))) * 3.0)) : ({ 0.0; undefined; }))})}; invoke(t160141, NM(973), SITE(107565), t160142, uint32_t(4)); }); });
} }
return undefined;
}
// function 77894
Value w11840(const Call& c) { (void)c;   const Value a2_73068 = c.fn->held_()[0];  const Value t160913 = listOf(c[0]); Value x_73070 = element(t160913, 0.0); Value y_73071 = element(t160913, 1.0); 
return listed({({ Value t160914 = add(a2_73068, Value(0.1)); add(t160914, Value((num(x_73070) * 3.4))); }), Value((0.5 + (num(y_73071) * 3.2)))});
}
// B3 77926
Value w11844(const Call& c) { (void)c;     Value w_73089 = c[0]; Value d_73090 = c[1]; Value h4_73091 = c[2]; Value m3_73092 = restArgs(c, 3); 
return made(SHAPE(1831), {listed({w_73089, d_73090, h4_73091}), m3_73092});
}
// win3 78898
Value f11886(double a2_73373, double b_73374, double w_73375, double h5_73376, Value k_73377, Value P15_73365, Value K_73362, Value sh3_73370, Value pale2_73368) { Globals& G = *now_; 
(void)({ const Value t161775 = P15_73365; ({ const Value t161776[] = {listed({listed({Value((a2_73373 - w_73375)), Value(b_73374)}), listed({Value((a2_73373 - w_73375)), Value(((b_73374 + h5_73376) - w_73375))}), listed({Value((a2_73373 - w_73375)), Value((b_73374 + h5_73376)), Value(a2_73373), Value((b_73374 + h5_73376))}), listed({Value((a2_73373 + w_73375)), Value((b_73374 + h5_73376)), Value((a2_73373 + w_73375)), Value(((b_73374 + h5_73376) - w_73375))}), listed({Value((a2_73373 + w_73375)), Value(b_73374)})}), (less(k_73377, Value(0.7), 0) ? ({ const Value t161777[] = {K_73362, k_73377}; call(G.pane3_2426, undefined, t161777, uint32_t(2)); }) : sh3_73370)}; invoke(t161775, NM(501), SITE(108630), t161776, uint32_t(2)); }); });
(void)({ const Value t161778 = P15_73365; ({ const Value t161779[] = {listed({listed({listed({Value(a2_73373), Value(b_73374)}), listed({Value(a2_73373), Value((b_73374 + h5_73376))})}), listed({listed({Value((a2_73373 - w_73375)), Value((b_73374 + (h5_73376 * 0.5)))}), listed({Value((a2_73373 + w_73375)), Value((b_73374 + (h5_73376 * 0.5)))})})}), pale2_73368, Value(0.8)}; invoke(t161778, NM(261), SITE(108631), t161779, uint32_t(3)); }); });
return undefined;
}
// bowl 80439
Value w11999(const Call& c) { Globals& G = *now_; (void)c;     Value K_74232 = c[0]; Value i_74233 = c[1]; Value T5_74234 = c[2]; 
Value P15_74235 = ({ const Value t164108[] = {K_74232, T5_74234}; call(G.P02_2540, undefined, t164108, uint32_t(2)); }); const Value t164109 = K_74232; needObject(t164109); Value L3_74236 = get(t164109, NM(186), SITE(110013)); const Value t164110 = T5_74234; needObject(t164110); Value r_74237 = get(t164110, NM(152), SITE(110014));
(void)({ const Value t164111 = P15_74235; ({ const Value t164112[] = {listed({listed({Value((-62.0)), Value(0.0)}), listed({Value((-78.0)), Value(14.0), Value((-80.0)), Value(26.0)}), listed({Value((-74.0)), Value(34.0), Value((-60.0)), Value(36.0)}), listed({Value(60.0), Value(36.0)}), listed({Value(74.0), Value(34.0), Value(80.0), Value(26.0)}), listed({Value(78.0), Value(14.0), Value(62.0), Value(0.0)})}), ({ const Value t164113 = T5_74234; ({ const Value t164114[] = {listed({Value(172.0), Value(110.0), Value(76.0)})}; invoke(t164113, NM(255), SITE(110015), t164114, uint32_t(1)); }); })}; invoke(t164111, NM(501), SITE(110016), t164112, uint32_t(2)); }); });
{ double y_74238 = 0.0;
for (; (y_74238 < 6.0); (y_74238 = (y_74238 + 1.0))) {
{ double e_74239 = 0.0;
for (; (e_74239 < 26.0); (e_74239 = (e_74239 + 1.0))) {
{
double x_74240 = ((-74.0) + (e_74239 * 5.8)); Value k_74241 = ({ const Value t164117[] = {get(i_74233, NM(131), SITE(110017)), Value(y_74238), Value(e_74239)}; call(G.hash_228, undefined, t164117, uint32_t(3)); });
if ((std::fabs((x_74240 + 2.8)) > (62.0 + (y_74238 * 3.0)))) {
continue;
}
(void)({ const Value t164118 = P15_74235; ({ const Value t164119[] = {Value(x_74240), Value((3.0 + (y_74238 * 5.0))), Value(5.2), Value(4.4), ({ const Value t164120 = T5_74234; ({ const Value t164121[] = {({ Value t164122 = listed({listed({Value(186.0), Value(122.0), Value(84.0)}), listed({Value(152.0), Value(90.0), Value(62.0)}), listed({Value(206.0), Value(150.0), Value(104.0)}), listed({Value(134.0), Value(78.0), Value(58.0)}), listed({Value(194.0), Value(104.0), Value(70.0)})}); element(t164122, double(i32((num(k_74241) * 5.0)) | i32(0.0))); })}; invoke(t164120, NM(255), SITE(110018), t164121, uint32_t(1)); }); }), Value(false)}; invoke(t164118, NM(107), SITE(110019), t164119, uint32_t(6)); }); });
if (less(k_74241, Value(0.86), 1)) {
(void)({ const Value t164123 = P15_74235; ({ const Value t164124[] = {Value((x_74240 + 0.6)), Value((4.0 + (y_74238 * 5.0))), Value(4.0), Value(2.4), ({ const Value t164125[] = {K_74232, Value(Jmod((num(k_74241) * 7.0), 1.0))}; call(G.pane3_2426, undefined, t164125, uint32_t(2)); }), Value(false)}; invoke(t164123, NM(107), SITE(110020), t164124, uint32_t(6)); }); });
}
}
} }
} }
(void)({ const Value t164126 = P15_74235; ({ const Value t164127[] = {listed({listed({Value((-70.0)), Value(34.4)}), listed({Value((-52.0)), Value(40.0)}), listed({Value(52.0), Value(40.0)}), listed({Value(70.0), Value(34.4)})}), ({ const Value t164128 = T5_74234; ({ const Value t164129[] = {listed({Value(206.0), Value(200.0), Value(186.0)})}; invoke(t164128, NM(255), SITE(110021), t164129, uint32_t(1)); }); })}; invoke(t164126, NM(260), SITE(110022), t164127, uint32_t(2)); }); });
for (Walk t164130(listed({Value((-12.0)), Value(12.0)})); t164130.next();) { Value a2_74242 = t164130.now();
(void)({ const Value t164131 = P15_74235; ({ const Value t164132[] = {Value((num(a2_74242) - 3.0)), Value(0.0), Value(6.0), Value(6.0), ({ const Value t164133[] = {K_74232, Value(0.5)}; call(G.shade6_2542, undefined, t164133, uint32_t(2)); })}; invoke(t164131, NM(107), SITE(110023), t164132, uint32_t(5)); }); });
}
if (less(get(L3_74236, NM(218), SITE(110024)), Value(0.01), 1)) {
(void)({ const Value t164134[] = {K_74232, ({ const Value t164135 = P15_74235; ({ const Value t164136[] = {Value(0.0)}; invoke(t164135, NM(108), SITE(110025), t164136, uint32_t(1)); }); }), ({ const Value t164137 = P15_74235; ({ const Value t164138[] = {Value(38.0)}; invoke(t164137, NM(256), SITE(110026), t164138, uint32_t(1)); }); }), Value((80.0 * num(get(T5_74234, NM(250), SITE(110027))))), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.4 * num(get(L3_74236, NM(218), SITE(110028)))))}; call(G.glow3_2428, undefined, t164134, uint32_t(6)); });
}
(void)({ r_74237; undefined; });
return undefined;
}
// carpets 81089
Value w12070(const Call& c) { Globals& G = *now_; (void)c;     Value K_74720 = c[0]; Value q2_74721 = c[1]; Value T5_74722 = c[2]; 
Value P15_74723 = ({ const Value t165642[] = {K_74720, get(T5_74722, NM(7), SITE(110926)), get(T5_74722, NM(8), SITE(110927)), get(T5_74722, NM(250), SITE(110928)), get(T5_74722, NM(254), SITE(110929))}; call(G.pen5_2427, undefined, t165642, uint32_t(5)); }); Value f3_74724 = get(T5_74722, NM(176), SITE(110930));
(void)({ const Value t165643 = P15_74723; ({ const Value t165644[] = {listed({listed({listed({Value((-4.2)), Value(0.0)}), listed({Value((-4.2)), Value(2.3)})}), listed({listed({Value(4.2), Value(0.0)}), listed({Value(4.2), Value(2.3)})}), listed({listed({Value((-4.2)), Value(2.2)}), listed({Value(4.2), Value(2.2)})})}), ({ const Value t165645[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; call(f3_74724, undefined, t165645, uint32_t(1)); }), Value(Jmax(1.1, (0.1 * num(get(T5_74722, NM(250), SITE(110931))))))}; invoke(t165643, NM(261), SITE(110932), t165644, uint32_t(3)); }); });
{ double e_74725 = 0.0;
for (; (e_74725 < 6.0); (e_74725 = (e_74725 + 1.0))) {
{
double a2_74726 = ((-4.0) + (e_74725 * 1.36)); Value q0_74727 = ({ Value t165648 = listed({listed({Value(176.0), Value(54.0), Value(48.0)}), listed({Value(206.0), Value(142.0), Value(66.0)}), listed({Value(62.0), Value(84.0), Value(124.0)}), listed({Value(150.0), Value(70.0), Value(62.0)}), listed({Value(110.0), Value(120.0), Value(82.0)}), listed({Value(222.0), Value(206.0), Value(172.0)})}); element(t165648, Jmod(double(i32(num(({ double t165647 = e_74725; add(Value(t165647), get(q2_74721, NM(135), SITE(110933))); }))) & i32(255.0)), 6.0)); });
(void)({ const Value t165649 = P15_74723; ({ const Value t165650[] = {Value(a2_74726), Value(0.34), Value(1.24), Value(1.86), ({ const Value t165651[] = {q0_74727}; call(f3_74724, undefined, t165651, uint32_t(1)); })}; invoke(t165649, NM(107), SITE(110934), t165650, uint32_t(5)); }); });
if (less(get(T5_74722, NM(250), SITE(110935)), Value(5.0), 1)) {
{
(void)({ const Value t165652 = P15_74723; ({ const Value t165653[] = {Value((a2_74726 + 0.16)), Value(0.54), Value(0.92), Value(1.46), ({ const Value t165654[] = {({ const Value t165655 = K_74720; ({ const Value t165656[] = {q0_74727, listed({Value(232.0), Value(214.0), Value(176.0)}), Value(0.3)}; invoke(t165655, NM(249), SITE(110936), t165656, uint32_t(3)); }); })}; call(f3_74724, undefined, t165654, uint32_t(1)); }), Value(false)}; invoke(t165652, NM(107), SITE(110937), t165653, uint32_t(6)); }); });
(void)({ const Value t165657 = P15_74723; ({ const Value t165658[] = {listed({listed({Value((a2_74726 + 0.62)), Value(0.74)}), listed({Value((a2_74726 + 0.3)), Value(1.26)}), listed({Value((a2_74726 + 0.62)), Value(1.8)}), listed({Value((a2_74726 + 0.94)), Value(1.26)})}), ({ const Value t165659[] = {q0_74727}; call(f3_74724, undefined, t165659, uint32_t(1)); }), Value(false)}; invoke(t165657, NM(260), SITE(110938), t165658, uint32_t(3)); }); });
(void)({ const Value t165660 = P15_74723; ({ const Value t165661[] = {listed({listed({listed({Value((a2_74726 + 0.08)), Value(0.34)}), listed({Value((a2_74726 + 0.08)), Value(0.22)})}), listed({listed({Value((a2_74726 + 0.6)), Value(0.34)}), listed({Value((a2_74726 + 0.6)), Value(0.22)})}), listed({listed({Value((a2_74726 + 1.14)), Value(0.34)}), listed({Value((a2_74726 + 1.14)), Value(0.22)})})}), get(T5_74722, NM(254), SITE(110939)), Value(0.7)}; invoke(t165660, NM(261), SITE(110940), t165661, uint32_t(3)); }); });
}
}
}
} }
(void)({ Value t165662 = add(get(q2_74721, NM(77), SITE(110941)), Value(5.2)); Value t165663 = get(q2_74721, NM(133), SITE(110942)); f2986(K_74720, t165662, t165663, get(q2_74721, NM(135), SITE(110943)), Value((-1.0)), undefined); });
return undefined;
}
// species 82101
Value w12137(const Call& c) { (void)c;     Value r_74980 = c[0]; Value d_74981 = c[1]; 
return (less(r_74980, Value(0.34), 0) ? listed({TX(8205), Value(9.0), Value(17.0)}) : (less(r_74980, Value(0.56), 0) ? listed({TX(77), Value(6.0), Value(11.0)}) : (less(r_74980, Value(0.72), 0) ? listed({TX(2079), Value(2.4), Value(5.0)}) : (less(r_74980, Value((0.92 - (num(d_74981) * 0.02))), 0) ? listed({TX(1793), Value(0.5), Value(1.2)}) : listed({TX(8065), Value(1.6), Value(3.4)})))));
}
// each2 82785
Value w12193(const Call& c) { (void)c;     Value K_75119 = c[0]; Value z_75120 = c[1]; Value G17_75121 = c[2]; Value f3_75122 = c[3]; 
double m3_75123 = ({ Value t166523 = get(K_75119, NM(196), SITE(111436)); (num(t166523) / num(add(z_75120, get(K_75119, NM(300), SITE(111437))))); }); Value x02_75124 = ({ const Value t166524 = K_75119; ({ const Value t166525[] = {get(K_75119, NM(77), SITE(111438)), z_75120}; invoke(t166524, NM(311), SITE(111439), t166525, uint32_t(2)); }); }); double a2_75125 = (std::floor((({ Value t166526 = get(K_75119, NM(77), SITE(111440)); (num(t166526) - (((num(x02_75124) - num(get(get(K_75119, NM(107), SITE(111441)), NM(7), SITE(111442)))) + 60.0) / m3_75123)); }) / num(G17_75121))) - 1.0); double b_75126 = std::ceil((num(({ Value t166527 = get(K_75119, NM(77), SITE(111443)); add(t166527, Value((((num(get(K_75119, NM(315), SITE(111444))) - num(x02_75124)) + 60.0) / m3_75123))); })) / num(G17_75121)));
(void)({ const double t166528 = 0.9; set(get(K_75119, NM(154), SITE(111445)), NM(177), Value(t166528), SITE(111446)); t166528; });
{ double i_75127 = a2_75125;
for (; (i_75127 <= b_75126); (i_75127 = (i_75127 + 1.0))) {
(void)({ const Value t166530[] = {Value(i_75127), Value((i_75127 * num(G17_75121))), Value(m3_75123)}; call(f3_75122, undefined, t166530, uint32_t(3)); });
} }
return undefined;
}
// function 82873
Value w12202(const Call& c) { (void)c;     const Value t166584 = listOf(c[0]); Value k_75152 = element(t166584, 0.0); Value f3_75153 = element(t166584, 1.0); 
return listed({k_75152, Value(function(w12203, "", 1, {f3_75153}, 2))});
}
// add4 84101
Value w12311(const Call& c) { Globals& G = *now_; (void)c;     Value name_75529 = c[0]; Value q2_75530 = c[1]; Value can5_75531 = c[2]; 
for (Walk t167269(listed({TX(613), TX(6715), TX(1410), TX(2421), TX(2254), TX(6716), TX(6717)})); t167269.next();) { Value k_75532 = t167269.now();
if (equal(Value(kindOf(element(q2_75530, k_75532))), TX(104))) {
(void)({ const Value t167271 = ({ const Value t167270[] = {element(q2_75530, k_75532)}; call(G.P27_2663, undefined, t167270, uint32_t(1)); }); put(q2_75530, k_75532, t167271); t167271; });
}
}
(void)({ const Value t167273 = G.CARS_856; const Value t167274 = name_75529; Value t167272 = element(t167273, t167274); if (!truthy(t167272)) { t167272 = q2_75530; put(t167273, t167274, t167272); } t167272; });
(void)({ const Value t167276 = G.CAN_888; const Value t167277 = name_75529; Value t167275 = element(t167276, t167277); if (!truthy(t167275)) { t167275 = can5_75531; put(t167276, t167277, t167275); } t167275; });
return undefined;
}
// parasail 84683
Value w12335(const Call& c) { Globals& G = *now_; (void)c;     Value K_75719 = c[0]; Value i_75720 = c[1]; Value T5_75721 = c[2]; 
const Value t167780 = K_75719; needObject(t167780); Value c2_75722 = get(t167780, NM(154), SITE(112120)); Value css12_75723 = get(t167780, NM(248), SITE(112121)); Value L3_75724 = get(t167780, NM(186), SITE(112122)); Value time_75725 = get(t167780, NM(148), SITE(112123)); double a2_75726 = (1.0 - num(({ const Value t167781[] = {get(L3_75724, NM(218), SITE(112124)), Value(0.2), Value(0.6)}; call(G.ease_227, undefined, t167781, uint32_t(3)); })));
if (((a2_75726 < 0.02) || less(get(get(K_75719, NM(145), SITE(112125)), NM(128), SITE(112126)), Value(0.3), 1))) {
return undefined;
}
double q__75727 = ({ double t167784 = (num(time_75725) * 0.045); (t167784 + (num(({ const Value t167782 = T5_75721; ({ const Value t167783[] = {Value(2.0)}; invoke(t167782, NM(152), SITE(112127), t167783, uint32_t(1)); }); })) * 6.0)); }); double u_75728 = (130.0 * std::sin(q__75727)); double lean5_75729 = std::cos(q__75727); double dir_75730 = ((lean5_75729 < 0.0) ? (-1.0) : 1.0); Value z_75731 = get(i_75720, NM(133), SITE(112128)); double m3_75732 = ({ Value t167785 = get(K_75719, NM(196), SITE(112129)); (num(t167785) / num(add(z_75731, get(K_75719, NM(300), SITE(112130))))); }); Value P15_75733 = ({ const Value t167786[] = {K_75719, ({ const Value t167787 = K_75719; ({ const Value t167788[] = {add(get(i_75720, NM(77), SITE(112131)), Value(u_75728)), z_75731}; invoke(t167787, NM(311), SITE(112132), t167788, uint32_t(2)); }); }), ({ const Value t167789 = K_75719; ({ const Value t167790[] = {Value(0.0), z_75731}; invoke(t167789, NM(312), SITE(112133), t167790, uint32_t(2)); }); }), Value((m3_75732 * 1.4)), get(T5_75721, NM(48), SITE(112134)), Value(dir_75730)}; call(G.pen5_2427, undefined, t167786, uint32_t(6)); });
(void)({ const Value t167791 = c2_75722; invoke(t167791, NM(31), SITE(112135), nullptr, uint32_t(0)); });
(void)({ const double t167792 = a2_75726; set(c2_75722, NM(45), Value(t167792), SITE(112136)); t167792; });
(void)({ const double t167793 = 0.9; set(c2_75722, NM(177), Value(t167793), SITE(112137)); t167793; });
(void)({ const Value t167794[] = {K_75719, P15_75733, Value(0.0), Value(9.0), ({ const Value t167795 = T5_75721; ({ const Value t167796[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t167795, NM(255), SITE(112138), t167796, uint32_t(1)); }); }), made(SHAPE(515), {Value(1.0)})}; call(G.boat2_2658, undefined, t167794, uint32_t(6)); });
(void)({ const Value t167797 = P15_75733; ({ const Value t167798[] = {listed({listed({Value((-4.0)), Value(0.3)}), listed({Value((-5.0)), Value(1.2)}), listed({Value((-9.0)), Value(0.3)})}), ({ const Value t167799[] = {G.WHITE16_2660, Value((0.5 * std::fabs(lean5_75729)))}; call(css12_75723, undefined, t167799, uint32_t(2)); }), Value(false)}; invoke(t167797, NM(260), SITE(112139), t167798, uint32_t(3)); }); });
double x_75734 = ((-26.0) * std::fabs(lean5_75729)); double y_75735 = (22.0 + (1.5 * std::sin((num(time_75725) * 0.5))));
(void)({ const Value t167800 = P15_75733; ({ const Value t167801[] = {listed({listed({listed({Value((-3.0)), Value(1.0)}), listed({Value(x_75734), Value(y_75735)})}), listed({listed({Value(x_75734), Value(y_75735)}), listed({Value((x_75734 - 4.6)), Value((y_75735 + 7.0))})}), listed({listed({Value(x_75734), Value(y_75735)}), listed({Value((x_75734 + 4.6)), Value((y_75735 + 7.0))})}), listed({listed({Value(x_75734), Value(y_75735)}), listed({Value(x_75734), Value((y_75735 + 8.4))})})}), ({ const Value t167802[] = {get(K_75719, NM(48), SITE(112140)), Value(0.5)}; call(css12_75723, undefined, t167802, uint32_t(2)); }), Value(0.7)}; invoke(t167800, NM(261), SITE(112141), t167801, uint32_t(3)); }); });
{ double e_75736 = 0.0;
for (; (e_75736 < 6.0); (e_75736 = (e_75736 + 1.0))) {
{

(void)({ const Value t167804 = P15_75733; ({ const Value t167805[] = {listed({f12336(e_75736, x_75734, y_75735), f12336((e_75736 + 0.5), x_75734, y_75735), f12336((e_75736 + 1.0), x_75734, y_75735), listed({Value((x_75734 + (((e_75736 + 1.0) - 3.0) * 1.5))), Value((y_75735 + 7.4))}), listed({Value((x_75734 + ((e_75736 - 3.0) * 1.5))), Value((y_75735 + 7.4))})}), ({ const Value t167806 = T5_75721; ({ const Value t167807[] = {({ Value t167810 = G.SHADE_2667; element(t167810, ((Jmod(num(({ double t167809 = e_75736; add(Value(t167809), get(i_75720, NM(131), SITE(112143))); })), 3.0) == 0.0) ? 3.0 : Jmod(num(({ Value t167808 = get(i_75720, NM(131), SITE(112142)); add(t167808, Value((double(i32(e_75736) & i32(1.0)) * 2.0))); })), 6.0))); })}; invoke(t167806, NM(255), SITE(112144), t167807, uint32_t(1)); }); }), Value(false)}; invoke(t167804, NM(260), SITE(112145), t167805, uint32_t(3)); }); });
}
} }
(void)({ const Value t167811 = P15_75733; ({ const Value t167812[] = {Value((x_75734 - 0.3)), Value((y_75735 - 1.4)), Value(0.6), Value(1.4), ({ const Value t167813 = T5_75721; ({ const Value t167814[] = {listed({Value(60.0), Value(70.0), Value(78.0)})}; invoke(t167813, NM(255), SITE(112146), t167814, uint32_t(1)); }); }), Value(false)}; invoke(t167811, NM(107), SITE(112147), t167812, uint32_t(6)); }); });
(void)({ const Value t167815 = c2_75722; invoke(t167815, NM(38), SITE(112148), nullptr, uint32_t(0)); });
return undefined;
}
// room 86155
Value w12463(const Call& c) { (void)c;      
return made(SHAPE(1828), {Value((-7.8)), Value(8.8), Value(2.95), listed({listed({Value((-7.3)), Value(0.5), Value(6.2), Value(2.35), Value(3.0)}), listed({Value(2.5), Value(0.5), Value(6.0), Value(2.35), Value(3.0)})}), listed({Value((-0.75)), Value(2.7), Value(2.6), TX(684)}), listed({Value(226.0), Value(232.0), Value(222.0)}), listed({Value(186.0), Value(178.0), Value(160.0)}), listed({Value(150.0), Value(176.0), Value(176.0)})});
}
// body 86352
Value w12483(const Call& c) { (void)c;     Value K_76751 = c[0]; Value P15_76752 = c[1]; Value a2_76753 = c[2]; Value b_76754 = c[3]; Value c1_76755 = c[4]; Value c2_76756 = c[5]; Value t171038 = c[6]; if (t171038.undef()) t171038 = Value(1.0); Value seated_76757 = t171038; 
(void)({ const Value t171039 = P15_76752; ({ const Value t171040[] = {Value((num(a2_76753) - 0.2)), b_76754, Value(0.4), Value((truthy(seated_76757) ? 0.58 : 0.8)), c1_76755, Value(false)}; invoke(t171039, NM(107), SITE(114188), t171040, uint32_t(6)); }); });
(void)({ const Value t171041 = P15_76752; ({ const Value t171042[] = {a2_76753, add(b_76754, Value((truthy(seated_76757) ? 0.74 : 0.98))), Value(0.15), c2_76756, Value(false)}; invoke(t171041, NM(246), SITE(114189), t171042, uint32_t(5)); }); });
return undefined;
}
// ring7 87539
Value f12555(double k_77268, Value c2_77241, Value at15_77251, Value sd_77249, Value i_77239, double zn_77248, double zf_77247) { 
(void)({ const Value t172596 = c2_77241; invoke(t172596, NM(174), SITE(114989), nullptr, uint32_t(0)); });
{ double e_77269 = 0.0;
for (; (e_77269 <= 48.0); (e_77269 = (e_77269 + 1.0))) {
(void)({ const Value t172598 = c2_77241; const Value t172599 = element(t172598, (truthy(e_77269) ? TX(106) : TX(107))); ({ Arr* t172600 = array(1); spread(t172600, ({ Arr* t172601 = array(1); spread(t172601, f12554(k_77268, e_77269, sd_77249, i_77239, zn_77248, zf_77247)); const Value t172601r = call(at15_77251, undefined, t172601->a, uint32_t(t172601->n)); keep(t172601); t172601r; })); const Value t172600r = call(t172599, t172598, t172600->a, uint32_t(t172600->n)); keep(t172600); t172600r; }); });
} }
(void)({ const Value t172602 = c2_77241; invoke(t172602, NM(179), SITE(114990), nullptr, uint32_t(0)); });
return undefined;
}
// pirateship 87722
Value w12578(const Call& c) { Globals& G = *now_; (void)c;     Value K_77402 = c[0]; Value i_77403 = c[1]; Value T5_77404 = c[2]; 
const Value t172966 = T5_77404; needObject(t172966); Value mat5_77405 = get(t172966, NM(255), SITE(115186)); Value r_77406 = get(t172966, NM(152), SITE(115187)); const Value t172970 = listOf(({ const Value t172967[] = {({ Value t172969 = get(K_77402, NM(148), SITE(115188)); add(t172969, Value((num(({ const Value t172968[] = {Value(1.0)}; call(r_77406, undefined, t172968, uint32_t(1)); })) * 200.0))); }), Value(1.0), Value(90.0)}; call(G.turn_2704, undefined, t172967, uint32_t(3)); })); Value u_77407 = element(t172970, 0.0); Value dir_77408 = element(t172970, 1.0); Value P15_77409 = ({ const Value t172971[] = {K_77402, ({ const Value t172972 = K_77402; ({ const Value t172973[] = {add(get(i_77403, NM(77), SITE(115189)), u_77407), get(i_77403, NM(133), SITE(115190))}; invoke(t172972, NM(311), SITE(115191), t172973, uint32_t(2)); }); }), ({ const Value t172974 = K_77402; ({ const Value t172975[] = {Value((0.15 * std::sin((num(get(K_77402, NM(148), SITE(115192))) * 0.6)))), get(i_77403, NM(133), SITE(115193))}; invoke(t172974, NM(312), SITE(115194), t172975, uint32_t(2)); }); }), get(T5_77404, NM(250), SITE(115195)), get(T5_77404, NM(48), SITE(115196)), dir_77408}; call(G.pen5_2427, undefined, t172971, uint32_t(6)); }); Value h4_77410 = ({ const Value t172976[] = {listed({Value(96.0), Value(66.0), Value(50.0)})}; call(mat5_77405, undefined, t172976, uint32_t(1)); }); Value g_77411 = ({ const Value t172977[] = {listed({Value(206.0), Value(160.0), Value(76.0)})}; call(mat5_77405, undefined, t172977, uint32_t(1)); });
(void)({ const Value t172978 = P15_77409; ({ const Value t172979[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-21.0)), Value(9.0)}), listed({Value((-13.0)), Value(8.4)}), listed({Value((-12.0)), Value(5.4)}), listed({Value(10.0), Value(5.4)}), listed({Value(11.0), Value(7.4)}), listed({Value(18.0), Value(7.8)}), listed({Value(14.0), Value(3.0), Value(13.0), Value(0.0)})}), h4_77410}; invoke(t172978, NM(501), SITE(115197), t172979, uint32_t(2)); }); });
(void)({ const Value t172980 = P15_77409; ({ const Value t172981[] = {listed({listed({listed({Value((-19.0)), Value(6.6)}), listed({Value((-12.0)), Value(6.0)})}), listed({listed({Value((-15.0)), Value(3.4)}), listed({Value(14.0), Value(3.4)})}), listed({listed({Value(17.0), Value(7.4)}), listed({Value(27.0), Value(11.0)})})}), g_77411, Value(Jmax(1.2, (0.5 * num(get(P15_77409, NM(250), SITE(115198))))))}; invoke(t172980, NM(261), SITE(115199), t172981, uint32_t(3)); }); });
{ double e_77412 = 0.0;
for (; (e_77412 < 7.0); (e_77412 = (e_77412 + 1.0))) {
(void)({ const Value t172983 = P15_77409; ({ const Value t172984[] = {Value(((-10.0) + (e_77412 * 3.1))), Value(3.9), Value(1.1), Value(1.0), ({ const Value t172985[] = {listed({Value(52.0), Value(44.0), Value(40.0)})}; call(mat5_77405, undefined, t172985, uint32_t(1)); })}; invoke(t172983, NM(107), SITE(115200), t172984, uint32_t(5)); }); });
} }
for (Walk t172986(listed({listed({Value((-11.0)), Value(21.0)}), listed({Value((-1.0)), Value(27.0)}), listed({Value(9.0), Value(23.0)})})); t172986.next();) { const Value t172987 = listOf(t172986.now()); Value x_77413 = element(t172987, 0.0); Value H6_77414 = element(t172987, 1.0);
{
(void)({ const Value t172988 = P15_77409; ({ const Value t172989[] = {listed({listed({listed({x_77413, Value(5.0)}), listed({x_77413, H6_77414})})}), h4_77410, Value(Jmax(1.4, (0.5 * num(get(P15_77409, NM(250), SITE(115201))))))}; invoke(t172988, NM(261), SITE(115202), t172989, uint32_t(3)); }); });
for (Walk t172990(listed({Value(0.42), Value(0.7)})); t172990.next();) { Value y_77416 = t172990.now();
{
double w_77417 = (less(y_77416, Value(0.5), 0) ? 5.6 : 4.0);
(void)({ const Value t172991 = P15_77409; ({ const Value t172992[] = {listed({listed({Value((num(x_77413) - w_77417)), Value((num(H6_77414) * num(y_77416)))}), listed({Value((num(x_77413) - (w_77417 * 0.8))), Value((num(H6_77414) * num(add(y_77416, Value(0.22)))))}), listed({add(x_77413, Value((w_77417 * 0.8))), Value((num(H6_77414) * num(add(y_77416, Value(0.22)))))}), listed({add(x_77413, Value(w_77417)), Value((num(H6_77414) * num(y_77416)))}), listed({add(x_77413, Value(0.8)), Value(((num(H6_77414) * num(y_77416)) - 1.4)), Value((num(x_77413) - w_77417)), Value((num(H6_77414) * num(y_77416)))})}), ({ const Value t172993[] = {listed({Value(232.0), Value(222.0), Value(198.0)})}; call(mat5_77405, undefined, t172993, uint32_t(1)); })}; invoke(t172991, NM(501), SITE(115203), t172992, uint32_t(2)); }); });
}
}
double s2_77415 = (0.5 * std::sin(num(add(Value((num(get(K_77402, NM(148), SITE(115204))) * 2.0)), x_77413))));
(void)({ const Value t172994 = P15_77409; ({ const Value t172995[] = {listed({listed({x_77413, add(H6_77414, Value(2.0))}), listed({Value((num(x_77413) - 3.6)), add(add(H6_77414, Value(1.6)), Value(s2_77415))}), listed({Value((num(x_77413) - 3.6)), add(add(H6_77414, Value(0.2)), Value(s2_77415))}), listed({x_77413, H6_77414})}), ({ const Value t172996[] = {(less(x_77413, Value((-5.0)), 0) ? listed({Value(186.0), Value(58.0), Value(52.0)}) : listed({Value(40.0), Value(38.0), Value(42.0)}))}; call(mat5_77405, undefined, t172996, uint32_t(1)); })}; invoke(t172994, NM(260), SITE(115205), t172995, uint32_t(2)); }); });
}
}
(void)({ const Value t172997 = P15_77409; ({ const Value t172998[] = {listed({listed({listed({Value((-11.0)), Value(21.0)}), listed({Value((-1.0)), Value(27.0)})}), listed({listed({Value((-1.0)), Value(27.0)}), listed({Value(9.0), Value(23.0)})}), listed({listed({Value(9.0), Value(23.0)}), listed({Value(27.0), Value(11.0)})}), listed({listed({Value((-11.0)), Value(21.0)}), listed({Value((-20.0)), Value(9.0)})})}), ({ const Value t172999[] = {listed({Value(140.0), Value(122.0), Value(98.0)})}; call(mat5_77405, undefined, t172999, uint32_t(1)); }), Value(0.9)}; invoke(t172997, NM(261), SITE(115206), t172998, uint32_t(3)); }); });
{ double e_77418 = 0.0;
for (; (e_77418 < 30.0); (e_77418 = (e_77418 + 1.0))) {
{
double x_77419 = ((-9.0) + (e_77418 * 0.9)); double y_77420 = (23.6 - (Jmod(e_77418, 9.0) * 0.3));
(void)({ const Value t173001 = P15_77409; ({ const Value t173002[] = {listed({listed({Value(x_77419), Value(y_77420)}), listed({Value((x_77419 + 0.3)), Value((y_77420 - 0.9))}), listed({Value((x_77419 + 0.6)), Value(y_77420)})}), ({ const Value t173003[] = {({ Value t173004 = G.LOUD_2769; element(t173004, Jmod(e_77418, 8.0)); })}; call(mat5_77405, undefined, t173003, uint32_t(1)); }), Value(false)}; invoke(t173001, NM(260), SITE(115207), t173002, uint32_t(3)); }); });
}
} }
{ double e_77421 = 0.0;
for (; (e_77421 < 6.0); (e_77421 = (e_77421 + 1.0))) {
(void)({ const Value t173006[] = {K_77402, P15_77409, Value(((-9.0) + (e_77421 * 3.4))), Value(5.4), ({ const Value t173007[] = {({ Value t173009 = G.LOUD_2769; element(t173009, Jmod(num(({ double t173008 = e_77421; add(Value(t173008), get(i_77403, NM(131), SITE(115208))); })), 8.0)); })}; call(mat5_77405, undefined, t173007, uint32_t(1)); }), ({ const Value t173010[] = {listed({Value(176.0), Value(130.0), Value(100.0)})}; call(mat5_77405, undefined, t173010, uint32_t(1)); }), Value(0.0)}; call(G.body_2745, undefined, t173006, uint32_t(7)); });
} }
{ double e_77422 = 0.0;
for (; (e_77422 < 5.0); (e_77422 = (e_77422 + 1.0))) {
{
double z_77423 = ({ Value t173012 = add(get(i_77403, NM(133), SITE(115209)), Value(20.0)); (num(t173012) - (e_77422 * 12.0)); }); double X_77424 = ({ double t173014 = (num(({ Value t173013 = get(i_77403, NM(77), SITE(115210)); add(t173013, Value((num(u_77407) * 0.8))); })) - 50.0); (t173014 + (e_77422 * 26.0)); }); Value Q4_77425 = ({ const Value t173015[] = {K_77402, ({ const Value t173016 = K_77402; ({ const Value t173017[] = {Value(X_77424), Value(z_77423)}; invoke(t173016, NM(311), SITE(115211), t173017, uint32_t(2)); }); }), ({ const Value t173018 = K_77402; ({ const Value t173019[] = {Value(0.0), Value(z_77423)}; invoke(t173018, NM(312), SITE(115212), t173019, uint32_t(2)); }); }), Value(({ Value t173020 = get(K_77402, NM(196), SITE(115213)); (num(t173020) / num(add(Value(z_77423), get(K_77402, NM(300), SITE(115214))))); })), get(T5_77404, NM(48), SITE(115215)), dir_77408}; call(G.pen5_2427, undefined, t173015, uint32_t(6)); });
(void)({ const Value t173021[] = {K_77402, Q4_77425, Value(0.0), Value(6.4), ({ const Value t173022[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(mat5_77405, undefined, t173022, uint32_t(1)); }), made(SHAPE(515), {Value(0.9)})}; call(G.boat2_2658, undefined, t173021, uint32_t(6)); });
(void)({ const Value t173023[] = {K_77402, Q4_77425, Value((-0.6)), Value(0.9), ({ const Value t173024[] = {({ Value t173025 = G.SHADE_2667; element(t173025, e_77422); })}; call(mat5_77405, undefined, t173024, uint32_t(1)); }), ({ const Value t173026[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_77405, undefined, t173026, uint32_t(1)); })}; call(G.body_2745, undefined, t173023, uint32_t(6)); });
(void)({ const Value t173027 = Q4_77425; ({ const Value t173028[] = {listed({listed({listed({Value((-2.0)), Value(1.0)}), listed({Value((-2.0)), Value(3.4)})})}), ({ const Value t173029[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(mat5_77405, undefined, t173029, uint32_t(1)); }), Value(0.9)}; invoke(t173027, NM(261), SITE(115216), t173028, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t173030[] = {K_77402}; call(G.day13_2740, undefined, t173030, uint32_t(1)); }))) {
{
double t_77426 = Jmod(num(({ Value t173031 = get(K_77402, NM(148), SITE(115217)); add(t173031, Value(Jmod(num(get(i_77403, NM(131), SITE(115218))), 13.0))); })), 13.0);
if ((t_77426 < 3.0)) {
{ double e_77427 = 0.0;
for (; (e_77427 < 4.0); (e_77427 = (e_77427 + 1.0))) {
(void)({ Value t173039 = get(K_77402, NM(154), SITE(115219)); Value t173040 = ({ const Value t173033 = P15_77409; ({ const Value t173034[] = {Value(((-9.0) + (Jmod(e_77427, 2.0) * 12.0)))}; invoke(t173033, NM(108), SITE(115220), t173034, uint32_t(1)); }); }); Value t173041 = ({ const Value t173035 = P15_77409; ({ const Value t173036[] = {Value(((4.0 + (t_77426 * 1.6)) + e_77427))}; invoke(t173035, NM(256), SITE(115221), t173036, uint32_t(1)); }); }); double t173042 = ((1.6 + (t_77426 * 1.8)) * num(get(P15_77409, NM(250), SITE(115222)))); Value t173043 = ({ const Value t173037 = K_77402; ({ const Value t173038[] = {get(get(K_77402, NM(186), SITE(115223)), NM(289), SITE(115224)), G.WHITE17_2727, Value((0.6 * num(get(get(K_77402, NM(186), SITE(115225)), NM(278), SITE(115226)))))}; invoke(t173037, NM(249), SITE(115227), t173038, uint32_t(3)); }); }); f68(t173039, t173040, t173041, t173042, t173043, Value((0.5 * (1.0 - (t_77426 / 3.0)))), Value(e_77427)); });
} }
}
}
}
(void)({ const Value t173044[] = {K_77402, P15_77409, listed({listed({Value((-19.0)), Value(10.0)}), listed({Value((-1.0)), Value(27.6)}), listed({Value(26.0), Value(11.0)})}), G.WARM18_2728, Value(1.0), Value(3.0)}; call(G.lampRow_2482, undefined, t173044, uint32_t(6)); });
return undefined;
}
// harvesters 87834
Value w12584(const Call& c) { Globals& G = *now_; (void)c;     Value K_77485 = c[0]; Value i_77486 = c[1]; Value T5_77487 = c[2]; 
Value P15_77488 = ({ const Value t173238[] = {K_77485, T5_77487}; call(G.P04_2735, undefined, t173238, uint32_t(2)); }); const Value t173239 = T5_77487; needObject(t173239); Value mat5_77489 = get(t173239, NM(255), SITE(115313)); Value r_77490 = get(t173239, NM(152), SITE(115314));
(void)({ const Value t173240 = P15_77488; ({ const Value t173241[] = {Value(20.0), Value(0.0), Value(26.0), Value(3.3), ({ const Value t173242[] = {listed({Value(117.0), Value(137.0), Value(84.0)})}; call(mat5_77489, undefined, t173242, uint32_t(1)); })}; invoke(t173240, NM(107), SITE(115315), t173241, uint32_t(5)); }); });
(void)({ const Value t173243 = P15_77488; ({ const Value t173244[] = {listed({({ const Value t173245 = global(NM(169), SITE(115316)); ({ const Value t173246[] = {made(SHAPE(12), {Value(27.0)}), Value(function(w12585, "", 2, {}, 2))}; invoke(t173245, NM(125), SITE(115317), t173246, uint32_t(2)); }); })}), ({ const Value t173247[] = {listed({Value(130.0), Value(151.0), Value(95.0)})}; call(mat5_77489, undefined, t173247, uint32_t(1)); }), Value(1.4)}; invoke(t173243, NM(261), SITE(115318), t173244, uint32_t(3)); }); });
(void)({ const Value t173248 = P15_77488; ({ const Value t173249[] = {listed({listed({Value((-46.0)), Value(0.0)}), listed({Value((-44.0)), Value(0.3)}), listed({Value(20.0), Value(0.3)}), listed({Value(20.0), Value(0.0)})}), ({ const Value t173250[] = {listed({Value(196.0), Value(178.0), Value(118.0)})}; call(mat5_77489, undefined, t173250, uint32_t(1)); }), Value(false)}; invoke(t173248, NM(260), SITE(115319), t173249, uint32_t(3)); }); });
double u_77491 = (8.0 + (5.0 * std::sin((num(get(K_77485, NM(148), SITE(115320))) * 0.05))));
(void)({ const Value t173251 = P15_77488; ({ const Value t173252[] = {Value((u_77491 - 4.0)), Value(0.9), Value(8.0), Value(2.4), ({ const Value t173253[] = {listed({Value(111.0), Value(135.0), Value(87.0)})}; call(mat5_77489, undefined, t173253, uint32_t(1)); })}; invoke(t173251, NM(107), SITE(115321), t173252, uint32_t(5)); }); });
(void)({ const Value t173254 = P15_77488; ({ const Value t173255[] = {Value((u_77491 + 1.6)), Value(3.2), Value(2.2), Value(1.6), ({ const Value t173256[] = {listed({Value(111.0), Value(135.0), Value(87.0)})}; call(mat5_77489, undefined, t173256, uint32_t(1)); })}; invoke(t173254, NM(107), SITE(115322), t173255, uint32_t(5)); }); });
(void)({ const Value t173257 = P15_77488; ({ const Value t173258[] = {Value((u_77491 + 1.9)), Value(3.4), Value(1.7), Value(1.2), ({ const Value t173259[] = {K_77485, Value(0.3)}; call(G.glass_2743, undefined, t173259, uint32_t(2)); })}; invoke(t173257, NM(107), SITE(115323), t173258, uint32_t(5)); }); });
(void)({ const Value t173260 = P15_77488; ({ const Value t173261[] = {listed({listed({Value((u_77491 + 4.0)), Value(0.6)}), listed({Value((u_77491 + 6.6)), Value(0.1)}), listed({Value((u_77491 + 6.2)), Value(2.6)}), listed({Value((u_77491 + 4.0)), Value(3.2)})}), ({ const Value t173262[] = {listed({Value(206.0), Value(172.0), Value(80.0)})}; call(mat5_77489, undefined, t173262, uint32_t(1)); })}; invoke(t173260, NM(260), SITE(115324), t173261, uint32_t(2)); }); });
(void)({ const Value t173263 = P15_77488; ({ const Value t173264[] = {listed({listed({listed({Value((u_77491 - 3.6)), Value(3.0)}), listed({Value((u_77491 - 9.0)), Value(5.4)})})}), ({ const Value t173265[] = {listed({Value(206.0), Value(172.0), Value(80.0)})}; call(mat5_77489, undefined, t173265, uint32_t(1)); }), Value(Jmax(2.0, (0.7 * num(get(P15_77488, NM(250), SITE(115325))))))}; invoke(t173263, NM(261), SITE(115326), t173264, uint32_t(3)); }); });
(void)({ const Value t173266 = P15_77488; ({ const Value t173267[] = {Value((u_77491 - 3.8)), Value(0.1), Value(7.0), Value(1.0), ({ const Value t173268[] = {listed({Value(52.0), Value(52.0), Value(52.0)})}; call(mat5_77489, undefined, t173268, uint32_t(1)); })}; invoke(t173266, NM(107), SITE(115327), t173267, uint32_t(5)); }); });
Value s2_77492 = ({ const bool t173271 = less(({ const Value t173269[] = {K_77485}; call(G.season2_2739, undefined, t173269, uint32_t(1)); }), Value(0.2), 1); !t173271 ? Value(t173271) : ({ const Value t173270[] = {K_77485}; call(G.day13_2740, undefined, t173270, uint32_t(1)); }); });
for (Walk t173272(listed({listed({Value((u_77491 - 12.0)), listed({Value(176.0), Value(84.0), Value(66.0)})}), listed({Value((u_77491 - 22.0)), listed({Value(206.0), Value(206.0), Value(200.0)})})})); t173272.next();) { const Value t173273 = listOf(t173272.now()); Value a2_77495 = element(t173273, 0.0); Value q2_77496 = element(t173273, 1.0);
{
(void)({ const Value t173274 = P15_77488; ({ const Value t173275[] = {Value((num(a2_77495) - 4.0)), Value(1.0), Value(8.0), Value(2.6), ({ const Value t173276[] = {q2_77496}; call(mat5_77489, undefined, t173276, uint32_t(1)); })}; invoke(t173274, NM(107), SITE(115328), t173275, uint32_t(5)); }); });
(void)({ const Value t173277 = P15_77488; ({ const Value t173278[] = {listed({listed({Value((num(a2_77495) - 3.8)), Value(3.5)}), listed({a2_77495, Value(4.4)}), listed({add(a2_77495, Value(3.8)), Value(3.5)})}), ({ const Value t173279[] = {listed({Value(149.0), Value(146.0), Value(100.0)})}; call(mat5_77489, undefined, t173279, uint32_t(1)); })}; invoke(t173277, NM(260), SITE(115329), t173278, uint32_t(2)); }); });
for (Walk t173280(listed({Value((-2.0)), Value(2.0)})); t173280.next();) { Value x_77497 = t173280.now();
(void)({ const Value t173281 = P15_77488; ({ const Value t173282[] = {add(a2_77495, x_77497), Value(0.8), Value(0.8), ({ const Value t173283[] = {listed({Value(50.0), Value(50.0), Value(50.0)})}; call(mat5_77489, undefined, t173283, uint32_t(1)); })}; invoke(t173281, NM(246), SITE(115330), t173282, uint32_t(4)); }); });
}
}
}
if (truthy(s2_77492)) {
{
{ double e_77498 = 0.0;
for (; (e_77498 < 8.0); (e_77498 = (e_77498 + 1.0))) {
{
Value v_77499 = ({ Value t173285 = get(K_77485, NM(148), SITE(115331)); f60(t173285, 1.6, e_77498, Value(8.0), undefined); });
(void)({ const Value t173286 = P15_77488; ({ const Value t173287[] = {Value(((u_77491 - 9.0) - (num(v_77499) * 2.0))), Value((5.4 - ((num(v_77499) * num(v_77499)) * 1.6))), Value(0.12), ({ const Value t173288[] = {listed({Value(176.0), Value(168.0), Value(100.0)})}; call(mat5_77489, undefined, t173288, uint32_t(1)); }), Value(false)}; invoke(t173286, NM(246), SITE(115332), t173287, uint32_t(5)); }); });
}
} }
{ double e_77500 = 0.0;
for (; (e_77500 < 4.0); (e_77500 = (e_77500 + 1.0))) {
(void)({ Value t173299 = get(K_77485, NM(154), SITE(115333)); Value t173300 = ({ const Value t173290 = P15_77488; ({ const Value t173291[] = {Value(((u_77491 + 2.0) - (e_77500 * 3.0)))}; invoke(t173290, NM(108), SITE(115334), t173291, uint32_t(1)); }); }); Value t173301 = ({ const Value t173292 = P15_77488; ({ const Value t173293[] = {Value((1.6 + (e_77500 * 0.4)))}; invoke(t173292, NM(256), SITE(115335), t173293, uint32_t(1)); }); }); double t173302 = ({ double t173294 = (1.4 + (0.5 * e_77500)); (t173294 * num(get(P15_77488, NM(250), SITE(115336)))); }); Value t173303 = ({ const Value t173295 = K_77485; ({ const Value t173296[] = {({ const Value t173297 = get(K_77485, NM(186), SITE(115337)); ({ const Value t173298[] = {listed({Value(190.0), Value(170.0), Value(130.0)})}; invoke(t173297, NM(282), SITE(115338), t173298, uint32_t(1)); }); }), get(get(K_77485, NM(186), SITE(115339)), NM(289), SITE(115340)), Value(0.3)}; invoke(t173295, NM(249), SITE(115341), t173296, uint32_t(3)); }); }); f68(t173299, t173300, t173301, t173302, t173303, Value(0.16), Value(e_77500)); });
} }
}
}
{ double e_77501 = 0.0;
for (; (e_77501 < 7.0); (e_77501 = (e_77501 + 1.0))) {
(void)({ const Value t173305 = K_77485; ({ const Value t173306[] = {TX(8134), Value(({ double t173309 = ({ double t173307 = (num(get(i_77486, NM(77), SITE(115342))) - 30.0); (t173307 + (e_77501 * 4.4)); }); (t173309 + (2.0 * num(({ const Value t173308[] = {Value(e_77501)}; call(r_77490, undefined, t173308, uint32_t(1)); })))); })), Value(({ Value t173311 = get(i_77486, NM(133), SITE(115343)); (num(t173311) - (2.0 * num(({ const Value t173310[] = {Value((e_77501 + 9.0))}; call(r_77490, undefined, t173310, uint32_t(1)); })))); })), made(SHAPE(1670), {Value((less(({ const Value t173312[] = {Value((e_77501 + 20.0))}; call(r_77490, undefined, t173312, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(8437)})}; invoke(t173305, NM(973), SITE(115344), t173306, uint32_t(4)); }); });
} }
(void)({ const Value t173313 = K_77485; ({ const Value t173314[] = {made(SHAPE(460), {TX(1848), Value((num(add(get(i_77486, NM(77), SITE(115345)), Value(u_77491))) - 6.4)), Value(1.0), Value(0.0), Value(4.0), TX(1045), Value(0.0), Value(1.0), Value(!truthy(s2_77492))}), Value((num(get(i_77486, NM(133), SITE(115346))) - 1.0)), Value(function(w12586, "", 1, {K_77485, i_77486}, 2))}; invoke(t173313, NM(1501), SITE(115347), t173314, uint32_t(3)); }); });
return undefined;
}
// stiltcabin 88066
Value w12610(const Call& c) { Globals& G = *now_; (void)c;     Value K_77639 = c[0]; Value i_77640 = c[1]; Value T5_77641 = c[2]; 
Value P15_77642 = ({ const Value t173815[] = {K_77639, T5_77641}; call(G.P04_2735, undefined, t173815, uint32_t(2)); }); const Value t173816 = T5_77641; needObject(t173816); Value mat5_77643 = get(t173816, NM(255), SITE(115630)); Value r_77644 = get(t173816, NM(152), SITE(115631)); Value wd_77645 = ({ const Value t173817[] = {({ Value t173818 = listed({listed({Value(150.0), Value(130.0), Value(106.0)}), listed({Value(122.0), Value(118.0), Value(110.0)}), listed({Value(160.0), Value(112.0), Value(84.0)})}); element(t173818, Jmod(num(get(i_77640, NM(131), SITE(115632))), 3.0)); })}; call(mat5_77643, undefined, t173817, uint32_t(1)); }); Value tin_77646 = ({ const Value t173819[] = {({ Value t173820 = listed({listed({Value(176.0), Value(112.0), Value(88.0)}), listed({Value(170.0), Value(176.0), Value(176.0)}), listed({Value(104.0), Value(128.0), Value(112.0)})}); element(t173820, Jmod(double(i32(num(get(i_77640, NM(131), SITE(115633)))) >> (u32(2.0) & 31)), 3.0)); })}; call(mat5_77643, undefined, t173819, uint32_t(1)); });
(void)({ const double t173821 = 0.9; set(get(K_77639, NM(154), SITE(115634)), NM(177), Value(t173821), SITE(115635)); t173821; });
(void)({ const Value t173822 = P15_77642; ({ const Value t173823[] = {({ const Value t173824 = listed({Value((-7.0)), Value((-3.4)), Value(0.0), Value(3.4), Value(7.0)}); ({ const Value t173825[] = {Value(function(w12611, "", 1, {}, 2))}; invoke(t173824, NM(16), SITE(115636), t173825, uint32_t(1)); }); }), wd_77645, Value(Jmax(1.6, (0.3 * num(get(P15_77642, NM(250), SITE(115637))))))}; invoke(t173822, NM(261), SITE(115638), t173823, uint32_t(3)); }); });
(void)({ const Value t173826 = P15_77642; ({ const Value t173827[] = {Value((-8.4)), Value(2.0), Value(17.0), Value(0.3), wd_77645}; invoke(t173826, NM(107), SITE(115639), t173827, uint32_t(5)); }); });
(void)({ const Value t173828 = P15_77642; ({ const Value t173829[] = {Value((-6.0)), Value(2.3), Value(10.0), Value(3.0), wd_77645}; invoke(t173828, NM(107), SITE(115640), t173829, uint32_t(5)); }); });
if (less(get(P15_77642, NM(250), SITE(115641)), Value(3.0), 1)) {
(void)({ const Value t173830 = P15_77642; ({ const Value t173831[] = {({ const Value t173832[] = {P15_77642, Value((-6.0)), Value(4.0), Value(14.0), Value(2.3), Value(5.3)}; call(G.rows__2775, undefined, t173832, uint32_t(6)); }), ({ const Value t173833[] = {K_77639, Value(0.14)}; call(G.dark2_2737, undefined, t173833, uint32_t(2)); }), Value(0.7)}; invoke(t173830, NM(261), SITE(115642), t173831, uint32_t(3)); }); });
}
(void)({ const Value t173834 = P15_77642; ({ const Value t173835[] = {listed({listed({Value((-7.0)), Value(5.1)}), listed({Value((-3.4)), Value(7.8)}), listed({Value(1.4), Value(7.8)}), listed({Value(8.6), Value(5.0)})}), tin_77646}; invoke(t173834, NM(260), SITE(115643), t173835, uint32_t(2)); }); });
(void)({ const Value t173836 = P15_77642; ({ const Value t173837[] = {listed({listed({listed({Value(8.0), Value(2.3)}), listed({Value(8.0), Value(5.2)})})}), wd_77645, Value(1.5)}; invoke(t173836, NM(261), SITE(115644), t173837, uint32_t(3)); }); });
for (Walk t173838(listed({Value((-4.8)), Value(1.4)})); t173838.next();) { Value x_77648 = t173838.now();
(void)({ const Value t173839 = P15_77642; ({ const Value t173840[] = {x_77648, Value(3.2), Value(1.4), Value(1.2), ({ const Value t173841[] = {K_77639, ({ const Value t173842[] = {add(x_77648, Value(9.0))}; call(r_77644, undefined, t173842, uint32_t(1)); })}; call(G.pane3_2426, undefined, t173841, uint32_t(2)); })}; invoke(t173839, NM(107), SITE(115645), t173840, uint32_t(5)); }); });
}
(void)({ const Value t173843 = P15_77642; ({ const Value t173844[] = {Value((-2.0)), Value(2.3), Value(1.2), Value(2.2), ({ const Value t173845[] = {listed({Value(92.0), Value(76.0), Value(64.0)})}; call(mat5_77643, undefined, t173845, uint32_t(1)); })}; invoke(t173843, NM(107), SITE(115646), t173844, uint32_t(5)); }); });
(void)({ const Value t173846 = P15_77642; ({ const Value t173847[] = {listed({listed({Value(4.3), Value(4.4)}), listed({Value(6.0), Value(2.9), Value(7.9), Value(4.4)})}), null, ({ const Value t173848[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; call(mat5_77643, undefined, t173848, uint32_t(1)); })}; invoke(t173846, NM(501), SITE(115647), t173847, uint32_t(3)); }); });
(void)({ const Value t173849 = P15_77642; ({ const Value t173850[] = {listed({listed({listed({Value((-8.4)), Value(2.2)}), listed({Value((-15.0)), Value(0.5)})}), listed({listed({Value((-15.0)), Value(0.5)}), listed({Value((-19.0)), Value(0.5)})}), listed({listed({Value((-17.0)), Value((-0.5))}), listed({Value((-17.0)), Value(1.0)})})}), wd_77645, Value(Jmax(1.5, (0.3 * num(get(P15_77642, NM(250), SITE(115648))))))}; invoke(t173849, NM(261), SITE(115649), t173850, uint32_t(3)); }); });
(void)({ const Value t173851[] = {K_77639, P15_77642, Value((-21.0)), Value(5.0), ({ const Value t173852[] = {listed({Value(92.0), Value(116.0), Value(96.0)})}; call(mat5_77643, undefined, t173852, uint32_t(1)); }), made(SHAPE(515), {Value(0.5)})}; call(G.boat2_2658, undefined, t173851, uint32_t(6)); });
(void)({ const Value t173853[] = {K_77639, P15_77642, listed({listed({Value(4.6), Value(4.7)})}), G.WARM18_2728, Value(1.0), Value(4.0)}; call(G.lampRow_2482, undefined, t173853, uint32_t(6)); });
if (less(get(get(K_77639, NM(186), SITE(115650)), NM(218), SITE(115651)), Value(0.02), 1)) {
{
(void)({ Value t173857 = get(K_77639, NM(154), SITE(115655)); ({ const Value t173856 = ({ const Value t173854 = K_77639; ({ const Value t173855[] = {G.WARM18_2728, Value((0.14 * num(get(get(K_77639, NM(186), SITE(115652)), NM(218), SITE(115653)))))}; invoke(t173854, NM(248), SITE(115654), t173855, uint32_t(2)); }); }); set(t173857, NM(25), t173856, SITE(115656)); t173856; }); });
(void)({ const Value t173858 = get(K_77639, NM(154), SITE(115657)); ({ const Value t173859[] = {({ const Value t173860 = P15_77642; ({ const Value t173861[] = {Value(3.6)}; invoke(t173860, NM(108), SITE(115658), t173861, uint32_t(1)); }); }), ({ const Value t173862 = P15_77642; ({ const Value t173863[] = {Value(0.0)}; invoke(t173862, NM(256), SITE(115659), t173863, uint32_t(1)); }); }), Value((2.0 * num(get(P15_77642, NM(250), SITE(115660))))), Value((3.0 * num(get(P15_77642, NM(250), SITE(115661)))))}; invoke(t173858, NM(44), SITE(115662), t173859, uint32_t(4)); }); });
}
}
if (truthy(({ const bool t173866 = less(({ const Value t173864[] = {Value(3.0)}; call(r_77644, undefined, t173864, uint32_t(1)); }), Value(0.7), 0); !t173866 ? Value(t173866) : ({ const Value t173865[] = {K_77639}; call(G.day13_2740, undefined, t173865, uint32_t(1)); }); }))) {
{
(void)({ const Value t173867[] = {K_77639, P15_77642, Value((-15.6)), Value(0.6), ({ const Value t173868[] = {listed({Value(112.0), Value(128.0), Value(96.0)})}; call(mat5_77643, undefined, t173868, uint32_t(1)); }), ({ const Value t173869[] = {listed({Value(176.0), Value(130.0), Value(100.0)})}; call(mat5_77643, undefined, t173869, uint32_t(1)); })}; call(G.body_2745, undefined, t173867, uint32_t(6)); });
(void)({ const Value t173870 = P15_77642; ({ const Value t173871[] = {listed({listed({listed({Value((-15.4)), Value(1.1)}), listed({Value((-13.0)), Value(2.2)}), listed({Value((-12.4)), Value((-0.1))})})}), ({ const Value t173872[] = {listed({Value(176.0), Value(160.0), Value(130.0)})}; call(mat5_77643, undefined, t173872, uint32_t(1)); }), Value(0.9)}; invoke(t173870, NM(261), SITE(115663), t173871, uint32_t(3)); }); });
}
}
for (Walk t173873(listed({listed({Value((-12.0)), Value(17.0)}), listed({Value(12.0), Value(20.0)}), listed({Value(17.0), Value(15.0)})})); t173873.next();) { const Value t173874 = listOf(t173873.now()); Value x_77649 = element(t173874, 0.0); Value h4_77650 = element(t173874, 1.0);
(void)({ double t173876 = double(i32(num(add(get(i_77640, NM(131), SITE(115664)), x_77649))) & i32(1023.0)); f3015(K_77639, P15_77642, x_77649, h4_77650, Value(t173876), ({ const Value t173875[] = {listed({Value(112.0), Value(122.0), Value(86.0)})}; call(mat5_77643, undefined, t173875, uint32_t(1)); }), TX(8480)); });
}
return undefined;
}
// morningriders 88359
Value w12642(const Call& c) { Globals& G = *now_; (void)c;     Value K_77860 = c[0]; Value q2_77861 = c[1]; Value T5_77862 = c[2]; 
double dir_77863 = (less(({ const Value t174461 = T5_77862; ({ const Value t174462[] = {Value(1.0)}; invoke(t174461, NM(152), SITE(115987), t174462, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_77864 = (2.0 + double(i32((num(({ const Value t174463 = T5_77862; ({ const Value t174464[] = {Value(2.0)}; invoke(t174463, NM(152), SITE(115988), t174464, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); const Value t174466 = listOf(({ const Value t174465[] = {K_77860, T5_77862, Value(2.6), Value(36.0)}; call(G.pace3_2778, undefined, t174465, uint32_t(4)); })); Value u_77865 = element(t174466, 0.0); Value a2_77866 = element(t174466, 1.0);
(void)({ const Value t174467[] = {K_77860, a2_77866, Value(function(w12643, "", 0, {Value(n3_77864), K_77860, q2_77861, Value(dir_77863), u_77865, T5_77862}, 2))}; call(G.faded2_2779, undefined, t174467, uint32_t(3)); });
return undefined;
}
// function 88543
Value w12658(const Call& c) { (void)c;   const Value X_77948 = c.fn->held_()[0]; const Value e_77949 = c.fn->held_()[1];  Value q2_77950 = c[0]; 
return Value(((equal(get(q2_77950, NM(56), SITE(116100)), TX(56)) && less(X_77948, add(get(q2_77950, NM(77), SITE(116101)), e_77949), 1)) && less(X_77948, Value((num(get(q2_77950, NM(75), SITE(116102))) - num(e_77949))), 0)));
}
// function 88696
Value w12677(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_78002 = c.fn->held_()[0]; const Value K_78001 = c.fn->held_()[1]; const double z_78003 = num(c.fn->held_()[2]);  Value i_78006 = c[0]; Value X_78007 = c[1]; Value m3_78008 = c[2]; 
double b_78009 = std::floor(({ Value t174789 = add(X_78007, Value(9.0)); (num(t174789) / G.BLOCK_2790); })); Value kind3_78010 = ({ const Value t174790[] = {sd_78002, Value(b_78009)}; call(G.kindOf5_2792, undefined, t174790, uint32_t(2)); });
if (truthy(({ const Value t174799 = ({ const bool t174797 = (!truthy(({ const Value t174791[] = {K_78001, add(X_78007, Value(9.0))}; call(G.isCity_2794, undefined, t174791, uint32_t(2)); })) || !truthy(({ const Value t174792[] = {K_78001, add(X_78007, Value(9.0))}; call(G.inTown_2793, undefined, t174792, uint32_t(2)); }))); t174797 ? Value(t174797) : ({ const Value t174796 = ({ const bool t174794 = equal(kind3_78010, TX(8490)); !t174794 ? Value(t174794) : ({ const Value t174793[] = {K_78001, Value(((b_78009 * G.BLOCK_2790) + 72.0)), Value(40.0)}; call(G.free_2796, undefined, t174793, uint32_t(3)); }); }); !truthy(t174796) ? t174796 : ({ const Value t174795[] = {K_78001, Value(((b_78009 * G.BLOCK_2790) + 72.0)), Value(150.0)}; call(G.inTown_2793, undefined, t174795, uint32_t(3)); }); }); }); truthy(t174799) ? t174799 : Value(!truthy(({ const Value t174798[] = {K_78001, add(X_78007, Value(9.0)), Value(10.0)}; call(G.free_2796, undefined, t174798, uint32_t(3)); }))); }))) {
return undefined;
}
if (equal(kind3_78010, TX(98))) {
{
if ((Jmod(Jmod((Jmod(num(i_78006), 8.0) + 8.0), 8.0), 3.0) == 0.0)) {
(void)f3095(K_78001, i_78006, X_78007, m3_78008);
}
return undefined;
}
}
(void)({ const double t174800 = 0.9; set(get(K_78001, NM(154), SITE(116188)), NM(177), Value(t174800), SITE(116189)); t174800; });
(void)({ Value t174811 = ({ const Value t174801[] = {K_78001, ({ const Value t174802 = K_78001; ({ const Value t174803[] = {X_78007, Value(z_78003)}; invoke(t174802, NM(311), SITE(116190), t174803, uint32_t(2)); }); }), add(({ const Value t174804 = K_78001; ({ const Value t174805[] = {({ const Value t174806 = get(K_78001, NM(144), SITE(116191)); ({ const Value t174807[] = {add(X_78007, Value(9.0))}; invoke(t174806, NM(40), SITE(116192), t174807, uint32_t(1)); }); }), Value(z_78003)}; invoke(t174804, NM(312), SITE(116193), t174805, uint32_t(2)); }); }), Value(2.0)), m3_78008, ({ const Value t174808 = K_78001; ({ const Value t174809[] = {get(K_78001, NM(48), SITE(116194)), Value(0.7)}; invoke(t174808, NM(248), SITE(116195), t174809, uint32_t(2)); }); })}; call(G.pen5_2427, undefined, t174801, uint32_t(5)); }); Value t174812 = Value(function(w12678, "", 1, {sd_78002, i_78006}, 2)); f3036(K_78001, t174811, t174812, ({ const Value t174810[] = {K_78001}; call(G.near6_2424, undefined, t174810, uint32_t(1)); }), i_78006, Value(18.0), X_78007); });
(void)({ const Value t174813[] = {K_78001, i_78006, X_78007, m3_78008}; call(G.terrace3_2802, undefined, t174813, uint32_t(4)); });
return undefined;
}
// line 90214
Value w12804(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_78353 = c[0]; Value v_78354 = c[1]; Value t175353 = c[2]; if (t175353.undef()) t175353 = Value(0.0); Value w_78355 = t175353; Value t175354 = c[3]; if (t175354.undef()) t175354 = Value(1.0); Value a2_78356 = t175354; 
(void)({ const Value t175355 = self; ({ const Value t175356[] = {l_78353}; invoke(t175355, NM(259), SITE(116606), t175356, uint32_t(1)); }); });
if (truthy(v_78354)) {
(void)({ Value t175362 = get(self, NM(154), SITE(116610)); ({ const Value t175361 = (!truthy(({ const Value t175359 = global(NM(169), SITE(116608)); ({ const Value t175360[] = {v_78354}; invoke(t175359, NM(1492), SITE(116609), t175360, uint32_t(1)); }); })) ? v_78354 : ({ const Value t175357 = self; ({ const Value t175358[] = {v_78354, a2_78356}; invoke(t175357, NM(581), SITE(116607), t175358, uint32_t(2)); }); })); set(t175362, NM(173), t175361, SITE(116611)); t175361; }); });
} else {
(void)({ const Value t175363 = self; ({ const Value t175364[] = {(equal(a2_78356, Value(1.0)) ? Value(0.34) : a2_78356)}; invoke(t175363, NM(254), SITE(116612), t175364, uint32_t(1)); }); });
}
(void)({ Value t175366 = get(self, NM(154), SITE(116614)); ({ const double t175365 = Jmax(num(w_78355), (0.8 * num(get(self, NM(1861), SITE(116613))))); set(t175366, NM(177), Value(t175365), SITE(116615)); t175365; }); });
(void)({ const Value t175367 = get(self, NM(154), SITE(116616)); invoke(t175367, NM(178), SITE(116617), nullptr, uint32_t(0)); });
return undefined;
}
// line 90912
Value w12880(const Call& c) { Globals& G = *now_; (void)c;     Value B13_78825 = c[0]; Value w_78826 = c[1]; 
for (Walk t176283(listed({Value((-1.0)), Value(1.0)})); t176283.next();) { Value s2_78827 = t176283.now();
{
(void)({ const Value t176284 = B13_78825; ({ const Value t176285[] = {listed({listed({Value(((num(s2_78827) * num(w_78826)) / 2.0)), Value(0.0)}), listed({Value(((num(s2_78827) * num(w_78826)) / 2.0)), Value(2.1)})}), G.POST2_2915, Value(0.1)}; invoke(t176284, NM(48), SITE(116993), t176285, uint32_t(3)); }); });
(void)({ const Value t176286 = B13_78825; ({ const Value t176287[] = {listed({listed({Value((((num(s2_78827) * num(w_78826)) / 2.0) - 0.4)), Value(2.0)}), listed({Value((((num(s2_78827) * num(w_78826)) / 2.0) + 0.4)), Value(2.0)})}), G.POST2_2915, Value(0.08)}; invoke(t176286, NM(48), SITE(116994), t176287, uint32_t(3)); }); });
}
}
(void)({ const Value t176288 = B13_78825; ({ const Value t176289[] = {listed({listed({Value(((-num(w_78826)) / 2.0)), Value(2.0)}), listed({Value(0.0), Value(1.9)}), listed({Value((num(w_78826) / 2.0)), Value(2.0)})}), listed({Value(220.0), Value(220.0), Value(214.0)}), Value(0.03)}; invoke(t176288, NM(48), SITE(116995), t176289, uint32_t(3)); }); });
return undefined;
}
// pumps 93732
Value w13041(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79348 = c[0]; Value w_79349 = c[1]; Value h4_79350 = c[2]; Value sd_79351 = c[3]; 
(void)({ const Value t177414[] = {B13_79348, G.HULL2_3015, G.DADO_3016}; call(G.base5_3014, undefined, t177414, uint32_t(3)); });
(void)({ const Value t177415 = B13_79348; ({ const Value t177416[] = {Value((-5.0)), Value(1.5), Value(10.0), Value(3.4), ({ const Value t177417 = B13_79348; ({ const Value t177418[] = {listed({Value(150.0), Value(196.0), Value(214.0)}), Value(0.9), Value(0.5)}; invoke(t177417, NM(126), SITE(117734), t177418, uint32_t(3)); }); }), Value(0.7)}; invoke(t177415, NM(107), SITE(117735), t177416, uint32_t(6)); }); });
for (Walk t177419(listed({Value((-3.4)), Value(0.0), Value(3.4)})); t177419.next();) { Value x_79352 = t177419.now();
{
(void)({ const Value t177420 = B13_79348; ({ const Value t177421[] = {listed({listed({Value((num(x_79352) - 1.2)), Value(1.5)}), listed({Value((num(x_79352) - 1.2)), Value(2.6)}), listed({Value((num(x_79352) - 1.2)), Value(3.4), x_79352, Value(3.4)}), listed({add(x_79352, Value(1.2)), Value(3.4), add(x_79352, Value(1.2)), Value(2.6)}), listed({add(x_79352, Value(1.2)), Value(1.5)})}), listed({Value(78.0), Value(104.0), Value(124.0)}), Value(0.5)}; invoke(t177420, NM(260), SITE(117736), t177421, uint32_t(3)); }); });
(void)({ const Value t177422 = B13_79348; ({ const Value t177423[] = {x_79352, Value(2.5), Value(0.56), listed({Value(196.0), Value(200.0), Value(200.0)}), Value(0.5)}; invoke(t177422, NM(246), SITE(117737), t177423, uint32_t(5)); }); });
(void)({ const Value t177424 = B13_79348; ({ const Value t177425[] = {x_79352, Value(2.5), Value(0.2), listed({Value(66.0), Value(70.0), Value(76.0)})}; invoke(t177424, NM(246), SITE(117738), t177425, uint32_t(4)); }); });
(void)({ const Value t177426 = B13_79348; ({ const Value t177427[] = {listed({listed({x_79352, Value(3.4)}), listed({x_79352, Value(4.3)}), listed({add(x_79352, Value(1.7)), Value(4.3)})}), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.24)}; invoke(t177426, NM(48), SITE(117739), t177427, uint32_t(3)); }); });
}
}
for (Walk t177428(listed({Value((-1.7)), Value(1.7)})); t177428.next();) { Value x_79353 = t177428.now();
(void)({ const Value t177429 = B13_79348; ({ const Value t177430[] = {listed({listed({x_79353, Value(1.5)}), listed({x_79353, Value(4.9)})}), listed({Value(110.0), Value(118.0), Value(124.0)}), Value(0.1)}; invoke(t177429, NM(48), SITE(117740), t177430, uint32_t(3)); }); });
}
(void)({ const Value t177431 = B13_79348; ({ const Value t177432[] = {TX(8630), Value(0.0), Value(5.15), Value(0.5), listed({Value(58.0), Value(66.0), Value(74.0)})}; invoke(t177431, NM(37), SITE(117741), t177432, uint32_t(5)); }); });
(void)({ const Value t177433[] = {B13_79348, Value(5.9), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.2)}; call(G.pipe_3017, undefined, t177433, uint32_t(4)); });
(void)({ const Value t177434[] = {B13_79348, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_3013, undefined, t177434, uint32_t(2)); });
(void)({ sd_79351; undefined; });
return undefined;
}
// function 94426
Value w13085(const Call& c) { (void)c;     Value x_79540 = c[0]; 
return listed({listed({x_79540, Value(11.0)}), listed({add(x_79540, Value(3.0)), Value(9.8)})});
}
// mat5 95095
Value f13128(Value q2_79876, Value K_79869, Value T5_79872) { 
return ({ const Value t179033 = K_79869; ({ const Value t179034[] = {({ const Value t179035 = T5_79872; ({ const Value t179036[] = {q2_79876}; invoke(t179035, NM(663), SITE(118634), t179036, uint32_t(1)); }); })}; invoke(t179033, NM(248), SITE(118635), t179034, uint32_t(1)); }); });
}
Value w13128(const Call& c) { (void)c; const Value K_79869 = c.fn->held_()[0]; const Value T5_79872 = c.fn->held_()[1]; return Value(f13128(c[0], K_79869, T5_79872)); }
// shuttlepad 95756
Value w13171(const Call& c) { Globals& G = *now_; (void)c;     Value K_80053 = c[0]; Value i_80054 = c[1]; Value T5_80055 = c[2]; 
Value P15_80056 = ({ const Value t179408[] = {K_80053, i_80054, T5_80055}; call(G.begin2_3092, undefined, t179408, uint32_t(3)); }); Value mat5_80057 = ({ const Value t179409[] = {K_80053, T5_80055}; call(G.matOf_3109, undefined, t179409, uint32_t(2)); }); const Value t179410 = K_80053; needObject(t179410); Value L3_80058 = get(t179410, NM(186), SITE(118886)); Value c2_80059 = get(t179410, NM(154), SITE(118887)); Value time_80060 = get(t179410, NM(148), SITE(118888)); double C6_80061 = 74.0; double u_80062 = Jmod(num(add(time_80060, Value(Jmod(num(get(i_80054, NM(131), SITE(118889))), C6_80061)))), C6_80061); double y_80063 = (truthy(get(K_80053, NM(541), SITE(118890))) ? 0.0 : ((u_80062 < 14.0) ? (300.0 * Jpow((1.0 - (u_80062 / 14.0)), 2.0)) : ((u_80062 < 52.0) ? 0.0 : ((1.6 * Jpow((u_80062 - 52.0), 2.0)) * 0.6)))); double burn2_80064 = (truthy(get(K_80053, NM(541), SITE(118891))) ? 0.0 : ((u_80062 < 14.0) ? 1.0 : ((u_80062 > 51.0) ? 1.0 : 0.0))); double a2_80065 = ((y_80063 > 0.0) ? (1.0 - num(({ const Value t179411[] = {Value(y_80063), Value(200.0), Value(330.0)}; call(G.ease_227, undefined, t179411, uint32_t(3)); }))) : 1.0);
(void)({ const Value t179412 = P15_80056; ({ const Value t179413[] = {Value((-24.0)), Value(0.0), Value(48.0), Value(2.0), ({ const Value t179414[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(mat5_80057, undefined, t179414, uint32_t(1)); })}; invoke(t179412, NM(107), SITE(118892), t179413, uint32_t(5)); }); });
{ double e_80066 = (-22.0);
for (; (e_80066 <= 22.0); (void)(e_80066 = (e_80066 + 11.0))) {
(void)({ const Value t179416[] = {K_80053, P15_80056, Value(e_80066), Value(2.6), G.AMBER3_3086, Value(((Jmod(({ double t179417 = (num(time_80060) * 1.4); (t179417 + (e_80066 / 11.0)); }), 5.0) < 1.4) ? 0.95 : 0.3))}; call(G.c4_3111, undefined, t179416, uint32_t(6)); });
} }
(void)({ const Value t179418 = P15_80056; ({ const Value t179419[] = {f3458(P15_80056, Value(34.0), 2.6, 1.4, Value(34.0), 6.0), null, Value(0.8)}; invoke(t179418, NM(261), SITE(118893), t179419, uint32_t(3)); }); });
(void)({ const Value t179420[] = {K_80053, P15_80056, Value(34.0), Value(35.0)}; call(G.blinker_3110, undefined, t179420, uint32_t(4)); });
(void)({ const Value t179421 = P15_80056; ({ const Value t179422[] = {Value((-52.0)), Value(0.0), Value(20.0), Value(7.0), ({ const Value t179423[] = {listed({Value(196.0), Value(196.0), Value(190.0)})}; call(mat5_80057, undefined, t179423, uint32_t(1)); })}; invoke(t179421, NM(107), SITE(118894), t179422, uint32_t(5)); }); });
{ double e_80067 = 0.0;
for (; (e_80067 < 4.0); (e_80067 = (e_80067 + 1.0))) {
{
(void)({ const Value t179427 = ({ const Value t179425[] = {K_80053, ({ const Value t179426[] = {get(i_80054, NM(131), SITE(118895)), Value(e_80067)}; call(G.hash_228, undefined, t179426, uint32_t(2)); })}; call(G.pane3_2426, undefined, t179425, uint32_t(2)); }); set(c2_80059, NM(25), t179427, SITE(118896)); t179427; });
(void)({ const Value t179428 = c2_80059; ({ const Value t179429[] = {({ const Value t179430 = P15_80056; ({ const Value t179431[] = {Value(((-49.0) + (e_80067 * 4.4)))}; invoke(t179430, NM(108), SITE(118897), t179431, uint32_t(1)); }); }), ({ const Value t179432 = P15_80056; ({ const Value t179433[] = {Value(5.0)}; invoke(t179432, NM(256), SITE(118898), t179433, uint32_t(1)); }); }), Value((2.4 * num(get(P15_80056, NM(250), SITE(118899))))), Value((2.0 * num(get(P15_80056, NM(250), SITE(118900)))))}; invoke(t179428, NM(44), SITE(118901), t179429, uint32_t(4)); }); });
}
} }
if ((a2_80065 > 0.01)) {
{
Value o_80068 = get(c2_80059, NM(45), SITE(118902));
(void)({ const double t179434 = (num(o_80068) * a2_80065); set(c2_80059, NM(45), Value(t179434), SITE(118903)); t179434; });
(void)({ const Value t179435 = c2_80059; invoke(t179435, NM(31), SITE(118904), nullptr, uint32_t(0)); });
(void)({ const Value t179436 = c2_80059; ({ const Value t179437[] = {Value(0.0), Value(((-y_80063) * num(get(P15_80056, NM(250), SITE(118905)))))}; invoke(t179436, NM(195), SITE(118906), t179437, uint32_t(2)); }); });
if (truthy(burn2_80064)) {
{
double f3_80069 = (10.0 + (3.0 * std::sin((num(time_80060) * 37.0))));
Value g_80070 = ({ const Value t179438 = c2_80059; ({ const Value t179439[] = {Value(0.0), ({ const Value t179440 = P15_80056; ({ const Value t179441[] = {Value(3.0)}; invoke(t179440, NM(256), SITE(118907), t179441, uint32_t(1)); }); }), Value(0.0), ({ const Value t179442 = P15_80056; ({ const Value t179443[] = {Value((3.0 - f3_80069))}; invoke(t179442, NM(256), SITE(118908), t179443, uint32_t(1)); }); })}; invoke(t179438, NM(280), SITE(118909), t179439, uint32_t(4)); }); });
(void)({ const Value t179444 = g_80070; ({ const Value t179445[] = {Value(0.0), ({ const Value t179446 = K_80053; ({ const Value t179447[] = {listed({Value(200.0), Value(224.0), Value(255.0)}), Value(0.9)}; invoke(t179446, NM(248), SITE(118910), t179447, uint32_t(2)); }); })}; invoke(t179444, NM(43), SITE(118911), t179445, uint32_t(2)); }); });
(void)({ const Value t179448 = g_80070; ({ const Value t179449[] = {Value(1.0), ({ const Value t179450 = K_80053; ({ const Value t179451[] = {listed({Value(130.0), Value(170.0), Value(255.0)}), Value(0.0)}; invoke(t179450, NM(248), SITE(118912), t179451, uint32_t(2)); }); })}; invoke(t179448, NM(43), SITE(118913), t179449, uint32_t(2)); }); });
(void)({ const Value t179452 = g_80070; set(c2_80059, NM(25), t179452, SITE(118914)); t179452; });
(void)({ const Value t179453 = c2_80059; invoke(t179453, NM(174), SITE(118915), nullptr, uint32_t(0)); });
(void)({ const Value t179454 = c2_80059; ({ const Value t179455[] = {({ const Value t179456 = P15_80056; ({ const Value t179457[] = {Value((-2.0))}; invoke(t179456, NM(108), SITE(118916), t179457, uint32_t(1)); }); }), ({ const Value t179458 = P15_80056; ({ const Value t179459[] = {Value(4.0)}; invoke(t179458, NM(256), SITE(118917), t179459, uint32_t(1)); }); })}; invoke(t179454, NM(181), SITE(118918), t179455, uint32_t(2)); }); });
(void)({ const Value t179460 = c2_80059; ({ const Value t179461[] = {({ const Value t179462 = P15_80056; ({ const Value t179463[] = {Value(2.0)}; invoke(t179462, NM(108), SITE(118919), t179463, uint32_t(1)); }); }), ({ const Value t179464 = P15_80056; ({ const Value t179465[] = {Value(4.0)}; invoke(t179464, NM(256), SITE(118920), t179465, uint32_t(1)); }); })}; invoke(t179460, NM(180), SITE(118921), t179461, uint32_t(2)); }); });
(void)({ const Value t179466 = c2_80059; ({ const Value t179467[] = {({ const Value t179468 = P15_80056; ({ const Value t179469[] = {Value(0.5)}; invoke(t179468, NM(108), SITE(118922), t179469, uint32_t(1)); }); }), ({ const Value t179470 = P15_80056; ({ const Value t179471[] = {Value((3.0 - f3_80069))}; invoke(t179470, NM(256), SITE(118923), t179471, uint32_t(1)); }); })}; invoke(t179466, NM(180), SITE(118924), t179467, uint32_t(2)); }); });
(void)({ const Value t179472 = c2_80059; ({ const Value t179473[] = {({ const Value t179474 = P15_80056; ({ const Value t179475[] = {Value((-0.5))}; invoke(t179474, NM(108), SITE(118925), t179475, uint32_t(1)); }); }), ({ const Value t179476 = P15_80056; ({ const Value t179477[] = {Value((3.0 - f3_80069))}; invoke(t179476, NM(256), SITE(118926), t179477, uint32_t(1)); }); })}; invoke(t179472, NM(180), SITE(118927), t179473, uint32_t(2)); }); });
(void)({ const Value t179478 = c2_80059; invoke(t179478, NM(176), SITE(118928), nullptr, uint32_t(0)); });
(void)({ const Value t179479[] = {K_80053, ({ const Value t179480 = P15_80056; ({ const Value t179481[] = {Value(0.0)}; invoke(t179480, NM(108), SITE(118929), t179481, uint32_t(1)); }); }), ({ const Value t179482 = P15_80056; ({ const Value t179483[] = {Value(2.0)}; invoke(t179482, NM(256), SITE(118930), t179483, uint32_t(1)); }); }), Value((15.0 * num(get(P15_80056, NM(250), SITE(118931))))), listed({Value(170.0), Value(200.0), Value(255.0)}), Value(0.5)}; call(G.glow3_2428, undefined, t179479, uint32_t(6)); });
}
}
(void)({ const Value t179484 = P15_80056; ({ const Value t179485[] = {listed({listed({listed({Value((-4.0)), Value(6.0)}), listed({Value((-7.0)), Value(2.0)})}), listed({listed({Value(4.0), Value(6.0)}), listed({Value(7.0), Value(2.0)})})}), null, Value(1.2)}; invoke(t179484, NM(261), SITE(118932), t179485, uint32_t(3)); }); });
(void)({ const Value t179486 = P15_80056; ({ const Value t179487[] = {listed({listed({Value((-6.0)), Value(5.0)}), listed({Value((-6.0)), Value(14.0)}), listed({Value((-5.0)), Value(19.0), Value(0.0), Value(20.0)}), listed({Value(5.0), Value(19.0), Value(6.0), Value(14.0)}), listed({Value(6.0), Value(5.0)})}), ({ const Value t179488[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_80057, undefined, t179488, uint32_t(1)); })}; invoke(t179486, NM(501), SITE(118933), t179487, uint32_t(2)); }); });
(void)({ const Value t179489 = P15_80056; ({ const Value t179490[] = {Value((-6.0)), Value(8.0), Value(12.0), Value(1.6), ({ const Value t179491[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(mat5_80057, undefined, t179491, uint32_t(1)); }), Value(false)}; invoke(t179489, NM(107), SITE(118934), t179490, uint32_t(6)); }); });
for (Walk t179492(listed({Value((-3.0)), Value(0.0), Value(3.0)})); t179492.next();) { Value x_80071 = t179492.now();
(void)({ const Value t179493 = P15_80056; ({ const Value t179494[] = {x_80071, Value(13.4), Value(0.8), ({ const Value t179495 = K_80053; ({ const Value t179496[] = {({ const Value t179497 = K_80053; ({ const Value t179498[] = {({ const Value t179499 = mat5_80057; ({ const Value t179500[] = {listed({Value(50.0), Value(60.0), Value(70.0)})}; invoke(t179499, NM(1654), SITE(118935), t179500, uint32_t(1)); }); }), G.WARM23_3081, Value((0.8 * num(get(L3_80058, NM(218), SITE(118936)))))}; invoke(t179497, NM(249), SITE(118937), t179498, uint32_t(3)); }); })}; invoke(t179495, NM(248), SITE(118938), t179496, uint32_t(1)); }); }), Value(true)}; invoke(t179493, NM(246), SITE(118939), t179494, uint32_t(5)); }); });
}
(void)({ const Value t179501 = c2_80059; invoke(t179501, NM(38), SITE(118940), nullptr, uint32_t(0)); });
(void)({ const Value t179502 = o_80068; set(c2_80059, NM(45), t179502, SITE(118941)); t179502; });
}
}
return undefined;
}
// drill 96077
Value w13198(const Call& c) { Globals& G = *now_; (void)c;     Value K_80284 = c[0]; Value q2_80285 = c[1]; Value T5_80286 = c[2]; 
Value P15_80287 = ({ const Value t180026[] = {K_80284, T5_80286}; call(G.small8_3093, undefined, t180026, uint32_t(2)); }); Value f3_80288 = get(T5_80286, NM(176), SITE(119268)); double a2_80289 = (num(get(K_80284, NM(148), SITE(119269))) * 6.0);
(void)({ const Value t180027 = T5_80286; ({ const Value t180028[] = {get(T5_80286, NM(7), SITE(119270)), get(T5_80286, NM(8), SITE(119271)), Value(3.0)}; invoke(t180027, NM(330), SITE(119272), t180028, uint32_t(3)); }); });
(void)({ const Value t180029 = P15_80287; ({ const Value t180030[] = {listed({listed({listed({Value((-1.8)), Value(0.0)}), listed({Value(0.0), Value(6.4)}), listed({Value(1.8), Value(0.0)})}), listed({listed({Value((-1.0)), Value(2.8)}), listed({Value(1.0), Value(2.8)})})}), null, Value(1.2)}; invoke(t180029, NM(261), SITE(119273), t180030, uint32_t(3)); }); });
(void)({ const Value t180031 = P15_80287; ({ const Value t180032[] = {listed({listed({listed({Value(0.0), Value(6.2)}), listed({Value(0.0), Value(0.0)})})}), null, Value(2.0)}; invoke(t180031, NM(261), SITE(119274), t180032, uint32_t(3)); }); });
(void)({ const Value t180033 = P15_80287; ({ const Value t180034[] = {Value((-0.5)), Value((3.0 + (0.9 * std::sin((num(get(K_80284, NM(148), SITE(119275))) * 0.4))))), Value(1.0), Value(1.1), ({ const Value t180035[] = {listed({Value(206.0), Value(160.0), Value(62.0)})}; call(f3_80288, undefined, t180035, uint32_t(1)); })}; invoke(t180033, NM(107), SITE(119276), t180034, uint32_t(5)); }); });
(void)({ const Value t180036 = P15_80287; ({ const Value t180037[] = {listed({listed({listed({Value(((-0.5) * std::cos(a2_80289))), Value(1.0)}), listed({Value((0.5 * std::cos(a2_80289))), Value(1.3)})})}), null, Value(1.2)}; invoke(t180036, NM(261), SITE(119277), t180037, uint32_t(3)); }); });
(void)({ const Value t180038 = P15_80287; ({ const Value t180039[] = {listed({listed({Value(0.4), Value(0.0)}), listed({Value(1.4), Value(0.9), Value(2.8), Value(0.0)})}), ({ const Value t180040[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; call(f3_80288, undefined, t180040, uint32_t(1)); })}; invoke(t180038, NM(501), SITE(119278), t180039, uint32_t(2)); }); });
(void)({ const Value t180041[] = {K_80284, Value((num(get(q2_80285, NM(77), SITE(119279))) - 3.2)), get(q2_80285, NM(133), SITE(119280)), made(SHAPE(1922), {Value(1.0), TX(666), element(G.HUE2_3101, 2.0)})}; call(G.who_3102, undefined, t180041, uint32_t(4)); });
return undefined;
}
// function 98127
Value w13358(const Call& c) { Globals& G = *now_; (void)c;   const Value K_81065 = c.fn->held_()[0]; const Value P15_81066 = c.fn->held_()[1]; const Value G17_81069 = c.fn->held_()[2]; const double n3_81072 = num(c.fn->held_()[3]); const Value X_81070 = c.fn->held_()[4];   
return ({ const Value t181365[] = {K_81065, P15_81066, Value(0.0), Value((num(G17_81069) * 0.5)), Value(n3_81072), X_81070}; call(G.townhouse2_3242, undefined, t181365, uint32_t(6)); });
}
// trees 98965
Value w13389(const Call& c) { (void)c;     Value K_81233 = c[0]; Value P15_81234 = c[1]; Value l_81235 = c[2]; Value seed2_81236 = c[3]; 
return ({ const Value t181615 = l_81235; ({ const Value t181616[] = {Value(function(w13390, "", 2, {K_81233, P15_81234, seed2_81236}, 2))}; invoke(t181615, NM(21), SITE(120014), t181616, uint32_t(1)); }); });
}
// oysterrafts 100173
Value w13445(const Call& c) { Globals& G = *now_; (void)c;     Value K_81694 = c[0]; Value i_81695 = c[1]; Value T5_81696 = c[2]; 
{ double e_81699 = 0.0;
for (; (e_81699 < 5.0); (e_81699 = (e_81699 + 1.0))) {
for (Walk t182951(listed({Value(0.0), Value(1.0)})); t182951.next();) { Value k_81700 = t182951.now();
{
Value z2_81701 = ({ Value t182952 = get(i_81695, NM(133), SITE(120705)); add(t182952, Value((16.0 * num(k_81700)))); }); Value P16_81702 = ({ const Value t182953[] = {K_81694, ({ const Value t182954 = K_81694; ({ const Value t182955[] = {Value(({ double t182957 = ({ double t182956 = (num(get(i_81695, NM(77), SITE(120706))) - 60.0); (t182956 + (e_81699 * 27.0)); }); (t182957 + (num(k_81700) * 12.0)); })), z2_81701}; invoke(t182954, NM(311), SITE(120707), t182955, uint32_t(2)); }); }), Value((num(({ const Value t182958 = K_81694; ({ const Value t182959[] = {Value(0.0), z2_81701}; invoke(t182958, NM(312), SITE(120708), t182959, uint32_t(2)); }); })) - 0.1)), Value(({ Value t182960 = get(K_81694, NM(196), SITE(120709)); (num(t182960) / num(add(z2_81701, get(K_81694, NM(300), SITE(120710))))); })), get(T5_81696, NM(48), SITE(120711))}; call(G.pen6_3148, undefined, t182953, uint32_t(5)); });
(void)({ const Value t182961 = P16_81702; ({ const Value t182962[] = {Value((-10.0)), Value(0.0), Value(20.0), Value(0.5), ({ const Value t182963 = T5_81696; ({ const Value t182964[] = {listed({Value(146.0), Value(120.0), Value(88.0)})}; invoke(t182963, NM(255), SITE(120712), t182964, uint32_t(1)); }); })}; invoke(t182961, NM(107), SITE(120713), t182962, uint32_t(5)); }); });
(void)({ const Value t182965 = P16_81702; ({ const Value t182966[] = {({ const Value t182967 = global(NM(169), SITE(120714)); ({ const Value t182968[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w13446, "", 2, {}, 2))}; invoke(t182967, NM(125), SITE(120715), t182968, uint32_t(2)); }); }), ({ const Value t182969 = T5_81696; ({ const Value t182970[] = {listed({Value(120.0), Value(98.0), Value(74.0)})}; invoke(t182969, NM(255), SITE(120716), t182970, uint32_t(1)); }); }), Value(1.0)}; invoke(t182965, NM(261), SITE(120717), t182966, uint32_t(3)); }); });
}
}
} }
double z_81697 = (num(get(i_81695, NM(133), SITE(120718))) - 6.0); Value P15_81698 = ({ const Value t182971[] = {K_81694, ({ const Value t182972 = K_81694; ({ const Value t182973[] = {add(get(i_81695, NM(77), SITE(120719)), Value(8.0)), Value(z_81697)}; invoke(t182972, NM(311), SITE(120720), t182973, uint32_t(2)); }); }), ({ const Value t182974 = K_81694; ({ const Value t182975[] = {Value(0.0), Value(z_81697)}; invoke(t182974, NM(312), SITE(120721), t182975, uint32_t(2)); }); }), Value(({ Value t182976 = get(K_81694, NM(196), SITE(120722)); (num(t182976) / num(add(Value(z_81697), get(K_81694, NM(300), SITE(120723))))); })), get(T5_81696, NM(48), SITE(120724))}; call(G.pen6_3148, undefined, t182971, uint32_t(5)); });
(void)({ const Value t182977[] = {K_81694, P15_81698, get(i_81695, NM(131), SITE(120725)), get(T5_81696, NM(255), SITE(120726))}; call(G.boat3_3284, undefined, t182977, uint32_t(4)); });
if (less(get(get(K_81694, NM(186), SITE(120727)), NM(278), SITE(120728)), Value(0.3), 1)) {
(void)get(K_81694, NM(151), SITE(120729));
}
return undefined;
}
// keitruckpark 100928
Value w13518(const Call& c) { Globals& G = *now_; (void)c;     Value K_82150 = c[0]; Value q2_82151 = c[1]; Value T5_82152 = c[2]; 
(void)({ const Value t184223[] = {K_82150, get(q2_82151, NM(77), SITE(121362)), get(q2_82151, NM(133), SITE(121363)), TX(2388), Value((less(({ const Value t184224 = T5_82152; ({ const Value t184225[] = {Value(1.0)}; invoke(t184224, NM(152), SITE(121364), t184225, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), get(q2_82151, NM(135), SITE(121365))}; call(G.park3_3267, undefined, t184223, uint32_t(6)); });
Value P15_82153 = ({ const Value t184226[] = {K_82150, T5_82152}; call(G.at8_3303, undefined, t184226, uint32_t(2)); }); Value f3_82154 = ({ const Value t184227[] = {K_82150}; call(G.near6_2424, undefined, t184227, uint32_t(1)); });
{ double e_82155 = 0.0;
for (; (e_82155 < 3.0); (e_82155 = (e_82155 + 1.0))) {
(void)({ const Value t184229 = P15_82153; ({ const Value t184230[] = {Value((2.2 + (e_82155 * 0.5))), Value(0.0), Value(0.46), Value(0.3), ({ const Value t184231[] = {({ Value t184232 = listed({listed({Value(70.0), Value(120.0), Value(180.0)}), listed({Value(226.0), Value(150.0), Value(60.0)}), listed({Value(214.0), Value(188.0), Value(120.0)})}); element(t184232, e_82155); })}; call(f3_82154, undefined, t184231, uint32_t(1)); })}; invoke(t184229, NM(107), SITE(121366), t184230, uint32_t(5)); }); });
} }
if (less(get(get(K_82150, NM(186), SITE(121367)), NM(278), SITE(121368)), Value(0.3), 1)) {
(void)({ const Value t184233 = K_82150; ({ const Value t184234[] = {Value((num(get(q2_82151, NM(77), SITE(121369))) - 2.4)), get(q2_82151, NM(133), SITE(121370)), ({ Obj* t184235 = object(6); copyInto(t184235, ({ const Value t184236 = K_82150; ({ const Value t184237[] = {get(q2_82151, NM(135), SITE(121371))}; invoke(t184236, NM(368), SITE(121372), t184237, uint32_t(1)); }); })); t184235->put(NM(98), Value(2.0)); t184235->put(NM(99), TX(8085)); t184235->put(NM(138), TX(666)); t184235->put(NM(139), Value(1.0)); t184235->put(NM(148), Value((num(get(K_82150, NM(148), SITE(121373))) * 0.3))); Value{t184235}; })}; invoke(t184233, NM(151), SITE(121374), t184234, uint32_t(3)); }); });
}
return undefined;
}
// dogwalk 100963
Value w13523(const Call& c) { Globals& G = *now_; (void)c;     Value K_82182 = c[0]; Value q2_82183 = c[1]; Value T5_82184 = c[2]; 
(void)({ const Value t184301[] = {K_82182, get(q2_82183, NM(77), SITE(121407)), get(q2_82183, NM(133), SITE(121408)), get(q2_82183, NM(135), SITE(121409)), Value(46.0), Value(1.1), Value(object()), Value(function(w13524, "", 3, {K_82182, q2_82183, T5_82184}, 2))}; call(G.goes_3268, undefined, t184301, uint32_t(8)); });
return undefined;
}
// eve4 102238
Value w13649(const Call& c) { (void)c;     Value e_82949 = c[0]; 
return Value(less(get(e_82949, NM(218), SITE(122676)), Value(0.3), 1));
}
// species 102320
Value w13674(const Call& c) { (void)c;     Value r_83065 = c[0]; 
return (less(r_83065, Value(0.5), 0) ? listed({TX(2288), Value(8.0), Value(14.0)}) : (less(r_83065, Value(0.8), 0) ? listed({TX(2302), Value(8.0), Value(14.0)}) : listed({TX(2303), Value(8.0), Value(13.0)})));
}
// grow 103003
Value w13697(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_83098 = c[0]; 
while (less(get(self, NM(140), SITE(122726)), n3_83098, 2)) {
{
if (({ Value t186662 = ({ Value t186661 = get(self, NM(137), SITE(122727)); add(t186661, get(self, NM(140), SITE(122728))); }); less(t186662, lengthOf(get(self, NM(108), SITE(122729)), SITE(122730)), 3); })) {
(void)({ const Value t186663 = self; ({ const Value t186664[] = {Value(0.0), Value((G.BLOCK2_3382 * 4.0))}; invoke(t186663, NM(435), SITE(122731), t186664, uint32_t(2)); }); });
}
Value i_83099 = ({ Value t186665 = get(self, NM(137), SITE(122732)); add(t186665, get(self, NM(140), SITE(122733))); }); Value s2_83100 = ({ Value t186667 = get(self, NM(123), SITE(122734)); add(t186667, Value(({ Value t186666 = get(self, NM(140), SITE(122735)); (num(t186666) * G.STEP9_3381); }))); }); Value a0_83101 = ({ Value t186668 = get(self, NM(1411), SITE(122736)); element(t186668, (num(i_83099) - 1.0)); }); Value want_83102 = ({ const Value t186669 = self; ({ const Value t186670[] = {s2_83100}; invoke(t186669, NM(3136), SITE(122737), t186670, uint32_t(1)); }); }); Value was_83103 = ({ const Value t186671 = self; ({ const Value t186672[] = {Value((num(s2_83100) - G.STEP9_3381))}; invoke(t186671, NM(3136), SITE(122738), t186672, uint32_t(1)); }); }); Value k_83104 = ({ const Value t186673[] = {({ double t186676 = ({ double t186674 = (num(want_83102) - num(was_83103)); (t186674 / G.STEP9_3381); }); add(Value(t186676), ({ const Value t186675[] = {Value(((num(want_83102) - num(a0_83101)) * 0.0012)), Value((-0.0008)), Value(0.0008)}; call(G.clamp4_224, undefined, t186675, uint32_t(3)); })); }), Value((-G.BEND2_3384)), Value(G.BEND2_3384)}; call(G.clamp4_224, undefined, t186673, uint32_t(3)); }); Value k1_83105 = ({ Value t186680 = ({ Value t186677 = get(self, NM(1016), SITE(122739)); element(t186677, (num(i_83099) - 1.0)); }); add(t186680, ({ const Value t186678[] = {Value((num(k_83104) - num(({ Value t186679 = get(self, NM(1016), SITE(122740)); element(t186679, (num(i_83099) - 1.0)); })))), Value(((-0.000022) * G.STEP9_3381)), Value((0.000022 * G.STEP9_3381))}; call(G.clamp4_224, undefined, t186678, uint32_t(3)); })); }); Value a2_83106 = add(a0_83101, Value((num(k1_83105) * G.STEP9_3381)));
(void)({ const Value t186681 = k1_83105; put(get(self, NM(1016), SITE(122741)), i_83099, t186681); t186681; });
(void)({ const Value t186682 = a2_83106; put(get(self, NM(1411), SITE(122742)), i_83099, t186682); t186682; });
(void)({ Value t186687 = get(self, NM(108), SITE(122744)); ({ const Value t186686 = ({ Value t186685 = ({ Value t186683 = get(self, NM(108), SITE(122743)); element(t186683, (num(i_83099) - 1.0)); }); add(t186685, Value(({ double t186684 = std::sin((num(add(a2_83106, a0_83101)) / 2.0)); (t186684 * G.STEP9_3381); }))); }); put(t186687, i_83099, t186686); t186686; }); });
(void)({ Value t186692 = get(self, NM(653), SITE(122746)); ({ const double t186691 = ({ Value t186690 = ({ Value t186688 = get(self, NM(653), SITE(122745)); element(t186688, (num(i_83099) - 1.0)); }); (num(t186690) - ({ double t186689 = std::cos((num(add(a2_83106, a0_83101)) / 2.0)); (t186689 * G.STEP9_3381); })); }); put(t186692, i_83099, Value(t186691)); t186691; }); });
({ const Value t186693 = self; const Value t186695 = get(t186693, NM(140), SITE(122747)); const double t186696 = (num(t186695) + 1.0); set(t186693, NM(140), Value(t186696), SITE(122748)); t186696; });
}
}
return undefined;
}
// size2 103242
Value f13729(double q2_83274, Value most_83211) { Globals& G = *now_; 
return ({ const Value t186977 = ({ const Value t186975 = G.STEPS3_3394; ({ const Value t186976[] = {Value(function(w13730, "", 1, {Value(q2_83274)}, 2))}; invoke(t186975, NM(370), SITE(122990), t186976, uint32_t(1)); }); }); truthy(t186977) ? t186977 : most_83211; });
}
// mixc7 105736
Value w13908(const Call& c) { Globals& G = *now_; (void)c;     Value a2_84291 = c[0]; Value b_84292 = c[1]; Value t_84293 = c[2]; 
return listed({({ const Value t188484[] = {element(a2_84291, 0.0), element(b_84292, 0.0), t_84293}; call(G.mix3_225, undefined, t188484, uint32_t(3)); }), ({ const Value t188485[] = {element(a2_84291, 1.0), element(b_84292, 1.0), t_84293}; call(G.mix3_225, undefined, t188485, uint32_t(3)); }), ({ const Value t188486[] = {element(a2_84291, 2.0), element(b_84292, 2.0), t_84293}; call(G.mix3_225, undefined, t188486, uint32_t(3)); })});
}
// function 106552
Value w13920(const Call& c) { (void)c;     Value q2_84325 = c[0]; 
return listed({element(q2_84325, 0.0), ({ const Value t188528 = ({ const Value t188526 = ({ const Value t188524 = q2_84325; ({ const Value t188525[] = {Value(2.0)}; invoke(t188524, NM(226), SITE(123958), t188525, uint32_t(1)); }); }); ({ const Value t188527[] = {TX(220)}; invoke(t188526, NM(20), SITE(123959), t188527, uint32_t(1)); }); }); ({ const Value t188529[] = {Value(function(w13921, "", 1, {}, 2))}; invoke(t188528, NM(16), SITE(123960), t188529, uint32_t(1)); }); })});
}
// wheels 106654
Value w13942(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_84436 = c[0]; Value d_84437 = c[1]; Value r_84438 = c[2]; 
for (Walk t188653(l_84436); t188653.next();) { Value X_84439 = t188653.now();
{
(void)({ const Value t188654 = self; ({ const Value t188655[] = {X_84439, r_84438, r_84438, d_84437, get(G.C2_3569, NM(779), SITE(124033))}; invoke(t188654, NM(246), SITE(124034), t188655, uint32_t(5)); }); });
(void)({ const Value t188656 = self; ({ const Value t188657[] = {X_84439, r_84438, Value((num(r_84438) * 0.52)), Value((num(d_84437) - 0.02)), listed({Value(128.0), Value(130.0), Value(130.0)})}; invoke(t188656, NM(246), SITE(124035), t188657, uint32_t(5)); }); });
}
}
return undefined;
}
// function 107402
Value w14022(const Call& c) { Globals& G = *now_; (void)c;   const Value K_84962 = c.fn->held_()[0];  Value X_85036 = c[0]; Value i_85037 = c[1]; Value h4_85038 = c[2]; 
double n3_85039 = (3.0 + double(less(({ const Value t189875[] = {Value(8.0)}; call(h4_85038, undefined, t189875, uint32_t(1)); }), Value(0.45), 0)));
{ double e_85040 = 0.0;
for (; (e_85040 < n3_85039); (e_85040 = (e_85040 + 1.0))) {
{
Value c2_85041 = ({ const Value t189877[] = {(less(({ const Value t189878[] = {Value(e_85040)}; call(h4_85038, undefined, t189878, uint32_t(1)); }), Value(0.25), 0) ? listed({Value(122.0), Value(128.0), Value(104.0)}) : listed({Value(176.0), Value(160.0), Value(128.0)})), Value((0.84 + (0.26 * num(({ const Value t189879[] = {Value(e_85040), Value(1.0)}; call(h4_85038, undefined, t189879, uint32_t(2)); })))))}; call(G.dim8_3568, undefined, t189877, uint32_t(2)); }); double q2_85042 = (double(i32(e_85040) & i32(1.0)) * 0.33); double k_85043 = (0.1 * num(({ const Value t189880[] = {Value(e_85040), Value(2.0)}; call(h4_85038, undefined, t189880, uint32_t(2)); }))); double y_85044 = (e_85040 * 0.2);
if (!truthy(get(K_84962, NM(1747), SITE(124588)))) {
{
(void)({ const Value t189881 = K_84962; ({ const Value t189882[] = {listed({listed({add(add(X_85036, Value(q2_85042)), Value(0.04)), Value(y_85044), Value((0.03 + k_85043))}), listed({add(add(X_85036, Value(q2_85042)), Value(0.62)), Value(y_85044), Value((0.03 + k_85043))}), listed({add(add(X_85036, Value(q2_85042)), Value(0.6)), Value((y_85044 + 0.19)), Value((0.03 + k_85043))}), listed({add(add(X_85036, Value(q2_85042)), Value(0.06)), Value((y_85044 + 0.19)), Value((0.03 + k_85043))})}), ({ const Value t189883[] = {c2_85041, Value((0.8 + (0.16 * num(({ const Value t189884[] = {Value(e_85040), Value(3.0)}; call(h4_85038, undefined, t189884, uint32_t(2)); })))))}; call(G.dim8_3568, undefined, t189883, uint32_t(2)); })}; invoke(t189881, NM(674), SITE(124589), t189882, uint32_t(2)); }); });
continue;
}
}
(void)({ const Value t189885 = K_84962; ({ const Value t189886[] = {listed({listed({add(add(X_85036, Value(q2_85042)), Value(0.05)), Value(y_85044), Value((0.04 + k_85043))}), listed({add(add(X_85036, Value(q2_85042)), Value(0.6)), Value(y_85044), Value((0.04 + k_85043))}), listed({add(add(X_85036, Value(q2_85042)), Value(0.66)), Value((y_85044 + 0.12)), Value((0.02 + k_85043))}), listed({add(X_85036, Value(q2_85042)), Value((y_85044 + 0.12)), Value((0.02 + k_85043))})}), ({ const Value t189887[] = {c2_85041, Value(0.8)}; call(G.dim8_3568, undefined, t189887, uint32_t(2)); })}; invoke(t189885, NM(674), SITE(124590), t189886, uint32_t(2)); }); });
(void)({ const Value t189888 = K_84962; ({ const Value t189889[] = {listed({listed({add(X_85036, Value(q2_85042)), Value((y_85044 + 0.12)), Value((0.02 + k_85043))}), listed({add(add(X_85036, Value(q2_85042)), Value(0.66)), Value((y_85044 + 0.12)), Value((0.02 + k_85043))}), listed({add(add(X_85036, Value(q2_85042)), Value(0.58)), Value((y_85044 + 0.21)), Value((0.16 + k_85043))}), listed({add(add(X_85036, Value(q2_85042)), Value(0.08)), Value((y_85044 + 0.21)), Value((0.16 + k_85043))})}), c2_85041}; invoke(t189888, NM(674), SITE(124591), t189889, uint32_t(2)); }); });
(void)({ const Value t189890 = K_84962; ({ const Value t189891[] = {add(X_85036, Value(q2_85042)), Value((0.03 + k_85043)), Value((0.5 + k_85043)), Value(y_85044), Value((y_85044 + 0.2)), ({ const Value t189892[] = {c2_85041, Value(0.7)}; call(G.dim8_3568, undefined, t189892, uint32_t(2)); })}; invoke(t189890, NM(109), SITE(124592), t189891, uint32_t(6)); }); });
if ((e_85040 == (n3_85039 - 1.0))) {
(void)({ const Value t189893 = K_84962; ({ const Value t189894[] = {add(add(X_85036, Value(q2_85042)), Value(0.06)), add(add(X_85036, Value(q2_85042)), Value(0.6)), Value((0.14 + k_85043)), Value((0.5 + k_85043)), Value((y_85044 + 0.21)), Value((y_85044 + 0.19)), ({ const Value t189895[] = {c2_85041, Value(1.08)}; call(G.dim8_3568, undefined, t189895, uint32_t(2)); })}; invoke(t189893, NM(434), SITE(124593), t189894, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// reeds 107487
Value w14036(const Call& c) { Globals& G = *now_; (void)c;     Value K_85103 = c[0]; Value a2_85104 = c[1]; Value b_85105 = c[2]; Value d_85106 = c[3]; 
{ double X_85107 = (std::ceil((num(a2_85104) / 2.0)) * 2.0);
for (; less(Value(X_85107), b_85105, 0); (void)(X_85107 = (X_85107 + 2.0))) {
{
Value c2_85108 = ({ const Value t189979[] = {listed({Value(172.0), Value(146.0), Value(98.0)}), Value((0.82 + (0.24 * num(({ const Value t189980[] = {Value(81.0), Value(X_85107), add(get(K_85103, NM(77), SITE(124623)), Value(2.0))}; call(G.hash_228, undefined, t189980, uint32_t(3)); })))))}; call(G.dim8_3568, undefined, t189979, uint32_t(2)); });
(void)({ const Value t189981 = K_85103; ({ const Value t189982[] = {Value(X_85107), Value((X_85107 + 1.98)), Value(0.0), Value((0.92 + (0.06 * num(({ const Value t189983[] = {Value(82.0), Value(X_85107), add(get(K_85103, NM(77), SITE(124624)), Value(2.0))}; call(G.hash_228, undefined, t189983, uint32_t(3)); }))))), d_85106, c2_85108}; invoke(t189981, NM(356), SITE(124625), t189982, uint32_t(6)); }); });
for (Walk t189984(listed({Value(0.25), Value(0.62)})); t189984.next();) { Value y_85109 = t189984.now();
(void)({ const Value t189985 = K_85103; ({ const Value t189986[] = {Value(X_85107), Value((X_85107 + 1.98)), y_85109, add(y_85109, Value(0.05)), Value((num(d_85106) - 0.02)), ({ const Value t189987[] = {c2_85108, Value(0.72)}; call(G.dim8_3568, undefined, t189987, uint32_t(2)); })}; invoke(t189985, NM(356), SITE(124626), t189986, uint32_t(6)); }); });
}
(void)({ const Value t189988 = K_85103; ({ const Value t189989[] = {Value(X_85107), Value((num(d_85106) - 0.03)), Value(0.0), Value(1.1), Value(0.07), get(G.C2_3569, NM(224), SITE(124627))}; invoke(t189988, NM(478), SITE(124628), t189989, uint32_t(6)); }); });
}
} }
return undefined;
}
// tools 109010
Value w14104(const Call& c) { (void)c;     Value sc_85477 = c[0]; Value L3_85478 = c[1]; Value at15_85479 = c[2]; Value out10_85480 = c[3]; 
Value a2_85481 = Value(function(w14105, "a2", 3, {sc_85477, out10_85480, at15_85479}, 2)); Value up6_85482 = Value(function(w14106, "up6", 2, {sc_85477, out10_85480}, 2));
return made(SHAPE(2011), {a2_85481, up6_85482, Value(function(w14108, "flat", 5, {L3_85478, a2_85481, sc_85477, out10_85480, at15_85479}, 2)), Value(function(w14109, "box", 7, {L3_85478, a2_85481, sc_85477, out10_85480, at15_85479}, 2))});
}
// alps 109319
Value w14119(const Call& c) { Globals& G = *now_; (void)c;     Value R4_85523 = c[0]; 
return (truthy(get(R4_85523, NM(1534), SITE(125431))) ? ({ const Value t191436[] = {listed({Value(150.0), Value(104.0), Value(124.0), Value(24.0)}), listed({Value(150.0), Value(146.0), Value(124.0), Value(24.0)}), listed({Value(260.0), Value(212.0), Value(124.0), Value(24.0)})}; call(G.own6_3634, undefined, t191436, uint32_t(3)); }) : null);
}
// ARC 109821
Value w14199(const Call& c) { (void)c;     Value f3_85923 = c[0]; Value u_85924 = c[1]; Value t192142 = c[2]; if (t192142.undef()) t192142 = Value(0.0); Value d_85925 = t192142; 
double a2_85926 = (-8.3); Value b_85927 = add(get(f3_85923, NM(1703), SITE(125997)), Value(1.4)); double r_85928 = ((num(b_85927) - a2_85926) / 2.0); double t_85929 = (M_PI * num(u_85924));
return listed({Value(({ double t192143 = (num(add(Value(a2_85926), b_85927)) / 2.0); (t192143 - ((r_85928 - num(d_85925)) * std::cos(t_85929))); })), Value((3.2 + ((3.7 - num(d_85925)) * Jpow(Jmax(0.0, std::sin(t_85929)), 0.92))))});
}
// function 109968
Value w14238(const Call& c) { (void)c;     Value p_86124 = c[0]; 
return element(p_86124, 0.0);
}
// function 110132
Value w14268(const Call& c) { (void)c;     Value i_86347 = c[0]; 
return Value((equal(get(i_86347, NM(56), SITE(126290)), TX(40)) || (equal(get(i_86347, NM(56), SITE(126291)), TX(41)) && ({ Value t192851 = get(i_86347, NM(131), SITE(126292)); !equal(t192851, ({ 0.0; undefined; })); }))));
}
// function 110353
Value w14354(const Call& c) { (void)c;   const Value o_86688 = c.fn->held_()[0];  Value f3_86693 = c[0]; 
return add(({ const Value t193225[] = {f3_86693}; call(o_86688, undefined, t193225, uint32_t(1)); }), Value(1.15));
}
// isle 110426
Value w14374(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_86818 = c[0]; Value h4_86819 = c[1]; Value Q4_86820 = c[2]; Value l_86821 = c[3]; const Value t193361 = c[4]; needObject(t193361); Value X_86822 = get(t193361, NM(108), SITE(126645)); Value z_86823 = get(t193361, NM(133), SITE(126646)); Value wd_86824 = get(t193361, NM(4), SITE(126647)); Value a2_86825 = c[5]; Value b_86826 = c[6]; 
Value s2_86827 = ({ const Value t193362 = Q4_86820; ({ const Value t193363[] = {X_86822}; invoke(t193362, NM(77), SITE(126648), t193363, uint32_t(1)); }); }); const Value t193364 = k_86818; needObject(t193364); Value L3_86828 = get(t193364, NM(186), SITE(126649)); Value F6_86829 = get(t193364, NM(298), SITE(126650)); Value pt_86830 = get(t193364, NM(3190), SITE(126651));
if ((less(s2_86827, a2_86825, 0) || less(s2_86827, b_86826, 3))) {
return undefined;
}
Value f3_86831 = ({ const Value t193365[] = {s2_86827}; call(F6_86829, undefined, t193365, uint32_t(1)); }); Value o_86832 = ({ const Value t193366 = self; ({ const Value t193367[] = {get(Q4_86820, NM(109), SITE(126652)), f3_86831, z_86823}; invoke(t193366, NM(410), SITE(126653), t193367, uint32_t(3)); }); }); double g_86834 = ({ Value t193370 = ({ const Value t193368 = Q4_86820; ({ const Value t193369[] = {X_86822}; invoke(t193368, NM(381), SITE(126654), t193369, uint32_t(1)); }); }); (num(t193370) - num(get(f3_86831, NM(215), SITE(126655)))); });
{ double e_86840 = 0.0;
for (; (e_86840 < 20.0); (e_86840 = (e_86840 + 1.0))) {
{
double p_86841 = ((e_86840 / 20.0) * 6.2832); double q2_86842 = (((e_86840 + 1.0) / 20.0) * 6.2832);
(void)({ const Value t193372 = L3_86828; ({ const Value t193373[] = {f14375(p_86841, 1.0, (g_86834 - 2.8), pt_86830, f3_86831, o_86832, Q4_86820, wd_86824), f14375(q2_86842, 1.0, (g_86834 - 2.8), pt_86830, f3_86831, o_86832, Q4_86820, wd_86824), f14375(q2_86842, 0.93, (g_86834 + 0.2), pt_86830, f3_86831, o_86832, Q4_86820, wd_86824), f14375(p_86841, 0.93, (g_86834 + 0.2), pt_86830, f3_86831, o_86832, Q4_86820, wd_86824), listed({Value(104.0), Value(100.0), Value(96.0)}), get(self, NM(3196), SITE(126656))}; invoke(t193372, NM(1650), SITE(126657), t193373, uint32_t(6)); }); });
(void)({ const Value t193374 = L3_86828; ({ const Value t193375[] = {f14375(p_86841, 0.93, (g_86834 + 0.2), pt_86830, f3_86831, o_86832, Q4_86820, wd_86824), f14375(q2_86842, 0.93, (g_86834 + 0.2), pt_86830, f3_86831, o_86832, Q4_86820, wd_86824), f14375(q2_86842, 0.86, (g_86834 + 0.4), pt_86830, f3_86831, o_86832, Q4_86820, wd_86824), f14375(p_86841, 0.86, (g_86834 + 0.4), pt_86830, f3_86831, o_86832, Q4_86820, wd_86824), listed({Value(150.0), Value(146.0), Value(136.0)}), get(self, NM(3196), SITE(126658))}; invoke(t193374, NM(1650), SITE(126659), t193375, uint32_t(6)); }); });
(void)({ const Value t193376 = L3_86828; ({ const Value t193377[] = {f14375(p_86841, 0.86, (g_86834 + 0.4), pt_86830, f3_86831, o_86832, Q4_86820, wd_86824), f14375(q2_86842, 0.86, (g_86834 + 0.4), pt_86830, f3_86831, o_86832, Q4_86820, wd_86824), f14375(0.0, 0.0, (g_86834 + 0.4), pt_86830, f3_86831, o_86832, Q4_86820, wd_86824), f14375(0.0, 0.0, (g_86834 + 0.4), pt_86830, f3_86831, o_86832, Q4_86820, wd_86824), listed({Value(104.0), Value(122.0), Value(88.0)}), Value(8.0)}; invoke(t193376, NM(1650), SITE(126660), t193377, uint32_t(6)); }); });
}
} }
return undefined;
}
// one9 110700
Value f14404(Value c3_86969, double n4_86970, Value d_86963) { Globals& G = *now_; 
(void)({ Value t193698 = get(c3_86969, NM(1523), SITE(127025)); ({ const Value t193697 = get(d_86963, NM(799), SITE(127024)); set(t193698, NM(27), t193697, SITE(127026)); t193697; }); });
(void)({ Value t193700 = get(c3_86969, NM(1523), SITE(127028)); ({ const Value t193699 = get(d_86963, NM(215), SITE(127027)); set(t193700, NM(40), t193699, SITE(127029)); t193699; }); });
(void)({ const Value t193701 = c3_86969; ({ const Value t193702[] = {get(d_86963, NM(581), SITE(127030)), Value(0.0), Value(0.0), Value((-num(get(d_86963, NM(581), SITE(127031))))), Value(({ double t193703 = (-num(element(get(d_86963, NM(107), SITE(127032)), 0.0))); (t193703 * num(get(d_86963, NM(581), SITE(127033)))); })), Value(({ Value t193704 = element(get(d_86963, NM(107), SITE(127034)), 3.0); (num(t193704) * num(get(d_86963, NM(581), SITE(127035)))); }))}; invoke(t193701, NM(1069), SITE(127036), t193702, uint32_t(6)); }); });
{ try {
(void)({ const Value t193706 = d_86963; ({ const Value t193707[] = {({ const Value t193708[] = {c3_86969, Value(n4_86970), Value((1.0 / num(get(d_86963, NM(581), SITE(127037)))))}; construct(G.Brush_2885, t193708, uint32_t(3)); })}; invoke(t193706, NM(282), SITE(127038), t193707, uint32_t(1)); }); });
}
 catch (Thrown& t193705) { (void)t193705; 
} }
return undefined;
}
// field 115086
Value w14721(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_88288 = c[0]; 
double S03_88289 = (num(k_88288) * G.WOOD6_3833); Value o_88290 = ({ const Value t196320 = get(self, NM(147), SITE(129212)); ({ const Value t196321[] = {Value(S03_88289), Value(object())}; invoke(t196320, NM(53), SITE(129213), t196321, uint32_t(2)); }); });
return made(SHAPE(2056), {Value(S03_88289), Value(G.WOOD6_3833), get(o_88290, NM(7), SITE(129214)), get(o_88290, NM(8), SITE(129215)), get(o_88290, NM(133), SITE(129216)), Value(array()), get(self, NM(347), SITE(129217)), ({ const Value t196322 = get(self, NM(4), SITE(129218)); ({ const Value t196323[] = {Value((S03_88289 - 700.0)), Value(((S03_88289 + G.WOOD6_3833) + 700.0))}; invoke(t196322, NM(74), SITE(129219), t196323, uint32_t(2)); }); })});
}
// rise 116030
Value w14870(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value hs_89212 = c.fn->held_()[0]; const Value out10_89204 = c.fn->held_()[1]; const double lat2_89211 = num(c.fn->held_()[2]); const Value sg_89210 = c.fn->held_()[3]; const Value i_89203 = c.fn->held_()[4];  Value X_89223 = c[0]; 
(void)(X_89223 = Value(Jround(num(X_89223))));
Value v_89224 = ({ const Value t198224 = hs_89212; ({ const Value t198225[] = {X_89223}; invoke(t198224, NM(191), SITE(131188), t198225, uint32_t(1)); }); });
if (({ Value t198226 = v_89224; equal(t198226, ({ 0.0; undefined; })); })) {
{
Value p_89225 = ({ const Value t198227 = self; ({ const Value t198228[] = {X_89223, out10_89204}; invoke(t198227, NM(188), SITE(131189), t198228, uint32_t(2)); }); }); double o_89226 = std::fabs(lat2_89211);
(void)(v_89224 = Value(({ Value t198240 = ({ const Value t198229 = self; ({ const Value t198230[] = {({ Obj* t198231 = object(2); copyInto(t198231, p_89225); t198231->put(NM(77), X_89223); Value{t198231}; }), sg_89210, Value(o_89226), ({ const Value t198232 = self; ({ const Value t198233[] = {p_89225, Value(lat2_89211)}; invoke(t198232, NM(1697), SITE(131190), t198233, uint32_t(2)); }); })}; invoke(t198229, NM(789), SITE(131191), t198230, uint32_t(4)); }); }); (num(t198240) - num(({ const Value t198234 = get(self, NM(3150), SITE(131192)); ({ const Value t198235[] = {({ Value t198239 = get(i_89203, NM(1820), SITE(131193)); add(t198239, Value(({ double t198238 = ({ double t198237 = ({ Value t198236 = X_89223; (num(t198236) - num(get(i_89203, NM(108), SITE(131194)))); }); (t198237 - (num(get(i_89203, NM(799), SITE(131195))) / 2.0)); }); (t198238 * (-num(sg_89210))); }))); }), get(i_89203, NM(133), SITE(131196))}; invoke(t198234, NM(53), SITE(131197), t198235, uint32_t(2)); }); }))); })));
(void)({ const Value t198241 = hs_89212; ({ const Value t198242[] = {X_89223, v_89224}; invoke(t198241, NM(194), SITE(131198), t198242, uint32_t(2)); }); });
}
}
return v_89224;
}
// r 116665
double f14931(double k_89620, Value e_89612) { 
double x_89621 = (std::sin(((num(get(e_89612, NM(140), SITE(132257))) * 12.9898) + (k_89620 * 78.233))) * 43758.5453);
return (x_89621 - std::floor(x_89621));
}
// function 118030
Value w14982(const Call& c) { (void)c;   const double cr_89803 = num(c.fn->held_()[0]); const Value x02_89806 = c.fn->held_()[1]; const double sr_89804 = num(c.fn->held_()[2]);  Value v_89812 = c[0]; Value i_89813 = c[1]; 
return Value(({ double t199580 = (num(v_89812) * cr_89803); (t199580 - (num(element(x02_89806, i_89813)) * sr_89804)); }));
}
// function 119643
Value w15108(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_90150 = c.fn->held_()[0];   
return ({ const Value t201175 = P15_90150; ({ const Value t201176[] = {({ const Value t201177[] = {Value((-84.0)), Value(112.0), Value(84.0), Value(118.0)}; call(G.bx_3900, undefined, t201177, uint32_t(4)); }), TX(1477), Value(0.5)}; invoke(t201175, NM(196), SITE(132917), t201176, uint32_t(3)); }); });
}
// back 119747
Value w15117(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90176 = c[0]; 
Value top3_90177 = ({ const Value t201292[] = {Value(286.0), Value(74.0), Value(302.0), Value(66.0), Value(6.0), Value(0.0), Value(1.0)}; call(G.pan2_3902, undefined, t201292, uint32_t(7)); });
(void)({ const Value t201293 = P15_90176; ({ const Value t201294[] = {top3_90177, Value(0.5), TX(2550), Value(0.4)}; invoke(t201293, NM(198), SITE(132953), t201294, uint32_t(4)); }); });
(void)({ const Value t201295 = P15_90176; ({ const Value t201296[] = {({ const Value t201297[] = {Value((-46.0)), Value(288.0), Value(46.0), Value(299.0), Value(2.0)}; call(G.bx_3900, undefined, t201297, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t201295, NM(196), SITE(132954), t201296, uint32_t(2)); }); });
(void)({ const Value t201298 = P15_90176; ({ const Value t201299[] = {({ const Value t201300[] = {Value((-40.0)), Value(290.4), Value(40.0), Value(296.8), Value(1.0)}; call(G.bx_3900, undefined, t201300, uint32_t(5)); }), Value(290.0), Value(297.0), listed({listed({Value(0.0), TX(1499), Value(0.35)}), listed({Value(1.0), TX(1499), Value(0.35)})})}; invoke(t201298, NM(251), SITE(132955), t201299, uint32_t(4)); }); });
for (Walk t201301(listed({listed({TX(182), Value(88.0)}), listed({TX(1905), Value(64.0)})})); t201301.next();) { const Value t201302 = listOf(t201301.now()); Value k_90178 = element(t201302, 0.0); Value x_90179 = element(t201302, 1.0);
{
(void)({ const Value t201303 = P15_90176; ({ const Value t201304[] = {({ const Value t201305[] = {x_90179, Value(279.0), Value(11.6)}; call(G.ov_3901, undefined, t201305, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t201303, NM(121), SITE(132956), t201304, uint32_t(2)); }); });
(void)({ const Value t201306 = P15_90176; ({ const Value t201307[] = {({ const Value t201308[] = {x_90179, Value(279.0), Value(9.0)}; call(G.ov_3901, undefined, t201308, uint32_t(3)); }), (equal(k_90178, TX(182)) ? TX(45) : TX(1479))}; invoke(t201306, NM(121), SITE(132957), t201307, uint32_t(2)); }); });
(void)({ const Value t201309 = P15_90176; ({ const Value t201310[] = {({ const Value t201311[] = {x_90179, Value(279.0), Value(9.0)}; call(G.ov_3901, undefined, t201311, uint32_t(3)); }), Value(270.0), Value(288.0), listed({listed({Value(0.0), TX(1477), Value(0.35)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t201309, NM(1848), SITE(132958), t201310, uint32_t(4)); }); });
}
}
(void)({ const Value t201312 = P15_90176; ({ const Value t201313[] = {({ const Value t201314[] = {Value((-31.0)), Value(80.0), Value(31.0), Value(268.0), Value(5.0)}; call(G.bx_3900, undefined, t201314, uint32_t(5)); }), Value(1.0), TX(2550), Value(0.9)}; invoke(t201312, NM(198), SITE(132959), t201313, uint32_t(4)); }); });
(void)({ const Value t201315[] = {P15_90176, ({ const Value t201316[] = {Value((-24.0)), Value(194.0), Value(24.0), Value(256.0), Value(5.0)}; call(G.bx_3900, undefined, t201316, uint32_t(5)); }), Value(194.0), Value(256.0), Value(2.4)}; call(G.one6_3943, undefined, t201315, uint32_t(5)); });
(void)({ const Value t201317[] = {P15_90176, ({ const Value t201318[] = {Value((-24.0)), Value(108.0), Value(24.0), Value(150.0), Value(5.0)}; call(G.bx_3900, undefined, t201318, uint32_t(5)); }), Value(108.0), Value(150.0), Value(2.4)}; call(G.one6_3943, undefined, t201317, uint32_t(5)); });
(void)({ const Value t201319 = P15_90176; ({ const Value t201320[] = {({ const Value t201321[] = {Value((-30.0)), Value(158.0), Value(30.0), Value(163.0)}; call(G.bx_3900, undefined, t201321, uint32_t(4)); }), TX(1499)}; invoke(t201319, NM(196), SITE(132960), t201320, uint32_t(2)); }); });
(void)({ const Value t201322 = P15_90176; ({ const Value t201323[] = {({ const Value t201324[] = {Value(18.0), Value(166.0), Value(28.0), Value(186.0), Value(2.0)}; call(G.bx_3900, undefined, t201324, uint32_t(5)); }), TX(2555)}; invoke(t201322, NM(196), SITE(132961), t201323, uint32_t(2)); }); });
(void)({ const Value t201325[] = {P15_90176, ({ const Value t201326[] = {Value(42.0), Value(196.0), Value(88.0), Value(250.0), Value(6.0)}; call(G.bx_3900, undefined, t201326, uint32_t(5)); }), Value(196.0), Value(250.0), Value(2.2)}; call(G.pane4_3942, undefined, t201325, uint32_t(5)); });
for (Walk t201327(listed({listed({TX(46), Value(104.0), Value(178.0), Value(9.0)}), listed({TX(1905), Value(104.0), Value(146.0), Value(9.0)}), listed({TX(2569), Value(82.0), Value(146.0), Value(6.4)})})); t201327.next();) { const Value t201328 = listOf(t201327.now()); Value k_90180 = element(t201328, 0.0); Value x_90181 = element(t201328, 1.0); Value y_90182 = element(t201328, 2.0); Value r_90183 = element(t201328, 3.0);
{
(void)({ const Value t201329 = P15_90176; ({ const Value t201330[] = {({ const Value t201331[] = {x_90181, y_90182, add(r_90183, Value(1.4))}; call(G.ov_3901, undefined, t201331, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t201329, NM(121), SITE(132962), t201330, uint32_t(2)); }); });
(void)({ const Value t201332 = P15_90176; ({ const Value t201333[] = {k_90180, ({ const Value t201334[] = {x_90181, y_90182, r_90183}; call(G.ov_3901, undefined, t201334, uint32_t(3)); })}; invoke(t201332, NM(272), SITE(132963), t201333, uint32_t(2)); }); });
if (truthy(({ const Value t201335[] = {P15_90176}; call(G.dim12_3909, undefined, t201335, uint32_t(1)); }))) {
(void)({ const Value t201336 = P15_90176; ({ const Value t201337[] = {({ const Value t201338[] = {x_90181, y_90182, r_90183}; call(G.ov_3901, undefined, t201338, uint32_t(3)); }), Value((num(y_90182) - num(r_90183))), add(y_90182, r_90183), listed({listed({Value(0.0), TX(1477), Value(0.35)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t201336, NM(1848), SITE(132964), t201337, uint32_t(4)); }); });
}
}
}
(void)({ const Value t201339 = P15_90176; ({ const Value t201340[] = {({ const Value t201341[] = {Value(82.0), Value(178.0), Value(6.4)}; call(G.ov_3901, undefined, t201341, uint32_t(3)); }), TX(45)}; invoke(t201339, NM(121), SITE(132965), t201340, uint32_t(2)); }); });
(void)({ const Value t201342 = P15_90176; ({ const Value t201343[] = {({ const Value t201344[] = {Value((-119.0)), Value(62.0), Value(119.0), Value(82.0), Value(3.0)}; call(G.bx_3900, undefined, t201344, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t201342, NM(196), SITE(132966), t201343, uint32_t(2)); }); });
(void)({ const Value t201345 = P15_90176; ({ const Value t201346[] = {({ const Value t201347[] = {Value((-119.0)), Value(62.0), Value(119.0), Value(82.0), Value(3.0)}; call(G.bx_3900, undefined, t201347, uint32_t(5)); }), Value(62.0), Value(82.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(0.8), TX(1628), Value(0.1)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t201345, NM(251), SITE(132967), t201346, uint32_t(4)); }); });
(void)({ const Value t201348 = P15_90176; ({ const Value t201349[] = {Value((-64.0)), Value(91.0), Value(30.5), Value(13.0)}; invoke(t201348, NM(600), SITE(132968), t201349, uint32_t(4)); }); });
(void)({ const Value t201350 = P15_90176; ({ const Value t201351[] = {({ const Value t201352[] = {Value((-10.0)), Value(304.0), Value(10.0), Value(306.0), Value(1.0)}; call(G.bx_3900, undefined, t201352, uint32_t(5)); }), TX(45)}; invoke(t201350, NM(196), SITE(132969), t201351, uint32_t(2)); }); });
(void)({ const Value t201353[] = {P15_90176, Value(66.0), Value(58.0), Value(4.0)}; call(G.pipe2_3915, undefined, t201353, uint32_t(4)); });
return undefined;
}
// back 120048
Value w15145(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90227 = c[0]; 
(void)({ const Value t201705[] = {P15_90227, TX(9067)}; call(G.line5_3923, undefined, t201705, uint32_t(2)); });
(void)({ const Value t201706[] = {P15_90227, listed({listed({Value(60.0), Value(64.0)}), listed({Value(73.0), Value(64.0)}), listed({Value(72.4), Value(96.0)}), listed({Value(61.0), Value(96.0)})}), TX(8952), Value(true), Value(2.4)}; call(G.lam_7046, undefined, t201706, uint32_t(5)); });
(void)({ const Value t201707 = P15_90227; ({ const Value t201708[] = {({ const Value t201709[] = {Value(66.0), Value(20.0), Value(88.0), Value(21.0), Value(3.0)}; call(G.pan2_3902, undefined, t201709, uint32_t(5)); }), TX(1470), Value(0.6)}; invoke(t201707, NM(196), SITE(133069), t201708, uint32_t(3)); }); });
(void)({ const Value t201710[] = {P15_90227, Value(77.0)}; call(G.keip_3971, undefined, t201710, uint32_t(2)); });
(void)({ const Value t201711 = P15_90227; ({ const Value t201712[] = {({ const Value t201713[] = {Value((-10.0)), Value(90.0), Value(10.0), Value(92.0), Value(0.8)}; call(G.bx_3900, undefined, t201713, uint32_t(5)); }), TX(2555)}; invoke(t201711, NM(196), SITE(133070), t201712, uint32_t(2)); }); });
(void)({ const Value t201714 = P15_90227; ({ const Value t201715[] = {TX(1475), ({ const Value t201716[] = {Value((-8.0)), Value(165.0), Value(8.0), Value(167.0), Value(0.8)}; call(G.bx_3900, undefined, t201716, uint32_t(5)); })}; invoke(t201714, NM(272), SITE(133071), t201715, uint32_t(2)); }); });
(void)({ const Value t201717 = P15_90227; ({ const Value t201718[] = {({ const Value t201719[] = {Value(50.0), Value(34.0), Value(62.0), Value(36.6), Value(1.0)}; call(G.bx_3900, undefined, t201719, uint32_t(5)); }), TX(8926)}; invoke(t201717, NM(121), SITE(133072), t201718, uint32_t(2)); }); });
return undefined;
}
// back 120734
Value w15193(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90330 = c[0]; 
Value g_90331 = ({ const Value t202228[] = {listed({Value((-116.0)), Value(118.0), Value(2.0)}), listed({Value(116.0), Value(118.0), Value(2.0)}), listed({Value(118.0), Value(276.0), Value(3.0)}), listed({Value((-118.0)), Value(276.0), Value(3.0)})}; call(G.pp_3899, undefined, t202228, uint32_t(4)); });
(void)({ const Value t202229 = P15_90330; ({ const Value t202230[] = {g_90331, Value(1.4), TX(2550), Value(0.85)}; invoke(t202229, NM(198), SITE(133214), t202230, uint32_t(4)); }); });
(void)({ const Value t202231 = P15_90330; ({ const Value t202232[] = {g_90331, Value(118.0), Value(276.0), listed({listed({Value(0.0), TX(1477), Value(0.25)}), listed({Value(0.7), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.14)})})}; invoke(t202231, NM(251), SITE(133215), t202232, uint32_t(4)); }); });
for (Walk t202233(listed({Value(0.0), Value(58.0)})); t202233.next();) { Value x_90332 = t202233.now();
{
(void)({ const Value t202234 = P15_90330; ({ const Value t202235[] = {({ const Value t202236[] = {Value((num(x_90332) - (truthy(x_90332) ? 4.0 : 0.0))), Value(120.0), add(x_90332, Value(4.0)), Value(274.0), Value(1.0)}; call(G.bx_3900, undefined, t202236, uint32_t(5)); }), TX(1470), Value(0.8)}; invoke(t202234, NM(121), SITE(133216), t202235, uint32_t(3)); }); });
(void)({ const Value t202237 = P15_90330; ({ const Value t202238[] = {glue({TX(1694), add(x_90332, Value(4.0)), TX(9099), add(x_90332, Value(4.0)), TX(9100)}), Value(0.7), TX(1477), Value(0.5)}; invoke(t202237, NM(1847), SITE(133217), t202238, uint32_t(4)); }); });
}
}
for (Walk t202239(listed({Value(158.0), Value(214.0)})); t202239.next();) { Value y_90333 = t202239.now();
{
(void)({ const Value t202240 = P15_90330; ({ const Value t202241[] = {({ const Value t202242[] = {Value((-114.0)), y_90333, Value(114.0), add(y_90333, Value(7.0)), Value(1.0)}; call(G.bx_3900, undefined, t202242, uint32_t(5)); }), TX(1470), Value(0.8)}; invoke(t202240, NM(196), SITE(133218), t202241, uint32_t(3)); }); });
(void)({ const Value t202243 = P15_90330; ({ const Value t202244[] = {glue({TX(9101), y_90333, TX(9102), y_90333}), Value(0.8), TX(1477), Value(0.45)}; invoke(t202243, NM(198), SITE(133219), t202244, uint32_t(4)); }); });
(void)({ const Value t202245 = P15_90330; ({ const Value t202246[] = {glue({TX(9101), add(y_90333, Value(7.0)), TX(9102), add(y_90333, Value(7.0))}), Value(0.6), TX(1409), Value(0.6)}; invoke(t202245, NM(198), SITE(133220), t202246, uint32_t(4)); }); });
}
}
(void)({ const Value t202247 = P15_90330; ({ const Value t202248[] = {({ const Value t202249[] = {Value(116.0), Value(282.0), Value(6.0)}; call(G.ov_3901, undefined, t202249, uint32_t(3)); }), TX(2576)}; invoke(t202247, NM(121), SITE(133221), t202248, uint32_t(2)); }); });
(void)({ const Value t202250 = P15_90330; ({ const Value t202251[] = {({ const Value t202252[] = {Value(116.0), Value(282.0), Value(2.6)}; call(G.ov_3901, undefined, t202252, uint32_t(3)); }), TX(1477)}; invoke(t202250, NM(121), SITE(133222), t202251, uint32_t(2)); }); });
(void)({ const Value t202253 = P15_90330; ({ const Value t202254[] = {({ const Value t202255[] = {Value(98.0), Value(110.0), Value(108.0), Value(124.0), Value(2.0)}; call(G.bx_3900, undefined, t202255, uint32_t(5)); }), TX(2576)}; invoke(t202253, NM(121), SITE(133223), t202254, uint32_t(2)); }); });
(void)({ const Value t202256 = P15_90330; ({ const Value t202257[] = {({ const Value t202258[] = {Value((-120.0)), Value(106.0), Value(120.0), Value(150.0)}; call(G.bx_3900, undefined, t202258, uint32_t(4)); }), Value(106.0), Value(150.0), listed({listed({Value(0.0), listed({Value(110.0), Value(96.0), Value(78.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(110.0), Value(96.0), Value(78.0)}), Value(0.0)})})}; invoke(t202256, NM(251), SITE(133224), t202257, uint32_t(4)); }); });
(void)f4872(P15_90330, 104.0, undefined);
return undefined;
}
// leg 121712
Value w15269(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90529 = c[0]; Value h4_90530 = c[1]; Value k_90531 = c[2]; Value f3_90532 = c[3]; Value col_90533 = c[4]; Value t203323 = c[5]; if (t203323.undef()) t203323 = Value(15.0); Value w_90534 = t203323; Value t203324 = c[6]; if (t203324.undef()) t203324 = listed({Value(26.0), Value(24.0), Value(23.0)}); Value shoe_90535 = t203324; 
(void)({ const Value t203325 = P15_90529; ({ const Value t203326[] = {glue({TX(1694), element(f3_90532, 0.0), TX(1), add(element(f3_90532, 1.0), Value(5.0)), TX(2547), element(k_90531, 0.0), TX(1), element(k_90531, 1.0)}), Value((num(w_90534) * 0.82)), col_90533, Value(1.0)}; invoke(t203325, NM(1847), SITE(133565), t203326, uint32_t(4)); }); });
(void)({ const Value t203327 = P15_90529; ({ const Value t203328[] = {glue({TX(1694), element(h4_90530, 0.0), TX(1), element(h4_90530, 1.0), TX(2547), element(k_90531, 0.0), TX(1), element(k_90531, 1.0)}), w_90534, col_90533, Value(1.0)}; invoke(t203327, NM(1847), SITE(133566), t203328, uint32_t(4)); }); });
(void)({ const Value t203329 = P15_90529; ({ const Value t203330[] = {glue({TX(1694), ({ Value t203331 = element(f3_90532, 0.0); add(t203331, Value((num(w_90534) * 0.2))); }), TX(1), add(element(f3_90532, 1.0), Value(6.0)), TX(2547), ({ Value t203332 = element(k_90531, 0.0); add(t203332, Value((num(w_90534) * 0.22))); }), TX(1), element(k_90531, 1.0), TX(2547), ({ Value t203333 = element(h4_90530, 0.0); add(t203333, Value((num(w_90534) * 0.2))); }), TX(1), add(element(h4_90530, 1.0), Value(2.0))}), Value((num(w_90534) * 0.3)), TX(1477), Value(0.22)}; invoke(t203329, NM(1847), SITE(133567), t203330, uint32_t(4)); }); });
(void)({ const Value t203334 = P15_90529; ({ const Value t203335[] = {({ const Value t203336[] = {Value((num(element(f3_90532, 0.0)) - 5.0)), Value((num(element(f3_90532, 1.0)) - 4.0)), add(element(f3_90532, 0.0), Value(6.0)), add(element(f3_90532, 1.0), Value(7.0)), Value(3.4)}; call(G.bx_3900, undefined, t203336, uint32_t(5)); }), shoe_90535}; invoke(t203334, NM(121), SITE(133568), t203335, uint32_t(2)); }); });
return undefined;
}
// head4 121748
Value w15273(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90559 = c[0]; Value y_90560 = c[1]; Value front6_90561 = c[2]; Value skin3_90562 = c[3]; Value top3_90563 = c[4]; Value brim_90564 = c[5]; 
(void)({ const Value t203388 = P15_90559; ({ const Value t203389[] = {({ const Value t203390[] = {Value((-5.0)), Value((num(y_90560) - 17.0)), Value(5.0), Value((num(y_90560) - 7.0)), Value(2.0)}; call(G.bx_3900, undefined, t203390, uint32_t(5)); }), skin3_90562}; invoke(t203388, NM(196), SITE(133585), t203389, uint32_t(2)); }); });
(void)({ const Value t203391 = P15_90559; ({ const Value t203392[] = {({ const Value t203393[] = {Value(0.0), y_90560, Value(8.2), Value(10.6)}; call(G.ov_3901, undefined, t203393, uint32_t(4)); }), (truthy(front6_90561) ? skin3_90562 : listed({Value(36.0), Value(30.0), Value(28.0)}))}; invoke(t203391, NM(196), SITE(133586), t203392, uint32_t(2)); }); });
if (truthy(front6_90561)) {
(void)({ const Value t203394 = P15_90559; ({ const Value t203395[] = {({ const Value t203396[] = {Value(0.0), y_90560, Value(8.2), Value(10.6)}; call(G.ov_3901, undefined, t203396, uint32_t(4)); }), Value((num(y_90560) - 11.0)), add(y_90560, Value(11.0)), listed({listed({Value(0.0), TX(1477), Value(0.1)}), listed({Value(0.5), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1477), Value(0.55)})})}; invoke(t203394, NM(251), SITE(133587), t203395, uint32_t(4)); }); });
}
Value d_90565 = glue({TX(9163), Value((num(y_90560) - (truthy(front6_90561) ? (-2.0) : 3.0))), TX(9164), add(y_90560, Value(15.0)), TX(9165), add(y_90560, Value(15.0)), TX(9166), Value((num(y_90560) - (truthy(front6_90561) ? (-2.0) : 3.0))), TX(2574), add(y_90560, Value((truthy(front6_90561) ? 4.0 : (-4.4)))), TX(9167), Value((num(y_90560) - (truthy(front6_90561) ? (-2.0) : 3.0))), TX(2548)});
(void)({ const Value t203397 = P15_90559; ({ const Value t203398[] = {d_90565, top3_90563}; invoke(t203397, NM(196), SITE(133588), t203398, uint32_t(2)); }); });
(void)({ const Value t203399 = P15_90559; ({ const Value t203400[] = {d_90565, Value((num(y_90560) - 4.0)), add(y_90560, Value(14.0)), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(0.6), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.36)})})}; invoke(t203399, NM(251), SITE(133589), t203400, uint32_t(4)); }); });
(void)({ const Value t203401 = P15_90559; ({ const Value t203402[] = {d_90565, Value(0.4), TX(1477), Value(0.6)}; invoke(t203401, NM(198), SITE(133590), t203402, uint32_t(4)); }); });
if (truthy(brim_90564)) {
(void)({ const Value t203403 = P15_90559; ({ const Value t203404[] = {({ const Value t203405[] = {Value(0.0), add(y_90560, Value(3.0)), Value(17.0), Value(3.0)}; call(G.ov_3901, undefined, t203405, uint32_t(4)); }), top3_90563}; invoke(t203403, NM(196), SITE(133591), t203404, uint32_t(2)); }); });
}
return undefined;
}
// bonnet 124223
Value w15421(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91086 = c[0]; 
Value d_91087 = ({ const Value t207365[] = {TX(9810)}; call(G.s_4029, undefined, t207365, uint32_t(1)); });
(void)({ const Value t207366 = P15_91086; ({ const Value t207367[] = {d_91087}; invoke(t207366, NM(196), SITE(134918), t207367, uint32_t(1)); }); });
(void)({ const Value t207368 = P15_91086; ({ const Value t207369[] = {d_91087, Value((-30.0)), Value((-12.6)), listed({listed({Value(0.0), TX(1470), Value(0.5)}), listed({Value(0.55), TX(1409), Value(0.06)}), listed({Value(1.0), TX(1409), Value(0.55)})})}; invoke(t207368, NM(251), SITE(134919), t207369, uint32_t(4)); }); });
(void)({ const Value t207370 = P15_91086; ({ const Value t207371[] = {({ const Value t207372[] = {TX(9811)}; call(G.s_4029, undefined, t207372, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.6)}; invoke(t207370, NM(198), SITE(134920), t207371, uint32_t(4)); }); });
return undefined;
}
// flip2 125268
Value w15458(const Call& c) { (void)c;     Value a2_91378 = c[0]; 
return ({ const Value t209454 = ({ const Value t209452 = a2_91378; ({ const Value t209453[] = {Value(function(w15459, "", 1, {}, 2))}; invoke(t209452, NM(16), SITE(135647), t209453, uint32_t(1)); }); }); invoke(t209454, NM(216), SITE(135648), nullptr, uint32_t(0)); });
}
// bonnet 126006
Value w15504(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91642 = c[0]; 
Value b_91643 = ({ const Value t210963[] = {TX(10426)}; call(G.shut_4056, undefined, t210963, uint32_t(1)); });
(void)({ const Value t210964 = P15_91642; ({ const Value t210965[] = {b_91643, Value((-30.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1470)}), listed({Value(0.6), TX(1499)}), listed({Value(1.0), TX(1409)})})}; invoke(t210964, NM(251), SITE(136159), t210965, uint32_t(4)); }); });
(void)({ const Value t210966 = P15_91642; ({ const Value t210967[] = {({ const Value t210968[] = {TX(10427)}; call(G.run4_4057, undefined, t210968, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.7)}; invoke(t210966, NM(198), SITE(136160), t210967, uint32_t(4)); }); });
(void)({ const Value t210969 = P15_91642; ({ const Value t210970[] = {({ const Value t210971[] = {TX(10428)}; call(G.run4_4057, undefined, t210971, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.5)}; invoke(t210969, NM(198), SITE(136161), t210970, uint32_t(4)); }); });
(void)({ const Value t210972 = P15_91642; ({ const Value t210973[] = {({ const Value t210974[] = {TX(10429)}; call(G.run4_4057, undefined, t210974, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.5)}; invoke(t210972, NM(198), SITE(136162), t210973, uint32_t(4)); }); });
(void)({ const Value t210975 = P15_91642; ({ const Value t210976[] = {({ const Value t210977[] = {TX(10430)}; call(G.shut_4056, undefined, t210977, uint32_t(1)); }), Value((-22.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(1.0), TX(1409), Value(0.4)})})}; invoke(t210975, NM(251), SITE(136163), t210976, uint32_t(4)); }); });
return undefined;
}
// ell 127672
Value w15568(const Call& c) { (void)c;     Value x_91933 = c[0]; Value y_91934 = c[1]; Value a2_91935 = c[2]; Value t214296 = c[3]; if (t214296.undef()) t214296 = a2_91935; Value b_91936 = t214296; 
return glue({TX(1694), Value((num(x_91933) - num(a2_91935))), TX(1), y_91934, TX(8935), a2_91935, TX(1), b_91936, TX(2639), Value((2.0 * num(a2_91935))), TX(8936), a2_91935, TX(1), b_91936, TX(2639), Value(((-2.0) * num(a2_91935))), TX(8937)});
}
// front 129643
Value w15666(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92469 = c[0]; 
(void)({ const Value t217642 = P15_92469; ({ const Value t217643[] = {Value(74.0), Value(32.7), Value(24.6)}; invoke(t217642, NM(568), SITE(138591), t217643, uint32_t(3)); }); });
(void)({ const Value t217644 = P15_92469; ({ const Value t217645[] = {TX(11771), TX(1477)}; invoke(t217644, NM(196), SITE(138592), t217645, uint32_t(2)); }); });
(void)({ const Value t217646 = P15_92469; ({ const Value t217647[] = {TX(11772), TX(1816)}; invoke(t217646, NM(196), SITE(138593), t217647, uint32_t(2)); }); });
(void)({ const Value t217648 = P15_92469; ({ const Value t217649[] = {TX(11773), TX(1470)}; invoke(t217648, NM(121), SITE(138594), t217649, uint32_t(2)); }); });
Value O2_92470 = ({ const Value t217650[] = {listed({listed({Value(70.0), Value(12.6), Value(1.0)}), listed({Value(80.0), Value(13.4)}), listed({Value(86.4), Value(18.0)}), listed({Value(88.0), Value(27.0)}), listed({Value(89.0), Value(38.0)}), listed({Value(89.2), Value(50.0)}), listed({Value(87.6), Value(60.0)}), listed({Value(84.4), Value(69.0)}), listed({Value(80.0), Value(77.4)}), listed({Value(74.0), Value(86.0)}), listed({Value(66.4), Value(94.6), Value(1.0)}), listed({Value(60.0), Value(105.6)}), listed({Value(53.2), Value(119.0)}), listed({Value(47.4), Value(129.0)}), listed({Value(40.6), Value(133.4)}), listed({Value(22.0), Value(135.4)}), listed({Value(0.0), Value(136.0)})})}; call(G.hull5_4137, undefined, t217650, uint32_t(1)); });
(void)({ const Value t217651[] = {P15_92469, O2_92470, Value(89.2), Value(136.0), made(SHAPE(2127), {Value(0.3)})}; call(G.shell3_4141, undefined, t217651, uint32_t(5)); });
(void)({ const Value t217652[] = {P15_92469, ({ const Value t217653[] = {listed({listed({Value(0.0), Value(96.4)}), listed({Value(40.0), Value(95.4)}), listed({Value(62.4), Value(93.6), Value(1.0)}), listed({Value(63.8), Value(96.0), Value(1.0)}), listed({Value(54.6), Value(114.0)}), listed({Value(47.6), Value(126.4)}), listed({Value(44.0), Value(129.4)}), listed({Value(38.0), Value(130.8)}), listed({Value(0.0), Value(132.4)})})}; call(G.hull5_4137, undefined, t217653, uint32_t(1)); }), ({ const Value t217654[] = {listed({listed({Value(0.0), Value(97.8)}), listed({Value(40.0), Value(96.8)}), listed({Value(60.6), Value(95.2), Value(1.0)}), listed({Value(52.0), Value(112.0)}), listed({Value(45.4), Value(124.4)}), listed({Value(42.0), Value(127.2)}), listed({Value(36.0), Value(128.6)}), listed({Value(0.0), Value(130.2)})})}; call(G.hull5_4137, undefined, t217654, uint32_t(1)); }), Value(96.0), Value(130.0), listed({listed({Value(17.0), Value(97.0), Value(21.0), Value(15.0)})})}; call(G.pane7_4142, undefined, t217652, uint32_t(6)); });
(void)({ const Value t217655 = P15_92469; ({ const Value t217656[] = {TX(11774), Value(0.9), TX(1477)}; invoke(t217655, NM(198), SITE(138595), t217656, uint32_t(3)); }); });
(void)({ const Value t217657 = P15_92469; ({ const Value t217658[] = {TX(11775), Value(0.9), TX(1477)}; invoke(t217657, NM(198), SITE(138596), t217658, uint32_t(3)); }); });
(void)({ const Value t217659 = P15_92469; ({ const Value t217660[] = {({ const Value t217661[] = {listed({listed({Value(0.0), Value(68.0)}), listed({Value(44.0), Value(67.2)}), listed({Value(74.0), Value(71.6), Value(1.0)}), listed({Value(70.4), Value(82.0)}), listed({Value(62.0), Value(92.6), Value(1.0)}), listed({Value(40.0), Value(94.6)}), listed({Value(0.0), Value(95.6)})})}; call(G.hull5_4137, undefined, t217661, uint32_t(1)); }), Value(67.0), Value(95.6), listed({listed({Value(0.0), TX(1409), Value(0.7)}), listed({Value(0.45), TX(1409), Value(0.28)}), listed({Value(1.0), TX(1470), Value(0.25)})})}; invoke(t217659, NM(251), SITE(138597), t217660, uint32_t(4)); }); });
(void)({ const Value t217662 = P15_92469; ({ const Value t217663[] = {TX(11776), Value(0.5), TX(2550), Value(0.8)}; invoke(t217662, NM(1847), SITE(138598), t217663, uint32_t(4)); }); });
(void)({ const Value t217664 = P15_92469; ({ const Value t217665[] = {TX(11777), TX(1470), Value(0.5)}; invoke(t217664, NM(121), SITE(138599), t217665, uint32_t(3)); }); });
(void)({ const Value t217666 = P15_92469; ({ const Value t217667[] = {TX(11778), Value(0.8), TX(1409), Value(0.6)}; invoke(t217666, NM(1847), SITE(138600), t217667, uint32_t(4)); }); });
(void)({ const Value t217668 = P15_92469; ({ const Value t217669[] = {TX(11779), Value(66.0), Value(93.0), listed({listed({Value(0.0), TX(1409), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t217668, NM(1848), SITE(138601), t217669, uint32_t(4)); }); });
(void)({ const Value t217670 = P15_92469; ({ const Value t217671[] = {({ const Value t217672[] = {listed({listed({Value(0.0), Value(52.8)}), listed({Value(36.0), Value(52.8)}), listed({Value(42.0), Value(54.0)}), listed({Value(44.6), Value(58.0), Value(1.0)}), listed({Value(43.0), Value(67.4), Value(1.0)}), listed({Value(0.0), Value(68.4)})})}; call(G.hull5_4137, undefined, t217672, uint32_t(1)); }), TX(1499)}; invoke(t217670, NM(196), SITE(138602), t217671, uint32_t(2)); }); });
(void)({ const Value t217673 = P15_92469; ({ const Value t217674[] = {({ const Value t217675[] = {listed({listed({Value(0.0), Value(52.8)}), listed({Value(36.0), Value(52.8)}), listed({Value(42.0), Value(54.0)}), listed({Value(44.6), Value(58.0), Value(1.0)}), listed({Value(43.0), Value(67.4), Value(1.0)}), listed({Value(0.0), Value(68.4)})})}; call(G.hull5_4137, undefined, t217675, uint32_t(1)); }), Value(52.0), Value(68.4), listed({listed({Value(0.0), TX(1470), Value(0.5)}), listed({Value(0.7), TX(1409), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.6)})})}; invoke(t217673, NM(251), SITE(138603), t217674, uint32_t(4)); }); });
(void)({ const Value t217676 = P15_92469; ({ const Value t217677[] = {({ const Value t217679 = ({ const Value t217678[] = {listed({listed({Value(43.0), Value(67.4), Value(1.0)}), listed({Value(0.0), Value(68.4)})})}; call(G.hull5_4137, undefined, t217678, uint32_t(1)); }); ({ const Value t217680[] = {TX(3739), TX(2)}; invoke(t217679, NM(1561), SITE(138604), t217680, uint32_t(2)); }); }), Value(0.5), TX(2550), Value(0.8)}; invoke(t217676, NM(198), SITE(138605), t217677, uint32_t(4)); }); });
Value g_92471 = ({ const Value t217681[] = {listed({listed({Value(0.0), Value(53.8)}), listed({Value(35.0), Value(54.0)}), listed({Value(37.6), Value(57.0)}), listed({Value(39.0), Value(64.6), Value(1.0)}), listed({Value(0.0), Value(65.2)})})}; call(G.hull5_4137, undefined, t217681, uint32_t(1)); });
(void)({ const Value t217682 = P15_92469; ({ const Value t217683[] = {g_92471, TX(1477)}; invoke(t217682, NM(196), SITE(138606), t217683, uint32_t(2)); }); });
{ double y_92475 = 55.6;
for (; (y_92475 < 64.6); (void)(y_92475 = (y_92475 + 1.8))) {
(void)({ const Value t217685 = P15_92469; ({ const Value t217686[] = {glue({TX(1694), Value(((-37.0) - ((y_92475 - 56.0) * 0.2))), TX(1), Value(y_92475), TX(2547), Value((37.0 + ((y_92475 - 56.0) * 0.2))), TX(1), Value(y_92475)}), Value(0.3), listed({Value(54.0), Value(60.0), Value(64.0)}), Value(0.7)}; invoke(t217685, NM(198), SITE(138607), t217686, uint32_t(4)); }); });
} }
(void)({ const Value t217687 = P15_92469; ({ const Value t217688[] = {g_92471, Value(0.4), TX(2550), Value(0.8)}; invoke(t217687, NM(198), SITE(138608), t217688, uint32_t(4)); }); });
Value L3_92472 = TX(11780);
(void)({ const Value t217689 = P15_92469; ({ const Value t217690[] = {L3_92472, TX(1477)}; invoke(t217689, NM(121), SITE(138609), t217690, uint32_t(2)); }); });
(void)({ const Value t217691 = P15_92469; ({ const Value t217692[] = {TX(202), L3_92472, listed({Value(74.0), Value(84.0), Value(90.0)})}; invoke(t217691, NM(272), SITE(138610), t217692, uint32_t(3)); }); });
if (!truthy(({ const Value t217693[] = {P15_92469, TX(202)}; call(G.on2_4143, undefined, t217693, uint32_t(2)); }))) {
{
(void)({ const Value t217694 = P15_92469; ({ const Value t217695[] = {L3_92472, Value(56.0), Value(73.0), listed({listed({Value(0.0), listed({Value(164.0), Value(174.0), Value(180.0)}), Value(0.55)}), listed({Value(0.4), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.2)}), listed({Value(1.0), listed({Value(40.0), Value(48.0), Value(54.0)}), Value(0.8)})})}; invoke(t217694, NM(1848), SITE(138611), t217695, uint32_t(4)); }); });
(void)({ const Value t217696 = P15_92469; ({ const Value t217697[] = {({ const Value t217698[] = {Value(51.6), Value(61.8), Value(5.2)}; call(G.el_4140, undefined, t217698, uint32_t(3)); }), listed({Value(176.0), Value(184.0), Value(188.0)})}; invoke(t217696, NM(121), SITE(138612), t217697, uint32_t(2)); }); });
(void)({ const Value t217699 = P15_92469; ({ const Value t217700[] = {({ const Value t217701[] = {Value(51.6), Value(61.8), Value(5.2)}; call(G.el_4140, undefined, t217701, uint32_t(3)); }), Value(56.0), Value(67.0), listed({listed({Value(0.0), TX(1628), Value(0.4)}), listed({Value(0.5), listed({Value(96.0), Value(106.0), Value(112.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(150.0), Value(160.0), Value(165.0)}), Value(0.6)})})}; invoke(t217699, NM(1848), SITE(138613), t217700, uint32_t(4)); }); });
(void)({ const Value t217702 = P15_92469; ({ const Value t217703[] = {({ const Value t217704[] = {Value(51.6), Value(61.8), Value(1.7)}; call(G.el_4140, undefined, t217704, uint32_t(3)); }), listed({Value(58.0), Value(66.0), Value(72.0)})}; invoke(t217702, NM(121), SITE(138614), t217703, uint32_t(2)); }); });
(void)({ const Value t217705 = P15_92469; ({ const Value t217706[] = {({ const Value t217707[] = {Value(66.6), Value(64.2), Value(6.4), Value(5.4)}; call(G.el_4140, undefined, t217707, uint32_t(4)); }), listed({Value(168.0), Value(177.0), Value(182.0)})}; invoke(t217705, NM(121), SITE(138615), t217706, uint32_t(2)); }); });
(void)({ const Value t217708 = P15_92469; ({ const Value t217709[] = {({ const Value t217710[] = {Value(66.6), Value(64.2), Value(6.4), Value(5.4)}; call(G.el_4140, undefined, t217710, uint32_t(4)); }), Value(58.0), Value(70.0), listed({listed({Value(0.0), TX(1628), Value(0.45)}), listed({Value(0.5), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(146.0), Value(156.0), Value(162.0)}), Value(0.6)})})}; invoke(t217708, NM(1848), SITE(138616), t217709, uint32_t(4)); }); });
(void)({ const Value t217711 = P15_92469; ({ const Value t217712[] = {({ const Value t217713[] = {Value(66.6), Value(64.2), Value(2.0)}; call(G.el_4140, undefined, t217713, uint32_t(3)); }), listed({Value(54.0), Value(62.0), Value(68.0)})}; invoke(t217711, NM(121), SITE(138617), t217712, uint32_t(2)); }); });
(void)({ const Value t217714 = P15_92469; ({ const Value t217715[] = {TX(11781), listed({Value(150.0), Value(160.0), Value(166.0)}), Value(0.75)}; invoke(t217714, NM(121), SITE(138618), t217715, uint32_t(3)); }); });
}
}
(void)({ const Value t217716 = P15_92469; ({ const Value t217717[] = {TX(11782), TX(1628), Value(0.3)}; invoke(t217716, NM(121), SITE(138619), t217717, uint32_t(3)); }); });
(void)({ const Value t217718 = P15_92469; ({ const Value t217719[] = {L3_92472, Value(0.5), TX(1477), Value(0.9)}; invoke(t217718, NM(1847), SITE(138620), t217719, uint32_t(4)); }); });
(void)({ const Value t217720 = P15_92469; ({ const Value t217721[] = {TX(11783), Value(0.5), TX(2550), Value(0.8)}; invoke(t217720, NM(1847), SITE(138621), t217721, uint32_t(4)); }); });
(void)({ const Value t217722 = P15_92469; ({ const Value t217723[] = {({ const Value t217724[] = {listed({listed({Value(0.0), Value(45.0)}), listed({Value(88.8), Value(45.0), Value(1.0)}), listed({Value(87.8), Value(58.0), Value(1.0)}), listed({Value(82.0), Value(58.4)}), listed({Value(46.0), Value(54.6)}), listed({Value(40.0), Value(52.4)}), listed({Value(0.0), Value(52.0)})})}; call(G.hull5_4137, undefined, t217724, uint32_t(1)); }), Value(45.0), Value(58.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(0.7), TX(1409), Value(0.35)}), listed({Value(1.0), TX(1409), Value(0.1)})})}; invoke(t217722, NM(251), SITE(138622), t217723, uint32_t(4)); }); });
(void)({ const Value t217725 = P15_92469; ({ const Value t217726[] = {TX(11784), TX(1470)}; invoke(t217725, NM(121), SITE(138623), t217726, uint32_t(2)); }); });
(void)({ const Value t217727 = P15_92469; ({ const Value t217728[] = {TX(11785), TX(1477)}; invoke(t217727, NM(121), SITE(138624), t217728, uint32_t(2)); }); });
(void)({ const Value t217729 = P15_92469; ({ const Value t217730[] = {TX(1905), TX(11786), listed({Value(170.0), Value(164.0), Value(152.0)})}; invoke(t217729, NM(272), SITE(138625), t217730, uint32_t(3)); }); });
{ double x_92476 = 70.4;
for (; (x_92476 < 79.0); (void)(x_92476 = (x_92476 + 1.5))) {
(void)({ const Value t217732 = P15_92469; ({ const Value t217733[] = {glue({TX(1694), Value(x_92476), TX(11787), Value(x_92476), TX(11788)}), Value(0.22), listed({Value(96.0), Value(90.0), Value(80.0)}), Value(0.6)}; invoke(t217732, NM(1847), SITE(138626), t217733, uint32_t(4)); }); });
} }
(void)({ const Value t217734 = P15_92469; ({ const Value t217735[] = {TX(11789), TX(1477)}; invoke(t217734, NM(121), SITE(138627), t217735, uint32_t(2)); }); });
(void)({ const Value t217736 = P15_92469; ({ const Value t217737[] = {TX(11790), Value(0.4), TX(2550), Value(0.45)}; invoke(t217736, NM(1847), SITE(138628), t217737, uint32_t(4)); }); });
(void)({ const Value t217738 = P15_92469; ({ const Value t217739[] = {TX(11791), TX(1409), Value(0.3)}; invoke(t217738, NM(121), SITE(138629), t217739, uint32_t(3)); }); });
Value m3_92473 = TX(11792);
(void)({ const Value t217740 = P15_92469; ({ const Value t217741[] = {m3_92473, TX(1477)}; invoke(t217740, NM(196), SITE(138630), t217741, uint32_t(2)); }); });
(void)({ const Value t217742 = P15_92469; ({ const Value t217743[] = {TX(11793), Value(28.0), Value(43.0), listed({listed({Value(0.0), listed({Value(52.0), Value(57.0), Value(61.0)})}), listed({Value(1.0), listed({Value(104.0), Value(111.0), Value(116.0)})})})}; invoke(t217742, NM(251), SITE(138631), t217743, uint32_t(4)); }); });
{ double y_92477 = 29.8;
for (; (y_92477 < 42.6); (void)(y_92477 = (y_92477 + 1.7))) {
(void)({ const Value t217745 = P15_92469; ({ const Value t217746[] = {glue({TX(11794), Value(y_92477), TX(11795), Value(y_92477)}), Value(0.7), TX(1477), Value(0.75)}; invoke(t217745, NM(198), SITE(138632), t217746, uint32_t(4)); }); });
} }
(void)({ const Value t217747 = P15_92469; ({ const Value t217748[] = {TX(11796), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t217747, NM(121), SITE(138633), t217748, uint32_t(2)); }); });
(void)({ const Value t217749 = P15_92469; ({ const Value t217750[] = {m3_92473, Value(0.5), TX(2550), Value(0.8)}; invoke(t217749, NM(198), SITE(138634), t217750, uint32_t(4)); }); });
(void)({ const Value t217751 = P15_92469; ({ const Value t217752[] = {Value(0.0), Value(43.4), Value(33.0), Value(16.4)}; invoke(t217751, NM(600), SITE(138635), t217752, uint32_t(4)); }); });
(void)({ const Value t217753 = P15_92469; ({ const Value t217754[] = {TX(11797), TX(1477)}; invoke(t217753, NM(121), SITE(138636), t217754, uint32_t(2)); }); });
(void)({ const Value t217755 = P15_92469; ({ const Value t217756[] = {TX(11798), Value(0.8), TX(1470)}; invoke(t217755, NM(1847), SITE(138637), t217756, uint32_t(3)); }); });
(void)({ const Value t217757 = P15_92469; ({ const Value t217758[] = {TX(11799), Value(0.4), TX(2550), Value(0.5)}; invoke(t217757, NM(198), SITE(138638), t217758, uint32_t(4)); }); });
Value li_92474 = TX(11800);
(void)({ const Value t217759 = P15_92469; ({ const Value t217760[] = {li_92474, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t217759, NM(196), SITE(138639), t217760, uint32_t(2)); }); });
(void)({ const Value t217761 = P15_92469; ({ const Value t217762[] = {li_92474, Value(11.8), Value(24.0), listed({listed({Value(0.0), TX(1477)}), listed({Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.5)})})}; invoke(t217761, NM(251), SITE(138640), t217762, uint32_t(4)); }); });
(void)({ const Value t217763 = P15_92469; ({ const Value t217764[] = {TX(11801), Value(0.5), TX(2550), Value(0.5)}; invoke(t217763, NM(1847), SITE(138641), t217764, uint32_t(4)); }); });
return undefined;
}
// hear 135669
Value w16016(const Call& c) { (void)c;     Value k_94468 = c[0]; Value n3_94469 = c[1]; Value q2_94470 = c[2]; Value up6_94471 = c[3]; 
Box* on13_94472 = box(Value(false));
(void)({ const Value t228058 = Value(function(w16017, "", 1, {n3_94469, Value(reinterpret_cast<uint64_t>(on13_94472), 0), up6_94471, q2_94470}, 2)); set(k_94468, NM(3322), t228058, SITE(142575)); t228058; });
return undefined;
}
// paintSky 135785
Value w16031(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_94497 = c[0]; 
Value k_94498 = ({ const Value t228181 = get(self, NM(665), SITE(142715)); truthy(t228181) ? t228181 : get(self, NM(158), SITE(142716)); });
if (truthy(k_94498)) {
(void)({ const Value t228182 = k_94498; ({ const Value t228183[] = {made(SHAPE(526), {q2_94497})}; invoke(t228182, NM(2632), SITE(142717), t228183, uint32_t(1)); }); });
} else {
(void)({ const Value t228184 = get(self, NM(250), SITE(142718)); ({ const Value t228185[] = {q2_94497}; invoke(t228184, NM(3327), SITE(142719), t228185, uint32_t(1)); }); });
}
return undefined;
}
// function 136252
Value w16086(const Call& c) { (void)c;   const double len2_94749 = num(c.fn->held_()[0]);  Value v_94771 = c[0]; 
return Value((num(v_94771) / len2_94749));
}
// constructor 136310
Value w16092(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_94794 = c[0]; 
(void)({ const Value t228857 = A3_94794; set(self, NM(1411), t228857, SITE(143289)); t228857; });
(void)({ const Value t228858 = get(A3_94794, NM(327), SITE(143290)); set(self, NM(327), t228858, SITE(143291)); t228858; });
(void)({ const Value t228859 = get(A3_94794, NM(4), SITE(143292)); set(self, NM(4), t228859, SITE(143293)); t228859; });
(void)({ const Value t228860 = TX(2); set(self, NM(208), t228860, SITE(143294)); t228860; });
(void)({ const Value t228861 = null; set(self, NM(1324), t228861, SITE(143295)); t228861; });
(void)({ const Value t228863 = ({ const Value t228862[] = {Value(24000.0)}; construct(global(NM(528), SITE(143296)), t228862, uint32_t(1)); }); set(self, NM(1011), t228863, SITE(143297)); t228863; });
(void)({ const Value t228864 = construct(global(NM(412), SITE(143298)), nullptr, uint32_t(0)); set(self, NM(245), t228864, SITE(143299)); t228864; });
(void)({ const Value t228865 = Value(array()); set(self, NM(74), t228865, SITE(143300)); t228865; });
return self;
}
// function 137885
Value w16203(const Call& c) { (void)c;   Box* s2_95561 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
(void)(s2_95561->v = Value(({ Value t230923 = s2_95561->v; double(i32(num(t230923)) ^ i32(double(int32_t(u32(num(s2_95561->v)) << (u32(13.0) & 31))))); })));
(void)(s2_95561->v = Value(({ Value t230924 = s2_95561->v; double(i32(num(t230924)) ^ i32(double(u32(num(s2_95561->v)) >> (u32(17.0) & 31)))); })));
(void)(s2_95561->v = Value(({ Value t230925 = s2_95561->v; double(i32(num(t230925)) ^ i32(double(int32_t(u32(num(s2_95561->v)) << (u32(5.0) & 31))))); })));
return Value((double(u32(num(s2_95561->v)) >> (u32(0.0) & 31)) / 4294967296.0));
}
// shine 138546
Value w16261(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_95840 = c[0]; Value r_95841 = c[1]; Value c2_95842 = c[2]; Value a2_95843 = c[3]; 
Value e_95844 = get(self, NM(832), SITE(145542)); double x_95845 = ({ Value t231534 = element(p_95840, 0.0); (num(t231534) - num(element(e_95844, 0.0))); }); double y_95846 = ({ Value t231535 = element(p_95840, 1.0); (num(t231535) - num(element(e_95844, 1.0))); }); double z_95847 = ({ Value t231536 = element(p_95840, 2.0); (num(t231536) - num(element(e_95844, 2.0))); }); double k_95848 = (1.0 - Jmin(0.12, (0.9 / ({ const double t231537 = Jhypot({x_95845, y_95846, z_95847}); truthy(t231537) ? t231537 : 1.0; }))));
(void)({ const Value t231538 = self; ({ const Value t231539[] = {listed({add(element(e_95844, 0.0), Value((x_95845 * k_95848))), add(element(e_95844, 1.0), Value((y_95846 * k_95848))), add(element(e_95844, 2.0), Value((z_95847 * k_95848)))}), Value((num(r_95841) * k_95848)), c2_95842, a2_95843}; invoke(t231538, NM(853), SITE(145543), t231539, uint32_t(4)); }); });
return undefined;
}
// spot 138550
Value w16262(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_95849 = c[0]; Value r_95850 = c[1]; Value c2_95851 = c[2]; Value a2_95852 = c[3]; Value flat11_95853 = c[4]; 
Value l_95854 = get(self, NM(3378), SITE(145544)); Value i_95855 = get(self, NM(3381), SITE(145545));
if ((({ Value t231540 = add(i_95855, Value(54.0)); less(t231540, lengthOf(l_95854, SITE(145546)), 1); }) || less(a2_95852, Value(0.01), 0))) {
return undefined;
}
Value e_95856 = get(self, NM(832), SITE(145547)); double x_95857 = ({ Value t231541 = element(p_95849, 0.0); (num(t231541) - num(element(e_95856, 0.0))); }); double y_95858 = ({ Value t231542 = element(p_95849, 1.0); (num(t231542) - num(element(e_95856, 1.0))); }); double z_95859 = ({ Value t231543 = element(p_95849, 2.0); (num(t231543) - num(element(e_95856, 2.0))); });
if ((({ double t231544 = (x_95857 * num(element(get(self, NM(1720), SITE(145548)), 0.0))); (t231544 + (z_95859 * num(element(get(self, NM(1720), SITE(145549)), 2.0)))); }) < 0.5)) {
return undefined;
}
Value X_95860 = (truthy(flat11_95853) ? listed({r_95850, Value(0.0), Value(0.0)}) : listed({Value((num(element(get(self, NM(1496), SITE(145550)), 0.0)) * num(r_95850))), Value(0.0), Value((num(element(get(self, NM(1496), SITE(145551)), 2.0)) * num(r_95850)))})); Value Y_95861 = (truthy(flat11_95853) ? listed({Value(0.0), Value((num(element(flat11_95853, 1.0)) * num(r_95850))), r_95850}) : listed({Value(0.0), r_95850, Value(0.0)}));
if (truthy(flat11_95853)) {
(void)({ const double t231545 = (num(element(flat11_95853, 0.0)) * num(r_95850)); put(X_95860, Value(1.0), Value(t231545)); t231545; });
}
Value j_95862 = i_95855;
for (Walk t231546(G.CORN2_4420); t231546.next();) { const Value t231547 = listOf(t231546.now()); Value u_95863 = element(t231547, 0.0); Value v_95864 = element(t231547, 1.0);
{
(void)({ double t231551 = ({ const double t231549 = num(j_95862); j_95862 = Value((t231549 + 1.0)); t231549; }); ({ const double t231550 = ({ double t231548 = (x_95857 + (num(element(X_95860, 0.0)) * num(u_95863))); (t231548 + (num(element(Y_95861, 0.0)) * num(v_95864))); }); put(l_95854, Value(t231551), Value(t231550)); t231550; }); });
(void)({ double t231555 = ({ const double t231553 = num(j_95862); j_95862 = Value((t231553 + 1.0)); t231553; }); ({ const double t231554 = ({ double t231552 = (y_95858 + (num(element(X_95860, 1.0)) * num(u_95863))); (t231552 + (num(element(Y_95861, 1.0)) * num(v_95864))); }); put(l_95854, Value(t231555), Value(t231554)); t231554; }); });
(void)({ double t231559 = ({ const double t231557 = num(j_95862); j_95862 = Value((t231557 + 1.0)); t231557; }); ({ const double t231558 = ({ double t231556 = (z_95859 + (num(element(X_95860, 2.0)) * num(u_95863))); (t231556 + (num(element(Y_95861, 2.0)) * num(v_95864))); }); put(l_95854, Value(t231559), Value(t231558)); t231558; }); });
(void)({ const Value t231561 = u_95863; put(l_95854, Value(({ const double t231560 = num(j_95862); j_95862 = Value((t231560 + 1.0)); t231560; })), t231561); t231561; });
(void)({ const Value t231563 = v_95864; put(l_95854, Value(({ const double t231562 = num(j_95862); j_95862 = Value((t231562 + 1.0)); t231562; })), t231563); t231563; });
(void)({ double t231566 = ({ const double t231564 = num(j_95862); j_95862 = Value((t231564 + 1.0)); t231564; }); ({ const Value t231565 = element(c2_95851, 0.0); put(l_95854, Value(t231566), t231565); t231565; }); });
(void)({ double t231569 = ({ const double t231567 = num(j_95862); j_95862 = Value((t231567 + 1.0)); t231567; }); ({ const Value t231568 = element(c2_95851, 1.0); put(l_95854, Value(t231569), t231568); t231568; }); });
(void)({ double t231572 = ({ const double t231570 = num(j_95862); j_95862 = Value((t231570 + 1.0)); t231570; }); ({ const Value t231571 = element(c2_95851, 2.0); put(l_95854, Value(t231572), t231571); t231571; }); });
(void)({ const Value t231574 = a2_95852; put(l_95854, Value(({ const double t231573 = num(j_95862); j_95862 = Value((t231573 + 1.0)); t231573; })), t231574); t231574; });
}
}
(void)({ const Value t231575 = j_95862; set(self, NM(3381), t231575, SITE(145552)); t231575; });
return undefined;
}
// squat 141218
Value w16494(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(true);
}
// function 141535
Value w16527(const Call& c) { (void)c;     Value g_97133 = c[0]; 
return get(g_97133, NM(568), SITE(148849));
}
// function 144408
Value w16735(const Call& c) { (void)c;     Value h4_98348 = c[0]; 
return h4_98348;
}
// pace 144929
Value w16773(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_98541 = c[0]; Value v_98542 = c[1]; 
Value m3_98543 = get(self, NM(250), SITE(152203));
if (truthy(m3_98543)) {
{
(void)({ const bool t240277 = true; set(self, NM(3552), Value(t240277), SITE(152204)); t240277; });
(void)({ const Value t240278 = x_98541; set(m3_98543, NM(7), t240278, SITE(152205)); t240278; });
(void)({ const Value t240279 = v_98542; set(m3_98543, NM(2693), t240279, SITE(152206)); t240279; });
(void)({ const double t240281 = ({ const double t240280 = 0.0; set(m3_98543, NM(4), Value(t240280), SITE(152207)); t240280; }); set(m3_98543, NM(3553), Value(t240281), SITE(152208)); t240281; });
}
}
return undefined;
}
// waits 145547
Value w16813(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(2187), SITE(152928)))) {
return made(SHAPE(2273), {get(self, NM(2187), SITE(152929))});
}
if ((!truthy(({ const Value t241130 = self; invoke(t241130, NM(1431), SITE(152930), nullptr, uint32_t(0)); })) && less(get(self, NM(158), SITE(152931)), Value(0.0), 2))) {
return null;
}
Value A3_98948 = get(self, NM(1411), SITE(152932));
if (truthy(get(self, NM(2130), SITE(152933)))) {
return made(SHAPE(554), {Value(1.0)});
}
if (!truthy(({ const Value t241131 = self; invoke(t241131, NM(1431), SITE(152934), nullptr, uint32_t(0)); }))) {
return null;
}
return made(SHAPE(2177), {({ const Value t241132[] = {A3_98948, ({ const Value t241133 = get(self, NM(3567), SITE(152935)); truthy(t241133) ? t241133 : Value(0.0); }), get(self, NM(208), SITE(152936))}; call(G.parts2_218, undefined, t241132, uint32_t(3)); })});
}
// function 145713
Value w16840(const Call& c) { Globals& G = *now_; (void)c;     Value n3_99052 = c[0]; Value k_99053 = c[1]; 
return Value(((num(n3_99052) * num(element(G.LAMPS_290, k_99053))) * 1.18));
}
// labels 146978
Value w16983(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_99557 = get(({ Value t243212 = get(get(self, NM(3587), SITE(155087)), NM(1417), SITE(155088)); element(t243212, get(self, NM(135), SITE(155089))); }), NM(1196), SITE(155090)); Value t_99558 = get(self, NM(147), SITE(155091)); Value o_99559 = Value(function(w16984, "o", 2, {self}, 2)); Value car3_99560 = ({ const Value t243213 = self; invoke(t243213, NM(957), SITE(155092), nullptr, uint32_t(0)); });
(void)({ const Value t243214[] = {TX(4943), ({ const Value t243215 = G.U_21; ({ const Value t243216[] = {TX(4943), Value(({ Value t243217 = get(s2_99557, NM(1970), SITE(155093)); (num(t243217) * num(get(t_99558, NM(1970), SITE(155094)))); })), Value(2.0)}; invoke(t243215, NM(77), SITE(155095), t243216, uint32_t(3)); }); })}; call(o_99559, undefined, t243214, uint32_t(2)); });
(void)({ const Value t243218[] = {TX(4557), (truthy(get(t_99558, NM(2106), SITE(155097))) ? glue({TX(4836), Value(Jround((num(get(t_99558, NM(2106), SITE(155096))) * 100.0))), TX(4856)}) : TX(226))}; call(o_99559, undefined, t243218, uint32_t(2)); });
(void)({ const Value t243219[] = {TX(13989), glue({({ const Value t243221 = Value(Jround(({ Value t243220 = get(s2_99557, NM(1898), SITE(155098)); (num(t243220) * num(get(t_99558, NM(1899), SITE(155099)))); }))); ({ const Value t243222[] = {TX(14070)}; invoke(t243221, NM(1481), SITE(155100), t243222, uint32_t(1)); }); }), TX(2720)})}; call(o_99559, undefined, t243219, uint32_t(2)); });
(void)({ const Value t243223[] = {TX(40), ({ const Value t243224 = G.U_21; ({ const Value t243225[] = {TX(5031), get(t_99558, NM(457), SITE(155101)), Value(1.0)}; invoke(t243224, NM(77), SITE(155102), t243225, uint32_t(3)); }); })}; call(o_99559, undefined, t243223, uint32_t(2)); });
(void)({ const Value t243226[] = {TX(4572), glue({Value(Jround((num(({ const Value t243227 = get(t_99558, NM(314), SITE(155103)); !t243227.none() ? t243227 : Value(1.0); })) * 100.0))), TX(4856)})}; call(o_99559, undefined, t243226, uint32_t(2)); });
(void)({ const Value t243228[] = {TX(2204), glue({({ const Value t243232 = Value((Jround((num(({ Value t243231 = get(s2_99557, NM(1917), SITE(155104)); add(t243231, Value(({ Value t243230 = get(t_99558, NM(2392), SITE(155105)); (num(t243230) * ({ Value t243229 = get(s2_99557, NM(1898), SITE(155106)); (num(t243229) - num(get(s2_99557, NM(1917), SITE(155107)))); })); }))); })) / 10.0)) * 10.0)); ({ const Value t243233[] = {TX(14070)}; invoke(t243232, NM(1481), SITE(155108), t243233, uint32_t(1)); }); }), TX(2720)})}; call(o_99559, undefined, t243228, uint32_t(2)); });
(void)({ const Value t243234[] = {TX(4573), glue({TX(5220), ({ const Value t243235 = get(t_99558, NM(2192), SITE(155109)); ({ const Value t243236[] = {Value(2.0)}; invoke(t243235, NM(189), SITE(155110), t243236, uint32_t(1)); }); })})}; call(o_99559, undefined, t243234, uint32_t(2)); });
(void)({ const Value t243237 = get(car3_99560, NM(1918), SITE(155111)); ({ const Value t243238[] = {Value(function(w16985, "", 2, {o_99559, s2_99557}, 2))}; invoke(t243237, NM(21), SITE(155112), t243238, uint32_t(1)); }); });
double p_99561 = (({ Value t243239 = (equal(get(s2_99557, NM(2076), SITE(155114)), TX(927)) ? Value(1.0) : get(t_99558, NM(1970), SITE(155113))); (num(t243239) * (1.0 + (0.55 * num(get(t_99558, NM(2106), SITE(155115)))))); }) - 1.12); double rev_99562 = (num(get(t_99558, NM(1899), SITE(155116))) - 1.025); double sec7_99563 = Jmax(0.0, ((p_99561 > 0.0) ? ((1.3 * Jpow((p_99561 / 0.1), 1.65)) + (p_99561 * 24.0)) : 0.0)); double rr2_99564 = ((rev_99562 > 0.0) ? (2.4 * Jpow((rev_99562 / 0.045), 2.1)) : 0.0); Value hard_99565 = ({ const Value t243240 = get(self, NM(3587), SITE(155117)); invoke(t243240, NM(3620), SITE(155118), nullptr, uint32_t(0)); }); double worst_99566 = ((sec7_99563 + rr2_99564) * num(hard_99565));
(void)({ Value t243244 = ({ const Value t243241 = get(self, NM(107), SITE(155119)); ({ const Value t243242[] = {TX(14078)}; invoke(t243241, NM(2417), SITE(155120), t243242, uint32_t(1)); }); }); ({ const Value t243243 = (!truthy(hard_99565) ? TX(14071) : ((worst_99566 < 0.5) ? TX(14072) : glue({TX(13972), ((worst_99566 < 4.0) ? TX(14073) : ((worst_99566 < 11.0) ? TX(14074) : TX(14075))), TX(14076), Value(Jmax(1.0, Jround((100.0 / worst_99566)))), TX(14077)}))); set(t243244, NM(2399), t243243, SITE(155121)); t243243; }); });
return undefined;
}
// function 148428
Value w17243(const Call& c) { Globals& G = *now_; (void)c;     Value e_100086 = c[0]; 
return Value((({ Value t245793 = ({ Value t245791 = ({ const Value t245787 = e_100086; ({ const Value t245788[] = {Value(700.0)}; invoke(t245787, NM(212), SITE(157109), t245788, uint32_t(1)); }); }); add(t245791, Value((0.4 * num(({ const Value t245789 = e_100086; ({ const Value t245790[] = {TX(56)}; invoke(t245789, NM(53), SITE(157110), t245790, uint32_t(1)); }); }))))); }); (num(t245793) * num(({ const Value t245792[] = {e_100086, Value(1.4), Value(3.0)}; call(G.airy_4695, undefined, t245792, uint32_t(3)); }))); }) * 0.5));
}
// function 148501
Value w17312(const Call& c) { Globals& G = *now_; (void)c;     Value e_100158 = c[0]; 
return ({ const Value t246267[] = {get(e_100158, NM(129), SITE(157336)), Value(0.0), Value(4.0)}; call(G.up3_4688, undefined, t246267, uint32_t(3)); });
}
// function 148515
Value w17318(const Call& c) { Globals& G = *now_; (void)c;     Value e_100164 = c[0]; 
return Value(({ Value t246284 = get(e_100164, NM(873), SITE(157341)); (num(t246284) * num(({ const Value t246282 = ({ const Value t246281[] = {Value(8.6), Value(16.4)}; call(G.run6_4707, undefined, t246281, uint32_t(2)); }); ({ const Value t246283[] = {e_100164}; call(t246282, undefined, t246283, uint32_t(1)); }); }))); }));
}
// function 148696
Value w17443(const Call& c) { (void)c;     Value e_100294 = c[0]; 
return Value((({ Value t247057 = ({ const Value t247053 = e_100294; ({ const Value t247054[] = {TX(14129), TX(56), TX(222)}; invoke(t247053, NM(53), SITE(157752), t247054, uint32_t(3)); }); }); (num(t247057) * num(({ const Value t247055 = e_100294; ({ const Value t247056[] = {Value((-1.0)), Value(3.0)}; invoke(t247055, NM(394), SITE(157753), t247056, uint32_t(2)); }); }))); }) * 1.1));
}
// C6 149766
Value w17600(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double side7_100795 = num(c.fn->held_()[0]);  Value k_100805 = c[0]; Value w_100806 = c[1]; Value d_100807 = c[2]; 
return ({ const Value t249155 = self; ({ const Value t249156[] = {k_100805, w_100806, Value((num(d_100807) - 3.0)), made(SHAPE(2383), {Value(side7_100795), Value(0.3), TX(3359)})}; invoke(t249155, NM(3683), SITE(159607), t249156, uint32_t(4)); }); });
}
// function 149853
Value w17614(const Call& c) { (void)c;   const Value g_100844 = c.fn->held_()[0]; const Value s2_100843 = c.fn->held_()[1];   
{ try {
(void)({ const Value t249297 = g_100844; invoke(t249297, NM(3623), SITE(159745), nullptr, uint32_t(0)); });
(void)({ const Value t249298 = s2_100843; invoke(t249298, NM(3623), SITE(159746), nullptr, uint32_t(0)); });
}
 catch (Thrown& t249296) { (void)t249296; 
} }
return undefined;
}
// function 149971
Value w17633(const Call& c) { (void)c;      
return null;
}
// names 150775
Value w17709(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if ((equal(get(get(self, NM(194), SITE(161018)), NM(936), SITE(161019)), Value(1.0)) || !truthy(lengthOf(get(self, NM(1007), SITE(161020)), SITE(161021))))) {
return listed({TX(1816)});
}
if (!truthy(get(self, NM(3820), SITE(161022)))) {
{
double n3_101244 = ({ Value t250594 = ({ const Value t250591 = self; invoke(t250591, NM(1295), SITE(161023), nullptr, uint32_t(0)); }); (num(t250594) * num(({ const Value t250592 = get(self, NM(1007), SITE(161024)); ({ const Value t250593[] = {Value(function(w17710, "", 2, {}, 2)), Value(0.0)}; invoke(t250592, NM(459), SITE(161025), t250593, uint32_t(2)); }); }))); }); double k_101245 = 0.0;
while ((({ double t250595 = k_101245; (t250595 < (num(lengthOf(get(self, NM(1007), SITE(161026)), SITE(161027))) - 1.0)); }) && ((n3_101244 = ({ double t250597 = n3_101244; (t250597 - num(element(({ Value t250596 = get(self, NM(1007), SITE(161028)); element(t250596, k_101245); }), 1.0))); })) > 0.0))) {
(k_101245 = (k_101245 + 1.0));
}
(void)({ const Value t250599 = element(({ Value t250598 = get(self, NM(1007), SITE(161029)); element(t250598, k_101245); }), 0.0); set(self, NM(3820), t250599, SITE(161030)); t250599; });
}
}
return listed({TX(1816), get(self, NM(3820), SITE(161031))});
}
// function 151041
Value w17783(const Call& c) { (void)c;     Value c2_101447 = c[0]; 
return get(c2_101447, NM(37), SITE(161458));
}
// setCar 151219
Value w17817(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_101525 = c[0]; Value car3_101526 = c[1]; 
if (!equal(i_101525, get(self, NM(135), SITE(161605)))) {
{
(void)({ const Value t251390 = Value(array()); set(self, NM(2247), t251390, SITE(161606)); t251390; });
(void)({ const Value t251391 = Value(array()); set(self, NM(1297), t251391, SITE(161607)); t251391; });
(void)({ const double t251392 = 0.0; set(self, NM(329), Value(t251392), SITE(161608)); t251392; });
(void)({ const Value t251393 = get(self, NM(789), SITE(161609)); invoke(t251393, NM(193), SITE(161610), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t251394 = i_101525; set(self, NM(135), t251394, SITE(161611)); t251394; });
(void)({ const Value t251395 = car3_101526; set(self, NM(957), t251395, SITE(161612)); t251395; });
(void)({ const Value t251403 = ({ const Value t251402 = ({ Value t251397; t251397 = ({ const Value t251398 = car3_101526; if (t251398.none()) goto L251396; get(t251398, NM(2360), SITE(161613)); }); L251396: t251397; }); truthy(t251402) ? t251402 : ({ Value t251400; t251400 = ({ const Value t251401 = car3_101526; if (t251401.none()) goto L251399; get(t251401, NM(1979), SITE(161614)); }); L251399: t251400; }); }); set(self, NM(2153), t251403, SITE(161615)); t251403; });
(void)({ const Value t251404 = get(self, NM(2044), SITE(161616)); ({ const Value t251405[] = {i_101525, ({ Obj* t251406 = object(2); copyInto(t251406, car3_101526); t251406->put(NM(1459), null); Value{t251406}; })}; invoke(t251404, NM(2363), SITE(161617), t251405, uint32_t(2)); }); });
if (truthy(get(self, NM(77), SITE(161618)))) {
(void)({ const bool t251407 = true; set(get(self, NM(77), SITE(161619)), NM(2409), Value(t251407), SITE(161620)); t251407; });
}
Value d_101527 = get(self, NM(2153), SITE(161621));
if (truthy(d_101527)) {
{
(void)({ const Value t251410 = ({ const Value t251408 = get(d_101527, NM(1), SITE(161622)); ({ const Value t251409[] = {Value(function(w17818, "", 2, {d_101527}, 2))}; invoke(t251408, NM(16), SITE(161623), t251409, uint32_t(1)); }); }); set(self, NM(1895), t251410, SITE(161624)); t251410; });
(void)({ const Value t251415 = listed({Value((num(({ const Value t251411 = global(NM(14), SITE(161625)); ({ Arr* t251412 = array(1); spread(t251412, get(self, NM(1895), SITE(161626))); const Value t251412r = invoke(t251411, NM(303), SITE(161627), t251412->a, uint32_t(t251412->n)); keep(t251412); t251412r; }); })) * 1.12)), Value((num(({ const Value t251413 = global(NM(14), SITE(161628)); ({ Arr* t251414 = array(1); spread(t251414, get(d_101527, NM(1), SITE(161629))); const Value t251414r = invoke(t251413, NM(303), SITE(161630), t251414->a, uint32_t(t251414->n)); keep(t251414); t251414r; }); })) * 1.12))}); set(self, NM(13), t251415, SITE(161631)); t251415; });
}
}
return undefined;
}
// plan 151458
Value w17842(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_101631 = c[0]; Value h4_101632 = c[1]; 
Value A3_101633 = ({ Value t251712 = G.ART_1497; element(t251712, get(self, NM(135), SITE(162014))); }); Value v_101634 = get(self, NM(182), SITE(162015)); Value len2_101635 = lengthOf(A3_101633, SITE(162016)); double k_101636 = ({ double t251715 = (num(w_101631) / num(({ Value t251713 = add(len2_101635, Value(G.LEFT2_4769)); add(t251713, Value(G.RIGHT2_4770)); }))); double t251716 = ({ double t251714 = (num(h4_101632) * 0.43); (t251714 / num(get(A3_101633, NM(40), SITE(162017)))); }); Jmin(Jmin(t251715, t251716), (num(h4_101632) * 0.3)); }); double g_101637 = Jround((num(h4_101632) - num(({ const Value t251717[] = {Value((0.96 * k_101636)), Value((num(h4_101632) * 0.15)), Value((num(h4_101632) * 0.27))}; call(G.clamp23_4765, undefined, t251717, uint32_t(3)); })))); double rest5_101638 = (num(w_101631) - (k_101636 * num(({ Value t251718 = add(len2_101635, Value(G.LEFT2_4769)); add(t251718, Value(G.RIGHT2_4770)); }))));
(void)({ const double t251719 = k_101636; set(v_101634, NM(158), Value(t251719), SITE(162018)); t251719; });
(void)({ const double t251720 = g_101637; set(v_101634, NM(8), Value(t251720), SITE(162019)); t251720; });
(void)({ const Value t251721 = w_101631; set(v_101634, NM(4), t251721, SITE(162020)); t251721; });
(void)({ const Value t251722 = h4_101632; set(v_101634, NM(197), t251722, SITE(162021)); t251722; });
(void)({ const double t251724 = ({ double t251723 = ((G.LEFT2_4769 * k_101636) + (rest5_101638 * 0.47)); (t251723 - (num(get(A3_101633, NM(563), SITE(162022))) * k_101636)); }); set(self, NM(1088), Value(t251724), SITE(162023)); t251724; });
(void)({ const double t251725 = (rest5_101638 / k_101636); set(self, NM(3829), Value(t251725), SITE(162024)); t251725; });
(void)({ const double t251726 = (g_101637 - (0.3 * k_101636)); set(self, NM(562), Value(t251726), SITE(162025)); t251726; });
(void)({ const double t251727 = (g_101637 - (0.2 * k_101636)); set(self, NM(113), Value(t251727), SITE(162026)); t251727; });
Value sw_101639 = ({ const Value t251728[] = {Value((num(w_101631) * 0.42)), Value(130.0), Value(290.0)}; call(G.clamp23_4765, undefined, t251728, uint32_t(3)); });
double y02_101640 = Jmax(15.0, (num(h4_101632) * 0.1)); Value sh3_101641 = ({ const Value t251729[] = {Value((((g_101637 - (num(get(A3_101633, NM(40), SITE(162027))) * k_101636)) - 7.0) - y02_101640)), Value(38.0), Value((num(sw_101639) * 0.46))}; call(G.clamp23_4765, undefined, t251729, uint32_t(3)); });
Value E2_101642 = ({ Value t251731; t251731 = ({ const Value t251732 = get(A3_101633, NM(1079), SITE(162028)); if (t251732.none()) goto L251730; element(t251732, 0.0); }); L251730: t251731; }); double hose2_101643 = (truthy(({ const Value t251741 = ({ const Value t251739 = ({ const Value t251738 = ({ const Value t251737 = E2_101642; !truthy(t251737) ? t251737 : Value(!truthy(({ const Value t251736[] = {get(self, NM(135), SITE(162033))}; call(G.stubs_1776, undefined, t251736, uint32_t(1)); }))); }); !truthy(t251738) ? t251738 : Value(!equal(get(get(self, NM(2044), SITE(162034)), NM(56), SITE(162035)), TX(134))); }); !truthy(t251739) ? t251739 : Value(less(get(E2_101642, NM(8), SITE(162036)), Value(1.6), 2)); }); !truthy(t251741) ? t251741 : Value(({ Value t251740 = get(E2_101642, NM(7), SITE(162037)); less(t251740, add(get(A3_101633, NM(563), SITE(162038)), Value(0.5)), 2); })); })) ? (num(({ const Value t251733 = get(self, NM(182), SITE(162029)); ({ const Value t251734[] = {Value(({ Value t251735 = get(E2_101642, NM(7), SITE(162030)); Jmin(num(t251735), num(get(A3_101633, NM(563), SITE(162031)))); }))}; invoke(t251733, NM(108), SITE(162032), t251734, uint32_t(1)); }); })) - (0.7 * k_101636)) : 0.0);
if (truthy(hose2_101643)) {
(void)(sw_101639 = ({ const Value t251742[] = {Value((num(add(({ const Value t251743 = get(self, NM(182), SITE(162039)); ({ const Value t251744[] = {get(A3_101633, NM(561), SITE(162040))}; invoke(t251743, NM(108), SITE(162041), t251744, uint32_t(1)); }); }), Value((1.95 * k_101636)))) - hose2_101643)), Value(Jmin(130.0, num(sw_101639))), sw_101639}; call(G.clamp23_4765, undefined, t251742, uint32_t(3)); }));
}
(void)({ const Value t251750 = listed({({ const Value t251745[] = {Value(Jmax(({ Value t251749 = ({ const Value t251746 = get(self, NM(182), SITE(162042)); ({ const Value t251747[] = {Value((num(({ Value t251748 = get(A3_101633, NM(563), SITE(162043)); add(t251748, get(A3_101633, NM(561), SITE(162044))); })) / 2.0))}; invoke(t251746, NM(108), SITE(162045), t251747, uint32_t(1)); }); }); (num(t251749) - (num(sw_101639) / 2.0)); }), hose2_101643)), Value(8.0), Value(((num(w_101631) - num(sw_101639)) - 8.0))}; call(G.clamp23_4765, undefined, t251745, uint32_t(3)); }), Value(y02_101640), sw_101639, sh3_101641}); set(self, NM(356), t251750, SITE(162046)); t251750; });
if (truthy(({ const Value t251752 = get(self, NM(77), SITE(162047)); !truthy(t251752) ? t251752 : ({ const Value t251751[] = {get(self, NM(135), SITE(162048))}; call(G.stubs_1776, undefined, t251751, uint32_t(1)); }); }))) {
{
double a2_101644 = (num(({ const Value t251753 = get(self, NM(182), SITE(162049)); ({ const Value t251754[] = {get(element(({ const Value t251755[] = {get(self, NM(135), SITE(162050))}; call(G.pipesOf2_1775, undefined, t251755, uint32_t(1)); }), 0.0), NM(7), SITE(162051))}; invoke(t251753, NM(108), SITE(162052), t251754, uint32_t(1)); }); })) - 8.0);
if (((a2_101644 - num(sw_101639)) < 8.0)) {
(void)(sw_101639 = Value(Jmax(100.0, (a2_101644 - 8.0))));
}
(void)({ const Value t251757 = listed({Value(Jmax(8.0, ({ Value t251756 = element(get(self, NM(356), SITE(162053)), 0.0); Jmin(num(t251756), (a2_101644 - num(sw_101639))); }))), Value(y02_101640), sw_101639, sh3_101641}); set(self, NM(356), t251757, SITE(162054)); t251757; });
}
}
return undefined;
}
// desk 152176
Value w17876(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_101932 = c[0]; Value t_101933 = c[1]; 
const Value t252652 = get(self, NM(182), SITE(162667)); needObject(t252652); Value k_101934 = get(t252652, NM(158), SITE(162668)); Value X_101935 = get(t252652, NM(108), SITE(162669)); Value g_101936 = get(get(self, NM(182), SITE(162670)), NM(8), SITE(162671)); Value A3_101937 = ({ Value t252653 = G.ART_1497; element(t252653, get(self, NM(135), SITE(162672))); }); bool plane2_101938 = equal(get(get(self, NM(2044), SITE(162673)), NM(56), SITE(162674)), TX(134)); Value l_101939 = ({ Value t252655 = ({ const Value t252654[] = {get(A3_101937, NM(561), SITE(162675))}; call(X_101935, undefined, t252654, uint32_t(1)); }); add(t252655, Value(((plane2_101938 ? 0.7 : 1.62) * num(k_101934)))); }); double B13_101940 = (num(g_101936) - (0.07 * num(k_101934)));
(void)({ Value t252656 = add(l_101939, Value((0.3 * num(k_101934)))); double t252657 = (0.48 * num(k_101934)); double t252658 = Jmax(2.0, (0.07 * num(k_101934))); f1813(x_101932, t252656, Value(B13_101940), Value(t252657), Value(t252658), listed({Value(8.0), Value(12.0), Value(14.0)}), Value(0.5)); });
(void)({ Value t252659 = add(l_101939, Value((0.06 * num(k_101934)))); double t252660 = (B13_101940 - (0.84 * num(k_101934))); double t252661 = (0.5 * num(k_101934)); f17877(t252659, t252660, t252661, (0.84 * num(k_101934)), TX(22), MISSING, x_101932); });
(void)({ Value t252662 = add(l_101939, Value((0.11 * num(k_101934)))); double t252663 = (B13_101940 - (0.66 * num(k_101934))); double t252664 = (0.4 * num(k_101934)); f17877(t252662, t252663, t252664, (0.52 * num(k_101934)), TX(14296), 0.5, x_101932); });
(void)({ double t252665 = (B13_101940 - (0.9 * num(k_101934))); double t252666 = (0.64 * num(k_101934)); f17877(l_101939, t252665, t252666, (0.07 * num(k_101934)), TX(2675), MISSING, x_101932); });
(void)({ Value t252667 = add(l_101939, Value((0.27 * num(k_101934)))); double t252668 = (B13_101940 - (1.02 * num(k_101934))); double t252669 = (0.05 * num(k_101934)); double t252670 = (0.12 * num(k_101934)); f17877(t252667, t252668, t252669, t252670, G.DARK13_4772, 0.0, x_101932); });
(void)({ Value t252671 = add(l_101939, Value((0.06 * num(k_101934)))); double t252672 = (B13_101940 - (1.4 * num(k_101934))); double t252673 = (0.5 * num(k_101934)); f17877(t252671, t252672, t252673, (0.38 * num(k_101934)), TX(14297), 1.1, x_101932); });
(void)({ const Value t252674 = x_101932; invoke(t252674, NM(31), SITE(162676), nullptr, uint32_t(0)); });
(void)({ const Value t252675 = x_101932; invoke(t252675, NM(174), SITE(162677), nullptr, uint32_t(0)); });
(void)({ const Value t252676 = x_101932; ({ const Value t252677[] = {add(l_101939, Value((0.09 * num(k_101934)))), Value((B13_101940 - (1.37 * num(k_101934)))), Value((0.44 * num(k_101934))), Value((0.32 * num(k_101934)))}; invoke(t252676, NM(229), SITE(162678), t252677, uint32_t(4)); }); });
(void)({ const Value t252678 = x_101932; invoke(t252678, NM(305), SITE(162679), nullptr, uint32_t(0)); });
Value n3_101942 = ({ const Value t252679[] = {Value(({ Value t252682 = ({ const Value t252680 = get(t_101933, NM(0), SITE(162680)); truthy(t252680) ? t252680 : Value(0.0); }); (num(t252682) / num(({ const Value t252681 = get(t_101933, NM(1898), SITE(162681)); truthy(t252681) ? t252681 : Value(6000.0); }))); }))}; call(G.clamp23_4765, undefined, t252679, uint32_t(1)); });
(void)({ const Value t252683 = get(G.C_30, NM(1533), SITE(162682)); set(x_101932, NM(173), t252683, SITE(162683)); t252683; });
(void)({ const double t252684 = Jmax(1.0, (0.025 * num(k_101934))); set(x_101932, NM(177), Value(t252684), SITE(162684)); t252684; });
(void)({ const Value t252685 = x_101932; invoke(t252685, NM(174), SITE(162685), nullptr, uint32_t(0)); });
(void)({ const Value t252686 = x_101932; ({ const Value t252687[] = {add(l_101939, Value((0.1 * num(k_101934)))), Value((B13_101940 - (1.09 * num(k_101934))))}; invoke(t252686, NM(181), SITE(162686), t252687, uint32_t(2)); }); });
(void)({ const Value t252688 = x_101932; ({ const Value t252689[] = {add(l_101939, Value(((0.1 + (0.24 * num(n3_101942))) * num(k_101934)))), Value((B13_101940 - ((1.12 + (0.1 * num(n3_101942))) * num(k_101934)))), add(l_101939, Value(((0.1 + (0.42 * num(n3_101942))) * num(k_101934)))), Value((B13_101940 - ((1.09 + (0.24 * num(n3_101942))) * num(k_101934))))}; invoke(t252688, NM(227), SITE(162687), t252689, uint32_t(4)); }); });
(void)({ const Value t252690 = x_101932; invoke(t252690, NM(178), SITE(162688), nullptr, uint32_t(0)); });
(void)({ const Value t252691 = x_101932; invoke(t252691, NM(38), SITE(162689), nullptr, uint32_t(0)); });
(void)({ const Value t252692 = TX(3971); set(x_101932, NM(25), t252692, SITE(162690)); t252692; });
(void)({ const Value t252693 = x_101932; ({ const Value t252694[] = {add(l_101939, Value((0.5 * num(k_101934)))), Value((B13_101940 - (0.955 * num(k_101934)))), Value((0.1 * num(k_101934))), Value((0.055 * num(k_101934)))}; invoke(t252693, NM(44), SITE(162691), t252694, uint32_t(4)); }); });
(void)({ const Value t252695 = TX(14298); set(x_101932, NM(25), t252695, SITE(162692)); t252695; });
(void)({ const Value t252696 = x_101932; invoke(t252696, NM(174), SITE(162693), nullptr, uint32_t(0)); });
(void)({ const Value t252697 = x_101932; ({ const Value t252698[] = {add(l_101939, Value((0.55 * num(k_101934)))), Value((B13_101940 - (0.955 * num(k_101934)))), Value((0.042 * num(k_101934))), Value(M_PI), Value(G.TAU66_4766)}; invoke(t252697, NM(190), SITE(162694), t252698, uint32_t(5)); }); });
(void)({ const Value t252699 = x_101932; invoke(t252699, NM(176), SITE(162695), nullptr, uint32_t(0)); });
(void)({ const Value t252700 = (less(get(t_101933, NM(2370), SITE(162696)), Value(0.0), 1) ? TX(7215) : TX(14299)); set(x_101932, NM(25), t252700, SITE(162697)); t252700; });
(void)({ const Value t252701 = x_101932; invoke(t252701, NM(174), SITE(162698), nullptr, uint32_t(0)); });
(void)({ const Value t252702 = x_101932; ({ const Value t252703[] = {add(l_101939, Value((0.17 * num(k_101934)))), Value((B13_101940 - (0.75 * num(k_101934)))), Value(Jmax(1.0, (0.025 * num(k_101934)))), Value(0.0), Value(G.TAU66_4766)}; invoke(t252702, NM(190), SITE(162699), t252703, uint32_t(5)); }); });
(void)({ const Value t252704 = x_101932; invoke(t252704, NM(176), SITE(162700), nullptr, uint32_t(0)); });
if (!truthy(get(get(self, NM(1682), SITE(162701)), NM(2518), SITE(162702)))) {
(void)({ const Value t252705 = self; ({ const Value t252706[] = {x_101932}; invoke(t252705, NM(2034), SITE(162703), t252706, uint32_t(1)); }); });
}
return undefined;
}
// height 152503
Value f17908(Value X_102057, Value s2_102053, Value H6_102054, Value w_102052) { Globals& G = *now_; 
Value u_102058 = ({ const Value t253171[] = {Value((less(X_102057, s2_102053, 0) ? ((num(s2_102053) - 500.0) - num(X_102057)) : ((num(X_102057) - num(s2_102053)) - 2400.0))), Value(0.0), Value(1600.0)}; call(G.ease_227, undefined, t253171, uint32_t(3)); });
return (less(u_102058, Value(0.0), 2) ? H6_102054 : ({ const Value t253172[] = {H6_102054, ({ const Value t253173 = w_102052; ({ const Value t253174[] = {X_102057}; invoke(t253173, NM(40), SITE(163125), t253174, uint32_t(1)); }); }), u_102058}; call(G.mix3_225, undefined, t253172, uint32_t(3)); }));
}
Value w17908(const Call& c) { (void)c; const Value s2_102053 = c.fn->held_()[0]; const Value H6_102054 = c.fn->held_()[1]; const Value w_102052 = c.fn->held_()[2]; return Value(f17908(c[0], s2_102053, H6_102054, w_102052)); }
// ink 153085
Value f17992(Value q2_102592, Value L3_102575, Value K_102570) { Globals& G = *now_; 
return ({ const Value t254319[] = {({ const Value t254320[] = {({ const Value t254321 = L3_102575; ({ const Value t254322[] = {q2_102592}; invoke(t254321, NM(282), SITE(164114), t254322, uint32_t(1)); }); }), q2_102592, Value((0.4 * num(get(K_102570, NM(219), SITE(164115)))))}; call(G.mixc2_1814, undefined, t254320, uint32_t(3)); })}; call(G.css2_1813, undefined, t254319, uint32_t(1)); });
}
Value w17992(const Call& c) { (void)c; const Value L3_102575 = c.fn->held_()[0]; const Value K_102570 = c.fn->held_()[1]; return Value(f17992(c[0], L3_102575, K_102570)); }
// code 155078
Value w18184(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_103424 = c[0]; 
if (less(get(self, NM(140), SITE(167189)), Value(16.0), 0)) {
(void)({ const Value t257040 = self; invoke(t257040, NM(1639), SITE(167190), nullptr, uint32_t(0)); });
}
Value q2_103425 = ({ Value t257044 = get(t_103424, NM(1347), SITE(167191)); element(t257044, ({ double t257043 = ({ Value t257042 = get(self, NM(3001), SITE(167192)); double(i32(num(t257042)) >> (u32(({ Value t257041 = get(self, NM(140), SITE(167193)); (num(t257041) - G.QUICK2_4844); })) & 31)); }); double(i32(t257043) & i32((double(int32_t(u32(1.0) << (u32(G.QUICK2_4844) & 31))) - 1.0))); })); });
if (less(q2_103425, Value(0.0), 3)) {
{
(void)({ const Value t257045 = self; const Value t257047 = get(t257045, NM(140), SITE(167194)); const double t257048 = (num(t257047) - double(i32(num(q2_103425)) >> (u32(8.0) & 31))); set(t257045, NM(140), Value(t257048), SITE(167195)); t257048; });
return Value(double(i32(num(q2_103425)) & i32(255.0)));
}
}
{ double k_103426 = (G.QUICK2_4844 + 1.0);
for (; (k_103426 <= 16.0); (k_103426 = (k_103426 + 1.0))) {
{
double v_103427 = ({ double t257052 = ({ Value t257051 = get(self, NM(3001), SITE(167196)); double(i32(num(t257051)) >> (u32(({ Value t257050 = get(self, NM(140), SITE(167197)); (num(t257050) - k_103426); })) & 31)); }); double(i32(t257052) & i32((double(int32_t(u32(1.0) << (u32(k_103426) & 31))) - 1.0))); });
if ((less(({ Value t257053 = get(t_103424, NM(3), SITE(167198)); element(t257053, k_103426); }), Value(0.0), 3) && less(Value(v_103427), ({ Value t257054 = get(t_103424, NM(3), SITE(167199)); element(t257054, k_103426); }), 2))) {
{
(void)({ const Value t257055 = self; const Value t257057 = get(t257055, NM(140), SITE(167200)); const double t257058 = (num(t257057) - k_103426); set(t257055, NM(140), Value(t257058), SITE(167201)); t257058; });
return ({ Value t257062 = get(t_103424, NM(1923), SITE(167202)); element(t257062, ({ Value t257061 = add(({ Value t257059 = get(t_103424, NM(125), SITE(167203)); element(t257059, k_103426); }), Value(v_103427)); (num(t257061) - num(({ Value t257060 = get(t_103424, NM(475), SITE(167204)); element(t257060, k_103426); }))); })); });
}
}
}
} }
throw Thrown{({ const Value t257063[] = {TX(14417)}; construct(global(NM(1516), SITE(167205)), t257063, uint32_t(1)); })};
}
// fit 155458
Value w18236(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t257509(get(self, NM(3908), SITE(167596))); t257509.next();) { Value p_103612 = t257509.now();
if (!truthy(get(p_103612, NM(979), SITE(167597)))) {
for (Walk t257510(({ const Value t257511 = p_103612; ({ const Value t257512[] = {TX(14483)}; invoke(t257511, NM(2420), SITE(167598), t257512, uint32_t(1)); }); })); t257510.next();) { Value f3_103613 = t257510.now();
{
Value j_103614 = ({ Value t257513 = get(self, NM(3906), SITE(167599)); element(t257513, get(get(f3_103613, NM(2410), SITE(167600)), NM(2469), SITE(167601))); });
if (truthy(({ const Value t257516 = j_103614; !truthy(t257516) ? t257516 : Value(({ Value t257515 = get(get(f3_103613, NM(2410), SITE(167602)), NM(53), SITE(167603)); !equal(t257515, ({ Value t257514 = add(get(f3_103613, NM(3576), SITE(167604)), TX(2535)); add(t257514, get(f3_103613, NM(3622), SITE(167605))); })); })); }))) {
(void)({ const Value t257517 = self; ({ const Value t257518[] = {f3_103613, j_103614}; invoke(t257517, NM(176), SITE(167606), t257518, uint32_t(2)); }); });
}
}
}
}
}
return undefined;
}
// ball4 155732
Value f18249(Value X_103761, double Y_103762, double r_103763, Value l_103764, Value x_103746) { 
Value g_103765 = ({ const Value t257840 = x_103746; ({ const Value t257841[] = {X_103761, Value(Y_103762), Value(0.0), X_103761, Value(Y_103762), Value(r_103763)}; invoke(t257840, NM(42), SITE(167888), t257841, uint32_t(6)); }); });
for (Walk t257842(l_103764); t257842.next();) { const Value t257843 = listOf(t257842.now()); Value a2_103766 = element(t257843, 0.0); Value c2_103767 = element(t257843, 1.0);
(void)({ const Value t257844 = g_103765; ({ const Value t257845[] = {a2_103766, c2_103767}; invoke(t257844, NM(43), SITE(167889), t257845, uint32_t(2)); }); });
}
return g_103765;
}
// function 155871
Value w18273(const Call& c) { Globals& G = *now_; (void)c;     Value b_103813 = c[0]; 
return ({ const Value t258050 = get(b_103813, NM(3880), SITE(168064)); truthy(t258050) ? t258050 : Value(({ Value t258049 = get(b_103813, NM(515), SITE(168065)); less(t258049, Value(G.ON2_4872), 1); })); });
}
// function 155890
Value w18276(const Call& c) { (void)c;     Value b_103820 = c[0]; Value i_103821 = c[1]; 
return (truthy(({ const Value t258056 = get(b_103820, NM(3880), SITE(168076)); truthy(t258056) ? t258056 : Value(less(get(b_103820, NM(515), SITE(168077)), Value(0.3), 1)); })) ? i_103821 : Value((-1.0)));
}
// tease 156826
Value w18334(const Call& c) { (void)c;      
return TX(14641);
}
// lines 156848
Value w18342(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(14669)}), listed({TX(3213), TX(14670), TX(14671)}), listed({TX(14583), TX(14672), TX(14673)}), listed({TX(3213), TX(14674), TX(14675)}), listed({TX(2931), TX(14676), TX(14677)}), listed({TX(3213), TX(14678), TX(6452)}), listed({TX(2), TX(14679)}), listed({TX(3213), TX(14680), TX(14681)}), listed({TX(3213), TX(14682), TX(14671)})});
}
// kindsFor 157992
Value w18623(const Call& c) { Globals& G = *now_; (void)c;     Value i_104246 = c[0]; 
return ({ const Value t258575 = ({ Value t258574 = made(SHAPE(2513), {listed({TX(3060)}), listed({TX(3060), TX(3072)}), listed({TX(2423), TX(3075)})}); element(t258574, get(element(G.CARS4_4928, i_104246), NM(56), SITE(168685))); }); truthy(t258575) ? t258575 : listed({TX(3060), TX(3072), TX(2423), TX(3075)}); });
}
// whose 158022
Value w18624(const Call& c) { Globals& G = *now_; (void)c;     Value i_104247 = c[0]; Value f3_104248 = c[1]; 
return (truthy(({ const Value t258578 = listed({TX(2796), TX(2797)}); ({ const Value t258579[] = {get(element(G.FAULTS_4950, f3_104248), NM(1828), SITE(168686))}; invoke(t258578, NM(292), SITE(168687), t258579, uint32_t(1)); }); })) ? ({ const Value t258576[] = {i_104247}; call(G.engineOf_92, undefined, t258576, uint32_t(1)); }) : ({ const Value t258577[] = {i_104247}; call(G.bodyOf_91, undefined, t258577, uint32_t(1)); }));
}
// canHave 158026
Value w18627(const Call& c) { Globals& G = *now_; (void)c;     Value i_104252 = c[0]; 
return ({ const Value t258591 = ({ const Value t258589 = global(NM(50), SITE(168695)); ({ const Value t258590[] = {G.FAULTS_4950}; invoke(t258589, NM(458), SITE(168696), t258590, uint32_t(1)); }); }); ({ const Value t258592[] = {Value(function(w18628, "", 1, {i_104252}, 2))}; invoke(t258591, NM(52), SITE(168697), t258592, uint32_t(1)); }); });
}
// worded 158030
Value w18629(const Call& c) { Globals& G = *now_; (void)c;     Value x_104254 = c[0]; Value i_104255 = c[1]; 
return ({ const Value t258608 = x_104254; !truthy(t258608) ? t258608 : ({ Obj* t258601 = object(2); copyInto(t258601, x_104254); copyInto(t258601, ({ const Value t258607 = element(x_104254, ({ const Value t258602[] = {i_104255}; call(G.kindOf7_4941, undefined, t258602, uint32_t(1)); })); truthy(t258607) ? t258607 : (truthy(({ const Value t258606 = get(x_104254, NM(2844), SITE(168706)); !truthy(t258606) ? t258606 : ({ const Value t258603 = G.TWIN_4958; ({ const Value t258604[] = {({ const Value t258605[] = {i_104255}; call(G.bodyOf_91, undefined, t258605, uint32_t(1)); })}; invoke(t258603, NM(292), SITE(168707), t258604, uint32_t(1)); }); }); })) ? get(x_104254, NM(2844), SITE(168705)) : Value(object())); })); Value{t258601}; }); });
}
// function 158253
Value w18682(const Call& c) { (void)c;   const Value dist_104361 = c.fn->held_()[0];  Value l2_104367 = c[0]; 
return Value(equal(get(l2_104367, NM(232), SITE(168845)), dist_104361));
}
// function 158359
Value w18708(const Call& c) { Globals& G = *now_; (void)c;   const Value i_104413 = c.fn->held_()[0];  Value h4_104414 = c[0]; 
return ({ const bool t258873 = (!equal(get(h4_104414, NM(3951), SITE(168892)), Value(false)) && less(get(h4_104414, NM(496), SITE(168893)), Value(0.0), 1)); !t258873 ? Value(t258873) : ({ const Value t258869 = get(h4_104414, NM(2801), SITE(168894)); ({ const Value t258870[] = {({ const Value t258872 = ({ Value t258871 = made(SHAPE(811), {TX(15554), TX(1339)}); element(t258871, get(element(G.CARS4_4928, i_104413), NM(56), SITE(168895))); }); truthy(t258872) ? t258872 : TX(2570); })}; invoke(t258869, NM(292), SITE(168896), t258870, uint32_t(1)); }); }); });
}
// tier 158644
Value w18755(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104479 = c[0]; 
return Value((truthy(({ const Value t259032 = ({ const Value t259031 = ({ const Value t259030 = get(get(s2_104479, NM(2093), SITE(169012)), NM(2160), SITE(169013)); truthy(t259030) ? t259030 : get(get(s2_104479, NM(2093), SITE(169014)), NM(2765), SITE(169015)); }); truthy(t259031) ? t259031 : get(get(s2_104479, NM(2093), SITE(169016)), NM(388), SITE(169017)); }); truthy(t259032) ? t259032 : Value(less(get(s2_104479, NM(64), SITE(169018)), Value(72.0), 3)); })) ? 3.0 : (truthy(({ const Value t259029 = ({ const Value t259028 = ({ const Value t259027 = ({ const Value t259026 = get(get(s2_104479, NM(2093), SITE(169003)), NM(1781), SITE(169004)); truthy(t259026) ? t259026 : get(get(s2_104479, NM(2093), SITE(169005)), NM(3195), SITE(169006)); }); truthy(t259027) ? t259027 : get(get(s2_104479, NM(2093), SITE(169007)), NM(1640), SITE(169008)); }); truthy(t259028) ? t259028 : get(get(s2_104479, NM(2093), SITE(169009)), NM(30), SITE(169010)); }); truthy(t259029) ? t259029 : Value(less(get(s2_104479, NM(64), SITE(169011)), Value(40.0), 3)); })) ? 2.0 : (truthy(({ const Value t259025 = ({ const Value t259022[] = {({ const Value t259023 = global(NM(50), SITE(168999)); ({ const Value t259024[] = {get(s2_104479, NM(2093), SITE(169000))}; invoke(t259023, NM(1319), SITE(169001), t259024, uint32_t(1)); }); })}; call(G.sum3_4916, undefined, t259022, uint32_t(1)); }); truthy(t259025) ? t259025 : Value(less(get(s2_104479, NM(64), SITE(169002)), Value(18.0), 3)); })) ? 1.0 : 0.0))));
}
// cash 158941
Value w18857(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104573 = c[0]; Value v_104574 = c[1]; 
return ({ const Value t259182[] = {Value((less(v_104574, Value(0.0), 2) || less(get(s2_104573, NM(1942), SITE(169143)), v_104574, 3))), TX(3245)}; call(G.need2_5104, undefined, t259182, uint32_t(2)); });
}
// finalName 159738
Value w18959(const Call& c) { Globals& G = *now_; (void)c;     Value i_104864 = c[0]; Value f3_104865 = c[1]; 
Value w_104866 = (truthy(({ const Value t260387[] = {i_104864}; call(G.bikey_4942, undefined, t260387, uint32_t(1)); })) ? (equal(({ const Value t260386[] = {i_104864}; call(G.bodyOf_91, undefined, t260386, uint32_t(1)); }), Value(12.0)) ? TX(15837) : TX(15838)) : TX(2));
return (truthy(w_104866) ? element(made(SHAPE(2536), {add(TX(15839), w_104866), add(TX(15840), w_104866), add(TX(15841), w_104866)}), f3_104865) : element(made(SHAPE(2536), {TX(15842), TX(15843), TX(15844)}), f3_104865));
}
// garage 160983
Value w19097(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105153 = c[0]; Value id_105154 = c[1]; 
Value g_105155 = Value(array());
if ((looseEqual(id_105154, null) || !truthy(({ const Value t261375[] = {s2_105153, id_105154}; call(G.own8_5032, undefined, t261375, uint32_t(2)); })))) {
{
for (Walk t261376(get(s2_105153, NM(1417), SITE(171040))); t261376.next();) { Value c3_105165 = t261376.now();
(void)({ const Value t261377 = g_105155; ({ const Value t261378[] = {made(SHAPE(2580), {TX(2570), get(c3_105165, NM(135), SITE(171041)), ({ const Value t261379[] = {s2_105153, c3_105165}; call(G.asLeft_5180, undefined, t261379, uint32_t(2)); }), ({ const Value t261380[] = {get(c3_105165, NM(135), SITE(171042))}; call(G.ours2_4937, undefined, t261380, uint32_t(1)); }), ({ const Value t261381[] = {c3_105165}; call(G.coatOf_5007, undefined, t261381, uint32_t(1)); }), (({ Value t261386 = get(c3_105165, NM(951), SITE(171055)); less(t261386, ({ const Value t261385[] = {s2_105153}; call(G.stamp2_5031, undefined, t261385, uint32_t(1)); }), 1); }) ? (truthy(({ const Value t261383 = ({ const Value t261382 = get(c3_105165, NM(1891), SITE(171043)); !truthy(t261382) ? t261382 : Value(!truthy(get(c3_105165, NM(1476), SITE(171044)))); }); !truthy(t261383) ? t261383 : Value(!truthy(get(c3_105165, NM(1526), SITE(171045)))); })) ? TX(16140) : TX(3681)) : (truthy(get(c3_105165, NM(1971), SITE(171054))) ? TX(3682) : (truthy(get(c3_105165, NM(1985), SITE(171053))) ? ((less(get(c3_105165, NM(1893), SITE(171046)), Value(0.0), 1) && less(get(c3_105165, NM(1900), SITE(171047)), Value(0.0), 1)) ? TX(16141) : TX(16142)) : glue({get(({ Value t261384 = G.CARS4_4928; element(t261384, get(c3_105165, NM(135), SITE(171048))); }), NM(411), SITE(171049)), TX(2807), (truthy(get(c3_105165, NM(1476), SITE(171052))) ? glue({get(c3_105165, NM(1476), SITE(171050)), TX(3503), (less(get(c3_105165, NM(1476), SITE(171051)), Value(1.0), 1) ? TX(535) : TX(2))}) : TX(16143)), TX(16144)})))), listed({({ const Value t261387[] = {TX(16145), (equal(({ Value t261389; t261389 = ({ const Value t261390 = get(c3_105165, NM(1971), SITE(171058)); if (t261390.none()) goto L261388; get(t261390, NM(110), SITE(171059)); }); L261388: t261389; }), TX(2787)) ? listed({TX(1165), Value(toStr(get(c3_105165, NM(49), SITE(171056))))}) : listed({TX(213), get(c3_105165, NM(49), SITE(171057))}))}; call(G.go_5175, undefined, t261387, uint32_t(2)); })})})}; invoke(t261377, NM(2), SITE(171060), t261378, uint32_t(1)); }); });
}
(void)({ const Value t261391 = g_105155; ({ const Value t261392[] = {made(SHAPE(2581), {Value(1.0), TX(16146), ({ const Value t261401 = ({ const Value t261399 = ({ const Value t261397 = ({ const Value t261395 = ({ const Value t261393 = global(NM(50), SITE(171061)); ({ const Value t261394[] = {G.GEAR_5033}; invoke(t261393, NM(458), SITE(171062), t261394, uint32_t(1)); }); }); ({ const Value t261396[] = {Value(function(w19098, "", 1, {s2_105153}, 2))}; invoke(t261395, NM(52), SITE(171063), t261396, uint32_t(1)); }); }); ({ const Value t261398[] = {Value(function(w19099, "", 1, {}, 2))}; invoke(t261397, NM(16), SITE(171064), t261398, uint32_t(1)); }); }); ({ const Value t261400[] = {TX(2726)}; invoke(t261399, NM(17), SITE(171065), t261400, uint32_t(1)); }); }); truthy(t261401) ? t261401 : TX(16147); }), ({ const Value t261406 = ({ const Value t261404 = ({ const Value t261402 = global(NM(50), SITE(171066)); ({ const Value t261403[] = {G.GEAR_5033}; invoke(t261402, NM(458), SITE(171067), t261403, uint32_t(1)); }); }); ({ const Value t261405[] = {Value(function(w19100, "", 1, {s2_105153}, 2))}; invoke(t261404, NM(52), SITE(171068), t261405, uint32_t(1)); }); }); ({ const Value t261407[] = {Value(function(w19101, "", 1, {}, 2))}; invoke(t261406, NM(16), SITE(171069), t261407, uint32_t(1)); }); })})}; invoke(t261391, NM(2), SITE(171070), t261392, uint32_t(1)); }); });
(void)({ const Value t261408 = g_105155; ({ Arr* t261409 = array(1); spread(t261409, ({ const Value t261410 = G.W8_5183; ({ const Value t261411[] = {s2_105153}; invoke(t261410, NM(893), SITE(171071), t261411, uint32_t(1)); }); })); const Value t261409r = invoke(t261408, NM(2), SITE(171072), t261409->a, uint32_t(t261409->n)); keep(t261409); t261409r; }); });
if (!truthy(lengthOf(get(s2_105153, NM(1417), SITE(171073)), SITE(171074)))) {
(void)({ const Value t261412 = g_105155; ({ const Value t261413[] = {made(SHAPE(745), {TX(16148), TX(16149), listed({({ const Value t261414[] = {TX(15990), listed({TX(3677)})}; call(G.go_5175, undefined, t261414, uint32_t(2)); })})})}; invoke(t261412, NM(1002), SITE(171075), t261413, uint32_t(1)); }); });
}
return made(SHAPE(2582), {TX(213), TX(16150), g_105155, G.SCREENS_5177});
}
}
if (truthy(get(({ const Value t261415[] = {s2_105153, id_105154}; call(G.own8_5032, undefined, t261415, uint32_t(2)); }), NM(1985), SITE(171076)))) {
return ({ const Value t261416 = G.W8_5183; ({ const Value t261417[] = {s2_105153, ({ const Value t261418[] = {s2_105153, id_105154}; call(G.own8_5032, undefined, t261418, uint32_t(2)); })}; invoke(t261416, NM(1962), SITE(171077), t261417, uint32_t(2)); }); });
}
if (equal(({ Value t261420; t261420 = ({ const Value t261422 = get(({ const Value t261421[] = {s2_105153, id_105154}; call(G.own8_5032, undefined, t261421, uint32_t(2)); }), NM(1971), SITE(171078)); if (t261422.none()) goto L261419; get(t261422, NM(110), SITE(171079)); }); L261419: t261420; }), TX(2787))) {
return ({ const Value t261423 = G.W8_5183; ({ const Value t261424[] = {s2_105153, Value(toStr(id_105154))}; invoke(t261423, NM(1961), SITE(171080), t261424, uint32_t(2)); }); });
}
Value c2_105156 = ({ const Value t261425[] = {s2_105153, id_105154}; call(G.own8_5032, undefined, t261425, uint32_t(2)); }); Value k_105157 = ({ Value t261426 = G.CARS4_4928; element(t261426, get(c2_105156, NM(135), SITE(171081))); }); Value heard_105158 = ({ const Value t261427 = get(c2_105156, NM(1968), SITE(171082)); ({ const Value t261428[] = {Value(function(w19102, "", 1, {}, 2))}; invoke(t261427, NM(52), SITE(171083), t261428, uint32_t(1)); }); }); bool away3_105159 = ({ Value t261430 = get(c2_105156, NM(951), SITE(171084)); less(t261430, ({ const Value t261429[] = {s2_105153}; call(G.stamp2_5031, undefined, t261429, uint32_t(1)); }), 1); }); Value gone2_105160 = (away3_105159 ? ({ const Value t261431[] = {s2_105153, c2_105156}; call(G.whoHas_5181, undefined, t261431, uint32_t(2)); }) : (truthy(get(c2_105156, NM(1971), SITE(171085))) ? TX(3339) : TX(2))); Value jobs_105161 = ({ const Value t261437 = ({ Arr* t261432 = array(8); spread(t261432, ({ const Value t261435 = ({ const Value t261433 = heard_105158; ({ const Value t261434[] = {Value(function(w19103, "", 1, {}, 2))}; invoke(t261433, NM(52), SITE(171086), t261434, uint32_t(1)); }); }); ({ const Value t261436[] = {Value(function(w19104, "", 1, {}, 2))}; invoke(t261435, NM(16), SITE(171087), t261436, uint32_t(1)); }); })); t261432->push(TX(3246)); t261432->push(TX(3237)); t261432->push(TX(3236)); t261432->push(TX(55)); t261432->push(TX(2774)); spread(t261432, (truthy(get(k_105157, NM(1974), SITE(171088))) ? listed({TX(2772)}) : Value(array()))); spread(t261432, (less(get(c2_105156, NM(6), SITE(171089)), Value(80.0), 0) ? listed({TX(1499)}) : Value(array()))); Value{t261432}; }); ({ const Value t261438[] = {Value(function(w19105, "", 1, {c2_105156, k_105157}, 2))}; invoke(t261437, NM(52), SITE(171090), t261438, uint32_t(1)); }); });
(void)({ const Value t261439 = g_105155; ({ const Value t261440[] = {made(SHAPE(745), {TX(16093), (truthy(lengthOf(heard_105158, SITE(171094))) ? ({ const Value t261443 = ({ const Value t261441 = heard_105158; ({ const Value t261442[] = {Value(function(w19106, "", 1, {s2_105153, c2_105156}, 2))}; invoke(t261441, NM(16), SITE(171091), t261442, uint32_t(1)); }); }); ({ const Value t261444[] = {TX(220)}; invoke(t261443, NM(17), SITE(171092), t261444, uint32_t(1)); }); }) : (truthy(get(c2_105156, NM(1980), SITE(171093))) ? TX(16151) : TX(16152))), listed({({ const Value t261445[] = {TX(16153), listed({TX(200), get(c2_105156, NM(49), SITE(171095))}), made(SHAPE(751), {Value(1.0), (less(({ const Value t261446 = get(c2_105156, NM(2028), SITE(171096)); truthy(t261446) ? t261446 : Value(0.0); }), Value(70.0), 3) ? TX(16154) : TX(16155)), gone2_105160})}; call(G.ch_5174, undefined, t261445, uint32_t(3)); }), ({ const Value t261447[] = {TX(16156), listed({TX(2429), get(c2_105156, NM(49), SITE(171097)), TX(2929)}), made(SHAPE(750), {Value(50.0), TX(16157), gone2_105160})}; call(G.ch_5174, undefined, t261447, uint32_t(3)); }), ({ const Value t261448[] = {TX(16158), listed({TX(2429), get(c2_105156, NM(49), SITE(171098)), TX(2931)}), made(SHAPE(750), {Value(140.0), TX(16159), gone2_105160})}; call(G.ch_5174, undefined, t261448, uint32_t(3)); }), ({ const Value t261449[] = {TX(2947), listed({TX(2778), get(c2_105156, NM(49), SITE(171099))}), made(SHAPE(753), {Value(200.0), Value(1.0), glue({TX(16160), (truthy(get(k_105157, NM(1974), SITE(171100))) ? TX(16161) : TX(16162)), TX(16163)}), (truthy(({ const Value t261450[] = {s2_105153, c2_105156}; call(G.ready6_5029, undefined, t261450, uint32_t(2)); })) ? TX(2) : (away3_105159 ? gone2_105160 : TX(3137)))})}; call(G.ch_5174, undefined, t261449, uint32_t(3)); })})})}; invoke(t261439, NM(2), SITE(171101), t261440, uint32_t(1)); }); });
if (truthy(({ const Value t261453 = ({ const Value t261451[] = {s2_105153, c2_105156}; call(G.ready6_5029, undefined, t261451, uint32_t(2)); }); !truthy(t261453) ? t261453 : ({ const Value t261452[] = {get(c2_105156, NM(135), SITE(171102))}; call(G.roadable_5004, undefined, t261452, uint32_t(1)); }); }))) {
(void)({ const Value t261454 = g_105155; ({ const Value t261455[] = {made(SHAPE(742), {TX(2), listed({made(SHAPE(2583), {TX(2945), listed({TX(2832), get(c2_105156, NM(49), SITE(171103))}), (less(get(c2_105156, NM(1526), SITE(171105)), Value(800.0), 0) ? glue({TX(16164), ({ const Value t261456[] = {get(c2_105156, NM(135), SITE(171104)), TX(3252), TX(3253)}; call(G.by2_4945, undefined, t261456, uint32_t(3)); }), TX(16165)}) : TX(16166))})})})}; invoke(t261454, NM(2), SITE(171106), t261455, uint32_t(1)); }); });
}
if (truthy(get(c2_105156, NM(1971), SITE(171107)))) {
(void)({ const Value t261457 = g_105155; ({ const Value t261458[] = {made(SHAPE(745), {TX(2918), glue({get(({ const Value t261459[] = {get(get(c2_105156, NM(1971), SITE(171108)), NM(110), SITE(171109)), get(c2_105156, NM(135), SITE(171110))}; call(G.jobOf_4961, undefined, t261459, uint32_t(2)); }), NM(64), SITE(171111)), TX(2807), get(get(c2_105156, NM(1971), SITE(171112)), NM(12), SITE(171113)), TX(2993), (less(get(get(c2_105156, NM(1971), SITE(171114)), NM(12), SITE(171115)), Value(1.0), 1) ? TX(535) : TX(2)), TX(2908)}), listed({({ const Value t261460[] = {TX(2909), listed({TX(2910), get(c2_105156, NM(49), SITE(171116))}), made(SHAPE(2584), {Value(1.0)})}; call(G.ch_5174, undefined, t261460, uint32_t(3)); })})})}; invoke(t261457, NM(2), SITE(171117), t261458, uint32_t(1)); }); });
}
(void)({ const Value t261461 = g_105155; ({ Arr* t261462 = array(1); spread(t261462, ({ const Value t261463 = G.W8_5183; ({ const Value t261464[] = {s2_105153, c2_105156}; invoke(t261463, NM(886), SITE(171118), t261464, uint32_t(2)); }); })); const Value t261462r = invoke(t261461, NM(2), SITE(171119), t261462->a, uint32_t(t261462->n)); keep(t261462); t261462r; }); });
for (Walk t261465(jobs_105161); t261465.next();) { Value j_105175 = t261465.now();
{
Value w_105176 = ({ const Value t261470 = ({ const Value t261468 = ({ const Value t261466 = global(NM(50), SITE(171120)); ({ const Value t261467[] = {G.HANDS_4962}; invoke(t261466, NM(458), SITE(171121), t261467, uint32_t(1)); }); }); ({ const Value t261469[] = {Value(function(w19107, "", 1, {s2_105153, c2_105156, j_105175}, 2))}; invoke(t261468, NM(16), SITE(171122), t261469, uint32_t(1)); }); }); ({ const Value t261471[] = {Value(function(w19108, "", 1, {}, 2))}; invoke(t261470, NM(52), SITE(171123), t261471, uint32_t(1)); }); });
(void)({ const Value t261472 = g_105155; ({ const Value t261473[] = {made(SHAPE(2585), {Value(1.0), glue({TX(16167), ({ const Value t261474[] = {({ const Value t261475 = global(NM(14), SITE(171124)); ({ Arr* t261476 = array(1); spread(t261476, ({ const Value t261477 = w_105176; ({ const Value t261478[] = {Value(function(w19109, "", 1, {}, 2))}; invoke(t261477, NM(16), SITE(171125), t261478, uint32_t(1)); }); })); const Value t261476r = invoke(t261475, NM(302), SITE(171126), t261476->a, uint32_t(t261476->n)); keep(t261476); t261476r; }); })}; call(G.money_4917, undefined, t261474, uint32_t(1)); })}), get(({ const Value t261479[] = {j_105175, get(c2_105156, NM(135), SITE(171127))}; call(G.jobOf_4961, undefined, t261479, uint32_t(2)); }), NM(64), SITE(171128)), glue({(truthy(element(G.JOBS_5098, j_105175)) ? get(({ const Value t261480[] = {j_105175, get(c2_105156, NM(135), SITE(171129))}; call(G.jobOf_4961, undefined, t261480, uint32_t(2)); }), NM(1731), SITE(171130)) : ({ const Value t261485 = ({ const Value t261483 = listed({get(({ const Value t261481[] = {j_105175, get(c2_105156, NM(135), SITE(171131))}; call(G.faultOf_4960, undefined, t261481, uint32_t(2)); }), NM(154), SITE(171132)), get(({ const Value t261482[] = {j_105175, get(c2_105156, NM(135), SITE(171133))}; call(G.faultOf_4960, undefined, t261482, uint32_t(2)); }), NM(1731), SITE(171134))}); ({ const Value t261484[] = {global(NM(519), SITE(171135))}; invoke(t261483, NM(52), SITE(171136), t261484, uint32_t(1)); }); }); ({ const Value t261486[] = {TX(220)}; invoke(t261485, NM(17), SITE(171137), t261486, uint32_t(1)); }); })), (({ Value t261491 = ({ const Value t261487 = global(NM(14), SITE(171138)); ({ Arr* t261488 = array(1); spread(t261488, ({ const Value t261489 = w_105176; ({ const Value t261490[] = {Value(function(w19110, "", 1, {}, 2))}; invoke(t261489, NM(16), SITE(171139), t261490, uint32_t(1)); }); })); const Value t261488r = invoke(t261487, NM(302), SITE(171140), t261488->a, uint32_t(t261488->n)); keep(t261488); t261488r; }); }); less(t261491, Value(f5265(c2_105156)), 1); }) ? TX(16168) : TX(2))}), ({ const Value t261492 = w_105176; ({ const Value t261493[] = {Value(function(w19111, "", 1, {c2_105156, j_105175}, 2))}; invoke(t261492, NM(16), SITE(171141), t261493, uint32_t(1)); }); })})}; invoke(t261472, NM(2), SITE(171142), t261473, uint32_t(1)); }); });
}
}
(void)({ const Value t261494 = g_105155; ({ const Value t261495[] = {made(SHAPE(2585), {Value(1.0), glue({Value(Jround(num(get(get(c2_105156, NM(1742), SITE(171143)), NM(12), SITE(171144))))), TX(16169)}), TX(2738), glue({({ const Value t261496[] = {get(c2_105156, NM(135), SITE(171145)), get(get(c2_105156, NM(1742), SITE(171146)), NM(56), SITE(171147))}; call(G.tyreName_4948, undefined, t261496, uint32_t(2)); }), TX(2846)}), ({ Arr* t261497 = array(2); spread(t261497, ({ const Value t261498 = get(c2_105156, NM(893), SITE(171148)); ({ const Value t261499[] = {Value(function(w19112, "", 2, {c2_105156}, 2))}; invoke(t261498, NM(16), SITE(171149), t261499, uint32_t(1)); }); })); spread(t261497, ({ const Value t261501 = ({ const Value t261500[] = {get(c2_105156, NM(135), SITE(171150))}; call(G.kindsFor_4949, undefined, t261500, uint32_t(1)); }); ({ const Value t261502[] = {Value(function(w19113, "", 1, {c2_105156}, 2))}; invoke(t261501, NM(16), SITE(171151), t261502, uint32_t(1)); }); })); Value{t261497}; })})}; invoke(t261494, NM(2), SITE(171152), t261495, uint32_t(1)); }); });
{
Value l_105186 = ({ const Value t261503[] = {get(c2_105156, NM(135), SITE(171153))}; call(G.hornsFor_5046, undefined, t261503, uint32_t(1)); }); Value now5_105187 = ({ const Value t261504[] = {({ const Value t261505[] = {c2_105156}; call(G.hornOf_5045, undefined, t261505, uint32_t(1)); })}; call(G.hornAt_5044, undefined, t261504, uint32_t(1)); }); Value off3_105188 = gone2_105160;
if (truthy(lengthOf(l_105186, SITE(171154)))) {
(void)({ const Value t261506 = g_105155; ({ const Value t261507[] = {made(SHAPE(2585), {Value(1.0), (truthy(now5_105187) ? get(now5_105187, NM(64), SITE(171155)) : get(({ const Value t261508[] = {get(c2_105156, NM(135), SITE(171156))}; call(G.builtHorn_5047, undefined, t261508, uint32_t(1)); }), NM(64), SITE(171157))), TX(16170), (truthy(now5_105187) ? get(now5_105187, NM(495), SITE(171158)) : get(({ const Value t261509[] = {get(c2_105156, NM(135), SITE(171159))}; call(G.builtHorn_5047, undefined, t261509, uint32_t(1)); }), NM(37), SITE(171160))), ({ Arr* t261510 = array(2); spread(t261510, (truthy(now5_105187) ? listed({({ const Value t261511[] = {glue({TX(16171), ({ const Value t261512[] = {get(now5_105187, NM(64), SITE(171161))}; call(G.low6_4992, undefined, t261512, uint32_t(1)); })}), listed({TX(16172), get(c2_105156, NM(49), SITE(171162))}), made(SHAPE(2586), {get(now5_105187, NM(140), SITE(171163)), TX(16173), off3_105188})}; call(G.ch_5174, undefined, t261511, uint32_t(3)); })}) : Value(array()))); spread(t261510, ({ const Value t261517 = ({ const Value t261515 = ({ const Value t261513 = l_105186; ({ const Value t261514[] = {Value(function(w19114, "", 1, {now5_105187}, 2))}; invoke(t261513, NM(52), SITE(171164), t261514, uint32_t(1)); }); }); ({ const Value t261516[] = {Value(function(w19115, "", 2, {s2_105153}, 2))}; invoke(t261515, NM(67), SITE(171165), t261516, uint32_t(1)); }); }); ({ const Value t261518[] = {Value(function(w19116, "", 1, {s2_105153, c2_105156, off3_105188}, 2))}; invoke(t261517, NM(16), SITE(171166), t261518, uint32_t(1)); }); })); Value{t261510}; })})}; invoke(t261506, NM(2), SITE(171167), t261507, uint32_t(1)); }); });
}
}
if (!truthy(get(c2_105156, NM(2007), SITE(171168)))) {
(void)({ const Value t261519 = g_105155; ({ const Value t261520[] = {made(SHAPE(742), {TX(2), listed({made(SHAPE(743), {TX(16174), listed({TX(133), get(c2_105156, NM(49), SITE(171169))}), glue({TX(16175), get(({ const Value t261521[] = {get(c2_105156, NM(135), SITE(171170)), ({ const Value t261522[] = {c2_105156}; call(G.coatOf_5007, undefined, t261522, uint32_t(1)); })}; call(G.paintOf2_1445, undefined, t261521, uint32_t(2)); }), NM(140), SITE(171171)), TX(16176), ({ const Value t261523[] = {({ const Value t261524[] = {get(c2_105156, NM(135), SITE(171172)), TX(1395)}; call(G.sprayPrice_5008, undefined, t261524, uint32_t(2)); })}; call(G.money_4917, undefined, t261523, uint32_t(1)); }), TX(2846)}), gone2_105160})})})}; invoke(t261519, NM(2), SITE(171173), t261520, uint32_t(1)); }); });
}
(void)({ const Value t261525 = g_105155; ({ const Value t261526[] = {made(SHAPE(2581), {Value(1.0), TX(16177), glue({(equal(get(c2_105156, NM(1978), SITE(171183)), Value(1.0)) ? ({ const Value t261527[] = {({ const Value t261537 = ({ Arr* t261528 = array(2); t261528->push(({ const Value t261529[] = {get(c2_105156, NM(135), SITE(171174)), (equal(({ const Value t261530[] = {get(c2_105156, NM(135), SITE(171175))}; call(G.bodyOf_91, undefined, t261530, uint32_t(1)); }), Value(12.0)) ? TX(16178) : TX(16179)), TX(16180)}; call(G.by2_4945, undefined, t261529, uint32_t(3)); })); spread(t261528, ({ const Value t261535 = ({ const Value t261533 = ({ const Value t261531 = global(NM(50), SITE(171176)); ({ const Value t261532[] = {G.PARTS2_5109}; invoke(t261531, NM(458), SITE(171177), t261532, uint32_t(1)); }); }); ({ const Value t261534[] = {Value(function(w19117, "", 1, {c2_105156}, 2))}; invoke(t261533, NM(52), SITE(171178), t261534, uint32_t(1)); }); }); ({ const Value t261536[] = {Value(function(w19118, "", 1, {}, 2))}; invoke(t261535, NM(16), SITE(171179), t261536, uint32_t(1)); }); })); Value{t261528}; }); ({ const Value t261538[] = {TX(2726)}; invoke(t261537, NM(17), SITE(171180), t261538, uint32_t(1)); }); })}; call(G.cap3_4991, undefined, t261527, uint32_t(1)); }) : glue({TX(16175), ({ const Value t261539[] = {({ const Value t261540[] = {get(c2_105156, NM(135), SITE(171181)), get(c2_105156, NM(1978), SITE(171182))}; call(G.finalName_5113, undefined, t261540, uint32_t(2)); })}; call(G.low6_4992, undefined, t261539, uint32_t(1)); })})), TX(2846), (truthy(get(c2_105156, NM(1979), SITE(171184))) ? TX(2) : TX(16181))}), ({ Arr* t261541 = array(3); spread(t261541, (!equal(get(k_105157, NM(56), SITE(171187)), TX(1215)) ? ({ const Value t261544 = ({ const Value t261542 = listed({Value(0.92), Value(1.0), Value(1.1)}); ({ const Value t261543[] = {Value(function(w19119, "", 1, {c2_105156}, 2))}; invoke(t261542, NM(52), SITE(171185), t261543, uint32_t(1)); }); }); ({ const Value t261545[] = {Value(function(w19120, "", 1, {c2_105156, gone2_105160}, 2))}; invoke(t261544, NM(490), SITE(171186), t261545, uint32_t(1)); }); }) : Value(array()))); spread(t261541, ({ const Value t261550 = ({ const Value t261548 = ({ const Value t261546 = global(NM(50), SITE(171188)); ({ const Value t261547[] = {G.PARTS2_5109}; invoke(t261546, NM(458), SITE(171189), t261547, uint32_t(1)); }); }); ({ const Value t261549[] = {Value(function(w19122, "", 1, {c2_105156}, 2))}; invoke(t261548, NM(52), SITE(171190), t261549, uint32_t(1)); }); }); ({ const Value t261551[] = {Value(function(w19123, "", 1, {c2_105156}, 2))}; invoke(t261550, NM(16), SITE(171191), t261551, uint32_t(1)); }); })); spread(t261541, (truthy(get(get(c2_105156, NM(560), SITE(171195)), NM(2106), SITE(171196))) ? listed({({ const Value t261552[] = {TX(16182), listed({TX(859), get(c2_105156, NM(49), SITE(171192))}), made(SHAPE(750), {Value(90.0), glue({Value(Jround(((num(({ const Value t261553 = get(c2_105156, NM(706), SITE(171193)); truthy(t261553) ? t261553 : Value(0.0); })) / 5.0) * 100.0))), TX(16183)}), (less(get(c2_105156, NM(706), SITE(171194)), Value(5.0), 3) ? TX(15707) : TX(2))})}; call(G.ch_5174, undefined, t261552, uint32_t(3)); })}) : Value(array()))); Value{t261541}; })})}; invoke(t261525, NM(2), SITE(171197), t261526, uint32_t(1)); }); });
(void)({ const Value t261554 = g_105155; ({ const Value t261555[] = {made(SHAPE(2581), {Value(1.0), TX(16184), (!truthy(get(c2_105156, NM(615), SITE(171211))) ? TX(16185) : (truthy(({ const Value t261559 = get(get(c2_105156, NM(615), SITE(171204)), NM(2388), SITE(171205)); truthy(t261559) ? t261559 : Value(((!truthy(get(get(c2_105156, NM(615), SITE(171206)), NM(2388), SITE(171207))) && !truthy(get(get(c2_105156, NM(615), SITE(171208)), NM(1241), SITE(171209)))) && ({ Value t261558 = get(c2_105156, NM(1980), SITE(171210)); equal(t261558, ({ const Value t261557[] = {s2_105153}; call(G.stamp2_5031, undefined, t261557, uint32_t(1)); })); }))); })) ? (truthy(get(get(c2_105156, NM(615), SITE(171200)), NM(1241), SITE(171201))) ? (equal(get(get(c2_105156, NM(615), SITE(171198)), NM(158), SITE(171199)), TX(14772)) ? TX(16186) : TX(16187)) : TX(16188)) : glue({({ const Value t261556[] = {get(get(c2_105156, NM(615), SITE(171202)), NM(158), SITE(171203))}; call(G.cap3_4991, undefined, t261556, uint32_t(1)); }), TX(16189)}))), (equal(get(k_105157, NM(56), SITE(171213)), TX(1215)) ? Value(array()) : ({ const Value t261560 = listed({TX(14772), TX(14105)}); ({ const Value t261561[] = {Value(function(w19124, "", 1, {s2_105153, c2_105156}, 2))}; invoke(t261560, NM(490), SITE(171212), t261561, uint32_t(1)); }); }))})}; invoke(t261554, NM(2), SITE(171214), t261555, uint32_t(1)); }); });
if (truthy(({ const Value t261562 = get(get(c2_105156, NM(560), SITE(171215)), NM(2106), SITE(171216)); truthy(t261562) ? t261562 : get(get(c2_105156, NM(560), SITE(171217)), NM(1970), SITE(171218)); }))) {
(void)({ const Value t261563 = g_105155; ({ const Value t261564[] = {made(SHAPE(2566), {TX(16016), TX(16190), ({ const Value t261565[] = {c2_105156}; call(G.tuneLimits_5143, undefined, t261565, uint32_t(1)); }), ({ const Value t261566[] = {s2_105153, c2_105156}; call(G.dials_5157, undefined, t261566, uint32_t(2)); })})}; invoke(t261563, NM(2), SITE(171219), t261564, uint32_t(1)); }); });
}
Value et_105162 = ({ const Value t261567[] = {c2_105156}; call(G.expected_5025, undefined, t261567, uint32_t(1)); }); Value miss_105163 = ({ const Value t261568 = listed({TX(3077), TX(3076), TX(3079), TX(3078), TX(3080)}); ({ const Value t261569[] = {Value(function(w19126, "", 1, {c2_105156}, 2))}; invoke(t261568, NM(52), SITE(171220), t261569, uint32_t(1)); }); });
if (truthy(({ const Value t261570 = listed({TX(2570)}); ({ const Value t261571[] = {get(k_105157, NM(56), SITE(171221))}; invoke(t261570, NM(292), SITE(171222), t261571, uint32_t(1)); }); }))) {
(void)({ const Value t261572 = g_105155; ({ const Value t261573[] = {made(SHAPE(2581), {Value(1.0), TX(16191), glue({TX(16192), ({ const Value t261574[] = {et_105162}; call(G.sec5_4919, undefined, t261574, uint32_t(1)); }), TX(3523), ({ const Value t261581 = ({ const Value t261579 = ({ const Value t261577 = ({ const Value t261575 = global(NM(50), SITE(171223)); ({ const Value t261576[] = {get(c2_105156, NM(2103), SITE(171224))}; invoke(t261575, NM(458), SITE(171225), t261576, uint32_t(1)); }); }); ({ const Value t261578[] = {Value(function(w19127, "", 1, {}, 2))}; invoke(t261577, NM(16), SITE(171226), t261578, uint32_t(1)); }); }); ({ const Value t261580[] = {TX(2726)}; invoke(t261579, NM(17), SITE(171227), t261580, uint32_t(1)); }); }); truthy(t261581) ? t261581 : TX(16193); })}), ({ const Value t261582 = miss_105163; ({ const Value t261583[] = {Value(function(w19128, "", 1, {c2_105156}, 2))}; invoke(t261582, NM(16), SITE(171228), t261583, uint32_t(1)); }); })})}; invoke(t261572, NM(2), SITE(171229), t261573, uint32_t(1)); }); });
}
Value now4_105164 = ({ const Value t261584[] = {s2_105153, c2_105156}; call(G.asLeft_5180, undefined, t261584, uint32_t(2)); });
if (truthy(get(c2_105156, NM(2142), SITE(171230)))) {
(void)({ const Value t261585 = g_105155; ({ const Value t261586[] = {made(SHAPE(745), {TX(2951), ({ const Value t261587[] = {c2_105156}; call(G.NOTYOURS_5153, undefined, t261587, uint32_t(1)); }), Value(array())})}; invoke(t261585, NM(2), SITE(171231), t261586, uint32_t(1)); }); });
} else {
(void)({ const Value t261588 = g_105155; ({ const Value t261589[] = {made(SHAPE(2585), {Value(1.0), ({ const Value t261590[] = {({ const Value t261591[] = {now4_105164, ({ const Value t261592[] = {c2_105156}; call(G.dealer_5055, undefined, t261592, uint32_t(1)); })}; call(G.ofWorth_5057, undefined, t261591, uint32_t(2)); })}; call(G.money_4917, undefined, t261590, uint32_t(1)); }), TX(2951), ({ const Value t261602 = ({ const Value t261600 = listed({(less(({ const Value t261598[] = {c2_105156}; call(G.told3_5054, undefined, t261598, uint32_t(1)); }), Value(0.1), 1) ? glue({TX(16194), ({ const Value t261593[] = {Value(({ Value t261597 = ({ const Value t261594[] = {now4_105164, ({ const Value t261595[] = {c2_105156}; call(G.dealer_5055, undefined, t261595, uint32_t(1)); })}; call(G.ofWorth_5057, undefined, t261594, uint32_t(2)); }); (num(t261597) - num(({ const Value t261596[] = {now4_105164, Value(0.76)}; call(G.ofWorth_5057, undefined, t261596, uint32_t(2)); }))); }))}; call(G.money_4917, undefined, t261593, uint32_t(1)); }), TX(2846)}) : TX(2)), (truthy(({ const Value t261599[] = {c2_105156}; call(G.hornOf_5045, undefined, t261599, uint32_t(1)); })) ? TX(16195) : TX(2))}); ({ const Value t261601[] = {global(NM(519), SITE(171232))}; invoke(t261600, NM(52), SITE(171233), t261601, uint32_t(1)); }); }); ({ const Value t261603[] = {TX(220)}; invoke(t261602, NM(17), SITE(171234), t261603, uint32_t(1)); }); }), listed({({ const Value t261604[] = {TX(16196), listed({TX(4629), get(c2_105156, NM(49), SITE(171235))}), made(SHAPE(2548), {({ const Value t261605[] = {now4_105164, ({ const Value t261606[] = {c2_105156}; call(G.dealer_5055, undefined, t261606, uint32_t(1)); })}; call(G.ofWorth_5057, undefined, t261605, uint32_t(2)); }), TX(16197), (away3_105159 ? gone2_105160 : (truthy(get(c2_105156, NM(1971), SITE(171236))) ? TX(15664) : TX(2)))})}; call(G.ch_5174, undefined, t261604, uint32_t(3)); }), ({ const Value t261607[] = {TX(16198), listed({TX(16199), get(c2_105156, NM(49), SITE(171237))}), made(SHAPE(750), {Value(40.0), glue({TX(16200), ({ const Value t261611 = ({ const Value t261609 = ({ const Value t261608[] = {c2_105156}; call(G.advert_5056, undefined, t261608, uint32_t(1)); }); ({ const Value t261610[] = {Value(function(w19129, "", 1, {now4_105164}, 2))}; invoke(t261609, NM(16), SITE(171238), t261610, uint32_t(1)); }); }); ({ const Value t261612[] = {TX(3548)}; invoke(t261611, NM(17), SITE(171239), t261612, uint32_t(1)); }); }), TX(16201)}), (truthy(get(c2_105156, NM(2014), SITE(171241))) ? TX(2869) : (away3_105159 ? gone2_105160 : (truthy(get(c2_105156, NM(1971), SITE(171240))) ? TX(15664) : TX(2))))})}; call(G.ch_5174, undefined, t261607, uint32_t(3)); })})})}; invoke(t261588, NM(2), SITE(171242), t261589, uint32_t(1)); }); });
}
return made(SHAPE(2587), {TX(213), (equal(get(c2_105156, NM(56), SITE(171244)), TX(1215)) ? null : made(SHAPE(67), {({ const Value t261613 = get(c2_105156, NM(2028), SITE(171243)); truthy(t261613) ? t261613 : Value(0.0); })})), ({ const Value t261614[] = {get(c2_105156, NM(135), SITE(171245))}; call(G.ours2_4937, undefined, t261614, uint32_t(1)); }), glue({((away3_105159 && ({ Value t261629 = ({ Value t261627; t261627 = ({ const Value t261628 = get(c2_105156, NM(53), SITE(171252)); if (t261628.none()) goto L261626; element(t261628, 1.0); }); L261626: t261627; }); equal(t261629, get(c2_105156, NM(951), SITE(171253))); })) ? glue({TX(2995), element(({ const Value t261616 = get(({ Value t261615 = G.HANDS_4962; element(t261615, element(get(c2_105156, NM(53), SITE(171246)), 0.0)); }), NM(64), SITE(171247)); ({ const Value t261617[] = {TX(220)}; invoke(t261616, NM(20), SITE(171248), t261617, uint32_t(1)); }); }), 0.0), TX(16202), ((({ Value t261625 = get(c2_105156, NM(951), SITE(171251)); (num(t261625) - num(({ const Value t261624[] = {s2_105153}; call(G.stamp2_5031, undefined, t261624, uint32_t(1)); }))); }) > 1.0) ? glue({TX(16203), ({ const Value t261623 = ({ Value t261620 = G.WORD2_5146; element(t261620, ({ Value t261619 = get(c2_105156, NM(951), SITE(171249)); (num(t261619) - num(({ const Value t261618[] = {s2_105153}; call(G.stamp2_5031, undefined, t261618, uint32_t(1)); }))); })); }); truthy(t261623) ? t261623 : Value(({ Value t261622 = get(c2_105156, NM(951), SITE(171250)); (num(t261622) - num(({ const Value t261621[] = {s2_105153}; call(G.stamp2_5031, undefined, t261621, uint32_t(1)); }))); })); }), TX(16204)}) : TX(16205)), TX(2807)}) : TX(2)), get(k_105157, NM(411), SITE(171254)), (truthy(get(c2_105156, NM(1988), SITE(171256))) ? glue({TX(2726), ({ const Value t261630[] = {get(c2_105156, NM(1988), SITE(171255))}; call(G.kms_5172, undefined, t261630, uint32_t(1)); })}) : TX(2)), TX(2807), (truthy(get(c2_105156, NM(1476), SITE(171259))) ? glue({get(c2_105156, NM(1476), SITE(171257)), TX(3503), (less(get(c2_105156, NM(1476), SITE(171258)), Value(1.0), 1) ? TX(535) : TX(2)), TX(16144)}) : TX(16206)), (truthy(({ const Value t261634 = ({ const Value t261633[] = {get(c2_105156, NM(135), SITE(171261))}; call(G.roadable_5004, undefined, t261633, uint32_t(1)); }); !truthy(t261634) ? t261634 : Value(!truthy(get(c2_105156, NM(2007), SITE(171262)))); })) ? glue({TX(220), get(({ Value t261632 = G.FEEL_5048; element(t261632, ({ const Value t261631[] = {c2_105156}; call(G.feelAt_5049, undefined, t261631, uint32_t(1)); })); }), NM(64), SITE(171260)), TX(2846)}) : TX(2)), TX(220), ((less(get(c2_105156, NM(1526), SITE(171264)), Value(800.0), 0) && !({ Value t261636 = get(c2_105156, NM(951), SITE(171265)); less(t261636, ({ const Value t261635[] = {s2_105153}; call(G.stamp2_5031, undefined, t261635, uint32_t(1)); }), 1); })) ? glue({Value(Jround((800.0 - num(get(c2_105156, NM(1526), SITE(171263)))))), TX(3142)}) : TX(2))}), get(c2_105156, NM(135), SITE(171266)), ({ const Value t261637[] = {c2_105156}; call(G.coatOf_5007, undefined, t261637, uint32_t(1)); }), f5394(s2_105153, c2_105156), (truthy(({ const Value t261638[] = {s2_105153, c2_105156}; call(G.ready6_5029, undefined, t261638, uint32_t(2)); })) ? get(c2_105156, NM(49), SITE(171267)) : null), TX(16207), ({ Arr* t261639 = array(7); t261639->push(listed({TX(2705), (truthy(get(c2_105156, NM(2016), SITE(171270))) ? TX(226) : (truthy(get(c2_105156, NM(419), SITE(171269))) ? TX(16208) : ({ const Value t261640[] = {get(now4_105164, NM(1893), SITE(171268))}; call(G.cond_5173, undefined, t261640, uint32_t(1)); })))})); t261639->push(listed({TX(2723), ({ const Value t261641[] = {get(now4_105164, NM(1900), SITE(171271))}; call(G.cond_5173, undefined, t261641, uint32_t(1)); })})); t261639->push(listed({TX(4888), ({ const Value t261642[] = {get(now4_105164, NM(1975), SITE(171272))}; call(G.cond_5173, undefined, t261642, uint32_t(1)); })})); spread(t261639, (truthy(get(k_105157, NM(1974), SITE(171274))) ? listed({listed({TX(16209), ({ const Value t261643[] = {get(now4_105164, NM(1977), SITE(171273))}; call(G.cond_5173, undefined, t261643, uint32_t(1)); })})}) : Value(array()))); t261639->push(listed({TX(16210), (truthy(({ Value t261651 = get(get(s2_105153, NM(1969), SITE(171284)), NM(2062), SITE(171285)); element(t261651, get(c2_105156, NM(135), SITE(171286))); })) ? ({ const Value t261644[] = {({ Value t261645 = get(get(s2_105153, NM(1969), SITE(171275)), NM(2062), SITE(171276)); element(t261645, get(c2_105156, NM(135), SITE(171277))); }), Value(3.0)}; call(G.sec5_4919, undefined, t261644, uint32_t(2)); }) : (truthy(({ Value t261649; t261649 = ({ const Value t261650 = get(get(s2_105153, NM(1969), SITE(171281)), NM(1097), SITE(171282)); if (t261650.none()) goto L261648; element(t261650, get(c2_105156, NM(135), SITE(171283))); }); L261648: t261649; })) ? add(({ const Value t261646[] = {({ Value t261647 = get(get(s2_105153, NM(1969), SITE(171278)), NM(1097), SITE(171279)); element(t261647, get(c2_105156, NM(135), SITE(171280))); }), Value(3.0)}; call(G.sec5_4919, undefined, t261646, uint32_t(2)); }), TX(16211)) : TX(16212)))})); spread(t261639, (truthy(({ Value t261655; t261655 = ({ const Value t261656 = get(get(s2_105153, NM(1969), SITE(171290)), NM(352), SITE(171291)); if (t261656.none()) goto L261654; element(t261656, get(c2_105156, NM(135), SITE(171292))); }); L261654: t261655; })) ? listed({listed({TX(16213), ({ const Value t261652[] = {({ Value t261653 = get(get(s2_105153, NM(1969), SITE(171287)), NM(352), SITE(171288)); element(t261653, get(c2_105156, NM(135), SITE(171289))); }), Value(3.0)}; call(G.sec5_4919, undefined, t261652, uint32_t(2)); })})}) : Value(array()))); t261639->push(listed({TX(3696), ({ const Value t261657[] = {get(s2_105153, NM(1942), SITE(171293))}; call(G.money_4917, undefined, t261657, uint32_t(1)); })})); Value{t261639}; }), g_105155, listed({TX(2937)})});
}
// DEEP 161482
Value w19246(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.DEEP5_5207);
}
// pumping 161489
Value w19253(const Call& c) { Globals& G = *now_; (void)c;      
return G.pumping_5214;
}
// function 163472
Value w19473(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106002 = c[0]; 
(void)({ const Value t263923 = p2_106002; ({ const Value t263924[] = {listed({listed({Value(0.0), Value((-0.06))}), listed({Value(0.0), Value((-0.19))})}), G.BRASS_5275, Value(0.008)}; invoke(t263923, NM(198), SITE(173570), t263924, uint32_t(3)); }); });
(void)({ const Value t263925 = p2_106002; ({ const Value t263926[] = {Value(0.0), Value((-0.2)), Value(0.03), G.BRASS_5275}; invoke(t263925, NM(137), SITE(173571), t263926, uint32_t(4)); }); });
return undefined;
}
// function 163528
Value w19491(const Call& c) { (void)c;     Value c2_106038 = c[0]; 
if (!equal(get(get(c2_106038, NM(77), SITE(173641)), NM(2262), SITE(173642)), TX(3993))) {
return undefined;
}
(void)({ const Value t263998 = c2_106038; ({ const Value t263999[] = {TX(3993), Value(function(w19492, "", 1, {c2_106038}, 2))}; invoke(t263998, NM(2264), SITE(173643), t263999, uint32_t(2)); }); });
return undefined;
}
// plan 163958
Value w19614(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan7_7245;
}
// cold2 164577
Value w19674(const Call& c) { Globals& G = *now_; (void)c;     Value p_106400 = c[0]; Value t_106401 = c[1]; Value t264924 = c[2]; if (t264924.undef()) t264924 = Value(object()); Value s2_106402 = t264924; 
(void)({ const Value t264925 = p_106400; ({ const Value t264926[] = {Value(0.28), Value(0.34), Value(0.5)}; invoke(t264925, NM(330), SITE(174399), t264926, uint32_t(3)); }); });
(void)({ const Value t264927 = p_106400; ({ const Value t264928[] = {Value(0.0), Value(0.03), Value(0.55), Value(1.21), ({ const Value t264929 = p_106400; ({ const Value t264930[] = {Value(0.0), Value(0.0), Value(0.55), Value(0.0), listed({Value(0.0), TX(16635)}), listed({Value(0.35), TX(16636)}), listed({Value(1.0), TX(16637)})}; invoke(t264929, NM(251), SITE(174400), t264930, uint32_t(7)); }); }), Value(1.0), Value(0.035)}; invoke(t264927, NM(152), SITE(174401), t264928, uint32_t(7)); }); });
(void)({ const Value t264931 = p_106400; ({ const Value t264932[] = {listed({listed({Value(0.01), Value(0.86)}), listed({Value(0.54), Value(0.86)})}), G.INK13_5351, Value(0.01)}; invoke(t264931, NM(198), SITE(174402), t264932, uint32_t(3)); }); });
for (Walk t264933(listed({Value(0.62), Value(0.92)})); t264933.next();) { Value y_106403 = t264933.now();
(void)({ const Value t264934 = p_106400; ({ const Value t264935[] = {Value(0.05), y_106403, Value(0.025), Value(0.16), TX(4271), Value(1.0), Value(0.01)}; invoke(t264934, NM(152), SITE(174403), t264935, uint32_t(7)); }); });
}
if (truthy(get(s2_106402, NM(388), SITE(174404)))) {
{
(void)({ const Value t264936 = p_106400; ({ const Value t264937[] = {Value(0.03), Value(0.06), Value(0.49), Value(0.78), TX(16638), Value(1.0), Value(0.01)}; invoke(t264936, NM(152), SITE(174405), t264937, uint32_t(7)); }); });
(void)({ const Value t264938 = p_106400; ({ const Value t264939[] = {Value(0.27), Value(0.45), Value(0.8), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5)}; invoke(t264938, NM(329), SITE(174406), t264939, uint32_t(5)); }); });
for (Walk t264940(listed({Value(0.3), Value(0.55)})); t264940.next();) { Value y_106404 = t264940.now();
(void)({ const Value t264941 = p_106400; ({ const Value t264942[] = {listed({listed({Value(0.04), y_106404}), listed({Value(0.51), y_106404})}), TX(4087), Value(0.008)}; invoke(t264941, NM(198), SITE(174407), t264942, uint32_t(3)); }); });
}
(void)({ const Value t264943 = p_106400; ({ const Value t264944[] = {Value(0.1), Value(0.3), Value(0.06), Value(0.16), TX(3866)}; invoke(t264943, NM(152), SITE(174408), t264944, uint32_t(5)); }); });
(void)({ const Value t264945 = p_106400; ({ const Value t264946[] = {Value(0.2), Value(0.3), Value(0.05), Value(0.12), TX(16639)}; invoke(t264945, NM(152), SITE(174409), t264946, uint32_t(5)); }); });
(void)({ const Value t264947 = p_106400; ({ const Value t264948[] = {Value(0.36), Value(0.55), Value(function(w19675, "", 1, {}, 2)), Value(0.0), Value(0.55)}; invoke(t264947, NM(447), SITE(174410), t264948, uint32_t(5)); }); });
(void)({ const Value t264949 = p_106400; ({ const Value t264950[] = {Value(0.12), Value(0.55), Value(0.13), Value(0.07), TX(4219)}; invoke(t264949, NM(152), SITE(174411), t264950, uint32_t(5)); }); });
(void)({ const Value t264951 = p_106400; ({ const Value t264952[] = {Value((-0.045)), Value(0.05), Value(0.05), Value(0.8), TX(16640), Value(1.0), Value(0.01)}; invoke(t264951, NM(152), SITE(174412), t264952, uint32_t(7)); }); });
return undefined;
}
}
(void)({ const Value t264953 = p_106400; ({ const Value t264954[] = {Value(0.12), Value(0.56), Value(0.3), Value(0.22), TX(4371), TX(3811), Value(0.0), Value(0.004)}; invoke(t264953, NM(152), SITE(174413), t264954, uint32_t(8)); }); });
(void)({ const Value t264955 = listed({TX(16641), TX(16642), TX(16643), TX(16644)}); ({ const Value t264956[] = {Value(function(w19676, "", 2, {p_106400}, 2))}; invoke(t264955, NM(21), SITE(174414), t264956, uint32_t(1)); }); });
(void)({ const Value t264957 = p_106400; ({ const Value t264958[] = {listed({listed({Value(0.14), Value(0.745)}), listed({Value(0.21), Value(0.745)})}), TX(4286), Value(0.005)}; invoke(t264957, NM(198), SITE(174415), t264958, uint32_t(3)); }); });
(void)({ const Value t264959 = p_106400; ({ const Value t264960[] = {Value(0.27), Value(0.775), Value(0.014), TX(3939)}; invoke(t264959, NM(137), SITE(174416), t264960, uint32_t(4)); }); });
(void)({ const Value t264961 = listed({listed({TX(1786), Value(0.36), Value(1.12), TX(1673)}), listed({TX(3939), Value(0.3), Value(1.06), TX(5189)}), listed({TX(4277), Value(0.42), Value(1.02), TX(1450)})}); ({ const Value t264962[] = {Value(function(w19677, "", 1, {p_106400}, 2))}; invoke(t264961, NM(21), SITE(174417), t264962, uint32_t(1)); }); });
(void)({ const Value t264963 = p_106400; ({ const Value t264964[] = {Value(0.1), Value(0.22), Value(0.16), Value(0.11), TX(16645), TX(4219), Value(0.0), Value(0.012)}; invoke(t264963, NM(152), SITE(174418), t264964, uint32_t(8)); }); });
(void)({ const Value t264965 = p_106400; ({ const Value t264966[] = {Value(15.0), Value(0.15), Value(0.235), Value(0.024), made(SHAPE(918), {Value(1.0)})}; invoke(t264965, NM(957), SITE(174419), t264966, uint32_t(5)); }); });
(void)({ const Value t264967 = p_106400; ({ const Value t264968[] = {Value(0.18), Value(0.335), Value(0.012), TX(16646)}; invoke(t264967, NM(137), SITE(174420), t264968, uint32_t(4)); }); });
return undefined;
}
// shaft 164681
Value w19689(const Call& c) { (void)c;     Value p_106438 = c[0]; 
(void)({ const Value t265108 = p_106438; ({ const Value t265109[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(4073)}; invoke(t265108, NM(152), SITE(174485), t265109, uint32_t(5)); }); });
(void)({ const double t265110 = 0.03; set(get(p_106438, NM(7), SITE(174486)), NM(177), Value(t265110), SITE(174487)); t265110; });
{ Box* n3_106439 = box(Value(0.0));
for (bool t265111 = false;; t265111 = true) { if (t265111) { n3_106439 = box(n3_106439->v); (n3_106439->v = Value((num(n3_106439->v) + 1.0)));
 } if (!less(n3_106439->v, Value(9.0), 0)) break;
(void)({ const Value t265112 = p_106438; ({ const Value t265113[] = {Value((0.045 + (num(n3_106439->v) * 0.031))), Value(0.13), Value(function(w19690, "", 1, {Value(reinterpret_cast<uint64_t>(n3_106439), 0)}, 2)), Value(0.5)}; invoke(t265112, NM(447), SITE(174488), t265113, uint32_t(4)); }); });
} }
(void)({ const Value t265114 = p_106438; ({ const Value t265115[] = {listed({listed({Value(0.03), Value(0.13)}), listed({Value(0.31), Value(0.13)})}), TX(16678), Value(0.006)}; invoke(t265114, NM(198), SITE(174489), t265115, uint32_t(3)); }); });
for (Walk t265116(listed({Value(0.03), Value(0.31)})); t265116.next();) { Value a2_106441 = t265116.now();
(void)({ const Value t265117 = p_106438; ({ const Value t265118[] = {a2_106441, Value(0.13), Value(0.026), TX(1676)}; invoke(t265117, NM(137), SITE(174490), t265118, uint32_t(4)); }); });
}
for (Walk t265119(listed({Value(0.08), Value(0.26)})); t265119.next();) { Value a2_106442 = t265119.now();
(void)({ const Value t265120 = p_106438; ({ const Value t265121[] = {listed({listed({a2_106442, Value(0.02)}), listed({a2_106442, Value(0.11)})}), TX(4271), Value(0.008)}; invoke(t265120, NM(198), SITE(174491), t265121, uint32_t(3)); }); });
}
(void)({ const Value t265122 = p_106438; ({ const Value t265123[] = {Value(0.1), Value(0.025), Value(0.14), Value(0.07), TX(4269), Value(1.0), Value(0.004)}; invoke(t265122, NM(152), SITE(174492), t265123, uint32_t(7)); }); });
(void)({ const Value t265124 = p_106438; ({ const Value t265125[] = {TX(16679), Value(0.17), Value(0.064), Value(0.023), TX(4352)}; invoke(t265124, NM(147), SITE(174493), t265125, uint32_t(5)); }); });
(void)({ const Value t265126 = p_106438; ({ const Value t265127[] = {TX(16680), Value(0.17), Value(0.036), Value(0.023), TX(4352)}; invoke(t265126, NM(147), SITE(174494), t265127, uint32_t(5)); }); });
return undefined;
}
// function 165113
Value w19714(const Call& c) { (void)c;   const Value t_106512 = c.fn->held_()[0];  Value p_106516 = c[0]; 
double f3_106517 = (0.5 + (0.5 * std::sin((num(t_106512) * 40.0))));
(void)({ const Value t265312 = p_106516; ({ const Value t265313[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((-0.03)), Value(((0.02 * f3_106517) + 0.006))}), listed({Value((-0.024)), Value((-0.012))})}), TX(16706), Value(0.0)}; invoke(t265312, NM(236), SITE(174616), t265313, uint32_t(3)); }); });
(void)({ const Value t265314 = p_106516; ({ const Value t265315[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.03), Value(((0.02 * f3_106517) + 0.006))}), listed({Value(0.024), Value((-0.012))})}), TX(16706), Value(0.0)}; invoke(t265314, NM(236), SITE(174617), t265315, uint32_t(3)); }); });
return undefined;
}
// play 165998
Value w19895(const Call& c) { (void)c;   const Value d_106971 = c.fn->held_()[0];  Value c2_106973 = c[0]; 
return f5996(c2_106973, d_106971);
}
// function 166179
Value w19913(const Call& c) { Globals& G = *now_; (void)c;     Value p3_107012 = c[0]; 
(void)({ const Value t266691 = p3_107012; ({ const Value t266692[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.15), Value(0.0)})}), TX(1688), Value(0.016)}; invoke(t266691, NM(198), SITE(175516), t266692, uint32_t(3)); }); });
(void)({ const Value t266693 = p3_107012; ({ const Value t266694[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.15), Value(0.0)})}), TX(1712), Value(0.009)}; invoke(t266693, NM(198), SITE(175517), t266694, uint32_t(3)); }); });
(void)({ const Value t266695 = p3_107012; ({ const Value t266696[] = {Value(0.143), Value((-0.006)), Value(0.012), Value(0.012), TX(1712), Value(0.0)}; invoke(t266695, NM(152), SITE(175518), t266696, uint32_t(6)); }); });
(void)({ const Value t266697 = p3_107012; ({ const Value t266698[] = {Value((-0.1)), Value((-0.018)), Value(0.105), Value(0.036), TX(16740), G.INK14_5400, Value(0.012)}; invoke(t266697, NM(152), SITE(175519), t266698, uint32_t(7)); }); });
(void)({ const Value t266699 = p3_107012; ({ const Value t266700[] = {TX(16), Value((-0.05)), Value((-0.009)), Value(0.022), TX(5948)}; invoke(t266699, NM(147), SITE(175520), t266700, uint32_t(5)); }); });
return undefined;
}
// view 167150
Value w19951(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_107138 = c.fn->held_()[0];  Value t_107143 = c[0]; 
return ({ const Value t266875 = a2_107138; ({ const Value t266876[] = {add(t_107143, Value(G.HALF8_5474))}; invoke(t266875, NM(337), SITE(175641), t266876, uint32_t(1)); }); });
}
// function 167607
Value w20007(const Call& c) { (void)c;     Value c2_107271 = c[0]; 
return get(get(c2_107271, NM(441), SITE(175833)), NM(957), SITE(175834));
}
// at 167635
Value w20019(const Call& c) { Globals& G = *now_; (void)c;   const Value w_107301 = c.fn->held_()[0]; const Value t0_107302 = c.fn->held_()[1]; const double x_107300 = num(c.fn->held_()[2]);  Value t_107304 = c[0]; 
return made(SHAPE(2683), {({ const Value t267204 = w_107301; ({ const Value t267205[] = {t_107304}; invoke(t267204, NM(53), SITE(175905), t267205, uint32_t(1)); }); }), made(SHAPE(2692), {(less(t_107304, add(t0_107302, Value(1.39)), 1) ? Value(1.0) : ({ 0.0; undefined; })), Value((less(t_107304, add(t0_107302, Value(1.7)), 1) ? 0.05 : 1.0))}), (truthy(({ const Value t267206[] = {t_107304, t0_107302, add(t0_107302, Value(1.8))}; call(G.on9_5487, undefined, t267206, uint32_t(3)); })) ? listed({Value(function(w20020, "", 1, {t_107304, t0_107302, Value(x_107300)}, 2))}) : Value(array()))});
}
// function 167716
Value w20040(const Call& c) { (void)c;   const double a2_107365 = num(c.fn->held_()[0]); const Value f3_107371 = c.fn->held_()[1]; const double b_107372 = num(c.fn->held_()[2]);  Value p_107373 = c[0]; 
return ({ const Value t267394 = p_107373; ({ const Value t267395[] = {Value((a2_107365 + 0.32)), Value((Jmax(0.015, (0.95 * (1.0 - (num(f3_107371) * num(f3_107371))))) + b_107372)), Value(function(w20041, "", 1, {f3_107371}, 2))}; invoke(t267394, NM(447), SITE(176049), t267395, uint32_t(3)); }); });
}
// function 167814
Value w20067(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107451 = c[0]; 
const Value t267611 = c2_107451; needObject(t267611); Value P15_107452 = get(t267611, NM(663), SITE(176222)); Value G17_107453 = get(t267611, NM(441), SITE(176223)); double d_107454 = (truthy(get(G17_107453, NM(582), SITE(176224))) ? 1.0 : (-1.0)); Value x_107455 = add(get(G17_107453, NM(154), SITE(176225)), Value((d_107454 * 0.95))); double b_107456 = 1.0; double UP3_107457 = 3.62; double t1_107458 = (b_107456 + UP3_107457); Value w_107459 = ({ const Value t267612[] = {TX(2931), get(P15_107452, NM(465), SITE(176226))}; construct(G.Way2_5242, t267612, uint32_t(2)); });
(void)({ const Value t267619 = ({ const Value t267617 = ({ const Value t267615 = ({ const Value t267613 = w_107459; ({ const Value t267614[] = {Value((-1.0))}; invoke(t267613, NM(674), SITE(176227), t267614, uint32_t(1)); }); }); ({ const Value t267616[] = {TX(4125), Value((t1_107458 + 0.3)), made(SHAPE(118), {TX(97)})}; invoke(t267615, NM(949), SITE(176228), t267616, uint32_t(3)); }); }); ({ const Value t267618[] = {add(x_107455, Value(0.5)), Value(1.2)}; invoke(t267617, NM(945), SITE(176229), t267618, uint32_t(2)); }); }); ({ const Value t267620[] = {Value((-1.0))}; invoke(t267619, NM(674), SITE(176230), t267620, uint32_t(1)); }); });
(void)({ const Value t267627 = ({ const Value t267625 = ({ const Value t267623 = ({ const Value t267621 = w_107459; ({ const Value t267622[] = {TX(202), Value(2.8), made(SHAPE(118), {TX(6835)})}; invoke(t267621, NM(949), SITE(176231), t267622, uint32_t(3)); }); }); ({ const Value t267624[] = {TX(807), Value(0.6)}; invoke(t267623, NM(949), SITE(176232), t267624, uint32_t(2)); }); }); ({ const Value t267626[] = {get(P15_107452, NM(465), SITE(176233)), Value(1.2)}; invoke(t267625, NM(945), SITE(176234), t267626, uint32_t(2)); }); }); ({ const Value t267628[] = {Value((-1.0))}; invoke(t267627, NM(674), SITE(176235), t267628, uint32_t(1)); }); });
Value t3_107460 = add(get(w_107459, NM(147), SITE(176236)), Value(0.3)); double DOWN4_107461 = 2.4;
(void)({ const Value t267631 = ({ const Value t267629 = w_107459; ({ const Value t267630[] = {TX(4125), Value((DOWN4_107461 + 1.1)), made(SHAPE(118), {TX(97)})}; invoke(t267629, NM(949), SITE(176237), t267630, uint32_t(3)); }); }); invoke(t267631, NM(75), SITE(176238), nullptr, uint32_t(0)); });

return made(SHAPE(2635), {get(w_107459, NM(147), SITE(176239)), Value(array()), listed({listed({Value(b_107456), TX(4463), Value(0.0), Value(0.5)}), listed({add(t3_107460, Value(0.15)), TX(3976), Value(0.0), Value(0.5), Value((num(add(t3_107460, Value(DOWN4_107461))) - 0.08))})}), Value(function(w20069, "at", 1, {w_107459, Value(b_107456), Value(UP3_107457), t3_107460, Value(DOWN4_107461)}, 2))});
}
// function 167851
Value w20090(const Call& c) { (void)c;     Value c2_107486 = c[0]; 
return get(c2_107486, NM(1297), SITE(176275));
}
// function 168417
Value w20159(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value n4_107679 = c[0]; 
return ({ const Value t268251 = get(self, NM(4040), SITE(176770)); ({ const Value t268252[] = {n4_107679}; invoke(t268251, NM(57), SITE(176771), t268252, uint32_t(1)); }); });
}
// function 168789
Value w20198(const Call& c) { (void)c;   const Value q2_107789 = c.fn->held_()[0]; const Value now4_107786 = c.fn->held_()[1];   
return Value(({ Value t268837 = element(q2_107789, 4.0); (num(t268837) - num(call(now4_107786, undefined, nullptr, uint32_t(0)))); }));
}
// back 168822
Value w20206(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t268867 = null; set(self, NM(522), t268867, SITE(177432)); t268867; });
return undefined;
}
// function 169742
Value w20384(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_108295 = c.fn->held_()[0];  Value p2_108298 = c[0]; 
return ({ const Value t270268[] = {p2_108298, h4_108295}; call(G.lid5_5574, undefined, t270268, uint32_t(2)); });
}
// lamp 171599
Value w20610(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t272842 = self; needObject(t272842); Value x_109242 = get(t272842, NM(7), SITE(180734)); Value L3_109243 = get(t272842, NM(186), SITE(180735)); Value T5_109244 = get(t272842, NM(550), SITE(180736)); Value q2_109245 = get(L3_109243, NM(272), SITE(180737)); double y_109246 = ({ Value t272845 = get(q2_109245, NM(8), SITE(180738)); (num(t272845) - ({ Value t272844 = get(get(self, NM(1366), SITE(180739)), NM(878), SITE(180740)); (num(t272844) * num(({ Value t272843 = get(q2_109245, NM(8), SITE(180741)); add(t272843, Value((num(get(q2_109245, NM(152), SITE(180742))) * 2.2))); }))); })); }); double a2_109247 = ({ double t272846 = (0.0042 * std::sin((num(T5_109244) * 0.71))); (t272846 + (0.0028 * std::sin(((num(T5_109244) * 0.43) + 1.3)))); }); Value p_109248 = ({ const Value t272847[] = {x_109242, get(q2_109245, NM(152), SITE(180743))}; construct(G.Pen5_5651, t272847, uint32_t(2)); });
if ((y_109246 < ((-num(get(q2_109245, NM(152), SITE(180744)))) * 1.9))) {
return undefined;
}
(void)({ const Value t272848 = x_109242; invoke(t272848, NM(31), SITE(180745), nullptr, uint32_t(0)); });
(void)({ const Value t272849 = x_109242; ({ const Value t272850[] = {get(q2_109245, NM(7), SITE(180746)), Value((-40.0))}; invoke(t272849, NM(195), SITE(180747), t272850, uint32_t(2)); }); });
(void)({ const Value t272851 = x_109242; ({ const Value t272852[] = {Value(a2_109247)}; invoke(t272851, NM(583), SITE(180748), t272852, uint32_t(1)); }); });
(void)({ const Value t272853 = p_109248; ({ const Value t272854[] = {Value(0.0), Value((y_109246 + 40.0)), Value(function(w20611, "", 1, {Value(y_109246), q2_109245}, 2))}; invoke(t272853, NM(53), SITE(180749), t272854, uint32_t(3)); }); });
(void)({ const Value t272855 = x_109242; invoke(t272855, NM(38), SITE(180750), nullptr, uint32_t(0)); });
return undefined;
}
// function 171746
Value w20642(const Call& c) { Globals& G = *now_; (void)c;   const Value b_109328 = c.fn->held_()[0]; const double h4_109324 = num(c.fn->held_()[1]); Box* z_109358 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double th2_109322 = num(c.fn->held_()[3]);  Value p2_109360 = c[0]; 
Value u_109361 = ({ const Value t273116[] = {Value(0.052), Value((-0.098)), b_109328}; call(G.mix35_5655, undefined, t273116, uint32_t(3)); });
(void)({ const Value t273117 = p2_109360; ({ const Value t273118[] = {listed({listed({u_109361, Value((((-h4_109324) / 2.0) - 0.0015))}), listed({add(u_109361, Value(0.002)), Value((less(z_109358->v, Value((th2_109322 - 0.004)), 1) ? ((h4_109324 / 2.0) + 0.001) : ((-h4_109324) / 2.0)))})}), (less(z_109358->v, Value((th2_109322 - 0.004)), 1) ? TX(17340) : TX(17341)), Value(0.0062)}; invoke(t273117, NM(198), SITE(180898), t273118, uint32_t(3)); }); });
return undefined;
}
// bar3 171790
Value f20656(double v0_109425, double v1_109426, double W9_109427, Value col_109428, Value x_109399, Value k_109380, Value x02_109400, Value x12_109402, Value y02_109401, Value y12_109403) { 
(void)({ const Value t273196 = col_109428; set(x_109399, NM(173), t273196, SITE(180937)); t273196; });
(void)({ const double t273197 = (W9_109427 * num(k_109380)); set(x_109399, NM(177), Value(t273197), SITE(180938)); t273197; });
(void)({ const Value t273198 = x_109399; invoke(t273198, NM(174), SITE(180939), nullptr, uint32_t(0)); });
(void)({ const Value t273199 = x_109399; ({ Arr* t273200 = array(1); spread(t273200, f20655(v0_109425, x02_109400, x12_109402, y02_109401, y12_109403)); const Value t273200r = invoke(t273199, NM(181), SITE(180940), t273200->a, uint32_t(t273200->n)); keep(t273200); t273200r; }); });
(void)({ const Value t273201 = x_109399; ({ Arr* t273202 = array(1); spread(t273202, f20655(v1_109426, x02_109400, x12_109402, y02_109401, y12_109403)); const Value t273202r = invoke(t273201, NM(180), SITE(180941), t273202->a, uint32_t(t273202->n)); keep(t273202); t273202r; }); });
(void)({ const Value t273203 = x_109399; invoke(t273203, NM(178), SITE(180942), nullptr, uint32_t(0)); });
return undefined;
}
// function 172231
Value w20714(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e2_109613 = c[0]; 
return Value(({ Value t273731 = element(e2_109613, 0.0); less(t273731, get(self, NM(147), SITE(181352)), 2); }));
}
// put 172365
Value w20728(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_109644 = c[0]; 
(void)({ const Value t273832 = get(self, NM(107), SITE(181438)); ({ const Value t273833[] = {TX(4863), get(d_109644, NM(37), SITE(181439))}; invoke(t273832, NM(2404), SITE(181440), t273833, uint32_t(2)); }); });
if (({ Value t273837 = ({ Value t273835; t273835 = ({ const Value t273836 = get(self, NM(232), SITE(181441)); if (t273836.none()) goto L273834; get(t273836, NM(208), SITE(181442)); }); L273834: t273835; }); equal(t273837, get(d_109644, NM(208), SITE(181443))); })) {
{
(void)({ const Value t273838 = d_109644; set(self, NM(232), t273838, SITE(181444)); t273838; });
return undefined;
}
}
(void)({ const Value t273839 = self; ({ const Value t273840[] = {d_109644, ({ Value t273841 = lengthOf(get(d_109644, NM(2326), SITE(181445)), SITE(181446)); f6262(t273841, get(d_109644, NM(3210), SITE(181447))); }), Value(true)}; invoke(t273839, NM(1215), SITE(181448), t273840, uint32_t(3)); }); });
return undefined;
}
// outside 172484
Value w20745(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_109727 = c[0]; 
const Value t274069 = self; needObject(t274069); Value k_109728 = get(t274069, NM(158), SITE(181566)); Value g_109729 = get(t274069, NM(251), SITE(181567)); Value t_109730 = get(t274069, NM(147), SITE(181568)); Value P15_109731 = get(t274069, NM(663), SITE(181569)); const Value t274070 = listOf(G.PANE3_5709); Value a2_109732 = element(t274070, 0.0); Value y02_109733 = element(t274070, 1.0); Value pw_109734 = element(t274070, 2.0); Value ph_109735 = element(t274070, 3.0); double X_109736 = Jround((num(a2_109732) * num(k_109728))); double Y_109737 = Jround(({ Value t274071 = get(self, NM(239), SITE(181570)); (num(t274071) - (num(add(y02_109733, ph_109735)) * num(k_109728))); })); Value w_109738 = get(get(self, NM(291), SITE(181571)), NM(27), SITE(181572)); Value h4_109739 = get(get(self, NM(291), SITE(181573)), NM(40), SITE(181574)); Value fall3_109740 = (truthy(({ const Value t274073 = get(self, NM(541), SITE(181575)); truthy(t274073) ? t274073 : Value(!truthy(get(self, NM(950), SITE(181576)))); })) ? Value(1.0) : ({ const Value t274072[] = {t_109730, Value(1.6), Value(7.6)}; call(G.st3_5683, undefined, t274072, uint32_t(3)); })); double X02_109741 = (X_109736 + (num(w_109738) / 2.0)); double Y02_109742 = ({ Value t274074 = add(Value(Y_109737), h4_109739); (num(t274074) - (G.DOWN3_5711 * num(g_109729))); }); Value live3_109743 = get(self, NM(950), SITE(181577));
(void)({ const Value t274075 = x_109727; invoke(t274075, NM(31), SITE(181578), nullptr, uint32_t(0)); });
(void)({ const Value t274076 = x_109727; invoke(t274076, NM(174), SITE(181579), nullptr, uint32_t(0)); });
(void)({ const Value t274077 = x_109727; ({ const Value t274078[] = {Value(X_109736), Value(Y_109737), w_109738, h4_109739}; invoke(t274077, NM(229), SITE(181580), t274078, uint32_t(4)); }); });
(void)({ const Value t274079 = x_109727; invoke(t274079, NM(305), SITE(181581), nullptr, uint32_t(0)); });
(void)({ const Value t274080 = x_109727; ({ const Value t274081[] = {get(self, NM(291), SITE(181582)), Value(X_109736), Value(Y_109737)}; invoke(t274080, NM(46), SITE(181583), t274081, uint32_t(3)); }); });
(void)({ const Value t274082 = fall3_109740; set(x_109727, NM(45), t274082, SITE(181584)); t274082; });
(void)({ const Value t274083 = x_109727; ({ const Value t274084[] = {get(self, NM(258), SITE(181585)), Value(X_109736), Value(Y_109737)}; invoke(t274083, NM(46), SITE(181586), t274084, uint32_t(3)); }); });
(void)({ const double t274085 = 1.0; set(x_109727, NM(45), Value(t274085), SITE(181587)); t274085; });
double n3_109744 = 6.0; double W9_109745 = (std::ceil((num(w_109738) / n3_109744)) + 3.0); double H6_109746 = (std::ceil((num(h4_109739) / n3_109744)) + 3.0); Value m3_109747 = ({ const Value t274087 = self; Value t274086 = get(t274087, NM(218), SITE(181588)); if (!truthy(t274086)) { t274086 = ({ const Value t274088 = global(NM(5), SITE(181590)); ({ const Value t274089[] = {TX(18)}; invoke(t274088, NM(39), SITE(181591), t274089, uint32_t(1)); }); }); set(t274087, NM(218), t274086, SITE(181589)); } t274086; });
if ((!equal(get(m3_109747, NM(27), SITE(181592)), Value(W9_109745)) || !equal(get(m3_109747, NM(40), SITE(181593)), Value(H6_109746)))) {
{
(void)({ const double t274090 = W9_109745; set(m3_109747, NM(27), Value(t274090), SITE(181594)); t274090; });
(void)({ const double t274091 = H6_109746; set(m3_109747, NM(40), Value(t274091), SITE(181595)); t274091; });
}
}
Value y_109748 = ({ const Value t274092 = m3_109747; ({ const Value t274093[] = {TX(19)}; invoke(t274092, NM(41), SITE(181596), t274093, uint32_t(1)); }); }); Value e_109749 = (truthy(live3_109743) ? ({ const Value t274094[] = {t_109730, Value(0.2), Value(5.0)}; call(G.st3_5683, undefined, t274094, uint32_t(3)); }) : Value(1.0)); Value on13_109750 = (truthy(live3_109743) ? ({ const Value t274095[] = {t_109730, Value(2.2), Value(2.9)}; call(G.st3_5683, undefined, t274095, uint32_t(3)); }) : Value(1.0));
(void)({ const Value t274096 = TX(101); set(y_109748, NM(235), t274096, SITE(181597)); t274096; });
(void)({ const Value t274099 = glue({TX(2448), ({ const Value t274097 = listed({listed({Value(176.0), Value(74.0)}), listed({Value(166.0), Value(90.0)}), listed({Value(178.0), Value(146.0)})}); ({ const Value t274098[] = {Value(function(w20746, "", 1, {e_109749}, 2))}; invoke(t274097, NM(16), SITE(181598), t274098, uint32_t(1)); }); }), TX(21)}); set(y_109748, NM(25), t274099, SITE(181599)); t274099; });
(void)({ const Value t274100 = y_109748; ({ const Value t274101[] = {Value(0.0), Value(0.0), Value(W9_109745), Value(H6_109746)}; invoke(t274100, NM(44), SITE(181600), t274101, uint32_t(4)); }); });
(void)({ const Value t274102 = TX(332); set(y_109748, NM(235), t274102, SITE(181601)); t274102; });

for (Walk t274103(({ const Value t274105 = get(G.PLACES7_5648, NM(2975), SITE(181602)); ({ const Value t274106[] = {Value(object())}; invoke(t274105, NM(273), SITE(181603), t274106, uint32_t(1)); }); })); t274103.next();) { const Value t274104 = listOf(t274103.now()); Value u_109762 = element(t274104, 0.0); Value v_109763 = element(t274104, 1.0); Value rx_109764 = element(t274104, 2.0); Value ry_109765 = element(t274104, 3.0); Value col_109766 = element(t274104, 4.0); Value al_109767 = element(t274104, 5.0);
(void)f20747(u_109762, v_109763, rx_109764, ry_109765, col_109766, ((num(al_109767) * num(on13_109750)) * 0.9), y_109748, X02_109741, g_109729, X_109736, n3_109744, Y02_109742, Y_109737);
}
Value fire4_109752 = (truthy(({ const Value t274111 = live3_109743; !truthy(t274111) ? t274111 : Value(!looseEqual(get(P15_109731, NM(1232), SITE(181606)), null)); })) ? ({ const Value t274109 = ({ const Value t274107 = G.FIRE_5722; ({ const Value t274108[] = {Value(function(w20748, "", 1, {t_109730, P15_109731}, 2))}; invoke(t274107, NM(16), SITE(181604), t274108, uint32_t(1)); }); }); ({ const Value t274110[] = {Value(function(w20749, "", 1, {}, 2))}; invoke(t274109, NM(52), SITE(181605), t274110, uint32_t(1)); }); }) : Value(array()));
for (Walk t274112(fire4_109752); t274112.next();) { const Value t274113 = listOf(t274112.now()); Value u_109770 = element(t274113, 0.0); const Value t274114 = listOf(element(t274113, 1.0)); Value fx2_109771 = element(t274114, 1.0); Value fy2_109772 = element(t274114, 2.0); Value r_109773 = element(t274114, 3.0); Value col_109774 = element(t274114, 4.0);
{
double q2_109775 = ({ Value t274117 = ({ const Value t274115[] = {u_109770, Value(0.0), Value(0.14)}; call(G.st3_5683, undefined, t274115, uint32_t(3)); }); (num(t274117) * (1.0 - num(({ const Value t274116[] = {u_109770, Value(0.3), Value(2.1)}; call(G.st3_5683, undefined, t274116, uint32_t(3)); })))); });
(void)({ double t274118 = (3.4 * num(r_109773)); f20747(fx2_109771, fy2_109772, Value(t274118), Value((3.0 * num(r_109773))), col_109774, (0.4 * q2_109775), y_109748, X02_109741, g_109729, X_109736, n3_109744, Y02_109742, Y_109737); });
(void)f20747(fx2_109771, Value(0.0), Value((4.0 * num(r_109773))), Value(0.9), col_109774, (0.3 * q2_109775), y_109748, X02_109741, g_109729, X_109736, n3_109744, Y02_109742, Y_109737);
}
}
(void)({ const Value t274119 = TX(1916); set(x_109727, NM(235), t274119, SITE(181607)); t274119; });
(void)({ const Value t274120 = x_109727; ({ const Value t274121[] = {m3_109747, Value(0.0), Value(0.0), Value(W9_109745), Value(H6_109746), Value((X_109736 - n3_109744)), Value((Y_109737 - n3_109744)), Value((W9_109745 * n3_109744)), Value((H6_109746 * n3_109744))}; invoke(t274120, NM(46), SITE(181608), t274121, uint32_t(9)); }); });
(void)({ const Value t274122 = TX(101); set(x_109727, NM(235), t274122, SITE(181609)); t274122; });
Value p_109753 = ({ const Value t274123[] = {x_109727, g_109729}; construct(G.Pen7_5702, t274123, uint32_t(2)); });
(void)({ const Value t274124 = p_109753; ({ const Value t274125[] = {Value(X02_109741), Value(Y02_109742), Value(function(w20750, "", 1, {on13_109750}, 2))}; invoke(t274124, NM(53), SITE(181610), t274125, uint32_t(3)); }); });
if (truthy(lengthOf(fire4_109752, SITE(181611)))) {
{
Value c2_109778 = ({ const Value t274127 = self; Value t274126 = get(t274127, NM(3406), SITE(181612)); if (!truthy(t274126)) { t274126 = ({ const Value t274128 = global(NM(5), SITE(181614)); ({ const Value t274129[] = {TX(18)}; invoke(t274128, NM(39), SITE(181615), t274129, uint32_t(1)); }); }); set(t274127, NM(3406), t274126, SITE(181613)); } t274126; });
if ((!equal(get(c2_109778, NM(27), SITE(181616)), w_109738) || !equal(get(c2_109778, NM(40), SITE(181617)), h4_109739))) {
{
(void)({ const Value t274130 = w_109738; set(c2_109778, NM(27), t274130, SITE(181618)); t274130; });
(void)({ const Value t274131 = h4_109739; set(c2_109778, NM(40), t274131, SITE(181619)); t274131; });
}
}
Value y2_109779 = ({ const Value t274132 = c2_109778; ({ const Value t274133[] = {TX(19)}; invoke(t274132, NM(41), SITE(181620), t274133, uint32_t(1)); }); });
(void)({ const Value t274134 = y2_109779; ({ const Value t274135[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t274134, NM(1069), SITE(181621), t274135, uint32_t(6)); }); });
(void)({ const Value t274136 = TX(101); set(y2_109779, NM(235), t274136, SITE(181622)); t274136; });
(void)({ const Value t274137 = y2_109779; ({ const Value t274138[] = {Value(0.0), Value(0.0), w_109738, h4_109739}; invoke(t274137, NM(1814), SITE(181623), t274138, uint32_t(4)); }); });
(void)({ const Value t274140 = ({ const Value t274139[] = {y2_109779, g_109729}; construct(G.Pen7_5702, t274139, uint32_t(2)); }); ({ const Value t274141[] = {Value((num(w_109738) / 2.0)), Value((num(h4_109739) - (G.DOWN3_5711 * num(g_109729)))), Value(function(w20752, "", 1, {fire4_109752, self}, 2))}; invoke(t274140, NM(53), SITE(181624), t274141, uint32_t(3)); }); });
(void)({ const Value t274142 = y2_109779; ({ const Value t274143[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t274142, NM(1069), SITE(181625), t274143, uint32_t(6)); }); });
(void)({ const Value t274144 = TX(2465); set(y2_109779, NM(235), t274144, SITE(181626)); t274144; });
(void)({ const Value t274145 = y2_109779; ({ const Value t274146[] = {get(self, NM(376), SITE(181627)), Value(0.0), Value(0.0)}; invoke(t274145, NM(46), SITE(181628), t274146, uint32_t(3)); }); });
(void)({ const Value t274147 = x_109727; ({ const Value t274148[] = {c2_109778, Value(X_109736), Value(Y_109737)}; invoke(t274147, NM(46), SITE(181629), t274148, uint32_t(3)); }); });
}
}
if (truthy(live3_109743)) {
{
double many4_109783 = 74.0; double come_109784 = ({ Value t274151 = ({ const Value t274149[] = {t_109730, Value(1.1), Value(3.6)}; call(G.st3_5683, undefined, t274149, uint32_t(3)); }); (num(t274151) * (1.0 - num(({ const Value t274150[] = {t_109730, Value((num(get(P15_109731, NM(75), SITE(181630))) - 2.2)), Value((num(get(P15_109731, NM(75), SITE(181631))) - 0.2))}; call(G.st3_5683, undefined, t274150, uint32_t(3)); })))); });
(void)({ const Value t274152 = TX(17450); set(x_109727, NM(25), t274152, SITE(181632)); t274152; });
{ double j_109785 = 0.0;
for (; (j_109785 < many4_109783); (j_109785 = (j_109785 + 1.0))) {
{
bool near13_109786 = (Jmod(j_109785, 3.0) == 0.0); const Value t274154 = listOf(f61(t_109730, Value((near13_109786 ? 0.2 : 0.13)), Value(j_109785), Value(71.0))); Value u_109787 = element(t274154, 0.0); Value r_109788 = element(t274154, 1.0); double size2_109789 = ((((near13_109786 ? 1.5 : 0.9) * (0.7 + (0.6 * num(({ const Value t274155[] = {Value(3.0)}; call(r_109788, undefined, t274155, uint32_t(1)); }))))) * num(w_109738)) / 200.0); Value show4_109790 = ({ const Value t274156[] = {Value(((come_109784 * many4_109783) - Jmod((j_109785 * 29.0), many4_109783)))}; call(G.clamp51_5705, undefined, t274156, uint32_t(1)); });
if (less(show4_109790, Value(0.0), 2)) {
continue;
}
(void)({ const double t274158 = ({ double t274157 = ((near13_109786 ? 0.95 : 0.7) * num(show4_109790)); (t274157 * Jmin(1.0, ((1.0 - num(u_109787)) * 9.0))); }); set(x_109727, NM(45), Value(t274158), SITE(181633)); t274158; });
(void)({ const Value t274159 = x_109727; invoke(t274159, NM(174), SITE(181634), nullptr, uint32_t(0)); });
(void)({ const Value t274160 = x_109727; ({ const Value t274161[] = {Value(({ double t274167 = (X_109736 + (((num(({ const Value t274162[] = {Value(1.0)}; call(r_109788, undefined, t274162, uint32_t(1)); })) * 1.1) - 0.05) * num(w_109738))); (t274167 + ({ double t274166 = (((4.0 + (5.0 * num(({ const Value t274163[] = {Value(2.0)}; call(r_109788, undefined, t274163, uint32_t(1)); })))) * num(w_109738)) / 200.0); (t274166 * std::sin(({ double t274165 = (num(t_109730) * num(add(Value(0.8), ({ const Value t274164[] = {Value(4.0)}; call(r_109788, undefined, t274164, uint32_t(1)); })))); (t274165 + j_109785); }))); })); })), Value(((Y_109737 + (num(u_109787) * (num(h4_109739) * (near13_109786 ? 1.02 : 0.86)))) - 3.0)), Value(size2_109789), Value(0.0), G.TAU85_5703}; invoke(t274160, NM(190), SITE(181635), t274161, uint32_t(5)); }); });
(void)({ const Value t274168 = x_109727; invoke(t274168, NM(176), SITE(181636), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t274169 = 1.0; set(x_109727, NM(45), Value(t274169), SITE(181637)); t274169; });
}
}
(void)({ const Value t274170 = x_109727; invoke(t274170, NM(38), SITE(181638), nullptr, uint32_t(0)); });
return undefined;
}
// live 173034
Value w20816(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_110080 = c.fn->held_()[0];  Value p_110081 = c[0]; Value t_110082 = c[1]; 
(void)({ const Value t274864[] = {p_110081, get(q2_110080, NM(2750), SITE(181956)), Value(7.7), Value((-1.0))}; call(G.auto_5740, undefined, t274864, uint32_t(4)); });
(void)({ const Value t274865[] = {p_110081, Value(4.6), TX(2925), made(SHAPE(2787), {t_110082, TX(717), TX(664), TX(1789)})}; call(G.man2_5736, undefined, t274865, uint32_t(4)); });
Value u_110083 = ({ const Value t274866[] = {t_110082, Value(3.2), Value(4.2)}; call(G.st3_5683, undefined, t274866, uint32_t(3)); });
(void)({ const Value t274867[] = {p_110081, Value(5.75), TX(3366), made(SHAPE(2788), {t_110082, Value((-1.0)), Value(0.0), TX(65), Value(0.0), made(SHAPE(1423), {(truthy(u_110083) ? listed({({ const Value t274868[] = {Value(0.12), Value(0.4), u_110083}; call(G.mix38_5728, undefined, t274868, uint32_t(3)); }), ({ const Value t274869[] = {Value((-0.2)), Value((-0.12)), u_110083}; call(G.mix38_5728, undefined, t274869, uint32_t(3)); })}) : listed({Value(0.27), Value(((-0.24) + (0.02 * num(({ const Value t274870[] = {t_110082}; call(G.sin9_5731, undefined, t274870, uint32_t(1)); })))))})), (less(t_110082, Value(3.2), 0) ? listed({Value(0.05), Value((-0.5))}) : listed({Value(0.22), Value((-0.3))})), Value((0.03 + (0.05 * num(u_110083)))), Value((0.05 * num(({ const Value t274871[] = {Value((num(t_110082) * 2.1))}; call(G.sin9_5731, undefined, t274871, uint32_t(1)); }))))})})}; call(G.man2_5736, undefined, t274867, uint32_t(4)); });
if (less(t_110082, Value(3.2), 0)) {
(void)({ const Value t274872[] = {p_110081, Value(5.46), Value(1.16), TX(4116)}; call(G.cup3_5746, undefined, t274872, uint32_t(4)); });
} else {
(void)({ const Value t274873 = p_110081; ({ const Value t274874[] = {Value((5.75 - num(({ const Value t274875[] = {Value(0.14), Value(0.47), u_110083}; call(G.mix38_5728, undefined, t274875, uint32_t(3)); })))), Value((1.2 + (0.07 * num(u_110083)))), Value(function(w20817, "", 1, {}, 2)), Value(0.12)}; invoke(t274873, NM(447), SITE(181957), t274874, uint32_t(4)); }); });
}
(void)({ const Value t274876[] = {p_110081, t_110082, Value(4.9), Value(1.26)}; call(G.steam3_5744, undefined, t274876, uint32_t(4)); });
return undefined;
}
// tip 173048
Value w20818(const Call& c) { (void)c;     Value q2_110085 = c[0]; 
return made(SHAPE(2789), {TX(701), Value(9.6), Value(8.0), listed({TX(3360), Value(8.2), Value(18.6)}), listed({Value(204.0), Value(198.0), Value(206.0)}), listed({listed({Value(3.0), Value(1.4), Value(3.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.35)})}), listed({listed({Value(1.2), TX(4449), Value((-6.0)), Value(0.4)}), listed({Value(2.6), TX(4449), Value((-6.0)), Value(0.4)}), listed({Value(4.1), TX(4449), Value((-5.0)), Value(0.4)}), listed({Value(5.6), TX(4449), Value((-7.0)), Value(0.4)}), listed({Value(0.4), TX(4634), Value((-15.0)), Value(0.6), Value(0.9)})}), Value(function(w20819, "live", 2, {q2_110085}, 2))});
}
// function 173559
Value w20907(const Call& c) { Globals& G = *now_; (void)c;     Value p3_110313 = c[0]; 
return ({ const Value t275469[] = {p3_110313, Value(3.0)}; call(G.lying_1691, undefined, t275469, uint32_t(2)); });
}
// back 173790
Value w20948(const Call& c) { Globals& G = *now_; (void)c;     Value p_110411 = c[0]; Value w_110412 = c[1]; Value h4_110413 = c[2]; 
(void)({ const Value t275788[] = {p_110411, Value((-0.1)), add(w_110412, Value(0.2)), h4_110413, TX(17671)}; call(G.block6_5748, undefined, t275788, uint32_t(5)); });
(void)({ const Value t275789 = p_110411; ({ const Value t275790[] = {Value(1.45), Value(0.02), Value(1.9), Value(2.1), ({ const Value t275791 = p_110411; ({ const Value t275792[] = {Value(0.0), Value(0.0), Value(0.0), Value(2.1), listed({Value(0.0), TX(17672)}), listed({Value(0.45), TX(17673)}), listed({Value(1.0), TX(1781)})}; invoke(t275791, NM(251), SITE(182308), t275792, uint32_t(7)); }); }), G.INK21_5726}; invoke(t275789, NM(152), SITE(182309), t275790, uint32_t(6)); }); });
(void)({ const Value t275793 = p_110411; ({ const Value t275794[] = {listed({listed({Value(1.45), Value(0.5)}), listed({Value(1.9), Value(0.82)}), listed({Value(2.3), Value(0.5)}), listed({Value(2.75), Value(0.9)}), listed({Value(3.35), Value(0.5)}), listed({Value(3.35), Value(0.3)}), listed({Value(1.45), Value(0.3)})}), TX(17674), Value(0.0)}; invoke(t275793, NM(236), SITE(182310), t275794, uint32_t(3)); }); });
(void)({ const Value t275795 = p_110411; ({ const Value t275796[] = {Value(1.45), Value(0.02), Value(1.9), Value(0.32), TX(17675), Value(0.0)}; invoke(t275795, NM(152), SITE(182311), t275796, uint32_t(6)); }); });
(void)({ const Value t275797 = p_110411; ({ const Value t275798[] = {Value(1.36), Value(0.0), Value(0.1), Value(2.2), TX(4171)}; invoke(t275797, NM(152), SITE(182312), t275798, uint32_t(5)); }); });
(void)({ const Value t275799 = p_110411; ({ const Value t275800[] = {Value(3.35), Value(0.0), Value(0.1), Value(2.2), TX(4171)}; invoke(t275799, NM(152), SITE(182313), t275800, uint32_t(5)); }); });
(void)({ const Value t275801[] = {p_110411, Value(0.2), Value(1.16), Value(2.05), TX(4659), Value(0.23), Value(0.02)}; call(G.planks3_5757, undefined, t275801, uint32_t(7)); });
(void)({ const Value t275802 = p_110411; ({ const Value t275803[] = {listed({listed({Value(0.3), Value(0.15)}), listed({Value(1.26), Value(1.9)})}), TX(17676), Value(0.1)}; invoke(t275802, NM(198), SITE(182314), t275803, uint32_t(3)); }); });
(void)({ const Value t275804[] = {p_110411, w_110412, TX(17613), Value(0.08)}; call(G.tarmac2_5747, undefined, t275804, uint32_t(4)); });
(void)({ const Value t275805 = p_110411; ({ const Value t275806[] = {Value(4.0), Value(1.08), Value(function(w20949, "", 1, {}, 2))}; invoke(t275805, NM(447), SITE(182315), t275806, uint32_t(3)); }); });
return undefined;
}
// function 173956
Value w20976(const Call& c) { Globals& G = *now_; (void)c;   const double W9_110464 = num(c.fn->held_()[0]); const double H6_110465 = num(c.fn->held_()[1]);  Value p3_110482 = c[0]; 
(void)({ const Value t276019 = p3_110482; ({ const Value t276020[] = {TX(17710), Value((W9_110464 / 2.0)), Value((H6_110465 - 0.064)), Value(0.044), TX(17692)}; invoke(t276019, NM(147), SITE(182397), t276020, uint32_t(5)); }); });
(void)({ const Value t276021 = p3_110482; ({ const Value t276022[] = {Value(0.02), Value((H6_110465 - 0.078)), Value((W9_110464 - 0.04)), Value(0.002), TX(17504), Value(0.0)}; invoke(t276021, NM(152), SITE(182398), t276022, uint32_t(6)); }); });
(void)({ const Value t276023 = p3_110482; ({ const Value t276024[] = {Value(0.02), Value(0.13), Value(0.29), Value(0.155), TX(17711), TX(17504), Value(0.0), Value(0.002)}; invoke(t276023, NM(152), SITE(182399), t276024, uint32_t(8)); }); });
(void)({ const Value t276025 = p3_110482; ({ const Value t276026[] = {listed({listed({Value(0.02), Value(0.13)}), listed({Value(0.31), Value(0.13)}), listed({Value(0.31), Value(0.18)}), listed({Value(0.2), Value(0.2)}), listed({Value(0.02), Value(0.165)})}), TX(17712), Value(0.0)}; invoke(t276025, NM(236), SITE(182400), t276026, uint32_t(3)); }); });
(void)({ const Value t276027 = p3_110482; ({ const Value t276028[] = {Value(0.1), Value(0.165), Value(0.045), Value(0.06), TX(17713), G.INK21_5726, Value(0.0), Value(0.002)}; invoke(t276027, NM(152), SITE(182401), t276028, uint32_t(8)); }); });
(void)({ const Value t276029 = p3_110482; ({ const Value t276030[] = {listed({listed({Value(0.093), Value(0.225)}), listed({Value(0.152), Value(0.225)}), listed({Value(0.122), Value(0.25)})}), TX(17475), G.INK21_5726, Value(0.002)}; invoke(t276029, NM(236), SITE(182402), t276030, uint32_t(4)); }); });
(void)({ const Value t276031 = p3_110482; ({ const Value t276032[] = {TX(17714), Value(0.165), Value(0.1), Value(0.026), TX(17692)}; invoke(t276031, NM(147), SITE(182403), t276032, uint32_t(5)); }); });
(void)({ const Value t276033[] = {p3_110482, Value(0.02), Value(0.085), Value(0.29), Value(6.0)}; call(G.lines4_5760, undefined, t276033, uint32_t(5)); });
(void)({ const Value t276034[] = {p3_110482, Value(0.335), Value((H6_110465 - 0.1)), Value(0.165), Value(25.0)}; call(G.lines4_5760, undefined, t276034, uint32_t(5)); });
return undefined;
}
// function 174855
Value w21097(const Call& c) { Globals& G = *now_; (void)c;     Value p2_110904 = c[0]; 
(void)({ const Value t277001 = p2_110904; ({ const Value t277002[] = {Value(0.0), Value(0.0), Value(2.1), Value(0.05), ({ const Value t277003 = p2_110904; ({ const Value t277004[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.05), listed({Value(0.0), TX(17867)}), listed({Value(0.5), TX(17868)}), listed({Value(1.0), TX(17869)})}; invoke(t277003, NM(251), SITE(182954), t277004, uint32_t(7)); }); }), G.INK22_5781, Value(0.002), Value(0.003)}; invoke(t277001, NM(152), SITE(182955), t277002, uint32_t(8)); }); });
{ double i_110905 = 0.0;
for (; (i_110905 < 210.0); (i_110905 = (i_110905 + 1.0))) {
(void)({ const Value t277006 = p2_110904; ({ const Value t277007[] = {listed({listed({Value((i_110905 * 0.01)), Value(0.05)}), listed({Value((i_110905 * 0.01)), Value((truthy(Jmod(i_110905, 10.0)) ? 0.042 : 0.032))})}), TX(5385), Value(0.001)}; invoke(t277006, NM(198), SITE(182956), t277007, uint32_t(3)); }); });
} }
{ double i_110906 = 0.0;
for (; (i_110906 < 83.0); (i_110906 = (i_110906 + 1.0))) {
(void)({ const Value t277009 = p2_110904; ({ const Value t277010[] = {listed({listed({Value((i_110906 * 0.0254)), Value(0.0)}), listed({Value((i_110906 * 0.0254)), Value((truthy(Jmod(i_110906, 12.0)) ? 0.008 : 0.018))})}), TX(3866), Value(0.001)}; invoke(t277009, NM(198), SITE(182957), t277010, uint32_t(3)); }); });
} }
{ double i_110907 = 0.0;
for (; (i_110907 < 20.0); (i_110907 = (i_110907 + 1.0))) {
(void)({ const Value t277012 = p2_110904; ({ const Value t277013[] = {Value(toStr(Value((60.0 + (i_110907 * 10.0))))), Value(((i_110907 * 0.1) + 0.02)), Value(0.02), Value(0.014), TX(5385)}; invoke(t277012, NM(147), SITE(182958), t277013, uint32_t(5)); }); });
} }
(void)({ const Value t277014 = p2_110904; ({ const Value t277015[] = {TX(1447), Value(0.73), Value(0.026), Value(0.02), TX(5385)}; invoke(t277014, NM(147), SITE(182959), t277015, uint32_t(5)); }); });
(void)({ const Value t277016 = p2_110904; ({ const Value t277017[] = {TX(14389), Value(1.15), Value(0.004), Value(0.016), TX(3866)}; invoke(t277016, NM(147), SITE(182960), t277017, uint32_t(5)); }); });
return undefined;
}
// mick 174986
Value w21121(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t277163[] = {Value(false)}; call(G.SHED_5813, undefined, t277163, uint32_t(1)); });
}
// function 176635
Value w21430(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value E2_111861 = c.fn->held_()[0]; const Value t_111863 = c.fn->held_()[1];  Value p2_111868 = c[0]; 
return ({ const Value t279566 = E2_111861; ({ const Value t279567[] = {p2_111868, t_111863, self}; invoke(t279566, NM(499), SITE(184224), t279567, uint32_t(3)); }); });
}
// reveal 177384
Value w21551(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_112084 = c[0]; 
Value b_112085 = ({ const Value t280676 = ({ Arr* t280673 = array(1); spread(t280673, ({ const Value t280674 = get(self, NM(339), SITE(185464)); ({ const Value t280675[] = {TX(18379)}; invoke(t280674, NM(2420), SITE(185465), t280675, uint32_t(1)); }); })); Value{t280673}; }); ({ const Value t280677[] = {Value(function(w21552, "", 1, {id_112084}, 2))}; invoke(t280676, NM(370), SITE(185466), t280677, uint32_t(1)); }); }); Value p_112086 = ({ const Value t280678 = get(self, NM(339), SITE(185467)); ({ const Value t280679[] = {TX(18326)}; invoke(t280678, NM(2417), SITE(185468), t280679, uint32_t(1)); }); });
if ((!truthy(b_112085) || !truthy(p_112086))) {
return undefined;
}
Value a2_112087 = ({ const Value t280680 = b_112085; invoke(t280680, NM(11), SITE(185469), nullptr, uint32_t(0)); }); Value e_112088 = ({ const Value t280682 = ({ const Value t280681 = get(b_112085, NM(4112), SITE(185470)); truthy(t280681) ? t280681 : b_112085; }); invoke(t280682, NM(11), SITE(185471), nullptr, uint32_t(0)); }); Value q2_112089 = ({ const Value t280683 = p_112086; invoke(t280683, NM(11), SITE(185472), nullptr, uint32_t(0)); }); double by3_112090 = ({ double t280686 = (({ Value t280684 = get(e_112088, NM(1925), SITE(185473)); (num(t280684) - num(get(q2_112089, NM(1925), SITE(185474)))); }) + 12.0); Jmin(t280686, (({ Value t280685 = get(a2_112087, NM(13), SITE(185475)); (num(t280685) - num(get(q2_112089, NM(13), SITE(185476)))); }) - 8.0)); });
if ((by3_112090 > 0.0)) {
(void)({ const Value t280687 = p_112086; ({ const Value t280688[] = {made(SHAPE(2934), {Value(by3_112090), (truthy(({ Value t280690; t280690 = ({ const Value t280691 = get(self, NM(3587), SITE(185477)); const Value t280692 = get(t280691, NM(2415), SITE(185478)); if (t280692.none()) goto L280689; call(t280692, t280691, nullptr, uint32_t(0)); }); L280689: t280690; })) ? TX(14058) : TX(1495))})}; invoke(t280687, NM(4113), SITE(185479), t280688, uint32_t(1)); }); });
}
return undefined;
}
// function 177478
Value w21600(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_112191 = c[0]; 
return ({ const Value t281066 = self; ({ const Value t281067[] = {c2_112191}; invoke(t281066, NM(1404), SITE(185836), t281067, uint32_t(1)); }); });
}
// function 177554
Value w21636(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_112288 = c[0]; 
return ({ const Value t281286 = self; ({ const Value t281287[] = {add(TX(18541), get(g_112288, NM(1994), SITE(186079))), get(g_112288, NM(1994), SITE(186080)), Value(toStr(lengthOf(get(g_112288, NM(74), SITE(186081)), SITE(186082)))), TX(2), Value(function(w21637, "", 0, {g_112288}, 2))}; invoke(t281286, NM(4115), SITE(186083), t281287, uint32_t(5)); }); });
}
// hand7 177561
Value f21647(Value a2_112310) { 
return (equal(element(a2_112310, 0.0), TX(2778)) ? TX(2931) : (truthy(({ const Value t281386 = listed({TX(200), TX(2910)}); ({ const Value t281387[] = {element(a2_112310, 0.0)}; invoke(t281386, NM(292), SITE(186171), t281387, uint32_t(1)); }); })) ? TX(2925) : (truthy(({ const Value t281384 = listed({TX(666), TX(4573), TX(4574)}); ({ const Value t281385[] = {element(a2_112310, 0.0)}; invoke(t281384, NM(292), SITE(186170), t281385, uint32_t(1)); }); })) ? element(a2_112310, 3.0) : (equal(element(a2_112310, 0.0), TX(2429)) ? element(a2_112310, 2.0) : null))));
}
// function 177760
Value w21689(const Call& c) { Globals& G = *now_; (void)c;     Value o_112385 = c[0]; 
if (!looseEqual(get(o_112385, NM(2481), SITE(186402)), null)) {
{
(void)({ const Value t281648 = o_112385; Value t281647 = get(t281648, NM(890), SITE(186403)); if (t281647.none()) { t281647 = get(o_112385, NM(2481), SITE(186405)); set(t281648, NM(890), t281647, SITE(186404)); } t281647; });
(void)eraseName(o_112385, NM(2481));
}
}
return ({ Obj* t281649 = object(2); copyInto(t281649, G.DISPLAY_5894); copyInto(t281649, o_112385); Value{t281649}; });
}
// function 177802
Value w21696(const Call& c) { (void)c;      
return Value(1.0);
}
// function 178408
Value w21740(const Call& c) { Globals& G = *now_; (void)c;     Value e_112458 = c[0]; 
Value x_112459 = get(get(get(e_112458, NM(3609), SITE(186798)), NM(2410), SITE(186799)), NM(7), SITE(186800));
if (equal(x_112459, TX(4786))) {
(void)f6348(TX(213), undefined);
}
if (equal(x_112459, TX(14059))) {
{
(void)f6304();
(void)f6324();
}
}
if (equal(x_112459, TX(4778))) {
(void)f6324();
}
if (equal(x_112459, TX(4843))) {
(void)f6348(TX(4843), undefined);
}
if (equal(x_112459, TX(18664))) {
(void)f6348(TX(4843), Value(true));
}
if (equal(x_112459, TX(2461))) {
(void)({ const bool t282072 = true; set(({ const Value t282071[] = {TX(4803)}; call(G.__5870, undefined, t282071, uint32_t(1)); }), NM(979), Value(t282072), SITE(186801)); t282072; });
}
return undefined;
}
// aDown 178976
Value w21810(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.holdA_6033 = (truthy(call(G.off2_6031, undefined, nullptr, uint32_t(0))) ? 4.0 : ((equal(get(G.S36_5897, NM(1047), SITE(187236)), TX(38)) && equal(call(G.phase_6058, undefined, nullptr, uint32_t(0)), Value(0.0))) ? 1.0 : 3.0)));
if ((G.holdA_6033 == 4.0)) {
(void)({ const Value t282504[] = {Value(!less(get(get(G.host3_5878, NM(966), SITE(187237)), NM(1420), SITE(187238)), Value(0.0), 1))}; call(G.power_6032, undefined, t282504, uint32_t(1)); });
}
if ((G.holdA_6033 == 1.0)) {
{
if ((equal(get(get(G.host3_5878, NM(966), SITE(187239)), NM(35), SITE(187240)), Value(0.0)) && less(call(G.boxNow_5970, undefined, nullptr, uint32_t(0)), Value(2.0), 0))) {
(void)({ const Value t282505 = G.host3_5878; ({ const Value t282506[] = {TX(4930), made(SHAPE(67), {Value(1.0)})}; invoke(t282505, NM(2366), SITE(187241), t282506, uint32_t(2)); }); });
}
(void)({ const Value t282507 = G.host3_5878; ({ const Value t282508[] = {TX(2777), made(SHAPE(1090), {Value(6.0), Value(1.0)})}; invoke(t282507, NM(2366), SITE(187242), t282508, uint32_t(2)); }); });
(void)({ const Value t282509 = G.pa_5879; ({ const Value t282510[] = {Value(0.0), Value(0.8), TX(14106)}; invoke(t282509, NM(994), SITE(187243), t282510, uint32_t(3)); }); });
}
}
if (truthy(({ const bool t282512 = (G.holdA_6033 == 3.0); !t282512 ? Value(t282512) : ({ const Value t282511[] = {get(G.host3_5878, NM(966), SITE(187244))}; call(G.isHand_6034, undefined, t282511, uint32_t(1)); }); }))) {
{
(void)(G.holdA_6033 = 5.0);
(void)call(G.handDown_6001, undefined, nullptr, uint32_t(0));
}
} else {
if ((((G.holdA_6033 == 3.0) && !equal(get(G.S36_5897, NM(1047), SITE(187245)), TX(38))) && (({ Value t282514 = ({ const Value t282513 = global(NM(1058), SITE(187246)); invoke(t282513, NM(966), SITE(187247), nullptr, uint32_t(0)); }); (num(t282514) - num(G.handAt_5987)); }) > 600.0))) {
(void)({ const Value t282515[] = {Value(false)}; call(G.power_6032, undefined, t282515, uint32_t(1)); });
}
}
return undefined;
}
// auto2 179057
Value w21828(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(call(G.boxNow_5970, undefined, nullptr, uint32_t(0)), Value(0.0)) && !truthy(({ Value t282570; t282570 = ({ const Value t282571 = get(G.S36_5897, NM(957), SITE(187302)); if (t282571.none()) goto L282569; get(t282571, NM(954), SITE(187303)); }); L282569: t282570; }))));
}
// function 179452
Value w21911(const Call& c) { Globals& G = *now_; (void)c;     Value k_112639 = c[0]; 
return glue({({ const Value t282970 = ({ Value t282968; t282968 = ({ const Value t282969 = element(G.SAY3_3573, k_112639); if (t282969.none()) goto L282967; element(t282969, 0.0); }); L282967: t282968; }); truthy(t282970) ? t282970 : TX(2); }), TX(2810), ({ Value t282974 = ({ const Value t282971 = element(get(element(G.SITES_3583, k_112639), NM(64), SITE(187724)), 0.0); invoke(t282971, NM(2035), SITE(187725), nullptr, uint32_t(0)); }); add(t282974, ({ const Value t282972 = get(element(G.SITES_3583, k_112639), NM(64), SITE(187726)); ({ const Value t282973[] = {Value(1.0)}; invoke(t282972, NM(226), SITE(187727), t282973, uint32_t(1)); }); })); }), (truthy(({ const Value t282975 = element(G.LANDOF_5899, k_112639); truthy(t282975) ? t282975 : get(element(G.SITES_3583, k_112639), NM(78), SITE(187728)); })) ? TX(2) : TX(18818))});
}
// function 179498
Value w21944(const Call& c) { Globals& G = *now_; (void)c;     const Value t283186 = listOf(c[0]); Value k_112689 = element(t283186, 0.0); Value n3_112690 = element(t283186, 1.0); 
return glue({TX(19058), k_112689, TX(4881), (truthy(({ const Value t283188 = ({ const Value t283187[] = {element(get(G.pad2_6168, NM(16), SITE(187930)), k_112689)}; call(G.codes_4864, undefined, t283187, uint32_t(1)); }); ({ const Value t283189[] = {G.chosen_6113}; invoke(t283188, NM(292), SITE(187931), t283189, uint32_t(1)); }); })) ? TX(2461) : TX(2)), TX(4839), n3_112690, TX(4882)});
}
// function 179500
Value w21945(const Call& c) { Globals& G = *now_; (void)c;     const Value t283190 = listOf(c[0]); Value k_112691 = element(t283190, 0.0); Value n3_112692 = element(t283190, 1.0); 
return glue({TX(19059), k_112691, TX(4881), (equal(G.asking_6112, k_112691) ? TX(2461) : TX(2)), TX(13970), n3_112692, TX(17241), (equal(G.asking_6112, k_112691) ? TX(19060) : ({ const Value t283193 = ({ const Value t283191 = G.pad2_6168; ({ const Value t283192[] = {element(get(G.pad2_6168, NM(16), SITE(187932)), k_112691)}; invoke(t283191, NM(64), SITE(187933), t283192, uint32_t(1)); }); }); truthy(t283193) ? t283193 : TX(18906); })), TX(18439)});
}
// things20 180133
Value w22058(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t283756 = ({ Arr* t283753 = array(1); spread(t283753, ({ const Value t283754 = call(G.room7_6156, undefined, nullptr, uint32_t(0)); ({ const Value t283755[] = {TX(19129)}; invoke(t283754, NM(2420), SITE(188411), t283755, uint32_t(1)); }); })); Value{t283753}; }); ({ const Value t283757[] = {Value(function(w22059, "", 1, {}, 2))}; invoke(t283756, NM(52), SITE(188412), t283757, uint32_t(1)); }); });
}
// function 180196
Value w22088(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.lampDown_6019, undefined, nullptr, uint32_t(0));
}
// function 180198
Value w22091(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const bool t283831 = true; set(G.S36_5897, NM(1767), Value(t283831), SITE(188461)); t283831; });
(void)({ const Value t283832 = G.host3_5878; ({ const Value t283833[] = {TX(4930), made(SHAPE(67), {Value(0.0)})}; invoke(t283832, NM(2366), SITE(188462), t283833, uint32_t(2)); }); });
return undefined;
}
void endOf31() {}
extern const Place PLACES31[] = {{(const void*)f94, "leafwork.js:18 keep4"},
{(const void*)w152, "germanykit.js:31 lamps"},
{(const void*)f184, "waterface.js:33 off3"},
{(const void*)f238, "alpsview.js:10 flag"},
{(const void*)w354, "road.js:142 function"},
{(const void*)w435, "road.js:194 function"},
{(const void*)w449, "road.js:212 function"},
{(const void*)f498, "roadcars.js:94 ink"},
{(const void*)f578, "figure.js:199 thing"},
{(const void*)w609, "figure.js:210 shovel"},
{(const void*)f763, "roadbeasts.js:47 leg3"},
{(const void*)w791, "stationroom.js:15 function"},
{(const void*)w838, "stationkinds.js:159 function"},
{(const void*)w906, "restplace.js:43 function"},
{(const void*)w931, "restplace.js:82 function"},
{(const void*)w993, "stationlocal.js:81 function"},
{(const void*)w1018, "stationlocal.js:95 function"},
{(const void*)g1029, "stationlocal.js:109 roll4"}, {(const void*)w1029, "stationlocal.js:109 roll4"},
{(const void*)f1033, "stationlocal.js:110 h4"},
{(const void*)w1065, "stationlocal.js:126 function"},
{(const void*)g1085, "stationlocal.js:134 function"}, {(const void*)w1085, "stationlocal.js:134 function"},
{(const void*)g1223, "stationwild.js:50 function"}, {(const void*)w1223, "stationwild.js:50 function"},
{(const void*)g1232, "stationwild.js:54 function"}, {(const void*)w1232, "stationwild.js:54 function"},
{(const void*)g1260, "stationwild.js:61 function"}, {(const void*)w1260, "stationwild.js:61 function"},
{(const void*)w1340, "stationrest.js:63 function"},
{(const void*)w1444, "stationmoon.js:16 function"},
{(const void*)w1457, "stationmoon.js:20 function"},
{(const void*)w1460, "stationmoon.js:20 function"},
{(const void*)w1481, "stationmoon.js:30 function"},
{(const void*)w1668, "carart.js:1297 function"},
{(const void*)f1678, "carart.js:1301 of3"},
{(const void*)w1695, "carart.js:1361 function"},
{(const void*)w1751, "cloudpaint.js:13 function"},
{(const void*)g1799, "weather.js:218 fetchLive"}, {(const void*)w1799, "weather.js:218 fetchLive"},
{(const void*)f1870, "roadcut.js:48 lay3"},
{(const void*)w1968, "roadpaint.js:84 function"},
{(const void*)w1983, "roadpaint.js:93 function"},
{(const void*)f2000, "light.js:105 col"},
{(const void*)f2088, "roadview.js:400 mouth2"},
{(const void*)w2096, "roadview.js:409 forest"},
{(const void*)f2109, "roadview.js:429 end"},
{(const void*)f2112, "roadview.js:431 ln"},
{(const void*)f2126, "roadview.js:454 footOf2"},
{(const void*)f2130, "roadview.js:460 fronts14"}, {(const void*)w2130, "roadview.js:460 fronts14"},
{(const void*)f2163, "roadview.js:516 on13"},
{(const void*)f2258, "roadview.js:702 slab3"},
{(const void*)w2385, "roadview.js:313 thing"},
{(const void*)w2409, "roadview.js:638 function"},
{(const void*)w2422, "roadview.js:771 function"},
{(const void*)w2496, "tow.js:9 function"},
{(const void*)w2517, "nevadaview.js:111 function"},
{(const void*)w2565, "nevadaland.js:46 function"},
{(const void*)f2619, "nevadaland.js:145 fronts5"}, {(const void*)w2619, "nevadaland.js:145 fronts5"},
{(const void*)f2699, "africahouses.js:16 q2"},
{(const void*)f2721, "africalittles.js:104 weaver"},
{(const void*)f2739, "africaview.js:97 r"}, {(const void*)w2739, "africaview.js:97 r"},
{(const void*)f2921, "asiaplaces.js:111 windows3"},
{(const void*)f2990, "asiabazaar.js:44 r"},
{(const void*)f2992, "floridaview.js:65 shoals"},
{(const void*)f3008, "floridaview.js:100 r"},
{(const void*)w3070, "floridaplaces.js:96 function"},
{(const void*)f3132, "moontown.js:139 col"}, {(const void*)w3132, "moontown.js:139 col"},
{(const void*)w3259, "mooncity.js:150 function"},
{(const void*)f3368, "moonlockview.js:37 lockWalls"},
{(const void*)f3415, "mooncars.js:31 r"},
{(const void*)f3583, "japantokyo.js:146 screen2"},
{(const void*)w3588, "japantokyo.js:161 function"},
{(const void*)f3606, "japantokyo.js:176 up6"},
{(const void*)f3645, "japantokyo.js:235 overCity"}, {(const void*)w3645, "japantokyo.js:235 overCity"},
{(const void*)f3756, "coarse.js:12 plot2"},
{(const void*)f3797, "gorge.js:12 lump"},
{(const void*)f3952, "earth.js:102 rows4"},
{(const void*)f3964, "roofs.js:77 fr"},
{(const void*)f3978, "roofs.js:121 wordMesh"},
{(const void*)w4000, "gallery.js:17 function"},
{(const void*)f4028, "borewall.js:7 lit7"},
{(const void*)f4137, "mend.js:17 lines5"},
{(const void*)w4155, "mend.js:27 function"},
{(const void*)w4261, "form3.js:109 function"},
{(const void*)w4269, "form3.js:120 function"},
{(const void*)w4323, "form3.js:192 function"},
{(const void*)f4478, "meet.js:97 roam2"}, {(const void*)w4478, "meet.js:97 roam2"},
{(const void*)f4701, "solid.js:62 slim4"},
{(const void*)w4803, "solid.js:137 function"},
{(const void*)f5026, "order.js:10 up6"},
{(const void*)w5078, "echo.js:11 function"},
{(const void*)f5090, "builder.js:27 did"}, {(const void*)w5090, "builder.js:27 did"},
{(const void*)f5194, "builder.js:93 late3"}, {(const void*)w5194, "builder.js:93 late3"},
{(const void*)w5279, "career.js:288 function"},
{(const void*)w5447, "career.js:887 function"},
{(const void*)w5542, "shoprudy.js:34 function"},
{(const void*)w5552, "shoprudy.js:39 function"},
{(const void*)f5567, "shoprudy.js:48 bury"},
{(const void*)f5602, "shopway.js:5 man"}, {(const void*)w5602, "shopway.js:5 man"},
{(const void*)w5618, "shopunder.js:33 view"},
{(const void*)w5634, "shopunder.js:47 function"},
{(const void*)f5640, "shopollie.js:16 put7"},
{(const void*)f5709, "shopollie.js:152 engine2"}, {(const void*)w5709, "shopollie.js:152 engine2"},
{(const void*)w5785, "shophome.js:57 function"},
{(const void*)w5799, "shophome.js:64 function"},
{(const void*)w5904, "shopshed.js:193 function"},
{(const void*)w6047, "shopacts.js:23 function"},
{(const void*)w6051, "shopacts.js:29 at"},
{(const void*)w6078, "shopacts.js:62 draw"},
{(const void*)f6150, "shopvoice.js:18 impulse"},
{(const void*)f6152, "shopvoice.js:21 at15"},
{(const void*)w6252, "shopfilm.js:51 function"},
{(const void*)f6275, "storynear.js:89 nail"},
{(const void*)f6328, "main.js:212 at15"},
{(const void*)w6346, "main.js:454 function"},
{(const void*)w6651, "dials2.js:269 back"},
{(const void*)w6724, "dials2.js:438 live"},
{(const void*)w6758, "dials.js:65 star"},
{(const void*)w6789, "dials.js:112 ticks"},
{(const void*)w6834, "dials.js:169 function"},
{(const void*)w6857, "dials.js:224 back"},
{(const void*)w6877, "dials.js:288 up"},
{(const void*)w6921, "dials.js:381 Y"},
{(const void*)w6958, "dials.js:421 X"},
{(const void*)w7005, "dials.js:488 function"},
{(const void*)w7024, "dials.js:541 function"},
{(const void*)w7099, "clocks.js:203 function"},
{(const void*)w7113, "clocks.js:210 small"},
{(const void*)w7242, "ready.js:30 step"},
{(const void*)w7368, "puff.js:3 make"},
{(const void*)w7406, "form.js:10 flush"},
{(const void*)w7471, "germanyview.js:6 function"},
{(const void*)w7496, "germanyview.js:87 ground2"},
{(const void*)w7501, "germanyview.js:89 function"},
{(const void*)f7506, "germanyview.js:92 h4"},
{(const void*)w7509, "germanyview.js:93 function"},
{(const void*)f7558, "germanydom.js:20 on13"},
{(const void*)w7579, "germanydom.js:56 cab"},
{(const void*)w7581, "germanydom.js:58 squares"},
{(const void*)w7668, "germanystation.js:23 shop"},
{(const void*)w7795, "alpsview.js:140 alphorn"},
{(const void*)w8045, "germanylittles.js:43 fruitstall"},
{(const void*)w8063, "germanylittles.js:76 snackstand"},
{(const void*)w8108, "europe.js:50 species"},
{(const void*)w8149, "roadfine.js:44 function"},
{(const void*)w8321, "roadsolid.js:41 where"},
{(const void*)w8335, "roadroom.js:18 nose"},
{(const void*)w8520, "figure.js:33 kick"},
{(const void*)w8531, "figure.js:45 drive"},
{(const void*)w8599, "figure.js:113 itch"},
{(const void*)w8602, "figure.js:116 shiver"},
{(const void*)w8793, "stationroom.js:47 function"},
{(const void*)w8923, "stationlocal.js:8 beastBy"},
{(const void*)w9091, "stationlife.js:26 life"},
{(const void*)w9174, "stationlife.js:148 all"},
{(const void*)w9183, "stationlife.js:156 function"},
{(const void*)w9203, "stationlife.js:178 function"},
{(const void*)w9224, "stationlife.js:204 solids"},
{(const void*)w9243, "stationlife.js:223 pieces"},
{(const void*)w9278, "stationlife.js:261 foldtable"},
{(const void*)w9283, "stationlife.js:262 blanket"},
{(const void*)w9366, "roadherd.js:22 function"},
{(const void*)w9449, "carart.js:1164 function"},
{(const void*)w9589, "shopthings.js:1 tins"},
{(const void*)f9646, "roadage.js:90 lights3"},
{(const void*)w9791, "clouds.js:144 drop"},
{(const void*)f9923, "wild.js:145 yAt"},
{(const void*)w9936, "weatherview.js:29 constructor"},
{(const void*)f9957, "weatherview.js:77 band6"},
{(const void*)w10018, "shopthings.js:35 shade"},
{(const void*)w10050, "shopthings.js:97 bottles"},
{(const void*)w10122, "shopwrecks.js:71 warbird"},
{(const void*)w10206, "light.js:25 near4"},
{(const void*)w10337, "alpssights.js:25 scree"},
{(const void*)w10464, "alpsland.js:22 function"},
{(const void*)f10469, "alpsland.js:27 r"},
{(const void*)w10515, "alpsregions.js:41 function"},
{(const void*)w10516, "alpsregions.js:41 function"},
{(const void*)w10678, "nevadaview.js:204 function"},
{(const void*)w10721, "nevadaview.js:269 function"},
{(const void*)w10741, "nevadaview.js:286 hitch"},
{(const void*)w10785, "nevadaland.js:18 highland"},
{(const void*)w10889, "nevadathird.js:26 species"},
{(const void*)w10918, "nevadasights.js:23 shed"},
{(const void*)w11017, "nevadasights.js:141 hillletter"},
{(const void*)w11164, "nevadalittles.js:153 petrilogs"},
{(const void*)w11290, "africaplants.js:16 thorn"},
{(const void*)w11371, "africalittles.js:33 each"},
{(const void*)w11393, "africalittles.js:44 each"},
{(const void*)w11414, "africalittles.js:60 function"},
{(const void*)w11485, "africaview.js:30 function"},
{(const void*)w11697, "asiaview.js:51 reed2"},
{(const void*)w11715, "asiaview.js:61 chir"},
{(const void*)w11722, "asiaview.js:61 function"},
{(const void*)w11806, "asiaview.js:341 egrets"},
{(const void*)w11840, "asiaview.js:429 function"},
{(const void*)w11844, "asiaview.js:436 B3"},
{(const void*)f11886, "asiaplaces.js:172 win3"},
{(const void*)w11999, "africaplaces.js:136 bowl"},
{(const void*)w12070, "africaplaces.js:217 carpets"},
{(const void*)w12137, "africa.js:131 species"},
{(const void*)w12193, "asiabazaar.js:41 each2"},
{(const void*)w12202, "asiabazaar.js:55 function"},
{(const void*)w12311, "floridaview.js:46 add4"},
{(const void*)w12335, "floridaview.js:155 parasail"},
{(const void*)w12463, "floridaview.js:352 room"},
{(const void*)w12483, "floridaplaces.js:17 body"},
{(const void*)f12555, "floridaplaces.js:197 ring7"},
{(const void*)w12578, "floridaplaces.js:215 pirateship"},
{(const void*)w12584, "floridaplaces.js:224 harvesters"},
{(const void*)w12610, "floridaplaces.js:245 stiltcabin"},
{(const void*)w12642, "floridaplaces.js:284 morningriders"},
{(const void*)w12658, "floridacity.js:8 function"},
{(const void*)w12677, "floridacity.js:44 function"},
{(const void*)w12804, "moonstamp.js:17 line"},
{(const void*)w12880, "moontown.js:53 line"},
{(const void*)w13041, "moonlockview.js:24 pumps"},
{(const void*)w13085, "moonsights.js:16 function"},
{(const void*)f13128, "moonstation.js:72 mat5"}, {(const void*)w13128, "moonstation.js:72 mat5"},
{(const void*)w13171, "dreamview.js:113 shuttlepad"},
{(const void*)w13198, "dreamview.js:156 drill"},
{(const void*)w13358, "japantokyo.js:156 function"},
{(const void*)w13389, "japansights.js:12 trees"},
{(const void*)w13445, "japanplaces.js:63 oysterrafts"},
{(const void*)w13518, "japanlittles.js:55 keitruckpark"},
{(const void*)w13523, "japanlittles.js:60 dogwalk"},
{(const void*)w13649, "japan.js:4 eve4"},
{(const void*)w13674, "japan.js:39 species"},
{(const void*)w13697, "track.js:10 grow"},
{(const void*)f13729, "stamps.js:27 size2"},
{(const void*)w13908, "portal.js:6 mixc7"},
{(const void*)w13920, "sites.js:15 function"},
{(const void*)w13942, "sites.js:40 wheels"},
{(const void*)w14022, "sites.js:143 function"},
{(const void*)w14036, "sites.js:157 reeds"},
{(const void*)w14104, "stop.js:14 tools"},
{(const void*)w14119, "backs.js:11 alps"},
{(const void*)w14199, "moon.js:65 ARC"},
{(const void*)w14238, "moon.js:96 function"},
{(const void*)w14268, "moon.js:126 function"},
{(const void*)w14354, "moon.js:161 function"},
{(const void*)w14374, "moon.js:170 isle"},
{(const void*)f14404, "moon.js:217 one9"},
{(const void*)w14721, "scene.js:190 field"},
{(const void*)w14870, "scene.js:366 rise"},
{(const void*)f14931, "sky.js:73 r"},
{(const void*)w14982, "solid.js:157 function"},
{(const void*)w15108, "traffic.js:263 function"},
{(const void*)w15117, "traffic.js:274 back"},
{(const void*)w15145, "traffic.js:308 back"},
{(const void*)w15193, "traffic.js:410 back"},
{(const void*)w15269, "traffic.js:534 leg"},
{(const void*)w15273, "traffic.js:541 head4"},
{(const void*)w15421, "eight.js:423 bonnet"},
{(const void*)w15458, "young.js:11 flip2"},
{(const void*)w15504, "young.js:255 bonnet"},
{(const void*)w15568, "street.js:6 ell"},
{(const void*)w15666, "icons.js:200 front"},
{(const void*)w16016, "mirror.js:5 hear"},
{(const void*)w16031, "mirror.js:22 paintSky"},
{(const void*)w16086, "moonview.js:18 function"},
{(const void*)w16092, "moonview.js:44 constructor"},
{(const void*)w16203, "fall.js:5 function"},
{(const void*)w16261, "view.js:22 shine"},
{(const void*)w16262, "view.js:23 spot"},
{(const void*)w16494, "cab.js:26 squat"},
{(const void*)w16527, "cab.js:74 function"},
{(const void*)w16735, "scene.js:623 function"},
{(const void*)w16773, "crash.js:40 pace"},
{(const void*)w16813, "ride.js:15 waits"},
{(const void*)w16840, "ride.js:65 function"},
{(const void*)w16983, "garage.js:80 labels"},
{(const void*)w17243, "surroundlife.js:146 function"},
{(const void*)w17312, "surroundlife.js:208 function"},
{(const void*)w17318, "surroundlife.js:210 function"},
{(const void*)w17443, "surround.js:146 function"},
{(const void*)w17600, "station.js:112 C6"},
{(const void*)w17614, "station.js:133 function"},
{(const void*)w17633, "station.js:155 function"},
{(const void*)w17709, "announcer.js:29 names"},
{(const void*)w17783, "announcer.js:103 function"},
{(const void*)w17817, "stage.js:24 setCar"},
{(const void*)w17842, "stage.js:76 plan"},
{(const void*)w17876, "stage.js:159 desk"},
{(const void*)f17908, "venue.js:53 height"}, {(const void*)w17908, "venue.js:53 height"},
{(const void*)f17992, "venue.js:164 ink"}, {(const void*)w17992, "venue.js:164 ink"},
{(const void*)w18184, "jpg.js:29 code"},
{(const void*)w18236, "hello.js:57 fit"},
{(const void*)f18249, "hello.js:101 ball4"},
{(const void*)w18273, "pad.js:45 function"},
{(const void*)w18276, "pad.js:48 function"},
{(const void*)w18334, "story.js:74 tease"},
{(const void*)w18342, "story.js:87 lines"},
{(const void*)w18623, "career.js:92 kindsFor"},
{(const void*)w18624, "career.js:111 whose"},
{(const void*)w18627, "career.js:113 canHave"},
{(const void*)w18629, "career.js:118 worded"},
{(const void*)w18682, "career.js:245 function"},
{(const void*)w18708, "career.js:300 function"},
{(const void*)w18755, "career.js:415 tier"},
{(const void*)w18857, "career.js:546 cash"},
{(const void*)w18959, "career.js:642 finalName"},
{(const void*)w19097, "career.js:1008 garage"},
{(const void*)w19246, "shoprudy.js:1 DEEP"},
{(const void*)w19253, "shoprudy.js:1 pumping"},
{(const void*)w19473, "shopollie.js:102 function"},
{(const void*)w19491, "shopollie.js:109 function"},
{(const void*)w19614, "shopdrive.js:1 plan"},
{(const void*)w19674, "shophome.js:27 cold2"},
{(const void*)w19689, "shophome.js:36 shaft"},
{(const void*)w19714, "shophome.js:90 function"},
{(const void*)w19895, "shopshed.js:115 play"},
{(const void*)w19913, "shopshed.js:177 function"},
{(const void*)w19951, "shopacts.js:169 view"},
{(const void*)w20007, "shoplife.js:28 function"},
{(const void*)w20019, "shoplife.js:32 at"},
{(const void*)w20040, "shoplife.js:38 function"},
{(const void*)w20067, "shoplife.js:48 function"},
{(const void*)w20090, "shoplife.js:57 function"},
{(const void*)w20159, "shopsound.js:46 function"},
{(const void*)w20198, "shop.js:47 function"},
{(const void*)w20206, "shop.js:56 back"},
{(const void*)w20384, "shopbig.js:8 function"},
{(const void*)w20610, "firstevening.js:155 lamp"},
{(const void*)w20642, "firstevening.js:181 function"},
{(const void*)f20656, "firstevening.js:190 bar3"},
{(const void*)w20714, "tin.js:108 function"},
{(const void*)w20728, "lastweek.js:25 put"},
{(const void*)w20745, "lastweek.js:62 outside"},
{(const void*)w20816, "weekcard.js:88 live"},
{(const void*)w20818, "weekcard.js:90 tip"},
{(const void*)w20907, "weekcard.js:147 function"},
{(const void*)w20948, "weekcard.js:178 back"},
{(const void*)w20976, "weekcard.js:192 function"},
{(const void*)w21097, "storyart.js:94 function"},
{(const void*)w21121, "storyart.js:105 mick"},
{(const void*)w21430, "storyart.js:267 function"},
{(const void*)w21551, "careerview.js:162 reveal"},
{(const void*)w21600, "careerview.js:203 function"},
{(const void*)w21636, "careerview.js:251 function"},
{(const void*)f21647, "careerview.js:255 hand7"},
{(const void*)w21689, "main.js:33 function"},
{(const void*)w21696, "main.js:42 function"},
{(const void*)w21740, "main.js:192 function"},
{(const void*)w21810, "main.js:286 aDown"},
{(const void*)w21828, "main.js:295 auto2"},
{(const void*)w21911, "main.js:368 function"},
{(const void*)w21944, "main.js:394 function"},
{(const void*)w21945, "main.js:396 function"},
{(const void*)w22058, "main.js:493 things20"},
{(const void*)w22088, "main.js:502 function"},
{(const void*)w22091, "main.js:502 function"},
{(const void*)endOf31, nullptr}};
extern const size_t PLACED31 = sizeof PLACES31 / sizeof(Place);
