#include "game.hpp"
// bezierCurveTo 10297
Value w114(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  Box* cur_7791 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_7788 = c.fn->held_()[1]; Box* M7_7789 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* subs_7790 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value a2_7845 = c[0]; Value b_7846 = c[1]; Value d_7847 = c[2]; Value e_7848 = c[3]; Value x_7849 = c[4]; Value y_7850 = c[5]; 
Value o_7851 = ({ Value t1102; t1102 = ({ const Value t1103 = cur_7791->v; if (t1103.none()) goto L1101; element(t1103, (num(lengthOf(cur_7791->v, SITE(741))) - 1.0)); }); L1101: t1102; });
if (truthy(o_7851)) {
{
Value m3_7852 = f104(self, a2_7845, b_7846, M7_7789); Value q2_7853 = f104(self, d_7847, e_7848, M7_7789); Value z_7854 = f104(self, x_7849, y_7850, M7_7789);
if (({ Value t1104 = lengthOf(cur_7791->v, SITE(742)); less(t1104, Value(G.MOST3_379), 0); })) {
for (Walk t1105(listed({Value(0.25), Value(0.5), Value(0.75), Value(1.0)})); t1105.next();) { Value t_7855 = t1105.now();
(void)({ const Value t1106 = cur_7791->v; ({ const Value t1107[] = {({ const Value t1108 = listed({Value(0.0), Value(1.0)}); ({ const Value t1109[] = {Value(function(w115, "", 1, {t_7855, o_7851, m3_7852, q2_7853, z_7854}, 2))}; invoke(t1108, NM(16), SITE(743), t1109, uint32_t(1)); }); })}; invoke(t1106, NM(2), SITE(744), t1107, uint32_t(1)); }); });
}
} else {
(void)({ const double t1110 = 1.0; set(cur_7791->v, NM(218), Value(t1110), SITE(745)); t1110; });
}
(void)({ const double t1111 = 1.0; set(cur_7791->v, NM(15), Value(t1111), SITE(746)); t1111; });
}
} else {
(void)f105(self, x_7849, y_7850, Value(1.0), cur_7791, subs_7790, M7_7789);
}
(void)({ const Value t1112 = get(own8_7788, NM(213), SITE(747)); ({ const Value t1113[] = {self, a2_7845, b_7846, d_7847, e_7848, x_7849, y_7850}; invoke(t1112, NM(226), SITE(748), t1113, uint32_t(7)); }); });
return undefined;
}
// f0 12044
Value f194(double X_8579, Value PY_8570, Value land_8568) { 
return ({ const Value t2459[] = {({ const Value t2460 = land_8568; ({ const Value t2461[] = {Value(X_8579), Value(112.0)}; invoke(t2460, NM(53), SITE(1617), t2461, uint32_t(2)); }); }), Value(112.0)}; call(PY_8570, undefined, t2459, uint32_t(2)); });
}
// function 12062
Value w197(const Call& c) { (void)c;     Value p_8594 = c[0]; 
return element(p_8594, 1.0);
}
// X 13243
Value f233(Value a2_8877, Value x_8842, Value m3_8844) { 
return add(x_8842, Value((num(a2_8877) * num(m3_8844))));
}
// r 14927
Value f251(double n3_9021, Value world_9001, Box* i_9011) { Globals& G = *now_; 
return ({ const Value t3442[] = {get(world_9001, NM(106), SITE(2211)), Value((940.0 + n3_9021)), i_9011->v}; call(G.hash_224, undefined, t3442, uint32_t(3)); });
}
// function 19263
Value w332(const Call& c) { (void)c;   Box* top2_9501 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_9687 = c[0]; 
return Value(({ Value t4909 = get(q2_9687, NM(7), SITE(3062)); less(t4909, top2_9501->v, 0); }));
}
// function 19343
Value w348(const Call& c) { (void)c;   const double y_9737 = num(c.fn->held_()[0]);  Value t_9740 = c[0]; 
return Value((less(Value((y_9737 + 300.0)), element(t_9740, 0.0), 1) && less(Value((y_9737 - 300.0)), element(t_9740, 1.0), 0)));
}
// kind3 18999
Value f366(Value j_9813, Box* JOURNEYS_9424, Box* seed2_9420) { 
Value n3_9814 = lengthOf(JOURNEYS_9424->v, SITE(3163)); double b_9815 = std::floor((num(j_9813) / num(n3_9814))); Value l_9816 = f364(b_9815, JOURNEYS_9424, seed2_9420); Value last4_9817 = ({ Value t5016 = f364((b_9815 - 1.0), JOURNEYS_9424, seed2_9420); element(t5016, (num(n3_9814) - 1.0)); });
if ((less(n3_9814, Value(2.0), 1) && equal(element(l_9816, 0.0), last4_9817))) {
(void)({ const Value t5017 = listed({element(l_9816, 1.0), element(l_9816, 0.0)}); const Value t5018 = listOf(t5017); ({ const Value t5019 = element(t5018, 0.0); put(l_9816, Value(0.0), t5019); t5019; }); ({ const Value t5020 = element(t5018, 1.0); put(l_9816, Value(1.0), t5020); t5020; }); t5017; });
}
return element(l_9816, (num(j_9813) - (b_9815 * num(n3_9814))));
}
// disc 25174
Value f540(Value X_10904, Value Y_10905, Value R4_10906, Value col_10907, Value ink_10908, Box* few_10834, Value got_10835, Value c2_10808, bool big3_10821, Value line8_10818, double w_10815) { Globals& G = *now_; if (missing(ink_10908)) ink_10908 = Value(true); 
if (truthy(({ const Value t7371 = few_10834->v; !truthy(t7371) ? t7371 : Value(!truthy(ink_10908)); }))) {
return ({ ({ const Value t7372 = got_10835; ({ const Value t7373[] = {listed({listed({listed({X_10904, Y_10905})}), Value((2.0 * num(R4_10906))), col_10907, Value(false)})}; invoke(t7372, NM(2), SITE(5005), t7373, uint32_t(1)); }); }); undefined; });
}
(void)f527(got_10835, c2_10808, big3_10821, w_10815, line8_10818);
(void)({ const Value t7374 = c2_10808; invoke(t7374, NM(159), SITE(5006), nullptr, uint32_t(0)); });
(void)({ const Value t7375 = c2_10808; ({ const Value t7376[] = {X_10904, Y_10905, R4_10906, Value(0.0), Value(G.TAU15_843)}; invoke(t7375, NM(175), SITE(5007), t7376, uint32_t(5)); }); });
(void)({ const Value t7377 = col_10907; set(c2_10808, NM(25), t7377, SITE(5008)); t7377; });
(void)({ const Value t7378 = c2_10808; invoke(t7378, NM(161), SITE(5009), nullptr, uint32_t(0)); });
if (truthy(({ const Value t7379 = ink_10908; !truthy(t7379) ? t7379 : Value(big3_10821); }))) {
{
(void)({ const Value t7380 = line8_10818; set(c2_10808, NM(158), t7380, SITE(5010)); t7380; });
(void)({ const double t7381 = (0.7 * w_10815); set(c2_10808, NM(162), Value(t7381), SITE(5011)); t7381; });
(void)({ const Value t7382 = c2_10808; invoke(t7382, NM(163), SITE(5012), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w540(const Call& c) { (void)c; Box* few_10834 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value got_10835 = c.fn->held_()[1]; const Value c2_10808 = c.fn->held_()[2]; const bool big3_10821 = truthy(c.fn->held_()[3]); const Value line8_10818 = c.fn->held_()[4]; const double w_10815 = num(c.fn->held_()[5]); return Value(f540(c[0], c[1], c[2], c[3], c[4], few_10834, got_10835, c2_10808, big3_10821, line8_10818, w_10815)); }
// thing 25557
Value f554(Value K_10968, Value name_10969, Value R3_10970, bool far7_10971, Value L3_10972) { 
const Value t7715 = K_10968; needObject(t7715); Value c2_10973 = get(t7715, NM(128), SITE(5266)); Value w_10974 = get(t7715, NM(4), SITE(5267)); Value t_10975 = get(t7715, NM(122), SITE(5268)); Value tint4_10976 = get(t7715, NM(291), SITE(5269)); Value line8_10977 = get(t7715, NM(48), SITE(5270)); Value bone2_10978 = get(t7715, NM(643), SITE(5271)); Value area5_10979 = get(t7715, NM(245), SITE(5272)); Value disc_10980 = get(t7715, NM(231), SITE(5273)); Value S37_10981 = get(t7715, NM(598), SITE(5274)); Value o_10982 = get(t7715, NM(112), SITE(5275)); Value time_10983 = get(t7715, NM(123), SITE(5276)); const Value t7716 = listOf(R3_10970); Value x_10984 = element(t7716, 0.0); Value y_10985 = element(t7716, 1.0); Value it_10986 = ({ const Value t7717[] = {({ const Value t7718 = get(o_10982, NM(149), SITE(5277)); truthy(t7718) ? t7718 : TX(338); })}; call(tint4_10976, undefined, t7717, uint32_t(1)); });

Value T4_10990 = element(({ Obj* t7719 = object(92); t7719->put(NM(667), Value(function(w559, "lid", 0, {x_10984, y_10985, c2_10973, tint4_10976, o_10982, w_10974, line8_10977, area5_10979}, 2))); t7719->put(NM(668), Value(function(w561, "carton", 0, {x_10984, y_10985, it_10986, tint4_10976, area5_10979, S37_10981, c2_10973, w_10974, line8_10977}, 2))); t7719->put(NM(669), Value(function(w562, "pouch", 0, {area5_10979, x_10984, y_10985, it_10986, S37_10981, tint4_10976, c2_10973, w_10974, line8_10977}, 2))); t7719->put(NM(670), Value(function(w563, "foil", 0, {area5_10979, x_10984, y_10985, tint4_10976, it_10986, S37_10981, c2_10973, w_10974, line8_10977}, 2))); t7719->put(NM(671), Value(function(w564, "cup", 0, {x_10984, y_10985, tint4_10976, o_10982, area5_10979}, 2))); t7719->put(NM(672), Value(function(w565, "can", 0, {x_10984, y_10985, it_10986, area5_10979}, 2))); t7719->put(NM(673), Value(function(w566, "bottle", 0, {x_10984, y_10985, tint4_10976, o_10982, t_10975, c2_10973, w_10974, time_10983, S37_10981, area5_10979}, 2))); t7719->put(NM(674), Value(function(w567, "beer", 0, {x_10984, y_10985, tint4_10976, area5_10979}, 2))); t7719->put(NM(675), Value(function(w568, "cone", 0, {area5_10979, x_10984, y_10985, tint4_10976, disc_10980, o_10982}, 2))); t7719->put(NM(676), Value(function(w569, "bread", 0, {x_10984, y_10985, tint4_10976, area5_10979}, 2))); t7719->put(NM(677), Value(function(w570, "pretzel", 0, {tint4_10976, c2_10973, x_10984, y_10985}, 2))); t7719->put(NM(678), Value(function(w571, "banana", 0, {tint4_10976, c2_10973, x_10984, y_10985}, 2))); t7719->put(NM(679), Value(function(w572, "melon", 0, {area5_10979, x_10984, y_10985, tint4_10976}, 2))); t7719->put(NM(680), Value(function(w573, "bowl", 0, {area5_10979, x_10984, y_10985, tint4_10976}, 2))); t7719->put(NM(681), Value(function(w574, "corn", 0, {x_10984, y_10985, tint4_10976, area5_10979}, 2))); t7719->put(NM(682), Value(function(w575, "cig", 0, {x_10984, y_10985, tint4_10976, c2_10973, time_10983, disc_10980, line8_10977, w_10974}, 2))); t7719->put(NM(683), Value(function(w576, "phone", 0, {x_10984, y_10985, tint4_10976, area5_10979}, 2))); t7719->put(NM(684), Value(function(w577, "camera", 0, {x_10984, y_10985, tint4_10976, area5_10979}, 2))); t7719->put(NM(685), Value(function(w578, "binoc", 0, {x_10984, y_10985, tint4_10976, area5_10979}, 2))); t7719->put(NM(145), Value(function(w579, "bag", 0, {x_10984, y_10985, tint4_10976, o_10982, area5_10979, line8_10977, c2_10973, w_10974}, 2))); t7719->put(NM(686), Value(function(w580, "case", 0, {x_10984, y_10985, tint4_10976, o_10982, area5_10979, line8_10977, c2_10973, w_10974}, 2))); t7719->put(NM(687), Value(function(w581, "gascan", 0, {x_10984, y_10985, tint4_10976, area5_10979, line8_10977, c2_10973, w_10974}, 2))); t7719->put(NM(688), Value(function(w582, "bucket", 0, {area5_10979, x_10984, y_10985, tint4_10976, o_10982, line8_10977, c2_10973, w_10974}, 2))); t7719->put(NM(689), Value(function(w583, "ext", 0, {x_10984, y_10985, area5_10979, line8_10977, c2_10973, w_10974}, 2))); t7719->put(NM(690), Value(function(w584, "broom", 0, {x_10984, y_10985, tint4_10976, area5_10979, line8_10977, c2_10973, w_10974}, 2))); t7719->put(NM(691), Value(function(w585, "shovel", 0, {x_10984, y_10985, tint4_10976, area5_10979, line8_10977, c2_10973, w_10974}, 2))); t7719->put(NM(692), Value(function(w586, "rake", 0, {x_10984, y_10985, tint4_10976, line8_10977, c2_10973, w_10974}, 2))); t7719->put(NM(693), Value(function(w587, "squeegee", 0, {x_10984, y_10985, tint4_10976, line8_10977, c2_10973, w_10974}, 2))); t7719->put(NM(694), Value(function(w588, "rag", 0, {area5_10979, x_10984, y_10985, tint4_10976, o_10982}, 2))); t7719->put(NM(695), Value(function(w589, "hose", 0, {x_10984, y_10985, tint4_10976, c2_10973, w_10974, time_10983, line8_10977}, 2))); t7719->put(NM(696), Value(function(w590, "nozzle", 0, {x_10984, y_10985, tint4_10976, line8_10977, c2_10973, w_10974}, 2))); t7719->put(NM(148), Value(function(w591, "umbrella", 0, {x_10984, y_10985, S37_10981, tint4_10976, line8_10977, c2_10973, w_10974}, 2))); t7719->put(NM(16), Value(function(w592, "map", 0, {area5_10979, x_10984, y_10985, tint4_10976}, 2))); t7719->put(NM(697), Value(function(w593, "paper", 0, {x_10984, y_10985, tint4_10976, area5_10979}, 2))); t7719->put(NM(698), Value(function(w594, "book", 0, {x_10984, y_10985, it_10986, area5_10979}, 2))); t7719->put(NM(699), Value(function(w595, "pistol", 0, {x_10984, y_10985, tint4_10976, line8_10977, c2_10973, w_10974}, 2))); t7719->put(NM(700), Value(function(w596, "loot", 0, {disc_10980, x_10984, y_10985, tint4_10976, line8_10977, c2_10973, w_10974}, 2))); t7719->put(NM(701), Value(function(w597, "cash", 0, {x_10984, y_10985, tint4_10976, area5_10979}, 2))); t7719->put(NM(702), Value(function(w598, "sticks", 0, {L3_10972, x_10984, y_10985, tint4_10976, line8_10977, c2_10973, w_10974}, 2))); t7719->put(NM(703), Value(function(w599, "skis", 0, {S37_10981, tint4_10976, line8_10977, c2_10973, w_10974}, 2))); t7719->put(NM(704), Value(function(w600, "stick", 0, {x_10984, y_10985, tint4_10976, line8_10977, c2_10973, w_10974}, 2))); t7719->put(NM(705), Value(function(w601, "cane", 0, {x_10984, y_10985, tint4_10976, line8_10977, c2_10973, w_10974}, 2))); t7719->put(NM(706), Value(function(w602, "ball", 0, {disc_10980, x_10984, y_10985, tint4_10976, o_10982}, 2))); t7719->put(NM(707), Value(function(w603, "bigball", 0, {disc_10980, x_10984, y_10985, it_10986}, 2))); t7719->put(NM(708), Value(function(w604, "club", 0, {K_10968, x_10984, y_10985, tint4_10976, line8_10977, c2_10973, w_10974}, 2))); t7719->put(NM(709), Value(function(w605, "balloon", 0, {time_10983, x_10984, y_10985, c2_10973, it_10986, tint4_10976, line8_10977, w_10974}, 2))); t7719->put(NM(710), Value(function(w606, "flowers", 0, {x_10984, y_10985, tint4_10976, disc_10980, line8_10977, c2_10973, w_10974}, 2))); t7719->put(NM(711), Value(function(w607, "fish", 0, {c2_10973, x_10984, y_10985, tint4_10976, area5_10979}, 2))); t7719->put(NM(712), Value(function(w608, "rod", 0, {x_10984, y_10985, tint4_10976, line8_10977, c2_10973, w_10974}, 2))); t7719->put(NM(713), Value(function(w609, "handfan", 0, {area5_10979, x_10984, y_10985, it_10986}, 2))); t7719->put(NM(714), Value(function(w610, "hammer", 0, {x_10984, y_10985, tint4_10976, line8_10977, c2_10973, w_10974}, 2))); t7719->put(NM(715), Value(function(w611, "wrench", 0, {x_10984, y_10985, tint4_10976, line8_10977, c2_10973, w_10974}, 2))); t7719->put(NM(716), Value(function(w612, "ratchet", 0, {x_10984, y_10985, tint4_10976, disc_10980, line8_10977, c2_10973, w_10974}, 2))); t7719->put(NM(717), Value(function(w613, "grinder", 0, {bone2_10978, x_10984, y_10985, tint4_10976, disc_10980, line8_10977, c2_10973, w_10974}, 2))); t7719->put(NM(718), Value(function(w614, "torch", 0, {x_10984, y_10985, tint4_10976, c2_10973, area5_10979, line8_10977, w_10974}, 2))); t7719->put(NM(719), Value(function(w615, "jack", 0, {x_10984, y_10985, tint4_10976, line8_10977, c2_10973, w_10974}, 2))); t7719->put(NM(720), Value(function(w616, "knife", 0, {x_10984, y_10985, tint4_10976, line8_10977, c2_10973, w_10974}, 2))); t7719->put(NM(721), Value(function(w617, "cuffs", 0, {disc_10980, x_10984, y_10985, tint4_10976}, 2))); t7719->put(NM(722), Value(function(w618, "ticket", 0, {x_10984, y_10985, tint4_10976, area5_10979}, 2))); t7719->put(NM(723), Value(function(w619, "mic", 0, {x_10984, y_10985, tint4_10976, disc_10980, line8_10977, c2_10973, w_10974}, 2))); t7719->put(NM(143), Value(function(w620, "hat", 0, {area5_10979, x_10984, y_10985, tint4_10976, o_10982}, 2))); t7719->put(NM(724), Value(function(w621, "tray", 0, {x_10984, y_10985, tint4_10976, area5_10979}, 2))); t7719->put(NM(725), Value(function(w622, "basket", 0, {area5_10979, x_10984, y_10985, tint4_10976, disc_10980}, 2))); t7719->put(NM(726), Value(function(w623, "guitar", 0, {S37_10981, L3_10972, tint4_10976, disc_10980, o_10982, line8_10977, c2_10973, w_10974}, 2))); t7719->put(NM(727), Value(function(w624, "accordion", 0, {S37_10981, L3_10972, tint4_10976, area5_10979}, 2))); t7719->put(NM(728), Value(function(w625, "fiddle", 0, {S37_10981, L3_10972, tint4_10976, disc_10980, x_10984, y_10985, line8_10977, c2_10973, w_10974}, 2))); t7719->put(NM(729), Value(function(w626, "trumpet", 0, {S37_10981, tint4_10976, area5_10979, line8_10977, c2_10973, w_10974}, 2))); t7719->put(NM(730), Value(function(w627, "flute", 0, {S37_10981, tint4_10976, line8_10977, c2_10973, w_10974}, 2))); t7719->put(NM(731), Value(function(w628, "harp", 0, {S37_10981, tint4_10976, area5_10979}, 2))); t7719->put(NM(732), Value(function(w629, "gun", 0, {x_10984, y_10985, tint4_10976, it_10986, line8_10977, c2_10973, w_10974, area5_10979}, 2))); t7719->put(NM(733), Value(function(w630, "spraygun", 0, {x_10984, y_10985, tint4_10976, area5_10979, it_10986, line8_10977, c2_10973, w_10974}, 2))); t7719->put(NM(734), Value(function(w631, "stinger", 0, {x_10984, y_10985, tint4_10976, line8_10977, c2_10973, w_10974}, 2))); t7719->put(NM(573), Value(function(w632, "bar", 0, {x_10984, y_10985, tint4_10976, line8_10977, c2_10973, w_10974}, 2))); t7719->put(NM(735), Value(function(w633, "probe", 0, {x_10984, y_10985, tint4_10976, disc_10980, it_10986, line8_10977, c2_10973, w_10974}, 2))); t7719->put(NM(736), Value(function(w634, "pad", 0, {x_10984, y_10985, tint4_10976, area5_10979}, 2))); t7719->put(NM(737), Value(function(w635, "plug", 0, {x_10984, y_10985, tint4_10976, line8_10977, c2_10973, w_10974}, 2))); t7719->put(NM(738), Value(function(w636, "pan", 0, {tint4_10976, area5_10979, line8_10977, c2_10973, w_10974}, 2))); t7719->put(NM(739), Value(function(w637, "gongs", 0, {tint4_10976, disc_10980, line8_10977, c2_10973, w_10974, area5_10979}, 2))); t7719->put(NM(740), Value(function(w638, "pipe", 0, {x_10984, y_10985, tint4_10976, line8_10977, c2_10973, w_10974}, 2))); t7719->put(NM(731), Value(function(w639, "harp", 0, {x_10984, y_10985, tint4_10976, area5_10979}, 2))); t7719->put(NM(741), Value(function(w640, "drum", 0, {area5_10979, tint4_10976}, 2))); t7719->put(NM(82), Value(function(w641, "box", 0, {S37_10981, y_10985, tint4_10976, o_10982, area5_10979}, 2))); t7719->put(NM(742), Value(function(w642, "crate", 0, {S37_10981, y_10985, tint4_10976, disc_10980, o_10982, area5_10979}, 2))); t7719->put(NM(743), Value(function(w643, "baby", 0, {bone2_10978, x_10984, y_10985, tint4_10976, o_10982, disc_10980}, 2))); t7719->put(NM(744), Value(function(w644, "case2", 0, {S37_10981, y_10985, tint4_10976, area5_10979}, 2))); t7719->put(NM(745), Value(function(w645, "sack", 0, {c2_10973, S37_10981, tint4_10976, w_10974, line8_10977}, 2))); t7719->put(NM(703), Value(function(w646, "skis", 0, {x_10984, y_10985, it_10986, tint4_10976, line8_10977, c2_10973, w_10974}, 2))); t7719->put(NM(746), Value(function(w647, "surf", 0, {c2_10973, x_10984, y_10985, it_10986, line8_10977, w_10974}, 2))); t7719->put(NM(747), Value(function(w648, "tyre", 0, {disc_10980, x_10984, y_10985, tint4_10976}, 2))); t7719->put(NM(748), Value(function(w649, "headload", 0, {area5_10979, S37_10981, tint4_10976, disc_10980}, 2))); t7719->put(NM(749), Value(function(w650, "jerry", 0, {S37_10981, tint4_10976, area5_10979}, 2))); t7719->put(NM(750), Value(function(w651, "balls", 0, {time_10983, disc_10980, S37_10981, tint4_10976}, 2))); Value{t7719}; }), name_10969);
(void)({ Value t7721; t7721 = ({ const Value t7722 = T4_10990; if (t7722.none()) goto L7720; call(t7722, undefined, nullptr, uint32_t(0)); }); L7720: t7721; });
return undefined;
}
// accordion 25840
Value w624(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_10981 = c.fn->held_()[0]; const Value L3_10972 = c.fn->held_()[1]; const Value tint4_10976 = c.fn->held_()[2]; const Value area5_10979 = c.fn->held_()[3];   
Value a2_11038 = listed({add(element(S37_10981, 0.0), Value(0.06)), Value((num(element(S37_10981, 1.0)) - 0.44))}); Value W8_11039 = ({ const Value t8047[] = {Value(0.18), Value(({ Value t8048 = element(L3_10972, 0.0); (num(t8048) - num(element(a2_11038, 0.0))); }))}; call(G.max2_847, undefined, t8047, uint32_t(2)); });
{ double i_11040 = 0.0;
for (; (i_11040 < 5.0); (i_11040 = (i_11040 + 1.0))) {
(void)({ Value t8053 = ({ Value t8051 = add(element(a2_11038, 0.0), Value(0.06)); add(t8051, Value((({ double t8050 = i_11040; (t8050 * (num(W8_11039) - 0.06)); }) / 5.0))); }); Value t8054 = add(element(a2_11038, 1.0), Value(0.02)); double t8055 = ((num(W8_11039) - 0.06) / 5.0); f555(t8053, t8054, t8055, 0.3, ({ const Value t8052[] = {(truthy(double(i32(i_11040) & i32(1.0))) ? TX(412) : TX(413))}; call(tint4_10976, undefined, t8052, uint32_t(1)); }), Value(false), area5_10979); });
} }
(void)({ Value t8057 = element(a2_11038, 0.0); Value t8058 = element(a2_11038, 1.0); f555(t8057, t8058, 0.08, 0.34, ({ const Value t8056[] = {TX(75)}; call(tint4_10976, undefined, t8056, uint32_t(1)); }), undefined, area5_10979); });
(void)({ Value t8060 = add(element(a2_11038, 0.0), W8_11039); Value t8061 = element(a2_11038, 1.0); f555(t8060, t8061, 0.08, 0.34, ({ const Value t8059[] = {TX(75)}; call(tint4_10976, undefined, t8059, uint32_t(1)); }), undefined, area5_10979); });
return undefined;
}
// go4 27994
Value f714(double off3_11688, double S37_11689, double up6_11690, Value going2_11659, Value f3_11676, double ph_11658) { Globals& G = *now_; 
if (!truthy(going2_11659)) {
return listed({Value((truthy(f3_11676) ? 0.05 : (-0.02))), Value(0.0)});
}
double p_11691 = Jmod((ph_11658 + off3_11688), 1.0); double d_11692 = 0.62;
if ((p_11691 < d_11692)) {
return listed({Value((S37_11689 * (1.0 - ((2.0 * p_11691) / d_11692)))), Value(0.0)});
}
double u_11693 = ((p_11691 - d_11692) / (1.0 - d_11692)); double v_11694 = ((u_11693 * u_11693) * (3.0 - (2.0 * u_11693)));
return listed({Value((S37_11689 * ((-1.0) + (2.0 * v_11694)))), Value((up6_11690 * Jpow(num(({ const Value t10804[] = {Value((u_11693 * num(G.PI5_923)))}; call(G.sin4_918, undefined, t10804, uint32_t(1)); })), 1.2)))});
}
// poly 30195
Value w814(const Call& c) { (void)c; Value self = c.self;  const Value c2_12407 = c.fn->held_()[0]; const Value css12_12409 = c.fn->held_()[1]; const Value ink_12405 = c.fn->held_()[2];  Value p_12432 = c[0]; Value fill_12433 = c[1]; Value t12802 = c[2]; if (t12802.undef()) t12802 = Value(true); Value stroke_12434 = t12802; Value t12803 = c[3]; if (t12803.undef()) t12803 = Value(1.0); Value al_12435 = t12803; 
(void)({ const Value t12804 = c2_12407; invoke(t12804, NM(159), SITE(8201), nullptr, uint32_t(0)); });
(void)({ const Value t12805 = p_12432; ({ const Value t12806[] = {Value(function(w815, "", 2, {c2_12407, self}, 2))}; invoke(t12805, NM(21), SITE(8202), t12806, uint32_t(1)); }); });
(void)({ const Value t12807 = c2_12407; invoke(t12807, NM(164), SITE(8203), nullptr, uint32_t(0)); });
if (truthy(fill_12433)) {
{
(void)({ const Value t12809 = ({ const Value t12808[] = {fill_12433, al_12435}; call(css12_12409, undefined, t12808, uint32_t(2)); }); set(c2_12407, NM(25), t12809, SITE(8204)); t12809; });
(void)({ const Value t12810 = c2_12407; invoke(t12810, NM(161), SITE(8205), nullptr, uint32_t(0)); });
}
}
if (truthy(stroke_12434)) {
{
(void)({ const Value t12811 = ink_12405; set(c2_12407, NM(158), t12811, SITE(8206)); t12811; });
(void)({ const double t12812 = 1.0; set(c2_12407, NM(162), Value(t12812), SITE(8207)); t12812; });
(void)({ const Value t12813 = c2_12407; invoke(t12813, NM(163), SITE(8208), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 31575
Value w918(const Call& c) { (void)c;   const Value S37_12898 = c.fn->held_()[0];  Value a2_12905 = c[0]; 
Value p_12906 = ({ const Value t14285 = S37_12898; ({ const Value t14286[] = {TX(763), TX(731), TX(941), TX(674), TX(58), TX(762)}; invoke(t14285, NM(917), SITE(9070), t14286, uint32_t(6)); }); });
return ({ const Value t14287 = a2_12905; ({ const Value t14288[] = {p_12906, ({ const Value t14289 = S37_12898; ({ const Value t14290[] = {Value(3.0), Value(7.0)}; invoke(t14289, NM(115), SITE(9071), t14290, uint32_t(2)); }); }), made(SHAPE(104), {(equal(p_12906, TX(763)) ? TX(764) : (equal(p_12906, TX(674)) ? TX(623) : ({ 0.0; undefined; })))})}; invoke(t14287, NM(920), SITE(9072), t14288, uint32_t(3)); }); });
}
// function 32127
Value w1018(const Call& c) { (void)c;     Value a2_13104 = c[0]; 
return ({ const Value t15448 = a2_13104; ({ const Value t15449[] = {Value(1.0)}; invoke(t15448, NM(922), SITE(9870), t15449, uint32_t(1)); }); });
}
// function 32132
Value w1021(const Call& c) { (void)c;   const Value S37_13105 = c.fn->held_()[0];  Value a2_13108 = c[0]; Value i_13109 = c[1]; 
return ({ const Value t15469 = a2_13108; ({ const Value t15470[] = {Value(({ double t15471 = (num(get(S37_13105, NM(7), SITE(9880))) - 1.4); (t15471 + (num(i_13109) * 1.4)); })), get(S37_13105, NM(108), SITE(9881))}; invoke(t15469, NM(916), SITE(9882), t15470, uint32_t(2)); }); });
}
// function 32300
static Sleeper g1050(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13167 = c[0]; 
Value s2_13168 = ({ const Value t15830 = S37_13167; ({ const Value t15831[] = {TX(12), TX(9)}; invoke(t15830, NM(917), SITE(10138), t15831, uint32_t(2)); }); }); Value a2_13169 = ({ const Value t15832 = S37_13167; ({ const Value t15833[] = {TX(886), s2_13168}; invoke(t15832, NM(918), SITE(10139), t15833, uint32_t(2)); }); });
(void)({ const Value t15834 = TX(868); set(a2_13169, NM(57), t15834, SITE(10140)); t15834; });
(void)({ const Value t15836 = ({ const Value t15835 = TX(780); set(a2_13169, NM(113), t15835, SITE(10141)); t15835; }); set(a2_13169, NM(458), t15836, SITE(10142)); t15836; });
(void)({ const Value t15839 = ({ const Value t15837 = S37_13167; ({ const Value t15838[] = {TX(430), TX(713), TX(1045)}; invoke(t15837, NM(917), SITE(10143), t15838, uint32_t(3)); }); }); set(a2_13169, NM(149), t15839, SITE(10144)); t15839; });
(void)(co_await Each{({ const Value t15840 = a2_13169; ({ const Value t15841[] = {get(S37_13167, NM(7), SITE(10145)), get(S37_13167, NM(108), SITE(10146)), made(SHAPE(202), {Value(1.0), Value(true)})}; invoke(t15840, NM(916), SITE(10147), t15841, uint32_t(3)); }); })});
if (truthy(({ const Value t15842 = S37_13167; ({ const Value t15843[] = {Value(0.5)}; invoke(t15842, NM(221), SITE(10148), t15843, uint32_t(1)); }); }))) {
{
Value b_13170 = ({ const Value t15844 = S37_13167; ({ const Value t15845[] = {TX(886), (equal(s2_13168, TX(12)) ? TX(9) : TX(12))}; invoke(t15844, NM(918), SITE(10149), t15845, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15846 = b_13170; ({ const Value t15847[] = {({ Value t15848 = get(S37_13167, NM(7), SITE(10150)); add(t15848, Value((num(get(a2_13169, NM(114), SITE(10151))) * 1.1))); }), get(S37_13167, NM(108), SITE(10152))}; invoke(t15846, NM(916), SITE(10153), t15847, uint32_t(2)); }); })});
(void)({ const double t15849 = (-num(get(a2_13169, NM(114), SITE(10154)))); set(b_13170, NM(114), Value(t15849), SITE(10155)); t15849; });
(void)(co_await Each{({ const Value t15850 = S37_13167; ({ const Value t15851[] = {({ const Value t15852 = a2_13169; ({ const Value t15853[] = {TX(780), Value(6.0)}; invoke(t15852, NM(920), SITE(10156), t15853, uint32_t(2)); }); }), ({ const Value t15854 = b_13170; ({ const Value t15855[] = {TX(58), Value(6.0)}; invoke(t15854, NM(920), SITE(10157), t15855, uint32_t(2)); }); })}; invoke(t15850, NM(270), SITE(10158), t15851, uint32_t(2)); }); })});
(void)({ const Value t15856 = S37_13167; ({ const Value t15857[] = {TX(1034), Value((-20.0)), b_13170}; invoke(t15856, NM(900), SITE(10159), t15857, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15858 = b_13170; ({ const Value t15859[] = {TX(731), Value(2.0)}; invoke(t15858, NM(920), SITE(10160), t15859, uint32_t(2)); }); })});
(void)({ const Value t15860 = S37_13167; ({ const Value t15861[] = {({ const Value t15862 = b_13170; invoke(t15862, NM(922), SITE(10161), nullptr, uint32_t(0)); })}; invoke(t15860, NM(317), SITE(10162), t15861, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t15863 = a2_13169; ({ const Value t15864[] = {Value((equal(s2_13168, TX(12)) ? 1.0 : (-1.0))), made(SHAPE(186), {Value(true), Value(1.0)})}; invoke(t15863, NM(922), SITE(10163), t15864, uint32_t(2)); }); })});
co_return undefined;
}
Value w1050(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1050(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32400
static Sleeper g1068(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13200 = c[0]; 
Value a2_13201 = ({ const Value t16051 = S37_13200; ({ const Value t16052[] = {TX(718), TX(12)}; invoke(t16051, NM(918), SITE(10290), t16052, uint32_t(2)); }); }); Value b_13202 = ({ const Value t16053 = S37_13200; ({ const Value t16054[] = {TX(912), TX(9)}; invoke(t16053, NM(918), SITE(10291), t16054, uint32_t(2)); }); }); Value t_13203 = ({ const Value t16055 = S37_13200; ({ const Value t16056[] = {TX(1044), add(get(S37_13200, NM(7), SITE(10292)), Value(0.5)), add(get(S37_13200, NM(108), SITE(10293)), Value(0.03)), made(SHAPE(189), {TX(382)})}; invoke(t16055, NM(925), SITE(10294), t16056, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t16057 = S37_13200; ({ const Value t16058[] = {({ const Value t16059 = a2_13201; ({ const Value t16060[] = {Value((num(get(S37_13200, NM(7), SITE(10295))) - 0.1)), get(S37_13200, NM(108), SITE(10296))}; invoke(t16059, NM(916), SITE(10297), t16060, uint32_t(2)); }); }), ({ const Value t16061 = b_13202; ({ const Value t16062[] = {add(get(S37_13200, NM(7), SITE(10298)), Value(0.5)), get(S37_13200, NM(108), SITE(10299))}; invoke(t16061, NM(916), SITE(10300), t16062, uint32_t(2)); }); })}; invoke(t16057, NM(270), SITE(10301), t16058, uint32_t(2)); }); })});
(void)({ const double t16063 = (-1.0); set(b_13202, NM(114), Value(t16063), SITE(10302)); t16063; });
(void)({ const Value t16065 = ({ const Value t16064 = TX(866); set(b_13202, NM(113), t16064, SITE(10303)); t16064; }); set(b_13202, NM(458), t16065, SITE(10304)); t16065; });
(void)({ const double t16066 = 1.0; set(a2_13201, NM(114), Value(t16066), SITE(10305)); t16066; });
{ double i_13204 = 0.0;
for (; (i_13204 < 4.0); (i_13204 = (i_13204 + 1.0))) {
{
(void)(co_await Each{({ const Value t16068 = S37_13200; ({ const Value t16069[] = {({ const Value t16070 = a2_13201; ({ const Value t16071[] = {TX(789), Value(5.0), made(SHAPE(104), {TX(781)})}; invoke(t16070, NM(920), SITE(10306), t16071, uint32_t(3)); }); }), ({ const Value t16072 = b_13202; ({ const Value t16073[] = {({ const Value t16074 = S37_13200; ({ const Value t16075[] = {TX(866), TX(1010)}; invoke(t16074, NM(917), SITE(10307), t16075, uint32_t(2)); }); }), Value(5.0), made(SHAPE(104), {TX(693)})}; invoke(t16072, NM(920), SITE(10308), t16073, uint32_t(3)); }); })}; invoke(t16068, NM(270), SITE(10309), t16069, uint32_t(2)); }); })});
}
} }
(void)({ const double t16076 = 0.0; set(b_13202, NM(458), Value(t16076), SITE(10310)); t16076; });
(void)({ const Value t16077 = S37_13200; ({ const Value t16078[] = {TX(951), Value((-24.0)), b_13202}; invoke(t16077, NM(900), SITE(10311), t16078, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16079 = S37_13200; ({ const Value t16080[] = {({ const Value t16081 = a2_13201; ({ const Value t16082[] = {TX(816), Value(2.0)}; invoke(t16081, NM(920), SITE(10312), t16082, uint32_t(2)); }); }), ({ const Value t16083 = b_13202; ({ const Value t16084[] = {TX(180), Value(1.0)}; invoke(t16083, NM(920), SITE(10313), t16084, uint32_t(2)); }); })}; invoke(t16079, NM(270), SITE(10314), t16080, uint32_t(2)); }); })});
(void)({ const bool t16085 = true; set(t_13203, NM(926), Value(t16085), SITE(10315)); t16085; });
(void)(co_await Each{({ const Value t16086 = S37_13200; ({ const Value t16087[] = {({ const Value t16088 = a2_13201; ({ const Value t16089[] = {Value((-1.0))}; invoke(t16088, NM(922), SITE(10316), t16089, uint32_t(1)); }); }), ({ const Value t16090 = b_13202; ({ const Value t16091[] = {Value(1.0)}; invoke(t16090, NM(922), SITE(10317), t16091, uint32_t(1)); }); })}; invoke(t16086, NM(270), SITE(10318), t16087, uint32_t(2)); }); })});
co_return undefined;
}
Value w1068(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1068(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32478
static Sleeper g1074(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13224 = c[0]; 
Value l_13225 = ({ const Value t16236 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t16237[] = {Value(function(w1075, "", 0, {S37_13224}, 2))}; invoke(t16236, NM(16), SITE(10412), t16237, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16238 = S37_13224; ({ Arr* t16239 = array(1); spread(t16239, ({ const Value t16240 = l_13225; ({ const Value t16241[] = {Value(function(w1076, "", 2, {S37_13224}, 2))}; invoke(t16240, NM(16), SITE(10413), t16241, uint32_t(1)); }); })); const Value t16239r = invoke(t16238, NM(270), SITE(10414), t16239->a, uint32_t(t16239->n)); keep(t16239); t16239r; }); })});
for (Walk t16242(l_13225); t16242.next();) { Value a2_13228 = t16242.now();
(void)({ const double t16243 = 1.0; set(a2_13228, NM(114), Value(t16243), SITE(10415)); t16243; });
}
for (Walk t16244(listed({listed({TX(730), Value(6.0)}), listed({TX(788), Value(6.0)}), listed({TX(975), Value(6.0)}), listed({TX(950), Value(4.0)}), listed({TX(730), Value(5.0)})})); t16244.next();) { const Value t16245 = listOf(t16244.now()); Value p_13229 = element(t16245, 0.0); Value d_13230 = element(t16245, 1.0);
(void)(co_await Each{({ const Value t16246 = S37_13224; ({ Arr* t16247 = array(1); spread(t16247, ({ const Value t16248 = l_13225; ({ const Value t16249[] = {Value(function(w1077, "", 2, {S37_13224, p_13229, d_13230}, 2))}; invoke(t16248, NM(16), SITE(10416), t16249, uint32_t(1)); }); })); const Value t16247r = invoke(t16246, NM(270), SITE(10417), t16247->a, uint32_t(t16247->n)); keep(t16247); t16247r; }); })});
}
(void)(co_await Each{({ const Value t16250 = S37_13224; ({ Arr* t16251 = array(1); spread(t16251, ({ const Value t16252 = l_13225; ({ const Value t16253[] = {Value(function(w1079, "", 1, {S37_13224}, 2))}; invoke(t16252, NM(16), SITE(10418), t16253, uint32_t(1)); }); })); const Value t16251r = invoke(t16250, NM(270), SITE(10419), t16251->a, uint32_t(t16251->n)); keep(t16251); t16251r; }); })});
co_return undefined;
}
Value w1074(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1074(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32668
Value w1107(const Call& c) { (void)c;     Value a2_13292 = c[0]; 
return ({ const Value t16691 = a2_13292; ({ const Value t16692[] = {TX(973), Value(6.0)}; invoke(t16691, NM(920), SITE(10674), t16692, uint32_t(2)); }); });
}
// function 33358
static Sleeper g1182(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13472 = c[0]; 
Value w_13473 = ({ const Value t18124 = S37_13472; ({ const Value t18125[] = {TX(671), TX(12)}; invoke(t18124, NM(918), SITE(11668), t18125, uint32_t(2)); }); }); Value t_13474 = ({ const Value t18126 = S37_13472; ({ const Value t18127[] = {({ Obj* t18128 = object(2); copyInto(t18128, ({ const Value t18129 = S37_13472; ({ const Value t18130[] = {TX(1137)}; invoke(t18129, NM(907), SITE(11669), t18130, uint32_t(1)); }); })); t18128->put(NM(659), Value(0.0)); Value{t18128}; }), TX(9)}; invoke(t18126, NM(918), SITE(11670), t18127, uint32_t(2)); }); });
(void)({ const double t18131 = 1.0; set(w_13473, NM(145), Value(t18131), SITE(11671)); t18131; });
(void)(co_await Each{({ const Value t18132 = S37_13472; ({ const Value t18133[] = {({ const Value t18134 = w_13473; ({ const Value t18135[] = {get(S37_13472, NM(7), SITE(11672)), get(S37_13472, NM(108), SITE(11673))}; invoke(t18134, NM(916), SITE(11674), t18135, uint32_t(2)); }); }), ({ const Value t18136 = t_13474; ({ const Value t18137[] = {add(get(S37_13472, NM(7), SITE(11675)), Value(1.2)), get(S37_13472, NM(108), SITE(11676))}; invoke(t18136, NM(916), SITE(11677), t18137, uint32_t(2)); }); })}; invoke(t18132, NM(270), SITE(11678), t18133, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18138 = t_13474; ({ const Value t18139[] = {add(get(S37_13472, NM(7), SITE(11679)), Value(0.5)), get(S37_13472, NM(108), SITE(11680)), made(SHAPE(191), {Value(true)})}; invoke(t18138, NM(916), SITE(11681), t18139, uint32_t(3)); }); })});
(void)({ const Value t18140 = S37_13472; ({ const Value t18141[] = {TX(986), Value((-10.0)), w_13473}; invoke(t18140, NM(900), SITE(11682), t18141, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18142 = S37_13472; ({ const Value t18143[] = {({ const Value t18144 = t_13474; ({ const Value t18145[] = {TX(927), Value(1.6), made(SHAPE(183), {Value((-1.0))})}; invoke(t18144, NM(920), SITE(11683), t18145, uint32_t(3)); }); }), ({ const Value t18146 = w_13473; ({ const Value t18147[] = {TX(927), Value(1.6), made(SHAPE(183), {Value(1.0)})}; invoke(t18146, NM(920), SITE(11684), t18147, uint32_t(3)); }); })}; invoke(t18142, NM(270), SITE(11685), t18143, uint32_t(2)); }); })});
if (truthy(({ const Value t18148 = S37_13472; ({ const Value t18149[] = {Value(0.55)}; invoke(t18148, NM(221), SITE(11686), t18149, uint32_t(1)); }); }))) {
{
(void)({ const Value t18150 = S37_13472; ({ const Value t18151[] = {TX(984), Value((-12.0)), w_13473}; invoke(t18150, NM(900), SITE(11687), t18151, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18152 = S37_13472; ({ const Value t18153[] = {({ const Value t18154 = w_13473; ({ const Value t18155[] = {TX(1148), Value(1.0), made(SHAPE(183), {Value(1.0)})}; invoke(t18154, NM(920), SITE(11688), t18155, uint32_t(3)); }); }), ({ const Value t18156 = t_13474; ({ const Value t18157[] = {TX(926), Value(1.0)}; invoke(t18156, NM(920), SITE(11689), t18157, uint32_t(2)); }); })}; invoke(t18152, NM(270), SITE(11690), t18153, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18158 = S37_13472; ({ const Value t18159[] = {({ const Value t18160 = w_13473; ({ const Value t18161[] = {TX(1148), Value(1.2), made(SHAPE(183), {Value(1.0)})}; invoke(t18160, NM(920), SITE(11691), t18161, uint32_t(3)); }); }), ({ const Value t18162 = t_13474; ({ const Value t18163[] = {TX(1005), Value(1.6)}; invoke(t18162, NM(920), SITE(11692), t18163, uint32_t(2)); }); })}; invoke(t18158, NM(270), SITE(11693), t18159, uint32_t(2)); }); })});
(void)({ const Value t18164 = S37_13472; ({ const Value t18165[] = {({ const Value t18166 = t_13474; ({ const Value t18167[] = {Value(1.0), made(SHAPE(191), {Value(true)})}; invoke(t18166, NM(922), SITE(11694), t18167, uint32_t(2)); }); })}; invoke(t18164, NM(317), SITE(11695), t18165, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18168 = w_13473; ({ const Value t18169[] = {TX(686), Value(2.0)}; invoke(t18168, NM(920), SITE(11696), t18169, uint32_t(2)); }); })});
(void)({ const Value t18170 = S37_13472; ({ const Value t18171[] = {TX(965), Value((-14.0)), w_13473}; invoke(t18170, NM(900), SITE(11697), t18171, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18172 = w_13473; ({ const Value t18173[] = {TX(762), Value(3.0)}; invoke(t18172, NM(920), SITE(11698), t18173, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18174 = w_13473; ({ const Value t18175[] = {Value(1.0)}; invoke(t18174, NM(922), SITE(11699), t18175, uint32_t(1)); }); })});
}
} else {
{
(void)({ const double t18176 = 0.0; set(w_13473, NM(145), Value(t18176), SITE(11700)); t18176; });
(void)({ const double t18177 = 1.0; set(t_13474, NM(145), Value(t18177), SITE(11701)); t18177; });
Value h4_13475 = ({ const Value t18178 = S37_13472; ({ const Value t18179[] = {({ const Value t18180 = S37_13472; ({ const Value t18181[] = {TX(943), TX(672), TX(759), TX(718)}; invoke(t18180, NM(917), SITE(11702), t18181, uint32_t(4)); }); }), TX(9), get(S37_13472, NM(108), SITE(11703))}; invoke(t18178, NM(918), SITE(11704), t18179, uint32_t(3)); }); }); Value d_13476 = ({ const Value t18187 = ({ const Value t18182 = S37_13472; ({ const Value t18183[] = {Value(0.5)}; invoke(t18182, NM(221), SITE(11705), t18183, uint32_t(1)); }); }); !truthy(t18187) ? t18187 : ({ const Value t18184 = S37_13472; ({ const Value t18185[] = {({ const Value t18186[] = {S37_13472}; call(G.breed_1128, undefined, t18186, uint32_t(1)); }), h4_13475}; invoke(t18184, NM(919), SITE(11706), t18185, uint32_t(2)); }); }); });
(void)(co_await Each{({ const Value t18188 = S37_13472; ({ const Value t18189[] = {({ const Value t18190 = t_13474; ({ const Value t18191[] = {Value((num(element(get(S37_13472, NM(322), SITE(11707)), 1.0)) - 1.0)), get(S37_13472, NM(108), SITE(11708)), made(SHAPE(191), {Value(true)})}; invoke(t18190, NM(916), SITE(11709), t18191, uint32_t(3)); }); }), ({ const Value t18192 = h4_13475; ({ const Value t18193[] = {Value((num(element(get(S37_13472, NM(322), SITE(11710)), 1.0)) - 2.4)), get(S37_13472, NM(108), SITE(11711))}; invoke(t18192, NM(916), SITE(11712), t18193, uint32_t(2)); }); })}; invoke(t18188, NM(270), SITE(11713), t18189, uint32_t(2)); }); })});
if (truthy(d_13476)) {
{
(void)({ const bool t18195 = ({ const bool t18194 = true; set(d_13476, NM(470), Value(t18194), SITE(11714)); t18194; }); set(d_13476, NM(921), Value(t18195), SITE(11715)); t18195; });
(void)({ const Value t18196[] = {S37_13472, d_13476, Value((-8.0))}; call(G.bark_1129, undefined, t18196, uint32_t(3)); });
}
}
(void)({ const Value t18197 = S37_13472; ({ const Value t18198[] = {TX(1053), Value((-8.0)), h4_13475}; invoke(t18197, NM(900), SITE(11716), t18198, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18199 = S37_13472; ({ const Value t18200[] = {({ const Value t18201 = t_13474; ({ const Value t18202[] = {TX(1005), Value(2.0)}; invoke(t18201, NM(920), SITE(11717), t18202, uint32_t(2)); }); }), ({ const Value t18203 = h4_13475; ({ const Value t18204[] = {TX(762), Value(2.0)}; invoke(t18203, NM(920), SITE(11718), t18204, uint32_t(2)); }); })}; invoke(t18199, NM(270), SITE(11719), t18200, uint32_t(2)); }); })});
(void)({ const double t18205 = 0.0; set(t_13474, NM(145), Value(t18205), SITE(11720)); t18205; });
(void)({ const double t18206 = 1.0; set(h4_13475, NM(145), Value(t18206), SITE(11721)); t18206; });
(void)({ const Value t18207 = S37_13472; ({ const Value t18208[] = {({ const Value t18209 = t_13474; ({ const Value t18210[] = {Value(1.0), made(SHAPE(191), {Value(true)})}; invoke(t18209, NM(922), SITE(11722), t18210, uint32_t(2)); }); })}; invoke(t18207, NM(317), SITE(11723), t18208, uint32_t(1)); }); });
if (truthy(d_13476)) {
(void)({ const bool t18212 = ({ const bool t18211 = false; set(d_13476, NM(470), Value(t18211), SITE(11724)); t18211; }); set(d_13476, NM(921), Value(t18212), SITE(11725)); t18212; });
}
(void)(co_await Each{({ const Value t18213 = h4_13475; ({ const Value t18214[] = {add(get(S37_13472, NM(7), SITE(11726)), Value(0.8)), get(S37_13472, NM(108), SITE(11727))}; invoke(t18213, NM(916), SITE(11728), t18214, uint32_t(2)); }); })});
(void)({ const double t18215 = 0.0; set(h4_13475, NM(145), Value(t18215), SITE(11729)); t18215; });
(void)({ const double t18216 = 1.0; set(w_13473, NM(145), Value(t18216), SITE(11730)); t18216; });
(void)(co_await Each{({ const Value t18217 = S37_13472; ({ const Value t18218[] = {({ const Value t18219 = w_13473; ({ const Value t18220[] = {TX(1116), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t18219, NM(920), SITE(11731), t18220, uint32_t(3)); }); }), ({ const Value t18221 = h4_13475; ({ const Value t18222[] = {TX(1116), Value(3.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t18221, NM(920), SITE(11732), t18222, uint32_t(3)); }); })}; invoke(t18217, NM(270), SITE(11733), t18218, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18223 = S37_13472; ({ const Value t18224[] = {({ const Value t18225 = w_13473; ({ const Value t18226[] = {Value((-1.0))}; invoke(t18225, NM(922), SITE(11734), t18226, uint32_t(1)); }); }), ({ const Value t18227 = h4_13475; ({ const Value t18228[] = {Value(1.0)}; invoke(t18227, NM(922), SITE(11735), t18228, uint32_t(1)); }); })}; invoke(t18223, NM(270), SITE(11736), t18224, uint32_t(2)); }); })});
}
}
co_return undefined;
}
Value w1182(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1182(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33745
static Sleeper g1228(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13560 = c[0]; 
Value b_13561 = ({ const Value t18944 = S37_13560; ({ const Value t18945[] = {TX(1106), null, made(SHAPE(242), {Value((num(element(get(S37_13560, NM(322), SITE(12268)), 0.0)) - 3.0)), get(S37_13560, NM(108), SITE(12269)), Value(3.0)})}; invoke(t18944, NM(919), SITE(12270), t18945, uint32_t(3)); }); }); Value k_13562 = ({ const Value t18946 = S37_13560; ({ const Value t18947[] = {TX(944), TX(12)}; invoke(t18946, NM(918), SITE(12271), t18947, uint32_t(2)); }); });
(void)({ const Value t18948 = k_13562; const Value t18950 = get(t18948, NM(7), SITE(12272)); const double t18951 = (num(t18950) - 5.0); set(t18948, NM(7), Value(t18951), SITE(12273)); t18951; });
(void)({ const Value t18952 = TX(934); set(k_13562, NM(57), t18952, SITE(12274)); t18952; });
(void)({ const Value t18953 = S37_13560; ({ const Value t18954[] = {TX(451), Value((-12.0)), b_13561}; invoke(t18953, NM(900), SITE(12275), t18954, uint32_t(3)); }); });
(void)({ const Value t18955 = S37_13560; ({ const Value t18956[] = {({ const Value t18957 = k_13562; ({ const Value t18958[] = {Value((num(get(S37_13560, NM(7), SITE(12276))) - 3.0)), get(S37_13560, NM(108), SITE(12277)), made(SHAPE(191), {Value(true)})}; invoke(t18957, NM(916), SITE(12278), t18958, uint32_t(3)); }); })}; invoke(t18955, NM(317), SITE(12279), t18956, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18959 = b_13561; ({ const Value t18960[] = {get(S37_13560, NM(7), SITE(12280)), get(S37_13560, NM(108), SITE(12281)), made(SHAPE(181), {Value(1.6)})}; invoke(t18959, NM(916), SITE(12282), t18960, uint32_t(3)); }); })});
(void)({ const double t18961 = 1.0; set(b_13561, NM(758), Value(t18961), SITE(12283)); t18961; });
Value a2_13563 = ({ const Value t18962 = S37_13560; ({ const Value t18963[] = {TX(907), TX(9)}; invoke(t18962, NM(918), SITE(12284), t18963, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18964 = a2_13563; ({ const Value t18965[] = {add(get(S37_13560, NM(7), SITE(12285)), Value(3.0)), get(S37_13560, NM(108), SITE(12286))}; invoke(t18964, NM(916), SITE(12287), t18965, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18966 = a2_13563; ({ const Value t18967[] = {TX(926), Value(2.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t18966, NM(920), SITE(12288), t18967, uint32_t(3)); }); })});
(void)({ const double t18968 = 0.0; set(b_13561, NM(758), Value(t18968), SITE(12289)); t18968; });
Value p_13564 = ({ const Value t18969 = S37_13560; ({ const Value t18970[] = {TX(28), Value((num(get(b_13561, NM(7), SITE(12290))) - 1.2)), get(S37_13560, NM(108), SITE(12291)), Value(200.0), made(SHAPE(196), {Value(2.6)})}; invoke(t18969, NM(931), SITE(12292), t18970, uint32_t(5)); }); });
(void)({ p_13564; undefined; });
(void)({ const Value t18971 = S37_13560; ({ const Value t18972[] = {TX(958), Value((-14.0)), k_13562}; invoke(t18971, NM(900), SITE(12293), t18972, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18973 = S37_13560; ({ const Value t18974[] = {({ const Value t18975 = a2_13563; ({ const Value t18976[] = {TX(923), Value(3.0)}; invoke(t18975, NM(920), SITE(12294), t18976, uint32_t(2)); }); }), ({ const Value t18977 = k_13562; ({ const Value t18978[] = {TX(792), Value(3.0)}; invoke(t18977, NM(920), SITE(12295), t18978, uint32_t(2)); }); })}; invoke(t18973, NM(270), SITE(12296), t18974, uint32_t(2)); }); })});
(void)({ const Value t18979 = S37_13560; ({ const Value t18980[] = {({ const Value t18981 = a2_13563; ({ const Value t18982[] = {Value(1.0)}; invoke(t18981, NM(922), SITE(12297), t18982, uint32_t(1)); }); })}; invoke(t18979, NM(317), SITE(12298), t18980, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18983 = S37_13560; ({ const Value t18984[] = {({ const Value t18985 = Value(function(w1229, "", 0, {b_13561, S37_13560}, 0)); call(t18985, undefined, nullptr, uint32_t(0)); }), ({ const Value t18986 = Value(function(w1230, "", 0, {S37_13560, k_13562}, 0)); call(t18986, undefined, nullptr, uint32_t(0)); })}; invoke(t18983, NM(270), SITE(12299), t18984, uint32_t(2)); }); })});
co_return undefined;
}
Value w1228(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1228(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34212
static Sleeper g1286(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13718 = c[0]; 
Value o_13719 = ({ const Value t19878 = S37_13718; ({ const Value t19879[] = {TX(684), TX(12)}; invoke(t19878, NM(918), SITE(12831), t19879, uint32_t(2)); }); }); Value d_13720 = ({ const Value t19880 = S37_13718; ({ const Value t19881[] = {({ const Value t19882[] = {S37_13718}; call(G.breed_1128, undefined, t19882, uint32_t(1)); }), o_13719, made(SHAPE(184), {Value(false)})}; invoke(t19880, NM(919), SITE(12832), t19881, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19883 = o_13719; ({ const Value t19884[] = {Value((num(get(S37_13718, NM(7), SITE(12833))) - 2.0)), get(S37_13718, NM(108), SITE(12834))}; invoke(t19883, NM(916), SITE(12835), t19884, uint32_t(2)); }); })});
(void)({ const bool t19885 = true; set(d_13720, NM(921), Value(t19885), SITE(12836)); t19885; });
(void)({ const Value t19886 = TX(762); set(o_13719, NM(113), t19886, SITE(12837)); t19886; });
{ double i_13721 = 0.0;
for (; (i_13721 < 4.0); (i_13721 = (i_13721 + 1.0))) {
{
(void)(co_await Each{({ const Value t19888 = d_13720; ({ const Value t19889[] = {({ Value t19892 = get(S37_13718, NM(7), SITE(12838)); add(t19892, ({ const Value t19890 = S37_13718; ({ const Value t19891[] = {Value((-3.0)), Value(4.0)}; invoke(t19890, NM(115), SITE(12839), t19891, uint32_t(2)); }); })); }), ({ Value t19895 = get(S37_13718, NM(108), SITE(12840)); add(t19895, ({ const Value t19893 = S37_13718; ({ const Value t19894[] = {Value((-0.3)), Value(0.3)}; invoke(t19893, NM(115), SITE(12841), t19894, uint32_t(2)); }); })); }), made(SHAPE(181), {({ const Value t19896 = S37_13718; ({ const Value t19897[] = {Value(2.5), Value(5.0)}; invoke(t19896, NM(115), SITE(12842), t19897, uint32_t(2)); }); })})}; invoke(t19888, NM(916), SITE(12843), t19889, uint32_t(3)); }); })});
if (truthy(({ const Value t19898 = S37_13718; ({ const Value t19899[] = {Value(0.5)}; invoke(t19898, NM(221), SITE(12844), t19899, uint32_t(1)); }); }))) {
(void)({ const Value t19900[] = {S37_13718, d_13720, Value((-17.0))}; call(G.bark_1129, undefined, t19900, uint32_t(3)); });
}
(void)(co_await Each{({ const Value t19901[] = {S37_13718, d_13720, Value(1.0)}; call(G.sniff_6067, undefined, t19901, uint32_t(3)); })});
(void)({ const bool t19902 = true; set(d_13720, NM(921), Value(t19902), SITE(12845)); t19902; });
}
} }
(void)({ const Value t19903 = S37_13718; ({ const Value t19904[] = {TX(1220), Value((-20.0)), o_13719}; invoke(t19903, NM(900), SITE(12846), t19904, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19905 = o_13719; ({ const Value t19906[] = {TX(789), Value(1.4)}; invoke(t19905, NM(920), SITE(12847), t19906, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19907 = d_13720; ({ const Value t19908[] = {add(get(o_13719, NM(7), SITE(12848)), Value(0.7)), Value((num(get(S37_13718, NM(108), SITE(12849))) - 0.1)), made(SHAPE(181), {Value(5.0)})}; invoke(t19907, NM(916), SITE(12850), t19908, uint32_t(3)); }); })});
(void)({ const bool t19909 = false; set(d_13720, NM(921), Value(t19909), SITE(12851)); t19909; });
(void)(co_await Each{({ const Value t19910 = o_13719; ({ const Value t19911[] = {TX(1116), Value(1.4)}; invoke(t19910, NM(920), SITE(12852), t19911, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19912 = o_13719; ({ const Value t19913[] = {Value((-1.0))}; invoke(t19912, NM(922), SITE(12853), t19913, uint32_t(1)); }); })});
co_return undefined;
}
Value w1286(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1286(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36639
Value w1437(const Call& c) { (void)c;     Value a2_14200 = c[0]; 
return ({ const Value t22921 = a2_14200; ({ const Value t22922[] = {Value(1.0)}; invoke(t22921, NM(922), SITE(14818), t22922, uint32_t(1)); }); });
}
// function 36644
Value w1439(const Call& c) { (void)c;     Value a2_14204 = c[0]; 
(void)({ const Value t22960 = ({ 0.0; undefined; }); set(a2_14204, NM(57), t22960, SITE(14840)); t22960; });
(void)({ const Value t22961 = a2_14204; const Value t22963 = get(t22961, NM(7), SITE(14841)); const double t22964 = (num(t22963) - 1.4); set(t22961, NM(7), Value(t22964), SITE(14842)); t22964; });
return undefined;
}
// windows 44285
Value f1581(Value p_15257, Value q2_15258, Value spec_15259, Value bare6_15260) { Globals& G = *now_; 
const Value t25336 = listOf(({ const Value t25334 = spec_15259; ({ const Value t25335[] = {TX(488)}; invoke(t25334, NM(20), SITE(16652), t25335, uint32_t(1)); }); })); Value a2_15261 = element(t25336, 0.0); Value b_15262 = element(t25336, 1.0); const Value t25341 = listOf(({ const Value t25339 = ({ const Value t25337 = a2_15261; ({ const Value t25338[] = {TX(1387)}; invoke(t25337, NM(20), SITE(16653), t25338, uint32_t(1)); }); }); ({ const Value t25340[] = {Value(function(w1582, "", 1, {}, 2))}; invoke(t25339, NM(16), SITE(16654), t25340, uint32_t(1)); }); })); Value head6_15263 = element(t25341, 0.0); Value sp_15264 = tail(t25341, 1); const Value t25346 = listOf(({ const Value t25344 = ({ const Value t25342 = head6_15263; ({ const Value t25343[] = {regex(TX(1388), "")}; invoke(t25342, NM(20), SITE(16655), t25343, uint32_t(1)); }); }); ({ const Value t25345[] = {global(NM(1041), SITE(16656))}; invoke(t25344, NM(16), SITE(16657), t25345, uint32_t(1)); }); })); Value n3_15265 = element(t25346, 0.0); Value r0_15266 = element(t25346, 1.0); Value r12_15267 = element(t25346, 2.0); Value t25347 = element(t25346, 3.0); if (t25347.undef()) t25347 = Value(0.0); Value turn5_15268 = t25347; Value S37_15269 = ({ const Value t25348 = sp_15264; ({ const Value t25349[] = {Value(function(w1583, "", 1, {}, 2))}; invoke(t25348, NM(16), SITE(16658), t25349, uint32_t(1)); }); }); Value L3_15270 = Value(array());
{ double i_15286 = 0.0;
for (; less(Value(i_15286), n3_15265, 0); (i_15286 = (i_15286 + 1.0))) {
for (Walk t25351(S37_15269); t25351.next();) { Value s2_15287 = t25351.now();
(void)({ const Value t25352 = L3_15270; ({ const Value t25353[] = {({ Obj* t25354 = object(2); copyInto(t25354, s2_15287); t25354->put(NM(122), Value(({ double t25357 = (({ Value t25356 = ({ double t25355 = i_15286; add(Value(t25355), get(s2_15287, NM(53), SITE(16659))); }); (num(t25356) * G.TAU22_1284); }) / num(n3_15265)); (t25357 + ((num(turn5_15268) * G.TAU22_1284) / 360.0)); }))); Value{t25354}; })}; invoke(t25352, NM(2), SITE(16660), t25353, uint32_t(1)); }); });
}
} }


(void)({ const Value t25358 = L3_15270; ({ const Value t25359[] = {Value(function(w1588, "", 2, {L3_15270, r12_15267, p_15257, q2_15258, r0_15266}, 2))}; invoke(t25358, NM(21), SITE(16661), t25359, uint32_t(1)); }); });
if (truthy(bare6_15260)) {
return undefined;
}
(void)({ const Value t25360 = p_15257; ({ const Value t25361[] = {Value(0.11), Value(0.0)}; invoke(t25360, NM(166), SITE(16662), t25361, uint32_t(2)); }); });
(void)({ const Value t25362 = p_15257; ({ const Value t25363[] = {Value(0.0), Value(0.0), Value(0.11), Value(0.0), Value(G.TAU22_1284)}; invoke(t25362, NM(175), SITE(16663), t25363, uint32_t(5)); }); });
Value o_15275 = ({ const Value t25370 = ({ const Value t25368 = ({ const Value t25366 = ({ const Value t25365 = ({ const Value t25364 = b_15262; truthy(t25364) ? t25364 : TX(2); }); invoke(t25365, NM(1054), SITE(16664), nullptr, uint32_t(0)); }); ({ const Value t25367[] = {regex(TX(1388), "")}; invoke(t25366, NM(20), SITE(16665), t25367, uint32_t(1)); }); }); ({ const Value t25369[] = {global(NM(501), SITE(16666))}; invoke(t25368, NM(52), SITE(16667), t25369, uint32_t(1)); }); }); ({ const Value t25371[] = {global(NM(1041), SITE(16668))}; invoke(t25370, NM(16), SITE(16669), t25371, uint32_t(1)); }); });
{ double i_15338 = 0.0;
for (; ({ double t25373 = i_15338; less(Value(t25373), lengthOf(o_15275, SITE(16670)), 0); }); (void)(i_15338 = (i_15338 + 3.0))) {
{ double j_15339 = 0.0;
for (; ({ double t25375 = j_15339; less(Value(t25375), element(o_15275, i_15338), 0); }); (j_15339 = (j_15339 + 1.0))) {
{
double t_15340 = ({ double t25378 = ({ double t25377 = ({ double t25376 = (j_15339 + 0.5); (t25376 * G.TAU22_1284); }); (t25377 / num(element(o_15275, i_15338))); }); (t25378 + ((num(turn5_15268) * G.TAU22_1284) / 360.0)); }); double x_15341 = (num(element(o_15275, (i_15338 + 1.0))) * std::cos(t_15340)); double y_15342 = (num(element(o_15275, (i_15338 + 1.0))) * std::sin(t_15340));
(void)({ const Value t25379 = p_15257; ({ const Value t25380[] = {add(Value(x_15341), element(o_15275, (i_15338 + 2.0))), Value(y_15342)}; invoke(t25379, NM(166), SITE(16671), t25380, uint32_t(2)); }); });
(void)({ const Value t25381 = p_15257; ({ const Value t25382[] = {Value(x_15341), Value(y_15342), element(o_15275, (i_15338 + 2.0)), Value(0.0), Value(G.TAU22_1284)}; invoke(t25381, NM(175), SITE(16672), t25382, uint32_t(5)); }); });
}
} }
} }
return undefined;
}
// hollow 44984
Value f1655(Value q2_15712, double inward_15713, Value ctx_15556, Value rgb10_15594, Value base10_15584, double fin2_15571, double u_15582) { 
Value g_15714 = ({ const Value t26414 = ctx_15556; ({ const Value t26415[] = {Value(0.0), get(q2_15712, NM(225), SITE(17438)), Value(0.0), get(q2_15712, NM(224), SITE(17439))}; invoke(t26414, NM(265), SITE(17440), t26415, uint32_t(4)); }); }); Value up6_15715 = glue({TX(85), rgb10_15594, TX(1), Value((truthy(inward_15713) ? 0.2 : 0.3)), TX(21)}); Value down5_15716 = glue({TX(251), Value((truthy(inward_15713) ? 0.42 : 0.34)), TX(21)});
(void)({ const Value t26416 = g_15714; ({ const Value t26417[] = {Value(0.0), (truthy(inward_15713) ? down5_15716 : up6_15715)}; invoke(t26416, NM(43), SITE(17441), t26417, uint32_t(2)); }); });
(void)({ const Value t26418 = g_15714; ({ const Value t26419[] = {Value((truthy(inward_15713) ? 0.55 : 0.35)), TX(1498)}; invoke(t26418, NM(43), SITE(17442), t26419, uint32_t(2)); }); });
(void)({ const Value t26420 = g_15714; ({ const Value t26421[] = {Value(1.0), (truthy(inward_15713) ? up6_15715 : down5_15716)}; invoke(t26420, NM(43), SITE(17443), t26421, uint32_t(2)); }); });
(void)({ const double t26422 = (num(base10_15584) * fin2_15571); set(ctx_15556, NM(45), Value(t26422), SITE(17444)); t26422; });
(void)({ const Value t26423 = g_15714; set(ctx_15556, NM(25), t26423, SITE(17445)); t26423; });
(void)({ const Value t26424 = ctx_15556; ({ const Value t26425[] = {get(q2_15712, NM(221), SITE(17446))}; invoke(t26424, NM(161), SITE(17447), t26425, uint32_t(1)); }); });
if (!truthy(inward_15713)) {
{
(void)f1635(Value(0.7), Value((0.4 * fin2_15571)), u_15582, ctx_15556, base10_15584);
(void)({ const Value t26426 = TX(1499); set(ctx_15556, NM(158), t26426, SITE(17448)); t26426; });
(void)({ const Value t26427 = ctx_15556; ({ const Value t26428[] = {get(q2_15712, NM(221), SITE(17449))}; invoke(t26427, NM(163), SITE(17450), t26428, uint32_t(1)); }); });
}
}
return undefined;
}
// alone 48249
double f1730(Value r_16663, Value X_16664, Value u_16665, Value near13_16640, Value f3_16614, Value dz_16615, Value H6_16622, Value st4_16617, Value stay_16628, Value S03_16629, Value carX_16621, Value a2_16623, Value STILL_16631, Value da_16630) { Globals& G = *now_; 
if ((equal(r_16663, near13_16640) || !truthy(near13_16640))) {
return 1.0;
}
Value N8_16666 = f1726(near13_16640, MISSING, stay_16628, STILL_16631, da_16630, dz_16615, H6_16622); double M7_16667 = (num(f3_16614) / num(add(get(N8_16666, NM(620), SITE(18757)), dz_16615))); Value G16_16668 = get(near13_16640, NM(303), SITE(18758)); Value d_16669 = ({ Value t28762 = ({ Value t28760 = element(get(H6_16622, NM(1190), SITE(18759)), 0.0); add(t28760, Value(({ double t28759 = (({ Value t28758 = get(st4_16617, NM(122), SITE(18760)); (num(t28758) * num(get(near13_16640, NM(108), SITE(18761)))); }) * 0.4); (t28759 * (truthy(stay_16628) ? 0.12 : 1.0)); }))); }); add(t28762, Value((num(G16_16668) * num(({ const Value t28761[] = {get(H6_16622, NM(106), SITE(18762)), add(Value(3100.0), get(near13_16640, NM(1184), SITE(18763)))}; call(G.hash_224, undefined, t28761, uint32_t(2)); }))))); }); double mid5_16670 = Jround((({ Value t28763 = add(add(S03_16629, get(N8_16666, NM(112), SITE(18764))), d_16669); (num(t28763) - ((num(carX_16621) - num(X_16664)) / M7_16667)); }) / num(G16_16668)));
double k_16671 = 1.0;
{ Box* i_16672 = box(Value((mid5_16670 - 1.0)));
for (bool t28764 = false;; t28764 = true) { if (t28764) { i_16672 = box(i_16672->v); (i_16672->v = Value((num(i_16672->v) + 1.0)));
 } if (!less(i_16672->v, Value((mid5_16670 + 1.0)), 2)) break;
{
double die2_16674 = ({ Value t28765 = f1731(0.0, H6_16622, near13_16640, i_16672, N8_16666); (num(t28765) / num(get(near13_16640, NM(60), SITE(18765)))); });
if ((die2_16674 > 1.0)) {
continue;
}
Value on13_16675 = ({ const Value t28766[] = {Value((((num(get(a2_16623, NM(1173), SITE(18766))) * 1.12) - die2_16674) / 0.16))}; call(G.clamp4_220, undefined, t28766, uint32_t(1)); }); Value x_16676 = add(carX_16621, Value((({ double t28768 = ((({ double t28767 = (num(i_16672->v) * num(G16_16668)); (t28767 + (((num(f1731(1.0, H6_16622, near13_16640, i_16672, N8_16666)) - 0.5) * num(G16_16668)) * 0.42)); }) - num(d_16669)) - num(S03_16629)); (t28768 - num(get(N8_16666, NM(112), SITE(18767)))); }) * M7_16667))); double half5_16677 = ({ double t28772 = ((num(({ const Value t28769[] = {element(get(near13_16640, NM(4), SITE(18768)), 0.0), element(get(near13_16640, NM(4), SITE(18769)), 1.0), Value(Jpow(num(f1731(2.0, H6_16622, near13_16640, i_16672, N8_16666)), 1.5))}; call(G.mix3_221, undefined, t28769, uint32_t(3)); })) * M7_16667) * 0.78); (t28772 + (({ double t28771 = (num(({ const Value t28770[] = {element(get(r_16663, NM(4), SITE(18770)), 0.0), element(get(r_16663, NM(4), SITE(18771)), 1.0), Value(Jpow(num(u_16665), 1.5))}; call(G.mix3_221, undefined, t28770, uint32_t(3)); })) * num(f3_16614)); (t28771 / num(add(get(r_16663, NM(108), SITE(18772)), dz_16615))); }) * 0.6)); });
(void)(k_16671 = ({ double t28773 = k_16671; (t28773 * (1.0 - (num(on13_16675) * std::exp((-Jpow(((num(X_16664) - num(x_16676)) / half5_16677), 6.0)))))); }));
}
} }
return k_16671;
}
// far7 52944
Value f1839(Value X_17540, Value world_17518) { Globals& G = *now_; 
return ({ const Value t30409[] = {({ const Value t30410 = world_17518; ({ const Value t30411[] = {X_17540}; invoke(t30410, NM(116), SITE(19781), t30411, uint32_t(1)); }); })}; call(G.farOf_238, undefined, t30409, uint32_t(1)); });
}
Value w1839(const Call& c) { (void)c; const Value world_17518 = c.fn->held_()[0]; return Value(f1839(c[0], world_17518)); }
// mid5 53217
double f1894(Value q2_17829) { Globals& G = *now_; 
return ({ double t30805 = ({ double t30804 = G.OURS_228; (t30804 + ({ double t30803 = G.LANE_227; (t30803 * (num(get(q2_17829, NM(115), SITE(20027))) - 0.5)); })); }); (t30805 + (num(get(q2_17829, NM(1306), SITE(20028))) / 2.0)); });
}
Value w1894(const Call& c) { (void)c;  return Value(f1894(c[0])); }
// beams 54236
Value f1963(Value K_18432, double wood4_18433) { Globals& G = *now_; 
const Value t31894 = K_18432; needObject(t31894); Value c2_18434 = get(t31894, NM(128), SITE(20480)); Value css12_18435 = get(t31894, NM(233), SITE(20481)); Value L3_18436 = get(t31894, NM(171), SITE(20482)); Value here3_18437 = get(t31894, NM(120), SITE(20483)); Value PX_18438 = get(t31894, NM(296), SITE(20484)); Value PY_18439 = get(t31894, NM(297), SITE(20485)); Value s2_18440 = get(t31894, NM(77), SITE(20486)); Value f3_18441 = get(t31894, NM(181), SITE(20487)); Value dz_18442 = get(t31894, NM(285), SITE(20488)); Value box10_18443 = get(t31894, NM(82), SITE(20489)); Value right_18444 = get(t31894, NM(300), SITE(20490)); Value world_18445 = get(t31894, NM(119), SITE(20491)); double thick_18446 = (1.0 - std::exp((((-3.912) / Jmax(80.0, num(get(here3_18437, NM(184), SITE(20492))))) * 260.0))); double a2_18447 = ({ double t31905 = ({ double t31903 = ({ double t31901 = ({ double t31898 = ({ double t31896 = (wood4_18433 * num(get(L3_18436, NM(282), SITE(20493)))); (t31896 * num(({ const Value t31895[] = {get(L3_18436, NM(324), SITE(20494)), Value((-0.2)), Value(3.5)}; call(G.ease_223, undefined, t31895, uint32_t(3)); }))); }); (t31898 * (1.0 - num(({ const Value t31897[] = {get(L3_18436, NM(324), SITE(20495)), Value(26.0), Value(42.0)}; call(G.ease_223, undefined, t31897, uint32_t(3)); })))); }); (t31901 * num(({ const Value t31899[] = {Value((((thick_18446 - 0.03) * 2.2) + (0.5 * num(({ const Value t31900 = get(K_18432, NM(1327), SITE(20496)); truthy(t31900) ? t31900 : Value(0.0); })))))}; call(G.clamp4_220, undefined, t31899, uint32_t(1)); }))); }); (t31903 * (1.0 - num(({ const Value t31902[] = {get(L3_18436, NM(1145), SITE(20497)), Value(0.5), Value(0.85)}; call(G.ease_223, undefined, t31902, uint32_t(3)); })))); }); (t31905 * (1.0 - num(({ const Value t31904[] = {get(K_18432, NM(167), SITE(20498)), Value(45.0), Value(80.0)}; call(G.ease_223, undefined, t31904, uint32_t(3)); })))); });
if ((a2_18447 < 0.02)) {
return undefined;
}
if (truthy(get(K_18432, NM(1281), SITE(20499)))) {
return undefined;
}
Value V3_18448 = f1962(K_18432); double z_18449 = 64.0; Value Z6_18450 = add(Value(z_18449), dz_18442); double m3_18451 = (num(f3_18441) / num(Z6_18450)); double G16_18452 = 13.0; double i0_18453 = (std::floor(((num(s2_18440) - (({ Value t31907 = ({ const Value t31906[] = {s2_18440, Value(z_18449)}; call(PX_18438, undefined, t31906, uint32_t(2)); }); (num(t31907) - num(get(box10_18443, NM(7), SITE(20500)))); }) / m3_18451)) / G16_18452)) - 9.0); double i1_18454 = (std::ceil((num(add(s2_18440, Value(((num(right_18444) - num(({ const Value t31908[] = {s2_18440, Value(z_18449)}; call(PX_18438, undefined, t31908, uint32_t(2)); }))) / m3_18451)))) / G16_18452)) + 9.0); double si_18455 = std::sin(Jmax(num(get(V3_18448, NM(324), SITE(20501))), 0.02)); bool toward2_18456 = less(get(V3_18448, NM(916), SITE(20502)), Value(0.0), 1); double wide4_18457 = ((num(right_18444) - num(get(box10_18443, NM(7), SITE(20503)))) * 0.75);
{ double i_18458 = i0_18453;
for (; (i_18458 <= i1_18454); (i_18458 = (i_18458 + 1.0))) {
{
Value r_18459 = ({ const Value t31910[] = {get(world_18445, NM(106), SITE(20504)), Value(891.0), Value(i_18458)}; call(G.hash_224, undefined, t31910, uint32_t(3)); });
if (less(r_18459, Value(0.62), 1)) {
continue;
}
double X_18460 = (num(({ double t31912 = i_18458; add(Value(t31912), ({ const Value t31911[] = {get(world_18445, NM(106), SITE(20505)), Value(892.0), Value(i_18458)}; call(G.hash_224, undefined, t31911, uint32_t(3)); })); })) * G16_18452); double high4_18461 = (4.0 + (6.0 * num(({ const Value t31913[] = {get(world_18445, NM(106), SITE(20506)), Value(893.0), Value(i_18458)}; call(G.hash_224, undefined, t31913, uint32_t(3)); }))));
if (less(({ Value t31915; t31915 = ({ const Value t31916 = get(K_18432, NM(78), SITE(20507)); if (t31916.none()) goto L31914; const Value t31917 = get(t31916, NM(306), SITE(20508)); if (t31917.none()) goto L31914; ({ const Value t31918[] = {Value(X_18460), Value(z_18449)}; call(t31917, t31916, t31918, uint32_t(2)); }); }); L31914: t31915; }), Value(3.0), 1)) {
continue;
}
Value x02_18462 = ({ const Value t31919[] = {Value(X_18460), Value(z_18449)}; call(PX_18438, undefined, t31919, uint32_t(2)); }); Value y02_18463 = ({ const Value t31920[] = {add(({ const Value t31921 = world_18445; ({ const Value t31922[] = {Value(X_18460)}; invoke(t31921, NM(40), SITE(20509), t31922, uint32_t(1)); }); }), Value(high4_18461)), Value(z_18449)}; call(PY_18439, undefined, t31920, uint32_t(2)); }); double t_18464 = Jmin(Jmin((high4_18461 / si_18455), 75.0), (toward2_18456 ? ({ double t31923 = (num(Z6_18450) - 24.0); (t31923 / num(get(V3_18448, NM(916), SITE(20510)))); }) : 75.0)); double k_18465 = (num(Z6_18450) / (num(Z6_18450) - (t_18464 * num(get(V3_18448, NM(916), SITE(20511)))))); Value x12_18466 = ({ Value t31924 = get(V3_18448, NM(7), SITE(20512)); add(t31924, Value(((num(x02_18462) - num(get(V3_18448, NM(7), SITE(20513)))) * k_18465))); }); Value y12_18467 = ({ Value t31925 = get(V3_18448, NM(8), SITE(20514)); add(t31925, Value(((num(y02_18463) - num(get(V3_18448, NM(8), SITE(20515)))) * k_18465))); }); double w_18468 = ((0.5 + (1.9 * num(r_18459))) * m3_18451);
if (((Jmax(num(x02_18462), num(x12_18466)) < (num(get(box10_18443, NM(7), SITE(20516))) - 40.0)) || less(Value(Jmin(num(x02_18462), num(x12_18466))), add(right_18444, Value(40.0)), 1))) {
continue;
}
double dx_18469 = (num(x12_18466) - num(x02_18462)); double dy_18470 = (num(y12_18467) - num(y02_18463)); double len2_18471 = Jhypot(dx_18469, dy_18470);
if ((len2_18471 < 6.0)) {
continue;
}
double nx_18472 = ((-dy_18470) / len2_18471); double ny_18473 = (dx_18469 / len2_18471); double far7_18474 = (({ double t31926 = (num(x02_18462) - num(get(V3_18448, NM(7), SITE(20517)))); Jhypot(t31926, (num(y02_18463) - num(get(V3_18448, NM(8), SITE(20518))))); }) / wide4_18457); double al_18475 = (a2_18447 * (toward2_18456 ? (0.35 + (0.65 * std::exp(((-far7_18474) * far7_18474)))) : 0.3)); Value g_18476 = ({ const Value t31927 = c2_18434; ({ const Value t31928[] = {x02_18462, y02_18463, x12_18466, y12_18467}; invoke(t31927, NM(265), SITE(20519), t31928, uint32_t(4)); }); });
for (Walk t31929(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(0.2)}), listed({Value(0.3), Value(0.32)}), listed({Value(0.62), Value(0.17)}), listed({Value(1.0), Value(0.0)})})); t31929.next();) { const Value t31930 = listOf(t31929.now()); Value u_18477 = element(t31930, 0.0); Value q2_18478 = element(t31930, 1.0);
(void)({ const Value t31931 = g_18476; ({ const Value t31932[] = {u_18477, ({ const Value t31933[] = {get(L3_18436, NM(231), SITE(20520)), Value((num(q2_18478) * al_18475))}; call(css12_18435, undefined, t31933, uint32_t(2)); })}; invoke(t31931, NM(43), SITE(20521), t31932, uint32_t(2)); }); });
}
(void)({ const Value t31934 = g_18476; set(c2_18434, NM(25), t31934, SITE(20522)); t31934; });
for (Walk t31935(listed({Value(1.0), Value(0.55)})); t31935.next();) { Value e_18479 = t31935.now();
{
double p_18480 = (w_18468 * num(e_18479)); double q2_18481 = (p_18480 * k_18465);
(void)({ const Value t31936 = c2_18434; invoke(t31936, NM(159), SITE(20523), nullptr, uint32_t(0)); });
(void)({ const Value t31937 = c2_18434; ({ const Value t31938[] = {Value((num(x02_18462) - (nx_18472 * p_18480))), Value((num(y02_18463) - (ny_18473 * p_18480)))}; invoke(t31937, NM(166), SITE(20524), t31938, uint32_t(2)); }); });
(void)({ const Value t31939 = c2_18434; ({ const Value t31940[] = {add(x02_18462, Value((nx_18472 * p_18480))), add(y02_18463, Value((ny_18473 * p_18480)))}; invoke(t31939, NM(165), SITE(20525), t31940, uint32_t(2)); }); });
(void)({ const Value t31941 = c2_18434; ({ const Value t31942[] = {add(x12_18466, Value((nx_18472 * q2_18481))), add(y12_18467, Value((ny_18473 * q2_18481)))}; invoke(t31941, NM(165), SITE(20526), t31942, uint32_t(2)); }); });
(void)({ const Value t31943 = c2_18434; ({ const Value t31944[] = {Value((num(x12_18466) - (nx_18472 * q2_18481))), Value((num(y12_18467) - (ny_18473 * q2_18481)))}; invoke(t31943, NM(165), SITE(20527), t31944, uint32_t(2)); }); });
(void)({ const Value t31945 = c2_18434; invoke(t31945, NM(164), SITE(20528), nullptr, uint32_t(0)); });
(void)({ const Value t31946 = c2_18434; invoke(t31946, NM(161), SITE(20529), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// across2 55874
Value f1994(Value z_19020, Value q2_19021, Value flat10_19022, Value al_19023, Box* ground5_18658, Box* c2_18566, Value box10_18567, Box* right_18601, Box* L3_18623, Box* w_18571, Box* sunX_18608, Box* airy2_18663, Value st4_18569, Box* here3_18594) { Globals& G = *now_; if (missing(q2_19021)) q2_19021 = ground5_18658->v; if (missing(flat10_19022)) flat10_19022 = Value(false); if (missing(al_19023)) al_19023 = Value(1.0); 
Value g_19024 = ({ const Value t33870 = c2_18566->v; ({ const Value t33871[] = {get(box10_18567, NM(7), SITE(21882)), Value(0.0), right_18601->v, Value(0.0)}; invoke(t33870, NM(265), SITE(21883), t33871, uint32_t(4)); }); }); double a2_19025 = f2235(z_19020, airy2_18663, L3_18623, st4_18569, here3_18594);
double lit__19026 = (less(get(L3_18623->v, NM(616), SITE(21885)), Value(0.01), 1) ? ({ double t33873 = (0.14 + (0.11 * num(({ const Value t33872[] = {z_19020, Value(60.0), Value(600.0)}; call(G.ease_223, undefined, t33872, uint32_t(3)); })))); (t33873 * num(get(L3_18623->v, NM(616), SITE(21884)))); }) : 0.0);
{ double i_19027 = 0.0;
for (; (i_19027 <= 4.0); (i_19027 = (i_19027 + 1.0))) {
{
double d_19028 = ({ double t33876 = (num(({ Value t33875 = get(box10_18567, NM(7), SITE(21886)); add(t33875, Value(((num(w_18571->v) * i_19027) / 4.0))); })) - num(sunX_18608->v)); (t33876 / (num(w_18571->v) * 0.42)); });
(void)({ const Value t33877 = g_19024; ({ const Value t33878[] = {Value((i_19027 / 4.0)), ({ const Value t33879[] = {({ const Value t33880[] = {({ const Value t33881[] = {q2_19021, (truthy(flat10_19022) ? get(L3_18623->v, NM(337), SITE(21887)) : ({ const Value t33882 = L3_18623->v; ({ const Value t33883[] = {Value((i_19027 / 4.0))}; invoke(t33882, NM(1323), SITE(21888), t33883, uint32_t(1)); }); })), Value(a2_19025)}; call(G.mixc2_1626, undefined, t33881, uint32_t(3)); }), ({ const Value t33884 = L3_18623->v; ({ const Value t33885[] = {Value((i_19027 / 4.0))}; invoke(t33884, NM(348), SITE(21889), t33885, uint32_t(1)); }); }), Value((lit__19026 + ((0.16 * num(get(L3_18623->v, NM(1324), SITE(21890)))) * std::exp(((-d_19028) * d_19028)))))}; call(G.mixc2_1626, undefined, t33880, uint32_t(3)); }), al_19023}; call(G.css2_1625, undefined, t33879, uint32_t(2)); })}; invoke(t33877, NM(43), SITE(21891), t33878, uint32_t(2)); }); });
}
} }
return g_19024;
}
Value w1994(const Call& c) { (void)c; Box* ground5_18658 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_18566 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value box10_18567 = c.fn->held_()[2]; Box* right_18601 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* L3_18623 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* w_18571 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunX_18608 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* airy2_18663 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value st4_18569 = c.fn->held_()[8]; Box* here3_18594 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f1994(c[0], c[1], c[2], c[3], ground5_18658, c2_18566, box10_18567, right_18601, L3_18623, w_18571, sunX_18608, airy2_18663, st4_18569, here3_18594)); }
// headland 56044
Value f2011(double n3_19152, Value z_19153, double dx_19154, double i0_19155, double N8_19156, Value x02_19157, Box* B12_18725, Box* Y_18724, Value RIM3_18728, Box* RG_18580, Box* ra_18618, Box* rb_18619, Value world_18568, Box* c2_18566, Box* SP_18667, Box* airy2_18663, Box* time_18581, Box* L3_18623, Box* f3_18587, Box* dz_18579, Box* tone3_18665, Box* rock3_18659, Value J4_18726, Box* ground5_18658, Value st4_18569, Box* here3_18594) { 
double m3_19158 = (num(f3_18587->v) / num(add(z_19153, dz_18579->v))); Value r_19159 = f2236(z_19153, rock3_18659->v, ground5_18658, L3_18623, airy2_18663, st4_18569, here3_18594);
double a2_19160 = (-1.0);
{ double i_19180 = 0.0;
for (; (i_19180 <= N8_19156); (i_19180 = (i_19180 + 1.0))) {
{
bool on13_19181 = (((i_19180 < N8_19156) && (({ Value t34151 = element(B12_18725->v, i_19180); (num(t34151) - num(element(Y_18724->v, i_19180))); }) > 3.0)) && !truthy(element(J4_18726, i_19180)));
if ((on13_19181 && (a2_19160 < 0.0))) {
(void)(a2_19160 = i_19180);
}
if ((!on13_19181 && (a2_19160 >= 0.0))) {
{
(void)({ double t34152 = a2_19160; f2012(t34152, (i_19180 - 1.0), m3_19158, B12_18725, Y_18724, RIM3_18728, RG_18580, ra_18618, rb_18619, world_18568, n3_19152, i0_19155, c2_18566, x02_19157, SP_18667, r_19159, z_19153, airy2_18663, time_18581, L3_18623, st4_18569, here3_18594); });
(void)(a2_19160 = (-1.0));
}
}
}
} }
return undefined;
}
// pave2 56221
Value f2026(Value t_19262, Box* X02_18700, Box* X12_18701, Box* along3_18777, Value world_18568, Box* frost_18655, Box* L3_18623, Box* FARS2_18695, Box* c2_18566, Box* PX_18602, Box* PY_18603, Box* smear_18666, Box* line8_18661, Box* snowy7_18654, Box* white2_18617, Box* carX_18597, Box* s2_18589, Box* f3_18587, Box* dz_18579, Box* yh_18599, Box* H0_18596) { Globals& G = *now_; 
double a2_19263 = ({ double t34454 = (num(X02_18700->v) - 12.0); Jmax(t34454, num(add(get(t_19262, NM(77), SITE(22188)), Value(60.0)))); }); double b_19264 = ({ Value t34455 = add(X12_18701->v, Value(12.0)); Jmin(num(t34455), (num(get(t_19262, NM(75), SITE(22189))) - 80.0)); });
if ((b_19264 <= a2_19263)) {
return undefined;
}
Value XS_19265 = f2108(Value(a2_19263), Value(b_19264), Value(5.0)); double n3_19266 = (num(lengthOf(XS_19265, SITE(22190))) - 1.0); double z0_19267 = 60.5; Value yd_19268 = ({ const Value t34459 = get(get(({ const Value t34456 = world_18568; ({ const Value t34457[] = {Value((num(({ Value t34458 = get(t_19262, NM(77), SITE(22191)); add(t34458, get(t_19262, NM(75), SITE(22192))); })) / 2.0))}; invoke(t34456, NM(87), SITE(22193), t34457, uint32_t(1)); }); }), NM(90), SITE(22194)), NM(1412), SITE(22195)); !t34459.none() ? t34459 : get(get(world_18568, NM(78), SITE(22196)), NM(1412), SITE(22197)); }); Value q2_19269 = f2232(({ const Value t34460 = L3_18623->v; ({ const Value t34461[] = {({ const Value t34462 = yd_19268; truthy(t34462) ? t34462 : listed({Value(112.0), Value(108.0), Value(101.0)}); })}; invoke(t34460, NM(267), SITE(22198), t34461, uint32_t(1)); }); }), Value(0.7), snowy7_18654, white2_18617); Value z1_19270 = add(FARS2_18695->v, Value(0.4));
(void)({ const Value t34463 = c2_18566->v; invoke(t34463, NM(159), SITE(22199), nullptr, uint32_t(0)); });
{ double i_19271 = 0.0;
for (; (i_19271 <= n3_19266); (i_19271 = (i_19271 + 1.0))) {
{
Value X_19272 = element(XS_19265, i_19271);
(void)({ const Value t34465 = c2_18566->v; ({ const Value t34466[] = {f2216(X_19272, Value(z0_19267), carX_18597, s2_18589, f3_18587, dz_18579), Value((f2217(({ const Value t34467 = world_18568; ({ const Value t34468[] = {X_19272}; invoke(t34467, NM(40), SITE(22200), t34468, uint32_t(1)); }); }), Value(z0_19267), yh_18599, H0_18596, f3_18587, dz_18579) + 1.5))}; invoke(t34465, NM(165), SITE(22201), t34466, uint32_t(2)); }); });
}
} }
{ double i_19273 = n3_19266;
for (; (i_19273 >= 0.0); (i_19273 = (i_19273 - 1.0))) {
{
Value X_19274 = element(XS_19265, i_19273);
(void)({ const Value t34470 = c2_18566->v; ({ const Value t34471[] = {f2216(X_19274, z1_19270, carX_18597, s2_18589, f3_18587, dz_18579), Value(f2217(({ const Value t34472 = world_18568; ({ const Value t34473[] = {X_19274}; invoke(t34472, NM(40), SITE(22202), t34473, uint32_t(1)); }); }), z1_19270, yh_18599, H0_18596, f3_18587, dz_18579))}; invoke(t34470, NM(165), SITE(22203), t34471, uint32_t(2)); }); });
}
} }
(void)({ const Value t34474 = c2_18566->v; invoke(t34474, NM(164), SITE(22204), nullptr, uint32_t(0)); });
(void)({ Value t34478 = c2_18566->v; ({ const Value t34477 = ({ const Value t34475[] = {({ const Value t34476[] = {q2_19269, get(L3_18623->v, NM(78), SITE(22205)), Value((0.5 * (1.0 - num(get(L3_18623->v, NM(263), SITE(22206))))))}; call(G.mixc2_1626, undefined, t34476, uint32_t(3)); })}; call(G.css2_1625, undefined, t34475, uint32_t(1)); }); set(t34478, NM(25), t34477, SITE(22207)); t34477; }); });
(void)({ const Value t34479[] = {Value(function(w2027, "", 0, {Value(reinterpret_cast<uint64_t>(c2_18566), 0)}, 2))}; call(G.plain_438, undefined, t34479, uint32_t(1)); });
if (truthy(yd_19268)) {
return undefined;
}
(void)({ const Value t34480 = c2_18566->v; invoke(t34480, NM(159), SITE(22208), nullptr, uint32_t(0)); });
{ double X_19275 = (std::ceil((a2_19263 / 3.0)) * 3.0);
for (; (X_19275 < b_19264); (void)(X_19275 = (X_19275 + 3.0))) {
{
(void)({ const Value t34482 = c2_18566->v; ({ const Value t34483[] = {f2216(Value(X_19275), Value(z0_19267), carX_18597, s2_18589, f3_18587, dz_18579), Value((f2217(({ const Value t34484 = world_18568; ({ const Value t34485[] = {Value(X_19275)}; invoke(t34484, NM(40), SITE(22209), t34485, uint32_t(1)); }); }), Value(z0_19267), yh_18599, H0_18596, f3_18587, dz_18579) + 1.5))}; invoke(t34482, NM(166), SITE(22210), t34483, uint32_t(2)); }); });
(void)({ const Value t34486 = c2_18566->v; ({ const Value t34487[] = {f2216(Value(X_19275), z1_19270, carX_18597, s2_18589, f3_18587, dz_18579), Value(f2217(({ const Value t34488 = world_18568; ({ const Value t34489[] = {Value(X_19275)}; invoke(t34488, NM(40), SITE(22211), t34489, uint32_t(1)); }); }), z1_19270, yh_18599, H0_18596, f3_18587, dz_18579))}; invoke(t34486, NM(165), SITE(22212), t34487, uint32_t(2)); }); });
}
} }
for (Walk t34490(listed({Value(52.0), Value(45.0), Value(40.0)})); t34490.next();) { Value z_19276 = t34490.now();
{ double i_19277 = 0.0;
for (; (i_19277 <= n3_19266); (i_19277 = (i_19277 + 1.0))) {
{
Value X_19278 = element(XS_19265, i_19277);
(void)({ const Value t34492 = c2_18566->v; const Value t34493 = element(t34492, (truthy(i_19277) ? TX(102) : TX(103))); ({ const Value t34494[] = {f2216(X_19278, z_19276, carX_18597, s2_18589, f3_18587, dz_18579), Value(f2217(({ const Value t34495 = world_18568; ({ const Value t34496[] = {X_19278}; invoke(t34495, NM(40), SITE(22213), t34496, uint32_t(1)); }); }), z_19276, yh_18599, H0_18596, f3_18587, dz_18579))}; call(t34493, t34492, t34494, uint32_t(2)); }); });
}
} }
}
(void)({ Value t34500 = c2_18566->v; ({ const Value t34499 = ({ const Value t34497[] = {G.BLACK7_1702, Value((0.13 * (1.0 - num(({ const Value t34498[] = {Value(((num(smear_18666->v) - 0.6) / 0.6))}; call(G.clamp4_220, undefined, t34498, uint32_t(1)); })))))}; call(G.css2_1625, undefined, t34497, uint32_t(2)); }); set(t34500, NM(158), t34499, SITE(22214)); t34499; }); });
(void)({ const double t34501 = 0.7; set(c2_18566->v, NM(162), Value(t34501), SITE(22215)); t34501; });
(void)({ const Value t34502 = c2_18566->v; invoke(t34502, NM(163), SITE(22216), nullptr, uint32_t(0)); });
(void)({ const Value t34503 = c2_18566->v; invoke(t34503, NM(159), SITE(22217), nullptr, uint32_t(0)); });
{ double i_19279 = 0.0;
for (; (i_19279 <= n3_19266); (i_19279 = (i_19279 + 1.0))) {
{
Value X_19280 = element(XS_19265, i_19279);
(void)({ const Value t34505 = c2_18566->v; const Value t34506 = element(t34505, (truthy(i_19279) ? TX(102) : TX(103))); ({ const Value t34507[] = {f2216(X_19280, z1_19270, carX_18597, s2_18589, f3_18587, dz_18579), Value(f2217(add(({ const Value t34508 = world_18568; ({ const Value t34509[] = {X_19280}; invoke(t34508, NM(40), SITE(22218), t34509, uint32_t(1)); }); }), Value(0.12)), z1_19270, yh_18599, H0_18596, f3_18587, dz_18579))}; call(t34506, t34505, t34507, uint32_t(2)); }); });
}
} }
(void)({ Value t34513 = c2_18566->v; ({ const Value t34512 = ({ const Value t34510[] = {({ const Value t34511[] = {line8_18661->v, get(L3_18623->v, NM(78), SITE(22219)), Value(0.3)}; call(G.mixc2_1626, undefined, t34511, uint32_t(3)); }), Value(0.8)}; call(G.css2_1625, undefined, t34510, uint32_t(2)); }); set(t34513, NM(158), t34512, SITE(22220)); t34512; }); });
(void)({ const double t34514 = 1.2; set(c2_18566->v, NM(162), Value(t34514), SITE(22221)); t34514; });
(void)({ const Value t34515 = c2_18566->v; invoke(t34515, NM(163), SITE(22222), nullptr, uint32_t(0)); });
return undefined;
}
// function 57109
Value w2078(const Call& c) { (void)c;   Box* c2_18566 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X_19562 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double W8_19712 = num(c.fn->held_()[2]); const double m3_19561 = num(c.fn->held_()[3]); Box* y_19563 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double T5_19713 = num(c.fn->held_()[5]);  const Value t35841 = listOf(c[0]); Value a2_19715 = element(t35841, 0.0); Value b_19716 = element(t35841, 1.0); Value j_19717 = c[1]; 
return ({ const Value t35842 = c2_18566->v; const Value t35843 = element(t35842, (truthy(j_19717) ? TX(102) : TX(103))); ({ const Value t35844[] = {({ Value t35845 = X_19562->v; add(t35845, Value((((num(a2_19715) * W8_19712) * 0.5) * m3_19561))); }), Value(({ Value t35846 = y_19563->v; (num(t35846) - ((num(b_19716) * T5_19713) * m3_19561)); }))}; call(t35843, t35842, t35844, uint32_t(2)); }); });
}
// function 57789
Value w2123(const Call& c) { (void)c;     Value q2_20021 = c[0]; 
return Value(less(element(q2_20021, 1.0), Value(1.0), 1));
}
// posts3 58127
Value f2157(Value far7_20228, Box* X02_18700, Box* X12_18701, Box* RG_18580, Value world_18568, Box* blocked_18714, Box* land_18584, Box* stop2_18712, Box* near13_18708, Box* f3_18587, Box* dz_18579, Box* smear_18666, Box* mo_18573, Box* PX_18602, Box* PY_18603, Box* hot3_18797, Box* L3_18623, Box* c2_18566, Box* tunnels_18710, Box* stations_18711, Box* carX_18597, Box* s2_18589, Box* yh_18599, Box* H0_18596, Box* lamps3_18636, Box* lampK_18633, Box* glare_18640, Box* own8_18574, Box* highK_18634, Value st4_18569, Box* keep4_18676, Box* big3_18669, Box* turn5_18583, Box* sunX_18608, Box* view10_18604, Box* along3_18777, Box* inTunnel_18682, Value box10_18567, Box* right_18601, Box* v_18576, Box* vel_18575, Box* k_18586, Box* bot_18600, Box* line8_18661, Box* pale2_18660, Box* white2_18617, Box* here3_18594, Box* here__18621, Box* time_18581, Box* sky2_18605, Box* thick_18642, Box* win3_18645, Box* hour_18641, Box* dew_18668, Box* doy_18612, Box* sunEl_18606, Box* bare6_18614, Box* autumn2_18613, Box* snow2_18615, Box* ra_18618, Box* rb_18619, Box* rt_18620, Box* now4_18647, Box* len2_18585, Box* water5_18681, Box* seaNow_18690, Box* FARS2_18695, Box* motor_18696, Box* tone3_18665, Box* across2_18736, Box* airy2_18663, Box* frost_18655, Box* dry6_18656, Box* ground5_18658, Box* rock3_18659, Box* ride5_18814, Box* veh_18816, Box* folk3_18770, Box* lives_18766, Box* herd_18774, Box* animal_18772, Box* stroll2_18771, Box* looks_18769, Box* dust2_18775, Box* blinkOn_18776, Box* headlamp_18818, Box* clearOf_18715, Box* kit__18672) { Globals& G = *now_; 
{ double j_20229 = (std::floor((num(X02_18700->v) / 10.0)) - 1.0); double e_20230 = (std::ceil((num(X12_18701->v) / 10.0)) + 1.0);
for (; (j_20229 < e_20230); (j_20229 = (j_20229 + 1.0))) {
{
double X_20231 = ({ double t37190 = (j_20229 * 10.0); (t37190 + (truthy(far7_20228) ? 7.0 : 5.0)); }); Value R3_20232 = element(RG_18580->v, element(({ const Value t37191 = world_18568; ({ const Value t37192[] = {Value(X_20231)}; invoke(t37191, NM(400), SITE(23777), t37192, uint32_t(1)); }); }), 0.0)); Value kind3_20233 = ({ const Value t37194 = ({ const Value t37193 = get(R3_20232, NM(879), SITE(23778)); !t37193.none() ? t37193 : get(get(world_18568, NM(78), SITE(23779)), NM(879), SITE(23780)); }); !t37194.none() ? t37194 : TX(1830); }); double every_20234 = (equal(kind3_20233, TX(1830)) ? 5.0 : (equal(kind3_20233, TX(1756)) ? 10.0 : 1.0));
if (truthy(({ const Value t37197 = ({ const bool t37195 = equal(kind3_20233, TX(203)); t37195 ? Value(t37195) : Value(Jmod((Jmod((j_20229 - 2.0), every_20234) + every_20234), every_20234)); }); truthy(t37197) ? t37197 : Value(((equal(kind3_20233, TX(89)) && !truthy(get(R3_20232, NM(417), SITE(23781)))) && less(({ const Value t37196[] = {get(world_18568, NM(106), SITE(23782)), Value(623.0), Value((X_20231 / 260.0))}; call(G.noise_225, undefined, t37196, uint32_t(3)); }), Value(0.12), 0))); }))) {
continue;
}
if (truthy(({ const Value t37209 = ({ const Value t37206 = ({ const Value t37202 = ({ const bool t37198 = (((X_20231 < (num(X02_18700->v) - 4.0)) || less(Value(X_20231), add(X12_18701->v, Value(4.0)), 1)) || f2267(Value(X_20231), tunnels_18710, stations_18711)); t37198 ? Value(t37198) : f2315(Value(X_20231), near13_18708); }); truthy(t37202) ? t37202 : ({ const Value t37201 = far7_20228; !truthy(t37201) ? t37201 : Value(less(({ const Value t37199 = get(land_18584->v, NM(84), SITE(23783)); ({ const Value t37200[] = {Value(X_20231), Value((-1.0))}; invoke(t37199, NM(1382), SITE(23784), t37200, uint32_t(2)); }); }), Value(0.3), 1)); }); }); truthy(t37206) ? t37206 : ({ const Value t37205 = ({ const bool t37203 = !truthy(far7_20228); !t37203 ? Value(t37203) : stop2_18712->v; }); !truthy(t37205) ? t37205 : Value(({ double t37204 = std::fabs((X_20231 - num(get(stop2_18712->v, NM(77), SITE(23785))))); less(Value(t37204), add(get(G.STOP_672, NM(100), SITE(23786)), Value(8.0)), 0); })); }); }); truthy(t37209) ? t37209 : ({ const Value t37207 = near13_18708->v; ({ const Value t37208[] = {Value(function(w2158, "", 1, {Value(X_20231)}, 2))}; invoke(t37207, NM(55), SITE(23787), t37208, uint32_t(1)); }); }); }))) {
continue;
}
double w0_20235 = (equal(kind3_20233, TX(1756)) ? 0.06 : (equal(kind3_20233, TX(89)) ? 0.17 : 0.13)); double tall2_20236 = (equal(kind3_20233, TX(1756)) ? 1.2 : (equal(kind3_20233, TX(89)) ? 0.72 : 1.02)); Value q__20237 = ({ const Value t37210 = world_18568; ({ const Value t37211[] = {Value(X_20231)}; invoke(t37210, NM(116), SITE(23788), t37211, uint32_t(1)); }); }); Value z_20238 = (truthy(far7_20228) ? ({ Value t37217 = ({ const Value t37212[] = {q__20237}; call(G.farOf_238, undefined, t37212, uint32_t(1)); }); add(t37217, (truthy(({ const Value t37215 = get(land_18584->v, NM(84), SITE(23789)); ({ const Value t37216[] = {Value(X_20231), Value((-1.0))}; invoke(t37215, NM(505), SITE(23790), t37216, uint32_t(2)); }); })) ? Value((num(({ const Value t37213[] = {q__20237, Value((-1.0))}; call(G.railOff_981, undefined, t37213, uint32_t(2)); })) - 0.12)) : ({ const Value t37214[] = {q__20237, Value((-1.0))}; call(G.postOff_982, undefined, t37214, uint32_t(2)); }))); }) : Value(({ Value t37220 = ({ const Value t37218[] = {q__20237}; call(G.nearOf_237, undefined, t37218, uint32_t(1)); }); (num(t37220) - Jmin(1.7, num(({ const Value t37219[] = {q__20237, Value(1.0)}; call(G.postOff_982, undefined, t37219, uint32_t(2)); })))); }))); double m3_20239 = (num(f3_18587->v) / num(add(z_20238, dz_18579->v))); double W8_20240 = ({ double t37224 = ((w0_20235 * m3_20239) + ((num(smear_18666->v) * m3_20239) * 0.22)); (t37224 + (truthy(({ const Value t37223 = mo_18573->v; !truthy(t37223) ? t37223 : Value(!truthy(far7_20228)); })) ? (0.3 * num(({ const Value t37221 = mo_18573->v; ({ const Value t37222[] = {Value(m3_20239)}; invoke(t37221, NM(855), SITE(23791), t37222, uint32_t(1)); }); }))) : 0.0)); }); double thin2_20241 = (Jpow(((w0_20235 * m3_20239) / W8_20240), 0.5) * (truthy(({ const Value t37225 = mo_18573->v; !truthy(t37225) ? t37225 : Value(!truthy(far7_20228)); })) ? (1.0 - (0.5 * num(get(mo_18573->v, NM(187), SITE(23792))))) : 1.0)); Value x_20242 = f2216(Value(X_20231), z_20238, carX_18597, s2_18589, f3_18587, dz_18579); double y_20243 = f2217(({ const Value t37226 = world_18568; ({ const Value t37227[] = {Value(X_20231)}; invoke(t37226, NM(40), SITE(23793), t37227, uint32_t(1)); }); }), z_20238, yh_18599, H0_18596, f3_18587, dz_18579); double g_20244 = f2314(Value(X_20231), lamps3_18636, lampK_18633, glare_18640, own8_18574, highK_18634);
(void)({ Value t37233 = c2_18566->v; ({ const Value t37232 = ({ const Value t37228[] = {({ const Value t37229[] = {(equal(kind3_20233, TX(1756)) ? ({ const Value t37230 = L3_18623->v; ({ const Value t37231[] = {listed({Value(150.0), Value(156.0), Value(156.0)})}; invoke(t37230, NM(267), SITE(23794), t37231, uint32_t(1)); }); }) : listed({Value(214.0), Value(218.0), Value(218.0)})), get(L3_18623->v, NM(78), SITE(23795)), Value(((0.55 * num(get(L3_18623->v, NM(203), SITE(23796)))) * (1.0 - g_20244)))}; call(G.mixc2_1626, undefined, t37229, uint32_t(3)); }), Value((0.95 * thin2_20241))}; call(G.css2_1625, undefined, t37228, uint32_t(2)); }); set(t37233, NM(25), t37232, SITE(23797)); t37232; }); });
(void)({ const Value t37234 = c2_18566->v; ({ const Value t37235[] = {Value((num(x_20242) - (W8_20240 / 2.0))), Value((y_20243 - (tall2_20236 * m3_20239))), Value(W8_20240), Value((tall2_20236 * m3_20239))}; invoke(t37234, NM(44), SITE(23798), t37235, uint32_t(4)); }); });
if (equal(kind3_20233, TX(1830))) {
{
(void)({ Value t37238 = c2_18566->v; ({ const Value t37237 = ({ const Value t37236[] = {G.BLACK7_1702, Value((0.85 * thin2_20241))}; call(G.css2_1625, undefined, t37236, uint32_t(2)); }); set(t37238, NM(25), t37237, SITE(23799)); t37237; }); });
(void)({ const Value t37239 = c2_18566->v; ({ const Value t37240[] = {Value((num(x_20242) - (W8_20240 / 2.0))), Value((y_20243 - (0.86 * m3_20239))), Value(W8_20240), Value((0.26 * m3_20239))}; invoke(t37239, NM(44), SITE(23800), t37240, uint32_t(4)); }); });
(void)({ Value t37244 = c2_18566->v; ({ const Value t37243 = ((g_20244 > 0.02) ? ({ const Value t37241[] = {G.LAMP2_1701, Value((g_20244 * thin2_20241))}; call(G.css2_1625, undefined, t37241, uint32_t(2)); }) : ({ const Value t37242[] = {listed({Value(225.0), Value(228.0), Value(228.0)}), Value(((0.7 * thin2_20241) * (1.0 - (0.6 * num(get(L3_18623->v, NM(203), SITE(23801)))))))}; call(G.css2_1625, undefined, t37242, uint32_t(2)); })); set(t37244, NM(25), t37243, SITE(23802)); t37243; }); });
(void)({ const Value t37245 = c2_18566->v; ({ const Value t37246[] = {Value((num(x_20242) - (W8_20240 * 0.3))), Value((y_20243 - (0.82 * m3_20239))), Value((W8_20240 * 0.6)), Value((0.17 * m3_20239))}; invoke(t37245, NM(44), SITE(23803), t37246, uint32_t(4)); }); });
}
} else {
if (equal(kind3_20233, TX(1756))) {
{
(void)({ Value t37251 = c2_18566->v; ({ const Value t37250 = ({ const Value t37247[] = {((g_20244 > 0.02) ? ({ const Value t37248[] = {listed({Value(225.0), Value(228.0), Value(228.0)}), G.LAMP2_1701, Value(g_20244)}; call(G.mixc2_1626, undefined, t37248, uint32_t(3)); }) : listed({Value(225.0), Value(228.0), Value(228.0)})), Value((thin2_20241 * num(({ const Value t37249[] = {Value((0.9 - (0.6 * num(get(L3_18623->v, NM(203), SITE(23804)))))), Value(1.0), Value(g_20244)}; call(G.mix3_221, undefined, t37249, uint32_t(3)); }))))}; call(G.css2_1625, undefined, t37247, uint32_t(2)); }); set(t37251, NM(25), t37250, SITE(23805)); t37250; }); });
(void)({ const Value t37252 = c2_18566->v; ({ const Value t37253[] = {Value((num(x_20242) - (Jmax(W8_20240, (0.1 * m3_20239)) / 2.0))), Value((y_20243 - (1.18 * m3_20239))), Value(Jmax(W8_20240, (0.1 * m3_20239))), Value((0.12 * m3_20239))}; invoke(t37252, NM(44), SITE(23806), t37253, uint32_t(4)); }); });
}
} else {
{
(void)({ Value t37259 = c2_18566->v; ({ const Value t37258 = ({ const Value t37254[] = {({ const Value t37255[] = {({ const Value t37256 = L3_18623->v; ({ const Value t37257[] = {listed({Value(196.0), Value(54.0), Value(44.0)})}; invoke(t37256, NM(267), SITE(23807), t37257, uint32_t(1)); }); }), listed({Value(255.0), Value(92.0), Value(72.0)}), Value(g_20244)}; call(G.mixc2_1626, undefined, t37255, uint32_t(3)); }), Value((0.95 * thin2_20241))}; call(G.css2_1625, undefined, t37254, uint32_t(2)); }); set(t37259, NM(25), t37258, SITE(23808)); t37258; }); });
(void)({ const Value t37260 = c2_18566->v; ({ const Value t37261[] = {Value((num(x_20242) - (W8_20240 / 2.0))), Value((y_20243 - (tall2_20236 * m3_20239))), Value(W8_20240), Value((0.2 * m3_20239))}; invoke(t37260, NM(44), SITE(23809), t37261, uint32_t(4)); }); });
}
}
}
Value ring6_20245 = ({ const Value t37262[] = {Value(((g_20244 - 0.25) / 0.6))}; call(G.clamp4_220, undefined, t37262, uint32_t(1)); });
if (less(ring6_20245, Value(0.0), 1)) {
{
(void)({ Value t37265 = c2_18566->v; ({ const Value t37264 = ({ const Value t37263[] = {G.LAMP2_1701, Value(((0.05 * num(ring6_20245)) * thin2_20241))}; call(G.css2_1625, undefined, t37263, uint32_t(2)); }); set(t37265, NM(25), t37264, SITE(23810)); t37264; }); });
(void)({ const Value t37266 = c2_18566->v; invoke(t37266, NM(159), SITE(23811), nullptr, uint32_t(0)); });
(void)({ const Value t37267 = c2_18566->v; ({ const Value t37268[] = {x_20242, Value((y_20243 - ((0.74 * tall2_20236) * m3_20239))), Value(5.0), Value(0.0), Value(G.TAU33_1688)}; invoke(t37267, NM(175), SITE(23812), t37268, uint32_t(5)); }); });
(void)({ const Value t37269 = c2_18566->v; invoke(t37269, NM(161), SITE(23813), nullptr, uint32_t(0)); });
(void)({ Value t37271; t37271 = ({ const Value t37272 = mo_18573->v; if (t37272.none()) goto L37270; ({ const Value t37273[] = {f2238(st4_18569, keep4_18676, big3_18669, turn5_18583, sunX_18608, view10_18604, along3_18777, inTunnel_18682, c2_18566, box10_18567, right_18601, world_18568, land_18584, s2_18589, v_18576, vel_18575, f3_18587, k_18586, dz_18579, PX_18602, PY_18603, H0_18596, yh_18599, bot_18600, X02_18700, X12_18701, L3_18623, line8_18661, pale2_18660, white2_18617, here3_18594, here__18621, time_18581, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, tone3_18665, across2_18736, airy2_18663, frost_18655, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, near13_18708, clearOf_18715, kit__18672), x_20242, Value((y_20243 - ((0.74 * tall2_20236) * m3_20239))), Value(m3_20239), G.LAMP2_1701, ring6_20245}; invoke(t37272, NM(257), SITE(23814), t37273, uint32_t(6)); }); }); L37270: t37271; });
}
}
}
} }
return undefined;
}
Value w2157(const Call& c) { (void)c; Box* X02_18700 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X12_18701 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* RG_18580 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_18568 = c.fn->held_()[3]; Box* blocked_18714 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* land_18584 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* stop2_18712 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* near13_18708 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* f3_18587 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* dz_18579 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* smear_18666 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* mo_18573 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* PX_18602 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* PY_18603 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* hot3_18797 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* L3_18623 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* c2_18566 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* tunnels_18710 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* stations_18711 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* carX_18597 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* s2_18589 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* yh_18599 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_18596 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* lamps3_18636 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* lampK_18633 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* glare_18640 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* own8_18574 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* highK_18634 = reinterpret_cast<Box*>(c.fn->held_()[27].b); const Value st4_18569 = c.fn->held_()[28]; Box* keep4_18676 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* big3_18669 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* turn5_18583 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* sunX_18608 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* view10_18604 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* along3_18777 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* inTunnel_18682 = reinterpret_cast<Box*>(c.fn->held_()[35].b); const Value box10_18567 = c.fn->held_()[36]; Box* right_18601 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* v_18576 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* vel_18575 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* k_18586 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* bot_18600 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* line8_18661 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* pale2_18660 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* white2_18617 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* here3_18594 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* here__18621 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* time_18581 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* sky2_18605 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* thick_18642 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* win3_18645 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* hour_18641 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* dew_18668 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* doy_18612 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* sunEl_18606 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* bare6_18614 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* autumn2_18613 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* snow2_18615 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* ra_18618 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* rb_18619 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* rt_18620 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* now4_18647 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* len2_18585 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* water5_18681 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* seaNow_18690 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* FARS2_18695 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* motor_18696 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* tone3_18665 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* across2_18736 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* airy2_18663 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* frost_18655 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* dry6_18656 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* ground5_18658 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* rock3_18659 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* ride5_18814 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* veh_18816 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* folk3_18770 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* lives_18766 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* herd_18774 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* animal_18772 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* stroll2_18771 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* looks_18769 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* dust2_18775 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* blinkOn_18776 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* headlamp_18818 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* clearOf_18715 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* kit__18672 = reinterpret_cast<Box*>(c.fn->held_()[86].b); return Value(f2157(c[0], X02_18700, X12_18701, RG_18580, world_18568, blocked_18714, land_18584, stop2_18712, near13_18708, f3_18587, dz_18579, smear_18666, mo_18573, PX_18602, PY_18603, hot3_18797, L3_18623, c2_18566, tunnels_18710, stations_18711, carX_18597, s2_18589, yh_18599, H0_18596, lamps3_18636, lampK_18633, glare_18640, own8_18574, highK_18634, st4_18569, keep4_18676, big3_18669, turn5_18583, sunX_18608, view10_18604, along3_18777, inTunnel_18682, box10_18567, right_18601, v_18576, vel_18575, k_18586, bot_18600, line8_18661, pale2_18660, white2_18617, here3_18594, here__18621, time_18581, sky2_18605, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, now4_18647, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, tone3_18665, across2_18736, airy2_18663, frost_18655, dry6_18656, ground5_18658, rock3_18659, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, clearOf_18715, kit__18672)); }
// span7 58654
Value f2202(double z2_20524, Box* s2_18589, Box* carX_18597, Value box10_18567, Box* dz_18579, Box* f3_18587, Box* right_18601) { 
return listed({Value(((num(s2_18589->v) - (({ double t38442 = (num(carX_18597->v) - num(get(box10_18567, NM(7), SITE(24536)))); (t38442 * num(add(Value(z2_20524), dz_18579->v))); }) / num(f3_18587->v))) - 1.0)), add(add(s2_18589->v, Value((({ double t38443 = (num(right_18601->v) - num(carX_18597->v)); (t38443 * num(add(Value(z2_20524), dz_18579->v))); }) / num(f3_18587->v)))), Value(1.0))});
}
// rimFrom 55546
Value f2280(Value wet7_20901, double N8_20902, Value edge6_20903, Value RIM3_18728) { Globals& G = *now_; 
double P15_20904 = 70.0; double E2_20905 = (N8_20902 + P15_20904); Value G16_20906 = ({ const Value t38802 = G.drawRoad_6183; Value t38801 = get(t38802, NM(303), SITE(24759)); if (!truthy(t38801)) { t38801 = ({ const Value t38803[] = {Value(900.0)}; construct(global(NM(510), SITE(24761)), t38803, uint32_t(1)); }); set(t38802, NM(303), t38801, SITE(24760)); } t38801; });
{ double i_20908 = (-P15_20904);
for (; (i_20908 < E2_20905); (i_20908 = (i_20908 + 1.0))) {
{
if (truthy(({ const Value t38805[] = {Value(i_20908)}; call(wet7_20901, undefined, t38805, uint32_t(1)); }))) {
{
(void)({ const double t38806 = (-1.0); put(G16_20906, Value((i_20908 + P15_20904)), Value(t38806)); t38806; });
continue;
}
}
double q2_20909 = i_20908;
while ((((q2_20909 + 1.0) < E2_20905) && !truthy(({ const Value t38807[] = {Value((q2_20909 + 1.0))}; call(wet7_20901, undefined, t38807, uint32_t(1)); })))) {
(q2_20909 = (q2_20909 + 1.0));
}
double wide4_20910 = ({ double t38812 = ({ double t38810 = ({ double t38808 = q2_20909; (t38808 - i_20908); }); (t38810 + ((i_20908 > (-P15_20904)) ? (1.0 - num(({ const Value t38809[] = {Value((i_20908 - 1.0)), Value((-1.0))}; call(edge6_20903, undefined, t38809, uint32_t(2)); }))) : 9.0)); }); (t38812 + ((q2_20909 < (E2_20905 - 1.0)) ? (1.0 - num(({ const Value t38811[] = {Value((q2_20909 + 1.0)), Value(1.0)}; call(edge6_20903, undefined, t38811, uint32_t(2)); }))) : 9.0)); });
(void)({ const Value t38813 = G16_20906; ({ const Value t38814[] = {Value((26.0 * Jmax(0.0, (1.0 - (wide4_20910 / 8.0))))), Value((i_20908 + P15_20904)), Value(((q2_20909 + P15_20904) + 1.0))}; invoke(t38813, NM(161), SITE(24762), t38814, uint32_t(3)); }); });
(void)(i_20908 = q2_20909);
}
} }
Value d_20907 = Value(1000000000.0);
{ double i_20911 = (-P15_20904);
for (; (i_20911 < N8_20902); (i_20911 = (i_20911 + 1.0))) {
{
Value g_20912 = element(G16_20906, (i_20911 + P15_20904));
(void)(d_20907 = (less(g_20912, Value(0.0), 3) ? Value(Jmin(num(add(d_20907, Value(1.0))), num(g_20912))) : ({ Value t38817 = d_20907; add(t38817, (((i_20911 > (-P15_20904)) && less(element(G16_20906, ((i_20911 + P15_20904) - 1.0)), Value(0.0), 3)) ? ({ const Value t38816[] = {Value(i_20911), Value(1.0)}; call(edge6_20903, undefined, t38816, uint32_t(2)); }) : Value(1.0))); })));
if ((i_20911 >= 0.0)) {
(void)({ double t38819 = i_20911; ({ const Value t38818 = d_20907; put(RIM3_18728, Value(t38819), t38818); t38818; }); });
}
}
} }
(void)(d_20907 = Value(1000000000.0));
{ double i_20913 = (E2_20905 - 1.0);
for (; (i_20913 >= 0.0); (i_20913 = (i_20913 - 1.0))) {
{
Value g_20914 = element(G16_20906, (i_20913 + P15_20904));
(void)(d_20907 = (less(g_20914, Value(0.0), 3) ? Value(Jmin(num(add(d_20907, Value(1.0))), num(g_20914))) : ({ Value t38822 = d_20907; add(t38822, (((i_20913 < (E2_20905 - 1.0)) && less(element(G16_20906, ((i_20913 + P15_20904) + 1.0)), Value(0.0), 3)) ? ({ const Value t38821[] = {Value(i_20913), Value((-1.0))}; call(edge6_20903, undefined, t38821, uint32_t(2)); }) : Value(1.0))); })));
if (((i_20913 < N8_20902) && ({ Value t38823 = d_20907; less(t38823, element(RIM3_18728, i_20913), 0); }))) {
(void)({ double t38825 = i_20913; ({ const Value t38824 = d_20907; put(RIM3_18728, Value(t38825), t38824); t38824; }); });
}
}
} }
return undefined;
}
// shoreFrom 55572
Value f2281(Value sea2_20915, double N8_20916, Value FAR__20917, Value edge6_20918, Value FAR14_18727) { if (missing(FAR__20917)) FAR__20917 = FAR14_18727; if (missing(edge6_20918)) edge6_20918 = null; 
double P15_20919 = 70.0;
Value d_20920 = Value(1000000000.0);
{ double i_20921 = (-P15_20919);
for (; (i_20921 < N8_20916); (i_20921 = (i_20921 + 1.0))) {
{
(void)(d_20920 = (truthy(({ const Value t38829[] = {Value(i_20921)}; call(sea2_20915, undefined, t38829, uint32_t(1)); })) ? Value(0.0) : (truthy(({ const Value t38828 = d_20920; truthy(t38828) ? t38828 : Value(!truthy(edge6_20918)); })) ? add(d_20920, Value(1.0)) : ({ const Value t38827[] = {Value(i_20921), Value(1.0)}; call(edge6_20918, undefined, t38827, uint32_t(2)); }))));
if ((i_20921 >= 0.0)) {
(void)({ double t38831 = i_20921; ({ const Value t38830 = d_20920; put(FAR__20917, Value(t38831), t38830); t38830; }); });
}
}
} }
(void)(d_20920 = Value(1000000000.0));
{ double i_20922 = ((N8_20916 - 1.0) + P15_20919);
for (; (i_20922 >= 0.0); (i_20922 = (i_20922 - 1.0))) {
{
(void)(d_20920 = (truthy(({ const Value t38835[] = {Value(i_20922)}; call(sea2_20915, undefined, t38835, uint32_t(1)); })) ? Value(0.0) : (truthy(({ const Value t38834 = d_20920; truthy(t38834) ? t38834 : Value(!truthy(edge6_20918)); })) ? add(d_20920, Value(1.0)) : ({ const Value t38833[] = {Value(i_20922), Value((-1.0))}; call(edge6_20918, undefined, t38833, uint32_t(2)); }))));
if (((i_20922 < N8_20916) && ({ Value t38836 = d_20920; less(t38836, element(FAR__20917, i_20922), 0); }))) {
(void)({ double t38838 = i_20922; ({ const Value t38837 = d_20920; put(FAR__20917, Value(t38838), t38837); t38837; }); });
}
}
} }
return undefined;
}
// free4 59112
Value f2345(double l2_21298, double t_21299, Value r_21300, double b2_21301, Value ax2_21255, double ay2_21256) { Globals& G = *now_; 
return ({ const Value t39330[] = {Value(((({ double t39331 = ((l2_21298 - num(ax2_21255)) - 4.0); Jmax(Jmax(Jmax(t39331, ((num(ax2_21255) - 4.0) - num(r_21300))), ((t_21299 - ay2_21256) + 1.0)), ((ay2_21256 - 8.0) - b2_21301)); }) - 0.5) / 6.0))}; call(G.clamp4_220, undefined, t39330, uint32_t(1)); });
}
// function 59209
Value w2355(const Call& c) { Globals& G = *now_; (void)c;   const Value p_21334 = c.fn->held_()[0]; const double half5_21337 = num(c.fn->held_()[1]);  Value m3_21338 = c[0]; Value o_21339 = c[1]; 
return Value(Jmin(num(m3_21338), num(({ const Value t39354[] = {Value((((({ double t39355 = std::fabs((num(element(o_21339, 0.0)) - num(p_21334))); (t39355 - num(element(o_21339, 1.0))); }) - half5_21337) - 5.0) / 8.0))}; call(G.clamp4_220, undefined, t39354, uint32_t(1)); }))));
}
// area5 60661
Value f2374(Value l_21444, Value q2_21445, Value c2_21421, Value X_21430, Value Yb_21431, Value x_21417, Value m3_21419, Value y_21418) { 
(void)({ const Value t39635 = c2_21421; invoke(t39635, NM(159), SITE(25370), nullptr, uint32_t(0)); });
{ double i_21446 = 0.0;
for (; ({ double t39637 = i_21446; less(Value(t39637), lengthOf(l_21444, SITE(25371)), 0); }); (i_21446 = (i_21446 + 1.0))) {
(void)({ const Value t39638 = c2_21421; const Value t39639 = element(t39638, (truthy(i_21446) ? TX(102) : TX(103))); ({ const Value t39640[] = {f2372(element(element(l_21444, i_21446), 0.0), x_21417, m3_21419), Value(f2373(element(element(l_21444, i_21446), 1.0), y_21418, m3_21419))}; call(t39639, t39638, t39640, uint32_t(2)); }); });
} }
(void)({ const Value t39641 = c2_21421; invoke(t39641, NM(164), SITE(25372), nullptr, uint32_t(0)); });
(void)({ const Value t39642 = q2_21445; set(c2_21421, NM(25), t39642, SITE(25373)); t39642; });
(void)({ const Value t39643 = c2_21421; invoke(t39643, NM(161), SITE(25374), nullptr, uint32_t(0)); });
(void)({ const Value t39644 = c2_21421; invoke(t39644, NM(163), SITE(25375), nullptr, uint32_t(0)); });
return undefined;
}
// function 64328
Value w2493(const Call& c) { (void)c;     Value v_22292 = c[0]; 
return Value((num(v_22292) * 0.8));
}
// function 69183
Value w2568(const Call& c) { Globals& G = *now_; (void)c;   const double a2_22762 = num(c.fn->held_()[0]); const double b_22763 = num(c.fn->held_()[1]);  Value v_22771 = c[0]; 
return listed({Value((a2_22762 + (1.3 * std::cos((num(v_22771) * G.TAU7_390))))), Value(((b_22763 + 8.6) + (1.3 * std::sin((num(v_22771) * G.TAU7_390)))))});
}
// name 71603
Value f2626(double y_23140, double h4_23141, Value on13_23142, Value P14_23124, Value word3_23132, double W8_23135, Value K_23123, Value lit6_23129) { Globals& G = *now_; 
return ({ const Value t43312 = P14_23124; ({ const Value t43313[] = {word3_23132, Value((W8_23135 / 2.0)), Value(y_23140), Value(Jmin(h4_23141, (((W8_23135 * 0.86) / num(lengthOf(word3_23132, SITE(27601)))) * 1.75))), ({ const Value t43314 = K_23123; ({ const Value t43315[] = {(f2625(on13_23142) ? ({ const Value t43316 = K_23123; ({ const Value t43317[] = {G.WHITE10_2146, G.WARM10_2147, Value((0.2 * num(lit6_23129)))}; invoke(t43316, NM(234), SITE(27602), t43317, uint32_t(3)); }); }) : listed({Value(40.0), Value(34.0), Value(34.0)})), Value((0.55 + (0.4 * ({ Value t43318 = get(get(K_23123, NM(171), SITE(27603)), NM(263), SITE(27604)); Jmax(num(t43318), (0.6 * num(lit6_23129))); }))))}; invoke(t43314, NM(233), SITE(27605), t43315, uint32_t(2)); }); })}; invoke(t43312, NM(37), SITE(27606), t43313, uint32_t(5)); }); });
}
// H6 73625
Value f2763(Value X_24183, Value world_24161) { 
return ({ const Value t45417 = world_24161; ({ const Value t45418[] = {X_24183}; invoke(t45417, NM(40), SITE(28944), t45418, uint32_t(1)); }); });
}
// out10 81631
bool f2896(double X_25499, Value gone2_25494, double G16_25488) { 
return (std::fabs((X_25499 - num(gone2_25494))) < (G16_25488 * 1.2));
}
// garage3 84066
Value f2964(double h4_26151, Value q2_26152, Value P14_26139, double w_26148, Value mat5_26141, Value K_26138, Value L3_26145, Value i_26142) { Globals& G = *now_; 
(void)({ const Value t49611 = P14_26139; ({ const Value t49612[] = {Value(0.0), Value(0.0), Value(w_26148), Value(h4_26151), ({ const Value t49613[] = {q2_26152}; call(mat5_26141, undefined, t49613, uint32_t(1)); })}; invoke(t49611, NM(82), SITE(31229), t49612, uint32_t(5)); }); });
{ double y_26153 = 4.2;
for (; (y_26153 < (h4_26151 - 1.0)); (void)(y_26153 = (y_26153 + 2.9))) {
(void)({ const Value t49615 = P14_26139; ({ const Value t49616[] = {Value(0.5), Value(y_26153), Value((w_26148 - 1.0)), Value(1.3), ({ const Value t49617 = K_26138; ({ const Value t49618[] = {({ const Value t49619 = K_26138; ({ const Value t49620[] = {({ const Value t49621 = L3_26145; ({ const Value t49622[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t49621, NM(267), SITE(31230), t49622, uint32_t(1)); }); }), listed({Value(216.0), Value(226.0), Value(236.0)}), Value((0.35 * num(get(L3_26145, NM(203), SITE(31231)))))}; invoke(t49619, NM(234), SITE(31232), t49620, uint32_t(3)); }); })}; invoke(t49617, NM(233), SITE(31233), t49618, uint32_t(1)); }); }), Value(false)}; invoke(t49615, NM(82), SITE(31234), t49616, uint32_t(6)); }); });
} }
(void)({ const Value t49623 = P14_26139; ({ const Value t49624[] = {Value(1.0), Value(0.1), Value((w_26148 - 2.0)), Value(3.0), ({ const Value t49625[] = {K_26138, Value(0.3)}; call(G.glass_2548, undefined, t49625, uint32_t(2)); })}; invoke(t49623, NM(82), SITE(31235), t49624, uint32_t(5)); }); });
(void)({ double t49628 = (num(i_26142) * 3.0); f263(K_26138, P14_26139, Value(1.0), 0.1, (w_26148 - 2.0), 3.0, Value(t49628), ({ const Value t49626 = L3_26145; ({ const Value t49627[] = {Value(0.3), Value(0.7)}; invoke(t49626, NM(269), SITE(31236), t49627, uint32_t(2)); }); })); });
(void)({ const Value t49629 = P14_26139; ({ const Value t49630[] = {Value((w_26148 * 0.4)), Value(0.0), Value((w_26148 * 0.2)), Value(3.6), ({ const Value t49631[] = {listed({Value(236.0), Value(232.0), Value(222.0)})}; call(mat5_26141, undefined, t49631, uint32_t(1)); })}; invoke(t49629, NM(82), SITE(31237), t49630, uint32_t(5)); }); });
return undefined;
}
// one8 88932
double f3045(double e_26806, Value Q2_26790, Value z_26791, Value o_26792) { Globals& G = *now_; 
return double(i32(({ Value t51176 = ({ const Value t51174[] = {get(Q2_26790, NM(106), SITE(32198)), Value(7122.0), Value(double(i32(num(z_26791)) | i32(0.0))), Value(e_26806)}; call(G.hash_224, undefined, t51174, uint32_t(4)); }); (num(t51176) * num(({ const Value t51175 = get(o_26792, NM(208), SITE(32199)); truthy(t51175) ? t51175 : Value(9.0); }))); })) | i32(0.0));
}
// function 89483
Value w3102(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_27115 = c.fn->held_()[0]; const double X_27191 = num(c.fn->held_()[1]); const double z_27193 = num(c.fn->held_()[2]); const Value busy3_27110 = c.fn->held_()[3]; const Value time_27108 = c.fn->held_()[4]; const Value r_27190 = c.fn->held_()[5]; const Value K_27103 = c.fn->held_()[6]; const Value seen2_27113 = c.fn->held_()[7]; const Value Q2_27104 = c.fn->held_()[8];   
(void)f3086(TX(2128), Value(X_27191), Value(z_27193), Value(6.0), Value(3.0), Value(1.0), G.PLAY_2765, seen2_27113, K_27103, Q2_27104);
if (less(busy3_27110, Value(0.4), 1)) {
{ double e_27203 = 0.0;
for (; (e_27203 < 3.0); (e_27203 = (e_27203 + 1.0))) {
{
double u_27204 = (std::sin(({ double t52081 = (num(time_27108) * (0.5 + (0.2 * num(({ const Value t52080[] = {Value((6.0 + e_27203))}; call(r_27190, undefined, t52080, uint32_t(1)); }))))); (t52081 + (e_27203 * 2.0)); })) * 2.6);
(void)f3068(K_27103, Value((X_27191 + u_27204)), Value((z_27193 - 0.3)), ({ Obj* t52082 = object(7); copyInto(t52082, f3065(Value(std::floor((num(({ const Value t52083[] = {Value((9.0 + e_27203))}; call(r_27190, undefined, t52083, uint32_t(1)); })) * 1000000.0))))); t52082->put(NM(135), Value(0.62)); t52082->put(NM(336), Value((e_27203 == 1.0))); t52082->put(NM(111), Value(Jmod(({ double t52084 = (num(time_27108) * 6.0); (t52084 + e_27203); }), 10000.0))); t52082->put(NM(114), Value(((std::cos(({ double t52086 = (num(time_27108) * (0.5 + (0.2 * num(({ const Value t52085[] = {Value((6.0 + e_27203))}; call(r_27190, undefined, t52085, uint32_t(1)); }))))); (t52086 + (e_27203 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)))); t52082->put(NM(145), Value(0.0)); t52082->put(NM(49), Value(e_27203)); Value{t52082}; }), MISSING);
}
} }
}
return undefined;
}
// function 89621
Value w3129(const Call& c) { Globals& G = *now_; (void)c;   const Value U2_27284 = c.fn->held_()[0]; const double X_27289 = num(c.fn->held_()[1]); const Value r_27288 = c.fn->held_()[2];   
return ({ const Value t52304 = U2_27284; ({ const Value t52305[] = {TX(2138), Value(X_27289), Value(56.0), Value(24.0), Value(9.0), Value(double(i32((num(({ const Value t52306[] = {Value(1.0)}; call(r_27288, undefined, t52306, uint32_t(1)); })) * 8.0)) | i32(0.0))), get(G.TOWER2_2697, NM(1615), SITE(32905))}; invoke(t52304, NM(934), SITE(32906), t52305, uint32_t(7)); }); });
}
// litAt 89813
Value f3151(double u_27445, Value mixc16_27427, Value day17_27434) { 
return ({ const Value t52799[] = {({ const Value t52800[] = {listed({Value(92.0), Value(88.0), Value(88.0)}), listed({Value(140.0), Value(138.0), Value(140.0)}), Value(u_27445)}; call(mixc16_27427, undefined, t52800, uint32_t(3)); }), listed({Value(60.0), Value(62.0), Value(88.0)}), Value((0.55 * (1.0 - num(day17_27434))))}; call(mixc16_27427, undefined, t52799, uint32_t(3)); });
}
// paint 91677
Value w3298(const Call& c) { Globals& G = *now_; (void)c;   const Value k_28566 = c.fn->held_()[0]; const double sd_28568 = num(c.fn->held_()[1]); const Value q2_28558 = c.fn->held_()[2]; Box* i_28560 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value B12_28569 = c[0]; 
(void)({ const Value t55223 = G.PANEL_2824; const Value t55224 = element(t55223, k_28566); ({ const Value t55225[] = {B12_28569, Value(12.0), Value(G.H3_2805), Value(sd_28568)}; call(t55224, t55223, t55225, uint32_t(4)); }); });
if ((equal(k_28566, TX(2187)) || equal(k_28566, TX(2186)))) {
(void)({ const Value t55226[] = {B12_28569, Value(function(w3299, "", 1, {q2_28558, Value(reinterpret_cast<uint64_t>(i_28560), 0), k_28566}, 2))}; call(G.onto3_2834, undefined, t55226, uint32_t(2)); });
}
return undefined;
}
// zn 95590
double f3494(Value X_30023, double Zn_29985, double H6_29987, Value a0_30010, Value b0_30011) { Globals& G = *now_; 
return (Zn_29985 + (5.5 * (1.0 - num(({ const Value t58583[] = {Value(f3493(X_30023, H6_29987, a0_30010, b0_30011)), Value(1.0), Value(9.0)}; call(G.ease_223, undefined, t58583, uint32_t(3)); })))));
}
Value w3494(const Call& c) { (void)c; const double Zn_29985 = num(c.fn->held_()[0]); const double H6_29987 = num(c.fn->held_()[1]); const Value a0_30010 = c.fn->held_()[2]; const Value b0_30011 = c.fn->held_()[3]; return Value(f3494(c[0], Zn_29985, H6_29987, a0_30010, b0_30011)); }
// function 100998
Value w3675(const Call& c) { (void)c;     Value v2_31409 = c[0]; 
return Value((num(v2_31409) * 1.14));
}
// function 101921
Value w3728(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_31866 = c.fn->held_()[0]; const double t2_31867 = num(c.fn->held_()[1]);  Value z2_31868 = c[0]; Value j2_31869 = c[1]; 
return ({ const Value t62776[] = {z2_31868, element(r4_31866, j2_31869), Value(t2_31867)}; call(G.mix3_221, undefined, t62776, uint32_t(3)); });
}
// sheet2 102703
Value f3814(Value c2_32581, double w_32582, Value tone3_32583, Value set7_32584) { Globals& G = *now_; if (missing(set7_32584)) set7_32584 = null; 
{ double n3_32585 = 0.0;
for (; ({ double t63739 = n3_32585; (t63739 < G.FANS_3283); }); (n3_32585 = (n3_32585 + 1.0))) {
{ double f3_32586 = 0.0;
for (; ({ double t63741 = f3_32586; (t63741 < G.FRAMES_3284); }); (f3_32586 = (f3_32586 + 1.0))) {
{
(void)({ const Value t63742 = c2_32581; invoke(t63742, NM(31), SITE(39101), nullptr, uint32_t(0)); });
(void)({ const Value t63743 = c2_32581; ({ const Value t63744[] = {Value((w_32582 / num(element(G.CELL12_3285, 0.0)))), Value(0.0), Value(0.0), Value(((-w_32582) / num(element(G.CELL12_3285, 0.0)))), Value(((n3_32585 + 0.5) * w_32582)), Value(((((f3_32586 + 1.0) * 2.0) * w_32582) - (w_32582 * 0.02)))}; invoke(t63743, NM(1037), SITE(39102), t63744, uint32_t(6)); }); });
(void)({ const Value t63745 = c2_32581; invoke(t63745, NM(159), SITE(39103), nullptr, uint32_t(0)); });
(void)({ const Value t63746 = c2_32581; ({ const Value t63747[] = {Value((((-num(element(G.CELL12_3285, 0.0))) / 2.0) + 0.012)), Value(0.0), Value((num(element(G.CELL12_3285, 0.0)) - 0.024)), Value((num(element(G.CELL12_3285, 1.0)) - 0.012))}; invoke(t63746, NM(214), SITE(39104), t63747, uint32_t(4)); }); });
(void)({ const Value t63748 = c2_32581; invoke(t63748, NM(290), SITE(39105), nullptr, uint32_t(0)); });
(void)({ double t63749 = n3_32585; f3798(c2_32581, t63749, f3_32586, tone3_32583, set7_32584); });
(void)({ const Value t63750 = c2_32581; invoke(t63750, NM(38), SITE(39106), nullptr, uint32_t(0)); });
}
} }
} }
return undefined;
}
// g 104824
Value w3854(const Call& c) { Globals& G = *now_; (void)c;   Box* i_32839 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_32840 = c.fn->held_()[1];  Value e_32845 = restArgs(c, 0); 
return Value((0.08 * (num(({ Arr* t64195 = array(4); t64195->push(i_32839->v); t64195->push(j_32840); t64195->push(Value(661.0)); spread(t64195, e_32845); const Value t64195r = call(G.hash_224, undefined, t64195->a, uint32_t(t64195->n)); keep(t64195); t64195r; })) - 0.5)));
}
// function 104971
Value w3873(const Call& c) { (void)c;   const Value t_32955 = c.fn->held_()[0];  Value v_32956 = c[0]; 
return Value((128.0 * (1.0 + ((num(v_32956) - 1.0) * num(t_32955)))));
}
// cut3 105010
Value f3884(Value s2_33004, Value p_32992) { Globals& G = *now_; 
Value lo_33005 = Value(1000000000.0); Value hi_33006 = Value((-1000000000.0));
{ double i_33007 = 0.0;
for (; ({ double t64459 = i_33007; less(Value(t64459), lengthOf(p_32992, SITE(39373)), 0); }); (i_33007 = (i_33007 + 1.0))) {
{
Value q2_33008 = element(p_32992, i_33007); Value r_33009 = element(p_32992, ({ double t64460 = (i_33007 + 1.0); Jmod(t64460, num(lengthOf(p_32992, SITE(39374)))); })); double d_33010 = ({ Value t64461 = element(r_33009, 0.0); (num(t64461) - num(element(q2_33008, 0.0))); });
if ((std::fabs(d_33010) < 0.000001)) {
{
if ((std::fabs((num(element(q2_33008, 0.0)) - num(s2_33004))) < 0.002)) {
{
(void)(lo_33005 = ({ const Value t64462[] = {lo_33005, element(q2_33008, 1.0), element(r_33009, 1.0)}; call(G.min10_3331, undefined, t64462, uint32_t(3)); }));
(void)(hi_33006 = ({ const Value t64463[] = {hi_33006, element(q2_33008, 1.0), element(r_33009, 1.0)}; call(G.max10_3332, undefined, t64463, uint32_t(3)); }));
}
}
continue;
}
}
double u_33011 = ((num(s2_33004) - num(element(q2_33008, 0.0))) / d_33010);
if (((u_33011 < (-0.000001)) || (u_33011 > (1.0 + 0.000001)))) {
continue;
}
Value o_33012 = ({ Value t64465 = element(q2_33008, 1.0); add(t64465, Value((({ Value t64464 = element(r_33009, 1.0); (num(t64464) - num(element(q2_33008, 1.0))); }) * u_33011))); });
(void)(lo_33005 = ({ const Value t64466[] = {lo_33005, o_33012}; call(G.min10_3331, undefined, t64466, uint32_t(2)); }));
(void)(hi_33006 = ({ const Value t64467[] = {hi_33006, o_33012}; call(G.max10_3332, undefined, t64467, uint32_t(2)); }));
}
} }
return (({ Value t64468 = hi_33006; less(t64468, lo_33005, 3); }) ? listed({lo_33005, hi_33006}) : null);
}
// hw 107559
double f3971(Value x_33656, Value s2_33578, Box* D9_33591) { Globals& G = *now_; 
Value u_33657 = ({ const Value t66007[] = {Value(({ double t66008 = (num(x_33656) - num(get(s2_33578, NM(222), SITE(40681)))); (t66008 / num(get(s2_33578, NM(4), SITE(40682)))); }))}; call(G.clamp4_220, undefined, t66007, uint32_t(1)); });
return ({ double t66009 = (num(D9_33591->v) / 2.0); (t66009 * Jmin(1.0, (Jpow((Jmin(num(u_33657), ((1.0 - num(u_33657)) * 1.3)) / 0.24), 0.6) + 0.04))); });
}
// function 107679
Value w4002(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_33818 = c.fn->held_()[0];  Value q2_33826 = c[0]; 
return Value(less(({ const Value t66118[] = {Value((num(get(q2_33826, NM(182), SITE(40764))) - num(h4_33818)))}; call(G.abs10_3401, undefined, t66118, uint32_t(1)); }), Value(0.5), 0));
}
// wall4 107703
Value f4013(Value q2_33854, Value x_33855, Value sx_33856, Value side7_33593, Value mute_33808, Box* blind_33812, Box* D9_33591, Box* ex_33585, Box* eb_33586, bool tall2_33803, Box* B12_33590, Value s2_33578, Value U2_33568, Value c0_33562, Value c1_33563, Box* win3_33804, Box* nc_33807, Box* y02_33805, Box* dy_33806, Value V3_33560, Box* at14_33584, Value tone3_33559, Value card3_33557, double W8_33566, double T4_33567) { Globals& G = *now_; 
Value n3_33857 = f3989(sx_33856, 0.0, 0.0, ex_33585, eb_33586); Value col2_33858 = side7_33593;
if (truthy(lengthOf(mute_33808, SITE(40772)))) {
{
Value rest5_33859 = q2_33854;
for (Walk t66128(mute_33808); t66128.next();) { const Value t66129 = listOf(t66128.now()); Value a2_33860 = element(t66129, 0.0); Value b_33861 = element(t66129, 1.0);
{
if (!truthy(rest5_33859)) {
return undefined;
}
Value low9_33862 = f4012(rest5_33859, a2_33860, (-1.0)); Value mid5_33863 = f4012(rest5_33859, a2_33860, 1.0); Value high4_33864 = ({ const Value t66130 = mid5_33863; !truthy(t66130) ? t66130 : f4012(mid5_33863, b_33861, 1.0); }); Value bare6_33865 = ({ const Value t66131 = mid5_33863; !truthy(t66131) ? t66131 : f4012(mid5_33863, b_33861, (-1.0)); });
if (truthy(low9_33862)) {
(void)f4014(low9_33862, x_33855, sx_33856, n3_33857, col2_33858, tall2_33803, B12_33590, s2_33578, U2_33568, c0_33562, c1_33563, D9_33591, win3_33804, nc_33807, y02_33805, dy_33806, V3_33560, at14_33584, card3_33557, W8_33566, T4_33567);
}
if (truthy(bare6_33865)) {
(void)f3992(bare6_33865, G.PLAIN4_3428, col2_33858, n3_33857, undefined, undefined, V3_33560, at14_33584);
}
(void)(rest5_33859 = high4_33864);
}
}
if (truthy(rest5_33859)) {
(void)f4014(rest5_33859, x_33855, sx_33856, n3_33857, col2_33858, tall2_33803, B12_33590, s2_33578, U2_33568, c0_33562, c1_33563, D9_33591, win3_33804, nc_33807, y02_33805, dy_33806, V3_33560, at14_33584, card3_33557, W8_33566, T4_33567);
}
}
} else {
(void)f4014(q2_33854, x_33855, sx_33856, n3_33857, col2_33858, tall2_33803, B12_33590, s2_33578, U2_33568, c0_33562, c1_33563, D9_33591, win3_33804, nc_33807, y02_33805, dy_33806, V3_33560, at14_33584, card3_33557, W8_33566, T4_33567);
}
if (truthy(({ const Value t66135 = blind_33812->v; !truthy(t66135) ? t66135 : Value(({ Value t66134 = ({ const Value t66132[] = {Value(({ Value t66133 = element(element(q2_33854, 1.0), 2.0); (num(t66133) - num(element(element(q2_33854, 0.0), 2.0))); }))}; call(G.abs10_3401, undefined, t66132, uint32_t(1)); }); less(t66134, Value((num(D9_33591->v) - 0.1)), 1); })); }))) {
(void)f4019(x_33855, sx_33856, n3_33857, side7_33593, s2_33578, B12_33590, D9_33591, tone3_33559, V3_33560, at14_33584);
}
return undefined;
}
Value w4013(const Call& c) { (void)c; const Value side7_33593 = c.fn->held_()[0]; const Value mute_33808 = c.fn->held_()[1]; Box* blind_33812 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* D9_33591 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* ex_33585 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* eb_33586 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const bool tall2_33803 = truthy(c.fn->held_()[6]); Box* B12_33590 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value s2_33578 = c.fn->held_()[8]; const Value U2_33568 = c.fn->held_()[9]; const Value c0_33562 = c.fn->held_()[10]; const Value c1_33563 = c.fn->held_()[11]; Box* win3_33804 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* nc_33807 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* y02_33805 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* dy_33806 = reinterpret_cast<Box*>(c.fn->held_()[15].b); const Value V3_33560 = c.fn->held_()[16]; Box* at14_33584 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value tone3_33559 = c.fn->held_()[18]; const Value card3_33557 = c.fn->held_()[19]; const double W8_33566 = num(c.fn->held_()[20]); const double T4_33567 = num(c.fn->held_()[21]); return Value(f4013(c[0], c[1], c[2], side7_33593, mute_33808, blind_33812, D9_33591, ex_33585, eb_33586, tall2_33803, B12_33590, s2_33578, U2_33568, c0_33562, c1_33563, win3_33804, nc_33807, y02_33805, dy_33806, V3_33560, at14_33584, tone3_33559, card3_33557, W8_33566, T4_33567)); }
// r4 107733
Value f4020(double k_33901, Value s2_33578, Value sx_33891) { Globals& G = *now_; 
return ({ const Value t66179[] = {add(get(s2_33578, NM(115), SITE(40793)), Value(k_33901)), Value(({ double t66180 = Jround((num(get(s2_33578, NM(4), SITE(40794))) * 9.0)); (t66180 + (less(sx_33891, Value(0.0), 1) ? 5.0 : 0.0)); }))}; call(G.hash_224, undefined, t66179, uint32_t(2)); });
}
// function 108103
Value w4069(const Call& c) { (void)c;   Box* phi_34183 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const bool back5_34208 = truthy(c.fn->held_()[1]);  Value s2_34210 = c[0]; 
return Value(({ double t66678 = ({ double t66675 = ({ double t66674 = std::fabs(num(get(s2_34210, NM(222), SITE(41214)))); Jmax(t66674, std::fabs(num(get(s2_34210, NM(223), SITE(41215))))); }); (t66675 * std::sin(num(phi_34183->v))); }); (t66678 + ({ Value t66677 = (back5_34208 ? ({ Value t66676 = get(s2_34210, NM(96), SITE(41216)); add(t66676, get(s2_34210, NM(860), SITE(41217))); }) : Value((-num(get(s2_34210, NM(96), SITE(41218)))))); (num(t66677) * std::cos(num(phi_34183->v))); })); }));
}
// col 108168
Value f4084(Value x_34294, Value cols_34283, Value sc_34273, Value M7_34282, Value sg_34281, Value out10_34275) { 
double k_34295 = Jround((num(x_34294) * 50.0));
Value p_34296 = ({ const Value t66729 = cols_34283; ({ const Value t66730[] = {Value(k_34295)}; invoke(t66729, NM(176), SITE(41268), t66730, uint32_t(1)); }); });
if (!truthy(p_34296)) {
(void)({ const Value t66731 = cols_34283; ({ const Value t66732[] = {Value(k_34295), (p_34296 = ({ const Value t66733 = sc_34273; ({ const Value t66734[] = {Value((num(M7_34282) - (num(sg_34281) * num(x_34294)))), out10_34275}; invoke(t66733, NM(173), SITE(41269), t66734, uint32_t(2)); }); }))}; invoke(t66731, NM(179), SITE(41270), t66732, uint32_t(2)); }); });
}
return p_34296;
}
// tone3 108509
Value w4120(const Call& c) { (void)c;     Value q2_34504 = c[0]; 
return q2_34504;
}
// function 109730
Value w4209(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_35080 = c.fn->held_()[0]; const Value A3_35075 = c.fn->held_()[1]; const Value K_35077 = c.fn->held_()[2]; const Value tone3_35082 = c.fn->held_()[3]; const Value line8_35081 = c.fn->held_()[4]; const Value st4_35076 = c.fn->held_()[5];  Value q2_35084 = c[0]; 
const Value t68259 = listOf(({ const Value t68258 = ({ Value t68257 = G.SIZES_3498; element(t68257, get(q2_35084, NM(135), SITE(42230))); }); truthy(t68258) ? t68258 : listed({Value(1.6), Value(2.1)}); })); Value w_35085 = element(t68259, 0.0); Value h4_35086 = element(t68259, 1.0); Value X_35087 = ({ Value t68260 = get(m3_35080, NM(77), SITE(42231)); add(t68260, get(q2_35084, NM(83), SITE(42232))); }); Value k_35088 = ({ const Value t68261 = get(q2_35084, NM(177), SITE(42233)); truthy(t68261) ? t68261 : Value(1.0); }); Value H6_35089 = ({ Value t68265 = ({ const Value t68262 = get(A3_35075, NM(4), SITE(42234)); ({ const Value t68263[] = {X_35087}; invoke(t68262, NM(40), SITE(42235), t68263, uint32_t(1)); }); }); add(t68265, ({ const Value t68264 = get(q2_35084, NM(8), SITE(42236)); truthy(t68264) ? t68264 : Value(0.0); })); });
return made(SHAPE(619), {glue({get(q2_35084, NM(135), SITE(42237)), get(q2_35084, NM(49), SITE(42238))}), X_35087, get(q2_35084, NM(112), SITE(42239)), Value(((num(w_35085) * num(k_35088)) * 1.15)), Value(((num(h4_35086) * num(k_35088)) * 1.1)), Value(0.2), H6_35089, Value(({ Value t68266 = get(q2_35084, NM(111), SITE(42240)); equal(t68266, ({ 0.0; undefined; })); })), X_35087, Value((30.0 - num(get(q2_35084, NM(112), SITE(42241))))), Value(function(w4210, "paint", 0, {q2_35084, K_35077, X_35087, A3_35075, tone3_35082, line8_35081, st4_35076}, 2))});
}
// wire 109954
Value f4240(Value V3_35250, Value a2_35251, Value b_35252, Value sag_35253, double n3_35254) { Globals& G = *now_; 

{ double e_35260 = 0.0;
for (; (e_35260 < n3_35254); (e_35260 = (e_35260 + 1.0))) {
{
Value p_35261 = f4241((e_35260 / n3_35254), a2_35251, b_35252, sag_35253); Value q2_35262 = f4241(((e_35260 + 1.0) / n3_35254), a2_35251, b_35252, sag_35253);
(void)({ const Value t68620[] = {V3_35250, f4242(p_35261, (-0.26)), f4242(q2_35262, (-0.26)), f4242(q2_35262, 0.26), f4242(p_35261, 0.26), element(G.WIRE_3533, 0.0), Value(0.3), element(G.WIRE_3533, 1.0), Value(0.7)}; call(G.quad_3536, undefined, t68620, uint32_t(9)); });
}
} }
return undefined;
}
// function 110268
Value w4303(const Call& c) { (void)c;   const double M7_35642 = num(c.fn->held_()[0]); const double X_35635 = num(c.fn->held_()[1]); const double r_35638 = num(c.fn->held_()[2]); const double z_35636 = num(c.fn->held_()[3]); const double b_35639 = num(c.fn->held_()[4]); const Value side7_35637 = c.fn->held_()[5]; const double y_35643 = num(c.fn->held_()[6]); const Value sc_35558 = c.fn->held_()[7]; const Value out10_35562 = c.fn->held_()[8];  Value __35648 = c[0]; Value i_35649 = c[1]; 
double g_35650 = ((num(i_35649) / M7_35642) * 6.2832); double x_35651 = (X_35635 + (r_35638 * std::cos(g_35650))); double v_35652 = (z_35636 + ((b_35639 * std::sin(g_35650)) * (1.0 + (0.16 * std::sin(((g_35650 * 3.0) + X_35635)))))); Value q2_35653 = f4296(x_35651, Value(v_35652), side7_35637, sc_35558, out10_35562);
return listed({({ const Value t69143 = q2_35653; ({ const Value t69144[] = {add(get(q2_35653, NM(182), SITE(42839)), Value(y_35643))}; invoke(t69143, NM(216), SITE(42840), t69144, uint32_t(1)); }); }), Value(Jmod(x_35651, 4000.0)), Value((num(side7_35637) * v_35652))});
}
// full 112745
Value f4330(Value p_35801) { 
double q2_35802 = (({ double t69439 = ({ double t69437 = ({ Value t69435 = element(p_35801, 0.0); (num(t69435) * num(element(p_35801, 0.0))); }); (t69437 + ({ Value t69436 = element(p_35801, 1.0); (num(t69436) * num(element(p_35801, 1.0))); })); }); (t69439 + ({ Value t69438 = element(p_35801, 2.0); (num(t69438) * num(element(p_35801, 2.0))); })); }) + 1.0);
return ({ Arr* t69440 = array(3); spread(t69440, p_35801); t69440->push(Value(q2_35802)); t69440->push(Value(std::sqrt(q2_35802))); Value{t69440}; });
}
// function 112867
Value w4350(const Call& c) { (void)c;     Value v_35931 = c[0]; 
return Value((-num(v_35931)));
}
// function 112887
Value w4351(const Call& c) { (void)c;   const Value y_35946 = c.fn->held_()[0]; const Value trim__35789 = c.fn->held_()[1]; const Value two7_35774 = c.fn->held_()[2]; const Value body__35788 = c.fn->held_()[3];  Value v_35950 = c[0]; Value e_35951 = c[1]; 
return Value((num(element(f4331(add(y_35946, Value(2.0)), trim__35789, two7_35774, body__35788), e_35951)) - num(v_35950)));
}
// function 113519
Value w4481(const Call& c) { (void)c;     Value p_36588 = c[0]; 
return p_36588;
}
// at14 118900
Value f4620(double i_37397, Value shut3_37391, Value p_37390, Value n3_37392) { 
return (truthy(shut3_37391) ? element(p_37390, Jmod(num(add(Value(i_37397), n3_37392)), num(n3_37392))) : element(p_37390, i_37397));
}
// function 141856
Value w4747(const Call& c) { (void)c;   const Value k_38262 = c.fn->held_()[0];  Value a2_38263 = c[0]; Value b_38264 = c[1]; 
return Value(({ const double t74030 = ({ Value t74028 = element(a2_38263, k_38262); (num(t74028) - num(element(b_38264, k_38262))); }); truthy(t74030) ? t74030 : ({ Value t74029 = get(a2_38263, NM(1836), SITE(45559)); (num(t74029) - num(get(b_38264, NM(1836), SITE(45560)))); }); }));
}
// function 145915
Value w4792(const Call& c) { (void)c;   const Value said_38457 = c.fn->held_()[0];  Value b_38483 = c[0]; Value i_38484 = c[1]; 
return ({ Arr* t74417 = array(2); spread(t74417, b_38483); t74417->push(made(SHAPE(682), {element(said_38457, i_38484), Value(true)})); Value{t74417}; });
}
// function 151278
Value w4823(const Call& c) { (void)c;   const Value c2_38696 = c.fn->held_()[0];  Value g_38697 = c[0]; 
return Value(({ Value t74760 = get(g_38697, NM(928), SITE(46173)); !equal(t74760, get(c2_38696, NM(49), SITE(46174))); }));
}
// function 151359
Value w4836(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_38737 = c.fn->held_()[0];  Value k_38743 = c[0]; 
return Value(({ Value t74923 = get(element(G.KITS_90, k_38743), NM(6), SITE(46337)); equal(t74923, get(c2_38737, NM(110), SITE(46338))); }));
}
// function 150966
Value w4868(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_38825 = c.fn->held_()[0];  Value k2_38827 = c[0]; 
return Value(({ Value t75109 = get(element(G.DOOMED_91, k2_38827), NM(6), SITE(46563)); equal(t75109, get(c2_38825, NM(110), SITE(46564))); }));
}
// worth 152893
double f4983(Value car3_39171) { Globals& G = *now_; 
Value c2_39172 = ({ Value t76002 = G.CARS4_4610; element(t76002, get(car3_39171, NM(110), SITE(47374))); }); Value b_39173 = ({ const Value t76003[] = {get(car3_39171, NM(110), SITE(47375))}; call(G.baseOf2_4683, undefined, t76003, uint32_t(1)); });
Value v_39174 = ({ Value t76007 = get(c2_39172, NM(2006), SITE(47376)); add(t76007, Value(({ double t76006 = ({ Value t76004 = get(c2_39172, NM(2010), SITE(47377)); (num(t76004) - num(get(c2_39172, NM(2006), SITE(47378)))); }); (t76006 * num(({ const Value t76005[] = {Value(((num(get(car3_39171, NM(6), SITE(47379))) - 40.0) / 55.0))}; call(G.clamp29_4595, undefined, t76005, uint32_t(1)); }))); }))); });
if (truthy(get(car3_39171, NM(1927), SITE(47380)))) {
(void)(v_39174 = Value(({ Value t76011 = v_39174; (num(t76011) * ({ Value t76010 = ({ const Value t76008[] = {get(car3_39171, NM(110), SITE(47381)), get(car3_39171, NM(1927), SITE(47382))}; call(G.odoCurve_4685, undefined, t76008, uint32_t(2)); }); (num(t76010) / num(({ const Value t76009[] = {get(car3_39171, NM(110), SITE(47383)), get(car3_39171, NM(1198), SITE(47384))}; call(G.odoCurve_4685, undefined, t76009, uint32_t(2)); }))); })); })));
}
(void)(v_39174 = ({ Value t76019 = v_39174; add(t76019, Value(({ double t76018 = ({ double t76016 = ({ double t76014 = (({ double t76012 = ((num(get(car3_39171, NM(1834), SITE(47385))) - 72.0) / 100.0); (t76012 * num(get(c2_39172, NM(1910), SITE(47386)))); }) * 0.5); (t76014 + (({ double t76013 = ((num(get(car3_39171, NM(1841), SITE(47387))) - 72.0) / 100.0); (t76013 * num(get(c2_39172, NM(82), SITE(47388)))); }) * 0.5)); }); (t76016 + (({ double t76015 = ((num(get(car3_39171, NM(1913), SITE(47389))) - 60.0) / 100.0); (t76015 * num(get(c2_39172, NM(2011), SITE(47390)))); }) * 0.5)); }); (t76018 + (truthy(get(c2_39172, NM(1912), SITE(47393))) ? (({ double t76017 = ((num(get(car3_39171, NM(1915), SITE(47391))) - 60.0) / 100.0); (t76017 * num(get(c2_39172, NM(1912), SITE(47392)))); }) * 0.5) : 0.0)); }))); }));
if (truthy(get(car3_39171, NM(784), SITE(47394)))) {
(void)(v_39174 = ({ Value t76025 = v_39174; add(t76025, Value((num(({ const Value t76024 = ({ Value t76021; t76021 = ({ const Value t76023 = ({ const Value t76022[] = {get(car3_39171, NM(784), SITE(47395))}; call(G.hornAt_4726, undefined, t76022, uint32_t(1)); }); if (t76023.none()) goto L76020; get(t76023, NM(477), SITE(47396)); }); L76020: t76021; }); truthy(t76024) ? t76024 : Value(0.0); })) * 0.3))); }));
}
for (Walk t76026(get(car3_39171, NM(1906), SITE(47397))); t76026.next();) { Value x_39175 = t76026.now();
(void)(v_39174 = Value(({ Value t76028 = v_39174; (num(t76028) - (num(({ const Value t76027[] = {x_39175, b_39173}; call(G.faultCost_4636, undefined, t76027, uint32_t(2)); })) * 0.5)); })));
}
if (less(get(car3_39171, NM(6), SITE(47398)), Value(40.0), 0)) {
(void)(v_39174 = Value(({ Value t76030 = v_39174; (num(t76030) - (({ double t76029 = ((40.0 - num(get(car3_39171, NM(6), SITE(47399)))) / 40.0); (t76029 * num(get(c2_39172, NM(2006), SITE(47400)))); }) * 0.7)); })));
}
(void)(v_39174 = Value(({ double t76031 = (num(get(c2_39172, NM(2006), SITE(47401))) * 0.15); Jmax(t76031, num(v_39174)); })));
return ({ Value t76035 = ({ Value t76034 = ({ Value t76032 = v_39174; add(t76032, Value((truthy(get(get(car3_39171, NM(531), SITE(47402)), NM(2046), SITE(47403))) ? 200.0 : 0.0))); }); add(t76034, Value((truthy(({ const Value t76033 = get(get(car3_39171, NM(2043), SITE(47404)), NM(2045), SITE(47405)); !truthy(t76033) ? t76033 : Value(!equal(get(c2_39172, NM(56), SITE(47406)), TX(3018))); })) ? 800.0 : 0.0))); }); (num(t76035) - (truthy(get(car3_39171, NM(1955), SITE(47407))) ? (0.55 * num(v_39174)) : 0.0)); });
}
Value w4983(const Call& c) { (void)c;  return Value(f4983(c[0])); }
// on13 152969
Value f4987(Value k_39201, Value mine5_39192, Value car3_39189, Value out10_39196) { 
if (truthy(({ const Value t76095 = mine5_39192; !truthy(t76095) ? t76095 : Value(!truthy(element(get(car3_39189, NM(2043), SITE(47452)), k_39201))); }))) {
(void)({ const Value t76096 = out10_39196; ({ const Value t76097[] = {k_39201}; invoke(t76096, NM(2), SITE(47453), t76097, uint32_t(1)); }); });
}
return undefined;
}
// function 153090
Value w5001(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_39256 = c.fn->held_()[0];  Value f4_39260 = c[0]; 
return ({ const Value t76234 = ({ const Value t76232 = ({ const Value t76229 = element(G.BEGINS_4638, f4_39260); !truthy(t76229) ? t76229 : Value(!truthy(({ const Value t76228[] = {car3_39256, f4_39260}; call(G.has7_4681, undefined, t76228, uint32_t(2)); }))); }); !truthy(t76232) ? t76232 : Value(({ Value t76231 = element(car3_39256, ({ Value t76230 = G.FIELD4_4639; element(t76230, get(element(G.FAULTS_4632, f4_39260), NM(1783), SITE(47541))); })); less(t76231, element(G.BEGINS_4638, f4_39260), 0); })); }); !truthy(t76234) ? t76234 : Value(less(element(car3_39256, ({ Value t76233 = G.FIELD4_4639; element(t76233, get(element(G.FAULTS_4632, f4_39260), NM(1783), SITE(47542))); })), Value(0.0), 1)); });
}
// function 156424
Value w5238(const Call& c) { (void)c;     Value __40097 = c[0]; Value q2_40098 = c[1]; 
return q2_40098;
}
// function 156560
Value w5256(const Call& c) { (void)c;   const Value p2_40168 = c.fn->held_()[0]; const Value s2_40121 = c.fn->held_()[1];  const Value t79580 = listOf(c[0]); Value a2_40169 = element(t79580, 0.0); Value b_40170 = element(t79580, 1.0); Value u_40171 = element(t79580, 2.0); Value v_40172 = element(t79580, 3.0); Value r_40173 = element(t79580, 4.0); Value n3_40174 = c[1]; 
return ({ const Value t79581 = p2_40168; ({ const Value t79582[] = {a2_40169, b_40170, Value(function(w5257, "", 1, {u_40171, v_40172, n3_40174, s2_40121}, 2)), r_40173}; invoke(t79581, NM(431), SITE(50666), t79582, uint32_t(4)); }); });
}
// function 156672
Value w5292(const Call& c) { Globals& G = *now_; (void)c;   const Value b_40215 = c.fn->held_()[0]; const Value a2_40214 = c.fn->held_()[1];  Value p2_40238 = c[0]; 
double L3_40239 = (num(b_40215) - num(a2_40214)); double D9_40240 = G.DEEP4_4889;
(void)({ const Value t79741 = p2_40238; ({ const Value t79742[] = {Value((-0.12)), Value(((-D9_40240) - 0.12)), Value((L3_40239 + 0.24)), Value((D9_40240 + 0.12)), TX(3868)}; invoke(t79741, NM(126), SITE(50747), t79742, uint32_t(5)); }); });
(void)({ const Value t79743 = p2_40238; ({ const Value t79744[] = {Value(0.0), Value((-D9_40240)), Value(L3_40239), Value(D9_40240), ({ const Value t79745 = p2_40238; ({ const Value t79746[] = {Value(0.0), Value(0.0), Value(0.0), Value((-D9_40240)), listed({Value(0.0), TX(3869)}), listed({Value(0.5), TX(3870)}), listed({Value(1.0), TX(3871)})}; invoke(t79745, NM(236), SITE(50748), t79746, uint32_t(7)); }); })}; invoke(t79743, NM(126), SITE(50749), t79744, uint32_t(5)); }); });
{ double n3_40241 = 0.0;
for (; (n3_40241 < 5.0); (n3_40241 = (n3_40241 + 1.0))) {
(void)({ const Value t79748 = p2_40238; ({ const Value t79749[] = {listed({listed({Value(0.0), Value((((-0.3) * n3_40241) - 0.15))}), listed({Value(L3_40239), Value((((-0.3) * n3_40241) - 0.15))})}), TX(3872), Value(0.01)}; invoke(t79748, NM(183), SITE(50750), t79749, uint32_t(3)); }); });
} }
(void)({ const Value t79750 = p2_40238; ({ const Value t79751[] = {Value((L3_40239 * 0.72)), Value(((-D9_40240) + 0.012)), Value(0.42), Value(0.02), TX(3873), Value(0.0)}; invoke(t79750, NM(216), SITE(50751), t79751, uint32_t(6)); }); });
(void)({ const Value t79752 = p2_40238; ({ const Value t79753[] = {listed({listed({Value((L3_40239 * 0.62)), Value(((-D9_40240) + 0.016))}), listed({Value((L3_40239 * 0.74)), Value(((-D9_40240) + 0.016))})}), TX(3874), Value(0.006)}; invoke(t79752, NM(183), SITE(50752), t79753, uint32_t(3)); }); });
{ double n3_40242 = 0.0;
for (; (n3_40242 < 5.0); (n3_40242 = (n3_40242 + 1.0))) {
(void)({ const Value t79755 = p2_40238; ({ const Value t79756[] = {listed({listed({Value(0.06), Value(((-0.25) - (n3_40242 * 0.27)))}), listed({Value(0.06), Value(((-0.2) - (n3_40242 * 0.27)))}), listed({Value(0.3), Value(((-0.2) - (n3_40242 * 0.27)))}), listed({Value(0.3), Value(((-0.25) - (n3_40242 * 0.27)))})}), TX(3875), Value(0.022)}; invoke(t79755, NM(183), SITE(50753), t79756, uint32_t(3)); }); });
} }
(void)({ const Value t79757 = p2_40238; ({ const Value t79758[] = {TX(3876), Value((L3_40239 * 0.5)), Value((-0.36)), Value(0.1), TX(3877)}; invoke(t79757, NM(122), SITE(50754), t79758, uint32_t(5)); }); });
(void)({ const Value t79759 = p2_40238; ({ const Value t79760[] = {Value((L3_40239 * 0.28)), Value((-D9_40240)), Value(function(w5293, "", 1, {}, 2))}; invoke(t79759, NM(431), SITE(50755), t79760, uint32_t(3)); }); });
(void)({ const Value t79761 = p2_40238; ({ const Value t79762[] = {Value((L3_40239 - 0.5)), Value((-1.02)), Value(0.5), Value(0.03), TX(3828)}; invoke(t79761, NM(126), SITE(50756), t79762, uint32_t(5)); }); });
(void)({ const Value t79763 = p2_40238; ({ const Value t79764[] = {Value((L3_40239 - 0.42)), Value((-0.99)), Value(function(w5294, "", 1, {}, 2))}; invoke(t79763, NM(431), SITE(50757), t79764, uint32_t(3)); }); });
return undefined;
}
// function 157058
Value w5298(const Call& c) { (void)c;     Value q2_40275 = c[0]; 
return Value((num(element(({ const Value t79830 = q2_40275; ({ const Value t79831[] = {TX(1)}; invoke(t79830, NM(20), SITE(50827), t79831, uint32_t(1)); }); }), 1.0)) / 100.0));
}
// function 157976
Value w5387(const Call& c) { (void)c;     Value p3_40618 = c[0]; 
(void)({ const Value t80580 = p3_40618; ({ const Value t80581[] = {Value((-0.012)), Value((-0.27)), Value(0.024), Value(0.29), TX(4038), Value(1.0), Value(0.008)}; invoke(t80580, NM(126), SITE(51264), t80581, uint32_t(7)); }); });
(void)({ const Value t80582 = p3_40618; ({ const Value t80583[] = {Value((-0.055)), Value((-0.005)), Value(0.11), Value(0.045), TX(1625), Value(1.0), Value(0.008)}; invoke(t80582, NM(126), SITE(51265), t80583, uint32_t(7)); }); });
(void)({ const Value t80584 = p3_40618; ({ const Value t80585[] = {Value(0.045), Value((-0.01)), Value(0.015), Value(0.055), TX(4037)}; invoke(t80584, NM(126), SITE(51266), t80585, uint32_t(5)); }); });
return undefined;
}
// function 159584
Value w5506(const Call& c) { (void)c;   const Value p2_41024 = c.fn->held_()[0];  const Value t81844 = listOf(c[0]); Value q2_41025 = element(t81844, 0.0); Value c2_41026 = element(t81844, 1.0); Value n3_41027 = c[1]; 
(void)({ const Value t81845 = p2_41024; ({ const Value t81846[] = {Value((num(n3_41027) * 0.155)), Value(0.0), Value(0.13), Value(0.13), TX(4249), TX(4250), Value(0.015)}; invoke(t81845, NM(126), SITE(51925), t81846, uint32_t(7)); }); });
(void)({ const Value t81847 = p2_41024; ({ const Value t81848[] = {Value(((num(n3_41027) * 0.155) + 0.01)), Value(0.008), Value(0.11), Value((equal(n3_41027, Value(2.0)) ? 0.11 : 0.05)), c2_41026, Value(0.0)}; invoke(t81847, NM(126), SITE(51926), t81848, uint32_t(6)); }); });
(void)({ const Value t81849 = p2_41024; ({ const Value t81850[] = {Value(((num(n3_41027) * 0.155) - 0.004)), Value(0.128), Value(0.138), Value(0.022), TX(4061), Value(1.0), Value(0.004)}; invoke(t81849, NM(126), SITE(51927), t81850, uint32_t(7)); }); });
(void)({ const Value t81851 = p2_41024; ({ const Value t81852[] = {q2_41025, Value(((num(n3_41027) * 0.155) + 0.065)), Value(0.05), Value(0.028), TX(4170)}; invoke(t81851, NM(122), SITE(51928), t81852, uint32_t(5)); }); });
return undefined;
}
// function 160249
Value w5564(const Call& c) { Globals& G = *now_; (void)c;   const Value Q2_41174 = c.fn->held_()[0]; const Value i_41181 = c.fn->held_()[1]; const Value j_41182 = c.fn->held_()[2];  Value q2_41184 = c[0]; Value k_41185 = c[1]; 
return (truthy(k_41185) ? ({ Value t82302 = ({ const Value t82301[] = {element(element(Q2_41174, i_41181), 1.0), element(element(Q2_41174, j_41182), 1.0), Value(0.3)}; call(G.mix25_5078, undefined, t82301, uint32_t(3)); }); add(t82302, Value((truthy(i_41181) ? 0.02 : 0.01))); }) : q2_41184);
}
// fx 160971
Value w5633(const Call& c) { Globals& G = *now_; (void)c;   const Value d_41367 = c.fn->held_()[0]; const Value G16_41369 = c.fn->held_()[1]; const Value t_41375 = c.fn->held_()[2];  Value x_41378 = c[0]; Value V3_41379 = c[1]; 
if (equal(get(d_41367, NM(135), SITE(52446)), TX(2578))) {
(void)({ const Value t82763[] = {x_41378, V3_41379, G16_41369, t_41375, Value(0.5)}; call(G.fumes2_5116, undefined, t82763, uint32_t(5)); });
}
return undefined;
}
// garage 161331
Value f5738(Value c2_41698, Value from3_41699) { Globals& G = *now_; 
const Value t83340 = c2_41698; needObject(t83340); Value G16_41700 = get(t83340, NM(425), SITE(52856)); Value col_41701 = get(({ const Value t83341[] = {get(G16_41700, NM(110), SITE(52857)), get(c2_41698, NM(1019), SITE(52858))}; call(G.paintOf2_1261, undefined, t83341, uint32_t(2)); }), NM(128), SITE(52859)); double A3_41702 = 1.0; double B12_41703 = 2.28; double C5_41704 = B12_41703; double D9_41705 = 3.56; Value way3_41706 = f5734(G16_41700, (A3_41702 + 0.08), B12_41703, (C5_41704 + 0.04), (D9_41705 - 0.06)); Value mid5_41707 = (truthy(get(G16_41700, NM(859), SITE(52862))) ? add(element(get(G16_41700, NM(859), SITE(52860)), 0.0), Value(0.1)) : Value((num(get(G16_41700, NM(128), SITE(52861))) - 0.1))); Value px3_41708 = (truthy(get(G16_41700, NM(1131), SITE(52864))) ? add(get(G16_41700, NM(1910), SITE(52863)), Value(0.62)) : add(mid5_41707, Value(0.95))); Value drip2_41709 = (truthy(get(G16_41700, NM(1131), SITE(52867))) ? Value((num(get(G16_41700, NM(1910), SITE(52865))) - 0.05)) : add(get(G16_41700, NM(128), SITE(52866)), Value(0.12))); double dy_41710 = (truthy(get(G16_41700, NM(1131), SITE(52870))) ? (num(get(G16_41700, NM(428), SITE(52868))) * 0.74) : Jmin((num(get(G16_41700, NM(428), SITE(52869))) * 0.66), 1.5));
return made(SHAPE(938), {TX(4176), Value(5.0), listed({Value(A3_41702), Value(D9_41705)}), listed({Value(A3_41702), Value(B12_41703), Value(D9_41705)}), Value(function(w5739, "view", 1, {Value(A3_41702), px3_41708, G16_41700, Value(D9_41705), drip2_41709, Value(dy_41710)}, 2)), listed({listed({Value((A3_41702 + 0.3)), TX(2877), TX(4176)}), listed({Value((D9_41705 + 0.35)), TX(2877), TX(4456)})}), listed({listed({Value(0.04), TX(693)}), listed({Value(0.45), TX(2963)}), listed({Value((A3_41702 + 0.06)), TX(766), Value(0.0), Value(0.5), Value((B12_41703 - 0.02))}), listed({Value((C5_41704 + 0.06)), TX(766), Value(0.0), Value(0.5), Value((D9_41705 - 0.04))})}), Value(function(w5740, "at", 1, {G16_41700, Value(D9_41705), Value(A3_41702), px3_41708, from3_41699, way3_41706, Value(B12_41703), Value(C5_41704), col_41701, drip2_41709, Value(dy_41710)}, 0))});
}
// function 162869
Value w5876(const Call& c) { (void)c;   const Value st4_42285 = c.fn->held_()[0]; const Value q2_42287 = c.fn->held_()[1]; const Value id_42286 = c.fn->held_()[2];   
return ({ const bool t84355 = equal(get(st4_42285, NM(2034), SITE(53435)), q2_42287); !t84355 ? Value(t84355) : f5875(0.0, id_42286, st4_42285, q2_42287); });
}
// function 164392
Value w5913(const Call& c) { Globals& G = *now_; (void)c;   const Value y_42469 = c.fn->held_()[0];  Value p_42477 = c[0]; 
return ({ const Value t84726[] = {p_42477, Value((num(get(y_42469, NM(7), SITE(53755))) - 0.36)), Value(1.72), TX(4567)}; call(G.over20_5245, undefined, t84726, uint32_t(4)); });
}
// function 164412
Value w5923(const Call& c) { (void)c;     Value q2_42496 = c[0]; 
return get(q2_42496, NM(122), SITE(53804));
}
// fuel 83
Value w6125(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_43194 = c[0]; 
Value v_43195 = get(get(self, NM(551), SITE(56509)), NM(2326), SITE(56510)); double g_43196 = (equal(v_43195, get(G.VOL_11, NM(2436), SITE(56513))) ? 235.215 : ((equal(v_43195, get(G.VOL_11, NM(2428), SITE(56511))) || less(get(self, NM(135), SITE(56512)), Value(1.0), 0)) ? 282.481 : 0.0));
return (!less(l_43194, Value(0.0), 3) ? TX(2) : (truthy(g_43196) ? (less(l_43194, Value((g_43196 / 99.0)), 0) ? TX(5025) : glue({({ const Value t87408 = Value((g_43196 / num(l_43194))); ({ const Value t87409[] = {Value((((g_43196 / num(l_43194)) < 10.0) ? 1.0 : 0.0))}; invoke(t87408, NM(174), SITE(56514), t87409, uint32_t(1)); }); }), TX(5026)})) : glue({({ const Value t87410 = l_43194; ({ const Value t87411[] = {Value((less(l_43194, Value(99.95), 0) ? 1.0 : 0.0))}; invoke(t87410, NM(174), SITE(56515), t87411, uint32_t(1)); }); }), TX(5027)})));
}
// chip 274
Value w6138(const Call& c) { Globals& G = *now_; (void)c;      
Value now4_43235 = ({ const Value t87568 = global(NM(1026), SITE(56662)); invoke(t87568, NM(937), SITE(56663), nullptr, uint32_t(0)); });
if (truthy(({ Value t87570; t87570 = ({ const Value t87571 = get(G.CHIP_43, NM(283), SITE(56664)); if (t87571.none()) goto L87569; invoke(t87571, NM(1120), SITE(56665), nullptr, uint32_t(0)); }); L87569: t87570; }))) {
{
(void)({ Value t87573; t87573 = ({ const Value t87574 = get(get(G.CHIP_43, NM(283), SITE(56666)), NM(2187), SITE(56667)); if (t87574.none()) goto L87572; ({ const Value t87575[] = {Value(false)}; invoke(t87574, NM(2411), SITE(56668), t87575, uint32_t(1)); }); }); L87572: t87573; });
(void)({ Value t87577 = G.CHIP_43; ({ const Value t87576 = ({ 0.0; undefined; }); set(t87577, NM(283), t87576, SITE(56669)); t87576; }); });
(void)({ Value t87579 = G.CHIP_43; ({ const Value t87578 = (((num(now4_43235) - num(get(G.CHIP_43, NM(1202), SITE(56671)))) > 60000.0) ? Value(1.0) : add(get(G.CHIP_43, NM(1898), SITE(56670)), Value(1.0))); set(t87579, NM(1898), t87578, SITE(56672)); t87578; }); });
(void)({ Value t87581 = G.CHIP_43; ({ const Value t87580 = add(now4_43235, Value((700.0 * Jpow(num(get(G.CHIP_43, NM(1898), SITE(56673))), 2.0)))); set(t87581, NM(53), t87580, SITE(56674)); t87580; }); });
}
}
if (((!truthy(get(G.CHIP_43, NM(101), SITE(56675))) || less(get(G.CHIP_43, NM(1898), SITE(56676)), Value(6.0), 1)) || less(now4_43235, get(G.CHIP_43, NM(53), SITE(56677)), 0))) {
return null;
}
if (({ Value t87582 = get(G.CHIP_43, NM(283), SITE(56678)); equal(t87582, ({ 0.0; undefined; })); })) {
{
(void)call(G.watch_29, undefined, nullptr, uint32_t(0));
(void)({ const Value t87583 = now4_43235; set(G.CHIP_43, NM(1202), t87583, SITE(56679)); t87583; });
(void)({ Value t87589 = G.CHIP_43; ({ const Value t87588 = ({ const Value t87584 = G.Flat_28; ({ const Value t87585[] = {({ const Value t87586 = global(NM(5), SITE(56680)); ({ const Value t87587[] = {TX(18)}; invoke(t87586, NM(39), SITE(56681), t87587, uint32_t(1)); }); })}; invoke(t87584, NM(1027), SITE(56682), t87585, uint32_t(1)); }); }); set(t87589, NM(283), t87588, SITE(56683)); t87588; }); });
if (truthy(get(G.CHIP_43, NM(283), SITE(56684)))) {
{
(void)({ const Value t87590[] = {get(G.CHIP_43, NM(283), SITE(56685))}; call(G.passOn_45, undefined, t87590, uint32_t(1)); });
(void)({ const double t87591 = 0.0; set(G.CHIP_43, NM(1184), Value(t87591), SITE(56686)); t87591; });
}
} else {
if ((({ const Value t87592 = G.CHIP_43; const Value t87594 = get(t87592, NM(1184), SITE(56687)); const double t87595 = (num(t87594) + 1.0); set(t87592, NM(1184), Value(t87595), SITE(56688)); t87595; }) < 5.0)) {
{
(void)({ Value t87597 = G.CHIP_43; ({ const Value t87596 = ({ 0.0; undefined; }); set(t87597, NM(283), t87596, SITE(56689)); t87596; }); });
(void)({ Value t87599 = G.CHIP_43; ({ const Value t87598 = add(now4_43235, Value((1000.0 * Jpow(num(get(G.CHIP_43, NM(1184), SITE(56690))), 2.0)))); set(t87599, NM(53), t87598, SITE(56691)); t87598; }); });
(void)({ const Value t87600 = global(NM(2276), SITE(56692)); ({ const Value t87601[] = {add(TX(5030), get(G.CHIP_43, NM(1184), SITE(56693)))}; invoke(t87600, NM(36), SITE(56694), t87601, uint32_t(1)); }); });
return null;
}
}
}
}
}
return get(G.CHIP_43, NM(283), SITE(56695));
}
// at14 1091
Value f6259(Value v_43731, Value km_43732, Value clamp52_43684, Value U2_43693) { 
return ({ const Value t88619[] = {Value(({ double t88621 = ({ Value t88620 = get(v_43731, NM(1824), SITE(57653)); (num(t88620) / (f6257(U2_43693) ? 1.609 : 1.0)); }); (t88621 / num(f6258(km_43732, U2_43693))); })), Value(0.0), Value(1.03)}; call(clamp52_43684, undefined, t88619, uint32_t(3)); });
}
// function 1952
Value w6326(const Call& c) { (void)c;   const Value p_44171 = c.fn->held_()[0];  const Value t89868 = listOf(c[0]); Value c2_44182 = element(t89868, 0.0); Value on13_44183 = element(t89868, 1.0); Value i_44184 = c[1]; 
return ({ const Value t89869 = p_44171; ({ const Value t89870[] = {Value(((-64.0) + (num(i_44184) * 17.0))), Value(79.0), Value(12.0), Value(6.0), Value(1.4), (truthy(on13_44183) ? c2_44182 : TX(5468))}; invoke(t89869, NM(82), SITE(58379), t89870, uint32_t(6)); }); });
}
// back 3043
Value w6424(const Call& c) { (void)c; Value self = c.self;  const Value figured_43712 = c.fn->held_()[0]; const Value clk2_43682 = c.fn->held_()[1]; const Value TOP13_43704 = c.fn->held_()[2]; const Value bodyOf3_43694 = c.fn->held_()[3]; const Value U2_43693 = c.fn->held_()[4];  Value p_44875 = c[0]; Value S37_44876 = c[1]; Value D9_44877 = c[2]; 
Value W8_44878 = TX(5724); Value R3_44879 = TX(5725); Value Y_44880 = TX(5726); Value st4_44881 = made(SHAPE(1081), {Value(0.66), Value(0.14), Value(0.6)});
(void)({ const Value t91536 = p_44875; ({ const Value t91537[] = {Value((-177.0)), Value((-88.0)), Value(354.0), Value(176.0), Value(16.0), ({ const Value t91538 = p_44875; ({ const Value t91539[] = {Value(0.0), Value((-88.0)), Value(0.0), Value(88.0), TX(5727), TX(5728), TX(5358)}; invoke(t91538, NM(1060), SITE(59340), t91539, uint32_t(7)); }); }), TX(5178), Value(1.4)}; invoke(t91536, NM(82), SITE(59341), t91537, uint32_t(8)); }); });
(void)({ const Value t91540 = p_44875; ({ const Value t91541[] = {Value((-167.0)), Value((-77.0)), Value(334.0), Value(154.0), Value(10.0), TX(5332), TX(5151), Value(1.2)}; invoke(t91540, NM(82), SITE(59342), t91541, uint32_t(8)); }); });
for (Walk t91542(listed({listed({Value((-165.0)), Value(34.0)}), listed({Value((-129.0)), Value(122.0)}), listed({Value((-5.0)), Value(10.0)}), listed({Value(7.0), Value(122.0)}), listed({Value(131.0), Value(34.0)})})); t91542.next();) { const Value t91543 = listOf(t91542.now()); Value l_44883 = element(t91543, 0.0); Value w_44884 = element(t91543, 1.0);
(void)({ const Value t91544 = p_44875; ({ const Value t91545[] = {l_44883, Value((-75.0)), w_44884, Value(150.0), Value(2.0), (equal(l_44883, Value((-5.0))) ? TX(5230) : ({ const Value t91546 = p_44875; ({ const Value t91547[] = {Value(0.0), Value((-75.0)), Value(0.0), Value(75.0), TX(5729), TX(5538)}; invoke(t91546, NM(1060), SITE(59343), t91547, uint32_t(6)); }); })), TX(1710), Value(0.8)}; invoke(t91544, NM(82), SITE(59344), t91545, uint32_t(8)); }); });
}
(void)({ const Value t91548 = p_44875; ({ const Value t91549[] = {S37_44876, Value(58.0), made(SHAPE(1110), {listed({Value(8.0), Value(4.5), Value(0.0)}), listed({Value(2.6), Value(1.6), Value(0.0)}), listed({W8_44878, W8_44878, W8_44878})})}; invoke(t91548, NM(2504), SITE(59345), t91549, uint32_t(3)); }); });

(void)({ double t91550 = (num(get(S37_44876, NM(1095), SITE(59346))) - 1000.0); f6425(Value(t91550), get(S37_44876, NM(1095), SITE(59347)), Y_44880, p_44875, S37_44876); });
(void)({ Value t91551 = get(S37_44876, NM(1095), SITE(59348)); f6425(t91551, get(S37_44876, NM(288), SITE(59349)), R3_44879, p_44875, S37_44876); });
(void)({ const Value t91552 = p_44875; ({ const Value t91553[] = {S37_44876, Value(42.5), Value(10.0), W8_44878, made(SHAPE(1121), {st4_44881})}; invoke(t91552, NM(2505), SITE(59350), t91553, uint32_t(5)); }); });
(void)({ const Value t91554 = p_44875; ({ const Value t91555[] = {TX(5166), Value((-67.0)), Value((-15.0)), Value(6.8), W8_44878}; invoke(t91554, NM(593), SITE(59351), t91555, uint32_t(5)); }); });
(void)({ const Value t91556 = p_44875; ({ const Value t91557[] = {add(TX(5168), get(S37_44876, NM(2506), SITE(59352))), Value((-67.0)), Value((-7.0)), Value(6.2), W8_44878}; invoke(t91556, NM(593), SITE(59353), t91557, uint32_t(5)); }); });
(void)({ const Value t91558 = p_44875; ({ const Value t91559[] = {TX(5730), Value((-67.0)), Value(56.0), Value(5.4), W8_44878, made(SHAPE(1124), {Value(62.0), Value(5.0)})}; invoke(t91558, NM(593), SITE(59354), t91559, uint32_t(6)); }); });
(void)({ const Value t91560[] = {p_44875, Value(67.0), Value(6.0), Value(58.0), f6255(D9_44877, TOP13_43704, bodyOf3_43694), made(SHAPE(1132), {Value((-118.0)), Value(118.0), Value(8.8), st4_44881, listed({Value(0.12), Value(0.075)}), listed({Value(2.8), Value(1.5)}), Value(0.71), Value(0.28)})}; call(figured_43712, undefined, t91560, uint32_t(6)); });
if (f6257(U2_43693)) {
{
Value a2_44889 = ({ const Value t91561[] = {Value(((-118.0) + ((236.0 * 55.0) / num(f6258(f6255(D9_44877, TOP13_43704, bodyOf3_43694), U2_43693)))))}; call(clk2_43682, undefined, t91561, uint32_t(1)); }); double c2_44890 = std::cos(num(a2_44889)); double s2_44891 = std::sin(num(a2_44889));
(void)({ const Value t91562 = p_44875; ({ const Value t91563[] = {R3_44879, Value(3.0), Value((67.0 + (c2_44890 * 58.0))), Value((6.0 + (s2_44891 * 58.0))), Value((67.0 + (c2_44890 * 50.0))), Value((6.0 + (s2_44891 * 50.0)))}; invoke(t91562, NM(48), SITE(59355), t91563, uint32_t(6)); }); });
}
}
(void)({ const Value t91564 = p_44875; ({ const Value t91565[] = {(f6257(U2_43693) ? TX(5731) : TX(5732)), Value(67.0), Value(29.0), Value(6.8), W8_44878}; invoke(t91564, NM(593), SITE(59356), t91565, uint32_t(5)); }); });
for (Walk t91566(get(self, NM(1152), SITE(59357))); t91566.next();) { const Value t91567 = listOf(t91566.now()); Value X_44892 = element(t91567, 0.0); Value y_44893 = element(t91567, 1.0); Value d_44894 = element(t91567, 2.0); Value hi_44895 = element(t91567, 3.0); Value lo_44896 = element(t91567, 4.0); Value n3_44897 = element(t91567, 5.0);
{
{ double k_44898 = 0.0;
for (; (k_44898 <= 8.0); (k_44898 = (k_44898 + 1.0))) {
{
Value w_44899 = ({ const Value t91569[] = {Value((num(d_44894) * (46.0 + (11.0 * k_44898))))}; call(clk2_43682, undefined, t91569, uint32_t(1)); }); double c2_44900 = std::cos(num(w_44899)); double s2_44901 = std::sin(num(w_44899)); bool e_44902 = ((k_44898 == 0.0) || (k_44898 == 8.0)); bool hot3_44903 = (equal(n3_44897, TX(1622)) ? ((k_44898 == 8.0) || (k_44898 == 0.0)) : (equal(n3_44897, TX(5148)) ? (k_44898 == 0.0) : (k_44898 == 8.0)));
(void)({ const Value t91570 = p_44875; ({ const Value t91571[] = {(hot3_44903 ? R3_44879 : W8_44878), Value((e_44902 ? 2.4 : 1.2)), add(X_44892, Value((c2_44900 * 33.0))), add(y_44893, Value((s2_44901 * 33.0))), add(X_44892, Value((c2_44900 * (e_44902 ? 27.5 : (truthy(Jmod(k_44898, 4.0)) ? 30.5 : 28.5))))), add(y_44893, Value((s2_44901 * (e_44902 ? 27.5 : (truthy(Jmod(k_44898, 4.0)) ? 30.5 : 28.5)))))}; invoke(t91570, NM(48), SITE(59358), t91571, uint32_t(6)); }); });
}
} }
(void)({ const Value t91572 = p_44875; ({ const Value t91573[] = {hi_44895, add(X_44892, Value((num(d_44894) * 32.0))), Value((num(y_44893) - 29.0)), Value(5.2), W8_44878, st4_44881}; invoke(t91572, NM(2503), SITE(59359), t91573, uint32_t(6)); }); });
(void)({ const Value t91574 = p_44875; ({ const Value t91575[] = {lo_44896, add(X_44892, Value((num(d_44894) * 32.0))), add(y_44893, Value(29.0)), Value(5.2), W8_44878, st4_44881}; invoke(t91574, NM(2503), SITE(59360), t91575, uint32_t(6)); }); });
(void)({ const Value t91576 = p_44875; ({ const Value t91577[] = {n3_44897, add(X_44892, Value((num(d_44894) * 40.0))), add(y_44893, Value(2.0)), Value(5.2), TX(5733), made(SHAPE(1124), {Value(12.0), Value(5.0)})}; invoke(t91576, NM(593), SITE(59361), t91577, uint32_t(6)); }); });
}
}
return undefined;
}
// X 5099
Value w6578(const Call& c) { (void)c;     Value f3_45762 = c[0]; 
return Value(((-102.0) + (204.0 * num(f3_45762))));
}
// rnd5 5329
double f6600(Box* s2_45867) { 
return ((num((s2_45867->v = Value(Jmod((num(s2_45867->v) * 16807.0), 2147483647.0)))) / 2147483647.0) - 0.5);
}
// function 5666
Value w6623(const Call& c) { (void)c;   const Value v_46025 = c.fn->held_()[0];  Value f3_46026 = c[0]; 
return (truthy(({ const Value t94495 = v_46025; ({ const Value t94496[] = {f3_46026}; invoke(t94495, NM(204), SITE(61222), t94496, uint32_t(1)); }); })) ? TX(6124) : Value(0.0));
}
// live 5903
Value w6652(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46133 = c[0]; Value S37_46134 = c[1]; Value D9_46135 = c[2]; Value v_46136 = c[3]; 
(void)({ const Value t94814[] = {Value(46.0), Value(function(w6653, "", 2, {v_46136, S37_46134, p_46133, self}, 2))}; call(G.rowOf_135, undefined, t94814, uint32_t(2)); });
(void)({ const Value t94815 = p_46133; ({ const Value t94816[] = {get(v_46136, NM(897), SITE(61425)), Value(24.0), Value(64.0), Value(30.0), TX(6186), TX(6185), made(SHAPE(1112), {Value(3.0), Value(78.0)})}; invoke(t94815, NM(2511), SITE(61426), t94816, uint32_t(7)); }); });
(void)({ const Value t94817 = p_46133; ({ const Value t94818[] = {get(v_46136, NM(2512), SITE(61427)), Value(75.0), Value(73.0), Value(8.6), TX(6182), made(SHAPE(1111), {Value(24.0)})}; invoke(t94817, NM(37), SITE(61428), t94818, uint32_t(6)); }); });
(void)({ const Value t94819 = p_46133; ({ const Value t94820[] = {get(v_46136, NM(35), SITE(61429)), Value((-105.0)), Value(64.0), Value(30.0), ({ const Value t94821 = v_46136; ({ const Value t94822[] = {TX(6186), TX(6187)}; invoke(t94821, NM(239), SITE(61430), t94822, uint32_t(2)); }); }), TX(6185), made(SHAPE(1111), {Value(32.0)})}; invoke(t94819, NM(2511), SITE(61431), t94820, uint32_t(7)); }); });
Value f3_46137 = (truthy(get(v_46136, NM(101), SITE(61433))) ? ({ const Value t94823[] = {get(v_46136, NM(122), SITE(61432)), D9_46135}; call(G.fuel_117, undefined, t94823, uint32_t(2)); }) : Value(0.0));
(void)({ const Value t94824[] = {Value(6.0), Value(function(w6654, "", 2, {p_46133, f3_46137, v_46136}, 2))}; call(G.rowOf_135, undefined, t94824, uint32_t(2)); });
return undefined;
}
// function 6043
Value w6673(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_46207 = c.fn->held_()[0]; const Value S37_46208 = c.fn->held_()[1];  Value i_46213 = c[0]; Value f3_46214 = c[1]; 
return ({ const Value t95029 = self; ({ const Value t95030[] = {p_46207, f3_46214, (({ double t95031 = (num(f3_46214) * num(get(S37_46208, NM(288), SITE(61576)))); less(Value(t95031), get(S37_46208, NM(1095), SITE(61577)), 3); }) ? TX(6230) : TX(6231))}; invoke(t95029, NM(1599), SITE(61578), t95030, uint32_t(3)); }); });
}
// function 8364
Value w6947(const Call& c) { (void)c;   const Value b_47391 = c.fn->held_()[0]; const Value k_47392 = c.fn->held_()[1];  Value v_47393 = c[0]; Value i_47394 = c[1]; 
return add(v_47393, Value(((num(element(b_47391, i_47394)) - num(v_47393)) * num(k_47392))));
}
// sill 11188
Value w7113(const Call& c) { (void)c;     Value z_48224 = c[0]; Value edge5_48225 = c[1]; 
return Value((({ double t99397 = (3.75 * num(z_48224)); (t99397 / num(add(edge5_48225, Value(0.6)))); }) - 4.6));
}
// function 11243
Value w7123(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value X_48277 = c[0]; 
return ({ const Value t99479[] = {({ const Value t99480 = get(self, NM(4), SITE(65514)); ({ const Value t99481[] = {X_48277}; invoke(t99480, NM(116), SITE(65515), t99481, uint32_t(1)); }); })}; call(G.farOf_238, undefined, t99479, uint32_t(1)); });
}
// dep 12975
double f7273(Value e_49168) { 
return (1.0 - (1.0 / (1.0 + (num(e_49168) * 0.34))));
}
// function 15175
Value w7398(const Call& c) { (void)c;   const Value a2_50037 = c.fn->held_()[0]; const double d_50048 = num(c.fn->held_()[1]); const Value w_50038 = c.fn->held_()[2];  const Value t104419 = listOf(c[0]); Value b_50049 = element(t104419, 0.0); Value q2_50050 = element(t104419, 1.0); 
return listed({add(a2_50037, Value(((d_50048 * num(q2_50050)) * num(w_50038)))), b_50049});
}
// hull2 15189
Value w7401(const Call& c) { (void)c;     Value P14_50061 = c[0]; Value len2_50062 = c[1]; Value up6_50063 = c[2]; Value col_50064 = c[3]; Value low9_50065 = c[4]; 
double h4_50066 = (num(len2_50062) / 2.0);
(void)({ const Value t104429 = P14_50061; ({ const Value t104430[] = {listed({listed({Value((-h4_50066)), Value(0.0)}), listed({Value(((-h4_50066) - (num(len2_50062) * 0.004))), up6_50063}), listed({Value((h4_50066 - (num(len2_50062) * 0.03))), Value((num(up6_50063) * 1.02))}), listed({Value((h4_50066 + (num(len2_50062) * 0.02))), Value((num(up6_50063) * 1.25))}), listed({Value((h4_50066 - (num(len2_50062) * 0.035))), Value(0.0)})}), col_50064}; invoke(t104429, NM(245), SITE(68977), t104430, uint32_t(2)); }); });
if (truthy(low9_50065)) {
(void)({ const Value t104431 = P14_50061; ({ const Value t104432[] = {listed({listed({Value((-h4_50066)), Value(0.0)}), listed({Value((-h4_50066)), Value((num(up6_50063) * 0.16))}), listed({Value((h4_50066 - (num(len2_50062) * 0.03))), Value((num(up6_50063) * 0.16))}), listed({Value((h4_50066 - (num(len2_50062) * 0.035))), Value(0.0)})}), low9_50065, Value(false)}; invoke(t104431, NM(245), SITE(68978), t104432, uint32_t(3)); }); });
}
return undefined;
}
// tallship 15518
Value w7420(const Call& c) { Globals& G = *now_; (void)c;     Value K_50266 = c[0]; Value i_50267 = c[1]; Value T4_50268 = c[2]; 
Value R3_50269 = ({ const Value t104995[] = {K_50266}; call(G.river2_569, undefined, t104995, uint32_t(1)); }); Value y_50270 = (truthy(R3_50269) ? ({ const Value t104996 = K_50266; ({ const Value t104997[] = {get(R3_50269, NM(422), SITE(69308)), get(i_50267, NM(108), SITE(69309))}; invoke(t104996, NM(297), SITE(69310), t104997, uint32_t(2)); }); }) : get(T4_50268, NM(8), SITE(69311))); Value P14_50271 = ({ Value t105001 = ({ Obj* t104998 = object(2); copyInto(t104998, T4_50268); t104998->put(NM(8), y_50270); Value{t104998}; }); f126(K_50266, t105001, made(SHAPE(183), {Value((less(({ const Value t104999 = T4_50268; ({ const Value t105000[] = {Value(1.0)}; invoke(t104999, NM(126), SITE(69312), t105000, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); double n3_50272 = (3.0 + (less(({ const Value t105002 = T4_50268; ({ const Value t105003[] = {Value(2.0)}; invoke(t105002, NM(126), SITE(69313), t105003, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0)); double L__50273 = 46.0; Value q2_50274 = (less(({ const Value t105004 = T4_50268; ({ const Value t105005[] = {Value(3.0)}; invoke(t105004, NM(126), SITE(69314), t105005, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(218.0), Value(214.0), Value(202.0)}) : listed({Value(62.0), Value(98.0), Value(82.0)}));
(void)({ const Value t105006 = P14_50271; ({ const Value t105007[] = {listed({listed({Value((-L__50273)), Value(5.6)}), listed({Value(((-L__50273) + 4.0)), Value(0.0)}), listed({Value((L__50273 - 7.0)), Value(0.0)}), listed({Value((L__50273 + 1.0)), Value(6.0)}), listed({Value((L__50273 + 1.0)), Value(7.0)}), listed({Value((-L__50273)), Value(6.6)})}), q2_50274}; invoke(t105006, NM(245), SITE(69315), t105007, uint32_t(2)); }); });
(void)({ const Value t105008 = P14_50271; ({ const Value t105009[] = {listed({listed({Value(((-L__50273) + 3.4)), Value(1.4)}), listed({Value(((-L__50273) + 4.0)), Value(0.0)}), listed({Value((L__50273 - 7.0)), Value(0.0)}), listed({Value((L__50273 - 5.4)), Value(1.4)})}), listed({Value(140.0), Value(58.0), Value(48.0)}), Value(false)}; invoke(t105008, NM(245), SITE(69316), t105009, uint32_t(3)); }); });
(void)({ const Value t105010 = P14_50271; ({ const Value t105011[] = {listed({listed({listed({Value(L__50273), Value(6.6)}), listed({Value((L__50273 + 15.0)), Value(11.4)})})}), listed({Value(150.0), Value(112.0), Value(72.0)}), Value(Jmax(1.2, (0.7 * num(get(T4_50268, NM(235), SITE(69317))))))}; invoke(t105010, NM(246), SITE(69318), t105011, uint32_t(3)); }); });
Value l_50275 = Value(array()); Value y__50276 = Value(array());
{ double e_50277 = 0.0;
for (; (e_50277 < n3_50272); (e_50277 = (e_50277 + 1.0))) {
{
double a2_50278 = ((L__50273 - 22.0) - ({ double t105014 = (e_50277 * ((L__50273 * 2.0) - 32.0)); (t105014 / ({ const double t105013 = (n3_50272 - 1.0); truthy(t105013) ? t105013 : 1.0; })); })); double h4_50279 = (44.0 - (5.0 * double((e_50277 == (n3_50272 - 1.0)))));
(void)({ const Value t105015 = l_50275; ({ const Value t105016[] = {listed({listed({Value(a2_50278), Value(6.0)}), listed({Value(a2_50278), Value(h4_50279)})})}; invoke(t105015, NM(2), SITE(69319), t105016, uint32_t(1)); }); });
if (((e_50277 < (n3_50272 - 1.0)) || (n3_50272 == 3.0))) {
for (Walk t105017(listed({Value(15.0), Value(23.0), Value(30.0), Value(36.0)})); t105017.next();) { Value b_50280 = t105017.now();
(void)({ const Value t105018 = y__50276; ({ const Value t105019[] = {listed({listed({Value(((a2_50278 - 10.0) + (num(b_50280) * 0.17))), b_50280}), listed({Value(((a2_50278 + 10.0) - (num(b_50280) * 0.17))), b_50280})})}; invoke(t105018, NM(2), SITE(69320), t105019, uint32_t(1)); }); });
}
}
(void)({ const Value t105020 = P14_50271; ({ const Value t105021[] = {listed({listed({listed({Value(a2_50278), Value(h4_50279)}), listed({Value((a2_50278 - 11.0)), Value(7.0)})}), listed({listed({Value(a2_50278), Value(h4_50279)}), listed({Value((a2_50278 + 13.0)), Value(7.0)})}), listed({listed({Value(a2_50278), Value((h4_50279 - 14.0))}), listed({Value((a2_50278 + 11.0)), Value(7.0)})}), listed({listed({Value(a2_50278), Value((h4_50279 - 14.0))}), listed({Value((a2_50278 - 8.0)), Value(7.0)})})}), get(P14_50271, NM(239), SITE(69321)), Value(0.55)}; invoke(t105020, NM(246), SITE(69322), t105021, uint32_t(3)); }); });
}
} }
(void)({ const Value t105022 = P14_50271; ({ const Value t105023[] = {l_50275, listed({Value(168.0), Value(130.0), Value(86.0)}), Value(Jmax(1.2, (0.75 * num(get(T4_50268, NM(235), SITE(69323))))))}; invoke(t105022, NM(246), SITE(69324), t105023, uint32_t(3)); }); });
(void)({ const Value t105024 = P14_50271; ({ const Value t105025[] = {y__50276, listed({Value(150.0), Value(116.0), Value(80.0)}), Value(Jmax(1.0, (0.45 * num(get(T4_50268, NM(235), SITE(69325))))))}; invoke(t105024, NM(246), SITE(69326), t105025, uint32_t(3)); }); });
(void)({ const Value t105026 = P14_50271; ({ const Value t105027[] = {Value(((-L__50273) + 8.0)), Value(6.4), Value(12.0), Value(2.4), listed({Value(150.0), Value(104.0), Value(66.0)})}; invoke(t105026, NM(82), SITE(69327), t105027, uint32_t(5)); }); });
(void)({ const Value t105028 = P14_50271; ({ const Value t105029[] = {Value(((-L__50273) + 8.0)), Value(2.8), Value(10.0), Value(1.0), Value(7.0), Value(0.0), Value(0.8), Value(0.8), get(i_50267, NM(106), SITE(69328)), made(SHAPE(427), {Value(1.0)})}; invoke(t105028, NM(254), SITE(69329), t105029, uint32_t(10)); }); });
{ double e_50281 = 0.0;
for (; (e_50281 <= 22.0); (e_50281 = (e_50281 + 1.0))) {
{
double u_50282 = (e_50281 / 22.0);
(void)({ const Value t105031 = P14_50271; ({ const Value t105032[] = {({ const Value t105033[] = {Value((-L__50273)), Value((L__50273 + 15.0)), Value(u_50282)}; call(G.mix3_221, undefined, t105033, uint32_t(3)); }), Value(((40.0 - (30.0 * std::fabs((u_50282 - 0.5)))) + (3.0 * std::sin((e_50281 * 2.2))))), Value(1.3), listed({Value(255.0), Value(226.0), Value(160.0)}), Value((less(({ const Value t105034 = T4_50268; ({ const Value t105035[] = {Value(4.0)}; invoke(t105034, NM(126), SITE(69330), t105035, uint32_t(1)); }); }), Value(0.6), 0) ? 0.8 : 0.0))}; invoke(t105031, NM(257), SITE(69331), t105032, uint32_t(5)); }); });
}
} }
(void)({ const Value t105036[] = {K_50266, P14_50271, Value((-L__50273)), Value(L__50273), Value(2.0)}; call(G.mirror_403, undefined, t105036, uint32_t(5)); });
return undefined;
}
// wet2 17257
Value w7554(const Call& c) { (void)c;     Value K_51210 = c[0]; Value i_51211 = c[1]; Value z_51212 = c[2]; 
Value R3_51213 = ({ const Value t107582 = get(({ Value t107580 = get(K_51210, NM(372), SITE(70857)); element(t107580, get(K_51210, NM(373), SITE(70858))); }), NM(421), SITE(70859)); truthy(t107582) ? t107582 : get(({ Value t107581 = get(K_51210, NM(372), SITE(70860)); element(t107581, get(K_51210, NM(375), SITE(70861))); }), NM(421), SITE(70862)); });
return ({ const Value t107586 = R3_51213; !truthy(t107586) ? t107586 : Value(({ Value t107585 = ({ const Value t107583 = get(K_51210, NM(78), SITE(70863)); ({ const Value t107584[] = {get(i_51211, NM(77), SITE(70864)), z_51212}; invoke(t107583, NM(53), SITE(70865), t107584, uint32_t(2)); }); }); less(t107585, Value((num(get(R3_51213, NM(422), SITE(70866))) - 0.5)), 0); })); });
}
// stripes 17771
Value w7592(const Call& c) { (void)c;     Value P14_51289 = c[0]; Value a2_51290 = c[1]; Value b_51291 = c[2]; Value w_51292 = c[3]; Value d_51293 = c[4]; Value h4_51294 = c[5]; Value n3_51295 = c[6]; Value q1_51296 = c[7]; Value q2_51297 = c[8]; 
{ double e_51298 = 0.0;
for (; less(Value(e_51298), n3_51295, 0); (e_51298 = (e_51298 + 1.0))) {
(void)({ const Value t107676 = P14_51289; ({ const Value t107677[] = {listed({listed({add(a2_51290, Value(((num(w_51292) * e_51298) / num(n3_51295)))), add(b_51291, h4_51294)}), listed({add(a2_51290, Value(((num(w_51292) * (e_51298 + 1.0)) / num(n3_51295)))), add(b_51291, h4_51294)}), listed({Value(({ double t107679 = (num(a2_51290) - num(d_51293)); (t107679 + (({ Value t107678 = add(w_51292, Value((2.0 * num(d_51293)))); (num(t107678) * (e_51298 + 1.0)); }) / num(n3_51295))); })), b_51291}), listed({Value(({ double t107681 = (num(a2_51290) - num(d_51293)); (t107681 + (({ Value t107680 = add(w_51292, Value((2.0 * num(d_51293)))); (num(t107680) * e_51298); }) / num(n3_51295))); })), b_51291})}), (truthy(double(i32(e_51298) & i32(1.0))) ? q1_51296 : q2_51297), Value(false)}; invoke(t107676, NM(245), SITE(70958), t107677, uint32_t(3)); }); });
} }
return undefined;
}
// farm 20170
Value w7717(const Call& c) { Globals& G = *now_; (void)c;      
return listed({get(G.CARS_723, NM(2676), SITE(71857)), get(G.TOW_724, NM(2677), SITE(71858))});
}
// asphalt 22389
Value w7889(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52672 = c[0]; Value W8_52673 = c[1]; 
Value w_52674 = get(get(self, NM(828), SITE(73972)), NM(4), SITE(73973)); double X_52675 = (({ Value t111225 = get(o_52672, NM(114), SITE(73974)); (num(t111225) * num(get(o_52672, NM(167), SITE(73975)))); }) * Jmin(num(W8_52673), 4.0)); Value l_52676 = listed({({ const Value t111226 = w_52674; ({ const Value t111227[] = {get(o_52672, NM(77), SITE(73976))}; invoke(t111226, NM(116), SITE(73977), t111227, uint32_t(1)); }); }), ({ const Value t111228 = w_52674; ({ const Value t111229[] = {add(get(o_52672, NM(77), SITE(73978)), Value((X_52675 / 2.0)))}; invoke(t111228, NM(116), SITE(73979), t111229, uint32_t(1)); }); }), ({ const Value t111230 = w_52674; ({ const Value t111231[] = {add(get(o_52672, NM(77), SITE(73980)), Value(X_52675))}; invoke(t111230, NM(116), SITE(73981), t111231, uint32_t(1)); }); })});
double lo_52677 = 0.0; double hi_52678 = 99.0; bool rail3_52679 = false;
for (Walk t111232(l_52676); t111232.next();) { Value q3_52681 = t111232.now();
{
(void)(lo_52677 = ({ double t111234 = lo_52677; Jmax(t111234, num(({ const Value t111233[] = {q3_52681}; call(G.nearOf_237, undefined, t111233, uint32_t(1)); }))); }));
(void)(hi_52678 = ({ double t111236 = hi_52678; Jmin(t111236, num(({ const Value t111235[] = {q3_52681}; call(G.farOf_238, undefined, t111235, uint32_t(1)); }))); }));
if (less(get(q3_52681, NM(505), SITE(73982)), Value(0.02), 1)) {
(void)(rail3_52679 = true);
}
}
}
if (rail3_52679) {
for (Walk t111237(l_52676); t111237.next();) { Value q3_52682 = t111237.now();
if (less(get(o_52672, NM(114), SITE(73983)), Value(0.0), 1)) {
(void)(hi_52678 = ({ double t111240 = hi_52678; Jmin(t111240, (({ double t111239 = G.OURS_228; (t111239 + ({ double t111238 = G.LANE_227; (t111238 * (num(get(q3_52682, NM(115), SITE(73984))) - 1.0)); })); }) + 1.9)); }));
} else {
(void)(lo_52677 = ({ double t111242 = lo_52677; Jmax(t111242, (num(({ const Value t111241[] = {q3_52682}; call(G.base_234, undefined, t111241, uint32_t(1)); })) - 1.9)); }));
}
}
}
Value q2_52680 = element(l_52676, 0.0);
return made(SHAPE(1335), {Value(lo_52677), Value(hi_52678), Value(rail3_52679), q2_52680, Value((num(({ double t111246 = ({ double t111244 = G.OURS_228; (t111244 + ({ double t111243 = G.LANE_227; (t111243 * (num(get(q2_52680, NM(115), SITE(73985))) - 1.0)); })); }); add(Value(t111246), ({ const Value t111245[] = {q2_52680}; call(G.base_234, undefined, t111245, uint32_t(1)); })); })) / 2.0))});
}
// function 22537
Value w7910(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value q2_52797 = c.fn->held_()[0]; const Value e_52794 = c.fn->held_()[1]; const Value m3_52801 = c.fn->held_()[2]; const Value W8_52789 = c.fn->held_()[3]; const Value h4_52798 = c.fn->held_()[4]; const Value L3_52799 = c.fn->held_()[5]; const Value o_52786 = c.fn->held_()[6];   
return ({ const Value t111486 = ({ const Value t111482 = ({ const Value t111476 = self; ({ const Value t111477[] = {q2_52797, get(e_52794, NM(1136), SITE(74171)), ({ const Value t111478[] = {Value(1.85)}; call(m3_52801, undefined, t111478, uint32_t(1)); }), W8_52789, f7909(Value(1.85), L3_52799, o_52786, m3_52801, e_52794, W8_52789)}; invoke(t111476, NM(355), SITE(74172), t111477, uint32_t(5)); }); }); truthy(t111482) ? t111482 : ({ const Value t111479 = self; ({ const Value t111480[] = {q2_52797, get(e_52794, NM(1136), SITE(74173)), ({ const Value t111481[] = {Value(1.6)}; call(m3_52801, undefined, t111481, uint32_t(1)); }), W8_52789, f7909(h4_52798, L3_52799, o_52786, m3_52801, e_52794, W8_52789)}; invoke(t111479, NM(59), SITE(74174), t111480, uint32_t(5)); }); }); }); truthy(t111486) ? t111486 : ({ const Value t111483 = self; ({ const Value t111484[] = {q2_52797, get(e_52794, NM(1136), SITE(74175)), ({ const Value t111485[] = {h4_52798}; call(m3_52801, undefined, t111485, uint32_t(1)); }), W8_52789, f7909(h4_52798, L3_52799, o_52786, m3_52801, e_52794, W8_52789)}; invoke(t111483, NM(59), SITE(74176), t111484, uint32_t(5)); }); }); });
}
// band 22742
Value w7928(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52879 = c[0]; 
Value w_52880 = ({ const Value t111684 = self; ({ const Value t111685[] = {o_52879}; invoke(t111684, NM(905), SITE(74388), t111685, uint32_t(1)); }); });
return (truthy(({ const Value t111689 = w_52880; !truthy(t111689) ? t111689 : Value(less(element(w_52880, 0.0), Value(4.0), 0)); })) ? ({ Obj* t111686 = object(4); t111686->put(NM(551), get(self, NM(828), SITE(74389))); copyInto(t111686, ({ const Value t111687 = self; ({ const Value t111688[] = {element(w_52880, 0.0), element(w_52880, 1.0)}; invoke(t111687, NM(1167), SITE(74390), t111688, uint32_t(2)); }); })); t111686->put(NM(1136), element(w_52880, 0.0)); t111686->put(NM(1137), element(w_52880, 1.0)); Value{t111686}; }) : null);
}
// STRIDE 26136
Value w8177(const Call& c) { Globals& G = *now_; (void)c;     Value name_53925 = c[0]; Value run9_53926 = c[1]; Value t114887 = c[2]; if (t114887.undef()) t114887 = Value(1.0); Value k_53927 = t114887; 
Value q2_53928 = element(G.KIN_897, name_53925);
if (!truthy(q2_53928)) {
return Value((truthy(element(G.GO_902, name_53925)) ? (num(({ const Value t114888 = G.GO_902; const Value t114889 = element(t114888, name_53925); ({ const Value t114890[] = {run9_53926}; call(t114889, t114888, t114890, uint32_t(1)); }); })) * num(k_53927)) : 0.0));
}
Value d_53929 = element(({ Value t114891 = G.GAITS_899; element(t114891, (truthy(run9_53926) ? (truthy(get(q2_53928, NM(763), SITE(77710))) ? TX(454) : TX(455)) : TX(62))); }), 1.0);
return Value((({ double t114893 = ((2.0 * num(({ const Value t114892[] = {q2_53928, run9_53926, d_53929}; call(G.reach__901, undefined, t114892, uint32_t(3)); }))) / num(d_53929)); (t114893 * num(get(q2_53928, NM(77), SITE(77711)))); }) * num(k_53927)));
}
// grow 27967
Value w8194(const Call& c) { (void)c;     Value l_54028 = c[0]; Value k_54029 = c[1]; Value x_54030 = c[2]; Value y_54031 = c[3]; 
return ({ const Value t115024 = l_54028; ({ const Value t115025[] = {Value(function(w8195, "", 1, {x_54030, k_54029, y_54031}, 2))}; invoke(t115024, NM(16), SITE(77762), t115025, uint32_t(1)); }); });
}
// function 29258
Value w8262(const Call& c) { (void)c;     Value q2_54311 = c[0]; 
return ({ Arr* t115580 = array(3); t115580->push(element(q2_54311, 0.0)); t115580->push(Value((num(element(q2_54311, 1.0)) * 0.06))); spread(t115580, ({ const Value t115581 = q2_54311; ({ const Value t115582[] = {Value(2.0)}; invoke(t115581, NM(211), SITE(78144), t115582, uint32_t(1)); }); })); Value{t115580}; });
}
// function 29621
Value w8322(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_54471 = c.fn->held_()[0];  Value a2_54472 = c[0]; 
return ({ const Value t115908 = ({ const Value t115905 = ({ const Value t115902 = get(a2_54472, NM(431), SITE(78419)); !truthy(t115902) ? t115902 : Value(!truthy(get(a2_54472, NM(926), SITE(78420)))); }); !truthy(t115905) ? t115905 : Value(less(({ const Value t115903[] = {Value(({ Value t115904 = get(a2_54472, NM(7), SITE(78421)); (num(t115904) - num(get(q2_54471, NM(7), SITE(78422)))); }))}; call(G.abs5_1042, undefined, t115903, uint32_t(1)); }), Value(0.6), 0)); }); !truthy(t115908) ? t115908 : Value(less(({ const Value t115906[] = {Value(({ Value t115907 = get(a2_54472, NM(108), SITE(78423)); (num(t115907) - num(get(q2_54471, NM(108), SITE(78424)))); }))}; call(G.abs5_1042, undefined, t115906, uint32_t(1)); }), Value(0.5), 0)); });
}
// function 31219
Value w8423(const Call& c) { (void)c;   const Value S37_54855 = c.fn->held_()[0]; const Value s2_54857 = c.fn->held_()[1]; const Value scared_54863 = c.fn->held_()[2]; const Value v_54861 = c.fn->held_()[3];  Value c2_54872 = c[0]; Value i_54873 = c[1]; 
return ({ const Value t117467 = Value(function(w8424, "", 0, {S37_54855, i_54873, c2_54872, s2_54857, scared_54863, v_54861}, 0)); call(t117467, undefined, nullptr, uint32_t(0)); });
}
// function 35712
static Sleeper g8507(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55109 = c[0]; 
Value a2_55110 = ({ const Value t118835 = S37_55109; ({ const Value t118836[] = {TX(944), TX(12)}; invoke(t118835, NM(918), SITE(80814), t118836, uint32_t(2)); }); }); Value b_55111 = ({ const Value t118837 = S37_55109; ({ const Value t118838[] = {TX(721), TX(12)}; invoke(t118837, NM(918), SITE(80815), t118838, uint32_t(2)); }); });
(void)({ const Value t118839 = b_55111; const Value t118841 = get(t118839, NM(7), SITE(80816)); const double t118842 = (num(t118841) - 1.0); set(t118839, NM(7), Value(t118842), SITE(80817)); t118842; });
Value m3_55112 = ({ const Value t118843 = S37_55109; ({ const Value t118844[] = {({ const Value t118845 = S37_55109; ({ const Value t118846[] = {TX(886), TX(672), TX(671)}; invoke(t118845, NM(917), SITE(80818), t118846, uint32_t(3)); }); }), TX(12)}; invoke(t118843, NM(918), SITE(80819), t118844, uint32_t(2)); }); });
(void)({ const Value t118847 = m3_55112; const Value t118849 = get(t118847, NM(7), SITE(80820)); const double t118850 = (num(t118849) - 2.4); set(t118847, NM(7), Value(t118850), SITE(80821)); t118850; });
(void)({ const Value t118851 = S37_55109; ({ const Value t118852[] = {({ const Value t118853 = m3_55112; ({ const Value t118854[] = {Value((num(get(S37_55109, NM(7), SITE(80822))) - 2.0)), get(S37_55109, NM(108), SITE(80823))}; invoke(t118853, NM(916), SITE(80824), t118854, uint32_t(2)); }); })}; invoke(t118851, NM(317), SITE(80825), t118852, uint32_t(1)); }); });
{ double i_55113 = 0.0;
for (; (i_55113 < 6.0); (i_55113 = (i_55113 + 1.0))) {
{
Value x_55114 = ({ Value t118858 = get(S37_55109, NM(7), SITE(80826)); add(t118858, ({ const Value t118856 = S37_55109; ({ const Value t118857[] = {Value((-3.0)), Value(3.0)}; invoke(t118856, NM(115), SITE(80827), t118857, uint32_t(2)); }); })); });
if (truthy(({ const Value t118859 = S37_55109; ({ const Value t118860[] = {Value(0.35)}; invoke(t118859, NM(221), SITE(80828), t118860, uint32_t(1)); }); }))) {
(void)({ const Value t118861 = S37_55109; ({ const Value t118862[] = {TX(958), Value((-18.0)), a2_55110}; invoke(t118861, NM(900), SITE(80829), t118862, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t118863 = S37_55109; ({ const Value t118864[] = {({ const Value t118865 = a2_55110; ({ const Value t118866[] = {x_55114, get(S37_55109, NM(108), SITE(80830)), made(SHAPE(191), {Value(true)})}; invoke(t118865, NM(916), SITE(80831), t118866, uint32_t(3)); }); }), ({ const Value t118867 = b_55111; ({ const Value t118868[] = {add(x_55114, Value((truthy(double(i32(i_55113) & i32(1.0))) ? 0.8 : (-0.8)))), get(S37_55109, NM(108), SITE(80832)), made(SHAPE(191), {Value(true)})}; invoke(t118867, NM(916), SITE(80833), t118868, uint32_t(3)); }); })}; invoke(t118863, NM(270), SITE(80834), t118864, uint32_t(2)); }); })});
if (truthy(({ const Value t118869 = S37_55109; ({ const Value t118870[] = {Value(0.12)}; invoke(t118869, NM(221), SITE(80835), t118870, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t118871 = a2_55110; ({ const Value t118872[] = {TX(1005), Value(1.6)}; invoke(t118871, NM(920), SITE(80836), t118872, uint32_t(2)); }); })});
(void)({ const Value t118873 = S37_55109; ({ const Value t118874[] = {TX(1222), Value((-18.0)), a2_55110}; invoke(t118873, NM(900), SITE(80837), t118874, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t118875 = S37_55109; ({ const Value t118876[] = {({ const Value t118877 = m3_55112; ({ const Value t118878[] = {Value((num(get(a2_55110, NM(7), SITE(80838))) - 0.5)), get(S37_55109, NM(108), SITE(80839)), made(SHAPE(191), {Value(true)})}; invoke(t118877, NM(916), SITE(80840), t118878, uint32_t(3)); }); }), ({ const Value t118879 = a2_55110; ({ const Value t118880[] = {TX(1117), Value(2.0)}; invoke(t118879, NM(920), SITE(80841), t118880, uint32_t(2)); }); })}; invoke(t118875, NM(270), SITE(80842), t118876, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118881 = S37_55109; ({ const Value t118882[] = {({ const Value t118883 = m3_55112; ({ const Value t118884[] = {TX(1116), Value(4.0)}; invoke(t118883, NM(920), SITE(80843), t118884, uint32_t(2)); }); }), ({ const Value t118885 = a2_55110; ({ const Value t118886[] = {TX(1117), Value(3.5)}; invoke(t118885, NM(920), SITE(80844), t118886, uint32_t(2)); }); })}; invoke(t118881, NM(270), SITE(80845), t118882, uint32_t(2)); }); })});
}
}
}
} }
(void)({ const Value t118887 = m3_55112; ({ const Value t118888[] = {a2_55110}; invoke(t118887, NM(91), SITE(80846), t118888, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t118889 = m3_55112; ({ const Value t118890[] = {TX(959), Value(2.0)}; invoke(t118889, NM(920), SITE(80847), t118890, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118891 = S37_55109; ({ const Value t118892[] = {({ const Value t118893 = m3_55112; ({ const Value t118894[] = {Value(1.0)}; invoke(t118893, NM(922), SITE(80848), t118894, uint32_t(1)); }); }), ({ const Value t118895 = a2_55110; ({ const Value t118896[] = {Value(1.0)}; invoke(t118895, NM(922), SITE(80849), t118896, uint32_t(1)); }); }), ({ const Value t118897 = b_55111; ({ const Value t118898[] = {Value(1.0)}; invoke(t118897, NM(922), SITE(80850), t118898, uint32_t(1)); }); })}; invoke(t118891, NM(270), SITE(80851), t118892, uint32_t(3)); }); })});
co_return undefined;
}
Value w8507(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8507(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35825
static Sleeper g8516(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55132 = c[0]; 
Value a2_55133 = ({ const Value t119079 = S37_55132; ({ const Value t119080[] = {TX(684)}; invoke(t119079, NM(918), SITE(80977), t119080, uint32_t(1)); }); }); Value n3_55134 = ({ const Value t119081 = S37_55132; ({ const Value t119082[] = {Value(1.0), Value(2.0), Value(3.0), Value(5.0)}; invoke(t119081, NM(917), SITE(80978), t119082, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t119083 = a2_55133; ({ const Value t119084[] = {get(S37_55132, NM(7), SITE(80979)), get(S37_55132, NM(108), SITE(80980))}; invoke(t119083, NM(916), SITE(80981), t119084, uint32_t(2)); }); })});
{ double i_55135 = 0.0;
for (; less(Value(i_55135), n3_55134, 0); (i_55135 = (i_55135 + 1.0))) {
{
(void)({ const Value t119086 = S37_55132; ({ const Value t119087[] = {TX(1016), Value((-14.0)), a2_55133, Value(1.0)}; invoke(t119086, NM(900), SITE(80982), t119087, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t119088 = a2_55133; ({ const Value t119089[] = {TX(1016), Value(2.0)}; invoke(t119088, NM(920), SITE(80983), t119089, uint32_t(2)); }); })});
}
} }
if (less(n3_55134, Value(3.0), 1)) {
(void)(co_await Each{({ const Value t119090 = a2_55133; ({ const Value t119091[] = {TX(926), Value(1.6)}; invoke(t119090, NM(920), SITE(80984), t119091, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t119092 = a2_55133; ({ const Value t119093[] = {TX(692), Value(1.4), made(SHAPE(107), {TX(781), TX(80)})}; invoke(t119092, NM(920), SITE(80985), t119093, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t119094 = a2_55133; invoke(t119094, NM(922), SITE(80986), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8516(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8516(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36293
static Sleeper g8569(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_55276 = c[0]; 
Value a2_55277 = ({ const Value t120068 = S37_55276; ({ const Value t120069[] = {TX(684), ({ const Value t120070 = S37_55276; ({ const Value t120071[] = {TX(12), TX(9)}; invoke(t120070, NM(917), SITE(81665), t120071, uint32_t(2)); }); })}; invoke(t120068, NM(918), SITE(81666), t120069, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t120072 = a2_55277; ({ const Value t120073[] = {Value((num(get(get(S37_55276, NM(927), SITE(81667)), NM(859), SITE(81668))) - 1.4)), get(G.Z_1125, NM(341), SITE(81669)), made(SHAPE(191), {Value(true)})}; invoke(t120072, NM(916), SITE(81670), t120073, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t120074 = a2_55277; ({ const Value t120075[] = {TX(708), ({ const Value t120076 = S37_55276; ({ const Value t120077[] = {Value(2.0), Value(5.0)}; invoke(t120076, NM(115), SITE(81671), t120077, uint32_t(2)); }); })}; invoke(t120074, NM(920), SITE(81672), t120075, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t120078 = a2_55277; ({ const Value t120079[] = {({ const Value t120080 = S37_55276; ({ const Value t120081[] = {Value(18.0), Value(40.0)}; invoke(t120080, NM(115), SITE(81673), t120081, uint32_t(2)); }); }), made(SHAPE(1433), {Value(true), Value(true)})}; invoke(t120078, NM(360), SITE(81674), t120079, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t120082 = a2_55277; ({ const Value t120083[] = {TX(730), Value(3.0)}; invoke(t120082, NM(920), SITE(81675), t120083, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t120084 = a2_55277; ({ const Value t120085[] = {TX(60), Value(1.0)}; invoke(t120084, NM(920), SITE(81676), t120085, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t120086 = a2_55277; ({ const Value t120087[] = {Value(0.0), made(SHAPE(181), {Value(1.0)})}; invoke(t120086, NM(922), SITE(81677), t120087, uint32_t(2)); }); })});
co_return undefined;
}
Value w8569(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8569(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// group4 36328
Value w8572(const Call& c) { (void)c;     Value S37_55284 = c[0]; Value who4_55285 = c[1]; Value n3_55286 = c[2]; Value t120132 = c[3]; if (t120132.undef()) t120132 = TX(12); Value from3_55287 = t120132; Value t120133 = c[4]; if (t120133.undef()) t120133 = Value(1.0); Value gap3_55288 = t120133; 
return ({ const Value t120134 = global(NM(154), SITE(81711)); ({ const Value t120135[] = {made(SHAPE(11), {n3_55286}), Value(function(w8573, "", 2, {S37_55284, who4_55285, from3_55287, gap3_55288}, 2))}; invoke(t120134, NM(100), SITE(81712), t120135, uint32_t(2)); }); });
}
// deepIn 36898
Value w8577(const Call& c) { Globals& G = *now_; (void)c;     Value L3_55309 = c[0]; Value x_55310 = c[1]; Value z_55311 = c[2]; Value w_55312 = c[3]; Value d_55313 = c[4]; 
return ({ const Value t120154 = ({ const Value t120151 = ({ const Value t120148 = get(L3_55309, NM(844), SITE(81722)); !truthy(t120148) ? t120148 : Value(!equal(get(get(L3_55309, NM(927), SITE(81723)), NM(56), SITE(81724)), TX(41))); }); !truthy(t120151) ? t120151 : Value(({ Value t120150 = ({ const Value t120149[] = {Value((num(x_55310) - num(get(get(L3_55309, NM(844), SITE(81725)), NM(7), SITE(81726)))))}; call(G.abs6_1142, undefined, t120149, uint32_t(1)); }); less(t120150, add(Value((num(get(get(L3_55309, NM(844), SITE(81727)), NM(58), SITE(81728))) / 2.0)), w_55312), 0); })); }); !truthy(t120154) ? t120154 : Value(({ Value t120153 = ({ const Value t120152[] = {Value((num(z_55311) - num(get(get(L3_55309, NM(844), SITE(81729)), NM(108), SITE(81730)))))}; call(G.abs6_1142, undefined, t120152, uint32_t(1)); }); less(t120153, add(Value(0.8), d_55313), 0); })); });
}
// place 37294
Value w8604(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(871), SITE(82057)), NM(927), SITE(82058));
}
// p 37303
Value w8607(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_55430 = c[0]; 
return Value(less(({ const Value t120519 = self; invoke(t120519, NM(126), SITE(82062), nullptr, uint32_t(0)); }), q2_55430, 0));
}
// box 38101
Value w8748(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_55865 = c.fn->held_()[0]; const Value X_55867 = c.fn->held_()[1]; const Value Y_55868 = c.fn->held_()[2]; const Value m3_55863 = c.fn->held_()[3]; const Value line8_55864 = c.fn->held_()[4]; const Value x_55861 = c.fn->held_()[5]; const Value d_55866 = c.fn->held_()[6]; const Value y_55862 = c.fn->held_()[7];  Value u_55871 = c[0]; Value v_55872 = c[1]; Value w_55873 = c[2]; Value h4_55874 = c[3]; Value col_55875 = c[4]; Value t121855 = c[5]; if (t121855.undef()) t121855 = Value(true); Value ink_55876 = t121855; 
(void)({ const Value t121856 = c2_55865; invoke(t121856, NM(159), SITE(83279), nullptr, uint32_t(0)); });
(void)({ const Value t121857 = c2_55865; ({ const Value t121858[] = {({ const Value t121859[] = {f8746(u_55871, x_55861, m3_55863, d_55866), f8746(add(u_55871, w_55873), x_55861, m3_55863, d_55866)}; call(G.min8_1160, undefined, t121859, uint32_t(2)); }), Value(f8747(add(v_55872, h4_55874), y_55862, m3_55863)), Value((num(({ const Value t121860[] = {w_55873}; call(G.abs7_1162, undefined, t121860, uint32_t(1)); })) * num(m3_55863))), Value((num(h4_55874) * num(m3_55863)))}; invoke(t121857, NM(214), SITE(83280), t121858, uint32_t(4)); }); });
(void)({ const Value t121861 = col_55875; set(c2_55865, NM(25), t121861, SITE(83281)); t121861; });
(void)({ const Value t121862 = c2_55865; invoke(t121862, NM(161), SITE(83282), nullptr, uint32_t(0)); });
if (truthy(ink_55876)) {
{
(void)({ const Value t121863 = line8_55864; set(c2_55865, NM(158), t121863, SITE(83283)); t121863; });
(void)({ const double t121864 = 0.8; set(c2_55865, NM(162), Value(t121864), SITE(83284)); t121864; });
(void)({ const Value t121865 = c2_55865; invoke(t121865, NM(163), SITE(83285), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// ice 38544
Value w8818(const Call& c) { Globals& G = *now_; (void)c;     Value K_56417 = c[0]; Value a2_56418 = c[1]; Value x_56419 = c[2]; Value y_56420 = c[3]; Value m3_56421 = c[4]; 
return ({ const Value t122614 = ({ const Value t122613[] = {K_56417, a2_56418, x_56419, y_56420, m3_56421}; call(G.pen2_1184, undefined, t122613, uint32_t(5)); }); ({ const Value t122615[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.34), ({ const Value t122616 = K_56417; ({ const Value t122617[] = {listed({Value(206.0), Value(230.0), Value(238.0)}), Value(0.85)}; invoke(t122616, NM(233), SITE(83653), t122617, uint32_t(2)); }); }), Value(false)}; invoke(t122614, NM(82), SITE(83654), t122615, uint32_t(6)); }); });
}
// function 40876
Value w8892(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_56771 = c.fn->held_()[0];  Value x_56772 = c[0]; 
double i_56773 = 0.0;
while ((({ double t123680 = i_56773; (t123680 < (num(lengthOf(P14_56771, SITE(84562))) - 2.0)); }) && less(x_56772, element(element(P14_56771, (i_56773 + 1.0)), 0.0), 1))) {
(i_56773 = (i_56773 + 1.0));
}
const Value t123681 = listOf(element(P14_56771, i_56773)); Value a2_56774 = element(t123681, 0.0); Value p_56775 = element(t123681, 1.0); const Value t123682 = listOf(element(P14_56771, (i_56773 + 1.0))); Value b_56776 = element(t123682, 0.0); Value q2_56777 = element(t123682, 1.0); Value t_56778 = ({ const Value t123683[] = {Value(({ double t123684 = (num(x_56772) - num(a2_56774)); (t123684 / (num(b_56776) - num(a2_56774))); }))}; call(G.clamp7_1232, undefined, t123683, uint32_t(1)); });
return add(p_56775, Value(({ double t123685 = (((num(q2_56777) - num(p_56775)) * num(t_56778)) * num(t_56778)); (t123685 * (3.0 - (2.0 * num(t_56778)))); })));
}
// function 41349
Value w8904(const Call& c) { (void)c;   const Value g_56860 = c.fn->held_()[0];  const Value t123819 = listOf(c[0]); Value c2_56861 = element(t123819, 0.0); Value p_56862 = element(t123819, 1.0); 
return ({ const Value t123820 = g_56860; ({ const Value t123821[] = {p_56862, c2_56861}; invoke(t123820, NM(43), SITE(84627), t123821, uint32_t(2)); }); });
}
// bezierCurveTo 44518
Value w8949(const Call& c) { (void)c;   Box* ox_57043 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_57044 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_57039 = c.fn->held_()[2]; const Value B12_57041 = c.fn->held_()[3]; const Value P14_57042 = c.fn->held_()[4];  Value a3_57064 = c[0]; Value b2_57065 = c[1]; Value c2_57066 = c[2]; Value d_57067 = c[3]; Value x_57068 = c[4]; Value y_57069 = c[5]; 
(void)({ Value t124228 = add(x_57068, ox_57043->v); f8946(t124228, add(y_57069, oy_57044->v), B12_57041, P14_57042); });
(void)({ const Value t124229 = p_57039; ({ const Value t124230[] = {add(a3_57064, ox_57043->v), add(b2_57065, oy_57044->v), add(c2_57066, ox_57043->v), add(d_57067, oy_57044->v), add(x_57068, ox_57043->v), add(y_57069, oy_57044->v)}; invoke(t124229, NM(213), SITE(84809), t124230, uint32_t(6)); }); });
return undefined;
}
// closePath 44522
Value w8950(const Call& c) { (void)c;   const Value p_57039 = c.fn->held_()[0];   
(void)({ const Value t124231 = p_57039; invoke(t124231, NM(164), SITE(84810), nullptr, uint32_t(0)); });
return undefined;
}
// function 46336
Value w9124(const Call& c) { (void)c;   const Value k_57318 = c.fn->held_()[0];  Value v_57334 = c[0]; Value i_57335 = c[1]; 
return Value((num(v_57334) / num(element(get(k_57318, NM(291), SITE(85180)), i_57335))));
}
// mug 51580
Value w9541(const Call& c) { Globals& G = *now_; (void)c;     Value p_60231 = c[0]; Value t131186 = c[1]; if (t131186.undef()) t131186 = Value(object()); Value s2_60232 = t131186; 
(void)({ const Value t131187 = p_60231; ({ const Value t131188[] = {Value((-0.041)), Value(0.0), Value(0.082), Value(0.095), ({ const Value t131189 = get(s2_60232, NM(128), SITE(89614)); truthy(t131189) ? t131189 : TX(3849); }), Value(1.0), Value(0.008)}; invoke(t131187, NM(126), SITE(89615), t131188, uint32_t(7)); }); });
if (!equal(get(s2_60232, NM(2254), SITE(89616)), Value(0.0))) {
(void)({ const Value t131190 = p_60231; ({ const Value t131191[] = {Value(0.045), Value(0.05), Value(0.026), Value((-1.5)), Value(1.5), ({ const Value t131192 = get(s2_60232, NM(128), SITE(89617)); truthy(t131192) ? t131192 : TX(3849); }), Value(0.014)}; invoke(t131190, NM(175), SITE(89618), t131191, uint32_t(7)); }); });
}
if (truthy(get(s2_60232, NM(290), SITE(89619)))) {
{
(void)({ const Value t131193 = p_60231; ({ const Value t131194[] = {Value(0.05), Value(0.05), Value(0.026), Value((-1.5)), Value(1.5), ({ const Value t131195 = get(s2_60232, NM(128), SITE(89620)); truthy(t131195) ? t131195 : TX(3849); }), Value(0.014)}; invoke(t131193, NM(175), SITE(89621), t131194, uint32_t(7)); }); });
for (Walk t131196(listed({Value(0.017), Value(0.08)})); t131196.next();) { Value y_60233 = t131196.now();
{
(void)({ const Value t131197 = p_60231; ({ const Value t131198[] = {listed({listed({Value((-0.043)), y_60233}), listed({Value(0.05), y_60233})}), TX(1586), Value(0.011)}; invoke(t131197, NM(183), SITE(89622), t131198, uint32_t(3)); }); });
(void)({ const Value t131199 = p_60231; ({ const Value t131200[] = {listed({listed({Value((-0.042)), add(y_60233, Value(0.002))}), listed({Value(0.05), add(y_60233, Value(0.002))})}), TX(3751), Value(0.005)}; invoke(t131199, NM(183), SITE(89623), t131200, uint32_t(3)); }); });
(void)({ const Value t131201 = p_60231; ({ const Value t131202[] = {Value((-0.014)), Value((num(y_60233) - 0.008)), Value(0.028), Value(0.016), TX(1661), Value(0.8)}; invoke(t131201, NM(126), SITE(89624), t131202, uint32_t(6)); }); });
}
}
}
}
if (truthy(get(s2_60232, NM(2173), SITE(89625)))) {
(void)({ const Value t131203 = p_60231; ({ const Value t131204[] = {TX(7020), Value(0.0), Value(0.035), Value(0.03), G.RED6_1500}; invoke(t131203, NM(122), SITE(89626), t131204, uint32_t(5)); }); });
}
return undefined;
}
// laptop 51832
Value w9577(const Call& c) { (void)c;     Value p_60358 = c[0]; 
(void)({ const Value t131609 = p_60358; ({ const Value t131610[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.018), TX(3907)}; invoke(t131609, NM(126), SITE(89856), t131610, uint32_t(5)); }); });
(void)({ const Value t131611 = p_60358; ({ const Value t131612[] = {Value(0.17), Value(0.018), Value(function(w9578, "", 1, {}, 2)), Value((-0.25))}; invoke(t131611, NM(431), SITE(89857), t131612, uint32_t(4)); }); });
return undefined;
}
// tarCol 52923
Value w9675(const Call& c) { Globals& G = *now_; (void)c;     Value K_60740 = c[0]; Value q2_60741 = c[1]; 
return ({ const Value t132362[] = {K_60740, q2_60741, Value((0.1 + (0.06 * (1.0 - num(get(get(K_60740, NM(171), SITE(90372)), NM(326), SITE(90373)))))))}; call(G.mixc__1610, undefined, t132362, uint32_t(3)); });
}
// piece 52925
Value w9677(const Call& c) { Globals& G = *now_; (void)c;     Value K_60745 = c[0]; Value R3_60746 = c[1]; Value a2_60747 = c[2]; Value b_60748 = c[3]; Value o0_60749 = c[4]; Value o1_60750 = c[5]; 
const Value t132369 = K_60745; needObject(t132369); Value c2_60751 = get(t132369, NM(128), SITE(90380)); Value PX_60752 = get(t132369, NM(296), SITE(90381)); Value PY_60753 = get(t132369, NM(297), SITE(90382)); Value world_60754 = get(t132369, NM(119), SITE(90383)); Value XS_60755 = ({ const Value t132370 = K_60745; ({ const Value t132371[] = {a2_60747, b_60748, get(R3_60746, NM(1297), SITE(90384))}; invoke(t132370, NM(366), SITE(90385), t132371, uint32_t(3)); }); }); double n3_60756 = (num(lengthOf(XS_60755, SITE(90386))) - 1.0);
{ double k_60757 = 0.0;
for (; (k_60757 <= n3_60756); (k_60757 = (k_60757 + 1.0))) {
{
Value X_60758 = element(XS_60755, k_60757); Value z_60759 = ({ double t132374 = G.OURS_228; add(Value(t132374), ({ const Value t132373[] = {X_60758}; call(o0_60749, undefined, t132373, uint32_t(1)); })); });
(void)({ const Value t132375 = c2_60751; const Value t132376 = element(t132375, (truthy(k_60757) ? TX(102) : TX(103))); ({ const Value t132377[] = {({ const Value t132378[] = {X_60758, z_60759}; call(PX_60752, undefined, t132378, uint32_t(2)); }), ({ const Value t132379[] = {({ const Value t132380 = world_60754; ({ const Value t132381[] = {X_60758}; invoke(t132380, NM(40), SITE(90387), t132381, uint32_t(1)); }); }), z_60759}; call(PY_60753, undefined, t132379, uint32_t(2)); })}; call(t132376, t132375, t132377, uint32_t(2)); }); });
}
} }
{ double k_60760 = n3_60756;
for (; (k_60760 >= 0.0); (k_60760 = (k_60760 - 1.0))) {
{
Value X_60761 = element(XS_60755, k_60760); Value z_60762 = ({ double t132384 = G.OURS_228; add(Value(t132384), ({ const Value t132383[] = {X_60761}; call(o1_60750, undefined, t132383, uint32_t(1)); })); });
(void)({ const Value t132385 = c2_60751; ({ const Value t132386[] = {({ const Value t132387[] = {X_60761, z_60762}; call(PX_60752, undefined, t132387, uint32_t(2)); }), ({ const Value t132388[] = {({ const Value t132389 = world_60754; ({ const Value t132390[] = {X_60761}; invoke(t132389, NM(40), SITE(90388), t132390, uint32_t(1)); }); }), z_60762}; call(PY_60753, undefined, t132388, uint32_t(2)); })}; invoke(t132385, NM(165), SITE(90389), t132386, uint32_t(2)); }); });
}
} }
(void)({ const Value t132391 = c2_60751; invoke(t132391, NM(164), SITE(90390), nullptr, uint32_t(0)); });
return undefined;
}
// function 53482
Value w9683(const Call& c) { (void)c;   const Value s2_60779 = c.fn->held_()[0];  Value i_60780 = c[0]; 
return ({ const Value t132415[] = {({ const Value t132416 = s2_60779; ({ const Value t132417[] = {i_60780, add(i_60780, Value(2.0))}; invoke(t132416, NM(211), SITE(90412), t132417, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1104), SITE(90411)), undefined, t132415, uint32_t(2)); });
}
// curve 53543
Value w9692(const Call& c) { Globals& G = *now_; (void)c;     Value X_60830 = c[0]; Value Y_60831 = c[1]; Value x_60832 = c[2]; 
Value i_60833 = ({ const Value t132488[] = {X_60830, x_60832, G.W4_1640}; call(G.near4_1639, undefined, t132488, uint32_t(3)); }); Value n3_60834 = lengthOf(element(Y_60831, 0.0), SITE(90415)); Value out10_60835 = ({ const Value t132490 = ({ const Value t132489[] = {n3_60834}; construct(global(NM(154), SITE(90416)), t132489, uint32_t(1)); }); ({ const Value t132491[] = {Value(0.0)}; invoke(t132490, NM(161), SITE(90417), t132491, uint32_t(1)); }); });
{ double k_60836 = 0.0;
for (; (k_60836 < 4.0); (k_60836 = (k_60836 + 1.0))) {
{
Value w_60837 = ({ Value t132493 = G.W4_1640; element(t132493, k_60836); }); double j_60838 = ({ double t132494 = (num(i_60833) - 1.0); (t132494 + k_60836); });
if (truthy(w_60837)) {
{ double e_60839 = 0.0;
for (; less(Value(e_60839), n3_60834, 0); (e_60839 = (e_60839 + 1.0))) {
(void)({ const Value t132496 = out10_60835; const Value t132497 = Value(e_60839); const Value t132498 = element(t132496, t132497); const Value t132499 = add(t132498, Value((num(w_60837) * num(({ Value t132500 = element(Y_60831, j_60838); element(t132500, e_60839); }))))); put(t132496, t132497, t132499); t132499; });
} }
}
}
} }
return out10_60835;
}
// function 53577
Value w9697(const Call& c) { Globals& G = *now_; (void)c;      
Value i_60855 = ({ const Value t132537 = G.SE_1617; ({ const Value t132538[] = {Value(G.NOON_1647)}; invoke(t132537, NM(357), SITE(90419), t132538, uint32_t(1)); }); }); double j_60856 = (num(i_60855) * 3.0);
return listed({element(G.LUX_1623, (j_60856 + 1.0)), element(G.LUX_1623, (j_60856 + 2.0)), ({ Value t132539 = G.SUN_1622; element(t132539, ((num(i_60855) * 12.0) + 1.0)); }), ({ Value t132540 = G.SUN_1622; element(t132540, ((num(i_60855) * 12.0) + 2.0)); })});
}
// frac_ 54963
Value w9795(const Call& c) { (void)c;     Value x_61342 = c[0]; 
return Value((num(x_61342) - std::floor(num(x_61342))));
}
// woodbridge 59552
Value w9825(const Call& c) { Globals& G = *now_; (void)c;     Value K_61571 = c[0]; Value i_61572 = c[1]; Value T4_61573 = c[2]; 
Value R3_61574 = ({ const Value t134150[] = {K_61571}; call(G.river3_1760, undefined, t134150, uint32_t(1)); });
if (!truthy(R3_61574)) {
return undefined;
}
double z_61575 = 128.0;
if ((less(({ const Value t134151[] = {get(K_61571, NM(119), SITE(91419)), Value((num(get(i_61572, NM(77), SITE(91420))) - 80.0))}; call(G.far2_475, undefined, t134151, uint32_t(2)); }), Value(180.0), 0) || less(({ const Value t134152[] = {get(K_61571, NM(119), SITE(91421)), add(get(i_61572, NM(77), SITE(91422)), Value(80.0))}; call(G.far2_475, undefined, t134152, uint32_t(2)); }), Value(180.0), 0))) {
return undefined;
}
double m3_61576 = ({ Value t134153 = get(K_61571, NM(181), SITE(91423)); (num(t134153) / num(add(Value(z_61575), get(K_61571, NM(285), SITE(91424))))); }); Value P14_61577 = ({ const Value t134154[] = {K_61571, ({ Obj* t134155 = object(4); copyInto(t134155, T4_61573); t134155->put(NM(83), ({ const Value t134156 = K_61571; ({ const Value t134157[] = {get(i_61572, NM(77), SITE(91425)), Value(z_61575)}; invoke(t134156, NM(296), SITE(91426), t134157, uint32_t(2)); }); })); t134155->put(NM(8), ({ const Value t134158 = K_61571; ({ const Value t134159[] = {get(R3_61574, NM(422), SITE(91427)), Value(z_61575)}; invoke(t134158, NM(297), SITE(91428), t134159, uint32_t(2)); }); })); t134155->put(NM(235), Value(m3_61576)); Value{t134155}; }), made(SHAPE(183), {Value((less(({ const Value t134160 = T4_61573; ({ const Value t134161[] = {Value(1.0)}; invoke(t134160, NM(126), SITE(91429), t134161, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_1771, undefined, t134154, uint32_t(3)); }); Value wood4_61578 = listed({Value(104.0), Value(78.0), Value(58.0)}); double l_61579 = 92.0;
Value st4_61580 = Value(array());
{ double e_61581 = 0.0;
for (; (e_61581 <= 16.0); (e_61581 = (e_61581 + 1.0))) {
{
double a2_61582 = ((-l_61579) + (((e_61581 * 2.0) * l_61579) / 16.0));
(void)({ const Value t134163 = st4_61580; ({ const Value t134164[] = {listed({listed({Value(a2_61582), Value((-1.0))}), listed({Value(a2_61582), Value(2.6)})}), listed({listed({Value((a2_61582 + 1.2)), Value((-1.0))}), listed({Value((a2_61582 + 1.2)), Value(2.6)})})}; invoke(t134163, NM(2), SITE(91430), t134164, uint32_t(2)); }); });
}
} }
(void)({ const Value t134165 = P14_61577; ({ const Value t134166[] = {st4_61580, listed({Value(84.0), Value(66.0), Value(52.0)}), Value(Jmax(1.2, (0.5 * m3_61576)))}; invoke(t134165, NM(246), SITE(91431), t134166, uint32_t(3)); }); });
for (Walk t134167(listed({Value((-1.0)), Value(1.0)})); t134167.next();) { Value d_61583 = t134167.now();
{
(void)({ const Value t134168 = P14_61577; ({ const Value t134169[] = {listed({listed({Value((num(d_61583) * (l_61579 - 2.0))), Value((-1.0))}), listed({Value((num(d_61583) * (l_61579 - 2.0))), Value(2.4)}), listed({Value((num(d_61583) * (l_61579 + 22.0))), Value(1.6)}), listed({Value((num(d_61583) * (l_61579 + 30.0))), Value((-1.0))})}), G.STONE2_1763}; invoke(t134168, NM(245), SITE(91432), t134169, uint32_t(2)); }); });
(void)({ const Value t134170 = P14_61577; ({ const Value t134171[] = {Value((num(d_61583) * (l_61579 + 9.0))), Value(1.8), Value(12.0), TX(82), add(Value(2.0), d_61583)}; invoke(t134170, NM(261), SITE(91433), t134171, uint32_t(5)); }); });
(void)({ const Value t134172 = P14_61577; ({ const Value t134173[] = {Value((num(d_61583) * (l_61579 + 18.0))), Value(1.4), Value(9.0), TX(82), Value(4.0)}; invoke(t134172, NM(261), SITE(91434), t134173, uint32_t(5)); }); });
}
}
(void)({ const Value t134174 = P14_61577; ({ const Value t134175[] = {Value((-l_61579)), Value(2.5), Value((2.0 * l_61579)), Value(1.3), wood4_61578}; invoke(t134174, NM(82), SITE(91435), t134175, uint32_t(5)); }); });
(void)({ const Value t134176 = P14_61577; ({ const Value t134177[] = {Value((-l_61579)), Value(3.8), Value((2.0 * l_61579)), Value(1.5), ({ const Value t134178 = K_61571; ({ const Value t134179[] = {({ const Value t134180 = K_61571; ({ const Value t134181[] = {({ const Value t134182 = get(K_61571, NM(171), SITE(91436)); ({ const Value t134183[] = {listed({Value(60.0), Value(50.0), Value(44.0)})}; invoke(t134182, NM(267), SITE(91437), t134183, uint32_t(1)); }); }), G.WARM4_392, Value((0.45 * num(({ const Value t134184 = get(K_61571, NM(171), SITE(91438)); ({ const Value t134185[] = {Value(0.3), Value(1.0), Value((-4.0)), Value(1.0)}; invoke(t134184, NM(101), SITE(91439), t134185, uint32_t(4)); }); }))))}; invoke(t134180, NM(234), SITE(91440), t134181, uint32_t(3)); }); })}; invoke(t134178, NM(233), SITE(91441), t134179, uint32_t(1)); }); }), Value(false)}; invoke(t134176, NM(82), SITE(91442), t134177, uint32_t(6)); }); });
(void)({ const Value t134186 = P14_61577; ({ const Value t134187[] = {({ const Value t134188 = global(NM(154), SITE(91443)); ({ const Value t134189[] = {made(SHAPE(11), {Value(47.0)}), Value(function(w9826, "", 2, {Value(l_61579)}, 2))}; invoke(t134188, NM(100), SITE(91444), t134189, uint32_t(2)); }); }), wood4_61578, Value(1.0)}; invoke(t134186, NM(246), SITE(91445), t134187, uint32_t(3)); }); });
(void)({ const Value t134190 = P14_61577; ({ const Value t134191[] = {listed({listed({Value(((-l_61579) - 1.0)), Value(5.1)}), listed({Value(((-l_61579) + 0.6)), Value(7.9)}), listed({Value((l_61579 - 0.6)), Value(7.9)}), listed({Value((l_61579 + 1.0)), Value(5.1)})}), ({ const Value t134192 = P14_61577; ({ const Value t134193[] = {listed({Value(136.0), Value(84.0), Value(66.0)})}; invoke(t134192, NM(249), SITE(91446), t134193, uint32_t(1)); }); })}; invoke(t134190, NM(245), SITE(91447), t134191, uint32_t(2)); }); });
if ((less(get(K_61571, NM(332), SITE(91448)), Value(0.3), 0) && less(get(K_61571, NM(276), SITE(91449)), Value(0.5), 0))) {
{ double e_61586 = 0.0;
for (; (e_61586 < 46.0); (e_61586 = (e_61586 + 1.0))) {
(void)({ const Value t134195 = P14_61577; ({ const Value t134196[] = {Value((((-l_61579) + 1.0) + (e_61586 * 4.0))), Value(2.9), Value(2.4), Value(0.7), ({ Value t134197 = listed({listed({Value(196.0), Value(58.0), Value(60.0)}), listed({Value(214.0), Value(92.0), Value(122.0)})}); element(t134197, double(i32(e_61586) & i32(1.0))); }), Value(false)}; invoke(t134195, NM(82), SITE(91450), t134196, uint32_t(6)); }); });
} }
}
(void)({ const Value t134198 = P14_61577; ({ const Value t134199[] = {Value(20.0), Value((-1.0)), Value(11.0), Value(27.0), listed({Value(172.0), Value(162.0), Value(146.0)})}; invoke(t134198, NM(255), SITE(91451), t134199, uint32_t(5)); }); });
(void)({ const Value t134200 = P14_61577; ({ const Value t134201[] = {listed({listed({Value(18.6), Value(26.0)}), listed({Value(25.5), Value(39.0)}), listed({Value(32.4), Value(26.0)})}), ({ const Value t134202 = P14_61577; ({ const Value t134203[] = {listed({Value(136.0), Value(84.0), Value(66.0)})}; invoke(t134202, NM(249), SITE(91452), t134203, uint32_t(1)); }); })}; invoke(t134200, NM(245), SITE(91453), t134201, uint32_t(2)); }); });
(void)({ const Value t134204 = P14_61577; ({ const Value t134205[] = {Value(24.0), Value(9.0), Value(1.0), Value(3.0), Value(0.0), Value(5.6), Value(1.2), Value(1.8), get(i_61572, NM(106), SITE(91454))}; invoke(t134204, NM(254), SITE(91455), t134205, uint32_t(9)); }); });
(void)({ const Value t134206 = P14_61577; ({ const Value t134207[] = {listed({listed({Value(20.0), Value(0.0)}), listed({Value(20.0), Value(26.0)}), listed({Value(31.0), Value(26.0)}), listed({Value(31.0), Value(0.0)})}), Value(0.45), Value(0.1)}; invoke(t134206, NM(252), SITE(91456), t134207, uint32_t(3)); }); });
{ double e_61587 = 0.0;
for (; (e_61587 < 5.0); (e_61587 = (e_61587 + 1.0))) {
{
double a2_61588 = ({ double t134210 = ((-70.0) + (e_61587 * 8.0)); (t134210 + (2.0 * std::sin(({ double t134209 = (num(get(K_61571, NM(123), SITE(91457))) * 0.2); (t134209 + e_61587); })))); });
(void)({ const Value t134211 = P14_61577; ({ const Value t134212[] = {listed({listed({Value(a2_61588), Value(0.0)}), listed({Value((a2_61588 + 0.3)), Value(0.5)}), listed({Value((a2_61588 + 1.0)), Value(0.45)}), listed({Value((a2_61588 + 1.1)), Value(1.1)}), listed({Value((a2_61588 + 1.4)), Value(0.9)}), listed({Value((a2_61588 + 1.2)), Value(0.0)})}), listed({Value(236.0), Value(236.0), Value(232.0)}), Value(false)}; invoke(t134211, NM(245), SITE(91458), t134212, uint32_t(3)); }); });
}
} }
(void)({ const Value t134213[] = {K_61571, P14_61577, Value((-l_61579)), Value(l_61579), Value(3.0)}; call(G.mirror_403, undefined, t134213, uint32_t(5)); });
return undefined;
}
// terrace2 60122
Value w9874(const Call& c) { Globals& G = *now_; (void)c;     Value K_61953 = c[0]; Value l_61954 = c[1]; Value T4_61955 = c[2]; 
for (Walk t135205(l_61954); t135205.next();) { Value p_61956 = t135205.now();
{
Value h4_61957 = Value(function(w9875, "h4", 1, {T4_61955, p_61956}, 2)); Value P14_61958 = f126(K_61953, made(SHAPE(33), {get(p_61956, NM(7), SITE(92084)), add(get(p_61956, NM(8), SITE(92085)), Value(1.0)), get(T4_61955, NM(235), SITE(92086)), ({ const Value t135206[] = {K_61953, get(T4_61955, NM(108), SITE(92087))}; call(G.matAt2_1783, undefined, t135206, uint32_t(2)); }), get(T4_61955, NM(239), SITE(92088)), h4_61957}), undefined);
if (less(f9875(Value(1.0), T4_61955, p_61956), Value(0.17), 0)) {
{
{ double e_61961 = 0.0;
for (; (e_61961 < 3.0); (e_61961 = (e_61961 + 1.0))) {
(void)({ const Value t135208 = P14_61958; ({ const Value t135209[] = {Value(((-4.0) + (e_61961 * 3.6))), Value((-0.5)), Value((8.0 + (7.0 * num(f9875(Value((20.0 + e_61961)), T4_61955, p_61956))))), (less(f9875(Value(2.0), T4_61955, p_61956), Value(0.7), 0) ? TX(105) : TX(82)), Value(double(i32(num(({ double t135210 = e_61961; add(Value(t135210), get(p_61956, NM(110), SITE(92089))); }))) & i32(7.0)))}; invoke(t135208, NM(261), SITE(92090), t135209, uint32_t(5)); }); });
} }
continue;
}
}
double w_61959 = (9.5 + (4.5 * num(f9875(Value(3.0), T4_61955, p_61956))));
(void)({ double t135215 = ({ Value t135211 = get(p_61956, NM(7), SITE(92091)); (num(t135211) - ((w_61959 / 2.0) * num(get(T4_61955, NM(235), SITE(92092))))); }); Value t135216 = add(get(p_61956, NM(8), SITE(92093)), Value(1.0)); Value t135217 = get(T4_61955, NM(235), SITE(92094)); f231(K_61953, Value(t135215), t135216, t135217, made(SHAPE(1246), {Value(w_61959), Value((1.0 + double(i32((num(f9875(Value(4.0), T4_61955, p_61956)) * 2.4)) | i32(0.0)))), Value(double(i32(double(i32(num(({ double t135213 = ({ double t135212 = (num(get(T4_61955, NM(236), SITE(92095))) * 13.0); (t135212 + (num(get(p_61956, NM(110), SITE(92096))) * 5.0)); }); add(Value(t135213), get(T4_61955, NM(108), SITE(92097))); }))) | i32(0.0))) & i32(4095.0))), Value(less(f9875(Value(5.0), T4_61955, p_61956), Value(0.74), 0)), ({ const Value t135214[] = {K_61953, get(T4_61955, NM(108), SITE(92098))}; call(G.matAt2_1783, undefined, t135214, uint32_t(2)); }), get(T4_61955, NM(239), SITE(92099))})); });
if (less(f9875(Value(6.0), T4_61955, p_61956), Value(0.4), 0)) {
(void)({ const Value t135218 = P14_61958; ({ const Value t135219[] = {Value(((w_61959 / 2.0) + 1.6)), Value((-0.6)), Value((5.0 + (4.0 * num(f9875(Value(7.0), T4_61955, p_61956))))), TX(105), Value(double(i32(num(get(p_61956, NM(110), SITE(92100)))) & i32(7.0)))}; invoke(t135218, NM(261), SITE(92101), t135219, uint32_t(5)); }); });
}
}
}
return undefined;
}
// wet3 60846
Value w9966(const Call& c) { (void)c;     Value K_62387 = c[0]; Value i_62388 = c[1]; 
Value R3_62389 = ({ const Value t136185 = get(({ Value t136183 = get(K_62387, NM(372), SITE(92687)); element(t136183, get(K_62387, NM(373), SITE(92688))); }), NM(421), SITE(92689)); truthy(t136185) ? t136185 : get(({ Value t136184 = get(K_62387, NM(372), SITE(92690)); element(t136184, get(K_62387, NM(375), SITE(92691))); }), NM(421), SITE(92692)); });
return ({ const Value t136190 = ({ const Value t136186 = R3_62389; !truthy(t136186) ? t136186 : Value(less(get(i_62388, NM(108), SITE(92693)), Value(70.0), 1)); }); !truthy(t136190) ? t136190 : Value(({ Value t136189 = ({ const Value t136187 = get(K_62387, NM(78), SITE(92694)); ({ const Value t136188[] = {get(i_62388, NM(77), SITE(92695)), get(i_62388, NM(108), SITE(92696))}; invoke(t136187, NM(53), SITE(92697), t136188, uint32_t(2)); }); }); less(t136189, add(get(R3_62389, NM(422), SITE(92698)), Value(0.3)), 0); })); });
}
// snowcat 61589
Value w10049(const Call& c) { Globals& G = *now_; (void)c;     Value K_62727 = c[0]; Value q2_62728 = c[1]; Value T4_62729 = c[2]; 
if (!truthy(({ const Value t136866[] = {K_62727}; call(G.snowy3_1855, undefined, t136866, uint32_t(1)); }))) {
return undefined;
}
Value g_62730 = (less(get(get(K_62727, NM(171), SITE(93140)), NM(352), SITE(93141)), Value((-1.0)), 0) ? ({ const Value t136867[] = {K_62727, Value(50.0), Value(2.4), Value((num(({ const Value t136868 = T4_62729; ({ const Value t136869[] = {Value(1.0)}; invoke(t136868, NM(126), SITE(93139), t136869, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_399, undefined, t136867, uint32_t(4)); }) : made(SHAPE(1607), {Value(0.0), Value(1.0)})); const Value t136873 = listOf(({ const Value t136870 = T4_62729; ({ const Value t136871[] = {({ Value t136872 = get(q2_62728, NM(77), SITE(93142)); add(t136872, get(g_62730, NM(7), SITE(93143))); })}; invoke(t136870, NM(53), SITE(93144), t136871, uint32_t(1)); }); })); Value x_62731 = element(t136873, 0.0); Value y_62732 = element(t136873, 1.0); Value P14_62733 = ({ Value t136875 = ({ Obj* t136874 = object(3); copyInto(t136874, T4_62729); t136874->put(NM(7), x_62731); t136874->put(NM(8), y_62732); Value{t136874}; }); f126(K_62727, t136875, made(SHAPE(183), {get(g_62730, NM(114), SITE(93145))})); });
(void)({ const Value t136876 = P14_62733; ({ const Value t136877[] = {listed({listed({Value((-2.7)), Value(0.1)}), listed({Value((-2.9)), Value(0.6)}), listed({Value((-2.3)), Value(1.0)}), listed({Value(2.1), Value(1.0)}), listed({Value(2.6), Value(0.6)}), listed({Value(2.3), Value(0.1)})}), listed({Value(44.0), Value(46.0), Value(50.0)})}; invoke(t136876, NM(245), SITE(93146), t136877, uint32_t(2)); }); });
(void)({ const Value t136878 = P14_62733; ({ const Value t136879[] = {Value((-2.5)), Value(0.95), Value(4.6), Value(0.55), listed({Value(186.0), Value(52.0), Value(44.0)})}; invoke(t136878, NM(82), SITE(93147), t136879, uint32_t(5)); }); });
(void)({ const Value t136880 = P14_62733; ({ const Value t136881[] = {listed({listed({Value(0.1), Value(1.5)}), listed({Value(0.1), Value(2.7)}), listed({Value(1.5), Value(2.7)}), listed({Value(2.0), Value(1.5)})}), ({ const Value t136882 = K_62727; ({ const Value t136883[] = {({ const Value t136884 = K_62727; ({ const Value t136885[] = {({ const Value t136886 = get(K_62727, NM(171), SITE(93148)); ({ const Value t136887[] = {listed({Value(70.0), Value(84.0), Value(94.0)})}; invoke(t136886, NM(267), SITE(93149), t136887, uint32_t(1)); }); }), G.WARM4_392, Value((0.4 * num(get(get(K_62727, NM(171), SITE(93150)), NM(203), SITE(93151)))))}; invoke(t136884, NM(234), SITE(93152), t136885, uint32_t(3)); }); })}; invoke(t136882, NM(233), SITE(93153), t136883, uint32_t(1)); }); })}; invoke(t136880, NM(245), SITE(93154), t136881, uint32_t(2)); }); });
(void)({ const Value t136888 = P14_62733; ({ const Value t136889[] = {listed({listed({listed({Value(2.2), Value(0.55)}), listed({Value(3.0), Value(0.6)})}), listed({listed({Value(2.1), Value(0.95)}), listed({Value(3.1), Value(1.0)})})}), listed({Value(90.0), Value(94.0), Value(98.0)}), Value(Jmax(1.0, (0.14 * num(get(P14_62733, NM(235), SITE(93155))))))}; invoke(t136888, NM(246), SITE(93156), t136889, uint32_t(3)); }); });
(void)({ const Value t136890 = P14_62733; ({ const Value t136891[] = {listed({listed({Value(2.7), Value(0.1)}), listed({Value(3.4), Value(0.3)}), listed({Value(3.5), Value(1.3)}), listed({Value(2.9), Value(1.1)})}), listed({Value(178.0), Value(182.0), Value(186.0)})}; invoke(t136890, NM(245), SITE(93157), t136891, uint32_t(2)); }); });
(void)({ const Value t136892 = P14_62733; ({ const Value t136893[] = {Value((-4.2)), Value(0.1), Value(1.3), Value(0.5), listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t136892, NM(82), SITE(93158), t136893, uint32_t(5)); }); });
(void)({ const Value t136894 = P14_62733; ({ const Value t136895[] = {Value(1.8), Value(2.8), Value(3.0), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.8)}; invoke(t136894, NM(257), SITE(93159), t136895, uint32_t(6)); }); });
(void)({ const Value t136896 = P14_62733; ({ const Value t136897[] = {Value(5.0), Value(1.2), Value(6.0), listed({Value(240.0), Value(240.0), Value(230.0)}), Value(0.3), Value(0.8)}; invoke(t136896, NM(259), SITE(93160), t136897, uint32_t(6)); }); });
return undefined;
}
// function 62139
Value w10103(const Call& c) { (void)c;   const Value f3_62916 = c.fn->held_()[0];  Value __62917 = c[0]; Value i_62918 = c[1]; 
return ({ const Value t137281[] = {add(i_62918, Value(1.0))}; call(f3_62916, undefined, t137281, uint32_t(1)); });
}
// prickly 62250
Value w10123(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137406[] = {Value(6.0), G.prickly_1902}; call(G.set3_1894, undefined, t137406, uint32_t(2)); });
}
// hitch 63454
Value w10217(const Call& c) { (void)c;      
return undefined;
}
// palmtree 63916
Value w10273(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63875 = c[0]; 
double lean5_63876 = ((num(({ const Value t139885[] = {s2_63875, Value(1.0)}; call(G.hash_224, undefined, t139885, uint32_t(2)); })) - 0.5) * 0.06); Value m3_63877 = listed({listed({listed({Value((-0.013)), Value(0.0)}), listed({Value(((lean5_63876 * 0.4) - 0.01)), Value(0.5)}), listed({Value((lean5_63876 - 0.009)), Value(0.9)}), listed({Value((lean5_63876 + 0.009)), Value(0.9)}), listed({Value(((lean5_63876 * 0.4) + 0.01)), Value(0.5)}), listed({Value(0.015), Value(0.0)})}), ({ const Value t139886[] = {s2_63875, Value(lean5_63876), Value(0.865), Value(0.024), Value(0.05), Value(8.0), Value(0.9)}; call(G.blob_1955, undefined, t139886, uint32_t(7)); })});
{ double e_63879 = 0.0;
for (; (e_63879 < 13.0); (e_63879 = (e_63879 + 1.0))) {
{
double a2_63880 = ((-2.05) + ((4.1 * e_63879) / 12.0)); double L3_63881 = (0.115 * (0.86 + (0.28 * num(({ const Value t139888[] = {s2_63875, Value(e_63879), Value(4.0)}; call(G.hash_224, undefined, t139888, uint32_t(3)); }))))); double x_63882 = (lean5_63876 + (std::sin(a2_63880) * L3_63881)); double y_63883 = (0.915 + ((std::cos(a2_63880) * L3_63881) * 0.8));
(void)({ const Value t139889 = m3_63877; ({ const Value t139890[] = {listed({listed({Value(lean5_63876), Value(0.925)}), listed({add(({ const Value t139891[] = {Value(lean5_63876), Value(x_63882), Value(0.55)}; call(G.mix3_221, undefined, t139891, uint32_t(3)); }), Value(0.012)), add(({ const Value t139892[] = {Value(0.925), Value(y_63883), Value(0.5)}; call(G.mix3_221, undefined, t139892, uint32_t(3)); }), Value(0.016))}), listed({Value(x_63882), Value(y_63883)}), listed({Value((num(({ const Value t139893[] = {Value(lean5_63876), Value(x_63882), Value(0.55)}; call(G.mix3_221, undefined, t139893, uint32_t(3)); })) - 0.012)), Value((num(({ const Value t139894[] = {Value(0.925), Value(y_63883), Value(0.5)}; call(G.mix3_221, undefined, t139894, uint32_t(3)); })) - 0.012))})})}; invoke(t139889, NM(2), SITE(94981), t139890, uint32_t(1)); }); });
}
} }
Value g_63878 = ({ const Value t139895[] = {m3_63877}; call(G.group5_1957, undefined, t139895, uint32_t(1)); });
(void)({ const Value t139896 = listed({element(m3_63877, 0.0)}); set(g_63878, NM(618), t139896, SITE(94982)); t139896; });
return g_63878;
}
// function 65073
Value w10341(const Call& c) { Globals& G = *now_; (void)c;     Value e_64074 = c[0]; 
return ({ const Value t140217 = ({ const Value t140216[] = {e_64074}; call(G.dry_2000, undefined, t140216, uint32_t(1)); }); !truthy(t140217) ? t140217 : Value(less(get(get(e_64074, NM(120), SITE(95205)), NM(104), SITE(95206)), Value(17.0), 1)); });
}
// R3 65777
Value w10387(const Call& c) { (void)c;   const Value a2_64270 = c.fn->held_()[0]; const Value up6_64273 = c.fn->held_()[1]; const Value k_64272 = c.fn->held_()[2]; const Value b_64271 = c.fn->held_()[3];  Value x_64276 = c[0]; Value y_64277 = c[1]; 
return listed({add(a2_64270, Value((({ double t140524 = (num(x_64276) * std::cos(num(up6_64273))); (t140524 - (num(y_64277) * std::sin(num(up6_64273)))); }) * num(k_64272)))), add(b_64271, Value((({ double t140525 = (num(x_64276) * std::sin(num(up6_64273))); (t140525 + (num(y_64277) * std::cos(num(up6_64273)))); }) * num(k_64272))))});
}
// function 65926
Value w10406(const Call& c) { (void)c;     Value b_64386 = c[0]; 
return listed({listed({Value((-6.2)), b_64386}), listed({Value((-5.4)), b_64386})});
}
// function 66008
Value w10415(const Call& c) { (void)c;     Value a2_64437 = c[0]; Value b_64438 = c[1]; 
return Value(({ Value t140974 = element(b_64438, 1.0); (num(t140974) - num(element(a2_64437, 1.0))); }));
}
// function 66832
Value w10486(const Call& c) { (void)c;   Box* e_64901 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v_64912 = c[0]; 
return Value((num(v_64912) * (1.03 - (0.02 * num(e_64901->v)))));
}
// tint 67196
Value w10527(const Call& c) { (void)c;   const Value K_65136 = c.fn->held_()[0]; const Value z_65137 = c.fn->held_()[1];  Value q2_65143 = c[0]; 
return (equal(element(q2_65143, 0.0), TX(1341)) ? ({ const Value t143040 = K_65136; ({ const Value t143041[] = {({ const Value t143042 = K_65136; ({ const Value t143043[] = {({ const Value t143044 = K_65136; ({ const Value t143045[] = {z_65137, ({ const Value t143046 = get(K_65136, NM(171), SITE(96875)); ({ const Value t143047[] = {({ const Value t143048 = K_65136; ({ const Value t143049[] = {q2_65143}; invoke(t143048, NM(1471), SITE(96876), t143049, uint32_t(1)); }); })}; invoke(t143046, NM(267), SITE(96877), t143047, uint32_t(1)); }); })}; invoke(t143044, NM(284), SITE(96878), t143045, uint32_t(2)); }); }), get(get(K_65136, NM(171), SITE(96879)), NM(78), SITE(96880)), Value((0.3 * num(get(get(K_65136, NM(171), SITE(96881)), NM(203), SITE(96882)))))}; invoke(t143042, NM(234), SITE(96883), t143043, uint32_t(3)); }); })}; invoke(t143040, NM(233), SITE(96884), t143041, uint32_t(1)); }); }) : q2_65143);
}
// balloons 67530
Value w10571(const Call& c) { Globals& G = *now_; (void)c;     Value K_65387 = c[0]; Value q2_65388 = c[1]; Value T4_65389 = c[2]; 
Value h0_65390 = get(K_65387, NM(102), SITE(97231)); double calm2_65391 = ({ double t143564 = ({ Value t143560 = ({ const Value t143558[] = {h0_65390, Value(5.0), Value(5.6)}; call(G.ease_223, undefined, t143558, uint32_t(3)); }); (num(t143560) * (1.0 - num(({ const Value t143559[] = {h0_65390, Value(10.0), Value(11.0)}; call(G.ease_223, undefined, t143559, uint32_t(3)); })))); }); (t143564 + ({ Value t143563 = ({ const Value t143561[] = {h0_65390, Value(16.4), Value(17.2)}; call(G.ease_223, undefined, t143561, uint32_t(3)); }); (num(t143563) * (1.0 - num(({ const Value t143562[] = {h0_65390, Value(20.0), Value(20.8)}; call(G.ease_223, undefined, t143562, uint32_t(3)); })))); })); });
if ((calm2_65391 < 0.03)) {
return undefined;
}
(void)({ const Value t143565 = get(K_65387, NM(128), SITE(97232)); const Value t143567 = get(t143565, NM(45), SITE(97233)); const double t143568 = (num(t143567) * calm2_65391); set(t143565, NM(45), Value(t143568), SITE(97234)); t143568; });
Value P14_65392 = f126(K_65387, T4_65389, undefined); Value t_65393 = get(K_65387, NM(123), SITE(97235));
{ Box* e_65394 = box(Value(0.0));
for (bool t143569 = false;; t143569 = true) { if (t143569) { e_65394 = box(e_65394->v); (e_65394->v = Value((num(e_65394->v) + 1.0)));
 } if (!less(e_65394->v, Value(6.0), 0)) break;
{
double a2_65396 = ({ double t143571 = ((-110.0) + (220.0 * num(f10572(1.0, q2_65388, e_65394)))); (t143571 + (9.0 * std::sin(num(({ double t143570 = (num(t_65393) * 0.03); add(Value(t143570), e_65394->v); }))))); }); double b_65397 = ({ double t143573 = (22.0 + (70.0 * num(f10572(2.0, q2_65388, e_65394)))); (t143573 + (3.0 * std::sin(({ double t143572 = (num(t_65393) * 0.08); (t143572 + (num(e_65394->v) * 2.0)); })))); }); double r_65398 = (7.6 + (2.0 * num(f10572(3.0, q2_65388, e_65394)))); Value c1_65399 = ({ Value t143574 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(236.0), Value(180.0), Value(60.0)}), listed({Value(70.0), Value(120.0), Value(170.0)}), listed({Value(120.0), Value(80.0), Value(150.0)}), listed({Value(80.0), Value(150.0), Value(110.0)}), listed({Value(230.0), Value(120.0), Value(60.0)})}); element(t143574, e_65394->v); }); Value c2_65400 = ({ Value t143575 = listed({listed({Value(240.0), Value(220.0), Value(180.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(240.0), Value(200.0), Value(80.0)})}); element(t143575, Jmod(num(e_65394->v), 3.0)); });
Value L3_65401 = Value(array());
{ double k_65404 = 0.0;
for (; (k_65404 <= 14.0); (k_65404 = (k_65404 + 1.0))) {
{
double u_65405 = ((-0.62) + (((M_PI + 1.24) * k_65404) / 14.0));
(void)({ const Value t143577 = L3_65401; ({ const Value t143578[] = {listed({Value((a2_65396 + (r_65398 * std::cos(u_65405)))), Value((b_65397 + ((r_65398 * 1.04) * std::sin(u_65405))))})}; invoke(t143577, NM(2), SITE(97236), t143578, uint32_t(1)); }); });
}
} }
(void)({ const Value t143579 = L3_65401; ({ const Value t143580[] = {listed({Value((a2_65396 - (r_65398 * 0.16))), Value((b_65397 - (r_65398 * 1.28)))}), listed({Value((a2_65396 + (r_65398 * 0.16))), Value((b_65397 - (r_65398 * 1.28)))})}; invoke(t143579, NM(2), SITE(97237), t143580, uint32_t(2)); }); });
(void)({ const Value t143581 = P14_65392; ({ const Value t143582[] = {L3_65401, c1_65399}; invoke(t143581, NM(245), SITE(97238), t143582, uint32_t(2)); }); });
(void)({ const Value t143583 = P14_65392; ({ const Value t143584[] = {listed({listed({Value((a2_65396 - (r_65398 * 0.36))), Value((b_65397 + (r_65398 * 0.96)))}), listed({Value((a2_65396 + (r_65398 * 0.36))), Value((b_65397 + (r_65398 * 0.96)))}), listed({Value((a2_65396 + (r_65398 * 0.44))), Value(b_65397)}), listed({Value((a2_65396 + (r_65398 * 0.08))), Value((b_65397 - (r_65398 * 1.26)))}), listed({Value((a2_65396 - (r_65398 * 0.08))), Value((b_65397 - (r_65398 * 1.26)))}), listed({Value((a2_65396 - (r_65398 * 0.44))), Value(b_65397)})}), c2_65400, Value(false)}; invoke(t143583, NM(245), SITE(97239), t143584, uint32_t(3)); }); });
(void)({ const Value t143585 = P14_65392; ({ const Value t143586[] = {listed({listed({Value((a2_65396 + (r_65398 * 0.4))), Value((b_65397 + (r_65398 * 0.9)))}), listed({Value((a2_65396 + r_65398)), Value(b_65397)}), listed({Value((a2_65396 + (r_65398 * 0.7))), Value((b_65397 - (r_65398 * 0.6)))}), listed({Value((a2_65396 + (r_65398 * 0.16))), Value((b_65397 - (r_65398 * 1.28)))}), listed({Value((a2_65396 + (r_65398 * 0.7))), Value(b_65397)})}), Value(0.16)}; invoke(t143585, NM(250), SITE(97240), t143586, uint32_t(2)); }); });
(void)({ const Value t143587 = P14_65392; ({ const Value t143588[] = {listed({listed({listed({Value((a2_65396 - 0.8)), Value((b_65397 - (r_65398 * 1.26)))}), listed({Value((a2_65396 - 0.6)), Value((b_65397 - (r_65398 * 1.7)))})}), listed({listed({Value((a2_65396 + 0.8)), Value((b_65397 - (r_65398 * 1.26)))}), listed({Value((a2_65396 + 0.6)), Value((b_65397 - (r_65398 * 1.7)))})})}), get(P14_65392, NM(239), SITE(97241)), Value(0.7)}; invoke(t143587, NM(246), SITE(97242), t143588, uint32_t(3)); }); });
(void)({ const Value t143589 = P14_65392; ({ const Value t143590[] = {Value((a2_65396 - 0.8)), Value(((b_65397 - (r_65398 * 1.7)) - 1.1)), Value(1.6), Value(1.1), listed({Value(146.0), Value(104.0), Value(70.0)})}; invoke(t143589, NM(82), SITE(97243), t143590, uint32_t(5)); }); });
double on13_65402 = (Jmax(0.0, (std::sin(({ double t143591 = (num(t_65393) * 0.5); (t143591 + (num(e_65394->v) * 2.1)); })) - 0.7)) * 3.0);
if ((on13_65402 > 0.02)) {
(void)({ const Value t143592 = P14_65392; ({ const Value t143593[] = {Value(a2_65396), Value((b_65397 - (r_65398 * 1.1))), Value((r_65398 * 1.2)), listed({Value(255.0), Value(176.0), Value(90.0)}), Value(((0.5 * on13_65402) * (0.4 + (0.6 * num(get(get(K_65387, NM(171), SITE(97244)), NM(203), SITE(97245)))))))}; invoke(t143592, NM(259), SITE(97246), t143593, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// ranger 68170
Value w10641(const Call& c) { Globals& G = *now_; (void)c;     Value K_65769 = c[0]; Value q2_65770 = c[1]; Value T4_65771 = c[2]; 
(void)({ const Value t144517[] = {K_65769, q2_65770, Value((-4.6)), TX(2056), Value(4.9), TX(2097)}; call(G.lying2_2070, undefined, t144517, uint32_t(6)); });
(void)({ const Value t144518[] = {K_65769, q2_65770, Value(0.2), made(SHAPE(1695), {Value(1.0), Value(2.0), TX(7859), TX(7860), TX(7861), TX(625)})}; call(G.one4_2065, undefined, t144518, uint32_t(4)); });
{ double e_65772 = 0.0;
for (; (e_65772 < 4.0); (e_65772 = (e_65772 + 1.0))) {
(void)({ const Value t144520[] = {K_65769, q2_65770, Value((2.0 + (e_65772 * 0.9))), made(SHAPE(1668), {Value((-1.0)), Value((((e_65772 == 1.0) || (e_65772 == 3.0)) ? 0.7 : 1.0)), ((e_65772 == 2.0) ? TX(624) : ({ 0.0; undefined; }))}), Value((e_65772 + 1.0))}; call(G.one4_2065, undefined, t144520, uint32_t(5)); });
} }
return undefined;
}
// outlets 68874
Value w10711(const Call& c) { Globals& G = *now_; (void)c;     Value K_66231 = c[0]; Value i_66232 = c[1]; Value T4_66233 = c[2]; 
Value P14_66234 = ({ const Value t145787[] = {K_66231, T4_66233}; call(G.kit4_2081, undefined, t145787, uint32_t(2)); }); Value q2_66235 = listed({listed({Value(226.0), Value(204.0), Value(170.0)}), listed({Value(206.0), Value(172.0), Value(136.0)}), listed({Value(214.0), Value(190.0), Value(158.0)})});
{ double e_66236 = 0.0;
for (; (e_66236 < 6.0); (e_66236 = (e_66236 + 1.0))) {
{
double a2_66237 = ((-48.0) + (e_66236 * 16.0)); double h4_66238 = (6.0 + (2.0 * num(({ const Value t145789[] = {get(i_66232, NM(106), SITE(98585)), Value(e_66236)}; call(G.hash_224, undefined, t145789, uint32_t(2)); }))));
(void)({ const Value t145790 = P14_66234; ({ const Value t145791[] = {Value(a2_66237), Value((-3.0)), Value(16.0), Value((h4_66238 + 3.0)), element(q2_66235, Jmod(e_66236, 3.0))}; invoke(t145790, NM(82), SITE(98586), t145791, uint32_t(5)); }); });
(void)({ const Value t145792 = P14_66234; ({ const Value t145793[] = {Value((a2_66237 - 0.3)), Value(h4_66238), Value(16.6), Value(0.8), listed({Value(176.0), Value(132.0), Value(100.0)})}; invoke(t145792, NM(82), SITE(98587), t145793, uint32_t(5)); }); });
(void)({ const Value t145794 = P14_66234; ({ const Value t145795[] = {Value((a2_66237 + 1.4)), Value(0.8), Value(3.0), Value(1.0), Value(4.6), Value(0.0), Value(3.6), Value(2.6), ({ Value t145796 = get(i_66232, NM(106), SITE(98588)); add(t145796, Value(e_66236)); }), made(SHAPE(424), {Value(1.0), Value(0.8)})}; invoke(t145794, NM(254), SITE(98589), t145795, uint32_t(10)); }); });
(void)({ const Value t145797 = P14_66234; ({ const Value t145798[] = {({ Value t145800 = listed({TX(7890), TX(7891), TX(7892), TX(2080), TX(7893), TX(7894)}); element(t145800, Jmod(num(({ double t145799 = e_66236; add(Value(t145799), get(i_66232, NM(106), SITE(98590))); })), 6.0)); }), Value((a2_66237 + 8.0)), Value((h4_66238 - 1.7)), Value(1.3), listed({Value(120.0), Value(60.0), Value(50.0)})}; invoke(t145797, NM(37), SITE(98591), t145798, uint32_t(5)); }); });
}
} }
(void)({ const Value t145801 = P14_66234; ({ const Value t145802[] = {Value((-6.0)), Value((-3.0)), Value(9.0), Value(15.0), listed({Value(214.0), Value(176.0), Value(136.0)})}; invoke(t145801, NM(82), SITE(98592), t145802, uint32_t(5)); }); });
(void)({ const Value t145803 = P14_66234; ({ const Value t145804[] = {listed({listed({Value((-7.0)), Value(12.0)}), listed({Value((-1.5)), Value(15.6)}), listed({Value(4.0), Value(12.0)})}), ({ const Value t145805 = P14_66234; ({ const Value t145806[] = {listed({Value(172.0), Value(104.0), Value(80.0)})}; invoke(t145805, NM(249), SITE(98593), t145806, uint32_t(1)); }); })}; invoke(t145803, NM(245), SITE(98594), t145804, uint32_t(2)); }); });
for (Walk t145807(listed({listed({Value((-34.0)), TX(2056), TX(1963)}), listed({Value((-27.0)), TX(1959), TX(359), Value((-1.0))}), listed({Value((-14.0)), TX(1284), TX(7402)}), listed({Value(8.0), TX(946), TX(362)}), listed({Value(16.0), TX(2056), TX(1960), Value((-1.0))}), listed({Value(30.0), TX(1959), TX(6557)})})); t145807.next();) { const Value t145808 = listOf(t145807.now()); Value d_66239 = element(t145808, 0.0); Value k_66240 = element(t145808, 1.0); Value paint4_66241 = element(t145808, 2.0); Value dir_66242 = element(t145808, 3.0);
(void)({ const Value t145809 = K_66231; ({ const Value t145810[] = {made(SHAPE(434), {k_66240, add(get(i_66232, NM(77), SITE(98595)), d_66239), ({ const Value t145811 = dir_66242; truthy(t145811) ? t145811 : Value(1.0); }), Value(0.0), Value(4.7), paint4_66241, Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_66232, NM(108), SITE(98596))) - 1.0)), Value(function(w10712, "", 1, {K_66231, i_66232}, 2))}; invoke(t145809, NM(1473), SITE(98597), t145810, uint32_t(3)); }); });
}
for (Walk t145812(listed({Value((-44.0)), Value((-20.0)), Value(22.0), Value(44.0)})); t145812.next();) { Value a2_66244 = t145812.now();
(void)({ const Value t145813[] = {P14_66234, a2_66244, Value((-2.7)), Value(9.0), Value(double(i32(num(a2_66244)) & i32(15.0)))}; call(G.palm_1770, undefined, t145813, uint32_t(5)); });
}
return undefined;
}
// night3 69310
Value w10735(const Call& c) { (void)c;     Value e_66373 = c[0]; 
return Value(less(get(e_66373, NM(203), SITE(98832)), Value(0.75), 1));
}
// snow 69346
Value w10741(const Call& c) { (void)c;     Value d_66403 = c[0]; 
return Value((2900.0 + (950.0 * std::cos(((((num(d_66403) - 212.0) / 365.0) * 2.0) * M_PI)))));
}
// some 70202
Value w10830(const Call& c) { (void)c;     Value T4_66749 = c[0]; Value n3_66750 = c[1]; Value a2_66751 = c[2]; Value b_66752 = c[3]; 
return Value(double(i32(num(add(a2_66751, Value(({ Value t146645 = ({ const Value t146643 = T4_66749; ({ const Value t146644[] = {n3_66750}; invoke(t146643, NM(126), SITE(98980), t146644, uint32_t(1)); }); }); (num(t146645) * ((num(b_66752) - num(a2_66751)) + 0.99)); }))))) | i32(0.0)));
}
// hyenas 70358
Value w10865(const Call& c) { Globals& G = *now_; (void)c;     Value K_66892 = c[0]; Value q2_66893 = c[1]; Value T4_66894 = c[2]; 
(void)f2609(K_66892, q2_66893, T4_66894, TX(1097), ({ const Value t146845[] = {T4_66894, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_2159, undefined, t146845, uint32_t(4)); }), 3.0, 1.5, 90.0, undefined);
{ double j_66895 = 0.0;
for (; (j_66895 < 1.0); (j_66895 = (j_66895 + 1.0))) {
(void)f2615(K_66892, q2_66893, T4_66894, 10.0, 0.8);
} }
return undefined;
}
// sheepflock 70442
Value w10886(const Call& c) { Globals& G = *now_; (void)c;     Value K_66976 = c[0]; Value q2_66977 = c[1]; Value T4_66978 = c[2]; 
(void)({ const Value t146990 = K_66976; ({ const Value t146991[] = {q2_66977, TX(1235), made(SHAPE(1249), {({ const Value t146992[] = {T4_66978, Value(1.0), Value(6.0), Value(14.0)}; call(G.some_2159, undefined, t146992, uint32_t(4)); }), Value(24.0)})}; invoke(t146990, NM(1444), SITE(99205), t146991, uint32_t(3)); }); });
return undefined;
}
// pumpkids 70588
Value w10907(const Call& c) { Globals& G = *now_; (void)c;     Value K_67084 = c[0]; Value q2_67085 = c[1]; Value T4_67086 = c[2]; 
Value P14_67087 = ({ const Value t147374[] = {K_67084, q2_67085, T4_67086}; call(G.straight2_2158, undefined, t147374, uint32_t(3)); }); Value iron_67088 = ({ const Value t147375 = T4_67086; ({ const Value t147376[] = {listed({Value(88.0), Value(118.0), Value(134.0)})}; invoke(t147375, NM(161), SITE(99427), t147376, uint32_t(1)); }); }); double a2_67089 = (std::sin((num(get(K_67084, NM(123), SITE(99428))) * 3.0)) * 0.3);
(void)({ const Value t147377 = P14_67087; ({ const Value t147378[] = {Value((-0.8)), Value(0.0), Value(1.6), Value(0.12), ({ const Value t147379 = T4_67086; ({ const Value t147380[] = {listed({Value(168.0), Value(164.0), Value(154.0)})}; invoke(t147379, NM(161), SITE(99429), t147380, uint32_t(1)); }); })}; invoke(t147377, NM(82), SITE(99430), t147378, uint32_t(5)); }); });
(void)({ const Value t147381 = P14_67087; ({ const Value t147382[] = {Value((-0.12)), Value(0.1), Value(0.24), Value(0.95), iron_67088}; invoke(t147381, NM(82), SITE(99431), t147382, uint32_t(5)); }); });
(void)({ const Value t147383 = P14_67087; ({ const Value t147384[] = {listed({listed({listed({Value(0.1), Value(0.82)}), listed({Value(0.5), Value(0.76)}), listed({Value(0.52), Value(0.62)})}), listed({listed({Value((-0.1)), Value(1.0)}), listed({Value((-1.05)), Value((1.1 + a2_67089))})})}), iron_67088, Value(Jmax(1.8, (0.08 * num(get(P14_67087, NM(235), SITE(99432))))))}; invoke(t147383, NM(246), SITE(99433), t147384, uint32_t(3)); }); });
if (less(get(get(K_67084, NM(171), SITE(99434)), NM(263), SITE(99435)), Value(0.2), 1)) {
(void)({ const Value t147385 = P14_67087; ({ const Value t147386[] = {listed({listed({listed({Value(0.52), Value(0.6)}), listed({Value(0.52), Value(0.38)})})}), ({ const Value t147387 = K_67084; ({ const Value t147388[] = {listed({Value(176.0), Value(210.0), Value(226.0)}), Value(0.9)}; invoke(t147387, NM(233), SITE(99436), t147388, uint32_t(2)); }); }), Value(1.4)}; invoke(t147385, NM(246), SITE(99437), t147386, uint32_t(3)); }); });
}
(void)({ const Value t147389[] = {P14_67087, ({ const Value t147390 = T4_67086; ({ const Value t147391[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t147390, NM(161), SITE(99438), t147391, uint32_t(1)); }); }), Value(0.0)}; call(G.can2_2164, undefined, t147389, uint32_t(3)); });
(void)({ const Value t147392 = P14_67087; ({ const Value t147393[] = {listed({listed({Value(0.36), Value(0.0)}), listed({Value(0.36), Value(0.34)}), listed({Value(0.7), Value(0.34)}), listed({Value(0.7), Value(0.0)})}), ({ const Value t147394 = T4_67086; ({ const Value t147395[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t147394, NM(161), SITE(99439), t147395, uint32_t(1)); }); })}; invoke(t147392, NM(245), SITE(99440), t147393, uint32_t(2)); }); });
(void)({ const Value t147396 = K_67084; ({ const Value t147397[] = {Value((num(get(q2_67085, NM(77), SITE(99441))) - 1.25)), get(q2_67085, NM(108), SITE(99442)), ({ Obj* t147398 = object(4); copyInto(t147398, ({ const Value t147399 = K_67084; ({ const Value t147400[] = {get(q2_67085, NM(110), SITE(99443))}; invoke(t147399, NM(353), SITE(99444), t147400, uint32_t(1)); }); })); t147398->put(NM(135), Value(0.74)); t147398->put(NM(113), TX(625)); t147398->put(NM(114), Value(1.0)); Value{t147398}; })}; invoke(t147396, NM(125), SITE(99445), t147397, uint32_t(3)); }); });
{ double j_67090 = 0.0;
for (; ({ double t147403 = j_67090; less(Value(t147403), ({ const Value t147402[] = {T4_67086, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_2159, undefined, t147402, uint32_t(4)); }), 0); }); (j_67090 = (j_67090 + 1.0))) {
(void)({ const Value t147404 = K_67084; ({ const Value t147405[] = {({ Value t147406 = add(get(q2_67085, NM(77), SITE(99446)), Value(1.5)); add(t147406, Value((j_67090 * 0.8))); }), ({ Value t147407 = get(q2_67085, NM(108), SITE(99447)); add(t147407, Value((0.2 * j_67090))); }), ({ Obj* t147408 = object(4); copyInto(t147408, ({ const Value t147409 = K_67084; ({ const Value t147410[] = {add(({ Value t147411 = get(q2_67085, NM(110), SITE(99448)); add(t147411, Value(j_67090)); }), Value(1.0))}; invoke(t147409, NM(353), SITE(99449), t147410, uint32_t(1)); }); })); t147408->put(NM(135), Value((0.6 + (0.2 * num(({ const Value t147412 = T4_67086; ({ const Value t147413[] = {Value((9.0 + j_67090))}; invoke(t147412, NM(126), SITE(99450), t147413, uint32_t(1)); }); })))))); t147408->put(NM(113), ((j_67090 == 1.0) ? TX(959) : TX(61))); t147408->put(NM(114), Value((-1.0))); Value{t147408}; })}; invoke(t147404, NM(125), SITE(99451), t147405, uint32_t(3)); }); });
} }
return undefined;
}
// function 71046
Value w10964(const Call& c) { (void)c;     Value a2_67399 = c[0]; 
return listed({listed({a2_67399, Value(0.5)}), listed({a2_67399, Value(3.4)})});
}
// sheepfold 71160
Value w10978(const Call& c) { Globals& G = *now_; (void)c;     Value K_67468 = c[0]; Value i_67469 = c[1]; Value T4_67470 = c[2]; 
if (!truthy(({ const Value t148569[] = {K_67468, i_67469, Value((-18.0)), Value(18.0)}; call(G.wide2_2179, undefined, t148569, uint32_t(4)); }))) {
return undefined;
}
Value P14_67471 = ({ const Value t148570[] = {K_67468, i_67469, T4_67470}; call(G.at5_2178, undefined, t148570, uint32_t(3)); }); Value s2_67472 = ({ const Value t148571 = T4_67470; ({ const Value t148572[] = {listed({Value(150.0), Value(126.0), Value(108.0)})}; invoke(t148571, NM(240), SITE(100227), t148572, uint32_t(1)); }); });
(void)({ const Value t148573 = K_67468; ({ const Value t148574[] = {made(SHAPE(1750), {get(i_67469, NM(77), SITE(100228)), add(get(i_67469, NM(108), SITE(100229)), Value(1.0)), get(i_67469, NM(106), SITE(100230)), get(T4_67470, NM(126), SITE(100231)), TX(1235)}), TX(1235), made(SHAPE(1249), {Value(9.0), Value(16.0)})}; invoke(t148573, NM(1444), SITE(100232), t148574, uint32_t(3)); }); });
Value l_67473 = listed({listed({Value((-11.0)), Value(0.0)})});
{ double e_67474 = 0.0;
for (; (e_67474 <= 22.0); (e_67474 = (e_67474 + 1.0))) {
(void)({ const Value t148576 = l_67473; ({ const Value t148577[] = {listed({Value(((-11.0) + e_67474)), Value((0.95 + (0.14 * num(({ const Value t148578[] = {get(i_67469, NM(106), SITE(100233)), Value(e_67474)}; call(G.hash_224, undefined, t148578, uint32_t(2)); })))))})}; invoke(t148576, NM(2), SITE(100234), t148577, uint32_t(1)); }); });
} }
(void)({ const Value t148579 = l_67473; ({ const Value t148580[] = {listed({Value(11.0), Value(0.0)})}; invoke(t148579, NM(2), SITE(100235), t148580, uint32_t(1)); }); });
(void)({ const Value t148581 = P14_67471; ({ const Value t148582[] = {l_67473, s2_67472}; invoke(t148581, NM(245), SITE(100236), t148582, uint32_t(2)); }); });
(void)({ const Value t148583 = P14_67471; ({ const Value t148584[] = {({ Arr* t148585 = array(2); t148585->push(listed({listed({Value((-11.0)), Value(0.5)}), listed({Value(11.0), Value(0.5)})})); spread(t148585, ({ const Value t148586 = global(NM(154), SITE(100237)); ({ const Value t148587[] = {made(SHAPE(11), {Value(20.0)}), Value(function(w10979, "", 2, {}, 2))}; invoke(t148586, NM(100), SITE(100238), t148587, uint32_t(2)); }); })); Value{t148585}; }), ({ const Value t148588[] = {K_67468}; call(G.SKIRT_2175, undefined, t148588, uint32_t(1)); }), Value(0.7)}; invoke(t148583, NM(246), SITE(100239), t148584, uint32_t(3)); }); });
(void)({ const Value t148589[] = {K_67468, P14_67471, get(T4_67470, NM(240), SITE(100240)), get(i_67469, NM(106), SITE(100241)), made(SHAPE(1751), {Value(12.5), Value(5.5), listed({Value(226.0), Value(216.0), Value(194.0)})})}; call(G.tinhouse_6236, undefined, t148589, uint32_t(5)); });
(void)({ const Value t148590 = K_67468; ({ const Value t148591[] = {Value((num(get(i_67469, NM(77), SITE(100242))) - 13.0)), get(i_67469, NM(108), SITE(100243)), ({ Obj* t148592 = object(4); copyInto(t148592, ({ const Value t148593 = K_67468; ({ const Value t148594[] = {Value(Jmod(num(get(i_67469, NM(106), SITE(100244))), 47.0))}; invoke(t148593, NM(353), SITE(100245), t148594, uint32_t(1)); }); })); t148592->put(NM(143), Value(2.0)); t148592->put(NM(144), TX(7991)); t148592->put(NM(57), TX(934)); Value{t148592}; })}; invoke(t148590, NM(125), SITE(100246), t148591, uint32_t(3)); }); });
(void)({ const Value t148595 = K_67468; ({ const Value t148596[] = {TX(513), Value((num(get(i_67469, NM(77), SITE(100247))) - 15.0)), get(i_67469, NM(108), SITE(100248)), made(SHAPE(1645), {Value(1.0), TX(7963), Value((num(get(K_67468, NM(123), SITE(100249))) * 5.0))})}; invoke(t148595, NM(944), SITE(100250), t148596, uint32_t(4)); }); });
return undefined;
}
// airstrip 71536
Value w11012(const Call& c) { Globals& G = *now_; (void)c;     Value K_67701 = c[0]; Value i_67702 = c[1]; Value T4_67703 = c[2]; 
if (!truthy(({ const Value t149366[] = {K_67701, i_67702, Value((-30.0)), Value(30.0)}; call(G.wide2_2179, undefined, t149366, uint32_t(4)); }))) {
return undefined;
}
Value P14_67704 = ({ const Value t149367[] = {K_67701, i_67702, T4_67703, Value((-4.0))}; call(G.at5_2178, undefined, t149367, uint32_t(4)); }); Value w_67705 = ({ const Value t149368 = T4_67703; ({ const Value t149369[] = {listed({Value(234.0), Value(232.0), Value(224.0)})}; invoke(t149368, NM(240), SITE(100792), t149369, uint32_t(1)); }); }); Value r_67706 = ({ const Value t149370 = T4_67703; ({ const Value t149371[] = {listed({Value(188.0), Value(70.0), Value(54.0)})}; invoke(t149370, NM(240), SITE(100793), t149371, uint32_t(1)); }); });
(void)({ const Value t149372 = P14_67704; ({ const Value t149373[] = {listed({listed({listed({Value((-1.6)), Value(1.0)}), listed({Value((-1.9)), Value(0.3)})}), listed({listed({Value(2.6), Value(1.1)}), listed({Value(2.6), Value(0.3)})})}), get(T4_67703, NM(48), SITE(100794)), Value(1.4)}; invoke(t149372, NM(246), SITE(100795), t149373, uint32_t(3)); }); });
for (Walk t149374(listed({listed({Value((-1.9)), Value(0.3)}), listed({Value(2.6), Value(0.3)})})); t149374.next();) { const Value t149375 = listOf(t149374.now()); Value a2_67708 = element(t149375, 0.0); Value b_67709 = element(t149375, 1.0);
(void)({ const Value t149376 = P14_67704; ({ const Value t149377[] = {a2_67708, b_67709, Value(0.3), ({ const Value t149378 = T4_67703; ({ const Value t149379[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t149378, NM(240), SITE(100796), t149379, uint32_t(1)); }); }), Value(true)}; invoke(t149376, NM(231), SITE(100797), t149377, uint32_t(5)); }); });
}
(void)({ const Value t149380 = P14_67704; ({ const Value t149381[] = {listed({listed({Value((-5.4)), Value(1.7)}), listed({Value((-6.0)), Value(3.0)}), listed({Value((-5.2)), Value(3.0)}), listed({Value((-4.2)), Value(2.1)}), listed({Value((-1.0)), Value(2.4)}), listed({Value(1.0), Value(2.4)}), listed({Value(2.1), Value(1.9)}), listed({Value(3.1), Value(1.8)}), listed({Value(3.3), Value(1.3)}), listed({Value(2.6), Value(0.9)}), listed({Value((-1.0)), Value(0.8)})}), w_67705}; invoke(t149380, NM(245), SITE(100798), t149381, uint32_t(2)); }); });
(void)({ const Value t149382 = P14_67704; ({ const Value t149383[] = {listed({listed({Value((-1.0)), Value(1.7)}), listed({Value((-0.9)), Value(2.3)}), listed({Value(0.8), Value(2.3)}), listed({Value(1.8), Value(1.8)})}), ({ const Value t149384 = T4_67703; ({ const Value t149385[] = {listed({Value(72.0), Value(92.0), Value(104.0)})}; invoke(t149384, NM(240), SITE(100799), t149385, uint32_t(1)); }); })}; invoke(t149382, NM(245), SITE(100800), t149383, uint32_t(2)); }); });
(void)({ const Value t149386 = P14_67704; ({ const Value t149387[] = {listed({listed({Value((-2.2)), Value(2.5)}), listed({Value((-2.0)), Value(2.75)}), listed({Value(1.6), Value(2.75)}), listed({Value(1.8), Value(2.5)})}), r_67706}; invoke(t149386, NM(245), SITE(100801), t149387, uint32_t(2)); }); });
(void)({ const Value t149388 = P14_67704; ({ const Value t149389[] = {listed({listed({listed({Value(3.4), Value(0.6)}), listed({Value(3.4), Value(2.5)})})}), get(T4_67703, NM(48), SITE(100802)), Value(1.4)}; invoke(t149388, NM(246), SITE(100803), t149389, uint32_t(3)); }); });
(void)({ const Value t149390 = P14_67704; ({ const Value t149391[] = {listed({listed({listed({Value(14.0), Value(0.0)}), listed({Value(14.0), Value(5.0)})})}), get(T4_67703, NM(48), SITE(100804)), Value(1.2)}; invoke(t149390, NM(246), SITE(100805), t149391, uint32_t(3)); }); });
double s2_67707 = ({ double t149393 = Jsign(({ const double t149392 = (-num(get(get(K_67701, NM(120), SITE(100806)), NM(273), SITE(100807)))); truthy(t149392) ? t149392 : 1.0; })); (t149393 * Jmin(1.0, (num(get(get(K_67701, NM(120), SITE(100808)), NM(319), SITE(100809))) / 7.0))); });
(void)({ const Value t149394 = P14_67704; ({ const Value t149395[] = {listed({listed({Value(14.0), Value(5.0)}), listed({Value((14.0 + (2.8 * s2_67707))), Value((4.7 - (1.8 * (1.0 - std::fabs(s2_67707)))))}), listed({Value((14.0 + (2.8 * s2_67707))), Value((4.3 - (1.8 * (1.0 - std::fabs(s2_67707)))))}), listed({Value(14.0), Value(4.0)})}), ({ const Value t149396 = T4_67703; ({ const Value t149397[] = {listed({Value(226.0), Value(120.0), Value(50.0)})}; invoke(t149396, NM(240), SITE(100810), t149397, uint32_t(1)); }); })}; invoke(t149394, NM(245), SITE(100811), t149395, uint32_t(2)); }); });
(void)({ const Value t149398[] = {K_67701, P14_67704, get(T4_67703, NM(240), SITE(100812)), get(i_67702, NM(106), SITE(100813)), made(SHAPE(1751), {Value(17.0), Value(6.0), listed({Value(222.0), Value(210.0), Value(184.0)})})}; call(G.tinhouse_6236, undefined, t149398, uint32_t(5)); });
return undefined;
}
// function 72007
Value w11025(const Call& c) { (void)c;     Value a2_67782 = c[0]; 
return listed({listed({Value((num(a2_67782) * 0.5)), Value(6.5)}), listed({a2_67782, Value(2.9)})});
}
// goatmarket 72717
Value w11125(const Call& c) { Globals& G = *now_; (void)c;     Value K_68099 = c[0]; Value i_68100 = c[1]; Value T4_68101 = c[2]; 
Value r_68102 = get(T4_68101, NM(126), SITE(101505)); Value z_68103 = get(i_68100, NM(108), SITE(101506)); Value mat5_68104 = get(T4_68101, NM(240), SITE(101507)); Value P14_68105 = ({ const Value t150541[] = {K_68099, ({ const Value t150542 = K_68099; ({ const Value t150543[] = {get(i_68100, NM(77), SITE(101508)), z_68103}; invoke(t150542, NM(296), SITE(101509), t150543, uint32_t(2)); }); }), add(({ const Value t150544 = K_68099; ({ const Value t150545[] = {({ const Value t150546 = get(K_68099, NM(78), SITE(101510)); ({ const Value t150547[] = {get(i_68100, NM(77), SITE(101511)), z_68103}; invoke(t150546, NM(53), SITE(101512), t150547, uint32_t(2)); }); }), z_68103}; invoke(t150544, NM(297), SITE(101513), t150545, uint32_t(2)); }); }), Value(1.0)), get(T4_68101, NM(235), SITE(101514)), get(T4_68101, NM(48), SITE(101515))}; call(G.pen4_1889, undefined, t150541, uint32_t(5)); }); Value wood4_68106 = ({ const Value t150548[] = {listed({Value(132.0), Value(106.0), Value(84.0)})}; call(mat5_68104, undefined, t150548, uint32_t(1)); });
if ((({ Value t150551 = ({ const Value t150549 = P14_68105; ({ const Value t150550[] = {Value((-34.0))}; invoke(t150549, NM(83), SITE(101516), t150550, uint32_t(1)); }); }); less(t150551, get(K_68099, NM(300), SITE(101517)), 1); }) || ({ Value t150554 = ({ const Value t150552 = P14_68105; ({ const Value t150553[] = {Value(34.0)}; invoke(t150552, NM(83), SITE(101518), t150553, uint32_t(1)); }); }); less(t150554, get(get(K_68099, NM(82), SITE(101519)), NM(7), SITE(101520)), 0); }))) {
return undefined;
}
for (Walk t150555(listed({Value((-21.0)), Value(2.0), Value(23.0)})); t150555.next();) { Value a2_68109 = t150555.now();
(void)({ Value t150557 = add(get(i_68100, NM(77), SITE(101521)), a2_68109); Value t150558 = add(z_68103, Value(2.5)); Value t150559 = add(Value(6.0), ({ const Value t150556[] = {Value(1.0)}; call(r_68102, undefined, t150556, uint32_t(1)); })); f2606(K_68099, TX(2037), t150557, t150558, t150559, Value(double(i32(num(add(get(i_68100, NM(106), SITE(101522)), a2_68109))) & i32(15.0))), mat5_68104, undefined, undefined); });
}
Value back5_68107 = Value(array()); Value front6_68108 = Value(array());
{ double e_68110 = 0.0;
for (; (e_68110 <= 12.0); (e_68110 = (e_68110 + 1.0))) {
(void)({ const Value t150561 = back5_68107; ({ const Value t150562[] = {listed({listed({Value(((-24.0) + (e_68110 * 4.0))), Value(0.0)}), listed({Value(((-24.0) + (e_68110 * 4.0))), Value(1.5)})})}; invoke(t150561, NM(2), SITE(101523), t150562, uint32_t(1)); }); });
} }
(void)({ const Value t150563 = back5_68107; ({ const Value t150564[] = {listed({listed({Value((-24.0)), Value(0.7)}), listed({Value(24.0), Value(0.7)})}), listed({listed({Value((-24.0)), Value(1.35)}), listed({Value(24.0), Value(1.35)})})}; invoke(t150563, NM(2), SITE(101524), t150564, uint32_t(2)); }); });
(void)({ const Value t150565 = P14_68105; ({ const Value t150566[] = {back5_68107, wood4_68106, Value(1.2)}; invoke(t150565, NM(246), SITE(101525), t150566, uint32_t(3)); }); });
(void)({ const Value t150567[] = {K_68099, ({ const Value t150568[] = {K_68099, get(i_68100, NM(106), SITE(101526)), Value((-1.0))}; call(G.day10_2141, undefined, t150568, uint32_t(3)); }), Value(function(w11126, "", 0, {K_68099, i_68100, z_68103, P14_68105, mat5_68104}, 2))}; call(G.show_2143, undefined, t150567, uint32_t(3)); });
(void)({ const Value t150569 = K_68099; ({ const Value t150570[] = {made(SHAPE(1746), {TX(1287), add(get(i_68100, NM(77), SITE(101527)), Value(28.0)), Value((-1.0)), Value(0.0), Value(5.0), TX(7966), Value(0.0), Value(1.0), Value(true), TX(7338)}), Value((num(z_68103) - 1.4)), Value(function(w11128, "", 1, {K_68099, z_68103}, 2))}; invoke(t150569, NM(1473), SITE(101528), t150570, uint32_t(3)); }); });
(void)({ front6_68108; undefined; });
return undefined;
}
// draw4 73736
Value f11192(Value l_68418, Value c2_68415, Value P14_68410, Value a2_68411, Value h4_68412) { 
(void)({ const Value t151160 = c2_68415; invoke(t151160, NM(159), SITE(101853), nullptr, uint32_t(0)); });
for (Walk t151161(l_68418); t151161.next();) { Value g_68419 = t151161.now();
{ double i_68420 = 0.0;
for (; ({ double t151163 = i_68420; less(Value(t151163), lengthOf(g_68419, SITE(101854)), 0); }); (i_68420 = (i_68420 + 1.0))) {
(void)({ const Value t151164 = c2_68415; const Value t151165 = element(t151164, (truthy(i_68420) ? TX(102) : TX(103))); ({ const Value t151166[] = {({ const Value t151167 = P14_68410; ({ const Value t151168[] = {add(a2_68411, Value((num(element(element(g_68419, i_68420), 0.0)) * num(h4_68412))))}; invoke(t151167, NM(83), SITE(101855), t151168, uint32_t(1)); }); }), ({ const Value t151169 = P14_68410; ({ const Value t151170[] = {Value((num(element(element(g_68419, i_68420), 1.0)) * num(h4_68412)))}; invoke(t151169, NM(241), SITE(101856), t151170, uint32_t(1)); }); })}; call(t151165, t151164, t151166, uint32_t(2)); }); });
} }
}
(void)({ const Value t151171 = c2_68415; invoke(t151171, NM(161), SITE(101857), nullptr, uint32_t(0)); });
return undefined;
}
// dragonfruit 74311
Value w11230(const Call& c) { Globals& G = *now_; (void)c;     Value K_68821 = c[0]; Value i_68822 = c[1]; Value T4_68823 = c[2]; 
const Value t152450 = K_68821; needObject(t152450); Value c2_68824 = get(t152450, NM(128), SITE(102683)); Value css12_68825 = get(t152450, NM(233), SITE(102684)); Value L3_68826 = get(t152450, NM(171), SITE(102685)); Value P14_68827 = ({ const Value t152451[] = {K_68821, get(T4_68823, NM(83), SITE(102686)), add(get(T4_68823, NM(8), SITE(102687)), Value(1.0)), get(T4_68823, NM(235), SITE(102688)), get(T4_68823, NM(48), SITE(102689))}; call(G.pen5_2238, undefined, t152451, uint32_t(5)); }); Value col_68828 = ({ const Value t152452 = T4_68823; ({ const Value t152453[] = {listed({Value(102.0), Value(123.0), Value(77.0)})}; invoke(t152452, NM(240), SITE(102690), t152453, uint32_t(1)); }); });
(void)({ const double t152454 = 0.8; set(c2_68824, NM(162), Value(t152454), SITE(102691)); t152454; });
{ double j_68829 = (-9.0);
for (; (j_68829 <= 9.0); (j_68829 = (j_68829 + 1.0))) {
{
double a2_68830 = (j_68829 * 3.1);
(void)({ const Value t152456 = P14_68827; ({ const Value t152457[] = {listed({listed({listed({Value(a2_68830), Value(0.0)}), listed({Value(a2_68830), Value(1.3)})})}), ({ const Value t152458 = T4_68823; ({ const Value t152459[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; invoke(t152458, NM(240), SITE(102692), t152459, uint32_t(1)); }); }), Value(Jmax(1.0, (0.2 * num(get(T4_68823, NM(235), SITE(102693))))))}; invoke(t152456, NM(246), SITE(102694), t152457, uint32_t(3)); }); });
(void)({ const Value t152460 = P14_68827; ({ const Value t152461[] = {listed({listed({Value((a2_68830 - 0.2)), Value(1.5)}), listed({Value((a2_68830 - 1.2)), Value(2.0), Value((a2_68830 - 1.1)), Value(0.5)}), listed({Value((a2_68830 - 0.7)), Value(1.4), Value(a2_68830), Value(1.7)}), listed({Value((a2_68830 + 0.7)), Value(1.4), Value((a2_68830 + 1.1)), Value(0.5)}), listed({Value((a2_68830 + 1.2)), Value(2.0), Value((a2_68830 + 0.2)), Value(1.5)}), listed({Value(a2_68830), Value(1.9)})}), col_68828}; invoke(t152460, NM(481), SITE(102695), t152461, uint32_t(2)); }); });
if (less(({ const Value t152462[] = {get(i_68822, NM(106), SITE(102696)), Value((j_68829 + 20.0))}; call(G.hash_224, undefined, t152462, uint32_t(2)); }), Value(0.4), 0)) {
(void)({ const Value t152463 = P14_68827; ({ const Value t152464[] = {Value((a2_68830 + 0.7)), Value(1.0), Value(0.15), ({ const Value t152465 = T4_68823; ({ const Value t152466[] = {listed({Value(206.0), Value(62.0), Value(92.0)})}; invoke(t152465, NM(240), SITE(102697), t152466, uint32_t(1)); }); }), Value(false)}; invoke(t152463, NM(231), SITE(102698), t152464, uint32_t(5)); }); });
}
}
} }
if (less(get(L3_68826, NM(203), SITE(102699)), Value(0.01), 1)) {
{
(void)({ const Value t152467 = c2_68824; invoke(t152467, NM(31), SITE(102700), nullptr, uint32_t(0)); });
(void)({ const Value t152468 = c2_68824; ({ const Value t152469[] = {get(T4_68823, NM(83), SITE(102701)), ({ const Value t152470 = P14_68827; ({ const Value t152471[] = {Value(1.6)}; invoke(t152470, NM(241), SITE(102702), t152471, uint32_t(1)); }); })}; invoke(t152468, NM(180), SITE(102703), t152469, uint32_t(2)); }); });
(void)({ const Value t152472 = c2_68824; ({ const Value t152473[] = {Value(1.0), Value(0.12)}; invoke(t152472, NM(155), SITE(102704), t152473, uint32_t(2)); }); });
(void)({ const Value t152474[] = {K_68821, Value(0.0), Value(0.0), Value((34.0 * num(get(T4_68823, NM(235), SITE(102705))))), listed({Value(255.0), Value(214.0), Value(130.0)}), Value((0.6 * num(get(L3_68826, NM(203), SITE(102706)))))}; call(G.glow2_2239, undefined, t152474, uint32_t(6)); });
(void)({ const Value t152475 = c2_68824; invoke(t152475, NM(38), SITE(102707), nullptr, uint32_t(0)); });
Value l_68831 = Value(array());
for (Walk t152476(listed({listed({Value(0.0), Value(9.0)}), listed({Value(26.0), Value(14.0)}), listed({Value(58.0), Value(20.0)})})); t152476.next();) { const Value t152477 = listOf(t152476.now()); Value dz__68832 = element(t152477, 0.0); Value n3_68833 = element(t152477, 1.0);
{
Value z_68834 = add(get(i_68822, NM(108), SITE(102708)), dz__68832); double m3_68835 = ({ Value t152478 = get(K_68821, NM(181), SITE(102709)); (num(t152478) / num(add(z_68834, get(K_68821, NM(285), SITE(102710))))); }); double y_68836 = (num(({ const Value t152479 = K_68821; ({ const Value t152480[] = {Value(1.5), z_68834}; invoke(t152479, NM(297), SITE(102711), t152480, uint32_t(2)); }); })) - (2.0 * m3_68835));
{ double j_68837 = (-num(n3_68833));
for (; less(Value(j_68837), n3_68833, 2); (j_68837 = (j_68837 + 1.0))) {
(void)({ const Value t152482 = l_68831; ({ const Value t152483[] = {listed({({ const Value t152484 = K_68821; ({ const Value t152485[] = {({ Value t152486 = get(i_68822, NM(77), SITE(102712)); add(t152486, Value((j_68837 * 3.1))); }), z_68834}; invoke(t152484, NM(296), SITE(102713), t152485, uint32_t(2)); }); }), Value(y_68836)})}; invoke(t152482, NM(2), SITE(102714), t152483, uint32_t(1)); }); });
} }
}
}
(void)({ const Value t152488 = ({ const Value t152487[] = {listed({Value(255.0), Value(224.0), Value(150.0)}), get(L3_68826, NM(203), SITE(102715))}; call(css12_68825, undefined, t152487, uint32_t(2)); }); set(c2_68824, NM(25), t152488, SITE(102716)); t152488; });
for (Walk t152489(l_68831); t152489.next();) { const Value t152490 = listOf(t152489.now()); Value x_68838 = element(t152490, 0.0); Value y_68839 = element(t152490, 1.0);
(void)({ const Value t152491 = c2_68824; ({ const Value t152492[] = {Value((num(x_68838) - 0.7)), Value((num(y_68839) - 0.7)), Value(1.5), Value(1.5)}; invoke(t152491, NM(44), SITE(102717), t152492, uint32_t(4)); }); });
}
}
}
return undefined;
}
// pearlfarm 76118
Value w11329(const Call& c) { Globals& G = *now_; (void)c;     Value K_69575 = c[0]; Value i_69576 = c[1]; Value T4_69577 = c[2]; 
const Value t154513 = K_69575; needObject(t154513); Value c2_69578 = get(t154513, NM(128), SITE(104075)); const Value t154514 = T4_69577; needObject(t154514); Value r_69579 = get(t154514, NM(126), SITE(104076));
{ double j_69581 = 0.0;
for (; (j_69581 < 5.0); (j_69581 = (j_69581 + 1.0))) {
{
Value z_69582 = ({ Value t154516 = get(i_69576, NM(108), SITE(104077)); add(t154516, Value((j_69581 * 22.0))); }); double m3_69583 = ({ Value t154517 = get(K_69575, NM(181), SITE(104078)); (num(t154517) / num(add(z_69582, get(K_69575, NM(285), SITE(104079))))); }); Value y_69584 = ({ const Value t154518 = K_69575; ({ const Value t154519[] = {Value(0.0), z_69582}; invoke(t154518, NM(297), SITE(104080), t154519, uint32_t(2)); }); }); Value dark5_69585 = Value(array());
{ double e_69586 = (-26.0);
for (; (e_69586 <= 26.0); (e_69586 = (e_69586 + 1.0))) {
{
Value x_69587 = ({ const Value t154521 = K_69575; ({ const Value t154522[] = {({ Value t154524 = ({ Value t154523 = get(i_69576, NM(77), SITE(104081)); add(t154523, Value((e_69586 * 2.9))); }); add(t154524, Value((double(i32(j_69581) & i32(1.0)) * 1.4))); }), z_69582}; invoke(t154521, NM(296), SITE(104082), t154522, uint32_t(2)); }); });
if ((less(x_69587, Value((num(get(get(K_69575, NM(82), SITE(104083)), NM(7), SITE(104084))) - 4.0)), 1) && less(x_69587, add(get(K_69575, NM(300), SITE(104085)), Value(4.0)), 0))) {
(void)({ const Value t154525 = dark5_69585; ({ const Value t154526[] = {listed({x_69587, add(y_69584, Value((0.5 * std::sin(({ double t154528 = ({ double t154527 = (num(get(K_69575, NM(123), SITE(104086))) * 1.1); (t154527 + (e_69586 * 0.7)); }); (t154528 + j_69581); })))))})}; invoke(t154525, NM(2), SITE(104087), t154526, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t154529 = c2_69578; invoke(t154529, NM(159), SITE(104088), nullptr, uint32_t(0)); });
for (Walk t154530(dark5_69585); t154530.next();) { const Value t154531 = listOf(t154530.now()); Value x_69588 = element(t154531, 0.0); Value yy_69589 = element(t154531, 1.0);
{
(void)({ const Value t154532 = c2_69578; ({ const Value t154533[] = {add(add(x_69588, Value((0.42 * m3_69583))), Value(0.5)), yy_69589}; invoke(t154532, NM(166), SITE(104089), t154533, uint32_t(2)); }); });
(void)({ const Value t154534 = c2_69578; ({ const Value t154535[] = {x_69588, yy_69589, Value(((0.42 * m3_69583) + 0.5)), Value(0.0), Value(G.TAU40_2304)}; invoke(t154534, NM(175), SITE(104090), t154535, uint32_t(5)); }); });
}
}
(void)({ const Value t154538 = ({ const Value t154536 = T4_69577; ({ const Value t154537[] = {(truthy(double(i32(j_69581) & i32(1.0))) ? listed({Value(214.0), Value(214.0), Value(206.0)}) : listed({Value(52.0), Value(62.0), Value(68.0)}))}; invoke(t154536, NM(240), SITE(104091), t154537, uint32_t(1)); }); }); set(c2_69578, NM(25), t154538, SITE(104092)); t154538; });
(void)({ const Value t154539 = c2_69578; invoke(t154539, NM(161), SITE(104093), nullptr, uint32_t(0)); });
}
} }
Value P14_69580 = ({ const Value t154540[] = {K_69575, ({ const Value t154541 = K_69575; ({ const Value t154542[] = {({ Value t154544 = get(i_69576, NM(77), SITE(104094)); add(t154544, Value(((num(({ const Value t154543[] = {Value(1.0)}; call(r_69579, undefined, t154543, uint32_t(1)); })) - 0.5) * 60.0))); }), Value((num(get(i_69576, NM(108), SITE(104095))) - 8.0))}; invoke(t154541, NM(296), SITE(104096), t154542, uint32_t(2)); }); }), ({ const Value t154545 = K_69575; ({ const Value t154546[] = {Value(0.0), Value((num(get(i_69576, NM(108), SITE(104097))) - 8.0))}; invoke(t154545, NM(297), SITE(104098), t154546, uint32_t(2)); }); }), Value(({ Value t154548 = get(K_69575, NM(181), SITE(104099)); (num(t154548) / num(({ double t154547 = (num(get(i_69576, NM(108), SITE(104100))) - 8.0); add(Value(t154547), get(K_69575, NM(285), SITE(104101))); }))); })), get(T4_69577, NM(48), SITE(104102))}; call(G.pen5_2238, undefined, t154540, uint32_t(5)); });
(void)({ const double t154549 = 0.9; set(c2_69578, NM(162), Value(t154549), SITE(104103)); t154549; });
(void)({ const Value t154550[] = {K_69575, ({ const Value t154551 = P14_69580; ({ const Value t154552[] = {Value(0.0)}; invoke(t154551, NM(83), SITE(104104), t154552, uint32_t(1)); }); }), ({ const Value t154553 = P14_69580; ({ const Value t154554[] = {Value(0.0)}; invoke(t154553, NM(241), SITE(104105), t154554, uint32_t(1)); }); }), Value((9.0 * num(get(P14_69580, NM(235), SITE(104106))))), Value((1.6 * num(get(P14_69580, NM(235), SITE(104107)))))}; call(G.mirrorOf_2286, undefined, t154550, uint32_t(5)); });
(void)({ const Value t154555 = P14_69580; ({ const Value t154556[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(0.5), ({ const Value t154557 = T4_69577; ({ const Value t154558[] = {listed({Value(116.0), Value(94.0), Value(74.0)})}; invoke(t154557, NM(240), SITE(104108), t154558, uint32_t(1)); }); })}; invoke(t154555, NM(82), SITE(104109), t154556, uint32_t(5)); }); });
(void)({ const Value t154559 = P14_69580; ({ const Value t154560[] = {Value((-2.6)), Value(0.5), Value(4.4), Value(2.2), ({ const Value t154561 = T4_69577; ({ const Value t154562[] = {listed({Value(150.0), Value(172.0), Value(150.0)})}; invoke(t154561, NM(240), SITE(104110), t154562, uint32_t(1)); }); })}; invoke(t154559, NM(82), SITE(104111), t154560, uint32_t(5)); }); });
(void)({ const Value t154563 = P14_69580; ({ const Value t154564[] = {listed({listed({Value((-3.4)), Value(2.6)}), listed({Value((-2.6)), Value(3.6)}), listed({Value(1.8), Value(3.6)}), listed({Value(2.6), Value(2.6)})}), ({ const Value t154565 = T4_69577; ({ const Value t154566[] = {({ Value t154568 = G.TIN2_2276; element(t154568, double(i32((num(({ const Value t154567[] = {Value(2.0)}; call(r_69579, undefined, t154567, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t154565, NM(240), SITE(104112), t154566, uint32_t(1)); }); })}; invoke(t154563, NM(245), SITE(104113), t154564, uint32_t(2)); }); });
(void)({ const Value t154569 = P14_69580; ({ const Value t154570[] = {Value((-1.0)), Value(0.5), Value(0.9), Value(1.7), ({ const Value t154571[] = {K_69575, Value(0.3), G.KEROSENE_2275}; call(G.pane3_2237, undefined, t154571, uint32_t(3)); })}; invoke(t154569, NM(82), SITE(104114), t154570, uint32_t(5)); }); });
if ((less(get(P14_69580, NM(235), SITE(104115)), Value(1.6), 1) && less(get(get(K_69575, NM(171), SITE(104116)), NM(203), SITE(104117)), Value(0.6), 0))) {
(void)({ const Value t154572 = K_69575; ({ const Value t154573[] = {add(({ Value t154575 = get(i_69576, NM(77), SITE(104118)); add(t154575, Value(((num(({ const Value t154574[] = {Value(1.0)}; call(r_69579, undefined, t154574, uint32_t(1)); })) - 0.5) * 60.0))); }), Value(3.6)), Value((num(get(i_69576, NM(108), SITE(104119))) - 8.2)), ({ Obj* t154576 = object(3); copyInto(t154576, ({ const Value t154577 = K_69575; ({ const Value t154578[] = {get(i_69576, NM(106), SITE(104120))}; invoke(t154577, NM(353), SITE(104121), t154578, uint32_t(1)); }); })); t154576->put(NM(113), TX(625)); t154576->put(NM(114), Value(1.0)); Value{t154576}; })}; invoke(t154572, NM(125), SITE(104122), t154573, uint32_t(3)); }); });
}
if (less(get(get(K_69575, NM(171), SITE(104123)), NM(203), SITE(104124)), Value(0.01), 1)) {
(void)({ const Value t154579[] = {K_69575, P14_69580, listed({listed({Value(2.4), Value(2.4)})}), G.KEROSENE_2275, Value(1.0), Value(2.6)}; call(G.lampRow_2289, undefined, t154579, uint32_t(6)); });
}
return undefined;
}
// splitgate 76325
Value w11348(const Call& c) { Globals& G = *now_; (void)c;     Value K_69726 = c[0]; Value i_69727 = c[1]; Value T4_69728 = c[2]; 
Value P14_69729 = ({ const Value t155047[] = {K_69726, T4_69728, Value(1.0), Value(1.0)}; call(G.P0_2309, undefined, t155047, uint32_t(4)); }); const Value t155048 = T4_69728; needObject(t155048); Value r_69730 = get(t155048, NM(126), SITE(104394)); Value st4_69731 = ({ const Value t155049 = T4_69728; ({ const Value t155050[] = {listed({Value(112.0), Value(104.0), Value(98.0)})}; invoke(t155049, NM(240), SITE(104395), t155050, uint32_t(1)); }); }); Value rim4_69732 = ({ const Value t155051 = T4_69728; ({ const Value t155052[] = {listed({Value(176.0), Value(108.0), Value(80.0)})}; invoke(t155051, NM(240), SITE(104396), t155052, uint32_t(1)); }); }); Value black_69733 = ({ const Value t155053 = T4_69728; ({ const Value t155054[] = {listed({Value(62.0), Value(58.0), Value(56.0)})}; invoke(t155053, NM(240), SITE(104397), t155054, uint32_t(1)); }); }); double n3_69734 = (3.0 + (2.0 * double(i32((num(({ const Value t155055[] = {Value(1.0)}; call(r_69730, undefined, t155055, uint32_t(1)); })) * 2.0)) | i32(0.0))));
(void)({ const Value t155056 = P14_69729; ({ const Value t155057[] = {Value((-24.0)), Value(0.0), Value(48.0), Value(2.3), st4_69731}; invoke(t155056, NM(82), SITE(104398), t155057, uint32_t(5)); }); });
(void)({ const Value t155058 = P14_69729; ({ const Value t155059[] = {Value((-24.4)), Value(2.2), Value(48.8), Value(0.4), rim4_69732}; invoke(t155058, NM(82), SITE(104399), t155059, uint32_t(5)); }); });
{ double e_69735 = 0.0;
for (; (e_69735 < 8.0); (e_69735 = (e_69735 + 1.0))) {
(void)({ const Value t155061 = P14_69729; ({ const Value t155062[] = {Value(((-23.0) + (e_69735 * 6.3))), Value(2.6), Value(1.0), Value(1.0), st4_69731}; invoke(t155061, NM(82), SITE(104400), t155062, uint32_t(5)); }); });
} }
for (Walk t155063(listed({listed({Value((-13.0)), Value(n3_69734), Value(0.9)}), listed({Value(13.4), Value((n3_69734 + 2.0)), Value(1.0)}), listed({Value(19.6), Value(3.0), Value(0.8)})})); t155063.next();) { const Value t155064 = listOf(t155063.now()); Value a2_69736 = element(t155064, 0.0); Value k_69737 = element(t155064, 1.0); Value h4_69738 = element(t155064, 2.0);
{
(void)({ const Value t155065 = P14_69729; ({ const Value t155066[] = {Value((num(a2_69736) - (1.8 * num(h4_69738)))), Value(2.3), Value((3.6 * num(h4_69738))), Value((2.4 * num(h4_69738))), ({ const Value t155067 = T4_69728; ({ const Value t155068[] = {listed({Value(150.0), Value(92.0), Value(70.0)})}; invoke(t155067, NM(240), SITE(104401), t155068, uint32_t(1)); }); })}; invoke(t155065, NM(82), SITE(104402), t155066, uint32_t(5)); }); });
double y_69739 = (2.3 + (2.4 * num(h4_69738))); double w_69740 = (3.6 * num(h4_69738));
{ double e_69741 = 0.0;
for (; less(Value(e_69741), k_69737, 0); (e_69741 = (e_69741 + 1.0))) {
{
(void)({ const Value t155070 = P14_69729; ({ const Value t155071[] = {listed({listed({Value((num(a2_69736) - w_69740)), Value(y_69739)}), listed({Value((num(a2_69736) - (w_69740 * 0.7))), Value((y_69739 + 0.5)), Value((num(a2_69736) - (w_69740 * 0.4))), Value(({ double t155072 = y_69739; (t155072 + (1.15 * num(h4_69738))); }))}), listed({add(a2_69736, Value((w_69740 * 0.4))), Value(({ double t155073 = y_69739; (t155073 + (1.15 * num(h4_69738))); }))}), listed({add(a2_69736, Value((w_69740 * 0.7))), Value((y_69739 + 0.5)), add(a2_69736, Value(w_69740)), Value(y_69739)})}), black_69733}; invoke(t155070, NM(481), SITE(104403), t155071, uint32_t(2)); }); });
(void)(y_69739 = ({ double t155074 = y_69739; (t155074 + (1.7 * num(h4_69738))); }));
(void)(w_69740 = (w_69740 * 0.84));
(void)({ const Value t155075 = P14_69729; ({ const Value t155076[] = {Value((num(a2_69736) - (w_69740 * 0.3))), Value(({ double t155077 = y_69739; (t155077 - (0.6 * num(h4_69738))); })), Value((w_69740 * 0.6)), Value((0.65 * num(h4_69738))), ({ const Value t155078 = T4_69728; ({ const Value t155079[] = {listed({Value(150.0), Value(92.0), Value(70.0)})}; invoke(t155078, NM(240), SITE(104404), t155079, uint32_t(1)); }); }), Value(false)}; invoke(t155075, NM(82), SITE(104405), t155076, uint32_t(6)); }); });
}
} }
(void)({ const Value t155080 = P14_69729; ({ const Value t155081[] = {listed({listed({listed({a2_69736, Value((y_69739 - 0.4))}), listed({a2_69736, Value((y_69739 + 0.8))})})}), ({ const Value t155082 = T4_69728; ({ const Value t155083[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; invoke(t155082, NM(240), SITE(104406), t155083, uint32_t(1)); }); }), Value(1.4)}; invoke(t155080, NM(246), SITE(104407), t155081, uint32_t(3)); }); });
}
}
for (Walk t155084(listed({Value((-1.0)), Value(1.0)})); t155084.next();) { Value d_69742 = t155084.now();
{
Value g_69743 = ({ const Value t155085 = listed({listed({Value(1.1), Value(0.0)}), listed({Value(1.1), Value(9.4)}), listed({Value(1.7), Value(9.2)}), listed({Value(2.0), Value(8.0)}), listed({Value(2.7), Value(7.9)}), listed({Value(2.8), Value(6.6)}), listed({Value(3.6), Value(6.4)}), listed({Value(3.7), Value(4.9)}), listed({Value(4.6), Value(4.7)}), listed({Value(4.7), Value(3.0)}), listed({Value(5.6), Value(2.8)}), listed({Value(5.6), Value(0.0)})}); ({ const Value t155086[] = {Value(function(w11349, "", 1, {d_69742}, 2))}; invoke(t155085, NM(16), SITE(104408), t155086, uint32_t(1)); }); });
(void)({ const Value t155087 = P14_69729; ({ const Value t155088[] = {g_69743, st4_69731}; invoke(t155087, NM(245), SITE(104409), t155088, uint32_t(2)); }); });
(void)({ const Value t155089 = P14_69729; ({ const Value t155090[] = {listed({listed({listed({Value((num(d_69742) * 1.1)), Value(7.9)}), listed({Value((num(d_69742) * 2.0)), Value(7.9)})}), listed({listed({Value((num(d_69742) * 1.1)), Value(6.4)}), listed({Value((num(d_69742) * 2.8)), Value(6.4)})}), listed({listed({Value((num(d_69742) * 1.1)), Value(4.7)}), listed({Value((num(d_69742) * 3.7)), Value(4.7)})}), listed({listed({Value((num(d_69742) * 1.1)), Value(2.8)}), listed({Value((num(d_69742) * 4.7)), Value(2.8)})})}), rim4_69732, Value(Jmax(1.0, (0.16 * num(get(T4_69728, NM(235), SITE(104410))))))}; invoke(t155089, NM(246), SITE(104411), t155090, uint32_t(3)); }); });
(void)({ const Value t155091 = P14_69729; ({ const Value t155092[] = {listed({listed({listed({Value((num(d_69742) * 7.6)), Value(0.0)}), listed({Value((num(d_69742) * 7.6)), Value(5.0)})})}), ({ const Value t155093 = T4_69728; ({ const Value t155094[] = {listed({Value(140.0), Value(126.0), Value(104.0)})}; invoke(t155093, NM(240), SITE(104412), t155094, uint32_t(1)); }); }), Value(1.1)}; invoke(t155091, NM(246), SITE(104413), t155092, uint32_t(3)); }); });
(void)({ const Value t155095 = P14_69729; ({ const Value t155096[] = {listed({listed({Value(((num(d_69742) * 7.6) - 1.2)), Value(4.7)}), listed({Value((num(d_69742) * 7.6)), Value(5.7)}), listed({Value(((num(d_69742) * 7.6) + 1.2)), Value(4.7)})}), ({ const Value t155097 = T4_69728; ({ const Value t155098[] = {(less(d_69742, Value(0.0), 0) ? listed({Value(226.0), Value(186.0), Value(70.0)}) : listed({Value(226.0), Value(226.0), Value(216.0)}))}; invoke(t155097, NM(240), SITE(104414), t155098, uint32_t(1)); }); })}; invoke(t155095, NM(245), SITE(104415), t155096, uint32_t(2)); }); });
}
}
(void)({ const Value t155099 = P14_69729; ({ const Value t155100[] = {listed({listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.1)), Value(0.8)}), listed({Value(1.1), Value(0.8)}), listed({Value(1.1), Value(0.0)})}), ({ const Value t155101 = T4_69728; ({ const Value t155102[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t155101, NM(240), SITE(104416), t155102, uint32_t(1)); }); })}; invoke(t155099, NM(245), SITE(104417), t155100, uint32_t(2)); }); });
if (less(get(T4_69728, NM(235), SITE(104418)), Value(3.0), 1)) {
{
(void)({ const Value t155103 = K_69726; ({ const Value t155104[] = {Value((num(get(i_69727, NM(77), SITE(104419))) - 1.0)), Value((num(get(i_69727, NM(108), SITE(104420))) - 1.5)), ({ Obj* t155105 = object(4); copyInto(t155105, ({ const Value t155106 = K_69726; ({ const Value t155107[] = {get(i_69727, NM(106), SITE(104421))}; invoke(t155106, NM(353), SITE(104422), t155107, uint32_t(1)); }); })); t155105->put(NM(130), TX(8081)); t155105->put(NM(131), TX(8082)); t155105->put(NM(114), Value(1.0)); Value{t155105}; })}; invoke(t155103, NM(125), SITE(104423), t155104, uint32_t(3)); }); });
(void)({ const Value t155108 = K_69726; ({ const Value t155109[] = {add(get(i_69727, NM(77), SITE(104424)), Value(7.0)), Value((num(get(i_69727, NM(108), SITE(104425))) - 1.5)), ({ Obj* t155110 = object(3); copyInto(t155110, ({ const Value t155111 = K_69726; ({ const Value t155112[] = {add(get(i_69727, NM(106), SITE(104426)), Value(1.0))}; invoke(t155111, NM(353), SITE(104427), t155112, uint32_t(1)); }); })); t155110->put(NM(114), Value((-1.0))); t155110->put(NM(57), TX(624)); Value{t155110}; })}; invoke(t155108, NM(125), SITE(104428), t155109, uint32_t(3)); }); });
}
}
if (less(get(get(K_69726, NM(171), SITE(104429)), NM(203), SITE(104430)), Value(0.01), 1)) {
(void)({ const Value t155113[] = {K_69726, P14_69729, listed({listed({Value((-6.0)), Value(2.8)}), listed({Value(6.0), Value(2.8)})}), G.WARM13_2306, Value(1.0), Value(2.4)}; call(G.lampRow_2289, undefined, t155113, uint32_t(6)); });
}
return undefined;
}
// oxcart 76933
Value w11398(const Call& c) { Globals& G = *now_; (void)c;     Value K_70180 = c[0]; Value q2_70181 = c[1]; Value T4_70182 = c[2]; 
double dir_70183 = (less(({ const Value t156388 = T4_70182; ({ const Value t156389[] = {Value(1.0)}; invoke(t156388, NM(126), SITE(105186), t156389, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_70184 = (Jmod((Jmod(({ double t156392 = (num(get(K_70180, NM(123), SITE(105187))) * 1.0); (t156392 + (num(({ const Value t156390 = T4_70182; ({ const Value t156391[] = {Value(2.0)}; invoke(t156390, NM(126), SITE(105188), t156391, uint32_t(1)); }); })) * 70.0)); }), 72.0) + 72.0), 72.0) - 36.0); Value X_70185 = add(get(q2_70181, NM(77), SITE(105189)), Value((dir_70183 * u_70184))); const Value t156394 = listOf(({ const Value t156393[] = {K_70180, X_70185, get(q2_70181, NM(108), SITE(105190))}; call(G.foot4_2280, undefined, t156393, uint32_t(3)); })); Value x_70186 = element(t156394, 0.0); Value y_70187 = element(t156394, 1.0); Value m3_70188 = element(t156394, 2.0); Value P14_70189 = ({ const Value t156395[] = {K_70180, x_70186, y_70187, m3_70188, get(T4_70182, NM(239), SITE(105191)), Value(dir_70183)}; call(G.pen5_2238, undefined, t156395, uint32_t(6)); }); Value f3_70190 = get(T4_70182, NM(161), SITE(105192)); Value a2_70191 = get(get(K_70180, NM(128), SITE(105193)), NM(45), SITE(105194)); bool hay_70192 = less(({ const Value t156396 = T4_70182; ({ const Value t156397[] = {Value(3.0)}; invoke(t156396, NM(126), SITE(105195), t156397, uint32_t(1)); }); }), Value(0.55), 0); const Value t156398 = K_70180; needObject(t156398); Value c2_70193 = get(t156398, NM(128), SITE(105196));
(void)({ const double t156400 = (num(a2_70191) * num(({ const Value t156399[] = {Value(std::fabs(u_70184)), Value(36.0), Value(31.0)}; call(G.ease_223, undefined, t156399, uint32_t(3)); }))); set(c2_70193, NM(45), Value(t156400), SITE(105197)); t156400; });
for (Walk t156401(listed({Value(1.0), Value(0.0)})); t156401.next();) { Value e_70195 = t156401.now();
(void)({ const Value t156402 = K_70180; ({ const Value t156403[] = {TX(8088), add(X_70185, Value((dir_70183 * (2.7 + (num(e_70195) * 0.25))))), ({ Value t156404 = get(q2_70181, NM(108), SITE(105198)); add(t156404, Value((num(e_70195) * 0.9))); }), made(SHAPE(1775), {Value(dir_70183), add(Value((u_70184 * 1.5)), e_70195), (truthy(e_70195) ? TX(7440) : TX(8089)), add(Value((num(get(K_70180, NM(123), SITE(105199))) * 1.2)), e_70195), TX(8090)})}; invoke(t156402, NM(944), SITE(105200), t156403, uint32_t(4)); }); });
}
(void)({ const Value t156405 = P14_70189; ({ const Value t156406[] = {listed({listed({listed({Value((-1.4)), Value(0.95)}), listed({Value(3.2), Value(1.12)})})}), ({ const Value t156407[] = {listed({Value(128.0), Value(98.0), Value(70.0)})}; call(f3_70190, undefined, t156407, uint32_t(1)); }), Value(Jmax(1.3, (0.1 * num(m3_70188))))}; invoke(t156405, NM(246), SITE(105201), t156406, uint32_t(3)); }); });
(void)({ const Value t156408 = P14_70189; ({ const Value t156409[] = {Value((-1.9)), Value(0.86), Value(2.9), Value(0.16), ({ const Value t156410[] = {listed({Value(136.0), Value(102.0), Value(72.0)})}; call(f3_70190, undefined, t156410, uint32_t(1)); })}; invoke(t156408, NM(82), SITE(105202), t156409, uint32_t(5)); }); });
if (hay_70192) {
(void)({ const Value t156411 = P14_70189; ({ const Value t156412[] = {listed({listed({Value((-2.1)), Value(1.0)}), listed({Value((-2.4)), Value(2.4), Value((-0.8)), Value(2.6)}), listed({Value(0.7), Value(2.5), Value(0.8), Value(1.0)})}), ({ const Value t156413[] = {listed({Value(206.0), Value(176.0), Value(98.0)})}; call(f3_70190, undefined, t156413, uint32_t(1)); })}; invoke(t156411, NM(481), SITE(105203), t156412, uint32_t(2)); }); });
} else {
{
(void)({ const Value t156414 = P14_70189; ({ const Value t156415[] = {listed({listed({listed({Value((-1.8)), Value(1.0)}), listed({Value((-1.8)), Value(1.6)}), listed({Value(0.8), Value(1.6)})}), listed({listed({Value((-0.9)), Value(1.0)}), listed({Value((-0.9)), Value(1.6)})}), listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.0), Value(1.6)})})}), ({ const Value t156416[] = {listed({Value(136.0), Value(102.0), Value(72.0)})}; call(f3_70190, undefined, t156416, uint32_t(1)); }), Value(1.2)}; invoke(t156414, NM(246), SITE(105204), t156415, uint32_t(3)); }); });
{ double e_70196 = 0.0;
for (; (e_70196 < 2.0); (e_70196 = (e_70196 + 1.0))) {
{
(void)({ const Value t156418 = P14_70189; ({ const Value t156419[] = {listed({listed({Value(((-1.6) + (e_70196 * 0.8))), Value(1.0)}), listed({Value(((-1.54) + (e_70196 * 0.8))), Value(1.72)}), listed({Value(((-1.2) + (e_70196 * 0.8))), Value(1.72)}), listed({Value(((-1.14) + (e_70196 * 0.8))), Value(1.0)})}), ({ const Value t156420[] = {({ Value t156421 = listed({listed({Value(176.0), Value(80.0), Value(96.0)}), listed({Value(90.0), Value(128.0), Value(150.0)})}); element(t156421, e_70196); })}; call(f3_70190, undefined, t156420, uint32_t(1)); })}; invoke(t156418, NM(245), SITE(105205), t156419, uint32_t(2)); }); });
(void)({ const Value t156422 = P14_70189; ({ const Value t156423[] = {Value(((-1.37) + (e_70196 * 0.8))), Value(1.9), Value(0.13), ({ const Value t156424[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_70190, undefined, t156424, uint32_t(1)); })}; invoke(t156422, NM(231), SITE(105206), t156423, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t156425 = P14_70189; ({ const Value t156426[] = {listed({listed({Value(0.9), Value(1.0)}), listed({Value(0.94), Value(1.62)}), listed({Value(1.24), Value(1.62)}), listed({Value(1.3), Value(1.0)})}), ({ const Value t156427[] = {listed({Value(206.0), Value(200.0), Value(184.0)})}; call(f3_70190, undefined, t156427, uint32_t(1)); })}; invoke(t156425, NM(245), SITE(105207), t156426, uint32_t(2)); }); });
(void)({ const Value t156428 = P14_70189; ({ const Value t156429[] = {Value(1.1), Value(1.8), Value(0.13), ({ const Value t156430[] = {listed({Value(150.0), Value(110.0), Value(82.0)})}; call(f3_70190, undefined, t156430, uint32_t(1)); })}; invoke(t156428, NM(231), SITE(105208), t156429, uint32_t(4)); }); });
(void)({ const Value t156431[] = {K_70180, ({ const Value t156432 = P14_70189; ({ const Value t156433[] = {Value(1.1)}; invoke(t156432, NM(83), SITE(105209), t156433, uint32_t(1)); }); }), y_70187, m3_70188, Value(1.94), Value(0.25)}; call(G.cone4_2279, undefined, t156431, uint32_t(6)); });
double R3_70194 = 0.74;
(void)({ const Value t156434 = P14_70189; ({ const Value t156435[] = {Value((-0.5)), Value(R3_70194), Value(R3_70194), null, Value(true)}; invoke(t156434, NM(231), SITE(105210), t156435, uint32_t(5)); }); });
(void)({ const Value t156436 = P14_70189; ({ const Value t156437[] = {Value((-0.5)), Value(R3_70194), Value((R3_70194 - 0.1)), null, Value(true)}; invoke(t156436, NM(231), SITE(105211), t156437, uint32_t(5)); }); });
(void)({ const Value t156438 = P14_70189; ({ const Value t156439[] = {Value((-0.5)), Value(R3_70194), Value(0.13), ({ const Value t156440[] = {listed({Value(112.0), Value(84.0), Value(62.0)})}; call(f3_70190, undefined, t156440, uint32_t(1)); })}; invoke(t156438, NM(231), SITE(105212), t156439, uint32_t(4)); }); });
(void)({ const Value t156441 = P14_70189; ({ const Value t156442[] = {({ const Value t156443 = global(NM(154), SITE(105213)); ({ const Value t156444[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w11399, "", 2, {Value(u_70184), Value(R3_70194)}, 2))}; invoke(t156443, NM(100), SITE(105214), t156444, uint32_t(2)); }); }), ({ const Value t156445[] = {listed({Value(128.0), Value(98.0), Value(70.0)})}; call(f3_70190, undefined, t156445, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(m3_70188))))}; invoke(t156441, NM(246), SITE(105215), t156442, uint32_t(3)); }); });
(void)({ const Value t156446 = a2_70191; set(c2_70193, NM(45), t156446, SITE(105216)); t156446; });
return undefined;
}
// poultry 80141
Value w11639(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71424 = c[0]; 
const Value t159678 = S37_71424; needObject(t159678); Value P14_71425 = get(t159678, NM(630), SITE(107107)); Value mat5_71426 = get(t159678, NM(240), SITE(107108)); Value K_71427 = get(t159678, NM(986), SITE(107109)); Value cane2_71428 = ({ const Value t159679[] = {listed({Value(196.0), Value(160.0), Value(104.0)})}; call(mat5_71426, undefined, t159679, uint32_t(1)); });
(void)({ const Value t159680 = S37_71424; ({ const Value t159681[] = {Value(function(w11640, "", 0, {P14_71425, K_71427, S37_71424, cane2_71428, mat5_71426}, 2))}; invoke(t159680, NM(1032), SITE(107110), t159681, uint32_t(1)); }); });
if (less(({ const Value t159682 = S37_71424; ({ const Value t159683[] = {Value(3.0)}; invoke(t159682, NM(126), SITE(107111), t159683, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t159684[] = {S37_71424, Value(0.0), ({ const Value t159685 = S37_71424; ({ const Value t159686[] = {G.CLOTHS_2201, Value(2.0)}; invoke(t159685, NM(917), SITE(107112), t159686, uint32_t(2)); }); })}; call(G.sunshade_6258, undefined, t159684, uint32_t(3)); });
}
(void)({ const Value t159687[] = {S37_71424, listed({Value((-2.7))})}; call(G.buyers2_2416, undefined, t159687, uint32_t(2)); });
return undefined;
}
// shop 83549
Value w11914(const Call& c) { Globals& G = *now_; (void)c;     Value K_72994 = c[0]; Value i_72995 = c[1]; Value B12_72996 = c[2]; Value T4_72997 = c[3]; 
Value P14_72998 = ({ const Value t164040[] = {K_72994, ({ const Value t164041 = B12_72996; ({ const Value t164042[] = {Value(0.0)}; invoke(t164041, NM(83), SITE(109770), t164042, uint32_t(1)); }); }), ({ const Value t164043 = B12_72996; ({ const Value t164044[] = {Value(0.0)}; invoke(t164043, NM(241), SITE(109771), t164044, uint32_t(1)); }); }), get(B12_72996, NM(235), SITE(109772)), get(T4_72997, NM(239), SITE(109773))}; call(G.pen5_2238, undefined, t164040, uint32_t(5)); }); const Value t164045 = K_72994; needObject(t164045); Value c2_72999 = get(t164045, NM(128), SITE(109774)); Value L3_73000 = get(t164045, NM(171), SITE(109775)); Value mat5_73001 = Value(function(w11915, "mat5", 1, {K_72994, T4_72997}, 2)); Value acc_73002 = f11915(get(T4_72997, NM(865), SITE(109776)), K_72994, T4_72997); Value r_73003 = Value(function(w11916, "r", 1, {i_72995}, 2));
(void)({ const double t164046 = 1.0; set(c2_72999, NM(162), Value(t164046), SITE(109777)); t164046; });
(void)({ const Value t164047 = P14_72998; ({ const Value t164048[] = {Value((-8.0)), Value(0.0), Value(17.0), Value(3.7), f11915(listed({Value(240.0), Value(234.0), Value(218.0)}), K_72994, T4_72997)}; invoke(t164047, NM(82), SITE(109778), t164048, uint32_t(5)); }); });
(void)({ const Value t164049 = P14_72998; ({ const Value t164050[] = {listed({listed({Value((-3.0)), Value(3.6)}), listed({Value((-3.0)), Value(4.6)}), listed({Value((-1.4)), Value(4.6)}), listed({Value((-1.4)), Value(5.5)}), listed({Value(2.4), Value(5.5)}), listed({Value(2.4), Value(4.6)}), listed({Value(4.0), Value(4.6)}), listed({Value(4.0), Value(3.6)})}), f11915(listed({Value(240.0), Value(234.0), Value(218.0)}), K_72994, T4_72997)}; invoke(t164049, NM(245), SITE(109779), t164050, uint32_t(2)); }); });
(void)({ const Value t164051 = P14_72998; ({ const Value t164052[] = {listed({listed({listed({Value(0.0), Value(3.8)}), listed({Value(0.0), Value(5.3)})}), listed({listed({Value(0.5), Value(3.8)}), listed({Value(0.5), Value(5.3)})}), listed({listed({Value(1.0), Value(3.8)}), listed({Value(1.0), Value(5.3)})})}), acc_73002, Value(1.5)}; invoke(t164051, NM(246), SITE(109780), t164052, uint32_t(3)); }); });
(void)({ const Value t164053 = P14_72998; ({ const Value t164054[] = {Value((-8.4)), Value(3.05), Value(17.8), Value(0.3), acc_73002}; invoke(t164053, NM(82), SITE(109781), t164054, uint32_t(5)); }); });
(void)({ const Value t164055 = T4_72997; ({ const Value t164056[] = {B12_72996}; invoke(t164055, NM(419), SITE(109782), t164056, uint32_t(1)); }); });
(void)({ const Value t164057 = P14_72998; ({ const Value t164058[] = {Value((-9.9)), Value(0.0), Value(1.5), Value(1.9), f11915(listed({Value(210.0), Value(226.0), Value(232.0)}), K_72994, T4_72997)}; invoke(t164057, NM(82), SITE(109783), t164058, uint32_t(5)); }); });
(void)({ const Value t164059 = P14_72998; ({ const Value t164060[] = {TX(6707), Value((-9.15)), Value(1.2), Value(0.5), ({ const Value t164061 = K_72994; ({ const Value t164062[] = {listed({Value(48.0), Value(100.0), Value(150.0)})}; invoke(t164061, NM(233), SITE(109784), t164062, uint32_t(1)); }); })}; invoke(t164059, NM(37), SITE(109785), t164060, uint32_t(5)); }); });
(void)({ const Value t164063 = P14_72998; ({ const Value t164064[] = {Value(9.4), Value(0.0), Value(1.2), Value(1.9), f11915(listed({Value(200.0), Value(62.0), Value(54.0)}), K_72994, T4_72997)}; invoke(t164063, NM(82), SITE(109786), t164064, uint32_t(5)); }); });
(void)({ const Value t164065 = P14_72998; ({ const Value t164066[] = {TX(8276), Value(10.0), Value(1.3), Value(0.32), ({ const Value t164067 = K_72994; ({ const Value t164068[] = {G.WHITE15_2465, Value(0.95)}; invoke(t164067, NM(233), SITE(109787), t164068, uint32_t(2)); }); })}; invoke(t164065, NM(37), SITE(109788), t164066, uint32_t(5)); }); });
(void)({ const Value t164069 = P14_72998; ({ const Value t164070[] = {Value(3.2), Value(0.0), Value(2.6), Value(0.42), f11915(listed({Value(150.0), Value(116.0), Value(78.0)}), K_72994, T4_72997)}; invoke(t164069, NM(82), SITE(109789), t164070, uint32_t(5)); }); });
{ double e_73006 = 0.0;
for (; (e_73006 < 8.0); (e_73006 = (e_73006 + 1.0))) {
(void)({ const Value t164072 = P14_72998; ({ const Value t164073[] = {Value((3.36 + (e_73006 * 0.32))), Value(0.5), Value(0.15), f11915((truthy(double(i32(e_73006) & i32(1.0))) ? listed({Value(230.0), Value(142.0), Value(58.0)}) : listed({Value(234.0), Value(206.0), Value(92.0)})), K_72994, T4_72997), Value(false)}; invoke(t164072, NM(231), SITE(109790), t164073, uint32_t(5)); }); });
} }
(void)({ const Value t164074 = P14_72998; ({ const Value t164075[] = {({ Value t164076 = listed({TX(8327), TX(8328), TX(8329)}); element(t164076, Jmod(num(get(i_72995, NM(106), SITE(109791))), 3.0)); }), Value(0.5), Value(4.02), Value(0.62), ({ const Value t164077 = K_72994; ({ const Value t164078[] = {G.BLACK14_2467, Value(0.0)}; invoke(t164077, NM(233), SITE(109792), t164078, uint32_t(2)); }); })}; invoke(t164074, NM(37), SITE(109793), t164075, uint32_t(5)); }); });
(void)({ const Value t164079[] = {K_72994, P14_72998, ({ Value t164080 = listed({TX(8330), TX(8328), TX(8329)}); element(t164080, Jmod(num(get(i_72995, NM(106), SITE(109794))), 3.0)); }), Value((-5.0)), Value(3.9), Value(0.8), ({ Value t164082 = G.NEON3_2233; element(t164082, ({ Value t164081 = G.TUBES_2471; element(t164081, Jmod(num(get(i_72995, NM(106), SITE(109795))), 3.0)); })); })}; call(G.neonText2_2241, undefined, t164079, uint32_t(7)); });
(void)({ Value t164083 = get(i_72995, NM(106), SITE(109796)); f2910(K_72994, P14_72998, Value((-12.0)), Value(8.6), t164083, f11915(listed({Value(102.0), Value(120.0), Value(75.0)}), K_72994, T4_72997), undefined); });
(void)({ Value t164084 = add(get(i_72995, NM(106), SITE(109797)), Value(1.0)); f2910(K_72994, P14_72998, Value(13.0), Value(7.0), t164084, f11915(listed({Value(102.0), Value(120.0), Value(75.0)}), K_72994, T4_72997), undefined); });
(void)({ const Value t164085 = G.littles9_2515; ({ const Value t164086[] = {K_72994, made(SHAPE(1779), {get(i_72995, NM(106), SITE(109798)), add(get(i_72995, NM(77), SITE(109799)), Value(11.4)), Value(45.0)}), made(SHAPE(1780), {({ const Value t164087 = P14_72998; ({ const Value t164088[] = {Value(11.6)}; invoke(t164087, NM(83), SITE(109800), t164088, uint32_t(1)); }); }), ({ const Value t164089 = P14_72998; ({ const Value t164090[] = {Value(0.0)}; invoke(t164089, NM(241), SITE(109801), t164090, uint32_t(1)); }); }), get(B12_72996, NM(235), SITE(109802)), get(T4_72997, NM(239), SITE(109803)), mat5_73001, Value(function(w11917, "shade", 0, {}, 0)), r_73003})}; invoke(t164085, NM(3030), SITE(109804), t164086, uint32_t(3)); }); });
return undefined;
}
// function 85048
Value w12020(const Call& c) { (void)c;     const Value t166072 = listOf(c[0]); Value x_73686 = element(t166072, 0.0); Value y_73687 = element(t166072, 1.0); 
return listed({x_73686, add(y_73687, Value(2.0))});
}
// bigdish 85359
Value w12046(const Call& c) { Globals& G = *now_; (void)c;     Value K_73890 = c[0]; Value i_73891 = c[1]; Value T4_73892 = c[2]; 
Value P14_73893 = ({ const Value t166779[] = {K_73890, T4_73892}; call(G.P04_2540, undefined, t166779, uint32_t(2)); }); const Value t166780 = T4_73892; needObject(t166780); Value mat5_73894 = get(t166780, NM(240), SITE(111199)); Value m3_73895 = get(t166780, NM(235), SITE(111200)); Value w_73896 = ({ const Value t166781[] = {listed({Value(238.0), Value(238.0), Value(234.0)})}; call(mat5_73894, undefined, t166781, uint32_t(1)); }); Value g_73897 = ({ const Value t166782[] = {listed({Value(186.0), Value(190.0), Value(190.0)})}; call(mat5_73894, undefined, t166782, uint32_t(1)); }); double a2_73898 = (0.5 + (0.24 * std::sin(num(({ double t166783 = (num(get(K_73890, NM(123), SITE(111201))) * 0.01); add(Value(t166783), get(i_73891, NM(106), SITE(111202))); }))))); const Value t166784 = K_73890; needObject(t166784); Value c2_73899 = get(t166784, NM(128), SITE(111203));
(void)({ const Value t166785 = P14_73893; ({ const Value t166786[] = {Value((-8.0)), Value(0.0), Value(16.0), Value(5.0), ({ const Value t166787[] = {listed({Value(222.0), Value(218.0), Value(206.0)})}; call(mat5_73894, undefined, t166787, uint32_t(1)); })}; invoke(t166785, NM(82), SITE(111204), t166786, uint32_t(5)); }); });
(void)({ const Value t166788 = P14_73893; ({ const Value t166789[] = {Value((-5.0)), Value(1.4), Value(10.0), Value(1.8), ({ const Value t166790[] = {K_73890, Value(0.4)}; call(G.pane3_2237, undefined, t166790, uint32_t(2)); })}; invoke(t166788, NM(82), SITE(111205), t166789, uint32_t(5)); }); });
(void)({ const Value t166791 = P14_73893; ({ const Value t166792[] = {listed({listed({Value((-3.0)), Value(5.0)}), listed({Value((-1.2)), Value(12.0)}), listed({Value(1.2), Value(12.0)}), listed({Value(3.0), Value(5.0)})}), g_73897}; invoke(t166791, NM(245), SITE(111206), t166792, uint32_t(2)); }); });
(void)({ const Value t166793 = c2_73899; invoke(t166793, NM(31), SITE(111207), nullptr, uint32_t(0)); });
(void)({ const Value t166794 = c2_73899; ({ const Value t166795[] = {({ const Value t166796 = P14_73893; ({ const Value t166797[] = {Value(0.0)}; invoke(t166796, NM(83), SITE(111208), t166797, uint32_t(1)); }); }), ({ const Value t166798 = P14_73893; ({ const Value t166799[] = {Value(12.2)}; invoke(t166798, NM(241), SITE(111209), t166799, uint32_t(1)); }); })}; invoke(t166794, NM(180), SITE(111210), t166795, uint32_t(2)); }); });
(void)({ const Value t166800 = c2_73899; ({ const Value t166801[] = {Value((-a2_73898))}; invoke(t166800, NM(553), SITE(111211), t166801, uint32_t(1)); }); });
Value D9_73900 = ({ const Value t166802[] = {K_73890, Value(0.0), Value(0.0), Value((num(m3_73895) * 0.62)), get(T4_73892, NM(48), SITE(111212))}; call(G.pen5_2238, undefined, t166802, uint32_t(5)); });
(void)({ const Value t166803 = D9_73900; ({ const Value t166804[] = {listed({listed({Value((-13.0)), Value(7.0)}), listed({Value((-9.0)), Value(0.0), Value(0.0), Value((-1.4))}), listed({Value(9.0), Value(0.0), Value(13.0), Value(7.0)})}), w_73896}; invoke(t166803, NM(481), SITE(111213), t166804, uint32_t(2)); }); });
(void)({ const Value t166805 = D9_73900; ({ const Value t166806[] = {listed({listed({Value((-13.0)), Value(7.0)}), listed({Value(0.0), Value(9.4), Value(13.0), Value(7.0)}), listed({Value(0.0), Value(4.8), Value((-13.0)), Value(7.0)})}), g_73897}; invoke(t166805, NM(481), SITE(111214), t166806, uint32_t(2)); }); });
(void)({ const Value t166807 = D9_73900; ({ const Value t166808[] = {listed({listed({listed({Value((-7.0)), Value(5.6)}), listed({Value(0.0), Value(13.0)})}), listed({listed({Value(7.0), Value(5.6)}), listed({Value(0.0), Value(13.0)})}), listed({listed({Value(0.0), Value(5.8)}), listed({Value(0.0), Value(13.0)})})}), g_73897, Value(1.2)}; invoke(t166807, NM(246), SITE(111215), t166808, uint32_t(3)); }); });
(void)({ const Value t166809 = D9_73900; ({ const Value t166810[] = {Value(0.0), Value(13.0), Value(0.8), w_73896}; invoke(t166809, NM(231), SITE(111216), t166810, uint32_t(4)); }); });
(void)({ const Value t166811 = D9_73900; ({ const Value t166812[] = {({ const Value t166813 = global(NM(154), SITE(111217)); ({ const Value t166814[] = {made(SHAPE(11), {Value(5.0)}), Value(function(w12047, "", 2, {}, 2))}; invoke(t166813, NM(100), SITE(111218), t166814, uint32_t(2)); }); }), g_73897, Value(1.0)}; invoke(t166811, NM(246), SITE(111219), t166812, uint32_t(3)); }); });
(void)({ const Value t166815 = c2_73899; invoke(t166815, NM(38), SITE(111220), nullptr, uint32_t(0)); });
(void)({ const Value t166816 = P14_73893; ({ const Value t166817[] = {listed({listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(2.2)})}), listed({listed({Value(20.0), Value(0.0)}), listed({Value(20.0), Value(2.2)})}), listed({listed({Value((-20.0)), Value(2.0)}), listed({Value((-10.0)), Value(2.0)})}), listed({listed({Value(10.0), Value(2.0)}), listed({Value(20.0), Value(2.0)})})}), g_73897, Value(1.0)}; invoke(t166816, NM(246), SITE(111221), t166817, uint32_t(3)); }); });
(void)({ const Value t166818[] = {K_73890, P14_73893, listed({listed({Value(0.0), Value(5.0)})}), G.WARM16_2533, Value(1.0), Value(4.0)}; call(G.lampRow_2289, undefined, t166818, uint32_t(6)); });
return undefined;
}
// free 85936
Value w12110(const Call& c) { (void)c;     Value K_74281 = c[0]; Value X_74282 = c[1]; Value w_74283 = c[2]; 
return ({ const Value t167905 = ({ const Value t167901 = K_74281; ({ const Value t167902[] = {X_74282, w_74283}; invoke(t167901, NM(305), SITE(111841), t167902, uint32_t(2)); }); }); !truthy(t167905) ? t167905 : Value(!truthy(({ const Value t167903 = get(K_74281, NM(197), SITE(111842)); ({ const Value t167904[] = {Value(function(w12111, "", 1, {X_74282, w_74283}, 2))}; invoke(t167903, NM(55), SITE(111843), t167904, uint32_t(1)); }); }))); });
}
// N32 86207
Value w12141(const Call& c) { Globals& G = *now_; (void)c;     Value sd_74384 = c[0]; Value k_74385 = c[1]; Value X_74386 = c[2]; Value a2_74387 = c[3]; Value b_74388 = c[4]; Value c2_74389 = c[5]; 
return Value(({ double t168184 = ({ double t168182 = (num(({ const Value t168180[] = {sd_74384, k_74385, Value((num(X_74386) / num(a2_74387)))}; call(G.noise_225, undefined, t168180, uint32_t(3)); })) * 0.6); (t168182 + (num(({ const Value t168181[] = {sd_74384, add(k_74385, Value(40.0)), Value((num(X_74386) / num(b_74388)))}; call(G.noise_225, undefined, t168181, uint32_t(3)); })) * 0.27)); }); (t168184 + (num(({ const Value t168183[] = {sd_74384, add(k_74385, Value(80.0)), Value((num(X_74386) / num(c2_74389)))}; call(G.noise_225, undefined, t168183, uint32_t(3)); })) * 0.13)); }));
}
// beach3 86209
Value w12143(const Call& c) { Globals& G = *now_; (void)c;     Value X_74395 = c[0]; Value z_74396 = c[1]; Value base10_74397 = c[2]; Value k_74398 = c[3]; Value sd_74399 = c[4]; 
Value shore5_74400 = add(({ const Value t168188[] = {sd_74399, X_74395}; call(G.SHORE_2243, undefined, t168188, uint32_t(2)); }), Value(6.0)); Value n3_74401 = ({ const Value t168189[] = {sd_74399, k_74398, X_74395, Value(((num(z_74396) * 0.42) + 230.0)), Value(((num(z_74396) * 0.15) + 70.0)), Value(((num(z_74396) * 0.05) + 22.0))}; call(G.N32_2620, undefined, t168189, uint32_t(6)); });
if (less(z_74396, shore5_74400, 0)) {
return ({ Value t168194 = ({ const Value t168190[] = {Value((num(base10_74397) - 0.6)), ({ const Value t168191[] = {Value(Jmax(2.3, (num(base10_74397) - 3.2))), Value(0.9), ({ const Value t168192[] = {z_74396, Value(58.0), shore5_74400}; call(G.ease_223, undefined, t168192, uint32_t(3)); })}; call(G.mix3_221, undefined, t168191, uint32_t(3)); }), ({ const Value t168193[] = {z_74396, Value(40.0), Value(57.0)}; call(G.ease_223, undefined, t168193, uint32_t(3)); })}; call(G.mix3_221, undefined, t168190, uint32_t(3)); }); add(t168194, Value((0.25 * num(n3_74401)))); });
}
return Value(((less(z_74396, Value(1500.0), 1) && less(({ const Value t168195[] = {sd_74399, k_74398, X_74395, z_74396, Value(0.3)}; call(G.key_2621, undefined, t168195, uint32_t(5)); }), Value(0.0), 1)) ? (2.5 + (0.0004 * num(z_74396))) : (-8.0)));
}
// function 86235
Value w12148(const Call& c) { Globals& G = *now_; (void)c;     Value e_74427 = c[0]; 
return ({ const Value t168218 = ({ const Value t168217[] = {e_74427}; call(G.night6_2616, undefined, t168217, uint32_t(1)); }); !truthy(t168218) ? t168218 : Value(less(get(get(e_74427, NM(120), SITE(112024)), NM(103), SITE(112025)), Value(0.05), 0)); });
}
// drum 87794
Value w12271(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74789 = c[0]; Value w_74790 = c[1]; Value h4_74791 = c[2]; Value sd_74792 = c[3]; 
Value st4_74794 = ({ Value t168755 = G.METAL2_2688; element(t168755, Jmod(num(sd_74792), 3.0)); });
(void)({ const Value t168756 = B12_74789; ({ const Value t168757[] = {listed({listed({Value(((-num(w_74790)) / 2.0)), Value(0.0)}), listed({Value(((-num(w_74790)) / 2.0)), Value((num(h4_74791) - 6.0))}), listed({Value(((-num(w_74790)) * 0.4)), h4_74791, Value(0.0), h4_74791}), listed({Value((num(w_74790) * 0.4)), h4_74791, Value((num(w_74790) / 2.0)), Value((num(h4_74791) - 6.0))}), listed({Value((num(w_74790) / 2.0)), Value(0.0)})}), st4_74794}; invoke(t168756, NM(245), SITE(112433), t168757, uint32_t(2)); }); });
(void)({ const Value t168758 = B12_74789; ({ const Value t168759[] = {Value((((-num(w_74790)) / 2.0) + 0.8)), Value(((num(w_74790) / 2.0) - 0.8)), Value(6.0), Value((num(h4_74791) - 8.0)), Value(2.6), Value(3.9), Value(0.8), Value(0.46), sd_74792, Value(0.66), (less(f12272(4.0, sd_74792), Value(0.3), 0) ? G.TEAL_2683 : G.WARM18_2680)}; invoke(t168758, NM(1603), SITE(112434), t168759, uint32_t(11)); }); });
(void)({ const Value t168760 = B12_74789; ({ const Value t168761[] = {Value(((-num(w_74790)) / 2.0)), Value(0.0), w_74790, Value((num(h4_74791) - 3.0)), Value(0.42)}; invoke(t168760, NM(15), SITE(112435), t168761, uint32_t(5)); }); });
{ double y_74796 = (18.0 + (14.0 * num(f12272(1.0, sd_74792))));
for (; ({ double t168764 = y_74796; (t168764 < (num(h4_74791) - 10.0)); }); (void)(y_74796 = ({ double t168762 = y_74796; (t168762 + (22.0 + (22.0 * num(f12272(double(i32(y_74796) | i32(0.0)), sd_74792))))); }))) {
{
double W8_74797 = (num(w_74790) * (1.24 + (0.3 * num(f12272(double(i32((y_74796 + 3.0)) | i32(0.0)), sd_74792)))));
(void)({ const Value t168765 = B12_74789; ({ const Value t168766[] = {listed({listed({Value(((-W8_74797) / 2.0)), Value(y_74796)}), listed({Value(((-W8_74797) * 0.4)), Value((y_74796 + 3.2))}), listed({Value((W8_74797 * 0.4)), Value((y_74796 + 3.2))}), listed({Value((W8_74797 / 2.0)), Value(y_74796)}), listed({Value((W8_74797 * 0.44)), Value((y_74796 - 1.6))}), listed({Value(((-W8_74797) * 0.44)), Value((y_74796 - 1.6))})}), element(G.STONE3_2687, 2.0)}; invoke(t168765, NM(245), SITE(112436), t168766, uint32_t(2)); }); });
(void)({ const Value t168767 = B12_74789; ({ const Value t168768[] = {Value(((-W8_74797) * 0.42)), Value((y_74796 + 0.7)), Value((W8_74797 * 0.84)), Value(1.3), ({ const Value t168769 = B12_74789; ({ const Value t168770[] = {G.WARM18_2680, Value(0.95), Value(0.3)}; invoke(t168769, NM(101), SITE(112437), t168770, uint32_t(3)); }); }), Value(0.0)}; invoke(t168767, NM(82), SITE(112438), t168768, uint32_t(6)); }); });
if (less(f12272(double(i32(y_74796) | i32(0.0)), sd_74792), Value(0.6), 0)) {
(void)({ const Value t168771 = B12_74789; ({ const Value t168772[] = {Value(((-W8_74797) * 0.4)), Value((y_74796 + 3.1)), Value((W8_74797 * 0.8)), Value(1.7), add(sd_74792, Value(double(i32(y_74796) | i32(0.0))))}; invoke(t168771, NM(71), SITE(112439), t168772, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t168773 = B12_74789; ({ const Value t168774[] = {listed({listed({Value(0.0), h4_74791}), listed({Value(0.0), add(h4_74791, Value(16.0))})}), listed({Value(180.0), Value(188.0), Value(192.0)}), Value(0.5)}; invoke(t168773, NM(48), SITE(112440), t168774, uint32_t(3)); }); });
return undefined;
}
// wash 88463
Value w12355(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75252 = c[0]; 
(void)({ const Value t169758 = E2_75252; ({ const Value t169759[] = {TX(512), Value(0.0), Value(0.0), Value(5.0), Value(2.4)}; invoke(t169758, NM(448), SITE(112850), t169759, uint32_t(5)); }); });
(void)({ const Value t169760[] = {E2_75252, Value(5.0)}; call(G.cloth2_2724, undefined, t169760, uint32_t(2)); });
if (less(get(E2_75252, NM(921), SITE(112851)), Value(0.4), 1)) {
(void)({ const Value t169761 = E2_75252; ({ const Value t169762[] = {Value(1.0), Value(2.9), made(SHAPE(1836), {TX(790), Value((-1.0)), Value(0.0)})}; invoke(t169761, NM(907), SITE(112852), t169762, uint32_t(3)); }); });
}
return undefined;
}
// function 91019
Value w12476(const Call& c) { Globals& G = *now_; (void)c;   const Value tint4_75610 = c.fn->held_()[0];  Value v_75612 = c[0]; Value i_75613 = c[1]; 
return Value((num(v_75612) * num(({ const Value t170488[] = {Value(1.0), Value((num(element(tint4_75610, i_75613)) / 255.0)), Value(0.55)}; call(G.mix3_221, undefined, t170488, uint32_t(3)); }))));
}
// lockHull 91685
Value w12517(const Call& c) { Globals& G = *now_; (void)c;     Value i_75784 = c[0]; Value B12_75785 = c[1]; 
return ({ const Value t170904[] = {B12_75785, Value(12.0), Value(3.2), i_75784}; call(G.ROOF2_2830, undefined, t170904, uint32_t(4)); });
}
// standing 91721
Value w12526(const Call& c) { Globals& G = *now_; (void)c;     Value K_75805 = c[0]; Value X_75806 = c[1]; Value z_75807 = c[2]; Value o_75808 = c[3]; 
return ({ const Value t170925[] = {K_75805, X_75806, z_75807, o_75808}; call(G.who_2907, undefined, t170925, uint32_t(4)); });
}
// function 93101
Value w12614(const Call& c) { (void)c;   const double x_76348 = num(c.fn->held_()[0]); const double w_76350 = num(c.fn->held_()[1]); const double y_76349 = num(c.fn->held_()[2]); const double h4_76351 = num(c.fn->held_()[3]); const double k_76352 = num(c.fn->held_()[4]);  Value u_76353 = c[0]; 
return listed({listed({Value((x_76348 + (num(u_76353) * w_76350))), Value(((y_76349 - h4_76351) - ((num(u_76353) * k_76352) * 0.5)))}), listed({Value((x_76348 + (num(u_76353) * w_76350))), Value(((y_76349 + h4_76351) - ((num(u_76353) * k_76352) * 0.5)))})});
}
// shuttlepad 93143
Value w12620(const Call& c) { Globals& G = *now_; (void)c;     Value K_76380 = c[0]; Value i_76381 = c[1]; Value T4_76382 = c[2]; 
Value P14_76383 = ({ const Value t172627[] = {K_76380, i_76381, T4_76382}; call(G.begin2_2897, undefined, t172627, uint32_t(3)); }); Value mat5_76384 = ({ const Value t172628[] = {K_76380, T4_76382}; call(G.matOf_2914, undefined, t172628, uint32_t(2)); }); const Value t172629 = K_76380; needObject(t172629); Value L3_76385 = get(t172629, NM(171), SITE(114619)); Value c2_76386 = get(t172629, NM(128), SITE(114620)); Value time_76387 = get(t172629, NM(123), SITE(114621)); double C5_76388 = 74.0; double u_76389 = Jmod(num(add(time_76387, Value(Jmod(num(get(i_76381, NM(106), SITE(114622))), C5_76388)))), C5_76388); double y_76390 = (truthy(get(K_76380, NM(523), SITE(114623))) ? 0.0 : ((u_76389 < 14.0) ? (300.0 * Jpow((1.0 - (u_76389 / 14.0)), 2.0)) : ((u_76389 < 52.0) ? 0.0 : ((1.6 * Jpow((u_76389 - 52.0), 2.0)) * 0.6)))); double burn2_76391 = (truthy(get(K_76380, NM(523), SITE(114624))) ? 0.0 : ((u_76389 < 14.0) ? 1.0 : ((u_76389 > 51.0) ? 1.0 : 0.0))); double a2_76392 = ((y_76390 > 0.0) ? (1.0 - num(({ const Value t172630[] = {Value(y_76390), Value(200.0), Value(330.0)}; call(G.ease_223, undefined, t172630, uint32_t(3)); }))) : 1.0);
(void)({ const Value t172631 = P14_76383; ({ const Value t172632[] = {Value((-24.0)), Value(0.0), Value(48.0), Value(2.0), ({ const Value t172633[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(mat5_76384, undefined, t172633, uint32_t(1)); })}; invoke(t172631, NM(82), SITE(114625), t172632, uint32_t(5)); }); });
{ double e_76393 = (-22.0);
for (; (e_76393 <= 22.0); (void)(e_76393 = (e_76393 + 11.0))) {
(void)({ const Value t172635[] = {K_76380, P14_76383, Value(e_76393), Value(2.6), G.AMBER3_2891, Value(((Jmod(({ double t172636 = (num(time_76387) * 1.4); (t172636 + (e_76393 / 11.0)); }), 5.0) < 1.4) ? 0.95 : 0.3))}; call(G.c4_2916, undefined, t172635, uint32_t(6)); });
} }
(void)({ const Value t172637 = P14_76383; ({ const Value t172638[] = {f3353(P14_76383, Value(34.0), 2.6, 1.4, Value(34.0), 6.0), null, Value(0.8)}; invoke(t172637, NM(246), SITE(114626), t172638, uint32_t(3)); }); });
(void)({ const Value t172639[] = {K_76380, P14_76383, Value(34.0), Value(35.0)}; call(G.blinker_2915, undefined, t172639, uint32_t(4)); });
(void)({ const Value t172640 = P14_76383; ({ const Value t172641[] = {Value((-52.0)), Value(0.0), Value(20.0), Value(7.0), ({ const Value t172642[] = {listed({Value(196.0), Value(196.0), Value(190.0)})}; call(mat5_76384, undefined, t172642, uint32_t(1)); })}; invoke(t172640, NM(82), SITE(114627), t172641, uint32_t(5)); }); });
{ double e_76394 = 0.0;
for (; (e_76394 < 4.0); (e_76394 = (e_76394 + 1.0))) {
{
(void)({ const Value t172646 = ({ const Value t172644[] = {K_76380, ({ const Value t172645[] = {get(i_76381, NM(106), SITE(114628)), Value(e_76394)}; call(G.hash_224, undefined, t172645, uint32_t(2)); })}; call(G.pane3_2237, undefined, t172644, uint32_t(2)); }); set(c2_76386, NM(25), t172646, SITE(114629)); t172646; });
(void)({ const Value t172647 = c2_76386; ({ const Value t172648[] = {({ const Value t172649 = P14_76383; ({ const Value t172650[] = {Value(((-49.0) + (e_76394 * 4.4)))}; invoke(t172649, NM(83), SITE(114630), t172650, uint32_t(1)); }); }), ({ const Value t172651 = P14_76383; ({ const Value t172652[] = {Value(5.0)}; invoke(t172651, NM(241), SITE(114631), t172652, uint32_t(1)); }); }), Value((2.4 * num(get(P14_76383, NM(235), SITE(114632))))), Value((2.0 * num(get(P14_76383, NM(235), SITE(114633)))))}; invoke(t172647, NM(44), SITE(114634), t172648, uint32_t(4)); }); });
}
} }
if ((a2_76392 > 0.01)) {
{
Value o_76395 = get(c2_76386, NM(45), SITE(114635));
(void)({ const double t172653 = (num(o_76395) * a2_76392); set(c2_76386, NM(45), Value(t172653), SITE(114636)); t172653; });
(void)({ const Value t172654 = c2_76386; invoke(t172654, NM(31), SITE(114637), nullptr, uint32_t(0)); });
(void)({ const Value t172655 = c2_76386; ({ const Value t172656[] = {Value(0.0), Value(((-y_76390) * num(get(P14_76383, NM(235), SITE(114638)))))}; invoke(t172655, NM(180), SITE(114639), t172656, uint32_t(2)); }); });
if (truthy(burn2_76391)) {
{
double f3_76396 = (10.0 + (3.0 * std::sin((num(time_76387) * 37.0))));
Value g_76397 = ({ const Value t172657 = c2_76386; ({ const Value t172658[] = {Value(0.0), ({ const Value t172659 = P14_76383; ({ const Value t172660[] = {Value(3.0)}; invoke(t172659, NM(241), SITE(114640), t172660, uint32_t(1)); }); }), Value(0.0), ({ const Value t172661 = P14_76383; ({ const Value t172662[] = {Value((3.0 - f3_76396))}; invoke(t172661, NM(241), SITE(114641), t172662, uint32_t(1)); }); })}; invoke(t172657, NM(265), SITE(114642), t172658, uint32_t(4)); }); });
(void)({ const Value t172663 = g_76397; ({ const Value t172664[] = {Value(0.0), ({ const Value t172665 = K_76380; ({ const Value t172666[] = {listed({Value(200.0), Value(224.0), Value(255.0)}), Value(0.9)}; invoke(t172665, NM(233), SITE(114643), t172666, uint32_t(2)); }); })}; invoke(t172663, NM(43), SITE(114644), t172664, uint32_t(2)); }); });
(void)({ const Value t172667 = g_76397; ({ const Value t172668[] = {Value(1.0), ({ const Value t172669 = K_76380; ({ const Value t172670[] = {listed({Value(130.0), Value(170.0), Value(255.0)}), Value(0.0)}; invoke(t172669, NM(233), SITE(114645), t172670, uint32_t(2)); }); })}; invoke(t172667, NM(43), SITE(114646), t172668, uint32_t(2)); }); });
(void)({ const Value t172671 = g_76397; set(c2_76386, NM(25), t172671, SITE(114647)); t172671; });
(void)({ const Value t172672 = c2_76386; invoke(t172672, NM(159), SITE(114648), nullptr, uint32_t(0)); });
(void)({ const Value t172673 = c2_76386; ({ const Value t172674[] = {({ const Value t172675 = P14_76383; ({ const Value t172676[] = {Value((-2.0))}; invoke(t172675, NM(83), SITE(114649), t172676, uint32_t(1)); }); }), ({ const Value t172677 = P14_76383; ({ const Value t172678[] = {Value(4.0)}; invoke(t172677, NM(241), SITE(114650), t172678, uint32_t(1)); }); })}; invoke(t172673, NM(166), SITE(114651), t172674, uint32_t(2)); }); });
(void)({ const Value t172679 = c2_76386; ({ const Value t172680[] = {({ const Value t172681 = P14_76383; ({ const Value t172682[] = {Value(2.0)}; invoke(t172681, NM(83), SITE(114652), t172682, uint32_t(1)); }); }), ({ const Value t172683 = P14_76383; ({ const Value t172684[] = {Value(4.0)}; invoke(t172683, NM(241), SITE(114653), t172684, uint32_t(1)); }); })}; invoke(t172679, NM(165), SITE(114654), t172680, uint32_t(2)); }); });
(void)({ const Value t172685 = c2_76386; ({ const Value t172686[] = {({ const Value t172687 = P14_76383; ({ const Value t172688[] = {Value(0.5)}; invoke(t172687, NM(83), SITE(114655), t172688, uint32_t(1)); }); }), ({ const Value t172689 = P14_76383; ({ const Value t172690[] = {Value((3.0 - f3_76396))}; invoke(t172689, NM(241), SITE(114656), t172690, uint32_t(1)); }); })}; invoke(t172685, NM(165), SITE(114657), t172686, uint32_t(2)); }); });
(void)({ const Value t172691 = c2_76386; ({ const Value t172692[] = {({ const Value t172693 = P14_76383; ({ const Value t172694[] = {Value((-0.5))}; invoke(t172693, NM(83), SITE(114658), t172694, uint32_t(1)); }); }), ({ const Value t172695 = P14_76383; ({ const Value t172696[] = {Value((3.0 - f3_76396))}; invoke(t172695, NM(241), SITE(114659), t172696, uint32_t(1)); }); })}; invoke(t172691, NM(165), SITE(114660), t172692, uint32_t(2)); }); });
(void)({ const Value t172697 = c2_76386; invoke(t172697, NM(161), SITE(114661), nullptr, uint32_t(0)); });
(void)({ const Value t172698[] = {K_76380, ({ const Value t172699 = P14_76383; ({ const Value t172700[] = {Value(0.0)}; invoke(t172699, NM(83), SITE(114662), t172700, uint32_t(1)); }); }), ({ const Value t172701 = P14_76383; ({ const Value t172702[] = {Value(2.0)}; invoke(t172701, NM(241), SITE(114663), t172702, uint32_t(1)); }); }), Value((15.0 * num(get(P14_76383, NM(235), SITE(114664))))), listed({Value(170.0), Value(200.0), Value(255.0)}), Value(0.5)}; call(G.glow2_2239, undefined, t172698, uint32_t(6)); });
}
}
(void)({ const Value t172703 = P14_76383; ({ const Value t172704[] = {listed({listed({listed({Value((-4.0)), Value(6.0)}), listed({Value((-7.0)), Value(2.0)})}), listed({listed({Value(4.0), Value(6.0)}), listed({Value(7.0), Value(2.0)})})}), null, Value(1.2)}; invoke(t172703, NM(246), SITE(114665), t172704, uint32_t(3)); }); });
(void)({ const Value t172705 = P14_76383; ({ const Value t172706[] = {listed({listed({Value((-6.0)), Value(5.0)}), listed({Value((-6.0)), Value(14.0)}), listed({Value((-5.0)), Value(19.0), Value(0.0), Value(20.0)}), listed({Value(5.0), Value(19.0), Value(6.0), Value(14.0)}), listed({Value(6.0), Value(5.0)})}), ({ const Value t172707[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_76384, undefined, t172707, uint32_t(1)); })}; invoke(t172705, NM(481), SITE(114666), t172706, uint32_t(2)); }); });
(void)({ const Value t172708 = P14_76383; ({ const Value t172709[] = {Value((-6.0)), Value(8.0), Value(12.0), Value(1.6), ({ const Value t172710[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(mat5_76384, undefined, t172710, uint32_t(1)); }), Value(false)}; invoke(t172708, NM(82), SITE(114667), t172709, uint32_t(6)); }); });
for (Walk t172711(listed({Value((-3.0)), Value(0.0), Value(3.0)})); t172711.next();) { Value x_76398 = t172711.now();
(void)({ const Value t172712 = P14_76383; ({ const Value t172713[] = {x_76398, Value(13.4), Value(0.8), ({ const Value t172714 = K_76380; ({ const Value t172715[] = {({ const Value t172716 = K_76380; ({ const Value t172717[] = {({ const Value t172718 = mat5_76384; ({ const Value t172719[] = {listed({Value(50.0), Value(60.0), Value(70.0)})}; invoke(t172718, NM(1628), SITE(114668), t172719, uint32_t(1)); }); }), G.WARM21_2886, Value((0.8 * num(get(L3_76385, NM(203), SITE(114669)))))}; invoke(t172716, NM(234), SITE(114670), t172717, uint32_t(3)); }); })}; invoke(t172714, NM(233), SITE(114671), t172715, uint32_t(1)); }); }), Value(true)}; invoke(t172712, NM(231), SITE(114672), t172713, uint32_t(5)); }); });
}
(void)({ const Value t172720 = c2_76386; invoke(t172720, NM(38), SITE(114673), nullptr, uint32_t(0)); });
(void)({ const Value t172721 = o_76395; set(c2_76386, NM(45), t172721, SITE(114674)); t172721; });
}
}
return undefined;
}
// function 93216
Value w12623(const Call& c) { Globals& G = *now_; (void)c;   const double a0_76422 = num(c.fn->held_()[0]); const double cx_76419 = num(c.fn->held_()[1]); const double cy_76420 = num(c.fn->held_()[2]); const double R3_76421 = num(c.fn->held_()[3]);  Value __76424 = c[0]; Value e_76425 = c[1]; 
double a2_76426 = (a0_76422 + ((num(e_76425) * G.TAU52_2885) / 6.0));
return listed({listed({Value(cx_76419), Value(cy_76420)}), listed({Value((cx_76419 + (std::cos(a2_76426) * R3_76421))), Value((cy_76420 + (std::sin(a2_76426) * R3_76421)))})});
}
// yukata 93954
Value w12694(const Call& c) { (void)c;     Value d_76768 = c[0]; 
return Value((less(d_76768, Value(182.0), 1) && less(d_76768, Value(246.0), 0)));
}
// signOn 94805
Value w12768(const Call& c) { Globals& G = *now_; (void)c;     Value K_77205 = c[0]; 
Value t_77206 = ({ const Value t174345[] = {K_77205}; call(G.hourOf_2951, undefined, t174345, uint32_t(1)); });
return Value(((less(t_77206, Value(5.0), 1) && less(t_77206, Value(15.5), 0)) ? 0.35 : ((less(t_77206, Value(2.0), 0) || less(t_77206, Value(15.5), 1)) ? 1.0 : 0.6)));
}
// line3 97026
Value w12845(const Call& c) { Globals& G = *now_; (void)c;     Value K_77613 = c[0]; Value i_77614 = c[1]; Value T4_77615 = c[2]; Value low9_77616 = c[3]; 
Value P14_77617 = ({ const Value t174967[] = {K_77613, T4_77615}; call(G.at6_3069, undefined, t174967, uint32_t(2)); }); Value m3_77618 = get(T4_77615, NM(235), SITE(115807)); const Value t174968 = K_77613; needObject(t174968); Value c2_77619 = get(t174968, NM(128), SITE(115808)); Value L3_77620 = get(t174968, NM(171), SITE(115809)); double H6_77621 = 9.5; double A3_77622 = 1500.0; Value f3_77623 = get(T4_77615, NM(240), SITE(115810)); double P05_77624 = Jmax((-A3_77622), (truthy(get(P14_77617, NM(3071), SITE(115814))) ? 0.0 : ((({ Value t174969 = get(get(K_77613, NM(82), SITE(115811)), NM(7), SITE(115812)); (num(t174969) - num(get(T4_77615, NM(83), SITE(115813)))); }) / num(m3_77618)) - 30.0))); double P1_77625 = Jmin(A3_77622, ((({ Value t174970 = get(K_77613, NM(300), SITE(115815)); (num(t174970) - num(get(T4_77615, NM(83), SITE(115816)))); }) / num(m3_77618)) + 30.0));
if ((P1_77625 > P05_77624)) {
{
(void)({ const Value t174971 = c2_77619; invoke(t174971, NM(159), SITE(115817), nullptr, uint32_t(0)); });
{ double e_77628 = std::floor((P05_77624 / 25.0));
for (; (e_77628 <= (P1_77625 / 25.0)); (e_77628 = (e_77628 + 1.0))) {
(void)({ const Value t174973 = c2_77619; ({ const Value t174974[] = {({ const Value t174975 = P14_77617; ({ const Value t174976[] = {Value(((e_77628 * 25.0) - 1.6))}; invoke(t174975, NM(83), SITE(115818), t174976, uint32_t(1)); }); }), ({ const Value t174977 = P14_77617; ({ const Value t174978[] = {Value((H6_77621 - 1.8))}; invoke(t174977, NM(241), SITE(115819), t174978, uint32_t(1)); }); }), Value((3.2 * num(m3_77618))), Value((((H6_77621 - 1.8) - num(({ const Value t174979[] = {Value((e_77628 * 25.0))}; call(low9_77616, undefined, t174979, uint32_t(1)); }))) * num(m3_77618)))}; invoke(t174973, NM(214), SITE(115820), t174974, uint32_t(4)); }); });
} }
(void)({ const Value t174981 = ({ const Value t174980[] = {listed({Value(158.0), Value(156.0), Value(148.0)})}; call(f3_77623, undefined, t174980, uint32_t(1)); }); set(c2_77619, NM(25), t174981, SITE(115821)); t174981; });
(void)({ const Value t174982 = c2_77619; invoke(t174982, NM(161), SITE(115822), nullptr, uint32_t(0)); });
(void)({ const Value t174983 = P14_77617; ({ const Value t174984[] = {Value(P05_77624), Value((H6_77621 - 1.9)), Value((P1_77625 - P05_77624)), Value(1.9), ({ const Value t174985[] = {listed({Value(184.0), Value(182.0), Value(174.0)})}; call(f3_77623, undefined, t174985, uint32_t(1)); }), Value(false)}; invoke(t174983, NM(82), SITE(115823), t174984, uint32_t(6)); }); });
(void)({ const Value t174986 = P14_77617; ({ const Value t174987[] = {Value(P05_77624), Value(H6_77621), Value((P1_77625 - P05_77624)), Value(1.1), ({ const Value t174988[] = {listed({Value(200.0), Value(198.0), Value(190.0)})}; call(f3_77623, undefined, t174988, uint32_t(1)); }), Value(false)}; invoke(t174986, NM(82), SITE(115824), t174987, uint32_t(6)); }); });
(void)({ const Value t174989 = P14_77617; ({ const Value t174990[] = {listed({listed({listed({Value(P05_77624), Value((H6_77621 + 1.1))}), listed({Value(P1_77625), Value((H6_77621 + 1.1))})}), listed({listed({Value(P05_77624), Value((H6_77621 - 1.9))}), listed({Value(P1_77625), Value((H6_77621 - 1.9))})})}), get(T4_77615, NM(48), SITE(115825)), Value(0.8)}; invoke(t174989, NM(246), SITE(115826), t174990, uint32_t(3)); }); });
Value po_77626 = Value(array());
{ double e_77629 = std::floor((P05_77624 / 50.0));
for (; (e_77629 <= (P1_77625 / 50.0)); (e_77629 = (e_77629 + 1.0))) {
(void)({ const Value t174992 = po_77626; ({ const Value t174993[] = {listed({listed({Value((e_77629 * 50.0)), Value((H6_77621 + 1.0))}), listed({Value((e_77629 * 50.0)), Value((H6_77621 + 7.6))}), listed({Value(((e_77629 * 50.0) + 3.0)), Value((H6_77621 + 7.4))})})}; invoke(t174992, NM(2), SITE(115827), t174993, uint32_t(1)); }); });
} }
(void)({ const Value t174994 = P14_77617; ({ const Value t174995[] = {po_77626, ({ const Value t174996[] = {listed({Value(140.0), Value(144.0), Value(146.0)})}; call(f3_77623, undefined, t174996, uint32_t(1)); }), Value(1.0)}; invoke(t174994, NM(246), SITE(115828), t174995, uint32_t(3)); }); });
(void)({ const Value t174997 = P14_77617; ({ const Value t174998[] = {listed({listed({listed({Value(P05_77624), Value((H6_77621 + 6.6))}), listed({Value(P1_77625), Value((H6_77621 + 6.6))})}), listed({listed({Value(P05_77624), Value((H6_77621 + 7.6))}), listed({Value(P1_77625), Value((H6_77621 + 7.6))})})}), get(T4_77615, NM(48), SITE(115829)), Value(0.5)}; invoke(t174997, NM(246), SITE(115830), t174998, uint32_t(3)); }); });
Value t_77627 = f63(i_77614, get(K_77613, NM(123), SITE(115831)));
if (truthy(t_77627)) {
{
Value d_77630 = get(t_77627, NM(114), SITE(115832)); double x_77631 = ({ Value t174999 = get(t_77627, NM(7), SITE(115833)); (num(t174999) - num(get(i_77614, NM(77), SITE(115834)))); }); Value L__77632 = get(t_77627, NM(58), SITE(115835)); double a2_77633 = (less(d_77630, Value(0.0), 1) ? (x_77631 - num(L__77632)) : x_77631); Value b_77634 = (less(d_77630, Value(0.0), 1) ? Value(x_77631) : add(Value(x_77631), L__77632)); double a1_77635 = Jmax(a2_77633, P05_77624); double b1_77636 = Jmin(num(b_77634), P1_77625);
if ((b1_77636 > a1_77635)) {
{
double N8_77637 = 13.0; Value w_77638 = ({ const Value t175000[] = {listed({Value(240.0), Value(242.0), Value(242.0)})}; call(f3_77623, undefined, t175000, uint32_t(1)); }); Value body3_77639 = listed({listed({Value((a2_77633 + (less(d_77630, Value(0.0), 1) ? 0.0 : N8_77637))), Value((H6_77621 + 4.4))}), listed({Value((num(b_77634) - (less(d_77630, Value(0.0), 1) ? N8_77637 : 0.0))), Value((H6_77621 + 4.4))})});
(void)({ const Value t175001 = c2_77619; invoke(t175001, NM(31), SITE(115836), nullptr, uint32_t(0)); });
(void)({ const Value t175002 = c2_77619; invoke(t175002, NM(159), SITE(115837), nullptr, uint32_t(0)); });
(void)({ const Value t175003 = c2_77619; ({ const Value t175004[] = {({ const Value t175005 = P14_77617; ({ const Value t175006[] = {Value(P05_77624)}; invoke(t175005, NM(83), SITE(115838), t175006, uint32_t(1)); }); }), Value(0.0), Value(((P1_77625 - P05_77624) * num(m3_77618))), Value(9999.0)}; invoke(t175003, NM(214), SITE(115839), t175004, uint32_t(4)); }); });
(void)({ const Value t175007 = c2_77619; invoke(t175007, NM(290), SITE(115840), nullptr, uint32_t(0)); });

(void)({ const Value t175008 = P14_77617; ({ const Value t175009[] = {element(element(body3_77639, 0.0), 0.0), Value((H6_77621 + 0.9)), Value(({ Value t175010 = element(element(body3_77639, 1.0), 0.0); (num(t175010) - num(element(element(body3_77639, 0.0), 0.0))); })), Value(3.5), w_77638, Value(false)}; invoke(t175008, NM(82), SITE(115841), t175009, uint32_t(6)); }); });
(void)f12846((num(b_77634) - N8_77637), 1.0, P14_77617, H6_77621, N8_77637, w_77638);
(void)f12846((a2_77633 + N8_77637), (-1.0), P14_77617, H6_77621, N8_77637, w_77638);
(void)({ const Value t175011 = P14_77617; ({ const Value t175012[] = {Value((a2_77633 + 3.0)), Value((H6_77621 + 1.5)), Value((num(L__77632) - 6.0)), Value(0.5), ({ const Value t175013[] = {listed({Value(32.0), Value(72.0), Value(160.0)})}; call(f3_77623, undefined, t175013, uint32_t(1)); }), Value(false)}; invoke(t175011, NM(82), SITE(115842), t175012, uint32_t(6)); }); });
(void)({ const Value t175014 = c2_77619; invoke(t175014, NM(159), SITE(115843), nullptr, uint32_t(0)); });
{ double q2_77644 = std::floor((a1_77635 / 1.3));
for (; (q2_77644 <= (b1_77636 / 1.3)); (q2_77644 = (q2_77644 + 1.0))) {
{
double X_77645 = (q2_77644 * 1.3);
if ((((X_77645 > (a2_77633 + (N8_77637 * 0.8))) && (X_77645 < (num(b_77634) - (N8_77637 * 0.8)))) && (std::fabs(Jmod((X_77645 - a2_77633), 25.0)) > 2.4))) {
(void)({ const Value t175016 = c2_77619; ({ const Value t175017[] = {({ const Value t175018 = P14_77617; ({ const Value t175019[] = {Value(X_77645)}; invoke(t175018, NM(83), SITE(115844), t175019, uint32_t(1)); }); }), ({ const Value t175020 = P14_77617; ({ const Value t175021[] = {Value((H6_77621 + 3.5))}; invoke(t175020, NM(241), SITE(115845), t175021, uint32_t(1)); }); }), Value((0.75 * num(m3_77618))), Value(Jmax(1.0, (0.75 * num(m3_77618))))}; invoke(t175016, NM(214), SITE(115846), t175017, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t175029 = ({ const Value t175022 = K_77613; ({ const Value t175023[] = {({ const Value t175024 = K_77613; ({ const Value t175025[] = {({ const Value t175026 = L3_77620; ({ const Value t175027[] = {listed({Value(62.0), Value(74.0), Value(88.0)})}; invoke(t175026, NM(267), SITE(115847), t175027, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(216.0)}), ({ const Value t175028[] = {K_77613}; call(G.eve3_2962, undefined, t175028, uint32_t(1)); })}; invoke(t175024, NM(234), SITE(115848), t175025, uint32_t(3)); }); })}; invoke(t175022, NM(233), SITE(115849), t175023, uint32_t(1)); }); }); set(c2_77619, NM(25), t175029, SITE(115850)); t175029; });
(void)({ const Value t175030 = c2_77619; invoke(t175030, NM(161), SITE(115851), nullptr, uint32_t(0)); });
double hx7_77641 = (less(d_77630, Value(0.0), 1) ? (num(b_77634) - 2.0) : (a2_77633 + 2.0));
if (less(({ const Value t175031[] = {K_77613}; call(G.eve3_2962, undefined, t175031, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t175032[] = {K_77613, ({ const Value t175033 = P14_77617; ({ const Value t175034[] = {Value(hx7_77641)}; invoke(t175033, NM(83), SITE(115852), t175034, uint32_t(1)); }); }), ({ const Value t175035 = P14_77617; ({ const Value t175036[] = {Value((H6_77621 + 1.7))}; invoke(t175035, NM(241), SITE(115853), t175036, uint32_t(1)); }); }), Value((9.0 * num(m3_77618))), listed({Value(255.0), Value(250.0), Value(230.0)}), Value((0.5 * num(({ const Value t175037[] = {K_77613}; call(G.eve3_2962, undefined, t175037, uint32_t(1)); }))))}; call(G.glow2_2239, undefined, t175032, uint32_t(6)); });
}
(void)({ const Value t175038 = c2_77619; invoke(t175038, NM(38), SITE(115854), nullptr, uint32_t(0)); });
}
}
}
}
}
}
for (Walk t175039(listed({Value((-1.0)), Value(1.0)})); t175039.next();) { Value e_77646 = t175039.now();
if ((({ Value t175043 = ({ const Value t175040 = P14_77617; ({ const Value t175041[] = {Value((num(e_77646) * A3_77622))}; invoke(t175040, NM(83), SITE(115855), t175041, uint32_t(1)); }); }); less(t175043, Value(({ Value t175042 = get(get(K_77613, NM(82), SITE(115856)), NM(7), SITE(115857)); (num(t175042) - (90.0 * num(m3_77618))); })), 1); }) && ({ Value t175047 = ({ const Value t175044 = P14_77617; ({ const Value t175045[] = {Value((num(e_77646) * A3_77622))}; invoke(t175044, NM(83), SITE(115858), t175045, uint32_t(1)); }); }); less(t175047, ({ Value t175046 = get(K_77613, NM(300), SITE(115859)); add(t175046, Value((90.0 * num(m3_77618)))); }), 0); }))) {
{
double y02_77647 = ({ Value t175050 = ({ const Value t175048[] = {Value(((num(e_77646) * A3_77622) - 60.0))}; call(low9_77616, undefined, t175048, uint32_t(1)); }); Jmin(Jmin((-14.0), num(t175050)), num(({ const Value t175049[] = {Value(((num(e_77646) * A3_77622) + 60.0))}; call(low9_77616, undefined, t175049, uint32_t(1)); }))); });
(void)({ const Value t175051 = P14_77617; ({ const Value t175052[] = {listed({listed({Value(((num(e_77646) * A3_77622) - 60.0)), Value(y02_77647)}), listed({Value(((num(e_77646) * A3_77622) - 46.0)), Value(14.0), Value(((num(e_77646) * A3_77622) - 20.0)), Value(22.0)}), listed({Value((num(e_77646) * A3_77622)), Value(30.0), Value(((num(e_77646) * A3_77622) + 24.0)), Value(21.0)}), listed({Value(((num(e_77646) * A3_77622) + 50.0)), Value(14.0), Value(((num(e_77646) * A3_77622) + 62.0)), Value(y02_77647)})}), ({ const Value t175053[] = {listed({Value(73.0), Value(89.0), Value(57.0)})}; call(f3_77623, undefined, t175053, uint32_t(1)); })}; invoke(t175051, NM(481), SITE(115860), t175052, uint32_t(2)); }); });
(void)({ const Value t175054 = P14_77617; ({ const Value t175055[] = {listed({listed({Value((({ double t175056 = (num(e_77646) * A3_77622); (t175056 - (num(e_77646) * 34.0)); }) - 5.0)), Value((H6_77621 - 0.5))}), listed({Value((({ double t175057 = (num(e_77646) * A3_77622); (t175057 - (num(e_77646) * 34.0)); }) - 5.0)), Value((H6_77621 + 5.0))}), listed({Value(({ double t175058 = (num(e_77646) * A3_77622); (t175058 - (num(e_77646) * 34.0)); })), Value((H6_77621 + 7.4))}), listed({Value((({ double t175059 = (num(e_77646) * A3_77622); (t175059 - (num(e_77646) * 34.0)); }) + 5.0)), Value((H6_77621 + 5.0))}), listed({Value((({ double t175060 = (num(e_77646) * A3_77622); (t175060 - (num(e_77646) * 34.0)); }) + 5.0)), Value((H6_77621 - 0.5))})}), ({ const Value t175061[] = {listed({Value(176.0), Value(174.0), Value(166.0)})}; call(f3_77623, undefined, t175061, uint32_t(1)); })}; invoke(t175054, NM(245), SITE(115861), t175055, uint32_t(2)); }); });
{ double k_77648 = 0.0;
for (; (k_77648 < 16.0); (k_77648 = (k_77648 + 1.0))) {
(void)({ const Value t175063[] = {K_77613, P14_77617, Value(({ double t175064 = ((num(e_77646) * A3_77622) - 54.0); (t175064 + (k_77648 * 7.2)); })), Value((15.0 + (7.0 * num(({ const Value t175065 = T4_77615; ({ const Value t175066[] = {Value((50.0 + k_77648))}; invoke(t175065, NM(126), SITE(115862), t175066, uint32_t(1)); }); }))))), (truthy(Jmod(k_77648, 3.0)) ? TX(2330) : TX(8537)), ({ const Value t175067[] = {({ Value t175068 = get(i_77614, NM(106), SITE(115863)); add(t175068, Value(k_77648)); }), Value(6.0)}; call(G.mod2_3016, undefined, t175067, uint32_t(2)); }), null, Value((2.0 + (16.0 * std::sin((((k_77648 + 0.5) / 16.0) * M_PI)))))}; call(G.grow2_3003, undefined, t175063, uint32_t(8)); });
} }
}
}
}
return undefined;
}
// fishharbour 97538
Value w12891(const Call& c) { Globals& G = *now_; (void)c;     Value K_77995 = c[0]; Value i_77996 = c[1]; Value T4_77997 = c[2]; 
Value y02_77998 = ({ const Value t176109 = K_77995; ({ const Value t176110[] = {Value(0.0), get(i_77996, NM(108), SITE(116408))}; invoke(t176109, NM(297), SITE(116409), t176110, uint32_t(2)); }); }); Value P14_77999 = ({ const Value t176111[] = {K_77995, get(T4_77997, NM(83), SITE(116410)), y02_77998, get(T4_77997, NM(235), SITE(116411)), get(T4_77997, NM(48), SITE(116412))}; call(G.pen6_2953, undefined, t176111, uint32_t(5)); }); Value f3_78000 = ({ const Value t176112[] = {K_77995}; call(G.near6_2235, undefined, t176112, uint32_t(1)); }); Value s2_78001 = get(i_77996, NM(106), SITE(116413));
(void)({ const Value t176113 = P14_77999; ({ const Value t176114[] = {Value((-60.0)), Value((-0.6)), Value(120.0), Value(3.0), ({ const Value t176115[] = {listed({Value(178.0), Value(174.0), Value(162.0)})}; call(f3_78000, undefined, t176115, uint32_t(1)); })}; invoke(t176113, NM(82), SITE(116414), t176114, uint32_t(5)); }); });
{ double e_78002 = 0.0;
for (; (e_78002 < 24.0); (e_78002 = (e_78002 + 1.0))) {
(void)({ const Value t176117[] = {P14_77999, Value((((-60.0) + (e_78002 * 2.6)) - 2.0)), Value(((-0.2) + (0.5 * double(i32(e_78002) & i32(1.0))))), ({ const Value t176118[] = {listed({Value(164.0), Value(162.0), Value(152.0)})}; call(f3_78000, undefined, t176118, uint32_t(1)); })}; call(G.tetra_3090, undefined, t176117, uint32_t(4)); });
} }
(void)({ const Value t176119 = P14_77999; ({ const Value t176120[] = {Value(48.0), Value(2.2), Value(2.2), Value(6.0), ({ const Value t176121[] = {listed({Value(226.0), Value(70.0), Value(56.0)})}; call(f3_78000, undefined, t176121, uint32_t(1)); })}; invoke(t176119, NM(82), SITE(116415), t176120, uint32_t(5)); }); });
(void)({ const Value t176122 = P14_77999; ({ const Value t176123[] = {Value(49.1), Value(8.6), Value(0.8), ({ const Value t176124 = K_77995; ({ const Value t176125[] = {({ const Value t176126 = K_77995; ({ const Value t176127[] = {({ const Value t176128 = get(K_77995, NM(171), SITE(116416)); ({ const Value t176129[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; invoke(t176128, NM(267), SITE(116417), t176129, uint32_t(1)); }); }), G.RED15_2946, Value(({ Value t176131 = ({ const Value t176130[] = {K_77995}; call(G.eve3_2962, undefined, t176130, uint32_t(1)); }); (num(t176131) * ((std::sin((num(get(K_77995, NM(123), SITE(116418))) * 1.4)) > 0.2) ? 1.0 : 0.1)); }))}; invoke(t176126, NM(234), SITE(116419), t176127, uint32_t(3)); }); })}; invoke(t176124, NM(233), SITE(116420), t176125, uint32_t(1)); }); })}; invoke(t176122, NM(231), SITE(116421), t176123, uint32_t(4)); }); });
if ((less(({ const Value t176132[] = {K_77995}; call(G.eve3_2962, undefined, t176132, uint32_t(1)); }), Value(0.1), 1) && (std::sin((num(get(K_77995, NM(123), SITE(116422))) * 1.4)) > 0.2))) {
(void)({ const Value t176133[] = {K_77995, ({ const Value t176134 = P14_77999; ({ const Value t176135[] = {Value(49.0)}; invoke(t176134, NM(83), SITE(116423), t176135, uint32_t(1)); }); }), ({ const Value t176136 = P14_77999; ({ const Value t176137[] = {Value(8.6)}; invoke(t176136, NM(241), SITE(116424), t176137, uint32_t(1)); }); }), Value((8.0 * num(get(P14_77999, NM(235), SITE(116425))))), G.RED15_2946, Value(0.5)}; call(G.glow2_2239, undefined, t176133, uint32_t(6)); });
}
{ double e_78003 = 0.0;
for (; (e_78003 < 6.0); (e_78003 = (e_78003 + 1.0))) {
{
double z_78004 = ({ double t176139 = (num(get(i_77996, NM(108), SITE(116426))) - 7.0); (t176139 - (2.0 * double(i32(e_78003) & i32(1.0)))); }); double m3_78005 = ({ Value t176140 = get(K_77995, NM(181), SITE(116427)); (num(t176140) / num(add(Value(z_78004), get(K_77995, NM(285), SITE(116428))))); }); Value Q2_78006 = ({ const Value t176141[] = {K_77995, ({ const Value t176142 = K_77995; ({ const Value t176143[] = {Value(({ double t176147 = ({ double t176144 = (num(get(i_77996, NM(77), SITE(116429))) - 36.0); (t176144 + (e_78003 * 13.0)); }); (t176147 + (3.0 * num(({ const Value t176145 = T4_77997; ({ const Value t176146[] = {Value(e_78003)}; invoke(t176145, NM(126), SITE(116430), t176146, uint32_t(1)); }); })))); })), Value(z_78004)}; invoke(t176142, NM(296), SITE(116431), t176143, uint32_t(2)); }); }), Value(({ Value t176151 = ({ const Value t176148 = K_77995; ({ const Value t176149[] = {Value(0.0), Value(z_78004)}; invoke(t176148, NM(297), SITE(116432), t176149, uint32_t(2)); }); }); (num(t176151) - ((0.1 * std::sin(({ double t176150 = (num(get(K_77995, NM(123), SITE(116433))) * 0.8); (t176150 + e_78003); }))) * m3_78005)); })), Value(m3_78005), get(T4_77997, NM(48), SITE(116434)), Value((truthy(double(i32(e_78003) & i32(1.0))) ? 1.0 : (-1.0)))}; call(G.pen6_2953, undefined, t176141, uint32_t(6)); });
(void)({ const Value t176152[] = {K_77995, Q2_78006, add(Value(e_78003), s2_78001), f3_78000}; call(G.boat3_3089, undefined, t176152, uint32_t(4)); });
}
} }
(void)({ const Value t176153 = P14_77999; ({ const Value t176154[] = {listed({listed({listed({Value((-50.0)), Value(2.0)}), listed({Value((-50.0)), Value(10.0)}), listed({Value((-44.0)), Value(13.0)})})}), ({ const Value t176155[] = {listed({Value(210.0), Value(150.0), Value(50.0)})}; call(f3_78000, undefined, t176155, uint32_t(1)); }), Value(1.8)}; invoke(t176153, NM(246), SITE(116435), t176154, uint32_t(3)); }); });
return undefined;
}
// function 97681
Value w12903(const Call& c) { Globals& G = *now_; (void)c;     Value __78100 = c[0]; Value e_78101 = c[1]; 
return listed({Value((27.0 * std::cos(((num(e_78101) * G.TAU53_2941) / 28.0)))), Value(((-1.0) + (1.15 * std::sin(((num(e_78101) * G.TAU53_2941) / 28.0)))))});
}
// policebox 98674
Value w13007(const Call& c) { Globals& G = *now_; (void)c;     Value K_78761 = c[0]; Value q2_78762 = c[1]; Value T4_78763 = c[2]; 
Value P14_78764 = ({ const Value t178285[] = {K_78761, T4_78763}; call(G.at7_3108, undefined, t178285, uint32_t(2)); }); Value f3_78765 = ({ const Value t178286[] = {K_78761}; call(G.near6_2235, undefined, t178286, uint32_t(1)); }); const Value t178287 = K_78761; needObject(t178287); Value L3_78766 = get(t178287, NM(171), SITE(117611));
(void)({ const Value t178288 = T4_78763; ({ const Value t178289[] = {get(T4_78763, NM(7), SITE(117612)), get(T4_78763, NM(8), SITE(117613)), Value(2.2)}; invoke(t178288, NM(315), SITE(117614), t178289, uint32_t(3)); }); });
(void)({ const Value t178290 = P14_78764; ({ const Value t178291[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(3.0), ({ const Value t178292[] = {listed({Value(214.0), Value(208.0), Value(194.0)})}; call(f3_78765, undefined, t178292, uint32_t(1)); })}; invoke(t178290, NM(82), SITE(117615), t178291, uint32_t(5)); }); });
(void)({ const Value t178293 = P14_78764; ({ const Value t178294[] = {Value((-0.4)), Value(0.0), Value(1.2), Value(2.2), ({ const Value t178295 = K_78761; ({ const Value t178296[] = {({ const Value t178297 = K_78761; ({ const Value t178298[] = {({ const Value t178299 = L3_78766; ({ const Value t178300[] = {listed({Value(116.0), Value(130.0), Value(138.0)})}; invoke(t178299, NM(267), SITE(117616), t178300, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(224.0)}), Value((0.3 + (0.6 * num(({ const Value t178301[] = {K_78761}; call(G.eve3_2962, undefined, t178301, uint32_t(1)); })))))}; invoke(t178297, NM(234), SITE(117617), t178298, uint32_t(3)); }); })}; invoke(t178295, NM(233), SITE(117618), t178296, uint32_t(1)); }); })}; invoke(t178293, NM(82), SITE(117619), t178294, uint32_t(5)); }); });
(void)({ const Value t178302 = P14_78764; ({ const Value t178303[] = {Value(1.0), Value(1.0), Value(0.8), Value(1.0), ({ const Value t178304 = K_78761; ({ const Value t178305[] = {({ const Value t178306 = K_78761; ({ const Value t178307[] = {({ const Value t178308 = L3_78766; ({ const Value t178309[] = {listed({Value(116.0), Value(130.0), Value(138.0)})}; invoke(t178308, NM(267), SITE(117620), t178309, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(224.0)}), Value((0.3 + (0.6 * num(({ const Value t178310[] = {K_78761}; call(G.eve3_2962, undefined, t178310, uint32_t(1)); })))))}; invoke(t178306, NM(234), SITE(117621), t178307, uint32_t(3)); }); })}; invoke(t178304, NM(233), SITE(117622), t178305, uint32_t(1)); }); })}; invoke(t178302, NM(82), SITE(117623), t178303, uint32_t(5)); }); });
(void)({ const Value t178311 = P14_78764; ({ const Value t178312[] = {Value((-2.2)), Value(2.95), Value(4.4), Value(0.3), ({ const Value t178313[] = {listed({Value(110.0), Value(114.0), Value(118.0)})}; call(f3_78765, undefined, t178313, uint32_t(1)); })}; invoke(t178311, NM(82), SITE(117624), t178312, uint32_t(5)); }); });
(void)({ const Value t178314 = P14_78764; ({ const Value t178315[] = {Value((-1.9)), Value(2.3), Value(1.4), Value(0.5), ({ const Value t178316[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_78765, undefined, t178316, uint32_t(1)); })}; invoke(t178314, NM(82), SITE(117625), t178315, uint32_t(5)); }); });
(void)({ const Value t178317 = P14_78764; ({ const Value t178318[] = {TX(8649), Value((-1.2)), Value(2.42), Value(0.34), ({ const Value t178319[] = {listed({Value(40.0), Value(44.0), Value(60.0)})}; call(f3_78765, undefined, t178319, uint32_t(1)); })}; invoke(t178317, NM(37), SITE(117626), t178318, uint32_t(5)); }); });
(void)({ const Value t178320 = P14_78764; ({ const Value t178321[] = {TX(8650), Value((-1.2)), Value(1.9), Value(0.2), ({ const Value t178322[] = {listed({Value(60.0), Value(64.0), Value(76.0)})}; call(f3_78765, undefined, t178322, uint32_t(1)); })}; invoke(t178320, NM(37), SITE(117627), t178321, uint32_t(5)); }); });
(void)({ const Value t178323 = P14_78764; ({ const Value t178324[] = {Value(0.2), Value(2.66), Value(0.15), ({ const Value t178325 = K_78761; ({ const Value t178326[] = {({ const Value t178327 = K_78761; ({ const Value t178328[] = {({ const Value t178329 = L3_78766; ({ const Value t178330[] = {listed({Value(206.0), Value(50.0), Value(44.0)})}; invoke(t178329, NM(267), SITE(117628), t178330, uint32_t(1)); }); }), G.RED15_2946, Value((0.4 + (0.6 * num(({ const Value t178331[] = {K_78761}; call(G.eve3_2962, undefined, t178331, uint32_t(1)); })))))}; invoke(t178327, NM(234), SITE(117629), t178328, uint32_t(3)); }); })}; invoke(t178325, NM(233), SITE(117630), t178326, uint32_t(1)); }); })}; invoke(t178323, NM(231), SITE(117631), t178324, uint32_t(4)); }); });
(void)({ const Value t178332[] = {K_78761, ({ const Value t178333 = P14_78764; ({ const Value t178334[] = {Value(0.2)}; invoke(t178333, NM(83), SITE(117632), t178334, uint32_t(1)); }); }), ({ const Value t178335 = P14_78764; ({ const Value t178336[] = {Value(2.66)}; invoke(t178335, NM(241), SITE(117633), t178336, uint32_t(1)); }); }), Value((1.6 * num(get(P14_78764, NM(235), SITE(117634))))), G.RED15_2946, Value((0.15 + (0.5 * num(({ const Value t178337[] = {K_78761}; call(G.eve3_2962, undefined, t178337, uint32_t(1)); })))))}; call(G.glow2_2239, undefined, t178332, uint32_t(6)); });
if (less(({ const Value t178338[] = {K_78761}; call(G.hourOf_2951, undefined, t178338, uint32_t(1)); }), Value(7.0), 1)) {
(void)({ const Value t178339 = K_78761; ({ const Value t178340[] = {Value((num(get(q2_78762, NM(77), SITE(117635))) - 1.1)), Value((num(get(q2_78762, NM(108), SITE(117636))) - 0.3)), ({ Obj* t178341 = object(5); copyInto(t178341, ({ const Value t178342 = K_78761; ({ const Value t178343[] = {get(q2_78762, NM(110), SITE(117637))}; invoke(t178342, NM(353), SITE(117638), t178343, uint32_t(1)); }); })); t178341->put(NM(130), TX(8651)); t178341->put(NM(131), TX(8652)); t178341->put(NM(143), Value(1.0)); t178341->put(NM(144), TX(8652)); Value{t178341}; })}; invoke(t178339, NM(125), SITE(117639), t178340, uint32_t(3)); }); });
}
(void)({ const Value t178344 = P14_78764; ({ const Value t178345[] = {Value(2.4), Value(0.0), Value(0.9), Value(0.9), ({ const Value t178346[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_78765, undefined, t178346, uint32_t(1)); })}; invoke(t178344, NM(82), SITE(117640), t178345, uint32_t(5)); }); });
return undefined;
}
// road5 99413
Value w13084(const Call& c) { Globals& G = *now_; (void)c;     Value K_79235 = c[0]; Value o_79236 = c[1]; 
(void)({ const Value t179679[] = {K_79235, o_79236}; call(G.centre_6548, undefined, t179679, uint32_t(2)); });
(void)f3519(K_79235, o_79236);
(void)f3528(K_79235);
return undefined;
}
// reset 100348
Value w13140(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_79396 = c[0]; 
(void)({ const Value t179822 = construct(global(NM(396), SITE(118420)), nullptr, uint32_t(0)); set(self, NM(2502), t179822, SITE(118421)); t179822; });
(void)({ const double t179824 = ({ double t179823 = std::floor((num(s2_79396) / G.STEP9_3185)); (t179823 * G.STEP9_3185); }); set(self, NM(98), Value(t179824), SITE(118422)); t179824; });
Value a2_79397 = ({ const Value t179825 = self; ({ const Value t179826[] = {get(self, NM(98), SITE(118423))}; invoke(t179825, NM(3077), SITE(118424), t179826, uint32_t(1)); }); });
(void)({ const double t179827 = 1.0; set(self, NM(115), Value(t179827), SITE(118425)); t179827; });
(void)({ const double t179828 = 0.0; set(self, NM(235), Value(t179828), SITE(118426)); t179828; });
(void)({ const double t179829 = G.BLOCK2_3186; set(self, NM(112), Value(t179829), SITE(118427)); t179829; });
double N8_79398 = (G.BLOCK2_3186 * 2.0);
(void)({ const Value t179831 = ({ const Value t179830[] = {Value(N8_79398)}; construct(global(NM(424), SITE(118428)), t179830, uint32_t(1)); }); set(self, NM(83), t179831, SITE(118429)); t179831; });
(void)({ const Value t179833 = ({ const Value t179832[] = {Value(N8_79398)}; construct(global(NM(424), SITE(118430)), t179832, uint32_t(1)); }); set(self, NM(620), t179833, SITE(118431)); t179833; });
(void)({ const Value t179835 = ({ const Value t179834[] = {Value(N8_79398)}; construct(global(NM(424), SITE(118432)), t179834, uint32_t(1)); }); set(self, NM(1383), t179835, SITE(118433)); t179835; });
(void)({ const Value t179837 = ({ const Value t179836[] = {Value(N8_79398)}; construct(global(NM(424), SITE(118434)), t179836, uint32_t(1)); }); set(self, NM(986), t179837, SITE(118435)); t179837; });
(void)({ Value t179839 = get(self, NM(1383), SITE(118436)); ({ const Value t179838 = a2_79397; put(t179839, get(self, NM(112), SITE(118437)), t179838); t179838; }); });
return undefined;
}
// function 101603
Value w13255(const Call& c) { (void)c;   const double k_79981 = num(c.fn->held_()[0]);  Value v_79982 = c[0]; 
return Value(Jmin(255.0, (num(v_79982) * k_79981)));
}
// conc 103489
Value w13361(const Call& c) { Globals& G = *now_; (void)c;     Value K_80700 = c[0]; Value a2_80701 = c[1]; Value b_80702 = c[2]; 
{ Value X_80703 = a2_80701;
for (; ({ Value t182054 = X_80703; less(t182054, Value((num(b_80702) - 0.1)), 0); }); (void)(X_80703 = add(X_80703, Value(10.0)))) {
{
double i_80704 = Jround((num(X_80703) / 10.0)); Value p_80705 = ((less(X_80703, Value(140.0), 0) || (std::fabs(({ Value t182055 = X_80703; (num(t182055) - num(get(K_80700, NM(283), SITE(119809)))); })) < 90.0)) ? Value(double(i32(i_80704) & i32(1.0))) : Value((Jmod(i_80704, 5.0) == 0.0))); Value c2_80706 = (truthy(p_80705) ? ({ const Value t182056[] = {({ Value t182058 = listed({listed({Value(150.0), Value(54.0), Value(46.0)}), listed({Value(52.0), Value(84.0), Value(118.0)}), listed({Value(186.0), Value(150.0), Value(72.0)}), listed({Value(70.0), Value(104.0), Value(80.0)}), listed({Value(206.0), Value(204.0), Value(194.0)})}); element(t182058, double(i32((num(({ const Value t182057[] = {Value(77.0), Value(i_80704), add(get(K_80700, NM(77), SITE(119810)), Value(2.0))}; call(G.hash_224, undefined, t182057, uint32_t(3)); })) * 5.0)) | i32(0.0))); }), Value(0.92)}; call(G.dim6_3304, undefined, t182056, uint32_t(2)); }) : ({ const Value t182059[] = {listed({Value(166.0), Value(166.0), Value(160.0)}), Value(0.92)}; call(G.dim6_3304, undefined, t182059, uint32_t(2)); }));
(void)({ const Value t182060 = K_80700; ({ const Value t182061[] = {X_80703, Value(Jmin(num(b_80702), num(add(X_80703, Value(10.0))))), Value(0.0), Value(0.16), Value(0.0), ({ const Value t182062[] = {listed({Value(166.0), Value(166.0), Value(160.0)}), Value(0.55)}; call(G.dim6_3304, undefined, t182062, uint32_t(2)); })}; invoke(t182060, NM(341), SITE(119811), t182061, uint32_t(6)); }); });
(void)({ const Value t182063 = K_80700; ({ const Value t182064[] = {X_80703, Value(Jmin(num(b_80702), num(add(X_80703, Value(10.0))))), Value(0.16), Value(0.92), Value(0.0), c2_80706}; invoke(t182063, NM(341), SITE(119812), t182064, uint32_t(6)); }); });
(void)({ const Value t182065 = K_80700; ({ const Value t182066[] = {X_80703, Value(Jmin(num(b_80702), num(add(X_80703, Value(10.0))))), Value(0.0), Value(0.32), Value(0.92), Value(0.92), ({ const Value t182067[] = {listed({Value(166.0), Value(166.0), Value(160.0)}), Value(1.12)}; call(G.dim6_3304, undefined, t182067, uint32_t(2)); })}; invoke(t182065, NM(418), SITE(119813), t182066, uint32_t(7)); }); });
(void)({ const Value t182068 = K_80700; ({ const Value t182069[] = {X_80703, Value(Jmin(num(b_80702), num(add(X_80703, Value(10.0))))), Value(0.0), Value(0.92), Value(0.32), ({ const Value t182070[] = {listed({Value(166.0), Value(166.0), Value(160.0)}), Value(0.6)}; call(G.dim6_3304, undefined, t182070, uint32_t(2)); })}; invoke(t182068, NM(341), SITE(119814), t182069, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 105553
Value w13490(const Call& c) { (void)c;   const Value c2_81346 = c.fn->held_()[0];  Value q2_81352 = c[0]; Value i_81353 = c[1]; 
return (truthy(i_81353) ? ({ const Value t183955 = c2_81346; ({ Arr* t183956 = array(1); spread(t183956, q2_81352); const Value t183956r = invoke(t183955, NM(165), SITE(120822), t183956->a, uint32_t(t183956->n)); keep(t183956); t183956r; }); }) : ({ const Value t183957 = c2_81346; ({ Arr* t183958 = array(1); spread(t183958, q2_81352); const Value t183958r = invoke(t183957, NM(166), SITE(120823), t183958->a, uint32_t(t183958->n)); keep(t183958); t183958r; }); }));
}
// MOUTH 105959
Value w13557(const Call& c) { (void)c;   Box* _Moon_81521 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value f3_81708 = c[0]; Value t184514 = c[1]; if (t184514.undef()) t184514 = Value(24.0); Value n3_81709 = t184514; 
Value l_81710 = listed({listed({Value((-8.3)), Value((-0.02))})});
{ double j_81711 = 0.0;
for (; less(Value(j_81711), n3_81709, 2); (j_81711 = (j_81711 + 1.0))) {
(void)({ const Value t184516 = l_81710; ({ const Value t184517[] = {({ const Value t184518 = _Moon_81521->v; ({ const Value t184519[] = {f3_81708, Value((j_81711 / num(n3_81709)))}; invoke(t184518, NM(3136), SITE(121284), t184519, uint32_t(2)); }); })}; invoke(t184516, NM(2), SITE(121285), t184517, uint32_t(1)); }); });
} }
(void)({ const Value t184520 = l_81710; ({ const Value t184521[] = {listed({add(get(f3_81708, NM(1675), SITE(121286)), Value(1.4)), Value((-0.02))})}; invoke(t184520, NM(2), SITE(121287), t184521, uint32_t(1)); }); });
return l_81710;
}
// own 106153
Value w13602(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_81965 = c[0]; Value q2_81966 = c[1]; Value l_81967 = c[2]; Value a2_81968 = c[3]; Value b_81969 = c[4]; Value u3_81970 = c[5]; 
(void)({ const Value t184959 = u3_81970; set(self, NM(3139), t184959, SITE(121450)); t184959; });
bool hall5_81971 = ({ Value t184960 = get(q2_81966, NM(95), SITE(121451)); !equal(t184960, ({ 0.0; undefined; })); }); Value sum5_81972 = (hall5_81971 ? ({ Value t184961 = get(q2_81966, NM(95), SITE(121452)); add(t184961, get(q2_81966, NM(96), SITE(121453))); }) : Value((2.0 * num(get(q2_81966, NM(1056), SITE(121454))))));
for (Walk t184962(listed({Value((-1.0)), Value(1.0)})); t184962.next();) { Value side7_81973 = t184962.now();
{
Value Q2_81974 = ({ const Value t184963[] = {get(self, NM(4), SITE(121455)), q2_81966, side7_81973}; call(G.place32_2779, undefined, t184963, uint32_t(3)); }); Value hits2_81975 = Value(array());
(void)({ Value t184964 = get(self, NM(4), SITE(121456)); Value t184965 = (less(side7_81973, Value(0.0), 0) ? a2_81968 : Value((num(sum5_81972) - num(b_81969)))); Value t184966 = (less(side7_81973, Value(0.0), 0) ? b_81969 : Value((num(sum5_81972) - num(a2_81968)))); f3223(t184964, Q2_81974, t184965, t184966, Value(function(w13603, "", 2, {hits2_81975}, 2)), undefined); });
for (Walk t184967(hits2_81975); t184967.next();) { const Value t184968 = listOf(t184967.now()); Value what_81978 = element(t184968, 0.0); Value e_81979 = element(t184968, 1.0);
(void)({ Value t184970; t184970 = ({ const Value t184971 = self; const Value t184972 = element(t184971, what_81978); if (t184972.none()) goto L184969; ({ const Value t184973[] = {k_81965, (hall5_81971 ? q2_81966 : made(SHAPE(1972), {Value((num(({ const Value t184974 = Q2_81974; ({ const Value t184975[] = {get(e_81979, NM(108), SITE(121457))}; invoke(t184974, NM(95), SITE(121458), t184975, uint32_t(1)); }); })) - 8.0)), add(({ const Value t184976 = Q2_81974; ({ const Value t184977[] = {get(e_81979, NM(108), SITE(121459))}; invoke(t184976, NM(96), SITE(121460), t184977, uint32_t(1)); }); }), Value(8.0)), Value(0.0)})), Q2_81974, l_81967, e_81979, a2_81968, b_81969}; call(t184972, t184971, t184973, uint32_t(7)); }); }); L184969: t184970; });
}
}
}
return undefined;
}
// function 106217
Value w13619(const Call& c) { Globals& G = *now_; (void)c;   const Value S03_81991 = c.fn->held_()[0]; const Value S110_81992 = c.fn->held_()[1]; const Value F6_81984 = c.fn->held_()[2]; const Value r0_81999 = c.fn->held_()[3]; const Value L3_81983 = c.fn->held_()[4]; const Value pt_81985 = c.fn->held_()[5]; const double l0_81998 = num(c.fn->held_()[6]); const double H6_81995 = num(c.fn->held_()[7]); const Value fine_81989 = c.fn->held_()[8]; const Value sc_81982 = c.fn->held_()[9]; const Value at14_82000 = c.fn->held_()[10]; const bool glass3_81997 = truthy(c.fn->held_()[11]); const Value q2_81981 = c.fn->held_()[12];  Value g_82048 = c[0]; Value n3_82049 = c[1]; 
if ((less(g_82048, S03_81991, 0) || less(g_82048, S110_81992, 3))) {
return undefined;
}
Value f3_82050 = ({ const Value t185052[] = {Value((num(g_82048) - 0.6))}; call(F6_81984, undefined, t185052, uint32_t(1)); }); Value e_82051 = ({ const Value t185053[] = {add(g_82048, Value(0.6))}; call(F6_81984, undefined, t185053, uint32_t(1)); }); double jl_82052 = (-7.7); Value jr_82053 = add(get(f3_82050, NM(1675), SITE(121507)), Value(0.7)); double G16_82054 = 5.6; Value c2_82055 = listed({Value(96.0), Value(102.0), Value(108.0)}); Value rr2_82056 = f13605(f3_82050);
for (Walk t185054(listed({listed({f3_82050, Value(1.0)}), listed({e_82051, Value(0.94)})})); t185054.next();) { const Value t185055 = listOf(t185054.now()); Value p_82058 = element(t185055, 0.0); Value s2_82059 = element(t185055, 1.0);
{

(void)f13620(Value(l0_81998), Value(jl_82052), 0.0, H6_81995, c2_82055, L3_81983, pt_81985, p_82058, s2_82059);
(void)f13620(jr_82053, rr2_82056, 0.0, H6_81995, c2_82055, L3_81983, pt_81985, p_82058, s2_82059);
(void)f13620(Value(jl_82052), jr_82053, G16_82054, H6_81995, listed({Value(78.0), Value(84.0), Value(90.0)}), L3_81983, pt_81985, p_82058, s2_82059);
}
}
for (Walk t185056(listed({listed({Value(jl_82052), Value(0.0), Value(jl_82052), Value(G16_82054), Value(0.7)}), listed({jr_82053, Value(0.0), jr_82053, Value(G16_82054), Value(0.62)}), listed({Value(jl_82052), Value(G16_82054), jr_82053, Value(G16_82054), Value(0.42)})})); t185056.next();) { const Value t185057 = listOf(t185056.now()); Value x02_82066 = element(t185057, 0.0); Value y02_82067 = element(t185057, 1.0); Value x12_82068 = element(t185057, 2.0); Value y12_82069 = element(t185057, 3.0); Value s2_82070 = element(t185057, 4.0);
(void)({ const Value t185058 = L3_81983; ({ const Value t185059[] = {({ const Value t185060[] = {f3_82050, x02_82066, y02_82067}; call(pt_81985, undefined, t185060, uint32_t(3)); }), ({ const Value t185061[] = {e_82051, x02_82066, y02_82067}; call(pt_81985, undefined, t185061, uint32_t(3)); }), ({ const Value t185062[] = {e_82051, x12_82068, y12_82069}; call(pt_81985, undefined, t185062, uint32_t(3)); }), ({ const Value t185063[] = {f3_82050, x12_82068, y12_82069}; call(pt_81985, undefined, t185063, uint32_t(3)); }), ({ const Value t185064[] = {c2_82055, s2_82070}; call(G.dim7_3381, undefined, t185064, uint32_t(2)); }), Value(18.0)}; invoke(t185058, NM(1623), SITE(121508), t185059, uint32_t(6)); }); });
}

(void)f13621((-0.9), 0.9, jl_82052, jr_82053, listed({Value(104.0), Value(108.0), Value(112.0)}), 0.025, F6_81984, g_82048, L3_81983, pt_81985);
(void)f13621((-0.33), 0.33, jl_82052, jr_82053, listed({Value(26.0), Value(28.0), Value(32.0)}), 0.032, F6_81984, g_82048, L3_81983, pt_81985);
if (truthy(fine_81989)) {
{
{ double x_82079 = jl_82052;
for (; ({ double t185066 = x_82079; (t185066 < (num(jr_82053) - 0.3)); }); (void)(x_82079 = (x_82079 + 1.2))) {
{
(void)({ double t185067 = x_82079; double t185068 = Jmin(num(jr_82053), (x_82079 + 0.6)); f13621((-0.9), (-0.5), t185067, Value(t185068), listed({Value(178.0), Value(138.0), Value(46.0)}), 0.034, F6_81984, g_82048, L3_81983, pt_81985); });
(void)({ double t185069 = Jmin(num(jr_82053), (x_82079 + 0.6)); double t185070 = Jmin(num(jr_82053), (x_82079 + 1.2)); f13621(0.5, 0.9, t185069, Value(t185070), listed({Value(178.0), Value(138.0), Value(46.0)}), 0.034, F6_81984, g_82048, L3_81983, pt_81985); });
}
} }
}
}
(void)({ const Value t185071 = sc_81982; ({ const Value t185072[] = {L3_81983, ({ const Value t185073[] = {Value((num(g_82048) - 0.98))}; call(F6_81984, undefined, t185073, uint32_t(1)); }), at14_82000, Value(0.0), Value(1.9), Value(0.56), Value(0.36), listed({Value(24.0), Value(28.0), Value(32.0)}), Value(5.62), Value(18.0)}; invoke(t185071, NM(880), SITE(121509), t185072, uint32_t(10)); }); });
(void)({ const Value t185074 = sc_81982; ({ const Value t185075[] = {L3_81983, ({ const Value t185076[] = {Value((num(g_82048) - 0.9))}; call(F6_81984, undefined, t185076, uint32_t(1)); }), at14_82000, Value((num(jr_82053) - 0.02)), Value(0.4), Value(1.9), Value(0.28), listed({Value(24.0), Value(28.0), Value(32.0)}), Value(2.0), Value(18.0)}; invoke(t185074, NM(880), SITE(121510), t185075, uint32_t(10)); }); });
if (glass3_81997) {
{
double h1_82080 = 9.9; double lo_82081 = (-8.85); Value ro_82082 = add(get(f3_82050, NM(1675), SITE(121511)), Value(1.85)); Value p_82083 = ({ const Value t185077[] = {Value((num(g_82048) - 1.5))}; call(F6_81984, undefined, t185077, uint32_t(1)); }); Value r_82084 = ({ const Value t185078[] = {add(g_82048, Value(1.5))}; call(F6_81984, undefined, t185078, uint32_t(1)); }); Value W8_82085 = listed({Value(206.0), Value(208.0), Value(204.0)});
for (Walk t185079(listed({p_82083, r_82084})); t185079.next();) { Value m3_82090 = t185079.now();
{
(void)({ Value t185080 = listed({m3_82090, Value(lo_82081), Value(7.6)}); f13622(t185080, listed({m3_82090, ro_82082}), W8_82085, L3_81983, pt_81985, h1_82080); });
(void)({ const Value t185081 = L3_81983; ({ const Value t185082[] = {({ const Value t185083[] = {m3_82090, Value(lo_82081), Value((-1.6))}; call(pt_81985, undefined, t185083, uint32_t(3)); }), ({ const Value t185084[] = {m3_82090, Value((lo_82081 + 0.32)), Value((-1.6))}; call(pt_81985, undefined, t185084, uint32_t(3)); }), ({ const Value t185085[] = {m3_82090, Value((lo_82081 + 0.32)), Value(7.7)}; call(pt_81985, undefined, t185085, uint32_t(3)); }), ({ const Value t185086[] = {m3_82090, Value(lo_82081), Value(7.7)}; call(pt_81985, undefined, t185086, uint32_t(3)); }), W8_82085, Value(3.0)}; invoke(t185081, NM(1623), SITE(121512), t185082, uint32_t(6)); }); });
(void)({ const Value t185087 = L3_81983; ({ const Value t185088[] = {({ const Value t185089[] = {m3_82090, Value((num(ro_82082) - 0.32)), Value((-1.6))}; call(pt_81985, undefined, t185089, uint32_t(3)); }), ({ const Value t185090[] = {m3_82090, ro_82082, Value((-1.6))}; call(pt_81985, undefined, t185090, uint32_t(3)); }), ({ const Value t185091[] = {m3_82090, ro_82082, Value(7.7)}; call(pt_81985, undefined, t185091, uint32_t(3)); }), ({ const Value t185092[] = {m3_82090, Value((num(ro_82082) - 0.32)), Value(7.7)}; call(pt_81985, undefined, t185092, uint32_t(3)); }), W8_82085, Value(3.0)}; invoke(t185087, NM(1623), SITE(121513), t185088, uint32_t(6)); }); });
}
}
(void)({ Value t185094 = listed({p_82083, Value(lo_82081), Value((-1.6))}); Value t185095 = listed({r_82084, Value(lo_82081)}); f13622(t185094, t185095, ({ const Value t185093[] = {W8_82085, Value(0.84)}; call(G.dim7_3381, undefined, t185093, uint32_t(2)); }), L3_81983, pt_81985, h1_82080); });
(void)({ Value t185097 = listed({p_82083, ro_82082, Value((-1.6))}); Value t185098 = listed({r_82084, ro_82082}); f13622(t185097, t185098, ({ const Value t185096[] = {W8_82085, Value(0.74)}; call(G.dim7_3381, undefined, t185096, uint32_t(2)); }), L3_81983, pt_81985, h1_82080); });
(void)({ const Value t185099 = L3_81983; ({ const Value t185100[] = {({ const Value t185101[] = {p_82083, Value(lo_82081), Value(h1_82080)}; call(pt_81985, undefined, t185101, uint32_t(3)); }), ({ const Value t185102[] = {p_82083, ro_82082, Value(h1_82080)}; call(pt_81985, undefined, t185102, uint32_t(3)); }), ({ const Value t185103[] = {r_82084, ro_82082, Value(h1_82080)}; call(pt_81985, undefined, t185103, uint32_t(3)); }), ({ const Value t185104[] = {r_82084, Value(lo_82081), Value(h1_82080)}; call(pt_81985, undefined, t185104, uint32_t(3)); }), listed({Value(224.0), Value(226.0), Value(222.0)}), Value(3.0)}; invoke(t185099, NM(1623), SITE(121514), t185100, uint32_t(6)); }); });
for (Walk t185105(listed({p_82083, r_82084})); t185105.next();) { Value m3_82091 = t185105.now();
{
Value m22_82092 = ({ const Value t185106[] = {({ Value t185107 = get(m3_82091, NM(77), SITE(121515)); add(t185107, Value((equal(m3_82091, p_82083) ? (-0.03) : 0.03))); })}; call(F6_81984, undefined, t185106, uint32_t(1)); });
(void)({ const Value t185108 = L3_81983; ({ const Value t185109[] = {({ const Value t185110[] = {m22_82092, Value(lo_82081), Value(7.95)}; call(pt_81985, undefined, t185110, uint32_t(3)); }), ({ const Value t185111[] = {m22_82092, ro_82082, Value(7.95)}; call(pt_81985, undefined, t185111, uint32_t(3)); }), ({ const Value t185112[] = {m22_82092, ro_82082, Value(8.25)}; call(pt_81985, undefined, t185112, uint32_t(3)); }), ({ const Value t185113[] = {m22_82092, Value(lo_82081), Value(8.25)}; call(pt_81985, undefined, t185113, uint32_t(3)); }), listed({Value(82.0), Value(132.0), Value(140.0)}), Value(3.0)}; invoke(t185108, NM(1623), SITE(121516), t185109, uint32_t(6)); }); });
}
}
if ((({ Value t185114 = get(q2_81981, NM(84), SITE(121517)); equal(t185114, Value((truthy(n3_82049) ? (-1.0) : 1.0))); }) && (equal(n3_82049, Value(0.0)) || equal(n3_82049, Value((num(lengthOf(get(q2_81981, NM(1582), SITE(121518)), SITE(121519))) - 1.0)))))) {
{
Value s2_82093 = (truthy(n3_82049) ? r_82084 : p_82083);
(void)({ const Value t185115 = sc_81982; ({ const Value t185116[] = {L3_81983, s2_82093, at14_82000, Value((-5.2)), Value(0.24), Value(0.5), Value(0.2), listed({Value(96.0), Value(104.0), Value(112.0)}), Value(h1_82080), Value(3.0)}; invoke(t185115, NM(880), SITE(121520), t185116, uint32_t(10)); }); });
(void)({ const Value t185117 = sc_81982; ({ const Value t185118[] = {L3_81983, s2_82093, at14_82000, Value(0.0), Value(0.24), Value(0.5), Value(0.2), listed({Value(96.0), Value(104.0), Value(112.0)}), Value(h1_82080), Value(3.0)}; invoke(t185117, NM(880), SITE(121521), t185118, uint32_t(10)); }); });
(void)({ const Value t185119 = L3_81983; ({ const Value t185120[] = {({ const Value t185121[] = {s2_82093, Value((-5.8)), Value(10.2)}; call(pt_81985, undefined, t185121, uint32_t(3)); }), ({ const Value t185122[] = {s2_82093, Value(0.6), Value(10.2)}; call(pt_81985, undefined, t185122, uint32_t(3)); }), ({ const Value t185123[] = {s2_82093, Value(0.6), Value(11.25)}; call(pt_81985, undefined, t185123, uint32_t(3)); }), ({ const Value t185124[] = {s2_82093, Value((-5.8)), Value(11.25)}; call(pt_81985, undefined, t185124, uint32_t(3)); }), listed({Value(30.0), Value(36.0), Value(42.0)}), Value(3.0)}; invoke(t185119, NM(1623), SITE(121522), t185120, uint32_t(6)); }); });
}
}
}
}
return undefined;
}
// e 106293
Value f13640(Value v_82176, Value c2_82177, Value L3_82097, Value p_82167, double h4_82174, Value q2_82168) { 
Value f3_82178 = f13634(v_82176);
(void)({ const Value t185264 = L3_82097; ({ const Value t185265[] = {f13636(p_82167, f3_82178, h4_82174), f13636(p_82167, f3_82178, (-h4_82174)), f13636(q2_82168, f3_82178, (-h4_82174)), f13636(q2_82168, f3_82178, h4_82174), c2_82177, Value(3.0)}; invoke(t185264, NM(1623), SITE(121603), t185265, uint32_t(6)); }); });
return undefined;
}
// lp 106308
Value f13641(Value a3_82194, Value b2_82195, Value t_82196) { Globals& G = *now_; 
return listed({({ const Value t185266[] = {element(a3_82194, 0.0), element(b2_82195, 0.0), t_82196}; call(G.mix3_221, undefined, t185266, uint32_t(3)); }), ({ const Value t185267[] = {element(a3_82194, 1.0), element(b2_82195, 1.0), t_82196}; call(G.mix3_221, undefined, t185267, uint32_t(3)); }), ({ const Value t185268[] = {element(a3_82194, 2.0), element(b2_82195, 2.0), t_82196}; call(G.mix3_221, undefined, t185268, uint32_t(3)); })});
}
// function 106308
Value w13643(const Call& c) { (void)c;     Value x_82198 = c[0]; Value y_82199 = c[1]; 
return Value((num(x_82198) - num(y_82199)));
}
// function 106408
Value w13664(const Call& c) { (void)c;   const Value h4_82302 = c.fn->held_()[0];  Value s2_82320 = c[0]; 
return Value((less(s2_82320, add(get(h4_82302, NM(95), SITE(121746)), Value(12.0)), 1) && less(s2_82320, Value((num(get(h4_82302, NM(96), SITE(121747))) - 12.0)), 0)));
}
// function 106411
Value w13668(const Call& c) { (void)c;   const Value o_82315 = c.fn->held_()[0];  Value f3_82330 = c[0]; 
return Value((num(({ const Value t185456[] = {f3_82330}; call(o_82315, undefined, t185456, uint32_t(1)); })) - 2.2));
}
// steam 108355
Value w13854(const Call& c) { Globals& G = *now_; (void)c;      
return G.steam2_6641;
}
// cut3 110799
Value f14001(Value q3_83749, Value r_83750, Value p_83751, double u_83740, double w0_83739, Value at14_83647, Value side7_83685, Value oy_83627) { Globals& G = *now_; 
Value h4_83752 = ({ const Value t188279[] = {get(q3_83749, NM(182), SITE(124127)), get(r_83750, NM(182), SITE(124128)), Value(u_83740)}; call(G.mix3_221, undefined, t188279, uint32_t(3)); });
return ({ Obj* t188280 = object(4); copyInto(t188280, q3_83749); t188280->put(NM(217), Value(w0_83739)); t188280->put(NM(182), h4_83752); t188280->put(NM(221), f13994(p_83751, Value((num(side7_83685) * num(add((less(side7_83685, Value(0.0), 0) ? get(p_83751, NM(1662), SITE(124129)) : get(p_83751, NM(1663), SITE(124130))), Value(w0_83739))))), h4_83752, oy_83627)); Value{t188280}; });
}
// function 110882
Value w14021(const Call& c) { (void)c;   const double s0_83737 = num(c.fn->held_()[0]); const double S03_83624 = num(c.fn->held_()[1]); const Value side7_83685 = c.fn->held_()[2]; Box* kind3_83733 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value e_83803 = c[0]; 
return listed({Value((num(add(Value(s0_83737), get(e_83803, NM(77), SITE(124177)))) - S03_83624)), Value((num(side7_83685) * num((equal(kind3_83733->v, Value(4.0)) ? ({ const Value t188307 = get(e_83803, NM(336), SITE(124178)); !t188307.none() ? t188307 : get(e_83803, NM(108), SITE(124179)); }) : get(e_83803, NM(108), SITE(124180))))))});
}
// function 110974
Value w14050(const Call& c) { (void)c;   const Value p_83883 = c.fn->held_()[0];  Value q2_83889 = c[0]; 
return Value((({ Value t188371 = get(p_83883, NM(77), SITE(124273)); less(t188371, Value((num(get(q2_83889, NM(95), SITE(124274))) - 0.1)), 1); }) && ({ Value t188372 = get(p_83883, NM(77), SITE(124275)); less(t188372, add(get(q2_83889, NM(96), SITE(124276)), Value(0.1)), 0); })));
}
// function 111212
Value w14099(const Call& c) { (void)c;     Value i_84145 = c[0]; 
return Value(equal(get(i_84145, NM(56), SITE(124694)), TX(56)));
}
// drape 111817
Value w14180(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_84693 = c[0]; Value out10_84694 = c[1]; Value p_84695 = c[2]; Value ground5_84696 = c[3]; Value flip4_84697 = c[4]; 
Value c2_84698 = get(i_84693, NM(1726), SITE(126024)); Value q2_84699 = get(i_84693, NM(551), SITE(126025)); Value w_84700 = get(self, NM(4), SITE(126026)); Value n3_84701 = ({ const Value t190059[] = {Value(std::ceil(({ double t190061 = ({ Value t190060 = get(c2_84698, NM(223), SITE(126027)); (num(t190060) - num(get(c2_84698, NM(222), SITE(126028)))); }); (t190061 / (truthy(get(i_84693, NM(634), SITE(126029))) ? 0.9 : 1.6)); }))), Value(2.0), Value(64.0)}; call(G.clamp4_220, undefined, t190059, uint32_t(3)); }); Value l0_84702 = ({ const Value t190062[] = {p_84695, get(i_84693, NM(394), SITE(126030))}; call(G.bow2_3190, undefined, t190062, uint32_t(2)); }); Value V3_84703 = Value(array()); Value at14_84704 = Value(function(w14181, "at14", 1, {n3_84701, c2_84698, p_84695, l0_84702, q2_84699, flip4_84697, out10_84694, i_84693, ground5_84696, w_84700, self}, 2));
Value a2_84705 = ({ const Value t190063[] = {Value(0.0)}; call(at14_84704, undefined, t190063, uint32_t(1)); });
Value first3_84706 = a2_84705;
{ double e_84713 = 1.0;
for (; less(Value(e_84713), n3_84701, 2); (e_84713 = (e_84713 + 1.0))) {
{
Value b_84714 = ({ const Value t190065[] = {Value(e_84713)}; call(at14_84704, undefined, t190065, uint32_t(1)); });
(void)({ const Value t190066 = V3_84703; ({ const Value t190067[] = {element(a2_84705, 0.0), ({ Value t190068 = element(a2_84705, 1.0); add(t190068, get(c2_84698, NM(224), SITE(126031))); }), element(a2_84705, 2.0), element(a2_84705, 3.0), Value(1.0), element(b_84714, 0.0), ({ Value t190069 = element(b_84714, 1.0); add(t190069, get(c2_84698, NM(224), SITE(126032))); }), element(b_84714, 2.0), element(b_84714, 3.0), Value(1.0), element(b_84714, 0.0), ({ Value t190070 = element(b_84714, 1.0); add(t190070, get(c2_84698, NM(225), SITE(126033))); }), element(b_84714, 2.0), element(b_84714, 3.0), Value(0.0), element(a2_84705, 0.0), ({ Value t190071 = element(a2_84705, 1.0); add(t190071, get(c2_84698, NM(224), SITE(126034))); }), element(a2_84705, 2.0), element(a2_84705, 3.0), Value(1.0), element(b_84714, 0.0), ({ Value t190072 = element(b_84714, 1.0); add(t190072, get(c2_84698, NM(225), SITE(126035))); }), element(b_84714, 2.0), element(b_84714, 3.0), Value(0.0), element(a2_84705, 0.0), ({ Value t190073 = element(a2_84705, 1.0); add(t190073, get(c2_84698, NM(225), SITE(126036))); }), element(a2_84705, 2.0), element(a2_84705, 3.0), Value(0.0)}; invoke(t190066, NM(2), SITE(126037), t190067, uint32_t(30)); }); });
(void)(a2_84705 = b_84714);
}
} }
(void)({ const Value t190074 = self; ({ const Value t190075[] = {i_84693, out10_84694, p_84695, get(i_84693, NM(394), SITE(126038)), get(i_84693, NM(188), SITE(126039)), listed({element(first3_84706, 0.0), element(first3_84706, 2.0)}), listed({element(a2_84705, 0.0), element(a2_84705, 2.0)}), Value(0.0), Value((truthy(flip4_84697) ? 1.0 : 0.0)), Value((truthy(flip4_84697) ? 0.0 : 1.0))}; invoke(t190074, NM(3198), SITE(126040), t190075, uint32_t(10)); }); });
(void)({ const Value t190079 = ({ const Value t190076 = get(self, NM(312), SITE(126041)); ({ const Value t190077[] = {TX(2420), ({ const Value t190078[] = {V3_84703}; construct(global(NM(510), SITE(126042)), t190078, uint32_t(1)); })}; invoke(t190076, NM(1730), SITE(126043), t190077, uint32_t(2)); }); }); set(i_84693, NM(235), t190079, SITE(126044)); t190079; });
return undefined;
}
// mixc11 112532
Value w14257(const Call& c) { (void)c;     Value a2_85220 = c[0]; Value b_85221 = c[1]; Value t_85222 = c[2]; 
return ({ const Value t191266 = a2_85220; ({ const Value t191267[] = {Value(function(w14258, "", 2, {b_85221, t_85222}, 2))}; invoke(t191266, NM(16), SITE(127256), t191267, uint32_t(1)); }); });
}
// inside9 113918
Value w14320(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85467 = c[0]; Value d_85468 = c[1]; Value draw4_85469 = c[2]; 
Value p_85470 = ({ const Value t191695 = G.clips_3631; ({ const Value t191696[] = {d_85468}; invoke(t191695, NM(176), SITE(127471), t191696, uint32_t(1)); }); });
if (!truthy(p_85470)) {
(void)({ const Value t191697 = G.clips_3631; ({ const Value t191698[] = {d_85468, (p_85470 = ({ const Value t191699[] = {d_85468}; construct(global(NM(369), SITE(127472)), t191699, uint32_t(1)); }))}; invoke(t191697, NM(179), SITE(127473), t191698, uint32_t(2)); }); });
}
(void)({ const Value t191700 = get(P14_85467, NM(128), SITE(127474)); invoke(t191700, NM(31), SITE(127475), nullptr, uint32_t(0)); });
(void)({ const Value t191701 = get(P14_85467, NM(128), SITE(127476)); ({ const Value t191702[] = {p_85470}; invoke(t191701, NM(290), SITE(127477), t191702, uint32_t(1)); }); });
(void)call(draw4_85469, undefined, nullptr, uint32_t(0));
(void)({ const Value t191703 = get(P14_85467, NM(128), SITE(127478)); invoke(t191703, NM(38), SITE(127479), nullptr, uint32_t(0)); });
return undefined;
}
// back 114970
Value w14393(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85661 = c[0]; 
for (Walk t192556(listed({listed({Value(70.0), Value(94.0)}), listed({Value(144.0), Value(93.0)}), listed({Value(200.0), Value(88.0)}), listed({Value(246.0), Value(82.0)})})); t192556.next();) { const Value t192557 = listOf(t192556.now()); Value y_85662 = element(t192557, 0.0); Value x_85663 = element(t192557, 1.0);
(void)({ const Value t192558 = P14_85661; ({ const Value t192559[] = {({ const Value t192560[] = {Value((num(x_85663) - 4.0)), y_85662, add(x_85663, Value(3.0)), add(y_85662, Value(6.0)), Value(1.4)}; call(G.bx_3625, undefined, t192560, uint32_t(5)); }), TX(2503), Value(0.8)}; invoke(t192558, NM(96), SITE(127728), t192559, uint32_t(3)); }); });
}
(void)({ const Value t192561 = P14_85661; ({ const Value t192562[] = {TX(8891), Value(0.9), TX(2498), Value(0.9)}; invoke(t192561, NM(183), SITE(127729), t192562, uint32_t(4)); }); });
(void)({ const Value t192563 = P14_85661; ({ const Value t192564[] = {TX(8892), Value(0.6), TX(2498), Value(0.7)}; invoke(t192563, NM(1799), SITE(127730), t192564, uint32_t(4)); }); });
(void)({ const Value t192565[] = {P14_85661, ({ const Value t192566[] = {listed({Value(10.0), Value(164.0), Value(6.0)}), listed({Value(76.0), Value(164.0), Value(6.0)}), listed({Value(71.0), Value(216.0), Value(8.0)}), listed({Value(10.0), Value(217.0), Value(6.0)})}; call(G.pp_3624, undefined, t192566, uint32_t(4)); }), Value(164.0), Value(217.0), Value(2.2)}; call(G.pane4_3667, undefined, t192565, uint32_t(5)); });
(void)({ const Value t192567 = P14_85661; ({ const Value t192568[] = {({ const Value t192569[] = {listed({Value(10.0), Value(200.0), Value(2.0)}), listed({Value(73.0), Value(200.0), Value(2.0)}), listed({Value(71.0), Value(216.0), Value(6.0)}), listed({Value(10.0), Value(217.0), Value(6.0)})}; call(G.pp_3624, undefined, t192569, uint32_t(4)); }), Value(200.0), Value(217.0), listed({listed({Value(0.0), listed({Value(176.0), Value(168.0), Value(150.0)}), Value(0.32)}), listed({Value(1.0), listed({Value(176.0), Value(168.0), Value(150.0)}), Value(0.32)})})}; invoke(t192567, NM(1800), SITE(127731), t192568, uint32_t(4)); }); });
(void)({ const Value t192570[] = {P14_85661, Value(36.0), Value(57.0), TX(2503), Value(100.0), Value(88.0), Value(0.0)}; call(G.bump2_6670, undefined, t192570, uint32_t(7)); });
(void)({ const Value t192571[] = {P14_85661, listed({listed({Value(91.0), Value(82.0)}), listed({Value(102.0), Value(82.0)}), listed({Value(101.0), Value(136.0)}), listed({Value(92.6), Value(136.0)})}), TX(8879), Value(true), Value(1.6)}; call(G.lam_6667, undefined, t192571, uint32_t(5)); });
(void)({ const Value t192572 = P14_85661; ({ const Value t192573[] = {({ const Value t192574[] = {Value((-6.0)), Value(108.0), Value(3.0), Value(120.0), Value(2.0)}; call(G.bx_3625, undefined, t192574, uint32_t(5)); }), TX(2503)}; invoke(t192572, NM(181), SITE(127732), t192573, uint32_t(2)); }); });
(void)({ const Value t192575 = P14_85661; ({ const Value t192576[] = {({ const Value t192577[] = {Value((-59.5)), Value(87.0), Value((-2.0)), Value(105.0), Value(2.0)}; call(G.bx_3625, undefined, t192577, uint32_t(5)); }), TX(1416), Value(0.6)}; invoke(t192575, NM(181), SITE(127733), t192576, uint32_t(3)); }); });
(void)({ const Value t192578[] = {P14_85661, Value(96.0), TX(1830), Value((-31.0))}; call(G.plate4_6671, undefined, t192578, uint32_t(4)); });
(void)({ const Value t192579[] = {P14_85661, Value(22.0), Value(42.0), Value(74.0), Value(156.0), Value(4.0)}; call(G.rungs_3669, undefined, t192579, uint32_t(6)); });
(void)({ const Value t192580 = P14_85661; ({ const Value t192581[] = {TX(1421), ({ const Value t192582[] = {Value((-12.0)), Value(269.0), Value(12.0), Value(272.0), Value(1.0)}; call(G.bx_3625, undefined, t192582, uint32_t(5)); })}; invoke(t192580, NM(257), SITE(127734), t192581, uint32_t(2)); }); });
(void)({ const Value t192583[] = {P14_85661, Value((-58.0)), Value(31.0), Value(3.0)}; call(G.pipe2_3640, undefined, t192583, uint32_t(4)); });
return undefined;
}
// nose 115064
Value w14400(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85687 = c[0]; 
(void)({ const Value t192676 = P14_85687; ({ const Value t192677[] = {({ const Value t192678[] = {Value(300.0), Value(118.0), Value(350.0), Value(108.0), Value(14.0), Value(0.0), Value(2.0)}; call(G.pan2_3627, undefined, t192678, uint32_t(7)); }), TX(1355), Value(0.25)}; invoke(t192676, NM(181), SITE(127758), t192677, uint32_t(3)); }); });
(void)({ Value t192679 = listed({Value(198.0), Value(116.0), Value(318.0), Value(108.0), Value(12.0), Value((-1.0)), Value(2.0)}); f4583(P14_85687, t192679, TX(12), made(SHAPE(2050), {Value(246.0), Value(56.0), Value(1.1), Value(0.0)})); });
(void)({ const Value t192680 = P14_85687; ({ const Value t192681[] = {TX(8897), Value(2.6), TX(1424), Value(1.0)}; invoke(t192680, NM(183), SITE(127759), t192681, uint32_t(4)); }); });
(void)({ const Value t192682[] = {P14_85687, Value(201.0), Value(104.0)}; call(G.wipe2_3642, undefined, t192682, uint32_t(3)); });
(void)({ const Value t192683 = P14_85687; ({ const Value t192684[] = {TX(8898), Value(0.7), TX(2498), Value(0.7)}; invoke(t192683, NM(183), SITE(127760), t192684, uint32_t(4)); }); });
Value d_85688 = ({ const Value t192685[] = {Value(96.0), Value(58.0), Value(128.0), Value(62.0), Value(6.0), Value(0.0), Value(0.0)}; call(G.pan2_3627, undefined, t192685, uint32_t(7)); });
(void)({ const Value t192686[] = {P14_85687, d_85688, Value(96.0), Value(128.0)}; call(G.hole2_3650, undefined, t192686, uint32_t(4)); });
(void)({ const Value t192687[] = {P14_85687, Value(98.0), Value(126.0), Value(5.0), Value(56.0), Value(60.0), TX(2525), Value(0.7), Value(1.4)}; call(G.slats_3649, undefined, t192687, uint32_t(9)); });
(void)({ const Value t192688 = P14_85687; ({ const Value t192689[] = {d_85688, Value(1.6), TX(1423), Value(0.8)}; invoke(t192688, NM(183), SITE(127761), t192689, uint32_t(4)); }); });
for (Walk t192690(listed({Value(82.0), Value(102.0)})); t192690.next();) { Value x_85689 = t192690.now();
{
(void)({ const Value t192691 = P14_85687; ({ const Value t192692[] = {TX(180), ({ const Value t192693[] = {Value((num(x_85689) - 8.0)), Value(98.0), add(x_85689, Value(8.0)), Value(112.0), Value(2.0)}; call(G.bx_3625, undefined, t192693, uint32_t(5)); }), listed({Value(170.0), Value(182.0), Value(188.0)})}; invoke(t192691, NM(257), SITE(127762), t192692, uint32_t(3)); }); });
(void)({ const Value t192694 = P14_85687; ({ const Value t192695[] = {({ const Value t192696[] = {Value((num(x_85689) - 8.0)), Value(98.0), add(x_85689, Value(8.0)), Value(112.0), Value(2.0)}; call(G.bx_3625, undefined, t192696, uint32_t(5)); }), Value(1.2), TX(1423), Value(1.0)}; invoke(t192694, NM(1799), SITE(127763), t192695, uint32_t(4)); }); });
}
}
(void)({ const Value t192697 = P14_85687; ({ const Value t192698[] = {TX(1857), ({ const Value t192699[] = {Value(112.0), Value(97.0), Value(121.0), Value(113.0), Value(2.0)}; call(G.bx_3625, undefined, t192699, uint32_t(5)); })}; invoke(t192697, NM(257), SITE(127764), t192698, uint32_t(2)); }); });
(void)({ const Value t192700 = P14_85687; ({ const Value t192701[] = {({ const Value t192702[] = {Value(74.0), Value(74.0), Value(100.0), Value(84.0), Value(2.0)}; call(G.bx_3625, undefined, t192702, uint32_t(5)); }), TX(2503)}; invoke(t192700, NM(96), SITE(127765), t192701, uint32_t(2)); }); });
(void)({ const Value t192703[] = {P14_85687, Value(48.0), Value(72.0), TX(1446), Value(126.0), Value(116.0), Value(1.0)}; call(G.bump2_6670, undefined, t192703, uint32_t(7)); });
(void)({ const Value t192704 = P14_85687; ({ const Value t192705[] = {Value(0.0), Value(60.0), Value(30.5), Value(15.0)}; invoke(t192704, NM(570), SITE(127766), t192705, uint32_t(4)); }); });
for (Walk t192706(listed({Value((-12.0)), Value(0.0), Value(12.0)})); t192706.next();) { Value x_85690 = t192706.now();
(void)({ const Value t192707 = P14_85687; ({ const Value t192708[] = {({ const Value t192709[] = {Value((num(x_85690) - 3.0)), Value(352.0), add(x_85690, Value(3.0)), Value(355.4), Value(1.0)}; call(G.bx_3625, undefined, t192709, uint32_t(5)); }), TX(1426)}; invoke(t192707, NM(181), SITE(127767), t192708, uint32_t(2)); }); });
}
(void)({ const Value t192710 = P14_85687; ({ const Value t192711[] = {({ const Value t192712[] = {Value(100.0), Value(350.0), Value(107.0), Value(353.4), Value(1.0)}; call(G.bx_3625, undefined, t192712, uint32_t(5)); }), TX(1426)}; invoke(t192710, NM(96), SITE(127768), t192711, uint32_t(2)); }); });
return undefined;
}
// function 115261
Value w14412(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_85712 = c.fn->held_()[0];   
for (Walk t192982(listed({Value((-72.0)), Value((-40.0)), Value(18.0), Value(52.0)})); t192982.next();) { Value x_85714 = t192982.now();
(void)({ const Value t192983 = P14_85712; ({ const Value t192984[] = {({ const Value t192985[] = {x_85714, Value(210.0), add(x_85714, Value(24.0)), Value(246.0), Value(6.0)}; call(G.bx_3625, undefined, t192985, uint32_t(5)); }), listed({Value(22.0), Value(27.0), Value(31.0)}), Value(0.8)}; invoke(t192983, NM(181), SITE(127844), t192984, uint32_t(3)); }); });
}
return undefined;
}
// nose 115389
Value w14422(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85727 = c[0]; 
(void)({ Value t193068 = ({ const Value t193067[] = {listed({Value(52.0), Value(74.0), Value(3.0)}), listed({Value(86.0), Value(80.0), Value(6.0)}), listed({Value(92.0), Value(108.0), Value(9.0)}), listed({Value(66.0), Value(98.0), Value(5.0)})}; call(G.pp_3624, undefined, t193067, uint32_t(4)); }); f4563(P14_85727, t193068, Value(74.0), Value(108.0), Value(74.0), Value(87.0), 7.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t193069 = P14_85727; ({ const Value t193070[] = {TX(1857), ({ const Value t193071[] = {listed({Value(86.0), Value(80.0), Value(3.0)}), listed({Value(93.6), Value(86.0), Value(3.0)}), listed({Value(92.6), Value(109.0), Value(4.0)}), listed({Value(89.4), Value(104.0), Value(3.0)})}; call(G.pp_3624, undefined, t193071, uint32_t(4)); })}; invoke(t193069, NM(257), SITE(127863), t193070, uint32_t(2)); }); });
Value d_85728 = ({ const Value t193072[] = {Value(74.0), Value(47.0), Value(94.0), Value(58.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3627, undefined, t193072, uint32_t(7)); });
(void)({ const Value t193073[] = {P14_85727, d_85728, Value(74.0), Value(94.0)}; call(G.hole2_3650, undefined, t193073, uint32_t(4)); });
(void)({ const Value t193074[] = {P14_85727, Value(76.0), Value(94.0), Value(3.0), Value(48.0), Value(56.0), TX(1423), Value(0.85), Value(2.0)}; call(G.slats_3649, undefined, t193074, uint32_t(9)); });
(void)({ const Value t193075[] = {P14_85727, ({ const Value t193076[] = {Value(43.0), Value(44.0), Value(50.0), Value(48.0), Value(3.0)}; call(G.pan2_3627, undefined, t193076, uint32_t(5)); }), Value(43.0), Value(50.0)}; call(G.hole2_3650, undefined, t193075, uint32_t(4)); });
(void)({ const Value t193077 = P14_85727; ({ const Value t193078[] = {({ const Value t193079[] = {Value(72.0), Value(52.0), Value(6.4), Value(5.0)}; call(G.ov_3626, undefined, t193079, uint32_t(4)); }), TX(1424)}; invoke(t193077, NM(96), SITE(127864), t193078, uint32_t(2)); }); });
(void)f4575(P14_85727, 72.0, 52.0, 4.0);
return undefined;
}
// back 115652
Value w14442(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85779 = c[0]; 
Value g_85780 = ({ const Value t193414[] = {Value(222.0), Value(88.0), Value(292.0), Value(82.0), Value(10.0), Value(0.0), Value(2.0)}; call(G.pan2_3627, undefined, t193414, uint32_t(7)); });
(void)({ const Value t193415[] = {P14_85779, g_85780, Value(222.0), Value(294.0), Value(3.0)}; call(G.one6_3668, undefined, t193415, uint32_t(5)); });
(void)({ const Value t193416 = P14_85779; ({ const Value t193417[] = {TX(8938), Value(2.0), TX(1424), Value(0.9)}; invoke(t193416, NM(183), SITE(127967), t193417, uint32_t(4)); }); });
(void)({ const Value t193418[] = {P14_85779, g_85780, Value(function(w14443, "", 0, {P14_85779}, 2))}; call(G.inside9_3632, undefined, t193418, uint32_t(3)); });
(void)({ const Value t193419 = P14_85779; ({ const Value t193420[] = {({ const Value t193421[] = {Value((-98.0)), Value(74.0), Value(98.0), Value(206.0), Value(5.0)}; call(G.bx_3625, undefined, t193421, uint32_t(5)); }), Value(0.9), TX(2498), Value(0.7)}; invoke(t193419, NM(183), SITE(127968), t193420, uint32_t(4)); }); });
(void)({ const Value t193422[] = {P14_85779, Value((-80.0)), Value(80.0), Value(156.0), Value(198.0), Value(7.0)}; call(G.vents2_3688, undefined, t193422, uint32_t(6)); });
(void)({ const Value t193423[] = {P14_85779, Value((-80.0)), Value(80.0), Value(82.0), Value(106.0), Value(4.0)}; call(G.vents2_3688, undefined, t193423, uint32_t(6)); });
(void)({ const Value t193424 = P14_85779; ({ const Value t193425[] = {TX(8939), Value(0.5), TX(2498), Value(0.5)}; invoke(t193424, NM(183), SITE(127969), t193425, uint32_t(4)); }); });
(void)({ const Value t193426[] = {P14_85779, listed({listed({Value(104.0), Value(88.0)}), listed({Value(121.0), Value(88.0)}), listed({Value(121.0), Value(136.0)}), listed({Value(104.0), Value(136.0)})}), TX(8912), Value(true), Value(1.4), TX(2503)}; call(G.lam_6667, undefined, t193426, uint32_t(6)); });
(void)({ const Value t193427[] = {P14_85779, Value(54.0), Value(74.0), TX(2503), Value(126.0), Value(116.0), Value(0.0)}; call(G.bump2_6670, undefined, t193427, uint32_t(7)); });
(void)({ const Value t193428[] = {P14_85779, Value(122.0), TX(1830)}; call(G.plate4_6671, undefined, t193428, uint32_t(3)); });
(void)({ const Value t193429 = P14_85779; ({ const Value t193430[] = {({ const Value t193431[] = {Value(102.0), Value(312.0), Value(109.0), Value(316.0), Value(1.0)}; call(G.bx_3625, undefined, t193431, uint32_t(5)); }), TX(45)}; invoke(t193429, NM(96), SITE(127970), t193430, uint32_t(2)); }); });
(void)({ const Value t193432[] = {P14_85779, Value(84.0), Value(100.0), Value(214.0), Value(322.0), Value(5.0)}; call(G.rungs_3669, undefined, t193432, uint32_t(6)); });
(void)({ const Value t193433[] = {P14_85779, Value((-92.0)), Value(52.0), Value(5.0)}; call(G.pipe2_3640, undefined, t193433, uint32_t(4)); });
return undefined;
}
// nose 115927
Value w14469(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85818 = c[0]; 
(void)({ Value t193738 = ({ const Value t193737[] = {listed({Value(44.0), Value(68.0), Value(3.0)}), listed({Value(70.0), Value(69.0), Value(3.0)}), listed({Value(72.0), Value(86.0), Value(5.0)}), listed({Value(48.0), Value(85.0), Value(3.0)})}; call(G.pp_3624, undefined, t193737, uint32_t(4)); }); f4563(P14_85818, t193738, Value(68.0), Value(86.0), Value(58.0), Value(77.0), 6.0, listed({Value(140.0), Value(152.0), Value(158.0)})); });
(void)({ const Value t193739 = P14_85818; ({ const Value t193740[] = {TX(1857), ({ const Value t193741[] = {Value(60.0), Value(54.0), Value(71.0), Value(59.0), Value(1.4)}; call(G.bx_3625, undefined, t193741, uint32_t(5)); })}; invoke(t193739, NM(257), SITE(128053), t193740, uint32_t(2)); }); });
(void)({ const Value t193742 = P14_85818; ({ const Value t193743[] = {({ const Value t193744[] = {Value((-40.0)), Value(70.0), Value(40.0), Value(82.0), Value(3.0)}; call(G.bx_3625, undefined, t193744, uint32_t(5)); }), Value(0.6), TX(2498), Value(0.6)}; invoke(t193742, NM(183), SITE(128054), t193743, uint32_t(4)); }); });
(void)({ const Value t193745[] = {P14_85818, ({ const Value t193746[] = {Value((-34.0)), Value(50.0), Value(34.0), Value(55.0), Value(1.6)}; call(G.bx_3625, undefined, t193746, uint32_t(5)); }), Value(50.0), Value(55.0)}; call(G.hole2_3650, undefined, t193745, uint32_t(4)); });
(void)({ const Value t193747[] = {P14_85818, Value(38.0)}; call(G.keip_3696, undefined, t193747, uint32_t(2)); });
return undefined;
}
// slim2 117164
Value w14564(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86049 = c[0]; Value x_86050 = c[1]; Value y_86051 = c[2]; Value t194879 = c[3]; if (t194879.undef()) t194879 = Value(34.0); Value r_86052 = t194879; Value t194880 = c[4]; if (t194880.undef()) t194880 = TX(2544); Value col_86053 = t194880; 
(void)({ const Value t194881 = P14_86049; ({ const Value t194882[] = {({ const Value t194883[] = {Value((num(x_86050) - 2.2)), y_86051, add(x_86050, Value(2.2)), add(y_86051, Value((2.0 * num(r_86052)))), Value(2.0)}; call(G.bx_3625, undefined, t194883, uint32_t(5)); }), col_86053}; invoke(t194881, NM(181), SITE(128398), t194882, uint32_t(2)); }); });
return undefined;
}
// box6 121114
Value w14786(const Call& c) { (void)c;     Value x_86982 = c[0]; Value y_86983 = c[1]; Value w_86984 = c[2]; Value h4_86985 = c[3]; Value t201467 = c[4]; if (t201467.undef()) t201467 = Value(0.0); Value q2_86986 = t201467; 
return (truthy(q2_86986) ? glue({TX(1643), add(x_86982, q2_86986), TX(1), y_86983, TX(2499), Value((num(w_86984) - (2.0 * num(q2_86986)))), TX(8815), q2_86986, TX(1), q2_86986, TX(10046), q2_86986, TX(1), q2_86986, TX(2500), Value((num(h4_86985) - (2.0 * num(q2_86986)))), TX(8815), q2_86986, TX(1), q2_86986, TX(10046), Value((-num(q2_86986))), TX(1), q2_86986, TX(2499), Value(((2.0 * num(q2_86986)) - num(w_86984))), TX(8815), q2_86986, TX(1), q2_86986, TX(10046), Value((-num(q2_86986))), TX(1), Value((-num(q2_86986))), TX(2500), Value(((2.0 * num(q2_86986)) - num(h4_86985))), TX(8815), q2_86986, TX(1), q2_86986, TX(10046), q2_86986, TX(1), Value((-num(q2_86986))), TX(2496)}) : glue({TX(1643), x_86982, TX(1), y_86983, TX(2499), w_86984, TX(2500), h4_86985, TX(2499), Value((-num(w_86984))), TX(2496)}));
}
// dash 121663
Value w14821(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87202 = c[0]; 
(void)({ const Value t202578 = P14_87202; ({ const Value t202579[] = {({ const Value t202580[] = {Value(26.0), Value(24.0), Value(24.0), Value(7.0), Value(1.6)}; call(G.box6_3784, undefined, t202580, uint32_t(5)); }), TX(1424)}; invoke(t202578, NM(181), SITE(131007), t202579, uint32_t(2)); }); });
(void)({ const Value t202581 = P14_87202; ({ const Value t202582[] = {({ const Value t202583[] = {Value(27.2), Value(25.0), Value(21.6), Value(5.0), Value(1.0)}; call(G.box6_3784, undefined, t202583, uint32_t(5)); }), Value(25.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t202581, NM(236), SITE(131008), t202582, uint32_t(4)); }); });
(void)({ const Value t202584 = P14_87202; ({ const Value t202585[] = {({ const Value t202586[] = {Value(36.8), Value(30.0), Value(2.6), Value(20.0)}; call(G.box6_3784, undefined, t202586, uint32_t(4)); }), TX(1424)}; invoke(t202584, NM(181), SITE(131009), t202585, uint32_t(2)); }); });
Value d_87203 = ({ const Value t202587[] = {TX(10247)}; call(G.shut_3781, undefined, t202587, uint32_t(1)); });
(void)({ const Value t202588 = P14_87202; ({ const Value t202589[] = {d_87203, listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t202588, NM(181), SITE(131010), t202589, uint32_t(2)); }); });
(void)({ const Value t202590 = P14_87202; ({ const Value t202591[] = {d_87203, Value((-26.0)), Value((-16.8)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(64.0), Value(68.0), Value(71.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.95)})})}; invoke(t202590, NM(236), SITE(131011), t202591, uint32_t(4)); }); });
(void)({ const Value t202592 = P14_87202; ({ const Value t202593[] = {({ const Value t202594[] = {TX(10248)}; call(G.run4_3782, undefined, t202594, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t202592, NM(183), SITE(131012), t202593, uint32_t(4)); }); });
(void)({ const Value t202595 = P14_87202; ({ const Value t202596[] = {({ const Value t202597[] = {TX(10249)}; call(G.shut_3781, undefined, t202597, uint32_t(1)); }), Value((-40.0)), Value((-24.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(38.0), Value(41.0), Value(44.0)})})})}; invoke(t202595, NM(236), SITE(131013), t202596, uint32_t(4)); }); });
(void)({ const Value t202598 = P14_87202; ({ const Value t202599[] = {({ const Value t202600[] = {TX(10250)}; call(G.run4_3782, undefined, t202600, uint32_t(1)); }), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t202598, NM(183), SITE(131014), t202599, uint32_t(4)); }); });
(void)({ const Value t202601 = P14_87202; ({ const Value t202602[] = {({ const Value t202603[] = {TX(10251)}; call(G.shut_3781, undefined, t202603, uint32_t(1)); }), Value((-58.0)), Value((-41.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(31.0), Value(33.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t202601, NM(236), SITE(131015), t202602, uint32_t(4)); }); });
(void)({ const Value t202604 = P14_87202; ({ const Value t202605[] = {({ const Value t202606[] = {Value((-28.6)), Value((-37.8)), Value(60.6), Value(18.0), Value(1.8)}; call(G.box6_3784, undefined, t202606, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t202604, NM(181), SITE(131016), t202605, uint32_t(2)); }); });
(void)({ const Value t202607 = P14_87202; ({ const Value t202608[] = {({ const Value t202609[] = {Value((-28.6)), Value((-37.8)), Value(60.6), Value(18.0), Value(1.8)}; call(G.box6_3784, undefined, t202609, uint32_t(5)); }), Value(0.5), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.8)}; invoke(t202607, NM(183), SITE(131017), t202608, uint32_t(4)); }); });
(void)({ const Value t202610 = P14_87202; ({ const Value t202611[] = {({ const Value t202612[] = {Value((-26.8)), Value((-36.6)), Value(57.0), Value(15.6), Value(1.0)}; call(G.box6_3784, undefined, t202612, uint32_t(5)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t202610, NM(181), SITE(131018), t202611, uint32_t(2)); }); });
Value G16_87204 = ({ const Value t202613[] = {Value((-25.4)), Value((-34.8)), Value(54.2), Value(14.6), Value(1.4)}; call(G.box6_3784, undefined, t202613, uint32_t(5)); });
(void)({ const Value t202614 = P14_87202; ({ const Value t202615[] = {G16_87204, listed({Value(82.0), Value(90.0), Value(95.0)})}; invoke(t202614, NM(181), SITE(131019), t202615, uint32_t(2)); }); });
(void)({ const Value t202616 = P14_87202; ({ const Value t202617[] = {G16_87204, Value((-35.0)), Value((-20.0)), listed({listed({Value(0.0), TX(1575), Value(0.06)}), listed({Value(0.6), TX(1424), Value(0.06)}), listed({Value(1.0), TX(1424), Value(0.4)})})}; invoke(t202616, NM(236), SITE(131020), t202617, uint32_t(4)); }); });
(void)({ const Value t202618 = P14_87202; ({ const Value t202619[] = {G16_87204, Value(0.3), TX(1424), Value(0.7)}; invoke(t202618, NM(183), SITE(131021), t202619, uint32_t(4)); }); });
for (Walk t202620(listed({Value((-1.0)), Value(1.0)})); t202620.next();) { Value k_87205 = t202620.now();
for (Walk t202621(listed({listed({Value(5.2), Value((-23.6)), listed({Value(92.0), Value(34.0), Value(38.0)})}), listed({Value(9.2), Value((-23.6)), listed({Value(40.0), Value(45.0), Value(48.0)})}), listed({Value(5.2), Value((-26.2)), listed({Value(40.0), Value(45.0), Value(48.0)})}), listed({Value(9.2), Value((-26.2)), listed({Value(40.0), Value(45.0), Value(48.0)})})})); t202621.next();) { const Value t202622 = listOf(t202621.now()); Value x_87206 = element(t202622, 0.0); Value y_87207 = element(t202622, 1.0); Value c2_87208 = element(t202622, 2.0);
{
(void)({ const Value t202623 = P14_87202; ({ const Value t202624[] = {({ const Value t202625[] = {Value((1.0 + (num(k_87205) * num(x_87206)))), y_87207, Value(1.05)}; call(G.ov2_3783, undefined, t202625, uint32_t(3)); }), c2_87208}; invoke(t202623, NM(181), SITE(131022), t202624, uint32_t(2)); }); });
(void)({ const Value t202626 = P14_87202; ({ const Value t202627[] = {({ const Value t202628[] = {Value((1.0 + (num(k_87205) * num(x_87206)))), y_87207, Value(1.05)}; call(G.ov2_3783, undefined, t202628, uint32_t(3)); }), Value(0.2), TX(1424), Value(0.7)}; invoke(t202626, NM(183), SITE(131023), t202627, uint32_t(4)); }); });
}
}
}
(void)({ const Value t202629[] = {P14_87202, Value((-46.0)), Value((-40.0)), Value(12.0), Value(17.0), Value(7.0), Value(2.0)}; call(G.vent3_3792, undefined, t202629, uint32_t(7)); });
(void)({ const Value t202630 = P14_87202; ({ const Value t202631[] = {({ const Value t202632[] = {Value((-46.0)), Value((-48.0)), Value(12.0), Value(6.0), Value(0.6)}; call(G.box6_3784, undefined, t202632, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t202630, NM(181), SITE(131024), t202631, uint32_t(2)); }); });
(void)({ const Value t202633 = P14_87202; ({ const Value t202634[] = {({ const Value t202635[] = {TX(10252)}; call(G.shut_3781, undefined, t202635, uint32_t(1)); }), Value((-60.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(42.0), Value(45.0), Value(48.0)})})})}; invoke(t202633, NM(236), SITE(131025), t202634, uint32_t(4)); }); });
(void)({ const Value t202636 = P14_87202; ({ const Value t202637[] = {TX(10253), Value(0.4), TX(1424), Value(0.8)}; invoke(t202636, NM(183), SITE(131026), t202637, uint32_t(4)); }); });
(void)({ const Value t202638 = P14_87202; ({ const Value t202639[] = {TX(10254), Value(0.4), TX(1424), Value(0.8)}; invoke(t202638, NM(183), SITE(131027), t202639, uint32_t(4)); }); });
(void)({ const Value t202640 = P14_87202; ({ const Value t202641[] = {({ const Value t202642[] = {Value(35.0), Value((-28.6)), Value(18.6), Value(7.6), Value(0.6)}; call(G.box6_3784, undefined, t202642, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t202640, NM(181), SITE(131028), t202641, uint32_t(2)); }); });
(void)({ const Value t202643 = P14_87202; ({ const Value t202644[] = {({ const Value t202645[] = {Value(35.0), Value((-28.6)), Value(18.6), Value(7.6), Value(0.6)}; call(G.box6_3784, undefined, t202645, uint32_t(5)); }), Value(0.3), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.7)}; invoke(t202643, NM(183), SITE(131029), t202644, uint32_t(4)); }); });
(void)({ const Value t202646 = P14_87202; ({ const Value t202647[] = {({ const Value t202648[] = {Value(38.0), Value((-27.4)), Value(2.6), Value(5.2), Value(0.7)}; call(G.box6_3784, undefined, t202648, uint32_t(5)); }), Value(0.35), listed({Value(214.0), Value(156.0), Value(40.0)}), Value(0.9)}; invoke(t202646, NM(183), SITE(131030), t202647, uint32_t(4)); }); });
(void)({ const Value t202649 = P14_87202; ({ const Value t202650[] = {TX(10255), Value(0.25), listed({Value(214.0), Value(156.0), Value(40.0)}), Value(0.8)}; invoke(t202649, NM(183), SITE(131031), t202650, uint32_t(4)); }); });
{ double i_87209 = 0.0;
for (; (i_87209 < 4.0); (i_87209 = (i_87209 + 1.0))) {
for (Walk t202652(listed({Value(44.4), Value(49.0)})); t202652.next();) { Value x_87210 = t202652.now();
{
Value y_87211 = ({ const Value t202653[] = {Value(((-22.6) - (i_87209 * 1.55)))}; call(G.R_3775, undefined, t202653, uint32_t(1)); });
(void)({ const Value t202654 = P14_87202; ({ const Value t202655[] = {({ const Value t202656[] = {Value((num(x_87210) - 1.0)), Value((num(y_87211) - 0.45)), Value(2.0), Value(0.9), Value(0.2)}; call(G.box6_3784, undefined, t202656, uint32_t(5)); }), listed({Value(150.0), Value(108.0), Value(34.0)}), Value(0.75)}; invoke(t202654, NM(181), SITE(131032), t202655, uint32_t(3)); }); });
(void)({ const Value t202657 = P14_87202; ({ const Value t202658[] = {({ const Value t202659[] = {add(x_87210, Value(1.7)), y_87211, Value(0.25)}; call(G.ov2_3783, undefined, t202659, uint32_t(3)); }), (truthy(i_87209) ? listed({Value(70.0), Value(30.0), Value(28.0)}) : listed({Value(150.0), Value(40.0), Value(34.0)}))}; invoke(t202657, NM(181), SITE(131033), t202658, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t202660 = P14_87202; ({ const Value t202661[] = {({ const Value t202662[] = {Value(35.0), Value((-37.4)), Value(18.6), Value(8.0), Value(0.6)}; call(G.box6_3784, undefined, t202662, uint32_t(5)); }), listed({Value(82.0), Value(90.0), Value(95.0)})}; invoke(t202660, NM(181), SITE(131034), t202661, uint32_t(2)); }); });
(void)({ const Value t202663 = P14_87202; ({ const Value t202664[] = {({ const Value t202665[] = {Value(35.0), Value((-37.4)), Value(18.6), Value(8.0), Value(0.6)}; call(G.box6_3784, undefined, t202665, uint32_t(5)); }), Value((-37.4)), Value((-29.4)), listed({listed({Value(0.0), TX(1575), Value(0.06)}), listed({Value(1.0), TX(1424), Value(0.3)})})}; invoke(t202663, NM(236), SITE(131035), t202664, uint32_t(4)); }); });
(void)({ const Value t202666 = P14_87202; ({ const Value t202667[] = {({ const Value t202668[] = {Value(35.0), Value((-37.4)), Value(18.6), Value(8.0), Value(0.6)}; call(G.box6_3784, undefined, t202668, uint32_t(5)); }), Value(0.3), TX(1424), Value(0.7)}; invoke(t202666, NM(183), SITE(131036), t202667, uint32_t(4)); }); });
(void)({ const Value t202669 = P14_87202; ({ const Value t202670[] = {({ const Value t202671[] = {Value(35.0), Value((-45.6)), Value(18.6), Value(6.4), Value(0.6)}; call(G.box6_3784, undefined, t202671, uint32_t(5)); }), TX(1424)}; invoke(t202669, NM(181), SITE(131037), t202670, uint32_t(2)); }); });
(void)({ const Value t202672 = P14_87202; ({ const Value t202673[] = {({ const Value t202674[] = {Value(35.0), Value((-45.6)), Value(18.6), Value(6.4), Value(0.6)}; call(G.box6_3784, undefined, t202674, uint32_t(5)); }), Value(0.3), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t202672, NM(183), SITE(131038), t202673, uint32_t(4)); }); });
(void)({ const Value t202675 = P14_87202; ({ const Value t202676[] = {({ const Value t202677[] = {Value(39.6), Value((-42.6)), Value(9.4), Value(2.2), Value(0.3)}; call(G.box6_3784, undefined, t202677, uint32_t(5)); }), listed({Value(58.0), Value(74.0), Value(60.0)}), Value(0.8)}; invoke(t202675, NM(181), SITE(131039), t202676, uint32_t(3)); }); });
(void)({ const Value t202678 = P14_87202; ({ const Value t202679[] = {({ const Value t202680[] = {Value(37.4), Value((-42.4)), Value(1.4)}; call(G.ov2_3783, undefined, t202680, uint32_t(3)); }), listed({Value(92.0), Value(97.0), Value(101.0)})}; invoke(t202678, NM(181), SITE(131040), t202679, uint32_t(2)); }); });
(void)({ const Value t202681 = P14_87202; ({ const Value t202682[] = {({ const Value t202683[] = {Value(51.2), Value((-42.4)), Value(1.4)}; call(G.ov2_3783, undefined, t202683, uint32_t(3)); }), listed({Value(92.0), Value(97.0), Value(101.0)})}; invoke(t202681, NM(181), SITE(131041), t202682, uint32_t(2)); }); });
{ double i_87212 = 0.0;
for (; (i_87212 < 5.0); (i_87212 = (i_87212 + 1.0))) {
(void)({ const Value t202685 = P14_87202; ({ const Value t202686[] = {({ const Value t202687[] = {Value((39.7 + (i_87212 * 1.95))), Value((-45.0)), Value(1.5), Value(1.0), Value(0.2)}; call(G.box6_3784, undefined, t202687, uint32_t(5)); }), listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t202685, NM(181), SITE(131042), t202686, uint32_t(2)); }); });
} }
{ double i_87213 = 0.0;
for (; (i_87213 < 5.0); (i_87213 = (i_87213 + 1.0))) {
{
(void)({ const Value t202689 = P14_87202; ({ const Value t202690[] = {({ const Value t202691[] = {Value((35.2 + (i_87213 * 3.75))), Value((-50.4)), Value(3.3), Value(3.2), Value(0.4)}; call(G.box6_3784, undefined, t202691, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t202689, NM(181), SITE(131043), t202690, uint32_t(2)); }); });
(void)({ const Value t202692 = P14_87202; ({ const Value t202693[] = {glue({TX(1643), Value((36.1 + (i_87213 * 3.75))), TX(10256)}), Value(0.3), listed({Value(180.0), Value(186.0), Value(189.0)}), Value(0.7)}; invoke(t202692, NM(183), SITE(131044), t202693, uint32_t(4)); }); });
}
} }
(void)({ const Value t202694 = P14_87202; ({ const Value t202695[] = {({ const Value t202696[] = {Value(35.0), Value((-57.0)), Value(18.6), Value(5.4), Value(0.6)}; call(G.box6_3784, undefined, t202696, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t202694, NM(181), SITE(131045), t202695, uint32_t(2)); }); });
for (Walk t202697(listed({listed({Value((-53.0)), Value(42.0), listed({Value(90.0), Value(150.0), Value(200.0)})}), listed({Value((-55.2)), Value(47.0), listed({Value(200.0), Value(70.0), Value(56.0)})})})); t202697.next();) { const Value t202698 = listOf(t202697.now()); Value y_87214 = element(t202698, 0.0); Value x_87215 = element(t202698, 1.0); Value c2_87216 = element(t202698, 2.0);
{
(void)({ const Value t202699 = P14_87202; ({ const Value t202700[] = {glue({TX(10257), y_87214, TX(10258)}), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t202699, NM(183), SITE(131046), t202700, uint32_t(3)); }); });
(void)({ const Value t202701 = P14_87202; ({ const Value t202702[] = {({ const Value t202703[] = {x_87215, Value((num(y_87214) - 0.9)), Value(2.0), Value(1.8), Value(0.3)}; call(G.box6_3784, undefined, t202703, uint32_t(5)); }), c2_87216, Value(0.85)}; invoke(t202701, NM(181), SITE(131047), t202702, uint32_t(3)); }); });
}
}
(void)({ const Value t202704 = P14_87202; ({ const Value t202705[] = {({ const Value t202706[] = {TX(10259)}; call(G.shut_3781, undefined, t202706, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t202704, NM(181), SITE(131048), t202705, uint32_t(2)); }); });
(void)({ const Value t202707 = P14_87202; ({ const Value t202708[] = {({ const Value t202709[] = {TX(10260)}; call(G.shut_3781, undefined, t202709, uint32_t(1)); }), listed({Value(20.0), Value(21.0), Value(23.0)})}; invoke(t202707, NM(181), SITE(131049), t202708, uint32_t(2)); }); });
(void)({ const Value t202710 = P14_87202; ({ const Value t202711[] = {TX(10261), Value(1.3), TX(2524)}; invoke(t202710, NM(183), SITE(131050), t202711, uint32_t(3)); }); });
(void)({ const Value t202712 = P14_87202; ({ const Value t202713[] = {({ const Value t202714[] = {Value(44.6), Value((-49.0)), Value(2.9)}; call(G.ov2_3783, undefined, t202714, uint32_t(3)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t202712, NM(181), SITE(131051), t202713, uint32_t(2)); }); });
(void)({ const Value t202715 = P14_87202; ({ const Value t202716[] = {({ const Value t202717[] = {Value(44.6), Value((-49.0)), Value(2.9)}; call(G.ov2_3783, undefined, t202717, uint32_t(3)); }), Value((-52.0)), Value((-46.0)), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(1.0), TX(1575), Value(0.24)})})}; invoke(t202715, NM(236), SITE(131052), t202716, uint32_t(4)); }); });
return undefined;
}
// under7 123510
Value w14893(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87544 = c[0]; Value w_87545 = c[1]; Value y02_87546 = c[2]; Value y12_87547 = c[3]; 
return ({ const Value t206302 = P14_87544; ({ const Value t206303[] = {({ const Value t206304[] = {Value(0.0), Value((num(add(y02_87546, y12_87547)) / 2.0)), w_87545, Value((num(y12_87547) - num(y02_87546))), Value(2.0)}; call(G.box7_3833, undefined, t206304, uint32_t(5)); }), y02_87546, y12_87547, listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(0.5), TX(1424), Value(0.85)}), listed({Value(1.0), TX(1424), Value(1.0)})})}; invoke(t206302, NM(236), SITE(132240), t206303, uint32_t(4)); }); });
}
// front 126131
Value w15011(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88193 = c[0]; 
Value roof4_88194 = listed({Value(38.0), Value(40.0), Value(43.0)});
(void)({ const Value t210785 = P14_88193; ({ const Value t210786[] = {Value(62.6), Value(30.5), Value(13.0)}; invoke(t210785, NM(539), SITE(134007), t210786, uint32_t(3)); }); });
(void)({ const Value t210787 = P14_88193; ({ const Value t210788[] = {TX(11869), TX(1424)}; invoke(t210787, NM(181), SITE(134008), t210788, uint32_t(2)); }); });
Value G16_88195 = ({ const Value t210789[] = {listed({listed({Value(53.6), Value(60.0), Value(1.0)}), listed({Value(54.2), Value(93.6)}), listed({Value(53.0), Value(105.0)}), listed({Value(50.6), Value(124.0)}), listed({Value(47.0), Value(141.0)}), listed({Value(43.6), Value(150.0)}), listed({Value(38.0), Value(155.4)}), listed({Value(28.0), Value(158.4)}), listed({Value(0.0), Value(160.0)})})}; call(G.hull5_3862, undefined, t210789, uint32_t(1)); });
(void)({ const Value t210790[] = {P14_88193, G16_88195, Value(54.0), Value(160.0), made(SHAPE(659), {Value(0.4)})}; call(G.shell3_3866, undefined, t210790, uint32_t(5)); });
Value c2_88196 = ({ const Value t210791[] = {listed({listed({Value(0.0), Value(146.0)}), listed({Value(45.4), Value(145.0), Value(1.0)}), listed({Value(43.0), Value(150.4)}), listed({Value(37.4), Value(155.0)}), listed({Value(27.0), Value(158.0)}), listed({Value(0.0), Value(159.4)})})}; call(G.hull5_3862, undefined, t210791, uint32_t(1)); });
(void)({ const Value t210792 = P14_88193; ({ const Value t210793[] = {c2_88196, roof4_88194}; invoke(t210792, NM(181), SITE(134009), t210793, uint32_t(2)); }); });
(void)({ const Value t210794 = P14_88193; ({ const Value t210795[] = {c2_88196, Value(145.0), Value(160.0), listed({listed({Value(0.0), TX(1424), Value(0.8)}), listed({Value(0.3), TX(1424), Value(0.1)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.6)})})}; invoke(t210794, NM(236), SITE(134010), t210795, uint32_t(4)); }); });
(void)({ const Value t210796 = P14_88193; ({ const Value t210797[] = {c2_88196, Value(0.5), TX(1424), Value(0.8)}; invoke(t210796, NM(183), SITE(134011), t210797, uint32_t(4)); }); });
(void)({ const Value t210798[] = {P14_88193, ({ const Value t210799[] = {listed({listed({Value(0.0), Value(105.4)}), listed({Value(44.0), Value(105.6)}), listed({Value(49.0), Value(108.0)}), listed({Value(49.6), Value(112.0)}), listed({Value(47.0), Value(132.0)}), listed({Value(44.8), Value(141.0)}), listed({Value(41.0), Value(143.4)}), listed({Value(0.0), Value(144.0)})})}; call(G.hull5_3862, undefined, t210799, uint32_t(1)); }), ({ const Value t210800[] = {listed({listed({Value(0.0), Value(107.4)}), listed({Value(43.6), Value(107.6)}), listed({Value(47.0), Value(109.4)}), listed({Value(47.4), Value(112.6)}), listed({Value(44.8), Value(131.0)}), listed({Value(42.8), Value(139.4)}), listed({Value(40.0), Value(141.4)}), listed({Value(0.0), Value(142.0)})})}; call(G.hull5_3862, undefined, t210800, uint32_t(1)); }), Value(107.0), Value(142.0), listed({listed({Value(14.0), Value(107.0), Value(22.0), Value(15.0)})})}; call(G.pane7_3867, undefined, t210798, uint32_t(6)); });
(void)({ const Value t210801 = P14_88193; ({ const Value t210802[] = {TX(11870), Value(0.9), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0)}; invoke(t210801, NM(183), SITE(134012), t210802, uint32_t(4)); }); });
(void)({ const Value t210803 = P14_88193; ({ const Value t210804[] = {TX(11871), Value(0.9), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0)}; invoke(t210803, NM(183), SITE(134013), t210804, uint32_t(4)); }); });
(void)({ const Value t210805 = P14_88193; ({ const Value t210806[] = {({ const Value t210807[] = {Value((-49.6)), Value(98.0), Value(99.2), Value(5.0), Value(1.6)}; call(G.rr_3864, undefined, t210807, uint32_t(5)); }), TX(1446)}; invoke(t210805, NM(181), SITE(134014), t210806, uint32_t(2)); }); });
(void)({ const Value t210808 = P14_88193; ({ const Value t210809[] = {({ const Value t210810[] = {Value((-49.6)), Value(98.0), Value(99.2), Value(5.0), Value(1.6)}; call(G.rr_3864, undefined, t210810, uint32_t(5)); }), Value(0.5), TX(2498), Value(0.7)}; invoke(t210808, NM(183), SITE(134015), t210809, uint32_t(4)); }); });
(void)({ const Value t210811 = P14_88193; ({ const Value t210812[] = {TX(11872), Value(0.5), TX(1423), Value(0.8)}; invoke(t210811, NM(183), SITE(134016), t210812, uint32_t(4)); }); });
Value w_88197 = TX(11873);
(void)({ const Value t210813 = P14_88193; ({ const Value t210814[] = {w_88197, TX(1446)}; invoke(t210813, NM(96), SITE(134017), t210814, uint32_t(2)); }); });
(void)({ const Value t210815[] = {P14_88193, w_88197, Value(29.0), Value(74.4), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.22), TX(1766), Value(0.25)}), listed({Value(0.5), TX(1355), Value(0.15)}), listed({Value(0.72), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1766), Value(0.6)})})}; call(G.side4_3870, undefined, t210815, uint32_t(5)); });
(void)({ const Value t210816 = P14_88193; ({ const Value t210817[] = {w_88197, Value(47.0), Value(86.0), listed({listed({Value(0.0), TX(1766), Value(0.75)}), listed({Value(0.35), TX(1766), Value(0.1)}), listed({Value(0.6), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t210816, NM(1800), SITE(134018), t210817, uint32_t(4)); }); });
(void)({ const Value t210818 = P14_88193; ({ const Value t210819[] = {w_88197, Value(0.5), TX(2498), Value(0.7)}; invoke(t210818, NM(1799), SITE(134019), t210819, uint32_t(4)); }); });
Value b_88198 = ({ const Value t210820[] = {listed({listed({Value(0.0), Value(46.6)}), listed({Value(27.6), Value(47.6), Value(1.0)}), listed({Value(30.0), Value(58.0)}), listed({Value(33.0), Value(73.0)}), listed({Value(38.4), Value(86.0)}), listed({Value(48.6), Value(97.4), Value(1.0)}), listed({Value(30.0), Value(98.4)}), listed({Value(14.0), Value(99.0)}), listed({Value(0.0), Value(100.0)})})}; call(G.hull5_3862, undefined, t210820, uint32_t(1)); });
(void)({ const Value t210821 = P14_88193; ({ const Value t210822[] = {b_88198, TX(1446)}; invoke(t210821, NM(181), SITE(134020), t210822, uint32_t(2)); }); });
(void)({ const Value t210823 = P14_88193; ({ const Value t210824[] = {b_88198, Value((-48.0)), Value(48.0), listed({listed({Value(0.0), TX(1766), Value(0.75)}), listed({Value(0.2), TX(1416), Value(0.5)}), listed({Value(0.32), TX(1355), Value(0.15)}), listed({Value(0.5), TX(1355), Value(0.05)}), listed({Value(0.68), TX(1355), Value(0.15)}), listed({Value(0.8), TX(1416), Value(0.5)}), listed({Value(1.0), TX(1766), Value(0.75)})})}; invoke(t210823, NM(1798), SITE(134021), t210824, uint32_t(4)); }); });
(void)({ const Value t210825 = P14_88193; ({ const Value t210826[] = {b_88198, Value(46.0), Value(100.0), listed({listed({Value(0.0), TX(1766), Value(0.4)}), listed({Value(0.2), TX(1416), Value(0.0)}), listed({Value(0.6), TX(1355), Value(0.2)}), listed({Value(1.0), TX(1355), Value(0.45)})})}; invoke(t210825, NM(236), SITE(134022), t210826, uint32_t(4)); }); });
(void)({ const Value t210827 = P14_88193; ({ const Value t210828[] = {b_88198, Value(0.55), TX(2498), Value(0.8)}; invoke(t210827, NM(183), SITE(134023), t210828, uint32_t(4)); }); });
for (Walk t210829(listed({listed({Value(13.0), Value(10.0), Value(80.0)}), listed({Value(15.6), Value(12.4), Value(80.0)}), listed({Value(30.0), Value(21.6), Value(77.6)}), listed({Value(33.0), Value(24.4), Value(77.0)})})); t210829.next();) { const Value t210830 = listOf(t210829.now()); Value a2_88202 = element(t210830, 0.0); Value c1_88203 = element(t210830, 1.0); Value y_88204 = element(t210830, 2.0);
(void)({ const Value t210831 = P14_88193; ({ const Value t210832[] = {glue({TX(1643), a2_88202, TX(11874), Value((num(a2_88202) - 1.0)), TX(11875), add(c1_88203, Value(1.0)), TX(10116), c1_88203, TX(1), y_88204}), Value(0.7), ((equal(a2_88202, Value(13.0)) || equal(a2_88202, Value(30.0))) ? TX(1355) : TX(1766)), Value(0.6)}; invoke(t210831, NM(1799), SITE(134024), t210832, uint32_t(4)); }); });
}
(void)({ const Value t210833 = P14_88193; ({ const Value t210834[] = {TX(11876), Value(0.5), TX(1355), Value(0.5)}; invoke(t210833, NM(183), SITE(134025), t210834, uint32_t(4)); }); });
(void)({ const Value t210835 = P14_88193; ({ const Value t210836[] = {TX(11877), Value(0.4), TX(1355), Value(0.5)}; invoke(t210835, NM(1799), SITE(134026), t210836, uint32_t(4)); }); });
Value f3_88199 = TX(11878); Value i_88200 = TX(11879);
(void)({ const Value t210837 = P14_88193; ({ const Value t210838[] = {f3_88199, TX(1423)}; invoke(t210837, NM(181), SITE(134027), t210838, uint32_t(2)); }); });
(void)({ const Value t210839 = P14_88193; ({ const Value t210840[] = {f3_88199, Value(55.0), Value(74.4), listed({listed({Value(0.0), TX(2524), Value(0.8)}), listed({Value(0.5), TX(1423), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.5)})})}; invoke(t210839, NM(236), SITE(134028), t210840, uint32_t(4)); }); });
(void)({ const Value t210841 = P14_88193; ({ const Value t210842[] = {f3_88199, Value(0.4), TX(1424), Value(0.7)}; invoke(t210841, NM(183), SITE(134029), t210842, uint32_t(4)); }); });
(void)({ const Value t210843 = P14_88193; ({ const Value t210844[] = {i_88200, TX(1424)}; invoke(t210843, NM(181), SITE(134030), t210844, uint32_t(2)); }); });
for (Walk t210845(listed({listed({Value(60.6), Value(22.0)}), listed({Value(64.0), Value(22.6)}), listed({Value(67.4), Value(23.2)})})); t210845.next();) { const Value t210846 = listOf(t210845.now()); Value y_88205 = element(t210846, 0.0); Value x_88206 = element(t210846, 1.0);
{
(void)({ const Value t210847 = P14_88193; ({ const Value t210848[] = {glue({TX(1643), Value((-num(x_88206))), TX(1), y_88205, TX(2495), x_88206, TX(1), y_88205}), Value(1.0), TX(2542), Value(1.0)}; invoke(t210847, NM(183), SITE(134031), t210848, uint32_t(4)); }); });
(void)({ const Value t210849 = P14_88193; ({ const Value t210850[] = {glue({TX(1643), Value((-num(x_88206))), TX(1), Value((num(y_88205) - 0.5)), TX(2495), x_88206, TX(1), Value((num(y_88205) - 0.5))}), Value(0.3), TX(1424), Value(0.6)}; invoke(t210849, NM(183), SITE(134032), t210850, uint32_t(4)); }); });
}
}
(void)({ const Value t210851 = P14_88193; ({ const Value t210852[] = {TX(11880), Value(0.8), TX(2542), Value(0.9)}; invoke(t210851, NM(1799), SITE(134033), t210852, uint32_t(4)); }); });
(void)({ const Value t210853 = P14_88193; ({ const Value t210854[] = {TX(11881), TX(2524)}; invoke(t210853, NM(96), SITE(134034), t210854, uint32_t(2)); }); });
(void)({ const Value t210855 = P14_88193; ({ const Value t210856[] = {TX(11882), Value(0.4), TX(1424), Value(0.7)}; invoke(t210855, NM(1799), SITE(134035), t210856, uint32_t(4)); }); });
(void)({ const Value t210857[] = {P14_88193, Value(49.6), Value(81.4), Value(7.4), TX(180)}; call(G.glassRound_3872, undefined, t210857, uint32_t(5)); });
(void)({ const Value t210858 = P14_88193; ({ const Value t210859[] = {({ const Value t210860[] = {Value(61.6), Value(62.0), Value(4.6)}; call(G.el_3865, undefined, t210860, uint32_t(3)); }), TX(1424), Value(0.5)}; invoke(t210858, NM(96), SITE(134036), t210859, uint32_t(3)); }); });
(void)({ const Value t210861 = P14_88193; ({ const Value t210862[] = {({ const Value t210863[] = {Value(61.6), Value(62.0), Value(4.4)}; call(G.el_3865, undefined, t210863, uint32_t(3)); }), listed({Value(212.0), Value(204.0), Value(186.0)})}; invoke(t210861, NM(96), SITE(134037), t210862, uint32_t(2)); }); });
(void)({ const Value t210864 = P14_88193; ({ const Value t210865[] = {TX(1857), ({ const Value t210866[] = {Value(61.6), Value(62.0), Value(3.4)}; call(G.el_3865, undefined, t210866, uint32_t(3)); })}; invoke(t210864, NM(257), SITE(134038), t210865, uint32_t(2)); }); });
(void)({ const Value t210867 = P14_88193; ({ const Value t210868[] = {({ const Value t210869[] = {Value(61.6), Value(62.0), Value(1.8)}; call(G.el_3865, undefined, t210869, uint32_t(3)); }), Value(0.3), listed({Value(120.0), Value(60.0), Value(14.0)}), Value(0.7)}; invoke(t210867, NM(1799), SITE(134039), t210868, uint32_t(4)); }); });
(void)({ const Value t210870 = P14_88193; ({ const Value t210871[] = {TX(11883), TX(1575), Value(0.5)}; invoke(t210870, NM(96), SITE(134040), t210871, uint32_t(3)); }); });
Value m3_88201 = TX(11884);
(void)({ const Value t210872 = P14_88193; ({ const Value t210873[] = {m3_88201, listed({Value(158.0), Value(162.0), Value(164.0)})}; invoke(t210872, NM(181), SITE(134041), t210873, uint32_t(2)); }); });
(void)({ const Value t210874 = P14_88193; ({ const Value t210875[] = {m3_88201, Value(40.6), Value(47.6), listed({listed({Value(0.0), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}), listed({Value(0.3), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(0.5)}), listed({Value(0.62), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)}), listed({Value(0.75), listed({Value(222.0), Value(225.0), Value(226.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(150.0), Value(154.0), Value(157.0)}), Value(0.5)})})}; invoke(t210874, NM(236), SITE(134042), t210875, uint32_t(4)); }); });
(void)({ const Value t210876 = P14_88193; ({ const Value t210877[] = {m3_88201, Value(0.45), TX(1424), Value(0.7)}; invoke(t210876, NM(183), SITE(134043), t210877, uint32_t(4)); }); });
(void)({ const Value t210878 = P14_88193; ({ const Value t210879[] = {({ const Value t210880[] = {Value(33.0), Value(44.0), Value(0.9)}; call(G.el_3865, undefined, t210880, uint32_t(3)); }), TX(2524)}; invoke(t210878, NM(96), SITE(134044), t210879, uint32_t(2)); }); });
(void)({ const Value t210881 = P14_88193; ({ const Value t210882[] = {({ const Value t210883[] = {Value(33.0), Value(44.0), Value(0.9)}; call(G.el_3865, undefined, t210883, uint32_t(3)); }), Value(0.25), TX(1424), Value(0.7)}; invoke(t210881, NM(1799), SITE(134045), t210882, uint32_t(4)); }); });
(void)({ const Value t210884 = P14_88193; ({ const Value t210885[] = {TX(11885), listed({Value(168.0), Value(172.0), Value(174.0)})}; invoke(t210884, NM(96), SITE(134046), t210885, uint32_t(2)); }); });
(void)({ const Value t210886 = P14_88193; ({ const Value t210887[] = {TX(11885), Value(0.4), TX(1424), Value(0.7)}; invoke(t210886, NM(1799), SITE(134047), t210887, uint32_t(4)); }); });
(void)({ const Value t210888 = P14_88193; ({ const Value t210889[] = {({ const Value t210890[] = {Value(38.2), Value(39.4), Value(2.8), Value(17.4), Value(1.2)}; call(G.rr_3864, undefined, t210890, uint32_t(5)); }), TX(1424)}; invoke(t210888, NM(96), SITE(134048), t210889, uint32_t(2)); }); });
(void)({ const Value t210891 = P14_88193; ({ const Value t210892[] = {Value(0.0), Value(41.0), Value(46.0), Value(10.0)}; invoke(t210891, NM(570), SITE(134049), t210892, uint32_t(4)); }); });
return undefined;
}
// mesh3 126459
Value f15022(double q2_88268, double x02_88269, double x12_88270, double y02_88271, double y12_88272, double w_88273, double h4_88274, Value c3_88275, double a2_88276, Value P14_88258) { 
Value p_88277 = TX(2);
double n3_88278 = (w_88273 / 2.0);
{ double i_88279 = 0.0; Box* x_88280 = box(Value(x02_88269));
for (bool t211427 = false;; t211427 = true) { if (t211427) { x_88280 = box(x_88280->v); (void)(x_88280->v = add(x_88280->v, Value((n3_88278 * 1.5))));
(i_88279 = (i_88279 + 1.0));
 } if (!less(x_88280->v, Value(x12_88270), 0)) break;
{ Box* y_88281 = box(Value((y02_88271 + (truthy(Jmod(i_88279, 2.0)) ? (h4_88274 / 2.0) : 0.0))));
for (bool t211428 = false;; t211428 = true) { if (t211428) { y_88281 = box(y_88281->v); (void)(y_88281->v = add(y_88281->v, Value(h4_88274)));
 } if (!less(y_88281->v, Value(y12_88272), 0)) break;
{
Value v_88282 = ({ const Value t211429 = listed({listed({Value(n3_88278), Value(0.0)}), listed({Value((n3_88278 / 2.0)), Value((h4_88274 / 2.0))}), listed({Value(((-n3_88278) / 2.0)), Value((h4_88274 / 2.0))}), listed({Value((-n3_88278)), Value(0.0)}), listed({Value(((-n3_88278) / 2.0)), Value(((-h4_88274) / 2.0))})}); ({ const Value t211430[] = {Value(function(w15023, "", 1, {Value(reinterpret_cast<uint64_t>(x_88280), 0), Value(reinterpret_cast<uint64_t>(y_88281), 0)}, 2))}; invoke(t211429, NM(16), SITE(134260), t211430, uint32_t(1)); }); });
(void)(p_88277 = ({ Value t211433 = p_88277; add(t211433, add(add(TX(1643), ({ const Value t211431 = v_88282; ({ const Value t211432[] = {TX(2495)}; invoke(t211431, NM(17), SITE(134261), t211432, uint32_t(1)); }); })), TX(197))); }));
}
} }
} }
(void)({ const Value t211434 = P14_88258; ({ const Value t211435[] = {p_88277, Value(q2_88268), c3_88275, Value(a2_88276)}; invoke(t211434, NM(1799), SITE(134262), t211435, uint32_t(4)); }); });
return undefined;
}
// q2 128446
Value f15095(Value a2_88846, Value s2_88843) { 
return ({ const Value t214769 = ({ const Value t214767 = a2_88846; ({ const Value t214768[] = {Value(function(w15096, "", 1, {s2_88843}, 2))}; invoke(t214767, NM(16), SITE(135574), t214768, uint32_t(1)); }); }); ({ const Value t214770[] = {TX(197)}; invoke(t214769, NM(17), SITE(135575), t214770, uint32_t(1)); }); });
}
// rear 129039
Value w15120(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88946 = c[0]; 
(void)({ const Value t215881 = P14_88946; ({ const Value t215882[] = {({ const Value t215883[] = {Value((-62.0)), Value(19.0), Value(124.0), Value(22.0)}; call(G.box6_3784, undefined, t215883, uint32_t(4)); }), TX(1424)}; invoke(t215881, NM(181), SITE(135956), t215882, uint32_t(2)); }); });
(void)({ const Value t215884 = P14_88946; ({ const Value t215885[] = {Value(72.4), Value(31.4), Value(23.6)}; invoke(t215884, NM(539), SITE(135957), t215885, uint32_t(3)); }); });
(void)({ const Value t215886[] = {P14_88946, ({ const Value t215887[] = {G.E48r_3929}; call(G.half2_3779, undefined, t215887, uint32_t(1)); }), Value(173.5), Value(23.0), Value(124.4), Value(86.0)}; call(G.paint2_3786, undefined, t215886, uint32_t(6)); });
(void)({ const Value t215888[] = {P14_88946, ({ const Value t215889[] = {TX(12878)}; call(G.half2_3779, undefined, t215889, uint32_t(1)); }), ({ const Value t215890[] = {TX(12879)}; call(G.half2_3779, undefined, t215890, uint32_t(1)); }), Value(92.0), Value(117.0)}; call(G.pane5_3788, undefined, t215888, uint32_t(5)); });
for (Walk t215891(listed({Value((-30.0)), Value(30.0)})); t215891.next();) { Value x_88950 = t215891.now();
(void)({ const Value t215892 = P14_88946; ({ const Value t215893[] = {({ const Value t215894[] = {glue({Value((num(x_88950) - 9.0)), TX(12880), Value((num(x_88950) - 8.0)), TX(12881), Value((num(x_88950) - 4.6)), TX(12882), add(x_88950, Value(4.6)), TX(12882), add(x_88950, Value(8.0)), TX(12881), add(x_88950, Value(9.0)), TX(12883)})}; call(G.shut_3781, undefined, t215894, uint32_t(1)); }), listed({Value(13.0), Value(16.0), Value(18.0)}), Value(0.55)}; invoke(t215892, NM(96), SITE(135958), t215893, uint32_t(3)); }); });
}
for (Walk t215895(listed({Value(99.0), Value(103.0), Value(107.0), Value(111.0)})); t215895.next();) { Value y_88951 = t215895.now();
(void)({ const Value t215896 = P14_88946; ({ const Value t215897[] = {({ const Value t215898[] = {glue({TX(9419), add(y_88951, Value(0.5)), TX(197), Value((64.0 - ((num(y_88951) - 97.0) * 0.6))), TX(1), y_88951})}; call(G.arch2_3780, undefined, t215898, uint32_t(1)); }), Value(0.2), TX(2525), Value(0.3)}; invoke(t215896, NM(183), SITE(135959), t215897, uint32_t(4)); }); });
}
(void)({ const Value t215899 = P14_88946; ({ const Value t215900[] = {({ const Value t215901[] = {TX(12884)}; call(G.run4_3782, undefined, t215901, uint32_t(1)); }), Value(1.0), TX(1424), Value(0.95)}; invoke(t215899, NM(183), SITE(135960), t215900, uint32_t(4)); }); });
(void)({ const Value t215902 = P14_88946; ({ const Value t215903[] = {({ const Value t215904[] = {Value((-33.0)), Value(96.8), Value(1.6), Value(1.2)}; call(G.ov2_3783, undefined, t215904, uint32_t(4)); }), TX(1424)}; invoke(t215902, NM(181), SITE(135961), t215903, uint32_t(2)); }); });
Value B12_88947 = ({ const Value t215905[] = {TX(12885)}; call(G.half2_3779, undefined, t215905, uint32_t(1)); });
(void)({ const Value t215906 = P14_88946; ({ const Value t215907[] = {B12_88947, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t215906, NM(181), SITE(135962), t215907, uint32_t(2)); }); });
(void)({ const Value t215908 = P14_88946; ({ const Value t215909[] = {B12_88947, Value(88.0), Value(98.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.5), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.9)})})}; invoke(t215908, NM(236), SITE(135963), t215909, uint32_t(4)); }); });
(void)({ const Value t215910 = P14_88946; ({ const Value t215911[] = {({ const Value t215912[] = {TX(12886)}; call(G.arch2_3780, undefined, t215912, uint32_t(1)); }), Value(0.5), TX(1424), Value(0.7)}; invoke(t215910, NM(183), SITE(135964), t215911, uint32_t(4)); }); });
(void)({ const Value t215913 = P14_88946; ({ const Value t215914[] = {({ const Value t215915[] = {TX(12887)}; call(G.half2_3779, undefined, t215915, uint32_t(1)); }), Value(81.0), Value(90.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.5), TX(1355), Value(0.4)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t215913, NM(236), SITE(135965), t215914, uint32_t(4)); }); });
(void)({ const Value t215916 = P14_88946; ({ const Value t215917[] = {({ const Value t215918[] = {TX(12888)}; call(G.arch2_3780, undefined, t215918, uint32_t(1)); }), Value(0.4), TX(2498), Value(0.7)}; invoke(t215916, NM(183), SITE(135966), t215917, uint32_t(4)); }); });
(void)({ const Value t215919 = P14_88946; ({ const Value t215920[] = {TX(12889), Value(0.4), TX(2498), Value(0.7)}; invoke(t215919, NM(1799), SITE(135967), t215920, uint32_t(4)); }); });
(void)({ const Value t215921 = P14_88946; ({ const Value t215922[] = {({ const Value t215923[] = {TX(12890)}; call(G.run4_3782, undefined, t215923, uint32_t(1)); }), Value(0.3), TX(2498), Value(0.35)}; invoke(t215921, NM(1799), SITE(135968), t215922, uint32_t(4)); }); });
(void)({ const Value t215924 = P14_88946; ({ const Value t215925[] = {({ const Value t215926[] = {Value(0.0), Value(84.4), Value(1.2)}; call(G.ov2_3783, undefined, t215926, uint32_t(3)); }), TX(1424), Value(0.8)}; invoke(t215924, NM(181), SITE(135969), t215925, uint32_t(3)); }); });
Value L3_88948 = ({ const Value t215927[] = {TX(12891)}; call(G.shut_3781, undefined, t215927, uint32_t(1)); });
(void)({ const Value t215928 = P14_88946; ({ const Value t215929[] = {L3_88948, listed({Value(18.0), Value(18.0), Value(19.0)})}; invoke(t215928, NM(96), SITE(135970), t215929, uint32_t(2)); }); });
(void)({ const Value t215930 = P14_88946; ({ const Value t215931[] = {TX(160), ({ const Value t215932[] = {Value(32.0), Value(68.0), Value(11.6), Value(7.0)}; call(G.box6_3784, undefined, t215932, uint32_t(4)); }), listed({Value(168.0), Value(24.0), Value(27.0)})}; invoke(t215930, NM(257), SITE(135971), t215931, uint32_t(3)); }); });
(void)({ const Value t215933 = P14_88946; ({ const Value t215934[] = {TX(2517), ({ const Value t215935[] = {Value(44.6), Value(68.0), Value(11.0), Value(7.0)}; call(G.box6_3784, undefined, t215935, uint32_t(4)); }), listed({Value(212.0), Value(214.0), Value(212.0)})}; invoke(t215933, NM(257), SITE(135972), t215934, uint32_t(3)); }); });
(void)({ const Value t215936 = P14_88946; ({ const Value t215937[] = {TX(1857), ({ const Value t215938[] = {TX(12892)}; call(G.shut_3781, undefined, t215938, uint32_t(1)); }), listed({Value(218.0), Value(112.0), Value(36.0)})}; invoke(t215936, NM(257), SITE(135973), t215937, uint32_t(3)); }); });
(void)({ const Value t215939 = P14_88946; ({ const Value t215940[] = {TX(46), ({ const Value t215941[] = {Value(32.0), Value(60.2), Value(11.6), Value(6.9)}; call(G.box6_3784, undefined, t215941, uint32_t(4)); }), listed({Value(160.0), Value(22.0), Value(25.0)})}; invoke(t215939, NM(257), SITE(135974), t215940, uint32_t(3)); }); });
(void)({ const Value t215942 = P14_88946; ({ const Value t215943[] = {TX(46), ({ const Value t215944[] = {Value(44.6), Value(60.2), Value(11.0), Value(6.9)}; call(G.box6_3784, undefined, t215944, uint32_t(4)); }), listed({Value(160.0), Value(22.0), Value(25.0)})}; invoke(t215942, NM(257), SITE(135975), t215943, uint32_t(3)); }); });
(void)({ const Value t215945 = P14_88946; ({ const Value t215946[] = {TX(160), ({ const Value t215947[] = {TX(12893)}; call(G.shut_3781, undefined, t215947, uint32_t(1)); }), listed({Value(168.0), Value(24.0), Value(27.0)})}; invoke(t215945, NM(257), SITE(135976), t215946, uint32_t(3)); }); });
(void)({ const Value t215948 = P14_88946; ({ const Value t215949[] = {L3_88948, Value(59.0), Value(76.0), listed({listed({Value(0.0), TX(1424), Value(0.26)}), listed({Value(0.55), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.22)})})}; invoke(t215948, NM(1800), SITE(135977), t215949, uint32_t(4)); }); });
{ double y_88952 = 61.6;
for (; (y_88952 < 75.0); (void)(y_88952 = (y_88952 + 1.7))) {
(void)({ const Value t215951 = P14_88946; ({ const Value t215952[] = {glue({TX(12489), Value(y_88952), TX(12894)}), Value(0.18), TX(1424), Value(0.35)}; invoke(t215951, NM(1799), SITE(135978), t215952, uint32_t(4)); }); });
} }
(void)({ const Value t215953 = P14_88946; ({ const Value t215954[] = {Value(0.0), Value(66.6), Value(52.0), Value(11.0)}; invoke(t215953, NM(570), SITE(135979), t215954, uint32_t(4)); }); });
for (Walk t215955(listed({Value(51.4), Value(53.4), Value(55.4)})); t215955.next();) { Value y_88953 = t215955.now();
(void)({ const Value t215956 = P14_88946; ({ const Value t215957[] = {({ const Value t215958[] = {glue({TX(9419), y_88953, TX(12895), y_88953})}; call(G.arch2_3780, undefined, t215958, uint32_t(1)); }), Value(0.45), TX(2498), Value(0.6)}; invoke(t215956, NM(183), SITE(135980), t215957, uint32_t(4)); }); });
}
(void)({ const Value t215959 = P14_88946; ({ const Value t215960[] = {({ const Value t215961[] = {TX(12896)}; call(G.half2_3779, undefined, t215961, uint32_t(1)); }), Value(49.0), Value(58.0), listed({listed({Value(0.0), TX(1355), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.0)})})}; invoke(t215959, NM(236), SITE(135981), t215960, uint32_t(4)); }); });
Value R3_88949 = ({ const Value t215962[] = {TX(12897)}; call(G.half2_3779, undefined, t215962, uint32_t(1)); });
(void)({ const Value t215963 = P14_88946; ({ const Value t215964[] = {R3_88949, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t215963, NM(181), SITE(135982), t215964, uint32_t(2)); }); });
(void)({ const Value t215965 = P14_88946; ({ const Value t215966[] = {R3_88949, Value(41.0), Value(48.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.7), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.9)})})}; invoke(t215965, NM(236), SITE(135983), t215966, uint32_t(4)); }); });
(void)({ const Value t215967 = P14_88946; ({ const Value t215968[] = {({ const Value t215969[] = {TX(12898)}; call(G.half2_3779, undefined, t215969, uint32_t(1)); }), Value(36.0), Value(41.4), listed({listed({Value(0.0), TX(1416), Value(0.35)}), listed({Value(1.0), TX(1416), Value(0.55)})})}; invoke(t215967, NM(236), SITE(135984), t215968, uint32_t(4)); }); });
(void)({ const Value t215970 = P14_88946; ({ const Value t215971[] = {({ const Value t215972[] = {TX(12899)}; call(G.half2_3779, undefined, t215972, uint32_t(1)); }), TX(1424)}; invoke(t215970, NM(181), SITE(135985), t215971, uint32_t(2)); }); });
(void)({ const Value t215973 = P14_88946; ({ const Value t215974[] = {({ const Value t215975[] = {TX(12900)}; call(G.half2_3779, undefined, t215975, uint32_t(1)); }), Value(23.0), Value(36.0), listed({listed({Value(0.0), TX(1766), Value(0.7)}), listed({Value(0.7), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t215973, NM(236), SITE(135986), t215974, uint32_t(4)); }); });
(void)({ const Value t215976 = P14_88946; ({ const Value t215977[] = {({ const Value t215978[] = {TX(12901)}; call(G.run4_3782, undefined, t215978, uint32_t(1)); }), Value(0.5), TX(2498), Value(0.7)}; invoke(t215976, NM(1799), SITE(135987), t215977, uint32_t(4)); }); });
(void)({ const Value t215979 = P14_88946; ({ const Value t215980[] = {({ const Value t215981[] = {TX(12902)}; call(G.shut_3781, undefined, t215981, uint32_t(1)); }), TX(1424)}; invoke(t215979, NM(181), SITE(135988), t215980, uint32_t(2)); }); });
(void)({ const Value t215982 = P14_88946; ({ const Value t215983[] = {Value((-35.6)), Value(24.4), Value(5.2), Value(4.6), Value(false)}; invoke(t215982, NM(740), SITE(135989), t215983, uint32_t(5)); }); });
(void)({ const Value t215984 = P14_88946; ({ const Value t215985[] = {({ const Value t215986[] = {TX(12903)}; call(G.run4_3782, undefined, t215986, uint32_t(1)); }), Value(0.5), TX(2498), Value(0.6)}; invoke(t215984, NM(1799), SITE(135990), t215985, uint32_t(4)); }); });
return undefined;
}
// row7 130437
Value f15179(Value n3_89350, double w_89351, Value col_89352, double a2_89353, double e_89354, double y02_89336, double y12_89337, Value P14_89331, Value L3_89340, Value pts3_89332) { Globals& G = *now_; 
{ double i_89355 = 1.0;
for (; less(Value(i_89355), n3_89350, 2); (i_89355 = (i_89355 + 1.0))) {
{
double y_89356 = ((y02_89336 + (((y12_89337 - y02_89336) * (i_89355 - 0.5)) / num(n3_89350))) + e_89354); Value c2_89357 = f15178(y_89356, pts3_89332);
if (truthy(({ const Value t218634 = c2_89357; !truthy(t218634) ? t218634 : Value((({ Value t218633 = element(c2_89357, 1.0); (num(t218633) - num(element(c2_89357, 0.0))); }) > (w_89351 * 2.0))); }))) {
(void)({ const Value t218635 = P14_89331; const Value t218636 = element(t218635, L3_89340); ({ const Value t218637[] = {glue({TX(1643), ({ const Value t218638[] = {add(element(c2_89357, 0.0), Value((w_89351 / 2.0)))}; call(G.N5_3949, undefined, t218638, uint32_t(1)); }), TX(1), ({ const Value t218639[] = {Value(y_89356)}; call(G.N5_3949, undefined, t218639, uint32_t(1)); }), TX(2495), ({ const Value t218640[] = {Value((num(element(c2_89357, 1.0)) - (w_89351 / 2.0)))}; call(G.N5_3949, undefined, t218640, uint32_t(1)); }), TX(1), ({ const Value t218641[] = {Value(y_89356)}; call(G.N5_3949, undefined, t218641, uint32_t(1)); })}), Value(w_89351), col_89352, Value(a2_89353)}; call(t218636, t218635, t218637, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// warbird 131107
Value w15289(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89864 = c[0]; const Value t219662 = c[1]; needObject(t219662); Value top2_89865 = get(t219662, NM(13), SITE(137162)); Value tail3_89866 = c[2]; 
Value z0_89867 = ({ const Value t219663[] = {Value(2.32), tail3_89866}; call(G.at9_3979, undefined, t219663, uint32_t(2)); }); Value z1_89868 = ({ const Value t219664[] = {Value(3.86), tail3_89866}; call(G.at9_3979, undefined, t219664, uint32_t(2)); }); double n3_89869 = 8.0; Value edge5_89870 = ({ const Value t219665 = global(NM(154), SITE(137163)); ({ const Value t219666[] = {made(SHAPE(11), {Value((n3_89869 + 1.0))}), Value(function(w15290, "", 2, {z0_89867, z1_89868, Value(n3_89869)}, 2))}; invoke(t219665, NM(100), SITE(137164), t219666, uint32_t(2)); }); });
(void)({ const Value t219667 = s2_89864; ({ const Value t219668[] = {({ const Value t219669 = edge5_89870; ({ const Value t219670[] = {Value(function(w15291, "", 1, {top2_89865}, 2))}; invoke(t219669, NM(16), SITE(137165), t219670, uint32_t(1)); }); }), TX(1416)}; invoke(t219667, NM(3244), SITE(137166), t219668, uint32_t(2)); }); });
for (Walk t219671(listed({Value((-1.0)), Value(1.0)})); t219671.next();) { Value d_89874 = t219671.now();
{
double C5_89875 = std::cos((M_PI / 6.0)); double S37_89876 = std::sin((M_PI / 6.0));
Value a2_89879 = ({ const Value t219672[] = {Value(2.38), tail3_89866}; call(G.at9_3979, undefined, t219672, uint32_t(2)); }); Value b_89880 = ({ const Value t219673[] = {Value(3.81), tail3_89866}; call(G.at9_3979, undefined, t219673, uint32_t(2)); });
(void)({ const Value t219674 = s2_89864; ({ const Value t219675[] = {listed({f15293(a2_89879, 0.86, d_89874, C5_89875, S37_89876), f15293(add(a2_89879, Value(5.0)), 1.0, d_89874, C5_89875, S37_89876), f15293(Value((num(b_89880) - 5.0)), 1.0, d_89874, C5_89875, S37_89876), f15293(b_89880, 0.86, d_89874, C5_89875, S37_89876)}), TX(13368)}; invoke(t219674, NM(3244), SITE(137167), t219675, uint32_t(2)); }); });
{ double i_89888 = 0.0;
for (; (i_89888 < 9.0); (i_89888 = (i_89888 + 1.0))) {
for (Walk t219677(listed({Value((-1.0)), Value(1.0)})); t219677.next();) { Value e_89889 = t219677.now();
{
Value p_89890 = ({ double t219679 = (num(e_89889) * 10.4); f15292(t219679, Value(1.2), ({ Value t219678 = add(a2_89879, Value(6.0)); add(t219678, Value((i_89888 * 16.3))); }), d_89874, C5_89875, S37_89876); }); Value q2_89891 = ({ double t219681 = (num(e_89889) * 12.0); f15292(t219681, Value(1.2), ({ Value t219680 = add(a2_89879, Value(6.0)); add(t219680, Value((i_89888 * 16.3))); }), d_89874, C5_89875, S37_89876); });
(void)({ const Value t219682 = s2_89864; ({ const Value t219683[] = {listed({p_89890, q2_89891}), Value(1.0), TX(2542), made(SHAPE(955), {Value(6.0)})}; invoke(t219682, NM(712), SITE(137168), t219683, uint32_t(4)); }); });
}
}
} }
{ double i_89892 = 0.0;
for (; (i_89892 < 6.0); (i_89892 = (i_89892 + 1.0))) {
{
Value z_89893 = ({ const Value t219685[] = {Value((2.52 + (i_89892 * 0.228))), tail3_89866}; call(G.at9_3979, undefined, t219685, uint32_t(2)); });
(void)({ const Value t219686 = s2_89864; ({ const Value t219687[] = {listed({listed({Value((num(d_89874) * 33.0)), Value(88.0), add(z_89893, Value(6.0))}), listed({Value((num(d_89874) * 41.0)), Value(92.5), add(z_89893, Value(4.0))}), listed({Value((num(d_89874) * 46.0)), Value(98.0), Value((num(z_89893) - 1.5))}), listed({Value((num(d_89874) * 48.5)), Value(102.0), Value((num(z_89893) - 7.5))})}), listed({Value(2.9), Value(2.9), Value(2.9), Value(2.7)}), TX(2750), made(SHAPE(2107), {TX(1416)})}; invoke(t219686, NM(712), SITE(137169), t219687, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t219688 = s2_89864; ({ const Value t219689[] = {listed({listed({Value(0.0), Value(96.0), ({ const Value t219690[] = {Value(2.42), tail3_89866}; call(G.at9_3979, undefined, t219690, uint32_t(2)); })}), listed({Value(0.0), Value(96.0), ({ const Value t219691[] = {Value(3.76), tail3_89866}; call(G.at9_3979, undefined, t219691, uint32_t(2)); })})}), Value(6.5), TX(151), made(SHAPE(955), {Value(10.0)})}; invoke(t219688, NM(712), SITE(137170), t219689, uint32_t(4)); }); });
{ double i_89894 = 0.0;
for (; (i_89894 < 3.0); (i_89894 = (i_89894 + 1.0))) {
(void)({ const Value t219693 = s2_89864; ({ const Value t219694[] = {listed({listed({Value((-16.0)), Value(97.0), ({ const Value t219695[] = {Value((2.65 + (i_89894 * 0.456))), tail3_89866}; call(G.at9_3979, undefined, t219695, uint32_t(2)); })}), listed({Value(16.0), Value(97.0), ({ const Value t219696[] = {Value((2.65 + (i_89894 * 0.456))), tail3_89866}; call(G.at9_3979, undefined, t219696, uint32_t(2)); })})}), Value(4.0), TX(151), made(SHAPE(955), {Value(8.0)})}; invoke(t219693, NM(712), SITE(137171), t219694, uint32_t(4)); }); });
} }
return undefined;
}
// fill 131299
Value w15315(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_89982 = c[0]; Value canvas2_89983 = c[1]; Value t219809 = c[2]; if (t219809.undef()) t219809 = Value(0.0); Value x_89984 = t219809; Value t219810 = c[3]; if (t219810.undef()) t219810 = Value(0.0); Value y_89985 = t219810; Value t219811 = c[4]; if (t219811.undef()) t219811 = Value(true); Value mips_89986 = t219811; 
Value w_89987 = get(canvas2_89983, NM(27), SITE(137236)); Value h4_89988 = get(canvas2_89983, NM(40), SITE(137237)); Value c2_89989 = ({ const Value t219812 = canvas2_89983; ({ const Value t219813[] = {TX(19)}; invoke(t219812, NM(41), SITE(137238), t219813, uint32_t(1)); }); }); double row7_89990 = Jmax(1.0, std::floor((262144.0 / num(w_89987))));
{ double a2_89991 = 0.0;
for (; less(Value(a2_89991), h4_89988, 0); (void)(a2_89991 = (a2_89991 + row7_89990))) {
{
double n3_89992 = Jmin(row7_89990, (num(h4_89988) - a2_89991)); Value d_89993 = get(({ const Value t219815 = c2_89989; ({ const Value t219816[] = {Value(0.0), Value(a2_89991), w_89987, Value(n3_89992)}; invoke(t219815, NM(1038), SITE(137239), t219816, uint32_t(4)); }); }), NM(626), SITE(137240)); Value u_89994 = ({ const Value t219817[] = {get(d_89993, NM(1659), SITE(137241))}; construct(global(NM(1660), SITE(137242)), t219817, uint32_t(1)); });
{ double i_89995 = 0.0; double j_89996 = 3.0;
for (; ({ double t219819 = i_89995; less(Value(t219819), lengthOf(u_89994, SITE(137243)), 0); }); (i_89995 = (i_89995 + 1.0)), (void)(j_89996 = (j_89996 + 4.0))) {
{
Value k_89997 = element(d_89993, j_89996);
if (equal(k_89997, Value(255.0))) {
continue;
}
if (equal(k_89997, Value(0.0))) {
{
(void)({ const double t219820 = 0.0; put(u_89994, Value(i_89995), Value(t219820)); t219820; });
continue;
}
}
(void)({ double t219822 = (j_89996 - 3.0); ({ const double t219821 = ((num(element(d_89993, (j_89996 - 3.0))) * num(k_89997)) / 255.0); put(d_89993, Value(t219822), Value(t219821)); t219821; }); });
(void)({ double t219824 = (j_89996 - 2.0); ({ const double t219823 = ((num(element(d_89993, (j_89996 - 2.0))) * num(k_89997)) / 255.0); put(d_89993, Value(t219824), Value(t219823)); t219823; }); });
(void)({ double t219826 = (j_89996 - 1.0); ({ const double t219825 = ((num(element(d_89993, (j_89996 - 1.0))) * num(k_89997)) / 255.0); put(d_89993, Value(t219826), Value(t219825)); t219825; }); });
}
} }
(void)({ const Value t219827 = self; ({ const Value t219828[] = {TX(657), get(t_89982, NM(49), SITE(137244)), ({ const Value t219829[] = {get(d_89993, NM(1659), SITE(137245))}; construct(global(NM(1135), SITE(137246)), t219829, uint32_t(1)); }), w_89987, Value(n3_89992), x_89984, add(y_89985, Value(a2_89991))}; invoke(t219827, NM(965), SITE(137247), t219828, uint32_t(7)); }); });
}
} }
if (truthy(({ const Value t219830 = get(t_89982, NM(3087), SITE(137248)); !truthy(t219830) ? t219830 : mips_89986; }))) {
(void)({ const Value t219831 = self; ({ const Value t219832[] = {TX(13374), get(t_89982, NM(49), SITE(137249))}; invoke(t219831, NM(965), SITE(137250), t219832, uint32_t(2)); }); });
}
return undefined;
}
// footOf 131850
Value w15370(const Call& c) { (void)c;     Value most_90150 = c[0]; Value now4_90151 = c[1]; Value t220426 = c[2]; if (t220426.undef()) t220426 = Value(1.0); Value more7_90152 = t220426; 
return (less(more7_90152, Value(1.6), 1) ? now4_90151 : Value(Jmax(num(most_90150), num(now4_90151))));
}
// function 133913
Value w15545(const Call& c) { Globals& G = *now_; (void)c;      
return G.DARK10_4104;
}
// function 134727
Value w15636(const Call& c) { (void)c;     Value a2_91819 = c[0]; Value b_91820 = c[1]; 
return Value(({ Value t224834 = element(a2_91819, 0.0); (num(t224834) - num(element(b_91820, 0.0))); }));
}
// function 134891
Value w15657(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t225063 = listOf(c[0]); Value u_91947 = element(t225063, 0.0); Value v_91948 = element(t225063, 1.0); Value c2_91949 = element(t225063, 2.0); 
return listed({Value((num(u_91947) * num(get(self, NM(77), SITE(141909))))), v_91948, c2_91949});
}
// door 135733
Value w15734(const Call& c) { (void)c;     Value D9_92268 = c[0]; Value P14_92269 = c[1]; Value far7_92270 = c[2]; 
if (truthy(far7_92270)) {
return undefined;
}
(void)({ const Value t226226 = D9_92268; ({ const Value t226227[] = {TX(13484), Value(0.5), TX(1424), Value(0.75)}; invoke(t226226, NM(183), SITE(142500), t226227, uint32_t(4)); }); });
(void)({ const Value t226228 = D9_92268; ({ const Value t226229[] = {({ const Value t226230 = D9_92268; ({ const Value t226231[] = {Value(9.0), Value(15.0), Value(6.4)}; invoke(t226230, NM(15), SITE(142501), t226231, uint32_t(3)); }); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t226228, NM(181), SITE(142502), t226229, uint32_t(2)); }); });
(void)({ const Value t226232 = D9_92268; ({ const Value t226233[] = {({ const Value t226234 = D9_92268; ({ const Value t226235[] = {Value(9.0), Value(15.0), Value(6.4)}; invoke(t226234, NM(15), SITE(142503), t226235, uint32_t(3)); }); }), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t226232, NM(47), SITE(142504), t226233, uint32_t(4)); }); });
(void)({ const Value t226236 = D9_92268; ({ const Value t226237[] = {({ const Value t226238 = D9_92268; ({ const Value t226239[] = {Value(9.0), Value(15.0), Value(4.6)}; invoke(t226238, NM(15), SITE(142505), t226239, uint32_t(3)); }); }), Value(0.3), TX(1424), Value(0.8)}; invoke(t226236, NM(47), SITE(142506), t226237, uint32_t(4)); }); });
(void)({ const Value t226240 = D9_92268; ({ const Value t226241[] = {({ const Value t226242 = D9_92268; ({ const Value t226243[] = {Value(4.0), Value(24.0), Value(14.0), Value(29.0), Value(2.0)}; invoke(t226242, NM(82), SITE(142507), t226243, uint32_t(5)); }); }), TX(1424)}; invoke(t226240, NM(181), SITE(142508), t226241, uint32_t(2)); }); });
(void)({ const Value t226244 = D9_92268; ({ const Value t226245[] = {({ const Value t226246 = D9_92268; ({ const Value t226247[] = {Value(6.0), Value(25.0), Value(13.0), Value(27.0), Value(1.0)}; invoke(t226246, NM(82), SITE(142509), t226247, uint32_t(5)); }); }), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.9), Value(1.0)}; invoke(t226244, NM(181), SITE(142510), t226245, uint32_t(4)); }); });
(void)({ const Value t226248 = D9_92268; ({ const Value t226249[] = {TX(13571), listed({Value(46.0), Value(49.0), Value(52.0)}), Value(1.0), Value(4.0)}; invoke(t226248, NM(181), SITE(142511), t226249, uint32_t(4)); }); });
(void)({ const Value t226250 = D9_92268; ({ const Value t226251[] = {TX(13572), Value(0.5), listed({Value(112.0), Value(117.0), Value(121.0)}), Value(0.5), Value(4.0)}; invoke(t226250, NM(183), SITE(142512), t226251, uint32_t(5)); }); });
return undefined;
}
// door 135983
Value w15756(const Call& c) { (void)c;     Value D9_92344 = c[0]; 
(void)({ const Value t226595 = D9_92344; ({ const Value t226596[] = {({ const Value t226597 = D9_92344; ({ const Value t226598[] = {Value(0.0), Value(60.0)}; invoke(t226597, NM(1167), SITE(142676), t226598, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1424), Value(0.7)}), listed({Value(0.7), TX(1424), Value(0.42)}), listed({Value(1.0), TX(1424), Value(0.1)})})}; invoke(t226595, NM(236), SITE(142677), t226596, uint32_t(2)); }); });
Value I2_92345 = TX(13535);
(void)({ const Value t226599 = D9_92344; ({ const Value t226600[] = {I2_92345, listed({Value(72.0), Value(75.0), Value(78.0)})}; invoke(t226599, NM(181), SITE(142678), t226600, uint32_t(2)); }); });
(void)({ const Value t226601 = D9_92344; ({ const Value t226602[] = {I2_92345, listed({listed({Value(0.0), TX(1424), Value(0.75)}), listed({Value(0.7), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1424), Value(0.1)})})}; invoke(t226601, NM(236), SITE(142679), t226602, uint32_t(2)); }); });
(void)({ const Value t226603 = D9_92344; ({ const Value t226604[] = {I2_92345, Value(0.5), TX(1424), Value(0.8)}; invoke(t226603, NM(47), SITE(142680), t226604, uint32_t(4)); }); });
(void)({ const Value t226605 = D9_92344; ({ const Value t226606[] = {TX(13605), Value(0.5), TX(1424), Value(0.7)}; invoke(t226605, NM(183), SITE(142681), t226606, uint32_t(4)); }); });
(void)({ const Value t226607 = D9_92344; ({ const Value t226608[] = {TX(13606), Value(0.3), listed({Value(120.0), Value(124.0), Value(128.0)}), Value(0.4)}; invoke(t226607, NM(183), SITE(142682), t226608, uint32_t(4)); }); });
(void)({ const Value t226609 = D9_92344; ({ const Value t226610[] = {({ const Value t226611 = D9_92344; ({ const Value t226612[] = {Value(8.0), Value(9.0), Value(14.0), Value(13.0), Value(1.4)}; invoke(t226611, NM(82), SITE(142683), t226612, uint32_t(5)); }); }), TX(1424)}; invoke(t226609, NM(181), SITE(142684), t226610, uint32_t(2)); }); });
(void)({ const Value t226613 = D9_92344; ({ const Value t226614[] = {TX(13607), Value(1.4), TX(2524), Value(1.0), Value(2.0)}; invoke(t226613, NM(183), SITE(142685), t226614, uint32_t(5)); }); });
(void)({ const Value t226615 = D9_92344; ({ const Value t226616[] = {TX(13608), Value(1.2), TX(1424), Value(1.0), Value(3.0)}; invoke(t226615, NM(183), SITE(142686), t226616, uint32_t(5)); }); });
return undefined;
}
// seatOf 136675
Value w15809(const Call& c) { (void)c;     Value P14_92504 = c[0]; Value i_92505 = c[1]; 
Value h4_92506 = element(made(SHAPE(2173), {listed({Value(31.0), Value((-64.5))}), listed({Value(27.0), Value((-68.0))}), listed({Value(30.0), Value((-72.0))}), listed({Value(26.0), Value((-72.0))})}), i_92505);
if (!truthy(h4_92506)) {
return undefined;
}
const Value t227362 = listOf(h4_92506); Value w_92507 = element(t227362, 0.0); Value y_92508 = element(t227362, 1.0);
(void)({ const Value t227363 = P14_92504; ({ const Value t227364[] = {glue({TX(1643), Value((-num(w_92507))), TX(1), y_92508, TX(2519), Value(((-num(w_92507)) * 0.6)), TX(1), add(y_92508, Value(1.6)), TX(197), Value((num(w_92507) * 0.6)), TX(1), add(y_92508, Value(1.6)), TX(197), w_92507, TX(1), y_92508, TX(2495), add(w_92507, Value(3.0)), TX(13701), Value(((-num(w_92507)) - 3.0)), TX(13702)}), y_92508, Value((num(y_92508) - 14.0)), listed({listed({Value(0.0), TX(1424)}), listed({Value(0.18), listed({Value(44.0), Value(46.0), Value(48.0)})}), listed({Value(1.0), listed({Value(24.0), Value(26.0), Value(28.0)})})})}; invoke(t227363, NM(236), SITE(143080), t227364, uint32_t(4)); }); });
return undefined;
}
// ease8 137342
Value w15859(const Call& c) { Globals& G = *now_; (void)c;     Value x_92759 = c[0]; Value a2_92760 = c[1]; Value b_92761 = c[2]; 
(void)(x_92759 = ({ const Value t228102[] = {Value(({ double t228103 = (num(x_92759) - num(a2_92760)); (t228103 / (num(b_92761) - num(a2_92760))); }))}; call(G.clamp17_4189, undefined, t228102, uint32_t(1)); }));
return Value(({ double t228105 = ({ Value t228104 = x_92759; (num(t228104) * num(x_92759)); }); (t228105 * (3.0 - (2.0 * num(x_92759)))); }));
}
// wipe 138404
Value w15948(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t228890 = 0.0; set(self, NM(1), Value(t228890), SITE(144282)); t228890; });
(void)({ const Value t228891 = get(self, NM(1300), SITE(144283)); ({ const Value t228892[] = {Value(0.0)}; invoke(t228891, NM(161), SITE(144284), t228892, uint32_t(1)); }); });
return undefined;
}
// after 138714
Value w15974(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value why_93271 = c[0]; Value t229437 = c[1]; if (t229437.undef()) t229437 = get(self, NM(937), SITE(144749)); Value t_93272 = t229437; Value t229438 = c[2]; if (t229438.undef()) t229438 = Value(false); Value hot3_93273 = t229438; 
Value g_93274 = get(self, NM(3154), SITE(144750)); Value c2_93275 = get(self, NM(1976), SITE(144751)); Value X_93276 = (truthy(c2_93275) ? Value(({ double t229441 = ({ Value t229440 = ({ Value t229439 = get(self, NM(532), SITE(144752)); add(t229439, get(c2_93275, NM(270), SITE(144753))); }); (num(t229440) - num(get(c2_93275, NM(533), SITE(144754)))); }); (t229441 - num(get(g_93274, NM(532), SITE(144755)))); })) : get(self, NM(222), SITE(144756))); double nose_93277 = ({ Value t229442 = add(X_93276, get(g_93274, NM(532), SITE(144757))); (num(t229442) - num((truthy(c2_93275) ? get(c2_93275, NM(1823), SITE(144758)) : Value(0.0)))); }); bool sober_93278 = less(get(self, NM(422), SITE(144759)), Value(2.0), 0); double home2_93279 = (num(add(X_93276, get(g_93274, NM(534), SITE(144760)))) - 60.0); Value eng_93280 = add(X_93276, get(get(self, NM(128), SITE(144761)), NM(1910), SITE(144762))); bool front6_93281 = (({ Value t229443 = get(get(self, NM(128), SITE(144763)), NM(1910), SITE(144764)); less(t229443, Value((num(get(self, NM(1116), SITE(144765))) * 0.45)), 1); }) && !equal(get(self, NM(56), SITE(144766)), TX(8788))); bool modern2_93282 = ({ Value t229444 = get(self, NM(395), SITE(144767)); less(t229444, Value(G.PHONE_4217), 3); }); Value off3_93283 = (truthy(get(self, NM(870), SITE(144770))) ? listed({({ const Value t229445[] = {({ const Value t229446 = get(self, NM(3153), SITE(144768)); !t229446.none() ? t229446 : Value((num(add(X_93276, get(g_93274, NM(534), SITE(144769)))) - 1.2)); })}; call(G.walk2_4256, undefined, t229445, uint32_t(1)); }), ({ const Value t229447[] = {TX(13719), Value(0.9)}; call(G.act_4260, undefined, t229447, uint32_t(2)); }), ({ const Value t229448[] = {TX(623)}; call(G.has5_4263, undefined, t229448, uint32_t(1)); }), ({ const Value t229449[] = {Value(20.0), Value(0.5)}; call(G.turn4_4259, undefined, t229449, uint32_t(2)); }), ({ const Value t229450[] = {TX(621), Value(10000.0)}; call(G.act_4260, undefined, t229450, uint32_t(2)); })}) : listed({({ const Value t229451[] = {Value(home2_93279)}; call(G.walk2_4256, undefined, t229451, uint32_t(1)); })})); bool plane2_93285 = equal(get(self, NM(56), SITE(144771)), TX(8788));
Value helm_93286 = listed({({ const Value t229452[] = {TX(13720), Value(1.3)}; call(G.act_4260, undefined, t229452, uint32_t(2)); }), ({ const Value t229453[] = {Value(function(w15976, "", 1, {}, 2))}; call(G.call2_4261, undefined, t229453, uint32_t(1)); })}); Value bye_93287 = listed({f15975(90.0), (less(call(G.rnd2_3464, undefined, nullptr, uint32_t(0)), Value(0.3), 0) ? ({ const Value t229454[] = {TX(13721), Value(2.2)}; call(G.act_4260, undefined, t229454, uint32_t(2)); }) : ({ const Value t229455[] = {TX(959), Value(2.4)}; call(G.act_4260, undefined, t229455, uint32_t(2)); })), f15975(180.0)}); Value kick_93289 = listed({({ const Value t229456[] = {Value(((num(X_93276) - num(get(g_93274, NM(126), SITE(144772)))) - 0.42))}; call(G.walk2_4256, undefined, t229456, uint32_t(1)); }), f15975(0.0)});
if (truthy(({ const Value t229459 = ({ const Value t229458 = ({ const bool t229457 = equal(get(self, NM(56), SITE(144773)), TX(1226)); !t229457 ? Value(t229457) : c2_93275; }); !truthy(t229458) ? t229458 : get(c2_93275, NM(1942), SITE(144774)); }); !truthy(t229459) ? t229459 : Value(!truthy(hot3_93273)); }))) {
{
Value head6_93293 = listed({({ const Value t229460[] = {add(X_93276, Value(1.1))}; call(G.walk2_4256, undefined, t229460, uint32_t(1)); })}); Value n3_93294 = (sober_93278 ? TX(178) : ({ const Value t229461 = self; ({ const Value t229462[] = {TX(943), listed({listed({Value(4.0), TX(178)}), listed({Value(2.0), TX(792)}), listed({Value(2.0), TX(13722)}), listed({Value(2.0), TX(2613)}), listed({Value(1.0), TX(908)}), listed({Value((modern2_93282 ? 1.5 : 0.0)), TX(59)})})}; invoke(t229461, NM(917), SITE(144775), t229462, uint32_t(2)); }); }));
return ({ const Value t229479 = element(made(SHAPE(2198), {({ Arr* t229463 = array(4); spread(t229463, head6_93293); t229463->push(({ const Value t229464[] = {TX(178), Value(2.0)}; call(G.act_4260, undefined, t229464, uint32_t(2)); })); t229463->push(({ const Value t229465[] = {TX(988), Value(1.6)}; call(G.act_4260, undefined, t229465, uint32_t(2)); })); spread(t229463, bye_93287); Value{t229463}; }), ({ Arr* t229466 = array(5); spread(t229466, head6_93293); t229466->push(({ const Value t229467[] = {TX(178), Value(1.4)}; call(G.act_4260, undefined, t229467, uint32_t(2)); })); t229466->push(f15975(90.0)); t229466->push(({ const Value t229468[] = {TX(792), Value(1.3)}; call(G.act_4260, undefined, t229468, uint32_t(2)); })); t229466->push(f15975(180.0)); Value{t229466}; }), ({ Arr* t229469 = array(4); spread(t229469, head6_93293); t229469->push(({ const Value t229470[] = {TX(1115), Value(1.8)}; call(G.act_4260, undefined, t229470, uint32_t(2)); })); t229469->push(({ const Value t229471[] = {TX(61), Value(0.5)}; call(G.act_4260, undefined, t229471, uint32_t(2)); })); spread(t229469, bye_93287); Value{t229469}; }), ({ Arr* t229472 = array(6); spread(t229472, head6_93293); spread(t229472, helm_93286); t229472->push(({ const Value t229473[] = {TX(61), Value(1.0)}; call(G.act_4260, undefined, t229473, uint32_t(2)); })); t229472->push(f15975(90.0)); t229472->push(({ const Value t229474[] = {TX(959), Value(2.0)}; call(G.act_4260, undefined, t229474, uint32_t(2)); })); t229472->push(f15975(180.0)); Value{t229472}; }), listed({f15975(90.0), ({ const Value t229475[] = {TX(13721), Value(1.8)}; call(G.act_4260, undefined, t229475, uint32_t(2)); }), ({ const Value t229476[] = {TX(908), Value(1.9)}; call(G.act_4260, undefined, t229476, uint32_t(2)); }), f15975(180.0)}), ({ Arr* t229477 = array(3); spread(t229477, head6_93293); t229477->push(({ const Value t229478[] = {TX(178), Value(1.4)}; call(G.act_4260, undefined, t229478, uint32_t(2)); })); spread(t229477, f15977(5.0)); Value{t229477}; })}), n3_93294); ({ const Value t229480[] = {off3_93283}; invoke(t229479, NM(386), SITE(144776), t229480, uint32_t(1)); }); });
}
}
if (truthy(hot3_93273)) {
{
Value n3_93295 = (sober_93278 ? TX(13723) : ({ const Value t229481 = self; ({ const Value t229482[] = {TX(4977), listed({listed({Value(3.0), TX(13723)}), listed({Value(2.0), TX(13724)}), listed({Value(2.0), TX(13725)}), listed({Value(1.0), TX(974)})})}; invoke(t229481, NM(917), SITE(144777), t229482, uint32_t(2)); }); }));
return ({ Arr* t229483 = array(5); t229483->push(({ const Value t229484[] = {Value((truthy(get(self, NM(870), SITE(144780))) ? (num(add(X_93276, get(g_93274, NM(534), SITE(144778)))) - 1.5) : ({ Value t229486 = add(X_93276, get(g_93274, NM(534), SITE(144779))); (num(t229486) - num(({ const Value t229485[] = {Value(5.5), Value(7.5)}; call(G.between3_3466, undefined, t229485, uint32_t(2)); }))); }))), Value(4.0)}; call(G.run5_4258, undefined, t229484, uint32_t(2)); })); t229483->push(({ const Value t229487[] = {Value(0.0), Value(0.5)}; call(G.turn4_4259, undefined, t229487, uint32_t(2)); })); spread(t229483, element(made(SHAPE(2199), {listed({({ const Value t229488[] = {TX(178), Value(3.0)}; call(G.act_4260, undefined, t229488, uint32_t(2)); }), ({ const Value t229489[] = {TX(988), Value(2.0)}; call(G.act_4260, undefined, t229489, uint32_t(2)); }), ({ const Value t229490[] = {TX(13726), Value(6.0)}; call(G.act_4260, undefined, t229490, uint32_t(2)); })}), listed({({ const Value t229491[] = {TX(13724), Value(4.0)}; call(G.act_4260, undefined, t229491, uint32_t(2)); }), ({ const Value t229492[] = {TX(792), Value(1.4)}; call(G.act_4260, undefined, t229492, uint32_t(2)); }), ({ const Value t229493[] = {TX(13726), Value(4.0)}; call(G.act_4260, undefined, t229493, uint32_t(2)); })}), listed({({ const Value t229494[] = {TX(13725), Value(3.4)}; call(G.act_4260, undefined, t229494, uint32_t(2)); }), ({ const Value t229495[] = {TX(178), Value(5.0)}; call(G.act_4260, undefined, t229495, uint32_t(2)); })}), listed({({ const Value t229496[] = {TX(178), Value(8.0)}; call(G.act_4260, undefined, t229496, uint32_t(2)); }), ({ const Value t229497[] = {TX(974), Value(2.4)}; call(G.act_4260, undefined, t229497, uint32_t(2)); }), ({ const Value t229498[] = {TX(61), Value(1.0)}; call(G.act_4260, undefined, t229498, uint32_t(2)); })})}), n3_93295)); spread(t229483, bye_93287); spread(t229483, off3_93283); Value{t229483}; });
}
}
if (truthy(c2_93275)) {
{
Value n3_93296 = (sober_93278 ? TX(13727) : ({ const Value t229499 = self; ({ const Value t229500[] = {add(TX(8443), get(c2_93275, NM(1942), SITE(144781))), (truthy(get(c2_93275, NM(1942), SITE(144784))) ? listed({listed({Value(4.0), TX(13727)}), listed({Value(2.0), TX(792)}), listed({Value(2.0), TX(1115)}), listed({Value(2.0), TX(765)}), listed({Value(2.0), TX(2613)}), listed({Value(1.0), TX(13722)}), listed({Value(1.4), TX(13724)}), listed({Value((modern2_93282 ? 2.0 : 0.0)), TX(59)}), listed({Value(0.6), TX(908)}), listed({Value(((less(get(c2_93275, NM(1305), SITE(144782)), Value(0.35), 1) && equal(get(self, NM(56), SITE(144783)), TX(2518))) ? 2.5 : 0.0)), TX(1405)})}) : listed({listed({Value(3.0), TX(13728)}), listed({Value(3.0), TX(13727)}), listed({Value(1.0), TX(13722)}), listed({Value(2.0), TX(792)}), listed({Value(1.0), TX(908)})}))}; invoke(t229499, NM(917), SITE(144785), t229500, uint32_t(2)); }); })); Value to_93297 = ({ const Value t229501[] = {Value((nose_93277 - (plane2_93285 ? 1.9 : 0.75)))}; call(G.walk2_4256, undefined, t229501, uint32_t(1)); });
return ({ const Value t229533 = element(made(SHAPE(2200), {({ Arr* t229502 = array(4); t229502->push(to_93297); t229502->push(({ const Value t229503[] = {TX(178), Value(2.0)}; call(G.act_4260, undefined, t229503, uint32_t(2)); })); t229502->push(({ const Value t229504[] = {TX(988), Value(1.8)}; call(G.act_4260, undefined, t229504, uint32_t(2)); })); spread(t229502, bye_93287); Value{t229502}; }), listed({to_93297, ({ const Value t229505[] = {TX(1115), Value(1.8)}; call(G.act_4260, undefined, t229505, uint32_t(2)); }), ({ const Value t229506[] = {TX(61), Value(0.4)}; call(G.act_4260, undefined, t229506, uint32_t(2)); }), f15975(90.0), ({ const Value t229507[] = {TX(816), Value(1.4)}; call(G.act_4260, undefined, t229507, uint32_t(2)); }), f15975(180.0)}), listed({to_93297, ({ const Value t229508[] = {TX(178), Value(1.5)}; call(G.act_4260, undefined, t229508, uint32_t(2)); }), f15975(90.0), ({ const Value t229509[] = {TX(792), Value(1.4)}; call(G.act_4260, undefined, t229509, uint32_t(2)); }), f15975(180.0)}), ({ Arr* t229510 = array(4); t229510->push(to_93297); t229510->push(({ const Value t229511[] = {TX(1115), Value(2.2)}; call(G.act_4260, undefined, t229511, uint32_t(2)); })); t229510->push(({ const Value t229512[] = {TX(13718), Value(2.0)}; call(G.act_4260, undefined, t229512, uint32_t(2)); })); spread(t229510, bye_93287); Value{t229510}; }), ({ Arr* t229513 = array(5); spread(t229513, kick_93289); t229513->push(({ const Value t229514[] = {TX(178), Value(1.2)}; call(G.act_4260, undefined, t229514, uint32_t(2)); })); t229513->push(({ const Value t229515[] = {TX(765), Value(1.05)}; call(G.act_4260, undefined, t229515, uint32_t(2)); })); t229513->push((less(call(G.rnd2_3464, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? ({ const Value t229516[] = {TX(1292), Value(1.6)}; call(G.act_4260, undefined, t229516, uint32_t(2)); }) : ({ const Value t229517[] = {TX(13726), Value(1.6)}; call(G.act_4260, undefined, t229517, uint32_t(2)); }))); t229513->push(f15975(180.0)); Value{t229513}; }), ({ Arr* t229518 = array(6); t229518->push(to_93297); spread(t229518, helm_93286); t229518->push(({ const Value t229519[] = {TX(61), Value(1.4)}; call(G.act_4260, undefined, t229519, uint32_t(2)); })); t229518->push(f15975(90.0)); t229518->push(({ const Value t229520[] = {TX(959), Value(1.8)}; call(G.act_4260, undefined, t229520, uint32_t(2)); })); t229518->push(f15975(180.0)); Value{t229518}; }), ({ Arr* t229521 = array(4); t229521->push(to_93297); t229521->push(({ const Value t229522[] = {TX(13722), Value(2.4)}; call(G.act_4260, undefined, t229522, uint32_t(2)); })); t229521->push(({ const Value t229523[] = {TX(61), Value(0.4)}; call(G.act_4260, undefined, t229523, uint32_t(2)); })); spread(t229521, bye_93287); Value{t229521}; }), listed({to_93297, ({ const Value t229524[] = {TX(13724), Value(2.6)}; call(G.act_4260, undefined, t229524, uint32_t(2)); }), ({ const Value t229525[] = {TX(792), Value(1.4)}; call(G.act_4260, undefined, t229525, uint32_t(2)); }), f15975(180.0)}), ({ Arr* t229526 = array(5); t229526->push(to_93297); t229526->push(({ const Value t229527[] = {TX(178), Value(1.4)}; call(G.act_4260, undefined, t229527, uint32_t(2)); })); t229526->push(f15975(180.0)); t229526->push(({ const Value t229528[] = {Value((-1.6))}; call(G.stroll_4257, undefined, t229528, uint32_t(1)); })); spread(t229526, f15977(6.0)); Value{t229526}; }), listed({f15975(90.0), ({ const Value t229529[] = {TX(13721), Value(2.0)}; call(G.act_4260, undefined, t229529, uint32_t(2)); }), ({ const Value t229530[] = {TX(908), Value(2.0)}; call(G.act_4260, undefined, t229530, uint32_t(2)); }), f15975(180.0)}), listed({to_93297, ({ const Value t229531[] = {TX(178), Value(1.6)}; call(G.act_4260, undefined, t229531, uint32_t(2)); }), ({ const Value t229532[] = {Value(function(w15978, "", 1, {self}, 2))}; call(G.call2_4261, undefined, t229532, uint32_t(1)); })})}), n3_93296); ({ const Value t229534[] = {off3_93283}; invoke(t229533, NM(386), SITE(144786), t229534, uint32_t(1)); }); });
}
}
if (equal(why_93271, TX(13729))) {
{
Value n3_93299 = (sober_93278 ? TX(694) : ({ const Value t229535 = self; ({ const Value t229536[] = {TX(13729), listed({listed({Value(3.0), TX(694)}), listed({Value(2.0), TX(1111)}), listed({Value(2.0), TX(765)}), listed({Value((modern2_93282 ? 1.0 : 0.0)), TX(59)})})}; invoke(t229535, NM(917), SITE(144787), t229536, uint32_t(2)); }); })); Value take3_93300 = listed({({ const Value t229537[] = {Value((num(add(X_93276, get(g_93274, NM(534), SITE(144788)))) - 0.35))}; call(G.walk2_4256, undefined, t229537, uint32_t(1)); }), f15975(0.0), ({ const Value t229538[] = {TX(1284), Value(1.3)}; call(G.act_4260, undefined, t229538, uint32_t(2)); }), ({ const Value t229539[] = {TX(694)}; call(G.has5_4263, undefined, t229539, uint32_t(1)); })});
return ({ const Value t229552 = element(made(SHAPE(2201), {({ Arr* t229540 = array(2); spread(t229540, take3_93300); t229540->push(({ const Value t229541[] = {TX(61), Value(0.5)}; call(G.act_4260, undefined, t229541, uint32_t(2)); })); Value{t229540}; }), ({ Arr* t229542 = array(5); spread(t229542, take3_93300); t229542->push(({ const Value t229543[] = {TX(694), Value(1.8)}; call(G.act_4260, undefined, t229543, uint32_t(2)); })); t229542->push(f15975(90.0)); t229542->push(({ const Value t229544[] = {TX(792), Value(1.3)}; call(G.act_4260, undefined, t229544, uint32_t(2)); })); t229542->push(f15975(180.0)); Value{t229542}; }), ({ Arr* t229545 = array(4); spread(t229545, kick_93289); t229545->push(({ const Value t229546[] = {TX(765), Value(1.05)}; call(G.act_4260, undefined, t229546, uint32_t(2)); })); t229545->push(({ const Value t229547[] = {TX(988), Value(1.5)}; call(G.act_4260, undefined, t229547, uint32_t(2)); })); spread(t229545, take3_93300); Value{t229545}; }), ({ Arr* t229548 = array(4); spread(t229548, take3_93300); t229548->push(({ const Value t229549[] = {TX(59)}; call(G.has5_4263, undefined, t229549, uint32_t(1)); })); t229548->push(({ const Value t229550[] = {TX(59), Value(4.0)}; call(G.act_4260, undefined, t229550, uint32_t(2)); })); t229548->push(({ const Value t229551[] = {TX(694)}; call(G.has5_4263, undefined, t229551, uint32_t(1)); })); Value{t229548}; })}), n3_93299); ({ const Value t229553[] = {off3_93283}; invoke(t229552, NM(386), SITE(144789), t229553, uint32_t(1)); }); });
}
}
if (equal(why_93271, TX(1110))) {
{
bool lid6_93301 = (front6_93281 && (equal(get(self, NM(56), SITE(144790)), TX(2518)) || equal(get(self, NM(56), SITE(144791)), TX(1285)))); Value at14_93302 = ({ const Value t229554[] = {Value((front6_93281 ? (num(eng_93280) - 0.75) : (num(eng_93280) - 0.2)))}; call(G.walk2_4256, undefined, t229554, uint32_t(1)); }); Value open11_93303 = listed({at14_93302, f15975(0.0), ({ const Value t229555[] = {TX(1284), Value(0.9)}; call(G.act_4260, undefined, t229555, uint32_t(2)); }), ({ const Value t229556[] = {Value(function(w15979, "", 0, {Value(lid6_93301), self}, 2))}; call(G.call2_4261, undefined, t229556, uint32_t(1)); })}); Value n3_93304 = (sober_93278 ? TX(178) : ({ const Value t229557 = self; ({ const Value t229558[] = {TX(1110), listed({listed({Value(3.0), TX(178)}), listed({Value(2.0), TX(4977)}), listed({Value(2.0), TX(792)}), listed({Value(2.0), TX(13724)}), listed({Value(1.0), TX(13722)}), listed({Value(((lid6_93301 && less(get(self, NM(395), SITE(144792)), Value(2000.0), 0)) ? 2.0 : 0.0)), TX(6836)}), listed({Value((modern2_93282 ? 1.5 : 0.0)), TX(59)})})}; invoke(t229557, NM(917), SITE(144793), t229558, uint32_t(2)); }); }));
return ({ const Value t229582 = element(made(SHAPE(2202), {({ Arr* t229559 = array(8); spread(t229559, open11_93303); t229559->push(({ const Value t229560[] = {TX(178), Value(1.6)}; call(G.act_4260, undefined, t229560, uint32_t(2)); })); t229559->push(({ const Value t229561[] = {Value(function(w15980, "", 0, {self}, 2))}; call(G.call2_4261, undefined, t229561, uint32_t(1)); })); t229559->push(({ const Value t229562[] = {TX(178), Value(0.25)}; call(G.act_4260, undefined, t229562, uint32_t(2)); })); t229559->push(({ const Value t229563[] = {Value(function(w15981, "", 0, {self}, 2))}; call(G.call2_4261, undefined, t229563, uint32_t(1)); })); t229559->push(({ const Value t229564[] = {TX(13724), Value(1.5)}; call(G.act_4260, undefined, t229564, uint32_t(2)); })); t229559->push(({ const Value t229565[] = {TX(1292), Value(1.3)}; call(G.act_4260, undefined, t229565, uint32_t(2)); })); spread(t229559, bye_93287); Value{t229559}; }), ({ Arr* t229566 = array(4); spread(t229566, open11_93303); t229566->push(({ const Value t229567[] = {TX(178), Value(2.2)}; call(G.act_4260, undefined, t229567, uint32_t(2)); })); t229566->push(({ const Value t229568[] = {TX(988), Value(1.8)}; call(G.act_4260, undefined, t229568, uint32_t(2)); })); spread(t229566, bye_93287); Value{t229566}; }), ({ Arr* t229569 = array(4); spread(t229569, open11_93303); t229569->push(({ const Value t229570[] = {TX(4977), Value(2.4)}; call(G.act_4260, undefined, t229570, uint32_t(2)); })); t229569->push(({ const Value t229571[] = {TX(178), Value(1.4)}; call(G.act_4260, undefined, t229571, uint32_t(2)); })); t229569->push(f15975(180.0)); Value{t229569}; }), ({ Arr* t229572 = array(5); spread(t229572, open11_93303); t229572->push(({ const Value t229573[] = {TX(178), Value(1.4)}; call(G.act_4260, undefined, t229573, uint32_t(2)); })); t229572->push(f15975(90.0)); t229572->push(({ const Value t229574[] = {TX(792), Value(1.4)}; call(G.act_4260, undefined, t229574, uint32_t(2)); })); t229572->push(f15975(180.0)); Value{t229572}; }), ({ Arr* t229575 = array(4); t229575->push(at14_93302); t229575->push(f15975(0.0)); t229575->push(({ const Value t229576[] = {TX(13724), Value(2.4)}; call(G.act_4260, undefined, t229576, uint32_t(2)); })); spread(t229575, bye_93287); Value{t229575}; }), listed({at14_93302, f15975(0.0), ({ const Value t229577[] = {TX(178), Value(1.5)}; call(G.act_4260, undefined, t229577, uint32_t(2)); }), ({ const Value t229578[] = {TX(13722), Value(2.4)}; call(G.act_4260, undefined, t229578, uint32_t(2)); }), f15975(180.0)}), ({ Arr* t229579 = array(5); spread(t229579, open11_93303); t229579->push(({ const Value t229580[] = {TX(4977), Value(1.4)}; call(G.act_4260, undefined, t229580, uint32_t(2)); })); t229579->push(f15975(180.0)); t229579->push(({ const Value t229581[] = {Value((-1.5))}; call(G.stroll_4257, undefined, t229581, uint32_t(1)); })); spread(t229579, f15977(6.0)); Value{t229579}; })}), n3_93304); ({ const Value t229583[] = {off3_93283}; invoke(t229582, NM(386), SITE(144794), t229583, uint32_t(1)); }); });
}
}
if (equal(why_93271, TX(51))) {
{
Value m3_93305 = ({ const Value t229584[] = {Value((num(add(X_93276, Value((num(get(self, NM(1116), SITE(144795))) * 0.45)))) - 0.4))}; call(G.walk2_4256, undefined, t229584, uint32_t(1)); }); Value n3_93306 = (sober_93278 ? TX(1115) : ({ const Value t229585 = self; ({ const Value t229586[] = {TX(51), listed({listed({Value((truthy(({ const Value t229587 = get(self, NM(82), SITE(144796)); !truthy(t229587) ? t229587 : Value(equal(get(get(self, NM(82), SITE(144797)), NM(1017), SITE(144798)), Value(1.0))); })) ? 4.0 : 0.0)), TX(2623)}), listed({Value(3.0), TX(1115)}), listed({Value(2.0), TX(765)}), listed({Value(2.0), TX(792)}), listed({Value(1.0), TX(13726)})})}; invoke(t229585, NM(917), SITE(144799), t229586, uint32_t(2)); }); }));
return ({ const Value t229602 = element(made(SHAPE(2203), {listed({({ const Value t229588[] = {TX(178), Value(0.8)}; call(G.act_4260, undefined, t229588, uint32_t(2)); }), ({ const Value t229589[] = {Value(function(w15982, "", 1, {self}, 2))}; call(G.call2_4261, undefined, t229589, uint32_t(1)); })}), ({ Arr* t229590 = array(6); t229590->push(m3_93305); t229590->push(f15975(0.0)); t229590->push(({ const Value t229591[] = {TX(1115), Value(2.6)}; call(G.act_4260, undefined, t229591, uint32_t(2)); })); t229590->push(({ const Value t229592[] = {TX(61), Value(0.4)}; call(G.act_4260, undefined, t229592, uint32_t(2)); })); t229590->push(({ const Value t229593[] = {TX(988), Value(1.5)}; call(G.act_4260, undefined, t229593, uint32_t(2)); })); spread(t229590, bye_93287); Value{t229590}; }), ({ Arr* t229594 = array(4); spread(t229594, kick_93289); t229594->push(({ const Value t229595[] = {TX(765), Value(1.05)}; call(G.act_4260, undefined, t229595, uint32_t(2)); })); t229594->push(({ const Value t229596[] = {TX(1292), Value(1.3)}; call(G.act_4260, undefined, t229596, uint32_t(2)); })); t229594->push(f15975(180.0)); Value{t229594}; }), listed({m3_93305, f15975(0.0), ({ const Value t229597[] = {TX(1115), Value(1.6)}; call(G.act_4260, undefined, t229597, uint32_t(2)); }), f15975(90.0), ({ const Value t229598[] = {TX(792), Value(1.4)}; call(G.act_4260, undefined, t229598, uint32_t(2)); }), f15975(180.0)}), listed({({ const Value t229599[] = {Value((num(add(X_93276, get(g_93274, NM(534), SITE(144800)))) - 0.6))}; call(G.walk2_4256, undefined, t229599, uint32_t(1)); }), f15975(0.0), ({ const Value t229600[] = {TX(13726), Value(3.0)}; call(G.act_4260, undefined, t229600, uint32_t(2)); }), ({ const Value t229601[] = {TX(178), Value(1.5)}; call(G.act_4260, undefined, t229601, uint32_t(2)); }), f15975(180.0)})}), n3_93306); ({ const Value t229603[] = {off3_93283}; invoke(t229602, NM(386), SITE(144801), t229603, uint32_t(1)); }); });
}
}
if (equal(why_93271, TX(6738))) {
{
Value b_93308 = ({ const Value t229604 = get(self, NM(2066), SITE(144802)); !truthy(t229604) ? t229604 : get(get(self, NM(2066), SITE(144803)), NM(53), SITE(144804)); }); Value wx_93309 = listed({({ const Value t229605[] = {Value((num(add(X_93276, Value((truthy(b_93308) ? ({ Value t229606 = get(g_93274, NM(359), SITE(144805)); (num(t229606) - num(get(g_93274, NM(3158), SITE(144806)))); }) : ({ Value t229607 = get(g_93274, NM(552), SITE(144807)); (num(t229607) - num(get(g_93274, NM(126), SITE(144808)))); }))))) - 0.42))}; call(G.walk2_4256, undefined, t229605, uint32_t(1)); }), f15975(0.0)}); Value n3_93310 = (sober_93278 ? TX(178) : ({ const Value t229608 = self; ({ const Value t229609[] = {TX(6738), listed({listed({Value(3.0), TX(178)}), listed({Value(2.0), TX(765)}), listed({Value(2.0), TX(1115)}), listed({Value(1.0), TX(792)})})}; invoke(t229608, NM(917), SITE(144809), t229609, uint32_t(2)); }); }));
return ({ const Value t229623 = element(made(SHAPE(2204), {({ Arr* t229610 = array(4); spread(t229610, wx_93309); t229610->push(({ const Value t229611[] = {TX(178), Value(2.0)}; call(G.act_4260, undefined, t229611, uint32_t(2)); })); t229610->push(({ const Value t229612[] = {TX(988), Value(1.5)}; call(G.act_4260, undefined, t229612, uint32_t(2)); })); spread(t229610, bye_93287); Value{t229610}; }), ({ Arr* t229613 = array(4); spread(t229613, wx_93309); t229613->push(({ const Value t229614[] = {TX(765), Value(1.05)}; call(G.act_4260, undefined, t229614, uint32_t(2)); })); t229613->push(({ const Value t229615[] = {TX(178), Value(1.6)}; call(G.act_4260, undefined, t229615, uint32_t(2)); })); t229613->push(f15975(180.0)); Value{t229613}; }), ({ Arr* t229616 = array(4); spread(t229616, wx_93309); t229616->push(({ const Value t229617[] = {TX(1115), Value(2.4)}; call(G.act_4260, undefined, t229617, uint32_t(2)); })); t229616->push(({ const Value t229618[] = {TX(13718), Value(1.6)}; call(G.act_4260, undefined, t229618, uint32_t(2)); })); t229616->push(f15975(180.0)); Value{t229616}; }), ({ Arr* t229619 = array(6); spread(t229619, wx_93309); t229619->push(({ const Value t229620[] = {TX(178), Value(1.0)}; call(G.act_4260, undefined, t229620, uint32_t(2)); })); t229619->push(f15975(90.0)); t229619->push(({ const Value t229621[] = {TX(792), Value(1.4)}; call(G.act_4260, undefined, t229621, uint32_t(2)); })); t229619->push(({ const Value t229622[] = {TX(959), Value(1.6)}; call(G.act_4260, undefined, t229622, uint32_t(2)); })); t229619->push(f15975(180.0)); Value{t229619}; })}), n3_93310); ({ const Value t229624[] = {off3_93283}; invoke(t229623, NM(386), SITE(144810), t229624, uint32_t(1)); }); });
}
}
if (equal(why_93271, TX(4985))) {
return ({ Arr* t229625 = array(7); t229625->push(({ const Value t229626[] = {Value((num(get(self, NM(75), SITE(144811))) - 0.55))}; call(G.walk2_4256, undefined, t229626, uint32_t(1)); })); t229625->push(({ const Value t229627[] = {TX(178), Value(1.4)}; call(G.act_4260, undefined, t229627, uint32_t(2)); })); t229625->push(f15975(90.0)); t229625->push(({ const Value t229628[] = {TX(1434), Value(2.6)}; call(G.act_4260, undefined, t229628, uint32_t(2)); })); t229625->push(({ const Value t229629[] = {TX(959), Value(2.0)}; call(G.act_4260, undefined, t229629, uint32_t(2)); })); t229625->push(f15975(180.0)); spread(t229625, off3_93283); Value{t229625}; });
}
return ({ Arr* t229630 = array(2); spread(t229630, bye_93287); spread(t229630, off3_93283); Value{t229630}; });
}
// function 141849
Value w16201(const Call& c) { (void)c;     Value c2_94863 = c[0]; 
return Value(equal(get(get(c2_94863, NM(1167), SITE(149198)), NM(3531), SITE(149199)), Value(10.0)));
}
// function 143350
Value w16375(const Call& c) { (void)c;   const Value below2_95315 = c.fn->held_()[0];  Value p_95319 = c[0]; 
return ({ const bool t236095 = less(get(p_95319, NM(3603), SITE(150962)), below2_95315, 1); t236095 ? Value(t236095) : get(p_95319, NM(3591), SITE(150963)); });
}
// function 143368
Value w16378(const Call& c) { (void)c;     Value r_95324 = c[0]; 
return ({ const Value t236131 = r_95324; invoke(t236131, NM(1214), SITE(150995), nullptr, uint32_t(0)); });
}
// function 143736
Value w16489(const Call& c) { Globals& G = *now_; (void)c;     Value e_95517 = c[0]; 
return Value((({ double t237125 = ({ double t237122 = ({ double t237120 = ({ Value t237117 = ({ const Value t237113 = G.SOUTH2_4394; ({ const Value t237114[] = {get(e_95517, NM(376), SITE(151688))}; invoke(t237113, NM(277), SITE(151689), t237114, uint32_t(1)); }); }); (num(t237117) * num(({ const Value t237115 = e_95517; ({ const Value t237116[] = {TX(7985), TX(1799), TX(52), TX(88), TX(1761), TX(1746)}; invoke(t237115, NM(53), SITE(151690), t237116, uint32_t(6)); }); }))); }); (t237120 * (truthy(({ const Value t237118 = e_95517; ({ const Value t237119[] = {TX(1743)}; invoke(t237118, NM(53), SITE(151691), t237119, uint32_t(1)); }); })) ? 0.3 : 1.0)); }); (t237122 * num(({ Value t237121 = get(e_95517, NM(326), SITE(151692)); add(t237121, Value((0.4 * num(get(e_95517, NM(3658), SITE(151693)))))); }))); }); (t237125 * num(add(Value(0.4), ({ const Value t237123 = e_95517; ({ const Value t237124[] = {Value(100.0), Value(240.0)}; invoke(t237123, NM(395), SITE(151694), t237124, uint32_t(2)); }); })))); }) * 0.8));
}
// function 143737
Value w16490(const Call& c) { Globals& G = *now_; (void)c;     Value e_95518 = c[0]; 
return Value(({ Value t237129 = ({ const Value t237126[] = {e_95518, TX(14015), TX(1903), TX(14019)}; call(G.at12_4388, undefined, t237126, uint32_t(4)); }); (num(t237129) * num(({ Value t237128 = ({ Value t237127 = get(e_95518, NM(326), SITE(151695)); add(t237127, Value((0.7 * num(get(e_95518, NM(3658), SITE(151696)))))); }); add(t237128, Value((0.06 * num(get(e_95518, NM(263), SITE(151697)))))); }))); }));
}
// function 143768
Value w16519(const Call& c) { Globals& G = *now_; (void)c;     Value e_95547 = c[0]; 
return Value(({ Value t237294 = ({ const Value t237291[] = {e_95547, TX(1985), TX(175), TX(8197)}; call(G.at12_4388, undefined, t237291, uint32_t(4)); }); (num(t237294) * num(({ const Value t237292 = e_95547; ({ const Value t237293[] = {Value((-1.0)), Value(5.0)}; invoke(t237292, NM(377), SITE(151777), t237293, uint32_t(2)); }); }))); }));
}
// function 143810
Value w16557(const Call& c) { Globals& G = *now_; (void)c;     Value e_95585 = c[0]; 
return Value((({ double t237629 = ({ double t237627 = ({ double t237624 = ({ Value t237622 = ({ const Value t237618 = e_95585; ({ const Value t237619[] = {TX(205)}; invoke(t237618, NM(53), SITE(151917), t237619, uint32_t(1)); }); }); (num(t237622) * (truthy(({ const Value t237620 = e_95585; ({ const Value t237621[] = {TX(155)}; invoke(t237620, NM(53), SITE(151918), t237621, uint32_t(1)); }); })) ? 0.4 : 1.0)); }); (t237624 * num(({ const Value t237623[] = {e_95585, Value(10.5), Value(21.8)}; call(G.hours_4389, undefined, t237623, uint32_t(3)); }))); }); (t237627 * num(({ const Value t237625 = e_95585; ({ const Value t237626[] = {Value(186.0), Value(238.0), Value(6.0)}; invoke(t237625, NM(395), SITE(151919), t237626, uint32_t(3)); }); }))); }); (t237629 * num(({ const Value t237628[] = {get(e_95585, NM(104), SITE(151920)), Value(15.0), Value(20.0)}; call(G.up3_4386, undefined, t237628, uint32_t(3)); }))); }) * 0.6));
}
// function 143857
Value w16602(const Call& c) { Globals& G = *now_; (void)c;     Value e_95630 = c[0]; 
return Value(({ double t237944 = ({ double t237941 = ({ double t237939 = ({ double t237938 = ({ Value t237935 = ({ const Value t237932 = e_95630; ({ const Value t237933[] = {Value(192.0), Value(232.0), Value(6.0)}; invoke(t237932, NM(395), SITE(152068), t237933, uint32_t(3)); }); }); (num(t237935) * num(({ const Value t237934[] = {get(e_95630, NM(104), SITE(152069)), Value(24.0), Value(28.0)}; call(G.up3_4386, undefined, t237934, uint32_t(3)); }))); }); (t237938 * num(({ const Value t237936 = e_95630; ({ const Value t237937[] = {Value(8.0), Value(20.0)}; invoke(t237936, NM(377), SITE(152070), t237937, uint32_t(2)); }); }))); }); (t237939 * double(less(get(e_95630, NM(102), SITE(152071)), Value(11.5), 0))); }); (t237941 * num(({ const Value t237940[] = {e_95630, TX(155), TX(1985), TX(14035), TX(14036), TX(1906)}; call(G.at12_4388, undefined, t237940, uint32_t(6)); }))); }); (t237944 * num(({ const Value t237942 = e_95630; ({ const Value t237943[] = {Value(45.0)}; invoke(t237942, NM(70), SITE(152072), t237943, uint32_t(1)); }); }))); }));
}
// function 143955
Value w16642(const Call& c) { (void)c;     Value e_95678 = c[0]; 
return Value(({ double t238044 = ({ Value t238041 = ({ const Value t238035 = e_95678; ({ const Value t238036[] = {TX(1854), TX(1799), TX(52), TX(13993)}; invoke(t238035, NM(53), SITE(152112), t238036, uint32_t(4)); }); }); (num(t238041) * ({ double t238040 = ({ double t238038 = ({ double t238037 = (num(get(e_95678, NM(3658), SITE(152113))) * 2.6); (t238037 + (num(get(e_95678, NM(3657), SITE(152114))) * 2.2)); }); (t238038 + (0.25 * num(get(e_95678, NM(263), SITE(152115))))); }); (t238040 + ({ double t238039 = (truthy(get(e_95678, NM(1326), SITE(152116))) ? 0.9 : 0.0); (t238039 * num(get(e_95678, NM(263), SITE(152117)))); })); })); }); (t238044 * num(({ const Value t238042 = e_95678; ({ const Value t238043[] = {Value(60.0), Value(200.0)}; invoke(t238042, NM(395), SITE(152118), t238043, uint32_t(2)); }); }))); }));
}
// function 143962
Value w16649(const Call& c) { (void)c;     Value e_95685 = c[0]; 
return Value(({ double t238105 = ({ double t238104 = ({ double t238101 = (num(({ const Value t238097 = e_95685; ({ const Value t238098[] = {TX(205), TX(1799), TX(13997), TX(52), TX(1854)}; invoke(t238097, NM(53), SITE(152141), t238098, uint32_t(5)); }); })) * 0.35); (t238101 + (0.9 * num(({ const Value t238099 = e_95685; ({ const Value t238100[] = {Value(300.0), Value(60.0), Value(25.0)}; invoke(t238099, NM(395), SITE(152142), t238100, uint32_t(3)); }); })))); }); (t238104 * num(({ const Value t238102 = e_95685; ({ const Value t238103[] = {Value((-4.0)), Value(1.0)}; invoke(t238102, NM(377), SITE(152143), t238103, uint32_t(2)); }); }))); }); (t238105 * double(less(get(e_95685, NM(182), SITE(152144)), Value(1700.0), 0))); }));
}
// function 143981
Value w16668(const Call& c) { (void)c;     Value e_95704 = c[0]; 
return Value(({ double t238251 = ({ double t238250 = ({ double t238247 = ({ bool t238244 = less(get(e_95704, NM(182), SITE(152219)), Value(1200.0), 1); (double(t238244) * num(get(e_95704, NM(845), SITE(152220)))); }); (t238247 * num(({ const Value t238245 = e_95704; ({ const Value t238246[] = {Value(355.0), Value(125.0), Value(20.0)}; invoke(t238245, NM(395), SITE(152221), t238246, uint32_t(3)); }); }))); }); (t238250 * num(({ const Value t238248 = e_95704; ({ const Value t238249[] = {Value(5.0), Value(25.0)}; invoke(t238248, NM(377), SITE(152222), t238249, uint32_t(2)); }); }))); }); (t238251 * (less(get(e_95704, NM(104), SITE(152223)), Value((-3.0)), 1) ? 0.5 : 0.12)); }));
}
// function 143988
Value w16674(const Call& c) { (void)c;     Value e_95710 = c[0]; 
return Value(({ double t238298 = ({ double t238297 = ({ double t238294 = ({ Value t238293 = ({ const Value t238289 = e_95710; ({ const Value t238290[] = {TX(14000), TX(191)}; invoke(t238289, NM(53), SITE(152248), t238290, uint32_t(2)); }); }); (num(t238293) * num(({ const Value t238291 = e_95710; ({ const Value t238292[] = {Value(0.0), Value(5.0)}; invoke(t238291, NM(377), SITE(152249), t238292, uint32_t(2)); }); }))); }); (t238294 * (equal(get(e_95710, NM(376), SITE(152250)), TX(7897)) ? 1.5 : 0.5)); }); (t238297 * num(add(Value(0.5), ({ const Value t238295 = e_95710; ({ const Value t238296[] = {Value(50.0), Value(210.0)}; invoke(t238295, NM(395), SITE(152251), t238296, uint32_t(2)); }); })))); }); (t238298 * (truthy(get(e_95710, NM(3088), SITE(152252))) ? 0.5 : 1.0)); }));
}
// function 143989
Value w16675(const Call& c) { (void)c;     Value e_95711 = c[0]; 
return Value(({ double t238305 = ({ double t238304 = ({ Value t238301 = ({ const Value t238299 = e_95711; ({ const Value t238300[] = {TX(14000), TX(191)}; invoke(t238299, NM(53), SITE(152253), t238300, uint32_t(2)); }); }); (num(t238301) * (equal(get(e_95711, NM(376), SITE(152254)), TX(14008)) ? 0.4 : 1.0)); }); (t238304 * num(({ const Value t238302 = e_95711; ({ const Value t238303[] = {Value((-2.0)), Value(3.0)}; invoke(t238302, NM(377), SITE(152255), t238303, uint32_t(2)); }); }))); }); (t238305 * (truthy(get(e_95711, NM(3088), SITE(152256))) ? 0.4 : 1.2)); }));
}
// function 144064
Value w16744(const Call& c) { (void)c;     Value e_95780 = c[0]; 
return Value((({ Value t238752 = ({ const Value t238748 = e_95780; ({ const Value t238749[] = {TX(14010), TX(52), TX(199)}; invoke(t238748, NM(53), SITE(152506), t238749, uint32_t(3)); }); }); (num(t238752) * num(({ const Value t238750 = e_95780; ({ const Value t238751[] = {Value((-1.0)), Value(3.0)}; invoke(t238750, NM(377), SITE(152507), t238751, uint32_t(2)); }); }))); }) * 1.1));
}
// function 144334
Value w16812(const Call& c) { (void)c;     Value k_95932 = c[0]; 
return ({ const Value t239522 = k_95932; ({ const Value t239523[] = {regex(TX(14057), ""), TX(2)}; invoke(t239522, NM(1534), SITE(153100), t239523, uint32_t(2)); }); });
}
// start 145283
Value w16922(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_96357 = c[0]; 
bool own8_96358 = equal(get(p_96357, NM(2088), SITE(154573)), TX(204));

if (((!own8_96358 && less(get(p_96357, NM(3603), SITE(154574)), Value(2.0), 0)) && ({ Value t241068 = lengthOf(({ const Value t241066 = get(self, NM(1356), SITE(154575)); ({ const Value t241067[] = {Value(function(w16924, "", 1, {p_96357}, 2))}; invoke(t241066, NM(52), SITE(154576), t241067, uint32_t(1)); }); }), SITE(154577)); less(t241068, Value((truthy(f16923(p_96357)) ? 4.0 : 5.0)), 1); }))) {
return null;
}
Value v_96360 = made(SHAPE(2332), {get(p_96357, NM(135), SITE(154578)), p_96357, get(self, NM(122), SITE(154579)), ({ Value t241071 = get(self, NM(122), SITE(154580)); add(t241071, Value(({ Value t241070 = get(({ Value t241069 = get(self, NM(3571), SITE(154581)); element(t241069, get(p_96357, NM(135), SITE(154582))); }), NM(77), SITE(154583)); (num(t241070) / num(get(p_96357, NM(1587), SITE(154584)))); }))); })});
(void)({ const Value t241072 = get(self, NM(1356), SITE(154585)); ({ const Value t241073[] = {v_96360}; invoke(t241072, NM(2), SITE(154586), t241073, uint32_t(1)); }); });
(void)({ Value t241075; t241075 = ({ const Value t241076 = self; const Value t241077 = get(t241076, NM(1907), SITE(154587)); if (t241077.none()) goto L241074; ({ const Value t241078[] = {made(SHAPE(2333), {get(self, NM(122), SITE(154588)), get(p_96357, NM(135), SITE(154589)), get(p_96357, NM(901), SITE(154590)), get(p_96357, NM(2088), SITE(154591)), get(p_96357, NM(337), SITE(154592)), get(self, NM(1824), SITE(154593)), get(self, NM(197), SITE(154594)), Value(!!truthy(get(p_96357, NM(53), SITE(154595))))})}; call(t241077, t241076, t241078, uint32_t(1)); }); }); L241074: t241075; });
(void)({ const Value t241079 = self; ({ const Value t241080[] = {v_96360}; invoke(t241079, NM(2111), SITE(154596), t241080, uint32_t(1)); }); });
return v_96360;
}
// function 145326
Value w16929(const Call& c) { (void)c;      
return null;
}
// load 145945
static Sleeper g16984(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;   
if (truthy(get(self, NM(1958), SITE(155525)))) {
co_return undefined;
}
(void)({ const bool t242030 = true; set(self, NM(1958), Value(t242030), SITE(155526)); t242030; });
{ bool t242033 = false; Value t242032; try {
const Value t242037 = (co_await Wait{({ const Value t242036 = (co_await Wait{({ const Value t242034[] = {({ const Value t242035[] = {TX(14094), TX(13384)}; construct(global(NM(3253), SITE(155528)), t242035, uint32_t(2)); })}; call(global(NM(1206), SITE(155527)), undefined, t242034, uint32_t(1)); })}); invoke(t242036, NM(1214), SITE(155529), nullptr, uint32_t(0)); })}); needObject(t242037); Value m3_96645 = get(t242037, NM(2327), SITE(155530)); Value t242038 = get(t242037, NM(2328), SITE(155531)); if (t242038.undef()) t242038 = Value(object()); Value r_96646 = t242038; Value songs_96647 = ({ const Value t242041 = ({ const Value t242039 = global(NM(50), SITE(155532)); ({ const Value t242040[] = {G.SONGS_4435}; invoke(t242039, NM(51), SITE(155533), t242040, uint32_t(1)); }); }); ({ const Value t242042[] = {Value(function(w16985, "", 1, {m3_96645}, 2))}; invoke(t242041, NM(472), SITE(155534), t242042, uint32_t(1)); }); });
Box* at14_96648 = box(Value(0.0));
(void)({ const Value t242049 = ({ const Value t242047 = f4782(songs_96647, ({ const Value t242045 = ({ const Value t242043 = global(NM(50), SITE(155535)); ({ const Value t242044[] = {G.LINES5_4436}; invoke(t242043, NM(442), SITE(155536), t242044, uint32_t(1)); }); }); ({ const Value t242046[] = {Value(function(w16988, "", 1, {r_96646}, 2))}; invoke(t242045, NM(52), SITE(155537), t242046, uint32_t(1)); }); }), undefined); ({ const Value t242048[] = {Value(function(w16989, "", 1, {Value(reinterpret_cast<uint64_t>(at14_96648), 0), r_96646, m3_96645}, 2))}; invoke(t242047, NM(16), SITE(155538), t242048, uint32_t(1)); }); }); set(self, NM(74), t242049, SITE(155539)); t242049; });
(void)({ const Value t242050 = at14_96648->v; set(self, NM(270), t242050, SITE(155540)); t242050; });
}
 catch (Thrown& t242031) { t242033 = true; t242032 = t242031.v; } if (t242033) { 
(void)({ const bool t242051 = false; set(self, NM(1958), Value(t242051), SITE(155541)); t242051; });
(void)({ const Value t242053 = add(({ const Value t242052 = self; invoke(t242052, NM(1993), SITE(155542), nullptr, uint32_t(0)); }), Value(20.0)); set(self, NM(1556), t242053, SITE(155543)); t242053; });
} }
co_return undefined;
}
Value w16984(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g16984(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 146146
Value w17011(const Call& c) { (void)c;     Value a2_96732 = c[0]; Value q2_96733 = c[1]; 
return add(a2_96732, element(q2_96733, 1.0));
}
// speaker 146355
Value w17067(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_96886 = c[0]; 
Value l_96887 = ({ const Value t242712 = global(NM(50), SITE(156076)); ({ const Value t242713[] = {get(self, NM(937), SITE(156077))}; invoke(t242712, NM(442), SITE(156078), t242713, uint32_t(1)); }); });
if (less(lengthOf(l_96887, SITE(156079)), Value(2.0), 0)) {
return element(l_96887, 0.0);
}
Value o_96888 = get(self, NM(2157), SITE(156080)); Value c2_96889 = ({ const Value t242721 = ({ Value t242715; t242715 = ({ const Value t242716 = element(element(get(self, NM(937), SITE(156081)), o_96888), g_96886); if (t242716.none()) goto L242714; element(t242716, 0.0); }); L242714: t242715; }); truthy(t242721) ? t242721 : ({ Value t242718; t242718 = ({ const Value t242720 = ({ Value t242719 = element(get(self, NM(937), SITE(156082)), o_96888); element(t242719, element(G.ELSE_4454, g_96886)); }); if (t242720.none()) goto L242717; element(t242720, 0.0); }); L242717: t242718; }); }); double p_96890 = (truthy(({ const Value t242724 = c2_96889; !truthy(t242724) ? t242724 : ({ const Value t242722 = G.LOUD3_4461; ({ const Value t242723[] = {get(c2_96889, NM(2037), SITE(156083))}; invoke(t242722, NM(57), SITE(156084), t242723, uint32_t(1)); }); }); })) ? 0.4 : 0.34);
return (less(({ const Value t242725 = self; invoke(t242725, NM(1267), SITE(156085), nullptr, uint32_t(0)); }), Value(p_96890), 0) ? o_96888 : TX(1766));
}
// line8 147157
Value f17155(Value l_97264, Value n3_97265, Value c2_97266, double lw_97267, Value x_97232, Value P14_97247) { 
(void)({ const Value t243902 = c2_97266; set(x_97232, NM(158), t243902, SITE(157082)); t243902; });
(void)({ const double t243903 = lw_97267; set(x_97232, NM(162), Value(t243903), SITE(157083)); t243903; });
(void)({ const Value t243904 = TX(82); set(x_97232, NM(156), t243904, SITE(157084)); t243904; });
(void)({ const Value t243905 = x_97232; invoke(t243905, NM(159), SITE(157085), nullptr, uint32_t(0)); });
bool on13_97268 = false;
for (Walk t243906(l_97264); t243906.next();) { const Value t243907 = listOf(t243906.now()); Value r_97269 = element(t243907, 0.0); Value q2_97270 = element(t243907, 1.0);
{
Value p_97271 = ({ const Value t243908[] = {r_97269, (truthy(n3_97265) ? Value(f17154(q2_97270, r_97269)) : q2_97270), n3_97265}; call(P14_97247, undefined, t243908, uint32_t(3)); });
if (on13_97268) { (void)({ const Value t243909 = x_97232; ({ Arr* t243910 = array(1); spread(t243910, p_97271); const Value t243910r = invoke(t243909, NM(165), SITE(157086), t243910->a, uint32_t(t243910->n)); keep(t243910); t243910r; }); });
 } else { (void)({ const Value t243911 = x_97232; ({ Arr* t243912 = array(1); spread(t243912, p_97271); const Value t243912r = invoke(t243911, NM(166), SITE(157087), t243912->a, uint32_t(t243912->n)); keep(t243912); t243912r; }); });
 }
(void)(on13_97268 = true);
}
}
(void)({ const Value t243913 = x_97232; invoke(t243913, NM(163), SITE(157088), nullptr, uint32_t(0)); });
return undefined;
}
// dark 147910
Value w17219(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(986), SITE(157927))) ? less(get(get(self, NM(986), SITE(157925)), NM(204), SITE(157926)), Value(0.3), 1) : true));
}
// stands 148045
Value w17235(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y_97683 = c[0]; Value finish2_97684 = c[1]; Value k_97685 = c[2]; 
(void)({ const Value t245204 = finish2_97684; set(self, NM(1629), t245204, SITE(158205)); t245204; });
if (({ Value t245205 = get(get(self, NM(986), SITE(158206)), NM(1743), SITE(158207)); !equal(t245205, get(G.SITES_3319, NM(447), SITE(158208))); })) {
return ({ const Value t245206 = self; ({ const Value t245207[] = {y_97683, finish2_97684, Value((num(k_97685) * 0.62))}; invoke(t245206, NM(927), SITE(158209), t245207, uint32_t(3)); }); });
}
const Value t245208 = get(self, NM(986), SITE(158210)); needObject(t245208); Value c2_97686 = get(t245208, NM(128), SITE(158211)); Value box10_97687 = get(t245208, NM(82), SITE(158212)); Value right_97688 = get(t245208, NM(300), SITE(158213)); Value L3_97689 = get(t245208, NM(171), SITE(158214)); Value here3_97690 = get(t245208, NM(120), SITE(158215)); Value s2_97691 = get(t245208, NM(77), SITE(158216)); Value line8_97692 = get(t245208, NM(48), SITE(158217)); Value lit6_97693 = get(t245208, NM(204), SITE(158218)); double m3_97694 = (num(k_97685) * 0.62); Value X_97695 = Value(function(w17236, "X", 1, {box10_97687, s2_97691, Value(m3_97694)}, 2)); double W8_97696 = 25.0; double hazy2_97697 = (1.0 - std::exp((((-3.912) * 60.0) / num(get(here3_97690, NM(184), SITE(158219)))))); Value tone3_97698 = Value(function(w17237, "tone3", 1, {L3_97689, lit6_97693, Value(hazy2_97697)}, 2)); double rows3_97699 = 5.0; double step4_97700 = (0.62 * m3_97694); double n0_97701 = (std::floor(({ double t245209 = (num(s2_97691) - (num(get(box10_97687, NM(4), SITE(158220))) / m3_97694)); (t245209 / G.G10_3303); })) - 1.0); double n1_97702 = (std::ceil(({ Value t245210 = add(s2_97691, Value((num(get(box10_97687, NM(4), SITE(158221))) / m3_97694))); (num(t245210) / G.G10_3303); })) + 1.0); Value now4_97703 = get(self, NM(123), SITE(158222)); Value wetish_97704 = ({ const Value t245211[] = {get(here3_97690, NM(103), SITE(158223)), Value(0.05), Value(0.25)}; call(G.ease_223, undefined, t245211, uint32_t(3)); }); Value folk3_97705 = Value(array()); Value heads2_97706 = construct(global(NM(396), SITE(158224)), nullptr, uint32_t(0));
Value late3_97708 = null;
{ double n3_97718 = n0_97701;
for (; (n3_97718 <= n1_97702); (n3_97718 = (n3_97718 + 1.0))) {
{
double a2_97719 = (({ double t245213 = n3_97718; (t245213 * G.G10_3303); }) + 4.0);
if (((a2_97719 < (-34.0)) || less(Value(a2_97719), add(finish2_97684, Value(60.0)), 1))) {
continue;
}
Value x_97720 = f17236(Value(a2_97719), box10_97687, s2_97691, m3_97694); double w_97721 = (W8_97696 * m3_97694);
if ((less(x_97720, add(right_97688, Value(20.0)), 1) || ({ Value t245214 = add(x_97720, Value(w_97721)); less(t245214, Value((num(get(box10_97687, NM(7), SITE(158225))) - 20.0)), 0); }))) {
continue;
}
if ((n3_97718 == 1.0)) {
{
(void)(late3_97708 = ({ const Value t245215 = self; ({ const Value t245216[] = {Value(1.0), finish2_97684}; invoke(t245215, NM(1783), SITE(158226), t245216, uint32_t(2)); }); }));
continue;
}
}
(void)({ const Value t245217 = f17237(listed({Value(64.0), Value(68.0), Value(72.0)}), Value(0.04), L3_97689, lit6_97693, hazy2_97697); set(c2_97686, NM(25), t245217, SITE(158227)); t245217; });
(void)({ const Value t245218 = c2_97686; invoke(t245218, NM(159), SITE(158228), nullptr, uint32_t(0)); });
(void)({ const Value t245219 = c2_97686; ({ const Value t245220[] = {x_97720, y_97683}; invoke(t245219, NM(166), SITE(158229), t245220, uint32_t(2)); }); });
(void)({ const Value t245221 = c2_97686; ({ const Value t245222[] = {x_97720, Value((num(y_97683) - step4_97700))}; invoke(t245221, NM(165), SITE(158230), t245222, uint32_t(2)); }); });
(void)({ const Value t245223 = c2_97686; ({ const Value t245224[] = {add(x_97720, Value(step4_97700)), Value((num(y_97683) - (rows3_97699 * step4_97700)))}; invoke(t245223, NM(165), SITE(158231), t245224, uint32_t(2)); }); });
(void)({ const Value t245225 = c2_97686; ({ const Value t245226[] = {Value((num(add(x_97720, Value(w_97721))) - step4_97700)), Value((num(y_97683) - (rows3_97699 * step4_97700)))}; invoke(t245225, NM(165), SITE(158232), t245226, uint32_t(2)); }); });
(void)({ const Value t245227 = c2_97686; ({ const Value t245228[] = {add(x_97720, Value(w_97721)), Value((num(y_97683) - step4_97700))}; invoke(t245227, NM(165), SITE(158233), t245228, uint32_t(2)); }); });
(void)({ const Value t245229 = c2_97686; ({ const Value t245230[] = {add(x_97720, Value(w_97721)), y_97683}; invoke(t245229, NM(165), SITE(158234), t245230, uint32_t(2)); }); });
(void)({ const Value t245231 = c2_97686; invoke(t245231, NM(161), SITE(158235), nullptr, uint32_t(0)); });
(void)({ const Value t245232 = f17237(listed({Value(120.0), Value(126.0), Value(130.0)}), undefined, L3_97689, lit6_97693, hazy2_97697); set(c2_97686, NM(158), t245232, SITE(158236)); t245232; });
(void)({ const double t245233 = 0.7; set(c2_97686, NM(162), Value(t245233), SITE(158237)); t245233; });
(void)({ const Value t245234 = c2_97686; invoke(t245234, NM(159), SITE(158238), nullptr, uint32_t(0)); });
{ double r_97722 = 1.0;
for (; (r_97722 <= rows3_97699); (r_97722 = (r_97722 + 1.0))) {
{
(void)({ const Value t245236 = c2_97686; ({ const Value t245237[] = {add(x_97720, Value(((r_97722 * 0.2) * step4_97700))), Value((num(y_97683) - (r_97722 * step4_97700)))}; invoke(t245236, NM(166), SITE(158239), t245237, uint32_t(2)); }); });
(void)({ const Value t245238 = c2_97686; ({ const Value t245239[] = {Value(({ Value t245240 = add(x_97720, Value(w_97721)); (num(t245240) - ((r_97722 * 0.2) * step4_97700)); })), Value((num(y_97683) - (r_97722 * step4_97700)))}; invoke(t245238, NM(165), SITE(158240), t245239, uint32_t(2)); }); });
}
} }
(void)({ const Value t245241 = c2_97686; invoke(t245241, NM(163), SITE(158241), nullptr, uint32_t(0)); });
{ double r_97723 = 0.0;
for (; (r_97723 < rows3_97699); (r_97723 = (r_97723 + 1.0))) {
{ double i_97724 = 0.0;
for (; (i_97724 < 30.0); (i_97724 = (i_97724 + 1.0))) {
{
Value h4_97725 = ({ const Value t245244[] = {Value(n3_97718), Value(r_97723), Value(i_97724)}; call(G.hash_224, undefined, t245244, uint32_t(3)); }); double full_97726 = (1.0 - (0.45 * num(({ const Value t245245[] = {Value((std::fabs((a2_97719 - (num(finish2_97684) * 0.15))) / num(finish2_97684)))}; call(G.clamp4_220, undefined, t245245, uint32_t(1)); })))); Value a__97727 = ({ const Value t245246[] = {Value(((num(get(self, NM(2818), SITE(158242))) * full_97726) - num(h4_97725))), Value(0.0), Value(0.06)}; call(G.ease_223, undefined, t245246, uint32_t(3)); });
if (less(a__97727, Value(0.02), 2)) {
continue;
}
Value px3_97728 = ({ Value t245249 = add(x_97720, Value((step4_97700 * (0.5 + (0.2 * r_97723))))); add(t245249, Value(((({ double t245248 = (i_97724 + 0.25); (t245248 + (0.5 * num(({ const Value t245247[] = {Value(n3_97718), Value(r_97723), Value(i_97724), Value(1.0)}; call(G.hash_224, undefined, t245247, uint32_t(4)); })))); }) * (w_97721 - (2.0 * step4_97700))) / 30.0))); }); double py2_97729 = (num(y_97683) - ((r_97723 + 1.0) * step4_97700)); Value die2_97730 = ({ const Value t245250[] = {Value(n3_97718), Value(i_97724), Value(r_97723), Value(2.0)}; call(G.hash_224, undefined, t245250, uint32_t(4)); }); double up6_97731 = (({ double t245254 = (std::fabs(std::sin(({ double t245251 = (num(now4_97703) * (3.0 + (2.0 * num(h4_97725)))); (t245251 + i_97724); }))) * 0.1); (t245254 * num(({ const Value t245252[] = {({ const Value t245253 = get(self, NM(1102), SITE(158243)); truthy(t245253) ? t245253 : Value(0.0); }), Value(0.4), Value(1.0)}; call(G.ease_223, undefined, t245252, uint32_t(3)); }))); }) * m3_97694);
(void)({ const Value t245255 = folk3_97705; ({ const Value t245256[] = {listed({Value(r_97723), px3_97728, Value((py2_97729 - up6_97731)), a__97727, Value(double(i32(({ Value t245258 = ({ const Value t245257[] = {Value(n3_97718), Value(i_97724), Value(r_97723), Value(5.0)}; call(G.hash_224, undefined, t245257, uint32_t(4)); }); (num(t245258) * G.FANS_3283); })) | i32(0.0))), die2_97730})}; invoke(t245255, NM(2), SITE(158244), t245256, uint32_t(1)); }); });
double o_97732 = (num(({ const Value t245259[] = {Value(({ double t245261 = (0.6 * num(wetish_97704)); (t245261 - num(({ const Value t245260[] = {Value(n3_97718), Value(i_97724), Value(r_97723), Value(3.0)}; call(G.hash_224, undefined, t245260, uint32_t(4)); }))); })), Value(0.0), Value(0.08)}; call(G.ease_223, undefined, t245259, uint32_t(3)); })) * num(a__97727));
if ((o_97732 > 0.05)) {
(void)({ Value t245264 = add(TX(2386), f17237(({ Value t245263 = G.BROLLY_4483; element(t245263, double(i32((num(({ const Value t245262[] = {Value(n3_97718), Value(i_97724), Value(r_97723), Value(4.0)}; call(G.hash_224, undefined, t245262, uint32_t(4)); })) * 5.0)) | i32(0.0))); }), Value(0.04), L3_97689, lit6_97693, hazy2_97697)); f17238(t245264, listed({px3_97728, Value((py2_97729 - up6_97731)), Value(o_97732)}), heads2_97706); });
}
}
} }
} }
}
} }
double hw_97709 = Jmax(1.4, (0.42 * m3_97694)); double hh_97710 = (1.5 * m3_97694);
if (truthy(lengthOf(folk3_97705, SITE(158245)))) {
{
Value q__97733 = Value(function(w17239, "q_", 1, {}, 2)); Value g_97734 = ({ const Value t245269 = listed({({ const Value t245265 = L3_97689; ({ const Value t245266[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t245265, NM(267), SITE(158246), t245266, uint32_t(1)); }); }), ({ const Value t245267 = L3_97689; ({ const Value t245268[] = {listed({Value(60.0), Value(60.0), Value(60.0)})}; invoke(t245267, NM(267), SITE(158247), t245268, uint32_t(1)); }); }), get(L3_97689, NM(274), SITE(158248))}); ({ const Value t245270[] = {Value(function(w17240, "", 1, {q__97733}, 2))}; invoke(t245269, NM(16), SITE(158249), t245270, uint32_t(1)); }); }); double hz_97735 = (Jround((num(({ const Value t245271[] = {Value((hazy2_97697 + 0.06))}; call(G.clamp4_220, undefined, t245271, uint32_t(1)); })) * 20.0)) / 20.0); double li_97736 = (Jround((num(lit6_97693) * 10.0)) / 10.0); double w_97737 = Jmin(64.0, Jmax(16.0, (std::ceil((((1.1 * m3_97694) * num(({ const Value t245272 = get(global(NM(2178), SITE(158250)), NM(1110), SITE(158251)); truthy(t245272) ? t245272 : Value(1.0); }))) / 8.0)) * 8.0))); Value I2_97738 = ({ Value t245275 = Value(function(w17241, "", 1, {L3_97689, Value(li_97736), Value(hz_97735)}, 2)); f3816(t245275, ({ const Value t245273 = global(NM(2594), SITE(158252)); ({ const Value t245274[] = {listed({Value(w_97737), g_97734, Value(hz_97735), Value(li_97736)})}; invoke(t245273, NM(2595), SITE(158253), t245274, uint32_t(1)); }); }), w_97737, undefined); }); double W1_97739 = (1.1 * m3_97694); double H1_97740 = (2.2 * m3_97694);
(void)({ const Value t245276 = Value(function(w17242, "", 4, {c2_97686, I2_97738, Value(w_97737), now4_97703, Value(W1_97739), Value(H1_97740), self}, 2)); set(self, NM(850), t245276, SITE(158254)); t245276; });
(void)({ const Value t245277 = folk3_97705; ({ const Value t245278[] = {Value(function(w17243, "", 2, {}, 2))}; invoke(t245277, NM(67), SITE(158255), t245278, uint32_t(1)); }); });
for (Walk t245279(folk3_97705); t245279.next();) { const Value t245280 = listOf(t245279.now()); Value px3_97750 = element(t245280, 1.0); Value py2_97751 = element(t245280, 2.0); Value a__97752 = element(t245280, 3.0); Value k__97753 = element(t245280, 4.0); Value die2_97754 = element(t245280, 5.0);
(void)({ const Value t245281 = c2_97686; ({ const Value t245282[] = {I2_97738, Value((num(k__97753) * w_97737)), Value(((f3815(now4_97703, die2_97754, ({ const Value t245283 = get(self, NM(1102), SITE(158256)); truthy(t245283) ? t245283 : Value(0.0); })) * 2.0) * w_97737)), Value(w_97737), Value((2.0 * w_97737)), Value((num(px3_97750) - ((W1_97739 / 2.0) * num(a__97752)))), Value(({ Value t245284 = add(py2_97751, Value((0.55 * m3_97694))); (num(t245284) - (H1_97740 * num(a__97752))); })), Value((W1_97739 * num(a__97752))), Value((H1_97740 * num(a__97752)))}; invoke(t245281, NM(46), SITE(158257), t245282, uint32_t(9)); }); });
}
}
}
for (Walk t245285(heads2_97706); t245285.next();) { const Value t245286 = listOf(t245285.now()); Value col_97755 = element(t245286, 0.0); Value l_97756 = element(t245286, 1.0);
if (equal(element(col_97755, 0.0), TX(2386))) {
{
(void)({ const Value t245289 = ({ const Value t245287 = col_97755; ({ const Value t245288[] = {Value(1.0)}; invoke(t245287, NM(211), SITE(158258), t245288, uint32_t(1)); }); }); set(c2_97686, NM(25), t245289, SITE(158259)); t245289; });
(void)({ const Value t245290 = c2_97686; invoke(t245290, NM(159), SITE(158260), nullptr, uint32_t(0)); });
for (Walk t245291(l_97756); t245291.next();) { const Value t245292 = listOf(t245291.now()); Value px3_97757 = element(t245292, 0.0); Value py2_97758 = element(t245292, 1.0); Value o_97759 = element(t245292, 2.0);
{
double q2_97760 = ((hw_97709 * 0.95) * num(o_97759));
(void)({ const Value t245293 = c2_97686; ({ const Value t245294[] = {Value((num(px3_97757) - q2_97760)), Value((num(py2_97758) - (hh_97710 * 1.05)))}; invoke(t245293, NM(166), SITE(158261), t245294, uint32_t(2)); }); });
(void)({ const Value t245295 = c2_97686; ({ const Value t245296[] = {px3_97757, Value((num(py2_97758) - (hh_97710 * 1.9))), add(px3_97757, Value(q2_97760)), Value((num(py2_97758) - (hh_97710 * 1.05)))}; invoke(t245295, NM(212), SITE(158262), t245296, uint32_t(4)); }); });
}
}
(void)({ const Value t245297 = c2_97686; invoke(t245297, NM(161), SITE(158263), nullptr, uint32_t(0)); });
}
}
}
if (truthy(late3_97708)) {
{
Value men_97761 = (truthy(get(self, NM(907), SITE(158266))) ? Value(array()) : ({ const Value t245298 = get(late3_97708, NM(125), SITE(158264)); invoke(t245298, NM(211), SITE(158265), nullptr, uint32_t(0)); }));
for (Walk t245299(get(late3_97708, NM(183), SITE(158267))); t245299.next();) { Value f3_97766 = t245299.now();
{
if (truthy(({ const Value t245301 = get(self, NM(907), SITE(158268)); !truthy(t245301) ? t245301 : Value(({ Value t245300 = element(element(get(f3_97766, NM(221), SITE(158269)), 0.0), 0.0); less(t245300, Value(G.STALL_3322), 1); })); }))) {
continue;
}
while (truthy(({ const Value t245303 = lengthOf(men_97761, SITE(158270)); !truthy(t245303) ? t245303 : Value(({ Value t245302 = element(element(men_97761, 0.0), 1.0); less(t245302, get(f3_97766, NM(217), SITE(158271)), 1); })); }))) {
{
const Value t245305 = listOf(({ const Value t245304 = men_97761; invoke(t245304, NM(242), SITE(158272), nullptr, uint32_t(0)); })); Value mx_97767 = element(t245305, 0.0); Value my_97768 = element(t245305, 2.0); Value who4_97769 = element(t245305, 3.0); Value die2_97770 = element(t245305, 4.0);
(void)({ Value t245307; t245307 = ({ const Value t245308 = self; const Value t245309 = get(t245308, NM(850), SITE(158273)); if (t245309.none()) goto L245306; ({ const Value t245310[] = {f17236(mx_97767, box10_97687, s2_97691, m3_97694), Value((num(y_97683) - (num(my_97768) * m3_97694))), who4_97769, die2_97770}; call(t245309, t245308, t245310, uint32_t(4)); }); }); L245306: t245307; });
}
}
(void)({ const Value t245311 = (equal(get(f3_97766, NM(135), SITE(158276)), Value(2.0)) ? f17245(get(f3_97766, NM(128), SITE(158274)), L3_97689, lit6_97693, hazy2_97697) : f17244(get(f3_97766, NM(128), SITE(158275)), tone3_97698, L3_97689, lit6_97693, hazy2_97697)); set(c2_97686, NM(25), t245311, SITE(158277)); t245311; });
(void)({ const Value t245312 = c2_97686; invoke(t245312, NM(159), SITE(158278), nullptr, uint32_t(0)); });
if (truthy(get(f3_97766, NM(112), SITE(158279)))) {
{
double r_97771 = (({ Value t245313 = element(element(get(f3_97766, NM(221), SITE(158280)), 1.0), 0.0); (num(t245313) - num(element(element(get(f3_97766, NM(221), SITE(158281)), 0.0), 0.0))); }) / 2.0);
(void)({ const Value t245314 = c2_97686; ({ const Value t245315[] = {f17236(add(element(element(get(f3_97766, NM(221), SITE(158282)), 0.0), 0.0), Value(r_97771)), box10_97687, s2_97691, m3_97694), Value((num(y_97683) - (num(add(element(element(get(f3_97766, NM(221), SITE(158283)), 0.0), 1.0), Value(r_97771))) * m3_97694))), Value(Jmax(0.3, (r_97771 * m3_97694))), Value(0.0), Value(G.TAU66_4477)}; invoke(t245314, NM(175), SITE(158284), t245315, uint32_t(5)); }); });
}
} else {
(void)({ const Value t245316 = get(f3_97766, NM(221), SITE(158285)); ({ const Value t245317[] = {Value(function(w17246, "", 2, {c2_97686, X_97695, y_97683, Value(m3_97694), box10_97687, s2_97691}, 2))}; invoke(t245316, NM(21), SITE(158286), t245317, uint32_t(1)); }); });
}
(void)({ const Value t245318 = c2_97686; invoke(t245318, NM(161), SITE(158287), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t245319 = f17237(listed({Value(26.0), Value(28.0), Value(30.0)}), undefined, L3_97689, lit6_97693, hazy2_97697); set(c2_97686, NM(25), t245319, SITE(158288)); t245319; });
for (Walk t245320(({ const Value t245321[] = {get(get(self, NM(3513), SITE(158289)), NM(102), SITE(158290))}; call(G.hands_3325, undefined, t245321, uint32_t(1)); })); t245320.next();) { Value q2_97775 = t245320.now();
{
(void)({ const Value t245322 = c2_97686; invoke(t245322, NM(159), SITE(158291), nullptr, uint32_t(0)); });
(void)({ const Value t245323 = q2_97775; ({ const Value t245324[] = {Value(function(w17247, "", 2, {X_97695, y_97683, Value(m3_97694), c2_97686, box10_97687, s2_97691}, 2))}; invoke(t245323, NM(21), SITE(158292), t245324, uint32_t(1)); }); });
(void)({ const Value t245325 = c2_97686; invoke(t245325, NM(161), SITE(158293), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t245327 = ({ const Value t245326[] = {line8_97692, Value((0.75 * (1.0 - hazy2_97697)))}; call(G.css2_1625, undefined, t245326, uint32_t(2)); }); set(c2_97686, NM(158), t245327, SITE(158294)); t245327; });
(void)({ const double t245328 = 1.0; set(c2_97686, NM(162), Value(t245328), SITE(158295)); t245328; });
double T4_97711 = Jmin((7.5 * m3_97694), ((num(y_97683) - num(get(box10_97687, NM(8), SITE(158296)))) * 0.82));
(void)({ const Value t245329 = Value(array()); set(self, NM(3773), t245329, SITE(158297)); t245329; });
(void)({ const Value t245330 = c2_97686; invoke(t245330, NM(159), SITE(158298), nullptr, uint32_t(0)); });
{ double n3_97781 = n0_97701;
for (; (n3_97781 <= n1_97702); (n3_97781 = (n3_97781 + 1.0))) {
{
Value x_97782 = f17236(Value((({ double t245332 = n3_97781; (t245332 * G.G10_3303); }) + 1.5)), box10_97687, s2_97691, m3_97694);
if (((((({ double t245333 = n3_97781; (t245333 * G.G10_3303); }) < (-34.0)) || ({ double t245335 = ({ double t245334 = n3_97781; (t245334 * G.G10_3303); }); less(Value(t245335), add(finish2_97684, Value(170.0)), 1); })) || less(x_97782, Value((num(get(box10_97687, NM(7), SITE(158299))) - 40.0)), 0)) || less(x_97782, add(right_97688, Value(40.0)), 1))) {
continue;
}
(void)({ const Value t245336 = c2_97686; ({ const Value t245337[] = {x_97782, y_97683}; invoke(t245336, NM(166), SITE(158300), t245337, uint32_t(2)); }); });
(void)({ const Value t245338 = c2_97686; ({ const Value t245339[] = {x_97782, Value((num(y_97683) - T4_97711))}; invoke(t245338, NM(165), SITE(158301), t245339, uint32_t(2)); }); });
(void)({ const Value t245340 = c2_97686; ({ const Value t245341[] = {Value((num(x_97782) - 4.0)), Value((num(y_97683) - T4_97711))}; invoke(t245340, NM(166), SITE(158302), t245341, uint32_t(2)); }); });
(void)({ const Value t245342 = c2_97686; ({ const Value t245343[] = {add(x_97782, Value(4.0)), Value((num(y_97683) - T4_97711))}; invoke(t245342, NM(165), SITE(158303), t245343, uint32_t(2)); }); });
(void)({ const Value t245344 = get(self, NM(3773), SITE(158304)); ({ const Value t245345[] = {listed({x_97782, Value((num(y_97683) - T4_97711))})}; invoke(t245344, NM(2), SITE(158305), t245345, uint32_t(1)); }); });
}
} }
(void)({ const Value t245346 = c2_97686; invoke(t245346, NM(163), SITE(158306), nullptr, uint32_t(0)); });
if (truthy(get(self, NM(907), SITE(158307)))) {
(void)({ Value t245347 = made(SHAPE(2387), {X_97695, Value(m3_97694), y_97683, Value((num(y_97683) - num(get(get(self, NM(986), SITE(158308)), NM(609), SITE(158309))))), tone3_97698, get(box10_97687, NM(7), SITE(158310)), right_97688}); f4139(c2_97686, t245347, finish2_97684, get(self, NM(907), SITE(158311))); });
}
(void)({ const Value t245348 = f17237(listed({Value(104.0), Value(108.0), Value(112.0)}), undefined, L3_97689, lit6_97693, hazy2_97697); set(c2_97686, NM(25), t245348, SITE(158312)); t245348; });
(void)({ const Value t245349 = c2_97686; ({ const Value t245350[] = {get(box10_97687, NM(7), SITE(158313)), Value((num(y_97683) - (0.5 * m3_97694))), get(box10_97687, NM(4), SITE(158314)), Value((0.5 * m3_97694))}; invoke(t245349, NM(44), SITE(158315), t245350, uint32_t(4)); }); });
(void)({ const Value t245352 = ({ const Value t245351[] = {get(get(self, NM(986), SITE(158316)), NM(32), SITE(158317)), Value(0.3)}; call(G.css2_1625, undefined, t245351, uint32_t(2)); }); set(c2_97686, NM(25), t245352, SITE(158318)); t245352; });
(void)({ const Value t245353 = c2_97686; ({ const Value t245354[] = {get(box10_97687, NM(7), SITE(158319)), Value((num(y_97683) - (0.5 * m3_97694))), get(box10_97687, NM(4), SITE(158320)), Value(1.0)}; invoke(t245353, NM(44), SITE(158321), t245354, uint32_t(4)); }); });
if ((std::fabs((num(finish2_97684) - 400.0)) < 0.5)) {
{
Value x_97783 = f17236(add(finish2_97684, Value(2.336)), box10_97687, s2_97691, m3_97694);
if ((less(x_97783, Value((num(get(box10_97687, NM(7), SITE(158322))) - 20.0)), 1) && less(x_97783, add(right_97688, Value(20.0)), 0))) {
{
(void)({ const Value t245355 = f17237(listed({Value(146.0), Value(150.0), Value(150.0)}), undefined, L3_97689, lit6_97693, hazy2_97697); set(c2_97686, NM(25), t245355, SITE(158323)); t245355; });
for (Walk t245356(listed({Value((-0.22)), Value(0.22)})); t245356.next();) { Value e_97784 = t245356.now();
for (Walk t245357(listed({Value(0.16), Value(0.36)})); t245357.next();) { Value v_97785 = t245357.now();
{
(void)({ const Value t245358 = c2_97686; invoke(t245358, NM(159), SITE(158324), nullptr, uint32_t(0)); });
(void)({ const Value t245359 = c2_97686; ({ const Value t245360[] = {add(x_97783, Value((num(e_97784) * m3_97694))), Value((num(y_97683) - (num(v_97785) * m3_97694))), Value(Jmax(1.0, (0.06 * m3_97694))), Value(0.0), Value(G.TAU66_4477)}; invoke(t245359, NM(175), SITE(158325), t245360, uint32_t(5)); }); });
(void)({ const Value t245361 = c2_97686; invoke(t245361, NM(161), SITE(158326), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t245362 = f17237(listed({Value(92.0), Value(104.0), Value(72.0)}), undefined, L3_97689, lit6_97693, hazy2_97697); set(c2_97686, NM(158), t245362, SITE(158327)); t245362; });
(void)({ const double t245363 = Jmax(1.0, (0.05 * m3_97694)); set(c2_97686, NM(162), Value(t245363), SITE(158328)); t245363; });
for (Walk t245364(listed({listed({Value((-0.1)), Value(0.55)}), listed({Value(0.05), Value(0.75)}), listed({Value(0.18), Value(0.45)})})); t245364.next();) { const Value t245365 = listOf(t245364.now()); Value a2_97786 = element(t245365, 0.0); Value v_97787 = element(t245365, 1.0);
{
(void)({ const Value t245366 = c2_97686; invoke(t245366, NM(159), SITE(158329), nullptr, uint32_t(0)); });
(void)({ const Value t245367 = c2_97686; ({ const Value t245368[] = {add(x_97783, Value((0.75 * m3_97694))), y_97683}; invoke(t245367, NM(166), SITE(158330), t245368, uint32_t(2)); }); });
(void)({ const Value t245369 = c2_97686; ({ const Value t245370[] = {add(x_97783, Value((num(add(Value(0.75), a2_97786)) * m3_97694))), Value((num(y_97683) - (num(v_97787) * m3_97694)))}; invoke(t245369, NM(165), SITE(158331), t245370, uint32_t(2)); }); });
(void)({ const Value t245371 = c2_97686; invoke(t245371, NM(163), SITE(158332), nullptr, uint32_t(0)); });
(void)({ const Value t245372 = f17237(listed({Value(128.0), Value(88.0), Value(124.0)}), undefined, L3_97689, lit6_97693, hazy2_97697); set(c2_97686, NM(25), t245372, SITE(158333)); t245372; });
(void)({ const Value t245373 = c2_97686; invoke(t245373, NM(159), SITE(158334), nullptr, uint32_t(0)); });
(void)({ const Value t245374 = c2_97686; ({ const Value t245375[] = {add(x_97783, Value((num(add(Value(0.75), a2_97786)) * m3_97694))), Value((num(y_97683) - (num(v_97787) * m3_97694))), Value(Jmax(1.2, (0.07 * m3_97694))), Value(0.0), Value(G.TAU66_4477)}; invoke(t245374, NM(175), SITE(158335), t245375, uint32_t(5)); }); });
(void)({ const Value t245376 = c2_97686; invoke(t245376, NM(161), SITE(158336), nullptr, uint32_t(0)); });
}
}
}
}
}
}
return undefined;
}
// three 149462
Value w17376(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(get(get(self, NM(179), SITE(160112)), NM(1698), SITE(160113))) && !truthy(get(self, NM(3514), SITE(160114)))));
}
// function 149702
Value w17402(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value h4_98522 = c[0]; 
return ({ const Value t247598 = get(get(self, NM(3520), SITE(160634)), NM(1516), SITE(160635)); ({ const Value t247599[] = {TX(14101), h4_98522}; invoke(t247598, NM(179), SITE(160636), t247599, uint32_t(2)); }); });
}
// reset 150234
Value w17464(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t248454 = null; set(self, NM(550), t248454, SITE(161673)); t248454; });
(void)({ const double t248455 = 0.0; set(self, NM(922), Value(t248455), SITE(161674)); t248455; });
(void)({ const double t248456 = 0.0; set(self, NM(167), Value(t248456), SITE(161675)); t248456; });
(void)({ const double t248457 = 0.0; set(self, NM(122), Value(t248457), SITE(161676)); t248457; });
(void)({ const Value t248458 = null; set(self, NM(2559), t248458, SITE(161677)); t248458; });
return undefined;
}
// ease12 150295
Value w17469(const Call& c) { (void)c;     Value a2_98830 = c[0]; Value b_98831 = c[1]; Value x_98832 = c[2]; 
double u_98833 = Jmax(0.0, Jmin(1.0, ({ double t248505 = (num(x_98832) - num(a2_98830)); (t248505 / (num(b_98831) - num(a2_98830))); })));
return Value(((u_98833 * u_98833) * (3.0 - (2.0 * u_98833))));
}
// letGo 150643
Value w17511(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t248924(listed({TX(4810), TX(4885), TX(4616), TX(2721)})); t248924.next();) { Value n3_98954 = t248924.now();
if (truthy(element(get(self, NM(167), SITE(162059)), n3_98954))) {
{
(void)({ const double t248925 = 0.0; put(get(self, NM(167), SITE(162060)), n3_98954, Value(t248925)); t248925; });
(void)({ const Value t248926 = get(self, NM(182), SITE(162061)); ({ const Value t248927[] = {n3_98954, Value(0.0)}; invoke(t248926, NM(544), SITE(162062), t248927, uint32_t(2)); }); });
}
}
}
for (Keys t248928(get(self, NM(1198), SITE(162063))); t248928.next();) { Value a2_98955 = t248928.now();
if (truthy(element(get(self, NM(1198), SITE(162064)), a2_98955))) {
(void)({ Value t248930; t248930 = ({ const Value t248931 = element(get(get(self, NM(182), SITE(162065)), NM(1971), SITE(162066)), a2_98955); if (t248931.none()) goto L248929; const Value t248932 = get(t248931, NM(632), SITE(162067)); if (t248932.none()) goto L248929; call(t248932, t248931, nullptr, uint32_t(0)); }); L248929: t248930; });
}
}
(void)({ const Value t248933 = Value(object()); set(self, NM(1198), t248933, SITE(162068)); t248933; });
return undefined;
}
// test 150729
Value w17522(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t249020 = Value(array()); set(self, NM(2775), t249020, SITE(162148)); t249020; });
(void)({ const Value t249021 = self; ({ const Value t249022[] = {Value(350.0), Value(0.8), Value(0.0)}; invoke(t249021, NM(856), SITE(162149), t249022, uint32_t(3)); }); });
(void)({ const Value t249023 = self; ({ const Value t249024[] = {Value(350.0), Value(0.0), Value(0.8), Value(550.0)}; invoke(t249023, NM(856), SITE(162150), t249024, uint32_t(4)); }); });
(void)({ const Value t249025 = self; ({ const Value t249026[] = {Value(80.0), Value(0.9), Value(0.5), Value(1100.0)}; invoke(t249025, NM(856), SITE(162151), t249026, uint32_t(4)); }); });
(void)({ const Value t249027 = self; ({ const Value t249028[] = {Value(80.0), Value(0.9), Value(0.5), Value(1400.0)}; invoke(t249027, NM(856), SITE(162152), t249028, uint32_t(4)); }); });
{ double i_98978 = 0.0;
for (; (i_98978 < 9.0); (i_98978 = (i_98978 + 1.0))) {
(void)({ const Value t249030 = self; ({ const Value t249031[] = {Value(45.0), Value(0.15), Value(0.7), Value((1750.0 + (i_98978 * 75.0)))}; invoke(t249030, NM(856), SITE(162153), t249031, uint32_t(4)); }); });
} }
return undefined;
}
// tease 151524
Value w17565(const Call& c) { (void)c;      
return TX(14433);
}
// act 152043
Value w17722(const Call& c) { (void)c;     Value x_99198 = c[0]; Value k_99199 = c[1]; Value D9_99200 = c[2]; 
(void)({ const Value t249263 = TX(2956); set(get(get(x_99198, NM(77), SITE(162429)), NM(1978), SITE(162430)), NM(75), t249263, SITE(162431)); t249263; });
(void)({ const double t249264 = 1.0; set(get(x_99198, NM(181), SITE(162432)), NM(1996), Value(t249264), SITE(162433)); t249264; });
(void)({ const Value t249265 = D9_99200; ({ const Value t249266[] = {get(x_99198, NM(77), SITE(162434))}; invoke(t249265, NM(2499), SITE(162435), t249266, uint32_t(1)); }); });
return undefined;
}
// hornsFor 153057
Value w17938(const Call& c) { Globals& G = *now_; (void)c;     Value i_99536 = c[0]; 
return (truthy(({ const Value t249727[] = {i_99536}; call(G.roadable_4686, undefined, t249727, uint32_t(1)); })) ? ({ const Value t249725 = G.HORNS2_4723; ({ const Value t249726[] = {Value(function(w17939, "", 1, {i_99536}, 2))}; invoke(t249725, NM(52), SITE(162867), t249726, uint32_t(1)); }); }) : Value(array()));
}
// plain10 153078
Value w17950(const Call& c) { (void)c;     Value car3_99550 = c[0]; Value x_99551 = c[1]; 
return Value(({ Value t249767 = ({ const Value t249765 = get(x_99551, NM(236), SITE(162889)); !t249765.none() ? t249765 : Value(1.0); }); less(t249767, Value((0.35 - ((0.3 * num(({ const Value t249766 = get(car3_99550, NM(1967), SITE(162890)); truthy(t249766) ? t249766 : Value(0.0); }))) / 100.0))), 3); }));
}
// show 153432
Value w17993(const Call& c) { (void)c;     Value s2_99617 = c[0]; Value t249904 = c[1]; if (t249904.undef()) t249904 = Value(4.0); Value n3_99618 = t249904; 
return made(SHAPE(2464), {TX(3165), n3_99618, glue({TX(15365), n3_99618, TX(15366)}), Value(true)});
}
// ok 153516
Value w18059(const Call& c) { (void)c;     Value s2_99668 = c[0]; 
return ({ const bool t249991 = (!truthy(get(get(s2_99668, NM(1920), SITE(163075)), NM(2072), SITE(163076))) && !truthy(get(get(s2_99668, NM(1920), SITE(163077)), NM(975), SITE(163078)))); !t249991 ? Value(t249991) : lengthOf(get(s2_99668, NM(1389), SITE(163079)), SITE(163080)); });
}
// function 153660
Value w18093(const Call& c) { Globals& G = *now_; (void)c;     Value x_99707 = c[0]; 
return Value(equal(get(({ Value t250071 = G.FAULTS_4632; element(t250071, get(x_99707, NM(181), SITE(163138))); }), NM(1711), SITE(163139)), TX(2897)));
}
// loan 154022
Value w18139(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99867 = c[0]; Value v_99868 = c[1]; 
(void)({ const Value t250694[] = {s2_99867}; call(G.free2_4787, undefined, t250694, uint32_t(1)); });
(void)(v_99868 = Value(num(v_99868)));
(void)({ const Value t250695[] = {Value(!truthy(get(s2_99867, NM(1954), SITE(163562)))), TX(15512)}; call(G.need2_4786, undefined, t250695, uint32_t(2)); });
(void)({ const Value t250696[] = {Value((!truthy(get(get(s2_99867, NM(1920), SITE(163563)), NM(3886), SITE(163564))) || ({ Value t250698 = get(get(s2_99867, NM(1920), SITE(163565)), NM(3886), SITE(163566)); less(t250698, ({ const Value t250697[] = {s2_99867}; call(G.stamp2_4713, undefined, t250697, uint32_t(1)); }), 2); }))), TX(15513)}; call(G.need2_4786, undefined, t250696, uint32_t(2)); });
(void)({ const Value t250699[] = {({ const Value t250701 = ({ const Value t250700[] = {s2_99867}; call(G.loanSizes_4802, undefined, t250700, uint32_t(1)); }); ({ const Value t250702[] = {v_99868}; invoke(t250701, NM(277), SITE(163567), t250702, uint32_t(1)); }); }), TX(15514)}; call(G.need2_4786, undefined, t250699, uint32_t(2)); });
(void)({ const Value t250703 = made(SHAPE(750), {Value(Jround((num(v_99868) * 1.12))), v_99868}); set(s2_99867, NM(1954), t250703, SITE(163568)); t250703; });
(void)f4979(s2_99867, v_99868, TX(3016));
(void)({ const Value t250704[] = {s2_99867, glue({TX(15515), ({ const Value t250705[] = {v_99868}; call(G.money_4599, undefined, t250705, uint32_t(1)); }), TX(15516)})}; call(G.note_4676, undefined, t250704, uint32_t(2)); });
return undefined;
}
// isThere 154595
Value w18216(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100035 = c[0]; Value q2_100036 = c[1]; Value car3_100037 = c[2]; 
return Value((((!!truthy(get(q2_100036, NM(1445), SITE(164103))) && ({ Value t251343 = ({ Value t251340; t251340 = ({ const Value t251341 = get(get(s2_100035, NM(1920), SITE(164104)), NM(2070), SITE(164105)); if (t251341.none()) goto L251339; get(t251341, NM(4), SITE(164106)); }); L251339: t251340; }); equal(t251343, ({ const Value t251342[] = {s2_100035}; call(G.stamp2_4713, undefined, t251342, uint32_t(1)); })); })) && ({ Value t251344 = get(get(get(s2_100035, NM(1920), SITE(164107)), NM(2070), SITE(164108)), NM(78), SITE(164109)); equal(t251344, get(q2_100036, NM(1445), SITE(164110))); })) && ({ Value t251345 = get(get(get(s2_100035, NM(1920), SITE(164111)), NM(2070), SITE(164112)), NM(928), SITE(164113)); equal(t251345, get(car3_100037, NM(49), SITE(164114))); })));
}
// function 155647
Value w18294(const Call& c) { Globals& G = *now_; (void)c;     Value q2_100218 = c[0]; 
return ({ const Value t252021[] = {q2_100218}; call(G.sec5_4601, undefined, t252021, uint32_t(1)); });
}
// rival 156088
Value w18461(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t253314 = get(self, NM(3520), SITE(166225)); needObject(t253314); Value S37_100545 = get(t253314, NM(598), SITE(166226)); Value cars6_100546 = get(t253314, NM(1389), SITE(166227)); Value track3_100547 = get(t253314, NM(1430), SITE(166228)); Value describe2_100548 = get(t253314, NM(3549), SITE(166229)); Value run9_100549 = get(get(S37_100545, NM(1781), SITE(166230)), NM(336), SITE(166231)); Value t_100550 = ({ Value t253316; t253316 = ({ const Value t253317 = run9_100549; if (t253317.none()) goto L253315; get(t253317, NM(1977), SITE(166232)); }); L253315: t253316; });
if (!truthy(t_100550)) {
return null;
}
Value c2_100551 = element(cars6_100546, get(t_100550, NM(110), SITE(166233))); Value tr_100552 = ({ const Value t253318[] = {get(t_100550, NM(110), SITE(166234))}; call(track3_100547, undefined, t253318, uint32_t(1)); }); Value car3_100553 = ({ Obj* t253319 = object(1); copyInto(t253319, ({ const Value t253320[] = {get(t_100550, NM(110), SITE(166235)), TX(38)}; call(describe2_100548, undefined, t253320, uint32_t(2)); })); Value{t253319}; }); Value g_100554 = f4771(get(c2_100551, NM(980), SITE(166236)), MISSING); Value end_100555 = ({ Value t253321 = get(tr_100552, NM(1701), SITE(166237)); add(t253321, get(tr_100552, NM(1857), SITE(166238))); }); Value go4_100556 = ({ const Value t253322 = g_100554; ({ const Value t253323[] = {Value(function(w18462, "", 1, {}, 2))}; invoke(t253322, NM(500), SITE(166239), t253323, uint32_t(1)); }); }); double t0_100557 = (less(go4_100556, Value(0.0), 1) ? ((num(go4_100556) - ({ double t253325 = (num(element(g_100554, go4_100556)) - 0.305); (t253325 / Jmax(0.000001, ({ Value t253324 = element(g_100554, go4_100556); (num(t253324) - num(element(g_100554, (num(go4_100556) - 1.0)))); }))); })) / 10.0) : 0.0); double base10_100558 = (num(({ const Value t253326[] = {g_100554, get(tr_100552, NM(1701), SITE(166240))}; call(G.crossing_4363, undefined, t253326, uint32_t(2)); })) - t0_100557); Value et_100559 = ({ const Value t253328 = ({ const Value t253327 = get(t_100550, NM(2047), SITE(166241)); !t253327.none() ? t253327 : get(t_100550, NM(2049), SITE(166242)); }); !t253328.none() ? t253328 : Value(base10_100558); }); double k_100560 = (base10_100558 / num(et_100559)); Value pos_100561 = Value(array());
{ double n3_100568 = 0.0;
for (; (n3_100568 < 1800.0); (n3_100568 = (n3_100568 + 1.0))) {
{
Value p_100569 = ({ const Value t253330[] = {g_100554, Value((Jmax(0.0, (t0_100557 + (({ double t253331 = (n3_100568 / 10.0); (t253331 - num(get(t_100550, NM(1468), SITE(166243)))); }) * k_100560))) * 10.0))}; call(G.along2_4361, undefined, t253330, uint32_t(2)); });
(void)({ const Value t253332 = pos_100561; ({ const Value t253333[] = {p_100569}; invoke(t253332, NM(2), SITE(166244), t253333, uint32_t(1)); }); });
if (less(p_100569, (looseEqual(get(t_100550, NM(2047), SITE(166247)), null) ? Value((num(get(tr_100552, NM(1701), SITE(166245))) * 0.4)) : get(tr_100552, NM(1701), SITE(166246))), 3)) {
break;
}
}
} }
Value all6_100562 = (looseEqual(get(t_100550, NM(2047), SITE(166250)), null) ? f4776(pos_100561, Value((num(get(tr_100552, NM(1701), SITE(166248))) * 0.4)), end_100555) : f4776(pos_100561, get(tr_100552, NM(1701), SITE(166249)), end_100555)); Value own8_100563 = ({ Obj* t253334 = object(3); copyInto(t253334, car3_100553); t253334->put(NM(1859), get(get(c2_100551, NM(1167), SITE(166251)), NM(1859), SITE(166252))); t253334->put(NM(2301), get(c2_100551, NM(2301), SITE(166253))); Value{t253334}; }); Value v_100564 = ({ Value t253335 = get(own8_100563, NM(2301), SITE(166254)); Value t253336 = get(c2_100551, NM(2341), SITE(166255)); f4778(own8_100563, t253335, t253336, all6_100562, get(tr_100552, NM(1701), SITE(166256))); }); Value d_100565 = ({ const Value t253337 = self; ({ const Value t253338[] = {run9_100549}; invoke(t253337, NM(854), SITE(166257), t253338, uint32_t(1)); }); }); Value x_100566 = (looseEqual(get(t_100550, NM(2047), SITE(166259)), null) ? null : add(({ const Value t253339[] = {all6_100562, get(tr_100552, NM(1701), SITE(166258))}; call(G.crossing_4363, undefined, t253339, uint32_t(2)); }), d_100565));
return made(SHAPE(2555), {get(t_100550, NM(64), SITE(166260)), all6_100562, get(t_100550, NM(110), SITE(166261)), d_100565, x_100566, (looseEqual(get(t_100550, NM(2047), SITE(166263)), null) ? Value((num(get(tr_100552, NM(1701), SITE(166262))) * 0.4)) : ({ 0.0; undefined; })), made(SHAPE(2556), {get(t_100550, NM(110), SITE(166264)), ({ Value t253342 = get(own8_100563, NM(1858), SITE(166265)); add(t253342, Value(({ Value t253341 = get(c2_100551, NM(2341), SITE(166266)); (num(t253341) * ({ Value t253340 = get(own8_100563, NM(1839), SITE(166267)); (num(t253340) - num(get(own8_100563, NM(1858), SITE(166268)))); })); }))); }), all6_100562, get(v_100564, NM(0), SITE(166269)), get(v_100564, NM(1860), SITE(166270)), d_100565})});
}
// rng2 156435
Value w18490(const Call& c) { (void)c;     Box* s2_100615 = box(c[0]); 
return Value(function(w18491, "", 0, {Value(reinterpret_cast<uint64_t>(s2_100615), 0)}, 2));
}
// function 157254
Value w18581(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100858 = c.fn->held_()[0]; const double dir_100866 = num(c.fn->held_()[1]);  Value p_100868 = c[0]; 
return ({ const Value t254132[] = {p_100868, made(SHAPE(2566), {get(c2_100858, NM(122), SITE(167129)), Value(dir_100866)})}; call(G.robot_1547, undefined, t254132, uint32_t(2)); });
}
// reach5 157434
Value w18644(const Call& c) { Globals& G = *now_; (void)c;     Value m3_100934 = c[0]; Value X_100935 = c[1]; Value Y_100936 = c[2]; Value both_100937 = c[3]; 
Value d_100938 = ({ const Value t254251 = get(m3_100934, NM(114), SITE(167243)); truthy(t254251) ? t254251 : Value(1.0); }); Value q2_100939 = listed({Value((num(Y_100936) - G.LIE_4932)), ({ const Value t254252[] = {Value(((num(d_100938) * (num(get(m3_100934, NM(7), SITE(167244))) - num(X_100935))) - 0.52)), Value((-0.42)), Value(0.42)}; call(G.clamp34_4928, undefined, t254252, uint32_t(3)); })});
double n3_100940 = num(({ const Value t254253 = global(NM(14), SITE(167245)); ({ Arr* t254254 = array(1); spread(t254254, q2_100939); const Value t254254r = invoke(t254253, NM(1722), SITE(167246), t254254->a, uint32_t(t254254->n)); keep(t254254); t254254r; }); })); double f3_100941 = ((n3_100940 > 0.53) ? (0.53 / n3_100940) : 1.0);
(void)({ const Value t254256 = ({ Obj* t254255 = object(3); copyInto(t254255, get(m3_100934, NM(630), SITE(167247))); t254255->put(NM(90), listed({Value((num(element(q2_100939, 0.0)) * f3_100941)), Value((num(element(q2_100939, 1.0)) * f3_100941))})); copyInto(t254255, (truthy(both_100937) ? made(SHAPE(843), {listed({Value((num(element(q2_100939, 0.0)) * f3_100941)), Value(((num(element(q2_100939, 1.0)) * f3_100941) - 0.16))})}) : Value(0.0))); Value{t254255}; }); set(m3_100934, NM(630), t254256, SITE(167248)); t254256; });
return m3_100934;
}
// run8 157594
Value w18661(const Call& c) { (void)c;     Value G16_100973 = c[0]; 
return Value(({ double t254292 = (truthy(({ const Value t254287 = get(G16_100973, NM(2164), SITE(167263)); !truthy(t254287) ? t254287 : get(G16_100973, NM(552), SITE(167264)); })) ? (({ double t254286 = ({ Value t254285 = get(G16_100973, NM(128), SITE(167260)); (num(t254285) - num(get(G16_100973, NM(1910), SITE(167261)))); }); (t254286 + (num(get(G16_100973, NM(767), SITE(167262))) / 2.0)); }) + 0.1) : 0.0); double t254293 = ({ Value t254289 = ({ Value t254288 = get(get(G16_100973, NM(359), SITE(167265)), NM(7), SITE(167266)); add(t254288, Value((num(get(get(G16_100973, NM(359), SITE(167267)), NM(126), SITE(167268))) * 0.6))); }); (num(t254289) - num(get(G16_100973, NM(128), SITE(167269)))); }); Jmax(Jmax(Jmax(1.95, t254292), t254293), ({ double t254291 = ({ Value t254290 = get(G16_100973, NM(128), SITE(167270)); (num(t254290) - num(get(get(G16_100973, NM(533), SITE(167271)), NM(7), SITE(167272)))); }); (t254291 + (num(get(get(G16_100973, NM(533), SITE(167273)), NM(126), SITE(167274))) * 0.6)); })); }));
}
// function 158149
Value w18699(const Call& c) { (void)c;   const Value c2_101103 = c.fn->held_()[0];  Value p_101104 = c[0]; 
return ({ Value t254720 = get(c2_101103, NM(77), SITE(167486)); f5394(p_101104, 1.05, 1.5, t254720, get(c2_101103, NM(122), SITE(167487))); });
}
// key4 158297
Value w18737(const Call& c) { (void)c;     Value s2_101217 = c[0]; 
return ({ const Value t254960 = listed({get(s2_101217, NM(276), SITE(167707)), get(s2_101217, NM(3153), SITE(167708)), get(s2_101217, NM(2197), SITE(167709)), get(s2_101217, NM(371), SITE(167710)), get(s2_101217, NM(2065), SITE(167711)), get(s2_101217, NM(2198), SITE(167712)), get(s2_101217, NM(1807), SITE(167713))}); invoke(t254960, NM(17), SITE(167714), nullptr, uint32_t(0)); });
}
// key5 158707
Value w18856(const Call& c) { (void)c;     Value s2_101386 = c[0]; 
return ({ const Value t255418 = listed({TX(2736), Value(Jround((num(({ const Value t255417 = get(s2_101386, NM(102), SITE(168045)); !t255417.none() ? t255417 : Value(14.0); })) * 3.0))), get(s2_101386, NM(488), SITE(168046)), get(s2_101386, NM(1344), SITE(168047)), get(s2_101386, NM(72), SITE(168048))}); invoke(t255418, NM(17), SITE(168049), nullptr, uint32_t(0)); });
}
// function 160336
Value w19047(const Call& c) { Globals& G = *now_; (void)c;   const Value shop2_101843 = c.fn->held_()[0]; const bool truck3_101855 = truthy(c.fn->held_()[1]);  Value p3_101877 = c[0]; 
(void)({ const Value t256885 = p3_101877; ({ const Value t256886[] = {Value(0.0), Value(0.06), Value(0.012), TX(1697)}; invoke(t256885, NM(112), SITE(169094), t256886, uint32_t(4)); }); });
Value D9_101878 = get(get(shop2_101843, NM(551), SITE(169095)), NM(1923), SITE(169096));
if (truck3_101855) {
{
(void)({ const Value t256887 = p3_101877; ({ const Value t256888[] = {Value((-0.06)), Value((-0.12)), Value(0.12), Value(0.16), TX(3816), G.INK13_5082, Value(0.01)}; invoke(t256887, NM(126), SITE(169097), t256888, uint32_t(7)); }); });
(void)({ const Value t256889 = p3_101877; ({ const Value t256890[] = {TX(16564), Value(0.0), Value((-0.07)), Value(0.045), TX(16565)}; invoke(t256889, NM(122), SITE(169098), t256890, uint32_t(5)); }); });
}
} else {
if (equal(D9_101878, TX(2578))) {
{
(void)({ const Value t256891 = p3_101877; ({ const Value t256892[] = {TX(16566), TX(16567), G.INK13_5082, Value(0.008)}; invoke(t256891, NM(217), SITE(169099), t256892, uint32_t(4)); }); });
(void)({ const Value t256893 = p3_101877; ({ const Value t256894[] = {Value((-0.1)), Value((-0.06)), Value(0.09), Value(0.055), TX(1724), G.INK13_5082, Value(0.02)}; invoke(t256893, NM(126), SITE(169100), t256894, uint32_t(7)); }); });
(void)({ const Value t256895 = p3_101877; ({ const Value t256896[] = {Value(0.01), Value((-0.06)), Value(0.09), Value(0.055), TX(1724), G.INK13_5082, Value(0.02)}; invoke(t256895, NM(126), SITE(169101), t256896, uint32_t(7)); }); });
}
} else {
if (equal(D9_101878, TX(4387))) {
{
(void)({ const Value t256897 = p3_101877; ({ const Value t256898[] = {listed({listed({Value(0.0), Value(0.05)}), listed({Value(0.0), Value((-0.12))})}), TX(1661), Value(0.014)}; invoke(t256897, NM(183), SITE(169102), t256898, uint32_t(3)); }); });
(void)({ const Value t256899 = p3_101877; ({ const Value t256900[] = {Value((-0.06)), Value((-0.15)), Value(0.12), Value(0.035), TX(16568), G.INK13_5082, Value(0.012)}; invoke(t256899, NM(126), SITE(169103), t256900, uint32_t(7)); }); });
(void)({ const Value t256901 = p3_101877; ({ const Value t256902[] = {Value((-0.055)), Value((-0.25)), Value(0.11), Value(0.06), TX(1734), G.INK13_5082, Value(0.004)}; invoke(t256901, NM(126), SITE(169104), t256902, uint32_t(7)); }); });
(void)({ const Value t256903 = p3_101877; ({ const Value t256904[] = {TX(16569), Value(0.0), Value((-0.238)), Value(0.045), TX(1710)}; invoke(t256903, NM(122), SITE(169105), t256904, uint32_t(5)); }); });
}
} else {
(void)({ const Value t256905[] = {p3_101877}; call(G.shadesOn_5090, undefined, t256905, uint32_t(1)); });
}
}
}
return undefined;
}
// play 160688
Value w19114(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102081 = c[0]; 
const Value t257440 = c2_102081; needObject(t257440); Value P14_102082 = get(t257440, NM(630), SITE(169421)); double a2_102083 = ({ Value t257441 = add(get(P14_102082, NM(126), SITE(169422)), Value(0.35)); Jmin(num(t257441), (num(get(P14_102082, NM(300), SITE(169423))) - 2.0)); }); Value z_102084 = ({ const Value t257442[] = {TX(2788), Value((a2_102083 + 1.5))}; construct(G.Way2_4924, t257442, uint32_t(2)); });
(void)({ const Value t257449 = ({ const Value t257447 = ({ const Value t257445 = ({ const Value t257443 = z_102084; ({ const Value t257444[] = {Value((-1.0))}; invoke(t257443, NM(641), SITE(169424), t257444, uint32_t(1)); }); }); ({ const Value t257446[] = {TX(792), Value(3.2)}; invoke(t257445, NM(920), SITE(169425), t257446, uint32_t(2)); }); }); ({ const Value t257448[] = {add(get(P14_102082, NM(300), SITE(169426)), Value(0.6)), Value(1.0)}; invoke(t257447, NM(916), SITE(169427), t257448, uint32_t(2)); }); }); ({ const Value t257450[] = {Value(1.0)}; invoke(t257449, NM(75), SITE(169428), t257450, uint32_t(1)); }); });
return made(SHAPE(916), {Value(6.0), listed({Value((a2_102083 + 1.0)), Value(1.15), Value(1.6)}), listed({listed({Value(0.5), TX(2788), TX(16635)})}), Value(array()), Value(function(w19115, "at", 1, {Value(a2_102083), z_102084}, 2))});
}
// function 162187
Value w19199(const Call& c) { (void)c;     Value q2_102294 = c[0]; 
return get(q2_102294, NM(122), SITE(169624));
}
// where 162192
Value f19201(Value t_102301, double hole5_102298, Value a2_102297) { Globals& G = *now_; 
return ({ const Value t257758[] = {Value(hole5_102298), a2_102297, (less(t_102301, Value(4.0), 0) ? ({ const Value t257759[] = {Value((num(t_102301) / 4.0))}; call(G.clamp41_5164, undefined, t257759, uint32_t(1)); }) : Value((less(t_102301, Value(7.0), 0) ? 1.0 : (1.0 - num(({ const Value t257760[] = {Value(((num(t_102301) - 7.0) / 5.0))}; call(G.clamp41_5164, undefined, t257760, uint32_t(1)); }))))))}; call(G.mix28_5165, undefined, t257758, uint32_t(3)); });
}
// has 162716
Value w19343(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_102648 = c[0]; 
Value c2_102649 = ({ Value t258637; t258637 = element(({ const Value t258638 = get(self, NM(16), SITE(170357)); if (t258638.none()) goto L258636; get(t258638, NM(3571), SITE(170358)); }), id_102648); L258636: t258637; });
return Value((!!truthy(c2_102649) && !!truthy(({ Value t258640 = get(self, NM(3955), SITE(170359)); element(t258640, ({ const Value t258639 = element(c2_102649, 5.0); truthy(t258639) ? t258639 : Value(0.0); })); }))));
}
// open 162997
Value w19366(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value room8_102715 = c[0]; Value t258879 = c[1]; if (t258879.undef()) t258879 = null; Value only2_102716 = t258879; 
(void)({ const Value t258880 = room8_102715; set(self, NM(419), t258880, SITE(170571)); t258880; });
Value c2_102717 = get(self, NM(1986), SITE(170572));
if ((!truthy(c2_102717) || !truthy(get(self, NM(624), SITE(170573))))) {
return get(self, NM(3961), SITE(170574));
}
if (!equal(get(self, NM(1958), SITE(170575)), c2_102717)) {
{
(void)({ const Value t258881 = c2_102717; set(self, NM(1958), t258881, SITE(170576)); t258881; });
(void)({ const Value t258882 = get(self, NM(3959), SITE(170577)); invoke(t258882, NM(178), SITE(170578), nullptr, uint32_t(0)); });
(void)({ const Value t258883 = get(self, NM(524), SITE(170579)); invoke(t258883, NM(178), SITE(170580), nullptr, uint32_t(0)); });
(void)({ const Value t258884 = construct(global(NM(454), SITE(170581)), nullptr, uint32_t(0)); set(self, NM(2097), t258884, SITE(170582)); t258884; });
}
}
Value id_102718 = (truthy(only2_102716) ? ({ const Value t258887 = ({ const Value t258886 = ({ Arr* t258885 = array(1); spread(t258885, only2_102716); Value{t258885}; }); invoke(t258886, NM(67), SITE(170583), nullptr, uint32_t(0)); }); invoke(t258887, NM(17), SITE(170584), nullptr, uint32_t(0)); }) : room8_102715);
if (truthy(({ const Value t258892 = ({ const Value t258888 = get(self, NM(524), SITE(170585)); ({ const Value t258889[] = {id_102718}; invoke(t258888, NM(57), SITE(170586), t258889, uint32_t(1)); }); }); truthy(t258892) ? t258892 : Value(({ Value t258891 = get(self, NM(1556), SITE(170587)); less(t258891, ({ const Value t258890 = global(NM(511), SITE(170588)); invoke(t258890, NM(937), SITE(170589), nullptr, uint32_t(0)); }), 1); })); }))) {
return get(self, NM(3961), SITE(170590));
}
(void)({ const Value t258893 = get(self, NM(524), SITE(170591)); ({ const Value t258894[] = {id_102718}; invoke(t258893, NM(232), SITE(170592), t258894, uint32_t(1)); }); });
return ({ const Value t258899 = ({ const Value t258897 = ({ const Value t258895 = self; ({ const Value t258896[] = {c2_102717, room8_102715, only2_102716}; invoke(t258895, NM(567), SITE(170593), t258896, uint32_t(3)); }); }); ({ const Value t258898[] = {Value(function(w19367, "", 1, {id_102718, self}, 2))}; invoke(t258897, NM(2592), SITE(170594), t258898, uint32_t(1)); }); }); set(self, NM(3961), t258899, SITE(170595)); t258899; });
}
// some2 163035
static Sleeper g19377(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; const Value self = c.fn->held_()[5]; const Value l_102729 = c.fn->held_()[0]; const Value c2_102720 = c.fn->held_()[1]; const Value get_102723 = c.fn->held_()[2]; const Value put6_102730 = c.fn->held_()[3]; Box* miss_102731 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  
{ Value k_102748 = undefined;
for (; truthy(({ const Value t258975 = (k_102748 = ({ const Value t258974 = l_102729; invoke(t258974, NM(242), SITE(170649), nullptr, uint32_t(0)); })); !truthy(t258975) ? t258975 : Value(equal(get(self, NM(1958), SITE(170650)), c2_102720)); })); ) {
{ bool t258978 = false; Value t258977; try {
Value b_102749 = (co_await Wait{({ const Value t258979[] = {glue({get(self, NM(3957), SITE(170651)), k_102748, TX(13988)}), TX(16714)}; call(get_102723, undefined, t258979, uint32_t(2)); })});
(void)({ const Value t258980[] = {k_102748, (co_await Wait{f19370(b_102749, c2_102720)})}; call(put6_102730, undefined, t258980, uint32_t(2)); });
}
 catch (Thrown& t258976) { t258978 = true; t258977 = t258976.v; } if (t258978) { Value e_102750 = t258977;
(void)({ const Value t258981 = get(self, NM(2097), SITE(170652)); ({ const Value t258982[] = {k_102748}; invoke(t258981, NM(496), SITE(170653), t258982, uint32_t(1)); }); });
(miss_102731->v = Value((num(miss_102731->v) + 1.0)));
(void)({ const Value t258983 = global(NM(2276), SITE(170654)); ({ const Value t258984[] = {TX(16715), k_102748, e_102750}; invoke(t258983, NM(36), SITE(170655), t258984, uint32_t(3)); }); });
} }
} }
co_return undefined;
}
Value w19377(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19377(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 163067
Value w19383(const Call& c) { (void)c;     Value a2_102769 = c[0]; Value b2_102770 = c[1]; 
return Value((num(a2_102769) - num(b2_102770)));
}
// function 163401
Value w19420(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_102881 = c[0]; 
return ({ const Value t259501 = p_102881; ({ const Value t259502[] = {add(get(get(self, NM(445), SITE(171182)), NM(447), SITE(171183)), Value(0.4)), Value(1.5), Value(function(w19421, "", 1, {}, 2))}; invoke(t259501, NM(431), SITE(171184), t259502, uint32_t(3)); }); });
}
// see2 164283
Value w19591(const Call& c) { (void)c;     Value G16_103370 = c[0]; Value m3_103371 = c[1]; Value t_103372 = c[2]; Value u_103373 = c[3]; 
return made(SHAPE(2681), {listed({Value(function(w19592, "", 1, {G16_103370, m3_103371, u_103373}, 2))}), listed({Value(function(w19593, "", 1, {G16_103370, m3_103371, t_103372}, 2))})});
}
// at 164603
Value w19629(const Call& c) { (void)c;   const Value was_103467 = c.fn->held_()[0]; const Value own8_103466 = c.fn->held_()[1];  Value t_103468 = c[0]; 
Value r_103469 = ({ const Value t261223[] = {t_103468}; call(was_103467, undefined, t261223, uint32_t(1)); });
(void)({ const Value t261227 = ({ const Value t261225 = ({ const Value t261224 = get(r_103469, NM(2185), SITE(172810)); truthy(t261224) ? t261224 : Value(array()); }); ({ const Value t261226[] = {Value(function(w19630, "", 1, {own8_103466}, 2))}; invoke(t261225, NM(16), SITE(172811), t261226, uint32_t(1)); }); }); set(r_103469, NM(2185), t261227, SITE(172812)); t261227; });
return r_103469;
}
// play 164616
Value w19636(const Call& c) { (void)c;   const Value d_103478 = c.fn->held_()[0];  Value c2_103480 = c[0]; 
return f5928(c2_103480, d_103478);
}
// next 164769
Value w19661(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_103527 = ({ const Value t261449 = get(self, NM(3946), SITE(173004)); invoke(t261449, NM(242), SITE(173005), nullptr, uint32_t(0)); });
if (!truthy(q2_103527)) {
return ({ const Value t261450 = self; invoke(t261450, NM(831), SITE(173006), nullptr, uint32_t(0)); });
}
({ const Value t261451 = self; const Value t261453 = get(t261451, NM(1958), SITE(173007)); const double t261454 = (num(t261453) + 1.0); set(t261451, NM(1958), Value(t261454), SITE(173008)); t261454; });
(void)({ Value t261456; t261456 = ({ const Value t261457 = get(self, NM(3520), SITE(173009)); const Value t261458 = get(t261457, NM(1356), SITE(173010)); if (t261458.none()) goto L261455; ({ const Value t261459[] = {get(q2_103527, NM(419), SITE(173011))}; call(t261458, t261457, t261459, uint32_t(1)); }); }); L261455: t261456; });
(void)({ Value t261461; t261461 = ({ const Value t261462 = get(self, NM(900), SITE(173012)); if (t261462.none()) goto L261460; ({ const Value t261463[] = {get(q2_103527, NM(419), SITE(173013)), ({ Value t261464 = get(self, NM(1369), SITE(173014)); element(t261464, get(self, NM(1958), SITE(173015))); })}; invoke(t261462, NM(371), SITE(173016), t261463, uint32_t(2)); }); }); L261460: t261461; });
if (truthy(lengthOf(get(self, NM(3946), SITE(173017)), SITE(173018)))) {
(void)({ Value t261466; t261466 = ({ const Value t261467 = get(self, NM(900), SITE(173019)); if (t261467.none()) goto L261465; ({ const Value t261468[] = {get(element(get(self, NM(3946), SITE(173020)), 0.0), NM(419), SITE(173021)), ({ Value t261469 = get(self, NM(1369), SITE(173022)); element(t261469, add(get(self, NM(1958), SITE(173023)), Value(1.0))); })}; invoke(t261467, NM(371), SITE(173024), t261468, uint32_t(2)); }); }); L261465: t261466; });
}
if (truthy(get(self, NM(900), SITE(173025)))) {
(void)({ Value t261471 = get(self, NM(900), SITE(173027)); ({ const Value t261470 = get(q2_103527, NM(419), SITE(173026)); set(t261471, NM(419), t261470, SITE(173028)); t261470; }); });
}
(void)({ const Value t261473 = ({ const Value t261472[] = {q2_103527}; call(G.dateOf_5274, undefined, t261472, uint32_t(1)); }); set(self, NM(937), t261473, SITE(173029)); t261473; });
(void)({ const double t261474 = 0.0; set(get(self, NM(509), SITE(173030)), NM(858), Value(t261474), SITE(173031)); t261474; });
(void)({ const Value t261475 = get(self, NM(509), SITE(173032)); ({ const Value t261476[] = {({ Obj* t261477 = object(2); t261477->put(NM(3414), ({ const Value t261478 = self; ({ const Value t261479[] = {q2_103527}; invoke(t261478, NM(928), SITE(173033), t261479, uint32_t(1)); }); })); copyInto(t261477, q2_103527); Value{t261477}; }), made(SHAPE(2692), {Value(function(w19662, "done", 0, {self}, 2)), Value(function(w19663, "engine", 1, {q2_103527, self}, 2))})}; invoke(t261475, NM(1032), SITE(173034), t261476, uint32_t(2)); }); });
return undefined;
}
// lamps 165524
Value w19763(const Call& c) { Globals& G = *now_; (void)c;     Value c2_103985 = c[0]; 
Value G16_103986 = ({ const Value t262578 = G.bank6_5329; ({ const Value t262579[] = {c2_103985}; invoke(t262578, NM(270), SITE(173647), t262579, uint32_t(1)); }); }); Value w_103987 = (({ Value t262582 = get(c2_103985, NM(122), SITE(173649)); less(t262582, Value(G.COME_5322), 1); }) ? ({ const Value t262580 = G.bank6_5329; ({ const Value t262581[] = {c2_103985}; invoke(t262580, NM(80), SITE(173648), t262581, uint32_t(1)); }); }) : null); Value l_103988 = listed({listed({Value((-5.25)), Value(2.6), Value(2.6), Value(2.6), G.WARM24_5288, Value(0.5)}), listed({Value(4.98), Value(2.6), Value(2.6), Value(2.6), G.WARM24_5288, Value(0.5)}), listed({Value((-5.25)), Value((-0.5)), Value(2.4), Value(0.7), G.WARM24_5288, Value(0.45)}), listed({Value(4.98), Value((-0.5)), Value(2.4), Value(0.7), G.WARM24_5288, Value(0.45)}), listed({Value(0.0), Value(2.4), Value(4.4), Value(2.6), listed({Value(255.0), Value(224.0), Value(168.0)}), Value((0.95 * num(G16_103986)))}), listed({Value(0.0), Value(0.6), Value(3.8), Value(1.5), listed({Value(255.0), Value(224.0), Value(168.0)}), Value((0.6 * num(G16_103986)))}), listed({Value(0.0), Value((-0.7)), Value(3.6), Value(0.8), listed({Value(255.0), Value(224.0), Value(168.0)}), Value((0.62 * num(G16_103986)))})});
if (truthy(({ Value t262584; t262584 = ({ const Value t262585 = w_103987; if (t262585.none()) goto L262583; get(t262585, NM(1123), SITE(173650)); }); L262583: t262584; }))) {
(void)({ const Value t262586 = l_103988; ({ const Value t262587[] = {listed({add(get(w_103987, NM(83), SITE(173651)), Value(8.2)), Value((-0.2)), Value(2.4), Value(0.6), G.COOL6_5289, Value(0.7)}), listed({add(get(w_103987, NM(83), SITE(173652)), Value(7.6)), Value(0.4), Value(1.4), Value(0.8), G.COOL6_5289, Value(0.35)}), listed({Value((num(get(w_103987, NM(83), SITE(173653))) - 0.5)), Value(0.4), Value(1.0), Value(0.7), listed({Value(255.0), Value(70.0), Value(50.0)}), Value(0.4)})}; invoke(t262586, NM(2), SITE(173654), t262587, uint32_t(3)); }); });
}
return l_103988;
}
// function 165616
Value w19779(const Call& c) { (void)c;     Value u_104029 = c[0]; 
return listed({Value((0.032 - (num(u_104029) * 0.07))), Value(((-0.008) + (0.003 * std::sin((num(u_104029) * 5.0)))))});
}
// wake 165705
Value w19791(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_104051 = c[0]; 
(void)({ const Value t262779 = self; invoke(t262779, NM(2098), SITE(173794), nullptr, uint32_t(0)); });
(void)({ const Value t262781 = ({ const Value t262780 = id_104051; set(self, NM(1269), t262780, SITE(173795)); t262780; }); set(self, NM(101), t262781, SITE(173796)); t262781; });
(void)({ const Value t262787 = (truthy(get(self, NM(523), SITE(173799))) ? element(G.END_5345, id_104051) : (equal(({ const Value t262786 = ({ Value t262783; t262783 = ({ const Value t262784 = get(self, NM(3520), SITE(173797)); const Value t262785 = get(t262784, NM(2364), SITE(173798)); if (t262785.none()) goto L262782; call(t262785, t262784, nullptr, uint32_t(0)); }); L262782: t262783; }); !t262786.none() ? t262786 : Value(2.0); }), Value(1.0)) ? element(G.SHORT6_5346, id_104051) : Value(0.0))); set(self, NM(122), t262787, SITE(173800)); t262787; });
(void)({ const Value t262790 = ({ const Value t262788 = element(G.CUES_5350, id_104051); ({ const Value t262789[] = {Value(function(w19792, "", 1, {self}, 2))}; invoke(t262788, NM(500), SITE(173801), t262789, uint32_t(1)); }); }); set(self, NM(3616), t262790, SITE(173802)); t262790; });
if (less(get(self, NM(3616), SITE(173803)), Value(0.0), 0)) {
(void)({ const double t262791 = 99.0; set(self, NM(3616), Value(t262791), SITE(173804)); t262791; });
}
(void)({ const Value t262793 = ({ const Value t262792 = get(self, NM(523), SITE(173805)); !truthy(t262792) ? t262792 : Value(equal(id_104051, TX(3007))); }); set(self, NM(336), t262793, SITE(173806)); t262793; });
(void)({ const Value t262794 = (truthy(get(self, NM(336), SITE(173807))) ? Value((G.START4_5307 + 0.4)) : null); set(self, NM(3993), t262794, SITE(173808)); t262794; });
(void)({ const double t262795 = (truthy(get(self, NM(336), SITE(173809))) ? 9.0 : 0.0); set(self, NM(2131), Value(t262795), SITE(173810)); t262795; });
(void)({ const double t262796 = 0.0; set(self, NM(1441), Value(t262796), SITE(173811)); t262796; });
(void)({ const bool t262797 = true; set(self, NM(1271), Value(t262797), SITE(173812)); t262797; });
if (equal(id_104051, TX(3007))) {
{
(void)({ const Value t262802 = (truthy(({ Value t262799; t262799 = ({ const Value t262800 = get(get(self, NM(3520), SITE(173813)), NM(930), SITE(173814)); if (t262800.none()) goto L262798; ({ const Value t262801[] = {get(get(get(self, NM(217), SITE(173815)), NM(2018), SITE(173816)), NM(2277), SITE(173817))}; invoke(t262800, NM(371), SITE(173818), t262801, uint32_t(1)); }); }); L262798: t262799; })) ? made(SHAPE(528), {Value(false)}) : null); set(self, NM(1910), t262802, SITE(173819)); t262802; });
}
}
(void)({ const Value t262803 = self; ({ const Value t262804[] = {id_104051}; invoke(t262803, NM(1032), SITE(173820), t262804, uint32_t(1)); }); });
(void)({ const Value t262805 = self; invoke(t262805, NM(1948), SITE(173821), nullptr, uint32_t(0)); });
return undefined;
}
// paper 166459
Value w19877(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
bool on13_104495 = equal(get(self, NM(101), SITE(174866)), TX(3006)); Value t_104496 = (on13_104495 ? get(self, NM(122), SITE(174867)) : Value(0.0)); Value u_104497 = (!looseEqual(get(self, NM(1311), SITE(174869)), null) ? ({ const Value t263982[] = {get(self, NM(1311), SITE(174868)), Value(0.05), Value(0.95)}; call(G.st2_5339, undefined, t263982, uint32_t(3)); }) : Value(0.0)); Value k_104498 = get(get(self, NM(171), SITE(174870)), NM(135), SITE(174871)); double w_104499 = 0.15; double h4_104500 = 0.196;
(void)({ const Value t263983 = self; ({ const Value t263984[] = {Value(2.0), Value(0.0), Value((-0.006)), Value(0.1), Value(0.125), Value(0.5)}; invoke(t263983, NM(4003), SITE(174872), t263984, uint32_t(6)); }); });
Value sheet10_104501 = Value(function(w19878, "sheet10", 4, {Value(w_104499), Value(h4_104500), self}, 2));
(void)({ const Value t263985[] = {Value(0.05), TX(17138), Value(0.0)}; call(sheet10_104501, undefined, t263985, uint32_t(3)); });
(void)({ const Value t263986[] = {Value((-0.035)), TX(17139), Value(0.002), Value(function(w19881, "", 1, {Value(w_104499), Value(h4_104500), u_104497, self}, 2))}; call(sheet10_104501, undefined, t263986, uint32_t(4)); });
double c2_104502 = std::cos((-0.035)); double s2_104503 = std::sin((-0.035)); Value q2_104504 = ({ const Value t263987 = get(self, NM(239), SITE(174873)); truthy(t263987) ? t263987 : listed({Value(0.0), Value(0.0)}); }); Value px3_104505 = add(element(q2_104504, 0.0), Value(0.004)); double py2_104506 = ((num(element(q2_104504, 1.0)) - (h4_104500 / 2.0)) + 0.03); double over21_104507 = (!looseEqual(get(self, NM(1311), SITE(174874)), null) ? 0.003 : 0.014); Value tip2_104508 = listed({Value((((num(px3_104505) * c2_104502) - (py2_104506 * s2_104503)) - 0.012)), Value(((num(px3_104505) * s2_104503) + (py2_104506 * c2_104502))), Value(over21_104507)}); Value end_104509 = listed({add(element(tip2_104508, 0.0), Value(0.055)), add(element(tip2_104508, 1.0), Value(0.03)), Value((0.115 + over21_104507))}); Value up6_104510 = (on13_104495 ? ({ const Value t263988[] = {t_104496, Value(0.15), Value(0.55)}; call(G.st2_5339, undefined, t263988, uint32_t(3)); }) : Value(0.0)); Value A3_104511 = listed({Value(0.082), Value((-0.075)), Value(0.005)}); Value B12_104512 = listed({Value(0.098), Value(0.06), Value(0.005)}); Value a2_104514 = f19883(A3_104511, tip2_104508, up6_104510); Value b_104515 = f19883(B12_104512, end_104509, up6_104510); Value P14_104516 = Value(function(w19885, "P14", 1, {self}, 2)); Value x_104517 = get(self, NM(7), SITE(174875)); const Value t263990 = listOf(({ const Value t263989[] = {a2_104514}; call(P14_104516, undefined, t263989, uint32_t(1)); })); Value x02_104518 = element(t263990, 0.0); Value y02_104519 = element(t263990, 1.0); const Value t263992 = listOf(({ const Value t263991[] = {b_104515}; call(P14_104516, undefined, t263991, uint32_t(1)); })); Value x12_104520 = element(t263992, 0.0); Value y12_104521 = element(t263992, 1.0); const Value t263994 = listOf(({ const Value t263993[] = {listed({element(a2_104514, 0.0), element(a2_104514, 1.0), Value(0.0)})}; call(P14_104516, undefined, t263993, uint32_t(1)); })); Value g0_104522 = element(t263994, 0.0); Value h0_104523 = element(t263994, 1.0); const Value t263998 = listOf(({ const Value t263995[] = {listed({({ Value t263996 = add(element(b_104515, 0.0), Value(0.012)); add(t263996, Value((0.02 * num(up6_104510)))); }), Value(({ Value t263997 = element(b_104515, 1.0); (num(t263997) - (0.02 * num(up6_104510))); })), Value(0.0)})}; call(P14_104516, undefined, t263995, uint32_t(1)); })); Value g1_104524 = element(t263998, 0.0); Value h1_104525 = element(t263998, 1.0);
(void)({ const Value t263999 = TX(82); set(x_104517, NM(157), t263999, SITE(174876)); t263999; });
(void)({ const Value t264000 = TX(17140); set(x_104517, NM(158), t264000, SITE(174877)); t264000; });
(void)({ const double t264001 = (0.009 * num(k_104498)); set(x_104517, NM(162), Value(t264001), SITE(174878)); t264001; });
(void)({ const Value t264002 = x_104517; invoke(t264002, NM(159), SITE(174879), nullptr, uint32_t(0)); });
(void)({ const Value t264003 = x_104517; ({ const Value t264004[] = {add(g0_104522, Value(1.0)), add(h0_104523, Value(1.0))}; invoke(t264003, NM(166), SITE(174880), t264004, uint32_t(2)); }); });
(void)({ const Value t264005 = x_104517; ({ const Value t264006[] = {add(g1_104524, Value(1.0)), add(h1_104525, Value(1.0))}; invoke(t264005, NM(165), SITE(174881), t264006, uint32_t(2)); }); });
(void)({ const Value t264007 = x_104517; invoke(t264007, NM(163), SITE(174882), nullptr, uint32_t(0)); });

(void)({ const Value t264008 = TX(666); set(x_104517, NM(157), t264008, SITE(174883)); t264008; });
(void)f19887(0.0, 0.12, 0.0065, G.INK17_5335, x_104517, k_104498, x02_104518, x12_104520, y02_104519, y12_104521);
(void)f19887(0.02, 0.12, 0.004, TX(3845), x_104517, k_104498, x02_104518, x12_104520, y02_104519, y12_104521);
(void)({ const Value t264009 = TX(82); set(x_104517, NM(157), t264009, SITE(174884)); t264009; });
(void)f19887(0.13, 0.97, 0.0135, G.INK17_5335, x_104517, k_104498, x02_104518, x12_104520, y02_104519, y12_104521);
(void)f19887(0.13, 0.97, 0.0105, TX(17141), x_104517, k_104498, x02_104518, x12_104520, y02_104519, y12_104521);
(void)f19887(0.16, 0.94, 0.003, TX(17142), x_104517, k_104498, x02_104518, x12_104520, y02_104519, y12_104521);
(void)({ const Value t264010 = TX(666); set(x_104517, NM(157), t264010, SITE(174885)); t264010; });
(void)f19887(0.5, 0.54, 0.0125, TX(3845), x_104517, k_104498, x02_104518, x12_104520, y02_104519, y12_104521);
(void)f19887(0.58, 0.92, 0.003, TX(3845), x_104517, k_104498, x02_104518, x12_104520, y02_104519, y12_104521);
return undefined;
}
// slipsOf 166530
Value w19892(const Call& c) { Globals& G = *now_; (void)c;     Value moves_104554 = c[0]; 
Value l_104555 = ({ const Value t264058 = moves_104554; ({ const Value t264059[] = {Value(function(w19893, "", 1, {}, 2))}; invoke(t264058, NM(52), SITE(174906), t264059, uint32_t(1)); }); });
if (({ Value t264060 = lengthOf(l_104555, SITE(174907)); less(t264060, Value(G.MOST16_5375), 2); })) {
return l_104555;
}
Value o_104556 = ({ const Value t264062 = ({ Arr* t264061 = array(1); spread(t264061, l_104555); Value{t264061}; }); ({ const Value t264063[] = {Value(function(w19894, "", 2, {}, 2))}; invoke(t264062, NM(67), SITE(174908), t264063, uint32_t(1)); }); }); Value keep4_104557 = ({ const Value t264064[] = {({ const Value t264067 = ({ const Value t264065 = o_104556; ({ const Value t264066[] = {Value(function(w19895, "", 1, {}, 2))}; invoke(t264065, NM(52), SITE(174909), t264066, uint32_t(1)); }); }); ({ const Value t264068[] = {Value(0.0), Value((G.MOST16_5375 - 1.0))}; invoke(t264067, NM(211), SITE(174910), t264068, uint32_t(2)); }); })}; construct(global(NM(454), SITE(174911)), t264064, uint32_t(1)); }); Value rest5_104558 = ({ const Value t264071 = ({ const Value t264069 = l_104555; ({ const Value t264070[] = {Value(function(w19896, "", 1, {keep4_104557}, 2))}; invoke(t264069, NM(52), SITE(174912), t264070, uint32_t(1)); }); }); ({ const Value t264072[] = {Value(function(w19897, "", 2, {}, 2)), Value(0.0)}; invoke(t264071, NM(498), SITE(174913), t264072, uint32_t(2)); }); });
return ({ Arr* t264073 = array(2); spread(t264073, ({ const Value t264074 = l_104555; ({ const Value t264075[] = {Value(function(w19898, "", 1, {keep4_104557}, 2))}; invoke(t264074, NM(52), SITE(174914), t264075, uint32_t(1)); }); })); spread(t264073, (truthy(rest5_104558) ? listed({listed({TX(2768), rest5_104558})}) : Value(array()))); Value{t264073}; });
}
// function 167374
Value w19998(const Call& c) { (void)c;   const Value q2_104966 = c.fn->held_()[0];  Value x_104967 = c[0]; Value k_104968 = c[1]; 
return f523(x_104967, Value(0.0), Value(0.0), k_104968, q2_104966);
}
// boy 167450
Value w20015(const Call& c) { Globals& G = *now_; (void)c;     Value p_105066 = c[0]; Value a2_105067 = c[1]; Value t_105068 = c[2]; Value gone2_105069 = c[3]; 
for (Walk t265298(listed({Value((num(a2_105067) - 0.42)), add(a2_105067, Value(0.42))})); t265298.next();) { Value x_105070 = t265298.now();
{
(void)({ const Value t265299 = p_105066; ({ const Value t265300[] = {x_105070, Value(0.3), Value(0.27), Value(0.0), TX(4502), Value(0.035)}; invoke(t265299, NM(112), SITE(175753), t265300, uint32_t(6)); }); });
(void)({ const Value t265301 = p_105066; ({ const Value t265302[] = {x_105070, Value(0.3), Value(0.03), TX(4156), Value(0.0)}; invoke(t265301, NM(112), SITE(175754), t265302, uint32_t(5)); }); });
}
}
(void)({ const Value t265303 = p_105066; ({ const Value t265304[] = {listed({listed({Value((num(a2_105067) - 0.42)), Value(0.3)}), listed({Value((num(a2_105067) - 0.1)), Value(0.3)}), listed({Value((num(a2_105067) - 0.2)), Value(0.68)}), listed({Value((num(a2_105067) - 0.42)), Value(0.3)})}), TX(17264), Value(0.035)}; invoke(t265303, NM(255), SITE(175755), t265304, uint32_t(3)); }); });
(void)({ const Value t265305 = p_105066; ({ const Value t265306[] = {listed({listed({Value((num(a2_105067) - 0.1)), Value(0.3)}), listed({add(a2_105067, Value(0.3)), Value(0.66)}), listed({Value((num(a2_105067) - 0.19)), Value(0.64)})}), TX(17264), Value(0.035)}; invoke(t265305, NM(255), SITE(175756), t265306, uint32_t(3)); }); });
(void)({ const Value t265307 = p_105066; ({ const Value t265308[] = {listed({listed({add(a2_105067, Value(0.42)), Value(0.3)}), listed({add(a2_105067, Value(0.3)), Value(0.78)}), listed({add(a2_105067, Value(0.36)), Value(0.86)})}), TX(17264), Value(0.03)}; invoke(t265307, NM(255), SITE(175757), t265308, uint32_t(3)); }); });
(void)({ const Value t265309 = p_105066; ({ const Value t265310[] = {Value((num(a2_105067) - 0.3)), Value(0.7), Value(0.2), Value(0.05), TX(4473), G.INK20_5408, Value(0.02)}; invoke(t265309, NM(126), SITE(175758), t265310, uint32_t(7)); }); });
(void)({ const Value t265311[] = {p_105066, Value((num(a2_105067) - 0.2)), TX(3308), made(SHAPE(2716), {t_105068, Value(0.8), Value(1.0), Value(0.0), TX(16534), Value((-1.0)), (truthy(gone2_105069) ? TX(791) : TX(866)), (truthy(gone2_105069) ? ({ 0.0; undefined; }) : made(SHAPE(1397), {Value(0.47), Value((-0.1)), listed({Value(0.1), Value((-0.4))}), listed({Value(0.1), Value((-0.4))}), listed({listed({Value(0.12), Value((-0.3))}), listed({Value(0.05), Value((-0.3))})})}))}), Value(0.32)}; call(G.man2_5418, undefined, t265311, uint32_t(5)); });
return undefined;
}
// till 167504
Value w20020(const Call& c) { (void)c;     Value p_105094 = c[0]; Value a2_105095 = c[1]; 
return ({ const Value t265398 = p_105094; ({ const Value t265399[] = {a2_105095, Value(0.99), Value(function(w20021, "", 1, {}, 2))}; invoke(t265398, NM(431), SITE(175791), t265399, uint32_t(3)); }); });
}
// function 167823
Value w20065(const Call& c) { Globals& G = *now_; (void)c;   Box* i_105236 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_105237 = c[0]; 
return ({ const Value t265811[] = {p3_105237, Value((0.16 + (0.022 * num(i_105236->v))))}; call(G.spanner_1527, undefined, t265811, uint32_t(2)); });
}
// function 168257
Value w20139(const Call& c) { (void)c;      
return Value(0.0);
}
// function 169820
Value w20374(const Call& c) { Globals& G = *now_; (void)c;     Value p3_106122 = c[0]; 
(void)({ const Value t268225 = p3_106122; ({ const Value t268226[] = {listed({listed({Value((-0.09)), Value(0.0)}), listed({Value(0.09), Value(0.0)}), listed({Value(0.09), Value(0.035)}), listed({Value(0.045), Value(0.035)}), listed({Value(0.045), Value(0.11)}), listed({Value((-0.045)), Value(0.11)}), listed({Value((-0.045)), Value(0.035)}), listed({Value((-0.09)), Value(0.035)})}), TX(4037)}; invoke(t268225, NM(221), SITE(177069), t268226, uint32_t(2)); }); });
for (Walk t268227(listed({Value((-0.07)), Value(0.07)})); t268227.next();) { Value a3_106123 = t268227.now();
(void)({ const Value t268228 = p3_106122; ({ const Value t268229[] = {a3_106123, Value(0.018), Value(0.008), TX(1636), Value(0.0)}; invoke(t268228, NM(112), SITE(177070), t268229, uint32_t(5)); }); });
}
(void)({ const Value t268230 = p3_106122; ({ const Value t268231[] = {Value((-0.035)), Value(0.04), Value(0.07), Value(0.26), TX(17262), G.INK21_5463, Value(0.015)}; invoke(t268230, NM(126), SITE(177071), t268231, uint32_t(7)); }); });
(void)({ const Value t268232 = p3_106122; ({ const Value t268233[] = {Value((-0.03)), Value(0.3), Value(0.06), Value(0.05), TX(1661)}; invoke(t268232, NM(126), SITE(177072), t268233, uint32_t(5)); }); });
return undefined;
}
// live 169859
Value w20379(const Call& c) { Globals& G = *now_; (void)c;     Value p_106135 = c[0]; Value t_106136 = c[1]; Value q2_106137 = c[2]; 
double a2_106138 = (2.2 - (0.9 * num(({ const Value t268271[] = {Value((num(t_106136) - num(({ const Value t268272 = get(q2_106137, NM(2098), SITE(177087)); !t268272.none() ? t268272 : Value(99.0); })))), Value(0.0), Value(8.0)}; call(G.st3_5365, undefined, t268271, uint32_t(3)); }))));
(void)({ const Value t268273[] = {p_106135, made(SHAPE(1039), {Value(13.0), Value(1.0)}), Value(a2_106138), Value(1.0), made(SHAPE(2792), {Value(false)})}; call(G.auto_5422, undefined, t268273, uint32_t(5)); });
(void)({ const Value t268274 = q2_106137; ({ const Value t268275[] = {p_106135, t_106136, TX(2453), Value((a2_106138 - 0.22)), made(SHAPE(2793), {Value(1.0), Value(1.0), TX(866), TX(1010), Value(0.0), (truthy(({ const Value t268276 = q2_106137; ({ const Value t268277[] = {TX(2453), t_106136}; invoke(t268276, NM(2281), SITE(177088), t268277, uint32_t(2)); }); })) ? ({ 0.0; undefined; }) : made(SHAPE(1397), {Value(0.47), Value(0.1), listed({Value(0.42), Value((-0.3))}), listed({Value(0.4), Value((-0.32))}), listed({listed({Value(0.2), Value((-0.02))}), listed({Value(0.1), Value((-0.02))})})}))}), Value(0.36)}; invoke(t268274, NM(1971), SITE(177089), t268275, uint32_t(6)); }); });
return undefined;
}
// live 170125
Value w20427(const Call& c) { Globals& G = *now_; (void)c;   const Value e_106242 = c.fn->held_()[0];  Value p_106247 = c[0]; Value t_106248 = c[1]; Value q3_106249 = c[2]; 
Value run9_106250 = ({ const Value t268601 = q3_106249; ({ const Value t268602[] = {TX(2518)}; invoke(t268601, NM(2298), SITE(177225), t268602, uint32_t(1)); }); });
if (less(run9_106250, Value(0.0), 3)) {
{
double x_106251 = (truthy(get(q3_106249, NM(523), SITE(177226))) ? 4.9 : ((11.0 * num(({ const Value t268603[] = {Value((num(run9_106250) / 2.6))}; call(G.clamp51_5464, undefined, t268603, uint32_t(1)); }))) - 2.0));
(void)({ const Value t268604[] = {p_106247, made(SHAPE(1039), {Value(6.0), Value(2.0)}), Value(x_106251), Value(1.0), made(SHAPE(2814), {Value((x_106251 * 3.0)), Value(1.0), Value(0.0)}), Value(0.42)}; call(G.auto_5422, undefined, t268604, uint32_t(6)); });
(void)({ const Value t268605 = p_106247; ({ const Value t268606[] = {Value((x_106251 + 2.3)), Value(0.95), Value(0.9), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.4), Value(0.5)}; invoke(t268605, NM(314), SITE(177227), t268606, uint32_t(6)); }); });
}
}
if (equal(e_106242, TX(2956))) {
{
(void)({ const Value t268607 = q3_106249; ({ const Value t268608[] = {p_106247, t_106248, TX(2453), Value(5.0), made(SHAPE(1034), {TX(731), Value(1.0)})}; invoke(t268607, NM(1971), SITE(177228), t268608, uint32_t(5)); }); });
(void)({ const Value t268609 = q3_106249; ({ const Value t268610[] = {p_106247, t_106248, TX(2452), Value(5.75), made(SHAPE(1602), {Value((-1.0)), TX(674), TX(623)})}; invoke(t268609, NM(1971), SITE(177229), t268610, uint32_t(5)); }); });
(void)({ const Value t268611 = q3_106249; ({ const Value t268612[] = {p_106247, t_106248, TX(14352), Value(6.45), made(SHAPE(1284), {Value((-1.0)), TX(60)})}; invoke(t268611, NM(1971), SITE(177230), t268612, uint32_t(5)); }); });
(void)({ const Value t268613 = q3_106249; ({ const Value t268614[] = {p_106247, t_106248, TX(15033), Value(1.3), made(SHAPE(551), {TX(762)})}; invoke(t268613, NM(1971), SITE(177231), t268614, uint32_t(5)); }); });
}
} else {
if (equal(e_106242, TX(2397))) {
{
(void)({ const Value t268615 = p_106247; ({ const Value t268616[] = {Value(5.2), Value(0.0), Value(function(w20428, "", 1, {}, 2))}; invoke(t268615, NM(431), SITE(177232), t268616, uint32_t(3)); }); });
(void)({ const Value t268617 = q3_106249; ({ const Value t268618[] = {p_106247, t_106248, TX(2453), Value(4.98), made(SHAPE(2815), {Value(1.0), TX(1009), TX(623), Value(1.0), Value((-1.0))})}; invoke(t268617, NM(1971), SITE(177233), t268618, uint32_t(5)); }); });
(void)({ const Value t268619 = q3_106249; ({ const Value t268620[] = {p_106247, t_106248, TX(2769), Value(5.4), made(SHAPE(2816), {Value(1.0), TX(866), Value(1.0)})}; invoke(t268619, NM(1971), SITE(177234), t268620, uint32_t(5)); }); });
(void)({ const Value t268621 = q3_106249; ({ const Value t268622[] = {p_106247, t_106248, TX(2452), Value(6.45), made(SHAPE(1284), {Value((-1.0)), TX(60)})}; invoke(t268621, NM(1971), SITE(177235), t268622, uint32_t(5)); }); });
(void)({ const Value t268623 = q3_106249; ({ const Value t268624[] = {p_106247, t_106248, TX(14352), Value(7.1), made(SHAPE(1284), {Value((-1.0)), TX(60)})}; invoke(t268623, NM(1971), SITE(177236), t268624, uint32_t(5)); }); });
}
} else {
{
if (equal(e_106242, TX(2957))) {
(void)({ const Value t268625 = q3_106249; ({ const Value t268626[] = {p_106247, t_106248, TX(2453), Value(4.4), made(SHAPE(1034), {TX(941), Value(1.0)})}; invoke(t268625, NM(1971), SITE(177237), t268626, uint32_t(5)); }); });
}
(void)({ const Value t268627[] = {p_106247, G.BERTS_5503, Value(6.0), Value((-1.0)), listed({listed({Value(1.14), TX(14352), ({ Obj* t268628 = object(2); t268628->put(NM(122), t_106248); copyInto(t268628, (truthy(({ const Value t268629 = q3_106249; ({ const Value t268630[] = {TX(14352), t_106248}; invoke(t268629, NM(2281), SITE(177238), t268630, uint32_t(2)); }); })) ? made(SHAPE(551), {TX(1010)}) : Value(0.0))); Value{t268628}; })}), listed({Value(0.8), TX(2452), ({ Obj* t268631 = object(2); t268631->put(NM(122), t_106248); copyInto(t268631, (truthy(({ const Value t268632 = q3_106249; ({ const Value t268633[] = {TX(2452), t_106248}; invoke(t268632, NM(2281), SITE(177239), t268633, uint32_t(2)); }); })) ? made(SHAPE(551), {TX(1010)}) : Value(0.0))); Value{t268631}; })})}), made(SHAPE(552), {Value(1.0)})}; call(G.inside11_5491, undefined, t268627, uint32_t(6)); });
}
}
}
(void)({ const Value t268634 = q3_106249; ({ const Value t268635[] = {p_106247, t_106248, TX(2451), Value(2.95), made(SHAPE(551), {TX(762)})}; invoke(t268634, NM(1971), SITE(177240), t268635, uint32_t(5)); }); });
(void)({ const Value t268636 = q3_106249; ({ const Value t268637[] = {p_106247, t_106248, TX(2953), Value(3.75), made(SHAPE(1284), {Value((-1.0)), TX(60)})}; invoke(t268636, NM(1971), SITE(177241), t268637, uint32_t(5)); }); });
(void)({ const Value t268638 = q3_106249; ({ const Value t268639[] = {p_106247, t_106248, TX(14375), Value(0.55), made(SHAPE(551), {TX(941)})}; invoke(t268638, NM(1971), SITE(177242), t268639, uint32_t(5)); }); });
return undefined;
}
// function 170382
Value w20460(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_106348 = c.fn->held_()[0]; const Value r_106350 = c.fn->held_()[1]; const Value b_106349 = c.fn->held_()[2];  Value __106354 = c[0]; Value i_106355 = c[1]; 
return listed({add(a2_106348, Value(({ double t268900 = (0.5 * num(r_106350)); (t268900 * num(({ const Value t268898[] = {Value(({ double t268899 = ((num(i_106355) * num(G.TAU86_5462)) / 6.0); (t268899 + (num(a2_106348) * 9.0)); }))}; call(G.cos10_5467, undefined, t268898, uint32_t(1)); }))); }))), add(b_106349, Value(({ double t268903 = (0.5 * num(r_106350)); (t268903 * num(({ const Value t268901[] = {Value(({ double t268902 = ((num(i_106355) * num(G.TAU86_5462)) / 6.0); (t268902 + (num(a2_106348) * 9.0)); }))}; call(G.sin11_5466, undefined, t268901, uint32_t(1)); }))); })))});
}
// hughnear 170578
Value w20506(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106503 = c[0]; 
return ({ const Value t269248[] = {Value(1.8), Value(0.0), Value(function(w20507, "", 4, {}, 2)), made(SHAPE(2830), {listed({Value(126.0), Value(122.0), Value(126.0)}), listed({listed({Value(0.8), Value(0.8), Value(1.0), Value(0.9), listed({Value(255.0), Value(236.0), Value(204.0)}), Value(0.55)}), listed({Value(0.1), Value(0.1), Value(0.8), Value(0.6), listed({Value(255.0), Value(150.0), Value(80.0)}), Value(0.4)})}), listed({listed({Value(1.2), TX(4397), Value((-18.0)), Value(0.8), Value(0.6)})}), Value(function(w20508, "live", 3, {}, 2)), Value(function(w20512, "over", 1, {}, 2))})}; call(G.FLAT2_5506, undefined, t269248, uint32_t(4)); });
}
// function 170719
Value w20538(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106606 = c[0]; 
(void)({ const Value t269492 = p2_106606; ({ const Value t269493[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.1), TX(17945), G.INK21_5463, Value(0.0), Value(0.003)}; invoke(t269492, NM(126), SITE(177631), t269493, uint32_t(8)); }); });
(void)({ const Value t269494 = p2_106606; ({ const Value t269495[] = {Value(0.1), Value(0.05), Value(0.05), Value(0.02), TX(17949), Value(0.0)}; invoke(t269494, NM(216), SITE(177632), t269495, uint32_t(6)); }); });
return undefined;
}
// cross 170812
Value w20561(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106669 = c[0]; 
return ({ const Value t269640[] = {Value(0.9), Value(0.0), Value(function(w20562, "", 3, {}, 2)), made(SHAPE(2819), {listed({Value(250.0), Value(238.0), Value(212.0)}), listed({listed({Value(0.7), Value(0.5), Value(0.6), Value(0.5), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.2)})}), listed({listed({Value(0.6), TX(3930), Value((-14.0)), Value(0.5)}), listed({Value(2.0), TX(17758), Value((-16.0)), Value(0.1), Value(0.7)})}), Value(function(w20563, "live", 3, {}, 2))})}; call(G.FLAT2_5506, undefined, t269640, uint32_t(4)); });
}
// bars4 171639
Value w20705(const Call& c) { (void)c;     Value c2_107064 = c[0]; 
return glue({TX(18099), ({ const Value t270798 = ({ const Value t270796 = listed({listed({TX(2652), get(c2_107064, NM(1834), SITE(178603))}), listed({TX(2670), get(c2_107064, NM(1841), SITE(178604))}), listed({TX(4840), get(c2_107064, NM(1913), SITE(178605))}), listed({TX(2685), ({ const Value t270795 = get(get(c2_107064, NM(1693), SITE(178606)), NM(12), SITE(178607)); !t270795.none() ? t270795 : get(c2_107064, NM(1693), SITE(178608)); })})}); ({ const Value t270797[] = {Value(function(w20706, "", 1, {}, 2))}; invoke(t270796, NM(16), SITE(178609), t270797, uint32_t(1)); }); }); ({ const Value t270799[] = {TX(2)}; invoke(t270798, NM(17), SITE(178610), t270799, uint32_t(1)); }); }), TX(2687)});
}
// ctx 171671
Value w20713(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t270874 = G.tale_4867; ({ const Value t270875[] = {get(self, NM(77), SITE(178666))}; invoke(t270874, NM(1986), SITE(178667), t270875, uint32_t(1)); }); });
}
// load 172334
Value w20900(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value people9_107461 = c[0]; 
Value x_107462 = ({ const Value t272406 = self; invoke(t272406, NM(100), SITE(180295), nullptr, uint32_t(0)); });
return (truthy(x_107462) ? ({ const Value t272407 = get(self, NM(167), SITE(180296)); ({ const Value t272408[] = {x_107462, ({ Arr* t272409 = array(1); spread(t272409, people9_107461); Value{t272409}; })}; invoke(t272407, NM(567), SITE(180297), t272408, uint32_t(2)); }); }) : ({ const Value t272410 = global(NM(2945), SITE(180298)); ({ const Value t272411[] = {Value(false)}; invoke(t272410, NM(2946), SITE(180299), t272411, uint32_t(1)); }); }));
}
// function 173708
Value w21050(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t273396[] = {Value(false)}; call(G.walks_5726, undefined, t273396, uint32_t(1)); });
}
// function 173752
Value w21061(const Call& c) { Globals& G = *now_; (void)c;     Value v_107663 = c[0]; 
(void)(G.byDown_5658 = (truthy(v_107663) ? 0.0 : 1.0));
(void)call(G.foot7_5661, undefined, nullptr, uint32_t(0));
return undefined;
}
// homeland 173763
Value w21065(const Call& c) { Globals& G = *now_; (void)c;      
Value l_107666 = ({ const Value t273449 = get(G.S36_5579, NM(1743), SITE(181290)); !truthy(t273449) ? t273449 : ({ const Value t273448 = ({ Value t273444; t273444 = ({ const Value t273446 = ({ Value t273445 = G.SITES_3319; element(t273445, get(G.S36_5579, NM(1743), SITE(181291))); }); if (t273446.none()) goto L273443; get(t273446, NM(78), SITE(181292)); }); L273443: t273444; }); truthy(t273448) ? t273448 : ({ Value t273447 = G.LANDOF_5581; element(t273447, get(G.S36_5579, NM(1743), SITE(181293))); }); }); });
if (truthy(({ const Value t273453 = l_107666; !truthy(t273453) ? t273453 : Value(!equal(({ Value t273451; t273451 = get(({ const Value t273452 = get(G.tour_5823, NM(119), SITE(181294)); if (t273452.none()) goto L273450; get(t273452, NM(78), SITE(181295)); }), NM(49), SITE(181296)); L273450: t273451; }), l_107666)); }))) {
(void)f6010(TX(2), Value(true));
}
return undefined;
}
// function 174096
Value w21118(const Call& c) { (void)c;   const Value k_107709 = c.fn->held_()[0]; const Value on13_107711 = c.fn->held_()[1]; const Value q2_107712 = c.fn->held_()[2];  const Value t273647 = listOf(c[0]); Value v_107713 = element(t273647, 0.0); Value n3_107714 = element(t273647, 1.0); Value i_107715 = c[1]; 
return glue({TX(18505), k_107709, TX(18506), v_107713, TX(4833), (equal(v_107713, on13_107711) ? TX(2415) : TX(2)), TX(13898), Value(equal(v_107713, on13_107711)), TX(18507), ({ const Value t273648 = q2_107712; ({ const Value t273649[] = {i_107715}; invoke(t273648, NM(302), SITE(181508), t273649, uint32_t(1)); }); }), TX(4791), n3_107714, TX(4834)});
}
// function 174168
Value w21168(const Call& c) { Globals& G = *now_; (void)c;     Value p_107793 = c[0]; Value i_107794 = c[1]; 
return ({ const Value t274003[] = {p_107793, i_107794, TX(9)}; call(G.padPart_5796, undefined, t274003, uint32_t(3)); });
}
// function 174733
Value w21281(const Call& c) { Globals& G = *now_; (void)c;     Value e_107901 = c[0]; 
if (truthy(({ const Value t274537 = ({ const Value t274536 = ({ const Value t274535 = ({ Value t274531; t274531 = ({ const Value t274532 = get(e_107901, NM(3542), SITE(182319)); const Value t274533 = get(t274532, NM(2362), SITE(182320)); if (t274533.none()) goto L274530; ({ const Value t274534[] = {TX(18896)}; call(t274533, t274532, t274534, uint32_t(1)); }); }); L274530: t274531; }); truthy(t274535) ? t274535 : get(e_107901, NM(4062), SITE(182321)); }); truthy(t274536) ? t274536 : get(e_107901, NM(4063), SITE(182322)); }); truthy(t274537) ? t274537 : get(e_107901, NM(4064), SITE(182323)); }))) {
return undefined;
}
Value k_107902 = get(e_107901, NM(1256), SITE(182324));
if (truthy(({ const Value t274538 = listed({TX(18897), TX(18898), TX(18899), TX(18900), TX(18832)}); ({ const Value t274539[] = {k_107902}; invoke(t274538, NM(277), SITE(182325), t274539, uint32_t(1)); }); }))) {
(void)({ const Value t274540 = e_107901; invoke(t274540, NM(2354), SITE(182326), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t274541 = G.held4_5833; ({ const Value t274542[] = {k_107902}; invoke(t274541, NM(57), SITE(182327), t274542, uint32_t(1)); }); }))) {
return undefined;
}
(void)({ const Value t274543 = G.held4_5833; ({ const Value t274544[] = {k_107902}; invoke(t274543, NM(232), SITE(182328), t274544, uint32_t(1)); }); });
if (truthy(({ const bool t274545 = !truthy(get(G.S36_5579, NM(2333), SITE(182329))); t274545 ? Value(t274545) : call(G.away2_5822, undefined, nullptr, uint32_t(0)); }))) {
return undefined;
}
if ((equal(k_107902, TX(18901)) || equal(k_107902, TX(18897)))) {
(void)({ const Value t274546[] = {Value(1.0)}; call(G.setGas_5636, undefined, t274546, uint32_t(1)); });
} else {
if ((equal(k_107902, TX(18902)) || equal(k_107902, TX(18898)))) {
(void)({ const Value t274547[] = {Value((truthy(get(e_107901, NM(4065), SITE(182330))) ? 1.0 : 0.8))}; call(G.setBrake_5637, undefined, t274547, uint32_t(1)); });
} else {
if ((equal(k_107902, TX(18903)) || equal(k_107902, TX(18900)))) {
(void)call(G.upDown_5662, undefined, nullptr, uint32_t(0));
} else {
if ((equal(k_107902, TX(18904)) || equal(k_107902, TX(18899)))) {
(void)call(G.downDown_5733, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_107902, TX(18832))) {
(void)call(G.aDown_5716, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_107902, TX(18905))) {
{
(void)(G.byKey_5660 = 1.0);
(void)call(G.foot7_5661, undefined, nullptr, uint32_t(0));
}
} else {
if (equal(k_107902, TX(18906))) {
(void)({ const Value t274548 = G.host3_5560; ({ const Value t274549[] = {TX(3029)}; invoke(t274548, NM(2313), SITE(182331), t274549, uint32_t(1)); }); });
} else {
if (equal(k_107902, TX(18907))) {
(void)call(G.handDown_5682, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_107902, TX(18908))) {
(void)({ const Value t274550[] = {Value(true)}; call(G.horn2_5694, undefined, t274550, uint32_t(1)); });
} else {
if ((equal(k_107902, TX(18909)) && equal(get(G.S36_5579, NM(322), SITE(182332)), TX(2780)))) {
(void)f6070();
} else {
if (equal(k_107902, TX(18910))) {
(void)call(G.lampDown_5700, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_107902, TX(18911))) {
(void)call(G.togLights_5702, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_107902, TX(18912))) {
(void)({ const Value t274551 = G.tour_5823; ({ const Value t274552[] = {Value((-1.0))}; invoke(t274551, NM(2381), SITE(182333), t274552, uint32_t(1)); }); });
} else {
if (equal(k_107902, TX(18913))) {
(void)({ const Value t274553 = G.tour_5823; ({ const Value t274554[] = {Value(1.0)}; invoke(t274553, NM(2381), SITE(182334), t274554, uint32_t(1)); }); });
} else {
if ((equal(k_107902, TX(18914)) && equal(get(G.S36_5579, NM(1017), SITE(182335)), TX(38)))) {
(void)f6042();
} else {
if (equal(k_107902, TX(18915))) {
(void)call(G.cycBox_5760, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_107902, TX(18916))) {
(void)call(G.togTc_5761, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_107902, TX(18917))) {
(void)call(G.togAbs_5762, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_107902, TX(18918))) {
(void)({ const Value t274555[] = {Value(!less(get(get(G.host3_5560, NM(937), SITE(182336)), NM(1392), SITE(182337)), Value(0.0), 1))}; call(G.power_5713, undefined, t274555, uint32_t(1)); });
} else {
if (equal(k_107902, TX(18919))) {
{
if (!less(get(get(G.host3_5560, NM(937), SITE(182338)), NM(1392), SITE(182339)), Value(0.0), 1)) {
(void)({ const Value t274556[] = {Value(true)}; call(G.power_5713, undefined, t274556, uint32_t(1)); });
}
(void)({ const Value t274557[] = {Value(true)}; call(G.crank6_5721, undefined, t274557, uint32_t(1)); });
}
} else {
if (equal(k_107902, TX(18920))) {
(void)call(G.cycMic_5763, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_107902, TX(18921))) {
(void)call(G.nextMuch_5754, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_107902, TX(18922))) {
(void)call(G.togThree_5758, undefined, nullptr, uint32_t(0));
} else {
if (truthy(({ const Value t274559 = ({ const bool t274558 = equal(get(G.S36_5579, NM(322), SITE(182340)), TX(2780)); !t274558 ? Value(t274558) : get(G.tour_5823, NM(1698), SITE(182341)); }); !truthy(t274559) ? t274559 : Value((equal(k_107902, TX(18923)) || equal(k_107902, TX(18924)))); }))) {
(void)({ const Value t274560 = G.tour_5823; ({ const Value t274561[] = {Value((equal(k_107902, TX(18924)) ? 1.0 : (-1.0)))}; invoke(t274560, NM(2381), SITE(182342), t274561, uint32_t(1)); }); });
} else {
if ((equal(k_107902, TX(18925)) && !equal(get(G.S36_5579, NM(1017), SITE(182343)), TX(38)))) {
(void)call(G.togDemo_5764, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_107902, TX(18926))) {
(void)({ const Value t274562[] = {Value(1.0)}; call(G.next2_5740, undefined, t274562, uint32_t(1)); });
} else {
if (equal(k_107902, TX(18927))) {
(void)({ const Value t274563[] = {Value((-1.0))}; call(G.next2_5740, undefined, t274563, uint32_t(1)); });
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
}
}
}
return undefined;
}
void endOf56() {}
extern const Place PLACES56[] = {{(const void*)w114, "mould.js:24 bezierCurveTo"},
{(const void*)f194, "germanyview.js:106 f0"},
{(const void*)w197, "germanyview.js:107 function"},
{(const void*)f233, "alpsview.js:14 X"},
{(const void*)f251, "alpsview.js:170 r"},
{(const void*)w332, "road.js:129 function"},
{(const void*)w348, "road.js:139 function"},
{(const void*)f366, "road.js:24 kind3"},
{(const void*)f540, "figure.js:159 disc"}, {(const void*)w540, "figure.js:159 disc"},
{(const void*)f554, "figure.js:199 thing"},
{(const void*)w624, "figure.js:213 accordion"},
{(const void*)f714, "wildkin.js:38 go4"},
{(const void*)w814, "roadstop.js:36 poly"},
{(const void*)w918, "stationlocal.js:60 function"},
{(const void*)w1018, "stationlocal.js:122 function"},
{(const void*)w1021, "stationlocal.js:123 function"},
{(const void*)g1050, "stationlocal.js:138 function"}, {(const void*)w1050, "stationlocal.js:138 function"},
{(const void*)g1068, "stationlocal.js:150 function"}, {(const void*)w1068, "stationlocal.js:150 function"},
{(const void*)g1074, "stationlocal.js:159 function"}, {(const void*)w1074, "stationlocal.js:159 function"},
{(const void*)w1107, "stationwild.js:17 function"},
{(const void*)g1182, "stationwild.js:52 function"}, {(const void*)w1182, "stationwild.js:52 function"},
{(const void*)g1228, "stationwild.js:63 function"}, {(const void*)w1228, "stationwild.js:63 function"},
{(const void*)g1286, "stationrest.js:61 function"}, {(const void*)w1286, "stationrest.js:61 function"},
{(const void*)w1437, "stationmoon.js:30 function"},
{(const void*)w1439, "stationmoon.js:31 function"},
{(const void*)f1581, "carart.js:1217 windows"},
{(const void*)f1655, "carart.js:1388 hollow"},
{(const void*)f1730, "clouds.js:193 alone"},
{(const void*)f1839, "roadpaint.js:16 far7"}, {(const void*)w1839, "roadpaint.js:16 far7"},
{(const void*)f1894, "roadpaint.js:71 mid5"}, {(const void*)w1894, "roadpaint.js:71 mid5"},
{(const void*)f1963, "lightview.js:17 beams"},
{(const void*)f1994, "roadview.js:325 across2"}, {(const void*)w1994, "roadview.js:325 across2"},
{(const void*)f2011, "roadview.js:352 headland"},
{(const void*)f2026, "roadview.js:376 pave2"},
{(const void*)w2078, "roadview.js:467 function"},
{(const void*)w2123, "roadview.js:581 function"},
{(const void*)f2157, "roadview.js:632 posts3"}, {(const void*)w2157, "roadview.js:632 posts3"},
{(const void*)f2202, "roadview.js:726 span7"},
{(const void*)f2280, "roadview.js:277 rimFrom"},
{(const void*)f2281, "roadview.js:279 shoreFrom"},
{(const void*)f2345, "roadview.js:795 free4"},
{(const void*)w2355, "roadview.js:811 function"},
{(const void*)f2374, "alpsland.js:45 area5"},
{(const void*)w2493, "nevadaland.js:108 function"},
{(const void*)w2568, "nevadacity.js:141 function"},
{(const void*)f2626, "africaview.js:87 name"},
{(const void*)f2763, "asiaview.js:167 H6"},
{(const void*)f2896, "floridaview.js:86 out10"},
{(const void*)f2964, "floridaplaces.js:92 garage3"},
{(const void*)f3045, "mooncity.js:31 one8"},
{(const void*)w3102, "mooncity.js:108 function"},
{(const void*)w3129, "mooncity.js:128 function"},
{(const void*)f3151, "mooncity.js:147 litAt"},
{(const void*)w3298, "moonlockview.js:121 paint"},
{(const void*)f3494, "japantokyo.js:174 zn"}, {(const void*)w3494, "japantokyo.js:174 zn"},
{(const void*)w3675, "coarse.js:53 function"},
{(const void*)w3728, "portal.js:54 function"},
{(const void*)f3814, "fans.js:63 sheet2"},
{(const void*)w3854, "sites.js:337 g"},
{(const void*)w3873, "mend.js:15 function"},
{(const void*)f3884, "mend.js:21 cut3"},
{(const void*)f3971, "form3.js:145 hw"},
{(const void*)w4002, "form3.js:122 function"},
{(const void*)f4013, "form3.js:126 wall4"}, {(const void*)w4013, "form3.js:126 wall4"},
{(const void*)f4020, "form3.js:129 r4"},
{(const void*)w4069, "houses.js:16 function"},
{(const void*)f4084, "houses.js:32 col"},
{(const void*)w4120, "lineup.js:41 tone3"},
{(const void*)w4209, "meet.js:99 function"},
{(const void*)f4240, "lines.js:17 wire"},
{(const void*)w4303, "wetland.js:16 function"},
{(const void*)f4330, "skin.js:18 full"},
{(const void*)w4350, "skin.js:32 function"},
{(const void*)w4351, "skin.js:34 function"},
{(const void*)w4481, "solid.js:82 function"},
{(const void*)f4620, "eight.js:6 at14"},
{(const void*)w4747, "order.js:10 function"},
{(const void*)w4792, "radio.js:25 function"},
{(const void*)w4823, "builder.js:76 function"},
{(const void*)w4836, "builder.js:111 function"},
{(const void*)w4868, "builder.js:16 function"},
{(const void*)f4983, "career.js:215 worth"}, {(const void*)w4983, "career.js:215 worth"},
{(const void*)f4987, "career.js:256 on13"},
{(const void*)w5001, "career.js:324 function"},
{(const void*)w5238, "shopyard.js:29 function"},
{(const void*)w5256, "shoprudy.js:33 function"},
{(const void*)w5292, "shoprudy.js:53 function"},
{(const void*)w5298, "shopcar.js:50 function"},
{(const void*)w5387, "shopollie.js:70 function"},
{(const void*)w5506, "shophome.js:57 function"},
{(const void*)w5564, "shopshed.js:31 function"},
{(const void*)w5633, "shopshed.js:208 fx"},
{(const void*)f5738, "shoppaint.js:29 garage"},
{(const void*)w5876, "shopvoice.js:79 function"},
{(const void*)w5913, "shopdeal.js:100 function"},
{(const void*)w5923, "shopdeal.js:115 function"},
{(const void*)w6125, "units.js:24 fuel"},
{(const void*)w6138, "draw.js:37 chip"},
{(const void*)f6259, "dials2.js:12 at14"},
{(const void*)w6326, "dials2.js:183 function"},
{(const void*)w6424, "dials2.js:418 back"},
{(const void*)w6578, "dials.js:276 X"},
{(const void*)f6600, "dials.js:317 rnd5"},
{(const void*)w6623, "dials.js:370 function"},
{(const void*)w6652, "dials.js:408 live"},
{(const void*)w6673, "dials.js:425 function"},
{(const void*)w6947, "ready.js:25 function"},
{(const void*)w7113, "water.js:30 sill"},
{(const void*)w7123, "water.js:57 function"},
{(const void*)f7273, "germanydom.js:81 dep"},
{(const void*)w7398, "germanysights.js:6 function"},
{(const void*)w7401, "germanysights.js:9 hull2"},
{(const void*)w7420, "germanysights.js:66 tallship"},
{(const void*)w7554, "germanyland.js:166 wet2"},
{(const void*)w7592, "germanylittles.js:6 stripes"},
{(const void*)w7717, "roadcars.js:68 farm"},
{(const void*)w7889, "roadroom.js:32 asphalt"},
{(const void*)w7910, "roadroom.js:66 function"},
{(const void*)w7928, "roadhand.js:41 band"},
{(const void*)w8177, "fauna.js:110 STRIDE"},
{(const void*)w8194, "wildkin.js:25 grow"},
{(const void*)w8262, "roadside.js:87 function"},
{(const void*)w8322, "stationroom.js:26 function"},
{(const void*)w8423, "stationlocal.js:10 function"},
{(const void*)g8507, "stationplays.js:89 function"}, {(const void*)w8507, "stationplays.js:89 function"},
{(const void*)g8516, "stationplays.js:94 function"}, {(const void*)w8516, "stationplays.js:94 function"},
{(const void*)g8569, "stationplays.js:125 function"}, {(const void*)w8569, "stationplays.js:125 function"},
{(const void*)w8572, "stationmoon.js:7 group4"},
{(const void*)w8577, "stationway.js:47 deepIn"},
{(const void*)w8604, "stationlife.js:72 place"},
{(const void*)w8607, "stationlife.js:73 p"},
{(const void*)w8748, "stationlife.js:246 box"},
{(const void*)w8818, "stationlife.js:266 ice"},
{(const void*)w8892, "bodylight.js:6 function"},
{(const void*)w8904, "paint.js:77 function"},
{(const void*)w8949, "carart.js:1268 bezierCurveTo"},
{(const void*)w8950, "carart.js:1268 closePath"},
{(const void*)w9124, "roadage.js:78 function"},
{(const void*)w9541, "shopthings.js:104 mug"},
{(const void*)w9577, "shopthings.js:135 laptop"},
{(const void*)w9675, "roadpaint.js:13 tarCol"},
{(const void*)w9677, "roadpaint.js:13 piece"},
{(const void*)w9683, "light.js:10 function"},
{(const void*)w9692, "light.js:27 curve"},
{(const void*)w9697, "light.js:33 function"},
{(const void*)w9795, "roadview.js:151 frac_"},
{(const void*)w9825, "alpssights.js:44 woodbridge"},
{(const void*)w9874, "alpsvillage.js:12 terrace2"},
{(const void*)w9966, "alpsland.js:88 wet3"},
{(const void*)w10049, "alpslittles.js:83 snowcat"},
{(const void*)w10103, "nevadaview.js:24 function"},
{(const void*)w10123, "nevadaview.js:41 prickly"},
{(const void*)w10217, "nevadaview.js:285 hitch"},
{(const void*)w10273, "nevadaland.js:29 palmtree"},
{(const void*)w10341, "nevadaregions.js:52 function"},
{(const void*)w10387, "nevadasights.js:22 R3"},
{(const void*)w10406, "nevadasights.js:40 function"},
{(const void*)w10415, "nevadasights.js:49 function"},
{(const void*)w10486, "nevadasights.js:133 function"},
{(const void*)w10527, "nevadalittles.js:14 tint"},
{(const void*)w10571, "nevadalittles.js:74 balloons"},
{(const void*)w10641, "nevadalittles.js:155 ranger"},
{(const void*)w10711, "nevadacity.js:84 outlets"},
{(const void*)w10735, "nevada.js:4 night3"},
{(const void*)w10741, "nevada.js:22 snow"},
{(const void*)w10830, "africalittles.js:4 some"},
{(const void*)w10865, "africalittles.js:44 hyenas"},
{(const void*)w10886, "africalittles.js:56 sheepflock"},
{(const void*)w10907, "africalittles.js:75 pumpkids"},
{(const void*)w10964, "africaview.js:32 function"},
{(const void*)w10978, "africaview.js:45 sheepfold"},
{(const void*)w11012, "africaview.js:74 airstrip"},
{(const void*)w11025, "africaview.js:160 function"},
{(const void*)w11125, "africamarket.js:76 goatmarket"},
{(const void*)f11192, "asiaview.js:188 draw4"},
{(const void*)w11230, "asiaview.js:285 dragonfruit"},
{(const void*)w11329, "asiaplaces.js:155 pearlfarm"},
{(const void*)w11348, "asiaplaces.js:176 splitgate"},
{(const void*)w11398, "asiaplaces.js:235 oxcart"},
{(const void*)w11639, "asiabazaar.js:32 poultry"},
{(const void*)w11914, "floridaview.js:353 shop"},
{(const void*)w12020, "floridaplaces.js:209 function"},
{(const void*)w12046, "floridaplaces.js:235 bigdish"},
{(const void*)w12110, "floridacity.js:9 free"},
{(const void*)w12141, "florida.js:7 N32"},
{(const void*)w12143, "florida.js:11 beach3"},
{(const void*)w12148, "florida.js:21 function"},
{(const void*)w12271, "moonstamp.js:58 drum"},
{(const void*)w12355, "moontown.js:80 wash"},
{(const void*)w12476, "moonlockview.js:9 function"},
{(const void*)w12517, "moonlockview.js:122 lockHull"},
{(const void*)w12526, "moonsights.js:5 standing"},
{(const void*)w12614, "dreamview.js:109 function"},
{(const void*)w12620, "dreamview.js:113 shuttlepad"},
{(const void*)w12623, "dreamview.js:118 function"},
{(const void*)w12694, "japankit.js:16 yukata"},
{(const void*)w12768, "japantokyo.js:7 signOn"},
{(const void*)w12845, "japanplaces.js:12 line3"},
{(const void*)w12891, "japanplaces.js:62 fishharbour"},
{(const void*)w12903, "japanplaces.js:74 function"},
{(const void*)w13007, "japanlittles.js:92 policebox"},
{(const void*)w13084, "japanview.js:18 road5"},
{(const void*)w13140, "track.js:8 reset"},
{(const void*)w13255, "rails.js:74 function"},
{(const void*)w13361, "sites.js:125 conc"},
{(const void*)w13490, "close.js:17 function"},
{(const void*)w13557, "moon.js:66 MOUTH"},
{(const void*)w13602, "moon.js:108 own"},
{(const void*)w13619, "moon.js:116 function"},
{(const void*)f13640, "moon.js:131 e"},
{(const void*)f13641, "moon.js:133 lp"},
{(const void*)w13643, "moon.js:133 function"},
{(const void*)w13664, "moon.js:152 function"},
{(const void*)w13668, "moon.js:152 function"},
{(const void*)w13854, "meet.js:1 steam"},
{(const void*)f14001, "scene.js:112 cut3"},
{(const void*)w14021, "scene.js:117 function"},
{(const void*)w14050, "scene.js:135 function"},
{(const void*)w14099, "scene.js:181 function"},
{(const void*)w14180, "scene.js:283 drape"},
{(const void*)w14257, "pen.js:14 mixc11"},
{(const void*)w14320, "traffic.js:16 inside9"},
{(const void*)w14393, "traffic.js:196 back"},
{(const void*)w14400, "traffic.js:218 nose"},
{(const void*)w14412, "traffic.js:236 function"},
{(const void*)w14422, "traffic.js:254 nose"},
{(const void*)w14442, "traffic.js:279 back"},
{(const void*)w14469, "traffic.js:313 nose"},
{(const void*)w14564, "traffic.js:489 slim2"},
{(const void*)w14786, "young.js:14 box6"},
{(const void*)w14821, "young.js:187 dash"},
{(const void*)w14893, "street.js:13 under7"},
{(const void*)w15011, "icons.js:470 front"},
{(const void*)f15022, "icons.js:597 mesh3"},
{(const void*)f15095, "cars3.js:459 q2"},
{(const void*)w15120, "cars2.js:214 rear"},
{(const void*)f15179, "hoods.js:18 row7"},
{(const void*)w15289, "out.js:42 warbird"},
{(const void*)w15315, "maker.js:8 fill"},
{(const void*)w15370, "rules.js:45 footOf"},
{(const void*)w15545, "hall.js:9 function"},
{(const void*)w15636, "view.js:138 function"},
{(const void*)w15657, "room.js:25 function"},
{(const void*)w15734, "eight.js:66 door"},
{(const void*)w15756, "icons.js:42 door"},
{(const void*)w15809, "cab.js:35 seatOf"},
{(const void*)w15859, "heat.js:3 ease8"},
{(const void*)w15948, "scene.js:280 wipe"},
{(const void*)w15974, "scene.js:385 after"},
{(const void*)w16201, "order.js:4 function"},
{(const void*)w16375, "crowd.js:250 function"},
{(const void*)w16378, "crowd.js:256 function"},
{(const void*)w16489, "surroundlife.js:88 function"},
{(const void*)w16490, "surroundlife.js:89 function"},
{(const void*)w16519, "surroundlife.js:119 function"},
{(const void*)w16557, "surroundlife.js:160 function"},
{(const void*)w16602, "surroundlife.js:202 function"},
{(const void*)w16642, "surround.js:39 function"},
{(const void*)w16649, "surround.js:46 function"},
{(const void*)w16668, "surround.js:65 function"},
{(const void*)w16674, "surround.js:72 function"},
{(const void*)w16675, "surround.js:73 function"},
{(const void*)w16744, "surround.js:146 function"},
{(const void*)w16812, "surround.js:222 function"},
{(const void*)w16922, "station.js:144 start"},
{(const void*)w16929, "station.js:153 function"},
{(const void*)g16984, "radio.js:32 load"}, {(const void*)w16984, "radio.js:32 load"},
{(const void*)w17011, "announcer.js:29 function"},
{(const void*)w17067, "announcer.js:88 speaker"},
{(const void*)f17155, "stage.js:119 line8"},
{(const void*)w17219, "venue.js:65 dark"},
{(const void*)w17235, "venue.js:103 stands"},
{(const void*)w17376, "tour.js:57 three"},
{(const void*)w17402, "tour.js:106 function"},
{(const void*)w17464, "tilt.js:11 reset"},
{(const void*)w17469, "hello.js:3 ease12"},
{(const void*)w17511, "pad.js:57 letGo"},
{(const void*)w17522, "rumble.js:14 test"},
{(const void*)w17565, "story.js:74 tease"},
{(const void*)w17722, "story.js:348 act"},
{(const void*)w17938, "career.js:300 hornsFor"},
{(const void*)w17950, "career.js:318 plain10"},
{(const void*)w17993, "career.js:459 show"},
{(const void*)w18059, "career.js:500 ok"},
{(const void*)w18093, "career.js:552 function"},
{(const void*)w18139, "career.js:588 loan"},
{(const void*)w18216, "career.js:702 isThere"},
{(const void*)w18294, "career.js:993 function"},
{(const void*)w18461, "careerrun.js:88 rival"},
{(const void*)w18490, "shoprudy.js:6 rng2"},
{(const void*)w18581, "shopmarta.js:41 function"},
{(const void*)w18644, "shopunder.js:7 reach5"},
{(const void*)w18661, "shopollie.js:14 run8"},
{(const void*)w18699, "shopollie.js:100 function"},
{(const void*)w18737, "shopollie.js:120 key4"},
{(const void*)w18856, "shopdrive.js:25 key5"},
{(const void*)w19047, "shopshed.js:50 function"},
{(const void*)w19114, "shopshed.js:111 play"},
{(const void*)w19199, "shoplife.js:16 function"},
{(const void*)f19201, "shoplife.js:20 where"},
{(const void*)w19343, "shopvoice.js:51 has"},
{(const void*)w19366, "shopsound.js:25 open"},
{(const void*)g19377, "shopsound.js:32 some2"}, {(const void*)w19377, "shopsound.js:32 some2"},
{(const void*)w19383, "shopsound.js:36 function"},
{(const void*)w19420, "shop.js:33 function"},
{(const void*)w19591, "shopdeal.js:60 see2"},
{(const void*)w19629, "shopbig.js:60 at"},
{(const void*)w19636, "shopbig.js:65 play"},
{(const void*)w19661, "shopfilm.js:44 next"},
{(const void*)w19763, "firstplaces.js:160 lamps"},
{(const void*)w19779, "firstevening.js:29 function"},
{(const void*)w19791, "firstevening.js:47 wake"},
{(const void*)w19877, "firstevening.js:185 paper"},
{(const void*)w19892, "tin.js:16 slipsOf"},
{(const void*)w19998, "weekcard.js:24 function"},
{(const void*)w20015, "weekcard.js:40 boy"},
{(const void*)w20020, "weekcard.js:52 till"},
{(const void*)w20065, "weekcard.js:101 function"},
{(const void*)w20139, "weekcard.js:147 function"},
{(const void*)w20374, "storyart.js:119 function"},
{(const void*)w20379, "storyart.js:120 live"},
{(const void*)w20427, "storyart.js:141 live"},
{(const void*)w20460, "storyart.js:165 function"},
{(const void*)w20506, "storyart.js:188 hughnear"},
{(const void*)w20538, "storyart.js:196 function"},
{(const void*)w20561, "storyart.js:206 cross"},
{(const void*)w20705, "careerview.js:65 bars4"},
{(const void*)w20713, "careerview.js:71 ctx"},
{(const void*)w20900, "storyvoice.js:17 load"},
{(const void*)w21050, "main.js:287 function"},
{(const void*)w21061, "main.js:295 function"},
{(const void*)w21065, "main.js:297 homeland"},
{(const void*)w21118, "main.js:352 function"},
{(const void*)w21168, "main.js:390 function"},
{(const void*)w21281, "main.js:480 function"},
{(const void*)endOf56, nullptr}};
extern const size_t PLACED56 = sizeof PLACES56 / sizeof(Place);
