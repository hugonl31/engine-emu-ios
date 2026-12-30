#include "game.hpp"
// edges 9234
Value f29(Value w_7202, Value t_7203) { Globals& G = *now_; 
if (truthy(get(t_7203, NM(86), SITE(179)))) {
return get(t_7203, NM(86), SITE(180));
}
Value id_7204 = get(get(w_7202, NM(78), SITE(181)), NM(49), SITE(182)); Value c2_7205 = ({ const Value t271 = w_7202; ({ const Value t272[] = {Value((num(({ Value t273 = get(t_7203, NM(77), SITE(183)); add(t273, get(t_7203, NM(75), SITE(184))); })) / 2.0))}; invoke(t271, NM(87), SITE(185), t272, uint32_t(1)); }); });
Value e_7206 = ({ const Value t274 = element(G.EDGE_304, id_7204); truthy(t274) ? t274 : get(G.EDGE_304, NM(88), SITE(186)); });
if ((equal(id_7204, TX(34)) && equal(get(c2_7205, NM(89), SITE(187)), TX(52)))) {
(void)(e_7206 = listed({Value(130.0), Value(150.0)}));
}
if ((equal(id_7204, TX(53)) && !truthy(get(get(c2_7205, NM(90), SITE(188)), NM(91), SITE(189))))) {
(void)(e_7206 = listed({Value(120.0), Value(140.0)}));
}
if ((equal(id_7204, TX(33)) && equal(get(c2_7205, NM(89), SITE(190)), TX(54)))) {
(void)(e_7206 = listed({Value(60.0), Value(60.0)}));
}
return ({ const Value t277 = listed({({ Value t275 = get(t_7203, NM(77), SITE(191)); add(t275, element(e_7206, 0.0)); }), Value(({ Value t276 = get(t_7203, NM(75), SITE(192)); (num(t276) - num(element(e_7206, 1.0))); }))}); set(t_7203, NM(86), t277, SITE(193)); t277; });
}
// function 11106
Value w168(const Call& c) { (void)c;     Value v_8265 = c[0]; 
return Value(double(i32(num(v_8265)) | i32(0.0)));
}
// P14 14014
Value f243(double t_8963, Value X_8946, double d_8949, double W8_8951, Value m3_8945, Value y_8947, double H6_8952) { 
return listed({add(X_8946, Value((((d_8949 * W8_8951) * t_8963) * num(m3_8945)))), Value((num(y_8947) - ((9.0 + (H6_8952 * Jpow(t_8963, 1.15))) * num(m3_8945))))});
}
// r 14956
Value f251(double n3_9027, Value world_9007, Box* i_9017) { Globals& G = *now_; 
return ({ const Value t3442[] = {get(world_9007, NM(106), SITE(2211)), Value((940.0 + n3_9027)), i_9017->v}; call(G.hash_226, undefined, t3442, uint32_t(3)); });
}
// function 19392
Value w349(const Call& c) { Globals& G = *now_; (void)c;   const Value r_9496 = c.fn->held_()[0]; const Value R3_9495 = c.fn->held_()[1];  Value q2_9752 = c[0]; Value i_9753 = c[1]; 
if (truthy(({ const Value t4937 = i_9753; !truthy(t4937) ? t4937 : ({ const Value t4935 = r_9496; ({ const Value t4936[] = {Value((num(get(R3_9495, NM(466), SITE(3080))) * 0.5))}; invoke(t4935, NM(430), SITE(3081), t4936, uint32_t(1)); }); }); }))) {
(void)({ const Value t4938 = global(NM(50), SITE(3082)); ({ const Value t4939[] = {q2_9752, G.GRAVEL_669}; invoke(t4938, NM(427), SITE(3083), t4939, uint32_t(2)); }); });
}
return undefined;
}
// function 25152
Value w531(const Call& c) { (void)c;     Value q2_10891 = c[0]; 
return element(q2_10891, 3.0);
}
// thing 25584
Value f554(Value K_10975, Value name_10976, Value R3_10977, bool far7_10978, Value L3_10979) { 
const Value t7719 = K_10975; needObject(t7719); Value c2_10980 = get(t7719, NM(128), SITE(5274)); Value w_10981 = get(t7719, NM(4), SITE(5275)); Value t_10982 = get(t7719, NM(122), SITE(5276)); Value tint4_10983 = get(t7719, NM(291), SITE(5277)); Value line8_10984 = get(t7719, NM(48), SITE(5278)); Value bone2_10985 = get(t7719, NM(646), SITE(5279)); Value area5_10986 = get(t7719, NM(245), SITE(5280)); Value disc_10987 = get(t7719, NM(231), SITE(5281)); Value S37_10988 = get(t7719, NM(601), SITE(5282)); Value o_10989 = get(t7719, NM(112), SITE(5283)); Value time_10990 = get(t7719, NM(123), SITE(5284)); const Value t7720 = listOf(R3_10977); Value x_10991 = element(t7720, 0.0); Value y_10992 = element(t7720, 1.0); Value it_10993 = ({ const Value t7721[] = {({ const Value t7722 = get(o_10989, NM(149), SITE(5285)); truthy(t7722) ? t7722 : TX(338); })}; call(tint4_10983, undefined, t7721, uint32_t(1)); });

Value T4_10997 = element(({ Obj* t7723 = object(92); t7723->put(NM(670), Value(function(w559, "lid", 0, {x_10991, y_10992, c2_10980, tint4_10983, o_10989, w_10981, line8_10984, area5_10986}, 2))); t7723->put(NM(671), Value(function(w561, "carton", 0, {x_10991, y_10992, it_10993, tint4_10983, area5_10986, S37_10988, c2_10980, w_10981, line8_10984}, 2))); t7723->put(NM(672), Value(function(w562, "pouch", 0, {area5_10986, x_10991, y_10992, it_10993, S37_10988, tint4_10983, c2_10980, w_10981, line8_10984}, 2))); t7723->put(NM(673), Value(function(w563, "foil", 0, {area5_10986, x_10991, y_10992, tint4_10983, it_10993, S37_10988, c2_10980, w_10981, line8_10984}, 2))); t7723->put(NM(674), Value(function(w564, "cup", 0, {x_10991, y_10992, tint4_10983, o_10989, area5_10986}, 2))); t7723->put(NM(675), Value(function(w565, "can", 0, {x_10991, y_10992, it_10993, area5_10986}, 2))); t7723->put(NM(676), Value(function(w566, "bottle", 0, {x_10991, y_10992, tint4_10983, o_10989, t_10982, c2_10980, w_10981, time_10990, S37_10988, area5_10986}, 2))); t7723->put(NM(677), Value(function(w567, "beer", 0, {x_10991, y_10992, tint4_10983, area5_10986}, 2))); t7723->put(NM(678), Value(function(w568, "cone", 0, {area5_10986, x_10991, y_10992, tint4_10983, disc_10987, o_10989}, 2))); t7723->put(NM(679), Value(function(w569, "bread", 0, {x_10991, y_10992, tint4_10983, area5_10986}, 2))); t7723->put(NM(680), Value(function(w570, "pretzel", 0, {tint4_10983, c2_10980, x_10991, y_10992}, 2))); t7723->put(NM(681), Value(function(w571, "banana", 0, {tint4_10983, c2_10980, x_10991, y_10992}, 2))); t7723->put(NM(682), Value(function(w572, "melon", 0, {area5_10986, x_10991, y_10992, tint4_10983}, 2))); t7723->put(NM(683), Value(function(w573, "bowl", 0, {area5_10986, x_10991, y_10992, tint4_10983}, 2))); t7723->put(NM(684), Value(function(w574, "corn", 0, {x_10991, y_10992, tint4_10983, area5_10986}, 2))); t7723->put(NM(685), Value(function(w575, "cig", 0, {x_10991, y_10992, tint4_10983, c2_10980, time_10990, disc_10987, line8_10984, w_10981}, 2))); t7723->put(NM(686), Value(function(w576, "phone", 0, {x_10991, y_10992, tint4_10983, area5_10986}, 2))); t7723->put(NM(687), Value(function(w577, "camera", 0, {x_10991, y_10992, tint4_10983, area5_10986}, 2))); t7723->put(NM(688), Value(function(w578, "binoc", 0, {x_10991, y_10992, tint4_10983, area5_10986}, 2))); t7723->put(NM(145), Value(function(w579, "bag", 0, {x_10991, y_10992, tint4_10983, o_10989, area5_10986, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(689), Value(function(w580, "case", 0, {x_10991, y_10992, tint4_10983, o_10989, area5_10986, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(690), Value(function(w581, "gascan", 0, {x_10991, y_10992, tint4_10983, area5_10986, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(691), Value(function(w582, "bucket", 0, {area5_10986, x_10991, y_10992, tint4_10983, o_10989, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(692), Value(function(w583, "ext", 0, {x_10991, y_10992, area5_10986, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(693), Value(function(w584, "broom", 0, {x_10991, y_10992, tint4_10983, area5_10986, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(694), Value(function(w585, "shovel", 0, {x_10991, y_10992, tint4_10983, area5_10986, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(695), Value(function(w586, "rake", 0, {x_10991, y_10992, tint4_10983, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(696), Value(function(w587, "squeegee", 0, {x_10991, y_10992, tint4_10983, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(697), Value(function(w588, "rag", 0, {area5_10986, x_10991, y_10992, tint4_10983, o_10989}, 2))); t7723->put(NM(698), Value(function(w589, "hose", 0, {x_10991, y_10992, tint4_10983, c2_10980, w_10981, time_10990, line8_10984}, 2))); t7723->put(NM(699), Value(function(w590, "nozzle", 0, {x_10991, y_10992, tint4_10983, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(148), Value(function(w591, "umbrella", 0, {x_10991, y_10992, S37_10988, tint4_10983, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(16), Value(function(w592, "map", 0, {area5_10986, x_10991, y_10992, tint4_10983}, 2))); t7723->put(NM(700), Value(function(w593, "paper", 0, {x_10991, y_10992, tint4_10983, area5_10986}, 2))); t7723->put(NM(701), Value(function(w594, "book", 0, {x_10991, y_10992, it_10993, area5_10986}, 2))); t7723->put(NM(702), Value(function(w595, "pistol", 0, {x_10991, y_10992, tint4_10983, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(703), Value(function(w596, "loot", 0, {disc_10987, x_10991, y_10992, tint4_10983, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(704), Value(function(w597, "cash", 0, {x_10991, y_10992, tint4_10983, area5_10986}, 2))); t7723->put(NM(705), Value(function(w598, "sticks", 0, {L3_10979, x_10991, y_10992, tint4_10983, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(706), Value(function(w599, "skis", 0, {S37_10988, tint4_10983, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(707), Value(function(w600, "stick", 0, {x_10991, y_10992, tint4_10983, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(708), Value(function(w601, "cane", 0, {x_10991, y_10992, tint4_10983, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(709), Value(function(w602, "ball", 0, {disc_10987, x_10991, y_10992, tint4_10983, o_10989}, 2))); t7723->put(NM(710), Value(function(w603, "bigball", 0, {disc_10987, x_10991, y_10992, it_10993}, 2))); t7723->put(NM(711), Value(function(w604, "club", 0, {K_10975, x_10991, y_10992, tint4_10983, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(712), Value(function(w605, "balloon", 0, {time_10990, x_10991, y_10992, c2_10980, it_10993, tint4_10983, line8_10984, w_10981}, 2))); t7723->put(NM(713), Value(function(w606, "flowers", 0, {x_10991, y_10992, tint4_10983, disc_10987, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(714), Value(function(w607, "fish", 0, {c2_10980, x_10991, y_10992, tint4_10983, area5_10986}, 2))); t7723->put(NM(715), Value(function(w608, "rod", 0, {x_10991, y_10992, tint4_10983, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(716), Value(function(w609, "handfan", 0, {area5_10986, x_10991, y_10992, it_10993}, 2))); t7723->put(NM(717), Value(function(w610, "hammer", 0, {x_10991, y_10992, tint4_10983, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(718), Value(function(w611, "wrench", 0, {x_10991, y_10992, tint4_10983, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(719), Value(function(w612, "ratchet", 0, {x_10991, y_10992, tint4_10983, disc_10987, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(720), Value(function(w613, "grinder", 0, {bone2_10985, x_10991, y_10992, tint4_10983, disc_10987, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(721), Value(function(w614, "torch", 0, {x_10991, y_10992, tint4_10983, c2_10980, area5_10986, line8_10984, w_10981}, 2))); t7723->put(NM(722), Value(function(w615, "jack", 0, {x_10991, y_10992, tint4_10983, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(723), Value(function(w616, "knife", 0, {x_10991, y_10992, tint4_10983, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(724), Value(function(w617, "cuffs", 0, {disc_10987, x_10991, y_10992, tint4_10983}, 2))); t7723->put(NM(725), Value(function(w618, "ticket", 0, {x_10991, y_10992, tint4_10983, area5_10986}, 2))); t7723->put(NM(726), Value(function(w619, "mic", 0, {x_10991, y_10992, tint4_10983, disc_10987, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(143), Value(function(w620, "hat", 0, {area5_10986, x_10991, y_10992, tint4_10983, o_10989}, 2))); t7723->put(NM(727), Value(function(w621, "tray", 0, {x_10991, y_10992, tint4_10983, area5_10986}, 2))); t7723->put(NM(728), Value(function(w622, "basket", 0, {area5_10986, x_10991, y_10992, tint4_10983, disc_10987}, 2))); t7723->put(NM(729), Value(function(w623, "guitar", 0, {S37_10988, L3_10979, tint4_10983, disc_10987, o_10989, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(730), Value(function(w624, "accordion", 0, {S37_10988, L3_10979, tint4_10983, area5_10986}, 2))); t7723->put(NM(731), Value(function(w625, "fiddle", 0, {S37_10988, L3_10979, tint4_10983, disc_10987, x_10991, y_10992, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(732), Value(function(w626, "trumpet", 0, {S37_10988, tint4_10983, area5_10986, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(733), Value(function(w627, "flute", 0, {S37_10988, tint4_10983, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(734), Value(function(w628, "harp", 0, {S37_10988, tint4_10983, area5_10986}, 2))); t7723->put(NM(735), Value(function(w629, "gun", 0, {x_10991, y_10992, tint4_10983, it_10993, line8_10984, c2_10980, w_10981, area5_10986}, 2))); t7723->put(NM(736), Value(function(w630, "spraygun", 0, {x_10991, y_10992, tint4_10983, area5_10986, it_10993, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(737), Value(function(w631, "stinger", 0, {x_10991, y_10992, tint4_10983, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(576), Value(function(w632, "bar", 0, {x_10991, y_10992, tint4_10983, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(738), Value(function(w633, "probe", 0, {x_10991, y_10992, tint4_10983, disc_10987, it_10993, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(739), Value(function(w634, "pad", 0, {x_10991, y_10992, tint4_10983, area5_10986}, 2))); t7723->put(NM(740), Value(function(w635, "plug", 0, {x_10991, y_10992, tint4_10983, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(741), Value(function(w636, "pan", 0, {tint4_10983, area5_10986, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(742), Value(function(w637, "gongs", 0, {tint4_10983, disc_10987, line8_10984, c2_10980, w_10981, area5_10986}, 2))); t7723->put(NM(743), Value(function(w638, "pipe", 0, {x_10991, y_10992, tint4_10983, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(734), Value(function(w639, "harp", 0, {x_10991, y_10992, tint4_10983, area5_10986}, 2))); t7723->put(NM(744), Value(function(w640, "drum", 0, {area5_10986, tint4_10983}, 2))); t7723->put(NM(82), Value(function(w641, "box", 0, {S37_10988, y_10992, tint4_10983, o_10989, area5_10986}, 2))); t7723->put(NM(745), Value(function(w642, "crate", 0, {S37_10988, y_10992, tint4_10983, disc_10987, o_10989, area5_10986}, 2))); t7723->put(NM(746), Value(function(w643, "baby", 0, {bone2_10985, x_10991, y_10992, tint4_10983, o_10989, disc_10987}, 2))); t7723->put(NM(747), Value(function(w644, "case2", 0, {S37_10988, y_10992, tint4_10983, area5_10986}, 2))); t7723->put(NM(748), Value(function(w645, "sack", 0, {c2_10980, S37_10988, tint4_10983, w_10981, line8_10984}, 2))); t7723->put(NM(706), Value(function(w646, "skis", 0, {x_10991, y_10992, it_10993, tint4_10983, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(749), Value(function(w647, "surf", 0, {c2_10980, x_10991, y_10992, it_10993, line8_10984, w_10981}, 2))); t7723->put(NM(750), Value(function(w648, "tyre", 0, {disc_10987, x_10991, y_10992, tint4_10983}, 2))); t7723->put(NM(751), Value(function(w649, "headload", 0, {area5_10986, S37_10988, tint4_10983, disc_10987}, 2))); t7723->put(NM(752), Value(function(w650, "jerry", 0, {S37_10988, tint4_10983, area5_10986}, 2))); t7723->put(NM(753), Value(function(w651, "balls", 0, {time_10990, disc_10987, S37_10988, tint4_10983}, 2))); Value{t7723}; }), name_10976);
(void)({ Value t7725; t7725 = ({ const Value t7726 = T4_10997; if (t7726.none()) goto L7724; call(t7726, undefined, nullptr, uint32_t(0)); }); L7724: t7725; });
return undefined;
}
// cig 25685
Value w575(const Call& c) { Globals& G = *now_; (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value c2_10980 = c.fn->held_()[3]; const Value time_10990 = c.fn->held_()[4]; const Value disc_10987 = c.fn->held_()[5]; const Value line8_10984 = c.fn->held_()[6]; const Value w_10981 = c.fn->held_()[7];   
(void)({ Value t7849 = listed({listed({x_10991, add(y_10992, Value(0.02))}), listed({add(x_10991, Value(0.07)), add(y_10992, Value(0.03))})}); f556(t7849, 0.018, ({ const Value t7848[] = {TX(358)}; call(tint4_10983, undefined, t7848, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
(void)({ const Value t7850 = c2_10980; invoke(t7850, NM(31), SITE(5331), nullptr, uint32_t(0)); });
{ double i_11024 = 0.0;
for (; (i_11024 < 4.0); (i_11024 = (i_11024 + 1.0))) {
{
Value u_11025 = f58(time_10990, 0.3, i_11024, Value(4.0), undefined);
(void)({ const double t7852 = (0.22 * (1.0 - num(u_11025))); set(c2_10980, NM(45), Value(t7852), SITE(5332)); t7852; });
(void)({ const Value t7853[] = {({ Value t7856 = add(x_10991, Value(0.08)); add(t7856, Value((0.08 * num(({ const Value t7854[] = {Value(({ double t7855 = (num(u_11025) * 5.0); (t7855 + i_11024); }))}; call(G.sin2_846, undefined, t7854, uint32_t(1)); }))))); }), ({ Value t7857 = add(y_10992, Value(0.05)); add(t7857, Value((num(u_11025) * 0.6))); }), Value((0.03 + (0.07 * num(u_11025)))), ({ const Value t7858[] = {TX(359)}; call(tint4_10983, undefined, t7858, uint32_t(1)); }), Value(false)}; call(disc_10987, undefined, t7853, uint32_t(5)); });
}
} }
(void)({ const Value t7859 = c2_10980; invoke(t7859, NM(38), SITE(5333), nullptr, uint32_t(0)); });
return undefined;
}
// bucket 25713
Value w582(const Call& c) { (void)c;   const Value area5_10986 = c.fn->held_()[0]; const Value x_10991 = c.fn->held_()[1]; const Value y_10992 = c.fn->held_()[2]; const Value tint4_10983 = c.fn->held_()[3]; const Value o_10989 = c.fn->held_()[4]; const Value line8_10984 = c.fn->held_()[5]; const Value c2_10980 = c.fn->held_()[6]; const Value w_10981 = c.fn->held_()[7];   
(void)({ const Value t7881[] = {listed({listed({Value((num(x_10991) - 0.13)), Value((num(y_10992) - 0.1))}), listed({add(x_10991, Value(0.15)), Value((num(y_10992) - 0.1))}), listed({add(x_10991, Value(0.11)), Value((num(y_10992) - 0.38))}), listed({Value((num(x_10991) - 0.09)), Value((num(y_10992) - 0.38))})}), ({ const Value t7882[] = {({ const Value t7883 = get(o_10989, NM(149), SITE(5336)); truthy(t7883) ? t7883 : TX(365); })}; call(tint4_10983, undefined, t7882, uint32_t(1)); })}; call(area5_10986, undefined, t7881, uint32_t(2)); });
(void)f556(listed({listed({Value((num(x_10991) - 0.13)), Value((num(y_10992) - 0.1))}), listed({x_10991, add(y_10992, Value(0.02))}), listed({add(x_10991, Value(0.15)), Value((num(y_10992) - 0.1))})}), 0.012, undefined, line8_10984, c2_10980, w_10981);
return undefined;
}
// guitar 25860
Value w623(const Call& c) { (void)c;   const Value S37_10988 = c.fn->held_()[0]; const Value L3_10979 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value disc_10987 = c.fn->held_()[3]; const Value o_10989 = c.fn->held_()[4]; const Value line8_10984 = c.fn->held_()[5]; const Value c2_10980 = c.fn->held_()[6]; const Value w_10981 = c.fn->held_()[7];   
Value a2_11043 = listed({add(element(S37_10988, 0.0), Value(0.02)), Value((num(element(S37_10988, 1.0)) - 0.42))}); Value b_11044 = L3_10979;
(void)({ Value t8042 = listed({a2_11043, listed({add(element(b_11044, 0.0), Value(0.16)), add(element(b_11044, 1.0), Value(0.08))})}); f556(t8042, 0.05, ({ const Value t8041[] = {TX(409)}; call(tint4_10983, undefined, t8041, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
(void)({ const Value t8043[] = {add(element(a2_11043, 0.0), Value(0.02)), add(element(a2_11043, 1.0), Value(0.0)), Value(0.17), ({ const Value t8044[] = {({ const Value t8045 = get(o_10989, NM(149), SITE(5359)); truthy(t8045) ? t8045 : TX(410); })}; call(tint4_10983, undefined, t8044, uint32_t(1)); })}; call(disc_10987, undefined, t8043, uint32_t(4)); });
(void)({ const Value t8046[] = {add(element(a2_11043, 0.0), Value(0.17)), add(element(a2_11043, 1.0), Value(0.06)), Value(0.125), ({ const Value t8047[] = {({ const Value t8048 = get(o_10989, NM(149), SITE(5360)); truthy(t8048) ? t8048 : TX(410); })}; call(tint4_10983, undefined, t8047, uint32_t(1)); })}; call(disc_10987, undefined, t8046, uint32_t(4)); });
(void)({ const Value t8049[] = {add(element(a2_11043, 0.0), Value(0.11)), add(element(a2_11043, 1.0), Value(0.04)), Value(0.045), ({ const Value t8050[] = {TX(411)}; call(tint4_10983, undefined, t8050, uint32_t(1)); }), Value(false)}; call(disc_10987, undefined, t8049, uint32_t(5)); });
return undefined;
}
// boxes 30199
Value f807(Value K_12410, Value i_12411, Value ink_12412, Value level2_12413) { 
const Value t12779 = K_12410; needObject(t12779); Value c2_12414 = get(t12779, NM(128), SITE(8183)); Value world_12415 = get(t12779, NM(119), SITE(8184)); Value css12_12416 = get(t12779, NM(233), SITE(8185)); Value mixc16_12417 = get(t12779, NM(234), SITE(8186)); Value PX_12418 = get(t12779, NM(296), SITE(8187)); Value PY_12419 = get(t12779, NM(297), SITE(8188)); Value f3_12420 = get(t12779, NM(181), SITE(8189)); Value dz_12421 = get(t12779, NM(285), SITE(8190)); Value line8_12422 = get(t12779, NM(48), SITE(8191));
return Value(function(w809, "", 1, {f3_12420, dz_12421, PX_12418, i_12411, PY_12419, K_12410, c2_12414, css12_12416, ink_12412, mixc16_12417, line8_12422, level2_12413, world_12415}, 2));
}
// slab2 30909
Value f845(Value xa_12606, Value xb_12607, Value za_12608, Value zb_12609, Value q2_12610, Value al_12611, Value X02_12579, Value X12_12580, Value c2_12572, Value css12_12574, Value PX_12577, Value PY_12578, Value world_12573) { Globals& G = *now_; if (missing(al_12611)) al_12611 = Value(1.0); 
if ((less(xb_12607, X02_12579, 0) || less(xa_12606, X12_12580, 1))) {
return undefined;
}
(void)({ const Value t13223 = c2_12572; invoke(t13223, NM(159), SITE(8511), nullptr, uint32_t(0)); });
(void)({ const Value t13224 = c2_12572; ({ Arr* t13225 = array(1); spread(t13225, f842(xa_12606, za_12608, PX_12577, PY_12578, world_12573)); const Value t13225r = invoke(t13224, NM(166), SITE(8512), t13225->a, uint32_t(t13225->n)); keep(t13225); t13225r; }); });
(void)({ const Value t13226 = c2_12572; ({ Arr* t13227 = array(1); spread(t13227, f842(xb_12607, za_12608, PX_12577, PY_12578, world_12573)); const Value t13227r = invoke(t13226, NM(165), SITE(8513), t13227->a, uint32_t(t13227->n)); keep(t13227); t13227r; }); });
(void)({ const Value t13228 = c2_12572; ({ Arr* t13229 = array(1); spread(t13229, f842(xb_12607, zb_12609, PX_12577, PY_12578, world_12573)); const Value t13229r = invoke(t13228, NM(165), SITE(8514), t13229->a, uint32_t(t13229->n)); keep(t13229); t13229r; }); });
(void)({ const Value t13230 = c2_12572; ({ Arr* t13231 = array(1); spread(t13231, f842(xa_12606, zb_12609, PX_12577, PY_12578, world_12573)); const Value t13231r = invoke(t13230, NM(165), SITE(8515), t13231->a, uint32_t(t13231->n)); keep(t13231); t13231r; }); });
(void)({ const Value t13232 = c2_12572; invoke(t13232, NM(164), SITE(8516), nullptr, uint32_t(0)); });
(void)({ const Value t13234 = ({ const Value t13233[] = {q2_12610, al_12611}; call(css12_12574, undefined, t13233, uint32_t(2)); }); set(c2_12572, NM(25), t13234, SITE(8517)); t13234; });
(void)({ const Value t13235[] = {Value(function(w846, "", 0, {c2_12572}, 2))}; call(G.plain_440, undefined, t13235, uint32_t(1)); });
return undefined;
}
Value w845(const Call& c) { (void)c; const Value X02_12579 = c.fn->held_()[0]; const Value X12_12580 = c.fn->held_()[1]; const Value c2_12572 = c.fn->held_()[2]; const Value css12_12574 = c.fn->held_()[3]; const Value PX_12577 = c.fn->held_()[4]; const Value PY_12578 = c.fn->held_()[5]; const Value world_12573 = c.fn->held_()[6]; return Value(f845(c[0], c[1], c[2], c[3], c[4], c[5], X02_12579, X12_12580, c2_12572, css12_12574, PX_12577, PY_12578, world_12573)); }
// board 31179
Value f890(Value K_12812, Value B12_12813, Value look7_12814, Value P14_12815, Value r_12816) { Globals& G = *now_; 
double x_12817 = G.BOARD_1088;
for (Walk t13639(listed({Value((-0.95)), Value(0.95)})); t13639.next();) { Value q2_12818 = t13639.now();
(void)({ const Value t13640 = B12_12813; ({ const Value t13641[] = {Value((num(add(Value(x_12817), q2_12818)) - 0.05)), Value(0.0), Value(0.1), Value(2.2), ({ const Value t13642[] = {({ const Value t13643 = get(look7_12814, NM(621), SITE(8774)); ({ const Value t13644[] = {Value(function(w891, "", 1, {}, 2))}; invoke(t13643, NM(16), SITE(8775), t13644, uint32_t(1)); }); })}; call(P14_12815, undefined, t13642, uint32_t(1)); })}; invoke(t13640, NM(214), SITE(8776), t13641, uint32_t(5)); }); });
}
(void)({ const Value t13645 = B12_12813; ({ const Value t13646[] = {Value((x_12817 - 0.9)), Value(0.75), Value(1.8), Value(1.25), ({ const Value t13647[] = {listed({Value(214.0), Value(212.0), Value(196.0)})}; call(P14_12815, undefined, t13647, uint32_t(1)); })}; invoke(t13645, NM(214), SITE(8777), t13646, uint32_t(5)); }); });
(void)({ const Value t13648 = B12_12813; ({ const Value t13649[] = {listed({listed({Value((x_12817 - 0.8)), Value(0.85)}), listed({Value((x_12817 - 0.8)), Value(1.5)}), listed({Value((x_12817 - 0.3)), Value(1.72)}), listed({Value((x_12817 + 0.2)), Value(1.4)}), listed({Value((x_12817 + 0.8)), Value(1.6)}), listed({Value((x_12817 + 0.8)), Value(0.85)})}), ({ const Value t13650[] = {listed({Value(132.0), Value(158.0), Value(116.0)})}; call(P14_12815, undefined, t13650, uint32_t(1)); }), Value(false)}; invoke(t13648, NM(278), SITE(8778), t13649, uint32_t(3)); }); });
(void)({ const Value t13651 = B12_12813; ({ const Value t13652[] = {listed({listed({listed({Value((x_12817 - 0.8)), Value(1.2)}), listed({Value((x_12817 - 0.2)), Value(1.05)}), listed({Value((x_12817 + 0.3)), Value(1.3)}), listed({Value((x_12817 + 0.8)), Value(1.1)})})}), Value(1.4), Value(0.9), listed({Value(196.0), Value(74.0), Value(60.0)})}; invoke(t13651, NM(246), SITE(8779), t13652, uint32_t(4)); }); });
(void)({ const Value t13653 = B12_12813; ({ const Value t13654[] = {add(Value((x_12817 - 0.5)), ({ const Value t13655[] = {Value(12.0)}; call(r_12816, undefined, t13655, uint32_t(1)); })), Value(1.18), Value(0.05), ({ const Value t13656 = K_12812; ({ const Value t13657[] = {listed({Value(196.0), Value(74.0), Value(60.0)}), Value(1.0)}; invoke(t13656, NM(233), SITE(8780), t13657, uint32_t(2)); }); })}; invoke(t13653, NM(231), SITE(8781), t13654, uint32_t(4)); }); });
(void)({ const Value t13658 = B12_12813; ({ const Value t13659[] = {listed({listed({Value((x_12817 - 1.2)), Value(2.16)}), listed({Value(x_12817), Value(2.55)}), listed({Value((x_12817 + 1.2)), Value(2.16)})}), ({ const Value t13660[] = {get(look7_12814, NM(249), SITE(8782))}; call(P14_12815, undefined, t13660, uint32_t(1)); })}; invoke(t13658, NM(278), SITE(8783), t13659, uint32_t(2)); }); });
return undefined;
}
// function 32266
static Sleeper g1040(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value d_13154 = c.fn->held_()[0]; const Value S37_13147 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t15697 = d_13154; ({ const Value t15698[] = {add(element(get(S37_13147, NM(322), SITE(10049)), 1.0), Value(7.0)), get(d_13154, NM(108), SITE(10050)), made(SHAPE(181), {Value(0.9)})}; invoke(t15697, NM(918), SITE(10051), t15698, uint32_t(3)); }); })});
(void)({ const bool t15699 = true; set(d_13154, NM(928), Value(t15699), SITE(10052)); t15699; });
co_return undefined;
}
Value w1040(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1040(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32980
Value w1137(const Call& c) { (void)c;   const Value S37_13376 = c.fn->held_()[0];  Value a2_13380 = c[0]; Value i_13381 = c[1]; 
return ({ const Value t17366 = a2_13380; ({ const Value t17367[] = {Value(({ double t17368 = (num(get(S37_13376, NM(7), SITE(11134))) - 0.9); (t17368 + (num(i_13381) * 0.9)); })), get(S37_13376, NM(108), SITE(11135))}; invoke(t17366, NM(918), SITE(11136), t17367, uint32_t(2)); }); });
}
// function 33071
static Sleeper g1154(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13409 = c[0]; 
Value first3_13410 = ({ const Value t17524 = S37_13409; ({ const Value t17525[] = {Value(0.6)}; invoke(t17524, NM(221), SITE(11262), t17525, uint32_t(1)); }); }); Value D9_13411 = ({ const Value t17526[] = {S37_13409}; call(G.door_1111, undefined, t17526, uint32_t(1)); });
Value v_13412 = (truthy(first3_13410) ? (co_await Each{({ const Value t17527[] = {S37_13409, Value((num(D9_13411) - 5.0))}; call(G.police_6062, undefined, t17527, uint32_t(2)); })}) : null); Box* c2_13413 = box(null); Box* busy3_13414 = box(null);
if (truthy(v_13412)) {
{
(void)(c2_13413->v = ({ const Value t17528 = v_13412; ({ const Value t17529[] = {({ const Value t17530 = S37_13409; invoke(t17530, NM(953), SITE(11263), nullptr, uint32_t(0)); })}; invoke(t17528, NM(924), SITE(11264), t17529, uint32_t(1)); }); }));
(void)(co_await Each{({ const Value t17531 = c2_13413->v; ({ const Value t17532[] = {TX(730), Value(2.0)}; invoke(t17531, NM(922), SITE(11265), t17532, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17533 = c2_13413->v; ({ const Value t17534[] = {TX(708), Value(1.6)}; invoke(t17533, NM(922), SITE(11266), t17534, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17535 = c2_13413->v; ({ const Value t17536[] = {D9_13411, get(G.Z_1127, NM(341), SITE(11267)), made(SHAPE(191), {Value(true)})}; invoke(t17535, NM(918), SITE(11268), t17536, uint32_t(3)); }); })});
(void)({ const Value t17537 = S37_13409; ({ const Value t17538[] = {TX(1136), Value((-18.0)), c2_13413->v}; invoke(t17537, NM(902), SITE(11269), t17538, uint32_t(3)); }); });
Value R4_13420 = get(get(S37_13409, NM(873), SITE(11270)), NM(419), SITE(11271));
if (truthy(R4_13420)) {
(void)(co_await Each{({ const Value t17539 = c2_13413->v; ({ const Value t17540[] = {get(get(R4_13420, NM(221), SITE(11272)), NM(79), SITE(11273)), Value(27.85), made(SHAPE(239), {Value(true), Value(true)})}; invoke(t17539, NM(918), SITE(11274), t17540, uint32_t(3)); }); })});
}
(void)({ const bool t17541 = true; set(c2_13413->v, NM(952), Value(t17541), SITE(11275)); t17541; });
(void)(co_await Each{({ const Value t17542 = S37_13409; ({ const Value t17543[] = {({ const Value t17544 = S37_13409; ({ const Value t17545[] = {Value(3.0), Value(6.0)}; invoke(t17544, NM(115), SITE(11276), t17545, uint32_t(2)); }); })}; invoke(t17542, NM(856), SITE(11277), t17543, uint32_t(1)); }); })});
}
}
Value n3_13415 = ({ const Value t17546 = S37_13409; ({ const Value t17547[] = {Value(1.0), Value(2.0), Value(2.0)}; invoke(t17546, NM(919), SITE(11278), t17547, uint32_t(3)); }); }); Value l_13416 = ({ const Value t17548[] = {S37_13409, TX(1137), n3_13415, TX(12), Value(0.8)}; call(G.group2_1112, undefined, t17548, uint32_t(5)); });
(void)({ const Value t17549 = l_13416; ({ const Value t17550[] = {Value(function(w1155, "", 1, {}, 2))}; invoke(t17549, NM(21), SITE(11279), t17550, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17551 = S37_13409; ({ Arr* t17552 = array(1); spread(t17552, ({ const Value t17553 = l_13416; ({ const Value t17554[] = {Value(function(w1156, "", 2, {D9_13411}, 2))}; invoke(t17553, NM(16), SITE(11280), t17554, uint32_t(1)); }); })); const Value t17552r = invoke(t17551, NM(270), SITE(11281), t17552->a, uint32_t(t17552->n)); keep(t17552); t17552r; }); })});
(void)(co_await Each{({ const Value t17555 = S37_13409; ({ Arr* t17556 = array(1); spread(t17556, ({ const Value t17557 = l_13416; ({ const Value t17558[] = {Value(function(w1157, "", 2, {}, 2))}; invoke(t17557, NM(16), SITE(11282), t17558, uint32_t(1)); }); })); const Value t17556r = invoke(t17555, NM(270), SITE(11283), t17556->a, uint32_t(t17556->n)); keep(t17556); t17556r; }); })});
(void)({ const Value t17559 = l_13416; ({ const Value t17560[] = {Value(function(w1158, "", 1, {}, 2))}; invoke(t17559, NM(21), SITE(11284), t17560, uint32_t(1)); }); });
(void)({ const Value t17561 = TX(1138); set(element(l_13416, 0.0), NM(57), t17561, SITE(11285)); t17561; });
(void)(co_await Each{({ const Value t17562 = S37_13409; ({ Arr* t17563 = array(1); spread(t17563, ({ const Value t17564 = l_13416; ({ const Value t17565[] = {Value(function(w1159, "", 2, {S37_13409, D9_13411}, 2))}; invoke(t17564, NM(16), SITE(11286), t17565, uint32_t(1)); }); })); const Value t17563r = invoke(t17562, NM(270), SITE(11287), t17563->a, uint32_t(t17563->n)); keep(t17563); t17563r; }); })});
Value R3_13417 = get(get(S37_13409, NM(873), SITE(11288)), NM(419), SITE(11289)); Value T4_13418 = ({ const Value t17566 = S37_13409; ({ const Value t17567[] = {Value(6.0), Value(10.0)}; invoke(t17566, NM(115), SITE(11290), t17567, uint32_t(2)); }); });
if (truthy(R3_13417)) {
{
(void)({ const Value t17568 = R3_13417; ({ const Value t17569[] = {add(T4_13418, Value(1.0))}; invoke(t17568, NM(954), SITE(11291), t17569, uint32_t(1)); }); });
(void)({ const Value t17570 = l_13416; ({ const Value t17571[] = {Value(function(w1161, "", 2, {R3_13417}, 2))}; invoke(t17570, NM(21), SITE(11292), t17571, uint32_t(1)); }); });
}
} else {
(void)({ const Value t17572 = l_13416; ({ const Value t17573[] = {Value(function(w1162, "", 1, {}, 2))}; invoke(t17572, NM(21), SITE(11293), t17573, uint32_t(1)); }); });
}
(void)({ const Value t17574 = S37_13409; ({ const Value t17575[] = {TX(1139), Value((-12.0)), made(SHAPE(197), {D9_13411, get(G.Z_1127, NM(341), SITE(11294))}), Value(1.4)}; invoke(t17574, NM(902), SITE(11295), t17575, uint32_t(4)); }); });
(void)(busy3_13414->v = ({ const Value t17576 = S37_13409; ({ const Value t17577[] = {({ const Value t17578[] = {S37_13409, ({ const Value t17579 = S37_13409; ({ const Value t17580[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t17579, NM(919), SITE(11296), t17580, uint32_t(3)); }); })}; call(G.panic_6063, undefined, t17578, uint32_t(2)); })}; invoke(t17576, NM(317), SITE(11297), t17577, uint32_t(1)); }); }));
(void)(co_await Each{({ const Value t17581 = S37_13409; ({ const Value t17582[] = {T4_13418}; invoke(t17581, NM(856), SITE(11298), t17582, uint32_t(1)); }); })});
if (truthy(R3_13417)) {
{
(void)({ const Value t17583 = l_13416; ({ const Value t17584[] = {Value(function(w1163, "", 1, {n3_13415, l_13416}, 2))}; invoke(t17583, NM(21), SITE(11299), t17584, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17585 = S37_13409; ({ Arr* t17586 = array(1); spread(t17586, ({ const Value t17587 = l_13416; ({ const Value t17588[] = {Value(function(w1164, "", 2, {S37_13409, D9_13411}, 2))}; invoke(t17587, NM(16), SITE(11300), t17588, uint32_t(1)); }); })); const Value t17586r = invoke(t17585, NM(270), SITE(11301), t17586->a, uint32_t(t17586->n)); keep(t17586); t17586r; }); })});
}
}
(void)({ const Value t17589 = l_13416; ({ const Value t17590[] = {Value(function(w1166, "", 2, {D9_13411, n3_13415}, 2))}; invoke(t17589, NM(21), SITE(11302), t17590, uint32_t(1)); }); });
if (!truthy(v_13412)) {
{
(void)(co_await Each{({ const Value t17591 = S37_13409; ({ Arr* t17592 = array(1); spread(t17592, ({ const Value t17593 = l_13416; ({ const Value t17594[] = {Value(function(w1167, "", 1, {}, 2))}; invoke(t17593, NM(16), SITE(11303), t17594, uint32_t(1)); }); })); const Value t17592r = invoke(t17591, NM(270), SITE(11304), t17592->a, uint32_t(t17592->n)); keep(t17592); t17592r; }); })});
Value b_13437 = ({ const Value t17595 = S37_13409; ({ const Value t17596[] = {TX(907), TX(687), get(G.Z_1127, NM(111), SITE(11305))}; invoke(t17595, NM(920), SITE(11306), t17596, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17597 = b_13437; ({ const Value t17598[] = {TX(926), Value(2.4)}; invoke(t17597, NM(922), SITE(11307), t17598, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17599 = b_13437; ({ const Value t17600[] = {TX(735), Value(5.0), made(SHAPE(104), {TX(59)})}; invoke(t17599, NM(922), SITE(11308), t17600, uint32_t(3)); }); })});
(void)(v_13412 = (co_await Each{({ const Value t17601[] = {S37_13409, Value((num(D9_13411) - 5.0)), Value(true)}; call(G.police_6062, undefined, t17601, uint32_t(3)); })}));
if (!truthy(v_13412)) {
{
(void)(co_await Each{({ const Value t17602 = b_13437; invoke(t17602, NM(447), SITE(11309), nullptr, uint32_t(0)); })});
co_return undefined;
}
}
(void)(c2_13413->v = ({ const Value t17603 = v_13412; ({ const Value t17604[] = {({ const Value t17605 = S37_13409; invoke(t17605, NM(953), SITE(11310), nullptr, uint32_t(0)); })}; invoke(t17603, NM(924), SITE(11311), t17604, uint32_t(1)); }); }));
(void)(co_await Each{({ const Value t17606 = c2_13413->v; ({ const Value t17607[] = {Value((num(D9_13411) - 0.9)), get(G.Z_1127, NM(111), SITE(11312)), made(SHAPE(191), {Value(true)})}; invoke(t17606, NM(918), SITE(11313), t17607, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17608 = S37_13409; ({ const Value t17609[] = {({ const Value t17610 = b_13437; ({ const Value t17611[] = {TX(470), Value(3.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t17610, NM(922), SITE(11314), t17611, uint32_t(3)); }); }), ({ const Value t17612 = c2_13413->v; ({ const Value t17613[] = {TX(920), Value(5.0), made(SHAPE(210), {TX(693), Value(1.0)})}; invoke(t17612, NM(922), SITE(11315), t17613, uint32_t(3)); }); })}; invoke(t17608, NM(270), SITE(11316), t17609, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17614 = b_13437; ({ const Value t17615[] = {TX(923), Value(4.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t17614, NM(922), SITE(11317), t17615, uint32_t(3)); }); })});
(void)({ const Value t17616 = S37_13409; ({ const Value t17617[] = {({ const Value t17618 = b_13437; invoke(t17618, NM(447), SITE(11318), nullptr, uint32_t(0)); })}; invoke(t17616, NM(317), SITE(11319), t17617, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17619 = v_13412; ({ const Value t17620[] = {c2_13413->v}; invoke(t17619, NM(931), SITE(11320), t17620, uint32_t(1)); }); })});
(void)({ const Value t17621 = v_13412; invoke(t17621, NM(932), SITE(11321), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17622 = S37_13409; ({ const Value t17623[] = {Value(1.0)}; invoke(t17622, NM(856), SITE(11322), t17623, uint32_t(1)); }); })});
(void)({ const Value t17624 = S37_13409; ({ const Value t17625[] = {TX(737), Value((-10.0)), v_13412}; invoke(t17624, NM(902), SITE(11323), t17625, uint32_t(3)); }); });
(void)({ const Value t17626 = v_13412; invoke(t17626, NM(955), SITE(11324), nullptr, uint32_t(0)); });
co_return undefined;
}
}
Value outside5_13419 = ({ const Value t17627 = S37_13409; ({ const Value t17628[] = {({ const Value t17629 = Value(function(w1168, "", 0, {S37_13409, Value(reinterpret_cast<uint64_t>(c2_13413), 0), D9_13411}, 0)); call(t17629, undefined, nullptr, uint32_t(0)); })}; invoke(t17627, NM(317), SITE(11325), t17628, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17630 = S37_13409; ({ Arr* t17631 = array(1); spread(t17631, ({ const Value t17632 = l_13416; ({ const Value t17633[] = {Value(function(w1169, "", 2, {D9_13411}, 2))}; invoke(t17632, NM(16), SITE(11326), t17633, uint32_t(1)); }); })); const Value t17631r = invoke(t17630, NM(270), SITE(11327), t17631->a, uint32_t(t17631->n)); keep(t17631); t17631r; }); })});
(void)(co_await Each{({ const Value t17634 = S37_13409; ({ const Value t17635[] = {Value(function(w1170, "", 0, {outside5_13419}, 2)), Value(14.0)}; invoke(t17634, NM(935), SITE(11328), t17635, uint32_t(2)); }); })});
(void)({ const Value t17636 = S37_13409; ({ const Value t17637[] = {TX(1053), Value((-8.0)), c2_13413->v}; invoke(t17636, NM(902), SITE(11329), t17637, uint32_t(3)); }); });
(void)({ Value t17640 = c2_13413->v; ({ const Value t17639 = ({ const Value t17638 = TX(1140); set(c2_13413->v, NM(458), t17638, SITE(11330)); t17638; }); set(t17640, NM(113), t17639, SITE(11331)); t17639; }); });
(void)({ const Value t17641 = TX(1138); set(c2_13413->v, NM(57), t17641, SITE(11332)); t17641; });
if (truthy(({ const Value t17642 = S37_13409; ({ const Value t17643[] = {Value(0.62)}; invoke(t17642, NM(221), SITE(11333), t17643, uint32_t(1)); }); }))) {
{
(void)({ const Value t17644 = l_13416; ({ const Value t17645[] = {Value(function(w1171, "", 1, {}, 2))}; invoke(t17644, NM(21), SITE(11334), t17645, uint32_t(1)); }); });
Value b_13441 = ({ const Value t17646 = S37_13409; ({ const Value t17647[] = {TX(321), add(get(element(l_13416, 0.0), NM(7), SITE(11335)), Value(0.5)), get(G.Z_1127, NM(111), SITE(11336)), made(SHAPE(189), {TX(1141)})}; invoke(t17646, NM(927), SITE(11337), t17647, uint32_t(4)); }); });
(void)({ const Value t17648 = S37_13409; ({ const Value t17649[] = {TX(984), Value((-18.0)), b_13441}; invoke(t17648, NM(902), SITE(11338), t17649, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17650 = S37_13409; ({ const Value t17651[] = {Value(2.4)}; invoke(t17650, NM(856), SITE(11339), t17651, uint32_t(1)); }); })});
(void)({ const double t17652 = 0.0; set(c2_13413->v, NM(458), Value(t17652), SITE(11340)); t17652; });
(void)({ Value t17654 = c2_13413->v; ({ const Value t17653 = ({ 0.0; undefined; }); set(t17654, NM(57), t17653, SITE(11341)); t17653; }); });
for (Walk t17655(l_13416); t17655.next();) { Value r_13443 = t17655.now();
(void)(co_await Each{({ const Value t17656[] = {S37_13409, c2_13413->v, r_13443}; call(G.cuff_6064, undefined, t17656, uint32_t(3)); })});
}
(void)({ const bool t17657 = true; set(b_13441, NM(928), Value(t17657), SITE(11342)); t17657; });
(void)(co_await Each{({ const Value t17658[] = {S37_13409, c2_13413->v, l_13416, v_13412}; call(G.takeAway_6065, undefined, t17658, uint32_t(4)); })});
if (truthy(({ const Value t17659 = S37_13409; ({ const Value t17660[] = {Value(0.5)}; invoke(t17659, NM(221), SITE(11343), t17660, uint32_t(1)); }); }))) {
{
Value h4_13444 = ({ const Value t17661 = S37_13409; ({ const Value t17662[] = {TX(907), TX(687), get(G.Z_1127, NM(111), SITE(11344))}; invoke(t17661, NM(920), SITE(11345), t17662, uint32_t(3)); }); });
(void)({ const Value t17663 = S37_13409; ({ const Value t17664[] = {TX(965), Value((-16.0)), h4_13444}; invoke(t17663, NM(902), SITE(11346), t17664, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17665 = h4_13444; ({ const Value t17666[] = {TX(974), Value(3.0)}; invoke(t17665, NM(922), SITE(11347), t17666, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17667 = h4_13444; ({ const Value t17668[] = {TX(682), Value(2.0)}; invoke(t17667, NM(922), SITE(11348), t17668, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17669 = h4_13444; invoke(t17669, NM(447), SITE(11349), nullptr, uint32_t(0)); })});
}
}
}
} else {
{
(void)(co_await Each{({ const Value t17670 = S37_13409; ({ const Value t17671[] = {Value(0.6)}; invoke(t17670, NM(856), SITE(11350), t17671, uint32_t(1)); }); })});
(void)({ const double t17672 = 0.0; set(c2_13413->v, NM(458), Value(t17672), SITE(11351)); t17672; });
(void)({ Value t17674 = c2_13413->v; ({ const Value t17673 = ({ 0.0; undefined; }); set(t17674, NM(57), t17673, SITE(11352)); t17673; }); });
(void)({ const Value t17675 = S37_13409; ({ const Value t17676[] = {({ const Value t17677 = S37_13409; ({ Arr* t17678 = array(1); spread(t17678, ({ const Value t17679 = l_13416; ({ const Value t17680[] = {Value(function(w1172, "", 1, {}, 2))}; invoke(t17679, NM(16), SITE(11353), t17680, uint32_t(1)); }); })); const Value t17678r = invoke(t17677, NM(270), SITE(11354), t17678->a, uint32_t(t17678->n)); keep(t17678); t17678r; }); })}; invoke(t17675, NM(317), SITE(11355), t17676, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17681 = c2_13413->v; ({ const Value t17682[] = {Value((num(D9_13411) - 5.0)), get(G.Z_1127, NM(111), SITE(11356)), made(SHAPE(191), {Value(true)})}; invoke(t17681, NM(918), SITE(11357), t17682, uint32_t(3)); }); })});
(void)({ const Value t17683 = S37_13409; ({ const Value t17684[] = {TX(967), Value((-14.0)), c2_13413->v}; invoke(t17683, NM(902), SITE(11358), t17684, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17685 = c2_13413->v; ({ const Value t17686[] = {TX(1005), Value(2.0)}; invoke(t17685, NM(922), SITE(11359), t17686, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17687 = c2_13413->v; ({ const Value t17688[] = {TX(686), Value(3.0)}; invoke(t17687, NM(922), SITE(11360), t17688, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17689 = c2_13413->v; ({ const Value t17690[] = {TX(762), Value(2.0)}; invoke(t17689, NM(922), SITE(11361), t17690, uint32_t(2)); }); })});
(void)({ const Value t17691 = S37_13409; ({ const Value t17692[] = {TX(1067), Value((-14.0)), c2_13413->v}; invoke(t17691, NM(902), SITE(11362), t17692, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17693 = c2_13413->v; ({ const Value t17694[] = {TX(735), Value(4.0), made(SHAPE(104), {TX(59)})}; invoke(t17693, NM(922), SITE(11363), t17694, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17695 = v_13412; ({ const Value t17696[] = {c2_13413->v}; invoke(t17695, NM(931), SITE(11364), t17696, uint32_t(1)); }); })});
(void)({ const Value t17697 = v_13412; invoke(t17697, NM(932), SITE(11365), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17698 = S37_13409; ({ const Value t17699[] = {Value(0.8)}; invoke(t17698, NM(856), SITE(11366), t17699, uint32_t(1)); }); })});
(void)({ const Value t17700[] = {S37_13409, TX(1062), v_13412, made(SHAPE(215), {Value(1.5)})}; call(G.ride2_1113, undefined, t17700, uint32_t(4)); });
(void)({ const Value t17701 = S37_13409; ({ const Value t17702[] = {TX(737), Value((-10.0)), v_13412}; invoke(t17701, NM(902), SITE(11367), t17702, uint32_t(3)); }); });
(void)({ const Value t17703 = v_13412; invoke(t17703, NM(955), SITE(11368), nullptr, uint32_t(0)); });
}
}
(void)(co_await Each{({ const Value t17704 = S37_13409; ({ const Value t17705[] = {Value(function(w1173, "", 0, {Value(reinterpret_cast<uint64_t>(busy3_13414), 0)}, 2)), Value(40.0)}; invoke(t17704, NM(935), SITE(11369), t17705, uint32_t(2)); }); })});
co_return undefined;
}
Value w1154(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1154(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// trip 33850
static Sleeper g1242(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13594 = c[0]; Value kind3_13595 = c[1]; 
Value me_13596 = get(S37_13594, NM(846), SITE(12395)); Value z_13597 = ({ Value t19133 = get(me_13596, NM(108), SITE(12396)); add(t19133, Value((truthy(({ const Value t19131 = G.RIGHT_1114; ({ const Value t19132[] = {get(get(S37_13594, NM(939), SITE(12397)), NM(78), SITE(12398))}; invoke(t19131, NM(277), SITE(12399), t19132, uint32_t(1)); }); })) ? (-1.3) : 1.3))); }); Value x_13598 = add(get(me_13596, NM(7), SITE(12400)), Value(0.25));
(void)({ const Value t19134 = S37_13594; ({ const Value t19135[] = {TX(1127), Value((-13.0)), me_13596}; invoke(t19134, NM(902), SITE(12401), t19135, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19136 = S37_13594; ({ const Value t19137[] = {Value(0.75)}; invoke(t19136, NM(856), SITE(12402), t19137, uint32_t(1)); }); })});
Value a2_13599 = ({ const Value t19141 = ({ const Value t19138 = S37_13594; ({ const Value t19139[] = {({ Obj* t19140 = object(2); copyInto(t19140, G.DRIVER_1080); t19140->put(NM(56), TX(633)); Value{t19140}; }), x_13598, z_13597}; invoke(t19138, NM(448), SITE(12403), t19139, uint32_t(3)); }); }); set(S37_13594, NM(95), t19141, SITE(12404)); t19141; });
(void)({ const double t19142 = 1.0; set(a2_13599, NM(114), Value(t19142), SITE(12405)); t19142; });
(void)({ const Value t19143 = S37_13594; ({ const Value t19144[] = {TX(1066), Value((-13.0)), me_13596, Value(0.7)}; invoke(t19143, NM(902), SITE(12406), t19144, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t19145 = S37_13594; ({ const Value t19146[] = {Value(1.0)}; invoke(t19145, NM(856), SITE(12407), t19146, uint32_t(1)); }); })});
if (equal(kind3_13595, TX(1163))) {
{
(void)(co_await Each{({ const Value t19147 = a2_13599; ({ const Value t19148[] = {get(G.WC_1085, NM(861), SITE(12408)), get(G.Z_1127, NM(341), SITE(12409))}; invoke(t19147, NM(918), SITE(12410), t19148, uint32_t(2)); }); })});
(void)({ const Value t19149 = S37_13594; ({ const Value t19150[] = {TX(1127), Value((-22.0)), a2_13599}; invoke(t19149, NM(902), SITE(12411), t19150, uint32_t(3)); }); });
(void)({ const bool t19151 = true; set(a2_13599, NM(952), Value(t19151), SITE(12412)); t19151; });
(void)({ const Value t19152 = S37_13594; ({ const Value t19153[] = {TX(1164), Value((-24.0)), made(SHAPE(197), {get(G.WC_1085, NM(861), SITE(12413)), Value(25.0)}), Value(9.0)}; invoke(t19152, NM(902), SITE(12414), t19153, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t19154 = S37_13594; ({ const Value t19155[] = {({ const Value t19156 = S37_13594; ({ const Value t19157[] = {Value(15.0), Value(26.0)}; invoke(t19156, NM(115), SITE(12415), t19157, uint32_t(2)); }); })}; invoke(t19154, NM(856), SITE(12416), t19155, uint32_t(1)); }); })});
(void)({ const Value t19158 = S37_13594; ({ const Value t19159[] = {TX(1165), Value((-20.0)), a2_13599}; invoke(t19158, NM(902), SITE(12417), t19159, uint32_t(3)); }); });
(void)({ const bool t19160 = false; set(a2_13599, NM(952), Value(t19160), SITE(12418)); t19160; });
(void)(co_await Each{({ const Value t19161 = a2_13599; ({ const Value t19162[] = {TX(686), Value(1.8), made(SHAPE(183), {Value((-1.0))})}; invoke(t19161, NM(922), SITE(12419), t19162, uint32_t(3)); }); })});
}
} else {
{
Value T4_13600 = ({ const Value t19163 = get(S37_13594, NM(873), SITE(12420)); ({ const Value t19164[] = {S37_13594, x_13598}; invoke(t19163, NM(959), SITE(12421), t19164, uint32_t(2)); }); }); Value left_13601 = (truthy(T4_13600) ? Value(({ Value t19165 = get(a2_13599, NM(7), SITE(12422)); less(t19165, get(T4_13600, NM(7), SITE(12423)), 0); })) : Value(1.0)); Value X_13602 = (truthy(T4_13600) ? ({ Value t19166 = get(T4_13600, NM(7), SITE(12424)); add(t19166, Value((truthy(left_13601) ? (-G.SEAT_1083) : G.SEAT_1083))); }) : get(a2_13599, NM(7), SITE(12425))); Value back5_13603 = Value(function(w1243, "back5", 0, {S37_13594}, 2));
(void)(co_await Each{({ const Value t19167 = a2_13599; ({ const Value t19168[] = {X_13602, Value((G.TZ_1084 - 0.04)), made(SHAPE(246), {back5_13603})}; invoke(t19167, NM(918), SITE(12426), t19168, uint32_t(3)); }); })});
if (!truthy(get(S37_13594, NM(533), SITE(12427)))) {
{
(void)({ const double t19169 = (truthy(left_13601) ? 1.0 : (-1.0)); set(a2_13599, NM(114), Value(t19169), SITE(12428)); t19169; });

(void)({ const Value t19171 = ({ const Value t19170 = (truthy(T4_13600) ? TX(866) : TX(629)); set(a2_13599, NM(113), t19170, SITE(12429)); t19170; }); set(a2_13599, NM(458), t19171, SITE(12430)); t19171; });
(void)({ const bool t19172 = true; set(S37_13594, NM(960), Value(t19172), SITE(12431)); t19172; });
Value cup4_13605 = ({ const Value t19173 = S37_13594; ({ const Value t19174[] = {TX(623), (truthy(T4_13600) ? ({ Value t19175 = get(T4_13600, NM(7), SITE(12432)); add(t19175, Value((truthy(left_13601) ? (-0.2) : 0.2))); }) : add(get(a2_13599, NM(7), SITE(12433)), Value(0.4))), Value((G.TZ_1084 - 0.06)), made(SHAPE(247), {Value((truthy(T4_13600) ? 0.77 : 0.0))})}; invoke(t19173, NM(927), SITE(12434), t19174, uint32_t(4)); }); });
if (truthy(T4_13600)) {
{
(void)(co_await Each{f1244(TX(866), Value(3.0), undefined, S37_13594, a2_13599)});
while (!truthy(get(S37_13594, NM(533), SITE(12435)))) {
{
Value t_13610 = get(S37_13594, NM(122), SITE(12436)); Value L3_13611 = listed({TX(866), TX(866), TX(1009), TX(1009), TX(1166), TX(1010), TX(866), (less(t_13610, Value(110.0), 1) ? TX(1011) : TX(866)), (less(t_13610, Value(200.0), 1) ? TX(1011) : TX(1009))}); Value p_13612 = ({ const Value t19176 = S37_13594; ({ const Value t19177[] = {L3_13611}; invoke(t19176, NM(919), SITE(12437), t19177, uint32_t(1)); }); });
(void)({ const bool t19178 = equal(p_13612, TX(1009)); set(cup4_13605, NM(952), Value(t19178), SITE(12438)); t19178; });
(void)(co_await Each{({ Value t19183 = (equal(p_13612, TX(1011)) ? ({ const Value t19179 = S37_13594; ({ const Value t19180[] = {Value(18.0), Value(40.0)}; invoke(t19179, NM(115), SITE(12439), t19180, uint32_t(2)); }); }) : ({ const Value t19181 = S37_13594; ({ const Value t19182[] = {Value(5.0), Value(12.0)}; invoke(t19181, NM(115), SITE(12440), t19182, uint32_t(2)); }); })); f1244(p_13612, t19183, made(SHAPE(107), {(equal(p_13612, TX(1009)) ? TX(623) : (equal(p_13612, TX(1166)) ? TX(676) : (equal(p_13612, TX(1010)) ? TX(59) : ({ 0.0; undefined; })))), (equal(p_13612, TX(1166)) ? TX(1167) : ({ 0.0; undefined; }))}), S37_13594, a2_13599); })});
(void)({ const bool t19184 = false; set(cup4_13605, NM(952), Value(t19184), SITE(12441)); t19184; });
}
}
}
} else {
while (!truthy(get(S37_13594, NM(533), SITE(12442)))) {
(void)(co_await Each{f1244(TX(629), Value(8.0), undefined, S37_13594, a2_13599)});
}
}
(void)({ const bool t19185 = true; set(cup4_13605, NM(928), Value(t19185), SITE(12443)); t19185; });
(void)({ const double t19186 = 0.0; set(a2_13599, NM(458), Value(t19186), SITE(12444)); t19186; });
(void)({ const Value t19187 = TX(61); set(a2_13599, NM(113), t19187, SITE(12445)); t19187; });
(void)({ const bool t19188 = false; set(S37_13594, NM(960), Value(t19188), SITE(12446)); t19188; });
(void)(co_await Each{({ const Value t19189 = a2_13599; ({ const Value t19190[] = {TX(730), Value(1.9)}; invoke(t19189, NM(922), SITE(12447), t19190, uint32_t(2)); }); })});
}
}
}
}
(void)({ const bool t19191 = true; set(S37_13594, NM(961), Value(t19191), SITE(12448)); t19191; });
(void)(co_await Each{({ const Value t19192 = a2_13599; ({ const Value t19193[] = {x_13598, z_13597}; invoke(t19192, NM(918), SITE(12449), t19193, uint32_t(2)); }); })});
(void)({ const double t19194 = 1.0; set(a2_13599, NM(114), Value(t19194), SITE(12450)); t19194; });
(void)({ const Value t19195 = S37_13594; ({ const Value t19196[] = {TX(1127), Value((-13.0)), me_13596}; invoke(t19195, NM(902), SITE(12451), t19196, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19197 = S37_13594; ({ const Value t19198[] = {Value(0.8)}; invoke(t19197, NM(856), SITE(12452), t19198, uint32_t(1)); }); })});
(void)({ const bool t19199 = true; set(a2_13599, NM(928), Value(t19199), SITE(12453)); t19199; });
(void)({ const Value t19200 = S37_13594; ({ const Value t19201[] = {TX(1066), Value((-12.0)), me_13596, Value(0.15)}; invoke(t19200, NM(902), SITE(12454), t19201, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t19202 = S37_13594; ({ const Value t19203[] = {Value(0.5)}; invoke(t19202, NM(856), SITE(12455), t19203, uint32_t(1)); }); })});
co_return undefined;
}
Value w1242(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1242(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pose3 33872
Value f1244(Value p_13606, Value secs_13607, Value o_13608, Value S37_13594, Value a2_13599) { if (missing(o_13608)) o_13608 = Value(object()); 
Value t0_13609 = get(S37_13594, NM(122), SITE(12457));
return ({ const Value t19204 = a2_13599; ({ const Value t19205[] = {p_13606, Value(function(w1245, "", 0, {S37_13594, t0_13609, secs_13607}, 2)), ({ Obj* t19206 = object(2); t19206->put(NM(3), Value(60.0)); copyInto(t19206, o_13608); Value{t19206}; })}; invoke(t19204, NM(922), SITE(12458), t19205, uint32_t(3)); }); });
}
// function 34278
static Sleeper g1289(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13733 = c[0]; 
Value l_13734 = ({ const Value t19964 = listed({Value(0.0), Value(1.0)}); ({ const Value t19965[] = {Value(function(w1290, "", 1, {S37_13733}, 2))}; invoke(t19964, NM(16), SITE(12897), t19965, uint32_t(1)); }); }); Value b_13735 = ({ const Value t19966 = l_13734; ({ const Value t19967[] = {Value(function(w1291, "", 2, {S37_13733}, 2))}; invoke(t19966, NM(16), SITE(12898), t19967, uint32_t(1)); }); });
Box* on13_13736 = box(Value(true));
(void)({ const Value t19968 = S37_13733; ({ const Value t19969[] = {({ const Value t19970 = Value(function(w1292, "", 0, {Value(reinterpret_cast<uint64_t>(on13_13736), 0), l_13734, b_13735}, 0)); call(t19970, undefined, nullptr, uint32_t(0)); })}; invoke(t19968, NM(317), SITE(12899), t19969, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19971 = S37_13733; ({ Arr* t19972 = array(1); spread(t19972, ({ const Value t19973 = l_13734; ({ const Value t19974[] = {Value(function(w1294, "", 2, {S37_13733}, 2))}; invoke(t19973, NM(16), SITE(12900), t19974, uint32_t(1)); }); })); const Value t19972r = invoke(t19971, NM(270), SITE(12901), t19972->a, uint32_t(t19972->n)); keep(t19972); t19972r; }); })});
(void)(on13_13736->v = Value(false));
(void)(co_await Each{({ const Value t19975 = S37_13733; ({ const Value t19976[] = {({ const Value t19977 = element(l_13734, 0.0); ({ const Value t19978[] = {TX(674), Value(6.0), made(SHAPE(104), {TX(814)})}; invoke(t19977, NM(922), SITE(12902), t19978, uint32_t(3)); }); }), ({ const Value t19979 = element(l_13734, 1.0); ({ const Value t19980[] = {TX(730), Value(6.0)}; invoke(t19979, NM(922), SITE(12903), t19980, uint32_t(2)); }); })}; invoke(t19975, NM(270), SITE(12904), t19976, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19981 = S37_13733; ({ const Value t19982[] = {({ const Value t19983 = element(l_13734, 0.0); ({ const Value t19984[] = {TX(675), Value(9.0), made(SHAPE(104), {TX(1036)})}; invoke(t19983, NM(922), SITE(12905), t19984, uint32_t(3)); }); }), ({ const Value t19985 = element(l_13734, 1.0); ({ const Value t19986[] = {TX(1054), Value(9.0)}; invoke(t19985, NM(922), SITE(12906), t19986, uint32_t(2)); }); })}; invoke(t19981, NM(270), SITE(12907), t19982, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19987[] = {S37_13733, element(l_13734, 0.0), element(l_13734, 1.0), Value(10.0)}; call(G.chat_6079, undefined, t19987, uint32_t(4)); })});
(void)(on13_13736->v = Value(true));
(void)({ const Value t19988 = S37_13733; ({ const Value t19989[] = {({ const Value t19990 = Value(function(w1295, "", 0, {Value(reinterpret_cast<uint64_t>(on13_13736), 0), l_13734, b_13735}, 0)); call(t19990, undefined, nullptr, uint32_t(0)); })}; invoke(t19988, NM(317), SITE(12908), t19989, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19991 = S37_13733; ({ Arr* t19992 = array(1); spread(t19992, ({ const Value t19993 = l_13734; ({ const Value t19994[] = {Value(function(w1297, "", 1, {}, 2))}; invoke(t19993, NM(16), SITE(12909), t19994, uint32_t(1)); }); })); const Value t19992r = invoke(t19991, NM(270), SITE(12910), t19992->a, uint32_t(t19992->n)); keep(t19992); t19992r; }); })});
(void)(on13_13736->v = Value(false));
(void)({ const Value t19995 = b_13735; ({ const Value t19996[] = {Value(function(w1298, "", 1, {}, 2))}; invoke(t19995, NM(21), SITE(12911), t19996, uint32_t(1)); }); });
co_return undefined;
}
Value w1289(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1289(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34787
Value w1339(const Call& c) { (void)c;   const Value l_13907 = c.fn->held_()[0]; const Value S37_13906 = c.fn->held_()[1];  Value a2_13908 = c[0]; Value i_13909 = c[1]; 
return ({ const Value t21028 = Value(function(w1340, "", 0, {a2_13908, i_13909, l_13907, S37_13906}, 0)); call(t21028, undefined, nullptr, uint32_t(0)); });
}
// function 35163
Value w1381(const Call& c) { (void)c;   const Value more7_14026 = c.fn->held_()[0];   
return ({ const Value t21827 = more7_14026; ({ const Value t21828[] = {Value(function(w1382, "", 1, {}, 2))}; invoke(t21827, NM(304), SITE(14107), t21828, uint32_t(1)); }); });
}
// function 36754
Value w1461(const Call& c) { (void)c;     Value a2_14255 = c[0]; 
return ({ const Value t23165 = a2_14255; ({ const Value t23166[] = {Value(0.0)}; invoke(t23165, NM(924), SITE(14977), t23166, uint32_t(1)); }); });
}
// lean 40113
Value f1519(Value folds3_14651, Value axles_14652, double W8_14653, double H6_14654, double s2_14655, double x02_14656, Value high4_14657) { Globals& G = *now_; 
Value E2_14658 = ({ const Value t24195[] = {Value((W8_14653 * H6_14654))}; construct(global(NM(510), SITE(15986)), t24195, uint32_t(1)); });
if (!truthy(({ Value t24197; t24197 = ({ const Value t24198 = folds3_14651; if (t24198.none()) goto L24196; lengthOf(t24198, SITE(15987)); }); L24196: t24197; }))) {
return E2_14658;
}
Value all6_14659 = ({ const Value t24201 = ({ const Value t24199 = folds3_14651; ({ const Value t24200[] = {Value(function(w1520, "", 1, {}, 2))}; invoke(t24199, NM(472), SITE(15988), t24200, uint32_t(1)); }); }); ({ const Value t24202[] = {Value(function(w1522, "", 2, {}, 2))}; invoke(t24201, NM(67), SITE(15989), t24202, uint32_t(1)); }); }); Value one8_14660 = Value(array());
for (Walk t24203(all6_14659); t24203.next();) { Value f3_14665 = t24203.now();
{
const Value t24204 = listOf(element(get(f3_14665, NM(171), SITE(15990)), 0.0)); Value x_14666 = element(t24204, 0.0); Value y_14667 = element(t24204, 1.0); Value g_14668 = ({ const Value t24205 = one8_14660; ({ const Value t24206[] = {Value(function(w1523, "", 1, {f3_14665, x_14666, y_14667}, 2))}; invoke(t24205, NM(355), SITE(15991), t24206, uint32_t(1)); }); });
if (truthy(g_14668)) {
{
(void)({ const Value t24210 = ({ Arr* t24207 = array(2); spread(t24207, ({ const Value t24208 = get(g_14668, NM(171), SITE(15992)); ({ const Value t24209[] = {Value(function(w1524, "", 1, {x_14666}, 2))}; invoke(t24208, NM(52), SITE(15993), t24209, uint32_t(1)); }); })); spread(t24207, get(f3_14665, NM(171), SITE(15994))); Value{t24207}; }); set(g_14668, NM(171), t24210, SITE(15995)); t24210; });
(void)({ const double t24212 = (num(({ Value t24211 = get(g_14668, NM(135), SITE(15996)); add(t24211, get(f3_14665, NM(135), SITE(15997))); })) / 2.0); set(g_14668, NM(135), Value(t24212), SITE(15998)); t24212; });
}
} else {
(void)({ const Value t24213 = one8_14660; ({ const Value t24214[] = {({ Obj* t24215 = object(1); copyInto(t24215, f3_14665); Value{t24215}; })}; invoke(t24213, NM(2), SITE(15999), t24214, uint32_t(1)); }); });
}
}
}
for (Walk t24216(one8_14660); t24216.next();) { const Value t24217 = t24216.now(); needObject(t24217); Value L3_14671 = get(t24217, NM(171), SITE(16000)); Value k_14672 = get(t24217, NM(135), SITE(16001)); Value arch4_14673 = get(t24217, NM(1025), SITE(16002));
{
if (less(lengthOf(L3_14671, SITE(16003)), Value(2.0), 0)) {
continue;
}
Value xs_14674 = ({ const Value t24218 = L3_14671; ({ const Value t24219[] = {Value(function(w1525, "", 1, {}, 2))}; invoke(t24218, NM(16), SITE(16004), t24219, uint32_t(1)); }); }); double lo_14675 = num(({ const Value t24220 = global(NM(14), SITE(16005)); ({ Arr* t24221 = array(1); spread(t24221, xs_14674); const Value t24221r = invoke(t24220, NM(287), SITE(16006), t24221->a, uint32_t(t24221->n)); keep(t24221); t24221r; }); })); double hi_14676 = num(({ const Value t24222 = global(NM(14), SITE(16007)); ({ Arr* t24223 = array(1); spread(t24223, xs_14674); const Value t24223r = invoke(t24222, NM(288), SITE(16008), t24223->a, uint32_t(t24223->n)); keep(t24223); t24223r; }); })); double fade_14677 = ({ const double t24224 = Jmin(16.0, ((hi_14676 - lo_14675) * 0.3)); truthy(t24224) ? t24224 : 1.0; }); Value best2_14678 = ({ const Value t24226 = ({ const Value t24225[] = {Value((W8_14653 * H6_14654))}; construct(global(NM(510), SITE(16009)), t24225, uint32_t(1)); }); ({ const Value t24227[] = {Value(0.0)}; invoke(t24226, NM(161), SITE(16010), t24227, uint32_t(1)); }); }); Value D9_14679 = ({ const Value t24229 = ({ const Value t24228[] = {Value((W8_14653 * H6_14654))}; construct(global(NM(510), SITE(16011)), t24228, uint32_t(1)); }); ({ const Value t24230[] = {Value(1000000000.0)}; invoke(t24229, NM(161), SITE(16012), t24230, uint32_t(1)); }); });
{ double n3_14681 = 1.0;
for (; ({ double t24232 = n3_14681; less(Value(t24232), lengthOf(L3_14671, SITE(16013)), 0); }); (n3_14681 = (n3_14681 + 1.0))) {
{
const Value t24233 = listOf(element(L3_14671, (n3_14681 - 1.0))); Value a2_14682 = element(t24233, 0.0); Value b_14683 = element(t24233, 1.0); const Value t24234 = listOf(element(L3_14671, n3_14681)); Value c2_14684 = element(t24234, 0.0); Value d_14685 = element(t24234, 1.0);
if (({ Value t24235 = a2_14682; less(t24235, c2_14684, 1); })) {
(void)({ const Value t24236 = listed({c2_14684, d_14685, a2_14682, b_14683}); const Value t24237 = listOf(t24236); a2_14682 = element(t24237, 0.0); b_14683 = element(t24237, 1.0); c2_14684 = element(t24237, 2.0); d_14685 = element(t24237, 3.0); t24236; });
}
double w_14686 = ({ Value t24238 = c2_14684; (num(t24238) - num(a2_14682)); });
if ((w_14686 < 0.02)) {
continue;
}
double cos11_14687 = (w_14686 / Jhypot(w_14686, ({ Value t24239 = d_14685; (num(t24239) - num(b_14683)); })));
if ((cos11_14687 < 0.3)) {
continue;
}
{ double X_14688 = Jmax(0.0, std::ceil(((num(a2_14682) - x02_14656) * s2_14655)));
for (; ({ double t24241 = X_14688; (t24241 <= Jmin((W8_14653 - 1.0), std::floor(((num(c2_14684) - x02_14656) * s2_14655)))); }); (X_14688 = (X_14688 + 1.0))) {
{
double x_14689 = (x02_14656 + (X_14688 / s2_14655)); Value y_14690 = ({ Value t24244 = b_14683; add(t24244, Value((({ double t24243 = ({ Value t24242 = d_14685; (num(t24242) - num(b_14683)); }); (t24243 * (x_14689 - num(a2_14682))); }) / w_14686))); });
double K_14691 = ({ double t24250 = ({ double t24248 = ({ double t24246 = (num(k_14672) * G.HOW2_1226); (t24246 * num(({ const Value t24245[] = {Value(((cos11_14687 - 0.3) / 0.5))}; call(G.soft_1228, undefined, t24245, uint32_t(1)); }))); }); (t24248 * num(({ const Value t24247[] = {Value(((x_14689 - lo_14675) / fade_14677))}; call(G.soft_1228, undefined, t24247, uint32_t(1)); }))); }); (t24250 * num(({ const Value t24249[] = {Value(((hi_14676 - x_14689) / fade_14677))}; call(G.soft_1228, undefined, t24249, uint32_t(1)); }))); });
if (truthy(arch4_14673)) {
for (Walk t24251(axles_14652); t24251.next();) { const Value t24252 = listOf(t24251.now()); Value wx_14694 = element(t24252, 0.0); Value r_14695 = element(t24252, 2.0);
{
double q2_14696 = (std::fabs((x_14689 - num(wx_14694))) / num(r_14695));
if ((q2_14696 < 1.25)) {
(void)(K_14691 = ({ double t24254 = K_14691; (t24254 * (1.0 - (2.0 * num(({ const Value t24253[] = {Value(((1.25 - q2_14696) / 0.25))}; call(G.soft_1228, undefined, t24253, uint32_t(1)); }))))); }));
}
}
}
}
double y02_14692 = Jmax(0.0, std::floor((((num(high4_14657) - num(y_14690)) - 30.0) * s2_14655))); double y12_14693 = Jmin((H6_14654 - 1.0), std::ceil((((num(high4_14657) - num(y_14690)) + 30.0) * s2_14655)));
{ double Y_14697 = y02_14692;
for (; (Y_14697 <= y12_14693); (Y_14697 = (Y_14697 + 1.0))) {
{
double e_14698 = (((num(high4_14657) - (Y_14697 / s2_14655)) - num(y_14690)) * cos11_14687); double m3_14699 = std::fabs(e_14698); double at14_14700 = ({ double t24256 = (Y_14697 * W8_14653); (t24256 + X_14688); });
if (less(Value(m3_14699), element(D9_14679, at14_14700), 0)) {
{
(void)({ const double t24257 = m3_14699; put(D9_14679, Value(at14_14700), Value(t24257)); t24257; });
(void)({ const double t24261 = ({ double t24260 = ({ double t24258 = (K_14691 * std::tanh((e_14698 / 0.55))); (t24258 * std::exp(((-m3_14699) / G.REACH2_1227))); }); (t24260 * num(({ const Value t24259[] = {Value(((30.0 - m3_14699) / 12.0))}; call(G.soft_1228, undefined, t24259, uint32_t(1)); }))); }); put(best2_14678, Value(at14_14700), Value(t24261)); t24261; });
}
}
}
} }
}
} }
}
} }
{ double n3_14701 = 0.0;
for (; ({ double t24263 = n3_14701; less(Value(t24263), lengthOf(E2_14658, SITE(16014)), 0); }); (n3_14701 = (n3_14701 + 1.0))) {
(void)({ const Value t24264 = E2_14658; const Value t24265 = Value(n3_14701); const Value t24266 = element(t24264, t24265); const Value t24267 = add(t24266, element(best2_14678, n3_14701)); put(t24264, t24265, t24267); t24267; });
} }
}
}
return E2_14658;
}
// plate 41783
Value f1564(Value c2_15115, Value q2_15116, Value A3_15117, Value tone3_15118) { 
const Value t25072 = listOf(get(q2_15116, NM(8), SITE(16440))); Value y02_15119 = element(t25072, 0.0); Value y12_15120 = element(t25072, 1.0); Value g_15121 = ({ const Value t25073 = c2_15115; ({ const Value t25074[] = {Value(0.0), y12_15120, Value(0.0), y02_15119}; invoke(t25073, NM(265), SITE(16441), t25074, uint32_t(4)); }); });
for (Walk t25075(listed({listed({Value(0.0), TX(1380)}), listed({Value(0.3), TX(1381)}), listed({Value(0.5), TX(1382)}), listed({Value(0.6), TX(1383)}), listed({Value(0.78), TX(1384)}), listed({Value(1.0), TX(1385)})})); t25075.next();) { const Value t25076 = listOf(t25075.now()); Value t_15122 = element(t25076, 0.0); Value n3_15123 = element(t25076, 1.0);
(void)({ const Value t25077 = g_15121; ({ const Value t25078[] = {t_15122, ({ const Value t25079[] = {n3_15123}; call(tone3_15118, undefined, t25079, uint32_t(1)); })}; invoke(t25077, NM(43), SITE(16442), t25078, uint32_t(2)); }); });
}
(void)({ const Value t25080 = A3_15117; set(c2_15115, NM(45), t25080, SITE(16443)); t25080; });
(void)({ const Value t25081 = g_15121; set(c2_15115, NM(25), t25081, SITE(16444)); t25081; });
(void)({ const Value t25082 = c2_15115; ({ const Value t25083[] = {get(q2_15116, NM(221), SITE(16445))}; invoke(t25082, NM(161), SITE(16446), t25083, uint32_t(1)); }); });
return undefined;
}
// function 44676
Value w1624(const Call& c) { Globals& G = *now_; (void)c;   const Value V3_15510 = c.fn->held_()[0]; const Value k_15533 = c.fn->held_()[1]; const Value K_15512 = c.fn->held_()[2]; const Value z_15534 = c.fn->held_()[3]; const Value d_15504 = c.fn->held_()[4]; const Value real3_15535 = c.fn->held_()[5]; const Value ax2_15506 = c.fn->held_()[6]; const Value S37_15513 = c.fn->held_()[7];  Value t_15538 = c[0]; Value n3_15539 = c[1]; 
if (truthy(({ Value t25859; t25859 = ({ const Value t25860 = element(get(V3_15510, NM(924), SITE(16934)), k_15533); if (t25860.none()) goto L25858; ({ const Value t25861[] = {n3_15539}; invoke(t25860, NM(57), SITE(16935), t25861, uint32_t(1)); }); }); L25858: t25859; }))) {
return undefined;
}
Value q2_15540 = element(K_15512, add(z_15534, n3_15539));
if (truthy(({ const bool t25863 = !truthy(q2_15540); t25863 ? Value(t25863) : ({ const Value t25862 = get(d_15504, NM(271), SITE(16936)); !truthy(t25862) ? t25862 : Value(!equal(get(q2_15540, NM(56), SITE(16937)), TX(203))); }); }))) {
return ({ const Value t25864 = real3_15535; ({ const Value t25865[] = {t_15538}; invoke(t25864, NM(2), SITE(16938), t25865, uint32_t(1)); }); });
}
if (equal(get(q2_15540, NM(56), SITE(16939)), TX(1441))) {
{
Value P14_15541 = construct(G.Points_1225, nullptr, uint32_t(0));
(void)f1570(P14_15541, t_15538, ax2_15506, undefined);
(void)({ const Value t25866 = get(S37_15513, NM(1036), SITE(16940)); ({ const Value t25867[] = {made(SHAPE(309), {get(P14_15541, NM(270), SITE(16941)), get(q2_15540, NM(135), SITE(16942)), get(q2_15540, NM(1025), SITE(16943))})}; invoke(t25866, NM(2), SITE(16944), t25867, uint32_t(1)); }); });
}
} else {
if (!equal(get(q2_15540, NM(56), SITE(16945)), TX(203))) {
{
Value P14_15542 = construct(G.Points_1225, nullptr, uint32_t(0));
(void)f1570(P14_15542, t_15538, ax2_15506, undefined);
Value y_15543 = ({ const Value t25869 = ({ const Value t25868 = get(P14_15542, NM(270), SITE(16946)); invoke(t25868, NM(637), SITE(16947), nullptr, uint32_t(0)); }); ({ const Value t25870[] = {Value(function(w1625, "", 1, {}, 2))}; invoke(t25869, NM(16), SITE(16948), t25870, uint32_t(1)); }); });
(void)({ const Value t25871 = element(S37_15513, get(q2_15540, NM(56), SITE(16949))); ({ const Value t25872[] = {made(SHAPE(310), {f1614(t_15538, ax2_15506), ({ const Value t25873 = global(NM(14), SITE(16950)); ({ Arr* t25874 = array(1); spread(t25874, y_15543); const Value t25874r = invoke(t25873, NM(287), SITE(16951), t25874->a, uint32_t(t25874->n)); keep(t25874); t25874r; }); }), ({ const Value t25875 = global(NM(14), SITE(16952)); ({ Arr* t25876 = array(1); spread(t25876, y_15543); const Value t25876r = invoke(t25875, NM(288), SITE(16953), t25876->a, uint32_t(t25876->n)); keep(t25876); t25876r; }); })})}; invoke(t25871, NM(2), SITE(16954), t25872, uint32_t(1)); }); });
}
}
}
return undefined;
}
// function 52966
Value w1846(const Call& c) { (void)c;   const Value X_17566 = c.fn->held_()[0];  Value q2_17567 = c[0]; 
return Value((less(X_17566, get(q2_17567, NM(95), SITE(19794)), 3) && less(X_17566, get(q2_17567, NM(96), SITE(19795)), 0)));
}
// dim12 56181
Value f2023(Value o_19256, Box* tone3_18672, Value z_19224, Box* L3_18630, Box* ground5_18665, Box* airy2_18670, Value st4_18576, Box* here3_18601) { Globals& G = *now_; 
return ({ const Value t34445[] = {({ const Value t34446[] = {f2236(z_19224, ({ const Value t34447 = L3_18630->v; ({ const Value t34448[] = {o_19256}; invoke(t34447, NM(267), SITE(22184), t34448, uint32_t(1)); }); }), ground5_18665, L3_18630, airy2_18670, st4_18576, here3_18601), get(L3_18630->v, NM(78), SITE(22185)), Value((0.2 + (0.5 * (1.0 - num(get(L3_18630->v, NM(263), SITE(22186)))))))}; call(G.mixc2_1629, undefined, t34446, uint32_t(3)); })}; call(G.css2_1628, undefined, t34445, uint32_t(1)); });
}
// step4 56522
double f2046(double i_19451, Value l_19432) { 
return Jmin(5.0, std::ceil(((num(element(l_19432, (i_19451 + 3.0))) - 28.0) / 4.4)));
}
// zOf2 58730
double f2205(double e_20556, double z0_20517) { 
return ((e_20556 < 5.0) ? (z0_20517 - (e_20556 * 1.45)) : ((z0_20517 - 5.8) * Jpow(0.88, (e_20556 - 4.0))));
}
// function 57612
Value w2304(const Call& c) { (void)c;   Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_18706 = num(c.fn->held_()[2]); const Value A3_18712 = c.fn->held_()[3]; Box* seaNow_18697 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_18575 = c.fn->held_()[5]; Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value P14_18710 = c.fn->held_()[8]; const Value V3_18711 = c.fn->held_()[9]; Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[15].b);  Value i_21056 = c[0]; Value k2_21057 = c[1]; 
return ({ const Value t38903 = c2_18573->v; const Value t38904 = element(t38903, (truthy(k2_21057) ? TX(102) : TX(103))); ({ Arr* t38905 = array(1); spread(t38905, f2302(i_21056, X02_18707, dX_18706, A3_18712, seaNow_18697, world_18575, PX_18609, PY_18610, P14_18710, V3_18711, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603)); const Value t38905r = call(t38904, t38903, t38905->a, uint32_t(t38905->n)); keep(t38905); t38905r; }); });
}
// function 58562
Value w2322(const Call& c) { (void)c;     Value a2_21142 = c[0]; Value b_21143 = c[1]; 
return Value(({ Value t38958 = element(b_21143, 0.0); (num(t38958) - num(element(a2_21142, 0.0))); }));
}
// function 64076
Value w2470(const Call& c) { (void)c;   const Value on13_22093 = c.fn->held_()[0]; const Value i0_22082 = c.fn->held_()[1]; const Value dx_22085 = c.fn->held_()[2];  Value i_22094 = c[0]; 
return Value(less(({ const Value t40957[] = {Value((num(add(i0_22082, i_22094)) * num(dx_22085)))}; call(on13_22093, undefined, t40957, uint32_t(1)); }), Value(0.6), 1));
}
// dim12 64243
Value f2488(Value q2_22272, Value css12_22260, Value mixc16_22261, Value K_22254, Value o_22258, Value L3_22262) { 
return ({ const Value t41256[] = {({ const Value t41257[] = {({ const Value t41258 = K_22254; ({ const Value t41259[] = {get(o_22258, NM(108), SITE(26387)), ({ const Value t41260 = L3_22262; ({ const Value t41261[] = {q2_22272}; invoke(t41260, NM(267), SITE(26388), t41261, uint32_t(1)); }); })}; invoke(t41258, NM(284), SITE(26389), t41259, uint32_t(2)); }); }), get(L3_22262, NM(78), SITE(26390)), Value((0.5 * (1.0 - num(get(L3_22262, NM(263), SITE(26391))))))}; call(mixc16_22261, undefined, t41257, uint32_t(3)); })}; call(css12_22260, undefined, t41256, uint32_t(1)); });
}
// Yb 64243
double f2491(Value b_22275, Value y_22256, Value m3_22257) { 
return (num(y_22256) - (num(b_22275) * num(m3_22257)));
}
// function 73610
Value w2760(const Call& c) { (void)c;     Value q2_24162 = c[0]; 
return Value((truthy(get(q2_24162, NM(1067), SITE(28873))) ? 1.0 : 0.0));
}
// ok2 75249
Value f2781(double X_24403, Value K_24387) { Globals& G = *now_; 
return ({ const Value t45945 = ({ const Value t45942[] = {K_24387, Value(X_24403)}; call(G.homeAt_310, undefined, t45942, uint32_t(2)); }); !truthy(t45945) ? t45945 : ({ const Value t45943 = K_24387; ({ const Value t45944[] = {Value(X_24403), Value(14.0)}; invoke(t45943, NM(305), SITE(29218), t45944, uint32_t(2)); }); }); });
}
// stupas 75564
Value f2787(Value K_24476, Value z_24477, Value i0_24478, Value N8_24479, Value x02_24480, Value dx_24481, Value SP_24482, Value Y_24483) { Globals& G = *now_; 
const Value t46050 = listOf(element(G.FIELD2_2328, z_24477)); Value G16_24484 = element(t46050, 0.0); Value p_24485 = element(t46050, 1.0); Value lo_24486 = element(t46050, 2.0); Value hi_24487 = element(t46050, 3.0); Value pw_24488 = element(t46050, 4.0); Value sd_24489 = get(get(K_24476, NM(119), SITE(29286)), NM(106), SITE(29287)); double m3_24490 = ({ Value t46051 = get(K_24476, NM(181), SITE(29288)); (num(t46051) / num(add(z_24477, get(K_24476, NM(285), SITE(29289))))); }); const Value t46052 = K_24476; needObject(t46052); Value c2_24491 = get(t46052, NM(128), SITE(29290)); Value L3_24492 = get(t46052, NM(171), SITE(29291)); Value tone3_24493 = get(t46052, NM(284), SITE(29292)); Value mixc16_24494 = get(t46052, NM(234), SITE(29293)); Value css12_24495 = get(t46052, NM(233), SITE(29294)); Value air_24496 = ({ const Value t46053 = K_24476; ({ const Value t46054[] = {z_24477}; invoke(t46053, NM(292), SITE(29295), t46054, uint32_t(1)); }); }); Value mat5_24497 = Value(function(w2788, "mat5", 1, {css12_24495, mixc16_24494, tone3_24493, z_24477, L3_24492}, 2)); Value block7_24498 = ({ const Value t46055 = get(K_24476, NM(197), SITE(29296)); ({ const Value t46056[] = {Value(function(w2789, "", 1, {z_24477}, 2))}; invoke(t46055, NM(52), SITE(29297), t46056, uint32_t(1)); }); });
{ Box* i_24501 = box(Value((std::floor(((num(i0_24478) * num(dx_24481)) / num(G16_24484))) - 1.0)));
for (bool t46057 = false;; t46057 = true) { if (t46057) { i_24501 = box(i_24501->v); (i_24501->v = Value((num(i_24501->v) + 1.0)));
 } if (!({ Value t46058 = i_24501->v; less(t46058, Value((std::ceil(((num(add(i0_24478, N8_24479)) * num(dx_24481)) / num(G16_24484))) + 1.0)), 2); })) break;
{
Value r_24502 = Value(function(w2790, "r", 1, {sd_24489, z_24477, Value(reinterpret_cast<uint64_t>(i_24501), 0)}, 2)); double X_24503 = (num(({ Value t46059 = add(i_24501->v, Value(0.15)); add(t46059, Value((0.7 * num(f2790(Value(1.0), sd_24489, z_24477, i_24501))))); })) * num(G16_24484)); Value on13_24504 = ({ const Value t46060 = get(K_24476, NM(119), SITE(29298)); ({ const Value t46061[] = {Value(X_24503), Value(function(w2791, "", 1, {}, 2))}; invoke(t46060, NM(302), SITE(29299), t46061, uint32_t(2)); }); });
if (({ Value t46065 = f2790(Value(0.0), sd_24489, z_24477, i_24501); less(t46065, Value(({ double t46064 = (num(p_24485) * num(on13_24504)); (t46064 * (0.45 + (1.1 * num(({ const Value t46062[] = {({ const Value t46063[] = {sd_24489, Value(2311.0), Value((X_24503 / 1500.0))}; call(G.noise_227, undefined, t46063, uint32_t(3)); }), Value((-0.4)), Value(0.3)}; call(G.ease_225, undefined, t46062, uint32_t(3)); }))))); })), 1); })) {
continue;
}
Value h4_24505 = ({ const Value t46066[] = {lo_24486, hi_24487, Value(Jpow(num(f2790(Value(2.0), sd_24489, z_24477, i_24501)), num(pw_24488)))}; call(G.mix3_223, undefined, t46066, uint32_t(3)); }); Value x_24506 = ({ const Value t46067 = K_24476; ({ const Value t46068[] = {Value(X_24503), z_24477}; invoke(t46067, NM(296), SITE(29300), t46068, uint32_t(2)); }); }); double big3_24507 = (num(h4_24505) * m3_24490);
if (truthy(({ const Value t46077 = ({ const Value t46074 = ({ const bool t46071 = (less(x_24506, Value((num(get(get(K_24476, NM(82), SITE(29301)), NM(7), SITE(29302))) - big3_24507)), 0) || less(x_24506, add(get(K_24476, NM(300), SITE(29303)), Value(big3_24507)), 1)); t46071 ? Value(t46071) : ({ const Value t46069 = block7_24498; ({ const Value t46070[] = {Value(function(w2792, "", 1, {Value(X_24503), z_24477}, 2))}; invoke(t46069, NM(55), SITE(29304), t46070, uint32_t(1)); }); }); }); truthy(t46074) ? t46074 : Value(!truthy(({ const Value t46072 = K_24476; ({ const Value t46073[] = {Value(X_24503), Value((less(z_24477, Value(300.0), 0) ? 26.0 : 0.0))}; invoke(t46072, NM(305), SITE(29305), t46073, uint32_t(2)); }); }))); }); truthy(t46077) ? t46077 : Value(less(({ const Value t46075 = get(K_24476, NM(78), SITE(29306)); ({ const Value t46076[] = {Value(X_24503), z_24477}; invoke(t46075, NM(306), SITE(29307), t46076, uint32_t(2)); }); }), Value(1.0), 1)); }))) {
continue;
}
double kind3_24508 = (less(h4_24505, Value((num(hi_24487) * 0.55)), 1) ? (less(f2790(Value(3.0), sd_24489, z_24477, i_24501), Value(0.4), 0) ? 3.0 : 1.0) : (less(f2790(Value(3.0), sd_24489, z_24477, i_24501), Value(0.34), 0) ? 0.0 : (less(f2790(Value(3.0), sd_24489, z_24477, i_24501), Value(0.62), 0) ? 1.0 : (less(f2790(Value(3.0), sd_24489, z_24477, i_24501), Value(0.88), 0) ? 2.0 : 4.0)))); Value P14_24509 = ({ const Value t46078[] = {K_24476, x_24506, add(element(Y_24483, ({ const Value t46079[] = {Value(Jround(((num(x_24506) - num(x02_24480)) / num(SP_24482)))), Value(0.0), Value((num(N8_24479) - 1.0))}; call(G.clamp4_222, undefined, t46079, uint32_t(3)); })), Value(1.0)), Value(m3_24490), ({ const Value t46080[] = {get(K_24476, NM(48), SITE(29308)), Value((0.62 * (1.0 - num(air_24496))))}; call(css12_24495, undefined, t46080, uint32_t(2)); }), Value((less(f2790(Value(4.0), sd_24489, z_24477, i_24501), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2241, undefined, t46078, uint32_t(6)); });
(void)({ const double t46081 = 0.8; set(c2_24491, NM(162), Value(t46081), SITE(29309)); t46081; });
(void)f2784(K_24476, P14_24509, 0.0, h4_24505, Value(kind3_24508), mat5_24497, r_24502, 10.0, (big3_24507 > 17.0));
if ((less(get(L3_24492, NM(203), SITE(29310)), Value(0.05), 1) && ((kind3_24508 == 3.0) || less(f2790(Value(5.0), sd_24489, z_24477, i_24501), Value(0.12), 0)))) {
(void)({ const Value t46082[] = {K_24476, x_24506, ({ const Value t46083 = P14_24509; ({ const Value t46084[] = {Value((num(h4_24505) * 0.4))}; invoke(t46083, NM(241), SITE(29311), t46084, uint32_t(1)); }); }), Value(((big3_24507 * 0.9) + 4.0)), listed({Value(255.0), Value(206.0), Value(124.0)}), Value(({ double t46085 = (0.42 * num(get(L3_24492, NM(203), SITE(29312)))); (t46085 * (1.0 - num(air_24496))); }))}; call(G.glow2_2242, undefined, t46082, uint32_t(6)); });
}
}
} }
return undefined;
}
// windows3 75883
Value f2818(double a2_24754, double b_24755, double w_24756, double h4_24757, double cols_24758, double rows3_24759, Value dark5_24760, double k0_24761, double i_24745, Value c2_24749, Value P14_24742, Value K_24741, Value L3_24748) { Globals& G = *now_; 
Value q2_24762 = Value(object());
{ double e_24765 = 0.0;
for (; (e_24765 < rows3_24759); (e_24765 = (e_24765 + 1.0))) {
{ double k_24766 = 0.0;
for (; (k_24766 < cols_24758); (k_24766 = (k_24766 + 1.0))) {
{
Value v_24767 = ({ const Value t46750[] = {Value(i_24745), Value(((e_24765 * 17.0) + k0_24761)), Value(k_24766)}; call(G.hash_226, undefined, t46750, uint32_t(3)); }); double key7_24768 = std::floor((num(v_24767) * 6.0));
(void)({ const Value t46754 = ({ const Value t46752 = q2_24762; const Value t46753 = Value(key7_24768); Value t46751 = element(t46752, t46753); if (!truthy(t46751)) { t46751 = Value(array()); put(t46752, t46753, t46751); } t46751; }); ({ const Value t46755[] = {listed({Value((a2_24754 + (((k_24766 + 0.16) * w_24756) / cols_24758))), Value((b_24755 + (((e_24765 + 0.24) * h4_24757) / rows3_24759)))})}; invoke(t46754, NM(2), SITE(29634), t46755, uint32_t(1)); }); });
}
} }
} }
double ww_24763 = ((w_24756 / cols_24758) * 0.68); double hh_24764 = ((h4_24757 / rows3_24759) * 0.56);
for (Keys t46756(q2_24762); t46756.next();) { Value key7_24769 = t46756.now();
{
(void)({ const Value t46757 = c2_24749; invoke(t46757, NM(159), SITE(29635), nullptr, uint32_t(0)); });
for (Walk t46758(element(q2_24762, key7_24769)); t46758.next();) { const Value t46759 = listOf(t46758.now()); Value x_24770 = element(t46759, 0.0); Value y_24771 = element(t46759, 1.0);
(void)({ const Value t46760 = c2_24749; ({ const Value t46761[] = {({ const Value t46762 = P14_24742; ({ const Value t46763[] = {x_24770}; invoke(t46762, NM(83), SITE(29636), t46763, uint32_t(1)); }); }), ({ const Value t46764 = P14_24742; ({ const Value t46765[] = {add(y_24771, Value(hh_24764))}; invoke(t46764, NM(241), SITE(29637), t46765, uint32_t(1)); }); }), Value((ww_24763 * num(get(P14_24742, NM(235), SITE(29638))))), Value((hh_24764 * num(get(P14_24742, NM(235), SITE(29639)))))}; invoke(t46760, NM(214), SITE(29640), t46761, uint32_t(4)); }); });
}
(void)({ const Value t46776 = ({ const Value t46766 = K_24741; ({ const Value t46767[] = {({ const Value t46768 = K_24741; ({ const Value t46769[] = {({ const Value t46770 = K_24741; ({ const Value t46771[] = {({ const Value t46772 = L3_24748; ({ const Value t46773[] = {dark5_24760}; invoke(t46772, NM(267), SITE(29641), t46773, uint32_t(1)); }); }), get(L3_24748, NM(274), SITE(29642)), Value((0.18 + (0.05 * num(key7_24769))))}; invoke(t46770, NM(234), SITE(29643), t46771, uint32_t(3)); }); }), ((Jmod(num(key7_24769), 3.0) == 2.0) ? listed({Value(206.0), Value(226.0), Value(255.0)}) : G.WARM13_2309), Value((0.9 * num(({ const Value t46774 = L3_24748; ({ const Value t46775[] = {Value(((num(key7_24769) + 0.5) / 6.0)), Value((0.37 + (0.1 * num(key7_24769))))}; invoke(t46774, NM(269), SITE(29644), t46775, uint32_t(2)); }); }))))}; invoke(t46768, NM(234), SITE(29645), t46769, uint32_t(3)); }); })}; invoke(t46766, NM(233), SITE(29646), t46767, uint32_t(1)); }); }); set(c2_24749, NM(25), t46776, SITE(29647)); t46776; });
(void)({ const Value t46777 = c2_24749; invoke(t46777, NM(161), SITE(29648), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 75937
Value w2820(const Call& c) { (void)c;   const double a2_24798 = num(c.fn->held_()[0]); const double w_24797 = num(c.fn->held_()[1]); const double top2_24796 = num(c.fn->held_()[2]);  Value __24801 = c[0]; Value e_24802 = c[1]; 
return listed({listed({Value((a2_24798 + ((w_24797 * num(add(e_24802, Value(1.0)))) / 6.0))), Value(7.0)}), listed({Value((a2_24798 + ((w_24797 * num(add(e_24802, Value(1.0)))) / 6.0))), Value(top2_24796)})});
}
// dress3 83364
Value f2917(Value K_25745, Value o_25746, Value z_25747, Value H6_25748) { Globals& G = *now_; 
if ((f2397(K_25745, o_25746, z_25747, H6_25748) || !truthy(({ const Value t48683 = G.DRESSED2_2527; ({ const Value t48684[] = {get(o_25746, NM(135), SITE(30764))}; invoke(t48683, NM(57), SITE(30765), t48684, uint32_t(1)); }); })))) {
return undefined;
}
const Value t48685 = K_25745; needObject(t48685); Value L3_25749 = get(t48685, NM(171), SITE(30766)); double id_25750 = std::fabs(num(({ const Value t48686 = get(o_25746, NM(49), SITE(30767)); truthy(t48686) ? t48686 : Value(0.0); })));
if (equal(get(o_25746, NM(135), SITE(30768)), TX(2051))) {
(void)f2918(1.0, Value(function(w2921, "", 3, {Value(id_25750)}, 2)), K_25745, o_25746, z_25747, H6_25748);
} else {
if (equal(get(o_25746, NM(135), SITE(30769)), TX(2052))) {
(void)f2918(1.0, Value(function(w2922, "", 3, {}, 2)), K_25745, o_25746, z_25747, H6_25748);
} else {
(void)f2918(0.0, Value(function(w2923, "", 3, {o_25746, Value(id_25750), L3_25749, z_25747, K_25745}, 2)), K_25745, o_25746, z_25747, H6_25748);
}
}
return undefined;
}
Value w2917(const Call& c) { (void)c;  return Value(f2917(c[0], c[1], c[2], c[3])); }
// hotel2 83438
Value f2933(Value K_25827, Value P14_25828, Value r_25829, Value mat5_25830, Value i_25831, Value G16_25832, Value X_25833) { Globals& G = *now_; 
const Value t48781 = K_25827; needObject(t48781); Value L3_25834 = get(t48781, NM(171), SITE(30854)); double fl_25835 = (2.0 + double(i32((num(({ const Value t48782[] = {Value(1.0)}; call(r_25829, undefined, t48782, uint32_t(1)); })) * 2.6)) | i32(0.0))); double h4_25836 = 3.1; double y02_25837 = 4.0; double top2_25838 = (y02_25837 + (fl_25835 * h4_25836)); double a2_25839 = 0.7; double w_25840 = ({ double t48784 = (num(G16_25832) - 1.6); (t48784 - (2.4 * num(({ const Value t48783[] = {Value(2.0)}; call(r_25829, undefined, t48783, uint32_t(1)); })))); }); double mid__25841 = (a2_25839 + (w_25840 / 2.0)); double kind3_25842 = double(i32((num(({ const Value t48785[] = {Value(3.0)}; call(r_25829, undefined, t48785, uint32_t(1)); })) * 4.0)) | i32(0.0)); Value wall4_25843 = ({ const Value t48786[] = {({ Value t48788 = G.PASTEL_2472; element(t48788, double(i32((num(({ const Value t48787[] = {Value(4.0)}; call(r_25829, undefined, t48787, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_25830, undefined, t48786, uint32_t(1)); }); Value trim_25844 = ({ const Value t48789[] = {({ Value t48791 = G.TRIM_2473; element(t48791, double(i32((num(({ const Value t48790[] = {Value(5.0)}; call(r_25829, undefined, t48790, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; call(mat5_25830, undefined, t48789, uint32_t(1)); }); Value pale2_25845 = ({ const Value t48792[] = {listed({Value(242.0), Value(240.0), Value(232.0)})}; call(mat5_25830, undefined, t48792, uint32_t(1)); }); Value col_25846 = ({ Value t48795 = G.NEON3_2236; element(t48795, ({ Value t48794 = G.TUBES_2474; element(t48794, double(i32((num(({ const Value t48793[] = {Value(6.0)}; call(r_25829, undefined, t48793, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); Value two7_25847 = ({ Value t48798 = G.NEON3_2236; element(t48798, ({ Value t48797 = G.TUBES_2474; element(t48797, double(i32((num(({ const Value t48796[] = {Value(7.0)}; call(r_25829, undefined, t48796, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); Value name_25848 = ({ Value t48800 = G.HOTELS_2528; element(t48800, Jmod((Jmod(({ double t48799 = (num(i_25831) * 5.0); (t48799 + double(i32(num(get(get(K_25827, NM(119), SITE(30855)), NM(106), SITE(30856)))) | i32(0.0))); }), 12.0) + 12.0), 12.0)); }); bool big3_25849 = less(get(P14_25828, NM(235), SITE(30857)), Value(4.0), 1); bool vert_25850 = ((kind3_25842 == 2.0) || ((!(kind3_25842 == 1.0) && less(lengthOf(name_25848, SITE(30858)), Value(8.0), 0)) && less(({ const Value t48801[] = {Value(15.0)}; call(r_25829, undefined, t48801, uint32_t(1)); }), Value(0.6), 0))); Value sign4_25851 = ({ const Value t48802 = K_25827; ({ const Value t48803[] = {({ const Value t48804 = col_25846; ({ const Value t48805[] = {Value(function(w2934, "", 1, {}, 2))}; invoke(t48804, NM(16), SITE(30859), t48805, uint32_t(1)); }); }), col_25846, ({ const Value t48806[] = {get(L3_25834, NM(203), SITE(30860)), Value(0.0), Value(0.3)}; call(G.ease_225, undefined, t48806, uint32_t(3)); })}; invoke(t48802, NM(234), SITE(30861), t48803, uint32_t(3)); }); }); double W8_25852 = ((kind3_25842 == 2.0) ? (w_25840 * 0.3) : (w_25840 * 0.26)); bool night11_25853 = less(get(L3_25834, NM(203), SITE(30862)), Value(0.01), 1);
if ((kind3_25842 == 1.0)) {
(void)({ const Value t48807 = P14_25828; ({ const Value t48808[] = {listed({listed({Value(a2_25839), Value(0.0)}), listed({Value(a2_25839), Value(top2_25838)}), listed({Value(((a2_25839 + w_25840) - 2.4)), Value(top2_25838)}), listed({Value((a2_25839 + w_25840)), Value(top2_25838), Value((a2_25839 + w_25840)), Value((top2_25838 - 2.4))}), listed({Value((a2_25839 + w_25840)), Value(0.0)})}), wall4_25843}; invoke(t48807, NM(481), SITE(30863), t48808, uint32_t(2)); }); });
} else {
(void)({ const Value t48809 = P14_25828; ({ const Value t48810[] = {Value(a2_25839), Value(0.0), Value(w_25840), Value(top2_25838), wall4_25843}; invoke(t48809, NM(82), SITE(30864), t48810, uint32_t(5)); }); });
}
double cx_25854 = ((kind3_25842 == 2.0) ? ((a2_25839 + (W8_25852 / 2.0)) + 0.6) : mid__25841); double H6_25855 = ((kind3_25842 == 2.0) ? 4.2 : (1.5 + (1.2 * num(({ const Value t48811[] = {Value(9.0)}; call(r_25829, undefined, t48811, uint32_t(1)); })))));
(void)({ const Value t48812 = P14_25828; ({ const Value t48813[] = {Value((a2_25839 - 0.1)), Value((top2_25838 - 0.15)), Value((w_25840 + ((kind3_25842 == 1.0) ? (-2.0) : 0.2))), Value(0.5), trim_25844}; invoke(t48812, NM(82), SITE(30865), t48813, uint32_t(5)); }); });
if (!(kind3_25842 == 1.0)) {
{
(void)({ const Value t48814 = P14_25828; ({ const Value t48815[] = {listed({listed({Value((cx_25854 - W8_25852)), Value(top2_25838)}), listed({Value((cx_25854 - W8_25852)), Value((top2_25838 + (H6_25855 * 0.4)))}), listed({Value((cx_25854 - (W8_25852 * 0.62))), Value((top2_25838 + (H6_25855 * 0.4)))}), listed({Value((cx_25854 - (W8_25852 * 0.62))), Value((top2_25838 + (H6_25855 * 0.75)))}), listed({Value((cx_25854 - (W8_25852 * 0.3))), Value((top2_25838 + (H6_25855 * 0.75)))}), listed({Value((cx_25854 - (W8_25852 * 0.3))), Value((top2_25838 + H6_25855))}), listed({Value((cx_25854 + (W8_25852 * 0.3))), Value((top2_25838 + H6_25855))}), listed({Value((cx_25854 + (W8_25852 * 0.3))), Value((top2_25838 + (H6_25855 * 0.75)))}), listed({Value((cx_25854 + (W8_25852 * 0.62))), Value((top2_25838 + (H6_25855 * 0.75)))}), listed({Value((cx_25854 + (W8_25852 * 0.62))), Value((top2_25838 + (H6_25855 * 0.4)))}), listed({Value((cx_25854 + W8_25852)), Value((top2_25838 + (H6_25855 * 0.4)))}), listed({Value((cx_25854 + W8_25852)), Value(top2_25838)})}), wall4_25843}; invoke(t48814, NM(245), SITE(30866), t48815, uint32_t(2)); }); });
(void)({ const Value t48816 = P14_25828; ({ const Value t48817[] = {Value((cx_25854 - (W8_25852 * 0.62))), Value((y02_25837 - 0.4)), Value((W8_25852 * 1.24)), Value(((top2_25838 - y02_25837) + (H6_25855 * 0.75))), wall4_25843, Value(true)}; invoke(t48816, NM(82), SITE(30867), t48817, uint32_t(6)); }); });
}
}
{ double e_25861 = 0.0;
for (; (e_25861 < fl_25835); (e_25861 = (e_25861 + 1.0))) {
{
double y_25862 = ((y02_25837 + (e_25861 * h4_25836)) + 0.75);
if ((kind3_25842 == 1.0)) {
{
{ double q2_25863 = 0.0;
for (; (q2_25863 < 6.0); (q2_25863 = (q2_25863 + 1.0))) {
(void)({ const Value t48820 = P14_25828; ({ const Value t48821[] = {Value(((a2_25839 + 0.8) + ((q2_25863 * (w_25840 - 1.6)) / 6.0))), Value(y_25862), Value((((w_25840 - 1.6) / 6.0) - 0.12)), Value(1.5), ({ const Value t48822[] = {K_25827, ({ const Value t48823[] = {i_25831, Value(e_25861), Value(q2_25863)}; call(G.hash_226, undefined, t48823, uint32_t(3)); })}; call(G.pane3_2240, undefined, t48822, uint32_t(2)); }), Value(big3_25849)}; invoke(t48820, NM(82), SITE(30868), t48821, uint32_t(6)); }); });
} }
(void)({ const Value t48824 = P14_25828; ({ const Value t48825[] = {Value((a2_25839 - 0.1)), Value((y_25862 + 1.62)), Value((w_25840 + 0.3)), Value(0.22), trim_25844}; invoke(t48824, NM(82), SITE(30869), t48825, uint32_t(5)); }); });
(void)({ const Value t48826 = P14_25828; ({ const Value t48827[] = {Value((a2_25839 - 0.1)), Value((y_25862 - 0.3)), Value((w_25840 + 0.3)), Value(0.16), pale2_25845, Value(false)}; invoke(t48826, NM(82), SITE(30870), t48827, uint32_t(6)); }); });
}
} else {
{
Value l_25864 = listed({listed({Value((a2_25839 + 0.8)), Value(((cx_25854 - (W8_25852 * 0.62)) - 0.4))}), listed({Value(((cx_25854 + (W8_25852 * 0.62)) + 0.4)), Value(((a2_25839 + w_25840) - 0.8))})});
for (Walk t48828(l_25864); t48828.next();) { const Value t48829 = listOf(t48828.now()); Value p_25865 = element(t48829, 0.0); Value q2_25866 = element(t48829, 1.0);
{
double n3_25867 = Jmax(0.0, std::floor(((num(q2_25866) - num(p_25865)) / 2.3)));
{ double v_25868 = 0.0;
for (; (v_25868 < n3_25867); (v_25868 = (v_25868 + 1.0))) {
{
double x_25869 = (num(add(p_25865, Value((({ double t48831 = (v_25868 + 0.5); (t48831 * (num(q2_25866) - num(p_25865))); }) / n3_25867)))) - 0.85);
(void)({ const Value t48832 = P14_25828; ({ const Value t48833[] = {Value(x_25869), Value(y_25862), Value(1.7), Value(1.5), ({ const Value t48834[] = {K_25827, ({ const Value t48835[] = {i_25831, Value(e_25861), Value(double(i32(num(add(Value(v_25868), p_25865))) | i32(0.0)))}; call(G.hash_226, undefined, t48835, uint32_t(3)); })}; call(G.pane3_2240, undefined, t48834, uint32_t(2)); }), Value(big3_25849)}; invoke(t48832, NM(82), SITE(30871), t48833, uint32_t(6)); }); });
if (big3_25849) {
(void)({ const Value t48836 = P14_25828; ({ const Value t48837[] = {listed({listed({listed({Value((x_25869 + 0.85)), Value(y_25862)}), listed({Value((x_25869 + 0.85)), Value((y_25862 + 1.5))})})}), ({ const Value t48838 = K_25827; ({ const Value t48839[] = {G.BLACK14_2470, Value(0.3)}; invoke(t48838, NM(233), SITE(30872), t48839, uint32_t(2)); }); }), Value(0.7)}; invoke(t48836, NM(246), SITE(30873), t48837, uint32_t(3)); }); });
}
}
} }
if (truthy(n3_25867)) {
(void)({ const Value t48840 = P14_25828; ({ const Value t48841[] = {Value((num(p_25865) - 0.2)), Value((y_25862 + 1.62)), Value(((num(q2_25866) - num(p_25865)) + 0.4)), Value(0.24), pale2_25845}; invoke(t48840, NM(82), SITE(30874), t48841, uint32_t(5)); }); });
}
}
}
if (((less(({ const Value t48842[] = {Value(10.0)}; call(r_25829, undefined, t48842, uint32_t(1)); }), Value(0.5), 0) && !(kind3_25842 == 2.0)) && !(less(lengthOf(name_25848, SITE(30875)), Value(8.0), 0) && less(({ const Value t48843[] = {Value(15.0)}; call(r_25829, undefined, t48843, uint32_t(1)); }), Value(0.6), 0)))) {
(void)({ const Value t48844 = P14_25828; ({ const Value t48845[] = {Value((cx_25854 - 0.9)), Value(y_25862), Value(1.8), Value(1.5), ({ const Value t48846[] = {K_25827, ({ const Value t48847[] = {i_25831, Value(e_25861), Value(77.0)}; call(G.hash_226, undefined, t48847, uint32_t(3)); })}; call(G.pane3_2240, undefined, t48846, uint32_t(2)); }), Value(big3_25849)}; invoke(t48844, NM(82), SITE(30876), t48845, uint32_t(6)); }); });
}
}
}
}
} }
if (!(kind3_25842 == 1.0)) {
{
Value fins_25870 = (less(({ const Value t48848[] = {Value(10.0)}; call(r_25829, undefined, t48848, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(((-W8_25852) * 0.5)), Value((W8_25852 * 0.5))}) : (vert_25850 ? listed({Value((-1.1)), Value(1.1)}) : listed({Value((-0.8)), Value(0.0), Value(0.8)})));
(void)({ const Value t48849 = P14_25828; ({ const Value t48850[] = {({ const Value t48851 = fins_25870; ({ const Value t48852[] = {Value(function(w2935, "", 1, {Value(cx_25854), Value(y02_25837), Value(top2_25838), Value(H6_25855)}, 2))}; invoke(t48851, NM(16), SITE(30877), t48852, uint32_t(1)); }); }), trim_25844, Value(Jmax(1.4, (0.26 * num(get(P14_25828, NM(235), SITE(30878))))))}; invoke(t48849, NM(246), SITE(30879), t48850, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t48853 = P14_25828; ({ const Value t48854[] = {({ Arr* t48855 = array(3); t48855->push(listed({listed({Value((a2_25839 + 1.0)), Value((top2_25838 + 1.1))}), listed({Value(((a2_25839 + w_25840) - 3.0)), Value((top2_25838 + 1.1))})})); t48855->push(listed({listed({Value((a2_25839 + 1.0)), Value((top2_25838 + 0.6))}), listed({Value(((a2_25839 + w_25840) - 3.0)), Value((top2_25838 + 0.6))})})); spread(t48855, ({ const Value t48856 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t48857[] = {Value(function(w2936, "", 1, {Value(a2_25839), Value(w_25840), Value(top2_25838)}, 2))}; invoke(t48856, NM(16), SITE(30880), t48857, uint32_t(1)); }); })); Value{t48855}; }), pale2_25845, Value(1.1)}; invoke(t48853, NM(246), SITE(30881), t48854, uint32_t(3)); }); });
(void)({ const Value t48858 = P14_25828; ({ const Value t48859[] = {listed({listed({listed({Value((a2_25839 + 3.0)), Value((top2_25838 + 0.4))}), listed({Value((a2_25839 + 3.0)), Value((top2_25838 + 6.0))})})}), trim_25844, Value(1.5)}; invoke(t48858, NM(246), SITE(30882), t48859, uint32_t(3)); }); });
for (Walk t48860(listed({Value(1.4), Value(2.8)})); t48860.next();) { Value x_25873 = t48860.now();
(void)({ const Value t48861 = P14_25828; ({ const Value t48862[] = {Value(((a2_25839 + w_25840) - num(x_25873))), Value(2.2), Value(0.45), ({ const Value t48863[] = {K_25827, ({ const Value t48864[] = {Value(11.0)}; call(r_25829, undefined, t48864, uint32_t(1)); })}; call(G.pane3_2240, undefined, t48863, uint32_t(2)); })}; invoke(t48861, NM(231), SITE(30883), t48862, uint32_t(4)); }); });
}
}
}
(void)({ const Value t48865 = P14_25828; ({ const Value t48866[] = {Value((a2_25839 + 0.5)), Value(0.5), Value((w_25840 - 1.0)), Value(2.6), ({ const Value t48867 = K_25827; ({ const Value t48868[] = {({ const Value t48869 = K_25827; ({ const Value t48870[] = {({ const Value t48871 = L3_25834; ({ const Value t48872[] = {listed({Value(86.0), Value(78.0), Value(74.0)})}; invoke(t48871, NM(267), SITE(30884), t48872, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(140.0)}), Value((0.8 * num(get(L3_25834, NM(203), SITE(30885)))))}; invoke(t48869, NM(234), SITE(30886), t48870, uint32_t(3)); }); })}; invoke(t48867, NM(233), SITE(30887), t48868, uint32_t(1)); }); })}; invoke(t48865, NM(82), SITE(30888), t48866, uint32_t(5)); }); });
{ double e_25874 = 0.0;
for (; (e_25874 < 4.0); (e_25874 = (e_25874 + 1.0))) {
(void)({ const Value t48874 = P14_25828; ({ const Value t48875[] = {Value(((a2_25839 + 1.2) + ((e_25874 * (w_25840 - 2.6)) / 4.0))), Value(0.7), Value((((w_25840 - 2.6) / 4.0) - 0.4)), Value(2.1), ({ const Value t48876 = K_25827; ({ const Value t48877[] = {({ const Value t48878 = K_25827; ({ const Value t48879[] = {({ const Value t48880 = L3_25834; ({ const Value t48881[] = {listed({Value(112.0), Value(146.0), Value(152.0)})}; invoke(t48880, NM(267), SITE(30889), t48881, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.85 * num(get(L3_25834, NM(203), SITE(30890)))))}; invoke(t48878, NM(234), SITE(30891), t48879, uint32_t(3)); }); })}; invoke(t48876, NM(233), SITE(30892), t48877, uint32_t(1)); }); }), Value(false)}; invoke(t48874, NM(82), SITE(30893), t48875, uint32_t(6)); }); });
} }
(void)f263(K_25827, P14_25828, Value((a2_25839 + 1.0)), 0.7, (w_25840 - 2.4), 2.1, i_25831, get(L3_25834, NM(203), SITE(30894)));
(void)({ const Value t48882 = P14_25828; ({ const Value t48883[] = {Value((a2_25839 - 0.5)), Value(3.1), Value((w_25840 + 1.0)), Value(0.5), pale2_25845}; invoke(t48882, NM(82), SITE(30895), t48883, uint32_t(5)); }); });
(void)({ const Value t48884 = P14_25828; ({ const Value t48885[] = {Value((a2_25839 - 0.5)), Value(3.1), Value((w_25840 + 1.0)), Value(0.16), trim_25844, Value(false)}; invoke(t48884, NM(82), SITE(30896), t48885, uint32_t(6)); }); });
(void)({ const Value t48886 = P14_25828; ({ const Value t48887[] = {({ const Value t48888 = global(NM(154), SITE(30897)); ({ const Value t48889[] = {made(SHAPE(11), {Value(5.0)}), Value(function(w2937, "", 2, {Value(a2_25839), Value(w_25840)}, 2))}; invoke(t48888, NM(100), SITE(30898), t48889, uint32_t(2)); }); }), pale2_25845, Value(Jmax(1.3, (0.2 * num(get(P14_25828, NM(235), SITE(30899))))))}; invoke(t48886, NM(246), SITE(30900), t48887, uint32_t(3)); }); });
(void)({ const Value t48890 = P14_25828; ({ const Value t48891[] = {Value((a2_25839 - 0.3)), Value(0.0), Value((w_25840 + 0.6)), Value(0.75), ({ const Value t48892[] = {listed({Value(222.0), Value(210.0), Value(190.0)})}; call(mat5_25830, undefined, t48892, uint32_t(1)); })}; invoke(t48890, NM(82), SITE(30901), t48891, uint32_t(5)); }); });
if (less(({ const Value t48893[] = {Value(12.0)}; call(r_25829, undefined, t48893, uint32_t(1)); }), Value(0.75), 0)) {
{
Value q2_25877 = ({ const Value t48894[] = {({ Value t48896 = G.SHADE_2475; element(t48896, double(i32((num(({ const Value t48895[] = {Value(13.0)}; call(r_25829, undefined, t48895, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_25830, undefined, t48894, uint32_t(1)); });
{ double e_25878 = 0.0;
for (; (e_25878 < 3.0); (e_25878 = (e_25878 + 1.0))) {
(void)({ const Value t48898[] = {K_25827, P14_25828, Value(((a2_25839 + 2.0) + ((e_25878 * (w_25840 - 4.0)) / 2.0))), Value(2.9), q2_25877, Value(0.0)}; call(G.parasol2_2516, undefined, t48898, uint32_t(6)); });
} }
}
}
if (less(get(L3_25834, NM(203), SITE(30902)), Value(0.97), 0)) {
{
{ double e_25879 = 0.0;
for (; (e_25879 < 3.0); (e_25879 = (e_25879 + 1.0))) {
if (less(({ const Value t48900[] = {Value((20.0 + e_25879))}; call(r_25829, undefined, t48900, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t48901 = K_25827; ({ const Value t48902[] = {({ Value t48903 = add(add(X_25833, Value(a2_25839)), Value(2.6)); add(t48903, Value(((e_25879 * w_25840) * 0.3))); }), Value(58.6), ({ Obj* t48904 = object(3); copyInto(t48904, ({ const Value t48905 = K_25827; ({ const Value t48906[] = {Value(({ double t48907 = (num(i_25831) * 3.0); (t48907 + e_25879); }))}; invoke(t48905, NM(353), SITE(30903), t48906, uint32_t(1)); }); })); t48904->put(NM(113), (truthy(double(i32(e_25879) & i32(1.0))) ? TX(866) : TX(61))); t48904->put(NM(114), Value((less(({ const Value t48908[] = {Value((24.0 + e_25879))}; call(r_25829, undefined, t48908, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t48904}; })}; invoke(t48901, NM(125), SITE(30904), t48902, uint32_t(3)); }); });
}
} }
}
}
double t_25856 = Jmod((Jmod(num(get(get(K_25827, NM(121), SITE(30905)), NM(122), SITE(30906))), 24.0) + 24.0), 24.0); double on13_25857 = ({ Value t48913 = ({ const Value t48909[] = {Value(t_25856), Value(16.5), Value(17.5)}; call(G.ease_225, undefined, t48909, uint32_t(3)); }); Jmax(num(t48913), (1.0 - num(({ const Value t48910[] = {Value(t_25856), Value((3.0 + (2.0 * num(({ const Value t48911[] = {Value(14.0)}; call(r_25829, undefined, t48911, uint32_t(1)); }))))), Value((3.6 + (2.0 * num(({ const Value t48912[] = {Value(14.0)}; call(r_25829, undefined, t48912, uint32_t(1)); })))))}; call(G.ease_225, undefined, t48910, uint32_t(3)); })))); }); double wink_25858 = ((less(({ const Value t48914[] = {i_25831, Value(5.0)}; call(G.hash_226, undefined, t48914, uint32_t(2)); }), Value(0.12), 0) && less(({ const Value t48915[] = {i_25831, Value(std::floor((num(get(K_25827, NM(123), SITE(30907))) * 7.0)))}; call(G.hash_226, undefined, t48915, uint32_t(2)); }), Value(0.25), 0)) ? 0.35 : 1.0); double lit6_25859 = (on13_25857 * wink_25858);
if ((kind3_25842 == 1.0)) {
(void)({ const Value t48916[] = {K_25827, P14_25828, name_25848, Value((mid__25841 - 0.6)), Value((top2_25838 + 1.5)), Value(1.35), sign4_25851, Value(lit6_25859)}; call(G.neonText2_2244, undefined, t48916, uint32_t(8)); });
} else {
if (vert_25850) {
{
Value n3_25880 = lengthOf(name_25848, SITE(30908)); double sh3_25881 = Jmin(1.1, ((((top2_25838 + (H6_25855 * 0.6)) - y02_25837) - 0.4) / num(n3_25880)));
{ double q2_25882 = 0.0;
for (; less(Value(q2_25882), n3_25880, 0); (q2_25882 = (q2_25882 + 1.0))) {
(void)({ const Value t48918[] = {K_25827, P14_25828, element(name_25848, q2_25882), Value(cx_25854), Value(((top2_25838 + (H6_25855 * 0.62)) - ((q2_25882 + 1.0) * sh3_25881))), Value((sh3_25881 * 0.92)), sign4_25851, Value(lit6_25859)}; call(G.neonText2_2244, undefined, t48918, uint32_t(8)); });
} }
}
} else {
(void)({ const Value t48919[] = {K_25827, P14_25828, name_25848, Value(cx_25854), Value(3.75), Value(1.15), sign4_25851, Value(lit6_25859)}; call(G.neonText2_2244, undefined, t48919, uint32_t(8)); });
}
}
if ((night11_25853 || (kind3_25842 == 1.0))) {
{ double e_25883 = 0.0;
for (; (e_25883 < fl_25835); (e_25883 = (e_25883 + 1.0))) {
{
double y_25884 = ((y02_25837 + (e_25883 * h4_25836)) + 2.4);
(void)({ const Value t48921[] = {K_25827, P14_25828, ((kind3_25842 == 1.0) ? listed({listed({listed({Value(a2_25839), Value((y_25884 + 0.3))}), listed({Value((a2_25839 + w_25840)), Value((y_25884 + 0.3))})})}) : listed({listed({listed({Value((a2_25839 + 0.6)), Value((y_25884 + 0.24))}), listed({Value(((cx_25854 - (W8_25852 * 0.62)) - 0.2)), Value((y_25884 + 0.24))})}), listed({listed({Value(((cx_25854 + (W8_25852 * 0.62)) + 0.2)), Value((y_25884 + 0.24))}), listed({Value(((a2_25839 + w_25840) - 0.6)), Value((y_25884 + 0.24))})})})), (truthy(double(i32(e_25883) & i32(1.0))) ? two7_25847 : col_25846), Value(1.2), Value(lit6_25859)}; call(G.tube4_2243, undefined, t48921, uint32_t(6)); });
}
} }
}
if (night11_25853) {
{
(void)({ const Value t48922[] = {K_25827, P14_25828, listed({listed({listed({Value((a2_25839 - 0.5)), Value(3.06)}), listed({Value(((a2_25839 + w_25840) + 0.5)), Value(3.06)})})}), two7_25847, Value(1.3), Value(lit6_25859)}; call(G.tube4_2243, undefined, t48922, uint32_t(6)); });
if (!(kind3_25842 == 1.0)) {
(void)({ const Value t48923[] = {K_25827, P14_25828, listed({listed({listed({Value((cx_25854 - W8_25852)), Value((top2_25838 + 0.1))}), listed({Value((cx_25854 - W8_25852)), Value((top2_25838 + (H6_25855 * 0.4)))}), listed({Value((cx_25854 - (W8_25852 * 0.62))), Value((top2_25838 + (H6_25855 * 0.4)))}), listed({Value((cx_25854 - (W8_25852 * 0.62))), Value((top2_25838 + (H6_25855 * 0.75)))}), listed({Value((cx_25854 - (W8_25852 * 0.3))), Value((top2_25838 + (H6_25855 * 0.75)))}), listed({Value((cx_25854 - (W8_25852 * 0.3))), Value((top2_25838 + H6_25855))}), listed({Value((cx_25854 + (W8_25852 * 0.3))), Value((top2_25838 + H6_25855))}), listed({Value((cx_25854 + (W8_25852 * 0.3))), Value((top2_25838 + (H6_25855 * 0.75)))}), listed({Value((cx_25854 + (W8_25852 * 0.62))), Value((top2_25838 + (H6_25855 * 0.75)))}), listed({Value((cx_25854 + (W8_25852 * 0.62))), Value((top2_25838 + (H6_25855 * 0.4)))}), listed({Value((cx_25854 + W8_25852)), Value((top2_25838 + (H6_25855 * 0.4)))}), listed({Value((cx_25854 + W8_25852)), Value((top2_25838 + 0.1))})})}), col_25846, Value(1.3), Value(lit6_25859)}; call(G.tube4_2243, undefined, t48923, uint32_t(6)); });
}
(void)({ const Value t48924[] = {K_25827, ({ const Value t48925 = P14_25828; ({ const Value t48926[] = {Value(cx_25854)}; invoke(t48925, NM(83), SITE(30909), t48926, uint32_t(1)); }); }), ({ const Value t48927 = P14_25828; ({ const Value t48928[] = {Value((top2_25838 - 2.0))}; invoke(t48927, NM(241), SITE(30910), t48928, uint32_t(1)); }); }), Value((9.0 * num(get(P14_25828, NM(235), SITE(30911))))), col_25846, Value(((0.24 * num(get(L3_25834, NM(203), SITE(30912)))) * lit6_25859))}; call(G.glow2_2242, undefined, t48924, uint32_t(6)); });
}
}
(void)({ double t48932 = (9.0 + (4.0 * num(({ const Value t48929[] = {Value(16.0)}; call(r_25829, undefined, t48929, uint32_t(1)); })))); double t48933 = ((num(i_25831) * 7.0) + 1.0); Value t48934 = ({ const Value t48930[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_25830, undefined, t48930, uint32_t(1)); }); f2912(K_25827, P14_25828, Value((-0.4)), Value(t48932), Value(t48933), t48934, (less(({ const Value t48931[] = {Value(17.0)}; call(r_25829, undefined, t48931, uint32_t(1)); }), Value(0.6), 0) ? TX(2048) : TX(2049))); });
return undefined;
}
Value w2933(const Call& c) { (void)c;  return Value(f2933(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 88977
Value w3052(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_26850 = c.fn->held_()[0];  Value B12_26852 = c[0]; 
return ({ const Value t51236 = G.TOWER2_2700; const Value t51237 = element(t51236, get(D9_26850, NM(56), SITE(32248))); ({ const Value t51238[] = {B12_26852, get(D9_26850, NM(4), SITE(32249)), get(D9_26850, NM(182), SITE(32250)), get(D9_26850, NM(1599), SITE(32251))}; call(t51237, t51236, t51238, uint32_t(4)); }); });
}
// lockPanels 91684
Value f3299(Value q2_28568) { Globals& G = *now_; 
Value l_28569 = Value(array());
{ Box* i_28570 = box(Value(0.0));
for (bool t55217 = false;; t55217 = true) { if (t55217) { i_28570 = box(i_28570->v); (i_28570->v = Value((num(i_28570->v) + 1.0)));
 } if (!({ Value t55218 = i_28570->v; less(t55218, get(q2_28568, NM(1586), SITE(34671)), 0); })) break;
{
Value x02_28571 = ({ Value t55219 = get(q2_28568, NM(1585), SITE(34672)); element(t55219, i_28570->v); }); Value x12_28572 = ({ Value t55220 = get(q2_28568, NM(1585), SITE(34673)); element(t55220, add(i_28570->v, Value(1.0))); }); double n3_28573 = Jround(({ double t55221 = (num(x12_28572) - num(x02_28571)); (t55221 / G.P12_2814); })); double W8_28574 = ((num(x12_28572) - num(x02_28571)) / n3_28573);
{ double j_28575 = 0.0;
for (; (j_28575 < n3_28573); (j_28575 = (j_28575 + 1.0))) {
{
Value k_28576 = ({ const Value t55223[] = {q2_28568, i_28570->v, Value(j_28575)}; call(G.panelAt_2829, undefined, t55223, uint32_t(3)); }); double raw_28577 = ({ double t55230 = Jmod(num(({ Value t55226 = ({ Value t55225 = ({ const Value t55224[] = {q2_28568}; call(G.sum2_2830, undefined, t55224, uint32_t(1)); }); add(t55225, Value((num(i_28570->v) * 5.0))); }); add(t55226, Value(j_28575)); })), 8.0); (t55230 + (!equal(k_28576, TX(2167)) ? 0.0 : (equal(({ Value t55228; t55228 = ({ const Value t55229 = get(q2_28568, NM(1584), SITE(34675)); if (t55229.none()) goto L55227; get(t55229, NM(56), SITE(34676)); }); L55227: t55228; }), TX(1784)) ? 8.0 : (less(get(q2_28568, NM(84), SITE(34674)), Value(0.0), 0) ? 16.0 : 0.0)))); }); double sd_28578 = num((equal(k_28576, TX(2168)) ? i_28570->v : Value(((equal(k_28576, TX(2167)) || equal(k_28576, TX(2187))) ? raw_28577 : (equal(k_28576, TX(2192)) ? Jmod(raw_28577, 2.0) : (equal(k_28576, TX(2191)) ? Jmod(raw_28577, 5.0) : 0.0))))));
(void)({ const Value t55231 = l_28569; ({ const Value t55232[] = {made(SHAPE(511), {i_28570->v, Value(j_28575), add(x02_28571, Value(((j_28575 + 0.5) * W8_28574))), Value(W8_28574), k_28576, glue({k_28576, TX(488), Value(sd_28578)}), Value(function(w3300, "paint", 1, {k_28576, Value(sd_28578), q2_28568, Value(reinterpret_cast<uint64_t>(i_28570), 0)}, 2))})}; invoke(t55231, NM(2), SITE(34677), t55232, uint32_t(1)); }); });
}
} }
}
} }
return l_28569;
}
// function 92160
Value w3310(const Call& c) { (void)c;   const Value K_28602 = c.fn->held_()[0]; const Value L3_28607 = c.fn->held_()[1];  Value cc_28615 = c[0]; 
(void)({ const Value t55304 = ({ const Value t55302 = K_28602; ({ const Value t55303[] = {listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.8 * num(get(L3_28607, NM(203), SITE(34724)))))}; invoke(t55302, NM(233), SITE(34725), t55303, uint32_t(2)); }); }); set(cc_28615, NM(25), t55304, SITE(34726)); t55304; });
for (Walk t55305(listed({Value((-1.9)), Value((-0.9))})); t55305.next();) { Value x_28616 = t55305.now();
{
(void)({ const Value t55306 = cc_28615; invoke(t55306, NM(159), SITE(34727), nullptr, uint32_t(0)); });
(void)({ const Value t55307 = cc_28615; ({ const Value t55308[] = {x_28616, Value(2.165), Value(0.22), Value(0.0), Value(7.0)}; invoke(t55307, NM(175), SITE(34728), t55308, uint32_t(5)); }); });
(void)({ const Value t55309 = cc_28615; invoke(t55309, NM(161), SITE(34729), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 94777
Value w3415(const Call& c) { (void)c;     Value q2_29454 = c[0]; 
return ({ const Value t57075 = get(q2_29454, NM(1558), SITE(35822)); truthy(t57075) ? t57075 : Value(0.0); });
}
// function 94999
Value w3431(const Call& c) { (void)c;   const Value c2_29566 = c.fn->held_()[0]; const double top2_29580 = num(c.fn->held_()[1]); const Value K_29557 = c.fn->held_()[2]; const Value mixc16_29569 = c.fn->held_()[3]; const Value tone3_29570 = c.fn->held_()[4]; const Value z_29558 = c.fn->held_()[5]; const Value L3_29567 = c.fn->held_()[6]; const double dim12_29576 = num(c.fn->held_()[7]); const Value css12_29568 = c.fn->held_()[8];  Value q2_29586 = c[0]; 
Value g_29587 = ({ const Value t57360 = c2_29566; ({ const Value t57361[] = {Value(0.0), Value(top2_29580), Value(0.0), get(K_29557, NM(612), SITE(36038))}; invoke(t57360, NM(265), SITE(36039), t57361, uint32_t(4)); }); });
Value b_29588 = ({ const Value t57362[] = {({ const Value t57363[] = {z_29558, ({ const Value t57364 = L3_29567; ({ const Value t57365[] = {q2_29586}; invoke(t57364, NM(267), SITE(36040), t57365, uint32_t(1)); }); })}; call(tone3_29570, undefined, t57363, uint32_t(2)); }), get(L3_29567, NM(78), SITE(36041)), Value(dim12_29576)}; call(mixc16_29569, undefined, t57362, uint32_t(3)); });
(void)({ const Value t57366 = g_29587; ({ const Value t57367[] = {Value(0.0), ({ const Value t57368[] = {({ const Value t57369[] = {b_29588, get(L3_29567, NM(13), SITE(36042)), Value(((0.5 * num(get(L3_29567, NM(263), SITE(36043)))) + 0.06))}; call(mixc16_29569, undefined, t57369, uint32_t(3)); })}; call(css12_29568, undefined, t57368, uint32_t(1)); })}; invoke(t57366, NM(43), SITE(36044), t57367, uint32_t(2)); }); });
(void)({ const Value t57370 = g_29587; ({ const Value t57371[] = {Value(0.7), ({ const Value t57372[] = {({ const Value t57373[] = {b_29588, get(L3_29567, NM(274), SITE(36045)), Value(((0.34 * num(get(L3_29567, NM(263), SITE(36046)))) + 0.05))}; call(mixc16_29569, undefined, t57373, uint32_t(3)); })}; call(css12_29568, undefined, t57372, uint32_t(1)); })}; invoke(t57370, NM(43), SITE(36047), t57371, uint32_t(2)); }); });
(void)({ const Value t57374 = g_29587; ({ const Value t57375[] = {Value(1.0), ({ const Value t57376[] = {({ const Value t57377[] = {b_29588, get(L3_29567, NM(274), SITE(36048)), Value(((0.5 * num(get(L3_29567, NM(263), SITE(36049)))) + 0.08))}; call(mixc16_29569, undefined, t57377, uint32_t(3)); })}; call(css12_29568, undefined, t57376, uint32_t(1)); })}; invoke(t57374, NM(43), SITE(36050), t57375, uint32_t(2)); }); });
return g_29587;
}
// r 95401
Value f3477(double n3_29906, Value s2_29897) { Globals& G = *now_; 
return ({ const Value t58170[] = {s2_29897, Value(n3_29906), Value(37.0)}; call(G.hash_226, undefined, t58170, uint32_t(3)); });
}
// dome2 95928
Value f3528(Value K_30266, Value on13_30267) { Globals& G = *now_; 
const Value t59097 = K_30266; needObject(t59097); Value c2_30268 = get(t59097, NM(128), SITE(36806)); Value L3_30269 = get(t59097, NM(171), SITE(36807)); double a2_30270 = ({ double t59101 = ({ Value t59099 = get(L3_30269, NM(203), SITE(36808)); (num(t59099) * num(({ const Value t59098[] = {on13_30267}; call(G.clamp4_222, undefined, t59098, uint32_t(1)); }))); }); (t59101 * ({ double t59100 = (0.5 + (0.5 * num(get(get(K_30266, NM(120), SITE(36809)), NM(186), SITE(36810))))); (t59100 + (0.3 * num(get(get(K_30266, NM(120), SITE(36811)), NM(103), SITE(36812))))); })); });
if ((a2_30270 < 0.03)) {
return undefined;
}
Value y_30271 = add(get(K_30266, NM(612), SITE(36813)), Value(10.0)); double h4_30272 = (num(get(get(K_30266, NM(82), SITE(36814)), NM(182), SITE(36815))) * 0.44); Value g_30273 = ({ const Value t59102 = c2_30268; ({ const Value t59103[] = {Value(0.0), y_30271, Value(0.0), Value((num(y_30271) - h4_30272))}; invoke(t59102, NM(265), SITE(36816), t59103, uint32_t(4)); }); }); Value neon_30274 = ({ const Value t59104 = get(K_30266, NM(119), SITE(36817)); ({ const Value t59105[] = {get(K_30266, NM(77), SITE(36818)), Value(function(w3529, "", 1, {}, 2))}; invoke(t59104, NM(302), SITE(36819), t59105, uint32_t(2)); }); }); Value q2_30275 = ({ const Value t59106 = K_30266; ({ const Value t59107[] = {listed({Value(255.0), Value(168.0), Value(104.0)}), listed({Value(236.0), Value(96.0), Value(150.0)}), Value((0.5 * num(neon_30274)))}; invoke(t59106, NM(234), SITE(36820), t59107, uint32_t(3)); }); });
(void)({ const Value t59108 = g_30273; ({ const Value t59109[] = {Value(0.0), ({ const Value t59110 = K_30266; ({ const Value t59111[] = {q2_30275, Value((0.6 * a2_30270))}; invoke(t59110, NM(233), SITE(36821), t59111, uint32_t(2)); }); })}; invoke(t59108, NM(43), SITE(36822), t59109, uint32_t(2)); }); });
(void)({ const Value t59112 = g_30273; ({ const Value t59113[] = {Value(0.35), ({ const Value t59114 = K_30266; ({ const Value t59115[] = {({ const Value t59116 = K_30266; ({ const Value t59117[] = {q2_30275, listed({Value(120.0), Value(96.0), Value(170.0)}), Value(0.4)}; invoke(t59116, NM(234), SITE(36823), t59117, uint32_t(3)); }); }), Value((0.3 * a2_30270))}; invoke(t59114, NM(233), SITE(36824), t59115, uint32_t(2)); }); })}; invoke(t59112, NM(43), SITE(36825), t59113, uint32_t(2)); }); });
(void)({ const Value t59118 = g_30273; ({ const Value t59119[] = {Value(1.0), ({ const Value t59120 = K_30266; ({ const Value t59121[] = {listed({Value(70.0), Value(70.0), Value(140.0)}), Value(0.0)}; invoke(t59120, NM(233), SITE(36826), t59121, uint32_t(2)); }); })}; invoke(t59118, NM(43), SITE(36827), t59119, uint32_t(2)); }); });
(void)({ const Value t59122 = g_30273; set(c2_30268, NM(25), t59122, SITE(36828)); t59122; });
(void)({ const Value t59123 = c2_30268; ({ const Value t59124[] = {get(get(K_30266, NM(82), SITE(36829)), NM(7), SITE(36830)), Value((num(y_30271) - h4_30272)), get(get(K_30266, NM(82), SITE(36831)), NM(4), SITE(36832)), Value(h4_30272)}; invoke(t59123, NM(44), SITE(36833), t59124, uint32_t(4)); }); });
return undefined;
}
// scramble 96445
Value f3572(Value K_30534, Value i_30535, Value T4_30536) { Globals& G = *now_; 
Value P14_30537 = ({ const Value t59799[] = {K_30534, T4_30536}; call(G.at6_3072, undefined, t59799, uint32_t(2)); }); Value f3_30538 = ({ const Value t59800[] = {K_30534}; call(G.near6_2238, undefined, t59800, uint32_t(1)); }); const Value t59801 = K_30534; needObject(t59801); Value L3_30539 = get(t59801, NM(171), SITE(37153)); Value c2_30540 = get(t59801, NM(128), SITE(37154)); Value s2_30541 = get(i_30535, NM(106), SITE(37155)); const Value t59802 = T4_30536; needObject(t59802); Value r_30542 = get(t59802, NM(126), SITE(37156));
(void)({ const Value t59803 = P14_30537; ({ const Value t59804[] = {Value((-24.0)), Value(0.0), Value(15.0), Value(36.0), ({ const Value t59805[] = {listed({Value(148.0), Value(152.0), Value(154.0)})}; call(f3_30538, undefined, t59805, uint32_t(1)); })}; invoke(t59803, NM(82), SITE(37157), t59804, uint32_t(5)); }); });
(void)({ const Value t59806[] = {K_30534, P14_30537, Value((-23.4)), Value(4.0), Value(13.8), Value(31.0), Value(6.0), Value(9.0), s2_30541, made(SHAPE(534), {Value(0.8), Value(0.6)})}; call(G.panes4_2972, undefined, t59806, uint32_t(10)); });
(void)({ const Value t59807[] = {K_30534, P14_30537, Value((-23.0)), Value(14.0), Value(13.0), Value(9.0), Value(0.0), s2_30541}; call(G.face2_3081, undefined, t59807, uint32_t(8)); });
(void)({ const Value t59808[] = {K_30534, P14_30537, Value((-22.6)), Value(25.0), Value(5.0), Value(9.0), Value(1.0), add(s2_30541, Value(3.0))}; call(G.face2_3081, undefined, t59808, uint32_t(8)); });
{ double e_30548 = 0.0;
for (; (e_30548 < 4.0); (e_30548 = (e_30548 + 1.0))) {
(void)({ const Value t59810[] = {K_30534, P14_30537, Value(((-16.4) + (e_30548 * 1.85))), Value(24.6), Value(1.6), Value(9.4), ({ const Value t59811[] = {get(G.WORD_2962, NM(1001), SITE(37158)), ({ const Value t59812[] = {Value((20.0 + e_30548))}; call(r_30542, undefined, t59812, uint32_t(1)); })}; call(G.pickOf2_3020, undefined, t59811, uint32_t(2)); }), ({ Value t59814 = G.BAND_2952; element(t59814, ({ const Value t59813[] = {add(s2_30541, Value(e_30548)), Value(8.0)}; call(G.mod2_3019, undefined, t59813, uint32_t(2)); })); }), made(SHAPE(552), {Value(1.0)})}; call(G.plate3_2971, undefined, t59810, uint32_t(9)); });
} }
(void)({ const Value t59815 = P14_30537; ({ const Value t59816[] = {Value(9.0), Value(0.0), Value(15.0), Value(30.0), ({ const Value t59817[] = {listed({Value(188.0), Value(184.0), Value(176.0)})}; call(f3_30538, undefined, t59817, uint32_t(1)); })}; invoke(t59815, NM(82), SITE(37159), t59816, uint32_t(5)); }); });
(void)({ const Value t59818[] = {K_30534, P14_30537, Value(9.6), Value(14.4), Value(13.8), Value(15.0), Value(6.0), Value(4.0), add(s2_30541, Value(9.0)), made(SHAPE(534), {Value(0.8), Value(0.6)})}; call(G.panes4_2972, undefined, t59818, uint32_t(10)); });
(void)({ const Value t59819[] = {K_30534, P14_30537, Value(9.8), Value(5.4), Value(13.4), Value(8.0), Value(2.0), add(s2_30541, Value(6.0))}; call(G.face2_3081, undefined, t59819, uint32_t(8)); });
(void)({ const Value t59820[] = {K_30534, P14_30537, Value(10.0), Value(30.4), Value(13.0), Value(3.2), ({ const Value t59821[] = {get(G.WORD_2962, NM(1643), SITE(37160)), ({ const Value t59822[] = {Value(3.0)}; call(r_30542, undefined, t59822, uint32_t(1)); })}; call(G.pickOf2_3020, undefined, t59821, uint32_t(2)); }), ({ Value t59824 = G.BAND_2952; element(t59824, ({ const Value t59823[] = {add(s2_30541, Value(2.0)), Value(8.0)}; call(G.mod2_3019, undefined, t59823, uint32_t(2)); })); }), Value(object())}; call(G.plate3_2971, undefined, t59820, uint32_t(9)); });
Value g_30543 = ({ const Value t59825 = c2_30540; ({ const Value t59826[] = {({ const Value t59827 = P14_30537; ({ const Value t59828[] = {Value((-9.0))}; invoke(t59827, NM(83), SITE(37161), t59828, uint32_t(1)); }); }), Value(0.0), ({ const Value t59829 = P14_30537; ({ const Value t59830[] = {Value(9.0)}; invoke(t59829, NM(83), SITE(37162), t59830, uint32_t(1)); }); }), Value(0.0)}; invoke(t59825, NM(265), SITE(37163), t59826, uint32_t(4)); }); }); Value ga_30544 = ({ const Value t59831 = L3_30539; ({ const Value t59832[] = {listed({Value(96.0), Value(122.0), Value(142.0)})}; invoke(t59831, NM(267), SITE(37164), t59832, uint32_t(1)); }); }); Value hi_30545 = ({ const Value t59833 = K_30534; ({ const Value t59834[] = {ga_30544, get(L3_30539, NM(274), SITE(37165)), Value(0.45)}; invoke(t59833, NM(234), SITE(37166), t59834, uint32_t(3)); }); });
(void)({ const Value t59835 = g_30543; ({ const Value t59836[] = {Value(0.0), ({ const Value t59837 = K_30534; ({ const Value t59838[] = {({ const Value t59839 = K_30534; ({ const Value t59840[] = {ga_30544, G.BLACK20_2948, Value(0.3)}; invoke(t59839, NM(234), SITE(37167), t59840, uint32_t(3)); }); })}; invoke(t59837, NM(233), SITE(37168), t59838, uint32_t(1)); }); })}; invoke(t59835, NM(43), SITE(37169), t59836, uint32_t(2)); }); });
(void)({ const Value t59841 = g_30543; ({ const Value t59842[] = {Value(0.36), ({ const Value t59843 = K_30534; ({ const Value t59844[] = {hi_30545}; invoke(t59843, NM(233), SITE(37170), t59844, uint32_t(1)); }); })}; invoke(t59841, NM(43), SITE(37171), t59842, uint32_t(2)); }); });
(void)({ const Value t59845 = g_30543; ({ const Value t59846[] = {Value(1.0), ({ const Value t59847 = K_30534; ({ const Value t59848[] = {({ const Value t59849 = K_30534; ({ const Value t59850[] = {ga_30544, G.BLACK20_2948, Value(0.34)}; invoke(t59849, NM(234), SITE(37172), t59850, uint32_t(3)); }); })}; invoke(t59847, NM(233), SITE(37173), t59848, uint32_t(1)); }); })}; invoke(t59845, NM(43), SITE(37174), t59846, uint32_t(2)); }); });
(void)({ const Value t59851 = P14_30537; ({ const Value t59852[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(27.0), g_30543}; invoke(t59851, NM(82), SITE(37175), t59852, uint32_t(5)); }); });
{ double e_30549 = 1.0;
for (; (e_30549 < 9.0); (e_30549 = (e_30549 + 1.0))) {
(void)({ const Value t59854 = P14_30537; ({ const Value t59855[] = {Value((-9.0)), Value((e_30549 * 3.0)), Value(18.0), Value(0.3), ({ const Value t59856[] = {listed({Value(190.0), Value(196.0), Value(198.0)})}; call(f3_30538, undefined, t59856, uint32_t(1)); }), Value(false)}; invoke(t59854, NM(82), SITE(37176), t59855, uint32_t(6)); }); });
} }
if (less(({ const Value t59857[] = {K_30534}; call(G.eve3_2965, undefined, t59857, uint32_t(1)); }), Value(0.03), 1)) {
{
{ double e_30550 = 0.0;
for (; (e_30550 < 8.0); (e_30550 = (e_30550 + 1.0))) {
if (((e_30550 < 3.0) || less(({ const Value t59859[] = {Value((30.0 + e_30550))}; call(r_30542, undefined, t59859, uint32_t(1)); }), Value(0.8), 0))) {
(void)({ const Value t59860 = P14_30537; ({ const Value t59861[] = {Value((-9.0)), Value(((e_30550 * 3.0) + 0.4)), Value(18.0), Value(2.4), ({ const Value t59862 = K_30534; ({ const Value t59863[] = {({ const Value t59864 = K_30534; ({ const Value t59865[] = {G.WARM22_2946, G.COOL5_2947, ({ const Value t59866[] = {Value((40.0 + e_30550))}; call(r_30542, undefined, t59866, uint32_t(1)); })}; invoke(t59864, NM(234), SITE(37177), t59865, uint32_t(3)); }); }), Value((0.5 * num(({ const Value t59867[] = {K_30534}; call(G.eve3_2965, undefined, t59867, uint32_t(1)); }))))}; invoke(t59862, NM(233), SITE(37178), t59863, uint32_t(2)); }); }), Value(false)}; invoke(t59860, NM(82), SITE(37179), t59861, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t59868[] = {K_30534, P14_30537, Value((-6.2)), Value(18.6), Value(12.4), Value(3.0), ({ Value t59870 = listed({TX(2296), TX(2297), TX(2298)}); element(t59870, ({ const Value t59869[] = {s2_30541, Value(3.0)}; call(G.mod2_3019, undefined, t59869, uint32_t(2)); })); }), listed({Value(226.0), Value(60.0), Value(110.0)}), Value(object())}; call(G.plate3_2971, undefined, t59868, uint32_t(9)); });
(void)({ const Value t59871 = P14_30537; ({ const Value t59872[] = {Value((-8.4)), Value(0.1), Value(16.8), Value(2.6), ({ const Value t59873 = K_30534; ({ const Value t59874[] = {({ const Value t59875 = K_30534; ({ const Value t59876[] = {({ const Value t59877 = L3_30539; ({ const Value t59878[] = {listed({Value(110.0), Value(116.0), Value(120.0)})}; invoke(t59877, NM(267), SITE(37180), t59878, uint32_t(1)); }); }), listed({Value(255.0), Value(240.0), Value(214.0)}), Value((0.3 + (0.65 * num(({ const Value t59879[] = {K_30534}; call(G.eve3_2965, undefined, t59879, uint32_t(1)); })))))}; invoke(t59875, NM(234), SITE(37181), t59876, uint32_t(3)); }); })}; invoke(t59873, NM(233), SITE(37182), t59874, uint32_t(1)); }); })}; invoke(t59871, NM(82), SITE(37183), t59872, uint32_t(5)); }); });
(void)({ const Value t59880 = P14_30537; ({ const Value t59881[] = {Value((-24.6)), Value(0.0), Value(16.0), Value(3.4), ({ const Value t59882[] = {K_30534, ({ Value t59884 = G.BAND_2952; element(t59884, ({ const Value t59883[] = {s2_30541, Value(8.0)}; call(G.mod2_3019, undefined, t59883, uint32_t(2)); })); }), Value(0.8)}; call(G.lit5_2967, undefined, t59882, uint32_t(3)); })}; invoke(t59880, NM(82), SITE(37184), t59881, uint32_t(5)); }); });
(void)({ const Value t59885 = P14_30537; ({ const Value t59886[] = {({ const Value t59887[] = {get(G.WORD_2962, NM(861), SITE(37185)), ({ const Value t59888[] = {Value(4.0)}; call(r_30542, undefined, t59888, uint32_t(1)); })}; call(G.pickOf2_3020, undefined, t59887, uint32_t(2)); }), Value((-16.6)), Value(1.3), Value(1.1), ({ const Value t59889 = K_30534; ({ const Value t59890[] = {G.WHITE23_2945, Value(0.95)}; invoke(t59889, NM(233), SITE(37186), t59890, uint32_t(2)); }); })}; invoke(t59885, NM(37), SITE(37187), t59886, uint32_t(5)); }); });
(void)({ const Value t59891 = P14_30537; ({ const Value t59892[] = {Value(9.0), Value(0.0), Value(15.0), Value(3.6), ({ const Value t59893[] = {listed({Value(70.0), Value(76.0), Value(84.0)})}; call(f3_30538, undefined, t59893, uint32_t(1)); })}; invoke(t59891, NM(82), SITE(37188), t59892, uint32_t(5)); }); });
(void)({ const Value t59894 = P14_30537; ({ const Value t59895[] = {Value(9.5), Value(0.2), Value(14.0), Value(2.5), ({ const Value t59896 = K_30534; ({ const Value t59897[] = {({ const Value t59898 = K_30534; ({ const Value t59899[] = {({ const Value t59900 = L3_30539; ({ const Value t59901[] = {listed({Value(110.0), Value(116.0), Value(120.0)})}; invoke(t59900, NM(267), SITE(37189), t59901, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(226.0)}), Value((0.25 + (0.7 * num(({ const Value t59902[] = {K_30534}; call(G.eve3_2965, undefined, t59902, uint32_t(1)); })))))}; invoke(t59898, NM(234), SITE(37190), t59899, uint32_t(3)); }); })}; invoke(t59896, NM(233), SITE(37191), t59897, uint32_t(1)); }); })}; invoke(t59894, NM(82), SITE(37192), t59895, uint32_t(5)); }); });
double y_30546 = (-1.05);
(void)({ const Value t59903 = P14_30537; ({ const Value t59904[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value(9.0), Value(0.0)}), listed({Value(10.4), Value((-1.5))}), listed({Value((-10.4)), Value((-1.5))})}), ({ const Value t59905[] = {listed({Value(74.0), Value(76.0), Value(80.0)})}; call(f3_30538, undefined, t59905, uint32_t(1)); }), Value(false)}; invoke(t59903, NM(245), SITE(37193), t59904, uint32_t(3)); }); });
{ double e_30551 = 0.0;
for (; (e_30551 < 11.0); (e_30551 = (e_30551 + 1.0))) {
{
double x_30552 = ((-8.2) + (e_30551 * 1.62));
(void)({ const Value t59907 = P14_30537; ({ const Value t59908[] = {listed({listed({Value(x_30552), Value((-0.16))}), listed({Value((x_30552 + 0.8)), Value((-0.16))}), listed({Value(((x_30552 + 0.8) + ((x_30552 + 0.8) * 0.12))), Value(y_30546)}), listed({Value((x_30552 + (x_30552 * 0.12))), Value(y_30546)})}), ({ const Value t59909[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(f3_30538, undefined, t59909, uint32_t(1)); }), Value(false)}; invoke(t59907, NM(245), SITE(37194), t59908, uint32_t(3)); }); });
}
} }
double walk5_30547 = Jmod(num(({ double t59911 = (num(get(K_30534, NM(123), SITE(37195))) * 0.036); add(Value(t59911), ({ const Value t59910[] = {Value(5.0)}; call(r_30542, undefined, t59910, uint32_t(1)); })); })), 1.0);
(void)({ const Value t59912[] = {K_30534, Value((num(get(i_30535, NM(77), SITE(37196))) - 13.0)), Value((num(get(i_30535, NM(108), SITE(37197))) - 0.6)), Value(6.0), s2_30541, Value(7.0)}; call(G.crowd_3074, undefined, t59912, uint32_t(6)); });
(void)({ const Value t59913[] = {K_30534, add(get(i_30535, NM(77), SITE(37198)), Value(13.0)), Value((num(get(i_30535, NM(108), SITE(37199))) - 0.6)), Value(6.0), add(s2_30541, Value(1.0)), Value(7.0)}; call(G.crowd_3074, undefined, t59913, uint32_t(6)); });
{ double e_30553 = 0.0;
for (; (e_30553 < 9.0); (e_30553 = (e_30553 + 1.0))) {
{
double d_30554 = (truthy(double(i32(e_30553) & i32(1.0))) ? 1.0 : (-1.0)); double u_30555 = (((walk5_30547 * 34.0) - 4.0) - (2.4 * num(({ const Value t59915[] = {s2_30541, Value(e_30553), Value(8.0)}; call(G.hash_226, undefined, t59915, uint32_t(3)); })))); Value a2_30556 = ({ const Value t59916[] = {Value(u_30555), Value(0.0), Value(26.0), Value(2.0)}; call(G.fadeAt_3015, undefined, t59916, uint32_t(4)); });
if (less(a2_30556, Value(0.02), 1)) {
{
Value g0_30557 = get(c2_30540, NM(45), SITE(37200));
(void)({ const double t59917 = (num(g0_30557) * num(a2_30556)); set(c2_30540, NM(45), Value(t59917), SITE(37201)); t59917; });
(void)({ const Value t59918 = K_30534; ({ const Value t59919[] = {add(get(i_30535, NM(77), SITE(37202)), Value((d_30554 * (u_30555 - 13.0)))), Value(({ double t59920 = (num(get(i_30535, NM(108), SITE(37203))) - 0.3); (t59920 - (0.5 * Jmod(e_30553, 3.0))); })), ({ Obj* t59921 = object(4); copyInto(t59921, ({ const Value t59922 = K_30534; ({ const Value t59923[] = {Value(({ double t59924 = (num(s2_30541) * 3.0); (t59924 + e_30553); }))}; invoke(t59922, NM(353), SITE(37204), t59923, uint32_t(1)); }); })); t59921->put(NM(114), Value(d_30554)); t59921->put(NM(111), Value(((u_30555 / 0.72) * M_PI))); t59921->put(NM(57), ((Jmod(e_30553, 4.0) == 1.0) ? TX(72) : ({ 0.0; undefined; }))); Value{t59921}; })}; invoke(t59918, NM(125), SITE(37205), t59919, uint32_t(3)); }); });
(void)({ const Value t59925 = g0_30557; set(c2_30540, NM(45), t59925, SITE(37206)); t59925; });
}
}
}
} }
(void)f3573(K_30534, P14_30537, (-10.6), 0.0, s2_30541);
(void)f3573(K_30534, P14_30537, 10.6, 1.0, s2_30541);
return undefined;
}
Value w3572(const Call& c) { (void)c;  return Value(f3572(c[0], c[1], c[2])); }
// vines2 101002
Value f3674(Value sc_31404, Value X_31405, Value z_31406, Value side7_31407) { Globals& G = *now_; 
Value w_31408 = get(sc_31404, NM(4), SITE(38228));
if ((!equal(get(get(w_31408, NM(78), SITE(38229)), NM(49), SITE(38230)), TX(35)) || less(z_31406, Value(260.0), 0))) {
return null;
}
Value n3_31409 = ({ const Value t62029[] = {z_31406}; call(G.rowOf2_3206, undefined, t62029, uint32_t(1)); }); Value Q2_31410 = element(G.Z4_3202, n3_31409); Value W8_31411 = element(G.PANEL2_3212, Q2_31410);
if (!truthy(W8_31411)) {
return null;
}
double i_31412 = std::floor((num(X_31405) / num(W8_31411))); double k_31413 = (i_31412 + (less(side7_31407, Value(0.0), 1) ? G.OTHER_3203 : 0.0)); Value R3_31415 = ({ const Value t62030 = w_31408; ({ const Value t62031[] = {Value(({ double t62032 = (i_31412 * num(W8_31411)); (t62032 + (num(W8_31411) / 2.0)); })), Value(function(w3676, "", 1, {}, 2))}; invoke(t62030, NM(302), SITE(38231), t62031, uint32_t(2)); }); });
if (((!truthy(R3_31415) || ({ Value t62033 = f3675(0.0, w_31408, k_31413, n3_31409); less(t62033, Value((equal(Q2_31410, Value(480.0)) ? 0.4 : 0.9)), 1); })) || less(X_31405, Value(({ double t62034 = (i_31412 * num(W8_31411)); (t62034 + (num(W8_31411) * (0.82 + (0.18 * num(f3675(1.0, w_31408, k_31413, n3_31409)))))); })), 1))) {
return null;
}
double v_31416 = ({ double t62036 = (num(Q2_31410) - num(z_31406)); (t62036 / (num(Q2_31410) - num(({ Value t62035 = G.Z4_3202; element(t62035, add(n3_31409, Value(1.0))); })))); });
if ((equal(Q2_31410, Value(480.0)) ? ((v_31416 < 0.1) || (v_31416 > 0.6)) : (v_31416 < (0.1 + (0.22 * num(f3675(2.0, w_31408, k_31413, n3_31409))))))) {
return null;
}
return made(SHAPE(568), {({ const Value t62040 = f742(({ const Value t62038 = ({ const Value t62037[] = {get(sc_31404, NM(333), SITE(38232))}; call(G.VINES_473, undefined, t62037, uint32_t(1)); }); ({ const Value t62039[] = {Value(double(i32((num(f3675(3.0, w_31408, k_31413, n3_31409)) * 3.0)) | i32(0.0)))}; call(t62038, undefined, t62039, uint32_t(1)); }); }), undefined); ({ const Value t62041[] = {Value(function(w3677, "", 1, {}, 2))}; invoke(t62040, NM(16), SITE(38233), t62041, uint32_t(1)); }); }), Value(1.0), Value((num(W8_31411) / 26.0)), Value(1.0)});
}
// pt 101930
Value f3728(Value q2_31861, Value y_31862, double k_31863, Value side7_31851, Value out10_31741) { if (missing(k_31863)) k_31863 = 0.0; 
return listed({({ Value t62779 = get(get(q2_31861, NM(221), SITE(38582)), NM(7), SITE(38583)); add(t62779, Value(({ Value t62778 = get(get(q2_31861, NM(221), SITE(38584)), NM(128), SITE(38585)); (num(t62778) * num(({ Value t62777 = get(q2_31861, NM(112), SITE(38586)); add(t62777, Value((num(side7_31851) * k_31863))); }))); }))); }), add(Value(({ Value t62780 = get(get(q2_31861, NM(221), SITE(38587)), NM(200), SITE(38588)); (num(t62780) - num(get(out10_31741, NM(8), SITE(38589)))); })), y_31862), ({ Value t62783 = get(get(q2_31861, NM(221), SITE(38590)), NM(108), SITE(38591)); add(t62783, Value(({ Value t62782 = get(get(q2_31861, NM(221), SITE(38592)), NM(115), SITE(38593)); (num(t62782) * num(({ Value t62781 = get(q2_31861, NM(112), SITE(38594)); add(t62781, Value((num(side7_31851) * k_31863))); }))); }))); })});
}
// e 102336
Value f3776(double k_32303, Value side7_32299) { 
return Value(function(w3777, "", 1, {side7_32299, Value(k_32303)}, 2));
}
// blob3 102506
Value f3807(double x_32513, double y_32514, double rx_32515, double ry_32516, Value col_32517, Value L3_32482) { 
return ({ const Value t63732 = L3_32482; ({ const Value t63733[] = {listed({Value(1.0), listed({Value(x_32513), Value(y_32514), Value(rx_32515), Value(ry_32516)}), Value(0.0), col_32517})}; invoke(t63732, NM(2), SITE(39108), t63733, uint32_t(1)); }); });
}
// function 104810
Value w3850(const Call& c) { (void)c;   const Value L3_32661 = c.fn->held_()[0]; const Value R3_32662 = c.fn->held_()[1]; const Value out10_32660 = c.fn->held_()[2];  Value i_32816 = c[0]; Value X_32817 = c[1]; Value h4_32818 = c[2]; 
for (Walk t64179(listed({listed({L3_32661, Value(1.0), Value(0.0)}), listed({R3_32662, Value((-1.0)), Value(1.0)})})); t64179.next();) { const Value t64180 = listOf(t64179.now()); Value e_32819 = element(t64180, 0.0); Value g_32820 = element(t64180, 1.0); Value j_32821 = element(t64180, 2.0);
if (less(({ const Value t64181[] = {j_32821}; call(h4_32818, undefined, t64181, uint32_t(1)); }), Value(0.7), 0)) {
{
double w_32822 = ((0.7 + (1.3 * num(({ const Value t64182[] = {j_32821, Value(1.0)}; call(h4_32818, undefined, t64182, uint32_t(2)); })))) * num(g_32820)); double l_32823 = (5.0 + (7.0 * num(({ const Value t64183[] = {j_32821, Value(2.0)}; call(h4_32818, undefined, t64183, uint32_t(2)); })))); Value x_32824 = add(X_32817, Value((4.0 * num(({ const Value t64184[] = {j_32821, Value(3.0)}; call(h4_32818, undefined, t64184, uint32_t(2)); })))));
for (Walk t64185(listed({listed({Value(1.0), listed({Value(138.0), Value(119.0), Value(92.0)}), Value(5.0)}), listed({Value(0.66), listed({Value(172.0), Value(146.0), Value(106.0)}), Value(6.0)})})); t64185.next();) { const Value t64186 = listOf(t64185.now()); Value k_32825 = element(t64186, 0.0); Value c2_32826 = element(t64186, 1.0); Value z_32827 = element(t64186, 2.0);
{
(void)({ const Value t64187 = out10_32660; ({ const Value t64188[] = {made(SHAPE(586), {listed({listed({add(x_32824, Value(((l_32823 * (1.0 - num(k_32825))) * 0.4))), e_32819}), listed({add(x_32824, Value((l_32823 * num(k_32825)))), e_32819}), listed({add(x_32824, Value(((l_32823 * num(k_32825)) * 0.74))), add(e_32819, Value(((w_32822 * num(k_32825)) * 0.7)))}), listed({add(x_32824, Value((l_32823 * (0.2 + (0.2 * (1.0 - num(k_32825))))))), add(e_32819, Value((w_32822 * num(k_32825))))})}), c2_32826, z_32827, j_32821})}; invoke(t64187, NM(2), SITE(39263), t64188, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
// area5 104993
Value f3879(Value p_32977, Value f3_32978, Value w_32935, Value A3_32941, double S03_32938, Value S110_32939, double step4_32943, Value P14_32936, Value at14_32937, Value V3_32942) { Globals& G = *now_; 
if ((less(({ Arr* t64415 = array(1); spread(t64415, f3_32978); const Value t64415r = call(G.max10_3335, undefined, t64415->a, uint32_t(t64415->n)); keep(t64415); t64415r; }), Value(1.02), 1) || (({ Value t64418 = ({ Arr* t64416 = array(1); spread(t64416, f3_32978); const Value t64416r = call(G.max10_3335, undefined, t64416->a, uint32_t(t64416->n)); keep(t64416); t64416r; }); (num(t64418) - num(({ Arr* t64417 = array(1); spread(t64417, f3_32978); const Value t64417r = call(G.min10_3334, undefined, t64417->a, uint32_t(t64417->n)); keep(t64417); t64417r; }))); }) > 0.06))) {
{
double s2_32979 = (num(({ Value t64419 = element(element(p_32977, 0.0), 0.0); add(t64419, element(element(p_32977, double(i32(num(lengthOf(p_32977, SITE(39372)))) >> (u32(1.0) & 31))), 0.0)); })) / 2.0); const Value t64420 = listOf(f3876(s2_32979, w_32935)); Value n3_32980 = element(t64420, 0.0); Value g_32981 = element(t64420, 1.0); Value dark5_32983 = ({ const Value t64421 = f3877(f3_32978, s2_32979, A3_32941, w_32935); ({ const Value t64422[] = {Value(function(w3883, "", 2, {f3_32978}, 2))}; invoke(t64421, NM(16), SITE(39373), t64422, uint32_t(1)); }); });
for (Walk t64423(listed({listed({Value((-1000.0)), Value((num(n3_32980) - 0.069)), f3_32978}), listed({Value((num(n3_32980) - 0.069)), add(n3_32980, Value(0.069)), dark5_32983}), listed({add(n3_32980, Value(0.069)), Value((num(g_32981) - 0.069)), f3_32978}), listed({Value((num(g_32981) - 0.069)), add(g_32981, Value(0.069)), dark5_32983}), listed({add(g_32981, Value(0.069)), Value(1000.0), f3_32978})})); t64423.next();) { const Value t64424 = listOf(t64423.now()); Value lo_32998 = element(t64424, 0.0); Value hi_32999 = element(t64424, 1.0); Value c2_33000 = element(t64424, 2.0);
{
Value q2_33001 = f3880(lo_32998, hi_32999, p_32977);
if (less(lengthOf(q2_33001, SITE(39374)), Value(2.0), 1)) {
(void)f3884(q2_33001, c2_33000, S03_32938, S110_32939, step4_32943, P14_32936, at14_32937, V3_32942);
}
}
}
}
} else {
(void)f3884(p_32977, f3_32978, S03_32938, S110_32939, step4_32943, P14_32936, at14_32937, V3_32942);
}
return undefined;
}
// parkedAt 105442
Value f3916(Value w_33364, Value i_33365) { Globals& G = *now_; 
Value l_33366 = ({ const Value t65006 = G.kept8_3366; ({ const Value t65007[] = {i_33365}; invoke(t65006, NM(176), SITE(39577), t65007, uint32_t(1)); }); });
if (truthy(l_33366)) {
return l_33366;
}
(void)({ const Value t65008 = G.kept8_3366; ({ const Value t65009[] = {i_33365, (l_33366 = Value(array()))}; invoke(t65008, NM(179), SITE(39578), t65009, uint32_t(2)); }); });
if (!equal(get(i_33365, NM(56), SITE(39579)), TX(40))) {
return l_33366;
}
Value land_33367 = get(get(w_33364, NM(78), SITE(39580)), NM(586), SITE(39581)); Value kinds4_33368 = ({ const Value t65018 = ({ const Value t65017 = ({ const Value t65016 = ({ const Value t65015 = ({ Value t65011; t65011 = ({ const Value t65012 = get(w_33364, NM(78), SITE(39582)); const Value t65013 = get(t65012, NM(886), SITE(39583)); if (t65013.none()) goto L65010; ({ const Value t65014[] = {w_33364, get(i_33365, NM(77), SITE(39584))}; call(t65013, t65012, t65014, uint32_t(2)); }); }); L65010: t65011; }); !truthy(t65015) ? t65015 : get(land_33367, NM(1707), SITE(39585)); }); truthy(t65016) ? t65016 : get(land_33367, NM(1399), SITE(39586)); }); truthy(t65017) ? t65017 : listed({listed({TX(2057), Value(2.0)}), listed({TX(2255), Value(2.0)}), listed({TX(2058), Value(2.0)}), listed({TX(1959), Value(1.4)}), listed({TX(2056), Value(1.6)})}); }); ({ const Value t65019[] = {Value(function(w3917, "", 1, {}, 2))}; invoke(t65018, NM(52), SITE(39587), t65019, uint32_t(1)); }); });
double n3_33370 = 0.0; Value last4_33371 = TX(2);
for (Walk t65020(G.BAYS_3357); t65020.next();) { const Value t65021 = listOf(t65020.now()); Value b0_33374 = element(t65021, 0.0); Value b1_33375 = element(t65021, 1.0);
{ Value q2_33376 = b0_33374; double e_33377 = 0.0;
for (; ({ Value t65025 = ({ Value t65024 = q2_33376; add(t65024, Value(G.BAY3_3355)); }); less(t65025, add(b1_33375, Value(0.1)), 2); }); (void)(q2_33376 = ({ Value t65022 = q2_33376; add(t65022, Value(G.BAY3_3355)); })), (e_33377 = (e_33377 + 1.0))) {
{
if ((less(f3918(({ double t65026 = e_33377; (t65026 + (less(b0_33374, Value(0.0), 1) ? 40.0 : 0.0)); }), w_33364, i_33365), Value(0.3), 1) || (n3_33370 > 5.0))) {
continue;
}
Value k_33378 = element(({ const Value t65027[] = {kinds4_33368, f3918(({ double t65028 = (100.0 + e_33377); (t65028 + (n3_33370 * 7.0)); }), w_33364, i_33365)}; call(G.pick2_739, undefined, t65027, uint32_t(2)); }), 0.0); Value paint4_33379 = ({ Value t65031 = get(land_33367, NM(267), SITE(39588)); element(t65031, double(i32(({ Value t65030 = f3918(({ double t65029 = (200.0 + e_33377); (t65029 + (n3_33370 * 5.0)); }), w_33364, i_33365); (num(t65030) * num(lengthOf(get(land_33367, NM(267), SITE(39589)), SITE(39590)))); })) | i32(0.0))); });
if (({ Value t65032 = add(k_33378, paint4_33379); equal(t65032, last4_33371); })) {
continue;
}
(void)(last4_33371 = add(k_33378, paint4_33379));
(n3_33370 = (n3_33370 + 1.0));
(void)({ const Value t65033 = l_33366; ({ const Value t65034[] = {made(SHAPE(596), {k_33378, TX(2), Value(1.0), ({ Value t65036 = ({ Value t65035 = get(i_33365, NM(77), SITE(39591)); add(t65035, q2_33376); }); add(t65036, Value((G.BAY3_3355 / 2.0))); }), Value(21.7), Value((less(f3918((300.0 + n3_33370), w_33364, i_33365), Value(0.7), 0) ? (M_PI / 2.0) : ((-M_PI) / 2.0))), paint4_33379, TX(2413), Value(0.0), Value(99.0), Value(0.0), Value((7000.0 + n3_33370))})}; invoke(t65033, NM(2), SITE(39592), t65034, uint32_t(1)); }); });
}
} }
}
return l_33366;
}
// rest2 107344
Value f3948(Value s2_33531) { Globals& G = *now_; 
Value u_33532 = get(s2_33531, NM(1290), SITE(40300));
if ((equal(get(u_33532, NM(1714), SITE(40301)), TX(2415)) && !truthy(get(u_33532, NM(179), SITE(40302))))) {
(void)f3948(u_33532);
}
(void)({ const bool t65595 = true; set(s2_33531, NM(179), Value(t65595), SITE(40303)); t65595; });
bool small11_33533 = (less(get(s2_33531, NM(4), SITE(40304)), Value(1.7), 0) && !truthy(get(s2_33531, NM(249), SITE(40305)))); Value mid5_33534 = ({ Value t65596 = get(u_33532, NM(96), SITE(40306)); add(t65596, Value((num(get(u_33532, NM(862), SITE(40307))) / 2.0))); });
if (small11_33533) {
{
(void)({ const double t65597 = Jmin(num(get(s2_33531, NM(4), SITE(40308))), 1.2); set(s2_33531, NM(862), Value(t65597), SITE(40309)); t65597; });
(void)({ const Value t65603 = ({ const Value t65598[] = {({ const Value t65599[] = {u_33532, Value(({ Value t65600 = add(get(s2_33531, NM(224), SITE(40310)), Value(0.3)); Jmin(num(t65600), num((truthy(get(u_33532, NM(249), SITE(40313))) ? get(get(u_33532, NM(249), SITE(40311)), NM(225), SITE(40312)) : Value(0.0)))); }))}; call(G.lean2_3419, undefined, t65599, uint32_t(2)); }), get(u_33532, NM(96), SITE(40314)), Value(({ Value t65602 = ({ Value t65601 = get(u_33532, NM(96), SITE(40315)); add(t65601, get(u_33532, NM(862), SITE(40316))); }); (num(t65602) - num(get(s2_33531, NM(862), SITE(40317)))); }))}; call(G.clamp4_222, undefined, t65598, uint32_t(3)); }); set(s2_33531, NM(96), t65603, SITE(40318)); t65603; });
if (truthy(({ const Value t65605 = get(u_33532, NM(249), SITE(40319)); !truthy(t65605) ? t65605 : Value(({ Value t65604 = get(s2_33531, NM(224), SITE(40320)); less(t65604, Value((num(get(get(u_33532, NM(249), SITE(40321)), NM(225), SITE(40322))) - 0.8)), 1); })); }))) {
(void)({ const double t65606 = (num(mid5_33534) - (num(get(s2_33531, NM(862), SITE(40323))) / 2.0)); set(s2_33531, NM(96), Value(t65606), SITE(40324)); t65606; });
}
if (!truthy(get(u_33532, NM(249), SITE(40325)))) {
(void)({ const double t65607 = (num(mid5_33534) - (num(get(s2_33531, NM(862), SITE(40326))) / 2.0)); set(s2_33531, NM(96), Value(t65607), SITE(40327)); t65607; });
}
return undefined;
}
}
if (truthy(({ const Value t65612 = ({ const Value t65611 = ({ const Value t65609 = get(u_33532, NM(249), SITE(40328)); !truthy(t65609) ? t65609 : Value(({ Value t65608 = get(s2_33531, NM(224), SITE(40329)); less(t65608, Value((num(get(get(u_33532, NM(249), SITE(40330)), NM(225), SITE(40331))) - 0.3)), 0); })); }); !truthy(t65611) ? t65611 : Value(({ Value t65610 = get(s2_33531, NM(4), SITE(40332)); less(t65610, Value((0.7 * num(get(u_33532, NM(4), SITE(40333))))), 0); })); }); !truthy(t65612) ? t65612 : Value(!equal(get(get(u_33532, NM(249), SITE(40334)), NM(56), SITE(40335)), TX(1857))); }))) {
{
(void)({ const double t65615 = ({ Value t65614 = get(u_33532, NM(96), SITE(40336)); Jmax(num(t65614), num(({ const Value t65613[] = {u_33532, get(s2_33531, NM(224), SITE(40337))}; call(G.lean2_3419, undefined, t65613, uint32_t(2)); }))); }); set(s2_33531, NM(96), Value(t65615), SITE(40338)); t65615; });
(void)({ const double t65616 = Jmax(0.5, (num(mid5_33534) - num(get(s2_33531, NM(96), SITE(40339))))); set(s2_33531, NM(862), Value(t65616), SITE(40340)); t65616; });
(void)({ const bool t65617 = true; set(s2_33531, NM(1721), Value(t65617), SITE(40341)); t65617; });
return undefined;
}
}
if (({ Value t65618 = get(s2_33531, NM(4), SITE(40342)); less(t65618, Value((0.82 * num(get(u_33532, NM(4), SITE(40343))))), 0); })) {
{
(void)({ const double t65621 = ({ Value t65620 = get(s2_33531, NM(862), SITE(40344)); Jmin(num(t65620), ({ Value t65619 = get(u_33532, NM(862), SITE(40345)); (num(t65619) * (less(get(s2_33531, NM(4), SITE(40346)), Value(10.0), 1) ? 0.9 : 1.2)); })); }); set(s2_33531, NM(862), Value(t65621), SITE(40347)); t65621; });
(void)({ const double t65622 = (num(mid5_33534) - (num(get(s2_33531, NM(862), SITE(40348))) / 2.0)); set(s2_33531, NM(96), Value(t65622), SITE(40349)); t65622; });
}
} else {
{
(void)({ const Value t65623 = get(u_33532, NM(862), SITE(40350)); set(s2_33531, NM(862), t65623, SITE(40351)); t65623; });
(void)({ const Value t65624 = get(u_33532, NM(96), SITE(40352)); set(s2_33531, NM(96), t65624, SITE(40353)); t65624; });
}
}
return undefined;
}
// function 107687
Value w4001(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_33588 = c.fn->held_()[0]; Box* B12_33600 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_33826 = c[0]; 
return Value(((((((!equal(q2_33826, s2_33588) && ({ Value t66121 = get(q2_33826, NM(115), SITE(40758)); less(t66121, get(s2_33588, NM(115), SITE(40759)), 1); })) && ({ Value t66123 = ({ const Value t66122[] = {get(q2_33826, NM(222), SITE(40760)), get(q2_33826, NM(223), SITE(40761)), get(s2_33588, NM(222), SITE(40762)), get(s2_33588, NM(223), SITE(40763))}; call(G.cross3_3413, undefined, t66122, uint32_t(4)); }); less(t66123, Value((less(get(s2_33588, NM(182), SITE(40765)), Value(30.0), 1) ? (0.25 * num(get(s2_33588, NM(4), SITE(40764)))) : 0.1)), 1); })) && ({ Value t66124 = get(q2_33826, NM(225), SITE(40766)); less(t66124, add(get(s2_33588, NM(224), SITE(40767)), Value(2.0)), 1); })) && ({ Value t66125 = get(q2_33826, NM(96), SITE(40768)); less(t66125, add(B12_33600->v, Value(0.2)), 0); })) && less(get(q2_33826, NM(182), SITE(40769)), Value(2.0), 1)) && !(less(get(s2_33588, NM(182), SITE(40770)), Value(20.0), 1) && ({ Value t66127 = get(q2_33826, NM(224), SITE(40771)); less(t66127, ({ Value t66126 = get(s2_33588, NM(224), SITE(40772)); add(t66126, Value((0.8 * num(get(s2_33588, NM(182), SITE(40773)))))); }), 1); }))));
}
// drawn2 107831
double f4041(Value p_33995, Value q2_33996, double near24_33970, double near13_33969) { Globals& G = *now_; 
double n3_33997 = (truthy(({ const Value t66341 = get(p_33995, NM(235), SITE(40941)); !truthy(t66341) ? t66341 : get(q2_33996, NM(235), SITE(40942)); })) ? near24_33970 : near13_33969);
if (less(({ const Value t66342[] = {get(p_33995, NM(7), SITE(40943)), get(q2_33996, NM(7), SITE(40944))}; call(G.apartX_3436, undefined, t66342, uint32_t(2)); }), Value(n3_33997), 1)) {
return 9000000000.0;
}
if (truthy(({ const Value t66343 = get(p_33995, NM(77), SITE(40945)); !truthy(t66343) ? t66343 : Value(!truthy(get(q2_33996, NM(77), SITE(40946)))); }))) {
(void)({ const Value t66344 = listed({q2_33996, p_33995}); const Value t66345 = listOf(t66344); p_33995 = element(t66345, 0.0); q2_33996 = element(t66345, 1.0); t66344; });
}
double g_33998 = 1000000000.0;
for (Walk t66346(f4038(p_33995)); t66346.next();) { Value l_33999 = t66346.now();
if (truthy(get(q2_33996, NM(235), SITE(40947)))) {
{
for (Walk t66347(get(get(q2_33996, NM(235), SITE(40948)), NM(183), SITE(40949))); t66347.next();) { Value e_34000 = t66347.now();
(void)(g_33998 = ({ double t66349 = g_33998; Jmin(t66349, num(({ const Value t66348[] = {l_33999, e_34000}; call(G.apartX_3436, undefined, t66348, uint32_t(2)); }))); }));
}
}
} else {
for (Walk t66350(listed({get(get(q2_33996, NM(77), SITE(40950)), NM(221), SITE(40951)), ({ Value t66352; t66352 = ({ const Value t66353 = get(get(q2_33996, NM(77), SITE(40952)), NM(249), SITE(40953)); if (t66353.none()) goto L66351; get(t66353, NM(221), SITE(40954)); }); L66351: t66352; }), ({ Value t66355; t66355 = ({ const Value t66356 = get(get(q2_33996, NM(77), SITE(40955)), NM(1169), SITE(40956)); if (t66356.none()) goto L66354; get(t66356, NM(221), SITE(40957)); }); L66354: t66355; })})); t66350.next();) { Value e_34001 = t66350.now();
if (truthy(e_34001)) {
(void)(g_33998 = ({ double t66358 = g_33998; Jmin(t66358, num(({ const Value t66357[] = {e_34001, l_33999}; call(G.beside3_3435, undefined, t66357, uint32_t(2)); }))); }));
}
}
}
}
return ((g_33998 > n3_33997) ? 9000000000.0 : g_33998);
}
// function 107852
Value w4047(const Call& c) { (void)c;     Value e_34017 = c[0]; 
return element(e_34017, 1.0);
}
// Y 107965
double f4058(double v_34128, Value card3_34051, double q2_34063, double k_34057) { 
return (num(get(card3_34051, NM(225), SITE(41093))) - ((v_34128 * q2_34063) / k_34057));
}
// body 108178
Value w4083(const Call& c) { (void)c;   const Value at14_34276 = c.fn->held_()[0]; const Value ex_34274 = c.fn->held_()[1]; const Value eb_34275 = c.fn->held_()[2]; const Value H6_34266 = c.fn->held_()[3];  Value s2_34280 = c[0]; 
return made(SHAPE(602), {at14_34276, ex_34274, eb_34275, get(H6_34266, NM(339), SITE(41254)), Value((truthy(({ const Value t66726 = ({ const Value t66725 = get(s2_34280, NM(1290), SITE(41255)); truthy(t66725) ? t66725 : Value(equal(get(s2_34280, NM(1714), SITE(41256)), TX(2414))); }); truthy(t66726) ? t66726 : Value(equal(get(s2_34280, NM(1714), SITE(41257)), TX(2111))); })) ? 0.0 : 8.0))});
}
// at14 108241
Value f4097(Value x_34357, Value b_34358, Value off3_34343, Value cols_34348, Value sc_34339, Value mid5_34342, double sg_34344, Value out10_34341) { Globals& G = *now_; 
Value p_34359 = f4096(x_34357, cols_34348, sc_34339, mid5_34342, sg_34344, out10_34341); Value o_34360 = ({ const Value t66814[] = {p_34359, add(off3_34343, b_34358)}; call(G.bow2_3193, undefined, t66814, uint32_t(2)); });
return listed({({ Value t66815 = get(p_34359, NM(7), SITE(41347)); add(t66815, Value((num(get(p_34359, NM(128), SITE(41348))) * num(o_34360)))); }), ({ Value t66816 = get(p_34359, NM(108), SITE(41349)); add(t66816, Value((num(get(p_34359, NM(115), SITE(41350))) * num(o_34360)))); })});
}
Value w4097(const Call& c) { (void)c; const Value off3_34343 = c.fn->held_()[0]; const Value cols_34348 = c.fn->held_()[1]; const Value sc_34339 = c.fn->held_()[2]; const Value mid5_34342 = c.fn->held_()[3]; const double sg_34344 = num(c.fn->held_()[4]); const Value out10_34341 = c.fn->held_()[5]; return Value(f4097(c[0], c[1], off3_34343, cols_34348, sc_34339, mid5_34342, sg_34344, out10_34341)); }
// L3 109250
Value f4152(Value pts3_34712, double w_34713, Value col_34714, Value tone3_34698, Value c2_34693, Value m3_34696, Value x_34694, double e_34709, Value y_34695) { 
(void)({ const Value t67596 = ({ const Value t67595[] = {col_34714}; call(tone3_34698, undefined, t67595, uint32_t(1)); }); set(c2_34693, NM(158), t67596, SITE(41930)); t67596; });
(void)({ const double t67597 = Jmax(0.9, (w_34713 * num(m3_34696))); set(c2_34693, NM(162), Value(t67597), SITE(41931)); t67597; });
(void)({ const Value t67598 = c2_34693; invoke(t67598, NM(159), SITE(41932), nullptr, uint32_t(0)); });
(void)({ const Value t67599 = pts3_34712; ({ const Value t67600[] = {Value(function(w4153, "", 2, {c2_34693, x_34694, Value(e_34709), y_34695, m3_34696}, 2))}; invoke(t67599, NM(21), SITE(41933), t67600, uint32_t(1)); }); });
(void)({ const Value t67601 = c2_34693; invoke(t67601, NM(163), SITE(41934), nullptr, uint32_t(0)); });
return undefined;
}
// barrier 109663
Value f4199(Value A3_34995, Value st4_34996) { Globals& G = *now_; 
Value m3_34997 = get(get(A3_34995, NM(4), SITE(42129)), NM(92), SITE(42130)); Value E2_34998 = get(m3_34997, NM(75), SITE(42131)); Value H6_34999 = ({ const Value t68122 = A3_34995; Value t68121 = get(t68122, NM(1750), SITE(42132)); if (!truthy(t68121)) { t68121 = ({ const Value t68123[] = {Value(900.0)}; construct(G.Heap_3588, t68123, uint32_t(1)); }); set(t68122, NM(1750), t68121, SITE(42133)); } t68121; }); Value W8_35000 = get(st4_34996, NM(1440), SITE(42134)); Value c2_35001 = ({ Value t68125; t68125 = ({ const Value t68126 = W8_35000; if (t68126.none()) goto L68124; get(t68126, NM(1080), SITE(42135)); }); L68124: t68125; }); Value was_35002 = ({ const Value t68127 = get(A3_34995, NM(1751), SITE(42136)); truthy(t68127) ? t68127 : TX(2); }); Value key7_35003 = (truthy(c2_35001) ? ({ const Value t68128 = get(W8_35000, NM(122), SITE(42137)); ({ const Value t68129[] = {Value(3.0)}; invoke(t68128, NM(174), SITE(42138), t68129, uint32_t(1)); }); }) : TX(2489));
if ((({ Value t68130 = add(get(m3_34997, NM(77), SITE(42139)), E2_34998); (num(t68130) - num(get(st4_34996, NM(77), SITE(42140)))); }) > 1500.0)) {
{
(void)({ const Value t68131 = null; set(A3_34995, NM(1752), t68131, SITE(42141)); t68131; });
return undefined;
}
}
Value p_35004 = ({ const Value t68132 = get(A3_34995, NM(1433), SITE(42142)); ({ const Value t68133[] = {add(get(m3_34997, NM(77), SITE(42143)), E2_34998), Value(object())}; invoke(t68132, NM(53), SITE(42144), t68133, uint32_t(2)); }); }); Value e_35005 = get(A3_34995, NM(805), SITE(42145)); double ca_35006 = std::cos(num(get(p_35004, NM(95), SITE(42146)))); double sa_35007 = std::sin(num(get(p_35004, NM(95), SITE(42147))));
if (!equal(was_35002, key7_35003)) {
{
(void)({ const Value t68134 = key7_35003; set(A3_34995, NM(1751), t68134, SITE(42148)); t68134; });
(void)({ const double t68135 = 0.0; set(H6_34999, NM(115), Value(t68135), SITE(42149)); t68135; });
Value mid5_35008 = ({ const Value t68139 = ({ Value t68137; t68137 = get(({ const Value t68138 = W8_35000; if (t68138.none()) goto L68136; get(t68138, NM(221), SITE(42150)); }), NM(84), SITE(42151)); L68136: t68137; }); truthy(t68139) ? t68139 : Value(0.0); }); Value give_35009 = (truthy(c2_35001) ? ({ const Value t68140[] = {c2_35001, get(W8_35000, NM(122), SITE(42152))}; call(G.wallAt_3482, undefined, t68140, uint32_t(2)); }) : Value(0.0)); double soft9_35010 = (truthy(c2_35001) ? Jmax(num(give_35009), (({ Value t68141 = get(c2_35001, NM(270), SITE(42153)); Jmin(num(t68141), num(get(c2_35001, NM(237), SITE(42154)))); }) + 0.1)) : 0.0);

{ double i_35032 = 0.0;
for (; (i_35032 < 44.0); (i_35032 = (i_35032 + 1.0))) {
{
double o_35033 = ({ double t68143 = G.EL2_3504; (t68143 + (i_35032 * 0.235)); }); Value q2_35034 = (truthy(double(i32(double(i32(i_35032) >> (u32(2.0) & 31))) & i32(1.0))) ? G.RED16_3525 : G.WHITE27_3526);
(void)f4203(0.0, 0.0, Value(o_35033), Value((o_35033 + 0.235)), 0.0, 1.15, q2_35034, give_35009, undefined, H6_34999, mid5_35008, ca_35006, sa_35007);
(void)({ Value t68145 = f4201(G.WHITE27_3526, 0.8); f4203(0.0, 0.8, Value(o_35033), Value((o_35033 + 0.235)), 1.15, 1.15, t68145, give_35009, Value(({ double t68144 = (num(give_35009) * 0.6); Jmax(t68144, (num(give_35009) - 0.55)); })), H6_34999, mid5_35008, ca_35006, sa_35007); });
}
} }
{ double r_35035 = 0.0;
for (; (r_35035 < 3.0); (r_35035 = (r_35035 + 1.0))) {
{ double i_35036 = 0.0;
for (; (i_35036 < 17.0); (i_35036 = (i_35036 + 1.0))) {
{
double o_35037 = ({ double t68148 = (G.EL2_3504 + 0.05); (t68148 + (i_35036 * 0.605)); }); double lean5_35038 = (truthy(c2_35001) ? ((0.05 * std::sin(({ double t68149 = (i_35036 * 3.1); (t68149 + (r_35035 * 2.3)); }))) * Jmin(1.0, soft9_35010)) : 0.0); double d_35039 = Jmin((soft9_35010 + 0.45), num(add(give_35009, Value(0.55))));
for (Walk t68150(listed({listed({Value(0.0), Value(0.13), Value(0.7)}), listed({Value(0.13), Value(0.41), Value(1.0)}), listed({Value(0.41), Value(0.54), Value(0.7)})})); t68150.next();) { const Value t68151 = listOf(t68150.now()); Value a2_35040 = element(t68151, 0.0); Value b_35041 = element(t68151, 1.0); Value k_35042 = element(t68151, 2.0);
(void)({ Value t68154 = add(Value(o_35037), a2_35040); Value t68155 = add(Value(o_35037), b_35041); double t68156 = ((r_35035 * 0.27) + 0.01); double t68157 = ((r_35035 * 0.27) + 0.25); Value t68158 = ({ Value t68153 = G.DARK8_3524; f4201(t68153, (num(k_35042) * (1.0 + (0.12 * double(i32(({ double t68152 = i_35036; (t68152 + r_35035); })) & i32(1.0)))))); }); f4203((-0.7), (-0.7), t68154, t68155, t68156, t68157, t68158, Value((truthy(c2_35001) ? (d_35039 + lean5_35038) : 0.0)), undefined, H6_34999, mid5_35008, ca_35006, sa_35007); });
}
}
} }
} }
{ double i_35043 = 0.0;
for (; (i_35043 < 17.0); (i_35043 = (i_35043 + 1.0))) {
(void)({ double t68162 = ({ double t68160 = (G.EL2_3504 + 0.05); (t68160 + (i_35043 * 0.605)); }); double t68163 = ({ double t68161 = (G.EL2_3504 + 0.59); (t68161 + (i_35043 * 0.605)); }); Value t68164 = f4201(G.DARK8_3524, 1.3); f4203((-0.7), 0.0, Value(t68162), Value(t68163), 0.8, 0.8, t68164, Value((truthy(c2_35001) ? Jmin((soft9_35010 + 0.45), num(add(give_35009, Value(0.55)))) : 0.0)), give_35009, H6_34999, mid5_35008, ca_35006, sa_35007); });
} }
}
}
(void)({ const Value t68165 = get(A3_34995, NM(312), SITE(42155)); ({ const Value t68166[] = {TX(1763)}; invoke(t68165, NM(599), SITE(42156), t68166, uint32_t(1)); }); });
(void)({ const Value t68167 = p_35004; set(A3_34995, NM(1752), t68167, SITE(42157)); t68167; });
(void)({ const Value t68168 = get(A3_34995, NM(312), SITE(42158)); ({ const Value t68169[] = {TX(2490), Value(1.0)}; invoke(t68168, NM(179), SITE(42159), t68169, uint32_t(2)); }); });
(void)f4205(A3_34995);
return undefined;
}
Value w4199(const Call& c) { (void)c;  return Value(f4199(c[0], c[1])); }
// P14 109908
Value f4231(Value o_35222, Value g_35223, Value w_35220) { 
return listed({({ Value t68579 = element(o_35222, 0.0); add(t68579, Value((num(element(w_35220, 0.0)) * num(g_35223)))); }), element(o_35222, 1.0), ({ Value t68580 = element(o_35222, 2.0); add(t68580, Value((num(element(w_35220, 2.0)) * num(g_35223)))); })});
}
// mast4 110085
bool f4254(double X_35374, double i0_35333, double G16_35328, double i1_35334) { 
return ((X_35374 > (i0_35333 * G16_35328)) && (X_35374 < (i1_35334 * G16_35328)));
}
// f3 113452
Value w4461(const Call& c) { (void)c;      
return listed({Value(0.0), Value(0.0)});
}
// function 113546
Value w4487(const Call& c) { (void)c;   const Value q2_36598 = c.fn->held_()[0]; const Value ring6_36356 = c.fn->held_()[1]; const Value nor_36359 = c.fn->held_()[2];  const Value t70962 = listOf(c[0]); Value a2_36612 = element(t70962, 0.0); Value b_36613 = element(t70962, 1.0); 
Value p_36614 = ({ const Value t70963[] = {element(element(ring6_36356, a2_36612), b_36613)}; call(q2_36598, undefined, t70963, uint32_t(1)); });
return made(SHAPE(633), {listed({Value((num(element(p_36614, 0.0)) * 0.996)), Value((num(element(p_36614, 1.0)) - 0.3)), element(p_36614, 2.0)}), ({ const Value t70964[] = {element(element(nor_36359, a2_36612), b_36613)}; call(q2_36598, undefined, t70964, uint32_t(1)); })});
}
// bump2 114000
Value w4566(const Call& c) { Globals& G = *now_; (void)c;     Value P14_37133 = c[0]; Value y02_37134 = c[1]; Value y12_37135 = c[2]; Value kind3_37136 = c[3]; Value w_37137 = c[4]; Value t71257 = c[5]; if (t71257.undef()) t71257 = Value((num(w_37137) - 3.0)); Value w0_37138 = t71257; Value t71258 = c[6]; if (t71258.undef()) t71258 = Value(0.0); Value b_37139 = t71258; 
Value d_37140 = ({ const Value t71259[] = {y02_37134, w0_37138, y12_37135, w_37137, Value(Jmin(4.0, ((num(y12_37135) - num(y02_37134)) / 3.0))), Value(0.0), b_37139}; call(G.pan2_3630, undefined, t71259, uint32_t(7)); }); const Value t71260 = listOf(element(G.COLB_3641, kind3_37136)); Value lo_37141 = element(t71260, 0.0); Value hi_37142 = element(t71260, 1.0);
if (!equal(kind3_37136, TX(1446))) {
(void)({ const Value t71261 = P14_37133; ({ const Value t71262[] = {d_37140, lo_37141}; invoke(t71261, NM(181), SITE(43970), t71262, uint32_t(2)); }); });
}
(void)({ const Value t71263 = P14_37133; ({ const Value t71264[] = {d_37140, y02_37134, add(y12_37135, b_37139), (equal(kind3_37136, TX(1423)) ? listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.35), TX(1424), Value(0.1)}), listed({Value(0.55), hi_37142, Value(0.9)}), listed({Value(0.8), hi_37142, Value(0.2)}), listed({Value(1.0), TX(1575), Value(0.8)})}) : listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(0.5), TX(1424), Value(0.0)}), listed({Value(0.6), hi_37142, Value(0.0)}), listed({Value(1.0), hi_37142, Value((equal(kind3_37136, TX(1446)) ? 0.3 : 0.75))})}))}; invoke(t71263, NM(236), SITE(43971), t71264, uint32_t(4)); }); });
if (!equal(kind3_37136, TX(1446))) {
(void)({ const Value t71265 = P14_37133; ({ const Value t71266[] = {d_37140, Value((-num(w_37137))), w_37137, listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.1), TX(1424), Value(0.0)}), listed({Value(0.9), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.5)})})}; invoke(t71265, NM(1804), SITE(43972), t71266, uint32_t(4)); }); });
}
(void)({ const Value t71267 = P14_37133; ({ const Value t71268[] = {d_37140, Value(0.45), TX(1424), Value(0.5)}; invoke(t71267, NM(183), SITE(43973), t71268, uint32_t(4)); }); });
return undefined;
}
// doors3 116092
Value f4588(Value P14_37204, double x_37205, double y02_37206, double y12_37207, Value o_37208) { Globals& G = *now_; if (missing(o_37208)) o_37208 = Value(object()); 
(void)({ const Value t71625 = P14_37204; ({ const Value t71626[] = {({ const Value t71627[] = {Value((-x_37205)), Value(y02_37206), Value(x_37205), Value(y12_37207), Value(1.5)}; call(G.bx_3628, undefined, t71627, uint32_t(5)); }), Value(1.2), TX(2510), Value(0.8)}; invoke(t71625, NM(183), SITE(44152), t71626, uint32_t(4)); }); });
(void)({ const Value t71628 = P14_37204; ({ const Value t71629[] = {glue({TX(2527), Value(y02_37206), TX(2530), Value(y12_37207)}), Value(1.6), TX(1424), Value(0.85)}; invoke(t71628, NM(183), SITE(44153), t71629, uint32_t(4)); }); });
Value n3_37209 = ({ const Value t71630 = get(o_37208, NM(1817), SITE(44154)); !t71630.none() ? t71630 : Value(4.0); });
{ double i_37210 = 0.0;
for (; less(Value(i_37210), n3_37209, 0); (i_37210 = (i_37210 + 1.0))) {
{
Value y_37211 = ({ const Value t71632[] = {Value((y02_37206 + 14.0)), Value((y12_37207 - 20.0)), Value(({ double t71633 = i_37210; (t71633 / (num(n3_37209) - 1.0)); }))}; call(G.I_3626, undefined, t71632, uint32_t(3)); });
(void)({ const Value t71634 = P14_37204; ({ const Value t71635[] = {({ const Value t71636[] = {Value((x_37205 - 15.0)), y_37211, Value((x_37205 + 2.0)), add(y_37211, Value(5.4)), Value(1.0)}; call(G.bx_3628, undefined, t71636, uint32_t(5)); }), TX(2531)}; invoke(t71634, NM(96), SITE(44155), t71635, uint32_t(2)); }); });
(void)({ const Value t71637 = P14_37204; ({ const Value t71638[] = {glue({TX(1643), Value((x_37205 - 15.0)), TX(1), ({ const Value t71639[] = {y_37211}; call(G.N4_3625, undefined, t71639, uint32_t(1)); }), TX(2502), Value((x_37205 + 1.0)), TX(1), ({ const Value t71640[] = {y_37211}; call(G.N4_3625, undefined, t71640, uint32_t(1)); })}), Value(0.7), TX(1424), Value(0.6)}; invoke(t71637, NM(1805), SITE(44156), t71638, uint32_t(4)); }); });
}
} }
for (Walk t71641(({ const Value t71642 = get(o_37208, NM(1818), SITE(44157)); truthy(t71642) ? t71642 : listed({Value(26.0), Value(66.0)}); })); t71641.next();) { Value r_37212 = t71641.now();
{
double X_37213 = ((x_37205 * num(r_37212)) / 100.0);
(void)({ const Value t71643 = P14_37204; ({ const Value t71644[] = {glue({TX(1643), ({ const Value t71645[] = {Value(X_37213)}; call(G.N4_3625, undefined, t71645, uint32_t(1)); }), TX(1), Value((y02_37206 + 2.0)), TX(2502), ({ const Value t71646[] = {Value(X_37213)}; call(G.N4_3625, undefined, t71646, uint32_t(1)); }), TX(1), Value((y12_37207 - 2.0))}), Value(2.6), TX(2531), Value(1.0)}; invoke(t71643, NM(1805), SITE(44158), t71644, uint32_t(4)); }); });
(void)({ const Value t71647 = P14_37204; ({ const Value t71648[] = {glue({TX(1643), ({ const Value t71649[] = {Value((X_37213 - 0.7))}; call(G.N4_3625, undefined, t71649, uint32_t(1)); }), TX(1), Value((y02_37206 + 2.0)), TX(2502), ({ const Value t71650[] = {Value((X_37213 - 0.7))}; call(G.N4_3625, undefined, t71650, uint32_t(1)); }), TX(1), Value((y12_37207 - 2.0))}), Value(0.7), TX(1575), Value(0.4)}; invoke(t71647, NM(1805), SITE(44159), t71648, uint32_t(4)); }); });
(void)({ const Value t71651 = P14_37204; ({ const Value t71652[] = {glue({TX(1643), ({ const Value t71653[] = {Value((X_37213 + 1.4))}; call(G.N4_3625, undefined, t71653, uint32_t(1)); }), TX(1), Value((y02_37206 + 2.0)), TX(2502), ({ const Value t71654[] = {Value((X_37213 + 1.4))}; call(G.N4_3625, undefined, t71654, uint32_t(1)); }), TX(1), Value((y12_37207 - 2.0))}), Value(0.5), TX(1424), Value(0.5)}; invoke(t71651, NM(1805), SITE(44160), t71652, uint32_t(4)); }); });
for (Walk t71655(listed({Value(0.03), Value(0.33), Value(0.66), Value(0.97)})); t71655.next();) { Value t_37215 = t71655.now();
(void)({ const Value t71656 = P14_37204; ({ const Value t71657[] = {({ const Value t71658[] = {Value((X_37213 - 3.6)), Value((num(({ const Value t71659[] = {Value(y02_37206), Value(y12_37207), t_37215}; call(G.I_3626, undefined, t71659, uint32_t(3)); })) - 2.6)), Value((X_37213 + 3.6)), add(({ const Value t71660[] = {Value(y02_37206), Value(y12_37207), t_37215}; call(G.I_3626, undefined, t71660, uint32_t(3)); }), Value(2.6)), Value(1.0)}; call(G.bx_3628, undefined, t71658, uint32_t(5)); }), TX(2531)}; invoke(t71656, NM(96), SITE(44161), t71657, uint32_t(2)); }); });
}
Value h4_37214 = add(Value(y02_37206), ({ const Value t71661 = get(o_37208, NM(642), SITE(44162)); !t71661.none() ? t71661 : Value(34.0); }));
(void)({ const Value t71662 = P14_37204; ({ const Value t71663[] = {glue({TX(1643), ({ const Value t71664[] = {Value(X_37213)}; call(G.N4_3625, undefined, t71664, uint32_t(1)); }), TX(1), h4_37214, TX(2502), ({ const Value t71665[] = {Value((X_37213 - (x_37205 * 0.24)))}; call(G.N4_3625, undefined, t71665, uint32_t(1)); }), TX(1), Value((num(h4_37214) - 2.0))}), Value(3.0), TX(2531), Value(1.0)}; invoke(t71662, NM(1805), SITE(44163), t71663, uint32_t(4)); }); });
(void)({ const Value t71666 = P14_37204; ({ const Value t71667[] = {glue({TX(1643), ({ const Value t71668[] = {Value(X_37213)}; call(G.N4_3625, undefined, t71668, uint32_t(1)); }), TX(1), Value((num(h4_37214) - 1.4)), TX(2502), ({ const Value t71669[] = {Value((X_37213 - (x_37205 * 0.24)))}; call(G.N4_3625, undefined, t71669, uint32_t(1)); }), TX(1), Value((num(h4_37214) - 3.4))}), Value(0.7), TX(1424), Value(0.5)}; invoke(t71666, NM(1805), SITE(44164), t71667, uint32_t(4)); }); });
}
}
return undefined;
}
// burn 126845
Value f4625(Value x_37426, Value list5_37427, Value t_37428, bool all6_37429, Value lamps3_37430) { Globals& G = *now_; 
if (!(({ Value t72330 = get(t_37428, NM(1394), SITE(44442)); equal(t72330, ({ 0.0; undefined; })); }) || less(get(t_37428, NM(1394), SITE(44443)), Value(0.0), 1))) {
return undefined;
}
for (Walk t72331(list5_37427); t72331.next();) { const Value t72332 = listOf(t72331.now()); Value what_37431 = element(t72332, 0.0); Value X_37432 = element(t72332, 1.0); Value y_37433 = element(t72332, 2.0); Value w_37434 = element(t72332, 3.0); Value h4_37435 = element(t72332, 4.0); Value c2_37436 = element(t72332, 5.0);
{
if ((!all6_37429 && !truthy(({ const Value t72333 = G.BURNS_3896; const Value t72334 = element(t72333, what_37431); ({ const Value t72335[] = {t_37428, lamps3_37430}; call(t72334, t72333, t72335, uint32_t(2)); }); })))) {
continue;
}
double Y_37437 = (-num(y_37433)); double r_37438 = (Jmax(num(w_37434), num(h4_37435)) * 1.5); Value v_37439 = element(G.LIT5_3894, c2_37436); Value g_37440 = ({ const Value t72336 = x_37426; ({ const Value t72337[] = {X_37432, Value(Y_37437), Value(0.0), X_37432, Value(Y_37437), Value(r_37438)}; invoke(t72336, NM(42), SITE(44444), t72337, uint32_t(6)); }); });
(void)({ const Value t72338 = g_37440; ({ const Value t72339[] = {Value(0.0), glue({TX(85), v_37439, TX(2580)})}; invoke(t72338, NM(43), SITE(44445), t72339, uint32_t(2)); }); });
(void)({ const Value t72340 = g_37440; ({ const Value t72341[] = {Value(0.45), glue({TX(85), v_37439, TX(1620)})}; invoke(t72340, NM(43), SITE(44446), t72341, uint32_t(2)); }); });
(void)({ const Value t72342 = g_37440; ({ const Value t72343[] = {Value(1.0), glue({TX(85), v_37439, TX(254)})}; invoke(t72342, NM(43), SITE(44447), t72343, uint32_t(2)); }); });
(void)({ const Value t72344 = g_37440; set(x_37426, NM(25), t72344, SITE(44448)); t72344; });
(void)({ const Value t72345 = x_37426; ({ const Value t72346[] = {Value((num(X_37432) - r_37438)), Value((Y_37437 - r_37438)), Value((2.0 * r_37438)), Value((2.0 * r_37438))}; invoke(t72345, NM(44), SITE(44449), t72346, uint32_t(4)); }); });
(void)({ const Value t72347 = glue({TX(2404), v_37439, TX(21)}); set(x_37426, NM(25), t72347, SITE(44450)); t72347; });
double e_37441 = (Jmin(num(w_37434), num(h4_37435)) * 0.22); double a2_37442 = ((num(X_37432) - (num(w_37434) / 2.0)) + 0.12); double b_37443 = ((Y_37437 - (num(h4_37435) / 2.0)) + 0.12); double W8_37444 = (num(w_37434) - 0.24); double H6_37445 = (num(h4_37435) - 0.24);
(void)({ const Value t72348 = x_37426; invoke(t72348, NM(159), SITE(44451), nullptr, uint32_t(0)); });
(void)({ const Value t72349 = x_37426; ({ const Value t72350[] = {Value((a2_37442 + e_37441)), Value(b_37443)}; invoke(t72349, NM(166), SITE(44452), t72350, uint32_t(2)); }); });
(void)({ const Value t72351 = x_37426; ({ const Value t72352[] = {Value(((a2_37442 + W8_37444) - e_37441)), Value(b_37443)}; invoke(t72351, NM(165), SITE(44453), t72352, uint32_t(2)); }); });
(void)({ const Value t72353 = x_37426; ({ const Value t72354[] = {Value((a2_37442 + W8_37444)), Value((b_37443 + e_37441))}; invoke(t72353, NM(165), SITE(44454), t72354, uint32_t(2)); }); });
(void)({ const Value t72355 = x_37426; ({ const Value t72356[] = {Value((a2_37442 + W8_37444)), Value(((b_37443 + H6_37445) - e_37441))}; invoke(t72355, NM(165), SITE(44455), t72356, uint32_t(2)); }); });
(void)({ const Value t72357 = x_37426; ({ const Value t72358[] = {Value(((a2_37442 + W8_37444) - e_37441)), Value((b_37443 + H6_37445))}; invoke(t72357, NM(165), SITE(44456), t72358, uint32_t(2)); }); });
(void)({ const Value t72359 = x_37426; ({ const Value t72360[] = {Value((a2_37442 + e_37441)), Value((b_37443 + H6_37445))}; invoke(t72359, NM(165), SITE(44457), t72360, uint32_t(2)); }); });
(void)({ const Value t72361 = x_37426; ({ const Value t72362[] = {Value(a2_37442), Value(((b_37443 + H6_37445) - e_37441))}; invoke(t72361, NM(165), SITE(44458), t72362, uint32_t(2)); }); });
(void)({ const Value t72363 = x_37426; ({ const Value t72364[] = {Value(a2_37442), Value((b_37443 + e_37441))}; invoke(t72363, NM(165), SITE(44459), t72364, uint32_t(2)); }); });
(void)({ const Value t72365 = x_37426; invoke(t72365, NM(164), SITE(44460), nullptr, uint32_t(0)); });
(void)({ const Value t72366 = x_37426; invoke(t72366, NM(161), SITE(44461), nullptr, uint32_t(0)); });
(void)({ const Value t72367 = TX(2581); set(x_37426, NM(25), t72367, SITE(44462)); t72367; });
(void)({ const Value t72368 = x_37426; ({ const Value t72369[] = {Value((num(X_37432) - (num(w_37434) * 0.22))), Value((Y_37437 - (num(h4_37435) * 0.24))), Value((num(w_37434) * 0.44)), Value((num(h4_37435) * 0.36))}; invoke(t72368, NM(44), SITE(44463), t72369, uint32_t(4)); }); });
}
}
return undefined;
}
// o 131223
Value f4628(double R3_37461, Value c2_37462, Value P14_37446) { 
return ({ const Value t72449 = P14_37446; ({ const Value t72450[] = {glue({TX(1643), Value((30.0 - R3_37461)), TX(2594), Value(R3_37461), TX(1), Value(R3_37461), TX(2595), Value((30.0 + R3_37461)), TX(2594), Value(R3_37461), TX(1), Value(R3_37461), TX(2595), Value((30.0 - R3_37461)), TX(2596)}), c2_37462}; invoke(t72449, NM(181), SITE(44492), t72450, uint32_t(2)); }); });
}
// bag 140905
Value w4732(const Call& c) { Globals& G = *now_; (void)c;     Value x_38209 = c[0]; Value w_38210 = c[1]; const Value t73857 = c[2]; needObject(t73857); Value k_38211 = get(t73857, NM(135), SITE(45410)); Value X_38212 = get(t73857, NM(83), SITE(45411)); Value Y_38213 = get(t73857, NM(241), SITE(45412)); Value light4_38214 = get(t73857, NM(271), SITE(45413)); 
if ((((!less(get(get(w_38210, NM(128), SITE(45414)), NM(395), SITE(45415)), Value(1993.0), 3) || !equal(get(get(w_38210, NM(128), SITE(45416)), NM(56), SITE(45417)), TX(2525))) || !equal(get(w_38210, NM(56), SITE(45418)), TX(2633))) || less(({ Value t73859; t73859 = ({ const Value t73860 = get(w_38210, NM(1080), SITE(45419)); if (t73860.none()) goto L73858; get(t73860, NM(1830), SITE(45420)); }); L73858: t73859; }), Value(25.0), 0))) {
return undefined;
}
double u_38215 = (num(get(w_38210, NM(122), SITE(45421))) - 0.015);
if ((u_38215 < 0.0)) {
return undefined;
}
Value f3_38216 = ((u_38215 < 0.035) ? ({ const Value t73861[] = {Value((u_38215 / 0.035))}; call(G.ease10_4284, undefined, t73861, uint32_t(1)); }) : ({ const Value t73862[] = {Value(1.0), Value(0.42), ({ const Value t73863[] = {Value(((u_38215 - 0.1) / 1.1))}; call(G.ease10_4284, undefined, t73863, uint32_t(1)); })}; call(G.mix14_4283, undefined, t73862, uint32_t(3)); })); double R3_38217 = ((33.0 * num(k_38211)) * std::sqrt(num(f3_38216))); Value sag_38218 = ({ const Value t73864[] = {Value(((u_38215 - 0.12) / 1.2))}; call(G.ease10_4284, undefined, t73864, uint32_t(1)); }); Value c2_38219 = ({ const Value t73865 = light4_38214; ({ const Value t73866[] = {listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t73865, NM(267), SITE(45422), t73866, uint32_t(1)); }); }); Value d_38220 = ({ const Value t73867 = light4_38214; ({ const Value t73868[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t73867, NM(267), SITE(45423), t73868, uint32_t(1)); }); }); double rx_38221 = (R3_38217 * (1.0 + (0.06 * num(sag_38218)))); double ry_38222 = (R3_38217 * (1.0 - (0.38 * num(sag_38218)))); Value cy_38223 = add(Y_38213, Value(((13.0 * num(k_38211)) * num(sag_38218))));
if ((R3_38217 < 2.0)) {
return undefined;
}
(void)({ const Value t73869 = x_38209; invoke(t73869, NM(31), SITE(45424), nullptr, uint32_t(0)); });
(void)({ const Value t73870 = x_38209; invoke(t73870, NM(159), SITE(45425), nullptr, uint32_t(0)); });
double N8_38224 = 26.0;
{ double i_38226 = 0.0;
for (; (i_38226 <= N8_38224); (i_38226 = (i_38226 + 1.0))) {
{
double a2_38227 = ({ double t73872 = (i_38226 / N8_38224); (t73872 * G.TAU63_4285); }); double q2_38228 = (1.0 + (num(sag_38218) * ((0.05 * std::sin(((a2_38227 * 5.0) + (num(element(get(w_38210, NM(106), SITE(45426)), 1.0)) * 6.0)))) + (0.035 * std::sin(((a2_38227 * 9.0) + 2.0))))));
(void)({ const Value t73873 = x_38209; const Value t73874 = element(t73873, (truthy(i_38226) ? TX(102) : TX(103))); ({ const Value t73875[] = {add(X_38212, Value(((std::cos(a2_38227) * rx_38221) * q2_38228))), add(cy_38223, Value(((std::sin(a2_38227) * ry_38222) * q2_38228)))}; call(t73874, t73873, t73875, uint32_t(2)); }); });
}
} }
(void)({ const Value t73876 = x_38209; invoke(t73876, NM(164), SITE(45427), nullptr, uint32_t(0)); });
Value g_38225 = ({ const Value t73877 = x_38209; ({ const Value t73878[] = {Value((num(X_38212) - (R3_38217 * 0.25))), Value((num(cy_38223) - (ry_38222 * 0.3))), Value((R3_38217 * 0.1)), X_38212, cy_38223, Value((R3_38217 * 1.12))}; invoke(t73877, NM(42), SITE(45428), t73878, uint32_t(6)); }); });
(void)({ const Value t73879 = g_38225; ({ const Value t73880[] = {Value(0.0), ({ const Value t73881[] = {({ const Value t73882 = c2_38219; ({ const Value t73883[] = {Value(function(w4733, "", 1, {}, 2))}; invoke(t73882, NM(16), SITE(45429), t73883, uint32_t(1)); }); })}; call(G.css8_4293, undefined, t73881, uint32_t(1)); })}; invoke(t73879, NM(43), SITE(45430), t73880, uint32_t(2)); }); });
(void)({ const Value t73884 = g_38225; ({ const Value t73885[] = {Value(0.6), ({ const Value t73886[] = {({ const Value t73887 = c2_38219; ({ const Value t73888[] = {Value(function(w4734, "", 1, {}, 2))}; invoke(t73887, NM(16), SITE(45431), t73888, uint32_t(1)); }); })}; call(G.css8_4293, undefined, t73886, uint32_t(1)); })}; invoke(t73884, NM(43), SITE(45432), t73885, uint32_t(2)); }); });
(void)({ const Value t73889 = g_38225; ({ const Value t73890[] = {Value(1.0), ({ const Value t73891[] = {({ const Value t73892 = d_38220; ({ const Value t73893[] = {Value(function(w4735, "", 1, {}, 2))}; invoke(t73892, NM(16), SITE(45433), t73893, uint32_t(1)); }); })}; call(G.css8_4293, undefined, t73891, uint32_t(1)); })}; invoke(t73889, NM(43), SITE(45434), t73890, uint32_t(2)); }); });
(void)({ const Value t73894 = g_38225; set(x_38209, NM(25), t73894, SITE(45435)); t73894; });
(void)({ const Value t73895 = x_38209; invoke(t73895, NM(161), SITE(45436), nullptr, uint32_t(0)); });
(void)({ const Value t73896 = TX(2637); set(x_38209, NM(158), t73896, SITE(45437)); t73896; });
(void)({ const double t73897 = Jmax(1.0, (0.2 * num(k_38211))); set(x_38209, NM(162), Value(t73897), SITE(45438)); t73897; });
(void)({ const Value t73898 = x_38209; invoke(t73898, NM(163), SITE(45439), nullptr, uint32_t(0)); });
(void)({ const Value t73899 = x_38209; invoke(t73899, NM(290), SITE(45440), nullptr, uint32_t(0)); });
(void)({ const Value t73903 = ({ const Value t73900[] = {({ const Value t73901 = d_38220; ({ const Value t73902[] = {Value(function(w4736, "", 1, {}, 2))}; invoke(t73901, NM(16), SITE(45441), t73902, uint32_t(1)); }); }), Value(0.55)}; call(G.css8_4293, undefined, t73900, uint32_t(2)); }); set(x_38209, NM(158), t73903, SITE(45442)); t73903; });
(void)({ const double t73904 = Jmax(0.7, (0.16 * num(k_38211))); set(x_38209, NM(162), Value(t73904), SITE(45443)); t73904; });
(void)({ const Value t73905 = x_38209; invoke(t73905, NM(159), SITE(45444), nullptr, uint32_t(0)); });
(void)({ const Value t73906 = x_38209; ({ const Value t73907[] = {X_38212, cy_38223, Value((rx_38221 * 0.78)), Value((ry_38222 * 0.78)), Value(0.0), Value(0.0), Value(G.TAU63_4285)}; invoke(t73906, NM(160), SITE(45445), t73907, uint32_t(7)); }); });
{ double i_38233 = 0.0;
for (; (i_38233 < 8.0); (i_38233 = (i_38233 + 1.0))) {
{
double a2_38234 = (({ double t73909 = (i_38233 / 8.0); (t73909 * G.TAU63_4285); }) + 0.3); double r_38235 = (0.3 + (0.25 * num(({ const Value t73910[] = {Value((i_38233 + 4.0))}; call(G.rand_4288, undefined, t73910, uint32_t(1)); }))));
(void)({ const Value t73911 = x_38209; ({ const Value t73912[] = {add(X_38212, Value(((std::cos(a2_38234) * rx_38221) * 0.96))), add(cy_38223, Value(((std::sin(a2_38234) * ry_38222) * 0.96)))}; invoke(t73911, NM(166), SITE(45446), t73912, uint32_t(2)); }); });
(void)({ const Value t73913 = x_38209; ({ const Value t73914[] = {add(X_38212, Value(((std::cos((a2_38234 + 0.12)) * rx_38221) * 0.7))), add(cy_38223, Value(((std::sin((a2_38234 + 0.12)) * ry_38222) * 0.7))), add(X_38212, Value(((std::cos(a2_38234) * rx_38221) * num(({ const Value t73915[] = {Value(0.86), Value(r_38235), sag_38218}; call(G.mix14_4283, undefined, t73915, uint32_t(3)); }))))), add(cy_38223, Value(((std::sin(a2_38234) * ry_38222) * num(({ const Value t73916[] = {Value(0.86), Value(r_38235), sag_38218}; call(G.mix14_4283, undefined, t73916, uint32_t(3)); })))))}; invoke(t73913, NM(212), SITE(45447), t73914, uint32_t(4)); }); });
}
} }
(void)({ const Value t73917 = x_38209; invoke(t73917, NM(163), SITE(45448), nullptr, uint32_t(0)); });
(void)({ const Value t73918 = x_38209; invoke(t73918, NM(38), SITE(45449), nullptr, uint32_t(0)); });
return undefined;
}
// function 145973
Value w4789(const Call& c) { (void)c;   Box* n3_38481 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value g2_38484 = c[0]; 
return Value((((((num(n3_38481->v) - num(g2_38484)) == 0.0) || ((num(n3_38481->v) - num(g2_38484)) == 3.0)) || ((num(n3_38481->v) - num(g2_38484)) == 4.0)) || ((num(n3_38481->v) - num(g2_38484)) > 5.0)));
}
// luck 151394
Value f4827(Value n3_38715, Box* die2_38583, Value s2_38709, Value now4_38710) { 
return ({ const Value t74833[] = {({ const Value t74834 = get(s2_38709, NM(106), SITE(46258)); truthy(t74834) ? t74834 : Value(1.0); }), now4_38710, n3_38715}; call(die2_38583->v, undefined, t74833, uint32_t(3)); });
}
// wonder 151495
Value f4853(Value s2_38803, Value c2_38804, Box* stamp3_38577, Box* ours3_38588, Value K_38564, Box* ch2_38584) { Globals& G = *now_; 
Value D9_38805 = ({ Value t75055 = G.DOOMED_93; element(t75055, get(c2_38804, NM(1929), SITE(46506))); }); bool dead2_38806 = (less(get(c2_38804, NM(1840), SITE(46507)), Value(0.0), 2) || less(get(c2_38804, NM(1847), SITE(46508)), Value(0.0), 2)); Value off3_38807 = (({ Value t75057 = get(c2_38804, NM(924), SITE(46509)); less(t75057, ({ const Value t75056[] = {s2_38803}; call(stamp3_38577->v, undefined, t75056, uint32_t(1)); }), 1); }) ? TX(2890) : (dead2_38806 ? TX(2891) : TX(2)));
return made(SHAPE(719), {TX(192), ({ const Value t75058[] = {get(c2_38804, NM(110), SITE(46510))}; call(ours3_38588->v, undefined, t75058, uint32_t(1)); }), get(c2_38804, NM(110), SITE(46511)), ({ const Value t75059 = K_38564; ({ const Value t75060[] = {c2_38804}; invoke(t75059, NM(1957), SITE(46512), t75060, uint32_t(1)); }); }), listed({TX(2892)}), (dead2_38806 ? glue({get(D9_38805, NM(1931), SITE(46513)), TX(2893)}) : (truthy(off3_38807) ? TX(2894) : get(D9_38805, NM(939), SITE(46514)))), (truthy(({ const bool t75063 = dead2_38806; t75063 ? Value(t75063) : off3_38807; })) ? null : ({ const Value t75061 = K_38564; ({ const Value t75062[] = {s2_38803, c2_38804}; invoke(t75061, NM(1968), SITE(46515), t75062, uint32_t(2)); }); })), (truthy(({ const bool t75064 = dead2_38806; t75064 ? Value(t75064) : off3_38807; })) ? null : get(c2_38804, NM(49), SITE(46516))), get(D9_38805, NM(1969), SITE(46517)), listed({listed({TX(2659), ((dead2_38806 && less(get(c2_38804, NM(1840), SITE(46518)), Value(0.0), 2)) ? TX(2895) : TX(2896))}), listed({TX(2677), (less(get(c2_38804, NM(1847), SITE(46519)), Value(0.0), 2) ? TX(2897) : TX(2898))}), listed({TX(2899), TX(203)})}), listed({made(SHAPE(705), {TX(2), listed({made(SHAPE(706), {TX(2900), listed({TX(2787), get(c2_38804, NM(49), SITE(46520))}), TX(2901), off3_38807}), ({ const Value t75065[] = {TX(2902), listed({TX(2733), get(c2_38804, NM(49), SITE(46521))}), made(SHAPE(720), {Value(200.0), Value(1.0), off3_38807})}; call(ch2_38584->v, undefined, t75065, uint32_t(3)); }), ({ const Value t75066[] = {TX(2903), listed({TX(2904), get(c2_38804, NM(49), SITE(46522))}), made(SHAPE(718), {TX(2905), off3_38807})}; call(ch2_38584->v, undefined, t75066, uint32_t(3)); })})}), made(SHAPE(708), {TX(2906), TX(2907), Value(array())})})});
}
Value w4853(const Call& c) { (void)c; Box* stamp3_38577 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ours3_38588 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value K_38564 = c.fn->held_()[2]; Box* ch2_38584 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f4853(c[0], c[1], stamp3_38577, ours3_38588, K_38564, ch2_38584)); }
// put6 151055
Value f4856(Value s2_38810, Value k_38811, Value x_38812) { 
(void)({ Value t75080 = ({ const Value t75078 = s2_38810; Value t75077 = get(t75078, NM(1083), SITE(46528)); if (!truthy(t75077)) { t75077 = Value(object()); set(t75078, NM(1083), t75077, SITE(46529)); } t75077; }); ({ const Value t75079 = ({ Arr* t75075 = array(2); spread(t75075, ({ const Value t75076 = element(get(s2_38810, NM(1083), SITE(46527)), k_38811); truthy(t75076) ? t75076 : Value(array()); })); t75075->push(x_38812); Value{t75075}; }); put(t75080, k_38811, t75079); t75079; }); });
return undefined;
}
// function 151142
Value w4882(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_38861 = c.fn->held_()[0]; const Value s2_38859 = c.fn->held_()[1];  Value k2_38863 = c[0]; 
return Value(((({ Value t75176 = get(element(G.KITS_92, k2_38863), NM(6), SITE(46624)); equal(t75176, get(c2_38861, NM(110), SITE(46625))); }) && !truthy(element(f4861(s2_38859), k2_38863))) && f4862(s2_38859, k2_38863)));
}
// function 153190
Value w5003(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_39267 = c.fn->held_()[0];  Value f4_39271 = c[0]; 
return ({ const Value t76248 = ({ const Value t76246 = ({ const Value t76243 = element(G.BEGINS_4643, f4_39271); !truthy(t76243) ? t76243 : Value(!truthy(({ const Value t76242[] = {car3_39267, f4_39271}; call(G.has7_4686, undefined, t76242, uint32_t(2)); }))); }); !truthy(t76246) ? t76246 : Value(({ Value t76245 = element(car3_39267, ({ Value t76244 = G.FIELD4_4644; element(t76244, get(element(G.FAULTS_4637, f4_39271), NM(1786), SITE(47557))); })); less(t76245, element(G.BEGINS_4643, f4_39271), 0); })); }); !truthy(t76248) ? t76248 : Value(less(element(car3_39267, ({ Value t76247 = G.FIELD4_4644; element(t76247, get(element(G.FAULTS_4637, f4_39271), NM(1786), SITE(47558))); })), Value(0.0), 1)); });
}
// function 153473
Value w5046(const Call& c) { Globals& G = *now_; (void)c;   const Value t_39387 = c.fn->held_()[0]; const Value s2_39385 = c.fn->held_()[1];  Value i_39398 = c[0]; 
return Value(((!equal(i_39398, Value(15.0)) && ({ Value t76772 = get(element(G.CARS4_4615, i_39398), NM(1948), SITE(48023)); less(t76772, add(t_39387, Value(1.0)), 2); })) && (less(get(element(G.CARS4_4615, i_39398), NM(2016), SITE(48024)), Value(60000.0), 0) || less(get(s2_39385, NM(64), SITE(48025)), Value(35.0), 3))));
}
// function 154800
Value w5107(const Call& c) { (void)c;   const Value e_39597 = c.fn->held_()[0];  Value k3_39606 = c[0]; 
return Value(({ Value t77511 = ({ Value t77510 = get(e_39597, NM(2101), SITE(48717)); element(t77510, double(i32(num(k3_39606)) ^ i32(1.0))); }); !equal(t77511, get(e_39597, NM(2100), SITE(48718))); }));
}
// go4 154855
Value f5113(Value id_39635, Value e_39631, Value s2_39630) { Globals& G = *now_; 
Value f3_39636 = ({ const Value t77566[] = {e_39631, id_39635}; call(G.fieldOf_4829, undefined, t77566, uint32_t(2)); }); Value p_39637 = ({ const Value t77567[] = {s2_39630, id_39635}; call(G.person5_4723, undefined, t77567, uint32_t(2)); });
return ({ const Value t77568[] = {s2_39630, id_39635, get(e_39631, NM(1337), SITE(48782)), made(SHAPE(796), {({ const Value t77569 = get(e_39631, NM(2053), SITE(48783)); !truthy(t77569) ? t77569 : Value(!truthy(get(e_39631, NM(857), SITE(48784)))); }), Value((truthy(f3_39636) ? ({ double t77580 = ({ double t77574 = ({ Value t77572 = ({ Value t77571 = get(({ Value t77570 = G.T3_4620; element(t77570, get(f3_39636, NM(110), SITE(48785))); }), NM(1861), SITE(48786)); element(t77571, get(e_39631, NM(1337), SITE(48787))); }); (num(t77572) * num(get(f3_39636, NM(135), SITE(48788)))); }); (t77574 * num(({ const Value t77573[] = {s2_39630, e_39631, get(f3_39636, NM(110), SITE(48789)), get(e_39631, NM(1337), SITE(48790))}; call(G.flatK_4710, undefined, t77573, uint32_t(4)); }))); }); (t77580 / ({ double t77579 = ({ Value t77577 = ({ Value t77576 = get(({ Value t77575 = G.T3_4620; element(t77575, get(p_39637, NM(110), SITE(48791))); }), NM(1861), SITE(48792)); element(t77576, get(e_39631, NM(1337), SITE(48793))); }); (num(t77577) * num(get(p_39637, NM(854), SITE(48794)))); }); (t77579 * num(({ const Value t77578[] = {s2_39630, e_39631, get(p_39637, NM(110), SITE(48795)), get(e_39631, NM(1337), SITE(48796))}; call(G.flatK_4710, undefined, t77578, uint32_t(4)); }))); })); }) : 1.0))})}; call(G.theirRun_6774, undefined, t77568, uint32_t(4)); });
}
// x 155168
Value f5134(Value v_39748) { Globals& G = *now_; 
return (looseEqual(v_39748, null) ? TX(3421) : ({ const Value t78105[] = {v_39748, Value(3.0)}; call(G.sec5_4606, undefined, t78105, uint32_t(2)); }));
}
// function 155363
Value w5149(const Call& c) { (void)c;     Value id_39816 = c[0]; 
return id_39816;
}
// function 155608
Value w5180(const Call& c) { (void)c;   const Value s2_39882 = c.fn->held_()[0];  Value k_39903 = c[0]; 
return f5078(s2_39882, k_39903);
}
// page 156295
Value f5220(Value p_39972, Value m3_39973, Value o_39974) { Globals& G = *now_; if (missing(o_39974)) o_39974 = Value(object()); 
const Value t79119 = listOf(element(G.PAGES_4884, m3_39973)); Value i_39975 = element(t79119, 0.0); Value coat3_39976 = element(t79119, 1.0); Value words2_39977 = element(t79119, 2.0); Value A3_39978 = element(G.ART_1315, i_39975); double S37_39979 = ({ double t79120 = (0.33 / num(lengthOf(A3_39978, SITE(50407)))); Jmin(t79120, (0.17 / num(get(A3_39978, NM(40), SITE(50408))))); }); double W8_39980 = 0.374; double H6_39981 = 0.285; double x02_39982 = 0.023; double y02_39983 = 0.3;
(void)({ const Value t79121 = p_39972; ({ const Value t79122[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.62), TX(3681)}; invoke(t79121, NM(126), SITE(50409), t79122, uint32_t(5)); }); });
{ double n4_39987 = 0.0;
for (; (n4_39987 < 9.0); (n4_39987 = (n4_39987 + 1.0))) {
(void)({ const Value t79124 = p_39972; ({ const Value t79125[] = {Value((0.05 + (n4_39987 * 0.04))), Value(0.607), Value(0.006), TX(1636), Value(0.0)}; invoke(t79124, NM(112), SITE(50410), t79125, uint32_t(5)); }); });
} }
(void)({ const Value t79126 = p_39972; ({ const Value t79127[] = {Value(0.21), Value(0.632), Value(0.009), TX(1697)}; invoke(t79126, NM(112), SITE(50411), t79127, uint32_t(4)); }); });
(void)({ const Value t79128 = p_39972; ({ const Value t79129[] = {Value(x02_39982), Value(y02_39983), Value(W8_39980), Value(H6_39981), Value(function(w5221, "", 1, {A3_39978, Value(x02_39982), Value(W8_39980), Value(S37_39979), Value(y02_39983), Value(H6_39981), i_39975, coat3_39976, m3_39973}, 2))}; invoke(t79128, NM(290), SITE(50412), t79129, uint32_t(5)); }); });
(void)({ const Value t79130 = p_39972; ({ const Value t79131[] = {Value(x02_39982), Value(y02_39983), Value(W8_39980), Value(H6_39981), Value(0.0), TX(3682), Value(0.0), Value(0.003)}; invoke(t79130, NM(126), SITE(50413), t79131, uint32_t(8)); }); });
(void)({ const Value t79132 = p_39972; ({ const Value t79133[] = {add(TX(3683), ({ const Value t79134 = element(G.MONTHS_4883, m3_39973); invoke(t79134, NM(1564), SITE(50414), nullptr, uint32_t(0)); })), Value(0.21), Value(0.25), Value(0.046), TX(3684)}; invoke(t79132, NM(122), SITE(50415), t79133, uint32_t(5)); }); });
(void)({ const Value t79135 = p_39972; ({ const Value t79136[] = {words2_39977, Value(0.21), Value(0.222), Value(0.0235), TX(3685), TX(11), Value(500.0)}; invoke(t79135, NM(122), SITE(50416), t79136, uint32_t(7)); }); });
Value n3_39984 = element(G.DAYS_4885, m3_39973); double first3_39985 = Jmod(num(add(({ const Value t79139 = ({ const Value t79137[] = {({ const Value t79138 = get(o_39974, NM(395), SITE(50417)); truthy(t79138) ? t79138 : Value(2026.0); }), m3_39973, Value(1.0)}; construct(global(NM(511), SITE(50418)), t79137, uint32_t(3)); }); invoke(t79139, NM(2167), SITE(50419), nullptr, uint32_t(0)); }), Value(6.0))), 7.0); Value t_39986 = ({ const Value t79140 = get(o_39974, NM(263), SITE(50420)); truthy(t79140) ? t79140 : Value(12.0); });
{ double d_40041 = 1.0;
for (; less(Value(d_40041), n3_39984, 2); (d_40041 = (d_40041 + 1.0))) {
{
double q2_40042 = ((d_40041 + first3_39985) - 1.0); double a2_40043 = (0.057 + (Jmod(q2_40042, 7.0) * 0.051)); double b_40044 = (0.178 - (double(i32((q2_40042 / 7.0)) | i32(0.0)) * 0.029));
(void)({ const Value t79142 = p_39972; ({ const Value t79143[] = {Value(toStr(Value(d_40041))), Value(a2_40043), Value(b_40044), Value(0.022), ((Jmod(q2_40042, 7.0) == 6.0) ? TX(3686) : TX(3687)), TX(11), Value(600.0)}; invoke(t79142, NM(122), SITE(50421), t79143, uint32_t(7)); }); });
if (less(Value(d_40041), t_39986, 0)) {
(void)({ const Value t79144 = p_39972; ({ const Value t79145[] = {listed({listed({Value((a2_40043 - 0.012)), Value((b_40044 - 0.001))}), listed({Value((a2_40043 + 0.012)), Value((b_40044 + 0.016))})}), TX(3688), Value(0.0025)}; invoke(t79144, NM(183), SITE(50422), t79145, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 158805
Value w5438(const Call& c) { (void)c;     Value q3_40804 = c[0]; 
return listed({get(q3_40804, NM(49), SITE(51467)), q3_40804});
}
// function 159703
Value w5510(const Call& c) { (void)c;   const Value H6_40978 = c.fn->held_()[0];  Value p2_41042 = c[0]; 
(void)({ const Value t81882 = p2_41042; ({ const Value t81883[] = {Value((-0.02)), Value((-0.02)), Value(0.34), Value(0.44), TX(4262)}; invoke(t81882, NM(126), SITE(51952), t81883, uint32_t(5)); }); });
(void)({ const Value t81884 = p2_41042; ({ const Value t81885[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.4), TX(4263), Value(0.0)}; invoke(t81884, NM(126), SITE(51953), t81885, uint32_t(6)); }); });
(void)({ const Value t81886 = p2_41042; ({ const Value t81887[] = {TX(4264), Value(0.15), Value(0.33), Value(0.055), TX(4068)}; invoke(t81886, NM(122), SITE(51954), t81887, uint32_t(5)); }); });
{ double n3_41043 = 0.0;
for (; (n3_41043 < 6.0); (n3_41043 = (n3_41043 + 1.0))) {
(void)({ const Value t81889 = p2_41042; ({ const Value t81890[] = {listed({listed({Value(0.04), Value((0.28 - (n3_41043 * 0.035)))}), listed({Value((0.26 - (Jmod((n3_41043 * 5.0), 3.0) * 0.03))), Value((0.28 - (n3_41043 * 0.035)))})}), TX(4265), Value(0.005)}; invoke(t81889, NM(183), SITE(51955), t81890, uint32_t(3)); }); });
} }
(void)({ const Value t81891 = p2_41042; ({ const Value t81892[] = {(less(get(H6_40978, NM(1012), SITE(51957)), Value(1.0), 1) ? add(get(H6_40978, NM(1012), SITE(51956)), TX(4266)) : TX(4267)), Value(0.15), Value(0.03), Value(0.05), TX(4245)}; invoke(t81891, NM(122), SITE(51958), t81892, uint32_t(5)); }); });
return undefined;
}
// shedV10 160799
Value w5567(const Call& c) { Globals& G = *now_; (void)c;     const Value t82317 = c[0]; needObject(t82317); Value P14_41199 = get(t82317, NM(633), SITE(52182)); 
Value X_41200 = get(P14_41199, NM(128), SITE(52183)); Value r_41201 = ({ const Value t82318[] = {TX(2776), add(X_41200, Value(1.05))}; construct(G.Way2_4929, t82318, uint32_t(2)); }); Value z_41202 = ({ const Value t82319[] = {TX(2795), Value((num(X_41200) - 0.98))}; construct(G.Way2_4929, t82319, uint32_t(2)); }); Value y_41203 = ({ const Value t82320[] = {TX(2880), Value((num(X_41200) - 2.5))}; construct(G.Way2_4929, t82320, uint32_t(2)); });
(void)({ const Value t82331 = ({ const Value t82329 = ({ const Value t82327 = ({ const Value t82325 = ({ const Value t82323 = ({ const Value t82321 = r_41201; ({ const Value t82322[] = {Value((-1.0))}; invoke(t82321, NM(644), SITE(52184), t82322, uint32_t(1)); }); }); ({ const Value t82324[] = {TX(762), Value(2.7)}; invoke(t82323, NM(922), SITE(52185), t82324, uint32_t(2)); }); }); ({ const Value t82326[] = {TX(3934), Value(1.2), made(SHAPE(883), {made(SHAPE(884), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t82325, NM(922), SITE(52186), t82326, uint32_t(3)); }); }); ({ const Value t82328[] = {TX(919), Value(9.0)}; invoke(t82327, NM(922), SITE(52187), t82328, uint32_t(2)); }); }); ({ const Value t82330[] = {TX(61), Value(9.0)}; invoke(t82329, NM(922), SITE(52188), t82330, uint32_t(2)); }); }); invoke(t82331, NM(75), SITE(52189), nullptr, uint32_t(0)); });
(void)({ const Value t82342 = ({ const Value t82340 = ({ const Value t82338 = ({ const Value t82336 = ({ const Value t82334 = ({ const Value t82332 = z_41202; ({ const Value t82333[] = {Value((-1.0))}; invoke(t82332, NM(644), SITE(52190), t82333, uint32_t(1)); }); }); ({ const Value t82335[] = {TX(58), Value(2.4)}; invoke(t82334, NM(922), SITE(52191), t82335, uint32_t(2)); }); }); ({ const Value t82337[] = {Value(1.0)}; invoke(t82336, NM(644), SITE(52192), t82337, uint32_t(1)); }); }); ({ const Value t82339[] = {TX(790), Value(2.2)}; invoke(t82338, NM(922), SITE(52193), t82339, uint32_t(2)); }); }); ({ const Value t82341[] = {TX(470), Value(40.0)}; invoke(t82340, NM(922), SITE(52194), t82341, uint32_t(2)); }); }); invoke(t82342, NM(75), SITE(52195), nullptr, uint32_t(0)); });
(void)({ const Value t82351 = ({ const Value t82349 = ({ const Value t82347 = ({ const Value t82345 = ({ const Value t82343 = y_41203; ({ const Value t82344[] = {Value((num(X_41200) - 1.86)), Value(0.9)}; invoke(t82343, NM(918), SITE(52196), t82344, uint32_t(2)); }); }); ({ const Value t82346[] = {Value(1.0)}; invoke(t82345, NM(644), SITE(52197), t82346, uint32_t(1)); }); }); ({ const Value t82348[] = {TX(762), Value(5.4)}; invoke(t82347, NM(922), SITE(52198), t82348, uint32_t(2)); }); }); ({ const Value t82350[] = {TX(4364), Value(40.0)}; invoke(t82349, NM(922), SITE(52199), t82350, uint32_t(2)); }); }); invoke(t82351, NM(75), SITE(52200), nullptr, uint32_t(0)); });
return made(SHAPE(885), {Value(16.4), listed({Value(7.6), Value(12.9)}), Value(function(w5568, "view", 1, {X_41200}, 2)), listed({listed({Value(0.2), TX(2795), TX(4365)}), listed({Value(4.0), TX(2795), TX(4366)}), listed({Value(8.1), TX(2776), TX(4367)}), listed({Value(13.3), TX(2795), TX(4368)})}), listed({listed({Value(2.87), TX(626), Value(5.0)}), listed({Value(10.9), TX(986)})}), Value(function(w5569, "at", 1, {z_41202, r_41201, y_41203, X_41200}, 0))});
}
// function 160869
Value w5594(const Call& c) { (void)c;   const Value X_41242 = c.fn->held_()[0];  Value p_41249 = c[0]; 
return ({ const Value t82558 = p_41249; ({ const Value t82559[] = {X_41242, Value(0.19), Value(function(w5595, "", 1, {}, 2))}; invoke(t82558, NM(431), SITE(52279), t82559, uint32_t(3)); }); });
}
// function 160952
Value w5612(const Call& c) { (void)c;   const Value p2_41300 = c.fn->held_()[0];  Value s2_41301 = c[0]; Value n3_41302 = c[1]; 
return ({ const Value t82675 = p2_41300; ({ const Value t82676[] = {s2_41301, Value(0.0), Value((0.2 - (num(n3_41302) * 0.045))), Value(0.036), TX(4396)}; invoke(t82675, NM(122), SITE(52376), t82676, uint32_t(5)); }); });
}
// view 161143
Value w5663(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_41466 = c.fn->held_()[0]; const Value end_41473 = c.fn->held_()[1]; const Value G16_41467 = c.fn->held_()[2];  Value t_41476 = c[0]; 
return listed({({ const Value t82883[] = {Value((num(get(P14_41466, NM(128), SITE(52524))) - 1.7)), Value((num(add(end_41473, get(G16_41467, NM(532), SITE(52525)))) / 2.0)), ({ const Value t82884[] = {t_41476, Value(3.4), Value(5.4)}; call(G.S19_5088, undefined, t82884, uint32_t(3)); })}; call(G.mix25_5083, undefined, t82883, uint32_t(3)); }), Value(1.2), Value(1.0)});
}
// roll4 161254
Value f5706(Value n3_41593, Value a2_41594, Value t_41595, Value X_41590, Value P14_41588) { Globals& G = *now_; 
Value u_41596 = ({ const Value t83105[] = {Value(((num(t_41595) - num(a2_41594)) / 5.6))}; call(G.clamp38_5084, undefined, t83105, uint32_t(1)); });
return listed({({ const Value t83106[] = {add(X_41590, Value(4.6)), Value((num(get(P14_41588, NM(12), SITE(52701))) - 0.8)), u_41596}; call(G.mix25_5083, undefined, t83106, uint32_t(3)); }), u_41596});
}
// at 161433
Value w5742(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_41711 = c.fn->held_()[0]; const double D9_41716 = num(c.fn->held_()[1]); const double A3_41713 = num(c.fn->held_()[2]); const Value px3_41719 = c.fn->held_()[3]; const Value from3_41710 = c.fn->held_()[4]; const Value way3_41717 = c.fn->held_()[5]; const double B12_41714 = num(c.fn->held_()[6]); const double C5_41715 = num(c.fn->held_()[7]); const Value col_41712 = c.fn->held_()[8]; const Value drip2_41720 = c.fn->held_()[9]; const double dy_41721 = num(c.fn->held_()[10]);  Value t_41723 = c[0]; 
Value sheet10_41724 = Value(function(w5743, "sheet10", 1, {G16_41711, t_41723, Value(D9_41716), Value(A3_41713)}, 2));
if (less(t_41723, Value(A3_41713), 0)) {
{
Value n3_41738 = ({ const Value t83357[] = {Value((num(t_41723) / 0.82))}; call(G.clamp39_5131, undefined, t83357, uint32_t(1)); }); Value m4_41739 = ({ Value t83358 = listed({listed({Value(0.0), px3_41719, TX(4082)})}); f5322(t_41723, TX(2884), t83358, made(SHAPE(183), {Value((-1.0))})); });
(void)({ double t83361 = ({ double t83359 = (num(px3_41719) - 0.5); (t83359 + (0.1 * std::sin((num(t_41723) * 11.0)))); }); double t83362 = ({ double t83360 = (truthy(get(G16_41711, NM(1133), SITE(52892))) ? 0.62 : (num(get(G16_41711, NM(428), SITE(52891))) * 0.8)); (t83360 + (0.05 * std::sin((num(t_41723) * 7.0)))); }); f5323(m4_41739, Value(t83361), Value(t83362), made(SHAPE(943), {Value(1.0), Value(0.12)})); });
return made(SHAPE(944), {made(SHAPE(945), {made(SHAPE(946), {from3_41710, Value(array()), made(SHAPE(947), {add(Value(0.25), n3_41738), Value(1.0)})})}), made(SHAPE(948), {null}), listed({sheet10_41724}), listed({m4_41739})});
}
}
if (less(t_41723, Value(D9_41716), 0)) {
{
Value q2_41740 = ({ Obj* t83363 = object(2); copyInto(t83363, ({ const Value t83364 = way3_41717; ({ const Value t83365[] = {t_41723}; invoke(t83364, NM(53), SITE(52893), t83365, uint32_t(1)); }); })); t83363->put(NM(122), t_41723); Value{t83363}; }); Value m4_41741 = f5738(TX(2884), q2_41740, t_41723, 0.0, made(SHAPE(949), {Value(1.0), TX(4418)})); Value go4_41742 = ({ const Value t83368 = ({ const Value t83366[] = {t_41723, Value((A3_41713 + 0.06)), Value((B12_41714 - 0.02))}; call(G.on7_5134, undefined, t83366, uint32_t(3)); }); truthy(t83368) ? t83368 : ({ const Value t83367[] = {t_41723, Value((C5_41715 + 0.06)), Value((D9_41716 - 0.04))}; call(G.on7_5134, undefined, t83367, uint32_t(3)); }); });
return made(SHAPE(950), {made(SHAPE(945), {made(SHAPE(946), {from3_41710, get(q2_41740, NM(838), SITE(52894)), made(SHAPE(947), {Value(2.0), Value(1.0)})})}), made(SHAPE(951), {Value(true), null}), listed({sheet10_41724}), listed({m4_41741}), listed({({ const Value t83369[] = {m4_41741, Value((num(get(G16_41711, NM(534), SITE(52895))) - 2.4)), Value(0.3), TX(4464)}; call(G.hose_5141, undefined, t83369, uint32_t(4)); })}), (truthy(go4_41742) ? ({ const Value t83370[] = {q2_41740, col_41712, Value(false)}; call(G.mist4_5140, undefined, t83370, uint32_t(3)); }) : null)});
}
}
double u_41725 = (num(t_41723) - D9_41716); Value run9_41726 = ({ const Value t83371[] = {Value(u_41725), Value(0.1), Value(1.0)}; call(G.S20_5133, undefined, t83371, uint32_t(3)); }); Value m3_41727 = ({ Value t83372 = listed({listed({Value(0.0), add(drip2_41720, Value(0.72)), TX(3934), made(SHAPE(104), {TX(781)})}), listed({Value(0.62), add(drip2_41720, Value(0.72)), TX(988)})}); f5322(Value(u_41725), TX(2884), t83372, made(SHAPE(952), {Value((-1.0)), Value(0.0)})); });
if ((u_41725 < 0.55)) {
(void)f5323(m3_41727, add(drip2_41720, Value(0.2)), Value((dy_41721 + 0.12)), undefined);
}
Value deep4_41728 = glue({TX(85), ({ const Value t83374 = ({ const Value t83373[] = {col_41712}; call(G.rgb9_5138, undefined, t83373, uint32_t(1)); }); ({ const Value t83375[] = {Value(function(w5745, "", 1, {}, 2))}; invoke(t83374, NM(16), SITE(52896), t83375, uint32_t(1)); }); }), TX(4465)}); Value lit6_41729 = glue({TX(85), ({ const Value t83377 = ({ const Value t83376[] = {col_41712}; call(G.rgb9_5138, undefined, t83376, uint32_t(1)); }); ({ const Value t83378[] = {Value(function(w5746, "", 1, {}, 2))}; invoke(t83377, NM(16), SITE(52897), t83378, uint32_t(1)); }); }), TX(4466)});
return made(SHAPE(953), {made(SHAPE(945), {made(SHAPE(946), {from3_41710, null, made(SHAPE(947), {Value(2.0), Value(1.0)})})}), listed({sheet10_41724}), listed({m3_41727}), listed({Value(function(w5747, "", 1, {Value(dy_41721), run9_41726, G16_41711, drip2_41720, deep4_41728, lit6_41729}, 2))})});
}
// sheet10 161434
Value f5743(Value p_41730, Value G16_41711, Value t_41723, double D9_41716, double A3_41713) { 
double a2_41731 = (num(get(G16_41711, NM(534), SITE(52898))) - 0.5); Value b_41732 = add(get(G16_41711, NM(532), SITE(52899)), Value(0.55)); double h4_41733 = Jmax(2.6, num(add(get(G16_41711, NM(428), SITE(52900)), Value(0.4))));
(void)({ const Value t83379 = p_41730; ({ const Value t83380[] = {Value(a2_41731), Value(0.01), Value((num(b_41732) - a2_41731)), Value(h4_41733), TX(4467), TX(4468), Value(0.0), Value(0.01)}; invoke(t83379, NM(126), SITE(52901), t83380, uint32_t(8)); }); });
{ double x_41734 = (a2_41731 + 0.22); double n3_41735 = 0.0;
for (; less(Value(x_41734), b_41732, 0); (void)(x_41734 = (x_41734 + 0.31)), (n3_41735 = (n3_41735 + 1.0))) {
(void)({ const Value t83382 = p_41730; ({ const Value t83383[] = {listed({listed({Value(x_41734), Value(h4_41733)}), listed({Value(({ double t83386 = ({ double t83384 = x_41734; (t83384 + (0.05 * std::sin((n3_41735 * 2.3)))); }); (t83386 + ((less(t_41723, Value(D9_41716), 0) && less(t_41723, Value(A3_41713), 1)) ? (0.012 * std::sin(({ double t83385 = (num(t_41723) * 5.0); (t83385 + n3_41735); }))) : 0.0)); })), Value(0.02)})}), (truthy(double(i32(n3_41735) & i32(1.0))) ? TX(4469) : TX(4470)), Value(0.016)}; invoke(t83382, NM(183), SITE(52902), t83383, uint32_t(3)); }); });
} }
{ double x_41736 = (a2_41731 + 0.1);
for (; less(Value(x_41736), b_41732, 0); (void)(x_41736 = (x_41736 + 0.72))) {
(void)({ const Value t83388 = p_41730; ({ const Value t83389[] = {Value(x_41736), Value((h4_41733 - 0.02)), Value(function(w5744, "", 1, {}, 2)), Value((0.06 * std::sin((x_41736 * 5.0))))}; invoke(t83388, NM(431), SITE(52903), t83389, uint32_t(4)); }); });
} }
return undefined;
}
Value w5743(const Call& c) { (void)c; const Value G16_41711 = c.fn->held_()[0]; const Value t_41723 = c.fn->held_()[1]; const double D9_41716 = num(c.fn->held_()[2]); const double A3_41713 = num(c.fn->held_()[3]); return Value(f5743(c[0], G16_41711, t_41723, D9_41716, A3_41713)); }
// booth 161462
Value f5748(Value c2_41750, Value from3_41751, Value wild3_41752) { Globals& G = *now_; 
const Value t83403 = c2_41750; needObject(t83403); Value G16_41753 = get(t83403, NM(425), SITE(52909)); Value col_41754 = (truthy(wild3_41752) ? get(({ Value t83406 = G.WILD3_1260; element(t83406, ({ const Value t83404 = get(c2_41750, NM(1021), SITE(52910)); ({ const Value t83405[] = {Value(2.0)}; invoke(t83404, NM(211), SITE(52911), t83405, uint32_t(1)); }); })); }), NM(128), SITE(52912)) : get(({ const Value t83407[] = {get(G16_41753, NM(110), SITE(52913)), get(c2_41750, NM(1021), SITE(52914))}; call(G.paintOf2_1263, undefined, t83407, uint32_t(2)); }), NM(128), SITE(52915))); double A3_41755 = 1.52; double B12_41756 = 3.08; Value way3_41757 = f5736(G16_41753, 0.16, A3_41755, (A3_41755 + 0.06), (B12_41756 - 0.06)); Value look7_41758 = (truthy(wild3_41752) ? made(SHAPE(954), {TX(4471), Value(0.0), TX(4472), Value(0.95)}) : made(SHAPE(955), {TX(4473), Value(0.45), TX(4142)})); Value base10_41759 = ({ Obj* t83408 = object(4); copyInto(t83408, G.WHITE31_5139); copyInto(t83408, look7_41758); t83408->put(NM(664), Value(1.0)); t83408->put(NM(149), TX(4474)); Value{t83408}; }); double wx_41760 = (num(get(G16_41753, NM(534), SITE(52916))) - 0.8); double high4_41761 = Jmax(2.95, num(add(get(G16_41753, NM(428), SITE(52917)), Value(0.75)))); Value lx2_41762 = ({ Value t83409 = get(G16_41753, NM(532), SITE(52918)); add(t83409, Value((truthy(get(G16_41753, NM(1133), SITE(52919))) ? 0.75 : 0.62))); });
Value host4_41763 = made(SHAPE(956), {get(c2_41750, NM(909), SITE(52920)), Value((wx_41760 + 0.4)), Value((-1.0)), TX(941), Value(1.0), Value(1.0)});
Value scene3_41764 = Value(function(w5749, "scene3", 7, {G16_41753, Value(high4_41761), Value(wx_41760), host4_41763}, 2));
return made(SHAPE(942), {TX(4183), Value(4.9), listed({Value(0.16), Value((B12_41756 - 0.02))}), listed({Value(A3_41755), Value(B12_41756)}), Value(function(w5750, "view", 1, {G16_41753, Value(B12_41756)}, 2)), listed({listed({Value(0.5), get(c2_41750, NM(909), SITE(52921)), (truthy(wild3_41752) ? TX(2045) : TX(4475))})}), listed({listed({Value(0.0), TX(4475), Value(0.0), Value(0.5), Value(4.9)}), listed({Value(0.14), TX(766), Value(0.0), Value(0.5), Value((A3_41755 - 0.02))}), listed({Value((A3_41755 + 0.06)), TX(766), Value(0.0), Value(0.5), Value((B12_41756 - 0.06))}), listed({Value((B12_41756 + 0.15)), TX(3941)})}), Value(function(w5751, "at", 1, {Value(B12_41756), way3_41757, base10_41759, Value(A3_41755), from3_41751, scene3_41764, host4_41763, G16_41753, col_41754, lx2_41762}, 0))});
}
// function 161787
Value w5818(const Call& c) { Globals& G = *now_; (void)c;     Value p2_42046 = c[0]; 
return ({ const Value t83947[] = {p2_42046}; call(G.silencer_1520, undefined, t83947, uint32_t(1)); });
}
// function 174650
Value w6065(const Call& c) { Globals& G = *now_; (void)c;     Value b_43045 = c[0]; 
return ({ const Value t86361 = get(b_43045, NM(18), SITE(55302)); ({ const Value t86362[] = {TX(2415), Value(({ Value t86363 = get(get(b_43045, NM(2362), SITE(55303)), NM(918), SITE(55304)); equal(t86363, (truthy(get(G.S36_5584, NM(1784), SITE(55306))) ? TX(4802) : get(G.S36_5584, NM(322), SITE(55305)))); }))}; invoke(t86361, NM(19), SITE(55307), t86362, uint32_t(2)); }); });
}
// setCar 512
Value w6169(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_43330 = c[0]; 
(void)({ const Value t87865 = ({ const Value t87864[] = {car3_43330}; call(G.channels_55, undefined, t87864, uint32_t(1)); }); set(self, NM(236), t87865, SITE(56980)); t87865; });
(void)({ const Value t87866 = Value(object()); set(self, NM(2468), t87866, SITE(56981)); t87866; });
(void)({ const Value t87867 = get(self, NM(760), SITE(56982)); invoke(t87867, NM(178), SITE(56983), nullptr, uint32_t(0)); });
(void)({ const bool t87868 = true; set(get(self, NM(77), SITE(56984)), NM(2361), Value(t87868), SITE(56985)); t87868; });
return undefined;
}
// max 3112
Value w6432(const Call& c) { (void)c;     Value r_44941 = c[0]; 
return Value((std::ceil(((num(r_44941) * 1.2) / 1000.0)) * 1000.0));
}
// labels 4354
Value w6503(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_45398 = c[0]; Value r_45399 = c[1]; Value h4_45400 = c[2]; Value c2_45401 = c[3]; Value t92475 = c[4]; if (t92475.undef()) t92475 = Value(object()); const Value t92476 = t92475; needObject(t92476); Value t92477 = get(t92476, NM(121), SITE(59971)); if (t92477.undef()) t92477 = Value(object()); Value st4_45402 = t92477; Value red_45403 = get(t92476, NM(1097), SITE(59972)); Value follow2_45404 = get(t92476, NM(2467), SITE(59973)); Value f3_45405 = get(t92476, NM(181), SITE(59974)); Value t92478 = get(t92476, NM(24), SITE(59975)); if (t92478.undef()) t92478 = Value(object()); Value font_45406 = t92478; Value t92479 = get(t92476, NM(100), SITE(59976)); if (t92479.undef()) t92479 = Value(0.0); Value from3_45407 = t92479; Value t92480 = get(t92476, NM(304), SITE(59977)); if (t92480.undef()) t92480 = Value(1.0); Value every_45408 = t92480; Value t92481 = get(t92476, NM(504), SITE(59978)); if (t92481.undef()) t92481 = Value(INFINITY); Value to_45409 = t92481; 
double n3_45410 = ({ double t92483 = ({ Value t92482 = get(S37_45398, NM(288), SITE(59979)); (num(t92482) / num(get(S37_45398, NM(2534), SITE(59980)))); }); (t92483 / num(every_45408)); });
Value far7_45411 = lengthOf(Value(toStr(Value(Jround(({ Value t92484 = get(S37_45398, NM(288), SITE(59981)); (num(t92484) / num(get(S37_45398, NM(2511), SITE(59982)))); }))))), SITE(59983)); double room8_45412 = (std::fabs(({ Value t92491 = ({ const Value t92485 = self; ({ const Value t92486[] = {S37_45398, get(S37_45398, NM(288), SITE(59984))}; invoke(t92485, NM(1385), SITE(59985), t92486, uint32_t(2)); }); }); (num(t92491) - num(({ const Value t92487 = self; ({ const Value t92488[] = {S37_45398, Value(({ Value t92490 = get(S37_45398, NM(288), SITE(59986)); (num(t92490) - ({ Value t92489 = get(S37_45398, NM(2534), SITE(59987)); (num(t92489) * num(every_45408)); })); }))}; invoke(t92487, NM(1385), SITE(59988), t92488, uint32_t(2)); }); }))); })) * num(r_45399)); Value wide4_45413 = (truthy(f3_45405) ? Value(0.56) : ({ Value t92494 = ({ const Value t92492 = get(st4_45402, NM(4), SITE(59989)); truthy(t92492) ? t92492 : Value(0.6); }); add(t92494, ({ const Value t92493 = get(st4_45402, NM(303), SITE(59990)); !t92493.none() ? t92493 : Value(0.24); })); }));
(void)(h4_45400 = Value(({ Value t92495 = h4_45400; Jmin(num(t92495), ((room8_45412 * 0.86) / (num(far7_45411) * num(wide4_45413)))); })));
if ((({ Value t92496 = h4_45400; (num(t92496) * num(get(self, NM(135), SITE(59991)))); }) < 7.0)) {
(void)(every_45408 = Value(({ Value t92499 = every_45408; (num(t92499) * num(({ const Value t92497 = self; ({ const Value t92498[] = {S37_45398, Value(room8_45412), Value((7.0 / num(get(self, NM(135), SITE(59992))))), Value((num(wide4_45413) * 0.92))}; invoke(t92497, NM(304), SITE(59993), t92498, uint32_t(4)); }); }))); })));
}
(void)(n3_45410 = ({ double t92501 = ({ Value t92500 = get(S37_45398, NM(288), SITE(59994)); (num(t92500) / num(get(S37_45398, NM(2534), SITE(59995)))); }); (t92501 / num(every_45408)); }));
{ double i_45414 = 0.0;
for (; ({ double t92503 = i_45414; (t92503 <= (n3_45410 + 0.01)); }); (i_45414 = (i_45414 + 1.0))) {
{
double v_45415 = ({ double t92505 = ({ double t92504 = i_45414; (t92504 * num(get(S37_45398, NM(2534), SITE(59996)))); }); (t92505 * num(every_45408)); });
if ((less(Value(v_45415), from3_45407, 0) || less(Value(v_45415), to_45409, 1))) {
continue;
}
Value a2_45416 = ({ const Value t92506 = self; ({ const Value t92507[] = {S37_45398, Value(v_45415)}; invoke(t92506, NM(1385), SITE(59997), t92507, uint32_t(2)); }); }); Value X_45417 = ({ Value t92508 = get(S37_45398, NM(7), SITE(59998)); add(t92508, Value((std::cos(num(a2_45416)) * num(r_45399)))); }); Value Y_45418 = ({ Value t92509 = get(S37_45398, NM(8), SITE(59999)); add(t92509, Value((std::sin(num(a2_45416)) * num(r_45399)))); }); Value s2_45419 = Value(toStr(Value((v_45415 / num(get(S37_45398, NM(2511), SITE(60000))))))); Value col_45420 = (truthy(({ const Value t92510 = red_45403; !truthy(t92510) ? t92510 : Value((v_45415 >= (num(get(S37_45398, NM(1097), SITE(60001))) - 1.0))); })) ? red_45403 : c2_45401); Value rot_45421 = (truthy(follow2_45404) ? add(a2_45416, Value((G.PI_96 / 2.0))) : Value(0.0));
if (truthy(f3_45405)) {
(void)({ const Value t92511 = self; ({ const Value t92512[] = {s2_45419, X_45417, Y_45418, Value((num(h4_45400) * 1.36)), col_45420, ({ Obj* t92513 = object(3); t92513->put(NM(181), f3_45405); copyInto(t92513, font_45406); t92513->put(NM(636), rot_45421); Value{t92513}; })}; invoke(t92511, NM(37), SITE(60002), t92512, uint32_t(6)); }); });
} else {
(void)({ const Value t92514 = self; ({ const Value t92515[] = {s2_45419, X_45417, Y_45418, (truthy(({ const Value t92522 = get(S37_45398, NM(438), SITE(60005)); !truthy(t92522) ? t92522 : Value(({ double t92521 = i_45414; (t92521 < n3_45410); })); })) ? Value(({ Value t92520 = h4_45400; Jmin(num(t92520), ({ double t92519 = (0.74 * num(r_45399)); (t92519 * std::fabs((num(({ const Value t92516 = self; ({ const Value t92517[] = {S37_45398, Value((v_45415 + ({ Value t92518 = get(S37_45398, NM(2534), SITE(60003)); (num(t92518) * num(every_45408)); })))}; invoke(t92516, NM(1385), SITE(60004), t92517, uint32_t(2)); }); })) - num(a2_45416)))); })); })) : h4_45400), col_45420, st4_45402, rot_45421}; invoke(t92514, NM(2508), SITE(60006), t92515, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// pos 6156
Value w6689(const Call& c) { (void)c; Value self = c.self;    Value S37_46272 = c[0]; Value r_46273 = c[1]; Value now4_46274 = c[2]; 
const Value t95198 = listOf(({ const Value t95196 = self; ({ const Value t95197[] = {S37_46272, r_46273, now4_46274}; invoke(t95196, NM(241), SITE(61707), t95197, uint32_t(3)); }); })); Value a2_46275 = element(t95198, 0.0); Value y_46276 = element(t95198, 1.0);
return ((std::fabs(num(a2_46275)) > 1.3) ? null : listed({Value(6.0), y_46276, Value(1.0), Value(0.0)}));
}
// v 6929
Value w6764(const Call& c) { (void)c;     Value t_46667 = c[0]; 
return ({ const Value t96228 = get(t_46667, NM(2515), SITE(62675)); !t96228.none() ? t96228 : Value(20.0); });
}
// V 6944
Value w6773(const Call& c) { (void)c;     Value x_46679 = c[0]; Value y_46680 = c[1]; Value r_46681 = c[2]; Value o_46682 = c[3]; 
return ({ Obj* t96237 = object(5); t96237->put(NM(135), TX(5106)); t96237->put(NM(7), x_46679); t96237->put(NM(8), y_46680); t96237->put(NM(126), r_46681); copyInto(t96237, o_46682); Value{t96237}; });
}
// w 7790
double f6872(double q2_47151, Value r_47140, Value kc_47144) { 
return ({ double t97184 = (num(r_47140) * q2_47151); Jmax(t97184, (0.7 / num(kc_47144))); });
}
// function 8001
Value w6890(const Call& c) { (void)c;     Value p_47274 = c[0]; Value q2_47275 = c[1]; 
return Value((num(p_47274) - num(q2_47275)));
}
// function 8372
Value w6948(const Call& c) { (void)c;     Value p_47407 = c[0]; 
return Value(less(element(p_47407, 1.0), Value(0.999), 0));
}
// thing2 9036
Value f7012(double X_47807, double z_47808, double W8_47809, double H6_47810, Value col_47811, bool round13_47812, Value k_47813, Value f3_47758, Value dz_47759, double sm_47774, Value PX_47760, Value PY_47761, Value world_47762, Value q2_47772, Value box10_47768, Value right_47769, Value open11_47775, Value c2_47757, Value css12_47765) { Globals& G = *now_; if (missing(k_47813)) k_47813 = Value(1.0); 
double m3_47814 = (num(f3_47758) / num(add(Value(z_47808), dz_47759))); double sx_47815 = (sm_47774 * m3_47814); double w_47816 = (W8_47809 * m3_47814); Value x_47817 = ({ const Value t98879[] = {Value(X_47807), Value(z_47808)}; call(PX_47760, undefined, t98879, uint32_t(2)); }); Value y_47818 = ({ const Value t98880[] = {({ const Value t98881 = world_47762; ({ const Value t98882[] = {Value(X_47807)}; invoke(t98881, NM(40), SITE(65049), t98882, uint32_t(1)); }); }), Value(z_47808)}; call(PY_47761, undefined, t98880, uint32_t(2)); }); double a2_47819 = (((w_47816 / (w_47816 + sx_47815)) * num(q2_47772)) * num(k_47813));
if (((({ Value t98883 = add(add(x_47817, Value(w_47816)), Value(sx_47815)); less(t98883, get(box10_47768, NM(7), SITE(65050)), 0); }) || less(Value(((num(x_47817) - w_47816) - sx_47815)), right_47769, 1)) || !truthy(({ const Value t98884[] = {Value(X_47807)}; call(open11_47775, undefined, t98884, uint32_t(1)); })))) {
return undefined;
}
double h4_47820 = (H6_47810 * m3_47814); double x02_47821 = (num(x_47817) - ((w_47816 + sx_47815) / 2.0)); Value x12_47822 = add(x_47817, Value(((w_47816 + sx_47815) / 2.0))); Value g_47823 = ({ const Value t98885 = c2_47757; ({ const Value t98886[] = {Value(x02_47821), Value(0.0), x12_47822, Value(0.0)}; invoke(t98885, NM(265), SITE(65051), t98886, uint32_t(4)); }); }); Value e_47824 = ({ const Value t98887[] = {Value((sx_47815 / (w_47816 + sx_47815))), Value(0.08), Value(0.5)}; call(G.clamp4_222, undefined, t98887, uint32_t(3)); });
(void)({ const Value t98888 = g_47823; ({ const Value t98889[] = {Value(0.0), ({ const Value t98890[] = {col_47811, Value(0.0)}; call(css12_47765, undefined, t98890, uint32_t(2)); })}; invoke(t98888, NM(43), SITE(65052), t98889, uint32_t(2)); }); });
(void)({ const Value t98891 = g_47823; ({ const Value t98892[] = {e_47824, ({ const Value t98893[] = {col_47811, Value(a2_47819)}; call(css12_47765, undefined, t98893, uint32_t(2)); })}; invoke(t98891, NM(43), SITE(65053), t98892, uint32_t(2)); }); });
(void)({ const Value t98894 = g_47823; ({ const Value t98895[] = {Value((1.0 - num(e_47824))), ({ const Value t98896[] = {col_47811, Value(a2_47819)}; call(css12_47765, undefined, t98896, uint32_t(2)); })}; invoke(t98894, NM(43), SITE(65054), t98895, uint32_t(2)); }); });
(void)({ const Value t98897 = g_47823; ({ const Value t98898[] = {Value(1.0), ({ const Value t98899[] = {col_47811, Value(0.0)}; call(css12_47765, undefined, t98899, uint32_t(2)); })}; invoke(t98897, NM(43), SITE(65055), t98898, uint32_t(2)); }); });
(void)({ const Value t98900 = g_47823; set(c2_47757, NM(25), t98900, SITE(65056)); t98900; });
if (round13_47812) {
{
(void)({ const Value t98901 = c2_47757; invoke(t98901, NM(159), SITE(65057), nullptr, uint32_t(0)); });
(void)({ const Value t98902 = c2_47757; ({ const Value t98903[] = {x_47817, y_47818, Value(((w_47816 + sx_47815) / 2.0)), Value(h4_47820), Value(0.0), Value(M_PI), Value(G.TAU4_260)}; invoke(t98902, NM(160), SITE(65058), t98903, uint32_t(7)); }); });
(void)({ const Value t98904 = c2_47757; invoke(t98904, NM(161), SITE(65059), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t98905 = c2_47757; ({ const Value t98906[] = {Value(x02_47821), Value((num(y_47818) - h4_47820)), Value((num(x12_47822) - x02_47821)), Value((h4_47820 + 4.0))}; invoke(t98905, NM(44), SITE(65060), t98906, uint32_t(4)); }); });
}
return undefined;
}
// lookOf 9224
Value w7026(const Call& c) { Globals& G = *now_; (void)c;     Value w_47937 = c[0]; Value X_47938 = c[1]; 
Value M7_47939 = ({ const Value t99021 = w_47937; Value t99020 = get(t99021, NM(2653), SITE(65159)); if (!truthy(t99020)) { t99020 = construct(global(NM(396), SITE(65161)), nullptr, uint32_t(0)); set(t99021, NM(2653), t99020, SITE(65160)); } t99020; }); Value q2_47940 = ({ const Value t99022 = w_47937; ({ const Value t99023[] = {X_47938}; invoke(t99022, NM(87), SITE(65162), t99023, uint32_t(1)); }); }); Value key7_47941 = get(q2_47940, NM(98), SITE(65163));
Value e_47942 = ({ const Value t99024 = M7_47939; ({ const Value t99025[] = {key7_47941}; invoke(t99024, NM(176), SITE(65164), t99025, uint32_t(1)); }); });
if (!truthy(e_47942)) {
{
Value a2_47943 = get(({ const Value t99026 = w_47937; ({ const Value t99027[] = {Value((num(get(q2_47940, NM(98), SITE(65165))) - 5.0))}; invoke(t99026, NM(87), SITE(65166), t99027, uint32_t(1)); }); }), NM(90), SITE(65167)); Value b_47944 = get(({ const Value t99028 = w_47937; ({ const Value t99029[] = {add(get(q2_47940, NM(75), SITE(65168)), Value(5.0))}; invoke(t99028, NM(87), SITE(65169), t99029, uint32_t(1)); }); }), NM(90), SITE(65170));
(void)({ const Value t99030 = M7_47939; ({ const Value t99031[] = {key7_47941, (e_47942 = made(SHAPE(1224), {get(get(q2_47940, NM(90), SITE(65171)), NM(91), SITE(65172)), ({ Value t99032 = get(q2_47940, NM(98), SITE(65173)); add(t99032, Value((truthy(get(a2_47943, NM(91), SITE(65174))) ? 0.0 : G.OPEN_305))); }), Value(({ Value t99033 = get(q2_47940, NM(75), SITE(65175)); (num(t99033) - (truthy(get(b_47944, NM(91), SITE(65176))) ? 0.0 : G.OPEN_305)); })), get(q2_47940, NM(98), SITE(65177)), get(q2_47940, NM(75), SITE(65178)), Value((num(({ Value t99034 = get(q2_47940, NM(98), SITE(65179)); add(t99034, get(q2_47940, NM(75), SITE(65180))); })) / 2.0)), get(q2_47940, NM(90), SITE(65181)), get(get(q2_47940, NM(90), SITE(65182)), NM(1145), SITE(65183)), Value(!!truthy(get(a2_47943, NM(91), SITE(65184)))), Value(!!truthy(get(b_47944, NM(91), SITE(65185))))}))}; invoke(t99030, NM(179), SITE(65186), t99031, uint32_t(2)); }); });
if (less(get(M7_47939, NM(177), SITE(65187)), Value(60.0), 1)) {
(void)({ const Value t99035 = M7_47939; ({ const Value t99036[] = {get(({ const Value t99038 = ({ const Value t99037 = M7_47939; invoke(t99037, NM(442), SITE(65188), nullptr, uint32_t(0)); }); invoke(t99038, NM(494), SITE(65189), nullptr, uint32_t(0)); }), NM(495), SITE(65190))}; invoke(t99035, NM(496), SITE(65191), t99036, uint32_t(1)); }); });
}
}
}
return ((less(X_47938, get(e_47942, NM(95), SITE(65192)), 1) && less(X_47938, get(e_47942, NM(96), SITE(65193)), 0)) ? e_47942 : null);
}
// function 9274
Value w7032(const Call& c) { (void)c;   const Value X_47960 = c.fn->held_()[0]; const Value r_47961 = c.fn->held_()[1];  Value i_47962 = c[0]; 
return Value(((({ Value t99051 = get(i_47962, NM(75), SITE(65216)); !equal(t99051, ({ 0.0; undefined; })); }) && !equal(get(i_47962, NM(56), SITE(65217)), TX(52))) ? (less(X_47960, Value((num(get(i_47962, NM(77), SITE(65208))) - num(r_47961))), 1) && less(X_47960, add(get(i_47962, NM(75), SITE(65209)), r_47961), 0)) : (((!equal(get(i_47962, NM(56), SITE(65210)), TX(52)) && !equal(get(i_47962, NM(56), SITE(65211)), TX(172))) || less(Value(std::fabs((num(X_47960) - num(get(i_47962, NM(77), SITE(65212)))))), r_47961, 0)) && ({ double t99050 = std::fabs((num(X_47960) - num(get(i_47962, NM(77), SITE(65213))))); less(Value(t99050), ((equal(get(i_47962, NM(56), SITE(65214)), TX(40)) || equal(get(i_47962, NM(56), SITE(65215)), TX(41))) ? Value(90.0) : r_47961), 0); }))));
}
// glowOf2 9286
Value w7034(const Call& c) { Globals& G = *now_; (void)c;     Value w_47968 = c[0]; Value s2_47969 = c[1]; 
Value c2_47970 = ({ const Value t99057 = w_47968; ({ const Value t99058[] = {s2_47969}; invoke(t99057, NM(87), SITE(65218), t99058, uint32_t(1)); }); });
return Value((!truthy(({ Value t99064; t99064 = ({ const Value t99065 = get(c2_47970, NM(90), SITE(65222)); if (t99065.none()) goto L99063; get(t99065, NM(99), SITE(65223)); }); L99063: t99064; })) ? 0.0 : (truthy(({ const Value t99061 = G.LATE3_318; ({ const Value t99062[] = {get(c2_47970, NM(89), SITE(65220))}; invoke(t99061, NM(57), SITE(65221), t99062, uint32_t(1)); }); })) ? 1.0 : (less(({ const Value t99060 = ({ Value t99059 = G.MANY2_317; element(t99059, get(c2_47970, NM(89), SITE(65219))); }); !t99060.none() ? t99060 : Value(2.8); }), Value(3.5), 1) ? 0.7 : 0.4))));
}
// hush 10228
Value w7078(const Call& c) { Globals& G = *now_; (void)c;     Value f3_48130 = c[0]; 
Value was_48131 = G.quiet2_387;
(void)(G.quiet2_387 = Value(true));
{ Finally fin_99307([&] {
(void)(G.quiet2_387 = was_48131);
});
{
(void)call(f3_48130, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// PX0 11964
Value w7178(const Call& c) { (void)c;     Value K_48638 = c[0]; Value X_48639 = c[1]; 
return ({ const Value t100411 = K_48638; ({ const Value t100412[] = {X_48639, Value(54.0)}; invoke(t100411, NM(296), SITE(66179), t100412, uint32_t(2)); }); });
}
// h4 11995
Value f7189(double q3_48722, Value world_48660, Box* i_48703, Value n3_48649) { Globals& G = *now_; 
return ({ const Value t100612[] = {get(world_48660, NM(106), SITE(66329)), Value((1400.0 + q3_48722)), i_48703->v, n3_48649}; call(G.hash_226, undefined, t100612, uint32_t(4)); });
}
// draw 12320
Value w7213(const Call& c) { Globals& G = *now_; (void)c;     Value P14_48842 = c[0]; Value r_48843 = c[1]; Value s2_48844 = c[2]; 
for (Walk t100818(listed({Value(9.0), Value(37.0)})); t100818.next();) { Value a2_48845 = t100818.now();
{
(void)({ const Value t100819 = P14_48842; ({ const Value t100820[] = {a2_48845, Value((-2.0)), Value(6.4), Value(41.0), G.TUFF_480}; invoke(t100819, NM(255), SITE(66457), t100820, uint32_t(5)); }); });
(void)({ const Value t100821[] = {P14_48842, a2_48845, Value(39.0), Value(6.4), Value(9.0), G.LEAD_485}; call(G.tri_490, undefined, t100821, uint32_t(6)); });
(void)({ const Value t100822[] = {P14_48842, add(a2_48845, Value(2.2)), Value(31.0), Value(1.0), Value(0.0), Value(1.8), Value(4.0), add(s2_48844, a2_48845), Value(0.2)}; call(G.win_491, undefined, t100822, uint32_t(9)); });
}
}
(void)({ const Value t100823 = P14_48842; ({ const Value t100824[] = {Value(14.0), Value((-2.0)), Value(24.0), Value(26.0), G.TUFF_480}; invoke(t100823, NM(82), SITE(66458), t100824, uint32_t(5)); }); });
(void)({ const Value t100825 = P14_48842; ({ const Value t100826[] = {Value(17.0), Value(23.0), Value(18.0), Value(12.0), G.TUFF_480}; invoke(t100825, NM(82), SITE(66459), t100826, uint32_t(5)); }); });
(void)({ const Value t100827[] = {P14_48842, Value(19.0), Value(27.0), Value(5.0), Value(3.2), Value(1.6), Value(4.4), s2_48844}; call(G.win_491, undefined, t100827, uint32_t(8)); });
(void)({ const Value t100828 = P14_48842; ({ const Value t100829[] = {listed({listed({Value(16.4), Value(34.7)}), listed({Value(21.0), Value(41.0)}), listed({Value(26.0), Value(44.5)}), listed({Value(31.0), Value(41.0)}), listed({Value(35.6), Value(34.7)})}), ({ const Value t100830 = P14_48842; ({ const Value t100831[] = {G.LEAD_485}; invoke(t100830, NM(249), SITE(66460), t100831, uint32_t(1)); }); })}; invoke(t100828, NM(245), SITE(66461), t100829, uint32_t(2)); }); });
(void)({ const Value t100832[] = {P14_48842, Value(26.0), Value(44.5)}; call(G.cross_492, undefined, t100832, uint32_t(3)); });
(void)({ const Value t100833[] = {P14_48842, Value(0.0), Value(17.0), Value(16.0), G.TUFF_480, G.LEAD_485, add(s2_48844, Value(1.0))}; call(G.apse_494, undefined, t100833, uint32_t(7)); });
(void)({ const Value t100834[] = {P14_48842, Value(35.0), Value(17.0), Value(16.0), G.TUFF_480, G.LEAD_485, add(s2_48844, Value(2.0))}; call(G.apse_494, undefined, t100834, uint32_t(7)); });
(void)({ const Value t100835 = P14_48842; ({ const Value t100836[] = {Value(16.0), Value((-2.0)), Value(20.0), Value(20.0), G.TUFF_480}; invoke(t100835, NM(255), SITE(66462), t100836, uint32_t(5)); }); });
(void)({ const Value t100837 = P14_48842; ({ const Value t100838[] = {listed({listed({Value(15.5), Value(17.8)}), listed({Value(20.0), Value(24.0)}), listed({Value(26.0), Value(26.4)}), listed({Value(32.0), Value(24.0)}), listed({Value(36.5), Value(17.8)})}), ({ const Value t100839 = P14_48842; ({ const Value t100840[] = {G.LEAD_485}; invoke(t100839, NM(249), SITE(66463), t100840, uint32_t(1)); }); })}; invoke(t100837, NM(245), SITE(66464), t100838, uint32_t(2)); }); });
(void)({ const Value t100841[] = {P14_48842, Value(18.6), Value(7.0), Value(5.0), Value(3.2), Value(1.7), Value(4.6), add(s2_48844, Value(3.0))}; call(G.win_491, undefined, t100841, uint32_t(8)); });
(void)({ const Value t100842 = P14_48842; ({ const Value t100843[] = {listed({listed({listed({Value(16.0), Value(15.4)}), listed({Value(36.0), Value(15.4)})}), listed({listed({Value(17.0), Value(13.6)}), listed({Value(35.0), Value(13.6)})})}), listed({Value(214.0), Value(196.0), Value(168.0)}), Value(Jmax(1.0, (0.3 * num(get(P14_48842, NM(235), SITE(66465))))))}; invoke(t100842, NM(246), SITE(66466), t100843, uint32_t(3)); }); });
return undefined;
}
// day 13148
Value w7282(const Call& c) { (void)c;     Value e_49279 = c[0]; 
return Value(less(get(e_49279, NM(323), SITE(67177)), Value((-4.0)), 1));
}
// function 13551
Value w7307(const Call& c) { (void)c;   const Value c2_49371 = c.fn->held_()[0]; const Value X_49373 = c.fn->held_()[1]; const Value m3_49372 = c.fn->held_()[2]; const Value y_49374 = c.fn->held_()[3];  const Value t102228 = listOf(c[0]); Value a2_49380 = element(t102228, 0.0); Value b_49381 = element(t102228, 1.0); Value e_49382 = c[1]; 
return ({ const Value t102229 = c2_49371; const Value t102230 = element(t102229, (truthy(e_49382) ? TX(102) : TX(103))); ({ const Value t102231[] = {add(X_49373, Value((num(a2_49380) * num(m3_49372)))), Value((num(y_49374) - (num(b_49381) * num(m3_49372))))}; call(t102230, t102229, t102231, uint32_t(2)); }); });
}
// function 16550
Value w7505(const Call& c) { (void)c;   const Value c2_50916 = c.fn->held_()[0]; const Value p_50933 = c.fn->held_()[1]; const double k_50935 = num(c.fn->held_()[2]);  const Value t107000 = listOf(c[0]); Value a2_50936 = element(t107000, 0.0); Value b_50937 = element(t107000, 1.0); Value e_50938 = c[1]; 
return ({ const Value t107001 = c2_50916; const Value t107002 = element(t107001, (truthy(e_50938) ? TX(102) : TX(103))); ({ const Value t107003[] = {({ Value t107004 = get(p_50933, NM(7), SITE(70483)); add(t107004, Value((num(a2_50936) * k_50935))); }), Value(({ Value t107005 = get(p_50933, NM(8), SITE(70484)); (num(t107005) - (num(b_50937) * k_50935)); }))}; call(t107002, t107001, t107003, uint32_t(2)); }); });
}
// species 17699
Value w7589(const Call& c) { (void)c;     Value r_51307 = c[0]; 
return (less(r_51307, Value(0.55), 0) ? listed({TX(107), Value(8.0), Value(16.0)}) : (less(r_51307, Value(0.85), 0) ? listed({TX(6578), Value(7.0), Value(13.0)}) : listed({TX(88), Value(0.8), Value(2.4)})));
}
// valley 18594
Value w7669(const Call& c) { Globals& G = *now_; (void)c;     Value X_51798 = c[0]; Value z_51799 = c[1]; Value base10_51800 = c[2]; Value k_51801 = c[3]; Value sd_51802 = c[4]; Value w_51803 = c[5]; Value land_51804 = c[6]; 
Value R3_51805 = ({ const Value t109087[] = {sd_51802, add(Value(1430.0), k_51801), Value((num(X_51798) / ((num(z_51799) * 0.9) + 300.0)))}; call(G.noise_227, undefined, t109087, uint32_t(3)); }); Value q2_51806 = ({ const Value t109088[] = {sd_51802, add(Value(1440.0), k_51801), Value((num(X_51798) / ((num(z_51799) * 0.22) + 90.0)))}; call(G.noise_227, undefined, t109088, uint32_t(3)); }); Value B12_51807 = ({ const Value t109089[] = {w_51803, X_51798}; call(G.far2_477, undefined, t109089, uint32_t(2)); });
Value T4_51808 = ({ const Value t109090[] = {sd_51802, X_51798}; call(G.terrace_655, undefined, t109090, uint32_t(2)); });
if (less(z_51799, Value(60.0), 0)) {
return ({ Value t109093 = ({ const Value t109091[] = {Value(({ double t109092 = (G.WATER_653 + 2.0); Jmax(t109092, (num(base10_51800) - 7.0)); })), Value((num(base10_51800) - 0.5)), T4_51808}; call(G.mix3_223, undefined, t109091, uint32_t(3)); }); add(t109093, Value((0.5 * num(q2_51806)))); });
}
if (less(z_51799, Value(80.0), 0)) {
return ({ Value t109096 = ({ const Value t109094[] = {Value((G.WATER_653 + 2.0)), Value(({ double t109095 = (G.WATER_653 + 2.0); Jmax(t109095, (num(base10_51800) - 5.0)); })), T4_51808}; call(G.mix3_223, undefined, t109094, uint32_t(3)); }); add(t109096, Value((0.6 * num(q2_51806)))); });
}
if (less(z_51799, Value(120.0), 0)) {
return ({ double t109098 = G.WATER_653; add(Value(t109098), (less(({ const Value t109097[] = {sd_51802, Value(1450.0), Value((num(X_51798) / 700.0))}; call(G.noise_227, undefined, t109097, uint32_t(3)); }), Value(0.12), 1) ? add(Value(1.4), q2_51806) : Value((-3.0)))); });
}
if (less(z_51799, Value(200.0), 0)) {
return Value((G.WATER_653 - 4.0));
}
if (less(z_51799, Value(300.0), 0)) {
return Value((less(B12_51807, Value(262.0), 0) ? ({ double t109099 = (G.WATER_653 + 2.5); (t109099 + (1.5 * num(q2_51806))); }) : (G.WATER_653 - 4.0)));
}
if (less(z_51799, Value(600.0), 0)) {
return Value(({ double t109101 = ({ double t109100 = (G.WATER_653 + 6.0); (t109100 + (9.0 * num(add(R3_51805, Value(0.5))))); }); (t109101 + (2.0 * num(q2_51806))); }));
}
Value hill2_51809 = ({ const Value t109102[] = {sd_51802, Value(1460.0), Value((num(X_51798) / 2300.0))}; call(G.noise_227, undefined, t109102, uint32_t(3)); });
if (less(z_51799, Value(1200.0), 0)) {
return Value(({ double t109104 = ({ double t109103 = (G.WATER_653 + 66.0); (t109103 + (30.0 * num(add(R3_51805, Value((num(hill2_51809) * 0.7)))))); }); (t109104 + (7.0 * num(q2_51806))); }));
}
if (less(z_51799, Value(2400.0), 0)) {
return Value(({ double t109106 = ({ double t109105 = (G.WATER_653 + 138.0); (t109105 + (34.0 * num(R3_51805))); }); (t109106 + (9.0 * num(q2_51806))); }));
}
return Value(({ double t109110 = ({ double t109109 = ({ double t109108 = ({ double t109107 = G.WATER_653; (t109107 + (less(z_51799, Value(5000.0), 0) ? 262.0 : 300.0)); }); (t109108 + (22.0 * num(R3_51805))); }); (t109109 + (8.0 * num(q2_51806))); }); (t109110 + (Jmax(0.0, (num(z_51799) - 6000.0)) * 0.004)); }));
}
// limb 20006
Value w7707(const Call& c) { Globals& G = *now_; (void)c;     Value a2_51899 = c[0]; Value b_51900 = c[1]; Value p_51901 = c[2]; Value q2_51902 = c[3]; Value s2_51903 = c[4]; 
double dx_51904 = ({ Value t109199 = element(b_51900, 0.0); (num(t109199) - num(element(a2_51899, 0.0))); }); double dy_51905 = ({ Value t109200 = element(b_51900, 1.0); (num(t109200) - num(element(a2_51899, 1.0))); }); Value d_51906 = ({ const Value t109201[] = {({ const Value t109203 = ({ const Value t109202[] = {Value(dx_51904), Value(dy_51905)}; call(G.hypot_688, undefined, t109202, uint32_t(2)); }); truthy(t109203) ? t109203 : Value(0.000001); }), Value((num(add(p_51901, q2_51902)) * 0.999))}; call(G.min_686, undefined, t109201, uint32_t(2)); }); Value D9_51907 = ({ const Value t109205 = ({ const Value t109204[] = {Value(dx_51904), Value(dy_51905)}; call(G.hypot_688, undefined, t109204, uint32_t(2)); }); truthy(t109205) ? t109205 : Value(0.000001); }); double u_51908 = ({ double t109208 = ({ double t109207 = ({ double t109206 = (num(p_51901) * num(p_51901)); (t109206 - (num(q2_51902) * num(q2_51902))); }); (t109207 + (num(d_51906) * num(d_51906))); }); (t109208 / (2.0 * num(d_51906))); }); Value v_51909 = ({ const Value t109209[] = {({ const Value t109210[] = {Value(0.0), Value(((num(p_51901) * num(p_51901)) - (u_51908 * u_51908)))}; call(G.max_687, undefined, t109210, uint32_t(2)); })}; call(G.sqrt_689, undefined, t109209, uint32_t(1)); });
return listed({a2_51899, listed({Value(({ Value t109212 = ({ Value t109211 = element(a2_51899, 0.0); add(t109211, Value(((dx_51904 / num(D9_51907)) * u_51908))); }); (num(t109212) - (((dy_51905 / num(D9_51907)) * num(v_51909)) * num(s2_51903))); })), ({ Value t109214 = ({ Value t109213 = element(a2_51899, 1.0); add(t109213, Value(((dy_51905 / num(D9_51907)) * u_51908))); }); add(t109214, Value((((dx_51904 / num(D9_51907)) * num(v_51909)) * num(s2_51903)))); })}), listed({({ Value t109215 = element(a2_51899, 0.0); add(t109215, Value(((dx_51904 / num(D9_51907)) * num(d_51906)))); }), ({ Value t109216 = element(a2_51899, 1.0); add(t109216, Value(((dy_51905 / num(D9_51907)) * num(d_51906)))); })})});
}
// PANES 20147
Value w7717(const Call& c) { (void)c;     Value a2_51925 = c[0]; Value b_51926 = c[1]; Value n3_51927 = c[2]; 
return ({ const Value t109259 = ({ const Value t109257 = global(NM(154), SITE(71911)); ({ const Value t109258[] = {made(SHAPE(11), {add(n3_51927, Value(1.0))}), Value(function(w7718, "", 2, {a2_51925, b_51926, n3_51927}, 2))}; invoke(t109257, NM(100), SITE(71912), t109258, uint32_t(2)); }); }); ({ const Value t109260[] = {TX(2)}; invoke(t109259, NM(17), SITE(71913), t109260, uint32_t(1)); }); });
}
// ask 20963
Value w7754(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value slow5_52056 = c[0]; 
Value T4_52057 = get(self, NM(830), SITE(72219)); Value s2_52058 = get(T4_52057, NM(77), SITE(72220)); Value me_52059 = ({ const Value t109620 = T4_52057; ({ const Value t109621[] = {Value(({ Value t109622 = get(T4_52057, NM(924), SITE(72221)); Jmax(Jmax(0.0, num(t109622)), num(get(T4_52057, NM(1463), SITE(72222)))); }))}; invoke(t109620, NM(479), SITE(72223), t109621, uint32_t(1)); }); }); Value o_52060 = element(({ const Value t109625 = ({ const Value t109623 = get(T4_52057, NM(183), SITE(72224)); ({ const Value t109624[] = {Value(function(w7755, "", 1, {s2_52058, T4_52057, me_52059}, 2))}; invoke(t109623, NM(52), SITE(72225), t109624, uint32_t(1)); }); }); ({ const Value t109626[] = {Value(function(w7756, "", 2, {}, 2))}; invoke(t109625, NM(67), SITE(72226), t109626, uint32_t(1)); }); }), 0.0);
if (!truthy(o_52060)) {
return null;
}
(void)({ const Value t109628 = o_52060; Value t109627 = get(t109628, NM(2697), SITE(72227)); if (t109627.none()) { t109627 = ({ Value t109630 = row({1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 2.0, 2.0, 3.0, 9.0}); element(t109630, std::floor((num(({ const Value t109629 = self; invoke(t109629, NM(1269), SITE(72229), nullptr, uint32_t(0)); })) * 10.0))); }); set(t109628, NM(2697), t109627, SITE(72228)); } t109627; });
if ((({ Value t109632 = get(T4_52057, NM(123), SITE(72230)); (num(t109632) - num(({ const Value t109631 = get(o_52060, NM(2698), SITE(72231)); !t109631.none() ? t109631 : Value((-9.0)); }))); }) < 0.7)) {
return o_52060;
}
(void)({ const Value t109633 = get(T4_52057, NM(123), SITE(72232)); set(o_52060, NM(2698), t109633, SITE(72233)); t109633; });
(void)({ const Value t109635 = add(({ const Value t109634 = get(o_52060, NM(1313), SITE(72234)); truthy(t109634) ? t109634 : Value(0.0); }), Value(1.0)); set(o_52060, NM(1313), t109635, SITE(72235)); t109635; });
if (({ Value t109636 = get(o_52060, NM(1313), SITE(72236)); less(t109636, get(o_52060, NM(2697), SITE(72237)), 0); })) {
return o_52060;
}
double n3_52061 = (6.0 + (4.0 * num(({ const Value t109637 = self; invoke(t109637, NM(1269), SITE(72238), nullptr, uint32_t(0)); }))));
(void)({ const Value t109638 = get(self, NM(1947), SITE(72239)); ({ const Value t109639[] = {made(SHAPE(1313), {o_52060, Value((truthy(slow5_52056) ? (0.9 + (1.4 * num(({ const Value t109640 = self; invoke(t109640, NM(1269), SITE(72240), nullptr, uint32_t(0)); })))) : (0.4 + (0.8 * num(({ const Value t109641 = self; invoke(t109641, NM(1269), SITE(72241), nullptr, uint32_t(0)); })))))), Value(function(w7757, "do", 1, {Value(n3_52061), T4_52057}, 2))})}; invoke(t109638, NM(2), SITE(72242), t109639, uint32_t(1)); }); });
return o_52060;
}
// wait 21267
Value w7778(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_52110 = c[0]; 
return Value((3600.0 * num(({ Value t109755 = get(q2_52110, NM(1550), SITE(72392)); add(t109755, Value(({ double t109754 = ({ Value t109752 = get(q2_52110, NM(304), SITE(72393)); (num(t109752) - num(get(q2_52110, NM(1550), SITE(72394)))); }); (t109754 * (-std::log((1.0 - (0.985 * num(({ const Value t109753 = self; invoke(t109753, NM(1269), SITE(72395), nullptr, uint32_t(0)); }))))))); }))); }))));
}
// function 21533
Value w7805(const Call& c) { (void)c;   Box* x_52260 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_52266 = c[0]; 
return ({ const Value t110208 = ({ const Value t110205 = ({ const Value t110202 = listed({TX(40), TX(56), TX(47), TX(175), TX(173), TX(41), TX(176), TX(52)}); ({ const Value t110203[] = {get(i_52266, NM(56), SITE(72851))}; invoke(t110202, NM(277), SITE(72852), t110203, uint32_t(1)); }); }); !truthy(t110205) ? t110205 : Value(({ Value t110204 = get(i_52266, NM(77), SITE(72853)); less(t110204, add(x_52260->v, Value(330.0)), 0); })); }); !truthy(t110208) ? t110208 : Value(({ Value t110207 = ({ const Value t110206 = get(i_52266, NM(75), SITE(72854)); !t110206.none() ? t110206 : get(i_52266, NM(77), SITE(72855)); }); less(t110207, Value((num(x_52260->v) - 330.0)), 1); })); });
}
// asphalt 22411
Value w7894(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52708 = c[0]; Value W8_52709 = c[1]; 
Value w_52710 = get(get(self, NM(830), SITE(74020)), NM(4), SITE(74021)); double X_52711 = (({ Value t111288 = get(o_52708, NM(114), SITE(74022)); (num(t111288) * num(get(o_52708, NM(167), SITE(74023)))); }) * Jmin(num(W8_52709), 4.0)); Value l_52712 = listed({({ const Value t111289 = w_52710; ({ const Value t111290[] = {get(o_52708, NM(77), SITE(74024))}; invoke(t111289, NM(116), SITE(74025), t111290, uint32_t(1)); }); }), ({ const Value t111291 = w_52710; ({ const Value t111292[] = {add(get(o_52708, NM(77), SITE(74026)), Value((X_52711 / 2.0)))}; invoke(t111291, NM(116), SITE(74027), t111292, uint32_t(1)); }); }), ({ const Value t111293 = w_52710; ({ const Value t111294[] = {add(get(o_52708, NM(77), SITE(74028)), Value(X_52711))}; invoke(t111293, NM(116), SITE(74029), t111294, uint32_t(1)); }); })});
double lo_52713 = 0.0; double hi_52714 = 99.0; bool rail3_52715 = false;
for (Walk t111295(l_52712); t111295.next();) { Value q3_52717 = t111295.now();
{
(void)(lo_52713 = ({ double t111297 = lo_52713; Jmax(t111297, num(({ const Value t111296[] = {q3_52717}; call(G.nearOf_239, undefined, t111296, uint32_t(1)); }))); }));
(void)(hi_52714 = ({ double t111299 = hi_52714; Jmin(t111299, num(({ const Value t111298[] = {q3_52717}; call(G.farOf_240, undefined, t111298, uint32_t(1)); }))); }));
if (less(get(q3_52717, NM(505), SITE(74030)), Value(0.02), 1)) {
(void)(rail3_52715 = true);
}
}
}
if (rail3_52715) {
for (Walk t111300(l_52712); t111300.next();) { Value q3_52718 = t111300.now();
if (less(get(o_52708, NM(114), SITE(74031)), Value(0.0), 1)) {
(void)(hi_52714 = ({ double t111303 = hi_52714; Jmin(t111303, (({ double t111302 = G.OURS_230; (t111302 + ({ double t111301 = G.LANE_229; (t111301 * (num(get(q3_52718, NM(115), SITE(74032))) - 1.0)); })); }) + 1.9)); }));
} else {
(void)(lo_52713 = ({ double t111305 = lo_52713; Jmax(t111305, (num(({ const Value t111304[] = {q3_52718}; call(G.base_236, undefined, t111304, uint32_t(1)); })) - 1.9)); }));
}
}
}
Value q2_52716 = element(l_52712, 0.0);
return made(SHAPE(1339), {Value(lo_52713), Value(hi_52714), Value(rail3_52715), q2_52716, Value((num(({ double t111309 = ({ double t111307 = G.OURS_230; (t111307 + ({ double t111306 = G.LANE_229; (t111306 * (num(get(q2_52716, NM(115), SITE(74033))) - 1.0)); })); }); add(Value(t111309), ({ const Value t111308[] = {q2_52716}; call(G.base_236, undefined, t111308, uint32_t(1)); })); })) / 2.0))});
}
// constructor 23425
Value w7978(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_53248 = c[0]; 
(void)({ const Value t112777 = w_53248; set(self, NM(4), t112777, SITE(75544)); t112777; });
(void)({ const Value t112778 = f497(get(w_53248, NM(78), SITE(75545))); set(self, NM(830), t112778, SITE(75546)); t112778; });
(void)({ const Value t112780 = ({ const Value t112779[] = {w_53248}; construct(G.Way_770, t112779, uint32_t(1)); }); set(self, NM(80), t112780, SITE(75547)); t112780; });
(void)({ const Value t112781 = Value(array()); set(self, NM(183), t112781, SITE(75548)); t112781; });
(void)({ const Value t112782 = Value(array()); set(self, NM(928), t112782, SITE(75549)); t112782; });
(void)({ const Value t112783 = null; set(self, NM(123), t112783, SITE(75550)); t112783; });
(void)({ const double t112784 = 0.0; set(self, NM(77), Value(t112784), SITE(75551)); t112784; });
(void)({ const double t112785 = 0.0; set(self, NM(167), Value(t112785), SITE(75552)); t112785; });
(void)({ const double t112786 = 0.0; set(self, NM(924), Value(t112786), SITE(75553)); t112786; });
(void)({ const double t112787 = 0.0; set(self, NM(1463), Value(t112787), SITE(75554)); t112787; });
(void)({ const double t112788 = 99.0; set(self, NM(2605), Value(t112788), SITE(75555)); t112788; });
(void)({ const double t112789 = 0.0; set(self, NM(115), Value(t112789), SITE(75556)); t112789; });
(void)({ const Value t112790 = Value(array()); set(self, NM(1336), t112790, SITE(75557)); t112790; });
(void)({ const Value t112791 = Value(array()); set(self, NM(197), t112791, SITE(75558)); t112791; });
(void)({ const double t112792 = 0.0; set(self, NM(1115), Value(t112792), SITE(75559)); t112792; });
(void)({ const double t112793 = 4.6; set(self, NM(58), Value(t112793), SITE(75560)); t112793; });
(void)({ const bool t112795 = ({ const bool t112794 = false; set(self, NM(2132), Value(t112794), SITE(75561)); t112794; }); set(self, NM(2693), Value(t112795), SITE(75562)); t112795; });
(void)({ const double t112796 = 0.0; set(self, NM(428), Value(t112796), SITE(75563)); t112796; });
(void)({ const double t112797 = 0.0; set(self, NM(1864), Value(t112797), SITE(75564)); t112797; });
(void)({ const bool t112798 = false; set(self, NM(12), Value(t112798), SITE(75565)); t112798; });
(void)({ const double t112799 = 260.0; set(self, NM(337), Value(t112799), SITE(75566)); t112799; });
(void)({ const double t112800 = 0.0; set(self, NM(242), Value(t112800), SITE(75567)); t112800; });
(void)({ const Value t112801 = Value(array()); set(self, NM(2729), t112801, SITE(75568)); t112801; });
(void)({ const Value t112803 = ({ const Value t112802[] = {self}; construct(G.Honking_756, t112802, uint32_t(1)); }); set(self, NM(1333), t112803, SITE(75569)); t112803; });
(void)({ const Value t112805 = ({ const Value t112804[] = {self}; construct(G.Fast_775, t112804, uint32_t(1)); }); set(self, NM(1194), t112805, SITE(75570)); t112805; });
(void)({ const Value t112807 = ({ const Value t112806[] = {self}; construct(G.Close_781, t112806, uint32_t(1)); }); set(self, NM(833), t112807, SITE(75571)); t112807; });
(void)({ const Value t112809 = ({ const Value t112808[] = {self}; construct(G.Known_786, t112808, uint32_t(1)); }); set(self, NM(1877), t112809, SITE(75572)); t112809; });
(void)({ const Value t112811 = ({ const Value t112810[] = {self}; construct(G.Lights_782, t112810, uint32_t(1)); }); set(self, NM(72), t112811, SITE(75573)); t112811; });
(void)({ const Value t112812 = G.nearOf_239; set(self, NM(2734), t112812, SITE(75574)); t112812; });
(void)({ const Value t112813 = G.farOf_240; set(self, NM(2735), t112813, SITE(75575)); t112813; });
(void)({ const double t112814 = 0.0; set(self, NM(1462), Value(t112814), SITE(75576)); t112814; });
(void)({ const double t112815 = 0.0; set(self, NM(2755), Value(t112815), SITE(75577)); t112815; });
(void)({ const bool t112816 = false; set(self, NM(1735), Value(t112816), SITE(75578)); t112816; });
(void)({ const Value t112817 = Value(function(w7979, "", 0, {self}, 2)); set(self, NM(544), t112817, SITE(75579)); t112817; });
(void)({ const Value t112819 = ({ const Value t112818[] = {self}; construct(G.Hand_812, t112818, uint32_t(1)); }); set(self, NM(552), t112819, SITE(75580)); t112819; });
(void)({ const Value t112821 = ({ const Value t112820[] = {self}; construct(G.Solid_799, t112820, uint32_t(1)); }); set(self, NM(978), t112821, SITE(75581)); t112821; });
(void)({ const Value t112823 = ({ const Value t112822[] = {self}; construct(G.Round_820, t112822, uint32_t(1)); }); set(self, NM(15), t112823, SITE(75582)); t112823; });
(void)({ const double t112824 = 0.0; set(self, NM(2769), Value(t112824), SITE(75583)); t112824; });
return self;
}
// over 23656
Value w8005(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_53364 = c[0]; 
return (truthy(({ const Value t113173 = get(self, NM(467), SITE(75941)); !truthy(t113173) ? t113173 : Value(less(out10_53364, Value(0.0), 1)); })) ? Value((num(({ const Value t113172[] = {get(self, NM(467), SITE(75940)), out10_53364}; call(G.oursAt_238, undefined, t113172, uint32_t(2)); })) / 3.7)) : out10_53364);
}
// function 28328
Value w8207(const Call& c) { Globals& G = *now_; (void)c;     Value X_54093 = c[0]; 
return ({ const Value t115179[] = {G.TOP2_940, X_54093}; call(G.at2_942, undefined, t115179, uint32_t(2)); });
}
// ridge 28732
Value w8223(const Call& c) { (void)c;     Value s2_54144 = c[0]; Value high4_54145 = c[1]; 
Value n3_54146 = ({ const Value t115237 = ({ const Value t115236 = ({ const Value t115234 = s2_54144; ({ const Value t115235[] = {regex(TX(6703), "g")}; invoke(t115234, NM(1045), SITE(77899), t115235, uint32_t(1)); }); }); truthy(t115236) ? t115236 : Value(array()); }); ({ const Value t115238[] = {global(NM(1043), SITE(77900))}; invoke(t115237, NM(16), SITE(77901), t115238, uint32_t(1)); }); });
double y_54147 = 0.0;
{ double i_54148 = 0.0;
for (; ({ double t115240 = (i_54148 + 1.0); less(Value(t115240), lengthOf(n3_54146, SITE(77902)), 0); }); (void)(i_54148 = (i_54148 + 2.0))) {
if ((({ Value t115241 = element(n3_54146, i_54148); less(t115241, Value(((-0.5) * num(high4_54145))), 1); }) && ({ Value t115242 = element(n3_54146, i_54148); less(t115242, Value((0.12 * num(high4_54145))), 0); }))) {
(void)(y_54147 = ({ double t115243 = y_54147; Jmax(t115243, num(element(n3_54146, (i_54148 + 1.0)))); }));
}
} }
return Value(y_54147);
}
// verge 29354
Value w8284(const Call& c) { Globals& G = *now_; (void)c;     Value d_54397 = c[0]; 
return ({ const Value t115741[] = {d_54397, Value(G.SIDE2_1003)}; call(G.edge_1008, undefined, t115741, uint32_t(2)); });
}
// function 31348
Value w8441(const Call& c) { (void)c;   const Value more7_54938 = c.fn->held_()[0];   
return ({ const Value t117760 = more7_54938; ({ const Value t117761[] = {Value(function(w8442, "", 1, {}, 2))}; invoke(t117760, NM(304), SITE(80035), t117761, uint32_t(1)); }); });
}
// function 31412
Value w8451(const Call& c) { (void)c;     Value a2_54975 = c[0]; 
(void)({ const double t117924 = 0.0; set(a2_54975, NM(458), Value(t117924), SITE(80142)); t117924; });
(void)({ const Value t117925 = TX(61); set(a2_54975, NM(113), t117925, SITE(80143)); t117925; });
return undefined;
}
// function 33918
static Sleeper g8467(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_55015 = c.fn->held_()[0]; const Value Q2_55007 = c.fn->held_()[1]; const Value i_55016 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t118086 = a2_55015; ({ const Value t118087[] = {element(element(Q2_55007, i_55016), 0.0), element(element(Q2_55007, i_55016), 1.0)}; invoke(t118086, NM(918), SITE(80258), t118087, uint32_t(2)); }); })});
(void)({ const Value t118088 = element(element(Q2_55007, i_55016), 2.0); set(a2_55015, NM(114), t118088, SITE(80259)); t118088; });
(void)({ const Value t118090 = ({ const Value t118089 = TX(866); set(a2_55015, NM(113), t118089, SITE(80260)); t118089; }); set(a2_55015, NM(458), t118090, SITE(80261)); t118090; });
co_return undefined;
}
Value w8467(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8467(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33944
Value w8470(const Call& c) { (void)c;     Value q2_55023 = c[0]; 
return Value(({ const bool t118104 = true; set(q2_55023, NM(928), Value(t118104), SITE(80269)); t118104; }));
}
// function 35760
static Sleeper g8514(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_55155 = c[0]; 
Value m3_55156 = ({ const Value t118969 = S37_55155; ({ const Value t118970[] = {({ const Value t118971 = S37_55155; ({ const Value t118972[] = {TX(886), TX(672), TX(39), TX(671)}; invoke(t118971, NM(919), SITE(80907), t118972, uint32_t(4)); }); }), TX(687)}; invoke(t118969, NM(920), SITE(80908), t118970, uint32_t(2)); }); }); Value a2_55157 = ({ const Value t118973 = S37_55155; ({ const Value t118974[] = {({ const Value t118975 = S37_55155; ({ const Value t118976[] = {TX(944), TX(721)}; invoke(t118975, NM(919), SITE(80909), t118976, uint32_t(2)); }); }), TX(687)}; invoke(t118973, NM(920), SITE(80910), t118974, uint32_t(2)); }); });
(void)({ const Value t118977 = TX(546); set(a2_55157, NM(57), t118977, SITE(80911)); t118977; });
(void)({ const Value t118980 = ({ const Value t118978 = S37_55155; ({ const Value t118979[] = {TX(351), TX(952), TX(953), TX(954)}; invoke(t118978, NM(919), SITE(80912), t118979, uint32_t(4)); }); }); set(a2_55157, NM(149), t118980, SITE(80913)); t118980; });
(void)(co_await Each{({ const Value t118981 = S37_55155; ({ const Value t118982[] = {({ const Value t118983 = m3_55156; ({ const Value t118984[] = {add(get(S37_55155, NM(7), SITE(80914)), Value(0.8)), get(S37_55155, NM(108), SITE(80915))}; invoke(t118983, NM(918), SITE(80916), t118984, uint32_t(2)); }); }), ({ const Value t118985 = a2_55157; ({ const Value t118986[] = {get(S37_55155, NM(7), SITE(80917)), get(S37_55155, NM(108), SITE(80918))}; invoke(t118985, NM(918), SITE(80919), t118986, uint32_t(2)); }); })}; invoke(t118981, NM(270), SITE(80920), t118982, uint32_t(2)); }); })});
(void)({ const Value t118987 = TX(59); set(m3_55156, NM(113), t118987, SITE(80921)); t118987; });
(void)({ const Value t118988 = TX(59); set(m3_55156, NM(57), t118988, SITE(80922)); t118988; });
(void)(co_await Each{({ const Value t118989 = a2_55157; ({ const Value t118990[] = {TX(955), ({ const Value t118991 = S37_55155; ({ const Value t118992[] = {Value(8.0), Value(16.0)}; invoke(t118991, NM(115), SITE(80923), t118992, uint32_t(2)); }); })}; invoke(t118989, NM(922), SITE(80924), t118990, uint32_t(2)); }); })});
if (truthy(({ const Value t118993 = S37_55155; ({ const Value t118994[] = {Value(0.4)}; invoke(t118993, NM(221), SITE(80925), t118994, uint32_t(1)); }); }))) {
{
(void)({ const Value t118995 = ({ 0.0; undefined; }); set(a2_55157, NM(57), t118995, SITE(80926)); t118995; });
Value b_55158 = ({ const Value t118996 = S37_55155; ({ const Value t118997[] = {TX(995), add(get(a2_55157, NM(7), SITE(80927)), Value(0.3)), get(S37_55155, NM(108), SITE(80928)), Value(100.0), made(SHAPE(196), {Value(0.12)})}; invoke(t118996, NM(933), SITE(80929), t118997, uint32_t(5)); }); });
(void)({ b_55158; undefined; });
(void)({ const Value t118998 = S37_55155; ({ const Value t118999[] = {TX(1222), Value((-18.0)), a2_55157}; invoke(t118998, NM(902), SITE(80930), t118999, uint32_t(3)); }); });
(void)({ const Value t119000 = TX(1117); set(a2_55157, NM(113), t119000, SITE(80931)); t119000; });
(void)({ const Value t119001 = TX(61); set(m3_55156, NM(113), t119001, SITE(80932)); t119001; });
(void)({ const Value t119002 = ({ 0.0; undefined; }); set(m3_55156, NM(57), t119002, SITE(80933)); t119002; });
(void)({ const Value t119003 = m3_55156; ({ const Value t119004[] = {a2_55157}; invoke(t119003, NM(91), SITE(80934), t119004, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t119005 = m3_55156; ({ const Value t119006[] = {TX(792), Value(3.0)}; invoke(t119005, NM(922), SITE(80935), t119006, uint32_t(2)); }); })});
Value d_55159 = ({ const Value t119012 = ({ const Value t119007 = S37_55155; ({ const Value t119008[] = {Value(0.4)}; invoke(t119007, NM(221), SITE(80936), t119008, uint32_t(1)); }); }); !truthy(t119012) ? t119012 : ({ const Value t119009 = S37_55155; ({ const Value t119010[] = {({ const Value t119011[] = {S37_55155}; call(G.breed_1130, undefined, t119011, uint32_t(1)); }), null, made(SHAPE(197), {Value((num(element(get(S37_55155, NM(322), SITE(80937)), 0.0)) - 1.0)), get(S37_55155, NM(108), SITE(80938))})}; invoke(t119009, NM(921), SITE(80939), t119010, uint32_t(3)); }); }); });
if (truthy(d_55159)) {
{
(void)(co_await Each{({ const Value t119013 = d_55159; ({ const Value t119014[] = {add(get(S37_55155, NM(7), SITE(80940)), Value(0.1)), get(S37_55155, NM(108), SITE(80941)), made(SHAPE(181), {Value(2.0)})}; invoke(t119013, NM(918), SITE(80942), t119014, uint32_t(3)); }); })});
(void)({ const double t119015 = 1.0; set(d_55159, NM(761), Value(t119015), SITE(80943)); t119015; });
(void)(co_await Each{({ const Value t119016 = S37_55155; ({ const Value t119017[] = {Value(3.0)}; invoke(t119016, NM(856), SITE(80944), t119017, uint32_t(1)); }); })});
(void)({ const double t119018 = 0.0; set(d_55159, NM(761), Value(t119018), SITE(80945)); t119018; });
(void)({ const Value t119019 = S37_55155; ({ const Value t119020[] = {({ const Value t119021 = Value(function(w8515, "", 0, {d_55159, S37_55155}, 0)); call(t119021, undefined, nullptr, uint32_t(0)); })}; invoke(t119019, NM(317), SITE(80946), t119020, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t119022 = m3_55156; ({ const Value t119023[] = {TX(1116), Value(2.5)}; invoke(t119022, NM(922), SITE(80947), t119023, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119024 = m3_55156; ({ const Value t119025[] = {Value(9.0)}; invoke(t119024, NM(360), SITE(80948), t119025, uint32_t(1)); }); })});
(void)({ const Value t119026 = TX(791); set(a2_55157, NM(113), t119026, SITE(80949)); t119026; });
(void)({ const Value t119027 = TX(546); set(m3_55156, NM(57), t119027, SITE(80950)); t119027; });
(void)(co_await Each{({ const Value t119028 = m3_55156; ({ const Value t119029[] = {add(get(a2_55157, NM(7), SITE(80951)), Value(0.8)), get(S37_55155, NM(108), SITE(80952))}; invoke(t119028, NM(918), SITE(80953), t119029, uint32_t(2)); }); })});
(void)({ const Value t119030 = ({ 0.0; undefined; }); set(m3_55156, NM(57), t119030, SITE(80954)); t119030; });
(void)({ const Value t119031 = TX(546); set(a2_55157, NM(57), t119031, SITE(80955)); t119031; });
(void)(co_await Each{({ const Value t119032 = a2_55157; ({ const Value t119033[] = {TX(955), Value(6.0)}; invoke(t119032, NM(922), SITE(80956), t119033, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t119034 = S37_55155; ({ const Value t119035[] = {({ const Value t119036 = m3_55156; invoke(t119036, NM(924), SITE(80957), nullptr, uint32_t(0)); }), ({ const Value t119037 = a2_55157; invoke(t119037, NM(924), SITE(80958), nullptr, uint32_t(0)); })}; invoke(t119034, NM(270), SITE(80959), t119035, uint32_t(2)); }); })});
co_return undefined;
}
Value w8514(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8514(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36047
Value w8543(const Call& c) { (void)c;   const Value S37_55224 = c.fn->held_()[0];  Value b_55239 = c[0]; 
return ({ const Value t119585 = Value(function(w8544, "", 0, {b_55239, S37_55224}, 0)); call(t119585, undefined, nullptr, uint32_t(0)); });
}
// function 36128
static Sleeper g8556(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_55262 = c[0]; 
Value a2_55263 = ({ const Value t119736 = S37_55262; ({ const Value t119737[] = {TX(944), TX(12)}; invoke(t119736, NM(920), SITE(81440), t119737, uint32_t(2)); }); }); Value b_55264 = ({ const Value t119738 = S37_55262; ({ const Value t119739[] = {({ const Value t119740 = S37_55262; ({ const Value t119741[] = {TX(721), TX(672), TX(718)}; invoke(t119740, NM(919), SITE(81441), t119741, uint32_t(3)); }); }), TX(9)}; invoke(t119738, NM(920), SITE(81442), t119739, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t119742 = S37_55262; ({ const Value t119743[] = {({ const Value t119744 = a2_55263; ({ const Value t119745[] = {Value((num(get(S37_55262, NM(7), SITE(81443))) - 2.0)), get(S37_55262, NM(108), SITE(81444))}; invoke(t119744, NM(918), SITE(81445), t119745, uint32_t(2)); }); }), ({ const Value t119746 = b_55264; ({ const Value t119747[] = {add(get(S37_55262, NM(7), SITE(81446)), Value(2.0)), get(S37_55262, NM(108), SITE(81447))}; invoke(t119746, NM(918), SITE(81448), t119747, uint32_t(2)); }); })}; invoke(t119742, NM(270), SITE(81449), t119743, uint32_t(2)); }); })});
{ double i_55265 = 0.0;
for (; (i_55265 < 5.0); (i_55265 = (i_55265 + 1.0))) {
{
const Value t119749 = listOf((truthy(double(i32(i_55265) & i32(1.0))) ? listed({b_55264, a2_55263}) : listed({a2_55263, b_55264}))); Value p_55266 = element(t119749, 0.0); Value q2_55267 = element(t119749, 1.0);
(void)(co_await Each{({ const Value t119750 = p_55266; ({ const Value t119751[] = {TX(788), Value(1.0), made(SHAPE(183), {Value((equal(p_55266, a2_55263) ? 1.0 : (-1.0)))})}; invoke(t119750, NM(922), SITE(81450), t119751, uint32_t(3)); }); })});
Value s2_55268 = ({ const Value t119752 = S37_55262; ({ const Value t119753[] = {TX(945), get(p_55266, NM(7), SITE(81451)), get(S37_55262, NM(108), SITE(81452)), made(SHAPE(1435), {Value(true)})}; invoke(t119752, NM(927), SITE(81453), t119753, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t119754 = p_55266; ({ const Value t119755[] = {TX(935), Value(1.0)}; invoke(t119754, NM(922), SITE(81454), t119755, uint32_t(2)); }); })});
(void)({ const bool t119756 = false; set(s2_55268, NM(952), Value(t119756), SITE(81455)); t119756; });
double t_55269 = 0.0;
while ((t_55269 < 1.0)) {
{
(void)(t_55269 = ({ double t119757 = t_55269; (t119757 + (num((co_await Rest{undefined})) / 0.55)); }));
(void)({ const Value t119761 = ({ Value t119760 = get(p_55266, NM(7), SITE(81456)); add(t119760, Value(({ double t119759 = ({ Value t119758 = get(q2_55267, NM(7), SITE(81457)); (num(t119758) - num(get(p_55266, NM(7), SITE(81458)))); }); (t119759 * t_55269); }))); }); set(s2_55268, NM(7), t119761, SITE(81459)); t119761; });
(void)({ const double t119764 = ({ double t119763 = (1.2 + ({ double t119762 = (1.4 * t_55269); (t119762 * (1.0 - t_55269)); })); (t119763 - (0.3 * t_55269)); }); set(s2_55268, NM(635), Value(t119764), SITE(81460)); t119764; });
}
}
(void)({ const bool t119765 = true; set(s2_55268, NM(928), Value(t119765), SITE(81461)); t119765; });
if (truthy(({ const Value t119766 = S37_55262; ({ const Value t119767[] = {Value(0.6)}; invoke(t119766, NM(221), SITE(81462), t119767, uint32_t(1)); }); }))) {
{
(void)({ const Value t119768 = S37_55262; ({ const Value t119769[] = {TX(958), Value((-18.0)), p_55266}; invoke(t119768, NM(902), SITE(81463), t119769, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t119770 = q2_55267; ({ const Value t119771[] = {(truthy(({ const Value t119772 = S37_55262; ({ const Value t119773[] = {Value(0.3)}; invoke(t119772, NM(221), SITE(81464), t119773, uint32_t(1)); }); })) ? TX(1005) : TX(686)), Value(1.8)}; invoke(t119770, NM(922), SITE(81465), t119771, uint32_t(2)); }); })});
}
}
}
} }
(void)(co_await Each{({ const Value t119774 = S37_55262; ({ const Value t119775[] = {({ const Value t119776 = a2_55263; ({ const Value t119777[] = {Value((-1.0)), made(SHAPE(191), {Value(true)})}; invoke(t119776, NM(924), SITE(81466), t119777, uint32_t(2)); }); }), ({ const Value t119778 = b_55264; ({ const Value t119779[] = {Value(1.0), made(SHAPE(191), {Value(true)})}; invoke(t119778, NM(924), SITE(81467), t119779, uint32_t(2)); }); })}; invoke(t119774, NM(270), SITE(81468), t119775, uint32_t(2)); }); })});
co_return undefined;
}
Value w8556(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8556(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36214
static Sleeper g8562(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55286 = c[0]; 
Value c2_55287 = ({ const Value t119917 = S37_55286; ({ const Value t119918[] = {TX(1270), null, made(SHAPE(206), {add(get(S37_55286, NM(7), SITE(81570)), Value(0.7)), Value((num(get(S37_55286, NM(108), SITE(81571))) - 0.05)), Value((-1.0))})}; invoke(t119917, NM(921), SITE(81572), t119918, uint32_t(3)); }); }); Value a2_55288 = ({ const Value t119919 = S37_55286; ({ const Value t119920[] = {TX(684), ({ const Value t119921 = S37_55286; ({ const Value t119922[] = {TX(12), TX(9)}; invoke(t119921, NM(919), SITE(81573), t119922, uint32_t(2)); }); })}; invoke(t119919, NM(920), SITE(81574), t119920, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t119923 = a2_55288; ({ const Value t119924[] = {Value((num(get(S37_55286, NM(7), SITE(81575))) - 0.5)), get(S37_55286, NM(108), SITE(81576))}; invoke(t119923, NM(918), SITE(81577), t119924, uint32_t(2)); }); })});
(void)({ const double t119925 = 1.0; set(a2_55288, NM(114), Value(t119925), SITE(81578)); t119925; });
(void)(co_await Each{({ const Value t119926 = a2_55288; ({ const Value t119927[] = {TX(789), ({ const Value t119928 = S37_55286; ({ const Value t119929[] = {Value(5.0), Value(10.0)}; invoke(t119928, NM(115), SITE(81579), t119929, uint32_t(2)); }); })}; invoke(t119926, NM(922), SITE(81580), t119927, uint32_t(2)); }); })});
(void)({ const Value t119930 = S37_55286; ({ const Value t119931[] = {TX(6745), Value((-22.0)), c2_55287}; invoke(t119930, NM(902), SITE(81581), t119931, uint32_t(3)); }); });
(void)({ const double t119932 = 0.5; set(c2_55287, NM(761), Value(t119932), SITE(81582)); t119932; });
(void)(co_await Each{({ const Value t119933 = a2_55288; ({ const Value t119934[] = {TX(789), Value(4.0)}; invoke(t119933, NM(922), SITE(81583), t119934, uint32_t(2)); }); })});
if (truthy(({ const Value t119935 = S37_55286; ({ const Value t119936[] = {Value(0.25)}; invoke(t119935, NM(221), SITE(81584), t119936, uint32_t(1)); }); }))) {
{
(void)({ const Value t119937 = S37_55286; ({ const Value t119938[] = {TX(1132), Value((-18.0)), c2_55287}; invoke(t119937, NM(902), SITE(81585), t119938, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t119939 = a2_55288; ({ const Value t119940[] = {TX(926), Value(1.4)}; invoke(t119939, NM(922), SITE(81586), t119940, uint32_t(2)); }); })});
}
}
(void)({ const Value t119941 = TX(910); set(c2_55287, NM(946), t119941, SITE(81587)); t119941; });
(void)({ const Value t119942 = S37_55286; ({ const Value t119943[] = {({ const Value t119944 = Value(function(w8563, "", 0, {c2_55287, S37_55286}, 0)); call(t119944, undefined, nullptr, uint32_t(0)); })}; invoke(t119942, NM(317), SITE(81588), t119943, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t119945 = a2_55288; invoke(t119945, NM(924), SITE(81589), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8562(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8562(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36329
static Sleeper g8576(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55318 = c[0]; 
Value s2_55319 = ({ const Value t120158 = S37_55318; ({ const Value t120159[] = {TX(12), TX(9)}; invoke(t120158, NM(919), SITE(81733), t120159, uint32_t(2)); }); }); Value a2_55320 = ({ const Value t120160 = S37_55318; ({ const Value t120161[] = {({ const Value t120162 = S37_55318; ({ const Value t120163[] = {TX(912), TX(886), TX(672)}; invoke(t120162, NM(919), SITE(81734), t120163, uint32_t(3)); }); }), s2_55319}; invoke(t120160, NM(920), SITE(81735), t120161, uint32_t(2)); }); });
(void)({ const Value t120164 = TX(151); set(a2_55320, NM(57), t120164, SITE(81736)); t120164; });
(void)({ const Value t120167 = ({ const Value t120165 = S37_55318; ({ const Value t120166[] = {TX(857), TX(74), TX(6747)}; invoke(t120165, NM(919), SITE(81737), t120166, uint32_t(3)); }); }); set(a2_55320, NM(149), t120167, SITE(81738)); t120167; });
(void)(co_await Each{({ const Value t120168 = a2_55320; ({ const Value t120169[] = {get(S37_55318, NM(7), SITE(81739)), get(S37_55318, NM(108), SITE(81740))}; invoke(t120168, NM(918), SITE(81741), t120169, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t120170 = a2_55320; ({ const Value t120171[] = {TX(59), Value(6.0), made(SHAPE(104), {TX(59)})}; invoke(t120170, NM(922), SITE(81742), t120171, uint32_t(3)); }); })});
if (truthy(({ const Value t120172 = S37_55318; ({ const Value t120173[] = {Value(0.3)}; invoke(t120172, NM(221), SITE(81743), t120173, uint32_t(1)); }); }))) {
{
Value c2_55321 = ({ const Value t120174 = S37_55318; ({ const Value t120175[] = {TX(151), add(get(S37_55318, NM(7), SITE(81744)), Value(0.4)), get(S37_55318, NM(108), SITE(81745))}; invoke(t120174, NM(927), SITE(81746), t120175, uint32_t(3)); }); });
(void)({ const Value t120176 = S37_55318; ({ const Value t120177[] = {TX(984), Value((-18.0)), c2_55321}; invoke(t120176, NM(902), SITE(81747), t120177, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t120178 = a2_55320; ({ const Value t120179[] = {TX(926), Value(1.6), made(SHAPE(104), {({ 0.0; undefined; })})}; invoke(t120178, NM(922), SITE(81748), t120179, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t120180 = a2_55320; ({ const Value t120181[] = {TX(789), Value(4.0), made(SHAPE(104), {({ 0.0; undefined; })})}; invoke(t120180, NM(922), SITE(81749), t120181, uint32_t(3)); }); })});
(void)({ const bool t120182 = true; set(c2_55321, NM(928), Value(t120182), SITE(81750)); t120182; });
}
}
(void)(co_await Each{({ const Value t120183 = a2_55320; ({ const Value t120184[] = {Value((equal(s2_55319, TX(12)) ? 1.0 : (-1.0)))}; invoke(t120183, NM(924), SITE(81751), t120184, uint32_t(1)); }); })});
co_return undefined;
}
Value w8576(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8576(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// shop 37206
static Sleeper g8601(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t120455 = c[0]; if (t120455.undef()) t120455 = Value(12.0); Value secs_55428 = t120455; Value t120456 = c[1]; if (t120456.undef()) t120456 = Value(object()); Value o_55429 = t120456; 
Value P14_55430 = get(get(self, NM(873), SITE(81995)), NM(929), SITE(81996));
if (({ Value t120457 = get(P14_55430, NM(861), SITE(81997)); equal(t120457, ({ 0.0; undefined; })); })) {
co_return undefined;
}
(void)(co_await Each{({ const Value t120458 = self; ({ const Value t120459[] = {get(P14_55430, NM(861), SITE(81998)), get(G.Z2_1170, NM(341), SITE(81999)), o_55429}; invoke(t120458, NM(918), SITE(82000), t120459, uint32_t(3)); }); })});
(void)({ const Value t120460 = get(self, NM(601), SITE(82001)); ({ const Value t120461[] = {TX(1136), Value((-20.0)), self}; invoke(t120460, NM(902), SITE(82002), t120461, uint32_t(3)); }); });
Value R3_55431 = get(get(self, NM(873), SITE(82003)), NM(419), SITE(82004));
if (truthy(R3_55431)) {
{
(void)(co_await Each{({ const Value t120462 = R3_55431; ({ const Value t120463[] = {self, secs_55428, o_55429}; invoke(t120462, NM(2821), SITE(82005), t120463, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t120464 = self; ({ const Value t120465[] = {get(P14_55430, NM(861), SITE(82006)), get(G.Z2_1170, NM(341), SITE(82007)), o_55429}; invoke(t120464, NM(918), SITE(82008), t120465, uint32_t(3)); }); })});
(void)({ const Value t120466 = get(self, NM(601), SITE(82009)); ({ const Value t120467[] = {TX(1136), Value((-22.0)), self}; invoke(t120466, NM(902), SITE(82010), t120467, uint32_t(3)); }); });
co_return undefined;
}
}
(void)({ const bool t120468 = true; set(self, NM(952), Value(t120468), SITE(82011)); t120468; });
(void)(co_await Each{({ const Value t120469 = get(self, NM(601), SITE(82012)); ({ const Value t120470[] = {secs_55428}; invoke(t120469, NM(856), SITE(82013), t120470, uint32_t(1)); }); })});
(void)({ const bool t120471 = false; set(self, NM(952), Value(t120471), SITE(82014)); t120471; });
(void)({ const Value t120472 = get(P14_55430, NM(861), SITE(82015)); set(self, NM(7), t120472, SITE(82016)); t120472; });
(void)({ const Value t120473 = get(G.Z2_1170, NM(341), SITE(82017)); set(self, NM(108), t120473, SITE(82018)); t120473; });
co_return undefined;
}
Value w8601(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8601(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// place 37321
Value w8610(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(873), SITE(82112)), NM(929), SITE(82113));
}
// tripod 38228
Value w8767(const Call& c) { Globals& G = *now_; (void)c;     Value K_55990 = c[0]; Value a2_55991 = c[1]; Value x_55992 = c[2]; Value y_55993 = c[3]; Value m3_55994 = c[4]; Value t_55995 = c[5]; Value line8_55996 = c[6]; 
Value P14_55997 = ({ const Value t122055[] = {K_55990, a2_55991, x_55992, y_55993, m3_55994, line8_55996}; call(G.pen2_1186, undefined, t122055, uint32_t(6)); });
for (Walk t122056(listed({Value((-0.34)), Value(0.3), Value(0.02)})); t122056.next();) { Value q2_55998 = t122056.now();
(void)({ const Value t122057 = P14_55997; ({ const Value t122058[] = {listed({listed({q2_55998, Value(0.0)}), listed({Value(0.0), Value(1.25)})}), ({ const Value t122059[] = {TX(6791)}; call(t_55995, undefined, t122059, uint32_t(1)); }), Value(0.035)}; invoke(t122057, NM(48), SITE(83400), t122058, uint32_t(3)); }); });
}
(void)({ const Value t122060 = P14_55997; ({ const Value t122061[] = {Value((-0.12)), Value(1.25), Value(0.28), Value(0.2), ({ const Value t122062[] = {TX(6792)}; call(t_55995, undefined, t122062, uint32_t(1)); })}; invoke(t122060, NM(82), SITE(83401), t122061, uint32_t(5)); }); });
(void)({ const Value t122063 = P14_55997; ({ const Value t122064[] = {Value(0.16), Value(1.3), Value(0.08), Value(0.1), ({ const Value t122065[] = {TX(6793)}; call(t_55995, undefined, t122065, uint32_t(1)); })}; invoke(t122063, NM(82), SITE(83402), t122064, uint32_t(5)); }); });
return undefined;
}
// foldtable 38273
Value w8775(const Call& c) { Globals& G = *now_; (void)c;     Value K_56060 = c[0]; Value a2_56061 = c[1]; Value x_56062 = c[2]; Value y_56063 = c[3]; Value m3_56064 = c[4]; Value t_56065 = c[5]; Value line8_56066 = c[6]; 
Value P14_56067 = ({ const Value t122143[] = {K_56060, a2_56061, x_56062, y_56063, m3_56064, line8_56066}; call(G.pen2_1186, undefined, t122143, uint32_t(6)); });
(void)({ const Value t122144 = P14_56067; ({ const Value t122145[] = {Value((-0.45)), Value(0.66), Value(0.9), Value(0.04), ({ const Value t122146[] = {TX(6807)}; call(t_56065, undefined, t122146, uint32_t(1)); })}; invoke(t122144, NM(82), SITE(83438), t122145, uint32_t(5)); }); });
(void)({ const Value t122147 = P14_56067; ({ const Value t122148[] = {listed({listed({Value((-0.35)), Value(0.66)}), listed({Value(0.35), Value(0.0)})}), ({ const Value t122149[] = {TX(394)}; call(t_56065, undefined, t122149, uint32_t(1)); })}; invoke(t122147, NM(48), SITE(83439), t122148, uint32_t(2)); }); });
(void)({ const Value t122150 = P14_56067; ({ const Value t122151[] = {listed({listed({Value(0.35), Value(0.66)}), listed({Value((-0.35)), Value(0.0)})}), ({ const Value t122152[] = {TX(394)}; call(t_56065, undefined, t122152, uint32_t(1)); })}; invoke(t122150, NM(48), SITE(83440), t122151, uint32_t(2)); }); });
for (Walk t122153(listed({listed({Value((-0.3)), TX(6805), Value(0.07)}), listed({Value((-0.08)), TX(430), Value(0.12)}), listed({Value(0.16), TX(80), Value(0.16)})})); t122153.next();) { const Value t122154 = listOf(t122153.now()); Value u_56068 = element(t122154, 0.0); Value q2_56069 = element(t122154, 1.0); Value h4_56070 = element(t122154, 2.0);
(void)({ const Value t122155 = P14_56067; ({ const Value t122156[] = {u_56068, Value(0.7), Value(0.11), h4_56070, ({ const Value t122157[] = {q2_56069}; call(t_56065, undefined, t122157, uint32_t(1)); })}; invoke(t122155, NM(82), SITE(83441), t122156, uint32_t(5)); }); });
}
return undefined;
}
// dust 38476
Value w8809(const Call& c) { Globals& G = *now_; (void)c;     Value K_56339 = c[0]; Value a2_56340 = c[1]; Value x_56341 = c[2]; Value y_56342 = c[3]; Value m3_56343 = c[4]; Value t_56344 = c[5]; 
Value P14_56345 = ({ const Value t122521[] = {K_56339, a2_56340, x_56341, y_56342, m3_56343}; call(G.pen2_1186, undefined, t122521, uint32_t(5)); }); double al_56346 = (1.0 - num(({ const Value t122522[] = {Value(({ Value t122524 = get(a2_56340, NM(122), SITE(83615)); (num(t122524) / num(({ const Value t122523 = get(a2_56340, NM(479), SITE(83616)); truthy(t122523) ? t122523 : Value(1.6); }))); }))}; call(G.clamp6_1168, undefined, t122522, uint32_t(1)); })));
(void)({ const Value t122525 = get(K_56339, NM(128), SITE(83617)); invoke(t122525, NM(31), SITE(83618), nullptr, uint32_t(0)); });
{ double i_56347 = 0.0;
for (; (i_56347 < 7.0); (i_56347 = (i_56347 + 1.0))) {
{
(void)({ const double t122527 = (0.34 * al_56346); set(get(K_56339, NM(128), SITE(83619)), NM(45), Value(t122527), SITE(83620)); t122527; });
(void)({ const Value t122528 = P14_56345; ({ const Value t122529[] = {Value(({ double t122532 = ({ double t122530 = ((i_56347 - 3.0) * 0.22); (t122530 * (1.0 + (num(get(a2_56340, NM(122), SITE(83621))) * 0.5))); }); (t122532 + (0.06 * std::sin(({ double t122531 = (num(get(K_56339, NM(123), SITE(83622))) * 20.0); (t122531 + i_56347); })))); })), Value(({ double t122533 = (0.16 + (0.12 * Jmod(i_56347, 3.0))); (t122533 + (num(get(a2_56340, NM(122), SITE(83623))) * 0.1)); })), Value((0.16 + (0.12 * num(get(a2_56340, NM(122), SITE(83624)))))), ({ const Value t122534[] = {TX(6820)}; call(t_56344, undefined, t122534, uint32_t(1)); }), Value(false)}; invoke(t122528, NM(231), SITE(83625), t122529, uint32_t(5)); }); });
}
} }
(void)({ const Value t122535 = get(K_56339, NM(128), SITE(83626)); invoke(t122535, NM(38), SITE(83627), nullptr, uint32_t(0)); });
return undefined;
}
// begin 39780
Value w8861(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_56637 = c[0]; 
Value w_56638 = get(self, NM(4), SITE(84284)); Value e_56640 = made(SHAPE(1484), {get(self, NM(203), SITE(84285)), ({ const Value t123402 = get(self, NM(120), SITE(84286)); truthy(t123402) ? t123402 : made(SHAPE(1485), {Value(0.0)}); }), get(self, NM(333), SITE(84287))}); Value l_56641 = ({ const Value t123404 = ({ Value t123403 = get(get(w_56638, NM(78), SITE(84288)), NM(2729), SITE(84289)); element(t123403, get(p_56637, NM(376), SITE(84290))); }); ({ const Value t123405[] = {Value(function(w8863, "", 1, {e_56640}, 2))}; invoke(t123404, NM(52), SITE(84291), t123405, uint32_t(1)); }); }); Value sum5_56642 = ({ const Value t123406 = l_56641; ({ const Value t123407[] = {Value(function(w8864, "", 2, {}, 2)), Value(0.0)}; invoke(t123406, NM(498), SITE(84292), t123407, uint32_t(2)); }); });
if (!truthy(sum5_56642)) {
return null;
}
double r_56643 = (num(f8862(0.0, MISSING, w_56638, p_56637)) * num(sum5_56642)); Value k_56644 = element(({ const Value t123408 = l_56641; ({ const Value t123409[] = {Value((-1.0))}; invoke(t123408, NM(53), SITE(84293), t123409, uint32_t(1)); }); }), 0.0);
for (Walk t123410(l_56641); t123410.next();) { Value q2_56655 = t123410.now();
if (((r_56643 = ({ double t123411 = r_56643; (t123411 - num(element(q2_56655, 1.0))); })) < 0.0)) {
{
(void)(k_56644 = element(q2_56655, 0.0));
break;
}
}
}
Value K_56645 = ({ const Value t123413 = ({ Value t123412 = G.KIND8_1217; element(t123412, k_56644); }); truthy(t123413) ? t123413 : get(G.KIND8_1217, NM(2856), SITE(84294)); }); double n3_56646 = double(i32(num(({ Value t123416 = element(get(K_56645, NM(115), SITE(84295)), 0.0); add(t123416, Value(({ Value t123415 = f8862(1.0, MISSING, w_56638, p_56637); (num(t123415) * (({ Value t123414 = element(get(K_56645, NM(115), SITE(84296)), 1.0); (num(t123414) - num(element(get(K_56645, NM(115), SITE(84297)), 0.0))); }) + 0.99)); }))); }))) | i32(0.0)); double from3_56647 = (less(f8862(2.0, MISSING, w_56638, p_56637), Value(0.55), 0) ? 1.0 : (-1.0)); Value g_56648 = ({ Obj* t123417 = object(9); copyInto(t123417, p_56637); t123417->put(NM(135), k_56644); t123417->put(NM(988), K_56645); t123417->put(NM(115), Value(n3_56646)); t123417->put(NM(100), Value(from3_56647)); t123417->put(NM(122), Value(0.0)); t123417->put(NM(1999), Value(0.0)); t123417->put(NM(1998), Value(false)); t123417->put(NM(183), Value(array())); Value{t123417}; }); double wide4_56649 = Jmin(20.0, (n3_56646 * num(get(K_56645, NM(303), SITE(84298)))));
(void)({ const double t123418 = ((wide4_56649 / 2.0) + 2.0); set(g_56648, NM(345), Value(t123418), SITE(84299)); t123418; });
{ double j_56656 = 0.0;
for (; (j_56656 < n3_56646); (j_56656 = (j_56656 + 1.0))) {
{
Value small11_56657 = ({ const Value t123421 = ({ const Value t123420 = get(K_56645, NM(834), SITE(84300)); !truthy(t123420) ? t123420 : Value((n3_56646 > 2.0)); }); !truthy(t123421) ? t123421 : Value(((j_56656 == 1.0) || (j_56656 == 4.0))); }); double z0_56658 = ((from3_56647 > 0.0) ? (39.5 + (5.0 * num(f8862(3.0, j_56656, w_56638, p_56637)))) : (26.0 - (1.6 * num(f8862(3.0, j_56656, w_56638, p_56637))))); double post2_56659 = ((Jmod(j_56656, 5.0) == 4.0) ? z0_56658 : (28.6 + (6.6 * Jmod(num(({ double t123422 = (j_56656 * 0.618); add(Value(t123422), f8862(4.0, MISSING, w_56638, p_56637)); })), 1.0)))); double out10_56660 = (41.5 + (6.0 * num(f8862(5.0, j_56656, w_56638, p_56637)))); Value base10_56661 = (truthy(small11_56657) ? get(K_56645, NM(834), SITE(84301)) : k_56644);
(void)({ const Value t123423 = get(g_56648, NM(183), SITE(84302)); ({ const Value t123424[] = {made(SHAPE(1486), {Value(j_56656), base10_56661, ({ Value t123427 = ({ Value t123425 = get(p_56637, NM(77), SITE(84303)); add(t123425, Value(((((j_56656 + 0.5) / n3_56646) - 0.5) * wide4_56649))); }); add(t123427, Value((({ double t123426 = (num(f8862(6.0, j_56656, w_56638, p_56637)) - 0.5); (t123426 * num(get(K_56645, NM(303), SITE(84304)))); }) * 0.6))); }), Value(z0_56658), Value(post2_56659), Value(out10_56660), Value((less(f8862(7.0, j_56656, w_56638, p_56637), Value(0.5), 0) ? 1.0 : (-1.0))), Value((9.0 * num(f8862(8.0, j_56656, w_56638, p_56637)))), Value((1.0 + (5.5 * num(f8862(9.0, j_56656, w_56638, p_56637))))), Value(({ double t123429 = ({ double t123428 = (3.0 + ((11.0 * j_56656) / n3_56646)); (t123428 + (2.0 * num(f8862(10.0, j_56656, w_56638, p_56637)))); }); (t123429 * num(get(K_56645, NM(760), SITE(84305)))); })), f8862(11.0, j_56656, w_56638, p_56637), Value((0.92 + (0.14 * num(f8862(12.0, j_56656, w_56638, p_56637))))), f8862(13.0, MISSING, w_56638, p_56637), Value(0.0), TX(6680), Value(0.0)})}; invoke(t123423, NM(2), SITE(84306), t123424, uint32_t(1)); }); });
}
} }
if (truthy(get(K_56645, NM(638), SITE(84307)))) {
(void)({ const Value t123431 = made(SHAPE(1487), {Value((({ Value t123430 = get(p_56637, NM(77), SITE(84308)); (num(t123430) - num(get(g_56648, NM(345), SITE(84309)))); }) - 0.5)), Value(((from3_56647 > 0.0) ? 39.0 : 26.5)), Value(0.0), get(p_56637, NM(115), SITE(84310))}); set(g_56648, NM(1659), t123431, SITE(84311)); t123431; });
}
return g_56648;
}
// function 39937
Value w8877(const Call& c) { (void)c;   const Value K_56746 = c.fn->held_()[0]; const double X_56749 = num(c.fn->held_()[1]); const Value g_56748 = c.fn->held_()[2];   
return f1517(K_56746, X_56749, g_56748);
}
// round4 41755
Value w8944(const Call& c) { (void)c;     Value g_57037 = c[0]; Value M7_57038 = c[1]; Value tone3_57039 = c[2]; 
for (Walk t124177(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.14), Value(2.0)}), listed({Value(0.3), Value(2.0)}), listed({Value(0.48), Value(1.0)}), listed({Value(0.74), Value(0.0)}), listed({Value(0.9), Value(3.0)}), listed({Value(1.0), Value(0.0)})})); t124177.next();) { const Value t124178 = listOf(t124177.now()); Value t_57040 = element(t124178, 0.0); Value n3_57041 = element(t124178, 1.0);
(void)({ const Value t124179 = g_57037; ({ const Value t124180[] = {t_57040, ({ const Value t124181[] = {element(M7_57038, n3_57041)}; call(tone3_57039, undefined, t124181, uint32_t(1)); })}; invoke(t124179, NM(43), SITE(84813), t124180, uint32_t(2)); }); });
}
return g_57037;
}
// function 44784
Value w9002(const Call& c) { (void)c;   const double t_57199 = num(c.fn->held_()[0]);  Value q2_57202 = c[0]; 
return ({ const Value t124554 = ({ const Value t124552 = Value(Jround(((num(q2_57202) * 255.0) / t_57199))); ({ const Value t124553[] = {Value(16.0)}; invoke(t124552, NM(986), SITE(85038), t124553, uint32_t(1)); }); }); ({ const Value t124555[] = {Value(2.0), TX(10)}; invoke(t124554, NM(987), SITE(85039), t124555, uint32_t(2)); }); });
}
// dress 44794
Value w9007(const Call& c) { Globals& G = *now_; (void)c;     Value i_57210 = c[0]; Value coat3_57211 = c[1]; 
Value A3_57212 = element(G.ART_1315, i_57210); Value c2_57213 = (equal(element(({ const Value t124582 = coat3_57211; truthy(t124582) ? t124582 : TX(2); }), 0.0), TX(1341)) ? coat3_57211 : TX(544)); double n3_57214 = ({ double t124583 = (num(i_57210) * 7.0); Jmod(t124583, num(lengthOf(G.SUITS_1331, SITE(85049)))); }); Value s2_57215 = ({ const Value t124588 = ({ const Value t124586 = ({ const Value t124584 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t124585[] = {Value(function(w9008, "", 1, {Value(n3_57214)}, 2))}; invoke(t124584, NM(16), SITE(85050), t124585, uint32_t(1)); }); }); ({ const Value t124587[] = {Value(function(w9009, "", 1, {c2_57213}, 2))}; invoke(t124586, NM(355), SITE(85051), t124587, uint32_t(1)); }); }); truthy(t124588) ? t124588 : element(G.SUITS_1331, 2.0); });
return ({ Obj* t124589 = object(2); copyInto(t124589, (truthy(({ Value t124591; t124591 = ({ const Value t124592 = A3_57212; if (t124592.none()) goto L124590; get(t124592, NM(1785), SITE(85052)); }); L124590: t124591; })) ? made(SHAPE(1501), {G.SUIT_1307, TX(6925), TX(1445)}) : made(SHAPE(1502), {element(s2_57215, 0.0), element(s2_57215, 1.0)}))); copyInto(t124589, (truthy(({ Value t124594; t124594 = ({ const Value t124595 = A3_57212; if (t124595.none()) goto L124593; get(t124595, NM(143), SITE(85054)); }); L124593: t124594; })) ? made(SHAPE(1503), {get(A3_57212, NM(143), SITE(85053))}) : Value(0.0))); Value{t124589}; });
}
// jack 46183
Value w9067(const Call& c) { Globals& G = *now_; (void)c;      
return G.jack_1510;
}
// make 46391
Value w9137(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_57395 = c[0]; 
Value out10_57396 = Value(array()); Value w_57397 = get(self, NM(4), SITE(85244)); Value K_57398 = get(self, NM(988), SITE(85245)); double S03_57399 = (num(j_57395) * G.CELL7_1340); Value N8_57400 = ({ const Value t124898 = self; ({ const Value t124899[] = {Value((S03_57399 + 1.0))}; invoke(t124898, NM(1361), SITE(85246), t124899, uint32_t(1)); }); }); bool stony_57401 = equal(get(self, NM(49), SITE(85247)), TX(55)); double busy3_57402 = ({ double t124905 = (0.35 + (1.3 * Jpow(num(({ const Value t124900 = self; ({ const Value t124901[] = {Value(50.0), ({ const Value t124902[] = {Value((num(j_57395) / 5.0))}; call(G.floor4_1344, undefined, t124902, uint32_t(1)); })}; invoke(t124900, NM(182), SITE(85248), t124901, uint32_t(2)); }); })), 1.4))); (t124905 + (0.3 * num(({ const Value t124903 = self; ({ const Value t124904[] = {Value(51.0), j_57395}; invoke(t124903, NM(182), SITE(85249), t124904, uint32_t(2)); }); })))); }); Value region2_57403 = ({ const Value t124906 = w_57397; ({ const Value t124907[] = {Value((S03_57399 + 25.0))}; invoke(t124906, NM(406), SITE(85250), t124907, uint32_t(1)); }); }); Value town2_57404 = ({ const Value t124908 = get(region2_57403, NM(99), SITE(85251)); !truthy(t124908) ? t124908 : Value(!truthy(get(region2_57403, NM(1290), SITE(85252)))); });
Value area5_57405 = Value(function(w9138, "area5", 2, {out10_57396}, 2)); Value line8_57406 = Value(function(w9139, "line8", 3, {out10_57396}, 2));
Value free4_57407 = Value(function(w9140, "free4", 2, {self}, 2)); Value near13_57408 = Value(function(w9141, "near13", 1, {w_57397}, 2)); Value far7_57409 = Value(function(w9142, "far7", 1, {w_57397}, 2));
Value throwN_57411 = Value(function(w9145, "throwN", 3, {Value(busy3_57402), j_57395, self}, 2));
Value someLane_57413 = Value(function(w9148, "someLane", 2, {w_57397}, 2));
{ double X_57461 = S03_57399;
for (; ({ double t124911 = X_57461; (t124911 < (S03_57399 + G.CELL7_1340)); }); (void)(X_57461 = ({ double t124909 = X_57461; (t124909 + G.STEP5_1341); }))) {
{
Value p_57462 = ({ const Value t124912 = self; ({ const Value t124913[] = {Value((X_57461 - 1.0))}; invoke(t124912, NM(91), SITE(85253), t124913, uint32_t(1)); }); }); Value q2_57463 = ({ const Value t124914 = self; ({ const Value t124915[] = {Value((X_57461 + 1.0))}; invoke(t124914, NM(91), SITE(85254), t124915, uint32_t(1)); }); });
if (((((({ Value t124916 = get(p_57462, NM(193), SITE(85255)); !equal(t124916, get(q2_57463, NM(193), SITE(85256))); }) && !equal(get(p_57462, NM(56), SITE(85257)), TX(28))) && !equal(get(q2_57463, NM(56), SITE(85258)), TX(28))) && !equal(get(p_57462, NM(56), SITE(85259)), TX(194))) && !equal(get(q2_57463, NM(56), SITE(85260)), TX(194)))) {
{
Value Q2_57464 = ({ const Value t124917 = w_57397; ({ const Value t124918[] = {Value(X_57461)}; invoke(t124917, NM(116), SITE(85261), t124918, uint32_t(1)); }); }); bool div_57465 = less(get(Q2_57464, NM(505), SITE(85262)), Value(0.5), 1);
(void)({ Value t124920 = listed({listed({Value(X_57461), Value(f9141(Value(X_57461), w_57397))}), listed({Value(X_57461), Value((div_57465 ? (({ double t124919 = G.LANE_229; (t124919 * (num(get(Q2_57464, NM(115), SITE(85263))) - 0.5)); }) + 0.2) : f9142(Value(X_57461), w_57397)))})}); f9139(t124920, Value(0.055), Value(0.5), made(SHAPE(1511), {Value(1.0), Value(1.0)}), out10_57396); });
}
}
if (less(get(({ const Value t124921 = w_57397; ({ const Value t124922[] = {Value(X_57461)}; invoke(t124921, NM(116), SITE(85264), t124922, uint32_t(1)); }); }), NM(505), SITE(85265)), Value(0.5), 1)) {
{
Value c2_57466 = ({ const Value t124923 = self; ({ const Value t124924[] = {Value((X_57461 - 1.0)), Value((-1.0))}; invoke(t124923, NM(91), SITE(85266), t124924, uint32_t(2)); }); }); Value d_57467 = ({ const Value t124925 = self; ({ const Value t124926[] = {Value((X_57461 + 1.0)), Value((-1.0))}; invoke(t124925, NM(91), SITE(85267), t124926, uint32_t(2)); }); });
if (((({ Value t124927 = get(c2_57466, NM(193), SITE(85268)); !equal(t124927, get(d_57467, NM(193), SITE(85269))); }) && !equal(get(c2_57466, NM(56), SITE(85270)), TX(28))) && !equal(get(d_57467, NM(56), SITE(85271)), TX(28)))) {
(void)({ Value t124932 = listed({listed({Value(X_57461), Value((({ Value t124931 = ({ const Value t124928[] = {({ const Value t124929 = w_57397; ({ const Value t124930[] = {Value(X_57461)}; invoke(t124929, NM(116), SITE(85272), t124930, uint32_t(1)); }); })}; call(G.base_236, undefined, t124928, uint32_t(1)); }); (num(t124931) - G.OURS_230); }) - 2.2))}), listed({Value(X_57461), Value(f9142(Value(X_57461), w_57397))})}); f9139(t124932, Value(0.055), Value(0.5), made(SHAPE(1512), {Value(1.0)}), out10_57396); });
}
}
}
}
} }
for (Walk t124933(get(N8_57400, NM(2858), SITE(85273))); t124933.next();) { Value b_57468 = t124933.now();
for (Walk t124934(listed({listed({Value(({ double t124939 = ({ Value t124938 = ({ const Value t124936[] = {Value(({ double t124937 = (num(get(b_57468, NM(77), SITE(85274))) - 5.0); (t124937 / G.STEP5_1341); }))}; call(G.floor4_1344, undefined, t124936, uint32_t(1)); }); (num(t124938) * G.STEP5_1341); }); (t124939 + G.STEP5_1341); })), Value(1.0)}), listed({Value(({ double t124941 = std::ceil(({ double t124940 = (num(get(b_57468, NM(75), SITE(85275))) - 5.0); (t124940 / G.STEP5_1341); })); (t124941 * G.STEP5_1341); })), Value((-1.0))})})); t124934.next();) { const Value t124935 = listOf(t124934.now()); Value X_57469 = element(t124935, 0.0); Value d_57470 = element(t124935, 1.0);
if ((less(X_57469, Value(S03_57399), 3) && less(X_57469, Value((S03_57399 + G.CELL7_1340)), 0))) {
{
(void)({ Value t124942 = listed({listed({X_57469, Value(f9141(X_57469, w_57397))}), listed({X_57469, Value(f9142(X_57469, w_57397))})}); f9139(t124942, Value(0.16), Value(0.42), made(SHAPE(1511), {Value(1.0), Value(1.0)}), out10_57396); });
(void)({ Value t124943 = listed({listed({add(X_57469, Value((0.22 * num(d_57470)))), Value(f9141(X_57469, w_57397))}), listed({add(X_57469, Value((0.22 * num(d_57470)))), Value(f9142(X_57469, w_57397))})}); f9139(t124943, Value(0.05), Value(1.35), made(SHAPE(1512), {Value(1.0)}), out10_57396); });
}
}
}
}
for (Walk t124944(({ const Value t124946[] = {w_57397, Value(S03_57399), Value((S03_57399 + G.CELL7_1340))}; call(G.holesOf_1360, undefined, t124946, uint32_t(3)); })); t124944.next();) { const Value t124945 = listOf(t124944.now()); Value X_57471 = element(t124945, 0.0); Value z_57472 = element(t124945, 1.0); Value r_57473 = element(t124945, 2.0);
{
Value id_57474 = ({ const Value t124947[] = {Value((num(X_57471) * 3.0))}; call(G.round5_1345, undefined, t124947, uint32_t(1)); });
(void)({ Value t124950 = ({ const Value t124948 = self; ({ const Value t124949[] = {X_57471, Value((num(z_57472) - G.OURS_230)), Value((num(r_57473) * 1.2)), Value(1.1), id_57474}; invoke(t124948, NM(1795), SITE(85276), t124949, uint32_t(5)); }); }); Value t124951 = listed({Value(1.1), Value(0.9), Value(0.74)}); f9138(t124950, t124951, made(SHAPE(1513), {Value(1.0), Value(1.0)}), out10_57396); });
(void)({ Value t124954 = ({ const Value t124952 = self; ({ const Value t124953[] = {X_57471, Value((num(z_57472) - G.OURS_230)), r_57473, Value(1.1), id_57474}; invoke(t124952, NM(1795), SITE(85277), t124953, uint32_t(5)); }); }); Value t124955 = listed({Value(0.58), Value(0.54), Value(0.5)}); f9138(t124954, t124955, made(SHAPE(1513), {Value(1.0), Value(1.0)}), out10_57396); });
}
}
Value k0_57414 = ({ const Value t124956 = self; ({ const Value t124957[] = {Value((S03_57399 + 25.0))}; invoke(t124956, NM(91), SITE(85278), t124957, uint32_t(1)); }); });
if (equal(get(k0_57414, NM(56), SITE(85279)), TX(194))) {
return out10_57396;
}
if (equal(get(k0_57414, NM(56), SITE(85280)), TX(28))) {
{
(void)({ const Value t124958 = self; ({ const Value t124959[] = {j_57395, Value(S03_57399), k0_57414, throwN_57411, area5_57405, line8_57406, near13_57408, far7_57409}; invoke(t124958, NM(1274), SITE(85281), t124959, uint32_t(8)); }); });
return out10_57396;
}
}
bool slabs2_57415 = (equal(get(k0_57414, NM(56), SITE(85282)), TX(32)) || equal(get(k0_57414, NM(56), SITE(85283)), TX(1751))); Value rate_57416 = get(k0_57414, NM(1590), SITE(85284)); bool fresh4_57417 = equal(get(k0_57414, NM(56), SITE(85285)), TX(4928)); bool plain11_57418 = (!equal(get(k0_57414, NM(56), SITE(85286)), TX(2114)) && !equal(get(k0_57414, NM(56), SITE(85287)), TX(1601))); Value D9_57419 = get(K_57398, NM(203), SITE(85288)); Value tar5_57420 = (slabs2_57415 ? Value(0.66) : D9_57419);
Value on13_57422 = Value(function(w9150, "on13", 2, {free4_57407, N8_57400}, 2));
if (stony_57401) {
return ({ ({ const Value t124960 = self; ({ const Value t124961[] = {j_57395, Value(S03_57399), k0_57414, throwN_57411, area5_57405, line8_57406, near13_57408, far7_57409, on13_57422}; invoke(t124960, NM(325), SITE(85289), t124961, uint32_t(9)); }); }); (out10_57396); });
}
if (slabs2_57415) {
{
(void)({ const Value t124962[] = {Value((2.2 * num(rate_57416))), Value(0.0), Value(function(w9151, "", 1, {Value(S03_57399), someLane_57413, on13_57422, k0_57414, area5_57405, w_57397, free4_57407, N8_57400, out10_57396, self}, 2))}; call(throwN_57411, undefined, t124962, uint32_t(3)); });
(void)({ const Value t124963[] = {Value((1.6 * num(rate_57416))), Value(1.0), Value(function(w9152, "", 1, {Value(S03_57399), someLane_57413, on13_57422, area5_57405, w_57397, free4_57407, N8_57400, out10_57396}, 2))}; call(throwN_57411, undefined, t124963, uint32_t(3)); });
}
} else {
{
(void)({ const Value t124964[] = {Value(({ double t124965 = (num(get(K_57398, NM(97), SITE(85290))) * num(rate_57416)); (t124965 * (truthy(town2_57404) ? 1.3 : 1.0)); })), Value(0.0), Value(function(w9153, "", 1, {Value(S03_57399), someLane_57413, on13_57422, area5_57405, w_57397, free4_57407, N8_57400, Value(fresh4_57417), D9_57419, out10_57396, self}, 2))}; call(throwN_57411, undefined, t124964, uint32_t(3)); });
(void)({ const Value t124966[] = {Value((plain11_57418 ? ({ double t124969 = ({ Value t124968 = get(K_57398, NM(2860), SITE(85291)); (num(t124968) * num(({ const Value t124967[] = {rate_57416, Value(0.2)}; call(G.max9_1347, undefined, t124967, uint32_t(2)); }))); }); (t124969 * (truthy(town2_57404) ? 2.0 : 0.8)); }) : 0.0)), Value(1.0), Value(function(w9154, "", 1, {Value(S03_57399), on13_57422, w_57397, near13_57408, far7_57409, area5_57405, free4_57407, N8_57400, Value(fresh4_57417), D9_57419, out10_57396}, 2))}; call(throwN_57411, undefined, t124966, uint32_t(3)); });
(void)({ const Value t124970[] = {Value((plain11_57418 ? ({ double t124973 = ({ Value t124972 = get(K_57398, NM(151), SITE(85292)); (num(t124972) * num(({ const Value t124971[] = {rate_57416, Value(0.3)}; call(G.max9_1347, undefined, t124971, uint32_t(2)); }))); }); (t124973 * (truthy(town2_57404) ? 2.4 : 1.0)); }) : 0.0)), Value(2.0), Value(function(w9155, "", 1, {Value(S03_57399), someLane_57413, on13_57422, area5_57405, w_57397, Value(fresh4_57417), D9_57419, free4_57407, N8_57400, out10_57396, self}, 2))}; call(throwN_57411, undefined, t124970, uint32_t(3)); });
(void)({ const Value t124974[] = {Value((plain11_57418 ? (num(get(K_57398, NM(2861), SITE(85293))) * num(rate_57416)) : 0.0)), Value(3.0), Value(function(w9156, "", 1, {Value(S03_57399), someLane_57413, on13_57422, area5_57405, j_57395, D9_57419, w_57397, free4_57407, N8_57400, out10_57396, self}, 2))}; call(throwN_57411, undefined, t124974, uint32_t(3)); });
(void)({ const Value t124975[] = {Value((plain11_57418 ? ({ Value t124977 = ({ const Value t124976 = get(K_57398, NM(1081), SITE(85294)); truthy(t124976) ? t124976 : Value(0.0); }); (num(t124977) * num((less(rate_57416, Value(0.7), 1) ? rate_57416 : Value(0.0)))); }) : 0.0)), Value(4.0), Value(function(w9157, "", 1, {Value(S03_57399), far7_57409, near13_57408, j_57395, on13_57422, area5_57405, w_57397, free4_57407, N8_57400, out10_57396, self}, 2))}; call(throwN_57411, undefined, t124975, uint32_t(3)); });
double wide4_57489 = (equal(get(self, NM(49), SITE(85295)), TX(34)) ? 0.085 : 0.065);
(void)({ const Value t124978[] = {Value((plain11_57418 ? (num(get(K_57398, NM(1808), SITE(85296))) * num(rate_57416)) : 0.0)), Value(5.0), Value(function(w9158, "", 1, {Value(S03_57399), on13_57422, w_57397, far7_57409, near13_57408, j_57395, line8_57406, Value(wide4_57489), free4_57407, N8_57400, out10_57396, self}, 2))}; call(throwN_57411, undefined, t124978, uint32_t(3)); });
(void)({ const Value t124979[] = {Value((plain11_57418 ? (num(get(K_57398, NM(366), SITE(85297))) * num(rate_57416)) : 0.0)), Value(6.0), Value(function(w9159, "", 1, {Value(S03_57399), someLane_57413, on13_57422, j_57395, line8_57406, Value(wide4_57489), w_57397, free4_57407, N8_57400, out10_57396, self}, 2))}; call(throwN_57411, undefined, t124979, uint32_t(3)); });
Value g1_57490 = (equal(Value(kindOf(get(region2_57403, NM(364), SITE(85301)))), TX(111)) ? ({ const Value t124980 = region2_57403; ({ const Value t124981[] = {Value(Jmod(num(get(w_57397, NM(351), SITE(85298))), 365.0))}; invoke(t124980, NM(364), SITE(85299), t124981, uint32_t(1)); }); }) : get(region2_57403, NM(364), SITE(85300))); Value g0_57491 = ({ const Value t124983 = g1_57490; truthy(t124983) ? t124983 : ({ const Value t124982[] = {get(w_57397, NM(78), SITE(85302)), region2_57403}; call(G.soilOf_256, undefined, t124982, uint32_t(2)); }); }); Value S0__57492 = ({ const Value t124984[] = {get(w_57397, NM(78), SITE(85303)), region2_57403}; call(G.soilOf_256, undefined, t124984, uint32_t(2)); }); Value rubble2_57494 = f9160(({ const Value t124985 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t124986[] = {Value(function(w9162, "", 1, {k0_57414, S0__57492, g0_57491}, 2))}; invoke(t124985, NM(16), SITE(85304), t124986, uint32_t(1)); }); }), k0_57414); bool rail3_57495 = less(get(({ const Value t124987 = w_57397; ({ const Value t124988[] = {Value((S03_57399 + 25.0))}; invoke(t124987, NM(116), SITE(85305), t124988, uint32_t(1)); }); }), NM(505), SITE(85306)), Value(0.3), 1);
(void)({ const Value t124989[] = {Value((((plain11_57418 && !truthy(town2_57404)) && !rail3_57495) ? (num(({ const Value t124990 = get(K_57398, NM(187), SITE(85307)); truthy(t124990) ? t124990 : Value(0.0); })) * num(rate_57416)) : 0.0)), Value(7.0), Value(function(w9163, "", 1, {Value(S03_57399), on13_57422, near13_57408, far7_57409, j_57395, area5_57405, rubble2_57494, free4_57407, N8_57400, out10_57396, self}, 2))}; call(throwN_57411, undefined, t124989, uint32_t(3)); });
}
}
{
bool rail3_57562 = less(get(({ const Value t124991 = w_57397; ({ const Value t124992[] = {Value((S03_57399 + 25.0))}; invoke(t124991, NM(116), SITE(85308), t124992, uint32_t(1)); }); }), NM(505), SITE(85309)), Value(0.3), 1); Value own8_57563 = ({ const Value t124993[] = {get(w_57397, NM(78), SITE(85310)), region2_57403}; call(G.soilOf_256, undefined, t124993, uint32_t(2)); }); Value dusty2_57564 = ({ const Value t124994 = listed({Value(214.0), Value(196.0), Value(160.0)}); ({ const Value t124995[] = {Value(function(w9165, "", 2, {own8_57563, k0_57414}, 2))}; invoke(t124994, NM(16), SITE(85311), t124995, uint32_t(1)); }); });
if (truthy(({ const Value t124997 = ({ const Value t124996 = get(K_57398, NM(189), SITE(85312)); !truthy(t124996) ? t124996 : Value(plain11_57418); }); !truthy(t124997) ? t124997 : Value(!truthy(town2_57404)); }))) {
(void)({ const Value t124998[] = {Value((({ Value t124999 = get(K_57398, NM(189), SITE(85313)); (num(t124999) * (0.4 + (num(rate_57416) * 0.5))); }) * (rail3_57562 ? 0.4 : 1.0))), Value(8.0), Value(function(w9166, "", 1, {Value(S03_57399), on13_57422, near13_57408, far7_57409, j_57395, area5_57405, dusty2_57564, free4_57407, N8_57400, out10_57396, self}, 2))}; call(throwN_57411, undefined, t124998, uint32_t(3)); });
}
}
(void)({ const Value t125000[] = {Value(({ double t125002 = (num(({ const Value t125001 = get(K_57398, NM(2196), SITE(85314)); truthy(t125001) ? t125001 : Value(0.0); })) * 0.7); (t125002 * (truthy(town2_57404) ? 1.6 : 1.0)); })), Value(9.0), Value(function(w9168, "", 1, {Value(S03_57399), someLane_57413, on13_57422, area5_57405, j_57395, Value(slabs2_57415), w_57397, free4_57407, N8_57400, out10_57396, self}, 2))}; call(throwN_57411, undefined, t125000, uint32_t(3)); });
(void)({ const Value t125003 = self; ({ const Value t125004[] = {j_57395, Value(S03_57399), K_57398, throwN_57411, on13_57422, line8_57406, someLane_57413}; invoke(t125003, NM(2862), SITE(85315), t125004, uint32_t(7)); }); });
(void)({ const Value t125005 = self; ({ const Value t125006[] = {N8_57400, Value(S03_57399), line8_57406, area5_57405}; invoke(t125005, NM(809), SITE(85316), t125006, uint32_t(4)); }); });
return out10_57396;
}
// gaps 46652
Value w9187(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_57700 = c[0]; Value k_57701 = c[1]; 
return ({ const Value t125489 = self; ({ const Value t125490[] = {get(self, NM(633), SITE(85432)), add(Value((num(j_57700) * 16.0)), k_57701), Value(function(w9188, "", 0, {j_57700, k_57701, self}, 2)), Value(700.0)}; invoke(t125489, NM(638), SITE(85433), t125490, uint32_t(4)); }); });
}
// nlc 47331
Value w9255(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58311 = c[0]; Value ph_58312 = c[1]; 
Value s0_58313 = ({ const Value t126259[] = {s2_58311, Value(7.0)}; call(G.hash_226, undefined, t126259, uint32_t(2)); }); Value s1_58314 = ({ const Value t126260[] = {s2_58311, Value(8.0)}; call(G.hash_226, undefined, t126260, uint32_t(2)); });
return Value(function(w9256, "", 3, {s0_58313, s1_58314, ph_58312}, 2));
}
// work 48060
Value w9287(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Heaven_58365 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
if (!truthy(call(G.DOM8_1437, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
Value rush2_58434 = get(_Heaven_58365->v, NM(949), SITE(85812));
double left_58435 = (truthy(rush2_58434) ? 300000.0 : (({ Value t126588 = get(self, NM(115), SITE(85814)); less(t126588, ({ const Value t126587 = get(self, NM(2605), SITE(85815)); truthy(t126587) ? t126587 : Value(0.0); }), 0); }) ? (2.5 * G.START2_1434) : (({ Value t126586 = get(self, NM(115), SITE(85813)); less(t126586, Value(G.WARM7_1435), 0); }) ? G.START2_1434 : G.STEADY_1433))); double guard2_58436 = 0.0;
while ((less(get(self, NM(2871), SITE(85816)), Value(0.0), 1) && (left_58435 > 0.0))) {
{
(void)call(G.tileRow_1376, undefined, nullptr, uint32_t(0));
({ const Value t126589 = self; const Value t126591 = get(t126589, NM(2871), SITE(85817)); const double t126592 = (num(t126591) - 1.0); set(t126589, NM(2871), Value(t126592), SITE(85818)); t126592; });
(void)(left_58435 = (left_58435 - 420.0));
}
}
if (truthy(get(self, NM(2871), SITE(85819)))) {
{
(void)({ const bool t126593 = true; set(self, NM(923), Value(t126593), SITE(85820)); t126593; });
return undefined;
}
}
if ((!truthy(get(self, NM(1915), SITE(85821))) && !truthy(get(self, NM(2870), SITE(85822))))) {
{
for (Walk t126594(({ const Value t126595 = get(self, NM(440), SITE(85823)); invoke(t126595, NM(1296), SITE(85824), nullptr, uint32_t(0)); })); t126594.next();) { Value q2_58437 = t126594.now();
if (truthy(({ const Value t126603 = ({ const Value t126601 = ({ const Value t126599 = ({ const Value t126597 = ({ const Value t126596 = get(q2_58437, NM(95), SITE(85825)); !truthy(t126596) ? t126596 : Value(!truthy(get(q2_58437, NM(96), SITE(85826)))); }); !truthy(t126597) ? t126597 : get(q2_58437, NM(675), SITE(85827)); }); !truthy(t126599) ? t126599 : Value(({ Value t126598 = get(q2_58437, NM(2876), SITE(85828)); less(t126598, Value((num(get(self, NM(115), SITE(85829))) - 1.0)), 3); })); }); !truthy(t126601) ? t126601 : Value((({ Value t126600 = get(self, NM(123), SITE(85830)); (num(t126600) - num(get(q2_58437, NM(1204), SITE(85831)))); }) > 1.5)); }); !truthy(t126603) ? t126603 : Value(({ Value t126602 = get(self, NM(1444), SITE(85832)); less(t126602, Value((G.MOST6_1436 * 0.8)), 0); })); }))) {
{
(void)({ const Value t126605 = made(SHAPE(1542), {q2_58437, Value(true), ({ const Value t126604[] = {get(q2_58437, NM(56), SITE(85833)), get(q2_58437, NM(619), SITE(85834)), get(q2_58437, NM(1153), SITE(85835)), get(q2_58437, NM(106), SITE(85836)), add(get(q2_58437, NM(2645), SITE(85837)), Value(1.0)), get(q2_58437, NM(221), SITE(85838))}; call(G.shape4_6131, undefined, t126604, uint32_t(6)); })}); set(self, NM(1915), t126605, SITE(85839)); t126605; });
break;
}
}
}
}
}
if (truthy(({ const bool t126606 = !truthy(get(self, NM(1915), SITE(85840))); !t126606 ? Value(t126606) : get(self, NM(2870), SITE(85841)); }))) {
{
Value q2_58438 = get(self, NM(2870), SITE(85842));
(void)({ const Value t126608 = made(SHAPE(1543), {q2_58438, ({ const Value t126607[] = {get(q2_58438, NM(56), SITE(85843)), get(q2_58438, NM(619), SITE(85844)), get(q2_58438, NM(1153), SITE(85845)), get(q2_58438, NM(106), SITE(85846)), get(q2_58438, NM(2645), SITE(85847)), get(q2_58438, NM(221), SITE(85848))}; call(G.shape4_6131, undefined, t126607, uint32_t(6)); })}); set(self, NM(1915), t126608, SITE(85849)); t126608; });
}
}
if (truthy(({ const bool t126609 = !truthy(get(self, NM(2869), SITE(85850))); !t126609 ? Value(t126609) : get(self, NM(385), SITE(85851)); }))) {
(void)({ const Value t126610 = made(SHAPE(1540), {get(self, NM(385), SITE(85852)), Value(0.0)}); set(self, NM(2869), t126610, SITE(85853)); t126610; });
}
if (truthy(get(self, NM(2869), SITE(85854)))) {
{
Value d_58439 = get(self, NM(2869), SITE(85855)); Value q2_58440 = get(d_58439, NM(554), SITE(85856)); double all6_58441 = ({ Value t126611 = get(q2_58440, NM(619), SITE(85857)); (num(t126611) * num(get(q2_58440, NM(1153), SITE(85858)))); });
if (!truthy(get(d_58439, NM(1149), SITE(85859)))) {
{
(void)({ const Value t126612 = self; ({ const Value t126613[] = {q2_58440}; invoke(t126612, NM(239), SITE(85860), t126613, uint32_t(1)); }); });
(void)({ const Value t126614 = get(self, NM(2872), SITE(85861)); set(d_58439, NM(2872), t126614, SITE(85862)); t126614; });
(void)({ const Value t126617 = ({ const Value t126615 = self; ({ const Value t126616[] = {q2_58440}; invoke(t126615, NM(700), SITE(85863), t126616, uint32_t(1)); }); }); set(d_58439, NM(1149), t126617, SITE(85864)); t126617; });
(void)({ const Value t126621 = (truthy(get(q2_58440, NM(96), SITE(85869))) ? ({ const Value t126618[] = {Value(({ double t126620 = ({ Value t126619 = get(self, NM(123), SITE(85865)); (num(t126619) - num(get(q2_58440, NM(100), SITE(85866)))); }); (t126620 / num(get(get(q2_58440, NM(841), SITE(85867)), NM(304), SITE(85868)))); }))}; call(G.clamp4_222, undefined, t126618, uint32_t(1)); }) : Value(0.0)); set(d_58439, NM(853), t126621, SITE(85870)); t126621; });
}
}
double to_58442 = Jmin(all6_58441, num(({ Value t126627 = get(d_58439, NM(110), SITE(85871)); add(t126627, Value(({ double t126626 = (truthy(({ const Value t126624 = rush2_58434; truthy(t126624) ? t126624 : Value(({ Value t126623 = get(self, NM(115), SITE(85872)); less(t126623, ({ const Value t126622 = get(self, NM(2605), SITE(85873)); truthy(t126622) ? t126622 : Value(0.0); }), 0); })); })) ? all6_58441 : 0.0); Jmax(t126626, (({ Value t126625 = get(self, NM(115), SITE(85874)); less(t126625, Value(G.WARM7_1435), 0); }) ? 120000.0 : 34000.0)); }))); })));
if (truthy(get(d_58439, NM(1149), SITE(85875)))) {
(void)({ const Value t126628[] = {get(q2_58440, NM(95), SITE(85876)), get(q2_58440, NM(96), SITE(85877)), get(d_58439, NM(853), SITE(85878)), get(get(d_58439, NM(1149), SITE(85879)), NM(629), SITE(85880)), get(self, NM(2872), SITE(85881)), get(self, NM(1714), SITE(85882)), get(d_58439, NM(110), SITE(85883)), Value(to_58442)}; call(G.tint3_6132, undefined, t126628, uint32_t(8)); });
}
(void)(left_58435 = ({ double t126629 = left_58435; (t126629 - ((to_58442 - num(get(d_58439, NM(110), SITE(85884)))) * 0.012)); }));
(void)({ const double t126630 = to_58442; set(d_58439, NM(110), Value(t126630), SITE(85885)); t126630; });
if ((to_58442 >= all6_58441)) {
{
(void)({ const Value t126631 = self; ({ const Value t126632[] = {q2_58440, d_58439}; invoke(t126631, NM(1034), SITE(85886), t126632, uint32_t(2)); }); });
(void)({ const Value t126633 = null; set(self, NM(2869), t126633, SITE(85887)); t126633; });
}
}
}
}
while (truthy(({ const Value t126636 = ({ const Value t126634 = get(self, NM(1915), SITE(85888)); !truthy(t126634) ? t126634 : Value((left_58435 > 0.0)); }); !truthy(t126636) ? t126636 : Value((({ const double t126635 = guard2_58436; guard2_58436 = (t126635 + 1.0); t126635; }) < 4000.0)); }))) {
{
Value j_58443 = get(self, NM(1915), SITE(85889)); Value r_58444 = ({ const Value t126637 = get(j_58443, NM(236), SITE(85890)); invoke(t126637, NM(494), SITE(85891), nullptr, uint32_t(0)); });
if (!truthy(get(r_58444, NM(860), SITE(85892)))) {
{
(void)(left_58435 = ({ double t126639 = left_58435; (t126639 - ({ Value t126638 = get(r_58444, NM(495), SITE(85893)); (num(t126638) * num(get(get(get(j_58443, NM(554), SITE(85894)), NM(841), SITE(85895)), NM(525), SITE(85896)))); })); }));
continue;
}
}
Value q2_58445 = get(j_58443, NM(554), SITE(85897));
(void)({ const Value t126640 = self; const Value t126642 = get(t126640, NM(1444), SITE(85898)); const Value t126643 = add(t126642, Value(({ Value t126644 = get(q2_58445, NM(619), SITE(85899)); (num(t126644) * num(get(q2_58445, NM(1153), SITE(85900)))); }))); set(t126640, NM(1444), t126643, SITE(85901)); t126643; });
if (truthy(get(j_58443, NM(494), SITE(85902)))) {
{
(void)({ const Value t126645 = get(r_58444, NM(495), SITE(85903)); set(q2_58445, NM(96), t126645, SITE(85904)); t126645; });
(void)({ const Value t126646 = get(self, NM(123), SITE(85905)); set(q2_58445, NM(100), t126646, SITE(85906)); t126646; });
}
} else {
{
(void)({ const Value t126647 = get(r_58444, NM(495), SITE(85907)); set(q2_58445, NM(95), t126647, SITE(85908)); t126647; });
(void)({ const Value t126648 = get(self, NM(115), SITE(85909)); set(q2_58445, NM(53), t126648, SITE(85910)); t126648; });
}
}
(void)({ const Value t126649 = null; set(self, NM(1915), t126649, SITE(85911)); t126649; });
}
}
(void)({ const bool t126654 = !!truthy(({ const Value t126653 = ({ const Value t126651 = ({ const Value t126650 = get(self, NM(2870), SITE(85912)); truthy(t126650) ? t126650 : get(self, NM(2869), SITE(85913)); }); truthy(t126651) ? t126651 : get(self, NM(385), SITE(85914)); }); truthy(t126653) ? t126653 : ({ const Value t126652 = get(self, NM(1915), SITE(85915)); !truthy(t126652) ? t126652 : Value(!truthy(get(get(self, NM(1915), SITE(85916)), NM(494), SITE(85917)))); }); })); set(self, NM(923), Value(t126654), SITE(85918)); t126654; });
(void)({ const Value t126655 = null; set(self, NM(2870), t126655, SITE(85919)); t126655; });
(void)({ const double t126656 = 0.0; set(self, NM(2314), Value(t126656), SITE(85920)); t126656; });
(void)({ const Value t126657 = null; set(self, NM(385), t126657, SITE(85921)); t126657; });
(void)({ const double t126658 = 0.0; set(self, NM(1136), Value(t126658), SITE(85922)); t126658; });
if (((Jmod(num(get(self, NM(115), SITE(85923))), 40.0) == 0.0) || ({ Value t126659 = get(self, NM(1444), SITE(85924)); less(t126659, Value(G.MOST6_1436), 1); }))) {
{
for (Walk t126660(get(self, NM(440), SITE(85925))); t126660.next();) { const Value t126661 = listOf(t126660.now()); Value k_58446 = element(t126661, 0.0); Value q2_58447 = element(t126661, 1.0);
if (({ Value t126664 = get(q2_58447, NM(2876), SITE(85926)); less(t126664, Value(({ Value t126663 = get(self, NM(115), SITE(85927)); (num(t126663) - (({ Value t126662 = get(self, NM(1444), SITE(85928)); less(t126662, Value(G.MOST6_1436), 1); }) ? 2.0 : 260.0)); })), 0); })) {
(void)({ const Value t126665 = self; ({ const Value t126666[] = {k_58446, q2_58447}; invoke(t126665, NM(913), SITE(85929), t126666, uint32_t(2)); }); });
}
}
}
}
return undefined;
}
// news 48700
Value w9313(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_58559 = c[0]; 
(void)({ const Value t126984 = d_58559; set(self, NM(790), t126984, SITE(86230)); t126984; });
if (({ Value t126985 = get(self, NM(2883), SITE(86231)); equal(t126985, Value(G.LIVE2_1443)); })) {
(void)({ const Value t126986 = self; ({ const Value t126987[] = {(truthy(d_58559) ? TX(6935) : TX(3223)), Value((truthy(get(self, NM(1273), SITE(86232))) ? 0.0 : 20.0))}; invoke(t126986, NM(363), SITE(86233), t126987, uint32_t(2)); }); });
}
return undefined;
}
// line 48705
Value w9314(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (({ Value t126988 = get(self, NM(2883), SITE(86234)); equal(t126988, Value(G.LIVE2_1443)); })) {
return (truthy(get(self, NM(790), SITE(86241))) ? glue({get(get(self, NM(929), SITE(86235)), NM(64), SITE(86236)), TX(6947), Value(Jround(num(get(get(self, NM(790), SITE(86237)), NM(104), SITE(86238))))), TX(6948), G.CREDIT_1453}) : glue({TX(6949), get(get(self, NM(929), SITE(86239)), NM(64), SITE(86240)), TX(6950), G.CREDIT_1453}));
}
Value n3_58560 = get(self, NM(939), SITE(86242)); Value T4_58561 = ({ const Value t126992 = ({ Value t126990; t126990 = ({ const Value t126991 = get(self, NM(1271), SITE(86243)); if (t126991.none()) goto L126989; get(t126991, NM(104), SITE(86244)); }); L126989: t126990; }); !t126992.none() ? t126992 : Value(10.0); });
if ((((equal(n3_58560, TX(6951)) || equal(n3_58560, TX(6942))) || equal(n3_58560, TX(6937))) && less(get(self, NM(508), SITE(86245)), Value(14.0), 1))) {
return TX(6952);
}
if ((equal(n3_58560, TX(6943)) && !truthy(get(self, NM(478), SITE(86246))))) {
return TX(6953);
}
return (({ Value t126993 = get(self, NM(2883), SITE(86248)); equal(t126993, Value(G.RANDOM_1444)); }) ? get(self, NM(64), SITE(86247)) : TX(2));
}
// tell 49063
Value w9330(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value send2_58695 = c[0]; Value t127645 = c[1]; if (t127645.undef()) t127645 = Value(object()); const Value t127646 = t127645; needObject(t127646); Value t127647 = get(t127646, NM(249), SITE(86841)); if (t127647.undef()) t127647 = Value(0.0); Value roof4_58696 = t127647; Value t127648 = get(t127646, NM(2778), SITE(86842)); if (t127648.undef()) t127648 = Value(false); Value easy2_58697 = t127648; Value volume_58698 = get(t127646, NM(2329), SITE(86843)); Value t127649 = get(t127646, NM(2168), SITE(86844)); if (t127649.undef()) t127649 = null; Value as_58699 = t127649; 
Value o_58700 = ({ const Value t127650 = as_58699; truthy(t127650) ? t127650 : get(self, NM(1271), SITE(86845)); });
if (!truthy(o_58700)) {
return undefined;
}
Value g_58701 = (truthy(as_58699) ? Value(0.0) : ({ const Value t127651 = self; invoke(t127651, NM(2913), SITE(86846), nullptr, uint32_t(0)); })); Value L3_58702 = listed({listed({Value(90.0), Value(({ Value t127653 = ({ const Value t127652 = get(o_58700, NM(2906), SITE(86847)); truthy(t127652) ? t127652 : Value(0.0); }); (num(t127653) * (1.0 - (0.45 * num(g_58701)))); })), Value(0.01)}), listed({Value(91.0), Value(({ Value t127655 = ({ const Value t127654 = get(o_58700, NM(2879), SITE(86848)); truthy(t127654) ? t127654 : Value(0.0); }); (num(t127655) * (1.0 - (0.8 * num(g_58701)))); })), Value(0.01)}), listed({Value(92.0), ({ const Value t127656 = (truthy(as_58699) ? get(as_58699, NM(1857), SITE(86849)) : get(self, NM(2909), SITE(86850))); truthy(t127656) ? t127656 : Value(0.0); }), Value(0.04)}), listed({Value(93.0), Value(({ Value t127659 = ({ const Value t127657 = get(o_58700, NM(103), SITE(86851)); truthy(t127657) ? t127657 : Value(0.0); }); (num(t127659) * (1.0 - num(({ const Value t127658 = get(o_58700, NM(889), SITE(86852)); truthy(t127658) ? t127658 : Value(0.0); })))); })), Value(0.01)}), listed({Value(94.0), ({ const Value t127660 = get(o_58700, NM(1255), SITE(86853)); truthy(t127660) ? t127660 : Value(0.0); }), Value(0.01)}), listed({Value(95.0), ({ const Value t127661 = get(o_58700, NM(189), SITE(86854)); truthy(t127661) ? t127661 : Value(0.0); }), Value(0.01)}), listed({Value(96.0), ({ const Value t127662 = get(o_58700, NM(84), SITE(86855)); truthy(t127662) ? t127662 : Value(0.0); }), Value(0.3)}), listed({Value(97.0), ({ const Value t127663[] = {Value(({ Value t127667 = ({ const Value t127664 = get(o_58700, NM(1256), SITE(86856)); truthy(t127664) ? t127664 : Value(0.0); }); (num(t127667) * num(({ const Value t127665[] = {Value((num(({ const Value t127666 = get(o_58700, NM(319), SITE(86857)); truthy(t127666) ? t127666 : Value(0.0); })) / 12.0)), Value(0.0), Value(1.6)}; call(G.clamp4_222, undefined, t127665, uint32_t(3)); }))); }))}; call(G.clamp4_222, undefined, t127663, uint32_t(1)); }), Value(0.02)}), listed({Value(99.0), (truthy(get(o_58700, NM(453), SITE(86858))) ? Value(1.0) : roof4_58696), Value(0.02)}), listed({Value(100.0), Value((truthy(easy2_58697) ? 0.5 : 1.0)), Value(0.01)}), listed({Value(101.0), (truthy(as_58699) ? Value(0.0) : ({ const Value t127668 = self; invoke(t127668, NM(2912), SITE(86859), nullptr, uint32_t(0)); })), Value(0.01)}), listed({Value(104.0), Value(({ Value t127671 = ({ const Value t127669 = get(o_58700, NM(103), SITE(86860)); truthy(t127669) ? t127669 : Value(0.0); }); (num(t127671) * num(({ const Value t127670 = get(o_58700, NM(889), SITE(86861)); truthy(t127670) ? t127670 : Value(0.0); }))); })), Value(0.01)}), listed({Value(105.0), (truthy(get(self, NM(276), SITE(86863))) ? Value(0.0) : ({ const Value t127672 = get(o_58700, NM(319), SITE(86862)); truthy(t127672) ? t127672 : Value(0.0); })), Value(0.3)}), listed({Value(106.0), (truthy(as_58699) ? Value(0.0) : ({ const Value t127673 = get(self, NM(2316), SITE(86864)); truthy(t127673) ? t127673 : Value(0.0); })), Value(0.01)}), listed({Value(107.0), (truthy(as_58699) ? Value(0.0) : ({ const Value t127674 = get(self, NM(2910), SITE(86865)); truthy(t127674) ? t127674 : Value(0.0); })), Value(0.04)})});
if (truthy(as_58699)) {
(void)({ const Value t127675 = L3_58702; ({ const Value t127676[] = {listed({Value(102.0), ({ const Value t127677 = get(as_58699, NM(541), SITE(86866)); truthy(t127677) ? t127677 : Value(0.0); }), Value(0.3)}), listed({Value(103.0), ({ const Value t127678 = get(as_58699, NM(490), SITE(86867)); !t127678.none() ? t127678 : Value(20.0); }), Value(0.5)})}; invoke(t127675, NM(2), SITE(86868), t127676, uint32_t(2)); }); });
}
if (!equal(volume_58698, ({ 0.0; undefined; }))) {
(void)({ const Value t127679 = L3_58702; ({ const Value t127680[] = {listed({Value(98.0), volume_58698, Value(0.01)})}; invoke(t127679, NM(2), SITE(86869), t127680, uint32_t(1)); }); });
}
for (Walk t127681(L3_58702); t127681.next();) { const Value t127682 = listOf(t127681.now()); Value k_58703 = element(t127682, 0.0); Value v_58704 = element(t127682, 1.0); Value e_58705 = element(t127682, 2.0);
if (((({ Value t127683 = element(G.TOLD2_1464, k_58703); equal(t127683, ({ 0.0; undefined; })); }) || less(Value(std::fabs((num(element(G.TOLD2_1464, k_58703)) - num(v_58704)))), e_58705, 3)) || (equal(v_58704, Value(0.0)) && !equal(element(G.TOLD2_1464, k_58703), Value(0.0))))) {
{
(void)({ const Value t127684 = v_58704; put(G.TOLD2_1464, k_58703, t127684); t127684; });
(void)({ const Value t127685[] = {k_58703, Value(num(({ const Value t127686 = v_58704; ({ const Value t127687[] = {Value(3.0)}; invoke(t127686, NM(174), SITE(86870), t127687, uint32_t(1)); }); })))}; call(send2_58695, undefined, t127685, uint32_t(2)); });
}
}
}
return undefined;
}
// wake 50703
Value w9469(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59613 = c[0]; Value X_59614 = c[1]; Value Y_59615 = c[2]; Value m3_59616 = c[3]; Value len2_59617 = c[4]; 
const Value t130047 = K_59613; needObject(t130047); Value c2_59618 = get(t130047, NM(128), SITE(88818)); Value css12_59619 = get(t130047, NM(233), SITE(88819)); Value mixc16_59620 = get(t130047, NM(234), SITE(88820)); Value L3_59621 = get(t130047, NM(171), SITE(88821)); Value here3_59622 = get(t130047, NM(120), SITE(88822)); Value v_59623 = get(t130047, NM(167), SITE(88823)); Value WHITE32_59624 = get(t130047, NM(1023), SITE(88824)); Value time_59625 = get(t130047, NM(123), SITE(88825)); Value LAMP7_59626 = get(t130047, NM(1330), SITE(88826)); Value W8_59627 = get(self, NM(770), SITE(88827)); Value mm_59628 = ({ const Value t130048 = get(W8_59627, NM(2909), SITE(88828)); truthy(t130048) ? t130048 : Value(0.0); }); Value cloud2_59629 = ({ const Value t130049[] = {get(L3_59621, NM(274), SITE(88829)), WHITE32_59624, Value((0.3 + (0.2 * num(get(L3_59621, NM(263), SITE(88830))))))}; call(mixc16_59620, undefined, t130049, uint32_t(3)); }); Value fast_59630 = ({ const Value t130050[] = {Value((num(v_59623) / 32.0))}; call(G.clamp4_222, undefined, t130050, uint32_t(1)); });
if (truthy(get(here3_59622, NM(453), SITE(88831)))) {
return undefined;
}
(void)({ LAMP7_59626; undefined; });
if (((less(get(here3_59622, NM(488), SITE(88832)), Value(0.25), 1) && less(get(L3_59621, NM(203), SITE(88833)), Value(0.02), 1)) && less(get(K_59613, NM(1314), SITE(88834)), Value(0.02), 1))) {
(void)({ const Value t130051 = self; ({ const Value t130052[] = {K_59613, add(X_59614, Value(((num(len2_59617) * 0.46) * num(m3_59616)))), Value((num(X_59614) - ((num(len2_59617) * 0.46) * num(m3_59616)))), Y_59615, m3_59616}; invoke(t130051, NM(1098), SITE(88835), t130052, uint32_t(5)); }); });
}
if (less(v_59623, Value(3.0), 0)) {
return undefined;
}
Value deep4_59631 = ({ const Value t130053[] = {Value(((num(mm_59628) - 1.2) / 5.0))}; call(G.clamp4_222, undefined, t130053, uint32_t(1)); });
(void)({ const double t130056 = Jmax(({ Value t130055 = ({ const Value t130054 = get(self, NM(858), SITE(88836)); truthy(t130054) ? t130054 : Value(0.0); }); (num(t130055) * std::exp(((-num(get(self, NM(2413), SITE(88837)))) * 5.0))); }), num(deep4_59631)); set(self, NM(858), Value(t130056), SITE(88838)); t130056; });
if ((less(get(here3_59622, NM(488), SITE(88839)), Value(0.3), 1) && less(get(here3_59622, NM(2906), SITE(88840)), Value(0.5), 0))) {
{ double j_59632 = 0.0;
for (; (j_59632 < 5.0); (j_59632 = (j_59632 + 1.0))) {
{
Value go4_59633 = ({ double t130061 = ({ double t130059 = (num(time_59625) * 2.3); (t130059 * (0.8 + (0.4 * num(({ const Value t130058[] = {Value(j_59632), Value(94.0)}; call(G.hash_226, undefined, t130058, uint32_t(2)); }))))); }); add(Value(t130061), ({ const Value t130060[] = {Value(j_59632), Value(95.0)}; call(G.hash_226, undefined, t130060, uint32_t(2)); })); }); Value u_59634 = ({ const Value t130062[] = {go4_59633}; call(G.frac2_1478, undefined, t130062, uint32_t(1)); }); Value w_59635 = ({ const Value t130063[] = {Value(j_59632), Value(96.0), Value(std::floor(num(go4_59633)))}; call(G.hash_226, undefined, t130063, uint32_t(3)); });
(void)({ double t130071 = (num(X_59614) - (({ double t130064 = (num(len2_59617) * 0.4); (t130064 + ((num(u_59634) * num(v_59623)) * 0.17)); }) * num(m3_59616))); double t130072 = (num(Y_59615) - (({ double t130065 = (0.12 + (0.16 * num(w_59635))); (t130065 + ((0.3 + (0.5 * num(w_59635))) * num(u_59634))); }) * num(m3_59616))); double t130073 = (num(({ double t130067 = ({ double t130066 = (0.5 + (0.4 * num(w_59635))); (t130066 + (num(add(Value(1.1), w_59635)) * num(u_59634))); }); add(Value(t130067), get(self, NM(858), SITE(88841))); })) * num(m3_59616)); double t130074 = (({ double t130068 = (0.35 + (0.75 * num(u_59634))); (t130068 + (0.5 * num(get(self, NM(858), SITE(88842))))); }) * num(m3_59616)); f1760(c2_59618, Value(t130071), Value(t130072), Value(t130073), Value(t130074), cloud2_59629, Value(({ double t130070 = (({ double t130069 = (0.3 + (0.3 * num(get(self, NM(858), SITE(88843))))); (t130069 * (1.0 - num(u_59634))); }) * num(fast_59630)); (t130070 * num(get(here3_59622, NM(488), SITE(88844)))); }))); });
}
} }
}
if ((less(get(here3_59622, NM(2906), SITE(88845)), Value(0.15), 1) || less(get(here3_59622, NM(665), SITE(88846)), Value(0.12), 1))) {
{
Value col_59636 = (less(get(here3_59622, NM(2906), SITE(88850)), Value(0.15), 1) ? ({ const Value t130075[] = {get(L3_59621, NM(78), SITE(88847)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.25 + (0.7 * num(get(L3_59621, NM(263), SITE(88848))))))}; call(mixc16_59620, undefined, t130075, uint32_t(3)); }) : ({ const Value t130076 = L3_59621; ({ const Value t130077[] = {listed({Value(204.0), Value(160.0), Value(108.0)})}; invoke(t130076, NM(267), SITE(88849), t130077, uint32_t(1)); }); })); Value a2_59637 = (less(get(here3_59622, NM(2906), SITE(88853)), Value(0.15), 1) ? get(here3_59622, NM(2906), SITE(88851)) : get(here3_59622, NM(665), SITE(88852)));
{ double j_59638 = 0.0;
for (; (j_59638 < 6.0); (j_59638 = (j_59638 + 1.0))) {
{
Value go4_59639 = ({ double t130082 = ({ double t130080 = (num(time_59625) * 1.6); (t130080 * (0.8 + (0.4 * num(({ const Value t130079[] = {Value(j_59638), Value(97.0)}; call(G.hash_226, undefined, t130079, uint32_t(2)); }))))); }); add(Value(t130082), ({ const Value t130081[] = {Value(j_59638), Value(98.0)}; call(G.hash_226, undefined, t130081, uint32_t(2)); })); }); Value u_59640 = ({ const Value t130083[] = {go4_59639}; call(G.frac2_1478, undefined, t130083, uint32_t(1)); }); Value w_59641 = ({ const Value t130084[] = {Value(j_59638), Value(99.0), Value(std::floor(num(go4_59639)))}; call(G.hash_226, undefined, t130084, uint32_t(3)); });
(void)({ double t130089 = (num(X_59614) - (({ double t130085 = (num(len2_59617) * 0.42); (t130085 + ((num(u_59640) * num(v_59623)) * 0.24)); }) * num(m3_59616))); double t130090 = (num(Y_59615) - (({ double t130086 = (0.12 + (0.16 * num(w_59641))); (t130086 + ((0.4 + (0.8 * num(w_59641))) * num(u_59640))); }) * num(m3_59616))); double t130091 = (({ double t130087 = (0.4 + (0.4 * num(w_59641))); (t130087 + ((1.3 + (1.2 * num(w_59641))) * num(u_59640))); }) * num(m3_59616)); double t130092 = ((0.4 + (1.1 * num(u_59640))) * num(m3_59616)); f1760(c2_59618, Value(t130089), Value(t130090), Value(t130091), Value(t130092), col_59636, Value((({ double t130088 = (0.36 * num(a2_59637)); (t130088 * (1.0 - num(u_59640))); }) * num(fast_59630)))); });
}
} }
}
}
if (less(get(self, NM(858), SITE(88854)), Value(0.06), 1)) {
{
(void)({ const Value t130095 = ({ const Value t130093[] = {({ const Value t130094[] = {cloud2_59629, WHITE32_59624, Value(0.3)}; call(mixc16_59620, undefined, t130094, uint32_t(3)); }), Value((0.62 * Jmin(1.0, (num(get(self, NM(858), SITE(88855))) * 1.6))))}; call(css12_59619, undefined, t130093, uint32_t(2)); }); set(c2_59618, NM(158), t130095, SITE(88856)); t130095; });
(void)({ const double t130096 = 1.1; set(c2_59618, NM(162), Value(t130096), SITE(88857)); t130096; });
(void)({ const Value t130097 = c2_59618; invoke(t130097, NM(159), SITE(88858), nullptr, uint32_t(0)); });
for (Walk t130098(listed({listed({Value((num(len2_59617) * 0.3)), Value(1.0)}), listed({Value(((-num(len2_59617)) * 0.3)), Value(1.0)}), listed({Value(((-num(len2_59617)) * 0.3)), Value((-1.0))})})); t130098.next();) { const Value t130099 = listOf(t130098.now()); Value x02_59642 = element(t130099, 0.0); Value dir_59643 = element(t130099, 1.0);
{ double i_59644 = 0.0;
for (; (i_59644 < 9.0); (i_59644 = (i_59644 + 1.0))) {
{
Value go4_59645 = ({ double t130103 = (num(time_59625) * (2.5 + (1.3 * num(({ const Value t130101[] = {Value(i_59644), Value(4.0)}; call(G.hash_226, undefined, t130101, uint32_t(2)); }))))); add(Value(t130103), ({ const Value t130102[] = {Value(i_59644), Value(5.0)}; call(G.hash_226, undefined, t130102, uint32_t(2)); })); }); Value u_59646 = ({ const Value t130104[] = {go4_59645}; call(G.frac2_1478, undefined, t130104, uint32_t(1)); }); double a2_59647 = (0.25 + (1.05 * num(({ const Value t130105[] = {Value(i_59644), Value(3.0), Value((less(x02_59642, Value(0.0), 1) ? 1.0 : 2.0)), Value(std::floor(num(go4_59645)))}; call(G.hash_226, undefined, t130105, uint32_t(4)); })))); double p_59648 = ({ double t130106 = ((0.5 + (1.5 * num(get(self, NM(858), SITE(88859))))) * num(fast_59630)); (t130106 * num(add(Value(0.4), u_59646))); }); Value x_59649 = add(X_59614, Value(((num(x02_59642) - (less(dir_59643, Value(0.0), 1) ? 0.0 : 0.1)) * num(m3_59616)))); double dx_59650 = ({ double t130108 = ({ double t130107 = ((std::cos(a2_59647) * p_59648) * num(m3_59616)); (t130107 * (less(dir_59643, Value(0.0), 1) ? 0.55 : (-1.2))); }); (t130108 - (((num(u_59646) * num(v_59623)) * 0.012) * num(m3_59616))); }); double dy_59651 = ({ double t130109 = ((std::sin(a2_59647) * p_59648) * num(m3_59616)); (t130109 * (1.1 - (0.8 * num(u_59646)))); });
(void)({ const Value t130110 = c2_59618; ({ const Value t130111[] = {add(x_59649, Value((dx_59650 * 0.5))), Value((num(Y_59615) - (dy_59651 * 0.55)))}; invoke(t130110, NM(166), SITE(88860), t130111, uint32_t(2)); }); });
(void)({ const Value t130112 = c2_59618; ({ const Value t130113[] = {add(x_59649, Value(dx_59650)), Value((num(Y_59615) - dy_59651))}; invoke(t130112, NM(165), SITE(88861), t130113, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t130114 = c2_59618; invoke(t130114, NM(163), SITE(88862), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// p 51137
Value w9500(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_60065 = c[0]; Value f3_60066 = c[1]; Value t130744 = c[2]; if (t130744.undef()) t130744 = Value(1.0); Value s2_60067 = t130744; Value lw_60068 = c[3]; 
Value x_60069 = get(self, NM(7), SITE(89377));
(void)({ const Value t130745 = x_60069; invoke(t130745, NM(159), SITE(89378), nullptr, uint32_t(0)); });
(void)({ const Value t130746 = q2_60065; ({ const Value t130747[] = {Value(function(w9501, "", 2, {x_60069}, 2))}; invoke(t130746, NM(21), SITE(89379), t130747, uint32_t(1)); }); });
(void)({ const Value t130748 = x_60069; invoke(t130748, NM(164), SITE(89380), nullptr, uint32_t(0)); });
if (truthy(f3_60066)) {
{
(void)({ const Value t130749 = f3_60066; set(x_60069, NM(25), t130749, SITE(89381)); t130749; });
(void)({ const Value t130750 = x_60069; invoke(t130750, NM(161), SITE(89382), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t130751 = self; ({ const Value t130752[] = {s2_60067, lw_60068}; invoke(t130751, NM(239), SITE(89383), t130752, uint32_t(2)); }); });
return undefined;
}
// hoist 51477
Value w9534(const Call& c) { Globals& G = *now_; (void)c;     Value p_60212 = c[0]; Value t131051 = c[1]; if (t131051.undef()) t131051 = Value(object()); Value s2_60213 = t131051; 
Value a2_60214 = ({ const Value t131052 = get(s2_60213, NM(999), SITE(89566)); truthy(t131052) ? t131052 : Value(0.0); }); Value L3_60215 = ({ const Value t131053 = get(s2_60213, NM(924), SITE(89567)); !t131053.none() ? t131053 : Value(1.05); }); Value e_60216 = listed({Value(((-num(add(L3_60215, Value(0.2)))) * std::cos(num(a2_60214)))), Value((1.42 + (num(add(L3_60215, Value(0.2))) * std::sin(num(a2_60214)))))}); Value Y_60217 = TX(4072);
(void)({ const Value t131054 = p_60212; ({ const Value t131055[] = {Value((-0.5)), Value(0.9), Value(0.4)}; invoke(t131054, NM(315), SITE(89568), t131055, uint32_t(3)); }); });
(void)({ const Value t131056 = p_60212; ({ const Value t131057[] = {listed({listed({Value((-1.3)), Value(0.1)}), listed({Value(0.22), Value(0.1)})}), Y_60217, Value(0.07)}; invoke(t131056, NM(255), SITE(89569), t131057, uint32_t(3)); }); });
(void)({ const Value t131058 = p_60212; ({ const Value t131059[] = {listed({listed({Value(0.18), Value(0.1)}), listed({Value(0.0), Value(1.42)})}), Y_60217, Value(0.075)}; invoke(t131058, NM(255), SITE(89570), t131059, uint32_t(3)); }); });
(void)({ const Value t131060 = p_60212; ({ const Value t131061[] = {listed({listed({Value(0.24), Value(0.1)}), listed({Value(0.02), Value(0.8)})}), Y_60217, Value(0.04)}; invoke(t131060, NM(255), SITE(89571), t131061, uint32_t(3)); }); });
for (Walk t131062(listed({Value((-1.27)), Value(0.2)})); t131062.next();) { Value q2_60219 = t131062.now();
(void)({ const Value t131063 = p_60212; ({ const Value t131064[] = {q2_60219, Value(0.045), Value(0.045), TX(210)}; invoke(t131063, NM(112), SITE(89572), t131064, uint32_t(4)); }); });
}
Value m3_60218 = listed({Value(((-0.62) * std::cos(num(a2_60214)))), Value(((1.42 + (0.62 * std::sin(num(a2_60214)))) - 0.04))});
(void)({ const Value t131065 = p_60212; ({ const Value t131066[] = {listed({listed({Value(0.06), Value(0.62)}), listed({({ const Value t131067[] = {Value(0.06), element(m3_60218, 0.0), Value(0.62)}; call(G.mix6_1490, undefined, t131067, uint32_t(3)); }), ({ const Value t131068[] = {Value(0.62), element(m3_60218, 1.0), Value(0.62)}; call(G.mix6_1490, undefined, t131068, uint32_t(3)); })})}), TX(4121), Value(0.075)}; invoke(t131065, NM(255), SITE(89573), t131066, uint32_t(3)); }); });
(void)({ const Value t131069 = p_60212; ({ const Value t131070[] = {listed({listed({({ const Value t131071[] = {Value(0.06), element(m3_60218, 0.0), Value(0.55)}; call(G.mix6_1490, undefined, t131071, uint32_t(3)); }), ({ const Value t131072[] = {Value(0.62), element(m3_60218, 1.0), Value(0.55)}; call(G.mix6_1490, undefined, t131072, uint32_t(3)); })}), m3_60218}), TX(7010), Value(0.032)}; invoke(t131069, NM(255), SITE(89574), t131070, uint32_t(3)); }); });
(void)({ const Value t131073 = p_60212; ({ const Value t131074[] = {listed({listed({Value(0.06), Value(1.415)}), listed({Value(((-0.62) * std::cos(num(a2_60214)))), Value((1.42 + (0.62 * std::sin(num(a2_60214)))))})}), Y_60217, Value(0.085)}; invoke(t131073, NM(255), SITE(89575), t131074, uint32_t(3)); }); });
(void)({ const Value t131075 = p_60212; ({ const Value t131076[] = {listed({listed({Value(((-0.6) * std::cos(num(a2_60214)))), Value((1.42 + (0.6 * std::sin(num(a2_60214)))))}), e_60216}), TX(7011), Value(0.06)}; invoke(t131075, NM(255), SITE(89576), t131076, uint32_t(3)); }); });
(void)({ const Value t131077 = p_60212; ({ const Value t131078[] = {Value(0.0), Value(1.42), Value(0.035), TX(1636)}; invoke(t131077, NM(112), SITE(89577), t131078, uint32_t(4)); }); });
if (({ Value t131079 = get(s2_60213, NM(880), SITE(89578)); !equal(t131079, ({ 0.0; undefined; })); })) {
(void)({ const Value t131080 = p_60212; ({ const Value t131081[] = {listed({listed({Value(0.1), Value(0.66)}), listed({Value(0.42), Value((0.72 + (0.22 * num(get(s2_60213, NM(880), SITE(89579))))))})}), G.STEEL3_1497, Value(0.022)}; invoke(t131080, NM(255), SITE(89580), t131081, uint32_t(3)); }); });
}
return e_60216;
}
// function 51733
Value w9563(const Call& c) { (void)c;   const Value p_60318 = c.fn->held_()[0]; const Value l_60321 = c.fn->held_()[1];  Value q2_60322 = c[0]; Value n3_60323 = c[1]; 
return ({ const Value t131483 = p_60318; ({ const Value t131484[] = {q2_60322, Value(0.21), Value(({ double t131485 = (less(lengthOf(l_60321, SITE(89791)), Value(1.0), 1) ? 0.135 : 0.09); (t131485 - (num(n3_60323) * 0.085)); })), Value(((less(lengthOf(l_60321, SITE(89792)), Value(1.0), 1) || less(lengthOf(q2_60322, SITE(89793)), Value(5.0), 1)) ? 0.075 : 0.1)), TX(4000)}; invoke(t131483, NM(122), SITE(89794), t131484, uint32_t(5)); }); });
}
// warbird 52062
Value w9613(const Call& c) { (void)c;     Value p_60443 = c[0]; Value G16_60444 = c[1]; Value t131787 = c[2]; if (t131787.undef()) t131787 = Value(0.0); Value pitch_60445 = t131787; Value t131788 = c[3]; if (t131788.undef()) t131788 = Value(0.0); Value j_60446 = t131788; Value t131789 = c[4]; if (t131789.undef()) t131789 = Value(object()); Value o_60447 = t131789; 
return ({ const Value t131790 = p_60443; ({ const Value t131791[] = {Value(0.0), get(G16_60444, NM(126), SITE(89959)), Value(function(w9614, "", 1, {G16_60444, j_60446, o_60447}, 2)), pitch_60445}; invoke(t131790, NM(431), SITE(89960), t131791, uint32_t(4)); }); });
}
// function 52092
Value w9621(const Call& c) { Globals& G = *now_; (void)c;   const Value o_60470 = c.fn->held_()[0];  Value p3_60472 = c[0]; 
return ({ const Value t131847[] = {p3_60472, o_60470}; call(G.hung_1572, undefined, t131847, uint32_t(2)); });
}
// function 60150
Value w9885(const Call& c) { Globals& G = *now_; (void)c;   const Value first3_61996 = c.fn->held_()[0];  Value K_61997 = c[0]; Value n3_61998 = c[1]; Value z_61999 = c[2]; Value i0_62000 = c[3]; Value N8_62001 = c[4]; Value x02_62002 = c[5]; Value dx_62003 = c[6]; Value SP_62004 = c[7]; Value Y_62005 = c[8]; 
(void)({ const Value t135293[] = {K_61997, n3_61998, z_61999, i0_62000, N8_62001, x02_62002, dx_62003, SP_62004, Y_62005}; call(first3_61996, undefined, t135293, uint32_t(9)); });
if (((!truthy(get(({ Value t135294 = get(K_61997, NM(372), SITE(92159)); element(t135294, get(K_61997, NM(373), SITE(92160))); }), NM(1510), SITE(92161))) && !truthy(get(({ Value t135295 = get(K_61997, NM(372), SITE(92162)); element(t135295, get(K_61997, NM(375), SITE(92163))); }), NM(1510), SITE(92164)))) || !truthy(element(G.rows_1791, z_61999)))) {
return undefined;
}
for (Walk t135296(element(G.rows_1791, z_61999)); t135296.next();) { Value zz_62006 = t135296.now();
(void)f160(K_61997, made(SHAPE(426), {zz_62006, Value(16.5), Value(62.0), Value(0.0), Value((less(zz_62006, Value(200.0), 1) ? 0.62 : 0.9)), add(Value(200.0), zz_62006), Value(10.0), Value(true), Value(function(w9886, "has", 1, {}, 2)), Value(function(w9887, "draw", 3, {}, 2))}));
}
return undefined;
}
// function 60154
Value w9888(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_62008 = c.fn->held_()[0];  Value p_62012 = c[0]; 
return Value(!truthy(({ const Value t135300[] = {K2_62008, get(p_62012, NM(83), SITE(92168)), Value(9.0)}; call(G.room2_1793, undefined, t135300, uint32_t(3)); })));
}
// runOf 60219
Value w9897(const Call& c) { (void)c;     Value i_62066 = c[0]; 
double d_62067 = (truthy(double(i32(num(get(i_62066, NM(106), SITE(92253)))) & i32(1.0))) ? 1.0 : (-1.0)); Value sd_62068 = get(i_62066, NM(106), SITE(92254));
return made(SHAPE(1587), {Value(function(w9898, "X", 1, {i_62066, Value(d_62067), sd_62068}, 2)), Value(function(w9899, "w", 1, {sd_62068}, 2))});
}
// share 60597
Value w9949(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_62291 = c.fn->held_()[0]; const Value K_62282 = c.fn->held_()[1];  Value X_62299 = c[0]; 
return Value(({ Value t136128 = ({ const Value t136124[] = {({ const Value t136125[] = {sd_62291, Value(1671.0), Value((num(X_62299) / 640.0))}; call(G.noise_227, undefined, t136125, uint32_t(3)); }), Value((-0.1)), Value(0.1)}; call(G.ease_225, undefined, t136124, uint32_t(3)); }); (num(t136128) * num(({ const Value t136126 = get(K_62282, NM(119), SITE(92645)); ({ const Value t136127[] = {X_62299, Value(function(w9950, "", 1, {}, 2))}; invoke(t136126, NM(302), SITE(92646), t136127, uint32_t(2)); }); }))); }));
}
// between2 60883
Value w9984(const Call& c) { (void)c;     Value a2_62436 = c[0]; Value b_62437 = c[1]; Value u_62438 = c[2]; 
return ({ const Value t136286 = a2_62436; ({ const Value t136287[] = {Value(function(w9985, "", 2, {b_62437, u_62438}, 2))}; invoke(t136286, NM(16), SITE(92771), t136287, uint32_t(1)); }); });
}
// lungolago 61270
Value w10022(const Call& c) { Globals& G = *now_; (void)c;     Value K_62566 = c[0]; Value q2_62567 = c[1]; Value T4_62568 = c[2]; 
Value P14_62569 = ({ const Value t136469[] = {K_62566, T4_62568}; call(G.Pk_1864, undefined, t136469, uint32_t(2)); });
(void)({ const Value t136470 = P14_62569; ({ const Value t136471[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(0.55), listed({Value(178.0), Value(170.0), Value(154.0)})}; invoke(t136470, NM(82), SITE(92904), t136471, uint32_t(5)); }); });
for (Walk t136472(listed({listed({Value((-11.0)), Value(8.4)}), listed({Value((-3.0)), Value(9.6)}), listed({Value(5.0), Value(8.0)}), listed({Value(12.0), Value(9.0)})})); t136472.next();) { const Value t136473 = listOf(t136472.now()); Value a2_62570 = element(t136473, 0.0); Value h4_62571 = element(t136473, 1.0);
(void)({ const Value t136474[] = {P14_62569, a2_62570, Value(0.4), h4_62571, Value(double(i32(num(add(get(q2_62567, NM(110), SITE(92905)), a2_62570))) & i32(15.0)))}; call(G.palm_1773, undefined, t136474, uint32_t(5)); });
}
for (Walk t136475(listed({Value((-7.0)), Value(1.0), Value(8.6)})); t136475.next();) { Value a2_62572 = t136475.now();
{
(void)({ const Value t136476 = P14_62569; ({ const Value t136477[] = {Value((num(a2_62572) - 0.5)), Value(0.55), Value(1.0), Value(0.5), listed({Value(150.0), Value(92.0), Value(70.0)})}; invoke(t136476, NM(82), SITE(92906), t136477, uint32_t(5)); }); });
(void)({ const Value t136478 = P14_62569; ({ const Value t136479[] = {a2_62572, Value(0.95), Value(1.35), TX(88), Value(double(i32(num(add(a2_62572, Value(9.0)))) | i32(0.0)))}; invoke(t136478, NM(261), SITE(92907), t136479, uint32_t(5)); }); });
if (less(get(K_62566, NM(276), SITE(92908)), Value(0.5), 0)) {
{ double e_62573 = 0.0;
for (; (e_62573 < 7.0); (e_62573 = (e_62573 + 1.0))) {
{
Value v_62574 = ({ const Value t136481[] = {Value(e_62573), add(a2_62572, Value(9.0)), Value(1.0)}; call(G.hash_226, undefined, t136481, uint32_t(3)); });
(void)({ const Value t136482 = P14_62569; ({ const Value t136483[] = {Value(({ double t136486 = (num(a2_62572) - (0.5 * (1.1 - num(v_62574)))); (t136486 + ({ Value t136485 = ({ const Value t136484[] = {Value(e_62573), add(a2_62572, Value(9.0))}; call(G.hash_226, undefined, t136484, uint32_t(2)); }); (num(t136485) * (1.1 - num(v_62574))); })); })), Value((1.25 + (0.8 * num(v_62574)))), Value(0.1), listed({Value(216.0), Value(104.0), Value(130.0)}), Value(false)}; invoke(t136482, NM(231), SITE(92909), t136483, uint32_t(5)); }); });
}
} }
}
}
}
if (truthy(({ const Value t136487[] = {K_62566}; call(G.out4_1856, undefined, t136487, uint32_t(1)); }))) {
{
(void)({ const Value t136488[] = {K_62566, q2_62567, Value((-8.4)), made(SHAPE(1600), {TX(866), Value(1.0), TX(623)})}; call(G.one3_1859, undefined, t136488, uint32_t(4)); });
(void)({ const Value t136489[] = {K_62566, q2_62567, Value((-7.7)), made(SHAPE(4), {TX(866), Value((-1.0))}), Value(1.0)}; call(G.one3_1859, undefined, t136489, uint32_t(5)); });
(void)({ const Value t136490 = K_62566; ({ const Value t136491[] = {({ Obj* t136492 = object(2); copyInto(t136492, q2_62567); t136492->put(NM(77), add(get(q2_62567, NM(77), SITE(92910)), Value(3.0))); Value{t136492}; }), Value(10.0), Value(0.9), ({ const Value t136493 = K_62566; ({ const Value t136494[] = {add(get(q2_62567, NM(110), SITE(92911)), Value(5.0))}; invoke(t136493, NM(353), SITE(92912), t136494, uint32_t(1)); }); }), (less(({ const Value t136495 = T4_62568; ({ const Value t136496[] = {Value(3.0)}; invoke(t136495, NM(126), SITE(92913), t136496, uint32_t(1)); }); }), Value(0.4), 0) ? TX(513) : Value(0.0)), (less(({ const Value t136499 = T4_62568; ({ const Value t136500[] = {Value(4.0)}; invoke(t136499, NM(126), SITE(92916), t136500, uint32_t(1)); }); }), Value(0.7), 0) ? ({ const Value t136497 = K_62566; ({ const Value t136498[] = {add(get(q2_62567, NM(110), SITE(92914)), Value(6.0))}; invoke(t136497, NM(353), SITE(92915), t136498, uint32_t(1)); }); }) : Value(0.0))}; invoke(t136490, NM(1478), SITE(92917), t136491, uint32_t(6)); }); });
}
}
return undefined;
}
// P24 62060
Value w10092(const Call& c) { (void)c;     Value t_62869 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(369)))), TX(0)) ? t_62869 : ({ const Value t137200[] = {t_62869}; construct(global(NM(369), SITE(93338)), t137200, uint32_t(1)); }));
}
// ocotillo 62263
Value w10127(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137468[] = {Value(5.0), G.ocotillo_1903}; call(G.set3_1897, undefined, t137468, uint32_t(2)); });
}
// tradepost 66086
Value w10427(const Call& c) { Globals& G = *now_; (void)c;     Value K_64510 = c[0]; Value i_64511 = c[1]; Value T4_64512 = c[2]; 
Value P14_64513 = ({ const Value t141131[] = {K_64510, T4_64512}; call(G.kit3_2042, undefined, t141131, uint32_t(2)); }); Value Q2_64514 = ({ const Value t141132[] = {K_64510, get(T4_64512, NM(83), SITE(95694)), get(T4_64512, NM(8), SITE(95695)), get(T4_64512, NM(235), SITE(95696)), get(T4_64512, NM(48), SITE(95697))}; call(G.pen4_1892, undefined, t141132, uint32_t(5)); }); Value log_64515 = listed({Value(138.0), Value(98.0), Value(70.0)});
(void)({ const Value t141133 = P14_64513; ({ const Value t141134[] = {Value((-12.0)), Value(0.0), Value(24.0), Value(4.0), log_64515}; invoke(t141133, NM(82), SITE(95698), t141134, uint32_t(5)); }); });
(void)({ const Value t141135 = P14_64513; ({ const Value t141136[] = {({ const Value t141137 = global(NM(154), SITE(95699)); ({ const Value t141138[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w10428, "", 2, {}, 2))}; invoke(t141137, NM(100), SITE(95700), t141138, uint32_t(2)); }); }), listed({Value(104.0), Value(72.0), Value(52.0)}), Value(0.8)}; invoke(t141135, NM(246), SITE(95701), t141136, uint32_t(3)); }); });
(void)({ const Value t141139 = P14_64513; ({ const Value t141140[] = {Value((-12.6)), Value(4.0), Value(25.2), Value(1.7), listed({Value(186.0), Value(82.0), Value(58.0)})}; invoke(t141139, NM(82), SITE(95702), t141140, uint32_t(5)); }); });
(void)({ const Value t141141 = P14_64513; ({ const Value t141142[] = {({ Value t141143 = listed({TX(7753), TX(7754), TX(7755)}); element(t141143, Jmod(num(get(i_64511, NM(106), SITE(95703))), 3.0)); }), Value(0.0), Value(4.35), Value(1.2), listed({Value(246.0), Value(236.0), Value(208.0)})}; invoke(t141141, NM(37), SITE(95704), t141142, uint32_t(5)); }); });
(void)({ const Value t141144 = P14_64513; ({ const Value t141145[] = {Value((-9.8)), Value(1.1), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(2.8), Value(1.8), get(i_64511, NM(106), SITE(95705)), made(SHAPE(427), {Value(1.0)})}; invoke(t141144, NM(254), SITE(95706), t141145, uint32_t(10)); }); });
(void)({ const Value t141146 = P14_64513; ({ const Value t141147[] = {Value(4.0), Value(1.1), Value(2.0), Value(1.0), Value(3.8), Value(0.0), Value(2.6), Value(1.8), add(get(i_64511, NM(106), SITE(95707)), Value(1.0)), made(SHAPE(427), {Value(1.0)})}; invoke(t141146, NM(254), SITE(95708), t141147, uint32_t(10)); }); });
(void)({ const Value t141148 = P14_64513; ({ const Value t141149[] = {Value((-0.7)), Value(0.0), Value(1.6), Value(2.5), listed({Value(70.0), Value(110.0), Value(116.0)})}; invoke(t141148, NM(82), SITE(95709), t141149, uint32_t(5)); }); });
(void)({ const Value t141150 = P14_64513; ({ const Value t141151[] = {listed({listed({Value((-13.0)), Value(3.0)}), listed({Value((-13.0)), Value(3.4)}), listed({Value(13.0), Value(3.4)}), listed({Value(13.0), Value(3.0)})}), listed({Value(160.0), Value(132.0), Value(100.0)})}; invoke(t141150, NM(245), SITE(95710), t141151, uint32_t(2)); }); });
(void)({ const Value t141152 = P14_64513; ({ const Value t141153[] = {({ const Value t141154 = listed({Value((-12.6)), Value((-4.4)), Value(4.4), Value(12.6)}); ({ const Value t141155[] = {Value(function(w10429, "", 1, {}, 2))}; invoke(t141154, NM(16), SITE(95711), t141155, uint32_t(1)); }); }), listed({Value(118.0), Value(84.0), Value(60.0)}), Value(Jmax(1.3, (0.24 * num(get(P14_64513, NM(235), SITE(95712))))))}; invoke(t141152, NM(246), SITE(95713), t141153, uint32_t(3)); }); });
(void)({ const Value t141156 = P14_64513; ({ const Value t141157[] = {listed({listed({listed({Value((-12.6)), Value(1.0)}), listed({Value((-2.0)), Value(1.0)})})}), listed({Value(118.0), Value(84.0), Value(60.0)}), Value(1.4)}; invoke(t141156, NM(246), SITE(95714), t141157, uint32_t(3)); }); });
if (less(get(get(K_64510, NM(120), SITE(95715)), NM(103), SITE(95716)), Value(0.2), 0)) {
{ double e_64519 = 0.0;
for (; (e_64519 < 4.0); (e_64519 = (e_64519 + 1.0))) {
{
double a2_64520 = ((-11.6) + (e_64519 * 2.5));
(void)({ const Value t141159 = P14_64513; ({ const Value t141160[] = {Value(a2_64520), Value(0.3), Value(1.8), Value(0.9), ({ Value t141161 = listed({listed({Value(176.0), Value(58.0), Value(48.0)}), listed({Value(226.0), Value(214.0), Value(190.0)}), listed({Value(70.0), Value(74.0), Value(90.0)}), listed({Value(206.0), Value(150.0), Value(74.0)})}); element(t141161, e_64519); })}; invoke(t141159, NM(82), SITE(95717), t141160, uint32_t(5)); }); });
(void)({ const Value t141162 = P14_64513; ({ const Value t141163[] = {Value(a2_64520), Value(0.65), Value(1.8), Value(0.2), ({ Value t141164 = listed({listed({Value(226.0), Value(214.0), Value(190.0)}), listed({Value(176.0), Value(58.0), Value(48.0)}), listed({Value(206.0), Value(150.0), Value(74.0)}), listed({Value(70.0), Value(74.0), Value(90.0)})}); element(t141164, e_64519); }), Value(false)}; invoke(t141162, NM(82), SITE(95718), t141163, uint32_t(6)); }); });
}
} }
}
(void)({ const Value t141165 = P14_64513; ({ const Value t141166[] = {listed({listed({listed({Value(18.0), Value(0.0)}), listed({Value(18.0), Value(9.0)})})}), get(P14_64513, NM(239), SITE(95719)), Value(1.8)}; invoke(t141165, NM(246), SITE(95720), t141166, uint32_t(3)); }); });
(void)({ const Value t141167 = P14_64513; ({ const Value t141168[] = {listed({listed({Value(15.0), Value(6.4)}), listed({Value(15.0), Value(9.4)}), listed({Value(20.0), Value(9.4)}), listed({Value(22.0), Value(7.9)}), listed({Value(20.0), Value(6.4)})}), listed({Value(58.0), Value(116.0), Value(122.0)})}; invoke(t141167, NM(245), SITE(95721), t141168, uint32_t(2)); }); });
(void)({ const Value t141169[] = {K_64510, Q2_64514, TX(7756), Value(18.0), Value(7.4), Value(1.2), get(G.NEON2_1889, NM(896), SITE(95722)), ({ const Value t141170[] = {K_64510, get(i_64511, NM(106), SITE(95723))}; call(G.flick_1896, undefined, t141170, uint32_t(2)); })}; call(G.neonText_1895, undefined, t141169, uint32_t(8)); });
(void)({ const Value t141171 = P14_64513; ({ const Value t141172[] = {listed({listed({Value((-19.0)), Value(0.0)}), listed({Value((-17.4)), Value(5.6)}), listed({Value((-15.8)), Value(0.0)})}), listed({Value(226.0), Value(208.0), Value(176.0)})}; invoke(t141171, NM(245), SITE(95724), t141172, uint32_t(2)); }); });
(void)({ const Value t141173 = P14_64513; ({ const Value t141174[] = {listed({listed({listed({Value((-17.9)), Value(5.0)}), listed({Value((-17.0)), Value(6.6)})}), listed({listed({Value((-16.9)), Value(5.0)}), listed({Value((-17.8)), Value(6.6)})})}), listed({Value(118.0), Value(84.0), Value(60.0)}), Value(1.0)}; invoke(t141173, NM(246), SITE(95725), t141174, uint32_t(3)); }); });
(void)({ const Value t141175[] = {K_64510, i_64511, Value((num(get(i_64511, NM(108), SITE(95726))) - 1.0)), listed({listed({Value((-22.0)), TX(2058), element(G.PAINT_2052, 4.0)}), listed({Value(9.0), TX(312), TX(7757), Value(1.0), Value(7.0)})})}; call(G.cars2_2049, undefined, t141175, uint32_t(4)); });
(void)({ const Value t141176[] = {K_64510, i_64511, Value((num(get(i_64511, NM(108), SITE(95727))) - 1.4)), listed({listed({Value(2.4), made(SHAPE(1301), {Value(2.0), TX(7409), Value((-1.0))})}), listed({Value((-7.0)), made(SHAPE(187), {Value(1.0), TX(623)})})})}; call(G.people3_2048, undefined, t141176, uint32_t(4)); });
return undefined;
}
// function 66096
Value w10429(const Call& c) { (void)c;     Value a2_64518 = c[0]; 
return listed({listed({a2_64518, Value(0.0)}), listed({a2_64518, Value(3.0)})});
}
// function 66733
Value w10480(const Call& c) { (void)c;   const double a2_64868 = num(c.fn->held_()[0]);  Value __64872 = c[0]; Value k_64873 = c[1]; 
return listed({listed({Value(((a2_64868 + 10.0) + (num(k_64873) * 6.0))), Value(0.0)}), listed({Value(((a2_64868 + 10.0) + (num(k_64873) * 6.0))), Value(10.0)})});
}
// haybarn 67031
Value w10508(const Call& c) { Globals& G = *now_; (void)c;     Value K_65061 = c[0]; Value i_65062 = c[1]; Value T4_65063 = c[2]; 
Value P14_65064 = ({ const Value t142784[] = {K_65061, T4_65063, made(SHAPE(183), {Value((less(({ const Value t142785 = T4_65063; ({ const Value t142786[] = {Value(1.0)}; invoke(t142785, NM(126), SITE(96704), t142786, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2042, undefined, t142784, uint32_t(3)); }); double h4_65065 = (truthy(Jmod(num(get(i_65062, NM(106), SITE(96705))), 3.0)) ? 7.0 : 5.0);

(void)f10509((-15.0), 0.0, 24.0, h4_65065, P14_65064);
(void)({ const Value t142787 = P14_65064; ({ const Value t142788[] = {({ const Value t142791 = ({ const Value t142789 = listed({Value((-17.0)), Value((-8.4)), Value(0.4), Value(9.0), Value(12.0)}); ({ const Value t142790[] = {Value(0.0), Value(4.0)}; invoke(t142789, NM(211), SITE(96706), t142790, uint32_t(2)); }); }); ({ const Value t142792[] = {Value(function(w10510, "", 1, {}, 2))}; invoke(t142791, NM(16), SITE(96707), t142792, uint32_t(1)); }); }), get(P14_65064, NM(239), SITE(96708)), Value(1.6)}; invoke(t142787, NM(246), SITE(96709), t142788, uint32_t(3)); }); });
(void)({ const Value t142793 = P14_65064; ({ const Value t142794[] = {listed({listed({Value((-18.4)), Value(8.2)}), listed({Value((-4.0)), Value(11.4)}), listed({Value(10.4), Value(8.2)}), listed({Value(10.4), Value(7.8)}), listed({Value((-18.4)), Value(7.8)})}), ({ const Value t142795 = P14_65064; ({ const Value t142796[] = {listed({Value(176.0), Value(178.0), Value(172.0)})}; invoke(t142795, NM(249), SITE(96710), t142796, uint32_t(1)); }); })}; invoke(t142793, NM(245), SITE(96711), t142794, uint32_t(2)); }); });
(void)f10509(16.0, 0.0, 14.4, 4.8, P14_65064);
(void)({ const Value t142797 = P14_65064; ({ const Value t142798[] = {listed({listed({Value(15.6), Value(4.6)}), listed({Value(16.4), Value(6.0)}), listed({Value(30.0), Value(6.0)}), listed({Value(30.8), Value(4.6)})}), listed({Value(92.0), Value(122.0), Value(140.0)})}; invoke(t142797, NM(245), SITE(96712), t142798, uint32_t(2)); }); });
{ double e_65075 = 0.0;
for (; (e_65075 < 5.0); (e_65075 = (e_65075 + 1.0))) {
(void)({ const Value t142800 = P14_65064; ({ const Value t142801[] = {Value(((-26.0) + (e_65075 * 1.7))), Value(0.8), Value(0.8), listed({Value(178.0), Value(160.0), Value(92.0)})}; invoke(t142800, NM(231), SITE(96713), t142801, uint32_t(4)); }); });
} }
(void)({ const Value t142802 = K_65061; ({ const Value t142803[] = {made(SHAPE(434), {TX(1284), add(get(i_65062, NM(77), SITE(96714)), Value(12.0)), Value(1.0), Value(0.0), Value(5.4), ({ Value t142804 = G.PAINT_2052; element(t142804, Jmod(num(get(i_65062, NM(106), SITE(96715))), 7.0)); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_65062, NM(108), SITE(96716))) - 1.0)), Value(function(w10511, "", 1, {K_65061, i_65062}, 2))}; invoke(t142802, NM(1476), SITE(96717), t142803, uint32_t(3)); }); });
(void)({ const Value t142805[] = {K_65061, i_65062, Value((num(get(i_65062, NM(108), SITE(96718))) - 1.0)), listed({listed({Value(8.0), made(SHAPE(1652), {TX(625), Value(2.0), Value(1.0)})})})}; call(G.people3_2048, undefined, t142805, uint32_t(4)); });
return undefined;
}
// umbrella3 67238
Value w10539(const Call& c) { (void)c;     Value P14_65216 = c[0]; Value a2_65217 = c[1]; Value h4_65218 = c[2]; Value w_65219 = c[3]; Value q2_65220 = c[4]; 
(void)({ const Value t143168 = P14_65216; ({ const Value t143169[] = {listed({listed({listed({a2_65217, Value(0.0)}), listed({a2_65217, h4_65218})})}), get(P14_65216, NM(239), SITE(96978)), Value(1.0)}; invoke(t143168, NM(246), SITE(96979), t143169, uint32_t(3)); }); });
(void)({ const Value t143170 = P14_65216; ({ const Value t143171[] = {listed({listed({Value((num(a2_65217) - num(w_65219))), Value((num(h4_65218) - 0.5))}), listed({Value((num(a2_65217) - (num(w_65219) * 0.5))), Value((num(h4_65218) - 0.05))}), listed({a2_65217, add(h4_65218, Value(0.15))}), listed({add(a2_65217, Value((num(w_65219) * 0.5))), Value((num(h4_65218) - 0.05))}), listed({add(a2_65217, w_65219), Value((num(h4_65218) - 0.5))})}), q2_65220}; invoke(t143170, NM(245), SITE(96980), t143171, uint32_t(2)); }); });
return undefined;
}
// balloons 67543
Value w10577(const Call& c) { Globals& G = *now_; (void)c;     Value K_65417 = c[0]; Value q2_65418 = c[1]; Value T4_65419 = c[2]; 
Value h0_65420 = get(K_65417, NM(102), SITE(97279)); double calm2_65421 = ({ double t143628 = ({ Value t143624 = ({ const Value t143622[] = {h0_65420, Value(5.0), Value(5.6)}; call(G.ease_225, undefined, t143622, uint32_t(3)); }); (num(t143624) * (1.0 - num(({ const Value t143623[] = {h0_65420, Value(10.0), Value(11.0)}; call(G.ease_225, undefined, t143623, uint32_t(3)); })))); }); (t143628 + ({ Value t143627 = ({ const Value t143625[] = {h0_65420, Value(16.4), Value(17.2)}; call(G.ease_225, undefined, t143625, uint32_t(3)); }); (num(t143627) * (1.0 - num(({ const Value t143626[] = {h0_65420, Value(20.0), Value(20.8)}; call(G.ease_225, undefined, t143626, uint32_t(3)); })))); })); });
if ((calm2_65421 < 0.03)) {
return undefined;
}
(void)({ const Value t143629 = get(K_65417, NM(128), SITE(97280)); const Value t143631 = get(t143629, NM(45), SITE(97281)); const double t143632 = (num(t143631) * calm2_65421); set(t143629, NM(45), Value(t143632), SITE(97282)); t143632; });
Value P14_65422 = f126(K_65417, T4_65419, undefined); Value t_65423 = get(K_65417, NM(123), SITE(97283));
{ Box* e_65424 = box(Value(0.0));
for (bool t143633 = false;; t143633 = true) { if (t143633) { e_65424 = box(e_65424->v); (e_65424->v = Value((num(e_65424->v) + 1.0)));
 } if (!less(e_65424->v, Value(6.0), 0)) break;
{
double a2_65426 = ({ double t143635 = ((-110.0) + (220.0 * num(f10578(1.0, q2_65418, e_65424)))); (t143635 + (9.0 * std::sin(num(({ double t143634 = (num(t_65423) * 0.03); add(Value(t143634), e_65424->v); }))))); }); double b_65427 = ({ double t143637 = (22.0 + (70.0 * num(f10578(2.0, q2_65418, e_65424)))); (t143637 + (3.0 * std::sin(({ double t143636 = (num(t_65423) * 0.08); (t143636 + (num(e_65424->v) * 2.0)); })))); }); double r_65428 = (7.6 + (2.0 * num(f10578(3.0, q2_65418, e_65424)))); Value c1_65429 = ({ Value t143638 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(236.0), Value(180.0), Value(60.0)}), listed({Value(70.0), Value(120.0), Value(170.0)}), listed({Value(120.0), Value(80.0), Value(150.0)}), listed({Value(80.0), Value(150.0), Value(110.0)}), listed({Value(230.0), Value(120.0), Value(60.0)})}); element(t143638, e_65424->v); }); Value c2_65430 = ({ Value t143639 = listed({listed({Value(240.0), Value(220.0), Value(180.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(240.0), Value(200.0), Value(80.0)})}); element(t143639, Jmod(num(e_65424->v), 3.0)); });
Value L3_65431 = Value(array());
{ double k_65434 = 0.0;
for (; (k_65434 <= 14.0); (k_65434 = (k_65434 + 1.0))) {
{
double u_65435 = ((-0.62) + (((M_PI + 1.24) * k_65434) / 14.0));
(void)({ const Value t143641 = L3_65431; ({ const Value t143642[] = {listed({Value((a2_65426 + (r_65428 * std::cos(u_65435)))), Value((b_65427 + ((r_65428 * 1.04) * std::sin(u_65435))))})}; invoke(t143641, NM(2), SITE(97284), t143642, uint32_t(1)); }); });
}
} }
(void)({ const Value t143643 = L3_65431; ({ const Value t143644[] = {listed({Value((a2_65426 - (r_65428 * 0.16))), Value((b_65427 - (r_65428 * 1.28)))}), listed({Value((a2_65426 + (r_65428 * 0.16))), Value((b_65427 - (r_65428 * 1.28)))})}; invoke(t143643, NM(2), SITE(97285), t143644, uint32_t(2)); }); });
(void)({ const Value t143645 = P14_65422; ({ const Value t143646[] = {L3_65431, c1_65429}; invoke(t143645, NM(245), SITE(97286), t143646, uint32_t(2)); }); });
(void)({ const Value t143647 = P14_65422; ({ const Value t143648[] = {listed({listed({Value((a2_65426 - (r_65428 * 0.36))), Value((b_65427 + (r_65428 * 0.96)))}), listed({Value((a2_65426 + (r_65428 * 0.36))), Value((b_65427 + (r_65428 * 0.96)))}), listed({Value((a2_65426 + (r_65428 * 0.44))), Value(b_65427)}), listed({Value((a2_65426 + (r_65428 * 0.08))), Value((b_65427 - (r_65428 * 1.26)))}), listed({Value((a2_65426 - (r_65428 * 0.08))), Value((b_65427 - (r_65428 * 1.26)))}), listed({Value((a2_65426 - (r_65428 * 0.44))), Value(b_65427)})}), c2_65430, Value(false)}; invoke(t143647, NM(245), SITE(97287), t143648, uint32_t(3)); }); });
(void)({ const Value t143649 = P14_65422; ({ const Value t143650[] = {listed({listed({Value((a2_65426 + (r_65428 * 0.4))), Value((b_65427 + (r_65428 * 0.9)))}), listed({Value((a2_65426 + r_65428)), Value(b_65427)}), listed({Value((a2_65426 + (r_65428 * 0.7))), Value((b_65427 - (r_65428 * 0.6)))}), listed({Value((a2_65426 + (r_65428 * 0.16))), Value((b_65427 - (r_65428 * 1.28)))}), listed({Value((a2_65426 + (r_65428 * 0.7))), Value(b_65427)})}), Value(0.16)}; invoke(t143649, NM(250), SITE(97288), t143650, uint32_t(2)); }); });
(void)({ const Value t143651 = P14_65422; ({ const Value t143652[] = {listed({listed({listed({Value((a2_65426 - 0.8)), Value((b_65427 - (r_65428 * 1.26)))}), listed({Value((a2_65426 - 0.6)), Value((b_65427 - (r_65428 * 1.7)))})}), listed({listed({Value((a2_65426 + 0.8)), Value((b_65427 - (r_65428 * 1.26)))}), listed({Value((a2_65426 + 0.6)), Value((b_65427 - (r_65428 * 1.7)))})})}), get(P14_65422, NM(239), SITE(97289)), Value(0.7)}; invoke(t143651, NM(246), SITE(97290), t143652, uint32_t(3)); }); });
(void)({ const Value t143653 = P14_65422; ({ const Value t143654[] = {Value((a2_65426 - 0.8)), Value(((b_65427 - (r_65428 * 1.7)) - 1.1)), Value(1.6), Value(1.1), listed({Value(146.0), Value(104.0), Value(70.0)})}; invoke(t143653, NM(82), SITE(97291), t143654, uint32_t(5)); }); });
double on13_65432 = (Jmax(0.0, (std::sin(({ double t143655 = (num(t_65423) * 0.5); (t143655 + (num(e_65424->v) * 2.1)); })) - 0.7)) * 3.0);
if ((on13_65432 > 0.02)) {
(void)({ const Value t143656 = P14_65422; ({ const Value t143657[] = {Value(a2_65426), Value((b_65427 - (r_65428 * 1.1))), Value((r_65428 * 1.2)), listed({Value(255.0), Value(176.0), Value(90.0)}), Value(((0.5 * on13_65432) * (0.4 + (0.6 * num(get(get(K_65417, NM(171), SITE(97292)), NM(203), SITE(97293)))))))}; invoke(t143656, NM(259), SITE(97294), t143657, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// dogwalk 67689
Value w10590(const Call& c) { (void)c;     Value K_65499 = c[0]; Value q2_65500 = c[1]; Value T4_65501 = c[2]; 
if (less(get(get(K_65499, NM(120), SITE(97406)), NM(103), SITE(97407)), Value(0.4), 1)) {
return undefined;
}
(void)({ const Value t143815 = K_65499; ({ const Value t143816[] = {q2_65500, Value(26.0), Value(1.2), ({ Obj* t143817 = object(2); copyInto(t143817, ({ const Value t143818 = K_65499; ({ const Value t143819[] = {get(q2_65500, NM(110), SITE(97408))}; invoke(t143818, NM(353), SITE(97409), t143819, uint32_t(1)); }); })); t143817->put(NM(143), Value(1.0)); Value{t143817}; }), TX(513), (less(({ const Value t143822 = T4_65501; ({ const Value t143823[] = {Value(2.0)}; invoke(t143822, NM(126), SITE(97412), t143823, uint32_t(1)); }); }), Value(0.4), 0) ? ({ const Value t143820 = K_65499; ({ const Value t143821[] = {add(get(q2_65500, NM(110), SITE(97410)), Value(9.0))}; invoke(t143820, NM(353), SITE(97411), t143821, uint32_t(1)); }); }) : Value(0.0))}; invoke(t143815, NM(1478), SITE(97413), t143816, uint32_t(6)); }); });
return undefined;
}
// sacks 70200
Value w10834(const Call& c) { (void)c;     Value c2_66769 = c[0]; Value a2_66770 = c[1]; Value b_66771 = c[2]; Value y_66772 = c[3]; 
{ double r_66773 = 0.0;
for (; (r_66773 < 3.0); (r_66773 = (r_66773 + 1.0))) {
{ Value x_66774 = add(a2_66770, Value((r_66773 * 0.22)));
for (; ({ Value t146696 = x_66774; less(t146696, Value(({ double t146695 = (num(b_66771) - 0.4); (t146695 - (r_66773 * 0.2)); })), 0); }); (void)(x_66774 = add(x_66774, Value(0.56)))) {
{
Value Y_66775 = add(y_66772, Value((r_66773 * 0.24)));
(void)({ const Value t146697 = c2_66769; ({ const Value t146698[] = {add(x_66774, Value(0.06)), Y_66775}; invoke(t146697, NM(166), SITE(99019), t146698, uint32_t(2)); }); });
(void)({ const Value t146699 = c2_66769; ({ const Value t146700[] = {Value((num(x_66774) - 0.03)), add(Y_66775, Value(0.12)), add(x_66774, Value(0.08)), add(Y_66775, Value(0.24))}; invoke(t146699, NM(212), SITE(99020), t146700, uint32_t(4)); }); });
(void)({ const Value t146701 = c2_66769; ({ const Value t146702[] = {add(x_66774, Value(0.48)), add(Y_66775, Value(0.24))}; invoke(t146701, NM(165), SITE(99021), t146702, uint32_t(2)); }); });
(void)({ const Value t146703 = c2_66769; ({ const Value t146704[] = {add(x_66774, Value(0.58)), add(Y_66775, Value(0.12)), add(x_66774, Value(0.48)), Y_66775}; invoke(t146703, NM(212), SITE(99022), t146704, uint32_t(4)); }); });
(void)({ const Value t146705 = c2_66769; invoke(t146705, NM(164), SITE(99023), nullptr, uint32_t(0)); });
}
} }
} }
return Value(true);
}
// straight2 70214
Value w10835(const Call& c) { Globals& G = *now_; (void)c;     Value K_66776 = c[0]; Value q2_66777 = c[1]; Value T4_66778 = c[2]; 
return ({ const Value t146706[] = {K_66776, get(T4_66778, NM(7), SITE(99024)), get(T4_66778, NM(8), SITE(99025)), get(T4_66778, NM(235), SITE(99026)), get(T4_66778, NM(239), SITE(99027))}; call(G.pen4_1892, undefined, t146706, uint32_t(5)); });
}
// tyreman 70561
Value w10910(const Call& c) { Globals& G = *now_; (void)c;     Value K_67092 = c[0]; Value q2_67093 = c[1]; Value T4_67094 = c[2]; 
Value P14_67095 = ({ const Value t147338[] = {K_67092, q2_67093, T4_67094}; call(G.straight2_2161, undefined, t147338, uint32_t(3)); }); Value tyre2_67096 = ({ const Value t147339 = T4_67094; ({ const Value t147340[] = {listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t147339, NM(161), SITE(99423), t147340, uint32_t(1)); }); });
(void)({ const Value t147341[] = {K_67092, P14_67095, Value(0.0), Value(3.0), Value(2.2), ({ const Value t147342 = T4_67094; ({ const Value t147343[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t147342, NM(161), SITE(99424), t147343, uint32_t(1)); }); })}; call(G.shade4_2171, undefined, t147341, uint32_t(6)); });
{ double e_67097 = 0.0;
for (; (e_67097 < 4.0); (e_67097 = (e_67097 + 1.0))) {
{
(void)({ const Value t147345 = P14_67095; ({ const Value t147346[] = {Value(((-2.6) + (e_67097 * 0.1))), Value(({ double t147347 = (0.34 + (e_67097 * 0.0)); (t147347 + (truthy(e_67097) ? (0.3 * e_67097) : 0.0)); })), Value(0.34), tyre2_67096, Value(true)}; invoke(t147345, NM(231), SITE(99425), t147346, uint32_t(5)); }); });
}
} }
(void)({ const Value t147348 = P14_67095; ({ const Value t147349[] = {Value(2.4), Value(0.62), Value(0.62), tyre2_67096, Value(true)}; invoke(t147348, NM(231), SITE(99426), t147349, uint32_t(5)); }); });
(void)({ const Value t147350 = P14_67095; ({ const Value t147351[] = {Value(2.4), Value(0.62), Value(0.36), ({ const Value t147352 = T4_67094; ({ const Value t147353[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t147352, NM(161), SITE(99427), t147353, uint32_t(1)); }); })}; invoke(t147350, NM(231), SITE(99428), t147351, uint32_t(4)); }); });
(void)({ const Value t147354 = P14_67095; ({ const Value t147355[] = {Value(2.4), Value(0.62), Value(0.2), tyre2_67096}; invoke(t147354, NM(231), SITE(99429), t147355, uint32_t(4)); }); });
{ double e_67098 = 0.0;
for (; (e_67098 < 3.0); (e_67098 = (e_67098 + 1.0))) {
(void)({ const Value t147357 = P14_67095; ({ const Value t147358[] = {Value((-1.1)), Value((e_67098 * 0.24)), Value(0.8), Value(0.22), tyre2_67096}; invoke(t147357, NM(82), SITE(99430), t147358, uint32_t(5)); }); });
} }
(void)({ const Value t147359 = P14_67095; ({ const Value t147360[] = {Value((-0.45)), Value(0.95), Value(1.3), Value(0.48), ({ const Value t147361 = T4_67094; ({ const Value t147362[] = {listed({Value(226.0), Value(220.0), Value(200.0)})}; invoke(t147361, NM(161), SITE(99431), t147362, uint32_t(1)); }); })}; invoke(t147359, NM(82), SITE(99432), t147360, uint32_t(5)); }); });
(void)({ const Value t147363 = P14_67095; ({ const Value t147364[] = {TX(7974), Value(0.2), Value(1.06), Value(0.34), ({ const Value t147365 = K_67092; ({ const Value t147366[] = {G.BLACK9_2151, Value(0.9)}; invoke(t147365, NM(233), SITE(99433), t147366, uint32_t(2)); }); })}; invoke(t147363, NM(37), SITE(99434), t147364, uint32_t(5)); }); });
(void)({ const Value t147367 = K_67092; ({ const Value t147368[] = {add(get(q2_67093, NM(77), SITE(99435)), Value(1.45)), Value((num(get(q2_67093, NM(108), SITE(99436))) - 0.3)), ({ Obj* t147369 = object(3); copyInto(t147369, ({ const Value t147370 = K_67092; ({ const Value t147371[] = {get(q2_67093, NM(110), SITE(99437))}; invoke(t147370, NM(353), SITE(99438), t147371, uint32_t(1)); }); })); t147369->put(NM(113), TX(625)); t147369->put(NM(130), TX(6599)); Value{t147369}; })}; invoke(t147367, NM(125), SITE(99439), t147368, uint32_t(3)); }); });
if (less(({ const Value t147372 = T4_67094; ({ const Value t147373[] = {Value(4.0)}; invoke(t147372, NM(126), SITE(99440), t147373, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t147374[] = {K_67092, q2_67093, made(SHAPE(1738), {({ Value t147377 = listed({TX(1287), TX(1959), TX(1051)}); element(t147377, double(i32((num(({ const Value t147375 = T4_67094; ({ const Value t147376[] = {Value(5.0)}; invoke(t147375, NM(126), SITE(99441), t147376, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), add(get(q2_67093, NM(77), SITE(99442)), Value(6.6)), Value(5.0), TX(6571)})}; call(G.van_2175, undefined, t147374, uint32_t(3)); });
}
return undefined;
}
// market 71283
Value w10996(const Call& c) { Globals& G = *now_; (void)c;     Value K_67567 = c[0]; Value i_67568 = c[1]; Value T4_67569 = c[2]; 
if (!truthy(({ const Value t148883[] = {K_67567, i_67568, Value((-26.0)), Value(26.0)}; call(G.wide2_2182, undefined, t148883, uint32_t(4)); }))) {
return undefined;
}
Value wood4_67570 = ({ const Value t148884 = T4_67569; ({ const Value t148885[] = {listed({Value(138.0), Value(104.0), Value(78.0)})}; invoke(t148884, NM(240), SITE(100484), t148885, uint32_t(1)); }); }); Value on13_67571 = ({ const Value t148886[] = {K_67567, get(i_67568, NM(106), SITE(100485)), Value((-2.0))}; call(G.day10_2144, undefined, t148886, uint32_t(3)); }); Value nite_67572 = ({ const Value t148887[] = {K_67567, get(i_67568, NM(106), SITE(100486))}; call(G.lamp4_2145, undefined, t148887, uint32_t(2)); });
for (Walk t148888(listed({Value((-23.0)), Value(24.0)})); t148888.next();) { Value a2_67573 = t148888.now();
(void)({ Value t148889 = add(get(i_67568, NM(77), SITE(100487)), a2_67573); Value t148890 = add(get(i_67568, NM(108), SITE(100488)), Value(1.0)); Value t148891 = add(get(i_67568, NM(106), SITE(100489)), a2_67573); f2608(K_67567, TX(1979), t148889, t148890, Value(8.0), t148891, get(T4_67569, NM(240), SITE(100490)), undefined, undefined); });
}
{ Box* e_67574 = box(Value(0.0));
for (bool t148892 = false;; t148892 = true) { if (t148892) { e_67574 = box(e_67574->v); (e_67574->v = Value((num(e_67574->v) + 1.0)));
 } if (!less(e_67574->v, Value(7.0), 0)) break;
{
Value P14_67575 = ({ const Value t148893[] = {K_67567, i_67568, T4_67569, Value(((-18.0) + (num(e_67574->v) * 5.6)))}; call(G.at5_2181, undefined, t148893, uint32_t(4)); }); double h4_67576 = (2.0 + (0.5 * num(({ const Value t148894 = T4_67569; ({ const Value t148895[] = {e_67574->v}; invoke(t148894, NM(126), SITE(100491), t148895, uint32_t(1)); }); })))); Value cl_67577 = ({ Value t148897 = G.STRONG_2152; element(t148897, Jmod(num(({ Value t148896 = get(i_67568, NM(106), SITE(100492)); add(t148896, Value((num(e_67574->v) * 4.0))); })), 9.0)); });
(void)({ const Value t148898 = P14_67575; ({ const Value t148899[] = {listed({listed({listed({Value((-2.1)), Value(0.0)}), listed({Value((-2.1)), Value(h4_67576)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.1), Value((h4_67576 + 0.2))})})}), wood4_67570, Value(Jmax(1.1, (0.08 * num(get(P14_67575, NM(235), SITE(100493))))))}; invoke(t148898, NM(246), SITE(100494), t148899, uint32_t(3)); }); });
if (truthy(double(i32(num(e_67574->v)) & i32(1.0)))) {
{
Value l_67578 = listed({listed({Value((-2.6)), Value((h4_67576 - 0.1))}), listed({Value(0.0), Value((h4_67576 + 0.9))}), listed({Value(2.7), Value((h4_67576 + 0.1))})});
{ double q2_67579 = 6.0;
for (; (q2_67579 >= 0.0); (q2_67579 = (q2_67579 - 1.0))) {
(void)({ const Value t148901 = l_67578; ({ const Value t148902[] = {listed({Value(((-2.6) + (q2_67579 * 0.88))), Value(((h4_67576 - 0.3) + (truthy(double(i32(q2_67579) & i32(1.0))) ? 0.15 : 0.0)))})}; invoke(t148901, NM(2), SITE(100495), t148902, uint32_t(1)); }); });
} }
(void)({ const Value t148903 = P14_67575; ({ const Value t148904[] = {l_67578, ({ const Value t148905 = T4_67569; ({ const Value t148906[] = {cl_67577}; invoke(t148905, NM(240), SITE(100496), t148906, uint32_t(1)); }); })}; invoke(t148903, NM(245), SITE(100497), t148904, uint32_t(2)); }); });
}
} else {
(void)({ const Value t148907 = P14_67575; ({ const Value t148908[] = {listed({listed({Value((-2.5)), Value((h4_67576 - 0.15))}), listed({Value((-2.3)), Value((h4_67576 + 0.15))}), listed({Value(2.4), Value((h4_67576 + 0.35))}), listed({Value(2.6), Value(h4_67576)})}), ({ const Value t148909 = T4_67569; ({ const Value t148910[] = {cl_67577}; invoke(t148909, NM(240), SITE(100498), t148910, uint32_t(1)); }); })}; invoke(t148907, NM(245), SITE(100499), t148908, uint32_t(2)); }); });
}
(void)({ const Value t148911[] = {K_67567, on13_67571, Value(function(w10997, "", 0, {P14_67575, wood4_67570, T4_67569, Value(reinterpret_cast<uint64_t>(e_67574), 0)}, 2))}; call(G.show_2146, undefined, t148911, uint32_t(3)); });
if (less(nite_67572, Value(0.01), 1)) {
{
(void)({ const Value t148912 = P14_67575; ({ const Value t148913[] = {Value(0.0), Value((h4_67576 - 0.3)), Value(0.09), ({ const Value t148914 = K_67567; ({ const Value t148915[] = {G.WARM10_2150, Value((0.95 * num(nite_67572)))}; invoke(t148914, NM(233), SITE(100500), t148915, uint32_t(2)); }); })}; invoke(t148912, NM(231), SITE(100501), t148913, uint32_t(4)); }); });
(void)({ const Value t148916[] = {K_67567, ({ const Value t148917 = P14_67575; ({ const Value t148918[] = {Value(0.0)}; invoke(t148917, NM(83), SITE(100502), t148918, uint32_t(1)); }); }), ({ const Value t148919 = P14_67575; ({ const Value t148920[] = {Value((h4_67576 - 0.4))}; invoke(t148919, NM(241), SITE(100503), t148920, uint32_t(1)); }); }), Value((2.4 * num(get(P14_67575, NM(235), SITE(100504))))), G.WARM10_2150, Value((0.4 * num(nite_67572)))}; call(G.glow_1893, undefined, t148916, uint32_t(6)); });
}
}
}
} }
(void)({ const Value t148921[] = {K_67567, on13_67571, Value(function(w10998, "", 0, {K_67567, i_67568}, 2))}; call(G.show_2146, undefined, t148921, uint32_t(3)); });
return undefined;
}
// function 74504
Value w11251(const Call& c) { (void)c;   const Value h4_68989 = c.fn->held_()[0];  Value e_68992 = c[0]; 
return ({ const Value t152942[] = {({ const Value t152943 = h4_68989; ({ const Value t152944[] = {e_68992, add(e_68992, Value(2.0))}; invoke(t152943, NM(211), SITE(102993), t152944, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(102992)), undefined, t152942, uint32_t(2)); });
}
// scoot 74515
Value w11252(const Call& c) { Globals& G = *now_; (void)c;     Value K_68994 = c[0]; Value X_68995 = c[1]; Value z_68996 = c[2]; Value k_68997 = c[3]; Value t152945 = c[4]; if (t152945.undef()) t152945 = Value(1.0); Value dir_68998 = t152945; 
return ({ const Value t152946 = K_68994; ({ const Value t152947[] = {made(SHAPE(434), {TX(1160), X_68995, dir_68998, Value(0.0), Value(1.84), ({ Value t152948 = G.BIKES_2295; element(t152948, Jmod(num(k_68997), 7.0)); }), Value(0.0), Value(1.0), Value(true)}), z_68996, (less(z_68996, Value(52.0), 0) ? get(get(K_68994, NM(119), SITE(102994)), NM(40), SITE(102995)) : Value(function(w11253, "", 1, {K_68994, z_68996}, 2)))}; invoke(t152946, NM(1476), SITE(102996), t152947, uint32_t(3)); }); });
}
// roof 75315
Value w11306(const Call& c) { Globals& G = *now_; (void)c;     Value K_69439 = c[0]; Value i_69440 = c[1]; Value B12_69441 = c[2]; Value T4_69442 = c[3]; Value box10_69443 = c[4]; 
Value P14_69444 = ({ const Value t154204[] = {K_69439, ({ const Value t154205 = B12_69441; ({ const Value t154206[] = {Value(0.0)}; invoke(t154205, NM(83), SITE(103917), t154206, uint32_t(1)); }); }), ({ const Value t154207 = B12_69441; ({ const Value t154208[] = {Value(0.0)}; invoke(t154207, NM(241), SITE(103918), t154208, uint32_t(1)); }); }), get(B12_69441, NM(235), SITE(103919)), get(T4_69442, NM(239), SITE(103920))}; call(G.pen5_2241, undefined, t154204, uint32_t(5)); }); Value F6_69445 = ({ const Value t154209[] = {Value(22.0)}; call(box10_69443, undefined, t154209, uint32_t(1)); }); double y_69446 = 4.9; const Value t154210 = K_69439; needObject(t154210); Value c2_69448 = get(t154210, NM(128), SITE(103921)); Value L3_69449 = get(t154210, NM(171), SITE(103922)); Value acc_69450 = ({ const Value t154211 = K_69439; ({ const Value t154212[] = {({ const Value t154213 = T4_69442; ({ const Value t154214[] = {get(T4_69442, NM(867), SITE(103923))}; invoke(t154213, NM(633), SITE(103924), t154214, uint32_t(1)); }); })}; invoke(t154211, NM(233), SITE(103925), t154212, uint32_t(1)); }); });
for (Walk t154215(listed({Value((-11.5)), Value(11.5)})); t154215.next();) { Value a2_69452 = t154215.now();
(void)({ const Value t154216 = P14_69444; ({ const Value t154217[] = {Value((num(a2_69452) - 0.3)), Value(0.0), Value(0.6), Value(y_69446), f11307(listed({Value(206.0), Value(202.0), Value(190.0)}), K_69439, T4_69442)}; invoke(t154216, NM(82), SITE(103926), t154217, uint32_t(5)); }); });
}
(void)({ const Value t154218 = c2_69448; invoke(t154218, NM(159), SITE(103927), nullptr, uint32_t(0)); });
(void)({ const Value t154219 = c2_69448; ({ const Value t154220[] = {({ const Value t154221 = B12_69441; ({ const Value t154222[] = {Value((-13.0))}; invoke(t154221, NM(83), SITE(103928), t154222, uint32_t(1)); }); }), ({ const Value t154223 = B12_69441; ({ const Value t154224[] = {Value(y_69446)}; invoke(t154223, NM(241), SITE(103929), t154224, uint32_t(1)); }); })}; invoke(t154219, NM(166), SITE(103930), t154220, uint32_t(2)); }); });
(void)({ const Value t154225 = c2_69448; ({ const Value t154226[] = {({ const Value t154227 = B12_69441; ({ const Value t154228[] = {Value(13.0)}; invoke(t154227, NM(83), SITE(103931), t154228, uint32_t(1)); }); }), ({ const Value t154229 = B12_69441; ({ const Value t154230[] = {Value(y_69446)}; invoke(t154229, NM(241), SITE(103932), t154230, uint32_t(1)); }); })}; invoke(t154225, NM(165), SITE(103933), t154226, uint32_t(2)); }); });
(void)({ const Value t154231 = c2_69448; ({ const Value t154232[] = {({ const Value t154233 = F6_69445; ({ const Value t154234[] = {Value(13.0)}; invoke(t154233, NM(83), SITE(103934), t154234, uint32_t(1)); }); }), ({ const Value t154235 = F6_69445; ({ const Value t154236[] = {Value(y_69446)}; invoke(t154235, NM(241), SITE(103935), t154236, uint32_t(1)); }); })}; invoke(t154231, NM(165), SITE(103936), t154232, uint32_t(2)); }); });
(void)({ const Value t154237 = c2_69448; ({ const Value t154238[] = {({ const Value t154239 = F6_69445; ({ const Value t154240[] = {Value((-13.0))}; invoke(t154239, NM(83), SITE(103937), t154240, uint32_t(1)); }); }), ({ const Value t154241 = F6_69445; ({ const Value t154242[] = {Value(y_69446)}; invoke(t154241, NM(241), SITE(103938), t154242, uint32_t(1)); }); })}; invoke(t154237, NM(165), SITE(103939), t154238, uint32_t(2)); }); });
(void)({ const Value t154243 = c2_69448; invoke(t154243, NM(164), SITE(103940), nullptr, uint32_t(0)); });
(void)({ const Value t154250 = ({ const Value t154244 = K_69439; ({ const Value t154245[] = {({ const Value t154246 = K_69439; ({ const Value t154247[] = {({ const Value t154248 = T4_69442; ({ const Value t154249[] = {listed({Value(190.0), Value(188.0), Value(178.0)})}; invoke(t154248, NM(633), SITE(103941), t154249, uint32_t(1)); }); }), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.6 * num(get(L3_69449, NM(203), SITE(103942)))))}; invoke(t154246, NM(234), SITE(103943), t154247, uint32_t(3)); }); })}; invoke(t154244, NM(233), SITE(103944), t154245, uint32_t(1)); }); }); set(c2_69448, NM(25), t154250, SITE(103945)); t154250; });
(void)({ const Value t154251 = c2_69448; invoke(t154251, NM(161), SITE(103946), nullptr, uint32_t(0)); });
(void)({ const Value t154252 = P14_69444; ({ const Value t154253[] = {Value((-13.6)), Value((y_69446 - 0.1)), Value(27.2), Value(1.3), f11307(listed({Value(226.0), Value(222.0), Value(208.0)}), K_69439, T4_69442)}; invoke(t154252, NM(82), SITE(103947), t154253, uint32_t(5)); }); });
(void)({ const Value t154254 = P14_69444; ({ const Value t154255[] = {Value((-13.6)), Value((y_69446 + 0.1)), Value(27.2), Value(0.5), acc_69450, Value(false)}; invoke(t154254, NM(82), SITE(103948), t154255, uint32_t(6)); }); });
(void)({ const Value t154256 = P14_69444; ({ const Value t154257[] = {({ const Value t154263 = ({ Value t154259; t154259 = ({ const Value t154260 = get(get(get(K_69439, NM(119), SITE(103949)), NM(78), SITE(103950)), NM(3024), SITE(103951)); if (t154260.none()) goto L154258; element(t154260, get(({ const Value t154261 = get(K_69439, NM(119), SITE(103952)); ({ const Value t154262[] = {get(i_69440, NM(77), SITE(103953))}; invoke(t154261, NM(87), SITE(103954), t154262, uint32_t(1)); }); }), NM(89), SITE(103955))); }); L154258: t154259; }); truthy(t154263) ? t154263 : TX(8084); }), Value(0.0), Value((y_69446 + (truthy(({ Value t154265; t154265 = ({ const Value t154266 = get(get(get(K_69439, NM(119), SITE(103956)), NM(78), SITE(103957)), NM(3024), SITE(103958)); if (t154266.none()) goto L154264; element(t154266, get(({ const Value t154267 = get(K_69439, NM(119), SITE(103959)); ({ const Value t154268[] = {get(i_69440, NM(77), SITE(103960))}; invoke(t154267, NM(87), SITE(103961), t154268, uint32_t(1)); }); }), NM(89), SITE(103962))); }); L154264: t154265; })) ? 0.22 : 0.16))), Value((truthy(({ Value t154270; t154270 = ({ const Value t154271 = get(get(get(K_69439, NM(119), SITE(103963)), NM(78), SITE(103964)), NM(3024), SITE(103965)); if (t154271.none()) goto L154269; element(t154271, get(({ const Value t154272 = get(K_69439, NM(119), SITE(103966)); ({ const Value t154273[] = {get(i_69440, NM(77), SITE(103967))}; invoke(t154272, NM(87), SITE(103968), t154273, uint32_t(1)); }); }), NM(89), SITE(103969))); }); L154269: t154270; })) ? 0.4 : 0.62)), ({ const Value t154274 = K_69439; ({ const Value t154275[] = {G.WHITE12_2231, Value(0.96)}; invoke(t154274, NM(233), SITE(103970), t154275, uint32_t(2)); }); })}; invoke(t154256, NM(37), SITE(103971), t154257, uint32_t(5)); }); });
(void)({ const Value t154276[] = {K_69439, P14_69444, listed({listed({listed({Value((-13.6)), Value((y_69446 + 1.22))}), listed({Value(13.6), Value((y_69446 + 1.22))})})}), ({ Value t154278 = G.NEON3_2236; element(t154278, ({ Value t154277 = listed({TX(43), TX(45), TX(2066)}); element(t154277, Jmod(num(get(i_69440, NM(106), SITE(103972))), 3.0)); })); }), Value(1.2)}; call(G.tube4_2243, undefined, t154276, uint32_t(5)); });
if (less(get(L3_69449, NM(203), SITE(103973)), Value(0.01), 1)) {
{
(void)({ const Value t154282 = ({ const Value t154279 = K_69439; ({ const Value t154280[] = {listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.9 * num(({ const Value t154281[] = {get(L3_69449, NM(203), SITE(103974)), Value(0.0), Value(0.5)}; call(G.ease_225, undefined, t154281, uint32_t(3)); }))))}; invoke(t154279, NM(233), SITE(103975), t154280, uint32_t(2)); }); }); set(c2_69448, NM(25), t154282, SITE(103976)); t154282; });
{ double e_69453 = (-10.0);
for (; (e_69453 <= 10.0); (void)(e_69453 = (e_69453 + 4.0))) {
(void)({ const Value t154284 = c2_69448; ({ const Value t154285[] = {({ const Value t154286 = B12_69441; ({ const Value t154287[] = {Value(e_69453)}; invoke(t154286, NM(83), SITE(103977), t154287, uint32_t(1)); }); }), ({ const Value t154288 = B12_69441; ({ const Value t154289[] = {Value((y_69446 - 0.16))}; invoke(t154288, NM(241), SITE(103978), t154289, uint32_t(1)); }); }), Value((1.8 * num(get(B12_69441, NM(235), SITE(103979))))), Value(1.7)}; invoke(t154284, NM(44), SITE(103980), t154285, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// groves2 75491
Value w11327(const Call& c) { Globals& G = *now_; (void)c;     Value X_69538 = c[0]; Value z_69539 = c[1]; Value base10_69540 = c[2]; Value k_69541 = c[3]; Value sd_69542 = c[4]; 
double n3_69543 = ({ double t154391 = (num(({ const Value t154389[] = {sd_69542, k_69541, Value((num(X_69538) / ((num(z_69539) * 0.42) + 200.0)))}; call(G.noise_227, undefined, t154389, uint32_t(3)); })) * 0.65); (t154391 + (num(({ const Value t154390[] = {sd_69542, add(k_69541, Value(40.0)), Value((num(X_69538) / ((num(z_69539) * 0.15) + 60.0)))}; call(G.noise_227, undefined, t154390, uint32_t(3)); })) * 0.35)); }); double off3_69544 = Jmax(0.0, (num(z_69539) - 46.0)); double r_69545 = (1.06 - Jhypot(num(({ const Value t154392[] = {sd_69542, add(k_69541, Value(100.0)), Value((num(X_69538) / ((num(z_69539) * 0.3) + 420.0)))}; call(G.noise_227, undefined, t154392, uint32_t(3)); })), 0.18));
return Value(({ double t154393 = ((num(base10_69540) - 0.6) + ((Jmin(off3_69544, 1500.0) * 0.045) * (0.3 + n3_69543))); (t154393 + (less(z_69539, Value(2500.0), 0) ? 0.0 : ((((less(z_69539, Value(9000.0), 0) ? 130.0 : 460.0) * r_69545) * r_69545) + (60.0 * n3_69543)))); }));
}
// glasshouses 76455
Value w11366(const Call& c) { Globals& G = *now_; (void)c;     Value K_69846 = c[0]; Value i_69847 = c[1]; Value T4_69848 = c[2]; 
const Value t155414 = T4_69848; needObject(t155414); Value r_69849 = get(t155414, NM(126), SITE(104590)); const Value t155415 = K_69846; needObject(t155415); Value L3_69850 = get(t155415, NM(171), SITE(104591)); Value c2_69851 = get(t155415, NM(128), SITE(104592)); Value P14_69852 = ({ const Value t155416[] = {K_69846, T4_69848}; call(G.P0_2312, undefined, t155416, uint32_t(2)); }); double n3_69853 = 9.0;
{ double y_69854 = 2.0;
for (; (y_69854 >= 0.0); (y_69854 = (y_69854 - 1.0))) {
{
double b_69855 = (y_69854 * 3.4);
{ double e_69856 = 0.0;
for (; (e_69856 < n3_69853); (e_69856 = (e_69856 + 1.0))) {
{
double a2_69857 = ({ double t155419 = ((e_69856 - (n3_69853 / 2.0)) * 8.4); (t155419 + (y_69854 * 2.0)); }); Value k_69858 = ({ const Value t155420[] = {get(i_69847, NM(106), SITE(104593)), Value(y_69854), Value(e_69856)}; call(G.hash_226, undefined, t155420, uint32_t(3)); }); Value q2_69859 = (less(k_69858, Value(0.4), 0) ? listed({Value(255.0), Value(176.0), Value(206.0)}) : (less(k_69858, Value(0.7), 0) ? listed({Value(255.0), Value(226.0), Value(176.0)}) : listed({Value(236.0), Value(240.0), Value(255.0)})));
(void)({ const Value t155421 = P14_69852; ({ const Value t155422[] = {listed({listed({Value(a2_69857), Value(b_69855)}), listed({Value(a2_69857), Value((b_69855 + 2.4))}), listed({Value((a2_69857 + 0.4)), Value((b_69855 + 4.4)), Value((a2_69857 + 4.0)), Value((b_69855 + 4.5))}), listed({Value((a2_69857 + 7.6)), Value((b_69855 + 4.4)), Value((a2_69857 + 8.0)), Value((b_69855 + 2.4))}), listed({Value((a2_69857 + 8.0)), Value(b_69855)})}), ({ const Value t155423 = K_69846; ({ const Value t155424[] = {({ const Value t155425 = K_69846; ({ const Value t155426[] = {({ const Value t155427 = K_69846; ({ const Value t155428[] = {({ const Value t155429 = L3_69850; ({ const Value t155430[] = {listed({Value(196.0), Value(206.0), Value(200.0)})}; invoke(t155429, NM(267), SITE(104594), t155430, uint32_t(1)); }); }), get(L3_69850, NM(274), SITE(104595)), Value(0.25)}; invoke(t155427, NM(234), SITE(104596), t155428, uint32_t(3)); }); }), q2_69859, Value(({ double t155433 = (0.75 * num(get(L3_69850, NM(203), SITE(104597)))); (t155433 * num(({ const Value t155431 = L3_69850; ({ const Value t155432[] = {k_69858, Value(0.4)}; invoke(t155431, NM(269), SITE(104598), t155432, uint32_t(2)); }); }))); }))}; invoke(t155425, NM(234), SITE(104599), t155426, uint32_t(3)); }); })}; invoke(t155423, NM(233), SITE(104600), t155424, uint32_t(1)); }); })}; invoke(t155421, NM(481), SITE(104601), t155422, uint32_t(2)); }); });
if (less(get(T4_69848, NM(235), SITE(104602)), Value(1.8), 1)) {
(void)({ const Value t155434 = P14_69852; ({ const Value t155435[] = {listed({listed({listed({Value((a2_69857 + 2.6)), Value(b_69855)}), listed({Value((a2_69857 + 2.6)), Value((b_69855 + 4.3))})}), listed({listed({Value((a2_69857 + 5.4)), Value(b_69855)}), listed({Value((a2_69857 + 5.4)), Value((b_69855 + 4.3))})}), listed({listed({Value(a2_69857), Value((b_69855 + 2.4))}), listed({Value((a2_69857 + 8.0)), Value((b_69855 + 2.4))})})}), ({ const Value t155436 = K_69846; ({ const Value t155437[] = {get(K_69846, NM(48), SITE(104603)), Value(0.3)}; invoke(t155436, NM(233), SITE(104604), t155437, uint32_t(2)); }); }), Value(0.7)}; invoke(t155434, NM(246), SITE(104605), t155435, uint32_t(3)); }); });
}
(void)({ const Value t155438 = P14_69852; ({ const Value t155439[] = {Value((a2_69857 + 0.5)), Value((b_69855 + 0.1)), Value(7.0), Value(0.9), ({ const Value t155440 = T4_69848; ({ const Value t155441[] = {({ Value t155444 = listed({listed({Value(206.0), Value(92.0), Value(120.0)}), listed({Value(226.0), Value(188.0), Value(90.0)}), listed({Value(214.0), Value(214.0), Value(204.0)}), listed({Value(160.0), Value(96.0), Value(160.0)})}); element(t155444, Jmod(num(({ double t155443 = ({ double t155442 = e_69856; (t155442 + y_69854); }); add(Value(t155443), get(i_69847, NM(106), SITE(104606))); })), 4.0)); })}; invoke(t155440, NM(240), SITE(104607), t155441, uint32_t(1)); }); }), Value(false)}; invoke(t155438, NM(82), SITE(104608), t155439, uint32_t(6)); }); });
}
} }
}
} }
if (less(get(L3_69850, NM(203), SITE(104609)), Value(0.01), 1)) {
(void)({ const Value t155445[] = {K_69846, ({ const Value t155446 = P14_69852; ({ const Value t155447[] = {Value(0.0)}; invoke(t155446, NM(83), SITE(104610), t155447, uint32_t(1)); }); }), ({ const Value t155448 = P14_69852; ({ const Value t155449[] = {Value(6.0)}; invoke(t155448, NM(241), SITE(104611), t155449, uint32_t(1)); }); }), Value((40.0 * num(get(T4_69848, NM(235), SITE(104612))))), listed({Value(255.0), Value(196.0), Value(206.0)}), Value((0.34 * num(get(L3_69850, NM(203), SITE(104613)))))}; call(G.glow2_2242, undefined, t155445, uint32_t(6)); });
}
(void)({ r_69849; undefined; });
(void)({ c2_69851; undefined; });
return undefined;
}
// X 77686
Value f11448(double a2_70496, Value K_70486, Value i_70487, Value d_70490) { 
return ({ const Value t157076 = K_70486; ({ const Value t157077[] = {({ Value t157078 = get(i_70487, NM(77), SITE(105603)); add(t157078, Value((num(d_70490) * a2_70496))); }), get(i_70487, NM(108), SITE(105604))}; invoke(t157076, NM(296), SITE(105605), t157077, uint32_t(2)); }); });
}
// seaweed 78181
Value w11497(const Call& c) { Globals& G = *now_; (void)c;     Value K_70855 = c[0]; Value i_70856 = c[1]; Value T4_70857 = c[2]; 
const Value t158259 = K_70855; needObject(t158259); Value c2_70858 = get(t158259, NM(128), SITE(106288));
{ double j_70859 = 0.0;
for (; (j_70859 < 4.0); (j_70859 = (j_70859 + 1.0))) {
{
Value z_70860 = ({ Value t158261 = get(i_70856, NM(108), SITE(106289)); add(t158261, Value((j_70859 * 9.0))); }); double m3_70861 = ({ Value t158262 = get(K_70855, NM(181), SITE(106290)); (num(t158262) / num(add(z_70860, get(K_70855, NM(285), SITE(106291))))); }); Value y_70862 = ({ const Value t158263 = K_70855; ({ const Value t158264[] = {Value(0.0), z_70860}; invoke(t158263, NM(297), SITE(106292), t158264, uint32_t(2)); }); });
(void)({ const Value t158265 = c2_70858; invoke(t158265, NM(159), SITE(106293), nullptr, uint32_t(0)); });
{ double e_70863 = (-14.0);
for (; (e_70863 <= 14.0); (e_70863 = (e_70863 + 1.0))) {
{
Value x_70864 = ({ const Value t158267 = K_70855; ({ const Value t158268[] = {({ Value t158270 = ({ Value t158269 = get(i_70856, NM(77), SITE(106294)); add(t158269, Value((e_70863 * 3.0))); }); add(t158270, Value((double(i32(j_70859) & i32(1.0)) * 1.5))); }), z_70860}; invoke(t158267, NM(296), SITE(106295), t158268, uint32_t(2)); }); });
(void)({ const Value t158271 = c2_70858; ({ const Value t158272[] = {x_70864, y_70862}; invoke(t158271, NM(166), SITE(106296), t158272, uint32_t(2)); }); });
(void)({ const Value t158273 = c2_70858; ({ const Value t158274[] = {x_70864, Value((num(y_70862) - (0.7 * m3_70861)))}; invoke(t158273, NM(165), SITE(106297), t158274, uint32_t(2)); }); });
}
} }
(void)({ const Value t158277 = ({ const Value t158275 = T4_70857; ({ const Value t158276[] = {listed({Value(110.0), Value(88.0), Value(70.0)})}; invoke(t158275, NM(240), SITE(106298), t158276, uint32_t(1)); }); }); set(c2_70858, NM(158), t158277, SITE(106299)); t158277; });
(void)({ const double t158278 = Jmax(0.8, (0.08 * m3_70861)); set(c2_70858, NM(162), Value(t158278), SITE(106300)); t158278; });
(void)({ const Value t158279 = c2_70858; invoke(t158279, NM(163), SITE(106301), nullptr, uint32_t(0)); });
(void)({ const Value t158280 = c2_70858; invoke(t158280, NM(159), SITE(106302), nullptr, uint32_t(0)); });
(void)({ const Value t158281 = c2_70858; ({ const Value t158282[] = {({ const Value t158283 = K_70855; ({ const Value t158284[] = {Value((num(get(i_70856, NM(77), SITE(106303))) - 42.0)), z_70860}; invoke(t158283, NM(296), SITE(106304), t158284, uint32_t(2)); }); }), Value((num(y_70862) - (0.3 * m3_70861)))}; invoke(t158281, NM(166), SITE(106305), t158282, uint32_t(2)); }); });
(void)({ const Value t158285 = c2_70858; ({ const Value t158286[] = {({ const Value t158287 = K_70855; ({ const Value t158288[] = {add(get(i_70856, NM(77), SITE(106306)), Value(42.0)), z_70860}; invoke(t158287, NM(296), SITE(106307), t158288, uint32_t(2)); }); }), Value((num(y_70862) - (0.3 * m3_70861)))}; invoke(t158285, NM(165), SITE(106308), t158286, uint32_t(2)); }); });
(void)({ const Value t158291 = ({ const Value t158289 = T4_70857; ({ const Value t158290[] = {listed({Value(117.0), Value(127.0), Value(83.0)})}; invoke(t158289, NM(240), SITE(106309), t158290, uint32_t(1)); }); }); set(c2_70858, NM(158), t158291, SITE(106310)); t158291; });
(void)({ const double t158292 = Jmax(1.0, (0.24 * m3_70861)); set(c2_70858, NM(162), Value(t158292), SITE(106311)); t158292; });
(void)({ const Value t158293 = c2_70858; invoke(t158293, NM(163), SITE(106312), nullptr, uint32_t(0)); });
if ((less(({ const Value t158294[] = {K_70855, ({ Value t158295 = get(i_70856, NM(106), SITE(106313)); add(t158295, Value(j_70859)); })}; call(G.day10_2144, undefined, t158294, uint32_t(2)); }), Value(0.4), 1) && (m3_70861 > 2.0))) {
{
double X_70865 = ({ double t158296 = (num(get(i_70856, NM(77), SITE(106314))) - 24.0); (t158296 + (j_70859 * 15.0)); }); Value q2_70866 = ({ const Value t158297 = T4_70857; ({ const Value t158298[] = {({ Value t158300 = G.STRONG_2152; element(t158300, Jmod(num(({ double t158299 = (j_70859 * 2.0); add(Value(t158299), get(i_70856, NM(106), SITE(106315))); })), 7.0)); })}; invoke(t158297, NM(240), SITE(106316), t158298, uint32_t(1)); }); }); Value P14_70867 = ({ const Value t158301[] = {K_70855, ({ const Value t158302 = K_70855; ({ const Value t158303[] = {Value(X_70865), z_70860}; invoke(t158302, NM(296), SITE(106317), t158303, uint32_t(2)); }); }), y_70862, Value(m3_70861), get(T4_70857, NM(48), SITE(106318)), Value((truthy(double(i32(j_70859) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen5_2241, undefined, t158301, uint32_t(6)); });
(void)({ const Value t158304 = P14_70867; ({ const Value t158305[] = {listed({listed({Value((-0.34)), Value(0.0)}), listed({Value((-0.24)), Value(0.8)}), listed({Value(0.22), Value(0.84)}), listed({Value(0.4), Value(0.0)})}), q2_70866}; invoke(t158304, NM(245), SITE(106319), t158305, uint32_t(2)); }); });
(void)({ const Value t158306 = P14_70867; ({ const Value t158307[] = {listed({listed({Value((-0.24)), Value(0.8)}), listed({Value(0.2), Value(1.24)}), listed({Value(0.5), Value(1.1)}), listed({Value(0.24), Value(0.74)})}), ({ const Value t158308 = T4_70857; ({ const Value t158309[] = {({ Value t158311 = G.STRONG_2152; element(t158311, Jmod(num(({ double t158310 = ((j_70859 * 2.0) + 3.0); add(Value(t158310), get(i_70856, NM(106), SITE(106320))); })), 7.0)); })}; invoke(t158308, NM(240), SITE(106321), t158309, uint32_t(1)); }); })}; invoke(t158306, NM(245), SITE(106322), t158307, uint32_t(2)); }); });
(void)({ const Value t158312 = P14_70867; ({ const Value t158313[] = {Value(0.5), Value(1.24), Value(0.15), ({ const Value t158314 = T4_70857; ({ const Value t158315[] = {({ Value t158316 = G.STRONG_2152; element(t158316, Jmod((j_70859 + 5.0), 7.0)); })}; invoke(t158314, NM(240), SITE(106323), t158315, uint32_t(1)); }); })}; invoke(t158312, NM(231), SITE(106324), t158313, uint32_t(4)); }); });
(void)({ const Value t158317 = P14_70867; ({ const Value t158318[] = {listed({listed({listed({Value(0.36), Value(1.06)}), listed({Value(0.66), Value(0.4)})})}), ({ const Value t158319 = T4_70857; ({ const Value t158320[] = {listed({Value(96.0), Value(68.0), Value(52.0)})}; invoke(t158319, NM(240), SITE(106325), t158320, uint32_t(1)); }); }), Value(1.2)}; invoke(t158317, NM(246), SITE(106326), t158318, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// green2 78646
Value w11546(const Call& c) { Globals& G = *now_; (void)c;     Value d_71195 = c[0]; 
return (less(d_71195, Value(105.0), 0) ? Value(1.0) : (less(d_71195, Value(170.0), 0) ? Value((1.0 - num(({ const Value t159253[] = {d_71195, Value(105.0), Value(170.0)}; call(G.ease_225, undefined, t159253, uint32_t(3)); })))) : ({ const Value t159254[] = {d_71195, Value(322.0), Value(362.0)}; call(G.ease_225, undefined, t159254, uint32_t(3)); })));
}
// species 79167
Value w11589(const Call& c) { (void)c;     Value r_71331 = c[0]; 
return (less(r_71331, Value(0.4), 0) ? listed({TX(2037), Value(4.0), Value(7.0)}) : (less(r_71331, Value(0.64), 0) ? listed({TX(1979), Value(5.0), Value(9.0)}) : (less(r_71331, Value(0.84), 0) ? listed({TX(8105), Value(7.0), Value(12.0)}) : listed({TX(1810), Value(0.8), Value(1.8)}))));
}
// share3 81539
Value w11771(const Call& c) { (void)c;     Value K_71898 = c[0]; Value X_71899 = c[1]; Value k_71900 = c[2]; 
return ({ const Value t160576 = get(K_71898, NM(119), SITE(107601)); ({ const Value t160577[] = {X_71899, Value(function(w11772, "", 1, {k_71900}, 2))}; invoke(t160576, NM(302), SITE(107602), t160577, uint32_t(2)); }); });
}
// shop 83562
Value w11920(const Call& c) { Globals& G = *now_; (void)c;     Value K_73024 = c[0]; Value i_73025 = c[1]; Value B12_73026 = c[2]; Value T4_73027 = c[3]; 
Value P14_73028 = ({ const Value t164104[] = {K_73024, ({ const Value t164105 = B12_73026; ({ const Value t164106[] = {Value(0.0)}; invoke(t164105, NM(83), SITE(109818), t164106, uint32_t(1)); }); }), ({ const Value t164107 = B12_73026; ({ const Value t164108[] = {Value(0.0)}; invoke(t164107, NM(241), SITE(109819), t164108, uint32_t(1)); }); }), get(B12_73026, NM(235), SITE(109820)), get(T4_73027, NM(239), SITE(109821))}; call(G.pen5_2241, undefined, t164104, uint32_t(5)); }); const Value t164109 = K_73024; needObject(t164109); Value c2_73029 = get(t164109, NM(128), SITE(109822)); Value L3_73030 = get(t164109, NM(171), SITE(109823)); Value mat5_73031 = Value(function(w11921, "mat5", 1, {K_73024, T4_73027}, 2)); Value acc_73032 = f11921(get(T4_73027, NM(867), SITE(109824)), K_73024, T4_73027); Value r_73033 = Value(function(w11922, "r", 1, {i_73025}, 2));
(void)({ const double t164110 = 1.0; set(c2_73029, NM(162), Value(t164110), SITE(109825)); t164110; });
(void)({ const Value t164111 = P14_73028; ({ const Value t164112[] = {Value((-8.0)), Value(0.0), Value(17.0), Value(3.7), f11921(listed({Value(240.0), Value(234.0), Value(218.0)}), K_73024, T4_73027)}; invoke(t164111, NM(82), SITE(109826), t164112, uint32_t(5)); }); });
(void)({ const Value t164113 = P14_73028; ({ const Value t164114[] = {listed({listed({Value((-3.0)), Value(3.6)}), listed({Value((-3.0)), Value(4.6)}), listed({Value((-1.4)), Value(4.6)}), listed({Value((-1.4)), Value(5.5)}), listed({Value(2.4), Value(5.5)}), listed({Value(2.4), Value(4.6)}), listed({Value(4.0), Value(4.6)}), listed({Value(4.0), Value(3.6)})}), f11921(listed({Value(240.0), Value(234.0), Value(218.0)}), K_73024, T4_73027)}; invoke(t164113, NM(245), SITE(109827), t164114, uint32_t(2)); }); });
(void)({ const Value t164115 = P14_73028; ({ const Value t164116[] = {listed({listed({listed({Value(0.0), Value(3.8)}), listed({Value(0.0), Value(5.3)})}), listed({listed({Value(0.5), Value(3.8)}), listed({Value(0.5), Value(5.3)})}), listed({listed({Value(1.0), Value(3.8)}), listed({Value(1.0), Value(5.3)})})}), acc_73032, Value(1.5)}; invoke(t164115, NM(246), SITE(109828), t164116, uint32_t(3)); }); });
(void)({ const Value t164117 = P14_73028; ({ const Value t164118[] = {Value((-8.4)), Value(3.05), Value(17.8), Value(0.3), acc_73032}; invoke(t164117, NM(82), SITE(109829), t164118, uint32_t(5)); }); });
(void)({ const Value t164119 = T4_73027; ({ const Value t164120[] = {B12_73026}; invoke(t164119, NM(419), SITE(109830), t164120, uint32_t(1)); }); });
(void)({ const Value t164121 = P14_73028; ({ const Value t164122[] = {Value((-9.9)), Value(0.0), Value(1.5), Value(1.9), f11921(listed({Value(210.0), Value(226.0), Value(232.0)}), K_73024, T4_73027)}; invoke(t164121, NM(82), SITE(109831), t164122, uint32_t(5)); }); });
(void)({ const Value t164123 = P14_73028; ({ const Value t164124[] = {TX(6717), Value((-9.15)), Value(1.2), Value(0.5), ({ const Value t164125 = K_73024; ({ const Value t164126[] = {listed({Value(48.0), Value(100.0), Value(150.0)})}; invoke(t164125, NM(233), SITE(109832), t164126, uint32_t(1)); }); })}; invoke(t164123, NM(37), SITE(109833), t164124, uint32_t(5)); }); });
(void)({ const Value t164127 = P14_73028; ({ const Value t164128[] = {Value(9.4), Value(0.0), Value(1.2), Value(1.9), f11921(listed({Value(200.0), Value(62.0), Value(54.0)}), K_73024, T4_73027)}; invoke(t164127, NM(82), SITE(109834), t164128, uint32_t(5)); }); });
(void)({ const Value t164129 = P14_73028; ({ const Value t164130[] = {TX(8286), Value(10.0), Value(1.3), Value(0.32), ({ const Value t164131 = K_73024; ({ const Value t164132[] = {G.WHITE15_2468, Value(0.95)}; invoke(t164131, NM(233), SITE(109835), t164132, uint32_t(2)); }); })}; invoke(t164129, NM(37), SITE(109836), t164130, uint32_t(5)); }); });
(void)({ const Value t164133 = P14_73028; ({ const Value t164134[] = {Value(3.2), Value(0.0), Value(2.6), Value(0.42), f11921(listed({Value(150.0), Value(116.0), Value(78.0)}), K_73024, T4_73027)}; invoke(t164133, NM(82), SITE(109837), t164134, uint32_t(5)); }); });
{ double e_73036 = 0.0;
for (; (e_73036 < 8.0); (e_73036 = (e_73036 + 1.0))) {
(void)({ const Value t164136 = P14_73028; ({ const Value t164137[] = {Value((3.36 + (e_73036 * 0.32))), Value(0.5), Value(0.15), f11921((truthy(double(i32(e_73036) & i32(1.0))) ? listed({Value(230.0), Value(142.0), Value(58.0)}) : listed({Value(234.0), Value(206.0), Value(92.0)})), K_73024, T4_73027), Value(false)}; invoke(t164136, NM(231), SITE(109838), t164137, uint32_t(5)); }); });
} }
(void)({ const Value t164138 = P14_73028; ({ const Value t164139[] = {({ Value t164140 = listed({TX(8337), TX(8338), TX(8339)}); element(t164140, Jmod(num(get(i_73025, NM(106), SITE(109839))), 3.0)); }), Value(0.5), Value(4.02), Value(0.62), ({ const Value t164141 = K_73024; ({ const Value t164142[] = {G.BLACK14_2470, Value(0.0)}; invoke(t164141, NM(233), SITE(109840), t164142, uint32_t(2)); }); })}; invoke(t164138, NM(37), SITE(109841), t164139, uint32_t(5)); }); });
(void)({ const Value t164143[] = {K_73024, P14_73028, ({ Value t164144 = listed({TX(8340), TX(8338), TX(8339)}); element(t164144, Jmod(num(get(i_73025, NM(106), SITE(109842))), 3.0)); }), Value((-5.0)), Value(3.9), Value(0.8), ({ Value t164146 = G.NEON3_2236; element(t164146, ({ Value t164145 = G.TUBES_2474; element(t164145, Jmod(num(get(i_73025, NM(106), SITE(109843))), 3.0)); })); })}; call(G.neonText2_2244, undefined, t164143, uint32_t(7)); });
(void)({ Value t164147 = get(i_73025, NM(106), SITE(109844)); f2912(K_73024, P14_73028, Value((-12.0)), Value(8.6), t164147, f11921(listed({Value(102.0), Value(120.0), Value(75.0)}), K_73024, T4_73027), undefined); });
(void)({ Value t164148 = add(get(i_73025, NM(106), SITE(109845)), Value(1.0)); f2912(K_73024, P14_73028, Value(13.0), Value(7.0), t164148, f11921(listed({Value(102.0), Value(120.0), Value(75.0)}), K_73024, T4_73027), undefined); });
(void)({ const Value t164149 = G.littles9_2518; ({ const Value t164150[] = {K_73024, made(SHAPE(1783), {get(i_73025, NM(106), SITE(109846)), add(get(i_73025, NM(77), SITE(109847)), Value(11.4)), Value(45.0)}), made(SHAPE(1784), {({ const Value t164151 = P14_73028; ({ const Value t164152[] = {Value(11.6)}; invoke(t164151, NM(83), SITE(109848), t164152, uint32_t(1)); }); }), ({ const Value t164153 = P14_73028; ({ const Value t164154[] = {Value(0.0)}; invoke(t164153, NM(241), SITE(109849), t164154, uint32_t(1)); }); }), get(B12_73026, NM(235), SITE(109850)), get(T4_73027, NM(239), SITE(109851)), mat5_73031, Value(function(w11923, "shade", 0, {}, 0)), r_73033})}; invoke(t164149, NM(3034), SITE(109852), t164150, uint32_t(3)); }); });
return undefined;
}
// B5 83607
Value w11926(const Call& c) { (void)c;     Value w_73051 = c[0]; Value d_73052 = c[1]; Value h4_73053 = c[2]; Value m3_73054 = restArgs(c, 3); 
return made(SHAPE(1785), {listed({w_73051, d_73052, h4_73053}), m3_73054});
}
// function 84403
Value w11962(const Call& c) { (void)c;     Value x_73242 = c[0]; 
return listed({x_73242, Value(3.0)});
}
// function 84463
Value w11967(const Call& c) { (void)c;     Value __73296 = c[0]; Value e_73297 = c[1]; 
return listed({Value(((-176.0) + (num(e_73297) * 44.0))), Value(20.0)});
}
// function 84552
Value w11977(const Call& c) { Globals& G = *now_; (void)c;     Value __73361 = c[0]; Value e_73362 = c[1]; 
double a2_73363 = ({ double t164961 = (num(e_73362) / 10.0); (t164961 * G.TAU43_2534); });
return listed({listed({Value(((-14.0) + (std::cos(a2_73363) * 1.3))), Value((2.0 + (std::sin(a2_73363) * 1.3)))}), listed({Value(((-14.0) + (std::cos(a2_73363) * 1.65))), Value((2.0 + (std::sin(a2_73363) * 1.65)))})});
}
// edge5 84939
Value f12010(double k_73622, double e_73623, Value sd_73607, Value i_73597, double zn_73606, double zf_73605) { Globals& G = *now_; 
double g2_73624 = ((e_73623 / 48.0) * G.TAU43_2534); double q2_73625 = (k_73622 * (1.0 + (0.12 * num(({ const Value t165882[] = {sd_73607, Value((1780.0 + double(i32(num(get(i_73597, NM(106), SITE(110771)))) & i32(63.0)))), Value((((std::cos(g2_73624) * 1.6) + 5.0) + std::sin(g2_73624)))}; call(G.noise_227, undefined, t165882, uint32_t(3)); })))));
return listed({Value(((std::cos(g2_73624) * 46.0) * q2_73625)), ({ const Value t165883[] = {Value(zn_73606), Value(zf_73605), ({ const Value t165884[] = {Value((0.5 + ((0.5 * std::sin(g2_73624)) * q2_73625))), Value((-0.03)), Value(1.05)}; call(G.clamp4_222, undefined, t165884, uint32_t(3)); })}; call(G.mix3_223, undefined, t165883, uint32_t(3)); })});
}
// species 86706
Value w12179(const Call& c) { (void)c;     Value r_74481 = c[0]; 
return (less(r_74481, Value(0.74), 0) ? listed({TX(8369), Value(13.0), Value(26.0)}) : (less(r_74481, Value(0.88), 0) ? listed({TX(2059), Value(5.0), Value(10.0)}) : listed({TX(8399), Value(1.2), Value(2.2)})));
}
// function 87155
Value w12210(const Call& c) { (void)c;   const Value x_74531 = c.fn->held_()[0]; const Value d_74533 = c.fn->held_()[1];  Value __74534 = c[0]; Value i_74535 = c[1]; 
return add(x_74531, Value((num(i_74535) * num(d_74533))));
}
// css3 87556
Value w12250(const Call& c) { (void)c;     Value q2_74683 = c[0]; Value t168580 = c[1]; if (t168580.undef()) t168580 = Value(1.0); Value a2_74684 = t168580; 
return glue({TX(85), Value(double(i32(num(element(q2_74683, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_74683, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_74683, 2.0))) | i32(0.0))), TX(1), (less(a2_74684, Value(0.004), 0) ? Value(0.0) : ({ const Value t168581 = Value(num(a2_74684)); ({ const Value t168582[] = {Value(3.0)}; invoke(t168581, NM(174), SITE(112347), t168582, uint32_t(1)); }); })), TX(21)});
}
// area 87592
Value w12257(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_74700 = c[0]; Value v_74701 = c[1]; Value t168609 = c[2]; if (t168609.undef()) t168609 = Value(0.34); Value s2_74702 = t168609; 
(void)({ const Value t168610 = self; ({ const Value t168611[] = {l_74700}; invoke(t168610, NM(244), SITE(112366), t168611, uint32_t(1)); }); });
(void)({ const Value t168612 = get(self, NM(128), SITE(112367)); invoke(t168612, NM(164), SITE(112368), nullptr, uint32_t(0)); });
if (truthy(v_74701)) {
{
(void)({ Value t168618 = get(self, NM(128), SITE(112372)); ({ const Value t168617 = (!truthy(({ const Value t168615 = global(NM(154), SITE(112370)); ({ const Value t168616[] = {v_74701}; invoke(t168615, NM(1467), SITE(112371), t168616, uint32_t(1)); }); })) ? v_74701 : ({ const Value t168613 = self; ({ const Value t168614[] = {v_74701}; invoke(t168613, NM(554), SITE(112369), t168614, uint32_t(1)); }); })); set(t168618, NM(25), t168617, SITE(112373)); t168617; }); });
(void)({ const Value t168619 = get(self, NM(128), SITE(112374)); invoke(t168619, NM(161), SITE(112375), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_74702)) {
{
(void)({ const Value t168620 = self; ({ const Value t168621[] = {(equal(s2_74702, Value(true)) ? Value(0.34) : s2_74702)}; invoke(t168620, NM(239), SITE(112376), t168621, uint32_t(1)); }); });
(void)({ const Value t168622 = get(self, NM(128), SITE(112377)); invoke(t168622, NM(163), SITE(112378), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// may 90540
Value w12464(const Call& c) { (void)c;   const Value h4_75600 = c.fn->held_()[0]; const Value w_75589 = c.fn->held_()[1];  Value X_75604 = c[0]; Value z_75605 = c[1]; 
return Value((f3023(h4_75600, X_75604, z_75605, get(w_75589, NM(106), SITE(113414))) - 10.0));
}
// hexa 91360
Value w12506(const Call& c) { (void)c;     Value v_75761 = c[0]; 
return (equal(Value(kindOf(v_75761)), TX(100)) ? ({ const Value t170882 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t170883[] = {Value(function(w12507, "", 1, {v_75761}, 2))}; invoke(t170882, NM(16), SITE(113593), t170883, uint32_t(1)); }); }) : v_75761);
}
// mixc 91673
Value w12519(const Call& c) { Globals& G = *now_; (void)c;     Value a2_75807 = c[0]; Value b_75808 = c[1]; Value t_75809 = c[2]; 
return listed({({ const Value t170958[] = {element(a2_75807, 0.0), element(b_75808, 0.0), t_75809}; call(G.mix3_223, undefined, t170958, uint32_t(3)); }), ({ const Value t170959[] = {element(a2_75807, 1.0), element(b_75808, 1.0), t_75809}; call(G.mix3_223, undefined, t170959, uint32_t(3)); }), ({ const Value t170960[] = {element(a2_75807, 2.0), element(b_75808, 2.0), t_75809}; call(G.mix3_223, undefined, t170960, uint32_t(3)); })});
}
// chigi 94124
Value w12725(const Call& c) { (void)c;     Value K_76943 = c[0]; Value P14_76944 = c[1]; Value x_76945 = c[2]; Value R3_76946 = c[3]; Value y_76947 = c[4]; Value col_76948 = c[5]; Value t173876 = c[6]; if (t173876.undef()) t173876 = Value(1.0); Value k_76949 = t173876; 
(void)({ const Value t173877 = P14_76944; ({ const Value t173878[] = {({ const Value t173879 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t173880[] = {Value(function(w12726, "", 1, {x_76945, R3_76946, k_76949, y_76947}, 2))}; invoke(t173879, NM(472), SITE(115348), t173880, uint32_t(1)); }); }), col_76948, Value(Jmax(1.0, ({ double t173881 = (0.16 * num(k_76949)); (t173881 * num(get(P14_76944, NM(235), SITE(115349)))); })))}; invoke(t173877, NM(246), SITE(115350), t173878, uint32_t(3)); }); });
double n3_76950 = 5.0;
{ double i_76952 = 0.0;
for (; (i_76952 < n3_76950); (i_76952 = (i_76952 + 1.0))) {
(void)({ const Value t173883 = P14_76944; ({ const Value t173884[] = {Value(({ Value t173885 = add(x_76945, Value((((i_76952 - ((n3_76950 - 1.0) / 2.0)) * num(R3_76946)) * 0.34))); (num(t173885) - (0.3 * num(k_76949))); })), add(y_76947, Value(0.22)), Value((0.6 * num(k_76949))), Value((0.28 * num(k_76949))), col_76948, Value(less(get(P14_76944, NM(235), SITE(115351)), Value(8.0), 1))}; invoke(t173883, NM(82), SITE(115352), t173884, uint32_t(6)); }); });
} }
return undefined;
}
// koiriver 97205
Value w12864(const Call& c) { Globals& G = *now_; (void)c;     Value K_77764 = c[0]; Value i_77765 = c[1]; Value T4_77766 = c[2]; 
Value P14_77767 = ({ const Value t175414[] = {K_77764, T4_77766}; call(G.at6_3072, undefined, t175414, uint32_t(2)); }); Value f3_77768 = ({ const Value t175415[] = {K_77764}; call(G.near6_2238, undefined, t175415, uint32_t(1)); }); Value s2_77769 = get(i_77765, NM(106), SITE(116074));
(void)({ const Value t175416 = P14_77767; ({ const Value t175417[] = {listed({listed({Value((-75.0)), Value((-0.4))}), listed({Value((-68.0)), Value(2.4)}), listed({Value(68.0), Value(2.6)}), listed({Value(76.0), Value((-0.4))})}), ({ const Value t175418[] = {listed({Value(109.0), Value(126.0), Value(79.0)})}; call(f3_77768, undefined, t175418, uint32_t(1)); })}; invoke(t175416, NM(245), SITE(116075), t175417, uint32_t(2)); }); });
(void)({ const Value t175419 = P14_77767; ({ const Value t175420[] = {Value((-68.0)), Value(2.4), Value(136.0), Value(0.3), ({ const Value t175421[] = {listed({Value(170.0), Value(164.0), Value(148.0)})}; call(f3_77768, undefined, t175421, uint32_t(1)); }), Value(false)}; invoke(t175419, NM(82), SITE(116076), t175420, uint32_t(6)); }); });
{ double e_77771 = 0.0;
for (; (e_77771 < 13.0); (e_77771 = (e_77771 + 1.0))) {
(void)({ const Value t175423[] = {K_77764, P14_77767, Value(({ double t175426 = ((-64.0) + (e_77771 * 10.6)); (t175426 + (2.0 * num(({ const Value t175424 = T4_77766; ({ const Value t175425[] = {Value(e_77771)}; invoke(t175424, NM(126), SITE(116077), t175425, uint32_t(1)); }); })))); })), Value((6.4 + (1.6 * num(({ const Value t175427 = T4_77766; ({ const Value t175428[] = {Value((20.0 + e_77771))}; invoke(t175427, NM(126), SITE(116078), t175428, uint32_t(1)); }); }))))), TX(2313), ({ const Value t175429[] = {add(s2_77769, Value(e_77771)), Value(6.0)}; call(G.mod2_3019, undefined, t175429, uint32_t(2)); }), null, Value(2.4)}; call(G.grow2_3006, undefined, t175423, uint32_t(8)); });
} }
Value d_77770 = ({ const Value t175430[] = {K_77764}; call(G.dayOf2_2953, undefined, t175430, uint32_t(1)); });
if (truthy(({ const Value t175431 = G.WHEN_2958; ({ const Value t175432[] = {d_77770}; invoke(t175431, NM(1657), SITE(116079), t175432, uint32_t(1)); }); }))) {
{
Value w_77772 = ({ const Value t175433[] = {Value((num(({ const Value t175434 = get(get(K_77764, NM(120), SITE(116080)), NM(273), SITE(116081)); truthy(t175434) ? t175434 : Value(0.0); })) / 7.0)), Value(0.2), Value(1.0)}; call(G.clamp4_222, undefined, t175433, uint32_t(3)); });
(void)({ const Value t175435 = P14_77767; ({ const Value t175436[] = {({ const Value t175437 = listed({Value((-66.0)), Value(66.0)}); ({ const Value t175438[] = {Value(function(w12865, "", 1, {}, 2))}; invoke(t175437, NM(16), SITE(116082), t175438, uint32_t(1)); }); }), ({ const Value t175439[] = {listed({Value(160.0), Value(160.0), Value(154.0)})}; call(f3_77768, undefined, t175439, uint32_t(1)); }), Value(1.6)}; invoke(t175435, NM(246), SITE(116083), t175436, uint32_t(3)); }); });
Value l_77773 = Value(array());
{ Box* q2_77775 = box(Value(0.0));
for (bool t175440 = false;; t175440 = true) { if (t175440) { q2_77775 = box(q2_77775->v); (q2_77775->v = Value((num(q2_77775->v) + 1.0)));
 } if (!less(q2_77775->v, Value(2.0), 0)) break;
{

(void)({ const Value t175441 = l_77773; ({ const Value t175442[] = {({ const Value t175443 = global(NM(154), SITE(116084)); ({ const Value t175444[] = {made(SHAPE(11), {Value(13.0)}), Value(function(w12867, "", 2, {Value(reinterpret_cast<uint64_t>(q2_77775), 0)}, 2))}; invoke(t175443, NM(100), SITE(116085), t175444, uint32_t(2)); }); })}; invoke(t175441, NM(2), SITE(116086), t175442, uint32_t(1)); }); });
{ double e_77780 = 0.0;
for (; (e_77780 < 17.0); (e_77780 = (e_77780 + 1.0))) {
{
double u_77781 = ((e_77780 + 0.5) / 17.0); double x_77782 = ((-66.0) + (132.0 * u_77781)); double y_77783 = f12866(u_77781, q2_77775); double Ln_77784 = 3.2; double a2_77785 = ({ double t175448 = ((-(1.0 - num(w_77772))) * 1.1); (t175448 + (0.16 * std::sin(num(({ double t175447 = ({ double t175446 = (num(get(K_77764, NM(123), SITE(116087))) * 2.0); (t175446 + (e_77780 * 1.7)); }); add(Value(t175447), q2_77775->v); }))))); });
double ex_77786 = (x_77782 + (std::cos(a2_77785) * Ln_77784)); double ey_77787 = ((y_77783 - 0.3) + (std::sin(a2_77785) * Ln_77784));
(void)({ const Value t175449 = P14_77767; ({ const Value t175450[] = {listed({listed({Value(x_77782), Value(y_77783)}), listed({({ const Value t175451[] = {Value(x_77782), Value(ex_77786), Value(0.6)}; call(G.mix3_223, undefined, t175451, uint32_t(3)); }), add(({ const Value t175452[] = {Value(y_77783), Value(ey_77787), Value(0.6)}; call(G.mix3_223, undefined, t175452, uint32_t(3)); }), Value(0.3))}), listed({Value(ex_77786), Value((ey_77787 + 0.4))}), listed({({ const Value t175453[] = {Value(x_77782), Value(ex_77786), Value(0.94)}; call(G.mix3_223, undefined, t175453, uint32_t(3)); }), Value(ey_77787)}), listed({Value(ex_77786), Value((ey_77787 - 0.4))}), listed({({ const Value t175454[] = {Value(x_77782), Value(ex_77786), Value(0.6)}; call(G.mix3_223, undefined, t175454, uint32_t(3)); }), Value((num(({ const Value t175455[] = {Value(y_77783), Value(ey_77787), Value(0.6)}; call(G.mix3_223, undefined, t175455, uint32_t(3)); })) - 0.45))}), listed({Value(x_77782), Value((y_77783 - 0.7))})}), ({ const Value t175456[] = {({ Value t175458 = G.BAND_2952; element(t175458, Jmod(({ double t175457 = (e_77780 * 3.0); (t175457 + (num(q2_77775->v) * 2.0)); }), 8.0)); })}; call(f3_77768, undefined, t175456, uint32_t(1)); }), Value(less(get(P14_77767, NM(235), SITE(116088)), Value(4.0), 1))}; invoke(t175449, NM(245), SITE(116089), t175450, uint32_t(3)); }); });
}
} }
}
} }
(void)({ const Value t175459 = P14_77767; ({ const Value t175460[] = {l_77773, get(T4_77766, NM(48), SITE(116090)), Value(0.8)}; invoke(t175459, NM(246), SITE(116091), t175460, uint32_t(3)); }); });
}
}
if ((less(({ const Value t175461 = G.WHEN_2958; ({ const Value t175462[] = {d_77770}; invoke(t175461, NM(3057), SITE(116092), t175462, uint32_t(1)); }); }), Value(0.4), 1) && less(get(get(K_77764, NM(171), SITE(116093)), NM(263), SITE(116094)), Value(0.4), 1))) {
(void)({ const Value t175463[] = {K_77764, get(i_77765, NM(77), SITE(116095)), get(i_77765, NM(108), SITE(116096)), Value(6.0), s2_77769, Value(70.0), made(SHAPE(1908), {Value(1.0)})}; call(G.crowd_3074, undefined, t175463, uint32_t(7)); });
}
return undefined;
}
// honestystall 98326
Value w12972(const Call& c) { Globals& G = *now_; (void)c;     Value K_78499 = c[0]; Value q2_78500 = c[1]; Value T4_78501 = c[2]; 
Value P14_78502 = ({ const Value t177508[] = {K_78499, T4_78501}; call(G.at7_3111, undefined, t177508, uint32_t(2)); }); Value f3_78503 = ({ const Value t177509[] = {K_78499}; call(G.near6_2238, undefined, t177509, uint32_t(1)); }); Value d_78504 = ({ const Value t177510[] = {K_78499}; call(G.dayOf2_2953, undefined, t177510, uint32_t(1)); }); Value G16_78505 = ((less(d_78504, Value(100.0), 0) || less(d_78504, Value(330.0), 1)) ? listed({listed({Value(236.0), Value(236.0), Value(226.0)}), listed({Value(232.0), Value(140.0), Value(40.0)}), listed({Value(92.0), Value(130.0), Value(70.0)})}) : (less(d_78504, Value(200.0), 0) ? listed({listed({Value(110.0), Value(150.0), Value(70.0)}), listed({Value(226.0), Value(206.0), Value(90.0)}), listed({Value(236.0), Value(236.0), Value(226.0)})}) : listed({listed({Value(206.0), Value(60.0), Value(48.0)}), listed({Value(84.0), Value(62.0), Value(120.0)}), listed({Value(226.0), Value(180.0), Value(60.0)})})));
(void)({ const Value t177511 = T4_78501; ({ const Value t177512[] = {get(T4_78501, NM(7), SITE(117154)), get(T4_78501, NM(8), SITE(117155)), Value(1.4)}; invoke(t177511, NM(315), SITE(117156), t177512, uint32_t(3)); }); });
(void)({ const Value t177513 = P14_78502; ({ const Value t177514[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(2.1)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(1.9)})})}), ({ const Value t177515[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_78503, undefined, t177515, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(get(P14_78502, NM(235), SITE(117157))))))}; invoke(t177513, NM(246), SITE(117158), t177514, uint32_t(3)); }); });
for (Walk t177516(listed({Value(0.5), Value(1.05)})); t177516.next();) { Value y_78506 = t177516.now();
{
(void)({ const Value t177517 = P14_78502; ({ const Value t177518[] = {Value((-1.3)), y_78506, Value(2.6), Value(0.07), ({ const Value t177519[] = {listed({Value(176.0), Value(146.0), Value(106.0)})}; call(f3_78503, undefined, t177519, uint32_t(1)); })}; invoke(t177517, NM(82), SITE(117159), t177518, uint32_t(5)); }); });
{ double e_78507 = 0.0;
for (; (e_78507 < 8.0); (e_78507 = (e_78507 + 1.0))) {
(void)({ const Value t177521 = P14_78502; ({ const Value t177522[] = {({ const Value t177523[] = {({ Value t177524 = get(q2_78500, NM(110), SITE(117160)); add(t177524, Value(e_78507)); }), Value(((-1.1) + (e_78507 * 0.32))), add(y_78506, Value(0.16)), Value(0.13), Value(0.1), Value(7.0), Value(0.2)}; call(G.blob2_2255, undefined, t177523, uint32_t(7)); }), ({ const Value t177525[] = {element(G16_78505, Jmod(({ double t177526 = e_78507; (t177526 + (less(y_78506, Value(1.0), 1) ? 1.0 : 0.0)); }), 3.0))}; call(f3_78503, undefined, t177525, uint32_t(1)); }), Value(false)}; invoke(t177521, NM(245), SITE(117161), t177522, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t177527 = P14_78502; ({ const Value t177528[] = {listed({listed({Value((-1.6)), Value(1.8)}), listed({Value((-1.4)), Value(2.24)}), listed({Value(1.5), Value(2.06)}), listed({Value(1.6), Value(1.66)})}), ({ const Value t177529[] = {listed({Value(130.0), Value(140.0), Value(140.0)})}; call(f3_78503, undefined, t177529, uint32_t(1)); })}; invoke(t177527, NM(245), SITE(117162), t177528, uint32_t(2)); }); });
(void)({ const Value t177530 = P14_78502; ({ const Value t177531[] = {Value((-0.9)), Value(1.4), Value(1.8), Value(0.4), ({ const Value t177532[] = {listed({Value(244.0), Value(240.0), Value(226.0)})}; call(f3_78503, undefined, t177532, uint32_t(1)); })}; invoke(t177530, NM(82), SITE(117163), t177531, uint32_t(5)); }); });
(void)({ const Value t177533 = P14_78502; ({ const Value t177534[] = {TX(8623), Value(0.0), Value(1.51), Value(0.2), ({ const Value t177535[] = {listed({Value(190.0), Value(40.0), Value(40.0)})}; call(f3_78503, undefined, t177535, uint32_t(1)); })}; invoke(t177533, NM(37), SITE(117164), t177534, uint32_t(5)); }); });
(void)({ const Value t177536 = P14_78502; ({ const Value t177537[] = {Value(0.9), Value(0.56), Value(0.22), Value(0.24), ({ const Value t177538[] = {listed({Value(200.0), Value(60.0), Value(54.0)})}; call(f3_78503, undefined, t177538, uint32_t(1)); })}; invoke(t177536, NM(82), SITE(117165), t177537, uint32_t(5)); }); });
return undefined;
}
// tunercars 99179
Value w13069(const Call& c) { Globals& G = *now_; (void)c;     Value K_79155 = c[0]; Value q2_79156 = c[1]; Value T4_79157 = c[2]; 
Value l_79158 = listed({TX(2255), TX(1959), TX(2253)});
{ double e_79159 = 0.0;
for (; (e_79159 < 2.0); (e_79159 = (e_79159 + 1.0))) {
(void)({ const Value t179447[] = {K_79155, Value(({ double t179448 = (num(get(q2_79156, NM(77), SITE(118271))) - 2.6); (t179448 + (e_79159 * 5.4)); })), get(q2_79156, NM(108), SITE(118272)), element(l_79158, ({ const Value t179449[] = {({ Value t179450 = get(q2_79156, NM(110), SITE(118273)); add(t179450, Value(e_79159)); }), Value(2.0)}; call(G.mod2_3019, undefined, t179449, uint32_t(2)); })), Value((truthy(e_79159) ? (-1.0) : 1.0)), ({ Value t179451 = get(q2_79156, NM(110), SITE(118274)); add(t179451, Value((e_79159 * 3.0))); })}; call(G.park3_3075, undefined, t179447, uint32_t(6)); });
} }
(void)({ const Value t179452[] = {K_79155, get(q2_79156, NM(77), SITE(118275)), Value((num(get(q2_79156, NM(108), SITE(118276))) - 0.5)), Value(3.0), get(q2_79156, NM(110), SITE(118277)), Value(5.0), Value(object())}; call(G.crowd_3074, undefined, t179452, uint32_t(7)); });
if (less(({ const Value t179453[] = {K_79155}; call(G.eve3_2965, undefined, t179453, uint32_t(1)); }), Value(0.1), 1)) {
{
Value P14_79160 = ({ const Value t179454[] = {K_79155, T4_79157}; call(G.at7_3111, undefined, t179454, uint32_t(2)); });
(void)({ const Value t179455 = get(K_79155, NM(128), SITE(118278)); invoke(t179455, NM(31), SITE(118279), nullptr, uint32_t(0)); });
(void)({ const Value t179456 = get(K_79155, NM(128), SITE(118280)); ({ const Value t179457[] = {({ const Value t179458 = P14_79160; ({ const Value t179459[] = {Value(0.0)}; invoke(t179458, NM(83), SITE(118281), t179459, uint32_t(1)); }); }), ({ const Value t179460 = P14_79160; ({ const Value t179461[] = {Value(0.0)}; invoke(t179460, NM(241), SITE(118282), t179461, uint32_t(1)); }); })}; invoke(t179456, NM(180), SITE(118283), t179457, uint32_t(2)); }); });
(void)({ const Value t179462 = get(K_79155, NM(128), SITE(118284)); ({ const Value t179463[] = {Value(1.0), Value(0.18)}; invoke(t179462, NM(155), SITE(118285), t179463, uint32_t(2)); }); });
(void)({ const Value t179464[] = {K_79155, Value(0.0), Value(0.0), Value((5.0 * num(get(P14_79160, NM(235), SITE(118286))))), listed({Value(150.0), Value(170.0), Value(255.0)}), Value((0.5 * num(({ const Value t179465[] = {K_79155}; call(G.eve3_2965, undefined, t179465, uint32_t(1)); }))))}; call(G.glow2_2242, undefined, t179464, uint32_t(6)); });
(void)({ const Value t179466 = get(K_79155, NM(128), SITE(118287)); invoke(t179466, NM(38), SITE(118288), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 99693
Value w13124(const Call& c) { Globals& G = *now_; (void)c;     Value e_79397 = c[0]; 
return ({ const Value t179860 = ({ const Value t179858[] = {e_79397}; call(G.night8_3153, undefined, t179858, uint32_t(1)); }); !truthy(t179860) ? t179860 : ({ const Value t179859[] = {e_79397}; call(G.dry4_3157, undefined, t179859, uint32_t(1)); }); });
}
// wheels2 101623
Value f13264(double h4_79986, Value L3_79980, double near13_79988, Value m3_79985, Value U2_79983, Value V3_79984) { Globals& G = *now_; 
for (Walk t180898(listed({Value(((-h4_79986) * 0.64)), Value((h4_79986 * 0.64))})); t180898.next();) { Value u_80029 = t180898.now();
(void)({ double t180899 = (num(u_80029) - 1.5); Value t180900 = add(u_80029, Value(1.5)); f13262(Value(t180899), t180900, 0.0, 1.0, 1.05, G.DARK6_3237, MISSING, MISSING, L3_79980, near13_79988, m3_79985, U2_79983, V3_79984); });
}
(void)f13262(Value(((-h4_79986) * 0.9)), Value((h4_79986 * 0.9)), 0.55, 1.0, 1.2, f13260(G.DARK6_3237, 0.8), MISSING, MISSING, L3_79980, near13_79988, m3_79985, U2_79983, V3_79984);
return undefined;
}
// tea 103373
Value w13355(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80635 = c[0]; Value d_80636 = c[1]; Value c2_80637 = c[2]; 
(void)({ const Value t181927 = self; ({ const Value t181928[] = {X_80635, d_80636, Value(2.6), c2_80637, made(SHAPE(1945), {listed({listed({Value(196.0), Value(190.0), Value(172.0)}), listed({Value(150.0), Value(96.0), Value(56.0)}), listed({Value(186.0), Value(142.0), Value(70.0)})}), listed({Value(138.0), Value(96.0), Value(70.0)})})}; invoke(t181927, NM(1691), SITE(119765), t181928, uint32_t(5)); }); });
(void)({ const Value t181929 = self; ({ const Value t181930[] = {add(X_80635, Value(0.6)), Value(1.18), Value(0.2), add(d_80636, Value(0.16)), listed({Value(150.0), Value(152.0), Value(148.0)})}; invoke(t181929, NM(231), SITE(119766), t181930, uint32_t(5)); }); });
(void)({ const Value t181931 = self; ({ const Value t181932[] = {add(X_80635, Value(0.78)), Value(1.2), add(d_80636, Value(0.16)), add(X_80635, Value(0.98)), Value(1.32), add(d_80636, Value(0.16)), Value(0.05), listed({Value(150.0), Value(152.0), Value(148.0)})}; invoke(t181931, NM(576), SITE(119767), t181932, uint32_t(8)); }); });
{ double i_80638 = 0.0;
for (; (i_80638 < 4.0); (i_80638 = (i_80638 + 1.0))) {
(void)({ const Value t181934 = self; ({ const Value t181935[] = {({ Value t181936 = add(X_80635, Value(1.4)); add(t181936, Value((i_80638 * 0.16))); }), ({ Value t181937 = add(X_80635, Value(1.5)); add(t181937, Value((i_80638 * 0.16))); }), Value(0.97), Value(1.1), add(d_80636, Value(0.1)), listed({Value(176.0), Value(112.0), Value(62.0)})}; invoke(t181934, NM(341), SITE(119768), t181935, uint32_t(6)); }); });
} }
(void)({ const Value t181938 = get(self, NM(1763), SITE(119769)); ({ const Value t181939[] = {made(SHAPE(1944), {add(X_80635, Value(0.62)), add(d_80636, Value(0.2)), Value(1.4), listed({Value(226.0), Value(226.0), Value(220.0)}), Value(0.3), Value(0.1), Value(1.2)})}; invoke(t181938, NM(2), SITE(119770), t181939, uint32_t(1)); }); });
return undefined;
}
// drums 103608
Value w13385(const Call& c) { (void)c;   const Value lime_80782 = c.fn->held_()[0]; const Value K_80778 = c.fn->held_()[1]; const Value g_80781 = c.fn->held_()[2]; const Value a2_80779 = c.fn->held_()[3]; const Value b_80780 = c.fn->held_()[4]; const Value S37_80784 = c.fn->held_()[5];  Value A3_80839 = c[0]; Value B12_80840 = c[1]; 
return f13376(A3_80839, B12_80840, 1.7, Value(function(w13386, "", 3, {lime_80782, K_80778, B12_80840, g_80781}, 2)), a2_80779, b_80780, g_80781, S37_80784);
}
// build 103953
Value w13416(const Call& c) { Globals& G = *now_; (void)c;     Value K_81025 = c[0]; Value X_81026 = c[1]; Value near13_81027 = c[2]; Value s2_81028 = c[3]; 
Value n3_81029 = get(K_81025, NM(115), SITE(120181));
(void)({ const Value t182812 = K_81025; ({ const Value t182813[] = {add(X_81026, Value(12.0)), Value(3.0)}; invoke(t182812, NM(53), SITE(120182), t182813, uint32_t(2)); }); });
if (less(near13_81027, Value(0.05), 1)) {
(void)({ const Value t182814[] = {K_81025, Value((num(X_81026) - 4.0)), add(X_81026, Value(30.0)), Value(3.0)}; call(G.reeds_3321, undefined, t182814, uint32_t(4)); });
}
(void)({ const Value t182815 = near13_81027; set(K_81025, NM(524), t182815, SITE(120183)); t182815; });
(void)({ const Value t182816 = K_81025; ({ const Value t182817[] = {Value((num(X_81026) - 3.0)), add(X_81026, Value(28.0)), Value(3.2), Value(0.8)}; invoke(t182816, NM(1689), SITE(120184), t182817, uint32_t(4)); }); });
(void)({ const Value t182818 = K_81025; ({ const Value t182819[] = {Value((num(X_81026) - 3.0)), add(X_81026, Value(28.0)), Value(3.9), Value(1.1), Value(0.46)}; invoke(t182818, NM(1689), SITE(120185), t182819, uint32_t(5)); }); });
(void)({ const double t182820 = 1.0; set(K_81025, NM(524), Value(t182820), SITE(120186)); t182820; });
Value x_81030 = X_81026;
if (equal(n3_81029, Value((less(s2_81028, Value(0.0), 0) ? 0.0 : 1.0)))) {
{
(void)({ const Value t182821 = K_81025; ({ const Value t182822[] = {add(x_81030, Value(6.0)), Value(8.0)}; invoke(t182821, NM(53), SITE(120187), t182822, uint32_t(2)); }); });
for (Walk t182823(listed({Value(0.6), Value(6.0), Value(11.4)})); t182823.next();) { Value a2_81031 = t182823.now();
for (Walk t182824(listed({Value(8.0), Value(13.0)})); t182824.next();) { Value d_81032 = t182824.now();
(void)({ const Value t182825 = K_81025; ({ const Value t182826[] = {add(x_81030, a2_81031), d_81032, Value(0.0), Value(2.6), Value(0.2), get(G.C2_3308, NM(209), SITE(120188))}; invoke(t182825, NM(460), SITE(120189), t182826, uint32_t(6)); }); });
}
}
(void)({ const Value t182827 = K_81025; ({ const Value t182828[] = {Value((num(x_81030) - 0.6)), add(x_81030, Value(12.6)), Value(7.0), Value(10.5), Value(2.0), Value(4.7), listed({Value(150.0), Value(128.0), Value(86.0)})}; invoke(t182827, NM(418), SITE(120190), t182828, uint32_t(7)); }); });
(void)({ const Value t182829 = K_81025; ({ const Value t182830[] = {Value((num(x_81030) - 0.6)), add(x_81030, Value(12.6)), Value(14.0), Value(10.5), Value(2.0), Value(4.7), ({ const Value t182831[] = {listed({Value(150.0), Value(128.0), Value(86.0)}), Value(0.8)}; call(G.dim6_3307, undefined, t182831, uint32_t(2)); })}; invoke(t182829, NM(418), SITE(120191), t182830, uint32_t(7)); }); });
{ double i_81033 = 0.0;
for (; (i_81033 < 12.0); (i_81033 = (i_81033 + 1.0))) {
(void)({ const Value t182833 = K_81025; ({ const Value t182834[] = {Value(({ double t182835 = (num(x_81030) - 0.6); (t182835 + (i_81033 * 1.1)); })), Value(({ double t182836 = (num(x_81030) - 0.1); (t182836 + (i_81033 * 1.1)); })), Value(1.8), Value(2.05), Value(6.98), ({ const Value t182837[] = {listed({Value(150.0), Value(128.0), Value(86.0)}), Value(0.8)}; call(G.dim6_3307, undefined, t182837, uint32_t(2)); })}; invoke(t182833, NM(341), SITE(120192), t182834, uint32_t(6)); }); });
} }
(void)({ const Value t182838 = K_81025; ({ const Value t182839[] = {add(x_81030, Value(1.0)), add(x_81030, Value(11.0)), Value(8.6), Value(9.4), Value(0.0), Value(1.0), ({ const Value t182840[] = {get(G.C2_3308, NM(621), SITE(120193)), Value(0.9)}; call(G.dim6_3307, undefined, t182840, uint32_t(2)); })}; invoke(t182838, NM(82), SITE(120194), t182839, uint32_t(7)); }); });
{ double i_81034 = 0.0;
for (; (i_81034 < 5.0); (i_81034 = (i_81034 + 1.0))) {
(void)({ const Value t182842 = K_81025; ({ const Value t182843[] = {({ Value t182844 = add(x_81030, Value(1.6)); add(t182844, Value((i_81034 * 2.1))); }), Value(9.8), Value(0.4)}; invoke(t182842, NM(1659), SITE(120195), t182843, uint32_t(3)); }); });
} }
(void)({ const Value t182845 = get(K_81025, NM(258), SITE(120196)); ({ const Value t182846[] = {made(SHAPE(1942), {add(x_81030, Value(6.0)), Value(8.0), Value(2.3), Value(3.0), listed({Value(1.0), Value(0.82), Value(0.54)}), Value(0.42), Value(1.4), Value(1.0)})}; invoke(t182845, NM(2), SITE(120197), t182846, uint32_t(1)); }); });
(void)({ const Value t182847 = K_81025; ({ const Value t182848[] = {add(x_81030, Value(1.0)), add(x_81030, Value(11.0)), Value(2.2), Value(2.25), Value(8.2), get(G.C2_3308, NM(257), SITE(120198)), Value(2.0)}; invoke(t182847, NM(341), SITE(120199), t182848, uint32_t(7)); }); });
(void)(x_81030 = add(x_81030, Value(14.0)));
}
}
if (equal(n3_81029, Value((less(s2_81028, Value(0.0), 0) ? 2.0 : 4.0)))) {
{
(void)({ const Value t182849 = K_81025; ({ const Value t182850[] = {add(X_81026, Value(10.0)), Value(13.0)}; invoke(t182849, NM(53), SITE(120200), t182850, uint32_t(2)); }); });
(void)f3821(K_81025, add(X_81026, Value(5.0)), 13.0);
(void)(x_81030 = add(x_81030, Value(14.0)));
}
}
if (equal(n3_81029, Value((less(s2_81028, Value(0.0), 0) ? (-1.0) : 3.0)))) {
{
(void)({ const Value t182851 = K_81025; ({ const Value t182852[] = {add(X_81026, Value(4.0)), Value(9.0)}; invoke(t182851, NM(53), SITE(120201), t182852, uint32_t(2)); }); });
for (Walk t182853(listed({Value(0.0), Value(2.4)})); t182853.next();) { Value a2_81035 = t182853.now();
for (Walk t182854(listed({Value(9.0), Value(11.4)})); t182854.next();) { Value d_81036 = t182854.now();
(void)({ const Value t182855 = K_81025; ({ const Value t182856[] = {add(add(X_81026, Value(2.0)), a2_81035), d_81036, Value(0.0), Value(5.4), Value(0.16), get(G.C2_3308, NM(2258), SITE(120202))}; invoke(t182855, NM(460), SITE(120203), t182856, uint32_t(6)); }); });
}
}
(void)({ const Value t182857 = K_81025; ({ const Value t182858[] = {add(X_81026, Value(1.7)), add(X_81026, Value(4.7)), Value(8.8), Value(11.6), Value(5.4), Value(7.4), listed({Value(96.0), Value(104.0), Value(100.0)})}; invoke(t182857, NM(82), SITE(120204), t182858, uint32_t(7)); }); });
(void)(x_81030 = add(x_81030, Value(7.0)));
}
}
while (({ Value t182859 = x_81030; less(t182859, add(X_81026, Value(23.0)), 0); })) {
{
Value q2_81037 = ({ const Value t182860 = K_81025; invoke(t182860, NM(126), SITE(120205), nullptr, uint32_t(0)); });
if (({ Value t182862 = ({ const Value t182861 = K_81025; invoke(t182861, NM(126), SITE(120206), nullptr, uint32_t(0)); }); less(t182862, Value((0.3 + (0.7 * num(near13_81027)))), 1); })) {
{
(void)(x_81030 = add(x_81030, Value(7.0)));
continue;
}
}
if (less(q2_81037, Value(0.4), 0)) {
{
(void)({ const Value t182863 = K_81025; ({ const Value t182864[] = {x_81030, Value(6.4)}; invoke(t182863, NM(53), SITE(120207), t182864, uint32_t(2)); }); });
(void)({ const Value t182865 = K_81025; ({ const Value t182866[] = {x_81030, Value(6.4), ({ const Value t182867 = K_81025; ({ const Value t182868[] = {G.CARS2_3311}; invoke(t182867, NM(919), SITE(120208), t182868, uint32_t(1)); }); }), Value(3.0)}; invoke(t182865, NM(1698), SITE(120209), t182866, uint32_t(4)); }); });
(void)({ const Value t182869 = K_81025; ({ const Value t182870[] = {add(x_81030, Value(2.8)), Value(7.2), Value(1.84), Value(1.0)}; invoke(t182869, NM(1659), SITE(120210), t182870, uint32_t(4)); }); });
(void)(x_81030 = add(x_81030, Value(6.4)));
}
} else {
if (less(q2_81037, Value(0.62), 0)) {
{
(void)({ const Value t182871 = K_81025; ({ const Value t182872[] = {x_81030, Value(6.0), Value(3.0), ({ const Value t182873 = K_81025; ({ const Value t182874[] = {listed({get(G.C2_3308, NM(1692), SITE(120211)), get(G.C2_3308, NM(71), SITE(120212)), listed({Value(142.0), Value(74.0), Value(52.0)})})}; invoke(t182873, NM(919), SITE(120213), t182874, uint32_t(1)); }); }), made(SHAPE(579), {listed({listed({Value(142.0), Value(86.0), Value(44.0)}), listed({Value(176.0), Value(140.0), Value(62.0)}), listed({Value(96.0), Value(108.0), Value(54.0)}), listed({Value(120.0), Value(56.0), Value(40.0)})})})}; invoke(t182871, NM(1691), SITE(120214), t182872, uint32_t(5)); }); });
(void)(x_81030 = add(x_81030, Value(4.0)));
}
} else {
if (less(q2_81037, Value(0.8), 0)) {
{
(void)({ const Value t182875 = K_81025; ({ const Value t182876[] = {x_81030, Value(8.0), ({ const Value t182877 = K_81025; ({ const Value t182878[] = {listed({listed({Value(178.0), Value(172.0), Value(156.0)}), listed({Value(150.0), Value(120.0), Value(74.0)}), listed({Value(96.0), Value(112.0), Value(112.0)})})}; invoke(t182877, NM(919), SITE(120215), t182878, uint32_t(1)); }); }), Value(4.8), Value(2.2)}; invoke(t182875, NM(1694), SITE(120216), t182876, uint32_t(5)); }); });
{ double i_81038 = 0.0;
for (; (i_81038 < 4.0); (i_81038 = (i_81038 + 1.0))) {
(void)({ const Value t182880 = K_81025; ({ const Value t182881[] = {({ Value t182882 = add(x_81030, Value(0.5)); add(t182882, Value((i_81038 * 0.75))); }), Value(8.8), Value(2.24), Value(1.0)}; invoke(t182880, NM(1659), SITE(120217), t182881, uint32_t(4)); }); });
} }
(void)(x_81030 = add(x_81030, Value(6.0)));
}
} else {
{
(void)({ const Value t182883 = K_81025; ({ const Value t182884[] = {x_81030, Value(6.0)}; invoke(t182883, NM(53), SITE(120218), t182884, uint32_t(2)); }); });
(void)({ const Value t182885 = K_81025; ({ const Value t182886[] = {add(x_81030, Value(1.4)), Value(6.0), ({ const Value t182887 = K_81025; ({ const Value t182888[] = {listed({get(G.C2_3308, NM(1097), SITE(120219)), get(G.C2_3308, NM(1692), SITE(120220)), get(G.C2_3308, NM(1539), SITE(120221))})}; invoke(t182887, NM(919), SITE(120222), t182888, uint32_t(1)); }); })}; invoke(t182885, NM(1693), SITE(120223), t182886, uint32_t(3)); }); });
(void)({ const Value t182889 = K_81025; ({ const Value t182890[] = {add(x_81030, Value(0.8)), add(x_81030, Value(2.2)), Value(6.0), Value(6.6), Value(0.0), Value(0.7), listed({Value(92.0), Value(74.0), Value(58.0)})}; invoke(t182889, NM(82), SITE(120224), t182890, uint32_t(7)); }); });
(void)({ const Value t182891 = K_81025; ({ const Value t182892[] = {add(x_81030, Value(1.4)), Value(6.9), Value(0.4)}; invoke(t182891, NM(1659), SITE(120225), t182892, uint32_t(3)); }); });
(void)(x_81030 = add(x_81030, Value(4.0)));
}
}
}
}
}
}
if (((Jmod(num(n3_81029), 3.0) == 0.0) && less(X_81026, Value(420.0), 0))) {
(void)({ const Value t182893 = K_81025; ({ const Value t182894[] = {Value((num(X_81026) - 2.4)), Value(2.6)}; invoke(t182893, NM(3108), SITE(120226), t182894, uint32_t(2)); }); });
}
if ((Jmod(num(n3_81029), 3.0) == 1.0)) {
(void)({ const Value t182895 = K_81025; ({ const Value t182896[] = {Value((num(X_81026) - 2.5)), Value(3.2), Value(4.6), ({ const Value t182897 = K_81025; ({ const Value t182898[] = {listed({get(G.C2_3308, NM(1692), SITE(120227)), get(G.C2_3308, NM(71), SITE(120228)), get(G.C2_3308, NM(1097), SITE(120229))})}; invoke(t182897, NM(919), SITE(120230), t182898, uint32_t(1)); }); })}; invoke(t182895, NM(3109), SITE(120231), t182896, uint32_t(4)); }); });
}
return undefined;
}
// function 104254
Value w13432(const Call& c) { (void)c;   const Value K_81069 = c.fn->held_()[0]; const Value PAINTS2_81079 = c.fn->held_()[1];  Value a2_81122 = c[0]; 
return ({ const Value t183391 = K_81069; ({ const Value t183392[] = {a2_81122, add(Value(3.6), ({ const Value t183393 = K_81069; invoke(t183393, NM(126), SITE(120467), nullptr, uint32_t(0)); })), ({ const Value t183394 = K_81069; ({ const Value t183395[] = {PAINTS2_81079}; invoke(t183394, NM(919), SITE(120468), t183395, uint32_t(1)); }); }), Value(7.0)}; invoke(t183391, NM(3118), SITE(120469), t183392, uint32_t(4)); }); });
}
// function 106085
Value w13593(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_81878 = c.fn->held_()[0];  Value i_81879 = c[0]; 
return Value(({ double t184976 = std::fabs((num(get(i_81879, NM(77), SITE(121484))) - num(s2_81878))); less(Value(t184976), add(get(G.STOP_674, NM(100), SITE(121485)), Value(30.0)), 0); }));
}
// quad2 106898
Value f13775(Value p_82832, Value q2_82833, Value r_82834, Value w_82835, Value F6_82817) { 
for (Walk t186199(listed({p_82832, q2_82833, r_82834, p_82832, r_82834, w_82835})); t186199.next();) { Value e2_82836 = t186199.now();
(void)({ Arr* t186200 = array(1); spread(t186200, e2_82836); const Value t186200r = call(F6_82817, undefined, t186200->a, uint32_t(t186200->n)); keep(t186200); t186200r; });
}
return undefined;
}
// flank3 107511
Value w13821(const Call& c) { Globals& G = *now_; (void)c;     Value s2_83049 = c[0]; Value col_83050 = c[1]; Value tone3_83051 = c[2]; 
if (truthy(({ const Value t186499 = ({ const Value t186498 = ({ const Value t186497 = ({ const bool t186496 = !truthy(get(s2_83049, NM(128), SITE(122662))); t186496 ? Value(t186496) : get(tone3_83051, NM(326), SITE(122663)); }); truthy(t186497) ? t186497 : Value(!truthy(get(tone3_83051, NM(919), SITE(122664)))); }); truthy(t186498) ? t186498 : Value(less(get(s2_83049, NM(4), SITE(122665)), Value(2.5), 0)); }); truthy(t186499) ? t186499 : Value(!equal(get(s2_83049, NM(56), SITE(122666)), TX(2416))); }))) {
return col_83050;
}
Value l_83052 = Value(array());
for (Walk t186500(listed({Value(0.04), Value(0.96)})); t186500.next();) { Value u_83054 = t186500.now();
for (Walk t186501(listed({Value(0.16), Value(0.3), Value(0.44), Value(0.58), Value(0.72), Value(0.86)})); t186501.next();) { Value v_83055 = t186501.now();
{
Value x_83056 = ({ Value t186502 = get(s2_83049, NM(222), SITE(122667)); add(t186502, Value((num(u_83054) * num(get(s2_83049, NM(4), SITE(122668)))))); }); Value y_83057 = ({ Value t186503 = get(s2_83049, NM(224), SITE(122669)); add(t186503, Value((num(v_83055) * num(get(s2_83049, NM(182), SITE(122670)))))); });
if (truthy(({ const Value t186504[] = {get(s2_83049, NM(221), SITE(122671)), x_83056, y_83057}; call(G.inside8_3408, undefined, t186504, uint32_t(3)); }))) {
(void)({ const Value t186505 = l_83052; ({ const Value t186506[] = {({ const Value t186507 = tone3_83051; ({ const Value t186508[] = {x_83056, y_83057}; invoke(t186507, NM(919), SITE(122672), t186508, uint32_t(2)); }); })}; invoke(t186505, NM(2), SITE(122673), t186506, uint32_t(1)); }); });
}
}
}
}
if (less(lengthOf(l_83052, SITE(122674)), Value(5.0), 0)) {
return col_83050;
}
(void)({ const Value t186509 = l_83052; ({ const Value t186510[] = {Value(function(w13822, "", 2, {}, 2))}; invoke(t186509, NM(67), SITE(122675), t186510, uint32_t(1)); }); });
Value m3_83053 = element(l_83052, std::floor((num(lengthOf(l_83052, SITE(122676))) * 0.6)));
return (({ Value t186513 = ({ const Value t186511[] = {m3_83053}; call(G.lum_3409, undefined, t186511, uint32_t(1)); }); less(t186513, add(({ const Value t186512[] = {col_83050}; call(G.lum_3409, undefined, t186512, uint32_t(1)); }), Value(26.0)), 1); }) ? m3_83053 : col_83050);
}
// key2 108041
Value w13830(const Call& c) { (void)c;     Value q2_83083 = c[0]; 
return ({ const Value t186557 = ({ const Value t186555 = listed({get(q2_83083, NM(222), SITE(122688)), get(q2_83083, NM(224), SITE(122689)), get(q2_83083, NM(223), SITE(122690)), get(q2_83083, NM(225), SITE(122691))}); ({ const Value t186556[] = {Value(function(w13831, "", 1, {}, 2))}; invoke(t186555, NM(16), SITE(122692), t186556, uint32_t(1)); }); }); invoke(t186557, NM(17), SITE(122693), nullptr, uint32_t(0)); });
}
// between3 108633
Value w13879(const Call& c) { Globals& G = *now_; (void)c;     Value a2_83149 = c[0]; Value b_83150 = c[1]; 
return add(a2_83149, Value(({ double t186662 = (num(b_83150) - num(a2_83149)); (t186662 * num(call(G.rnd2_3467, undefined, nullptr, uint32_t(0)))); })));
}
// structures 111085
Value w14075(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_84009 = c[0]; Value P14_84010 = c[1]; Value at14_84011 = c[2]; Value out10_84012 = c[3]; const Value t188565 = c[4]; needObject(t188565); Value tun_84013 = get(t188565, NM(1781), SITE(124446)); Value bri_84014 = get(t188565, NM(2858), SITE(124447)); Value town2_84015 = get(t188565, NM(99), SITE(124448)); Value stops2_84016 = get(t188565, NM(2799), SITE(124449)); Value step4_84017 = get(t188565, NM(397), SITE(124450)); Value N8_84018 = get(t188565, NM(172), SITE(124451)); Value M7_84019 = get(t188565, NM(1302), SITE(124452)); 
Value w_84020 = get(self, NM(4), SITE(124453)); Value R02_84021 = Value(function(w14076, "R02", 3, {at14_84011}, 2));
if (truthy(get(w_84020, NM(92), SITE(124454)))) {
{
(void)f4169(self, L3_84009, out10_84012);
return undefined;
}
}
{ double i_84028 = 0.0;
for (; less(Value(i_84028), N8_84018, 0); (i_84028 = (i_84028 + 1.0))) {
{
Value a2_84029 = element(P14_84010, i_84028); Value b_84030 = element(P14_84010, (i_84028 + 1.0));
if ((less(get(get(a2_84029, NM(554), SITE(124455)), NM(505), SITE(124456)), Value(0.6), 1) && !truthy(get(a2_84029, NM(1781), SITE(124457))))) {
for (Walk t188567(listed({Value((-0.35)), Value(0.35)})); t188567.next();) { Value e_84038 = t188567.now();
{

(void)({ Value t188568 = f14078(a2_84029, e_84038); Value t188569 = f14078(b_84030, e_84038); f14077(t188568, t188569, 0.42, 0.74, G.STEEL8_3576, MISSING, L3_84009, R02_84021, a2_84029, b_84030); });
(void)({ Value t188570 = f14078(a2_84029, e_84038); Value t188571 = f14078(b_84030, e_84038); f14077(t188570, t188571, 0.74, 0.78, G.WHITE28_3578, MISSING, L3_84009, R02_84021, a2_84029, b_84030); });
if (less(e_84038, Value(0.0), 1)) {
(void)({ const Value t188572 = self; ({ const Value t188573[] = {L3_84009, a2_84029, at14_84011, f14078(a2_84029, e_84038), Value(0.1), Value(0.5), Value(0.1), G.POLE4_3577}; invoke(t188572, NM(882), SITE(124458), t188573, uint32_t(8)); }); });
}
}
}
}
}
} }
(void)f3771(self, L3_84009, P14_84010, at14_84011, out10_84012, step4_84017);
if (!truthy(M7_84019)) {
{
for (Walk t188574(tun_84013); t188574.next();) { Value t_84041 = t188574.now();
if ((({ Value t188575 = get(t_84041, NM(75), SITE(124459)); less(t188575, get(out10_84012, NM(77), SITE(124460)), 1); }) && ({ Value t188577 = get(t_84041, NM(77), SITE(124461)); less(t188577, ({ Value t188576 = get(out10_84012, NM(77), SITE(124462)); add(t188576, get(out10_84012, NM(58), SITE(124463))); }), 0); }))) {
(void)f3732(self, L3_84009, out10_84012, t_84041);
}
}
(void)f3714(self, L3_84009, out10_84012);
}
}
if (truthy(M7_84019)) {
{
for (Walk t188578(tun_84013); t188578.next();) { Value t_84042 = t188578.now();
for (Walk t188579(listed({listed({get(t_84042, NM(77), SITE(124464)), Value(1.0)}), listed({get(t_84042, NM(75), SITE(124465)), Value((-1.0))})})); t188579.next();) { const Value t188580 = listOf(t188579.now()); Value s2_84043 = element(t188580, 0.0); Value dir_84044 = element(t188580, 1.0);
if ((less(s2_84043, get(out10_84012, NM(77), SITE(124466)), 3) && less(s2_84043, ({ Value t188581 = get(out10_84012, NM(77), SITE(124467)); add(t188581, get(out10_84012, NM(58), SITE(124468))); }), 0))) {
{
Value c2_84045 = ({ const Value t188582 = get(self, NM(122), SITE(124469)); ({ const Value t188583[] = {s2_84043, Value(object())}; invoke(t188582, NM(53), SITE(124470), t188583, uint32_t(2)); }); }); Value q2_84046 = ({ const Value t188584 = w_84020; ({ const Value t188585[] = {s2_84043}; invoke(t188584, NM(116), SITE(124471), t188585, uint32_t(1)); }); }); Value p_84047 = made(SHAPE(2010), {s2_84043, Value(({ Value t188586 = get(c2_84045, NM(7), SITE(124472)); (num(t188586) - num(get(out10_84012, NM(7), SITE(124473)))); })), Value(({ Value t188587 = get(c2_84045, NM(8), SITE(124474)); (num(t188587) - num(get(out10_84012, NM(8), SITE(124475)))); })), Value(({ Value t188588 = get(c2_84045, NM(108), SITE(124476)); (num(t188588) - num(get(out10_84012, NM(108), SITE(124477)))); })), Value(std::cos(num(get(c2_84045, NM(95), SITE(124478))))), Value(std::sin(num(get(c2_84045, NM(95), SITE(124479))))), get(c2_84045, NM(8), SITE(124480))}); double eL_84048 = (num(({ const Value t188589[] = {q2_84046}; call(G.farOf_240, undefined, t188589, uint32_t(1)); })) - 30.0); double eR_84049 = (30.0 - num(({ const Value t188590[] = {q2_84046}; call(G.nearOf_239, undefined, t188590, uint32_t(1)); }))); Value col_84050 = listed({Value(142.0), Value(138.0), Value(128.0)}); double top2_84051 = 10.6;
double l_84053 = (-8.3); double r_84054 = (eR_84049 + 1.4);
(void)({ eL_84048; undefined; });
(void)({ dir_84044; undefined; });
(void)f14079((l_84053 - 0.7), l_84053, (-1.0), top2_84051, undefined, col_84050, L3_84009, R02_84021, p_84047);
(void)f14079(r_84054, (r_84054 + 0.7), (-1.0), top2_84051, undefined, col_84050, L3_84009, R02_84021, p_84047);
for (Walk t188591(listed({listed({Value((l_84053 - 0.7)), Value((-1.0))}), listed({Value((r_84054 + 0.7)), Value(1.0)})})); t188591.next();) { const Value t188592 = listOf(t188591.now()); Value o_84062 = element(t188592, 0.0); Value d_84063 = element(t188592, 1.0);
{
Value b2_84064 = ({ const Value t188593 = self; ({ const Value t188594[] = {p_84047, Value((num(dir_84044) * 5.0))}; invoke(t188593, NM(533), SITE(124481), t188594, uint32_t(2)); }); }); Value e_84065 = add(o_84062, Value((num(d_84063) * 4.6))); double y12_84066 = (top2_84051 - 0.5); double y2_84067 = (top2_84051 - 2.6); Value f3_84068 = listed({Value(128.0), Value(125.0), Value(117.0)}); Value k_84069 = listed({Value(156.0), Value(152.0), Value(143.0)});
(void)({ Value t188599 = ({ const Value t188595[] = {p_84047, o_84062, Value((-1.0))}; call(R02_84021, undefined, t188595, uint32_t(3)); }); Value t188600 = ({ const Value t188596[] = {p_84047, e_84065, Value((-1.0))}; call(R02_84021, undefined, t188596, uint32_t(3)); }); Value t188601 = ({ const Value t188597[] = {p_84047, e_84065, Value(y2_84067)}; call(R02_84021, undefined, t188597, uint32_t(3)); }); f14080(t188599, t188600, t188601, ({ const Value t188598[] = {p_84047, o_84062, Value(y12_84066)}; call(R02_84021, undefined, t188598, uint32_t(3)); }), f3_84068, d_84063, L3_84009); });
(void)({ Value t188606 = ({ const Value t188602[] = {p_84047, o_84062, Value(y12_84066)}; call(R02_84021, undefined, t188602, uint32_t(3)); }); Value t188607 = ({ const Value t188603[] = {p_84047, e_84065, Value(y2_84067)}; call(R02_84021, undefined, t188603, uint32_t(3)); }); Value t188608 = ({ const Value t188604[] = {b2_84064, e_84065, Value(y2_84067)}; call(R02_84021, undefined, t188604, uint32_t(3)); }); f14080(t188606, t188607, t188608, ({ const Value t188605[] = {b2_84064, o_84062, Value(y12_84066)}; call(R02_84021, undefined, t188605, uint32_t(3)); }), k_84069, d_84063, L3_84009); });
(void)({ Value t188613 = ({ const Value t188609[] = {p_84047, e_84065, Value((-1.0))}; call(R02_84021, undefined, t188609, uint32_t(3)); }); Value t188614 = ({ const Value t188610[] = {b2_84064, e_84065, Value((-1.0))}; call(R02_84021, undefined, t188610, uint32_t(3)); }); Value t188615 = ({ const Value t188611[] = {b2_84064, e_84065, Value(y2_84067)}; call(R02_84021, undefined, t188611, uint32_t(3)); }); f14080(t188613, t188614, t188615, ({ const Value t188612[] = {p_84047, e_84065, Value(y2_84067)}; call(R02_84021, undefined, t188612, uint32_t(3)); }), f3_84068, d_84063, L3_84009); });
for (Walk t188616(listed({Value(0.36), Value(0.7)})); t188616.next();) { Value u_84076 = t188616.now();
{
Value x_84077 = ({ const Value t188617[] = {o_84062, e_84065, u_84076}; call(G.mix3_223, undefined, t188617, uint32_t(3)); }); Value h4_84078 = ({ const Value t188618[] = {Value(y12_84066), Value(y2_84067), u_84076}; call(G.mix3_223, undefined, t188618, uint32_t(3)); });
Value p1_84079 = ({ const Value t188619 = self; ({ const Value t188620[] = {p_84047, Value((num(dir_84044) * 0.06))}; invoke(t188619, NM(533), SITE(124482), t188620, uint32_t(2)); }); });
(void)({ Value t188625 = ({ const Value t188621[] = {p1_84079, Value((num(x_84077) - 0.05)), Value((-1.0))}; call(R02_84021, undefined, t188621, uint32_t(3)); }); Value t188626 = ({ const Value t188622[] = {p1_84079, add(x_84077, Value(0.05)), Value((-1.0))}; call(R02_84021, undefined, t188622, uint32_t(3)); }); Value t188627 = ({ const Value t188623[] = {p1_84079, add(x_84077, Value(0.05)), Value((num(h4_84078) - 0.3))}; call(R02_84021, undefined, t188623, uint32_t(3)); }); Value t188628 = ({ const Value t188624[] = {p1_84079, Value((num(x_84077) - 0.05)), Value((num(h4_84078) - 0.3))}; call(R02_84021, undefined, t188624, uint32_t(3)); }); f14080(t188625, t188626, t188627, t188628, listed({Value(104.0), Value(101.0), Value(95.0)}), d_84063, L3_84009); });
}
}
}
}
Value m3_84055 = ({ const Value t188629 = G.Moon_3401; ({ const Value t188630[] = {made(SHAPE(2011), {Value(eR_84049)})}; invoke(t188629, NM(3141), SITE(124483), t188630, uint32_t(1)); }); }); Value b_84056 = ({ const Value t188631 = self; ({ const Value t188632[] = {p_84047, Value((num(dir_84044) * 0.5))}; invoke(t188631, NM(533), SITE(124484), t188632, uint32_t(2)); }); });
(void)({ const Value t188633 = G.Moon_3401; ({ const Value t188634[] = {m3_84055, Value(top2_84051), Value(function(w14081, "", 4, {L3_84009, R02_84021, p_84047, col_84050}, 2))}; invoke(t188633, NM(3144), SITE(124485), t188634, uint32_t(3)); }); });
{ double j_84084 = 0.0;
for (; ({ double t188636 = (j_84084 + 1.0); less(Value(t188636), lengthOf(m3_84055, SITE(124486)), 0); }); (j_84084 = (j_84084 + 1.0))) {
{
Value A3_84086 = element(m3_84055, j_84084); Value B12_84087 = element(m3_84055, (j_84084 + 1.0)); Value C5_84088 = f14082(B12_84087, (j_84084 + 1.0), m3_84055); Value D9_84089 = f14082(A3_84086, j_84084, m3_84055);
(void)({ const Value t188637 = L3_84009; ({ const Value t188638[] = {({ Arr* t188639 = array(2); t188639->push(b_84056); spread(t188639, A3_84086); const Value t188639r = call(R02_84021, undefined, t188639->a, uint32_t(t188639->n)); keep(t188639); t188639r; }), ({ Arr* t188640 = array(2); t188640->push(b_84056); spread(t188640, B12_84087); const Value t188640r = call(R02_84021, undefined, t188640->a, uint32_t(t188640->n)); keep(t188640); t188640r; }), ({ Arr* t188641 = array(2); t188641->push(b_84056); spread(t188641, C5_84088); const Value t188641r = call(R02_84021, undefined, t188641->a, uint32_t(t188641->n)); keep(t188641); t188641r; }), ({ Arr* t188642 = array(2); t188642->push(b_84056); spread(t188642, D9_84089); const Value t188642r = call(R02_84021, undefined, t188642->a, uint32_t(t188642->n)); keep(t188642); t188642r; }), listed({Value(196.0), Value(192.0), Value(182.0)}), Value(3.0)}; invoke(t188637, NM(1626), SITE(124487), t188638, uint32_t(6)); }); });
(void)({ const Value t188643 = L3_84009; ({ const Value t188644[] = {({ Arr* t188645 = array(2); t188645->push(b_84056); spread(t188645, D9_84089); const Value t188645r = call(R02_84021, undefined, t188645->a, uint32_t(t188645->n)); keep(t188645); t188645r; }), ({ Arr* t188646 = array(2); t188646->push(b_84056); spread(t188646, C5_84088); const Value t188646r = call(R02_84021, undefined, t188646->a, uint32_t(t188646->n)); keep(t188646); t188646r; }), ({ Arr* t188647 = array(2); t188647->push(p_84047); spread(t188647, C5_84088); const Value t188647r = call(R02_84021, undefined, t188647->a, uint32_t(t188647->n)); keep(t188647); t188647r; }), ({ Arr* t188648 = array(2); t188648->push(p_84047); spread(t188648, D9_84089); const Value t188648r = call(R02_84021, undefined, t188648->a, uint32_t(t188648->n)); keep(t188648); t188648r; }), listed({Value(150.0), Value(146.0), Value(137.0)}), Value(3.0)}; invoke(t188643, NM(1626), SITE(124488), t188644, uint32_t(6)); }); });
(void)({ const Value t188649 = L3_84009; ({ const Value t188650[] = {({ Arr* t188651 = array(2); t188651->push(p_84047); spread(t188651, A3_84086); const Value t188651r = call(R02_84021, undefined, t188651->a, uint32_t(t188651->n)); keep(t188651); t188651r; }), ({ Arr* t188652 = array(2); t188652->push(p_84047); spread(t188652, B12_84087); const Value t188652r = call(R02_84021, undefined, t188652->a, uint32_t(t188652->n)); keep(t188652); t188652r; }), ({ Arr* t188653 = array(2); t188653->push(b_84056); spread(t188653, B12_84087); const Value t188653r = call(R02_84021, undefined, t188653->a, uint32_t(t188653->n)); keep(t188653); t188653r; }), ({ Arr* t188654 = array(2); t188654->push(b_84056); spread(t188654, A3_84086); const Value t188654r = call(R02_84021, undefined, t188654->a, uint32_t(t188654->n)); keep(t188654); t188654r; }), listed({Value(96.0), Value(94.0), Value(88.0)}), Value(3.0)}; invoke(t188649, NM(1626), SITE(124489), t188650, uint32_t(6)); }); });
}
} }
(void)f14079((l_84053 - 1.0), (r_84054 + 1.0), top2_84051, (top2_84051 + 0.8), listed({Value(170.0), Value(166.0), Value(156.0)}), col_84050, L3_84009, R02_84021, p_84047);
(void)({ const Value t188655 = L3_84009; ({ const Value t188656[] = {({ const Value t188657[] = {p_84047, Value((l_84053 - 1.0)), Value((top2_84051 + 0.8))}; call(R02_84021, undefined, t188657, uint32_t(3)); }), ({ const Value t188658[] = {p_84047, Value((r_84054 + 1.0)), Value((top2_84051 + 0.8))}; call(R02_84021, undefined, t188658, uint32_t(3)); }), ({ const Value t188659[] = {({ const Value t188660 = self; ({ const Value t188661[] = {p_84047, Value((num(dir_84044) * 3.0))}; invoke(t188660, NM(533), SITE(124490), t188661, uint32_t(2)); }); }), Value((r_84054 + 1.0)), Value((top2_84051 + 0.8))}; call(R02_84021, undefined, t188659, uint32_t(3)); }), ({ const Value t188662[] = {({ const Value t188663 = self; ({ const Value t188664[] = {p_84047, Value((num(dir_84044) * 3.0))}; invoke(t188663, NM(533), SITE(124491), t188664, uint32_t(2)); }); }), Value((l_84053 - 1.0)), Value((top2_84051 + 0.8))}; call(R02_84021, undefined, t188662, uint32_t(3)); }), listed({Value(176.0), Value(172.0), Value(162.0)})}; invoke(t188655, NM(1626), SITE(124492), t188656, uint32_t(5)); }); });
for (Walk t188665(listed({Value((l_84053 + 0.7)), Value(((l_84053 + r_84054) / 2.0)), Value((r_84054 - 0.7))})); t188665.next();) { Value o_84093 = t188665.now();
{
Value p1_84094 = ({ const Value t188666 = self; ({ const Value t188667[] = {p_84047, Value((num(dir_84044) * 0.06))}; invoke(t188666, NM(533), SITE(124493), t188667, uint32_t(2)); }); });
(void)({ const Value t188668 = L3_84009; ({ const Value t188669[] = {({ const Value t188670[] = {p1_84094, Value((num(o_84093) - 0.12)), Value(7.7)}; call(R02_84021, undefined, t188670, uint32_t(3)); }), ({ const Value t188671[] = {p1_84094, add(o_84093, Value(0.12)), Value(7.7)}; call(R02_84021, undefined, t188671, uint32_t(3)); }), ({ const Value t188672[] = {p1_84094, add(o_84093, Value(0.12)), Value(top2_84051)}; call(R02_84021, undefined, t188672, uint32_t(3)); }), ({ const Value t188673[] = {p1_84094, Value((num(o_84093) - 0.12)), Value(top2_84051)}; call(R02_84021, undefined, t188673, uint32_t(3)); }), listed({Value(118.0), Value(114.0), Value(106.0)}), Value(3.0)}; invoke(t188668, NM(1626), SITE(124494), t188669, uint32_t(6)); }); });
}
}
}
}
}
}
}
}
for (Walk t188674(town2_84015); t188674.next();) { Value t_84095 = t188674.now();
{ Box* X_84096 = box(Value((std::ceil((({ Value t188677 = ({ const Value t188676[] = {t_84095, town2_84015, Value(20.0)}; call(G.begins_312, undefined, t188676, uint32_t(3)); }); Jmax(num(t188677), num(get(out10_84012, NM(77), SITE(124495)))); }) / 35.0)) * 35.0)));
for (bool t188675 = false;; t188675 = true) { if (t188675) { X_84096 = box(X_84096->v); (void)(X_84096->v = add(X_84096->v, Value(35.0)));
 } if (!({ Value t188680 = X_84096->v; less(t188680, Value(({ double t188679 = (num(get(t_84095, NM(75), SITE(124496))) - 20.0); Jmin(t188679, num(({ Value t188678 = get(out10_84012, NM(77), SITE(124497)); add(t188678, get(out10_84012, NM(58), SITE(124498))); }))); })), 0); })) break;
{
if (truthy(({ const Value t188685 = ({ const Value t188681 = tun_84013; ({ const Value t188682[] = {Value(function(w14083, "", 1, {Value(reinterpret_cast<uint64_t>(X_84096), 0)}, 2))}; invoke(t188681, NM(55), SITE(124499), t188682, uint32_t(1)); }); }); truthy(t188685) ? t188685 : ({ const Value t188683 = bri_84014; ({ const Value t188684[] = {Value(function(w14084, "", 1, {Value(reinterpret_cast<uint64_t>(X_84096), 0)}, 2))}; invoke(t188683, NM(55), SITE(124500), t188684, uint32_t(1)); }); }); }))) {
continue;
}
Value p_84097 = ({ const Value t188686 = self; ({ const Value t188687[] = {X_84096->v, out10_84012}; invoke(t188686, NM(173), SITE(124501), t188687, uint32_t(2)); }); });
for (Walk t188688(listed({Value((-1.0)), Value(1.0)})); t188688.next();) { Value side7_84100 = t188688.now();
{
double o_84101 = (num(side7_84100) * num(add(({ Value t188689 = (less(side7_84100, Value(0.0), 0) ? get(p_84097, NM(1665), SITE(124502)) : get(p_84097, NM(1666), SITE(124503))); add(t188689, Value(G.KERB_981)); }), Value(0.08))));
if ((less(side7_84100, Value(0.0), 1) && less(get(p_84097, NM(1666), SITE(124504)), Value(8.0), 1))) {
continue;
}
(void)({ const Value t188690 = self; ({ const Value t188691[] = {L3_84009, p_84097, at14_84011, Value(o_84101), Value(0.16), Value(8.0), Value(0.16), G.POLE4_3577}; invoke(t188690, NM(882), SITE(124505), t188691, uint32_t(8)); }); });
{
Value e_84102 = ({ const Value t188692[] = {Value((({ Value t188697 = ({ const Value t188693 = w_84020; ({ const Value t188694[] = {add(X_84096->v, Value(6.0))}; invoke(t188693, NM(40), SITE(124506), t188694, uint32_t(1)); }); }); (num(t188697) - num(({ const Value t188695 = w_84020; ({ const Value t188696[] = {Value((num(X_84096->v) - 6.0))}; invoke(t188695, NM(40), SITE(124507), t188696, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_222, undefined, t188692, uint32_t(3)); }); Value V3_84103 = ({ const Value t188699 = out10_84012; Value t188698 = get(t188699, NM(3171), SITE(124508)); if (!truthy(t188698)) { t188698 = Value(array()); set(t188699, NM(3171), t188698, SITE(124509)); } t188698; }); Value f3_84104 = ({ const Value t188700[] = {p_84097, Value(o_84101), get(p_84097, NM(200), SITE(124510))}; call(at14_84011, undefined, t188700, uint32_t(3)); });
for (Walk t188701(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t188701.next();) { const Value t188702 = listOf(t188701.now()); Value m3_84105 = element(t188702, 0.0); Value t2_84106 = element(t188702, 1.0);
(void)({ const Value t188703 = V3_84103; ({ Arr* t188704 = array(7); spread(t188704, f3_84104); t188704->push(Value((-1.0))); t188704->push(Value((-1.0))); t188704->push(Value((num(m3_84105) * 0.09))); t188704->push(Value((num(t2_84106) * 8.0))); t188704->push(Value((num(get(p_84097, NM(115), SITE(124511))) * num(e_84102)))); t188704->push(Value(((-num(get(p_84097, NM(128), SITE(124512)))) * num(e_84102)))); const Value t188704r = invoke(t188703, NM(2), SITE(124513), t188704->a, uint32_t(t188704->n)); keep(t188704); t188704r; }); });
}
}
(void)({ const Value t188705 = self; ({ const Value t188706[] = {L3_84009, p_84097, at14_84011, Value((o_84101 - (num(side7_84100) * 0.9))), Value(1.9), Value(0.1), Value(0.12), G.POLE4_3577, Value(7.95)}; invoke(t188705, NM(882), SITE(124514), t188706, uint32_t(9)); }); });
(void)({ const Value t188707 = self; ({ const Value t188708[] = {L3_84009, p_84097, at14_84011, Value((o_84101 - (num(side7_84100) * 1.7))), Value(0.8), Value(0.12), Value(0.3), listed({Value(190.0), Value(194.0), Value(194.0)}), Value(7.84)}; invoke(t188707, NM(882), SITE(124515), t188708, uint32_t(9)); }); });
(void)({ const Value t188709 = get(out10_84012, NM(258), SITE(124516)); ({ const Value t188710[] = {made(SHAPE(591), {({ const Value t188711[] = {p_84097, Value((o_84101 - (num(side7_84100) * 1.7))), add(get(p_84097, NM(200), SITE(124517)), Value(7.8))}; call(at14_84011, undefined, t188711, uint32_t(3)); }), Value(3.4), listed({Value(1.0), Value(0.78), Value(0.48)}), Value(0.75), Value(({ double t188712 = (Jround((num(X_84096->v) / 35.0)) * 2.0); (t188712 + (less(side7_84100, Value(0.0), 1) ? 1.0 : 0.0)); })), ({ const Value t188713[] = {p_84097, Value((o_84101 - (num(side7_84100) * 1.7))), add(get(p_84097, NM(200), SITE(124518)), Value(0.05))}; call(at14_84011, undefined, t188713, uint32_t(3)); })})}; invoke(t188709, NM(2), SITE(124519), t188710, uint32_t(1)); }); });
}
}
}
} }
}
(void)({ const Value t188714 = self; ({ const Value t188715[] = {L3_84009, at14_84011, out10_84012}; invoke(t188714, NM(1468), SITE(124520), t188715, uint32_t(3)); }); });
Value kind3_84022 = ({ Value t188718 = get(get(get(self, NM(4), SITE(124521)), NM(78), SITE(124522)), NM(392), SITE(124523)); element(t188718, element(({ const Value t188716 = w_84020; ({ const Value t188717[] = {add(get(out10_84012, NM(77), SITE(124524)), Value(50.0))}; invoke(t188716, NM(400), SITE(124525), t188717, uint32_t(1)); }); }), 0.0)); });
Value what_84023 = ({ const Value t188720 = ({ const Value t188719 = get(kind3_84022, NM(881), SITE(124526)); !t188719.none() ? t188719 : get(get(w_84020, NM(78), SITE(124527)), NM(881), SITE(124528)); }); !t188720.none() ? t188720 : TX(1830); }); double every_84024 = (equal(what_84023, TX(1830)) ? 50.0 : (equal(what_84023, TX(1756)) ? 100.0 : (equal(what_84023, TX(89)) ? 10.0 : 0.0)));
if (truthy(({ const double t188721 = every_84024; !truthy(t188721) ? Value(t188721) : Value(!truthy(get(kind3_84022, NM(99), SITE(124529)))); }))) {
{ Box* X_84107 = box(Value((std::ceil((num(get(out10_84012, NM(77), SITE(124530))) / every_84024)) * every_84024)));
for (bool t188722 = false;; t188722 = true) { if (t188722) { X_84107 = box(X_84107->v); (void)(X_84107->v = add(X_84107->v, Value(every_84024)));
 } if (!({ Value t188724 = X_84107->v; less(t188724, ({ Value t188723 = get(out10_84012, NM(77), SITE(124531)); add(t188723, get(out10_84012, NM(58), SITE(124532))); }), 0); })) break;
{
if (truthy(({ const Value t188746 = ({ const Value t188743 = ({ const Value t188741 = ({ const Value t188738 = ({ const Value t188732 = ({ const Value t188725 = town2_84015; ({ const Value t188726[] = {Value(function(w14085, "", 1, {Value(reinterpret_cast<uint64_t>(X_84107), 0)}, 2))}; invoke(t188725, NM(55), SITE(124533), t188726, uint32_t(1)); }); }); truthy(t188732) ? t188732 : ({ Value t188728; t188728 = ({ const Value t188730 = ({ const Value t188729 = M7_84019; if (t188729.none()) goto L188727; get(t188729, NM(3039), SITE(124534)); }); ({ const Value t188731[] = {Value(function(w14086, "", 1, {Value(reinterpret_cast<uint64_t>(X_84107), 0)}, 2))}; invoke(t188730, NM(55), SITE(124535), t188731, uint32_t(1)); }); }); L188727: t188728; }); }); truthy(t188738) ? t188738 : ({ Value t188734; t188734 = ({ const Value t188736 = ({ const Value t188735 = M7_84019; if (t188735.none()) goto L188733; get(t188735, NM(3132), SITE(124536)); }); ({ const Value t188737[] = {Value(function(w14087, "", 1, {Value(reinterpret_cast<uint64_t>(X_84107), 0)}, 2))}; invoke(t188736, NM(55), SITE(124537), t188737, uint32_t(1)); }); }); L188733: t188734; }); }); truthy(t188741) ? t188741 : ({ const Value t188739 = tun_84013; ({ const Value t188740[] = {Value(function(w14088, "", 1, {Value(reinterpret_cast<uint64_t>(X_84107), 0)}, 2))}; invoke(t188739, NM(55), SITE(124538), t188740, uint32_t(1)); }); }); }); truthy(t188743) ? t188743 : ({ const Value t188742[] = {w_84020, X_84107->v}; call(G.roofed_3231, undefined, t188742, uint32_t(2)); }); }); truthy(t188746) ? t188746 : ({ const Value t188744 = bri_84014; ({ const Value t188745[] = {Value(function(w14089, "", 1, {Value(reinterpret_cast<uint64_t>(X_84107), 0)}, 2))}; invoke(t188744, NM(55), SITE(124539), t188745, uint32_t(1)); }); }); }))) {
continue;
}
Value p_84108 = ({ const Value t188747 = self; ({ const Value t188748[] = {X_84107->v, out10_84012}; invoke(t188747, NM(173), SITE(124540), t188748, uint32_t(2)); }); });
for (Walk t188749(listed({Value((-1.0)), Value(1.0)})); t188749.next();) { Value side7_84114 = t188749.now();
{
if (((less(side7_84114, Value(0.0), 1) && less(get(p_84108, NM(1666), SITE(124541)), Value(8.0), 1)) || ((equal(what_84023, TX(89)) && !truthy(get(kind3_84022, NM(417), SITE(124542)))) && less(({ const Value t188750[] = {get(w_84020, NM(106), SITE(124543)), Value(623.0), Value((num(X_84107->v) / 260.0))}; call(G.noise_227, undefined, t188750, uint32_t(3)); }), Value(0.12), 0)))) {
continue;
}
if (less(({ const Value t188751 = get(self, NM(84), SITE(124544)); ({ const Value t188752[] = {X_84107->v, side7_84114}; invoke(t188751, NM(1384), SITE(124545), t188752, uint32_t(2)); }); }), Value(0.3), 1)) {
continue;
}
Value Q2_84115 = ({ const Value t188753 = w_84020; ({ const Value t188754[] = {X_84107->v}; invoke(t188753, NM(116), SITE(124546), t188754, uint32_t(1)); }); }); Value on13_84116 = ({ const Value t188755 = get(self, NM(84), SITE(124547)); ({ const Value t188756[] = {X_84107->v, side7_84114}; invoke(t188755, NM(505), SITE(124548), t188756, uint32_t(2)); }); }); double o_84117 = (num(side7_84114) * num(({ Value t188759 = (less(side7_84114, Value(0.0), 0) ? get(p_84108, NM(1665), SITE(124549)) : get(p_84108, NM(1666), SITE(124550))); add(t188759, (truthy(on13_84116) ? Value((num(({ const Value t188757[] = {Q2_84115, side7_84114}; call(G.railOff_983, undefined, t188757, uint32_t(2)); })) - 0.12)) : ({ const Value t188758[] = {Q2_84115, side7_84114}; call(G.postOff_984, undefined, t188758, uint32_t(2)); }))); })));
if (equal(what_84023, TX(1756))) {
{
(void)({ const Value t188760 = self; ({ const Value t188761[] = {L3_84009, p_84108, at14_84011, Value(o_84117), Value(0.07), Value(1.2), Value(0.05), G.STEEL8_3576}; invoke(t188760, NM(882), SITE(124551), t188761, uint32_t(8)); }); });
(void)({ const Value t188762 = self; ({ const Value t188763[] = {L3_84009, ({ const Value t188764 = self; ({ const Value t188765[] = {p_84108, Value(0.03)}; invoke(t188764, NM(533), SITE(124552), t188765, uint32_t(2)); }); }), at14_84011, Value(o_84117), Value(0.11), Value(0.13), Value(0.06), G.WHITE28_3578, Value(1.05)}; invoke(t188762, NM(882), SITE(124553), t188763, uint32_t(9)); }); });
(void)({ const Value t188766 = get(out10_84012, NM(881), SITE(124554)); ({ const Value t188767[] = {made(SHAPE(2012), {({ const Value t188768[] = {p_84108, Value(o_84117), add(get(p_84108, NM(200), SITE(124555)), Value(1.12))}; call(at14_84011, undefined, t188768, uint32_t(3)); }), side7_84114})}; invoke(t188766, NM(2), SITE(124556), t188767, uint32_t(1)); }); });
continue;
}
}
if (equal(what_84023, TX(89))) {
{
(void)({ const Value t188769 = self; ({ const Value t188770[] = {L3_84009, p_84108, at14_84011, Value(o_84117), Value(0.2), Value(0.54), Value(0.2), G.WHITE28_3578}; invoke(t188769, NM(882), SITE(124557), t188770, uint32_t(8)); }); });
(void)({ const Value t188771 = self; ({ const Value t188772[] = {L3_84009, p_84108, at14_84011, Value(o_84117), Value(0.2), Value(0.2), Value(0.2), listed({Value(182.0), Value(50.0), Value(42.0)}), Value(0.54)}; invoke(t188771, NM(882), SITE(124558), t188772, uint32_t(9)); }); });
(void)({ const Value t188773 = get(out10_84012, NM(881), SITE(124559)); ({ const Value t188774[] = {made(SHAPE(2012), {({ const Value t188775[] = {p_84108, Value(o_84117), add(get(p_84108, NM(200), SITE(124560)), Value(0.62))}; call(at14_84011, undefined, t188775, uint32_t(3)); }), side7_84114})}; invoke(t188773, NM(2), SITE(124561), t188774, uint32_t(1)); }); });
continue;
}
}
(void)({ const Value t188776 = self; ({ const Value t188777[] = {L3_84009, p_84108, at14_84011, Value(o_84117), Value(0.13), Value(1.0), Value(0.1), G.WHITE28_3578}; invoke(t188776, NM(882), SITE(124562), t188777, uint32_t(8)); }); });
(void)({ const Value t188778 = self; ({ const Value t188779[] = {L3_84009, ({ const Value t188780 = self; ({ const Value t188781[] = {p_84108, Value(0.03)}; invoke(t188780, NM(533), SITE(124563), t188781, uint32_t(2)); }); }), at14_84011, Value(o_84117), Value(0.17), Value(0.22), Value(0.16), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(0.68)}; invoke(t188778, NM(882), SITE(124564), t188779, uint32_t(9)); }); });
(void)({ const Value t188782 = get(out10_84012, NM(881), SITE(124565)); ({ const Value t188783[] = {made(SHAPE(2012), {({ const Value t188784[] = {p_84108, Value(o_84117), add(get(p_84108, NM(200), SITE(124566)), Value(0.79))}; call(at14_84011, undefined, t188784, uint32_t(3)); }), side7_84114})}; invoke(t188782, NM(2), SITE(124567), t188783, uint32_t(1)); }); });
}
}
}
} }
}
for (Walk t188785(stops2_84016); t188785.next();) { Value i_84118 = t188785.now();
{
if (({ double t188789 = std::fabs(({ double t188787 = ({ Value t188786 = get(i_84118, NM(77), SITE(124568)); (num(t188786) - num(get(out10_84012, NM(77), SITE(124569)))); }); (t188787 - (num(get(out10_84012, NM(58), SITE(124570))) / 2.0)); })); less(Value(t188789), ({ Value t188788 = add(get(G.STOP_674, NM(100), SITE(124571)), Value(40.0)); add(t188788, Value((num(get(out10_84012, NM(58), SITE(124572))) / 2.0))); }), 0); })) {
(void)f3896(self, L3_84009, i_84118, at14_84011, out10_84012);
}
if ((({ Value t188790 = get(i_84118, NM(77), SITE(124573)); less(t188790, get(out10_84012, NM(77), SITE(124574)), 3); }) && ({ Value t188792 = get(i_84118, NM(77), SITE(124575)); less(t188792, ({ Value t188791 = get(out10_84012, NM(77), SITE(124576)); add(t188791, get(out10_84012, NM(58), SITE(124577))); }), 0); }))) {
(void)f3912(self, L3_84009, i_84118, at14_84011, out10_84012);
}
}
}
for (Walk t188793(({ const Value t188794 = w_84020; ({ const Value t188795[] = {get(out10_84012, NM(77), SITE(124578)), ({ Value t188796 = get(out10_84012, NM(77), SITE(124579)); add(t188796, get(out10_84012, NM(58), SITE(124580))); }), TX(196)}; invoke(t188794, NM(74), SITE(124581), t188795, uint32_t(3)); }); })); t188793.next();) { Value i_84119 = t188793.now();
(void)({ const Value t188797 = self; ({ const Value t188798[] = {L3_84009, i_84119, at14_84011, out10_84012}; invoke(t188797, NM(1211), SITE(124582), t188798, uint32_t(4)); }); });
}
return undefined;
}
// function 111207
Value w14093(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_84129 = c.fn->held_()[0];  Value i_84134 = c[0]; 
return Value(((equal(get(i_84134, NM(56), SITE(124643)), TX(40)) || (equal(get(i_84134, NM(56), SITE(124644)), TX(41)) && ({ Value t188880 = get(i_84134, NM(106), SITE(124645)); !equal(t188880, ({ 0.0; undefined; })); }))) && ({ double t188881 = std::fabs((num(s2_84129) - num(get(i_84134, NM(77), SITE(124646))))); less(Value(t188881), add(get(G.STOP_674, NM(100), SITE(124647)), Value(40.0)), 0); })));
}
// function 111993
Value w14213(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value i_84958 = c.fn->held_()[0]; const Value sg_84986 = c.fn->held_()[1]; const Value out10_84959 = c.fn->held_()[2]; const Value off3_84965 = c.fn->held_()[3];  Value m3_84989 = c[0]; Value b_84990 = c[1]; 
Value p_84991 = ({ const Value t190525 = self; ({ const Value t190526[] = {Value(({ Value t190527 = add(get(i_84958, NM(83), SITE(126437)), Value(25.0)); (num(t190527) - (num(sg_84986) * num(m3_84989))); })), out10_84959}; invoke(t190525, NM(173), SITE(126438), t190526, uint32_t(2)); }); }); Value o_84992 = ({ const Value t190528[] = {p_84991, ({ Value t190529 = f14210(p_84991, i_84958, off3_84965); add(t190529, Value((num(sg_84986) * num(b_84990)))); })}; call(G.bow2_3193, undefined, t190528, uint32_t(2)); });
return listed({({ Value t190530 = get(p_84991, NM(7), SITE(126439)); add(t190530, Value((num(get(p_84991, NM(128), SITE(126440))) * num(o_84992)))); }), Value(({ Value t190531 = get(p_84991, NM(200), SITE(126441)); (num(t190531) - num(get(out10_84959, NM(8), SITE(126442)))); })), ({ Value t190532 = get(p_84991, NM(108), SITE(126443)); add(t190532, Value((num(get(p_84991, NM(115), SITE(126444))) * num(o_84992)))); })});
}
// nose 114866
Value w14391(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85677 = c[0]; 
Value d_85678 = ({ const Value t192474[] = {Value((-89.0)), Value(68.0), Value(89.0), Value(88.0), Value(3.0)}; call(G.bx_3628, undefined, t192474, uint32_t(5)); });
(void)({ const Value t192475[] = {P14_85677, d_85678, Value(68.0), Value(88.0)}; call(G.hole2_3653, undefined, t192475, uint32_t(4)); });
(void)({ const Value t192476[] = {P14_85677, Value(69.0), Value(87.0), Value(4.0), Value(54.0), Value(54.0), TX(2532), Value(0.7), Value(1.2)}; call(G.slats_3652, undefined, t192476, uint32_t(9)); });
(void)({ Value t192478 = ({ const Value t192477[] = {Value(57.0), Value(70.0), Value(79.0), Value(86.0), Value(2.4)}; call(G.bx_3628, undefined, t192477, uint32_t(5)); }); f4565(P14_85677, t192478, Value(70.0), Value(86.0), Value(68.0), Value(78.0), 6.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t192479 = P14_85677; ({ const Value t192480[] = {TX(1857), ({ const Value t192481[] = {Value(80.4), Value(70.0), Value(89.4), Value(86.0), Value(2.0)}; call(G.bx_3628, undefined, t192481, uint32_t(5)); })}; invoke(t192479, NM(257), SITE(127742), t192480, uint32_t(2)); }); });
(void)({ const Value t192482 = P14_85677; ({ const Value t192483[] = {d_85678, Value(0.7), TX(2510), Value(1.0)}; invoke(t192482, NM(183), SITE(127743), t192483, uint32_t(4)); }); });
(void)({ const Value t192484 = P14_85677; ({ const Value t192485[] = {({ const Value t192486[] = {Value(60.0), Value(40.0), Value(76.0), Value(47.0), Value(2.0)}; call(G.bx_3628, undefined, t192486, uint32_t(5)); }), TX(1424)}; invoke(t192484, NM(96), SITE(127744), t192485, uint32_t(2)); }); });
(void)({ const Value t192487[] = {P14_85677, ({ const Value t192488[] = {Value(58.0), Value(40.0), Value(65.0), Value(42.0), Value(2.0)}; call(G.pan2_3630, undefined, t192488, uint32_t(5)); }), Value(58.0), Value(65.0)}; call(G.hole2_3653, undefined, t192487, uint32_t(4)); });
return undefined;
}
// lid 114942
Value w14395(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85688 = c[0]; 
(void)({ const Value t192571 = P14_85688; ({ const Value t192572[] = {({ const Value t192573[] = {listed({Value((-115.0)), Value(104.0)}), listed({Value(115.0), Value(104.0)}), listed({Value(115.0), Value(126.0)}), listed({Value(40.0), Value(122.0)}), listed({Value((-60.0)), Value(138.0)}), listed({Value((-115.0)), Value(134.0)})}; call(G.pp_3627, undefined, t192573, uint32_t(6)); }), TX(2562), Value(0.9)}; invoke(t192571, NM(181), SITE(127768), t192572, uint32_t(3)); }); });
(void)({ const Value t192574 = P14_85688; ({ const Value t192575[] = {({ const Value t192576[] = {listed({Value((-115.0)), Value(140.0)}), listed({Value((-60.0)), Value(144.0)}), listed({Value(40.0), Value(128.0)}), listed({Value(115.0), Value(132.0)}), listed({Value(115.0), Value(137.0)}), listed({Value(40.0), Value(134.0)}), listed({Value((-60.0)), Value(150.0)}), listed({Value((-115.0)), Value(147.0)})}; call(G.pp_3627, undefined, t192576, uint32_t(8)); }), TX(2562), Value(0.5)}; invoke(t192574, NM(181), SITE(127769), t192575, uint32_t(3)); }); });
return undefined;
}
// face 115827
Value w14465(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85839 = c[0]; 
(void)({ const Value t193684 = P14_85839; ({ const Value t193685[] = {({ const Value t193686[] = {Value((-122.0)), Value(94.0), Value(122.0), Value(104.0)}; call(G.bx_3628, undefined, t193686, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t193684, NM(181), SITE(128074), t193685, uint32_t(3)); }); });
return undefined;
}
// tape 116134
Value w14485(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85872 = c[0]; Value x_85873 = c[1]; Value y02_85874 = c[2]; Value y12_85875 = c[3]; 
{ Value y_85876 = y02_85874;
for (; ({ Value t193945 = y_85876; less(t193945, Value((num(y12_85875) - 14.0)), 0); }); (void)(y_85876 = add(y_85876, Value(24.0)))) {
(void)({ const Value t193946 = P14_85872; ({ const Value t193947[] = {({ const Value t193948[] = {Value((num(x_85873) - 2.0)), y_85876, add(x_85873, Value(2.0)), add(y_85876, Value(16.0))}; call(G.bx_3628, undefined, t193948, uint32_t(4)); }), listed({Value(150.0), Value(30.0), Value(28.0)}), Value(0.85)}; invoke(t193946, NM(96), SITE(128139), t193947, uint32_t(3)); }); });
} }
{ double q2_85877 = 6.0;
for (; ({ double t193950 = q2_85877; (t193950 < (num(x_85873) - 10.0)); }); (void)(q2_85877 = (q2_85877 + 24.0))) {
(void)({ const Value t193951 = P14_85872; ({ const Value t193952[] = {({ const Value t193953[] = {Value(q2_85877), Value((num(y12_85875) - 4.0)), Value((q2_85877 + 16.0)), y12_85875}; call(G.bx_3628, undefined, t193953, uint32_t(4)); }), listed({Value(150.0), Value(30.0), Value(28.0)}), Value(0.85)}; invoke(t193951, NM(96), SITE(128140), t193952, uint32_t(3)); }); });
} }
return undefined;
}
// first 118820
Value w14691(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86401 = c[0]; 
for (Walk t196928(listed({Value((-60.0)), Value(60.0)})); t196928.next();) { Value x_86402 = t196928.now();
(void)({ const Value t196929[] = {P14_86401, x_86402, Value(327.0)}; call(G.beacon2_3749, undefined, t196929, uint32_t(3)); });
}
return undefined;
}
// nose 118836
Value w14693(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86407 = c[0]; 
(void)({ const Value t196955[] = {P14_86407, Value((-138.0)), Value(92.0), Value(138.0), Value(136.0)}; call(G.dust_3750, undefined, t196955, uint32_t(5)); });
(void)({ const Value t196956[] = {P14_86407, Value(142.0), listed({Value(190.0), Value(118.0), Value(304.0), Value(102.0), Value(20.0), Value((-3.0)), Value(2.0)}), Value(126.0), Value(92.0)}; call(G.moonface_3747, undefined, t196956, uint32_t(5)); });
(void)({ const Value t196957[] = {P14_86407, ({ const Value t196958[] = {Value((-130.0)), Value(96.0), Value(130.0), Value(114.0)}; call(G.bx_3628, undefined, t196958, uint32_t(4)); }), Value(function(w14694, "", 0, {P14_86407}, 2))}; call(G.inside9_3635, undefined, t196957, uint32_t(3)); });
for (Walk t196959(listed({Value(40.0), Value(84.0)})); t196959.next();) { Value x_86408 = t196959.now();
{
(void)({ const Value t196960 = P14_86407; ({ const Value t196961[] = {({ const Value t196962[] = {Value((num(x_86408) - 9.0)), Value(312.0), add(x_86408, Value(9.0)), Value(323.0), Value(2.0)}; call(G.bx_3628, undefined, t196962, uint32_t(5)); }), TX(1424)}; invoke(t196960, NM(96), SITE(129100), t196961, uint32_t(2)); }); });
(void)({ const Value t196963 = P14_86407; ({ const Value t196964[] = {({ const Value t196965[] = {Value((num(x_86408) - 7.0)), Value(313.4), add(x_86408, Value(7.0)), Value(321.6), Value(2.0)}; call(G.bx_3628, undefined, t196965, uint32_t(5)); }), TX(1596)}; invoke(t196963, NM(96), SITE(129101), t196964, uint32_t(2)); }); });
}
}
return undefined;
}
// memo 118908
Value w14699(const Call& c) { Globals& G = *now_; (void)c;     Value k_86415 = c[0]; Value f3_86416 = c[1]; 
Value v_86417 = ({ const Value t197000 = G.kept11_3753; ({ const Value t197001[] = {k_86415}; invoke(t197000, NM(176), SITE(129110), t197001, uint32_t(1)); }); });
if (!truthy(v_86417)) {
(void)({ const Value t197002 = G.kept11_3753; ({ const Value t197003[] = {k_86415, (v_86417 = call(f3_86416, undefined, nullptr, uint32_t(0)))}; invoke(t197002, NM(179), SITE(129111), t197003, uint32_t(2)); }); });
}
return v_86417;
}
// dash 120503
Value w14760(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86813 = c[0]; 
Value R3_86814 = ({ const Value t200314[] = {TX(9844)}; call(G.m_3758, undefined, t200314, uint32_t(1)); });
(void)({ const Value t200315 = P14_86813; ({ const Value t200316[] = {({ const Value t200317[] = {TX(9845)}; call(G.s_3757, undefined, t200317, uint32_t(1)); }), listed({Value(170.0), Value(186.0), Value(194.0)}), Value(0.2)}; invoke(t200315, NM(181), SITE(130265), t200316, uint32_t(3)); }); });
(void)({ const Value t200318 = P14_86813; ({ const Value t200319[] = {({ const Value t200320[] = {TX(9846)}; call(G.s_3757, undefined, t200320, uint32_t(1)); }), Value(0.4), listed({Value(214.0), Value(224.0), Value(228.0)}), Value(0.6)}; invoke(t200318, NM(183), SITE(130266), t200319, uint32_t(4)); }); });
(void)({ const Value t200321 = P14_86813; ({ const Value t200322[] = {R3_86814}; invoke(t200321, NM(181), SITE(130267), t200322, uint32_t(1)); }); });
(void)({ const Value t200323 = P14_86813; ({ const Value t200324[] = {R3_86814, Value((-40.0)), Value((-11.0)), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(0.5), TX(1416), Value(0.1)}), listed({Value(0.85), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t200323, NM(236), SITE(130268), t200324, uint32_t(4)); }); });
for (Walk t200325(listed({listed({Value((-21.0)), Value((-14.8))}), listed({Value((-8.0)), Value((-12.6))}), listed({Value(8.0), Value((-12.6))}), listed({Value(21.0), Value((-14.8))})})); t200325.next();) { const Value t200326 = listOf(t200325.now()); Value x_86816 = element(t200326, 0.0); Value y_86817 = element(t200326, 1.0);
(void)({ const Value t200327 = P14_86813; ({ const Value t200328[] = {({ const Value t200329[] = {x_86816, y_86817, Value(0.6)}; call(G.ring3_3760, undefined, t200329, uint32_t(3)); }), TX(2549)}; invoke(t200327, NM(181), SITE(130269), t200328, uint32_t(2)); }); });
}
Value I2_86815 = ({ const Value t200330[] = {TX(9847)}; call(G.m_3758, undefined, t200330, uint32_t(1)); });
(void)({ const Value t200331 = P14_86813; ({ const Value t200332[] = {I2_86815, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t200331, NM(181), SITE(130270), t200332, uint32_t(2)); }); });
(void)({ const Value t200333 = P14_86813; ({ const Value t200334[] = {I2_86815, Value(1.2), TX(1424), Value(0.8)}; invoke(t200333, NM(183), SITE(130271), t200334, uint32_t(4)); }); });
(void)({ const Value t200335 = P14_86813; ({ const Value t200336[] = {I2_86815, Value((-50.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.4)})})}; invoke(t200335, NM(236), SITE(130272), t200336, uint32_t(4)); }); });
(void)({ const Value t200337 = P14_86813; ({ const Value t200338[] = {({ const Value t200339[] = {TX(9848)}; call(G.m_3758, undefined, t200339, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(31.0)})}; invoke(t200337, NM(181), SITE(130273), t200338, uint32_t(2)); }); });
(void)({ const Value t200340 = P14_86813; ({ const Value t200341[] = {({ const Value t200342[] = {TX(9848)}; call(G.m_3758, undefined, t200342, uint32_t(1)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.7)}; invoke(t200340, NM(183), SITE(130274), t200341, uint32_t(4)); }); });
return undefined;
}
// h4 121142
double f14796(double j_87047, double k3_87045, double k2_87044, Value p_87028, Value k_87043, Value A3_87035, Value q2_87029, Value B12_87036) { 
return ({ double t201566 = ({ double t201565 = ({ double t201564 = ((((2.0 * k3_87045) - (3.0 * k2_87044)) + 1.0) * num(element(p_87028, j_87047))); (t201564 + ({ Value t201563 = add(Value((k3_87045 - (2.0 * k2_87044))), k_87043); (num(t201563) * num(element(A3_87035, j_87047))); })); }); (t201565 + (((3.0 * k2_87044) - (2.0 * k3_87045)) * num(element(q2_87029, j_87047)))); }); (t201566 + ((k3_87045 - k2_87044) * num(element(B12_87036, j_87047)))); });
}
// rear 123913
Value w14916(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87676 = c[0]; 
Value D9_87677 = ({ const Value t206956[] = {G.B19_3847}; call(G.sym_3833, undefined, t206956, uint32_t(1)); });
(void)({ const Value t206957 = P14_87676; ({ const Value t206958[] = {Value(75.0), Value(31.7), Value(19.5)}; invoke(t206957, NM(539), SITE(132528), t206958, uint32_t(3)); }); });
(void)({ const Value t206959[] = {P14_87676, Value(128.0), Value(12.0), Value(25.0)}; call(G.under7_3839, undefined, t206959, uint32_t(4)); });
(void)({ const Value t206960 = P14_87676; ({ const Value t206961[] = {TX(11077), TX(2531)}; invoke(t206960, NM(181), SITE(132529), t206961, uint32_t(2)); }); });
(void)({ const Value t206962 = P14_87676; ({ const Value t206963[] = {D9_87677}; invoke(t206962, NM(181), SITE(132530), t206963, uint32_t(1)); }); });
(void)({ const Value t206964[] = {P14_87676, D9_87677, Value(86.7), Value(23.0), Value(143.9)}; call(G.round11_3837, undefined, t206964, uint32_t(5)); });
(void)({ const Value t206965[] = {P14_87676, D9_87677, Value(60.0), Value(63.4), Value(66.0), TX(1355), Value(0.5)}; call(G.band4_3838, undefined, t206965, uint32_t(7)); });
(void)({ const Value t206966[] = {P14_87676, D9_87677, Value(34.0), Value(42.0), Value(54.0), TX(1416), Value(0.34)}; call(G.band4_3838, undefined, t206966, uint32_t(7)); });
Value W8_87678 = TX(11078);
(void)({ const Value t206967[] = {P14_87676, W8_87678, TX(11079), Value(100.0), Value(135.0), listed({listed({Value(33.0), Value(108.0), Value(23.0), Value(13.0)}), listed({Value(33.0), Value(121.0), Value(22.0), Value(11.0)})})}; call(G.pane6_3840, undefined, t206967, uint32_t(6)); });
(void)({ const Value t206968 = P14_87676; ({ const Value t206969[] = {W8_87678, Value(0.45), TX(2505), Value(0.6)}; invoke(t206968, NM(183), SITE(132531), t206969, uint32_t(4)); }); });
(void)({ const Value t206970 = P14_87676; ({ const Value t206971[] = {({ const Value t206972[] = {Value(5.6), Value(103.0), Value(2.4), Value(2.0)}; call(G.ell_3835, undefined, t206972, uint32_t(4)); }), TX(1424)}; invoke(t206970, NM(181), SITE(132532), t206971, uint32_t(2)); }); });
(void)({ const Value t206973 = P14_87676; ({ const Value t206974[] = {TX(11080), Value(1.2), TX(1424), Value(1.0)}; invoke(t206973, NM(183), SITE(132533), t206974, uint32_t(4)); }); });
(void)({ const Value t206975 = P14_87676; ({ const Value t206976[] = {TX(11081), Value(0.8), TX(1424), Value(1.0)}; invoke(t206975, NM(183), SITE(132534), t206976, uint32_t(4)); }); });
(void)({ const Value t206977 = P14_87676; ({ const Value t206978[] = {TX(11082), Value(0.4), TX(2505), Value(0.5)}; invoke(t206977, NM(183), SITE(132535), t206978, uint32_t(4)); }); });
(void)({ const Value t206979 = P14_87676; ({ const Value t206980[] = {TX(11083), Value(0.5), TX(2505), Value(0.7)}; invoke(t206979, NM(1805), SITE(132536), t206980, uint32_t(4)); }); });
(void)({ const Value t206981 = P14_87676; ({ const Value t206982[] = {TX(11084), Value(0.55), TX(2505), Value(0.85)}; invoke(t206981, NM(1805), SITE(132537), t206982, uint32_t(4)); }); });
(void)({ const Value t206983 = P14_87676; ({ const Value t206984[] = {TX(11085), Value(64.0), Value(92.0), listed({listed({Value(0.0), TX(1416), Value(0.42)}), listed({Value(0.7), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.12)})})}; invoke(t206983, NM(1806), SITE(132538), t206984, uint32_t(4)); }); });
Value H6_87679 = ({ const Value t206985[] = {Value(0.0), Value(74.8), Value(21.0), Value(7.0), Value(2.0)}; call(G.box7_3836, undefined, t206985, uint32_t(5)); });
(void)({ const Value t206986 = P14_87676; ({ const Value t206987[] = {H6_87679, TX(1416), Value(0.7)}; invoke(t206986, NM(181), SITE(132539), t206987, uint32_t(3)); }); });
(void)({ const Value t206988 = P14_87676; ({ const Value t206989[] = {H6_87679, Value(0.4), TX(2505), Value(0.7)}; invoke(t206988, NM(183), SITE(132540), t206989, uint32_t(4)); }); });
(void)({ const Value t206990 = P14_87676; ({ const Value t206991[] = {({ const Value t206992[] = {Value((-1.8)), Value(74.6), Value(12.6), Value(3.8), Value(0.8)}; call(G.box7_3836, undefined, t206992, uint32_t(5)); }), TX(1424)}; invoke(t206990, NM(181), SITE(132541), t206991, uint32_t(2)); }); });
(void)({ const Value t206993 = P14_87676; ({ const Value t206994[] = {({ const Value t206995[] = {Value(7.6), Value(74.8), Value(1.1)}; call(G.ell_3835, undefined, t206995, uint32_t(3)); }), TX(2549), Value(0.8)}; invoke(t206993, NM(181), SITE(132542), t206994, uint32_t(3)); }); });
(void)({ const Value t206996 = P14_87676; ({ const Value t206997[] = {TX(11086), Value(92.0), Value(97.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.45)})})}; invoke(t206996, NM(236), SITE(132543), t206997, uint32_t(4)); }); });
Value L3_87680 = TX(11087);
(void)({ const Value t206998 = P14_87676; ({ const Value t206999[] = {L3_87680, TX(1424)}; invoke(t206998, NM(96), SITE(132544), t206999, uint32_t(2)); }); });
(void)({ const Value t207000 = P14_87676; ({ const Value t207001[] = {TX(46), TX(11088), listed({Value(150.0), Value(22.0), Value(22.0)})}; invoke(t207000, NM(257), SITE(132545), t207001, uint32_t(3)); }); });
(void)({ const Value t207002 = P14_87676; ({ const Value t207003[] = {TX(1857), TX(11089), listed({Value(196.0), Value(92.0), Value(22.0)})}; invoke(t207002, NM(257), SITE(132546), t207003, uint32_t(3)); }); });
(void)({ const Value t207004 = P14_87676; ({ const Value t207005[] = {TX(2524), TX(11090), listed({Value(176.0), Value(178.0), Value(176.0)})}; invoke(t207004, NM(257), SITE(132547), t207005, uint32_t(3)); }); });
for (Walk t207006(listed({Value(73.0), Value(75.0), Value(77.4), Value(79.4), Value(81.2), Value(89.0), Value(91.0)})); t207006.next();) { Value y_87684 = t207006.now();
(void)({ const Value t207007 = P14_87676; ({ const Value t207008[] = {glue({TX(1643), Value((less(y_87684, Value(77.0), 0) ? 58.8 : 51.6)), TX(1), y_87684, TX(2502), Value((66.0 + ((92.8 - num(y_87684)) * 0.66))), TX(1), y_87684}), Value(0.3), TX(8816), Value(0.55)}; invoke(t207007, NM(1805), SITE(132548), t207008, uint32_t(4)); }); });
}
(void)({ const Value t207009 = P14_87676; ({ const Value t207010[] = {TX(11091), Value(0.25), TX(2532), Value(0.8)}; invoke(t207009, NM(1805), SITE(132549), t207010, uint32_t(4)); }); });
(void)({ const Value t207011 = P14_87676; ({ const Value t207012[] = {L3_87680, Value(0.45), TX(2505), Value(0.8)}; invoke(t207011, NM(1805), SITE(132550), t207012, uint32_t(4)); }); });
(void)({ const Value t207013 = P14_87676; ({ const Value t207014[] = {TX(11092), Value(0.5), TX(2505), Value(0.75)}; invoke(t207013, NM(1805), SITE(132551), t207014, uint32_t(4)); }); });
Value S37_87681 = TX(11093);
(void)({ const Value t207015 = P14_87676; ({ const Value t207016[] = {S37_87681, TX(2510)}; invoke(t207015, NM(96), SITE(132552), t207016, uint32_t(2)); }); });
(void)({ const Value t207017 = P14_87676; ({ const Value t207018[] = {S37_87681, Value(53.0), Value(61.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.8)})})}; invoke(t207017, NM(1806), SITE(132553), t207018, uint32_t(4)); }); });
(void)({ const Value t207019 = P14_87676; ({ const Value t207020[] = {S37_87681, Value(0.4), TX(2505), Value(0.8)}; invoke(t207019, NM(1805), SITE(132554), t207020, uint32_t(4)); }); });
Value N8_87682 = TX(11094);
(void)({ const Value t207021 = P14_87676; ({ const Value t207022[] = {N8_87682, Value(43.0), Value(58.0), listed({listed({Value(0.0), TX(1416), Value(0.2)}), listed({Value(1.0), TX(1766), Value(0.8)})})}; invoke(t207021, NM(236), SITE(132555), t207022, uint32_t(4)); }); });
(void)({ const Value t207023 = P14_87676; ({ const Value t207024[] = {N8_87682, Value(0.35), TX(2505), Value(0.4)}; invoke(t207023, NM(183), SITE(132556), t207024, uint32_t(4)); }); });
(void)({ const Value t207025 = P14_87676; ({ const Value t207026[] = {({ const Value t207027[] = {Value(0.0), Value(50.8), Value(53.4), Value(12.4), Value(0.6)}; call(G.box7_3836, undefined, t207027, uint32_t(5)); }), TX(1424)}; invoke(t207025, NM(181), SITE(132557), t207026, uint32_t(2)); }); });
(void)({ const Value t207028 = P14_87676; ({ const Value t207029[] = {Value(0.0), Value(50.8), Value(52.0), Value(11.0)}; invoke(t207028, NM(573), SITE(132558), t207029, uint32_t(4)); }); });
Value U2_87683 = ({ const Value t207030[] = {TX(11095)}; call(G.sym_3833, undefined, t207030, uint32_t(1)); });
(void)({ const Value t207031 = P14_87676; ({ const Value t207032[] = {U2_87683, TX(2510)}; invoke(t207031, NM(181), SITE(132559), t207032, uint32_t(2)); }); });
(void)({ const Value t207033 = P14_87676; ({ const Value t207034[] = {U2_87683, Value(23.0), Value(36.0), listed({listed({Value(0.0), TX(1424), Value(0.8)}), listed({Value(0.7), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.5)})})}; invoke(t207033, NM(236), SITE(132560), t207034, uint32_t(4)); }); });
(void)({ const Value t207035 = P14_87676; ({ const Value t207036[] = {TX(11096), TX(1424)}; invoke(t207035, NM(181), SITE(132561), t207036, uint32_t(2)); }); });
return undefined;
}
// p 124393
Value f14933(Value r_87768, double t_87769, double c2_87764, double s2_87765) { 
return glue({({ const Value t207810 = Value(((num(r_87768) * c2_87764) - (t_87769 * s2_87765))); ({ const Value t207811[] = {Value(2.0)}; invoke(t207810, NM(174), SITE(132868), t207811, uint32_t(1)); }); }), TX(1), ({ const Value t207812 = Value(((num(r_87768) * s2_87765) + (t_87769 * c2_87764))); ({ const Value t207813[] = {Value(2.0)}; invoke(t207812, NM(174), SITE(132869), t207813, uint32_t(1)); }); })});
}
// rear 129058
Value w15126(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88982 = c[0]; 
(void)({ const Value t215950 = P14_88982; ({ const Value t215951[] = {({ const Value t215952[] = {Value((-62.0)), Value(19.0), Value(124.0), Value(22.0)}; call(G.box6_3787, undefined, t215952, uint32_t(4)); }), TX(1424)}; invoke(t215950, NM(181), SITE(136009), t215951, uint32_t(2)); }); });
(void)({ const Value t215953 = P14_88982; ({ const Value t215954[] = {Value(72.4), Value(31.4), Value(23.6)}; invoke(t215953, NM(539), SITE(136010), t215954, uint32_t(3)); }); });
(void)({ const Value t215955[] = {P14_88982, ({ const Value t215956[] = {G.E48r_3932}; call(G.half2_3782, undefined, t215956, uint32_t(1)); }), Value(173.5), Value(23.0), Value(124.4), Value(86.0)}; call(G.paint2_3789, undefined, t215955, uint32_t(6)); });
(void)({ const Value t215957[] = {P14_88982, ({ const Value t215958[] = {TX(12888)}; call(G.half2_3782, undefined, t215958, uint32_t(1)); }), ({ const Value t215959[] = {TX(12889)}; call(G.half2_3782, undefined, t215959, uint32_t(1)); }), Value(92.0), Value(117.0)}; call(G.pane5_3791, undefined, t215957, uint32_t(5)); });
for (Walk t215960(listed({Value((-30.0)), Value(30.0)})); t215960.next();) { Value x_88986 = t215960.now();
(void)({ const Value t215961 = P14_88982; ({ const Value t215962[] = {({ const Value t215963[] = {glue({Value((num(x_88986) - 9.0)), TX(12890), Value((num(x_88986) - 8.0)), TX(12891), Value((num(x_88986) - 4.6)), TX(12892), add(x_88986, Value(4.6)), TX(12892), add(x_88986, Value(8.0)), TX(12891), add(x_88986, Value(9.0)), TX(12893)})}; call(G.shut_3784, undefined, t215963, uint32_t(1)); }), listed({Value(13.0), Value(16.0), Value(18.0)}), Value(0.55)}; invoke(t215961, NM(96), SITE(136011), t215962, uint32_t(3)); }); });
}
for (Walk t215964(listed({Value(99.0), Value(103.0), Value(107.0), Value(111.0)})); t215964.next();) { Value y_88987 = t215964.now();
(void)({ const Value t215965 = P14_88982; ({ const Value t215966[] = {({ const Value t215967[] = {glue({TX(9429), add(y_88987, Value(0.5)), TX(197), Value((64.0 - ((num(y_88987) - 97.0) * 0.6))), TX(1), y_88987})}; call(G.arch2_3783, undefined, t215967, uint32_t(1)); }), Value(0.2), TX(2532), Value(0.3)}; invoke(t215965, NM(183), SITE(136012), t215966, uint32_t(4)); }); });
}
(void)({ const Value t215968 = P14_88982; ({ const Value t215969[] = {({ const Value t215970[] = {TX(12894)}; call(G.run4_3785, undefined, t215970, uint32_t(1)); }), Value(1.0), TX(1424), Value(0.95)}; invoke(t215968, NM(183), SITE(136013), t215969, uint32_t(4)); }); });
(void)({ const Value t215971 = P14_88982; ({ const Value t215972[] = {({ const Value t215973[] = {Value((-33.0)), Value(96.8), Value(1.6), Value(1.2)}; call(G.ov2_3786, undefined, t215973, uint32_t(4)); }), TX(1424)}; invoke(t215971, NM(181), SITE(136014), t215972, uint32_t(2)); }); });
Value B12_88983 = ({ const Value t215974[] = {TX(12895)}; call(G.half2_3782, undefined, t215974, uint32_t(1)); });
(void)({ const Value t215975 = P14_88982; ({ const Value t215976[] = {B12_88983, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t215975, NM(181), SITE(136015), t215976, uint32_t(2)); }); });
(void)({ const Value t215977 = P14_88982; ({ const Value t215978[] = {B12_88983, Value(88.0), Value(98.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.5), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.9)})})}; invoke(t215977, NM(236), SITE(136016), t215978, uint32_t(4)); }); });
(void)({ const Value t215979 = P14_88982; ({ const Value t215980[] = {({ const Value t215981[] = {TX(12896)}; call(G.arch2_3783, undefined, t215981, uint32_t(1)); }), Value(0.5), TX(1424), Value(0.7)}; invoke(t215979, NM(183), SITE(136017), t215980, uint32_t(4)); }); });
(void)({ const Value t215982 = P14_88982; ({ const Value t215983[] = {({ const Value t215984[] = {TX(12897)}; call(G.half2_3782, undefined, t215984, uint32_t(1)); }), Value(81.0), Value(90.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.5), TX(1355), Value(0.4)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t215982, NM(236), SITE(136018), t215983, uint32_t(4)); }); });
(void)({ const Value t215985 = P14_88982; ({ const Value t215986[] = {({ const Value t215987[] = {TX(12898)}; call(G.arch2_3783, undefined, t215987, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.7)}; invoke(t215985, NM(183), SITE(136019), t215986, uint32_t(4)); }); });
(void)({ const Value t215988 = P14_88982; ({ const Value t215989[] = {TX(12899), Value(0.4), TX(2505), Value(0.7)}; invoke(t215988, NM(1805), SITE(136020), t215989, uint32_t(4)); }); });
(void)({ const Value t215990 = P14_88982; ({ const Value t215991[] = {({ const Value t215992[] = {TX(12900)}; call(G.run4_3785, undefined, t215992, uint32_t(1)); }), Value(0.3), TX(2505), Value(0.35)}; invoke(t215990, NM(1805), SITE(136021), t215991, uint32_t(4)); }); });
(void)({ const Value t215993 = P14_88982; ({ const Value t215994[] = {({ const Value t215995[] = {Value(0.0), Value(84.4), Value(1.2)}; call(G.ov2_3786, undefined, t215995, uint32_t(3)); }), TX(1424), Value(0.8)}; invoke(t215993, NM(181), SITE(136022), t215994, uint32_t(3)); }); });
Value L3_88984 = ({ const Value t215996[] = {TX(12901)}; call(G.shut_3784, undefined, t215996, uint32_t(1)); });
(void)({ const Value t215997 = P14_88982; ({ const Value t215998[] = {L3_88984, listed({Value(18.0), Value(18.0), Value(19.0)})}; invoke(t215997, NM(96), SITE(136023), t215998, uint32_t(2)); }); });
(void)({ const Value t215999 = P14_88982; ({ const Value t216000[] = {TX(160), ({ const Value t216001[] = {Value(32.0), Value(68.0), Value(11.6), Value(7.0)}; call(G.box6_3787, undefined, t216001, uint32_t(4)); }), listed({Value(168.0), Value(24.0), Value(27.0)})}; invoke(t215999, NM(257), SITE(136024), t216000, uint32_t(3)); }); });
(void)({ const Value t216002 = P14_88982; ({ const Value t216003[] = {TX(2524), ({ const Value t216004[] = {Value(44.6), Value(68.0), Value(11.0), Value(7.0)}; call(G.box6_3787, undefined, t216004, uint32_t(4)); }), listed({Value(212.0), Value(214.0), Value(212.0)})}; invoke(t216002, NM(257), SITE(136025), t216003, uint32_t(3)); }); });
(void)({ const Value t216005 = P14_88982; ({ const Value t216006[] = {TX(1857), ({ const Value t216007[] = {TX(12902)}; call(G.shut_3784, undefined, t216007, uint32_t(1)); }), listed({Value(218.0), Value(112.0), Value(36.0)})}; invoke(t216005, NM(257), SITE(136026), t216006, uint32_t(3)); }); });
(void)({ const Value t216008 = P14_88982; ({ const Value t216009[] = {TX(46), ({ const Value t216010[] = {Value(32.0), Value(60.2), Value(11.6), Value(6.9)}; call(G.box6_3787, undefined, t216010, uint32_t(4)); }), listed({Value(160.0), Value(22.0), Value(25.0)})}; invoke(t216008, NM(257), SITE(136027), t216009, uint32_t(3)); }); });
(void)({ const Value t216011 = P14_88982; ({ const Value t216012[] = {TX(46), ({ const Value t216013[] = {Value(44.6), Value(60.2), Value(11.0), Value(6.9)}; call(G.box6_3787, undefined, t216013, uint32_t(4)); }), listed({Value(160.0), Value(22.0), Value(25.0)})}; invoke(t216011, NM(257), SITE(136028), t216012, uint32_t(3)); }); });
(void)({ const Value t216014 = P14_88982; ({ const Value t216015[] = {TX(160), ({ const Value t216016[] = {TX(12903)}; call(G.shut_3784, undefined, t216016, uint32_t(1)); }), listed({Value(168.0), Value(24.0), Value(27.0)})}; invoke(t216014, NM(257), SITE(136029), t216015, uint32_t(3)); }); });
(void)({ const Value t216017 = P14_88982; ({ const Value t216018[] = {L3_88984, Value(59.0), Value(76.0), listed({listed({Value(0.0), TX(1424), Value(0.26)}), listed({Value(0.55), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.22)})})}; invoke(t216017, NM(1806), SITE(136030), t216018, uint32_t(4)); }); });
{ double y_88988 = 61.6;
for (; (y_88988 < 75.0); (void)(y_88988 = (y_88988 + 1.7))) {
(void)({ const Value t216020 = P14_88982; ({ const Value t216021[] = {glue({TX(12499), Value(y_88988), TX(12904)}), Value(0.18), TX(1424), Value(0.35)}; invoke(t216020, NM(1805), SITE(136031), t216021, uint32_t(4)); }); });
} }
(void)({ const Value t216022 = P14_88982; ({ const Value t216023[] = {Value(0.0), Value(66.6), Value(52.0), Value(11.0)}; invoke(t216022, NM(573), SITE(136032), t216023, uint32_t(4)); }); });
for (Walk t216024(listed({Value(51.4), Value(53.4), Value(55.4)})); t216024.next();) { Value y_88989 = t216024.now();
(void)({ const Value t216025 = P14_88982; ({ const Value t216026[] = {({ const Value t216027[] = {glue({TX(9429), y_88989, TX(12905), y_88989})}; call(G.arch2_3783, undefined, t216027, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.6)}; invoke(t216025, NM(183), SITE(136033), t216026, uint32_t(4)); }); });
}
(void)({ const Value t216028 = P14_88982; ({ const Value t216029[] = {({ const Value t216030[] = {TX(12906)}; call(G.half2_3782, undefined, t216030, uint32_t(1)); }), Value(49.0), Value(58.0), listed({listed({Value(0.0), TX(1355), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.0)})})}; invoke(t216028, NM(236), SITE(136034), t216029, uint32_t(4)); }); });
Value R3_88985 = ({ const Value t216031[] = {TX(12907)}; call(G.half2_3782, undefined, t216031, uint32_t(1)); });
(void)({ const Value t216032 = P14_88982; ({ const Value t216033[] = {R3_88985, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t216032, NM(181), SITE(136035), t216033, uint32_t(2)); }); });
(void)({ const Value t216034 = P14_88982; ({ const Value t216035[] = {R3_88985, Value(41.0), Value(48.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.7), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.9)})})}; invoke(t216034, NM(236), SITE(136036), t216035, uint32_t(4)); }); });
(void)({ const Value t216036 = P14_88982; ({ const Value t216037[] = {({ const Value t216038[] = {TX(12908)}; call(G.half2_3782, undefined, t216038, uint32_t(1)); }), Value(36.0), Value(41.4), listed({listed({Value(0.0), TX(1416), Value(0.35)}), listed({Value(1.0), TX(1416), Value(0.55)})})}; invoke(t216036, NM(236), SITE(136037), t216037, uint32_t(4)); }); });
(void)({ const Value t216039 = P14_88982; ({ const Value t216040[] = {({ const Value t216041[] = {TX(12909)}; call(G.half2_3782, undefined, t216041, uint32_t(1)); }), TX(1424)}; invoke(t216039, NM(181), SITE(136038), t216040, uint32_t(2)); }); });
(void)({ const Value t216042 = P14_88982; ({ const Value t216043[] = {({ const Value t216044[] = {TX(12910)}; call(G.half2_3782, undefined, t216044, uint32_t(1)); }), Value(23.0), Value(36.0), listed({listed({Value(0.0), TX(1766), Value(0.7)}), listed({Value(0.7), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t216042, NM(236), SITE(136039), t216043, uint32_t(4)); }); });
(void)({ const Value t216045 = P14_88982; ({ const Value t216046[] = {({ const Value t216047[] = {TX(12911)}; call(G.run4_3785, undefined, t216047, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.7)}; invoke(t216045, NM(1805), SITE(136040), t216046, uint32_t(4)); }); });
(void)({ const Value t216048 = P14_88982; ({ const Value t216049[] = {({ const Value t216050[] = {TX(12912)}; call(G.shut_3784, undefined, t216050, uint32_t(1)); }), TX(1424)}; invoke(t216048, NM(181), SITE(136041), t216049, uint32_t(2)); }); });
(void)({ const Value t216051 = P14_88982; ({ const Value t216052[] = {Value((-35.6)), Value(24.4), Value(5.2), Value(4.6), Value(false)}; invoke(t216051, NM(743), SITE(136042), t216052, uint32_t(5)); }); });
(void)({ const Value t216053 = P14_88982; ({ const Value t216054[] = {({ const Value t216055[] = {TX(12913)}; call(G.run4_3785, undefined, t216055, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.6)}; invoke(t216053, NM(1805), SITE(136043), t216054, uint32_t(4)); }); });
return undefined;
}
// bonnet 129332
Value w15133(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89042 = c[0]; 
Value d_89043 = ({ const Value t216534[] = {TX(12999)}; call(G.shut_3784, undefined, t216534, uint32_t(1)); });
(void)({ const Value t216535 = P14_89042; ({ const Value t216536[] = {d_89043}; invoke(t216535, NM(181), SITE(136202), t216536, uint32_t(1)); }); });
(void)({ const Value t216537 = P14_89042; ({ const Value t216538[] = {d_89043, Value((-36.0)), Value((-20.6)), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.55), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t216537, NM(236), SITE(136203), t216538, uint32_t(4)); }); });
(void)({ const Value t216539 = P14_89042; ({ const Value t216540[] = {({ const Value t216541[] = {TX(13000)}; call(G.run4_3785, undefined, t216541, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.6)}; invoke(t216539, NM(183), SITE(136204), t216540, uint32_t(4)); }); });
(void)({ const Value t216542 = P14_89042; ({ const Value t216543[] = {({ const Value t216544[] = {TX(13001)}; call(G.run4_3785, undefined, t216544, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.6)}; invoke(t216542, NM(183), SITE(136205), t216543, uint32_t(4)); }); });
for (Walk t216545(listed({Value(6.0), Value(42.0)})); t216545.next();) { Value x_89044 = t216545.now();
{
(void)({ const Value t216546 = P14_89042; ({ const Value t216547[] = {({ const Value t216548[] = {glue({Value((num(x_89044) - 4.0)), TX(13002), add(x_89044, Value(4.0)), TX(13002), add(x_89044, Value(1.0)), TX(13003), x_89044, TX(13004), Value((num(x_89044) - 1.0)), TX(13005)})}; call(G.shut_3784, undefined, t216548, uint32_t(1)); }), TX(1424), Value(0.85)}; invoke(t216546, NM(181), SITE(136206), t216547, uint32_t(3)); }); });
}
}
return undefined;
}
// q2 130795
Value f15234(Value d_89649, Value c2_89650, Value a2_89651, Value P14_89637) { 
return ({ const Value t219290 = P14_89637; ({ const Value t219291[] = {d_89649, c2_89650, a2_89651}; invoke(t219290, NM(96), SITE(137056), t219291, uint32_t(3)); }); });
}
// draw 130900
Value w15246(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89723 = c[0]; Value L3_89724 = c[1]; Value X_89725 = c[2]; 
(void)({ const Value t219453[] = {P14_89723, L3_89724, X_89725, made(SHAPE(2101), {Value(0.86), Value(0.84), Value(7.0), Value(7.0), Value(3.0), Value(0.82), Value(0.56), Value(0.26), Value(14.0)})}; call(G.plain9_3968, undefined, t219453, uint32_t(4)); });
return undefined;
}
// function 131010
Value w15254(const Call& c) { (void)c;   const Value s2_89760 = c.fn->held_()[0];  Value i_89761 = c[0]; 
return ({ const Value t219506[] = {({ const Value t219507 = s2_89760; ({ const Value t219508[] = {i_89761, add(i_89761, Value(2.0))}; invoke(t219507, NM(211), SITE(137086), t219508, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(137085)), undefined, t219506, uint32_t(2)); });
}
// function 131110
Value w15288(const Call& c) { (void)c;   const Value s2_89878 = c.fn->held_()[0];  Value v_89880 = c[0]; 
return Value((num(v_89880) * num(s2_89878)));
}
// skyJob 131504
Value w15340(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_90090 = c[0]; 
(void)({ const Value t220113 = made(SHAPE(2125), {get(q2_90090, NM(115), SITE(137590)), ({ const Value t220111 = get(self, NM(321), SITE(137591)); ({ const Value t220112[] = {q2_90090}; invoke(t220111, NM(3209), SITE(137592), t220112, uint32_t(1)); }); })}); set(self, NM(1915), t220113, SITE(137593)); t220113; });
return undefined;
}
// at 131604
Value w15353(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_90107 = c[0]; 
(void)({ const Value t220206 = q2_90107; set(self, NM(1271), t220206, SITE(137696)); t220206; });
if (truthy(get(q2_90107, NM(3080), SITE(137697)))) {
(void)({ const Value t220207 = get(q2_90107, NM(3080), SITE(137698)); set(self, NM(1810), t220207, SITE(137699)); t220207; });
}
if (truthy(get(self, NM(135), SITE(137700)))) {
(void)({ const Value t220208 = get(self, NM(135), SITE(137701)); ({ const Value t220209[] = {made(SHAPE(248), {q2_90107})}; invoke(t220208, NM(2585), SITE(137702), t220209, uint32_t(1)); }); });
} else {
(void)({ const Value t220210 = get(self, NM(235), SITE(137703)); ({ const Value t220211[] = {q2_90107}; invoke(t220210, NM(53), SITE(137704), t220211, uint32_t(1)); }); });
}
return undefined;
}
// function 132120
Value w15418(const Call& c) { (void)c;     Value c2_90417 = c[0]; 
return Value((num(c2_90417) / 255.0));
}
// snowy 134013
Value w15567(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_91387 = c[0]; Value L3_91388 = c[1]; Value here3_91389 = c[2]; 
Value W8_91390 = (equal(get(get(get(self, NM(4), SITE(140453)), NM(78), SITE(140454)), NM(49), SITE(140455)), TX(55)) ? Value(0.0) : ({ const Value t223396 = get(K_91387, NM(332), SITE(140452)); truthy(t223396) ? t223396 : Value(0.0); }));
if (less(W8_91390, Value(0.01), 0)) {
return listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
}
Value S37_91391 = ({ const Value t223397 = listed({Value(208.0), Value(214.0), Value(219.0)}); ({ const Value t223398[] = {Value(function(w15568, "", 2, {here3_91389}, 2))}; invoke(t223397, NM(16), SITE(140456), t223398, uint32_t(1)); }); }); Value a2_91392 = ({ const Value t223399 = K_91387; ({ const Value t223400[] = {get(L3_91388, NM(78), SITE(140457)), S37_91391, Value(({ double t223402 = (0.22 + (0.16 * num(({ const Value t223401 = get(L3_91388, NM(325), SITE(140458)); truthy(t223401) ? t223401 : Value(0.0); })))); (t223402 + (0.62 * num(get(L3_91388, NM(263), SITE(140459))))); }))}; invoke(t223399, NM(234), SITE(140460), t223400, uint32_t(3)); }); }); Value b_91393 = ({ const Value t223403 = K_91387; ({ const Value t223404[] = {get(L3_91388, NM(13), SITE(140461)), get(L3_91388, NM(274), SITE(140462)), Value(0.6)}; invoke(t223403, NM(234), SITE(140463), t223404, uint32_t(3)); }); });
return ({ Arr* t223405 = array(2); spread(t223405, ({ const Value t223408 = ({ const Value t223406 = K_91387; ({ const Value t223407[] = {a2_91392, b_91393, Value((0.34 * (1.0 - num(get(L3_91388, NM(263), SITE(140464))))))}; invoke(t223406, NM(234), SITE(140465), t223407, uint32_t(3)); }); }); ({ const Value t223409[] = {Value(function(w15569, "", 1, {}, 2))}; invoke(t223408, NM(16), SITE(140466), t223409, uint32_t(1)); }); })); t223405->push(Value(Jmin(1.0, num(W8_91390)))); Value{t223405}; });
}
// function 134022
Value w15574(const Call& c) { (void)c;   const Value z_91401 = c.fn->held_()[0]; const Value m3_91402 = c.fn->held_()[1]; const Value L3_91397 = c.fn->held_()[2]; const double k__91398 = num(c.fn->held_()[3]); const Value S37_91399 = c.fn->held_()[4];  Value e_91408 = c[0]; Value i_91409 = c[1]; 
Value q2_91410 = f15572(e_91408, L3_91397, k__91398, S37_91399);
{ double k_91411 = 0.0;
for (; (k_91411 < 3.0); (k_91411 = (k_91411 + 1.0))) {
(void)({ double t223438 = ({ double t223436 = (num(i_91409) * 4.0); (t223436 + k_91411); }); ({ const double t223437 = (({ Value t223435 = element(q2_91410, k_91411); (num(t223435) - num(element(z_91401, k_91411))); }) / 255.0); put(m3_91402, Value(t223438), Value(t223437)); t223437; }); });
} }
return undefined;
}
// trail 134059
Value w15577(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_91438 = c[0]; Value r_91439 = c[1]; Value c2_91440 = c[2]; Value a2_91441 = c[3]; Value d_91442 = c[4]; 
Value l_91443 = get(self, NM(3315), SITE(140492)); Value i_91444 = get(self, NM(3318), SITE(140493));
if ((({ Value t223481 = add(i_91444, Value(54.0)); less(t223481, lengthOf(l_91443, SITE(140494)), 1); }) || less(a2_91441, Value(0.01), 0))) {
return undefined;
}
Value e_91445 = get(self, NM(805), SITE(140495)); Value A3_91446 = listed({Value(({ Value t223482 = element(p_91438, 0.0); (num(t223482) - num(element(e_91445, 0.0))); })), Value(({ Value t223483 = element(p_91438, 1.0); (num(t223483) - num(element(e_91445, 1.0))); })), Value(({ Value t223484 = element(p_91438, 2.0); (num(t223484) - num(element(e_91445, 2.0))); }))}); double n3_91447 = ({ Value t223485 = element(d_91442, 0.0); Value t223486 = element(d_91442, 1.0); Jhypot({num(t223485), num(t223486), num(element(d_91442, 2.0))}); });
if (((n3_91447 < 0.3) || (({ double t223489 = ({ Value t223487 = element(A3_91446, 0.0); (num(t223487) * num(element(get(self, NM(1670), SITE(140496)), 0.0))); }); (t223489 + ({ Value t223488 = element(A3_91446, 2.0); (num(t223488) * num(element(get(self, NM(1670), SITE(140497)), 2.0))); })); }) < 0.5))) {
return undefined;
}
Value m3_91448 = listed({({ Value t223490 = element(A3_91446, 0.0); add(t223490, Value((num(element(d_91442, 0.0)) / 2.0))); }), ({ Value t223491 = element(A3_91446, 1.0); add(t223491, Value((num(element(d_91442, 1.0)) / 2.0))); }), ({ Value t223492 = element(A3_91446, 2.0); add(t223492, Value((num(element(d_91442, 2.0)) / 2.0))); })});
Value X_91449 = listed({Value(({ double t223495 = ({ Value t223493 = element(d_91442, 1.0); (num(t223493) * num(element(m3_91448, 2.0))); }); (t223495 - ({ Value t223494 = element(d_91442, 2.0); (num(t223494) * num(element(m3_91448, 1.0))); })); })), Value(({ double t223498 = ({ Value t223496 = element(d_91442, 2.0); (num(t223496) * num(element(m3_91448, 0.0))); }); (t223498 - ({ Value t223497 = element(d_91442, 0.0); (num(t223497) * num(element(m3_91448, 2.0))); })); })), Value(({ double t223501 = ({ Value t223499 = element(d_91442, 0.0); (num(t223499) * num(element(m3_91448, 1.0))); }); (t223501 - ({ Value t223500 = element(d_91442, 1.0); (num(t223500) * num(element(m3_91448, 0.0))); })); }))});
double q2_91450 = (num(r_91439) / Jmax(0.000001, ({ Value t223502 = element(X_91449, 0.0); Value t223503 = element(X_91449, 1.0); Jhypot({num(t223502), num(t223503), num(element(X_91449, 2.0))}); })));
(void)(X_91449 = ({ const Value t223504 = X_91449; ({ const Value t223505[] = {Value(function(w15578, "", 1, {Value(q2_91450)}, 2))}; invoke(t223504, NM(16), SITE(140498), t223505, uint32_t(1)); }); }));
Value j_91451 = i_91444;
for (Walk t223506(G.CORN2_4121); t223506.next();) { const Value t223507 = listOf(t223506.now()); Value u_91453 = element(t223507, 0.0); Value v_91454 = element(t223507, 1.0);
{
double t_91455 = (less(v_91454, Value(0.0), 1) ? 1.0 : 0.0);
{ double k_91456 = 0.0;
for (; (k_91456 < 3.0); (k_91456 = (k_91456 + 1.0))) {
(void)({ double t223514 = ({ const double t223512 = num(j_91451); j_91451 = Value((t223512 + 1.0)); t223512; }); ({ const Value t223513 = ({ Value t223511 = ({ Value t223510 = element(A3_91446, k_91456); add(t223510, Value((num(({ Value t223509 = X_91449; element(t223509, k_91456); })) * num(u_91453)))); }); add(t223511, Value((num(element(d_91442, k_91456)) * t_91455))); }); put(l_91443, Value(t223514), t223513); t223513; }); });
} }
(void)({ const Value t223516 = u_91453; put(l_91443, Value(({ const double t223515 = num(j_91451); j_91451 = Value((t223515 + 1.0)); t223515; })), t223516); t223516; });
(void)({ const double t223518 = 0.0; put(l_91443, Value(({ const double t223517 = num(j_91451); j_91451 = Value((t223517 + 1.0)); t223517; })), Value(t223518)); t223518; });
(void)({ double t223521 = ({ const double t223519 = num(j_91451); j_91451 = Value((t223519 + 1.0)); t223519; }); ({ const Value t223520 = element(c2_91440, 0.0); put(l_91443, Value(t223521), t223520); t223520; }); });
(void)({ double t223524 = ({ const double t223522 = num(j_91451); j_91451 = Value((t223522 + 1.0)); t223522; }); ({ const Value t223523 = element(c2_91440, 1.0); put(l_91443, Value(t223524), t223523); t223523; }); });
(void)({ double t223527 = ({ const double t223525 = num(j_91451); j_91451 = Value((t223525 + 1.0)); t223525; }); ({ const Value t223526 = element(c2_91440, 2.0); put(l_91443, Value(t223527), t223526); t223526; }); });
(void)({ const Value t223529 = (truthy(t_91455) ? Value(0.0) : a2_91441); put(l_91443, Value(({ const double t223528 = num(j_91451); j_91451 = Value((t223528 + 1.0)); t223528; })), t223529); t223529; });
}
}
(void)({ const Value t223530 = j_91451; set(self, NM(3318), t223530, SITE(140499)); t223530; });
return undefined;
}
// ease9 137517
Value w15879(const Call& c) { (void)c;     Value x_92913 = c[0]; 
return Value((less(x_92913, Value(0.0), 2) ? 0.0 : (less(x_92913, Value(1.0), 3) ? 1.0 : ({ double t228362 = (num(x_92913) * num(x_92913)); (t228362 * (3.0 - (2.0 * num(x_92913)))); }))));
}
// sip 137762
Value w15913(const Call& c) { Globals& G = *now_; (void)c;     Value o_93008 = c[0]; Value u_93009 = c[1]; 
double s2_93010 = ({ Value t228546 = ({ const Value t228544[] = {Value(((Jmod(num(u_93009), 6.0) - 2.0) * 2.0))}; call(G.ease9_4208, undefined, t228544, uint32_t(1)); }); (num(t228546) * (1.0 - num(({ const Value t228545[] = {Value(((Jmod(num(u_93009), 6.0) - 3.6) * 2.0))}; call(G.ease9_4208, undefined, t228545, uint32_t(1)); })))); });
(void)({ const Value t228547[] = {o_93008, Value(G.STAND2_4228), Value((2.0 - (4.0 * s2_93010))), Value((4.0 - (16.0 * s2_93010))), TX(762), TX(2111)}; call(G.pose2_4244, undefined, t228547, uint32_t(6)); });
(void)({ const Value t228549 = ({ const Value t228548[] = {Value(0.24), Value(0.13), Value(s2_93010)}; call(G.mix13_4207, undefined, t228548, uint32_t(3)); }); put(o_93008, Value(11.0), t228549); t228549; });
(void)({ const Value t228551 = ({ const Value t228550[] = {Value((-0.3)), Value(0.06), Value(s2_93010)}; call(G.mix13_4207, undefined, t228550, uint32_t(3)); }); put(o_93008, Value(12.0), t228551); t228551; });
return undefined;
}
// run5 138340
Value w15941(const Call& c) { (void)c;     Value x_93120 = c[0]; Value t228884 = c[1]; if (t228884.undef()) t228884 = Value(3.6); Value v_93121 = t228884; 
return made(SHAPE(2189), {TX(62), x_93120, Value(true), v_93121});
}
// constructor 138388
Value w15952(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS;  
(void)superCall(self, c.fn, nullptr, uint32_t(0), fresh);
(void)({ const double t228917 = 2.0; set(self, NM(422), Value(t228917), SITE(144266)); t228917; });
(void)({ const Value t228918 = Value(object()); set(self, NM(1271), t228918, SITE(144267)); t228918; });
(void)({ const Value t228919 = Value(array()); set(self, NM(129), t228919, SITE(144268)); t228919; });
(void)({ const Value t228920 = made(SHAPE(2194), {Value(1.0), Value(0.0), Value(0.36), Value(0.0), Value(0.0)}); set(self, NM(1343), t228920, SITE(144269)); t228920; });
(void)({ const Value t228921 = Value(object()); set(self, NM(2306), t228921, SITE(144270)); t228921; });
(void)({ const Value t228923 = ({ const Value t228922[] = {Value(6.0)}; construct(global(NM(510), SITE(144271)), t228922, uint32_t(1)); }); set(self, NM(3156), t228923, SITE(144272)); t228923; });
(void)({ const Value t228924 = listed({Value(0.0), Value(0.0)}); set(self, NM(599), t228924, SITE(144273)); t228924; });
(void)({ const Value t228925 = construct(G.Heat_4200, nullptr, uint32_t(0)); set(self, NM(2319), t228925, SITE(144274)); t228925; });
(void)({ const Value t228926 = made(SHAPE(2195), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(true)}); set(self, NM(2408), t228926, SITE(144275)); t228926; });
(void)({ const Value t228927 = null; set(self, NM(3158), t228927, SITE(144276)); t228927; });
(void)({ const double t228928 = 0.0; set(self, NM(532), Value(t228928), SITE(144277)); t228928; });
(void)({ const double t228929 = 0.0; set(self, NM(167), Value(t228929), SITE(144278)); t228929; });
(void)({ const double t228930 = 0.0; set(self, NM(123), Value(t228930), SITE(144279)); t228930; });
(void)({ const double t228931 = (-0.5); set(self, NM(273), Value(t228931), SITE(144280)); t228931; });
(void)({ const Value t228932 = Value(object()); set(self, NM(939), t228932, SITE(144281)); t228932; });
(void)({ const Value t228933 = null; set(self, NM(3418), t228933, SITE(144282)); t228933; });
(void)({ const double t228934 = 0.0; set(self, NM(3419), Value(t228934), SITE(144283)); t228934; });
(void)({ const Value t228935 = self; invoke(t228935, NM(3080), SITE(144284), nullptr, uint32_t(0)); });
return self;
}
// function 138779
Value w15985(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value s2_93343 = c[0]; 
return ({ const Value t229732 = self; ({ const Value t229733[] = {s2_93343}; invoke(t229732, NM(3464), SITE(144891), t229733, uint32_t(1)); }); });
}
// laid 139205
Value w16009(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93524 = c[0]; Value at14_93525 = c[1]; Value tone3_93526 = c[2]; Value w_93527 = c[3]; 
if (!truthy(get(self, NM(422), SITE(145622)))) {
return undefined;
}
Value M7_93528 = get(self, NM(1302), SITE(145623)); Value A3_93529 = get(self, NM(1385), SITE(145624));
(void)({ const Value t230536 = x_93524; invoke(t230536, NM(31), SITE(145625), nullptr, uint32_t(0)); });
(void)({ const Value t230537 = TX(666); set(x_93524, NM(157), t230537, SITE(145626)); t230537; });
(void)({ const Value t230538 = TX(82); set(x_93524, NM(156), t230538, SITE(145627)); t230538; });
{ double i_93530 = 0.0;
for (; ({ double t230540 = i_93530; (t230540 < G.NM3_3474); }); (i_93530 = (i_93530 + 1.0))) {
{
Value k_93531 = element(M7_93528, ((i_93530 * 4.0) + 3.0));
if (!truthy(k_93531)) {
continue;
}
Value s0_93532 = element(M7_93528, (i_93530 * 4.0)); Value s1_93533 = element(M7_93528, ((i_93530 * 4.0) + 1.0)); Value z0_93534 = element(A3_93529, (i_93530 * 2.0)); Value z1_93535 = element(A3_93529, ((i_93530 * 2.0) + 1.0)); Value a2_93536 = ({ const Value t230541[] = {s0_93532, z0_93534}; call(at14_93525, undefined, t230541, uint32_t(2)); }); Value b_93537 = ({ const Value t230542[] = {s1_93533, z1_93535}; call(at14_93525, undefined, t230542, uint32_t(2)); });
if ((less(element(b_93537, 0.0), Value((-4.0)), 0) || ({ Value t230543 = element(a2_93536, 0.0); less(t230543, add(w_93527, Value(4.0)), 1); }))) {
continue;
}
(void)({ const Value t230544 = element(M7_93528, ((i_93530 * 4.0) + 2.0)); set(x_93524, NM(45), t230544, SITE(145628)); t230544; });
(void)({ const Value t230547 = ({ const Value t230545[] = {({ Value t230546 = G.MARKR_4280; element(t230546, (num(k_93531) - 1.0)); })}; call(tone3_93526, undefined, t230545, uint32_t(1)); }); set(x_93524, NM(158), t230547, SITE(145629)); t230547; });
(void)({ const double t230548 = (equal(k_93531, Value(2.0)) ? 1.5 : 2.0); set(x_93524, NM(162), Value(t230548), SITE(145630)); t230548; });
(void)({ const Value t230549 = x_93524; invoke(t230549, NM(159), SITE(145631), nullptr, uint32_t(0)); });
(void)({ const Value t230550 = x_93524; ({ const Value t230551[] = {element(a2_93536, 0.0), add(element(a2_93536, 1.0), Value(1.0))}; invoke(t230550, NM(166), SITE(145632), t230551, uint32_t(2)); }); });
double n3_93538 = Jmin(60.0, std::ceil(((num(s1_93533) - num(s0_93532)) / 4.0)));
{ double j_93539 = 1.0;
for (; (j_93539 < n3_93538); (j_93539 = (j_93539 + 1.0))) {
{
Value q2_93540 = ({ const Value t230553[] = {add(s0_93532, Value((({ double t230554 = (num(s1_93533) - num(s0_93532)); (t230554 * j_93539); }) / n3_93538))), add(z0_93534, Value((({ double t230555 = (num(z1_93535) - num(z0_93534)); (t230555 * j_93539); }) / n3_93538)))}; call(at14_93525, undefined, t230553, uint32_t(2)); });
(void)({ const Value t230556 = x_93524; ({ const Value t230557[] = {element(q2_93540, 0.0), add(element(q2_93540, 1.0), Value(1.0))}; invoke(t230556, NM(165), SITE(145633), t230557, uint32_t(2)); }); });
}
} }
(void)({ const Value t230558 = x_93524; ({ const Value t230559[] = {Value(({ Value t230560 = element(b_93537, 0.0); Jmax(num(t230560), num(add(element(a2_93536, 0.0), Value(1.0)))); })), add(element(b_93537, 1.0), Value(1.0))}; invoke(t230558, NM(165), SITE(145634), t230559, uint32_t(2)); }); });
(void)({ const Value t230561 = x_93524; invoke(t230561, NM(163), SITE(145635), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t230562 = x_93524; invoke(t230562, NM(38), SITE(145636), nullptr, uint32_t(0)); });
return undefined;
}
// hand7 139881
Value f16048(double more7_93906, Value col_93907, Value k_93872, Value x_93869, Value at14_93896, Value f3_93873) { 
Value pen7_93908 = Value(function(w16049, "pen7", 1, {k_93872, Value(more7_93906), x_93869, col_93907, at14_93896}, 2));
if (equal(get(f3_93873, NM(56), SITE(146477)), TX(13727))) {
{
(void)({ const Value t231443[] = {Value(0.092), listed({Value(0.055), Value((-0.012))}), listed({Value(0.055), Value(0.012)})}; call(pen7_93908, undefined, t231443, uint32_t(3)); });
return undefined;
}
}
(void)({ const Value t231444[] = {Value(0.066), listed({Value(0.03), Value(0.0)}), listed({Value(0.075), Value(0.0)})}; call(pen7_93908, undefined, t231444, uint32_t(3)); });
if (less(k_93872, Value(20.0), 1)) {
{
for (Walk t231445(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t231445.next();) { Value n3_93913 = t231445.now();
(void)({ const Value t231446[] = {Value(0.024), listed({Value(0.09), Value((num(n3_93913) * 0.022))}), listed({Value((0.155 - (std::fabs(num(n3_93913)) * 0.012))), Value((num(n3_93913) * 0.036))})}; call(pen7_93908, undefined, t231446, uint32_t(3)); });
}
(void)({ const Value t231447[] = {Value(0.024), listed({Value(0.045), Value(0.03)}), listed({Value(0.085), Value(0.068)})}; call(pen7_93908, undefined, t231447, uint32_t(3)); });
}
} else {
(void)({ const Value t231448[] = {Value(0.05), listed({Value(0.09), Value(0.0)}), listed({Value(0.13), Value(0.0)})}; call(pen7_93908, undefined, t231448, uint32_t(3)); });
}
return undefined;
}
// free 141099
Value w16143(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_94566 = c[0]; Value t_94567 = c[1]; Value r_94568 = c[2]; Value b_94569 = c[3]; Value words2_94570 = c[4]; 
return (truthy(get(self, NM(2404), SITE(147943))) ? ({ const Value t233095 = ({ Arr* t233092 = array(2); spread(t233092, ({ const Value t233093 = get(get(self, NM(1451), SITE(147938)), NM(801), SITE(147939)); truthy(t233093) ? t233093 : Value(array()); })); spread(t233092, (truthy(words2_94570) ? Value(array()) : ({ const Value t233094 = get(get(self, NM(1451), SITE(147940)), NM(3401), SITE(147941)); truthy(t233094) ? t233094 : Value(array()); }))); Value{t233092}; }); ({ const Value t233096[] = {Value(function(w16144, "", 2, {t_94567, b_94569, r_94568}, 2)), l_94566}; invoke(t233095, NM(498), SITE(147942), t233096, uint32_t(2)); }); }) : l_94566);
}
// hush 143419
Value w16384(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t236218(({ Arr* t236219 = array(1); spread(t236219, get(self, NM(1358), SITE(151057))); Value{t236219}; })); t236218.next();) { Value v_95382 = t236218.now();
(void)({ const Value t236220 = self; ({ const Value t236221[] = {v_95382, Value(0.15)}; invoke(t236220, NM(913), SITE(151058), t236221, uint32_t(2)); }); });
}
(void)({ const Value t236222 = Value(array()); set(self, NM(445), t236222, SITE(151059)); t236222; });
if (truthy(get(self, NM(571), SITE(151060)))) {
{
(void)({ const Value t236223 = self; ({ const Value t236224[] = {get(self, NM(571), SITE(151061)), Value(0.0), Value(0.15), Value(true)}; invoke(t236223, NM(984), SITE(151062), t236224, uint32_t(4)); }); });
(void)({ const Value t236225 = null; set(self, NM(571), t236225, SITE(151063)); t236225; });
}
}
for (Keys t236226(get(self, NM(490), SITE(151064))); t236226.next();) { Value k_95383 = t236226.now();
if (truthy(get(element(get(self, NM(490), SITE(151065)), k_95383), NM(96), SITE(151066)))) {
{
(void)({ const Value t236227 = self; ({ const Value t236228[] = {get(element(get(self, NM(490), SITE(151067)), k_95383), NM(96), SITE(151068)), Value(0.0), Value(0.15), Value(true)}; invoke(t236227, NM(984), SITE(151069), t236228, uint32_t(4)); }); });
(void)({ const Value t236229 = null; set(element(get(self, NM(490), SITE(151070)), k_95383), NM(96), t236229, SITE(151071)); t236229; });
}
}
}
return undefined;
}
// function 143754
Value w16452(const Call& c) { Globals& G = *now_; (void)c;     Value e_95534 = c[0]; 
return Value((({ double t236928 = ({ double t236926 = ({ Value t236923 = ({ const Value t236921[] = {e_95534, TX(1875), TX(7284)}; call(G.at12_4391, undefined, t236921, uint32_t(3)); }); (num(t236923) * num(({ Value t236922 = get(e_95534, NM(326), SITE(151629)); add(t236922, Value((0.4 * num(get(e_95534, NM(3664), SITE(151630)))))); }))); }); (t236926 * num(({ const Value t236924 = e_95534; ({ const Value t236925[] = {Value(112.0), Value(240.0)}; invoke(t236924, NM(395), SITE(151631), t236925, uint32_t(2)); }); }))); }); (t236928 * num(({ const Value t236927[] = {get(e_95534, NM(104), SITE(151632)), Value(10.0), Value(15.0)}; call(G.up3_4389, undefined, t236927, uint32_t(3)); }))); }) * 1.3));
}
// function 143793
Value w16488(const Call& c) { (void)c;     Value e_95570 = c[0]; 
return Value((({ double t237188 = ({ Value t237185 = ({ const Value t237181 = e_95570; ({ const Value t237182[] = {TX(199)}; invoke(t237181, NM(53), SITE(151757), t237182, uint32_t(1)); }); }); (num(t237185) * num(({ const Value t237183 = e_95570; ({ const Value t237184[] = {Value((-1.0)), Value(4.0)}; invoke(t237183, NM(377), SITE(151758), t237184, uint32_t(2)); }); }))); }); (t237188 * num(({ const Value t237186 = e_95570; ({ const Value t237187[] = {Value(100.0), Value(222.0), Value(8.0)}; invoke(t237186, NM(395), SITE(151759), t237187, uint32_t(3)); }); }))); }) * 0.7));
}
// function 143812
Value w16506(const Call& c) { Globals& G = *now_; (void)c;     Value e_95588 = c[0]; 
return Value((({ Value t237294 = ({ const Value t237293[] = {e_95588, TX(7991), TX(175), TX(14026)}; call(G.at12_4391, undefined, t237293, uint32_t(4)); }); (num(t237294) * num(get(e_95588, NM(326), SITE(151806)))); }) * 0.4));
}
// function 143841
Value w16532(const Call& c) { Globals& G = *now_; (void)c;     Value e_95614 = c[0]; 
return Value(({ double t237449 = ({ Value t237446 = ({ const Value t237443[] = {e_95614, TX(2022), TX(2355), TX(175), TX(14040), TX(8552)}; call(G.at12_4391, undefined, t237443, uint32_t(6)); }); (num(t237446) * num(({ const Value t237444 = e_95614; ({ const Value t237445[] = {Value((-5.0)), Value(1.0)}; invoke(t237444, NM(377), SITE(151889), t237445, uint32_t(2)); }); }))); }); (t237449 * num(({ const Value t237447 = e_95614; ({ const Value t237448[] = {Value(130.0), Value(196.0), Value(7.0)}; invoke(t237447, NM(395), SITE(151890), t237448, uint32_t(3)); }); }))); }));
}
// function 144056
Value w16683(const Call& c) { (void)c;     Value e_95773 = c[0]; 
return Value(({ double t238427 = ({ double t238426 = ({ Value t238423 = ({ const Value t238421 = e_95773; ({ const Value t238422[] = {TX(14010), TX(191)}; invoke(t238421, NM(53), SITE(152346), t238422, uint32_t(2)); }); }); (num(t238423) * (equal(get(e_95773, NM(376), SITE(152347)), TX(14018)) ? 0.4 : 1.0)); }); (t238426 * num(({ const Value t238424 = e_95773; ({ const Value t238425[] = {Value((-2.0)), Value(3.0)}; invoke(t238424, NM(377), SITE(152348), t238425, uint32_t(2)); }); }))); }); (t238427 * (truthy(get(e_95773, NM(3092), SITE(152349))) ? 0.4 : 1.2)); }));
}
// function 144066
Value w16693(const Call& c) { (void)c;     Value e_95783 = c[0]; 
return Value((({ Value t238497 = ({ Value t238494 = get(e_95783, NM(326), SITE(152381)); add(t238494, Value((0.4 * num(get(e_95783, NM(3664), SITE(152382)))))); }); (num(t238497) * num(add(Value(0.5), ({ const Value t238495 = e_95783; ({ const Value t238496[] = {Value(300.0), Value(70.0), Value(30.0)}; invoke(t238495, NM(395), SITE(152383), t238496, uint32_t(3)); }); })))); }) * 0.9));
}
// function 144456
Value w16830(const Call& c) { (void)c;     Value p_96018 = c[0]; Value q2_96019 = c[1]; 
return Value(({ Value t239781 = element(q2_96019, 0.0); (num(t239781) - num(element(p_96018, 0.0))); }));
}
// function 145353
Value w16932(const Call& c) { (void)c;   const Value p_96419 = c.fn->held_()[0];  Value v2_96424 = c[0]; 
return ({ const bool t241208 = !equal(get(get(v2_96424, NM(221), SITE(154692)), NM(2093), SITE(154693)), TX(204)); !t241208 ? Value(t241208) : ({ const Value t241207 = f16931(p_96419); truthy(t241207) ? t241207 : Value(!truthy(f16931(get(v2_96424, NM(221), SITE(154694))))); }); });
}
// meet 146204
Value w17014(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t242395 = self; Value t242394 = get(t242395, NM(1998), SITE(155853)); if (!truthy(t242394)) { t242394 = ({ const Value t242402 = ({ const Value t242400 = ({ const Value t242398 = ({ const Value t242396[] = {({ const Value t242397[] = {TX(14127), TX(13394)}; construct(global(NM(3257), SITE(155856)), t242397, uint32_t(2)); })}; call(global(NM(1208), SITE(155855)), undefined, t242396, uint32_t(1)); }); ({ const Value t242399[] = {Value(function(w17015, "", 1, {}, 2))}; invoke(t242398, NM(1219), SITE(155857), t242399, uint32_t(1)); }); }); ({ const Value t242401[] = {Value(function(w17016, "", 0, {}, 2))}; invoke(t242400, NM(2596), SITE(155858), t242401, uint32_t(1)); }); }); ({ const Value t242403[] = {Value(function(w17017, "", 1, {self}, 2))}; invoke(t242402, NM(1219), SITE(155859), t242403, uint32_t(1)); }); }); set(t242395, NM(1998), t242394, SITE(155854)); } t242394; });
}
// function 146531
Value w17109(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_97032 = c[0]; 
return ({ const Value t243137 = self; ({ const Value t243138[] = {k_97032}; invoke(t243137, NM(57), SITE(156400), t243138, uint32_t(1)); }); });
}
// helps 146733
Value w17133(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_97100 = c[0]; Value dt_97101 = c[1]; 
Value m3_97102 = get(self, NM(1659), SITE(156605)); Value sc_97103 = get(self, NM(1989), SITE(156606)); Value A3_97104 = ({ Value t243342 = G.ART_1315; element(t243342, get(self, NM(110), SITE(156607))); }); Value home2_97105 = add(({ Value t243343 = get(A3_97104, NM(532), SITE(156608)); add(t243343, Value((equal(get(sc_97103, NM(56), SITE(156609)), TX(8798)) ? 0.7 : 1.62))); }), Value(1.02)); Value near13_97106 = add(get(A3_97104, NM(532), SITE(156610)), Value(0.47)); Value bad_97107 = (less(get(t_97100, NM(1206), SITE(156615)), Value(0.02), 1) ? TX(13772) : (less(get(t_97100, NM(1840), SITE(156614)), Value(0.0), 2) ? TX(1110) : (less(get(t_97100, NM(1847), SITE(156613)), Value(0.0), 2) ? TX(51) : (less(get(t_97100, NM(2071), SITE(156612)), Value(0.0), 1) ? TX(6748) : (less(get(t_97100, NM(2378), SITE(156611)), Value(0.0), 2) ? TX(13739) : TX(2))))));
if ((equal(get(m3_97102, NM(7), SITE(156616)), null) || ({ Value t243344 = get(m3_97102, NM(110), SITE(156617)); !equal(t243344, get(self, NM(110), SITE(156618))); }))) {
{
(void)({ const Value t243345 = home2_97105; set(m3_97102, NM(7), t243345, SITE(156619)); t243345; });
(void)({ const Value t243346 = get(self, NM(110), SITE(156620)); set(m3_97102, NM(110), t243346, SITE(156621)); t243346; });
(void)({ const Value t243347 = Value(array()); set(m3_97102, NM(554), t243347, SITE(156622)); t243347; });
(void)({ const Value t243348 = TX(2); set(m3_97102, NM(57), t243348, SITE(156623)); t243348; });
(void)({ const double t243349 = 0.0; set(m3_97102, NM(2469), Value(t243349), SITE(156624)); t243349; });
}
}
if (truthy(({ const Value t243354 = get(self, NM(2286), SITE(156625)); !truthy(t243354) ? t243354 : Value((({ const Value t243350 = get(self, NM(2286), SITE(156626)); const Value t243352 = get(t243350, NM(122), SITE(156627)); const double t243353 = (num(t243352) - num(dt_97101)); set(t243350, NM(122), Value(t243353), SITE(156628)); t243353; }) <= 0.0)); }))) {
(void)({ const Value t243355 = null; set(self, NM(2286), t243355, SITE(156629)); t243355; });
}
if ((!equal(bad_97107, get(m3_97102, NM(1559), SITE(156630))) && !truthy(({ const Value t243357 = ({ const bool t243356 = equal(get(m3_97102, NM(1559), SITE(156631)), TX(13772)); !t243356 ? Value(t243356) : bad_97107; }); !truthy(t243357) ? t243357 : Value(less(get(sc_97103, NM(2402), SITE(156632)), Value(0.95), 0)); })))) {
{
Value was_97110 = get(m3_97102, NM(1559), SITE(156633));
(void)({ const Value t243358 = bad_97107; set(m3_97102, NM(1559), t243358, SITE(156634)); t243358; });
(void)({ const Value t243359 = Value(array()); set(m3_97102, NM(554), t243359, SITE(156635)); t243359; });
(void)({ const Value t243360 = TX(2); set(m3_97102, NM(57), t243360, SITE(156636)); t243360; });
if (!truthy(bad_97107)) {
{
if ((std::fabs((num(get(m3_97102, NM(7), SITE(156637))) - num(home2_97105))) > 0.05)) {
(void)({ const Value t243361 = listed({made(SHAPE(2362), {home2_97105, Value(2.2)})}); set(m3_97102, NM(554), t243361, SITE(156638)); t243361; });
}
(void)({ const double t243362 = 0.0; set(m3_97102, NM(122), Value(t243362), SITE(156639)); t243362; });
}
} else {
if (!equal(was_97110, TX(13772))) {
{
Value back5_97114 = listed({made(SHAPE(2363), {Value(0.0)}), f17135(home2_97105, MISSING), made(SHAPE(2364), {Value(0.0)})}); Value still12_97115 = made(SHAPE(2365), {Value(1.0), TX(926)}); Value w_97116 = (equal(get(sc_97103, NM(1848), SITE(156643)), Value(1.0)) ? get(({ const Value t243363 = get(A3_97104, NM(583), SITE(156640)); ({ const Value t243364[] = {Value((-1.0))}; invoke(t243363, NM(53), SITE(156641), t243364, uint32_t(1)); }); }), NM(7), SITE(156642)) : Value(0.0));
(void)({ const Value t243377 = element(made(SHAPE(2366), {({ Arr* t243365 = array(9); t243365->push(f17134(({ const Value t243366[] = {get(G.SAY3_4476, NM(1206), SITE(156644))}; call(G.any_4475, undefined, t243366, uint32_t(1)); }))); t243365->push(f17136(TX(926), 0.5, undefined)); t243365->push(made(SHAPE(2364), {Value(1.0)})); t243365->push(f17135(near13_97106, 3.0)); t243365->push(made(SHAPE(2367), {Value(6.6), TX(766), TX(2631)})); t243365->push(f17136(TX(61), 1.2, TX(2631))); t243365->push(f17134(({ const Value t243367[] = {get(G.SAY3_4476, NM(924), SITE(156645))}; call(G.any_4475, undefined, t243367, uint32_t(1)); }))); t243365->push(f17136(TX(61), 2.4, TX(2631))); spread(t243365, back5_97114); Value{t243365}; }), ({ Arr* t243368 = array(8); t243368->push(still12_97115); t243368->push(f17136(TX(926), 1.0, undefined)); t243368->push(f17135(near13_97106, MISSING)); t243368->push(f17136(TX(762), 1.6, undefined)); t243368->push(f17134(({ const Value t243369[] = {get(G.SAY3_4476, NM(1840), SITE(156646))}; call(G.any_4475, undefined, t243369, uint32_t(1)); }))); t243368->push(f17136(TX(988), 2.6, undefined)); t243368->push(f17136(TX(920), 3.4, TX(4315))); spread(t243368, back5_97114); Value{t243368}; }), ({ Arr* t243370 = array(8); t243370->push(still12_97115); t243370->push(f17136(TX(926), 0.8, undefined)); t243370->push(f17135(near13_97106, MISSING)); t243370->push(f17136(TX(1115), 2.6, undefined)); t243370->push(f17134(({ const Value t243371[] = {get(G.SAY3_4476, NM(82), SITE(156647))}; call(G.any_4475, undefined, t243371, uint32_t(1)); }))); t243370->push(f17136(TX(762), 2.6, undefined)); t243370->push(f17136(TX(920), 3.2, TX(4315))); spread(t243370, back5_97114); Value{t243370}; }), ({ Arr* t243372 = array(12); t243372->push(still12_97115); t243372->push(f17136(TX(762), 1.4, undefined)); t243372->push(f17134(({ const Value t243373[] = {get(G.SAY3_4476, NM(750), SITE(156648))}; call(G.any_4475, undefined, t243373, uint32_t(1)); }))); t243372->push(f17136(TX(792), 2.6, undefined)); t243372->push(f17135(near13_97106, MISSING)); t243372->push(made(SHAPE(2363), {Value(1.0)})); t243372->push(made(SHAPE(2368), {add(w_97116, Value(0.5)), Value(1.1), Value(1.0)})); t243372->push(made(SHAPE(2369), {TX(627), Value(5.0), TX(626), Value(1.0)})); t243372->push(made(SHAPE(2370), {Value(({ double t243375 = (num(get(A3_97104, NM(534), SITE(156649))) - 0.1); Jmin(t243375, num(add(({ const Value t243374 = get(sc_97103, NM(3157), SITE(156650)); !t243374.none() ? t243374 : Value((num(get(A3_97104, NM(534), SITE(156651))) - 1.2)); }), Value(0.95)))); })), Value(0.55), Value(1.0), TX(627)})); t243372->push(f17136(TX(762), 1.4, undefined)); t243372->push(f17135(near13_97106, 1.5)); spread(t243372, back5_97114); Value{t243372}; }), listed({f17136(TX(762), 1.5, undefined), f17134(({ const Value t243376[] = {get(G.SAY3_4476, NM(350), SITE(156652))}; call(G.any_4475, undefined, t243376, uint32_t(1)); })), f17136(TX(731), 2.6, undefined)})}), bad_97107); set(m3_97102, NM(554), t243377, SITE(156653)); t243377; });
}
}
}
}
}
Value s2_97108 = element(get(m3_97102, NM(554), SITE(156654)), 0.0);
(void)({ const double t243378 = 0.0; set(m3_97102, NM(80), Value(t243378), SITE(156655)); t243378; });
if (!truthy(s2_97108)) {
{
if (truthy(({ const Value t243379 = get(m3_97102, NM(1559), SITE(156656)); !truthy(t243379) ? t243379 : Value(less(get(m3_97102, NM(122), SITE(156657)), Value(0.0), 2)); }))) {
{
(void)({ const Value t243381 = ({ const Value t243380[] = {listed({TX(941), TX(93), TX(762), TX(621), TX(93)})}; call(G.any_4475, undefined, t243380, uint32_t(1)); }); set(m3_97102, NM(113), t243381, SITE(156658)); t243381; });
(void)({ const double t243382 = (5.0 + (chance() * 6.0)); set(m3_97102, NM(122), Value(t243382), SITE(156659)); t243382; });
}
}
return undefined;
}
}
if (({ Value t243383 = get(s2_97108, NM(122), SITE(156660)); equal(t243383, ({ 0.0; undefined; })); })) {
(void)({ const double t243384 = 0.0; set(s2_97108, NM(122), Value(t243384), SITE(156661)); t243384; });
}
(void)({ const Value t243385 = s2_97108; const Value t243387 = get(t243385, NM(122), SITE(156662)); const Value t243388 = add(t243387, dt_97101); set(t243385, NM(122), t243388, SITE(156663)); t243388; });
bool done2_97109 = true;
if (({ Value t243389 = get(s2_97108, NM(57), SITE(156664)); !equal(t243389, ({ 0.0; undefined; })); })) {
(void)({ const Value t243390 = get(s2_97108, NM(57), SITE(156665)); set(m3_97102, NM(57), t243390, SITE(156666)); t243390; });
}
if (truthy(get(s2_97108, NM(523), SITE(156667)))) {
{
(void)({ const Value t243391 = get(s2_97108, NM(113), SITE(156668)); set(m3_97102, NM(113), t243391, SITE(156669)); t243391; });
(void)(done2_97109 = less(get(self, NM(899), SITE(156670)), Value(0.4), 0));
}
} else {
if (({ Value t243392 = get(s2_97108, NM(2469), SITE(156671)); !equal(t243392, ({ 0.0; undefined; })); })) {
(void)({ const Value t243393 = get(s2_97108, NM(2469), SITE(156672)); set(m3_97102, NM(2469), t243393, SITE(156673)); t243393; });
} else {
if (truthy(get(s2_97108, NM(967), SITE(156674)))) {
(void)({ const Value t243394 = made(SHAPE(2371), {get(s2_97108, NM(967), SITE(156675)), Value(3.4)}); set(self, NM(2286), t243394, SITE(156676)); t243394; });
} else {
if (({ Value t243395 = get(s2_97108, NM(2212), SITE(156677)); !equal(t243395, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t243396 = (truthy(get(s2_97108, NM(2212), SITE(156678))) ? TX(2631) : TX(2)); set(m3_97102, NM(57), t243396, SITE(156679)); t243396; });
if (({ Value t243397 = get(self, NM(2798), SITE(156680)); !equal(t243397, Value(!!truthy(get(s2_97108, NM(2212), SITE(156681))))); })) {
{
(void)({ const bool t243398 = !!truthy(get(s2_97108, NM(2212), SITE(156682))); set(self, NM(2798), Value(t243398), SITE(156683)); t243398; });
(void)({ const bool t243399 = true; set(get(self, NM(77), SITE(156684)), NM(2361), Value(t243399), SITE(156685)); t243399; });
}
}
}
} else {
if (({ Value t243400 = get(s2_97108, NM(504), SITE(156686)); !equal(t243400, ({ 0.0; undefined; })); })) {
{
double d_97123 = ({ Value t243401 = get(s2_97108, NM(504), SITE(156687)); (num(t243401) - num(get(m3_97102, NM(7), SITE(156688)))); }); double e_97124 = (num(get(s2_97108, NM(167), SITE(156689))) * num(dt_97101));
(void)(done2_97109 = (std::fabs(d_97123) <= e_97124));
(void)({ const Value t243402 = (done2_97109 ? get(s2_97108, NM(504), SITE(156690)) : add(get(m3_97102, NM(7), SITE(156691)), Value((Jsign(d_97123) * e_97124)))); set(m3_97102, NM(7), t243402, SITE(156692)); t243402; });
(void)({ const Value t243404 = ({ const double t243403 = Jsign(d_97123); truthy(t243403) ? Value(t243403) : get(m3_97102, NM(114), SITE(156693)); }); set(m3_97102, NM(114), t243404, SITE(156694)); t243404; });
(void)({ const double t243405 = (truthy(get(s2_97108, NM(113), SITE(156695))) ? 0.0 : 1.0); set(m3_97102, NM(80), Value(t243405), SITE(156696)); t243405; });
(void)({ const Value t243407 = add(({ const Value t243406 = get(m3_97102, NM(397), SITE(156697)); truthy(t243406) ? t243406 : Value(0.0); }), Value((e_97124 / 0.42))); set(m3_97102, NM(397), t243407, SITE(156698)); t243407; });
if (truthy(get(s2_97108, NM(113), SITE(156699)))) {
(void)({ const Value t243408 = get(s2_97108, NM(113), SITE(156700)); set(m3_97102, NM(113), t243408, SITE(156701)); t243408; });
}
if (truthy(get(s2_97108, NM(693), SITE(156702)))) {
{
(void)({ const Value t243409 = TX(626); set(m3_97102, NM(57), t243409, SITE(156703)); t243409; });
(void)({ const Value t243410 = self; ({ const Value t243411[] = {m3_97102}; invoke(t243410, NM(3766), SITE(156704), t243411, uint32_t(1)); }); });
}
}
}
} else {
{
(void)({ const Value t243412 = get(s2_97108, NM(113), SITE(156705)); set(m3_97102, NM(113), t243412, SITE(156706)); t243412; });
(void)(done2_97109 = ({ Value t243414 = get(s2_97108, NM(122), SITE(156707)); less(t243414, ({ const Value t243413 = get(s2_97108, NM(77), SITE(156708)); !t243413.none() ? t243413 : get(s2_97108, NM(2241), SITE(156709)); }), 3); }));
if (truthy(get(s2_97108, NM(693), SITE(156710)))) {
(void)({ const Value t243415 = self; ({ const Value t243416[] = {m3_97102}; invoke(t243415, NM(3766), SITE(156711), t243416, uint32_t(1)); }); });
}
if (truthy(get(s2_97108, NM(2241), SITE(156712)))) {
{
(void)({ const Value t243418 = ({ const Value t243417 = get(sc_97103, NM(698), SITE(156713)); truthy(t243417) ? t243417 : Value(object()); }); set(sc_97103, NM(698), t243418, SITE(156714)); t243418; });
(void)({ const Value t243419 = sc_97103; ({ const Value t243420[] = {made(SHAPE(2372), {add(get(m3_97102, NM(7), SITE(156715)), Value(0.1)), Value(M_PI), get(s2_97108, NM(122), SITE(156716))}), dt_97101}; invoke(t243419, NM(3471), SITE(156717), t243420, uint32_t(2)); }); });
}
}
}
}
}
}
}
}
if ((!truthy(get(s2_97108, NM(504), SITE(156718))) && !equal(get(s2_97108, NM(504), SITE(156719)), Value(0.0)))) {
(void)({ const double t243424 = (truthy(({ const Value t243423 = get(m3_97102, NM(2469), SITE(156723)); !truthy(t243423) ? t243423 : get(s2_97108, NM(693), SITE(156724)); })) ? (-1.0) : (truthy(({ const bool t243422 = ({ Value t243421 = get(m3_97102, NM(7), SITE(156720)); less(t243421, get(A3_97104, NM(532), SITE(156721)), 1); }); t243422 ? Value(t243422) : get(m3_97102, NM(2469), SITE(156722)); })) ? (-1.0) : 1.0)); set(m3_97102, NM(114), Value(t243424), SITE(156725)); t243424; });
}
if (done2_97109) {
{
(void)({ const Value t243425 = get(m3_97102, NM(554), SITE(156726)); invoke(t243425, NM(242), SITE(156727), nullptr, uint32_t(0)); });
if (!truthy(lengthOf(get(m3_97102, NM(554), SITE(156728)), SITE(156729)))) {
{
(void)({ const double t243426 = 0.0; set(m3_97102, NM(122), Value(t243426), SITE(156730)); t243426; });
(void)({ const Value t243427 = TX(2); set(m3_97102, NM(57), t243427, SITE(156731)); t243427; });
}
}
}
}
return undefined;
}
// day17 148174
Value f17252(Value q2_97826, Value tone3_97760, Value L3_97751, Value lit6_97755, double hazy2_97759) { 
return f17245(q2_97826, undefined, L3_97751, lit6_97755, hazy2_97759);
}
// constructor 149095
Value w17346(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t246781 = self; invoke(t246781, NM(178), SITE(159591), nullptr, uint32_t(0)); });
(void)({ const double t246784 = ({ const double t246783 = ({ const double t246782 = 0.0; set(self, NM(470), Value(t246782), SITE(159592)); t246782; }); set(self, NM(3792), Value(t246783), SITE(159593)); t246783; }); set(self, NM(95), Value(t246784), SITE(159594)); t246784; });
(void)({ const double t246785 = (-0.3); set(self, NM(3793), Value(t246785), SITE(159595)); t246785; });
(void)({ const double t246786 = 4.5; set(self, NM(2863), Value(t246786), SITE(159596)); t246786; });
(void)({ const Value t246787 = made(SHAPE(2403), {Value(0.0), Value((-0.3)), Value(0.0), Value(0.0)}); set(self, NM(1302), t246787, SITE(159597)); t246787; });
return self;
}
// drink 149663
Value w17410(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_98557 = c[0]; Value dt_98558 = c[1]; Value i_98559 = c[2]; 
double v_98560 = ({ const double t247452 = std::fabs(num(({ const Value t247451 = get(t_98557, NM(1402), SITE(160382)); !t247451.none() ? t247451 : Value((num(get(t_98557, NM(1830), SITE(160383))) / 3.6)); }))); truthy(t247452) ? t247452 : 0.0; }); Value l_98561 = get(t_98557, NM(3803), SITE(160384));
if (!truthy(({ const Value t247453 = global(NM(1043), SITE(160385)); ({ const Value t247454[] = {l_98561}; invoke(t247453, NM(1222), SITE(160386), t247454, uint32_t(1)); }); }))) {
return undefined;
}
Value q2_98562 = get(self, NM(3804), SITE(160387));
if ((!truthy(q2_98562) || !equal(get(q2_98562, NM(110), SITE(160388)), i_98559))) {
(void)(q2_98562 = ({ const Value t247455 = made(SHAPE(2418), {i_98559, l_98561, Value(v_98560), l_98561, Value(v_98560), Value(0.0), Value(false), TX(2)}); set(self, NM(3804), t247455, SITE(160389)); t247455; }));
}
double k_98563 = (1.0 - std::exp(((-num(dt_98558)) / 3.2)));
(void)({ const Value t247456 = q2_98562; const Value t247458 = get(t247456, NM(183), SITE(160390)); const Value t247459 = add(t247458, Value(((num(l_98561) - num(get(q2_98562, NM(183), SITE(160391)))) * k_98563))); set(t247456, NM(183), t247459, SITE(160392)); t247459; });
(void)({ const Value t247460 = q2_98562; const Value t247462 = get(t247460, NM(167), SITE(160393)); const Value t247463 = add(t247462, Value(((v_98560 - num(get(q2_98562, NM(167), SITE(160394)))) * k_98563))); set(t247460, NM(167), t247463, SITE(160395)); t247463; });
(void)({ const Value t247464 = q2_98562; const Value t247466 = get(t247464, NM(235), SITE(160396)); const Value t247467 = add(t247466, Value((({ Value t247468 = get(q2_98562, NM(183), SITE(160397)); (num(t247468) - num(get(q2_98562, NM(235), SITE(160398)))); }) * k_98563))); set(t247464, NM(235), t247467, SITE(160399)); t247467; });
(void)({ const Value t247469 = q2_98562; const Value t247471 = get(t247469, NM(4), SITE(160400)); const Value t247472 = add(t247471, Value((({ Value t247473 = get(q2_98562, NM(167), SITE(160401)); (num(t247473) - num(get(q2_98562, NM(4), SITE(160402)))); }) * k_98563))); set(t247469, NM(4), t247472, SITE(160403)); t247472; });
bool way3_98564 = (truthy(get(q2_98562, NM(80), SITE(160404))) ? ((v_98560 * 3.6) > 6.0) : ((v_98560 * 3.6) > 12.0));
if (!equal(Value(way3_98564), get(q2_98562, NM(80), SITE(160405)))) {
{
(void)({ const bool t247474 = way3_98564; set(q2_98562, NM(80), Value(t247474), SITE(160406)); t247474; });
(void)({ const double t247475 = 0.0; set(q2_98562, NM(494), Value(t247475), SITE(160407)); t247475; });
}
}
if ((({ const Value t247476 = q2_98562; const Value t247478 = get(t247476, NM(494), SITE(160408)); const double t247479 = (num(t247478) - num(dt_98558)); set(t247476, NM(494), Value(t247479), SITE(160409)); t247479; }) > 0.0)) {
return undefined;
}
(void)({ const double t247480 = 1.0; set(q2_98562, NM(494), Value(t247480), SITE(160410)); t247480; });
(void)({ Value t247487 = q2_98562; ({ const Value t247486 = (way3_98564 ? ({ const Value t247481 = G.U_21; ({ const Value t247482[] = {Value(Jmin(999.0, (less(get(q2_98562, NM(235), SITE(160413)), Value(0.02), 0) ? 0.0 : (({ Value t247483 = get(q2_98562, NM(235), SITE(160411)); (num(t247483) / Jmax(1.5, (num(get(q2_98562, NM(4), SITE(160412))) * 3.6))); }) * 100.0))))}; invoke(t247481, NM(441), SITE(160414), t247482, uint32_t(1)); }); }) : (less(get(t_98557, NM(2322), SITE(160417)), Value(0.0), 1) ? glue({({ const Value t247484 = G.U_21; ({ const Value t247485[] = {TX(4990), get(q2_98562, NM(235), SITE(160415)), Value(1.0)}; invoke(t247484, NM(77), SITE(160416), t247485, uint32_t(3)); }); }), TX(14230)}) : TX(2))); set(t247487, NM(37), t247486, SITE(160418)); t247486; }); });
return undefined;
}
// function 150231
Value w17473(const Call& c) { (void)c;   const Value L3_98882 = c.fn->held_()[0]; Box* k_98894 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_98895 = c[0]; Value i2_98896 = c[1]; 
if (({ Value t248634 = element(q2_98895, 2.0); less(t248634, element(element(L3_98882, k_98894->v), 2.0), 1); })) {
(void)(k_98894->v = i2_98896);
}
return undefined;
}
// none 151691
Value w17601(const Call& c) { (void)c;      
return TX(14528);
}
// log 151789
Value w17631(const Call& c) { (void)c;      
return TX(14638);
}
// ask 151809
Value w17635(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(2482), TX(14656), TX(14657)}), listed({TX(8486), TX(14658), TX(14659)}), listed({TX(38), TX(14660), TX(14661)})})});
}
// lines 151891
Value w17662(const Call& c) { Globals& G = *now_; (void)c;     Value x_99220 = c[0]; 
return ({ Arr* t249428 = array(7); t249428->push(listed({TX(2453), TX(14420), TX(162)})); t249428->push(listed({TX(2), glue({TX(14799), ({ const Value t249429[] = {G.FOOT2_4576}; call(G.cap2_4578, undefined, t249429, uint32_t(1)); }), TX(2801)})})); t249428->push(listed({TX(2), TX(14800)})); t249428->push(listed({TX(2453), TX(14723), TX(14541)})); t249428->push(listed({TX(2453), TX(14801), TX(14541)})); spread(t249428, (equal(get(get(x_99220, NM(217), SITE(162550)), NM(1468), SITE(162551)), TX(14430)) ? listed({listed({TX(2453), TX(14802), TX(6409)})}) : listed({listed({TX(2453), TX(14803), TX(6409)})}))); t249428->push(listed({TX(2453), TX(14804), TX(6409)})); Value{t249428}; });
}
// tease 151935
Value w17677(const Call& c) { (void)c;      
return TX(14837);
}
// then 152209
Value w17752(const Call& c) { (void)c;     Value x_99304 = c[0]; Value k_99305 = c[1]; 
return (equal(k_99305, TX(2140)) ? listed({listed({TX(2), TX(15126)}), listed({TX(1392), TX(15127)}), listed({TX(2), TX(15128)})}) : listed({listed({TX(2), TX(15129)})}));
}
// only 152333
Value w17789(const Call& c) { (void)c;     Value x_99351 = c[0]; 
return get(get(x_99351, NM(181), SITE(162757)), NM(2005), SITE(162758));
}
// ride4 152779
Value w17864(const Call& c) { Globals& G = *now_; (void)c;     Value i_99451 = c[0]; 
return ({ const Value t249641 = ({ Value t249640 = made(SHAPE(774), {TX(1226), TX(1285)}); element(t249640, ({ const Value t249639[] = {i_99451}; call(G.kindOf6_4628, undefined, t249639, uint32_t(1)); })); }); truthy(t249641) ? t249641 : TX(2525); });
}
// mid5 153034
Value f17922(Value l2_99563) { 
return ({ Value t249851 = ({ const Value t249849 = ({ Arr* t249848 = array(1); spread(t249848, l2_99563); Value{t249848}; }); ({ const Value t249850[] = {Value(function(w17923, "", 2, {}, 2))}; invoke(t249849, NM(67), SITE(162997), t249850, uint32_t(1)); }); }); element(t249851, std::floor(((num(lengthOf(l2_99563, SITE(162998))) - 1.0) / 2.0))); });
}
// dealer 153174
Value w17962(const Call& c) { Globals& G = *now_; (void)c;     Value car3_99636 = c[0]; 
return Value((0.76 + (0.1 * num(({ const Value t249979[] = {car3_99636}; call(G.told3_4741, undefined, t249979, uint32_t(1)); })))));
}
// function 153428
Value w17991(const Call& c) { Globals& G = *now_; (void)c;     Value q2_99679 = c[0]; 
return ({ const bool t250077 = equal(get(q2_99679, NM(135), SITE(163149)), TX(1226)); t250077 ? Value(t250077) : ({ const Value t250075 = G.TWOSEATS_4767; ({ const Value t250076[] = {get(q2_99679, NM(110), SITE(163150))}; invoke(t250075, NM(277), SITE(163151), t250076, uint32_t(1)); }); }); });
}
// function 153609
Value w18049(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99744 = c.fn->held_()[0];  Value c2_99745 = c[0]; 
return ({ const Value t250186 = ({ const Value t250185 = ({ const Value t250184 = ({ const Value t250182[] = {s2_99744, c2_99745}; call(G.fit_4783, undefined, t250182, uint32_t(2)); }); !truthy(t250184) ? t250184 : Value(!equal(get(({ Value t250183 = G.CARS4_4615; element(t250183, get(c2_99745, NM(110), SITE(163243))); }), NM(56), SITE(163244)), TX(1159))); }); !truthy(t250185) ? t250185 : Value(less(get(get(c2_99745, NM(1696), SITE(163245)), NM(12), SITE(163246)), Value(35.0), 1)); }); !truthy(t250186) ? t250186 : Value(less(get(c2_99745, NM(1919), SITE(163247)), Value(30.0), 1)); });
}
// function 153774
Value w18115(const Call& c) { (void)c;   const Value id_99806 = c.fn->held_()[0];  Value x_99812 = c[0]; 
return Value(({ Value t250337 = get(x_99812, NM(49), SITE(163366)); equal(t250337, Value(num(id_99806))); }));
}
// advertise 153880
Value w18134(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99861 = c[0]; Value id_99862 = c[1]; 
(void)({ const Value t250519[] = {s2_99861}; call(G.free2_4792, undefined, t250519, uint32_t(1)); });
Value c2_99863 = ({ const Value t250520[] = {s2_99861, id_99862}; call(G.own7_4719, undefined, t250520, uint32_t(2)); });
(void)({ const Value t250521[] = {Value(!truthy(({ Value t250523; t250523 = ({ const Value t250524 = c2_99863; if (t250524.none()) goto L250522; get(t250524, NM(1929), SITE(163503)); }); L250522: t250523; }))), TX(15469)}; call(G.need2_4791, undefined, t250521, uint32_t(2)); });
(void)({ const Value t250525[] = {({ const Value t250530 = ({ const Value t250529 = ({ const Value t250526 = c2_99863; !truthy(t250526) ? t250526 : Value(!truthy(get(c2_99863, NM(1915), SITE(163504)))); }); !truthy(t250529) ? t250529 : Value(({ Value t250528 = get(c2_99863, NM(924), SITE(163505)); less(t250528, ({ const Value t250527[] = {s2_99861}; call(G.stamp2_4718, undefined, t250527, uint32_t(1)); }), 2); })); }); !truthy(t250530) ? t250530 : Value(!truthy(get(c2_99863, NM(1959), SITE(163506)))); }), TX(15475)}; call(G.need2_4791, undefined, t250525, uint32_t(2)); });
(void)({ const Value t250531[] = {Value(!truthy(get(c2_99863, NM(2087), SITE(163507)))), ({ const Value t250532[] = {c2_99863}; call(G.NOTYOURS_4840, undefined, t250532, uint32_t(1)); })}; call(G.need2_4791, undefined, t250531, uint32_t(2)); });
(void)({ const Value t250533[] = {s2_99861, Value(40.0)}; call(G.cash_4794, undefined, t250533, uint32_t(2)); });
(void)f4981(s2_99861, Value((-40.0)), TX(3247));
(void)({ const Value t250535 = add(({ const Value t250534[] = {s2_99861}; call(G.stamp2_4718, undefined, t250534, uint32_t(1)); }), Value(1.0)); set(c2_99863, NM(1959), t250535, SITE(163508)); t250535; });
return undefined;
}
// gear 154036
Value w18146(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99919 = c[0]; Value k_99920 = c[1]; Value id_99921 = c[2]; 
(void)({ const Value t250774[] = {s2_99919}; call(G.free2_4792, undefined, t250774, uint32_t(1)); });
Value g_99922 = element(G.GEAR_4720, k_99920);
(void)({ const Value t250775[] = {s2_99919, get(g_99922, NM(477), SITE(163690))}; call(G.cash_4794, undefined, t250775, uint32_t(2)); });
if (equal(get(g_99922, NM(909), SITE(163691)), TX(2880))) {
{
(void)({ const Value t250776[] = {Value(!truthy(element(get(s2_99919, NM(35), SITE(163692)), k_99920))), TX(15508)}; call(G.need2_4791, undefined, t250776, uint32_t(2)); });
if (truthy(get(g_99922, NM(1958), SITE(163693)))) {
(void)({ const Value t250777[] = {s2_99919, get(g_99922, NM(1958), SITE(163694))}; call(G.evening_4793, undefined, t250777, uint32_t(2)); });
}
(void)({ const bool t250778 = true; put(get(s2_99919, NM(35), SITE(163695)), k_99920, Value(t250778)); t250778; });
}
} else {
{
Value c2_99923 = ({ const Value t250779[] = {s2_99919, id_99921}; call(G.own7_4719, undefined, t250779, uint32_t(2)); });
(void)({ const Value t250780[] = {({ const Value t250781 = c2_99923; !truthy(t250781) ? t250781 : Value(!truthy(element(get(c2_99923, NM(2048), SITE(163696)), k_99920))); }), TX(15509)}; call(G.need2_4791, undefined, t250780, uint32_t(2)); });
(void)({ const double t250782 = 1.0; put(get(c2_99923, NM(2048), SITE(163697)), k_99920, Value(t250782)); t250782; });
}
}
(void)f4981(s2_99919, Value((-num(get(g_99922, NM(477), SITE(163698))))), TX(15510));
if (equal(k_99920, TX(3030))) {
(void)({ const Value t250783[] = {s2_99919, TX(15511), TX(2786)}; call(G.note_4681, undefined, t250783, uint32_t(3)); });
}
return undefined;
}
// function 155589
Value w18257(const Call& c) { (void)c;     Value x_100190 = c[0]; 
return get(x_100190, NM(2059), SITE(164397));
}
// function 155697
Value w18297(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100236 = c.fn->held_()[0];  Value c2_100262 = c[0]; 
return ({ const bool t251918 = less(get(c2_100262, NM(1501), SITE(164699)), Value(800.0), 0); !t251918 ? Value(t251918) : ({ const Value t251917[] = {s2_100236, c2_100262}; call(G.ready6_4716, undefined, t251917, uint32_t(2)); }); });
}
// lampOf2 156799
Value w18508(const Call& c) { Globals& G = *now_; (void)c;     Value t_100708 = c[0]; Value s2_100709 = c[1]; 
return listed({({ const Value t253705 = get(s2_100709, NM(3913), SITE(166666)); !t253705.none() ? t253705 : ({ const Value t253704[] = {t_100708}; call(G.dying_4898, undefined, t253704, uint32_t(1)); }); }), ({ const Value t253706 = get(s2_100709, NM(3914), SITE(166667)); !t253706.none() ? t253706 : Value(1.0); })});
}
// weeks 157526
Value w18656(const Call& c) { Globals& G = *now_; (void)c;      
return G.weeks_4995;
}
// cups 158102
Value w18693(const Call& c) { (void)c;     Value p_101129 = c[0]; Value V3_101130 = c[1]; Value P14_101131 = c[2]; Value s2_101132 = c[3]; 
Value n3_101133 = ({ const Value t254771 = get(s2_101132, NM(3157), SITE(167588)); !t254771.none() ? t254771 : Value(2.0); }); Value q2_101134 = ({ const Value t254772 = listed({listed({TX(3945), Value(0.68), Value(0.205)}), listed({TX(3942), Value(0.16), Value((-0.01))}), listed({TX(3940), Value(1.04), Value(0.735)}), listed({TX(3946), Value(0.76), Value(0.65)}), listed({TX(3941), Value(0.3), Value(0.5)})}); ({ const Value t254773[] = {Value(0.0), n3_101133}; invoke(t254772, NM(211), SITE(167589), t254773, uint32_t(2)); }); });
for (Walk t254774(q2_101134); t254774.next();) { const Value t254775 = listOf(t254774.now()); Value id_101135 = element(t254775, 0.0); Value a2_101136 = element(t254775, 1.0); Value b_101137 = element(t254775, 2.0);
{
Value t_101138 = element(get(P14_101131, NM(53), SITE(167590)), id_101135);
if (truthy(t_101138)) {
(void)({ const Value t254776 = p_101129; ({ const Value t254777[] = {({ const Value t254778 = V3_101130; ({ const Value t254779[] = {add(get(t_101138, NM(7), SITE(167591)), a2_101136)}; invoke(t254778, NM(83), SITE(167592), t254779, uint32_t(1)); }); }), Value(({ Value t254781 = get(V3_101130, NM(88), SITE(167593)); (num(t254781) - ({ Value t254780 = add(get(t_101138, NM(8), SITE(167594)), b_101137); (num(t254780) * num(get(V3_101130, NM(135), SITE(167595)))); })); })), Value(function(w18694, "", 1, {q2_101134, id_101135}, 2))}; invoke(t254776, NM(53), SITE(167596), t254777, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 158676
Value w18809(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101446 = c[0]; 
const Value t255556 = c2_101446; needObject(t255556); Value P14_101447 = get(t255556, NM(633), SITE(168177)); Value r_101448 = ({ const Value t255557[] = {TX(2884), Value((num(get(P14_101447, NM(12), SITE(168178))) - 0.5))}; construct(G.Way2_4929, t255557, uint32_t(2)); }); Value h4_101449 = ({ const Value t255558[] = {TX(2885), get(P14_101447, NM(447), SITE(168179))}; construct(G.Way2_4929, t255558, uint32_t(2)); }); Value has9_101450 = made(SHAPE(107), {TX(51), TX(4247)});
(void)({ const Value t255561 = ({ const Value t255559 = r_101448; ({ const Value t255560[] = {Value((num(get(P14_101447, NM(447), SITE(168180))) - 0.72)), Value(1.0), has9_101450}; invoke(t255559, NM(918), SITE(168181), t255560, uint32_t(3)); }); }); ({ const Value t255562[] = {Value(1.0)}; invoke(t255561, NM(644), SITE(168182), t255562, uint32_t(1)); }); });
Value t0_101451 = get(r_101448, NM(122), SITE(168183));
(void)({ const Value t255569 = ({ const Value t255567 = ({ const Value t255565 = ({ const Value t255563 = r_101448; ({ const Value t255564[] = {TX(919), Value(3.4), has9_101450}; invoke(t255563, NM(922), SITE(168184), t255564, uint32_t(3)); }); }); ({ const Value t255566[] = {TX(792), Value(1.8)}; invoke(t255565, NM(922), SITE(168185), t255566, uint32_t(2)); }); }); ({ const Value t255568[] = {Value((num(get(P14_101447, NM(12), SITE(168186))) - 0.5)), Value(1.1), made(SHAPE(104), {TX(3938)})}; invoke(t255567, NM(918), SITE(168187), t255568, uint32_t(3)); }); }); ({ const Value t255570[] = {Value(1.0)}; invoke(t255569, NM(75), SITE(168188), t255570, uint32_t(1)); }); });
(void)({ const Value t255583 = ({ const Value t255581 = ({ const Value t255579 = ({ const Value t255577 = ({ const Value t255575 = ({ const Value t255573 = ({ const Value t255571 = h4_101449; ({ const Value t255572[] = {Value((num(t0_101451) - 0.3))}; invoke(t255571, NM(935), SITE(168189), t255572, uint32_t(1)); }); }); ({ const Value t255574[] = {Value((-1.0))}; invoke(t255573, NM(644), SITE(168190), t255574, uint32_t(1)); }); }); ({ const Value t255576[] = {TX(941), Value(3.4)}; invoke(t255575, NM(922), SITE(168191), t255576, uint32_t(2)); }); }); ({ const Value t255578[] = {TX(919), Value(2.4), has9_101450}; invoke(t255577, NM(922), SITE(168192), t255578, uint32_t(3)); }); }); ({ const Value t255580[] = {Value(1.0)}; invoke(t255579, NM(644), SITE(168193), t255580, uint32_t(1)); }); }); ({ const Value t255582[] = {TX(762), Value(1.4)}; invoke(t255581, NM(922), SITE(168194), t255582, uint32_t(2)); }); }); invoke(t255583, NM(75), SITE(168195), nullptr, uint32_t(0)); });
return made(SHAPE(2591), {add(({ const Value t255584[] = {r_101448, h4_101449}; call(G.longest_4930, undefined, t255584, uint32_t(2)); }), Value(0.3)), TX(16389), listed({listed({add(t0_101451, Value(0.3)), TX(2884), TX(16390)}), listed({add(t0_101451, Value(3.6)), TX(2885), TX(16391)})}), Value(array()), Value(function(w18810, "at", 1, {h4_101449, r_101448}, 2))});
}
// LOW 158749
Value w18853(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW11_5020);
}
// dim 158810
Value w18873(const Call& c) { Globals& G = *now_; (void)c;   const Value lamps3_101478 = c.fn->held_()[0]; const Value d_101479 = c.fn->held_()[1]; const Value dusk4_101480 = c.fn->held_()[2];  Value c2_101482 = c[0]; Value t255650 = c[1]; if (t255650.undef()) t255650 = Value(1.0); Value a2_101483 = t255650; 
return ({ const Value t255651[] = {({ const Value t255653 = (equal(Value(kindOf(c2_101482)), TX(100)) ? ({ const Value t255652[] = {c2_101482}; call(G.hex12_5025, undefined, t255652, uint32_t(1)); }) : c2_101482); ({ const Value t255654[] = {Value(function(w18874, "", 2, {lamps3_101478, d_101479, dusk4_101480}, 2))}; invoke(t255653, NM(16), SITE(168246), t255654, uint32_t(1)); }); }), a2_101483}; call(G.css11_5024, undefined, t255651, uint32_t(2)); });
}
// function 158810
Value w18876(const Call& c) { (void)c;   const Value d_101479 = c.fn->held_()[0];  Value q2_101487 = c[0]; 
return Value((num(q2_101487) * (0.2 + (0.8 * num(d_101479)))));
}
// function 160084
Value w18989(const Call& c) { (void)c;     Value q2_101788 = c[0]; 
return Value((equal(element(q2_101788, 2.0), TX(2750)) || equal(element(q2_101788, 2.0), TX(4084))));
}
// hazy 160756
Value w19110(const Call& c) { Globals& G = *now_; (void)c;     Value x_102119 = c[0]; Value V3_102120 = c[1]; Value G16_102121 = c[2]; Value i_102122 = c[3]; Value t_102123 = c[4]; Value n3_102124 = c[5]; Value t257565 = c[6]; if (t257565.undef()) t257565 = listed({Value(190.0), Value(192.0), Value(190.0)}); Value col_102125 = t257565; Value t257566 = c[7]; if (t257566.undef()) t257566 = Value(0.4); Value a2_102126 = t257566; 
Value E2_102127 = ({ Value t257568; t257568 = ({ const Value t257569 = get(element(G.ART_1315, i_102122), NM(1049), SITE(169562)); if (t257569.none()) goto L257567; element(t257569, 0.0); }); L257567: t257568; }); Value k_102128 = get(V3_102120, NM(135), SITE(169563)); Value X_102129 = (truthy(E2_102127) ? get(E2_102127, NM(7), SITE(169564)) : get(G16_102121, NM(534), SITE(169565))); Value Y_102130 = (truthy(E2_102127) ? get(E2_102127, NM(8), SITE(169566)) : Value(0.3));
{ double q2_102131 = 0.0;
for (; less(Value(q2_102131), n3_102124, 0); (q2_102131 = (q2_102131 + 1.0))) {
{
Value f3_102132 = f58(t_102123, 0.5, q2_102131, n3_102124, undefined);
(void)({ double t257575 = ({ Value t257573 = ({ const Value t257571 = V3_102120; ({ const Value t257572[] = {X_102129}; invoke(t257571, NM(83), SITE(169567), t257572, uint32_t(1)); }); }); (num(t257573) - ((0.12 + (num(f3_102132) * 1.1)) * num(k_102128))); }); double t257576 = ({ Value t257574 = get(V3_102120, NM(8), SITE(169568)); (num(t257574) - (num(add(Y_102130, Value((num(f3_102132) * 0.5)))) * num(k_102128))); }); double t257577 = ((0.06 + (num(f3_102132) * 0.32)) * num(k_102128)); double t257578 = (num(a2_102126) * (1.0 - num(f3_102132))); f66(x_102119, Value(t257575), Value(t257576), t257577, col_102125, Value(t257578), Value(q2_102131)); });
}
} }
return undefined;
}
// function 161948
Value w19199(const Call& c) { Globals& G = *now_; (void)c;     Value q2_102359 = c[0]; 
return Value(({ Value t257957 = ({ const Value t257956 = element(q2_102359, 4.0); !t257956.none() ? t257956 : element(q2_102359, 0.0); }); less(t257957, Value((G.HALF8_5161 + 0.2)), 1); }));
}
// function 162490
Value w19276(const Call& c) { (void)c;   const Value m3_102560 = c.fn->held_()[0]; const Value r_102550 = c.fn->held_()[1]; const Value G16_102549 = c.fn->held_()[2]; const Value c2_102547 = c.fn->held_()[3];  Value p_102562 = c[0]; 
Value x_102563 = ({ Value t258414 = get(m3_102560, NM(7), SITE(170174)); add(t258414, Value(({ Value t258413 = ({ const Value t258412 = get(m3_102560, NM(114), SITE(170175)); truthy(t258412) ? t258412 : Value(1.0); }); (num(t258413) * num(add(r_102550, Value(0.24)))); }))); });
(void)({ const Value t258415 = p_102562; ({ const Value t258416[] = {x_102563, Value(0.0), Value(function(w19277, "", 1, {}, 2))}; invoke(t258415, NM(431), SITE(170176), t258416, uint32_t(3)); }); });
(void)({ const Value t258417 = p_102562; ({ const Value t258418[] = {x_102563, r_102550, Value(function(w19278, "", 1, {G16_102549, x_102563, r_102550, c2_102547}, 2))}; invoke(t258417, NM(431), SITE(170177), t258418, uint32_t(3)); }); });
return undefined;
}
// function 162493
Value w19278(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_102549 = c.fn->held_()[0]; const Value x_102563 = c.fn->held_()[1]; const Value r_102550 = c.fn->held_()[2]; const Value c2_102547 = c.fn->held_()[3];  Value p2_102565 = c[0]; 
return ({ const Value t258421[] = {p2_102565, get(G16_102549, NM(110), SITE(170179)), get(G16_102549, NM(539), SITE(170180)), Value(((-num(x_102563)) / num(r_102550))), get(c2_102547, NM(1021), SITE(170181))}; call(G.wheel3_1504, undefined, t258421, uint32_t(5)); });
}
// function 162514
Value w19287(const Call& c) { (void)c;   const Value f3_102584 = c.fn->held_()[0];  Value p2_102587 = c[0]; 
return ({ const Value t258473 = p2_102587; ({ const Value t258474[] = {Value(0.0), Value(0.0), Value(function(w19288, "", 1, {}, 2)), Value(((M_PI / 2.0) + ((1.0 - num(f3_102584)) * 5.0)))}; invoke(t258473, NM(431), SITE(170218), t258474, uint32_t(4)); }); });
}
// at 162581
Value w19304(const Call& c) { (void)c;   const Value w_102642 = c.fn->held_()[0]; const Value SHUT2_102644 = c.fn->held_()[1]; const Value t0_102643 = c.fn->held_()[2]; const Value x_102641 = c.fn->held_()[3];  Value t_102645 = c[0]; 
Value m3_102646 = ({ const Value t258648 = w_102642; ({ const Value t258649[] = {t_102645}; invoke(t258648, NM(53), SITE(170360), t258649, uint32_t(1)); }); }); bool shut3_102647 = less(t_102645, SHUT2_102644, 3);
if ((equal(get(m3_102646, NM(113), SITE(170361)), TX(788)) && less(t_102645, add(t0_102643, Value(1.0)), 0))) {
(void)({ const Value t258650 = TX(3035); set(m3_102646, NM(57), t258650, SITE(170362)); t258650; });
}
return made(SHAPE(2645), {m3_102646, Value(shut3_102647), listed({Value(function(w19305, "", 1, {x_102641, t_102645, t0_102643, Value(shut3_102647)}, 2))})});
}
// function 163146
Value w19393(const Call& c) { Globals& G = *now_; (void)c;   const Value I2_102814 = c.fn->held_()[0];  Value k_102841 = c[0]; 
return Value(!truthy(lengthOf(({ const Value t259203[] = {I2_102814, k_102841}; call(G.takes_5209, undefined, t259203, uint32_t(2)); }), SITE(170848))));
}
// function 163477
Value w19430(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value l_102965 = c[0]; 
return Value(({ Value t259681 = element(l_102965, 1.0); !equal(t259681, ({ const Value t259680[] = {get(self, NM(419), SITE(171333))}; call(G.HOST_5219, undefined, t259680, uint32_t(1)); })); }));
}
// function 163977
Value w19516(const Call& c) { Globals& G = *now_; (void)c;     Value p3_103249 = c[0]; 
return ({ const Value t260730[] = {p3_103249, TX(16756)}; call(G.brick_1557, undefined, t260730, uint32_t(2)); });
}
// function 163997
Value w19520(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_103237 = c.fn->held_()[0];  Value p2_103258 = c[0]; 
return ({ const Value t260747[] = {p2_103258, get(s2_103237, NM(3959), SITE(172407))}; call(G.drawing_4917, undefined, t260747, uint32_t(2)); });
}
// hold 164040
Value w19532(const Call& c) { (void)c;   const Value snd_103270 = c.fn->held_()[0];  Value q2_103274 = restArgs(c, 0); 
return ({ const Value t260805 = snd_103270; ({ Arr* t260806 = array(1); spread(t260806, q2_103274); const Value t260806r = invoke(t260805, NM(499), SITE(172449), t260806->a, uint32_t(t260806->n)); keep(t260806); t260806r; }); });
}
// function 164078
Value w19543(const Call& c) { (void)c;   const Value c2_103285 = c.fn->held_()[0];  Value q2_103292 = c[0]; 
return Value(({ Value t260897 = get(q2_103292, NM(110), SITE(172543)); equal(t260897, get(c2_103285, NM(110), SITE(172544))); }));
}
// lamps 165289
Value w19730(const Call& c) { Globals& G = *now_; (void)c;     Value c2_103865 = c[0]; 
Value L3_103866 = ({ const Value t262225 = G.barn_5321; ({ const Value t262226[] = {c2_103865}; invoke(t262225, NM(271), SITE(173486), t262226, uint32_t(1)); }); }); double o_103867 = (truthy(get(c2_103865, NM(101), SITE(173487))) ? 1.0 : 0.0);
return listed({listed({Value(0.7), Value(1.5), Value(4.6), Value(3.1), G.WARM24_5293, Value((1.25 * num(L3_103866)))}), listed({Value(0.7), Value(1.2), Value(2.6), Value(1.9), G.WARM24_5293, Value((0.5 * num(L3_103866)))}), listed({Value(0.7), Value((-0.7)), Value(4.4), Value(1.1), G.WARM24_5293, Value((0.62 * num(L3_103866)))}), listed({Value(4.6), Value(0.55), Value(2.0), Value(0.9), G.COOL6_5294, Value((0.75 * o_103867))}), listed({Value(5.8), Value((-0.4)), Value(2.6), Value(0.5), G.COOL6_5294, Value((0.5 * o_103867))}), listed({Value((-1.0)), Value(0.7), Value(0.7), Value(0.5), listed({Value(255.0), Value(60.0), Value(40.0)}), Value((0.5 * o_103867))})});
}
// function 165630
Value w19780(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_104080 = c.fn->held_()[0]; const Value p_104079 = c.fn->held_()[1];  Value s2_104083 = c[0]; Value n3_104084 = c[1]; 
Value o_104085 = ({ const Value t262826 = G.bank6_5334; ({ const Value t262827[] = {c2_104080, n3_104084}; invoke(t262826, NM(379), SITE(173857), t262827, uint32_t(2)); }); }); Value q2_104086 = ({ const Value t262828 = listed({Value(255.0), Value(236.0), Value(190.0)}); ({ const Value t262829[] = {Value(function(w19781, "", 2, {o_104085}, 2))}; invoke(t262828, NM(16), SITE(173858), t262829, uint32_t(1)); }); });
(void)({ const Value t262830 = p_104079; ({ const Value t262831[] = {s2_104083, Value(((-1.32) + (num(n3_104084) * 0.88))), Value(2.98), Value(0.72), glue({TX(2404), q2_104086, TX(21)})}; invoke(t262830, NM(122), SITE(173859), t262831, uint32_t(5)); }); });
if (less(o_104085, Value(0.01), 1)) {
(void)({ const Value t262832 = p_104079; ({ const Value t262833[] = {Value(((-1.32) + (num(n3_104084) * 0.88))), Value(3.22), Value(0.8), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.34 * num(o_104085)))}; invoke(t262832, NM(314), SITE(173860), t262833, uint32_t(5)); }); });
}
return undefined;
}
// function 166534
Value w19885(const Call& c) { (void)c;   const double w_104531 = num(c.fn->held_()[0]); const double h4_104532 = num(c.fn->held_()[1]); const double mouth2_104535 = num(c.fn->held_()[2]); const double rot_104533 = num(c.fn->held_()[3]);  Value p_104564 = c[0]; 
return ({ const Value t264171 = p_104564; ({ const Value t264172[] = {Value(0.0), Value(0.0), Value(function(w19886, "", 1, {Value(w_104531), Value(h4_104532), Value(mouth2_104535)}, 2)), Value(rot_104533)}; invoke(t264171, NM(431), SITE(175046), t264172, uint32_t(4)); }); });
}
// function 167331
Value w19998(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value fire4_104960 = c.fn->held_()[0];  Value p2_104988 = c[0]; 
for (Walk t265257(fire4_104960); t265257.next();) { const Value t265258 = listOf(t265257.now()); Value u_104989 = element(t265258, 0.0); Value q2_104990 = element(t265258, 1.0);
(void)({ const Value t265259 = self; ({ const Value t265260[] = {p2_104988, u_104989, q2_104990}; invoke(t265259, NM(2071), SITE(175800), t265260, uint32_t(3)); }); });
}
return undefined;
}
// back 167869
Value w20067(const Call& c) { Globals& G = *now_; (void)c;     Value p_105300 = c[0]; 
for (Walk t265956(listed({Value(1.35), Value(3.05)})); t265956.next();) { Value a2_105301 = t265956.now();
(void)({ const Value t265957 = p_105300; ({ const Value t265958[] = {a2_105301, Value(0.0), Value(0.09), Value(1.7), TX(3835)}; invoke(t265957, NM(126), SITE(176123), t265958, uint32_t(5)); }); });
}
(void)({ const Value t265959 = p_105300; ({ const Value t265960[] = {Value(1.2), Value(0.82), Value(2.1), Value(0.86), TX(3732), G.INK20_5413, Value(0.02)}; invoke(t265959, NM(126), SITE(176124), t265960, uint32_t(7)); }); });
(void)({ const Value t265961 = p_105300; ({ const Value t265962[] = {Value(1.27), Value(0.89), Value(1.96), Value(0.72), TX(17362), G.INK20_5413, Value(0.01)}; invoke(t265961, NM(126), SITE(176125), t265962, uint32_t(7)); }); });
for (Walk t265963(listed({listed({Value(1.34), Value(1.24), Value(0.3), Value(0.22), TX(1738), Value(0.05)}), listed({Value(1.74), Value(1.3), Value(0.24), Value(0.3), TX(4228), Value((-0.04))}), listed({Value(2.75), Value(1.28), Value(0.34), Value(0.22), TX(17363), Value(0.03)}), listed({Value(1.38), Value(0.94), Value(0.42), Value(0.22), TX(17364), Value((-0.02))}), listed({Value(2.72), Value(0.95), Value(0.28), Value(0.28), TX(1738), Value((-0.05))})})); t265963.next();) { const Value t265964 = listOf(t265963.now()); Value a2_105302 = element(t265964, 0.0); Value y_105303 = element(t265964, 1.0); Value w_105304 = element(t265964, 2.0); Value h4_105305 = element(t265964, 3.0); Value c2_105306 = element(t265964, 4.0); Value r_105307 = element(t265964, 5.0);
(void)({ const Value t265965 = p_105300; ({ const Value t265966[] = {a2_105302, y_105303, Value(function(w20068, "", 1, {w_105304, h4_105305, c2_105306}, 2)), r_105307}; invoke(t265965, NM(431), SITE(176126), t265966, uint32_t(4)); }); });
}
return undefined;
}
// live 167902
Value w20076(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105317 = c.fn->held_()[0];  Value p_105318 = c[0]; Value t_105319 = c[1]; 
if (!truthy(get(q2_105317, NM(1734), SITE(176138)))) {
(void)({ const Value t266000[] = {p_105318, get(q2_105317, NM(846), SITE(176139)), Value(6.6), Value(1.0)}; call(G.auto_5427, undefined, t266000, uint32_t(4)); });
}
(void)({ const Value t266001[] = {p_105318, Value(1.9), ({ const Value t266002 = get(q2_105317, NM(49), SITE(176140)); truthy(t266002) ? t266002 : TX(15045); }), made(SHAPE(1044), {t_105319, TX(58)})}; call(G.man2_5423, undefined, t266001, uint32_t(4)); });
(void)({ const Value t266003[] = {p_105318, Value(3.1), TX(2880), made(SHAPE(2736), {add(t_105319, Value(2.0)), Value((-1.0)), TX(674), TX(623), TX(4073)})}; call(G.man2_5423, undefined, t266003, uint32_t(4)); });
return undefined;
}
// prace 168005
Value w20097(const Call& c) { Globals& G = *now_; (void)c;     Value q2_105366 = c[0]; 
Value la_105367 = ({ const Value t266098[] = {get(q2_105366, NM(846), SITE(176183))}; call(G.long3_5425, undefined, t266098, uint32_t(1)); }); Value lb_105368 = ({ const Value t266099[] = {get(q2_105366, NM(3252), SITE(176184))}; call(G.long3_5425, undefined, t266099, uint32_t(1)); }); double w_105369 = Jmax(11.5, num(add(add(la_105367, Value(Jmin(num(lb_105368), 5.0))), Value(3.4)))); double a2_105370 = (0.3 + (num(la_105367) / 2.0)); Value b_105371 = ({ Value t266100 = add(la_105367, Value(2.9)); add(t266100, Value((num(lb_105368) / 2.0))); });
return made(SHAPE(2740), {Value(w_105369), Value(7.8), listed({Value(150.0), Value(146.0), Value(158.0)}), ({ const Value t266101 = G.UNDER4_5440; ({ const Value t266102[] = {Value(function(w20098, "", 1, {Value(w_105369)}, 2))}; invoke(t266101, NM(16), SITE(176185), t266102, uint32_t(1)); }); }), listed({listed({Value(0.2), TX(4416), Value((-10.0)), Value(0.6)}), listed({Value(0.5), TX(14113), Value((-6.0)), Value(0.3)}), listed({Value(2.2), TX(14114), Value((-8.0)), Value(0.3)}), listed({Value(6.0), TX(4408), Value((-4.0)), Value(0.6)})}), Value(function(w20099, "back", 3, {la_105367, lb_105368}, 2)), Value(function(w20100, "live", 2, {q2_105366, Value(a2_105370), b_105371, la_105367}, 2))});
}
// function 168565
Value w20190(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105613 = c[0]; 
(void)({ const Value t266844 = p2_105613; ({ const Value t266845[] = {Value((-0.03)), Value(0.0), Value(0.06), Value(0.1), TX(4677), G.INK20_5413, Value(0.01)}; invoke(t266844, NM(126), SITE(176457), t266845, uint32_t(7)); }); });
(void)({ const Value t266846 = p2_105613; ({ const Value t266847[] = {Value((-0.03)), Value(0.09), Value(0.06), Value(0.03), TX(4163), G.INK20_5413, Value(0.008)}; invoke(t266846, NM(126), SITE(176458), t266847, uint32_t(7)); }); });
return undefined;
}
// function 168687
Value w20209(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105661 = c[0]; 
(void)({ const Value t266996 = p2_105661; ({ const Value t266997[] = {TX(17490), TX(17491), G.INK20_5413, Value(0.01)}; invoke(t266996, NM(217), SITE(176514), t266997, uint32_t(4)); }); });
(void)({ const Value t266998 = p2_105661; ({ const Value t266999[] = {Value((-0.06)), Value(0.03), Value(0.05), Value(0.05), TX(4163), G.INK20_5413, Value(0.008)}; invoke(t266998, NM(126), SITE(176515), t266999, uint32_t(7)); }); });
(void)({ const Value t267000 = p2_105661; ({ const Value t267001[] = {Value(0.04), Value(0.06), Value(0.03), TX(4163), G.INK20_5413, Value(0.008)}; invoke(t267000, NM(112), SITE(176516), t267001, uint32_t(6)); }); });
return undefined;
}
// tower5 169246
Value w20269(const Call& c) { (void)c;     Value p_105890 = c[0]; Value a2_105891 = c[1]; Value y_105892 = c[2]; Value s2_105893 = c[3]; Value t267442 = c[4]; if (t267442.undef()) t267442 = Value(object()); Value o_105894 = t267442; 
return ({ const Value t267443 = p_105890; ({ const Value t267444[] = {a2_105891, y_105892, Value(function(w20270, "", 1, {o_105894}, 2)), Value(0.0), s2_105893}; invoke(t267443, NM(431), SITE(176798), t267444, uint32_t(5)); }); });
}
// function 169348
Value w20286(const Call& c) { Globals& G = *now_; (void)c;     Value __105977 = c[0]; Value i_105978 = c[1]; 
return listed({Value(({ double t267635 = (3.05 + (0.012 * num(({ const Value t267634[] = {Value((num(i_105978) * 1.7))}; call(G.sin11_5471, undefined, t267634, uint32_t(1)); })))); (t267635 - (0.2 * Jpow((num(i_105978) / 60.0), 2.0))); })), Value((1.25 - (num(i_105978) * 0.021)))});
}
// live 169591
Value w20331(const Call& c) { Globals& G = *now_; (void)c;     Value p_106084 = c[0]; Value t_106085 = c[1]; Value q2_106086 = c[2]; 
if (equal(get(q2_106086, NM(919), SITE(177056)), TX(663))) {
(void)({ const Value t267944[] = {p_106084, Value(0.56), Value(0.03), TX(4073), Value(0.9)}; call(G.MUG_5528, undefined, t267944, uint32_t(5)); });
}
if (equal(get(q2_106086, NM(919), SITE(177057)), TX(662))) {
{
(void)({ const Value t267945 = p_106084; ({ const Value t267946[] = {Value(0.095), Value(0.183), Value(0.05), Value(0.0145), TX(17600), G.INK21_5468, Value(0.003), Value(0.001)}; invoke(t267945, NM(126), SITE(177058), t267946, uint32_t(8)); }); });
(void)({ const Value t267947 = p_106084; ({ const Value t267948[] = {Value(0.103), Value(0.183), Value(0.018), Value(0.0145), TX(4480), Value(0.0)}; invoke(t267947, NM(126), SITE(177059), t267948, uint32_t(6)); }); });
}
}
return undefined;
}
// function 169615
Value w20335(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106096 = c[0]; 
(void)({ const Value t267990 = p2_106096; ({ const Value t267991[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.19), TX(16866), G.INK21_5468, Value(0.002), Value(0.0015)}; invoke(t267990, NM(126), SITE(177079), t267991, uint32_t(8)); }); });
(void)({ const Value t267992[] = {p2_106096, TX(17660), Value(0.02), Value(0.155), Value(0.016), TX(17641)}; call(G.hand5_5512, undefined, t267992, uint32_t(6)); });
{ double i_106097 = 0.0;
for (; (i_106097 < 5.0); (i_106097 = (i_106097 + 1.0))) {
(void)({ const Value t267994 = p2_106096; ({ const Value t267995[] = {Value(0.02), Value((0.125 - (i_106097 * 0.022))), Value((0.25 - (0.06 * num(({ const Value t267996[] = {Value(i_106097), Value(1.0)}; call(G.hash_226, undefined, t267996, uint32_t(2)); }))))), Value(0.003), TX(17661), Value(0.0)}; invoke(t267994, NM(126), SITE(177080), t267995, uint32_t(6)); }); });
} }
(void)({ const Value t267997[] = {p2_106096, Value(0.15), Value(0.178), TX(17276)}; call(G.magnet_5513, undefined, t267997, uint32_t(4)); });
return undefined;
}
// over 170359
Value w20463(const Call& c) { (void)c;     Value p_106398 = c[0]; 
for (Walk t269020(listed({Value(2.6), Value(5.0)})); t269020.next();) { Value a2_106399 = t269020.now();
{
(void)({ const Value t269021 = p_106398; ({ const Value t269022[] = {listed({listed({a2_106399, Value(5.0)}), listed({a2_106399, Value(2.62)})}), TX(5574), Value(0.015)}; invoke(t269021, NM(183), SITE(177503), t269022, uint32_t(3)); }); });
(void)({ const Value t269023 = p_106398; ({ const Value t269024[] = {listed({listed({Value((num(a2_106399) - 0.25)), Value(2.48)}), listed({add(a2_106399, Value(0.25)), Value(2.48)}), listed({add(a2_106399, Value(0.11)), Value(2.66)}), listed({Value((num(a2_106399) - 0.11)), Value(2.66)})}), TX(16859)}; invoke(t269023, NM(221), SITE(177504), t269024, uint32_t(2)); }); });
(void)({ const Value t269025 = p_106398; ({ const Value t269026[] = {a2_106399, Value(2.46), Value(0.5), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.8)}; invoke(t269025, NM(314), SITE(177505), t269026, uint32_t(5)); }); });
}
}
return undefined;
}
// paper 170604
Value w20509(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106546 = c[0]; 
return ({ const Value t269321[] = {Value(0.5), Value(0.0), Value(function(w20510, "", 3, {}, 2)), made(SHAPE(2825), {listed({Value(236.0), Value(228.0), Value(212.0)}), (equal(get(q2_106546, NM(919), SITE(177653)), TX(1229)) ? listed({listed({Value(0.3), TX(693), Value((-8.0)), Value(0.5)})}) : listed({listed({Value(0.4), TX(693), Value((-10.0)), Value(0.5)})})), Value(function(w20512, "live", 3, {}, 2))})}; call(G.FLAT2_5511, undefined, t269321, uint32_t(4)); });
}
// live 171238
Value w20645(const Call& c) { Globals& G = *now_; (void)c;     Value p_106976 = c[0]; Value t_106977 = c[1]; Value q3_106978 = c[2]; 
double y_106979 = (num(get(q3_106978, NM(200), SITE(178137))) / 2.0);
(void)({ const Value t270351 = p_106976; ({ const Value t270352[] = {Value(0.28), Value(y_106979), Value(function(w20646, "", 1, {}, 2)), Value((0.03 + (0.01 * num(({ const Value t270353[] = {Value((num(t_106977) * 0.8))}; call(G.sin11_5471, undefined, t270353, uint32_t(1)); })))))}; invoke(t270351, NM(431), SITE(178138), t270352, uint32_t(4)); }); });
(void)f5993(p_106976, TX(4712), Value(0.06), Value((y_106979 - 0.1)), Value(0.35), 0.85, get(G.CUFF_5520, NM(2002), SITE(178139)));
(void)f5993(p_106976, TX(4712), Value(0.5), Value((y_106979 - 0.08)), Value(0.3), 0.85, ({ Obj* t270354 = object(2); copyInto(t270354, get(G.CUFF_5520, NM(2002), SITE(178140))); t270354->put(NM(114), Value((-1.0))); Value{t270354}; }));
return undefined;
}
// function 171561
Value w20690(const Call& c) { (void)c;     Value q2_107114 = c[0]; 
return ({ const Value t270833 = element(q2_107114, 0.0); !truthy(t270833) ? t270833 : Value(!equal(element(q2_107114, 0.0), TX(1392))); });
}
// hint 172161
Value w20791(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value t_107282 = ({ Arr* t271706 = array(2); t271706->push(get(self, NM(77), SITE(179571))); spread(t271706, get(self, NM(53), SITE(179572))); const Value t271706r = call(G.hint_6830, undefined, t271706->a, uint32_t(t271706->n)); keep(t271706); t271706r; });
return (truthy(t_107282) ? glue({TX(18161), ({ const Value t271707[] = {t_107282}; call(G.h3_5544, undefined, t271707, uint32_t(1)); }), TX(2649)}) : TX(2));
}
// function 172307
Value w20856(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value keys4_107424 = c.fn->held_()[0]; const Value c2_107421 = c.fn->held_()[1]; const bool shift_107427 = truthy(c.fn->held_()[2]);  const Value t272203 = listOf(c[0]); Value n3_107431 = element(t272203, 0.0); Value t_107432 = element(t272203, 1.0); 
return glue({TX(18092), (truthy(keys4_107424) ? TX(2) : ({ const Value t272204 = self; ({ const Value t272205[] = {n3_107431, c2_107421, Value(shift_107427)}; invoke(t272204, NM(4043), SITE(180059), t272205, uint32_t(3)); }); })), TX(2707), t_107432, TX(18236)});
}
// function 172351
Value w20885(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  Box* y_107494 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value l_107498 = c[0]; 
return glue({(truthy(({ const bool t272364 = ({ Value t272363 = get(l_107498, NM(8), SITE(180243)); !equal(t272363, y_107494->v); }); !t272364 ? Value(t272364) : (y_107494->v = get(l_107498, NM(8), SITE(180244))); })) ? glue({TX(18349), get(l_107498, NM(8), SITE(180242)), TX(2694)}) : TX(2)), TX(18350), get(l_107498, NM(135), SITE(180245)), TX(18351), get(l_107498, NM(4), SITE(180246)), TX(18352), ({ const Value t272365[] = {get(l_107498, NM(122), SITE(180247))}; call(G.h3_5544, undefined, t272365, uint32_t(1)); }), ({ const Value t272369 = ({ const Value t272367 = ({ const Value t272366[] = {get(get(self, NM(3526), SITE(180248)), NM(1519), SITE(180249)), get(self, NM(77), SITE(180250)), l_107498}; call(G.kept15_5282, undefined, t272366, uint32_t(3)); }); ({ const Value t272368[] = {Value(function(w20886, "", 1, {self}, 2))}; invoke(t272367, NM(16), SITE(180251), t272368, uint32_t(1)); }); }); ({ const Value t272370[] = {TX(2)}; invoke(t272369, NM(17), SITE(180252), t272370, uint32_t(1)); }); }), TX(18236)});
}
// function 172494
Value w20931(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107583 = c[0]; 
return ({ const Value t272710 = ({ const Value t272709 = ({ const Value t272708 = ({ Value t272707 = G.cars5_5562; element(t272707, get(c2_107583, NM(110), SITE(180549))); }); !truthy(t272708) ? t272708 : Value(less(get(c2_107583, NM(110), SITE(180550)), Value((-10.0)), 0)); }); !truthy(t272709) ? t272709 : Value(!truthy(get(c2_107583, NM(1929), SITE(180551)))); }); !truthy(t272710) ? t272710 : Value(!truthy(get(c2_107583, NM(1915), SITE(180552)))); });
}
// press2 173326
Value w20994(const Call& c) { (void)c;     Value el2_107676 = c[0]; Value down5_107677 = c[1]; Value up6_107678 = c[2]; Value out10_107679 = c[3]; Value t273229 = c[4]; if (t273229.undef()) t273229 = Value(function(w20995, "can5", 0, {out10_107679}, 2)); Value can5_107680 = t273229; 
Box* id_107681 = box(null); Box* r_107682 = box(null); Box* gone2_107683 = box(Value(false));

(void)({ const Value t273230 = el2_107676; ({ const Value t273231[] = {TX(4810), Value(function(w20997, "", 1, {el2_107676, Value(reinterpret_cast<uint64_t>(id_107681), 0), Value(reinterpret_cast<uint64_t>(gone2_107683), 0), Value(reinterpret_cast<uint64_t>(r_107682), 0), down5_107677}, 2))}; invoke(t273230, NM(2354), SITE(181040), t273231, uint32_t(2)); }); });
if (truthy(out10_107679)) {
(void)({ const Value t273232 = el2_107676; ({ const Value t273233[] = {TX(4811), Value(function(w20998, "", 1, {Value(reinterpret_cast<uint64_t>(id_107681), 0), can5_107680, Value(reinterpret_cast<uint64_t>(gone2_107683), 0), Value(reinterpret_cast<uint64_t>(r_107682), 0), el2_107676, out10_107679}, 2))}; invoke(t273232, NM(2354), SITE(181041), t273233, uint32_t(2)); }); });
}
for (Walk t273234(listed({TX(4812), TX(4813)})); t273234.next();) { Value n3_107693 = t273234.now();
(void)({ const Value t273235 = el2_107676; ({ const Value t273236[] = {n3_107693, Value(function(w21000, "", 1, {Value(reinterpret_cast<uint64_t>(id_107681), 0), out10_107679, n3_107693, Value(reinterpret_cast<uint64_t>(gone2_107683), 0), can5_107680, el2_107676, up6_107678}, 2))}; invoke(t273235, NM(2354), SITE(181042), t273236, uint32_t(2)); }); });
}
return undefined;
}
// function 173651
Value w21034(const Call& c) { (void)c;      
return Value(0.0);
}
// function 173734
Value w21049(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_5713 = Value(0.0));
(void)({ const Value t273557[] = {Value(false)}; call(G.power_5719, undefined, t273557, uint32_t(1)); });
return undefined;
}
// function 174263
Value w21174(const Call& c) { (void)c;     Value a2_107863 = c[0]; 
return element(a2_107863, 1.0);
}
// controls 174830
Value w21279(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(2908), {get(get(G.S36_5584, NM(2360), SITE(182469)), NM(12), SITE(182470)), get(get(G.S36_5584, NM(2360), SITE(182471)), NM(197), SITE(182472)), ({ const Value t274709 = get(G.S36_5584, NM(2366), SITE(182473)); truthy(t274709) ? t274709 : Value(Jmax(1.0, num(get(get(G.S36_5584, NM(2327), SITE(182474)), NM(82), SITE(182475))))); }), get(get(G.S36_5584, NM(2327), SITE(182476)), NM(48), SITE(182477)), get(get(G.S36_5584, NM(2327), SITE(182478)), NM(1452), SITE(182479)), (truthy(get(G.pad2_5854, NM(101), SITE(182494))) ? made(SHAPE(2909), {({ const Value t274710 = G.pad2_5854; ({ const Value t274711[] = {get(get(G.pad2_5854, NM(16), SITE(182480)), NM(1914), SITE(182481))}; invoke(t274710, NM(64), SITE(182482), t274711, uint32_t(1)); }); }), ({ const Value t274712 = G.pad2_5854; ({ const Value t274713[] = {get(get(G.pad2_5854, NM(16), SITE(182483)), NM(535), SITE(182484))}; invoke(t274712, NM(64), SITE(182485), t274713, uint32_t(1)); }); }), ({ const Value t274714 = G.pad2_5854; ({ const Value t274715[] = {get(get(G.pad2_5854, NM(16), SITE(182486)), NM(1866), SITE(182487))}; invoke(t274714, NM(64), SITE(182488), t274715, uint32_t(1)); }); }), ({ const Value t274716 = G.pad2_5854; ({ const Value t274717[] = {get(get(G.pad2_5854, NM(16), SITE(182489)), NM(635), SITE(182490))}; invoke(t274716, NM(64), SITE(182491), t274717, uint32_t(1)); }); })}) : (truthy(get(({ const Value t274718[] = {TX(18862)}; call(global(NM(4061), SITE(182492)), undefined, t274718, uint32_t(1)); }), NM(2365), SITE(182493))) ? made(SHAPE(2909), {TX(18845), TX(7895), TX(1641), TX(6725)}) : null))});
}
void endOf45() {}
extern const Place PLACES45[] = {{(const void*)f29, "built.js:16 edges"},
{(const void*)w168, "form.js:50 function"},
{(const void*)f243, "alpsview.js:106 P14"},
{(const void*)f251, "alpsview.js:170 r"},
{(const void*)w349, "road.js:146 function"},
{(const void*)w531, "figure.js:156 function"},
{(const void*)f554, "figure.js:199 thing"},
{(const void*)w575, "figure.js:208 cig"},
{(const void*)w582, "figure.js:208 bucket"},
{(const void*)w623, "figure.js:213 guitar"},
{(const void*)f807, "roadstop.js:32 boxes"},
{(const void*)f845, "restplace.js:22 slab2"}, {(const void*)w845, "restplace.js:22 slab2"},
{(const void*)f890, "restplace.js:81 board"},
{(const void*)g1040, "stationlocal.js:131 function"}, {(const void*)w1040, "stationlocal.js:131 function"},
{(const void*)w1137, "stationwild.js:30 function"},
{(const void*)g1154, "stationwild.js:36 function"}, {(const void*)w1154, "stationwild.js:36 function"},
{(const void*)g1242, "stationrest.js:10 trip"}, {(const void*)w1242, "stationrest.js:10 trip"},
{(const void*)f1244, "stationrest.js:16 pose3"},
{(const void*)g1289, "stationrest.js:63 function"}, {(const void*)w1289, "stationrest.js:63 function"},
{(const void*)w1339, "stationmoonrest.js:30 function"},
{(const void*)w1381, "stationplays.js:36 function"},
{(const void*)w1461, "stationmoon.js:35 function"},
{(const void*)f1519, "carlines.js:75 lean"},
{(const void*)f1564, "carpipes.js:41 plate"},
{(const void*)w1624, "carart.js:1300 function"},
{(const void*)w1846, "roadpaint.js:22 function"},
{(const void*)f2023, "roadview.js:369 dim12"},
{(const void*)f2046, "roadview.js:423 step4"},
{(const void*)f2205, "roadview.js:731 zOf2"},
{(const void*)w2304, "roadview.js:550 function"},
{(const void*)w2322, "roadview.js:693 function"},
{(const void*)w2470, "nevadaland.js:55 function"},
{(const void*)f2488, "nevadaland.js:90 dim12"},
{(const void*)f2491, "nevadaland.js:90 Yb"},
{(const void*)w2760, "asiaview.js:162 function"},
{(const void*)f2781, "asiaview.js:412 ok2"},
{(const void*)f2787, "asiaplaces.js:50 stupas"},
{(const void*)f2818, "asiaplaces.js:111 windows3"},
{(const void*)w2820, "asiaplaces.js:117 function"},
{(const void*)f2917, "floridaview.js:304 dress3"}, {(const void*)w2917, "floridaview.js:304 dress3"},
{(const void*)f2933, "floridaview.js:325 hotel2"}, {(const void*)w2933, "floridaview.js:325 hotel2"},
{(const void*)w3052, "mooncity.js:38 function"},
{(const void*)f3299, "moonlockview.js:121 lockPanels"},
{(const void*)w3310, "mooncars.js:31 function"},
{(const void*)w3415, "japankit.js:184 function"},
{(const void*)w3431, "japantokyo.js:58 function"},
{(const void*)f3477, "japantokyo.js:142 r"},
{(const void*)f3528, "japantokyo.js:222 dome2"},
{(const void*)f3572, "japansights.js:28 scramble"}, {(const void*)w3572, "japansights.js:28 scramble"},
{(const void*)f3674, "coarse.js:51 vines2"},
{(const void*)f3728, "portal.js:53 pt"},
{(const void*)f3776, "bridges.js:16 e"},
{(const void*)f3807, "fans.js:32 blob3"},
{(const void*)w3850, "sites.js:330 function"},
{(const void*)f3879, "mend.js:19 area5"},
{(const void*)f3916, "stop.js:75 parkedAt"},
{(const void*)f3948, "form3.js:74 rest2"},
{(const void*)w4001, "form3.js:120 function"},
{(const void*)f4041, "form3.js:169 drawn2"},
{(const void*)w4047, "form3.js:171 function"},
{(const void*)f4058, "form3.js:194 Y"},
{(const void*)w4083, "houses.js:28 body"},
{(const void*)f4097, "houses.js:41 at14"}, {(const void*)w4097, "houses.js:41 at14"},
{(const void*)f4152, "cast.js:51 L3"},
{(const void*)f4199, "meet.js:80 barrier"}, {(const void*)w4199, "meet.js:80 barrier"},
{(const void*)f4231, "meet.js:128 P14"},
{(const void*)f4254, "tokyo.js:24 mast4"},
{(const void*)w4461, "solid.js:75 f3"},
{(const void*)w4487, "solid.js:85 function"},
{(const void*)w4566, "traffic.js:35 bump2"},
{(const void*)f4588, "traffic.js:331 doors3"},
{(const void*)f4625, "tells.js:9 burn"},
{(const void*)f4628, "out.js:76 o"},
{(const void*)w4732, "crash.js:141 bag"},
{(const void*)w4789, "radio.js:23 function"},
{(const void*)f4827, "builder.js:82 luck"},
{(const void*)f4853, "builder.js:134 wonder"}, {(const void*)w4853, "builder.js:134 wonder"},
{(const void*)f4856, "builder.js:14 put6"},
{(const void*)w4882, "builder.js:38 function"},
{(const void*)w5003, "career.js:324 function"},
{(const void*)w5046, "career.js:424 function"},
{(const void*)w5107, "career.js:728 function"},
{(const void*)f5113, "career.js:741 go4"},
{(const void*)f5134, "career.js:807 x"},
{(const void*)w5149, "career.js:854 function"},
{(const void*)w5180, "career.js:923 function"},
{(const void*)f5220, "shopcal.js:7 page"},
{(const void*)w5438, "shopdrive.js:23 function"},
{(const void*)w5510, "shophome.js:59 function"},
{(const void*)w5567, "shopshed.js:119 shedV10"},
{(const void*)w5594, "shopshed.js:145 function"},
{(const void*)w5612, "shopshed.js:173 function"},
{(const void*)w5663, "shopshed.js:238 view"},
{(const void*)f5706, "shopshed.js:276 roll4"},
{(const void*)w5742, "shoppaint.js:31 at"},
{(const void*)f5743, "shoppaint.js:32 sheet10"}, {(const void*)w5743, "shoppaint.js:32 sheet10"},
{(const void*)f5748, "shoppaint.js:40 booth"},
{(const void*)w5818, "shopacts.js:91 function"},
{(const void*)w6065, "main.js:453 function"},
{(const void*)w6169, "draw.js:113 setCar"},
{(const void*)w6432, "dials2.js:431 max"},
{(const void*)w6503, "dials.js:118 labels"},
{(const void*)w6689, "dials.js:438 pos"},
{(const void*)w6764, "clocks.js:17 v"},
{(const void*)w6773, "clocks.js:27 V"},
{(const void*)f6872, "clocks.js:295 w"},
{(const void*)w6890, "report.js:7 function"},
{(const void*)w6948, "ready.js:22 function"},
{(const void*)f7012, "motion.js:125 thing2"},
{(const void*)w7026, "built.js:11 lookOf"},
{(const void*)w7032, "built.js:32 function"},
{(const void*)w7034, "townfolk.js:14 glowOf2"},
{(const void*)w7078, "mould.js:11 hush"},
{(const void*)w7178, "germanyview.js:87 PX0"},
{(const void*)f7189, "germanyview.js:92 h4"},
{(const void*)w7213, "germanchurches.js:20 draw"},
{(const void*)w7282, "germanydom.js:101 day"},
{(const void*)w7307, "alpsview.js:41 function"},
{(const void*)w7505, "germanyland.js:28 function"},
{(const void*)w7589, "germanyregions.js:53 species"},
{(const void*)w7669, "europe.js:17 valley"},
{(const void*)w7707, "roadfine.js:56 limb"},
{(const void*)w7717, "roadcars.js:23 PANES"},
{(const void*)w7754, "roadhorn.js:55 ask"},
{(const void*)w7778, "roadfast.js:13 wait"},
{(const void*)w7805, "roadfast.js:67 function"},
{(const void*)w7894, "roadroom.js:32 asphalt"},
{(const void*)w7978, "traffic.js:17 constructor"},
{(const void*)w8005, "traffic.js:64 over"},
{(const void*)w8207, "wildkin.js:92 function"},
{(const void*)w8223, "roadbeasts.js:34 ridge"},
{(const void*)w8284, "roadyard.js:14 verge"},
{(const void*)w8441, "stationlocal.js:26 function"},
{(const void*)w8451, "stationlocal.js:37 function"},
{(const void*)g8467, "stationrest.js:30 function"}, {(const void*)w8467, "stationrest.js:30 function"},
{(const void*)w8470, "stationrest.js:32 function"},
{(const void*)g8514, "stationplays.js:90 function"}, {(const void*)w8514, "stationplays.js:90 function"},
{(const void*)w8543, "stationplays.js:106 function"},
{(const void*)g8556, "stationplays.js:112 function"}, {(const void*)w8556, "stationplays.js:112 function"},
{(const void*)g8562, "stationplays.js:117 function"}, {(const void*)w8562, "stationplays.js:117 function"},
{(const void*)g8576, "stationplays.js:126 function"}, {(const void*)w8576, "stationplays.js:126 function"},
{(const void*)g8601, "stationlife.js:54 shop"}, {(const void*)w8601, "stationlife.js:54 shop"},
{(const void*)w8610, "stationlife.js:72 place"},
{(const void*)w8767, "stationlife.js:255 tripod"},
{(const void*)w8775, "stationlife.js:260 foldtable"},
{(const void*)w8809, "stationlife.js:266 dust"},
{(const void*)w8861, "roadherd.js:21 begin"},
{(const void*)w8877, "roadherd.js:63 function"},
{(const void*)w8944, "carpipes.js:32 round4"},
{(const void*)w9002, "carart.js:1336 function"},
{(const void*)w9007, "carart.js:1340 dress"},
{(const void*)w9067, "shopthings.js:1 jack"},
{(const void*)w9137, "roadage.js:86 make"},
{(const void*)w9187, "roadage.js:155 gaps"},
{(const void*)w9255, "cloudpaint.js:182 nlc"},
{(const void*)w9287, "clouds.js:146 work"},
{(const void*)w9313, "weather.js:89 news"},
{(const void*)w9314, "weather.js:91 line"},
{(const void*)w9330, "weather.js:185 tell"},
{(const void*)w9469, "weatherview.js:118 wake"},
{(const void*)w9500, "shopthings.js:28 p"},
{(const void*)w9534, "shopthings.js:92 hoist"},
{(const void*)w9563, "shopthings.js:118 function"},
{(const void*)w9613, "shopwrecks.js:71 warbird"},
{(const void*)w9621, "shopwrecks.js:78 function"},
{(const void*)w9885, "alpsvillage.js:16 function"},
{(const void*)w9888, "alpsvillage.js:16 function"},
{(const void*)w9897, "alpsvillage.js:30 runOf"},
{(const void*)w9949, "alpsland.js:25 share"},
{(const void*)w9984, "alpsregions.js:7 between2"},
{(const void*)w10022, "alpslittles.js:29 lungolago"},
{(const void*)w10092, "nevadaview.js:6 P24"},
{(const void*)w10127, "nevadaview.js:41 ocotillo"},
{(const void*)w10427, "nevadasights.js:57 tradepost"},
{(const void*)w10429, "nevadasights.js:57 function"},
{(const void*)w10480, "nevadasights.js:123 function"},
{(const void*)w10508, "nevadasights.js:155 haybarn"},
{(const void*)w10539, "nevadalittles.js:21 umbrella3"},
{(const void*)w10577, "nevadalittles.js:74 balloons"},
{(const void*)w10590, "nevadalittles.js:92 dogwalk"},
{(const void*)w10834, "africahouses.js:59 sacks"},
{(const void*)w10835, "africalittles.js:4 straight2"},
{(const void*)w10910, "africalittles.js:71 tyreman"},
{(const void*)w10996, "africaview.js:57 market"},
{(const void*)w11251, "asiaview.js:302 function"},
{(const void*)w11252, "asiaview.js:303 scoot"},
{(const void*)w11306, "asiaview.js:422 roof"},
{(const void*)w11327, "asiaplaces.js:30 groves2"},
{(const void*)w11366, "asiaplaces.js:189 glasshouses"},
{(const void*)f11448, "africaplaces.js:120 X"},
{(const void*)w11497, "africaplaces.js:174 seaweed"},
{(const void*)w11546, "africa.js:7 green2"},
{(const void*)w11589, "africa.js:92 species"},
{(const void*)w11771, "floridaview.js:63 share3"},
{(const void*)w11920, "floridaview.js:353 shop"},
{(const void*)w11926, "floridaview.js:359 B5"},
{(const void*)w11962, "floridaplaces.js:145 function"},
{(const void*)w11967, "floridaplaces.js:151 function"},
{(const void*)w11977, "floridaplaces.js:161 function"},
{(const void*)f12010, "floridaplaces.js:197 edge5"},
{(const void*)w12179, "florida.js:75 species"},
{(const void*)w12210, "moonlock.js:12 function"},
{(const void*)w12250, "moonstamp.js:5 css3"},
{(const void*)w12257, "moonstamp.js:15 area"},
{(const void*)w12464, "mooncity.js:241 may"},
{(const void*)w12506, "moonlockview.js:60 hexa"},
{(const void*)w12519, "moonlockview.js:118 mixc"},
{(const void*)w12725, "japankit.js:71 chigi"},
{(const void*)w12864, "japanplaces.js:33 koiriver"},
{(const void*)w12972, "japanlittles.js:57 honestystall"},
{(const void*)w13069, "japanlittles.js:150 tunercars"},
{(const void*)w13124, "japan.js:35 function"},
{(const void*)f13264, "rails.js:77 wheels2"},
{(const void*)w13355, "sites.js:108 tea"},
{(const void*)w13385, "sites.js:142 drums"},
{(const void*)w13416, "sites.js:194 build"},
{(const void*)w13432, "sites.js:229 function"},
{(const void*)w13593, "moon.js:89 function"},
{(const void*)f13775, "moon.js:224 quad2"},
{(const void*)w13821, "form3.js:100 flank3"},
{(const void*)w13830, "houses.js:4 key2"},
{(const void*)w13879, "loose.js:5 between3"},
{(const void*)w14075, "scene.js:153 structures"},
{(const void*)w14093, "scene.js:174 function"},
{(const void*)w14213, "scene.js:325 function"},
{(const void*)w14391, "traffic.js:182 nose"},
{(const void*)w14395, "traffic.js:190 lid"},
{(const void*)w14465, "traffic.js:293 face"},
{(const void*)w14485, "traffic.js:342 tape"},
{(const void*)w14691, "traffic.js:673 first"},
{(const void*)w14693, "traffic.js:673 nose"},
{(const void*)w14699, "eight.js:3 memo"},
{(const void*)w14760, "eight.js:565 dash"},
{(const void*)f14796, "young.js:17 h4"},
{(const void*)w14916, "street.js:165 rear"},
{(const void*)f14933, "street.js:318 p"},
{(const void*)w15126, "cars2.js:214 rear"},
{(const void*)w15133, "cars2.js:309 bonnet"},
{(const void*)f15234, "hoods.js:87 q2"},
{(const void*)w15246, "hoods.js:102 draw"},
{(const void*)w15254, "ends.js:4 function"},
{(const void*)w15288, "out.js:31 function"},
{(const void*)w15340, "maker.js:39 skyJob"},
{(const void*)w15353, "mirror.js:17 at"},
{(const void*)w15418, "moonview.js:23 function"},
{(const void*)w15567, "view.js:16 snowy"},
{(const void*)w15574, "view.js:18 function"},
{(const void*)w15577, "view.js:25 trail"},
{(const void*)w15879, "scene.js:15 ease9"},
{(const void*)w15913, "scene.js:141 sip"},
{(const void*)w15941, "scene.js:252 run5"},
{(const void*)w15952, "scene.js:270 constructor"},
{(const void*)w15985, "scene.js:394 function"},
{(const void*)w16009, "scene.js:516 laid"},
{(const void*)f16048, "scene.js:626 hand7"},
{(const void*)w16143, "ride.js:54 free"},
{(const void*)w16384, "crowd.js:251 hush"},
{(const void*)w16452, "surroundlife.js:40 function"},
{(const void*)w16488, "surroundlife.js:78 function"},
{(const void*)w16506, "surroundlife.js:97 function"},
{(const void*)w16532, "surroundlife.js:125 function"},
{(const void*)w16683, "surround.js:73 function"},
{(const void*)w16693, "surround.js:83 function"},
{(const void*)w16830, "surround.js:231 function"},
{(const void*)w16932, "station.js:145 function"},
{(const void*)w17014, "announcer.js:27 meet"},
{(const void*)w17109, "announcer.js:117 function"},
{(const void*)w17133, "stage.js:41 helps"},
{(const void*)f17252, "venue.js:108 day17"},
{(const void*)w17346, "roadaid.js:55 constructor"},
{(const void*)w17410, "tour.js:91 drink"},
{(const void*)w17473, "tour.js:232 function"},
{(const void*)w17601, "story.js:110 none"},
{(const void*)w17631, "story.js:163 log"},
{(const void*)w17635, "story.js:174 ask"},
{(const void*)w17662, "story.js:229 lines"},
{(const void*)w17677, "story.js:252 tease"},
{(const void*)w17752, "story.js:369 then"},
{(const void*)w17789, "story.js:435 only"},
{(const void*)w17864, "career.js:81 ride4"},
{(const void*)f17922, "career.js:240 mid5"},
{(const void*)w17962, "career.js:315 dealer"},
{(const void*)w17991, "career.js:407 function"},
{(const void*)w18049, "career.js:493 function"},
{(const void*)w18115, "career.js:554 function"},
{(const void*)w18134, "career.js:563 advertise"},
{(const void*)w18146, "career.js:578 gear"},
{(const void*)w18257, "career.js:907 function"},
{(const void*)w18297, "career.js:967 function"},
{(const void*)w18508, "shoprudy.js:59 lampOf2"},
{(const void*)w18656, "shopollie.js:1 weeks"},
{(const void*)w18693, "shopollie.js:77 cups"},
{(const void*)w18809, "shopollie.js:186 function"},
{(const void*)w18853, "shopdrive.js:1 LOW"},
{(const void*)w18873, "shopdrive.js:27 dim"},
{(const void*)w18876, "shopdrive.js:27 function"},
{(const void*)w18989, "shophome.js:122 function"},
{(const void*)w19110, "shopshed.js:98 hazy"},
{(const void*)w19199, "shopacts.js:169 function"},
{(const void*)w19276, "shoplife.js:36 function"},
{(const void*)w19278, "shoplife.js:36 function"},
{(const void*)w19287, "shoplife.js:38 function"},
{(const void*)w19304, "shoplife.js:45 at"},
{(const void*)w19393, "shopsound.js:33 function"},
{(const void*)w19430, "shop.js:30 function"},
{(const void*)w19516, "shop.js:112 function"},
{(const void*)w19520, "shop.js:116 function"},
{(const void*)w19532, "shopview.js:18 hold"},
{(const void*)w19543, "shopview.js:26 function"},
{(const void*)w19730, "firstplaces.js:86 lamps"},
{(const void*)w19780, "firstplaces.js:162 function"},
{(const void*)w19885, "firstevening.js:179 function"},
{(const void*)w19998, "lastweek.js:71 function"},
{(const void*)w20067, "weekcard.js:94 back"},
{(const void*)w20076, "weekcard.js:98 live"},
{(const void*)w20097, "weekcard.js:113 prace"},
{(const void*)w20190, "weekcard.js:175 function"},
{(const void*)w20209, "weekcard.js:186 function"},
{(const void*)w20269, "storyart.js:36 tower5"},
{(const void*)w20286, "storyart.js:56 function"},
{(const void*)w20331, "storyart.js:90 live"},
{(const void*)w20335, "storyart.js:92 function"},
{(const void*)w20463, "storyart.js:150 over"},
{(const void*)w20509, "storyart.js:183 paper"},
{(const void*)w20645, "storyart.js:229 live"},
{(const void*)w20690, "storyview.js:43 function"},
{(const void*)w20791, "careerview.js:150 hint"},
{(const void*)w20856, "careerview.js:224 function"},
{(const void*)w20885, "careerview.js:251 function"},
{(const void*)w20931, "main.js:21 function"},
{(const void*)w20994, "main.js:221 press2"},
{(const void*)w21034, "main.js:269 function"},
{(const void*)w21049, "main.js:281 function"},
{(const void*)w21174, "main.js:379 function"},
{(const void*)w21279, "main.js:479 controls"},
{(const void*)endOf45, nullptr}};
extern const size_t PLACED45 = sizeof PLACES45 / sizeof(Place);
